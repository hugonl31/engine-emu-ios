#include "game.hpp"
// there2 7956
Value f75(Value x_6694, Value y_6695, Box* y02_6684, Value leafy_6680) { 
return ({ const bool t776 = less(y_6695, y02_6684->v, 1); !t776 ? Value(t776) : ({ const Value t774 = leafy_6680; ({ const Value t775[] = {Value(function(w76, "", 1, {x_6694, y_6695}, 2))}; invoke(t774, NM(8), SITE(556), t775, uint32_t(1)); }); }); });
}
// function 10415
Value w186(const Call& c) { (void)c;     Value __7719 = c[0]; Value e_7720 = c[1]; 
return listed({Value((38.0 + (num(e_7720) * 8.0))), Value(4.0), Value(4.8), Value(13.0)});
}
// flag 10971
Value f193(Value K_7766, Value x_7767, Value y_7768, Value m3_7769, double h4_7770, Value seed2_7771) { Globals& G = *now_; 
const Value t2575 = K_7766; needObject(t2575); Value c2_7772 = get(t2575, NM(99), SITE(1660)); Value css11_7773 = get(t2575, NM(188), SITE(1661)); Value L2_7774 = get(t2575, NM(190), SITE(1662)); Value mixc12_7775 = get(t2575, NM(189), SITE(1663)); Value red_7776 = ({ const Value t2577 = ({ const Value t2576[] = {K_7766}; call(G.near2_414, undefined, t2576, uint32_t(1)); }); ({ const Value t2578[] = {listed({Value(190.0), Value(48.0), Value(42.0)})}; call(t2577, undefined, t2578, uint32_t(1)); }); }); Value wh_7777 = ({ const Value t2580 = ({ const Value t2579[] = {K_7766}; call(G.near2_414, undefined, t2579, uint32_t(1)); }); ({ const Value t2581[] = {listed({Value(224.0), Value(224.0), Value(220.0)})}; call(t2580, undefined, t2581, uint32_t(1)); }); }); double w_7778 = (1.5 * num(m3_7769)); Value t_7779 = add(Value((num(get(K_7766, NM(94), SITE(1664))) * 3.0)), seed2_7771);
(void)({ const Value t2582 = get(K_7766, NM(196), SITE(1665)); set(c2_7772, NM(131), t2582, SITE(1666)); t2582; });
(void)({ const double t2583 = Jmax(0.8, (0.07 * num(m3_7769))); set(c2_7772, NM(135), Value(t2583), SITE(1667)); t2583; });
(void)({ const Value t2584 = c2_7772; invoke(t2584, NM(132), SITE(1668), nullptr, uint32_t(0)); });
(void)({ const Value t2585 = c2_7772; ({ const Value t2586[] = {x_7767, y_7768}; invoke(t2585, NM(139), SITE(1669), t2586, uint32_t(2)); }); });
(void)({ const Value t2587 = c2_7772; ({ const Value t2588[] = {x_7767, Value((num(y_7768) - (h4_7770 * num(m3_7769))))}; invoke(t2587, NM(138), SITE(1670), t2588, uint32_t(2)); }); });
(void)({ const Value t2589 = c2_7772; invoke(t2589, NM(136), SITE(1671), nullptr, uint32_t(0)); });
double d_7780 = (-Jsign(num(({ const Value t2590 = get(get(K_7766, NM(91), SITE(1672)), NM(237), SITE(1673)); truthy(t2590) ? t2590 : Value(1.0); }))));
for (Walk t2591((equal(get(get(get(K_7766, NM(90), SITE(1674)), NM(62), SITE(1675)), NM(1), SITE(1676)), TX(12)) ? (truthy(Jmod(num(seed2_7771), 3.0)) ? listed({listed({Value(0.0), Value(0.5), wh_7777}), listed({Value(0.5), Value(1.0), ({ const Value t2594 = ({ const Value t2593[] = {K_7766}; call(G.near2_414, undefined, t2593, uint32_t(1)); }); ({ const Value t2595[] = {listed({Value(70.0), Value(120.0), Value(172.0)})}; call(t2594, undefined, t2595, uint32_t(1)); }); })})}) : listed({listed({Value(0.0), Value(0.33), ({ const Value t2597 = ({ const Value t2596[] = {K_7766}; call(G.near2_414, undefined, t2596, uint32_t(1)); }); ({ const Value t2598[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t2597, undefined, t2598, uint32_t(1)); }); })}), listed({Value(0.33), Value(0.67), red_7776}), listed({Value(0.67), Value(1.0), ({ const Value t2600 = ({ const Value t2599[] = {K_7766}; call(G.near2_414, undefined, t2599, uint32_t(1)); }); ({ const Value t2601[] = {listed({Value(214.0), Value(172.0), Value(60.0)})}; call(t2600, undefined, t2601, uint32_t(1)); }); })})})) : (truthy(Jmod(num(seed2_7771), 3.0)) ? listed({listed({Value(0.0), Value(0.5), red_7776}), listed({Value(0.5), Value(1.0), wh_7777})}) : listed({listed({Value(0.0), Value(0.33), red_7776}), listed({Value(0.33), Value(0.67), wh_7777}), listed({Value(0.67), Value(1.0), red_7776})})))); t2591.next();) { const Value t2592 = listOf(t2591.now()); Value a2_7781 = element(t2592, 0.0); Value b_7782 = element(t2592, 1.0); Value col_7783 = element(t2592, 2.0);
{
(void)({ const Value t2602 = col_7783; set(c2_7772, NM(49), t2602, SITE(1677)); t2602; });
(void)({ const Value t2603 = c2_7772; invoke(t2603, NM(132), SITE(1678), nullptr, uint32_t(0)); });
double H5_7784 = (1.1 * num(m3_7769));
{ double e_7785 = 0.0;
for (; (e_7785 <= 6.0); (e_7785 = (e_7785 + 1.0))) {
(void)({ const Value t2605 = c2_7772; ({ const Value t2606[] = {add(x_7767, Value((((d_7780 * e_7785) / 6.0) * w_7778))), Value(({ double t2610 = ({ double t2609 = ({ double t2607 = (num(y_7768) - (h4_7770 * num(m3_7769))); (t2607 + (num(a2_7781) * H5_7784)); }); (t2609 + (({ double t2608 = ((std::sin((num(t_7779) - e_7785)) * 0.07) * num(m3_7769)); (t2608 * e_7785); }) / 3.0)); }); (t2610 + ((e_7785 * 0.04) * num(m3_7769))); }))}; invoke(t2605, NM(138), SITE(1679), t2606, uint32_t(2)); }); });
} }
{ double e_7786 = 6.0;
for (; (e_7786 >= 0.0); (e_7786 = (e_7786 - 1.0))) {
(void)({ const Value t2612 = c2_7772; ({ const Value t2613[] = {add(x_7767, Value((((d_7780 * e_7786) / 6.0) * w_7778))), Value(({ double t2617 = ({ double t2616 = ({ double t2614 = (num(y_7768) - (h4_7770 * num(m3_7769))); (t2614 + (num(b_7782) * H5_7784)); }); (t2616 + (({ double t2615 = ((std::sin((num(t_7779) - e_7786)) * 0.07) * num(m3_7769)); (t2615 * e_7786); }) / 3.0)); }); (t2617 + ((e_7786 * 0.04) * num(m3_7769))); }))}; invoke(t2612, NM(138), SITE(1680), t2613, uint32_t(2)); }); });
} }
(void)({ const Value t2618 = c2_7772; invoke(t2618, NM(134), SITE(1681), nullptr, uint32_t(0)); });
}
}
(void)({ mixc12_7775; undefined; });
(void)({ css11_7773; undefined; });
(void)({ L2_7774; undefined; });
return undefined;
}
// function 14463
Value w221(const Call& c) { (void)c;     Value R3_8065 = c[0]; 
return Value((truthy(get(R3_8065, NM(346), SITE(2175))) ? 1.0 : 0.0));
}
// h4 14464
Value f222(double q2_8066, Value sd_8049, Value o_8044) { Globals& G = *now_; 
return ({ const Value t3338[] = {sd_8049, Value((763.0 + q2_8066)), get(o_8044, NM(78), SITE(2176)), get(o_8044, NM(86), SITE(2177))}; call(G.hash_29, undefined, t3338, uint32_t(4)); });
}
// bend3 16784
Value f268(Value q2_8476, Value arcs_8350, Value want_8351) { Globals& G = *now_; 
double a2_8477 = (-1.0); Value b_8478 = lengthOf(arcs_8350, SITE(2728));
while ((({ Value t4303 = b_8478; (num(t4303) - a2_8477); }) > 1.0)) {
{
double h4_8485 = double(i32(num(({ double t4304 = a2_8477; add(Value(t4304), b_8478); }))) >> (u32(1.0) & 31));
if (less(get(element(arcs_8350, h4_8485), NM(0), SITE(2729)), q2_8476, 2)) {
(void)(a2_8477 = h4_8485);
} else {
(void)(b_8478 = Value(h4_8485));
}
}
}
if ((a2_8477 < 0.0)) {
return listed({Value(0.0), element(want_8351, 0.0)});
}
Value o_8479 = element(arcs_8350, a2_8477); double u_8480 = (num(q2_8476) - num(get(o_8479, NM(0), SITE(2730))));
if (less(Value(u_8480), get(o_8479, NM(11), SITE(2731)), 3)) {
return listed({Value(0.0), ({ Value t4308 = ({ Value t4305 = element(want_8351, 0.0); add(t4305, get(o_8479, NM(407), SITE(2732))); }); add(t4308, Value(({ Value t4307 = get(o_8479, NM(107), SITE(2733)); (num(t4307) * ({ Value t4306 = get(o_8479, NM(11), SITE(2734)); (num(t4306) - num(get(o_8479, NM(406), SITE(2735)))); })); }))); })});
}
double end_8481 = (u_8480 - ({ Value t4309 = get(o_8479, NM(11), SITE(2736)); (num(t4309) - num(get(o_8479, NM(406), SITE(2737)))); })); double v_8482 = Jmin(u_8480, ({ Value t4310 = get(o_8479, NM(11), SITE(2738)); (num(t4310) - num(get(o_8479, NM(406), SITE(2739)))); })); double into2_8483 = (less(Value(v_8482), get(o_8479, NM(406), SITE(2743)), 0) ? ({ Value t4312 = get(o_8479, NM(406), SITE(2740)); (num(t4312) * num(({ const Value t4311[] = {Value((v_8482 / num(get(o_8479, NM(406), SITE(2741)))))}; call(G.area2_512, undefined, t4311, uint32_t(1)); }))); }) : (v_8482 - (num(get(o_8479, NM(406), SITE(2742))) / 2.0))); double away3_8484 = ((end_8481 > 0.0) ? (end_8481 - ({ Value t4314 = get(o_8479, NM(406), SITE(2744)); (num(t4314) * num(({ const Value t4313[] = {Value((end_8481 / num(get(o_8479, NM(406), SITE(2745)))))}; call(G.area2_512, undefined, t4313, uint32_t(1)); }))); })) : 0.0);
return listed({Value(({ Value t4317 = get(o_8479, NM(107), SITE(2746)); (num(t4317) * num((less(Value(u_8480), get(o_8479, NM(406), SITE(2749)), 0) ? ({ const Value t4315[] = {Value((u_8480 / num(get(o_8479, NM(406), SITE(2747)))))}; call(G.S_27, undefined, t4315, uint32_t(1)); }) : Value(((end_8481 > 0.0) ? (1.0 - num(({ const Value t4316[] = {Value((end_8481 / num(get(o_8479, NM(406), SITE(2748)))))}; call(G.S_27, undefined, t4316, uint32_t(1)); }))) : 1.0))))); })), ({ Value t4319 = ({ Value t4318 = element(want_8351, 0.0); add(t4318, get(o_8479, NM(407), SITE(2750))); }); add(t4319, Value((num(get(o_8479, NM(107), SITE(2751))) * (into2_8483 + away3_8484)))); })});
}
Value w268(const Call& c) { (void)c; const Value arcs_8350 = c.fn->held_()[0]; const Value want_8351 = c.fn->held_()[1]; return Value(f268(c[0], arcs_8350, want_8351)); }
// place6 16801
bool f269(Value x2_8486, Value len_8487, double gap3_8488, Value L2_8322, Value taken_8361) { 
double a2_8489 = ((num(x2_8486) - (num(len_8487) / 2.0)) - gap3_8488); Value b_8490 = add(add(x2_8486, Value((num(len_8487) / 2.0))), Value(gap3_8488));
if (truthy(({ const bool t4322 = ((a2_8489 < 150.0) || less(b_8490, Value((num(L2_8322) - 150.0)), 1)); t4322 ? Value(t4322) : ({ const Value t4320 = taken_8361; ({ const Value t4321[] = {Value(function(w270, "", 1, {Value(a2_8489), b_8490}, 2))}; invoke(t4320, NM(8), SITE(2752), t4321, uint32_t(1)); }); }); }))) {
return false;
}
(void)({ const Value t4323 = taken_8361; ({ const Value t4324[] = {listed({Value(a2_8489), b_8490})}; invoke(t4323, NM(5), SITE(2753), t4324, uint32_t(1)); }); });
return true;
}
// bust 17451
Value f408(Value c2_9021, Value T4_9022, Value x_9023, Value y_9024, Value id_9025, Value look7_9026, Value o_9027) { Globals& G = *now_; if (missing(o_9027)) o_9027 = Value(object()); 
Value sk_9028 = ({ Value t5032 = G.SKIN2_542; element(t5032, ({ const Value t5030[] = {({ const Value t5031 = element(G.LOOK2_549, look7_9026); truthy(t5031) ? t5031 : get(G.LOOK2_549, NM(511), SITE(3293)); }), id_9025, Value(1.0)}; call(G.of_541, undefined, t5030, uint32_t(3)); })); }); Value k_9029 = ({ const Value t5033 = get(o_9027, NM(107), SITE(3294)); truthy(t5033) ? t5033 : Value(1.0); });
if (equal(get(o_9027, NM(512), SITE(3295)), Value(2.0))) {
{
(void)({ const Value t5035 = ({ const Value t5034[] = {TX(209)}; call(T4_9022, undefined, t5034, uint32_t(1)); }); set(c2_9021, NM(49), t5035, SITE(3296)); t5035; });
(void)({ const Value t5036 = c2_9021; ({ const Value t5037[] = {Value((num(x_9023) - 0.3)), Value((num(y_9024) - 0.75)), Value(0.1), Value(0.52)}; invoke(t5036, NM(235), SITE(3297), t5037, uint32_t(4)); }); });
}
} else {
if (!equal(get(o_9027, NM(512), SITE(3298)), Value(0.0))) {
{
(void)({ const Value t5039 = ({ const Value t5038[] = {TX(221)}; call(T4_9022, undefined, t5038, uint32_t(1)); }); set(c2_9021, NM(49), t5039, SITE(3299)); t5039; });
(void)({ const Value t5040 = c2_9021; invoke(t5040, NM(132), SITE(3300), nullptr, uint32_t(0)); });
(void)({ const Value t5041 = c2_9021; ({ const Value t5042[] = {Value((num(x_9023) - 0.34)), Value((num(y_9024) - 0.75))}; invoke(t5041, NM(139), SITE(3301), t5042, uint32_t(2)); }); });
(void)({ const Value t5043 = c2_9021; ({ const Value t5044[] = {Value((num(x_9023) - 0.36)), Value((num(y_9024) - 0.12))}; invoke(t5043, NM(138), SITE(3302), t5044, uint32_t(2)); }); });
(void)({ const Value t5045 = c2_9021; ({ const Value t5046[] = {Value((num(x_9023) - 0.36)), add(y_9024, Value(0.0)), Value((num(x_9023) - 0.26)), y_9024}; invoke(t5045, NM(322), SITE(3303), t5046, uint32_t(4)); }); });
(void)({ const Value t5047 = c2_9021; ({ const Value t5048[] = {Value((num(x_9023) - 0.16)), Value((num(y_9024) - 0.75))}; invoke(t5047, NM(138), SITE(3304), t5048, uint32_t(2)); }); });
(void)({ const Value t5049 = c2_9021; invoke(t5049, NM(134), SITE(3305), nullptr, uint32_t(0)); });
(void)({ const Value t5050 = c2_9021; invoke(t5050, NM(132), SITE(3306), nullptr, uint32_t(0)); });
(void)({ const Value t5051 = c2_9021; ({ const Value t5052[] = {Value((num(x_9023) - 0.25)), add(y_9024, Value(0.1)), Value(0.06), Value(0.11), Value(0.1), Value(0.0), Value(G.TAU11_534)}; invoke(t5051, NM(133), SITE(3307), t5052, uint32_t(7)); }); });
(void)({ const Value t5053 = c2_9021; invoke(t5053, NM(134), SITE(3308), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t5057 = ({ const Value t5054[] = {({ const Value t5056 = get(o_9027, NM(102), SITE(3309)); truthy(t5056) ? t5056 : ({ const Value t5055[] = {G.SHIRT_544, id_9025, Value(2.0)}; call(G.of_541, undefined, t5055, uint32_t(3)); }); })}; call(T4_9022, undefined, t5054, uint32_t(1)); }); set(c2_9021, NM(49), t5057, SITE(3310)); t5057; });
(void)({ const Value t5058 = c2_9021; invoke(t5058, NM(132), SITE(3311), nullptr, uint32_t(0)); });
(void)({ const Value t5059 = c2_9021; ({ const Value t5060[] = {Value((num(x_9023) - (0.2 * num(k_9029)))), Value((num(y_9024) - 0.7))}; invoke(t5059, NM(139), SITE(3312), t5060, uint32_t(2)); }); });
(void)({ const Value t5061 = c2_9021; ({ const Value t5062[] = {Value((num(x_9023) - (0.24 * num(k_9029)))), Value((num(y_9024) - 0.14)), Value((num(x_9023) - 0.07)), Value((num(y_9024) - 0.1))}; invoke(t5061, NM(322), SITE(3313), t5062, uint32_t(4)); }); });
(void)({ const Value t5063 = c2_9021; ({ const Value t5064[] = {add(x_9023, Value(0.06)), Value((num(y_9024) - 0.1))}; invoke(t5063, NM(138), SITE(3314), t5064, uint32_t(2)); }); });
(void)({ const Value t5065 = c2_9021; ({ const Value t5066[] = {add(x_9023, Value((0.2 * num(k_9029)))), Value((num(y_9024) - 0.16)), add(x_9023, Value((0.18 * num(k_9029)))), Value((num(y_9024) - 0.7))}; invoke(t5065, NM(322), SITE(3315), t5066, uint32_t(4)); }); });
(void)({ const Value t5067 = c2_9021; invoke(t5067, NM(134), SITE(3316), nullptr, uint32_t(0)); });
if (truthy(get(o_9027, NM(513), SITE(3317)))) {
{
(void)({ const Value t5068 = get(c2_9021, NM(49), SITE(3318)); set(c2_9021, NM(131), t5068, SITE(3319)); t5068; });
(void)({ const double t5069 = 0.085; set(c2_9021, NM(135), Value(t5069), SITE(3320)); t5069; });
(void)({ const Value t5070 = TX(70); set(c2_9021, NM(130), t5070, SITE(3321)); t5070; });
(void)({ const Value t5071[] = {c2_9021, listed({listed({x_9023, Value((num(y_9024) - 0.2))}), listed({add(x_9023, Value(0.17)), Value((num(y_9024) - 0.44))}), listed({add(x_9023, Value(0.42)), Value((num(y_9024) - 0.34))})})}; call(G.line2_548, undefined, t5071, uint32_t(2)); });
(void)({ const Value t5072 = c2_9021; invoke(t5072, NM(136), SITE(3322), nullptr, uint32_t(0)); });
(void)({ const Value t5074 = ({ const Value t5073[] = {TX(222)}; call(T4_9022, undefined, t5073, uint32_t(1)); }); set(c2_9021, NM(131), t5074, SITE(3323)); t5074; });
(void)({ const double t5075 = 0.04; set(c2_9021, NM(135), Value(t5075), SITE(3324)); t5075; });
(void)({ const Value t5076[] = {c2_9021, listed({listed({add(x_9023, Value(0.36)), Value((num(y_9024) - 0.5))}), listed({add(x_9023, Value(0.5)), Value((num(y_9024) - 0.2))})})}; call(G.line2_548, undefined, t5076, uint32_t(2)); });
(void)({ const Value t5077 = c2_9021; invoke(t5077, NM(136), SITE(3325), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5079 = ({ const Value t5078[] = {sk_9028}; call(T4_9022, undefined, t5078, uint32_t(1)); }); set(c2_9021, NM(49), t5079, SITE(3326)); t5079; });
(void)({ const Value t5080 = c2_9021; invoke(t5080, NM(132), SITE(3327), nullptr, uint32_t(0)); });
(void)({ const Value t5081 = c2_9021; ({ const Value t5082[] = {Value((num(x_9023) - 0.055)), Value((num(y_9024) - 0.13)), Value(0.1), Value(0.12)}; invoke(t5081, NM(227), SITE(3328), t5082, uint32_t(4)); }); });
(void)({ const Value t5083 = c2_9021; ({ const Value t5084[] = {add(x_9023, Value(0.01)), add(y_9024, Value(0.1)), Value((0.1 * num(k_9029))), Value((0.125 * num(k_9029))), Value((-0.12)), Value(0.0), Value(G.TAU11_534)}; invoke(t5083, NM(133), SITE(3329), t5084, uint32_t(7)); }); });
(void)({ const Value t5085 = c2_9021; invoke(t5085, NM(134), SITE(3330), nullptr, uint32_t(0)); });
(void)({ const Value t5086 = c2_9021; invoke(t5086, NM(132), SITE(3331), nullptr, uint32_t(0)); });
(void)({ const Value t5087 = c2_9021; ({ const Value t5088[] = {add(x_9023, Value((0.1 * num(k_9029)))), add(y_9024, Value(0.085)), Value(0.022), Value(0.0), Value(G.TAU11_534)}; invoke(t5087, NM(146), SITE(3332), t5088, uint32_t(5)); }); });
(void)({ const Value t5089 = c2_9021; invoke(t5089, NM(134), SITE(3333), nullptr, uint32_t(0)); });
(void)({ const Value t5092 = ({ const Value t5090[] = {({ const Value t5091[] = {G.HAIR2_543, id_9025, Value(3.0)}; call(G.of_541, undefined, t5091, uint32_t(3)); })}; call(T4_9022, undefined, t5090, uint32_t(1)); }); set(c2_9021, NM(49), t5092, SITE(3334)); t5092; });
(void)({ const Value t5093 = c2_9021; invoke(t5093, NM(132), SITE(3335), nullptr, uint32_t(0)); });
bool long3_9030 = less(({ const Value t5094[] = {Value(double(i32(num(id_9025)) | i32(0.0))), Value(55.0)}; call(G.hash_29, undefined, t5094, uint32_t(2)); }), Value(0.35), 0);
(void)({ const Value t5095 = c2_9021; ({ const Value t5096[] = {x_9023, add(y_9024, Value(0.12)), Value((0.115 * num(k_9029))), Value(0.5), Value((M_PI * (long3_9030 ? 1.35 : 1.15)))}; invoke(t5095, NM(146), SITE(3336), t5096, uint32_t(5)); }); });
(void)({ const Value t5097 = c2_9021; ({ const Value t5098[] = {Value((num(x_9023) - 0.02)), add(y_9024, Value(0.09))}; invoke(t5097, NM(138), SITE(3337), t5098, uint32_t(2)); }); });
(void)({ const Value t5099 = c2_9021; invoke(t5099, NM(134), SITE(3338), nullptr, uint32_t(0)); });
if (long3_9030) {
{
(void)({ const Value t5100 = c2_9021; invoke(t5100, NM(132), SITE(3339), nullptr, uint32_t(0)); });
(void)({ const Value t5101 = c2_9021; ({ const Value t5102[] = {Value((num(x_9023) - 0.08)), Value((num(y_9024) - 0.02)), Value(0.055), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU11_534)}; invoke(t5101, NM(133), SITE(3340), t5102, uint32_t(7)); }); });
(void)({ const Value t5103 = c2_9021; invoke(t5103, NM(134), SITE(3341), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// arm3 21998
Value f484(Value q2_9697, Value far6_9698, Value S37_9610, Value P14_9602, Value bone2_9620, Value o_9594, Value skin2_9614, Value sleeve_9631, Value tp_9613, bool big3_9603, Value tint4_9599, Value disc_9623, Box* few_9616, Value got_9617, Value c2_9590, Value line8_9600, double w_9597) { Globals& G = *now_; 
Value a2_9699 = listed({Value(({ Value t6714 = element(S37_9610, 0.0); (num(t6714) - (truthy(far6_9698) ? 0.03 : 0.0)); })), element(S37_9610, 1.0)}); const Value t6718 = listOf(({ const Value t6715[] = {a2_9699, q2_9697, Value(0.28), Value(0.27), Value((truthy(get(P14_9602, NM(508), SITE(4601))) ? 1.0 : ((2.0 * num(({ const Value t6716[] = {Value(({ Value t6717 = element(q2_9697, 1.0); (num(t6717) - num(element(S37_9610, 1.0))); })), Value(0.12), Value(0.48)}; call(G.ease2_678, undefined, t6716, uint32_t(3)); }))) - 1.0)))}; call(G.joint_684, undefined, t6715, uint32_t(5)); })); Value e_9700 = element(t6718, 0.0); Value b_9701 = element(t6718, 1.0);
(void)({ Value t6719 = listed({a2_9699, e_9700, b_9701}); f476(t6719, Value(0.075), (truthy(get(o_9594, NM(112), SITE(4602))) ? skin2_9614 : sleeve_9631), few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597); });
if (truthy(get(o_9594, NM(112), SITE(4603)))) {
(void)f476(listed({a2_9699, ({ const Value t6720[] = {a2_9699, e_9700, Value(0.55)}; call(G.mid2_680, undefined, t6720, uint32_t(3)); })}), Value(0.095), tp_9613, few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597);
}
if (truthy(({ const Value t6725 = ({ const Value t6724 = ({ Value t6722; t6722 = ({ const Value t6723 = get(o_9594, NM(610), SITE(4604)); if (t6723.none()) goto L6721; get(t6723, NM(549), SITE(4605)); }); L6721: t6722; }); !truthy(t6724) ? t6724 : Value(!truthy(far6_9698)); }); !truthy(t6725) ? t6725 : Value(big3_9603); }))) {
(void)({ Value t6727 = listed({a2_9699, e_9700, b_9701}); f478(t6727, 0.026, ({ const Value t6726[] = {get(get(o_9594, NM(610), SITE(4606)), NM(549), SITE(4607))}; call(tint4_9599, undefined, t6726, uint32_t(1)); }), c2_9590, w_9597); });
}
(void)({ Value t6730 = element(b_9701, 0.0); Value t6731 = element(b_9701, 1.0); double t6732 = (truthy(get(o_9594, NM(610), SITE(4608))) ? 0.042 : 0.036); f482(t6730, t6731, Value(t6732), (truthy(get(o_9594, NM(610), SITE(4613))) ? ({ const Value t6728[] = {get(get(o_9594, NM(610), SITE(4609)), NM(629), SITE(4610))}; call(tint4_9599, undefined, t6728, uint32_t(1)); }) : (truthy(get(o_9594, NM(629), SITE(4612))) ? ({ const Value t6729[] = {get(o_9594, NM(629), SITE(4611))}; call(tint4_9599, undefined, t6729, uint32_t(1)); }) : skin2_9614)), Value(false), few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597); });
return b_9701;
}
// rod 22460
Value w544(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
(void)({ Value t7167 = listed({listed({Value((num(x_9750) - 0.3)), Value((num(y_9751) - 0.3))}), listed({add(x_9750, Value(0.5)), add(y_9751, Value(1.2))})}); f495(t7167, 0.018, ({ const Value t7166[] = {TX(374)}; call(tint4_9742, undefined, t7166, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// surf 22606
Value w583(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_9739 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value it_9752 = c.fn->held_()[3]; const Value line8_9743 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
(void)({ const Value t7360 = c2_9739; invoke(t7360, NM(132), SITE(4853), nullptr, uint32_t(0)); });
(void)({ const Value t7361 = c2_9739; ({ const Value t7362[] = {add(x_9750, Value(0.02)), add(y_9751, Value(0.08)), Value(1.05), Value(0.16), Value(0.04), Value(0.0), Value(G.TAU14_667)}; invoke(t7361, NM(133), SITE(4854), t7362, uint32_t(7)); }); });
(void)({ const Value t7363 = it_9752; set(c2_9739, NM(49), t7363, SITE(4855)); t7363; });
(void)({ const Value t7364 = c2_9739; invoke(t7364, NM(134), SITE(4856), nullptr, uint32_t(0)); });
(void)({ const Value t7365 = line8_9743; set(c2_9739, NM(131), t7365, SITE(4857)); t7365; });
(void)({ const double t7366 = (0.8 * num(w_9740)); set(c2_9739, NM(135), Value(t7366), SITE(4858)); t7366; });
(void)({ const Value t7367 = c2_9739; invoke(t7367, NM(136), SITE(4859), nullptr, uint32_t(0)); });
return undefined;
}
// st5 23055
Value f598(Value l_9987, double w_9988, double w2_9989, bool near11_9840, double m3_9833, Box* c2_9824, bool close3_9841, Value q2_9830, Value rings3_9983) { Globals& G = *now_; if (missing(w2_9989)) w2_9989 = (w_9988 * 0.35); 
double n3_9990 = (near11_9840 ? 7.0 : 4.0); Value pts3_9992 = Value(array()); Value ws_9993 = Value(array());
{ double i_9996 = 0.0;
for (; (i_9996 <= n3_9990); (i_9996 = (i_9996 + 1.0))) {
{
(void)({ const Value t7968 = pts3_9992; ({ const Value t7969[] = {f599((i_9996 / n3_9990), l_9987)}; invoke(t7968, NM(5), SITE(5169), t7969, uint32_t(1)); }); });
(void)({ const Value t7970 = ws_9993; ({ const Value t7971[] = {Value((num(({ const Value t7972[] = {({ const Value t7973[] = {Value(w_9988), Value(w2_9989), Value((i_9996 / n3_9990))}; call(G.mix_26, undefined, t7973, uint32_t(3)); }), Value((0.9 / m3_9833))}; call(G.max3_691, undefined, t7972, uint32_t(2)); })) / 2.0))}; invoke(t7970, NM(5), SITE(5170), t7971, uint32_t(1)); }); });
}
} }
(void)f588(c2_9824->v, pts3_9992, ws_9993);
if ((((close3_9841 && !truthy(get(q2_9830, NM(724), SITE(5171)))) && !equal(get(q2_9830, NM(753), SITE(5172)), TX(464))) && !equal(get(q2_9830, NM(753), SITE(5173)), TX(433)))) {
{ double i_9997 = 1.0;
for (; (i_9997 < 8.0); (i_9997 = (i_9997 + 1.0))) {
{
double t_9998 = (i_9997 / 9.0); Value p_9999 = f599(t_9998, l_9987); double r_10000 = (num(({ const Value t7975[] = {Value(w_9988), Value(w2_9989), Value(t_9998)}; call(G.mix_26, undefined, t7975, uint32_t(3)); })) * 0.42);
(void)({ const Value t7976 = rings3_9983; ({ const Value t7977[] = {listed({Value((num(element(p_9999, 0.0)) - r_10000)), Value((num(element(p_9999, 1.0)) - (r_10000 * 0.4))), add(element(p_9999, 0.0), Value(r_10000)), add(element(p_9999, 1.0), Value((r_10000 * 0.4)))})}; invoke(t7976, NM(5), SITE(5174), t7977, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// lower2 23205
Value f601(Value L2_10033, Value col_10034, Box* c2_9824) { Globals& G = *now_; 
(void)({ const Value t8118 = c2_9824->v; invoke(t8118, NM(132), SITE(5269), nullptr, uint32_t(0)); });
for (Walk t8119(L2_10033); t8119.next();) { Value l_10035 = t8119.now();
(void)({ Value t8122 = c2_9824->v; Value t8123 = listed({listed({({ const Value t8120[] = {element(element(get(l_10035, NM(571), SITE(5270)), 1.0), 0.0), element(element(get(l_10035, NM(571), SITE(5271)), 2.0), 0.0), Value(0.6)}; call(G.mix_26, undefined, t8120, uint32_t(3)); }), ({ const Value t8121[] = {element(element(get(l_10035, NM(571), SITE(5272)), 1.0), 1.0), element(element(get(l_10035, NM(571), SITE(5273)), 2.0), 1.0), Value(0.6)}; call(G.mix_26, undefined, t8121, uint32_t(3)); })}), element(get(l_10035, NM(571), SITE(5274)), 2.0), element(get(l_10035, NM(571), SITE(5275)), 3.0), element(get(l_10035, NM(571), SITE(5276)), 4.0)}); f588(t8122, t8123, listed({Value((num(element(get(l_10035, NM(32), SITE(5277)), 2.0)) * 0.96)), Value((num(element(get(l_10035, NM(32), SITE(5278)), 2.0)) * 1.02)), Value((num(element(get(l_10035, NM(32), SITE(5279)), 3.0)) * 1.03)), Value((num(element(get(l_10035, NM(32), SITE(5280)), 4.0)) * 1.03))})); });
}
(void)({ const Value t8124 = col_10034; set(c2_9824->v, NM(49), t8124, SITE(5281)); t8124; });
(void)({ const Value t8125 = c2_9824->v; invoke(t8125, NM(134), SITE(5282), nullptr, uint32_t(0)); });
return undefined;
}
// fill 24598
Value w645(const Call& c) { (void)c;   Box* c2_10363 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value col_10382 = c[0]; 
(void)({ const Value t9736 = col_10382; set(c2_10363->v, NM(49), t9736, SITE(6288)); t9736; });
(void)({ const Value t9737 = c2_10363->v; invoke(t9737, NM(134), SITE(6289), nullptr, uint32_t(0)); });
return undefined;
}
// monkey 24661
Value f649(Value c2_10394_p, Value x_10395, Value y_10396, Value m0_10397, Value o_10398, Value q2_10399, double walks_10400) { Globals& G = *now_; Box* c2_10394 = box(c2_10394_p); 
Value K_10401 = f641(c2_10394->v, x_10395, y_10396, m0_10397, o_10398); const Value t9781 = K_10401; needObject(t9781); Value id_10402 = get(t9781, NM(1), SITE(6313)); Value T4_10403 = get(t9781, NM(798), SITE(6314)); Value base9_10404 = get(t9781, NM(799), SITE(6315)); Value far6_10405 = get(t9781, NM(305), SITE(6316)); Value near11_10406 = get(t9781, NM(173), SITE(6317)); Value fine_10407 = get(t9781, NM(801), SITE(6318)); Value close3_10408 = get(t9781, NM(802), SITE(6319)); Value al_10409 = get(t9781, NM(234), SITE(6320)); Value eat_10410 = get(t9781, NM(727), SITE(6321)); Value red_10411 = ({ const Value t9782 = K_10401; ({ const Value t9783[] = {get(q2_10399, NM(105), SITE(6322))}; invoke(t9782, NM(229), SITE(6323), t9783, uint32_t(1)); }); }); Value skin2_10412 = (truthy(get(q2_10399, NM(747), SITE(6324))) ? red_10411 : ({ const Value t9784[] = {red_10411, base9_10404, Value(0.12)}; call(G.blend2_702, undefined, t9784, uint32_t(3)); })); Value hand5_10413 = (truthy(get(q2_10399, NM(747), SITE(6325))) ? ({ const Value t9785[] = {({ const Value t9786[] = {base9_10404, TX(553), Value(0.45)}; call(G.blend2_702, undefined, t9786, uint32_t(3)); }), red_10411, Value(0.3)}; call(G.blend2_702, undefined, t9785, uint32_t(3)); }) : ({ const Value t9787[] = {red_10411, TX(554), Value(0.35)}; call(G.blend2_702, undefined, t9787, uint32_t(3)); })); Value B8_10414 = get(q2_10399, NM(806), SITE(6326));
(void)({ const Value t9788[] = {q2_10399}; call(G.ready_759, undefined, t9788, uint32_t(1)); });
Value look7_10415 = (truthy(({ const Value t9791 = get(K_10401, NM(726), SITE(6328)); truthy(t9791) ? t9791 : Value((less(eat_10410, Value(0.2), 1) && !truthy(get(o_10398, NM(351), SITE(6329))))); })) ? Value(0.0) : ({ const Value t9790 = get(o_10398, NM(351), SITE(6327)); !t9790.none() ? t9790 : ({ const Value t9789[] = {T4_10403, id_10402, Value(8.3), Value(0.5), Value(0.2), Value(0.66), Value(0.035), Value(1.0)}; call(G.spell_727, undefined, t9789, uint32_t(8)); }); })); Value itch_10416 = (truthy(({ const Value t9793 = get(K_10401, NM(726), SITE(6330)); truthy(t9793) ? t9793 : eat_10410; })) ? Value(0.0) : ({ const Value t9792[] = {T4_10403, id_10402, Value(19.0), Value(0.5), Value(0.35), Value(0.6), Value(0.02), Value(2.0)}; call(G.spell_727, undefined, t9792, uint32_t(8)); }));
double ph_10417 = (truthy(walks_10400) ? ({ Value t9795 = ({ const Value t9794 = get(o_10398, NM(79), SITE(6331)); truthy(t9794) ? t9794 : Value(0.0); }); (num(t9795) / G.TAU16_739); }) : 0.0); Value going2_10418 = ({ const double t9797 = walks_10400; !truthy(t9797) ? Value(t9797) : Value(({ Value t9796 = get(o_10398, NM(79), SITE(6332)); !equal(t9796, ({ 0.0; undefined; })); })); }); double bob_10419 = (truthy(going2_10418) ? (0.009 * num(({ const Value t9798[] = {Value(((ph_10417 * G.TAU16_739) * 2.0))}; call(G.sin4_740, undefined, t9798, uint32_t(1)); }))) : 0.0); Value legs_10420 = Value(array()); Value arms_10421 = Value(array()); Value paws_10422 = Value(array());
Box* N8_10423 = box(undefined); Value turn4_10424 = undefined;
if (truthy(walks_10400)) {
{
Value e_10434 = eat_10410;
(void)(N8_10423->v = listed({({ const Value t9799[] = {Value(0.258), Value(0.3), e_10434}; call(G.mix_26, undefined, t9799, uint32_t(3)); }), add(({ const Value t9800[] = {Value(0.4), Value(0.235), e_10434}; call(G.mix_26, undefined, t9800, uint32_t(3)); }), Value((bob_10419 * 0.6)))}));
(void)(turn4_10424 = Value(((-0.1) - (0.75 * num(e_10434)))));
for (Walk t9801(listed({Value(1.0), Value(0.0)})); t9801.next();) { Value f3_10435 = t9801.now();
{

Value h4_10437 = f650((truthy(f3_10435) ? 0.5 : 0.0), 0.125, 0.055, going2_10418, f3_10435, ph_10417); Value a2_10438 = f650((truthy(f3_10435) ? 0.75 : 0.25), 0.125, 0.05, going2_10418, f3_10435, ph_10417); Value H5_10439 = listed({Value(((-0.215) + (truthy(f3_10435) ? 0.025 : 0.0))), Value((0.355 + bob_10419))}); Value A4_10440 = listed({Value((0.195 + (truthy(f3_10435) ? 0.025 : 0.0))), Value(((0.37 + bob_10419) - (num(e_10434) * 0.05)))}); Value F6_10441 = listed({Value((num(({ Value t9802 = element(H5_10439, 0.0); add(t9802, element(h4_10437, 0.0)); })) - 0.01)), add(Value(0.042), element(h4_10437, 1.0))}); Value W6_10442 = listed({add(({ Value t9803 = element(A4_10440, 0.0); add(t9803, element(a2_10438, 0.0)); }), Value(0.005)), add(Value(0.034), element(a2_10438, 1.0))}); Value kn_10443 = ({ const Value t9804[] = {element(H5_10439, 0.0), element(H5_10439, 1.0), element(F6_10441, 0.0), element(F6_10441, 1.0), Value(0.172), Value(0.168), Value(1.0)}; call(G.bend_720, undefined, t9804, uint32_t(7)); }); Value el2_10444 = ({ const Value t9805[] = {element(A4_10440, 0.0), element(A4_10440, 1.0), element(W6_10442, 0.0), element(W6_10442, 1.0), Value(0.172), Value(0.17), Value((-1.0))}; call(G.bend_720, undefined, t9805, uint32_t(7)); }); double lift6_10445 = (num(element(h4_10437, 1.0)) * 1.6); double l2_10446 = (num(element(a2_10438, 1.0)) * 1.4);
(void)({ const Value t9810 = listed({listed({listed({H5_10439, listed({({ const Value t9806[] = {element(H5_10439, 0.0), element(kn_10443, 0.0), Value(0.55)}; call(G.mix_26, undefined, t9806, uint32_t(3)); }), ({ const Value t9807[] = {element(H5_10439, 1.0), element(kn_10443, 1.0), Value(0.55)}; call(G.mix_26, undefined, t9807, uint32_t(3)); })}), kn_10443, listed({({ const Value t9808[] = {element(kn_10443, 0.0), element(F6_10441, 0.0), Value(0.45)}; call(G.mix_26, undefined, t9808, uint32_t(3)); }), ({ const Value t9809[] = {element(kn_10443, 1.0), element(F6_10441, 1.0), Value(0.45)}; call(G.mix_26, undefined, t9809, uint32_t(3)); })}), F6_10441}), listed({Value((0.076 * num(B8_10414))), Value((0.062 * num(B8_10414))), Value((0.044 * num(B8_10414))), Value((0.032 * num(B8_10414))), Value((0.019 * num(B8_10414)))})})}); put(legs_10420, f3_10435, t9810); t9810; });
(void)({ const Value t9815 = listed({listed({listed({listed({Value((num(element(A4_10440, 0.0)) - 0.01)), add(element(A4_10440, 1.0), Value(0.02))}), listed({({ const Value t9811[] = {element(A4_10440, 0.0), element(el2_10444, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9811, uint32_t(3)); }), ({ const Value t9812[] = {element(A4_10440, 1.0), element(el2_10444, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9812, uint32_t(3)); })}), el2_10444, listed({({ const Value t9813[] = {element(el2_10444, 0.0), element(W6_10442, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9813, uint32_t(3)); }), ({ const Value t9814[] = {element(el2_10444, 1.0), element(W6_10442, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9814, uint32_t(3)); })}), W6_10442}), listed({Value((0.06 * num(B8_10414))), Value((0.046 * num(B8_10414))), Value((0.036 * num(B8_10414))), Value((0.029 * num(B8_10414))), Value((0.017 * num(B8_10414)))})})}); put(arms_10421, f3_10435, t9815); t9815; });
(void)({ const Value t9819 = listed({listed({listed({Value((num(element(F6_10441, 0.0)) - 0.024)), Value((num(element(F6_10441, 1.0)) - 0.024))}), listed({add(element(F6_10441, 0.0), Value(0.02)), Value(((num(element(F6_10441, 1.0)) - 0.024) - (lift6_10445 * 0.2)))}), listed({add(element(F6_10441, 0.0), Value(0.072)), ({ const Value t9816[] = {Value(0.011), Value(((num(element(F6_10441, 1.0)) - 0.031) - lift6_10445))}; call(G.max4_742, undefined, t9816, uint32_t(2)); })})}), listed({listed({Value((num(element(W6_10442, 0.0)) - 0.008)), Value((num(element(W6_10442, 1.0)) - 0.012))}), listed({add(element(W6_10442, 0.0), Value(0.024)), ({ const Value t9817[] = {Value(0.012), Value((num(element(W6_10442, 1.0)) - 0.02))}; call(G.max4_742, undefined, t9817, uint32_t(2)); })}), listed({add(element(W6_10442, 0.0), Value(0.056)), ({ const Value t9818[] = {Value(0.01), Value(((num(element(W6_10442, 1.0)) - 0.025) - l2_10446))}; call(G.max4_742, undefined, t9818, uint32_t(2)); })})})}); put(paws_10422, f3_10435, t9819); t9819; });
}
}
}
} else {
{
(void)(N8_10423->v = listed({Value(0.03), Value((0.438 + (truthy(near11_10406) ? (0.004 * num(({ const Value t9820[] = {add(Value((num(T4_10403) * 1.7)), id_10402)}; call(G.sin4_740, undefined, t9820, uint32_t(1)); }))) : 0.0)))}));
(void)(turn4_10424 = Value(((-0.12) * num(eat_10410))));
double s2_10454 = (truthy(eat_10410) ? (num(eat_10410) * num(({ const Value t9821[] = {({ const Value t9822[] = {add(Value((num(T4_10403) * 1.25)), id_10402)}; call(G.sin4_740, undefined, t9822, uint32_t(1)); }), Value((-0.35)), Value(0.1)}; call(G.ease_28, undefined, t9821, uint32_t(3)); }))) : 0.0);
for (Walk t9823(listed({Value(1.0), Value(0.0)})); t9823.next();) { Value f3_10455 = t9823.now();
{
double d_10456 = (truthy(f3_10455) ? 0.045 : 0.0); Value H5_10457 = listed({Value(((-0.09) + d_10456)), Value(0.105)}); Value kn_10458 = listed({Value((0.13 + d_10456)), Value((0.262 + (truthy(f3_10455) ? 0.012 : 0.0)))}); Value F6_10459 = listed({Value((0.088 + d_10456)), Value(0.045)}); Value A4_10460 = listed({Value((0.022 + (d_10456 * 0.6))), Value(0.375)});
Value W6_10461 = listed({Value((0.165 + d_10456)), Value((0.292 + (truthy(f3_10455) ? 0.012 : 0.0)))}); Value tip2_10462 = listed({Value((0.206 + d_10456)), Value(0.246)});
if (!truthy(f3_10455)) {
{
Value to_10464 = (truthy(eat_10410) ? listed({Value(0.115), Value(0.435)}) : listed({Value(0.0), Value(0.5)})); Value k_10465 = (truthy(eat_10410) ? Value(s2_10454) : itch_10416);
(void)(W6_10461 = listed({({ const Value t9824[] = {element(W6_10461, 0.0), element(to_10464, 0.0), k_10465}; call(G.mix_26, undefined, t9824, uint32_t(3)); }), ({ Value t9827 = ({ const Value t9825[] = {element(W6_10461, 1.0), element(to_10464, 1.0), k_10465}; call(G.mix_26, undefined, t9825, uint32_t(3)); }); add(t9827, Value((truthy(itch_10416) ? ((0.014 * num(({ const Value t9826[] = {Value((num(T4_10403) * 34.0))}; call(G.sin4_740, undefined, t9826, uint32_t(1)); }))) * num(itch_10416)) : 0.0))); })}));
(void)(tip2_10462 = listed({({ const Value t9828[] = {element(tip2_10462, 0.0), ({ Value t9829 = element(to_10464, 0.0); add(t9829, Value((truthy(eat_10410) ? 0.042 : 0.012))); }), k_10465}; call(G.mix_26, undefined, t9828, uint32_t(3)); }), ({ Value t9833 = ({ const Value t9830[] = {element(tip2_10462, 1.0), ({ Value t9831 = element(to_10464, 1.0); add(t9831, Value((truthy(eat_10410) ? 0.016 : 0.04))); }), k_10465}; call(G.mix_26, undefined, t9830, uint32_t(3)); }); add(t9833, Value((truthy(itch_10416) ? ((0.018 * num(({ const Value t9832[] = {Value((num(T4_10403) * 34.0))}; call(G.sin4_740, undefined, t9832, uint32_t(1)); }))) * num(itch_10416)) : 0.0))); })}));
}
}
Value el2_10463 = ({ const Value t9834[] = {element(A4_10460, 0.0), element(A4_10460, 1.0), element(W6_10461, 0.0), element(W6_10461, 1.0), Value(0.15), Value(0.145), Value((-1.0))}; call(G.bend_720, undefined, t9834, uint32_t(7)); });
(void)({ const Value t9839 = listed({listed({listed({H5_10457, listed({({ const Value t9835[] = {element(H5_10457, 0.0), element(kn_10458, 0.0), Value(0.55)}; call(G.mix_26, undefined, t9835, uint32_t(3)); }), ({ const Value t9836[] = {element(H5_10457, 1.0), element(kn_10458, 1.0), Value(0.62)}; call(G.mix_26, undefined, t9836, uint32_t(3)); })}), kn_10458}), listed({Value((0.085 * num(B8_10414))), Value((0.07 * num(B8_10414))), Value((0.044 * num(B8_10414)))})}), listed({listed({listed({Value((num(element(kn_10458, 0.0)) - 0.02)), add(element(kn_10458, 1.0), Value(0.008))}), listed({add(element(kn_10458, 0.0), Value(0.004)), Value((num(element(kn_10458, 1.0)) - 0.03))}), listed({add(({ const Value t9837[] = {element(kn_10458, 0.0), element(F6_10459, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9837, uint32_t(3)); }), Value(0.006)), ({ const Value t9838[] = {element(kn_10458, 1.0), element(F6_10459, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9838, uint32_t(3)); })}), F6_10459}), listed({Value((0.03 * num(B8_10414))), Value((0.042 * num(B8_10414))), Value((0.034 * num(B8_10414))), Value((0.02 * num(B8_10414)))})})}); put(legs_10420, f3_10455, t9839); t9839; });
(void)({ const Value t9844 = listed({listed({listed({A4_10460, listed({({ const Value t9840[] = {element(A4_10460, 0.0), element(el2_10463, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9840, uint32_t(3)); }), ({ const Value t9841[] = {element(A4_10460, 1.0), element(el2_10463, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9841, uint32_t(3)); })}), el2_10463, listed({({ const Value t9842[] = {element(el2_10463, 0.0), element(W6_10461, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9842, uint32_t(3)); }), ({ const Value t9843[] = {element(el2_10463, 1.0), element(W6_10461, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9843, uint32_t(3)); })}), W6_10461}), listed({Value((0.054 * num(B8_10414))), Value((0.046 * num(B8_10414))), Value((0.038 * num(B8_10414))), Value((0.031 * num(B8_10414))), Value((0.017 * num(B8_10414)))})})}); put(arms_10421, f3_10455, t9844); t9844; });
(void)({ const Value t9847 = listed({listed({listed({Value((num(element(F6_10459, 0.0)) - 0.026)), Value(0.02)}), listed({add(element(F6_10459, 0.0), Value(0.035)), Value(0.021)}), listed({add(element(F6_10459, 0.0), Value(0.1)), Value(0.013)})}), listed({W6_10461, listed({({ const Value t9845[] = {element(W6_10461, 0.0), element(tip2_10462, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9845, uint32_t(3)); }), add(({ const Value t9846[] = {element(W6_10461, 1.0), element(tip2_10462, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9846, uint32_t(3)); }), Value(0.006))}), tip2_10462})}); put(paws_10422, f3_10455, t9847); t9847; });
}
}
}
}

if (truthy(({ const Value t9848 = fine_10407; truthy(t9848) ? t9848 : get(q2_10399, NM(509), SITE(6333)); }))) {
{
(void)({ const Value t9849 = c2_10394->v; invoke(t9849, NM(132), SITE(6334), nullptr, uint32_t(0)); });
double s2_10470 = (0.05 * num(({ const Value t9850[] = {add(Value((num(({ const Value t9851 = get(o_10398, NM(720), SITE(6335)); truthy(t9851) ? t9851 : T4_10403; })) * 1.1)), id_10402)}; call(G.sin4_740, undefined, t9850, uint32_t(1)); })));
if (!truthy(get(q2_10399, NM(509), SITE(6336)))) {
{
if (truthy(walks_10400)) {
(void)({ Value t9852 = c2_10394->v; Value t9853 = listed({listed({Value((-0.29)), Value(0.43)}), listed({Value((-0.335)), Value(0.462)}), listed({Value((-0.372)), Value((0.458 + (s2_10470 * 0.3)))})}); f588(t9852, t9853, listed({Value(0.03), Value(0.03), Value(0.014)})); });
} else {
(void)({ Value t9854 = c2_10394->v; Value t9855 = listed({listed({Value((-0.21)), Value(0.05)}), listed({Value((-0.262)), Value(0.06)}), listed({Value((-0.292)), Value(0.09)})}); f588(t9854, t9855, listed({Value(0.026), Value(0.028), Value(0.014)})); });
}
}
} else {
if (truthy(walks_10400)) {
(void)({ Value t9856 = c2_10394->v; Value t9857 = listed({listed({Value((-0.28)), Value(0.42)}), listed({Value((-0.38)), Value(0.455)}), listed({Value((-0.475)), Value(0.56)}), listed({Value(((-0.5) + s2_10470)), Value(0.69)}), listed({Value(((-0.44) + (s2_10470 * 1.6))), Value(0.765)})}); f588(t9856, t9857, listed({Value(0.026), Value(0.02), Value(0.016), Value(0.014), Value(0.008)})); });
} else {
(void)({ Value t9858 = c2_10394->v; Value t9859 = listed({listed({Value((-0.19)), Value(0.035)}), listed({Value((-0.32)), Value(0.02)}), listed({Value((-0.44)), Value(0.024)}), listed({Value((-0.54)), Value((0.062 + (s2_10470 * 0.4)))}), listed({Value((-0.565)), Value((0.13 + s2_10470))})}); f588(t9858, t9859, listed({Value(0.024), Value(0.018), Value(0.015), Value(0.013), Value(0.008)})); });
}
}
(void)({ const Value t9860 = K_10401; invoke(t9860, NM(306), SITE(6337), nullptr, uint32_t(0)); });
(void)({ const Value t9861 = K_10401; ({ const Value t9862[] = {(truthy(get(q2_10399, NM(747), SITE(6338))) ? base9_10404 : ({ const Value t9863[] = {base9_10404, TX(438), Value(0.12)}; call(G.blend2_702, undefined, t9863, uint32_t(3)); }))}; invoke(t9861, NM(134), SITE(6339), t9862, uint32_t(1)); }); });
}
}
(void)({ const Value t9864 = c2_10394->v; invoke(t9864, NM(132), SITE(6340), nullptr, uint32_t(0)); });
(void)f651(element(legs_10420, 1.0), c2_10394);
(void)f651(element(arms_10421, 1.0), c2_10394);
(void)({ const Value t9865 = K_10401; invoke(t9865, NM(306), SITE(6341), nullptr, uint32_t(0)); });
(void)({ const Value t9866 = K_10401; ({ const Value t9867[] = {far6_10405}; invoke(t9866, NM(134), SITE(6342), t9867, uint32_t(1)); }); });
if (truthy(fine_10407)) {
(void)f652(1.0, c2_10394, paws_10422, K_10401, hand5_10413);
}

Value body3_10428 = (truthy(walks_10400) ? get(q2_10399, NM(736), SITE(6343)) : get(q2_10399, NM(616), SITE(6344)));
if (truthy(fine_10407)) {
{
(void)({ Value t9869 = c2_10394->v; ({ const double t9868 = (num(al_10409) * num(get(K_10401, NM(160), SITE(6345)))); set(t9869, NM(151), Value(t9868), SITE(6346)); t9868; }); });
(void)({ Value t9871 = c2_10394->v; ({ const Value t9870 = get(K_10401, NM(195), SITE(6347)); set(t9871, NM(131), t9870, SITE(6348)); t9870; }); });
(void)({ Value t9873 = c2_10394->v; ({ const double t9872 = (num(get(K_10401, NM(800), SITE(6349))) * 2.0); set(t9873, NM(135), Value(t9872), SITE(6350)); t9872; }); });
if (truthy(bob_10419)) {
(void)({ const Value t9874 = c2_10394->v; ({ const Value t9875[] = {Value(0.0), Value(bob_10419)}; invoke(t9874, NM(153), SITE(6351), t9875, uint32_t(2)); }); });
}
(void)({ const Value t9876 = c2_10394->v; ({ const Value t9877[] = {body3_10428}; invoke(t9876, NM(136), SITE(6352), t9877, uint32_t(1)); }); });
if (truthy(bob_10419)) {
(void)({ const Value t9878 = c2_10394->v; ({ const Value t9879[] = {Value(0.0), Value((-bob_10419))}; invoke(t9878, NM(153), SITE(6353), t9879, uint32_t(2)); }); });
}
(void)({ const Value t9880 = al_10409; set(c2_10394->v, NM(151), t9880, SITE(6354)); t9880; });
(void)({ const Value t9881 = c2_10394->v; invoke(t9881, NM(132), SITE(6355), nullptr, uint32_t(0)); });
(void)f651(element(legs_10420, 0.0), c2_10394);
if (truthy(walks_10400)) {
(void)f651(element(arms_10421, 0.0), c2_10394);
}
(void)({ const Value t9882 = K_10401; invoke(t9882, NM(306), SITE(6356), nullptr, uint32_t(0)); });
(void)f653(c2_10394, walks_10400, bob_10419, eat_10410, N8_10423, B8_10414);
(void)({ const Value t9883 = K_10401; invoke(t9883, NM(306), SITE(6357), nullptr, uint32_t(0)); });
}
}
Box* A3_10429 = box(al_10409);

if (truthy(bob_10419)) {
(void)({ const Value t9884 = c2_10394->v; ({ const Value t9885[] = {Value(0.0), Value(bob_10419)}; invoke(t9884, NM(153), SITE(6358), t9885, uint32_t(2)); }); });
}
(void)({ Value t9886 = add(TX(555), Value(walks_10400)); Value t9887 = listed({Value((-0.4)), Value((-0.02)), Value(0.34), Value(0.56)}); f654(t9886, t9887, Value(function(w656, "", 0, {base9_10404, Value(reinterpret_cast<uint64_t>(c2_10394), 0), body3_10428, fine_10407, Value(walks_10400)}, 2)), c2_10394, q2_10399, base9_10404, fine_10407, near11_10406, close3_10408, al_10409, A3_10429, K_10401); });
if (truthy(bob_10419)) {
(void)({ const Value t9888 = c2_10394->v; ({ const Value t9889[] = {Value(0.0), Value((-bob_10419))}; invoke(t9888, NM(153), SITE(6359), t9889, uint32_t(2)); }); });
}
if (truthy(({ const Value t9891 = ({ const Value t9890 = get(q2_10399, NM(747), SITE(6360)); !truthy(t9890) ? t9890 : fine_10407; }); !truthy(t9891) ? t9891 : Value(walks_10400); }))) {
{
(void)({ const Value t9892 = c2_10394->v; invoke(t9892, NM(132), SITE(6361), nullptr, uint32_t(0)); });
(void)({ const Value t9893 = c2_10394->v; ({ const Value t9894[] = {Value((-0.318)), Value((0.372 + bob_10419)), Value(0.017), Value(0.03), Value(0.25), Value(0.0), Value(G.TAU16_739)}; invoke(t9893, NM(133), SITE(6362), t9894, uint32_t(7)); }); });
(void)({ const Value t9895 = K_10401; ({ const Value t9896[] = {({ const Value t9897[] = {red_10411, base9_10404, Value(0.25)}; call(G.blend2_702, undefined, t9897, uint32_t(3)); })}; invoke(t9895, NM(134), SITE(6363), t9896, uint32_t(1)); }); });
}
}
(void)({ const Value t9898 = c2_10394->v; invoke(t9898, NM(132), SITE(6364), nullptr, uint32_t(0)); });
(void)f651(element(legs_10420, 0.0), c2_10394);
if (truthy(walks_10400)) {
(void)f651(element(arms_10421, 0.0), c2_10394);
}
(void)({ const Value t9899 = K_10401; ({ const Value t9900[] = {base9_10404}; invoke(t9899, NM(134), SITE(6365), t9900, uint32_t(1)); }); });
if (truthy(fine_10407)) {
(void)({ const Value t9901 = K_10401; ({ const Value t9902[] = {Value((truthy(walks_10400) ? 0.42 : 0.34)), Value(0.3)}; invoke(t9901, NM(805), SITE(6366), t9902, uint32_t(2)); }); });
}
if (truthy(close3_10408)) {
{
(void)({ const Value t9903 = c2_10394->v; invoke(t9903, NM(132), SITE(6367), nullptr, uint32_t(0)); });
if (truthy(walks_10400)) {
{
(void)({ const Value t9904 = c2_10394->v; ({ const Value t9905[] = {Value((-0.13)), Value((0.3 + bob_10419))}; invoke(t9904, NM(139), SITE(6368), t9905, uint32_t(2)); }); });
(void)({ const Value t9906 = c2_10394->v; ({ const Value t9907[] = {Value((-0.115)), Value((0.38 + bob_10419)), Value((-0.17)), Value((0.42 + bob_10419))}; invoke(t9906, NM(322), SITE(6369), t9907, uint32_t(4)); }); });
(void)({ const Value t9908 = c2_10394->v; ({ const Value t9909[] = {Value(0.125), Value((0.3 + bob_10419))}; invoke(t9908, NM(139), SITE(6370), t9909, uint32_t(2)); }); });
(void)({ const Value t9910 = c2_10394->v; ({ const Value t9911[] = {Value(0.115), Value((0.38 + bob_10419)), Value(0.16), Value((0.43 + bob_10419))}; invoke(t9910, NM(322), SITE(6371), t9911, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t9912 = c2_10394->v; ({ const Value t9913[] = {Value((-0.165)), Value(0.17)}; invoke(t9912, NM(139), SITE(6372), t9913, uint32_t(2)); }); });
(void)({ const Value t9914 = c2_10394->v; ({ const Value t9915[] = {Value((-0.09)), Value(0.235), Value(0.06), Value(0.262)}; invoke(t9914, NM(322), SITE(6373), t9915, uint32_t(4)); }); });
(void)({ const Value t9916 = c2_10394->v; ({ const Value t9917[] = {Value(0.02), Value(0.1)}; invoke(t9916, NM(139), SITE(6374), t9917, uint32_t(2)); }); });
(void)({ const Value t9918 = c2_10394->v; ({ const Value t9919[] = {Value(0.045), Value(0.15), Value(0.092), Value(0.18)}; invoke(t9918, NM(322), SITE(6375), t9919, uint32_t(4)); }); });
}
}
(void)({ const Value t9920 = K_10401; ({ const Value t9921[] = {TX(556), Value(0.006)}; invoke(t9920, NM(271), SITE(6376), t9921, uint32_t(2)); }); });
}
}
(void)f653(c2_10394, walks_10400, bob_10419, eat_10410, N8_10423, B8_10414);
(void)({ const Value t9922 = K_10401; ({ const Value t9923[] = {base9_10404}; invoke(t9922, NM(134), SITE(6377), t9923, uint32_t(1)); }); });
if (truthy(fine_10407)) {
(void)f652(0.0, c2_10394, paws_10422, K_10401, hand5_10413);
}
bool front5_10431 = less(look7_10415, Value(0.5), 1); double sq_10432 = (less(look7_10415, Value(0.0), 1) ? (front5_10431 ? (0.55 + ((0.45 * (num(look7_10415) - 0.5)) * 2.0)) : (1.0 - (num(look7_10415) * 0.8))) : 1.0); double hs_10433 = ({ double t9924 = (truthy(get(K_10401, NM(803), SITE(6378))) ? 1.24 : 1.0); (t9924 * (truthy(get(q2_10399, NM(747), SITE(6379))) ? 1.06 : 1.04)); });
(void)({ const Value t9925 = c2_10394->v; invoke(t9925, NM(54), SITE(6380), nullptr, uint32_t(0)); });
(void)({ const Value t9926 = c2_10394->v; ({ const Value t9927[] = {element(N8_10423->v, 0.0), element(N8_10423->v, 1.0)}; invoke(t9926, NM(153), SITE(6381), t9927, uint32_t(2)); }); });
if (front5_10431) {
(void)({ const Value t9928 = c2_10394->v; ({ const Value t9929[] = {Value(0.022), Value(0.0)}; invoke(t9928, NM(153), SITE(6382), t9929, uint32_t(2)); }); });
} else {
(void)({ const Value t9930 = c2_10394->v; ({ const Value t9931[] = {turn4_10424}; invoke(t9930, NM(526), SITE(6383), t9931, uint32_t(1)); }); });
}
(void)({ const Value t9932 = c2_10394->v; ({ const Value t9933[] = {Value((hs_10433 * sq_10432)), Value(hs_10433)}; invoke(t9932, NM(128), SITE(6384), t9933, uint32_t(2)); }); });
if (front5_10431) {
(void)f658(c2_10394->v, K_10401, q2_10399, skin2_10412, base9_10404);
} else {
{
(void)({ Value t9935 = ({ Value t9934 = add(TX(504), skin2_10412); add(t9934, get(K_10401, NM(195), SITE(6385))); }); Value t9936 = listed({Value((-0.14)), Value((-0.1)), Value(0.17), Value(0.22)}); f654(t9935, t9936, Value(function(w657, "", 0, {q2_10399, Value(reinterpret_cast<uint64_t>(A3_10429), 0), K_10401, Value(reinterpret_cast<uint64_t>(c2_10394), 0), fine_10407, base9_10404, m0_10397, skin2_10412, near11_10406}, 2)), c2_10394, q2_10399, base9_10404, fine_10407, near11_10406, close3_10408, al_10409, A3_10429, K_10401); });
(void)({ const Value t9937 = K_10401; ({ const Value t9938[] = {Value(0.074), Value(0.1), Value(0.0098), TX(557)}; invoke(t9937, NM(772), SITE(6386), t9938, uint32_t(4)); }); });
if (truthy(near11_10406)) {
{
(void)({ const Value t9939 = c2_10394->v; invoke(t9939, NM(132), SITE(6387), nullptr, uint32_t(0)); });
(void)({ const Value t9940 = c2_10394->v; ({ const Value t9941[] = {Value(0.121), Value(0.056)}; invoke(t9940, NM(139), SITE(6388), t9941, uint32_t(2)); }); });
(void)({ const Value t9942 = c2_10394->v; ({ const Value t9943[] = {Value(0.114), Value(0.05)}; invoke(t9942, NM(138), SITE(6389), t9943, uint32_t(2)); }); });
(void)({ const Value t9944 = K_10401; ({ const Value t9945[] = {TX(558), Value(0.006)}; invoke(t9944, NM(271), SITE(6390), t9945, uint32_t(2)); }); });
double op_10480 = (truthy(eat_10410) ? (0.006 * num(add(Value(1.0), ({ const Value t9946[] = {Value((num(T4_10403) * 9.0))}; call(G.sin4_740, undefined, t9946, uint32_t(1)); })))) : 0.0);
(void)({ const Value t9947 = c2_10394->v; invoke(t9947, NM(132), SITE(6391), nullptr, uint32_t(0)); });
(void)({ const Value t9948 = c2_10394->v; ({ const Value t9949[] = {Value((truthy(get(q2_10399, NM(747), SITE(6392))) ? 0.127 : 0.135)), Value(0.026)}; invoke(t9948, NM(139), SITE(6393), t9949, uint32_t(2)); }); });
(void)({ const Value t9950 = c2_10394->v; ({ const Value t9951[] = {Value(0.108), Value((0.013 - op_10480)), Value(0.088), Value(0.023)}; invoke(t9950, NM(322), SITE(6394), t9951, uint32_t(4)); }); });
(void)({ const Value t9952 = K_10401; ({ const Value t9953[] = {TX(559), Value(0.0055)}; invoke(t9952, NM(271), SITE(6395), t9953, uint32_t(2)); }); });
(void)({ const Value t9954 = c2_10394->v; invoke(t9954, NM(132), SITE(6396), nullptr, uint32_t(0)); });
(void)({ const Value t9955 = c2_10394->v; ({ const Value t9956[] = {Value(0.087), Value(0.088)}; invoke(t9955, NM(139), SITE(6397), t9956, uint32_t(2)); }); });
(void)({ const Value t9957 = c2_10394->v; ({ const Value t9958[] = {Value(0.08), Value(0.076), Value(0.067), Value(0.077)}; invoke(t9957, NM(322), SITE(6398), t9958, uint32_t(4)); }); });
(void)({ const Value t9959 = K_10401; ({ const Value t9960[] = {TX(560), Value(0.005)}; invoke(t9959, NM(271), SITE(6399), t9960, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t9961 = c2_10394->v; invoke(t9961, NM(61), SITE(6400), nullptr, uint32_t(0)); });
if (!truthy(walks_10400)) {
{
(void)({ const Value t9962 = c2_10394->v; invoke(t9962, NM(132), SITE(6401), nullptr, uint32_t(0)); });
(void)f651(element(arms_10421, 0.0), c2_10394);
(void)({ const Value t9963 = K_10401; invoke(t9963, NM(306), SITE(6402), nullptr, uint32_t(0)); });
(void)({ const Value t9964 = K_10401; ({ const Value t9965[] = {base9_10404}; invoke(t9964, NM(134), SITE(6403), t9965, uint32_t(1)); }); });
(void)({ const Value t9966 = K_10401; ({ const Value t9967[] = {Value(0.4), Value(0.22)}; invoke(t9966, NM(805), SITE(6404), t9967, uint32_t(2)); }); });
if (truthy(fine_10407)) {
{
(void)({ const Value t9968 = c2_10394->v; invoke(t9968, NM(132), SITE(6405), nullptr, uint32_t(0)); });
(void)({ Value t9969 = c2_10394->v; Value t9970 = element(element(paws_10422, 0.0), 1.0); f588(t9969, t9970, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t9971 = K_10401; ({ const Value t9972[] = {hand5_10413}; invoke(t9971, NM(134), SITE(6406), t9972, uint32_t(1)); }); });
if (truthy(({ const bool t9973 = less(eat_10410, Value(0.3), 1); !t9973 ? Value(t9973) : near11_10406; }))) {
{
Value t_10481 = element(element(element(paws_10422, 0.0), 1.0), 2.0);
(void)({ const Value t9974 = c2_10394->v; invoke(t9974, NM(132), SITE(6407), nullptr, uint32_t(0)); });
(void)({ const Value t9975 = c2_10394->v; ({ const Value t9976[] = {add(element(t_10481, 0.0), Value(0.004)), add(element(t_10481, 1.0), Value(0.004)), Value(0.017), Value(0.0), Value(G.TAU16_739)}; invoke(t9975, NM(146), SITE(6408), t9976, uint32_t(5)); }); });
(void)({ const Value t9977 = K_10401; ({ const Value t9978[] = {({ const Value t9979 = K_10401; ({ const Value t9980[] = {TX(561)}; invoke(t9979, NM(229), SITE(6409), t9980, uint32_t(1)); }); })}; invoke(t9977, NM(134), SITE(6410), t9978, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(close3_10408)) {
for (Walk t9981(({ const Value t9982 = element(paws_10422, 0.0); ({ const Value t9983[] = {Value(0.0), Value((truthy(walks_10400) ? 2.0 : 1.0))}; invoke(t9982, NM(187), SITE(6411), t9983, uint32_t(2)); }); })); t9981.next();) { Value p_10482 = t9981.now();
{
(void)({ const Value t9984 = c2_10394->v; invoke(t9984, NM(132), SITE(6412), nullptr, uint32_t(0)); });
for (Walk t9985(listed({Value(0.0), Value(0.014)})); t9985.next();) { Value e_10483 = t9985.now();
{
(void)({ const Value t9986 = c2_10394->v; ({ const Value t9987[] = {Value(((num(element(element(p_10482, 2.0), 0.0)) - num(e_10483)) - 0.022)), add(element(element(p_10482, 2.0), 1.0), Value(0.009))}; invoke(t9986, NM(139), SITE(6413), t9987, uint32_t(2)); }); });
(void)({ const Value t9988 = c2_10394->v; ({ const Value t9989[] = {Value(((num(element(element(p_10482, 2.0), 0.0)) - num(e_10483)) - 0.006)), Value((num(element(element(p_10482, 2.0), 1.0)) - 0.004))}; invoke(t9988, NM(138), SITE(6414), t9989, uint32_t(2)); }); });
}
}
(void)({ const Value t9990 = K_10401; ({ const Value t9991[] = {TX(562), Value(0.004)}; invoke(t9990, NM(271), SITE(6415), t9991, uint32_t(2)); }); });
}
}
}
(void)({ const Value t9992 = c2_10394->v; invoke(t9992, NM(61), SITE(6416), nullptr, uint32_t(0)); });
return undefined;
}
// function 26494
Value w711(const Call& c) { (void)c;   const Value c2_10877 = c.fn->held_()[0]; const Value G14_10890 = c.fn->held_()[1]; const double light4_10958 = num(c.fn->held_()[2]); const Value css11_10878 = c.fn->held_()[3]; const Value I2_10893 = c.fn->held_()[4]; const Value T4_10871 = c.fn->held_()[5]; const Value n3_10883 = c.fn->held_()[6];  Value l_10959 = c[0]; Value k_10960 = c[1]; 
if (!truthy(lengthOf(l_10959, SITE(7509)))) {
return undefined;
}
(void)({ const Value t11723 = c2_10877; invoke(t11723, NM(132), SITE(7510), nullptr, uint32_t(0)); });
for (Walk t11724(l_10959); t11724.next();) { Value e_10961 = t11724.now();
(void)({ const Value t11725 = c2_10877; ({ Arr* t11726 = array(1); spread(t11726, e_10961); const Value t11726r = invoke(t11725, NM(227), SITE(7511), t11726->a, uint32_t(t11726->n)); keep(t11726); t11726r; }); });
}
(void)({ const Value t11729 = f700(({ const Value t11727 = element(G14_10890, k_10960); ({ const Value t11728[] = {Value(function(w712, "", 1, {Value(light4_10958)}, 2))}; invoke(t11727, NM(41), SITE(7512), t11728, uint32_t(1)); }); }), undefined, css11_10878, I2_10893, T4_10871, n3_10883); set(c2_10877, NM(49), t11729, SITE(7513)); t11729; });
(void)({ const Value t11730 = c2_10877; invoke(t11730, NM(134), SITE(7514), nullptr, uint32_t(0)); });
(void)({ const double t11731 = 0.0; set(l_10959, NM(7), Value(t11731), SITE(7515)); t11731; });
return undefined;
}
// function 27754
Value w818(const Call& c) { (void)c;     Value y_11523 = c[0]; 
return listed({listed({Value((-19.2)), y_11523}), listed({Value((-18.65)), y_11523})});
}
// function 28203
Value w850(const Call& c) { (void)c;   const Value v_11622 = c.fn->held_()[0]; const Value S37_11621 = c.fn->held_()[1];  Value a2_11624 = c[0]; Value i_11625 = c[1]; 
return ({ const Value t13489 = a2_11624; ({ const Value t13490[] = {({ Value t13491 = add(get(v_11622, NM(0), SITE(8574)), Value(1.0)); add(t13491, Value((num(i_11625) * 0.75))); }), Value(({ Value t13492 = get(v_11622, NM(77), SITE(8575)); (num(t13492) - (equal(get(get(S37_11621, NM(897), SITE(8576)), NM(9), SITE(8577)), TX(18)) ? 0.95 : 0.35)); })), made(SHAPE(179), {Value(less(get(a2_11624, NM(107), SITE(8578)), Value(0.8), 0))})}; invoke(t13489, NM(886), SITE(8579), t13490, uint32_t(3)); }); });
}
// n 28499
Value w907(const Call& c) { (void)c;     Value S37_11727 = c[0]; 
return ({ const Value t14120 = S37_11727; ({ const Value t14121[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t14120, NM(887), SITE(8998), t14121, uint32_t(3)); }); });
}
// function 28562
static Sleeper g919(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_11753 = c[0]; 
Value a2_11754 = ({ const Value t14234 = S37_11753; ({ const Value t14235[] = {({ Obj* t14236 = object(5); copyInto(t14236, ({ const Value t14237 = S37_11753; ({ const Value t14238[] = {({ const Value t14239 = S37_11753; ({ const Value t14240[] = {TX(653), TX(16)}; invoke(t14239, NM(887), SITE(9082), t14240, uint32_t(2)); }); })}; invoke(t14237, NM(877), SITE(9083), t14238, uint32_t(1)); }); })); t14236->put(NM(115), Value(1.0)); t14236->put(NM(116), TX(974)); t14236->put(NM(113), Value(1.0)); t14236->put(NM(102), TX(823)); Value{t14236}; }), TX(35)}; invoke(t14234, NM(888), SITE(9084), t14235, uint32_t(2)); }); });
(void)({ const Value t14241 = TX(994); set(a2_11754, NM(10), t14241, SITE(9085)); t14241; });
(void)(co_await Each{({ const Value t14242 = a2_11754; ({ const Value t14243[] = {Value((num(get(S37_11753, NM(0), SITE(9086))) - 1.0)), get(S37_11753, NM(74), SITE(9087))}; invoke(t14242, NM(886), SITE(9088), t14243, uint32_t(2)); }); })});
(void)({ const double t14244 = 1.0; set(a2_11754, NM(85), Value(t14244), SITE(9089)); t14244; });
Value b_11755 = ({ const Value t14245 = S37_11753; ({ const Value t14246[] = {TX(926), Value((num(get(S37_11753, NM(0), SITE(9090))) - 0.4)), get(S37_11753, NM(74), SITE(9091)), made(SHAPE(177), {TX(260)})}; invoke(t14245, NM(895), SITE(9092), t14246, uint32_t(4)); }); });
{ double i_11757 = 0.0;
for (; (i_11757 < 2.0); (i_11757 = (i_11757 + 1.0))) {
(void)(co_await Each{({ const Value t14248 = a2_11754; ({ const Value t14249[] = {TX(995), Value(2.4)}; invoke(t14248, NM(890), SITE(9093), t14249, uint32_t(2)); }); })});
} }
double t_11756 = 0.0;
(void)({ const Value t14250 = S37_11753; ({ const Value t14251[] = {TX(965), Value((-22.0)), a2_11754}; invoke(t14250, NM(870), SITE(9094), t14251, uint32_t(3)); }); });
while ((t_11756 < 1.0)) {
{
(void)(t_11756 = ({ double t14252 = t_11756; (t14252 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t14253 = b_11755; const Value t14255 = get(t14253, NM(0), SITE(9095)); const Value t14256 = add(t14255, Value(0.3)); set(t14253, NM(0), t14256, SITE(9096)); t14256; });
(void)({ const double t14257 = (5.0 * t_11756); set(b_11755, NM(603), Value(t14257), SITE(9097)); t14257; });
}
}
(void)({ const bool t14258 = true; set(b_11755, NM(896), Value(t14258), SITE(9098)); t14258; });
if (truthy(({ const Value t14259 = S37_11753; ({ const Value t14260[] = {Value(0.35)}; invoke(t14259, NM(571), SITE(9099), t14260, uint32_t(1)); }); }))) {
{
(void)({ const Value t14261 = S37_11753; ({ const Value t14262[] = {TX(996), Value((-10.0)), made(SHAPE(185), {add(get(S37_11753, NM(0), SITE(9100)), Value(9.0)), get(G.Z_938, NM(310), SITE(9101))})}; invoke(t14261, NM(870), SITE(9102), t14262, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14263 = a2_11754; ({ const Value t14264[] = {TX(907), Value(2.0)}; invoke(t14263, NM(890), SITE(9103), t14264, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14265 = a2_11754; ({ const Value t14266[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t14265, NM(892), SITE(9104), t14266, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t14267 = a2_11754; ({ const Value t14268[] = {TX(663), Value(3.0)}; invoke(t14267, NM(890), SITE(9105), t14268, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14269 = a2_11754; ({ const Value t14270[] = {Value(1.0)}; invoke(t14269, NM(892), SITE(9106), t14270, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w919(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g919(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28656
static Sleeper g928(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11775 = c[0]; 
Value l_11776 = ({ const Value t14409[] = {S37_11775, Value(function(w929, "", 1, {}, 2)), ({ const Value t14410 = S37_11775; ({ const Value t14411[] = {Value(2.0), Value(3.0)}; invoke(t14410, NM(887), SITE(9216), t14411, uint32_t(2)); }); }), TX(35), Value(1.0)}; call(G.group_920, undefined, t14409, uint32_t(5)); });
(void)({ const Value t14412 = l_11776; ({ const Value t14413[] = {Value(function(w930, "", 1, {}, 2))}; invoke(t14412, NM(12), SITE(9217), t14413, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14414 = S37_11775; ({ Arr* t14415 = array(1); spread(t14415, ({ const Value t14416 = l_11776; ({ const Value t14417[] = {Value(function(w931, "", 2, {S37_11775}, 2))}; invoke(t14416, NM(41), SITE(9218), t14417, uint32_t(1)); }); })); const Value t14415r = invoke(t14414, NM(232), SITE(9219), t14415->a, uint32_t(t14415->n)); keep(t14415); t14415r; }); })});
Value b_11777 = ({ const Value t14418 = S37_11775; ({ const Value t14419[] = {({ const Value t14420 = S37_11775; ({ const Value t14421[] = {TX(867), TX(652), TX(888)}; invoke(t14420, NM(887), SITE(9220), t14421, uint32_t(3)); }); }), TX(32)}; invoke(t14418, NM(888), SITE(9221), t14419, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14422 = b_11777; ({ const Value t14423[] = {add(get(S37_11775, NM(0), SITE(9222)), Value(1.1)), get(S37_11775, NM(74), SITE(9223))}; invoke(t14422, NM(886), SITE(9224), t14423, uint32_t(2)); }); })});
(void)({ const double t14424 = (-1.0); set(b_11777, NM(85), Value(t14424), SITE(9225)); t14424; });
(void)(co_await Each{({ const Value t14425 = S37_11775; ({ const Value t14426[] = {({ const Value t14427 = b_11777; ({ const Value t14428[] = {TX(1006), Value(2.6)}; invoke(t14427, NM(890), SITE(9226), t14428, uint32_t(2)); }); }), ({ const Value t14429 = element(l_11776, 0.0); ({ const Value t14430[] = {TX(900), Value(2.6), made(SHAPE(171), {Value(1.0)})}; invoke(t14429, NM(890), SITE(9227), t14430, uint32_t(3)); }); })}; invoke(t14425, NM(232), SITE(9228), t14426, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14431 = b_11777; ({ const Value t14432[] = {TX(166), Value(2.0), made(SHAPE(92), {TX(308)})}; invoke(t14431, NM(890), SITE(9229), t14432, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14433 = S37_11775; ({ Arr* t14434 = array(2); t14434->push(({ const Value t14435 = b_11777; ({ const Value t14436[] = {TX(1006), Value(3.0)}; invoke(t14435, NM(890), SITE(9230), t14436, uint32_t(2)); }); })); spread(t14434, ({ const Value t14437 = l_11776; ({ const Value t14438[] = {Value(function(w932, "", 1, {}, 2))}; invoke(t14437, NM(41), SITE(9231), t14438, uint32_t(1)); }); })); const Value t14434r = invoke(t14433, NM(232), SITE(9232), t14434->a, uint32_t(t14434->n)); keep(t14434); t14434r; }); })});
(void)({ const Value t14439 = S37_11775; ({ const Value t14440[] = {({ const Value t14441 = b_11777; ({ const Value t14442[] = {Value(1.0)}; invoke(t14441, NM(892), SITE(9233), t14442, uint32_t(1)); }); })}; invoke(t14439, NM(283), SITE(9234), t14440, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14443 = S37_11775; ({ Arr* t14444 = array(1); spread(t14444, ({ const Value t14445 = l_11776; ({ const Value t14446[] = {Value(function(w933, "", 1, {}, 2))}; invoke(t14445, NM(41), SITE(9235), t14446, uint32_t(1)); }); })); const Value t14444r = invoke(t14443, NM(232), SITE(9236), t14444->a, uint32_t(t14444->n)); keep(t14444); t14444r; }); })});
co_return undefined;
}
Value w928(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g928(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28767
static Sleeper g957(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11827 = c[0]; 
Value c2_11828 = ({ const Value t14681 = S37_11827; ({ const Value t14682[] = {TX(987), get(S37_11827, NM(0), SITE(9404)), add(get(S37_11827, NM(74), SITE(9405)), Value(0.04)), made(SHAPE(177), {TX(810)})}; invoke(t14681, NM(895), SITE(9406), t14682, uint32_t(4)); }); }); Value a2_11829 = ({ const Value t14683 = S37_11827; ({ const Value t14684[] = {TX(888), TX(668)}; invoke(t14683, NM(888), SITE(9407), t14684, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14685 = a2_11829; ({ const Value t14686[] = {get(S37_11827, NM(0), SITE(9408)), get(S37_11827, NM(74), SITE(9409))}; invoke(t14685, NM(886), SITE(9410), t14686, uint32_t(2)); }); })});
(void)({ const double t14687 = 1.0; set(a2_11829, NM(85), Value(t14687), SITE(9411)); t14687; });
(void)({ const Value t14688 = TX(992); set(a2_11829, NM(433), t14688, SITE(9412)); t14688; });
(void)({ const Value t14689 = S37_11827; ({ const Value t14690[] = {TX(988), Value((-24.0)), a2_11829}; invoke(t14689, NM(870), SITE(9413), t14690, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14691 = a2_11829; ({ const Value t14692[] = {TX(992), ({ const Value t14693 = S37_11827; ({ const Value t14694[] = {Value(15.0), Value(30.0)}; invoke(t14693, NM(86), SITE(9414), t14694, uint32_t(2)); }); })}; invoke(t14691, NM(890), SITE(9415), t14692, uint32_t(2)); }); })});
if (truthy(({ const Value t14697 = get(get(S37_11827, NM(907), SITE(9416)), NM(753), SITE(9417)); truthy(t14697) ? t14697 : ({ const Value t14695 = S37_11827; ({ const Value t14696[] = {Value(0.4)}; invoke(t14695, NM(571), SITE(9418), t14696, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t14698 = S37_11827; ({ const Value t14699[] = {TX(967), Value((-22.0)), a2_11829}; invoke(t14698, NM(870), SITE(9419), t14699, uint32_t(3)); }); });
(void)({ const double t14700 = 0.0; set(a2_11829, NM(433), Value(t14700), SITE(9420)); t14700; });
(void)(co_await Each{({ const Value t14701 = a2_11829; ({ const Value t14702[] = {TX(931), Value(1.0)}; invoke(t14701, NM(890), SITE(9421), t14702, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14703 = a2_11829; ({ const Value t14704[] = {TX(1006), Value(2.0)}; invoke(t14703, NM(890), SITE(9422), t14704, uint32_t(2)); }); })});
}
}
(void)({ const double t14705 = 0.0; set(a2_11829, NM(433), Value(t14705), SITE(9423)); t14705; });
(void)(co_await Each{({ const Value t14706 = a2_11829; ({ const Value t14707[] = {TX(711), Value(3.0)}; invoke(t14706, NM(890), SITE(9424), t14707, uint32_t(2)); }); })});
(void)({ const bool t14708 = true; set(c2_11828, NM(896), Value(t14708), SITE(9425)); t14708; });
(void)(co_await Each{({ const Value t14709 = a2_11829; invoke(t14709, NM(420), SITE(9426), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w957(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g957(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29260
static Sleeper g1035(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11994 = c[0]; 
const Value t15811 = listOf(({ const Value t15810[] = {S37_11994, Value(function(w1036, "", 2, {}, 2)), Value(2.0)}; call(G.group2_923, undefined, t15810, uint32_t(3)); })); Value w_11995 = element(t15811, 0.0); Value m3_11996 = element(t15811, 1.0);
(void)(co_await Each{({ const Value t15812 = S37_11994; ({ const Value t15813[] = {({ const Value t15814 = w_11995; ({ const Value t15815[] = {add(get(S37_11994, NM(0), SITE(10122)), Value(0.5)), get(S37_11994, NM(74), SITE(10123))}; invoke(t15814, NM(886), SITE(10124), t15815, uint32_t(2)); }); }), ({ const Value t15816 = m3_11996; ({ const Value t15817[] = {Value((num(get(S37_11994, NM(0), SITE(10125))) - 0.5)), get(S37_11994, NM(74), SITE(10126))}; invoke(t15816, NM(886), SITE(10127), t15817, uint32_t(2)); }); })}; invoke(t15812, NM(232), SITE(10128), t15813, uint32_t(2)); }); })});
(void)({ const double t15818 = (-1.0); set(w_11995, NM(85), Value(t15818), SITE(10129)); t15818; });
(void)({ const double t15819 = 1.0; set(m3_11996, NM(85), Value(t15819), SITE(10130)); t15819; });
(void)(co_await Each{({ const Value t15820 = m3_11996; ({ const Value t15821[] = {TX(969), Value(2.0)}; invoke(t15820, NM(890), SITE(10131), t15821, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15822 = S37_11994; ({ const Value t15823[] = {({ const Value t15824 = m3_11996; ({ const Value t15825[] = {TX(1096), Value(5.0), made(SHAPE(92), {TX(1024)})}; invoke(t15824, NM(890), SITE(10132), t15825, uint32_t(3)); }); }), ({ const Value t15826 = w_11995; ({ const Value t15827[] = {TX(907), Value(5.0)}; invoke(t15826, NM(890), SITE(10133), t15827, uint32_t(2)); }); })}; invoke(t15822, NM(232), SITE(10134), t15823, uint32_t(2)); }); })});
if (truthy(({ const Value t15828 = S37_11994; ({ const Value t15829[] = {Value(0.8)}; invoke(t15828, NM(571), SITE(10135), t15829, uint32_t(1)); }); }))) {
{
(void)({ const Value t15830 = S37_11994; ({ const Value t15831[] = {TX(772), Value((-16.0)), w_11995}; invoke(t15830, NM(870), SITE(10136), t15831, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15832 = S37_11994; ({ const Value t15833[] = {({ const Value t15834 = m3_11996; ({ const Value t15835[] = {TX(772), Value(2.0)}; invoke(t15834, NM(890), SITE(10137), t15835, uint32_t(2)); }); }), ({ const Value t15836 = w_11995; ({ const Value t15837[] = {TX(931), Value(2.0)}; invoke(t15836, NM(890), SITE(10138), t15837, uint32_t(2)); }); })}; invoke(t15832, NM(232), SITE(10139), t15833, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15838 = w_11995; ({ const Value t15839[] = {Value((num(get(S37_11994, NM(0), SITE(10140))) - 0.1)), get(S37_11994, NM(74), SITE(10141)), made(SHAPE(179), {Value(true)})}; invoke(t15838, NM(886), SITE(10142), t15839, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15840 = S37_11994; ({ const Value t15841[] = {({ const Value t15842 = m3_11996; ({ const Value t15843[] = {TX(1097), Value(4.0)}; invoke(t15842, NM(890), SITE(10143), t15843, uint32_t(2)); }); }), ({ const Value t15844 = w_11995; ({ const Value t15845[] = {TX(1097), Value(4.0)}; invoke(t15844, NM(890), SITE(10144), t15845, uint32_t(2)); }); })}; invoke(t15840, NM(232), SITE(10145), t15841, uint32_t(2)); }); })});
(void)({ const Value t15846 = S37_11994; ({ const Value t15847[] = {TX(946), Value((-18.0)), m3_11996}; invoke(t15846, NM(870), SITE(10146), t15847, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15848 = S37_11994; ({ const Value t15849[] = {({ const Value t15850 = w_11995; ({ const Value t15851[] = {Value(1.0)}; invoke(t15850, NM(892), SITE(10147), t15851, uint32_t(1)); }); }), ({ const Value t15852 = m3_11996; ({ const Value t15853[] = {Value(1.0)}; invoke(t15852, NM(892), SITE(10148), t15853, uint32_t(1)); }); })}; invoke(t15848, NM(232), SITE(10149), t15849, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t15854 = w_11995; ({ const Value t15855[] = {TX(773), Value(2.4)}; invoke(t15854, NM(890), SITE(10150), t15855, uint32_t(2)); }); })});
(void)({ const Value t15856 = S37_11994; ({ const Value t15857[] = {({ const Value t15858 = w_11995; ({ const Value t15859[] = {Value(1.0), made(SHAPE(169), {Value(1.9)})}; invoke(t15858, NM(892), SITE(10151), t15859, uint32_t(2)); }); })}; invoke(t15856, NM(283), SITE(10152), t15857, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15860 = m3_11996; ({ const Value t15861[] = {TX(1096), Value(3.0)}; invoke(t15860, NM(890), SITE(10153), t15861, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15862 = m3_11996; ({ const Value t15863[] = {TX(847), Value(0.1)}; invoke(t15862, NM(890), SITE(10154), t15863, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15864 = m3_11996; ({ const Value t15865[] = {TX(1098), Value(4.0)}; invoke(t15864, NM(890), SITE(10155), t15865, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15866 = m3_11996; ({ const Value t15867[] = {TX(667), Value(2.0)}; invoke(t15866, NM(890), SITE(10156), t15867, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15868 = m3_11996; ({ const Value t15869[] = {Value(12.0)}; invoke(t15868, NM(331), SITE(10157), t15869, uint32_t(1)); }); })});
(void)({ const Value t15870 = TX(675); set(m3_11996, NM(10), t15870, SITE(10158)); t15870; });
(void)(co_await Each{({ const Value t15871 = m3_11996; ({ const Value t15872[] = {TX(655), Value(6.0), made(SHAPE(92), {TX(675)})}; invoke(t15871, NM(890), SITE(10159), t15872, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15873 = m3_11996; ({ const Value t15874[] = {Value((-1.0))}; invoke(t15873, NM(892), SITE(10160), t15874, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1035(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1035(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29941
static Sleeper g1107(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12171 = c[0]; 
Value w_12172 = ({ const Value t17237 = S37_12171; ({ const Value t17238[] = {TX(652), TX(35)}; invoke(t17237, NM(888), SITE(11113), t17238, uint32_t(2)); }); }); Value t_12173 = ({ const Value t17239 = S37_12171; ({ const Value t17240[] = {({ Obj* t17241 = object(2); copyInto(t17241, ({ const Value t17242 = S37_12171; ({ const Value t17243[] = {TX(1118)}; invoke(t17242, NM(877), SITE(11114), t17243, uint32_t(1)); }); })); t17241->put(NM(636), Value(0.0)); Value{t17241}; }), TX(32)}; invoke(t17239, NM(888), SITE(11115), t17240, uint32_t(2)); }); });
(void)({ const double t17244 = 1.0; set(w_12172, NM(117), Value(t17244), SITE(11116)); t17244; });
(void)(co_await Each{({ const Value t17245 = S37_12171; ({ const Value t17246[] = {({ const Value t17247 = w_12172; ({ const Value t17248[] = {get(S37_12171, NM(0), SITE(11117)), get(S37_12171, NM(74), SITE(11118))}; invoke(t17247, NM(886), SITE(11119), t17248, uint32_t(2)); }); }), ({ const Value t17249 = t_12173; ({ const Value t17250[] = {add(get(S37_12171, NM(0), SITE(11120)), Value(1.2)), get(S37_12171, NM(74), SITE(11121))}; invoke(t17249, NM(886), SITE(11122), t17250, uint32_t(2)); }); })}; invoke(t17245, NM(232), SITE(11123), t17246, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17251 = t_12173; ({ const Value t17252[] = {add(get(S37_12171, NM(0), SITE(11124)), Value(0.5)), get(S37_12171, NM(74), SITE(11125)), made(SHAPE(179), {Value(true)})}; invoke(t17251, NM(886), SITE(11126), t17252, uint32_t(3)); }); })});
(void)({ const Value t17253 = S37_12171; ({ const Value t17254[] = {TX(967), Value((-10.0)), w_12172}; invoke(t17253, NM(870), SITE(11127), t17254, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17255 = S37_12171; ({ const Value t17256[] = {({ const Value t17257 = t_12173; ({ const Value t17258[] = {TX(908), Value(1.6), made(SHAPE(171), {Value((-1.0))})}; invoke(t17257, NM(890), SITE(11128), t17258, uint32_t(3)); }); }), ({ const Value t17259 = w_12172; ({ const Value t17260[] = {TX(908), Value(1.6), made(SHAPE(171), {Value(1.0)})}; invoke(t17259, NM(890), SITE(11129), t17260, uint32_t(3)); }); })}; invoke(t17255, NM(232), SITE(11130), t17256, uint32_t(2)); }); })});
if (truthy(({ const Value t17261 = S37_12171; ({ const Value t17262[] = {Value(0.55)}; invoke(t17261, NM(571), SITE(11131), t17262, uint32_t(1)); }); }))) {
{
(void)({ const Value t17263 = S37_12171; ({ const Value t17264[] = {TX(965), Value((-12.0)), w_12172}; invoke(t17263, NM(870), SITE(11132), t17264, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17265 = S37_12171; ({ const Value t17266[] = {({ const Value t17267 = w_12172; ({ const Value t17268[] = {TX(1129), Value(1.0), made(SHAPE(171), {Value(1.0)})}; invoke(t17267, NM(890), SITE(11133), t17268, uint32_t(3)); }); }), ({ const Value t17269 = t_12173; ({ const Value t17270[] = {TX(907), Value(1.0)}; invoke(t17269, NM(890), SITE(11134), t17270, uint32_t(2)); }); })}; invoke(t17265, NM(232), SITE(11135), t17266, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17271 = S37_12171; ({ const Value t17272[] = {({ const Value t17273 = w_12172; ({ const Value t17274[] = {TX(1129), Value(1.2), made(SHAPE(171), {Value(1.0)})}; invoke(t17273, NM(890), SITE(11136), t17274, uint32_t(3)); }); }), ({ const Value t17275 = t_12173; ({ const Value t17276[] = {TX(986), Value(1.6)}; invoke(t17275, NM(890), SITE(11137), t17276, uint32_t(2)); }); })}; invoke(t17271, NM(232), SITE(11138), t17272, uint32_t(2)); }); })});
(void)({ const Value t17277 = S37_12171; ({ const Value t17278[] = {({ const Value t17279 = t_12173; ({ const Value t17280[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t17279, NM(892), SITE(11139), t17280, uint32_t(2)); }); })}; invoke(t17277, NM(283), SITE(11140), t17278, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17281 = w_12172; ({ const Value t17282[] = {TX(667), Value(2.0)}; invoke(t17281, NM(890), SITE(11141), t17282, uint32_t(2)); }); })});
(void)({ const Value t17283 = S37_12171; ({ const Value t17284[] = {TX(946), Value((-14.0)), w_12172}; invoke(t17283, NM(870), SITE(11142), t17284, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17285 = w_12172; ({ const Value t17286[] = {TX(743), Value(3.0)}; invoke(t17285, NM(890), SITE(11143), t17286, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17287 = w_12172; ({ const Value t17288[] = {Value(1.0)}; invoke(t17287, NM(892), SITE(11144), t17288, uint32_t(1)); }); })});
}
} else {
{
(void)({ const double t17289 = 0.0; set(w_12172, NM(117), Value(t17289), SITE(11145)); t17289; });
(void)({ const double t17290 = 1.0; set(t_12173, NM(117), Value(t17290), SITE(11146)); t17290; });
Value h4_12174 = ({ const Value t17291 = S37_12171; ({ const Value t17292[] = {({ const Value t17293 = S37_12171; ({ const Value t17294[] = {TX(924), TX(653), TX(740), TX(699)}; invoke(t17293, NM(887), SITE(11147), t17294, uint32_t(4)); }); }), TX(32), get(S37_12171, NM(74), SITE(11148))}; invoke(t17291, NM(888), SITE(11149), t17292, uint32_t(3)); }); }); Value d_12175 = ({ const Value t17300 = ({ const Value t17295 = S37_12171; ({ const Value t17296[] = {Value(0.5)}; invoke(t17295, NM(571), SITE(11150), t17296, uint32_t(1)); }); }); !truthy(t17300) ? t17300 : ({ const Value t17297 = S37_12171; ({ const Value t17298[] = {({ const Value t17299[] = {S37_12171}; call(G.breed_941, undefined, t17299, uint32_t(1)); }), h4_12174}; invoke(t17297, NM(889), SITE(11151), t17298, uint32_t(2)); }); }); });
(void)(co_await Each{({ const Value t17301 = S37_12171; ({ const Value t17302[] = {({ const Value t17303 = t_12173; ({ const Value t17304[] = {Value((num(element(get(S37_12171, NM(288), SITE(11152)), 1.0)) - 1.0)), get(S37_12171, NM(74), SITE(11153)), made(SHAPE(179), {Value(true)})}; invoke(t17303, NM(886), SITE(11154), t17304, uint32_t(3)); }); }), ({ const Value t17305 = h4_12174; ({ const Value t17306[] = {Value((num(element(get(S37_12171, NM(288), SITE(11155)), 1.0)) - 2.4)), get(S37_12171, NM(74), SITE(11156))}; invoke(t17305, NM(886), SITE(11157), t17306, uint32_t(2)); }); })}; invoke(t17301, NM(232), SITE(11158), t17302, uint32_t(2)); }); })});
if (truthy(d_12175)) {
{
(void)({ const bool t17308 = ({ const bool t17307 = true; set(d_12175, NM(445), Value(t17307), SITE(11159)); t17307; }); set(d_12175, NM(891), Value(t17308), SITE(11160)); t17308; });
(void)({ const Value t17309[] = {S37_12171, d_12175, Value((-8.0))}; call(G.bark_942, undefined, t17309, uint32_t(3)); });
}
}
(void)({ const Value t17310 = S37_12171; ({ const Value t17311[] = {TX(1034), Value((-8.0)), h4_12174}; invoke(t17310, NM(870), SITE(11161), t17311, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17312 = S37_12171; ({ const Value t17313[] = {({ const Value t17314 = t_12173; ({ const Value t17315[] = {TX(986), Value(2.0)}; invoke(t17314, NM(890), SITE(11162), t17315, uint32_t(2)); }); }), ({ const Value t17316 = h4_12174; ({ const Value t17317[] = {TX(743), Value(2.0)}; invoke(t17316, NM(890), SITE(11163), t17317, uint32_t(2)); }); })}; invoke(t17312, NM(232), SITE(11164), t17313, uint32_t(2)); }); })});
(void)({ const double t17318 = 0.0; set(t_12173, NM(117), Value(t17318), SITE(11165)); t17318; });
(void)({ const double t17319 = 1.0; set(h4_12174, NM(117), Value(t17319), SITE(11166)); t17319; });
(void)({ const Value t17320 = S37_12171; ({ const Value t17321[] = {({ const Value t17322 = t_12173; ({ const Value t17323[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t17322, NM(892), SITE(11167), t17323, uint32_t(2)); }); })}; invoke(t17320, NM(283), SITE(11168), t17321, uint32_t(1)); }); });
if (truthy(d_12175)) {
(void)({ const bool t17325 = ({ const bool t17324 = false; set(d_12175, NM(445), Value(t17324), SITE(11169)); t17324; }); set(d_12175, NM(891), Value(t17325), SITE(11170)); t17325; });
}
(void)(co_await Each{({ const Value t17326 = h4_12174; ({ const Value t17327[] = {add(get(S37_12171, NM(0), SITE(11171)), Value(0.8)), get(S37_12171, NM(74), SITE(11172))}; invoke(t17326, NM(886), SITE(11173), t17327, uint32_t(2)); }); })});
(void)({ const double t17328 = 0.0; set(h4_12174, NM(117), Value(t17328), SITE(11174)); t17328; });
(void)({ const double t17329 = 1.0; set(w_12172, NM(117), Value(t17329), SITE(11175)); t17329; });
(void)(co_await Each{({ const Value t17330 = S37_12171; ({ const Value t17331[] = {({ const Value t17332 = w_12172; ({ const Value t17333[] = {TX(1097), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t17332, NM(890), SITE(11176), t17333, uint32_t(3)); }); }), ({ const Value t17334 = h4_12174; ({ const Value t17335[] = {TX(1097), Value(3.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t17334, NM(890), SITE(11177), t17335, uint32_t(3)); }); })}; invoke(t17330, NM(232), SITE(11178), t17331, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17336 = S37_12171; ({ const Value t17337[] = {({ const Value t17338 = w_12172; ({ const Value t17339[] = {Value((-1.0))}; invoke(t17338, NM(892), SITE(11179), t17339, uint32_t(1)); }); }), ({ const Value t17340 = h4_12174; ({ const Value t17341[] = {Value(1.0)}; invoke(t17340, NM(892), SITE(11180), t17341, uint32_t(1)); }); })}; invoke(t17336, NM(232), SITE(11181), t17337, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w1107(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1107(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pose3 30428
Value f1169(Value p_12298, Value secs_12299, Value o_12300, Value S37_12286, Value a2_12291) { if (missing(o_12300)) o_12300 = Value(object()); 
Value t0_12301 = get(S37_12286, NM(93), SITE(11894));
return ({ const Value t18313 = a2_12291; ({ const Value t18314[] = {p_12298, Value(function(w1170, "", 0, {S37_12286, t0_12301, secs_12299}, 2)), ({ Obj* t18315 = object(2); t18315->put(NM(929), Value(60.0)); copyInto(t18315, o_12300); Value{t18315}; })}; invoke(t18313, NM(890), SITE(11895), t18314, uint32_t(3)); }); });
}
// each 30543
static Sleeper g1174(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12315 = c[0]; Value l_12316 = c[1]; Value T4_12317 = c[2]; 
if (truthy(get(S37_12315, NM(934), SITE(11916)))) {
co_return undefined;
}
(void)({ const bool t18423 = true; set(S37_12315, NM(934), Value(t18423), SITE(11917)); t18423; });
Value k_12318 = (equal(get(get(S37_12315, NM(907), SITE(11922)), NM(62), SITE(11923)), TX(10)) ? TX(546) : (equal(get(get(S37_12315, NM(907), SITE(11920)), NM(62), SITE(11921)), TX(57)) ? TX(852) : (equal(get(get(S37_12315, NM(907), SITE(11918)), NM(62), SITE(11919)), TX(58)) ? TX(1009) : TX(978)))); Value b_12319 = ({ const Value t18424 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t18425[] = {Value(function(w1175, "", 1, {S37_12315, k_12318, T4_12317}, 2))}; invoke(t18424, NM(41), SITE(11924), t18425, uint32_t(1)); }); });
(void)({ const Value t18426 = b_12319; ({ const Value t18427[] = {Value(function(w1176, "", 2, {S37_12315, k_12318, T4_12317}, 2))}; invoke(t18426, NM(12), SITE(11925), t18427, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18428 = element(l_12316, 0.0); ({ const Value t18429[] = {TX(916), Value(1.6), made(SHAPE(92), {TX(657)})}; invoke(t18428, NM(890), SITE(11926), t18429, uint32_t(3)); }); })});
co_return undefined;
}
Value w1174(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1174(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30750
static Sleeper g1207(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12398 = c[0]; 
Value l_12399 = listed({({ const Value t18886 = S37_12398; ({ const Value t18887[] = {TX(925), TX(35)}; invoke(t18886, NM(888), SITE(12209), t18887, uint32_t(2)); }); }), ({ const Value t18888 = S37_12398; ({ const Value t18889[] = {TX(702), TX(35)}; invoke(t18888, NM(888), SITE(12210), t18889, uint32_t(2)); }); }), ({ const Value t18890 = S37_12398; ({ const Value t18891[] = {TX(925), TX(35)}; invoke(t18890, NM(888), SITE(12211), t18891, uint32_t(2)); }); })});
(void)({ const Value t18892 = S37_12398; ({ const Value t18893[] = {TX(1201), Value((-24.0)), element(l_12399, 0.0)}; invoke(t18892, NM(870), SITE(12212), t18893, uint32_t(3)); }); });
{ double r_12401 = 0.0;
for (; (r_12401 < 5.0); (r_12401 = (r_12401 + 1.0))) {
{
Value at11_12402 = ({ Value t18897 = get(S37_12398, NM(0), SITE(12213)); add(t18897, ({ const Value t18895 = S37_12398; ({ const Value t18896[] = {Value((-2.5)), Value(2.5)}; invoke(t18895, NM(86), SITE(12214), t18896, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t18898 = S37_12398; ({ Arr* t18899 = array(1); spread(t18899, ({ const Value t18900 = l_12399; ({ const Value t18901[] = {Value(function(w1208, "", 2, {at11_12402, S37_12398}, 2))}; invoke(t18900, NM(41), SITE(12215), t18901, uint32_t(1)); }); })); const Value t18899r = invoke(t18898, NM(232), SITE(12216), t18899->a, uint32_t(t18899->n)); keep(t18899); t18899r; }); })});
if (truthy(({ const Value t18902 = S37_12398; ({ const Value t18903[] = {Value(0.5)}; invoke(t18902, NM(571), SITE(12217), t18903, uint32_t(1)); }); }))) {
(void)({ const Value t18904 = S37_12398; ({ const Value t18905[] = {TX(939), Value((-21.0)), element(l_12399, Jmod(r_12401, 3.0))}; invoke(t18904, NM(870), SITE(12218), t18905, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t18906 = S37_12398; ({ const Value t18907[] = {({ const Value t18908 = element(l_12399, Jmod(r_12401, 3.0)); ({ const Value t18909[] = {TX(931), Value(1.4)}; invoke(t18908, NM(890), SITE(12219), t18909, uint32_t(2)); }); }), ({ const Value t18910 = element(l_12399, Jmod((r_12401 + 1.0), 3.0)); ({ const Value t18911[] = {TX(712), Value(1.4)}; invoke(t18910, NM(890), SITE(12220), t18911, uint32_t(2)); }); })}; invoke(t18906, NM(232), SITE(12221), t18907, uint32_t(2)); }); })});
}
} }
Value m3_12400 = ({ const Value t18912 = S37_12398; ({ const Value t18913[] = {TX(867), TX(35)}; invoke(t18912, NM(888), SITE(12222), t18913, uint32_t(2)); }); });
(void)({ const Value t18914 = TX(940); set(m3_12400, NM(84), t18914, SITE(12223)); t18914; });
(void)({ const Value t18915 = m3_12400; ({ const Value t18916[] = {TX(1034), Value((-24.0))}; invoke(t18915, NM(935), SITE(12224), t18916, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18917 = m3_12400; ({ const Value t18918[] = {Value((num(get(S37_12398, NM(0), SITE(12225))) - 4.0)), get(S37_12398, NM(74), SITE(12226))}; invoke(t18917, NM(886), SITE(12227), t18918, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18919 = m3_12400; ({ const Value t18920[] = {TX(940), Value(1.6)}; invoke(t18919, NM(890), SITE(12228), t18920, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18921 = S37_12398; ({ Arr* t18922 = array(2); t18922->push(({ const Value t18923 = m3_12400; ({ const Value t18924[] = {Value((-1.0))}; invoke(t18923, NM(892), SITE(12229), t18924, uint32_t(1)); }); })); spread(t18922, ({ const Value t18925 = l_12399; ({ const Value t18926[] = {Value(function(w1209, "", 1, {}, 2))}; invoke(t18925, NM(41), SITE(12230), t18926, uint32_t(1)); }); })); const Value t18922r = invoke(t18921, NM(232), SITE(12231), t18922->a, uint32_t(t18922->n)); keep(t18922); t18922r; }); })});
co_return undefined;
}
Value w1207(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1207(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30818
static Sleeper g1213(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_12422 = c.fn->held_()[0]; const Value p_12424 = c.fn->held_()[1];  
while (!truthy(get(a2_12422, NM(896), SITE(12325)))) {
{
(void)({ const Value t19069 = ({ Value t19068 = get(a2_12422, NM(0), SITE(12326)); add(t19068, Value((num(get(a2_12422, NM(85), SITE(12327))) * 0.8))); }); set(p_12424, NM(0), t19069, SITE(12328)); t19069; });
(void)({ const Value t19070 = get(a2_12422, NM(85), SITE(12329)); set(p_12424, NM(85), t19070, SITE(12330)); t19070; });
(void)({ const Value t19071 = get(a2_12422, NM(919), SITE(12331)); set(p_12424, NM(919), t19071, SITE(12332)); t19071; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t19072 = true; set(p_12424, NM(896), Value(t19072), SITE(12333)); t19072; });
co_return undefined;
}
Value w1213(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1213(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30957
static Sleeper g1229(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12465 = c[0]; 
Value a2_12466 = ({ const Value t19334 = S37_12465; ({ const Value t19335[] = {({ const Value t19336 = S37_12465; ({ const Value t19337[] = {TX(653), TX(16)}; invoke(t19336, NM(887), SITE(12508), t19337, uint32_t(2)); }); }), TX(35)}; invoke(t19334, NM(888), SITE(12509), t19335, uint32_t(2)); }); }); Value b_12467 = ({ const Value t19338 = S37_12465; ({ const Value t19339[] = {TX(791), get(S37_12465, NM(0), SITE(12510)), get(S37_12465, NM(74), SITE(12511)), made(SHAPE(184), {Value(1.1)})}; invoke(t19338, NM(895), SITE(12512), t19339, uint32_t(4)); }); });
(void)({ const bool t19340 = true; set(b_12467, NM(919), Value(t19340), SITE(12513)); t19340; });
(void)({ const double t19341 = 0.8; set(a2_12466, NM(114), Value(t19341), SITE(12514)); t19341; });
(void)(co_await Each{({ const Value t19342 = a2_12466; ({ const Value t19343[] = {Value((num(get(S37_12465, NM(0), SITE(12515))) - 0.8)), get(S37_12465, NM(74), SITE(12516))}; invoke(t19342, NM(886), SITE(12517), t19343, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19344 = a2_12466; ({ const Value t19345[] = {TX(166), Value(2.0)}; invoke(t19344, NM(890), SITE(12518), t19345, uint32_t(2)); }); })});
(void)({ const bool t19346 = false; set(b_12467, NM(919), Value(t19346), SITE(12519)); t19346; });
(void)({ const Value t19347 = S37_12465; ({ const Value t19348[] = {TX(964), Value((-20.0)), b_12467}; invoke(t19347, NM(870), SITE(12520), t19348, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19349 = a2_12466; ({ const Value t19350[] = {TX(328), Value(3.0)}; invoke(t19349, NM(890), SITE(12521), t19350, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19351 = a2_12466; ({ const Value t19352[] = {get(S37_12465, NM(0), SITE(12522)), get(S37_12465, NM(74), SITE(12523))}; invoke(t19351, NM(886), SITE(12524), t19352, uint32_t(2)); }); })});
(void)({ const double t19354 = ({ const double t19353 = 1.0; set(a2_12466, NM(113), Value(t19353), SITE(12525)); t19353; }); set(a2_12466, NM(112), Value(t19354), SITE(12526)); t19354; });
(void)(co_await Each{({ const Value t19355 = a2_12466; ({ const Value t19356[] = {TX(1130), ({ const Value t19357 = S37_12465; ({ const Value t19358[] = {Value(16.0), Value(28.0)}; invoke(t19357, NM(86), SITE(12527), t19358, uint32_t(2)); }); }), made(SHAPE(247), {Value(1.0)})}; invoke(t19355, NM(890), SITE(12528), t19356, uint32_t(3)); }); })});
(void)({ const Value t19359 = a2_12466; ({ const Value t19360[] = {TX(1190), Value((-20.0))}; invoke(t19359, NM(935), SITE(12529), t19360, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19361 = a2_12466; ({ const Value t19362[] = {TX(1130), Value(8.0)}; invoke(t19361, NM(890), SITE(12530), t19362, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19363 = a2_12466; ({ const Value t19364[] = {TX(689), Value(1.4)}; invoke(t19363, NM(890), SITE(12531), t19364, uint32_t(2)); }); })});
(void)({ const bool t19365 = true; set(b_12467, NM(896), Value(t19365), SITE(12532)); t19365; });
(void)(co_await Each{({ const Value t19366 = a2_12466; ({ const Value t19367[] = {Value((-1.0))}; invoke(t19366, NM(892), SITE(12533), t19367, uint32_t(1)); }); })});
co_return undefined;
}
Value w1229(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1229(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31034
Value w1233(const Call& c) { (void)c;   const Value S37_12483 = c.fn->held_()[0];  Value __12487 = c[0]; Value i_12488 = c[1]; 
Value a2_12489 = ({ const Value t19530 = S37_12483; ({ const Value t19531[] = {({ const Value t19532 = S37_12483; ({ const Value t19533[] = {TX(16), TX(652), TX(867), TX(653)}; invoke(t19532, NM(887), SITE(12647), t19533, uint32_t(4)); }); }), TX(35)}; invoke(t19530, NM(888), SITE(12648), t19531, uint32_t(2)); }); });
(void)({ const Value t19534 = a2_12489; const Value t19536 = get(t19534, NM(0), SITE(12649)); const double t19537 = (num(t19536) - (num(i_12488) * 0.8)); set(t19534, NM(0), Value(t19537), SITE(12650)); t19537; });
(void)({ const Value t19538 = TX(1217); set(a2_12489, NM(102), t19538, SITE(12651)); t19538; });
(void)({ const double t19540 = ({ double t19539 = (num(get(S37_12483, NM(0), SITE(12652))) - 1.8); (t19539 + (num(i_12488) * 0.85)); }); set(a2_12489, NM(479), Value(t19540), SITE(12653)); t19540; });
return a2_12489;
}
// function 31380
Value w1270(const Call& c) { (void)c;     Value a2_12610 = c[0]; Value i_12611 = c[1]; 
return Value(({ const double t20232 = (truthy(i_12611) ? (-1.0) : 1.0); set(a2_12610, NM(85), Value(t20232), SITE(13087)); t20232; }));
}
// at11 33424
Value f1398(Value q2_13008, Value X_13003, Box* x_12979, Box* z_12980, Value Z5_13004) { Globals& G = *now_; 
return (less(({ const Value t22365[] = {Value((num(X_13003) - num(x_12979->v)))}; call(G.abs6_955, undefined, t22365, uint32_t(1)); }), Value(0.000001), 0) ? ({ const Value t22359[] = {z_12980->v, Z5_13004}; call(G.max7_957, undefined, t22359, uint32_t(2)); }) : ({ Value t22364 = z_12980->v; add(t22364, Value(({ double t22363 = (num(Z5_13004) - num(z_12980->v)); (t22363 * num(({ const Value t22360[] = {Value(1.0), ({ const Value t22361[] = {Value(0.0), Value(({ double t22362 = (num(q2_13008) - num(x_12979->v)); (t22362 / (num(X_13003) - num(x_12979->v))); }))}; call(G.max7_957, undefined, t22361, uint32_t(2)); })}; call(G.min7_956, undefined, t22360, uint32_t(2)); }))); }))); }));
}
// wall4 38161
Value f1479(double dx_13734, double dy_13735, Value f3_13736, double v_13737, Value c2_13709, Value A3_13711, Value q2_13710) { if (missing(v_13737)) v_13737 = 1.0; 
(void)({ const Value t24038 = c2_13709; invoke(t24038, NM(54), SITE(15768), nullptr, uint32_t(0)); });
(void)({ const double t24039 = (num(A3_13711) * v_13737); set(c2_13709, NM(151), Value(t24039), SITE(15769)); t24039; });
(void)({ const Value t24040 = c2_13709; ({ const Value t24041[] = {Value(dx_13734), Value(dy_13735)}; invoke(t24040, NM(153), SITE(15770), t24041, uint32_t(2)); }); });
(void)({ const Value t24042 = f3_13736; set(c2_13709, NM(49), t24042, SITE(15771)); t24042; });
(void)({ const Value t24043 = c2_13709; ({ const Value t24044[] = {get(q2_13710, NM(80), SITE(15772)), TX(194)}; invoke(t24043, NM(134), SITE(15773), t24044, uint32_t(2)); }); });
(void)({ const Value t24045 = c2_13709; invoke(t24045, NM(61), SITE(15774), nullptr, uint32_t(0)); });
return undefined;
}
// function 41170
Value w1541(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_14198 = c.fn->held_()[0];  Value l_14209 = c[0]; 
return ({ const Value t24934 = ({ const Value t24933[] = {l_14209}; call(G.split_1083, undefined, t24933, uint32_t(1)); }); ({ const Value t24935[] = {Value(function(w1542, "", 1, {ax2_14198}, 2))}; invoke(t24934, NM(41), SITE(16338), t24935, uint32_t(1)); }); });
}
// lens3 42407
Value f1614(Value y2_14614, double h4_14615, Value L2_14616, Value ctx_14255, Value tone3_14273) { 
Value g_14617 = ({ const Value t26530 = ctx_14255; ({ const Value t26531[] = {Value(0.0), add(y2_14614, Value(h4_14615)), Value(0.0), Value((num(y2_14614) - h4_14615))}; invoke(t26530, NM(225), SITE(17614), t26531, uint32_t(4)); }); });
(void)({ const Value t26532 = L2_14616; ({ const Value t26533[] = {Value(function(w1615, "", 2, {g_14617, L2_14616, tone3_14273}, 2))}; invoke(t26532, NM(12), SITE(17615), t26533, uint32_t(1)); }); });
return g_14617;
}
// function 42757
Value w1645(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_14685 = c.fn->held_()[0]; const Value c2_14664 = c.fn->held_()[1]; const Value m3_14675 = c.fn->held_()[2]; const Value PX_14668 = c.fn->held_()[3]; const Value z_14674 = c.fn->held_()[4]; const Value PY_14669 = c.fn->held_()[5]; const Value world_14670 = c.fn->held_()[6];  Value X_14854 = c[0]; Value t_14855 = c[1]; Value i_14856 = c[2]; 
double l_14857 = (0.25 + (0.9 * Jpow(num(({ const Value t26949[] = {sd_14685, Value(1052.0), i_14856}; call(G.hash_29, undefined, t26949, uint32_t(3)); })), 2.0))); double g_14858 = (num(({ const Value t26950[] = {sd_14685, Value(1053.0), i_14856}; call(G.hash_29, undefined, t26950, uint32_t(3)); })) - 0.5); const Value t26951 = listOf(f1638(X_14854, Value((num(t_14855) - 0.2)), PX_14668, z_14674, m3_14675, PY_14669, world_14670)); Value x_14859 = element(t26951, 0.0); Value y_14860 = element(t26951, 1.0);
(void)({ const Value t26952 = c2_14664; ({ const Value t26953[] = {x_14859, y_14860}; invoke(t26952, NM(139), SITE(17782), t26953, uint32_t(2)); }); });
(void)({ const Value t26954 = c2_14664; ({ const Value t26955[] = {add(x_14859, Value(((g_14858 * 0.9) * num(m3_14675)))), add(y_14860, Value(((l_14857 * 0.4) * num(m3_14675)))), add(x_14859, Value((((g_14858 * 0.6) * l_14857) * num(m3_14675)))), add(y_14860, Value((l_14857 * num(m3_14675))))}; invoke(t26954, NM(322), SITE(17783), t26955, uint32_t(4)); }); });
if (truthy(double(i32(num(i_14856)) & i32(1.0)))) {
{
(void)({ const Value t26956 = c2_14664; ({ const Value t26957[] = {add(x_14859, Value(((g_14858 * 0.5) * num(m3_14675)))), add(y_14860, Value(((l_14857 * 0.35) * num(m3_14675))))}; invoke(t26956, NM(139), SITE(17784), t26957, uint32_t(2)); }); });
(void)({ const Value t26958 = c2_14664; ({ const Value t26959[] = {add(x_14859, Value((((g_14858 * 0.5) - 0.22) * num(m3_14675)))), add(y_14860, Value(((l_14857 * 0.75) * num(m3_14675))))}; invoke(t26958, NM(138), SITE(17785), t26959, uint32_t(2)); }); });
}
}
return undefined;
}
// at11 52646
Value f2028(Value z_18553, double d_18554, double z0_18548, Value q2_18547, Value world_17095, Box* land_17111, Box* PX_17125, Box* PY_17126, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
double wide3_18555 = (1.35 + (1.5 * (1.0 - num(({ const Value t35283[] = {z_18553, Value(z0_18548), Value((z0_18548 + 5.0))}; call(G.ease_28, undefined, t35283, uint32_t(3)); }))))); Value X_18556 = add(get(q2_18547, NM(81), SITE(22702)), Value((d_18554 * wide3_18555))); Value h5_18557 = (less(z_18553, Value(46.0), 0) ? ({ const Value t35284 = world_17095; ({ const Value t35285[] = {X_18556}; invoke(t35284, NM(338), SITE(22703), t35285, uint32_t(1)); }); }) : (less(z_18553, Value(53.0), 0) ? ({ const Value t35286[] = {({ const Value t35287 = world_17095; ({ const Value t35288[] = {X_18556}; invoke(t35287, NM(338), SITE(22704), t35288, uint32_t(1)); }); }), ({ const Value t35289 = land_17111->v; ({ const Value t35290[] = {X_18556, Value(53.0)}; invoke(t35289, NM(6), SITE(22705), t35290, uint32_t(2)); }); }), Value(((num(z_18553) - 46.0) / 7.0))}; call(G.mix_26, undefined, t35286, uint32_t(3)); }) : ({ const Value t35291 = land_17111->v; ({ const Value t35292[] = {X_18556, z_18553}; invoke(t35291, NM(6), SITE(22706), t35292, uint32_t(2)); }); })));
return listed({f2094(X_18556, z_18553, carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(h5_18557, z_18553, yh_17122, H0_17119, f3_17114, dz_17106))});
}
// function 52861
Value w2049(const Call& c) { (void)c;   Box* X_18678 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_18689 = c[0]; 
return Value((((equal(get(i_18689, NM(9), SITE(22901)), TX(42)) || equal(get(i_18689, NM(9), SITE(22902)), TX(41))) && ({ Value t35706 = X_18678->v; less(t35706, Value((num(get(i_18689, NM(81), SITE(22903))) - 5.0)), 1); })) && ({ Value t35707 = X_18678->v; less(t35707, add(get(i_18689, NM(82), SITE(22904)), Value(5.0)), 0); })));
}
// onGround 49881
Value f2101(Value X_19082, Value z_19083, Box* land_17111, Value world_17095) { Globals& G = *now_; 
return (less(z_19083, Value(53.0), 3) ? ({ const Value t36691 = land_17111->v; ({ const Value t36692[] = {X_19082, z_19083}; invoke(t36691, NM(6), SITE(23512), t36692, uint32_t(2)); }); }) : (less(z_19083, Value(45.0), 2) ? ({ const Value t36693 = world_17095; ({ const Value t36694[] = {X_19082}; invoke(t36693, NM(338), SITE(23513), t36694, uint32_t(1)); }); }) : ({ const Value t36695[] = {({ const Value t36696 = world_17095; ({ const Value t36697[] = {X_19082}; invoke(t36696, NM(338), SITE(23514), t36697, uint32_t(1)); }); }), ({ const Value t36698 = land_17111->v; ({ const Value t36699[] = {X_19082, Value(53.0)}; invoke(t36698, NM(6), SITE(23515), t36699, uint32_t(2)); }); }), Value(((num(z_19083) - 45.0) / 8.0))}; call(G.mix_26, undefined, t36695, uint32_t(3)); })));
}
Value w2101(const Call& c) { (void)c; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_17095 = c.fn->held_()[1]; return Value(f2101(c[0], c[1], land_17111, world_17095)); }
// clearOf 50389
bool f2146(Value X_19241, Value r_19242, Box* near11_17229) { 
for (Walk t36949(near11_17229->v); t36949.next();) { Value i_19243 = t36949.now();
if (((({ Value t36951 = get(i_19243, NM(82), SITE(23675)); !equal(t36951, ({ 0.0; undefined; })); }) && !equal(get(i_19243, NM(9), SITE(23676)), TX(97))) ? (less(X_19241, Value((num(get(i_19243, NM(81), SITE(23667))) - num(r_19242))), 1) && less(X_19241, add(get(i_19243, NM(82), SITE(23668)), r_19242), 0)) : (((!equal(get(i_19243, NM(9), SITE(23669)), TX(97)) && !equal(get(i_19243, NM(9), SITE(23670)), TX(159))) || less(Value(std::fabs((num(X_19241) - num(get(i_19243, NM(81), SITE(23671)))))), r_19242, 0)) && ({ double t36950 = std::fabs((num(X_19241) - num(get(i_19243, NM(81), SITE(23672))))); less(Value(t36950), ((equal(get(i_19243, NM(9), SITE(23673)), TX(17)) || equal(get(i_19243, NM(9), SITE(23674)), TX(18))) ? Value(90.0) : r_19242), 0); })))) {
return false;
}
}
return true;
}
Value w2146(const Call& c) { (void)c; Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2146(c[0], c[1], near11_17229)); }
// edge5 52355
Value f2171(Value z_19350, Value up6_19351, double M6_17223, Box* PX_17125, Box* X02_17221, double dX_17220, Box* PY_17126, Value P14_17224, Box* c2_17093, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119) { if (missing(up6_19351)) up6_19351 = Value(0.0); 
{ double i_19352 = 0.0;
for (; (i_19352 <= M6_17223); (i_19352 = (i_19352 + 1.0))) {
{
Value q2_19353 = f2170(i_19352, z_19350); Value x_19354 = f2094(add(X02_17221->v, Value((i_19352 * dX_17220))), q2_19353, carX_17120, s2_17116, f3_17114, dz_17106); double y_19355 = f2095(add(element(P14_17224, i_19352), up6_19351), q2_19353, yh_17122, H0_17119, f3_17114, dz_17106);
if (truthy(i_19352)) { (void)({ const Value t37030 = c2_17093->v; ({ const Value t37031[] = {x_19354, Value(y_19355)}; invoke(t37030, NM(138), SITE(23729), t37031, uint32_t(2)); }); });
 } else { (void)({ const Value t37032 = c2_17093->v; ({ const Value t37033[] = {x_19354, Value(y_19355)}; invoke(t37032, NM(139), SITE(23730), t37033, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
Value w2171(const Call& c) { (void)c; const double M6_17223 = num(c.fn->held_()[0]); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double dX_17220 = num(c.fn->held_()[3]); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P14_17224 = c.fn->held_()[5]; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2171(c[0], c[1], M6_17223, PX_17125, X02_17221, dX_17220, PY_17126, P14_17224, c2_17093, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); }
// function 53232
Value w2193(const Call& c) { (void)c;     Value a2_19458 = c[0]; Value b_19459 = c[1]; 
return Value(({ Value t37096 = element(b_19459, 0.0); (num(t37096) - num(element(a2_19458, 0.0))); }));
}
// relief 56926
Value f2265(Value K_19911, Value n3_19912, Value z_19913, Value i0_19914, Value N8_19915, Value x02_19916, Value SP_19917, Value Y_19918) { Globals& G = *now_; 
const Value t38081 = K_19911; needObject(t38081); Value c2_19919 = get(t38081, NM(99), SITE(24497)); Value css11_19920 = get(t38081, NM(188), SITE(24498)); Value mixc12_19921 = get(t38081, NM(189), SITE(24499)); Value L2_19922 = get(t38081, NM(190), SITE(24500)); Value sd_19923 = get(get(K_19911, NM(90), SITE(24501)), NM(72), SITE(24502)); Value sun_19924 = ({ const Value t38082[] = {K_19911}; call(G.sunSide_1594, undefined, t38082, uint32_t(1)); }); double side7_19925 = (-num(sun_19924)); Value g_19926 = ({ const Value t38083[] = {K_19911}; call(G.dusk_1595, undefined, t38083, uint32_t(1)); }); Value air_19927 = ({ const Value t38084 = K_19911; ({ const Value t38085[] = {z_19913}; invoke(t38084, NM(256), SITE(24503), t38085, uint32_t(1)); }); }); double hard_19928 = ({ double t38089 = ({ double t38087 = ({ double t38086 = (0.3 + (0.7 * num(get(L2_19922, NM(222), SITE(24504))))); (t38086 * (0.35 + (0.65 * num(get(L2_19922, NM(223), SITE(24505)))))); }); double t38088 = (0.75 * num(g_19926)); Jmax(Jmax(t38087, t38088), (0.5 * num(get(L2_19922, NM(223), SITE(24506))))); }); (t38089 * (1.0 - (0.55 * num(air_19927)))); }); Value Rw_19929 = element(get(get(K_19911, NM(62), SITE(24507)), NM(573), SITE(24508)), n3_19912); Value feet2_19930 = construct(global(NM(369), SITE(24509)), nullptr, uint32_t(0)); Value dark4_19933 = ({ const Value t38090[] = {({ const Value t38091[] = {get(L2_19922, NM(62), SITE(24510)), get(L2_19922, NM(38), SITE(24511)), Value(0.4)}; call(mixc12_19921, undefined, t38091, uint32_t(3)); }), get(L2_19922, NM(238), SITE(24512)), Value((num(air_19927) * 0.6))}; call(mixc12_19921, undefined, t38090, uint32_t(3)); }); Value S37_19934 = Value(array()); Value G14_19935 = Value(array());
if ((hard_19928 < 0.05)) {
return undefined;
}
if (less(g_19926, Value(0.02), 1)) {
{
(void)({ const Value t38092 = c2_19919; invoke(t38092, NM(132), SITE(24513), nullptr, uint32_t(0)); });
{ double i_19942 = (num(N8_19915) - 1.0);
for (; (i_19942 >= 0.0); (i_19942 = (i_19942 - 1.0))) {
(void)({ const Value t38094 = c2_19919; ({ const Value t38095[] = {add(x02_19916, Value((i_19942 * num(SP_19917)))), Value(({ Value t38096 = element(Y_19918, i_19942); Jmax(num(t38096), num(f2267(Value(i_19942), i0_19914, feet2_19930, Rw_19929, K_19911, n3_19912, z_19913))); }))}; invoke(t38094, NM(138), SITE(24514), t38095, uint32_t(2)); }); });
} }
{ double i_19943 = 0.0;
for (; less(Value(i_19943), N8_19915, 0); (i_19943 = (i_19943 + 1.0))) {
(void)({ const Value t38098 = c2_19919; ({ const Value t38099[] = {add(x02_19916, Value((i_19943 * num(SP_19917)))), element(Y_19918, i_19943)}; invoke(t38098, NM(138), SITE(24515), t38099, uint32_t(2)); }); });
} }
(void)({ const Value t38100 = c2_19919; invoke(t38100, NM(137), SITE(24516), nullptr, uint32_t(0)); });
(void)({ const Value t38103 = ({ const Value t38101[] = {listed({Value(246.0), Value(128.0), Value(86.0)}), Value(({ double t38102 = (0.42 * num(g_19926)); (t38102 * (1.0 - (0.4 * num(air_19927)))); }))}; call(css11_19920, undefined, t38101, uint32_t(2)); }); set(c2_19919, NM(49), t38103, SITE(24517)); t38103; });
(void)({ const Value t38104 = c2_19919; invoke(t38104, NM(134), SITE(24518), nullptr, uint32_t(0)); });
}
}
{ double i_19944 = 2.0;
for (; ({ double t38106 = i_19944; (t38106 < (num(N8_19915) - 2.0)); }); (i_19944 = (i_19944 + 1.0))) {
{
if ((({ Value t38107 = f2267(Value(i_19944), i0_19914, feet2_19930, Rw_19929, K_19911, n3_19912, z_19913); (num(t38107) - num(element(Y_19918, i_19944))); }) < 7.0)) {
continue;
}
if ((((({ Value t38108 = element(Y_19918, i_19944); less(t38108, element(Y_19918, (i_19944 - 1.0)), 0); }) && ({ Value t38109 = element(Y_19918, i_19944); less(t38109, element(Y_19918, (i_19944 + 1.0)), 2); })) && ({ Value t38110 = element(Y_19918, i_19944); less(t38110, Value((num(element(Y_19918, (i_19944 - 2.0))) - 0.5)), 0); })) && ({ Value t38111 = element(Y_19918, i_19944); less(t38111, Value((num(element(Y_19918, (i_19944 + 2.0))) - 0.5)), 0); }))) {
(void)({ const Value t38112 = S37_19934; ({ const Value t38113[] = {Value(i_19944)}; invoke(t38112, NM(5), SITE(24519), t38113, uint32_t(1)); }); });
} else {
if (less(({ const Value t38114[] = {sd_19923, add(Value(1740.0), n3_19912), add(i0_19914, Value(i_19944))}; call(G.hash_29, undefined, t38114, uint32_t(3)); }), Value(0.34), 0)) {
(void)({ const Value t38115 = G14_19935; ({ const Value t38116[] = {Value(i_19944)}; invoke(t38115, NM(5), SITE(24520), t38116, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t38117 = c2_19919; invoke(t38117, NM(132), SITE(24521), nullptr, uint32_t(0)); });
for (Walk t38118(S37_19934); t38118.next();) { Value i_19945 = t38118.now();
{
Value x_19946 = add(x02_19916, Value((num(i_19945) * num(SP_19917)))); Value foot7_19947 = f2267(i_19945, i0_19914, feet2_19930, Rw_19929, K_19911, n3_19912, z_19913); double len_19948 = (num(foot7_19947) - num(element(Y_19918, i_19945))); Value j_19949 = add(i0_19914, i_19945); double lean5_19950 = ((side7_19925 * len_19948) * (0.1 + (0.3 * num(({ const Value t38119[] = {sd_19923, add(Value(1741.0), n3_19912), j_19949}; call(G.hash_29, undefined, t38119, uint32_t(3)); })))));
Value e_19951 = i_19945;
(void)({ const Value t38120 = c2_19919; ({ const Value t38121[] = {x_19946, element(Y_19918, i_19945)}; invoke(t38120, NM(139), SITE(24522), t38121, uint32_t(2)); }); });
while ((((less(add(e_19951, Value(side7_19925)), Value(0.0), 1) && ({ Value t38122 = add(e_19951, Value(side7_19925)); less(t38122, Value((num(N8_19915) - 1.0)), 0); })) && (std::fabs((num(e_19951) - num(i_19945))) < 14.0)) && ({ Value t38123 = element(Y_19918, add(e_19951, Value(side7_19925))); less(t38123, Value((num(element(Y_19918, e_19951)) - 1.0)), 3); }))) {
{
(void)(e_19951 = add(e_19951, Value(side7_19925)));
(void)({ const Value t38124 = c2_19919; ({ const Value t38125[] = {add(x02_19916, Value((num(e_19951) * num(SP_19917)))), element(Y_19918, e_19951)}; invoke(t38124, NM(138), SITE(24523), t38125, uint32_t(2)); }); });
}
}
Value xe_19952 = add(x02_19916, Value((num(e_19951) * num(SP_19917))));
(void)({ const Value t38126 = c2_19919; ({ const Value t38127[] = {add(xe_19952, Value((side7_19925 * 3.0))), ({ const Value t38128[] = {element(Y_19918, e_19951), foot7_19947, Value(0.55)}; call(G.mix_26, undefined, t38128, uint32_t(3)); })}; invoke(t38126, NM(138), SITE(24524), t38127, uint32_t(2)); }); });
{ double q2_19953 = 1.0;
for (; (q2_19953 < 6.0); (q2_19953 = (q2_19953 + 1.0))) {
(void)({ const Value t38130 = c2_19919; ({ const Value t38131[] = {({ const Value t38132[] = {xe_19952, add(x_19946, Value(lean5_19950)), Value((q2_19953 / 6.0))}; call(G.mix_26, undefined, t38132, uint32_t(3)); }), Value((num(foot7_19947) - (len_19948 * (truthy(double(i32(q2_19953) & i32(1.0))) ? (0.02 + (0.1 * num(({ const Value t38133[] = {sd_19923, Value((1743.0 + q2_19953)), j_19949}; call(G.hash_29, undefined, t38133, uint32_t(3)); })))) : (0.2 + (0.16 * num(({ const Value t38134[] = {sd_19923, Value((1743.0 + q2_19953)), j_19949}; call(G.hash_29, undefined, t38134, uint32_t(3)); }))))))))}; invoke(t38130, NM(138), SITE(24525), t38131, uint32_t(2)); }); });
} }
{ double q2_19954 = 5.0;
for (; (q2_19954 > 0.0); (q2_19954 = (q2_19954 - 1.0))) {
{
double u_19955 = (q2_19954 / 5.0);
(void)({ const Value t38136 = c2_19919; ({ const Value t38137[] = {({ Value t38138 = add(x_19946, Value((lean5_19950 * u_19955))); add(t38138, Value(((side7_19925 * (truthy(double(i32(q2_19954) & i32(1.0))) ? 0.07 : (-0.05))) * len_19948))); }), ({ Value t38140 = element(Y_19918, i_19945); add(t38140, Value(((len_19948 * u_19955) * (0.86 + (0.1 * num(({ const Value t38139[] = {sd_19923, Value((1742.0 + q2_19954)), j_19949}; call(G.hash_29, undefined, t38139, uint32_t(3)); }))))))); })}; invoke(t38136, NM(138), SITE(24526), t38137, uint32_t(2)); }); });
}
} }
(void)({ const Value t38141 = c2_19919; invoke(t38141, NM(137), SITE(24527), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38143 = ({ const Value t38142[] = {dark4_19933, Value((0.56 * hard_19928))}; call(css11_19920, undefined, t38142, uint32_t(2)); }); set(c2_19919, NM(49), t38143, SITE(24528)); t38143; });
(void)({ const Value t38144 = c2_19919; invoke(t38144, NM(134), SITE(24529), nullptr, uint32_t(0)); });
(void)({ const Value t38145 = c2_19919; invoke(t38145, NM(132), SITE(24530), nullptr, uint32_t(0)); });
for (Walk t38146(G14_19935); t38146.next();) { Value i_19956 = t38146.now();
{
Value x_19957 = add(add(x02_19916, Value((num(i_19956) * num(SP_19917)))), Value(2.0)); Value foot7_19958 = f2267(i_19956, i0_19914, feet2_19930, Rw_19929, K_19911, n3_19912, z_19913); Value j_19959 = add(i0_19914, i_19956); double len_19960 = ({ double t38148 = (num(foot7_19958) - num(element(Y_19918, i_19956))); (t38148 * (0.3 + (0.4 * num(({ const Value t38147[] = {sd_19923, add(Value(1751.0), n3_19912), j_19959}; call(G.hash_29, undefined, t38147, uint32_t(3)); }))))); }); double w_19961 = (1.4 + (len_19960 * 0.1)); double d_19962 = (((num(({ const Value t38149[] = {sd_19923, add(Value(1752.0), n3_19912), j_19959}; call(G.hash_29, undefined, t38149, uint32_t(3)); })) - 0.5) * len_19960) * 0.4); Value y_19963 = ({ Value t38150 = element(Y_19918, i_19956); add(t38150, Value(((num(foot7_19958) - num(element(Y_19918, i_19956))) * 0.1))); });
(void)({ const Value t38151 = c2_19919; ({ const Value t38152[] = {x_19957, y_19963}; invoke(t38151, NM(139), SITE(24531), t38152, uint32_t(2)); }); });
(void)({ const Value t38153 = c2_19919; ({ const Value t38154[] = {add(add(x_19957, Value((d_19962 * 0.5))), Value((w_19961 * side7_19925))), add(y_19963, Value((len_19960 * 0.5)))}; invoke(t38153, NM(138), SITE(24532), t38154, uint32_t(2)); }); });
(void)({ const Value t38155 = c2_19919; ({ const Value t38156[] = {add(add(x_19957, Value(d_19962)), Value(((w_19961 * side7_19925) * 0.6))), add(y_19963, Value(len_19960))}; invoke(t38155, NM(138), SITE(24533), t38156, uint32_t(2)); }); });
(void)({ const Value t38157 = c2_19919; ({ const Value t38158[] = {add(x_19957, Value((d_19962 * 0.5))), add(y_19963, Value((len_19960 * 0.55)))}; invoke(t38157, NM(138), SITE(24534), t38158, uint32_t(2)); }); });
(void)({ const Value t38159 = c2_19919; invoke(t38159, NM(137), SITE(24535), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38161 = ({ const Value t38160[] = {dark4_19933, Value((0.38 * hard_19928))}; call(css11_19920, undefined, t38160, uint32_t(2)); }); set(c2_19919, NM(49), t38161, SITE(24536)); t38161; });
(void)({ const Value t38162 = c2_19919; invoke(t38162, NM(134), SITE(24537), nullptr, uint32_t(0)); });
(void)({ const Value t38163 = c2_19919; invoke(t38163, NM(132), SITE(24538), nullptr, uint32_t(0)); });
for (Walk t38164(G14_19935); t38164.next();) { Value i_19964 = t38164.now();
{
Value j_19965 = add(i0_19914, i_19964); Value h4_19966 = ({ const Value t38165[] = {sd_19923, add(Value(1753.0), n3_19912), j_19965}; call(G.hash_29, undefined, t38165, uint32_t(3)); }); Value foot7_19967 = f2267(i_19964, i0_19914, feet2_19930, Rw_19929, K_19911, n3_19912, z_19913);
if (less(h4_19966, Value(0.5), 1)) {
continue;
}
double x_19968 = (num(add(x02_19916, Value((num(i_19964) * num(SP_19917))))) - 3.0); Value y_19969 = ({ Value t38167 = element(Y_19918, i_19964); add(t38167, Value(({ double t38166 = (num(foot7_19967) - num(element(Y_19918, i_19964))); (t38166 * (0.24 + (0.4 * num(h4_19966)))); }))); }); double l_19970 = (5.0 + (12.0 * num(h4_19966)));
(void)({ const Value t38168 = c2_19919; ({ const Value t38169[] = {Value(x_19968), y_19969}; invoke(t38168, NM(139), SITE(24539), t38169, uint32_t(2)); }); });
(void)({ const Value t38170 = c2_19919; ({ const Value t38171[] = {Value((x_19968 + l_19970)), add(y_19969, Value((l_19970 * 0.3)))}; invoke(t38170, NM(138), SITE(24540), t38171, uint32_t(2)); }); });
(void)({ const Value t38172 = c2_19919; ({ const Value t38173[] = {Value((x_19968 + (l_19970 * 0.7))), add(y_19969, Value((l_19970 * 0.5)))}; invoke(t38172, NM(138), SITE(24541), t38173, uint32_t(2)); }); });
(void)({ const Value t38174 = c2_19919; invoke(t38174, NM(137), SITE(24542), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38179 = ({ const Value t38175[] = {({ const Value t38176[] = {get(L2_19922, NM(238), SITE(24543)), ({ const Value t38177 = L2_19922; ({ const Value t38178[] = {listed({Value(226.0), Value(186.0), Value(146.0)})}; invoke(t38177, NM(229), SITE(24544), t38178, uint32_t(1)); }); }), Value((0.6 * (1.0 - num(air_19927))))}; call(mixc12_19921, undefined, t38176, uint32_t(3)); }), Value((0.24 * hard_19928))}; call(css11_19920, undefined, t38175, uint32_t(2)); }); set(c2_19919, NM(49), t38179, SITE(24545)); t38179; });
(void)({ const Value t38180 = c2_19919; invoke(t38180, NM(134), SITE(24546), nullptr, uint32_t(0)); });
return undefined;
}
// function 63728
Value w2428(const Call& c) { Globals& G = *now_; (void)c;   const Value r_21062 = c.fn->held_()[0]; const double H5_21066 = num(c.fn->held_()[1]); const double W6_21064 = num(c.fn->held_()[2]); const Value L2_21043 = c.fn->held_()[3]; Box* g_21061 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_21050 = num(c.fn->held_()[5]); const Value sd_21042 = c.fn->held_()[6]; const Value zr_21039 = c.fn->held_()[7];  Value K2_21074 = c[0]; Value P14_21075 = c[1]; 
Value q2_21076 = ({ Value t40562 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(172.0), Value(128.0), Value(108.0)})}); element(t40562, double(i32((num(f2425(Value(5.0), sd_21042, zr_21039, g_21061)) * 5.0)) | i32(0.0))); }); double k_21077 = double(i32((num(f2425(Value(4.0), sd_21042, zr_21039, g_21061)) * 5.0)) | i32(0.0));
(void)({ const Value t40563 = P14_21075; ({ const Value t40564[] = {((k_21077 == 0.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H5_21066 * 0.9))}), listed({Value((W6_21064 * 0.3)), Value(H5_21066)}), listed({Value((W6_21064 * 0.7)), Value(H5_21066)}), listed({Value(W6_21064), Value((H5_21066 * 0.9))}), listed({Value(W6_21064), Value((-9.0))})}) : ((k_21077 == 1.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H5_21066 * 0.7))}), listed({Value((W6_21064 * 0.4)), Value((H5_21066 * 0.7))}), listed({Value((W6_21064 * 0.4)), Value(H5_21066)}), listed({Value((W6_21064 * 0.8)), Value(H5_21066)}), listed({Value((W6_21064 * 0.8)), Value((H5_21066 * 0.82))}), listed({Value(W6_21064), Value((H5_21066 * 0.82))}), listed({Value(W6_21064), Value((-9.0))})}) : ((k_21077 == 2.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H5_21066 * 0.8))}), listed({Value((W6_21064 * 0.5)), Value(H5_21066)}), listed({Value(W6_21064), Value((H5_21066 * 0.86))}), listed({Value(W6_21064), Value((-9.0))})}) : listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value(H5_21066)}), listed({Value(W6_21064), Value(H5_21066)}), listed({Value(W6_21064), Value((-9.0))})})))), q2_21076}; invoke(t40563, NM(203), SITE(25994), t40564, uint32_t(2)); }); });
if (less(get(L2_21043, NM(179), SITE(25995)), Value(0.02), 0)) {
return undefined;
}
Value l_21078 = get(get(K2_21074, NM(190), SITE(25996)), NM(179), SITE(25997));
if (less(f2425(Value(6.0), sd_21042, zr_21039, g_21061), Value(0.5), 0)) {
(void)f2429(K2_21074, P14_21075, listed({Value(255.0), Value(206.0), Value(140.0)}), H5_21066, W6_21064);
} else {
(void)({ const Value t40565[] = {K2_21074, P14_21075, Value(function(w2430, "", 2, {Value(reinterpret_cast<uint64_t>(g_21061), 0), Value(H5_21066), Value(W6_21064)}, 2))}; call(G.alive_1366, undefined, t40565, uint32_t(3)); });
}
{ double e_21085 = 0.0;
for (; (e_21085 < 7.0); (e_21085 = (e_21085 + 1.0))) {
(void)({ const Value t40567 = P14_21075; ({ const Value t40568[] = {Value((W6_21064 * (0.1 + (0.8 * num(({ const Value t40569[] = {g_21061->v, Value(e_21085), Value(1.0)}; call(G.hash_29, undefined, t40569, uint32_t(3)); })))))), Value(((H5_21066 * 0.72) * num(({ const Value t40570[] = {g_21061->v, Value(e_21085), Value(2.0)}; call(G.hash_29, undefined, t40570, uint32_t(3)); })))), ({ const Value t40571[] = {Value(((2.4 * m3_21050) * 2.0)), Value(1.0), Value(1.8)}; call(G.clamp_25, undefined, t40571, uint32_t(3)); }), G.WARM3_262, Value(0.75), ({ const Value t40572[] = {g_21061->v, Value(e_21085), Value(3.0)}; call(G.hash_29, undefined, t40572, uint32_t(3)); })}; invoke(t40567, NM(217), SITE(25998), t40568, uint32_t(6)); }); });
} }
(void)({ const Value t40573[] = {K2_21074, P14_21075, Value(function(w2431, "", 2, {Value(H5_21066), Value(W6_21064), Value(reinterpret_cast<uint64_t>(g_21061), 0), l_21078}, 2))}; call(G.alive_1366, undefined, t40573, uint32_t(3)); });
(void)({ const Value t40574 = P14_21075; ({ const Value t40575[] = {Value((W6_21064 / 2.0)), Value(H5_21066), Value(1.6), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8)}; invoke(t40574, NM(217), SITE(25999), t40575, uint32_t(5)); }); });
return undefined;
}
// woman 64695
Value f2462(Value K_21298, Value X_21299, Value z_21300, Value i_21301, Value o_21302) { Globals& G = *now_; if (missing(o_21302)) o_21302 = Value(object()); 
Value lk_21303 = ({ const Value t41027 = K_21298; ({ const Value t41028[] = {i_21301}; invoke(t41027, NM(323), SITE(26269), t41028, uint32_t(1)); }); }); Value cl_21304 = ({ const Value t41029[] = {K_21298, i_21301}; call(G.shirtOf_1840, undefined, t41029, uint32_t(2)); }); Value P14_21305 = ({ const Value t41030[] = {K_21298, X_21299, z_21300, get(K_21298, NM(196), SITE(26270)), ({ const Value t41031 = get(o_21302, NM(85), SITE(26271)); truthy(t41031) ? t41031 : Value(1.0); })}; call(G.spot_1830, undefined, t41030, uint32_t(5)); }); Value walk4_21306 = get(o_21302, NM(79), SITE(26272)); double s2_21307 = (equal(walk4_21306, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk4_21306)) * 0.07));
(void)({ const Value t41032 = K_21298; ({ const Value t41033[] = {X_21299, z_21300, ({ Obj* t41034 = object(6); copyInto(t41034, lk_21303); t41034->put(NM(102), cl_21304); t41034->put(NM(103), cl_21304); t41034->put(NM(115), Value(1.0)); t41034->put(NM(116), ({ Value t41036 = G.CLOTH2_1838; element(t41036, double(i32((num(({ const Value t41035[] = {i_21301, Value(502.0)}; call(G.hash_29, undefined, t41035, uint32_t(2)); })) * 8.0)) | i32(0.0))); })); copyInto(t41034, o_21302); Value{t41034}; })}; invoke(t41032, NM(96), SITE(26273), t41033, uint32_t(3)); }); });
Value mat5_21308 = get(K_21298, NM(173), SITE(26274));
(void)({ mat5_21308; undefined; });
Value rgb8_21309 = ({ const Value t41037 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t41038[] = {Value(function(w2463, "", 1, {cl_21304}, 2))}; invoke(t41037, NM(41), SITE(26275), t41038, uint32_t(1)); }); }); Value col_21310 = ({ const Value t41039 = K_21298; ({ const Value t41040[] = {({ const Value t41041 = K_21298; ({ const Value t41042[] = {({ const Value t41043 = K_21298; ({ const Value t41044[] = {z_21300, ({ const Value t41045 = get(K_21298, NM(190), SITE(26276)); ({ const Value t41046[] = {rgb8_21309}; invoke(t41045, NM(229), SITE(26277), t41046, uint32_t(1)); }); })}; invoke(t41043, NM(248), SITE(26278), t41044, uint32_t(2)); }); }), get(get(K_21298, NM(190), SITE(26279)), NM(62), SITE(26280)), Value((0.35 * num(get(get(K_21298, NM(190), SITE(26281)), NM(179), SITE(26282)))))}; invoke(t41041, NM(189), SITE(26283), t41042, uint32_t(3)); }); })}; invoke(t41039, NM(188), SITE(26284), t41040, uint32_t(1)); }); });
(void)({ const Value t41047 = P14_21305; ({ const Value t41048[] = {listed({listed({Value((-0.16)), Value(0.98)}), listed({Value(((-0.25) - s2_21307)), Value(0.16)}), listed({Value((0.24 + s2_21307)), Value(0.16)}), listed({Value(0.17), Value(0.98)})}), col_21310}; invoke(t41047, NM(203), SITE(26285), t41048, uint32_t(2)); }); });
(void)({ const Value t41049 = P14_21305; ({ const Value t41050[] = {listed({listed({listed({Value((-0.23)), Value(0.42)}), listed({Value(0.23), Value(0.42)})})}), ({ const Value t41051 = K_21298; ({ const Value t41052[] = {G.WHITE10_1824, Value(0.35)}; invoke(t41051, NM(188), SITE(26286), t41052, uint32_t(2)); }); }), Value(0.8)}; invoke(t41049, NM(205), SITE(26287), t41050, uint32_t(3)); }); });
return P14_21305;
}
// dome3 69955
Value f2635(double y02_22676, double y12_22677, double k_22678, Value col_22679, Value P14_22654, double a2_22655, double w_22666, Value h4_22656, bool fine_22661) { Globals& G = *now_; 
return ({ const Value t43926 = P14_22654; ({ const Value t43927[] = {listed({listed({Value((a2_22655 - (w_22666 * k_22678))), Value((num(h4_22656) * y02_22676))}), listed({Value((a2_22655 - ((w_22666 * k_22678) * 0.96))), Value((num(h4_22656) * num(({ const Value t43928[] = {Value(y02_22676), Value(y12_22677), Value(0.5)}; call(G.mix_26, undefined, t43928, uint32_t(3)); })))), Value((a2_22655 - ((w_22666 * k_22678) * 0.34))), Value((num(h4_22656) * num(({ const Value t43929[] = {Value(y02_22676), Value(y12_22677), Value(0.82)}; call(G.mix_26, undefined, t43929, uint32_t(3)); }))))}), listed({Value((a2_22655 - (w_22666 * 0.035))), Value((num(h4_22656) * y12_22677))}), listed({Value((a2_22655 + (w_22666 * 0.035))), Value((num(h4_22656) * y12_22677))}), listed({Value((a2_22655 + ((w_22666 * k_22678) * 0.34))), Value((num(h4_22656) * num(({ const Value t43930[] = {Value(y02_22676), Value(y12_22677), Value(0.82)}; call(G.mix_26, undefined, t43930, uint32_t(3)); }))))}), listed({Value((a2_22655 + ((w_22666 * k_22678) * 0.96))), Value((num(h4_22656) * num(({ const Value t43931[] = {Value(y02_22676), Value(y12_22677), Value(0.5)}; call(G.mix_26, undefined, t43931, uint32_t(3)); })))), Value((a2_22655 + (w_22666 * k_22678))), Value((num(h4_22656) * y02_22676))})}), col_22679, Value(fine_22661)}; invoke(t43926, NM(456), SITE(28059), t43927, uint32_t(3)); }); });
}
// conch 77899
Value f2789(Value K_24073, Value P14_24074, Value r_24075, Value mat5_24076, Value i_24077, Value G14_24078, Value X_24079) { Globals& G = *now_; 
const Value t46769 = K_24073; needObject(t46769); Value L2_24080 = get(t46769, NM(190), SITE(29691)); double a2_24081 = 1.0; double w_24082 = (7.0 + (2.6 * num(({ const Value t46770[] = {Value(1.0)}; call(r_24075, undefined, t46770, uint32_t(1)); })))); bool two6_24083 = less(({ const Value t46771[] = {Value(2.0)}; call(r_24075, undefined, t46771, uint32_t(1)); }), Value(0.6), 0); Value wall4_24084 = ({ const Value t46772[] = {({ Value t46774 = G.CONCH_2152; element(t46774, double(i32((num(({ const Value t46773[] = {Value(3.0)}; call(r_24075, undefined, t46773, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_24076, undefined, t46772, uint32_t(1)); }); Value white2_24085 = ({ const Value t46775[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_24076, undefined, t46775, uint32_t(1)); }); Value sh2_24086 = ({ const Value t46776[] = {({ Value t46778 = listed({listed({Value(86.0), Value(128.0), Value(118.0)}), listed({Value(96.0), Value(118.0), Value(146.0)}), listed({Value(150.0), Value(84.0), Value(76.0)}), listed({Value(92.0), Value(104.0), Value(88.0)})}); element(t46778, double(i32((num(({ const Value t46777[] = {Value(4.0)}; call(r_24075, undefined, t46777, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24076, undefined, t46776, uint32_t(1)); }); Value tin_24087 = ({ const Value t46779[] = {({ Value t46781 = G.TIN3_2151; element(t46781, double(i32((num(({ const Value t46780[] = {Value(5.0)}; call(r_24075, undefined, t46780, uint32_t(1)); })) * 2.4)) | i32(0.0))); })}; call(mat5_24076, undefined, t46779, uint32_t(1)); }); double top2_24088 = (two6_24083 ? 7.0 : 4.0); bool big3_24089 = less(get(P14_24074, NM(191), SITE(29692)), Value(4.0), 1);
(void)({ const Value t46782 = P14_24074; ({ const Value t46783[] = {({ const Value t46784 = listed({Value((a2_24081 + 0.4)), Value((a2_24081 + (w_24082 / 2.0))), Value(((a2_24081 + w_24082) - 0.4))}); ({ const Value t46785[] = {Value(function(w2790, "", 1, {}, 2))}; invoke(t46784, NM(41), SITE(29693), t46785, uint32_t(1)); }); }), ({ const Value t46786[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; call(mat5_24076, undefined, t46786, uint32_t(1)); }), Value(2.4)}; invoke(t46782, NM(205), SITE(29694), t46783, uint32_t(3)); }); });
(void)({ const Value t46787 = P14_24074; ({ const Value t46788[] = {Value(a2_24081), Value(0.8), Value(w_24082), Value((top2_24088 - 0.8)), wall4_24084}; invoke(t46787, NM(204), SITE(29695), t46788, uint32_t(5)); }); });
if (big3_24089) {
(void)({ const Value t46789 = P14_24074; ({ const Value t46790[] = {({ const Value t46791 = global(NM(126), SITE(29696)); ({ const Value t46792[] = {made(SHAPE(9), {Value(double(i32(((top2_24088 - 1.0) / 0.6)) | i32(0.0)))}), Value(function(w2791, "", 2, {Value(a2_24081), Value(w_24082)}, 2))}; invoke(t46791, NM(127), SITE(29697), t46792, uint32_t(2)); }); }), ({ const Value t46793 = K_24073; ({ const Value t46794[] = {G.BLACK13_2144, Value(0.1)}; invoke(t46793, NM(188), SITE(29698), t46794, uint32_t(2)); }); }), Value(0.7)}; invoke(t46789, NM(205), SITE(29699), t46790, uint32_t(3)); }); });
}
if (less(({ const Value t46795[] = {Value(6.0)}; call(r_24075, undefined, t46795, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t46796 = P14_24074; ({ const Value t46797[] = {listed({listed({Value((a2_24081 - 0.6)), Value((top2_24088 - 0.1))}), listed({Value((a2_24081 + (w_24082 / 2.0))), Value((top2_24088 + 3.1))}), listed({Value(((a2_24081 + w_24082) + 0.6)), Value((top2_24088 - 0.1))})}), tin_24087}; invoke(t46796, NM(203), SITE(29700), t46797, uint32_t(2)); }); });
 } else { (void)({ const Value t46798 = P14_24074; ({ const Value t46799[] = {listed({listed({Value((a2_24081 - 0.6)), Value((top2_24088 - 0.1))}), listed({Value((a2_24081 + (w_24082 * 0.24))), Value((top2_24088 + 2.3))}), listed({Value((a2_24081 + (w_24082 * 0.76))), Value((top2_24088 + 2.3))}), listed({Value(((a2_24081 + w_24082) + 0.6)), Value((top2_24088 - 0.1))})}), tin_24087}; invoke(t46798, NM(203), SITE(29701), t46799, uint32_t(2)); }); });
 }
if (less(({ const Value t46800[] = {Value(6.0)}; call(r_24075, undefined, t46800, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t46801 = P14_24074; ({ const Value t46802[] = {listed({listed({Value((a2_24081 + 0.5)), Value(top2_24088)}), listed({Value((a2_24081 + (w_24082 / 2.0))), Value((top2_24088 + 2.5))}), listed({Value(((a2_24081 + w_24082) - 0.5)), Value(top2_24088)})}), wall4_24084}; invoke(t46801, NM(203), SITE(29702), t46802, uint32_t(2)); }); });
(void)({ const Value t46803 = P14_24074; ({ const Value t46804[] = {Value((a2_24081 + (w_24082 / 2.0))), Value((top2_24088 + 1.0)), Value(0.4), ({ const Value t46805[] = {K_24073, ({ const Value t46806[] = {Value(7.0)}; call(r_24075, undefined, t46806, uint32_t(1)); })}; call(G.pane3_1915, undefined, t46805, uint32_t(2)); })}; invoke(t46803, NM(207), SITE(29703), t46804, uint32_t(4)); }); });
}
} else {
(void)({ const Value t46807 = P14_24074; ({ const Value t46808[] = {Value((a2_24081 + (w_24082 * 0.4))), Value((top2_24088 + 2.2)), Value((w_24082 * 0.2)), Value(0.8), white2_24085}; invoke(t46807, NM(204), SITE(29704), t46808, uint32_t(5)); }); });
}
{ double e_24094 = 0.0;
for (; (e_24094 < (two6_24083 ? 2.0 : 1.0)); (e_24094 = (e_24094 + 1.0))) {
{
double y_24095 = (0.8 + (e_24094 * 3.1));
for (Walk t46810(listed({Value(0.14), Value(0.66)})); t46810.next();) { Value u_24096 = t46810.now();
{
double x_24097 = (a2_24081 + (w_24082 * num(u_24096)));
(void)({ const Value t46811 = P14_24074; ({ const Value t46812[] = {Value(x_24097), Value((y_24095 + 0.7)), Value(1.2), Value(1.7), ({ const Value t46813[] = {K_24073, ({ const Value t46814[] = {i_24077, Value(e_24094), Value(double(i32((num(u_24096) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t46814, uint32_t(3)); })}; call(G.pane3_1915, undefined, t46813, uint32_t(2)); }), Value(big3_24089)}; invoke(t46811, NM(204), SITE(29705), t46812, uint32_t(6)); }); });
(void)({ const Value t46815 = P14_24074; ({ const Value t46816[] = {Value((x_24097 - 0.55)), Value((y_24095 + 0.7)), Value(0.45), Value(1.7), sh2_24086, Value(big3_24089)}; invoke(t46815, NM(204), SITE(29706), t46816, uint32_t(6)); }); });
(void)({ const Value t46817 = P14_24074; ({ const Value t46818[] = {Value((x_24097 + 1.3)), Value((y_24095 + 0.7)), Value(0.45), Value(1.7), sh2_24086, Value(big3_24089)}; invoke(t46817, NM(204), SITE(29707), t46818, uint32_t(6)); }); });
}
}
(void)({ const Value t46819 = P14_24074; ({ const Value t46820[] = {Value(((a2_24081 + (w_24082 / 2.0)) - 0.5)), Value((y_24095 + 0.1)), Value(1.0), Value(2.3), (truthy(e_24094) ? ({ const Value t46821[] = {K_24073, ({ const Value t46822[] = {Value(8.0)}; call(r_24075, undefined, t46822, uint32_t(1)); })}; call(G.pane3_1915, undefined, t46821, uint32_t(2)); }) : sh2_24086)}; invoke(t46819, NM(204), SITE(29708), t46820, uint32_t(5)); }); });
}
} }
Value posts3_24090 = ({ const Value t46823 = global(NM(126), SITE(29709)); ({ const Value t46824[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w2792, "", 2, {Value(a2_24081), Value(w_24082)}, 2))}; invoke(t46823, NM(127), SITE(29710), t46824, uint32_t(2)); }); });
(void)({ const Value t46825 = P14_24074; ({ const Value t46826[] = {Value((a2_24081 - 0.8)), Value(0.6), Value((w_24082 + 1.6)), Value(0.26), white2_24085}; invoke(t46825, NM(204), SITE(29711), t46826, uint32_t(5)); }); });
{ double e_24100 = 0.0;
for (; (e_24100 < (two6_24083 ? 2.0 : 1.0)); (e_24100 = (e_24100 + 1.0))) {
{
double y_24101 = (0.8 + (e_24100 * 3.1));
(void)({ const Value t46828 = P14_24074; ({ const Value t46829[] = {({ const Value t46830 = posts3_24090; ({ const Value t46831[] = {Value(function(w2793, "", 1, {Value(y_24101)}, 2))}; invoke(t46830, NM(41), SITE(29712), t46831, uint32_t(1)); }); }), white2_24085, Value(Jmax(1.3, (0.16 * num(get(P14_24074, NM(191), SITE(29713))))))}; invoke(t46828, NM(205), SITE(29714), t46829, uint32_t(3)); }); });
(void)({ const Value t46832 = P14_24074; ({ const Value t46833[] = {({ Arr* t46834 = array(2); t46834->push(listed({listed({Value((a2_24081 - 0.5)), Value((y_24101 + 0.95))}), listed({Value(((a2_24081 + w_24082) + 0.5)), Value((y_24101 + 0.95))})})); spread(t46834, (big3_24089 ? ({ const Value t46835 = global(NM(126), SITE(29715)); ({ const Value t46836[] = {made(SHAPE(9), {Value(17.0)}), Value(function(w2794, "", 2, {Value(a2_24081), Value(w_24082), Value(y_24101)}, 2))}; invoke(t46835, NM(127), SITE(29716), t46836, uint32_t(2)); }); }) : Value(array()))); Value{t46834}; }), white2_24085, Value(0.9)}; invoke(t46832, NM(205), SITE(29717), t46833, uint32_t(3)); }); });
(void)({ const Value t46837 = P14_24074; ({ const Value t46838[] = {Value((a2_24081 - 0.8)), Value((y_24101 + 2.85)), Value((w_24082 + 1.6)), Value(0.26), white2_24085}; invoke(t46837, NM(204), SITE(29718), t46838, uint32_t(5)); }); });
if (big3_24089) {
(void)({ const Value t46839 = P14_24074; ({ const Value t46840[] = {({ const Value t46843 = ({ const Value t46841 = posts3_24090; ({ const Value t46842[] = {Value(0.0), Value(4.0)}; invoke(t46841, NM(187), SITE(29719), t46842, uint32_t(2)); }); }); ({ const Value t46844[] = {Value(function(w2795, "", 1, {Value(y_24101), Value(w_24082)}, 2))}; invoke(t46843, NM(447), SITE(29720), t46844, uint32_t(1)); }); }), white2_24085, Value(1.0)}; invoke(t46839, NM(205), SITE(29721), t46840, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t46845 = P14_24074; ({ const Value t46846[] = {listed({listed({Value(((a2_24081 + (w_24082 / 2.0)) - 1.0)), Value(0.0)}), listed({Value(((a2_24081 + (w_24082 / 2.0)) - 0.8)), Value(0.7)}), listed({Value(((a2_24081 + (w_24082 / 2.0)) + 0.8)), Value(0.7)}), listed({Value(((a2_24081 + (w_24082 / 2.0)) + 1.0)), Value(0.0)})}), white2_24085}; invoke(t46845, NM(203), SITE(29722), t46846, uint32_t(2)); }); });
(void)({ const Value t46847[] = {K_24073, P14_24074, listed({listed({Value((a2_24081 + (w_24082 / 2.0))), Value(3.3)})}), G.WARM14_2143, ({ const Value t46848 = L2_24080; ({ const Value t46849[] = {({ const Value t46850[] = {Value(9.0)}; call(r_24075, undefined, t46850, uint32_t(1)); }), Value(0.4)}; invoke(t46848, NM(231), SITE(29723), t46849, uint32_t(2)); }); })}; call(G.lampRow_1966, undefined, t46847, uint32_t(5)); });
(void)({ const Value t46851 = P14_24074; ({ const Value t46852[] = {({ Arr* t46853 = array(3); t46853->push(listed({listed({Value((-0.4)), Value(0.75)}), listed({Value((num(G14_24078) - 0.6)), Value(0.75)})})); t46853->push(listed({listed({Value((-0.4)), Value(0.3)}), listed({Value((num(G14_24078) - 0.6)), Value(0.3)})})); spread(t46853, ({ const Value t46854 = global(NM(126), SITE(29724)); ({ const Value t46855[] = {made(SHAPE(9), {Value(24.0)}), Value(function(w2796, "", 2, {G14_24078}, 2))}; invoke(t46854, NM(127), SITE(29725), t46855, uint32_t(2)); }); })); Value{t46853}; }), white2_24085, Value(1.1)}; invoke(t46851, NM(205), SITE(29726), t46852, uint32_t(3)); }); });
if (less(({ const Value t46856[] = {Value(10.0)}; call(r_24075, undefined, t46856, uint32_t(1)); }), Value(0.7), 0)) {
{
double x_24108 = ((a2_24081 + w_24082) + 1.35); double h4_24109 = (0.85 + (0.35 * num(({ const Value t46857[] = {Value(30.0)}; call(r_24075, undefined, t46857, uint32_t(1)); }))));
(void)({ const Value t46858 = P14_24074; ({ const Value t46859[] = {({ const Value t46860[] = {Value(double(i32(num(i_24077)) & i32(255.0))), Value(x_24108), Value(h4_24109), Value(1.25), Value(h4_24109), Value(23.0), Value(0.2)}; call(G.blob2_1930, undefined, t46860, uint32_t(7)); }), ({ const Value t46861[] = {listed({Value(92.0), Value(128.0), Value(70.0)})}; call(mat5_24076, undefined, t46861, uint32_t(1)); }), Value(false)}; invoke(t46858, NM(203), SITE(29727), t46859, uint32_t(3)); }); });
(void)({ const Value t46862[] = {P14_24074, Value(double(i32((num(i_24077) * 5.0)) & i32(1023.0))), Value(x_24108), Value((h4_24109 + 0.1)), Value(0.95), Value((h4_24109 * 0.75)), ({ const Value t46863[] = {listed({Value(206.0), Value(92.0), Value(140.0)})}; call(mat5_24076, undefined, t46863, uint32_t(1)); }), ({ const Value t46864[] = {listed({Value(182.0), Value(78.0), Value(124.0)})}; call(mat5_24076, undefined, t46864, uint32_t(1)); })}; call(G.bloom_1929, undefined, t46862, uint32_t(8)); });
}
}
if (less(({ const Value t46865[] = {Value(11.0)}; call(r_24075, undefined, t46865, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ double t46869 = (7.0 + (4.0 * num(({ const Value t46866[] = {Value(12.0)}; call(r_24075, undefined, t46866, uint32_t(1)); })))); double t46870 = (num(i_24077) * 3.0); Value t46871 = ({ const Value t46867[] = {listed({Value(92.0), Value(124.0), Value(64.0)})}; call(mat5_24076, undefined, t46867, uint32_t(1)); }); f2761(K_24073, P14_24074, Value(((a2_24081 + w_24082) + 2.0)), Value(t46869), Value(t46870), t46871, (less(({ const Value t46868[] = {Value(13.0)}; call(r_24075, undefined, t46868, uint32_t(1)); }), Value(0.6), 0) ? TX(1905) : TX(1916))); });
}
if ((less(({ const Value t46872[] = {Value(14.0)}; call(r_24075, undefined, t46872, uint32_t(1)); }), Value(0.35), 0) && less(get(L2_24080, NM(179), SITE(29728)), Value(0.8), 0))) {
(void)({ const Value t46873 = K_24073; ({ const Value t46874[] = {add(add(X_24079, Value(a2_24081)), Value(2.0)), Value(58.6), ({ Obj* t46875 = object(2); copyInto(t46875, ({ const Value t46876 = K_24073; ({ const Value t46877[] = {i_24077}; invoke(t46876, NM(323), SITE(29729), t46877, uint32_t(1)); }); })); t46875->put(NM(84), TX(847)); Value{t46875}; })}; invoke(t46873, NM(96), SITE(29730), t46874, uint32_t(3)); }); });
}
return undefined;
}
Value w2789(const Call& c) { (void)c;  return Value(f2789(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// callehouse 78610
Value f2825(Value K_24436, Value P14_24437, Value r_24438, Value mat5_24439, Value i_24440, Value W6_24441, Value X_24442) { Globals& G = *now_; 
const Value t47596 = K_24436; needObject(t47596); Value L2_24443 = get(t47596, NM(190), SITE(30065)); Value w_24444 = add(W6_24441, Value(0.03)); double kind3_24445 = double(i32((num(({ const Value t47597[] = {Value(1.0)}; call(r_24438, undefined, t47597, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall0_24446 = ({ Value t47599 = G.LOUD_2251; element(t47599, double(i32((num(({ const Value t47598[] = {Value(2.0)}; call(r_24438, undefined, t47598, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); Value wall4_24447 = ({ const Value t47600[] = {wall0_24446}; call(mat5_24439, undefined, t47600, uint32_t(1)); }); Value trim_24448 = ({ const Value t47601[] = {G.CREAM3_2216}; call(mat5_24439, undefined, t47601, uint32_t(1)); }); Value q2_24449 = ({ const Value t47602[] = {({ Value t47606 = G.LOUD_2251; element(t47606, Jmod(double(i32(({ double t47605 = ((num(({ const Value t47603[] = {Value(2.0)}; call(r_24438, undefined, t47603, uint32_t(1)); })) * 8.0) + 2.0); (t47605 + (3.0 * num(({ const Value t47604[] = {Value(3.0)}; call(r_24438, undefined, t47604, uint32_t(1)); })))); })) | i32(0.0)), 8.0)); })}; call(mat5_24439, undefined, t47602, uint32_t(1)); }); Value name_24450 = ({ Value t47607 = G.TIENDA_2252; element(t47607, Jmod(double(i32((num(i_24440) * 7.0)) & i32(1023.0)), 10.0)); }); bool big3_24451 = less(get(P14_24437, NM(191), SITE(30066)), Value(4.0), 1); bool open10_24452 = (less(get(get(K_24436, NM(92), SITE(30067)), NM(93), SITE(30068)), Value(6.0), 1) && less(get(get(K_24436, NM(92), SITE(30069)), NM(93), SITE(30070)), Value(23.0), 0)); double h4_24453 = ((kind3_24445 == 1.0) ? 7.2 : (4.3 + (0.8 * num(({ const Value t47608[] = {Value(4.0)}; call(r_24438, undefined, t47608, uint32_t(1)); })))));
(void)({ const Value t47609 = P14_24437; ({ const Value t47610[] = {Value(0.0), Value(0.0), w_24444, Value(h4_24453), wall4_24447}; invoke(t47609, NM(204), SITE(30071), t47610, uint32_t(5)); }); });
if ((kind3_24445 == 0.0)) {
{
(void)({ const Value t47611 = P14_24437; ({ const Value t47612[] = {listed({listed({Value((num(w_24444) * 0.2)), Value(h4_24453)}), listed({Value((num(w_24444) * 0.28)), Value((h4_24453 + 1.4))}), listed({Value((num(w_24444) * 0.72)), Value((h4_24453 + 1.4))}), listed({Value((num(w_24444) * 0.8)), Value(h4_24453)})}), wall4_24447}; invoke(t47611, NM(203), SITE(30072), t47612, uint32_t(2)); }); });
(void)({ const Value t47613 = P14_24437; ({ const Value t47614[] = {Value((-0.1)), Value((h4_24453 - 0.1)), add(w_24444, Value(0.2)), Value(0.3), trim_24448}; invoke(t47613, NM(204), SITE(30073), t47614, uint32_t(5)); }); });
}
} else {
if ((kind3_24445 == 2.0)) {
{
(void)({ const Value t47615 = P14_24437; ({ const Value t47616[] = {listed({listed({Value((-0.3)), Value((h4_24453 - 0.2))}), listed({Value((-0.1)), Value((h4_24453 + 0.9))}), listed({add(w_24444, Value(0.1)), Value((h4_24453 + 0.9))}), listed({add(w_24444, Value(0.3)), Value((h4_24453 - 0.2))})}), ({ const Value t47617[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_24439, undefined, t47617, uint32_t(1)); })}; invoke(t47615, NM(203), SITE(30074), t47616, uint32_t(2)); }); });
}
} else {
(void)({ const Value t47618 = P14_24437; ({ const Value t47619[] = {Value((-0.15)), Value(h4_24453), add(w_24444, Value(0.3)), Value(0.45), trim_24448}; invoke(t47618, NM(204), SITE(30075), t47619, uint32_t(5)); }); });
}
}
Value front5_24454 = ({ const Value t47620 = K_24436; ({ const Value t47621[] = {({ const Value t47622 = K_24436; ({ const Value t47623[] = {({ const Value t47624 = L2_24443; ({ const Value t47625[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; invoke(t47624, NM(229), SITE(30076), t47625, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.85 * num(get(L2_24443, NM(179), SITE(30077)))) * (open10_24452 ? 1.0 : 0.15)))}; invoke(t47622, NM(189), SITE(30078), t47623, uint32_t(3)); }); })}; invoke(t47620, NM(188), SITE(30079), t47621, uint32_t(1)); }); });
(void)({ const Value t47626 = P14_24437; ({ const Value t47627[] = {Value(0.5), Value(0.1), Value((num(w_24444) - 1.0)), Value(2.5), front5_24454}; invoke(t47626, NM(204), SITE(30080), t47627, uint32_t(5)); }); });
(void)({ const Value t47628 = P14_24437; ({ const Value t47629[] = {Value((num(w_24444) * 0.44)), Value(0.1), Value(0.16), Value(2.5), wall4_24447, Value(false)}; invoke(t47628, NM(204), SITE(30081), t47629, uint32_t(6)); }); });
double a2_24455 = 0.7; double b_24456 = ((num(w_24444) * 0.4) - 0.4);
if (less(({ const Value t47630[] = {Value(5.0)}; call(r_24438, undefined, t47630, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t47631 = P14_24437; ({ const Value t47632[] = {Value(a2_24455), Value(0.1), Value(b_24456), Value(1.05), ({ const Value t47633[] = {({ Value t47634 = G.LOUD_2251; element(t47634, double(i32(num(i_24440)) & i32(7.0))); })}; call(mat5_24439, undefined, t47633, uint32_t(1)); })}; invoke(t47631, NM(204), SITE(30082), t47632, uint32_t(5)); }); });
(void)({ const Value t47635 = P14_24437; ({ const Value t47636[] = {Value((a2_24455 - 0.15)), Value(1.1), Value((b_24456 + 0.3)), Value(0.14), trim_24448}; invoke(t47635, NM(204), SITE(30083), t47636, uint32_t(5)); }); });
if (big3_24451) {
{ double e_24459 = 0.0;
for (; (e_24459 < 4.0); (e_24459 = (e_24459 + 1.0))) {
(void)({ const Value t47638 = P14_24437; ({ const Value t47639[] = {Value(((a2_24455 + 0.3) + ((e_24459 * b_24456) / 4.4))), Value(1.24), Value(0.16), Value(0.2), ({ const Value t47640[] = {(truthy(double(i32(e_24459) & i32(1.0))) ? G.CREAM3_2216 : listed({Value(122.0), Value(80.0), Value(56.0)}))}; call(mat5_24439, undefined, t47640, uint32_t(1)); }), Value(false)}; invoke(t47638, NM(204), SITE(30084), t47639, uint32_t(6)); }); });
} }
}
if (open10_24452) {
{
(void)({ const Value t47641[] = {K_24436, add(add(X_24442, Value(a2_24455)), Value((b_24456 * 0.3))), i_24440, made(SHAPE(175), {Value(1.0), TX(606)})}; call(G.person2_2250, undefined, t47641, uint32_t(4)); });
if (less(({ const Value t47642[] = {Value(6.0)}; call(r_24438, undefined, t47642, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t47643[] = {K_24436, add(add(X_24442, Value(a2_24455)), Value((b_24456 * 0.9))), add(i_24440, Value(1.0)), made(SHAPE(171), {Value((-1.0))})}; call(G.person2_2250, undefined, t47643, uint32_t(4)); });
}
}
}
}
} else {
(void)({ const Value t47644 = P14_24437; ({ const Value t47645[] = {Value((a2_24455 + 0.2)), Value(0.3), Value((b_24456 - 0.4)), Value(1.9), ({ const Value t47646[] = {K_24436, ({ const Value t47647[] = {Value(7.0)}; call(r_24438, undefined, t47647, uint32_t(1)); })}; call(G.glass_2225, undefined, t47646, uint32_t(2)); })}; invoke(t47644, NM(204), SITE(30085), t47645, uint32_t(5)); }); });
}
if (big3_24451) {
{
Value g_24460 = listed({listed({Value(236.0), Value(158.0), Value(62.0)}), listed({Value(206.0), Value(72.0), Value(60.0)}), listed({Value(126.0), Value(156.0), Value(72.0)}), listed({Value(240.0), Value(206.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(128.0)})}); double x02_24461 = (num(w_24444) * 0.48); double ww_24462 = ((num(w_24444) - 0.7) - x02_24461);
if (truthy(({ const Value t47648 = regex(TX(1941), ""); ({ const Value t47649[] = {name_24450}; invoke(t47648, NM(186), SITE(30086), t47649, uint32_t(1)); }); }))) {
{ double e_24463 = 0.0;
for (; (e_24463 < 3.0); (e_24463 = (e_24463 + 1.0))) {
{
double x_24464 = (x02_24461 + ((e_24463 * ww_24462) / 3.0)); double q3_24465 = ((ww_24462 / 3.0) - 0.14);
(void)({ const Value t47651 = P14_24437; ({ const Value t47652[] = {Value(x_24464), Value(0.1), Value(q3_24465), Value(0.55), ({ const Value t47653[] = {listed({Value(168.0), Value(134.0), Value(94.0)})}; call(mat5_24439, undefined, t47653, uint32_t(1)); })}; invoke(t47651, NM(204), SITE(30087), t47652, uint32_t(5)); }); });
{ double v_24466 = 0.0;
for (; (v_24466 < 7.0); (v_24466 = (v_24466 + 1.0))) {
(void)({ const Value t47655 = P14_24437; ({ const Value t47656[] = {Value(({ double t47657 = ((x_24464 + 0.12) + ((Jmod(v_24466, 4.0) * (q3_24465 - 0.24)) / 3.0)); (t47657 + ((v_24466 > 3.0) ? 0.12 : 0.0)); })), Value((0.7 + ((v_24466 > 3.0) ? 0.15 : 0.0))), Value(0.11), ({ const Value t47658[] = {element(g_24460, Jmod(double(i32(num(add(Value(e_24463), i_24440))) & i32(1023.0)), 5.0))}; call(mat5_24439, undefined, t47658, uint32_t(1)); }), Value(false)}; invoke(t47655, NM(207), SITE(30088), t47656, uint32_t(5)); }); });
} }
}
} }
} else {
{ double y2_24467 = 0.0;
for (; (y2_24467 < 3.0); (y2_24467 = (y2_24467 + 1.0))) {
{
(void)({ const Value t47660 = P14_24437; ({ const Value t47661[] = {Value(x02_24461), Value((0.5 + (y2_24467 * 0.6))), Value(ww_24462), Value(0.06), ({ const Value t47662[] = {listed({Value(150.0), Value(124.0), Value(92.0)})}; call(mat5_24439, undefined, t47662, uint32_t(1)); }), Value(false)}; invoke(t47660, NM(204), SITE(30089), t47661, uint32_t(6)); }); });
{ double e_24468 = 0.0;
for (; (e_24468 < 7.0); (e_24468 = (e_24468 + 1.0))) {
if (less(({ const Value t47664[] = {i_24440, Value(y2_24467), Value(e_24468)}; call(G.hash_29, undefined, t47664, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t47665 = P14_24437; ({ const Value t47666[] = {Value(((x02_24461 + 0.08) + ((e_24468 * ww_24462) / 7.0))), Value((0.56 + (y2_24467 * 0.6))), Value(((ww_24462 / 7.0) * 0.7)), Value((0.18 + (0.22 * num(({ const Value t47667[] = {Value(e_24468), Value(y2_24467), i_24440}; call(G.hash_29, undefined, t47667, uint32_t(3)); }))))), ({ const Value t47668[] = {({ const Value t47670 = element(g_24460, Jmod(double(i32(num(add(Value(({ double t47669 = (e_24468 * 2.0); (t47669 + y2_24467); })), i_24440))) & i32(1023.0)), 5.0)); ({ const Value t47671[] = {Value(function(w2826, "", 1, {}, 2))}; invoke(t47670, NM(41), SITE(30090), t47671, uint32_t(1)); }); })}; call(mat5_24439, undefined, t47668, uint32_t(1)); }), Value(false)}; invoke(t47665, NM(204), SITE(30091), t47666, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
(void)({ const Value t47672 = P14_24437; ({ const Value t47673[] = {listed({listed({Value(0.2), Value(2.9)}), listed({Value((-0.1)), Value(2.35)}), listed({add(w_24444, Value(0.1)), Value(2.35)}), listed({Value((num(w_24444) - 0.2)), Value(2.9)})}), q2_24449}; invoke(t47672, NM(203), SITE(30092), t47673, uint32_t(2)); }); });
if (big3_24451) {
(void)({ const Value t47674 = P14_24437; ({ const Value t47675[] = {({ const Value t47676 = global(NM(126), SITE(30093)); ({ const Value t47677[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w2827, "", 2, {w_24444}, 2))}; invoke(t47676, NM(127), SITE(30094), t47677, uint32_t(2)); }); }), trim_24448, Value(1.0)}; invoke(t47674, NM(205), SITE(30095), t47675, uint32_t(3)); }); });
}
double y_24457 = ((kind3_24445 == 1.0) ? 3.0 : (h4_24453 - 1.1)); Value lit6_24458 = ({ const Value t47678[] = {get(L2_24443, NM(179), SITE(30096)), Value(0.02), Value(0.5)}; call(G.ease_28, undefined, t47678, uint32_t(3)); });
if (less(({ const Value t47679[] = {Value(8.0)}; call(r_24438, undefined, t47679, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t47680[] = {K_24436, P14_24437, name_24450, Value((num(w_24444) / 2.0)), Value(y_24457), Value(0.85), ({ const Value t47681 = K_24436; ({ const Value t47682[] = {(less(({ Value t47684 = ({ Value t47683 = element(wall0_24446, 0.0); add(t47683, element(wall0_24446, 1.0)); }); add(t47684, element(wall0_24446, 2.0)); }), Value(480.0), 1) ? listed({Value(112.0), Value(50.0), Value(52.0)}) : listed({Value(250.0), Value(244.0), Value(230.0)})), ({ Value t47687 = G.NEON3_1911; element(t47687, ({ Value t47686 = listed({TX(1924), TX(1922), TX(1840), TX(22)}); element(t47686, double(i32((num(({ const Value t47685[] = {Value(9.0)}; call(r_24438, undefined, t47685, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }), ({ const Value t47688[] = {get(L2_24443, NM(179), SITE(30097)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t47688, uint32_t(3)); })}; invoke(t47681, NM(189), SITE(30098), t47682, uint32_t(3)); }); }), Value((open10_24452 ? 1.0 : 0.3))}; call(G.neonText2_1919, undefined, t47680, uint32_t(8)); });
 } else { (void)({ const Value t47689 = P14_24437; ({ const Value t47690[] = {name_24450, Value((num(w_24444) / 2.0)), Value(y_24457), Value(0.8), ({ const Value t47691 = K_24436; ({ const Value t47692[] = {({ const Value t47693 = K_24436; ({ const Value t47694[] = {({ const Value t47695 = L2_24443; ({ const Value t47696[] = {(less(({ Value t47698 = ({ Value t47697 = element(wall0_24446, 0.0); add(t47697, element(wall0_24446, 1.0)); }); add(t47698, element(wall0_24446, 2.0)); }), Value(480.0), 1) ? listed({Value(122.0), Value(52.0), Value(48.0)}) : listed({Value(248.0), Value(242.0), Value(226.0)}))}; invoke(t47695, NM(229), SITE(30099), t47696, uint32_t(1)); }); }), G.WARM15_2210, Value((0.3 * num(lit6_24458)))}; invoke(t47693, NM(189), SITE(30100), t47694, uint32_t(3)); }); })}; invoke(t47691, NM(188), SITE(30101), t47692, uint32_t(1)); }); })}; invoke(t47689, NM(60), SITE(30102), t47690, uint32_t(5)); }); });
 }
if ((kind3_24445 == 1.0)) {
{
for (Walk t47699(listed({Value(0.12), Value(0.42), Value(0.72)})); t47699.next();) { Value u_24472 = t47699.now();
{
(void)({ const Value t47700 = P14_24437; ({ const Value t47701[] = {Value((num(w_24444) * num(u_24472))), Value(4.3), Value((num(w_24444) * 0.16)), Value(2.0), ({ const Value t47702[] = {K_24436, ({ const Value t47703[] = {i_24440, Value(double(i32((num(u_24472) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t47703, uint32_t(2)); })}; call(G.pane3_1915, undefined, t47702, uint32_t(2)); })}; invoke(t47700, NM(204), SITE(30103), t47701, uint32_t(5)); }); });
}
}
(void)({ const Value t47704 = P14_24437; ({ const Value t47705[] = {Value((-0.2)), Value(4.0), add(w_24444, Value(0.4)), Value(0.2), trim_24448}; invoke(t47704, NM(204), SITE(30104), t47705, uint32_t(5)); }); });
(void)({ const Value t47706 = P14_24437; ({ const Value t47707[] = {({ Arr* t47708 = array(2); t47708->push(listed({listed({Value((-0.1)), Value(5.0)}), listed({add(w_24444, Value(0.1)), Value(5.0)})})); spread(t47708, ({ const Value t47709 = global(NM(126), SITE(30105)); ({ const Value t47710[] = {made(SHAPE(9), {Value(17.0)}), Value(function(w2828, "", 2, {w_24444}, 2))}; invoke(t47709, NM(127), SITE(30106), t47710, uint32_t(2)); }); })); Value{t47708}; }), ({ const Value t47711[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_24439, undefined, t47711, uint32_t(1)); }), Value(1.0)}; invoke(t47706, NM(205), SITE(30107), t47707, uint32_t(3)); }); });
if (less(({ const Value t47712[] = {Value(10.0)}; call(r_24438, undefined, t47712, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t47713 = P14_24437; ({ const Value t47714[] = {listed({listed({listed({Value((num(w_24444) * 0.26)), Value(5.86)}), listed({Value((num(w_24444) * 0.5)), Value(5.76)}), listed({Value((num(w_24444) * 0.72)), Value(5.86)})})}), ({ const Value t47715[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_24439, undefined, t47715, uint32_t(1)); }), Value(0.8)}; invoke(t47713, NM(205), SITE(30108), t47714, uint32_t(3)); }); });
(void)({ const Value t47716 = P14_24437; ({ const Value t47717[] = {Value((num(w_24444) * 0.3)), Value(5.0), Value(0.9), Value(0.8), ({ const Value t47718[] = {({ Value t47720 = G.LOUD_2251; element(t47720, double(i32((num(({ const Value t47719[] = {Value(11.0)}; call(r_24438, undefined, t47719, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_24439, undefined, t47718, uint32_t(1)); }), Value(false)}; invoke(t47716, NM(204), SITE(30109), t47717, uint32_t(6)); }); });
(void)({ const Value t47721 = P14_24437; ({ const Value t47722[] = {Value(((num(w_24444) * 0.3) + 1.1)), Value(5.0), Value(0.7), Value(0.6), ({ const Value t47723[] = {G.CREAM3_2216}; call(mat5_24439, undefined, t47723, uint32_t(1)); }), Value(false)}; invoke(t47721, NM(204), SITE(30110), t47722, uint32_t(6)); }); });
}
}
}
}
if (less(({ const Value t47724[] = {Value(12.0)}; call(r_24438, undefined, t47724, uint32_t(1)); }), Value(0.3), 0)) {
(void)f2829(P14_24437, mat5_24439, add(w_24444, Value(0.1)), 1.9, i_24440);
} else {
if (less(({ const Value t47725[] = {Value(12.0)}; call(r_24438, undefined, t47725, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ double t47729 = (7.0 + (3.0 * num(({ const Value t47726[] = {Value(13.0)}; call(r_24438, undefined, t47726, uint32_t(1)); })))); Value t47730 = ({ const Value t47727[] = {G.LEAF2_2213}; call(mat5_24439, undefined, t47727, uint32_t(1)); }); f2761(K_24436, P14_24437, w_24444, Value(t47729), i_24440, t47730, (less(({ const Value t47728[] = {Value(14.0)}; call(r_24438, undefined, t47728, uint32_t(1)); }), Value(0.5), 0) ? TX(1906) : TX(1905))); });
}
}
return undefined;
}
Value w2825(const Call& c) { (void)c;  return Value(f2825(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// stop2 81625
Value f2855(Value k_24724, Value dir_24725, Value free4_24726, Value shut3_24689, Value q2_24692, Box* S37_24693, Value under9_24700) { 
return ({ const Value t48579 = shut3_24689; ({ const Value t48580[] = {made(SHAPE(440), {({ Value t48581 = element(get(q2_24692, NM(1547), SITE(30672)), k_24724); add(t48581, Value((num(dir_24725) * 1.2))); }), Value(0.0), Value(less(dir_24725, Value(0.0), 1)), Value(less(dir_24725, Value(0.0), 0)), free4_24726, made(SHAPE(92), {Value(function(w2856, "has", 1, {free4_24726, Value(reinterpret_cast<uint64_t>(S37_24693), 0), k_24724, under9_24700}, 2))})})}; invoke(t48579, NM(5), SITE(30673), t48580, uint32_t(1)); }); });
}
// put 83181
Value w2882(const Call& c) { (void)c;   const Value U2_24874 = c.fn->held_()[0]; const double X_24876 = num(c.fn->held_()[1]); const double z_24877 = num(c.fn->held_()[2]);  Value k_24900 = c[0]; Value x_24901 = c[1]; Value dz_24902 = c[2]; Value w_24903 = c[3]; Value h4_24904 = c[4]; Value t48774 = c[5]; if (t48774.undef()) t48774 = Value(0.0); Value sd_24905 = t48774; 
return ({ const Value t48775 = U2_24874; ({ const Value t48776[] = {add(TX(1966), k_24900), add(Value(X_24876), x_24901), add(Value(z_24877), dz_24902), w_24903, h4_24904, sd_24905, Value(function(w2883, "", 1, {k_24900, w_24903, h4_24904, sd_24905}, 2))}; invoke(t48775, NM(904), SITE(30811), t48776, uint32_t(7)); }); });
}
// x 83400
Value f2907(double i_25085, Value PX_25068, double i0_25073, double dx_25072, Value z_25062) { 
return ({ const Value t49159[] = {Value(((i0_25073 + i_25085) * dx_25072)), z_25062}; call(PX_25068, undefined, t49159, uint32_t(2)); });
}
// r 83563
Value f2917(double i_25201, Value id_25195) { Globals& G = *now_; 
return ({ const Value t49432[] = {id_25195, Value((7300.0 + i_25201))}; call(G.hash_29, undefined, t49432, uint32_t(2)); });
}
// Y 84772
Value f3052(Value p_26008, Value K_25977, Value G14_25987) { 
return ({ const Value t51601 = K_25977; ({ const Value t51602[] = {add(G14_25987, element(p_26008, 2.0)), element(p_26008, 1.0)}; invoke(t51601, NM(261), SITE(32547), t51602, uint32_t(2)); }); });
}
// guests 85256
Value f3108(Value E2_26349, double view10_26350, Value turn4_26351, double big3_26352) { Globals& G = *now_; 
const Value t52092 = E2_26349; needObject(t52092); Value w_26353 = get(t52092, NM(90), SITE(32915)); Value c2_26354 = get(t52092, NM(99), SITE(32916)); Value L2_26355 = get(t52092, NM(190), SITE(32917)); Value box10_26356 = get(t52092, NM(204), SITE(32918)); Value right_26357 = get(t52092, NM(264), SITE(32919)); Value yh_26358 = get(t52092, NM(574), SITE(32920)); Value f3_26359 = get(t52092, NM(154), SITE(32921)); Value time_26360 = get(t52092, NM(94), SITE(32922)); Value seed2_26361 = get(w_26353, NM(72), SITE(32923)); double wide3_26362 = (truthy(get(get(E2_26349, NM(92), SITE(32926)), NM(40), SITE(32927))) ? Jmin(1.0, (((num(right_26357) - num(get(box10_26356, NM(0), SITE(32924)))) / 2.0) / num(f3_26359))) : std::atan((((num(right_26357) - num(get(box10_26356, NM(0), SITE(32925)))) / 2.0) / num(f3_26359)))); double bright2_26363 = (0.75 + (0.25 * num(get(L2_26355, NM(292), SITE(32928)))));
{
Value e_26364 = f3092(seed2_26361, TX(179), time_26360);
if (truthy(e_26364)) {
{
Value v0_26365 = ({ const Value t52093[] = {w_26353, TX(179), get(e_26364, NM(86), SITE(32929)), Value(view10_26350)}; call(G.start_2477, undefined, t52093, uint32_t(4)); }); double d_26366 = (less(({ const Value t52094 = e_26364; ({ const Value t52095[] = {Value(4.0)}; invoke(t52094, NM(97), SITE(32930), t52095, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value p_26367 = ({ const Value t52096[] = {add(v0_26365, Value(((d_26366 * ((1.3 * wide3_26362) + 0.3)) * ((2.0 * num(get(e_26364, NM(818), SITE(32931)))) - 1.0)))), Value(({ double t52099 = (0.3 + (0.14 * num(({ const Value t52097 = e_26364; ({ const Value t52098[] = {Value(5.0)}; invoke(t52097, NM(97), SITE(32932), t52098, uint32_t(1)); }); })))); (t52099 - (0.1 * Jpow(((2.0 * num(get(e_26364, NM(818), SITE(32933)))) - 1.0), 2.0))); }))}; call(turn4_26351, undefined, t52096, uint32_t(2)); });
if (truthy(p_26367)) {
{
(void)({ const Value t52100[] = {c2_26354, element(p_26367, 0.0), element(p_26367, 1.0), Value(1.5), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(bright2_26363)}; call(G.dot_2479, undefined, t52100, uint32_t(6)); });
(void)({ const Value t52102 = ({ const Value t52101[] = {listed({Value(190.0), Value(206.0), Value(230.0)}), Value((0.7 * bright2_26363))}; call(G.css_1312, undefined, t52101, uint32_t(2)); }); set(c2_26354, NM(49), t52102, SITE(32934)); t52102; });
(void)({ const Value t52103 = c2_26354; ({ const Value t52104[] = {Value((num(element(p_26367, 0.0)) - 4.5)), Value((num(element(p_26367, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t52103, NM(235), SITE(32935), t52104, uint32_t(4)); }); });
(void)({ const Value t52105 = c2_26354; ({ const Value t52106[] = {add(element(p_26367, 0.0), Value(1.5)), Value((num(element(p_26367, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t52105, NM(235), SITE(32936), t52106, uint32_t(4)); }); });
if ((Jmod(num(time_26360), 2.4) < 0.16)) {
(void)({ const Value t52107[] = {c2_26354, element(p_26367, 0.0), element(p_26367, 1.0), Value(9.0), listed({Value(255.0), Value(110.0), Value(90.0)}), Value(0.8)}; call(G.lamp5_2478, undefined, t52107, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_26368 = f3092(seed2_26361, TX(2019), time_26360);
if (truthy(e_26368)) {
{
Value v0_26369 = ({ const Value t52108[] = {w_26353, TX(2019), get(e_26368, NM(86), SITE(32937)), Value(view10_26350)}; call(G.start_2477, undefined, t52108, uint32_t(4)); }); Value t_26370 = get(e_26368, NM(93), SITE(32938)); double h4_26371 = ((1.9 * num(t_26370)) * num(t_26370)); double d_26372 = (less(({ const Value t52109 = e_26368; ({ const Value t52110[] = {Value(4.0)}; invoke(t52109, NM(97), SITE(32939), t52110, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double X_26373 = ((d_26372 * num(({ const Value t52111[] = {t_26370, Value(18.0), Value(95.0)}; call(G.ease_28, undefined, t52111, uint32_t(3)); }))) * 7600.0); double D9_26374 = 17000.0; Value p_26375 = ({ const Value t52112[] = {add(add(v0_26369, Value((((num(({ const Value t52113 = e_26368; ({ const Value t52114[] = {Value(5.0)}; invoke(t52113, NM(97), SITE(32940), t52114, uint32_t(1)); }); })) - 0.5) * wide3_26362) * 0.9))), Value(std::atan((X_26373 / D9_26374)))), Value(std::atan((h4_26371 / D9_26374)))}; call(turn4_26351, undefined, t52112, uint32_t(2)); });
if (truthy(({ const Value t52116 = p_26375; !truthy(t52116) ? t52116 : Value(({ Value t52115 = element(p_26375, 1.0); less(t52115, Value((num(get(box10_26356, NM(33), SITE(32941))) - 40.0)), 1); })); }))) {
{
const Value t52117 = listOf(p_26375); Value x_26376 = element(t52117, 0.0); Value y_26377 = element(t52117, 1.0); double a2_26378 = Jmin(1.0, (num(t_26370) / 2.0)); double lean5_26379 = ((d_26372 * num(({ const Value t52118[] = {t_26370, Value(14.0), Value(80.0)}; call(G.ease_28, undefined, t52118, uint32_t(3)); }))) * 1.05);
(void)({ const Value t52119 = c2_26354; invoke(t52119, NM(54), SITE(32942), nullptr, uint32_t(0)); });
(void)({ const Value t52120 = c2_26354; ({ const Value t52121[] = {x_26376, y_26377}; invoke(t52120, NM(153), SITE(32943), t52121, uint32_t(2)); }); });
(void)({ const Value t52122 = c2_26354; ({ const Value t52123[] = {Value(((-lean5_26379) * (-1.0)))}; invoke(t52122, NM(526), SITE(32944), t52123, uint32_t(1)); }); });
Value g_26380 = ({ const Value t52124 = c2_26354; ({ const Value t52125[] = {Value(0.0), Value(0.0), Value(0.0), Value(((20.0 + (0.5 * num(t_26370))) * big3_26352))}; invoke(t52124, NM(225), SITE(32945), t52125, uint32_t(4)); }); }); double W6_26381 = ((3.0 + (0.22 * num(t_26370))) * big3_26352); double l_26382 = ((20.0 + (0.5 * num(t_26370))) * big3_26352);
(void)({ const Value t52126 = g_26380; ({ const Value t52127[] = {Value(0.0), ({ const Value t52128[] = {listed({Value(210.0), Value(226.0), Value(255.0)}), Value((0.5 * a2_26378))}; call(G.css_1312, undefined, t52128, uint32_t(2)); })}; invoke(t52126, NM(226), SITE(32946), t52127, uint32_t(2)); }); });
(void)({ const Value t52129 = g_26380; ({ const Value t52130[] = {Value(1.0), ({ const Value t52131[] = {listed({Value(150.0), Value(180.0), Value(240.0)}), Value(0.0)}; call(G.css_1312, undefined, t52131, uint32_t(2)); })}; invoke(t52129, NM(226), SITE(32947), t52130, uint32_t(2)); }); });
(void)({ const Value t52132 = g_26380; set(c2_26354, NM(49), t52132, SITE(32948)); t52132; });
(void)({ const Value t52133 = c2_26354; invoke(t52133, NM(132), SITE(32949), nullptr, uint32_t(0)); });
(void)({ const Value t52134 = c2_26354; ({ const Value t52135[] = {Value((-1.0)), Value(0.0)}; invoke(t52134, NM(139), SITE(32950), t52135, uint32_t(2)); }); });
(void)({ const Value t52136 = c2_26354; ({ const Value t52137[] = {Value(((-W6_26381) * 0.8)), Value((l_26382 * 0.3)), Value((-W6_26381)), Value(l_26382)}; invoke(t52136, NM(322), SITE(32951), t52137, uint32_t(4)); }); });
(void)({ const Value t52138 = c2_26354; ({ const Value t52139[] = {Value(W6_26381), Value(l_26382)}; invoke(t52138, NM(138), SITE(32952), t52139, uint32_t(2)); }); });
(void)({ const Value t52140 = c2_26354; ({ const Value t52141[] = {Value((W6_26381 * 0.8)), Value((l_26382 * 0.3)), Value(1.0), Value(0.0)}; invoke(t52140, NM(322), SITE(32953), t52141, uint32_t(4)); }); });
(void)({ const Value t52142 = c2_26354; invoke(t52142, NM(134), SITE(32954), nullptr, uint32_t(0)); });
(void)({ const Value t52143 = c2_26354; invoke(t52143, NM(61), SITE(32955), nullptr, uint32_t(0)); });
(void)({ const Value t52144[] = {c2_26354, x_26376, y_26377, Value((12.0 * big3_26352)), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.9 * a2_26378))}; call(G.lamp5_2478, undefined, t52144, uint32_t(6)); });
(void)({ const Value t52145[] = {c2_26354, x_26376, y_26377, Value(1.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_26378)}; call(G.dot_2479, undefined, t52145, uint32_t(6)); });
if (less(t_26370, Value(26.0), 0)) {
(void)({ const Value t52146[] = {c2_26354, element(p_26375, 0.0), Value((num(yh_26358) - 2.0)), Value((60.0 * big3_26352)), listed({Value(220.0), Value(224.0), Value(236.0)}), Value((0.3 * (1.0 - (num(t_26370) / 26.0))))}; call(G.lamp5_2478, undefined, t52146, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_26383 = f3092(seed2_26361, TX(1064), time_26360);
if (truthy(e_26383)) {
{
Value v0_26384 = ({ const Value t52147[] = {w_26353, TX(1064), get(e_26383, NM(86), SITE(32956)), Value(view10_26350)}; call(G.start_2477, undefined, t52147, uint32_t(4)); }); Value way2_26385 = ({ Value t52151 = G.WAYS_2467; element(t52151, std::floor(({ Value t52150 = ({ const Value t52148 = e_26383; ({ const Value t52149[] = {Value(3.0)}; invoke(t52148, NM(97), SITE(32957), t52149, uint32_t(1)); }); }); (num(t52150) * num(lengthOf(G.WAYS_2467, SITE(32958)))); }))); }); double d_26386 = (less(({ const Value t52152 = e_26383; ({ const Value t52153[] = {Value(4.0)}; invoke(t52152, NM(97), SITE(32959), t52153, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double el2_26387 = (0.2 + (0.16 * num(({ const Value t52154 = e_26383; ({ const Value t52155[] = {Value(5.0)}; invoke(t52154, NM(97), SITE(32960), t52155, uint32_t(1)); }); })))); Value u_26388 = get(e_26383, NM(818), SITE(32961));
if (equal(way2_26385, TX(1339))) {
{
Value p_26392 = ({ double t52157 = ((d_26386 * (wide3_26362 + 0.06)) * ((2.0 * num(u_26388)) - 1.0)); f3109(Value(t52157), ({ double t52156 = (el2_26387 + (0.02 * std::sin((num(u_26388) * 9.0)))); (t52156 + (0.012 * std::sin((num(time_26360) * 0.7)))); }), turn4_26351, v0_26384); }); double a2_26393 = (bright2_26363 * (0.62 + (0.38 * std::sin(({ double t52158 = (num(time_26360) * 0.9); (t52158 + (2.0 * std::sin((num(time_26360) * 0.23)))); })))));
if (truthy(p_26392)) {
{
(void)({ const Value t52159[] = {c2_26354, element(p_26392, 0.0), element(p_26392, 1.0), Value((15.0 * big3_26352)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.75 * a2_26393))}; call(G.lamp5_2478, undefined, t52159, uint32_t(6)); });
(void)({ const Value t52160[] = {c2_26354, element(p_26392, 0.0), element(p_26392, 1.0), Value(1.9), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(a2_26393)}; call(G.dot_2479, undefined, t52160, uint32_t(6)); });
}
}
}
} else {
if (equal(way2_26385, TX(2020))) {
for (Walk t52161(listed({Value(0.0), Value(1.0)})); t52161.next();) { Value k_26394 = t52161.now();
{
double q2_26395 = ({ double t52162 = (num(time_26360) * 0.5); (t52162 + (num(k_26394) * M_PI)); }); Value p_26396 = ({ double t52163 = (((d_26386 * (wide3_26362 + 0.06)) * ((2.0 * num(u_26388)) - 1.0)) + (0.022 * std::cos(q2_26395))); f3109(Value(t52163), ((el2_26387 + (0.012 * std::sin(q2_26395))) + (0.03 * num(u_26388))), turn4_26351, v0_26384); });
if (truthy(p_26396)) {
{
(void)({ const Value t52164[] = {c2_26354, element(p_26396, 0.0), element(p_26396, 1.0), Value((11.0 * big3_26352)), (truthy(k_26394) ? listed({Value(160.0), Value(220.0), Value(255.0)}) : listed({Value(190.0), Value(255.0), Value(220.0)})), Value((0.7 * bright2_26363))}; call(G.lamp5_2478, undefined, t52164, uint32_t(6)); });
(void)({ const Value t52165[] = {c2_26354, element(p_26396, 0.0), element(p_26396, 1.0), Value(1.5), listed({Value(240.0), Value(250.0), Value(255.0)}), Value(bright2_26363)}; call(G.dot_2479, undefined, t52165, uint32_t(6)); });
}
}
}
}
} else {
if (equal(way2_26385, TX(2021))) {
{
Value m3_26397 = f3109(Value(((d_26386 * (wide3_26362 + 0.2)) * ((2.0 * num(u_26388)) - 1.0))), (el2_26387 + 0.06), turn4_26351, v0_26384); double R3_26398 = (21.0 * big3_26352);
if (truthy(m3_26397)) {
{
double q2_26399 = ((-0.12) * d_26386); Value l_26400 = ({ const Value t52166 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t52167[] = {Value(function(w3110, "", 1, {Value(q2_26399), Value(d_26386), m3_26397, Value(R3_26398)}, 2))}; invoke(t52166, NM(41), SITE(32962), t52167, uint32_t(1)); }); });
(void)({ const Value t52168 = c2_26354; invoke(t52168, NM(132), SITE(32963), nullptr, uint32_t(0)); });
(void)({ const Value t52169 = l_26400; ({ const Value t52170[] = {Value(function(w3111, "", 2, {c2_26354}, 2))}; invoke(t52169, NM(12), SITE(32964), t52170, uint32_t(1)); }); });
(void)({ const Value t52171 = c2_26354; invoke(t52171, NM(137), SITE(32965), nullptr, uint32_t(0)); });
(void)({ const Value t52172 = TX(2022); set(c2_26354, NM(49), t52172, SITE(32966)); t52172; });
(void)({ const Value t52173 = c2_26354; invoke(t52173, NM(134), SITE(32967), nullptr, uint32_t(0)); });
(void)({ const Value t52175 = ({ const Value t52174[] = {listed({Value(120.0), Value(130.0), Value(146.0)}), Value(0.22)}; call(G.css_1312, undefined, t52174, uint32_t(2)); }); set(c2_26354, NM(131), t52175, SITE(32968)); t52175; });
(void)({ const double t52176 = 0.8; set(c2_26354, NM(135), Value(t52176), SITE(32969)); t52176; });
(void)({ const Value t52177 = c2_26354; invoke(t52177, NM(136), SITE(32970), nullptr, uint32_t(0)); });
for (Walk t52178(l_26400); t52178.next();) { Value p_26405 = t52178.now();
{
(void)({ const Value t52179[] = {c2_26354, element(p_26405, 0.0), element(p_26405, 1.0), Value((8.0 * big3_26352)), listed({Value(255.0), Value(238.0), Value(214.0)}), Value((0.6 * bright2_26363))}; call(G.lamp5_2478, undefined, t52179, uint32_t(6)); });
(void)({ const Value t52180[] = {c2_26354, element(p_26405, 0.0), element(p_26405, 1.0), Value(1.7), listed({Value(255.0), Value(248.0), Value(232.0)}), Value((0.9 * bright2_26363))}; call(G.dot_2479, undefined, t52180, uint32_t(6)); });
}
}
(void)({ const Value t52181[] = {c2_26354, element(m3_26397, 0.0), element(m3_26397, 1.0), Value((10.0 * big3_26352)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value((0.34 + (0.24 * std::sin((num(time_26360) * 1.1)))))}; call(G.lamp5_2478, undefined, t52181, uint32_t(6)); });
}
}
}
} else {
{
Value t_26406 = get(e_26383, NM(93), SITE(32971)); Value T4_26407 = get(e_26383, NM(1276), SITE(32972)); double off3_26408 = ({ double t52184 = (M_PI - num(v0_26384)); (t52184 - ({ double t52183 = G.TAU45_2459; (t52183 * Jround(({ double t52182 = (M_PI - num(v0_26384)); (t52182 / G.TAU45_2459); }))); })); }); double stay_26409 = ((((((off3_26408 * 0.3) - 0.1) > 0.0) ? (-1.0) : 1.0) * (0.32 + (0.34 * num(({ const Value t52185 = e_26383; ({ const Value t52186[] = {Value(6.0)}; invoke(t52185, NM(97), SITE(32973), t52186, uint32_t(1)); }); }))))) * wide3_26362); double go4_26410 = (num(T4_26407) - 1.1); double k_26411 = (less(t_26406, Value(9.0), 0) ? (1.0 - Jpow((1.0 - (num(t_26406) / 9.0)), 3.0)) : 1.0); double q2_26412 = (less(t_26406, Value(go4_26410), 1) ? Jpow(((num(t_26406) - go4_26410) / 1.1), 2.4) : 0.0); Value p_26413 = ({ Value t52188 = add(({ const Value t52187[] = {Value(((-d_26386) * (wide3_26362 + 0.1))), Value(stay_26409), Value(k_26411)}; call(G.mix_26, undefined, t52187, uint32_t(3)); }), Value((((d_26386 * q2_26412) * 2.2) * wide3_26362))); f3109(t52188, (((el2_26387 + ((0.012 * std::sin((num(time_26360) * 0.6))) * (1.0 - q2_26412))) + (0.14 * (1.0 - k_26411))) + (0.5 * q2_26412)), turn4_26351, v0_26384); });
if (truthy(p_26413)) {
{
double r_26414 = (11.0 * big3_26352); const Value t52189 = listOf(p_26413); Value x_26415 = element(t52189, 0.0); Value y_26416 = element(t52189, 1.0);
if ((q2_26412 > 0.0)) {
{
(void)({ const Value t52191 = ({ const Value t52190[] = {listed({Value(190.0), Value(236.0), Value(255.0)}), Value(0.5)}; call(G.css_1312, undefined, t52190, uint32_t(2)); }); set(c2_26354, NM(131), t52191, SITE(32974)); t52191; });
(void)({ const double t52192 = 2.0; set(c2_26354, NM(135), Value(t52192), SITE(32975)); t52192; });
(void)({ const Value t52193 = c2_26354; invoke(t52193, NM(132), SITE(32976), nullptr, uint32_t(0)); });
(void)({ const Value t52194 = c2_26354; ({ const Value t52195[] = {x_26415, y_26416}; invoke(t52194, NM(139), SITE(32977), t52195, uint32_t(2)); }); });
(void)({ const Value t52196 = c2_26354; ({ const Value t52197[] = {Value((num(x_26415) - (((d_26386 * 90.0) * big3_26352) * Jmin(1.0, (q2_26412 * 6.0))))), add(y_26416, Value(((22.0 * big3_26352) * Jmin(1.0, (q2_26412 * 6.0)))))}; invoke(t52196, NM(138), SITE(32978), t52197, uint32_t(2)); }); });
(void)({ const Value t52198 = c2_26354; invoke(t52198, NM(136), SITE(32979), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52199[] = {c2_26354, x_26415, add(y_26416, Value(2.0)), Value((r_26414 * 2.4)), listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.34 + (0.14 * std::sin((num(time_26360) * 1.7)))))}; call(G.lamp5_2478, undefined, t52199, uint32_t(6)); });
(void)({ const Value t52200 = c2_26354; invoke(t52200, NM(54), SITE(32980), nullptr, uint32_t(0)); });
(void)({ const Value t52201 = c2_26354; ({ const Value t52202[] = {x_26415, y_26416}; invoke(t52201, NM(153), SITE(32981), t52202, uint32_t(2)); }); });
(void)({ const Value t52203 = c2_26354; ({ const Value t52204[] = {Value(((-0.06) * d_26386))}; invoke(t52203, NM(526), SITE(32982), t52204, uint32_t(1)); }); });
(void)({ const Value t52205 = c2_26354; invoke(t52205, NM(132), SITE(32983), nullptr, uint32_t(0)); });
(void)({ const Value t52206 = c2_26354; ({ const Value t52207[] = {Value((-r_26414)), Value(0.0)}; invoke(t52206, NM(139), SITE(32984), t52207, uint32_t(2)); }); });
(void)({ const Value t52208 = c2_26354; ({ const Value t52209[] = {Value(((-r_26414) * 0.4)), Value(((-r_26414) * 0.34)), Value(0.0), Value(((-r_26414) * 0.36))}; invoke(t52208, NM(322), SITE(32985), t52209, uint32_t(4)); }); });
(void)({ const Value t52210 = c2_26354; ({ const Value t52211[] = {Value((r_26414 * 0.4)), Value(((-r_26414) * 0.34)), Value(r_26414), Value(0.0)}; invoke(t52210, NM(322), SITE(32986), t52211, uint32_t(4)); }); });
(void)({ const Value t52212 = c2_26354; ({ const Value t52213[] = {Value((r_26414 * 0.4)), Value((r_26414 * 0.2)), Value(0.0), Value((r_26414 * 0.21))}; invoke(t52212, NM(322), SITE(32987), t52213, uint32_t(4)); }); });
(void)({ const Value t52214 = c2_26354; ({ const Value t52215[] = {Value(((-r_26414) * 0.4)), Value((r_26414 * 0.2)), Value((-r_26414)), Value(0.0)}; invoke(t52214, NM(322), SITE(32988), t52215, uint32_t(4)); }); });
(void)({ const Value t52218 = ({ const Value t52216[] = {({ const Value t52217[] = {listed({Value(64.0), Value(72.0), Value(84.0)}), listed({Value(186.0), Value(194.0), Value(200.0)}), Value((0.75 * num(get(L2_26355, NM(223), SITE(32989)))))}; call(G.mixc_1313, undefined, t52217, uint32_t(3)); })}; call(G.css_1312, undefined, t52216, uint32_t(1)); }); set(c2_26354, NM(49), t52218, SITE(32990)); t52218; });
(void)({ const Value t52219 = c2_26354; invoke(t52219, NM(134), SITE(32991), nullptr, uint32_t(0)); });
(void)({ const Value t52221 = ({ const Value t52220[] = {listed({Value(206.0), Value(220.0), Value(230.0)}), Value(0.8)}; call(G.css_1312, undefined, t52220, uint32_t(2)); }); set(c2_26354, NM(131), t52221, SITE(32992)); t52221; });
(void)({ const double t52222 = 0.8; set(c2_26354, NM(135), Value(t52222), SITE(32993)); t52222; });
(void)({ const Value t52223 = c2_26354; invoke(t52223, NM(136), SITE(32994), nullptr, uint32_t(0)); });
{ double i_26417 = 0.0;
for (; (i_26417 < 5.0); (i_26417 = (i_26417 + 1.0))) {
{
double a2_26418 = (0.35 + (0.65 * Jmax(0.0, std::sin(({ double t52225 = (num(time_26360) * 2.2); (t52225 - (i_26417 * 1.1)); })))));
(void)({ const Value t52227 = ({ const Value t52226[] = {listed({Value(210.0), Value(246.0), Value(255.0)}), Value(a2_26418)}; call(G.css_1312, undefined, t52226, uint32_t(2)); }); set(c2_26354, NM(49), t52227, SITE(32995)); t52227; });
(void)({ const Value t52228 = c2_26354; ({ const Value t52229[] = {Value(((((i_26417 - 2.0) * r_26414) * 0.34) - 0.7)), Value((r_26414 * 0.06)), Value(1.4), Value(1.4)}; invoke(t52228, NM(235), SITE(32996), t52229, uint32_t(4)); }); });
}
} }
(void)({ const Value t52230 = c2_26354; invoke(t52230, NM(61), SITE(32997), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
return undefined;
}
// flash2 85373
Value f3112(Value K_26419) { Globals& G = *now_; 
const Value t52235 = K_26419; needObject(t52235); Value w_26420 = get(t52235, NM(90), SITE(32998)); Value time_26421 = get(t52235, NM(94), SITE(32999)); Value s2_26422 = get(t52235, NM(81), SITE(33000)); Value c2_26423 = get(t52235, NM(99), SITE(33001)); Value L2_26424 = get(t52235, NM(190), SITE(33002)); Value f3_26425 = get(t52235, NM(154), SITE(33003)); Value dz_26426 = get(t52235, NM(249), SITE(33004)); Value e_26427 = f3092(get(w_26420, NM(72), SITE(33005)), TX(2023), time_26421);
if (!truthy(e_26427)) {
return undefined;
}
Value m3_26428 = ({ const Value t52236 = G.kept6_2476; ({ const Value t52237[] = {w_26420}; invoke(t52236, NM(147), SITE(33006), t52237, uint32_t(1)); }); });
if (!truthy(m3_26428)) {
(void)({ const Value t52238 = G.kept6_2476; ({ const Value t52239[] = {w_26420, (m3_26428 = Value(object()))}; invoke(t52238, NM(150), SITE(33007), t52239, uint32_t(2)); }); });
}
if (({ Value t52243 = ({ Value t52241; t52241 = ({ const Value t52242 = get(m3_26428, NM(543), SITE(33008)); if (t52242.none()) goto L52240; get(t52242, NM(86), SITE(33009)); }); L52240: t52241; }); !equal(t52243, get(e_26427, NM(86), SITE(33010))); })) {
(void)({ Value t52247 = m3_26428; ({ const Value t52246 = made(SHAPE(483), {get(e_26427, NM(86), SITE(33011)), add(s2_26422, Value(((num(({ const Value t52244 = e_26427; ({ const Value t52245[] = {Value(4.0)}; invoke(t52244, NM(97), SITE(33012), t52245, uint32_t(1)); }); })) - 0.15) * 1700.0)))}); set(t52247, NM(543), t52246, SITE(33013)); t52246; }); });
}
Value X_26429 = get(get(m3_26428, NM(543), SITE(33014)), NM(76), SITE(33015)); double z_26430 = 3300.0; Value x_26431 = ({ const Value t52248 = K_26419; ({ const Value t52249[] = {X_26429, Value(z_26430)}; invoke(t52248, NM(260), SITE(33016), t52249, uint32_t(2)); }); }); Value y_26432 = ({ const Value t52250 = K_26419; ({ const Value t52251[] = {({ const Value t52252 = get(K_26419, NM(62), SITE(33017)); ({ const Value t52253[] = {X_26429, Value(z_26430)}; invoke(t52252, NM(6), SITE(33018), t52253, uint32_t(2)); }); }), Value(z_26430)}; invoke(t52250, NM(261), SITE(33019), t52251, uint32_t(2)); }); }); double k_26433 = (num(f3_26425) / num(add(Value(z_26430), dz_26426))); Value t_26434 = get(e_26427, NM(93), SITE(33020));
if ((std::fabs((num(X_26429) - num(s2_26422))) > 5000.0)) {
return undefined;
}
if (less(t_26434, Value(0.5), 0)) {
{
double a2_26438 = (less(t_26434, Value(0.06), 0) ? (num(t_26434) / 0.06) : std::exp(((-(num(t_26434) - 0.06)) * 8.0)));
(void)({ const Value t52254[] = {c2_26423, x_26431, Value((num(y_26432) - 1.0)), Value(34.0), listed({Value(255.0), Value(246.0), Value(226.0)}), Value(a2_26438)}; call(G.lamp5_2478, undefined, t52254, uint32_t(6)); });
(void)({ const Value t52255[] = {c2_26423, x_26431, Value((num(y_26432) - 1.0)), Value(2.0), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_26438)}; call(G.dot_2479, undefined, t52255, uint32_t(6)); });
}
}
Value col_26435 = ({ const Value t52256[] = {({ const Value t52257 = L2_26424; ({ const Value t52258[] = {listed({Value(196.0), Value(195.0), Value(190.0)})}; invoke(t52257, NM(229), SITE(33021), t52258, uint32_t(1)); }); }), get(L2_26424, NM(62), SITE(33022)), Value(0.1)}; call(G.mixc_1313, undefined, t52256, uint32_t(3)); }); double V3_26436 = (34.0 + (16.0 * num(({ const Value t52259 = e_26427; ({ const Value t52260[] = {Value(5.0)}; invoke(t52259, NM(97), SITE(33023), t52260, uint32_t(1)); }); })))); double g_26437 = 1.62;
{ Box* i_26439 = box(Value(0.0));
for (bool t52261 = false;; t52261 = true) { if (t52261) { i_26439 = box(i_26439->v); (i_26439->v = Value((num(i_26439->v) + 1.0)));
 } if (!less(i_26439->v, Value(60.0), 0)) break;
{
double v_26441 = (V3_26436 * (0.35 + (0.65 * num(f3113(1.0, w_26420, e_26427, i_26439))))); double a2_26442 = (0.72 + (0.24 * (num(f3113(2.0, w_26420, e_26427, i_26439)) - 0.5))); double d_26443 = (truthy(double(i32(num(i_26439->v)) & i32(1.0))) ? 1.0 : (-1.0)); double h4_26444 = ({ double t52262 = ((v_26441 * std::sin(a2_26442)) * num(t_26434)); (t52262 - (((g_26437 / 2.0) * num(t_26434)) * num(t_26434))); });
if ((h4_26444 < 0.0)) {
continue;
}
double o_26445 = ({ double t52263 = (((v_26441 * std::cos(a2_26442)) * num(t_26434)) * d_26443); (t52263 * (0.25 + (0.75 * std::sqrt((1.0 - Jpow(num(f3113(3.0, w_26420, e_26427, i_26439)), 2.0)))))); });
(void)({ const Value t52265 = ({ const Value t52264[] = {col_26435, Value((0.5 * (1.0 - ((0.5 * num(t_26434)) / 60.0))))}; call(G.css_1312, undefined, t52264, uint32_t(2)); }); set(c2_26423, NM(49), t52265, SITE(33024)); t52265; });
double q2_26446 = (1.1 + (num(t_26434) * 0.03));
(void)({ const Value t52266 = c2_26423; ({ const Value t52267[] = {Value((num(add(x_26431, Value((o_26445 * k_26433)))) - (q2_26446 / 2.0))), Value(((num(y_26432) - (h4_26444 * k_26433)) - (q2_26446 / 2.0))), Value(q2_26446), Value(q2_26446)}; invoke(t52266, NM(235), SITE(33025), t52267, uint32_t(4)); }); });
}
} }
return undefined;
}
// r 85388
Value f3113(double q3_26447, Value w_26420, Value e_26427, Box* i_26439) { Globals& G = *now_; 
return ({ const Value t52268[] = {get(w_26420, NM(72), SITE(33026)), Value((7995.0 + q3_26447)), ({ double t52269 = (num(get(e_26427, NM(86), SITE(33027))) * 64.0); add(Value(t52269), i_26439->v); })}; call(G.hash_29, undefined, t52268, uint32_t(3)); });
}
// at11 85916
Value f3137(double z0_26646, double h0_26647, Value z1_26648, double h1_26649, Value col_26650, Value c2_26634, Value PX_26635, double a2_26640, Value PY_26636, double b_26641, Value K_26632) { 
(void)({ const Value t52815 = c2_26634; invoke(t52815, NM(132), SITE(33299), nullptr, uint32_t(0)); });
(void)({ const Value t52816 = c2_26634; ({ const Value t52817[] = {({ const Value t52818[] = {Value(a2_26640), Value(z0_26646)}; call(PX_26635, undefined, t52818, uint32_t(2)); }), ({ const Value t52819[] = {add(f3136(a2_26640, K_26632), Value(h0_26647)), Value(z0_26646)}; call(PY_26636, undefined, t52819, uint32_t(2)); })}; invoke(t52816, NM(139), SITE(33300), t52817, uint32_t(2)); }); });
(void)({ const Value t52820 = c2_26634; ({ const Value t52821[] = {({ const Value t52822[] = {Value(b_26641), Value(z0_26646)}; call(PX_26635, undefined, t52822, uint32_t(2)); }), ({ const Value t52823[] = {add(f3136(b_26641, K_26632), Value(h0_26647)), Value(z0_26646)}; call(PY_26636, undefined, t52823, uint32_t(2)); })}; invoke(t52820, NM(138), SITE(33301), t52821, uint32_t(2)); }); });
(void)({ const Value t52824 = c2_26634; ({ const Value t52825[] = {({ const Value t52826[] = {Value(b_26641), z1_26648}; call(PX_26635, undefined, t52826, uint32_t(2)); }), ({ const Value t52827[] = {add(f3136(b_26641, K_26632), Value(h1_26649)), z1_26648}; call(PY_26636, undefined, t52827, uint32_t(2)); })}; invoke(t52824, NM(138), SITE(33302), t52825, uint32_t(2)); }); });
(void)({ const Value t52828 = c2_26634; ({ const Value t52829[] = {({ const Value t52830[] = {Value(a2_26640), z1_26648}; call(PX_26635, undefined, t52830, uint32_t(2)); }), ({ const Value t52831[] = {add(f3136(a2_26640, K_26632), Value(h1_26649)), z1_26648}; call(PY_26636, undefined, t52831, uint32_t(2)); })}; invoke(t52828, NM(138), SITE(33303), t52829, uint32_t(2)); }); });
(void)({ const Value t52832 = c2_26634; invoke(t52832, NM(137), SITE(33304), nullptr, uint32_t(0)); });
(void)({ const Value t52833 = col_26650; set(c2_26634, NM(49), t52833, SITE(33305)); t52833; });
(void)({ const Value t52834 = c2_26634; invoke(t52834, NM(134), SITE(33306), nullptr, uint32_t(0)); });
return undefined;
}
// function 87963
Value w3223(const Call& c) { (void)c;   const double h4_27253 = num(c.fn->held_()[0]);  Value __27254 = c[0]; Value e_27255 = c[1]; 
return listed({listed({Value((0.8 + (num(e_27255) * 0.12))), Value(((h4_27253 * num(add(e_27255, Value(1.0)))) / 9.0))}), listed({Value((17.4 - (num(e_27255) * 0.12))), Value(((h4_27253 * num(add(e_27255, Value(1.0)))) / 9.0))})});
}
// paint4 88771
Value f3229(Value c2_27268, double al_27287, Value x_27279, double u_27280, Value base9_27283, Value css11_27270, Value rock2_27289, Value mixc12_27271, Value L2_27269, Value d_27282, Value snow2_27290, Value far6_27275, double sun_27285) { Globals& G = *now_; 
(void)({ const Value t54223 = c2_27268; invoke(t54223, NM(54), SITE(34225), nullptr, uint32_t(0)); });
(void)({ const Value t54224 = c2_27268; const Value t54226 = get(t54224, NM(151), SITE(34226)); const double t54227 = (num(t54226) * al_27287); set(t54224, NM(151), Value(t54227), SITE(34227)); t54227; });
double R3_27303 = 24.0; double n3_27304 = 90.0;
(void)({ const Value t54228 = c2_27268; invoke(t54228, NM(132), SITE(34228), nullptr, uint32_t(0)); });
{ double i_27310 = 0.0;
for (; (i_27310 <= n3_27304); (i_27310 = (i_27310 + 1.0))) {
(void)({ const Value t54230 = c2_27268; const Value t54231 = element(t54230, (truthy(i_27310) ? TX(87) : TX(88))); ({ const Value t54232[] = {add(x_27279, Value((f3230(i_27310, n3_27304, R3_27303) * u_27280))), Value(f3227((f3228(Value(f3230(i_27310, n3_27304, R3_27303)), far6_27275) - 380.0), base9_27283, u_27280))}; call(t54231, t54230, t54232, uint32_t(2)); }); });
} }
(void)({ const Value t54233 = c2_27268; ({ const Value t54234[] = {add(x_27279, Value((R3_27303 * u_27280))), add(base9_27283, Value(40.0))}; invoke(t54233, NM(138), SITE(34229), t54234, uint32_t(2)); }); });
(void)({ const Value t54235 = c2_27268; ({ const Value t54236[] = {Value((num(x_27279) - (R3_27303 * u_27280))), add(base9_27283, Value(40.0))}; invoke(t54235, NM(138), SITE(34230), t54236, uint32_t(2)); }); });
(void)({ const Value t54237 = c2_27268; invoke(t54237, NM(137), SITE(34231), nullptr, uint32_t(0)); });
Value g_27306 = ({ const Value t54238 = c2_27268; ({ const Value t54239[] = {Value(0.0), Value(f3227(3400.0, base9_27283, u_27280)), Value(0.0), add(base9_27283, Value(6.0))}; invoke(t54238, NM(225), SITE(34232), t54239, uint32_t(4)); }); });
(void)({ const Value t54240 = g_27306; ({ const Value t54241[] = {Value(0.0), ({ const Value t54242[] = {rock2_27289}; call(css11_27270, undefined, t54242, uint32_t(1)); })}; invoke(t54240, NM(226), SITE(34233), t54241, uint32_t(2)); }); });
(void)({ const Value t54243 = g_27306; ({ const Value t54244[] = {Value(0.6), ({ const Value t54245[] = {({ const Value t54246[] = {rock2_27289, get(L2_27269, NM(238), SITE(34234)), Value(0.12)}; call(mixc12_27271, undefined, t54246, uint32_t(3)); })}; call(css11_27270, undefined, t54245, uint32_t(1)); })}; invoke(t54243, NM(226), SITE(34235), t54244, uint32_t(2)); }); });
(void)({ const Value t54247 = g_27306; ({ const Value t54248[] = {Value(1.0), ({ const Value t54249[] = {({ const Value t54250[] = {rock2_27289, get(L2_27269, NM(238), SITE(34236)), Value(0.55)}; call(mixc12_27271, undefined, t54250, uint32_t(3)); })}; call(css11_27270, undefined, t54249, uint32_t(1)); })}; invoke(t54247, NM(226), SITE(34237), t54248, uint32_t(2)); }); });
(void)({ const Value t54251 = g_27306; set(c2_27268, NM(49), t54251, SITE(34238)); t54251; });
(void)({ const Value t54252 = c2_27268; invoke(t54252, NM(134), SITE(34239), nullptr, uint32_t(0)); });
Value line8_27307 = ({ const Value t54253[] = {d_27282}; call(G.snowOn2_2683, undefined, t54253, uint32_t(1)); });
if (less(line8_27307, Value(3780.0), 0)) {
{
(void)({ const Value t54254 = c2_27268; invoke(t54254, NM(132), SITE(34240), nullptr, uint32_t(0)); });
Value l_27311 = Value(array());
{ double i_27312 = 0.0;
for (; (i_27312 <= n3_27304); (i_27312 = (i_27312 + 1.0))) {
{
double r_27313 = f3230(i_27312, n3_27304, R3_27303);
if (({ double t54256 = f3228(Value(r_27313), far6_27275); (t54256 > (num(line8_27307) - 260.0)); })) {
(void)({ const Value t54257 = l_27311; ({ const Value t54258[] = {Value(r_27313)}; invoke(t54257, NM(5), SITE(34241), t54258, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_27311, SITE(34242)), Value(2.0), 1)) {
{
(void)({ const Value t54259 = l_27311; ({ const Value t54260[] = {Value(function(w3231, "", 2, {c2_27268, x_27279, Value(u_27280), far6_27275, base9_27283}, 2))}; invoke(t54259, NM(12), SITE(34243), t54260, uint32_t(1)); }); });
Value a2_27314 = element(l_27311, 0.0); Value b_27315 = ({ const Value t54261 = l_27311; ({ const Value t54262[] = {Value((-1.0))}; invoke(t54261, NM(6), SITE(34244), t54262, uint32_t(1)); }); }); double k_27316 = 46.0;
{ double i_27319 = k_27316;
for (; (i_27319 >= 0.0); (i_27319 = (i_27319 - 1.0))) {
{
Value r_27320 = ({ const Value t54264[] = {a2_27314, b_27315, Value((i_27319 / k_27316))}; call(G.mix_26, undefined, t54264, uint32_t(3)); }); double t_27321 = (truthy(double(i32(i_27319) & i32(1.0))) ? 1.0 : 0.0); double h4_27322 = ({ double t54268 = f3228(r_27320, far6_27275); Jmin(t54268, num(({ Value t54267 = add(line8_27307, Value(((truthy(t_27321) ? (-240.0) : 210.0) * (0.5 + (0.9 * num(({ const Value t54265[] = {Value(9.0), Value(i_27319)}; call(G.hash_29, undefined, t54265, uint32_t(2)); }))))))); add(t54267, Value((160.0 * num(({ const Value t54266[] = {Value(3.0), Value(8.0), Value((num(r_27320) * 2.0))}; call(G.noise_30, undefined, t54266, uint32_t(3)); }))))); }))); });
(void)({ const Value t54269 = c2_27268; ({ const Value t54270[] = {add(x_27279, Value(({ double t54272 = (num(r_27320) * u_27280); (t54272 * num(({ const Value t54271[] = {Value(0.9), Value(1.0), Value(t_27321)}; call(G.mix_26, undefined, t54271, uint32_t(3)); }))); }))), Value(f3227((h4_27322 - 380.0), base9_27283, u_27280))}; invoke(t54269, NM(138), SITE(34245), t54270, uint32_t(2)); }); });
}
} }
(void)({ const Value t54273 = c2_27268; invoke(t54273, NM(137), SITE(34246), nullptr, uint32_t(0)); });
(void)({ const Value t54275 = ({ const Value t54274[] = {snow2_27290}; call(css11_27270, undefined, t54274, uint32_t(1)); }); set(c2_27268, NM(49), t54275, SITE(34247)); t54275; });
(void)({ const Value t54276 = c2_27268; invoke(t54276, NM(134), SITE(34248), nullptr, uint32_t(0)); });
}
}
}
}
if (!truthy(far6_27275)) {
{
(void)({ const Value t54277 = c2_27268; invoke(t54277, NM(132), SITE(34249), nullptr, uint32_t(0)); });
{ double i_27323 = 0.0;
for (; (i_27323 <= 30.0); (i_27323 = (i_27323 + 1.0))) {
{
double r_27324 = ((i_27323 / 30.0) * 9.0);
(void)({ const Value t54279 = c2_27268; const Value t54280 = element(t54279, (truthy(i_27323) ? TX(87) : TX(88))); ({ const Value t54281[] = {Value((num(x_27279) - ((sun_27285 * r_27324) * u_27280))), Value(f3227((f3228(Value(((-sun_27285) * r_27324)), far6_27275) - 380.0), base9_27283, u_27280))}; call(t54280, t54279, t54281, uint32_t(2)); }); });
}
} }
(void)({ const Value t54282 = c2_27268; ({ const Value t54283[] = {Value((num(x_27279) - ((sun_27285 * 3.2) * u_27280))), base9_27283}; invoke(t54282, NM(138), SITE(34250), t54283, uint32_t(2)); }); });
(void)({ const Value t54284 = c2_27268; ({ const Value t54285[] = {add(x_27279, Value(((sun_27285 * 0.5) * u_27280))), base9_27283}; invoke(t54284, NM(138), SITE(34251), t54285, uint32_t(2)); }); });
(void)({ const Value t54286 = c2_27268; ({ const Value t54287[] = {Value((num(x_27279) - ((sun_27285 * 0.5) * u_27280))), Value(f3227(1700.0, base9_27283, u_27280))}; invoke(t54286, NM(138), SITE(34252), t54287, uint32_t(2)); }); });
(void)({ const Value t54288 = c2_27268; ({ const Value t54289[] = {add(x_27279, Value(((sun_27285 * 0.12) * u_27280))), Value(f3227(2700.0, base9_27283, u_27280))}; invoke(t54288, NM(138), SITE(34253), t54289, uint32_t(2)); }); });
(void)({ const Value t54290 = c2_27268; invoke(t54290, NM(137), SITE(34254), nullptr, uint32_t(0)); });
(void)({ const Value t54294 = ({ const Value t54291[] = {({ const Value t54292[] = {rock2_27289, ({ const Value t54293[] = {get(L2_27269, NM(38), SITE(34255)), get(L2_27269, NM(62), SITE(34256)), Value(0.4)}; call(mixc12_27271, undefined, t54293, uint32_t(3)); }), Value(0.5)}; call(mixc12_27271, undefined, t54292, uint32_t(3)); }), Value(((0.3 * num(get(L2_27269, NM(222), SITE(34257)))) + 0.1))}; call(css11_27270, undefined, t54291, uint32_t(2)); }); set(c2_27268, NM(49), t54294, SITE(34258)); t54294; });
(void)({ const Value t54295 = c2_27268; invoke(t54295, NM(134), SITE(34259), nullptr, uint32_t(0)); });
(void)({ const Value t54296 = c2_27268; invoke(t54296, NM(132), SITE(34260), nullptr, uint32_t(0)); });
{ double i_27325 = 0.0;
for (; (i_27325 < 13.0); (i_27325 = (i_27325 + 1.0))) {
{
double q2_27326 = (((i_27325 / 12.0) * 2.0) - 1.0); double r0_27327 = (q2_27326 * 0.9); double r12_27328 = (q2_27326 * (2.4 + (1.4 * num(({ const Value t54298[] = {Value(4.0), Value(i_27325)}; call(G.hash_29, undefined, t54298, uint32_t(2)); }))))); double h0_27329 = ({ double t54300 = ((f3228(Value(r0_27327), far6_27275) - 380.0) - 250.0); (t54300 - (300.0 * num(({ const Value t54299[] = {Value(5.0), Value(i_27325)}; call(G.hash_29, undefined, t54299, uint32_t(2)); })))); });
(void)({ const Value t54301 = c2_27268; ({ const Value t54302[] = {add(x_27279, Value((r0_27327 * u_27280))), Value(f3227(Jmin(h0_27329, (f3228(Value(r0_27327), far6_27275) - 420.0)), base9_27283, u_27280))}; invoke(t54301, NM(139), SITE(34261), t54302, uint32_t(2)); }); });
(void)({ const Value t54303 = c2_27268; ({ const Value t54304[] = {add(x_27279, Value((r12_27328 * u_27280))), Value(f3227(({ double t54306 = (f3228(Value(r12_27328), far6_27275) - 520.0); Jmin(t54306, ((h0_27329 - 700.0) - (500.0 * num(({ const Value t54305[] = {Value(6.0), Value(i_27325)}; call(G.hash_29, undefined, t54305, uint32_t(2)); }))))); }), base9_27283, u_27280))}; invoke(t54303, NM(138), SITE(34262), t54304, uint32_t(2)); }); });
}
} }
(void)({ const Value t54309 = ({ const Value t54307[] = {({ const Value t54308[] = {rock2_27289, get(L2_27269, NM(38), SITE(34263)), Value(0.5)}; call(mixc12_27271, undefined, t54308, uint32_t(3)); }), Value(0.22)}; call(css11_27270, undefined, t54307, uint32_t(2)); }); set(c2_27268, NM(131), t54309, SITE(34264)); t54309; });
(void)({ const double t54310 = 0.9; set(c2_27268, NM(135), Value(t54310), SITE(34265)); t54310; });
(void)({ const Value t54311 = c2_27268; invoke(t54311, NM(136), SITE(34266), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t54312 = c2_27268; invoke(t54312, NM(61), SITE(34267), nullptr, uint32_t(0)); });
return undefined;
}
// function 89632
Value w3301(const Call& c) { (void)c;     Value v_27952 = c[0]; 
return Value((num(v_27952) * 0.72));
}
// r 89890
Value f3332(double n3_28120, Value s2_28108) { Globals& G = *now_; 
return ({ const Value t56139[] = {s2_28108, Value(n3_28120), Value(41.0)}; call(G.hash_29, undefined, t56139, uint32_t(3)); });
}
// up6 89955
Value f3347(double d_28194, double H5_28139, Value a0_28162, Value b0_28163) { 
return Value(function(w3348, "", 1, {Value(d_28194), Value(H5_28139), a0_28162, b0_28163}, 2));
}
// r 90034
Value f3354(double n3_28260, double s2_28254) { Globals& G = *now_; 
return ({ const Value t56542[] = {Value(s2_28254), Value(n3_28260), Value(71.0)}; call(G.hash_29, undefined, t56542, uint32_t(3)); });
}
// trails 92426
Value f3471(Value K_29196) { Globals& G = *now_; 
const Value t59207 = K_29196; needObject(t59207); Value c2_29197 = get(t59207, NM(99), SITE(36691)); Value L2_29198 = get(t59207, NM(190), SITE(36692)); Value css11_29199 = get(t59207, NM(188), SITE(36693)); Value PX_29200 = get(t59207, NM(260), SITE(36694)); Value PY_29201 = get(t59207, NM(261), SITE(36695)); Value world_29202 = get(t59207, NM(90), SITE(36696)); Value f3_29203 = get(t59207, NM(154), SITE(36697)); Value dz_29204 = get(t59207, NM(249), SITE(36698)); double n3_29205 = ({ Value t59210 = ({ const Value t59208[] = {K_29196}; call(G.eve3_2639, undefined, t59208, uint32_t(1)); }); (num(t59210) * num(({ const Value t59209[] = {get(K_29196, NM(343), SITE(36699)), Value(0.55), Value(1.7)}; call(G.ease_28, undefined, t59209, uint32_t(3)); }))); });
if (truthy(({ const bool t59211 = (n3_29205 < 0.02); t59211 ? Value(t59211) : get(get(K_29196, NM(91), SITE(36700)), NM(427), SITE(36701)); }))) {
return undefined;
}
Value t_29206 = ({ const Value t59212 = world_29202; ({ const Value t59213[] = {get(K_29196, NM(81), SITE(36702)), Value(function(w3472, "", 1, {}, 2))}; invoke(t59212, NM(266), SITE(36703), t59213, uint32_t(2)); }); });
if (less(t_29206, Value(0.1), 0)) {
return undefined;
}
double len_29208 = (5.0 + (16.0 * num(({ const Value t59214[] = {Value((num(get(K_29196, NM(343), SITE(36704))) / 2.0))}; call(G.clamp_25, undefined, t59214, uint32_t(1)); }))));
(void)({ const Value t59215 = c2_29197; invoke(t59215, NM(54), SITE(36705), nullptr, uint32_t(0)); });
(void)({ const Value t59216 = TX(283); set(c2_29197, NM(273), t59216, SITE(36706)); t59216; });
(void)({ const Value t59220 = ({ const Value t59218 = ({ const Value t59217 = get(K_29196, NM(1608), SITE(36707)); truthy(t59217) ? t59217 : Value(array()); }); ({ const Value t59219[] = {Value(0.0), Value(24.0)}; invoke(t59218, NM(187), SITE(36708), t59219, uint32_t(2)); }); }); ({ const Value t59221[] = {Value(function(w3475, "", 2, {Value(n3_29205), t_29206, PX_29200, Value(len_29208), K_29196, PY_29201, c2_29197, css11_29199, f3_29203, dz_29204, world_29202}, 2))}; invoke(t59220, NM(12), SITE(36709), t59221, uint32_t(1)); }); });
{ double i_29227 = std::floor(((num(get(K_29196, NM(88), SITE(36710))) - 40.0) / 27.0));
for (; ({ double t59223 = i_29227; (t59223 <= (num(add(get(K_29196, NM(89), SITE(36711)), Value(40.0))) / 27.0)); }); (i_29227 = (i_29227 + 1.0))) {
{
Value u_29228 = ({ const Value t59224[] = {get(world_29202, NM(72), SITE(36712)), Value(4821.0), Value(i_29227)}; call(G.hash_29, undefined, t59224, uint32_t(3)); });
if (less(u_29228, Value(0.62), 1)) {
continue;
}
double X_29229 = (num(({ double t59226 = i_29227; add(Value(t59226), ({ const Value t59225[] = {get(world_29202, NM(72), SITE(36713)), Value(4822.0), Value(i_29227)}; call(G.hash_29, undefined, t59225, uint32_t(3)); })); })) * 27.0);
(void)({ Value t59227 = (less(u_29228, Value(0.4), 0) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(206.0), Value(150.0)})); f3474(Value(X_29229), 34.4, 0.68, 0.1, t59227, ((0.5 * n3_29205) * num(t_29206)), PX_29200, len_29208, K_29196, PY_29201, c2_29197, css11_29199, f3_29203, dz_29204, world_29202); });
if (less(u_29228, Value(0.3), 0)) {
(void)({ Value t59228 = G.RED12_2623; f3474(Value((X_29229 + 9.0)), 33.9, 0.8, 0.09, t59228, ((0.5 * n3_29205) * num(t_29206)), PX_29200, len_29208, K_29196, PY_29201, c2_29197, css11_29199, f3_29203, dz_29204, world_29202); });
}
}
} }
(void)({ const Value t59229 = c2_29197; invoke(t59229, NM(61), SITE(36714), nullptr, uint32_t(0)); });
return undefined;
}
// note2 94845
Value f3490(Value l_29360, Value c2_29361, Value X_29338, Value Y_29339, Value out7_29341, Box* n3_29347) { Globals& G = *now_; 
if (truthy(({ const Value t59564 = ({ const bool t59563 = !truthy(l_29360); t59563 ? Value(t59563) : get(l_29360, NM(1545), SITE(36902)); }); truthy(t59564) ? t59564 : Value(less(lengthOf(l_29360, SITE(36903)), Value(3.0), 0)); }))) {
return undefined;
}
const Value t59566 = listOf(({ const Value t59565[] = {get(c2_29361, NM(49), SITE(36904))}; call(G.colourOf_2871, undefined, t59565, uint32_t(1)); })); Value q2_29362 = element(t59566, 0.0); Value a2_29363 = element(t59566, 1.0); double al_29364 = (num(a2_29363) * num(get(c2_29361, NM(151), SITE(36905))));
if (((al_29364 < 0.6) || !equal(get(c2_29361, NM(273), SITE(36906)), TX(98)))) {
return undefined;
}
Value x02_29365 = Value(1000000000.0); Value x12_29366 = Value((-1000000000.0)); Value y02_29367 = Value(1000000000.0); Value y12_29368 = Value((-1000000000.0));
{ double i_29370 = 0.0;
for (; ({ double t59568 = i_29370; less(Value(t59568), lengthOf(l_29360, SITE(36907)), 0); }); (i_29370 = (i_29370 + 1.0))) {
{
Value X__29371 = ({ const Value t59569[] = {element(element(l_29360, i_29370), 0.0)}; call(X_29338, undefined, t59569, uint32_t(1)); }); Value Y__29372 = ({ const Value t59570[] = {element(element(l_29360, i_29370), 1.0)}; call(Y_29339, undefined, t59570, uint32_t(1)); });
if (less(X__29371, x02_29365, 0)) {
(void)(x02_29365 = X__29371);
}
if (less(X__29371, x12_29366, 1)) {
(void)(x12_29366 = X__29371);
}
if (less(Y__29372, y02_29367, 0)) {
(void)(y02_29367 = Y__29372);
}
if (less(Y__29372, y12_29368, 1)) {
(void)(y12_29368 = Y__29372);
}
}
} }
if ((({ double t59573 = ({ Value t59571 = x12_29366; (num(t59571) - num(x02_29365)); }); (t59573 * ({ Value t59572 = y12_29368; (num(t59572) - num(y02_29367)); })); }) < 0.06)) {
return undefined;
}
Value p_29369 = Value(array());
for (Walk t59574(l_29360); t59574.next();) { const Value t59575 = listOf(t59574.now()); Value x_29373 = element(t59575, 0.0); Value y_29374 = element(t59575, 1.0);
{
Value X__29375 = ({ const Value t59576[] = {x_29373}; call(X_29338, undefined, t59576, uint32_t(1)); }); Value Y__29376 = ({ const Value t59577[] = {y_29374}; call(Y_29339, undefined, t59577, uint32_t(1)); }); Value o_29377 = element(p_29369, (num(lengthOf(p_29369, SITE(36908))) - 1.0));
if ((!truthy(o_29377) || (({ double t59578 = std::fabs((num(element(o_29377, 0.0)) - num(X__29375))); (t59578 + std::fabs((num(element(o_29377, 1.0)) - num(Y__29376)))); }) > 0.02))) {
(void)({ const Value t59579 = p_29369; ({ const Value t59580[] = {listed({X__29375, Y__29376})}; invoke(t59579, NM(5), SITE(36909), t59580, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(p_29369, SITE(36910)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t59581 = out7_29341; ({ const Value t59582[] = {made(SHAPE(547), {p_29369, q2_29362, Value(al_29364), Value(({ const double t59583 = num(n3_29347->v); n3_29347->v = Value((t59583 + 1.0)); t59583; })), get(l_29360, NM(40), SITE(36911)), x02_29365, x12_29366, y02_29367, y12_29368})}; invoke(t59581, NM(5), SITE(36912), t59582, uint32_t(1)); }); });
return undefined;
}
// arc 94906
Value w3499(const Call& c) { (void)c; Value self = c.self;  Box* NEW_29351 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_29342 = c.fn->held_()[1];  Value x_29403 = c[0]; Value y_29404 = c[1]; Value r_29405 = c[2]; Value a2_29406 = c[3]; Value b_29407 = c[4]; Value q2_29408 = c[5]; 
(void)({ const Value t59633 = get(get(NEW_29351->v, NM(133), SITE(36937)), NM(171), SITE(36938)); ({ const Value t59634[] = {self, x_29403, y_29404, r_29405, r_29405, Value(0.0), a2_29406, b_29407, q2_29408}; invoke(t59633, NM(272), SITE(36939), t59634, uint32_t(9)); }); });
(void)({ const Value t59635 = get(own8_29342, NM(146), SITE(36940)); ({ const Value t59636[] = {self, x_29403, y_29404, r_29405, a2_29406, b_29407, q2_29408}; invoke(t59635, NM(272), SITE(36941), t59636, uint32_t(7)); }); });
return undefined;
}
// lo 95501
double f3519(Value p_29564) { 
return ((-num(get(p_29564, NM(1628), SITE(37038)))) - 0.5);
}
Value w3519(const Call& c) { (void)c;  return Value(f3519(c[0])); }
// function 98207
Value w3607(const Call& c) { (void)c;     Value a2_30159 = c[0]; Value b_30160 = c[1]; 
return Value((num(a2_30159) - num(b_30160)));
}
// H5 98769
Value f3716(Value x_30754, double b_30755, Value ground4_30732, Value off3_30731, Value sg_30735, Value M6_30736, Value cols_30737, Value sc_30727, Value out7_30729) { 
Value p_30756 = f3714(x_30754, cols_30737, sc_30727, M6_30736, sg_30735, out7_30729);
return ({ const Value t61982[] = {p_30756, ({ Value t61984 = ({ const Value t61983[] = {p_30756}; call(off3_30731, undefined, t61983, uint32_t(1)); }); add(t61984, Value((num(sg_30735) * b_30755))); }), Value((num(M6_30736) - (num(sg_30735) * num(x_30754))))}; call(ground4_30732, undefined, t61982, uint32_t(3)); });
}
// e 98846
Value f3731(Value x_30840, Value g_30825, Value P14_30806, Value mid6_30822) { 
return listed({({ Value t62080 = element(g_30825, 0.0); add(t62080, Value(({ Value t62079 = element(get(P14_30806, NM(77), SITE(38893)), 0.0); (num(t62079) * (num(x_30840) - num(mid6_30822))); }))); }), ({ Value t62082 = element(g_30825, 2.0); add(t62082, Value(({ Value t62081 = element(get(P14_30806, NM(77), SITE(38894)), 1.0); (num(t62081) * (num(x_30840) - num(mid6_30822))); }))); })});
}
// tone3 98894
Value w3734(const Call& c) { (void)c;     Value q2_30847 = c[0]; 
return q2_30847;
}
// frameOf 99015
double f3747(Value time_30933, Value die2_30934, Value cheer_30935) { 
double t_30936 = ({ double t62167 = (num(time_30933) * (0.45 + (0.5 * num(die2_30934)))); (t62167 + (num(die2_30934) * 37.0)); }); double k_30937 = std::floor(t_30936); double r_30938 = Jmod(std::fabs((std::sin(((k_30937 * 12.9898) + (num(die2_30934) * 78.233))) * 43758.5453)), 1.0);
if ((r_30938 > (0.1 + (0.86 * num(cheer_30935))))) {
return 0.0;
}
double q2_30939 = Jmod((r_30938 * 7.3), 1.0);
return ((q2_30939 < 0.3) ? 3.0 : (1.0 + Jmod(std::floor(({ double t62168 = (num(time_30933) * (3.2 + (2.2 * num(die2_30934)))); (t62168 + (num(die2_30934) * 9.0)); })), 2.0)));
}
// feet 99826
Value f3796(Value A3_31274, Value st4_31275) { Globals& G = *now_; 
Value m3_31276 = get(get(A3_31274, NM(32), SITE(39234)), NM(63), SITE(39235)); double d_31277 = ({ Value t62797 = get(m3_31276, NM(81), SITE(39236)); (num(t62797) - num(get(st4_31275, NM(81), SITE(39237)))); });
if (((d_31277 < (-8.0)) || (d_31277 > 60.0))) {
return undefined;
}
Value g_31278 = get(get(A3_31274, NM(278), SITE(39238)), NM(192), SITE(39239)); Value l_31279 = ({ const Value t62799 = A3_31274; Value t62798 = get(t62799, NM(1674), SITE(39240)); if (!truthy(t62798)) { t62798 = ({ const Value t62800[] = {Value((num(lengthOf(G.BOXES2_3072, SITE(39242))) * 54.0))}; construct(global(NM(485), SITE(39243)), t62800, uint32_t(1)); }); set(t62799, NM(1674), t62798, SITE(39241)); } t62798; }); Value e_31280 = get(A3_31274, NM(772), SITE(39244));
double j_31281 = 0.0;
for (Walk t62801(G.BOXES2_3072); t62801.next();) { Value o_31282 = t62801.now();
for (Walk t62802(G.CORNER_3071); t62802.next();) { const Value t62803 = listOf(t62802.now()); Value u_31283 = element(t62803, 0.0); Value v_31284 = element(t62803, 1.0);
{
Value p_31285 = ({ const Value t62804 = get(A3_31274, NM(1405), SITE(39245)); ({ const Value t62805[] = {({ Value t62807 = ({ Value t62806 = get(m3_31276, NM(81), SITE(39246)); add(t62806, Value((G.FIRST3_3033 / 2.0))); }); add(t62807, Value((num(v_31284) * 0.36))); }), add(o_31282, Value((num(u_31283) * 0.27))), Value(0.012)}; invoke(t62804, NM(794), SITE(39247), t62805, uint32_t(3)); }); });
(void)({ double t62811 = ({ const double t62809 = j_31281; j_31281 = (t62809 + 1.0); t62809; }); ({ const double t62810 = ({ Value t62808 = element(p_31285, 0.0); (num(t62808) - num(element(e_31280, 0.0))); }); put(l_31279, Value(t62811), Value(t62810)); t62810; }); });
(void)({ double t62815 = ({ const double t62813 = j_31281; j_31281 = (t62813 + 1.0); t62813; }); ({ const double t62814 = ({ Value t62812 = element(p_31285, 1.0); (num(t62812) - num(element(e_31280, 1.0))); }); put(l_31279, Value(t62815), Value(t62814)); t62814; }); });
(void)({ double t62819 = ({ const double t62817 = j_31281; j_31281 = (t62817 + 1.0); t62817; }); ({ const double t62818 = ({ Value t62816 = element(p_31285, 2.0); (num(t62816) - num(element(e_31280, 2.0))); }); put(l_31279, Value(t62819), Value(t62818)); t62818; }); });
(void)({ const Value t62821 = u_31283; put(l_31279, Value(({ const double t62820 = j_31281; j_31281 = (t62820 + 1.0); t62820; })), t62821); t62821; });
(void)({ const Value t62823 = v_31284; put(l_31279, Value(({ const double t62822 = j_31281; j_31281 = (t62822 + 1.0); t62822; })), t62823); t62823; });
(void)({ const double t62825 = 0.02; put(l_31279, Value(({ const double t62824 = j_31281; j_31281 = (t62824 + 1.0); t62824; })), Value(t62825)); t62825; });
(void)({ const double t62827 = 0.022; put(l_31279, Value(({ const double t62826 = j_31281; j_31281 = (t62826 + 1.0); t62826; })), Value(t62827)); t62827; });
(void)({ const double t62829 = 0.025; put(l_31279, Value(({ const double t62828 = j_31281; j_31281 = (t62828 + 1.0); t62828; })), Value(t62829)); t62829; });
(void)({ const double t62831 = 0.62; put(l_31279, Value(({ const double t62830 = j_31281; j_31281 = (t62830 + 1.0); t62830; })), Value(t62831)); t62831; });
}
}
}
(void)({ const Value t62832 = g_31278; ({ const Value t62833[] = {get(g_31278, NM(1675), SITE(39248))}; invoke(t62832, NM(1676), SITE(39249), t62833, uint32_t(1)); }); });
(void)({ const Value t62834 = g_31278; ({ const Value t62835[] = {Value(false)}; invoke(t62834, NM(1677), SITE(39250), t62835, uint32_t(1)); }); });
(void)({ const Value t62836 = get(A3_31274, NM(278), SITE(39251)); ({ const Value t62837[] = {TX(2291)}; invoke(t62836, NM(568), SITE(39252), t62837, uint32_t(1)); }); });
(void)({ const Value t62838 = g_31278; ({ const Value t62839[] = {element(get(get(get(get(get(A3_31274, NM(278), SITE(39253)), NM(571), SITE(39254)), NM(59), SITE(39255)), NM(818), SITE(39256)), NM(6), SITE(39257)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t62838, NM(1678), SITE(39258), t62839, uint32_t(4)); }); });
(void)({ const Value t62840 = get(A3_31274, NM(278), SITE(39259)); ({ const Value t62841[] = {TX(2291), l_31279, Value(j_31281)}; invoke(t62840, NM(757), SITE(39260), t62841, uint32_t(3)); }); });
(void)({ const Value t62842 = g_31278; ({ const Value t62843[] = {Value(true)}; invoke(t62842, NM(1677), SITE(39261), t62843, uint32_t(1)); }); });
return undefined;
}
Value w3796(const Call& c) { (void)c;  return Value(f3796(c[0], c[1])); }
// function 101976
Value w3859(const Call& c) { (void)c;   const Value A3_31666 = c.fn->held_()[0];  Value a2_31667 = c[0]; 
return made(SHAPE(576), {Value((({ Value t63367 = get(a2_31667, NM(0), SITE(39601)); (num(t63367) - num(get(A3_31666, NM(509), SITE(39602)))); }) * 100.0)), Value((num(get(a2_31667, NM(97), SITE(39603))) * 100.0))});
}
// eye2 102801
Value f4036(Value P14_32562, Value d_32563, Value y02_32564, Value y12_32565, Value x_32566, Value y_32567, double r_32568, Value col_32569) { Globals& G = *now_; if (missing(col_32569)) col_32569 = listed({Value(120.0), Value(131.0), Value(138.0)}); 
(void)({ const Value t64692 = P14_32562; ({ const Value t64693[] = {TX(166), d_32563, col_32569}; invoke(t64692, NM(217), SITE(40265), t64693, uint32_t(3)); }); });
if (truthy(({ const Value t64694[] = {P14_32562}; call(G.dim4_3171, undefined, t64694, uint32_t(1)); }))) {
{
(void)({ const Value t64695 = P14_32562; ({ const Value t64696[] = {d_32563, y02_32564, y12_32565, listed({listed({Value(0.0), TX(1408), Value(0.42)}), listed({Value(0.5), TX(1408), Value(0.1)}), listed({Value(0.85), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t64695, NM(1710), SITE(40266), t64696, uint32_t(4)); }); });
if (truthy(r_32568)) {
{
(void)({ const Value t64697 = P14_32562; ({ const Value t64698[] = {({ const Value t64699[] = {x_32566, y_32567, Value(r_32568)}; call(G.ov_3163, undefined, t64699, uint32_t(3)); }), TX(1591), Value(0.8)}; invoke(t64697, NM(169), SITE(40267), t64698, uint32_t(3)); }); });
(void)({ const Value t64700 = P14_32562; ({ const Value t64701[] = {({ const Value t64702[] = {x_32566, y_32567, Value(r_32568)}; call(G.ov_3163, undefined, t64702, uint32_t(3)); }), Value(0.6), TX(2304), Value(0.7)}; invoke(t64700, NM(1709), SITE(40268), t64701, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t64703 = P14_32562; ({ const Value t64704[] = {d_32563, Value(0.8), TX(1408), Value(0.85)}; invoke(t64703, NM(1709), SITE(40269), t64704, uint32_t(4)); }); });
return undefined;
}
// function 127089
Value w4157(const Call& c) { Globals& G = *now_; (void)c;     Value p2_33261 = c[0]; 
for (Walk t66607(listed({Value((-1.0)), Value(1.0)})); t66607.next();) { Value d_33262 = t66607.now();
{
(void)({ const Value t66608 = p2_33261; ({ const Value t66609[] = {glue({TX(2482), Value((num(d_33262) * 0.06)), TX(2483), Value((num(d_33262) * 0.1)), TX(2484), Value((num(d_33262) * 0.1)), TX(2485)}), Value(0.0), TX(2486), Value(0.013)}; invoke(t66608, NM(755), SITE(41222), t66609, uint32_t(4)); }); });
(void)({ const Value t66610 = p2_33261; ({ const Value t66611[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((num(d_33262) * 0.05)), Value((-0.12))})}), TX(2486), Value(0.012)}; invoke(t66610, NM(156), SITE(41223), t66611, uint32_t(3)); }); });
}
}
(void)({ const Value t66612 = p2_33261; ({ const Value t66613[] = {listed({listed({Value((-0.05)), Value((-0.12))}), listed({Value((-0.02)), Value((-0.09))}), listed({Value(0.02), Value((-0.13))})}), TX(2486), Value(0.009)}; invoke(t66612, NM(156), SITE(41224), t66613, uint32_t(3)); }); });
(void)({ const Value t66614 = p2_33261; ({ const Value t66615[] = {Value(0.0), Value(0.0), Value(0.015), TX(2487), G.INK6_3773, Value(0.003)}; invoke(t66614, NM(80), SITE(41225), t66615, uint32_t(6)); }); });
return undefined;
}
// function 131695
Value w4209(const Call& c) { (void)c;   const Value el2_33627 = c.fn->held_()[0]; const Value i_33628 = c.fn->held_()[1]; const Value o_33629 = c.fn->held_()[2];   
return f4207(el2_33627, i_33628, o_33629);
}
// function 139129
Value w4253(const Call& c) { (void)c;   Box* bodily_33884 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value b_33925 = c.fn->held_()[1]; Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_33940 = c[0]; 
return ({ const bool t67872 = f4313(x2_33940, FAULTS2_33826); t67872 ? Value(t67872) : ({ const Value t67871 = ({ const Value t67870 = get(b_33925, NM(606), SITE(42083)); !truthy(t67870) ? t67870 : Value(!truthy(f4302(b_33925))); }); !truthy(t67871) ? t67871 : Value(equal(get(element(FAULTS2_33826->v, get(x2_33940, NM(154), SITE(42084))), NM(1693), SITE(42085)), TX(235))); }); });
}
// function 139073
Value w4303(const Call& c) { (void)c;     Value x_34085 = c[0]; 
return get(x_34085, NM(606), SITE(42557));
}
// function 139324
Value w4346(const Call& c) { (void)c;     Value n3_34200 = c[0]; Value x_34201 = c[1]; 
return add(n3_34200, get(x_34201, NM(1849), SITE(42850)));
}
// function 141352
Value w4469(const Call& c) { (void)c;   const Value out7_34610 = c.fn->held_()[0];  Value g_34611 = c[0]; Value k_34612 = c[1]; 
return ({ const Value t69986 = out7_34610; ({ const Value t69987[] = {add(TX(3032), k_34612)}; invoke(t69986, NM(5), SITE(44005), t69987, uint32_t(1)); }); });
}
// mayEnter 141372
Value f4474(Value s2_34618, Value key7_34619, Value ref_34620) { Globals& G = *now_; 
Value q2_34621 = f4466(s2_34618, key7_34619);
if (!truthy(q2_34621)) {
return made(SHAPE(700), {TX(3035)});
}
if (truthy(get(q2_34621, NM(878), SITE(44012)))) {
return made(SHAPE(701), {TX(26), null, q2_34621, Value(array())});
}
Value drive3_34622 = (truthy(({ const Value t69996 = Value(toStr(ref_34620)); ({ const Value t69997[] = {TX(2058)}; invoke(t69996, NM(325), SITE(44015), t69997, uint32_t(1)); }); })) ? ({ Value t69995 = get(s2_34618, NM(1897), SITE(44013)); element(t69995, num(element(({ const Value t69993 = Value(toStr(ref_34620)); ({ const Value t69994[] = {TX(102)}; invoke(t69993, NM(45), SITE(44014), t69994, uint32_t(1)); }); }), 1.0))); }) : null);
if (truthy(({ const Value t69998 = drive3_34622; !truthy(t69998) ? t69998 : Value(!equal(get(drive3_34622, NM(167), SITE(44016)), key7_34619)); }))) {
return made(SHAPE(700), {TX(3036)});
}
Value car3_34623 = (truthy(drive3_34622) ? ({ const Value t69999[] = {s2_34618, drive3_34622}; call(G.lent_4313, undefined, t69999, uint32_t(2)); }) : (equal(ref_34620, TX(3037)) ? get(s2_34618, NM(1890), SITE(44017)) : ({ const Value t70000[] = {s2_34618, ref_34620}; call(G.own7_4226, undefined, t70000, uint32_t(2)); })));
if (!truthy(car3_34623)) {
return made(SHAPE(700), {TX(3038)});
}
double et_34624 = ({ Value t70002 = ({ const Value t70001[] = {car3_34623}; call(G.expected_4222, undefined, t70001, uint32_t(1)); }); Jmin(num(t70002), (f4384(car3_34623, undefined, undefined) * 1.0)); }); Value all6_34625 = ({ Arr* t70003 = array(2); t70003->push(Value(et_34624)); spread(t70003, ({ const Value t70008 = ({ const Value t70006 = ({ const Value t70004 = get(car3_34623, NM(1802), SITE(44018)); ({ const Value t70005[] = {Value(function(w4475, "", 1, {}, 2))}; invoke(t70004, NM(4), SITE(44019), t70005, uint32_t(1)); }); }); ({ const Value t70007[] = {Value(function(w4476, "", 1, {}, 2))}; invoke(t70006, NM(41), SITE(44020), t70007, uint32_t(1)); }); }); ({ const Value t70009[] = {Value((-8.0))}; invoke(t70008, NM(187), SITE(44021), t70009, uint32_t(1)); }); })); Value{t70003}; }); double quick2_34626 = (num(({ const Value t70010 = global(NM(39), SITE(44022)); ({ Arr* t70011 = array(1); spread(t70011, all6_34625); const Value t70011r = invoke(t70010, NM(251), SITE(44023), t70011->a, uint32_t(t70011->n)); keep(t70011); t70011r; }); })) * 0.997);
Value off3_34627 = TX(26);
if (less(get(s2_34618, NM(852), SITE(44024)), Value(0.0), 0)) {
(void)(off3_34627 = TX(3039));
} else {
if ((equal(get(q2_34621, NM(223), SITE(44025)), TX(2985)) && less(get(s2_34618, NM(1849), SITE(44026)), Value(1.0), 0))) {
(void)(off3_34627 = TX(2749));
} else {
if (truthy(({ const bool t70013 = equal(get(q2_34621, NM(223), SITE(44027)), TX(2985)); !t70013 ? Value(t70013) : ({ const Value t70012 = get(s2_34618, NM(1888), SITE(44028)); truthy(t70012) ? t70012 : get(s2_34618, NM(1889), SITE(44029)); }); }))) {
(void)(off3_34627 = TX(3040));
} else {
if (truthy(({ const bool t70014 = !equal(get(q2_34621, NM(223), SITE(44030)), TX(2985)); !t70014 ? Value(t70014) : get(s2_34618, NM(1889), SITE(44031)); }))) {
(void)(off3_34627 = TX(3041));
} else {
if (!truthy(({ const Value t70015[] = {s2_34618, car3_34623}; call(G.ready5_4223, undefined, t70015, uint32_t(2)); }))) {
(void)(off3_34627 = (({ Value t70017 = get(car3_34623, NM(892), SITE(44033)); less(t70017, ({ const Value t70016[] = {s2_34618}; call(G.stamp2_4225, undefined, t70016, uint32_t(1)); }), 1); }) ? TX(2687) : (truthy(get(car3_34623, NM(1804), SITE(44032))) ? TX(3042) : TX(2769))));
} else {
if (less(get(get(car3_34623, NM(1824), SITE(44034)), NM(37), SITE(44035)), Value(4.0), 2)) {
(void)(off3_34627 = TX(3043));
} else {
if (truthy(({ const Value t70020 = get(q2_34621, NM(1363), SITE(44036)); !truthy(t70020) ? t70020 : Value(!truthy(({ const Value t70018 = get(q2_34621, NM(1363), SITE(44037)); ({ const Value t70019[] = {get(car3_34623, NM(78), SITE(44038))}; invoke(t70018, NM(241), SITE(44039), t70019, uint32_t(1)); }); }))); }))) {
(void)(off3_34627 = TX(3044));
} else {
if (truthy(({ const Value t70021 = get(q2_34621, NM(1023), SITE(44040)); !truthy(t70021) ? t70021 : Value(less(Value(quick2_34626), get(q2_34621, NM(1023), SITE(44041)), 0)); }))) {
(void)(off3_34627 = glue({TX(3045)}));
} else {
if (truthy(({ const Value t70022 = get(q2_34621, NM(587), SITE(44042)); !truthy(t70022) ? t70022 : Value(less(Value(quick2_34626), get(q2_34621, NM(587), SITE(44043)), 1)); }))) {
(void)(off3_34627 = TX(3046));
} else {
if (truthy(({ const Value t70027 = ({ const Value t70026 = get(q2_34621, NM(1925), SITE(44044)); !truthy(t70026) ? t70026 : ({ Value t70024; t70024 = ({ const Value t70025 = get(get(s2_34618, NM(1815), SITE(44045)), NM(603), SITE(44046)); if (t70025.none()) goto L70023; element(t70025, get(q2_34621, NM(1925), SITE(44047))); }); L70023: t70024; }); }); !truthy(t70027) ? t70027 : Value(!truthy(drive3_34622)); }))) {
(void)(off3_34627 = TX(3047));
} else {
if (truthy(({ const Value t70031 = ({ const Value t70029 = ({ const Value t70028 = get(q2_34621, NM(192), SITE(44048)); !truthy(t70028) ? t70028 : Value(!truthy(drive3_34622)); }); !truthy(t70029) ? t70029 : Value(!equal(ref_34620, TX(3037))); }); !truthy(t70031) ? t70031 : Value(({ Value t70030 = get(get(q2_34621, NM(192), SITE(44049)), NM(898), SITE(44050)); !equal(t70030, get(car3_34623, NM(1), SITE(44051))); })); }))) {
(void)(off3_34627 = TX(3048));
} else {
if (truthy(({ const Value t70032 = get(q2_34621, NM(192), SITE(44052)); !truthy(t70032) ? t70032 : Value(equal(ref_34620, TX(3037))); }))) {
(void)(off3_34627 = TX(3049));
} else {
if (truthy(({ const Value t70037 = ({ const Value t70036 = get(q2_34621, NM(1960), SITE(44053)); !truthy(t70036) ? t70036 : ({ Value t70034; t70034 = ({ const Value t70035 = get(car3_34623, NM(506), SITE(44054)); if (t70035.none()) goto L70033; get(t70035, NM(1918), SITE(44055)); }); L70033: t70034; }); }); !truthy(t70037) ? t70037 : Value(false); }))) {
(void)(off3_34627 = TX(26));
}
}
}
}
}
}
}
}
}
}
}
}
}
Value miss_34628 = ({ Value t70039 = ({ const Value t70038[] = {car3_34623, Value(quick2_34626)}; call(G.trapOf_4220, undefined, t70038, uint32_t(2)); }); f4385(s2_34618, car3_34623, Value(quick2_34626), t70039, Value((!truthy(get(car3_34623, NM(1842), SITE(44056))) && !truthy(drive3_34622)))); }); Value parts3_34629 = (truthy(drive3_34622) ? Value(array()) : ({ const Value t70044 = listed({listed({TX(3050), get(q2_34621, NM(1881), SITE(44057))}), listed({TX(3051), (truthy(({ const Value t70041[] = {s2_34618, q2_34621, car3_34623}; call(G.isThere_4310, undefined, t70041, uint32_t(3)); })) ? Value(0.0) : ({ const Value t70040 = get(q2_34621, NM(1961), SITE(44058)); truthy(t70040) ? t70040 : Value(0.0); }))}), listed({TX(17), (truthy(({ const Value t70043[] = {s2_34618, q2_34621, car3_34623}; call(G.isThere_4310, undefined, t70043, uint32_t(3)); })) ? Value(0.0) : ({ const Value t70042[] = {q2_34621, car3_34623}; call(G.tripFuel_4311, undefined, t70042, uint32_t(2)); }))})}); ({ const Value t70045[] = {Value(function(w4477, "", 1, {}, 2))}; invoke(t70044, NM(4), SITE(44059), t70045, uint32_t(1)); }); })); Value fee_34630 = ({ const Value t70046[] = {({ const Value t70047 = parts3_34629; ({ const Value t70048[] = {Value(function(w4478, "", 1, {}, 2))}; invoke(t70047, NM(41), SITE(44060), t70048, uint32_t(1)); }); })}; call(G.sum3_4131, undefined, t70046, uint32_t(1)); });
if (truthy(({ const bool t70049 = !truthy(off3_34627); !t70049 ? Value(t70049) : lengthOf(miss_34628, SITE(44061)); }))) {
(void)(off3_34627 = glue({get(({ Value t70050 = G.GEAR_4227; element(t70050, element(miss_34628, 0.0)); }), NM(18), SITE(44062)), TX(3052), get(({ Value t70051 = G.GEAR_4227; element(t70051, element(miss_34628, 0.0)); }), NM(1922), SITE(44063)), TX(3053)}));
}
if ((!truthy(off3_34627) && less(get(s2_34618, NM(852), SITE(44064)), fee_34630, 0))) {
(void)(off3_34627 = TX(2963));
}
bool must_34631 = ((!!truthy(({ Value t70053; t70053 = ({ const Value t70054 = get(s2_34618, NM(1851), SITE(44065)); if (t70054.none()) goto L70052; get(t70054, NM(171), SITE(44066)); }); L70052: t70053; })) && ({ Value t70055 = get(get(s2_34618, NM(1851), SITE(44067)), NM(171), SITE(44068)); equal(t70055, get(car3_34623, NM(1), SITE(44069))); })) && equal(get(q2_34621, NM(223), SITE(44070)), TX(2989)));
if (((!truthy(off3_34627) && must_34631) && ({ Value t70057 = get(s2_34618, NM(1894), SITE(44071)); less(t70057, ({ const Value t70056[] = {s2_34618}; call(G.stamp2_4225, undefined, t70056, uint32_t(1)); }), 1); }))) {
(void)(off3_34627 = TX(3054));
}
if (truthy(({ const Value t70061 = ({ const Value t70060 = ({ const bool t70058 = !truthy(off3_34627); !t70058 ? Value(t70058) : get(q2_34621, NM(192), SITE(44072)); }); !truthy(t70060) ? t70060 : Value(({ Value t70059 = get(s2_34618, NM(852), SITE(44073)); less(t70059, get(get(q2_34621, NM(192), SITE(44074)), NM(1934), SITE(44075)), 0); })); }); !truthy(t70061) ? t70061 : Value(!truthy(get(get(q2_34621, NM(192), SITE(44076)), NM(775), SITE(44077)))); }))) {
(void)(off3_34627 = TX(3055));
}
return made(SHAPE(702), {off3_34627, q2_34621, car3_34623, drive3_34622, miss_34628, fee_34630, parts3_34629, Value(must_34631)});
}
// planks 143335
Value f4672(Value p_35282, Value P14_35283, Value open10_35284) { 
const Value t72327 = listOf(get(P14_35283, NM(346), SITE(46143))); Value a2_35285 = element(t72327, 0.0); Value b_35286 = element(t72327, 1.0); double L2_35287 = (num(b_35286) - num(a2_35285)); double n3_35288 = 11.0; double w_35289 = (L2_35287 / n3_35288);
{ double i_35290 = 0.0;
for (; (i_35290 < n3_35288); (i_35290 = (i_35290 + 1.0))) {
if (!truthy(open10_35284)) {
(void)({ const Value t72329 = p_35282; ({ const Value t72330[] = {Value(((i_35290 * w_35289) + 0.006)), Value((-0.055)), Value((w_35289 - 0.012)), Value(0.052), ({ Value t72331 = listed({TX(3595), TX(3544), TX(3596)}); element(t72331, Jmod(i_35290, 3.0)); })}; invoke(t72329, NM(97), SITE(46144), t72330, uint32_t(5)); }); });
}
} }
(void)({ const Value t72332 = p_35282; ({ const Value t72333[] = {Value((-0.05)), Value((-0.06)), Value(0.05), Value(0.06), TX(2404)}; invoke(t72332, NM(97), SITE(46145), t72333, uint32_t(5)); }); });
(void)({ const Value t72334 = p_35282; ({ const Value t72335[] = {Value(L2_35287), Value((-0.06)), Value(0.05), Value(0.06), TX(2404)}; invoke(t72334, NM(97), SITE(46146), t72335, uint32_t(5)); }); });
return undefined;
}
Value w4672(const Call& c) { (void)c;  return Value(f4672(c[0], c[1], c[2])); }
// f3 145417
double f4825(double a2_35894, Value u_35892, double W6_35857) { 
return (truthy(u_35892) ? (W6_35857 - a2_35894) : a2_35894);
}
// function 146211
Value w4875(const Call& c) { Globals& G = *now_; (void)c;   const Value p_36002 = c.fn->held_()[0]; const Value X_35997 = c.fn->held_()[1]; const Value B8_36001 = c.fn->held_()[2]; const Value k_35996 = c.fn->held_()[3]; const Value P14_35993 = c.fn->held_()[4];  Value n3_36052 = c[0]; Value i_36053 = c[1]; 
return ({ Value t74378 = add(TX(3903), i_36053); f4870(t74378, (truthy(({ const Value t74376 = regex(TX(3954), ""); ({ const Value t74377[] = {n3_36052}; invoke(t74376, NM(186), SITE(47296), t74377, uint32_t(1)); }); })) ? G.shell4_4536 : (truthy(({ const Value t74374 = regex(TX(3953), "i"); ({ const Value t74375[] = {n3_36052}; invoke(t74374, NM(186), SITE(47295), t74375, uint32_t(1)); }); })) ? G.piston_4537 : (truthy(({ const Value t74372 = regex(TX(3952), "i"); ({ const Value t74373[] = {n3_36052}; invoke(t74372, NM(186), SITE(47294), t74373, uint32_t(1)); }); })) ? G.pinion_4538 : G.shaft_4539))), p_36002, X_35997, B8_36001, k_35996, P14_35993); });
}
// function 146227
Value w4883(const Call& c) { (void)c;   const Value p2_36061 = c.fn->held_()[0];  const Value t74401 = listOf(c[0]); Value q2_36062 = element(t74401, 0.0); Value c2_36063 = element(t74401, 1.0); Value n3_36064 = c[1]; 
(void)({ const Value t74402 = p2_36061; ({ const Value t74403[] = {Value((num(n3_36064) * 0.155)), Value(0.0), Value(0.13), Value(0.13), TX(3967), TX(3968), Value(0.015)}; invoke(t74402, NM(97), SITE(47307), t74403, uint32_t(7)); }); });
(void)({ const Value t74404 = p2_36061; ({ const Value t74405[] = {Value(((num(n3_36064) * 0.155) + 0.01)), Value(0.008), Value(0.11), Value((equal(n3_36064, Value(2.0)) ? 0.11 : 0.05)), c2_36063, Value(0.0)}; invoke(t74404, NM(97), SITE(47308), t74405, uint32_t(6)); }); });
(void)({ const Value t74406 = p2_36061; ({ const Value t74407[] = {Value(((num(n3_36064) * 0.155) - 0.004)), Value(0.128), Value(0.138), Value(0.022), TX(3778), Value(1.0), Value(0.004)}; invoke(t74406, NM(97), SITE(47309), t74407, uint32_t(7)); }); });
(void)({ const Value t74408 = p2_36061; ({ const Value t74409[] = {q2_36062, Value(((num(n3_36064) * 0.155) + 0.065)), Value(0.05), Value(0.028), TX(3888)}; invoke(t74408, NM(93), SITE(47310), t74409, uint32_t(5)); }); });
return undefined;
}
// function 146343
Value w4906(const Call& c) { (void)c;   const Value s2_35994 = c.fn->held_()[0];  Value p2_36101 = c[0]; 
(void)({ const Value t74573 = p2_36101; ({ const Value t74574[] = {Value(0.25), Value(0.32), Value(0.5)}; invoke(t74573, NM(281), SITE(47393), t74574, uint32_t(3)); }); });
(void)({ const Value t74577 = listed({listed({TX(4012), Value(0.0), Value(0.0)}), listed({TX(4013), Value(0.02), Value(0.28)}), listed({({ Value t74576 = listed({TX(4014), TX(4015), TX(4016), TX(4017)}); element(t74576, Jmod(num(({ const Value t74575 = get(s2_35994, NM(2090), SITE(47394)); truthy(t74575) ? t74575 : Value(0.0); })), 4.0)); }), Value(0.05), Value(0.56)})}); ({ const Value t74578[] = {Value(function(w4907, "", 1, {p2_36101}, 2))}; invoke(t74577, NM(12), SITE(47395), t74578, uint32_t(1)); }); });
return undefined;
}
// at 147550
Value w4990(const Call& c) { Globals& G = *now_; (void)c;   const double dead2_36334 = num(c.fn->held_()[0]); const Value X_36333 = c.fn->held_()[1]; const Value G14_36332 = c.fn->held_()[2]; const Value d_36330 = c.fn->held_()[3]; const double x02_36335 = num(c.fn->held_()[4]);  Value t_36339 = c[0]; 
Value run9_36340 = ({ const Value t75226[] = {t_36339, Value(0.6), Value(dead2_36334)}; call(G.on6_4565, undefined, t75226, uint32_t(3)); }); double u_36341 = (truthy(run9_36340) ? 1.0 : 0.0); Value bad_36342 = ({ const Value t75227[] = {t_36339, Value((dead2_36334 - 1.4)), Value(dead2_36334)}; call(G.on6_4565, undefined, t75227, uint32_t(3)); }); double hop2_36343 = Jmax(0.0, (1.0 - (std::fabs((num(t_36339) - dead2_36334)) * 7.0))); Value y_36344 = ({ Value t75228 = listed({listed({Value(0.0), add(X_36333, Value(0.1)), TX(743)}), listed({Value((dead2_36334 + 0.5)), add(X_36333, Value(0.1)), TX(48)}), listed({Value(11.0), add(X_36333, Value(0.1)), TX(969)})}); f4697(t_36339, TX(2701), t75228, made(SHAPE(171), {Value((-1.0))})); }); Value z_36345 = ({ Value t75229 = listed({listed({Value(0.0), add(X_36333, Value(0.85)), TX(772)}), listed({Value(3.4), add(X_36333, Value(0.85)), TX(797)}), listed({Value((dead2_36334 - 0.5)), add(X_36333, Value(0.85)), TX(48)}), listed({Value((dead2_36334 + 0.7)), add(X_36333, Value(0.85)), TX(907)}), listed({Value(11.0), add(X_36333, Value(0.85)), TX(773)})}); f4697(t_36339, TX(2615), t75229, made(SHAPE(171), {Value((-1.0))})); });
return made(SHAPE(805), {made(SHAPE(806), {({ const Value t75230[] = {t_36339, Value(6.0), Value(6.8)}; call(G.S19_4564, undefined, t75230, uint32_t(3)); }), run9_36340, Value(({ double t75231 = (u_36341 * (truthy(bad_36342) ? 0.018 : 0.006)); (t75231 * std::sin((num(t_36339) * (truthy(bad_36342) ? 61.0 : 97.0)))); })), Value(((-0.02) * hop2_36343))}), listed({z_36345, y_36344}), made(SHAPE(807), {Value(({ Value t75234 = ({ const Value t75232[] = {t_36339, Value(1.6), Value(3.0)}; call(G.S19_4564, undefined, t75232, uint32_t(3)); }); (num(t75234) * (1.0 - num(({ const Value t75233[] = {t_36339, Value(11.0), Value(12.5)}; call(G.S19_4564, undefined, t75233, uint32_t(3)); })))); }))}), Value(function(w4991, "fx", 2, {t_36339, Value(dead2_36334), G14_36332, d_36330, bad_36342}, 2)), listed({Value(function(w4992, "", 1, {t_36339, Value(x02_36335)}, 2))})});
}
// function 147647
Value w5021(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36430 = c.fn->held_()[0]; const Value X_36422 = c.fn->held_()[1];  Value p_36444 = c[0]; 
if (less(t_36430, Value(12.0), 1)) {
(void)({ const Value t75364[] = {p_36444, Value(((num(X_36422) - 0.3) - 0.27)), Value((less(t_36430, Value(14.4), 1) ? 1.12 : 1.32)), t_36430}; call(G.baked_4598, undefined, t75364, uint32_t(4)); });
}
return undefined;
}
// function 147750
Value w5061(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36553 = c.fn->held_()[0]; const Value t_36562 = c.fn->held_()[1];  Value p_36572 = c[0]; 
return ({ const Value t75562[] = {p_36572, Value((num(get(P14_36553, NM(37), SITE(48003))) - 0.3)), add(get(P14_36553, NM(264), SITE(48004)), Value(0.3)), t_36562}; call(G.ridge6_3788, undefined, t75562, uint32_t(4)); });
}
// function 147752
Value w5065(const Call& c) { (void)c;     Value p4_36576 = c[0]; 
return f4141(p4_36576, undefined);
}
// filmOf 147895
Value f5107(Value a2_36689, Value s2_36690, Value n3_36691, Value coat3_36692) { Globals& G = *now_; 
Value d0_36693 = ({ Value t75797; t75797 = ({ const Value t75798 = get(s2_36690, NM(1815), SITE(48157)); if (t75798.none()) goto L75796; get(t75798, NM(1818), SITE(48158)); }); L75796: t75797; }); Value d1_36694 = ({ Value t75800; t75800 = ({ const Value t75801 = get(n3_36691, NM(1815), SITE(48159)); if (t75801.none()) goto L75799; get(t75801, NM(1818), SITE(48160)); }); L75799: t75800; }); Value k_36695 = ({ const Value t75808 = ({ Value t75803; t75803 = ({ const Value t75804 = d1_36694; if (t75804.none()) goto L75802; get(t75804, NM(107), SITE(48161)); }); L75802: t75803; }); truthy(t75808) ? t75808 : ({ Value t75806; t75806 = ({ const Value t75807 = d0_36693; if (t75807.none()) goto L75805; get(t75807, NM(107), SITE(48162)); }); L75805: t75806; }); }); Value c2_36696 = ({ const Value t75813 = ({ const Value t75809 = get(n3_36691, NM(1363), SITE(48163)); ({ const Value t75810[] = {Value(function(w5108, "", 1, {d1_36694, d0_36693}, 2))}; invoke(t75809, NM(326), SITE(48164), t75810, uint32_t(1)); }); }); truthy(t75813) ? t75813 : ({ const Value t75811 = get(s2_36690, NM(1363), SITE(48165)); ({ const Value t75812[] = {Value(function(w5109, "", 1, {d1_36694, d0_36693}, 2))}; invoke(t75811, NM(326), SITE(48166), t75812, uint32_t(1)); }); }); }); Value was_36697 = ({ const Value t75814 = get(s2_36690, NM(1363), SITE(48167)); ({ const Value t75815[] = {Value(function(w5110, "", 1, {c2_36696}, 2))}; invoke(t75814, NM(326), SITE(48168), t75815, uint32_t(1)); }); }); Value base9_36698 = ({ const Value t75818 = c2_36696; !truthy(t75818) ? t75818 : made(SHAPE(847), {k_36695, get(c2_36696, NM(78), SITE(48169)), ({ const Value t75816[] = {c2_36696}; call(coat3_36692, undefined, t75816, uint32_t(1)); }), get(n3_36691, NM(1789), SITE(48170)), ({ double t75817 = ((num(get(n3_36691, NM(368), SITE(48171))) - 1.0) * 20.0); add(Value(t75817), get(n3_36691, NM(1789), SITE(48172))); })}); });
if (!truthy(k_36695)) {
return null;
}
if ((equal(({ Value t75820; t75820 = ({ const Value t75821 = get(n3_36691, NM(735), SITE(48173)); if (t75821.none()) goto L75819; get(t75821, NM(107), SITE(48174)); }); L75819: t75820; }), TX(2587)) && !equal(({ Value t75823; t75823 = ({ const Value t75824 = get(s2_36690, NM(735), SITE(48175)); if (t75824.none()) goto L75822; get(t75824, NM(107), SITE(48176)); }); L75822: t75823; }), TX(2587)))) {
return made(SHAPE(848), {TX(3644), base9_36698});
}
if ((equal(({ Value t75826; t75826 = ({ const Value t75827 = get(s2_36690, NM(735), SITE(48177)); if (t75827.none()) goto L75825; get(t75827, NM(107), SITE(48178)); }); L75825: t75826; }), TX(2587)) && equal(({ Value t75829; t75829 = ({ const Value t75830 = d1_36694; if (t75830.none()) goto L75828; get(t75830, NM(1459), SITE(48179)); }); L75828: t75829; }), TX(2603)))) {
return (truthy(({ const Value t75831[] = {made(SHAPE(137), {k_36695})}; call(G.kin2_4568, undefined, t75831, uint32_t(1)); })) ? made(SHAPE(848), {TX(2603), base9_36698}) : null);
}
if ((equal(({ Value t75833; t75833 = ({ const Value t75834 = get(n3_36691, NM(735), SITE(48180)); if (t75834.none()) goto L75832; get(t75834, NM(107), SITE(48181)); }); L75832: t75833; }), TX(2589)) && !equal(({ Value t75836; t75836 = ({ const Value t75837 = get(s2_36690, NM(735), SITE(48182)); if (t75837.none()) goto L75835; get(t75837, NM(107), SITE(48183)); }); L75835: t75836; }), TX(2589)))) {
return made(SHAPE(848), {TX(4168), base9_36698});
}
if (truthy(({ const Value t75846 = ({ const Value t75845 = ({ const Value t75844 = ({ Value t75839; t75839 = ({ const Value t75840 = c2_36696; if (t75840.none()) goto L75838; get(t75840, NM(1818), SITE(48184)); }); L75838: t75839; }); !truthy(t75844) ? t75844 : ({ Value t75842; t75842 = ({ const Value t75843 = was_36697; if (t75843.none()) goto L75841; get(t75843, NM(1818), SITE(48185)); }); L75841: t75842; }); }); !truthy(t75845) ? t75845 : get(was_36697, NM(892), SITE(48186)); }); !truthy(t75846) ? t75846 : Value(!truthy(get(c2_36696, NM(892), SITE(48187)))); }))) {
return made(SHAPE(848), {TX(4169), base9_36698});
}
if ((equal(({ Value t75848; t75848 = ({ const Value t75849 = d0_36693; if (t75849.none()) goto L75847; get(t75849, NM(1459), SITE(48188)); }); L75847: t75848; }), TX(643)) && equal(({ Value t75851; t75851 = ({ const Value t75852 = d1_36694; if (t75852.none()) goto L75850; get(t75852, NM(1459), SITE(48189)); }); L75850: t75851; }), TX(2573)))) {
return made(SHAPE(848), {TX(2573), ({ Obj* t75853 = object(2); copyInto(t75853, base9_36698); t75853->put(NM(2105), (equal(a2_36689, TX(4170)) ? TX(2607) : (equal(a2_36689, TX(2553)) ? TX(2553) : (truthy(({ const Value t75854 = listed({TX(2727), TX(1278)}); ({ const Value t75855[] = {a2_36689}; invoke(t75854, NM(241), SITE(48190), t75855, uint32_t(1)); }); })) ? TX(2727) : (equal(a2_36689, TX(2795)) ? TX(15) : TX(2607)))))); Value{t75853}; })});
}
if ((equal(({ Value t75857; t75857 = ({ const Value t75858 = get(n3_36691, NM(735), SITE(48191)); if (t75858.none()) goto L75856; get(t75858, NM(107), SITE(48192)); }); L75856: t75857; }), TX(2602)) && !equal(({ Value t75860; t75860 = ({ const Value t75861 = get(s2_36690, NM(735), SITE(48193)); if (t75861.none()) goto L75859; get(t75861, NM(107), SITE(48194)); }); L75859: t75860; }), TX(2602)))) {
return made(SHAPE(848), {TX(4171), base9_36698});
}
if (truthy(({ const Value t75863 = ({ const Value t75862 = d0_36693; !truthy(t75862) ? t75862 : Value(!truthy(d1_36694)); }); !truthy(t75863) ? t75863 : Value(equal(get(d0_36693, NM(1459), SITE(48195)), TX(2573))); }))) {
return made(SHAPE(848), {TX(4172), base9_36698});
}
return null;
}
// function 148049
Value w5132(const Call& c) { (void)c;   const double l_36837 = num(c.fn->held_()[0]); const double W6_36839 = num(c.fn->held_()[1]); const Value high4_36829 = c.fn->held_()[2]; const double r_36838 = num(c.fn->held_()[3]); const Value V3_36824 = c.fn->held_()[4]; const Value G14_36828 = c.fn->held_()[5]; const Value k_36834 = c.fn->held_()[6]; const Value wx_36830 = c.fn->held_()[7];  Value p2_36840 = c[0]; 
(void)({ const Value t76054 = p2_36840; ({ const Value t76055[] = {Value(l_36837), Value(0.42), Value(W6_36839), Value((num(high4_36829) - 0.42)), ({ const Value t76056 = p2_36840; ({ const Value t76057[] = {Value(0.0), Value(0.42), Value(0.0), high4_36829, listed({Value(0.0), TX(2429)}), listed({Value(0.5), TX(2424)}), listed({Value(1.0), TX(1535)})}; invoke(t76056, NM(192), SITE(48350), t76057, uint32_t(7)); }); }), Value(0.0)}; invoke(t76054, NM(97), SITE(48351), t76055, uint32_t(6)); }); });
{ double a2_36844 = (std::ceil((l_36837 / 1.15)) * 1.15);
for (; (a2_36844 < r_36838); (void)(a2_36844 = (a2_36844 + 1.15))) {
{
(void)({ const Value t76059 = p2_36840; ({ const Value t76060[] = {listed({listed({Value(a2_36844), Value(0.42)}), listed({Value(a2_36844), high4_36829})}), TX(4195), Value(0.012)}; invoke(t76059, NM(156), SITE(48352), t76060, uint32_t(3)); }); });
(void)({ const Value t76061 = p2_36840; ({ const Value t76062[] = {listed({listed({Value((a2_36844 + 0.014)), Value(0.42)}), listed({Value((a2_36844 + 0.014)), high4_36829})}), TX(2416), Value(0.008)}; invoke(t76061, NM(156), SITE(48353), t76062, uint32_t(3)); }); });
}
} }
(void)({ const Value t76063 = p2_36840; ({ const Value t76064[] = {Value(l_36837), Value(0.0), Value(W6_36839), Value(0.42), ({ const Value t76065 = p2_36840; ({ const Value t76066[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.42), listed({Value(0.0), TX(4196)}), listed({Value(1.0), TX(4197)})}; invoke(t76065, NM(192), SITE(48354), t76066, uint32_t(6)); }); }), Value(0.0)}; invoke(t76063, NM(97), SITE(48355), t76064, uint32_t(6)); }); });
(void)({ const Value t76067 = p2_36840; ({ const Value t76068[] = {listed({listed({Value(l_36837), Value(0.42)}), listed({Value(r_36838), Value(0.42)})}), TX(3988), Value(0.014)}; invoke(t76067, NM(156), SITE(48356), t76068, uint32_t(3)); }); });
double u_36841 = 2.3;
{ double a2_36845 = (std::floor((l_36837 / u_36841)) * u_36841);
for (; (a2_36845 < r_36838); (void)(a2_36845 = (a2_36845 + u_36841))) {
{
(void)({ const Value t76070 = p2_36840; ({ const Value t76071[] = {Value((a2_36845 + 0.08)), Value((num(high4_36829) - 0.62)), Value((u_36841 - 0.16)), Value(0.44), TX(4198), Value(1.0), Value(0.02)}; invoke(t76070, NM(97), SITE(48357), t76071, uint32_t(7)); }); });
for (Walk t76072(listed({Value(0.1), Value(0.2), Value(0.3)})); t76072.next();) { Value q2_36846 = t76072.now();
(void)({ const Value t76073 = p2_36840; ({ const Value t76074[] = {Value((a2_36845 + 0.16)), add(add(Value((num(high4_36829) - 0.62)), q2_36846), Value(0.01)), Value((u_36841 - 0.32)), Value(0.035), TX(252), Value(0.0), Value(0.017)}; invoke(t76073, NM(97), SITE(48358), t76074, uint32_t(7)); }); });
}
(void)({ const Value t76075 = p2_36840; ({ const Value t76076[] = {Value((a2_36845 + 0.08)), Value((num(high4_36829) - 0.62)), Value((u_36841 - 0.16)), Value(0.44), null, TX(4199), Value(0.02), Value(0.02)}; invoke(t76075, NM(97), SITE(48359), t76076, uint32_t(8)); }); });
}
} }
(void)({ const Value t76077 = p2_36840; ({ const Value t76078[] = {Value(l_36837), Value((num(high4_36829) - 0.12)), Value(W6_36839), Value(0.12), TX(4200), Value(1.0)}; invoke(t76077, NM(97), SITE(48360), t76078, uint32_t(6)); }); });
{ double a2_36847 = (std::floor((l_36837 / 0.6)) * 0.6);
for (; (a2_36847 < r_36838); (void)(a2_36847 = (a2_36847 + 0.6))) {
(void)({ const Value t76080 = p2_36840; ({ const Value t76081[] = {listed({listed({Value(a2_36847), Value((num(high4_36829) - 0.12))}), listed({Value(a2_36847), high4_36829})}), TX(4201), Value(0.012)}; invoke(t76080, NM(156), SITE(48361), t76081, uint32_t(3)); }); });
} }
(void)({ const Value t76082 = p2_36840; ({ const Value t76083[] = {Value(l_36837), high4_36829, Value(W6_36839), Value(3.0), TX(2397), Value(1.0)}; invoke(t76082, NM(97), SITE(48362), t76083, uint32_t(6)); }); });
(void)({ const Value t76084 = p2_36840; ({ const Value t76085[] = {Value(l_36837), add(high4_36829, Value(0.16)), Value(W6_36839), Value(0.03), TX(349), Value(0.0)}; invoke(t76084, NM(97), SITE(48363), t76085, uint32_t(6)); }); });
Value mid6_36842 = (({ Value t76086 = get(V3_36824, NM(1027), SITE(48365)); equal(t76086, ({ 0.0; undefined; })); }) ? get(G14_36828, NM(99), SITE(48364)) : Value((l_36837 + (W6_36839 / 2.0)))); double s2_36843 = 0.3;
if (({ Value t76087 = add(high4_36829, Value(0.95)); less(t76087, Value(((num(get(V3_36824, NM(33), SITE(48366))) / num(k_36834)) + 0.1)), 0); })) {
{
(void)({ const Value t76088 = p2_36840; ({ const Value t76089[] = {Value((num(mid6_36842) - 1.35)), add(high4_36829, Value(0.3)), Value(2.7), Value(0.46), TX(3869), Value(1.0), Value(0.02)}; invoke(t76088, NM(97), SITE(48367), t76089, uint32_t(7)); }); });
(void)({ const Value t76090 = p2_36840; ({ const Value t76091[] = {TX(4202), mid6_36842, add(high4_36829, Value(0.43)), Value(s2_36843), TX(3392)}; invoke(t76090, NM(93), SITE(48368), t76091, uint32_t(5)); }); });
}
}
(void)({ const Value t76092 = p2_36840; ({ const Value t76093[] = {Value((num(wx_36830) - 0.06)), Value(1.06), Value(0.92), Value(0.94), TX(2404), Value(1.0), Value(0.03)}; invoke(t76092, NM(97), SITE(48369), t76093, uint32_t(7)); }); });
(void)({ const Value t76094 = p2_36840; ({ const Value t76095[] = {wx_36830, Value(1.12), Value(0.8), Value(0.82), TX(4203), Value(0.0)}; invoke(t76094, NM(97), SITE(48370), t76095, uint32_t(6)); }); });
(void)({ const Value t76096 = p2_36840; ({ const Value t76097[] = {wx_36830, Value(1.12), Value(0.8), Value(0.82), Value(function(w5133, "", 1, {wx_36830}, 2))}; invoke(t76096, NM(254), SITE(48371), t76097, uint32_t(5)); }); });
return undefined;
}
// at 148309
Value w5187(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_37043 = c.fn->held_()[0]; const Value c2_37042 = c.fn->held_()[1]; const Value mx_37045 = c.fn->held_()[2]; const Value d_37044 = c.fn->held_()[3]; const double gx_37046 = num(c.fn->held_()[4]);  Value t_37047 = c[0]; 
Value out7_37048 = ({ const Value t76439[] = {t_37047, Value(0.75), Value(1.2)}; call(G.S21_4622, undefined, t76439, uint32_t(3)); }); Value away3_37049 = ({ const Value t76440[] = {t_37047, Value(2.0), Value(2.35)}; call(G.S21_4622, undefined, t76440, uint32_t(3)); }); Value put5_37050 = ({ const Value t76441[] = {t_37047, Value(2.75), Value(3.15)}; call(G.S21_4622, undefined, t76441, uint32_t(3)); }); Value y_37051 = get(G14_37043, NM(2040), SITE(48546)); Value m3_37052 = ({ Value t76442 = get(c2_37042, NM(877), SITE(48547)); Value t76443 = listed({listed({Value(0.0), mx_37045, TX(1091)}), listed({Value(0.7), mx_37045, TX(3792)}), listed({Value(2.35), mx_37045, TX(3792)}), listed({Value(3.15), mx_37045, TX(1091)}), listed({Value(4.0), mx_37045, TX(4075)})}); f4697(t_37047, t76442, t76443, made(SHAPE(171), {Value((-num(d_37044)))})); }); Value hy2_37053 = (less(t_37047, Value(2.35), 0) ? ({ const Value t76444[] = {Value((num(y_37051) - 0.1)), Value(1.36), out7_37048}; call(G.mix26_4618, undefined, t76444, uint32_t(3)); }) : ({ const Value t76445[] = {Value(1.36), Value((num(y_37051) - 0.1)), put5_37050}; call(G.mix26_4618, undefined, t76445, uint32_t(3)); })); Value hx7_37054 = ({ const Value t76446[] = {Value((gx_37046 - (num(d_37044) * 0.06))), Value((num(mx_37045) - (num(d_37044) * 0.44))), (less(t_37047, Value(2.35), 0) ? out7_37048 : Value((1.0 - num(put5_37050))))}; call(G.mix26_4618, undefined, t76446, uint32_t(3)); });
if ((less(t_37047, Value(0.7), 1) && less(t_37047, Value(3.15), 0))) {
(void)({ Value t76447 = add(hx7_37054, Value((num(d_37044) * 0.03))); Value t76448 = add(hy2_37053, Value(0.02)); f4698(m3_37052, t76447, t76448, made(SHAPE(766), {Value(1.0)})); });
} else {
{
(void)({ const Value t76449 = made(SHAPE(889), {Value(0.6)}); set(m3_37052, NM(601), t76449, SITE(48548)); t76449; });
(void)f4698(m3_37052, Value(gx_37046), add(y_37051, Value((less(t_37047, Value(4.0), 0) ? (0.035 * num(({ const Value t76450[] = {t_37047, Value((less(t_37047, Value(1.0), 0) ? 0.38 : 3.25))}; call(G.swing2_4399, undefined, t76450, uint32_t(2)); }))) : 0.0))), undefined);
(void)({ const Value t76451 = TX(3642); set(m3_37052, NM(10), t76451, SITE(48549)); t76451; });
}
}
return made(SHAPE(879), {made(SHAPE(880), {Value(({ Value t76454 = ({ const Value t76452[] = {t_37047, Value(0.08), Value(0.38)}; call(G.S21_4622, undefined, t76452, uint32_t(3)); }); (num(t76454) * (less(t_37047, Value(4.1), 1) ? (1.0 - num(({ const Value t76453[] = {t_37047, Value(4.1), Value(4.45)}; call(G.S21_4622, undefined, t76453, uint32_t(3)); }))) : 1.0)); }))}), listed({m3_37052}), listed({Value(function(w5188, "", 1, {t_37047, hx7_37054, hy2_37053}, 2))})});
}
// function 148506
Value w5233(const Call& c) { (void)c;     Value q2_37221 = c[0]; 
return Value(less(element(q2_37221, 0.0), Value(4.0), 0));
}
// at 151111
Value w5312(const Call& c) { (void)c;   const Value G14_37563 = c.fn->held_()[0]; const Value small9_37569 = c.fn->held_()[1]; const Value who4_37570 = c.fn->held_()[2]; const Value a2_37565 = c.fn->held_()[3]; const Value d_37561 = c.fn->held_()[4]; const bool first3_37564 = truthy(c.fn->held_()[5]); const double stop2_37566 = num(c.fn->held_()[6]);  Value t_37573 = c[0]; 
double g_37574 = f5310(t_37573, stop2_37566); Value y_37575 = (less(t_37573, Value(5.0), 1) ? made(SHAPE(921), {TX(2701), ({ Value t77378 = get(G14_37563, NM(99), SITE(49219)); add(t77378, Value((truthy(small9_37569) ? 0.1 : 0.0))); }), Value(1.0), TX(772), Value((num(t_37573) - 5.0)), Value(1.0)}) : null);
return made(SHAPE(926), {made(SHAPE(927), {Value(g_37574), Value((g_37574 / num(get(get(G14_37563, NM(330), SITE(49220)), NM(97), SITE(49221))))), Value((g_37574 / num(get(get(G14_37563, NM(330), SITE(49222)), NM(97), SITE(49223))))), Value(0.0), Value(true), Value((less(t_37573, Value(4.8), 0) ? 1.0 : 0.0)), Value((less(t_37573, Value(4.1), 0) ? (0.003 * std::sin((num(t_37573) * 90.0))) : 0.0))}), ({ Arr* t77379 = array(2); spread(t77379, (truthy(y_37575) ? listed({y_37575}) : Value(array()))); spread(t77379, ({ const Value t77380 = who4_37570; ({ const Value t77381[] = {Value(function(w5313, "", 2, {a2_37565, t_37573}, 2))}; invoke(t77380, NM(41), SITE(49224), t77381, uint32_t(1)); }); })); Value{t77379}; }), made(SHAPE(928), {get(d_37561, NM(1919), SITE(49225)), Value((first3_37564 ? 0.06 : (less(t_37573, Value(5.6), 0) ? 1.0 : 0.6)))})});
}
// party 151177
Value f5330(Value c2_37646, Value d_37647) { Globals& G = *now_; 
const Value t77453 = c2_37646; needObject(t77453); Value P14_37648 = get(t77453, NM(601), SITE(49258)); Value G14_37649 = get(t77453, NM(398), SITE(49259)); Value a2_37650 = ({ const Value t77454[] = {P14_37648, Value(2.2)}; call(G.spot5_4740, undefined, t77454, uint32_t(2)); }); double tall_37651 = (((less(get(G14_37649, NM(2040), SITE(49260)), Value(1.3), 1) || less(get(G14_37649, NM(401), SITE(49261)), Value(1.6), 1)) || equal(get(G14_37649, NM(401), SITE(49262)), Value(true))) ? 0.0 : 1.0); double len_37652 = 13.8; double A3_37653 = 5.3; double B8_37654 = 8.3; Value table9_37655 = add(a2_37650, Value(0.98)); Value view10_37656 = listed({Value((num(add(add(get(G14_37649, NM(509), SITE(49263)), a2_37650), Value(2.0))) / 2.0)), Value(1.15), Value(1.2)});
return made(SHAPE(795), {Value(len_37652), listed({Value(A3_37653), Value(B8_37654)}), Value(function(w5331, "view", 1, {Value(A3_37653), Value(B8_37654), P14_37648, view10_37656}, 2)), listed({listed({Value(0.6), TX(2705), TX(4311)}), listed({Value(2.2), TX(2707), TX(4318)}), listed({Value((B8_37654 + 0.8)), TX(2706), TX(4319)})}), listed({listed({Value(0.2), TX(4307), Value((-2.0))}), listed({Value((B8_37654 + 0.9)), TX(1187), Value(3.0), Value(0.7), Value((B8_37654 + 3.0))}), listed({Value(11.8), TX(713), Value(0.0), Value(0.6)})}), Value(function(w5332, "at", 1, {Value(B8_37654), G14_37649, Value(tall_37651), a2_37650, Value(A3_37653), table9_37655, P14_37648, d_37647}, 0))});
}
// now 280
Value w5493(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t79676 = get(G.TICK_13, NM(93), SITE(51655)); !t79676.none() ? t79676 : ({ const Value t79675 = global(NM(997), SITE(51656)); invoke(t79675, NM(907), SITE(51657), nullptr, uint32_t(0)); }); });
}
// function 426
Value w5517(const Call& c) { (void)c;      
Value g_38193 = ({ const Value t79829[] = {Value(8192.0)}; construct(global(NM(485), SITE(51777)), t79829, uint32_t(1)); });
double q2_38194 = 1234567.0;
{ double i_38195 = 0.0;
for (; (i_38195 < 8192.0); (i_38195 = (i_38195 + 1.0))) {
{
(void)(q2_38194 = double(i32((Jimul(({ double t79831 = q2_38194; double(i32(t79831) ^ i32(double(u32(q2_38194) >> (u32(15.0) & 31)))); }), 739982445.0) + 1831565813.0)) | i32(0.0)));
(void)({ double t79834 = i_38195; ({ const double t79833 = (double(u32(({ double t79832 = q2_38194; double(i32(t79832) ^ i32(double(u32(q2_38194) >> (u32(13.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0); put(g_38193, Value(t79834), Value(t79833)); t79833; }); });
}
} }
return g_38193;
}
// wide3 1713
Value f5644(Value v_38876, Value dec_38872, double dot2_38869, double minus_38870, double n3_38868) { Globals& G = *now_; 
Value s2_38877 = ({ const Value t81315[] = {v_38876, dec_38872}; call(G.fix_115, undefined, t81315, uint32_t(2)); });
return ({ const Value t81317 = ({ Arr* t81316 = array(1); spread(t81316, s2_38877); Value{t81316}; }); ({ const Value t81318[] = {Value(function(w5645, "", 2, {Value(dot2_38869), Value(minus_38870), Value(n3_38868)}, 2)), Value(0.0)}; invoke(t81317, NM(473), SITE(53100), t81318, uint32_t(2)); }); });
}
// back 2793
Value w5753(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_39122 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value TAU83_39120 = c.fn->held_()[2]; const Value figured_39138 = c.fn->held_()[3]; const Value LEAN0_39129 = c.fn->held_()[4];  Value p_39518 = c[0]; Value S37_39519 = c[1]; Value D9_39520 = c[2]; 
Value x_39521 = get(p_39518, NM(0), SITE(54120)); Value W6_39522 = TX(5062);
(void)({ const Value t82869 = p_39518; ({ const Value t82870[] = {row({-150.0, 104.0, -150.0, -60.0, -128.0, -98.0, -30.0, -104.0, 30.0, -104.0, 128.0, -98.0, 150.0, -60.0, 150.0, 104.0}), listed({Value(10.0), Value(40.0), Value(40.0), Value(60.0), Value(60.0), Value(40.0), Value(40.0), Value(10.0)}), ({ const Value t82871 = p_39518; ({ const Value t82872[] = {Value(0.0), Value((-104.0)), Value(0.0), Value(104.0), TX(4954), TX(5063), TX(5064)}; invoke(t82871, NM(1031), SITE(54121), t82872, uint32_t(7)); }); }), TX(4804), Value(1.4)}; invoke(t82869, NM(242), SITE(54122), t82870, uint32_t(5)); }); });
for (Walk t82873(listed({Value((-70.0)), Value(70.0)})); t82873.next();) { Value X_39523 = t82873.now();
{
(void)({ const Value t82874 = p_39518; ({ const Value t82875[] = {X_39523, Value((-30.0)), Value(68.0), TX(4262)}; invoke(t82874, NM(207), SITE(54123), t82875, uint32_t(4)); }); });
(void)({ const Value t82876 = p_39518; ({ const Value t82877[] = {X_39523, Value((-30.0)), Value(66.6), Value(2.0), TX(5065)}; invoke(t82876, NM(306), SITE(54124), t82877, uint32_t(5)); }); });
(void)({ const Value t82878 = p_39518; ({ const Value t82879[] = {X_39523, Value((-30.0)), Value(63.0), TX(5066), TX(4787)}; invoke(t82878, NM(650), SITE(54125), t82879, uint32_t(5)); }); });
}
}
(void)({ const Value t82880 = p_39518; ({ const Value t82881[] = {S37_39519, Value(59.0), made(SHAPE(1020), {listed({Value(9.0), Value(9.0), Value(4.5)}), listed({Value(2.4), Value(2.0), Value(1.0)}), listed({W6_39522, W6_39522, TX(5067)}), TX(4790)})}; invoke(t82880, NM(2431), SITE(54126), t82881, uint32_t(3)); }); });
(void)({ const Value t82882 = p_39518; ({ const Value t82883[] = {S37_39519, get(S37_39519, NM(1067), SITE(54127)), get(S37_39519, NM(252), SITE(54128)), Value(47.5), Value(7.0), TX(5068)}; invoke(t82882, NM(869), SITE(54129), t82883, uint32_t(6)); }); });
(void)({ const Value t82884 = p_39518; ({ const Value t82885[] = {S37_39519, Value(42.6), Value(9.6), W6_39522, made(SHAPE(1021), {DIN3_39122, TX(4791)})}; invoke(t82884, NM(2432), SITE(54130), t82885, uint32_t(5)); }); });
(void)({ const Value t82886 = p_39518; ({ const Value t82887[] = {add(TX(5041), get(S37_39519, NM(2433), SITE(54131))), Value(70.0), Value((-48.0)), Value(6.6), TX(4793), made(SHAPE(1024), {Value(40.0)})}; invoke(t82886, NM(565), SITE(54132), t82887, uint32_t(6)); }); });
(void)f5700(p_39518, (-70.0), (-30.0), 59.0, f5694(D9_39520), undefined, figured_39138, LEAN0_39129, U2_39121);
(void)({ const Value t82888 = p_39518; ({ const Value t82889[] = {get(U2_39121, NM(86), SITE(54133)), Value((-70.0)), Value((-48.0)), Value(7.0), TX(4793)}; invoke(t82888, NM(565), SITE(54134), t82889, uint32_t(5)); }); });
(void)({ const Value t82890 = p_39518; ({ const Value t82891[] = {Value(70.0), Value(6.0), Value(17.5), TX(4959)}; invoke(t82890, NM(207), SITE(54135), t82891, uint32_t(4)); }); });
(void)({ const Value t82892 = p_39518; ({ const Value t82893[] = {Value(70.0), Value(6.0), Value(17.0), Value(0.9), TX(5069)}; invoke(t82892, NM(306), SITE(54136), t82893, uint32_t(5)); }); });
{ double i_39524 = 0.0;
for (; (i_39524 < 12.0); (i_39524 = (i_39524 + 1.0))) {
{
double a2_39525 = ((i_39524 * num(TAU83_39120)) / 12.0); double c2_39526 = std::cos(a2_39525); double t_39527 = std::sin(a2_39525);
(void)({ const Value t82895 = p_39518; ({ const Value t82896[] = {W6_39522, Value((truthy(Jmod(i_39524, 3.0)) ? 0.8 : 1.6)), Value((70.0 + (c2_39526 * 15.6))), Value((6.0 + (t_39527 * 15.6))), Value((70.0 + (c2_39526 * (truthy(Jmod(i_39524, 3.0)) ? 13.0 : 11.6)))), Value((6.0 + (t_39527 * (truthy(Jmod(i_39524, 3.0)) ? 13.0 : 11.6))))}; invoke(t82895, NM(195), SITE(54137), t82896, uint32_t(6)); }); });
}
} }
(void)({ const Value t82897 = p_39518; ({ const Value t82898[] = {Value((-146.0)), Value(48.0), Value(292.0), Value(52.0), Value(3.0), ({ const Value t82899 = p_39518; ({ const Value t82900[] = {Value(0.0), Value(48.0), Value(0.0), Value(100.0), TX(5070), TX(5071), TX(5072)}; invoke(t82899, NM(1031), SITE(54138), t82900, uint32_t(7)); }); }), TX(4787), Value(1.2)}; invoke(t82897, NM(204), SITE(54139), t82898, uint32_t(8)); }); });
(void)({ const Value t82901 = x_39521; invoke(t82901, NM(54), SITE(54140), nullptr, uint32_t(0)); });
(void)({ const Value t82902 = x_39521; invoke(t82902, NM(254), SITE(54141), nullptr, uint32_t(0)); });
{ double i_39528 = 0.0;
for (; (i_39528 < 24.0); (i_39528 = (i_39528 + 1.0))) {
(void)({ const Value t82904 = p_39518; ({ const Value t82905[] = {TX(5073), Value(0.8), Value((-146.0)), Value((49.0 + (i_39528 * 2.2))), Value(146.0), Value((49.0 + (i_39528 * 2.2)))}; invoke(t82904, NM(195), SITE(54142), t82905, uint32_t(6)); }); });
} }
{ double i_39529 = 0.0;
for (; (i_39529 < 134.0); (i_39529 = (i_39529 + 1.0))) {
(void)({ const Value t82907 = p_39518; ({ const Value t82908[] = {TX(5074), Value(0.7), Value(((-146.0) + (i_39529 * 2.2))), Value(48.0), Value(((-146.0) + (i_39529 * 2.2))), Value(100.0)}; invoke(t82907, NM(195), SITE(54143), t82908, uint32_t(6)); }); });
} }
(void)({ const Value t82909 = x_39521; invoke(t82909, NM(61), SITE(54144), nullptr, uint32_t(0)); });
for (Walk t82910(get(self, NM(1121), SITE(54145))); t82910.next();) { const Value t82911 = listOf(t82910.now()); Value X_39530 = element(t82911, 0.0); Value y_39531 = element(t82911, 1.0); Value n3_39532 = element(t82911, 2.0);
{
(void)({ const Value t82912 = p_39518; ({ const Value t82913[] = {X_39530, y_39531, Value(22.6), TX(4787)}; invoke(t82912, NM(207), SITE(54146), t82913, uint32_t(4)); }); });
(void)({ const Value t82914 = p_39518; ({ const Value t82915[] = {X_39530, y_39531, Value(21.4), Value((-62.0)), Value(62.0), made(SHAPE(1022), {Value(4.0), n3_39532, TX(4787), Value(1.6), W6_39522, Value(7.2), Value(0.5), (equal(n3_39532, TX(4755)) ? TX(4790) : null)})}; invoke(t82914, NM(1140), SITE(54147), t82915, uint32_t(6)); }); });
}
}
(void)({ const Value t82916 = p_39518; ({ const Value t82917[] = {Value(0.0), Value(72.0), Value(13.0), TX(5033)}; invoke(t82916, NM(207), SITE(54148), t82917, uint32_t(4)); }); });
(void)({ const Value t82918 = p_39518; ({ const Value t82919[] = {Value(0.0), Value(72.0), Value(11.6), Value(1.2), TX(5075)}; invoke(t82918, NM(306), SITE(54149), t82919, uint32_t(5)); }); });
(void)({ const Value t82920 = p_39518; ({ const Value t82921[] = {TX(5076), Value(4.0), Value(0.0), Value(72.0), Value(5.0), Value(94.0)}; invoke(t82920, NM(195), SITE(54150), t82921, uint32_t(6)); }); });
return undefined;
}
// live 3995
Value w5860(const Call& c) { (void)c; Value self = c.self;  const Value volt2_39118 = c.fn->held_()[0]; const Value water5_39115 = c.fn->held_()[1]; const Value oilP2_39113 = c.fn->held_()[2]; const Value fuel2_39116 = c.fn->held_()[3]; const Value clk2_39110 = c.fn->held_()[4]; const Value clamp50_39112 = c.fn->held_()[5]; const Value U2_39121 = c.fn->held_()[6]; const Value SOFT7_39127 = c.fn->held_()[7];  Value p_40300 = c[0]; Value S37_40301 = c[1]; Value D9_40302 = c[2]; Value v_40303 = c[3]; 
Value t_40304 = get(v_40303, NM(93), SITE(55184)); Value N8_40305 = TX(4741); Value hub2_40306 = TX(5066); Value x_40307 = get(p_40300, NM(0), SITE(55185));
(void)({ const Value t84726 = listed({({ const Value t84722[] = {t_40304}; call(volt2_39118, undefined, t84722, uint32_t(1)); }), ({ const Value t84723[] = {t_40304}; call(water5_39115, undefined, t84723, uint32_t(1)); }), ({ const Value t84724[] = {t_40304}; call(oilP2_39113, undefined, t84724, uint32_t(1)); }), ({ const Value t84725[] = {t_40304, D9_40302}; call(fuel2_39116, undefined, t84725, uint32_t(2)); })}); ({ const Value t84727[] = {Value(function(w5861, "", 2, {clk2_39110, clamp50_39112, p_40300, N8_40305, self}, 2))}; invoke(t84726, NM(12), SITE(55186), t84727, uint32_t(1)); }); });
(void)({ const Value t84733 = listed({listed({TX(4818), ({ const Value t84728 = get(v_40303, NM(171), SITE(55187)); !truthy(t84728) ? t84728 : Value(!!truthy(get(t_40304, NM(2445), SITE(55188)))); })}), listed({TX(5092), ({ const Value t84729 = get(v_40303, NM(171), SITE(55189)); !truthy(t84729) ? t84729 : Value(!truthy(get(t_40304, NM(2178), SITE(55190)))); })}), listed({TX(5092), ({ const Value t84732 = ({ const Value t84730 = get(v_40303, NM(171), SITE(55191)); !truthy(t84730) ? t84730 : get(t_40304, NM(2178), SITE(55192)); }); !truthy(t84732) ? t84732 : Value(less(({ const Value t84731 = get(t_40304, NM(2419), SITE(55193)); truthy(t84731) ? t84731 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5092), Value(!!truthy(get(t_40304, NM(522), SITE(55194))))})}); ({ const Value t84734[] = {Value(function(w5862, "", 2, {p_40300}, 2))}; invoke(t84733, NM(12), SITE(55195), t84734, uint32_t(1)); }); });
(void)f5693(p_40300, get(v_40303, NM(867), SITE(55196)), Value(67.0), Value((-11.0)), 9.6, 3.0, undefined, undefined, SOFT7_39127);
(void)({ const Value t84735 = p_40300; ({ const Value t84736[] = {get(U2_39121, NM(86), SITE(55197)), Value(67.0), Value(33.0), Value(7.0), TX(5357), made(SHAPE(96), {Value(4.0)})}; invoke(t84735, NM(565), SITE(55198), t84736, uint32_t(6)); }); });
(void)({ Value t84739 = get(v_40303, NM(57), SITE(55199)); f5693(p_40300, t84739, Value(67.0), Value(48.0), 12.0, 1.0, ({ const Value t84737 = v_40303; ({ const Value t84738[] = {TX(4776), TX(5204)}; invoke(t84737, NM(196), SITE(55200), t84738, uint32_t(2)); }); }), undefined, SOFT7_39127); });
for (Walk t84740(listed({listed({Value(67.0), ({ const Value t84742[] = {Value(((-110.0) + (2.75 * (num(({ const Value t84743[] = {Value((num(get(v_40303, NM(1739), SITE(55201))) / 1.609)), Value(0.0), Value(88.0)}; call(clamp50_39112, undefined, t84743, uint32_t(3)); })) - 5.0))))}; call(clk2_39110, undefined, t84742, uint32_t(1)); })}), listed({Value((-67.0)), ({ const Value t84744 = p_40300; ({ const Value t84745[] = {S37_40301, get(v_40303, NM(28), SITE(55202))}; invoke(t84744, NM(1353), SITE(55203), t84745, uint32_t(2)); }); })})})); t84740.next();) { const Value t84741 = listOf(t84740.now()); Value X_40319 = element(t84741, 0.0); Value w_40320 = element(t84741, 1.0);
{
(void)({ const Value t84746 = p_40300; ({ const Value t84747[] = {X_40319, Value(6.0), w_40320, TX(4797), Value(55.0), Value(4.4), N8_40305, Value(0.0)}; invoke(t84746, NM(522), SITE(55204), t84747, uint32_t(8)); }); });
(void)({ const Value t84748 = p_40300; ({ const Value t84749[] = {X_40319, Value(6.0), add(w_40320, Value(M_PI)), TX(915), Value(17.0), Value(3.6), TX(4945), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84748, NM(522), SITE(55205), t84749, uint32_t(9)); }); });
(void)({ const Value t84750 = p_40300; ({ const Value t84751[] = {X_40319, Value(6.0), Value(10.5), hub2_40306}; invoke(t84750, NM(207), SITE(55206), t84751, uint32_t(4)); }); });
(void)({ const Value t84752 = p_40300; ({ const Value t84753[] = {X_40319, Value(6.0), Value(10.5), Value(0.8), TX(4777)}; invoke(t84752, NM(306), SITE(55207), t84753, uint32_t(5)); }); });
}
}
return undefined;
}
// function 6618
Value w6056(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_41397 = c.fn->held_()[0]; const Value S37_41398 = c.fn->held_()[1];  Value i_41402 = c[0]; Value f3_41403 = c[1]; 
return ({ const Value t87759 = self; ({ const Value t87760[] = {p_41397, f3_41403, (({ double t87761 = (num(f3_41403) * num(get(S37_41398, NM(252), SITE(57116)))); less(Value(t87761), get(S37_41398, NM(1067), SITE(57117)), 3); }) ? TX(5841) : TX(5842))}; invoke(t87759, NM(1564), SITE(57118), t87760, uint32_t(3)); }); });
}
// bezierCurveTo 8705
Value w6173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_41918 = c[0]; Value b_41919 = c[1]; Value d_41920 = c[2]; Value e_41921 = c[3]; Value x_41922 = c[4]; Value y_41923 = c[5]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = true);
(void)(G.ax_291 = x_41922);
(void)(G.ay_292 = y_41923);
(void)({ const Value t88948[] = {Value((num(add(a2_41918, d_41920)) / 2.0)), Value((num(add(b_41919, e_41921)) / 2.0))}; call(G.see_287, undefined, t88948, uint32_t(2)); });
(void)({ const Value t88949[] = {x_41922, y_41923}; call(G.see_287, undefined, t88949, uint32_t(2)); });
(void)({ const Value t88950 = get(G.P_274, NM(334), SITE(58035)); ({ const Value t88951[] = {self, a2_41918, b_41919, d_41920, e_41921, x_41922, y_41923}; invoke(t88950, NM(272), SITE(58036), t88951, uint32_t(7)); }); });
return undefined;
}
// lines 9368
Value w6228(const Call& c) { (void)c;   const Value c2_42113 = c.fn->held_()[0]; const Value X_42114 = c.fn->held_()[1]; const Value Y_42115 = c.fn->held_()[2]; const Value x_42108 = c.fn->held_()[3]; const Value m3_42110 = c.fn->held_()[4]; const Value dir_42112 = c.fn->held_()[5]; const Value y_42109 = c.fn->held_()[6];  Value l_42125 = c[0]; Value col_42126 = c[1]; Value w_42127 = c[2]; 
(void)({ const Value t89297 = c2_42113; invoke(t89297, NM(132), SITE(58358), nullptr, uint32_t(0)); });
for (Walk t89298(l_42125); t89298.next();) { Value q2_42128 = t89298.now();
(void)({ const Value t89299 = q2_42128; ({ const Value t89300[] = {Value(function(w6229, "", 2, {c2_42113, X_42114, Y_42115, x_42108, m3_42110, dir_42112, y_42109}, 2))}; invoke(t89299, NM(12), SITE(58359), t89300, uint32_t(1)); }); });
}
(void)({ const Value t89301 = col_42126; set(c2_42113, NM(131), t89301, SITE(58360)); t89301; });
(void)({ const Value t89302 = w_42127; set(c2_42113, NM(135), t89302, SITE(58361)); t89302; });
(void)({ const Value t89303 = c2_42113; invoke(t89303, NM(136), SITE(58362), nullptr, uint32_t(0)); });
return undefined;
}
// mirror2 9677
Value w6248(const Call& c) { Globals& G = *now_; (void)c;     Value K_42332 = c[0]; Value a2_42333 = c[1]; Value b_42334 = c[2]; Value y_42335 = c[3]; Value h4_42336 = c[4]; 
return ({ const Value t89942[] = {K_42332, Value(Jmin(num(a2_42333), num(b_42334))), Value(Jmax(num(a2_42333), num(b_42334))), y_42335, Value(Jmax(1.0, num(h4_42336))), Value(Jmax(1.0, (num(h4_42336) / 5.0)))}; call(G.mirrorPx_272, undefined, t89942, uint32_t(6)); });
}
// lo 9714
Value f6263(double X_42414, Value PY_42376, Value land_42374, Value n3_42362, Value f3_42382, double dx2_42407, double z2_42402) { 
return ({ const Value t90148[] = {({ Value t90152 = get(({ Value t90149 = get(land_42374, NM(573), SITE(58924)); element(t90149, add(n3_42362, Value(1.0))); }), NM(155), SITE(58925)); element(t90152, ({ const Value t90150 = land_42374; ({ const Value t90151[] = {add(n3_42362, Value(1.0)), f3_42382, Value(Jround((X_42414 / dx2_42407)))}; invoke(t90150, NM(1345), SITE(58926), t90151, uint32_t(3)); }); })); }), Value(z2_42402)}; call(PY_42376, undefined, t90148, uint32_t(2)); });
}
// r 10553
Value w6336(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_42773 = c.fn->held_()[0]; Box* e_42774 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_42777 = c[0]; 
return ({ const Value t90984[] = {sd_42773, e_42774->v, add(q2_42777, Value(50.0))}; call(G.hash_29, undefined, t90984, uint32_t(3)); });
}
// oldmarket 10814
Value w6356(const Call& c) { Globals& G = *now_; (void)c;     Value K_42974 = c[0]; Value i_42975 = c[1]; Value T4_42976 = c[2]; 
Value P14_42977 = f89(K_42974, T4_42976, undefined); Value doy_42978 = ({ const Value t91481[] = {K_42974}; call(G.doyOf_270, undefined, t91481, uint32_t(1)); });
double a2_42979 = (-31.0);
{ double e_42983 = 0.0;
for (; (e_42983 < 8.0); (e_42983 = (e_42983 + 1.0))) {
{
double w_42984 = (6.6 + (2.0 * num(({ const Value t91483[] = {get(i_42975, NM(72), SITE(59710)), Value(e_42983), Value(1.0)}; call(G.hash_29, undefined, t91483, uint32_t(3)); }))));
(void)({ double t91488 = a2_42979; double t91489 = (14.0 + (4.5 * num(({ const Value t91484[] = {get(i_42975, NM(72), SITE(59711)), Value(e_42983), Value(2.0)}; call(G.hash_29, undefined, t91484, uint32_t(3)); })))); Value t91490 = ({ Value t91486 = G.TINTS_389; element(t91486, Jmod(num(({ double t91485 = (e_42983 * 4.0); add(Value(t91485), get(i_42975, NM(72), SITE(59712))); })), 9.0)); }); double t91491 = double(i32(num(({ Value t91487 = get(i_42975, NM(72), SITE(59713)); add(t91487, Value((e_42983 * 5.0))); }))) & i32(4095.0)); f187(P14_42977, t91488, w_42984, t91489, t91490, t91491, get(P14_42977, NM(191), SITE(59714))); });
(void)({ const Value t91492 = P14_42977; ({ const Value t91493[] = {Value((a2_42979 + 0.5)), Value(0.1), Value((w_42984 - 1.0)), Value(2.7), ({ const Value t91494 = K_42974; ({ const Value t91495[] = {({ const Value t91496 = K_42974; ({ const Value t91497[] = {({ const Value t91498 = get(K_42974, NM(190), SITE(59715)); ({ const Value t91499[] = {listed({Value(88.0), Value(82.0), Value(76.0)})}; invoke(t91498, NM(229), SITE(59716), t91499, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t91500 = get(K_42974, NM(190), SITE(59717)); ({ const Value t91501[] = {Value((0.3 + (0.05 * e_42983))), Value(0.8), Value((-3.0)), Value(1.0)}; invoke(t91500, NM(171), SITE(59718), t91501, uint32_t(4)); }); }))))}; invoke(t91496, NM(189), SITE(59719), t91497, uint32_t(3)); }); })}; invoke(t91494, NM(188), SITE(59720), t91495, uint32_t(1)); }); })}; invoke(t91492, NM(204), SITE(59721), t91493, uint32_t(5)); }); });
(void)({ const Value t91502 = P14_42977; ({ const Value t91503[] = {Value((a2_42979 + 0.2)), Value(2.7), Value((w_42984 - 0.4)), Value(1.15), ({ Value t91504 = listed({listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(130.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(80.0), Value(110.0)}), listed({Value(120.0), Value(92.0), Value(60.0)})}); element(t91504, Jmod(e_42983, 4.0)); })}; invoke(t91502, NM(204), SITE(59722), t91503, uint32_t(5)); }); });
(void)({ const Value t91505 = P14_42977; ({ const Value t91506[] = {({ Value t91508 = listed({TX(5978), TX(5979), TX(631), TX(5980), TX(134), TX(5981), TX(5982), TX(5983)}); element(t91508, Jmod(num(({ double t91507 = e_42983; add(Value(t91507), get(i_42975, NM(72), SITE(59723))); })), 8.0)); }), Value((a2_42979 + (w_42984 / 2.0))), Value(2.88), Value(1.06)}; invoke(t91505, NM(60), SITE(59724), t91506, uint32_t(4)); }); });
(void)(a2_42979 = (a2_42979 + w_42984));
}
} }
double fz_42980 = (num(get(i_42975, NM(74), SITE(59725))) - 4.0); Value F6_42981 = f89(K_42974, ({ Obj* t91509 = object(4); copyInto(t91509, T4_42976); t91509->put(NM(76), ({ const Value t91510 = K_42974; ({ const Value t91511[] = {add(get(i_42975, NM(81), SITE(59726)), Value(2.0)), Value(fz_42980)}; invoke(t91510, NM(260), SITE(59727), t91511, uint32_t(2)); }); })); t91509->put(NM(33), add(({ const Value t91512 = K_42974; ({ const Value t91513[] = {({ const Value t91514 = get(K_42974, NM(90), SITE(59728)); ({ const Value t91515[] = {get(i_42975, NM(81), SITE(59729))}; invoke(t91514, NM(338), SITE(59730), t91515, uint32_t(1)); }); }), Value(fz_42980)}; invoke(t91512, NM(261), SITE(59731), t91513, uint32_t(2)); }); }), Value(1.0))); t91509->put(NM(191), Value(({ Value t91516 = get(K_42974, NM(154), SITE(59732)); (num(t91516) / num(add(Value(fz_42980), get(K_42974, NM(249), SITE(59733))))); }))); Value{t91509}; }), undefined);
(void)({ const Value t91517 = F6_42981; ({ const Value t91518[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(0.9), listed({Value(170.0), Value(158.0), Value(142.0)})}; invoke(t91517, NM(204), SITE(59734), t91518, uint32_t(5)); }); });
(void)({ const Value t91519 = F6_42981; ({ const Value t91520[] = {Value((-0.5)), Value(0.9), Value(1.0), Value(3.0), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t91519, NM(215), SITE(59735), t91520, uint32_t(5)); }); });
(void)({ const Value t91521 = F6_42981; ({ const Value t91522[] = {Value(0.0), Value(4.4), Value(0.5), listed({Value(150.0), Value(160.0), Value(150.0)})}; invoke(t91521, NM(207), SITE(59736), t91522, uint32_t(4)); }); });
if (less(get(get(K_42974, NM(91), SITE(59737)), NM(70), SITE(59738)), Value(2.0), 1)) {
for (Walk t91523(listed({Value((-1.0)), Value(1.0)})); t91523.next();) { Value d_42985 = t91523.now();
{
(void)({ const Value t91524 = get(F6_42981, NM(99), SITE(59739)); invoke(t91524, NM(132), SITE(59740), nullptr, uint32_t(0)); });
(void)({ const Value t91525 = get(F6_42981, NM(99), SITE(59741)); ({ const Value t91526[] = {({ const Value t91527 = F6_42981; ({ const Value t91528[] = {Value((num(d_42985) * 0.4))}; invoke(t91527, NM(76), SITE(59742), t91528, uint32_t(1)); }); }), ({ const Value t91529 = F6_42981; ({ const Value t91530[] = {Value(3.4)}; invoke(t91529, NM(198), SITE(59743), t91530, uint32_t(1)); }); })}; invoke(t91525, NM(139), SITE(59744), t91526, uint32_t(2)); }); });
(void)({ const Value t91531 = get(F6_42981, NM(99), SITE(59745)); ({ const Value t91532[] = {({ const Value t91533 = F6_42981; ({ const Value t91534[] = {Value((num(d_42985) * 1.6))}; invoke(t91533, NM(76), SITE(59746), t91534, uint32_t(1)); }); }), ({ const Value t91535 = F6_42981; ({ const Value t91536[] = {Value(3.8)}; invoke(t91535, NM(198), SITE(59747), t91536, uint32_t(1)); }); }), ({ const Value t91537 = F6_42981; ({ const Value t91538[] = {Value((num(d_42985) * 1.9))}; invoke(t91537, NM(76), SITE(59748), t91538, uint32_t(1)); }); }), ({ const Value t91539 = F6_42981; ({ const Value t91540[] = {Value(0.9)}; invoke(t91539, NM(198), SITE(59749), t91540, uint32_t(1)); }); })}; invoke(t91531, NM(322), SITE(59750), t91532, uint32_t(4)); }); });
(void)({ Value t91546 = get(F6_42981, NM(99), SITE(59755)); ({ const Value t91545 = ({ const Value t91541 = K_42974; ({ const Value t91542[] = {({ const Value t91543 = K_42974; ({ const Value t91544[] = {get(get(K_42974, NM(190), SITE(59751)), NM(238), SITE(59752)), G.WHITE2_261, Value(0.5)}; invoke(t91543, NM(189), SITE(59753), t91544, uint32_t(3)); }); }), Value(0.7)}; invoke(t91541, NM(188), SITE(59754), t91542, uint32_t(2)); }); }); set(t91546, NM(131), t91545, SITE(59756)); t91545; }); });
(void)({ const double t91547 = 1.1; set(get(F6_42981, NM(99), SITE(59757)), NM(135), Value(t91547), SITE(59758)); t91547; });
(void)({ const Value t91548 = get(F6_42981, NM(99), SITE(59759)); invoke(t91548, NM(136), SITE(59760), nullptr, uint32_t(0)); });
}
}
}
bool mad_42982 = (less(doy_42978, Value(38.0), 1) && less(doy_42978, Value(62.0), 0));
if (mad_42982) {
{ double e_42986 = 0.0;
for (; (e_42986 < 18.0); (e_42986 = (e_42986 + 1.0))) {
{
double u_42987 = ({ double t91550 = (num(get(K_42974, NM(94), SITE(59761))) * 0.8); (t91550 + e_42986); });
(void)({ const Value t91551 = K_42974; ({ const Value t91552[] = {Value(({ double t91553 = (num(get(i_42975, NM(81), SITE(59762))) - 24.0); (t91553 + (e_42986 * 2.8)); })), Value((fz_42980 - (0.6 * Jmod(e_42986, 2.0)))), made(SHAPE(1115), {({ Value t91554 = listed({TX(5984), TX(5985), TX(5986), TX(5987), TX(5988), TX(5989)}); element(t91554, Jmod(e_42986, 6.0)); }), ({ Value t91555 = listed({TX(5986), TX(5984), TX(5985)}); element(t91555, Jmod(e_42986, 3.0)); }), TX(5990), Value((((Jmod(e_42986, 3.0) + 1.0) == 4.0) ? 1.0 : (Jmod(e_42986, 3.0) + 1.0))), ({ Value t91556 = listed({TX(5985), TX(5986), TX(5984)}); element(t91556, Jmod((e_42986 + 1.0), 3.0)); }), ((std::sin(u_42987) > 0.0) ? TX(940) : TX(48)), Value((truthy(double(i32(e_42986) & i32(1.0))) ? 1.0 : (-1.0)))})}; invoke(t91551, NM(96), SITE(59763), t91552, uint32_t(3)); }); });
}
} }
} else {
if (((less(get(get(K_42974, NM(91), SITE(59764)), NM(70), SITE(59765)), Value(9.0), 1) && less(get(get(K_42974, NM(91), SITE(59766)), NM(69), SITE(59767)), Value(0.2), 0)) && less(get(get(K_42974, NM(190), SITE(59768)), NM(321), SITE(59769)), Value((-14.0)), 1))) {
{ double e_42988 = 0.0;
for (; (e_42988 < 5.0); (e_42988 = (e_42988 + 1.0))) {
{
Value x_42989 = ({ Value t91558 = listed({Value((-24.0)), Value((-17.0)), Value((-10.0)), Value(10.0), Value(18.0)}); element(t91558, e_42988); }); Value U2_42990 = F6_42981;
(void)({ const Value t91559 = U2_42990; ({ const Value t91560[] = {listed({listed({listed({Value((num(x_42989) - 2.0)), Value(0.0)}), listed({Value((num(x_42989) - 2.0)), Value(2.5)})})}), get(P14_42977, NM(196), SITE(59770)), Value(1.1)}; invoke(t91559, NM(205), SITE(59771), t91560, uint32_t(3)); }); });
(void)({ const Value t91561 = U2_42990; ({ const Value t91562[] = {listed({listed({Value((num(x_42989) - 3.6)), Value(2.2)}), listed({Value((num(x_42989) - 2.0)), Value(3.0)}), listed({Value((num(x_42989) - 0.4)), Value(2.2)})}), ({ Value t91563 = listed({listed({Value(196.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(70.0), Value(110.0), Value(92.0)})}); element(t91563, Jmod(e_42988, 3.0)); })}; invoke(t91561, NM(203), SITE(59772), t91562, uint32_t(2)); }); });
(void)({ const Value t91564 = U2_42990; ({ const Value t91565[] = {Value((num(x_42989) - 2.7)), Value(0.68), Value(1.4), Value(0.08), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t91564, NM(204), SITE(59773), t91565, uint32_t(5)); }); });
(void)({ const Value t91566[] = {K_42974, ({ Obj* t91567 = object(2); copyInto(t91567, i_42975); t91567->put(NM(81), add(add(get(i_42975, NM(81), SITE(59774)), Value(2.0)), x_42989)); Value{t91567}; }), Value((fz_42980 - 0.3)), listed({listed({Value((-3.0)), made(SHAPE(1116), {TX(847), TX(1025), Value(1.0), TX(606)})}), listed({Value((-1.0)), made(SHAPE(1117), {TX(847), TX(1025), Value((-1.0))}), Value(7.0)})})}; call(G.people_395, undefined, t91566, uint32_t(4)); });
}
} }
} else {
(void)({ const Value t91568[] = {K_42974, i_42975, Value(fz_42980), listed({listed({Value((-12.0)), made(SHAPE(1114), {Value(1.0), Value((num(get(K_42974, NM(94), SITE(59775))) * 5.0))})}), listed({Value(8.0), made(SHAPE(532), {TX(48)})}), listed({Value(14.0), made(SHAPE(532), {TX(46)})})})}; call(G.people_395, undefined, t91568, uint32_t(4)); });
}
}
(void)({ const Value t91569 = P14_42977; ({ const Value t91570[] = {Value((-10.0)), Value(2.0), Value(14.0), G.WARM3_262, Value(0.28)}; invoke(t91569, NM(219), SITE(59776), t91570, uint32_t(5)); }); });
(void)({ const Value t91571 = P14_42977; ({ const Value t91572[] = {Value(12.0), Value(2.0), Value(14.0), G.WARM3_262, Value(0.28)}; invoke(t91571, NM(219), SITE(59777), t91572, uint32_t(5)); }); });
return undefined;
}
// redtrain 11335
Value w6387(const Call& c) { Globals& G = *now_; (void)c;     Value K_43129 = c[0]; Value i_43130 = c[1]; Value T4_43131 = c[2]; 
const Value t91868 = K_43129; needObject(t91868); Value c2_43132 = get(t91868, NM(99), SITE(60005)); Value css11_43133 = get(t91868, NM(188), SITE(60006)); Value L2_43134 = get(t91868, NM(190), SITE(60007)); const Value t91869 = T4_43131; needObject(t91869); Value m3_43135 = get(t91869, NM(191), SITE(60008)); Value r_43136 = get(t91869, NM(97), SITE(60009)); Value z_43137 = get(i_43130, NM(74), SITE(60010)); const Value t91870 = f50(i_43130, get(K_43129, NM(94), SITE(60011))); needObject(t91870); Value X02_43138 = get(t91870, NM(0), SITE(60012)); Value dir_43139 = get(t91870, NM(85), SITE(60013)); Value n3_43140 = get(t91870, NM(86), SITE(60014)); double va_43141 = (num(get(i_43130, NM(81), SITE(60015))) - 75.0); Value vb_43142 = add(get(i_43130, NM(81), SITE(60016)), Value(75.0)); Value deck3_43143 = add(({ const Value t91871 = get(K_43129, NM(62), SITE(60017)); ({ const Value t91872[] = {get(i_43130, NM(81), SITE(60018)), z_43137}; invoke(t91871, NM(6), SITE(60019), t91872, uint32_t(2)); }); }), Value(13.0));
for (Walk t91873(listed({Value((-1.0)), Value(1.0)})); t91873.next();) { Value d_43150 = t91873.now();
{
Value A3_43151 = ({ Value t91874 = get(i_43130, NM(81), SITE(60020)); add(t91874, Value((num(d_43150) * 74.0))); });
if ((({ double t91876 = ({ Value t91875 = element(f6389(A3_43151, Value(0.0), K_43129, z_43137), 0.0); Jmax(num(t91875), num(element(f6389(add(A3_43151, Value((num(d_43150) * 152.0))), Value(0.0), K_43129, z_43137), 0.0))); }); less(Value(t91876), get(get(K_43129, NM(204), SITE(60021)), NM(0), SITE(60022)), 0); }) || ({ double t91878 = ({ Value t91877 = element(f6389(A3_43151, Value(0.0), K_43129, z_43137), 0.0); Jmin(num(t91877), num(element(f6389(add(A3_43151, Value((num(d_43150) * 152.0))), Value(0.0), K_43129, z_43137), 0.0))); }); less(Value(t91878), get(K_43129, NM(264), SITE(60023)), 1); }))) {
continue;
}
(void)({ const Value t91879 = c2_43132; invoke(t91879, NM(132), SITE(60024), nullptr, uint32_t(0)); });
{ double e_43152 = 0.0;
for (; (e_43152 <= 12.0); (e_43152 = (e_43152 + 1.0))) {
(void)({ const Value t91881 = c2_43132; ({ Arr* t91882 = array(1); spread(t91882, ({ Value t91883 = add(A3_43151, Value(((num(d_43150) * e_43152) * 12.7))); f6389(t91883, f6388(add(A3_43151, Value(((num(d_43150) * e_43152) * 12.7))), i_43130, K_43129, z_43137, deck3_43143), K_43129, z_43137); })); const Value t91882r = invoke(t91881, NM(138), SITE(60025), t91882->a, uint32_t(t91882->n)); keep(t91882); t91882r; }); });
} }
{ double e_43153 = 12.0;
for (; (e_43153 >= 0.0); (e_43153 = (e_43153 - 1.0))) {
(void)({ const Value t91885 = c2_43132; ({ Arr* t91886 = array(1); spread(t91886, ({ Value t91889 = add(A3_43151, Value(((num(d_43150) * e_43153) * 12.7))); f6389(t91889, Value((num(({ const Value t91887 = get(K_43129, NM(62), SITE(60026)); ({ const Value t91888[] = {add(A3_43151, Value(((num(d_43150) * e_43153) * 12.7))), z_43137}; invoke(t91887, NM(6), SITE(60027), t91888, uint32_t(2)); }); })) - 1.5)), K_43129, z_43137); })); const Value t91886r = invoke(t91885, NM(138), SITE(60028), t91886->a, uint32_t(t91886->n)); keep(t91886); t91886r; }); });
} }
(void)({ const Value t91890 = c2_43132; invoke(t91890, NM(137), SITE(60029), nullptr, uint32_t(0)); });
(void)({ const Value t91891 = get(T4_43131, NM(1106), SITE(60030)); set(c2_43132, NM(49), t91891, SITE(60031)); t91891; });
(void)({ const Value t91892 = c2_43132; invoke(t91892, NM(134), SITE(60032), nullptr, uint32_t(0)); });
}
}
if ((({ Value t91893 = element(f6389(vb_43142, Value(0.0), K_43129, z_43137), 0.0); less(t91893, Value((num(get(get(K_43129, NM(204), SITE(60033)), NM(0), SITE(60034))) - 20.0)), 1); }) && ({ Value t91894 = element(f6389(Value(va_43141), Value(0.0), K_43129, z_43137), 0.0); less(t91894, add(get(K_43129, NM(264), SITE(60035)), Value(20.0)), 0); }))) {
{
(void)({ const Value t91895 = c2_43132; invoke(t91895, NM(132), SITE(60036), nullptr, uint32_t(0)); });
(void)({ const Value t91896 = c2_43132; ({ Arr* t91897 = array(1); spread(t91897, f6389(Value(va_43141), deck3_43143, K_43129, z_43137)); const Value t91897r = invoke(t91896, NM(139), SITE(60037), t91897->a, uint32_t(t91897->n)); keep(t91897); t91897r; }); });
(void)({ const Value t91898 = c2_43132; ({ Arr* t91899 = array(1); spread(t91899, f6389(vb_43142, deck3_43143, K_43129, z_43137)); const Value t91899r = invoke(t91898, NM(138), SITE(60038), t91899->a, uint32_t(t91899->n)); keep(t91899); t91899r; }); });
(void)({ const Value t91900 = c2_43132; ({ Arr* t91901 = array(1); spread(t91901, f6389(vb_43142, Value((num(deck3_43143) - 1.4)), K_43129, z_43137)); const Value t91901r = invoke(t91900, NM(138), SITE(60039), t91901->a, uint32_t(t91901->n)); keep(t91901); t91901r; }); });
{ double e_43154 = 6.0;
for (; (e_43154 >= 0.0); (e_43154 = (e_43154 - 1.0))) {
{
double a2_43155 = (va_43141 + (((e_43154 + 0.5) * 150.0) / 7.0));
(void)({ const Value t91903 = c2_43132; ({ Arr* t91904 = array(1); spread(t91904, f6389(Value((a2_43155 + 8.6)), Value((num(deck3_43143) - 8.0)), K_43129, z_43137)); const Value t91904r = invoke(t91903, NM(138), SITE(60040), t91904->a, uint32_t(t91904->n)); keep(t91904); t91904r; }); });
(void)({ const Value t91905 = c2_43132; ({ Arr* t91906 = array(1); spread(t91906, f6389(Value((a2_43155 + 8.6)), Value(f6390((a2_43155 + 8.6), K_43129, z_43137)), K_43129, z_43137)); const Value t91906r = invoke(t91905, NM(138), SITE(60041), t91906->a, uint32_t(t91906->n)); keep(t91906); t91906r; }); });
(void)({ const Value t91907 = c2_43132; ({ Arr* t91908 = array(1); spread(t91908, f6389(Value((a2_43155 + 8.6)), Value((num(deck3_43143) - 8.0)), K_43129, z_43137)); const Value t91908r = invoke(t91907, NM(138), SITE(60042), t91908->a, uint32_t(t91908->n)); keep(t91908); t91908r; }); });
const Value t91909 = listOf(f6389(Value(a2_43155), Value((num(deck3_43143) - 8.0)), K_43129, z_43137)); Value x12_43157 = element(t91909, 0.0); Value y12_43158 = element(t91909, 1.0);
(void)({ const Value t91910 = c2_43132; ({ const Value t91911[] = {x12_43157, y12_43158, Value((8.6 * num(m3_43135))), Value(0.0), Value(M_PI), Value(true)}; invoke(t91910, NM(146), SITE(60043), t91911, uint32_t(6)); }); });
(void)({ const Value t91912 = c2_43132; ({ Arr* t91913 = array(1); spread(t91913, f6389(Value((a2_43155 - 8.6)), Value(f6390((a2_43155 - 8.6), K_43129, z_43137)), K_43129, z_43137)); const Value t91913r = invoke(t91912, NM(138), SITE(60044), t91913->a, uint32_t(t91913->n)); keep(t91913); t91913r; }); });
(void)({ const Value t91914 = c2_43132; ({ Arr* t91915 = array(1); spread(t91915, f6389(Value((a2_43155 - 10.7)), Value(f6390((a2_43155 - 10.0), K_43129, z_43137)), K_43129, z_43137)); const Value t91915r = invoke(t91914, NM(138), SITE(60045), t91915->a, uint32_t(t91915->n)); keep(t91915); t91915r; }); });
if (truthy(e_43154)) {
(void)({ const Value t91916 = c2_43132; ({ Arr* t91917 = array(1); spread(t91917, f6389(Value((a2_43155 - 12.8)), Value(f6390((a2_43155 - 12.0), K_43129, z_43137)), K_43129, z_43137)); const Value t91917r = invoke(t91916, NM(138), SITE(60046), t91917->a, uint32_t(t91917->n)); keep(t91917); t91917r; }); });
}
}
} }
(void)({ const Value t91918 = c2_43132; ({ Arr* t91919 = array(1); spread(t91919, f6389(Value(va_43141), Value((num(deck3_43143) - 1.4)), K_43129, z_43137)); const Value t91919r = invoke(t91918, NM(138), SITE(60047), t91919->a, uint32_t(t91919->n)); keep(t91919); t91919r; }); });
(void)({ const Value t91920 = c2_43132; invoke(t91920, NM(137), SITE(60048), nullptr, uint32_t(0)); });
(void)({ const Value t91923 = ({ const Value t91921 = T4_43131; ({ const Value t91922[] = {listed({Value(158.0), Value(150.0), Value(136.0)})}; invoke(t91921, NM(197), SITE(60049), t91922, uint32_t(1)); }); }); set(c2_43132, NM(49), t91923, SITE(60050)); t91923; });
(void)({ const Value t91924 = c2_43132; invoke(t91924, NM(134), SITE(60051), nullptr, uint32_t(0)); });
(void)({ const Value t91925 = get(T4_43131, NM(195), SITE(60052)); set(c2_43132, NM(131), t91925, SITE(60053)); t91925; });
(void)({ const double t91926 = 0.7; set(c2_43132, NM(135), Value(t91926), SITE(60054)); t91926; });
(void)({ const Value t91927 = c2_43132; invoke(t91927, NM(136), SITE(60055), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t91928 = c2_43132; invoke(t91928, NM(132), SITE(60056), nullptr, uint32_t(0)); });
{ double X_43160 = ({ double t91931 = (num(get(i_43130, NM(81), SITE(60057))) - 900.0); Jmax(t91931, ({ Value t91930 = get(K_43129, NM(88), SITE(60058)); (num(t91930) - ((900.0 * num(z_43137)) / 420.0)); })); });
for (; ({ double t91932 = X_43160; less(Value(t91932), add(get(i_43130, NM(81), SITE(60059)), Value(900.0)), 0); }); (void)(X_43160 = (X_43160 + 30.0))) {
{
const Value t91934 = listOf(({ double t91933 = X_43160; f6389(Value(t91933), f6388(Value(X_43160), i_43130, K_43129, z_43137, deck3_43143), K_43129, z_43137); })); Value x_43161 = element(t91934, 0.0); Value y_43162 = element(t91934, 1.0);
if ((less(x_43161, Value((num(get(get(K_43129, NM(204), SITE(60060)), NM(0), SITE(60061))) - 40.0)), 0) || less(x_43161, add(get(K_43129, NM(264), SITE(60062)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t91935 = c2_43132; ({ const Value t91936[] = {x_43161, y_43162}; invoke(t91935, NM(138), SITE(60063), t91936, uint32_t(2)); }); });
}
} }
(void)({ const Value t91940 = ({ const Value t91937[] = {({ const Value t91938 = K_43129; ({ const Value t91939[] = {get(get(K_43129, NM(190), SITE(60064)), NM(195), SITE(60065)), get(L2_43134, NM(238), SITE(60066)), get(T4_43131, NM(337), SITE(60067))}; invoke(t91938, NM(189), SITE(60068), t91939, uint32_t(3)); }); }), Value(0.5)}; call(css11_43133, undefined, t91937, uint32_t(2)); }); set(c2_43132, NM(131), t91940, SITE(60069)); t91940; });
(void)({ const double t91941 = 0.8; set(c2_43132, NM(135), Value(t91941), SITE(60070)); t91941; });
(void)({ const Value t91942 = c2_43132; invoke(t91942, NM(136), SITE(60071), nullptr, uint32_t(0)); });
{ double j_43163 = 0.0;
for (; less(Value(j_43163), n3_43140, 0); (j_43163 = (j_43163 + 1.0))) {
{
double wx_43164 = (num(X02_43138) - ((num(dir_43139) * j_43163) * 17.4)); Value a2_43165 = f6389(Value((wx_43164 - 8.3)), f6388(Value((wx_43164 - 8.3)), i_43130, K_43129, z_43137, deck3_43143), K_43129, z_43137); Value b_43166 = f6389(Value((wx_43164 + 8.3)), f6388(Value((wx_43164 + 8.3)), i_43130, K_43129, z_43137, deck3_43143), K_43129, z_43137); double q2_43167 = (1.0 - num(({ const Value t91944[] = {Value(std::fabs((wx_43164 - num(get(i_43130, NM(81), SITE(60072)))))), Value(1900.0), Value(2250.0)}; call(G.ease_28, undefined, t91944, uint32_t(3)); })));
if ((((q2_43167 <= 0.0) || ({ double t91946 = ({ Value t91945 = element(a2_43165, 0.0); Jmax(num(t91945), num(element(b_43166, 0.0))); }); less(Value(t91946), get(get(K_43129, NM(204), SITE(60073)), NM(0), SITE(60074)), 0); })) || ({ double t91948 = ({ Value t91947 = element(a2_43165, 0.0); Jmin(num(t91947), num(element(b_43166, 0.0))); }); less(Value(t91948), get(K_43129, NM(264), SITE(60075)), 1); }))) {
continue;
}
(void)({ const Value t91949 = c2_43132; invoke(t91949, NM(54), SITE(60076), nullptr, uint32_t(0)); });
(void)({ const Value t91950 = c2_43132; const Value t91952 = get(t91950, NM(151), SITE(60077)); const double t91953 = (num(t91952) * q2_43167); set(t91950, NM(151), Value(t91953), SITE(60078)); t91953; });
(void)({ const Value t91954 = c2_43132; ({ const Value t91955[] = {Value((num(({ Value t91956 = element(a2_43165, 0.0); add(t91956, element(b_43166, 0.0)); })) / 2.0)), Value((num(({ Value t91957 = element(a2_43165, 1.0); add(t91957, element(b_43166, 1.0)); })) / 2.0))}; invoke(t91954, NM(153), SITE(60079), t91955, uint32_t(2)); }); });
(void)({ const Value t91958 = c2_43132; ({ const Value t91959[] = {Value(({ double t91962 = ({ Value t91960 = element(b_43166, 1.0); (num(t91960) - num(element(a2_43165, 1.0))); }); std::atan2(t91962, ({ Value t91961 = element(b_43166, 0.0); (num(t91961) - num(element(a2_43165, 0.0))); })); }))}; invoke(t91958, NM(526), SITE(60080), t91959, uint32_t(1)); }); });
double W6_43168 = (16.6 * num(m3_43135)); double h4_43169 = (3.5 * num(m3_43135));
(void)({ const Value t91965 = ({ const Value t91963 = T4_43131; ({ const Value t91964[] = {listed({Value(190.0), Value(44.0), Value(38.0)})}; invoke(t91963, NM(197), SITE(60081), t91964, uint32_t(1)); }); }); set(c2_43132, NM(49), t91965, SITE(60082)); t91965; });
(void)({ const Value t91966 = get(T4_43131, NM(195), SITE(60083)); set(c2_43132, NM(131), t91966, SITE(60084)); t91966; });
(void)({ const double t91967 = 0.7; set(c2_43132, NM(135), Value(t91967), SITE(60085)); t91967; });
(void)({ const Value t91968 = c2_43132; invoke(t91968, NM(132), SITE(60086), nullptr, uint32_t(0)); });
(void)({ const Value t91969 = c2_43132; ({ const Value t91970[] = {Value(((-W6_43168) / 2.0)), Value(((-h4_43169) - (0.4 * num(m3_43135)))), Value(W6_43168), Value(h4_43169)}; invoke(t91969, NM(227), SITE(60087), t91970, uint32_t(4)); }); });
(void)({ const Value t91971 = c2_43132; invoke(t91971, NM(134), SITE(60088), nullptr, uint32_t(0)); });
(void)({ const Value t91972 = c2_43132; invoke(t91972, NM(136), SITE(60089), nullptr, uint32_t(0)); });
(void)({ const Value t91977 = ({ const Value t91973[] = {({ const Value t91974[] = {K_43129, listed({Value(40.0), Value(50.0), Value(58.0)}), Value((0.9 * num(({ const Value t91975 = L2_43134; ({ const Value t91976[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(1.5)}; invoke(t91975, NM(171), SITE(60090), t91976, uint32_t(4)); }); }))))}; call(G.lamp_416, undefined, t91974, uint32_t(3)); })}; call(css11_43133, undefined, t91973, uint32_t(1)); }); set(c2_43132, NM(49), t91977, SITE(60091)); t91977; });
double g_43170 = Jmax(3.0, double(i32((W6_43168 / 3.2)) | i32(0.0)));
{ double e_43171 = 0.0;
for (; (e_43171 < Jmin(g_43170, 7.0)); (e_43171 = (e_43171 + 1.0))) {
(void)({ const Value t91979 = c2_43132; ({ const Value t91980[] = {Value((((-W6_43168) * 0.44) + (((e_43171 * W6_43168) * 0.88) / Jmin(g_43170, 7.0)))), Value(((-h4_43169) * 0.86)), Value((((W6_43168 * 0.88) / Jmin(g_43170, 7.0)) * 0.72)), Value(Jmax(1.0, (h4_43169 * 0.36)))}; invoke(t91979, NM(235), SITE(60092), t91980, uint32_t(4)); }); });
} }
if (!truthy(j_43163)) {
{
(void)({ const Value t91982 = ({ const Value t91981[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.2 + (0.7 * num(get(L2_43134, NM(179), SITE(60093))))))}; call(css11_43133, undefined, t91981, uint32_t(2)); }); set(c2_43132, NM(49), t91982, SITE(60094)); t91982; });
(void)({ const Value t91983 = c2_43132; ({ const Value t91984[] = {Value((((num(dir_43139) * W6_43168) / 2.0) - 1.0)), Value(((-h4_43169) * 0.4)), Value(2.0), Value(1.6)}; invoke(t91983, NM(235), SITE(60095), t91984, uint32_t(4)); }); });
}
}
(void)({ const Value t91985 = c2_43132; invoke(t91985, NM(61), SITE(60096), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 13474
Value w6520(const Call& c) { (void)c;   const double W6_44208 = num(c.fn->held_()[0]);  Value __44212 = c[0]; Value q2_44213 = c[1]; 
return listed({listed({Value(((-W6_44208) + ((num(q2_44213) * W6_44208) / 16.0))), Value(0.7)}), listed({Value((((-W6_44208) + 0.8) + ((num(q2_44213) * W6_44208) / 16.0))), Value(2.7)})});
}
// function 13523
Value w6524(const Call& c) { (void)c;   const double a2_44242 = num(c.fn->held_()[0]); const double w_44244 = num(c.fn->held_()[1]); const double h4_44243 = num(c.fn->held_()[2]);  Value q2_44248 = c[0]; 
return listed({listed({Value((a2_44242 - (w_44244 * 0.42))), Value(((h4_44243 * num(q2_44248)) / 6.0))}), listed({Value((a2_44242 + (w_44244 * 0.36))), Value((((h4_44243 * num(q2_44248)) / 6.0) + 1.0))})});
}
// silo 14320
Value w6587(const Call& c) { (void)c;     Value P14_44750 = c[0]; Value r_44751 = c[1]; Value s2_44752 = c[2]; 
double n3_44753 = (5.0 + double(i32((num(({ const Value t96786[] = {Value(2.0)}; call(r_44751, undefined, t96786, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double e_44754 = 0.0;
for (; (e_44754 < n3_44753); (e_44754 = (e_44754 + 1.0))) {
(void)({ const Value t96788 = P14_44750; ({ const Value t96789[] = {Value(((e_44754 - (n3_44753 / 2.0)) * 8.0)), Value((-1.0)), Value(8.0), Value(34.0), listed({Value(204.0), Value(200.0), Value(188.0)})}; invoke(t96788, NM(215), SITE(63256), t96789, uint32_t(5)); }); });
} }
(void)({ const Value t96790 = P14_44750; ({ const Value t96791[] = {Value(((-n3_44753) * 4.0)), Value(33.0), Value((n3_44753 * 8.0)), Value(5.0), listed({Value(190.0), Value(186.0), Value(174.0)})}; invoke(t96790, NM(204), SITE(63257), t96791, uint32_t(5)); }); });
(void)({ const Value t96792 = P14_44750; ({ const Value t96793[] = {Value((n3_44753 * 4.0)), Value((-1.0)), Value(11.0), Value(46.0), listed({Value(198.0), Value(194.0), Value(182.0)})}; invoke(t96792, NM(204), SITE(63258), t96793, uint32_t(5)); }); });
(void)({ const Value t96794 = P14_44750; ({ const Value t96795[] = {Value(((n3_44753 * 4.0) + 2.0)), Value(6.0), Value(2.0), Value(7.0), Value(5.0), Value(5.4), Value(1.8), Value(1.6), s2_44752}; invoke(t96794, NM(214), SITE(63259), t96795, uint32_t(9)); }); });
(void)({ const Value t96796 = P14_44750; ({ const Value t96797[] = {Value(((n3_44753 * 4.0) + 5.0)), Value(46.6), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t96796, NM(217), SITE(63260), t96797, uint32_t(4)); }); });
return undefined;
}
// function 15348
Value w6666(const Call& c) { (void)c;   const Value K_45008 = c.fn->held_()[0]; const Value q2_45009 = c.fn->held_()[1];  Value X2_45015 = c[0]; 
return ({ const Value t97259 = get(K_45008, NM(62), SITE(63594)); ({ const Value t97260[] = {X2_45015, get(q2_45009, NM(74), SITE(63595))}; invoke(t97259, NM(6), SITE(63596), t97260, uint32_t(2)); }); });
}
// fleamarket 15842
Value w6710(const Call& c) { Globals& G = *now_; (void)c;     Value K_45310 = c[0]; Value q2_45311 = c[1]; Value T4_45312 = c[2]; 
Value P14_45313 = f89(K_45310, T4_45312, undefined);
{ double e_45314 = 0.0;
for (; (e_45314 < 4.0); (e_45314 = (e_45314 + 1.0))) {
{
double a2_45315 = ((e_45314 - 1.5) * 4.0);
(void)({ const Value t98025[] = {P14_45313, Value((a2_45315 - 1.4)), Value(2.8)}; call(G.table_502, undefined, t98025, uint32_t(3)); });
{ double u_45316 = 0.0;
for (; (u_45316 < 6.0); (u_45316 = (u_45316 + 1.0))) {
(void)({ const Value t98027 = P14_45313; ({ const Value t98028[] = {Value(((a2_45315 - 1.3) + (u_45316 * 0.45))), Value(0.8), Value(0.3), Value((0.2 + (0.4 * num(({ const Value t98029[] = {get(q2_45311, NM(78), SITE(64057)), Value(e_45314), Value(u_45316)}; call(G.hash_29, undefined, t98029, uint32_t(3)); }))))), ({ Value t98031 = listed({listed({Value(196.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(120.0), Value(150.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(200.0), Value(200.0), Value(190.0)}), listed({Value(90.0), Value(80.0), Value(70.0)})}); element(t98031, double(i32((num(({ const Value t98030[] = {get(q2_45311, NM(78), SITE(64058)), Value(u_45316), Value(e_45314)}; call(G.hash_29, undefined, t98030, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(false)}; invoke(t98027, NM(204), SITE(64059), t98028, uint32_t(6)); }); });
} }
if (truthy(double(i32(e_45314) & i32(1.0)))) {
(void)({ const Value t98032[] = {P14_45313, Value(a2_45315), Value(2.6), Value(1.5), ({ Value t98033 = listed({listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(196.0), Value(80.0), Value(60.0)})}); element(t98033, double(i32(e_45314) >> (u32(1.0) & 31))); })}; call(G.umbrella_501, undefined, t98032, uint32_t(5)); });
}
(void)({ const Value t98034 = P14_45313; ({ const Value t98035[] = {listed({listed({listed({Value((a2_45315 + 1.8)), Value(0.0)}), listed({Value((a2_45315 + 1.8)), Value(1.7)}), listed({Value((a2_45315 + 3.0)), Value(1.7)}), listed({Value((a2_45315 + 3.0)), Value(0.0)})})}), get(P14_45313, NM(196), SITE(64060)), Value(0.9)}; invoke(t98034, NM(205), SITE(64061), t98035, uint32_t(3)); }); });
{ double u_45317 = 0.0;
for (; (u_45317 < 4.0); (u_45317 = (u_45317 + 1.0))) {
(void)({ const Value t98037 = P14_45313; ({ const Value t98038[] = {Value(((a2_45315 + 1.9) + (u_45317 * 0.28))), Value(0.7), Value(0.24), Value(0.95), ({ Value t98039 = listed({listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(190.0), Value(170.0), Value(120.0)}), listed({Value(70.0), Value(100.0), Value(80.0)})}); element(t98039, u_45317); }), Value(false)}; invoke(t98037, NM(204), SITE(64062), t98038, uint32_t(6)); }); });
} }
}
} }
if (truthy(({ const Value t98040[] = {K_45310}; call(G.out_496, undefined, t98040, uint32_t(1)); }))) {
{ double e_45318 = 0.0;
for (; (e_45318 < 7.0); (e_45318 = (e_45318 + 1.0))) {
(void)({ const Value t98042[] = {K_45310, q2_45311, Value(((-7.0) + (e_45318 * 2.3))), made(SHAPE(175), {Value((truthy(double(i32(e_45318) & i32(1.0))) ? 1.0 : (-1.0))), ((e_45318 == 3.0) ? TX(60) : ({ 0.0; undefined; }))}), Value(e_45318)}; call(G.one2_498, undefined, t98042, uint32_t(5)); });
} }
}
return undefined;
}
// species 16323
Value w6749(const Call& c) { (void)c;     Value r_45534 = c[0]; 
return (less(r_45534, Value(0.74), 0) ? listed({TX(90), Value(13.0), Value(25.0)}) : (less(r_45534, Value(0.93), 0) ? listed({TX(70), Value(11.0), Value(19.0)}) : listed({TX(77), Value(1.5), Value(3.5)})));
}
// glazed 17403
Value w6771(const Call& c) { (void)c;     Value q2_45579 = c[0]; 
return ({ const Value t98700 = ({ const Value t98698 = get(q2_45579, NM(169), SITE(64458)); !truthy(t98698) ? t98698 : Value(!truthy(get(q2_45579, NM(240), SITE(64459)))); }); !truthy(t98700) ? t98700 : ({ const Value t98699 = get(q2_45579, NM(192), SITE(64460)); truthy(t98699) ? t98699 : get(q2_45579, NM(515), SITE(64461)); }); });
}
// function 19113
Value w6883(const Call& c) { (void)c;     Value q2_45988 = c[0]; 
return Value((({ const Value t99833 = q2_45988; const Value t99835 = get(t99833, NM(86), SITE(65550)); const double t99836 = (num(t99835) - 1.0); set(t99833, NM(86), Value(t99836), SITE(65551)); t99836; }) > 0.0));
}
// back 19441
Value w6914(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M6_46174 = c[0]; Value tm_46175 = c[1]; 
if (equal(M6_46174, get(self, NM(798), SITE(66031)))) {
{
(void)({ const Value t100268 = made(SHAPE(1204), {Value(0.0), Value(true), Value((less(tm_46175, Value(2.2), 0) && less(get(M6_46174, NM(892), SITE(66032)), Value(0.4), 1)))}); set(self, NM(2543), t100268, SITE(66033)); t100268; });
if ((less(get(M6_46174, NM(892), SITE(66034)), Value(0.5), 1) && !truthy(get(self, NM(2560), SITE(66035))))) {
{
(void)({ const bool t100269 = true; set(self, NM(2560), Value(t100269), SITE(66036)); t100269; });
({ const Value t100270 = get(self, NM(2147), SITE(66037)); const Value t100272 = get(t100270, NM(508), SITE(66038)); const double t100273 = (num(t100272) + 1.0); set(t100270, NM(508), Value(t100273), SITE(66039)); t100273; });
}
}
if (less(get(M6_46174, NM(892), SITE(66040)), Value(0.1), 0)) {
(void)({ const bool t100274 = false; set(self, NM(2560), Value(t100274), SITE(66041)); t100274; });
}
}
} else {
{
(void)({ const double t100275 = 0.0; set(M6_46174, NM(493), Value(t100275), SITE(66042)); t100275; });
(void)({ const double t100276 = 0.0; set(M6_46174, NM(2561), Value(t100276), SITE(66043)); t100276; });
(void)({ const double t100277 = 0.0; set(M6_46174, NM(1900), Value(t100277), SITE(66044)); t100277; });
(void)({ const double t100278 = 0.4; set(M6_46174, NM(2544), Value(t100278), SITE(66045)); t100278; });
(void)({ const bool t100279 = true; set(M6_46174, NM(991), Value(t100279), SITE(66046)); t100279; });
}
}
return undefined;
}
// function 19488
Value w6918(const Call& c) { (void)c;   const Value o_46190 = c.fn->held_()[0];  Value q2_46194 = c[0]; 
return ({ const Value t100336 = ({ const Value t100334 = ({ const Value t100332 = get(q2_46194, NM(45), SITE(66115)); !truthy(t100332) ? t100332 : Value(less(get(q2_46194, NM(85), SITE(66116)), Value(0.0), 1)); }); !truthy(t100334) ? t100334 : Value(({ Value t100333 = get(q2_46194, NM(81), SITE(66117)); less(t100333, get(o_46190, NM(81), SITE(66118)), 1); })); }); !truthy(t100336) ? t100336 : Value((({ Value t100335 = get(q2_46194, NM(81), SITE(66119)); (num(t100335) - num(get(o_46190, NM(81), SITE(66120)))); }) < 30.0)); });
}
// function 19784
Value w6949(const Call& c) { (void)c;   const Value o_46352 = c.fn->held_()[0];  Value a2_46360 = c[0]; Value b_46361 = c[1]; 
return Value(({ double t100698 = std::fabs(({ Value t100696 = get(a2_46360, NM(81), SITE(66450)); (num(t100696) - num(get(o_46352, NM(81), SITE(66451)))); })); (t100698 - std::fabs(({ Value t100697 = get(b_46361, NM(81), SITE(66452)); (num(t100697) - num(get(o_46352, NM(81), SITE(66453)))); }))); }));
}
// word 19969
Value w6969(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far6_46430 = c[0]; Value t100895 = c[1]; if (t100895.undef()) t100895 = TX(32); Value right_46431 = t100895; 
if (((({ Value t100896 = get(self, NM(1192), SITE(66648)); !equal(t100896, ({ 0.0; undefined; })); }) && (({ Value t100897 = get(get(self, NM(798), SITE(66649)), NM(94), SITE(66650)); (num(t100897) - num(get(self, NM(1192), SITE(66651)))); }) < 2.0)) && ({ Value t100898 = get(get(self, NM(798), SITE(66652)), NM(94), SITE(66653)); less(t100898, get(self, NM(1192), SITE(66654)), 3); }))) {
return listed({TX(6161), TX(26)});
}
if (!truthy(get(self, NM(171), SITE(66655)))) {
return null;
}
if (truthy(get(self, NM(356), SITE(66656)))) {
return listed({glue({TX(6162)}), TX(2574)});
}
if ((!equal(get(self, NM(545), SITE(66657)), null) && less(get(self, NM(545), SITE(66658)), Value(0.0), 1))) {
return listed({glue({TX(6163), ({ const Value t100899[] = {get(self, NM(545), SITE(66659))}; call(far6_46430, undefined, t100899, uint32_t(1)); }), TX(6164), (truthy(right_46431) ? glue({TX(3065), right_46431}) : TX(6165))}), (equal(get(self, NM(107), SITE(66660)), null) ? TX(4563) : TX(2574))});
}
return null;
}
// function 21172
Value w7032(const Call& c) { (void)c;   const Value m3_46971 = c.fn->held_()[0]; const Value o_46960 = c.fn->held_()[1];  Value h4_46982 = c[0]; 
return Value(((!truthy(({ const Value t102774 = get(h4_46982, NM(233), SITE(68899)); !truthy(t102774) ? t102774 : m3_46971; })) && (({ double t102776 = ({ Value t102775 = get(h4_46982, NM(81), SITE(68900)); (num(t102775) - num(get(o_46960, NM(81), SITE(68901)))); }); (t102776 * num(get(o_46960, NM(85), SITE(68902)))); }) > (-20.0))) && (({ double t102778 = ({ Value t102777 = get(h4_46982, NM(81), SITE(68903)); (num(t102777) - num(get(o_46960, NM(81), SITE(68904)))); }); (t102778 * num(get(o_46960, NM(85), SITE(68905)))); }) < 330.0)));
}
// heavy 21770
Value w7116(const Call& c) { (void)c;      
return made(SHAPE(800), {listed({Value(0.36), Value((-0.38))}), listed({Value(0.32), Value((-0.4))}), Value((-0.16)), Value(0.86)});
}
// knees 21810
Value w7144(const Call& c) { Globals& G = *now_; (void)c;     Value t_47183 = c[0]; 
return made(SHAPE(1264), {Value((0.74 + (0.1 * num(({ const Value t103143[] = {Value((num(t_47183) * 2.4))}; call(G.sin2_668, undefined, t103143, uint32_t(1)); }))))), Value(0.24), listed({Value(0.48), Value((-0.02))}), listed({Value(0.46), Value((-0.05))})});
}
// smooth 22665
Value w7179(const Call& c) { (void)c;     Value l_47243 = c[0]; Value t103250 = c[1]; if (t103250.undef()) t103250 = Value(0.5); Value k_47244 = t103250; 
Value s2_47245 = glue({TX(2295), element(element(l_47243, 0.0), 0.0), TX(183), element(element(l_47243, 0.0), 1.0)});
Value n3_47246 = lengthOf(l_47243, SITE(69126));
{ double i_47249 = 0.0;
for (; less(Value(i_47249), n3_47246, 0); (i_47249 = (i_47249 + 1.0))) {
{
Value p_47250 = element(l_47243, Jmod((num(add(Value(i_47249), n3_47246)) - 1.0), num(n3_47246))); Value a2_47251 = element(l_47243, i_47249); Value b_47252 = element(l_47243, Jmod((i_47249 + 1.0), num(n3_47246))); Value q2_47253 = element(l_47243, Jmod((i_47249 + 2.0), num(n3_47246))); double t_47254 = (num(k_47244) / 3.0);
(void)(s2_47245 = ({ Value t103260 = s2_47245; add(t103260, glue({TX(913), Value(f7180(({ Value t103253 = element(a2_47251, 0.0); add(t103253, Value((({ Value t103252 = element(b_47252, 0.0); (num(t103252) - num(element(p_47250, 0.0))); }) * t_47254))); }))), TX(183), Value(f7180(({ Value t103255 = element(a2_47251, 1.0); add(t103255, Value((({ Value t103254 = element(b_47252, 1.0); (num(t103254) - num(element(p_47250, 1.0))); }) * t_47254))); }))), TX(183), Value(f7180(Value(({ Value t103257 = element(b_47252, 0.0); (num(t103257) - (({ Value t103256 = element(q2_47253, 0.0); (num(t103256) - num(element(a2_47251, 0.0))); }) * t_47254)); })))), TX(183), Value(f7180(Value(({ Value t103259 = element(b_47252, 1.0); (num(t103259) - (({ Value t103258 = element(q2_47253, 1.0); (num(t103258) - num(element(a2_47251, 1.0))); }) * t_47254)); })))), TX(183), Value(f7180(element(b_47252, 0.0))), TX(183), Value(f7180(element(b_47252, 1.0)))})); }));
}
} }
return add(s2_47245, TX(3404));
}
// P4 22674
Value w7181(const Call& c) { Globals& G = *now_; (void)c;     Value s2_47255 = c[0]; 
return (G.DOM3_698 ? ({ const Value t103263[] = {s2_47255}; construct(global(NM(342), SITE(69128)), t103263, uint32_t(1)); }) : s2_47255);
}
// macaqueWalk 25316
Value w7217(const Call& c) { (void)c;      
return Value(0.4);
}
// function 25363
Value w7224(const Call& c) { (void)c;     Value p_47457 = c[0]; 
return element(p_47457, 1.0);
}
// function 26229
Value w7325(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_47818 = c.fn->held_()[0];  Value a2_47819 = c[0]; 
return ({ const Value t104335 = ({ const Value t104332 = ({ const Value t104329 = get(a2_47819, NM(404), SITE(69865)); !truthy(t104329) ? t104329 : Value(!truthy(get(a2_47819, NM(896), SITE(69866)))); }); !truthy(t104332) ? t104332 : Value(less(({ const Value t104330[] = {Value(({ Value t104331 = get(a2_47819, NM(0), SITE(69867)); (num(t104331) - num(get(q2_47818, NM(0), SITE(69868)))); }))}; call(G.abs5_858, undefined, t104330, uint32_t(1)); }), Value(0.6), 0)); }); !truthy(t104335) ? t104335 : Value(less(({ const Value t104333[] = {Value(({ Value t104334 = get(a2_47819, NM(74), SITE(69869)); (num(t104334) - num(get(q2_47818, NM(74), SITE(69870)))); }))}; call(G.abs5_858, undefined, t104333, uint32_t(1)); }), Value(0.5), 0)); });
}
// laneZ2 27451
Value w7409(const Call& c) { Globals& G = *now_; (void)c;     Value d_48151 = c[0]; 
return Value((30.0 - ({ Value t105706 = ({ const Value t105705[] = {d_48151}; call(G.slip_528, undefined, t105705, uint32_t(1)); }); (num(t105706) * num(get(G.STOP_527, NM(820), SITE(71115)))); })));
}
// function 27776
static Sleeper g7419(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_48193 = c.fn->held_()[0]; const Value kind3_48192 = c.fn->held_()[1]; Value S37_48194 = c[0]; 
Value n3_48195 = (equal(Value(kindOf(get(o_48193, NM(86), SITE(71189)))), TX(96)) ? ({ const Value t105792 = o_48193; ({ const Value t105793[] = {S37_48194}; invoke(t105792, NM(86), SITE(71187), t105793, uint32_t(1)); }); }) : ({ const Value t105794 = get(o_48193, NM(86), SITE(71188)); truthy(t105794) ? t105794 : Value(1.0); })); Value s2_48196 = ({ const Value t105795 = S37_48194; ({ const Value t105796[] = {Value((-1.0)), Value(1.0)}; invoke(t105795, NM(887), SITE(71190), t105796, uint32_t(2)); }); }); const Value t105797 = listOf(get(S37_48194, NM(288), SITE(71191))); Value a2_48197 = element(t105797, 0.0); Value b_48198 = element(t105797, 1.0); Value l_48199 = Value(array());
{ double i_48203 = 0.0;
for (; less(Value(i_48203), n3_48195, 0); (i_48203 = (i_48203 + 1.0))) {
{
Value c2_48204 = ({ const Value t105799 = S37_48194; ({ const Value t105800[] = {(truthy(({ const Value t105803 = global(NM(126), SITE(71193)); ({ const Value t105804[] = {kind3_48192}; invoke(t105803, NM(1505), SITE(71194), t105804, uint32_t(1)); }); })) ? ({ const Value t105801 = S37_48194; ({ const Value t105802[] = {kind3_48192}; invoke(t105801, NM(887), SITE(71192), t105802, uint32_t(1)); }); }) : kind3_48192), null, ({ Obj* t105805 = object(5); t105805->put(NM(0), (less(s2_48196, Value(0.0), 1) ? Value(({ double t105808 = (num(a2_48197) - 1.0); (t105808 - ({ double t105807 = i_48203; (t105807 * num(({ const Value t105806 = get(o_48193, NM(267), SITE(71195)); truthy(t105806) ? t105806 : Value(1.2); }))); })); })) : ({ Value t105811 = add(b_48198, Value(1.0)); add(t105811, Value(({ double t105810 = i_48203; (t105810 * num(({ const Value t105809 = get(o_48193, NM(267), SITE(71196)); truthy(t105809) ? t105809 : Value(1.2); }))); }))); }))); t105805->put(NM(74), ({ Value t105814 = get(S37_48194, NM(74), SITE(71197)); add(t105814, ({ const Value t105812 = S37_48194; ({ const Value t105813[] = {Value((-0.25)), Value(0.25)}; invoke(t105812, NM(86), SITE(71198), t105813, uint32_t(2)); }); })); })); t105805->put(NM(107), Value(({ Value t105818 = ({ const Value t105815 = S37_48194; ({ const Value t105816[] = {Value(0.9), Value(1.1)}; invoke(t105815, NM(86), SITE(71199), t105816, uint32_t(2)); }); }); (num(t105818) * (truthy(({ const double t105817 = i_48203; !truthy(t105817) ? Value(t105817) : get(o_48193, NM(803), SITE(71200)); })) ? 0.6 : 1.0)); }))); copyInto(t105805, ({ const Value t105821 = get(o_48193, NM(199), SITE(71201)); !truthy(t105821) ? t105821 : made(SHAPE(474), {({ const Value t105819 = S37_48194; ({ const Value t105820[] = {get(o_48193, NM(199), SITE(71202))}; invoke(t105819, NM(887), SITE(71203), t105820, uint32_t(1)); }); })}); })); copyInto(t105805, ({ const Value t105822 = get(o_48193, NM(723), SITE(71204)); !truthy(t105822) ? t105822 : made(SHAPE(1297), {get(o_48193, NM(723), SITE(71205))}); })); Value{t105805}; })}; invoke(t105799, NM(889), SITE(71206), t105800, uint32_t(3)); }); });
(void)({ const Value t105823 = s2_48196; set(c2_48204, NM(85), t105823, SITE(71207)); t105823; });
(void)({ const Value t105824 = l_48199; ({ const Value t105825[] = {c2_48204}; invoke(t105824, NM(5), SITE(71208), t105825, uint32_t(1)); }); });
}
} }
Value v_48200 = ({ const Value t105826 = get(o_48193, NM(141), SITE(71209)); truthy(t105826) ? t105826 : Value(0.8); }); double gap3_48201 = ({ Value t105830 = ({ const Value t105827 = get(o_48193, NM(267), SITE(71210)); truthy(t105827) ? t105827 : Value(1.1); }); Jmax(num(t105830), ((2.0 * num(({ const Value t105828 = S37_48194; ({ const Value t105829[] = {element(l_48199, 0.0)}; invoke(t105828, NM(314), SITE(71211), t105829, uint32_t(1)); }); }))) + 0.35)); });
(void)({ const Value t105831 = l_48199; ({ const Value t105832[] = {Value(function(w7420, "", 2, {s2_48196, a2_48197, Value(gap3_48201), b_48198}, 2))}; invoke(t105831, NM(12), SITE(71212), t105832, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t105833 = S37_48194; ({ Arr* t105834 = array(1); spread(t105834, ({ const Value t105835 = l_48199; ({ const Value t105836[] = {Value(function(w7421, "", 2, {S37_48194, s2_48196, Value(gap3_48201), v_48200}, 2))}; invoke(t105835, NM(41), SITE(71213), t105836, uint32_t(1)); }); })); const Value t105834r = invoke(t105833, NM(232), SITE(71214), t105834->a, uint32_t(t105834->n)); keep(t105834); t105834r; }); })});
if (truthy(get(o_48193, NM(870), SITE(71215)))) {
(void)({ const Value t105837 = S37_48194; ({ const Value t105838[] = {({ const Value t105839 = S37_48194; ({ const Value t105840[] = {get(o_48193, NM(870), SITE(71216))}; invoke(t105839, NM(887), SITE(71217), t105840, uint32_t(1)); }); }), ({ const Value t105841 = get(o_48193, NM(871), SITE(71218)); truthy(t105841) ? t105841 : Value((-20.0)); }), element(l_48199, 0.0)}; invoke(t105837, NM(870), SITE(71219), t105838, uint32_t(3)); }); });
}
{ double r_48209 = 0.0;
for (; ({ double t105844 = r_48209; less(Value(t105844), ({ const Value t105843 = get(o_48193, NM(882), SITE(71220)); truthy(t105843) ? t105843 : Value(3.0); }), 0); }); (r_48209 = (r_48209 + 1.0))) {
{
(void)(co_await Each{({ const Value t105845 = S37_48194; ({ Arr* t105846 = array(1); spread(t105846, ({ const Value t105847 = l_48199; ({ const Value t105848[] = {Value(function(w7422, "", 1, {S37_48194, v_48200}, 2))}; invoke(t105847, NM(41), SITE(71221), t105848, uint32_t(1)); }); })); const Value t105846r = invoke(t105845, NM(232), SITE(71222), t105846->a, uint32_t(t105846->n)); keep(t105846); t105846r; }); })});
if (truthy(({ const bool t105849 = less(get(get(S37_48194, NM(907), SITE(71223)), NM(915), SITE(71224)), Value(0.5), 1); t105849 ? Value(t105849) : get(get(S37_48194, NM(907), SITE(71225)), NM(753), SITE(71226)); }))) {
{
if (truthy(get(o_48193, NM(870), SITE(71227)))) {
(void)({ const Value t105850 = S37_48194; ({ const Value t105851[] = {({ const Value t105852 = S37_48194; ({ const Value t105853[] = {get(o_48193, NM(870), SITE(71228))}; invoke(t105852, NM(887), SITE(71229), t105853, uint32_t(1)); }); }), ({ const Value t105854 = get(o_48193, NM(871), SITE(71230)); truthy(t105854) ? t105854 : Value((-18.0)); }), element(l_48199, 0.0)}; invoke(t105850, NM(870), SITE(71231), t105851, uint32_t(3)); }); });
}
break;
}
}
}
} }
Value scared_48202 = ({ const bool t105855 = less(get(get(S37_48194, NM(907), SITE(71232)), NM(915), SITE(71233)), Value(0.5), 1); t105855 ? Value(t105855) : get(get(S37_48194, NM(907), SITE(71234)), NM(753), SITE(71235)); });
(void)(co_await Each{({ const Value t105856 = S37_48194; ({ Arr* t105857 = array(1); spread(t105857, ({ const Value t105858 = l_48199; ({ const Value t105859[] = {Value(function(w7424, "", 2, {S37_48194, s2_48196, scared_48202, v_48200}, 2))}; invoke(t105858, NM(41), SITE(71236), t105859, uint32_t(1)); }); })); const Value t105857r = invoke(t105856, NM(232), SITE(71237), t105857->a, uint32_t(t105857->n)); keep(t105857); t105857r; }); })});
co_return undefined;
}
Value w7419(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7419(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 27904
Value w7436(const Call& c) { (void)c;   const Value more7_48237 = c.fn->held_()[0];   
return ({ const Value t106105 = more7_48237; ({ const Value t106106[] = {Value(function(w7437, "", 1, {}, 2))}; invoke(t106105, NM(268), SITE(71421), t106106, uint32_t(1)); }); });
}
// prop 33978
Value w7618(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_48808 = c[0]; Value t109123 = c[1]; if (t109123.undef()) t109123 = get(self, NM(0), SITE(73641)); Value x_48809 = t109123; Value t109124 = c[2]; if (t109124.undef()) t109124 = get(self, NM(74), SITE(73642)); Value z_48810 = t109124; Value t109125 = c[3]; if (t109125.undef()) t109125 = Value(object()); Value o_48811 = t109125; 
return ({ const Value t109126 = self; ({ const Value t109127[] = {({ Obj* t109128 = object(2); t109128->put(NM(904), kind3_48808); copyInto(t109128, o_48811); Value{t109128}; }), x_48809, z_48810}; invoke(t109126, NM(421), SITE(73643), t109127, uint32_t(3)); }); });
}
// loop 34080
Value w7642(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_48851 = c[0]; Value a2_48852 = c[1]; Value t109250 = c[2]; if (t109250.undef()) t109250 = Value((-16.0)); Value dB_48853 = t109250; 
Value q2_48854 = made(SHAPE(1323), {k_48851, dB_48853, a2_48852, self});
(void)({ const Value t109251 = get(get(self, NM(839), SITE(73743)), NM(2643), SITE(73744)); ({ const Value t109252[] = {q2_48854}; invoke(t109251, NM(432), SITE(73745), t109252, uint32_t(1)); }); });
return Value(function(w7643, "", 0, {q2_48854, self}, 2));
}
// home 34276
Value w7661(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1661), SITE(74063)))) {
(void)({ const bool t109562 = true; set(get(self, NM(1661), SITE(74064)), NM(508), Value(t109562), SITE(74065)); t109562; });
}
return undefined;
}
// case 34846
Value w7777(const Call& c) { Globals& G = *now_; (void)c;     Value K_49421 = c[0]; Value a2_49422 = c[1]; Value x_49423 = c[2]; Value y_49424 = c[3]; Value m3_49425 = c[4]; Value t_49426 = c[5]; Value line8_49427 = c[6]; 
return ({ const Value t110494 = ({ const Value t110493[] = {K_49421, a2_49422, x_49423, y_49424, m3_49425, line8_49427}; call(G.pen2_997, undefined, t110493, uint32_t(6)); }); ({ const Value t110495[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.55), ({ const Value t110496[] = {({ const Value t110497 = get(a2_49422, NM(121), SITE(74789)); truthy(t110497) ? t110497 : TX(6301); })}; call(t_49426, undefined, t110496, uint32_t(1)); })}; invoke(t110494, NM(204), SITE(74790), t110495, uint32_t(5)); }); });
}
// function 36588
Value w7875(const Call& c) { (void)c;   const Value i_50042 = c.fn->held_()[0];  Value t_50043 = c[0]; 
Value m3_50044 = ({ const Value t111947 = t_50043; ({ const Value t111948[] = {regex(TX(6335), "")}; invoke(t111947, NM(1014), SITE(75901), t111948, uint32_t(1)); }); });
if (!truthy(m3_50044)) {
throw Thrown{({ const Value t111949[] = {add(add(add(TX(6336), i_50042), TX(2585)), t_50043)}; call(global(NM(1457), SITE(75902)), undefined, t111949, uint32_t(1)); })};
}
return listed({element(m3_50044, 2.0), made(SHAPE(1355), {(truthy(element(m3_50044, 1.0)) ? TX(189) : (equal(element(m3_50044, 3.0), TX(1373)) ? TX(6337) : (equal(element(m3_50044, 3.0), TX(504)) ? TX(6338) : TX(1425)))), Value(({ double t111950 = (truthy(element(m3_50044, 4.0)) ? num(element(m3_50044, 4.0)) : 1.0); (t111950 * (equal(element(m3_50044, 3.0), TX(1356)) ? (-1.0) : 1.0)); })), Value(equal(element(m3_50044, 3.0), TX(1379)))})});
}
// split2 38226
Value w7930(const Call& c) { (void)c;     Value t_50306 = c[0]; 
return ({ const Value t112429 = ({ const Value t112427 = ({ const Value t112425 = ({ const Value t112422 = Value(array()); ({ const Value t112423[] = {({ const Value t112424 = t_50306; truthy(t112424) ? t112424 : Value(array()); })}; invoke(t112422, NM(360), SITE(76124), t112423, uint32_t(1)); }); }); ({ const Value t112426[] = {Value(function(w7931, "", 1, {}, 2))}; invoke(t112425, NM(447), SITE(76125), t112426, uint32_t(1)); }); }); ({ const Value t112428[] = {Value(function(w7932, "", 1, {}, 2))}; invoke(t112427, NM(41), SITE(76126), t112428, uint32_t(1)); }); }); ({ const Value t112430[] = {global(NM(476), SITE(76127))}; invoke(t112429, NM(4), SITE(76128), t112430, uint32_t(1)); }); });
}
// function 38226
Value w7931(const Call& c) { (void)c;     Value q2_50307 = c[0]; 
return ({ const Value t112431 = q2_50307; ({ const Value t112432[] = {TX(1371)}; invoke(t112431, NM(45), SITE(76129), t112432, uint32_t(1)); }); });
}
// function 43270
Value w8036(const Call& c) { Globals& G = *now_; (void)c;   const Value w_50676 = c.fn->held_()[0];  Value X_50703 = c[0]; 
return Value(({ Value t113256 = ({ const Value t113253[] = {({ const Value t113254 = w_50676; ({ const Value t113255[] = {X_50703}; invoke(t113254, NM(87), SITE(76715), t113255, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t113253, uint32_t(1)); }); (num(t113256) - G.OURS_33); }));
}
// band 43608
Value w8101(const Call& c) { (void)c;     Value K_51060 = c[0]; Value R3_51061 = c[1]; Value za_51062 = c[2]; Value zb_51063 = c[3]; Value a2_51064 = c[4]; Value b_51065 = c[5]; 
const Value t113901 = K_51060; needObject(t113901); Value c2_51066 = get(t113901, NM(99), SITE(76927)); Value PX_51067 = get(t113901, NM(260), SITE(76928)); Value PY_51068 = get(t113901, NM(261), SITE(76929)); Value world_51069 = get(t113901, NM(90), SITE(76930)); Value XS_51070 = ({ const Value t113902 = K_51060; ({ const Value t113903[] = {a2_51064, b_51065, get(R3_51061, NM(1118), SITE(76931))}; invoke(t113902, NM(339), SITE(76932), t113903, uint32_t(3)); }); }); double n3_51071 = (num(lengthOf(XS_51070, SITE(76933))) - 1.0);
(void)({ const Value t113904 = c2_51066; invoke(t113904, NM(132), SITE(76934), nullptr, uint32_t(0)); });
{ double k_51075 = 0.0;
for (; (k_51075 <= n3_51071); (k_51075 = (k_51075 + 1.0))) {
{
Value X_51076 = element(XS_51070, k_51075); Value z_51077 = f8102(za_51062, X_51076);
(void)({ const Value t113906 = c2_51066; ({ const Value t113907[] = {({ const Value t113908[] = {X_51076, z_51077}; call(PX_51067, undefined, t113908, uint32_t(2)); }), ({ const Value t113909[] = {({ const Value t113910 = world_51069; ({ const Value t113911[] = {X_51076}; invoke(t113910, NM(338), SITE(76935), t113911, uint32_t(1)); }); }), z_51077}; call(PY_51068, undefined, t113909, uint32_t(2)); })}; invoke(t113906, NM(138), SITE(76936), t113907, uint32_t(2)); }); });
}
} }
{ double k_51078 = n3_51071;
for (; (k_51078 >= 0.0); (k_51078 = (k_51078 - 1.0))) {
{
Value X_51079 = element(XS_51070, k_51078); Value z_51080 = f8102(zb_51063, X_51079);
(void)({ const Value t113913 = c2_51066; ({ const Value t113914[] = {({ const Value t113915[] = {X_51079, z_51080}; call(PX_51067, undefined, t113915, uint32_t(2)); }), ({ const Value t113916[] = {({ const Value t113917 = world_51069; ({ const Value t113918[] = {X_51079}; invoke(t113917, NM(338), SITE(76937), t113918, uint32_t(1)); }); }), z_51080}; call(PY_51068, undefined, t113916, uint32_t(2)); })}; invoke(t113913, NM(138), SITE(76938), t113914, uint32_t(2)); }); });
}
} }
(void)({ const Value t113919 = c2_51066; invoke(t113919, NM(137), SITE(76939), nullptr, uint32_t(0)); });
return undefined;
}
// floods 46376
Value w8230(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52026 = c[0]; Value b_52027 = c[1]; 
Value out7_52028 = Value(array()); double G14_52029 = 900.0; Value w_52030 = get(self, NM(90), SITE(78192));
if (less(get(get(self, NM(336), SITE(78193)), NM(212), SITE(78194)), Value(2.0), 0)) {
return out7_52028;
}
{ double i_52031 = (std::floor((num(a2_52026) / G14_52029)) - 1.0);
for (; ({ double t115892 = i_52031; (t115892 <= (std::floor((num(b_52027) / G14_52029)) + 1.0)); }); (i_52031 = (i_52031 + 1.0))) {
{
Box* d_52032 = box(({ const Value t115893 = get(self, NM(2694), SITE(78195)); ({ const Value t115894[] = {Value(i_52031)}; invoke(t115893, NM(147), SITE(78196), t115894, uint32_t(1)); }); }));
if (({ Value t115895 = d_52032->v; equal(t115895, ({ 0.0; undefined; })); })) {
{
(void)(d_52032->v = null);
Value lo_52037 = Value(1000000000.0); Value at11_52038 = Value(0.0);
{ double q2_52041 = 0.0;
for (; (q2_52041 <= G14_52029); (void)(q2_52041 = (q2_52041 + 30.0))) {
{
Value h4_52042 = ({ const Value t115897 = w_52030; ({ const Value t115898[] = {Value(({ double t115899 = (i_52031 * G14_52029); (t115899 + q2_52041); }))}; invoke(t115897, NM(338), SITE(78197), t115898, uint32_t(1)); }); });
if (less(h4_52042, lo_52037, 0)) {
{
(void)(lo_52037 = h4_52042);
(void)(at11_52038 = Value(({ double t115900 = (i_52031 * G14_52029); (t115900 + q2_52041); })));
}
}
}
} }
{ double e_52043 = 15.0;
for (; (e_52043 > 0.4); (void)(e_52043 = (e_52043 / 2.0))) {
for (Walk t115902(listed({Value(({ Value t115903 = at11_52038; (num(t115903) - e_52043); })), ({ Value t115904 = at11_52038; add(t115904, Value(e_52043)); })})); t115902.next();) { Value q2_52044 = t115902.now();
if (({ Value t115907 = ({ const Value t115905 = w_52030; ({ const Value t115906[] = {q2_52044}; invoke(t115905, NM(338), SITE(78198), t115906, uint32_t(1)); }); }); less(t115907, lo_52037, 0); })) {
{
(void)(lo_52037 = ({ const Value t115908 = w_52030; ({ const Value t115909[] = {q2_52044}; invoke(t115908, NM(338), SITE(78199), t115909, uint32_t(1)); }); }));
(void)(at11_52038 = q2_52044);
}
}
}
} }
Value p_52039 = ({ const Value t115910 = w_52030; ({ const Value t115911[] = {at11_52038, Value(12.0)}; invoke(t115910, NM(6), SITE(78200), t115911, uint32_t(2)); }); }); double slope2_52040 = ({ double t115917 = ({ Value t115916 = ({ const Value t115912 = w_52030; ({ const Value t115913[] = {Value((num(at11_52038) - 120.0))}; invoke(t115912, NM(338), SITE(78201), t115913, uint32_t(1)); }); }); Jmin(num(t115916), num(({ const Value t115914 = w_52030; ({ const Value t115915[] = {add(at11_52038, Value(120.0))}; invoke(t115914, NM(338), SITE(78202), t115915, uint32_t(1)); }); }))); }); (t115917 - num(lo_52037)); });
if ((((((((({ Value t115918 = at11_52038; less(t115918, Value(((i_52031 * G14_52029) + 30.0)), 1); }) && ({ Value t115919 = at11_52038; less(t115919, Value((((i_52031 * G14_52029) + G14_52029) - 30.0)), 0); })) && (slope2_52040 > 0.5)) && !truthy(get(p_52039, NM(427), SITE(78203)))) && !truthy(get(p_52039, NM(460), SITE(78204)))) && !truthy(get(p_52039, NM(66), SITE(78205)))) && !truthy(lengthOf(({ const Value t115920 = w_52030; ({ const Value t115921[] = {Value((num(at11_52038) - 160.0)), add(at11_52038, Value(160.0)), TX(17)}; invoke(t115920, NM(83), SITE(78206), t115921, uint32_t(3)); }); }), SITE(78207)))) && less(get(p_52039, NM(338), SITE(78208)), Value(1500.0), 0))) {
(void)(d_52032->v = made(SHAPE(1414), {at11_52038, lo_52037}));
}
if (less(get(get(self, NM(2694), SITE(78209)), NM(148), SITE(78210)), Value(60.0), 1)) {
(void)({ const Value t115922 = get(self, NM(2694), SITE(78211)); invoke(t115922, NM(149), SITE(78212), nullptr, uint32_t(0)); });
}
(void)({ const Value t115923 = get(self, NM(2694), SITE(78213)); ({ const Value t115924[] = {Value(i_52031), d_52032->v}; invoke(t115923, NM(150), SITE(78214), t115924, uint32_t(2)); }); });
}
}
if (!truthy(d_52032->v)) {
continue;
}
Value top2_52033 = ({ Value t115925 = get(d_52032->v, NM(1023), SITE(78215)); add(t115925, Value((num(get(get(self, NM(336), SITE(78216)), NM(212), SITE(78217))) / 100.0))); }); double l_52035 = f8231((-1.0), w_52030, d_52032, top2_52033); double r_52036 = f8231(1.0, w_52030, d_52032, top2_52033);
if (((less(add(get(d_52032->v, NM(81), SITE(78218)), Value(r_52036)), a2_52026, 1) && less(Value((num(get(d_52032->v, NM(81), SITE(78219))) - l_52035)), b_52027, 0)) && ((l_52035 + r_52036) > 6.0))) {
(void)({ const Value t115926 = out7_52028; ({ const Value t115927[] = {made(SHAPE(1415), {get(d_52032->v, NM(81), SITE(78220)), Value((num(get(d_52032->v, NM(81), SITE(78221))) - l_52035)), add(get(d_52032->v, NM(81), SITE(78222)), Value(r_52036)), top2_52033})}; invoke(t115926, NM(5), SITE(78223), t115927, uint32_t(1)); }); });
}
}
} }
return out7_52028;
}
// function 47048
Value w8289(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_52256 = c.fn->held_()[0]; const Value here3_52257 = c.fn->held_()[1]; const Value L2_52258 = c.fn->held_()[2]; const Value st4_52264 = c.fn->held_()[3]; const Value P14_52261 = c.fn->held_()[4]; const Value h4_52263 = c.fn->held_()[5];   
(void)({ const Value t116796 = c2_52256; invoke(t116796, NM(132), SITE(78890), nullptr, uint32_t(0)); });
(void)({ const Value t116797 = c2_52256; ({ const Value t116798[] = {Value(0.0), Value(0.7)}; invoke(t116797, NM(139), SITE(78891), t116798, uint32_t(2)); }); });
(void)({ const Value t116799 = c2_52256; ({ const Value t116800[] = {Value(0.0), Value(2.3)}; invoke(t116799, NM(138), SITE(78892), t116800, uint32_t(2)); }); });
(void)({ const Value t116801 = c2_52256; invoke(t116801, NM(136), SITE(78893), nullptr, uint32_t(0)); });
{
double F6_52296 = ({ Value t116805 = ({ const Value t116802[] = {get(here3_52257, NM(463), SITE(78894)), Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t116802, uint32_t(3)); }); Value t116806 = ({ const Value t116803[] = {get(L2_52258, NM(179), SITE(78895)), Value(0.4), Value(0.7)}; call(G.ease_28, undefined, t116803, uint32_t(3)); }); Jmax(Jmax(num(t116805), num(t116806)), num(({ const Value t116804[] = {st4_52264, Value(0.08), Value(0.18)}; call(G.ease_28, undefined, t116804, uint32_t(3)); }))); });
(void)({ const Value t116807 = c2_52256; ({ const Value t116808[] = {Value(0.0), Value((1.9 - (0.45 * F6_52296)))}; invoke(t116807, NM(153), SITE(78896), t116808, uint32_t(2)); }); });
(void)({ const Value t116809[] = {c2_52256, ({ const Value t116810[] = {Value(1.2), Value(0.15), Value(F6_52296)}; call(G.mix_26, undefined, t116810, uint32_t(3)); }), ({ const Value t116811[] = {Value(0.5), Value(1.05), Value(F6_52296)}; call(G.mix_26, undefined, t116811, uint32_t(3)); })}; call(G.awning_1291, undefined, t116809, uint32_t(3)); });
(void)({ const Value t116814 = ({ const Value t116812[] = {(less(({ const Value t116813[] = {Value(4.0)}; call(h4_52263, undefined, t116813, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P14_52261, undefined, t116812, uint32_t(1)); }); set(c2_52256, NM(49), t116814, SITE(78897)); t116814; });
(void)({ const Value t116815 = c2_52256; invoke(t116815, NM(134), SITE(78898), nullptr, uint32_t(0)); });
(void)({ const Value t116816 = c2_52256; invoke(t116816, NM(136), SITE(78899), nullptr, uint32_t(0)); });
}
return undefined;
}
// side7 47414
Value f8320(double d_52476, double k_52477, Value hs_52462, double m3_52449, Value K_52439, Value q2_52440, Value time_52446, Value z_52448, double slim2_52455, double H5_52451, double tip2_52454, Value G14_52450) { if (missing(k_52477)) k_52477 = 1.0; 
return ({ const Value t117440 = hs_52462; ({ const Value t117441[] = {Value(function(w8321, "", 1, {Value(d_52476), Value(k_52477), Value(m3_52449), K_52439, q2_52440, time_52446, z_52448, Value(slim2_52455), Value(H5_52451), Value(tip2_52454), G14_52450}, 2))}; invoke(t117440, NM(41), SITE(79424), t117441, uint32_t(1)); }); });
}
// begin 47571
Value w8332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_52539 = c[0]; Value L2_52540 = c[1]; Value time_52541 = c[2]; Value s2_52542 = c[3]; 
Value dt_52543 = (equal(get(self, NM(94), SITE(79481)), null) ? Value(0.0) : ({ const Value t117527[] = {Value((num(time_52541) - num(get(self, NM(94), SITE(79480))))), Value(0.0), Value(0.2)}; call(G.clamp_25, undefined, t117527, uint32_t(3)); }));
if ((less(dt_52543, Value(0.0), 1) && less(dt_52543, Value(0.2), 0))) {
{
(void)({ const Value t117531 = ({ Value t117530 = ({ const Value t117528 = get(self, NM(925), SITE(79482)); !t117528.none() ? t117528 : Value((1.0 / 60.0)); }); add(t117530, Value(((num(dt_52543) - num(({ const Value t117529 = get(self, NM(925), SITE(79483)); !t117529.none() ? t117529 : Value((1.0 / 60.0)); }))) * 0.04))); }); set(self, NM(925), t117531, SITE(79484)); t117531; });
(void)({ const Value t117534 = ({ const Value t117532[] = {({ Value t117533 = get(self, NM(863), SITE(79485)); add(t117533, Value(((less(get(self, NM(925), SITE(79486)), Value(0.0215), 1) ? (-0.3) : 0.12) * num(dt_52543)))); }), Value(0.35), Value(1.0)}; call(G.clamp_25, undefined, t117532, uint32_t(3)); }); set(self, NM(863), t117534, SITE(79487)); t117534; });
}
}
(void)({ const Value t117535 = dt_52543; set(self, NM(2273), t117535, SITE(79488)); t117535; });
(void)({ const Value t117536 = time_52541; set(self, NM(94), t117536, SITE(79489)); t117536; });
(void)({ const Value t117537 = s2_52542; set(self, NM(81), t117537, SITE(79490)); t117537; });
(void)({ const Value t117538 = here3_52539; set(self, NM(91), t117538, SITE(79491)); t117538; });
(void)({ const Value t117539 = L2_52540; set(self, NM(190), t117539, SITE(79492)); t117539; });
(void)({ const Value t117540 = self; const Value t117542 = get(t117540, NM(1197), SITE(79493)); const Value t117543 = add(t117542, Value((num(get(here3_52539, NM(237), SITE(79494))) * num(dt_52543)))); set(t117540, NM(1197), t117543, SITE(79495)); t117543; });
(void)({ const Value t117544 = self; const Value t117546 = get(t117544, NM(1819), SITE(79496)); const Value t117547 = add(t117546, Value((num(dt_52543) * (less(get(here3_52539, NM(856), SITE(79499)), Value(0.5), 1) ? (1.3 + ({ double t117548 = (1.1 * num(get(here3_52539, NM(856), SITE(79497)))); (t117548 * num(get(here3_52539, NM(1187), SITE(79498)))); })) : 8.5)))); set(t117544, NM(1819), t117547, SITE(79500)); t117547; });
Value day17_52544 = get(L2_52540, NM(223), SITE(79501)); double r_52545 = ({ Value t117549 = get(here3_52539, NM(69), SITE(79502)); (num(t117549) * (1.0 - num(get(here3_52539, NM(856), SITE(79503))))); }); double sn_52546 = ({ Value t117550 = get(here3_52539, NM(69), SITE(79504)); (num(t117550) * num(get(here3_52539, NM(856), SITE(79505)))); });
Value heavy_52547 = ({ const Value t117551[] = {here3_52539}; call(G.heavyOf_1302, undefined, t117551, uint32_t(1)); }); Value sand3_52548 = get(here3_52539, NM(163), SITE(79506)); Value fog_52549 = ({ const Value t117552[] = {get(here3_52539, NM(1154), SITE(79507)), Value(0.15), Value(0.8)}; call(G.ease_28, undefined, t117552, uint32_t(3)); });
(void)({ const Value t117553 = heavy_52547; set(self, NM(562), t117553, SITE(79508)); t117553; });
(void)({ const Value t117554 = fog_52549; set(self, NM(805), t117554, SITE(79509)); t117554; });
(void)({ day17_52544; undefined; });
(void)({ r_52545; undefined; });
(void)({ sand3_52548; undefined; });
(void)({ const Value t117555 = get(here3_52539, NM(634), SITE(79510)); set(self, NM(2726), t117555, SITE(79511)); t117555; });
(void)({ const double t117559 = ({ double t117558 = Jpow(num(({ const Value t117556[] = {Value((({ double t117557 = std::fabs(num(get(here3_52539, NM(237), SITE(79512)))); Jmax(t117557, (0.5 * num(get(here3_52539, NM(285), SITE(79513))))); }) / 30.0)), Value(0.0), Value(1.15)}; call(G.clamp_25, undefined, t117556, uint32_t(3)); })), 1.3); (t117558 * (less(get(here3_52539, NM(237), SITE(79514)), Value(0.0), 1) ? (-1.0) : 1.0)); }); set(self, NM(2137), Value(t117559), SITE(79515)); t117559; });
(void)({ const double t117560 = sn_52546; set(self, NM(2727), Value(t117560), SITE(79516)); t117560; });
(void)({ const Value t117562 = ({ const Value t117561 = get(here3_52539, NM(1175), SITE(79517)); truthy(t117561) ? t117561 : Value(0.0); }); set(self, NM(1175), t117562, SITE(79518)); t117562; });
{
Value q2_52550 = get(get(get(get(self, NM(32), SITE(79519)), NM(383), SITE(79520)), NM(336), SITE(79521)), NM(212), SITE(79522));
(void)({ const double t117564 = (1.0 + (num(({ const Value t117563[] = {q2_52550, Value(2.0), Value(22.0)}; call(G.ease_28, undefined, t117563, uint32_t(3)); })) * 0.9)); set(self, NM(1384), Value(t117564), SITE(79523)); t117564; });
(void)({ const double t117566 = (1.1 * num(({ const Value t117565[] = {q2_52550, Value(2.0), Value(24.0)}; call(G.ease_28, undefined, t117565, uint32_t(3)); }))); set(self, NM(354), Value(t117566), SITE(79524)); t117566; });
}
(void)({ const Value t117567 = get(self, NM(1010), SITE(79525)); ({ const Value t117568[] = {dt_52543, here3_52539}; invoke(t117567, NM(2270), SITE(79526), t117568, uint32_t(2)); }); });
(void)({ const bool t117569 = true; set(self, NM(1313), Value(t117569), SITE(79527)); t117569; });
return undefined;
}
// function 47998
Value w8367(const Call& c) { Globals& G = *now_; (void)c;   const Value PY_52902 = c.fn->held_()[0]; const Value world_52903 = c.fn->held_()[1]; const Value o_52914 = c.fn->held_()[2]; const Value z_52915 = c.fn->held_()[3]; const Value time_52906 = c.fn->held_()[4]; const Value c2_52896 = c.fn->held_()[5]; const Value x_52917 = c.fn->held_()[6]; const double m3_52916 = num(c.fn->held_()[7]); const double big3_52918 = num(c.fn->held_()[8]); const Value cloud_52912 = c.fn->held_()[9]; const double a2_52919 = num(c.fn->held_()[10]);   
Value y_52920 = ({ const Value t118254[] = {({ const Value t118255 = world_52903; ({ const Value t118256[] = {get(o_52914, NM(81), SITE(80149))}; invoke(t118255, NM(338), SITE(80150), t118256, uint32_t(1)); }); }), z_52915}; call(PY_52902, undefined, t118254, uint32_t(2)); });
{ double j_52921 = 0.0;
for (; (j_52921 < 4.0); (j_52921 = (j_52921 + 1.0))) {
{
Value go4_52922 = ({ double t118261 = ({ double t118259 = (num(time_52906) * 2.0); (t118259 * (0.8 + (0.4 * num(({ const Value t118258[] = {Value(j_52921), Value(91.0)}; call(G.hash_29, undefined, t118258, uint32_t(2)); }))))); }); add(Value(t118261), ({ const Value t118260[] = {Value(j_52921), Value(92.0)}; call(G.hash_29, undefined, t118260, uint32_t(2)); })); }); Value u_52923 = ({ const Value t118262[] = {go4_52922}; call(G.frac2_1294, undefined, t118262, uint32_t(1)); }); Value w_52924 = ({ const Value t118263[] = {Value(j_52921), Value(93.0), Value(std::floor(num(go4_52922)))}; call(G.hash_29, undefined, t118263, uint32_t(3)); });
(void)({ double t118267 = (num(x_52917) - (({ Value t118264 = get(o_52914, NM(85), SITE(80151)); (num(t118264) * (0.6 + ((num(u_52923) * num(get(o_52914, NM(141), SITE(80152)))) * 0.16))); }) * m3_52916)); double t118268 = (num(y_52920) - ((({ double t118265 = (0.15 + (0.2 * num(w_52924))); (t118265 + ((0.4 + (0.6 * num(w_52924))) * num(u_52923))); }) * m3_52916) * big3_52918)); double t118269 = ((({ double t118266 = (0.55 + (0.5 * num(w_52924))); (t118266 + (num(add(Value(1.2), w_52924)) * num(u_52923))); }) * m3_52916) * big3_52918); double t118270 = (((0.5 + (0.8 * num(u_52923))) * m3_52916) * big3_52918); f1825(c2_52896, Value(t118267), Value(t118268), Value(t118269), Value(t118270), cloud_52912, Value(((0.42 * (1.0 - num(u_52923))) * a2_52919))); });
}
} }
return undefined;
}
// squeeze 48978
Value w8426(const Call& c) { Globals& G = *now_; (void)c;     Value d_53521 = c[0]; 
(void)(d_53521 = Value(({ Value t119234 = d_53521; (num(t119234) - ({ double t119233 = G.TAU28_1314; (t119233 * Jround(({ Value t119232 = d_53521; (num(t119232) / G.TAU28_1314); }))); })); })));
double a2_53522 = ({ double t119235 = std::fabs(num(d_53521)); (t119235 / G.RAD6_1315); });
return Value(({ double t119238 = (({ double t119236 = Jsign(num(d_53521)); (t119236 * G.RAD6_1315); }) * a2_53522); (t119238 * (0.27 + (0.73 * num(({ const Value t119237[] = {Value(a2_53522), Value(88.0), Value(180.0)}; call(G.ease_28, undefined, t119237, uint32_t(3)); }))))); }));
}
// swing 48983
Value w8427(const Call& c) { Globals& G = *now_; (void)c;     Value sky2_53523 = c[0]; Value view10_53524 = c[1]; 
return ({ Obj* t119239 = object(4); copyInto(t119239, sky2_53523); t119239->put(NM(222), ({ Obj* t119240 = object(3); copyInto(t119240, get(sky2_53523, NM(222), SITE(80800))); t119240->put(NM(1585), get(get(sky2_53523, NM(222), SITE(80801)), NM(293), SITE(80802))); t119240->put(NM(293), add(view10_53524, ({ const Value t119241[] = {Value((num(get(get(sky2_53523, NM(222), SITE(80803)), NM(293), SITE(80804))) - num(view10_53524)))}; call(G.squeeze_1362, undefined, t119241, uint32_t(1)); }))); Value{t119240}; })); t119239->put(NM(291), ({ Obj* t119242 = object(2); copyInto(t119242, get(sky2_53523, NM(291), SITE(80805))); t119242->put(NM(293), add(view10_53524, ({ const Value t119243[] = {Value((num(get(get(sky2_53523, NM(291), SITE(80806)), NM(293), SITE(80807))) - num(view10_53524)))}; call(G.squeeze_1362, undefined, t119243, uint32_t(1)); }))); Value{t119242}; })); t119239->put(NM(488), ({ Value t119245; t119245 = ({ const Value t119246 = get(sky2_53523, NM(488), SITE(80808)); if (t119246.none()) goto L119244; ({ const Value t119247[] = {Value(function(w8428, "", 1, {view10_53524}, 2))}; invoke(t119246, NM(41), SITE(80809), t119247, uint32_t(1)); }); }); L119244: t119245; })); Value{t119239}; });
}
// mat5 54655
Value f8573(Value q2_54518, Value a2_54519, Value css11_54513, Value mixc12_54514, Value K_54511, Value z_54512, Value L2_54515, double dark4_54516) { if (missing(a2_54519)) a2_54519 = Value(1.0); 
return ({ const Value t121688[] = {({ const Value t121689[] = {({ const Value t121690 = K_54511; ({ const Value t121691[] = {z_54512, ({ const Value t121692 = L2_54515; ({ const Value t121693[] = {q2_54518}; invoke(t121692, NM(229), SITE(82354), t121693, uint32_t(1)); }); })}; invoke(t121690, NM(248), SITE(82355), t121691, uint32_t(2)); }); }), get(L2_54515, NM(62), SITE(82356)), Value(dark4_54516)}; call(mixc12_54514, undefined, t121689, uint32_t(3)); }), a2_54519}; call(css11_54513, undefined, t121688, uint32_t(2)); });
}
Value w8573(const Call& c) { (void)c; const Value css11_54513 = c.fn->held_()[0]; const Value mixc12_54514 = c.fn->held_()[1]; const Value K_54511 = c.fn->held_()[2]; const Value z_54512 = c.fn->held_()[3]; const Value L2_54515 = c.fn->held_()[4]; const double dark4_54516 = num(c.fn->held_()[5]); return Value(f8573(c[0], c[1], css11_54513, mixc12_54514, K_54511, z_54512, L2_54515, dark4_54516)); }
// function 54785
Value w8602(const Call& c) { (void)c;   const Value s2_54634 = c.fn->held_()[0];  Value i_54635 = c[0]; 
return ({ const Value t121957[] = {({ const Value t121958 = s2_54634; ({ const Value t121959[] = {i_54635, add(i_54635, Value(2.0))}; invoke(t121958, NM(187), SITE(82536), t121959, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(82535)), undefined, t121957, uint32_t(2)); });
}
// ashore 55373
Value w8668(const Call& c) { (void)c;     Value f3_54951 = c[0]; 
return ({ const Value t122673 = global(NM(2), SITE(82972)); ({ const Value t122674[] = {Value(function(w8669, "", 3, {f3_54951}, 2)), made(SHAPE(755), {f3_54951})}; invoke(t122673, NM(400), SITE(82973), t122674, uint32_t(2)); }); });
}
// shape6 56139
Value w8757(const Call& c) { (void)c;     Value up6_55303 = c[0]; Value down5_55304 = c[1]; Value flat9_55305 = c[2]; Value tall_55306 = c[3]; 
return Value(function(w8758, "", 5, {up6_55303, down5_55304, flat9_55305, tall_55306}, 2));
}
// shop 56448
Value w8776(const Call& c) { (void)c;     Value K_55352 = c[0]; Value i_55353 = c[1]; Value B8_55354 = c[2]; Value T4_55355 = c[3]; 
const Value t123433 = K_55352; needObject(t123433); Value c2_55356 = get(t123433, NM(99), SITE(83455)); Value css11_55357 = get(t123433, NM(188), SITE(83456));
(void)({ Value t123438 = ({ const Value t123434 = B8_55354; ({ const Value t123435[] = {Value((-9.4))}; invoke(t123434, NM(76), SITE(83457), t123435, uint32_t(1)); }); }); Value t123439 = ({ const Value t123436 = B8_55354; ({ const Value t123437[] = {Value(0.0)}; invoke(t123436, NM(198), SITE(83458), t123437, uint32_t(1)); }); }); Value t123440 = get(B8_55354, NM(191), SITE(83459)); f194(K_55352, t123438, t123439, t123440, made(SHAPE(1464), {Value(13.0), Value(2.0), get(i_55353, NM(72), SITE(83460)), Value(true), Value(true), Value(true)})); });
(void)({ const Value t123441 = B8_55354; ({ const Value t123442[] = {Value((-9.4)), Value(0.0), Value(13.0), Value(2.6), ({ const Value t123443 = T4_55355; ({ const Value t123444[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t123443, NM(601), SITE(83461), t123444, uint32_t(1)); }); })}; invoke(t123441, NM(227), SITE(83462), t123442, uint32_t(5)); }); });
(void)({ const Value t123445 = T4_55355; ({ const Value t123446[] = {B8_55354}; invoke(t123445, NM(392), SITE(83463), t123446, uint32_t(1)); }); });
(void)({ const Value t123447 = c2_55356; invoke(t123447, NM(54), SITE(83464), nullptr, uint32_t(0)); });
(void)({ const Value t123448 = B8_55354; ({ const Value t123449[] = {Value(4.2), Value(0.0), Value(7.2), Value(3.0), ({ const Value t123450 = T4_55355; ({ const Value t123451[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t123450, NM(601), SITE(83465), t123451, uint32_t(1)); }); })}; invoke(t123448, NM(227), SITE(83466), t123449, uint32_t(5)); }); });
(void)({ const Value t123452 = B8_55354; ({ const Value t123453[] = {listed({listed({Value(3.8), Value(2.9)}), listed({Value(4.6), Value(4.3)}), listed({Value(11.0), Value(4.3)}), listed({Value(11.8), Value(2.9)})}), ({ const Value t123454 = T4_55355; ({ const Value t123455[] = {(less(get(K_55352, NM(300), SITE(83467)), Value(0.4), 1) ? listed({Value(214.0), Value(220.0), Value(226.0)}) : listed({Value(104.0), Value(80.0), Value(62.0)}))}; invoke(t123454, NM(601), SITE(83468), t123455, uint32_t(1)); }); })}; invoke(t123452, NM(242), SITE(83469), t123453, uint32_t(2)); }); });
for (Walk t123456(listed({Value(5.0), Value(7.4)})); t123456.next();) { Value x_55358 = t123456.now();
{
(void)({ const Value t123457 = B8_55354; ({ const Value t123458[] = {x_55358, Value(0.9), Value(1.7), Value(1.3), ({ const Value t123459 = T4_55355; ({ const Value t123460[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t123459, NM(601), SITE(83470), t123460, uint32_t(1)); }); })}; invoke(t123457, NM(227), SITE(83471), t123458, uint32_t(5)); }); });
(void)({ const Value t123461 = B8_55354; ({ const Value t123462[] = {x_55358, Value(0.9), Value(1.7), Value(1.3), ({ const Value t123463 = T4_55355; ({ const Value t123464[] = {Value(0.9)}; invoke(t123463, NM(280), SITE(83472), t123464, uint32_t(1)); }); }), Value(false)}; invoke(t123461, NM(227), SITE(83473), t123462, uint32_t(6)); }); });
(void)({ const Value t123465 = B8_55354; ({ const Value t123466[] = {listed({listed({listed({add(x_55358, Value(0.85)), Value(0.9)}), listed({add(x_55358, Value(0.85)), Value(2.2)})}), listed({listed({x_55358, Value(1.6)}), listed({add(x_55358, Value(1.7)), Value(1.6)})})}), Value(1.0), Value(0.9)}; invoke(t123465, NM(205), SITE(83474), t123466, uint32_t(3)); }); });
for (Walk t123467(listed({Value(0.0), Value(1.0)})); t123467.next();) { Value s2_55359 = t123467.now();
(void)({ const Value t123468 = B8_55354; ({ const Value t123469[] = {listed({listed({add(x_55358, Value((num(s2_55359) * 1.7))), Value(0.9)}), listed({add(x_55358, Value((num(s2_55359) * 1.7))), Value(2.2)}), listed({add(x_55358, Value((truthy(s2_55359) ? 1.2 : 0.5))), Value(2.2)}), listed({add(x_55358, Value((truthy(s2_55359) ? 1.5 : 0.2))), Value(0.9)})}), ({ const Value t123470 = T4_55355; ({ const Value t123471[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t123470, NM(601), SITE(83475), t123471, uint32_t(1)); }); }), Value(false), Value(0.85)}; invoke(t123468, NM(242), SITE(83476), t123469, uint32_t(4)); }); });
}
(void)({ const Value t123472 = B8_55354; ({ const Value t123473[] = {Value((num(x_55358) - 0.5)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t123474 = T4_55355; ({ const Value t123475[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t123474, NM(601), SITE(83477), t123475, uint32_t(1)); }); })}; invoke(t123472, NM(227), SITE(83478), t123473, uint32_t(5)); }); });
(void)({ const Value t123476 = B8_55354; ({ const Value t123477[] = {add(x_55358, Value(1.78)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t123478 = T4_55355; ({ const Value t123479[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t123478, NM(601), SITE(83479), t123479, uint32_t(1)); }); })}; invoke(t123476, NM(227), SITE(83480), t123477, uint32_t(5)); }); });
}
}
(void)({ const Value t123480 = B8_55354; ({ const Value t123481[] = {Value(9.7), Value(0.0), Value(1.0), Value(2.1), ({ const Value t123482 = T4_55355; ({ const Value t123483[] = {listed({Value(92.0), Value(64.0), Value(44.0)})}; invoke(t123482, NM(601), SITE(83481), t123483, uint32_t(1)); }); })}; invoke(t123480, NM(227), SITE(83482), t123481, uint32_t(5)); }); });
(void)({ const Value t123484 = B8_55354; ({ const Value t123485[] = {Value((-5.1)), Value(2.5), Value(3.4), Value(0.52), ({ const Value t123486 = T4_55355; ({ const Value t123487[] = {listed({Value(70.0), Value(50.0), Value(36.0)})}; invoke(t123486, NM(601), SITE(83483), t123487, uint32_t(1)); }); })}; invoke(t123484, NM(227), SITE(83484), t123485, uint32_t(5)); }); });
(void)({ const Value t123488 = B8_55354; ({ const Value t123489[] = {({ Value t123490 = listed({TX(6617), TX(6618), TX(6619)}); element(t123490, Jmod(num(get(i_55353, NM(72), SITE(83485))), 3.0)); }), Value((-4.9)), Value(2.61), Value(0.46), ({ const Value t123491[] = {listed({Value(238.0), Value(228.0), Value(204.0)}), Value(0.95)}; call(css11_55357, undefined, t123491, uint32_t(2)); }), Value(700.0)}; invoke(t123488, NM(60), SITE(83486), t123489, uint32_t(6)); }); });
{ double e_55360 = 0.0;
for (; (e_55360 < 5.0); (e_55360 = (e_55360 + 1.0))) {
{ double q2_55361 = 0.0;
for (; ({ double t123494 = q2_55361; (t123494 < (3.0 - double(i32(e_55360) & i32(1.0)))); }); (q2_55361 = (q2_55361 + 1.0))) {
{
(void)({ const Value t123495 = c2_55356; invoke(t123495, NM(132), SITE(83487), nullptr, uint32_t(0)); });
(void)({ const Value t123496 = c2_55356; ({ const Value t123497[] = {({ const Value t123498 = B8_55354; ({ const Value t123499[] = {Value((12.4 + (e_55360 * 0.32)))}; invoke(t123498, NM(76), SITE(83488), t123499, uint32_t(1)); }); }), ({ const Value t123500 = B8_55354; ({ const Value t123501[] = {Value((0.16 + (q2_55361 * 0.3)))}; invoke(t123500, NM(198), SITE(83489), t123501, uint32_t(1)); }); }), Value((0.15 * num(get(B8_55354, NM(191), SITE(83490))))), Value(0.0), Value(7.0)}; invoke(t123496, NM(146), SITE(83491), t123497, uint32_t(5)); }); });
(void)({ const Value t123505 = ({ const Value t123502[] = {({ const Value t123503 = T4_55355; ({ const Value t123504[] = {listed({Value(156.0), Value(116.0), Value(78.0)})}; invoke(t123503, NM(601), SITE(83492), t123504, uint32_t(1)); }); })}; call(css11_55357, undefined, t123502, uint32_t(1)); }); set(c2_55356, NM(49), t123505, SITE(83493)); t123505; });
(void)({ const Value t123506 = c2_55356; invoke(t123506, NM(134), SITE(83494), nullptr, uint32_t(0)); });
(void)({ const Value t123507 = get(T4_55355, NM(196), SITE(83495)); set(c2_55356, NM(131), t123507, SITE(83496)); t123507; });
(void)({ const double t123508 = 0.6; set(c2_55356, NM(135), Value(t123508), SITE(83497)); t123508; });
(void)({ const Value t123509 = c2_55356; invoke(t123509, NM(136), SITE(83498), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ Value t123514 = ({ const Value t123510 = B8_55354; ({ const Value t123511[] = {Value((-11.4))}; invoke(t123510, NM(76), SITE(83499), t123511, uint32_t(1)); }); }); Value t123515 = ({ const Value t123512 = B8_55354; ({ const Value t123513[] = {Value(0.0)}; invoke(t123512, NM(198), SITE(83500), t123513, uint32_t(1)); }); }); Value t123516 = get(B8_55354, NM(191), SITE(83501)); f193(K_55352, t123514, t123515, t123516, 7.0, get(i_55353, NM(72), SITE(83502))); });
(void)({ const Value t123517 = c2_55356; invoke(t123517, NM(61), SITE(83503), nullptr, uint32_t(0)); });
return undefined;
}
// prickly 56704
Value w8811(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55519 = c[0]; 
Value m3_55520 = Value(array());
for (Walk t123800(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t123800.next();) { Value d_55533 = t123800.now();
(void)({ double t123802 = (num(d_55533) * 0.22); double t123803 = (num(d_55533) * 0.5); double t123804 = (0.22 + (0.06 * num(({ const Value t123801[] = {s2_55519, add(d_55533, Value(5.0))}; call(G.hash_29, undefined, t123801, uint32_t(2)); })))); f8812(t123802, 0.0, t123803, t123804, (truthy(d_55533) ? 1.0 : 2.0), m3_55520, s2_55519); });
}
return ({ const Value t123805[] = {({ const Value t123806[] = {m3_55520}; call(G.many_1575, undefined, t123806, uint32_t(1)); }), Value(0.62)}; call(G.low3_1576, undefined, t123805, uint32_t(2)); });
}
// sunSide 56906
Value w8831(const Call& c) { (void)c;     Value K_55589 = c[0]; 
double d_55590 = ({ Value t123899 = get(get(get(K_55589, NM(287), SITE(83687)), NM(222), SITE(83688)), NM(293), SITE(83689)); (num(t123899) - (num(({ const Value t123897 = get(K_55589, NM(90), SITE(83690)); ({ const Value t123898[] = {get(K_55589, NM(81), SITE(83691))}; invoke(t123897, NM(384), SITE(83692), t123898, uint32_t(1)); }); })) - (M_PI / 2.0))); });
return Value(((std::sin(d_55590) >= 0.0) ? 1.0 : (-1.0)));
}
// reservoir 58340
Value w8945(const Call& c) { Globals& G = *now_; (void)c;     Value sd_56290 = c[0]; Value X_56291 = c[1]; 
return Value(({ double t126233 = (520.0 + (300.0 * num(({ const Value t126231[] = {sd_56290, Value(1426.0), Value((num(X_56291) / 2600.0))}; call(G.noise_30, undefined, t126231, uint32_t(3)); })))); (t126233 + (60.0 * num(({ const Value t126232[] = {sd_56290, Value(1427.0), Value((num(X_56291) / 500.0))}; call(G.noise_30, undefined, t126232, uint32_t(3)); })))); }));
}
// edge3 59718
Value w9050(const Call& c) { Globals& G = *now_; (void)c;     Value sd_56636 = c[0]; Value X_56637 = c[1]; 
Value q2_56638 = ({ Value t126678 = ({ const Value t126676[] = {sd_56636, Value(1961.0), Value((num(X_56637) / 760.0))}; call(G.noise_30, undefined, t126676, uint32_t(3)); }); add(t126678, Value((0.35 * num(({ const Value t126677[] = {sd_56636, Value(1962.0), Value((num(X_56637) / 190.0))}; call(G.noise_30, undefined, t126677, uint32_t(3)); }))))); });
return Value((less(q2_56638, Value((-0.34)), 1) ? 56.0 : ({ double t126681 = (56.0 + (290.0 * num(({ const Value t126679[] = {Value(((-0.34) - num(q2_56638))), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t126679, uint32_t(3)); })))); (t126681 + (14.0 * num(({ const Value t126680[] = {sd_56636, Value(1963.0), Value((num(X_56637) / 60.0))}; call(G.noise_30, undefined, t126680, uint32_t(3)); })))); })));
}
// needle 60626
Value w9126(const Call& c) { Globals& G = *now_; (void)c;     Value K_57069 = c[0]; Value i_57070 = c[1]; Value T4_57071 = c[2]; 
double g_57072 = Jmin(1.0, ((158.0 / num(get(T4_57071, NM(191), SITE(86011)))) / 260.0)); Value P14_57073 = ({ const Value t127646[] = {K_57069, T4_57071, made(SHAPE(1143), {Value(g_57072)})}; call(G.kit3_1717, undefined, t127646, uint32_t(3)); }); Value q2_57074 = listed({Value(212.0), Value(208.0), Value(200.0)});
(void)({ const Value t127647 = P14_57073; ({ const Value t127648[] = {listed({listed({Value((-15.0)), Value((-30.0))}), listed({Value((-6.0)), Value(60.0)}), listed({Value((-5.0)), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))})}), q2_57074}; invoke(t127647, NM(203), SITE(86012), t127648, uint32_t(2)); }); });
(void)({ const Value t127649 = P14_57073; ({ const Value t127650[] = {listed({listed({Value(1.0), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))}), listed({Value(4.0), Value((-30.0))})}), Value(0.18)}; invoke(t127649, NM(210), SITE(86013), t127650, uint32_t(2)); }); });
(void)({ const Value t127651 = P14_57073; ({ const Value t127652[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(200.0)})})}), listed({Value(170.0), Value(166.0), Value(160.0)}), Value(0.9)}; invoke(t127651, NM(205), SITE(86014), t127652, uint32_t(3)); }); });
(void)({ const Value t127653 = P14_57073; ({ const Value t127654[] = {listed({listed({Value((-5.0)), Value(196.0)}), listed({Value((-20.0)), Value(210.0)}), listed({Value((-21.0)), Value(222.0)}), listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)}), listed({Value(21.0), Value(222.0)}), listed({Value(20.0), Value(210.0)}), listed({Value(5.0), Value(196.0)})}), listed({Value(190.0), Value(190.0), Value(190.0)})}; invoke(t127653, NM(203), SITE(86015), t127654, uint32_t(2)); }); });
(void)({ const Value t127655 = P14_57073; ({ const Value t127656[] = {Value((-19.0)), Value(212.0), Value(9.0), Value(2.0), Value(4.3), Value(5.0), Value(3.4), Value(3.0), get(i_57070, NM(72), SITE(86016)), made(SHAPE(405), {Value(1.0), Value(0.95)})}; invoke(t127655, NM(214), SITE(86017), t127656, uint32_t(10)); }); });
(void)({ const Value t127657 = P14_57073; ({ const Value t127658[] = {listed({listed({Value((-2.4)), Value(230.0)}), listed({Value((-0.8)), Value(262.0)}), listed({Value(0.8), Value(262.0)}), listed({Value(2.4), Value(230.0)})}), q2_57074}; invoke(t127657, NM(203), SITE(86018), t127658, uint32_t(2)); }); });
if (less(get(get(K_57069, NM(190), SITE(86019)), NM(179), SITE(86020)), Value(0.02), 1)) {
{
Value C3_57075 = ({ const Value t127659[] = {K_57069, Value(3.0), Value(18.0)}; call(G.hue_1652, undefined, t127659, uint32_t(3)); });
(void)({ const Value t127660 = P14_57073; ({ const Value t127661[] = {listed({listed({listed({Value((-20.0)), Value(210.0)}), listed({Value(20.0), Value(210.0)})}), listed({listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)})})}), ({ const Value t127662 = K_57069; ({ const Value t127663[] = {C3_57075, Value((0.9 * num(get(get(K_57069, NM(190), SITE(86021)), NM(179), SITE(86022)))))}; invoke(t127662, NM(188), SITE(86023), t127663, uint32_t(2)); }); }), Value(2.0)}; invoke(t127660, NM(205), SITE(86024), t127661, uint32_t(3)); }); });
(void)({ const Value t127664 = P14_57073; ({ const Value t127665[] = {Value(0.0), Value(218.0), Value(46.0), C3_57075, Value(0.24)}; invoke(t127664, NM(219), SITE(86025), t127665, uint32_t(5)); }); });
}
}
(void)({ const Value t127666 = P14_57073; ({ const Value t127667[] = {Value(0.0), Value(262.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.95)}; invoke(t127666, NM(217), SITE(86026), t127667, uint32_t(5)); }); });
return undefined;
}
// guitar 61899
Value w9257(const Call& c) { Globals& G = *now_; (void)c;     Value K_57864 = c[0]; Value q2_57865 = c[1]; Value T4_57866 = c[2]; 
Value P14_57867 = f89(K_57864, T4_57866, undefined);
(void)({ const Value t129861[] = {P14_57867, Value(0.0), Value((-0.2)), Value(2.2), Value(0.75), get(q2_57865, NM(78), SITE(87413))}; call(G.rockOf_1754, undefined, t129861, uint32_t(6)); });
(void)({ const Value t129862[] = {K_57864, q2_57865, Value(0.0), made(SHAPE(1509), {Value(1.0), TX(735), TX(734), Value(1.0), Value(2.0), TX(7024)})}; call(G.doer_1745, undefined, t129862, uint32_t(4)); });
(void)({ const Value t129863[] = {K_57864, q2_57865, Value(2.6), made(SHAPE(2), {TX(847), Value((-1.0))}), Value(1.0)}; call(G.one4_1743, undefined, t129863, uint32_t(5)); });
if (less(get(get(K_57864, NM(190), SITE(87414)), NM(179), SITE(87415)), Value(0.5), 1)) {
(void)({ const Value t129864[] = {K_57864, P14_57867, Value(1.7), Value(0.0), Value(0.7)}; call(G.fire_1755, undefined, t129864, uint32_t(5)); });
}
return undefined;
}
// busker 62108
Value w9280(const Call& c) { Globals& G = *now_; (void)c;     Value K_57988 = c[0]; Value q2_57989 = c[1]; Value T4_57990 = c[2]; 
if (less(get(get(K_57988, NM(91), SITE(87573)), NM(69), SITE(87574)), Value(0.3), 1)) {
return undefined;
}
Value P14_57991 = f89(K_57988, T4_57990, undefined);
(void)({ const Value t130121[] = {K_57988, q2_57989, Value(0.0), made(SHAPE(1452), {Value(1.0), TX(608), Value(2.0), TX(6627)})}; call(G.one4_1743, undefined, t130121, uint32_t(4)); });
(void)({ const Value t130122 = P14_57991; ({ const Value t130123[] = {Value(0.28), Value(1.05), Value(0.3), Value(0.2), listed({Value(196.0), Value(130.0), Value(70.0)})}; invoke(t130122, NM(208), SITE(87575), t130123, uint32_t(5)); }); });
(void)({ const Value t130124 = P14_57991; ({ const Value t130125[] = {listed({listed({listed({Value(0.5), Value(1.1)}), listed({Value(1.1), Value(1.45)})})}), listed({Value(110.0), Value(76.0), Value(52.0)}), Value(1.6)}; invoke(t130124, NM(205), SITE(87576), t130125, uint32_t(3)); }); });
(void)({ const Value t130126 = P14_57991; ({ const Value t130127[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.9), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t130126, NM(204), SITE(87577), t130127, uint32_t(5)); }); });
(void)({ const Value t130128 = P14_57991; ({ const Value t130129[] = {listed({listed({Value(1.0), Value(0.1)}), listed({Value(1.2), Value(0.35)}), listed({Value(2.2), Value(0.35)}), listed({Value(2.4), Value(0.1)})}), listed({Value(90.0), Value(60.0), Value(44.0)})}; invoke(t130128, NM(203), SITE(87578), t130129, uint32_t(2)); }); });
{ double e_57992 = 0.0;
for (; (e_57992 < 3.0); (e_57992 = (e_57992 + 1.0))) {
(void)({ const Value t130131[] = {K_57988, q2_57989, Value((3.0 + (e_57992 * 1.0))), made(SHAPE(175), {Value((-1.0)), ((e_57992 == 1.0) ? TX(606) : ({ 0.0; undefined; }))}), Value((1.0 + e_57992))}; call(G.one4_1743, undefined, t130131, uint32_t(5)); });
} }
return undefined;
}
// swimmers 62289
Value w9298(const Call& c) { Globals& G = *now_; (void)c;     Value K_58090 = c[0]; Value q2_58091 = c[1]; Value T4_58092 = c[2]; 
if (!truthy(({ const Value t130413[] = {K_58090, q2_58091}; call(G.byWater_1738, undefined, t130413, uint32_t(2)); }))) {
return undefined;
}
if (!truthy(({ const Value t130414[] = {K_58090}; call(G.out4_1740, undefined, t130414, uint32_t(1)); }))) {
return undefined;
}
Value P14_58093 = f89(K_58090, T4_58092, undefined);
{ double e_58094 = 0.0;
for (; (e_58094 < 3.0); (e_58094 = (e_58094 + 1.0))) {
{
(void)({ const Value t130416 = P14_58093; ({ const Value t130417[] = {Value(((-4.0) + (e_58094 * 2.7))), Value(0.0), Value(1.8), Value(0.07), ({ Value t130418 = listed({listed({Value(206.0), Value(80.0), Value(70.0)}), listed({Value(80.0), Value(140.0), Value(180.0)}), listed({Value(236.0), Value(200.0), Value(100.0)})}); element(t130418, e_58094); }), Value(false)}; invoke(t130416, NM(204), SITE(87746), t130417, uint32_t(6)); }); });
(void)({ const Value t130419[] = {K_58090, q2_58091, Value(((-3.0) + (e_58094 * 2.7))), made(SHAPE(1533), {((e_58094 == 1.0) ? TX(940) : TX(847)), TX(7048), Value((truthy(double(i32(e_58094) & i32(1.0))) ? (-1.0) : 1.0))}), Value(e_58094)}; call(G.one4_1743, undefined, t130419, uint32_t(5)); });
}
} }
(void)({ const Value t130420 = K_58090; ({ const Value t130421[] = {add(get(q2_58091, NM(81), SITE(87747)), Value(5.0)), get(q2_58091, NM(74), SITE(87748)), ({ const Value t130422[] = {K_58090, get(q2_58091, NM(78), SITE(87749)), made(SHAPE(1534), {Value(1.0), TX(7049), TX(940)})}; call(G.kids_271, undefined, t130422, uint32_t(3)); })}; invoke(t130420, NM(96), SITE(87750), t130421, uint32_t(3)); }); });
(void)({ const Value t130423 = P14_58093; ({ const Value t130424[] = {Value(5.8), Value(0.42), Value(0.42), listed({Value(236.0), Value(120.0), Value(90.0)})}; invoke(t130423, NM(207), SITE(87751), t130424, uint32_t(4)); }); });
(void)({ const Value t130425 = P14_58093; ({ const Value t130426[] = {Value(5.8), Value(0.42), Value(0.2), listed({Value(240.0), Value(232.0), Value(214.0)}), Value(false)}; invoke(t130425, NM(207), SITE(87752), t130426, uint32_t(5)); }); });
return undefined;
}
// function 62671
Value w9345(const Call& c) { (void)c;   const Value K_58330 = c.fn->held_()[0]; const Value q2_58331 = c.fn->held_()[1];  Value X12_58339 = c[0]; 
return ({ const Value t131013 = get(K_58330, NM(62), SITE(88108)); ({ const Value t131014[] = {X12_58339, get(q2_58331, NM(74), SITE(88109))}; invoke(t131013, NM(6), SITE(88110), t131014, uint32_t(2)); }); });
}
// ditchkids 62742
Value w9354(const Call& c) { Globals& G = *now_; (void)c;     Value K_58389 = c[0]; Value q2_58390 = c[1]; Value T4_58391 = c[2]; 
if (!truthy(({ const Value t131123[] = {K_58389}; call(G.out4_1740, undefined, t131123, uint32_t(1)); }))) {
return undefined;
}
Value P14_58392 = f89(K_58389, T4_58391, undefined);
(void)({ const Value t131124 = P14_58392; ({ const Value t131125[] = {listed({listed({Value((-5.6)), Value(0.02)}), listed({Value((-3.9)), Value(0.2)}), listed({Value((-1.0)), Value(0.26)}), listed({Value(2.2), Value(0.2)}), listed({Value(4.1), Value(0.1)}), listed({Value(3.2), Value((-0.12))}), listed({Value(0.4), Value((-0.2))}), listed({Value((-2.6)), Value((-0.14))})}), ({ const Value t131126 = K_58389; ({ const Value t131127[] = {({ const Value t131128 = K_58389; ({ const Value t131129[] = {get(get(K_58389, NM(190), SITE(88169)), NM(238), SITE(88170)), get(get(K_58389, NM(190), SITE(88171)), NM(62), SITE(88172)), Value(0.4)}; invoke(t131128, NM(189), SITE(88173), t131129, uint32_t(3)); }); })}; invoke(t131126, NM(188), SITE(88174), t131127, uint32_t(1)); }); }), Value(false)}; invoke(t131124, NM(203), SITE(88175), t131125, uint32_t(3)); }); });
{ double e_58393 = 0.0;
for (; (e_58393 < 2.0); (e_58393 = (e_58393 + 1.0))) {
{
double a2_58394 = ({ double t131132 = ((-1.6) + (e_58393 * 2.6)); (t131132 + (0.5 * std::sin(({ double t131131 = (num(get(K_58389, NM(94), SITE(88176))) * 0.3); (t131131 + e_58393); })))); });
(void)({ const Value t131133 = P14_58392; ({ const Value t131134[] = {Value(a2_58394), Value(0.28), Value(0.62), Value(0.2), listed({Value(48.0), Value(48.0), Value(50.0)})}; invoke(t131133, NM(208), SITE(88177), t131134, uint32_t(5)); }); });
(void)({ const Value t131135 = K_58389; ({ const Value t131136[] = {add(get(q2_58390, NM(81), SITE(88178)), Value(a2_58394)), get(q2_58390, NM(74), SITE(88179)), ({ const Value t131137[] = {K_58389, ({ Value t131138 = get(q2_58390, NM(78), SITE(88180)); add(t131138, Value(e_58393)); }), made(SHAPE(1180), {TX(847), Value((truthy(e_58393) ? (-1.0) : 1.0)), TX(7049)})}; call(G.kids_271, undefined, t131137, uint32_t(3)); })}; invoke(t131135, NM(96), SITE(88181), t131136, uint32_t(3)); }); });
}
} }
(void)({ const Value t131139 = K_58389; ({ const Value t131140[] = {add(get(q2_58390, NM(81), SITE(88182)), Value(4.6)), get(q2_58390, NM(74), SITE(88183)), ({ const Value t131141[] = {K_58389, add(get(q2_58390, NM(78), SITE(88184)), Value(4.0)), made(SHAPE(2), {TX(940), Value((-1.0))})}; call(G.kids_271, undefined, t131141, uint32_t(3)); })}; invoke(t131139, NM(96), SITE(88185), t131140, uint32_t(3)); }); });
return undefined;
}
// function 63316
Value w9407(const Call& c) { Globals& G = *now_; (void)c;     Value u_58757 = c[0]; 
double a2_58758 = ((num(u_58757) * G.TAU6_260) + 0.1); double r_58759 = (truthy(double(i32(Jround((num(u_58757) * 16.0))) & i32(1.0))) ? 1.3 : 3.0);
return listed({Value(((-12.6) + (std::cos(a2_58758) * r_58759))), Value((17.4 + (std::sin(a2_58758) * r_58759)))});
}
// function 63366
Value w9413(const Call& c) { (void)c;     Value __58792 = c[0]; Value e_58793 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_58793) * 1.8))), Value(0.0)}), listed({Value(((-9.0) + (num(e_58793) * 1.8))), Value(1.05)})});
}
// karoobush 64356
Value w9480(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59150 = c[0]; 
Value L2_59151 = Value(array()); Value W6_59152 = Value(array()); double n3_59153 = 5.0;
{ double i_59154 = 0.0;
for (; (i_59154 < n3_59153); (i_59154 = (i_59154 + 1.0))) {
{
double u_59155 = ((((i_59154 + 0.5) / n3_59153) * 2.0) - 1.0);
(void)({ const Value t132860 = W6_59152; ({ const Value t132861[] = {({ const Value t132862[] = {Value(0.0), Value(0.0), Value((u_59155 * 0.6)), Value(0.36), Value(0.016), Value(0.01)}; call(G.stick2_1794, undefined, t132862, uint32_t(6)); })}; invoke(t132860, NM(5), SITE(89160), t132861, uint32_t(1)); }); });
(void)({ const Value t132863 = L2_59151; ({ const Value t132864[] = {({ const Value t132865[] = {Value(({ double t132866 = (num(s2_59150) * 5.0); (t132866 + i_59154); })), Value((u_59155 * 0.66)), Value(((0.42 + (0.24 * (1.0 - (u_59155 * u_59155)))) + (0.1 * num(({ const Value t132867[] = {s2_59150, Value(i_59154)}; call(G.hash_29, undefined, t132867, uint32_t(2)); }))))), Value((0.25 + (0.07 * num(({ const Value t132868[] = {s2_59150, Value(i_59154), Value(2.0)}; call(G.hash_29, undefined, t132868, uint32_t(3)); }))))), Value((0.22 + (0.06 * num(({ const Value t132869[] = {s2_59150, Value(i_59154), Value(3.0)}; call(G.hash_29, undefined, t132869, uint32_t(3)); }))))), Value(10.0), Value(0.22)}; call(G.lobe_1795, undefined, t132865, uint32_t(7)); })}; invoke(t132863, NM(5), SITE(89161), t132864, uint32_t(1)); }); });
}
} }
return ({ const Value t132870[] = {({ const Value t132871[] = {L2_59151, W6_59152}; call(G.many2_1793, undefined, t132871, uint32_t(2)); }), listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.84)), Value(0.4)}), listed({Value((-0.3)), Value(0.9)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.7), Value(0.6)}), listed({Value(0.84), Value(0.1)})})}; call(G.far3_1797, undefined, t132870, uint32_t(2)); });
}
// gnus 64750
Value w9542(const Call& c) { Globals& G = *now_; (void)c;     Value K_59352 = c[0]; Value q2_59353 = c[1]; Value T4_59354 = c[2]; 
(void)({ Value t133135 = (less(({ const Value t133132 = T4_59354; ({ const Value t133133[] = {Value(2.0)}; invoke(t133132, NM(97), SITE(89277), t133133, uint32_t(1)); }); }), Value(0.4), 0) ? listed({TX(7170), TX(7170), TX(1329)}) : TX(7170)); f2459(K_59352, q2_59353, T4_59354, t133135, ({ const Value t133134[] = {T4_59354, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_1837, undefined, t133134, uint32_t(4)); }), 34.0, undefined); });
return undefined;
}
// warthogs 64766
Value w9549(const Call& c) { (void)c;     Value K_59370 = c[0]; Value q2_59371 = c[1]; Value T4_59372 = c[2]; 
double t_59373 = Jmod(num(({ double t133158 = (num(get(K_59370, NM(94), SITE(89290))) * 0.06); add(Value(t133158), ({ const Value t133156 = T4_59372; ({ const Value t133157[] = {Value(1.0)}; invoke(t133156, NM(97), SITE(89291), t133157, uint32_t(1)); }); })); })), 1.0);
if ((t_59373 < 0.42)) {
(void)({ Value t133160 = ({ Obj* t133159 = object(2); copyInto(t133159, q2_59371); t133159->put(NM(81), get(q2_59371, NM(81), SITE(89292))); Value{t133159}; }); Value t133161 = made(SHAPE(1569), {Value(function(w9550, "r", 1, {T4_59372}, 2))}); f2461(K_59370, t133160, t133161, TX(854), Value(4.0), 1.3, 2.6, 60.0, made(SHAPE(1570), {Value(1.0), Value(function(w9551, "each", 1, {}, 2))})); });
} else {
(void)f2459(K_59370, q2_59371, T4_59372, TX(854), Value(3.0), 5.0, made(SHAPE(1571), {Value(0.8), Value(0.4)}));
}
return undefined;
}
// each 64768
Value w9551(const Call& c) { (void)c;     Value j_59375 = c[0]; 
return made(SHAPE(1572), {Value(true), Value((truthy(j_59375) ? 0.5 : 1.0))});
}
// impala 64771
Value w9552(const Call& c) { Globals& G = *now_; (void)c;     Value K_59376 = c[0]; Value q2_59377 = c[1]; Value T4_59378 = c[2]; 
(void)({ Value t133165 = ({ const Value t133164[] = {T4_59378, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_1837, undefined, t133164, uint32_t(4)); }); f2459(K_59376, q2_59377, T4_59378, TX(1333), t133165, 22.0, made(SHAPE(1563), {Value(function(w9553, "each", 2, {}, 2))})); });
return undefined;
}
// photo 65192
Value w9623(const Call& c) { Globals& G = *now_; (void)c;     Value K_59717 = c[0]; Value q2_59718 = c[1]; Value T4_59719 = c[2]; 
(void)({ const Value t134170[] = {K_59717, q2_59718, made(SHAPE(1588), {({ Value t134173 = listed({TX(1913), TX(1831), TX(1032), TX(1816)}); element(t134173, double(i32((num(({ const Value t134171 = T4_59719; ({ const Value t134172[] = {Value(1.0)}; invoke(t134171, NM(97), SITE(89924), t134172, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_59718, NM(81), SITE(89925))) - 5.0)), Value(5.0), ({ Value t134176 = listed({TX(7210), TX(1832), TX(7201)}); element(t134176, double(i32((num(({ const Value t134174 = T4_59719; ({ const Value t134175[] = {Value(2.0)}; invoke(t134174, NM(97), SITE(89926), t134175, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_1850, undefined, t134170, uint32_t(3)); });
{ double j_59720 = 0.0;
for (; ({ double t134180 = j_59720; (t134180 < (2.0 + double(i32((num(({ const Value t134178 = T4_59719; ({ const Value t134179[] = {Value(3.0)}; invoke(t134178, NM(97), SITE(89927), t134179, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_59720 = (j_59720 + 1.0))) {
(void)({ const Value t134181 = K_59717; ({ const Value t134182[] = {({ Value t134183 = get(q2_59718, NM(81), SITE(89928)); add(t134183, Value((j_59720 * 1.4))); }), ({ Value t134184 = get(q2_59718, NM(74), SITE(89929)); add(t134184, Value((0.3 * j_59720))); }), ({ Obj* t134185 = object(6); copyInto(t134185, ({ const Value t134186 = K_59717; ({ const Value t134187[] = {({ Value t134188 = get(q2_59718, NM(78), SITE(89930)); add(t134188, Value(j_59720)); })}; invoke(t134186, NM(323), SITE(89931), t134187, uint32_t(1)); }); })); t134185->put(NM(115), Value((less(({ const Value t134189 = T4_59719; ({ const Value t134190[] = {Value((6.0 + j_59720))}; invoke(t134189, NM(97), SITE(89932), t134190, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t134185->put(NM(116), TX(1834)); t134185->put(NM(84), ((j_59720 == 1.0) ? TX(940) : TX(48))); t134185->put(NM(10), (truthy(j_59720) ? ({ 0.0; undefined; }) : TX(607))); t134185->put(NM(85), Value((truthy(j_59720) ? (-1.0) : 1.0))); Value{t134185}; })}; invoke(t134181, NM(96), SITE(89933), t134182, uint32_t(3)); }); });
} }
return undefined;
}
// function 65786
Value w9694(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60096 = c.fn->held_()[0]; const Value i_60097 = c.fn->held_()[1]; const Value T4_60098 = c.fn->held_()[2];   
double u_60108 = (num(get(K_60096, NM(94), SITE(90761))) * 0.12); double bx2_60109 = ((24.0 * num(({ const Value t135344[] = {get(i_60097, NM(72), SITE(90762)), Value(5.0), Value(u_60108)}; call(G.noise_30, undefined, t135344, uint32_t(3)); }))) * 1.5); double bz_60110 = (4.0 * num(({ const Value t135345[] = {get(i_60097, NM(72), SITE(90763)), Value(6.0), Value(u_60108)}; call(G.noise_30, undefined, t135345, uint32_t(3)); })));
{ double j_60111 = 0.0;
for (; (j_60111 < 13.0); (j_60111 = (j_60111 + 1.0))) {
{
bool keep4_60112 = (j_60111 < 2.0); double X_60113 = (keep4_60112 ? (truthy(j_60111) ? 30.0 : (-30.0)) : ({ double t135352 = ({ double t135349 = (bx2_60109 * (0.35 + (0.06 * j_60111))); (t135349 + ({ double t135348 = ((j_60111 - 7.0) * 4.0); (t135348 * (1.0 - (0.2 * std::fabs(num(({ const Value t135347[] = {Value(j_60111), Value(7.0), Value(u_60108)}; call(G.noise_30, undefined, t135347, uint32_t(3)); })))))); })); }); (t135352 + (3.0 * num(({ const Value t135350[] = {({ Value t135351 = get(i_60097, NM(72), SITE(90764)); add(t135351, Value(j_60111)); }), Value(8.0), Value((u_60108 * 2.4))}; call(G.noise_30, undefined, t135350, uint32_t(3)); })))); })); Value z_60114 = ({ Value t135353 = add(add(get(i_60097, NM(74), SITE(90765)), Value(3.0)), Value(bz_60110)); add(t135353, Value(((Jmod(j_60111, 5.0) - 2.0) * 2.0))); }); double d_60115 = ((X_60113 < bx2_60109) ? 1.0 : (-1.0));
if ((keep4_60112 || (std::fabs(X_60113) < 33.0))) {
(void)({ const Value t135354 = K_60096; ({ const Value t135355[] = {add(get(i_60097, NM(81), SITE(90766)), Value(X_60113)), z_60114, ({ Obj* t135356 = object(5); copyInto(t135356, ({ const Value t135357 = K_60096; ({ const Value t135358[] = {Value(Jmod(num(({ Value t135359 = get(i_60097, NM(72), SITE(90767)); add(t135359, Value(j_60111)); })), 53.0))}; invoke(t135357, NM(323), SITE(90768), t135358, uint32_t(1)); }); })); t135356->put(NM(102), (truthy(double(i32(j_60111) & i32(1.0))) ? TX(7228) : TX(7229))); t135356->put(NM(107), Value(0.86)); t135356->put(NM(85), Value(d_60115)); t135356->put(NM(79), (keep4_60112 ? ({ 0.0; undefined; }) : Value(({ double t135360 = (num(get(K_60096, NM(94), SITE(90769))) * 7.0); (t135360 + j_60111); })))); Value{t135356}; })}; invoke(t135354, NM(96), SITE(90770), t135355, uint32_t(3)); }); });
}
}
} }
{
Value P14_60116 = ({ const Value t135361[] = {K_60096, add(get(i_60097, NM(81), SITE(90771)), Value(bx2_60109)), add(add(get(i_60097, NM(74), SITE(90772)), Value(3.0)), Value(bz_60110)), get(T4_60098, NM(195), SITE(90773))}; call(G.spot_1830, undefined, t135361, uint32_t(4)); });
(void)({ const Value t135362 = P14_60116; ({ const Value t135363[] = {Value(0.0), Value((0.15 + (std::fabs(num(({ const Value t135364[] = {get(i_60097, NM(72), SITE(90774)), Value(9.0), Value((u_60108 * 5.0))}; call(G.noise_30, undefined, t135364, uint32_t(3)); }))) * 2.0))), Value(0.14), ({ const Value t135365 = T4_60098; ({ const Value t135366[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t135365, NM(197), SITE(90775), t135366, uint32_t(1)); }); }), Value(true)}; invoke(t135362, NM(207), SITE(90776), t135363, uint32_t(5)); }); });
}
{ double j_60117 = 0.0;
for (; (j_60117 < 9.0); (j_60117 = (j_60117 + 1.0))) {
(void)({ const Value t135368 = K_60096; ({ const Value t135369[] = {Value(({ double t135373 = ({ double t135370 = (num(get(i_60097, NM(81), SITE(90777))) - 26.0); (t135370 + (j_60117 * 6.2)); }); (t135373 + (num(({ const Value t135371 = T4_60098; ({ const Value t135372[] = {Value((j_60117 + 20.0))}; invoke(t135371, NM(97), SITE(90778), t135372, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_60097, NM(74), SITE(90779))) - 7.0)), ({ Obj* t135374 = object(2); copyInto(t135374, ({ const Value t135375 = K_60096; ({ const Value t135376[] = {Value(Jmod(num(({ Value t135377 = get(i_60097, NM(72), SITE(90780)); add(t135377, Value(j_60117)); })), 61.0))}; invoke(t135375, NM(323), SITE(90781), t135376, uint32_t(1)); }); })); t135374->put(NM(84), (truthy(Jmod(j_60117, 3.0)) ? TX(48) : TX(847))); Value{t135374}; })}; invoke(t135368, NM(96), SITE(90782), t135369, uint32_t(3)); }); });
} }
return undefined;
}
// function 66571
Value w9742(const Call& c) { (void)c;   const Value K_60380 = c.fn->held_()[0]; const Value X_60399 = c.fn->held_()[1]; const Value z_60400 = c.fn->held_()[2]; const Value o_60401 = c.fn->held_()[3];   
return ({ const Value t136256 = K_60380; ({ const Value t136257[] = {X_60399, z_60400, o_60401}; invoke(t136256, NM(96), SITE(91358), t136257, uint32_t(3)); }); });
}
// reed2 67509
Value w9869(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60893 = c[0]; 
Value m3_60894 = Value(array());
{ double i_60895 = 0.0;
for (; (i_60895 < 11.0); (i_60895 = (i_60895 + 1.0))) {
{
double a2_60896 = ({ double t137448 = ((-0.62) + ((1.24 * i_60895) / 10.0)); (t137448 + (0.12 * (num(({ const Value t137447[] = {s2_60893, Value(i_60895)}; call(G.hash_29, undefined, t137447, uint32_t(2)); })) - 0.5))); }); double L2_60897 = (0.62 + (0.3 * num(({ const Value t137449[] = {s2_60893, Value(i_60895), Value(2.0)}; call(G.hash_29, undefined, t137449, uint32_t(3)); })))); double x_60898 = (std::sin(a2_60896) * L2_60897); double y_60899 = (std::cos(a2_60896) * L2_60897);
(void)({ const Value t137450 = m3_60894; ({ const Value t137451[] = {listed({listed({Value(((a2_60896 * 0.1) - 0.012)), Value(0.0)}), listed({Value(((x_60898 * 0.55) - 0.008)), Value((y_60899 * 0.62))}), listed({Value((x_60898 * 1.12)), Value(y_60899)}), listed({Value(((x_60898 * 0.55) + 0.014)), Value((y_60899 * 0.6))}), listed({Value(((a2_60896 * 0.1) + 0.014)), Value(0.0)})})}; invoke(t137450, NM(5), SITE(92003), t137451, uint32_t(1)); }); });
if ((Jmod(i_60895, 3.0) == 1.0)) {
(void)({ const Value t137452 = m3_60894; ({ const Value t137453[] = {({ const Value t137454[] = {add(s2_60893, Value(i_60895)), Value((x_60898 * 0.8)), Value(Jmin(0.97, (y_60899 + 0.12))), Value(0.022), Value(0.075), Value(7.0), Value(0.2)}; call(G.blob2_1930, undefined, t137454, uint32_t(7)); }), ({ const Value t137455[] = {Value((a2_60896 * 0.08)), Value(0.0), Value((x_60898 * 0.8)), Value((y_60899 + 0.06)), Value(0.005)}; call(G.stick3_1927, undefined, t137455, uint32_t(5)); })}; invoke(t137452, NM(5), SITE(92004), t137453, uint32_t(2)); }); });
}
}
} }
return ({ const Value t137456[] = {m3_60894}; call(G.many3_1926, undefined, t137456, uint32_t(1)); });
}
// function 68677
Value w9923(const Call& c) { (void)c;   const double a2_61316 = num(c.fn->held_()[0]); const double w_61318 = num(c.fn->held_()[1]); const double h4_61317 = num(c.fn->held_()[2]);  Value u2_61319 = c[0]; 
return listed({listed({Value((a2_61316 - (w_61318 * 0.56))), Value((4.0 + ((h4_61317 - 4.0) * num(u2_61319))))}), listed({Value((a2_61316 + (w_61318 * 0.56))), Value((4.6 + ((h4_61317 - 4.0) * num(u2_61319))))})});
}
// bikes 69084
Value w9954(const Call& c) { Globals& G = *now_; (void)c;     Value K_61597 = c[0]; Value q2_61598 = c[1]; Value T4_61599 = c[2]; 
const Value t139609 = T4_61599; needObject(t139609); Value r_61600 = get(t139609, NM(97), SITE(93408)); double n3_61601 = (3.0 + double(i32((num(({ const Value t139610[] = {Value(1.0)}; call(r_61600, undefined, t139610, uint32_t(1)); })) * 5.0)) | i32(0.0))); double k_61602 = double(i32((num(({ const Value t139611[] = {Value(6.0)}; call(r_61600, undefined, t139611, uint32_t(1)); })) * 7.0)) | i32(0.0));
{ double e_61603 = 0.0;
for (; (e_61603 < n3_61601); (e_61603 = (e_61603 + 1.0))) {
if ((n3_61601 > 3.0)) {
{
const Value t139616 = listOf(({ const Value t139613[] = {K_61597, ({ Value t139614 = get(q2_61598, NM(81), SITE(93409)); add(t139614, Value(((e_61603 - (n3_61601 / 2.0)) * 0.95))); }), ({ Value t139615 = get(q2_61598, NM(74), SITE(93410)); add(t139615, Value((double(i32(e_61603) & i32(1.0)) * 0.2))); })}; call(G.foot4_1958, undefined, t139613, uint32_t(3)); })); Value x_61604 = element(t139616, 0.0); Value y_61605 = element(t139616, 1.0); Value m3_61606 = element(t139616, 2.0);
(void)({ const Value t139617[] = {({ const Value t139618[] = {K_61597, x_61604, y_61605, m3_61606, get(T4_61599, NM(196), SITE(93411))}; call(G.pen4_1916, undefined, t139618, uint32_t(5)); }), Value((k_61602 + e_61603)), get(T4_61599, NM(134), SITE(93412))}; call(G.rear_1972, undefined, t139617, uint32_t(3)); });
}
} else {
(void)({ const Value t139619[] = {K_61597, ({ Value t139620 = get(q2_61598, NM(81), SITE(93413)); add(t139620, Value(((e_61603 - (n3_61601 / 2.0)) * 2.1))); }), get(q2_61598, NM(74), SITE(93414)), Value((k_61602 + e_61603)), Value((less(({ const Value t139621[] = {Value(2.0)}; call(r_61600, undefined, t139621, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.scoot_1973, undefined, t139619, uint32_t(5)); });
}
} }
if (less(({ const Value t139622[] = {Value(3.0)}; call(r_61600, undefined, t139622, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t139623 = K_61597; ({ const Value t139624[] = {Value(((num(get(q2_61598, NM(81), SITE(93415))) - (n3_61601 / 2.0)) - 1.0)), get(q2_61598, NM(74), SITE(93416)), ({ Obj* t139625 = object(3); copyInto(t139625, ({ const Value t139626 = K_61597; ({ const Value t139627[] = {get(q2_61598, NM(78), SITE(93417))}; invoke(t139626, NM(323), SITE(93418), t139627, uint32_t(1)); }); })); t139625->put(NM(84), (less(({ const Value t139628[] = {Value(4.0)}; call(r_61600, undefined, t139628, uint32_t(1)); }), Value(0.5), 0) ? TX(46) : TX(48))); t139625->put(NM(85), Value(1.0)); Value{t139625}; })}; invoke(t139623, NM(96), SITE(93419), t139624, uint32_t(3)); }); });
}
if (less(({ const Value t139629[] = {Value(5.0)}; call(r_61600, undefined, t139629, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t139630 = K_61597; ({ const Value t139631[] = {add(add(get(q2_61598, NM(81), SITE(93420)), Value((n3_61601 / 2.0))), Value(1.0)), get(q2_61598, NM(74), SITE(93421)), ({ Obj* t139632 = object(4); copyInto(t139632, ({ const Value t139633 = K_61597; ({ const Value t139634[] = {add(get(q2_61598, NM(78), SITE(93422)), Value(4.0))}; invoke(t139633, NM(323), SITE(93423), t139634, uint32_t(1)); }); })); t139632->put(NM(84), TX(48)); t139632->put(NM(85), Value((-1.0))); t139632->put(NM(10), TX(606)); Value{t139632}; })}; invoke(t139630, NM(96), SITE(93424), t139631, uint32_t(3)); }); });
}
return undefined;
}
// function 70642
Value w10033(const Call& c) { (void)c;     const Value t141170 = listOf(c[0]); Value a2_62175 = element(t141170, 0.0); 
return listed({listed({a2_62175, Value(0.9)}), listed({a2_62175, Value(2.3)})});
}
// woolstore 72732
Value w10203(const Call& c) { Globals& G = *now_; (void)c;     Value K_63471 = c[0]; Value i_63472 = c[1]; Value T4_63473 = c[2]; 
Value P14_63474 = ({ const Value t145014[] = {K_63471, T4_63473, ({ const Value t145015[] = {T4_63473}; call(G.flip_2027, undefined, t145015, uint32_t(1)); })}; call(G.P02_2024, undefined, t145014, uint32_t(3)); }); const Value t145016 = T4_63473; needObject(t145016); Value r_63475 = get(t145016, NM(97), SITE(96714));
(void)({ const Value t145017 = P14_63474; ({ const Value t145018[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(4.0), ({ const Value t145019 = T4_63473; ({ const Value t145020[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; invoke(t145019, NM(197), SITE(96715), t145020, uint32_t(1)); }); })}; invoke(t145017, NM(204), SITE(96716), t145018, uint32_t(5)); }); });
(void)({ const Value t145021 = P14_63474; ({ const Value t145022[] = {listed({listed({Value((-9.6)), Value(3.9)}), listed({Value(0.0), Value(6.6)}), listed({Value(9.6), Value(3.9)})}), ({ const Value t145023 = T4_63473; ({ const Value t145024[] = {({ Value t145026 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(96.0), Value(126.0), Value(122.0)})}); element(t145026, double(i32((num(({ const Value t145025[] = {Value(1.0)}; call(r_63475, undefined, t145025, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t145023, NM(197), SITE(96717), t145024, uint32_t(1)); }); })}; invoke(t145021, NM(203), SITE(96718), t145022, uint32_t(2)); }); });
(void)({ const Value t145027 = P14_63474; ({ const Value t145028[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t145029[] = {K_63471, Value(0.5)}; call(G.shade6_2026, undefined, t145029, uint32_t(2)); })}; invoke(t145027, NM(204), SITE(96719), t145028, uint32_t(5)); }); });
(void)({ const Value t145030 = P14_63474; ({ const Value t145031[] = {TX(7337), Value(0.0), Value(4.4), Value(1.1), ({ const Value t145032 = K_63471; ({ const Value t145033[] = {listed({Value(54.0), Value(46.0), Value(44.0)}), Value(0.9)}; invoke(t145032, NM(188), SITE(96720), t145033, uint32_t(2)); }); })}; invoke(t145030, NM(60), SITE(96721), t145031, uint32_t(5)); }); });
(void)({ const Value t145034 = P14_63474; ({ const Value t145035[] = {Value((-6.8)), Value(1.2), Value(1.4), Value(1.2), ({ const Value t145036[] = {K_63471, Value(0.3)}; call(G.pane3_1915, undefined, t145036, uint32_t(2)); })}; invoke(t145034, NM(204), SITE(96722), t145035, uint32_t(5)); }); });
(void)({ const Value t145037 = P14_63474; ({ const Value t145038[] = {Value(5.2), Value(1.2), Value(1.4), Value(1.2), ({ const Value t145039[] = {K_63471, Value(0.6)}; call(G.pane3_1915, undefined, t145039, uint32_t(2)); })}; invoke(t145037, NM(204), SITE(96723), t145038, uint32_t(5)); }); });
{ double e_63476 = 0.0;
for (; (e_63476 < 7.0); (e_63476 = (e_63476 + 1.0))) {
(void)({ const Value t145041 = P14_63474; ({ const Value t145042[] = {listed({listed({Value(((-15.0) + (Jmod(e_63476, 4.0) * 1.4))), Value((double(i32(e_63476) >> (u32(2.0) & 31)) * 1.0))}), listed({Value(((-15.1) + (Jmod(e_63476, 4.0) * 1.4))), Value((1.0 + double(i32(e_63476) >> (u32(2.0) & 31)))), Value(((-14.4) + (Jmod(e_63476, 4.0) * 1.4))), Value((1.0 + double(i32(e_63476) >> (u32(2.0) & 31))))}), listed({Value(((-13.7) + (Jmod(e_63476, 4.0) * 1.4))), Value((1.0 + double(i32(e_63476) >> (u32(2.0) & 31)))), Value(((-13.7) + (Jmod(e_63476, 4.0) * 1.4))), Value((double(i32(e_63476) >> (u32(2.0) & 31)) * 1.0))})}), ({ const Value t145043 = T4_63473; ({ const Value t145044[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t145043, NM(197), SITE(96724), t145044, uint32_t(1)); }); })}; invoke(t145041, NM(456), SITE(96725), t145042, uint32_t(2)); }); });
} }
(void)({ const Value t145045 = P14_63474; ({ const Value t145046[] = {listed({listed({listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(1.0)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(1.1)})}), listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(1.1)})}), listed({listed({Value(19.0), Value(0.0)}), listed({Value(19.0), Value(1.1)})})}), ({ const Value t145047 = T4_63473; ({ const Value t145048[] = {listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t145047, NM(197), SITE(96726), t145048, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T4_63473, NM(191), SITE(96727))))))}; invoke(t145045, NM(205), SITE(96728), t145046, uint32_t(3)); }); });
(void)({ const Value t145049[] = {K_63471, ({ const Value t145050[] = {K_63471, get(i_63472, NM(72), SITE(96729))}; call(G.day10_1819, undefined, t145050, uint32_t(2)); }), Value(function(w10204, "", 0, {K_63471, i_63472, P14_63474}, 2))}; call(G.show_1821, undefined, t145049, uint32_t(3)); });
return undefined;
}
// early 74838
Value w10382(const Call& c) { (void)c;     Value e_64132 = c[0]; 
return Value((less(get(e_64132, NM(179), SITE(97624)), Value(0.75), 0) && less(get(e_64132, NM(289), SITE(97625)), Value(24.0), 0)));
}
// function 75917
Value w10461(const Call& c) { (void)c;     Value x_64400 = c[0]; 
return glue({TX(2295), Value((num(x_64400) - 0.18)), TX(7442), x_64400, TX(7443), add(x_64400, Value(0.18)), TX(7444), add(x_64400, Value(0.13)), TX(7445), add(x_64400, Value(0.13)), TX(7446)});
}
// whitechapel 76860
Value w10517(const Call& c) { Globals& G = *now_; (void)c;     Value K_64847 = c[0]; Value i_64848 = c[1]; Value T4_64849 = c[2]; 
const Value t148445 = T4_64849; needObject(t148445); Value r_64850 = get(t148445, NM(97), SITE(98708)); Value P14_64851 = ({ const Value t148446[] = {K_64847, i_64848, T4_64849}; call(G.begin_2153, undefined, t148446, uint32_t(3)); }); Value q2_64852 = ({ const Value t148447 = T4_64849; ({ const Value t148448[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t148447, NM(197), SITE(98709), t148448, uint32_t(1)); }); }); Value roof4_64853 = ({ const Value t148449 = T4_64849; ({ const Value t148450[] = {listed({Value(112.0), Value(116.0), Value(120.0)})}; invoke(t148449, NM(197), SITE(98710), t148450, uint32_t(1)); }); });
(void)({ const Value t148451 = P14_64851; ({ const Value t148452[] = {Value((-4.0)), Value(0.0), Value(15.0), Value(4.4), q2_64852}; invoke(t148451, NM(204), SITE(98711), t148452, uint32_t(5)); }); });
(void)({ const Value t148453 = P14_64851; ({ const Value t148454[] = {listed({listed({Value((-5.0)), Value(4.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value(8.6), Value(8.0)}), listed({Value(12.0), Value(4.2)})}), roof4_64853}; invoke(t148453, NM(203), SITE(98712), t148454, uint32_t(2)); }); });
(void)({ const Value t148455 = P14_64851; ({ const Value t148456[] = {Value((-7.6)), Value(0.0), Value(4.4), Value(7.2), q2_64852}; invoke(t148455, NM(204), SITE(98713), t148456, uint32_t(5)); }); });
(void)({ const Value t148457 = P14_64851; ({ const Value t148458[] = {listed({listed({Value((-8.0)), Value(7.0)}), listed({Value((-5.4)), Value(9.0)}), listed({Value((-2.8)), Value(7.0)})}), roof4_64853}; invoke(t148457, NM(203), SITE(98714), t148458, uint32_t(2)); }); });
(void)({ const Value t148459 = P14_64851; ({ const Value t148460[] = {Value((-6.6)), Value(8.0), Value(2.4), Value(2.6), q2_64852}; invoke(t148459, NM(204), SITE(98715), t148460, uint32_t(5)); }); });
(void)({ const Value t148461 = P14_64851; ({ const Value t148462[] = {listed({listed({Value((-6.9)), Value(10.5)}), listed({Value((-5.4)), Value(16.0)}), listed({Value((-3.9)), Value(10.5)})}), roof4_64853}; invoke(t148461, NM(203), SITE(98716), t148462, uint32_t(2)); }); });
(void)({ const Value t148463 = P14_64851; ({ const Value t148464[] = {listed({listed({listed({Value((-5.4)), Value(16.0)}), listed({Value((-5.4)), Value(17.6)})}), listed({listed({Value((-5.9)), Value(17.0)}), listed({Value((-4.9)), Value(17.0)})})})}; invoke(t148463, NM(205), SITE(98717), t148464, uint32_t(1)); }); });
{ double e_64854 = 0.0;
for (; (e_64854 < 4.0); (e_64854 = (e_64854 + 1.0))) {
(void)({ const Value t148466 = P14_64851; ({ const Value t148467[] = {listed({listed({Value(((-1.6) + (e_64854 * 3.2))), Value(1.2)}), listed({Value(((-1.6) + (e_64854 * 3.2))), Value(2.8)}), listed({Value(((-1.0) + (e_64854 * 3.2))), Value(3.5), Value(((-0.4) + (e_64854 * 3.2))), Value(2.8)}), listed({Value(((-0.4) + (e_64854 * 3.2))), Value(1.2)})}), ({ const Value t148468[] = {K_64847, ({ const Value t148469[] = {Value(e_64854)}; call(r_64850, undefined, t148469, uint32_t(1)); }), listed({Value(255.0), Value(206.0), Value(140.0)})}; call(G.pane3_1915, undefined, t148468, uint32_t(3)); })}; invoke(t148466, NM(456), SITE(98718), t148467, uint32_t(2)); }); });
} }
(void)({ const Value t148470 = P14_64851; ({ const Value t148471[] = {Value((-6.2)), Value(0.0), Value(1.6), Value(2.6), ({ const Value t148472 = T4_64849; ({ const Value t148473[] = {listed({Value(150.0), Value(62.0), Value(56.0)})}; invoke(t148472, NM(197), SITE(98719), t148473, uint32_t(1)); }); })}; invoke(t148470, NM(204), SITE(98720), t148471, uint32_t(5)); }); });
(void)({ Value t148476 = get(i_64848, NM(72), SITE(98721)); f2761(K_64847, P14_64851, Value(17.0), Value(11.0), t148476, ({ const Value t148474 = T4_64849; ({ const Value t148475[] = {listed({Value(82.0), Value(100.0), Value(64.0)})}; invoke(t148474, NM(197), SITE(98722), t148475, uint32_t(1)); }); }), TX(1907)); });
return undefined;
}
// function 78889
Value w10663(const Call& c) { (void)c;   const double W6_65825 = num(c.fn->held_()[0]);  Value __65830 = c[0]; Value e_65831 = c[1]; 
double x_65832 = (((-W6_65825) + 8.0) + ((num(e_65831) * ((W6_65825 * 2.0) - 16.0)) / 22.0));
return listed({listed({Value(x_65832), Value(2.0)}), listed({Value((x_65832 * 1.02)), Value((26.0 - (Jpow((x_65832 / W6_65825), 2.0) * 7.0)))})});
}
// coffeewindow 80055
Value w10782(const Call& c) { Globals& G = *now_; (void)c;     Value K_66665 = c[0]; Value q2_66666 = c[1]; Value T4_66667 = c[2]; 
Value P14_66668 = ({ const Value t153886[] = {K_66665, T4_66667}; call(G.S0_2259, undefined, t153886, uint32_t(2)); }); Value f3_66669 = get(T4_66667, NM(134), SITE(101869));
(void)({ const Value t153887 = P14_66668; ({ const Value t153888[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.7), ({ const Value t153889[] = {listed({Value(232.0), Value(208.0), Value(168.0)})}; call(f3_66669, undefined, t153889, uint32_t(1)); })}; invoke(t153887, NM(204), SITE(101870), t153888, uint32_t(5)); }); });
(void)({ const Value t153890 = P14_66668; ({ const Value t153891[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t153892 = K_66665; ({ const Value t153893[] = {({ const Value t153894 = K_66665; ({ const Value t153895[] = {({ const Value t153896 = get(K_66665, NM(190), SITE(101871)); ({ const Value t153897[] = {listed({Value(92.0), Value(84.0), Value(76.0)})}; invoke(t153896, NM(229), SITE(101872), t153897, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(150.0)}), Value((0.85 * num(get(get(K_66665, NM(190), SITE(101873)), NM(179), SITE(101874)))))}; invoke(t153894, NM(189), SITE(101875), t153895, uint32_t(3)); }); })}; invoke(t153892, NM(188), SITE(101876), t153893, uint32_t(1)); }); })}; invoke(t153890, NM(204), SITE(101877), t153891, uint32_t(5)); }); });
(void)({ const Value t153898 = P14_66668; ({ const Value t153899[] = {Value((-2.3)), Value(1.0), Value(4.6), Value(0.14), ({ const Value t153900[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(f3_66669, undefined, t153900, uint32_t(1)); })}; invoke(t153898, NM(204), SITE(101878), t153899, uint32_t(5)); }); });
(void)({ const Value t153901 = P14_66668; ({ const Value t153902[] = {listed({listed({Value((-2.7)), Value(2.9)}), listed({Value((-3.0)), Value(2.4)}), listed({Value(3.0), Value(2.4)}), listed({Value(2.7), Value(2.9)})}), ({ const Value t153903[] = {listed({Value(196.0), Value(72.0), Value(62.0)})}; call(f3_66669, undefined, t153903, uint32_t(1)); })}; invoke(t153901, NM(203), SITE(101879), t153902, uint32_t(2)); }); });
(void)({ const Value t153904 = P14_66668; ({ const Value t153905[] = {listed({listed({listed({Value((-1.1)), Value(2.8)}), listed({Value((-1.1)), Value(3.0)})}), listed({listed({Value(1.1), Value(2.8)}), listed({Value(1.1), Value(3.0)})})}), ({ const Value t153906[] = {listed({Value(112.0), Value(100.0), Value(88.0)})}; call(f3_66669, undefined, t153906, uint32_t(1)); }), Value(1.2)}; invoke(t153904, NM(205), SITE(101880), t153905, uint32_t(3)); }); });
(void)({ const Value t153907 = P14_66668; ({ const Value t153908[] = {Value((-1.5)), Value(2.98), Value(3.0), Value(0.58), ({ const Value t153909[] = {listed({Value(240.0), Value(230.0), Value(206.0)})}; call(f3_66669, undefined, t153909, uint32_t(1)); })}; invoke(t153907, NM(204), SITE(101881), t153908, uint32_t(5)); }); });
(void)({ const Value t153910 = P14_66668; ({ const Value t153911[] = {TX(7596), Value(0.0), Value(3.12), Value(0.42), ({ const Value t153912[] = {listed({Value(112.0), Value(52.0), Value(42.0)})}; call(f3_66669, undefined, t153912, uint32_t(1)); })}; invoke(t153910, NM(60), SITE(101882), t153911, uint32_t(5)); }); });
(void)({ const Value t153913[] = {K_66665, P14_66668, Value(0.4), Value(1.1), ({ const Value t153914[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_66669, undefined, t153914, uint32_t(1)); }), ({ const Value t153915[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_66669, undefined, t153915, uint32_t(1)); })}; call(G.body_2227, undefined, t153913, uint32_t(6)); });
{ double e_66670 = 0.0;
for (; (e_66670 < 3.0); (e_66670 = (e_66670 + 1.0))) {
(void)({ const Value t153917 = P14_66668; ({ const Value t153918[] = {Value(((-1.4) + (e_66670 * 0.5))), Value(1.14), Value(0.14), Value(0.16), ({ const Value t153919[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(f3_66669, undefined, t153919, uint32_t(1)); }), Value(false)}; invoke(t153917, NM(204), SITE(101883), t153918, uint32_t(6)); }); });
} }
{ double e_66671 = 0.0;
for (; (e_66671 < 4.0); (e_66671 = (e_66671 + 1.0))) {
(void)({ const Value t153921 = K_66665; ({ const Value t153922[] = {({ Value t153924 = get(q2_66666, NM(81), SITE(101884)); add(t153924, ({ Value t153923 = listed({Value((-1.6)), Value((-0.7)), Value(1.4), Value(3.4)}); element(t153923, e_66671); })); }), Value((num(get(q2_66666, NM(74), SITE(101885))) - 0.4)), ({ Obj* t153925 = object(6); copyInto(t153925, ({ const Value t153926 = K_66665; ({ const Value t153927[] = {({ Value t153928 = get(q2_66666, NM(78), SITE(101886)); add(t153928, Value(e_66671)); })}; invoke(t153926, NM(323), SITE(101887), t153927, uint32_t(1)); }); })); t153925->put(NM(85), ({ Value t153929 = listed({Value(1.0), Value((-1.0)), Value((-1.0)), Value(1.0)}); element(t153929, e_66671); })); t153925->put(NM(84), ((e_66671 == 1.0) ? TX(940) : TX(48))); t153925->put(NM(10), ((e_66671 == 2.0) ? TX(606) : ({ 0.0; undefined; }))); t153925->put(NM(115), Value(double(i32(e_66671) & i32(1.0)))); t153925->put(NM(116), TX(7597)); Value{t153925}; })}; invoke(t153921, NM(96), SITE(101888), t153922, uint32_t(3)); }); });
} }
if (less(({ const Value t153930 = T4_66667; ({ const Value t153931[] = {Value(5.0)}; invoke(t153930, NM(97), SITE(101889), t153931, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t153932 = K_66665; ({ const Value t153933[] = {add(get(q2_66666, NM(81), SITE(101890)), Value(5.0)), get(q2_66666, NM(74), SITE(101891)), ({ Obj* t153934 = object(4); copyInto(t153934, ({ const Value t153935 = K_66665; ({ const Value t153936[] = {add(get(q2_66666, NM(78), SITE(101892)), Value(7.0))}; invoke(t153935, NM(323), SITE(101893), t153936, uint32_t(1)); }); })); t153934->put(NM(84), TX(847)); t153934->put(NM(512), TX(909)); t153934->put(NM(85), Value((-1.0))); Value{t153934}; })}; invoke(t153932, NM(96), SITE(101894), t153933, uint32_t(3)); }); });
for (Walk t153937(listed({Value(4.3), Value(4.62)})); t153937.next();) { Value a2_66672 = t153937.now();
(void)({ const Value t153938 = P14_66668; ({ const Value t153939[] = {listed({listed({a2_66672, Value(0.3)}), listed({Value((num(a2_66672) - 0.03)), Value(0.72)}), listed({add(a2_66672, Value(0.29)), Value(0.72)}), listed({add(a2_66672, Value(0.26)), Value(0.3)})}), ({ const Value t153940[] = {listed({Value(176.0), Value(92.0), Value(60.0)})}; call(f3_66669, undefined, t153940, uint32_t(1)); })}; invoke(t153938, NM(203), SITE(101895), t153939, uint32_t(2)); }); });
}
}
}
return undefined;
}
// function 81264
Value w10886(const Call& c) { Globals& G = *now_; (void)c;     Value e_67003 = c[0]; 
return ({ const Value t154676 = ({ const Value t154675 = ({ const Value t154674[] = {e_67003}; call(G.night6_2293, undefined, t154674, uint32_t(1)); }); !truthy(t154675) ? t154675 : Value(less(get(e_67003, NM(301), SITE(102331)), Value(70.0), 1)); }); !truthy(t154676) ? t154676 : Value(less(get(e_67003, NM(301), SITE(102332)), Value(170.0), 0)); });
}
// q 81955
Value w10946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_67199 = c[0]; Value a2_67200 = c[1]; 
return ({ const Value t154958[] = {(truthy(get(self, NM(86), SITE(102572))) ? listed({Value(((num(element(v_67199, 0.0)) * 0.2) + 7.0)), Value(((num(element(v_67199, 1.0)) * 0.21) + 10.0)), Value(((num(element(v_67199, 2.0)) * 0.25) + 17.0))}) : v_67199), a2_67200}; call(G.css2_2355, undefined, t154958, uint32_t(2)); });
}
// r 82160
Value f10965(double i_67307, Value sd_67301) { Globals& G = *now_; 
return ({ const Value t155173[] = {sd_67301, Value(1.0), Value(i_67307)}; call(G.hash_29, undefined, t155173, uint32_t(3)); });
}
// may 84919
Value w11157(const Call& c) { (void)c;   const Value h4_68108 = c.fn->held_()[0]; const Value w_68097 = c.fn->held_()[1];  Value X_68112 = c[0]; Value z_68113 = c[1]; 
return Value((f2872(h4_68108, X_68112, z_68113, get(w_68097, NM(72), SITE(103633))) - 10.0));
}
// base5 85418
Value w11182(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68164 = c[0]; Value col_68165 = c[1]; Value low9_68166 = c[2]; 
(void)({ const Value t156949 = B8_68164; ({ const Value t156950[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), low9_68166, Value(0.3)}; invoke(t156949, NM(204), SITE(103690), t156950, uint32_t(6)); }); });
(void)({ const Value t156951 = B8_68164; ({ const Value t156952[] = {Value((-6.0)), Value(1.2), Value(12.0), Value((G.H3_2482 - 1.2)), col_68165, Value(0.0)}; invoke(t156951, NM(204), SITE(103691), t156952, uint32_t(6)); }); });
for (Walk t156953(listed({Value(2.9), Value(4.7)})); t156953.next();) { Value y_68167 = t156953.now();
(void)({ const Value t156954 = B8_68164; ({ const Value t156955[] = {listed({listed({Value((-6.0)), y_68167}), listed({Value(6.0), y_68167})}), null, Value(0.0), Value(0.22)}; invoke(t156954, NM(195), SITE(103692), t156955, uint32_t(4)); }); });
}
(void)({ const Value t156956 = B8_68164; ({ const Value t156957[] = {Value((-6.0)), Value(1.14), Value(12.0), Value(0.1), listed({Value(58.0), Value(62.0), Value(68.0)}), Value(0.0)}; invoke(t156956, NM(204), SITE(103693), t156957, uint32_t(6)); }); });
return undefined;
}
// iceworks 86251
Value w11236(const Call& c) { Globals& G = *now_; (void)c;     Value K_68437 = c[0]; Value i_68438 = c[1]; Value T4_68439 = c[2]; 
Value P14_68440 = ({ const Value t157619[] = {K_68437, i_68438, T4_68439}; call(G.begin2_2574, undefined, t157619, uint32_t(3)); }); Value mat5_68441 = ({ const Value t157620[] = {K_68437, T4_68439}; call(G.matOf_2591, undefined, t157620, uint32_t(2)); }); const Value t157621 = K_68437; needObject(t157621); Value L2_68442 = get(t157621, NM(190), SITE(104040)); Value c2_68443 = get(t157621, NM(99), SITE(104041)); Value time_68444 = get(t157621, NM(94), SITE(104042));
{ double e_68445 = 0.0;
for (; (e_68445 < 4.0); (e_68445 = (e_68445 + 1.0))) {
{
double x_68446 = ((-26.0) + (e_68445 * 9.0)); double R3_68447 = 3.8;
(void)({ const Value t157623 = P14_68440; ({ const Value t157624[] = {Value(x_68446), Value(5.2), Value(R3_68447), ({ const Value t157625[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_68441, undefined, t157625, uint32_t(1)); }), Value(true)}; invoke(t157623, NM(207), SITE(104043), t157624, uint32_t(5)); }); });
(void)({ const Value t157626 = P14_68440; ({ const Value t157627[] = {listed({listed({listed({Value((x_68446 - 3.0)), Value(0.0)}), listed({Value((x_68446 - 2.0)), Value(2.4)})}), listed({listed({Value((x_68446 + 3.0)), Value(0.0)}), listed({Value((x_68446 + 2.0)), Value(2.4)})}), listed({listed({Value((x_68446 - R3_68447)), Value(5.2)}), listed({Value((x_68446 + R3_68447)), Value(5.2)})})}), null, Value(1.0)}; invoke(t157626, NM(205), SITE(104044), t157627, uint32_t(3)); }); });
}
} }
(void)({ const Value t157628 = P14_68440; ({ const Value t157629[] = {Value(12.0), Value(0.0), Value(16.0), Value(9.0), ({ const Value t157630[] = {listed({Value(150.0), Value(158.0), Value(164.0)})}; call(mat5_68441, undefined, t157630, uint32_t(1)); })}; invoke(t157628, NM(204), SITE(104045), t157629, uint32_t(5)); }); });
(void)({ const Value t157631 = P14_68440; ({ const Value t157632[] = {Value(13.0), Value(5.0), Value(14.0), Value(2.0), ({ const Value t157633 = K_68437; ({ const Value t157634[] = {({ const Value t157635 = K_68437; ({ const Value t157636[] = {({ const Value t157637 = mat5_68441; ({ const Value t157638[] = {listed({Value(80.0), Value(92.0), Value(104.0)})}; invoke(t157637, NM(1593), SITE(104046), t157638, uint32_t(1)); }); }), G.WARM17_2357, Value((0.8 * num(get(L2_68442, NM(179), SITE(104047)))))}; invoke(t157635, NM(189), SITE(104048), t157636, uint32_t(3)); }); })}; invoke(t157633, NM(188), SITE(104049), t157634, uint32_t(1)); }); })}; invoke(t157631, NM(204), SITE(104050), t157632, uint32_t(5)); }); });
(void)({ const Value t157639 = P14_68440; ({ const Value t157640[] = {f3202(P14_68440, Value(32.0), 2.2, 1.2, Value(25.0), 6.0), null, Value(0.9)}; invoke(t157639, NM(205), SITE(104051), t157640, uint32_t(3)); }); });
(void)({ const Value t157641 = P14_68440; ({ const Value t157642[] = {listed({listed({listed({Value(12.0), Value(7.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(6.0), Value(5.2)})}), listed({listed({Value(28.0), Value(7.0)}), listed({Value(32.0), Value(20.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value((-52.0)), Value(0.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value(12.0), Value(8.4)})})}), ({ const Value t157643[] = {listed({Value(170.0), Value(176.0), Value(180.0)})}; call(mat5_68441, undefined, t157643, uint32_t(1)); }), Value(1.8)}; invoke(t157641, NM(205), SITE(104052), t157642, uint32_t(3)); }); });
(void)({ const Value t157644 = P14_68440; ({ const Value t157645[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-54.0)), Value(5.0), Value((-46.0)), Value(0.0)})}), ({ const Value t157646[] = {listed({Value(188.0), Value(204.0), Value(216.0)})}; call(mat5_68441, undefined, t157646, uint32_t(1)); })}; invoke(t157644, NM(456), SITE(104053), t157645, uint32_t(2)); }); });
{ double e_68448 = 0.0;
for (; (e_68448 < 6.0); (e_68448 = (e_68448 + 1.0))) {
{
double u_68449 = Jmod(({ double t157648 = (num(time_68444) * 0.12); (t157648 + (e_68448 / 6.0)); }), 1.0);
(void)({ const Value t157649 = P14_68440; ({ const Value t157650[] = {({ const Value t157651[] = {Value((-40.0)), Value(12.0), Value(u_68449)}; call(G.mix_26, undefined, t157651, uint32_t(3)); }), ({ const Value t157652[] = {Value(3.4), Value(8.8), Value(u_68449)}; call(G.mix_26, undefined, t157652, uint32_t(3)); }), Value(0.5), ({ const Value t157653[] = {listed({Value(206.0), Value(222.0), Value(234.0)})}; call(mat5_68441, undefined, t157653, uint32_t(1)); }), Value(false)}; invoke(t157649, NM(207), SITE(104054), t157650, uint32_t(5)); }); });
}
} }
(void)({ const Value t157654[] = {K_68437, P14_68440, Value(32.0), Value(25.6)}; call(G.blinker_2592, undefined, t157654, uint32_t(4)); });
if (less(get(L2_68442, NM(179), SITE(104055)), Value(0.02), 1)) {
for (Walk t157655(listed({Value((-10.0)), Value(20.0)})); t157655.next();) { Value x_68450 = t157655.now();
(void)({ const Value t157656[] = {K_68437, ({ const Value t157657 = P14_68440; ({ const Value t157658[] = {x_68450}; invoke(t157657, NM(76), SITE(104056), t157658, uint32_t(1)); }); }), ({ const Value t157659 = P14_68440; ({ const Value t157660[] = {Value(6.0)}; invoke(t157659, NM(198), SITE(104057), t157660, uint32_t(1)); }); }), Value((18.0 * num(get(P14_68440, NM(191), SITE(104058))))), G.COOL_2358, Value((0.3 * num(get(L2_68442, NM(179), SITE(104059)))))}; call(G.glow2_1917, undefined, t157656, uint32_t(6)); });
}
}
(void)({ const double t157661 = 1.0; set(c2_68443, NM(151), Value(t157661), SITE(104060)); t157661; });
return undefined;
}
// behind5 87252
Value w11301(const Call& c) { (void)c;     Value K_68829 = c[0]; 
(void)f3060(K_68829);
(void)f3114(K_68829);
return undefined;
}
// ropeway 87625
Value w11326(const Call& c) { Globals& G = *now_; (void)c;     Value K_68991 = c[0]; Value i_68992 = c[1]; Value T4_68993 = c[2]; 
Value P14_68994 = ({ const Value t159293[] = {K_68991, i_68992, T4_68993}; call(G.begin2_2574, undefined, t159293, uint32_t(3)); }); Value mat5_68995 = ({ const Value t159294[] = {K_68991, T4_68993}; call(G.matOf_2591, undefined, t159294, uint32_t(2)); }); bool red_68996 = false; Value A3_68997 = listed({Value((-88.0)), Value(22.0)}); Value B8_68998 = listed({Value(92.0), Value(50.0)});
for (Walk t159295(listed({A3_68997, B8_68998})); t159295.next();) { const Value t159296 = listOf(t159295.now()); Value x_69000 = element(t159296, 0.0); Value h4_69001 = element(t159296, 1.0);
{
(void)({ const Value t159297 = P14_68994; ({ const Value t159298[] = {f3202(P14_68994, x_69000, 4.0, 2.0, h4_69001, 6.0), null, Value(1.0)}; invoke(t159297, NM(205), SITE(105008), t159298, uint32_t(3)); }); });
(void)({ const Value t159299 = P14_68994; ({ const Value t159300[] = {Value((num(x_69000) - 5.0)), h4_69001, Value(10.0), Value(2.4), ({ const Value t159301[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; call(mat5_68995, undefined, t159301, uint32_t(1)); })}; invoke(t159299, NM(204), SITE(105009), t159300, uint32_t(5)); }); });
(void)({ const Value t159302[] = {K_68991, P14_68994, x_69000, add(h4_69001, Value(3.0)), ({ 0.0; undefined; }), Value(3.0), x_69000}; call(G.blinker_2592, undefined, t159302, uint32_t(7)); });
}
}

(void)({ const Value t159303 = P14_68994; ({ const Value t159304[] = {listed({({ const Value t159305 = global(NM(126), SITE(105010)); ({ const Value t159306[] = {made(SHAPE(9), {Value(17.0)}), Value(function(w11328, "", 2, {A3_68997, B8_68998}, 2))}; invoke(t159305, NM(127), SITE(105011), t159306, uint32_t(2)); }); }), listed({listed({Value((-150.0)), Value(0.0)}), listed({element(A3_68997, 0.0), add(element(A3_68997, 1.0), Value(1.0))})}), listed({listed({Value(140.0), Value(0.0)}), listed({element(B8_68998, 0.0), add(element(B8_68998, 1.0), Value(1.0))})})}), null, Value(0.9)}; invoke(t159303, NM(205), SITE(105012), t159304, uint32_t(3)); }); });
for (Walk t159307(listed({Value(0.0), Value(1.0)})); t159307.next();) { Value o_69005 = t159307.now();
{
const Value t159310 = listOf(({ const Value t159308[] = {({ Value t159309 = get(K_68991, NM(94), SITE(105013)); add(t159309, Value((num(o_69005) * 60.0))); }), Value((1.0 / 60.0)), Value(0.46)}; call(G.turn2_2577, undefined, t159308, uint32_t(3)); })); Value d_69006 = element(t159310, 0.0); const Value t159311 = listOf(f11327(add(Value(0.5), (truthy(o_69005) ? Value((-num(d_69006))) : d_69006)), A3_68997, B8_68998)); Value x_69007 = element(t159311, 0.0); Value y_69008 = element(t159311, 1.0); Value c2_69009 = get(K_68991, NM(99), SITE(105014));
(void)({ const Value t159312 = P14_68994; ({ const Value t159313[] = {listed({listed({listed({x_69007, y_69008}), listed({x_69007, Value((num(y_69008) - 3.4))})})}), null, Value(1.0)}; invoke(t159312, NM(205), SITE(105015), t159313, uint32_t(3)); }); });
(void)({ const Value t159314 = P14_68994; ({ const Value t159315[] = {listed({listed({Value((num(x_69007) - 4.0)), Value((num(y_69008) - 8.0))}), listed({Value((num(x_69007) - 4.4)), Value((num(y_69008) - 4.6))}), listed({Value((num(x_69007) - 3.6)), Value((num(y_69008) - 3.4)), x_69007, Value((num(y_69008) - 3.4))}), listed({add(x_69007, Value(3.6)), Value((num(y_69008) - 3.4)), add(x_69007, Value(4.4)), Value((num(y_69008) - 4.6))}), listed({add(x_69007, Value(4.0)), Value((num(y_69008) - 8.0))})}), ({ const Value t159316[] = {(red_68996 ? listed({Value(84.0), Value(128.0), Value(140.0)}) : listed({Value(196.0), Value(98.0), Value(62.0)}))}; call(mat5_68995, undefined, t159316, uint32_t(1)); })}; invoke(t159314, NM(456), SITE(105016), t159315, uint32_t(2)); }); });
(void)({ const Value t159318 = ({ const Value t159317[] = {K_68991, Value((0.3 + (0.2 * num(o_69005))))}; call(G.pane3_1915, undefined, t159317, uint32_t(2)); }); set(c2_69009, NM(49), t159318, SITE(105017)); t159318; });
(void)({ const Value t159319 = c2_69009; ({ const Value t159320[] = {({ const Value t159321 = P14_68994; ({ const Value t159322[] = {Value((num(x_69007) - 3.4))}; invoke(t159321, NM(76), SITE(105018), t159322, uint32_t(1)); }); }), ({ const Value t159323 = P14_68994; ({ const Value t159324[] = {Value((num(y_69008) - 4.4))}; invoke(t159323, NM(198), SITE(105019), t159324, uint32_t(1)); }); }), Value((6.8 * num(get(P14_68994, NM(191), SITE(105020))))), Value((1.9 * num(get(P14_68994, NM(191), SITE(105021)))))}; invoke(t159319, NM(235), SITE(105022), t159320, uint32_t(4)); }); });
}
}
return undefined;
}
// ume 88311
Value w11381(const Call& c) { Globals& G = *now_; (void)c;     Value d_69293 = c[0]; 
return ({ const Value t159950[] = {d_69293, Value(38.0), Value(48.0), Value(62.0), Value(72.0)}; call(G.span4_2631, undefined, t159950, uint32_t(5)); });
}
// higan 88644
Value w11443(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69618 = c[0]; 
Value m3_69619 = Value(array());
{ double i_69620 = 0.0;
for (; (i_69620 < 5.0); (i_69620 = (i_69620 + 1.0))) {
{
double x_69621 = ((((i_69620 / 4.0) * 2.0) - 1.0) * 0.4); double y_69622 = (0.8 + (0.16 * num(({ const Value t160505[] = {s2_69618, Value(i_69620)}; call(G.hash_29, undefined, t160505, uint32_t(2)); }))));
(void)({ const Value t160506 = m3_69619; ({ const Value t160507[] = {({ const Value t160508[] = {Value((x_69621 * 0.8)), Value(0.0), Value(x_69621), Value(y_69622), Value(0.012), Value(0.01)}; call(G.stick3_1927, undefined, t160508, uint32_t(6)); })}; invoke(t160506, NM(5), SITE(105652), t160507, uint32_t(1)); }); });
{ double e_69623 = 0.0;
for (; (e_69623 < 5.0); (e_69623 = (e_69623 + 1.0))) {
{
double a2_69624 = ((-1.2) + ((2.4 * e_69623) / 4.0));
(void)({ const Value t160510 = m3_69619; ({ const Value t160511[] = {({ const Value t160512[] = {Value(x_69621), Value(y_69622), Value((x_69621 + (std::sin(a2_69624) * 0.16))), Value((y_69622 + (std::cos(a2_69624) * 0.12))), Value(0.012), Value(0.006)}; call(G.stick3_1927, undefined, t160512, uint32_t(6)); })}; invoke(t160510, NM(5), SITE(105653), t160511, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t160513[] = {m3_69619}; call(G.many3_1926, undefined, t160513, uint32_t(1)); });
}
// bamboogrove 91740
Value w11574(const Call& c) { Globals& G = *now_; (void)c;     Value K_70416 = c[0]; Value i_70417 = c[1]; Value T4_70418 = c[2]; 
Value P14_70419 = ({ const Value t162152[] = {K_70416, T4_70418}; call(G.at6_2743, undefined, t162152, uint32_t(2)); }); Value f3_70420 = ({ const Value t162153[] = {K_70416}; call(G.near6_1913, undefined, t162153, uint32_t(1)); }); Value s2_70421 = get(i_70417, NM(72), SITE(106486)); Value dim6_70422 = listed({listed({Value((-21.6)), Value(0.0)})});
{ double e_70424 = 0.0;
for (; (e_70424 <= 28.0); (e_70424 = (e_70424 + 1.0))) {
{
double u_70425 = (((e_70424 / 28.0) * 2.0) - 1.0);
(void)({ const Value t162155 = dim6_70422; ({ const Value t162156[] = {listed({Value(((u_70425 * 21.4) + ((std::fabs(u_70425) > 0.9) ? (0.5 * num(({ const Value t162157[] = {s2_70421, Value(3.0), Value(e_70424)}; call(G.noise_30, undefined, t162157, uint32_t(3)); }))) : 0.0))), Value(((14.6 - (7.5 * Jpow(std::fabs(u_70425), 7.0))) + (1.1 * num(({ const Value t162158[] = {s2_70421, Value(5.0), Value((e_70424 * 0.8))}; call(G.noise_30, undefined, t162158, uint32_t(3)); })))))})}; invoke(t162155, NM(5), SITE(106487), t162156, uint32_t(1)); }); });
}
} }
(void)({ const Value t162159 = dim6_70422; ({ const Value t162160[] = {listed({Value(21.6), Value(0.0)})}; invoke(t162159, NM(5), SITE(106488), t162160, uint32_t(1)); }); });
(void)({ const Value t162161 = P14_70419; ({ const Value t162162[] = {dim6_70422, ({ const Value t162163 = K_70416; ({ const Value t162164[] = {({ const Value t162165 = K_70416; ({ const Value t162166[] = {({ const Value t162167 = get(K_70416, NM(190), SITE(106489)); ({ const Value t162168[] = {listed({Value(70.0), Value(96.0), Value(50.0)})}; invoke(t162167, NM(229), SITE(106490), t162168, uint32_t(1)); }); }), G.BLACK19_2622, Value(0.3)}; invoke(t162165, NM(189), SITE(106491), t162166, uint32_t(3)); }); })}; invoke(t162163, NM(188), SITE(106492), t162164, uint32_t(1)); }); }), Value(false)}; invoke(t162161, NM(203), SITE(106493), t162162, uint32_t(3)); }); });
{ double q2_70426 = 0.0;
for (; (q2_70426 < 3.0); (q2_70426 = (q2_70426 + 1.0))) {
{
Value l_70427 = Value(array()); Value n3_70428 = ({ Value t162170 = listed({Value(34.0), Value(26.0), Value(18.0)}); element(t162170, q2_70426); });
{ double e_70429 = 0.0;
for (; less(Value(e_70429), n3_70428, 0); (e_70429 = (e_70429 + 1.0))) {
{
double x_70430 = ((-21.0) + ((42.0 * ({ double t162173 = e_70429; (t162173 + (0.8 * num(({ const Value t162172[] = {s2_70421, Value(e_70429), Value(q2_70426)}; call(G.hash_29, undefined, t162172, uint32_t(3)); })))); })) / num(n3_70428))); double sw_70431 = ({ double t162178 = (({ double t162176 = (0.5 + (0.5 * q2_70426)); (t162176 * std::sin(({ double t162175 = ({ double t162174 = (num(get(K_70416, NM(94), SITE(106494))) * 0.5); (t162174 + (e_70429 * 0.7)); }); (t162175 + q2_70426); }))); }) * 0.22); (t162178 * (1.0 + (num(({ const Value t162177 = get(get(K_70416, NM(91), SITE(106495)), NM(237), SITE(106496)); truthy(t162177) ? t162177 : Value(0.0); })) * 0.1))); }); double h4_70432 = (15.0 + (4.0 * num(({ const Value t162179[] = {s2_70421, Value(e_70429), Value((q2_70426 + 5.0))}; call(G.hash_29, undefined, t162179, uint32_t(3)); }))));
(void)({ const Value t162180 = l_70427; ({ const Value t162181[] = {listed({listed({Value(x_70430), Value(0.0)}), listed({Value((x_70430 + (sw_70431 * 0.3))), Value((h4_70432 * 0.5))}), listed({Value(((x_70430 + sw_70431) + (0.6 * (num(({ const Value t162182[] = {s2_70421, Value(e_70429), Value(9.0)}; call(G.hash_29, undefined, t162182, uint32_t(3)); })) - 0.5)))), Value(h4_70432)})})}; invoke(t162180, NM(5), SITE(106497), t162181, uint32_t(1)); }); });
}
} }
(void)({ const Value t162183 = P14_70419; ({ const Value t162184[] = {l_70427, ({ const Value t162185 = K_70416; ({ const Value t162186[] = {({ const Value t162187 = K_70416; ({ const Value t162188[] = {({ const Value t162189 = get(K_70416, NM(190), SITE(106498)); ({ const Value t162190[] = {({ Value t162191 = listed({listed({Value(92.0), Value(116.0), Value(62.0)}), listed({Value(122.0), Value(146.0), Value(76.0)}), listed({Value(150.0), Value(172.0), Value(92.0)})}); element(t162191, q2_70426); })}; invoke(t162189, NM(229), SITE(106499), t162190, uint32_t(1)); }); }), get(get(K_70416, NM(190), SITE(106500)), NM(62), SITE(106501)), Value(0.14)}; invoke(t162187, NM(189), SITE(106502), t162188, uint32_t(3)); }); })}; invoke(t162185, NM(188), SITE(106503), t162186, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t162192 = (0.09 + (0.045 * q2_70426)); (t162192 * num(get(P14_70419, NM(191), SITE(106504)))); })))}; invoke(t162183, NM(205), SITE(106505), t162184, uint32_t(3)); }); });
}
} }
{ double e_70433 = 0.0;
for (; (e_70433 < 18.0); (e_70433 = (e_70433 + 1.0))) {
(void)({ const Value t162194 = P14_70419; ({ const Value t162195[] = {({ const Value t162196[] = {add(s2_70421, Value(e_70433)), Value(((-21.0) + ((42.0 * (e_70433 + 0.5)) / 18.0))), Value((14.4 + (3.0 * num(({ const Value t162197[] = {s2_70421, Value(e_70433), Value(3.0)}; call(G.hash_29, undefined, t162197, uint32_t(3)); }))))), Value(2.9), Value(1.9), Value(13.0), Value(0.34)}; call(G.blob2_1930, undefined, t162196, uint32_t(7)); }), ({ const Value t162198[] = {({ Value t162199 = listed({listed({Value(104.0), Value(132.0), Value(62.0)}), listed({Value(120.0), Value(148.0), Value(70.0)}), listed({Value(92.0), Value(120.0), Value(58.0)})}); element(t162199, Jmod(e_70433, 3.0)); })}; call(f3_70420, undefined, t162198, uint32_t(1)); }), Value(false)}; invoke(t162194, NM(203), SITE(106506), t162195, uint32_t(3)); }); });
} }
(void)({ const Value t162200 = P14_70419; ({ const Value t162201[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.6)}), listed({Value(1.0), Value(1.6)}), listed({Value(3.4), Value(0.0)})}), ({ const Value t162202[] = {listed({Value(196.0), Value(184.0), Value(156.0)})}; call(f3_70420, undefined, t162202, uint32_t(1)); }), Value(false)}; invoke(t162200, NM(203), SITE(106507), t162201, uint32_t(3)); }); });
Value fe_70423 = Value(array());
{ double e_70434 = 0.0;
for (; (e_70434 < 42.0); (e_70434 = (e_70434 + 1.0))) {
if ((std::fabs(((-21.0) + e_70434)) > 3.0)) {
(void)({ const Value t162204 = fe_70423; ({ const Value t162205[] = {listed({listed({Value(((-21.0) + e_70434)), Value(0.0)}), listed({Value(((-20.8) + e_70434)), Value(1.5)})})}; invoke(t162204, NM(5), SITE(106508), t162205, uint32_t(1)); }); });
}
} }
(void)({ const Value t162206 = P14_70419; ({ const Value t162207[] = {fe_70423, ({ const Value t162208[] = {listed({Value(150.0), Value(130.0), Value(92.0)})}; call(f3_70420, undefined, t162208, uint32_t(1)); }), Value(Jmax(1.0, (0.24 * num(get(P14_70419, NM(191), SITE(106509))))))}; invoke(t162206, NM(205), SITE(106510), t162207, uint32_t(3)); }); });
(void)({ const Value t162209 = P14_70419; ({ const Value t162210[] = {listed({listed({listed({Value((-21.0)), Value(1.2)}), listed({Value((-3.0)), Value(1.2)})}), listed({listed({Value(3.4), Value(1.2)}), listed({Value(21.0), Value(1.2)})})}), ({ const Value t162211[] = {listed({Value(106.0), Value(88.0), Value(62.0)})}; call(f3_70420, undefined, t162211, uint32_t(1)); }), Value(1.2)}; invoke(t162209, NM(205), SITE(106511), t162210, uint32_t(3)); }); });
if (less(get(get(K_70416, NM(190), SITE(106512)), NM(223), SITE(106513)), Value(0.3), 1)) {
{
(void)({ const Value t162212[] = {K_70416, get(i_70417, NM(81), SITE(106514)), get(i_70417, NM(74), SITE(106515)), Value(1.0), s2_70421, Value(1.0)}; call(G.crowd_2745, undefined, t162212, uint32_t(6)); });
(void)({ const Value t162213[] = {K_70416, get(i_70417, NM(81), SITE(106516)), Value((num(get(i_70417, NM(74), SITE(106517))) - 0.8)), s2_70421, Value(40.0), Value(0.9), Value(object())}; call(G.goes_2747, undefined, t162213, uint32_t(7)); });
}
}
return undefined;
}
// flowerfield 91828
Value w11580(const Call& c) { Globals& G = *now_; (void)c;     Value K_70481 = c[0]; Value i_70482 = c[1]; Value T4_70483 = c[2]; 
Value P14_70484 = ({ const Value t162357[] = {K_70481, T4_70483}; call(G.at6_2743, undefined, t162357, uint32_t(2)); }); const Value t162358 = K_70481; needObject(t162358); Value c2_70485 = get(t162358, NM(99), SITE(106585)); Value L2_70486 = get(t162358, NM(190), SITE(106586)); Value d_70487 = ({ const Value t162359[] = {K_70481}; call(G.dayOf2_2627, undefined, t162359, uint32_t(1)); }); Value s2_70488 = get(i_70482, NM(72), SITE(106587)); Value now3_70489 = ({ const Value t162360 = listed({listed({Value(62.0), Value(108.0), listed({Value(236.0), Value(208.0), Value(60.0)}), TX(7817)}), listed({Value(104.0), Value(156.0), listed({Value(226.0), Value(110.0), Value(170.0)}), TX(7818)}), listed({Value(166.0), Value(206.0), listed({Value(142.0), Value(112.0), Value(196.0)}), TX(7819)}), listed({Value(204.0), Value(240.0), listed({Value(240.0), Value(186.0), Value(44.0)}), TX(7820)}), listed({Value(262.0), Value(306.0), listed({Value(232.0), Value(150.0), Value(190.0)}), TX(7821)})}); ({ const Value t162361[] = {Value(function(w11581, "", 1, {d_70487}, 2))}; invoke(t162360, NM(326), SITE(106588), t162361, uint32_t(1)); }); }); double W6_70490 = 27.0;
(void)({ const Value t162362 = P14_70484; ({ const Value t162363[] = {listed({listed({Value((-W6_70490)), Value(0.0)}), listed({Value(((-W6_70490) + 4.0)), Value(3.0)}), listed({Value((W6_70490 - 4.0)), Value(3.0)}), listed({Value(W6_70490), Value(0.0)}), listed({Value((W6_70490 + 2.0)), Value((-1.0))}), listed({Value(((-W6_70490) - 2.0)), Value((-1.0))})}), ({ const Value t162364 = K_70481; ({ const Value t162365[] = {({ const Value t162366 = K_70481; ({ const Value t162367[] = {({ const Value t162368 = K_70481; ({ const Value t162369[] = {({ const Value t162370 = L2_70486; ({ const Value t162371[] = {(truthy(now3_70489) ? listed({Value(92.0), Value(124.0), Value(60.0)}) : listed({Value(126.0), Value(112.0), Value(84.0)}))}; invoke(t162370, NM(229), SITE(106589), t162371, uint32_t(1)); }); })}; invoke(t162368, NM(245), SITE(106590), t162369, uint32_t(1)); }); }), get(L2_70486, NM(62), SITE(106591)), Value(0.1)}; invoke(t162366, NM(189), SITE(106592), t162367, uint32_t(3)); }); })}; invoke(t162364, NM(188), SITE(106593), t162365, uint32_t(1)); }); }), Value(false)}; invoke(t162362, NM(203), SITE(106594), t162363, uint32_t(3)); }); });
if (truthy(now3_70489)) {
{
Value q2_70492 = element(now3_70489, 2.0); double a2_70493 = ({ Value t162374 = ({ const Value t162372[] = {d_70487, element(now3_70489, 0.0), add(element(now3_70489, 0.0), Value(9.0))}; call(G.ease_28, undefined, t162372, uint32_t(3)); }); Jmin(Jmin(1.0, num(t162374)), (1.0 - num(({ const Value t162373[] = {d_70487, Value((num(element(now3_70489, 1.0)) - 8.0)), element(now3_70489, 1.0)}; call(G.ease_28, undefined, t162373, uint32_t(3)); })))); });
{ double y_70494 = 0.0;
for (; (y_70494 < 7.0); (y_70494 = (y_70494 + 1.0))) {
{
(void)({ const Value t162376 = c2_70485; invoke(t162376, NM(132), SITE(106595), nullptr, uint32_t(0)); });
{ double e_70495 = 0.0;
for (; (e_70495 < 90.0); (e_70495 = (e_70495 + 1.0))) {
{
double x_70496 = ({ double t162381 = ((-W6_70490) + (({ double t162380 = ((W6_70490 * 2.0) - (y_70494 * 1.1)); (t162380 * num(({ double t162379 = e_70495; add(Value(t162379), ({ const Value t162378[] = {s2_70488, Value(e_70495), Value(y_70494)}; call(G.hash_29, undefined, t162378, uint32_t(3)); })); }))); }) / 90.0)); (t162381 + (y_70494 * 0.55)); }); double yy_70497 = ({ double t162383 = ((-0.9) + (y_70494 * 0.62)); (t162383 + (0.2 * num(({ const Value t162382[] = {s2_70488, Value(e_70495), Value((y_70494 + 9.0))}; call(G.hash_29, undefined, t162382, uint32_t(3)); })))); }); double R3_70498 = Jmax(1.0, ({ double t162384 = (0.26 - (0.018 * y_70494)); (t162384 * num(get(P14_70484, NM(191), SITE(106596)))); }));
(void)({ const Value t162385 = c2_70485; ({ const Value t162386[] = {add(({ const Value t162387 = P14_70484; ({ const Value t162388[] = {Value(x_70496)}; invoke(t162387, NM(76), SITE(106597), t162388, uint32_t(1)); }); }), Value(R3_70498)), ({ const Value t162389 = P14_70484; ({ const Value t162390[] = {Value(yy_70497)}; invoke(t162389, NM(198), SITE(106598), t162390, uint32_t(1)); }); })}; invoke(t162385, NM(139), SITE(106599), t162386, uint32_t(2)); }); });
(void)({ const Value t162391 = c2_70485; ({ const Value t162392[] = {({ const Value t162393 = P14_70484; ({ const Value t162394[] = {Value(x_70496)}; invoke(t162393, NM(76), SITE(106600), t162394, uint32_t(1)); }); }), ({ const Value t162395 = P14_70484; ({ const Value t162396[] = {Value(yy_70497)}; invoke(t162395, NM(198), SITE(106601), t162396, uint32_t(1)); }); }), Value(R3_70498), Value(0.0), Value(G.TAU50_2618)}; invoke(t162391, NM(146), SITE(106602), t162392, uint32_t(5)); }); });
}
} }
(void)({ const Value t162405 = ({ const Value t162397 = K_70481; ({ const Value t162398[] = {({ const Value t162399 = K_70481; ({ const Value t162400[] = {({ const Value t162401 = L2_70486; ({ const Value t162402[] = {({ const Value t162403 = K_70481; ({ const Value t162404[] = {q2_70492, (truthy(double(i32(y_70494) & i32(1.0))) ? G.BLACK19_2622 : G.WHITE23_2619), Value(0.08)}; invoke(t162403, NM(189), SITE(106603), t162404, uint32_t(3)); }); })}; invoke(t162401, NM(229), SITE(106604), t162402, uint32_t(1)); }); }), get(L2_70486, NM(62), SITE(106605)), Value(0.12)}; invoke(t162399, NM(189), SITE(106606), t162400, uint32_t(3)); }); }), Value(a2_70493)}; invoke(t162397, NM(188), SITE(106607), t162398, uint32_t(2)); }); }); set(c2_70485, NM(49), t162405, SITE(106608)); t162405; });
(void)({ const Value t162406 = c2_70485; invoke(t162406, NM(134), SITE(106609), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t162407 = listed({Value(250.0), Value(246.0), Value(236.0)}); f3435(K_70481, P14_70484, (W6_70490 - 1.0), 2.8, t162407, element(now3_70489, 3.0), undefined); });
}
}
if (truthy(({ const Value t162408 = now3_70489; !truthy(t162408) ? t162408 : Value(less(get(L2_70486, NM(223), SITE(106610)), Value(0.4), 1)); }))) {
(void)({ const Value t162409[] = {K_70481, get(i_70482, NM(81), SITE(106611)), Value((num(get(i_70482, NM(74), SITE(106612))) - 1.0)), Value(4.0), s2_70488, Value(30.0), made(SHAPE(92), {TX(607)})}; call(G.crowd_2745, undefined, t162409, uint32_t(7)); });
}
return undefined;
}
// scarecrow 92808
Value w11676(const Call& c) { Globals& G = *now_; (void)c;     Value K_71104 = c[0]; Value q2_71105 = c[1]; Value T4_71106 = c[2]; 
Value P14_71107 = ({ const Value t164197[] = {K_71104, T4_71106}; call(G.at7_2782, undefined, t164197, uint32_t(2)); }); Value f3_71108 = ({ const Value t164198[] = {K_71104}; call(G.near6_1913, undefined, t164198, uint32_t(1)); });
(void)({ const Value t164199 = P14_71107; ({ const Value t164200[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), listed({listed({Value((-0.8)), Value(1.4)}), listed({Value(0.8), Value(1.4)})})}), ({ const Value t164201[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_71108, undefined, t164201, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P14_71107, NM(191), SITE(107580))))))}; invoke(t164199, NM(205), SITE(107581), t164200, uint32_t(3)); }); });
(void)({ const Value t164202 = P14_71107; ({ const Value t164203[] = {listed({listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.7), Value(1.2)}), listed({Value(0.3), Value(1.2)}), listed({Value(0.34), Value(0.6)}), listed({Value((-0.34)), Value(0.6)}), listed({Value((-0.3)), Value(1.2)}), listed({Value((-0.7)), Value(1.2)})}), ({ const Value t164204[] = {({ Value t164205 = listed({listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(120.0), Value(130.0), Value(90.0)})}); element(t164205, double(i32(Jmod(num(get(q2_71105, NM(78), SITE(107582))), 3.0)) | i32(0.0))); })}; call(f3_71108, undefined, t164204, uint32_t(1)); })}; invoke(t164202, NM(203), SITE(107583), t164203, uint32_t(2)); }); });
(void)({ const Value t164206 = P14_71107; ({ const Value t164207[] = {Value(0.0), Value(1.78), Value(0.2), ({ const Value t164208[] = {listed({Value(236.0), Value(226.0), Value(200.0)})}; call(f3_71108, undefined, t164208, uint32_t(1)); })}; invoke(t164206, NM(207), SITE(107584), t164207, uint32_t(4)); }); });
(void)({ const Value t164209 = P14_71107; ({ const Value t164210[] = {listed({listed({Value((-0.44)), Value(1.86)}), listed({Value(0.0), Value(2.2)}), listed({Value(0.44), Value(1.86)})}), ({ const Value t164211[] = {listed({Value(206.0), Value(180.0), Value(120.0)})}; call(f3_71108, undefined, t164211, uint32_t(1)); })}; invoke(t164209, NM(203), SITE(107585), t164210, uint32_t(2)); }); });
if (less(get(P14_71107, NM(191), SITE(107586)), Value(9.0), 1)) {
(void)({ const Value t164212 = P14_71107; ({ const Value t164213[] = {TX(7872), Value(0.0), Value(1.7), Value(0.01), TX(26)}; invoke(t164212, NM(60), SITE(107587), t164213, uint32_t(5)); }); });
}
{ double e_71109 = 0.0;
for (; (e_71109 < 5.0); (e_71109 = (e_71109 + 1.0))) {
{
double a2_71110 = (3.0 + (e_71109 * 1.2));
(void)({ const Value t164215 = P14_71107; ({ const Value t164216[] = {listed({listed({listed({Value(a2_71110), Value(0.0)}), listed({Value(a2_71110), Value(0.9)})})}), ({ const Value t164217[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_71108, undefined, t164217, uint32_t(1)); }), Value(1.0)}; invoke(t164215, NM(205), SITE(107588), t164216, uint32_t(3)); }); });
double s2_71111 = std::sin(({ double t164218 = (num(get(K_71104, NM(94), SITE(107589))) * 6.0); (t164218 + e_71109); }));
(void)({ const Value t164219 = P14_71107; ({ const Value t164220[] = {listed({listed({listed({Value(a2_71110), Value(0.9)}), listed({Value((a2_71110 + 0.5)), Value((0.8 + (0.06 * s2_71111)))})})}), ({ const Value t164221 = K_71104; ({ const Value t164222[] = {({ const Value t164223 = K_71104; ({ const Value t164224[] = {({ const Value t164225 = get(K_71104, NM(190), SITE(107590)); ({ const Value t164226[] = {listed({Value(200.0), Value(206.0), Value(210.0)})}; invoke(t164225, NM(229), SITE(107591), t164226, uint32_t(1)); }); }), G.WHITE23_2619, Value((0.3 + ((0.3 * s2_71111) * s2_71111)))}; invoke(t164223, NM(189), SITE(107592), t164224, uint32_t(3)); }); })}; invoke(t164221, NM(188), SITE(107593), t164222, uint32_t(1)); }); }), Value(1.2)}; invoke(t164219, NM(205), SITE(107594), t164220, uint32_t(3)); }); });
}
} }
return undefined;
}
// oden 93098
Value w11708(const Call& c) { Globals& G = *now_; (void)c;     Value K_71335 = c[0]; Value q2_71336 = c[1]; Value T4_71337 = c[2]; 
Value P14_71338 = ({ const Value t164861[] = {K_71335, T4_71337}; call(G.at7_2782, undefined, t164861, uint32_t(2)); });
(void)({ const Value t164862 = T4_71337; ({ const Value t164863[] = {get(T4_71337, NM(0), SITE(107951)), get(T4_71337, NM(33), SITE(107952)), Value(1.8)}; invoke(t164862, NM(281), SITE(107953), t164863, uint32_t(3)); }); });
(void)({ const Value t164864[] = {K_71335, P14_71338, Value(3.0), TX(2078), listed({Value(186.0), Value(50.0), Value(42.0)}), listed({listed({Value(200.0), Value(160.0), Value(100.0)}), listed({Value(236.0), Value(226.0), Value(200.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}), get(q2_71336, NM(78), SITE(107954))}; call(G.stand3_2789, undefined, t164864, uint32_t(7)); });
(void)({ const Value t164865[] = {K_71335, P14_71338, Value((-1.8)), Value(1.9), Value(0.5), Value(0.9), TX(26), listed({Value(214.0), Value(50.0), Value(40.0)})}; call(G.chochin_2652, undefined, t164865, uint32_t(8)); });
(void)({ const Value t164866[] = {K_71335, P14_71338, Value(0.3), Value(1.1), Value(0.5), Value(1.8), Value(1.0), get(q2_71336, NM(78), SITE(107955))}; call(G.steam_2688, undefined, t164866, uint32_t(8)); });
(void)({ const Value t164867 = K_71335; ({ const Value t164868[] = {Value((num(get(q2_71336, NM(81), SITE(107956))) - 0.2)), add(get(q2_71336, NM(74), SITE(107957)), Value(0.4)), ({ Obj* t164869 = object(4); copyInto(t164869, ({ const Value t164870 = K_71335; ({ const Value t164871[] = {get(q2_71336, NM(78), SITE(107958))}; invoke(t164870, NM(323), SITE(107959), t164871, uint32_t(1)); }); })); t164869->put(NM(102), TX(1954)); t164869->put(NM(115), Value(1.0)); t164869->put(NM(116), TX(1954)); Value{t164869}; })}; invoke(t164867, NM(96), SITE(107960), t164868, uint32_t(3)); }); });
{ double e_71339 = 0.0;
for (; (e_71339 < 2.0); (e_71339 = (e_71339 + 1.0))) {
(void)({ const Value t164873 = K_71335; ({ const Value t164874[] = {Value(({ double t164875 = (num(get(q2_71336, NM(81), SITE(107961))) - 1.0); (t164875 + (e_71339 * 1.3)); })), Value((num(get(q2_71336, NM(74), SITE(107962))) - 0.4)), ({ Obj* t164876 = object(4); copyInto(t164876, ({ const Value t164877 = K_71335; ({ const Value t164878[] = {({ Value t164879 = add(get(q2_71336, NM(78), SITE(107963)), Value(2.0)); add(t164879, Value(e_71339)); })}; invoke(t164877, NM(323), SITE(107964), t164878, uint32_t(1)); }); })); t164876->put(NM(84), TX(847)); t164876->put(NM(512), TX(1025)); t164876->put(NM(85), Value((truthy(e_71339) ? (-1.0) : 1.0))); Value{t164876}; })}; invoke(t164873, NM(96), SITE(107965), t164874, uint32_t(3)); }); });
} }
return undefined;
}
// anglers 93212
Value w11720(const Call& c) { Globals& G = *now_; (void)c;     Value K_71410 = c[0]; Value q2_71411 = c[1]; Value T4_71412 = c[2]; 
if ((less(({ const Value t165127 = get(K_71410, NM(62), SITE(108140)); ({ const Value t165128[] = {add(get(q2_71411, NM(81), SITE(108141)), Value(4.0)), Value(70.0)}; invoke(t165127, NM(6), SITE(108142), t165128, uint32_t(2)); }); }), Value(0.6), 1) && less(({ const Value t165129 = get(K_71410, NM(62), SITE(108143)); ({ const Value t165130[] = {add(get(q2_71411, NM(81), SITE(108144)), Value(4.0)), Value(96.0)}; invoke(t165129, NM(6), SITE(108145), t165130, uint32_t(2)); }); }), Value(0.6), 1))) {
return undefined;
}
double n3_71413 = (1.0 + double(i32((num(({ const Value t165131 = T4_71412; ({ const Value t165132[] = {Value(1.0)}; invoke(t165131, NM(97), SITE(108146), t165132, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value P14_71414 = ({ const Value t165133[] = {K_71410, T4_71412}; call(G.at7_2782, undefined, t165133, uint32_t(2)); });
{ double j_71415 = 0.0;
for (; (j_71415 < n3_71413); (j_71415 = (j_71415 + 1.0))) {
{
(void)({ const Value t165135 = K_71410; ({ const Value t165136[] = {({ Value t165137 = get(q2_71411, NM(81), SITE(108147)); add(t165137, Value((j_71415 * 3.0))); }), get(q2_71411, NM(74), SITE(108148)), ({ Obj* t165138 = object(6); copyInto(t165138, ({ const Value t165139 = K_71410; ({ const Value t165140[] = {({ Value t165141 = get(q2_71411, NM(78), SITE(108149)); add(t165141, Value(j_71415)); })}; invoke(t165139, NM(323), SITE(108150), t165140, uint32_t(1)); }); })); t165138->put(NM(84), TX(847)); t165138->put(NM(512), TX(909)); t165138->put(NM(85), Value(1.0)); t165138->put(NM(115), Value(2.0)); t165138->put(NM(116), TX(7910)); Value{t165138}; })}; invoke(t165135, NM(96), SITE(108151), t165136, uint32_t(3)); }); });
double w_71416 = (0.08 * std::sin(({ double t165142 = (num(get(K_71410, NM(94), SITE(108152))) * 0.9); (t165142 + j_71415); })));
(void)({ const Value t165143 = P14_71414; ({ const Value t165144[] = {listed({listed({Value(((j_71415 * 3.0) + 0.4)), Value(0.9)}), listed({Value(((j_71415 * 3.0) + 1.6)), Value(2.6), Value(((j_71415 * 3.0) + 3.4)), Value((2.9 + w_71416))})}), null, get(T4_71412, NM(196), SITE(108153))}; invoke(t165143, NM(456), SITE(108154), t165144, uint32_t(3)); }); });
(void)({ const Value t165145 = P14_71414; ({ const Value t165146[] = {listed({listed({listed({Value(((j_71415 * 3.0) + 3.4)), Value((2.9 + w_71416))}), listed({Value(((j_71415 * 3.0) + 3.6)), Value(1.2)})})}), get(T4_71412, NM(196), SITE(108155)), Value(0.5)}; invoke(t165145, NM(205), SITE(108156), t165146, uint32_t(3)); }); });
(void)({ const Value t165147 = P14_71414; ({ const Value t165148[] = {Value(((j_71415 * 3.0) - 0.8)), Value(0.0), Value(0.5), Value(0.36), ({ const Value t165150 = ({ const Value t165149[] = {K_71410}; call(G.near6_1913, undefined, t165149, uint32_t(1)); }); ({ const Value t165151[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(t165150, undefined, t165151, uint32_t(1)); }); })}; invoke(t165147, NM(204), SITE(108157), t165148, uint32_t(5)); }); });
}
} }
return undefined;
}
// stopsign 93544
Value w11760(const Call& c) { Globals& G = *now_; (void)c;     Value K_71669 = c[0]; Value q2_71670 = c[1]; Value T4_71671 = c[2]; 
Value P14_71672 = ({ const Value t165821[] = {K_71669, T4_71671}; call(G.at7_2782, undefined, t165821, uint32_t(2)); }); Value f3_71673 = ({ const Value t165822[] = {K_71669}; call(G.near6_1913, undefined, t165822, uint32_t(1)); });
(void)({ const Value t165823[] = {K_71669, P14_71672, Value(0.0), Value(2.7)}; call(G.mast3_2791, undefined, t165823, uint32_t(4)); });
(void)({ const Value t165824 = P14_71672; ({ const Value t165825[] = {listed({listed({Value((-0.48)), Value(2.86)}), listed({Value(0.48), Value(2.86)}), listed({Value(0.0), Value(2.04)})}), ({ const Value t165826[] = {listed({Value(206.0), Value(40.0), Value(40.0)})}; call(f3_71673, undefined, t165826, uint32_t(1)); })}; invoke(t165824, NM(203), SITE(108508), t165825, uint32_t(2)); }); });
(void)({ const Value t165827 = P14_71672; ({ const Value t165828[] = {listed({listed({listed({Value((-0.41)), Value(2.81)}), listed({Value(0.41), Value(2.81)}), listed({Value(0.0), Value(2.12)}), listed({Value((-0.41)), Value(2.81)})})}), ({ const Value t165829[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_71673, undefined, t165829, uint32_t(1)); }), Value(1.0)}; invoke(t165827, NM(205), SITE(108509), t165828, uint32_t(3)); }); });
(void)({ const Value t165830 = P14_71672; ({ const Value t165831[] = {TX(7931), Value(0.0), Value(2.62), Value(0.19), ({ const Value t165832[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_71673, undefined, t165832, uint32_t(1)); })}; invoke(t165830, NM(60), SITE(108510), t165831, uint32_t(5)); }); });
if (less(({ const Value t165833 = T4_71671; ({ const Value t165834[] = {Value(1.0)}; invoke(t165833, NM(97), SITE(108511), t165834, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t165835[] = {K_71669, P14_71672, Value(0.0), Value(1.5), Value(0.36), Value(function(w11761, "", 0, {P14_71672, f3_71673}, 2))}; call(G.diamond_2792, undefined, t165835, uint32_t(6)); });
}
return undefined;
}
// lake3 94009
Value w11806(const Call& c) { Globals& G = *now_; (void)c;     Value X_71860 = c[0]; Value z_71861 = c[1]; Value base9_71862 = c[2]; Value k_71863 = c[3]; Value sd_71864 = c[4]; 
Value n3_71865 = ({ const Value t166158[] = {sd_71864, k_71863, X_71860, Value(((num(z_71861) * 0.42) + 230.0)), Value(((num(z_71861) * 0.15) + 70.0)), Value(((num(z_71861) * 0.05) + 22.0))}; call(G.N34_2830, undefined, t166158, uint32_t(6)); }); double S37_71866 = (84.0 + (16.0 * num(({ const Value t166159[] = {sd_71864, Value(620.0), Value((num(X_71860) / 700.0))}; call(G.noise_30, undefined, t166159, uint32_t(3)); }))));
if (less(z_71861, Value(S37_71866), 0)) {
return ({ Value t166162 = ({ const Value t166160[] = {Value((num(base9_71862) - 0.6)), Value(0.7), ({ const Value t166161[] = {z_71861, Value(66.0), Value((S37_71866 + 4.0))}; call(G.ease_28, undefined, t166161, uint32_t(3)); })}; call(G.mix_26, undefined, t166160, uint32_t(3)); }); add(t166162, Value((0.2 * num(n3_71865)))); });
}
if (less(z_71861, Value(1500.0), 0)) {
{
double cape2_71867 = (less(z_71861, Value(400.0), 1) ? (num(({ const Value t166163[] = {sd_71864, add(k_71863, Value(200.0)), Value((num(X_71860) / ((num(z_71861) * 0.5) + 420.0)))}; call(G.noise_30, undefined, t166163, uint32_t(3)); })) - 0.34) : (-1.0));
return Value(((cape2_71867 > 0.0) ? (((1.0 - std::exp(((-cape2_71867) * 5.0))) * 70.0) * (0.7 + (0.5 * num(n3_71865)))) : (-8.0)));
}
}
return Value(({ double t166166 = (14.0 + ({ double t166165 = (less(z_71861, Value(3000.0), 1) ? 150.0 : 90.0); (t166165 * num(({ const Value t166164[] = {sd_71864, add(k_71863, Value(100.0)), X_71860, Value(((num(z_71861) * 0.3) + 300.0))}; call(G.ribs2_2832, undefined, t166164, uint32_t(4)); }))); })); (t166166 + (less(z_71861, Value(7000.0), 1) ? 130.0 : 0.0)); }));
}
// species 94202
Value w11819(const Call& c) { (void)c;     Value r_71910 = c[0]; 
return (less(r_71910, Value(0.5), 0) ? listed({TX(2187), Value(12.0), Value(22.0)}) : (less(r_71910, Value(0.78), 0) ? listed({TX(7775), Value(7.0), Value(13.0)}) : (less(r_71910, Value(0.9), 0) ? listed({TX(7776), Value(8.0), Value(13.0)}) : listed({TX(2170), Value(5.0), Value(8.0)}))));
}
// function 95011
Value w11853(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_71995 = c[0]; 
(void)({ const Value t166428 = ({ const Value t166427[] = {get(self, NM(32), SITE(108849))}; call(G.heavenOf_1258, undefined, t166427, uint32_t(1)); }); ({ const Value t166429[] = {K_71995}; invoke(t166428, NM(1193), SITE(108850), t166429, uint32_t(1)); }); });
return Value(1.0);
}
// function 95092
Value w11867(const Call& c) { (void)c;   Box* text2_72029 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value left_72067 = c.fn->held_()[1]; const Value own8_72066 = c.fn->held_()[2]; const Value n3_72069 = c.fn->held_()[3]; const Value out7_72026 = c.fn->held_()[4];  Value t3_72070 = c[0]; Value x_72071 = c[1]; Value y_72072 = c[2]; Value a2_72073 = restArgs(c, 3); 
(void)(text2_72029->v = Value(true));
if (!truthy(left_72067)) {
{
(void)({ const Value t166541 = element(own8_72066, n3_72069); ({ Arr* t166542 = array(5); t166542->push(out7_72026); t166542->push(t3_72070); t166542->push(x_72071); t166542->push(y_72072); spread(t166542, a2_72073); const Value t166542r = invoke(t166541, NM(272), SITE(108951), t166542->a, uint32_t(t166542->n)); keep(t166542); t166542r; }); });
return undefined;
}
}
Value M6_72074 = ({ const Value t166543 = out7_72026; invoke(t166543, NM(1291), SITE(108952), nullptr, uint32_t(0)); }); double wide3_72075 = ({ Value t166547 = get(({ const Value t166544 = out7_72026; ({ const Value t166545[] = {t3_72070}; invoke(t166544, NM(50), SITE(108953), t166545, uint32_t(1)); }); }), NM(51), SITE(108954)); Jmin(num(t166547), num(({ const Value t166546 = element(a2_72073, 0.0); !t166546.none() ? t166546 : Value(1000000000.0); }))); }); Value al_72076 = get(out7_72026, NM(52), SITE(108955)); Value cx_72077 = add(x_72071, Value((equal(al_72076, TX(34)) ? 0.0 : ((equal(al_72076, TX(32)) || equal(al_72076, TX(7946))) ? ((-wide3_72075) / 2.0) : (wide3_72075 / 2.0))))); Value X_72078 = ({ double t166549 = ({ double t166548 = (num(get(M6_72074, NM(100), SITE(108956))) * num(cx_72077)); (t166548 + (num(get(M6_72074, NM(99), SITE(108957))) * num(y_72072))); }); add(Value(t166549), get(M6_72074, NM(586), SITE(108958))); });
(void)({ const Value t166550 = out7_72026; ({ const Value t166551[] = {Value((-num(get(M6_72074, NM(100), SITE(108959))))), get(M6_72074, NM(169), SITE(108960)), Value((-num(get(M6_72074, NM(99), SITE(108961))))), get(M6_72074, NM(755), SITE(108962)), Value(({ double t166552 = (2.0 * num(X_72078)); (t166552 - num(get(M6_72074, NM(586), SITE(108963)))); })), get(M6_72074, NM(154), SITE(108964))}; invoke(t166550, NM(1008), SITE(108965), t166551, uint32_t(6)); }); });
(void)({ const Value t166553 = element(own8_72066, n3_72069); ({ Arr* t166554 = array(5); t166554->push(out7_72026); t166554->push(t3_72070); t166554->push(x_72071); t166554->push(y_72072); spread(t166554, a2_72073); const Value t166554r = invoke(t166553, NM(272), SITE(108966), t166554->a, uint32_t(t166554->n)); keep(t166554); t166554r; }); });
(void)({ const Value t166555 = out7_72026; ({ const Value t166556[] = {M6_72074}; invoke(t166555, NM(1008), SITE(108967), t166556, uint32_t(1)); }); });
return undefined;
}
// again 95149
Value w11870(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value go4_72030 = c.fn->held_()[0]; const Value t_72035 = c.fn->held_()[1]; const Value out7_72026 = c.fn->held_()[2];  Value time_72092 = c[0]; 
(void)({ const Value t166576[] = {time_72092}; call(go4_72030, undefined, t166576, uint32_t(1)); });
(void)({ const Value t166577 = get(self, NM(278), SITE(108977)); ({ const Value t166578[] = {t_72035, get(out7_72026, NM(1461), SITE(108978))}; invoke(t166577, NM(134), SITE(108979), t166578, uint32_t(2)); }); });
return undefined;
}
// line 95564
Value w11896(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_72174 = c[0]; 
Value l_72175 = ({ const Value t166743 = get(self, NM(191), SITE(109134)); ({ const Value t166744[] = {get(g_72174, NM(81), SITE(109135))}; invoke(t166743, NM(147), SITE(109136), t166744, uint32_t(1)); }); });
if (truthy(l_72175)) {
return l_72175;
}
Value F6_72176 = ({ Value t166745 = G.LINES_2899; element(t166745, get(g_72174, NM(140), SITE(109137))); }); Value c2_72177 = get(self, NM(99), SITE(109138)); Value z_72178 = ({ const Value t166746 = self; ({ const Value t166747[] = {g_72174, F6_72176}; invoke(t166746, NM(2883), SITE(109139), t166747, uint32_t(2)); }); }); double lat2_72179 = (30.0 - num(z_72178)); double n3_72180 = std::ceil(({ Value t166748 = add(get(F6_72176, NM(314), SITE(109140)), Value(100.0)); (num(t166748) / G.GAP2_2900); })); Value G14_72181 = Value(array()); Value top2_72182 = Value(array()); Value S37_72183 = Value(array());
{ double e_72189 = (-n3_72180);
for (; (e_72189 <= n3_72180); (e_72189 = (e_72189 + 1.0))) {
{
Value X_72190 = ({ Value t166751 = get(g_72174, NM(81), SITE(109141)); add(t166751, Value(({ double t166750 = e_72189; (t166750 * G.GAP2_2900); }))); });
(void)({ const Value t166752 = G14_72181; ({ const Value t166753[] = {({ const Value t166754 = self; ({ const Value t166755[] = {X_72190, Value(lat2_72179)}; invoke(t166754, NM(336), SITE(109142), t166755, uint32_t(2)); }); })}; invoke(t166752, NM(5), SITE(109143), t166753, uint32_t(1)); }); });
if (truthy(({ const Value t166756 = lengthOf(S37_72183, SITE(109144)); !truthy(t166756) ? t166756 : Value(double(i32(e_72189) & i32(1.0))); }))) {
(void)({ const Value t166757 = S37_72183; ({ const Value t166758[] = {element(S37_72183, (num(lengthOf(S37_72183, SITE(109145))) - 1.0))}; invoke(t166757, NM(5), SITE(109146), t166758, uint32_t(1)); }); });
} else {
{
Value eye3_72191 = add(({ const Value t166759 = get(c2_72177, NM(32), SITE(109147)); ({ const Value t166760[] = {X_72190}; invoke(t166759, NM(338), SITE(109148), t166760, uint32_t(1)); }); }), Value(2.0));
double t_72192 = (-9.0);
for (Walk t166761(listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)})); t166761.next();) { Value u_72193 = t166761.now();
(void)(t_72192 = ({ double t166764 = t_72192; Jmax(t166764, ((num(({ const Value t166762 = self; ({ const Value t166763[] = {X_72190, Value((lat2_72179 * num(u_72193)))}; invoke(t166762, NM(336), SITE(109149), t166763, uint32_t(2)); }); })) - num(eye3_72191)) / num(u_72193))); }));
}
(void)({ const Value t166765 = S37_72183; ({ const Value t166766[] = {add(add(eye3_72191, Value(t_72192)), Value(1.0))}; invoke(t166765, NM(5), SITE(109150), t166766, uint32_t(1)); }); });
}
}
}
} }
Value N8_72184 = lengthOf(G14_72181, SITE(109151)); double d_72185 = ({ Value t166767 = get(F6_72176, NM(2884), SITE(109152)); (num(t166767) * G.GAP2_2900); }); double most_72187 = (truthy(get(F6_72176, NM(103), SITE(109153))) ? 14.0 : 17.0);
{ double i_72198 = 0.0;
for (; less(Value(i_72198), N8_72184, 0); (i_72198 = (i_72198 + 1.0))) {
(void)({ const Value t166769 = top2_72182; ({ const Value t166770[] = {Value(({ Value t166773 = element(G14_72181, i_72198); Jmax(num(t166773), ({ double t166772 = ({ Value t166771 = element(S37_72183, i_72198); (num(t166771) - num(get(F6_72176, NM(603), SITE(109154)))); }); Jmin(t166772, (f11897(Value(i_72198), G14_72181) + most_72187)); })); }))}; invoke(t166769, NM(5), SITE(109155), t166770, uint32_t(1)); }); });
} }
{ double i_72199 = 1.0;
for (; less(Value(i_72199), N8_72184, 0); (i_72199 = (i_72199 + 1.0))) {
(void)({ double t166777 = i_72199; ({ const double t166776 = ({ Value t166775 = element(top2_72182, i_72199); Jmax(num(t166775), (num(element(top2_72182, (i_72199 - 1.0))) - d_72185)); }); put(top2_72182, Value(t166777), Value(t166776)); t166776; }); });
} }
{ double i_72200 = (num(N8_72184) - 2.0);
for (; (i_72200 >= 0.0); (i_72200 = (i_72200 - 1.0))) {
(void)({ double t166781 = i_72200; ({ const double t166780 = ({ Value t166779 = element(top2_72182, i_72200); Jmax(num(t166779), (num(element(top2_72182, (i_72200 + 1.0))) - d_72185)); }); put(top2_72182, Value(t166781), Value(t166780)); t166780; }); });
} }
Value H5_72188 = ({ const Value t166782 = G14_72181; ({ const Value t166783[] = {Value(function(w11898, "", 2, {top2_72182, Value(most_72187), G14_72181}, 2))}; invoke(t166782, NM(41), SITE(109156), t166783, uint32_t(1)); }); });
{ double r_72203 = 0.0;
for (; (r_72203 < 6.0); (r_72203 = (r_72203 + 1.0))) {
{ double i_72204 = 1.0;
for (; ({ double t166786 = i_72204; (t166786 < (num(N8_72184) - 1.0)); }); (i_72204 = (i_72204 + 1.0))) {
(void)({ Value t166793 = H5_72188; double t166794 = i_72204; ({ const double t166792 = (num(({ Value t166791 = ({ Value t166789 = ({ Value t166787 = H5_72188; element(t166787, (i_72204 - 1.0)); }); add(t166789, Value((2.0 * num(({ Value t166788 = H5_72188; element(t166788, i_72204); }))))); }); add(t166791, ({ Value t166790 = H5_72188; element(t166790, (i_72204 + 1.0)); })); })) / 4.0); put(t166793, Value(t166794), Value(t166792)); t166792; }); });
} }
} }
(void)(H5_72188 = ({ const Value t166795 = H5_72188; ({ const Value t166796[] = {Value(function(w11899, "", 2, {G14_72181, F6_72176}, 2))}; invoke(t166795, NM(41), SITE(109157), t166796, uint32_t(1)); }); }));
(void)(l_72175 = ({ Obj* t166797 = object(9); copyInto(t166797, F6_72176); t166797->put(NM(140), get(g_72174, NM(140), SITE(109158))); t166797->put(NM(81), get(g_72174, NM(81), SITE(109159))); t166797->put(NM(74), z_72178); t166797->put(NM(72), get(g_72174, NM(72), SITE(109160))); t166797->put(NM(367), Value(lat2_72179)); t166797->put(NM(86), Value(n3_72180)); t166797->put(NM(176), H5_72188); t166797->put(NM(398), G14_72181); Value{t166797}; }));
if (less(get(get(self, NM(191), SITE(109161)), NM(148), SITE(109162)), Value(40.0), 1)) {
(void)({ const Value t166798 = get(self, NM(191), SITE(109163)); invoke(t166798, NM(149), SITE(109164), nullptr, uint32_t(0)); });
}
(void)({ const Value t166799 = get(self, NM(191), SITE(109165)); ({ const Value t166800[] = {get(g_72174, NM(81), SITE(109166)), l_72175}; invoke(t166799, NM(150), SITE(109167), t166800, uint32_t(2)); }); });
return l_72175;
}
// function 96322
Value w11971(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value kind3_72593 = c.fn->held_()[0];  Value c2_72595 = c[0]; Value p_72596 = c[1]; 
Value n3_72597 = element(listed({Value(26.0), Value(17.0), Value(12.0)}), kind3_72593); Value g_72598 = ({ const Value t167316 = self; ({ const Value t167317[] = {c2_72595}; invoke(t167316, NM(281), SITE(109531), t167317, uint32_t(1)); }); });
{ double i_72599 = 0.0;
for (; less(Value(i_72599), n3_72597, 0); (i_72599 = (i_72599 + 1.0))) {
{
double u_72600 = (num(({ const Value t167319[] = {p_72596, Value(i_72599), add(Value(3.0), kind3_72593)}; call(G.hash_29, undefined, t167319, uint32_t(3)); })) - 0.5); double x_72601 = (u_72600 * num(element(listed({Value(1.15), Value(0.9), Value(0.7)}), kind3_72593))); double h4_72602 = ((0.45 + (0.55 * num(({ const Value t167320[] = {p_72596, Value(i_72599), Value(5.0)}; call(G.hash_29, undefined, t167320, uint32_t(3)); })))) * (1.0 - (0.5 * std::fabs(u_72600)))); double lean5_72603 = ({ double t167323 = (u_72600 * (0.5 + (0.5 * num(({ const Value t167321[] = {p_72596, Value(i_72599), Value(7.0)}; call(G.hash_29, undefined, t167321, uint32_t(3)); }))))); (t167323 + ((num(({ const Value t167322[] = {p_72596, Value(i_72599), Value(8.0)}; call(G.hash_29, undefined, t167322, uint32_t(3)); })) - 0.5) * 0.24)); }); Value w_72604 = element(listed({Value(0.022), Value(0.015), Value(0.034)}), kind3_72593);
(void)({ const Value t167324 = c2_72595; invoke(t167324, NM(132), SITE(109532), nullptr, uint32_t(0)); });
(void)({ const Value t167325 = c2_72595; ({ const Value t167326[] = {Value((x_72601 - num(w_72604))), Value(0.0)}; invoke(t167325, NM(139), SITE(109533), t167326, uint32_t(2)); }); });
(void)({ const Value t167327 = c2_72595; ({ const Value t167328[] = {Value(((x_72601 - (num(w_72604) * 0.8)) + (lean5_72603 * 0.2))), Value((h4_72602 * 0.6)), Value((x_72601 + lean5_72603)), Value(h4_72602)}; invoke(t167327, NM(322), SITE(109534), t167328, uint32_t(4)); }); });
(void)({ const Value t167329 = c2_72595; ({ const Value t167330[] = {Value(((x_72601 + (num(w_72604) * 0.8)) + (lean5_72603 * 0.3))), Value((h4_72602 * 0.55)), add(Value(x_72601), w_72604), Value(0.0)}; invoke(t167329, NM(322), SITE(109535), t167330, uint32_t(4)); }); });
(void)({ const Value t167331 = c2_72595; invoke(t167331, NM(137), SITE(109536), nullptr, uint32_t(0)); });
(void)({ const Value t167332 = (truthy(Jmod(i_72599, 3.0)) ? g_72598 : TX(7951)); set(c2_72595, NM(49), t167332, SITE(109537)); t167332; });
(void)({ const Value t167333 = c2_72595; invoke(t167333, NM(134), SITE(109538), nullptr, uint32_t(0)); });
if ((equal(kind3_72593, Value(1.0)) && (Jmod(i_72599, 3.0) == 0.0))) {
{
(void)({ const Value t167334 = c2_72595; invoke(t167334, NM(132), SITE(109539), nullptr, uint32_t(0)); });
(void)({ const Value t167335 = c2_72595; ({ const Value t167336[] = {Value((x_72601 + lean5_72603)), Value((h4_72602 * 0.97)), Value(0.016), Value(0.06), Value((-lean5_72603)), Value(0.0), Value(7.0)}; invoke(t167335, NM(133), SITE(109540), t167336, uint32_t(7)); }); });
(void)({ const Value t167337 = TX(1341); set(c2_72595, NM(49), t167337, SITE(109541)); t167337; });
(void)({ const Value t167338 = c2_72595; invoke(t167338, NM(134), SITE(109542), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 96747
Value w12059(const Call& c) { (void)c;   const Value fine_72964 = c.fn->held_()[0];  Value f3_72991 = c[0]; 
return f12042(f3_72991, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_72964);
}
// e 97005
Value f12124(Value v_73367, Value c2_73368, Value L2_73288, Value p_73358, double h4_73365, Value q2_73359) { 
Value f3_73369 = f12118(v_73367);
(void)({ const Value t168577 = L2_73288; ({ const Value t168578[] = {f12120(p_73358, f3_73369, h4_73365), f12120(p_73358, f3_73369, (-h4_73365)), f12120(q2_73359, f3_73369, (-h4_73365)), f12120(q2_73359, f3_73369, h4_73365), c2_73368, Value(3.0)}; invoke(t168577, NM(1588), SITE(110287), t168578, uint32_t(6)); }); });
return undefined;
}
// street 97073
Value w12137(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73447 = c[0]; Value q2_73448 = c[1]; Value a2_73449 = c[2]; Value b_73450 = c[3]; Value U2_73451 = c[4]; Value stopNear_73452 = c[5]; 
const Value t168623 = k_73447; needObject(t168623); Value sc_73453 = get(t168623, NM(1153), SITE(110314)); Value L2_73454 = get(t168623, NM(190), SITE(110315)); Value F6_73455 = get(t168623, NM(247), SITE(110316)); Value pt_73456 = get(t168623, NM(2903), SITE(110317)); Value out7_73457 = get(t168623, NM(892), SITE(110318)); Value fine_73458 = get(t168623, NM(801), SITE(110319));
if (!truthy(fine_73458)) {
return undefined;
}
bool hall2_73459 = ({ Value t168624 = get(q2_73448, NM(100), SITE(110320)); !equal(t168624, ({ 0.0; undefined; })); }); Value kind3_73460 = (hall2_73459 ? get(q2_73448, NM(9), SITE(110321)) : TX(1394)); Value col_73461 = ({ const Value t168625 = element(made(SHAPE(475), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}), kind3_73460); truthy(t168625) ? t168625 : G.WARM17_2357; }); Value steel_73462 = listed({Value(150.0), Value(158.0), Value(162.0)}); Value at11_73463 = Value(function(w12138, "at11", 3, {pt_73456}, 2)); Value w_73464 = get(self, NM(32), SITE(110322)); Value st4_73465 = ({ const Value t168626[] = {made(SHAPE(1483), {w_73464}), ({ const Value t168627[] = {w_73464, q2_73448, Value((-1.0))}; call(G.place32_2456, undefined, t168627, uint32_t(3)); })}; call(G.lookAt_2458, undefined, t168626, uint32_t(2)); });
{ Box* s2_73471 = box(Value((std::ceil((num(a2_73449) / 32.0)) * 32.0)));
for (bool t168628 = false;; t168628 = true) { if (t168628) { s2_73471 = box(s2_73471->v); (void)(s2_73471->v = add(s2_73471->v, Value(32.0)));
 } if (!less(s2_73471->v, b_73450, 0)) break;
{
if (truthy(({ const bool t168636 = (({ Value t168630 = s2_73471->v; less(t168630, add(({ const Value t168629 = get(q2_73448, NM(100), SITE(110323)); !t168629.none() ? t168629 : get(q2_73448, NM(81), SITE(110324)); }), Value(14.0)), 0); }) || ({ Value t168632 = s2_73471->v; less(t168632, Value((num(({ const Value t168631 = get(q2_73448, NM(169), SITE(110325)); !t168631.none() ? t168631 : get(q2_73448, NM(82), SITE(110326)); })) - 14.0)), 1); })); t168636 ? Value(t168636) : ({ const Value t168634 = ({ const Value t168633[] = {w_73464, Value((num(s2_73471->v) - 4.0)), add(s2_73471->v, Value(4.0))}; call(G.locksNear_2323, undefined, t168633, uint32_t(3)); }); ({ const Value t168635[] = {Value(function(w12139, "", 1, {Value(reinterpret_cast<uint64_t>(s2_73471), 0)}, 2))}; invoke(t168634, NM(8), SITE(110327), t168635, uint32_t(1)); }); }); }))) {
continue;
}
Value p_73472 = ({ const Value t168637[] = {s2_73471->v}; call(F6_73455, undefined, t168637, uint32_t(1)); });
for (Walk t168638(listed({Value((-1.0)), Value(1.0)})); t168638.next();) { Value side7_73474 = t168638.now();
{
if (truthy(({ const bool t168640 = less(side7_73474, Value(0.0), 1); !t168640 ? Value(t168640) : ({ const Value t168639[] = {s2_73471->v}; call(stopNear_73452, undefined, t168639, uint32_t(1)); }); }))) {
continue;
}
Value o_73475 = ({ const Value t168641 = self; ({ const Value t168642[] = {side7_73474, p_73472, Value(37.3)}; invoke(t168641, NM(367), SITE(110328), t168642, uint32_t(3)); }); }); double e_73476 = (-num(side7_73474));
(void)({ const Value t168643 = sc_73453; ({ const Value t168644[] = {L2_73454, p_73472, at11_73463, o_73475, Value(0.15), Value(6.4), Value(0.15), steel_73462, Value(0.0), add(U2_73451, Value(3.0))}; invoke(t168643, NM(849), SITE(110329), t168644, uint32_t(10)); }); });
(void)({ const Value t168645 = sc_73453; ({ const Value t168646[] = {L2_73454, p_73472, at11_73463, add(o_73475, Value((e_73476 * 0.85))), Value(1.8), Value(0.1), Value(0.1), steel_73462, Value(6.4), add(U2_73451, Value(3.0))}; invoke(t168645, NM(849), SITE(110330), t168646, uint32_t(10)); }); });
(void)({ const Value t168647 = sc_73453; ({ const Value t168648[] = {L2_73454, p_73472, at11_73463, add(o_73475, Value((e_73476 * 1.55))), Value(1.3), Value(0.14), Value(0.34), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(6.3), add(U2_73451, Value(3.0))}; invoke(t168647, NM(849), SITE(110331), t168648, uint32_t(10)); }); });
(void)({ const Value t168649 = L2_73454; ({ const Value t168650[] = {({ const Value t168651[] = {p_73472, add(o_73475, Value((e_73476 * 0.9))), Value(6.29)}; call(pt_73456, undefined, t168651, uint32_t(3)); }), ({ const Value t168652[] = {p_73472, add(o_73475, Value((e_73476 * 2.2))), Value(6.29)}; call(pt_73456, undefined, t168652, uint32_t(3)); }), ({ const Value t168653[] = {({ const Value t168654[] = {add(s2_73471->v, Value(0.34))}; call(F6_73455, undefined, t168654, uint32_t(1)); }), add(o_73475, Value((e_73476 * 2.2))), Value(6.29)}; call(pt_73456, undefined, t168653, uint32_t(3)); }), ({ const Value t168655[] = {({ const Value t168656[] = {add(s2_73471->v, Value(0.34))}; call(F6_73455, undefined, t168656, uint32_t(1)); }), add(o_73475, Value((e_73476 * 0.9))), Value(6.29)}; call(pt_73456, undefined, t168655, uint32_t(3)); }), col_73461, Value(17.0)}; invoke(t168649, NM(1588), SITE(110332), t168650, uint32_t(6)); }); });
(void)({ const Value t168657 = get(out7_73457, NM(218), SITE(110333)); ({ const Value t168658[] = {made(SHAPE(552), {({ const Value t168659[] = {p_73472, add(o_73475, Value((e_73476 * 1.5))), Value(6.2)}; call(pt_73456, undefined, t168659, uint32_t(3)); }), Value(3.2), ({ const Value t168660 = col_73461; ({ const Value t168661[] = {Value(function(w12140, "", 1, {}, 2))}; invoke(t168660, NM(41), SITE(110334), t168661, uint32_t(1)); }); }), Value(0.75), Value(({ double t168662 = (Jround((num(s2_73471->v) / 32.0)) * 2.0); (t168662 + (less(side7_73474, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t168663[] = {p_73472, add(o_73475, Value((e_73476 * 1.5))), Value(0.12)}; call(pt_73456, undefined, t168663, uint32_t(3)); })})}; invoke(t168657, NM(5), SITE(110335), t168658, uint32_t(1)); }); });
}
}
}
} }
if (!truthy(get(st4_73465, NM(1332), SITE(110336)))) {
return undefined;
}
Value A3_73466 = ({ const Value t168664 = get(q2_73448, NM(100), SITE(110337)); !t168664.none() ? t168664 : get(q2_73448, NM(81), SITE(110338)); }); Value B8_73467 = ({ const Value t168665 = get(q2_73448, NM(169), SITE(110339)); !t168665.none() ? t168665 : get(q2_73448, NM(82), SITE(110340)); });
{ double s2_73478 = (std::ceil((num(get(out7_73457, NM(81), SITE(110341))) / 50.0)) * 50.0);
for (; ({ double t168668 = s2_73478; less(Value(t168668), ({ Value t168667 = get(out7_73457, NM(81), SITE(110342)); add(t168667, get(out7_73457, NM(11), SITE(110343))); }), 0); }); (void)(s2_73478 = (s2_73478 + 50.0))) {
{
if ((({ double t168669 = (s2_73478 + 50.0); less(Value(t168669), add(A3_73466, Value(4.0)), 0); }) || ({ double t168670 = s2_73478; (t168670 > (num(B8_73467) - 4.0)); }))) {
continue;
}
for (Walk t168671(listed({Value((-1.0)), Value(1.0)})); t168671.next();) { Value side7_73479 = t168671.now();
if ((less(side7_73479, Value(0.0), 0) || !truthy(({ const Value t168672[] = {Value((s2_73478 + 25.0))}; call(stopNear_73452, undefined, t168672, uint32_t(1)); })))) {
(void)({ const Value t168673 = get(out7_73457, NM(413), SITE(110344)); ({ const Value t168674[] = {made(SHAPE(1806), {TX(645), q2_73448, Value(s2_73478), side7_73479, Value(1.0), Value(24.4), Value((hall2_73459 ? 11.0 : 3.0))})}; invoke(t168673, NM(5), SITE(110345), t168674, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// rails 97196
Value w12196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73664 = c[0]; Value h4_73665 = c[1]; Value Q_73666 = c[2]; Value l_73667 = c[3]; const Value t168895 = c[4]; needObject(t168895); Value z_73668 = get(t168895, NM(74), SITE(110510)); 
const Value t168896 = k_73664; needObject(t168896); Value band5_73669 = get(t168896, NM(537), SITE(110511)); Value fine_73670 = get(t168896, NM(801), SITE(110512)); Value m3_73671 = ({ const Value t168897 = l_73667; ({ const Value t168898[] = {Value(function(w12197, "", 1, {h4_73665}, 2))}; invoke(t168897, NM(4), SITE(110513), t168898, uint32_t(1)); }); });
if ((!truthy(fine_73670) || less(lengthOf(m3_73671, SITE(110514)), Value(2.0), 0))) {
return undefined;
}
Value o_73672 = Value(function(w12198, "o", 1, {Q_73666, z_73668, self}, 2));
for (Walk t168899(listed({Value(0.85), Value(1.35)})); t168899.next();) { Value u_73675 = t168899.now();
(void)({ const Value t168900[] = {m3_73671, o_73672, u_73675, o_73672, add(u_73675, Value(0.07)), listed({Value(190.0), Value(196.0), Value(198.0)}), get(self, NM(2911), SITE(110515))}; call(band5_73669, undefined, t168900, uint32_t(7)); });
}
(void)({ const Value t168901[] = {m3_73671, o_73672, Value(0.1), o_73672, Value(0.16), listed({Value(150.0), Value(156.0), Value(158.0)}), get(self, NM(2911), SITE(110516))}; call(band5_73669, undefined, t168901, uint32_t(7)); });
{ double s2_73676 = (std::ceil((num(element(m3_73671, 0.0)) / 5.0)) * 5.0);
for (; ({ double t168905 = s2_73676; less(Value(t168905), ({ const Value t168903 = m3_73671; ({ const Value t168904[] = {Value((-1.0))}; invoke(t168903, NM(6), SITE(110517), t168904, uint32_t(1)); }); }), 0); }); (void)(s2_73676 = (s2_73676 + 5.0))) {
(void)({ const Value t168906 = get(k_73664, NM(1153), SITE(110518)); ({ const Value t168907[] = {get(k_73664, NM(190), SITE(110519)), ({ const Value t168908 = k_73664; ({ const Value t168909[] = {Value(s2_73676)}; invoke(t168908, NM(247), SITE(110520), t168909, uint32_t(1)); }); }), Value(function(w12199, "", 3, {k_73664}, 2)), ({ const Value t168910[] = {({ const Value t168911 = k_73664; ({ const Value t168912[] = {Value(s2_73676)}; invoke(t168911, NM(247), SITE(110521), t168912, uint32_t(1)); }); })}; call(o_73672, undefined, t168910, uint32_t(1)); }), Value(0.07), Value(1.4), Value(0.07), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.0), get(self, NM(2911), SITE(110522))}; invoke(t168906, NM(849), SITE(110523), t168907, uint32_t(10)); }); });
} }
return undefined;
}
// function 97286
Value w12217(const Call& c) { (void)c;   const Value s2_73810 = c.fn->held_()[0];  Value p_73817 = c[0]; Value q2_73818 = c[1]; 
return Value(({ Value t169088 = ({ const Value t169084 = p_73817; ({ const Value t169085[] = {s2_73810}; invoke(t169084, NM(305), SITE(110663), t169085, uint32_t(1)); }); }); (num(t169088) - num(({ const Value t169086 = q2_73818; ({ const Value t169087[] = {s2_73810}; invoke(t169086, NM(305), SITE(110664), t169087, uint32_t(1)); }); }))); }));
}
// beams2 99046
Value w12332(const Call& c) { Globals& G = *now_; (void)c;     Value pos_74260 = c[0]; Value t169813 = c[1]; if (t169813.undef()) t169813 = Value(0.0); Value phase2_74261 = t169813; Value t169814 = c[2]; if (t169814.undef()) t169814 = Value(0.0); Value foul_74262 = t169814; 
return made(SHAPE(1816), {Value(((less(phase2_74261, Value(3.0), 0) && less(pos_74260, Value(({ double t169815 = G.FIRST3_3033; (t169815 - G.EARLY_3035); })), 3)) && less(pos_74260, Value(({ double t169816 = G.FIRST3_3033; (t169816 + G.WIDE7_3034); })), 0))), Value(((less(phase2_74261, Value(3.0), 0) && less(pos_74260, Value((-G.EARLY_3035)), 3)) && less(pos_74260, Value(G.WIDE7_3034), 0))), Value((less(foul_74262, Value(0.0), 1) || (equal(phase2_74261, Value(0.0)) && less(pos_74260, Value(G.WIDE7_3034), 3))))});
}
// word2 99047
Value w12333(const Call& c) { Globals& G = *now_; (void)c;     Value pos_74263 = c[0]; Value help_74264 = c[1]; 
Value b_74265 = ({ const Value t169817[] = {pos_74263}; call(G.beams2_3036, undefined, t169817, uint32_t(1)); });
if (truthy(get(b_74265, NM(454), SITE(111333)))) {
return listed({(equal(help_74264, Value(2.0)) ? glue({({ const Value t169818 = G.U_107; ({ const Value t169819[] = {TX(2270), pos_74263, Value(1.0)}; invoke(t169818, NM(81), SITE(111334), t169819, uint32_t(3)); }); }), TX(7976)}) : TX(7977)), TX(4563)});
}
if (truthy(get(b_74265, NM(1459), SITE(111335)))) {
return null;
}
if (truthy(get(b_74265, NM(1663), SITE(111336)))) {
return listed({TX(7978), TX(26)});
}
return listed({(equal(help_74264, Value(2.0)) ? glue({TX(7979), ({ const Value t169820 = G.U_107; ({ const Value t169821[] = {TX(2270), Value((-num(pos_74263))), Value(1.0)}; invoke(t169820, NM(81), SITE(111337), t169821, uint32_t(3)); }); })}) : (equal(help_74264, Value(1.0)) ? TX(7980) : TX(7981))), TX(26)});
}
// tail 99341
Value w12352(const Call& c) { Globals& G = *now_; (void)c;     Value c2_74319 = c[0]; Value u_74320 = c[1]; Value kind3_74321 = c[2]; Value wb_74322 = c[3]; 
double up6_74323 = (num(get(c2_74319, NM(798), SITE(111398))) * 0.4); double fl_74324 = Jmax(0.12, (num(get(c2_74319, NM(62), SITE(111399))) - up6_74323)); double top2_74325 = ((equal(kind3_74321, TX(1268)) || equal(kind3_74321, TX(3598))) ? 0.4 : (equal(kind3_74321, TX(7982)) ? 3.2 : 1.0)); double q2_74326 = (num(u_74320) - up6_74323);
return Value((((q2_74326 > 0.0) && less(u_74320, get(c2_74319, NM(62), SITE(111401)), 0)) ? std::atan2(((({ double t169899 = (num(({ const Value t169898[] = {Value(((num(get(c2_74319, NM(1127), SITE(111400))) * 1.6) - 0.25))}; call(G.clamp10_3048, undefined, t169898, uint32_t(1)); })) * top2_74325); (t169899 * (G.G9_3047 / 2.0)); }) * q2_74326) * (fl_74324 - q2_74326)), num(wb_74322)) : 0.0));
}
// water 100186
Value w12397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74537 = c[0]; Value z_74538 = c[1]; Value h4_74539 = c[2]; 
Value w_74540 = get(self, NM(32), SITE(111781)); Value l_74541 = get(self, NM(62), SITE(111782)); const Value t170511 = listOf(({ const Value t170509 = w_74540; ({ const Value t170510[] = {X_74537}; invoke(t170509, NM(373), SITE(111783), t170510, uint32_t(1)); }); })); Value a2_74542 = element(t170511, 0.0); Value b_74543 = element(t170511, 1.0); Value t_74544 = element(t170511, 2.0); Value A3_74545 = element(get(l_74541, NM(344), SITE(111784)), a2_74542); Value B8_74546 = element(get(l_74541, NM(344), SITE(111785)), b_74543); Value rv_74547 = ({ const Value t170512 = get(A3_74545, NM(394), SITE(111786)); truthy(t170512) ? t170512 : get(B8_74546, NM(394), SITE(111787)); });
if (truthy(({ const Value t170513 = rv_74547; !truthy(t170513) ? t170513 : Value(less(h4_74539, get(rv_74547, NM(395), SITE(111788)), 0)); }))) {
return get(rv_74547, NM(395), SITE(111789));
}
if ((less(({ double t170514 = (truthy(get(A3_74545, NM(434), SITE(111790))) ? (1.0 - num(t_74544)) : 0.0); add(Value(t170514), (truthy(get(B8_74546, NM(434), SITE(111791))) ? t_74544 : Value(0.0))); }), Value(0.4), 1) && less(h4_74539, Value(0.2), 0))) {
return Value(0.0);
}
if (truthy(({ const bool t170520 = less(z_74538, Value(45.0), 1); !t170520 ? Value(t170520) : ({ Value t170516; t170516 = ({ const Value t170517 = get(l_74541, NM(302), SITE(111792)); const Value t170518 = get(t170517, NM(463), SITE(111793)); if (t170518.none()) goto L170515; ({ const Value t170519[] = {X_74537, z_74538}; call(t170518, t170517, t170519, uint32_t(2)); }); }); L170515: t170516; }); }))) {
return h4_74539;
}
return null;
}
// function 100369
Value w12434(const Call& c) { (void)c;     Value i_74742 = c[0]; 
return Value((equal(get(i_74742, NM(9), SITE(112188)), TX(17)) || (equal(get(i_74742, NM(9), SITE(112189)), TX(18)) && ({ Value t170924 = get(i_74742, NM(72), SITE(112190)); !equal(t170924, ({ 0.0; undefined; })); }))));
}
// function 100727
Value w12503(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_75130 = c.fn->held_()[0]; const Value ch2_75096 = c.fn->held_()[1];  Value e_75131 = c[0]; 
return Value(({ double t171721 = std::fabs(({ Value t171720 = get(e_75131, NM(81), SITE(112861)); (num(t171720) - f12502(q2_75130, ch2_75096)); })); less(Value(t171721), add(get(G.STOP_527, NM(127), SITE(112862)), Value(20.0)), 0); }));
}
// line4 101968
Value w12644(const Call& c) { Globals& G = *now_; (void)c;     Value l_75910 = c[0]; Value x_75911 = c[1]; 
if (less(x_75911, element(element(l_75910, 0.0), 0.0), 2)) {
return element(element(l_75910, 0.0), 1.0);
}
{ double i_75912 = 1.0;
for (; ({ double t173401 = i_75912; less(Value(t173401), lengthOf(l_75910, SITE(114645)), 0); }); (i_75912 = (i_75912 + 1.0))) {
if (less(x_75911, element(element(l_75910, i_75912), 0.0), 2)) {
return ({ const Value t173402[] = {element(element(l_75910, (i_75912 - 1.0)), 1.0), element(element(l_75910, i_75912), 1.0), Value(({ double t173404 = (num(x_75911) - num(element(element(l_75910, (i_75912 - 1.0)), 0.0))); (t173404 / Jmax(0.000001, ({ Value t173403 = element(element(l_75910, i_75912), 0.0); (num(t173403) - num(element(element(l_75910, (i_75912 - 1.0)), 0.0))); }))); }))}; call(G.mix_26, undefined, t173402, uint32_t(3)); });
}
} }
return element(({ const Value t173405 = l_75910; ({ const Value t173406[] = {Value((-1.0))}; invoke(t173405, NM(6), SITE(114646), t173406, uint32_t(1)); }); }), 1.0);
}
// back 104473
Value w12789(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76322 = c[0]; 
Value g_76323 = ({ const Value t175270[] = {Value(222.0), Value(88.0), Value(292.0), Value(82.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan_3164, undefined, t175270, uint32_t(7)); });
(void)({ const Value t175271[] = {P14_76322, g_76323, Value(222.0), Value(294.0), Value(3.0)}; call(G.one5_3205, undefined, t175271, uint32_t(5)); });
(void)({ const Value t175272 = P14_76322; ({ const Value t175273[] = {TX(8131), Value(2.0), TX(1408), Value(0.9)}; invoke(t175272, NM(156), SITE(115182), t175273, uint32_t(4)); }); });
(void)({ const Value t175274[] = {P14_76322, g_76323, Value(function(w12790, "", 0, {P14_76322}, 2))}; call(G.inside7_3169, undefined, t175274, uint32_t(3)); });
(void)({ const Value t175275 = P14_76322; ({ const Value t175276[] = {({ const Value t175277[] = {Value((-98.0)), Value(74.0), Value(98.0), Value(206.0), Value(5.0)}; call(G.bx_3162, undefined, t175277, uint32_t(5)); }), Value(0.9), TX(2299), Value(0.7)}; invoke(t175275, NM(156), SITE(115183), t175276, uint32_t(4)); }); });
(void)({ const Value t175278[] = {P14_76322, Value((-80.0)), Value(80.0), Value(156.0), Value(198.0), Value(7.0)}; call(G.vents_3225, undefined, t175278, uint32_t(6)); });
(void)({ const Value t175279[] = {P14_76322, Value((-80.0)), Value(80.0), Value(82.0), Value(106.0), Value(4.0)}; call(G.vents_3225, undefined, t175279, uint32_t(6)); });
(void)({ const Value t175280 = P14_76322; ({ const Value t175281[] = {TX(8132), Value(0.5), TX(2299), Value(0.5)}; invoke(t175280, NM(156), SITE(115184), t175281, uint32_t(4)); }); });
(void)({ const Value t175282[] = {P14_76322, listed({listed({Value(104.0), Value(88.0)}), listed({Value(121.0), Value(88.0)}), listed({Value(121.0), Value(136.0)}), listed({Value(104.0), Value(136.0)})}), TX(8105), Value(true), Value(1.4), TX(2304)}; call(G.lam_5878, undefined, t175282, uint32_t(6)); });
(void)({ const Value t175283[] = {P14_76322, Value(54.0), Value(74.0), TX(2304), Value(126.0), Value(116.0), Value(0.0)}; call(G.bump2_5881, undefined, t175283, uint32_t(7)); });
(void)({ const Value t175284[] = {P14_76322, Value(122.0), TX(1685)}; call(G.plate3_5882, undefined, t175284, uint32_t(3)); });
(void)({ const Value t175285 = P14_76322; ({ const Value t175286[] = {({ const Value t175287[] = {Value(102.0), Value(312.0), Value(109.0), Value(316.0), Value(1.0)}; call(G.bx_3162, undefined, t175287, uint32_t(5)); }), TX(22)}; invoke(t175285, NM(169), SITE(115185), t175286, uint32_t(2)); }); });
(void)({ const Value t175288[] = {P14_76322, Value(84.0), Value(100.0), Value(214.0), Value(322.0), Value(5.0)}; call(G.rungs_3206, undefined, t175288, uint32_t(6)); });
(void)({ const Value t175289[] = {P14_76322, Value((-92.0)), Value(52.0), Value(5.0)}; call(G.pipe2_3177, undefined, t175289, uint32_t(4)); });
return undefined;
}
// first 105578
Value w12874(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76501 = c[0]; Value back4_76502 = c[1]; 
if (truthy(back4_76502)) {
{
(void)({ const Value t176296 = P14_76501; ({ const Value t176297[] = {({ const Value t176298[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx_3162, undefined, t176298, uint32_t(5)); }), TX(2349)}; invoke(t176296, NM(154), SITE(115474), t176297, uint32_t(2)); }); });
(void)({ const Value t176299 = P14_76501; ({ const Value t176300[] = {({ const Value t176301[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx_3162, undefined, t176301, uint32_t(5)); }), Value(88.0), Value(276.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t176299, NM(192), SITE(115475), t176300, uint32_t(4)); }); });
}
}
(void)({ const Value t176302[] = {P14_76501, Value(92.0), Value(118.0)}; call(G.deck2_3246, undefined, t176302, uint32_t(3)); });
(void)({ const Value t176303 = P14_76501; ({ const Value t176304[] = {({ const Value t176305[] = {Value(104.0), Value(90.0), Value(122.0), Value(118.0), Value(3.0)}; call(G.bx_3162, undefined, t176305, uint32_t(5)); }), TX(2349)}; invoke(t176303, NM(169), SITE(115476), t176304, uint32_t(2)); }); });
return undefined;
}
// first 107102
Value w12983(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76806 = c[0]; 
(void)({ const Value t178180 = P14_76806; ({ const Value t178181[] = {TX(8310), listed({Value(150.0), Value(206.0), Value(230.0)}), Value(0.85)}; invoke(t178180, NM(154), SITE(116102), t178181, uint32_t(3)); }); });
(void)({ const Value t178182 = P14_76806; ({ const Value t178183[] = {TX(8311), listed({Value(170.0), Value(226.0), Value(255.0)}), Value(0.4)}; invoke(t178182, NM(154), SITE(116103), t178183, uint32_t(3)); }); });
(void)({ const Value t178184 = P14_76806; ({ const Value t178185[] = {({ const Value t178186[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_3161, undefined, t178186, uint32_t(5)); }), TX(2349)}; invoke(t178184, NM(169), SITE(116104), t178185, uint32_t(2)); }); });
(void)({ const Value t178187 = P14_76806; ({ const Value t178188[] = {({ const Value t178189[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_3161, undefined, t178189, uint32_t(5)); }), Value(88.0), Value(160.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t178187, NM(1710), SITE(116105), t178188, uint32_t(4)); }); });
return undefined;
}
// function 107528
Value w13022(const Call& c) { (void)c;   const Value P14_76895 = c.fn->held_()[0];   
return f4074(P14_76895, 134.0, 144.0, 70.0);
}
// function 110040
Value w13154(const Call& c) { (void)c;     Value p_77646 = c[0]; 
return element(p_77646, 1.0);
}
// hat2 110053
Value w13156(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77651 = c[0]; Value y_77652 = c[1]; Value front5_77653 = c[2]; Value peak3_77654 = c[3]; 
if (truthy(get(get(P14_77651, NM(80), SITE(117921)), NM(514), SITE(117922)))) {
return undefined;
}
Value c2_77655 = listed({Value(169.0), Value(178.0), Value(184.0)}); Value d_77656 = ({ const Value t183569[] = {glue({TX(8615), Value((num(y_77652) - 13.4)), TX(9258), Value((num(y_77652) - 13.0)), TX(9259), Value((num(y_77652) - 10.0)), TX(9260), Value((num(y_77652) - 3.0)), TX(9261), add(y_77652, Value(4.0)), TX(2347), add(y_77652, Value(11.0)), TX(9262), add(y_77652, Value(14.0)), TX(2344), add(y_77652, Value(14.8))})}; call(G.half2_3316, undefined, t183569, uint32_t(1)); });
(void)({ const Value t183570 = P14_77651; ({ const Value t183571[] = {d_77656, c2_77655}; invoke(t183570, NM(154), SITE(117923), t183571, uint32_t(2)); }); });
(void)({ const Value t183572 = P14_77651; ({ const Value t183573[] = {d_77656, Value((num(y_77652) - 13.0)), add(y_77652, Value(15.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.75)}), listed({Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.3)}), listed({Value(0.7), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t183572, NM(192), SITE(117924), t183573, uint32_t(4)); }); });
(void)({ const Value t183574 = P14_77651; ({ const Value t183575[] = {d_77656, Value((-12.4)), Value(12.4), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)}), listed({Value(0.25), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(0.75), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)})})}; invoke(t183574, NM(1708), SITE(117925), t183575, uint32_t(4)); }); });
(void)({ const Value t183576 = P14_77651; ({ const Value t183577[] = {d_77656, Value(0.4), TX(1408), Value(0.6)}; invoke(t183576, NM(156), SITE(117926), t183577, uint32_t(4)); }); });
if (!truthy(front5_77653)) {
{
(void)({ const Value t183578 = P14_77651; ({ const Value t183579[] = {({ const Value t183580[] = {glue({TX(8615), Value((num(y_77652) - 13.6)), TX(9258), Value((num(y_77652) - 13.2)), TX(9259), Value((num(y_77652) - 10.2)), TX(9263), Value((num(y_77652) - 10.6)), TX(2344), Value((num(y_77652) - 11.6))})}; call(G.half2_3316, undefined, t183580, uint32_t(1)); }), TX(1408), Value(0.85)}; invoke(t183578, NM(154), SITE(117927), t183579, uint32_t(3)); }); });
return undefined;
}
}
Value v_77657 = ({ const Value t183581[] = {glue({TX(8615), Value((num(y_77652) - 5.4)), TX(9264), Value((num(y_77652) - 5.0)), TX(9265), Value((num(y_77652) - 3.0)), TX(9266), add(y_77652, Value(1.0)), TX(9265), add(y_77652, Value(5.4)), TX(9264), add(y_77652, Value(7.0)), TX(2344), add(y_77652, Value(7.4))})}; call(G.half2_3316, undefined, t183581, uint32_t(1)); });
(void)({ const Value t183582 = P14_77651; ({ const Value t183583[] = {v_77657, listed({Value(14.0), Value(18.0), Value(21.0)})}; invoke(t183582, NM(154), SITE(117928), t183583, uint32_t(2)); }); });
(void)({ const Value t183584 = P14_77651; ({ const Value t183585[] = {v_77657, Value((num(y_77652) - 5.0)), add(y_77652, Value(7.4)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(0.6), listed({Value(80.0), Value(96.0), Value(106.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(120.0), Value(140.0), Value(152.0)}), Value(0.5)})})}; invoke(t183584, NM(192), SITE(117929), t183585, uint32_t(4)); }); });
(void)({ const Value t183586 = P14_77651; ({ const Value t183587[] = {v_77657, Value(0.5), TX(1408), Value(0.7)}; invoke(t183586, NM(156), SITE(117930), t183587, uint32_t(4)); }); });
(void)({ const Value t183588 = P14_77651; ({ const Value t183589[] = {({ const Value t183590[] = {glue({TX(8615), Value((num(y_77652) - 10.4)), TX(9267), Value((num(y_77652) - 10.2)), TX(9268), Value((num(y_77652) - 8.8)), TX(2344), Value((num(y_77652) - 8.6))})}; call(G.half2_3316, undefined, t183590, uint32_t(1)); }), TX(1408), Value(0.7)}; invoke(t183588, NM(154), SITE(117931), t183589, uint32_t(3)); }); });
if (truthy(peak3_77654)) {
{
Value q2_77658 = ({ const Value t183591[] = {glue({TX(8615), add(y_77652, Value(5.4)), TX(9269), add(y_77652, Value(4.4)), TX(9270), add(y_77652, Value(5.6)), TX(9271), add(y_77652, Value(9.0)), TX(9272), add(y_77652, Value(12.0)), TX(2344), add(y_77652, Value(13.0))})}; call(G.half2_3316, undefined, t183591, uint32_t(1)); });
(void)({ const Value t183592 = P14_77651; ({ const Value t183593[] = {q2_77658, c2_77655}; invoke(t183592, NM(154), SITE(117932), t183593, uint32_t(2)); }); });
(void)({ const Value t183594 = P14_77651; ({ const Value t183595[] = {q2_77658, add(y_77652, Value(4.0)), add(y_77652, Value(13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.8)}), listed({Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.15)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t183594, NM(192), SITE(117933), t183595, uint32_t(4)); }); });
(void)({ const Value t183596 = P14_77651; ({ const Value t183597[] = {q2_77658, Value(0.4), TX(1408), Value(0.6)}; invoke(t183596, NM(156), SITE(117934), t183597, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 110578
Value w13172(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77776 = c[0]; 
Value c2_77777 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t184659[] = {P14_77776, Value(6.0), Value(23.0)}; call(G.stalks_3330, undefined, t184659, uint32_t(3)); });
for (Walk t184660(listed({Value((-1.0)), Value(1.0)})); t184660.next();) { Value k_77778 = t184660.now();
(void)({ const Value t184661[] = {P14_77776, listed({listed({Value((num(k_77778) * 5.0)), Value(0.6)}), listed({Value((num(k_77778) * 17.0)), Value(2.4)})}), Value(9.6), Value(6.0), c2_77777}; call(G.spoke2_3328, undefined, t184661, uint32_t(5)); });
}
(void)({ const Value t184662[] = {P14_77776, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(10.4), Value(6.4), c2_77777}; call(G.spoke2_3328, undefined, t184662, uint32_t(5)); });
(void)({ const Value t184663[] = {P14_77776, Value(18.2), Value(3.5), c2_77777}; call(G.rim2_3327, undefined, t184663, uint32_t(4)); });
(void)({ const Value t184664 = P14_77776; ({ const Value t184665[] = {({ const Value t184666[] = {Value(0.0), Value(0.0), Value(16.4)}; call(G.ov2_3320, undefined, t184666, uint32_t(3)); }), Value(0.3), listed({Value(222.0), Value(178.0), Value(44.0)}), Value(0.55)}; invoke(t184664, NM(156), SITE(118292), t184665, uint32_t(4)); }); });
(void)({ const Value t184667 = P14_77776; ({ const Value t184668[] = {({ const Value t184669[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov2_3320, undefined, t184669, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t184667, NM(154), SITE(118293), t184668, uint32_t(2)); }); });
(void)({ const Value t184670 = P14_77776; ({ const Value t184671[] = {({ const Value t184672[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov2_3320, undefined, t184672, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t184670, NM(156), SITE(118294), t184671, uint32_t(4)); }); });
(void)({ const Value t184673 = P14_77776; ({ const Value t184674[] = {({ const Value t184675[] = {Value(0.0), Value(0.4), Value(5.2)}; call(G.ov2_3320, undefined, t184675, uint32_t(3)); }), Value((-5.0)), Value(5.6), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t184673, NM(192), SITE(118295), t184674, uint32_t(4)); }); });
(void)({ const Value t184676 = P14_77776; ({ const Value t184677[] = {({ const Value t184678[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3320, undefined, t184678, uint32_t(3)); }), listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t184676, NM(154), SITE(118296), t184677, uint32_t(2)); }); });
(void)({ const Value t184679 = P14_77776; ({ const Value t184680[] = {({ const Value t184681[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3320, undefined, t184681, uint32_t(3)); }), Value(0.3), TX(2336), Value(0.8)}; invoke(t184679, NM(156), SITE(118297), t184680, uint32_t(4)); }); });
{ double i_77779 = 0.0;
for (; (i_77779 < 6.0); (i_77779 = (i_77779 + 1.0))) {
{
double a2_77780 = (((i_77779 * M_PI) / 3.0) + 0.5);
(void)({ const Value t184683 = P14_77776; ({ const Value t184684[] = {({ const Value t184685[] = {({ const Value t184686[] = {Value((std::cos(a2_77780) * 7.3))}; call(G.R_3312, undefined, t184686, uint32_t(1)); }), ({ const Value t184687[] = {Value((0.4 + (std::sin(a2_77780) * 5.4)))}; call(G.R_3312, undefined, t184687, uint32_t(1)); }), Value(0.45)}; call(G.ov2_3320, undefined, t184685, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t184683, NM(154), SITE(118298), t184684, uint32_t(2)); }); });
}
} }
return undefined;
}
// box10 114752
Value f13353(double x02_78702, double x12_78703, double y02_78704, double y12_78705, Value P14_78697) { Globals& G = *now_; 
return ({ const Value t192365 = P14_78697; ({ const Value t192366[] = {({ const Value t192367[] = {Value(x02_78702), Value(y02_78704), Value((x12_78703 - x02_78702)), Value((y12_78705 - y02_78704)), Value(0.6)}; call(G.rr_3402, undefined, t192367, uint32_t(5)); }), Value(0.35), TX(1408), Value(0.8)}; invoke(t192365, NM(156), SITE(121096), t192366, uint32_t(4)); }); });
}
// top 118620
Value w13484(const Call& c) { (void)c;     Value P14_79663 = c[0]; 
return (truthy(get(get(P14_79663, NM(80), SITE(123692)), NM(1025), SITE(123693))) ? TX(2349) : TX(1430));
}
// draw 119731
Value w13575(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80218 = c[0]; Value L2_80219 = c[1]; Value X_80220 = c[2]; 
const Value t201425 = listOf(({ const Value t201424[] = {P14_80218, L2_80219, X_80220, made(SHAPE(1895), {Value(0.88), Value(0.86), Value(5.0), Value(4.0), Value(2.0)})}; call(G.gap2_3483, undefined, t201424, uint32_t(4)); })); Value x_80221 = element(t201425, 0.0); Value y_80222 = element(t201425, 1.0); double a2_80223 = (num(x_80221) * 0.66); double b_80224 = (num(x_80221) * 0.52);
(void)({ const Value t201426[] = {P14_80218, ({ const Value t201427[] = {Value(a2_80223), Value(0.0), Value(b_80224), Value((num(y_80222) - 3.0))}; call(G.between4_3493, undefined, t201427, uint32_t(4)); }), Value(0.0), y_80222, Value(0.11)}; call(G.raise_3486, undefined, t201426, uint32_t(5)); });
(void)({ const Value t201428[] = {P14_80218, ({ const Value t201429[] = {Value(a2_80223), Value(0.0), Value(b_80224), Value((num(y_80222) - 3.0))}; call(G.two5_3491, undefined, t201429, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3485, undefined, t201428, uint32_t(4)); });
(void)({ const Value t201430[] = {P14_80218, ({ const Value t201431[] = {Value((a2_80223 + 2.4)), Value(0.0), Value((b_80224 + 2.4)), Value((num(y_80222) - 3.0))}; call(G.two5_3491, undefined, t201431, uint32_t(4)); }), Value(2.0), Value(0.16)}; call(G.dim5_3482, undefined, t201430, uint32_t(4)); });
(void)({ const Value t201432[] = {P14_80218, Value(a2_80223), Value(b_80224), Value(0.0), Value((num(y_80222) - 3.0)), Value(1.8), Value(7.0)}; call(G.swell_3480, undefined, t201432, uint32_t(7)); });
(void)({ const Value t201433[] = {P14_80218, Value(0.0), Value(5.0), Value(12.0), Value((num(x_80221) * 0.46)), Value(3.0), Value(false)}; call(G.slits_3487, undefined, t201433, uint32_t(7)); });
(void)({ const Value t201434[] = {P14_80218, Value(0.0), Value((num(y_80222) * 0.62)), Value((num(y_80222) * 0.82)), Value((num(x_80221) * 0.38)), Value(6.0), Value(false)}; call(G.slits_3487, undefined, t201434, uint32_t(7)); });
(void)({ const Value t201435[] = {P14_80218, Value((num(x_80221) * 0.76)), Value((num(y_80222) * 0.72)), Value((num(y_80222) * 0.84)), Value((num(x_80221) * 0.1)), Value(4.0)}; call(G.slits_3487, undefined, t201435, uint32_t(6)); });
(void)({ const Value t201436[] = {P14_80218, Value((num(x_80221) * 0.3)), Value(2.6)}; call(G.jets_3490, undefined, t201436, uint32_t(3)); });
return undefined;
}
// function 120498
Value w13660(const Call& c) { (void)c;     Value a2_80479 = c[0]; Value b_80480 = c[1]; 
return Value(({ Value t202267 = get(b_80480, NM(305), SITE(125121)); (num(t202267) - num(get(a2_80479, NM(305), SITE(125122)))); }));
}
// function 120637
Value w13679(const Call& c) { (void)c;     Value c2_80636 = c[0]; 
return Value((num(c2_80636) / 255.0));
}
// function 122026
Value w13791(const Call& c) { Globals& G = *now_; (void)c;   const Value here3_81410 = c.fn->held_()[0];  Value q2_81415 = c[0]; Value i_81416 = c[1]; 
return ({ const Value t204513[] = {q2_81415, element(listed({Value(228.0), Value(235.0), Value(242.0)}), i_81416), ({ const Value t204514[] = {({ const Value t204515 = get(here3_81410, NM(816), SITE(127036)); truthy(t204515) ? t204515 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t204514, uint32_t(3)); })}; call(G.mix_26, undefined, t204513, uint32_t(3)); });
}
// function 122241
Value w13807(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_81506 = c.fn->held_()[0]; const Value back4_81518 = c.fn->held_()[1];  Value q2_81580 = c[0]; 
return Value(({ Value t205292 = ({ Value t205291 = get(q2_81580, NM(81), SITE(127731)); add(t205291, Value(G.PIECE_3101)); }); less(t205292, Value(((num(s2_81506) - num(back4_81518)) - 4.0)), 1); }));
}
// function 123335
Value w13932(const Call& c) { (void)c;     Value c2_82148 = c[0]; 
return Value(equal(get(c2_82148, NM(107), SITE(128734)), TX(4722)));
}
// function 123520
Value w13950(const Call& c) { (void)c;   Box* list4_82243 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* h4_82236 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_82272 = c[0]; Value i_82273 = c[1]; 
return Value(((!truthy(i_82273) || ({ double t206701 = std::fabs(({ Value t206697 = element(a2_82272, 1.0); (num(t206697) - num(element(({ Value t206696 = list4_82243->v; element(t206696, (num(i_82273) - 1.0)); }), 1.0))); })); (t206701 > ({ double t206700 = (num(({ Value t206699 = element(a2_82272, 3.0); add(t206699, element(({ Value t206698 = list4_82243->v; element(t206698, (num(i_82273) - 1.0)); }), 3.0)); })) / 2.0); (t206700 + (num(h4_82236->v) * 0.34)); })); })) || ({ double t206704 = std::fabs(({ Value t206703 = element(a2_82272, 2.0); (num(t206703) - num(element(({ Value t206702 = list4_82243->v; element(t206702, (num(i_82273) - 1.0)); }), 2.0))); })); (t206704 > (num(h4_82236->v) * 1.2)); })));
}
// function 124661
Value w14064(const Call& c) { (void)c;   const double w_82798 = num(c.fn->held_()[0]);  const Value t208359 = listOf(c[0]); Value u_82799 = element(t208359, 0.0); Value v_82800 = element(t208359, 1.0); 
return listed({Value((num(u_82799) - (w_82798 * 0.16))), add(v_82800, Value((w_82798 * 0.16)))});
}
// function 125307
Value w14102(const Call& c) { (void)c;   Box* u_82926 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t209150 = listOf(c[0]); Value a2_82927 = element(t209150, 0.0); Value b_82928 = element(t209150, 1.0); 
return listed({add(u_82926->v, a2_82927), add(Value(((-28.0) - ((num(u_82926->v) - 46.0) * 0.12))), b_82928)});
}
// lying 126058
Value w14218(const Call& c) { Globals& G = *now_; (void)c;      
return G.lying2_3717;
}
// pen6 127127
Value w14367(const Call& c) { Globals& G = *now_; (void)c;     Value x_83604 = c[0]; Value k_83605 = c[1]; 
return ({ const Value t210961[] = {x_83604, k_83605}; construct(G.Pen4_3708, t210961, uint32_t(2)); });
}
// call2 128333
Value w14467(const Call& c) { (void)c;     Value f3_84015 = c[0]; 
return made(SHAPE(1994), {TX(716), f3_84015});
}
// sparks 130588
Value w14617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85205 = c[0]; Value q2_85206 = c[1]; 
Value f3_85207 = get(self, NM(484), SITE(135323));
if (!truthy(({ Value t215497; t215497 = ({ const Value t215498 = f3_85207; if (t215498.none()) goto L215496; get(t215498, NM(956), SITE(135324)); }); L215496: t215497; }))) {
return undefined;
}
Value l_85208 = get(A3_85205, NM(3067), SITE(135325)); Value e_85209 = get(A3_85205, NM(772), SITE(135326));
double n3_85210 = 0.0; double mx_85211 = 0.0; double my_85212 = 0.0; double mz_85213 = 0.0;
for (Walk t215499((truthy(({ const Value t215500 = get(self, NM(1577), SITE(135331)); !truthy(t215500) ? t215500 : Value(!truthy(get(self, NM(1115), SITE(135332)))); })) ? listed({get(f3_85207, NM(956), SITE(135327)), get(get(self, NM(1577), SITE(135328)), NM(956), SITE(135329))}) : listed({get(f3_85207, NM(956), SITE(135330))}))); t215499.next();) { Value K_85214 = t215499.now();
{ double i_85215 = 0.0;
for (; ({ double t215502 = i_85215; less(Value(t215502), lengthOf(K_85214, SITE(135333)), 0); }); (void)(i_85215 = (i_85215 + 6.0))) {
{
if (!less(element(K_85214, (i_85215 + 4.0)), Value(0.0), 1)) {
continue;
}
double h4_85216 = ({ Value t215503 = element(K_85214, (i_85215 + 4.0)); (num(t215503) / num(element(K_85214, (i_85215 + 5.0)))); }); double s2_85217 = (i_85215 / 6.0); double age2_85218 = ({ Value t215504 = element(K_85214, (i_85215 + 5.0)); (num(t215504) - num(element(K_85214, (i_85215 + 4.0)))); }); double sv_85219 = ((num(({ const Value t215505[] = {Value((s2_85217 + 3.0))}; call(G.rand_3894, undefined, t215505, uint32_t(1)); })) - 0.5) * 5.0); Value z_85220 = ({ double t215510 = ((equal(get(self, NM(9), SITE(135343)), TX(2523)) ? (({ double t215507 = (num(({ const Value t215506[] = {Value(s2_85217)}; call(G.rand_3894, undefined, t215506, uint32_t(1)); })) - 0.5); (t215507 * num(get(get(self, NM(99), SITE(135334)), NM(32), SITE(135335)))); }) * 0.8) : (equal(get(self, NM(9), SITE(135342)), TX(6238)) ? (num(get(get(self, NM(99), SITE(135336)), NM(32), SITE(135337))) * 0.42) : (truthy(get(self, NM(1288), SITE(135341))) ? ({ Value t215508 = element(get(self, NM(1288), SITE(135338)), 1.0); (num(t215508) - num(get(get(self, NM(571), SITE(135339)), NM(77), SITE(135340)))); }) : ((num(({ const Value t215509[] = {Value(s2_85217)}; call(G.rand_3894, undefined, t215509, uint32_t(1)); })) - 0.5) * 0.5)))) + ((sv_85219 * age2_85218) * 0.6)); add(Value(t215510), get(get(self, NM(571), SITE(135344)), NM(77), SITE(135345))); }); Value p_85221 = ({ const Value t215511 = self; ({ const Value t215512[] = {A3_85205, q2_85206, element(K_85214, i_85215), z_85220, Value(Jmax(0.02, num(element(K_85214, (i_85215 + 1.0)))))}; invoke(t215511, NM(6), SITE(135346), t215512, uint32_t(5)); }); }); Value at11_85222 = get(({ const Value t215513 = get(A3_85205, NM(1405), SITE(135347)); ({ const Value t215514[] = {({ Value t215515 = get(q2_85206, NM(6), SITE(135348)); add(t215515, element(K_85214, i_85215)); }), Value(object())}; invoke(t215513, NM(6), SITE(135349), t215514, uint32_t(2)); }); }), NM(100), SITE(135350)); double x_85223 = ({ Value t215516 = element(p_85221, 0.0); (num(t215516) - num(element(e_85209, 0.0))); }); double y_85224 = ({ Value t215517 = element(p_85221, 1.0); (num(t215517) - num(element(e_85209, 1.0))); }); double w_85225 = ({ Value t215518 = element(p_85221, 2.0); (num(t215518) - num(element(e_85209, 2.0))); }); double deep4_85226 = ({ double t215519 = (x_85223 * num(element(get(A3_85205, NM(2227), SITE(135351)), 0.0))); (t215519 + (w_85225 * num(element(get(A3_85205, NM(2227), SITE(135352)), 2.0)))); });
(void)(n3_85210 = (n3_85210 + h4_85216));
(void)(mx_85211 = ({ double t215520 = mx_85211; (t215520 + (num(element(p_85221, 0.0)) * h4_85216)); }));
(void)(my_85212 = ({ double t215521 = my_85212; (t215521 + (num(z_85220) * h4_85216)); }));
(void)(mz_85213 = ({ double t215522 = mz_85213; (t215522 + (num(element(p_85221, 2.0)) * h4_85216)); }));
if (((deep4_85226 < 0.45) || ({ Value t215523 = add(get(A3_85205, NM(3069), SITE(135353)), Value(54.0)); less(t215523, lengthOf(l_85208, SITE(135354)), 1); }))) {
continue;
}
double len_85227 = (0.014 + (0.01 * num(({ const Value t215524[] = {Value((s2_85217 + 9.0))}; call(G.rand_3894, undefined, t215524, uint32_t(1)); })))); double v_85228 = ({ Value t215527 = element(K_85214, (i_85215 + 2.0)); (num(t215527) - (num(({ const Value t215526 = ({ const Value t215525 = get(f3_85207, NM(141), SITE(135355)); truthy(t215525) ? t215525 : get(self, NM(867), SITE(135356)); }); truthy(t215526) ? t215526 : Value(0.0); })) * 0.7)); }); Value d_85229 = listed({Value(((-((std::sin(num(at11_85222)) * v_85228) + (std::cos(num(at11_85222)) * sv_85219))) * len_85227)), Value(((-num(element(K_85214, (i_85215 + 3.0)))) * len_85227)), Value((((std::cos(num(at11_85222)) * v_85228) - (std::sin(num(at11_85222)) * sv_85219)) * len_85227))}); Value c2_85230 = ((h4_85216 > 0.72) ? listed({Value(1.0), Value(0.95), Value(0.8)}) : ((h4_85216 > 0.45) ? listed({Value(1.0), Value(0.8), Value(0.42)}) : ((h4_85216 > 0.22) ? listed({Value(1.0), Value(0.56), Value(0.2)}) : listed({Value(0.85), Value(0.3), Value(0.1)}))));
Value m3_85231 = listed({Value((x_85223 + (num(element(d_85229, 0.0)) / 2.0))), Value((y_85224 + (num(element(d_85229, 1.0)) / 2.0))), Value((w_85225 + (num(element(d_85229, 2.0)) / 2.0)))});
Value X_85232 = listed({Value(({ double t215530 = ({ Value t215528 = element(d_85229, 1.0); (num(t215528) * num(element(m3_85231, 2.0))); }); (t215530 - ({ Value t215529 = element(d_85229, 2.0); (num(t215529) * num(element(m3_85231, 1.0))); })); })), Value(({ double t215533 = ({ Value t215531 = element(d_85229, 2.0); (num(t215531) * num(element(m3_85231, 0.0))); }); (t215533 - ({ Value t215532 = element(d_85229, 0.0); (num(t215532) * num(element(m3_85231, 2.0))); })); })), Value(({ double t215536 = ({ Value t215534 = element(d_85229, 0.0); (num(t215534) * num(element(m3_85231, 1.0))); }); (t215536 - ({ Value t215535 = element(d_85229, 1.0); (num(t215535) * num(element(m3_85231, 0.0))); })); }))});
double r_85233 = ((0.007 + (deep4_85226 * 0.0016)) / Jmax(0.000001, num(({ const Value t215537 = global(NM(39), SITE(135357)); ({ Arr* t215538 = array(1); spread(t215538, X_85232); const Value t215538r = invoke(t215537, NM(1650), SITE(135358), t215538->a, uint32_t(t215538->n)); keep(t215538); t215538r; }); }))));
(void)(X_85232 = ({ const Value t215539 = X_85232; ({ const Value t215540[] = {Value(function(w14618, "", 1, {Value(r_85233)}, 2))}; invoke(t215539, NM(41), SITE(135359), t215540, uint32_t(1)); }); }));
Value j_85234 = get(A3_85205, NM(3069), SITE(135360));
for (Walk t215541(G.CORN3_3897); t215541.next();) { const Value t215542 = listOf(t215541.now()); Value u_85236 = element(t215542, 0.0); Value t_85237 = element(t215542, 1.0);
{
double b_85238 = (less(t_85237, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t215546 = ({ const double t215544 = num(j_85234); j_85234 = Value((t215544 + 1.0)); t215544; }); ({ const double t215545 = ({ double t215543 = (x_85223 + ((num(element(X_85232, 0.0)) * num(u_85236)) * 2.4)); (t215543 + (num(element(d_85229, 0.0)) * b_85238)); }); put(l_85208, Value(t215546), Value(t215545)); t215545; }); });
(void)({ double t215550 = ({ const double t215548 = num(j_85234); j_85234 = Value((t215548 + 1.0)); t215548; }); ({ const double t215549 = ({ double t215547 = (y_85224 + ((num(element(X_85232, 1.0)) * num(u_85236)) * 2.4)); (t215547 + (num(element(d_85229, 1.0)) * b_85238)); }); put(l_85208, Value(t215550), Value(t215549)); t215549; }); });
(void)({ double t215554 = ({ const double t215552 = num(j_85234); j_85234 = Value((t215552 + 1.0)); t215552; }); ({ const double t215553 = ({ double t215551 = (w_85225 + ((num(element(X_85232, 2.0)) * num(u_85236)) * 2.4)); (t215551 + (num(element(d_85229, 2.0)) * b_85238)); }); put(l_85208, Value(t215554), Value(t215553)); t215553; }); });
(void)({ const Value t215556 = u_85236; put(l_85208, Value(({ const double t215555 = num(j_85234); j_85234 = Value((t215555 + 1.0)); t215555; })), t215556); t215556; });
(void)({ const double t215558 = 0.0; put(l_85208, Value(({ const double t215557 = num(j_85234); j_85234 = Value((t215557 + 1.0)); t215557; })), Value(t215558)); t215558; });
(void)({ double t215561 = ({ const double t215559 = num(j_85234); j_85234 = Value((t215559 + 1.0)); t215559; }); ({ const Value t215560 = element(c2_85230, 0.0); put(l_85208, Value(t215561), t215560); t215560; }); });
(void)({ double t215564 = ({ const double t215562 = num(j_85234); j_85234 = Value((t215562 + 1.0)); t215562; }); ({ const Value t215563 = element(c2_85230, 1.0); put(l_85208, Value(t215564), t215563); t215563; }); });
(void)({ double t215567 = ({ const double t215565 = num(j_85234); j_85234 = Value((t215565 + 1.0)); t215565; }); ({ const Value t215566 = element(c2_85230, 2.0); put(l_85208, Value(t215567), t215566); t215566; }); });
(void)({ const double t215569 = (truthy(b_85238) ? 0.0 : 1.0); put(l_85208, Value(({ const double t215568 = num(j_85234); j_85234 = Value((t215568 + 1.0)); t215568; })), Value(t215569)); t215569; });
}
}
(void)({ const Value t215570 = j_85234; set(A3_85205, NM(3069), t215570, SITE(135361)); t215570; });
}
} }
}
if ((n3_85210 > 0.5)) {
(void)({ const Value t215571 = A3_85205; ({ const Value t215572[] = {listed({Value(({ double t215573 = mx_85211; (t215573 / n3_85210); })), add(get(({ const Value t215574 = get(A3_85205, NM(1405), SITE(135362)); ({ const Value t215575[] = {get(q2_85206, NM(6), SITE(135363)), Value(object())}; invoke(t215574, NM(6), SITE(135364), t215575, uint32_t(2)); }); }), NM(33), SITE(135365)), Value(0.05)), Value(({ double t215576 = mz_85213; (t215576 / n3_85210); }))}), Value(Jmin(3.2, (0.6 + (n3_85210 * 0.08)))), listed({Value(1.0), Value(0.62), Value(0.26)}), Value(Jmin(0.34, (n3_85210 * 0.016))), listed({Value(0.0), Value(0.0)})}; invoke(t215571, NM(794), SITE(135366), t215572, uint32_t(5)); }); });
}
(void)({ my_85212; undefined; });
if (less(get(self, NM(1211), SITE(135367)), Value(0.03), 1)) {
{
Value p_85239 = ({ const Value t215577 = self; ({ const Value t215578[] = {A3_85205, q2_85206, ({ const Value t215579 = self; invoke(t215579, NM(1780), SITE(135368), nullptr, uint32_t(0)); }), get(get(self, NM(571), SITE(135369)), NM(77), SITE(135370)), Value(0.05)}; invoke(t215577, NM(6), SITE(135371), t215578, uint32_t(5)); }); });
(void)({ const Value t215580 = A3_85205; ({ const Value t215581[] = {p_85239, Value((2.4 + (3.0 * num(get(self, NM(1211), SITE(135372)))))), listed({Value(1.0), Value(0.52), Value(0.18)}), Value((0.42 * num(({ const Value t215582[] = {Value((num(get(self, NM(1211), SITE(135373))) * 3.0))}; call(G.clamp19_3888, undefined, t215582, uint32_t(1)); })))), listed({Value(0.0), Value(0.0)})}; invoke(t215580, NM(794), SITE(135374), t215581, uint32_t(5)); }); });
(void)({ const Value t215583 = A3_85205; ({ const Value t215584[] = {listed({element(p_85239, 0.0), add(element(p_85239, 1.0), Value(1.0)), element(p_85239, 2.0)}), Value((1.6 + (1.6 * num(get(self, NM(1211), SITE(135375)))))), listed({Value(1.0), Value(0.5), Value(0.16)}), Value(({ double t215590 = (0.34 * num(({ const Value t215585[] = {Value((num(get(self, NM(1211), SITE(135376))) * 3.0))}; call(G.clamp19_3888, undefined, t215585, uint32_t(1)); }))); (t215590 * (0.25 + (0.75 * num(({ const Value t215586[] = {Value(((({ double t215589 = ({ Value t215587 = element(p_85239, 0.0); (num(t215587) - num(element(e_85209, 0.0))); }); Jhypot(t215589, ({ Value t215588 = element(p_85239, 2.0); (num(t215588) - num(element(e_85209, 2.0))); })); }) - 2.0) / 4.0))}; call(G.clamp19_3888, undefined, t215586, uint32_t(1)); }))))); }))}; invoke(t215583, NM(794), SITE(135377), t215584, uint32_t(4)); }); });
}
}
return undefined;
}
// function 130696
Value w14624(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const double W6_85316 = num(c.fn->held_()[0]); const double H5_85317 = num(c.fn->held_()[1]); const double m3_85315 = num(c.fn->held_()[2]); const Value f3_85314 = c.fn->held_()[3]; const Value time_85312 = c.fn->held_()[4];  Value c2_85318 = c[0]; 
return ({ double t215746 = (num(({ const Value t215743 = get(get(self, NM(484), SITE(135506)), NM(237), SITE(135507)); truthy(t215743) ? t215743 : Value(0.0); })) * 0.2); f3759(c2_85318, Value((W6_85316 / 2.0)), (H5_85317 - 4.0), Value(m3_85315), f3_85314, time_85312, t215746, 0.0, ({ const Value t215745 = ({ const Value t215744 = get(get(self, NM(484), SITE(135508)), NM(141), SITE(135509)); !t215744.none() ? t215744 : get(self, NM(867), SITE(135510)); }); !t215745.none() ? t215745 : Value(0.0); })); });
}
// clamp20 130850
Value w14632(const Call& c) { (void)c;     Value x_85337 = c[0]; Value t215775 = c[1]; if (t215775.undef()) t215775 = Value(0.0); Value a2_85338 = t215775; Value t215776 = c[2]; if (t215776.undef()) t215776 = Value(1.0); Value b_85339 = t215776; 
return (less(x_85337, a2_85338, 0) ? a2_85338 : (less(x_85337, b_85339, 1) ? b_85339 : x_85337));
}
// all4 131550
Value w14708(const Call& c) { Globals& G = *now_; (void)c;      
Value d_85661 = ({ const Value t216859[] = {G.G13_3925, null}; call(G.read4_3926, undefined, t216859, uint32_t(2)); });
return (truthy(({ const Value t216863 = d_85661; !truthy(t216863) ? t216863 : ({ Value t216861; t216861 = ({ const Value t216862 = get(d_85661, NM(83), SITE(136730)); if (t216862.none()) goto L216860; lengthOf(t216862, SITE(136731)); }); L216860: t216861; }); })) ? d_85661 : made(SHAPE(2052), {Value(0.0), Value(1.0), listed({made(SHAPE(2053), {Value(0.0), TX(13311), Value(0.0)})})}));
}
// function 133257
Value w14916(const Call& c) { Globals& G = *now_; (void)c;     Value e_86223 = c[0]; 
return Value(({ double t219166 = (({ Value t219165 = ({ const Value t219162 = get(e_86223, NM(1582), SITE(138959)); truthy(t219162) ? t219162 : ({ const Value t219161[] = {e_86223, TX(1879), TX(6068), TX(148), TX(1729), TX(13488), TX(105)}; call(G.at9_3975, undefined, t219161, uint32_t(7)); }); }); (num(t219165) * num(({ Value t219164 = ({ Value t219163 = get(e_86223, NM(223), SITE(138960)); add(t219163, get(e_86223, NM(3415), SITE(138961))); }); add(t219164, Value((0.25 * num(get(e_86223, NM(292), SITE(138962)))))); }))); }) * 0.7); (t219166 * double(less(get(e_86223, NM(155), SITE(138963)), Value(1500.0), 0))); }));
}
// function 133269
Value w14928(const Call& c) { (void)c;     Value e_86235 = c[0]; 
return Value((({ double t219273 = ({ Value t219270 = ({ const Value t219266 = e_86235; ({ const Value t219267[] = {TX(191), TX(1654), TX(13486)}; invoke(t219266, NM(6), SITE(139015), t219267, uint32_t(3)); }); }); (num(t219270) * num(({ Value t219269 = ({ Value t219268 = get(e_86235, NM(3414), SITE(139016)); add(t219268, get(e_86235, NM(3415), SITE(139017))); }); add(t219269, Value((0.2 * num(get(e_86235, NM(223), SITE(139018)))))); }))); }); (t219273 * num(({ const Value t219271 = e_86235; ({ const Value t219272[] = {Value(60.0), Value(185.0)}; invoke(t219271, NM(368), SITE(139019), t219272, uint32_t(2)); }); }))); }) * 0.6));
}
// function 133398
Value w15047(const Call& c) { Globals& G = *now_; (void)c;     Value e_86354 = c[0]; 
return Value(({ double t220149 = ({ double t220147 = ({ Value t220144 = ({ const Value t220141 = e_86354; ({ const Value t220142[] = {TX(13171)}; invoke(t220141, NM(6), SITE(139421), t220142, uint32_t(1)); }); }); (num(t220144) * num(({ Value t220143 = get(e_86354, NM(3414), SITE(139422)); add(t220143, get(e_86354, NM(223), SITE(139423))); }))); }); (t220147 * (equal(get(e_86354, NM(62), SITE(139425)), TX(634)) ? (0.4 * num(({ const Value t220145 = e_86354; ({ const Value t220146[] = {Value(95.0), Value(300.0)}; invoke(t220145, NM(368), SITE(139424), t220146, uint32_t(2)); }); }))) : 0.8)); }); (t220149 * num(({ const Value t220148[] = {e_86354, Value(5.8), Value(17.8)}; call(G.hours_3976, undefined, t220148, uint32_t(3)); }))); }));
}
// function 133413
Value w15062(const Call& c) { Globals& G = *now_; (void)c;     Value e_86369 = c[0]; 
return Value((({ double t220277 = ({ Value t220275 = ({ Value t220271 = ({ const Value t220265[] = {e_86369, TX(1763), TX(97), TX(7657), TX(13499)}; call(G.at9_3975, undefined, t220265, uint32_t(5)); }); add(t220271, ({ const Value t220270 = ({ const Value t220266 = e_86369; ({ const Value t220267[] = {TX(6812), Value(700.0)}; invoke(t220266, NM(2053), SITE(139476), t220267, uint32_t(2)); }); }); truthy(t220270) ? t220270 : ({ const Value t220268 = e_86369; ({ const Value t220269[] = {TX(995), Value(700.0)}; invoke(t220268, NM(2053), SITE(139477), t220269, uint32_t(2)); }); }); })); }); (num(t220275) * num(({ Value t220274 = ({ const Value t220272[] = {e_86369, Value(4.8), Value(8.2)}; call(G.hours_3976, undefined, t220272, uint32_t(3)); }); add(t220274, ({ const Value t220273[] = {e_86369, Value(19.0), Value(22.0)}; call(G.hours_3976, undefined, t220273, uint32_t(3)); })); }))); }); (t220277 * num(({ const Value t220276[] = {get(e_86369, NM(70), SITE(139478)), Value(10.0), Value(15.0)}; call(G.up3_3973, undefined, t220276, uint32_t(3)); }))); }) * 0.6));
}
// function 133559
Value w15148(const Call& c) { (void)c;     Value e_86463 = c[0]; 
return Value((({ double t220682 = ({ double t220679 = ({ bool t220676 = less(get(e_86463, NM(155), SITE(139675)), Value(1500.0), 1); (double(t220676) * num(({ const Value t220674 = e_86463; ({ const Value t220675[] = {TX(13492)}; invoke(t220674, NM(6), SITE(139676), t220675, uint32_t(1)); }); }))); }); (t220679 * num(({ const Value t220677 = e_86463; ({ const Value t220678[] = {Value(4.0), Value(12.0)}; invoke(t220677, NM(350), SITE(139677), t220678, uint32_t(2)); }); }))); }); (t220682 * num(({ const Value t220680 = e_86463; ({ const Value t220681[] = {Value(118.0), Value(272.0)}; invoke(t220680, NM(368), SITE(139678), t220681, uint32_t(2)); }); }))); }) * 1.5));
}
// function 133668
Value w15257(const Call& c) { (void)c;     Value e_86572 = c[0]; 
return Value(({ double t221452 = ({ Value t221449 = ({ const Value t221445 = e_86572; ({ const Value t221446[] = {Value(2.0), Value(10.0)}; invoke(t221445, NM(350), SITE(140103), t221446, uint32_t(2)); }); }); (num(t221449) * num(({ const Value t221447 = e_86572; ({ const Value t221448[] = {TX(7380)}; invoke(t221447, NM(6), SITE(140104), t221448, uint32_t(1)); }); }))); }); (t221452 * num(({ const Value t221450 = e_86572; ({ const Value t221451[] = {Value(38.0)}; invoke(t221450, NM(24), SITE(140105), t221451, uint32_t(1)); }); }))); }));
}
// function 134047
Value w15319(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value v2_86765 = c[0]; 
return ({ const Value t222276 = element(element(G.VOX_4001, v2_86765), 0.0); ({ const Value t222277[] = {get(get(self, NM(586), SITE(140842)), NM(62), SITE(140843))}; invoke(t222276, NM(241), SITE(140844), t222277, uint32_t(1)); }); });
}
// stop 134403
Value w15359(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_86921 = c[0]; Value s2_86922 = c[1]; 
return ({ const Value t222800 = self; ({ const Value t222801[] = {v_86921, s2_86922}; invoke(t222800, NM(881), SITE(141361), t222801, uint32_t(2)); }); });
}
// function 135301
Value w15449(const Call& c) { (void)c;   const Value g_87283 = c.fn->held_()[0]; const Value f3_87284 = c.fn->held_()[1]; const Value f22_87285 = c.fn->held_()[2]; const Value n3_87289 = c.fn->held_()[3]; Box* h4_87290 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
for (Walk t224228(listed({g_87283, f3_87284, f22_87285, n3_87289, h4_87290->v})); t224228.next();) { Value q2_87297 = t224228.now();
{ try {
(void)({ Value t224231; t224231 = ({ const Value t224232 = q2_87297; if (t224232.none()) goto L224230; invoke(t224232, NM(3313), SITE(142738), nullptr, uint32_t(0)); }); L224230: t224231; });
}
 catch (Thrown& t224229) { (void)t224229; 
} }
}
return undefined;
}
// function 135841
Value w15533(const Call& c) { (void)c;     Value c2_87593 = c[0]; 
return (equal(Value(kindOf(c2_87593)), TX(1581)) ? c2_87593 : get(c2_87593, NM(1), SITE(143439)));
}
// say5 136083
Value f15563(Value s3_87692) { 
return made(SHAPE(2168), {s3_87692});
}
// function 136566
Value w15597(const Call& c) { (void)c;   const Value now3_87884 = c.fn->held_()[0];  Value n3_87912 = c[0]; 
return ({ const Value t225969 = now3_87884; ({ const Value t225970[] = {Value(function(w15598, "", 2, {n3_87912}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t225969, NM(473), SITE(144267), t225970, uint32_t(2)); }); });
}
// constructor 137554
Value w15668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t227294 = self; invoke(t227294, NM(149), SITE(145466), nullptr, uint32_t(0)); });
return self;
}
// function 138443
Value w15753(const Call& c) { (void)c;     Value a2_88761 = c[0]; Value b_88762 = c[1]; 
return add(a2_88761, b_88762);
}
// title 140391
Value w16007(const Call& c) { (void)c;      
return TX(13856);
}
// function 140395
Value w16020(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89223 = c.fn->held_()[0];  Value c2_89224 = c[0]; 
return ({ const Value t229657 = ({ const Value t229654[] = {s2_89223, c2_89224}; call(G.fit_4281, undefined, t229654, uint32_t(2)); }); !truthy(t229657) ? t229657 : ({ const Value t229655 = get(c2_89224, NM(1801), SITE(147955)); ({ const Value t229656[] = {Value(function(w16021, "", 1, {}, 2))}; invoke(t229655, NM(8), SITE(147956), t229656, uint32_t(1)); }); }); });
}
// otherBuilder 141499
Value w16157(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89556 = c[0]; Value car3_89557 = c[1]; 
double mine4_89558 = f4384(car3_89557, undefined, undefined); Value near11_89559 = ({ const Value t230890 = ({ Arr* t230889 = array(10); spread(t230889, get(get(G.GROUPS2_4171, NM(1883), SITE(148903)), NM(1363), SITE(148904))); t230889->push(Value(0.0)); t230889->push(Value(1.0)); t230889->push(Value(6.0)); t230889->push(Value(7.0)); t230889->push(Value(9.0)); t230889->push(Value(10.0)); t230889->push(Value(11.0)); t230889->push(Value(21.0)); t230889->push(Value(22.0)); Value{t230889}; }); ({ const Value t230891[] = {Value(function(w16158, "", 1, {Value(mine4_89558)}, 2))}; invoke(t230890, NM(4), SITE(148905), t230891, uint32_t(1)); }); }); Value i_89560 = ({ const Value t230892[] = {s2_89556, (truthy(lengthOf(near11_89559, SITE(148907))) ? near11_89559 : listed({get(car3_89557, NM(78), SITE(148906))}))}; call(G.pick4_4137, undefined, t230892, uint32_t(2)); });
return made(SHAPE(705), {i_89560, ({ const Value t230893[] = {Value(({ double t230895 = (mine4_89558 * num(({ const Value t230894[] = {s2_89556, Value(0.965), Value(1.05)}; call(G.between5_4138, undefined, t230894, uint32_t(3)); }))); (t230895 / num(element(get(element(G.T3_4148, i_89560), NM(1774), SITE(148908)), 2.0))); }))}; call(G.r3_4130, undefined, t230893, uint32_t(1)); })});
}
// function 142373
Value w16216(const Call& c) { Globals& G = *now_; (void)c;     Value x_89698 = c[0]; 
return ({ const Value t231417[] = {x_89698}; call(G.sec4_4134, undefined, t231417, uint32_t(1)); });
}
// function 142394
Value w16224(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89709 = c.fn->held_()[0];  Value c3_89721 = c[0]; 
return ({ const Value t231519[] = {s2_89709, c3_89721}; call(G.ready5_4223, undefined, t231519, uint32_t(2)); });
}
// function 142410
Value w16240(const Call& c) { Globals& G = *now_; (void)c;     const Value t231587 = listOf(c[0]); Value k_89744 = element(t231587, 0.0); Value v_89745 = element(t231587, 1.0); 
return listed({({ const Value t231588[] = {k_89744}; call(G.cap2_4196, undefined, t231588, uint32_t(1)); }), ({ const Value t231589[] = {v_89745}; call(G.plus_4201, undefined, t231589, uint32_t(1)); })});
}
// function 143348
Value w16399(const Call& c) { Globals& G = *now_; (void)c;     Value p3_90057 = c[0]; 
return ({ const Value t232699[] = {p3_90057, listed({listed({TX(14544), Value(0.15), Value(0.12)}), listed({TX(14545), Value(0.055), Value(0.062), TX(13104)})})}; call(G.plate4_3753, undefined, t232699, uint32_t(2)); });
}
// end 144021
Value w16507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gone2_90357 = c[0]; 
(void)({ const Value t233435 = get(self, NM(107), SITE(151718)); ({ const Value t233436[] = {listed({get(self, NM(93), SITE(151719)), get(self, NM(0), SITE(151720)), TX(48), made(SHAPE(2335), {get(self, NM(85), SITE(151721)), gone2_90357})})}; invoke(t233435, NM(5), SITE(151722), t233436, uint32_t(1)); }); });
return self;
}
// LIVE 144043
Value w16517(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE6_4467;
}
// rng3 144216
Value w16559(const Call& c) { (void)c;     Box* s2_90404 = box(c[0]); 
return Value(function(w16560, "", 0, {Value(reinterpret_cast<uint64_t>(s2_90404), 0)}, 2));
}
// function 144792
Value w16601(const Call& c) { (void)c;   const Value c2_90537 = c.fn->held_()[0];  Value p_90538 = c[0]; 
return ({ Value t233917 = get(c2_90537, NM(81), SITE(151978)); f4771(p_90538, 1.05, 1.5, t233917, get(c2_90537, NM(93), SITE(151979))); });
}
// side5 145027
Value w16648(const Call& c) { (void)c;     Value G14_90682 = c[0]; 
return Value((truthy(get(G14_90682, NM(525), SITE(152283))) ? (-1.0) : 1.0));
}
// function 145051
Value w16652(const Call& c) { (void)c;   const Value i_90684 = c.fn->held_()[0]; const Value s2_90690 = c.fn->held_()[1];  Value p2_90697 = c[0]; 
return f4139(p2_90697, i_90684, ({ Obj* t234251 = object(2); t234251->put(NM(281), Value(0.0)); copyInto(t234251, s2_90690); Value{t234251}; }));
}
// at 145190
Value w16685(const Call& c) { (void)c;   const Value w_90761 = c.fn->held_()[0]; const Value t0_90762 = c.fn->held_()[1]; const Value t1_90765 = c.fn->held_()[2];  Value t_90768 = c[0]; 
Value m3_90769 = ({ const Value t234453 = w_90761; ({ const Value t234454[] = {t_90768}; invoke(t234453, NM(6), SITE(152430), t234454, uint32_t(1)); }); });
return made(SHAPE(2344), {m3_90769, (truthy(({ const Value t234458 = ({ const Value t234456 = ({ const Value t234455 = m3_90769; !truthy(t234455) ? t234455 : Value(less(t_90768, t0_90762, 1)); }); !truthy(t234456) ? t234456 : Value(less(t_90768, t1_90765, 0)); }); !truthy(t234458) ? t234458 : Value(({ Value t234457 = get(m3_90769, NM(79), SITE(152431)); equal(t234457, ({ 0.0; undefined; })); })); })) ? listed({Value(function(w16686, "", 1, {m3_90769, t_90768, t0_90762, t1_90765}, 2))}) : Value(array()))});
}
// answer 145269
Value w16722(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer2_4551;
}
// function 145305
Value w16752(const Call& c) { (void)c;   Box* s2_90810 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_90810->v = Value(Jmod((num(s2_90810->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 146461
Value w16850(const Call& c) { (void)c;     Value c2_91076 = c[0]; 
return ({ const Value t235373 = c2_91076; ({ const Value t235374[] = {TX(3898), Value(function(w16851, "", 1, {c2_91076}, 2))}; invoke(t235373, NM(2073), SITE(153087), t235374, uint32_t(2)); }); });
}
// function 146778
Value w16923(const Call& c) { (void)c;     Value c2_91250 = c[0]; 
return Value((less(get(c2_91250, NM(68), SITE(153497)), Value(21.0), 1) || less(get(c2_91250, NM(68), SITE(153498)), Value(5.0), 0)));
}
// function 147103
Value w16970(const Call& c) { (void)c;     Value c2_91353 = c[0]; 
{ double n3_91354 = 0.0;
for (; (n3_91354 < 9.0); (n3_91354 = (n3_91354 + 1.0))) {
{
Value u_91355 = ({ Value t236242 = get(c2_91353, NM(93), SITE(153687)); f45(t236242, 0.05, n3_91354, Value(9.0), undefined); });
(void)({ const Value t236243 = get(c2_91353, NM(571), SITE(153688)); ({ const Value t236244[] = {({ const Value t236245 = c2_91353; ({ const Value t236246[] = {Value(({ double t236249 = ({ double t236247 = (num(get(get(c2_91353, NM(601), SITE(153689)), NM(99), SITE(153690))) - 0.9); (t236247 + (n3_91354 * 0.22)); }); (t236249 + (0.1 * std::sin(num(({ Value t236248 = get(c2_91353, NM(93), SITE(153691)); add(t236248, Value(n3_91354)); }))))); }))}; invoke(t236245, NM(76), SITE(153692), t236246, uint32_t(1)); }); }), Value(({ Value t236251 = get(get(c2_91353, NM(2067), SITE(153693)), NM(33), SITE(153694)); (num(t236251) - ({ double t236250 = (0.4 + (num(u_91355) * 1.7)); (t236250 * num(get(get(c2_91353, NM(2067), SITE(153695)), NM(107), SITE(153696)))); })); })), Value(function(w16971, "", 1, {u_91355}, 2))}; invoke(t236243, NM(6), SITE(153697), t236244, uint32_t(3)); }); });
}
} }
return undefined;
}
// engineOf 150583
Value w17418(const Call& c) { Globals& G = *now_; (void)c;     Value k_92614 = c[0]; 
return ({ Value t239773; t239773 = ({ const Value t239774 = element(G.KITS_161, k_92614); if (t239774.none()) goto L239772; get(t239774, NM(1780), SITE(156738)); }); L239772: t239773; });
}
// function 150833
Value w17467(const Call& c) { (void)c;   const Value p2_92730 = c.fn->held_()[0];  Value s2_92731 = c[0]; Value n3_92732 = c[1]; 
return ({ const Value t240129 = p2_92730; ({ const Value t240130[] = {s2_92731, Value(0.0), Value((0.19 - (num(n3_92732) * 0.11))), Value(0.085), TX(15140), TX(34), Value(600.0)}; invoke(t240129, NM(93), SITE(157096), t240130, uint32_t(7)); }); });
}
// function 150888
Value w17482(const Call& c) { (void)c;   const Value q2_92764 = c.fn->held_()[0]; const Value c2_92765 = c.fn->held_()[1]; const Value t_92766 = c.fn->held_()[2];  Value p_92768 = c[0]; 
return ({ Value t240194; t240194 = ({ const Value t240195 = q2_92764; const Value t240196 = get(t240195, NM(508), SITE(157143)); if (t240196.none()) goto L240193; ({ const Value t240197[] = {p_92768, get(c2_92765, NM(601), SITE(157144)), t_92766}; call(t240196, t240195, t240197, uint32_t(3)); }); }); L240193: t240194; });
}
// function 150888
Value w17484(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92766 = c.fn->held_()[0]; const Value kick_92767 = c.fn->held_()[1];  Value p2_92770 = c[0]; 
(void)({ const Value t240200 = p2_92770; ({ const Value t240201[] = {Value(0.0), Value(0.0), Value(1.66), Value(2.03), TX(4828), Value(0.0)}; invoke(t240200, NM(97), SITE(157148), t240201, uint32_t(6)); }); });
double j_92771 = (less(t_92766, kick_92767, 1) ? ({ double t240202 = (0.012 * std::sin((num(t_92766) * 40.0))); (t240202 * Jmax(0.0, (1.0 - (num(t_92766) - num(kick_92767))))); }) : 0.0);
Value R3_92772 = listed({listed({Value(0.02), Value(0.0), Value(0.5), Value(0.5), TX(15141)}), listed({Value(0.54), Value(0.0), Value(0.6), Value(0.38), TX(3841)}), listed({Value(1.16), Value(0.0), Value(0.46), Value(0.6), TX(3840)}), listed({Value(0.06), Value(0.5), Value(0.44), Value(0.4), TX(3561)}), listed({Value(0.52), Value(0.38), Value(0.56), Value(0.5), TX(3852)}), listed({Value(1.12), Value(0.6), Value(0.5), Value(0.44), TX(15141)}), listed({Value(0.1), Value(0.9), Value(0.5), Value(0.42), TX(3778)}), listed({Value(0.62), Value(0.88), Value(0.46), Value(0.46), TX(15152)}), listed({Value(1.1), Value(1.04), Value(0.52), Value(0.4), TX(2398)}), listed({Value(0.16), Value(1.32), Value(0.6), Value(0.34), TX(15141)}), listed({Value(0.8), Value(1.34), Value(0.7), Value(0.4), TX(3579)}), listed({Value(0.3), Value(1.66), Value(0.5), Value(0.32), TX(14753)})});
for (Walk t240203(R3_92772); t240203.next();) { const Value t240204 = listOf(t240203.now()); Value a2_92773 = element(t240204, 0.0); Value b_92774 = element(t240204, 1.0); Value w_92775 = element(t240204, 2.0); Value h4_92776 = element(t240204, 3.0); Value f3_92777 = element(t240204, 4.0);
(void)({ const Value t240205 = p2_92770; ({ const Value t240206[] = {add(a2_92773, Value((j_92771 * num(b_92774)))), b_92774, w_92775, h4_92776, f3_92777, G.INK15_4707, Value(0.02)}; invoke(t240205, NM(97), SITE(157149), t240206, uint32_t(7)); }); });
}
(void)({ const Value t240207 = p2_92770; ({ const Value t240208[] = {Value(1.2), Value(1.74), Value(function(w17485, "", 1, {}, 2))}; invoke(t240207, NM(404), SITE(157150), t240208, uint32_t(3)); }); });
(void)({ const Value t240209 = p2_92770; ({ const Value t240210[] = {Value((-0.03)), Value(1.92), Value(1.72), Value(0.13), TX(3852), G.INK15_4707, Value(0.01)}; invoke(t240209, NM(97), SITE(157151), t240210, uint32_t(7)); }); });
return undefined;
}
// S35 151062
Value w17512(const Call& c) { Globals& G = *now_; (void)c;     Value t_92832 = c[0]; Value a2_92833 = c[1]; Value b_92834 = c[2]; 
return ({ const Value t240278[] = {Value(({ double t240279 = (num(t_92832) - num(a2_92833)); (t240279 / (num(b_92834) - num(a2_92833))); }))}; call(G.ease21_4732, undefined, t240278, uint32_t(1)); });
}
// mug 152945
Value w17743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242911 = self; needObject(t242911); Value x_93804 = get(t242911, NM(0), SITE(159203)); Value L2_93805 = get(t242911, NM(190), SITE(159204)); Value low9_93806 = get(t242911, NM(423), SITE(159205)); Value w_93807 = get(t242911, NM(32), SITE(159206)); Value T4_93808 = get(t242911, NM(798), SITE(159207)); double X_93809 = (truthy(low9_93806) ? (num(w_93807) * 0.955) : (num(w_93807) * 0.125)); Value Y_93810 = ({ Value t242912 = get(L2_93805, NM(798), SITE(159208)); add(t242912, Value((truthy(low9_93806) ? 26.0 : 34.0))); }); double k_93811 = (num(get(L2_93805, NM(107), SITE(159209))) * 0.92); Value p_93812 = ({ const Value t242913[] = {x_93804, Value(k_93811)}; construct(G.Pen5_4812, t242913, uint32_t(2)); }); double H5_93813 = (truthy(low9_93806) ? 1.0 : (-1.0));
(void)({ Value t242914 = add(Y_93810, Value(2.0)); f1825(x_93804, Value((X_93809 + 5.0)), t242914, Value((0.075 * k_93811)), Value((0.03 * k_93811)), listed({Value(20.0), Value(10.0), Value(4.0)}), Value(0.6)); });
(void)({ const Value t242915 = p_93812; ({ const Value t242916[] = {Value(X_93809), Y_93810, Value(function(w17744, "", 1, {low9_93806, Value(H5_93813)}, 2))}; invoke(t242915, NM(6), SITE(159210), t242916, uint32_t(3)); }); });
{ double n3_93816 = 0.0;
for (; (n3_93816 < 5.0); (n3_93816 = (n3_93816 + 1.0))) {
{
Value u_93817 = f45(T4_93808, 0.16, n3_93816, Value(5.0), undefined);
(void)({ double t242921 = ({ double t242919 = (X_93809 + (4.0 * std::sin(({ double t242918 = (num(u_93817) * 5.0); (t242918 + n3_93816); })))); (t242919 + (3.0 * num(u_93817))); }); double t242922 = ({ double t242920 = (num(Y_93810) - (0.1 * k_93811)); (t242920 - (num(u_93817) * 34.0)); }); double t242923 = (3.0 + (8.0 * num(u_93817))); Value t242924 = listed({Value(226.0), Value(214.0), Value(196.0)}); double t242925 = (0.15 * std::sin((num(u_93817) * M_PI))); f52(x_93804, Value(t242921), Value(t242922), t242923, t242924, Value(t242925), Value(n3_93816)); });
}
} }
return undefined;
}
// function 153026
Value w17761(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* i_93874 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value m3_93871 = c.fn->held_()[1];  Value p2_93879 = c[0]; 
return ({ const Value t243083 = self; ({ const Value t243084[] = {p2_93879, Value((({ Value t243085 = i_93874->v; equal(t243085, Value((num(m3_93871) - 1.0))); }) || ({ Value t243086 = i_93874->v; equal(t243086, Value((num(m3_93871) - 2.0))); })))}; invoke(t243083, NM(451), SITE(159286), t243084, uint32_t(2)); }); });
}
// pumpAt 154041
Value w17911(const Call& c) { Globals& G = *now_; (void)c;     Value p_94474 = c[0]; Value a2_94475 = c[1]; Value n3_94476 = c[2]; Value t244421 = c[3]; if (t244421.undef()) t244421 = Value((G.BACK5_4890 - 0.06)); Value y_94477 = t244421; 
return ({ const Value t244422 = p_94474; ({ const Value t244423[] = {a2_94475, y_94477, Value(function(w17912, "", 1, {n3_94476}, 2))}; invoke(t244422, NM(404), SITE(160180), t244423, uint32_t(3)); }); });
}
// function 154377
Value w17952(const Call& c) { Globals& G = *now_; (void)c;   const double f3_94633 = num(c.fn->held_()[0]);  Value p2_94634 = c[0]; 
(void)({ const Value t244902 = p2_94634; ({ const Value t244903[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.5), TX(15718), G.INK21_4886, Value(0.004)}; invoke(t244902, NM(97), SITE(160372), t244903, uint32_t(7)); }); });
(void)({ const Value t244904 = p2_94634; ({ const Value t244905[] = {Value(0.25), Value(0.27), Value(function(w17953, "", 1, {}, 2))}; invoke(t244904, NM(404), SITE(160373), t244905, uint32_t(3)); }); });
(void)({ const Value t244906 = p2_94634; ({ const Value t244907[] = {Value(0.05), Value(0.2), Value(0.4), Value(0.22), TX(2404), G.INK21_4886}; invoke(t244906, NM(97), SITE(160374), t244907, uint32_t(6)); }); });
(void)({ const Value t244908 = p2_94634; ({ const Value t244909[] = {Value(0.25), Value(0.21), Value(function(w17955, "", 1, {}, 2)), Value(0.0), Value(0.3), Value(0.3)}; invoke(t244908, NM(404), SITE(160375), t244909, uint32_t(6)); }); });
(void)({ const Value t244910[] = {p2_94634, Value(0.05), Value(0.16), Value(0.4), Value(3.0)}; call(G.lines_4918, undefined, t244910, uint32_t(5)); });
{ double i_94637 = 0.0;
for (; (i_94637 < 8.0); (i_94637 = (i_94637 + 1.0))) {
if ((!(i_94637 == 2.0) && !(i_94637 == 5.0))) {
(void)({ const Value t244912 = p2_94634; ({ const Value t244913[] = {Value((0.0 + (i_94637 * 0.0625))), Value(0.0), Value(function(w17956, "", 1, {}, 2)), Value((f3_94633 * num(add(Value(0.6), ({ const Value t244914[] = {Value(i_94637), Value(5.0)}; call(G.hash_29, undefined, t244914, uint32_t(2)); })))))}; invoke(t244912, NM(404), SITE(160376), t244913, uint32_t(4)); }); });
}
} }
(void)({ const Value t244915 = p2_94634; ({ const Value t244916[] = {Value(0.25), Value(0.485), Value(0.014), TX(15678), G.INK21_4886, Value(0.004)}; invoke(t244915, NM(80), SITE(160377), t244916, uint32_t(6)); }); });
return undefined;
}
// function 155339
Value w18129(const Call& c) { Globals& G = *now_; (void)c;     Value __95071 = c[0]; Value n3_95072 = c[1]; 
return glue({({ const Value t246123[] = {Value(({ Value t246125 = ({ const Value t246124[] = {n3_95072}; call(G.num4_4928, undefined, t246124, uint32_t(1)); }); (num(t246125) * num(element(get(get(G.U_107, NM(524), SITE(160941)), NM(385), SITE(160942)), 0.0))); }))}; call(G.near10_4927, undefined, t246123, uint32_t(1)); }), TX(15880)});
}
// function 155430
Value w18147(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_95094 = c.fn->held_()[0]; const Value app_95086 = c.fn->held_()[1];  Value e_95095 = c[0]; 
Value b_95096 = ({ Value t246221; t246221 = ({ const Value t246222 = get(e_95095, NM(3299), SITE(161019)); const Value t246223 = get(t246222, NM(3300), SITE(161020)); if (t246223.none()) goto L246220; ({ const Value t246224[] = {TX(15896)}; call(t246223, t246222, t246224, uint32_t(1)); }); }); L246220: t246221; });
if (truthy(({ const Value t246225 = b_95096; truthy(t246225) ? t246225 : Value(!equal(n3_95094, TX(4418))); }))) {
(void)({ Value t246227; t246227 = ({ const Value t246228 = app_95086; const Value t246229 = get(t246228, NM(3760), SITE(161021)); if (t246229.none()) goto L246226; ({ const Value t246230[] = {Value(equal(n3_95094, TX(4418)))}; call(t246229, t246228, t246230, uint32_t(1)); }); }); L246226: t246227; });
}
Value o_95097 = ({ Value t246232; t246232 = ({ const Value t246233 = get(e_95095, NM(3299), SITE(161022)); const Value t246234 = get(t246233, NM(3300), SITE(161023)); if (t246234.none()) goto L246231; ({ const Value t246235[] = {TX(15897)}; call(t246234, t246233, t246235, uint32_t(1)); }); }); L246231: t246232; });
if (truthy(({ const Value t246236 = o_95097; truthy(t246236) ? t246236 : Value(!equal(n3_95094, TX(4418))); }))) {
(void)({ Value t246238; t246238 = ({ const Value t246239 = get(G.Runs_4357, NM(907), SITE(161024)); if (t246239.none()) goto L246237; ({ const Value t246240[] = {Value((equal(n3_95094, TX(4418)) ? num(get(get(o_95097, NM(2224), SITE(161025)), NM(753), SITE(161026))) : 0.0))}; invoke(t246239, NM(2495), SITE(161027), t246240, uint32_t(1)); }); }); L246237: t246238; });
}
return undefined;
}
// tell 155468
Value w18152(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value was_95099 = c[0]; 
Value g_95100 = f4504(was_95099, get(self, NM(81), SITE(161070)));
if (truthy(g_95100)) {
(void)({ Value t246268; t246268 = ({ const Value t246269 = get(self, NM(3283), SITE(161071)); const Value t246270 = get(t246269, NM(1980), SITE(161072)); if (t246270.none()) goto L246267; ({ const Value t246271[] = {g_95100}; call(t246270, t246269, t246271, uint32_t(1)); }); }); L246267: t246268; });
}
return undefined;
}
// function 155830
Value w18224(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95249 = c[0]; 
return ({ const Value t246963 = self; ({ const Value t246964[] = {c2_95249}; invoke(t246963, NM(1345), SITE(161858), t246964, uint32_t(1)); }); });
}
// function 157003
Value w18424(const Call& c) { (void)c;   const Value e_95532 = c.fn->held_()[0];   
return ({ const Value t248130 = get(e_95532, NM(43), SITE(162967)); ({ const Value t248131[] = {TX(2934)}; invoke(t248130, NM(2240), SITE(162968), t248131, uint32_t(1)); }); });
}
// rumbleAsk 157286
Value w18495(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t248505[] = {TX(16464), TX(16465), listed({listed({Value(0.0), TX(16277)}), listed({Value(2.0), TX(16466)}), listed({Value(1.0), TX(16267)}), listed({Value(3.0), TX(16467)})}), get(get(G.S36_4966, NM(2222), SITE(163371)), NM(3059), SITE(163372)), (truthy(get(G.pad_5152, NM(171), SITE(163373))) ? TX(26) : call(G.RUMBLES_5111, undefined, nullptr, uint32_t(0)))}; call(G.ask_5098, undefined, t248505, uint32_t(5)); }), (truthy(({ const Value t248508 = get(G.pad_5152, NM(171), SITE(163376)); !truthy(t248508) ? t248508 : get(get(G.S36_4966, NM(2222), SITE(163377)), NM(3059), SITE(163378)); })) ? glue({TX(16468), (truthy(({ const Value t248507 = get(G.rum_5151, NM(1952), SITE(163374)); truthy(t248507) ? t248507 : Value(equal(({ const Value t248506 = G.rum_5151; invoke(t248506, NM(642), SITE(163375), nullptr, uint32_t(0)); }), Value(false))); })) ? glue({TX(15913), call(G.RUMBLES_5111, undefined, nullptr, uint32_t(0)), TX(15914)}) : TX(26))}) : TX(26))});
}
// road 157331
Value w18512(const Call& c) { Globals& G = *now_; (void)c;      
for (Keys t248611(G.TOUR_4089); t248611.next();) { Value k_95652 = t248611.now();
if (!truthy(({ const Value t248612 = G.SKYSET_5117; ({ const Value t248613[] = {k_95652}; invoke(t248612, NM(241), SITE(163456), t248613, uint32_t(1)); }); }))) {
(void)({ const Value t248614 = G.tour_5129; ({ const Value t248615[] = {k_95652, element(G.TOUR_4089, k_95652)}; invoke(t248614, NM(421), SITE(163457), t248615, uint32_t(2)); }); });
}
}
(void)({ const Value t248616 = G.tour_5129; invoke(t248616, NM(425), SITE(163458), nullptr, uint32_t(0)); });
return undefined;
}
void endOf35() {}
extern const Place PLACES35[] = {{(const void*)f75, "leafwork.js:18 there2"},
{(const void*)w186, "germanydom.js:26 function"},
{(const void*)f193, "alpsview.js:10 flag"},
{(const void*)w221, "germanyland.js:78 function"},
{(const void*)f222, "germanyland.js:79 h4"},
{(const void*)f268, "road.js:114 bend3"}, {(const void*)w268, "road.js:114 bend3"},
{(const void*)f269, "road.js:121 place6"},
{(const void*)f408, "roadfine.js:38 bust"},
{(const void*)f484, "figure.js:157 arm3"},
{(const void*)w544, "figure.js:197 rod"},
{(const void*)w583, "figure.js:200 surf"},
{(const void*)f598, "fauna.js:159 st5"},
{(const void*)f601, "fauna.js:180 lower2"},
{(const void*)w645, "wildkin.js:18 fill"},
{(const void*)f649, "wildkin.js:31 monkey"},
{(const void*)w711, "stationroom.js:83 function"},
{(const void*)w818, "restplace.js:82 function"},
{(const void*)w850, "stationlocal.js:64 function"},
{(const void*)w907, "stationlocal.js:104 n"},
{(const void*)g919, "stationlocal.js:110 function"}, {(const void*)w919, "stationlocal.js:110 function"},
{(const void*)g928, "stationlocal.js:120 function"}, {(const void*)w928, "stationlocal.js:120 function"},
{(const void*)g957, "stationlocal.js:126 function"}, {(const void*)w957, "stationlocal.js:126 function"},
{(const void*)g1035, "stationwild.js:18 function"}, {(const void*)w1035, "stationwild.js:18 function"},
{(const void*)g1107, "stationwild.js:52 function"}, {(const void*)w1107, "stationwild.js:52 function"},
{(const void*)f1169, "stationrest.js:16 pose3"},
{(const void*)g1174, "stationrest.js:45 each"}, {(const void*)w1174, "stationrest.js:45 each"},
{(const void*)g1207, "stationrest.js:59 function"}, {(const void*)w1207, "stationrest.js:59 function"},
{(const void*)g1213, "stationrest.js:62 function"}, {(const void*)w1213, "stationrest.js:62 function"},
{(const void*)g1229, "stationrest.js:68 function"}, {(const void*)w1229, "stationrest.js:68 function"},
{(const void*)w1233, "stationrest.js:71 function"},
{(const void*)w1270, "stationmoonrest.js:32 function"},
{(const void*)f1398, "stationway.js:30 at11"},
{(const void*)f1479, "carvents.js:51 wall4"},
{(const void*)w1541, "carart.js:1296 function"},
{(const void*)f1614, "carart.js:1458 lens3"},
{(const void*)w1645, "roadcut.js:44 function"},
{(const void*)f2028, "roadview.js:569 at11"},
{(const void*)w2049, "roadview.js:599 function"},
{(const void*)f2101, "roadview.js:157 onGround"}, {(const void*)w2101, "roadview.js:157 onGround"},
{(const void*)f2146, "roadview.js:253 clearOf"}, {(const void*)w2146, "roadview.js:253 clearOf"},
{(const void*)f2171, "roadview.js:519 edge5"}, {(const void*)w2171, "roadview.js:519 edge5"},
{(const void*)w2193, "roadview.js:654 function"},
{(const void*)f2265, "nevadaview.js:99 relief"},
{(const void*)w2428, "nevadacity.js:155 function"},
{(const void*)f2462, "africalittles.js:16 woman"},
{(const void*)f2635, "asiaplaces.js:41 dome3"},
{(const void*)f2789, "floridaview.js:338 conch"}, {(const void*)w2789, "floridaview.js:338 conch"},
{(const void*)f2825, "floridaplaces.js:112 callehouse"}, {(const void*)w2825, "floridaplaces.js:112 callehouse"},
{(const void*)f2855, "moonlock.js:42 stop2"},
{(const void*)w2882, "moontown.js:142 put"},
{(const void*)f2907, "mooncity.js:45 x"},
{(const void*)f2917, "mooncity.js:62 r"},
{(const void*)f3052, "mooncity.js:212 Y"},
{(const void*)f3108, "moonsky.js:71 guests"},
{(const void*)f3112, "moonsky.js:85 flash2"},
{(const void*)f3113, "moonsky.js:87 r"},
{(const void*)f3137, "moonlockview.js:95 at11"},
{(const void*)w3223, "dreamview.js:181 function"},
{(const void*)f3229, "japankit.js:128 paint4"},
{(const void*)w3301, "japantokyo.js:118 function"},
{(const void*)f3332, "japantokyo.js:163 r"},
{(const void*)f3347, "japantokyo.js:175 up6"},
{(const void*)f3354, "japantokyo.js:190 r"},
{(const void*)f3471, "japanroad.js:23 trails"},
{(const void*)f3490, "mould.js:12 note2"},
{(const void*)w3499, "mould.js:17 arc"},
{(const void*)f3519, "gallery.js:15 lo"}, {(const void*)w3519, "gallery.js:15 lo"},
{(const void*)w3607, "form3.js:125 function"},
{(const void*)f3716, "houses.js:32 H5"},
{(const void*)f3731, "houses.js:45 e"},
{(const void*)w3734, "fans.js:9 tone3"},
{(const void*)f3747, "fans.js:28 frameOf"},
{(const void*)f3796, "meet.js:60 feet"}, {(const void*)w3796, "meet.js:60 feet"},
{(const void*)w3859, "solid.js:8 function"},
{(const void*)f4036, "traffic.js:33 eye2"},
{(const void*)w4157, "shopwrecks.js:56 function"},
{(const void*)w4209, "garage.js:14 function"},
{(const void*)w4253, "builder.js:31 function"},
{(const void*)w4303, "builder.js:15 function"},
{(const void*)w4346, "builder.js:59 function"},
{(const void*)w4469, "career.js:626 function"},
{(const void*)f4474, "career.js:631 mayEnter"},
{(const void*)f4672, "shoprudy.js:56 planks"}, {(const void*)w4672, "shoprudy.js:56 planks"},
{(const void*)f4825, "shopdrive.js:35 f3"},
{(const void*)w4875, "shophome.js:56 function"},
{(const void*)w4883, "shophome.js:57 function"},
{(const void*)w4906, "shophome.js:68 function"},
{(const void*)w4990, "shopshed.js:184 at"},
{(const void*)w5021, "shopshed.js:219 function"},
{(const void*)w5061, "shopshed.js:263 function"},
{(const void*)w5065, "shopshed.js:263 function"},
{(const void*)f5107, "shopshed.js:300 filmOf"},
{(const void*)w5132, "shoppaint.js:58 function"},
{(const void*)w5187, "shopacts.js:82 at"},
{(const void*)w5233, "shopacts.js:176 function"},
{(const void*)w5312, "shopbig.js:24 at"},
{(const void*)f5330, "shopbig.js:50 party"},
{(const void*)w5493, "beat.js:6 now"},
{(const void*)w5517, "noise.js:8 function"},
{(const void*)f5644, "draw.js:163 wide3"},
{(const void*)w5753, "dials2.js:157 back"},
{(const void*)w5860, "dials2.js:416 live"},
{(const void*)w6056, "dials.js:372 function"},
{(const void*)w6173, "form.js:39 bezierCurveTo"},
{(const void*)w6228, "germanyview.js:6 lines"},
{(const void*)w6248, "germanyview.js:83 mirror2"},
{(const void*)f6263, "germanyview.js:91 lo"},
{(const void*)w6336, "germanydom.js:54 r"},
{(const void*)w6356, "germanydom.js:93 oldmarket"},
{(const void*)w6387, "alpsview.js:50 redtrain"},
{(const void*)w6520, "germanysights.js:99 function"},
{(const void*)w6524, "germanysights.js:104 function"},
{(const void*)w6587, "germanyland.js:41 silo"},
{(const void*)w6666, "germanylittles.js:5 function"},
{(const void*)w6710, "germanylittles.js:87 fleamarket"},
{(const void*)w6749, "europe.js:44 species"},
{(const void*)w6771, "roadfine.js:26 glazed"},
{(const void*)w6883, "roadfast.js:78 function"},
{(const void*)w6914, "roadclose.js:73 back"},
{(const void*)w6918, "roadclose.js:81 function"},
{(const void*)w6949, "roadroom.js:51 function"},
{(const void*)w6969, "roadhand.js:34 word"},
{(const void*)w7032, "traffic.js:147 function"},
{(const void*)w7116, "figure.js:80 heavy"},
{(const void*)w7144, "figure.js:108 knees"},
{(const void*)w7179, "fauna.js:13 smooth"},
{(const void*)w7181, "fauna.js:14 P4"},
{(const void*)w7217, "wildkin.js:139 macaqueWalk"},
{(const void*)w7224, "roadbeasts.js:31 function"},
{(const void*)w7325, "stationroom.js:26 function"},
{(const void*)w7409, "restplace.js:14 laneZ2"},
{(const void*)g7419, "stationlocal.js:7 function"}, {(const void*)w7419, "stationlocal.js:7 function"},
{(const void*)w7436, "stationlocal.js:26 function"},
{(const void*)w7618, "stationlife.js:92 prop"},
{(const void*)w7642, "stationlife.js:109 loop"},
{(const void*)w7661, "stationlife.js:140 home"},
{(const void*)w7777, "stationlife.js:256 case"},
{(const void*)w7875, "carlines.js:66 function"},
{(const void*)w7930, "carpipes.js:18 split2"},
{(const void*)w7931, "carpipes.js:18 function"},
{(const void*)w8036, "roadage.js:78 function"},
{(const void*)w8101, "roadpaint.js:9 band"},
{(const void*)w8230, "weather.js:134 floods"},
{(const void*)w8289, "wild.js:92 function"},
{(const void*)f8320, "wild.js:146 side7"},
{(const void*)w8332, "weatherview.js:32 begin"},
{(const void*)w8367, "weatherview.js:108 function"},
{(const void*)w8426, "light.js:187 squeeze"},
{(const void*)w8427, "light.js:188 swing"},
{(const void*)f8573, "alpsvillage.js:5 mat5"}, {(const void*)w8573, "alpsvillage.js:5 mat5"},
{(const void*)w8602, "alpsvillage.js:32 function"},
{(const void*)w8668, "alpsland.js:81 ashore"},
{(const void*)w8757, "alps.js:9 shape6"},
{(const void*)w8776, "alps.js:80 shop"},
{(const void*)w8811, "nevadaview.js:33 prickly"},
{(const void*)w8831, "nevadaview.js:88 sunSide"},
{(const void*)w8945, "nevadaland.js:4 reservoir"},
{(const void*)w9050, "nevadacanyon.js:12 edge3"},
{(const void*)w9126, "nevadasights.js:64 needle"},
{(const void*)w9257, "nevadalittles.js:55 guitar"},
{(const void*)w9280, "nevadalittles.js:87 busker"},
{(const void*)w9298, "nevadalittles.js:107 swimmers"},
{(const void*)w9345, "nevadalittles.js:161 function"},
{(const void*)w9354, "nevadalittles.js:172 ditchkids"},
{(const void*)w9407, "nevadacity.js:79 function"},
{(const void*)w9413, "nevadacity.js:89 function"},
{(const void*)w9480, "africaplants.js:26 karoobush"},
{(const void*)w9542, "africalittles.js:31 gnus"},
{(const void*)w9549, "africalittles.js:36 warthogs"},
{(const void*)w9551, "africalittles.js:36 each"},
{(const void*)w9552, "africalittles.js:37 impala"},
{(const void*)w9623, "africalittles.js:92 photo"},
{(const void*)w9694, "africaview.js:59 function"},
{(const void*)w9742, "stalls.js:18 function"},
{(const void*)w9869, "asiaview.js:51 reed2"},
{(const void*)w9923, "asiaview.js:271 function"},
{(const void*)w9954, "asiaview.js:317 bikes"},
{(const void*)w10033, "asiaplaces.js:164 function"},
{(const void*)w10203, "africaplaces.js:186 woolstore"},
{(const void*)w10382, "asia.js:5 early"},
{(const void*)w10461, "floridaview.js:57 function"},
{(const void*)w10517, "floridaview.js:193 whitechapel"},
{(const void*)w10663, "floridaplaces.js:156 function"},
{(const void*)w10782, "floridaplaces.js:274 coffeewindow"},
{(const void*)w10886, "florida.js:94 function"},
{(const void*)w10946, "moonstamp.js:11 q"},
{(const void*)f10965, "moonstamp.js:54 r"},
{(const void*)w11157, "mooncity.js:241 may"},
{(const void*)w11182, "moonlockview.js:16 base5"},
{(const void*)w11236, "moonsights.js:22 iceworks"},
{(const void*)w11301, "dreamview.js:52 behind5"},
{(const void*)w11326, "dreamview.js:120 ropeway"},
{(const void*)w11381, "japankit.js:15 ume"},
{(const void*)w11443, "japankit.js:101 higan"},
{(const void*)w11574, "japanplaces.js:46 bamboogrove"},
{(const void*)w11580, "japanplaces.js:54 flowerfield"},
{(const void*)w11676, "japanlittles.js:69 scarecrow"},
{(const void*)w11708, "japanlittles.js:100 oden"},
{(const void*)w11720, "japanlittles.js:112 anglers"},
{(const void*)w11760, "japanlittles.js:152 stopsign"},
{(const void*)w11806, "japan.js:23 lake3"},
{(const void*)w11819, "japan.js:61 species"},
{(const void*)w11853, "stamps.js:15 function"},
{(const void*)w11867, "stamps.js:28 function"},
{(const void*)w11870, "stamps.js:32 again"},
{(const void*)w11896, "rails.js:13 line"},
{(const void*)w11971, "close.js:14 function"},
{(const void*)w12059, "moon.js:67 function"},
{(const void*)f12124, "moon.js:119 e"},
{(const void*)w12137, "moon.js:132 street"},
{(const void*)w12196, "moon.js:150 rails"},
{(const void*)w12217, "moon.js:162 function"},
{(const void*)w12332, "lineup.js:7 beams2"},
{(const void*)w12333, "lineup.js:8 word2"},
{(const void*)w12352, "loose.js:29 tail"},
{(const void*)w12397, "scene.js:54 water"},
{(const void*)w12434, "scene.js:90 function"},
{(const void*)w12503, "scene.js:159 function"},
{(const void*)w12644, "solid.js:5 line4"},
{(const void*)w12789, "traffic.js:279 back"},
{(const void*)w12874, "traffic.js:429 first"},
{(const void*)w12983, "traffic.js:618 first"},
{(const void*)w13022, "traffic.js:663 function"},
{(const void*)w13154, "young.js:35 function"},
{(const void*)w13156, "young.js:37 hat2"},
{(const void*)w13172, "young.js:208 draw"},
{(const void*)f13353, "icons.js:367 box10"},
{(const void*)w13484, "groupc.js:3 top"},
{(const void*)w13575, "hoods.js:99 draw"},
{(const void*)w13660, "herd.js:25 function"},
{(const void*)w13679, "moonview.js:23 function"},
{(const void*)w13791, "view.js:10 function"},
{(const void*)w13807, "view.js:47 function"},
{(const void*)w13932, "clocks.js:226 function"},
{(const void*)w13950, "clocks.js:269 function"},
{(const void*)w14064, "eight.js:76 function"},
{(const void*)w14102, "cars2.js:40 function"},
{(const void*)w14218, "shopthings.js:1 lying"},
{(const void*)w14367, "shopwrecks.js:68 pen6"},
{(const void*)w14467, "scene.js:250 call2"},
{(const void*)w14617, "crash.js:102 sparks"},
{(const void*)w14624, "crash.js:120 function"},
{(const void*)w14632, "ride.js:5 clamp20"},
{(const void*)w14708, "profile.js:3 all4"},
{(const void*)w14916, "surroundlife.js:23 function"},
{(const void*)w14928, "surroundlife.js:35 function"},
{(const void*)w15047, "surroundlife.js:161 function"},
{(const void*)w15062, "surroundlife.js:176 function"},
{(const void*)w15148, "surround.js:56 function"},
{(const void*)w15257, "surround.js:164 function"},
{(const void*)w15319, "surround.js:246 function"},
{(const void*)w15359, "station.js:37 stop"},
{(const void*)w15449, "station.js:213 function"},
{(const void*)w15533, "announcer.js:66 function"},
{(const void*)f15563, "stage.js:45 say5"},
{(const void*)w15597, "stage.js:120 function"},
{(const void*)w15668, "roadaid.js:10 constructor"},
{(const void*)w15753, "tour.js:169 function"},
{(const void*)w16007, "career.js:458 title"},
{(const void*)w16020, "career.js:462 function"},
{(const void*)w16157, "career.js:660 otherBuilder"},
{(const void*)w16216, "career.js:898 function"},
{(const void*)w16224, "career.js:908 function"},
{(const void*)w16240, "career.js:915 function"},
{(const void*)w16399, "shoprudy.js:61 function"},
{(const void*)w16507, "shopway.js:25 end"},
{(const void*)w16517, "shopollie.js:1 LIVE"},
{(const void*)w16559, "shopollie.js:7 rng3"},
{(const void*)w16601, "shopollie.js:100 function"},
{(const void*)w16648, "shopollie.js:138 side5"},
{(const void*)w16652, "shopollie.js:148 function"},
{(const void*)w16685, "shopollie.js:183 at"},
{(const void*)w16722, "shophome.js:1 answer"},
{(const void*)w16752, "shopdrive.js:4 function"},
{(const void*)w16850, "shophome.js:92 function"},
{(const void*)w16923, "shophome.js:146 function"},
{(const void*)w16970, "shopshed.js:59 function"},
{(const void*)w17418, "shopview.js:18 engineOf"},
{(const void*)w17467, "shopdeal.js:38 function"},
{(const void*)w17482, "shopdeal.js:54 function"},
{(const void*)w17484, "shopdeal.js:54 function"},
{(const void*)w17512, "shopbig.js:4 S35"},
{(const void*)w17743, "firstevening.js:161 mug"},
{(const void*)w17761, "firstevening.js:174 function"},
{(const void*)w17911, "weekcard.js:37 pumpAt"},
{(const void*)w17952, "weekcard.js:92 function"},
{(const void*)w18129, "careerview.js:12 function"},
{(const void*)w18147, "careerview.js:71 function"},
{(const void*)w18152, "careerview.js:78 tell"},
{(const void*)w18224, "careerview.js:174 function"},
{(const void*)w18424, "main.js:242 function"},
{(const void*)w18495, "main.js:317 rumbleAsk"},
{(const void*)w18512, "main.js:334 road"},
{(const void*)endOf35, nullptr}};
extern const size_t PLACED35 = sizeof PLACES35 / sizeof(Place);
