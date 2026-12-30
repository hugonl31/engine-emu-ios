#include "game.hpp"
// ringed 7400
Value f8(Value p_7080, double x_7081, double y_7082, double r_7083, double f3_7084, Value c2_7085, Value hot3_7086) { Globals& G = *now_; 
Value a2_7087 = ({ const Value t105[] = {Value((-130.0))}; call(G.rad_152, undefined, t105, uint32_t(1)); }); Value b_7088 = ({ const Value t106[] = {Value(130.0)}; call(G.rad_152, undefined, t106, uint32_t(1)); }); Value q2_7089 = ({ const Value t107[] = {({ const Value t108[] = {Value((-130.0)), Value(130.0), ({ const Value t109[] = {Value(f3_7084)}; call(G.clamp3_150, undefined, t109, uint32_t(1)); })}; call(G.mix2_151, undefined, t108, uint32_t(3)); })}; call(G.rad_152, undefined, t107, uint32_t(1)); });
(void)({ const Value t110 = p_7080; ({ const Value t111[] = {Value(x_7081), Value(y_7082), Value((r_7083 - 0.35)), Value(0.55), TX(22), a2_7087, b_7088}; invoke(t110, NM(47), SITE(78), t111, uint32_t(7)); }); });
if ((f3_7084 > 0.003)) {
(void)({ const Value t112 = p_7080; ({ const Value t113[] = {Value(x_7081), Value(y_7082), Value((r_7083 - 0.35)), Value(0.55), c2_7085, a2_7087, q2_7089}; invoke(t112, NM(47), SITE(79), t113, uint32_t(7)); }); });
}
double C5_7090 = std::cos(num(q2_7089)); double s2_7091 = std::sin(num(q2_7089));
(void)({ const Value t114 = p_7080; ({ const Value t115[] = {hot3_7086, Value(0.5), Value((x_7081 + (C5_7090 * (r_7083 - 1.7)))), Value((y_7082 + (s2_7091 * (r_7083 - 1.7)))), Value((x_7081 + (C5_7090 * r_7083))), Value((y_7082 + (s2_7091 * r_7083)))}; invoke(t114, NM(48), SITE(80), t115, uint32_t(6)); }); });
return undefined;
}
// dab 9823
Value f71(Value c2_7492, Value x_7493, Value y_7494, double rx_7495, Value ry_7496, Value paint4_7497, double a2_7498) { Globals& G = *now_; 
(void)({ const Value t653 = ({ const Value t651[] = {({ const Value t652[] = {Value(a2_7498), Value(5.0)}; call(G.each_359, undefined, t652, uint32_t(2)); })}; call(paint4_7497, undefined, t651, uint32_t(1)); }); set(c2_7492, NM(25), t653, SITE(512)); t653; });
{ double e_7499 = 0.0;
for (; (e_7499 < 5.0); (e_7499 = (e_7499 + 1.0))) {
{
double k_7500 = (0.5 + (0.22 * e_7499));
(void)({ const Value t655 = c2_7492; invoke(t655, NM(159), SITE(513), nullptr, uint32_t(0)); });
(void)({ const Value t656 = c2_7492; ({ const Value t657[] = {x_7493, y_7494, Value((rx_7495 * k_7500)), Value((num(ry_7496) * k_7500)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t656, NM(160), SITE(514), t657, uint32_t(7)); }); });
(void)({ const Value t658 = c2_7492; invoke(t658, NM(161), SITE(515), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// beach 12127
Value f202(Value K_8618, Value i0_8619, Value N8_8620, Value x02_8621, Value dx_8622, Value SP_8623, Value Y_8624) { Globals& G = *now_; 
const Value t2475 = K_8618; needObject(t2475); Value c2_8625 = get(t2475, NM(128), SITE(1620)); Value land_8626 = get(t2475, NM(78), SITE(1621)); Value world_8627 = get(t2475, NM(119), SITE(1622)); Value css12_8628 = get(t2475, NM(233), SITE(1623)); Value mixc16_8629 = get(t2475, NM(234), SITE(1624)); Value tone3_8630 = get(t2475, NM(284), SITE(1625)); Value L3_8631 = get(t2475, NM(171), SITE(1626));
Box* a2_8632 = box(Value((-1.0)));

double i1_8634 = double(i32(num(i0_8619)) & i32(1.0));
{ Box* i_8637 = box(Value(i1_8634));
for (bool t2476 = false;; t2476 = true) { if (t2476) { i_8637 = box(i_8637->v); (void)(i_8637->v = add(i_8637->v, Value(2.0)));
 } if (!({ Value t2477 = i_8637->v; less(t2477, add(N8_8620, Value(1.0)), 2); })) break;
{
bool q2_8638 = f203(num(i_8637->v), N8_8620, land_8626, i0_8619, dx_8622, world_8627);
if ((q2_8638 && less(a2_8632->v, Value(0.0), 0))) {
(void)(a2_8632->v = i_8637->v);
}
if ((q2_8638 || less(a2_8632->v, Value(0.0), 0))) {
continue;
}
double n3_8639 = ({ Value t2478 = i_8637->v; (num(t2478) - num(a2_8632->v)); }); bool cut3_8640 = equal(a2_8632->v, Value(i1_8634)); bool on13_8641 = less(i_8637->v, N8_8620, 3);
if ((n3_8639 > 4.0)) {
{
Value col_8642 = ({ const Value t2479[] = {Value(95.0), ({ const Value t2480 = K_8618; ({ const Value t2481[] = {({ const Value t2482 = L3_8631; ({ const Value t2483[] = {listed({Value(198.0), Value(184.0), Value(148.0)})}; invoke(t2482, NM(267), SITE(1627), t2483, uint32_t(1)); }); })}; invoke(t2480, NM(281), SITE(1628), t2481, uint32_t(1)); }); })}; call(tone3_8630, undefined, t2479, uint32_t(2)); });
(void)({ const Value t2484 = c2_8625; invoke(t2484, NM(159), SITE(1629), nullptr, uint32_t(0)); });
{ double e_8647 = num(a2_8632->v);
for (; ({ double t2486 = e_8647; less(Value(t2486), i_8637->v, 2); }); (void)(e_8647 = (e_8647 + 2.0))) {
(void)({ const Value t2487 = c2_8625; ({ Arr* t2488 = array(1); spread(t2488, f205(e_8647, 0.0, cut3_8640, a2_8632, on13_8641, i_8637, x02_8621, SP_8623, Y_8624, N8_8620, world_8627, i0_8619)); const Value t2488r = invoke(t2487, NM(165), SITE(1630), t2488->a, uint32_t(t2488->n)); keep(t2488); t2488r; }); });
} }
{ double e_8648 = num(i_8637->v);
for (; ({ double t2490 = e_8648; less(Value(t2490), a2_8632->v, 3); }); (void)(e_8648 = (e_8648 - 2.0))) {
(void)({ const Value t2491 = c2_8625; ({ Arr* t2492 = array(1); spread(t2492, f205(e_8648, 8.0, cut3_8640, a2_8632, on13_8641, i_8637, x02_8621, SP_8623, Y_8624, N8_8620, world_8627, i0_8619)); const Value t2492r = invoke(t2491, NM(165), SITE(1631), t2492->a, uint32_t(t2492->n)); keep(t2492); t2492r; }); });
} }
(void)({ const Value t2493 = c2_8625; invoke(t2493, NM(164), SITE(1632), nullptr, uint32_t(0)); });
(void)({ const Value t2495 = ({ const Value t2494[] = {col_8642, Value(0.9)}; call(css12_8628, undefined, t2494, uint32_t(2)); }); set(c2_8625, NM(25), t2495, SITE(1633)); t2495; });
(void)({ const Value t2496 = c2_8625; invoke(t2496, NM(161), SITE(1634), nullptr, uint32_t(0)); });
(void)({ const Value t2497 = c2_8625; invoke(t2497, NM(159), SITE(1635), nullptr, uint32_t(0)); });
{ double e_8649 = num(a2_8632->v);
for (; ({ double t2499 = e_8649; less(Value(t2499), i_8637->v, 2); }); (void)(e_8649 = (e_8649 + 2.0))) {
(void)({ const Value t2500 = c2_8625; ({ Arr* t2501 = array(1); spread(t2501, f205(e_8649, 0.2, cut3_8640, a2_8632, on13_8641, i_8637, x02_8621, SP_8623, Y_8624, N8_8620, world_8627, i0_8619)); const Value t2501r = invoke(t2500, NM(165), SITE(1636), t2501->a, uint32_t(t2501->n)); keep(t2501); t2501r; }); });
} }
(void)({ const Value t2504 = ({ const Value t2502[] = {({ const Value t2503[] = {get(L3_8631, NM(48), SITE(1637)), G.WHITE4_461, Value((0.5 * num(get(L3_8631, NM(263), SITE(1638)))))}; call(mixc16_8629, undefined, t2503, uint32_t(3)); }), Value(0.6)}; call(css12_8628, undefined, t2502, uint32_t(2)); }); set(c2_8625, NM(158), t2504, SITE(1639)); t2504; });
(void)({ const double t2505 = 1.2; set(c2_8625, NM(162), Value(t2505), SITE(1640)); t2505; });
(void)({ const Value t2506 = c2_8625; invoke(t2506, NM(163), SITE(1641), nullptr, uint32_t(0)); });
}
}
(void)(a2_8632->v = Value((-1.0)));
}
} }
return undefined;
}
// function 12620
Value w219(const Call& c) { (void)c;   const double mid5_8738 = num(c.fn->held_()[0]); const double o_8739 = num(c.fn->held_()[1]); const double b_8740 = num(c.fn->held_()[2]);  Value d_8753 = c[0]; 
return listed({Value((mid5_8738 + ((num(d_8753) * o_8739) * 0.56))), Value(b_8740), Value((o_8739 * 0.13)), Value(15.0)});
}
// function 15074
Value w259(const Call& c) { Globals& G = *now_; (void)c;     Value v_9121 = c[0]; Value i_9122 = c[1]; 
return ({ const Value t3685[] = {v_9121, element(G.GLASS_561, i_9122), Value(0.56)}; call(G.mix3_223, undefined, t3685, uint32_t(3)); });
}
// level_ 19117
double f312(Value a2_9577, Value b_9578, Box* REG_9429) { 
return (truthy(({ const Value t4775 = f362(a2_9577, TX(188), REG_9429); truthy(t4775) ? t4775 : f362(b_9578, TX(188), REG_9429); })) ? 0.0 : 0.012);
}
// fuel 19299
Value w334(const Call& c) { (void)c;   const Value taken_9537 = c.fn->held_()[0]; const Value put6_9539 = c.fn->held_()[1]; const Value r_9496 = c.fn->held_()[2]; const Value c2_9494 = c.fn->held_()[3]; Box* NAMES13_9431 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value items_9536 = c.fn->held_()[5];  Value x2_9697 = c[0]; Value over21_9698 = c[1]; 
(void)({ const Value t4910 = taken_9537; ({ const Value t4911[] = {listed({Value((num(x2_9697) - 1100.0)), add(x2_9697, Value(350.0))})}; invoke(t4910, NM(2), SITE(3064), t4911, uint32_t(1)); }); });
(void)f323(TX(40), x2_9697, made(SHAPE(60), {f367(r_9496, get(c2_9494, NM(89), SITE(3065)), NAMES13_9431), TX(193), over21_9698, Value(std::floor((num(call(r_9496, undefined, nullptr, uint32_t(0))) * 1000000.0))), TX(2), Value((Jround((num(add(Value(1.72), ({ const Value t4912 = r_9496; ({ const Value t4913[] = {Value((-0.05)), Value(0.05)}; invoke(t4912, NM(431), SITE(3066), t4913, uint32_t(2)); }); }))) * 1000.0)) / 1000.0))}), c2_9494, items_9536);
return undefined;
}
// function 19034
Value w369(const Call& c) { Globals& G = *now_; (void)c;   Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_9826 = c.fn->held_()[1]; Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
Value list6_9827 = element(JOURNEYS_9430->v, f366(j_9826, JOURNEYS_9430, seed2_9426)); Value raw_9828 = ({ const Value t5036 = list6_9827; ({ const Value t5037[] = {Value(function(w370, "", 2, {Value(reinterpret_cast<uint64_t>(seed2_9426), 0), j_9826}, 2))}; invoke(t5036, NM(16), SITE(3175), t5037, uint32_t(1)); }); }); Value sum5_9829 = ({ const Value t5038 = raw_9828; ({ const Value t5039[] = {Value(function(w371, "", 2, {}, 2))}; invoke(t5038, NM(498), SITE(3176), t5039, uint32_t(1)); }); }); Value out10_9830 = Value(array());
Box* s2_9831 = box(Value((num(j_9826) * G.J2_664)));
(void)({ const Value t5040 = list6_9827; ({ const Value t5041[] = {Value(function(w372, "", 2, {raw_9828, sum5_9829, out10_9830, Value(reinterpret_cast<uint64_t>(s2_9831), 0), j_9826}, 2))}; invoke(t5040, NM(21), SITE(3177), t5041, uint32_t(1)); }); });
(void)({ Value t5045 = element(out10_9830, (num(lengthOf(out10_9830, SITE(3180))) - 1.0)); ({ const double t5044 = ({ double t5043 = ({ Value t5042 = add(j_9826, Value(1.0)); (num(t5042) * G.J2_664); }); (t5043 - num(get(element(out10_9830, (num(lengthOf(out10_9830, SITE(3178))) - 1.0)), NM(98), SITE(3179)))); }); set(t5045, NM(171), Value(t5044), SITE(3181)); t5044; }); });
return out10_9830;
}
// function 19037
Value w372(const Call& c) { Globals& G = *now_; (void)c;   const Value raw_9828 = c.fn->held_()[0]; const Value sum5_9829 = c.fn->held_()[1]; const Value out10_9830 = c.fn->held_()[2]; Box* s2_9831 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value j_9826 = c.fn->held_()[4];  const Value t5049 = listOf(c[0]); Value type_9836 = element(t5049, 0.0); Value i_9837 = c[1]; 
double L3_9838 = ({ double t5050 = (num(element(raw_9828, i_9837)) / num(sum5_9829)); (t5050 * G.J2_664); });
(void)({ const Value t5051 = out10_9830; ({ const Value t5052[] = {made(SHAPE(64), {type_9836, s2_9831->v, Value(L3_9838), i_9837, j_9826})}; invoke(t5051, NM(2), SITE(3182), t5052, uint32_t(1)); }); });
(void)(s2_9831->v = add(s2_9831->v, Value(L3_9838)));
return undefined;
}
// even 19055
Value f379(Value q2_9860, Box* REG_9429) { 
return ({ const Value t5081 = f362(q2_9860, TX(52), REG_9429); truthy(t5081) ? t5081 : f362(q2_9860, TX(198), REG_9429); });
}
// lanesEach 19646
Value w443(const Call& c) { Globals& G = *now_; (void)c;   const Value across2_9473 = c.fn->held_()[0]; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_9428 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_10047 = c[0]; 
return ({ const Value t5323[] = {f411(s2_10047, find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462, land_9428, REG_9429), Value(1.0)}; call(G.lanesOf_241, undefined, t5323, uint32_t(2)); });
}
// houses 19747
Value f455(Value c2_10134, Value q2_10135, Value T4_10136, Value k_10137) { Globals& G = *now_; 
if (truthy(({ const Value t5381 = ({ const Value t5380 = ({ const Value t5379 = ({ const Value t5378 = get(q2_10135, NM(344), SITE(3451)); truthy(t5378) ? t5378 : get(q2_10135, NM(527), SITE(3452)); }); truthy(t5379) ? t5379 : get(q2_10135, NM(276), SITE(3453)); }); truthy(t5380) ? t5380 : Value(isIn(k_10137, G.RIDER_709)); }); truthy(t5381) ? t5381 : Value(equal(k_10137, TX(208))); }))) {
return undefined;
}
Value sill3_10138 = ({ const Value t5383 = ({ const Value t5382 = get(q2_10135, NM(528), SITE(3454)); truthy(t5382) ? t5382 : element(G.SILL_701, k_10137); }); truthy(t5383) ? t5383 : Value(0.0); });
(void)({ const Value t5385 = ({ const Value t5384[] = {TX(209)}; call(T4_10136, undefined, t5384, uint32_t(1)); }); set(c2_10134, NM(25), t5385, SITE(3455)); t5385; });
(void)({ const Value t5386 = c2_10134; invoke(t5386, NM(159), SITE(3456), nullptr, uint32_t(0)); });
for (Walk t5387(get(q2_10135, NM(4), SITE(3457))); t5387.next();) { const Value t5388 = listOf(t5387.now()); Value x_10139 = element(t5388, 0.0); Value r_10140 = element(t5388, 1.0);
{
Value R3_10141 = add(r_10140, ({ const Value t5389 = get(q2_10135, NM(529), SITE(3458)); !t5389.none() ? t5389 : Value(0.13); })); Value y_10142 = add(r_10140, Value(0.03)); double u_10143 = std::asin(num(({ const Value t5390[] = {Value(0.9), Value((num(({ const Value t5391[] = {Value(0.0), Value((num(sill3_10138) - num(y_10142)))}; call(G.max_687, undefined, t5391, uint32_t(2)); })) / num(R3_10141)))}; call(G.min_686, undefined, t5390, uint32_t(2)); })));
(void)({ const Value t5392 = c2_10134; ({ const Value t5393[] = {add(x_10139, Value((num(R3_10141) * num(({ const Value t5394[] = {Value(u_10143)}; call(G.cos_691, undefined, t5394, uint32_t(1)); }))))), add(y_10142, Value((num(R3_10141) * num(({ const Value t5395[] = {Value(u_10143)}; call(G.sin_690, undefined, t5395, uint32_t(1)); })))))}; invoke(t5392, NM(166), SITE(3459), t5393, uint32_t(2)); }); });
(void)({ const Value t5396 = c2_10134; ({ const Value t5397[] = {x_10139, y_10142, R3_10141, Value(u_10143), Value((M_PI - u_10143))}; invoke(t5396, NM(175), SITE(3460), t5397, uint32_t(5)); }); });
(void)({ const Value t5398 = c2_10134; invoke(t5398, NM(164), SITE(3461), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5399 = sill3_10138; !truthy(t5399) ? t5399 : Value(equal(lengthOf(get(q2_10135, NM(4), SITE(3462)), SITE(3463)), Value(2.0))); }))) {
{
const Value t5400 = listOf(get(q2_10135, NM(4), SITE(3464))); Value a2_10144 = element(t5400, 0.0); Value b_10145 = element(t5400, 1.0);
(void)({ const Value t5401 = c2_10134; ({ const Value t5402[] = {element(a2_10144, 0.0), Value((num(sill3_10138) - 0.06)), Value(({ Value t5403 = element(b_10145, 0.0); (num(t5403) - num(element(a2_10144, 0.0))); })), Value(0.16)}; invoke(t5401, NM(214), SITE(3465), t5402, uint32_t(4)); }); });
}
}
(void)({ const Value t5404 = c2_10134; invoke(t5404, NM(161), SITE(3466), nullptr, uint32_t(0)); });
return undefined;
}
// carried 20487
Value w484(const Call& c) { Globals& G = *now_; (void)c;     Value c2_10389 = c[0]; Value o_10390 = c[1]; const Value t6103 = listOf(c[2]); Value k_10391 = element(t6103, 0.0); Value x_10392 = element(t6103, 1.0); Value y_10393 = element(t6103, 2.0); Value i_10394 = c[3]; Value m3_10395 = c[4]; Value w_10396 = c[5]; Value T4_10397 = c[6]; 
Value q2_10398 = element(G.CARS_725, k_10391); Value col_10399 = ({ Value t6106 = G.LOTS_733; element(t6106, double(i32(({ Value t6105 = ({ const Value t6104[] = {add(Value((double(i32(num(get(o_10390, NM(49), SITE(4028)))) | i32(0.0)) * 9.0)), i_10394), Value(63.0)}; call(G.hashOf_715, undefined, t6104, uint32_t(2)); }); (num(t6105) * num(lengthOf(G.LOTS_733, SITE(4029)))); })) | i32(0.0))); });
(void)({ const Value t6107 = c2_10389; invoke(t6107, NM(31), SITE(4030), nullptr, uint32_t(0)); });
(void)({ const Value t6108 = c2_10389; ({ const Value t6109[] = {x_10392, y_10393}; invoke(t6108, NM(180), SITE(4031), t6109, uint32_t(2)); }); });
Value p_10400 = made(SHAPE(78), {k_10391, i_10394, Value(0.0)});
(void)f455(c2_10389, q2_10398, T4_10397, k_10391);
for (Walk t6110(get(q2_10398, NM(4), SITE(4032))); t6110.next();) { const Value t6111 = listOf(t6110.now()); Value a2_10401 = element(t6111, 0.0); Value r_10402 = element(t6111, 1.0);
(void)f456(c2_10389, p_10400, q2_10398, a2_10401, r_10402, m3_10395, w_10396, T4_10397, TX(269), Value(0.0));
}
(void)({ const Value t6113 = ({ const Value t6112[] = {col_10399}; call(T4_10397, undefined, t6112, uint32_t(1)); }); set(c2_10389, NM(25), t6113, SITE(4033)); t6113; });
(void)({ const Value t6114 = c2_10389; ({ const Value t6115[] = {get(q2_10398, NM(96), SITE(4034))}; invoke(t6114, NM(161), SITE(4035), t6115, uint32_t(1)); }); });
(void)({ const Value t6117 = ({ const Value t6116[] = {TX(249)}; call(T4_10397, undefined, t6116, uint32_t(1)); }); set(c2_10389, NM(158), t6117, SITE(4036)); t6117; });
(void)({ const double t6118 = (num(w_10396) * 0.7); set(c2_10389, NM(162), Value(t6118), SITE(4037)); t6118; });
(void)({ const Value t6119 = c2_10389; ({ const Value t6120[] = {get(q2_10398, NM(96), SITE(4038))}; invoke(t6119, NM(163), SITE(4039), t6120, uint32_t(1)); }); });
if (truthy(get(q2_10398, NM(236), SITE(4040)))) {
{
(void)({ const Value t6122 = ({ const Value t6121[] = {TX(270)}; call(T4_10397, undefined, t6121, uint32_t(1)); }); set(c2_10389, NM(25), t6122, SITE(4041)); t6122; });
(void)({ const Value t6123 = c2_10389; ({ const Value t6124[] = {get(q2_10398, NM(236), SITE(4042))}; invoke(t6123, NM(161), SITE(4043), t6124, uint32_t(1)); }); });
}
}
if (truthy(get(q2_10398, NM(121), SITE(4044)))) {
(void)f469(c2_10389, get(q2_10398, NM(121), SITE(4045)), T4_10397, TX(271), w_10396);
}
if (less(m3_10395, Value(8.0), 1)) {
(void)f458(c2_10389, q2_10398, T4_10397, p_10400);
}
(void)({ const Value t6125 = c2_10389; invoke(t6125, NM(38), SITE(4046), nullptr, uint32_t(0)); });
return undefined;
}
// f3 22169
double f506(double s2_10582, Value q2_10575, Value p_10574) { 
return ({ Value t6607 = ({ Value t6604 = get(q2_10575, NM(8), SITE(4451)); add(t6604, Value(({ double t6603 = std::tan(num(get(q2_10575, NM(95), SITE(4452)))); (t6603 * (s2_10582 - num(get(q2_10575, NM(77), SITE(4453))))); }))); }); (num(t6607) - num(({ Value t6606 = get(p_10574, NM(8), SITE(4454)); add(t6606, Value(({ double t6605 = std::tan(num(get(p_10574, NM(95), SITE(4455)))); (t6605 * (s2_10582 - num(get(p_10574, NM(77), SITE(4456))))); }))); }))); });
}
// arm3 25226
Value f542(Value q2_10922, Value far7_10923, Value S37_10835, Value P14_10827, Value bone2_10845, Value o_10819, Value skin3_10839, Value sleeve2_10856, Value tp_10838, bool big3_10828, Value tint4_10824, double M7_10821, Value disc_10848, Box* few_10841, Value got_10842, Value c2_10815, Value line8_10825, double w_10822) { Globals& G = *now_; 
Value a2_10924 = listed({Value(({ Value t7407 = element(S37_10835, 0.0); (num(t7407) - (truthy(far7_10923) ? 0.03 : 0.0)); })), element(S37_10835, 1.0)}); const Value t7411 = listOf(({ const Value t7408[] = {a2_10924, q2_10922, Value(0.28), Value(0.27), Value((truthy(get(P14_10827, NM(533), SITE(5032))) ? 1.0 : ((2.0 * num(({ const Value t7409[] = {Value(({ Value t7410 = element(q2_10922, 1.0); (num(t7410) - num(element(S37_10835, 1.0))); })), Value(0.12), Value(0.48)}; call(G.ease2_856, undefined, t7409, uint32_t(3)); }))) - 1.0)))}; call(G.joint_862, undefined, t7408, uint32_t(5)); })); Value e_10925 = element(t7411, 0.0); Value b_10926 = element(t7411, 1.0);
(void)({ Value t7412 = listed({a2_10924, e_10925, b_10926}); f534(t7412, Value(0.075), (truthy(get(o_10819, NM(140), SITE(5033))) ? skin3_10839 : sleeve2_10856), few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822); });
if (truthy(get(o_10819, NM(140), SITE(5034)))) {
(void)f534(listed({a2_10924, ({ const Value t7413[] = {a2_10924, e_10925, Value(0.55)}; call(G.mid2_858, undefined, t7413, uint32_t(3)); })}), Value(0.095), tp_10838, few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822);
}
if (truthy(({ const Value t7418 = ({ const Value t7417 = ({ Value t7415; t7415 = ({ const Value t7416 = get(o_10819, NM(641), SITE(5035)); if (t7416.none()) goto L7414; get(t7416, NM(580), SITE(5036)); }); L7414: t7415; }); !truthy(t7417) ? t7417 : Value(!truthy(far7_10923)); }); !truthy(t7418) ? t7418 : Value(big3_10828); }))) {
(void)({ Value t7420 = listed({a2_10924, e_10925, b_10926}); f536(t7420, 0.026, ({ const Value t7419[] = {get(get(o_10819, NM(641), SITE(5037)), NM(580), SITE(5038))}; call(tint4_10824, undefined, t7419, uint32_t(1)); }), c2_10815, w_10822); });
}
if (((((M7_10821 > G.NEAR_864) && !truthy(get(o_10819, NM(641), SITE(5039)))) && !truthy(get(o_10819, NM(140), SITE(5040)))) && !truthy(get(o_10819, NM(276), SITE(5041))))) {
(void)f536(listed({listed({Value((num(({ const Value t7421[] = {element(e_10925, 0.0), element(b_10926, 0.0), Value(0.86)}; call(G.mix4_855, undefined, t7421, uint32_t(3)); })) - 0.001)), ({ const Value t7422[] = {element(e_10925, 1.0), element(b_10926, 1.0), Value(0.86)}; call(G.mix4_855, undefined, t7422, uint32_t(3)); })}), listed({({ const Value t7423[] = {element(e_10925, 0.0), element(b_10926, 0.0), Value(0.9)}; call(G.mix4_855, undefined, t7423, uint32_t(3)); }), ({ const Value t7424[] = {element(e_10925, 1.0), element(b_10926, 1.0), Value(0.9)}; call(G.mix4_855, undefined, t7424, uint32_t(3)); })})}), 0.082, tp_10838, c2_10815, w_10822);
}
if (!truthy(get(P14_10827, NM(659), SITE(5042)))) {
(void)({ Value t7427 = element(b_10926, 0.0); Value t7428 = element(b_10926, 1.0); double t7429 = (truthy(get(o_10819, NM(641), SITE(5043))) ? 0.042 : 0.036); f540(t7427, t7428, Value(t7429), (truthy(get(o_10819, NM(641), SITE(5048))) ? ({ const Value t7425[] = {get(get(o_10819, NM(641), SITE(5044)), NM(660), SITE(5045))}; call(tint4_10824, undefined, t7425, uint32_t(1)); }) : (truthy(get(o_10819, NM(660), SITE(5047))) ? ({ const Value t7426[] = {get(o_10819, NM(660), SITE(5046))}; call(tint4_10824, undefined, t7426, uint32_t(1)); }) : skin3_10839)), Value(false), few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822); });
}
if (truthy(({ const Value t7431 = ({ const Value t7430 = get(o_10819, NM(661), SITE(5049)); !truthy(t7430) ? t7430 : Value(!truthy(far7_10923)); }); !truthy(t7431) ? t7431 : Value((M7_10821 > 40.0)); }))) {
{
Value q3_10927 = ({ const Value t7432[] = {a2_10924, e_10925, Value(0.42)}; call(G.mid2_858, undefined, t7432, uint32_t(3)); });
(void)({ Value t7434 = element(q3_10927, 0.0); Value t7435 = element(q3_10927, 1.0); f540(t7434, t7435, Value(0.044), ({ const Value t7433[] = {TX(320)}; call(tint4_10824, undefined, t7433, uint32_t(1)); }), undefined, few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822); });
(void)({ Value t7437 = element(q3_10927, 0.0); Value t7438 = element(q3_10927, 1.0); f540(t7437, t7438, Value(0.029), ({ const Value t7436[] = {get(o_10819, NM(661), SITE(5050))}; call(tint4_10824, undefined, t7436, uint32_t(1)); }), Value(false), few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822); });
}
}
return b_10926;
}
// wrench 25819
Value w611(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
return ({ Value t7989 = listed({listed({Value((num(x_10991) - 0.02)), Value((num(y_10992) - 0.03))}), listed({add(x_10991, Value(0.2)), add(y_10992, Value(0.1))})}); f556(t7989, 0.045, ({ const Value t7988[] = {TX(394)}; call(tint4_10983, undefined, t7988, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
}
// skis 25951
Value w646(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value it_10993 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
for (Walk t8170(listed({Value(0.0), Value(0.075)})); t8170.next();) { Value q2_11051 = t8170.now();
(void)({ Value t8172 = listed({listed({Value((num(x_10991) - 0.74)), add(add(y_10992, Value(0.02)), q2_11051)}), listed({add(x_10991, Value(0.8)), add(add(y_10992, Value(0.1)), q2_11051)}), listed({add(x_10991, Value(0.9)), add(add(y_10992, Value(0.16)), q2_11051)})}); f556(t8172, 0.035, (truthy(q2_11051) ? it_10993 : ({ const Value t8171[] = {TX(434)}; call(tint4_10983, undefined, t8171, uint32_t(1)); })), line8_10984, c2_10980, w_10981); });
}
(void)({ Value t8174 = listed({listed({Value((num(x_10991) - 0.5)), Value((num(y_10992) - 0.02))}), listed({add(x_10991, Value(0.66)), add(y_10992, Value(0.02))})}); f556(t8174, 0.016, ({ const Value t8173[] = {TX(435)}; call(tint4_10983, undefined, t8173, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// hare 28501
Value f730(Value c2_11814, Value x_11815, Value y_11816, Value m0_11817, Value o_11818) { Globals& G = *now_; 
Value K_11819 = f705(c2_11814, x_11815, y_11816, m0_11817, o_11818); const Value t11232 = K_11819; needObject(t11232); Value id_11820 = get(t11232, NM(49), SITE(7165)); Value T4_11821 = get(t11232, NM(830), SITE(7166)); Value base10_11822 = get(t11232, NM(88), SITE(7167)); Value near13_11823 = get(t11232, NM(197), SITE(7168)); Value fine_11824 = get(t11232, NM(832), SITE(7169)); Value close3_11825 = get(t11232, NM(833), SITE(7170)); Value al_11826 = get(t11232, NM(272), SITE(7171)); Value eat_11827 = get(t11232, NM(761), SITE(7172)); Value far7_11828 = get(t11232, NM(337), SITE(7173)); bool go4_11829 = ({ Value t11233 = get(o_11818, NM(111), SITE(7174)); !equal(t11233, ({ 0.0; undefined; })); }); double f3_11830 = (go4_11829 ? Jmod((Jmod(({ Value t11234 = get(o_11818, NM(111), SITE(7175)); (num(t11234) / G.TAU17_919); }), 1.0) + 1.0), 1.0) : 0.0); double big3_11831 = (truthy(get(o_11818, NM(336), SITE(7176))) ? 1.0 : 0.62); Value tall2_11832 = (truthy(({ const Value t11236 = get(K_11819, NM(760), SITE(7178)); truthy(t11236) ? t11236 : eat_11827; })) ? Value(0.0) : (truthy(get(o_11818, NM(91), SITE(7177))) ? Value(0.0) : ({ const Value t11235[] = {T4_11821, id_11820, Value(17.0), Value(0.5), Value(0.25), Value(0.75), Value(0.05), Value(1.0)}; call(G.spell_907, undefined, t11235, uint32_t(8)); }))); Value belly_11833 = ({ const Value t11237[] = {base10_11822, TX(605), Value(0.7)}; call(G.blend3_882, undefined, t11237, uint32_t(3)); }); Value tip2_11834 = ({ const Value t11238[] = {base10_11822, TX(606), Value(0.86)}; call(G.blend3_882, undefined, t11238, uint32_t(3)); });
Value s2_11835 = (go4_11829 ? ({ const Value t11239[] = {Value(1.0), Value((0.5 - (0.5 * num(({ const Value t11240[] = {Value((f3_11830 * G.TAU17_919))}; call(G.cos4_921, undefined, t11240, uint32_t(1)); }))))), Value((0.4 + (0.6 * big3_11831)))}; call(G.mix3_223, undefined, t11239, uint32_t(3)); }) : Value(0.0)); double E2_11836 = (go4_11829 ? (0.5 - (0.5 * num(({ const Value t11241[] = {Value((f3_11830 * G.TAU17_919))}; call(G.cos4_921, undefined, t11241, uint32_t(1)); })))) : 0.0); double air_11837 = (go4_11829 ? (big3_11831 * (0.05 + (0.034 * num(({ const Value t11242[] = {Value(((f3_11830 * G.TAU17_919) * 2.0))}; call(G.cos4_921, undefined, t11242, uint32_t(1)); }))))) : 0.0); Value B12_11838 = ({ const Value t11246 = (go4_11829 ? ({ const Value t11243[] = {get(G.H__946, NM(709), SITE(7179)), get(G.H__946, NM(151), SITE(7180)), Value((E2_11836 * (0.45 + (0.55 * big3_11831))))}; call(G.between_930, undefined, t11243, uint32_t(3)); }) : (truthy(eat_11827) ? ({ const Value t11244[] = {get(G.H__946, NM(769), SITE(7181)), get(G.H__946, NM(450), SITE(7182)), eat_11827}; call(G.between_930, undefined, t11244, uint32_t(3)); }) : ({ const Value t11245[] = {get(G.H__946, NM(769), SITE(7183)), get(G.H__946, NM(635), SITE(7184)), tall2_11832}; call(G.between_930, undefined, t11245, uint32_t(3)); }))); ({ const Value t11247[] = {Value(function(w731, "", 1, {Value(air_11837)}, 2))}; invoke(t11246, NM(16), SITE(7185), t11247, uint32_t(1)); }); }); Value st4_11839 = element(B12_11838, 3.0); Value fr_11840 = element(B12_11838, 7.0);


(void)f733(1.0, c2_11814, go4_11829, B12_11838, fr_11840, tall2_11832, eat_11827, f3_11830, big3_11831);
(void)({ const Value t11248 = K_11819; invoke(t11248, NM(47), SITE(7186), nullptr, uint32_t(0)); });
(void)({ const Value t11249 = K_11819; ({ const Value t11250[] = {far7_11828}; invoke(t11249, NM(161), SITE(7187), t11250, uint32_t(1)); }); });
Value t_11843 = listed({Value((num(({ const Value t11251[] = {element(element(B12_11838, 1.0), 0.0), element(element(B12_11838, 2.0), 0.0), Value(0.3)}; call(G.mix3_223, undefined, t11251, uint32_t(3)); })) - 0.012)), ({ const Value t11252[] = {element(element(B12_11838, 1.0), 1.0), element(element(B12_11838, 2.0), 1.0), Value(0.3)}; call(G.mix3_223, undefined, t11252, uint32_t(3)); })});
(void)({ const Value t11253 = c2_11814; invoke(t11253, NM(159), SITE(7188), nullptr, uint32_t(0)); });
(void)({ const Value t11254 = c2_11814; ({ const Value t11255[] = {element(t_11843, 0.0), element(t_11843, 1.0), Value(0.04), Value(0.024), Value((go4_11829 ? (-0.5) : 0.5)), Value(0.0), Value(G.TAU17_919)}; invoke(t11254, NM(160), SITE(7189), t11255, uint32_t(7)); }); });
(void)({ const Value t11256 = K_11819; invoke(t11256, NM(47), SITE(7190), nullptr, uint32_t(0)); });
(void)({ const Value t11257 = K_11819; ({ const Value t11258[] = {belly_11833}; invoke(t11257, NM(161), SITE(7191), t11258, uint32_t(1)); }); });
(void)({ const Value t11259 = c2_11814; invoke(t11259, NM(159), SITE(7192), nullptr, uint32_t(0)); });
(void)({ const Value t11260 = c2_11814; ({ const Value t11261[] = {Value((num(element(t_11843, 0.0)) - 0.002)), add(element(t_11843, 1.0), Value(0.011)), Value(0.034), Value(0.013), Value((go4_11829 ? (-0.5) : 0.4)), Value(0.0), Value(G.TAU17_919)}; invoke(t11260, NM(160), SITE(7193), t11261, uint32_t(7)); }); });
(void)({ const Value t11262 = K_11819; ({ const Value t11263[] = {tip2_11834}; invoke(t11262, NM(161), SITE(7194), t11263, uint32_t(1)); }); });
Value N8_11844 = (go4_11829 ? listed({Value((num(element(fr_11840, 0.0)) - 0.012)), add(element(fr_11840, 1.0), Value(0.015))}) : listed({({ const Value t11264[] = {({ const Value t11265[] = {Value(0.128), Value(0.178), eat_11827}; call(G.mix3_223, undefined, t11265, uint32_t(3)); }), Value(0.042), tall2_11832}; call(G.mix3_223, undefined, t11264, uint32_t(3)); }), ({ const Value t11266[] = {({ const Value t11267[] = {Value(0.275), Value(0.165), eat_11827}; call(G.mix3_223, undefined, t11267, uint32_t(3)); }), Value(0.405), tall2_11832}; call(G.mix3_223, undefined, t11266, uint32_t(3)); })})); Value turn5_11845 = (go4_11829 ? Value(((-0.12) + (0.1 * E2_11836))) : ({ Value t11269 = ({ const Value t11268[] = {Value((-0.12)), Value((-0.72)), eat_11827}; call(G.mix3_223, undefined, t11268, uint32_t(3)); }); add(t11269, Value((0.06 * num(tall2_11832)))); }));
if ((go4_11829 || less(tall2_11832, Value(0.3), 0))) {
{
(void)f733((go4_11829 ? 0.0 : 2.0), c2_11814, go4_11829, B12_11838, fr_11840, tall2_11832, eat_11827, f3_11830, big3_11831);
(void)({ const Value t11270 = K_11819; invoke(t11270, NM(47), SITE(7195), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11271 = c2_11814; invoke(t11271, NM(159), SITE(7196), nullptr, uint32_t(0)); });
(void)({ const Value t11272[] = {c2_11814, B12_11838}; call(G.trace_929, undefined, t11272, uint32_t(2)); });
(void)({ const Value t11273 = K_11819; invoke(t11273, NM(47), SITE(7197), nullptr, uint32_t(0)); });
(void)({ const Value t11274 = K_11819; ({ const Value t11275[] = {base10_11822}; invoke(t11274, NM(161), SITE(7198), t11275, uint32_t(1)); }); });
(void)({ const Value t11276 = K_11819; ({ const Value t11277[] = {Value(((0.3 + air_11837) + (num(tall2_11832) * 0.1))), Value(0.2), Value(0.13)}; invoke(t11276, NM(836), SITE(7199), t11277, uint32_t(3)); }); });
if (truthy(fine_11824)) {
{
(void)({ const Value t11278 = c2_11814; invoke(t11278, NM(159), SITE(7200), nullptr, uint32_t(0)); });
(void)({ const Value t11279[] = {c2_11814, listed({element(B12_11838, 9.0), listed({Value((num(({ const Value t11280[] = {element(element(B12_11838, 9.0), 0.0), element(element(B12_11838, 8.0), 0.0), Value(0.5)}; call(G.mix3_223, undefined, t11280, uint32_t(3)); })) - 0.012)), add(({ const Value t11281[] = {element(element(B12_11838, 9.0), 1.0), element(element(B12_11838, 8.0), 1.0), Value(0.5)}; call(G.mix3_223, undefined, t11281, uint32_t(3)); }), Value(0.004))}), listed({({ const Value t11282[] = {element(element(B12_11838, 9.0), 0.0), element(element(B12_11838, 10.0), 0.0), Value(0.4)}; call(G.mix3_223, undefined, t11282, uint32_t(3)); }), add(({ const Value t11283[] = {element(element(B12_11838, 9.0), 1.0), element(element(B12_11838, 10.0), 1.0), Value(0.4)}; call(G.mix3_223, undefined, t11283, uint32_t(3)); }), Value(0.035))}), listed({({ const Value t11284[] = {element(element(B12_11838, 10.0), 0.0), element(element(B12_11838, 11.0), 0.0), Value(0.4)}; call(G.mix3_223, undefined, t11284, uint32_t(3)); }), add(({ const Value t11285[] = {element(element(B12_11838, 10.0), 1.0), element(element(B12_11838, 11.0), 1.0), Value(0.4)}; call(G.mix3_223, undefined, t11285, uint32_t(3)); }), Value(0.03))}), listed({Value((num(element(element(B12_11838, 11.0), 0.0)) - 0.05)), add(element(element(B12_11838, 11.0), 1.0), Value(0.012))}), element(B12_11838, 11.0), element(B12_11838, 10.0)})}; call(G.trace_929, undefined, t11279, uint32_t(2)); });
(void)({ const Value t11286 = K_11819; ({ const Value t11287[] = {({ const Value t11288[] = {base10_11822, TX(605), Value(0.55)}; call(G.blend3_882, undefined, t11288, uint32_t(3)); })}; invoke(t11286, NM(161), SITE(7201), t11287, uint32_t(1)); }); });
}
}
if (!go4_11829) {
{
(void)({ const Value t11289 = c2_11814; invoke(t11289, NM(159), SITE(7202), nullptr, uint32_t(0)); });
(void)({ const Value t11290[] = {c2_11814, listed({listed({Value((-0.262)), Value(0.035)}), listed({Value((-0.285)), Value(0.1)}), listed({Value((-0.24)), Value(0.175)}), listed({Value((-0.16)), Value(0.2)}), listed({Value((-0.075)), Value(0.175)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.08)), Value(0.045)}), listed({Value((-0.17)), Value(0.022)})})}; call(G.trace_929, undefined, t11290, uint32_t(2)); });
(void)({ const Value t11291 = K_11819; ({ const Value t11292[] = {base10_11822}; invoke(t11291, NM(161), SITE(7203), t11292, uint32_t(1)); }); });
(void)({ const Value t11293 = K_11819; ({ const Value t11294[] = {Value(0.24), Value(0.22)}; invoke(t11293, NM(836), SITE(7204), t11294, uint32_t(2)); }); });
if (truthy(near13_11823)) {
{
(void)({ const Value t11295 = c2_11814; invoke(t11295, NM(159), SITE(7205), nullptr, uint32_t(0)); });
(void)({ const Value t11296 = c2_11814; ({ const Value t11297[] = {Value((-0.2)), Value(0.195)}; invoke(t11296, NM(166), SITE(7206), t11297, uint32_t(2)); }); });
(void)({ const Value t11298 = c2_11814; ({ const Value t11299[] = {Value((-0.1)), Value(0.215), Value((-0.03)), Value(0.15), Value((-0.052)), Value(0.085)}; invoke(t11298, NM(213), SITE(7207), t11299, uint32_t(6)); }); });
(void)({ const Value t11300 = c2_11814; ({ const Value t11301[] = {Value((-0.06)), Value(0.055), Value((-0.085)), Value(0.042)}; invoke(t11300, NM(212), SITE(7208), t11301, uint32_t(4)); }); });
(void)({ const Value t11302 = K_11819; ({ const Value t11303[] = {TX(607), Value(0.006)}; invoke(t11302, NM(307), SITE(7209), t11303, uint32_t(2)); }); });
}
}
}
}
if (!go4_11829) {
{
(void)f733(2.0, c2_11814, go4_11829, B12_11838, fr_11840, tall2_11832, eat_11827, f3_11830, big3_11831);
if (less(tall2_11832, Value(0.3), 3)) {
(void)({ const Value t11304 = K_11819; invoke(t11304, NM(47), SITE(7210), nullptr, uint32_t(0)); });
}
(void)({ const Value t11305 = K_11819; ({ const Value t11306[] = {base10_11822}; invoke(t11305, NM(161), SITE(7211), t11306, uint32_t(1)); }); });
(void)({ const Value t11307 = K_11819; ({ const Value t11308[] = {Value((0.24 + (num(tall2_11832) * 0.16))), Value(0.16)}; invoke(t11307, NM(836), SITE(7212), t11308, uint32_t(2)); }); });
(void)f733(0.0, c2_11814, go4_11829, B12_11838, fr_11840, tall2_11832, eat_11827, f3_11830, big3_11831);
(void)({ const Value t11309 = K_11819; invoke(t11309, NM(47), SITE(7213), nullptr, uint32_t(0)); });
(void)({ const Value t11310 = K_11819; ({ const Value t11311[] = {({ const Value t11312[] = {base10_11822, TX(605), Value(0.12)}; call(G.blend3_882, undefined, t11312, uint32_t(3)); })}; invoke(t11310, NM(161), SITE(7214), t11311, uint32_t(1)); }); });
if (truthy(({ const Value t11313 = near13_11823; !truthy(t11313) ? t11313 : Value(less(tall2_11832, Value(0.3), 0)); }))) {
{
(void)({ const Value t11314 = c2_11814; invoke(t11314, NM(159), SITE(7215), nullptr, uint32_t(0)); });
(void)({ const Value t11315 = c2_11814; ({ const Value t11316[] = {Value(0.085), Value(0.1)}; invoke(t11315, NM(166), SITE(7216), t11316, uint32_t(2)); }); });
(void)({ const Value t11317 = c2_11814; ({ const Value t11318[] = {Value(0.07), Value(0.16), Value(0.1), Value(0.21)}; invoke(t11317, NM(212), SITE(7217), t11318, uint32_t(4)); }); });
(void)({ const Value t11319 = K_11819; ({ const Value t11320[] = {TX(608), Value(0.006)}; invoke(t11319, NM(307), SITE(7218), t11320, uint32_t(2)); }); });
}
}
}
} else {
{
(void)f733(0.0, c2_11814, go4_11829, B12_11838, fr_11840, tall2_11832, eat_11827, f3_11830, big3_11831);
(void)({ const Value t11321 = K_11819; ({ const Value t11322[] = {base10_11822}; invoke(t11321, NM(161), SITE(7219), t11322, uint32_t(1)); }); });
(void)({ const Value t11323 = K_11819; ({ const Value t11324[] = {Value((0.24 + air_11837)), Value(0.16)}; invoke(t11323, NM(836), SITE(7220), t11324, uint32_t(2)); }); });
}
}
(void)({ const Value t11325 = c2_11814; invoke(t11325, NM(159), SITE(7221), nullptr, uint32_t(0)); });
(void)({ Value t11330 = listed({listed({({ const Value t11326[] = {element(element(B12_11838, 5.0), 0.0), element(element(B12_11838, 7.0), 0.0), Value(0.55)}; call(G.mix3_223, undefined, t11326, uint32_t(3)); }), ({ const Value t11327[] = {element(element(B12_11838, 5.0), 1.0), element(element(B12_11838, 8.0), 1.0), Value(0.4)}; call(G.mix3_223, undefined, t11327, uint32_t(3)); })}), listed({Value((num(({ const Value t11328[] = {element(fr_11840, 0.0), element(N8_11844, 0.0), Value(0.55)}; call(G.mix3_223, undefined, t11328, uint32_t(3)); })) - 0.01)), Value((num(({ const Value t11329[] = {element(fr_11840, 1.0), element(N8_11844, 1.0), Value(0.5)}; call(G.mix3_223, undefined, t11329, uint32_t(3)); })) - 0.012))}), listed({add(element(N8_11844, 0.0), Value(0.004)), add(element(N8_11844, 1.0), Value(0.018))})}); f652(c2_11814, t11330, listed({Value(0.074), Value(0.06), Value(0.044)})); });
(void)({ const Value t11331 = K_11819; ({ const Value t11332[] = {base10_11822}; invoke(t11331, NM(161), SITE(7222), t11332, uint32_t(1)); }); });
(void)({ const Value t11333 = c2_11814; invoke(t11333, NM(31), SITE(7223), nullptr, uint32_t(0)); });
(void)({ const Value t11334 = c2_11814; ({ const Value t11335[] = {element(N8_11844, 0.0), element(N8_11844, 1.0)}; invoke(t11334, NM(180), SITE(7224), t11335, uint32_t(2)); }); });
(void)({ const Value t11336 = c2_11814; ({ const Value t11337[] = {turn5_11845}; invoke(t11336, NM(556), SITE(7225), t11337, uint32_t(1)); }); });
double hs_11846 = (truthy(get(K_11819, NM(834), SITE(7226))) ? 1.2 : 1.0);
(void)({ const Value t11338 = c2_11814; ({ const Value t11339[] = {Value(hs_11846), Value(hs_11846)}; invoke(t11338, NM(155), SITE(7227), t11339, uint32_t(2)); }); });
double fl_11847 = (truthy(near13_11823) ? (({ Value t11342 = ({ const Value t11340[] = {T4_11821, id_11820, Value(3.7), Value(0.5), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_907, undefined, t11340, uint32_t(8)); }); (num(t11342) * num(({ const Value t11341[] = {Value((num(T4_11821) * 30.0))}; call(G.sin4_920, undefined, t11341, uint32_t(1)); }))); }) * 0.12) : 0.0);

double A3_11849 = (go4_11829 ? (2.62 - (0.25 * E2_11836)) : ({ double t11345 = ({ Value t11344 = ({ const Value t11343[] = {Value(1.92), Value(2.15), eat_11827}; call(G.mix3_223, undefined, t11343, uint32_t(3)); }); (num(t11344) - (0.14 * num(tall2_11832))); }); (t11345 - (num(turn5_11845) * 0.8)); }));
(void)f734(((A3_11849 - 0.26) - fl_11847), 0.016, K_11819, o_11818, c2_11814, base10_11822, fine_11824, tip2_11834, near13_11823);
if (truthy(fine_11824)) {
{
(void)({ const double t11346 = (num(al_11826) * num(get(K_11819, NM(187), SITE(7228)))); set(c2_11814, NM(45), Value(t11346), SITE(7229)); t11346; });
(void)({ const Value t11347 = get(K_11819, NM(48), SITE(7230)); set(c2_11814, NM(158), t11347, SITE(7231)); t11347; });
(void)({ const double t11348 = (num(get(K_11819, NM(831), SITE(7232))) * 2.0); set(c2_11814, NM(162), Value(t11348), SITE(7233)); t11348; });
(void)({ const Value t11349 = c2_11814; ({ const Value t11350[] = {G.HH_947}; invoke(t11349, NM(163), SITE(7234), t11350, uint32_t(1)); }); });
(void)({ const Value t11351 = al_11826; set(c2_11814, NM(45), t11351, SITE(7235)); t11351; });
}
}
(void)({ const Value t11352 = base10_11822; set(c2_11814, NM(25), t11352, SITE(7236)); t11352; });
(void)({ const Value t11353 = c2_11814; ({ const Value t11354[] = {G.HH_947}; invoke(t11353, NM(161), SITE(7237), t11354, uint32_t(1)); }); });
if (truthy(fine_11824)) {
{
(void)({ const Value t11355 = c2_11814; invoke(t11355, NM(159), SITE(7238), nullptr, uint32_t(0)); });
(void)({ const Value t11356[] = {c2_11814, listed({listed({Value(0.118), Value((-0.01))}), listed({Value(0.085), Value((-0.029))}), listed({Value(0.025), Value((-0.038))}), listed({Value((-0.01)), Value((-0.03))}), listed({Value(0.03), Value((-0.012))}), listed({Value(0.08), Value((-0.002))})})}; call(G.trace_929, undefined, t11356, uint32_t(2)); });
(void)({ const Value t11357 = K_11819; ({ const Value t11358[] = {belly_11833}; invoke(t11357, NM(161), SITE(7239), t11358, uint32_t(1)); }); });
(void)({ const Value t11359 = c2_11814; invoke(t11359, NM(159), SITE(7240), nullptr, uint32_t(0)); });
(void)({ const Value t11360 = c2_11814; ({ const Value t11361[] = {Value(0.05), Value(0.035), Value(0.023), Value(0.019), Value((-0.3)), Value(0.0), Value(G.TAU17_919)}; invoke(t11360, NM(160), SITE(7241), t11361, uint32_t(7)); }); });
(void)({ const Value t11362 = K_11819; ({ const Value t11363[] = {({ const Value t11364[] = {base10_11822, TX(605), Value(0.42)}; call(G.blend3_882, undefined, t11364, uint32_t(3)); })}; invoke(t11362, NM(161), SITE(7242), t11363, uint32_t(1)); }); });
}
}
(void)f734((A3_11849 + fl_11847), 0.0, K_11819, o_11818, c2_11814, base10_11822, fine_11824, tip2_11834, near13_11823);
(void)({ const Value t11365 = K_11819; ({ const Value t11366[] = {Value(0.052), Value(0.036), Value(0.0132), TX(609)}; invoke(t11365, NM(805), SITE(7243), t11366, uint32_t(4)); }); });
if (truthy(near13_11823)) {
{
(void)({ const Value t11367 = c2_11814; invoke(t11367, NM(159), SITE(7244), nullptr, uint32_t(0)); });
(void)({ const Value t11368 = c2_11814; ({ const Value t11369[] = {Value(0.119), Value(0.01), Value(0.007), Value(0.0055), Value((-0.6)), Value(0.0), Value(G.TAU17_919)}; invoke(t11368, NM(160), SITE(7245), t11369, uint32_t(7)); }); });
(void)({ const Value t11370 = K_11819; ({ const Value t11371[] = {TX(610)}; invoke(t11370, NM(161), SITE(7246), t11371, uint32_t(1)); }); });
(void)({ const Value t11372 = c2_11814; invoke(t11372, NM(159), SITE(7247), nullptr, uint32_t(0)); });
(void)({ const Value t11373 = c2_11814; ({ const Value t11374[] = {Value(0.119), Value(0.004)}; invoke(t11373, NM(166), SITE(7248), t11374, uint32_t(2)); }); });
(void)({ const Value t11375 = c2_11814; ({ const Value t11376[] = {Value(0.112), Value(((-0.008) - (truthy(eat_11827) ? (0.004 * num(({ const Value t11377[] = {Value((num(T4_11821) * 22.0))}; call(G.sin4_920, undefined, t11377, uint32_t(1)); }))) : 0.0))), Value(0.098), Value((-0.01))}; invoke(t11375, NM(212), SITE(7249), t11376, uint32_t(4)); }); });
(void)({ const Value t11378 = K_11819; ({ const Value t11379[] = {TX(611), Value(0.004)}; invoke(t11378, NM(307), SITE(7250), t11379, uint32_t(2)); }); });
if (truthy(close3_11825)) {
{
(void)({ const Value t11380 = c2_11814; invoke(t11380, NM(159), SITE(7251), nullptr, uint32_t(0)); });
for (Walk t11381(listed({Value((-0.018)), Value(0.0), Value(0.016)})); t11381.next();) { Value e_11892 = t11381.now();
{
(void)({ const Value t11382 = c2_11814; ({ const Value t11383[] = {Value(0.1), Value((0.0 + (num(e_11892) * 0.3)))}; invoke(t11382, NM(166), SITE(7252), t11383, uint32_t(2)); }); });
(void)({ const Value t11384 = c2_11814; ({ const Value t11385[] = {Value(0.12), add(Value((-0.012)), e_11892), Value(0.15), Value(((-0.016) + (num(e_11892) * 1.8)))}; invoke(t11384, NM(212), SITE(7253), t11385, uint32_t(4)); }); });
}
}
(void)({ const Value t11386 = K_11819; ({ const Value t11387[] = {TX(612), Value(0.0025)}; invoke(t11386, NM(307), SITE(7254), t11387, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t11388 = c2_11814; invoke(t11388, NM(38), SITE(7255), nullptr, uint32_t(0)); });
(void)({ const Value t11389 = c2_11814; invoke(t11389, NM(38), SITE(7256), nullptr, uint32_t(0)); });
return undefined;
}
Value w730(const Call& c) { (void)c;  return Value(f730(c[0], c[1], c[2], c[3], c[4])); }
// near13 29599
bool f763(Value v_12141, double r_12142, Value p_12130) { Globals& G = *now_; 
return less(({ const Value t12102[] = {Value((num(v_12141) - num(get(p_12130, NM(864), SITE(7777)))))}; call(G.abs5_1044, undefined, t12102, uint32_t(1)); }), Value(r_12142), 0);
}
// P14 30841
Value f837(Value X2_12565, double h4_12566, Value zz_12567, Value K_12545, Value i_12546) { 
return listed({({ const Value t13106 = K_12545; ({ const Value t13107[] = {add(get(i_12546, NM(77), SITE(8419)), X2_12565), zz_12567}; invoke(t13106, NM(296), SITE(8420), t13107, uint32_t(2)); }); }), ({ const Value t13108 = K_12545; ({ const Value t13109[] = {add(({ const Value t13110 = get(K_12545, NM(119), SITE(8421)); ({ const Value t13111[] = {add(get(i_12546, NM(77), SITE(8422)), X2_12565)}; invoke(t13110, NM(40), SITE(8423), t13111, uint32_t(1)); }); }), Value(h4_12566)), zz_12567}; invoke(t13108, NM(297), SITE(8424), t13109, uint32_t(2)); }); })});
}
// show4 30958
Value f851(double z_12647, double x02_12648, Value x12_12649, Value draw4_12650, Value box10_12636, Value out10_12637, Value c2_12628) { 
Value B12_12651 = ({ const Value t13282[] = {Value(z_12647)}; call(box10_12636, undefined, t13282, uint32_t(1)); });
if (truthy(({ const Value t13283 = B12_12651; ({ const Value t13284[] = {Value(x02_12648), x12_12649}; invoke(t13283, NM(876), SITE(8554), t13284, uint32_t(2)); }); }))) {
(void)({ const Value t13285 = out10_12637; ({ const Value t13286[] = {listed({Value(z_12647), Value(function(w852, "", 0, {c2_12628, draw4_12650, B12_12651}, 2))})}; invoke(t13285, NM(2), SITE(8555), t13286, uint32_t(1)); }); });
}
return undefined;
}
// function 31484
Value w900(const Call& c) { (void)c;   const Value S37_12866 = c.fn->held_()[0];  Value a2_12872 = c[0]; Value i_12873 = c[1]; 
return ({ const Value t14024 = a2_12872; ({ const Value t14025[] = {Value(({ Value t14026 = add(get(S37_12866, NM(7), SITE(8906)), Value(2.4)); (num(t14026) - (num(i_12873) * 1.5)); })), get(a2_12872, NM(108), SITE(8907)), made(SHAPE(181), {Value(0.95)})}; invoke(t14024, NM(918), SITE(8908), t14025, uint32_t(3)); }); });
}
// function 32253
Value w1034(const Call& c) { (void)c;     Value S37_13146 = c[0]; 
return ({ Obj* t15644 = object(3); copyInto(t15644, ({ const Value t15645 = S37_13146; ({ const Value t15646[] = {TX(718)}; invoke(t15645, NM(909), SITE(10019), t15646, uint32_t(1)); }); })); t15644->put(NM(143), Value(4.0)); t15644->put(NM(144), ({ const Value t15647 = S37_13146; ({ const Value t15648[] = {TX(838), TX(940), TX(837)}; invoke(t15647, NM(919), SITE(10020), t15648, uint32_t(3)); }); })); Value{t15644}; });
}
// function 32313
Value w1046(const Call& c) { (void)c;   const Value S37_13162 = c.fn->held_()[0];  Value a2_13168 = c[0]; Value i_13169 = c[1]; 
return ({ const Value t15825 = a2_13168; ({ const Value t15826[] = {Value(({ Value t15827 = add(get(S37_13162, NM(7), SITE(10140)), Value(1.2)); (num(t15827) - (num(i_13169) * 0.8)); })), get(S37_13162, NM(108), SITE(10141))}; invoke(t15825, NM(918), SITE(10142), t15826, uint32_t(2)); }); });
}
// function 33000
static Sleeper g1142(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13386 = c[0]; 
Value a2_13387 = ({ const Value t17377 = S37_13386; ({ const Value t17378[] = {TX(910), null, made(SHAPE(197), {Value((num(element(get(S37_13386, NM(322), SITE(11143)), 0.0)) - 1.0)), get(S37_13386, NM(108), SITE(11144))})}; invoke(t17377, NM(921), SITE(11145), t17378, uint32_t(3)); }); }); Value b_13388 = ({ const Value t17379 = S37_13386; ({ const Value t17380[] = {TX(910), null, made(SHAPE(197), {add(element(get(S37_13386, NM(322), SITE(11146)), 1.0), Value(1.0)), get(S37_13386, NM(108), SITE(11147))})}; invoke(t17379, NM(921), SITE(11148), t17380, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17381 = S37_13386; ({ const Value t17382[] = {({ const Value t17383 = a2_13387; ({ const Value t17384[] = {Value((num(get(S37_13386, NM(7), SITE(11149))) - 0.5)), get(S37_13386, NM(108), SITE(11150))}; invoke(t17383, NM(918), SITE(11151), t17384, uint32_t(2)); }); }), ({ const Value t17385 = b_13388; ({ const Value t17386[] = {add(get(S37_13386, NM(7), SITE(11152)), Value(0.5)), get(S37_13386, NM(108), SITE(11153))}; invoke(t17385, NM(918), SITE(11154), t17386, uint32_t(2)); }); })}; invoke(t17381, NM(270), SITE(11155), t17382, uint32_t(2)); }); })});
(void)({ const double t17387 = 1.0; set(a2_13387, NM(114), Value(t17387), SITE(11156)); t17387; });
(void)({ const double t17388 = (-1.0); set(b_13388, NM(114), Value(t17388), SITE(11157)); t17388; });
(void)({ const Value t17389 = S37_13386; ({ const Value t17390[] = {TX(1132), Value((-14.0)), a2_13387}; invoke(t17389, NM(902), SITE(11158), t17390, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17391 = S37_13386; ({ const Value t17392[] = {Value(3.0)}; invoke(t17391, NM(856), SITE(11159), t17392, uint32_t(1)); }); })});
(void)({ const Value t17393 = S37_13386; ({ const Value t17394[] = {TX(1084), Value((-10.0)), a2_13387}; invoke(t17393, NM(902), SITE(11160), t17394, uint32_t(3)); }); });
Value f3_13389 = ({ const Value t17395 = S37_13386; ({ const Value t17396[] = {TX(1133), get(S37_13386, NM(7), SITE(11161)), Value((num(get(S37_13386, NM(108), SITE(11162))) - 0.1))}; invoke(t17395, NM(927), SITE(11163), t17396, uint32_t(3)); }); });
Value t_13390 = Value(0.0);
while (less(t_13390, Value(2.2), 0)) {
{
(void)(t_13390 = ({ Value t17397 = t_13390; add(t17397, (co_await Rest{undefined})); }));
(void)({ const double t17399 = ({ double t17398 = (num(get(S37_13386, NM(7), SITE(11164))) - 0.3); (t17398 + (0.2 * std::sin((num(t_13390) * 17.0)))); }); set(a2_13387, NM(7), Value(t17399), SITE(11165)); t17399; });
(void)({ const Value t17401 = ({ Value t17400 = add(get(S37_13386, NM(7), SITE(11166)), Value(0.3)); add(t17400, Value((0.2 * std::cos((num(t_13390) * 15.0))))); }); set(b_13388, NM(7), t17401, SITE(11167)); t17401; });
}
}
(void)({ const bool t17402 = true; set(f3_13389, NM(928), Value(t17402), SITE(11168)); t17402; });
Value o_13391 = ({ const Value t17403 = S37_13386; ({ const Value t17404[] = {TX(684), ({ const Value t17405 = S37_13386; ({ const Value t17406[] = {TX(12), TX(9)}; invoke(t17405, NM(919), SITE(11169), t17406, uint32_t(2)); }); })}; invoke(t17403, NM(920), SITE(11170), t17404, uint32_t(2)); }); });
(void)({ const Value t17407 = S37_13386; ({ const Value t17408[] = {({ const Value t17409 = Value(function(w1143, "", 0, {o_13391, S37_13386}, 0)); call(t17409, undefined, nullptr, uint32_t(0)); })}; invoke(t17407, NM(317), SITE(11171), t17408, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17410 = S37_13386; ({ const Value t17411[] = {({ const Value t17412 = a2_13387; ({ const Value t17413[] = {Value((num(element(get(S37_13386, NM(322), SITE(11172)), 0.0)) - 1.0)), get(S37_13386, NM(108), SITE(11173)), made(SHAPE(181), {Value(5.0)})}; invoke(t17412, NM(918), SITE(11174), t17413, uint32_t(3)); }); }), ({ const Value t17414 = b_13388; ({ const Value t17415[] = {add(element(get(S37_13386, NM(322), SITE(11175)), 1.0), Value(1.0)), get(S37_13386, NM(108), SITE(11176)), made(SHAPE(181), {Value(5.0)})}; invoke(t17414, NM(918), SITE(11177), t17415, uint32_t(3)); }); })}; invoke(t17410, NM(270), SITE(11178), t17411, uint32_t(2)); }); })});
(void)({ const bool t17417 = ({ const bool t17416 = true; set(b_13388, NM(928), Value(t17416), SITE(11179)); t17416; }); set(a2_13387, NM(928), Value(t17417), SITE(11180)); t17417; });
(void)(co_await Each{({ const Value t17418 = S37_13386; ({ const Value t17419[] = {Value(function(w1144, "", 0, {o_13391}, 2)), Value(60.0)}; invoke(t17418, NM(935), SITE(11181), t17419, uint32_t(2)); }); })});
co_return undefined;
}
Value w1142(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1142(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33574
static Sleeper g1205(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13521 = c[0]; 
Value D9_13522 = ({ const Value t18563[] = {S37_13521}; call(G.door_1111, undefined, t18563, uint32_t(1)); }); Value g_13523 = ({ const Value t18564 = S37_13521; ({ const Value t18565[] = {TX(996), null, made(SHAPE(199), {Value((num(element(get(S37_13521, NM(322), SITE(11993)), 0.0)) - 3.0)), get(G.Z_1127, NM(111), SITE(11994)), Value(1.15), Value(3.0)})}; invoke(t18564, NM(921), SITE(11995), t18565, uint32_t(3)); }); });
(void)({ const double t18566 = 1.0; set(g_13523, NM(114), Value(t18566), SITE(11996)); t18566; });
(void)({ const Value t18567 = S37_13521; ({ const Value t18568[] = {({ const Value t18569 = g_13523; ({ const Value t18570[] = {Value((num(D9_13522) - 2.2)), get(G.Z_1127, NM(111), SITE(11997)), made(SHAPE(181), {Value(0.8)})}; invoke(t18569, NM(918), SITE(11998), t18570, uint32_t(3)); }); })}; invoke(t18567, NM(317), SITE(11999), t18568, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18571 = S37_13521; ({ const Value t18572[] = {Value(6.0)}; invoke(t18571, NM(856), SITE(12000), t18572, uint32_t(1)); }); })});
Value a2_13524 = ({ const Value t18573 = S37_13521; ({ const Value t18574[] = {TX(684), TX(687)}; invoke(t18573, NM(920), SITE(12001), t18574, uint32_t(2)); }); });
(void)({ const Value t18575 = TX(623); set(a2_13524, NM(57), t18575, SITE(12002)); t18575; });
(void)(co_await Each{({ const Value t18576 = a2_13524; ({ const Value t18577[] = {D9_13522, get(G.Z_1127, NM(111), SITE(12003))}; invoke(t18576, NM(918), SITE(12004), t18577, uint32_t(2)); }); })});
(void)({ const double t18578 = (-1.0); set(a2_13524, NM(114), Value(t18578), SITE(12005)); t18578; });
(void)(co_await Each{({ const Value t18579 = a2_13524; ({ const Value t18580[] = {TX(674), Value(4.0), made(SHAPE(104), {TX(623)})}; invoke(t18579, NM(922), SITE(12006), t18580, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18581 = S37_13521; ({ const Value t18582[] = {Value(function(w1206, "", 0, {g_13523}, 2)), Value(40.0)}; invoke(t18581, NM(935), SITE(12007), t18582, uint32_t(2)); }); })});
(void)({ const Value t18583 = S37_13521; ({ const Value t18584[] = {TX(996), Value((-8.0)), g_13523}; invoke(t18583, NM(902), SITE(12008), t18584, uint32_t(3)); }); });
(void)({ const Value t18585 = ({ 0.0; undefined; }); set(a2_13524, NM(57), t18585, SITE(12009)); t18585; });
(void)({ const Value t18586 = S37_13521; ({ const Value t18587[] = {TX(986), Value((-8.0)), a2_13524}; invoke(t18586, NM(902), SITE(12010), t18587, uint32_t(3)); }); });
(void)({ const Value t18588 = TX(950); set(a2_13524, NM(113), t18588, SITE(12011)); t18588; });
(void)(co_await Each{({ const Value t18589 = S37_13521; ({ const Value t18590[] = {Value(0.8)}; invoke(t18589, NM(856), SITE(12012), t18590, uint32_t(1)); }); })});
if (truthy(get(get(S37_13521, NM(873), SITE(12013)), NM(419), SITE(12014)))) {
(void)({ const Value t18591 = S37_13521; ({ const Value t18592[] = {({ const Value t18593 = Value(function(w1207, "", 0, {a2_13524, D9_13522}, 0)); call(t18593, undefined, nullptr, uint32_t(0)); })}; invoke(t18591, NM(317), SITE(12015), t18592, uint32_t(1)); }); });
} else {
(void)({ const bool t18594 = true; set(a2_13524, NM(952), Value(t18594), SITE(12016)); t18594; });
}
(void)({ const Value t18595 = S37_13521; ({ const Value t18596[] = {TX(1136), Value((-12.0)), a2_13524}; invoke(t18595, NM(902), SITE(12017), t18596, uint32_t(3)); }); });
Value l_13525 = listed({({ const Value t18597 = S37_13521; ({ const Value t18598[] = {TX(684), TX(9)}; invoke(t18597, NM(920), SITE(12018), t18598, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18599 = element(l_13525, 0.0); ({ const Value t18600[] = {add(D9_13522, Value(4.0)), get(G.Z_1127, NM(111), SITE(12019))}; invoke(t18599, NM(918), SITE(12020), t18600, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18601 = element(l_13525, 0.0); ({ const Value t18602[] = {TX(620), Value(4.0), made(SHAPE(210), {TX(59), Value((-1.0))})}; invoke(t18601, NM(922), SITE(12021), t18602, uint32_t(3)); }); })});
Value w_13526 = ({ const Value t18603 = S37_13521; ({ const Value t18604[] = {({ Obj* t18605 = object(6); copyInto(t18605, ({ const Value t18606 = S37_13521; ({ const Value t18607[] = {TX(672)}; invoke(t18606, NM(909), SITE(12022), t18607, uint32_t(1)); }); })); t18605->put(NM(130), TX(1152)); t18605->put(NM(131), TX(1153)); t18605->put(NM(143), Value(2.0)); t18605->put(NM(144), TX(1153)); t18605->put(NM(139), Value(1.0)); Value{t18605}; }), TX(12)}; invoke(t18603, NM(920), SITE(12023), t18604, uint32_t(2)); }); });
(void)({ const Value t18608 = TX(825); set(w_13526, NM(57), t18608, SITE(12024)); t18608; });
(void)(co_await Each{({ const Value t18609 = w_13526; ({ const Value t18610[] = {Value((num(get(g_13523, NM(7), SITE(12025))) - 2.4)), get(G.Z_1127, NM(111), SITE(12026))}; invoke(t18609, NM(918), SITE(12027), t18610, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18611 = w_13526; ({ const Value t18612[] = {TX(789), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t18611, NM(922), SITE(12028), t18612, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18613 = w_13526; ({ const Value t18614[] = {TX(927), Value(4.0), made(SHAPE(183), {Value(1.0)})}; invoke(t18613, NM(922), SITE(12029), t18614, uint32_t(3)); }); })});
(void)({ const Value t18615 = S37_13521; ({ const Value t18616[] = {TX(1145), Value((-12.0)), g_13523}; invoke(t18615, NM(902), SITE(12030), t18616, uint32_t(3)); }); });
(void)({ const double t18617 = (-1.0); set(g_13523, NM(114), Value(t18617), SITE(12031)); t18617; });
(void)(co_await Each{({ const Value t18618 = S37_13521; ({ const Value t18619[] = {({ const Value t18620 = w_13526; ({ const Value t18621[] = {Value((num(element(get(S37_13521, NM(322), SITE(12032)), 0.0)) - 4.0)), get(G.Z_1127, NM(111), SITE(12033)), made(SHAPE(181), {Value(0.9)})}; invoke(t18620, NM(918), SITE(12034), t18621, uint32_t(3)); }); }), ({ const Value t18622 = Value(function(w1208, "", 0, {S37_13521, g_13523}, 0)); call(t18622, undefined, nullptr, uint32_t(0)); })}; invoke(t18618, NM(270), SITE(12035), t18619, uint32_t(2)); }); })});
(void)({ const bool t18624 = ({ const bool t18623 = true; set(w_13526, NM(928), Value(t18623), SITE(12036)); t18623; }); set(g_13523, NM(928), Value(t18624), SITE(12037)); t18624; });
(void)({ const bool t18625 = false; set(a2_13524, NM(952), Value(t18625), SITE(12038)); t18625; });
(void)({ const double t18626 = 0.0; set(a2_13524, NM(458), Value(t18626), SITE(12039)); t18626; });
(void)(co_await Each{({ const Value t18627 = a2_13524; ({ const Value t18628[] = {add(D9_13522, Value(0.6)), get(G.Z_1127, NM(111), SITE(12040))}; invoke(t18627, NM(918), SITE(12041), t18628, uint32_t(2)); }); })});
(void)({ const Value t18629 = S37_13521; ({ const Value t18630[] = {TX(965), Value((-14.0)), a2_13524}; invoke(t18629, NM(902), SITE(12042), t18630, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18631 = S37_13521; ({ const Value t18632[] = {({ const Value t18633 = a2_13524; ({ const Value t18634[] = {TX(974), Value(3.0)}; invoke(t18633, NM(922), SITE(12043), t18634, uint32_t(2)); }); }), ({ const Value t18635 = element(l_13525, 0.0); ({ const Value t18636[] = {TX(816), Value(2.0)}; invoke(t18635, NM(922), SITE(12044), t18636, uint32_t(2)); }); })}; invoke(t18631, NM(270), SITE(12045), t18632, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18637 = S37_13521; ({ const Value t18638[] = {({ const Value t18639 = a2_13524; ({ const Value t18640[] = {Value(1.0)}; invoke(t18639, NM(924), SITE(12046), t18640, uint32_t(1)); }); }), ({ const Value t18641 = element(l_13525, 0.0); ({ const Value t18642[] = {Value(1.0)}; invoke(t18641, NM(924), SITE(12047), t18642, uint32_t(1)); }); })}; invoke(t18637, NM(270), SITE(12048), t18638, uint32_t(2)); }); })});
co_return undefined;
}
Value w1205(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1205(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33649
Value w1212(const Call& c) { (void)c;   const Value S37_13531 = c.fn->held_()[0];  Value a2_13536 = c[0]; Value i_13537 = c[1]; 
return ({ const Value t18766 = a2_13536; ({ const Value t18767[] = {({ Value t18768 = add(get(S37_13531, NM(7), SITE(12140)), Value(3.4)); add(t18768, Value((num(i_13537) * 0.8))); }), get(S37_13531, NM(108), SITE(12141))}; invoke(t18766, NM(918), SITE(12142), t18767, uint32_t(2)); }); });
}
// function 33991
Value w1251(const Call& c) { (void)c;   const Value S37_13623 = c.fn->held_()[0]; const Value k_13626 = c.fn->held_()[1]; const Value T4_13625 = c.fn->held_()[2];  Value q2_13629 = c[0]; Value i_13630 = c[1]; 
return ({ const Value t19325 = S37_13623; ({ const Value t19326[] = {({ const Value t19327 = Value(function(w1252, "", 0, {k_13626, q2_13629, i_13630, S37_13623, T4_13625}, 0)); call(t19327, undefined, nullptr, uint32_t(0)); })}; invoke(t19325, NM(317), SITE(12492), t19326, uint32_t(1)); }); });
}
// function 34257
static Sleeper g1287(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13729 = c[0]; 
Value a2_13730 = ({ const Value t19918 = S37_13729; ({ const Value t19919[] = {TX(886), TX(12)}; invoke(t19918, NM(920), SITE(12862), t19919, uint32_t(2)); }); }); Value b_13731 = ({ const Value t19920 = S37_13729; ({ const Value t19921[] = {TX(672), TX(12)}; invoke(t19920, NM(920), SITE(12863), t19921, uint32_t(2)); }); });
(void)({ const Value t19922 = b_13731; const Value t19924 = get(t19922, NM(7), SITE(12864)); const double t19925 = (num(t19924) - 0.9); set(t19922, NM(7), Value(t19925), SITE(12865)); t19925; });
Value p_13732 = ({ const Value t19926 = S37_13729; ({ const Value t19927[] = {TX(1221), add(get(a2_13730, NM(7), SITE(12866)), Value(0.8)), Value((num(get(S37_13729, NM(108), SITE(12867))) - 0.03))}; invoke(t19926, NM(927), SITE(12868), t19927, uint32_t(3)); }); });
(void)({ const Value t19928 = S37_13729; ({ const Value t19929[] = {TX(1222), Value((-21.0)), p_13732}; invoke(t19928, NM(902), SITE(12869), t19929, uint32_t(3)); }); });
(void)({ const Value t19930 = S37_13729; ({ const Value t19931[] = {({ const Value t19932 = Value(function(w1288, "", 0, {a2_13730, p_13732}, 0)); call(t19932, undefined, nullptr, uint32_t(0)); })}; invoke(t19930, NM(317), SITE(12870), t19931, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19933 = S37_13729; ({ const Value t19934[] = {({ const Value t19935 = a2_13730; ({ const Value t19936[] = {get(S37_13729, NM(7), SITE(12871)), get(S37_13729, NM(108), SITE(12872)), made(SHAPE(181), {Value(0.9)})}; invoke(t19935, NM(918), SITE(12873), t19936, uint32_t(3)); }); }), ({ const Value t19937 = b_13731; ({ const Value t19938[] = {Value((num(get(S37_13729, NM(7), SITE(12874))) - 1.0)), get(S37_13729, NM(108), SITE(12875)), made(SHAPE(181), {Value(0.9)})}; invoke(t19937, NM(918), SITE(12876), t19938, uint32_t(3)); }); })}; invoke(t19933, NM(270), SITE(12877), t19934, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19939 = S37_13729; ({ const Value t19940[] = {({ const Value t19941 = a2_13730; ({ const Value t19942[] = {TX(180), Value(5.0)}; invoke(t19941, NM(922), SITE(12878), t19942, uint32_t(2)); }); }), ({ const Value t19943 = b_13731; ({ const Value t19944[] = {TX(1223), Value(5.0)}; invoke(t19943, NM(922), SITE(12879), t19944, uint32_t(2)); }); })}; invoke(t19939, NM(270), SITE(12880), t19940, uint32_t(2)); }); })});
(void)({ const Value t19945 = S37_13729; ({ const Value t19946[] = {TX(1222), Value((-24.0)), p_13732}; invoke(t19945, NM(902), SITE(12881), t19946, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19947 = b_13731; ({ const Value t19948[] = {TX(1223), Value(9.0)}; invoke(t19947, NM(922), SITE(12882), t19948, uint32_t(2)); }); })});
if (truthy(({ const Value t19949 = S37_13729; ({ const Value t19950[] = {Value(0.5)}; invoke(t19949, NM(221), SITE(12883), t19950, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19951 = b_13731; ({ const Value t19952[] = {TX(973), Value(5.0)}; invoke(t19951, NM(922), SITE(12884), t19952, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t19953 = S37_13729; ({ const Value t19954[] = {({ const Value t19955 = a2_13730; ({ const Value t19956[] = {Value(1.0), made(SHAPE(181), {Value(0.9)})}; invoke(t19955, NM(924), SITE(12885), t19956, uint32_t(2)); }); }), ({ const Value t19957 = b_13731; ({ const Value t19958[] = {Value(1.0), made(SHAPE(181), {Value(0.9)})}; invoke(t19957, NM(924), SITE(12886), t19958, uint32_t(2)); }); })}; invoke(t19953, NM(270), SITE(12887), t19954, uint32_t(2)); }); })});
co_return undefined;
}
Value w1287(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1287(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34289
Value w1293(const Call& c) { (void)c;   const Value b_13735 = c.fn->held_()[0];  Value a2_13741 = c[0]; Value i_13742 = c[1]; 
(void)({ Value t20015 = element(b_13735, i_13742); ({ const Value t20014 = ({ Value t20013 = get(a2_13741, NM(7), SITE(12923)); add(t20013, Value((num(get(a2_13741, NM(114), SITE(12924))) * 0.5))); }); set(t20015, NM(7), t20014, SITE(12925)); t20014; }); });
(void)({ Value t20017 = element(b_13735, i_13742); ({ const Value t20016 = get(a2_13741, NM(114), SITE(12926)); set(t20017, NM(114), t20016, SITE(12927)); t20016; }); });
return undefined;
}
// function 34712
static Sleeper g1334(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13886 = c[0]; 
Value T4_13887 = ({ const Value t20859 = get(S37_13886, NM(873), SITE(13493)); ({ const Value t20860[] = {S37_13886, get(S37_13886, NM(7), SITE(13494))}; invoke(t20859, NM(959), SITE(13495), t20860, uint32_t(2)); }); });
if (!truthy(T4_13887)) {
co_return undefined;
}
Value m3_13888 = ({ const Value t20861 = S37_13886; ({ const Value t20862[] = {({ const Value t20863 = S37_13886; ({ const Value t20864[] = {TX(886), TX(672)}; invoke(t20863, NM(919), SITE(13496), t20864, uint32_t(2)); }); }), TX(12)}; invoke(t20861, NM(920), SITE(13497), t20862, uint32_t(2)); }); }); Value k_13889 = ({ const Value t20865 = S37_13886; ({ const Value t20866[] = {TX(1121), TX(12)}; invoke(t20865, NM(920), SITE(13498), t20866, uint32_t(2)); }); }); const Value t20868 = listOf(({ const Value t20867[] = {T4_13887}; call(G.seats_1115, undefined, t20867, uint32_t(1)); })); Value p_13890 = element(t20868, 0.0); Value q2_13891 = element(t20868, 1.0);
(void)({ const Value t20869 = ({ 0.0; undefined; }); set(m3_13888, NM(57), t20869, SITE(13499)); t20869; });
(void)({ const Value t20870 = k_13889; const Value t20872 = get(t20870, NM(7), SITE(13500)); const double t20873 = (num(t20872) - 0.7); set(t20870, NM(7), Value(t20873), SITE(13501)); t20873; });
(void)(co_await Each{({ const Value t20874 = S37_13886; ({ const Value t20875[] = {({ const Value t20876 = m3_13888; ({ const Value t20877[] = {element(p_13890, 0.0), element(p_13890, 1.0), G.slow2_1121}; invoke(t20876, NM(918), SITE(13502), t20877, uint32_t(3)); }); }), ({ const Value t20878 = k_13889; ({ const Value t20879[] = {add(get(T4_13887, NM(7), SITE(13503)), Value(1.7)), Value((G.TZ_1084 - 0.3)), G.slow2_1121}; invoke(t20878, NM(918), SITE(13504), t20879, uint32_t(3)); }); })}; invoke(t20874, NM(270), SITE(13505), t20875, uint32_t(2)); }); })});
(void)({ const Value t20880 = element(p_13890, 2.0); set(m3_13888, NM(114), t20880, SITE(13506)); t20880; });
(void)({ const Value t20882 = ({ const Value t20881 = TX(866); set(m3_13888, NM(113), t20881, SITE(13507)); t20881; }); set(m3_13888, NM(458), t20882, SITE(13508)); t20882; });
(void)({ const double t20883 = (-1.0); set(k_13889, NM(114), Value(t20883), SITE(13509)); t20883; });
{ double i_13892 = 0.0;
for (; (i_13892 < 4.0); (i_13892 = (i_13892 + 1.0))) {
{
(void)(co_await Each{({ const Value t20885 = S37_13886; ({ const Value t20886[] = {({ const Value t20887 = m3_13888; ({ const Value t20888[] = {({ const Value t20889 = S37_13886; ({ const Value t20890[] = {TX(1274), TX(1010), TX(866)}; invoke(t20889, NM(919), SITE(13510), t20890, uint32_t(3)); }); }), Value(4.0), made(SHAPE(107), {TX(694), TX(1275)})}; invoke(t20887, NM(922), SITE(13511), t20888, uint32_t(3)); }); }), ({ const Value t20891 = k_13889; ({ const Value t20892[] = {({ const Value t20893 = S37_13886; ({ const Value t20894[] = {TX(950), TX(621), TX(791), TX(180)}; invoke(t20893, NM(919), SITE(13512), t20894, uint32_t(4)); }); }), Value(4.0), made(SHAPE(107), {(truthy(({ const Value t20895 = S37_13886; ({ const Value t20896[] = {Value(0.5)}; invoke(t20895, NM(221), SITE(13513), t20896, uint32_t(1)); }); })) ? TX(694) : ({ 0.0; undefined; })), TX(1276)})}; invoke(t20891, NM(922), SITE(13514), t20892, uint32_t(3)); }); })}; invoke(t20885, NM(270), SITE(13515), t20886, uint32_t(2)); }); })});
if (truthy(({ const Value t20897 = S37_13886; ({ const Value t20898[] = {Value(0.6)}; invoke(t20897, NM(221), SITE(13516), t20898, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20899[] = {S37_13886, k_13889, ({ Value t20902 = get(T4_13887, NM(7), SITE(13517)); add(t20902, ({ const Value t20900 = S37_13886; ({ const Value t20901[] = {Value(1.7), Value(3.2)}; invoke(t20900, NM(115), SITE(13518), t20901, uint32_t(2)); }); })); }), Value(0.35)}; call(G.leap_6071, undefined, t20899, uint32_t(4)); })});
}
}
} }
(void)({ q2_13891; undefined; });
(void)({ const double t20903 = 0.0; set(m3_13888, NM(458), Value(t20903), SITE(13519)); t20903; });
(void)({ const Value t20904 = TX(61); set(m3_13888, NM(113), t20904, SITE(13520)); t20904; });
(void)(co_await Each{({ const Value t20905 = m3_13888; ({ const Value t20906[] = {add(get(T4_13887, NM(7), SITE(13521)), Value(1.2)), Value(24.2), G.slow2_1121}; invoke(t20905, NM(918), SITE(13522), t20906, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20907 = S37_13886; ({ const Value t20908[] = {({ const Value t20909 = m3_13888; ({ const Value t20910[] = {Value(1.0), G.slow2_1121}; invoke(t20909, NM(924), SITE(13523), t20910, uint32_t(2)); }); }), ({ const Value t20911 = k_13889; ({ const Value t20912[] = {Value(1.0), G.slow2_1121}; invoke(t20911, NM(924), SITE(13524), t20912, uint32_t(2)); }); })}; invoke(t20907, NM(270), SITE(13525), t20908, uint32_t(2)); }); })});
co_return undefined;
}
Value w1334(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1334(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34824
Value w1345(const Call& c) { (void)c;     Value a2_13918 = c[0]; Value i_13919 = c[1]; 
return Value(({ const double t21123 = (truthy(i_13919) ? (-1.0) : 1.0); set(a2_13918, NM(114), Value(t21123), SITE(13650)); t21123; }));
}
// function 34826
Value w1347(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13923 = c[0]; 
return ({ const Value t21132 = a2_13923; ({ const Value t21133[] = {Value((-1.0)), G.slow2_1121}; invoke(t21132, NM(924), SITE(13655), t21133, uint32_t(2)); }); });
}
// function 36678
Value w1442(const Call& c) { (void)c;     Value a2_14215 = c[0]; Value i_14216 = c[1]; 
return ({ const Value t22973 = a2_14215; ({ const Value t22974[] = {(truthy(double(i32(num(i_14216)) & i32(1.0))) ? TX(620) : TX(60)), Value(7.0), made(SHAPE(104), {(truthy(double(i32(num(i_14216)) & i32(1.0))) ? TX(624) : ({ 0.0; undefined; }))})}; invoke(t22973, NM(922), SITE(14855), t22974, uint32_t(3)); }); });
}
// at14 36868
Value f1473(Value q2_14316, Value X_14311, Box* x_14287, Box* z_14288, Value Z6_14312) { Globals& G = *now_; 
return (less(({ const Value t23257[] = {Value((num(X_14311) - num(x_14287->v)))}; call(G.abs6_1144, undefined, t23257, uint32_t(1)); }), Value(0.000001), 0) ? ({ const Value t23251[] = {z_14288->v, Z6_14312}; call(G.max7_1146, undefined, t23251, uint32_t(2)); }) : ({ Value t23256 = z_14288->v; add(t23256, Value(({ double t23255 = (num(Z6_14312) - num(z_14288->v)); (t23255 * num(({ const Value t23252[] = {Value(1.0), ({ const Value t23253[] = {Value(0.0), Value(({ double t23254 = (num(q2_14316) - num(x_14287->v)); (t23254 / (num(X_14311) - num(x_14287->v))); }))}; call(G.max7_1146, undefined, t23253, uint32_t(2)); })}; call(G.min7_1145, undefined, t23252, uint32_t(2)); }))); }))); }));
}
// horn3 39449
Value f1505(Value c2_14495, Value q2_14501, double turn5_14520) { 
(void)({ const Value t23898 = c2_14495; invoke(t23898, NM(31), SITE(15619), nullptr, uint32_t(0)); });
if (truthy(({ const Value t23899 = get(q2_14501, NM(1004), SITE(15620)); !truthy(t23899) ? t23899 : Value((turn5_14520 < (-0.8))); }))) {
{
(void)({ const Value t23900 = c2_14495; ({ Arr* t23901 = array(1); spread(t23901, get(q2_14501, NM(1004), SITE(15621))); const Value t23901r = invoke(t23900, NM(180), SITE(15622), t23901->a, uint32_t(t23901->n)); keep(t23901); t23901r; }); });
(void)({ const Value t23902 = c2_14495; ({ const Value t23903[] = {Value((0.62 * ((-turn5_14520) - 0.8)))}; invoke(t23902, NM(556), SITE(15623), t23903, uint32_t(1)); }); });
(void)({ const Value t23904 = c2_14495; ({ const Value t23905[] = {Value((-num(element(get(q2_14501, NM(1004), SITE(15624)), 0.0)))), Value((-num(element(get(q2_14501, NM(1004), SITE(15625)), 1.0))))}; invoke(t23904, NM(180), SITE(15626), t23905, uint32_t(2)); }); });
}
}
(void)({ const Value t23906 = c2_14495; ({ const Value t23907[] = {get(q2_14501, NM(787), SITE(15627))}; invoke(t23906, NM(163), SITE(15628), t23907, uint32_t(1)); }); });
(void)({ const Value t23908 = c2_14495; invoke(t23908, NM(38), SITE(15629), nullptr, uint32_t(0)); });
return undefined;
}
// pose 39959
Value f1516(Value g_14614, Value q2_14615, Value K_14616) { Globals& G = *now_; 
Value T4_14617 = get(g_14614, NM(988), SITE(15873)); Value B12_14618 = ({ const Value t24102 = ({ Value t24099; t24099 = ({ const Value t24100 = get(get(get(K_14616, NM(119), SITE(15874)), NM(78), SITE(15875)), NM(1016), SITE(15876)); if (t24100.none()) goto L24098; element(t24100, get(q2_14615, NM(135), SITE(15877))); }); L24098: t24099; }); truthy(t24102) ? t24102 : ({ Value t24101 = G.BEASTS_952; element(t24101, get(q2_14615, NM(135), SITE(15878))); }); }); Value wild3_14619 = ({ Value t24103 = G.WILD2_1204; element(t24103, get(q2_14615, NM(135), SITE(15879))); }); bool still12_14620 = (!truthy(get(q2_14615, NM(101), SITE(15880))) && !truthy(get(q2_14615, NM(1017), SITE(15881)))); Value sit2_14621 = ({ const Value t24106 = ({ const Value t24105 = ({ const Value t24104 = get(T4_14617, NM(1018), SITE(15882)); !truthy(t24104) ? t24104 : Value(equal(get(q2_14615, NM(1019), SITE(15883)), TX(61))); }); !truthy(t24105) ? t24105 : Value(less(get(q2_14615, NM(761), SITE(15884)), Value(0.6), 0)); }); !truthy(t24106) ? t24106 : Value(still12_14620); }); double r_14622 = std::sin(({ double t24108 = ({ Value t24107 = get(K_14616, NM(123), SITE(15885)); (num(t24107) * (0.13 + (0.1 * num(get(q2_14615, NM(761), SITE(15886)))))); }); (t24108 + (num(get(q2_14615, NM(356), SITE(15887))) * 2.1)); })); Value hide_14623 = ({ Value t24110; t24110 = ({ const Value t24112 = ({ Value t24111 = G.HIDES_1219; element(t24111, get(q2_14615, NM(135), SITE(15888))); }); if (t24112.none()) goto L24109; element(t24112, std::floor(({ Value t24114 = get(q2_14615, NM(761), SITE(15889)); (num(t24114) * num(lengthOf(({ Value t24113 = G.HIDES_1219; element(t24113, get(q2_14615, NM(135), SITE(15890))); }), SITE(15891)))); }))); }); L24109: t24110; }); double hop2_14624 = (truthy(({ const Value t24116 = get(q2_14615, NM(635), SITE(15894)); !truthy(t24116) ? t24116 : get(T4_14617, NM(1020), SITE(15895)); })) ? ({ Value t24115 = get(T4_14617, NM(1020), SITE(15892)); (num(t24115) * std::fabs(std::sin((num(get(q2_14615, NM(235), SITE(15893))) * 0.9)))); }) : 0.0);
if (!truthy(B12_14618)) {
return null;
}
return made(SHAPE(284), {B12_14618, (truthy(sit2_14621) ? get(T4_14617, NM(1018), SITE(15896)) : get(q2_14615, NM(135), SITE(15897))), made(SHAPE(285), {get(q2_14615, NM(114), SITE(15898)), (still12_14620 ? ({ 0.0; undefined; }) : (truthy(wild3_14619) ? get(q2_14615, NM(235), SITE(15899)) : Value(({ double t24119 = ((num(get(q2_14615, NM(235), SITE(15900))) * 2.0) * M_PI); (t24119 / num(({ const Value t24118 = ({ const Value t24117[] = {get(q2_14615, NM(135), SITE(15901)), Value((!!truthy(get(q2_14615, NM(336), SITE(15902))) && !!truthy(get(q2_14615, NM(101), SITE(15903))))), get(q2_14615, NM(177), SITE(15904))}; call(G.STRIDE_905, undefined, t24117, uint32_t(3)); }); truthy(t24118) ? t24118 : Value((0.8 * num(get(B12_14618, NM(428), SITE(15905))))); }))); })))), ({ double t24120 = (num(get(g_14614, NM(115), SITE(15906))) * 31.0); add(Value(t24120), get(q2_14615, NM(356), SITE(15907))); }), Value((!!truthy(get(q2_14615, NM(336), SITE(15908))) && !!truthy(get(q2_14615, NM(101), SITE(15909))))), (truthy(({ const Value t24121 = wild3_14619; !truthy(t24121) ? t24121 : Value(hop2_14624); })) ? Value(hop2_14624) : ({ 0.0; undefined; })), Value((((still12_14620 && !equal(get(q2_14615, NM(1019), SITE(15910)), TX(1348))) && !truthy(get(g_14614, NM(1022), SITE(15911)))) ? (num(({ const Value t24122[] = {Value(r_14622), Value(0.25), Value(0.6)}; call(G.ease_225, undefined, t24122, uint32_t(3)); })) * 0.8) : 0.0)), Value(({ double t24123 = (num(get(K_14616, NM(123), SITE(15912))) * 1.4); (t24123 + (num(get(q2_14615, NM(356), SITE(15913))) * 2.0)); })), get(q2_14615, NM(177), SITE(15914)), (equal(get(q2_14615, NM(135), SITE(15917)), TX(1156)) ? ({ Value t24125 = G.COATS2_1218; element(t24125, std::floor(({ Value t24124 = get(q2_14615, NM(761), SITE(15915)); (num(t24124) * num(lengthOf(G.COATS2_1218, SITE(15916)))); }))); }) : ({ 0.0; undefined; })), (equal(get(q2_14615, NM(135), SITE(15919)), TX(1156)) ? Value(Jmod(num(get(q2_14615, NM(356), SITE(15918))), 4.0)) : ({ 0.0; undefined; })), (equal(get(q2_14615, NM(135), SITE(15921)), TX(1349)) ? Value((Jmod(num(get(q2_14615, NM(356), SITE(15920))), 5.0) > 0.0)) : ({ 0.0; undefined; })), ({ Value t24127; t24127 = ({ const Value t24128 = hide_14623; if (t24128.none()) goto L24126; element(t24128, 0.0); }); L24126: t24127; }), ({ Value t24130; t24130 = ({ const Value t24131 = hide_14623; if (t24131.none()) goto L24129; element(t24131, 1.0); }); L24129: t24130; }), get(T4_14617, NM(785), SITE(15922)), (equal(get(q2_14615, NM(135), SITE(15925)), TX(1041)) ? Value((truthy(({ const Value t24132 = get(q2_14615, NM(1017), SITE(15923)); truthy(t24132) ? t24132 : get(g_14614, NM(1022), SITE(15924)); })) ? 0.9 : (0.3 + (0.3 * r_14622)))) : ({ 0.0; undefined; }))})});
}
// function 44326
Value w1588(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_15277 = c.fn->held_()[0]; const Value r12_15274 = c.fn->held_()[1]; const Value p_15264 = c.fn->held_()[2]; const Value q2_15265 = c.fn->held_()[3]; const Value r0_15273 = c.fn->held_()[4];  Value A3_15312 = c[0]; Value i_15313 = c[1]; 
Value B12_15314 = element(L3_15277, ({ Value t25411 = add(i_15313, Value(1.0)); Jmod(num(t25411), num(lengthOf(L3_15277, SITE(16694)))); }));
const Value t25412 = listOf(f1585(A3_15312, 1.0, r0_15273, r12_15274)); Value a0_15315 = element(t25412, 0.0); Value a1_15316 = element(t25412, 1.0); const Value t25413 = listOf(f1585(B12_15314, (-1.0), r0_15273, r12_15274)); Value b0_15317 = element(t25413, 0.0); Value b1_15318 = element(t25413, 1.0); Value am_15319 = f1586(A3_15312, 1.0); Value bm_15320 = f1586(B12_15314, (-1.0));
if (truthy(({ const Value t25414 = am_15319; !truthy(t25414) ? t25414 : bm_15320; }))) {
{
double t2_15337 = ({ Value t25415 = am_15319; f1587(t25415, a1_15316, bm_15320, b1_15318); });
if (((t2_15337 > 0.0) && (t2_15337 < 0.95))) {
{
(void)(a0_15315 = am_15319);
(void)(b0_15317 = bm_15320);
(void)(am_15319 = (bm_15320 = null));
}
}
}
}
Value ea_15321 = ({ const Value t25416 = am_15319; truthy(t25416) ? t25416 : a1_15316; }); Value eb_15322 = ({ const Value t25417 = bm_15320; truthy(t25417) ? t25417 : b1_15318; }); double ux_15323 = ({ Value t25418 = element(ea_15321, 0.0); (num(t25418) - num(element(a0_15315, 0.0))); }); double uy_15324 = ({ Value t25419 = element(ea_15321, 1.0); (num(t25419) - num(element(a0_15315, 1.0))); }); double t_15325 = ({ Value t25420 = a0_15315; f1587(t25420, ea_15321, b0_15317, eb_15322); }); bool one8_15326 = ((t_15325 > 0.0) && (t_15325 < 0.95));
if (one8_15326) {
(void)(a0_15315 = (b0_15317 = listed({add(element(a0_15315, 0.0), Value((ux_15323 * t_15325))), add(element(a0_15315, 1.0), Value((uy_15324 * t_15325)))})));
}
double w_15327 = ({ double t25423 = ({ Value t25421 = element(b1_15318, 0.0); (num(t25421) - num(element(a1_15316, 0.0))); }); Jhypot(t25423, ({ Value t25422 = element(b1_15318, 1.0); (num(t25422) - num(element(a1_15316, 1.0))); })); }); double c2_15328 = Jmin(0.09, (w_15327 * 0.22));
Value p0_15330 = ({ Value t25425 = a0_15315; f1589(t25425, ({ const Value t25424 = am_15319; truthy(t25424) ? t25424 : a1_15316; }), c2_15328); }); Value p1_15331 = f1589(a1_15316, ({ const Value t25426 = am_15319; truthy(t25426) ? t25426 : a0_15315; }), c2_15328); Value p2_15332 = f1589(b1_15318, ({ const Value t25427 = bm_15320; truthy(t25427) ? t25427 : b0_15317; }), c2_15328); Value p3_15333 = ({ Value t25429 = b0_15317; f1589(t25429, ({ const Value t25428 = bm_15320; truthy(t25428) ? t25428 : b1_15318; }), c2_15328); }); double g0_15334 = ({ double t25431 = ({ Value t25430 = element(a1_15316, 1.0); std::atan2(num(t25430), num(element(a1_15316, 0.0))); }); (t25431 + (c2_15328 / num(r12_15274))); }); double g1_15335 = ({ double t25433 = ({ Value t25432 = element(b1_15318, 1.0); std::atan2(num(t25432), num(element(b1_15318, 0.0))); }); (t25433 - (c2_15328 / num(r12_15274))); });
(void)({ const Value t25434 = p_15264; ({ Arr* t25435 = array(1); spread(t25435, p0_15330); const Value t25435r = invoke(t25434, NM(166), SITE(16695), t25435->a, uint32_t(t25435->n)); keep(t25435); t25435r; }); });
if (truthy(am_15319)) {
{
(void)({ const Value t25436 = p_15264; ({ Arr* t25437 = array(1); spread(t25437, ({ Value t25438 = am_15319; f1589(t25438, a0_15315, (c2_15328 * 0.5)); })); const Value t25437r = invoke(t25436, NM(165), SITE(16696), t25437->a, uint32_t(t25437->n)); keep(t25437); t25437r; }); });
(void)({ const Value t25439 = p_15264; ({ Arr* t25440 = array(2); spread(t25440, am_15319); spread(t25440, f1589(am_15319, a1_15316, (c2_15328 * 0.5))); const Value t25440r = invoke(t25439, NM(212), SITE(16697), t25440->a, uint32_t(t25440->n)); keep(t25440); t25440r; }); });
}
}
(void)({ const Value t25441 = p_15264; ({ Arr* t25442 = array(1); spread(t25442, p1_15331); const Value t25442r = invoke(t25441, NM(165), SITE(16698), t25442->a, uint32_t(t25442->n)); keep(t25442); t25442r; }); });
(void)({ const Value t25443 = p_15264; ({ Arr* t25444 = array(3); spread(t25444, a1_15316); t25444->push(Value((num(r12_15274) * std::cos(g0_15334)))); t25444->push(Value((num(r12_15274) * std::sin(g0_15334)))); const Value t25444r = invoke(t25443, NM(212), SITE(16699), t25444->a, uint32_t(t25444->n)); keep(t25444); t25444r; }); });
double d_15336 = (g1_15335 - g0_15334);
while ((d_15336 < 0.0)) {
(void)(d_15336 = ({ double t25445 = d_15336; (t25445 + G.TAU22_1286); }));
}
if ((d_15336 < 2.0)) {
(void)({ const Value t25446 = p_15264; ({ const Value t25447[] = {Value(0.0), Value(0.0), r12_15274, Value(g0_15334), Value((g0_15334 + d_15336))}; invoke(t25446, NM(175), SITE(16700), t25447, uint32_t(5)); }); });
}
(void)({ const Value t25448 = p_15264; ({ Arr* t25449 = array(2); spread(t25449, b1_15318); spread(t25449, p2_15332); const Value t25449r = invoke(t25448, NM(212), SITE(16701), t25449->a, uint32_t(t25449->n)); keep(t25449); t25449r; }); });
if (truthy(bm_15320)) {
{
(void)({ const Value t25450 = p_15264; ({ Arr* t25451 = array(1); spread(t25451, f1589(bm_15320, b1_15318, (c2_15328 * 0.5))); const Value t25451r = invoke(t25450, NM(165), SITE(16702), t25451->a, uint32_t(t25451->n)); keep(t25451); t25451r; }); });
(void)({ const Value t25452 = p_15264; ({ Arr* t25453 = array(2); spread(t25453, bm_15320); spread(t25453, ({ Value t25454 = bm_15320; f1589(t25454, b0_15317, (c2_15328 * 0.5)); })); const Value t25453r = invoke(t25452, NM(212), SITE(16703), t25453->a, uint32_t(t25453->n)); keep(t25453); t25453r; }); });
}
}
(void)({ const Value t25455 = p_15264; ({ Arr* t25456 = array(1); spread(t25456, p3_15333); const Value t25456r = invoke(t25455, NM(165), SITE(16704), t25456->a, uint32_t(t25456->n)); keep(t25456); t25456r; }); });
if (one8_15326) {
(void)({ const Value t25457 = p_15264; ({ Arr* t25458 = array(2); spread(t25458, a0_15315); spread(t25458, p0_15330); const Value t25458r = invoke(t25457, NM(212), SITE(16705), t25458->a, uint32_t(t25458->n)); keep(t25458); t25458r; }); });
} else {
{
Value k_15343 = ({ Value t25459 = b0_15317; f1589(t25459, a0_15315, c2_15328); }); Value h4_15344 = ({ Value t25460 = a0_15315; f1589(t25460, b0_15317, c2_15328); });
(void)({ const Value t25461 = p_15264; ({ Arr* t25462 = array(2); spread(t25462, b0_15317); spread(t25462, k_15343); const Value t25462r = invoke(t25461, NM(212), SITE(16706), t25462->a, uint32_t(t25462->n)); keep(t25462); t25462r; }); });
(void)({ const Value t25463 = p_15264; ({ Arr* t25464 = array(1); spread(t25464, h4_15344); const Value t25464r = invoke(t25463, NM(165), SITE(16707), t25464->a, uint32_t(t25464->n)); keep(t25464); t25464r; }); });
(void)({ const Value t25465 = p_15264; ({ Arr* t25466 = array(2); spread(t25466, a0_15315); spread(t25466, p0_15330); const Value t25466r = invoke(t25465, NM(212), SITE(16708), t25466->a, uint32_t(t25466->n)); keep(t25466); t25466r; }); });
}
}
(void)({ const Value t25467 = p_15264; invoke(t25467, NM(164), SITE(16709), nullptr, uint32_t(0)); });
if ((less(lengthOf(L3_15277, SITE(16710)), Value(14.0), 2) || (Jmod(num(i_15313), 2.0) == 0.0))) {
{
(void)({ const Value t25468 = q2_15265; ({ Arr* t25469 = array(1); spread(t25469, f1584(A3_15312, Value(0.15), Value(0.0))); const Value t25469r = invoke(t25468, NM(166), SITE(16711), t25469->a, uint32_t(t25469->n)); keep(t25469); t25469r; }); });
(void)({ const Value t25470 = q2_15265; ({ Arr* t25471 = array(1); spread(t25471, f1584(A3_15312, Value(0.95), get(A3_15312, NM(639), SITE(16712)))); const Value t25471r = invoke(t25470, NM(165), SITE(16713), t25471->a, uint32_t(t25471->n)); keep(t25471); t25471r; }); });
}
}
return undefined;
}
// coatOf2 44889
Value f1648(Value q2_15668, Value whole3_15669, Value P14_15580, Value d_15570, Value ctx_15563, Value base10_15591, Value tone3_15581, Value p_15571, Value lv_15576, Value o_15568, double px3_15573, Value a2_15569, Value i_15564, Value lit6_15598, Value topL_15594, Value footL_15595, Value lum2_15584, Value rgb10_15601, Value sun_15585) { Globals& G = *now_; 
if (truthy(({ const Value t26258 = whole3_15669; !truthy(t26258) ? t26258 : ({ const Value t26257 = get(P14_15580, NM(1041), SITE(17319)); truthy(t26257) ? t26257 : get(P14_15580, NM(13), SITE(17320)); }); }))) {
{
double l_15678 = (num(element(get(d_15570, NM(503), SITE(17321)), 0.0)) - 4.0); double w_15679 = ((num(element(get(d_15570, NM(503), SITE(17322)), 1.0)) - l_15678) + 4.0); Value h4_15680 = add(({ const Value t26259 = get(d_15570, NM(1001), SITE(17323)); truthy(t26259) ? t26259 : get(d_15570, NM(428), SITE(17324)); }), Value(4.0));
(void)({ const Value t26260 = ctx_15563; invoke(t26260, NM(31), SITE(17325), nullptr, uint32_t(0)); });
(void)({ const Value t26261 = ctx_15563; ({ const Value t26262[] = {q2_15668}; invoke(t26261, NM(290), SITE(17326), t26262, uint32_t(1)); }); });
(void)({ const Value t26263 = base10_15591; set(ctx_15563, NM(45), t26263, SITE(17327)); t26263; });
if (truthy(get(P14_15580, NM(1041), SITE(17328)))) {
{
(void)({ const Value t26264 = ctx_15563; invoke(t26264, NM(31), SITE(17329), nullptr, uint32_t(0)); });
(void)({ const Value t26265 = ctx_15563; ({ const Value t26266[] = {Value(l_15678), h4_15680}; invoke(t26265, NM(180), SITE(17330), t26266, uint32_t(2)); }); });
(void)({ const Value t26267 = ctx_15563; ({ const Value t26268[] = {Value(1.0), Value((-1.0))}; invoke(t26267, NM(155), SITE(17331), t26268, uint32_t(2)); }); });
(void)({ const Value t26269 = ctx_15563; ({ const Value t26270[] = {f1550(P14_15580, w_15679, h4_15680), Value(0.0), Value(0.0), Value(w_15679), h4_15680}; invoke(t26269, NM(46), SITE(17332), t26270, uint32_t(5)); }); });
(void)({ const Value t26271 = ctx_15563; invoke(t26271, NM(38), SITE(17333), nullptr, uint32_t(0)); });
double f4_15681 = (num(({ const Value t26272[] = {({ const Value t26273[] = {TX(544)}; call(tone3_15581, undefined, t26273, uint32_t(1)); })}; call(G.lumOf_1330, undefined, t26272, uint32_t(1)); })) / 0.502);
if ((f4_15681 < 0.99)) {
{
(void)({ const Value t26274 = glue({TX(1493), Value((1.0 - f4_15681)), TX(21)}); set(ctx_15563, NM(25), t26274, SITE(17334)); t26274; });
(void)({ const Value t26275 = ctx_15563; ({ const Value t26276[] = {Value(l_15678), Value(0.0), Value(w_15679), h4_15680}; invoke(t26275, NM(44), SITE(17335), t26276, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t26278 = ({ const Value t26277[] = {get(P14_15580, NM(13), SITE(17336))}; call(tone3_15581, undefined, t26277, uint32_t(1)); }); set(ctx_15563, NM(25), t26278, SITE(17337)); t26278; });
Value Y2_15682 = ({ const Value t26279 = get(d_15570, NM(1032), SITE(17338)); truthy(t26279) ? t26279 : Value((num(get(d_15570, NM(428), SITE(17339))) * 0.56)); });
(void)({ const Value t26280 = ctx_15563; invoke(t26280, NM(159), SITE(17340), nullptr, uint32_t(0)); });
if (truthy(get(p_15571, NM(20), SITE(17341)))) {
(void)({ const Value t26281 = ctx_15563; ({ const Value t26282[] = {get(p_15571, NM(20), SITE(17342))}; invoke(t26281, NM(161), SITE(17343), t26282, uint32_t(1)); }); });
} else {
if (truthy(get(P14_15580, NM(1088), SITE(17344)))) {
{
(void)({ const Value t26283 = ctx_15563; ({ const Value t26284[] = {Value(l_15678), Value((num(Y2_15682) * 0.2))}; invoke(t26283, NM(166), SITE(17345), t26284, uint32_t(2)); }); });
(void)({ const Value t26285 = ctx_15563; ({ const Value t26286[] = {Value((l_15678 + (w_15679 * 0.42))), Value((num(Y2_15682) * 0.2))}; invoke(t26285, NM(165), SITE(17346), t26286, uint32_t(2)); }); });
(void)({ const Value t26287 = ctx_15563; ({ const Value t26288[] = {Value((l_15678 + (w_15679 * 0.62))), h4_15680}; invoke(t26287, NM(165), SITE(17347), t26288, uint32_t(2)); }); });
(void)({ const Value t26289 = ctx_15563; ({ const Value t26290[] = {Value(l_15678), h4_15680}; invoke(t26289, NM(165), SITE(17348), t26290, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t26291 = ctx_15563; ({ const Value t26292[] = {Value(l_15678), Y2_15682, Value(w_15679), h4_15680}; invoke(t26291, NM(214), SITE(17349), t26292, uint32_t(4)); }); });
for (Walk t26293(({ const Value t26295 = get(d_15570, NM(568), SITE(17350)); truthy(t26295) ? t26295 : Value(array()); })); t26293.next();) { const Value t26294 = listOf(t26293.now()); Value a3_15683 = element(t26294, 0.0); Value b2_15684 = element(t26294, 1.0); Value y2_15685 = element(t26294, 2.0);
(void)({ const Value t26296 = ctx_15563; ({ const Value t26297[] = {a3_15683, y2_15685, Value((num(b2_15684) - num(a3_15683))), Value((num(Y2_15682) - num(y2_15685)))}; invoke(t26296, NM(214), SITE(17351), t26297, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t26298 = ctx_15563; invoke(t26298, NM(161), SITE(17352), nullptr, uint32_t(0)); });
(void)({ Value t26300; t26300 = ({ const Value t26301 = get(P14_15580, NM(436), SITE(17353)); if (t26301.none()) goto L26299; ({ const Value t26302[] = {Value(function(w1649, "", 2, {p_15571, tone3_15581, ctx_15563}, 2))}; invoke(t26301, NM(21), SITE(17354), t26302, uint32_t(1)); }); }); L26299: t26300; });
}
}
(void)({ const Value t26303 = ctx_15563; invoke(t26303, NM(38), SITE(17355), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t26305 = ({ const Value t26304 = whole3_15669; !truthy(t26304) ? t26304 : get(P14_15580, NM(1109), SITE(17356)); }); !truthy(t26305) ? t26305 : get(p_15571, NM(1109), SITE(17357)); }))) {
{
(void)({ const Value t26306 = ctx_15563; invoke(t26306, NM(31), SITE(17358), nullptr, uint32_t(0)); });
(void)({ const Value t26307 = ctx_15563; ({ const Value t26308[] = {q2_15668}; invoke(t26307, NM(290), SITE(17359), t26308, uint32_t(1)); }); });
(void)({ const Value t26309 = base10_15591; set(ctx_15563, NM(45), t26309, SITE(17360)); t26309; });
(void)({ const Value t26311 = ({ const Value t26310[] = {get(P14_15580, NM(1109), SITE(17361))}; call(tone3_15581, undefined, t26310, uint32_t(1)); }); set(ctx_15563, NM(25), t26311, SITE(17362)); t26311; });
(void)({ const Value t26312 = ctx_15563; ({ const Value t26313[] = {get(p_15571, NM(1109), SITE(17363))}; invoke(t26312, NM(161), SITE(17364), t26313, uint32_t(1)); }); });
(void)({ const Value t26314 = ctx_15563; invoke(t26314, NM(38), SITE(17365), nullptr, uint32_t(0)); });
}
}
Value m3_15670 = (truthy(({ const Value t26328 = ({ const bool t26327 = (!truthy(whole3_15669) || !truthy(lv_15576)); t26327 ? Value(t26327) : get(o_15568, NM(107), SITE(17383)); }); truthy(t26328) ? t26328 : Value((px3_15573 <= 56.0)); })) ? null : (truthy(({ const Value t26326 = get(o_15568, NM(1034), SITE(17381)); !truthy(t26326) ? t26326 : get(d_15570, NM(271), SITE(17382)); })) ? ({ double t26316 = Jmin(3.0, (1500.0 / num(get(d_15570, NM(58), SITE(17366))))); Value t26317 = ({ const Value t26315 = get(d_15570, NM(1110), SITE(17367)); truthy(t26315) ? t26315 : Value(((less(get(d_15570, NM(58), SITE(17368)), Value(800.0), 1) && !truthy(get(d_15570, NM(769), SITE(17369)))) ? 3.0 : 1.0)); }); f1548(q2_15668, d_15570, t26316, t26317, (truthy(get(d_15570, NM(769), SITE(17371))) ? 0.8 : (truthy(get(d_15570, NM(1110), SITE(17370))) ? 0.72 : 1.0))); }) : ({ const Value t26325 = ({ const Value t26318 = get(o_15568, NM(1034), SITE(17372)); truthy(t26318) ? t26318 : Value((!truthy(get(d_15570, NM(271), SITE(17373))) && !truthy(get(a2_15569, NM(371), SITE(17374))))); }); !truthy(t26325) ? t26325 : ({ Value t26322 = ({ const Value t26319[] = {i_15564}; call(G.lowOf_1324, undefined, t26319, uint32_t(1)); }); double t26323 = (truthy(get(o_15568, NM(1034), SITE(17377))) ? 3.0 : (((px3_15573 * num(({ const Value t26320 = get(global(NM(1111), SITE(17375)), NM(1112), SITE(17376)); truthy(t26320) ? t26320 : Value(1.0); }))) > 560.0) ? 1.8 : 1.2)); Value t26324 = ({ const Value t26321 = get(o_15568, NM(1034), SITE(17378)); truthy(t26321) ? t26321 : get(o_15568, NM(1113), SITE(17379)); }); f1536(i_15564, d_15570, p_15571, t26322, t26323, t26324, get(o_15568, NM(1034), SITE(17380))); }); }))); double f3_15671 = (truthy(m3_15670) ? (Jmin(1.0, ((px3_15573 - 56.0) / 16.0)) * num(get(m3_15670, NM(101), SITE(17384)))) : 0.0);
if ((f3_15671 < 1.0)) {
(void)f1646(q2_15668, (1.0 - f3_15671), ctx_15563, topL_15594, footL_15595, P14_15580, o_15568, rgb10_15601, lum2_15584, base10_15591);
}
if ((f3_15671 > 0.0)) {
(void)f1647(m3_15670, f3_15671, ctx_15563, base10_15591, o_15568, P14_15580, sun_15585, lum2_15584);
}
if (truthy(({ const Value t26329 = whole3_15669; !truthy(t26329) ? t26329 : element(lit6_15598, 1.0); }))) {
{
const Value t26330 = listOf(element(lit6_15598, 1.0)); Value lx2_15688 = element(t26330, 0.0); Value ly2_15689 = element(t26330, 1.0); Value a__15690 = element(t26330, 2.0); Value c2_15691 = element(t26330, 4.0); Value X02_15692 = element(get(d_15570, NM(503), SITE(17385)), 0.0); Value X12_15693 = element(get(d_15570, NM(503), SITE(17386)), 1.0); double x__15694 = (num(add(X02_15692, X12_15693)) / 2.0); double y__15695 = (num(add(topL_15594, footL_15595)) / 2.0); double h__15696 = ({ double t26331 = ((std::fabs(num(lx2_15688)) * (num(X12_15693) - num(X02_15692))) / 2.0); (t26331 + ((std::fabs(num(ly2_15689)) * (num(topL_15594) - num(footL_15595))) / 2.0)); }); Value g2_15697 = ({ const Value t26332 = ctx_15563; ({ const Value t26333[] = {Value((x__15694 + (num(lx2_15688) * h__15696))), Value((y__15695 + (num(ly2_15689) * h__15696))), Value((x__15694 - (num(lx2_15688) * h__15696))), Value((y__15695 - (num(ly2_15689) * h__15696)))}; invoke(t26332, NM(265), SITE(17387), t26333, uint32_t(4)); }); }); Value n3_15698 = ({ const Value t26336 = ({ const Value t26334 = c2_15691; ({ const Value t26335[] = {regex(TX(1444), "gi")}; invoke(t26334, NM(1045), SITE(17388), t26335, uint32_t(1)); }); }); ({ const Value t26337[] = {Value(function(w1650, "", 1, {}, 2))}; invoke(t26336, NM(16), SITE(17389), t26337, uint32_t(1)); }); });
for (Walk t26338(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.45), Value(0.09)}), listed({Value(0.75), Value(0.0)})})); t26338.next();) { const Value t26339 = listOf(t26338.now()); Value t_15700 = element(t26339, 0.0); Value v2_15701 = element(t26339, 1.0);
(void)({ const Value t26340 = g2_15697; ({ const Value t26341[] = {t_15700, glue({TX(85), n3_15698, TX(1), Value(({ double t26342 = (num(v2_15701) * num(a__15690)); (t26342 * (0.35 + (0.65 * num(lum2_15584)))); })), TX(21)})}; invoke(t26340, NM(43), SITE(17390), t26341, uint32_t(2)); }); });
}
(void)({ const Value t26343 = base10_15591; set(ctx_15563, NM(45), t26343, SITE(17391)); t26343; });
(void)({ const Value t26344 = g2_15697; set(ctx_15563, NM(25), t26344, SITE(17392)); t26344; });
(void)({ const Value t26345 = ctx_15563; ({ const Value t26346[] = {q2_15668}; invoke(t26345, NM(161), SITE(17393), t26346, uint32_t(1)); }); });
}
}
if (((!truthy(whole3_15669) || !truthy(lv_15576)) || (f3_15671 >= 1.0))) {
return undefined;
}
(void)({ const Value t26347 = ctx_15563; invoke(t26347, NM(31), SITE(17394), nullptr, uint32_t(0)); });
(void)({ const Value t26348 = ctx_15563; ({ const Value t26349[] = {q2_15668}; invoke(t26348, NM(290), SITE(17395), t26349, uint32_t(1)); }); });
double N8_15672 = (equal(lv_15576, Value(2.0)) ? 12.0 : 3.0); Value g_15673 = ({ const Value t26350 = ctx_15563; ({ const Value t26351[] = {Value(0.0), topL_15594, Value(0.0), Value((truthy(get(d_15570, NM(271), SITE(17397))) ? (num(topL_15594) - ((num(topL_15594) - num(footL_15595)) * 0.5)) : (num(get(d_15570, NM(428), SITE(17396))) * 0.54)))}; invoke(t26350, NM(265), SITE(17398), t26351, uint32_t(4)); }); }); double v_15674 = (({ double t26353 = ({ double t26352 = (truthy(get(P14_15580, NM(1107), SITE(17400))) ? 0.16 : (truthy(get(o_15568, NM(1034), SITE(17399))) ? 0.46 : 0.26)); (t26352 * (less(lum2_15584, Value(0.2), 0) ? 0.7 : 1.0)); }); (t26353 * (truthy(get(d_15570, NM(271), SITE(17401))) ? 0.5 : 1.0)); }) / N8_15672);
(void)({ const Value t26354 = g_15673; ({ const Value t26355[] = {Value(0.0), glue({TX(85), rgb10_15601, TX(1), Value(v_15674), TX(21)})}; invoke(t26354, NM(43), SITE(17402), t26355, uint32_t(2)); }); });
(void)({ const Value t26356 = g_15673; ({ const Value t26357[] = {Value(0.6), glue({TX(85), rgb10_15601, TX(1), Value((v_15674 * 0.7)), TX(21)})}; invoke(t26356, NM(43), SITE(17403), t26357, uint32_t(2)); }); });
(void)({ const Value t26358 = g_15673; ({ const Value t26359[] = {Value(1.0), TX(1494)}; invoke(t26358, NM(43), SITE(17404), t26359, uint32_t(2)); }); });
(void)({ const Value t26360 = g_15673; set(ctx_15563, NM(158), t26360, SITE(17405)); t26360; });
(void)({ const double t26361 = (num(base10_15591) * (1.0 - f3_15671)); set(ctx_15563, NM(45), Value(t26361), SITE(17406)); t26361; });
{ double e_15702 = 1.0;
for (; (e_15702 <= N8_15672); (e_15702 = (e_15702 + 1.0))) {
{
(void)({ const double t26364 = (({ double t26363 = (truthy(get(d_15570, NM(271), SITE(17407))) ? 7.0 : 18.0); (t26363 * e_15702); }) / N8_15672); set(ctx_15563, NM(162), Value(t26364), SITE(17408)); t26364; });
(void)({ const Value t26365 = ctx_15563; ({ const Value t26366[] = {q2_15668}; invoke(t26365, NM(163), SITE(17409), t26366, uint32_t(1)); }); });
}
} }
if (truthy(get(d_15570, NM(271), SITE(17410)))) {
{
(void)({ const Value t26367 = ctx_15563; invoke(t26367, NM(38), SITE(17411), nullptr, uint32_t(0)); });
return undefined;
}
}
Value Y_15675 = ({ const Value t26368[] = {i_15564}; call(G.lowOf_1324, undefined, t26368, uint32_t(1)); }); double M7_15676 = (equal(lv_15576, Value(2.0)) ? 8.0 : 3.0); Value b_15677 = ({ const Value t26369 = ctx_15563; ({ const Value t26370[] = {Value(0.0), add(Y_15675, Value(((num(get(d_15570, NM(428), SITE(17412))) - num(Y_15675)) * 0.5))), Value(0.0), Y_15675}; invoke(t26369, NM(265), SITE(17413), t26370, uint32_t(4)); }); });
(void)({ const Value t26371 = b_15677; ({ const Value t26372[] = {Value(0.0), TX(1495)}; invoke(t26371, NM(43), SITE(17414), t26372, uint32_t(2)); }); });
(void)({ const Value t26373 = b_15677; ({ const Value t26374[] = {Value(0.6), glue({TX(251), Value((0.5 / M7_15676)), TX(21)})}; invoke(t26373, NM(43), SITE(17415), t26374, uint32_t(2)); }); });
(void)({ const Value t26375 = b_15677; ({ const Value t26376[] = {Value(1.0), glue({TX(251), Value((0.9 / M7_15676)), TX(21)})}; invoke(t26375, NM(43), SITE(17416), t26376, uint32_t(2)); }); });
(void)({ const Value t26377 = b_15677; set(ctx_15563, NM(158), t26377, SITE(17417)); t26377; });
{ double e_15703 = 1.0;
for (; (e_15703 <= M7_15676); (e_15703 = (e_15703 + 1.0))) {
{
(void)({ const double t26379 = ((15.0 * e_15703) / M7_15676); set(ctx_15563, NM(162), Value(t26379), SITE(17418)); t26379; });
(void)({ const Value t26380 = ctx_15563; ({ const Value t26381[] = {q2_15668}; invoke(t26380, NM(163), SITE(17419), t26381, uint32_t(1)); }); });
}
} }
(void)({ const Value t26382 = ctx_15563; invoke(t26382, NM(38), SITE(17420), nullptr, uint32_t(0)); });
return undefined;
}
// function 52436
Value w1807(const Call& c) { Globals& G = *now_; (void)c;   const double side7_17164 = num(c.fn->held_()[0]); const double see3_17165 = num(c.fn->held_()[1]); const Value c2_17132 = c.fn->held_()[2]; const Value css12_17133 = c.fn->held_()[3]; const Value mixc16_17134 = c.fn->held_()[4]; const Value col_17147 = c.fn->held_()[5];  Value l_17252 = c[0]; Value o2_17253 = c[1]; 
double lit6_17254 = ({ double t29955 = ((side7_17164 * (truthy(o2_17253) ? 1.0 : (-1.0))) * 0.7); (t29955 + (truthy(o2_17253) ? (-0.55) : 0.45)); }); double al_17255 = ((std::fabs(lit6_17254) * 0.19) * see3_17165);
if (((al_17255 < 0.01) || !truthy(lengthOf(l_17252, SITE(19442))))) {
return undefined;
}
(void)({ const Value t29956 = c2_17132; invoke(t29956, NM(159), SITE(19443), nullptr, uint32_t(0)); });
for (Walk t29957(l_17252); t29957.next();) { Value p_17256 = t29957.now();
{
(void)f1800(p_17256, c2_17132);
(void)({ const Value t29958 = c2_17132; invoke(t29958, NM(164), SITE(19444), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t29962 = ({ const Value t29959[] = {((lit6_17254 > 0.0) ? ({ const Value t29960[] = {col_17147, listed({Value(240.0), Value(222.0), Value(190.0)}), Value(0.55)}; call(mixc16_17134, undefined, t29960, uint32_t(3)); }) : ({ const Value t29961[] = {col_17147, G.BLACK6_1594, Value(0.5)}; call(mixc16_17134, undefined, t29961, uint32_t(3)); })), Value(Jmin(0.5, (al_17255 * 1.5)))}; call(css12_17133, undefined, t29959, uint32_t(2)); }); set(c2_17132, NM(25), t29962, SITE(19445)); t29962; });
(void)({ const Value t29963 = c2_17132; invoke(t29963, NM(161), SITE(19446), nullptr, uint32_t(0)); });
return undefined;
}
// function 53060
Value w1856(const Call& c) { (void)c;   const Value z_17628 = c.fn->held_()[0]; const Value e_17627 = c.fn->held_()[1];  Value X_17629 = c[0]; 
return Value((num(add(({ const Value t30461[] = {X_17629}; call(z_17628, undefined, t30461, uint32_t(1)); }), e_17627)) - 0.3));
}
// function 53225
Value w1887(const Call& c) { (void)c;     Value q2_17828 = c[0]; 
return Value(less(get(q2_17828, NM(187), SITE(20030)), Value(0.3), 1));
}
// function 53888
Value w1952(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_18079 = c.fn->held_()[0];  Value o_18289 = c[0]; 
return ({ const Value t31679[] = {({ const Value t31680 = L3_18079; ({ const Value t31681[] = {o_18289}; invoke(t31680, NM(267), SITE(20366), t31681, uint32_t(1)); }); }), ({ const Value t31682[] = {({ const Value t31683 = L3_18079; ({ const Value t31684[] = {o_18289}; invoke(t31683, NM(204), SITE(20367), t31684, uint32_t(1)); }); }), get(L3_18079, NM(231), SITE(20368)), Value(0.34)}; call(G.mixc2_1629, undefined, t31682, uint32_t(3)); }), Value((0.85 * num(get(L3_18079, NM(1326), SITE(20369)))))}; call(G.mixc2_1629, undefined, t31679, uint32_t(3)); });
}
// function 56745
Value w2073(const Call& c) { Globals& G = *now_; (void)c;   const double m3_19568 = num(c.fn->held_()[0]); const Value lit6_19578 = c.fn->held_()[1]; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X_19569 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y_19570 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_19571 = c.fn->held_()[6]; Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_19572 = num(c.fn->held_()[8]); const Value i_19567 = c.fn->held_()[9];  const Value t35828 = listOf(c[0]); Value a2_19609 = element(t35828, 0.0); Value b_19610 = element(t35828, 1.0); Value j_19611 = c[1]; 
Value q2_19612 = ({ const Value t35829[] = {Value((m3_19568 * 2.2)), Value(1.1), Value(2.4)}; call(G.clamp4_222, undefined, t35829, uint32_t(3)); });
(void)({ Value t35831 = c2_18573->v; ({ const Value t35830 = f2069(Value(0.9), j_19611, L3_18630, r_19571, win3_18652, haze2_19572, i_19567); set(t35831, NM(25), t35830, SITE(23008)); t35830; }); });
(void)({ const Value t35832 = c2_18573->v; ({ const Value t35833[] = {({ Value t35834 = X_19569->v; add(t35834, Value((num(a2_19609) * m3_19568))); }), Value(({ Value t35835 = y_19570->v; (num(t35835) - (num(b_19610) * m3_19568)); })), q2_19612, q2_19612}; invoke(t35832, NM(44), SITE(23009), t35833, uint32_t(4)); }); });
return undefined;
}
// stroll2 57419
Value f2099(Value q2_19870, Value reach7_19871, Value speed_19872, Value look7_19873, Value pet2_19874, Value friend_19875, Box* time_18588, Box* folk3_18777, Box* animal_18779, Box* note2_18677, Box* c2_18573, Box* PX_18609, Value box10_18574, Box* right_18608, Box* WX_18631, Box* f3_18594, Box* dz_18586, Box* PY_18610, Value world_18575, Box* land_18591, Box* tone3_18672, Box* L3_18630, Box* line8_18668, Box* airy2_18670, Box* carX_18604, Box* s2_18596, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Box* v_18583, Box* vel_18582, Box* k_18593, Box* H0_18603, Box* yh_18606, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* pale2_18667, Box* white2_18624, Box* here3_18601, Box* here__18628, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* across2_18743, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* veh_18823, Box* lives_18773, Box* herd_18781, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679) { 
double T5_19876 = ((num(reach7_19871) * 2.0) / num(speed_19872)); double u_19877 = Jmod(num(({ double t36313 = (num(time_18588->v) / T5_19876); add(Value(t36313), ({ const Value t36311 = q2_19870; ({ const Value t36312[] = {Value(1.0)}; invoke(t36311, NM(126), SITE(23288), t36312, uint32_t(1)); }); })); })), 2.0); double go4_19878 = ((u_19877 < 1.0) ? u_19877 : (2.0 - u_19877)); double dir_19879 = ((u_19877 < 1.0) ? 1.0 : (-1.0)); Value X13_19880 = ({ Value t36314 = get(q2_19870, NM(77), SITE(23289)); add(t36314, Value((((go4_19878 - 0.5) * 2.0) * num(reach7_19871)))); }); double walk5_19881 = ({ double t36315 = ((((go4_19878 * num(reach7_19871)) * 2.0) / 0.72) * M_PI); (t36315 * (truthy(get(look7_19873, NM(135), SITE(23291))) ? (1.0 / num(get(look7_19873, NM(135), SITE(23290)))) : 1.0)); });
(void)({ Value t36317 = get(q2_19870, NM(108), SITE(23292)); f2097(X13_19880, t36317, ({ Obj* t36316 = object(5); copyInto(t36316, look7_19873); t36316->put(NM(111), Value(walk5_19881)); t36316->put(NM(114), Value(dir_19879)); t36316->put(NM(921), pet2_19874); t36316->put(NM(49), add(Value(700000.0), get(q2_19870, NM(110), SITE(23293)))); Value{t36316}; }), note2_18677, c2_18573, PX_18609, box10_18574, right_18608, WX_18631, f3_18594, dz_18586, PY_18610, world_18575, land_18591, tone3_18672, L3_18630, line8_18668, airy2_18670, time_18588, carX_18604, s2_18596, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, k_18593, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); });
if (truthy(friend_19875)) {
(void)({ double t36319 = (num(X13_19880) - (dir_19879 * 1.1)); Value t36320 = get(q2_19870, NM(108), SITE(23294)); f2097(Value(t36319), t36320, ({ Obj* t36318 = object(5); copyInto(t36318, friend_19875); t36318->put(NM(111), Value((walk5_19881 + 1.0))); t36318->put(NM(114), Value(dir_19879)); t36318->put(NM(135), Value(0.97)); t36318->put(NM(49), add(Value(800000.0), get(q2_19870, NM(110), SITE(23295)))); Value{t36318}; }), note2_18677, c2_18573, PX_18609, box10_18574, right_18608, WX_18631, f3_18594, dz_18586, PY_18610, world_18575, land_18591, tone3_18672, L3_18630, line8_18668, airy2_18670, time_18588, carX_18604, s2_18596, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, k_18593, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); });
}
if (truthy(pet2_19874)) {
(void)({ Value t36324 = add(X13_19880, Value((dir_19879 * 1.5))); Value t36325 = get(q2_19870, NM(108), SITE(23296)); f2100(pet2_19874, t36324, t36325, made(SHAPE(399), {Value(dir_19879), Value((walk5_19881 * 1.8)), ({ Value t36323 = listed({TX(1817), TX(1818), TX(1819)}); element(t36323, double(i32((num(({ const Value t36321 = q2_19870; ({ const Value t36322[] = {Value(6.0)}; invoke(t36321, NM(126), SITE(23297), t36322, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value((num(time_18588->v) * 5.0))}), note2_18677, c2_18573, PX_18609, box10_18574, right_18608, f3_18594, dz_18586, PY_18610, world_18575, land_18591, tone3_18672, L3_18630, airy2_18670, time_18588, line8_18668, WX_18631, here3_18601, carX_18604, s2_18596, yh_18606, H0_18603, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); });
}
return undefined;
}
Value w2099(const Call& c) { (void)c; Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_18677 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_18574 = c.fn->held_()[6]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18575 = c.fn->held_()[12]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value st4_18576 = c.fn->held_()[20]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2099(c[0], c[1], c[2], c[3], c[4], c[5], time_18588, folk3_18777, animal_18779, note2_18677, c2_18573, PX_18609, box10_18574, right_18608, WX_18631, f3_18594, dz_18586, PY_18610, world_18575, land_18591, tone3_18672, L3_18630, line8_18668, airy2_18670, carX_18604, s2_18596, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, k_18593, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, lives_18773, herd_18781, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)); }
// low9 57607
Value f2303(Value i_21054, Value V3_18711, Value N__18713, Value A3_18712, Box* PX_18609, Box* X02_18707, double dX_18706, Box* PY_18610, Value P14_18710, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { 
Value z_21055 = (less(element(V3_18711, i_21054), Value(1.0), 1) ? element(N__18713, i_21054) : Value((num(element(A3_18712, i_21054)) - 1.0)));
return listed({f2216(add(X02_18707->v, Value((num(i_21054) * dX_18706))), z_21055, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(Value(({ Value t38902 = element(P14_18710, i_21054); (num(t38902) - num((less(element(V3_18711, i_21054), Value(1.0), 1) ? element(V3_18711, i_21054) : Value(0.0)))); })), z_21055, yh_18606, H0_18603, f3_18594, dz_18586))});
}
// function 69292
Value w2584(const Call& c) { (void)c;   const double Xa_22866 = num(c.fn->held_()[0]); const Value Xb_22867 = c.fn->held_()[1];  Value q3_22881 = c[0]; 
return Value((((equal(get(q3_22881, NM(56), SITE(27268)), TX(52)) && !truthy(get(q3_22881, NM(94), SITE(27269)))) && less(get(q3_22881, NM(75), SITE(27270)), Value(Xa_22866), 1)) && less(get(q3_22881, NM(77), SITE(27271)), Xb_22867, 0)));
}
// function 72705
Value w2692(const Call& c) { (void)c;   const Value w_23641 = c.fn->held_()[0];  Value __23676 = c[0]; Value e_23677 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(add(w_23641, Value(0.8))) * num(e_23677)) / 17.0))), Value(2.72)}), listed({Value(((num(w_23641) * num(e_23677)) / 17.0)), Value(3.28)})});
}
// b 75521
Value f2785(double y02_24465, double y12_24466, double k_24467, Value P14_24446, double a2_24447, double w_24458, Value h4_24448, Value body3_24457, bool fine_24453) { 
return ({ const Value t46042 = P14_24446; ({ const Value t46043[] = {listed({listed({Value((a2_24447 - (w_24458 * k_24467))), Value((num(h4_24448) * y02_24465))}), listed({Value((a2_24447 - (w_24458 * k_24467))), Value((num(h4_24448) * y12_24466))}), listed({Value((a2_24447 + (w_24458 * k_24467))), Value((num(h4_24448) * y12_24466))}), listed({Value((a2_24447 + (w_24458 * k_24467))), Value((num(h4_24448) * y02_24465))})}), body3_24457, Value(fine_24453)}; invoke(t46042, NM(245), SITE(29284), t46043, uint32_t(3)); }); });
}
// open11 75582
Value f2796(double X_24538, Value world_24526, Value sd_24529, Value K_24513, Value z_24514) { Globals& G = *now_; 
return ({ const Value t46264 = ({ const Value t46261 = ({ const Value t46258 = ({ const bool t46255 = (less(({ const Value t46250 = world_24526; ({ const Value t46251[] = {Value(X_24538), Value(function(w2797, "", 1, {}, 2))}; invoke(t46250, NM(302), SITE(29416), t46251, uint32_t(2)); }); }), Value(0.55), 1) && less(({ const Value t46252[] = {sd_24529, Value(2321.0), Value((X_24538 / 700.0))}; call(G.noise_227, undefined, t46252, uint32_t(3)); }), Value((-0.42)), 1)); !t46255 ? Value(t46255) : ({ const Value t46253 = K_24513; ({ const Value t46254[] = {Value(X_24538), Value(26.0)}; invoke(t46253, NM(305), SITE(29417), t46254, uint32_t(2)); }); }); }); !truthy(t46258) ? t46258 : Value(!truthy(({ const Value t46256 = get(K_24513, NM(197), SITE(29418)); ({ const Value t46257[] = {Value(function(w2798, "", 1, {Value(X_24538)}, 2))}; invoke(t46256, NM(55), SITE(29419), t46257, uint32_t(1)); }); }))); }); !truthy(t46261) ? t46261 : Value(less(({ const Value t46259 = get(K_24513, NM(78), SITE(29420)); ({ const Value t46260[] = {Value(X_24538), z_24514}; invoke(t46259, NM(371), SITE(29421), t46260, uint32_t(2)); }); }), Value(0.8), 1)); }); !truthy(t46264) ? t46264 : Value(less(({ const Value t46262 = get(K_24513, NM(78), SITE(29422)); ({ const Value t46263[] = {Value(X_24538), z_24514}; invoke(t46262, NM(306), SITE(29423), t46263, uint32_t(2)); }); }), Value(1.0), 0)); });
}
// r 80199
Value f2887(double n3_25360, Value sd_25341, Value i_25338) { Globals& G = *now_; 
return ({ const Value t48011[] = {sd_25341, Value((3320.0 + n3_25360)), i_25338}; call(G.hash_226, undefined, t48011, uint32_t(3)); });
}
// thicket 81562
Value f2891(Value K_25398, Value n3_25399, Value z_25400, Value i0_25401, Value N8_25402, Value x02_25403, Value dx_25404, Value SP_25405, Value Y_25406) { Globals& G = *now_; 
const Value t48043 = K_25398; needObject(t48043); Value c2_25407 = get(t48043, NM(128), SITE(30321)); Value css12_25408 = get(t48043, NM(233), SITE(30322)); Value L3_25409 = get(t48043, NM(171), SITE(30323)); Value PY_25410 = get(t48043, NM(297), SITE(30324)); Value land_25411 = get(t48043, NM(78), SITE(30325)); Value world_25412 = get(t48043, NM(119), SITE(30326)); Value f3_25413 = get(t48043, NM(181), SITE(30327)); Value dz_25414 = get(t48043, NM(285), SITE(30328)); double m3_25415 = (num(f3_25413) / num(add(z_25400, dz_25414))); Value q2_25416 = element(get(land_25411, NM(611), SITE(30329)), n3_25399); Value base10_25417 = ({ const Value t48044[] = {Value(0.0), z_25400}; call(PY_25410, undefined, t48044, uint32_t(2)); }); Value col_25418 = ({ const Value t48045 = K_25398; ({ const Value t48046[] = {z_25400, ({ const Value t48047 = L3_25409; ({ const Value t48048[] = {listed({Value(84.0), Value(100.0), Value(65.0)})}; invoke(t48047, NM(267), SITE(30330), t48048, uint32_t(1)); }); })}; invoke(t48045, NM(284), SITE(30331), t48046, uint32_t(2)); }); }); Value foot_2_25419 = ({ const Value t48049 = K_25398; ({ const Value t48050[] = {z_25400, ({ const Value t48051 = K_25398; ({ const Value t48052[] = {({ const Value t48053 = L3_25409; ({ const Value t48054[] = {listed({Value(52.0), Value(62.0), Value(46.0)})}; invoke(t48053, NM(267), SITE(30332), t48054, uint32_t(1)); }); }), G.BLACK14_2470, Value(0.2)}; invoke(t48051, NM(234), SITE(30333), t48052, uint32_t(3)); }); })}; invoke(t48049, NM(284), SITE(30334), t48050, uint32_t(2)); }); });
Box* l_25420 = box(Value(array()));

{ double i_25423 = 0.0;
for (; less(Value(i_25423), N8_25402, 0); (i_25423 = (i_25423 + 1.0))) {
{
Value h4_25424 = ({ Value t48058 = get(q2_25416, NM(182), SITE(30335)); element(t48058, ({ const Value t48056 = land_25411; ({ const Value t48057[] = {n3_25399, f3_25413, add(i0_25401, Value(i_25423))}; invoke(t48056, NM(1380), SITE(30336), t48057, uint32_t(3)); }); })); }); double X_25425 = (num(add(i0_25401, Value(i_25423))) * num(dx_25404));
if ((less(h4_25424, Value(0.2), 1) && less(({ Value t48061 = ({ const Value t48059[] = {K_25398, Value(X_25425), TX(2043)}; call(G.share3_2504, undefined, t48059, uint32_t(3)); }); add(t48061, ({ const Value t48060[] = {K_25398, Value(X_25425), TX(2044)}; call(G.share3_2504, undefined, t48060, uint32_t(3)); })); }), Value(0.5), 1))) {
(void)({ const Value t48062 = l_25420->v; ({ const Value t48063[] = {listed({add(x02_25403, Value((i_25423 * num(SP_25405)))), ({ const Value t48064[] = {add(h4_25424, Value(({ Value t48068 = element(G.WALL2_2505, z_25400); (num(t48068) * ({ double t48067 = (0.55 + (0.5 * num(({ const Value t48065[] = {get(world_25412, NM(106), SITE(30337)), add(Value(1640.0), n3_25399), Value((num(add(i0_25401, Value(i_25423))) / 5.0))}; call(G.noise_227, undefined, t48065, uint32_t(3)); })))); (t48067 + (0.22 * num(({ const Value t48066[] = {get(world_25412, NM(106), SITE(30338)), Value(1641.0), add(i0_25401, Value(i_25423)), n3_25399}; call(G.hash_226, undefined, t48066, uint32_t(4)); })))); })); }))), z_25400}; call(PY_25410, undefined, t48064, uint32_t(2)); })})}; invoke(t48062, NM(2), SITE(30339), t48063, uint32_t(1)); }); });
} else {
(void)f2892(l_25420, c2_25407, base10_25417, css12_25408, col_25418, K_25398, L3_25409, z_25400, foot_2_25419, m3_25415);
}
}
} }
(void)f2892(l_25420, c2_25407, base10_25417, css12_25408, col_25418, K_25398, L3_25409, z_25400, foot_2_25419, m3_25415);
return undefined;
}
// function 82718
Value w2915(const Call& c) { (void)c;   const Value c2_25723 = c.fn->held_()[0]; const Value P14_25715 = c.fn->held_()[1]; const Value a2_25716 = c.fn->held_()[2]; const Value h4_25717 = c.fn->held_()[3];  const Value t48623 = listOf(c[0]); Value x_25732 = element(t48623, 0.0); Value y_25733 = element(t48623, 1.0); Value i_25734 = c[1]; 
return ({ const Value t48624 = c2_25723; const Value t48625 = element(t48624, (truthy(i_25734) ? TX(102) : TX(103))); ({ const Value t48626[] = {({ const Value t48627 = P14_25715; ({ const Value t48628[] = {add(a2_25716, Value((num(x_25732) * num(h4_25717))))}; invoke(t48627, NM(83), SITE(30728), t48628, uint32_t(1)); }); }), ({ const Value t48629 = P14_25715; ({ const Value t48630[] = {Value((num(y_25733) * num(h4_25717)))}; invoke(t48629, NM(241), SITE(30729), t48630, uint32_t(1)); }); })}; call(t48625, t48624, t48626, uint32_t(2)); }); });
}
// function 89503
Value w3105(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_27125 = c.fn->held_()[0]; const double X_27201 = num(c.fn->held_()[1]); const double z_27203 = num(c.fn->held_()[2]); const Value K_27113 = c.fn->held_()[3]; const Value c2_27116 = c.fn->held_()[4]; const Value time_27118 = c.fn->held_()[5]; const Value Q2_27114 = c.fn->held_()[6]; const Value seen2_27123 = c.fn->held_()[7];   
(void)f3088(TX(2129), Value(X_27201), Value(z_27203), Value(5.0), Value(3.0), Value(1.0), G.FOUNTAIN_2767, seen2_27123, K_27113, Q2_27114);
double m3_27215 = ({ Value t52097 = get(K_27113, NM(181), SITE(32801)); (num(t52097) / num(add(Value(z_27203), get(K_27113, NM(285), SITE(32802))))); });
(void)({ const Value t52100 = ({ const Value t52098 = K_27113; ({ const Value t52099[] = {listed({Value(214.0), Value(236.0), Value(244.0)}), Value(0.75)}; invoke(t52098, NM(233), SITE(32803), t52099, uint32_t(2)); }); }); set(c2_27116, NM(158), t52100, SITE(32804)); t52100; });
(void)({ const double t52101 = 1.0; set(c2_27116, NM(162), Value(t52101), SITE(32805)); t52101; });
(void)({ const Value t52102 = c2_27116; invoke(t52102, NM(159), SITE(32806), nullptr, uint32_t(0)); });
{ double e_27216 = 0.0;
for (; (e_27216 < 7.0); (e_27216 = (e_27216 + 1.0))) {
{
double a2_27217 = ({ double t52105 = ((e_27216 - 3.0) * 0.4); (t52105 * (0.9 + (0.1 * std::sin(({ double t52104 = (num(time_27118) * 3.0); (t52104 + e_27216); }))))); }); Value x_27218 = ({ const Value t52106 = K_27113; ({ const Value t52107[] = {Value(X_27201), Value(z_27203)}; invoke(t52106, NM(296), SITE(32807), t52107, uint32_t(2)); }); }); Value y_27219 = ({ const Value t52108 = K_27113; ({ const Value t52109[] = {add(({ const Value t52110 = Q2_27114; ({ const Value t52111[] = {Value(X_27201)}; invoke(t52110, NM(364), SITE(32808), t52111, uint32_t(1)); }); }), Value(2.3)), Value(z_27203)}; invoke(t52108, NM(297), SITE(32809), t52109, uint32_t(2)); }); });
(void)({ const Value t52112 = c2_27116; ({ const Value t52113[] = {x_27218, y_27219}; invoke(t52112, NM(166), SITE(32810), t52113, uint32_t(2)); }); });
(void)({ const Value t52114 = c2_27116; ({ const Value t52115[] = {add(x_27218, Value(((a2_27217 * 0.7) * m3_27215))), Value((num(y_27219) - (1.3 * m3_27215))), add(x_27218, Value(((a2_27217 * 1.9) * m3_27215))), add(y_27219, Value((1.6 * m3_27215)))}; invoke(t52114, NM(212), SITE(32811), t52115, uint32_t(4)); }); });
}
} }
(void)({ const Value t52116 = c2_27116; invoke(t52116, NM(163), SITE(32812), nullptr, uint32_t(0)); });
return undefined;
}
// molten 90170
Value f3180(Value K_27662, Value Q2_27663, double z_27664) { Globals& G = *now_; 
if (truthy(get(K_27662, NM(1595), SITE(33465)))) {
{
(void)({ const Value t53311 = K_27662; ({ const Value t53312[] = {TX(2156), made(SHAPE(474), {Value(z_27664)})}; invoke(t53311, NM(1595), SITE(33466), t53312, uint32_t(2)); }); });
return undefined;
}
}
const Value t53313 = K_27662; needObject(t53313); Value c2_27665 = get(t53313, NM(128), SITE(33467)); Value time_27666 = get(t53313, NM(123), SITE(33468)); const Value t53315 = listOf(({ const Value t53314[] = {K_27662, Value(z_27664), Value(9.0)}; call(G.span3_2740, undefined, t53314, uint32_t(3)); })); Value x02_27667 = element(t53315, 0.0); Value x12_27668 = element(t53315, 1.0); double a2_27669 = Jmax(num(x02_27667), num(add(({ const Value t53316 = Q2_27663; ({ const Value t53317[] = {Value(z_27664)}; invoke(t53316, NM(95), SITE(33469), t53317, uint32_t(1)); }); }), Value(6.0)))); double b_27670 = Jmin(num(x12_27668), (num(({ const Value t53318 = Q2_27663; ({ const Value t53319[] = {Value(z_27664)}; invoke(t53318, NM(96), SITE(33470), t53319, uint32_t(1)); }); })) - 6.0));
if ((b_27670 <= a2_27669)) {
return undefined;
}
double m3_27672 = ({ Value t53320 = get(K_27662, NM(181), SITE(33471)); (num(t53320) / num(add(Value(z_27664), get(K_27662, NM(285), SITE(33472))))); }); double h4_27673 = Jmax(2.4, (2.2 * m3_27672)); Value g_27674 = ({ const Value t53321 = c2_27665; ({ const Value t53322[] = {Value(0.0), Value((num(f3181(get(K_27662, NM(77), SITE(33473)), K_27662, Q2_27663, z_27664)) - (26.0 * m3_27672))), Value(0.0), add(f3181(get(K_27662, NM(77), SITE(33474)), K_27662, Q2_27663, z_27664), Value(h4_27673))}; invoke(t53321, NM(265), SITE(33475), t53322, uint32_t(4)); }); });
(void)({ const Value t53323 = g_27674; ({ const Value t53324[] = {Value(0.0), ({ const Value t53325 = K_27662; ({ const Value t53326[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.0)}; invoke(t53325, NM(233), SITE(33476), t53326, uint32_t(2)); }); })}; invoke(t53323, NM(43), SITE(33477), t53324, uint32_t(2)); }); });
(void)({ const Value t53327 = g_27674; ({ const Value t53328[] = {Value(1.0), ({ const Value t53329 = K_27662; ({ const Value t53330[] = {listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t53329, NM(233), SITE(33478), t53330, uint32_t(2)); }); })}; invoke(t53327, NM(43), SITE(33479), t53328, uint32_t(2)); }); });
(void)({ const Value t53331 = g_27674; set(c2_27665, NM(25), t53331, SITE(33480)); t53331; });
(void)({ const Value t53332 = c2_27665; ({ const Value t53333[] = {({ const Value t53334 = K_27662; ({ const Value t53335[] = {Value(a2_27669), Value(z_27664)}; invoke(t53334, NM(296), SITE(33481), t53335, uint32_t(2)); }); }), Value((num(f3181(get(K_27662, NM(77), SITE(33482)), K_27662, Q2_27663, z_27664)) - (26.0 * m3_27672))), Value(({ Value t53340 = ({ const Value t53336 = K_27662; ({ const Value t53337[] = {Value(b_27670), Value(z_27664)}; invoke(t53336, NM(296), SITE(33483), t53337, uint32_t(2)); }); }); (num(t53340) - num(({ const Value t53338 = K_27662; ({ const Value t53339[] = {Value(a2_27669), Value(z_27664)}; invoke(t53338, NM(296), SITE(33484), t53339, uint32_t(2)); }); }))); })), Value(((26.0 * m3_27672) + h4_27673))}; invoke(t53332, NM(44), SITE(33485), t53333, uint32_t(4)); }); });
(void)({ const Value t53341 = c2_27665; invoke(t53341, NM(159), SITE(33486), nullptr, uint32_t(0)); });
(void)({ const Value t53342 = c2_27665; ({ const Value t53343[] = {({ const Value t53344 = K_27662; ({ const Value t53345[] = {Value(a2_27669), Value(z_27664)}; invoke(t53344, NM(296), SITE(33487), t53345, uint32_t(2)); }); }), f3181(Value(a2_27669), K_27662, Q2_27663, z_27664)}; invoke(t53342, NM(166), SITE(33488), t53343, uint32_t(2)); }); });
(void)({ const Value t53346 = c2_27665; ({ const Value t53347[] = {({ const Value t53348 = K_27662; ({ const Value t53349[] = {Value(b_27670), Value(z_27664)}; invoke(t53348, NM(296), SITE(33489), t53349, uint32_t(2)); }); }), f3181(Value(b_27670), K_27662, Q2_27663, z_27664)}; invoke(t53346, NM(165), SITE(33490), t53347, uint32_t(2)); }); });
(void)({ const Value t53350 = c2_27665; ({ const Value t53351[] = {({ const Value t53352 = K_27662; ({ const Value t53353[] = {Value(b_27670), Value(z_27664)}; invoke(t53352, NM(296), SITE(33491), t53353, uint32_t(2)); }); }), add(f3181(Value(b_27670), K_27662, Q2_27663, z_27664), Value(h4_27673))}; invoke(t53350, NM(165), SITE(33492), t53351, uint32_t(2)); }); });
(void)({ const Value t53354 = c2_27665; ({ const Value t53355[] = {({ const Value t53356 = K_27662; ({ const Value t53357[] = {Value(a2_27669), Value(z_27664)}; invoke(t53356, NM(296), SITE(33493), t53357, uint32_t(2)); }); }), add(f3181(Value(a2_27669), K_27662, Q2_27663, z_27664), Value(h4_27673))}; invoke(t53354, NM(165), SITE(33494), t53355, uint32_t(2)); }); });
(void)({ const Value t53360 = ({ const Value t53358 = K_27662; ({ const Value t53359[] = {listed({Value(255.0), Value(176.0), Value(84.0)})}; invoke(t53358, NM(233), SITE(33495), t53359, uint32_t(1)); }); }); set(c2_27665, NM(25), t53360, SITE(33496)); t53360; });
(void)({ const Value t53361 = c2_27665; invoke(t53361, NM(161), SITE(33497), nullptr, uint32_t(0)); });
(void)({ const Value t53364 = ({ const Value t53362 = K_27662; ({ const Value t53363[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.8)}; invoke(t53362, NM(233), SITE(33498), t53363, uint32_t(2)); }); }); set(c2_27665, NM(25), t53364, SITE(33499)); t53364; });
double off3_27675 = (num(time_27666) * 1.6);
{ double i_27677 = std::floor(((a2_27669 - off3_27675) / 7.0));
for (; (i_27677 < ((b_27670 - off3_27675) / 7.0)); (i_27677 = (i_27677 + 1.0))) {
{
Value r_27678 = ({ const Value t53366[] = {Value(3.0), Value(i_27677)}; call(G.hash_226, undefined, t53366, uint32_t(2)); });
if (less(r_27678, Value(0.6), 1)) {
continue;
}
double X_27679 = ((i_27677 * 7.0) + off3_27675);
if (((X_27679 < a2_27669) || ((X_27679 + 4.0) > b_27670))) {
continue;
}
(void)({ const Value t53367 = c2_27665; ({ const Value t53368[] = {({ const Value t53369 = K_27662; ({ const Value t53370[] = {Value(X_27679), Value(z_27664)}; invoke(t53369, NM(296), SITE(33500), t53370, uint32_t(2)); }); }), ({ Value t53372 = f3181(Value(X_27679), K_27662, Q2_27663, z_27664); add(t53372, Value((h4_27673 * (0.2 + (0.5 * num(({ const Value t53371[] = {Value(4.0), Value(i_27677)}; call(G.hash_226, undefined, t53371, uint32_t(2)); }))))))); }), Value(((1.5 + (3.0 * num(r_27678))) * m3_27672)), Value(Jmax(1.0, (0.4 * m3_27672)))}; invoke(t53367, NM(44), SITE(33501), t53368, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 90422
Value w3207(const Call& c) { (void)c;   const Value q2_27852 = c.fn->held_()[0];  Value v_27863 = c[0]; Value i2_27864 = c[1]; 
return Value((num(add(v_27863, element(q2_27852, i2_27864))) / 2.0));
}
// function 90603
Value w3240(const Call& c) { (void)c;   const Value cl_27984 = c.fn->held_()[0];  Value x_27994 = c[0]; Value e_27995 = c[1]; Value y_27996 = c[2]; 
return ({ const Value t54019 = ({ const Value t54018[] = {x_27994, e_27995, y_27996}; call(cl_27984, undefined, t54018, uint32_t(3)); }); ({ const Value t54020[] = {Value(function(w3241, "", 0, {e_27995}, 2))}; invoke(t54019, NM(16), SITE(33968), t54020, uint32_t(1)); }); });
}
// function 90607
Value w3242(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t54024[] = {Value(0.014)}; call(G.space_2790, undefined, t54024, uint32_t(1)); });
}
// fit3 91334
Value f3269(Value t_28341, double h5_28342, Value q__28343, Value P14_28327, Value K_28316) { Globals& G = *now_; 
return ({ const Value t54700 = P14_28327; ({ const Value t54701[] = {t_28341, Value((-1.65)), Value(3.7), Value(Jmin(h5_28342, (4.5 / (num(lengthOf(t_28341, SITE(34388))) * 0.44)))), ({ const Value t54702[] = {K_28316, q__28343, Value(0.95)}; call(G.lit4_2816, undefined, t54702, uint32_t(3)); })}; invoke(t54700, NM(37), SITE(34389), t54701, uint32_t(5)); }); });
}
// r 92827
Value f3336(double q2_28853, Value sd_28768, Value n3_28741, Box* e_28845, Box* i_28844) { Globals& G = *now_; 
return ({ const Value t55867[] = {sd_28768, add(({ double t55868 = (3030.0 + (num(n3_28741) * 4.0)); add(Value(t55868), e_28845->v); }), Value((q2_28853 * 50.0))), i_28844->v}; call(G.hash_226, undefined, t55867, uint32_t(3)); });
}
// function 95360
Value w3465(const Call& c) { (void)c;     Value v_29859 = c[0]; 
return Value((num(v_29859) * 0.9));
}
// function 98081
Value w3632(const Call& c) { (void)c;     Value r_31070 = c[0]; 
return ({ const Value t61473 = get(r_31070, NM(1658), SITE(37966)); truthy(t61473) ? t61473 : Value(0.0); });
}
// h4 101091
Value f3686(double e_31529, Value sd_31487, double k_31501) { Globals& G = *now_; 
return ({ const Value t62167[] = {sd_31487, Value((763.0 + e_31529)), Value(k_31501)}; call(G.hash_226, undefined, t62167, uint32_t(3)); });
}
// base10 101100
Value f3691(Value a2_31554, double b_31555, Value c2_31556, double d2_31557, double k2_31558, Value wall5_31543, Value under12_31549, Value out10_31481, Value L3_31480, Box* y02_31518, Value sc_31479, Value q2_31504, Value v_31516, Value side7_31495, double X_31500) { Globals& G = *now_; 
Value C5_31559 = f3684(({ const Value t62236[] = {wall5_31543, under12_31549, Value(0.55)}; call(G.mixc5_3204, undefined, t62236, uint32_t(3)); }), k2_31558); Value p2_31560 = f3689(a2_31554, b_31555, y02_31518, sc_31479, out10_31481, q2_31504, v_31516, side7_31495, X_31500); Value q3_31561 = f3689(c2_31556, d2_31557, y02_31518, sc_31479, out10_31481, q2_31504, v_31516, side7_31495, X_31500);
double low9_31562 = 0.0;
{ double e_31563 = 1.0;
for (; (e_31563 < 8.0); (e_31563 = (e_31563 + 1.0))) {
{
double u2_31564 = (e_31563 / 8.0);
(void)(low9_31562 = ({ double t62244 = low9_31562; Jmin(t62244, ({ double t62243 = (({ Value t62241 = ({ Value t62240 = ({ const Value t62238[] = {a2_31554, c2_31556, Value(u2_31564)}; call(G.mix3_223, undefined, t62238, uint32_t(3)); }); f3687(t62240, ({ const Value t62239[] = {Value(b_31555), Value(d2_31557), Value(u2_31564)}; call(G.mix3_223, undefined, t62239, uint32_t(3)); }), sc_31479, out10_31481, q2_31504, v_31516, side7_31495, X_31500); }); (num(t62241) - num(get(out10_31481, NM(8), SITE(38360)))); }) - 0.15); (t62243 - num(({ const Value t62242[] = {element(p2_31560, 1.0), element(q3_31561, 1.0), Value(u2_31564)}; call(G.mix3_223, undefined, t62242, uint32_t(3)); }))); })); }));
}
} }
(void)({ const Value t62245 = p2_31560; const Value t62246 = Value(1.0); const Value t62247 = element(t62245, t62246); const Value t62248 = add(t62247, Value(low9_31562)); put(t62245, t62246, t62248); t62248; });
(void)({ const Value t62249 = q3_31561; const Value t62250 = Value(1.0); const Value t62251 = element(t62249, t62250); const Value t62252 = add(t62251, Value(low9_31562)); put(t62249, t62250, t62252); t62252; });
(void)({ const Value t62253 = L3_31480; ({ const Value t62254[] = {p2_31560, q3_31561, f3688(c2_31556, d2_31557, Value(0.25), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a2_31554, b_31555, Value(0.25), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), C5_31559, Value(3.0)}; invoke(t62253, NM(1626), SITE(38361), t62254, uint32_t(6)); }); });
return undefined;
}
// vapour 101254
Value f3692(Value A3_31569, Value st4_31570, Value light4_31571) { Globals& G = *now_; 
Value l_31572 = Value(array()); Value e_31573 = get(A3_31569, NM(805), SITE(38362)); Value s2_31574 = get(st4_31570, NM(77), SITE(38363)); Value time_31575 = ({ const Value t62255 = get(st4_31570, NM(123), SITE(38364)); truthy(t62255) ? t62255 : Value(0.0); });
for (Walk t62256(({ const Value t62257 = get(get(A3_31569, NM(1668), SITE(38365)), NM(197), SITE(38366)); invoke(t62257, NM(1296), SITE(38367), nullptr, uint32_t(0)); })); t62256.next();) { Value q2_31582 = t62256.now();
if ((({ Value t62258 = get(q2_31582, NM(77), SITE(38368)); less(t62258, Value((num(s2_31574) - 130.0)), 1); }) && ({ Value t62259 = get(q2_31582, NM(77), SITE(38369)); less(t62259, add(s2_31574, Value(1500.0)), 0); }))) {
{
for (Walk t62260(get(q2_31582, NM(440), SITE(38370))); t62260.next();) { Value i_31583 = t62260.now();
if (truthy(({ Value t62262; t62262 = ({ const Value t62263 = i_31583; if (t62263.none()) goto L62261; get(t62263, NM(1669), SITE(38371)); }); L62261: t62262; }))) {
for (Walk t62264(get(i_31583, NM(1669), SITE(38372))); t62264.next();) { Value p_31584 = t62264.now();
{
double x_31585 = ({ Value t62266 = ({ Value t62265 = element(p_31584, 0.0); add(t62265, get(q2_31582, NM(7), SITE(38373))); }); (num(t62266) - num(element(e_31573, 0.0))); }); double z_31586 = ({ Value t62268 = ({ Value t62267 = element(p_31584, 2.0); add(t62267, get(q2_31582, NM(108), SITE(38374))); }); (num(t62268) - num(element(e_31573, 2.0))); }); double d_31587 = Jhypot(x_31585, z_31586);
Value far7_31588 = ({ const Value t62269[] = {p_31584}; call(G.FAR7_3219, undefined, t62269, uint32_t(1)); });
if ((less(Value(d_31587), far7_31588, 0) && ({ double t62271 = ({ double t62270 = (x_31585 * num(element(get(A3_31569, NM(1670), SITE(38375)), 0.0))); (t62270 + (z_31586 * num(element(get(A3_31569, NM(1670), SITE(38376)), 2.0)))); }); (t62271 > (-num(element(p_31584, 7.0)))); }))) {
(void)({ const Value t62272 = l_31572; ({ const Value t62273[] = {listed({Value((d_31587 / num(far7_31588))), Value(x_31585), Value(({ Value t62275 = ({ Value t62274 = element(p_31584, 1.0); add(t62274, get(q2_31582, NM(8), SITE(38377))); }); (num(t62275) - num(element(e_31573, 1.0))); })), Value(z_31586), p_31584, get(i_31583, NM(204), SITE(38378)), Value(d_31587)})}; invoke(t62272, NM(2), SITE(38379), t62273, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const double t62276 = 0.0; set(A3_31569, NM(1671), Value(t62276), SITE(38380)); t62276; });
if (!truthy(lengthOf(l_31572, SITE(38381)))) {
return undefined;
}
(void)({ const Value t62277 = l_31572; ({ const Value t62278[] = {Value(function(w3693, "", 2, {}, 2))}; invoke(t62277, NM(67), SITE(38382), t62278, uint32_t(1)); }); });
double n3_31576 = 0.0; double k_31577 = 0.0;
{ for (; (({ double t62280 = k_31577; less(Value(t62280), lengthOf(l_31572, SITE(38383)), 0); }) && ({ double t62281 = n3_31576; (t62281 < G.MOST10_3218); })); (k_31577 = (k_31577 + 1.0))) {
(void)(n3_31576 = ({ double t62282 = n3_31576; (t62282 + (less(element(element(l_31572, k_31577), 6.0), Value(90.0), 0) ? 8.0 : 5.0)); }));
} }
(void)({ const double t62283 = k_31577; set(l_31572, NM(54), Value(t62283), SITE(38384)); t62283; });
Value g_31578 = get(get(A3_31569, NM(312), SITE(38385)), NM(236), SITE(38386)); Value X_31579 = get(A3_31569, NM(1471), SITE(38387)); Value b_31580 = ({ const Value t62285 = A3_31569; Value t62284 = get(t62285, NM(1672), SITE(38388)); if (!truthy(t62284)) { t62284 = ({ const Value t62286[] = {Value(((9.0 * 6.0) * (G.MOST10_3218 + 8.0)))}; construct(global(NM(510), SITE(38390)), t62286, uint32_t(1)); }); set(t62285, NM(1672), t62284, SITE(38389)); } t62284; });
double j_31581 = 0.0;
{ Value i_31591 = lengthOf(l_31572, SITE(38391));
for (; truthy(({ const double t62288 = num(i_31591); i_31591 = Value((t62288 - 1.0)); t62288; })); ) {
{
const Value t62289 = listOf(element(l_31572, i_31591)); Value part_31592 = element(t62289, 0.0); Value x_31593 = element(t62289, 1.0); Value y_31594 = element(t62289, 2.0); Value z_31595 = element(t62289, 3.0); Value p_31596 = element(t62289, 4.0); Value lit6_31597 = element(t62289, 5.0); Value d_31598 = element(t62289, 6.0); double N8_31599 = (less(d_31598, Value(90.0), 0) ? 8.0 : 5.0); double dx_31600 = ({ Value t62290 = element(p_31596, 3.0); (num(t62290) - num(element(p_31596, 0.0))); }); double dy_31601 = ({ Value t62291 = element(p_31596, 4.0); (num(t62291) - num(element(p_31596, 1.0))); }); double dz_31602 = ({ Value t62292 = element(p_31596, 5.0); (num(t62292) - num(element(p_31596, 2.0))); }); double long5_31603 = Jhypot({dx_31600, dy_31601, dz_31602}); double seed2_31604 = std::fabs(Jround(({ double t62293 = (num(element(p_31596, 0.0)) * 7.0); (t62293 + (num(element(p_31596, 2.0)) * 13.0)); }))); double rate_31605 = ((1.1 + (0.5 * num(({ const Value t62294[] = {Value(seed2_31604), Value(1.0)}; call(G.hash_226, undefined, t62294, uint32_t(2)); })))) / Jmax(2.2, long5_31603)); double near13_31606 = (1.0 - num(({ const Value t62295[] = {part_31592, Value(0.75), Value(1.0)}; call(G.ease_225, undefined, t62295, uint32_t(3)); }))); Value was_31607 = (truthy(({ const Value t62298 = lit6_31597; !truthy(t62298) ? t62298 : Value(less(element(lit6_31597, 0.0), Value(0.0), 3)); })) ? ({ const Value t62296 = light4_31571; ({ const Value t62297[] = {Value(function(w3694, "", 2, {lit6_31597}, 2))}; invoke(t62296, NM(16), SITE(38392), t62297, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}));
{ double o_31610 = 0.0;
for (; (o_31610 < N8_31599); (o_31610 = (o_31610 + 1.0))) {
{
double u_31611 = Jmod(num(({ double t62304 = ({ double t62302 = (num(time_31575) * rate_31605); (t62302 + (({ double t62301 = o_31610; (t62301 + (0.5 * num(({ const Value t62300[] = {Value(seed2_31604), Value(2.0), Value(o_31610)}; call(G.hash_226, undefined, t62300, uint32_t(3)); })))); }) / N8_31599)); }); add(Value(t62304), ({ const Value t62303[] = {Value(seed2_31604), Value(3.0)}; call(G.hash_226, undefined, t62303, uint32_t(2)); })); })), 1.0); Value r_31612 = ({ const Value t62305[] = {element(p_31596, 6.0), element(p_31596, 7.0), Value(Jpow(u_31611, 0.8))}; call(G.mix3_223, undefined, t62305, uint32_t(3)); }); double a2_31613 = ({ double t62310 = (({ double t62308 = ((num(({ const Value t62306[] = {Value((num(element(p_31596, 9.0)) * 1.05)), Value(0.0), Value(0.55)}; call(G.clamp4_222, undefined, t62306, uint32_t(3)); })) * Jpow((8.0 / N8_31599), 0.5)) * Jpow((1.0 - u_31611), 1.4)); (t62308 * num(({ const Value t62307[] = {Value(u_31611), Value(0.0), Value(0.14)}; call(G.ease_225, undefined, t62307, uint32_t(3)); }))); }) * near13_31606); (t62310 * num(({ const Value t62309[] = {d_31598, Value(0.8), Value(3.4)}; call(G.ease_225, undefined, t62309, uint32_t(3)); }))); });
if ((a2_31613 < 0.006)) {
continue;
}
double w_31614 = ((((0.22 * long5_31603) * u_31611) * std::sin((({ double t62311 = ((u_31611 * 4.0) + (num(time_31575) * 0.5)); (t62311 + (o_31610 * 2.4)); }) + seed2_31604))) * 0.4); Value cx_31615 = ({ Value t62312 = add(x_31593, Value((dx_31600 * Jpow(u_31611, 1.4)))); add(t62312, Value((num(element(X_31579, 0.0)) * w_31614))); }); Value cy_31616 = add(y_31594, Value((dy_31601 * u_31611))); Value cz_31617 = ({ Value t62313 = add(z_31595, Value((dz_31602 * Jpow(u_31611, 1.4)))); add(t62313, Value((num(element(X_31579, 2.0)) * w_31614))); });
for (Walk t62314(G.CORNER_3217); t62314.next();) { const Value t62315 = listOf(t62314.now()); Value U2_31618 = element(t62315, 0.0); Value V3_31619 = element(t62315, 1.0);
{
(void)({ double t62318 = ({ const double t62316 = j_31581; j_31581 = (t62316 + 1.0); t62316; }); ({ const Value t62317 = add(cx_31615, Value(((num(element(X_31579, 0.0)) * num(U2_31618)) * num(r_31612)))); put(b_31580, Value(t62318), t62317); t62317; }); });
(void)({ double t62321 = ({ const double t62319 = j_31581; j_31581 = (t62319 + 1.0); t62319; }); ({ const Value t62320 = add(cy_31616, Value((num(V3_31619) * num(r_31612)))); put(b_31580, Value(t62321), t62320); t62320; }); });
(void)({ double t62324 = ({ const double t62322 = j_31581; j_31581 = (t62322 + 1.0); t62322; }); ({ const Value t62323 = add(cz_31617, Value(((num(element(X_31579, 2.0)) * num(U2_31618)) * num(r_31612)))); put(b_31580, Value(t62324), t62323); t62323; }); });
(void)({ const Value t62326 = U2_31618; put(b_31580, Value(({ const double t62325 = j_31581; j_31581 = (t62325 + 1.0); t62325; })), t62326); t62326; });
(void)({ const Value t62328 = V3_31619; put(b_31580, Value(({ const double t62327 = j_31581; j_31581 = (t62327 + 1.0); t62327; })), t62328); t62328; });
{ double c2_31620 = 0.0;
for (; (c2_31620 < 3.0); (c2_31620 = (c2_31620 + 1.0))) {
(void)({ double t62334 = ({ const double t62332 = j_31581; j_31581 = (t62332 + 1.0); t62332; }); ({ const double t62333 = Jmin(1.2, ({ double t62331 = (num(({ Value t62330 = element(p_31596, 8.0); element(t62330, c2_31620); })) / 255.0); (t62331 * num(element(was_31607, c2_31620))); })); put(b_31580, Value(t62334), Value(t62333)); t62333; }); });
} }
(void)({ const double t62336 = a2_31613; put(b_31580, Value(({ const double t62335 = j_31581; j_31581 = (t62335 + 1.0); t62335; })), Value(t62336)); t62336; });
}
}
}
} }
}
} }
(void)({ const double t62337 = (j_31581 / 54.0); set(A3_31569, NM(1671), Value(t62337), SITE(38393)); t62337; });
if (!truthy(j_31581)) {
return undefined;
}
(void)({ const Value t62338 = g_31578; ({ const Value t62339[] = {get(g_31578, NM(1673), SITE(38394))}; invoke(t62338, NM(1674), SITE(38395), t62339, uint32_t(1)); }); });
(void)({ const Value t62340 = g_31578; ({ const Value t62341[] = {Value(false)}; invoke(t62340, NM(1675), SITE(38396), t62341, uint32_t(1)); }); });
(void)({ const Value t62342 = get(A3_31569, NM(312), SITE(38397)); ({ const Value t62343[] = {TX(2379)}; invoke(t62342, NM(599), SITE(38398), t62343, uint32_t(1)); }); });
(void)({ const Value t62344 = g_31578; ({ const Value t62345[] = {element(get(get(get(get(get(A3_31569, NM(312), SITE(38399)), NM(221), SITE(38400)), NM(857), SITE(38401)), NM(853), SITE(38402)), NM(53), SITE(38403)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t62344, NM(1676), SITE(38404), t62345, uint32_t(4)); }); });
(void)({ const Value t62346 = get(A3_31569, NM(312), SITE(38405)); ({ const Value t62347[] = {TX(2379), b_31580, Value(j_31581)}; invoke(t62346, NM(790), SITE(38406), t62347, uint32_t(3)); }); });
(void)({ const Value t62348 = g_31578; ({ const Value t62349[] = {Value(true)}; invoke(t62348, NM(1675), SITE(38407), t62349, uint32_t(1)); }); });
return undefined;
}
// function 101272
Value w3694(const Call& c) { Globals& G = *now_; (void)c;   const Value lit6_31597 = c.fn->held_()[0];  Value v_31608 = c[0]; Value k2_31609 = c[1]; 
return ({ const Value t62351[] = {Value((num(v_31608) / Jmax(0.04, num(element(lit6_31597, k2_31609))))), Value(0.4), Value(2.5)}; call(G.clamp4_222, undefined, t62351, uint32_t(3)); });
}
// function 107685
Value w4000(const Call& c) { (void)c;   Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_33601 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_33825 = c[0]; 
return listed({element(q2_33825, 0.0), element(q2_33825, 1.0), add(B12_33600->v, D9_33601->v)});
}
// function 107763
Value w4024(const Call& c) { (void)c;   Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_33926 = c[0]; Value y_33927 = c[1]; Value b2_33928 = c[2]; 
return listed({Value((num(b2_33928) - num(B12_33600->v))), Value((num(y_33927) * 1.3))});
}
// deep4 107841
double f4044(Value p_34007, Value q2_34008) { 
return ({ double t66370 = f4043(p_34007, q2_34008); (t66370 + ({ double t66368 = (-f4043(p_34007, q2_34008)); double t66369 = ({ Value t66365 = f4042(p_34007, (num(({ Value t66364 = element(get(q2_34008, NM(7), SITE(40981)), 1.0); add(t66364, element(get(q2_34008, NM(7), SITE(40982)), 3.0)); })) / 2.0), q2_34008); (num(t66365) - num(f4040(q2_34008))); }); Jmax(Jmax(t66368, t66369), ({ Value t66367 = f4042(q2_34008, (num(({ Value t66366 = element(get(p_34007, NM(7), SITE(40983)), 1.0); add(t66366, element(get(p_34007, NM(7), SITE(40984)), 3.0)); })) / 2.0), p_34007); (num(t66367) - num(f4040(p_34007))); })); })); });
}
// function 108534
Value w4124(const Call& c) { (void)c;   const Value c2_34510 = c.fn->held_()[0];  Value q2_34526 = c[0]; Value i_34527 = c[1]; 
return ({ const Value t67176 = c2_34510; const Value t67177 = element(t67176, (truthy(i_34527) ? TX(102) : TX(103))); ({ const Value t67178[] = {element(q2_34526, 0.0), element(q2_34526, 1.0)}; call(t67177, t67176, t67178, uint32_t(2)); }); });
}
// dim12 109401
Value f4189(Value c2_34888, double f3_34889) { 
return listed({Value((num(element(c2_34888, 0.0)) * f3_34889)), Value((num(element(c2_34888, 1.0)) * f3_34889)), Value((num(element(c2_34888, 2.0)) * f3_34889))});
}
// picture3 109960
Value f4241(Value sc_35259) { Globals& G = *now_; 
if (!truthy(get(get(sc_35259, NM(121), SITE(42515)), NM(1775), SITE(42516)))) {
{
(void)({ Value t68628 = get(sc_35259, NM(121), SITE(42519)); ({ const Value t68627 = ({ const Value t68625 = get(sc_35259, NM(312), SITE(42517)); ({ const Value t68626[] = {Value(G.W5_3534), Value(G.H4_3535)}; invoke(t68625, NM(1321), SITE(42518), t68626, uint32_t(2)); }); }); set(t68628, NM(1775), t68627, SITE(42520)); t68627; }); });
(void)f4233(sc_35259);
}
}
return get(get(sc_35259, NM(121), SITE(42521)), NM(1775), SITE(42522));
}
// function 110221
Value w4276(const Call& c) { (void)c;   const Value w_35496 = c.fn->held_()[0]; const Value name_35499 = c.fn->held_()[1];  Value p_35502 = c[0]; 
return ({ const Value t68985 = w_35496; ({ const Value t68986[] = {get(p_35502, NM(77), SITE(42763)), Value(function(w4277, "", 1, {name_35499}, 2))}; invoke(t68985, NM(302), SITE(42764), t68986, uint32_t(2)); }); });
}
// front 112743
Value w4320(const Call& c) { (void)c;   const Value front6_35731 = c.fn->held_()[0]; const Value base10_35720 = c.fn->held_()[1]; const double N8_35724 = num(c.fn->held_()[2]);  Value y_35753 = c[0]; 
return f4313(front6_35731, y_35753, base10_35720, N8_35724);
}
// function 113047
Value w4385(const Call& c) { (void)c;     Value p_36092 = c[0]; 
return listed({element(p_36092, 0.0), element(p_36092, 1.0)});
}
// f3 113392
Value w4447(const Call& c) { (void)c;   const double tw_36116 = num(c.fn->held_()[0]); const double kE_36118 = num(c.fn->held_()[1]); const double S37_36106 = num(c.fn->held_()[2]); const double sideY_36115 = num(c.fn->held_()[3]); const double th2_36117 = num(c.fn->held_()[4]); const double TT_36108 = num(c.fn->held_()[5]);  Value p_36461 = c[0]; 
return ({ Value t70814 = element(p_36461, 0.0); f4421(t70814, element(p_36461, 1.0), Value(0.0), tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); });
}
// function 113612
Value w4500(const Call& c) { (void)c;   const Value p_36677 = c.fn->held_()[0]; const double X_36679 = num(c.fn->held_()[1]); const Value w1_36681 = c.fn->held_()[2]; const double kS_36114 = num(c.fn->held_()[3]); const double S37_36106 = num(c.fn->held_()[4]); const double sideY_36115 = num(c.fn->held_()[5]); const double TT_36108 = num(c.fn->held_()[6]);  Value v_36726 = c[0]; 
return (truthy(get(p_36677, NM(635), SITE(43877))) ? ({ Value t71030 = element(v_36726, 2.0); f4420(t71030, ({ Value t71029 = get(p_36677, NM(635), SITE(43875)); add(t71029, Value(({ double t71028 = ((num(element(v_36726, 0.0)) - X_36679) / num(w1_36681)); (t71028 * num(({ const Value t71027 = get(p_36677, NM(217), SITE(43876)); truthy(t71027) ? t71027 : Value(0.0); }))); }))); }), kS_36114, S37_36106, sideY_36115, TT_36108); }) : listed({Value(0.0), Value(0.0)}));
}
// rl 113981
Value f4564(Value P14_37117, Value kind3_37118, Value x_37119, double y_37120, double r_37121, Value rim4_37122, Value col_37123) { Globals& G = *now_; if (missing(rim4_37122)) rim4_37122 = TX(1423); 
(void)({ const Value t71232 = P14_37117; ({ const Value t71233[] = {({ const Value t71234[] = {x_37119, Value(y_37120), Value((r_37121 + 1.4))}; call(G.ov_3629, undefined, t71234, uint32_t(3)); }), rim4_37122}; invoke(t71232, NM(96), SITE(43961), t71233, uint32_t(2)); }); });
(void)({ const Value t71235 = P14_37117; ({ const Value t71236[] = {({ const Value t71237[] = {x_37119, Value(y_37120), Value((r_37121 + 1.4))}; call(G.ov_3629, undefined, t71237, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t71235, NM(1805), SITE(43962), t71236, uint32_t(4)); }); });
Value e_37124 = ({ const Value t71238[] = {x_37119, Value(y_37120), Value(r_37121)}; call(G.ov_3629, undefined, t71238, uint32_t(3)); });
(void)({ const Value t71239 = P14_37117; ({ const Value t71240[] = {kind3_37118, e_37124, col_37123}; invoke(t71239, NM(257), SITE(43963), t71240, uint32_t(3)); }); });
if (truthy(({ const Value t71241[] = {P14_37117}; call(G.dim9_3637, undefined, t71241, uint32_t(1)); }))) {
(void)({ const Value t71242 = P14_37117; ({ const Value t71243[] = {e_37124, Value((y_37120 - r_37121)), Value((y_37120 + r_37121)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t71242, NM(1806), SITE(43964), t71243, uint32_t(4)); }); });
}
return undefined;
}
// willing 151349
Value f4913(Value s2_38945, Box* own8_38578, Box* stamp3_38577) { Globals& G = *now_; 
Value d_38946 = get(get(s2_38945, NM(1926), SITE(46856)), NM(1929), SITE(46857)); Value c2_38947 = ({ const Value t75461 = d_38946; !truthy(t75461) ? t75461 : ({ const Value t75460[] = {s2_38945, get(d_38946, NM(49), SITE(46858))}; call(own8_38578->v, undefined, t75460, uint32_t(2)); }); });
return ({ const Value t75472 = ({ const Value t75467 = ({ const Value t75466 = ({ const Value t75465 = ({ const bool t75462 = !!truthy(c2_38947); !t75462 ? Value(t75462) : f4858(s2_38945, c2_38947, stamp3_38577); }); !truthy(t75465) ? t75465 : Value(({ Value t75464 = get(c2_38947, NM(110), SITE(46859)); equal(t75464, get(({ Value t75463 = G.DOOMED_93; element(t75463, get(d_38946, NM(135), SITE(46860))); }), NM(6), SITE(46861))); })); }); !truthy(t75466) ? t75466 : Value(!truthy(get(c2_38947, NM(385), SITE(46862)))); }); !truthy(t75467) ? t75467 : Value(!truthy(get(c2_38947, NM(1959), SITE(46863)))); }); !truthy(t75472) ? t75472 : Value(({ Value t75471 = ({ Value t75469; t75469 = ({ const Value t75470 = get(s2_38945, NM(1960), SITE(46864)); if (t75470.none()) goto L75468; get(t75470, NM(101), SITE(46865)); }); L75468: t75469; }); !equal(t75471, get(c2_38947, NM(49), SITE(46866))); })); });
}
// function 153124
Value w4998(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39249 = c.fn->held_()[0];  const Value t76193 = listOf(c[0]); Value id_39252 = element(t76193, 0.0); Value p_39253 = element(t76193, 1.0); 
return made(SHAPE(760), {id_39252, (equal(id_39252, TX(2880)) ? TX(3040) : ({ const Value t76194[] = {s2_39249, id_39252}; call(G.nameOf_4724, undefined, t76194, uint32_t(2)); })), Value(equal(id_39252, TX(2880))), ({ const Value t76195[] = {p_39253}; call(G.total_4727, undefined, t76195, uint32_t(1)); })});
}
// prace 153272
Value w5016(const Call& c) { Globals& G = *now_; (void)c;   const Value r_39291 = c.fn->held_()[0]; const Value car3_39286 = c.fn->held_()[1]; const Value q2_39290 = c.fn->held_()[2];   
return glue({({ const Value t76361[] = {({ const Value t76362[] = {r_39291}; call(G.he_4676, undefined, t76362, uint32_t(1)); })}; call(G.cap3_4678, undefined, t76361, uint32_t(1)); }), TX(3075), ({ const Value t76363[] = {get(car3_39286, NM(110), SITE(47648))}; call(G.ride4_4630, undefined, t76363, uint32_t(1)); }), TX(3076), ({ const Value t76364[] = {r_39291}; call(G.his_4677, undefined, t76364, uint32_t(1)); }), TX(3077), ({ const Value t76365[] = {r_39291}; call(G.he_4676, undefined, t76365, uint32_t(1)); }), TX(3078), ({ const Value t76366[] = {get(get(q2_39290, NM(236), SITE(47649)), NM(2067), SITE(47650))}; call(G.money_4604, undefined, t76366, uint32_t(1)); }), TX(3079)});
}
// function 153469
Value w5043(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39387 = c.fn->held_()[0];  Value k_39395 = c[0]; 
return Value(({ Value t76769 = get(element(G.CARS4_4615, k_39395), NM(1948), SITE(48018)); less(t76769, Value((num(t_39387) - 1.0)), 3); }));
}
// function 153473
Value w5048(const Call& c) { Globals& G = *now_; (void)c;     Value i_39401 = c[0]; 
return made(SHAPE(778), {i_39401, ({ const Value t76774[] = {Value(((num(get(element(G.CARS4_4615, i_39401), NM(2016), SITE(48028))) * 0.0075) + 45.0))}; call(G.round52_4605, undefined, t76774, uint32_t(1)); }), ({ const Value t76775[] = {Value(Jmax(150.0, (num(get(element(G.CARS4_4615, i_39401), NM(2016), SITE(48029))) * 0.12)))}; call(G.round52_4605, undefined, t76775, uint32_t(1)); })});
}
// eventInfo 154603
Value f5078(Value s2_39525, Value key7_39526) { Globals& G = *now_; 
const Value t77091 = listOf(({ const Value t77089 = key7_39526; ({ const Value t77090[] = {TX(115)}; invoke(t77089, NM(20), SITE(48301), t77090, uint32_t(1)); }); })); Value k_39527 = element(t77091, 0.0); Value x_39528 = element(t77091, 1.0); Value q2_39529 = made(SHAPE(786), {key7_39526, k_39527});
if (equal(k_39527, TX(3228))) {
return ({ Obj* t77092 = object(8); copyInto(t77092, q2_39529); t77092->put(NM(64), (equal(x_39528, TX(3235)) ? TX(3233) : TX(3234))); t77092->put(NM(263), TX(2962)); t77092->put(NM(2018), Value(G.FRIDAY_4662)); t77092->put(NM(1337), Value(2.0)); t77092->put(NM(2091), Value(6.0)); t77092->put(NM(962), Value(0.0)); t77092->put(NM(37), (equal(x_39528, TX(3235)) ? TX(3236) : TX(3237))); Value{t77092}; });
}
if (equal(k_39527, TX(528))) {
{
Value c2_39530 = element(G.CLASSES_4651, x_39528);
return ({ Obj* t77093 = object(15); copyInto(t77093, q2_39529); t77093->put(NM(2058), x_39528); t77093->put(NM(64), glue({TX(3238), Value((num(get(s2_39525, NM(1901), SITE(48302))) / 2.0)), TX(2680), get(c2_39530, NM(64), SITE(48303))})); t77093->put(NM(263), TX(2961)); t77093->put(NM(2018), get(c2_39530, NM(2018), SITE(48304))); t77093->put(NM(2092), get(c2_39530, NM(2092), SITE(48305))); t77093->put(NM(2019), get(c2_39530, NM(2019), SITE(48306))); t77093->put(NM(1337), Value(2.0)); t77093->put(NM(2091), Value(1.0)); t77093->put(NM(962), Value(4.0)); t77093->put(NM(2053), Value(true)); t77093->put(NM(1054), get(c2_39530, NM(1054), SITE(48307))); t77093->put(NM(624), get(c2_39530, NM(624), SITE(48308))); t77093->put(NM(635), get(c2_39530, NM(635), SITE(48309))); t77093->put(NM(37), glue({TX(3239), (less(get(c2_39530, NM(1054), SITE(48311)), Value(8.0), 0) ? TX(2) : add(({ const Value t77094[] = {get(c2_39530, NM(1054), SITE(48310))}; call(G.sec5_4606, undefined, t77094, uint32_t(1)); }), TX(3240))), (less(get(c2_39530, NM(624), SITE(48314)), Value(25.0), 0) ? add(({ Value t77096 = add((less(get(c2_39530, NM(1054), SITE(48312)), Value(8.0), 0) ? TX(17) : TX(3241)), TX(3242)); add(t77096, ({ const Value t77095[] = {get(c2_39530, NM(624), SITE(48313))}; call(G.sec5_4606, undefined, t77095, uint32_t(1)); })); }), TX(2683)) : TX(2)), TX(2801)})); Value{t77093}; });
}
}
if (equal(k_39527, TX(3165))) {
{
Value g_39531 = element(G.GROUPS2_4653, x_39528);
return ({ Obj* t77097 = object(13); copyInto(t77097, q2_39529); t77097->put(NM(2093), x_39528); t77097->put(NM(64), glue({TX(3243), get(g_39531, NM(64), SITE(48315))})); t77097->put(NM(263), TX(2961)); t77097->put(NM(2018), get(g_39531, NM(2018), SITE(48316))); t77097->put(NM(2019), get(g_39531, NM(2019), SITE(48317))); t77097->put(NM(1337), Value(2.0)); t77097->put(NM(2091), Value(1.0)); t77097->put(NM(962), Value(3.0)); t77097->put(NM(1391), get(g_39531, NM(1391), SITE(48318))); t77097->put(NM(1738), Value(true)); t77097->put(NM(635), get(g_39531, NM(635), SITE(48319))); t77097->put(NM(37), (equal(x_39528, TX(3250)) ? TX(3244) : glue({TX(3245), (equal(x_39528, TX(2578)) ? TX(3246) : TX(3247)), TX(3248), ({ const Value t77098[] = {Value((num(({ const Value t77099 = global(NM(14), SITE(48320)); ({ Arr* t77100 = array(1); spread(t77100, ({ const Value t77101 = get(g_39531, NM(1391), SITE(48321)); ({ const Value t77102[] = {Value(function(w5079, "", 1, {}, 2))}; invoke(t77101, NM(16), SITE(48322), t77102, uint32_t(1)); }); })); const Value t77100r = invoke(t77099, NM(287), SITE(48323), t77100->a, uint32_t(t77100->n)); keep(t77100); t77100r; }); })) * 0.985))}; call(G.sec5_4606, undefined, t77098, uint32_t(1)); }), TX(3249)}))); Value{t77097}; });
}
}
if (equal(k_39527, TX(192))) {
return ({ Obj* t77103 = object(15); copyInto(t77103, q2_39529); t77103->put(NM(56), TX(3026)); t77103->put(NM(1746), TX(192)); t77103->put(NM(364), TX(2409)); t77103->put(NM(64), element(get(G.SAY2_3312, NM(2094), SITE(48324)), 0.0)); t77103->put(NM(263), TX(2962)); t77103->put(NM(2018), Value(40.0)); t77103->put(NM(2019), listed({Value(500.0), Value(180.0), Value(70.0)})); t77103->put(NM(1337), Value(5.0)); t77103->put(NM(2091), Value(0.0)); t77103->put(NM(962), Value(3.0)); t77103->put(NM(2053), Value(true)); t77103->put(NM(1324), Value(true)); t77103->put(NM(635), Value(2.0)); t77103->put(NM(37), TX(3251)); Value{t77103}; });
}
if (equal(k_39527, TX(3227))) {
return ({ Obj* t77104 = object(13); copyInto(t77104, q2_39529); t77104->put(NM(56), TX(3026)); t77104->put(NM(64), TX(3252)); t77104->put(NM(263), TX(2961)); t77104->put(NM(2018), Value(25.0)); t77104->put(NM(2019), listed({Value(200.0), Value(50.0), Value(0.0)})); t77104->put(NM(1337), Value(0.0)); t77104->put(NM(2091), Value(1.0)); t77104->put(NM(962), Value(2.0)); t77104->put(NM(2053), Value(true)); t77104->put(NM(857), Value(true)); t77104->put(NM(635), Value(3.0)); t77104->put(NM(37), TX(3253)); Value{t77104}; });
}
if (equal(k_39527, TX(3026))) {
return ({ Obj* t77105 = object(12); copyInto(t77105, q2_39529); t77105->put(NM(64), TX(3254)); t77105->put(NM(263), TX(2961)); t77105->put(NM(2018), Value(50.0)); t77105->put(NM(2019), listed({Value(1000.0), Value(350.0), Value(140.0)})); t77105->put(NM(1337), Value(0.0)); t77105->put(NM(2091), Value(0.0)); t77105->put(NM(962), Value(3.0)); t77105->put(NM(2053), Value(true)); t77105->put(NM(1324), Value(true)); t77105->put(NM(635), Value(5.0)); t77105->put(NM(37), TX(3255)); Value{t77105}; });
}
if (truthy(({ const bool t77106 = equal(k_39527, TX(3256)); !t77106 ? Value(t77106) : x_39528; }))) {
return ({ Obj* t77107 = object(14); copyInto(t77107, q2_39529); t77107->put(NM(64), TX(3257)); t77107->put(NM(263), TX(2961)); t77107->put(NM(2018), Value(600.0)); t77107->put(NM(2092), Value(150.0)); t77107->put(NM(2019), listed({Value(50000.0), Value(8000.0), Value(3000.0), Value(1500.0), Value(600.0), Value(0.0)})); t77107->put(NM(1337), Value(2.0)); t77107->put(NM(2091), Value(1.0)); t77107->put(NM(962), Value(6.0)); t77107->put(NM(2053), Value(true)); t77107->put(NM(1435), Value(0.62)); t77107->put(NM(635), Value(25.0)); t77107->put(NM(2095), Value(200.0)); t77107->put(NM(37), TX(3258)); Value{t77107}; });
}
if (equal(k_39527, TX(3256))) {
return ({ Obj* t77108 = object(14); copyInto(t77108, q2_39529); t77108->put(NM(64), TX(3259)); t77108->put(NM(263), TX(2961)); t77108->put(NM(2018), Value(250.0)); t77108->put(NM(2092), Value(75.0)); t77108->put(NM(2019), listed({Value(10000.0), Value(2000.0), Value(500.0), Value(250.0), Value(0.0)})); t77108->put(NM(1337), Value(2.0)); t77108->put(NM(2091), Value(1.0)); t77108->put(NM(962), Value(5.0)); t77108->put(NM(2053), Value(true)); t77108->put(NM(1435), Value(0.8)); t77108->put(NM(635), Value(12.0)); t77108->put(NM(2095), Value(120.0)); t77108->put(NM(37), TX(3260)); Value{t77108}; });
}
if (equal(k_39527, TX(2448))) {
{
Value w_39533 = (equal(x_39528, TX(182)) ? G.VILLAGE_4750 : ({ Value t77110; t77110 = ({ const Value t77111 = element(G.LAND_4749, x_39528); if (t77111.none()) goto L77109; get(t77111, NM(1448), SITE(48325)); }); L77109: t77110; }));
return ({ const Value t77125 = w_39533; !truthy(t77125) ? t77125 : ({ Obj* t77112 = object(18); copyInto(t77112, q2_39529); t77112->put(NM(56), TX(3256)); t77112->put(NM(1448), ({ const Value t77113 = get(w_39533, NM(78), SITE(48326)); truthy(t77113) ? t77113 : x_39528; })); t77112->put(NM(1746), ({ const Value t77114 = get(w_39533, NM(1746), SITE(48327)); truthy(t77114) ? t77114 : TX(2); })); t77112->put(NM(364), ({ const Value t77115 = get(w_39533, NM(364), SITE(48328)); truthy(t77115) ? t77115 : TX(2); })); t77112->put(NM(64), get(w_39533, NM(64), SITE(48329))); t77112->put(NM(263), TX(2961)); t77112->put(NM(2018), get(w_39533, NM(2018), SITE(48330))); t77112->put(NM(2019), ({ const Value t77117 = ({ Arr* t77116 = array(2); spread(t77116, get(w_39533, NM(2019), SITE(48331))); t77116->push(Value(0.0)); Value{t77116}; }); ({ const Value t77118[] = {Value(0.0), Value(5.0)}; invoke(t77117, NM(211), SITE(48332), t77118, uint32_t(2)); }); })); t77112->put(NM(1337), get(w_39533, NM(1337), SITE(48333))); t77112->put(NM(2091), Value(1.0)); t77112->put(NM(962), Value(4.0)); t77112->put(NM(2053), Value(true)); t77112->put(NM(1435), Value(0.95)); t77112->put(NM(635), Value(8.0)); t77112->put(NM(1501), get(w_39533, NM(1501), SITE(48334))); t77112->put(NM(2095), ({ const Value t77119[] = {Value((80.0 + (num(get(w_39533, NM(1501), SITE(48335))) * 0.45)))}; call(G.round52_4605, undefined, t77119, uint32_t(1)); })); t77112->put(NM(37), glue({get(w_39533, NM(37), SITE(48336)), TX(197), (truthy(get(w_39533, NM(78), SITE(48345))) ? glue({TX(3261), get(w_39533, NM(1501), SITE(48337)), TX(1834)}) : (equal(x_39528, G.here_4776) ? glue({get(w_39533, NM(1501), SITE(48338)), TX(3262)}) : (truthy(({ const Value t77124 = ({ const Value t77120 = listed({TX(35), TX(42)}); ({ const Value t77121[] = {x_39528}; invoke(t77120, NM(277), SITE(48343), t77121, uint32_t(1)); }); }); !truthy(t77124) ? t77124 : ({ const Value t77122 = listed({TX(35), TX(42)}); ({ const Value t77123[] = {G.here_4776}; invoke(t77122, NM(277), SITE(48344), t77123, uint32_t(1)); }); }); })) ? glue({get(element(G.LAND_4749, x_39528), NM(64), SITE(48339)), TX(2680), get(w_39533, NM(1501), SITE(48340)), TX(3262)}) : glue({get(element(G.LAND_4749, x_39528), NM(64), SITE(48341)), TX(3263), get(w_39533, NM(1501), SITE(48342)), TX(1834)})))), TX(2801)})); Value{t77112}; }); });
}
}
if (equal(k_39527, TX(3226))) {
return ({ Obj* t77126 = object(9); copyInto(t77126, q2_39529); t77126->put(NM(64), TX(3264)); t77126->put(NM(263), TX(2961)); t77126->put(NM(2018), Value(150.0)); t77126->put(NM(1337), Value(num(x_39528))); t77126->put(NM(2091), Value(0.0)); t77126->put(NM(962), Value(0.0)); t77126->put(NM(1450), Value(2.0)); t77126->put(NM(37), glue({TX(3265), ({ Value t77127 = listed({TX(2), TX(2), TX(2), TX(3266), TX(3267)}); element(t77127, num(x_39528)); }), TX(3268)})); Value{t77126}; });
}
if (equal(k_39527, TX(3172))) {
return ({ Obj* t77128 = object(12); copyInto(t77128, q2_39529); t77128->put(NM(64), (truthy(({ const Value t77134 = ({ const Value t77129 = G.GROUPC_4819; ({ const Value t77130[] = {Value(num(x_39528))}; invoke(t77129, NM(277), SITE(48346), t77130, uint32_t(1)); }); }); !truthy(t77134) ? t77134 : ({ const Value t77131 = G.GROUPC_4819; ({ const Value t77132[] = {({ const Value t77133[] = {Value(num(x_39528))}; call(G.foeOf_4820, undefined, t77133, uint32_t(1)); })}; invoke(t77131, NM(277), SITE(48347), t77132, uint32_t(1)); }); }); })) ? TX(3269) : TX(3270))); t77128->put(NM(263), TX(2961)); t77128->put(NM(2018), Value(0.0)); t77128->put(NM(1337), Value(2.0)); t77128->put(NM(2091), Value(1.0)); t77128->put(NM(962), Value(1.0)); t77128->put(NM(1738), Value(true)); t77128->put(NM(910), Value(num(x_39528))); t77128->put(NM(2019), listed({Value(2000.0), Value(1000.0)})); t77128->put(NM(635), Value(8.0)); t77128->put(NM(37), glue({TX(3271), ({ const Value t77135[] = {Value(num(x_39528))}; call(G.carName_4621, undefined, t77135, uint32_t(1)); }), TX(3272), ({ const Value t77136[] = {({ const Value t77137[] = {Value(num(x_39528))}; call(G.foeOf_4820, undefined, t77137, uint32_t(1)); })}; call(G.carName_4621, undefined, t77136, uint32_t(1)); }), TX(3273)})); Value{t77128}; });
}
if (equal(k_39527, TX(3229))) {
{
Value g_39534 = ({ Value t77138 = get(s2_39525, NM(1935), SITE(48348)); element(t77138, num(x_39528)); });
if (!truthy(g_39534)) {
return null;
}
return ({ Obj* t77139 = object(10); copyInto(t77139, q2_39529); t77139->put(NM(64), glue({TX(3274), get(({ Value t77140 = G.RIVALS_4668; element(t77140, get(g_39534, NM(1757), SITE(48349))); }), NM(115), SITE(48350))})); t77139->put(NM(263), TX(2962)); t77139->put(NM(2018), Value(0.0)); t77139->put(NM(1337), get(g_39534, NM(1337), SITE(48351))); t77139->put(NM(2091), Value(0.0)); t77139->put(NM(962), Value(1.0)); t77139->put(NM(236), g_39534); t77139->put(NM(1738), Value(true)); t77139->put(NM(37), (truthy(get(g_39534, NM(808), SITE(48353))) ? TX(3275) : glue({({ const Value t77141[] = {get(g_39534, NM(2067), SITE(48352))}; call(G.money_4604, undefined, t77141, uint32_t(1)); }), TX(3276)}))); Value{t77139}; });
}
}
return null;
}
// seasonEnd 155424
Value f5155(Value s2_39834) { Globals& G = *now_; 
Value o_39835 = made(SHAPE(818), {get(s2_39834, NM(395), SITE(49874)), Value(array()), get(s2_39834, NM(1949), SITE(49875)), Value(array())});
for (Walk t78567(({ const Value t78568 = global(NM(50), SITE(49876)); ({ const Value t78569[] = {G.CLASSES_4651}; invoke(t78568, NM(442), SITE(49877), t78569, uint32_t(1)); }); })); t78567.next();) { Value c2_39837 = t78567.now();
{
Value l_39838 = f4997(s2_39834, c2_39837); Value k_39839 = ({ const Value t78570 = l_39838; ({ const Value t78571[] = {Value(function(w5156, "", 1, {}, 2))}; invoke(t78570, NM(500), SITE(49878), t78571, uint32_t(1)); }); });
if ((less(k_39839, Value(0.0), 3) && less(get(element(l_39838, k_39839), NM(2031), SITE(49879)), Value(16.0), 1))) {
{
(void)({ const Value t78572 = get(o_39835, NM(2152), SITE(49880)); ({ const Value t78573[] = {made(SHAPE(819), {c2_39837, lengthOf(({ const Value t78577 = ({ const Value t78574 = global(NM(50), SITE(49881)); ({ const Value t78575[] = {({ const Value t78576 = get(element(get(s2_39834, NM(2031), SITE(49882)), c2_39837), NM(2059), SITE(49883)); truthy(t78576) ? t78576 : Value(object()); })}; invoke(t78574, NM(1296), SITE(49884), t78575, uint32_t(1)); }); }); ({ const Value t78578[] = {global(NM(501), SITE(49885))}; invoke(t78577, NM(52), SITE(49886), t78578, uint32_t(1)); }); }), SITE(49887)), add(k_39839, Value(1.0)), get(element(l_39838, k_39839), NM(2031), SITE(49888)), get(element(l_39838, 0.0), NM(64), SITE(49889))})}; invoke(t78572, NM(2), SITE(49890), t78573, uint32_t(1)); }); });
if (equal(k_39839, Value(0.0))) {
{
(void)({ const Value t78579 = get(o_39835, NM(1939), SITE(49891)); ({ const Value t78580[] = {c2_39837}; invoke(t78579, NM(2), SITE(49892), t78580, uint32_t(1)); }); });
(void)({ const Value t78581 = get(s2_39834, NM(2037), SITE(49893)); ({ const Value t78582[] = {made(SHAPE(820), {get(s2_39834, NM(395), SITE(49894)), c2_39837})}; invoke(t78581, NM(2), SITE(49895), t78582, uint32_t(1)); }); });
if (!equal(c2_39837, TX(3581))) {
(void)({ Value t78586 = ({ const Value t78584 = get(s2_39834, NM(1926), SITE(49899)); Value t78583 = get(t78584, NM(635), SITE(49897)); if (!truthy(t78583)) { t78583 = Value(object()); set(t78584, NM(635), t78583, SITE(49898)); } t78583; }); ({ const Value t78585 = get(s2_39834, NM(395), SITE(49896)); put(t78586, c2_39837, t78585); t78585; }); });
}
(void)({ const Value t78587[] = {s2_39834, Value(10.0)}; call(G.known2_4685, undefined, t78587, uint32_t(2)); });
}
}
if (truthy(element(G.FUND_4652, k_39839))) {
(void)({ const Value t78591 = ({ Value t78590 = ({ const Value t78588 = get(o_39835, NM(2154), SITE(49900)); truthy(t78588) ? t78588 : Value(0.0); }); add(t78590, f4982(s2_39834, Value(({ Value t78589 = get(element(G.CLASSES_4651, c2_39837), NM(1939), SITE(49901)); (num(t78589) * num(element(G.FUND_4652, k_39839))); })), TX(3022), Value(false))); }); set(o_39835, NM(2154), t78591, SITE(49902)); t78591; });
}
}
}
}
}
(void)({ const Value t78595 = ({ const Value t78594 = ({ const Value t78592 = get(o_39835, NM(1939), SITE(49903)); ({ const Value t78593[] = {TX(3581)}; invoke(t78592, NM(277), SITE(49904), t78593, uint32_t(1)); }); }); !truthy(t78594) ? t78594 : Value(!truthy(get(get(s2_39834, NM(1926), SITE(49905)), NM(1801), SITE(49906)))); }); set(o_39835, NM(2155), t78595, SITE(49907)); t78595; });
if (truthy(get(o_39835, NM(2155), SITE(49908)))) {
(void)({ Value t78597 = get(s2_39834, NM(1926), SITE(49910)); ({ const Value t78596 = get(s2_39834, NM(395), SITE(49909)); set(t78597, NM(1801), t78596, SITE(49911)); t78596; }); });
}
(void)({ const Value t78600 = (truthy(lengthOf(get(o_39835, NM(2152), SITE(49914)), SITE(49915))) ? ({ const Value t78598 = get(o_39835, NM(2152), SITE(49912)); ({ const Value t78599[] = {Value(function(w5157, "", 1, {}, 2))}; invoke(t78598, NM(16), SITE(49913), t78599, uint32_t(1)); }); }) : listed({TX(3582)})); set(o_39835, NM(246), t78600, SITE(49916)); t78600; });
Value main_39836 = ({ const Value t78601 = get(o_39835, NM(2152), SITE(49917)); ({ const Value t78602[] = {Value(function(w5158, "", 1, {}, 2))}; invoke(t78601, NM(52), SITE(49918), t78602, uint32_t(1)); }); });
for (Walk t78603((truthy(lengthOf(main_39836, SITE(49921))) ? main_39836 : ({ const Value t78604 = get(o_39835, NM(2152), SITE(49919)); ({ const Value t78605[] = {Value(0.0), Value(1.0)}; invoke(t78604, NM(211), SITE(49920), t78605, uint32_t(2)); }); }))); t78603.next();) { Value p_39843 = t78603.now();
(void)({ const Value t78606[] = {s2_39834, glue({TX(3583), (equal(get(p_39843, NM(929), SITE(49928)), Value(1.0)) ? glue({get(({ Value t78607 = G.CLASSES_4651; element(t78607, get(p_39843, NM(2058), SITE(49922))); }), NM(64), SITE(49923)), TX(3584)}) : glue({({ const Value t78608[] = {({ const Value t78609[] = {get(p_39843, NM(929), SITE(49924))}; call(G.nth_4836, undefined, t78609, uint32_t(1)); })}; call(G.cap3_4678, undefined, t78608, uint32_t(1)); }), TX(3474), get(({ Value t78610 = G.CLASSES_4651; element(t78610, get(p_39843, NM(2058), SITE(49925))); }), NM(64), SITE(49926)), TX(2762), get(p_39843, NM(457), SITE(49927)), TX(3585)}))}), (equal(get(p_39843, NM(929), SITE(49929)), Value(1.0)) ? TX(2786) : TX(2))}; call(G.note_4681, undefined, t78606, uint32_t(3)); });
}
if (!truthy(lengthOf(get(o_39835, NM(2152), SITE(49930)), SITE(49931)))) {
(void)({ const Value t78611[] = {s2_39834, TX(3586)}; call(G.note_4681, undefined, t78611, uint32_t(2)); });
}
if (truthy(get(o_39835, NM(2155), SITE(49932)))) {
(void)({ const Value t78612[] = {s2_39834, TX(3587), TX(2786)}; call(G.note_4681, undefined, t78612, uint32_t(3)); });
}
if (f5159(s2_39834, o_39835)) {
(void)({ const Value t78613 = get(o_39835, NM(246), SITE(49933)); ({ const Value t78614[] = {glue({TX(3588), ({ const Value t78615[] = {Value(33.0)}; call(G.carName_4621, undefined, t78615, uint32_t(1)); }), TX(3589)})}; invoke(t78613, NM(2), SITE(49934), t78614, uint32_t(1)); }); });
}
(void)({ const Value t78616 = o_39835; set(s2_39834, NM(479), t78616, SITE(49935)); t78616; });
return undefined;
}
// function 155611
Value w5190(const Call& c) { (void)c;     Value x_39917 = c[0]; Value y_39918 = c[1]; 
return Value(({ const double t78994 = ({ bool t78992 = !!truthy(get(x_39917, NM(854), SITE(50258))); (double(t78992) - double(!!truthy(get(y_39918, NM(854), SITE(50259))))); }); truthy(t78994) ? t78994 : ({ Value t78993 = get(y_39918, NM(2164), SITE(50260)); (num(t78993) - num(get(x_39917, NM(2164), SITE(50261)))); }); }));
}
// function 155627
Value w5204(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_39884 = c.fn->held_()[0];  Value d_39936 = c[0]; 
return glue({TX(3662), ({ const Value t79006[] = {({ const Value t79007 = global(NM(14), SITE(50286)); ({ Arr* t79008 = array(1); spread(t79008, ({ const Value t79009[] = {car3_39884, d_39936}; call(G.lastRuns_4711, undefined, t79009, uint32_t(2)); })); const Value t79008r = invoke(t79007, NM(287), SITE(50287), t79008->a, uint32_t(t79008->n)); keep(t79008); t79008r; }); })}; call(G.sec5_4606, undefined, t79006, uint32_t(1)); }), TX(3663), element(G.OVER3_4713, d_39936), TX(2801)});
}
// hint 155642
Value w5210(const Call& c) { Globals& G = *now_; (void)c;     Value s2_39947 = c[0]; Value screen5_39948 = c[1]; Value arg_39949 = c[2]; 
if ((!equal(screen5_39948, TX(3621)) && (less(get(get(s2_39947, NM(1913), SITE(50306)), NM(962), SITE(50307)), Value(2.0), 1) || less(get(s2_39947, NM(395), SITE(50308)), Value(1.0), 1)))) {
return TX(2);
}
Value e_39950 = get(s2_39947, NM(2035), SITE(50309));
if (truthy(e_39950)) {
return (equal(get(e_39950, NM(1756), SITE(50320)), TX(512)) ? (truthy(get(e_39950, NM(1738), SITE(50310))) ? TX(3667) : TX(3668)) : ((!equal(get(e_39950, NM(1756), SITE(50318)), TX(3316)) || !truthy(get(e_39950, NM(2053), SITE(50319)))) ? TX(2) : ((less(get(e_39950, NM(2091), SITE(50315)), Value(0.0), 1) && !truthy(lengthOf(({ const Value t79036[] = {({ const Value t79038 = ({ const Value t79037[] = {s2_39947}; call(G.carOf_4815, undefined, t79037, uint32_t(1)); }); truthy(t79038) ? t79038 : made(SHAPE(828), {Value(array())}); }), get(e_39950, NM(1337), SITE(50316)), ({ const Value t79039[] = {e_39950}; call(G.groundOf_4705, undefined, t79039, uint32_t(1)); })}; call(G.lastRuns_4711, undefined, t79036, uint32_t(3)); }), SITE(50317)))) ? (truthy(get(e_39950, NM(857), SITE(50312))) ? TX(3669) : glue({TX(3670), ({ const Value t79034[] = {get(e_39950, NM(110), SITE(50311))}; call(G.marked_4631, undefined, t79034, uint32_t(1)); }), TX(2801)})) : (truthy(get(e_39950, NM(857), SITE(50314))) ? TX(2) : glue({TX(3671), ({ const Value t79035[] = {get(e_39950, NM(110), SITE(50313))}; call(G.marked_4631, undefined, t79035, uint32_t(1)); }), TX(3672)})))));
}
if (equal(screen5_39948, TX(2892))) {
return (truthy(({ const Value t79044 = get(s2_39947, NM(2026), SITE(50331)); truthy(t79044) ? t79044 : get(s2_39947, NM(1994), SITE(50332)); })) ? TX(2) : ((!truthy(lengthOf(get(s2_39947, NM(1391), SITE(50328)), SITE(50329))) && !truthy(get(s2_39947, NM(2027), SITE(50330)))) ? TX(3673) : (truthy(({ const Value t79043 = ({ const Value t79042 = get(get(s2_39947, NM(1913), SITE(50321)), NM(962), SITE(50322)); truthy(t79042) ? t79042 : Value((!truthy(get(s2_39947, NM(2027), SITE(50323))) && !truthy(({ const Value t79040 = get(s2_39947, NM(1391), SITE(50324)); ({ const Value t79041[] = {Value(function(w5211, "", 1, {s2_39947}, 2))}; invoke(t79040, NM(55), SITE(50325), t79041, uint32_t(1)); }); })))); }); truthy(t79043) ? t79043 : Value(!truthy(get(element(get(f5177(s2_39947), NM(2160), SITE(50326)), 1.0), NM(2007), SITE(50327)))); })) ? TX(2) : f5207(s2_39947))));
}
if (equal(screen5_39948, TX(3634))) {
return (truthy(lengthOf(get(s2_39947, NM(1391), SITE(50333)), SITE(50334))) ? TX(2) : TX(3674));
}
if (equal(screen5_39948, TX(3621))) {
{
Value q2_39952 = f5078(s2_39947, arg_39949); Value c2_39953 = ({ const Value t79047 = get(s2_39947, NM(2027), SITE(50335)); truthy(t79047) ? t79047 : element(({ const Value t79045 = get(s2_39947, NM(1391), SITE(50336)); ({ const Value t79046[] = {Value(function(w5212, "", 1, {q2_39952}, 2))}; invoke(t79045, NM(52), SITE(50337), t79046, uint32_t(1)); }); }), 0.0); }); double late3_39954 = (truthy(({ const Value t79054 = c2_39953; !truthy(t79054) ? t79054 : get(q2_39952, NM(2093), SITE(50342)); })) ? ({ Value t79053 = ({ const Value t79048[] = {c2_39953}; call(G.expected_4712, undefined, t79048, uint32_t(1)); }); (num(t79053) - num(({ const Value t79049 = global(NM(14), SITE(50338)); ({ Arr* t79050 = array(1); spread(t79050, ({ const Value t79051 = get(q2_39952, NM(1391), SITE(50339)); ({ const Value t79052[] = {Value(function(w5213, "", 1, {}, 2))}; invoke(t79051, NM(16), SITE(50340), t79052, uint32_t(1)); }); })); const Value t79050r = invoke(t79049, NM(287), SITE(50341), t79050->a, uint32_t(t79050->n)); keep(t79050); t79050r; }); }))); }) : 0.0);
if ((late3_39954 > 0.4)) {
return glue({TX(3675), ((late3_39954 > 1.5) ? add(Value(Jround(late3_39954)), TX(3676)) : TX(3677)), TX(3678)});
}
return (truthy(({ const Value t79060 = ({ const Value t79059 = ({ const bool t79058 = !truthy(({ Value t79056; t79056 = ({ const Value t79057 = q2_39952; if (t79057.none()) goto L79055; get(t79057, NM(2053), SITE(50343)); }); L79055: t79056; })); t79058 ? Value(t79058) : get(q2_39952, NM(857), SITE(50344)); }); truthy(t79059) ? t79059 : Value(less(get(get(s2_39947, NM(1913), SITE(50345)), NM(962), SITE(50346)), Value(2.0), 1)); }); truthy(t79060) ? t79060 : Value(less(get(s2_39947, NM(395), SITE(50347)), Value(1.0), 1)); })) ? TX(2) : TX(3679));
}
}
return TX(2);
}
// function 157251
Value w5312(const Call& c) { (void)c;   const Value P14_40334 = c.fn->held_()[0];  Value p2_40350 = c[0]; 
return ({ const Value t79958 = p2_40350; ({ const Value t79959[] = {Value((-0.05)), Value(0.0), add(get(get(get(P14_40334, NM(53), SITE(50938)), NM(528), SITE(50939)), NM(4), SITE(50940)), Value(0.1)), Value(0.05), TX(3908)}; invoke(t79958, NM(126), SITE(50941), t79959, uint32_t(5)); }); });
}
// outBelow 157636
Value f5350(Value c2_40475, Value what_40476, Value ACTS3_40477) { Globals& G = *now_; 
const Value t80199 = c2_40475; needObject(t80199); Value G16_40478 = get(t80199, NM(425), SITE(51078)); Value i1_40479 = ({ const Value t80200 = get(c2_40475, NM(2197), SITE(51079)); !t80200.none() ? t80200 : get(G16_40478, NM(110), SITE(51080)); }); Value i2_40480 = ({ const Value t80201 = get(c2_40475, NM(2198), SITE(51081)); !t80201.none() ? t80201 : get(G16_40478, NM(110), SITE(51082)); }); bool swap3_40481 = equal(what_40476, TX(2742)); double H6_40482 = ({ Value t80204 = element(({ const Value t80202[] = {i1_40479}; call(G.engineSize_1516, undefined, t80202, uint32_t(1)); }), 1.0); Jmax(num(t80204), num((swap3_40481 ? element(({ const Value t80203[] = {i2_40480}; call(G.engineSize_1516, undefined, t80203, uint32_t(1)); }), 1.0) : Value(0.0)))); }); Value up6_40483 = ({ const Value t80205[] = {G16_40478, Value(H6_40482)}; call(G.highFor_4944, undefined, t80205, uint32_t(2)); }); Value X_40484 = get(G16_40478, NM(1916), SITE(51083)); Value y02_40485 = add(up6_40483, Value(0.2)); double y12_40486 = 0.18; double end_40487 = (num(get(G16_40478, NM(534), SITE(51084))) - 0.62); double mx_40488 = ((num(get(G16_40478, NM(534), SITE(51085))) - 0.62) - 0.86); Value a2_40489 = (swap3_40481 ? ({ const Value t80206 = ACTS3_40477; ({ const Value t80207[] = {({ Obj* t80208 = object(2); copyInto(t80208, c2_40475); t80208->put(NM(909), TX(2880)); Value{t80208}; })}; invoke(t80206, NM(1835), SITE(51086), t80207, uint32_t(1)); }); }) : null); double T1_40490 = (swap3_40481 ? 3.75 : 9.0);
Value at14_40491 = Value(function(w5351, "at14", 1, {Value(T1_40490), y02_40485, Value(y12_40486), Value(swap3_40481), X_40484, Value(end_40487), c2_40475, Value(mx_40488), up6_40483, i1_40479, i2_40480}, 2));
if (!swap3_40481) {
return made(SHAPE(852), {TX(1110), listed({add(get(G16_40478, NM(534), SITE(51087)), Value(0.35)), Value(0.85), Value(1.45)}), Value(5.0), listed({Value(0.95), Value(3.8)}), listed({Value(0.87)}), listed({listed({Value(1.0), ({ const Value t80209 = get(c2_40475, NM(1357), SITE(51088)); truthy(t80209) ? t80209 : get(c2_40475, NM(909), SITE(51089)); }), TX(1110)})}), listed({listed({Value(0.02), TX(3932)}), listed({Value(0.96), TX(3933), Value(0.0), Value(0.5), Value(2.05)}), listed({Value(2.4), TX(3939), Value(0.0), Value(0.5), Value(4.4)})}), at14_40491});
}
return ({ Obj* t80210 = object(6); copyInto(t80210, a2_40489); t80210->put(NM(2191), listed({Value(0.87), Value(3.75), Value(6.7), Value(8.7)})); t80210->put(NM(246), ({ const Value t80211 = get(a2_40489, NM(246), SITE(51090)); ({ const Value t80212[] = {Value(function(w5355, "", 1, {c2_40475}, 2))}; invoke(t80211, NM(16), SITE(51091), t80212, uint32_t(1)); }); })); t80210->put(NM(322), Value(function(w5356, "view", 1, {G16_40478, a2_40489}, 2))); t80210->put(NM(2189), ({ const Value t80213 = get(a2_40489, NM(2189), SITE(51092)); ({ const Value t80214[] = {Value(function(w5357, "", 1, {}, 2))}; invoke(t80213, NM(52), SITE(51093), t80214, uint32_t(1)); }); })); t80210->put(NM(53), Value(function(w5358, "at", 1, {at14_40491, a2_40489, c2_40475, Value(T1_40490), y02_40485, Value(y12_40486), Value(swap3_40481), X_40484, Value(end_40487), Value(mx_40488), up6_40483, i1_40479, i2_40480}, 2))); Value{t80210}; });
}
// function 157983
Value w5375(const Call& c) { (void)c;     Value p2_40591 = c[0]; 
(void)({ const Value t80441 = p2_40591; ({ const Value t80442[] = {Value((-0.07)), Value((-0.08)), Value(1.19), Value(0.07), TX(3988)}; invoke(t80441, NM(126), SITE(51209), t80442, uint32_t(5)); }); });
(void)({ const Value t80443 = p2_40591; ({ const Value t80444[] = {Value((-0.05)), Value((-0.02)), Value(1.15), Value(1.58), TX(3989)}; invoke(t80443, NM(126), SITE(51210), t80444, uint32_t(5)); }); });
return undefined;
}
// garden2 158199
Value f5396(Value p_40639, double w_40640, double h4_40641, Value s2_40642, Value t_40643) { Globals& G = *now_; 
Value d_40644 = ({ const Value t80627[] = {({ const Value t80628 = get(s2_40642, NM(102), SITE(51293)); !t80628.none() ? t80628 : Value(14.0); })}; call(G.dayOf4_4888, undefined, t80627, uint32_t(1)); }); Value wet7_40645 = ({ const Value t80629 = get(s2_40642, NM(488), SITE(51294)); truthy(t80629) ? t80629 : Value(0.0); }); Value up6_40647 = ({ const Value t80630[] = {({ const Value t80631[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(118.0), Value(164.0), Value(196.0)}), d_40644}; call(G.mixc14_4989, undefined, t80631, uint32_t(3)); }), ({ const Value t80632 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t80633[] = {Value(function(w5399, "", 1, {d_40644}, 2))}; invoke(t80632, NM(16), SITE(51295), t80633, uint32_t(1)); }); }), Value((truthy(wet7_40645) ? 0.7 : 0.0))}; call(G.mixc14_4989, undefined, t80630, uint32_t(3)); }); Value lo_40648 = ({ const Value t80634[] = {({ const Value t80635[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(214.0), Value(222.0), Value(208.0)}), d_40644}; call(G.mixc14_4989, undefined, t80635, uint32_t(3)); }), ({ const Value t80636 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t80637[] = {Value(function(w5400, "", 1, {d_40644}, 2))}; invoke(t80636, NM(16), SITE(51296), t80637, uint32_t(1)); }); }), Value((truthy(wet7_40645) ? 0.7 : 0.0))}; call(G.mixc14_4989, undefined, t80634, uint32_t(3)); }); Value z_40649 = get(s2_40642, NM(1346), SITE(51297));
(void)({ const Value t80638 = p_40639; ({ const Value t80639[] = {Value(0.0), Value(0.0), Value(w_40640), Value(h4_40641), Value(function(w5401, "", 1, {Value(w_40640), Value(h4_40641), lo_40648, up6_40647, wet7_40645, z_40649, t_40643, s2_40642, d_40644}, 2))}; invoke(t80638, NM(290), SITE(51298), t80639, uint32_t(5)); }); });
for (Walk t80640(listed({Value(1.0), Value(2.0)})); t80640.next();) { Value a2_40677 = t80640.now();
(void)({ const Value t80641 = p_40639; ({ const Value t80642[] = {Value((((w_40640 * num(a2_40677)) / 3.0) - 0.011)), Value(0.0), Value(0.022), Value(h4_40641), TX(4030), Value(0.0)}; invoke(t80641, NM(126), SITE(51299), t80642, uint32_t(6)); }); });
}
for (Walk t80643(listed({Value(1.0), Value(2.0), Value(3.0)})); t80643.next();) { Value b_40678 = t80643.now();
(void)({ const Value t80644 = p_40639; ({ const Value t80645[] = {Value(0.0), Value(({ double t80646 = ((h4_40641 * num(b_40678)) / 4.0); (t80646 - (equal(b_40678, Value(2.0)) ? 0.02 : 0.011)); })), Value(w_40640), Value((equal(b_40678, Value(2.0)) ? 0.04 : 0.022)), TX(4030), Value(0.0)}; invoke(t80644, NM(126), SITE(51300), t80645, uint32_t(6)); }); });
}
(void)({ const Value t80647 = p_40639; ({ const Value t80648[] = {listed({listed({Value(0.05), Value((h4_40641 * 0.95))}), listed({Value(0.16), Value((h4_40641 * 0.6))})}), TX(4057), Value(0.04)}; invoke(t80647, NM(183), SITE(51301), t80648, uint32_t(3)); }); });
return undefined;
}
// function 158881
Value w5451(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0]; const Value D9_40817 = c.fn->held_()[1]; const Value d_40818 = c.fn->held_()[2];  Value p3_40870 = c[0]; 
(void)({ const Value t81160 = p3_40870; ({ const Value t81161[] = {Value(0.0), Value(0.0), Value(0.34), ({ const Value t81162[] = {get(D9_40817, NM(1056), SITE(51604))}; call(dim12_40819, undefined, t81162, uint32_t(1)); })}; invoke(t81160, NM(112), SITE(51605), t81161, uint32_t(4)); }); });
(void)({ const Value t81163 = p3_40870; ({ const Value t81164[] = {Value(0.0), Value(0.0), Value(0.27), (less(d_40818, Value(0.4), 0) ? TX(4109) : ({ const Value t81165[] = {listed({Value(84.0), Value(100.0), Value(110.0)})}; call(dim12_40819, undefined, t81165, uint32_t(1)); }))}; invoke(t81163, NM(112), SITE(51606), t81164, uint32_t(4)); }); });
(void)({ const Value t81166 = p3_40870; ({ const Value t81167[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)})}), ({ const Value t81168[] = {get(D9_40817, NM(1056), SITE(51607))}; call(dim12_40819, undefined, t81168, uint32_t(1)); }), Value(0.035)}; invoke(t81166, NM(183), SITE(51608), t81167, uint32_t(3)); }); });
(void)({ const Value t81169 = p3_40870; ({ const Value t81170[] = {listed({listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value(0.27)})}), ({ const Value t81171[] = {get(D9_40817, NM(1056), SITE(51609))}; call(dim12_40819, undefined, t81171, uint32_t(1)); }), Value(0.035)}; invoke(t81169, NM(183), SITE(51610), t81170, uint32_t(3)); }); });
return undefined;
}
// function 159703
Value w5510(const Call& c) { (void)c;   const Value H6_40978 = c.fn->held_()[0];  Value p2_41042 = c[0]; 
(void)({ const Value t81882 = p2_41042; ({ const Value t81883[] = {Value((-0.02)), Value((-0.02)), Value(0.34), Value(0.44), TX(4262)}; invoke(t81882, NM(126), SITE(51952), t81883, uint32_t(5)); }); });
(void)({ const Value t81884 = p2_41042; ({ const Value t81885[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.4), TX(4263), Value(0.0)}; invoke(t81884, NM(126), SITE(51953), t81885, uint32_t(6)); }); });
(void)({ const Value t81886 = p2_41042; ({ const Value t81887[] = {TX(4264), Value(0.15), Value(0.33), Value(0.055), TX(4068)}; invoke(t81886, NM(122), SITE(51954), t81887, uint32_t(5)); }); });
{ double n3_41043 = 0.0;
for (; (n3_41043 < 6.0); (n3_41043 = (n3_41043 + 1.0))) {
(void)({ const Value t81889 = p2_41042; ({ const Value t81890[] = {listed({listed({Value(0.04), Value((0.28 - (n3_41043 * 0.035)))}), listed({Value((0.26 - (Jmod((n3_41043 * 5.0), 3.0) * 0.03))), Value((0.28 - (n3_41043 * 0.035)))})}), TX(4265), Value(0.005)}; invoke(t81889, NM(183), SITE(51955), t81890, uint32_t(3)); }); });
} }
(void)({ const Value t81891 = p2_41042; ({ const Value t81892[] = {(less(get(H6_40978, NM(1012), SITE(51957)), Value(1.0), 1) ? add(get(H6_40978, NM(1012), SITE(51956)), TX(4266)) : TX(4267)), Value(0.15), Value(0.03), Value(0.05), TX(4245)}; invoke(t81891, NM(122), SITE(51958), t81892, uint32_t(5)); }); });
return undefined;
}
// function 161074
Value w5636(const Call& c) { Globals& G = *now_; (void)c;   const bool v_41381 = truthy(c.fn->held_()[0]); const Value G16_41380 = c.fn->held_()[1]; const Value t_41386 = c.fn->held_()[2];  Value p_41391 = c[0]; 
if (v_41381) {
(void)({ const Value t82778[] = {p_41391, Value((num(get(G16_41380, NM(1916), SITE(52463))) - 0.52)), ({ const Value t82779[] = {t_41386, Value(0.3), Value(4.0)}; call(G.S19_5088, undefined, t82779, uint32_t(3)); }), t_41386}; call(G.glitter_5119, undefined, t82778, uint32_t(4)); });
}
return undefined;
}
// ribbon 161322
Value f5722(Value c2_41637, Value d_41638) { Globals& G = *now_; 
const Value t83186 = c2_41637; needObject(t83186); Value P14_41639 = get(t83186, NM(633), SITE(52747)); Value G16_41640 = get(t83186, NM(425), SITE(52748)); Value v_41641 = ({ const Value t83187[] = {d_41638}; call(G.kin2_5092, undefined, t83187, uint32_t(1)); }); Value who4_41642 = (truthy(v_41641) ? TX(2795) : TX(2776)); Value m3_41643 = f5599(G16_41640); Value X_41644 = add(get(G16_41640, NM(532), SITE(52749)), Value(0.45)); double c1_41645 = 4.6; double c22_41646 = 8.2; double len2_41647 = (truthy(v_41641) ? 16.0 : 14.6); Value z_41648 = ({ const Value t83188[] = {who4_41642, add(X_41644, Value(0.7))}; construct(G.Way2_4929, t83188, uint32_t(2)); }); Value y_41649 = ({ const Value t83189[] = {TX(2880), add(X_41644, Value(0.02))}; construct(G.Way2_4929, t83189, uint32_t(2)); });
(void)({ const Value t83202 = ({ const Value t83200 = ({ const Value t83198 = ({ const Value t83196 = ({ const Value t83194 = ({ const Value t83192 = ({ const Value t83190 = z_41648; ({ const Value t83191[] = {Value(1.0)}; invoke(t83190, NM(644), SITE(52750), t83191, uint32_t(1)); }); }); ({ const Value t83193[] = {TX(61), Value(2.4)}; invoke(t83192, NM(922), SITE(52751), t83193, uint32_t(2)); }); }); ({ const Value t83195[] = {Value((-1.0))}; invoke(t83194, NM(644), SITE(52752), t83195, uint32_t(1)); }); }); ({ const Value t83197[] = {TX(58), Value(2.4)}; invoke(t83196, NM(922), SITE(52753), t83197, uint32_t(2)); }); }); ({ const Value t83199[] = {TX(61), Value(3.4)}; invoke(t83198, NM(922), SITE(52754), t83199, uint32_t(2)); }); }); ({ const Value t83201[] = {TX(58), Value(40.0)}; invoke(t83200, NM(922), SITE(52755), t83201, uint32_t(2)); }); }); invoke(t83202, NM(75), SITE(52756), nullptr, uint32_t(0)); });
(void)({ const Value t83215 = ({ const Value t83213 = ({ const Value t83211 = ({ const Value t83209 = ({ const Value t83207 = ({ const Value t83205 = ({ const Value t83203 = y_41649; ({ const Value t83204[] = {Value(1.0)}; invoke(t83203, NM(644), SITE(52757), t83204, uint32_t(1)); }); }); ({ const Value t83206[] = {TX(941), Value(2.4)}; invoke(t83205, NM(922), SITE(52758), t83206, uint32_t(2)); }); }); ({ const Value t83208[] = {Value((-1.0))}; invoke(t83207, NM(644), SITE(52759), t83208, uint32_t(1)); }); }); ({ const Value t83210[] = {TX(61), Value(3.0)}; invoke(t83209, NM(922), SITE(52760), t83210, uint32_t(2)); }); }); ({ const Value t83212[] = {TX(762), Value(5.0)}; invoke(t83211, NM(922), SITE(52761), t83212, uint32_t(2)); }); }); ({ const Value t83214[] = {TX(988), Value(40.0)}; invoke(t83213, NM(922), SITE(52762), t83214, uint32_t(2)); }); }); invoke(t83215, NM(75), SITE(52763), nullptr, uint32_t(0)); });
return made(SHAPE(894), {Value(len2_41647), listed({Value(c1_41645), Value(c22_41646)}), (truthy(v_41641) ? listed({Value(9.2)}) : null), Value((len2_41647 - 0.3)), Value(function(w5723, "view", 1, {Value(c1_41645), Value(c22_41646), v_41641, m3_41643, G16_41640, P14_41639}, 2)), (truthy(v_41641) ? listed({listed({Value(0.8), TX(2795), TX(4446)}), listed({Value(5.0), TX(2795), TX(4447)}), listed({Value(11.0), TX(2795), TX(4448)})}) : ({ Arr* t83216 = array(2); spread(t83216, (equal(get(d_41638, NM(135), SITE(52764)), TX(1285)) ? listed({listed({Value(0.8), TX(2776), TX(4449)})}) : Value(array()))); t83216->push(listed({Value(9.0), TX(2776), TX(4450)})); Value{t83216}; })), listed({listed({Value(0.1), TX(4399), Value(0.0), Value(0.5), Value((truthy(v_41641) ? 8.7 : len2_41647))})}), Value(function(w5724, "at", 1, {v_41641, z_41648, y_41649, d_41638, Value(c22_41646), G16_41640, m3_41643, X_41644}, 0))});
}
// function 164643
Value w5958(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_42621 = c.fn->held_()[0]; const Value d_42620 = c.fn->held_()[1]; const Value t_42631 = c.fn->held_()[2]; const double A3_42626 = num(c.fn->held_()[3]);  Value p_42637 = c[0]; 
return ({ const Value t84932[] = {p_42637, get(P14_42621, NM(128), SITE(53909)), Value(1.3), d_42620, ({ const Value t84933[] = {t_42631, Value((A3_42626 + 0.3)), Value((A3_42626 + 1.7))}; call(G.S35_5258, undefined, t84933, uint32_t(3)); })}; call(G.ring4_5268, undefined, t84932, uint32_t(5)); });
}
// front5 174620
Value f6063() { Globals& G = *now_; 
(void)({ Value t86267 = ({ const Value t86265[] = {TX(4842)}; call(G.__5557, undefined, t86265, uint32_t(1)); }); ({ const Value t86266 = get(get(G.drivers_4341, NM(939), SITE(55217)), NM(64), SITE(55218)); set(t86267, NM(2317), t86266, SITE(55219)); t86266; }); });
return undefined;
}
// function 966
Value w6237(const Call& c) { (void)c;   const Value d_43617 = c.fn->held_()[0];  Value n3_43618 = c[0]; Value i_43619 = c[1]; 
return Value((((num(n3_43618) * num(element(get(d_43617, NM(0), SITE(57540)), i_43619))) * M_PI) / 30000.0));
}
// live 1192
Value w6272(const Call& c) { (void)c;   const Value fuel2_43704 = c.fn->held_()[0]; const Value oilP2_43701 = c.fn->held_()[1]; const Value water5_43703 = c.fn->held_()[2]; const Value num22_43707 = c.fn->held_()[3]; const Value clk2_43698 = c.fn->held_()[4]; const Value SOFT8_43716 = c.fn->held_()[5]; const Value TOP13_43720 = c.fn->held_()[6]; const Value bodyOf3_43710 = c.fn->held_()[7]; const Value clamp52_43700 = c.fn->held_()[8]; const Value U2_43709 = c.fn->held_()[9];  Value p_43826 = c[0]; Value S37_43827 = c[1]; Value D9_43828 = c[2]; Value v_43829 = c[3]; 
Value t_43830 = get(v_43829, NM(122), SITE(57751));
(void)({ const Value t88757 = listed({({ const Value t88754[] = {t_43830, D9_43828}; call(fuel2_43704, undefined, t88754, uint32_t(2)); }), ({ const Value t88755[] = {t_43830}; call(oilP2_43701, undefined, t88755, uint32_t(1)); }), ({ const Value t88756[] = {t_43830}; call(water5_43703, undefined, t88756, uint32_t(1)); })}); ({ const Value t88758[] = {Value(function(w6273, "", 2, {p_43826}, 2))}; invoke(t88757, NM(21), SITE(57752), t88758, uint32_t(1)); }); });
(void)({ const Value t88759[] = {p_43826, get(v_43829, NM(899), SITE(57753)), Value(69.0), Value(63.0), Value(18.0), TX(5169), Value(40.0)}; call(num22_43707, undefined, t88759, uint32_t(7)); });
(void)({ Value t88762 = get(v_43829, NM(35), SITE(57754)); f6257(p_43826, t88762, Value((-69.0)), Value(70.0), 14.0, 1.0, ({ const Value t88760 = v_43829; ({ const Value t88761[] = {TX(5169), TX(5177)}; invoke(t88760, NM(239), SITE(57755), t88761, uint32_t(2)); }); }), undefined, SOFT8_43716); });
(void)({ const Value t88763 = p_43826; ({ const Value t88764[] = {Value(69.0), Value(27.0), ({ const Value t88765[] = {Value(((-130.0) + (260.0 * num(f6262(v_43829, f6258(D9_43828, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t88765, uint32_t(1)); }), TX(5178), Value(56.0), Value(4.0), TX(5179), Value(10.0)}; invoke(t88763, NM(552), SITE(57756), t88764, uint32_t(8)); }); });
(void)({ const Value t88766 = p_43826; ({ const Value t88767[] = {Value(69.0), Value(27.0), Value(9.0), TX(5180)}; invoke(t88766, NM(231), SITE(57757), t88767, uint32_t(4)); }); });
(void)({ const Value t88768 = p_43826; ({ const Value t88769[] = {Value(69.0), Value(27.0), Value(9.0), Value(1.0), TX(5181)}; invoke(t88768, NM(47), SITE(57758), t88769, uint32_t(5)); }); });
(void)({ const Value t88770 = p_43826; ({ const Value t88771[] = {Value((-69.0)), Value(27.0), ({ const Value t88772 = p_43826; ({ const Value t88773[] = {S37_43827, get(v_43829, NM(0), SITE(57759))}; invoke(t88772, NM(1385), SITE(57760), t88773, uint32_t(2)); }); }), TX(5178), Value(56.0), Value(4.0), TX(5179), Value(10.0)}; invoke(t88770, NM(552), SITE(57761), t88771, uint32_t(8)); }); });
(void)({ const Value t88774 = p_43826; ({ const Value t88775[] = {Value((-69.0)), Value(27.0), Value(9.0), TX(5180)}; invoke(t88774, NM(231), SITE(57762), t88775, uint32_t(4)); }); });
(void)({ const Value t88776 = p_43826; ({ const Value t88777[] = {Value((-69.0)), Value(27.0), Value(9.0), Value(1.0), TX(5181)}; invoke(t88776, NM(47), SITE(57763), t88777, uint32_t(5)); }); });
return undefined;
}
// back 1215
Value w6276(const Call& c) { (void)c;   const Value LEAN4_43714 = c.fn->held_()[0];  Value p_43836 = c[0]; Value S37_43837 = c[1]; Value D9_43838 = c[2]; 
(void)({ const Value t88780 = p_43836; ({ const Value t88781[] = {row({-156.0, 6.0, -146.0, -78.0, -56.0, -101.0, 44.0, -84.0, 150.0, -78.0, 154.0, 70.0, 44.0, 84.0, -56.0, 101.0, -146.0, 80.0}), row({50.0, 50.0, 50.0, 20.0, 9.0, 9.0, 20.0, 50.0, 50.0}), TX(5182), TX(5183), Value(1.4)}; invoke(t88780, NM(278), SITE(57765), t88781, uint32_t(5)); }); });
(void)({ const Value t88782 = p_43836; ({ const Value t88783[] = {Value((-56.0)), Value(0.0), Value(97.0), TX(5158)}; invoke(t88782, NM(231), SITE(57766), t88783, uint32_t(4)); }); });
(void)({ const Value t88784 = p_43836; ({ const Value t88785[] = {Value((-56.0)), Value(0.0), Value(96.0), Value(1.6), TX(1636)}; invoke(t88784, NM(47), SITE(57767), t88785, uint32_t(5)); }); });
(void)({ const Value t88786 = p_43836; ({ const Value t88787[] = {Value((-56.0)), Value(0.0), Value(93.0), TX(5184), TX(5185)}; invoke(t88786, NM(683), SITE(57768), t88787, uint32_t(5)); }); });
(void)({ const Value t88788 = p_43836; ({ const Value t88789[] = {S37_43837, get(S37_43837, NM(1097), SITE(57769)), get(S37_43837, NM(288), SITE(57770)), Value(87.0), Value(8.0), TX(5186)}; invoke(t88788, NM(901), SITE(57771), t88789, uint32_t(6)); }); });
(void)({ const Value t88790 = p_43836; ({ const Value t88791[] = {S37_43837, Value(91.0), made(SHAPE(1114), {listed({Value(13.0), Value(8.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(5187), TX(5187), TX(269)})})}; invoke(t88790, NM(2509), SITE(57772), t88791, uint32_t(3)); }); });
(void)({ const Value t88792 = p_43836; ({ const Value t88793[] = {S37_43837, Value(65.0), Value(14.5), TX(5187), made(SHAPE(1112), {LEAN4_43714, TX(5188)})}; invoke(t88792, NM(2510), SITE(57773), t88793, uint32_t(5)); }); });
(void)({ const Value t88794 = p_43836; ({ const Value t88795[] = {add(add(TX(5175), get(S37_43837, NM(2511), SITE(57774))), TX(2674)), Value((-56.0)), Value(32.0), Value(8.0), TX(5189), made(SHAPE(1062), {Value(1.0)})}; invoke(t88794, NM(596), SITE(57775), t88795, uint32_t(6)); }); });
(void)({ const Value t88796 = p_43836; ({ const Value t88797[] = {TX(5190), Value((-56.0)), Value((-30.0)), Value(6.6), TX(5191), made(SHAPE(1062), {Value(1.0)})}; invoke(t88796, NM(596), SITE(57776), t88797, uint32_t(6)); }); });
(void)({ const Value t88798 = p_43836; ({ const Value t88799[] = {Value((-88.0)), Value(47.0), Value(64.0), Value(30.0), Value(3.0), TX(5192), TX(5193)}; invoke(t88798, NM(269), SITE(57777), t88799, uint32_t(7)); }); });
(void)({ const Value t88800 = p_43836; ({ const Value t88801[] = {Value(50.0), Value((-70.0)), Value(98.0), Value(132.0), Value(6.0), TX(4509), TX(5194), Value(1.2)}; invoke(t88800, NM(82), SITE(57778), t88801, uint32_t(8)); }); });
(void)({ const Value t88802 = p_43836; ({ const Value t88803[] = {Value(56.0), Value((-63.0)), Value(86.0), Value(112.0), Value(3.0), TX(5195), TX(5196)}; invoke(t88802, NM(82), SITE(57779), t88803, uint32_t(7)); }); });
{ double i_43839 = 0.0;
for (; (i_43839 < 5.0); (i_43839 = (i_43839 + 1.0))) {
(void)({ const Value t88805 = p_43836; ({ const Value t88806[] = {Value((58.0 + (i_43839 * 17.0))), Value(53.0), Value(13.0), Value(5.0), Value(1.5), TX(5197)}; invoke(t88805, NM(82), SITE(57780), t88806, uint32_t(6)); }); });
} }
return undefined;
}
// function 2930
Value w6413(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44806 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44811 = c.fn->held_()[3]; const Value hub2_44812 = c.fn->held_()[4];  Value f3_44813 = c[0]; Value i_44814 = c[1]; 
const Value t91402 = listOf(element(get(self, NM(1154), SITE(59281)), i_44814)); Value X_44815 = element(t91402, 0.0); Value y_44816 = element(t91402, 1.0);
(void)({ const Value t91403 = p_44806; ({ const Value t91404[] = {X_44815, y_44816, ({ const Value t91405[] = {Value(((-56.0) + (112.0 * num(({ const Value t91406[] = {f3_44813, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t91406, uint32_t(3)); })))))}; call(clk2_43698, undefined, t91405, uint32_t(1)); }), TX(5207), Value(19.0), Value(2.4), N8_44811, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91403, NM(552), SITE(59282), t91404, uint32_t(9)); }); });
(void)({ const Value t91407 = p_44806; ({ const Value t91408[] = {X_44815, y_44816, Value(5.4), hub2_44812}; invoke(t91407, NM(231), SITE(59283), t91408, uint32_t(4)); }); });
return undefined;
}
// live 5137
Value w6585(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45793 = c[0]; Value S37_45794 = c[1]; Value D9_45795 = c[2]; Value v_45796 = c[3]; 
Value f3_45797 = ({ const Value t93713[] = {Value(({ Value t93714 = get(v_45796, NM(0), SITE(60745)); (num(t93714) / num(get(S37_45794, NM(288), SITE(60746)))); }))}; call(G.clamp2_98, undefined, t93713, uint32_t(1)); }); double R3_45798 = ({ Value t93715 = get(S37_45794, NM(1097), SITE(60747)); (num(t93715) / num(get(S37_45794, NM(288), SITE(60748)))); }); Value t_45799 = get(v_45796, NM(122), SITE(60749));
(void)({ const Value t93716 = self; ({ const Value t93717[] = {p_45793, Value(0.0), Value(Jmin(num(f3_45797), R3_45798)), (truthy(get(v_45796, NM(1275), SITE(60750))) ? TX(5990) : TX(265))}; invoke(t93716, NM(568), SITE(60751), t93717, uint32_t(4)); }); });
if (less(f3_45797, Value(R3_45798), 1)) {
(void)({ const Value t93718 = self; ({ const Value t93719[] = {p_45793, Value(R3_45798), f3_45797, TX(5991)}; invoke(t93718, NM(568), SITE(60752), t93719, uint32_t(4)); }); });
}
(void)({ const Value t93720[] = {p_45793, get(v_45796, NM(899), SITE(60753)), Value(17.0), Value(14.0), Value(50.0), TX(265), Value(74.0), made(SHAPE(1169), {TX(9), Value(700.0), Value(1.0)})}; call(G.num2_135, undefined, t93720, uint32_t(8)); });
(void)({ const Value t93721 = p_45793; ({ const Value t93722[] = {get(v_45796, NM(2517), SITE(60754)), Value(27.0), Value(28.0), Value(9.5), TX(5987), made(SHAPE(1170), {TX(12), Value(1.0), Value(27.0)})}; invoke(t93721, NM(37), SITE(60755), t93722, uint32_t(6)); }); });
(void)({ const Value t93723 = p_45793; ({ const Value t93724[] = {Value(58.0), Value((-11.0)), Value(44.0), Value(47.0), Value(4.0), ({ const Value t93725 = v_45796; ({ const Value t93726[] = {TX(5992), TX(5993)}; invoke(t93725, NM(239), SITE(60756), t93726, uint32_t(2)); }); })}; invoke(t93723, NM(82), SITE(60757), t93724, uint32_t(6)); }); });
(void)({ const Value t93727 = p_45793; ({ const Value t93728[] = {get(v_45796, NM(35), SITE(60758)), Value(80.0), Value(13.5), Value(42.0), TX(265), made(SHAPE(1171), {Value(700.0), Value(1.0), Value(38.0)})}; invoke(t93727, NM(37), SITE(60759), t93728, uint32_t(6)); }); });
Value s2_45800 = ({ const Value t93729[] = {Value((std::fabs(num(({ const Value t93730 = get(t_45799, NM(1994), SITE(60760)); truthy(t93730) ? t93730 : Value(0.0); }))) / 0.3))}; call(G.clamp2_98, undefined, t93729, uint32_t(1)); });
(void)({ const Value t93731 = p_45793; ({ const Value t93732[] = {Value((-74.0)), Value(49.0), Value((68.0 * (1.0 - num(s2_45800)))), Value(7.0), (less(s2_45800, Value(0.66), 1) ? TX(5991) : (less(s2_45800, Value(0.4), 1) ? TX(5994) : TX(5995)))}; invoke(t93731, NM(214), SITE(60761), t93732, uint32_t(5)); }); });
(void)({ const Value t93733 = p_45793; ({ const Value t93734[] = {Value(32.0), Value(49.0), Value((72.0 * num(({ const Value t93735[] = {({ const Value t93736 = get(t_45799, NM(547), SITE(60762)); truthy(t93736) ? t93736 : Value(0.0); })}; call(G.clamp2_98, undefined, t93735, uint32_t(1)); })))), Value(7.0), TX(5996)}; invoke(t93733, NM(214), SITE(60763), t93734, uint32_t(5)); }); });
(void)({ const Value t93737 = p_45793; ({ const Value t93738[] = {Value(0.0), Value((-77.5)), Value(4.6), TX(265), get(v_45796, NM(242), SITE(60764)), TX(5841)}; invoke(t93737, NM(257), SITE(60765), t93738, uint32_t(6)); }); });
for (Walk t93739(listed({listed({Value((-129.0)), Value((-34.0)), TX(5982), Value(equal(get(v_45796, NM(35), SITE(60766)), TX(17)))}), listed({Value((-129.0)), Value((-8.0)), TX(5994), get(t_45799, NM(2540), SITE(60767))}), listed({Value((-129.0)), Value(18.0), TX(5994), get(t_45799, NM(2398), SITE(60768))}), listed({Value(129.0), Value((-34.0)), TX(5981), Value(less(get(t_45799, NM(2481), SITE(60769)), Value(0.7), 0))}), listed({Value(129.0), Value((-8.0)), TX(5981), Value(less(get(t_45799, NM(2515), SITE(60770)), Value(108.0), 1))}), listed({Value(129.0), Value(18.0), TX(5994), Value(less(get(t_45799, NM(2378), SITE(60771)), Value(1.5), 0))})})); t93739.next();) { const Value t93740 = listOf(t93739.now()); Value px3_45801 = element(t93740, 0.0); Value py2_45802 = element(t93740, 1.0); Value c2_45803 = element(t93740, 2.0); Value on13_45804 = element(t93740, 3.0);
(void)({ const Value t93741 = p_45793; ({ const Value t93742[] = {px3_45801, py2_45802, Value(5.0), (truthy(({ const Value t93744 = get(v_45796, NM(101), SITE(60772)); !truthy(t93744) ? t93744 : ({ const Value t93743 = on13_45804; truthy(t93743) ? t93743 : get(v_45796, NM(210), SITE(60773)); }); })) ? c2_45803 : TX(5997))}; invoke(t93741, NM(231), SITE(60774), t93742, uint32_t(4)); }); });
}
return undefined;
}
// low 5728
Value w6634(const Call& c) { (void)c; Value self = c.self;    Value p_46065 = c[0]; Value f3_46066 = c[1]; Value c2_46067 = c[2]; 
Value x_46068 = add(({ const Value t94574 = self; ({ const Value t94575[] = {f3_46066}; invoke(t94574, NM(83), SITE(61291), t94575, uint32_t(1)); }); }), Value(8.0)); Value y_46069 = add(({ const Value t94576 = self; ({ const Value t94577[] = {f3_46066}; invoke(t94576, NM(241), SITE(61292), t94577, uint32_t(1)); }); }), Value(7.0));
(void)({ const Value t94578 = p_46065; ({ const Value t94579[] = {listed({Value((num(x_46068) - 4.0)), add(y_46069, Value(1.6)), add(x_46068, Value(4.2)), Value((num(y_46069) - 3.0)), add(x_46068, Value(2.8)), add(y_46069, Value(3.0)), Value((num(x_46068) - 5.4)), add(y_46069, Value(7.6))})}; invoke(t94578, NM(244), SITE(61293), t94579, uint32_t(1)); }); });
(void)({ const Value t94580 = c2_46067; set(get(p_46065, NM(7), SITE(61294)), NM(25), t94580, SITE(61295)); t94580; });
(void)({ const Value t94581 = get(p_46065, NM(7), SITE(61296)); invoke(t94581, NM(161), SITE(61297), nullptr, uint32_t(0)); });
return undefined;
}
// lit 6621
Value w6731(const Call& c) { (void)c;   const bool on13_46466 = truthy(c.fn->held_()[0]); const bool test_46479 = truthy(c.fn->held_()[1]); const double rpm_46480 = num(c.fn->held_()[2]);  Value f3_46510 = c[0]; 
return Value((on13_46466 && (test_46479 || less(Value(rpm_46480), f3_46510, 3))));
}
// TEMPS 6983
Value w6779(const Call& c) { (void)c;     Value p_46717 = c[0]; Value v_46718 = c[1]; Value x_46719 = c[2]; Value y_46720 = c[3]; Value w_46721 = c[4]; Value col_46722 = c[5]; Value dim12_46723 = c[6]; Value t96280 = c[7]; if (t96280.undef()) t96280 = Value(2.5); Value gap3_46724 = t96280; 
(void)({ const Value t96281 = listed({listed({TX(5615), Value(((num(get(v_46718, NM(1472), SITE(62715))) - 40.0) / 90.0)), Value(less(get(v_46718, NM(1472), SITE(62716)), Value(116.0), 1))}), listed({TX(5616), Value(((num(get(v_46718, NM(2323), SITE(62717))) - 40.0) / 110.0)), Value(less(get(v_46718, NM(2323), SITE(62718)), Value(135.0), 1))}), listed({TX(204), get(v_46718, NM(441), SITE(62719)), Value(less(get(v_46718, NM(441), SITE(62720)), Value(0.1), 0))})}); ({ const Value t96282[] = {Value(function(w6780, "", 2, {p_46717, x_46719, y_46720, gap3_46724, dim12_46723, w_46721, col_46722}, 2))}; invoke(t96281, NM(21), SITE(62721), t96282, uint32_t(1)); }); });
return undefined;
}
// shine 7659
Value w6853(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_47018 = c[0]; Value glow3_47019 = c[1]; Value D9_47020 = c[2]; 
if (!less(glow3_47019, Value(0.02), 1)) {
return undefined;
}
Value l_47021 = ({ const Value t96906 = ({ const Value t96904 = get(self, NM(171), SITE(63315)); ({ const Value t96905[] = {Value(function(w6854, "", 1, {}, 2))}; invoke(t96904, NM(52), SITE(63316), t96905, uint32_t(1)); }); }); ({ const Value t96907[] = {Value(function(w6855, "", 1, {}, 2))}; invoke(t96906, NM(16), SITE(63317), t96907, uint32_t(1)); }); });
if (truthy(({ const Value t96908 = D9_47020; !truthy(t96908) ? t96908 : Value(!truthy(get(D9_47020, NM(539), SITE(63318)))); }))) {
(void)({ const Value t96909 = l_47021; ({ const Value t96910[] = {listed({get(D9_47020, NM(7), SITE(63319)), Value((-num(get(D9_47020, NM(8), SITE(63320))))), get(D9_47020, NM(126), SITE(63321)), ({ const Value t96919 = ({ const Value t96918 = ({ Value t96912; t96912 = ({ const Value t96913 = element(get(self, NM(171), SITE(63322)), 0.0); if (t96913.none()) goto L96911; get(t96913, NM(115), SITE(63323)); }); L96911: t96912; }); truthy(t96918) ? t96918 : ({ Value t96915; t96915 = ({ const Value t96917 = ({ const Value t96916 = element(get(self, NM(171), SITE(63324)), 0.0); if (t96916.none()) goto L96914; get(t96916, NM(2558), SITE(63325)); }); if (t96917.none()) goto L96914; element(t96917, 0.0); }); L96914: t96915; }); }); truthy(t96919) ? t96919 : TX(6236); })})}; invoke(t96909, NM(2), SITE(63326), t96910, uint32_t(1)); }); });
}
(void)({ const Value t96920 = x_47018; invoke(t96920, NM(31), SITE(63327), nullptr, uint32_t(0)); });
(void)({ const Value t96921 = TX(6315); set(x_47018, NM(220), t96921, SITE(63328)); t96921; });
for (Walk t96922(l_47021); t96922.next();) { const Value t96923 = listOf(t96922.now()); Value X_47024 = element(t96923, 0.0); Value Y_47025 = element(t96923, 1.0); Value r_47026 = element(t96923, 2.0); Value n3_47027 = element(t96923, 3.0);
{
Value q2_47028 = ({ const Value t96924[] = {n3_47027}; call(G.rgb_154, undefined, t96924, uint32_t(1)); }); Value y_47029 = add(Y_47025, Value((num(r_47026) * 0.22))); double R3_47030 = (num(r_47026) * 1.9); Value g_47031 = ({ const Value t96925 = x_47018; ({ const Value t96926[] = {X_47024, y_47029, Value((num(r_47026) * 0.7)), X_47024, y_47029, Value(R3_47030)}; invoke(t96925, NM(42), SITE(63329), t96926, uint32_t(6)); }); });
for (Walk t96927(listed({listed({Value(0.0), Value(0.115)}), listed({Value(0.35), Value(0.072)}), listed({Value(0.7), Value(0.022)}), listed({Value(1.0), Value(0.0)})})); t96927.next();) { const Value t96928 = listOf(t96927.now()); Value at14_47032 = element(t96928, 0.0); Value a2_47033 = element(t96928, 1.0);
(void)({ const Value t96929 = g_47031; ({ const Value t96930[] = {at14_47032, ({ const Value t96931[] = {q2_47028, Value((num(a2_47033) * num(glow3_47019)))}; call(G.css_155, undefined, t96931, uint32_t(2)); })}; invoke(t96929, NM(43), SITE(63330), t96930, uint32_t(2)); }); });
}
(void)({ const Value t96932 = x_47018; invoke(t96932, NM(31), SITE(63331), nullptr, uint32_t(0)); });
(void)({ const Value t96933 = x_47018; invoke(t96933, NM(159), SITE(63332), nullptr, uint32_t(0)); });
(void)({ const Value t96934 = x_47018; ({ const Value t96935[] = {Value((num(X_47024) - R3_47030)), Value((num(Y_47025) - (num(r_47026) * 1.36))), Value((2.0 * R3_47030)), Value((num(r_47026) * 3.6))}; invoke(t96934, NM(214), SITE(63333), t96935, uint32_t(4)); }); });
(void)({ const Value t96936 = x_47018; invoke(t96936, NM(290), SITE(63334), nullptr, uint32_t(0)); });
(void)({ const Value t96937 = g_47031; set(x_47018, NM(25), t96937, SITE(63335)); t96937; });
(void)({ const Value t96938 = x_47018; invoke(t96938, NM(159), SITE(63336), nullptr, uint32_t(0)); });
(void)({ const Value t96939 = x_47018; ({ const Value t96940[] = {X_47024, y_47029, Value(R3_47030), Value(0.0), Value(G.TAU3_149)}; invoke(t96939, NM(175), SITE(63337), t96940, uint32_t(5)); }); });
(void)({ const Value t96941 = x_47018; invoke(t96941, NM(161), SITE(63338), nullptr, uint32_t(0)); });
(void)({ const Value t96942 = x_47018; invoke(t96942, NM(38), SITE(63339), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t96943 = x_47018; invoke(t96943, NM(38), SITE(63340), nullptr, uint32_t(0)); });
return undefined;
}
// live 7907
Value w6880(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_47225 = c[0]; Value t_47226 = c[1]; Value dt_47227 = c[2]; Value t97380 = c[3]; if (t97380.undef()) t97380 = Value(object()); const Value t97381 = t97380; needObject(t97381); Value hour_47228 = get(t97381, NM(102), SITE(63740)); Value kc_47229 = get(t97381, NM(2552), SITE(63741)); Value k_47230 = get(t97381, NM(135), SITE(63742)); Value only2_47231 = get(t97381, NM(295), SITE(63743)); Value hid_47232 = get(t97381, NM(1720), SITE(63744)); 
Value p_47233 = get(self, NM(221), SITE(63745));
(void)({ const Value t97382 = x_47225; set(p_47233, NM(7), t97382, SITE(63746)); t97382; });
(void)({ const Value t97383 = k_47230; set(p_47233, NM(135), t97383, SITE(63747)); t97383; });
(void)({ const Value t97384 = kc_47229; set(p_47233, NM(2552), t97384, SITE(63748)); t97384; });
(void)({ const Value t97388 = ({ const Value t97387 = hour_47228; !t97387.none() ? t97387 : ({ const Value t97385 = Value(function(w6881, "", 1, {}, 2)); ({ const Value t97386[] = {construct(global(NM(511), SITE(63749)), nullptr, uint32_t(0))}; call(t97385, undefined, t97386, uint32_t(1)); }); }); }); set(self, NM(102), t97388, SITE(63750)); t97388; });
if ((equal(only2_47231, ({ 0.0; undefined; })) || !truthy(only2_47231))) {
(void)({ const Value t97389 = self; ({ const Value t97390[] = {t_47226, dt_47227}; invoke(t97389, NM(397), SITE(63751), t97390, uint32_t(2)); }); });
}
Value on13_47234 = ({ const Value t97391[] = {t_47226}; call(G.lit_196, undefined, t97391, uint32_t(1)); });
for (Walk t97392(get(self, NM(171), SITE(63752))); t97392.next();) { Value c2_47236 = t97392.now();
{
if (truthy(({ const bool t97398 = (({ bool t97393 = !!truthy(get(c2_47236, NM(539), SITE(63753))); !(t97393 == !!truthy(only2_47231)); }) || (!truthy(get(c2_47236, NM(1183), SITE(63754))) && !equal(get(c2_47236, NM(135), SITE(63755)), TX(6389)))); t97398 ? Value(t97398) : ({ Value t97395; t97395 = ({ const Value t97396 = hid_47232; if (t97396.none()) goto L97394; ({ const Value t97397[] = {c2_47236}; call(t97396, undefined, t97397, uint32_t(1)); }); }); L97394: t97395; }); }))) {
continue;
}
if (equal(get(c2_47236, NM(135), SITE(63756)), TX(6388))) {
{
if (truthy(get(c2_47236, NM(539), SITE(63757)))) {
{
(void)({ const Value t97399 = p_47233; ({ const Value t97400[] = {Value(({ Value t97401 = get(c2_47236, NM(7), SITE(63758)); (num(t97401) - (num(get(c2_47236, NM(4), SITE(63759))) / 2.0)); })), Value(({ Value t97402 = get(c2_47236, NM(241), SITE(63760)); (num(t97402) - (num(get(c2_47236, NM(182), SITE(63761))) / 2.0)); })), get(c2_47236, NM(4), SITE(63762)), get(c2_47236, NM(182), SITE(63763)), Value(0.5), (truthy(on13_47234) ? element(get(c2_47236, NM(1183), SITE(63764)), 1.0) : element(get(c2_47236, NM(1183), SITE(63765)), 0.0))}; invoke(t97399, NM(82), SITE(63766), t97400, uint32_t(6)); }); });
}
}
if (!truthy(on13_47234)) {
continue;
}
(void)({ const Value t97403 = x_47225; invoke(t97403, NM(31), SITE(63767), nullptr, uint32_t(0)); });
(void)({ const Value t97404 = x_47225; ({ const Value t97405[] = {get(c2_47236, NM(7), SITE(63768)), get(c2_47236, NM(241), SITE(63769))}; invoke(t97404, NM(180), SITE(63770), t97405, uint32_t(2)); }); });
(void)({ const Value t97406 = c2_47236; ({ const Value t97407[] = {p_47233, get(self, NM(167), SITE(63771)), t_47226, c2_47236, self}; invoke(t97406, NM(101), SITE(63772), t97407, uint32_t(5)); }); });
(void)({ const Value t97408 = x_47225; invoke(t97408, NM(38), SITE(63773), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(get(c2_47236, NM(135), SITE(63774)), TX(6389))) {
{
if (truthy(on13_47234)) {
(void)({ const Value t97409 = self; ({ const Value t97410[] = {p_47233, c2_47236}; invoke(t97409, NM(2539), SITE(63775), t97410, uint32_t(2)); }); });
}
continue;
}
}
if (equal(get(c2_47236, NM(135), SITE(63776)), TX(6352))) {
{
Value h4_47237 = get(self, NM(102), SITE(63777)); double a2_47238 = (({ double t97411 = (Jmod(num(h4_47237), 12.0) / 12.0); (t97411 * G.TAU3_149); }) - (M_PI / 2.0)); double b_47239 = (({ double t97412 = Jmod(num(h4_47237), 1.0); (t97412 * G.TAU3_149); }) - (M_PI / 2.0));
for (Walk t97413(listed({listed({Value(a2_47238), Value(0.5), Value(0.1)}), listed({Value(b_47239), Value(0.78), Value(0.07)})})); t97413.next();) { const Value t97414 = listOf(t97413.now()); Value q2_47240 = element(t97414, 0.0); Value l_47241 = element(t97414, 1.0); Value w_47242 = element(t97414, 2.0);
(void)({ const Value t97415 = p_47233; ({ const Value t97416[] = {element(get(c2_47236, NM(1183), SITE(63778)), 0.0), Value(({ double t97417 = (num(get(c2_47236, NM(126), SITE(63779))) * num(w_47242)); Jmax(t97417, (1.2 / num(kc_47229))); })), get(c2_47236, NM(7), SITE(63780)), get(c2_47236, NM(241), SITE(63781)), ({ Value t97418 = get(c2_47236, NM(7), SITE(63782)); add(t97418, Value(((std::cos(num(q2_47240)) * num(get(c2_47236, NM(126), SITE(63783)))) * num(l_47241)))); }), ({ Value t97419 = get(c2_47236, NM(241), SITE(63784)); add(t97419, Value(((std::sin(num(q2_47240)) * num(get(c2_47236, NM(126), SITE(63785)))) * num(l_47241)))); })}; invoke(t97415, NM(48), SITE(63786), t97416, uint32_t(6)); }); });
}
(void)({ const Value t97420 = p_47233; ({ const Value t97421[] = {get(c2_47236, NM(7), SITE(63787)), get(c2_47236, NM(241), SITE(63788)), Value((num(get(c2_47236, NM(126), SITE(63789))) * 0.1)), element(get(c2_47236, NM(1183), SITE(63790)), 1.0)}; invoke(t97420, NM(231), SITE(63791), t97421, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_47236, NM(2563), SITE(63792)))) {
(void)({ const Value t97422 = self; ({ const Value t97423[] = {p_47233, c2_47236}; invoke(t97422, NM(2563), SITE(63793), t97423, uint32_t(2)); }); });
}
if (truthy(({ const Value t97424 = get(c2_47236, NM(269), SITE(63794)); !truthy(t97424) ? t97424 : on13_47234; }))) {
(void)({ const Value t97425 = self; ({ const Value t97426[] = {p_47233, get(c2_47236, NM(269), SITE(63795))}; invoke(t97425, NM(2539), SITE(63796), t97426, uint32_t(2)); }); });
}
if (truthy(({ const Value t97427 = get(c2_47236, NM(1847), SITE(63797)); !truthy(t97427) ? t97427 : on13_47234; }))) {
{
(void)({ const Value t97428 = p_47233; ({ const Value t97429[] = {({ Value t97430 = get(c2_47236, NM(7), SITE(63798)); add(t97430, Value((num(get(c2_47236, NM(126), SITE(63799))) * 0.12))); }), ({ Value t97431 = get(c2_47236, NM(241), SITE(63800)); add(t97431, Value((num(get(c2_47236, NM(126), SITE(63801))) * 0.16))); }), Value((num(get(c2_47236, NM(126), SITE(63802))) * 0.44)), Value((num(get(c2_47236, NM(126), SITE(63803))) * 0.46)), Value(0.3), TX(5858)}; invoke(t97428, NM(82), SITE(63804), t97429, uint32_t(6)); }); });
(void)({ const Value t97432 = p_47233; ({ const Value t97433[] = {get(get(self, NM(167), SITE(63805)), NM(35), SITE(63806)), ({ Value t97434 = get(c2_47236, NM(7), SITE(63807)); add(t97434, Value((num(get(c2_47236, NM(126), SITE(63808))) * 0.34))); }), ({ Value t97435 = get(c2_47236, NM(241), SITE(63809)); add(t97435, Value((num(get(c2_47236, NM(126), SITE(63810))) * 0.39))); }), Value((num(get(c2_47236, NM(126), SITE(63811))) * 0.32)), (equal(get(self, NM(930), SITE(63812)), Value(2.0)) ? TX(6424) : TX(265)), G.WIDE2_162}; invoke(t97432, NM(2438), SITE(63813), t97433, uint32_t(6)); }); });
}
}
if (truthy(get(c2_47236, NM(82), SITE(63814)))) {
{
(void)({ const Value t97436 = x_47225; invoke(t97436, NM(31), SITE(63815), nullptr, uint32_t(0)); });
(void)({ const Value t97437 = x_47225; invoke(t97437, NM(159), SITE(63816), nullptr, uint32_t(0)); });
(void)({ const Value t97438 = x_47225; ({ const Value t97439[] = {Value((({ Value t97440 = get(c2_47236, NM(7), SITE(63817)); (num(t97440) - (num(element(get(c2_47236, NM(82), SITE(63818)), 0.0)) / 2.0)); }) + 0.2)), Value((({ Value t97441 = get(c2_47236, NM(241), SITE(63819)); (num(t97441) - (num(element(get(c2_47236, NM(82), SITE(63820)), 1.0)) / 2.0)); }) + 0.2)), Value((num(element(get(c2_47236, NM(82), SITE(63821)), 0.0)) - 0.4)), Value((num(element(get(c2_47236, NM(82), SITE(63822)), 1.0)) - 0.4))}; invoke(t97438, NM(214), SITE(63823), t97439, uint32_t(4)); }); });
(void)({ const Value t97442 = x_47225; invoke(t97442, NM(290), SITE(63824), nullptr, uint32_t(0)); });
(void)({ const Value t97443 = self; ({ const Value t97444[] = {p_47233, c2_47236, element(get(c2_47236, NM(1183), SITE(63825)), 0.0), ({ const Value t97445 = self; ({ const Value t97446[] = {c2_47236, get(c2_47236, NM(2556), SITE(63826))}; invoke(t97445, NM(2564), SITE(63827), t97446, uint32_t(2)); }); })}; invoke(t97443, NM(1509), SITE(63828), t97444, uint32_t(4)); }); });
(void)({ const Value t97447 = x_47225; invoke(t97447, NM(38), SITE(63829), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t97448 = self; ({ const Value t97449[] = {p_47233, c2_47236, element(get(c2_47236, NM(1183), SITE(63830)), 0.0), ({ const Value t97450 = self; ({ const Value t97451[] = {c2_47236, get(c2_47236, NM(2556), SITE(63831))}; invoke(t97450, NM(2564), SITE(63832), t97451, uint32_t(2)); }); })}; invoke(t97448, NM(1509), SITE(63833), t97449, uint32_t(4)); }); });
if (!equal(get(c2_47236, NM(1073), SITE(63834)), Value(0.0))) {
{
double q2_47243 = ({ Value t97453 = get(c2_47236, NM(126), SITE(63835)); (num(t97453) * num(({ const Value t97452 = get(c2_47236, NM(1073), SITE(63836)); truthy(t97452) ? t97452 : Value((truthy(get(c2_47236, NM(1962), SITE(63837))) ? 0.125 : 0.15)); }))); });
(void)({ const Value t97454 = p_47233; ({ const Value t97455[] = {({ Value t97456 = get(c2_47236, NM(7), SITE(63838)); add(t97456, element(get(c2_47236, NM(854), SITE(63839)), 0.0)); }), ({ Value t97457 = get(c2_47236, NM(241), SITE(63840)); add(t97457, element(get(c2_47236, NM(854), SITE(63841)), 1.0)); }), Value(q2_47243), element(get(c2_47236, NM(1183), SITE(63842)), 1.0)}; invoke(t97454, NM(231), SITE(63843), t97455, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// turn 8082
Value w6909(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_47294 = c[0]; 
(void)({ const bool t97642 = (!!truthy(on13_47294) && !!truthy(get(self, NM(80), SITE(64022)))); set(self, NM(101), Value(t97642), SITE(64023)); t97642; });
{ try {
(void)({ Value t97645; t97645 = ({ const Value t97646 = get(self, NM(1961), SITE(64024)); if (t97646.none()) goto L97644; ({ const Value t97647[] = {made(SHAPE(528), {Value(!!truthy(on13_47294))})}; invoke(t97646, NM(2586), SITE(64025), t97647, uint32_t(1)); }); }); L97644: t97645; });
}
 catch (Thrown& t97643) { (void)t97643; 
} }
if (!truthy(get(self, NM(101), SITE(64026)))) {
{
(void)({ const double t97648 = 0.0; set(get(self, NM(611), SITE(64027)), NM(54), Value(t97648), SITE(64028)); t97648; });
(void)({ const Value t97649 = self; invoke(t97649, NM(178), SITE(64029), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fields 8960
Value w7007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47717 = c[0]; 
Value q2_47718 = ({ const Value t98682[] = {Value(std::fabs(num(get(K_47717, NM(167), SITE(64889))))), Value(9.0), Value(40.0)}; call(G.ease_225, undefined, t98682, uint32_t(3)); });
if ((!truthy(get(self, NM(1458), SITE(64890))) || less(q2_47718, Value(0.02), 0))) {
return undefined;
}
const Value t98683 = K_47717; needObject(t98683); Value c2_47719 = get(t98683, NM(128), SITE(64891)); Value f3_47720 = get(t98683, NM(181), SITE(64892)); Value dz_47721 = get(t98683, NM(285), SITE(64893)); Value PX_47722 = get(t98683, NM(296), SITE(64894)); Value PY_47723 = get(t98683, NM(297), SITE(64895)); Value world_47724 = get(t98683, NM(119), SITE(64896)); Value s2_47725 = get(t98683, NM(77), SITE(64897)); Value L3_47726 = get(t98683, NM(171), SITE(64898)); Value css12_47727 = get(t98683, NM(233), SITE(64899)); Value mixc16_47728 = get(t98683, NM(234), SITE(64900)); Value right_47729 = get(t98683, NM(300), SITE(64901)); Value box10_47730 = get(t98683, NM(82), SITE(64902)); Value here3_47731 = get(t98683, NM(120), SITE(64903)); Value R3_47732 = ({ Value t98684 = get(K_47717, NM(372), SITE(64904)); element(t98684, get(here3_47731, NM(376), SITE(64905))); });
if (truthy(({ const Value t98686 = get(R3_47732, NM(99), SITE(64906)); truthy(t98686) ? t98686 : ({ const Value t98685 = get(K_47717, NM(1472), SITE(64907)); !truthy(t98685) ? t98685 : Value(less(get(L3_47726, NM(263), SITE(64908)), Value(0.0), 0)); }); }))) {
return undefined;
}
Value leaf4_47733 = ({ const Value t98687 = K_47717; ({ const Value t98688[] = {({ const Value t98689 = L3_47726; ({ const Value t98690[] = {({ const Value t98691 = K_47717; ({ const Value t98692[] = {({ const Value t98695 = ({ const Value t98693 = K_47717; ({ const Value t98694[] = {get(R3_47732, NM(1407), SITE(64909))}; invoke(t98693, NM(939), SITE(64910), t98694, uint32_t(1)); }); }); truthy(t98695) ? t98695 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t98691, NM(350), SITE(64911), t98692, uint32_t(1)); }); })}; invoke(t98689, NM(267), SITE(64912), t98690, uint32_t(1)); }); })}; invoke(t98687, NM(281), SITE(64913), t98688, uint32_t(1)); }); }); double sm_47734 = (std::fabs(num(get(K_47717, NM(167), SITE(64914)))) * 0.034); Value z0_47735 = add(get(K_47717, NM(1473), SITE(64915)), Value(2.2)); Value cx_47736 = ({ const Value t98696[] = {s2_47725, Value(1000000000.0)}; call(PX_47722, undefined, t98696, uint32_t(2)); });
for (Walk t98697(listed({Value(0.0), Value(1.0)})); t98697.next();) { Value two7_47737 = t98697.now();
{
(void)({ const Value t98698 = c2_47719; invoke(t98698, NM(159), SITE(64916), nullptr, uint32_t(0)); });
{ Value e_47738 = two7_47737;
for (; less(e_47738, Value(8.0), 0); (void)(e_47738 = add(e_47738, Value(2.0)))) {
{
Value z_47739 = ({ Value t98701 = add(z0_47735, Value((num(e_47738) * 1.9))); add(t98701, Value((({ Value t98700 = e_47738; (num(t98700) * num(e_47738)); }) * 0.12))); }); double gap3_47740 = (5.3 + (num(e_47738) * 0.9)); double k_47741 = (num(add(z_47739, dz_47721)) / num(f3_47720)); double a2_47742 = (num(s2_47725) - ((num(cx_47736) - num(get(box10_47730, NM(7), SITE(64917)))) * k_47741)); Value b_47743 = add(s2_47725, Value(((num(right_47729) - num(cx_47736)) * k_47741)));
{ double i_47744 = (std::floor(((a2_47742 - sm_47734) / gap3_47740)) - 1.0);
for (; ({ double t98703 = (i_47744 * gap3_47740); less(Value(t98703), add(b_47743, Value(sm_47734)), 0); }); (i_47744 = (i_47744 + 1.0))) {
{
Value r_47745 = ({ const Value t98704[] = {get(world_47724, NM(106), SITE(64918)), add(Value(1580.0), e_47738), Value(i_47744)}; call(G.hash_226, undefined, t98704, uint32_t(3)); });
if (less(r_47745, Value(0.66), 1)) {
continue;
}
double X_47746 = (({ double t98705 = i_47744; (t98705 + (num(r_47745) / 0.66)); }) * gap3_47740); double l_47747 = (0.3 + (sm_47734 * (0.5 + (0.8 * num(({ const Value t98706[] = {get(world_47724, NM(106), SITE(64919)), add(Value(1590.0), e_47738), Value(i_47744)}; call(G.hash_226, undefined, t98706, uint32_t(3)); }))))));
if ((!truthy(Jmod(i_47744, 5.0)) && !truthy(({ const Value t98707 = self; ({ const Value t98708[] = {K_47717, Value(X_47746)}; invoke(t98707, NM(371), SITE(64920), t98708, uint32_t(2)); }); })))) {
continue;
}
(void)({ const Value t98709 = c2_47719; ({ const Value t98710[] = {({ const Value t98711[] = {Value((X_47746 - l_47747)), z_47739}; call(PX_47722, undefined, t98711, uint32_t(2)); }), ({ const Value t98712[] = {({ const Value t98713 = world_47724; ({ const Value t98714[] = {Value((X_47746 - l_47747))}; invoke(t98713, NM(40), SITE(64921), t98714, uint32_t(1)); }); }), z_47739}; call(PY_47723, undefined, t98712, uint32_t(2)); })}; invoke(t98709, NM(166), SITE(64922), t98710, uint32_t(2)); }); });
(void)({ const Value t98715 = c2_47719; ({ const Value t98716[] = {({ const Value t98717[] = {Value((X_47746 + l_47747)), z_47739}; call(PX_47722, undefined, t98717, uint32_t(2)); }), ({ const Value t98718[] = {({ const Value t98719 = world_47724; ({ const Value t98720[] = {Value((X_47746 + l_47747))}; invoke(t98719, NM(40), SITE(64923), t98720, uint32_t(1)); }); }), z_47739}; call(PY_47723, undefined, t98718, uint32_t(2)); })}; invoke(t98715, NM(165), SITE(64924), t98716, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t98725 = ({ const Value t98721[] = {(truthy(two7_47737) ? ({ const Value t98722[] = {leaf4_47733, G.WHITE_263, Value((0.16 * num(get(L3_47726, NM(263), SITE(64925)))))}; call(mixc16_47728, undefined, t98722, uint32_t(3)); }) : ({ const Value t98723[] = {leaf4_47733, G.BLACK_262, Value(0.45)}; call(mixc16_47728, undefined, t98723, uint32_t(3)); })), Value(({ double t98724 = ((truthy(two7_47737) ? 0.34 : 0.5) * num(q2_47718)); (t98724 * (0.35 + (0.65 * num(get(L3_47726, NM(263), SITE(64926)))))); }))}; call(css12_47727, undefined, t98721, uint32_t(2)); }); set(c2_47719, NM(158), t98725, SITE(64927)); t98725; });
(void)({ const double t98726 = 1.2; set(c2_47719, NM(162), Value(t98726), SITE(64928)); t98726; });
(void)({ const Value t98727 = c2_47719; invoke(t98727, NM(163), SITE(64929), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// clear 9274
Value w7031(const Call& c) { (void)c;     Value l_47959 = c[0]; Value X_47960 = c[1]; Value r_47961 = c[2]; 
return Value(!truthy(({ const Value t99050 = l_47959; ({ const Value t99051[] = {Value(function(w7032, "", 1, {X_47960, r_47961}, 2))}; invoke(t99050, NM(55), SITE(65208), t99051, uint32_t(1)); }); })));
}
// whiteship 11792
Value w7162(const Call& c) { Globals& G = *now_; (void)c;     Value K_48497 = c[0]; Value i_48498 = c[1]; Value T4_48499 = c[2]; 
const Value t100023 = T4_48499; needObject(t100023); Value r_48500 = get(t100023, NM(126), SITE(65917)); Value R3_48501 = ({ const Value t100024[] = {K_48497}; call(G.river_469, undefined, t100024, uint32_t(1)); });
if (!truthy(R3_48501)) {
return undefined;
}
double dir_48502 = (less(({ const Value t100025[] = {Value(2.0)}; call(r_48500, undefined, t100025, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_48503 = ({ Value t100028 = get(i_48498, NM(77), SITE(65918)); add(t100028, ({ const Value t100026[] = {K_48497, Value(480.0), Value(4.4), ({ const Value t100027[] = {Value(3.0)}; call(r_48500, undefined, t100027, uint32_t(1)); }), Value(dir_48502)}; call(G.run2_470, undefined, t100026, uint32_t(5)); })); }); Value z_48504 = get(i_48498, NM(108), SITE(65919)); double m3_48505 = ({ Value t100029 = get(K_48497, NM(181), SITE(65920)); (num(t100029) / num(add(z_48504, get(K_48497, NM(285), SITE(65921))))); }); Value X_48506 = ({ const Value t100030 = K_48497; ({ const Value t100031[] = {x_48503, z_48504}; invoke(t100030, NM(296), SITE(65922), t100031, uint32_t(2)); }); });
if ((less(X_48506, Value((num(get(get(K_48497, NM(82), SITE(65923)), NM(7), SITE(65924))) - (60.0 * m3_48505))), 0) || less(X_48506, add(get(K_48497, NM(300), SITE(65925)), Value((60.0 * m3_48505))), 1))) {
return undefined;
}
Value y_48507 = ({ const Value t100032 = K_48497; ({ const Value t100033[] = {get(R3_48501, NM(422), SITE(65926)), z_48504}; invoke(t100032, NM(297), SITE(65927), t100033, uint32_t(2)); }); }); Value P14_48508 = ({ const Value t100034[] = {K_48497, X_48506, y_48507, Value(m3_48505), get(T4_48499, NM(48), SITE(65928)), Value(dir_48502)}; call(G.pen_465, undefined, t100034, uint32_t(6)); }); Value wh_48509 = ({ const Value t100035 = T4_48499; ({ const Value t100036[] = {listed({Value(224.0), Value(226.0), Value(224.0)})}; invoke(t100035, NM(240), SITE(65929), t100036, uint32_t(1)); }); });
(void)({ const double t100037 = 0.9; set(get(K_48497, NM(128), SITE(65930)), NM(162), Value(t100037), SITE(65931)); t100037; });
(void)({ const Value t100038[] = {K_48497, Value((num(X_48506) - ((dir_48502 * 25.0) * m3_48505))), y_48507, Value(m3_48505), Value(dir_48502), Value(22.0)}; call(G.wake_471, undefined, t100038, uint32_t(6)); });
(void)({ const Value t100039 = P14_48508; ({ const Value t100040[] = {listed({listed({Value((-25.0)), Value(0.0)}), listed({Value((-26.0)), Value(1.7)}), listed({Value(22.0), Value(1.9)}), listed({Value(27.0), Value(2.7)}), listed({Value(24.5), Value(0.0)})}), ({ const Value t100041 = T4_48499; ({ const Value t100042[] = {listed({Value(48.0), Value(72.0), Value(104.0)})}; invoke(t100041, NM(240), SITE(65932), t100042, uint32_t(1)); }); })}; invoke(t100039, NM(245), SITE(65933), t100040, uint32_t(2)); }); });
(void)({ const Value t100043 = P14_48508; ({ const Value t100044[] = {listed({listed({Value((-24.0)), Value(1.7)}), listed({Value((-24.0)), Value(4.4)}), listed({Value(17.0), Value(4.4)}), listed({Value(20.5), Value(1.9)})}), wh_48509}; invoke(t100043, NM(245), SITE(65934), t100044, uint32_t(2)); }); });
(void)({ const Value t100045 = P14_48508; ({ const Value t100046[] = {listed({listed({Value((-22.0)), Value(4.4)}), listed({Value((-22.0)), Value(6.9)}), listed({Value(9.0), Value(6.9)}), listed({Value(11.0), Value(4.4)})}), wh_48509}; invoke(t100045, NM(245), SITE(65935), t100046, uint32_t(2)); }); });
{ double a2_48510 = (-22.6);
for (; (a2_48510 < 16.0); (void)(a2_48510 = (a2_48510 + 2.6))) {
(void)({ const Value t100048 = P14_48508; ({ const Value t100049[] = {Value(a2_48510), Value(2.6), Value(2.0), Value(1.1), ({ const Value t100050[] = {K_48497, Value(0.1)}; call(G.pane_466, undefined, t100050, uint32_t(2)); }), Value(false)}; invoke(t100048, NM(82), SITE(65936), t100049, uint32_t(6)); }); });
} }
{ double a2_48511 = (-20.6);
for (; (a2_48511 < 8.0); (void)(a2_48511 = (a2_48511 + 2.6))) {
(void)({ const Value t100052 = P14_48508; ({ const Value t100053[] = {Value(a2_48511), Value(5.1), Value(2.0), Value(1.1), ({ const Value t100054[] = {K_48497, Value(0.1)}; call(G.pane_466, undefined, t100054, uint32_t(2)); }), Value(false)}; invoke(t100052, NM(82), SITE(65937), t100053, uint32_t(6)); }); });
} }
(void)({ const Value t100055 = P14_48508; ({ const Value t100056[] = {listed({listed({listed({Value((-22.0)), Value(7.9)}), listed({Value(9.0), Value(7.9)})}), listed({listed({Value((-24.6)), Value(1.7)}), listed({Value((-24.6)), Value(5.0)})})}), get(T4_48499, NM(48), SITE(65938)), Value(0.7)}; invoke(t100055, NM(246), SITE(65939), t100056, uint32_t(3)); }); });
{ double e_48512 = 0.0;
for (; (e_48512 < 14.0); (e_48512 = (e_48512 + 1.0))) {
if (((less(({ const Value t100058[] = {Value(10.0), Value(e_48512)}; call(r_48500, undefined, t100058, uint32_t(2)); }), Value(0.7), 0) && ({ Value t100060 = get(get(K_48497, NM(171), SITE(65940)), NM(352), SITE(65941)); less(t100060, Value((1.0 - (5.0 * num(({ const Value t100059[] = {Value(12.0), Value(e_48512)}; call(r_48500, undefined, t100059, uint32_t(2)); }))))), 1); })) && ({ Value t100062 = get(get(K_48497, NM(120), SITE(65942)), NM(103), SITE(65943)); less(t100062, Value((0.05 + (0.1 * num(({ const Value t100061[] = {Value(13.0), Value(e_48512)}; call(r_48500, undefined, t100061, uint32_t(2)); }))))), 0); }))) {
{
(void)({ Value t100068 = get(K_48497, NM(128), SITE(65945)); ({ const Value t100067 = ({ const Value t100063 = T4_48499; ({ const Value t100064[] = {({ Value t100066 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(102.0), Value(119.0), Value(84.0)})}); element(t100066, double(i32((num(({ const Value t100065[] = {Value(11.0), Value(e_48512)}; call(r_48500, undefined, t100065, uint32_t(2)); })) * 4.0)) | i32(0.0))); })}; invoke(t100063, NM(240), SITE(65944), t100064, uint32_t(1)); }); }); set(t100068, NM(25), t100067, SITE(65946)); t100067; }); });
(void)({ const Value t100069 = get(K_48497, NM(128), SITE(65947)); ({ const Value t100070[] = {({ const Value t100071 = P14_48508; ({ const Value t100072[] = {Value(((-20.5) + (e_48512 * 2.1)))}; invoke(t100071, NM(83), SITE(65948), t100072, uint32_t(1)); }); }), ({ const Value t100073 = P14_48508; ({ const Value t100074[] = {Value(8.0)}; invoke(t100073, NM(241), SITE(65949), t100074, uint32_t(1)); }); }), Value(Jmax(1.0, (0.5 * m3_48505))), Value(Jmax(1.2, (1.1 * m3_48505)))}; invoke(t100069, NM(44), SITE(65950), t100070, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t100075 = P14_48508; ({ const Value t100076[] = {Value(10.4), Value(4.4), Value(3.4), Value(2.1), wh_48509}; invoke(t100075, NM(82), SITE(65951), t100076, uint32_t(5)); }); });
(void)({ const Value t100077[] = {K_48497, Value((num(X_48506) - (25.0 * m3_48505))), add(X_48506, Value((25.0 * m3_48505))), y_48507, Value((1.4 * m3_48505))}; call(G.mirror2_472, undefined, t100077, uint32_t(5)); });
return undefined;
}
// win 12270
Value w7203(const Call& c) { (void)c;     Value P14_48792 = c[0]; Value a2_48793 = c[1]; Value b_48794 = c[2]; Value n3_48795 = c[3]; Value d_48796 = c[4]; Value w_48797 = c[5]; Value h4_48798 = c[6]; Value s2_48799 = c[7]; Value t100708 = c[8]; if (t100708.undef()) t100708 = Value(0.28); Value al_48800 = t100708; 
return ({ const Value t100709 = P14_48792; ({ const Value t100710[] = {a2_48793, b_48794, n3_48795, Value(1.0), d_48796, Value(0.0), w_48797, h4_48798, s2_48799, made(SHAPE(424), {Value(1.0), al_48800})}; invoke(t100709, NM(254), SITE(66407), t100710, uint32_t(10)); }); });
}
// domview 12869
Value w7268(const Call& c) { (void)c;     Value K_49084 = c[0]; Value i_49085 = c[1]; Value T4_49086 = c[2]; 
Value P14_49087 = f126(K_49084, T4_49086, made(SHAPE(927), {Value((-72.0))}));
(void)({ const Value t101486 = P14_49087; ({ const Value t101487[] = {Value((-30.0)), Value((-3.0)), Value(210.0), Value(9.0), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t101486, NM(82), SITE(66845), t101487, uint32_t(5)); }); });
(void)({ Value t101491 = ({ Obj* t101488 = object(3); copyInto(t101488, T4_49086); t101488->put(NM(83), Value(({ Value t101489 = get(T4_49086, NM(83), SITE(66846)); (num(t101489) - (72.0 * num(get(T4_49086, NM(235), SITE(66847))))); }))); t101488->put(NM(8), Value(({ Value t101490 = get(T4_49086, NM(8), SITE(66848)); (num(t101490) - (6.0 * num(get(T4_49086, NM(235), SITE(66849))))); }))); Value{t101488}; }); f220(K_49084, t101491, get(i_49085, NM(106), SITE(66850))); });
return undefined;
}
// stationhall 12974
Value w7276(const Call& c) { Globals& G = *now_; (void)c;     Value K_49174 = c[0]; Value i_49175 = c[1]; Value T4_49176 = c[2]; 
Value P14_49177 = f126(K_49174, T4_49176, made(SHAPE(1240), {Value(1.0)})); double W8_49178 = 92.0; double H6_49179 = 24.0; Value gl_49180 = ({ const Value t101664 = K_49174; ({ const Value t101665[] = {({ const Value t101666 = K_49174; ({ const Value t101667[] = {({ const Value t101668 = K_49174; ({ const Value t101669[] = {({ const Value t101670 = get(K_49174, NM(171), SITE(66949)); ({ const Value t101671[] = {listed({Value(128.0), Value(146.0), Value(152.0)})}; invoke(t101670, NM(267), SITE(66950), t101671, uint32_t(1)); }); }), get(get(K_49174, NM(171), SITE(66951)), NM(274), SITE(66952)), Value(0.3)}; invoke(t101668, NM(234), SITE(66953), t101669, uint32_t(3)); }); }), G.WARM4_394, Value((0.35 * num(({ const Value t101672 = get(K_49174, NM(171), SITE(66954)); ({ const Value t101673[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t101672, NM(101), SITE(66955), t101673, uint32_t(4)); }); }))))}; invoke(t101666, NM(234), SITE(66956), t101667, uint32_t(3)); }); }), Value(0.96)}; invoke(t101664, NM(233), SITE(66957), t101665, uint32_t(2)); }); }); Value q2_49181 = listed({Value(84.0), Value(98.0), Value(100.0)});
(void)({ const Value t101674 = P14_49177; ({ const Value t101675[] = {Value((-W8_49178)), Value((-2.0)), Value((2.0 * W8_49178)), Value(7.6), listed({Value(150.0), Value(138.0), Value(122.0)})}; invoke(t101674, NM(82), SITE(66958), t101675, uint32_t(5)); }); });
{ double e_49183 = 0.0;
for (; (e_49183 < 12.0); (e_49183 = (e_49183 + 1.0))) {
(void)({ const Value t101677 = P14_49177; ({ const Value t101678[] = {listed({listed({Value((((-W8_49178) + 4.0) + (e_49183 * 15.4))), Value(0.0)}), listed({Value((((-W8_49178) + 4.0) + (e_49183 * 15.4))), Value(2.7)}), listed({Value((((-W8_49178) + 4.7) + (e_49183 * 15.4))), Value(4.0)}), listed({Value((((-W8_49178) + 6.4) + (e_49183 * 15.4))), Value(5.0)}), listed({Value((((-W8_49178) + 8.5) + (e_49183 * 15.4))), Value(5.3)}), listed({Value((((-W8_49178) + 10.6) + (e_49183 * 15.4))), Value(5.0)}), listed({Value((((-W8_49178) + 12.3) + (e_49183 * 15.4))), Value(4.0)}), listed({Value((((-W8_49178) + 13.0) + (e_49183 * 15.4))), Value(2.7)}), listed({Value((((-W8_49178) + 13.0) + (e_49183 * 15.4))), Value(0.0)})}), ({ const Value t101679 = K_49174; ({ const Value t101680[] = {({ const Value t101681 = K_49174; ({ const Value t101682[] = {({ const Value t101683 = get(K_49174, NM(171), SITE(66959)); ({ const Value t101684[] = {listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t101683, NM(267), SITE(66960), t101684, uint32_t(1)); }); }), G.WARM4_394, Value((0.6 * num(({ const Value t101685 = get(K_49174, NM(171), SITE(66961)); ({ const Value t101686[] = {Value(0.4), Value(0.4), Value((-3.0)), Value(1.0)}; invoke(t101685, NM(101), SITE(66962), t101686, uint32_t(4)); }); }))))}; invoke(t101681, NM(234), SITE(66963), t101682, uint32_t(3)); }); })}; invoke(t101679, NM(233), SITE(66964), t101680, uint32_t(1)); }); })}; invoke(t101677, NM(245), SITE(66965), t101678, uint32_t(2)); }); });
} }
for (Walk t101687(listed({listed({Value(1500.0), Value(0.1)}), listed({Value(1900.0), Value(0.6)})})); t101687.next();) { const Value t101688 = listOf(t101687.now()); Value v_49184 = element(t101688, 0.0); Value k_49185 = element(t101688, 1.0);
{
Value x_49186 = ({ const Value t101689[] = {K_49174, v_49184, Value(9.0), add(k_49185, Value((num(get(i_49175, NM(106), SITE(66966))) * 0.01))), Value((less(k_49185, Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_400, undefined, t101689, uint32_t(5)); });
{ double e_49187 = 0.0;
for (; (e_49187 < 7.0); (e_49187 = (e_49187 + 1.0))) {
{
Value a2_49188 = add(x_49186, Value(((e_49187 - 3.5) * 25.0)));
if ((std::fabs(num(a2_49188)) > 330.0)) {
continue;
}
bool red_49189 = less(k_49185, Value(0.5), 0);
(void)({ const Value t101691 = P14_49177; ({ const Value t101692[] = {a2_49188, Value(5.6), Value(24.4), Value(3.9), (red_49189 ? listed({Value(198.0), Value(50.0), Value(44.0)}) : listed({Value(230.0), Value(232.0), Value(232.0)}))}; invoke(t101691, NM(82), SITE(66967), t101692, uint32_t(5)); }); });
(void)({ const Value t101693 = P14_49177; ({ const Value t101694[] = {a2_49188, Value(6.2), Value(24.4), Value(0.5), (red_49189 ? listed({Value(230.0), Value(230.0), Value(226.0)}) : listed({Value(198.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t101693, NM(82), SITE(66968), t101694, uint32_t(6)); }); });
(void)({ const Value t101695 = P14_49177; ({ const Value t101696[] = {add(a2_49188, Value(1.2)), Value(7.4), Value(8.0), Value(1.0), Value(2.9), Value(0.0), Value(2.2), Value(1.2), Value(6.0), made(SHAPE(427), {Value(1.0)})}; invoke(t101695, NM(254), SITE(66969), t101696, uint32_t(10)); }); });
}
} }
}
}
(void)({ const Value t101697 = P14_49177; ({ const Value t101698[] = {listed({listed({Value((-W8_49178)), Value(9.8)}), listed({Value((-W8_49178)), Value(15.0)}), listed({Value(((-W8_49178) + 3.0)), Value(20.0)}), listed({Value(((-W8_49178) + 8.0)), Value(H6_49179)}), listed({Value((W8_49178 - 8.0)), Value(H6_49179)}), listed({Value((W8_49178 - 3.0)), Value(20.0)}), listed({Value(W8_49178), Value(15.0)}), listed({Value(W8_49178), Value(9.8)})}), gl_49180}; invoke(t101697, NM(245), SITE(66970), t101698, uint32_t(2)); }); });
(void)({ const Value t101699 = P14_49177; ({ const Value t101700[] = {listed({listed({Value(((-W8_49178) + 6.0)), Value(H6_49179)}), listed({Value(((-W8_49178) + 9.0)), Value((H6_49179 + 3.0))}), listed({Value((W8_49178 - 9.0)), Value((H6_49179 + 3.0))}), listed({Value((W8_49178 - 6.0)), Value(H6_49179)})}), ({ const Value t101701 = P14_49177; ({ const Value t101702[] = {listed({Value(112.0), Value(120.0), Value(122.0)})}; invoke(t101701, NM(249), SITE(66971), t101702, uint32_t(1)); }); })}; invoke(t101699, NM(245), SITE(66972), t101700, uint32_t(2)); }); });
Value l_49182 = Value(array());
{ double e_49190 = 0.0;
for (; (e_49190 <= 20.0); (e_49190 = (e_49190 + 1.0))) {
{
double a2_49191 = ((-W8_49178) + ((e_49190 * W8_49178) / 10.0));
(void)({ const Value t101704 = l_49182; ({ const Value t101705[] = {listed({listed({Value(a2_49191), Value(9.8)}), listed({Value(a2_49191), Value(15.4)}), listed({({ const Value t101706[] = {Value(a2_49191), Value(0.0), Value(0.02)}; call(G.mix3_223, undefined, t101706, uint32_t(3)); }), Value(H6_49179)})})}; invoke(t101704, NM(2), SITE(66973), t101705, uint32_t(1)); }); });
}
} }
(void)({ const Value t101707 = l_49182; ({ const Value t101708[] = {listed({listed({Value((-W8_49178)), Value(13.0)}), listed({Value(W8_49178), Value(13.0)})}), listed({listed({Value(((-W8_49178) + 1.6)), Value(17.6)}), listed({Value((W8_49178 - 1.6)), Value(17.6)})}), listed({listed({Value(((-W8_49178) + 5.0)), Value(21.4)}), listed({Value((W8_49178 - 5.0)), Value(21.4)})})}; invoke(t101707, NM(2), SITE(66974), t101708, uint32_t(3)); }); });
(void)({ const Value t101709 = P14_49177; ({ const Value t101710[] = {l_49182, q2_49181, Value(Jmax(1.0, (0.34 * num(get(T4_49176, NM(235), SITE(66975))))))}; invoke(t101709, NM(246), SITE(66976), t101710, uint32_t(3)); }); });
(void)({ const Value t101711 = P14_49177; ({ const Value t101712[] = {Value(0.0), Value(28.6), Value(2.6), ({ const Value t101713 = K_49174; ({ const Value t101714[] = {({ const Value t101715 = K_49174; ({ const Value t101716[] = {({ const Value t101717 = K_49174; ({ const Value t101718[] = {get(i_49175, NM(108), SITE(66977)), ({ const Value t101719 = get(K_49174, NM(171), SITE(66978)); ({ const Value t101720[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t101719, NM(267), SITE(66979), t101720, uint32_t(1)); }); })}; invoke(t101717, NM(284), SITE(66980), t101718, uint32_t(2)); }); }), listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.9 * num(({ const Value t101721 = get(K_49174, NM(171), SITE(66981)); ({ const Value t101722[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t101721, NM(101), SITE(66982), t101722, uint32_t(4)); }); }))))}; invoke(t101715, NM(234), SITE(66983), t101716, uint32_t(3)); }); })}; invoke(t101713, NM(233), SITE(66984), t101714, uint32_t(1)); }); })}; invoke(t101711, NM(231), SITE(66985), t101712, uint32_t(4)); }); });
(void)({ const Value t101723 = P14_49177; ({ const Value t101724[] = {listed({listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ double t101725 = (num(get(get(K_49174, NM(121), SITE(66986)), NM(122), SITE(66987))) / 12.0); (t101725 * G.TAU7_392); })) * 1.4)), Value((28.6 + (std::cos(({ double t101726 = (num(get(get(K_49174, NM(121), SITE(66988)), NM(122), SITE(66989))) / 12.0); (t101726 * G.TAU7_392); })) * 1.4)))})}), listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ Value t101727 = get(get(K_49174, NM(121), SITE(66990)), NM(122), SITE(66991)); (num(t101727) * G.TAU7_392); })) * 2.1)), Value((28.6 + (std::cos(({ Value t101728 = get(get(K_49174, NM(121), SITE(66992)), NM(122), SITE(66993)); (num(t101728) * G.TAU7_392); })) * 2.1)))})})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(1.2)}; invoke(t101723, NM(246), SITE(66994), t101724, uint32_t(3)); }); });
(void)({ const Value t101729 = P14_49177; ({ const Value t101730[] = {Value(0.0), Value(8.0), Value(60.0), G.WARM4_394, Value(0.22)}; invoke(t101729, NM(259), SITE(66995), t101730, uint32_t(5)); }); });
return undefined;
}
// function 13233
Value w7287(const Call& c) { (void)c;   const Value K_49283 = c.fn->held_()[0];  Value q2_49284 = c[0]; 
return ({ const Value t102032 = K_49283; ({ const Value t102033[] = {({ const Value t102034 = K_49283; ({ const Value t102035[] = {({ const Value t102036 = get(K_49283, NM(171), SITE(67182)); ({ const Value t102037[] = {q2_49284}; invoke(t102036, NM(267), SITE(67183), t102037, uint32_t(1)); }); }), get(get(K_49283, NM(171), SITE(67184)), NM(78), SITE(67185)), Value(0.14)}; invoke(t102034, NM(234), SITE(67186), t102035, uint32_t(3)); }); })}; invoke(t102032, NM(233), SITE(67187), t102033, uint32_t(1)); }); });
}
// climbers 14764
Value w7386(const Call& c) { (void)c;     Value K_49968 = c[0]; Value q2_49969 = c[1]; 
(void)({ const Value t104121 = K_49968; ({ const Value t104122[] = {get(q2_49969, NM(77), SITE(68738)), get(q2_49969, NM(108), SITE(68739)), ({ Obj* t104123 = object(5); copyInto(t104123, ({ const Value t104124 = K_49968; ({ const Value t104125[] = {get(q2_49969, NM(110), SITE(68740))}; invoke(t104124, NM(353), SITE(68741), t104125, uint32_t(1)); }); })); t104123->put(NM(143), Value(1.0)); t104123->put(NM(144), TX(6562)); t104123->put(NM(57), TX(72)); t104123->put(NM(147), TX(380)); Value{t104123}; })}; invoke(t104121, NM(125), SITE(68742), t104122, uint32_t(3)); }); });
(void)({ const Value t104126 = K_49968; ({ const Value t104127[] = {add(get(q2_49969, NM(77), SITE(68743)), Value(1.4)), get(q2_49969, NM(108), SITE(68744)), ({ Obj* t104128 = object(6); copyInto(t104128, ({ const Value t104129 = K_49968; ({ const Value t104130[] = {add(get(q2_49969, NM(110), SITE(68745)), Value(1.0))}; invoke(t104129, NM(353), SITE(68746), t104130, uint32_t(1)); }); })); t104128->put(NM(143), Value(1.0)); t104128->put(NM(144), TX(6563)); t104128->put(NM(57), TX(72)); t104128->put(NM(114), Value((-1.0))); t104128->put(NM(147), TX(6564)); Value{t104128}; })}; invoke(t104126, NM(125), SITE(68747), t104127, uint32_t(3)); }); });
(void)({ const Value t104131 = K_49968; ({ const Value t104132[] = {made(SHAPE(434), {TX(6554), Value((num(get(q2_49969, NM(77), SITE(68748))) - 4.6)), Value(1.0), Value(0.0), Value(4.7), TX(6565), Value(0.0), Value(1.0), Value(true)}), get(q2_49969, NM(108), SITE(68749)), get(get(K_49968, NM(119), SITE(68750)), NM(40), SITE(68751))}; invoke(t104131, NM(1476), SITE(68752), t104132, uint32_t(3)); }); });
return undefined;
}
// heap 15314
Value w7413(const Call& c) { (void)c;     Value K_50173 = c[0]; Value i_50174 = c[1]; Value T4_50175 = c[2]; 
Value P14_50176 = f126(K_50173, T4_50175, made(SHAPE(1267), {Value(1.0), Value(0.0)})); double h4_50177 = (62.0 + (26.0 * num(({ const Value t104668 = T4_50175; ({ const Value t104669[] = {Value(1.0)}; invoke(t104668, NM(126), SITE(69131), t104669, uint32_t(1)); }); })))); double W8_50178 = (270.0 + (90.0 * num(({ const Value t104670 = T4_50175; ({ const Value t104671[] = {Value(2.0)}; invoke(t104670, NM(126), SITE(69132), t104671, uint32_t(1)); }); })))); Value l_50179 = listed({listed({Value((-W8_50178)), Value((-14.0))}), listed({Value(((-W8_50178) * 0.72)), Value((h4_50177 * 0.28))}), listed({Value(((-W8_50178) * 0.55)), Value((h4_50177 * 0.3))}), listed({Value(((-W8_50178) * 0.3)), Value((h4_50177 * 0.82))}), listed({Value(((-W8_50178) * 0.2)), Value((h4_50177 * 0.97))}), listed({Value((-20.0)), Value(h4_50177)}), listed({Value((W8_50178 * 0.16)), Value(h4_50177)}), listed({Value((W8_50178 * 0.34)), Value((h4_50177 * 0.7))}), listed({Value((W8_50178 * 0.5)), Value((h4_50177 * 0.66))}), listed({Value((W8_50178 * 0.76)), Value((h4_50177 * 0.2))}), listed({Value(W8_50178), Value((-14.0))})});
(void)({ const Value t104672 = P14_50176; ({ const Value t104673[] = {l_50179, ({ const Value t104674 = K_50173; ({ const Value t104675[] = {({ const Value t104676 = K_50173; ({ const Value t104677[] = {({ const Value t104678 = K_50173; ({ const Value t104679[] = {get(i_50174, NM(108), SITE(69133)), ({ const Value t104680 = K_50173; ({ const Value t104681[] = {({ const Value t104682 = get(K_50173, NM(171), SITE(69134)); ({ const Value t104683[] = {listed({Value(98.0), Value(111.0), Value(74.0)})}; invoke(t104682, NM(267), SITE(69135), t104683, uint32_t(1)); }); })}; invoke(t104680, NM(281), SITE(69136), t104681, uint32_t(1)); }); })}; invoke(t104678, NM(284), SITE(69137), t104679, uint32_t(2)); }); }), get(get(K_50173, NM(171), SITE(69138)), NM(78), SITE(69139)), Value((0.5 * (1.0 - num(get(get(K_50173, NM(171), SITE(69140)), NM(263), SITE(69141))))))}; invoke(t104676, NM(234), SITE(69142), t104677, uint32_t(3)); }); })}; invoke(t104674, NM(233), SITE(69143), t104675, uint32_t(1)); }); })}; invoke(t104672, NM(245), SITE(69144), t104673, uint32_t(2)); }); });
(void)({ const Value t104684 = P14_50176; ({ const Value t104685[] = {listed({listed({Value((W8_50178 * 0.16)), Value(h4_50177)}), listed({Value((W8_50178 * 0.34)), Value((h4_50177 * 0.7))}), listed({Value((W8_50178 * 0.5)), Value((h4_50177 * 0.66))}), listed({Value((W8_50178 * 0.76)), Value((h4_50177 * 0.2))}), listed({Value(W8_50178), Value((-14.0))}), listed({Value((W8_50178 * 0.2)), Value((-10.0))})}), Value(0.1)}; invoke(t104684, NM(250), SITE(69145), t104685, uint32_t(2)); }); });
(void)({ const Value t104686 = P14_50176; ({ const Value t104687[] = {listed({listed({listed({Value(((-W8_50178) * 0.72)), Value((h4_50177 * 0.2))}), listed({Value(((-W8_50178) * 0.1)), Value((h4_50177 * 0.5))}), listed({Value((W8_50178 * 0.3)), Value((h4_50177 * 0.5))})}), listed({listed({Value((W8_50178 * 0.5)), Value((h4_50177 * 0.4))}), listed({Value(((-W8_50178) * 0.05)), Value((h4_50177 * 0.72))}), listed({Value(((-W8_50178) * 0.2)), Value((h4_50177 * 0.95))})})}), ({ const Value t104688 = K_50173; ({ const Value t104689[] = {({ const Value t104690 = K_50173; ({ const Value t104691[] = {get(i_50174, NM(108), SITE(69146)), ({ const Value t104692 = get(K_50173, NM(171), SITE(69147)); ({ const Value t104693[] = {listed({Value(176.0), Value(164.0), Value(138.0)})}; invoke(t104692, NM(267), SITE(69148), t104693, uint32_t(1)); }); })}; invoke(t104690, NM(284), SITE(69149), t104691, uint32_t(2)); }); }), Value(0.8)}; invoke(t104688, NM(233), SITE(69150), t104689, uint32_t(2)); }); }), Value(Jmax(0.8, (3.0 * num(get(T4_50175, NM(235), SITE(69151))))))}; invoke(t104686, NM(246), SITE(69152), t104687, uint32_t(3)); }); });
double k_50180 = double(i32((num(({ const Value t104694 = T4_50175; ({ const Value t104695[] = {Value(3.0)}; invoke(t104694, NM(126), SITE(69153), t104695, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double a2_50181 = (-6.0);
if ((k_50180 == 0.0)) {
{
(void)({ const Value t104696 = P14_50176; ({ const Value t104697[] = {listed({listed({Value((a2_50181 - 28.0)), Value(h4_50177)}), listed({Value(a2_50181), Value((h4_50177 + 50.0))})}), listed({listed({Value((a2_50181 + 28.0)), Value(h4_50177)}), listed({Value(a2_50181), Value((h4_50177 + 50.0))})}), Value(5.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t104696, NM(256), SITE(69154), t104697, uint32_t(5)); }); });
(void)({ const Value t104698 = P14_50176; ({ const Value t104699[] = {listed({listed({listed({Value((a2_50181 - 28.0)), Value(h4_50177)}), listed({Value(a2_50181), Value((h4_50177 + 50.0))}), listed({Value((a2_50181 + 28.0)), Value(h4_50177)}), listed({Value((a2_50181 - 28.0)), Value(h4_50177)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (1.6 * num(get(T4_50175, NM(235), SITE(69155))))))}; invoke(t104698, NM(246), SITE(69156), t104699, uint32_t(3)); }); });
}
} else {
if ((k_50180 == 1.0)) {
{
(void)({ const Value t104700 = P14_50176; ({ const Value t104701[] = {listed({listed({Value((a2_50181 - 8.0)), Value((h4_50177 - 2.0))}), listed({Value((a2_50181 - 8.6)), Value((h4_50177 + 15.0))}), listed({Value((a2_50181 + 8.0)), Value((h4_50177 + 14.0))}), listed({Value((a2_50181 + 8.4)), Value((h4_50177 - 2.0))})}), listed({Value(124.0), Value(74.0), Value(52.0)})}; invoke(t104700, NM(245), SITE(69157), t104701, uint32_t(2)); }); });
}
} else {
{
Value q2_50182 = Value(array());
{ double e_50183 = 0.0;
for (; (e_50183 <= 26.0); (e_50183 = (e_50183 + 1.0))) {
{
double u_50184 = (e_50183 / 26.0);
(void)({ const Value t104703 = q2_50182; ({ const Value t104704[] = {listed({Value(((a2_50181 - 21.0) + (42.0 * u_50184))), Value(((h4_50177 + 3.0) + ((15.0 * std::fabs(std::sin((u_50184 * 7.2)))) * (0.4 + (0.6 * u_50184)))))})}; invoke(t104703, NM(2), SITE(69158), t104704, uint32_t(1)); }); });
}
} }
(void)({ const Value t104705 = P14_50176; ({ const Value t104706[] = {listed({q2_50182, ({ const Value t104707 = q2_50182; ({ const Value t104708[] = {Value(function(w7414, "", 1, {}, 2))}; invoke(t104707, NM(16), SITE(69159), t104708, uint32_t(1)); }); })}), listed({Value(168.0), Value(172.0), Value(174.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_50175, NM(235), SITE(69160))))))}; invoke(t104705, NM(246), SITE(69161), t104706, uint32_t(3)); }); });
(void)({ const Value t104709 = P14_50176; ({ const Value t104710[] = {listed({listed({listed({Value((a2_50181 - 14.0)), Value(h4_50177)}), listed({Value((a2_50181 - 14.0)), Value((h4_50177 + 11.0))})}), listed({listed({Value((a2_50181 + 2.0)), Value(h4_50177)}), listed({Value((a2_50181 + 2.0)), Value((h4_50177 + 10.0))})}), listed({listed({Value((a2_50181 + 17.0)), Value(h4_50177)}), listed({Value((a2_50181 + 17.0)), Value((h4_50177 + 15.0))})})}), get(P14_50176, NM(239), SITE(69162)), Value(0.7)}; invoke(t104709, NM(246), SITE(69163), t104710, uint32_t(3)); }); });
}
}
}
if ((less(get(get(K_50173, NM(171), SITE(69164)), NM(352), SITE(69165)), Value((-4.0)), 1) && less(get(T4_50175, NM(235), SITE(69166)), Value(0.3), 1))) {
{ double e_50187 = 0.0;
for (; (e_50187 < 5.0); (e_50187 = (e_50187 + 1.0))) {
{
(void)({ Value t104716 = get(K_50173, NM(128), SITE(69168)); ({ const Value t104715 = ({ const Value t104712 = T4_50175; ({ const Value t104713[] = {({ Value t104714 = listed({listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(56.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t104714, Jmod(e_50187, 3.0)); })}; invoke(t104712, NM(240), SITE(69167), t104713, uint32_t(1)); }); }); set(t104716, NM(25), t104715, SITE(69169)); t104715; }); });
(void)({ const Value t104717 = get(K_50173, NM(128), SITE(69170)); ({ const Value t104718[] = {({ const Value t104719 = P14_50176; ({ const Value t104720[] = {Value(({ double t104722 = ((-40.0) + (e_50187 * 13.0)); (t104722 + (5.0 * std::sin(({ double t104721 = (num(get(K_50173, NM(123), SITE(69171))) * 0.05); (t104721 + (e_50187 * 2.0)); })))); }))}; invoke(t104719, NM(83), SITE(69172), t104720, uint32_t(1)); }); }), ({ const Value t104723 = P14_50176; ({ const Value t104724[] = {Value((h4_50177 + 1.8))}; invoke(t104723, NM(241), SITE(69173), t104724, uint32_t(1)); }); }), Value(Jmax(0.9, (0.6 * num(get(T4_50175, NM(235), SITE(69174)))))), Value(Jmax(1.5, (1.8 * num(get(T4_50175, NM(235), SITE(69175))))))}; invoke(t104717, NM(44), SITE(69176), t104718, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t104725 = P14_50176; ({ const Value t104726[] = {Value(a2_50181), Value((h4_50177 + 20.0)), Value(30.0), listed({Value(150.0), Value(190.0), Value(255.0)}), Value(0.3)}; invoke(t104725, NM(259), SITE(69177), t104726, uint32_t(5)); }); });
return undefined;
}
// silo 16738
Value w7516(const Call& c) { (void)c;     Value P14_51047 = c[0]; Value r_51048 = c[1]; Value s2_51049 = c[2]; 
double n3_51050 = (5.0 + double(i32((num(({ const Value t107259[] = {Value(2.0)}; call(r_51048, undefined, t107259, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double e_51051 = 0.0;
for (; (e_51051 < n3_51050); (e_51051 = (e_51051 + 1.0))) {
(void)({ const Value t107261 = P14_51047; ({ const Value t107262[] = {Value(((e_51051 - (n3_51050 / 2.0)) * 8.0)), Value((-1.0)), Value(8.0), Value(34.0), listed({Value(204.0), Value(200.0), Value(188.0)})}; invoke(t107261, NM(255), SITE(70665), t107262, uint32_t(5)); }); });
} }
(void)({ const Value t107263 = P14_51047; ({ const Value t107264[] = {Value(((-n3_51050) * 4.0)), Value(33.0), Value((n3_51050 * 8.0)), Value(5.0), listed({Value(190.0), Value(186.0), Value(174.0)})}; invoke(t107263, NM(82), SITE(70666), t107264, uint32_t(5)); }); });
(void)({ const Value t107265 = P14_51047; ({ const Value t107266[] = {Value((n3_51050 * 4.0)), Value((-1.0)), Value(11.0), Value(46.0), listed({Value(198.0), Value(194.0), Value(182.0)})}; invoke(t107265, NM(82), SITE(70667), t107266, uint32_t(5)); }); });
(void)({ const Value t107267 = P14_51047; ({ const Value t107268[] = {Value(((n3_51050 * 4.0) + 2.0)), Value(6.0), Value(2.0), Value(7.0), Value(5.0), Value(5.4), Value(1.8), Value(1.6), s2_51049}; invoke(t107267, NM(254), SITE(70668), t107268, uint32_t(9)); }); });
(void)({ const Value t107269 = P14_51047; ({ const Value t107270[] = {Value(((n3_51050 * 4.0) + 5.0)), Value(46.6), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t107269, NM(257), SITE(70669), t107270, uint32_t(4)); }); });
return undefined;
}
// has 16829
Value w7533(const Call& c) { (void)c;     Value R3_51130 = c[0]; 
return get(R3_51130, NM(2669), SITE(70808));
}
// function 17812
Value w7601(const Call& c) { (void)c;   const Value a2_51344 = c.fn->held_()[0]; const Value w_51345 = c.fn->held_()[1]; const Value b_51348 = c.fn->held_()[2]; const Value h4_51349 = c.fn->held_()[3];  Value __51350 = c[0]; Value e_51351 = c[1]; 
return listed({add(a2_51344, Value(((num(w_51345) * num(add(e_51351, Value(0.5)))) / 9.0))), add(b_51348, Value(({ double t107783 = (num(h4_51349) * (0.62 + (0.38 * std::sin(((M_PI * num(add(e_51351, Value(0.5)))) / 9.0))))); (t107783 * (truthy(double(i32(num(e_51351)) & i32(1.0))) ? 1.0 : 0.8)); })))});
}
// flowerfield 18418
Value w7652(const Call& c) { Globals& G = *now_; (void)c;     Value K_51702 = c[0]; Value q2_51703 = c[1]; Value T4_51704 = c[2]; 
Value doy_51705 = ({ const Value t108768[] = {K_51702}; call(G.doyOf_402, undefined, t108768, uint32_t(1)); }); Value P14_51706 = f126(K_51702, T4_51704, undefined);
if ((less(doy_51705, Value(334.0), 1) && less(doy_51705, Value(359.0), 0))) {
{
(void)({ const Value t108769 = P14_51706; ({ const Value t108770[] = {({ Arr* t108771 = array(2); t108771->push(listed({listed({Value((-7.0)), Value(1.0)}), listed({Value(7.0), Value(1.0)})})); spread(t108771, ({ const Value t108772 = listed({Value((-7.0)), Value((-3.5)), Value(0.0), Value(3.5), Value(7.0)}); ({ const Value t108773[] = {Value(function(w7653, "", 1, {}, 2))}; invoke(t108772, NM(16), SITE(71667), t108773, uint32_t(1)); }); })); Value{t108771}; }), listed({Value(150.0), Value(122.0), Value(88.0)}), Value(1.1)}; invoke(t108769, NM(246), SITE(71668), t108770, uint32_t(3)); }); });
{ double e_51709 = 0.0;
for (; (e_51709 < 11.0); (e_51709 = (e_51709 + 1.0))) {
(void)({ const Value t108775 = P14_51706; ({ const Value t108776[] = {Value(((-6.4) + (e_51709 * 1.25))), Value(0.0), Value((1.6 + (1.2 * num(({ const Value t108777 = T4_51704; ({ const Value t108778[] = {Value(e_51709)}; invoke(t108777, NM(126), SITE(71669), t108778, uint32_t(1)); }); }))))), TX(105), Value(e_51709)}; invoke(t108775, NM(261), SITE(71670), t108776, uint32_t(5)); }); });
} }
(void)({ const Value t108779 = P14_51706; ({ const Value t108780[] = {Value((-10.0)), Value(0.0), Value(2.0), Value(2.0), listed({Value(140.0), Value(100.0), Value(70.0)})}; invoke(t108779, NM(82), SITE(71671), t108780, uint32_t(5)); }); });
(void)({ const Value t108781 = P14_51706; ({ const Value t108782[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.1)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.75)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(3.1)})}), ({ const Value t108783 = global(NM(154), SITE(71672)); ({ const Value t108784[] = {made(SHAPE(11), {Value(25.0)}), Value(function(w7654, "", 2, {}, 2))}; invoke(t108783, NM(100), SITE(71673), t108784, uint32_t(2)); }); })}), get(P14_51706, NM(239), SITE(71674)), Value(0.9)}; invoke(t108781, NM(246), SITE(71675), t108782, uint32_t(3)); }); });
(void)({ const Value t108785 = P14_51706; ({ const Value t108786[] = {Value((-3.2)), Value(3.3), Value(6.4), Value(0.95), listed({Value(58.0), Value(84.0), Value(62.0)})}; invoke(t108785, NM(82), SITE(71676), t108786, uint32_t(5)); }); });
(void)({ const Value t108787 = P14_51706; ({ const Value t108788[] = {listed({listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.6)), Value(3.3)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(3.3)})})}), get(P14_51706, NM(239), SITE(71677)), Value(1.0)}; invoke(t108787, NM(246), SITE(71678), t108788, uint32_t(3)); }); });
(void)({ const Value t108789 = P14_51706; ({ const Value t108790[] = {TX(6624), Value(0.0), Value(3.54), Value(0.62), listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t108789, NM(37), SITE(71679), t108790, uint32_t(5)); }); });
{ double e_51712 = 0.0;
for (; (e_51712 <= 12.0); (e_51712 = (e_51712 + 1.0))) {
(void)({ const Value t108792 = P14_51706; ({ const Value t108793[] = {Value(((-7.0) + ((e_51712 * 14.0) / 12.0))), Value((3.0 - (0.3 * std::sin((e_51712 * 1.05))))), Value(1.7), listed({Value(255.0), Value(216.0), Value(130.0)}), Value(0.95), Value(0.5)}; invoke(t108792, NM(257), SITE(71680), t108793, uint32_t(6)); }); });
} }
(void)({ const Value t108794[] = {K_51702, q2_51703, Value(1.0), made(SHAPE(1301), {Value(3.0), TX(238), Value((-1.0))})}; call(G.one2_644, undefined, t108794, uint32_t(4)); });
(void)({ const Value t108795[] = {K_51702, q2_51703, Value(3.4), made(SHAPE(1302), {Value(3.0), TX(6597), TX(625), Value(1.0)}), Value(1.0)}; call(G.one2_644, undefined, t108795, uint32_t(5)); });
(void)({ const Value t108796 = K_51702; ({ const Value t108797[] = {Value((num(get(q2_51703, NM(77), SITE(71681))) - 1.0)), get(q2_51703, NM(108), SITE(71682)), ({ const Value t108798[] = {K_51702, add(get(q2_51703, NM(110), SITE(71683)), Value(2.0)), made(SHAPE(1303), {TX(959), Value(3.0), TX(6598)})}; call(G.kids_403, undefined, t108798, uint32_t(3)); })}; invoke(t108796, NM(125), SITE(71684), t108797, uint32_t(3)); }); });
return undefined;
}
}
double on13_51707 = ({ Value t108801 = ({ const Value t108799[] = {doy_51705, Value(176.0), Value(200.0)}; call(G.ease_225, undefined, t108799, uint32_t(3)); }); (num(t108801) * (1.0 - num(({ const Value t108800[] = {doy_51705, Value(276.0), Value(296.0)}; call(G.ease_225, undefined, t108800, uint32_t(3)); })))); });
(void)({ const Value t108802 = P14_51706; ({ const Value t108803[] = {Value((-6.4)), Value(1.0), Value(3.0), Value(1.3), listed({Value(58.0), Value(96.0), Value(72.0)})}; invoke(t108802, NM(82), SITE(71685), t108803, uint32_t(5)); }); });
(void)({ const Value t108804 = P14_51706; ({ const Value t108805[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.0)})}), listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(1.0)})})}), get(P14_51706, NM(239), SITE(71686)), Value(1.1)}; invoke(t108804, NM(246), SITE(71687), t108805, uint32_t(3)); }); });
(void)({ const Value t108806 = P14_51706; ({ const Value t108807[] = {TX(147), Value((-4.9)), Value(1.45), Value(0.66), listed({Value(246.0), Value(236.0), Value(200.0)})}; invoke(t108806, NM(37), SITE(71688), t108807, uint32_t(5)); }); });
if ((on13_51707 > 0.1)) {
{ double e_51713 = 0.0;
for (; (e_51713 < 26.0); (e_51713 = (e_51713 + 1.0))) {
{
double a2_51714 = ((-2.4) + (e_51713 * 0.42)); double h4_51715 = ((1.1 + (0.7 * num(({ const Value t108809 = T4_51704; ({ const Value t108810[] = {Value(e_51713)}; invoke(t108809, NM(126), SITE(71689), t108810, uint32_t(1)); }); })))) * on13_51707);
(void)({ const Value t108811 = P14_51706; ({ const Value t108812[] = {listed({listed({listed({Value(a2_51714), Value(0.0)}), listed({Value(a2_51714), Value(h4_51715)})})}), listed({Value(84.0), Value(116.0), Value(60.0)}), Value(0.9)}; invoke(t108811, NM(246), SITE(71690), t108812, uint32_t(3)); }); });
(void)({ const Value t108813 = P14_51706; ({ const Value t108814[] = {Value(a2_51714), Value(h4_51715), Value(0.24), ({ Value t108815 = listed({listed({Value(226.0), Value(184.0), Value(50.0)}), listed({Value(226.0), Value(190.0), Value(60.0)}), listed({Value(196.0), Value(60.0), Value(90.0)}), listed({Value(222.0), Value(120.0), Value(60.0)})}); element(t108815, double(i32(e_51713) & i32(3.0))); }), Value(false)}; invoke(t108813, NM(231), SITE(71691), t108814, uint32_t(5)); }); });
if (!truthy(double(i32(e_51713) & i32(2.0)))) {
(void)({ const Value t108816 = P14_51706; ({ const Value t108817[] = {Value(a2_51714), Value(h4_51715), Value(0.1), listed({Value(92.0), Value(62.0), Value(40.0)}), Value(false)}; invoke(t108816, NM(231), SITE(71692), t108817, uint32_t(5)); }); });
}
}
} }
}
if (truthy(({ const bool t108819 = (on13_51707 > 0.5); !t108819 ? Value(t108819) : ({ const Value t108818[] = {K_51702}; call(G.out_642, undefined, t108818, uint32_t(1)); }); }))) {
(void)({ const Value t108820[] = {K_51702, q2_51703, Value(3.0), made(SHAPE(1303), {TX(625), Value(2.0), TX(6625)})}; call(G.one2_644, undefined, t108820, uint32_t(4)); });
}
return undefined;
}
// function 18421
Value w7653(const Call& c) { (void)c;     Value a2_51708 = c[0]; 
return listed({listed({a2_51708, Value(0.0)}), listed({a2_51708, Value(1.1)})});
}
// countsDown 19688
Value w7695(const Call& c) { (void)c;     Value land_51873 = c[0]; 
return Value(!truthy(({ const Value t109171 = listed({TX(34), TX(33), TX(70), TX(653)}); ({ const Value t109172[] = {get(land_51873, NM(49), SITE(71872))}; invoke(t109171, NM(277), SITE(71873), t109172, uint32_t(1)); }); })));
}
// from 19726
Value w7700(const Call& c) { (void)c;     Value dx_51880 = c[0]; Value dy_51881 = c[1]; Value k_51882 = c[2]; Value c2_51883 = c[3]; 
double l_51884 = ({ const double t109186 = Jhypot(num(dx_51880), num(dy_51881)); truthy(t109186) ? t109186 : 1.0; });
return made(SHAPE(405), {Value((num(dx_51880) / l_51884)), Value((num(dy_51881) / l_51884)), k_51882, c2_51883});
}
// function 20194
Value w7720(const Call& c) { Globals& G = *now_; (void)c;     const Value t109272 = listOf(c[0]); Value p_51932 = element(t109272, 0.0); Value col_51933 = element(t109272, 1.0); Value back5_51934 = element(t109272, 2.0); 
return listed({({ const Value t109273[] = {p_51932}; call(G.P3_714, undefined, t109273, uint32_t(1)); }), col_51933, back5_51934});
}
// sledge 20281
Value w7730(const Call& c) { (void)c;     Value c2_51968 = c[0]; Value a2_51969 = c[1]; Value b_51970 = c[2]; Value y_51971 = c[3]; 
double m3_51972 = (num(add(a2_51969, b_51970)) / 2.0);
(void)({ const Value t109350 = c2_51968; ({ const Value t109351[] = {Value((m3_51972 - 0.6)), add(y_51971, Value(0.08))}; invoke(t109350, NM(166), SITE(71962), t109351, uint32_t(2)); }); });
(void)({ const Value t109352 = c2_51968; ({ const Value t109353[] = {Value((m3_51972 + 0.4)), add(y_51971, Value(0.08))}; invoke(t109352, NM(165), SITE(71963), t109353, uint32_t(2)); }); });
(void)({ const Value t109354 = c2_51968; ({ const Value t109355[] = {Value((m3_51972 + 0.65)), add(y_51971, Value(0.1)), Value((m3_51972 + 0.6)), add(y_51971, Value(0.36))}; invoke(t109354, NM(212), SITE(71964), t109355, uint32_t(4)); }); });
(void)({ const Value t109356 = c2_51968; ({ const Value t109357[] = {Value((m3_51972 - 0.55)), add(y_51971, Value(0.3))}; invoke(t109356, NM(166), SITE(71965), t109357, uint32_t(2)); }); });
(void)({ const Value t109358 = c2_51968; ({ const Value t109359[] = {Value((m3_51972 + 0.5)), add(y_51971, Value(0.3))}; invoke(t109358, NM(165), SITE(71966), t109359, uint32_t(2)); }); });
(void)({ const Value t109360 = c2_51968; ({ const Value t109361[] = {Value((m3_51972 - 0.4)), add(y_51971, Value(0.08))}; invoke(t109360, NM(166), SITE(71967), t109361, uint32_t(2)); }); });
(void)({ const Value t109362 = c2_51968; ({ const Value t109363[] = {Value((m3_51972 - 0.4)), add(y_51971, Value(0.3))}; invoke(t109362, NM(165), SITE(71968), t109363, uint32_t(2)); }); });
(void)({ const Value t109364 = c2_51968; ({ const Value t109365[] = {Value((m3_51972 + 0.2)), add(y_51971, Value(0.08))}; invoke(t109364, NM(166), SITE(71969), t109365, uint32_t(2)); }); });
(void)({ const Value t109366 = c2_51968; ({ const Value t109367[] = {Value((m3_51972 + 0.2)), add(y_51971, Value(0.3))}; invoke(t109366, NM(165), SITE(71970), t109367, uint32_t(2)); }); });
return undefined;
}
// function 21799
Value w7837(const Call& c) { (void)c;   const Value s2_52413 = c.fn->held_()[0];  Value o_52414 = c[0]; 
return ({ const Value t110588 = ({ const Value t110586 = ({ const bool t110584 = (less(get(o_52414, NM(114), SITE(73282)), Value(0.0), 1) && !truthy(get(o_52414, NM(523), SITE(73283)))); !t110584 ? Value(t110584) : ({ const Value t110583 = get(o_52414, NM(519), SITE(73284)); truthy(t110583) ? t110583 : Value(less(get(o_52414, NM(53), SITE(73285)), Value(0.3), 1)); }); }); !truthy(t110586) ? t110586 : Value(({ Value t110585 = get(o_52414, NM(77), SITE(73286)); less(t110585, Value((num(s2_52413) - 220.0)), 1); })); }); !truthy(t110588) ? t110588 : Value(({ Value t110587 = get(o_52414, NM(77), SITE(73287)); less(t110587, add(s2_52413, Value(300.0)), 0); })); });
}
// near13 21877
double f7847(Value o_52481, Value M7_52454) { 
return (num(({ Value t110779 = get(o_52481, NM(58), SITE(73464)); add(t110779, get(M7_52454, NM(58), SITE(73465))); })) / 2.0);
}
// kiss 25003
Value w8127(const Call& c) { (void)c;      
return made(SHAPE(1378), {listed({Value(0.3), Value((-0.1))}), listed({Value(0.28), Value((-0.24))}), Value(0.14), Value(0.06)});
}
// grow 27994
Value w8200(const Call& c) { (void)c;     Value l_54068 = c[0]; Value k_54069 = c[1]; Value x_54070 = c[2]; Value y_54071 = c[3]; 
return ({ const Value t115096 = l_54068; ({ const Value t115097[] = {Value(function(w8201, "", 1, {x_54070, k_54069, y_54071}, 2))}; invoke(t115096, NM(16), SITE(77818), t115097, uint32_t(1)); }); });
}
// monkeyWalk 28664
Value w8209(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54103 = c[0]; Value x_54104 = c[1]; Value y_54105 = c[2]; Value m3_54106 = c[3]; Value o_54107 = c[4]; 
return f713(c2_54103, x_54104, y_54105, m3_54106, o_54107, get(G.KINDS3_938, NM(2812), SITE(77856)), 1.0);
}
// function 30529
Value w8369(const Call& c) { Globals& G = *now_; (void)c;     Value a2_54661 = c[0]; 
return made(SHAPE(1424), {({ const Value t116704[] = {get(a2_54661, NM(77), SITE(79011)), Value((30.0 - num(get(a2_54661, NM(108), SITE(79012))))), Value(0.4), Value(0.4)}; call(G.box3_1014, undefined, t116704, uint32_t(4)); }), Value(true), get(a2_54661, NM(95), SITE(79013))});
}
// move 30597
Value w8392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54735 = c[0]; Value i_54736 = c[1]; Value st4_54737 = c[2]; Value f3_54738 = c[3]; Value dt_54739 = c[4]; Value n3_54740 = c[5]; Value walkers4_54741 = c[6]; 
if (truthy(({ const Value t116913 = get(g_54735, NM(2824), SITE(79216)); truthy(t116913) ? t116913 : Value(!truthy(dt_54739)); }))) {
return undefined;
}
double hot3_54742 = (truthy(get(g_54735, NM(949), SITE(79217))) ? 2.6 : 1.0); bool still12_54743 = (less(get(g_54735, NM(122), SITE(79218)), Value(0.0), 3) && !truthy(get(g_54735, NM(928), SITE(79219)))); double d_54744 = ({ Value t116914 = get(g_54735, NM(77), SITE(79220)); (num(t116914) - num(get(i_54736, NM(77), SITE(79221)))); }); bool rest5_54745 = equal(get(i_54736, NM(56), SITE(79222)), TX(41)); Value home2_54746 = (rest5_54745 ? TX(16) : get(g_54735, NM(447), SITE(79223)));
if (still12_54743) {
{
(void)({ const Value t116915 = g_54735; const Value t116917 = get(t116915, NM(122), SITE(79224)); const Value t116918 = add(t116917, dt_54739); set(t116915, NM(122), t116918, SITE(79225)); t116918; });
(void)({ const bool t116919 = (!truthy(get(g_54735, NM(960), SITE(79226))) && less(get(g_54735, NM(122), SITE(79227)), Value(0.8), 1)); set(g_54735, NM(540), Value(t116919), SITE(79228)); t116919; });
if ((!truthy(get(g_54735, NM(499), SITE(79229))) && ({ Value t116920 = get(g_54735, NM(122), SITE(79230)); less(t116920, get(g_54735, NM(75), SITE(79231)), 1); }))) {
{
(void)({ const bool t116921 = true; set(g_54735, NM(928), Value(t116921), SITE(79232)); t116921; });
(void)({ const bool t116922 = false; set(g_54735, NM(540), Value(t116922), SITE(79233)); t116922; });
(void)({ const double t116926 = ({ const double t116925 = ({ const double t116924 = ({ const double t116923 = 0.0; set(g_54735, NM(855), Value(t116923), SITE(79234)); t116923; }); set(g_54735, NM(1721), Value(t116924), SITE(79235)); t116924; }); set(g_54735, NM(2827), Value(t116925), SITE(79236)); t116925; }); set(g_54735, NM(856), Value(t116926), SITE(79237)); t116926; });
}
}
(void)({ const double t116927 = 0.0; set(g_54735, NM(167), Value(t116927), SITE(79238)); t116927; });
(void)({ const double t116928 = (less(get(g_54735, NM(122), SITE(79239)), Value(0.8), 0) ? 1.0 : 0.0); set(g_54735, NM(535), Value(t116928), SITE(79240)); t116928; });
(void)({ const bool t116929 = false; set(g_54735, NM(379), Value(t116929), SITE(79241)); t116929; });
return undefined;
}
}
Value bodies7_54747 = ({ Arr* t116930 = array(1); spread(t116930, get(self, NM(756), SITE(79242))); Value{t116930}; }); Value own8_54748 = Value(array());
double ahead3_54749 = 1000000000.0;
for (Walk t116931(get(self, NM(183), SITE(79243))); t116931.next();) { Value q2_54765 = t116931.now();
{
if (equal(q2_54765, g_54735)) {
continue;
}
Value same_54766 = ({ const bool t116932 = ((std::fabs(d_54744) > 60.0) && !truthy(get(q2_54765, NM(2824), SITE(79244)))); !t116932 ? Value(t116932) : ((d_54744 > 0.0) ? get(q2_54765, NM(928), SITE(79245)) : Value((!truthy(get(q2_54765, NM(928), SITE(79246))) && less(get(q2_54765, NM(122), SITE(79247)), Value(0.0), 0)))); }); bool first3_54767 = (({ Value t116933 = get(q2_54765, NM(77), SITE(79248)); less(t116933, get(g_54735, NM(77), SITE(79249)), 1); }) || (({ Value t116934 = get(q2_54765, NM(77), SITE(79250)); equal(t116934, get(g_54735, NM(77), SITE(79251))); }) && ({ Value t116935 = get(q2_54765, NM(106), SITE(79252)); less(t116935, get(g_54735, NM(106), SITE(79253)), 1); })));
if (truthy(({ const Value t116936 = same_54766; !truthy(t116936) ? t116936 : Value(first3_54767); }))) {
(void)(ahead3_54749 = ({ double t116940 = ahead3_54749; Jmin(t116940, (({ double t116939 = ({ Value t116937 = get(q2_54765, NM(77), SITE(79254)); (num(t116937) - num(get(g_54735, NM(77), SITE(79255)))); }); (t116939 - (num(({ Value t116938 = get(q2_54765, NM(58), SITE(79256)); add(t116938, get(g_54735, NM(58), SITE(79257))); })) / 2.0)); }) - 2.5)); }));
}
if (truthy(({ const Value t116942 = ({ const Value t116941 = same_54766; !truthy(t116941) ? t116941 : Value(!first3_54767); }); !truthy(t116942) ? t116942 : Value(!less(get(g_54735, NM(533), SITE(79258)), Value(0.0), 1)); }))) {
continue;
}
(void)({ const Value t116943 = bodies7_54747; ({ const Value t116944[] = {q2_54765}; invoke(t116943, NM(2), SITE(79259), t116944, uint32_t(1)); }); });
if (truthy(get(q2_54765, NM(363), SITE(79260)))) {
for (Walk t116945(get(get(q2_54765, NM(363), SITE(79261)), NM(183), SITE(79262))); t116945.next();) { Value e_54768 = t116945.now();
(void)({ const Value t116946 = own8_54748; ({ const Value t116947[] = {e_54768}; invoke(t116946, NM(2), SITE(79263), t116947, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(self, NM(846), SITE(79264)))) {
(void)({ const Value t116948 = bodies7_54747; ({ const Value t116949[] = {get(self, NM(846), SITE(79265))}; invoke(t116948, NM(2), SITE(79266), t116949, uint32_t(1)); }); });
}
Value all6_54750 = ({ Arr* t116950 = array(2); spread(t116950, bodies7_54747); spread(t116950, walkers4_54741); Value{t116950}; }); Value U2_54751 = ({ Value t116951 = G.YARD_1002; element(t116951, get(g_54735, NM(504), SITE(79267))); }); bool straight3_54752 = ((!truthy(get(g_54735, NM(363), SITE(79268))) && (std::fabs((num(get(g_54735, NM(854), SITE(79269))) - num(U2_54751))) < 0.21)) && (std::fabs(num(get(g_54735, NM(602), SITE(79270)))) < 0.065)); Value goal_54753 = (truthy(get(g_54735, NM(928), SITE(79274))) ? add(({ Value t116952 = get(i_54736, NM(77), SITE(79271)); add(t116952, get(G.STOP_674, NM(100), SITE(79272))); }), Value(300.0)) : get(g_54735, NM(914), SITE(79273))); double near13_54754 = Jmax(0.0, (num(goal_54753) - num(get(g_54735, NM(77), SITE(79275)))));
if (less(get(g_54735, NM(533), SITE(79276)), Value(0.0), 1)) {
{
if (!truthy(({ const Value t116953 = self; ({ const Value t116954[] = {g_54735, i_54736, all6_54750, Value(0.7)}; invoke(t116953, NM(542), SITE(79277), t116954, uint32_t(4)); }); }))) {
{
(void)({ const double t116955 = 0.0; set(g_54735, NM(533), Value(t116955), SITE(79278)); t116955; });
(void)({ const double t116956 = 0.0; set(g_54735, NM(167), Value(t116956), SITE(79279)); t116956; });
(void)({ const double t116957 = 0.3; set(g_54735, NM(2828), Value(t116957), SITE(79280)); t116957; });
}
} else {
{
(void)({ const double t116960 = ({ double t116959 = ({ Value t116958 = get(g_54735, NM(167), SITE(79281)); (num(t116958) - (1.2 * num(dt_54739))); }); Jmax(Jmax((-1.1), t116959), (-std::sqrt(((2.0 * 0.9) * num(get(g_54735, NM(533), SITE(79282))))))); }); set(g_54735, NM(167), Value(t116960), SITE(79283)); t116960; });
double q2_54769 = (num(get(g_54735, NM(167), SITE(79284))) * num(dt_54739));
(void)({ const Value t116961 = g_54735; const Value t116963 = get(t116961, NM(533), SITE(79285)); const Value t116964 = add(t116963, Value(q2_54769)); set(t116961, NM(533), t116964, SITE(79286)); t116964; });
(void)({ const double t116965 = 0.0; set(g_54735, NM(535), Value(t116965), SITE(79287)); t116965; });
if (!truthy(({ const Value t116966 = self; ({ const Value t116967[] = {g_54735, get(g_54735, NM(854), SITE(79288)), Value(q2_54769), Value(1.0), i_54736, all6_54750, dt_54739}; invoke(t116966, NM(448), SITE(79289), t116967, uint32_t(7)); }); }))) {
{
(void)({ const double t116968 = 0.0; set(g_54735, NM(533), Value(t116968), SITE(79290)); t116968; });
(void)({ const double t116969 = 0.0; set(g_54735, NM(167), Value(t116969), SITE(79291)); t116969; });
(void)({ const double t116970 = 0.4; set(g_54735, NM(2828), Value(t116970), SITE(79292)); t116970; });
return undefined;
}
}
if (less(get(g_54735, NM(533), SITE(79293)), Value(0.03), 0)) {
{
(void)({ const double t116971 = 0.0; set(g_54735, NM(533), Value(t116971), SITE(79294)); t116971; });
(void)({ const double t116972 = 0.0; set(g_54735, NM(167), Value(t116972), SITE(79295)); t116972; });
(void)({ const double t116973 = 0.0; set(g_54735, NM(2828), Value(t116973), SITE(79296)); t116973; });
}
}
return undefined;
}
}
}
}
Value p_54755 = (truthy(get(g_54735, NM(363), SITE(79305))) ? ({ Value t116974 = get(i_54736, NM(77), SITE(79297)); f757(g_54735, U2_54751, t116974, all6_54750, Value(9.0), 0.0, get(get(g_54735, NM(363), SITE(79298)), NM(2518), SITE(79299)), null, Value(true)); }) : (straight3_54752 ? ({ Value t116978 = get(i_54736, NM(77), SITE(79300)); Value t116979 = ({ Arr* t116975 = array(3); spread(t116975, bodies7_54747); spread(t116975, own8_54748); spread(t116975, walkers4_54741); Value{t116975}; }); Value t116980 = ({ const Value t116976[] = {Value(((({ Value t116977 = get(g_54735, NM(167), SITE(79301)); (num(t116977) * num(get(g_54735, NM(167), SITE(79302)))); }) / (3.0 * hot3_54742)) + 9.0)), Value(12.0), Value(95.0)}; call(G.clamp4_222, undefined, t116976, uint32_t(3)); }); Value t116981 = ({ 0.0; undefined; }); f757(g_54735, U2_54751, t116978, t116979, t116980, 0.0, t116981, null, Value(less(get(g_54735, NM(855), SITE(79303)), Value(3.0), 1))); }) : made(SHAPE(1428), {Value(0.0), ({ const Value t116982 = get(g_54735, NM(858), SITE(79304)); truthy(t116982) ? t116982 : null; })})));
Value hit2_54756 = get(p_54755, NM(858), SITE(79306)); Value stands5_54757 = ({ const Value t116984 = hit2_54756; !truthy(t116984) ? t116984 : Value((std::fabs(num(({ const Value t116983 = get(hit2_54756, NM(167), SITE(79307)); truthy(t116983) ? t116983 : Value(0.0); }))) < 0.3)); });
(void)({ const Value t116985 = get(p_54755, NM(470), SITE(79308)); set(g_54735, NM(470), t116985, SITE(79309)); t116985; });
(void)({ const Value t116986 = hit2_54756; set(g_54735, NM(858), t116986, SITE(79310)); t116986; });
(void)({ const Value t116991 = (truthy(({ const bool t116990 = !straight3_54752; t116990 ? Value(t116990) : ({ const Value t116989 = ({ const Value t116988 = hit2_54756; !truthy(t116988) ? t116988 : Value(less(get(p_54755, NM(470), SITE(79312)), Value(Jmin(near13_54754, 26.0)), 0)); }); !truthy(t116989) ? t116989 : stands5_54757; }); })) ? add(({ const Value t116987 = get(g_54735, NM(1721), SITE(79311)); truthy(t116987) ? t116987 : Value(0.0); }), dt_54739) : Value(0.0)); set(g_54735, NM(1721), t116991, SITE(79313)); t116991; });
(void)({ const double t116993 = (num(({ const Value t116992 = get(g_54735, NM(2828), SITE(79314)); truthy(t116992) ? t116992 : Value(0.0); })) - num(dt_54739)); set(g_54735, NM(2828), Value(t116993), SITE(79315)); t116993; });
if ((less(get(g_54735, NM(1721), SITE(79316)), Value(0.1), 1) && less(get(g_54735, NM(167), SITE(79317)), Value(0.5), 0))) {
{
(void)({ const Value t116995 = add(({ const Value t116994 = get(g_54735, NM(855), SITE(79318)); truthy(t116994) ? t116994 : Value(0.0); }), dt_54739); set(g_54735, NM(855), t116995, SITE(79319)); t116995; });
(void)({ const Value t116997 = g_54735; Value t116996 = get(t116997, NM(2829), SITE(79320)); if (t116996.none()) { t116996 = get(g_54735, NM(544), SITE(79322)); set(t116997, NM(2829), t116996, SITE(79321)); } t116996; });
}
} else {
if ((({ Value t116998 = get(g_54735, NM(2829), SITE(79323)); equal(t116998, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t116999 = get(g_54735, NM(544), SITE(79324)); (num(t116999) - num(get(g_54735, NM(2829), SITE(79325)))); })) > 3.0))) {
{
(void)({ const double t117000 = 0.0; set(g_54735, NM(855), Value(t117000), SITE(79326)); t117000; });
(void)({ const Value t117001 = ({ 0.0; undefined; }); set(g_54735, NM(2829), t117001, SITE(79327)); t117001; });
}
}
}
if (truthy(get(g_54735, NM(363), SITE(79328)))) {
{
if (truthy(({ const Value t117007 = ({ const Value t117003 = ({ const bool t117002 = less(get(g_54735, NM(167), SITE(79329)), Value(0.05), 0); !t117002 ? Value(t117002) : stands5_54757; }); !truthy(t117003) ? t117003 : Value(!truthy(get(hit2_54756, NM(857), SITE(79330)))); }); !truthy(t117007) ? t117007 : Value(less(({ Value t117006 = get(g_54735, NM(363), SITE(79333)); ({ const Value t117005 = add(({ const Value t117004 = get(get(g_54735, NM(363), SITE(79331)), NM(1444), SITE(79332)); truthy(t117004) ? t117004 : Value(0.0); }), dt_54739); set(t117006, NM(1444), t117005, SITE(79334)); t117005; }); }), Value(1.5), 1)); }))) {
{
(void)({ const Value t117008 = null; set(g_54735, NM(363), t117008, SITE(79335)); t117008; });
(void)({ const double t117009 = 0.0; set(g_54735, NM(2828), Value(t117009), SITE(79336)); t117009; });
}
}
}
} else {
if (((less(get(g_54735, NM(2828), SITE(79337)), Value(0.0), 2) && less(get(g_54735, NM(167), SITE(79338)), Value(3.4), 0)) && (std::fabs(d_54744) < 170.0))) {
{
(void)({ const double t117010 = 0.2; set(g_54735, NM(2828), Value(t117010), SITE(79339)); t117010; });
(void)({ const Value t117011 = null; set(g_54735, NM(1396), t117011, SITE(79340)); t117011; });
Value solid3_54770 = ({ Arr* t117012 = array(2); spread(t117012, bodies7_54747); spread(t117012, own8_54748); Value{t117012}; }); Value l_54771 = (rest5_54745 ? listed({TX(16), TX(1643)}) : (equal(get(g_54735, NM(447), SITE(79343)), TX(6696)) ? listed({TX(6696), TX(1524)}) : ((equal(get(g_54735, NM(447), SITE(79341)), TX(932)) && !truthy(get(g_54735, NM(928), SITE(79342)))) ? listed({TX(932)}) : listed({TX(1108), TX(932)}))));
if (truthy(({ const Value t117015 = ({ const Value t117014 = ({ const bool t117013 = (std::fabs(d_54744) > (num(get(G.STOP_674, NM(504), SITE(79344))) - 20.0)); !t117013 ? Value(t117013) : get(g_54735, NM(928), SITE(79345)); }); !truthy(t117014) ? t117014 : Value(!rest5_54745); }); truthy(t117015) ? t117015 : Value((rest5_54745 && (d_54744 > 30.0))); }))) {
(void)({ const Value t117016 = l_54771; ({ const Value t117017[] = {TX(6696), TX(1524)}; invoke(t117016, NM(2), SITE(79346), t117017, uint32_t(2)); }); });
}
if ((less(get(g_54735, NM(2827), SITE(79347)), Value(11.0), 1) && (equal(get(g_54735, NM(447), SITE(79348)), TX(6696)) || (std::fabs(d_54744) > (num(get(G.STOP_674, NM(504), SITE(79349))) - 20.0))))) {
(void)({ const bool t117018 = true; set(g_54735, NM(187), Value(t117018), SITE(79350)); t117018; });
}
if (truthy(get(g_54735, NM(187), SITE(79351)))) {
(void)({ const Value t117019 = l_54771; ({ const Value t117020[] = {TX(1641), TX(6723)}; invoke(t117019, NM(2), SITE(79352), t117020, uint32_t(2)); }); });
}

Box* plan8_54773 = box(null);
double far__54774 = Jmax(24.0, (3.5 * num(get(g_54735, NM(58), SITE(79353)))));
if ((!truthy(get(g_54735, NM(928), SITE(79354))) && !equal(get(g_54735, NM(504), SITE(79355)), home2_54746))) {
{
Value q2_54781 = f8393(home2_54746, 40.0, 0.0, undefined, g_54735, i_54736, solid3_54770);
if (truthy(({ const Value t117027 = ({ const Value t117022 = q2_54781; !truthy(t117022) ? t117022 : Value(({ Value t117021 = get(get(q2_54781, NM(183), SITE(79356)), NM(75), SITE(79357)); less(t117021, add(get(g_54735, NM(914), SITE(79358)), Value(1.2)), 2); })); }); !truthy(t117027) ? t117027 : Value(!truthy(({ const Value t117026 = get(q2_54781, NM(858), SITE(79359)); !truthy(t117026) ? t117026 : Value(({ Value t117025 = get(q2_54781, NM(470), SITE(79360)); less(t117025, Value(({ double t117024 = ({ Value t117023 = get(g_54735, NM(914), SITE(79361)); Jmax(num(t117023), num(get(get(q2_54781, NM(183), SITE(79362)), NM(75), SITE(79363)))); }); (t117024 - num(get(g_54735, NM(77), SITE(79364)))); })), 0); })); }))); }))) {
{
(void)(plan8_54773->v = q2_54781);
(void)({ Value t117030 = plan8_54773->v; ({ const double t117029 = ({ Value t117028 = get(g_54735, NM(914), SITE(79365)); Jmax(num(t117028), num(add(get(get(q2_54781, NM(183), SITE(79366)), NM(75), SITE(79367)), Value(0.1)))); }); set(t117030, NM(914), Value(t117029), SITE(79368)); t117029; }); });
}
}
}
}
if ((!truthy(plan8_54773->v) && ((!straight3_54752 || less(get(g_54735, NM(1721), SITE(79369)), Value(0.5), 1)) || less(get(g_54735, NM(2827), SITE(79370)), Value(3.0), 1)))) {
{
Value tights_54783 = (less(get(g_54735, NM(855), SITE(79372)), Value(6.0), 1) ? listed({({ 0.0; undefined; }), Value((0.55 * num(({ const Value t117031[] = {get(g_54735, NM(58), SITE(79371))}; call(G.tight_1016, undefined, t117031, uint32_t(1)); }))))}) : listed({({ 0.0; undefined; })})); double reach7_54784 = (truthy(({ const bool t117035 = less(get(g_54735, NM(167), SITE(79373)), Value(0.1), 0); !t117035 ? Value(t117035) : ({ const Value t117034 = ({ const Value t117033 = ({ const Value t117032 = get(g_54735, NM(928), SITE(79374)); truthy(t117032) ? t117032 : Value(!straight3_54752); }); truthy(t117033) ? t117033 : Value(!equal(get(g_54735, NM(504), SITE(79375)), home2_54746)); }); truthy(t117034) ? t117034 : Value(less(get(g_54735, NM(1721), SITE(79376)), Value(4.0), 1)); }); })) ? 4.0 : 0.1);
{ Box* r_54786 = box(Value(0.0));
for (bool t117036 = false;; t117036 = true) { if (t117036) { r_54786 = box(r_54786->v); (void)(r_54786->v = add(r_54786->v, Value(0.4)));
 } if (!(less(r_54786->v, Value(reach7_54784), 0) && !truthy(plan8_54773->v))) break;
{
if (truthy(({ const Value t117039 = r_54786->v; !truthy(t117039) ? t117039 : Value(!truthy(({ const Value t117037 = self; ({ const Value t117038[] = {g_54735, i_54736, all6_54750, add(r_54786->v, Value(0.5))}; invoke(t117037, NM(542), SITE(79377), t117038, uint32_t(4)); }); }))); }))) {
{
Value q2_54787 = ({ const bool t117042 = (less(r_54786->v, Value(2.0), 0) && less(get(g_54735, NM(855), SITE(79378)), Value(8.0), 1)); !t117042 ? Value(t117042) : ({ const Value t117040 = get(self, NM(183), SITE(79379)); ({ const Value t117041[] = {Value(function(w8395, "", 1, {g_54735, i_54736, Value(reinterpret_cast<uint64_t>(r_54786), 0), self}, 2))}; invoke(t117040, NM(355), SITE(79380), t117041, uint32_t(1)); }); }); });
if (truthy(({ const Value t117048 = q2_54787; !truthy(t117048) ? t117048 : ({ const Value t117043 = self; ({ const Value t117044[] = {q2_54787, i_54736, ({ Arr* t117045 = array(4); spread(t117045, get(self, NM(756), SITE(79381))); spread(t117045, ({ const Value t117046 = get(self, NM(183), SITE(79382)); ({ const Value t117047[] = {Value(function(w8396, "", 1, {q2_54787}, 2))}; invoke(t117046, NM(52), SITE(79383), t117047, uint32_t(1)); }); })); spread(t117045, walkers4_54741); spread(t117045, (truthy(get(self, NM(846), SITE(79385))) ? listed({get(self, NM(846), SITE(79384))}) : Value(array()))); Value{t117045}; }), Value(2.2)}; invoke(t117043, NM(542), SITE(79386), t117044, uint32_t(4)); }); }); }))) {
{
(void)({ const double t117049 = 1.7; set(q2_54787, NM(533), Value(t117049), SITE(79387)); t117049; });
(void)({ const double t117050 = 0.0; set(q2_54787, NM(167), Value(t117050), SITE(79388)); t117050; });
}
}
break;
}
}
for (Walk t117051(({ const Value t117052[] = {l_54771}; construct(global(NM(454), SITE(79389)), t117052, uint32_t(1)); })); t117051.next();) { Value V3_54790 = t117051.now();
{
if ((equal(V3_54790, get(g_54735, NM(504), SITE(79390))) && straight3_54752)) {
continue;
}
for (Walk t117053(tights_54783); t117053.next();) { Value T4_54791 = t117053.now();
if (!truthy(plan8_54773->v)) {
{
Value q2_54792 = f8393(V3_54790, far__54774, num(r_54786->v), T4_54791, g_54735, i_54736, solid3_54770);
if (truthy(({ const Value t117057 = ({ const Value t117054 = q2_54792; !truthy(t117054) ? t117054 : Value(f8394(q2_54792, hit2_54756, g_54735)); }); !truthy(t117057) ? t117057 : ({ const Value t117055 = self; ({ const Value t117056[] = {g_54735, element(G.YARD_1002, V3_54790)}; invoke(t117055, NM(303), SITE(79391), t117056, uint32_t(2)); }); }); }))) {
(void)(plan8_54773->v = q2_54792);
}
}
}
}
}
}
}
} }
if ((!truthy(plan8_54773->v) && !straight3_54752)) {
{
for (Walk t117058(({ const Value t117059[] = {l_54771}; construct(global(NM(454), SITE(79392)), t117059, uint32_t(1)); })); t117058.next();) { Value V3_54793 = t117058.now();
if (!truthy(plan8_54773->v)) {
{
Value q2_54794 = f8393(V3_54793, far__54774, 0.0, undefined, g_54735, i_54736, solid3_54770);
if (truthy(({ const Value t117065 = ({ const Value t117062 = q2_54794; !truthy(t117062) ? t117062 : Value((!truthy(get(q2_54794, NM(858), SITE(79393))) || ({ Value t117061 = get(q2_54794, NM(470), SITE(79394)); less(t117061, add(({ Value t117060 = get(q2_54794, NM(860), SITE(79395)); add(t117060, Value(G.KEEP3_1004)); }), Value(0.6)), 1); }))); }); !truthy(t117065) ? t117065 : ({ const Value t117063 = self; ({ const Value t117064[] = {g_54735, element(G.YARD_1002, V3_54793)}; invoke(t117063, NM(303), SITE(79396), t117064, uint32_t(2)); }); }); }))) {
(void)(plan8_54773->v = q2_54794);
}
}
}
}
}
}
}
}
if (truthy(plan8_54773->v)) {
{
Value on13_54795 = ({ const Value t117066 = walkers4_54741; ({ const Value t117067[] = {Value(function(w8397, "", 1, {Value(reinterpret_cast<uint64_t>(plan8_54773), 0), g_54735}, 2))}; invoke(t117066, NM(52), SITE(79397), t117067, uint32_t(1)); }); });
for (Walk t117068(on13_54795); t117068.next();) { Value t_54798 = t117068.now();
(void)({ Value t117070; t117070 = ({ const Value t117071 = self; const Value t117072 = get(t117071, NM(2233), SITE(79398)); if (t117072.none()) goto L117069; ({ const Value t117073[] = {get(t_54798, NM(95), SITE(79399)), Value((30.0 - num(({ const Value t117074[] = {Value(d_54744), ({ Value t117075 = G.YARD_1002; element(t117075, get(plan8_54773->v, NM(504), SITE(79400))); })}; call(G.lat_1007, undefined, t117074, uint32_t(2)); })))), Value(0.2), Value(less(get(g_54735, NM(855), SITE(79401)), Value(6.0), 1)), Value((30.0 - num(({ const Value t117076[] = {Value(d_54744), get(g_54735, NM(854), SITE(79402))}; call(G.lat_1007, undefined, t117076, uint32_t(2)); }))))}; call(t117072, t117071, t117073, uint32_t(5)); }); }); L117069: t117070; });
}
if (truthy(({ const Value t117077 = lengthOf(on13_54795, SITE(79403)); !truthy(t117077) ? t117077 : Value(less(get(g_54735, NM(855), SITE(79404)), Value(15.0), 0)); }))) {
{
(void)({ const Value t117078 = plan8_54773->v; set(g_54735, NM(1396), t117078, SITE(79405)); t117078; });
(void)({ const Value t117079 = element(on13_54795, 0.0); set(g_54735, NM(2159), t117079, SITE(79406)); t117079; });
}
} else {
if (truthy(get(plan8_54773->v, NM(533), SITE(79407)))) {
(void)({ const Value t117080 = get(plan8_54773->v, NM(533), SITE(79408)); set(g_54735, NM(533), t117080, SITE(79409)); t117080; });
} else {
{
(void)({ const Value t117081 = made(SHAPE(1429), {get(plan8_54773->v, NM(183), SITE(79410)), get(plan8_54773->v, NM(2518), SITE(79411)), get(g_54735, NM(544), SITE(79412))}); set(g_54735, NM(363), t117081, SITE(79413)); t117081; });
(void)({ const Value t117082 = get(plan8_54773->v, NM(504), SITE(79414)); set(g_54735, NM(504), t117082, SITE(79415)); t117082; });
if (truthy(get(plan8_54773->v, NM(914), SITE(79416)))) {
(void)({ const Value t117083 = get(plan8_54773->v, NM(914), SITE(79417)); set(g_54735, NM(914), t117083, SITE(79418)); t117083; });
}
(void)({ const double t117084 = 0.0; set(g_54735, NM(1721), Value(t117084), SITE(79419)); t117084; });
(void)({ const double t117085 = 0.0; set(g_54735, NM(855), Value(t117085), SITE(79420)); t117085; });
(void)({ const Value t117086 = ({ 0.0; undefined; }); set(g_54735, NM(2829), t117086, SITE(79421)); t117086; });
(void)(p_54755 = ({ Value t117088 = ({ Value t117087 = G.YARD_1002; element(t117087, get(g_54735, NM(504), SITE(79422))); }); Value t117089 = get(i_54736, NM(77), SITE(79423)); f757(g_54735, t117088, t117089, all6_54750, Value(9.0), 0.0, get(plan8_54773->v, NM(2518), SITE(79424)), null, Value(true)); }));
}
}
}
}
}
}
}
}
double keep4_54758 = (!truthy(get(p_54755, NM(858), SITE(79441))) ? 0.0 : (truthy(get(get(p_54755, NM(858), SITE(79439)), NM(857), SITE(79440))) ? 0.6 : (truthy(({ const Value t117097 = get(g_54735, NM(363), SITE(79436)); truthy(t117097) ? t117097 : get(get(p_54755, NM(858), SITE(79437)), NM(341), SITE(79438)); })) ? 0.1 : (truthy(({ const Value t117096 = ({ const bool t117094 = less(get(get(p_54755, NM(858), SITE(79428)), NM(122), SITE(79429)), Value(0.0), 3); t117094 ? Value(t117094) : get(get(p_54755, NM(858), SITE(79430)), NM(846), SITE(79431)); }); truthy(t117096) ? t117096 : Value((!truthy(get(get(p_54755, NM(858), SITE(79432)), NM(363), SITE(79433))) && (std::fabs(num(({ const Value t117095 = get(get(p_54755, NM(858), SITE(79434)), NM(167), SITE(79435)); truthy(t117095) ? t117095 : Value(0.0); }))) < 0.3))); })) ? ({ double t117093 = ({ double t117092 = ({ double t117091 = G.KEEP3_1004; Jmax(t117091, num(add(({ const Value t117090[] = {get(g_54735, NM(58), SITE(79425))}; call(G.need_1025, undefined, t117090, uint32_t(1)); }), Value(0.1)))); }); (t117092 + (truthy(get(g_54735, NM(928), SITE(79426))) ? 0.5 : 0.0)); }); (t117093 + ((std::fabs(d_54744) > 60.0) ? (0.7 * num(get(g_54735, NM(58), SITE(79427)))) : 0.0)); }) : 1.6))));
double left_54759 = ({ double t117099 = (truthy(({ const Value t117098 = get(g_54735, NM(363), SITE(79442)); truthy(t117098) ? t117098 : Value(!equal(get(g_54735, NM(504), SITE(79443)), home2_54746)); })) ? 1000000000.0 : near13_54754); double t117100 = (num(get(p_54755, NM(470), SITE(79444))) - keep4_54758); Jmin(Jmin(t117099, t117100), ahead3_54749); });
if (truthy(({ const Value t117105 = ({ const Value t117104 = ({ const Value t117103 = ({ const Value t117102 = ({ const Value t117101 = get(g_54735, NM(928), SITE(79445)); !truthy(t117101) ? t117101 : Value(!truthy(get(g_54735, NM(363), SITE(79446)))); }); !truthy(t117102) ? t117102 : Value(less(get(g_54735, NM(167), SITE(79447)), Value(0.1), 0)); }); !truthy(t117103) ? t117103 : stands5_54757; }); !truthy(t117104) ? t117104 : Value(!truthy(get(hit2_54756, NM(857), SITE(79448)))); }); !truthy(t117105) ? t117105 : Value((left_54759 < 2.0)); }))) {
(void)(left_54759 = 0.0);
}
if (truthy(({ const bool t117108 = !truthy(get(g_54735, NM(363), SITE(79449))); !t117108 ? Value(t117108) : ({ const bool t117107 = !straight3_54752; t117107 ? Value(t117107) : ({ const Value t117106 = get(g_54735, NM(1396), SITE(79450)); !truthy(t117106) ? t117106 : stands5_54757; }); }); }))) {
(void)(left_54759 = 0.0);
}
if (truthy(({ const Value t117112 = ({ const Value t117109 = get(g_54735, NM(928), SITE(79451)); !truthy(t117109) ? t117109 : Value((d_54744 > 120.0)); }); !truthy(t117112) ? t117112 : Value(equal(({ const Value t117110 = self; ({ const Value t117111[] = {g_54735, i_54736, dt_54739}; invoke(t117110, NM(2830), SITE(79452), t117111, uint32_t(3)); }); }), Value(false))); }))) {
(void)(left_54759 = ({ double t117122 = left_54759; Jmin(t117122, ({ double t117121 = ({ Value t117120 = add(get(i_54736, NM(77), SITE(79453)), Value(152.0)); Jmin(num(t117120), (truthy(({ const Value t117119 = ({ const Value t117117 = get(self, NM(846), SITE(79460)); !truthy(t117117) ? t117117 : Value(({ Value t117116 = get(get(self, NM(846), SITE(79461)), NM(77), SITE(79462)); less(t117116, add(get(i_54736, NM(77), SITE(79463)), Value(100.0)), 1); })); }); !truthy(t117119) ? t117119 : Value(({ Value t117118 = get(get(self, NM(846), SITE(79464)), NM(77), SITE(79465)); less(t117118, get(g_54735, NM(77), SITE(79466)), 1); })); })) ? (({ double t117115 = ({ Value t117114 = get(get(self, NM(846), SITE(79454)), NM(77), SITE(79455)); (num(t117114) - (num(({ Value t117113 = get(get(self, NM(846), SITE(79456)), NM(58), SITE(79457)); add(t117113, get(g_54735, NM(58), SITE(79458))); })) / 2.0)); }); (t117115 - (1.3 * num(get(g_54735, NM(58), SITE(79459))))); }) - 3.0) : 1000000000000.0)); }); (t117121 - num(get(g_54735, NM(77), SITE(79467)))); })); }));
}
Value slow5_54760 = ({ const Value t117127 = ({ const Value t117123 = get(g_54735, NM(363), SITE(79468)); truthy(t117123) ? t117123 : Value((!truthy(get(g_54735, NM(928), SITE(79469))) && !equal(get(g_54735, NM(504), SITE(79470)), home2_54746))); }); truthy(t117127) ? t117127 : ({ const Value t117126 = ({ const Value t117125 = ({ const Value t117124 = hit2_54756; !truthy(t117124) ? t117124 : stands5_54757; }); !truthy(t117125) ? t117125 : Value(!truthy(get(hit2_54756, NM(857), SITE(79471)))); }); !truthy(t117126) ? t117126 : Value((d_54744 > (-num(get(G.STOP_674, NM(504), SITE(79472)))))); }); }); double top2_54761 = ({ double t117133 = (truthy(({ const bool t117131 = (d_54744 < (-num(get(G.STOP_674, NM(504), SITE(79475))))); t117131 ? Value(t117131) : ({ const Value t117130 = get(g_54735, NM(928), SITE(79476)); !truthy(t117130) ? t117130 : Value((d_54744 > 20.0)); }); })) ? ({ double t117129 = (truthy(({ const Value t117128 = get(g_54735, NM(928), SITE(79473)); !truthy(t117128) ? t117128 : Value((d_54744 > 150.0)); })) ? 24.0 : 15.0); (t117129 * (truthy(get(g_54735, NM(949), SITE(79474))) ? 1.7 : 1.0)); }) : (5.5 * hot3_54742)); double t117134 = (truthy(({ const Value t117132 = slow5_54760; !truthy(t117132) ? t117132 : Value((std::fabs(d_54744) < 170.0)); })) ? Jmin(3.2, (0.68 * num(get(g_54735, NM(58), SITE(79477))))) : 99.0); Jmin(Jmin(t117133, t117134), std::sqrt((((2.0 * 1.6) * hot3_54742) * Jmax(0.0, left_54759)))); }); Value was_54762 = get(g_54735, NM(167), SITE(79478));
(void)({ const double t117140 = Jmax(0.0, num(({ Value t117139 = get(g_54735, NM(167), SITE(79479)); add(t117139, ({ const Value t117135[] = {Value((top2_54761 - num(get(g_54735, NM(167), SITE(79480))))), Value((((-(({ Value t117137 = get(p_54755, NM(470), SITE(79481)); less(t117137, Value((1.0 + (({ Value t117136 = get(g_54735, NM(167), SITE(79482)); (num(t117136) * num(get(g_54735, NM(167), SITE(79483)))); }) / 7.0))), 0); }) ? 7.0 : 3.4)) * hot3_54742) * num(dt_54739))), Value((((truthy(({ const Value t117138 = get(g_54735, NM(928), SITE(79484)); !truthy(t117138) ? t117138 : Value((d_54744 > 150.0)); })) ? 2.6 : 1.7) * hot3_54742) * num(dt_54739)))}; call(G.clamp4_222, undefined, t117135, uint32_t(3)); })); }))); set(g_54735, NM(167), Value(t117140), SITE(79485)); t117140; });
if ((left_54759 < 0.05)) {
(void)({ const double t117141 = 0.0; set(g_54735, NM(167), Value(t117141), SITE(79486)); t117141; });
}
double go4_54763 = ({ double t117142 = (num(get(g_54735, NM(167), SITE(79487))) * num(dt_54739)); Jmin(t117142, Jmax(0.0, num(get(p_54755, NM(470), SITE(79488))))); });
if (((go4_54763 > 0.0) && !truthy(({ const Value t117143 = self; ({ const Value t117144[] = {g_54735, ({ Value t117145 = G.YARD_1002; element(t117145, get(g_54735, NM(504), SITE(79489))); }), Value(go4_54763), get(g_54735, NM(167), SITE(79490)), i_54736, all6_54750, dt_54739}; invoke(t117143, NM(448), SITE(79491), t117144, uint32_t(7)); }); })))) {
(void)({ const double t117146 = 0.0; set(g_54735, NM(167), Value(t117146), SITE(79492)); t117146; });
}
(void)({ const double t117148 = ((({ Value t117147 = get(g_54735, NM(167), SITE(79493)); less(t117147, Value((num(was_54762) - (0.4 * num(dt_54739)))), 0); }) || (!truthy(get(g_54735, NM(928), SITE(79494))) && less(get(g_54735, NM(167), SITE(79495)), Value(0.1), 0))) ? 1.0 : 0.0); set(g_54735, NM(535), Value(t117148), SITE(79496)); t117148; });
(void)({ const Value t117152 = ({ const Value t117151 = ({ const bool t117150 = (d_54744 < ((-num(get(G.STOP_674, NM(504), SITE(79497)))) - 20.0)); t117150 ? Value(t117150) : ({ const Value t117149 = get(g_54735, NM(928), SITE(79498)); !truthy(t117149) ? t117149 : Value(less(Value(d_54744), get(G.STOP_674, NM(504), SITE(79499)), 1)); }); }); truthy(t117151) ? t117151 : Value(!!truthy(get(g_54735, NM(363), SITE(79500)))); }); set(g_54735, NM(379), t117152, SITE(79501)); t117152; });
if (truthy(get(g_54735, NM(363), SITE(79502)))) {
{
double gone2_54799 = ({ Value t117153 = get(g_54735, NM(544), SITE(79503)); (num(t117153) - num(get(get(g_54735, NM(363), SITE(79504)), NM(100), SITE(79505)))); });
(void)({ Value t117157 = get(g_54735, NM(363), SITE(79509)); ({ const Value t117156 = ({ const Value t117154 = get(get(g_54735, NM(363), SITE(79506)), NM(183), SITE(79507)); ({ const Value t117155[] = {Value(function(w8399, "", 1, {Value(gone2_54799)}, 2))}; invoke(t117154, NM(52), SITE(79508), t117155, uint32_t(1)); }); }); set(t117157, NM(183), t117156, SITE(79510)); t117156; }); });
if (truthy(({ const Value t117158[] = {Value(({ Value t117160 = get(g_54735, NM(854), SITE(79511)); (num(t117160) - num(({ Value t117159 = G.YARD_1002; element(t117159, get(g_54735, NM(504), SITE(79512))); }))); })), get(g_54735, NM(602), SITE(79513))}; call(G.inLane_1021, undefined, t117158, uint32_t(2)); }))) {
(void)({ const Value t117161 = null; set(g_54735, NM(363), t117161, SITE(79514)); t117161; });
}
}
}
bool waits_54764 = less(get(g_54735, NM(167), SITE(79515)), Value(0.1), 0);
(void)({ const Value t117163 = (waits_54764 ? add(({ const Value t117162 = get(g_54735, NM(856), SITE(79516)); truthy(t117162) ? t117162 : Value(0.0); }), dt_54739) : Value(0.0)); set(g_54735, NM(856), t117163, SITE(79517)); t117163; });
(void)({ const Value t117172 = (truthy(({ const bool t117171 = waits_54764; !t117171 ? Value(t117171) : ({ Value t117169; t117169 = ({ const Value t117170 = get(p_54755, NM(858), SITE(79521)); if (t117170.none()) goto L117168; get(t117170, NM(846), SITE(79522)); }); L117168: t117169; }); })) ? add(({ const Value t117164 = get(g_54735, NM(2827), SITE(79518)); truthy(t117164) ? t117164 : Value(0.0); }), dt_54739) : (waits_54764 ? ({ const Value t117165 = get(g_54735, NM(2827), SITE(79519)); truthy(t117165) ? t117165 : Value(0.0); }) : Value(Jmax(0.0, ({ Value t117167 = ({ const Value t117166 = get(g_54735, NM(2827), SITE(79520)); truthy(t117166) ? t117166 : Value(0.0); }); (num(t117167) - (num(dt_54739) * 0.5)); }))))); set(g_54735, NM(2827), t117172, SITE(79523)); t117172; });
if (truthy(({ const Value t117184 = ({ const Value t117183 = ({ const Value t117181 = ({ const Value t117177 = ({ const Value t117176 = ({ Value t117174; t117174 = ({ const Value t117175 = get(p_54755, NM(858), SITE(79524)); if (t117175.none()) goto L117173; get(t117175, NM(846), SITE(79525)); }); L117173: t117174; }); !truthy(t117176) ? t117176 : Value(waits_54764); }); !truthy(t117177) ? t117177 : Value(!truthy(get(g_54735, NM(2831), SITE(79526)))); }); !truthy(t117181) ? t117181 : Value(({ Value t117180 = get(g_54735, NM(2827), SITE(79527)); less(t117180, ({ const Value t117179 = ({ Value t117178 = G.PATIENCE2_1078; element(t117178, get(get(get(self, NM(4), SITE(79528)), NM(78), SITE(79529)), NM(49), SITE(79530))); }); truthy(t117179) ? t117179 : Value(4.0); }), 1); })); }); !truthy(t117183) ? t117183 : Value(({ Value t117182 = get(self, NM(123), SITE(79531)); less(t117182, get(self, NM(2103), SITE(79532)), 1); })); }); !truthy(t117184) ? t117184 : Value((std::fabs(num(get(get(self, NM(846), SITE(79533)), NM(167), SITE(79534)))) < 0.5)); }))) {
{
if (!equal(({ Value t117186; t117186 = ({ const Value t117187 = self; const Value t117188 = get(t117187, NM(787), SITE(79535)); if (t117188.none()) goto L117185; ({ const Value t117189[] = {g_54735, Value((30.0 - num(({ const Value t117190[] = {Value(d_54744), get(g_54735, NM(854), SITE(79536))}; call(G.lat_1007, undefined, t117190, uint32_t(2)); }))))}; call(t117188, t117187, t117189, uint32_t(2)); }); }); L117185: t117186; }), Value(false))) {
{
(void)({ const bool t117191 = true; set(g_54735, NM(2831), Value(t117191), SITE(79537)); t117191; });
(void)({ const Value t117192 = add(get(self, NM(123), SITE(79538)), Value(9.0)); set(self, NM(2103), t117192, SITE(79539)); t117192; });
}
}
}
}
if (waits_54764) {
{
for (Walk t117193(walkers4_54741); t117193.next();) { Value t_54801 = t117193.now();
if (({ Value t117194 = get(g_54735, NM(82), SITE(79540)); f755(t117194, get(t_54801, NM(82), SITE(79541)), Value((-0.1)), undefined); })) {
(void)({ Value t117196; t117196 = ({ const Value t117197 = self; const Value t117198 = get(t117197, NM(2233), SITE(79542)); if (t117198.none()) goto L117195; ({ const Value t117199[] = {get(t_54801, NM(95), SITE(79543)), Value((30.0 - num(({ const Value t117200[] = {Value(d_54744), get(g_54735, NM(854), SITE(79544))}; call(G.lat_1007, undefined, t117200, uint32_t(2)); })))), dt_54739, Value(true)}; call(t117198, t117197, t117199, uint32_t(4)); }); }); L117195: t117196; });
}
}
if (truthy(({ const Value t117206 = ({ const Value t117205 = ({ Value t117202; t117202 = ({ const Value t117203 = get(p_54755, NM(858), SITE(79545)); if (t117203.none()) goto L117201; get(t117203, NM(857), SITE(79546)); }); L117201: t117202; }); !truthy(t117205) ? t117205 : Value(({ Value t117204 = get(g_54735, NM(856), SITE(79547)); less(t117204, Value((truthy(get(g_54735, NM(363), SITE(79548))) ? 0.3 : 2.5)), 1); })); }); !truthy(t117206) ? t117206 : get(get(p_54755, NM(858), SITE(79549)), NM(95), SITE(79550)); }))) {
(void)({ Value t117208; t117208 = ({ const Value t117209 = self; const Value t117210 = get(t117209, NM(2233), SITE(79551)); if (t117210.none()) goto L117207; ({ const Value t117211[] = {get(get(p_54755, NM(858), SITE(79552)), NM(95), SITE(79553)), Value((30.0 - num(({ const Value t117212[] = {Value(d_54744), ({ Value t117213 = G.YARD_1002; element(t117213, get(g_54735, NM(504), SITE(79554))); })}; call(G.lat_1007, undefined, t117212, uint32_t(2)); })))), dt_54739, Value(less(get(g_54735, NM(855), SITE(79555)), Value(8.0), 1)), Value((30.0 - num(({ const Value t117214[] = {Value(d_54744), get(g_54735, NM(854), SITE(79556))}; call(G.lat_1007, undefined, t117214, uint32_t(2)); }))))}; call(t117210, t117209, t117211, uint32_t(5)); }); }); L117207: t117208; });
}
}
}
if ((!truthy(get(g_54735, NM(928), SITE(79557))) && !truthy(get(g_54735, NM(363), SITE(79558))))) {
{
bool row7_54802 = (equal(get(g_54735, NM(504), SITE(79559)), home2_54746) && straight3_54752);
if (((row7_54802 && less(get(g_54735, NM(167), SITE(79560)), Value(0.05), 0)) && (({ Value t117215 = get(g_54735, NM(914), SITE(79561)); (num(t117215) - num(get(g_54735, NM(77), SITE(79562)))); }) < 0.4))) {
{
(void)({ const double t117216 = 0.0; set(g_54735, NM(122), Value(t117216), SITE(79563)); t117216; });
(void)({ const bool t117217 = false; set(g_54735, NM(949), Value(t117217), SITE(79564)); t117217; });
(void)({ const double t117218 = 0.0; set(g_54735, NM(856), Value(t117218), SITE(79565)); t117218; });
}
} else {
if ((!equal(get(g_54735, NM(519), SITE(79566)), TX(932)) && ((!equal(get(g_54735, NM(504), SITE(79567)), home2_54746) && (near13_54754 < 2.5)) || less(get(g_54735, NM(856), SITE(79568)), Value(3.0), 1)))) {
{
Value q2_54804 = ({ const Value t117219 = self; ({ const Value t117220[] = {get(g_54735, NM(519), SITE(79569)), get(g_54735, NM(58), SITE(79570)), Value(true), g_54735}; invoke(t117219, NM(2826), SITE(79571), t117220, uint32_t(4)); }); });
if ((row7_54802 && (std::fabs(({ Value t117221 = get(g_54735, NM(914), SITE(79572)); (num(t117221) - num(get(g_54735, NM(77), SITE(79573)))); })) < 2.4))) {
(void)({ const Value t117222 = get(g_54735, NM(77), SITE(79574)); set(g_54735, NM(914), t117222, SITE(79575)); t117222; });
} else {
if (truthy(({ const Value t117229 = ({ const Value t117227 = q2_54804; !truthy(t117227) ? t117227 : Value(({ Value t117226 = get(q2_54804, NM(914), SITE(79576)); less(t117226, ({ Value t117225 = get(g_54735, NM(77), SITE(79577)); add(t117225, (row7_54802 ? Value((-0.3)) : ({ Value t117224 = get(g_54735, NM(58), SITE(79578)); add(t117224, ({ const Value t117223[] = {get(g_54735, NM(58), SITE(79579))}; call(G.into_1023, undefined, t117223, uint32_t(1)); })); }))); }), 1); })); }); !truthy(t117229) ? t117229 : Value((std::fabs(({ Value t117228 = get(q2_54804, NM(914), SITE(79580)); (num(t117228) - num(get(g_54735, NM(914), SITE(79581)))); })) > 0.3)); }))) {
{
(void)({ const Value t117230 = get(q2_54804, NM(914), SITE(79582)); set(g_54735, NM(914), t117230, SITE(79583)); t117230; });
(void)({ const Value t117231 = get(q2_54804, NM(883), SITE(79584)); set(g_54735, NM(883), t117231, SITE(79585)); t117231; });
}
} else {
if ((!equal(get(g_54735, NM(504), SITE(79586)), home2_54746) || less(get(g_54735, NM(856), SITE(79587)), Value(25.0), 1))) {
(void)f8400(g_54735);
}
}
}
}
} else {
if ((equal(get(g_54735, NM(519), SITE(79588)), TX(932)) && less(get(g_54735, NM(856), SITE(79589)), Value(25.0), 1))) {
(void)({ const Value t117232 = get(g_54735, NM(77), SITE(79590)); set(g_54735, NM(914), t117232, SITE(79591)); t117232; });
}
}
}
(void)({ const bool t117233 = false; set(g_54735, NM(540), Value(t117233), SITE(79592)); t117233; });
}
}
if (({ Value t117235 = get(g_54735, NM(77), SITE(79593)); less(t117235, add(({ Value t117234 = get(i_54736, NM(77), SITE(79594)); add(t117234, get(G.STOP_674, NM(100), SITE(79595))); }), Value(90.0)), 1); })) {
(void)({ const Value t117236 = get(self, NM(183), SITE(79596)); ({ const Value t117237[] = {n3_54740, Value(1.0)}; invoke(t117236, NM(318), SITE(79597), t117237, uint32_t(2)); }); });
}
return undefined;
}
// function 30819
Value w8407(const Call& c) { Globals& G = *now_; (void)c;   const Value i_54836 = c.fn->held_()[0]; const Value K_54835 = c.fn->held_()[1];  Value g_54837 = c[0]; 
Value z_54838 = ({ const Value t117318[] = {Value(({ Value t117319 = get(g_54837, NM(77), SITE(79696)); (num(t117319) - num(get(i_54836, NM(77), SITE(79697)))); })), get(g_54837, NM(854), SITE(79698))}; call(G.laneZ_1057, undefined, t117318, uint32_t(2)); }); double k_54839 = std::cos(num(({ const Value t117320 = get(g_54837, NM(602), SITE(79699)); truthy(t117320) ? t117320 : Value(0.0); })));
(void)({ const double t117325 = ({ Value t117324 = ({ const Value t117321[] = {Value(((20.0 - std::fabs(({ Value t117322 = get(g_54837, NM(77), SITE(79700)); (num(t117322) - num(get(i_54836, NM(77), SITE(79701)))); }))) / 6.0))}; call(G.clamp4_222, undefined, t117321, uint32_t(1)); }); (num(t117324) * num(({ const Value t117323[] = {Value(((num(get(g_54837, NM(854), SITE(79702))) - 3.0) / 5.0))}; call(G.clamp4_222, undefined, t117323, uint32_t(1)); }))); }); set(g_54837, NM(314), Value(t117325), SITE(79703)); t117325; });
Value ride5_54840 = ((k_54839 > 0.998) ? Value(function(w8408, "", 0, {K_54835, g_54837, z_54838}, 2)) : Value(function(w8409, "", 0, {K_54835, g_54837, z_54838, Value(k_54839)}, 2)));
return listed({z_54838, (truthy(get(g_54837, NM(2824), SITE(79704))) ? Value(function(w8410, "", 0, {K_54835, g_54837, z_54838}, 2)) : ride5_54840)});
}
// function 35829
Value w8520(const Call& c) { (void)c;     Value a2_55169 = c[0]; 
return ({ const Value t119116 = a2_55169; ({ const Value t119117[] = {Value(1.0)}; invoke(t119116, NM(924), SITE(81009), t119117, uint32_t(1)); }); });
}
// function 35966
Value w8533(const Call& c) { (void)c;   const Value S37_55201 = c.fn->held_()[0];  Value a2_55206 = c[0]; Value i_55207 = c[1]; 
return ({ const Value t119433 = a2_55206; ({ const Value t119434[] = {Value(({ Value t119435 = get(S37_55201, NM(7), SITE(81219)); (num(t119435) - (num(i_55207) * 0.5)); })), get(S37_55201, NM(108), SITE(81220))}; invoke(t119433, NM(918), SITE(81221), t119434, uint32_t(2)); }); });
}
// ours 36926
Value w8584(const Call& c) { Globals& G = *now_; (void)c;     Value L3_55354 = c[0]; Value x_55355 = c[1]; Value z_55356 = c[2]; 
return ({ const Value t120231 = ({ const Value t120229 = get(L3_55354, NM(846), SITE(81787)); !truthy(t120229) ? t120229 : Value(({ Value t120228 = ({ const Value t120227[] = {Value((num(x_55355) - num(get(get(L3_55354, NM(846), SITE(81788)), NM(7), SITE(81789)))))}; call(G.abs6_1144, undefined, t120227, uint32_t(1)); }); less(t120228, Value(((num(get(get(L3_55354, NM(846), SITE(81790)), NM(58), SITE(81791))) / 2.0) + 0.22)), 0); })); }); !truthy(t120231) ? t120231 : Value(less(({ const Value t120230[] = {Value((num(z_55356) - num(get(get(L3_55354, NM(846), SITE(81792)), NM(108), SITE(81793)))))}; call(G.abs6_1144, undefined, t120230, uint32_t(1)); }), Value(1.08), 0)); });
}
// function 37866
Value w8696(const Call& c) { (void)c;   const Value H6_55701 = c.fn->held_()[0];  Value p_55714 = c[0]; 
return element(element(H6_55701, get(p_55714, NM(49), SITE(82965))), 0.0);
}
// function 38111
Value w8750(const Call& c) { (void)c;     Value v_55898 = c[0]; 
return ({ const Value t121924 = ({ const Value t121922 = Value(Jround((num(v_55898) * 0.62))); ({ const Value t121923[] = {Value(16.0)}; invoke(t121922, NM(986), SITE(83331), t121923, uint32_t(1)); }); }); ({ const Value t121925[] = {Value(2.0), TX(10)}; invoke(t121924, NM(987), SITE(83332), t121925, uint32_t(2)); }); });
}
// bag 38316
Value w8783(const Call& c) { Globals& G = *now_; (void)c;     Value K_56129 = c[0]; Value a2_56130 = c[1]; Value x_56131 = c[2]; Value y_56132 = c[3]; Value m3_56133 = c[4]; Value t_56134 = c[5]; Value line8_56135 = c[6]; 
return ({ const Value t122216 = ({ const Value t122215[] = {K_56129, a2_56130, x_56131, y_56132, m3_56133, line8_56135}; call(G.pen2_1186, undefined, t122215, uint32_t(6)); }); ({ const Value t122217[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.3), ({ const Value t122218[] = {({ const Value t122219 = get(a2_56130, NM(149), SITE(83465)); truthy(t122219) ? t122219 : TX(362); })}; call(t_56134, undefined, t122218, uint32_t(1)); })}; invoke(t122216, NM(82), SITE(83466), t122217, uint32_t(5)); }); });
}
// near13 39894
bool f8871(double c2_56727, Value q2_56707) { Globals& G = *now_; 
return (({ double t123613 = std::fabs((num(get(q2_56707, NM(108), SITE(84494))) - c2_56727)); (t123613 < G.CLEAR_1215); }) || (equal(get(q2_56707, NM(1019), SITE(84495)), TX(1348)) && ({ double t123616 = ({ double t123614 = (num(get(q2_56707, NM(882), SITE(84496))) - c2_56727); (t123614 * (num(get(q2_56707, NM(108), SITE(84497))) - c2_56727)); }); (t123616 <= ({ double t123615 = G.CLEAR_1215; (t123615 * std::fabs((num(get(q2_56707, NM(108), SITE(84498))) - c2_56727))); })); })));
}
// function 44746
Value w8974(const Call& c) { (void)c;     Value q2_57151 = c[0]; 
Value n3_57152 = ({ const Value t124401 = ({ const Value t124400 = ({ const Value t124398 = q2_57151; ({ const Value t124399[] = {regex(TX(1398), "g")}; invoke(t124398, NM(1045), SITE(84952), t124399, uint32_t(1)); }); }); truthy(t124400) ? t124400 : Value(array()); }); ({ const Value t124402[] = {Value(function(w8975, "", 1, {}, 2))}; invoke(t124401, NM(16), SITE(84953), t124402, uint32_t(1)); }); }); Value x_57153 = ({ const Value t124403 = n3_57152; ({ const Value t124404[] = {Value(function(w8976, "", 1, {}, 2))}; invoke(t124403, NM(16), SITE(84954), t124404, uint32_t(1)); }); }); Value y_57154 = ({ const Value t124405 = n3_57152; ({ const Value t124406[] = {Value(function(w8977, "", 1, {}, 2))}; invoke(t124405, NM(16), SITE(84955), t124406, uint32_t(1)); }); });
return listed({({ const Value t124407 = global(NM(14), SITE(84956)); ({ Arr* t124408 = array(1); spread(t124408, x_57153); const Value t124408r = invoke(t124407, NM(287), SITE(84957), t124408->a, uint32_t(t124408->n)); keep(t124408); t124408r; }); }), ({ const Value t124409 = global(NM(14), SITE(84958)); ({ Arr* t124410 = array(1); spread(t124410, y_57154); const Value t124410r = invoke(t124409, NM(287), SITE(84959), t124410->a, uint32_t(t124410->n)); keep(t124410); t124410r; }); }), ({ const Value t124411 = global(NM(14), SITE(84960)); ({ Arr* t124412 = array(1); spread(t124412, x_57153); const Value t124412r = invoke(t124411, NM(288), SITE(84961), t124412->a, uint32_t(t124412->n)); keep(t124412); t124412r; }); }), ({ const Value t124413 = global(NM(14), SITE(84962)); ({ Arr* t124414 = array(1); spread(t124414, y_57154); const Value t124414r = invoke(t124413, NM(288), SITE(84963), t124414->a, uint32_t(t124414->n)); keep(t124414); t124414r; }); })});
}
// plane 46138
Value w9027(const Call& c) { Globals& G = *now_; (void)c;      
return G.plane_6160;
}
// compressor 46167
Value w9051(const Call& c) { Globals& G = *now_; (void)c;      
return G.compressor_1525;
}
// function 46357
Value w9124(const Call& c) { (void)c;   const Value k_57358 = c.fn->held_()[0];  Value v_57365 = c[0]; Value i_57366 = c[1]; 
return Value((num(v_57365) / num(element(get(k_57358, NM(291), SITE(85232)), i_57366))));
}
// function 46538
Value w9167(const Call& c) { (void)c;   const Value area5_57405 = c.fn->held_()[0]; const Value dusty2_57564 = c.fn->held_()[1]; const Value out10_57396 = c.fn->held_()[2];  Value p_57571 = c[0]; 
return f9138(p_57571, dusty2_57564, made(SHAPE(196), {Value(2.0)}), out10_57396);
}
// q2 46702
double f9198(double a2_57736, double b_57737, double dx_57738, double dy_57739, double j_57730, Value P14_57722, double i_57729, Value g_57724) { 
double o_57740 = (({ double t125542 = (Jmod((j_57730 + b_57737), num(P14_57722)) * num(P14_57722)); (t125542 + Jmod((i_57729 + a2_57736), num(P14_57722))); }) * 2.0);
return ({ double t125543 = (num(element(g_57724, o_57740)) * dx_57738); (t125543 + (num(element(g_57724, (o_57740 + 1.0))) * dy_57739)); });
}
// function 47189
Value w9232(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_58090 = c.fn->held_()[0]; const Value ph_58082 = c.fn->held_()[1]; const Value top2_58087 = c.fn->held_()[2]; const Value long5_58088 = c.fn->held_()[3]; const double x02_58085 = num(c.fn->held_()[4]); const double d_58084 = num(c.fn->held_()[5]); const Value slant_58089 = c.fn->held_()[6]; const double wide4_58086 = num(c.fn->held_()[7]);  Value x_58091 = c[0]; Value y_58092 = c[1]; 
Value m3_58093 = ({ const Value t126020[] = {add(Value((num(x_58091) * 0.12)), s2_58090), Value(({ double t126021 = (num(y_58092) * 0.12); (t126021 + (num(ph_58082) * 0.01)); }))}; call(G.fb_1378, undefined, t126020, uint32_t(2)); }); Value m22_58094 = ({ const Value t126022[] = {add(Value((num(x_58091) * 0.8)), s2_58090), Value((num(y_58092) * 0.8))}; call(G.fb_1378, undefined, t126022, uint32_t(2)); }); Value m32_58095 = ({ const Value t126023[] = {Value((num(x_58091) * 2.2)), add(Value((num(y_58092) * 2.2)), s2_58090)}; call(G.fb_1378, undefined, t126023, uint32_t(2)); }); double q2_58096 = (({ double t126024 = (num(top2_58087) - num(y_58092)); (t126024 + (0.1 * num(m3_58093))); }) / num(long5_58088)); Value p_58097 = ({ const Value t126025[] = {Value(q2_58096)}; call(G.clamp4_222, undefined, t126025, uint32_t(1)); }); double P14_58098 = Jmax(0.0, q2_58096); double X_58099 = (({ double t126026 = (num(x_58091) - x02_58085); (t126026 + (((d_58084 * num(slant_58089)) * num(long5_58088)) * ((0.25 * P14_58098) + ((0.75 * P14_58098) * P14_58098)))); }) / wide4_58086); Value reach7_58100 = ({ const Value t126027[] = {Value(({ double t126030 = (0.62 + (0.9 * num(({ const Value t126028[] = {add(Value((X_58099 * 0.16)), s2_58090), Value(0.3)}; call(G.fb_1378, undefined, t126028, uint32_t(2)); })))); (t126030 + (0.35 * num(({ const Value t126029[] = {add(Value((X_58099 * 0.6)), s2_58090), Value(0.7)}; call(G.fb_1378, undefined, t126029, uint32_t(2)); })))); })), Value(0.3), Value(1.0)}; call(G.clamp4_222, undefined, t126027, uint32_t(3)); });
Value th2_58101 = ({ const Value t126031[] = {add(Value((X_58099 * 0.24)), s2_58090), Value(({ double t126032 = (num(p_58097) * 0.05); (t126032 + (num(s2_58090) * 0.37)); }))}; call(G.fb_1378, undefined, t126031, uint32_t(2)); }); Value t2_58102 = ({ const Value t126033[] = {add(Value((X_58099 * 0.85)), s2_58090), Value(({ double t126034 = (num(p_58097) * 0.09); (t126034 + (0.01 * num(m22_58094))); }))}; call(G.fb_1378, undefined, t126033, uint32_t(2)); }); double t_58103 = ({ double t126040 = ({ double t126038 = (std::exp((((-X_58099) * X_58099) * 1.1)) * num(({ const Value t126035[] = {Value(({ double t126036 = (0.3 + (1.2 * num(th2_58101))); (t126036 + (0.9 * num(t2_58102))); }))}; call(G.clamp4_222, undefined, t126035, uint32_t(1)); }))); (t126038 * num(({ const Value t126037[] = {Value(q2_58096), Value((-0.06)), Value(0.1)}; call(G.ease_225, undefined, t126037, uint32_t(3)); }))); }); (t126040 * (1.0 - num(({ const Value t126039[] = {Value(q2_58096), Value((num(reach7_58100) * 0.35)), reach7_58100}; call(G.ease_225, undefined, t126039, uint32_t(3)); })))); }); double v_58104 = (({ double t126041 = (num(y_58092) - num(top2_58087)); (t126041 + (0.1 * num(m3_58093))); }) / 0.075); double cap4_58105 = (std::exp(((((-X_58099) * X_58099) * 0.8) - ((v_58104 * v_58104) * ((v_58104 > 0.0) ? 1.0 : 0.6)))) * num(({ const Value t126042[] = {Value(({ double t126043 = (0.55 + (1.3 * num(m22_58094))); (t126043 + (0.7 * num(m32_58095))); }))}; call(G.clamp4_222, undefined, t126042, uint32_t(1)); })));
(void)(G.A_1380 = Value((1.0 - std::exp(((-1.6) * (cap4_58105 + (t_58103 * 0.9)))))));
(void)(G.H2_1381 = Value(0.0));
(void)(G.O_1382 = Value((0.2 * (1.0 - num(G.A_1380)))));
return undefined;
}
// free 48005
Value w9282(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_58423 = c[0]; 
(void)({ const Value t126527 = self; const Value t126529 = get(t126527, NM(1444), SITE(85729)); const double t126530 = (num(t126529) - (truthy(get(q2_58423, NM(95), SITE(85733))) ? ({ double t126532 = ({ Value t126531 = get(q2_58423, NM(619), SITE(85730)); (num(t126531) * num(get(q2_58423, NM(1153), SITE(85731)))); }); (t126532 * (truthy(get(q2_58423, NM(96), SITE(85732))) ? 2.0 : 1.0)); }) : 0.0)); set(t126527, NM(1444), Value(t126530), SITE(85734)); t126530; });
(void)({ const Value t126534 = ({ const Value t126533 = null; set(q2_58423, NM(96), t126533, SITE(85735)); t126533; }); set(q2_58423, NM(95), t126534, SITE(85736)); t126534; });
if (equal(({ Value t126536; t126536 = ({ const Value t126537 = get(self, NM(1915), SITE(85737)); if (t126537.none()) goto L126535; get(t126537, NM(554), SITE(85738)); }); L126535: t126536; }), q2_58423)) {
(void)({ const Value t126538 = null; set(self, NM(1915), t126538, SITE(85739)); t126538; });
}
if (equal(({ Value t126540; t126540 = ({ const Value t126541 = get(self, NM(2870), SITE(85740)); if (t126541.none()) goto L126539; get(t126541, NM(554), SITE(85741)); }); L126539: t126540; }), q2_58423)) {
(void)({ const Value t126542 = null; set(self, NM(2870), t126542, SITE(85742)); t126542; });
}
if (equal(get(self, NM(385), SITE(85743)), q2_58423)) {
(void)({ const Value t126543 = null; set(self, NM(385), t126543, SITE(85744)); t126543; });
}
if (equal(get(self, NM(2871), SITE(85745)), q2_58423)) {
{
(void)({ const Value t126544 = null; set(self, NM(2871), t126544, SITE(85746)); t126544; });
(void)({ const double t126545 = 0.0; set(self, NM(2314), Value(t126545), SITE(85747)); t126545; });
}
}
if (truthy(get(q2_58423, NM(675), SITE(85748)))) {
{
(void)({ Value t126546 = get(q2_58423, NM(675), SITE(85749)); f1714(t126546, get(q2_58423, NM(236), SITE(85750))); });
(void)({ const Value t126548 = ({ const Value t126547 = null; set(q2_58423, NM(236), t126547, SITE(85751)); t126547; }); set(q2_58423, NM(675), t126548, SITE(85752)); t126548; });
}
}
if (truthy(get(q2_58423, NM(1206), SITE(85753)))) {
{
(void)({ Value t126549 = get(get(q2_58423, NM(1206), SITE(85754)), NM(675), SITE(85755)); f1714(t126549, get(get(q2_58423, NM(1206), SITE(85756)), NM(236), SITE(85757))); });
(void)({ const Value t126550 = null; set(q2_58423, NM(1206), t126550, SITE(85758)); t126550; });
}
}
if (truthy(get(q2_58423, NM(1205), SITE(85759)))) {
{
(void)({ const Value t126551 = self; ({ const Value t126552[] = {get(q2_58423, NM(1205), SITE(85760))}; invoke(t126551, NM(470), SITE(85761), t126552, uint32_t(1)); }); });
(void)({ const Value t126553 = null; set(q2_58423, NM(1205), t126553, SITE(85762)); t126553; });
}
}
return undefined;
}
// when 49156
Value w9333(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58708 = c[0]; 
return Value(({ Value t127693 = ({ const Value t127691[] = {get(q2_58708, NM(121), SITE(86880)), Value(0.3), Value(0.8)}; call(G.ease_225, undefined, t127691, uint32_t(3)); }); (num(t127693) * num(({ const Value t127692[] = {get(q2_58708, NM(103), SITE(86881)), Value(0.05), Value(0.3)}; call(G.ease_225, undefined, t127692, uint32_t(3)); }))); }));
}
// function 50332
Value w9441(const Call& c) { (void)c;     Value v_59274 = c[0]; 
return Value((num(v_59274) / 100.0));
}
// pale2 50822
double f9481(double size2_59774, double len2_59775) { 
return Jmax(0.3, Jpow(((size2_59774 * 5.0) / ((size2_59774 * 5.0) + len2_59775)), 0.6));
}
// mix6 51021
Value w9487(const Call& c) { (void)c;     Value a2_60020 = c[0]; Value b_60021 = c[1]; Value u_60022 = c[2]; 
return add(a2_60020, Value(((num(b_60021) - num(a2_60020)) * num(u_60022))));
}
// lift 51883
Value w9594(const Call& c) { (void)c;      
return undefined;
}
// limitMag 53948
Value w9717(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60924 = c[0]; 
return Value(({ Value t132663 = ({ const Value t132661[] = {Value((-3.2)), Value(7.4), Value(Jpow(num(({ const Value t132662[] = {get(L3_60924, NM(352), SITE(90476)), Value((-3.5)), Value((-17.0))}; call(G.ease_225, undefined, t132662, uint32_t(3)); })), 0.72))}; call(G.mix3_223, undefined, t132661, uint32_t(3)); }); (num(t132663) - (1.6 * num(get(L3_60924, NM(325), SITE(90477))))); }));
}
// begin 54120
Value w9732(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_60965 = c[0]; Value sig_60966 = c[1]; 
if (!equal(d_60965, get(self, NM(217), SITE(90566)))) {
(void)({ const Value t132779 = self; invoke(t132779, NM(178), SITE(90567), nullptr, uint32_t(0)); });
}
(void)({ const Value t132780 = d_60965; set(self, NM(217), t132780, SITE(90568)); t132780; });
(void)({ const Value t132781 = sig_60966; set(self, NM(2957), t132781, SITE(90569)); t132781; });
({ const Value t132782 = self; const Value t132784 = get(t132782, NM(115), SITE(90570)); const double t132785 = (num(t132784) + 1.0); set(t132782, NM(115), Value(t132785), SITE(90571)); t132785; });
(void)({ const double t132786 = 320000.0; set(self, NM(12), Value(t132786), SITE(90572)); t132786; });
(void)({ const double t132788 = ({ const double t132787 = 0.0; set(self, NM(329), Value(t132787), SITE(90573)); t132787; }); set(self, NM(66), Value(t132788), SITE(90574)); t132788; });
if ((Jmod(num(get(self, NM(115), SITE(90575))), 40.0) == 0.0)) {
{
for (Walk t132789(get(self, NM(235), SITE(90576))); t132789.next();) { const Value t132790 = listOf(t132789.now()); Value k_60967 = element(t132790, 0.0); Value e_60968 = element(t132790, 1.0);
if (({ double t132793 = ({ Value t132791 = get(self, NM(115), SITE(90577)); (num(t132791) - num(get(e_60968, NM(2877), SITE(90578)))); }); (t132793 > (({ Value t132792 = get(self, NM(2956), SITE(90579)); less(t132792, Value((G.MOST8_1685 * 0.7)), 1); }) ? 30.0 : 150.0)); })) {
(void)({ const Value t132794 = self; ({ const Value t132795[] = {k_60967, e_60968}; invoke(t132794, NM(913), SITE(90580), t132795, uint32_t(2)); }); });
}
}
if (less(get(get(self, NM(2047), SITE(90581)), NM(177), SITE(90582)), Value(4000.0), 1)) {
(void)({ const Value t132796 = get(self, NM(2047), SITE(90583)); invoke(t132796, NM(178), SITE(90584), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// stage 54592
Value w9755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_61116 = c[0]; Value eye4_61117 = c[1]; 
if (truthy(({ Value t133158; t133158 = ({ const Value t133159 = get(get(get(self, NM(4), SITE(90875)), NM(78), SITE(90876)), NM(359), SITE(90877)); if (t133159.none()) goto L133157; ({ const Value t133160[] = {get(i_61116, NM(85), SITE(90878))}; invoke(t133159, NM(277), SITE(90879), t133160, uint32_t(1)); }); }); L133157: t133158; }))) {
{
Value m4_61120 = ({ const Value t133162 = self; Value t133161 = get(t133162, NM(2965), SITE(90880)); if (!truthy(t133161)) { t133161 = construct(global(NM(396), SITE(90882)), nullptr, uint32_t(0)); set(t133162, NM(2965), t133161, SITE(90881)); } t133161; });
Value g2_61121 = ({ const Value t133163 = m4_61120; ({ const Value t133164[] = {get(i_61116, NM(77), SITE(90883))}; invoke(t133163, NM(176), SITE(90884), t133164, uint32_t(1)); }); });
if (!truthy(g2_61121)) {
{
Value H6_61122 = add(({ const Value t133165 = get(self, NM(4), SITE(90885)); ({ const Value t133166[] = {get(i_61116, NM(77), SITE(90886))}; invoke(t133165, NM(40), SITE(90887), t133166, uint32_t(1)); }); }), eye4_61117); Value tan_61123 = Value(function(w9756, "tan", 1, {i_61116, H6_61122, self}, 2));
Value z_61124 = Value((less(get(i_61116, NM(108), SITE(90888)), Value(100.0), 0) ? 62.0 : 104.0));
{ Value q2_61126 = get(i_61116, NM(108), SITE(90889));
for (; ({ Value t133168 = q2_61126; less(t133168, z_61124, 1); }); (void)(q2_61126 = Value((num(q2_61126) * 0.94)))) {
{
bool ok2_61127 = true;
{ double p_61128 = 53.0;
for (; (({ double t133170 = p_61128; (t133170 < (num(q2_61126) - 1.0)); }) && ok2_61127); (void)(p_61128 = (p_61128 * 1.06))) {
if (({ Value t133173 = ({ const Value t133171[] = {Value(p_61128)}; call(tan_61123, undefined, t133171, uint32_t(1)); }); less(t133173, add(({ const Value t133172[] = {q2_61126}; call(tan_61123, undefined, t133172, uint32_t(1)); }), Value(0.012)), 1); })) {
(void)(ok2_61127 = false);
}
} }
if (ok2_61127) {
{
(void)(z_61124 = q2_61126);
break;
}
}
}
} }
if (less(get(m4_61120, NM(177), SITE(90890)), Value(300.0), 1)) {
(void)({ const Value t133174 = m4_61120; invoke(t133174, NM(178), SITE(90891), nullptr, uint32_t(0)); });
}
(void)({ const Value t133175 = m4_61120; ({ const Value t133176[] = {get(i_61116, NM(77), SITE(90892)), (g2_61121 = ({ Obj* t133177 = object(2); copyInto(t133177, i_61116); t133177->put(NM(108), z_61124); Value{t133177}; }))}; invoke(t133175, NM(179), SITE(90893), t133176, uint32_t(2)); }); });
}
}
return g2_61121;
}
}
if (((!truthy(get(get(get(self, NM(4), SITE(90894)), NM(78), SITE(90895)), NM(610), SITE(90896))) || equal(get(i_61116, NM(85), SITE(90897)), TX(181))) || less(get(i_61116, NM(108), SITE(90898)), Value(130.0), 0))) {
return i_61116;
}
Value m3_61118 = ({ const Value t133179 = self; Value t133178 = get(t133179, NM(2965), SITE(90899)); if (!truthy(t133178)) { t133178 = construct(global(NM(396), SITE(90901)), nullptr, uint32_t(0)); set(t133179, NM(2965), t133178, SITE(90900)); } t133178; });
Value g_61119 = ({ const Value t133180 = m3_61118; ({ const Value t133181[] = {get(i_61116, NM(77), SITE(90902))}; invoke(t133180, NM(176), SITE(90903), t133181, uint32_t(1)); }); });
if (!truthy(g_61119)) {
{
Value z_61129 = undefined; Value what_61130 = get(i_61116, NM(85), SITE(90904));
Value H6_61131 = add(({ const Value t133182 = get(self, NM(4), SITE(90905)); ({ const Value t133183[] = {get(i_61116, NM(77), SITE(90906))}; invoke(t133182, NM(40), SITE(90907), t133183, uint32_t(1)); }); }), eye4_61117); Value tan_61132 = Value(function(w9757, "tan", 1, {i_61116, H6_61131, self}, 2)); Value tall2_61133 = ({ const Value t133189 = ({ const Value t133188 = ({ Value t133185; t133185 = ({ const Value t133186 = get(get(get(self, NM(4), SITE(90908)), NM(78), SITE(90909)), NM(1001), SITE(90910)); if (t133186.none()) goto L133184; element(t133186, get(i_61116, NM(85), SITE(90911))); }); L133184: t133185; }); truthy(t133188) ? t133188 : ({ Value t133187 = made(SHAPE(1577), {Value(8.0), Value(12.0), Value(24.0), Value(16.0), Value(14.0), Value(30.0), Value(16.0)}); element(t133187, get(i_61116, NM(85), SITE(90912))); }); }); truthy(t133189) ? t133189 : Value(60.0); });
{ Value q2_61140 = get(i_61116, NM(108), SITE(90913));
for (; ({ Value t133191 = q2_61140; less(t133191, Value(Jmax(120.0, (num(get(i_61116, NM(108), SITE(90914))) * 0.36))), 3); }); (void)(q2_61140 = Value((num(q2_61140) * 0.93)))) {
if (f9758(q2_61140, tall2_61133, tan_61132)) {
{
(void)(z_61129 = q2_61140);
break;
}
}
} }
if (!truthy(z_61129)) {
{
{ double q2_61141 = 140.0;
for (; (q2_61141 >= 60.0); (void)(q2_61141 = (q2_61141 * 0.95))) {
if (f9758(Value(q2_61141), Value(2.0), tan_61132)) {
{
(void)(z_61129 = Value(q2_61141));
(void)(what_61130 = (less(({ const Value t133193[] = {get(get(self, NM(4), SITE(90915)), NM(106), SITE(90916)), Value(990.0), get(i_61116, NM(106), SITE(90917))}; call(G.hash_226, undefined, t133193, uint32_t(3)); }), Value(0.75), 0) ? TX(7232) : TX(1799)));
break;
}
}
} }
}
}
if (less(get(m3_61118, NM(177), SITE(90918)), Value(300.0), 1)) {
(void)({ const Value t133194 = m3_61118; invoke(t133194, NM(178), SITE(90919), nullptr, uint32_t(0)); });
}
(void)({ const Value t133195 = m3_61118; ({ const Value t133196[] = {get(i_61116, NM(77), SITE(90920)), (g_61119 = ({ Obj* t133197 = object(3); copyInto(t133197, i_61116); t133197->put(NM(108), ({ const Value t133198 = z_61129; truthy(t133198) ? t133198 : get(i_61116, NM(108), SITE(90921)); })); t133197->put(NM(85), (truthy(z_61129) ? what_61130 : get(i_61116, NM(85), SITE(90922)))); Value{t133197}; }))}; invoke(t133195, NM(179), SITE(90923), t133196, uint32_t(2)); }); });
}
}
return g_61119;
}
// lakeferry 59457
Value w9824(const Call& c) { Globals& G = *now_; (void)c;     Value K_61553 = c[0]; Value i_61554 = c[1]; Value T4_61555 = c[2]; 
for (Walk t134010(listed({Value(0.0), Value(1.0)})); t134010.next();) { Value e_61556 = t134010.now();
{
(void)({ const Value t134011 = get(K_61553, NM(128), SITE(91336)); invoke(t134011, NM(31), SITE(91337), nullptr, uint32_t(0)); });
Value A3_61557 = ({ const Value t134012[] = {K_61553, i_61554, ({ Obj* t134013 = object(2); copyInto(t134013, T4_61555); t134013->put(NM(126), Value(function(w9825, "r", 1, {T4_61555, e_61556}, 2))); Value{t134013}; }), Value((truthy(e_61556) ? 5.0 : 5.4)), Value(680.0), Value(({ double t134014 = Jmax(150.0, num(get(i_61554, NM(108), SITE(91338)))); (t134014 + (num(e_61556) * 34.0)); }))}; call(G.afloat2_1770, undefined, t134012, uint32_t(6)); });
if (truthy(A3_61557)) {
{
Value P14_61559 = ({ Value t134016 = get(A3_61557, NM(830), SITE(91339)); f126(K_61553, t134016, made(SHAPE(183), {Value(({ Value t134015 = get(A3_61557, NM(114), SITE(91340)); (num(t134015) * (truthy(e_61556) ? (-1.0) : 1.0)); }))})); }); Value w_61560 = listed({Value(232.0), Value(232.0), Value(226.0)});
if (truthy(e_61556)) {
{
(void)({ const Value t134017 = P14_61559; ({ const Value t134018[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.5)}), listed({Value(7.0), Value(1.7)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.6), Value(0.0)})}), listed({Value(122.0), Value(74.0), Value(48.0)})}; invoke(t134017, NM(245), SITE(91341), t134018, uint32_t(2)); }); });
(void)({ const Value t134019 = P14_61559; ({ const Value t134020[] = {listed({listed({listed({Value((-9.0)), Value(1.2)}), listed({Value(9.4), Value(1.9)})})}), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(1.0)}; invoke(t134019, NM(246), SITE(91342), t134020, uint32_t(3)); }); });
(void)({ const Value t134021 = P14_61559; ({ const Value t134022[] = {listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-4.6)), Value(3.2)}), listed({Value(1.4), Value(3.2)}), listed({Value(2.8), Value(1.7)})}), w_61560}; invoke(t134021, NM(245), SITE(91343), t134022, uint32_t(2)); }); });
(void)({ const Value t134023 = P14_61559; ({ const Value t134024[] = {Value((-4.2)), Value(1.9), Value(4.0), Value(1.0), Value(1.4), Value(0.0), Value(1.0), Value(0.8), add(get(i_61554, NM(106), SITE(91344)), Value(4.0)), made(SHAPE(427), {Value(1.0)})}; invoke(t134023, NM(254), SITE(91345), t134024, uint32_t(10)); }); });
(void)({ const Value t134025 = get(K_61553, NM(128), SITE(91346)); invoke(t134025, NM(38), SITE(91347), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t134026[] = {K_61553, P14_61559, Value((-26.0)), Value(40.0)}; call(G.wake3_1771, undefined, t134026, uint32_t(4)); });
(void)({ const Value t134027 = P14_61559; ({ const Value t134028[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value(23.0), Value(2.6)}), listed({Value(28.0), Value(3.4)}), listed({Value(25.0), Value(0.0)})}), w_61560}; invoke(t134027, NM(245), SITE(91348), t134028, uint32_t(2)); }); });
(void)({ const Value t134029 = P14_61559; ({ const Value t134030[] = {listed({listed({listed({Value((-26.0)), Value(1.4)}), listed({Value(26.0), Value(2.0)})})}), listed({Value(60.0), Value(104.0), Value(148.0)}), Value(Jmax(1.0, (0.5 * num(get(A3_61557, NM(235), SITE(91349))))))}; invoke(t134029, NM(246), SITE(91350), t134030, uint32_t(3)); }); });
(void)({ const Value t134031 = P14_61559; ({ const Value t134032[] = {Value((-22.0)), Value(2.5), Value(38.0), Value(2.4), w_61560}; invoke(t134031, NM(82), SITE(91351), t134032, uint32_t(5)); }); });
(void)({ const Value t134033 = P14_61559; ({ const Value t134034[] = {Value((-21.0)), Value(3.0), Value(12.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.3), get(i_61554, NM(106), SITE(91352)), made(SHAPE(427), {Value(1.0)})}; invoke(t134033, NM(254), SITE(91353), t134034, uint32_t(10)); }); });
(void)({ const Value t134035 = P14_61559; ({ const Value t134036[] = {Value((-17.0)), Value(4.9), Value(26.0), Value(2.3), w_61560}; invoke(t134035, NM(82), SITE(91354), t134036, uint32_t(5)); }); });
(void)({ const Value t134037 = P14_61559; ({ const Value t134038[] = {Value((-16.0)), Value(5.4), Value(8.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.2), add(get(i_61554, NM(106), SITE(91355)), Value(1.0)), made(SHAPE(427), {Value(1.0)})}; invoke(t134037, NM(254), SITE(91356), t134038, uint32_t(10)); }); });
(void)({ const Value t134039 = P14_61559; ({ const Value t134040[] = {listed({listed({Value(4.0), Value(7.2)}), listed({Value(4.0), Value(9.4)}), listed({Value(9.4), Value(9.4)}), listed({Value(11.0), Value(7.2)})}), w_61560}; invoke(t134039, NM(245), SITE(91357), t134040, uint32_t(2)); }); });
(void)({ const Value t134041 = P14_61559; ({ const Value t134042[] = {Value((-9.0)), Value(7.2), Value(4.0), Value(3.0), listed({Value(214.0), Value(176.0), Value(70.0)})}; invoke(t134041, NM(82), SITE(91358), t134042, uint32_t(5)); }); });
(void)({ const Value t134043 = P14_61559; ({ const Value t134044[] = {listed({listed({listed({Value(7.0), Value(9.4)}), listed({Value(7.0), Value(13.0)})}), listed({listed({Value((-25.0)), Value(2.6)}), listed({Value((-25.0)), Value(5.4)})})}), get(P14_61559, NM(239), SITE(91359)), Value(0.9)}; invoke(t134043, NM(246), SITE(91360), t134044, uint32_t(3)); }); });
if ((less(get(get(K_61553, NM(171), SITE(91361)), NM(352), SITE(91362)), Value((-2.0)), 1) && less(get(get(K_61553, NM(120), SITE(91363)), NM(103), SITE(91364)), Value(0.2), 0))) {
{ double q2_61561 = 0.0;
for (; (q2_61561 < 8.0); (q2_61561 = (q2_61561 + 1.0))) {
(void)({ const Value t134046 = P14_61559; ({ const Value t134047[] = {Value(((-16.0) + (q2_61561 * 1.7))), Value(7.3), Value(0.5), Value(1.3), ({ Value t134048 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t134048, Jmod(q2_61561, 3.0)); }), Value(false)}; invoke(t134046, NM(82), SITE(91365), t134047, uint32_t(6)); }); });
} }
}
(void)({ const Value t134049[] = {K_61553, P14_61559, Value((-26.0)), Value(25.0), Value(3.0)}; call(G.mirror_405, undefined, t134049, uint32_t(5)); });
}
}
(void)({ const Value t134050 = get(K_61553, NM(128), SITE(91366)); invoke(t134050, NM(38), SITE(91367), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 59730
Value w9845(const Call& c) { (void)c;     const Value t134609 = listOf(c[0]); Value x_61729 = element(t134609, 0.0); Value y_61730 = element(t134609, 1.0); 
return listed({x_61729, y_61730});
}
// wrestling 61388
Value w10031(const Call& c) { Globals& G = *now_; (void)c;     Value K_62624 = c[0]; Value q2_62625 = c[1]; Value T4_62626 = c[2]; 
if (!truthy(({ const Value t136645[] = {K_62624}; call(G.out4_1856, undefined, t136645, uint32_t(1)); }))) {
return undefined;
}
Value P14_62627 = f126(K_62624, T4_62626, undefined);
(void)({ const Value t136646 = P14_62627; ({ const Value t136647[] = {Value(0.0), Value(0.02), Value(4.6), Value(0.4), listed({Value(206.0), Value(178.0), Value(128.0)})}; invoke(t136646, NM(248), SITE(93000), t136647, uint32_t(5)); }); });
{ double e_62629 = 0.0;
for (; (e_62629 < 9.0); (e_62629 = (e_62629 + 1.0))) {
(void)({ const Value t136649[] = {K_62624, q2_62625, Value(({ double t136650 = ((-8.0) + (e_62629 * 0.8)); (t136650 + ((e_62629 > 3.0) ? 7.4 : 0.0)); })), made(SHAPE(1288), {Value(((e_62629 < 4.0) ? 1.0 : (-1.0))), ((Jmod(num(get(K_62624, NM(123), SITE(93001))), 9.0) > 7.4) ? TX(959) : ((Jmod(e_62629, 3.0) == 0.0) ? TX(866) : TX(61)))}), Value(e_62629)}; call(G.one3_1859, undefined, t136649, uint32_t(5)); });
} }
double u_62628 = (std::sin((num(get(K_62624, NM(123), SITE(93002))) * 1.1)) * 0.25);
(void)({ const Value t136651 = K_62624; ({ const Value t136652[] = {Value(((num(get(q2_62625, NM(77), SITE(93003))) - 0.42) + u_62628)), get(q2_62625, NM(108), SITE(93004)), ({ Obj* t136653 = object(5); copyInto(t136653, ({ const Value t136654 = K_62624; ({ const Value t136655[] = {get(q2_62625, NM(110), SITE(93005))}; invoke(t136654, NM(353), SITE(93006), t136655, uint32_t(1)); }); })); t136653->put(NM(130), TX(7369)); t136653->put(NM(131), TX(7370)); t136653->put(NM(114), Value(1.0)); t136653->put(NM(113), TX(625)); Value{t136653}; })}; invoke(t136651, NM(125), SITE(93007), t136652, uint32_t(3)); }); });
(void)({ const Value t136656 = K_62624; ({ const Value t136657[] = {add(add(get(q2_62625, NM(77), SITE(93008)), Value(0.5)), Value(u_62628)), get(q2_62625, NM(108), SITE(93009)), ({ Obj* t136658 = object(5); copyInto(t136658, ({ const Value t136659 = K_62624; ({ const Value t136660[] = {add(get(q2_62625, NM(110), SITE(93010)), Value(4.0))}; invoke(t136659, NM(353), SITE(93011), t136660, uint32_t(1)); }); })); t136658->put(NM(130), TX(7371)); t136658->put(NM(131), TX(7370)); t136658->put(NM(114), Value((-1.0))); t136658->put(NM(113), TX(625)); Value{t136658}; })}; invoke(t136656, NM(125), SITE(93012), t136657, uint32_t(3)); }); });
return undefined;
}
// low3 62154
Value w10111(const Call& c) { (void)c;     Value g_62950 = c[0]; Value w_62951 = c[1]; 
(void)({ const Value t137350 = listed({listed({Value(((-0.1) * num(w_62951))), Value(0.0)}), listed({Value(((-0.7) * num(w_62951))), Value(0.34)}), listed({Value(((-0.62) * num(w_62951))), Value(0.68)}), listed({Value(((-0.2) * num(w_62951))), Value(0.95)}), listed({Value((0.24 * num(w_62951))), Value(1.0)}), listed({Value((0.66 * num(w_62951))), Value(0.7)}), listed({Value((0.72 * num(w_62951))), Value(0.36)}), listed({Value((0.1 * num(w_62951))), Value(0.0)})}); set(g_62950, NM(337), t137350, SITE(93440)); t137350; });
return g_62950;
}
// dusk 62407
Value w10138(const Call& c) { Globals& G = *now_; (void)c;     Value K_63068 = c[0]; 
double e_63069 = (num(get(get(get(K_63068, NM(321), SITE(93473)), NM(262), SITE(93474)), NM(324), SITE(93475))) / 0.01745);
return Value(({ double t137504 = ({ Value t137503 = ({ const Value t137501[] = {Value(e_63069), Value((-2.5)), Value(1.0)}; call(G.ease_225, undefined, t137501, uint32_t(3)); }); (num(t137503) * (1.0 - num(({ const Value t137502[] = {Value(e_63069), Value(5.0), Value(13.0)}; call(G.ease_225, undefined, t137502, uint32_t(3)); })))); }); (t137504 * (1.0 - (num(get(get(K_63068, NM(120), SITE(93476)), NM(186), SITE(93477))) * 0.8))); }));
}
// species 64949
Value w10341(const Call& c) { (void)c;     Value r_64096 = c[0]; 
return (less(r_64096, Value(0.7), 0) ? listed({TX(7539), Value(0.8), Value(2.0)}) : (less(r_64096, Value(0.84), 0) ? listed({TX(7721), Value(2.4), Value(4.4)}) : listed({TX(110), Value(0.6), Value(2.6)})));
}
// duster 65681
Value w10374(const Call& c) { Globals& G = *now_; (void)c;     Value t_64189 = c[0]; 
double V3_64190 = 46.0; double L3_64191 = 190.0; double R3_64192 = 85.0; const Value t140382 = listOf(({ const Value t140381[] = {t_64189, Value(V3_64190), Value(L3_64191), Value(R3_64192)}; call(G.lap_2036, undefined, t140381, uint32_t(4)); })); Value x_64193 = element(t140382, 0.0); Value off3_64194 = element(t140382, 1.0); Value h4_64195 = element(t140382, 2.0); double up6_64197 = f10375(x_64193, L3_64191, R3_64192); double dir_64198 = (less(h4_64195, Value(0.0), 0) ? (-1.0) : 1.0);
return made(SHAPE(1640), {x_64193, off3_64194, h4_64195, Value(up6_64197), Value((std::atan((f10375(add(x_64193, Value(dir_64198)), L3_64191, R3_64192) - up6_64197)) * std::fabs(num(h4_64195)))), Value(Jmin(1.0, Jmax(0.0, ((112.0 - std::fabs(num(x_64193))) / 14.0))))});
}
// function 65707
Value w10381(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64212 = c.fn->held_()[0]; const Value i_64213 = c.fn->held_()[1]; const Value z_64214 = c.fn->held_()[2];  const Value t140398 = listOf(c[0]); Value d_64216 = element(t140398, 0.0); Value o_64217 = element(t140398, 1.0); Value e_64218 = c[1]; 
if (equal(get(o_64217, NM(113), SITE(95291)), TX(866))) {
(void)({ const Value t140399[] = {K_64212, add(get(i_64213, NM(77), SITE(95292)), d_64216), z_64214, ({ const Value t140400 = get(o_64217, NM(114), SITE(95293)); truthy(t140400) ? t140400 : Value(1.0); }), add(get(i_64213, NM(106), SITE(95294)), e_64218)}; call(G.chair_2062, undefined, t140399, uint32_t(5)); });
}
(void)({ const Value t140401 = K_64212; ({ const Value t140402[] = {add(get(i_64213, NM(77), SITE(95295)), d_64216), z_64214, ({ Obj* t140403 = object(2); copyInto(t140403, ({ const Value t140404 = K_64212; ({ const Value t140405[] = {({ Value t140406 = get(i_64213, NM(106), SITE(95296)); add(t140406, Value((num(e_64218) * 7.0))); })}; invoke(t140404, NM(353), SITE(95297), t140405, uint32_t(1)); }); })); copyInto(t140403, o_64217); Value{t140403}; })}; invoke(t140401, NM(125), SITE(95298), t140402, uint32_t(3)); }); });
return undefined;
}
// function 66485
Value w10457(const Call& c) { (void)c;   const Value K_64704 = c.fn->held_()[0]; const Value P14_64707 = c.fn->held_()[1];  const Value t141817 = listOf(c[0]); Value a2_64723 = element(t141817, 0.0); Value b_64724 = element(t141817, 1.0); Value e_64725 = c[1]; 
return ({ const Value t141818 = get(K_64704, NM(128), SITE(96149)); const Value t141819 = element(t141818, (truthy(e_64725) ? TX(102) : TX(103))); ({ const Value t141820[] = {({ const Value t141821 = P14_64707; ({ const Value t141822[] = {a2_64723}; invoke(t141821, NM(83), SITE(96150), t141822, uint32_t(1)); }); }), ({ const Value t141823 = P14_64707; ({ const Value t141824[] = {b_64724}; invoke(t141823, NM(241), SITE(96151), t141824, uint32_t(1)); }); })}; call(t141819, t141818, t141820, uint32_t(2)); }); });
}
// dairy 67116
Value w10519(const Call& c) { Globals& G = *now_; (void)c;     Value K_65111 = c[0]; Value i_65112 = c[1]; Value T4_65113 = c[2]; 
Value P14_65114 = ({ const Value t142956[] = {K_65111, T4_65113, made(SHAPE(183), {Value((less(({ const Value t142957 = T4_65113; ({ const Value t142958[] = {Value(1.0)}; invoke(t142957, NM(126), SITE(96807), t142958, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142956, uint32_t(3)); });
{ double q2_65115 = 0.0;
for (; (q2_65115 < 2.0); (q2_65115 = (q2_65115 + 1.0))) {
{
double a2_65116 = ((-44.0) + (q2_65115 * 40.0));
(void)({ const Value t142960 = P14_65114; ({ const Value t142961[] = {Value(a2_65116), Value(0.0), Value(34.0), Value(1.2), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t142960, NM(82), SITE(96808), t142961, uint32_t(5)); }); });
(void)({ const Value t142962 = P14_65114; ({ const Value t142963[] = {Value(a2_65116), Value(1.2), Value(34.0), Value(3.0), listed({Value(86.0), Value(80.0), Value(74.0)}), Value(false)}; invoke(t142962, NM(82), SITE(96809), t142963, uint32_t(6)); }); });
(void)({ const Value t142964 = P14_65114; ({ const Value t142965[] = {({ const Value t142966 = global(NM(154), SITE(96810)); ({ const Value t142967[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w10520, "", 2, {Value(a2_65116)}, 2))}; invoke(t142966, NM(100), SITE(96811), t142967, uint32_t(2)); }); }), get(P14_65114, NM(239), SITE(96812)), Value(1.2)}; invoke(t142964, NM(246), SITE(96813), t142965, uint32_t(3)); }); });
(void)({ const Value t142968 = P14_65114; ({ const Value t142969[] = {listed({listed({Value((a2_65116 - 1.0)), Value(4.2)}), listed({Value((a2_65116 + 2.0)), Value(6.4)}), listed({Value((a2_65116 + 32.0)), Value(6.4)}), listed({Value((a2_65116 + 35.0)), Value(4.2)})}), ({ const Value t142970 = P14_65114; ({ const Value t142971[] = {listed({Value(188.0), Value(192.0), Value(190.0)})}; invoke(t142970, NM(249), SITE(96814), t142971, uint32_t(1)); }); })}; invoke(t142968, NM(245), SITE(96815), t142969, uint32_t(2)); }); });
if (less(get(get(K_65111, NM(171), SITE(96816)), NM(203), SITE(96817)), Value(0.02), 1)) {
{ double e_65119 = 0.0;
for (; (e_65119 < 6.0); (e_65119 = (e_65119 + 1.0))) {
(void)({ const Value t142973 = P14_65114; ({ const Value t142974[] = {Value(((a2_65116 + 3.0) + (e_65119 * 5.6))), Value(3.8), Value(2.0), listed({Value(240.0), Value(244.0), Value(232.0)}), Value(0.9), Value(0.7)}; invoke(t142973, NM(257), SITE(96818), t142974, uint32_t(6)); }); });
} }
}
}
} }
for (Walk t142975(listed({Value(34.0), Value(41.0)})); t142975.next();) { Value a2_65120 = t142975.now();
{
(void)({ const Value t142976 = P14_65114; ({ const Value t142977[] = {a2_65120, Value((-0.5)), Value(6.0), Value(17.0), listed({Value(58.0), Value(84.0), Value(122.0)})}; invoke(t142976, NM(255), SITE(96819), t142977, uint32_t(5)); }); });
(void)({ const Value t142978 = P14_65114; ({ const Value t142979[] = {({ const Value t142980 = global(NM(154), SITE(96820)); ({ const Value t142981[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w10521, "", 2, {a2_65120}, 2))}; invoke(t142980, NM(100), SITE(96821), t142981, uint32_t(2)); }); }), listed({Value(78.0), Value(106.0), Value(146.0)})}; invoke(t142978, NM(245), SITE(96822), t142979, uint32_t(2)); }); });
}
}
(void)({ const Value t142982 = K_65111; ({ const Value t142983[] = {({ Obj* t142984 = object(4); copyInto(t142984, i_65112); t142984->put(NM(77), Value((num(get(i_65112, NM(77), SITE(96823))) - 16.0))); t142984->put(NM(110), get(i_65112, NM(106), SITE(96824))); t142984->put(NM(126), get(T4_65113, NM(126), SITE(96825))); Value{t142984}; }), TX(6526), made(SHAPE(1233), {Value(10.0), Value(30.0), listed({listed({TX(7787), TX(7788)}), listed({TX(7788), TX(7787)})})})}; invoke(t142982, NM(1447), SITE(96826), t142983, uint32_t(3)); }); });
(void)({ const Value t142985 = P14_65114; ({ const Value t142986[] = {listed({listed({listed({Value((-46.0)), Value(1.3)}), listed({Value(30.0), Value(1.3)})}), listed({listed({Value((-46.0)), Value(0.7)}), listed({Value(30.0), Value(0.7)})})}), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.9)}; invoke(t142985, NM(246), SITE(96827), t142986, uint32_t(3)); }); });
return undefined;
}
// function 67177
Value w10525(const Call& c) { (void)c;   const Value c2_65136 = c.fn->held_()[0]; const Value x_65138 = c.fn->held_()[1]; const Value d_65134 = c.fn->held_()[2]; const double m3_65137 = num(c.fn->held_()[3]); const Value y_65139 = c.fn->held_()[4];  const Value t143061 = listOf(c[0]); Value a2_65145 = element(t143061, 0.0); Value b_65146 = element(t143061, 1.0); Value e_65147 = c[1]; 
return ({ const Value t143062 = c2_65136; const Value t143063 = element(t143062, (truthy(e_65147) ? TX(102) : TX(103))); ({ const Value t143064[] = {add(x_65138, Value(((num(a2_65145) * num(d_65134)) * m3_65137))), Value((num(y_65139) - (num(b_65146) * m3_65137)))}; call(t143063, t143062, t143064, uint32_t(2)); }); });
}
// canyonwalk 67487
Value w10572(const Call& c) { Globals& G = *now_; (void)c;     Value K_65383 = c[0]; Value q2_65384 = c[1]; Value T4_65385 = c[2]; 
(void)({ const Value t143552[] = {K_65383, q2_65384, Value(2.0), Value(7.0), made(SHAPE(1663), {TX(72), Value(2.0), TX(7509)})}; call(G.walkers_2082, undefined, t143552, uint32_t(5)); });
return undefined;
}
// orecarts 68082
Value w10638(const Call& c) { (void)c;     Value K_65739 = c[0]; Value q2_65740 = c[1]; Value T4_65741 = c[2]; 
Value P14_65742 = f126(K_65739, T4_65741, undefined);
(void)({ const Value t144428 = P14_65742; ({ const Value t144429[] = {listed({listed({listed({Value((-4.6)), Value(0.08)}), listed({Value(4.6), Value(0.08)})})}), listed({Value(120.0), Value(100.0), Value(86.0)}), Value(1.6)}; invoke(t144428, NM(246), SITE(97764), t144429, uint32_t(3)); }); });
{ double e_65743 = 0.0;
for (; (e_65743 < 3.0); (e_65743 = (e_65743 + 1.0))) {
{
double a2_65744 = ((-2.8) + (e_65743 * 2.3));
(void)({ const Value t144431 = P14_65742; ({ const Value t144432[] = {listed({listed({Value((a2_65744 - 0.9)), Value(0.5)}), listed({Value((a2_65744 - 1.0)), Value(1.4)}), listed({Value((a2_65744 + 1.0)), Value(1.4)}), listed({Value((a2_65744 + 0.9)), Value(0.5)})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t144431, NM(245), SITE(97765), t144432, uint32_t(2)); }); });
(void)({ const Value t144433 = P14_65742; ({ const Value t144434[] = {listed({listed({Value((a2_65744 - 0.9)), Value(1.4)}), listed({Value((a2_65744 - 0.3)), Value(1.8)}), listed({Value((a2_65744 + 0.5)), Value(1.7)}), listed({Value((a2_65744 + 0.9)), Value(1.4)})}), ({ Value t144435 = listed({listed({Value(116.0), Value(150.0), Value(134.0)}), listed({Value(176.0), Value(116.0), Value(84.0)}), listed({Value(150.0), Value(130.0), Value(116.0)})}); element(t144435, e_65743); })}; invoke(t144433, NM(245), SITE(97766), t144434, uint32_t(2)); }); });
for (Walk t144436(listed({Value((-0.5)), Value(0.5)})); t144436.next();) { Value b_65745 = t144436.now();
(void)({ const Value t144437 = P14_65742; ({ const Value t144438[] = {add(Value(a2_65744), b_65745), Value(0.3), Value(0.24), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t144437, NM(231), SITE(97767), t144438, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// ditchkids 68282
Value w10661(const Call& c) { Globals& G = *now_; (void)c;     Value K_65879 = c[0]; Value q2_65880 = c[1]; Value T4_65881 = c[2]; 
if (!truthy(({ const Value t144757[] = {K_65879}; call(G.out5_2065, undefined, t144757, uint32_t(1)); }))) {
return undefined;
}
Value P14_65882 = f126(K_65879, T4_65881, undefined);
(void)({ const Value t144758 = P14_65882; ({ const Value t144759[] = {listed({listed({Value((-5.6)), Value(0.02)}), listed({Value((-3.9)), Value(0.2)}), listed({Value((-1.0)), Value(0.26)}), listed({Value(2.2), Value(0.2)}), listed({Value(4.1), Value(0.1)}), listed({Value(3.2), Value((-0.12))}), listed({Value(0.4), Value((-0.2))}), listed({Value((-2.6)), Value((-0.14))})}), ({ const Value t144760 = K_65879; ({ const Value t144761[] = {({ const Value t144762 = K_65879; ({ const Value t144763[] = {get(get(K_65879, NM(171), SITE(97958)), NM(274), SITE(97959)), get(get(K_65879, NM(171), SITE(97960)), NM(78), SITE(97961)), Value(0.4)}; invoke(t144762, NM(234), SITE(97962), t144763, uint32_t(3)); }); })}; invoke(t144760, NM(233), SITE(97963), t144761, uint32_t(1)); }); }), Value(false)}; invoke(t144758, NM(245), SITE(97964), t144759, uint32_t(3)); }); });
{ double e_65883 = 0.0;
for (; (e_65883 < 2.0); (e_65883 = (e_65883 + 1.0))) {
{
double a2_65884 = ({ double t144766 = ((-1.6) + (e_65883 * 2.6)); (t144766 + (0.5 * std::sin(({ double t144765 = (num(get(K_65879, NM(123), SITE(97965))) * 0.3); (t144765 + e_65883); })))); });
(void)({ const Value t144767 = P14_65882; ({ const Value t144768[] = {Value(a2_65884), Value(0.28), Value(0.62), Value(0.2), listed({Value(48.0), Value(48.0), Value(50.0)})}; invoke(t144767, NM(248), SITE(97966), t144768, uint32_t(5)); }); });
(void)({ const Value t144769 = K_65879; ({ const Value t144770[] = {add(get(q2_65880, NM(77), SITE(97967)), Value(a2_65884)), get(q2_65880, NM(108), SITE(97968)), ({ const Value t144771[] = {K_65879, ({ Value t144772 = get(q2_65880, NM(110), SITE(97969)); add(t144772, Value(e_65883)); }), made(SHAPE(1307), {TX(866), Value((truthy(e_65883) ? (-1.0) : 1.0)), TX(7824)})}; call(G.kids_403, undefined, t144771, uint32_t(3)); })}; invoke(t144769, NM(125), SITE(97970), t144770, uint32_t(3)); }); });
}
} }
(void)({ const Value t144773 = K_65879; ({ const Value t144774[] = {add(get(q2_65880, NM(77), SITE(97971)), Value(4.6)), get(q2_65880, NM(108), SITE(97972)), ({ const Value t144775[] = {K_65879, add(get(q2_65880, NM(110), SITE(97973)), Value(4.0)), made(SHAPE(4), {TX(959), Value((-1.0))})}; call(G.kids_403, undefined, t144775, uint32_t(3)); })}; invoke(t144773, NM(125), SITE(97974), t144774, uint32_t(3)); }); });
return undefined;
}
// rafts 69060
Value w10734(const Call& c) { Globals& G = *now_; (void)c;     Value K_66375 = c[0]; Value q2_66376 = c[1]; Value T4_66377 = c[2]; 
Value R3_66378 = ({ const Value t146175 = get(({ Value t146173 = get(K_66375, NM(372), SITE(98836)); element(t146173, get(K_66375, NM(373), SITE(98837))); }), NM(421), SITE(98838)); truthy(t146175) ? t146175 : get(({ Value t146174 = get(K_66375, NM(372), SITE(98839)); element(t146174, get(K_66375, NM(375), SITE(98840))); }), NM(421), SITE(98841)); });
if (!truthy(R3_66378)) {
return undefined;
}
{ double b_66379 = 0.0;
for (; (b_66379 < 2.0); (b_66379 = (b_66379 + 1.0))) {
{
Value x_66380 = ({ double t146181 = ({ double t146177 = (num(get(q2_66376, NM(77), SITE(98842))) - 60.0); (t146177 + (b_66379 * 13.0)); }); add(Value(t146181), ({ const Value t146178[] = {K_66375, Value(460.0), Value(2.2), ({ const Value t146179 = T4_66377; ({ const Value t146180[] = {Value(1.0)}; invoke(t146179, NM(126), SITE(98843), t146180, uint32_t(1)); }); }), Value(1.0)}; call(G.run_400, undefined, t146178, uint32_t(5)); })); }); Value z_66381 = ({ Value t146182 = get(q2_66376, NM(108), SITE(98844)); add(t146182, Value((b_66379 * 5.0))); }); double m3_66382 = ({ Value t146183 = get(K_66375, NM(181), SITE(98845)); (num(t146183) / num(add(z_66381, get(K_66375, NM(285), SITE(98846))))); }); Value X_66383 = ({ const Value t146184 = K_66375; ({ const Value t146185[] = {x_66380, z_66381}; invoke(t146184, NM(296), SITE(98847), t146185, uint32_t(2)); }); });
if (((({ Value t146188 = ({ const Value t146186 = get(K_66375, NM(78), SITE(98848)); ({ const Value t146187[] = {x_66380, z_66381}; invoke(t146186, NM(53), SITE(98849), t146187, uint32_t(2)); }); }); less(t146188, Value((num(get(R3_66378, NM(422), SITE(98850))) - 0.5)), 1); }) || less(X_66383, Value((num(get(get(K_66375, NM(82), SITE(98851)), NM(7), SITE(98852))) - 90.0)), 0)) || less(X_66383, add(get(K_66375, NM(300), SITE(98853)), Value(90.0)), 1))) {
continue;
}
double w_66384 = ({ double t146189 = (num(get(K_66375, NM(123), SITE(98854))) * 1.5); (t146189 + (b_66379 * 2.0)); }); Value P14_66385 = ({ const Value t146190 = global(NM(50), SITE(98855)); ({ const Value t146191[] = {f126(K_66375, ({ Obj* t146192 = object(4); copyInto(t146192, T4_66377); t146192->put(NM(7), X_66383); t146192->put(NM(8), ({ const Value t146193 = K_66375; ({ const Value t146194[] = {add(get(R3_66378, NM(422), SITE(98856)), Value((0.14 * std::sin(w_66384)))), z_66381}; invoke(t146193, NM(297), SITE(98857), t146194, uint32_t(2)); }); })); t146192->put(NM(235), Value(m3_66382)); Value{t146192}; }), undefined), made(SHAPE(421), {K_66375})}; invoke(t146190, NM(427), SITE(98858), t146191, uint32_t(2)); }); }); Value c2_66386 = ({ const Value t146197 = ({ Value t146196 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(70.0), Value(108.0), Value(156.0)}), listed({Value(206.0), Value(168.0), Value(64.0)})}); element(t146196, double(i32(Jmod(num(({ Value t146195 = get(q2_66376, NM(110), SITE(98859)); add(t146195, Value(b_66379)); })), 3.0)) & i32(3.0))); }); truthy(t146197) ? t146197 : listed({Value(150.0), Value(156.0), Value(160.0)}); });
(void)({ const Value t146198 = P14_66385; ({ const Value t146199[] = {listed({listed({Value((-2.8)), Value(0.0)}), listed({Value((-3.1)), Value(0.8)}), listed({Value((-2.4)), Value(0.95)}), listed({Value(2.4), Value(0.95)}), listed({Value(3.1), Value(0.8)}), listed({Value(2.8), Value(0.0)})}), c2_66386}; invoke(t146198, NM(245), SITE(98860), t146199, uint32_t(2)); }); });
(void)({ const Value t146200 = P14_66385; ({ const Value t146201[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value((-2.6)), Value(0.1)})}), listed({listed({Value(0.2), Value(1.2)}), listed({Value(2.6), Value(0.1)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.2)}; invoke(t146200, NM(246), SITE(98861), t146201, uint32_t(3)); }); });
for (Walk t146202(listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(1.2), Value(0.0)}), listed({Value(1.9), Value(0.0)})})); t146202.next();) { const Value t146203 = listOf(t146202.now()); Value a2_66387 = element(t146203, 0.0); Value o_66388 = element(t146203, 1.0);
{
(void)({ const Value t146204 = P14_66385; ({ const Value t146205[] = {Value((num(a2_66387) - 0.22)), Value(0.9), Value(0.44), Value(0.62), (truthy(o_66388) ? listed({Value(230.0), Value(196.0), Value(70.0)}) : listed({Value(206.0), Value(62.0), Value(48.0)})), Value(false)}; invoke(t146204, NM(82), SITE(98862), t146205, uint32_t(6)); }); });
(void)({ const Value t146206 = P14_66385; ({ const Value t146207[] = {a2_66387, Value(1.72), Value(0.17), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t146206, NM(231), SITE(98863), t146207, uint32_t(5)); }); });
(void)({ const Value t146208 = P14_66385; ({ const Value t146209[] = {Value((num(a2_66387) - 0.2)), Value(1.78), Value(0.4), Value(0.12), (truthy(o_66388) ? listed({Value(214.0), Value(200.0), Value(160.0)}) : listed({Value(230.0), Value(230.0), Value(224.0)})), Value(false)}; invoke(t146208, NM(82), SITE(98864), t146209, uint32_t(6)); }); });
}
}
(void)({ const Value t146210 = P14_66385; ({ const Value t146211[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-6.0)), Value((-0.1))})}), listed({listed({Value(3.2), Value(0.1)}), listed({Value(4.4), Value(0.0)})})}), ({ const Value t146212 = K_66375; ({ const Value t146213[] = {({ const Value t146214 = K_66375; ({ const Value t146215[] = {get(get(K_66375, NM(171), SITE(98865)), NM(78), SITE(98866)), G.WHITE2_393, Value((0.5 * num(get(get(K_66375, NM(171), SITE(98867)), NM(263), SITE(98868)))))}; invoke(t146214, NM(234), SITE(98869), t146215, uint32_t(3)); }); }), Value(0.5)}; invoke(t146212, NM(233), SITE(98870), t146213, uint32_t(2)); }); }), Value(1.0)}; invoke(t146210, NM(246), SITE(98871), t146211, uint32_t(3)); }); });
}
} }
return undefined;
}
// h4 69873
Value f10784(double n3_66619, Value s2_66615) { Globals& G = *now_; 
return ({ const Value t146471[] = {s2_66615, Value(n3_66619)}; call(G.hash_226, undefined, t146471, uint32_t(2)); });
}
// aloe 69946
Value w10817(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146562[] = {Value(6.0), G.aloe_2138}; call(G.set5_2117, undefined, t146562, uint32_t(2)); });
}
// vulturetree 70341
Value w10866(const Call& c) { Globals& G = *now_; (void)c;     Value K_66894 = c[0]; Value q2_66895 = c[1]; Value T4_66896 = c[2]; 
Value P14_66897 = ({ const Value t146840[] = {K_66894, q2_66895, T4_66896}; call(G.straight2_2161, undefined, t146840, uint32_t(3)); }); Value wood4_66898 = ({ const Value t146841 = T4_66896; ({ const Value t146842[] = {listed({Value(126.0), Value(108.0), Value(92.0)})}; invoke(t146841, NM(161), SITE(99109), t146842, uint32_t(1)); }); }); double h4_66899 = 5.4;
(void)({ const Value t146843 = P14_66897; ({ const Value t146844[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(2.0)}), listed({Value((-0.1)), Value(3.4)}), listed({Value((-0.6)), Value(h4_66899)})}), listed({listed({Value(0.1), Value(1.9)}), listed({Value(1.3), Value(3.2)}), listed({Value(2.0), Value(3.7)})}), listed({listed({Value((-0.05)), Value(2.8)}), listed({Value((-1.4)), Value(3.8)}), listed({Value((-1.9)), Value(4.1)})}), listed({listed({Value(1.3), Value(3.2)}), listed({Value(1.5), Value(4.4)})})}), wood4_66898, Value(Jmax(1.8, (0.16 * num(get(P14_66897, NM(235), SITE(99110))))))}; invoke(t146843, NM(246), SITE(99111), t146844, uint32_t(3)); }); });
(void)({ const Value t146845 = listed({listed({Value((-0.6)), Value(h4_66899)}), listed({Value(1.9), Value(3.7)}), listed({Value((-1.8)), Value(4.1)}), listed({Value(1.5), Value(4.4)})}); ({ const Value t146846[] = {Value(function(w10867, "", 2, {T4_66896, K_66894, q2_66895, P14_66897}, 2))}; invoke(t146845, NM(21), SITE(99112), t146846, uint32_t(1)); }); });
if ((std::fabs(({ Value t146847 = get(q2_66895, NM(77), SITE(99113)); (num(t146847) - num(get(K_66894, NM(77), SITE(99114)))); })) < 90.0)) {
{
double u_66903 = Jmod(num(({ double t146850 = (num(get(K_66894, NM(123), SITE(99115))) * 0.06); add(Value(t146850), ({ const Value t146848 = T4_66896; ({ const Value t146849[] = {Value(2.0)}; invoke(t146848, NM(126), SITE(99116), t146849, uint32_t(1)); }); })); })), 1.0); double a2_66904 = (u_66903 * G.TAU37_2148);
(void)({ const Value t146851 = get(K_66894, NM(128), SITE(99117)); invoke(t146851, NM(159), SITE(99118), nullptr, uint32_t(0)); });
(void)({ const Value t146852 = K_66894; ({ const Value t146853[] = {get(K_66894, NM(128), SITE(99119)), ({ const Value t146854 = P14_66897; ({ const Value t146855[] = {Value((9.0 * std::cos(a2_66904)))}; invoke(t146854, NM(83), SITE(99120), t146855, uint32_t(1)); }); }), ({ const Value t146856 = P14_66897; ({ const Value t146857[] = {Value((11.0 + (1.5 * std::sin(a2_66904))))}; invoke(t146856, NM(241), SITE(99121), t146857, uint32_t(1)); }); }), Value((1.1 * num(get(P14_66897, NM(235), SITE(99122))))), Value(0.0), Value(0.0), Value((0.8 * std::sin(a2_66904))), Value(2.0)}; invoke(t146852, NM(1484), SITE(99123), t146853, uint32_t(8)); }); });
(void)({ Value t146861 = get(K_66894, NM(128), SITE(99125)); ({ const Value t146860 = ({ const Value t146858 = K_66894; ({ const Value t146859[] = {G.BLACK9_2151, Value(0.85)}; invoke(t146858, NM(233), SITE(99124), t146859, uint32_t(2)); }); }); set(t146861, NM(158), t146860, SITE(99126)); t146860; }); });
(void)({ Value t146863 = get(K_66894, NM(128), SITE(99128)); ({ const double t146862 = Jmax(1.6, (0.16 * num(get(P14_66897, NM(235), SITE(99127))))); set(t146863, NM(162), Value(t146862), SITE(99129)); t146862; }); });
(void)({ const Value t146864 = get(K_66894, NM(128), SITE(99130)); invoke(t146864, NM(163), SITE(99131), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 70937
Value w10951(const Call& c) { (void)c;   const double k_67342 = num(c.fn->held_()[0]);  Value q2_67348 = c[0]; 
return (({ double t148108 = std::fabs((num(element(q2_67348, 0.0)) - k_67342)); (t148108 < (num(element(q2_67348, 2.0)) * 0.5)); }) ? ({ Value t148107 = element(q2_67348, 1.0); add(t148107, Value(({ double t148106 = ((num(element(q2_67348, 2.0)) * 0.8) * 0.9); (t148106 * std::sqrt((1.0 - Jpow(({ double t148105 = (num(element(q2_67348, 0.0)) - k_67342); (t148105 / num(element(q2_67348, 2.0))); }), 2.0)))); }))); }) : Value(0.0));
}
// function 71084
Value w10975(const Call& c) { (void)c;   const Value K_67442 = c.fn->held_()[0]; const Value i_67443 = c.fn->held_()[1];   
{ double j_67446 = 0.0;
for (; (j_67446 < 3.0); (j_67446 = (j_67446 + 1.0))) {
(void)({ const Value t148437 = K_67442; ({ const Value t148438[] = {TX(7955), Value(({ double t148439 = (num(get(i_67443, NM(77), SITE(100138))) - 3.0); (t148439 + (j_67446 * 2.8)); })), Value((num(get(i_67443, NM(108), SITE(100139))) - 1.0)), made(SHAPE(1730), {Value((truthy(double(i32(j_67446) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t148440 = get(K_67442, NM(123), SITE(100140)); add(t148440, Value(j_67446)); })})}; invoke(t148437, NM(946), SITE(100141), t148438, uint32_t(4)); }); });
} }
return undefined;
}
// function 72021
Value w11032(const Call& c) { (void)c;     Value a2_67813 = c[0]; 
return listed({listed({a2_67813, Value(0.0)}), listed({a2_67813, Value(2.8)})});
}
// function 72112
Value w11043(const Call& c) { Globals& G = *now_; (void)c;   const Value heap5_67869 = c.fn->held_()[0]; const Value w_67867 = c.fn->held_()[1]; const Value g_67866 = c.fn->held_()[2]; const Value always_67868 = c.fn->held_()[3];  Value K_67870 = c[0]; Value i_67871 = c[1]; Value T4_67872 = c[2]; 
Value f3_67873 = (truthy(({ const Value t149842 = heap5_67869; !truthy(t149842) ? t149842 : call(heap5_67869, undefined, nullptr, uint32_t(0)); })) ? Value(function(w11044, "", 3, {w_67867, g_67866}, 2)) : g_67866);
if ((less(get(i_67871, NM(108), SITE(101106)), Value(92.0), 1) || (!truthy(always_67868) && !truthy(({ const Value t149843 = get(K_67870, NM(197), SITE(101107)); ({ const Value t149844[] = {Value(function(w11045, "", 1, {i_67871}, 2))}; invoke(t149843, NM(55), SITE(101108), t149844, uint32_t(1)); }); }))))) {
return ({ const Value t149845[] = {K_67870, i_67871, T4_67872}; call(f3_67873, undefined, t149845, uint32_t(3)); });
}
Value y_67875 = ({ const Value t149846 = K_67870; ({ const Value t149847[] = {({ const Value t149848 = get(K_67870, NM(119), SITE(101109)); ({ const Value t149849[] = {get(i_67871, NM(77), SITE(101110))}; invoke(t149848, NM(40), SITE(101111), t149849, uint32_t(1)); }); }), get(i_67871, NM(108), SITE(101112))}; invoke(t149846, NM(297), SITE(101113), t149847, uint32_t(2)); }); });
if (less(y_67875, Value(({ Value t149850 = get(T4_67872, NM(8), SITE(101114)); (num(t149850) - (0.1 * num(get(T4_67872, NM(235), SITE(101115))))); })), 1)) {
return ({ const Value t149851[] = {K_67870, i_67871, T4_67872}; call(f3_67873, undefined, t149851, uint32_t(3)); });
}
const Value t149852 = K_67870; needObject(t149852); Value c2_67876 = get(t149852, NM(128), SITE(101116)); Value Q2_67878 = ({ const Value t149853 = global(NM(50), SITE(101117)); ({ const Value t149854[] = {K_67870}; invoke(t149853, NM(1488), SITE(101118), t149854, uint32_t(1)); }); }); Value mat5_67879 = ({ const Value t149855[] = {K_67870}; call(G.near5_1890, undefined, t149855, uint32_t(1)); });
(void)({ const Value t149856 = Value(function(w11048, "", 3, {K_67870, c2_67876, i_67871}, 2)); set(Q2_67878, NM(125), t149856, SITE(101119)); t149856; });
(void)({ const Value t149857 = Value(function(w11050, "", 4, {K_67870, c2_67876, i_67871}, 2)); set(Q2_67878, NM(946), t149857, SITE(101120)); t149857; });
(void)({ const Value t149858 = Value(function(w11052, "", 3, {K_67870, i_67871}, 2)); set(Q2_67878, NM(1476), t149858, SITE(101121)); t149858; });
(void)({ const Value t149860 = ({ const Value t149859[] = {listed({Value(136.0), Value(130.0), Value(120.0)})}; call(mat5_67879, undefined, t149859, uint32_t(1)); }); set(c2_67876, NM(25), t149860, SITE(101122)); t149860; });
(void)({ const Value t149861 = c2_67876; ({ const Value t149862[] = {Value(({ Value t149863 = get(T4_67872, NM(83), SITE(101123)); (num(t149863) - (num(w_67867) * num(get(T4_67872, NM(235), SITE(101124))))); })), y_67875, Value(({ double t149864 = (2.0 * num(w_67867)); (t149864 * num(get(T4_67872, NM(235), SITE(101125)))); })), Value(((num(get(T4_67872, NM(8), SITE(101126))) - num(y_67875)) + 2.0))}; invoke(t149861, NM(44), SITE(101127), t149862, uint32_t(4)); }); });
(void)({ const Value t149866 = ({ const Value t149865[] = {listed({Value(164.0), Value(158.0), Value(146.0)})}; call(mat5_67879, undefined, t149865, uint32_t(1)); }); set(c2_67876, NM(25), t149866, SITE(101128)); t149866; });
(void)({ const Value t149867 = c2_67876; ({ const Value t149868[] = {Value(({ Value t149869 = get(T4_67872, NM(83), SITE(101129)); (num(t149869) - (num(w_67867) * num(get(T4_67872, NM(235), SITE(101130))))); })), y_67875, Value(({ double t149870 = (2.0 * num(w_67867)); (t149870 * num(get(T4_67872, NM(235), SITE(101131)))); })), Value(Jmax(1.0, (0.22 * num(get(T4_67872, NM(235), SITE(101132))))))}; invoke(t149867, NM(44), SITE(101133), t149868, uint32_t(4)); }); });
(void)({ const Value t149871[] = {Q2_67878, i_67871, ({ Obj* t149872 = object(2); copyInto(t149872, T4_67872); t149872->put(NM(8), y_67875); Value{t149872}; })}; call(g_67866, undefined, t149871, uint32_t(3)); });
return undefined;
}
// function 72552
Value w11113(const Call& c) { (void)c;   const Value S37_68077 = c.fn->held_()[0];   
(void)f2674(S37_68077, (-1.2), 0.0, 1.6, 0.74, listed({Value(124.0), Value(142.0), Value(70.0)}), 5.0, MISSING);
(void)f2674(S37_68077, 1.1, 1.0, 1.5, 0.36, listed({Value(136.0), Value(150.0), Value(76.0)}), 4.0, 9.0);
(void)({ const Value t150438 = S37_68077; ({ const Value t150439[] = {Value(2.4), made(SHAPE(1765), {Value(0.1), TX(625), Value((-1.0))})}; invoke(t150438, NM(125), SITE(101462), t150439, uint32_t(2)); }); });
return undefined;
}
// rice 72913
Value w11157(const Call& c) { Globals& G = *now_; (void)c;     Value d_68243 = c[0]; Value t150879 = c[1]; if (t150879.undef()) t150879 = Value(0.0); Value shift_68244 = t150879; Value t150880 = c[2]; if (t150880.undef()) t150880 = Value(0.0); Value high4_68245 = t150880; 
Value a2_68246 = ({ Value t150881 = G.RICE_2247; element(t150881, element(f2702(Value(((num(d_68243) - 9.0) - num(shift_68244))), high4_68245), 0.0)); }); Value b_68247 = ({ Value t150882 = G.RICE_2247; element(t150882, element(f2702(Value((num(add(d_68243, Value(9.0))) - num(shift_68244))), high4_68245), 0.0)); }); Value m3_68248 = ({ const Value t150883 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t150884[] = {Value(function(w11158, "", 1, {a2_68246, b_68247}, 2))}; invoke(t150883, NM(16), SITE(101744), t150884, uint32_t(1)); }); });
return listed({({ const Value t150885[] = {element(m3_68248, 0.0), Value(98.0), Value(0.6)}; call(G.mix3_223, undefined, t150885, uint32_t(3)); }), ({ const Value t150886[] = {element(m3_68248, 1.0), Value(124.0), Value(0.6)}; call(G.mix3_223, undefined, t150886, uint32_t(3)); }), ({ const Value t150887[] = {element(m3_68248, 2.0), Value(62.0), Value(0.6)}; call(G.mix3_223, undefined, t150887, uint32_t(3)); })});
}
// reed2 73071
Value w11176(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68383 = c[0]; 
Value m3_68384 = Value(array());
{ double i_68385 = 0.0;
for (; (i_68385 < 11.0); (i_68385 = (i_68385 + 1.0))) {
{
double a2_68386 = ({ double t151082 = ((-0.62) + ((1.24 * i_68385) / 10.0)); (t151082 + (0.12 * (num(({ const Value t151081[] = {s2_68383, Value(i_68385)}; call(G.hash_226, undefined, t151081, uint32_t(2)); })) - 0.5))); }); double L3_68387 = (0.62 + (0.3 * num(({ const Value t151083[] = {s2_68383, Value(i_68385), Value(2.0)}; call(G.hash_226, undefined, t151083, uint32_t(3)); })))); double x_68388 = (std::sin(a2_68386) * L3_68387); double y_68389 = (std::cos(a2_68386) * L3_68387);
(void)({ const Value t151084 = m3_68384; ({ const Value t151085[] = {listed({listed({Value(((a2_68386 * 0.1) - 0.012)), Value(0.0)}), listed({Value(((x_68388 * 0.55) - 0.008)), Value((y_68389 * 0.62))}), listed({Value((x_68388 * 1.12)), Value(y_68389)}), listed({Value(((x_68388 * 0.55) + 0.014)), Value((y_68389 * 0.6))}), listed({Value(((a2_68386 * 0.1) + 0.014)), Value(0.0)})})}; invoke(t151084, NM(2), SITE(101794), t151085, uint32_t(1)); }); });
if ((Jmod(i_68385, 3.0) == 1.0)) {
(void)({ const Value t151086 = m3_68384; ({ const Value t151087[] = {({ const Value t151088[] = {add(s2_68383, Value(i_68385)), Value((x_68388 * 0.8)), Value(Jmin(0.97, (y_68389 + 0.12))), Value(0.022), Value(0.075), Value(7.0), Value(0.2)}; call(G.blob2_2255, undefined, t151088, uint32_t(7)); }), ({ const Value t151089[] = {Value((a2_68386 * 0.08)), Value(0.0), Value((x_68388 * 0.8)), Value((y_68389 + 0.06)), Value(0.005)}; call(G.stick3_2252, undefined, t151089, uint32_t(5)); })}; invoke(t151086, NM(2), SITE(101795), t151087, uint32_t(2)); }); });
}
}
} }
return ({ const Value t151090[] = {m3_68384}; call(G.many3_2251, undefined, t151090, uint32_t(1)); });
}
// bank4 73742
Value w11195(const Call& c) { (void)c;     Value q2_68426 = c[0]; Value land_68427 = c[1]; 
return (less(get(q2_68426, NM(108), SITE(101881)), Value(60.0), 0) ? get(q2_68426, NM(108), SITE(101877)) : (less(({ const Value t151201 = land_68427; ({ const Value t151202[] = {get(q2_68426, NM(77), SITE(101879)), Value(95.0)}; invoke(t151201, NM(53), SITE(101880), t151202, uint32_t(2)); }); }), Value(3.4), 1) ? Value(103.0) : get(q2_68426, NM(108), SITE(101878))));
}
// boat 73794
Value w11201(const Call& c) { (void)c;     Value K_68463 = c[0]; Value P14_68464 = c[1]; Value a2_68465 = c[2]; Value len2_68466 = c[3]; Value q2_68467 = c[4]; Value t151253 = c[5]; if (t151253.undef()) t151253 = Value(object()); Value o_68468 = t151253; 
Value h4_68469 = ({ const Value t151254 = get(o_68468, NM(428), SITE(101913)); truthy(t151254) ? t151254 : Value(0.5); });
(void)({ const Value t151255 = P14_68464; ({ const Value t151256[] = {listed({listed({Value((num(a2_68465) - (num(len2_68466) / 2.0))), Value((num(h4_68469) * 1.5))}), listed({Value((num(a2_68465) - (num(len2_68466) * 0.38))), Value((-0.05)), a2_68465, Value((-0.1))}), listed({add(a2_68465, Value((num(len2_68466) * 0.38))), Value((-0.05)), add(a2_68465, Value((num(len2_68466) / 2.0))), Value((num(h4_68469) * 1.7))}), listed({add(a2_68465, Value((num(len2_68466) * 0.36))), Value((num(h4_68469) * 0.75)), a2_68465, Value((num(h4_68469) * 0.7))}), listed({Value((num(a2_68465) - (num(len2_68466) * 0.36))), Value((num(h4_68469) * 0.7)), Value((num(a2_68465) - (num(len2_68466) / 2.0))), Value((num(h4_68469) * 1.5))})}), q2_68467}; invoke(t151255, NM(481), SITE(101914), t151256, uint32_t(2)); }); });
return undefined;
}
// tarp2 74496
Value w11248(const Call& c) { (void)c;     Value K_68976 = c[0]; Value P14_68977 = c[1]; Value a2_68978 = c[2]; Value w_68979 = c[3]; Value h4_68980 = c[4]; Value col_68981 = c[5]; Value t152906 = c[6]; if (t152906.undef()) t152906 = Value(0.25); Value sag_68982 = t152906; 
(void)({ const Value t152907 = P14_68977; ({ const Value t152908[] = {listed({listed({a2_68978, h4_68980}), listed({add(a2_68978, Value((num(w_68979) / 2.0))), Value((num(h4_68980) - num(sag_68982))), add(a2_68978, w_68979), add(h4_68980, Value(0.15))}), listed({add(a2_68978, Value((num(w_68979) * 0.96))), add(h4_68980, Value(0.32))}), listed({add(a2_68978, Value((num(w_68979) / 2.0))), add(h4_68980, Value(0.06)), add(a2_68978, Value((num(w_68979) * 0.04))), add(h4_68980, Value(0.18))})}), col_68981}; invoke(t152907, NM(481), SITE(102979), t152908, uint32_t(2)); }); });
return undefined;
}
// roof4 76282
Value f11348(double a2_69720, double w_69721, double y_69722, double h4_69723, Value P14_69710, Value green4_69713, Value T4_69709) { 
(void)({ const Value t155002 = P14_69710; ({ const Value t155003[] = {listed({listed({Value((a2_69720 - w_69721)), Value((y_69722 + 0.5))}), listed({Value((a2_69720 - (w_69721 * 0.9))), Value(y_69722), Value((a2_69720 - (w_69721 * 0.74))), Value((y_69722 + h4_69723))}), listed({Value((a2_69720 + (w_69721 * 0.74))), Value((y_69722 + h4_69723))}), listed({Value((a2_69720 + (w_69721 * 0.9))), Value(y_69722), Value((a2_69720 + w_69721)), Value((y_69722 + 0.5))}), listed({Value((a2_69720 + (w_69721 * 0.88))), Value((y_69722 - 0.3))}), listed({Value((a2_69720 - (w_69721 * 0.88))), Value((y_69722 - 0.3))})}), green4_69713}; invoke(t155002, NM(481), SITE(104381), t155003, uint32_t(2)); }); });
for (Walk t155004(listed({Value((-1.0)), Value(1.0)})); t155004.next();) { Value d_69724 = t155004.now();
(void)({ const Value t155005 = P14_69710; ({ const Value t155006[] = {listed({listed({Value((a2_69720 + ((num(d_69724) * w_69721) * 0.7))), Value((y_69722 + h4_69723))}), listed({Value((a2_69720 + ((num(d_69724) * w_69721) * 0.5))), Value(((y_69722 + h4_69723) + 1.2)), Value((a2_69720 + ((num(d_69724) * w_69721) * 0.3))), Value(((y_69722 + h4_69723) + 0.5))}), listed({Value((a2_69720 + ((num(d_69724) * w_69721) * 0.16))), Value((y_69722 + h4_69723)), Value((a2_69720 + ((num(d_69724) * w_69721) * 0.1))), Value(((y_69722 + h4_69723) + 0.7))})}), null, ({ const Value t155007 = T4_69709; ({ const Value t155008[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t155007, NM(240), SITE(104382), t155008, uint32_t(1)); }); })}; invoke(t155005, NM(481), SITE(104383), t155006, uint32_t(3)); }); });
}
(void)({ const Value t155009 = P14_69710; ({ const Value t155010[] = {Value(a2_69720), Value(((y_69722 + h4_69723) + 0.7)), Value(0.32), ({ const Value t155011 = T4_69709; ({ const Value t155012[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; invoke(t155011, NM(240), SITE(104384), t155012, uint32_t(1)); }); })}; invoke(t155009, NM(231), SITE(104385), t155010, uint32_t(4)); }); });
return undefined;
}
// byNorth 78709
Value w11571(const Call& c) { (void)c;     Value a2_71310 = c[0]; Value b_71311 = c[1]; Value t159377 = c[2]; if (t159377.undef()) t159377 = Value(1.0); Value most_71312 = t159377; 
return Value(function(w11572, "", 1, {a2_71310, b_71311, most_71312}, 2));
}
// softly 80473
Value w11698(const Call& c) { (void)c;     Value z_71668 = c[0]; Value f3_71669 = c[1]; 
if (less(z_71668, Value(100.0), 0)) {
return ({ const Value t160233[] = {Value(0.0)}; call(f3_71669, undefined, t160233, uint32_t(1)); });
}
double r_71670 = Jmin((num(z_71668) * 0.42), 520.0);
return Value((num(({ Value t160244 = ({ Value t160242 = ({ Value t160240 = ({ Value t160238 = ({ Value t160236 = ({ const Value t160234[] = {Value((-r_71670))}; call(f3_71669, undefined, t160234, uint32_t(1)); }); add(t160236, ({ const Value t160235[] = {Value(((-r_71670) * 0.6))}; call(f3_71669, undefined, t160235, uint32_t(1)); })); }); add(t160238, ({ const Value t160237[] = {Value(((-r_71670) * 0.2))}; call(f3_71669, undefined, t160237, uint32_t(1)); })); }); add(t160240, ({ const Value t160239[] = {Value((r_71670 * 0.2))}; call(f3_71669, undefined, t160239, uint32_t(1)); })); }); add(t160242, ({ const Value t160241[] = {Value((r_71670 * 0.6))}; call(f3_71669, undefined, t160241, uint32_t(1)); })); }); add(t160244, ({ const Value t160243[] = {Value(r_71670)}; call(f3_71669, undefined, t160243, uint32_t(1)); })); })) / 6.0));
}
// ground 80557
Value w11706(const Call& c) { Globals& G = *now_; (void)c;     Value d_71703 = c[0]; 
return ({ const Value t160278[] = {d_71703}; call(G.rice_2248, undefined, t160278, uint32_t(1)); });
}
// species 80710
Value w11712(const Call& c) { (void)c;     Value r_71710 = c[0]; 
return (less(r_71710, Value(0.3), 0) ? listed({TX(8153), Value(6.0), Value(12.0)}) : (less(r_71710, Value(0.5), 0) ? listed({TX(1036), Value(2.4), Value(4.4)}) : (less(r_71710, Value(0.9), 0) ? listed({TX(8154), Value(7.0), Value(14.0)}) : listed({TX(8156), Value(1.0), Value(2.0)}))));
}
// function 84727
Value w11990(const Call& c) { (void)c;     Value __73459 = c[0]; Value e_73460 = c[1]; 
return listed({Value(((-36.0) + (num(e_73460) * 9.0))), Value(3.6)});
}
// function 85038
Value w12019(const Call& c) { (void)c;   const double H6_73684 = num(c.fn->held_()[0]);  Value __73691 = c[0]; Value e_73692 = c[1]; 
return listed({listed({Value((-num(f12016(((num(e_73692) * 5.0) + 5.0), H6_73684)))), Value(((num(e_73692) * 5.0) + 5.0))}), listed({f12016(((num(e_73692) * 5.0) + 5.0), H6_73684), Value(((num(e_73692) * 5.0) + 5.0))})});
}
// S0 85517
Value w12069(const Call& c) { Globals& G = *now_; (void)c;     Value K_74023 = c[0]; Value T4_74024 = c[1]; Value t167217 = c[2]; if (t167217.undef()) t167217 = Value(1.0); Value dir_74025 = t167217; 
(void)({ const double t167218 = 0.9; set(get(K_74023, NM(128), SITE(111468)), NM(162), Value(t167218), SITE(111469)); t167218; });
return ({ const Value t167219[] = {K_74023, get(T4_74024, NM(7), SITE(111470)), get(T4_74024, NM(8), SITE(111471)), get(T4_74024, NM(235), SITE(111472)), get(T4_74024, NM(239), SITE(111473)), dir_74025}; call(G.pen5_2241, undefined, t167219, uint32_t(6)); });
}
// ghostwalk 85751
Value w12096(const Call& c) { Globals& G = *now_; (void)c;     Value K_74207 = c[0]; Value q2_74208 = c[1]; Value T4_74209 = c[2]; 
double dir_74210 = (less(({ const Value t167719 = T4_74209; ({ const Value t167720[] = {Value(1.0)}; invoke(t167719, NM(126), SITE(111756), t167720, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167722 = listOf(({ const Value t167721[] = {K_74207, T4_74209, Value(0.7), Value(34.0)}; call(G.pace3_2586, undefined, t167721, uint32_t(4)); })); Value u_74211 = element(t167722, 0.0); Value a2_74212 = element(t167722, 1.0);
(void)({ const Value t167723[] = {K_74207, a2_74212, Value(function(w12097, "", 0, {K_74207, q2_74208, Value(dir_74210), u_74211, T4_74209}, 2))}; call(G.faded2_2587, undefined, t167723, uint32_t(3)); });
return undefined;
}
// function 86471
Value w12167(const Call& c) { Globals& G = *now_; (void)c;     Value e_74469 = c[0]; 
return ({ const Value t168290 = ({ const Value t168289[] = {e_74469}; call(G.fair3_2620, undefined, t168289, uint32_t(1)); }); !truthy(t168290) ? t168290 : Value((less(get(e_74469, NM(333), SITE(112084)), Value(290.0), 1) || less(get(e_74469, NM(333), SITE(112085)), Value(150.0), 0))); });
}
// furnace 87936
Value w12293(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74916 = c[0]; Value w_74917 = c[1]; Value h4_74918 = c[2]; Value sd_74919 = c[3]; 
Value st4_74920 = listed({Value(104.0), Value(100.0), Value(98.0)});
(void)({ const Value t169002 = B12_74916; ({ const Value t169003[] = {listed({listed({Value(((-num(w_74917)) * 0.3)), Value(0.0)}), listed({Value(((-num(w_74917)) * 0.34)), Value((num(h4_74918) * 0.5))}), listed({Value(((-num(w_74917)) * 0.16)), Value((num(h4_74918) * 0.7))}), listed({Value(((-num(w_74917)) * 0.14)), h4_74918}), listed({Value((num(w_74917) * 0.14)), h4_74918}), listed({Value((num(w_74917) * 0.16)), Value((num(h4_74918) * 0.7))}), listed({Value((num(w_74917) * 0.34)), Value((num(h4_74918) * 0.5))}), listed({Value((num(w_74917) * 0.3)), Value(0.0)})}), st4_74920}; invoke(t169002, NM(245), SITE(112557), t169003, uint32_t(2)); }); });
(void)({ const Value t169004 = B12_74916; ({ const Value t169005[] = {Value(((-num(w_74917)) * 0.34)), Value(0.0), Value((num(w_74917) * 0.68)), Value((num(h4_74918) * 0.7)), Value(0.4)}; invoke(t169004, NM(15), SITE(112558), t169005, uint32_t(5)); }); });
(void)({ const Value t169006 = B12_74916; ({ const Value t169007[] = {Value(((-num(w_74917)) * 0.2)), Value((num(h4_74918) * 0.08)), Value((num(w_74917) * 0.4)), Value((num(h4_74918) * 0.1)), ({ const Value t169008[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.95)}; call(G.css3_2681, undefined, t169008, uint32_t(2)); }), Value(0.0)}; invoke(t169006, NM(82), SITE(112559), t169007, uint32_t(6)); }); });
(void)({ const Value t169009 = B12_74916; ({ const Value t169010[] = {Value(0.0), Value((num(h4_74918) * 0.13)), Value((num(w_74917) * 0.7)), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.7)}; invoke(t169009, NM(314), SITE(112560), t169010, uint32_t(5)); }); });
{ double i_74921 = 0.0;
for (; (i_74921 < 4.0); (i_74921 = (i_74921 + 1.0))) {
(void)({ const Value t169012 = B12_74916; ({ const Value t169013[] = {listed({listed({Value(((-num(w_74917)) * 0.33)), Value((num(h4_74918) * (0.26 + (0.07 * i_74921))))}), listed({Value((num(w_74917) * 0.33)), Value((num(h4_74918) * (0.26 + (0.07 * i_74921))))})}), null, Value(0.0), Value(0.5)}; invoke(t169012, NM(48), SITE(112561), t169013, uint32_t(4)); }); });
} }
(void)({ const Value t169014 = B12_74916; ({ const Value t169015[] = {listed({listed({Value(((-num(w_74917)) * 0.5)), Value(0.0)}), listed({Value(((-num(w_74917)) * 0.5)), Value((num(h4_74918) * 0.8))}), listed({Value(((-num(w_74917)) * 0.14)), Value((num(h4_74918) * 0.9))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t169014, NM(48), SITE(112562), t169015, uint32_t(3)); }); });
(void)({ const Value t169016 = B12_74916; ({ const Value t169017[] = {listed({listed({Value((num(w_74917) * 0.5)), Value(0.0)}), listed({Value((num(w_74917) * 0.5)), Value((num(h4_74918) * 0.66))}), listed({Value((num(w_74917) * 0.2)), Value((num(h4_74918) * 0.74))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t169016, NM(48), SITE(112563), t169017, uint32_t(3)); }); });
(void)({ const Value t169018 = B12_74916; ({ const Value t169019[] = {Value((num(w_74917) * 0.26)), Value(0.0), Value((num(w_74917) * 0.26)), Value((num(h4_74918) * 0.3)), element(G.STONE3_2690, 3.0)}; invoke(t169018, NM(82), SITE(112564), t169019, uint32_t(5)); }); });
(void)({ const Value t169020 = B12_74916; ({ const Value t169021[] = {Value((num(w_74917) * 0.28)), Value((num(w_74917) * 0.5)), Value(1.0), Value((num(h4_74918) * 0.28)), Value(3.0), Value(4.0), Value(0.6), Value(0.5), sd_74919, Value(0.8)}; invoke(t169020, NM(1606), SITE(112565), t169021, uint32_t(10)); }); });
(void)({ const Value t169022 = B12_74916; ({ const Value t169023[] = {listed({listed({Value(((-num(w_74917)) * 0.14)), h4_74918}), listed({Value(((-num(w_74917)) * 0.14)), add(h4_74918, Value(9.0))})}), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.5)}; invoke(t169022, NM(48), SITE(112566), t169023, uint32_t(3)); }); });
return undefined;
}
// cliffhomes 91837
Value w12541(const Call& c) { Globals& G = *now_; (void)c;     Value K_75898 = c[0]; Value i_75899 = c[1]; Value T4_75900 = c[2]; 
Value P14_75901 = ({ const Value t171167[] = {K_75898, i_75899, T4_75900}; call(G.begin2_2900, undefined, t171167, uint32_t(3)); }); Value mat5_75902 = ({ const Value t171168[] = {K_75898, T4_75900}; call(G.matOf_2917, undefined, t171168, uint32_t(2)); }); const Value t171169 = K_75898; needObject(t171169); Value c2_75903 = get(t171169, NM(128), SITE(113765)); Value L3_75904 = get(t171169, NM(171), SITE(113766)); Value r_75905 = get(T4_75900, NM(126), SITE(113767)); Value rock3_75906 = ({ const Value t171170 = K_75898; ({ const Value t171171[] = {get(i_75899, NM(108), SITE(113768)), get(K_75898, NM(364), SITE(113769))}; invoke(t171170, NM(284), SITE(113770), t171171, uint32_t(2)); }); }); Value edge5_75907 = listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-30.0)), Value(66.0), Value(0.0), Value(58.0)}), listed({Value(36.0), Value(62.0), Value(62.0), Value(40.0)}), listed({Value(88.0), Value(28.0), Value(122.0), Value((-3.0))})});
(void)({ const Value t171172 = P14_75901; ({ const Value t171173[] = {edge5_75907, ({ const Value t171174 = K_75898; ({ const Value t171175[] = {({ const Value t171176 = K_75898; ({ const Value t171177[] = {rock3_75906, G.BLACK18_2845, Value(0.05)}; invoke(t171176, NM(234), SITE(113771), t171177, uint32_t(3)); }); })}; invoke(t171174, NM(233), SITE(113772), t171175, uint32_t(1)); }); }), Value(false)}; invoke(t171172, NM(481), SITE(113773), t171173, uint32_t(3)); }); });
(void)({ const Value t171178 = P14_75901; ({ const Value t171179[] = {edge5_75907, null}; invoke(t171178, NM(481), SITE(113774), t171179, uint32_t(2)); }); });
(void)({ const Value t171180 = P14_75901; ({ const Value t171181[] = {listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-70.0)), Value(30.0), Value((-74.0)), Value((-3.0))})}), ({ const Value t171182 = K_75898; ({ const Value t171183[] = {({ const Value t171184 = K_75898; ({ const Value t171185[] = {rock3_75906, G.BLACK18_2845, Value(((0.3 * num(get(L3_75904, NM(263), SITE(113775)))) + 0.1))}; invoke(t171184, NM(234), SITE(113776), t171185, uint32_t(3)); }); })}; invoke(t171182, NM(233), SITE(113777), t171183, uint32_t(1)); }); }), Value(false)}; invoke(t171180, NM(481), SITE(113778), t171181, uint32_t(3)); }); });
{ double j_75910 = 0.0;
for (; (j_75910 < 4.0); (j_75910 = (j_75910 + 1.0))) {
{
double y_75911 = (7.0 + (j_75910 * 11.0)); double a2_75912 = ({ double t171188 = ((-70.0) + (9.0 * j_75910)); (t171188 + (8.0 * num(({ const Value t171187[] = {Value(j_75910)}; call(r_75905, undefined, t171187, uint32_t(1)); })))); }); double b_75913 = ({ double t171190 = (66.0 - (9.0 * j_75910)); (t171190 - (9.0 * num(({ const Value t171189[] = {Value((j_75910 + 4.0))}; call(r_75905, undefined, t171189, uint32_t(1)); })))); });
(void)({ const Value t171191 = P14_75901; ({ const Value t171192[] = {Value(a2_75912), Value((y_75911 - 1.2)), Value((b_75913 - a2_75912)), Value(1.2), ({ const Value t171193[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; call(mat5_75902, undefined, t171193, uint32_t(1)); })}; invoke(t171191, NM(82), SITE(113779), t171192, uint32_t(5)); }); });
{ double x_75914 = (a2_75912 + 1.0);
for (; (x_75914 < (b_75913 - 5.0)); (void)(x_75914 = (x_75914 + 7.4))) {
{
Value q2_75915 = ({ const Value t171195[] = {get(i_75899, NM(106), SITE(113780)), Value(j_75910), Value(double(i32(x_75914) | i32(0.0)))}; call(G.hash_226, undefined, t171195, uint32_t(3)); });
if (less(q2_75915, Value(0.24), 0)) {
continue;
}
(void)({ const Value t171196 = P14_75901; ({ const Value t171197[] = {listed({listed({Value(x_75914), Value(y_75911)}), listed({Value(x_75914), Value((y_75911 + 5.4)), Value((x_75914 + 2.8)), Value((y_75911 + 5.6))}), listed({Value((x_75914 + 5.6)), Value((y_75911 + 5.4)), Value((x_75914 + 5.6)), Value(y_75911)})}), ({ const Value t171198 = K_75898; ({ const Value t171199[] = {({ const Value t171200 = K_75898; ({ const Value t171201[] = {({ const Value t171202 = mat5_75902; ({ const Value t171203[] = {(less(q2_75915, Value(0.5), 0) ? listed({Value(96.0), Value(122.0), Value(104.0)}) : listed({Value(84.0), Value(98.0), Value(110.0)}))}; invoke(t171202, NM(1631), SITE(113781), t171203, uint32_t(1)); }); }), (less(q2_75915, Value(0.5), 0) ? listed({Value(170.0), Value(226.0), Value(170.0)}) : G.WARM18_2683), Value((0.75 * num(({ const Value t171204 = L3_75904; ({ const Value t171205[] = {q2_75915, Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t171204, NM(101), SITE(113782), t171205, uint32_t(4)); }); }))))}; invoke(t171200, NM(234), SITE(113783), t171201, uint32_t(3)); }); })}; invoke(t171198, NM(233), SITE(113784), t171199, uint32_t(1)); }); })}; invoke(t171196, NM(481), SITE(113785), t171197, uint32_t(2)); }); });
}
} }
}
} }
double u_75908 = Jmod(num(({ double t171207 = (num(get(K_75898, NM(123), SITE(113786))) * 0.06); add(Value(t171207), ({ const Value t171206[] = {Value(9.0)}; call(r_75905, undefined, t171206, uint32_t(1)); })); })), 2.0); double h4_75909 = (44.0 * num(({ const Value t171208[] = {Value(((u_75908 < 1.0) ? u_75908 : (2.0 - u_75908))), Value(0.15), Value(0.85)}; call(G.ease_225, undefined, t171208, uint32_t(3)); })));
(void)({ const Value t171209 = P14_75901; ({ const Value t171210[] = {listed({listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(48.0)})})}), ({ const Value t171211[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_75902, undefined, t171211, uint32_t(1)); }), Value(1.4)}; invoke(t171209, NM(246), SITE(113787), t171210, uint32_t(3)); }); });
(void)({ const Value t171212 = P14_75901; ({ const Value t171213[] = {Value(6.4), Value(h4_75909), Value(3.2), Value(3.6), ({ const Value t171214 = K_75898; ({ const Value t171215[] = {G.WARM18_2683, Value(0.9)}; invoke(t171214, NM(233), SITE(113788), t171215, uint32_t(2)); }); })}; invoke(t171212, NM(82), SITE(113789), t171213, uint32_t(5)); }); });
if (less(get(L3_75904, NM(203), SITE(113790)), Value(0.02), 1)) {
(void)({ const Value t171216[] = {K_75898, ({ const Value t171217 = P14_75901; ({ const Value t171218[] = {Value(0.0)}; invoke(t171217, NM(83), SITE(113791), t171218, uint32_t(1)); }); }), ({ const Value t171219 = P14_75901; ({ const Value t171220[] = {Value(22.0)}; invoke(t171219, NM(241), SITE(113792), t171220, uint32_t(1)); }); }), Value((80.0 * num(get(P14_75901, NM(235), SITE(113793))))), G.WARM18_2683, Value((0.2 * num(get(L3_75904, NM(203), SITE(113794)))))}; call(G.glow2_2242, undefined, t171216, uint32_t(6)); });
}
(void)({ const double t171221 = 1.0; set(c2_75903, NM(45), Value(t171221), SITE(113795)); t171221; });
return undefined;
}
// function 93131
Value w12623(const Call& c) { (void)c;   const double W8_76391 = num(c.fn->held_()[0]);  Value __76396 = c[0]; Value e_76397 = c[1]; 
double x_76398 = ((-W8_76391) + (((2.0 * W8_76391) * num(e_76397)) / 30.0));
return listed({Value(x_76398), Value(f12622(x_76398, W8_76391))});
}
// greenhouse 93297
Value w12637(const Call& c) { Globals& G = *now_; (void)c;     Value K_76518 = c[0]; Value i_76519 = c[1]; Value T4_76520 = c[2]; 
Value P14_76521 = ({ const Value t172990[] = {K_76518, i_76519, T4_76520}; call(G.begin2_2900, undefined, t172990, uint32_t(3)); }); Value mat5_76522 = ({ const Value t172991[] = {K_76518, T4_76520}; call(G.matOf_2917, undefined, t172991, uint32_t(2)); }); Value k_76523 = get(get(K_76518, NM(171), SITE(114822)), NM(203), SITE(114823));
for (Walk t172992(listed({listed({Value((-19.0)), Value(11.0)}), listed({Value(16.0), Value(9.0)}), listed({Value(0.0), Value(14.0)})})); t172992.next();) { const Value t172993 = listOf(t172992.now()); Value x_76524 = element(t172993, 0.0); Value R3_76525 = element(t172993, 1.0);
(void)f3349(K_76518, P14_76521, x_76524, R3_76525, made(SHAPE(1890), {mat5_76522, add(get(i_76519, NM(106), SITE(114824)), x_76524), listed({Value(255.0), Value(150.0), Value(196.0)}), listed({Value(150.0), Value(160.0), Value(120.0)})}));
}
(void)({ const Value t172994 = P14_76521; ({ const Value t172995[] = {Value(26.0), Value(0.0), Value(8.0), Value(4.0), ({ const Value t172996[] = {listed({Value(172.0), Value(104.0), Value(72.0)})}; call(mat5_76522, undefined, t172996, uint32_t(1)); })}; invoke(t172994, NM(82), SITE(114825), t172995, uint32_t(5)); }); });
(void)({ const Value t172997 = P14_76521; ({ const Value t172998[] = {Value(36.5), Value(3.0), Value(2.6), ({ const Value t172999[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_76522, undefined, t172999, uint32_t(1)); }), Value(true)}; invoke(t172997, NM(231), SITE(114826), t172998, uint32_t(5)); }); });
(void)({ const Value t173000 = P14_76521; ({ const Value t173001[] = {TX(8539), Value(30.0), Value(1.6), Value(1.3), ({ const Value t173002 = K_76518; ({ const Value t173003[] = {({ const Value t173004 = K_76518; ({ const Value t173005[] = {({ const Value t173006 = mat5_76522; ({ const Value t173007[] = {G.WHITE22_2890}; invoke(t173006, NM(1631), SITE(114827), t173007, uint32_t(1)); }); }), G.MINT2_2896, Value((0.7 * num(k_76523)))}; invoke(t173004, NM(234), SITE(114828), t173005, uint32_t(3)); }); }), Value(0.95)}; invoke(t173002, NM(233), SITE(114829), t173003, uint32_t(2)); }); })}; invoke(t173000, NM(37), SITE(114830), t173001, uint32_t(5)); }); });
(void)({ const Value t173008[] = {K_76518, add(get(i_76519, NM(77), SITE(114831)), Value(24.0)), Value((num(get(i_76519, NM(108), SITE(114832))) - 2.0)), made(SHAPE(1877), {Value((-1.0)), TX(625), listed({Value(110.0), Value(150.0), Value(104.0)})})}; call(G.who_2910, undefined, t173008, uint32_t(4)); });
return undefined;
}
// robot 93457
Value w12651(const Call& c) { Globals& G = *now_; (void)c;     Value K_76621 = c[0]; Value q2_76622 = c[1]; Value T4_76623 = c[2]; 
const Value t173260 = listOf(({ const Value t173256[] = {({ Value t173259 = get(K_76621, NM(123), SITE(115010)); add(t173259, Value((200.0 * num(({ const Value t173257 = q2_76622; ({ const Value t173258[] = {Value(1.0)}; invoke(t173257, NM(126), SITE(115011), t173258, uint32_t(1)); }); }))))); }), Value(0.9), Value(9.0)}; call(G.turn2_2903, undefined, t173256, uint32_t(3)); })); Value u_76624 = element(t173260, 0.0); Value dir_76625 = element(t173260, 1.0); Value X_76626 = add(get(q2_76622, NM(77), SITE(115012)), u_76624); Value m3_76627 = get(T4_76623, NM(235), SITE(115013)); Value x_76628 = ({ const Value t173261 = K_76621; ({ const Value t173262[] = {X_76626, get(q2_76622, NM(108), SITE(115014))}; invoke(t173261, NM(296), SITE(115015), t173262, uint32_t(2)); }); }); Value y_76629 = add(({ const Value t173263 = K_76621; ({ const Value t173264[] = {(less(get(q2_76622, NM(108), SITE(115021)), Value(52.0), 0) ? ({ const Value t173265 = get(K_76621, NM(119), SITE(115016)); ({ const Value t173266[] = {X_76626}; invoke(t173265, NM(40), SITE(115017), t173266, uint32_t(1)); }); }) : ({ const Value t173267 = get(K_76621, NM(78), SITE(115018)); ({ const Value t173268[] = {X_76626, get(q2_76622, NM(108), SITE(115019))}; invoke(t173267, NM(53), SITE(115020), t173268, uint32_t(2)); }); })), get(q2_76622, NM(108), SITE(115022))}; invoke(t173263, NM(297), SITE(115023), t173264, uint32_t(2)); }); }), Value(1.0)); Value P14_76630 = ({ const Value t173269[] = {K_76621, x_76628, y_76629, m3_76627, get(T4_76623, NM(239), SITE(115024)), dir_76625}; call(G.pen5_2241, undefined, t173269, uint32_t(6)); }); Value f3_76631 = get(T4_76623, NM(161), SITE(115025)); bool hi_76632 = (std::fabs((num(X_76626) - num(get(K_76621, NM(77), SITE(115026))))) < 16.0); Value t_76633 = get(K_76621, NM(123), SITE(115027));
(void)({ const double t173270 = 0.9; set(get(K_76621, NM(128), SITE(115028)), NM(162), Value(t173270), SITE(115029)); t173270; });
(void)({ const Value t173271 = T4_76623; ({ const Value t173272[] = {x_76628, y_76629, Value(0.8)}; invoke(t173271, NM(315), SITE(115030), t173272, uint32_t(3)); }); });
for (Walk t173273(listed({Value((-0.46)), Value(0.0), Value(0.46)})); t173273.next();) { Value e_76635 = t173273.now();
(void)({ const Value t173274 = P14_76630; ({ const Value t173275[] = {e_76635, Value(0.17), Value(0.17), ({ const Value t173276[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_76631, undefined, t173276, uint32_t(1)); }), Value(true)}; invoke(t173274, NM(231), SITE(115031), t173275, uint32_t(5)); }); });
}
(void)({ const Value t173277 = P14_76630; ({ const Value t173278[] = {listed({listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.6)), Value(1.0)}), listed({Value((-0.4)), Value(1.12), Value(0.0), Value(1.12)}), listed({Value(0.5), Value(1.1), Value(0.6), Value(0.9)}), listed({Value(0.62), Value(0.3)})}), ({ const Value t173279[] = {({ Value t173280 = listed({listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(130.0), Value(176.0), Value(184.0)})}); element(t173280, Jmod(num(get(q2_76622, NM(110), SITE(115032))), 3.0)); })}; call(f3_76631, undefined, t173279, uint32_t(1)); })}; invoke(t173277, NM(481), SITE(115033), t173278, uint32_t(2)); }); });
(void)({ const Value t173281 = P14_76630; ({ const Value t173282[] = {listed({listed({listed({Value(0.05), Value(1.1)}), listed({Value(0.1), Value(1.5)})})}), null, Value(1.2)}; invoke(t173281, NM(246), SITE(115034), t173282, uint32_t(3)); }); });
(void)({ const Value t173283 = P14_76630; ({ const Value t173284[] = {Value((-0.18)), Value(1.46), Value(0.6), Value(0.34), ({ const Value t173285[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(f3_76631, undefined, t173285, uint32_t(1)); })}; invoke(t173283, NM(82), SITE(115035), t173284, uint32_t(5)); }); });
double w_76634 = (std::sin(num(({ double t173286 = (num(t_76633) * 0.7); add(Value(t173286), get(q2_76622, NM(110), SITE(115036))); }))) * 0.06);
(void)({ const Value t173287 = P14_76630; ({ const Value t173288[] = {Value((0.1 + w_76634)), Value(1.63), Value(0.08), ({ const Value t173289 = K_76621; ({ const Value t173290[] = {G.CYAN2_2892, Value(0.95)}; invoke(t173289, NM(233), SITE(115037), t173290, uint32_t(2)); }); }), Value(false)}; invoke(t173287, NM(231), SITE(115038), t173288, uint32_t(5)); }); });
(void)({ const Value t173291 = P14_76630; ({ const Value t173292[] = {Value((0.3 + w_76634)), Value(1.63), Value(0.08), ({ const Value t173293 = K_76621; ({ const Value t173294[] = {G.CYAN2_2892, Value(0.95)}; invoke(t173293, NM(233), SITE(115039), t173294, uint32_t(2)); }); }), Value(false)}; invoke(t173291, NM(231), SITE(115040), t173292, uint32_t(5)); }); });
(void)({ const Value t173295 = P14_76630; ({ const Value t173296[] = {listed({(hi_76632 ? listed({listed({Value(0.3), Value(0.9)}), listed({Value(0.7), Value(1.3)}), listed({Value((0.76 + (0.12 * std::sin((num(t_76633) * 7.0))))), Value(1.72)})}) : listed({listed({Value(0.3), Value(0.84)}), listed({Value(0.66), Value(0.64)}), listed({Value(0.86), Value(0.8)})}))}), null, Value(1.3)}; invoke(t173295, NM(246), SITE(115041), t173296, uint32_t(3)); }); });
return undefined;
}
// townhouse2 95534
Value w12815(const Call& c) { Globals& G = *now_; (void)c;     Value l_77430 = restArgs(c, 0); 
return ({ Arr* t174645 = array(3); t174645->push(TX(8563)); t174645->push(G.townhouse__6496); spread(t174645, l_77430); const Value t174645r = call(G.whole_3023, undefined, t174645->a, uint32_t(t174645->n)); keep(t174645); t174645r; });
}
// komainu 96054
Value w12827(const Call& c) { Globals& G = *now_; (void)c;     Value K_77480 = c[0]; Value P14_77481 = c[1]; Value x_77482 = c[2]; Value d_77483 = c[3]; 
Value f3_77484 = ({ const Value t174728 = ({ const Value t174727[] = {K_77480}; call(G.near6_2238, undefined, t174727, uint32_t(1)); }); ({ const Value t174729[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(t174728, undefined, t174729, uint32_t(1)); }); });
(void)({ const Value t174730 = P14_77481; ({ const Value t174731[] = {Value((num(x_77482) - 0.5)), Value(0.0), Value(1.0), Value(0.9), f3_77484}; invoke(t174730, NM(82), SITE(115718), t174731, uint32_t(5)); }); });
(void)({ const Value t174732 = P14_77481; ({ const Value t174733[] = {listed({listed({Value((num(x_77482) - (0.34 * num(d_77483)))), Value(0.9)}), listed({Value((num(x_77482) - (0.4 * num(d_77483)))), Value(1.5)}), listed({Value((num(x_77482) - (0.16 * num(d_77483)))), Value(1.86)}), listed({add(x_77482, Value((0.02 * num(d_77483)))), Value(2.02)}), listed({add(x_77482, Value((0.3 * num(d_77483)))), Value(1.96)}), listed({add(x_77482, Value((0.36 * num(d_77483)))), Value(1.74)}), listed({add(x_77482, Value((0.2 * num(d_77483)))), Value(1.62)}), listed({add(x_77482, Value((0.3 * num(d_77483)))), Value(0.9)})}), f3_77484}; invoke(t174732, NM(245), SITE(115719), t174733, uint32_t(2)); }); });
return undefined;
}
// pole 96357
Value w12844(const Call& c) { Globals& G = *now_; (void)c;     Value K_77584 = c[0]; Value P14_77585 = c[1]; Value a2_77586 = c[2]; Value h4_77587 = c[3]; Value w_77588 = c[4]; Value hh_77589 = c[5]; Value t_77590 = c[6]; Value q2_77591 = c[7]; Value t174892 = c[8]; if (t174892.undef()) t174892 = Value(object()); Value o_77592 = t174892; 
Value f3_77593 = ({ const Value t174893[] = {K_77584}; call(G.near6_2238, undefined, t174893, uint32_t(1)); });
(void)({ const Value t174894 = P14_77585; ({ const Value t174895[] = {listed({listed({listed({a2_77586, Value(0.0)}), listed({a2_77586, h4_77587})})}), ({ const Value t174896[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_77593, undefined, t174896, uint32_t(1)); }), Value(Jmax(1.6, (0.26 * num(get(P14_77585, NM(235), SITE(115795))))))}; invoke(t174894, NM(246), SITE(115796), t174895, uint32_t(3)); }); });
(void)({ const Value t174897[] = {K_77584, P14_77585, Value((num(a2_77586) - (num(w_77588) / 2.0))), h4_77587, w_77588, hh_77589, t_77590, q2_77591, o_77592}; call(G.plate3_2971, undefined, t174897, uint32_t(9)); });
return undefined;
}
// trawlers 97607
Value w12902(const Call& c) { Globals& G = *now_; (void)c;     Value K_78066 = c[0]; Value i_78067 = c[1]; Value T4_78068 = c[2]; 
{ double e_78069 = 0.0;
for (; (e_78069 < 3.0); (e_78069 = (e_78069 + 1.0))) {
{
const Value t176322 = listOf((truthy(get(K_78066, NM(523), SITE(116548))) ? listed({Value(((e_78069 * 46.0) - 46.0)), Value(((-60.0) * e_78069)), Value((truthy(double(i32(e_78069) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t176317[] = {({ Value t176321 = ({ Value t176318 = get(K_78066, NM(123), SITE(116546)); add(t176318, Value((260.0 * e_78069))); }); add(t176321, Value((300.0 * num(({ const Value t176319 = T4_78068; ({ const Value t176320[] = {Value(e_78069)}; invoke(t176319, NM(126), SITE(116547), t176320, uint32_t(1)); }); }))))); }), Value((3.0 + e_78069)), Value(600.0), Value(60.0)}; call(G.lap_2036, undefined, t176317, uint32_t(4)); }))); Value u_78070 = element(t176322, 0.0); Value off3_78071 = element(t176322, 1.0); Value h4_78072 = element(t176322, 2.0); Value z_78073 = add(({ Value t176323 = get(i_78067, NM(108), SITE(116549)); add(t176323, Value((60.0 * e_78069))); }), off3_78071); Value P14_78074 = ({ const Value t176324[] = {K_78066, ({ const Value t176325 = K_78066; ({ const Value t176326[] = {add(get(i_78067, NM(77), SITE(116550)), u_78070), z_78073}; invoke(t176325, NM(296), SITE(116551), t176326, uint32_t(2)); }); }), Value(({ Value t176331 = ({ const Value t176327 = K_78066; ({ const Value t176328[] = {Value(0.0), z_78073}; invoke(t176327, NM(297), SITE(116552), t176328, uint32_t(2)); }); }); (num(t176331) - ({ double t176330 = (0.3 * std::sin(({ double t176329 = (num(get(K_78066, NM(123), SITE(116553))) * 0.7); (t176329 + e_78069); }))); (t176330 * num(get(T4_78068, NM(235), SITE(116554)))); })); })), Value((({ Value t176332 = get(K_78066, NM(181), SITE(116555)); (num(t176332) / num(add(z_78073, get(K_78066, NM(285), SITE(116556))))); }) * 1.5)), get(T4_78068, NM(48), SITE(116557)), ({ const Value t176333[] = {h4_78072, Value(0.3)}; call(G.broad_2038, undefined, t176333, uint32_t(2)); })}; call(G.pen6_2956, undefined, t176324, uint32_t(6)); });
(void)({ const Value t176334[] = {K_78066, P14_78074, ({ double t176335 = e_78069; add(Value(t176335), get(i_78067, NM(106), SITE(116558))); }), get(T4_78068, NM(240), SITE(116559))}; call(G.boat3_3092, undefined, t176334, uint32_t(4)); });
}
} }
return undefined;
}
// runs2 97984
Value w12938(const Call& c) { (void)c;     Value K_78329 = c[0]; Value S37_78330 = c[1]; Value ok2_78331 = c[2]; 
Value l_78332 = Value(array());
Value a2_78333 = null;
{ Value X_78334 = Value((std::floor(((num(get(K_78329, NM(117), SITE(116936))) - 30.0) / num(S37_78330))) * num(S37_78330)));
for (; ({ Value t177097 = X_78334; less(t177097, add(add(get(K_78329, NM(118), SITE(116937)), Value(30.0)), S37_78330), 2); }); (void)(X_78334 = add(X_78334, S37_78330))) {
{
Value q2_78335 = ({ const bool t177101 = ({ Value t177098 = X_78334; less(t177098, add(get(K_78329, NM(118), SITE(116938)), Value(30.0)), 2); }); !t177101 ? Value(t177101) : ({ const Value t177099[] = {({ Value t177100 = X_78334; add(t177100, Value((num(S37_78330) / 2.0))); })}; call(ok2_78331, undefined, t177099, uint32_t(1)); }); });
if (truthy(({ const Value t177102 = q2_78335; !truthy(t177102) ? t177102 : Value(equal(a2_78333, null)); }))) {
(void)(a2_78333 = X_78334);
}
if ((!truthy(q2_78335) && !equal(a2_78333, null))) {
{
(void)({ const Value t177103 = l_78332; ({ const Value t177104[] = {listed({a2_78333, X_78334})}; invoke(t177103, NM(2), SITE(116939), t177104, uint32_t(1)); }); });
(void)(a2_78333 = null);
}
}
}
} }
return l_78332;
}
// function 98678
Value w13012(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78782 = c.fn->held_()[0]; const Value q2_78783 = c.fn->held_()[1]; const Value T4_78784 = c.fn->held_()[2];  Value X_78785 = c[0]; Value d_78786 = c[1]; Value u_78787 = c[2]; 
(void)({ const Value t178320 = K_78782; ({ const Value t178321[] = {X_78785, get(q2_78783, NM(108), SITE(117641)), ({ Obj* t178322 = object(8); copyInto(t178322, ({ const Value t178323 = K_78782; ({ const Value t178324[] = {get(q2_78783, NM(110), SITE(117642))}; invoke(t178323, NM(353), SITE(117643), t178324, uint32_t(1)); }); })); t178322->put(NM(130), ({ Value t178325 = listed({TX(8654), TX(8655), TX(8656)}); element(t178325, double(i32(Jmod(num(get(q2_78783, NM(110), SITE(117644))), 3.0)) | i32(0.0))); })); t178322->put(NM(131), TX(1971)); t178322->put(NM(143), Value(1.0)); t178322->put(NM(144), ({ Value t178326 = listed({TX(8654), TX(8655), TX(8656)}); element(t178326, double(i32(Jmod(num(get(q2_78783, NM(110), SITE(117645))), 3.0)) | i32(0.0))); })); t178322->put(NM(113), TX(62)); t178322->put(NM(111), ({ const Value t178327[] = {u_78787}; call(G.step3_3116, undefined, t178327, uint32_t(1)); })); t178322->put(NM(114), d_78786); Value{t178322}; })}; invoke(t178320, NM(125), SITE(117646), t178321, uint32_t(3)); }); });
Value P14_78788 = ({ const Value t178328[] = {K_78782, ({ const Value t178329 = K_78782; ({ const Value t178330[] = {X_78785, get(q2_78783, NM(108), SITE(117647))}; invoke(t178329, NM(296), SITE(117648), t178330, uint32_t(2)); }); }), ({ const Value t178331 = K_78782; ({ const Value t178332[] = {({ const Value t178333 = get(K_78782, NM(119), SITE(117649)); ({ const Value t178334[] = {X_78785}; invoke(t178333, NM(40), SITE(117650), t178334, uint32_t(1)); }); }), get(q2_78783, NM(108), SITE(117651))}; invoke(t178331, NM(297), SITE(117652), t178332, uint32_t(2)); }); }), get(T4_78784, NM(235), SITE(117653)), get(T4_78784, NM(239), SITE(117654)), d_78786}; call(G.pen6_2956, undefined, t178328, uint32_t(6)); }); Value f3_78789 = ({ const Value t178335[] = {K_78782}; call(G.near6_2238, undefined, t178335, uint32_t(1)); });
(void)({ const Value t178336 = P14_78788; ({ const Value t178337[] = {listed({listed({listed({Value(0.42), Value(1.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.3), Value(0.16)})})}), ({ const Value t178338[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; call(f3_78789, undefined, t178338, uint32_t(1)); }), Value(1.4)}; invoke(t178336, NM(246), SITE(117655), t178337, uint32_t(3)); }); });
{ double e_78790 = 0.0;
for (; (e_78790 < 3.0); (e_78790 = (e_78790 + 1.0))) {
(void)({ const Value t178340 = P14_78788; ({ const Value t178341[] = {Value(0.56), Value((0.2 + (e_78790 * 0.36))), Value((0.66 - (0.1 * double(i32(e_78790) & i32(1.0))))), Value(0.34), ({ const Value t178342[] = {({ const Value t178343[] = {listed({Value(206.0), Value(164.0), Value(110.0)}), listed({Value(186.0), Value(142.0), Value(92.0)}), ({ const Value t178344[] = {get(q2_78783, NM(110), SITE(117656)), Value(e_78790)}; call(G.hash_226, undefined, t178344, uint32_t(2)); })}; call(G.rgb7_2960, undefined, t178343, uint32_t(3)); })}; call(f3_78789, undefined, t178342, uint32_t(1)); })}; invoke(t178340, NM(82), SITE(117657), t178341, uint32_t(5)); }); });
} }
(void)({ const Value t178345 = P14_78788; ({ const Value t178346[] = {Value(0.6), Value(0.1), Value(0.09), ({ const Value t178347[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_78789, undefined, t178347, uint32_t(1)); }), Value(false)}; invoke(t178345, NM(231), SITE(117658), t178346, uint32_t(5)); }); });
(void)({ const Value t178348 = P14_78788; ({ const Value t178349[] = {Value(1.2), Value(0.1), Value(0.09), ({ const Value t178350[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_78789, undefined, t178350, uint32_t(1)); }), Value(false)}; invoke(t178348, NM(231), SITE(117659), t178349, uint32_t(5)); }); });
return undefined;
}
// function 99338
Value w13078(const Call& c) { Globals& G = *now_; (void)c;   const Value at14_79200 = c.fn->held_()[0]; const double low9_79204 = num(c.fn->held_()[1]); const Value P14_79201 = c.fn->held_()[2]; const double y_79202 = num(c.fn->held_()[3]); const double sw_79203 = num(c.fn->held_()[4]); const Value K_79194 = c.fn->held_()[5]; const Value T4_79197 = c.fn->held_()[6];  Value q2_79205 = c[0]; Value e_79206 = c[1]; 
double a2_79207 = ((-0.4) + (num(e_79206) * 0.4)); double d_79208 = (truthy(({ const bool t179548 = equal(e_79206, Value(1.0)); !t179548 ? Value(t179548) : at14_79200; })) ? low9_79204 : (2.0 + (0.12 * num(e_79206))));
(void)({ const Value t179549 = P14_79201; ({ const Value t179550[] = {listed({listed({Value(a2_79207), Value((y_79202 - 0.42))}), listed({Value((a2_79207 + (sw_79203 * 2.0))), ({ const Value t179551[] = {Value(y_79202), Value(d_79208), Value(0.5)}; call(G.mix3_223, undefined, t179551, uint32_t(3)); }), Value((a2_79207 + sw_79203)), Value((d_79208 + 0.3))})}), null, ({ const Value t179552 = K_79194; ({ const Value t179553[] = {({ const Value t179554 = T4_79197; ({ const Value t179555[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t179554, NM(633), SITE(118326), t179555, uint32_t(1)); }); })}; invoke(t179552, NM(233), SITE(118327), t179553, uint32_t(1)); }); })}; invoke(t179549, NM(481), SITE(118328), t179550, uint32_t(3)); }); });
(void)({ const Value t179556 = P14_79201; ({ const Value t179557[] = {Value(((a2_79207 - 0.06) + sw_79203)), Value(d_79208), Value(0.12), Value(0.32), ({ const Value t179558 = K_79194; ({ const Value t179559[] = {({ const Value t179560 = T4_79197; ({ const Value t179561[] = {q2_79205}; invoke(t179560, NM(633), SITE(118329), t179561, uint32_t(1)); }); })}; invoke(t179558, NM(233), SITE(118330), t179559, uint32_t(1)); }); })}; invoke(t179556, NM(82), SITE(118331), t179557, uint32_t(5)); }); });
(void)({ const Value t179562 = P14_79201; ({ const Value t179563[] = {listed({listed({listed({Value((a2_79207 + sw_79203)), Value(d_79208)}), listed({Value(((a2_79207 + 0.13) + sw_79203)), Value((d_79208 - 0.16))})})}), ({ const Value t179564 = K_79194; ({ const Value t179565[] = {({ const Value t179566 = T4_79197; ({ const Value t179567[] = {listed({Value(180.0), Value(184.0), Value(186.0)})}; invoke(t179566, NM(633), SITE(118332), t179567, uint32_t(1)); }); })}; invoke(t179564, NM(233), SITE(118333), t179565, uint32_t(1)); }); }), Value(1.4)}; invoke(t179562, NM(246), SITE(118334), t179563, uint32_t(3)); }); });
return undefined;
}
// lake3 99661
Value w13117(const Call& c) { Globals& G = *now_; (void)c;     Value X_79355 = c[0]; Value z_79356 = c[1]; Value base10_79357 = c[2]; Value k_79358 = c[3]; Value sd_79359 = c[4]; 
Value n3_79360 = ({ const Value t179808[] = {sd_79359, k_79358, X_79355, Value(((num(z_79356) * 0.42) + 230.0)), Value(((num(z_79356) * 0.15) + 70.0)), Value(((num(z_79356) * 0.05) + 22.0))}; call(G.N34_3159, undefined, t179808, uint32_t(6)); }); double S37_79361 = (84.0 + (16.0 * num(({ const Value t179809[] = {sd_79359, Value(620.0), Value((num(X_79355) / 700.0))}; call(G.noise_227, undefined, t179809, uint32_t(3)); }))));
if (less(z_79356, Value(S37_79361), 0)) {
return ({ Value t179812 = ({ const Value t179810[] = {Value((num(base10_79357) - 0.6)), Value(0.7), ({ const Value t179811[] = {z_79356, Value(66.0), Value((S37_79361 + 4.0))}; call(G.ease_225, undefined, t179811, uint32_t(3)); })}; call(G.mix3_223, undefined, t179810, uint32_t(3)); }); add(t179812, Value((0.2 * num(n3_79360)))); });
}
if (less(z_79356, Value(1500.0), 0)) {
{
double cape2_79362 = (less(z_79356, Value(400.0), 1) ? (num(({ const Value t179813[] = {sd_79359, add(k_79358, Value(200.0)), Value((num(X_79355) / ((num(z_79356) * 0.5) + 420.0)))}; call(G.noise_227, undefined, t179813, uint32_t(3)); })) - 0.34) : (-1.0));
return Value(((cape2_79362 > 0.0) ? (((1.0 - std::exp(((-cape2_79362) * 5.0))) * 70.0) * (0.7 + (0.5 * num(n3_79360)))) : (-8.0)));
}
}
return Value(({ double t179816 = (14.0 + ({ double t179815 = (less(z_79356, Value(3000.0), 1) ? 150.0 : 90.0); (t179815 * num(({ const Value t179814[] = {sd_79359, add(k_79358, Value(100.0)), X_79355, Value(((num(z_79356) * 0.3) + 300.0))}; call(G.ribs2_3161, undefined, t179814, uint32_t(4)); }))); })); (t179816 + (less(z_79356, Value(7000.0), 1) ? 130.0 : 0.0)); }));
}
// species 99697
Value w13125(const Call& c) { (void)c;     Value r_79398 = c[0]; 
return (less(r_79398, Value(0.5), 0) ? listed({TX(2246), Value(8.0), Value(14.0)}) : (less(r_79398, Value(0.8), 0) ? listed({TX(2260), Value(8.0), Value(14.0)}) : listed({TX(2261), Value(8.0), Value(13.0)})));
}
// function 100227
Value w13141(const Call& c) { Globals& G = *now_; (void)c;     Value e_79416 = c[0]; 
return ({ const Value t179876 = ({ const Value t179874[] = {e_79416}; call(G.night8_3153, undefined, t179874, uint32_t(1)); }); !truthy(t179876) ? t179876 : Value(!truthy(({ const Value t179875[] = {e_79416}; call(G.white_3156, undefined, t179875, uint32_t(1)); }))); });
}
// function 101440
Value w13226(const Call& c) { (void)c;   const Value G16_79761 = c.fn->held_()[0]; const Value F6_79756 = c.fn->held_()[1];  Value q2_79785 = c[0]; Value i_79786 = c[1]; 
return ({ double t180551 = Jmax(num(q2_79785), num(element(G16_79761, i_79786))); add(Value(t180551), get(F6_79756, NM(635), SITE(119005))); });
}
// function 105462
Value w13475(const Call& c) { (void)c;     const Value t183870 = listOf(c[0]); Value a2_81325 = element(t183870, 0.0); Value b_81326 = element(t183870, 1.0); Value c2_81327 = element(t183870, 2.0); Value d_81328 = element(t183870, 3.0); 
return listed({a2_81325, b_81326, c2_81327, d_81328, b_81326});
}
// function 105552
Value w13492(const Call& c) { Globals& G = *now_; (void)c;     Value c2_81369 = c[0]; Value p_81370 = c[1]; 
{ double i_81371 = 0.0;
for (; (i_81371 < 9.0); (i_81371 = (i_81371 + 1.0))) {
{
double x_81372 = ((num(({ const Value t183973[] = {p_81370, Value(i_81371), Value(21.0)}; call(G.hash_226, undefined, t183973, uint32_t(3)); })) - 0.5) * 1.1); double y_81373 = (0.45 + (0.5 * num(({ const Value t183974[] = {p_81370, Value(i_81371), Value(22.0)}; call(G.hash_226, undefined, t183974, uint32_t(3)); })))); double r_81374 = (0.035 + (0.03 * num(({ const Value t183975[] = {p_81370, Value(i_81371), Value(23.0)}; call(G.hash_226, undefined, t183975, uint32_t(3)); }))));
(void)({ const Value t183976 = c2_81369; invoke(t183976, NM(159), SITE(120842), nullptr, uint32_t(0)); });
(void)({ const Value t183977 = c2_81369; ({ const Value t183978[] = {Value(x_81372), Value(y_81373), Value((r_81374 * 1.15)), Value((r_81374 * 0.8)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t183977, NM(160), SITE(120843), t183978, uint32_t(7)); }); });
(void)({ const Value t183979 = (truthy(Jmod(i_81371, 2.0)) ? TX(1357) : TX(8763)); set(c2_81369, NM(25), t183979, SITE(120844)); t183979; });
(void)({ const Value t183980 = c2_81369; invoke(t183980, NM(161), SITE(120845), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// P14 105614
Value f13500(Value L3_81399, Value col_81400, double al_81401, Value c2_81388, double k_81393) { 
(void)({ const double t184057 = al_81401; set(c2_81388, NM(45), Value(t184057), SITE(120899)); t184057; });
(void)({ const Value t184058 = col_81400; set(c2_81388, NM(25), t184058, SITE(120900)); t184058; });
(void)({ const Value t184059 = c2_81388; invoke(t184059, NM(159), SITE(120901), nullptr, uint32_t(0)); });
for (Walk t184060(L3_81399); t184060.next();) { Value o_81402 = t184060.now();
{
(void)({ const Value t184061 = o_81402; ({ const Value t184062[] = {Value(function(w13501, "", 2, {c2_81388, Value(k_81393)}, 2))}; invoke(t184061, NM(21), SITE(120902), t184062, uint32_t(1)); }); });
(void)({ const Value t184063 = c2_81388; invoke(t184063, NM(164), SITE(120903), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t184064 = c2_81388; invoke(t184064, NM(161), SITE(120904), nullptr, uint32_t(0)); });
(void)({ const double t184065 = 1.0; set(c2_81388, NM(45), Value(t184065), SITE(120905)); t184065; });
return undefined;
}
// share5 105780
Value w13522(const Call& c) { Globals& G = *now_; (void)c;     Value t_81547 = c[0]; Value s2_81548 = c[1]; 
double v_81549 = G.BORE_3390;
for (Walk t184302(get(t_81547, NM(76), SITE(121086))); t184302.next();) { Value h4_81550 = t184302.now();
(void)(v_81549 = ({ double t184308 = v_81549; Jmax(t184308, num(({ const Value t184303[] = {Value(G.BORE_3390), ({ Value t184304 = G.SHARE2_3389; element(t184304, get(h4_81550, NM(56), SITE(121087))); }), Value(({ Value t184307 = ({ const Value t184305[] = {Value((num(s2_81548) - num(get(h4_81550, NM(95), SITE(121088))))), Value((-26.0)), Value(60.0)}; call(G.ease_225, undefined, t184305, uint32_t(3)); }); (num(t184307) * num(({ const Value t184306[] = {Value((num(get(h4_81550, NM(96), SITE(121089))) - num(s2_81548))), Value((-26.0)), Value(60.0)}; call(G.ease_225, undefined, t184306, uint32_t(3)); }))); }))}; call(G.mix3_223, undefined, t184303, uint32_t(3)); }))); }));
}
return Value(v_81549);
}
// L3 105867
Value w13540(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_81615 = c.fn->held_()[0]; const Value h4_81612 = c.fn->held_()[1]; const Value s2_81616 = c.fn->held_()[2]; const Value f3_81613 = c.fn->held_()[3];  Value l_81621 = c[0]; 
double side7_81622 = (less(l_81621, Value(0.0), 0) ? (-1.0) : 1.0); Value Q2_81623 = ({ const Value t184435[] = {w_81615, h4_81612, Value(side7_81622)}; call(G.place32_2782, undefined, t184435, uint32_t(3)); });
return ({ const Value t184436 = Q2_81623; ({ const Value t184437[] = {((side7_81622 < 0.0) ? s2_81616 : Value((num(({ Value t184438 = get(h4_81612, NM(95), SITE(121210)); add(t184438, get(h4_81612, NM(96), SITE(121211))); })) - num(s2_81616)))), Value(Jmax(30.0, num(({ const Value t184439 = self; ({ const Value t184440[] = {Value(side7_81622), f3_81613, l_81621}; invoke(t184439, NM(3136), SITE(121212), t184440, uint32_t(3)); }); }))))}; invoke(t184436, NM(249), SITE(121213), t184437, uint32_t(2)); }); });
}
// field 105968
Value w13560(const Call& c) { (void)c; Value self = c.self;    Value f3_81731 = c[0]; Value u_81732 = c[1]; Value t184576 = c[2]; if (t184576.undef()) t184576 = Value(0.0); Value d_81733 = t184576; 
return Value(function(w13561, "ARC", 2, {}, 2));
}
// function 106007
Value w13572(const Call& c) { (void)c;     Value f3_81787 = c[0]; 
return Value(((-num(get(f3_81787, NM(1665), SITE(121387)))) - 0.5));
}
// F6 106936
Value f13784(Value s2_82878, Value sc_82865, Value out10_82866) { 
return ({ const Value t186270 = sc_82865; ({ const Value t186271[] = {s2_82878, out10_82866}; invoke(t186270, NM(173), SITE(122491), t186271, uint32_t(2)); }); });
}
// w 106939
double f13787(Value m3_82896, double u0_82891, double u1_82892) { 
return (u0_82891 + (((u1_82892 - u0_82891) * num(add(m3_82896, Value(1.0)))) / 2.0));
}
// TREE 108353
Value w13845(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TREE2_3511);
}
// near11 109384
Value w13909(const Call& c) { (void)c;     Value w_83316 = c[0]; Value X_83317 = c[1]; 
return Value((less(X_83317, Value((num(get(get(w_83316, NM(92), SITE(123103)), NM(77), SITE(123104))) - 420.0)), 1) && less(X_83317, add(({ Value t187183 = get(get(w_83316, NM(92), SITE(123105)), NM(77), SITE(123106)); add(t187183, get(get(w_83316, NM(92), SITE(123107)), NM(75), SITE(123108))); }), Value(500.0)), 0)));
}
// place5 109979
Value w13916(const Call& c) { Globals& G = *now_; (void)c;     Value sc_83345 = c[0]; Value out10_83346 = c[1]; Value X_83347 = c[2]; Value o_83348 = c[3]; Value h4_83349 = c[4]; 
Value p_83350 = ({ const Value t187239 = sc_83345; ({ const Value t187240[] = {X_83347, out10_83346}; invoke(t187239, NM(173), SITE(123151), t187240, uint32_t(2)); }); }); Value l_83351 = ({ const Value t187241[] = {p_83350, o_83348}; call(G.bow2_3193, undefined, t187241, uint32_t(2)); });
return listed({({ Value t187242 = get(p_83350, NM(7), SITE(123152)); add(t187242, Value((num(get(p_83350, NM(128), SITE(123153))) * num(l_83351)))); }), Value((num(h4_83349) - num(get(out10_83346, NM(8), SITE(123154))))), ({ Value t187243 = get(p_83350, NM(108), SITE(123155)); add(t187243, Value((num(get(p_83350, NM(115), SITE(123156))) * num(l_83351)))); })});
}
// function 110738
Value w14001(const Call& c) { (void)c;     Value i_83714 = c[0]; 
return Value(equal(get(i_83714, NM(56), SITE(124086)), TX(172)));
}
// lo 110835
Value f14011(Value u_83804) { 
return listed({element(get(u_83804, NM(221), SITE(124200)), 0.0), add(element(get(u_83804, NM(221), SITE(124201)), 1.0), Value(0.25)), element(get(u_83804, NM(221), SITE(124202)), 2.0)});
}
// function 110977
Value w14051(const Call& c) { Globals& G = *now_; (void)c;   const Value p_83904 = c.fn->held_()[0];  Value i_83905 = c[0]; 
double d_83906 = std::fabs(({ Value t188411 = get(p_83904, NM(77), SITE(124276)); (num(t188411) - num(get(i_83905, NM(77), SITE(124277)))); }));
return Value((((d_83906 > 103.0) && less(Value(d_83906), add(get(G.STOP_674, NM(100), SITE(124278)), Value(20.0)), 0)) && ({ double t188414 = (({ Value t188413 = ({ const Value t188412[] = {Value(d_83906)}; call(G.slip_679, undefined, t188412, uint32_t(1)); }); (num(t188413) * num(get(G.YARD_1002, NM(771), SITE(124279)))); }) - 1.75); less(Value(t188414), add(get(p_83904, NM(1678), SITE(124280)), Value(1.0)), 0); })));
}
// function 111042
Value w14065(const Call& c) { (void)c;   const Value b_83949 = c.fn->held_()[0];  Value q2_83958 = c[0]; 
return Value(({ Value t188510 = get(q2_83958, NM(236), SITE(124397)); less(t188510, add(get(b_83949, NM(171), SITE(124398)), Value(3.5)), 1); }));
}
// seaOf 111052
Value w14066(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_83964 = c[0]; 
Value W8_83965 = get(get(get(self, NM(4), SITE(124399)), NM(78), SITE(124400)), NM(334), SITE(124401)); const Value t188513 = listOf(({ const Value t188511 = get(self, NM(4), SITE(124402)); ({ const Value t188512[] = {s2_83964}; invoke(t188511, NM(400), SITE(124403), t188512, uint32_t(1)); }); })); Value a2_83966 = element(t188513, 0.0); Value b_83967 = element(t188513, 1.0); Value G16_83968 = get(get(self, NM(78), SITE(124404)), NM(372), SITE(124405)); Value own8_83969 = ({ const Value t188520 = ({ Value t188515; t188515 = ({ const Value t188516 = get(element(G16_83968, a2_83966), NM(421), SITE(124406)); if (t188516.none()) goto L188514; get(t188516, NM(291), SITE(124407)); }); L188514: t188515; }); truthy(t188520) ? t188520 : ({ Value t188518; t188518 = ({ const Value t188519 = get(element(G16_83968, b_83967), NM(421), SITE(124408)); if (t188519.none()) goto L188517; get(t188519, NM(291), SITE(124409)); }); L188517: t188518; }); });
if (truthy(own8_83969)) {
return own8_83969;
}
return (truthy(W8_83965) ? ({ const Value t188523 = ({ const Value t188522 = ({ const Value t188521 = element(W8_83965, a2_83966); truthy(t188521) ? t188521 : element(W8_83965, b_83967); }); truthy(t188522) ? t188522 : element(W8_83965, TX(2)); }); truthy(t188523) ? t188523 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : (truthy(({ const Value t188524 = get(element(G16_83968, a2_83966), NM(421), SITE(124410)); truthy(t188524) ? t188524 : get(element(G16_83968, b_83967), NM(421), SITE(124411)); })) ? listed({Value(54.0), Value(90.0), Value(94.0)}) : listed({Value(38.0), Value(84.0), Value(100.0)})));
}
// up 111226
Value w14104(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_84163 = c.fn->held_()[0];  Value X_84169 = c[0]; 
return ({ const Value t189010[] = {Value((16.0 - std::fabs((num(X_84169) - num(s2_84163))))), Value(0.0), Value(7.0)}; call(G.ease_225, undefined, t189010, uint32_t(3)); });
}
// size2 111517
double f14158(Value q2_84542, Value f3_84529) { 
return Jmax(64.0, Jmin(2048.0, (num(q2_84542) * num(f3_84529))));
}
// function 111614
Value w14172(const Call& c) { (void)c;   const Value w_84533 = c.fn->held_()[0]; const Value X2_84579 = c.fn->held_()[1]; const Value H7_84582 = c.fn->held_()[2];  Value x_84587 = c[0]; 
return Value((num(({ const Value t189979 = w_84533; ({ const Value t189980[] = {add(X2_84579, x_84587)}; invoke(t189979, NM(40), SITE(125850), t189980, uint32_t(1)); }); })) - num(H7_84582)));
}
// size 112295
Value w14240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_85130 = c[0]; Value h4_85131 = c[1]; Value f3_85132 = c[2]; Value dpr2_85133 = c[3]; 
Value f1_85134 = ({ const Value t190917 = get(self, NM(88), SITE(126885)); truthy(t190917) ? t190917 : Value((less(w_85130, h4_85131, 1) ? (num(h4_85131) * 0.86) : (num(w_85130) * 0.76))); }); double wide4_85135 = Jmin(num(f3_85132), (num(f1_85134) * 0.85)); double up6_85136 = (((G.TOP7_3592 * num(h4_85131)) / wide4_85135) + 0.27); double half5_85137 = ({ double t190918 = std::atan(((num(w_85130) / 2.0) / wide4_85135)); (t190918 + G.EDGE3_3597); }); double B12_85138 = ((2.0 * half5_85137) * num(f1_85134)); double A3_85139 = ((up6_85136 + G.DOWN_3591) * num(f1_85134)); double q2_85140 = Jmin(Jmin(Jmin(num(dpr2_85133), 2.0), (2048.0 / B12_85138)), std::sqrt((2700000.0 / (A3_85139 * B12_85138)))); double W8_85141 = Jround((B12_85138 * q2_85140)); double H6_85142 = Jround((A3_85139 * q2_85140)); double F6_85143 = (num(f1_85134) * q2_85140);
if (truthy(({ const Value t190924 = ({ const Value t190923 = ({ const Value t190920 = ({ const Value t190919 = get(self, NM(770), SITE(126886)); !truthy(t190919) ? t190919 : Value((std::fabs((num(get(self, NM(770), SITE(126887))) - W8_85141)) < (W8_85141 * 0.1))); }); !truthy(t190920) ? t190920 : Value((std::fabs((num(get(self, NM(283), SITE(126888))) - F6_85143)) < (F6_85143 * 0.2))); }); !truthy(t190923) ? t190923 : Value((({ double t190922 = ({ Value t190921 = get(self, NM(200), SITE(126889)); (num(t190921) / num(get(self, NM(283), SITE(126890)))); }); (t190922 - G.DOWN_3591); }) > (up6_85136 - 0.1))); }); !truthy(t190924) ? t190924 : Value(less(get(self, NM(200), SITE(126891)), Value((H6_85142 * 1.2)), 0)); }))) {
return undefined;
}
(void)({ const double t190925 = W8_85141; set(self, NM(770), Value(t190925), SITE(126892)); t190925; });
(void)({ const double t190926 = H6_85142; set(self, NM(200), Value(t190926), SITE(126893)); t190926; });
(void)({ const double t190927 = F6_85143; set(self, NM(283), Value(t190927), SITE(126894)); t190927; });
(void)({ const bool t190928 = true; set(self, NM(3217), Value(t190928), SITE(126895)); t190928; });
return undefined;
}
// got 112304
Value w14241(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_85144 = c[0]; Value q2_85145 = c[1]; 
if (equal(n3_85144, get(self, NM(2711), SITE(126896)))) {
{
(void)({ const Value t190929 = q2_85145; set(self, NM(1631), t190929, SITE(126897)); t190929; });
(void)({ const double t190930 = 0.0; set(self, NM(1380), Value(t190930), SITE(126898)); t190930; });
}
}
return undefined;
}
// soft8 112702
Value w14294(const Call& c) { Globals& G = *now_; (void)c;     Value t_85383 = c[0]; 
(void)(t_85383 = ({ const Value t191585[] = {t_85383}; call(G.clamp4_222, undefined, t191585, uint32_t(1)); }));
return Value((1.0 - ({ double t191587 = ({ Value t191586 = t_85383; (num(t191586) * num(t_85383)); }); (t191587 * (3.0 - (2.0 * num(t_85383)))); })));
}
// beam 114463
Value w14360(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85592 = c[0]; Value x_85593 = c[1]; Value y02_85594 = c[2]; Value y12_85595 = c[3]; Value l_85596 = c[4]; Value t192103 = c[5]; if (t192103.undef()) t192103 = l_85596; Value r_85597 = t192103; 
(void)({ const Value t192104 = P14_85592; ({ const Value t192105[] = {({ const Value t192106[] = {Value((-num(x_85593))), Value((num(y02_85594) - 3.0)), x_85593, add(y02_85594, Value(1.0)), Value(1.0)}; call(G.bx_3628, undefined, t192106, uint32_t(5)); }), TX(2510)}; invoke(t192104, NM(181), SITE(127632), t192105, uint32_t(2)); }); });
for (Walk t192107(listed({listed({Value((-1.0)), l_85596}), listed({Value(1.0), r_85597})})); t192107.next();) { const Value t192108 = listOf(t192107.now()); Value k_85598 = element(t192108, 0.0); Value col_85599 = element(t192108, 1.0);
{
Value d_85600 = (less(k_85598, Value(0.0), 0) ? ({ const Value t192109[] = {Value((-num(x_85593))), y02_85594, Value((-6.0)), y12_85595, Value(3.0)}; call(G.bx_3628, undefined, t192109, uint32_t(5)); }) : ({ const Value t192110[] = {Value(6.0), y02_85594, x_85593, y12_85595, Value(3.0)}; call(G.bx_3628, undefined, t192110, uint32_t(5)); }));
(void)({ const Value t192111 = P14_85592; ({ const Value t192112[] = {d_85600, col_85599}; invoke(t192111, NM(181), SITE(127633), t192112, uint32_t(2)); }); });
(void)({ const Value t192113 = P14_85592; ({ const Value t192114[] = {d_85600, y02_85594, y12_85595, listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t192113, NM(236), SITE(127634), t192114, uint32_t(4)); }); });
(void)({ const Value t192115 = P14_85592; ({ const Value t192116[] = {d_85600, Value(0.4), TX(1424), Value(0.7)}; invoke(t192115, NM(183), SITE(127635), t192116, uint32_t(4)); }); });
}
}
(void)({ const Value t192117 = P14_85592; ({ const Value t192118[] = {({ const Value t192119[] = {Value((-6.0)), y02_85594, Value(6.0), Value((num(y12_85595) - 1.0)), Value(1.0)}; call(G.bx_3628, undefined, t192119, uint32_t(5)); }), TX(2549), Value(0.8)}; invoke(t192117, NM(181), SITE(127636), t192118, uint32_t(3)); }); });
return undefined;
}
// function 115837
Value w14468(const Call& c) { (void)c;   const Value P14_85840 = c.fn->held_()[0];   
for (Walk t193721(listed({Value((-84.0)), Value((-58.0)), Value((-8.0)), Value(20.0), Value(70.0)})); t193721.next();) { Value x_85843 = t193721.now();
(void)f4554(P14_85840, x_85843, Value(186.0), Value(0.9), 0.5);
}
return undefined;
}
// first 116255
Value w14499(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85910 = c[0]; 
(void)({ const Value t194077[] = {P14_85910, Value(118.0), Value(122.0)}; call(G.deck3_3712, undefined, t194077, uint32_t(3)); });
return undefined;
}
// back 116325
Value w14506(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85923 = c[0]; 
(void)f4598(P14_85923, 1.0);
(void)({ const Value t194151[] = {P14_85923, Value(100.0), Value(125.0)}; call(G.deck3_3712, undefined, t194151, uint32_t(3)); });
for (Walk t194152(listed({Value(58.0)})); t194152.next();) { Value x_85924 = t194152.now();
{
Value r_85925 = ({ const Value t194153[] = {listed({Value((num(x_85924) - 34.0)), Value(118.0), Value(1.0)}), listed({add(x_85924, Value(34.0)), Value(118.0), Value(1.0)}), listed({add(x_85924, Value(30.0)), Value(196.0), Value(1.0)}), listed({Value((num(x_85924) - 30.0)), Value(196.0), Value(1.0)})}; call(G.pp_3627, undefined, t194153, uint32_t(4)); });
(void)({ const Value t194154 = P14_85923; ({ const Value t194155[] = {r_85925, Value(5.0), TX(2510), Value(1.0)}; invoke(t194154, NM(1805), SITE(128201), t194155, uint32_t(4)); }); });
{ double y_85926 = 128.0;
for (; (y_85926 < 194.0); (void)(y_85926 = (y_85926 + 11.0))) {
(void)({ const Value t194157 = P14_85923; ({ const Value t194158[] = {glue({TX(1643), Value((num(x_85924) - 31.0)), TX(1), Value(y_85926), TX(2502), add(x_85924, Value(31.0)), TX(1), Value(y_85926)}), Value(3.4), TX(2510), Value(1.0)}; invoke(t194157, NM(1805), SITE(128202), t194158, uint32_t(4)); }); });
} }
(void)({ const Value t194159 = P14_85923; ({ const Value t194160[] = {r_85925, Value(0.8), TX(2532), Value(0.5)}; invoke(t194159, NM(1805), SITE(128203), t194160, uint32_t(4)); }); });
}
}
(void)({ const Value t194161 = P14_85923; ({ const Value t194162[] = {({ const Value t194163[] = {Value(110.0), Value(130.0), Value(124.0), Value(178.0)}; call(G.bx_3628, undefined, t194163, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t194161, NM(96), SITE(128204), t194162, uint32_t(2)); }); });
{ double i_85927 = 0.0;
for (; (i_85927 < 4.0); (i_85927 = (i_85927 + 1.0))) {
(void)({ const Value t194165 = P14_85923; ({ const Value t194166[] = {({ const Value t194167[] = {listed({Value(110.0), Value((130.0 + (i_85927 * 13.0)))}), listed({Value(124.0), Value((137.0 + (i_85927 * 13.0)))}), listed({Value(124.0), Value((143.0 + (i_85927 * 13.0)))}), listed({Value(110.0), Value((136.0 + (i_85927 * 13.0)))})}; call(G.pp_3627, undefined, t194167, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t194165, NM(96), SITE(128205), t194166, uint32_t(2)); }); });
} }
(void)f4589(P14_85923, 104.0, made(SHAPE(2058), {Value(0.0)}));
return undefined;
}
// over 117188
Value w14571(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86090 = c[0]; Value back5_86091 = c[1]; 
if (!truthy(back5_86091)) {
return undefined;
}
for (Walk t194955(listed({Value(34.0)})); t194955.next();) { Value x_86092 = t194955.now();
{
(void)({ const Value t194956 = P14_86090; ({ const Value t194957[] = {glue({TX(1643), x_86092, TX(9025), x_86092, TX(9026)}), Value(3.0), TX(2549), Value(1.0)}; invoke(t194956, NM(1805), SITE(128453), t194957, uint32_t(4)); }); });
(void)({ const Value t194958 = P14_86090; ({ const Value t194959[] = {glue({TX(1643), add(x_86092, Value(1.0)), TX(9025), add(x_86092, Value(1.0)), TX(9026)}), Value(0.8), TX(1424), Value(0.4)}; invoke(t194958, NM(1805), SITE(128454), t194959, uint32_t(4)); }); });
}
}
(void)({ const Value t194960 = P14_86090; ({ const Value t194961[] = {({ const Value t194962[] = {Value((-86.0)), Value(78.0), Value(86.0), Value(83.0), Value(1.0)}; call(G.bx_3628, undefined, t194962, uint32_t(5)); }), TX(2549)}; invoke(t194960, NM(181), SITE(128455), t194961, uint32_t(2)); }); });
(void)({ const Value t194963 = P14_86090; ({ const Value t194964[] = {({ const Value t194965[] = {Value((-84.0)), Value(88.0), Value(84.0), Value(92.0), Value(1.0)}; call(G.bx_3628, undefined, t194965, uint32_t(5)); }), TX(2532)}; invoke(t194963, NM(181), SITE(128456), t194964, uint32_t(2)); }); });
for (Walk t194966(listed({listed({Value(7.0), Value(90.0), listed({Value(150.0), Value(50.0), Value(42.0)})}), listed({Value((-5.0)), Value(85.0), listed({Value(52.0), Value(92.0), Value(136.0)})})})); t194966.next();) { const Value t194967 = listOf(t194966.now()); Value dx_86093 = element(t194967, 0.0); Value y_86094 = element(t194967, 1.0); Value c2_86095 = element(t194967, 2.0);
{
for (Walk t194968(listed({add(Value((-52.0)), dx_86093), add(Value(52.0), dx_86093)})); t194968.next();) { Value x_86097 = t194968.now();
{
(void)({ const Value t194969 = P14_86090; ({ const Value t194970[] = {({ const Value t194971[] = {x_86097, add(y_86094, Value(33.0)), Value(32.0)}; call(G.ov_3629, undefined, t194971, uint32_t(3)); }), Value(2.4), TX(2551), Value(1.0)}; invoke(t194969, NM(183), SITE(128457), t194970, uint32_t(4)); }); });
(void)({ const Value t194972 = P14_86090; ({ const Value t194973[] = {({ const Value t194974[] = {x_86097, add(y_86094, Value(33.0)), Value(29.6)}; call(G.ov_3629, undefined, t194974, uint32_t(3)); }), Value(0.8), TX(2549), Value(0.7)}; invoke(t194972, NM(183), SITE(128458), t194973, uint32_t(4)); }); });
(void)({ const Value t194975 = P14_86090; ({ const Value t194976[] = {({ const Value t194977[] = {x_86097, add(y_86094, Value(33.0)), Value(2.6)}; call(G.ov_3629, undefined, t194977, uint32_t(3)); }), TX(2531)}; invoke(t194975, NM(181), SITE(128459), t194976, uint32_t(2)); }); });
{ double i_86098 = 0.0;
for (; (i_86098 < 9.0); (i_86098 = (i_86098 + 1.0))) {
(void)({ const Value t194979 = P14_86090; ({ const Value t194980[] = {glue({TX(1643), x_86097, TX(1), add(y_86094, Value(33.0)), TX(2502), ({ const Value t194981[] = {add(x_86097, Value((29.0 * std::cos((i_86098 * 0.698)))))}; call(G.N4_3625, undefined, t194981, uint32_t(1)); }), TX(1), ({ const Value t194982[] = {({ Value t194983 = add(y_86094, Value(33.0)); add(t194983, Value((29.0 * std::sin((i_86098 * 0.698))))); })}; call(G.N4_3625, undefined, t194982, uint32_t(1)); })}), Value(0.25), TX(2549), Value(0.5)}; invoke(t194979, NM(183), SITE(128460), t194980, uint32_t(4)); }); });
} }
}
}
Value L3_86096 = Value(function(w14572, "L3", 0, {P14_86090, dx_86093, y_86094, c2_86095}, 2));
(void)({ const Value t194984[] = {listed({Value((-52.0)), Value(33.0)}), listed({Value((-10.0)), Value(30.0)}), listed({Value((-20.0)), Value(74.0)}), listed({Value((-52.0)), Value(33.0)})}; call(L3_86096, undefined, t194984, uint32_t(4)); });
(void)({ const Value t194985[] = {listed({Value((-10.0)), Value(30.0)}), listed({Value(34.0), Value(78.0)}), listed({Value((-18.0)), Value(72.0)})}; call(L3_86096, undefined, t194985, uint32_t(3)); });
(void)({ const Value t194986[] = {listed({Value(52.0), Value(33.0)}), listed({Value(38.0), Value(70.0)}), listed({Value(33.0), Value(86.0)})}; call(L3_86096, undefined, t194986, uint32_t(3)); });
(void)({ const Value t194987 = P14_86090; ({ const Value t194988[] = {glue({TX(1643), add(Value(33.0), dx_86093), TX(1), add(y_86094, Value(86.0)), TX(2502), add(Value(42.0), dx_86093), TX(1), add(y_86094, Value(90.0))}), Value(2.4), TX(2510), Value(1.0)}; invoke(t194987, NM(183), SITE(128461), t194988, uint32_t(4)); }); });
(void)({ const Value t194989 = P14_86090; ({ const Value t194990[] = {({ const Value t194991[] = {add(Value((-31.0)), dx_86093), add(y_86094, Value(78.0)), add(Value((-12.0)), dx_86093), add(y_86094, Value(82.0)), Value(1.6)}; call(G.bx_3628, undefined, t194991, uint32_t(5)); }), TX(2510)}; invoke(t194989, NM(181), SITE(128462), t194990, uint32_t(2)); }); });
(void)({ const Value t194992 = P14_86090; ({ const Value t194993[] = {glue({TX(1643), add(Value((-20.0)), dx_86093), TX(1), add(y_86094, Value(74.0)), TX(2502), add(Value((-21.0)), dx_86093), TX(1), add(y_86094, Value(79.0))}), Value(2.2), TX(2549), Value(1.0)}; invoke(t194992, NM(183), SITE(128463), t194993, uint32_t(4)); }); });
(void)({ const Value t194994 = P14_86090; ({ const Value t194995[] = {({ const Value t194996[] = {add(Value((-10.0)), dx_86093), add(y_86094, Value(30.0)), Value(8.0)}; call(G.ov_3629, undefined, t194996, uint32_t(3)); }), Value(2.0), TX(2531), Value(1.0)}; invoke(t194994, NM(183), SITE(128464), t194995, uint32_t(4)); }); });
}
}
(void)f4607(P14_86090);
return undefined;
}
// function 117879
Value w14613(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86224 = c.fn->held_()[0]; const Value s2_86226 = c.fn->held_()[1];  const Value t195893 = listOf(c[0]); Value x_86227 = element(t195893, 0.0); Value y_86228 = element(t195893, 1.0); Value t195894 = element(t195893, 2.0); if (t195894.undef()) t195894 = Value(0.0); Value c2_86229 = t195894; 
if (truthy(get(get(P14_86224, NM(112), SITE(128775)), NM(540), SITE(128776)))) {
return undefined;
}
Value d_86230 = glue({TX(1643), ({ const Value t195895[] = {Value((num(x_86227) - (20.0 * num(s2_86226))))}; call(G.N4_3625, undefined, t195895, uint32_t(1)); }), TX(1), ({ const Value t195896[] = {Value((num(y_86228) - (44.0 * num(s2_86226))))}; call(G.N4_3625, undefined, t195896, uint32_t(1)); }), TX(2526), ({ const Value t195897[] = {Value((num(x_86227) - (21.0 * num(s2_86226))))}; call(G.N4_3625, undefined, t195897, uint32_t(1)); }), TX(1), ({ const Value t195898[] = {Value((num(y_86228) - (20.0 * num(s2_86226))))}; call(G.N4_3625, undefined, t195898, uint32_t(1)); }), TX(197), ({ const Value t195899[] = {Value((num(x_86227) - (10.0 * num(s2_86226))))}; call(G.N4_3625, undefined, t195899, uint32_t(1)); }), TX(1), ({ const Value t195900[] = {Value((num(y_86228) - (16.0 * num(s2_86226))))}; call(G.N4_3625, undefined, t195900, uint32_t(1)); }), TX(197), x_86227, TX(1), ({ const Value t195901[] = {Value((num(y_86228) - (15.0 * num(s2_86226))))}; call(G.N4_3625, undefined, t195901, uint32_t(1)); }), TX(2526), ({ const Value t195902[] = {add(x_86227, Value((10.0 * num(s2_86226))))}; call(G.N4_3625, undefined, t195902, uint32_t(1)); }), TX(1), ({ const Value t195903[] = {Value((num(y_86228) - (16.0 * num(s2_86226))))}; call(G.N4_3625, undefined, t195903, uint32_t(1)); }), TX(197), ({ const Value t195904[] = {add(x_86227, Value((21.0 * num(s2_86226))))}; call(G.N4_3625, undefined, t195904, uint32_t(1)); }), TX(1), ({ const Value t195905[] = {Value((num(y_86228) - (20.0 * num(s2_86226))))}; call(G.N4_3625, undefined, t195905, uint32_t(1)); }), TX(197), ({ const Value t195906[] = {add(x_86227, Value((20.0 * num(s2_86226))))}; call(G.N4_3625, undefined, t195906, uint32_t(1)); }), TX(1), ({ const Value t195907[] = {Value((num(y_86228) - (44.0 * num(s2_86226))))}; call(G.N4_3625, undefined, t195907, uint32_t(1)); }), TX(2503)});
(void)({ const Value t195908 = P14_86224; ({ const Value t195909[] = {d_86230, ({ Value t195910 = G.COATS22_3740; element(t195910, Jmod(num(c2_86229), 5.0)); })}; invoke(t195908, NM(181), SITE(128777), t195909, uint32_t(2)); }); });
(void)({ const Value t195911 = P14_86224; ({ const Value t195912[] = {({ const Value t195913[] = {x_86227, y_86228, Value((7.8 * num(s2_86226))), Value((10.0 * num(s2_86226)))}; call(G.ov_3629, undefined, t195913, uint32_t(4)); }), listed({Value(34.0), Value(28.0), Value(26.0)})}; invoke(t195911, NM(181), SITE(128778), t195912, uint32_t(2)); }); });
(void)({ const Value t195914 = P14_86224; ({ const Value t195915[] = {d_86230, Value((num(y_86228) - (44.0 * num(s2_86226)))), Value((num(y_86228) - (14.0 * num(s2_86226)))), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.15)})})}; invoke(t195914, NM(236), SITE(128779), t195915, uint32_t(4)); }); });
return undefined;
}
// first 118298
Value w14642(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86299 = c[0]; 
(void)({ const Value t196392 = P14_86299; ({ const Value t196393[] = {TX(9125), listed({Value(150.0), Value(206.0), Value(230.0)}), Value(0.85)}; invoke(t196392, NM(181), SITE(128940), t196393, uint32_t(3)); }); });
(void)({ const Value t196394 = P14_86299; ({ const Value t196395[] = {TX(9126), listed({Value(170.0), Value(226.0), Value(255.0)}), Value(0.4)}; invoke(t196394, NM(181), SITE(128941), t196395, uint32_t(3)); }); });
(void)({ const Value t196396 = P14_86299; ({ const Value t196397[] = {({ const Value t196398[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_3627, undefined, t196398, uint32_t(5)); }), TX(2562)}; invoke(t196396, NM(96), SITE(128942), t196397, uint32_t(2)); }); });
(void)({ const Value t196399 = P14_86299; ({ const Value t196400[] = {({ const Value t196401[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_3627, undefined, t196401, uint32_t(5)); }), Value(88.0), Value(160.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t196399, NM(1806), SITE(128943), t196400, uint32_t(4)); }); });
return undefined;
}
// vent6 120983
Value f14774(double x_86949, double y_86950, double r_86951, Value P14_86940) { Globals& G = *now_; 
(void)({ const Value t201364 = P14_86940; ({ const Value t201365[] = {({ const Value t201366[] = {Value(x_86949), Value(y_86950), Value((r_86951 + 1.2))}; call(G.ring3_3760, undefined, t201366, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t201364, NM(181), SITE(130630), t201365, uint32_t(2)); }); });
(void)({ const Value t201367 = P14_86940; ({ const Value t201368[] = {({ const Value t201369[] = {Value(x_86949), Value(y_86950), Value((r_86951 + 0.9))}; call(G.ring3_3760, undefined, t201369, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.8)}; invoke(t201367, NM(183), SITE(130631), t201368, uint32_t(4)); }); });
(void)({ const Value t201370 = P14_86940; ({ const Value t201371[] = {({ const Value t201372[] = {Value(x_86949), Value(y_86950), Value((r_86951 + 0.1))}; call(G.ring3_3760, undefined, t201372, uint32_t(3)); }), listed({Value(164.0), Value(34.0), Value(36.0)})}; invoke(t201370, NM(181), SITE(130632), t201371, uint32_t(2)); }); });
(void)({ const Value t201373 = P14_86940; ({ const Value t201374[] = {({ const Value t201375[] = {Value(x_86949), Value(y_86950), Value((r_86951 - 0.7))}; call(G.ring3_3760, undefined, t201375, uint32_t(3)); }), TX(2549)}; invoke(t201373, NM(181), SITE(130633), t201374, uint32_t(2)); }); });
(void)({ const Value t201376 = P14_86940; ({ const Value t201377[] = {({ const Value t201378[] = {Value(x_86949), Value(y_86950), Value((r_86951 - 1.4))}; call(G.ring3_3760, undefined, t201378, uint32_t(3)); }), TX(1424)}; invoke(t201376, NM(181), SITE(130634), t201377, uint32_t(2)); }); });
{ double q2_86952 = 0.0;
for (; (q2_86952 < 5.0); (q2_86952 = (q2_86952 + 1.0))) {
{
double a2_86953 = (((q2_86952 * M_PI) * 0.4) + 0.3);
(void)({ const Value t201380 = P14_86940; ({ const Value t201381[] = {glue({TX(1643), Value(x_86949), TX(1), Value(y_86950), TX(2502), Value((x_86949 + (std::cos(a2_86953) * (r_86951 - 1.6)))), TX(1), Value((y_86950 + (std::sin(a2_86953) * (r_86951 - 1.6))))}), Value(0.35), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.9)}; invoke(t201380, NM(183), SITE(130635), t201381, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 121160
Value w14801(const Call& c) { (void)c;   const Value b_87064 = c.fn->held_()[0]; const double t_87065 = num(c.fn->held_()[1]);  Value q2_87066 = c[0]; Value i_87067 = c[1]; 
return add(q2_87066, Value(((num(element(b_87064, i_87067)) - num(q2_87066)) * t_87065)));
}
// bonnet 122987
Value w14872(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87440 = c[0]; 
(void)({ const Value t205409 = P14_87440; ({ const Value t205410[] = {({ const Value t205411[] = {TX(10779)}; call(G.run4_3785, undefined, t205411, uint32_t(1)); }), Value(1.6), TX(1423), Value(1.0)}; invoke(t205409, NM(1805), SITE(131967), t205410, uint32_t(4)); }); });
(void)({ const Value t205412 = P14_87440; ({ const Value t205413[] = {({ const Value t205414[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov2_3786, undefined, t205414, uint32_t(3)); }), TX(2531)}; invoke(t205412, NM(96), SITE(131968), t205413, uint32_t(2)); }); });
(void)({ const Value t205415 = P14_87440; ({ const Value t205416[] = {({ const Value t205417[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov2_3786, undefined, t205417, uint32_t(3)); }), Value((-27.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(0.6), TX(2531)}), listed({Value(1.0), TX(1575), Value(0.7)})})}; invoke(t205415, NM(1806), SITE(131969), t205416, uint32_t(4)); }); });
(void)({ const Value t205418 = P14_87440; ({ const Value t205419[] = {({ const Value t205420[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov2_3786, undefined, t205420, uint32_t(3)); }), TX(2531)}; invoke(t205418, NM(96), SITE(131970), t205419, uint32_t(2)); }); });
(void)({ const Value t205421 = P14_87440; ({ const Value t205422[] = {({ const Value t205423[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov2_3786, undefined, t205423, uint32_t(3)); }), Value((-28.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(1.0), TX(1423)})})}; invoke(t205421, NM(1806), SITE(131971), t205422, uint32_t(4)); }); });
Value h4_87441 = ({ const Value t205424[] = {TX(10780)}; call(G.half2_3782, undefined, t205424, uint32_t(1)); });
(void)({ const Value t205425 = P14_87440; ({ const Value t205426[] = {h4_87441, TX(1423)}; invoke(t205425, NM(181), SITE(131972), t205426, uint32_t(2)); }); });
(void)({ const Value t205427 = P14_87440; ({ const Value t205428[] = {h4_87441, Value((-28.0)), Value((-10.6)), listed({listed({Value(0.0), listed({Value(38.0), Value(44.0), Value(48.0)})}), listed({Value(0.45), listed({Value(120.0), Value(128.0), Value(132.0)})}), listed({Value(0.6), listed({Value(70.0), Value(84.0), Value(92.0)})}), listed({Value(0.8), TX(1423)}), listed({Value(1.0), TX(1575)})})}; invoke(t205427, NM(236), SITE(131973), t205428, uint32_t(4)); }); });
(void)({ const Value t205429 = P14_87440; ({ const Value t205430[] = {h4_87441, Value(0.4), TX(1424), Value(0.5)}; invoke(t205429, NM(183), SITE(131974), t205430, uint32_t(4)); }); });
return undefined;
}
// front 124603
Value w14941(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87810 = c[0]; 
Value D9_87811 = ({ const Value t208133[] = {G.F22_3856}; call(G.sym_3833, undefined, t208133, uint32_t(1)); }); Value R3_87812 = ({ const Value t208134[] = {TX(11345)}; call(G.sym_3833, undefined, t208134, uint32_t(1)); });
(void)({ const Value t208135 = P14_87810; ({ const Value t208136[] = {Value(69.6), Value(32.5), Value(17.5)}; invoke(t208135, NM(539), SITE(132999), t208136, uint32_t(3)); }); });
(void)({ const Value t208137[] = {P14_87810, Value(123.0), Value(14.0), Value(36.0)}; call(G.under7_3839, undefined, t208137, uint32_t(4)); });
(void)({ const Value t208138 = P14_87810; ({ const Value t208139[] = {D9_87811}; invoke(t208138, NM(181), SITE(133000), t208139, uint32_t(1)); }); });
(void)({ const Value t208140[] = {P14_87810, D9_87811, Value(86.0), Value(34.0), Value(182.0)}; call(G.round11_3837, undefined, t208140, uint32_t(5)); });
(void)({ const Value t208141[] = {P14_87810, D9_87811, Value(88.0), Value(104.0), Value(126.0), TX(1355), Value(0.2)}; call(G.band4_3838, undefined, t208141, uint32_t(7)); });
(void)({ const Value t208142 = P14_87810; ({ const Value t208143[] = {R3_87812, TX(2562)}; invoke(t208142, NM(181), SITE(133001), t208143, uint32_t(2)); }); });
(void)({ const Value t208144 = P14_87810; ({ const Value t208145[] = {R3_87812, Value(178.0), Value(195.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t208144, NM(236), SITE(133002), t208145, uint32_t(4)); }); });
(void)({ const Value t208146 = P14_87810; ({ const Value t208147[] = {TX(11346), Value(0.8), TX(2505), Value(0.6)}; invoke(t208146, NM(183), SITE(133003), t208147, uint32_t(4)); }); });
Value W8_87813 = TX(11347);
(void)({ const Value t208148[] = {P14_87810, W8_87813, TX(11348), Value(133.0), Value(175.0), listed({listed({Value(36.0), Value(146.0), Value(40.0), Value(16.0)})})}; call(G.pane6_3840, undefined, t208148, uint32_t(6)); });
(void)({ const Value t208149 = P14_87810; ({ const Value t208150[] = {W8_87813, Value(0.6), TX(2549), Value(0.7)}; invoke(t208149, NM(183), SITE(133004), t208150, uint32_t(4)); }); });
(void)({ const Value t208151 = P14_87810; ({ const Value t208152[] = {W8_87813, Value(0.25), TX(2505), Value(0.4)}; invoke(t208151, NM(183), SITE(133005), t208152, uint32_t(4)); }); });
(void)({ const Value t208153 = P14_87810; ({ const Value t208154[] = {({ const Value t208155[] = {Value(0.0), Value(167.6), Value(18.0), Value(5.6), Value(1.6)}; call(G.box7_3836, undefined, t208155, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t208153, NM(181), SITE(133006), t208154, uint32_t(3)); }); });
(void)({ const Value t208156 = P14_87810; ({ const Value t208157[] = {TX(11349), Value(0.9), TX(2549), Value(0.95)}; invoke(t208156, NM(183), SITE(133007), t208157, uint32_t(4)); }); });
(void)({ const Value t208158 = P14_87810; ({ const Value t208159[] = {TX(11350), Value(0.9), TX(2549), Value(0.95)}; invoke(t208158, NM(183), SITE(133008), t208159, uint32_t(4)); }); });
for (Walk t208160(listed({Value(11.0), Value(57.0)})); t208160.next();) { Value x_87817 = t208160.now();
(void)({ const Value t208161 = P14_87810; ({ const Value t208162[] = {({ const Value t208163[] = {x_87817, Value(131.6), Value(1.3)}; call(G.ell_3835, undefined, t208163, uint32_t(3)); }), TX(2549)}; invoke(t208161, NM(181), SITE(133009), t208162, uint32_t(2)); }); });
}
(void)({ const Value t208164 = P14_87810; ({ const Value t208165[] = {TX(11351), Value(0.45), TX(2505), Value(0.45)}; invoke(t208164, NM(1805), SITE(133010), t208165, uint32_t(4)); }); });
(void)({ const Value t208166 = P14_87810; ({ const Value t208167[] = {TX(11352), Value(118.0), Value(128.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t208166, NM(236), SITE(133011), t208167, uint32_t(4)); }); });
(void)({ const Value t208168 = P14_87810; ({ const Value t208169[] = {TX(11353), Value(0.45), TX(1416), Value(0.6)}; invoke(t208168, NM(183), SITE(133012), t208169, uint32_t(4)); }); });
(void)({ const Value t208170 = P14_87810; ({ const Value t208171[] = {TX(11354), Value(0.4), TX(1416), Value(0.55)}; invoke(t208170, NM(183), SITE(133013), t208171, uint32_t(4)); }); });
Value G16_87814 = TX(11355);
(void)({ const Value t208172 = P14_87810; ({ const Value t208173[] = {G16_87814}; invoke(t208172, NM(181), SITE(133014), t208173, uint32_t(1)); }); });
(void)({ const Value t208174 = P14_87810; ({ const Value t208175[] = {G16_87814, Value(110.0), Value(125.0), listed({listed({Value(0.0), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t208174, NM(236), SITE(133015), t208175, uint32_t(4)); }); });
(void)({ const Value t208176 = P14_87810; ({ const Value t208177[] = {G16_87814, Value(0.8), TX(2549), Value(0.8)}; invoke(t208176, NM(183), SITE(133016), t208177, uint32_t(4)); }); });
(void)({ const Value t208178 = P14_87810; ({ const Value t208179[] = {G16_87814, Value(0.3), TX(2505), Value(0.5)}; invoke(t208178, NM(183), SITE(133017), t208179, uint32_t(4)); }); });
{ double x_87818 = 6.0;
for (; (x_87818 < 58.0); (void)(x_87818 = (x_87818 + 2.3))) {
(void)({ const Value t208181 = P14_87810; ({ const Value t208182[] = {glue({TX(1643), Value(x_87818), TX(11356), Value(x_87818), TX(8960)}), Value(1.2), TX(1424), Value(1.0)}; invoke(t208181, NM(1805), SITE(133018), t208182, uint32_t(4)); }); });
} }
(void)({ const Value t208183 = P14_87810; ({ const Value t208184[] = {({ const Value t208185[] = {Value(0.0), Value(92.4), Value(15.6)}; call(G.ell_3835, undefined, t208185, uint32_t(3)); }), TX(1416), Value(0.35)}; invoke(t208183, NM(181), SITE(133019), t208184, uint32_t(3)); }); });
(void)({ const Value t208186 = P14_87810; ({ const Value t208187[] = {({ const Value t208188[] = {Value(0.0), Value(92.8), Value(15.2)}; call(G.ell_3835, undefined, t208188, uint32_t(3)); })}; invoke(t208186, NM(181), SITE(133020), t208187, uint32_t(1)); }); });
(void)({ const Value t208189 = P14_87810; ({ const Value t208190[] = {({ const Value t208191[] = {Value(0.0), Value(92.8), Value(14.6)}; call(G.ell_3835, undefined, t208191, uint32_t(3)); }), Value(1.6), TX(2549), Value(0.95)}; invoke(t208189, NM(183), SITE(133021), t208190, uint32_t(4)); }); });
(void)({ const Value t208192 = P14_87810; ({ const Value t208193[] = {({ const Value t208194[] = {Value(0.0), Value(92.8), Value(15.6)}; call(G.ell_3835, undefined, t208194, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.5)}; invoke(t208192, NM(183), SITE(133022), t208193, uint32_t(4)); }); });
(void)({ const Value t208195 = P14_87810; ({ const Value t208196[] = {({ const Value t208197[] = {Value(62.4), Value(83.4), Value(12.0), Value(12.4)}; call(G.ell_3835, undefined, t208197, uint32_t(4)); }), TX(1416), Value(0.5)}; invoke(t208195, NM(96), SITE(133023), t208196, uint32_t(3)); }); });
(void)({ const Value t208198 = P14_87810; ({ const Value t208199[] = {({ const Value t208200[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_3835, undefined, t208200, uint32_t(3)); }), TX(1423)}; invoke(t208198, NM(96), SITE(133024), t208199, uint32_t(2)); }); });
(void)({ const Value t208201 = P14_87810; ({ const Value t208202[] = {({ const Value t208203[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_3835, undefined, t208203, uint32_t(3)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t208201, NM(1805), SITE(133025), t208202, uint32_t(4)); }); });
(void)({ const Value t208204 = P14_87810; ({ const Value t208205[] = {({ const Value t208206[] = {Value(62.4), Value(84.0), Value(9.4)}; call(G.ell_3835, undefined, t208206, uint32_t(3)); }), TX(2532)}; invoke(t208204, NM(96), SITE(133026), t208205, uint32_t(2)); }); });
(void)({ const Value t208207 = P14_87810; ({ const Value t208208[] = {TX(180), ({ const Value t208209[] = {Value(62.4), Value(84.0), Value(9.0)}; call(G.ell_3835, undefined, t208209, uint32_t(3)); }), listed({Value(204.0), Value(211.0), Value(212.0)})}; invoke(t208207, NM(257), SITE(133027), t208208, uint32_t(3)); }); });
{ double x_87819 = 55.6;
for (; (x_87819 < 70.0); (void)(x_87819 = (x_87819 + 1.9))) {
(void)({ const Value t208211 = P14_87810; ({ const Value t208212[] = {glue({TX(1643), Value(x_87819), TX(1), Value((84.0 - std::sqrt((79.0 - Jpow((x_87819 - 62.4), 2.0))))), TX(2502), Value(x_87819), TX(1), Value((84.0 + std::sqrt((79.0 - Jpow((x_87819 - 62.4), 2.0)))))}), Value(0.25), TX(2532), Value(0.6)}; invoke(t208211, NM(1805), SITE(133028), t208212, uint32_t(4)); }); });
} }
Value V3_87815 = ({ const Value t208213[] = {Value(63.0), Value(59.4), Value(23.0), Value(7.6), Value(1.2)}; call(G.box7_3836, undefined, t208213, uint32_t(5)); });
(void)({ const Value t208214 = P14_87810; ({ const Value t208215[] = {V3_87815, TX(2549)}; invoke(t208214, NM(96), SITE(133029), t208215, uint32_t(2)); }); });
(void)({ const Value t208216 = P14_87810; ({ const Value t208217[] = {V3_87815, Value(0.35), TX(2505), Value(0.7)}; invoke(t208216, NM(1805), SITE(133030), t208217, uint32_t(4)); }); });
(void)({ const Value t208218 = P14_87810; ({ const Value t208219[] = {TX(1857), ({ const Value t208220[] = {Value(63.0), Value(59.4), Value(20.0), Value(5.4), Value(0.8)}; call(G.box7_3836, undefined, t208220, uint32_t(5)); }), TX(1426)}; invoke(t208218, NM(257), SITE(133031), t208219, uint32_t(3)); }); });
{ double x_87820 = 55.0;
for (; (x_87820 < 72.0); (void)(x_87820 = (x_87820 + 2.0))) {
(void)({ const Value t208222 = P14_87810; ({ const Value t208223[] = {glue({TX(1643), Value(x_87820), TX(11357)}), Value(0.25), TX(2505), Value(0.25)}; invoke(t208222, NM(1805), SITE(133032), t208223, uint32_t(4)); }); });
} }
Value K_87816 = ({ const Value t208224[] = {TX(11358)}; call(G.sym_3833, undefined, t208224, uint32_t(1)); });
(void)({ const Value t208225 = P14_87810; ({ const Value t208226[] = {K_87816, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t208225, NM(181), SITE(133033), t208226, uint32_t(2)); }); });
(void)({ const Value t208227 = P14_87810; ({ const Value t208228[] = {K_87816, Value(33.0), Value(52.0), listed({listed({Value(0.0), TX(2505), Value(0.6)}), listed({Value(0.25), TX(2505), Value(0.22)}), listed({Value(0.5), TX(1575), Value(0.1)}), listed({Value(0.68), TX(1575), Value(0.5)}), listed({Value(0.82), TX(2505), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t208227, NM(236), SITE(133034), t208228, uint32_t(4)); }); });
(void)({ const Value t208229 = P14_87810; ({ const Value t208230[] = {K_87816, Value(0.4), TX(2505), Value(0.7)}; invoke(t208229, NM(183), SITE(133035), t208230, uint32_t(4)); }); });
(void)({ const Value t208231 = P14_87810; ({ const Value t208232[] = {TX(11359), Value(0.4), TX(2505), Value(0.6)}; invoke(t208231, NM(1805), SITE(133036), t208232, uint32_t(4)); }); });
(void)({ const Value t208233 = P14_87810; ({ const Value t208234[] = {({ const Value t208235[] = {Value(0.0), Value(40.4), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3836, undefined, t208235, uint32_t(5)); }), TX(1424)}; invoke(t208233, NM(181), SITE(133037), t208234, uint32_t(2)); }); });
(void)({ const Value t208236 = P14_87810; ({ const Value t208237[] = {Value(0.0), Value(40.4), Value(52.0), Value(11.0)}; invoke(t208236, NM(573), SITE(133038), t208237, uint32_t(4)); }); });
return undefined;
}
// dash 125390
Value w14991(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88083 = c[0]; 
(void)({ const Value t209524[] = {P14_88083, TX(11621), Value((-28.0)), Value((-15.4))}; call(G.lid3_3879, undefined, t209524, uint32_t(4)); });
(void)({ const Value t209525 = P14_88083; ({ const Value t209526[] = {TX(11622), TX(1424)}; invoke(t209525, NM(181), SITE(133549), t209526, uint32_t(2)); }); });
(void)({ const Value t209527 = P14_88083; ({ const Value t209528[] = {TX(11623), Value((-39.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(22.0), Value(24.0), Value(26.0)})})})}; invoke(t209527, NM(236), SITE(133550), t209528, uint32_t(4)); }); });
(void)({ const Value t209529 = P14_88083; ({ const Value t209530[] = {TX(11624), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t209529, NM(181), SITE(133551), t209530, uint32_t(2)); }); });
(void)({ const Value t209531 = P14_88083; ({ const Value t209532[] = {({ const Value t209533[] = {Value(28.4), Value((-29.4)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_3867, undefined, t209533, uint32_t(5)); }), listed({Value(128.0), Value(24.0), Value(22.0)})}; invoke(t209531, NM(181), SITE(133552), t209532, uint32_t(2)); }); });
(void)({ const Value t209534 = P14_88083; ({ const Value t209535[] = {({ const Value t209536[] = {Value(28.4), Value((-33.0)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_3867, undefined, t209536, uint32_t(5)); }), TX(1424)}; invoke(t209534, NM(181), SITE(133553), t209535, uint32_t(2)); }); });
(void)({ const Value t209537 = P14_88083; ({ const Value t209538[] = {({ const Value t209539[] = {Value(34.0), Value((-28.6)), Value(7.4), Value(2.0), Value(0.3)}; call(G.rr_3867, undefined, t209539, uint32_t(5)); }), listed({Value(66.0), Value(18.0), Value(18.0)})}; invoke(t209537, NM(181), SITE(133554), t209538, uint32_t(2)); }); });
{ double i_88084 = 0.0;
for (; (i_88084 < 9.0); (i_88084 = (i_88084 + 1.0))) {
(void)({ const Value t209541 = P14_88083; ({ const Value t209542[] = {({ const Value t209543[] = {Value((34.0 + (Jmod(i_88084, 3.0) * 2.6))), Value(((-31.2) - (double(i32((i_88084 / 3.0)) | i32(0.0)) * 1.9))), Value(2.0), Value(1.3), Value(0.2)}; call(G.rr_3867, undefined, t209543, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t209541, NM(181), SITE(133555), t209542, uint32_t(2)); }); });
} }
(void)({ const Value t209544[] = {P14_88083, Value(44.4), Value((-35.4)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent5_3876, undefined, t209544, uint32_t(7)); });
(void)({ const Value t209545[] = {P14_88083, Value(57.0), Value((-35.6)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent5_3876, undefined, t209545, uint32_t(7)); });
(void)({ const Value t209546 = P14_88083; ({ const Value t209547[] = {TX(11625), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t209546, NM(181), SITE(133556), t209547, uint32_t(2)); }); });
(void)({ const Value t209548 = P14_88083; ({ const Value t209549[] = {TX(11626), Value(0.5), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)}; invoke(t209548, NM(183), SITE(133557), t209549, uint32_t(4)); }); });
(void)({ const Value t209550 = P14_88083; ({ const Value t209551[] = {({ const Value t209552[] = {Value(36.0), Value((-50.0)), Value(22.0), Value(6.4), Value(0.6)}; call(G.rr_3867, undefined, t209552, uint32_t(5)); }), TX(1424)}; invoke(t209550, NM(181), SITE(133558), t209551, uint32_t(2)); }); });
for (Walk t209553(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0)})); t209553.next();) { Value x_88085 = t209553.now();
(void)({ const Value t209554 = P14_88083; ({ const Value t209555[] = {({ const Value t209556[] = {x_88085, Value((-45.6)), Value(2.2), Value(0.9), Value(0.2)}; call(G.rr_3867, undefined, t209556, uint32_t(5)); }), listed({Value(120.0), Value(92.0), Value(40.0)})}; invoke(t209554, NM(181), SITE(133559), t209555, uint32_t(2)); }); });
}
(void)({ const Value t209557[] = {P14_88083, Value((-52.0)), Value((-35.0)), Value(16.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_3876, undefined, t209557, uint32_t(7)); });
(void)({ const Value t209558 = P14_88083; ({ const Value t209559[] = {TX(11627), Value(0.5), TX(1424), Value(0.8)}; invoke(t209558, NM(183), SITE(133560), t209559, uint32_t(4)); }); });
(void)({ const Value t209560[] = {P14_88083, Value((-46.0)), Value((-43.6)), Value(2.6)}; call(G.knob_3877, undefined, t209560, uint32_t(4)); });
(void)({ const Value t209561 = P14_88083; ({ const Value t209562[] = {TX(11628), Value(0.5), TX(1424), Value(0.8)}; invoke(t209561, NM(183), SITE(133561), t209562, uint32_t(4)); }); });
(void)({ const Value t209563[] = {P14_88083, Value(71.4), Value((-39.4)), Value(8.6), Value(5.6), Value(4.0), Value(1.0)}; call(G.vent5_3876, undefined, t209563, uint32_t(7)); });
(void)({ const Value t209564 = P14_88083; ({ const Value t209565[] = {TX(11629), Value(0.5), TX(1424), Value(0.7)}; invoke(t209564, NM(183), SITE(133562), t209565, uint32_t(4)); }); });
(void)({ const Value t209566[] = {P14_88083, Value(36.0), Value(17.6), Value(26.0), Value(6.8)}; call(G.mirror8_3880, undefined, t209566, uint32_t(5)); });
return undefined;
}
// dark4 126837
Value w15045(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88398 = c[0]; Value list5_88399 = c[1]; 
for (Walk t212024(list5_88399); t212024.next();) { const Value t212025 = listOf(t212024.now()); Value x_88400 = element(t212025, 1.0); Value y_88401 = element(t212025, 2.0); Value w_88402 = element(t212025, 3.0); Value h4_88403 = element(t212025, 4.0); Value c2_88404 = element(t212025, 5.0);
{
Value d_88405 = ({ const Value t212026[] = {x_88400, y_88401, w_88402, h4_88403}; call(G.form_3897, undefined, t212026, uint32_t(4)); });
(void)({ const Value t212027 = P14_88398; ({ const Value t212028[] = {d_88405, element(G.GLASS8_3895, c2_88404)}; invoke(t212027, NM(181), SITE(134524), t212028, uint32_t(2)); }); });
(void)({ const Value t212029 = P14_88398; ({ const Value t212030[] = {d_88405, Value((num(y_88401) - (num(h4_88403) / 2.0))), add(y_88401, Value((num(h4_88403) / 2.0))), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(0.55), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.13)})})}; invoke(t212029, NM(236), SITE(134525), t212030, uint32_t(4)); }); });
(void)({ const Value t212031 = P14_88398; ({ const Value t212032[] = {d_88405, Value(0.16), TX(1424), Value(0.9)}; invoke(t212031, NM(183), SITE(134526), t212032, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 127052
Value w15059(const Call& c) { (void)c;     Value P14_88488 = c[0]; 
Value N8_88489 = TX(12169);
(void)({ const Value t212305 = P14_88488; ({ const Value t212306[] = {N8_88489, Value((-20.0)), Value((-8.4)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t212305, NM(236), SITE(134635), t212306, uint32_t(4)); }); });
(void)({ const Value t212307 = P14_88488; ({ const Value t212308[] = {TX(12170), Value(0.4), TX(2505), Value(0.6)}; invoke(t212307, NM(183), SITE(134636), t212308, uint32_t(4)); }); });
(void)({ const Value t212309 = P14_88488; ({ const Value t212310[] = {TX(12171), Value(0.9), TX(1416), Value(0.3)}; invoke(t212309, NM(183), SITE(134637), t212310, uint32_t(4)); }); });
(void)({ const Value t212311 = P14_88488; ({ const Value t212312[] = {TX(12172), Value(0.4), TX(2505), Value(0.4)}; invoke(t212311, NM(183), SITE(134638), t212312, uint32_t(4)); }); });
for (Walk t212313(listed({Value(6.0), Value(46.0)})); t212313.next();) { Value x_88490 = t212313.now();
(void)({ const Value t212314 = P14_88488; ({ const Value t212315[] = {glue({TX(1643), Value((num(x_88490) - 6.0)), TX(12173), add(x_88490, Value(6.0)), TX(12173), add(x_88490, Value(7.0)), TX(12174), Value((num(x_88490) - 7.0)), TX(12175)}), TX(1424), Value(0.55)}; invoke(t212314, NM(181), SITE(134639), t212315, uint32_t(3)); }); });
}
(void)({ const Value t212316 = P14_88488; ({ const Value t212317[] = {TX(12176), Value(0.8), TX(2549), Value(0.9)}; invoke(t212316, NM(183), SITE(134640), t212317, uint32_t(4)); }); });
return undefined;
}
// function 128185
Value w15093(const Call& c) { (void)c;   const Value s2_88793 = c.fn->held_()[0];  const Value t214426 = listOf(c[0]); Value x_88797 = element(t214426, 0.0); Value y_88798 = element(t214426, 1.0); 
return glue({Value((num(s2_88793) * num(x_88797))), TX(1), y_88798});
}
// function 128939
Value w15119(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88961 = c.fn->held_()[0];   
return ({ const Value t215799 = P14_88961; ({ const Value t215800[] = {({ const Value t215801[] = {TX(12860)}; call(G.shut_3784, undefined, t215801, uint32_t(1)); }), Value(83.0), Value(87.0), listed({listed({Value(0.0), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t215799, NM(1806), SITE(135958), t215800, uint32_t(4)); }); });
}
// draw 130551
Value w15199(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89473 = c[0]; Value L3_89474 = c[1]; Value X_89475 = c[2]; 
(void)({ const Value t218856 = P14_89473; ({ const Value t218857[] = {({ const Value t218858[] = {Value(((-num(({ const Value t218859[] = {Value(4.0)}; call(X_89475, undefined, t218859, uint32_t(1)); }))) * 0.46)), Value(3.0), Value((num(({ const Value t218860[] = {Value(4.0)}; call(X_89475, undefined, t218860, uint32_t(1)); })) * 0.46)), Value(8.0), Value(2.0)}; call(G.box8_3962, undefined, t218858, uint32_t(5)); }), TX(1424), Value(0.92)}; invoke(t218856, NM(181), SITE(137006), t218857, uint32_t(3)); }); });
const Value t218862 = listOf(({ const Value t218861[] = {P14_89473, L3_89474, X_89475, made(SHAPE(2089), {Value(0.7), Value(0.5), Value(13.0), Value(22.0), Value(8.0), Value(10.0)})}; call(G.gap2_3956, undefined, t218861, uint32_t(4)); })); Value x_89476 = element(t218862, 0.0); Value y_89477 = element(t218862, 1.0);
(void)({ const Value t218863[] = {P14_89473, ({ const Value t218864[] = {Value((num(x_89476) * 1.46)), Value(0.0), Value((num(x_89476) * 1.5)), Value((num(y_89477) - 6.0)), Value(4.0)}; call(G.two5_3965, undefined, t218864, uint32_t(5)); }), Value(0.42), Value(2.2)}; call(G.fold_3958, undefined, t218863, uint32_t(4)); });
(void)({ const Value t218865[] = {P14_89473, Value((num(x_89476) * 1.42)), Value((num(x_89476) * 1.5)), Value(0.0), add(L3_89474, Value(20.0)), Value(12.0), Value(22.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3954, undefined, t218865, uint32_t(8)); });
(void)({ const Value t218866[] = {P14_89473, Value((num(x_89476) * 1.0)), Value((num(x_89476) * 0.98)), Value(8.0), add(L3_89474, Value(20.0)), Value(0.9), Value(12.0)}; call(G.swell_3953, undefined, t218866, uint32_t(7)); });
(void)({ const Value t218867[] = {P14_89473, ({ const Value t218868[] = {Value((num(x_89476) * 1.18)), Value(8.0), Value((num(x_89476) * 1.14)), Value((num(y_89477) - 6.0)), Value(3.0)}; call(G.two5_3965, undefined, t218868, uint32_t(5)); }), Value(3.0), Value(0.12)}; call(G.dim10_3955, undefined, t218867, uint32_t(4)); });
return undefined;
}
// function 131568
Value w15349(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_90104 = c[0]; 
(void)({ const Value t220181 = global(NM(2281), SITE(137665)); ({ const Value t220182[] = {TX(13394), get(e_90104, NM(2598), SITE(137666))}; invoke(t220181, NM(36), SITE(137667), t220182, uint32_t(2)); }); });
(void)({ const Value t220183 = self; invoke(t220183, NM(447), SITE(137668), nullptr, uint32_t(0)); });
return undefined;
}
// able 131878
Value w15383(const Call& c) { Globals& G = *now_; (void)c;      
return G.able_4294;
}
// function 131959
Value w15396(const Call& c) { (void)c;     Value a2_90247 = c[0]; Value b_90248 = c[1]; 
return Value(({ Value t220683 = (truthy(get(b_90248, NM(122), SITE(138127))) ? Value(({ Value t220681 = get(b_90248, NM(1136), SITE(138124)); (num(t220681) * Jmin(400.0, num(add(get(b_90248, NM(1819), SITE(138125)), Value(6.0))))); })) : add(Value(1000000000000.0), get(b_90248, NM(1819), SITE(138126)))); (num(t220683) - num((truthy(get(a2_90247, NM(122), SITE(138131))) ? Value(({ Value t220682 = get(a2_90247, NM(1136), SITE(138128)); (num(t220682) * Jmin(400.0, num(add(get(a2_90247, NM(1819), SITE(138129)), Value(6.0))))); })) : add(Value(1000000000000.0), get(a2_90247, NM(1819), SITE(138130)))))); }));
}
// function 134021
Value w15573(const Call& c) { (void)c;   const double k__91398 = num(c.fn->held_()[0]); const Value S37_91399 = c.fn->held_()[1]; const Value o_91405 = c.fn->held_()[2];  Value v_91406 = c[0]; Value i_91407 = c[1]; 
return Value(({ double t223435 = (num(v_91406) * (1.0 - (0.6 * k__91398))); (t223435 + ({ double t223434 = (k__91398 * num(element(S37_91399, i_91407))); (t223434 * (0.45 + ((0.55 * num(element(o_91405, i_91407))) / 230.0))); })); }));
}
// gleam 134671
Value w15632(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91775 = c[0]; Value y_91776 = c[1]; Value c2_91777 = c[2]; Value a2_91778 = c[3]; 
Value e_91779 = get(self, NM(805), SITE(141655)); double E2_91780 = ({ Value t224702 = element(e_91779, 1.0); (num(t224702) - num(element(y_91776, 1.0))); }); double H6_91781 = ({ Value t224703 = element(p_91775, 1.0); (num(t224703) - num(element(y_91776, 1.0))); });
if (((E2_91780 < 0.2) || (H6_91781 < 0.2))) {
return undefined;
}
double u_91782 = (E2_91780 / (E2_91780 + H6_91781)); double x_91783 = (({ Value t224704 = element(p_91775, 0.0); (num(t224704) - num(element(e_91779, 0.0))); }) * u_91782); double z_91784 = (({ Value t224705 = element(p_91775, 2.0); (num(t224705) - num(element(e_91779, 2.0))); }) * u_91782); double d_91785 = Jhypot(x_91783, z_91784);
if (((d_91785 < 1.0) || (d_91785 > 60.0))) {
return undefined;
}
double r_91786 = (0.55 + (d_91785 * 0.02)); double k_91787 = (1.0 / ({ const double t224706 = d_91785; truthy(t224706) ? t224706 : 1.0; })); double S37_91788 = (0.5 + (d_91785 * 0.075)); Value q2_91789 = listed({add(element(e_91779, 0.0), Value(x_91783)), add(element(y_91776, 1.0), Value(0.02)), add(element(e_91779, 2.0), Value(z_91784))});
for (Walk t224707(listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.5)})})); t224707.next();) { const Value t224708 = listOf(t224707.now()); Value t_91790 = element(t224708, 0.0); Value g_91791 = element(t224708, 1.0);
(void)({ const Value t224709 = self; ({ const Value t224710[] = {listed({({ Value t224711 = element(q2_91789, 0.0); add(t224711, Value((((x_91783 * k_91787) * num(t_91790)) * S37_91788))); }), element(q2_91789, 1.0), ({ Value t224712 = element(q2_91789, 2.0); add(t224712, Value((((z_91784 * k_91787) * num(t_91790)) * S37_91788))); })}), Value((r_91786 * 1.25)), c2_91777, Value(({ double t224714 = ((num(a2_91778) * 0.2) * num(g_91791)); (t224714 * (1.0 - num(({ const Value t224713[] = {Value(d_91785), Value(28.0), Value(60.0)}; call(G.ease_225, undefined, t224713, uint32_t(3)); })))); })), listed({Value(0.0), Value(0.0)})}; invoke(t224709, NM(826), SITE(141656), t224710, uint32_t(5)); }); });
}
return undefined;
}
// door 136109
Value w15767(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92398 = c[0]; 
(void)({ const Value t226770 = D9_92398; ({ const Value t226771[] = {({ const Value t226772 = D9_92398; ({ const Value t226773[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t226772, NM(15), SITE(142791), t226773, uint32_t(4)); }); }), listed({Value(152.0), Value(157.0), Value(160.0)}), Value(1.0), Value(2.0)}; invoke(t226770, NM(181), SITE(142792), t226771, uint32_t(4)); }); });
(void)({ const Value t226774 = D9_92398; ({ const Value t226775[] = {({ const Value t226776 = D9_92398; ({ const Value t226777[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t226776, NM(15), SITE(142793), t226777, uint32_t(4)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.25)})}), Value(2.0)}; invoke(t226774, NM(236), SITE(142794), t226775, uint32_t(3)); }); });
(void)({ const Value t226778 = D9_92398; ({ const Value t226779[] = {({ const Value t226780 = D9_92398; ({ const Value t226781[] = {Value(10.0), Value(10.6), Value(4.4), Value(0.78)}; invoke(t226780, NM(15), SITE(142795), t226781, uint32_t(4)); }); }), G.BLACK21_4139, Value(1.0), Value(2.0)}; invoke(t226778, NM(181), SITE(142796), t226779, uint32_t(4)); }); });
for (Walk t226782(listed({Value(8.8), Value(10.6), Value(12.4)})); t226782.next();) { Value h4_92399 = t226782.now();
(void)({ const Value t226783 = D9_92398; ({ const Value t226784[] = {listed({listed({Value(6.4), h4_92399}), listed({Value(13.6), h4_92399})}), Value(0.4), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8), Value(2.0)}; invoke(t226783, NM(183), SITE(142797), t226784, uint32_t(5)); }); });
}
(void)({ const Value t226785 = D9_92398; ({ const Value t226786[] = {({ const Value t226787 = D9_92398; ({ const Value t226788[] = {Value(27.0), Value(9.6), Value(5.0), Value(0.5)}; invoke(t226787, NM(15), SITE(142798), t226788, uint32_t(4)); }); }), TX(2549)}; invoke(t226785, NM(181), SITE(142799), t226786, uint32_t(2)); }); });
(void)({ const Value t226789 = D9_92398; ({ const Value t226790[] = {({ const Value t226791 = D9_92398; ({ const Value t226792[] = {Value(27.4), Value(9.7), Value(3.8), Value(0.42)}; invoke(t226791, NM(15), SITE(142800), t226792, uint32_t(4)); }); }), TX(1424)}; invoke(t226789, NM(181), SITE(142801), t226790, uint32_t(2)); }); });
(void)({ const Value t226793 = D9_92398; ({ const Value t226794[] = {({ const Value t226795 = D9_92398; ({ const Value t226796[] = {Value(24.6), Value(8.9), Value(30.0), Value(10.6), Value(0.6)}; invoke(t226795, NM(82), SITE(142802), t226796, uint32_t(5)); }); }), TX(1423), Value(0.9), Value(1.2)}; invoke(t226793, NM(181), SITE(142803), t226794, uint32_t(4)); }); });
(void)({ const Value t226797 = D9_92398; ({ const Value t226798[] = {TX(13631), G.BLACK21_4139, Value(1.0), Value(5.0)}; invoke(t226797, NM(181), SITE(142804), t226798, uint32_t(4)); }); });
(void)({ const Value t226799 = D9_92398; ({ const Value t226800[] = {TX(13632), Value(0.6), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.55), Value(5.0)}; invoke(t226799, NM(183), SITE(142805), t226800, uint32_t(5)); }); });
(void)({ const Value t226801 = D9_92398; ({ const Value t226802[] = {({ const Value t226803 = D9_92398; ({ const Value t226804[] = {Value(16.0), Value(23.0), Value(25.0), Value(25.0), Value(0.8)}; invoke(t226803, NM(82), SITE(142806), t226804, uint32_t(5)); }); }), TX(1424), Value(0.85), Value(5.4)}; invoke(t226801, NM(181), SITE(142807), t226802, uint32_t(4)); }); });
(void)({ const Value t226805 = D9_92398; ({ const Value t226806[] = {TX(13633), Value(0.4), TX(1424), Value(0.6)}; invoke(t226805, NM(183), SITE(142808), t226806, uint32_t(4)); }); });
(void)({ const Value t226807[] = {D9_92398, Value(8.0), Value(37.0), Value(7.0)}; call(G.speaker3_4140, undefined, t226807, uint32_t(4)); });
return undefined;
}
// function 136659
Value w15802(const Call& c) { (void)c;      
return undefined;
}
// constructor 136731
Value w15818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t227470 = call(G.sheet6_4152, undefined, nullptr, uint32_t(0)); set(self, NM(533), t227470, SITE(143162)); t227470; });
(void)({ const Value t227471 = call(G.sheet6_4152, undefined, nullptr, uint32_t(0)); set(self, NM(206), t227471, SITE(143163)); t227471; });
(void)({ const Value t227472 = call(G.sheet6_4152, undefined, nullptr, uint32_t(0)); set(self, NM(3390), t227472, SITE(143164)); t227472; });
(void)({ const Value t227473 = call(G.sheet6_4152, undefined, nullptr, uint32_t(0)); set(self, NM(3391), t227473, SITE(143165)); t227473; });
(void)({ const Value t227474 = call(G.sheet6_4152, undefined, nullptr, uint32_t(0)); set(self, NM(385), t227474, SITE(143166)); t227474; });
(void)({ const Value t227475 = call(G.sheet6_4152, undefined, nullptr, uint32_t(0)); set(self, NM(3392), t227475, SITE(143167)); t227475; });
(void)({ const double t227476 = 1.0; set(self, NM(984), Value(t227476), SITE(143168)); t227476; });
(void)({ const Value t227477 = TX(2); set(self, NM(3393), t227477, SITE(143169)); t227477; });
(void)({ const Value t227478 = construct(G.Clock_4163, nullptr, uint32_t(0)); set(self, NM(1999), t227478, SITE(143170)); t227478; });
(void)({ const Value t227480 = ({ const Value t227479[] = {G.chief_194}; construct(G.Clocks_195, t227479, uint32_t(1)); }); set(self, NM(2130), t227480, SITE(143171)); t227480; });
(void)({ const Value t227481 = TX(2); set(self, NM(1200), t227481, SITE(143172)); t227481; });
(void)({ const double t227482 = 0.0; set(self, NM(53), Value(t227482), SITE(143173)); t227482; });
return self;
}
// tone 136746
Value w15819(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_92559 = c[0]; 
return Value(function(w15820, "", 1, {L3_92559}, 2));
}
// constructor 137871
Value w15928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_93051 = c[0]; Value x_93052 = c[1]; Value layer_93053 = c[2]; 
(void)({ const Value t228674 = ({ const Value t228673 = element(G.LOOKS3_4248, what_93051); set(self, NM(88), t228673, SITE(144053)); t228673; }); set(self, NM(91), t228674, SITE(144054)); t228674; });
(void)({ const Value t228675 = what_93051; set(self, NM(85), t228675, SITE(144055)); t228675; });
(void)({ const Value t228677 = ({ const Value t228676[] = {Value((G.N7_4241 + 1.0))}; construct(global(NM(510), SITE(144056)), t228676, uint32_t(1)); }); set(self, NM(77), t228677, SITE(144057)); t228677; });
(void)({ const Value t228679 = ({ const Value t228678[] = {Value((G.N7_4241 + 1.0))}; construct(global(NM(510), SITE(144058)), t228678, uint32_t(1)); }); set(self, NM(112), t228679, SITE(144059)); t228679; });
(void)({ const Value t228681 = ({ const Value t228680[] = {Value((G.N7_4241 + 1.0))}; construct(global(NM(510), SITE(144060)), t228680, uint32_t(1)); }); set(self, NM(115), t228681, SITE(144061)); t228681; });
(void)({ const Value t228682 = x_93052; set(self, NM(7), t228682, SITE(144062)); t228682; });
(void)({ const double t228683 = 0.0; set(self, NM(8), Value(t228683), SITE(144063)); t228683; });
(void)({ const double t228684 = 0.0; set(self, NM(644), Value(t228684), SITE(144064)); t228684; });
(void)({ const Value t228685 = layer_93053; set(self, NM(2469), t228685, SITE(144065)); t228685; });
(void)({ const Value t228686 = TX(2); set(self, NM(57), t228686, SITE(144066)); t228686; });
(void)({ const bool t228687 = true; set(self, NM(1046), Value(t228687), SITE(144067)); t228687; });
(void)({ const Value t228688 = Value(array()); set(self, NM(554), t228688, SITE(144068)); t228688; });
(void)({ const double t228689 = (-1.0); set(self, NM(135), Value(t228689), SITE(144069)); t228689; });
(void)({ const double t228691 = ({ const double t228690 = 0.0; set(self, NM(1136), Value(t228690), SITE(144070)); t228690; }); set(self, NM(122), Value(t228691), SITE(144071)); t228691; });
(void)({ const bool t228692 = false; set(self, NM(860), Value(t228692), SITE(144072)); t228692; });
(void)({ const double t228694 = ({ const double t228693 = 0.0; set(self, NM(981), Value(t228693), SITE(144073)); t228693; }); set(self, NM(3413), Value(t228694), SITE(144074)); t228694; });
(void)({ const double t228696 = ({ const double t228695 = 0.0; set(self, NM(607), Value(t228695), SITE(144075)); t228695; }); set(self, NM(1828), Value(t228696), SITE(144076)); t228696; });
(void)({ const Value t228697 = G.DO_4246; ({ const Value t228698[] = {get(self, NM(77), SITE(144077)), Value(0.0)}; invoke(t228697, NM(632), SITE(144078), t228698, uint32_t(2)); }); });
return self;
}
// step 138842
Value w15996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93376 = c[0]; Value dt_93377 = c[1]; Value t229814 = c[2]; if (t229814.undef()) t229814 = ({ const Value t229815 = get(t_93376, NM(1755), SITE(144957)); truthy(t229815) ? t229815 : Value(0.0); }); Value nose_93378 = t229814; 
(void)({ const Value t229816 = t_93376; set(self, NM(939), t229816, SITE(144958)); t229816; });
if (!truthy(get(self, NM(3159), SITE(144959)))) {
return undefined;
}
(void)(dt_93377 = Value(Jmin(num(dt_93377), 0.05)));
if (!less(dt_93377, Value(0.0), 1)) {
return undefined;
}
Value g_93379 = get(self, NM(3159), SITE(144960)); Value ps_93380 = get(self, NM(2408), SITE(144961)); double v_93381 = (num(({ const Value t229817 = get(t_93376, NM(1830), SITE(144962)); truthy(t229817) ? t229817 : Value(0.0); })) / 3.6);
if (truthy(get(g_93379, NM(769), SITE(144963)))) {
(void)({ const Value t229818 = self; const Value t229820 = get(t229818, NM(1003), SITE(144964)); const Value t229821 = add(t229820, Value(({ double t229824 = ({ Value t229823 = ({ const Value t229822[] = {Value(((v_93381 - 14.0) / 12.0))}; call(G.ease9_4208, undefined, t229822, uint32_t(1)); }); (num(t229823) - num(get(self, NM(1003), SITE(144965)))); }); (t229824 * Jmin(1.0, (num(dt_93377) * 3.0))); }))); set(t229818, NM(1003), t229821, SITE(144966)); t229821; });
}
double w_93382 = (num(({ const Value t229825 = get(t_93376, NM(2551), SITE(144967)); truthy(t229825) ? t229825 : Value(0.0); })) / 3.6); Value ph_93383 = ({ const Value t229826 = get(t_93376, NM(1756), SITE(144968)); truthy(t229826) ? t229826 : Value(0.0); });
(void)({ const double t229827 = v_93381; set(self, NM(167), Value(t229827), SITE(144969)); t229827; });
if ((!equal(get(self, NM(3419), SITE(144970)), null) && (less(nose_93378, Value((num(get(self, NM(3419), SITE(144971))) - 4.0)), 0) || (less(ph_93383, get(self, NM(3420), SITE(144972)), 0) && less(ph_93383, Value(2.0), 0))))) {
{
(void)({ const Value t229828 = nose_93378; set(self, NM(532), t229828, SITE(144973)); t229828; });
(void)({ const Value t229829 = self; invoke(t229829, NM(1638), SITE(144974), nullptr, uint32_t(0)); });
}
}
bool hurt_93384 = (((less(get(t_93376, NM(1840), SITE(144975)), Value(0.0), 2) || less(get(t_93376, NM(1847), SITE(144976)), Value(0.0), 2)) || less(get(t_93376, NM(2071), SITE(144977)), Value(0.0), 1)) || less(get(t_93376, NM(2378), SITE(144978)), Value(0.0), 2));
if (truthy(({ const Value t229832 = ({ const Value t229831 = ({ const Value t229830 = get(self, NM(3469), SITE(144979)); !truthy(t229830) ? t229830 : Value(!hurt_93384); }); !truthy(t229831) ? t229831 : Value((v_93381 < 1.0)); }); !truthy(t229832) ? t229832 : Value(!truthy(get(self, NM(1982), SITE(144980)))); }))) {
{
(void)({ const Value t229833 = nose_93378; set(self, NM(532), t229833, SITE(144981)); t229833; });
(void)({ const Value t229834 = self; invoke(t229834, NM(1638), SITE(144982), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t229835 = hurt_93384; set(self, NM(3469), Value(t229835), SITE(144983)); t229835; });
if (truthy(({ const Value t229837 = ({ const Value t229836 = get(self, NM(2071), SITE(144984)); !truthy(t229836) ? t229836 : Value(!less(get(t_93376, NM(2071), SITE(144985)), Value(0.0), 1)); }); !truthy(t229837) ? t229837 : Value(less(get(get(self, NM(2071), SITE(144986)), NM(122), SITE(144987)), Value(0.4), 1)); }))) {
{
(void)({ const Value t229838 = null; set(self, NM(2071), t229838, SITE(144988)); t229838; });
(void)({ const Value t229839 = get(self, NM(988), SITE(144989)); ({ const Value t229840[] = {Value(0.0)}; invoke(t229839, NM(161), SITE(144990), t229840, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t229842 = ({ const Value t229841 = get(self, NM(82), SITE(144991)); !truthy(t229841) ? t229841 : Value(less(get(t_93376, NM(1847), SITE(144992)), Value(0.0), 1)); }); !truthy(t229842) ? t229842 : Value(less(get(get(self, NM(82), SITE(144993)), NM(122), SITE(144994)), Value(0.4), 1)); }))) {
{
(void)({ const Value t229843 = null; set(self, NM(82), t229843, SITE(144995)); t229843; });
(void)({ const Value t229844 = get(self, NM(988), SITE(144996)); ({ const Value t229845[] = {Value(0.0)}; invoke(t229844, NM(161), SITE(144997), t229845, uint32_t(1)); }); });
}
}
(void)({ const Value t229846 = nose_93378; set(self, NM(3419), t229846, SITE(144998)); t229846; });
(void)({ const Value t229847 = ph_93383; set(self, NM(3420), t229847, SITE(144999)); t229847; });
(void)({ const Value t229848 = nose_93378; set(self, NM(532), t229848, SITE(145000)); t229848; });
(void)({ const Value t229849 = self; const Value t229851 = get(t229849, NM(123), SITE(145001)); const Value t229852 = add(t229851, dt_93377); set(t229849, NM(123), t229852, SITE(145002)); t229852; });
Value R3_93385 = ({ const Value t229853 = get(self, NM(3448), SITE(145003)); truthy(t229853) ? t229853 : Value(0.0); });
(void)({ const Value t229854 = ps_93380; const Value t229856 = get(t229854, NM(544), SITE(145004)); const Value t229857 = add(t229856, Value(({ double t229859 = ({ Value t229858 = (equal(get(self, NM(1848), SITE(145005)), Value(1.0)) ? Value(v_93381) : add(Value(w_93382), R3_93385)); (num(t229858) * num(dt_93377)); }); (t229859 / num(get(g_93379, NM(126), SITE(145006)))); }))); set(t229854, NM(544), t229857, SITE(145007)); t229857; });
(void)({ const Value t229860 = ps_93380; const Value t229862 = get(t229860, NM(470), SITE(145008)); const Value t229863 = add(t229862, Value(({ double t229865 = ({ Value t229864 = (truthy(get(self, NM(1848), SITE(145009))) ? add(Value(w_93382), R3_93385) : Value(v_93381)); (num(t229864) * num(dt_93377)); }); (t229865 / num(get(g_93379, NM(3163), SITE(145010)))); }))); set(t229860, NM(470), t229863, SITE(145011)); t229863; });
if ((equal(get(self, NM(56), SITE(145012)), TX(8796)) && !truthy(get(self, NM(1982), SITE(145013))))) {
(void)({ const Value t229866 = ps_93380; const Value t229868 = get(t229866, NM(927), SITE(145014)); const Value t229869 = add(t229868, Value(({ double t229872 = (({ double t229871 = (num(({ const Value t229870 = get(t_93376, NM(0), SITE(145015)); truthy(t229870) ? t229870 : Value(0.0); })) * 0.45); (t229871 * G.TAU62_4201); }) / 60.0); (t229872 * num(dt_93377)); }))); set(t229866, NM(927), t229869, SITE(145016)); t229869; });
}
if (!truthy(get(self, NM(422), SITE(145017)))) {
{
Value c2_93386 = get(self, NM(1343), SITE(145018));
(void)({ const double t229873 = 1.0; set(c2_93386, NM(1340), Value(t229873), SITE(145019)); t229873; });
(void)({ const Value t229874 = nose_93378; set(c2_93386, NM(3416), t229874, SITE(145020)); t229874; });
(void)({ const double t229875 = 0.36; set(c2_93386, NM(53), Value(t229875), SITE(145021)); t229875; });
(void)({ const double t229876 = 0.0; set(c2_93386, NM(1001), Value(t229876), SITE(145022)); t229876; });
return undefined;
}
}
(void)({ const double t229878 = ({ double t229877 = ((-0.55) + (0.45 * std::sin((num(get(self, NM(123), SITE(145023))) * 0.31)))); (t229877 + (0.2 * std::sin((num(get(self, NM(123), SITE(145024))) * 0.83)))); }); set(self, NM(273), Value(t229878), SITE(145025)); t229878; });
if (truthy(get(self, NM(1982), SITE(145026)))) {
(void)({ const Value t229879 = self; ({ const Value t229880[] = {dt_93377, t_93376}; invoke(t229879, NM(3470), SITE(145027), t229880, uint32_t(2)); }); });
} else {
(void)({ const double t229881 = 0.0; set(self, NM(237), Value(t229881), SITE(145028)); t229881; });
}
if (less(get(self, NM(422), SITE(145029)), Value(1.0), 1)) {
(void)({ const Value t229882 = get(self, NM(2319), SITE(145030)); ({ const Value t229883[] = {t_93376, dt_93377, add(Value(std::fabs(v_93381)), ({ const Value t229884 = get(self, NM(3471), SITE(145031)); truthy(t229884) ? t229884 : Value(0.0); }))}; invoke(t229882, NM(397), SITE(145032), t229883, uint32_t(3)); }); });
}
(void)({ const Value t229885 = self; ({ const Value t229886[] = {t_93376, dt_93377, Value(v_93381), Value(w_93382)}; invoke(t229885, NM(6), SITE(145033), t229886, uint32_t(4)); }); });
(void)({ const Value t229887 = self; ({ const Value t229888[] = {t_93376, dt_93377, Value(v_93381), Value(w_93382)}; invoke(t229887, NM(1696), SITE(145034), t229888, uint32_t(4)); }); });
(void)({ const Value t229889 = self; ({ const Value t229890[] = {t_93376, dt_93377, Value(v_93381)}; invoke(t229889, NM(2926), SITE(145035), t229890, uint32_t(3)); }); });
(void)({ const Value t229891 = self; ({ const Value t229892[] = {t_93376, dt_93377, Value(v_93381)}; invoke(t229891, NM(465), SITE(145036), t229892, uint32_t(3)); }); });
(void)({ const Value t229893 = self; ({ const Value t229894[] = {dt_93377}; invoke(t229893, NM(2504), SITE(145037), t229894, uint32_t(1)); }); });
(void)({ const Value t229895 = self; ({ const Value t229896[] = {t_93376, dt_93377, Value(v_93381)}; invoke(t229895, NM(893), SITE(145038), t229896, uint32_t(3)); }); });
(void)({ const Value t229897 = self; const Value t229899 = get(t229897, NM(3429), SITE(145039)); const Value t229900 = add(t229899, Value(({ double t229902 = ({ Value t229901 = get(self, NM(3428), SITE(145040)); (num(t229901) - num(get(self, NM(3429), SITE(145041)))); }); (t229902 * Jmin(1.0, (num(dt_93377) * 5.0))); }))); set(t229897, NM(3429), t229900, SITE(145042)); t229900; });
if (truthy(({ const Value t229903 = get(self, NM(1408), SITE(145043)); !truthy(t229903) ? t229903 : Value(less(get(self, NM(3429), SITE(145044)), Value(0.985), 1)); }))) {
{
Value was_93387 = get(self, NM(945), SITE(145045));
(void)({ const Value t229904 = self; const Value t229906 = get(t229904, NM(945), SITE(145046)); const Value t229907 = add(t229906, dt_93377); set(t229904, NM(945), t229907, SITE(145047)); t229907; });
if ((less(was_93387, Value(0.5), 0) && less(get(self, NM(945), SITE(145048)), Value(0.5), 3))) {
{
{ double n3_93388 = 0.0;
for (; (n3_93388 < 7.0); (n3_93388 = (n3_93388 + 1.0))) {
(void)({ const Value t229909 = self; ({ const Value t229910[] = {Value(5.0), Value(({ Value t229912 = ({ Value t229911 = get(self, NM(222), SITE(145049)); add(t229911, get(get(self, NM(851), SITE(145050)), NM(1828), SITE(145051))); }); (num(t229912) - (num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 0.8)); })), Value(0.05), Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 1.2)), Value(0.3), Value(1.3), Value(0.8)}; invoke(t229909, NM(795), SITE(145052), t229910, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const Value t229913 = self; const Value t229915 = get(t229913, NM(1279), SITE(145053)); const Value t229916 = add(t229915, Value(({ double t229918 = ({ Value t229917 = get(self, NM(3427), SITE(145054)); (num(t229917) - num(get(self, NM(1279), SITE(145055)))); }); (t229918 * Jmin(1.0, (num(dt_93377) * 4.0))); }))); set(t229913, NM(1279), t229916, SITE(145056)); t229916; });
(void)({ const double t229919 = 0.0; set(self, NM(2241), Value(t229919), SITE(145057)); t229919; });
{ Value i_93389 = lengthOf(get(self, NM(129), SITE(145058)), SITE(145059));
for (; truthy(({ const double t229921 = num(i_93389); i_93389 = Value((t229921 - 1.0)); t229921; })); ) {
{
Value a2_93390 = ({ Value t229922 = get(self, NM(129), SITE(145060)); element(t229922, i_93389); }); Value u_93391 = get(a2_93390, NM(122), SITE(145061));
(void)({ const Value t229923 = a2_93390; const Value t229925 = get(t229923, NM(1136), SITE(145062)); const Value t229926 = add(t229925, dt_93377); set(t229923, NM(1136), t229926, SITE(145063)); t229926; });
(void)({ const Value t229927 = a2_93390; ({ const Value t229928[] = {dt_93377}; invoke(t229927, NM(397), SITE(145064), t229928, uint32_t(1)); }); });
Value n3_93392 = ({ const Value t229929 = get(a2_93390, NM(221), SITE(145065)); !truthy(t229929) ? t229929 : get(get(a2_93390, NM(221), SITE(145066)), NM(115), SITE(145067)); });
if (equal(n3_93392, TX(766))) {
(void)({ const Value t229930 = self; ({ const Value t229931[] = {a2_93390, dt_93377}; invoke(t229930, NM(3472), SITE(145068), t229931, uint32_t(2)); }); });
}
if (((equal(n3_93392, TX(765)) && less(u_93391, Value(0.5), 2)) && less(get(a2_93390, NM(122), SITE(145069)), Value(0.5), 1))) {
{
(void)({ const Value t229932 = ps_93380; const Value t229934 = get(t229932, NM(3443), SITE(145070)); const Value t229935 = add(t229934, Value(0.22)); set(t229932, NM(3443), t229935, SITE(145071)); t229935; });
(void)({ const Value t229936 = ps_93380; const Value t229938 = get(t229936, NM(3442), SITE(145072)); const double t229939 = (num(t229938) - 0.15); set(t229936, NM(3442), Value(t229939), SITE(145073)); t229939; });
(void)({ const Value t229940 = self; ({ const Value t229941[] = {a2_93390}; invoke(t229940, NM(2271), SITE(145074), t229941, uint32_t(1)); }); });
}
}
if (truthy(get(a2_93390, NM(860), SITE(145075)))) {
(void)({ const Value t229942 = get(self, NM(129), SITE(145076)); ({ const Value t229943[] = {i_93389, Value(1.0)}; invoke(t229942, NM(318), SITE(145077), t229943, uint32_t(2)); }); });
}
}
} }
if ((((((less(ph_93383, Value(4.0), 3) || (((less(ph_93383, Value(2.0), 3) || !truthy(get(self, NM(75), SITE(145078)))) && (v_93381 < 0.3)) && (((less(get(t_93376, NM(1840), SITE(145079)), Value(0.0), 2) || less(get(t_93376, NM(1847), SITE(145080)), Value(0.0), 2)) || less(get(t_93376, NM(2378), SITE(145081)), Value(0.0), 2)) || ((less(get(t_93376, NM(2071), SITE(145082)), Value(0.0), 1) && !truthy(get(self, NM(75), SITE(145083)))) && !less(({ const Value t229945 = ({ const Value t229944 = get(t_93376, NM(547), SITE(145084)); !t229944.none() ? t229944 : get(t_93376, NM(2647), SITE(145085)); }); !t229945.none() ? t229945 : Value(0.0); }), Value(0.05), 1))))) && !truthy(get(self, NM(1982), SITE(145086)))) && !truthy(get(self, NM(2340), SITE(145087)))) && !truthy(get(self, NM(1444), SITE(145088)))) && less(({ const Value t229946 = self; const Value t229948 = get(t229946, NM(3426), SITE(145089)); const Value t229949 = add(t229948, dt_93377); set(t229946, NM(3426), t229949, SITE(145090)); t229949; }), Value(0.7), 1))) {
{
(void)({ const bool t229950 = true; set(self, NM(2340), Value(t229950), SITE(145091)); t229950; });
(void)({ const Value t229951 = self; ({ const Value t229952[] = {t_93376}; invoke(t229951, NM(458), SITE(145092), t229952, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t229957 = get(self, NM(2858), SITE(145093)); !truthy(t229957) ? t229957 : Value(less(({ const Value t229953 = get(self, NM(2858), SITE(145094)); const Value t229955 = get(t229953, NM(122), SITE(145095)); const Value t229956 = add(t229955, dt_93377); set(t229953, NM(122), t229956, SITE(145096)); t229956; }), Value(4.2), 1)); }))) {
(void)({ const Value t229958 = null; set(self, NM(2858), t229958, SITE(145097)); t229958; });
}
if (truthy(({ const Value t229967 = ({ const Value t229964 = ({ const Value t229963 = ({ const Value t229962 = ({ const Value t229961 = ({ const Value t229960 = ({ const Value t229959 = get(self, NM(1659), SITE(145098)); !truthy(t229959) ? t229959 : Value(!truthy(get(self, NM(1982), SITE(145099)))); }); !truthy(t229960) ? t229960 : Value(!truthy(get(self, NM(75), SITE(145100)))); }); !truthy(t229961) ? t229961 : Value(less(get(t_93376, NM(2071), SITE(145101)), Value(0.0), 1)); }); !truthy(t229962) ? t229962 : Value(less(get(t_93376, NM(1840), SITE(145102)), Value(0.0), 1)); }); !truthy(t229963) ? t229963 : Value(less(get(t_93376, NM(1847), SITE(145103)), Value(0.0), 1)); }); !truthy(t229964) ? t229964 : Value(less(get(t_93376, NM(2378), SITE(145104)), Value(0.0), 1)); }); !truthy(t229967) ? t229967 : Value(less(({ const Value t229966 = ({ const Value t229965 = get(t_93376, NM(547), SITE(145105)); !t229965.none() ? t229965 : get(t_93376, NM(2647), SITE(145106)); }); !t229966.none() ? t229966 : Value(0.0); }), Value(0.05), 1)); }))) {
{
(void)({ const double t229968 = 0.0; set(get(self, NM(129), SITE(145107)), NM(54), Value(t229968), SITE(145108)); t229968; });
(void)({ const Value t229969 = null; set(self, NM(1659), t229969, SITE(145109)); t229969; });
(void)({ const bool t229970 = true; set(ps_93380, NM(1102), Value(t229970), SITE(145110)); t229970; });
(void)({ const double t229972 = ({ const double t229971 = 0.0; set(self, NM(3429), Value(t229971), SITE(145111)); t229971; }); set(self, NM(3428), Value(t229972), SITE(145112)); t229972; });
(void)({ const bool t229973 = false; set(self, NM(2340), Value(t229973), SITE(145113)); t229973; });
(void)({ const double t229974 = 0.0; set(self, NM(3426), Value(t229974), SITE(145114)); t229974; });
}
}
if (truthy(({ const Value t229980 = ({ const Value t229976 = ({ const bool t229975 = less(get(self, NM(422), SITE(145115)), Value(1.0), 1); !t229975 ? Value(t229975) : get(self, NM(1659), SITE(145116)); }); !truthy(t229976) ? t229976 : Value(!truthy(get(self, NM(872), SITE(145117)))); }); !truthy(t229980) ? t229980 : ({ const Value t229979 = get(self, NM(2095), SITE(145118)); truthy(t229979) ? t229979 : ({ const Value t229977 = self; ({ const Value t229978[] = {t_93376}; invoke(t229977, NM(1721), SITE(145119), t229978, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t229981 = self; ({ const Value t229982[] = {dt_93377}; invoke(t229981, NM(3473), SITE(145120), t229982, uint32_t(1)); }); });
}
(void)({ const Value t229983 = self; ({ const Value t229984[] = {t_93376, dt_93377}; invoke(t229983, NM(687), SITE(145121), t229984, uint32_t(2)); }); });
return undefined;
}
// bits 140644
Value w16097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94299 = c[0]; Value q2_94300 = c[1]; 
Value f3_94301 = get(self, NM(509), SITE(147471)); Value B12_94302 = ({ Value t232593; t232593 = ({ const Value t232594 = f3_94301; if (t232594.none()) goto L232592; get(t232594, NM(799), SITE(147472)); }); L232592: t232593; });
if (!truthy(B12_94302)) {
return undefined;
}
Value H6_94303 = ({ const Value t232596 = self; Value t232595 = get(t232596, NM(2881), SITE(147473)); if (!truthy(t232595)) { t232595 = ({ const Value t232597[] = {Value(1500.0)}; construct(G.Heap_3588, t232597, uint32_t(1)); }); set(t232596, NM(2881), t232595, SITE(147474)); } t232595; }); Value e_94304 = get(A3_94299, NM(805), SITE(147475));
(void)({ const double t232598 = 0.0; set(H6_94303, NM(115), Value(t232598), SITE(147476)); t232598; });
Value body3_94305 = get(self, NM(267), SITE(147477)); Value COL2_94306 = made(SHAPE(2220), {listed({Value(196.0), Value(214.0), Value(222.0)}), listed({Value(128.0), Value(138.0), Value(146.0)}), listed({Value(30.0), Value(33.0), Value(36.0)}), listed({Value(160.0), Value(170.0), Value(176.0)}), listed({Value(186.0), Value(194.0), Value(198.0)}), listed({Value(24.0), Value(27.0), Value(30.0)}), listed({Value(190.0), Value(198.0), Value(203.0)}), listed({Value(116.0), Value(126.0), Value(134.0)}), null, listed({Value(40.0), Value(48.0), Value(56.0)}), listed({Value(150.0), Value(160.0), Value(166.0)}), listed({Value(168.0), Value(178.0), Value(184.0)}), listed({Value(30.0), Value(33.0), Value(36.0)})});
{ double i_94307 = 0.0;
for (; ({ double t232600 = i_94307; less(Value(t232600), lengthOf(B12_94302, SITE(147478)), 0); }); (void)(i_94307 = (i_94307 + 11.0))) {
if (less(element(B12_94302, (i_94307 + 9.0)), Value(0.0), 1)) {
{
double j_94308 = ((i_94307 / 11.0) * 3.0); Value ty_94309 = element(B12_94302, (i_94307 + 8.0)); Value o_94310 = ({ const Value t232601 = self; ({ const Value t232602[] = {A3_94299, q2_94300, element(B12_94302, i_94307), element(get(f3_94301, NM(623), SITE(147479)), j_94308), element(B12_94302, (i_94307 + 1.0))}; invoke(t232601, NM(53), SITE(147480), t232602, uint32_t(5)); }); }); double dx_94311 = ({ Value t232603 = element(o_94310, 0.0); (num(t232603) - num(element(e_94304, 0.0))); }); double dy_94312 = ({ Value t232604 = element(o_94310, 1.0); (num(t232604) - num(element(e_94304, 1.0))); }); double dz_94313 = ({ Value t232605 = element(o_94310, 2.0); (num(t232605) - num(element(e_94304, 2.0))); }); double d_94314 = ((dx_94311 * dx_94311) + (dz_94313 * dz_94313));
if (((d_94314 > 14400.0) || (d_94314 < 1.4))) {
continue;
}
Value a2_94315 = element(B12_94302, (i_94307 + 6.0)); Value b_94316 = element(B12_94302, (i_94307 + 7.0)); Value c2_94317 = ({ const Value t232606 = element(COL2_94306, ty_94309); truthy(t232606) ? t232606 : body3_94305; }); Value h4_94318 = get(({ const Value t232607 = get(A3_94299, NM(1433), SITE(147481)); ({ const Value t232608[] = {({ Value t232609 = get(q2_94300, NM(53), SITE(147482)); add(t232609, element(B12_94302, i_94307)); }), Value(object())}; invoke(t232607, NM(53), SITE(147483), t232608, uint32_t(2)); }); }), NM(95), SITE(147484)); Value y_94319 = add(h4_94318, ((equal(ty_94309, get(G.BIT_3475, NM(539), SITE(147489))) || equal(ty_94309, get(G.BIT_3475, NM(750), SITE(147490)))) ? Value(({ double t232611 = (0.25 * std::sin(num(element(get(f3_94301, NM(623), SITE(147485)), (j_94308 + 2.0))))); (t232611 + (equal(ty_94309, get(G.BIT_3475, NM(750), SITE(147487))) ? (0.6 * std::sin(num(({ double t232610 = (num(element(B12_94302, (i_94307 + 4.0))) * 0.35); add(Value(t232610), element(get(f3_94301, NM(623), SITE(147486)), (j_94308 + 2.0))); })))) : 0.0)); })) : element(get(f3_94301, NM(623), SITE(147488)), (j_94308 + 2.0)))); Value F6_94320 = listed({Value(std::sin(num(y_94319))), Value(0.0), Value((-std::cos(num(y_94319))))}); Value R3_94321 = listed({Value(std::cos(num(y_94319))), Value(0.0), Value(std::sin(num(y_94319)))});
Value st4_94322 = element(B12_94302, (i_94307 + 9.0)); bool lying5_94323 = less(st4_94322, Value(1.0), 1); bool disc_94324 = (((equal(ty_94309, get(G.BIT_3475, NM(539), SITE(147491))) || equal(ty_94309, get(G.BIT_3475, NM(750), SITE(147492)))) || equal(ty_94309, get(G.BIT_3475, NM(596), SITE(147493)))) || equal(ty_94309, get(G.BIT_3475, NM(35), SITE(147494))));

if (disc_94324) {
{
double wide4_94345 = ((equal(ty_94309, get(G.BIT_3475, NM(596), SITE(147496))) || equal(ty_94309, get(G.BIT_3475, NM(35), SITE(147497)))) ? 0.015 : (equal(ty_94309, get(G.BIT_3475, NM(539), SITE(147495))) ? 0.1 : 0.08)); double N8_94346 = 10.0; Value E12_94347 = F6_94320; Value E2_94348 = (lying5_94323 ? R3_94321 : listed({Value(0.0), Value(1.0), Value(0.0)})); Value E32_94349 = (lying5_94323 ? listed({Value(0.0), Value(1.0), Value(0.0)}) : R3_94321); Value rim4_94350 = (equal(ty_94309, get(G.BIT_3475, NM(539), SITE(147499))) ? listed({Value(150.0), Value(158.0), Value(164.0)}) : (equal(ty_94309, get(G.BIT_3475, NM(750), SITE(147498))) ? null : c2_94317));
{ double n3_94351 = 0.0;
for (; (n3_94351 < N8_94346); (n3_94351 = (n3_94351 + 1.0))) {
{
double t0_94352 = ({ double t232614 = (-num(element(B12_94302, (i_94307 + 4.0)))); (t232614 + (({ double t232613 = n3_94351; (t232613 * G.TAU63_4285); }) / N8_94346)); }); double t1_94353 = (t0_94352 + (G.TAU63_4285 / N8_94346)); double c0_94354 = (std::cos(t0_94352) * num(a2_94315)); double s0_94355 = (std::sin(t0_94352) * num(a2_94315)); double c1_94356 = (std::cos(t1_94353) * num(a2_94315)); double s1_94357 = (std::sin(t1_94353) * num(a2_94315));
(void)({ const Value t232615 = H6_94303; ({ const Value t232616[] = {f16098(c0_94354, s0_94355, (-wide4_94345), E12_94347, E2_94348, E32_94349, dx_94311, dy_94312, dz_94313), f16098(c1_94356, s1_94357, (-wide4_94345), E12_94347, E2_94348, E32_94349, dx_94311, dy_94312, dz_94313), f16098(c1_94356, s1_94357, wide4_94345, E12_94347, E2_94348, E32_94349, dx_94311, dy_94312, dz_94313), f16098(c0_94354, s0_94355, wide4_94345, E12_94347, E2_94348, E32_94349, dx_94311, dy_94312, dz_94313), f16099(c2_94317, Value((0.75 + (0.4 * Jmax(0.0, std::sin(t0_94352))))))}; invoke(t232615, NM(1626), SITE(147500), t232616, uint32_t(5)); }); });
double m3_94358 = (equal(ty_94309, get(G.BIT_3475, NM(750), SITE(147502))) ? 0.58 : (equal(ty_94309, get(G.BIT_3475, NM(539), SITE(147501))) ? 0.66 : 0.02));
for (Walk t232617(listed({Value((-1.0)), Value(1.0)})); t232617.next();) { Value s2_94359 = t232617.now();
{
(void)({ const Value t232618 = H6_94303; ({ const Value t232619[] = {f16098(c0_94354, s0_94355, (num(s2_94359) * wide4_94345), E12_94347, E2_94348, E32_94349, dx_94311, dy_94312, dz_94313), f16098(c1_94356, s1_94357, (num(s2_94359) * wide4_94345), E12_94347, E2_94348, E32_94349, dx_94311, dy_94312, dz_94313), f16098((c1_94356 * m3_94358), (s1_94357 * m3_94358), (num(s2_94359) * wide4_94345), E12_94347, E2_94348, E32_94349, dx_94311, dy_94312, dz_94313), f16098((c0_94354 * m3_94358), (s0_94355 * m3_94358), (num(s2_94359) * wide4_94345), E12_94347, E2_94348, E32_94349, dx_94311, dy_94312, dz_94313), f16099(c2_94317, Value(((equal(ty_94309, get(G.BIT_3475, NM(596), SITE(147503))) || equal(ty_94309, get(G.BIT_3475, NM(35), SITE(147504)))) ? (truthy(double(i32(n3_94351) & i32(1.0))) ? 0.8 : 1.05) : 0.9)))}; invoke(t232618, NM(1626), SITE(147505), t232619, uint32_t(5)); }); });
if (truthy(({ const Value t232620 = rim4_94350; !truthy(t232620) ? t232620 : Value(equal(ty_94309, get(G.BIT_3475, NM(539), SITE(147506)))); }))) {
(void)({ const Value t232621 = H6_94303; ({ const Value t232622[] = {f16098((c0_94354 * m3_94358), (s0_94355 * m3_94358), (num(s2_94359) * wide4_94345), E12_94347, E2_94348, E32_94349, dx_94311, dy_94312, dz_94313), f16098((c1_94356 * m3_94358), (s1_94357 * m3_94358), (num(s2_94359) * wide4_94345), E12_94347, E2_94348, E32_94349, dx_94311, dy_94312, dz_94313), f16098((c1_94356 * 0.05), (s1_94357 * 0.05), ((num(s2_94359) * wide4_94345) * 0.7), E12_94347, E2_94348, E32_94349, dx_94311, dy_94312, dz_94313), f16098((c0_94354 * 0.05), (s0_94355 * 0.05), ((num(s2_94359) * wide4_94345) * 0.7), E12_94347, E2_94348, E32_94349, dx_94311, dy_94312, dz_94313), f16099(rim4_94350, Value((truthy(double(i32(n3_94351) & i32(1.0))) ? 0.5 : 1.0)))}; invoke(t232621, NM(1626), SITE(147507), t232622, uint32_t(5)); }); });
}
}
}
}
} }
continue;
}
}
double S37_94327 = std::sin(num(element(B12_94302, (i_94307 + 4.0)))); double K_94328 = std::cos(num(element(B12_94302, (i_94307 + 4.0)))); Value E1_94329 = listed({Value((num(element(F6_94320, 0.0)) * K_94328)), Value(S37_94327), Value((num(element(F6_94320, 2.0)) * K_94328))}); Value E3_94330 = listed({Value(((-num(element(F6_94320, 0.0))) * S37_94327)), Value(K_94328), Value(((-num(element(F6_94320, 2.0))) * S37_94327))}); double across2_94331 = (equal(ty_94309, get(G.BIT_3475, NM(3162), SITE(147516))) ? (num(get(get(self, NM(128), SITE(147508)), NM(4), SITE(147509))) * 0.46) : (equal(ty_94309, get(G.BIT_3475, NM(581), SITE(147515))) ? 0.8 : ((((equal(ty_94309, get(G.BIT_3475, NM(715), SITE(147511))) || equal(ty_94309, get(G.BIT_3475, NM(3161), SITE(147512)))) || equal(ty_94309, get(G.BIT_3475, NM(3450), SITE(147513)))) || equal(ty_94309, get(G.BIT_3475, NM(1407), SITE(147514)))) ? (num(b_94316) * 0.7) : (equal(ty_94309, get(G.BIT_3475, NM(1169), SITE(147510))) ? 0.07 : (num(a2_94315) * 0.42))))); double L1_94332 = (equal(ty_94309, get(G.BIT_3475, NM(3162), SITE(147517))) ? 0.1 : (num(a2_94315) * 0.5)); double t_94333 = (equal(ty_94309, get(G.BIT_3475, NM(266), SITE(147519))) ? 0.003 : (equal(ty_94309, get(G.BIT_3475, NM(3157), SITE(147518))) ? 0.008 : Jmin(0.05, (num(b_94316) * 0.5)))); Value tone3_94334 = ({ const Value t232623[] = {Value((0.86 + (0.2 * num(element(E3_94330, 1.0))))), Value(0.6), Value(1.08)}; call(G.clamp19_4282, undefined, t232623, uint32_t(3)); });
double skew_94335 = ((equal(ty_94309, get(G.BIT_3475, NM(3157), SITE(147520))) || equal(ty_94309, get(G.BIT_3475, NM(266), SITE(147521)))) ? 0.45 : 0.0);
(void)({ const Value t232624 = H6_94303; ({ const Value t232625[] = {f16098((-L1_94332), (-across2_94331), t_94333, E1_94329, R3_94321, E3_94330, dx_94311, dy_94312, dz_94313), f16098(L1_94332, ((-across2_94331) * (1.0 - skew_94335)), t_94333, E1_94329, R3_94321, E3_94330, dx_94311, dy_94312, dz_94313), f16098((L1_94332 * (1.0 - skew_94335)), across2_94331, t_94333, E1_94329, R3_94321, E3_94330, dx_94311, dy_94312, dz_94313), f16098(((-L1_94332) * 0.8), (across2_94331 * 0.8), t_94333, E1_94329, R3_94321, E3_94330, dx_94311, dy_94312, dz_94313), f16099(c2_94317, tone3_94334)}; invoke(t232624, NM(1626), SITE(147522), t232625, uint32_t(5)); }); });
if (!equal(ty_94309, get(G.BIT_3475, NM(266), SITE(147523)))) {
{
(void)({ const Value t232626 = H6_94303; ({ const Value t232627[] = {f16098((-L1_94332), (-across2_94331), (-t_94333), E1_94329, R3_94321, E3_94330, dx_94311, dy_94312, dz_94313), f16098(L1_94332, ((-across2_94331) * (1.0 - skew_94335)), (-t_94333), E1_94329, R3_94321, E3_94330, dx_94311, dy_94312, dz_94313), f16098((L1_94332 * (1.0 - skew_94335)), across2_94331, (-t_94333), E1_94329, R3_94321, E3_94330, dx_94311, dy_94312, dz_94313), f16098(((-L1_94332) * 0.8), (across2_94331 * 0.8), (-t_94333), E1_94329, R3_94321, E3_94330, dx_94311, dy_94312, dz_94313), ({ Value t232628 = (equal(ty_94309, get(G.BIT_3475, NM(3157), SITE(147524))) ? listed({Value(70.0), Value(74.0), Value(78.0)}) : c2_94317); f16099(t232628, Value((num(tone3_94334) * 0.7))); })}; invoke(t232626, NM(1626), SITE(147525), t232627, uint32_t(5)); }); });
if ((t_94333 > 0.01)) {
{
(void)({ const Value t232629 = H6_94303; ({ const Value t232630[] = {f16098((-L1_94332), (-across2_94331), (-t_94333), E1_94329, R3_94321, E3_94330, dx_94311, dy_94312, dz_94313), f16098((-L1_94332), (-across2_94331), t_94333, E1_94329, R3_94321, E3_94330, dx_94311, dy_94312, dz_94313), f16098(((-L1_94332) * 0.8), (across2_94331 * 0.8), t_94333, E1_94329, R3_94321, E3_94330, dx_94311, dy_94312, dz_94313), f16098(((-L1_94332) * 0.8), (across2_94331 * 0.8), (-t_94333), E1_94329, R3_94321, E3_94330, dx_94311, dy_94312, dz_94313), f16099(c2_94317, Value(0.8))}; invoke(t232629, NM(1626), SITE(147526), t232630, uint32_t(5)); }); });
(void)({ const Value t232631 = H6_94303; ({ const Value t232632[] = {f16098(L1_94332, ((-across2_94331) * (1.0 - skew_94335)), (-t_94333), E1_94329, R3_94321, E3_94330, dx_94311, dy_94312, dz_94313), f16098(L1_94332, ((-across2_94331) * (1.0 - skew_94335)), t_94333, E1_94329, R3_94321, E3_94330, dx_94311, dy_94312, dz_94313), f16098((L1_94332 * (1.0 - skew_94335)), across2_94331, t_94333, E1_94329, R3_94321, E3_94330, dx_94311, dy_94312, dz_94313), f16098((L1_94332 * (1.0 - skew_94335)), across2_94331, (-t_94333), E1_94329, R3_94321, E3_94330, dx_94311, dy_94312, dz_94313), f16099(c2_94317, Value(0.7))}; invoke(t232631, NM(1626), SITE(147527), t232632, uint32_t(5)); }); });
}
}
}
}
}
}
} }
if (!truthy(get(H6_94303, NM(115), SITE(147528)))) {
return undefined;
}
(void)({ const Value t232633 = get(A3_94299, NM(312), SITE(147529)); ({ const Value t232634[] = {TX(1763)}; invoke(t232633, NM(599), SITE(147530), t232634, uint32_t(1)); }); });
(void)({ const Value t232635 = get(A3_94299, NM(312), SITE(147531)); ({ const Value t232636[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t232635, NM(179), SITE(147532), t232636, uint32_t(2)); }); });
(void)({ const Value t232637 = get(A3_94299, NM(312), SITE(147533)); ({ const Value t232638[] = {TX(2490), Value(1.0)}; invoke(t232637, NM(179), SITE(147534), t232638, uint32_t(2)); }); });
(void)({ const Value t232639 = get(A3_94299, NM(312), SITE(147535)); ({ const Value t232640[] = {TX(1763), get(H6_94303, NM(181), SITE(147536)), Value((num(get(H6_94303, NM(115), SITE(147537))) * 6.0))}; invoke(t232639, NM(790), SITE(147538), t232640, uint32_t(3)); }); });
return undefined;
}
// m3 141346
Value f16175(Value a2_94700, Value b_94701, double e_94698) { 
return add(a2_94700, Value(((num(b_94701) - num(a2_94700)) * e_94698)));
}
// function 143188
Value w16349(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value n3_95259 = c.fn->held_()[0];   
if (truthy(({ const Value t235829 = n3_95259; const double t235831 = num(get(t235829, NM(2070), SITE(150683))); const double t235832 = (t235831 + 1.0); set(t235829, NM(2070), Value(t235832), SITE(150684)); t235831; }))) {
return undefined;
}
(void)({ const Value t235833 = self; ({ const Value t235834[] = {Value(0.3)}; invoke(t235833, NM(3348), SITE(150685), t235834, uint32_t(1)); }); });
(void)({ const Value t235835 = self; ({ const Value t235836[] = {Value(0.35), Value(1.0), TX(13990), made(SHAPE(2267), {add(Value(0.5), ({ const Value t235837 = self; invoke(t235837, NM(1269), SITE(150686), nullptr, uint32_t(0)); }))})}; invoke(t235835, NM(3597), SITE(150687), t235836, uint32_t(4)); }); });
(void)({ const Value t235838 = self; ({ const Value t235839[] = {Value(0.75), Value(1.0), listed({TX(791), TX(1220), TX(13975), TX(791)}), made(SHAPE(2265), {Value(0.35)})}; invoke(t235838, NM(3597), SITE(150688), t235839, uint32_t(4)); }); });
return undefined;
}
// work 143720
Value w16421(const Call& c) { Globals& G = *now_; (void)c;     Value e_95501 = c[0]; 
return Value(({ double t236665 = (equal(get(e_95501, NM(1901), SITE(151499)), Value(6.0)) ? (0.35 * num(({ const Value t236658[] = {e_95501, Value(8.0), Value(13.0)}; call(G.hours_4392, undefined, t236658, uint32_t(3)); }))) : ({ Value t236663 = ({ const Value t236659[] = {e_95501}; call(G.week_4393, undefined, t236659, uint32_t(1)); }); (num(t236663) * num(({ Value t236662 = ({ const Value t236660[] = {e_95501, Value(7.2), Value(11.9)}; call(G.hours_4392, undefined, t236660, uint32_t(3)); }); add(t236662, ({ const Value t236661[] = {e_95501, Value(13.0), Value(16.9)}; call(G.hours_4392, undefined, t236661, uint32_t(3)); })); }))); })); (t236665 * num(({ const Value t236664[] = {get(e_95501, NM(262), SITE(151500)), Value(0.0), Value(4.0)}; call(G.up3_4389, undefined, t236664, uint32_t(3)); }))); }));
}
// function 143817
Value w16510(const Call& c) { Globals& G = *now_; (void)c;     Value e_95592 = c[0]; 
return Value(({ double t237322 = ({ double t237319 = ({ Value t237317 = ({ const Value t237315[] = {e_95592, TX(14023), TX(1903), TX(7989), TX(14024), TX(14030)}; call(G.at12_4391, undefined, t237315, uint32_t(6)); }); (num(t237317) * (truthy(({ const Value t237316 = get(e_95592, NM(1328), SITE(151820)); truthy(t237316) ? t237316 : Value(less(get(e_95592, NM(103), SITE(151821)), Value(0.1), 1)); })) ? 1.4 : 0.25)); }); (t237319 * num(({ Value t237318 = get(e_95592, NM(326), SITE(151822)); add(t237318, Value((0.9 * num(get(e_95592, NM(3665), SITE(151823)))))); }))); }); (t237322 * num((equal(get(e_95592, NM(376), SITE(151825)), TX(14024)) ? Value(1.0) : ({ const Value t237320 = e_95592; ({ const Value t237321[] = {Value(270.0), Value(95.0)}; invoke(t237320, NM(395), SITE(151824), t237321, uint32_t(2)); }); })))); }));
}
// function 143830
Value w16522(const Call& c) { (void)c;     Value e_95604 = c[0]; 
return Value((({ Value t237394 = ({ Value t237392 = ({ const Value t237388 = e_95604; ({ const Value t237389[] = {TX(8154)}; invoke(t237388, NM(53), SITE(151859), t237389, uint32_t(1)); }); }); add(t237392, Value((0.4 * num(({ const Value t237390 = e_95604; ({ const Value t237391[] = {TX(182)}; invoke(t237390, NM(53), SITE(151860), t237391, uint32_t(1)); }); }))))); }); (num(t237394) * num(({ Value t237393 = get(e_95604, NM(326), SITE(151861)); add(t237393, Value((0.7 * num(get(e_95604, NM(3665), SITE(151862)))))); }))); }) * 0.7));
}
// function 144073
Value w16698(const Call& c) { (void)c;     Value e_95788 = c[0]; 
return Value(({ Value t238532 = ({ const Value t238528 = e_95788; ({ const Value t238529[] = {TX(1799), TX(182), TX(52), TX(1903), TX(7993)}; invoke(t238528, NM(53), SITE(152401), t238529, uint32_t(5)); }); }); (num(t238532) * ({ double t238531 = ({ double t238530 = (num(get(e_95788, NM(3664), SITE(152402))) * 2.0); (t238530 + (num(get(e_95788, NM(3665), SITE(152403))) * 1.8)); }); (t238531 + (0.25 * num(get(e_95788, NM(263), SITE(152404))))); })); }));
}
// function 144089
Value w16714(const Call& c) { (void)c;     Value e_95804 = c[0]; 
return Value((({ double t238627 = ({ double t238625 = (num(({ const Value t238621 = e_95804; ({ const Value t238622[] = {TX(1761)}; invoke(t238621, NM(53), SITE(152453), t238622, uint32_t(1)); }); })) * 1.3); (t238625 + (0.3 * num(({ const Value t238623 = e_95804; ({ const Value t238624[] = {TX(1903), TX(88)}; invoke(t238623, NM(53), SITE(152454), t238624, uint32_t(2)); }); })))); }); (t238627 * num(({ Value t238626 = get(e_95804, NM(263), SITE(152455)); add(t238626, get(e_95804, NM(3665), SITE(152456))); }))); }) * 0.7));
}
// pump 145096
Value w16902(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_96322 = c[0]; Value filling_96323 = c[1]; Value litres_96324 = c[2]; 
Value f3_96325 = get(self, NM(3710), SITE(154323)); bool still12_96326 = less(get(self, NM(1830), SITE(154324)), Value(3.0), 0); bool moon3_96327 = equal(get(self, NM(78), SITE(154325)), TX(1577)); bool old3_96328 = (equal(get(self, NM(78), SITE(154326)), TX(34)) || equal(get(self, NM(78), SITE(154327)), TX(33))); Value on13_96329 = ({ const Value t240831 = filling_96323; truthy(t240831) ? t240831 : Value(equal(state4_96322, TX(657))); }); Value C5_96330 = Value(function(w16903, "C5", 2, {self}, 2));
bool lane3_96331 = (equal(state4_96322, TX(26)) || equal(state4_96322, TX(2748)));
if ((((((old3_96328 && lane3_96331) && !equal(get(self, NM(1200), SITE(154328)), TX(26))) && less(get(self, NM(1830), SITE(154329)), Value(1.0), 1)) && less(get(self, NM(197), SITE(154330)), Value(0.55), 1)) && ({ Value t240833 = get(self, NM(122), SITE(154331)); less(t240833, ({ const Value t240832 = get(get(self, NM(458), SITE(154332)), NM(698), SITE(154333)); !t240832.none() ? t240832 : Value((-1.0)); }), 1); }))) {
{
(void)({ Value t240835 = get(self, NM(458), SITE(154335)); ({ const Value t240834 = add(get(self, NM(122), SITE(154334)), Value(20.0)); set(t240835, NM(698), t240834, SITE(154336)); t240834; }); });
(void)({ const Value t240836 = self; ({ const Value t240837[] = {TX(680), Value(0.1), Value((-13.0)), made(SHAPE(2278), {Value(0.2), Value(0.2)})}; invoke(t240836, NM(3623), SITE(154337), t240837, uint32_t(4)); }); });
(void)({ const Value t240838 = TX(26); set(self, NM(1200), t240838, SITE(154338)); t240838; });
}
} else {
if (!lane3_96331) {
(void)({ const Value t240839 = state4_96322; set(self, NM(1200), t240839, SITE(154339)); t240839; });
}
}
if (truthy(({ const bool t240840 = !truthy(f3_96325); !t240840 ? Value(t240840) : on13_96329; }))) {
{
(void)({ const Value t240841 = made(SHAPE(2328), {Value(still12_96326), Value(false), Value(0.0), Value(0.0), get(self, NM(122), SITE(154340))}); set(self, NM(3710), t240841, SITE(154341)); t240841; });
if (moon3_96327) {
(void)({ const Value t240842[] = {TX(1130), Value(0.2), Value((-14.0))}; call(C5_96330, undefined, t240842, uint32_t(3)); });
}
if (still12_96326) {
{
(void)({ const Value t240843[] = {TX(468), Value(0.05), Value((-11.0))}; call(C5_96330, undefined, t240843, uint32_t(3)); });
(void)({ const Value t240844[] = {TX(120), Value(0.6), Value((-9.0))}; call(C5_96330, undefined, t240844, uint32_t(3)); });
(void)({ const Value t240845[] = {TX(14110), Value(1.65), Value((-8.0))}; call(C5_96330, undefined, t240845, uint32_t(3)); });
}
}
return undefined;
}
}
if (!truthy(f3_96325)) {
return undefined;
}
if (truthy(({ const Value t240846 = filling_96323; !truthy(t240846) ? t240846 : Value(!truthy(get(f3_96325, NM(101), SITE(154342)))); }))) {
{
(void)({ const bool t240847 = true; set(f3_96325, NM(101), Value(t240847), SITE(154343)); t240847; });
if (!truthy(get(f3_96325, NM(2136), SITE(154344)))) {
(void)({ const Value t240848[] = {TX(14111), Value(0.0), Value((-10.0))}; call(C5_96330, undefined, t240848, uint32_t(3)); });
}
(void)({ const bool t240849 = true; set(f3_96325, NM(2136), Value(t240849), SITE(154345)); t240849; });
(void)({ const Value t240850 = get(self, NM(122), SITE(154346)); set(f3_96325, NM(2797), t240850, SITE(154347)); t240850; });
}
}
if (truthy(({ const Value t240852 = ({ const Value t240851 = filling_96323; !truthy(t240851) ? t240851 : Value(less(litres_96324, Value(0.0), 1)); }); !truthy(t240852) ? t240852 : Value(less(litres_96324, Value(5.0), 0)); }))) {
{
(void)({ const Value t240853 = f3_96325; const Value t240855 = get(t240853, NM(2102), SITE(154348)); const Value t240856 = add(t240855, litres_96324); set(t240853, NM(2102), t240856, SITE(154349)); t240856; });
(void)({ const Value t240857 = f3_96325; const Value t240859 = get(t240857, NM(785), SITE(154350)); const Value t240860 = add(t240859, litres_96324); set(t240857, NM(785), t240860, SITE(154351)); t240860; });
if (truthy(({ const Value t240863 = ({ const bool t240861 = old3_96328; !t240861 ? Value(t240861) : get(f3_96325, NM(523), SITE(154352)); }); !truthy(t240863) ? t240863 : Value(({ Value t240862 = get(f3_96325, NM(785), SITE(154353)); less(t240862, Value(G.GALLON_4425), 3); })); }))) {
{
(void)({ const Value t240864 = f3_96325; const Value t240866 = get(t240864, NM(785), SITE(154354)); const double t240867 = (num(t240866) - G.GALLON_4425); set(t240864, NM(785), Value(t240867), SITE(154355)); t240867; });
(void)({ const Value t240868[] = {TX(14112), Value(0.0), Value((-17.0)), made(SHAPE(2329), {Value(0.1)})}; call(C5_96330, undefined, t240868, uint32_t(4)); });
}
}
}
}
if (truthy(({ const Value t240869 = get(f3_96325, NM(101), SITE(154356)); !truthy(t240869) ? t240869 : Value(!truthy(filling_96323)); }))) {
{
(void)({ const bool t240870 = false; set(f3_96325, NM(101), Value(t240870), SITE(154357)); t240870; });
(void)({ const Value t240873 = ({ const Value t240871 = get(self, NM(445), SITE(154358)); ({ const Value t240872[] = {Value(function(w16904, "", 1, {}, 2))}; invoke(t240871, NM(52), SITE(154359), t240872, uint32_t(1)); }); }); set(self, NM(445), t240873, SITE(154360)); t240873; });
(void)({ const Value t240874[] = {TX(14113), Value(0.0), Value((-10.0))}; call(C5_96330, undefined, t240874, uint32_t(3)); });
(void)({ const Value t240875 = get(self, NM(122), SITE(154361)); set(f3_96325, NM(479), t240875, SITE(154362)); t240875; });
}
}
if (truthy(({ const bool t240876 = !still12_96326; !t240876 ? Value(t240876) : get(f3_96325, NM(523), SITE(154363)); }))) {
{
(void)({ const Value t240879 = ({ const Value t240877 = get(self, NM(445), SITE(154364)); ({ const Value t240878[] = {Value(function(w16905, "", 1, {}, 2))}; invoke(t240877, NM(52), SITE(154365), t240878, uint32_t(1)); }); }); set(self, NM(445), t240879, SITE(154366)); t240879; });
(void)({ const Value t240880 = null; set(self, NM(3710), t240880, SITE(154367)); t240880; });
return undefined;
}
}
if ((!truthy(on13_96329) && !truthy(get(f3_96325, NM(382), SITE(154368))))) {
{
(void)({ const bool t240881 = true; set(f3_96325, NM(382), Value(t240881), SITE(154369)); t240881; });
(void)({ const Value t240884 = ({ const Value t240882 = get(self, NM(445), SITE(154370)); ({ const Value t240883[] = {Value(function(w16906, "", 1, {}, 2))}; invoke(t240882, NM(52), SITE(154371), t240883, uint32_t(1)); }); }); set(self, NM(445), t240884, SITE(154372)); t240884; });
if (truthy(get(f3_96325, NM(523), SITE(154373)))) {
{
if (truthy(({ const Value t240886 = ({ const Value t240885 = get(f3_96325, NM(2136), SITE(154374)); !truthy(t240885) ? t240885 : Value(less(get(f3_96325, NM(2102), SITE(154375)), Value(1.0), 1)); }); !truthy(t240886) ? t240886 : Value(!moon3_96327); }))) {
(void)({ const Value t240887[] = {TX(14114), Value(1.0), Value((-20.0))}; call(C5_96330, undefined, t240887, uint32_t(3)); });
}
if (truthy(({ const Value t240889 = get(f3_96325, NM(2136), SITE(154376)); truthy(t240889) ? t240889 : Value((({ Value t240888 = get(self, NM(122), SITE(154377)); (num(t240888) - num(get(f3_96325, NM(100), SITE(154378)))); }) > 1.6)); }))) {
{
(void)({ const Value t240890[] = {TX(2743), Value(1.5), Value((-9.0))}; call(C5_96330, undefined, t240890, uint32_t(3)); });
(void)({ const Value t240891[] = {TX(2111), Value(2.7), Value((-9.0))}; call(C5_96330, undefined, t240891, uint32_t(3)); });
(void)({ const Value t240892[] = {TX(1405), Value(4.1), Value((-10.0))}; call(C5_96330, undefined, t240892, uint32_t(3)); });
}
}
if (moon3_96327) {
(void)({ const Value t240893[] = {TX(1130), Value(5.0), Value((-14.0))}; call(C5_96330, undefined, t240893, uint32_t(3)); });
}
}
}
(void)({ const Value t240895 = ({ Value t240894 = get(self, NM(122), SITE(154379)); add(t240894, Value((truthy(get(f3_96325, NM(523), SITE(154380))) ? 5.5 : 1.0))); }); set(f3_96325, NM(75), t240895, SITE(154381)); t240895; });
}
}
if (truthy(on13_96329)) {
(void)({ const bool t240896 = false; set(f3_96325, NM(382), Value(t240896), SITE(154382)); t240896; });
} else {
if (({ Value t240898 = get(self, NM(122), SITE(154383)); less(t240898, ({ const Value t240897 = get(f3_96325, NM(75), SITE(154384)); !t240897.none() ? t240897 : Value(0.0); }), 1); })) {
(void)({ const Value t240899 = null; set(self, NM(3710), t240899, SITE(154385)); t240899; });
}
}
return undefined;
}
// function 145142
Value w16906(const Call& c) { (void)c;     Value p_96338 = c[0]; 
return Value((!equal(get(p_96338, NM(2093), SITE(154390)), TX(204)) || equal(get(p_96338, NM(135), SITE(154391)), TX(14113))));
}
// function 145250
Value w16918(const Call& c) { (void)c;   const Value H6_96362 = c.fn->held_()[0]; const double few_96366 = num(c.fn->held_()[1]);  Value k2_96381 = c[0]; 
return Value(equal(element(element(H6_96362, k2_96381), 0.0), Value(few_96366)));
}
// take3 146293
static Sleeper g17036(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on13_96828 = c.fn->held_()[0]; Box* first3_96830 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Value who4_96835 = c[0]; Value file2_96836 = c[1]; Value clips2_96837 = c[2]; Value rate_96838 = c[3]; 
Value raw_96839 = (co_await Wait{({ const Value t242593 = ({ const Value t242592[] = {f17035(file2_96836)}; call(global(NM(1208), SITE(156018)), undefined, t242592, uint32_t(1)); }); ({ const Value t242594[] = {Value(function(w17037, "", 1, {file2_96836}, 2))}; invoke(t242593, NM(1219), SITE(156019), t242594, uint32_t(1)); }); })});
if (!truthy(call(on13_96828, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
Value map_96840 = Value(object());
if (truthy(first3_96830->v)) {
(void)({ const Value t242595 = Value(object()); set(self, NM(167), t242595, SITE(156020)); t242595; });
}
Value g_96841 = ({ const Value t242597 = get(self, NM(167), SITE(156021)); const Value t242598 = who4_96835; Value t242596 = element(t242597, t242598); if (!truthy(t242596)) { t242596 = Value(object()); put(t242597, t242598, t242596); } t242596; });
for (Walk t242599(clips2_96837); t242599.next();) { const Value t242600 = listOf(t242599.now()); Value id_96843 = element(t242600, 0.0); const Value t242601 = listOf(element(t242600, 1.0)); Value s2_96844 = element(t242601, 0.0); Value len2_96845 = element(t242601, 1.0); Value t242602 = element(t242601, 2.0); if (t242602.undef()) t242602 = Value(1.0); Value rank_96846 = t242602; Value t242603 = element(t242601, 3.0); if (t242603.undef()) t242603 = TX(2382); Value mood_96847 = t242603; Value t242604 = element(t242601, 4.0); if (t242604.undef()) t242604 = Value(0.2); Value wild3_96848 = t242604; Value t242605 = element(t242601, 5.0); if (t242605.undef()) t242605 = Value(0.0); Value part_96849 = t242605;
{
Value dot3_96850 = ({ const Value t242606 = id_96843; ({ const Value t242607[] = {TX(2801)}; invoke(t242606, NM(1031), SITE(156022), t242607, uint32_t(1)); }); }); Value grp_96851 = (less(dot3_96850, Value(0.0), 1) ? ({ const Value t242608 = id_96843; ({ const Value t242609[] = {Value(0.0), dot3_96850}; invoke(t242608, NM(211), SITE(156023), t242609, uint32_t(2)); }); }) : id_96843);
(void)({ Value t242611 = add(add(who4_96835, TX(115)), id_96843); ({ const Value t242610 = listed({s2_96844, len2_96845}); put(map_96840, t242611, t242610); t242610; }); });
(void)({ const Value t242615 = ({ const Value t242613 = g_96841; const Value t242614 = grp_96851; Value t242612 = element(t242613, t242614); if (!truthy(t242612)) { t242612 = Value(array()); put(t242613, t242614, t242612); } t242612; }); ({ const Value t242616[] = {made(SHAPE(2356), {add(add(who4_96835, TX(115)), id_96843), id_96843, len2_96845, mood_96847, wild3_96848, rank_96846, Value(!truthy(part_96849))})}; invoke(t242615, NM(2), SITE(156024), t242616, uint32_t(1)); }); });
}
}
(void)({ const Value t242617 = get(self, NM(182), SITE(156025)); ({ const Value t242618[] = {TX(14127), made(SHAPE(2357), {get(raw_96839, NM(3756), SITE(156026)), map_96840, rate_96838, first3_96830->v})}; invoke(t242617, NM(2318), SITE(156027), t242618, uint32_t(2)); }); });
(void)(first3_96830->v = Value(false));
co_return undefined;
}
Value w17036(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17036(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 146400
Value w17064(const Call& c) { (void)c;     Value c2_96935 = c[0]; 
return get(c2_96935, NM(1041), SITE(156155));
}
// function 146449
Value w17081(const Call& c) { (void)c;     Value w_96971 = c[0]; 
return ({ const Value t242960 = regex(TX(14132), ""); ({ const Value t242961[] = {w_96971}; invoke(t242960, NM(210), SITE(156259), t242961, uint32_t(1)); }); });
}
// function 146559
Value w17121(const Call& c) { (void)c;     Value x_97066 = c[0]; 
return (equal(Value(kindOf(x_97066)), TX(1754)) ? x_97066 : ({ Obj* t243182 = object(2); copyInto(t243182, x_97066); t243182->put(NM(2330), Value(0.63)); Value{t243182}; }));
}
// function 147144
Value w17157(const Call& c) { (void)c;   const Value X_97197 = c.fn->held_()[0];  Value a2_97279 = c[0]; 
return ({ const Value t243905[] = {get(a2_97279, NM(7), SITE(157081))}; call(X_97197, undefined, t243905, uint32_t(1)); });
}
// function 147242
Value w17170(const Call& c) { (void)c;   const Value n3_97342 = c.fn->held_()[0];  Value m3_97343 = c[0]; Value q2_97344 = c[1]; 
Value v_97345 = (truthy(n3_97342) ? Value(({ Value t244046 = element(q2_97344, 1.0); f17162(t244046, element(q2_97344, 0.0)); })) : element(q2_97344, 1.0));
return (less(v_97345, element(m3_97343, 1.0), 1) ? listed({element(q2_97344, 0.0), v_97345}) : m3_97343);
}
// box10 147612
Value f17186(Value a2_97491, double b_97492, double c2_97493, double d_97494, Value f3_97495, double lw_97496, Value x_97480) { Globals& G = *now_; if (missing(lw_97496)) lw_97496 = 0.9; 
(void)({ const Value t244526 = x_97480; invoke(t244526, NM(159), SITE(157552), nullptr, uint32_t(0)); });
(void)({ const Value t244527 = x_97480; ({ const Value t244528[] = {a2_97491, Value(b_97492), Value(c2_97493), Value(d_97494)}; invoke(t244527, NM(214), SITE(157553), t244528, uint32_t(4)); }); });
(void)({ const Value t244529 = f3_97495; set(x_97480, NM(25), t244529, SITE(157554)); t244529; });
(void)({ const Value t244530 = x_97480; invoke(t244530, NM(161), SITE(157555), nullptr, uint32_t(0)); });
if (truthy(lw_97496)) {
{
(void)({ const Value t244531 = G.INK7_4469; set(x_97480, NM(158), t244531, SITE(157556)); t244531; });
(void)({ const double t244532 = lw_97496; set(x_97480, NM(162), Value(t244532), SITE(157557)); t244532; });
(void)({ const Value t244533 = x_97480; invoke(t244533, NM(163), SITE(157558), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// say5 149214
Value w17358(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value send2_98435 = c.fn->held_()[0];  Value k_98447 = c[0]; Value x_98448 = c[1]; Value t247011 = c[2]; if (t247011.undef()) t247011 = Value(0.0); Value near13_98449 = t247011; 
Value w_98450 = element(get(self, NM(2039), SITE(159804)), k_98447);
if (((equal(w_98450, ({ 0.0; undefined; })) || less(Value(std::fabs((num(w_98450) - num(x_98448)))), near13_98449, 1)) || (equal(x_98448, Value(0.0)) && !equal(w_98450, Value(0.0))))) {
{
(void)({ const Value t247012 = x_98448; put(get(self, NM(2039), SITE(159805)), k_98447, t247012); t247012; });
(void)({ const Value t247013[] = {k_98447, x_98448}; call(send2_98435, undefined, t247013, uint32_t(2)); });
}
}
return undefined;
}
// level2 150137
Value w17457(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value x_98704 = c.fn->held_()[0]; const Value FUEL0_98745 = c.fn->held_()[1]; const Value t_98703 = c.fn->held_()[2];  Value X_98838 = c[0]; Value Y_98839 = c[1]; 
Value W8_98840 = get(({ const Value t248534 = x_98704; ({ const Value t248535[] = {FUEL0_98745}; invoke(t248534, NM(26), SITE(161769), t248535, uint32_t(1)); }); }), NM(27), SITE(161770));
(void)({ const Value t248536 = TX(14309); set(x_98704, NM(25), t248536, SITE(161771)); t248536; });
(void)({ const Value t248537 = x_98704; ({ const Value t248538[] = {X_98838, add(Y_98839, Value(4.0)), W8_98840, Value(2.5)}; invoke(t248537, NM(44), SITE(161772), t248538, uint32_t(4)); }); });
(void)({ const Value t248539 = TX(14305); set(x_98704, NM(25), t248539, SITE(161773)); t248539; });
(void)({ const Value t248540 = x_98704; ({ const Value t248541[] = {X_98838, add(Y_98839, Value(4.0)), Value((num(W8_98840) * num(({ const Value t248542[] = {Value(({ Value t248544 = get(t_98703, NM(2378), SITE(161774)); (num(t248544) / num(({ const Value t248543 = get(self, NM(518), SITE(161775)); truthy(t248543) ? t248543 : get(t_98703, NM(2378), SITE(161776)); }))); }))}; call(G.clamp26_4535, undefined, t248542, uint32_t(1)); })))), Value(2.5)}; invoke(t248540, NM(44), SITE(161777), t248541, uint32_t(4)); }); });
return undefined;
}
// still12 150412
Value w17487(const Call& c) { (void)c;      
return Value(false);
}
// ask 151657
Value w17589(const Call& c) { (void)c;      
return listed({TX(14485), listed({listed({TX(3230), TX(14486), TX(14487)}), listed({TX(2783), TX(14488), TX(14489)})})});
}
// act 151708
Value w17607(const Call& c) { (void)c;     Value x_99168 = c[0]; Value k_99169 = c[1]; 
(void)({ const double t249397 = 1.0; set(get(x_99168, NM(181), SITE(162486)), NM(1584), Value(t249397), SITE(162487)); t249397; });
if (equal(k_99169, TX(120))) {
(void)({ const double t249398 = 1.0; set(get(x_99168, NM(181), SITE(162488)), NM(2000), Value(t249398), SITE(162489)); t249398; });
}
return undefined;
}
// only 151717
Value w17610(const Call& c) { (void)c;     Value x_99172 = c[0]; 
return Value(!truthy(get(x_99172, NM(269), SITE(162490))));
}
// none 151882
Value w17659(const Call& c) { (void)c;      
return TX(14795);
}
// tease 152076
Value w17724(const Call& c) { (void)c;      
return TX(15002);
}
// money 152663
Value w17844(const Call& c) { (void)c;     Value v_99403 = c[0]; 
return ({ Value t249591 = add((less(v_99403, Value(0.0), 0) ? TX(4796) : TX(2)), TX(15333)); add(t249591, ({ const Value t249589 = ({ const Value t249588 = Value(std::fabs(Jround(num(v_99403)))); invoke(t249588, NM(986), SITE(162836), nullptr, uint32_t(0)); }); ({ const Value t249590[] = {regex(TX(15334), "g"), TX(1)}; invoke(t249589, NM(1537), SITE(162837), t249590, uint32_t(2)); }); })); });
}
// function 152927
Value w17888(const Call& c) { (void)c;     Value o_99488 = c[0]; const Value t249716 = listOf(c[1]); Value k_99489 = element(t249716, 0.0); Value v_99490 = element(t249716, 1.0); 
return ({ ({ const Value t249718 = add(({ const Value t249717 = element(o_99488, k_99489); truthy(t249717) ? t249717 : Value(0.0); }), v_99490); put(o_99488, k_99489, t249718); t249718; }); (o_99488); });
}
// thirst 153213
Value w17975(const Call& c) { Globals& G = *now_; (void)c;     Value i_99659 = c[0]; 
return ({ const Value t250053 = element(made(SHAPE(2465), {Value(45.0), Value(11.5), Value(33.0), Value(3.0), Value(10.5), Value(6.5), Value(13.5), Value(11.6), Value(7.4), Value(23.0), Value(11.8), Value(17.6), Value(12.6), Value(11.6), Value(7.9), Value(14.6), Value(11.2), Value(15.2), Value(15.8), Value(8.3), Value(9.2), Value(11.4), Value(17.0), Value(23.0), Value(12.4), Value(8.2), Value(8.4), Value(10.6), Value(8.6), Value(13.2), Value(9.4), Value(7.8)}), i_99659); !t250053.none() ? t250053 : ({ const Value t250037[] = {Value((equal(({ Value t250051; t250051 = ({ const Value t250052 = element(G.CARS4_4615, i_99659); if (t250052.none()) goto L250050; get(t250052, NM(56), SITE(163124)); }); L250050: t250051; }), TX(1226)) ? (2.8 + (2.4 * num(({ const Value t250041 = ({ Value t250039; t250039 = ({ const Value t250040 = element(G.T3_4620, i_99659); if (t250040.none()) goto L250038; get(t250040, NM(521), SITE(163121)); }); L250038: t250039; }); truthy(t250041) ? t250041 : Value(0.6); })))) : ({ double t250049 = (3.4 + (1.7 * num(({ const Value t250045 = ({ Value t250043; t250043 = ({ const Value t250044 = element(G.T3_4620, i_99659); if (t250044.none()) goto L250042; get(t250044, NM(521), SITE(163122)); }); L250042: t250043; }); truthy(t250045) ? t250045 : Value(2.0); })))); (t250049 * (truthy(({ Value t250047; t250047 = ({ const Value t250048 = element(G.T3_4620, i_99659); if (t250048.none()) goto L250046; get(t250048, NM(2022), SITE(163123)); }); L250046: t250047; })) ? 0.82 : 1.0)); })))}; call(G.r2_4601, undefined, t250037, uint32_t(1)); }); });
}
// function 153617
Value w18085(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99765 = c.fn->held_()[0];  Value c2_99766 = c[0]; 
return ({ const Value t250234 = ({ const Value t250231[] = {s2_99765, c2_99766}; call(G.fit_4783, undefined, t250231, uint32_t(2)); }); !truthy(t250234) ? t250234 : ({ const Value t250232 = get(c2_99766, NM(1912), SITE(163288)); ({ const Value t250233[] = {Value(function(w18086, "", 1, {}, 2))}; invoke(t250232, NM(55), SITE(163289), t250233, uint32_t(1)); }); }); });
}
// function 154388
Value w18180(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99981 = c.fn->held_()[0];  Value c3_100015 = c[0]; 
return Value((!truthy(get(c3_100015, NM(1915), SITE(164048))) && ({ Value t251281 = get(c3_100015, NM(924), SITE(164049)); less(t251281, ({ const Value t251280[] = {s2_99981}; call(G.stamp2_4718, undefined, t251280, uint32_t(1)); }), 2); })));
}
// no 154436
Value w18184(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100033 = c[0]; Value k_100034 = c[1]; 
(void)({ const Value t251340[] = {s2_100033}; call(G.free2_4792, undefined, t251340, uint32_t(1)); });
Value g_100035 = ({ Value t251341 = get(s2_100033, NM(1935), SITE(164102)); element(t251341, num(k_100034)); });
(void)({ const Value t251342[] = {g_100035, TX(15606)}; call(G.need2_4791, undefined, t251342, uint32_t(2)); });
(void)({ const Value t251343 = get(s2_100033, NM(1935), SITE(164103)); ({ const Value t251344[] = {Value(num(k_100034)), Value(1.0)}; invoke(t251343, NM(318), SITE(164104), t251344, uint32_t(2)); }); });
if (less(get(({ Value t251345 = get(s2_100033, NM(1951), SITE(164105)); element(t251345, get(g_100035, NM(1757), SITE(164106))); }), NM(2042), SITE(164107)), Value(2.0), 1)) {
(void)({ const Value t251346 = ({ Value t251350 = get(s2_100033, NM(1951), SITE(164108)); element(t251350, get(g_100035, NM(1757), SITE(164109))); }); const Value t251348 = get(t251346, NM(2042), SITE(164110)); const Value t251349 = add(t251348, Value(1.0)); set(t251346, NM(2042), t251349, SITE(164111)); t251349; });
}
return undefined;
}
// buyback 154488
Value w18190(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100054 = c[0]; 
Value e_100055 = get(s2_100054, NM(2035), SITE(164170));
(void)({ const Value t251409[] = {({ const bool t251413 = equal(({ Value t251411; t251411 = ({ const Value t251412 = e_100055; if (t251412.none()) goto L251410; get(t251412, NM(1756), SITE(164171)); }); L251410: t251411; }), TX(3342)); !t251413 ? Value(t251413) : get(e_100055, NM(2134), SITE(164172)); }), TX(15634)}; call(G.need2_4791, undefined, t251409, uint32_t(2)); });
(void)({ const Value t251414[] = {s2_100054, get(e_100055, NM(2092), SITE(164173))}; call(G.cash_4794, undefined, t251414, uint32_t(2)); });
(void)f4981(s2_100054, Value((-num(get(e_100055, NM(2092), SITE(164174))))), TX(3317));
(void)({ const bool t251415 = false; set(e_100055, NM(2134), Value(t251415), SITE(164175)); t251415; });
(void)({ const Value t251417 = ({ const Value t251416[] = {s2_100054, get(e_100055, NM(2100), SITE(164176))}; call(G.nameOf_4724, undefined, t251416, uint32_t(2)); }); set(e_100055, NM(2120), t251417, SITE(164177)); t251417; });
(void)({ const Value t251418 = get(e_100055, NM(1714), SITE(164178)); set(e_100055, NM(3895), t251418, SITE(164179)); t251418; });
(void)({ const Value t251420 = add(({ const Value t251419 = get(e_100055, NM(2084), SITE(164180)); truthy(t251419) ? t251419 : Value(0.0); }), Value(1.0)); set(e_100055, NM(2084), t251420, SITE(164181)); t251420; });
(void)({ const Value t251421 = get(e_100055, NM(2039), SITE(164182)); ({ const Value t251422[] = {TX(15635)}; invoke(t251421, NM(2), SITE(164183), t251422, uint32_t(1)); }); });
(void)({ const bool t251423 = true; set(e_100055, NM(2109), Value(t251423), SITE(164184)); t251423; });
(void)({ const Value t251424 = TX(3333); set(e_100055, NM(1756), t251424, SITE(164185)); t251424; });
(void)f5103(s2_100054);
return undefined;
}
// riskOf 154602
Value w18225(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100115 = c[0]; Value car3_100116 = c[1]; 
return ({ const Value t251533[] = {Value(Jmax(250.0, ({ double t251534 = f4985(car3_100116); (t251534 * (0.1 + (0.05 * num(get(s2_100115, NM(2028), SITE(164283)))))); })))}; call(G.round52_4605, undefined, t251533, uint32_t(1)); });
}
// gain 154830
Value w18238(const Call& c) { (void)c;     Value s2_100141 = c[0]; Value e_100142 = c[1]; Value id_100143 = c[2]; Value p_100144 = c[3]; 
Value l_100145 = ({ Value t251591; t251591 = ({ const Value t251593 = ({ Value t251592 = get(s2_100141, NM(2031), SITE(164328)); element(t251592, get(e_100142, NM(2058), SITE(164329))); }); if (t251593.none()) goto L251590; element(t251593, id_100143); }); L251590: t251591; }); double k_100146 = (std::ceil((num(get(s2_100141, NM(1901), SITE(164330))) / 2.0)) - 1.0);
if (truthy(l_100145)) {
(void)({ const Value t251595 = add(({ const Value t251594 = element(l_100145, k_100146); truthy(t251594) ? t251594 : Value(0.0); }), p_100144); put(l_100145, Value(k_100146), t251595); t251595; });
}
return undefined;
}
// summary 155594
Value w18258(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100191 = c[0]; 
return (truthy(s2_100191) ? made(SHAPE(2486), {get(s2_100191, NM(909), SITE(164399)), get(s2_100191, NM(395), SITE(164400)), get(s2_100191, NM(1901), SITE(164401)), get(s2_100191, NM(885), SITE(164402)), ({ const Value t251680 = get(s2_100191, NM(1391), SITE(164403)); ({ const Value t251681[] = {Value(function(w18259, "", 1, {}, 2))}; invoke(t251680, NM(16), SITE(164404), t251681, uint32_t(1)); }); }), glue({TX(3599), get(s2_100191, NM(395), SITE(164405)), TX(15684), get(s2_100191, NM(1901), SITE(164406)), TX(2762), ({ const Value t251682[] = {get(s2_100191, NM(885), SITE(164407))}; call(G.money_4604, undefined, t251682, uint32_t(1)); }), (truthy(lengthOf(get(s2_100191, NM(1391), SITE(164410)), SITE(164411))) ? glue({TX(2680), ({ const Value t251683[] = {get(element(get(s2_100191, NM(1391), SITE(164408)), 0.0), NM(110), SITE(164409))}; call(G.ours2_4624, undefined, t251683, uint32_t(1)); })}) : TX(15685)), (truthy(({ const Value t251686[] = {s2_100191}; call(G.place6_4847, undefined, t251686, uint32_t(1)); })) ? glue({TX(2762), ({ const Value t251684[] = {({ const Value t251685[] = {s2_100191}; call(G.place6_4847, undefined, t251685, uint32_t(1)); })}; call(G.cap3_4678, undefined, t251684, uint32_t(1)); })}) : TX(2)), TX(2801)})}) : null);
}
// function 155686
Value w18284(const Call& c) { (void)c;     Value x_100243 = c[0]; 
return get(x_100243, NM(554), SITE(164647));
}
// short 155914
Value w18431(const Call& c) { Globals& G = *now_; (void)c;     Value i_100521 = c[0]; 
return ({ const Value t253134[] = {i_100521}; call(G.shortK_4707, undefined, t253134, uint32_t(1)); });
}
// function 157118
Value w18572(const Call& c) { (void)c;     Value p_100892 = c[0]; 
return element(p_100892, 0.0);
}
// function 158508
Value w18765(const Call& c) { (void)c;   const Value i_101340 = c.fn->held_()[0]; const Value s2_101346 = c.fn->held_()[1];  Value p2_101353 = c[0]; 
return f1767(p2_101353, i_101340, ({ Obj* t255274 = object(2); t255274->put(NM(315), Value(0.0)); copyInto(t255274, s2_101346); Value{t255274}; }));
}
// function 158588
Value w18779(const Call& c) { (void)c;   const double x_101378 = num(c.fn->held_()[0]);  Value p_101382 = c[0]; 
return ({ const Value t255334 = p_101382; ({ const Value t255335[] = {Value((x_101378 + 0.22)), Value(1.24), Value(function(w18780, "", 1, {}, 2))}; invoke(t255334, NM(431), SITE(168027), t255335, uint32_t(3)); }); });
}
// function 158605
Value w18786(const Call& c) { (void)c;     Value p2_101394 = c[0]; 
(void)({ const Value t255390 = p2_101394; ({ const Value t255391[] = {Value((-0.03)), Value((-0.02)), Value(0.06), Value(0.04), TX(4228)}; invoke(t255390, NM(126), SITE(168063), t255391, uint32_t(5)); }); });
(void)({ const Value t255392 = p2_101394; ({ const Value t255393[] = {Value(0.0), Value(0.0), Value(0.06), Value(1.0), Value(5.3), TX(16257), Value(0.014)}; invoke(t255392, NM(175), SITE(168064), t255393, uint32_t(7)); }); });
(void)({ const Value t255394 = p2_101394; ({ const Value t255395[] = {Value(0.04), Value((-0.012)), Value(0.08), Value(0.024), TX(16257)}; invoke(t255394, NM(126), SITE(168065), t255395, uint32_t(5)); }); });
return undefined;
}
// function 158618
Value w18790(const Call& c) { Globals& G = *now_; (void)c;   const double u_101401 = num(c.fn->held_()[0]);  Value p2_101403 = c[0]; 
(void)({ const Value t255416 = p2_101403; ({ const Value t255417[] = {listed({listed({Value((-0.1)), Value((-0.04))}), listed({Value(0.2), Value((-0.06))}), listed({Value(0.24), Value((0.3 * u_101401))}), listed({Value(0.02), Value((0.42 * u_101401))})}), TX(16357), Value(0.0)}; invoke(t255416, NM(221), SITE(168085), t255417, uint32_t(3)); }); });
(void)({ const Value t255418 = p2_101403; ({ const Value t255419[] = {Value(0.1), Value((0.12 * u_101401)), Value(function(w18791, "", 1, {Value(u_101401)}, 2))}; invoke(t255418, NM(431), SITE(168086), t255419, uint32_t(3)); }); });
(void)({ const Value t255420 = p2_101403; ({ const Value t255421[] = {glue({TX(16376), Value((0.3 * u_101401)), TX(16377), Value((0.44 * u_101401)), TX(3691), Value((0.42 * u_101401)), TX(16378), Value((0.2 * u_101401)), TX(16379)}), G.SHEET2_4964}; invoke(t255420, NM(217), SITE(168087), t255421, uint32_t(2)); }); });
return undefined;
}
// function 158658
Value w18805(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101432 = c.fn->held_()[0];  Value p2_101434 = c[0]; 
double f3_101435 = (less(t_101432, element(G.RING_5007, 0.0), 0) ? 9.0 : (less(t_101432, element(G.RING_5007, 1.0), 0) ? (num(t_101432) - num(element(G.RING_5007, 0.0))) : (num(t_101432) - num(element(G.RING_5007, 1.0)))));
(void)({ const Value t255507 = p2_101434; ({ const Value t255508[] = {listed({listed({Value(0.0), Value(0.22)}), listed({Value(0.0), Value(0.05)})}), TX(7079), Value(0.004)}; invoke(t255507, NM(183), SITE(168149), t255508, uint32_t(3)); }); });
{ double q2_101436 = 0.0;
for (; (q2_101436 < 14.0); (q2_101436 = (q2_101436 + 1.0))) {
(void)({ const Value t255510 = p2_101434; ({ const Value t255511[] = {Value(0.0), Value(0.0), Value(function(w18806, "", 1, {}, 2)), Value(({ double t255513 = (({ double t255512 = q2_101436; (t255512 * num(G.TAU71_4945)); }) / 14.0); (t255513 + (0.02 * std::sin((num(t_101432) * 40.0)))); }))}; invoke(t255510, NM(431), SITE(168150), t255511, uint32_t(4)); }); });
} }
(void)({ const Value t255514 = p2_101434; ({ const Value t255515[] = {Value(0.0), Value(0.0), Value(0.052), TX(4044)}; invoke(t255514, NM(112), SITE(168151), t255515, uint32_t(4)); }); });
(void)({ const Value t255516 = p2_101434; ({ const Value t255517[] = {Value(0.0), Value(0.0), Value(0.015), TX(4010), Value(0.0)}; invoke(t255516, NM(112), SITE(168152), t255517, uint32_t(5)); }); });
if ((f3_101435 < 0.6)) {
for (Walk t255518(listed({Value(0.09), Value(0.13), Value(0.17)})); t255518.next();) { Value e_101438 = t255518.now();
(void)({ const Value t255519 = p2_101434; ({ const Value t255520[] = {Value(0.0), Value(0.0), add(e_101438, Value((f3_101435 * 0.1))), Value((-0.7)), Value(0.7), glue({TX(16383), Value((0.7 - f3_101435)), TX(21)}), Value(0.006)}; invoke(t255519, NM(175), SITE(168153), t255520, uint32_t(7)); }); });
}
}
return undefined;
}
// function 158667
Value w18807(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101439 = c[0]; 
const Value t255523 = c2_101439; needObject(t255523); Value P14_101440 = get(t255523, NM(633), SITE(168155)); double a2_101441 = (num(get(P14_101440, NM(128), SITE(168156))) - 0.9); Value k_101442 = ({ const Value t255524[] = {TX(944), Value((num(get(P14_101440, NM(12), SITE(168157))) - 0.5))}; construct(G.Way2_4929, t255524, uint32_t(2)); }); Value h4_101443 = ({ const Value t255525[] = {TX(2885), get(P14_101440, NM(447), SITE(168158))}; construct(G.Way2_4929, t255525, uint32_t(2)); });
(void)({ const Value t255528 = ({ const Value t255526 = k_101442; ({ const Value t255527[] = {add(get(P14_101440, NM(447), SITE(168159)), Value(0.85)), Value(1.2)}; invoke(t255526, NM(918), SITE(168160), t255527, uint32_t(2)); }); }); ({ const Value t255529[] = {Value((-1.0))}; invoke(t255528, NM(644), SITE(168161), t255529, uint32_t(1)); }); });
Value t0_101444 = get(k_101442, NM(122), SITE(168162));
(void)({ const Value t255538 = ({ const Value t255536 = ({ const Value t255534 = ({ const Value t255532 = ({ const Value t255530 = k_101442; ({ const Value t255531[] = {TX(58), Value(2.2)}; invoke(t255530, NM(922), SITE(168163), t255531, uint32_t(2)); }); }); ({ const Value t255533[] = {TX(60), Value(7.4)}; invoke(t255532, NM(922), SITE(168164), t255533, uint32_t(2)); }); }); ({ const Value t255535[] = {TX(926), Value(1.6)}; invoke(t255534, NM(922), SITE(168165), t255535, uint32_t(2)); }); }); ({ const Value t255537[] = {Value((num(get(P14_101440, NM(12), SITE(168166))) - 0.5)), Value(1.5)}; invoke(t255536, NM(918), SITE(168167), t255537, uint32_t(2)); }); }); ({ const Value t255539[] = {Value(1.0)}; invoke(t255538, NM(75), SITE(168168), t255539, uint32_t(1)); }); });
(void)({ const Value t255552 = ({ const Value t255550 = ({ const Value t255548 = ({ const Value t255546 = ({ const Value t255544 = ({ const Value t255542 = ({ const Value t255540 = h4_101443; ({ const Value t255541[] = {t0_101444}; invoke(t255540, NM(935), SITE(168169), t255541, uint32_t(1)); }); }); ({ const Value t255543[] = {Value(1.0)}; invoke(t255542, NM(644), SITE(168170), t255543, uint32_t(1)); }); }); ({ const Value t255545[] = {TX(941), Value(2.4)}; invoke(t255544, NM(922), SITE(168171), t255545, uint32_t(2)); }); }); ({ const Value t255547[] = {TX(674), Value(6.0), made(SHAPE(107), {TX(623), TX(4073)})}; invoke(t255546, NM(922), SITE(168172), t255547, uint32_t(3)); }); }); ({ const Value t255549[] = {TX(816), Value(1.6)}; invoke(t255548, NM(922), SITE(168173), t255549, uint32_t(2)); }); }); ({ const Value t255551[] = {TX(762), Value(1.6)}; invoke(t255550, NM(922), SITE(168174), t255551, uint32_t(2)); }); }); invoke(t255552, NM(75), SITE(168175), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {({ const Value t255553[] = {k_101442, h4_101443}; call(G.longest_4930, undefined, t255553, uint32_t(2)); }), listed({listed({add(t0_101444, Value(0.2)), TX(944), TX(16384)}), listed({add(t0_101444, Value(2.6)), TX(2885), TX(16385)}), listed({add(t0_101444, Value(8.4)), TX(2885), TX(16386)})}), Value(array()), Value(function(w18808, "at", 1, {h4_101443, k_101442}, 2))});
}
// homeOf 158730
Value w18839(const Call& c) { Globals& G = *now_; (void)c;      
return G.homeOf_5049;
}
// things17 159276
Value w18903(const Call& c) { (void)c;      
return Value(array());
}
// at 160211
Value w19027(const Call& c) { (void)c;   const Value h4_101886 = c.fn->held_()[0]; const Value g_101885 = c.fn->held_()[1];  Value t_101888 = c[0]; 
return made(SHAPE(2590), {({ const Value t256866 = h4_101886; ({ const Value t256867[] = {t_101888}; invoke(t256866, NM(53), SITE(169162), t256867, uint32_t(1)); }); }), listed({({ const Value t256868 = g_101885; ({ const Value t256869[] = {t_101888}; invoke(t256868, NM(53), SITE(169163), t256869, uint32_t(1)); }); })})});
}
// function 160539
Value w19077(const Call& c) { (void)c;     Value c2_101998 = c[0]; 
double a2_101999 = (std::sin((num(get(c2_101998, NM(122), SITE(169356))) * 0.9)) * 0.05);
(void)({ const Value t257232 = get(c2_101998, NM(221), SITE(169357)); ({ const Value t257233[] = {({ const Value t257234 = c2_101998; ({ const Value t257235[] = {Value((num(get(get(c2_101998, NM(633), SITE(169358)), NM(128), SITE(169359))) - 0.1))}; invoke(t257234, NM(83), SITE(169360), t257235, uint32_t(1)); }); }), Value(({ Value t257236 = get(get(c2_101998, NM(2206), SITE(169361)), NM(88), SITE(169362)); (num(t257236) - (2.6 * num(get(get(c2_101998, NM(2206), SITE(169363)), NM(135), SITE(169364))))); })), Value(function(w19078, "", 1, {c2_101998, Value(a2_101999)}, 2))}; invoke(t257232, NM(53), SITE(169365), t257233, uint32_t(3)); }); });
return undefined;
}
// function 160765
Value w19115(const Call& c) { (void)c;     Value q3_102142 = c[0]; 
return Value(less(element(q3_102142, 0.0), Value(0.3), 1));
}
// ghost 160884
Value w19146(const Call& c) { (void)c;     Value d_102191 = c[0]; Value G16_102192 = c[1]; Value t257699 = c[2]; if (t257699.undef()) t257699 = Value(0.0); Value pitch_102193 = t257699; Value t257700 = c[3]; if (t257700.undef()) t257700 = Value(0.0); Value dx_102194 = t257700; Value t257701 = c[4]; if (t257701.undef()) t257701 = Value(0.0); Value j_102195 = t257701; Value t257702 = c[5]; if (t257702.undef()) t257702 = Value(object()); Value o_102196 = t257702; 
return Value(function(w19147, "", 1, {d_102191, o_102196, dx_102194, G16_102192, pitch_102193, j_102195}, 2));
}
// half4 161948
Value w19192(const Call& c) { Globals& G = *now_; (void)c;     Value a2_102351 = c[0]; 
return ((!equal(get(a2_102351, NM(49), SITE(169808)), TX(2742)) || less(get(a2_102351, NM(58), SITE(169809)), Value(12.0), 0)) ? a2_102351 : ({ Obj* t257938 = object(9); copyInto(t257938, a2_102351); t257938->put(NM(58), Value(({ Value t257939 = get(a2_102351, NM(58), SITE(169795)); (num(t257939) - G.HALF8_5161); }))); t257938->put(NM(97), ({ const Value t257940 = get(a2_102351, NM(97), SITE(169796)); ({ const Value t257941[] = {Value(function(w19193, "", 1, {}, 2))}; invoke(t257940, NM(16), SITE(169797), t257941, uint32_t(1)); }); })); t257938->put(NM(932), ({ const Value t257942 = get(a2_102351, NM(932), SITE(169798)); ({ const Value t257943[] = {Value(function(w19194, "", 1, {}, 2))}; invoke(t257942, NM(16), SITE(169799), t257943, uint32_t(1)); }); })); t257938->put(NM(2191), ({ const Value t257946 = ({ const Value t257944 = get(a2_102351, NM(2191), SITE(169800)); ({ const Value t257945[] = {Value(function(w19195, "", 1, {}, 2))}; invoke(t257944, NM(52), SITE(169801), t257945, uint32_t(1)); }); }); ({ const Value t257947[] = {Value(function(w19196, "", 1, {}, 2))}; invoke(t257946, NM(16), SITE(169802), t257947, uint32_t(1)); }); })); t257938->put(NM(322), Value(function(w19197, "view", 1, {a2_102351}, 2))); t257938->put(NM(246), ({ const Value t257948 = get(a2_102351, NM(246), SITE(169803)); ({ const Value t257949[] = {Value(function(w19198, "", 1, {}, 2))}; invoke(t257948, NM(16), SITE(169804), t257949, uint32_t(1)); }); })); t257938->put(NM(2189), ({ const Value t257952 = ({ const Value t257950 = get(a2_102351, NM(2189), SITE(169805)); ({ const Value t257951[] = {Value(function(w19199, "", 1, {}, 2))}; invoke(t257950, NM(52), SITE(169806), t257951, uint32_t(1)); }); }); ({ const Value t257953[] = {Value(function(w19200, "", 1, {}, 2))}; invoke(t257952, NM(16), SITE(169807), t257953, uint32_t(1)); }); })); t257938->put(NM(53), Value(function(w19201, "at", 1, {a2_102351}, 2))); Value{t257938}; }));
}
// function 162340
Value w19228(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102417 = c[0]; 
const Value t258070 = c2_102417; needObject(t258070); Value P14_102418 = get(t258070, NM(633), SITE(169888)); Value G16_102419 = get(t258070, NM(425), SITE(169889)); double a2_102420 = (({ Value t258071 = get(P14_102418, NM(128), SITE(169890)); (num(t258071) - (num(get(G16_102419, NM(58), SITE(169891))) / 2.0)); }) - 0.15); Value b_102421 = add(({ Value t258072 = get(P14_102418, NM(128), SITE(169892)); add(t258072, Value((num(get(G16_102419, NM(58), SITE(169893))) / 2.0))); }), Value(0.55)); Value w_102422 = ({ const Value t258073[] = {TX(2884), get(P14_102418, NM(447), SITE(169894))}; construct(G.Way2_4929, t258073, uint32_t(2)); });
(void)({ const Value t258078 = ({ const Value t258076 = ({ const Value t258074 = w_102422; ({ const Value t258075[] = {Value((a2_102420 - 0.3))}; invoke(t258074, NM(918), SITE(169895), t258075, uint32_t(1)); }); }); ({ const Value t258077[] = {Value(1.0)}; invoke(t258076, NM(644), SITE(169896), t258077, uint32_t(1)); }); }); ({ const Value t258079[] = {TX(789), Value(1.0)}; invoke(t258078, NM(922), SITE(169897), t258079, uint32_t(2)); }); });
Value t0_102423 = get(w_102422, NM(122), SITE(169898)); double slide4_102424 = Jmax(2.6, ((num(b_102421) - a2_102420) / 1.45)); Value t1_102425 = add(t0_102423, Value(slide4_102424)); Value t2_102426 = add(t1_102425, Value(2.6)); Value t3_102427 = add(t2_102426, Value(slide4_102424));
return made(SHAPE(2624), {({ Value t258080 = add(t3_102427, Value(2.0)); add(t258080, Value((std::fabs(((a2_102420 - 0.3) - num(get(P14_102418, NM(447), SITE(169899))))) / 1.15))); }), Value(0.34), listed({listed({add(t1_102425, Value(0.4)), TX(2884), TX(16681)})}), listed({listed({add(t0_102423, Value(0.1)), TX(3939), Value(0.0), Value(0.35), Value((num(t1_102425) - 0.1))}), listed({add(t2_102426, Value(0.1)), TX(3939), Value(0.0), Value(0.6), Value((num(t3_102427) - 0.1))})}), Value(function(w19229, "at", 1, {t0_102423, w_102422, Value(a2_102420), t2_102426, t1_102425, t3_102427, b_102421, P14_102418}, 0))});
}
// function 162558
Value w19299(const Call& c) { (void)c;     Value c2_102624 = c[0]; 
return get(get(c2_102624, NM(425), SITE(170320)), NM(930), SITE(170321));
}
// room 162902
Value w19364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* kind3_102781 = box(c[0]); 
Value x_102782 = get(self, NM(1992), SITE(170656));
if (!truthy(get(self, NM(924), SITE(170657)))) {
{
(void)({ const Value t258999 = ({ const Value t258998 = x_102782; invoke(t258998, NM(3644), SITE(170658), nullptr, uint32_t(0)); }); set(self, NM(924), t258999, SITE(170659)); t258999; });
(void)({ Value t259002 = get(get(self, NM(924), SITE(170661)), NM(627), SITE(170662)); ({ const Value t259001 = ({ const Value t259000 = self; invoke(t259000, NM(627), SITE(170660), nullptr, uint32_t(0)); }); set(t259002, NM(495), t259001, SITE(170663)); t259001; }); });
(void)({ const Value t259003 = get(self, NM(924), SITE(170664)); ({ const Value t259004[] = {get(x_102782, NM(3634), SITE(170665))}; invoke(t259003, NM(3636), SITE(170666), t259004, uint32_t(1)); }); });
(void)({ const Value t259005 = get(self, NM(924), SITE(170667)); set(self, NM(588), t259005, SITE(170668)); t259005; });
if (truthy(get(x_102782, NM(3637), SITE(170669)))) {
{
Value m3_102783 = ({ const Value t259007 = ({ const Value t259006 = x_102782; invoke(t259006, NM(3637), SITE(170670), nullptr, uint32_t(0)); }); set(self, NM(588), t259007, SITE(170671)); t259007; });
(void)({ const double t259008 = (-14.0); set(get(m3_102783, NM(3638), SITE(170672)), NM(495), Value(t259008), SITE(170673)); t259008; });
(void)({ const double t259009 = 8.0; set(get(m3_102783, NM(658), SITE(170674)), NM(495), Value(t259009), SITE(170675)); t259009; });
(void)({ const double t259010 = 2.5; set(get(m3_102783, NM(1865), SITE(170676)), NM(495), Value(t259010), SITE(170677)); t259010; });
(void)({ const double t259011 = 0.004; set(get(m3_102783, NM(3639), SITE(170678)), NM(495), Value(t259011), SITE(170679)); t259011; });
(void)({ const double t259012 = 0.16; set(get(m3_102783, NM(3640), SITE(170680)), NM(495), Value(t259012), SITE(170681)); t259012; });
(void)({ const Value t259013 = m3_102783; ({ const Value t259014[] = {get(self, NM(924), SITE(170682))}; invoke(t259013, NM(3636), SITE(170683), t259014, uint32_t(1)); }); });
}
}
}
}
(void)(kind3_102781->v = ({ const Value t259015[] = {kind3_102781->v}; call(G.echoOf_5191, undefined, t259015, uint32_t(1)); }));
return ({ const Value t259017 = get(self, NM(1586), SITE(170684)); const Value t259018 = kind3_102781->v; Value t259016 = element(t259017, t259018); if (!truthy(t259016)) { t259016 = ({ const Value t259019 = Value(function(w19365, "", 0, {x_102782, Value(reinterpret_cast<uint64_t>(kind3_102781), 0), self}, 2)); call(t259019, undefined, nullptr, uint32_t(0)); }); put(t259017, t259018, t259016); } t259016; });
}
// hourOf2 164709
Value w19646(const Call& c) { (void)c;     Value e_103561 = c[0]; 
Value k_103562 = get(e_103561, NM(321), SITE(173007));
return (truthy(k_103562) ? Value(Jmod(num(({ Value t261450 = get(k_103562, NM(182), SITE(173008)); add(t261450, Value(({ Value t261449 = get(k_103562, NM(397), SITE(173009)); (num(t261449) * (truthy(get(e_103561, NM(962), SITE(173013))) ? (Jmax(0.0, (num(get(e_103561, NM(15), SITE(173010))) - 1.0)) + 0.4) : Jmax(0.0, (num(lengthOf(get(e_103561, NM(1913), SITE(173011)), SITE(173012))) - 1.0)))); }))); })), 24.0)) : ({ 0.0; undefined; }));
}
// box10 166079
Value f19834(Value a2_104260, Value b_104261, Value c3_104262, Value d_104263, Value col_104264, Value x_104242) { Globals& G = *now_; 
(void)({ const Value t263450 = col_104264; set(x_104242, NM(25), t263450, SITE(174477)); t263450; });
(void)({ const Value t263451 = x_104242; ({ const Value t263452[] = {a2_104260, b_104261, c3_104262, d_104263}; invoke(t263451, NM(44), SITE(174478), t263452, uint32_t(4)); }); });
(void)({ const Value t263453 = G.INK17_5340; set(x_104242, NM(158), t263453, SITE(174479)); t263453; });
(void)({ const double t263454 = 1.0; set(x_104242, NM(162), Value(t263454), SITE(174480)); t263454; });
(void)({ const Value t263455 = x_104242; ({ const Value t263456[] = {a2_104260, b_104261, c3_104262, d_104263}; invoke(t263455, NM(361), SITE(174481), t263456, uint32_t(4)); }); });
return undefined;
}
// burst 167355
Value w19999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104999 = c[0]; Value u_105000 = c[1]; const Value t265263 = listOf(c[2]); Value at14_105001 = element(t265263, 0.0); Value a2_105002 = element(t265263, 1.0); Value b_105003 = element(t265263, 2.0); Value r_105004 = element(t265263, 3.0); Value col_105005 = element(t265263, 4.0); 
double n3_105006 = 38.0; Value c2_105007 = glue({TX(2404), col_105005, TX(21)});
if (less(u_105000, Value(0.5), 0)) {
(void)({ const Value t265264 = p_104999; ({ const Value t265265[] = {a2_105002, b_105003, Value(({ double t265266 = (num(r_105004) * 0.7); (t265266 * num(add(Value(0.4), u_105000))); })), col_105005, Value((0.5 * (1.0 - (num(u_105000) / 0.5))))}; invoke(t265264, NM(314), SITE(175802), t265265, uint32_t(5)); }); });
}
{ double i_105008 = 0.0;
for (; (i_105008 < n3_105006); (i_105008 = (i_105008 + 1.0))) {
{
double e_105009 = ({ double t265270 = ({ double t265268 = (i_105008 / n3_105006); (t265268 * num(G.TAU84_5390)); }); (t265270 + (num(({ const Value t265269[] = {Value(double(i32((num(at14_105001) * 10.0)) | i32(0.0))), Value(i_105008)}; call(G.hash_226, undefined, t265269, uint32_t(2)); })) * 0.2)); }); double v_105010 = (num(r_105004) * (0.62 + (0.42 * num(({ const Value t265271[] = {Value(51.0), Value(i_105008), Value(double(i32((num(at14_105001) * 10.0)) | i32(0.0)))}; call(G.hash_226, undefined, t265271, uint32_t(3)); }))))); double life_105011 = (1.35 + (0.7 * num(({ const Value t265272[] = {Value(52.0), Value(i_105008)}; call(G.hash_226, undefined, t265272, uint32_t(2)); })))); double q2_105012 = (num(u_105000) / life_105011);
if ((q2_105012 >= 1.0)) {
continue;
}

(void)({ const Value t265273 = p_104999; ({ const Value t265274[] = {Value(Jpow((1.0 - q2_105012), 0.8)), Value(function(w20001, "", 1, {u_105000, c2_105007, a2_105002, Value(e_105009), Value(v_105010), b_105003}, 2))}; invoke(t265273, NM(984), SITE(175803), t265274, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 168011
Value w20098(const Call& c) { (void)c;   const double w_105369 = num(c.fn->held_()[0]);  const Value t266105 = listOf(c[0]); Value x_105372 = element(t266105, 0.0); Value l_105373 = tail(t266105, 1); 
return ({ Arr* t266106 = array(2); t266106->push(Value(((num(x_105372) * w_105369) / 10.6))); spread(t266106, l_105373); Value{t266106}; });
}
// live 168142
Value w20116(const Call& c) { Globals& G = *now_; (void)c;     Value p_105426 = c[0]; Value t_105427 = c[1]; 
Value c2_105428 = made(SHAPE(1043), {Value(19.0), Value(1.0)}); double a2_105429 = 5.4; double n3_105430 = (a2_105429 + (num(({ const Value t266264[] = {c2_105428}; call(G.long3_5425, undefined, t266264, uint32_t(1)); })) / 2.0));
Value b_105431 = listed({Value((n3_105430 - 1.02)), Value(0.98)}); double u_105432 = 1.02;
(void)({ const Value t266265[] = {p_105426, c2_105428, Value(a2_105429)}; call(G.auto_5427, undefined, t266265, uint32_t(3)); });
(void)({ const Value t266266 = p_105426; ({ const Value t266267[] = {listed({listed({element(b_105431, 0.0), Value((num(element(b_105431, 1.0)) - 0.04))}), listed({Value((n3_105430 - 0.12)), Value(0.72)}), listed({Value((n3_105430 - 0.16)), Value(0.62)}), listed({add(element(b_105431, 0.0), Value(0.04)), Value(0.86)})}), TX(5439), Value(0.0)}; invoke(t266266, NM(221), SITE(176270), t266267, uint32_t(3)); }); });
(void)({ const Value t266268 = p_105426; ({ const Value t266269[] = {listed({listed({element(b_105431, 0.0), element(b_105431, 1.0)}), listed({add(element(b_105431, 0.0), Value((std::cos(u_105432) * 0.95))), add(element(b_105431, 1.0), Value((std::sin(u_105432) * 0.95)))}), listed({add(add(element(b_105431, 0.0), Value((std::cos(u_105432) * 0.95))), Value(0.05)), Value((num(add(element(b_105431, 1.0), Value((std::sin(u_105432) * 0.95)))) - 0.03))}), listed({add(element(b_105431, 0.0), Value(0.06)), Value((num(element(b_105431, 1.0)) - 0.02))})}), TX(1633)}; invoke(t266268, NM(221), SITE(176271), t266269, uint32_t(2)); }); });
(void)({ const Value t266270 = p_105426; ({ const Value t266271[] = {listed({listed({Value((n3_105430 - 0.3)), Value(0.74)}), listed({add(element(b_105431, 0.0), Value((std::cos(u_105432) * 0.8))), add(element(b_105431, 1.0), Value((std::sin(u_105432) * 0.8)))})}), TX(1636), Value(0.02)}; invoke(t266270, NM(183), SITE(176272), t266271, uint32_t(3)); }); });
(void)({ const Value t266272[] = {p_105426, t_105427, Value((n3_105430 - 0.5)), Value(0.95), Value(5.0), Value(0.4), Value(0.1), listed({Value(214.0), Value(218.0), Value(218.0)}), Value(0.4), Value(0.15), Value(0.75)}; call(G.smoke5_5430, undefined, t266272, uint32_t(11)); });
(void)({ const Value t266273[] = {p_105426, Value((n3_105430 + 0.52)), TX(4424), made(SHAPE(2739), {t_105427, Value((-1.0)), (less(t_105427, Value(2.4), 0) ? TX(1110) : (less(t_105427, Value(5.0), 0) ? TX(988) : TX(792)))})}; call(G.man2_5423, undefined, t266273, uint32_t(4)); });
(void)({ const Value t266274[] = {p_105426, Value(0.95), TX(2880), made(SHAPE(2744), {t_105427, (less(t_105427, Value(4.0), 0) ? TX(61) : TX(4364)), (less(t_105427, Value(4.0), 0) ? ({ 0.0; undefined; }) : made(SHAPE(1364), {Value(0.1), listed({Value(0.1), Value(0.16)}), listed({Value((-0.02)), Value((-0.42))}), Value(0.05)}))})}; call(G.man2_5423, undefined, t266274, uint32_t(4)); });
return undefined;
}
// live 168489
Value w20176(const Call& c) { Globals& G = *now_; (void)c;     Value p_105568 = c[0]; Value t_105569 = c[1]; 
Value C5_105570 = listed({TX(16544), TX(4073), TX(17450), TX(17449), TX(1738), TX(17283), TX(17451), TX(17452)}); Value H6_105571 = listed({TX(17453), TX(6165), TX(4319), TX(4471), TX(17454), TX(17358)}); Value K_105572 = listed({TX(4472), TX(17455), TX(3834), TX(17456), TX(17457)}); Value A3_105573 = listed({TX(959), TX(950), TX(470), TX(2201), TX(60), TX(791), TX(974), TX(58), TX(988), TX(2201), TX(60), TX(731)});
{ double r_105574 = 1.0;
for (; (r_105574 >= 0.0); (r_105574 = (r_105574 - 1.0))) {
{ double i_105575 = 0.0;
for (; (i_105575 < 12.0); (i_105575 = (i_105575 + 1.0))) {
{
double n3_105576 = ({ double t266718 = (r_105574 * 12.0); (t266718 + i_105575); }); double a2_105577 = ({ double t266721 = ({ double t266719 = (2.35 + (i_105575 * 0.57)); (t266719 + (truthy(r_105574) ? 0.28 : 0.0)); }); (t266721 + (0.1 * (num(({ const Value t266720[] = {Value(n3_105576), Value(1.0)}; call(G.hash_226, undefined, t266720, uint32_t(2)); })) - 0.5))); }); double z_105578 = std::floor(({ Value t266724 = add(t_105569, Value((9.0 * num(({ const Value t266722[] = {Value(n3_105576), Value(2.0)}; call(G.hash_226, undefined, t266722, uint32_t(2)); }))))); (num(t266724) / (1.6 + (1.5 * num(({ const Value t266723[] = {Value(n3_105576), Value(3.0)}; call(G.hash_226, undefined, t266723, uint32_t(2)); }))))); })); Value act5_105579 = element(A3_105573, double(i32(({ Value t266726 = ({ const Value t266725[] = {Value(n3_105576), Value(z_105578), Value(4.0)}; call(G.hash_226, undefined, t266725, uint32_t(3)); }); (num(t266726) * num(lengthOf(A3_105573, SITE(176421)))); })) | i32(0.0))); Value g_105580 = add(t_105569, Value((7.0 * num(({ const Value t266727[] = {Value(n3_105576), Value(5.0)}; call(G.hash_226, undefined, t266727, uint32_t(2)); }))))); bool girl_105581 = less(({ const Value t266728[] = {Value(n3_105576), Value(6.0)}; call(G.hash_226, undefined, t266728, uint32_t(2)); }), Value(0.5), 0);
Value o_105582 = (equal(act5_105579, TX(2201)) ? made(SHAPE(883), {made(SHAPE(608), {listed({Value(0.34), Value(((-0.1) + (0.1 * num(({ const Value t266729[] = {Value((num(g_105580) * 4.0))}; call(G.sin9_5418, undefined, t266729, uint32_t(1)); })))))}), listed({Value(0.32), Value(((-0.1) - (0.1 * num(({ const Value t266730[] = {Value((num(g_105580) * 4.0))}; call(G.sin9_5418, undefined, t266730, uint32_t(1)); })))))}), Value(0.04)})}) : made(SHAPE(551), {act5_105579}));
(void)({ const Value t266731[] = {p_105568, Value(a2_105577), TX(944), ({ Obj* t266732 = object(11); t266732->put(NM(122), g_105580); t266732->put(NM(135), Value((0.6 + (0.1 * num(({ const Value t266733[] = {Value(n3_105576), Value(7.0)}; call(G.hash_226, undefined, t266733, uint32_t(2)); })))))); t266732->put(NM(114), Value((less(({ const Value t266734[] = {Value(n3_105576), Value(z_105578), Value(8.0)}; call(G.hash_226, undefined, t266734, uint32_t(3)); }), Value(0.8), 0) ? (-1.0) : 1.0))); t266732->put(NM(130), element(C5_105570, double(i32((num(({ const Value t266735[] = {Value(n3_105576), Value(9.0)}; call(G.hash_226, undefined, t266735, uint32_t(2)); })) * 8.0)) | i32(0.0)))); t266732->put(NM(131), (less(({ const Value t266736[] = {Value(n3_105576), Value(10.0)}; call(G.hash_226, undefined, t266736, uint32_t(2)); }), Value(0.5), 0) ? TX(17458) : TX(17344))); t266732->put(NM(132), element(H6_105571, double(i32((num(({ const Value t266737[] = {Value(n3_105576), Value(11.0)}; call(G.hash_226, undefined, t266737, uint32_t(2)); })) * 6.0)) | i32(0.0)))); t266732->put(NM(133), element(K_105572, double(i32((num(({ const Value t266738[] = {Value(n3_105576), Value(12.0)}; call(G.hash_226, undefined, t266738, uint32_t(2)); })) * 5.0)) | i32(0.0)))); t266732->put(NM(534), Value(((girl_105581 && less(({ const Value t266739[] = {Value(n3_105576), Value(13.0)}; call(G.hash_226, undefined, t266739, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0))); t266732->put(NM(152), Value((girl_105581 ? 1.0 : 0.0))); copyInto(t266732, o_105582); t266732->put(NM(315), Value(0.0)); Value{t266732}; }), Value((truthy(r_105574) ? 0.17 : 0.0))}; call(G.man2_5423, undefined, t266731, uint32_t(5)); });
(void)({ const Value t266740 = p_105568; ({ const Value t266741[] = {Value(a2_105577), Value(0.2), Value(0.3), Value(0.03)}; invoke(t266740, NM(315), SITE(176422), t266741, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t266742[] = {p_105568, Value(1.72), TX(17459), ({ Obj* t266743 = object(4); t266743->put(NM(122), t_105569); t266743->put(NM(114), Value(((less(t_105569, Value(3.0), 1) && less(t_105569, Value(5.4), 0)) ? 1.0 : (-1.0)))); t266743->put(NM(113), TX(941)); copyInto(t266743, (less(t_105569, Value(5.4), 1) ? made(SHAPE(883), {made(SHAPE(1392), {listed({Value(0.03), Value(0.17)}), listed({Value(0.02), Value((-0.42))}), Value(0.3), Value(0.04)})}) : Value(0.0))); Value{t266743}; })}; call(G.man2_5423, undefined, t266742, uint32_t(4)); });
return undefined;
}
// function 168512
Value w20180(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105588 = c[0]; 
return ({ const Value t266759[] = {p3_105588, Value(object())}; call(G.gearbox_1517, undefined, t266759, uint32_t(2)); });
}
// back 170185
Value w20438(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106321 = c.fn->held_()[0];  Value p_106322 = c[0]; Value w_106323 = c[1]; Value h4_106324 = c[2]; 
(void)({ const Value t268772[] = {p_106322, w_106323, h4_106324, made(SHAPE(2792), {listed({TX(17717), TX(17805)}), Value(1.0), Value(5.7), Value(0.34)})}; call(G.strip3_5505, undefined, t268772, uint32_t(4)); });
(void)({ const Value t268773[] = {p_106322, Value((-0.1)), Value(3.5), Value(0.42), made(SHAPE(1037), {Value(!truthy(({ Value t268775; t268775 = ({ const Value t268777 = ({ const Value t268776 = get(q2_106321, NM(302), SITE(177394)); if (t268776.none()) goto L268774; get(t268776, NM(181), SITE(177395)); }); if (t268777.none()) goto L268774; get(t268777, NM(74), SITE(177396)); }); L268774: t268775; })))})}; call(G.rail2_5481, undefined, t268773, uint32_t(5)); });
(void)({ const Value t268778[] = {p_106322, Value(3.9), Value(0.02), Value(0.4)}; call(G.flagline_5483, undefined, t268778, uint32_t(4)); });
(void)({ const Value t268779[] = {p_106322, Value(3.98), Value(0.42)}; call(G.eye3_5482, undefined, t268779, uint32_t(3)); });
return undefined;
}
// live 170322
Value w20455(const Call& c) { Globals& G = *now_; (void)c;     Value p_106375 = c[0]; Value t_106376 = c[1]; Value q3_106377 = c[2]; 
(void)({ const Value t268958[] = {p_106375, Value(2.42), Value(2.1), Value(0.235), Value(10.0), Value((truthy(({ Value t268960; t268960 = ({ const Value t268962 = ({ const Value t268961 = get(q3_106377, NM(302), SITE(177476)); if (t268961.none()) goto L268959; get(t268961, NM(181), SITE(177477)); }); if (t268962.none()) goto L268959; get(t268962, NM(1194), SITE(177478)); }); L268959: t268960; })) ? 7.0 : 0.0)), made(SHAPE(2770), {TX(17296), t_106376})}; call(G.clockface_5487, undefined, t268958, uint32_t(7)); });
Value back5_106378 = ({ const Value t268963 = listed({TX(2973), TX(2960), TX(14645), TX(14551), TX(2885), TX(2886), TX(14385)}); ({ const Value t268964[] = {Value(function(w20456, "", 1, {q3_106377}, 2))}; invoke(t268963, NM(52), SITE(177479), t268964, uint32_t(1)); }); }); Value C5_106380 = listed({TX(17303), TX(17710), TX(16857), TX(1661), TX(17714), TX(4236), TX(5572)});
(void)({ const Value t268965 = back5_106378; ({ const Value t268966[] = {Value(function(w20458, "", 2, {p_106375, C5_106380, q3_106377, t_106376, back5_106378}, 2))}; invoke(t268965, NM(21), SITE(177480), t268966, uint32_t(1)); }); });
(void)({ const Value t268967 = p_106375; ({ const Value t268968[] = {Value(1.0), Value(0.66), Value(5.3), Value(0.08), TX(3753)}; invoke(t268967, NM(126), SITE(177481), t268968, uint32_t(5)); }); });
(void)({ const Value t268969 = p_106375; ({ const Value t268970[] = {listed({listed({Value(1.0), Value(0.66)}), listed({Value(6.3), Value(0.66)}), listed({Value(6.22), Value(0.38)}), listed({Value(1.08), Value(0.38)})}), TX(17833)}; invoke(t268969, NM(221), SITE(177482), t268970, uint32_t(2)); }); });
{ double i_106387 = 0.0;
for (; (i_106387 < 10.0); (i_106387 = (i_106387 + 1.0))) {
{
double a2_106388 = (1.25 + (i_106387 * 0.53));
if (((a2_106388 > 3.2) && (a2_106388 < 4.1))) {
continue;
}
(void)({ const Value t268972 = p_106375; ({ const Value t268973[] = {Value(a2_106388), Value(0.755), Value(0.15), Value(0.02), TX(16316)}; invoke(t268972, NM(216), SITE(177483), t268973, uint32_t(5)); }); });
(void)({ const Value t268974 = p_106375; ({ const Value t268975[] = {Value(a2_106388), Value(0.765), Value(0.09), Value(0.015), ({ Value t268976 = listed({TX(17280), TX(3852), TX(17282)}); element(t268976, Jmod(i_106387, 3.0)); }), Value(0.0)}; invoke(t268974, NM(216), SITE(177484), t268975, uint32_t(6)); }); });
(void)({ const Value t268977 = p_106375; ({ const Value t268978[] = {Value((a2_106388 + 0.17)), Value(0.74), Value(0.055), Value(0.1), (truthy(Jmod(i_106387, 2.0)) ? TX(17834) : TX(17361)), G.INK21_5468, Value(0.01)}; invoke(t268977, NM(126), SITE(177485), t268978, uint32_t(7)); }); });
}
} }
(void)({ const Value t268979 = p_106375; ({ const Value t268980[] = {Value(3.65), Value(0.74), Value(function(w20460, "", 1, {}, 2))}; invoke(t268979, NM(431), SITE(177486), t268980, uint32_t(3)); }); });
for (Walk t268981(listed({Value(2.95), Value(4.35)})); t268981.next();) { Value a2_106390 = t268981.now();
(void)({ const Value t268982 = p_106375; ({ const Value t268983[] = {a2_106390, Value(0.74), Value(function(w20461, "", 1, {}, 2))}; invoke(t268982, NM(431), SITE(177487), t268983, uint32_t(3)); }); });
}
(void)({ const Value t268984 = p_106375; ({ const Value t268985[] = {TX(17835), TX(17836), G.INK21_5468}; invoke(t268984, NM(217), SITE(177488), t268985, uint32_t(3)); }); });
(void)({ const Value t268986[] = {p_106375, t_106376, Value(3.6), Value(1.02), Value(4.0)}; call(G.steam3_5431, undefined, t268986, uint32_t(5)); });
for (Walk t268987(listed({listed({TX(2452), Value(0.5), Value(1.0), TX(17303)}), listed({TX(14362), Value(5.2), Value((-1.0)), TX(4618)}), listed({TX(2776), Value(1.75), Value(1.0), TX(1636)})})); t268987.next();) { const Value t268988 = listOf(t268987.now()); Value who4_106392 = element(t268988, 0.0); Value a2_106393 = element(t268988, 1.0); Value dir_106394 = element(t268988, 2.0); Value c2_106395 = element(t268988, 3.0);
if (truthy(({ const Value t268989 = q3_106377; ({ const Value t268990[] = {who4_106392}; invoke(t268989, NM(57), SITE(177489), t268990, uint32_t(1)); }); }))) {
{
double y_106396 = (equal(who4_106392, TX(2452)) ? 0.0 : (-0.14));
(void)({ const Value t268991 = p_106375; ({ const Value t268992[] = {Value(0.0), Value(y_106396), Value(function(w20462, "", 1, {a2_106393, dir_106394, c2_106395}, 2))}; invoke(t268991, NM(431), SITE(177490), t268992, uint32_t(3)); }); });
(void)({ const Value t268993 = q3_106377; ({ const Value t268994[] = {p_106375, t_106376, who4_106392, a2_106393, ({ Obj* t268995 = object(5); t268995->put(NM(114), dir_106394); t268995->put(NM(538), Value(1.0)); t268995->put(NM(113), (equal(who4_106392, TX(14362)) ? TX(866) : TX(1009))); copyInto(t268995, (equal(who4_106392, TX(14362)) ? Value(object()) : made(SHAPE(104), {TX(623)}))); t268995->put(NM(1682), Value(1.0)); Value{t268995}; }), Value(y_106396)}; invoke(t268993, NM(1977), SITE(177491), t268994, uint32_t(6)); }); });
}
}
}
(void)({ const Value t268996[] = {p_106375, Value(6.8), Value((-1.0)), TX(3852)}; call(G.chair2_5493, undefined, t268996, uint32_t(4)); });
(void)({ const Value t268997 = q3_106377; ({ const Value t268998[] = {p_106375, t_106376, TX(2453), Value(6.8), made(SHAPE(2795), {Value((-1.0)), Value(1.0), TX(866)})}; invoke(t268997, NM(1977), SITE(177492), t268998, uint32_t(5)); }); });
return undefined;
}
// function 172367
Value w20897(const Call& c) { (void)c;     Value c2_107526 = c[0]; 
return Value(equal(element(get(c2_107526, NM(922), SITE(180338)), 0.0), TX(625)));
}
// garageCars 172495
Value w20932(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Arr* t272713 = array(2); spread(t272713, G.cars5_5562); spread(t272713, ({ const Value t272714[] = {({ const Value t272715 = call(G.built2_5563, undefined, nullptr, uint32_t(0)); ({ const Value t272716[] = {Value(function(w20933, "", 1, {}, 2))}; invoke(t272715, NM(16), SITE(180554), t272716, uint32_t(1)); }); })}; construct(global(NM(454), SITE(180555)), t272714, uint32_t(1)); })); Value{t272713}; });
}
// handTo 173361
Value w21001(const Call& c) { Globals& G = *now_; (void)c;     Value to_107695 = c[0]; Value e_107696 = c[1]; 
(void)(G.passing_5645 = true);
(void)({ const Value t273269 = to_107695; ({ const Value t273270[] = {({ const Value t273271[] = {TX(4810), made(SHAPE(2896), {get(e_107696, NM(2358), SITE(181071)), get(e_107696, NM(2352), SITE(181072)), get(e_107696, NM(2353), SITE(181073)), get(e_107696, NM(2450), SITE(181074)), Value(true)})}; construct(global(NM(2454), SITE(181075)), t273271, uint32_t(2)); })}; invoke(t273269, NM(2456), SITE(181076), t273270, uint32_t(1)); }); });
(void)(G.passing_5645 = false);
return undefined;
}
// stays 173385
Value w21004(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_107699 = G.maybe_5649;
if (!truthy(m3_107699)) {
return undefined;
}
(void)(G.maybe_5649 = null);
(void)(G.late2_5650 = null);
(void)({ const Value t273275[] = {get(m3_107699, NM(122), SITE(181082))}; call(global(NM(1214), SITE(181081)), undefined, t273275, uint32_t(1)); });
(void)({ const Value t273276 = G.eaten_5648; ({ const Value t273277[] = {get(get(m3_107699, NM(216), SITE(181083)), NM(2358), SITE(181084))}; invoke(t273276, NM(232), SITE(181085), t273277, uint32_t(1)); }); });
(void)({ const Value t273278 = get(get(m3_107699, NM(96), SITE(181086)), NM(18), SITE(181087)); ({ const Value t273279[] = {TX(2958)}; invoke(t273278, NM(2375), SITE(181088), t273279, uint32_t(1)); }); });
(void)({ const Value t273280[] = {get(m3_107699, NM(504), SITE(181089)), get(m3_107699, NM(216), SITE(181090))}; call(G.handTo_5646, undefined, t273280, uint32_t(2)); });
return undefined;
}
// function 174590
Value w21241(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sure2_5823 = Value(0.0));
if (truthy(({ const Value t274646 = G.sheet9_5780; !truthy(t274646) ? t274646 : Value(!equal(G.sheet9_5780, TX(2974))); }))) {
(void)f6061(G.sheet9_5780, Value(true));
}
return undefined;
}
// function 174626
Value w21248(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_5769, undefined, nullptr, uint32_t(0));
if (equal(G.sheet9_5780, TX(4626))) {
(void)f6061(G.sheet9_5780, Value(true));
}
return undefined;
}
// function 174635
Value w21251(const Call& c) { Globals& G = *now_; (void)c;     Value e_107961 = c[0]; 
if (truthy(get(get(get(e_107961, NM(3549), SITE(182419)), NM(2362), SITE(182420)), NM(2371), SITE(182421)))) {
{
(void)({ Value t274665 = G.S36_5584; ({ const Value t274664 = get(get(get(e_107961, NM(3549), SITE(182422)), NM(2362), SITE(182423)), NM(2371), SITE(182424)); set(t274665, NM(2371), t274664, SITE(182425)); t274664; }); });
(void)({ const Value t274666 = G.store4_4339; ({ const Value t274667[] = {TX(18905), get(G.S36_5584, NM(2371), SITE(182426))}; invoke(t274666, NM(179), SITE(182427), t274667, uint32_t(2)); }); });
(void)f6064();
}
}
return undefined;
}
// site 174829
Value w21277(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5584, NM(1746), SITE(182468));
}
// function 174997
Value w21343(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274902 = G.host3_5565; ({ const Value t274903[] = {TX(3036)}; invoke(t274902, NM(2318), SITE(182617), t274903, uint32_t(1)); }); });
}
void endOf19() {}
extern const Place PLACES19[] = {{(const void*)f8, "clocks.js:199 ringed"},
{(const void*)f71, "shadows.js:14 dab"},
{(const void*)f202, "germanyview.js:112 beach"},
{(const void*)w219, "germanydom.js:16 function"},
{(const void*)w259, "window.js:9 function"},
{(const void*)f312, "road.js:71 level_"},
{(const void*)w334, "road.js:131 fuel"},
{(const void*)w369, "road.js:26 function"},
{(const void*)w372, "road.js:28 function"},
{(const void*)f379, "road.js:36 even"},
{(const void*)w443, "road.js:211 lanesEach"},
{(const void*)f455, "roadfine.js:12 houses"},
{(const void*)w484, "roadcars.js:115 carried"},
{(const void*)f506, "roadsolid.js:26 f3"},
{(const void*)f542, "figure.js:162 arm3"},
{(const void*)w611, "figure.js:212 wrench"},
{(const void*)w646, "figure.js:215 skis"},
{(const void*)f730, "wildkin.js:114 hare"}, {(const void*)w730, "wildkin.js:114 hare"},
{(const void*)f763, "stationroom.js:14 near13"},
{(const void*)f837, "roadstop.js:192 P14"},
{(const void*)f851, "restplace.js:36 show4"},
{(const void*)w900, "stationlocal.js:52 function"},
{(const void*)w1034, "stationlocal.js:130 function"},
{(const void*)w1046, "stationlocal.js:137 function"},
{(const void*)g1142, "stationwild.js:31 function"}, {(const void*)w1142, "stationwild.js:31 function"},
{(const void*)g1205, "stationwild.js:57 function"}, {(const void*)w1205, "stationwild.js:57 function"},
{(const void*)w1212, "stationwild.js:59 function"},
{(const void*)w1251, "stationrest.js:45 function"},
{(const void*)g1287, "stationrest.js:62 function"}, {(const void*)w1287, "stationrest.js:62 function"},
{(const void*)w1293, "stationrest.js:63 function"},
{(const void*)g1334, "stationmoonrest.js:23 function"}, {(const void*)w1334, "stationmoonrest.js:23 function"},
{(const void*)w1345, "stationmoonrest.js:32 function"},
{(const void*)w1347, "stationmoonrest.js:32 function"},
{(const void*)w1442, "stationmoon.js:31 function"},
{(const void*)f1473, "stationway.js:30 at14"},
{(const void*)f1505, "africabeasts.js:100 horn3"},
{(const void*)f1516, "roadherd.js:71 pose"},
{(const void*)w1588, "carart.js:1222 function"},
{(const void*)f1648, "carart.js:1367 coatOf2"},
{(const void*)w1807, "roadcut.js:33 function"},
{(const void*)w1856, "roadpaint.js:36 function"},
{(const void*)w1887, "roadpaint.js:66 function"},
{(const void*)w1952, "light.js:129 function"},
{(const void*)w2073, "roadview.js:451 function"},
{(const void*)f2099, "roadview.js:511 stroll2"}, {(const void*)w2099, "roadview.js:511 stroll2"},
{(const void*)f2303, "roadview.js:550 low9"},
{(const void*)w2584, "nevadacity.js:160 function"},
{(const void*)w2692, "africamarket.js:67 function"},
{(const void*)f2785, "asiaplaces.js:41 b"},
{(const void*)f2796, "asiaplaces.js:59 open11"},
{(const void*)f2887, "asiabazaar.js:44 r"},
{(const void*)f2891, "floridaview.js:71 thicket"},
{(const void*)w2915, "floridaview.js:217 function"},
{(const void*)w3105, "mooncity.js:108 function"},
{(const void*)f3180, "mooncity.js:186 molten"},
{(const void*)w3207, "mooncity.js:217 function"},
{(const void*)w3240, "moonsky.js:16 function"},
{(const void*)w3242, "moonsky.js:17 function"},
{(const void*)f3269, "moonlockview.js:54 fit3"},
{(const void*)f3336, "dreamview.js:42 r"},
{(const void*)w3465, "japantokyo.js:135 function"},
{(const void*)w3632, "japanroad.js:24 function"},
{(const void*)f3686, "coarse.js:78 h4"},
{(const void*)f3691, "coarse.js:81 base10"},
{(const void*)f3692, "steam.js:5 vapour"},
{(const void*)w3694, "steam.js:9 function"},
{(const void*)w4000, "form3.js:120 function"},
{(const void*)w4024, "form3.js:130 function"},
{(const void*)f4044, "form3.js:170 deep4"},
{(const void*)w4124, "lineup.js:42 function"},
{(const void*)f4189, "meet.js:17 dim12"},
{(const void*)f4241, "lines.js:12 picture3"},
{(const void*)w4276, "cliffs.js:7 function"},
{(const void*)w4320, "skin.js:13 front"},
{(const void*)w4385, "solid.js:23 function"},
{(const void*)w4447, "solid.js:69 f3"},
{(const void*)w4500, "solid.js:100 function"},
{(const void*)f4564, "traffic.js:31 rl"},
{(const void*)f4913, "builder.js:71 willing"},
{(const void*)w4998, "career.js:288 function"},
{(const void*)w5016, "career.js:363 prace"},
{(const void*)w5043, "career.js:422 function"},
{(const void*)w5048, "career.js:424 function"},
{(const void*)f5078, "career.js:672 eventInfo"},
{(const void*)f5155, "career.js:871 seasonEnd"},
{(const void*)w5190, "career.js:923 function"},
{(const void*)w5204, "career.js:931 function"},
{(const void*)w5210, "career.js:938 hint"},
{(const void*)w5312, "shopmarta.js:19 function"},
{(const void*)f5350, "shopunder.js:44 outBelow"},
{(const void*)w5375, "shopollie.js:65 function"},
{(const void*)f5396, "shopollie.js:88 garden2"},
{(const void*)w5451, "shopdrive.js:36 function"},
{(const void*)w5510, "shophome.js:59 function"},
{(const void*)w5636, "shopshed.js:208 function"},
{(const void*)f5722, "shopshed.js:292 ribbon"},
{(const void*)w5958, "shopbig.js:54 function"},
{(const void*)f6063, "main.js:444 front5"},
{(const void*)w6237, "draw.js:249 function"},
{(const void*)w6272, "dials2.js:29 live"},
{(const void*)w6276, "dials2.js:33 back"},
{(const void*)w6413, "dials2.js:388 function"},
{(const void*)w6585, "dials.js:278 live"},
{(const void*)w6634, "dials.js:381 low"},
{(const void*)w6731, "dials.js:539 lit"},
{(const void*)w6779, "clocks.js:40 TEMPS"},
{(const void*)w6853, "clocks.js:260 shine"},
{(const void*)w6880, "clocks.js:320 live"},
{(const void*)w6909, "report.js:22 turn"},
{(const void*)w7007, "motion.js:106 fields"},
{(const void*)w7031, "built.js:32 clear"},
{(const void*)w7162, "germanyview.js:52 whiteship"},
{(const void*)w7203, "germanchurches.js:6 win"},
{(const void*)w7268, "germanydom.js:61 domview"},
{(const void*)w7276, "germanydom.js:77 stationhall"},
{(const void*)w7287, "alpsview.js:7 function"},
{(const void*)w7386, "alpsview.js:154 climbers"},
{(const void*)w7413, "germanysights.js:31 heap"},
{(const void*)w7516, "germanyland.js:46 silo"},
{(const void*)w7533, "germanyland.js:65 has"},
{(const void*)w7601, "germanylittles.js:10 function"},
{(const void*)w7652, "germanylittles.js:103 flowerfield"},
{(const void*)w7653, "germanylittles.js:103 function"},
{(const void*)w7695, "road.js:247 countsDown"},
{(const void*)w7700, "edgelight.js:7 from"},
{(const void*)w7720, "roadcars.js:67 function"},
{(const void*)w7730, "roadcars.js:84 sledge"},
{(const void*)w7837, "roadclose.js:46 function"},
{(const void*)f7847, "roadclose.js:62 near13"},
{(const void*)w8127, "figure.js:97 kiss"},
{(const void*)w8200, "wildkin.js:25 grow"},
{(const void*)w8209, "wildkin.js:137 monkeyWalk"},
{(const void*)w8369, "roadstop.js:116 function"},
{(const void*)w8392, "roadstop.js:143 move"},
{(const void*)w8407, "roadstop.js:184 function"},
{(const void*)w8520, "stationplays.js:92 function"},
{(const void*)w8533, "stationplays.js:101 function"},
{(const void*)w8584, "stationway.js:48 ours"},
{(const void*)w8696, "stationlife.js:176 function"},
{(const void*)w8750, "stationlife.js:241 function"},
{(const void*)w8783, "stationlife.js:262 bag"},
{(const void*)f8871, "roadherd.js:50 near13"},
{(const void*)w8974, "carart.js:1320 function"},
{(const void*)w9027, "shopwrecks.js:1 plane"},
{(const void*)w9051, "shopthings.js:1 compressor"},
{(const void*)w9124, "roadage.js:74 function"},
{(const void*)w9167, "roadage.js:123 function"},
{(const void*)f9198, "cloudpaint.js:10 q2"},
{(const void*)w9232, "cloudpaint.js:149 function"},
{(const void*)w9282, "clouds.js:141 free"},
{(const void*)w9333, "wild.js:9 when"},
{(const void*)w9441, "weatherview.js:63 function"},
{(const void*)f9481, "weatherview.js:153 pale2"},
{(const void*)w9487, "shopthings.js:5 mix6"},
{(const void*)w9594, "shopwrecks.js:4 lift"},
{(const void*)w9717, "light.js:157 limitMag"},
{(const void*)w9732, "stills.js:16 begin"},
{(const void*)w9755, "roadview.js:85 stage"},
{(const void*)w9824, "alpssights.js:35 lakeferry"},
{(const void*)w9845, "alpssights.js:65 function"},
{(const void*)w10031, "alpslittles.js:45 wrestling"},
{(const void*)w10111, "nevadaview.js:26 low3"},
{(const void*)w10138, "nevadaview.js:90 dusk"},
{(const void*)w10341, "nevadaregions.js:35 species"},
{(const void*)w10374, "lap.js:13 duster"},
{(const void*)w10381, "nevadasights.js:7 function"},
{(const void*)w10457, "nevadasights.js:94 function"},
{(const void*)w10519, "nevadasights.js:163 dairy"},
{(const void*)w10525, "nevadalittles.js:9 function"},
{(const void*)w10572, "nevadalittles.js:64 canyonwalk"},
{(const void*)w10638, "nevadalittles.js:142 orecarts"},
{(const void*)w10661, "nevadalittles.js:172 ditchkids"},
{(const void*)w10734, "nevadacity.js:121 rafts"},
{(const void*)f10784, "africaplants.js:23 h4"},
{(const void*)w10817, "africaplants.js:32 aloe"},
{(const void*)w10866, "africalittles.js:41 vulturetree"},
{(const void*)w10951, "africaview.js:17 function"},
{(const void*)w10975, "africaview.js:35 function"},
{(const void*)w11032, "africaview.js:160 function"},
{(const void*)w11043, "stalls.js:14 function"},
{(const void*)w11113, "africamarket.js:38 function"},
{(const void*)w11157, "asiaview.js:30 rice"},
{(const void*)w11176, "asiaview.js:51 reed2"},
{(const void*)w11195, "asiaview.js:186 bank4"},
{(const void*)w11201, "asiaview.js:198 boat"},
{(const void*)w11248, "asiaview.js:299 tarp2"},
{(const void*)f11348, "asiaplaces.js:170 roof4"},
{(const void*)w11571, "africa.js:32 byNorth"},
{(const void*)w11698, "asia.js:17 softly"},
{(const void*)w11706, "asia.js:35 ground"},
{(const void*)w11712, "asia.js:51 species"},
{(const void*)w11990, "floridaplaces.js:174 function"},
{(const void*)w12019, "floridaplaces.js:206 function"},
{(const void*)w12069, "floridaplaces.js:251 S0"},
{(const void*)w12096, "floridaplaces.js:282 ghostwalk"},
{(const void*)w12167, "florida.js:51 function"},
{(const void*)w12293, "moonstamp.js:73 furnace"},
{(const void*)w12541, "moonsights.js:18 cliffhomes"},
{(const void*)w12623, "dreamview.js:111 function"},
{(const void*)w12637, "dreamview.js:125 greenhouse"},
{(const void*)w12651, "dreamview.js:154 robot"},
{(const void*)w12815, "japantokyo.js:160 townhouse2"},
{(const void*)w12827, "japantowns.js:10 komainu"},
{(const void*)w12844, "japansights.js:14 pole"},
{(const void*)w12902, "japanplaces.js:66 trawlers"},
{(const void*)w12938, "japanroad.js:11 runs2"},
{(const void*)w13012, "japanlittles.js:91 function"},
{(const void*)w13078, "japancars.js:34 function"},
{(const void*)w13117, "japan.js:23 lake3"},
{(const void*)w13125, "japan.js:39 species"},
{(const void*)w13141, "japan.js:91 function"},
{(const void*)w13226, "rails.js:15 function"},
{(const void*)w13475, "backs.js:4 function"},
{(const void*)w13492, "close.js:16 function"},
{(const void*)f13500, "close.js:19 P14"},
{(const void*)w13522, "moon.js:19 share5"},
{(const void*)w13540, "moon.js:39 L3"},
{(const void*)w13560, "moon.js:65 field"},
{(const void*)w13572, "moon.js:74 function"},
{(const void*)f13784, "moon.js:238 F6"},
{(const void*)f13787, "moon.js:238 w"},
{(const void*)w13845, "meet.js:1 TREE"},
{(const void*)w13909, "meet.js:14 near11"},
{(const void*)w13916, "lines.js:18 place5"},
{(const void*)w14001, "scene.js:105 function"},
{(const void*)f14011, "scene.js:113 lo"},
{(const void*)w14051, "scene.js:134 function"},
{(const void*)w14065, "scene.js:142 function"},
{(const void*)w14066, "scene.js:145 seaOf"},
{(const void*)w14104, "scene.js:179 up"},
{(const void*)f14158, "scene.js:243 size2"},
{(const void*)w14172, "scene.js:252 function"},
{(const void*)w14240, "sky.js:30 size"},
{(const void*)w14241, "sky.js:35 got"},
{(const void*)w14294, "skin.js:6 soft8"},
{(const void*)w14360, "traffic.js:115 beam"},
{(const void*)w14468, "traffic.js:294 function"},
{(const void*)w14499, "traffic.js:362 first"},
{(const void*)w14506, "traffic.js:371 back"},
{(const void*)w14571, "traffic.js:492 over"},
{(const void*)w14613, "traffic.js:567 function"},
{(const void*)w14642, "traffic.js:618 first"},
{(const void*)f14774, "v12.js:70 vent6"},
{(const void*)w14801, "young.js:22 function"},
{(const void*)w14872, "young.js:638 bonnet"},
{(const void*)w14941, "street.js:392 front"},
{(const void*)w14991, "icons.js:158 dash"},
{(const void*)w15045, "tells.js:7 dark4"},
{(const void*)w15059, "cars3.js:82 bonnet"},
{(const void*)w15093, "cars3.js:382 function"},
{(const void*)w15119, "cars2.js:177 function"},
{(const void*)w15199, "hoods.js:43 draw"},
{(const void*)w15349, "mirror.js:12 function"},
{(const void*)w15383, "ride.js:1 able"},
{(const void*)w15396, "herd.js:23 function"},
{(const void*)w15573, "view.js:18 function"},
{(const void*)w15632, "view.js:120 gleam"},
{(const void*)w15767, "icons.js:66 door"},
{(const void*)w15802, "cab.js:23 function"},
{(const void*)w15818, "cab.js:42 constructor"},
{(const void*)w15819, "cab.js:44 tone"},
{(const void*)w15928, "scene.js:160 constructor"},
{(const void*)w15996, "scene.js:414 step"},
{(const void*)w16097, "crash.js:92 bits"},
{(const void*)f16175, "strip.js:38 m3"},
{(const void*)w16349, "crowd.js:179 function"},
{(const void*)w16421, "surroundlife.js:8 work"},
{(const void*)w16510, "surroundlife.js:101 function"},
{(const void*)w16522, "surroundlife.js:114 function"},
{(const void*)w16698, "surround.js:89 function"},
{(const void*)w16714, "surround.js:105 function"},
{(const void*)w16902, "station.js:92 pump"},
{(const void*)w16906, "station.js:100 function"},
{(const void*)w16918, "station.js:127 function"},
{(const void*)g17036, "announcer.js:56 take3"}, {(const void*)w17036, "announcer.js:56 take3"},
{(const void*)w17064, "announcer.js:79 function"},
{(const void*)w17081, "announcer.js:95 function"},
{(const void*)w17121, "announcer.js:128 function"},
{(const void*)w17157, "stage.js:107 function"},
{(const void*)w17170, "stage.js:122 function"},
{(const void*)f17186, "stage.js:160 box10"},
{(const void*)w17358, "roadfeel.js:11 say5"},
{(const void*)w17457, "tour.js:204 level2"},
{(const void*)w17487, "hello.js:16 still12"},
{(const void*)w17589, "story.js:92 ask"},
{(const void*)w17607, "story.js:122 act"},
{(const void*)w17610, "story.js:127 only"},
{(const void*)w17659, "story.js:223 none"},
{(const void*)w17724, "story.js:326 tease"},
{(const void*)w17844, "career.js:15 money"},
{(const void*)w17888, "career.js:189 function"},
{(const void*)w17975, "career.js:342 thirst"},
{(const void*)w18085, "career.js:501 function"},
{(const void*)w18180, "career.js:618 function"},
{(const void*)w18184, "career.js:624 no"},
{(const void*)w18190, "career.js:631 buyback"},
{(const void*)w18225, "career.js:671 riskOf"},
{(const void*)w18238, "career.js:735 gain"},
{(const void*)w18258, "career.js:908 summary"},
{(const void*)w18284, "career.js:963 function"},
{(const void*)w18431, "career.js:1065 short"},
{(const void*)w18572, "shopcar.js:40 function"},
{(const void*)w18765, "shopollie.js:148 function"},
{(const void*)w18779, "shopollie.js:178 function"},
{(const void*)w18786, "shopollie.js:180 function"},
{(const void*)w18790, "shopollie.js:181 function"},
{(const void*)w18805, "shopollie.js:184 function"},
{(const void*)w18807, "shopollie.js:185 function"},
{(const void*)w18839, "shophome.js:1 homeOf"},
{(const void*)w18903, "shopdrive.js:70 things17"},
{(const void*)w19027, "shophome.js:139 at"},
{(const void*)w19077, "shopshed.js:57 function"},
{(const void*)w19115, "shopshed.js:101 function"},
{(const void*)w19146, "shopshed.js:154 ghost"},
{(const void*)w19192, "shopacts.js:169 half4"},
{(const void*)w19228, "shoplife.js:23 function"},
{(const void*)w19299, "shoplife.js:43 function"},
{(const void*)w19364, "shopvoice.js:66 room"},
{(const void*)w19646, "shopbig.js:61 hourOf2"},
{(const void*)f19834, "firstevening.js:105 box10"},
{(const void*)w19999, "lastweek.js:77 burst"},
{(const void*)w20098, "weekcard.js:113 function"},
{(const void*)w20116, "weekcard.js:125 live"},
{(const void*)w20176, "weekcard.js:165 live"},
{(const void*)w20180, "weekcard.js:170 function"},
{(const void*)w20438, "storyart.js:138 back"},
{(const void*)w20455, "storyart.js:145 live"},
{(const void*)w20897, "careerview.js:258 function"},
{(const void*)w20932, "main.js:21 garageCars"},
{(const void*)w21001, "main.js:225 handTo"},
{(const void*)w21004, "main.js:227 stays"},
{(const void*)w21241, "main.js:439 function"},
{(const void*)w21248, "main.js:446 function"},
{(const void*)w21251, "main.js:449 function"},
{(const void*)w21277, "main.js:478 site"},
{(const void*)w21343, "main.js:501 function"},
{(const void*)endOf19, nullptr}};
extern const size_t PLACED19 = sizeof PLACES19 / sizeof(Place);
