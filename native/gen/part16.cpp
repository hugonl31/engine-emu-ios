#include "game.hpp"
// trainAt 7566
Value f50(Value i_6515, Value time_6516) { Globals& G = *now_; 
Value k_6517 = ({ Value t425 = G.KINDS2_223; element(t425, get(i_6515, NM(140), SITE(340))); });
if (!truthy(k_6517)) {
return null;
}
Value r_6518 = Value(function(w51, "r", 1, {i_6515}, 2)); double v_6519 = ({ Value t428 = ({ Value t427 = element(get(k_6517, NM(141), SITE(341)), 0.0); add(t427, Value(({ Value t426 = element(get(k_6517, NM(141), SITE(342)), 1.0); (num(t426) * num(f51(Value(1.0), i_6515))); }))); }); (num(t428) * (less(f51(Value(2.0), i_6515), Value(0.5), 0) ? 1.0 : (-1.0))); }); Value n3_6520 = ({ const Value t429 = k_6517; ({ const Value t430[] = {r_6518}; invoke(t429, NM(86), SITE(343), t430, uint32_t(1)); }); }); double dir_6521 = Jsign(v_6519); Value S37_6522 = ({ Value t433 = ({ Value t431 = get(k_6517, NM(142), SITE(344)); add(t431, Value((num(n3_6520) * num(get(k_6517, NM(143), SITE(345)))))); }); add(t433, Value((num(({ const Value t432 = get(k_6517, NM(144), SITE(346)); truthy(t432) ? t432 : Value(0.0); })) * std::fabs(v_6519)))); });
return made(SHAPE(10), {get(i_6515, NM(140), SITE(347)), ({ Value t436 = get(i_6515, NM(81), SITE(348)); add(t436, Value((dir_6521 * ({ double t435 = Jmod(num(add(Value(Jmod(({ double t434 = ((dir_6521 * num(time_6516)) * v_6519); (t434 + (num(f51(Value(3.0), i_6515)) * num(S37_6522))); }), num(S37_6522))), S37_6522)), num(S37_6522)); (t435 - (num(get(k_6517, NM(142), SITE(349))) / 2.0)); })))); }), Value(v_6519), Value(dir_6521), n3_6520, get(k_6517, NM(143), SITE(350)), Value((num(n3_6520) * num(get(k_6517, NM(143), SITE(351))))), get(k_6517, NM(142), SITE(352)), get(i_6515, NM(74), SITE(353))});
}
// put5 9163
Value f139(Value l_7303, Value col_7304, double al_7305, Value c2_7250, Value css11_7251) { 
if ((!truthy(lengthOf(l_7303, SITE(1102))) || (al_7305 < 0.01))) {
return undefined;
}
(void)({ const Value t1671 = c2_7250; invoke(t1671, NM(132), SITE(1103), nullptr, uint32_t(0)); });
for (Walk t1672(l_7303); t1672.next();) { const Value t1673 = listOf(t1672.now()); Value x_7306 = element(t1673, 0.0); Value y_7307 = element(t1673, 1.0); Value w_7308 = element(t1673, 2.0); Value h4_7309 = element(t1673, 3.0);
{
(void)({ const Value t1674 = c2_7250; ({ const Value t1675[] = {x_7306, y_7307}; invoke(t1674, NM(139), SITE(1104), t1675, uint32_t(2)); }); });
(void)({ const Value t1676 = c2_7250; ({ const Value t1677[] = {add(x_7306, Value((num(w_7308) * 0.3))), Value((num(y_7307) - (num(h4_7309) * 0.5)))}; invoke(t1676, NM(138), SITE(1105), t1677, uint32_t(2)); }); });
(void)({ const Value t1678 = c2_7250; ({ const Value t1679[] = {add(x_7306, Value((num(w_7308) * 0.72))), Value((num(y_7307) - (num(h4_7309) * 0.4)))}; invoke(t1678, NM(138), SITE(1106), t1679, uint32_t(2)); }); });
(void)({ const Value t1680 = c2_7250; ({ const Value t1681[] = {add(x_7306, w_7308), y_7307}; invoke(t1680, NM(138), SITE(1107), t1681, uint32_t(2)); }); });
(void)({ const Value t1682 = c2_7250; ({ const Value t1683[] = {add(x_7306, Value((num(w_7308) * 0.5))), add(y_7307, Value((num(h4_7309) * 0.5)))}; invoke(t1682, NM(138), SITE(1108), t1683, uint32_t(2)); }); });
}
}
(void)({ const Value t1685 = ({ const Value t1684[] = {col_7304, Value(al_7305)}; call(css11_7251, undefined, t1684, uint32_t(2)); }); set(c2_7250, NM(49), t1685, SITE(1109)); t1685; });
(void)({ const Value t1686 = c2_7250; invoke(t1686, NM(134), SITE(1110), nullptr, uint32_t(0)); });
return undefined;
}
// at11 17118
Value f309(Value s2_8610, Value t_8611, Box* find_8290, Box* sky2_8305, Box* windAt_8308, Box* land_8252, Box* self2_8316, Box* here3_8289, Box* seed2_8250, Box* of2_8304, Box* day0_8258, Box* journeys9_8260, Box* JOURNEYS_8254, Box* N8_8268, Box* chapters_8262, Box* build7_8286, Box* blend3_8294, Box* REG_8253, Box* EDGE4_8293) { Globals& G = *now_; if (missing(t_8611)) t_8611 = Value(12.0); 
Value c2_8612 = f353(s2_8610, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); double x_8613 = (num(s2_8610) - num(get(c2_8612, NM(324), SITE(2844)))); const Value t4440 = listOf(({ const Value t4438 = c2_8612; ({ const Value t4439[] = {Value(x_8613)}; invoke(t4438, NM(401), SITE(2845), t4439, uint32_t(1)); }); })); Value h4_8614 = element(t4440, 0.0); Value g_8615 = element(t4440, 1.0); Value bend22_8616 = element(t4440, 2.0); const Value t4443 = listOf(({ const Value t4441 = c2_8612; ({ const Value t4442[] = {Value(x_8613)}; invoke(t4441, NM(411), SITE(2846), t4442, uint32_t(1)); }); })); Value k_8617 = element(t4443, 0.0); Value psi_8618 = element(t4443, 1.0); Value w_8619 = f369(s2_8610, t_8611, seed2_8250, of2_8304, day0_8258, blend3_8294, REG_8253, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, N8_8268, chapters_8262, build7_8286); double T4_8620 = f373(s2_8610, h4_8614, t_8611, w_8619, day0_8258, of2_8304, land_8252, blend3_8294, REG_8253, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); double p_8621 = f377(h4_8614); const Value t4444 = listOf(f378(s2_8610, t_8611, of2_8304, seed2_8250, blend3_8294, REG_8253, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, N8_8268, chapters_8262, build7_8286)); Value w10_8622 = element(t4444, 0.0); Value dir_8623 = element(t4444, 1.0); Value tun_8624 = f380(c2_8612, TX(42), s2_8610); Value top2_8625 = f354(get(c2_8612, NM(438), SITE(2847)), x_8613); bool snow2_8626 = (less(get(w_8619, NM(69), SITE(2848)), Value(0.0), 1) && (T4_8620 < 1.2));
Value o_8627 = made(SHAPE(57), {s2_8610, h4_8614, g_8615, bend22_8616, k_8617, psi_8618, get(c2_8612, NM(67), SITE(2849)), get(get(c2_8612, NM(65), SITE(2850)), NM(18), SITE(2851)), get(c2_8612, NM(386), SITE(2852)), get(f354(get(c2_8612, NM(448), SITE(2853)), x_8613), NM(141), SITE(2854)), (truthy(tun_8624) ? TX(6) : get(top2_8625, NM(18), SITE(2855))), ((!truthy(tun_8624) && equal(get(top2_8625, NM(20), SITE(2858)), TX(9))) ? Value((Jround((num(({ Value t4445 = get(c2_8612, NM(324), SITE(2856)); add(t4445, get(top2_8625, NM(0), SITE(2857))); })) / 10.0)) * 10.0)) : ({ 0.0; undefined; })), (truthy(tun_8624) ? TX(6) : ({ const Value t4446 = get(top2_8625, NM(20), SITE(2859)); truthy(t4446) ? t4446 : (equal(get(top2_8625, NM(18), SITE(2860)), TX(180)) ? TX(5) : TX(6)); })), get(top2_8625, NM(19), SITE(2861)), tun_8624, f380(c2_8612, TX(43), s2_8610), f380(c2_8612, TX(41), s2_8610), f380(c2_8612, TX(97), s2_8610), Value(T4_8620), Value(p_8621), Value((p_8621 / (287.05 * (T4_8620 + 273.15)))), (truthy(tun_8624) ? Value(0.0) : get(w_8619, NM(463), SITE(2862))), (truthy(tun_8624) ? Value(0.0) : get(w_8619, NM(69), SITE(2863))), Value(snow2_8626), get(w_8619, NM(159), SITE(2864)), get(w_8619, NM(337), SITE(2865)), Value((truthy(tun_8624) ? 0.0 : ({ double t4448 = ((-num(w10_8622)) * 0.72); (t4448 * std::cos(({ double t4447 = (num(dir_8623) - num(psi_8618)); (t4447 + G.PI2_513); }))); }))), w10_8622, (snow2_8626 ? ({ const Value t4449[] = {Value(9000.0), Value(2600.0), get(w_8619, NM(69), SITE(2866))}; call(G.mix_26, undefined, t4449, uint32_t(3)); }) : ({ const Value t4450[] = {Value((42000.0 * std::exp(({ double t4452 = ((-2.6) * num(get(w_8619, NM(337), SITE(2867)))); (t4452 * num(({ const Value t4451 = get(land_8252->v, NM(464), SITE(2868)); !t4451.none() ? t4451 : Value(1.0); }))); })))), Value((6500.0 - (3000.0 * num(get(w_8619, NM(337), SITE(2869)))))), get(w_8619, NM(69), SITE(2870))}; call(G.mix_26, undefined, t4450, uint32_t(3)); }))});
if (truthy(get(self2_8316->v, NM(465), SITE(2871)))) {
{
(void)({ const Value t4453 = get(w_8619, NM(69), SITE(2872)); set(o_8627, NM(466), t4453, SITE(2873)); t4453; });
(void)({ const Value t4454 = get(w_8619, NM(463), SITE(2874)); set(o_8627, NM(467), t4454, SITE(2875)); t4454; });
(void)({ const Value t4455 = self2_8316->v; ({ const Value t4456[] = {o_8627, s2_8610, t_8611}; invoke(t4455, NM(465), SITE(2876), t4456, uint32_t(3)); }); });
}
}
(void)({ Value t4458; t4458 = ({ const Value t4459 = land_8252->v; const Value t4460 = get(t4459, NM(468), SITE(2877)); if (t4460.none()) goto L4457; ({ const Value t4461[] = {o_8627, self2_8316->v, s2_8610, t_8611}; call(t4460, t4459, t4461, uint32_t(4)); }); }); L4457: t4458; });
return o_8627;
}
Value w309(const Call& c) { (void)c; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* sky2_8305 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* windAt_8308 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land_8252 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* self2_8316 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* of2_8304 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* day0_8258 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* blend3_8294 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* EDGE4_8293 = reinterpret_cast<Box*>(c.fn->held_()[16].b); return Value(f309(c[0], c[1], find_8290, sky2_8305, windAt_8308, land_8252, self2_8316, here3_8289, seed2_8250, of2_8304, day0_8258, journeys9_8260, JOURNEYS_8254, N8_8268, chapters_8262, build7_8286, blend3_8294, REG_8253, EDGE4_8293)); }
// function 17524
Value w411(const Call& c) { Globals& G = *now_; (void)c;   const double id_9038 = num(c.fn->held_()[0]); const Value c2_9031 = c.fn->held_()[1]; const Value T4_9035 = c.fn->held_()[2]; const Value look7_9037 = c.fn->held_()[3];  Value p_9045 = c[0]; Value i_9046 = c[1]; 
if (less(({ const Value t5136[] = {Value(id_9038), Value(56.0), i_9046}; call(G.hash_29, undefined, t5136, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ Value t5137 = element(p_9045, 0.0); Value t5138 = element(p_9045, 1.0); Value t5139 = add(Value((id_9038 * 7.0)), i_9046); f408(c2_9031, T4_9035, t5137, t5138, t5139, look7_9037, Value(object())); });
}
return undefined;
}
// stinger 22550
Value w567(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
(void)({ Value t7286 = listed({listed({Value((num(x_9750) - 0.05)), Value((num(y_9751) - 0.04))}), listed({add(x_9750, Value(0.06)), add(y_9751, Value(0.02))})}); f495(t7286, 0.045, ({ const Value t7285[] = {TX(63)}; call(tint4_9742, undefined, t7285, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ Value t7288 = listed({listed({add(x_9750, Value(0.06)), add(y_9751, Value(0.02))}), listed({add(x_9750, Value(0.16)), Value((num(y_9751) - 0.02))})}); f495(t7288, 0.022, ({ const Value t7287[] = {TX(401)}; call(tint4_9742, undefined, t7287, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// baby 22586
Value w579(const Call& c) { (void)c;   const Value bone2_9744 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value o_9748 = c.fn->held_()[4]; const Value disc_9746 = c.fn->held_()[5];   
(void)({ const Value t7337[] = {listed({listed({Value((num(x_9750) - 0.1)), add(y_9751, Value(0.02))}), listed({add(x_9750, Value(0.14)), add(y_9751, Value(0.08))})}), Value(0.13), ({ const Value t7338[] = {({ const Value t7339 = get(o_9748, NM(121), SITE(4844)); truthy(t7339) ? t7339 : TX(413); })}; call(tint4_9742, undefined, t7338, uint32_t(1)); })}; call(bone2_9744, undefined, t7337, uint32_t(3)); });
(void)({ const Value t7340[] = {add(x_9750, Value(0.2)), add(y_9751, Value(0.13)), Value(0.075), ({ const Value t7341[] = {({ const Value t7342 = get(o_9748, NM(105), SITE(4845)); truthy(t7342) ? t7342 : TX(414); })}; call(tint4_9742, undefined, t7341, uint32_t(1)); })}; call(disc_9746, undefined, t7340, uint32_t(4)); });
return undefined;
}
// function 23548
Value w623(const Call& c) { (void)c;   Box* c2_9824 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_9829 = c.fn->held_()[1]; const Value line8_9843 = c.fn->held_()[2]; const double lw_9842 = num(c.fn->held_()[3]);   
(void)({ const Value t8424 = c2_9824->v; invoke(t8424, NM(132), SITE(5490), nullptr, uint32_t(0)); });
(void)({ const Value t8425 = c2_9824->v; ({ const Value t8426[] = {Value((-0.22)), Value(0.99)}; invoke(t8425, NM(139), SITE(5491), t8426, uint32_t(2)); }); });
(void)({ const Value t8427 = c2_9824->v; ({ const Value t8428[] = {Value((-0.24)), Value(1.12), Value((-0.16)), Value(1.13)}; invoke(t8427, NM(322), SITE(5492), t8428, uint32_t(4)); }); });
(void)({ const Value t8429 = c2_9824->v; ({ const Value t8430[] = {Value(0.0), Value(1.0), Value(0.12), Value(1.03)}; invoke(t8429, NM(322), SITE(5493), t8430, uint32_t(4)); }); });
(void)({ const Value t8431 = c2_9824->v; ({ const Value t8432[] = {Value(0.19), Value(1.16)}; invoke(t8431, NM(138), SITE(5494), t8432, uint32_t(2)); }); });
(void)({ const Value t8433 = c2_9824->v; ({ const Value t8434[] = {Value(0.22), Value(1.02)}; invoke(t8433, NM(138), SITE(5495), t8434, uint32_t(2)); }); });
(void)({ const Value t8435 = c2_9824->v; ({ const Value t8436[] = {Value(0.14), Value(0.74)}; invoke(t8435, NM(138), SITE(5496), t8436, uint32_t(2)); }); });
(void)({ const Value t8437 = c2_9824->v; ({ const Value t8438[] = {Value((-0.14)), Value(0.74)}; invoke(t8437, NM(138), SITE(5497), t8438, uint32_t(2)); }); });
(void)({ const Value t8439 = c2_9824->v; invoke(t8439, NM(137), SITE(5498), nullptr, uint32_t(0)); });
(void)({ Value t8443 = c2_9824->v; ({ const Value t8442 = (truthy(get(o_9829, NM(255), SITE(5500))) ? ({ const Value t8440 = o_9829; ({ const Value t8441[] = {TX(485)}; invoke(t8440, NM(255), SITE(5499), t8441, uint32_t(1)); }); }) : TX(485)); set(t8443, NM(49), t8442, SITE(5501)); t8442; }); });
(void)({ const Value t8444 = c2_9824->v; invoke(t8444, NM(134), SITE(5502), nullptr, uint32_t(0)); });
(void)({ const Value t8445 = line8_9843; set(c2_9824->v, NM(131), t8445, SITE(5503)); t8445; });
(void)({ const double t8446 = lw_9842; set(c2_9824->v, NM(135), Value(t8446), SITE(5504)); t8446; });
(void)({ const Value t8447 = c2_9824->v; invoke(t8447, NM(136), SITE(5505), nullptr, uint32_t(0)); });
(void)({ const Value t8448 = c2_9824->v; invoke(t8448, NM(132), SITE(5506), nullptr, uint32_t(0)); });
(void)({ const Value t8449 = c2_9824->v; ({ const Value t8450[] = {Value(0.0), Value(0.76)}; invoke(t8449, NM(139), SITE(5507), t8450, uint32_t(2)); }); });
(void)({ const Value t8451 = c2_9824->v; ({ const Value t8452[] = {Value(0.02), Value(0.5)}; invoke(t8451, NM(138), SITE(5508), t8452, uint32_t(2)); }); });
(void)({ const double t8453 = 0.02; set(c2_9824->v, NM(135), Value(t8453), SITE(5509)); t8453; });
(void)({ Value t8457 = c2_9824->v; ({ const Value t8456 = (truthy(get(o_9829, NM(255), SITE(5511))) ? ({ const Value t8454 = o_9829; ({ const Value t8455[] = {TX(486)}; invoke(t8454, NM(255), SITE(5510), t8455, uint32_t(1)); }); }) : TX(486)); set(t8457, NM(131), t8456, SITE(5512)); t8456; }); });
(void)({ const Value t8458 = c2_9824->v; invoke(t8458, NM(136), SITE(5513), nullptr, uint32_t(0)); });
return undefined;
}
// trunk3 24260
Value f640(Value a2_10218, Value b_10219, Value c2_10184, Value bx2_10216, Value ct_10225, Value st4_10226, double by2_10223) { 
Value A3_10327 = f632(a2_10218, Value(0.0), bx2_10216, ct_10225, st4_10226, by2_10223); Value Z5_10328 = f632(Value((-num(a2_10218))), Value(0.0), bx2_10216, ct_10225, st4_10226, by2_10223); Value t_10329 = f632(Value(0.0), Value((num(b_10219) * 1.32)), bx2_10216, ct_10225, st4_10226, by2_10223); Value u_10330 = f632(Value(0.0), Value(((-num(b_10219)) * 1.32)), bx2_10216, ct_10225, st4_10226, by2_10223); Value a1_10331 = f632(a2_10218, Value((num(b_10219) * 1.05)), bx2_10216, ct_10225, st4_10226, by2_10223); Value a22_10332 = ({ double t9679 = (-num(a2_10218)); f632(Value(t9679), Value((num(b_10219) * 0.75)), bx2_10216, ct_10225, st4_10226, by2_10223); }); Value a3_10333 = f632(a2_10218, Value(((-num(b_10219)) * 1.1)), bx2_10216, ct_10225, st4_10226, by2_10223); Value a4_10334 = ({ double t9680 = (-num(a2_10218)); f632(Value(t9680), Value(((-num(b_10219)) * 0.75)), bx2_10216, ct_10225, st4_10226, by2_10223); });
(void)({ t_10329; undefined; });
(void)({ u_10330; undefined; });
(void)({ const Value t9681 = c2_10184; ({ Arr* t9682 = array(1); spread(t9682, A3_10327); const Value t9682r = invoke(t9681, NM(139), SITE(6254), t9682->a, uint32_t(t9682->n)); keep(t9682); t9682r; }); });
(void)({ const Value t9683 = c2_10184; ({ Arr* t9684 = array(4); t9684->push(element(a1_10331, 0.0)); t9684->push(element(a1_10331, 1.0)); spread(t9684, ({ double t9685 = (num(a2_10218) * 0.3); f632(Value(t9685), Value((num(b_10219) * 1.1)), bx2_10216, ct_10225, st4_10226, by2_10223); })); spread(t9684, f632(Value(((-num(a2_10218)) * 0.1)), b_10219, bx2_10216, ct_10225, st4_10226, by2_10223)); const Value t9684r = invoke(t9683, NM(334), SITE(6255), t9684->a, uint32_t(t9684->n)); keep(t9684); t9684r; }); });
(void)({ const Value t9686 = c2_10184; ({ Arr* t9687 = array(4); spread(t9687, ({ double t9688 = ((-num(a2_10218)) * 0.5); f632(Value(t9688), Value((num(b_10219) * 0.9)), bx2_10216, ct_10225, st4_10226, by2_10223); })); t9687->push(element(a22_10332, 0.0)); t9687->push(element(a22_10332, 1.0)); spread(t9687, Z5_10328); const Value t9687r = invoke(t9686, NM(334), SITE(6256), t9687->a, uint32_t(t9687->n)); keep(t9687); t9687r; }); });
(void)({ const Value t9689 = c2_10184; ({ Arr* t9690 = array(4); t9690->push(element(a4_10334, 0.0)); t9690->push(element(a4_10334, 1.0)); spread(t9690, ({ double t9691 = ((-num(a2_10218)) * 0.4); f632(Value(t9691), Value(((-num(b_10219)) * 1.05)), bx2_10216, ct_10225, st4_10226, by2_10223); })); spread(t9690, ({ double t9692 = (num(a2_10218) * 0.1); f632(Value(t9692), Value((-num(b_10219))), bx2_10216, ct_10225, st4_10226, by2_10223); })); const Value t9690r = invoke(t9689, NM(334), SITE(6257), t9690->a, uint32_t(t9690->n)); keep(t9690); t9690r; }); });
(void)({ const Value t9693 = c2_10184; ({ Arr* t9694 = array(4); spread(t9694, ({ double t9695 = (num(a2_10218) * 0.55); f632(Value(t9695), Value((-num(b_10219))), bx2_10216, ct_10225, st4_10226, by2_10223); })); t9694->push(element(a3_10333, 0.0)); t9694->push(element(a3_10333, 1.0)); spread(t9694, A3_10327); const Value t9694r = invoke(t9693, NM(334), SITE(6258), t9694->a, uint32_t(t9694->n)); keep(t9694); t9694r; }); });
(void)({ const Value t9696 = c2_10184; invoke(t9696, NM(137), SITE(6259), nullptr, uint32_t(0)); });
return undefined;
}
// local 27982
Value f820(Value P14_11535) { Globals& G = *now_; 
Value E2_11536 = listed({TX(12), TX(19)}); Value EU_11537 = listed({TX(12)}); Value AL_11538 = listed({TX(19)}); Value NV3_11539 = listed({TX(11)}); Value FL_11540 = listed({TX(10)}); Value AS2_11541 = listed({TX(58)}); Value AF_11542 = listed({TX(57)}); Value JP_11543 = listed({TX(634)}); Value MO_11544 = listed({TX(40)});
(void)({ const Value t12814[] = {TX(649), Value(0.0), made(SHAPE(89), {E2_11536, TX(650), Value(4.6), Value(9.0)}), call(G.picnic_919, undefined, nullptr, uint32_t(0))}; call(P14_11535, undefined, t12814, uint32_t(4)); });
(void)({ const Value t12815[] = {TX(651), Value(0.0), made(SHAPE(90), {E2_11536, listed({TX(650), TX(49)}), Value(2.6)}), ({ const Value t12816[] = {listed({TX(16), TX(652), TX(653)}), listed({listed({TX(328), Value(2.0), Value(3.0), made(SHAPE(91), {TX(606), TX(654), Value((-30.0))})}), listed({TX(655), Value(8.0), Value(14.0), made(SHAPE(92), {TX(606)})}), listed({TX(656), Value(8.0), Value(14.0), made(SHAPE(92), {TX(657)})}), listed({TX(655), Value(6.0), Value(10.0), made(SHAPE(92), {TX(606)})})})}; call(G.steps_912, undefined, t12816, uint32_t(2)); })}; call(P14_11535, undefined, t12815, uint32_t(4)); });
(void)({ const Value t12817[] = {TX(658), Value(0.0), made(SHAPE(93), {listed({TX(12), TX(19), TX(11), TX(10), TX(58), TX(57), TX(634)}), TX(659), TX(17), Value(3.5), Value(10.0)}), ({ const Value t12818[] = {listed({TX(660), TX(653)}), listed({listed({TX(166), Value(3.0), Value(3.5), made(SHAPE(91), {TX(661), TX(662), Value((-22.0))})}), listed({TX(166), Value(3.0), Value(3.5), made(SHAPE(91), {TX(661), TX(662), Value((-22.0))})}), listed({TX(663), Value(2.0), Value(3.0)}), listed({TX(166), Value(3.0), Value(3.5), made(SHAPE(91), {TX(661), TX(662), Value((-22.0))})})})}; call(G.steps_912, undefined, t12818, uint32_t(2)); })}; call(P14_11535, undefined, t12817, uint32_t(4)); });
(void)({ const Value t12819[] = {TX(664), Value(0.0), made(SHAPE(94), {E2_11536, TX(49)}), ({ const Value t12820[] = {TX(665), listed({listed({TX(656), Value(10.0), Value(20.0), made(SHAPE(95), {TX(664), TX(666)})}), listed({TX(667), Value(1.5), Value(2.0)})}), made(SHAPE(96), {TX(668)})}; call(G.steps_912, undefined, t12820, uint32_t(3)); })}; call(P14_11535, undefined, t12819, uint32_t(4)); });
(void)({ const Value t12821[] = {TX(669), Value(0.0), made(SHAPE(97), {E2_11536, TX(49), TX(17)}), ({ const Value t12822[] = {listed({TX(670), TX(660), TX(653)}), listed({listed({TX(656), Value(9.0), Value(16.0), made(SHAPE(95), {TX(671), TX(672)})}), listed({TX(673), Value(1.5), Value(2.0), made(SHAPE(92), {TX(674)})}), listed({TX(655), Value(5.0), Value(8.0), made(SHAPE(92), {TX(675)})})}), made(SHAPE(96), {TX(668)})}; call(G.steps_912, undefined, t12822, uint32_t(3)); })}; call(P14_11535, undefined, t12821, uint32_t(4)); });
(void)({ const Value t12823[] = {TX(676), Value(1.0), made(SHAPE(90), {({ Arr* t12824 = array(2); spread(t12824, E2_11536); t12824->push(TX(10)); Value{t12824}; }), listed({TX(650), TX(659)}), Value(4.0)}), Value(function(w821, "", 1, {}, 0))}; call(P14_11535, undefined, t12823, uint32_t(4)); });
(void)({ const Value t12825[] = {TX(677), Value(1.0), made(SHAPE(90), {({ Arr* t12826 = array(2); spread(t12826, E2_11536); t12826->push(TX(57)); Value{t12826}; }), listed({TX(650), TX(659), TX(643)}), Value(4.0)}), Value(function(w822, "", 1, {}, 0))}; call(P14_11535, undefined, t12825, uint32_t(4)); });
(void)({ const Value t12827[] = {TX(678), Value(1.0), made(SHAPE(98), {({ Arr* t12828 = array(3); spread(t12828, E2_11536); t12828->push(TX(57)); t12828->push(TX(11)); Value{t12828}; }), listed({TX(659), TX(643)}), Value(7.0), Value(1.0), Value(false)}), Value(function(w823, "", 1, {}, 0))}; call(P14_11535, undefined, t12827, uint32_t(4)); });
(void)({ const Value t12829[] = {TX(679), Value(0.0), made(SHAPE(99), {E2_11536, TX(49), TX(17), Value(true)}), Value(function(w831, "", 1, {}, 0))}; call(P14_11535, undefined, t12829, uint32_t(4)); });
(void)({ const Value t12830[] = {TX(300), Value(0.0), made(SHAPE(100), {E2_11536, TX(680), Value(1.0), TX(681)}), Value(function(w832, "", 1, {}, 0))}; call(P14_11535, undefined, t12830, uint32_t(4)); });
(void)({ const Value t12831[] = {TX(682), Value(0.0), made(SHAPE(101), {E2_11536, listed({TX(643), TX(650), TX(659)}), Value(1.0), Value(true)}), Value(function(w833, "", 1, {}, 0))}; call(P14_11535, undefined, t12831, uint32_t(4)); });
(void)({ const Value t12832[] = {TX(683), Value(0.0), made(SHAPE(89), {E2_11536, listed({TX(49), TX(650)}), Value(3.0), Value(14.0)}), Value(function(w838, "", 1, {}, 0))}; call(P14_11535, undefined, t12832, uint32_t(4)); });
(void)({ const Value t12833[] = {TX(684), Value(1.0), made(SHAPE(89), {EU_11537, TX(650), Value(4.0), Value(21.0)}), Value(function(w839, "", 1, {}, 0))}; call(P14_11535, undefined, t12833, uint32_t(4)); });
(void)({ const Value t12834[] = {TX(685), Value(0.0), made(SHAPE(90), {({ Arr* t12835 = array(3); spread(t12835, E2_11536); t12835->push(TX(11)); t12835->push(TX(10)); Value{t12835}; }), listed({TX(659), TX(49)}), Value(5.5)}), Value(function(w840, "", 1, {}, 0))}; call(P14_11535, undefined, t12834, uint32_t(4)); });
(void)({ const Value t12836[] = {TX(686), Value(1.0), made(SHAPE(90), {({ Arr* t12837 = array(2); spread(t12837, E2_11536); t12837->push(TX(57)); Value{t12837}; }), listed({TX(650), TX(643)}), Value(8.0)}), Value(function(w845, "", 1, {}, 0))}; call(P14_11535, undefined, t12836, uint32_t(4)); });
(void)({ const Value t12838[] = {TX(687), Value(0.0), made(SHAPE(102), {E2_11536, TX(659), Value(1.0), Value(true)}), ({ const Value t12839[] = {TX(665), listed({listed({TX(673), Value(6.0), Value(10.0), made(SHAPE(92), {TX(688)})}), listed({TX(689), Value(2.0), Value(4.0)}), listed({TX(673), Value(5.0), Value(8.0), made(SHAPE(92), {TX(688)})}), listed({TX(690), Value(1.5), Value(2.0), made(SHAPE(103), {TX(690)})})})}; call(G.steps_912, undefined, t12839, uint32_t(2)); })}; call(P14_11535, undefined, t12838, uint32_t(4)); });
(void)({ const Value t12840[] = {TX(691), Value(0.0), made(SHAPE(104), {E2_11536, TX(49), Value(5.0), Value(true), Value(3.4), Value(function(w848, "when", 1, {}, 2))}), ({ const Value t12841[] = {made(SHAPE(105), {made(SHAPE(106), {TX(692), TX(693), Value(1.0), listed({TX(692), TX(694)})}), TX(695), TX(606), TX(665)}), TX(655)}; call(G.stall_915, undefined, t12841, uint32_t(2)); })}; call(P14_11535, undefined, t12840, uint32_t(4)); });
(void)({ const Value t12842[] = {TX(696), Value(1.0), made(SHAPE(107), {({ Arr* t12843 = array(2); spread(t12843, E2_11536); t12843->push(TX(10)); Value{t12843}; }), TX(680), Value(1.0), Value(17.0), TX(681)}), Value(function(w849, "", 1, {}, 0))}; call(P14_11535, undefined, t12842, uint32_t(4)); });
(void)({ const Value t12844[] = {TX(697), Value(2.0), made(SHAPE(90), {E2_11536, listed({TX(650), TX(49)}), Value(4.0)}), ({ const Value t12845[] = {TX(698), made(SHAPE(108), {Value(0.8), TX(699)})}; call(G.oddPet_917, undefined, t12845, uint32_t(2)); })}; call(P14_11535, undefined, t12844, uint32_t(4)); });
(void)({ const Value t12846[] = {TX(700), Value(2.0), made(SHAPE(90), {E2_11536, TX(650), Value(4.0)}), ({ const Value t12847[] = {TX(701), made(SHAPE(109), {Value(0.6), TX(702), Value(1.0)})}; call(G.oddPet_917, undefined, t12847, uint32_t(2)); })}; call(P14_11535, undefined, t12846, uint32_t(4)); });
(void)({ const Value t12848[] = {TX(703), Value(1.0), made(SHAPE(110), {AL_11538, listed({TX(643), TX(650)}), Value(1.0)}), ({ const Value t12849[] = {TX(433), made(SHAPE(111), {Value(function(w855, "n", 1, {}, 2)), listed({TX(704), TX(705), TX(706)}), listed({TX(707), TX(433)}), Value((-14.0)), Value(0.7), Value(2.6)})}; call(G.beastBy_913, undefined, t12849, uint32_t(2)); })}; call(P14_11535, undefined, t12848, uint32_t(4)); });
(void)({ const Value t12850[] = {TX(708), Value(1.0), made(SHAPE(112), {AL_11538, listed({TX(650), TX(659), TX(49)}), Value(4.0), Value(true)}), Value(function(w856, "", 1, {}, 0))}; call(P14_11535, undefined, t12850, uint32_t(4)); });
(void)({ const Value t12851[] = {TX(709), Value(0.0), made(SHAPE(90), {AL_11538, listed({TX(650), TX(659)}), Value(4.0)}), Value(function(w861, "", 1, {}, 0))}; call(P14_11535, undefined, t12851, uint32_t(4)); });
(void)({ const Value t12852[] = {TX(710), Value(0.0), made(SHAPE(113), {AL_11538, listed({TX(659), TX(49)}), Value(6.0), Value(true), Value(3.0)}), ({ const Value t12853[] = {Value(function(w867, "", 1, {}, 2)), listed({listed({TX(711), Value(3.0), Value(3.5)}), listed({TX(655), Value(6.0), Value(9.0), made(SHAPE(92), {TX(606)})}), listed({TX(712), Value(2.0), Value(3.0), made(SHAPE(103), {TX(713)})})}), made(SHAPE(114), {TX(611), Value(0.0)})}; call(G.steps_912, undefined, t12853, uint32_t(3)); })}; call(P14_11535, undefined, t12852, uint32_t(4)); });
(void)({ const Value t12854[] = {TX(714), Value(2.0), made(SHAPE(90), {AL_11538, listed({TX(650), TX(643)}), Value(6.0)}), Value(function(w868, "", 1, {}, 0))}; call(P14_11535, undefined, t12854, uint32_t(4)); });
(void)({ const Value t12855[] = {TX(715), Value(2.0), made(SHAPE(90), {AL_11538, listed({TX(650), TX(659)}), Value(3.0)}), ({ const Value t12856[] = {Value(function(w869, "", 1, {}, 2)), listed({listed({TX(716), Value(0.1), Value(0.2)}), listed({TX(717), Value(6.0), Value(9.0), made(SHAPE(115), {TX(718), Value((-14.0))})}), listed({TX(47), Value(3.0), Value(4.0)}), listed({TX(712), Value(2.0), Value(3.0), made(SHAPE(103), {TX(713)})})})}; call(G.steps_912, undefined, t12856, uint32_t(2)); })}; call(P14_11535, undefined, t12855, uint32_t(4)); });
(void)({ const Value t12857[] = {TX(719), Value(2.0), made(SHAPE(110), {AL_11538, listed({TX(659), TX(650)}), Value(1.0)}), ({ const Value t12858[] = {TX(461), made(SHAPE(116), {Value(2.0), Value(1.0), Value(0.9)})}; call(G.beastBy_913, undefined, t12858, uint32_t(2)); })}; call(P14_11535, undefined, t12857, uint32_t(4)); });
(void)({ const Value t12859[] = {TX(720), Value(1.0), made(SHAPE(117), {E2_11536, listed({TX(643), TX(650), TX(49)}), Value(1.0), Value(true), Value(true)}), Value(function(w870, "", 1, {}, 0))}; call(P14_11535, undefined, t12859, uint32_t(4)); });
(void)({ const Value t12860[] = {TX(721), Value(1.0), made(SHAPE(118), {E2_11536, listed({TX(650), TX(49)}), Value(1.0), Value(true), Value(6.0), Value(true)}), ({ const Value t12861[] = {TX(722), made(SHAPE(119), {Value(0.25), listed({TX(723)}), Value(4.0)})}; call(G.beastBy_913, undefined, t12861, uint32_t(2)); })}; call(P14_11535, undefined, t12860, uint32_t(4)); });
(void)({ const Value t12862[] = {TX(724), Value(1.0), made(SHAPE(120), {TX(725), E2_11536, listed({TX(49), TX(650)}), Value(6.0), Value(3.0)}), ({ const Value t12863[] = {made(SHAPE(121), {TX(16), made(SHAPE(122), {Value(2.0), TX(726), TX(727), ({ 0.0; undefined; })}), TX(724), TX(728), Value(false), TX(724), TX(729)})}; call(G.busker_916, undefined, t12863, uint32_t(1)); })}; call(P14_11535, undefined, t12862, uint32_t(4)); });
(void)({ const Value t12864[] = {TX(730), Value(1.0), made(SHAPE(120), {TX(725), NV3_11539, listed({TX(49), TX(650)}), Value(6.5), Value(5.0)}), ({ const Value t12865[] = {made(SHAPE(123), {made(SHAPE(124), {Value(9.0), TX(731), Value(1.0), TX(397), TX(732), TX(733)}), TX(734), TX(735), TX(736), TX(737), Value(1.0)})}; call(G.busker_916, undefined, t12865, uint32_t(1)); })}; call(P14_11535, undefined, t12864, uint32_t(4)); });
(void)({ const Value t12866[] = {TX(738), Value(2.0), made(SHAPE(120), {TX(725), NV3_11539, listed({TX(49), TX(650)}), Value(7.0), Value(5.0)}), Value(function(w871, "", 1, {}, 0))}; call(P14_11535, undefined, t12866, uint32_t(4)); });
(void)({ const Value t12867[] = {TX(739), Value(1.0), made(SHAPE(125), {TX(725), NV3_11539, listed({TX(49), TX(650)}), Value(4.5)}), ({ const Value t12868[] = {made(SHAPE(126), {TX(740), made(SHAPE(92), {({ 0.0; undefined; })}), TX(741), TX(742), Value(false), TX(739), Value(30.0), Value(60.0)})}; call(G.busker_916, undefined, t12868, uint32_t(1)); })}; call(P14_11535, undefined, t12867, uint32_t(4)); });
(void)({ const Value t12869[] = {TX(740), Value(0.0), made(SHAPE(90), {NV3_11539, listed({TX(49), TX(659)}), Value(2.4)}), ({ const Value t12870[] = {TX(740), listed({listed({TX(743), Value(4.0), Value(7.0)}), listed({TX(744), Value(8.0), Value(16.0), made(SHAPE(92), {TX(745)})}), listed({TX(746), Value(1.0), Value(1.5)}), listed({TX(663), Value(3.0), Value(5.0)}), listed({TX(747), Value(0.5), Value(0.8), made(SHAPE(127), {TX(748), Value((-30.0)), Value(0.3)})})})}; call(G.steps_912, undefined, t12870, uint32_t(2)); })}; call(P14_11535, undefined, t12869, uint32_t(4)); });
(void)({ const Value t12871[] = {TX(749), Value(1.0), made(SHAPE(90), {NV3_11539, listed({TX(650), TX(643), TX(659)}), Value(5.0)}), Value(function(w882, "", 1, {}, 0))}; call(P14_11535, undefined, t12871, uint32_t(4)); });
(void)({ const Value t12872[] = {TX(750), Value(2.0), made(SHAPE(90), {NV3_11539, TX(650), Value(6.0)}), Value(function(w883, "", 1, {}, 0))}; call(P14_11535, undefined, t12872, uint32_t(4)); });
(void)({ const Value t12873[] = {TX(751), Value(1.0), made(SHAPE(110), {NV3_11539, listed({TX(650), TX(643), TX(659)}), Value(1.0)}), ({ const Value t12874[] = {TX(752), made(SHAPE(128), {Value(function(w884, "n", 1, {}, 2)), listed({TX(753)}), Value((-12.0)), Value(0.8), Value(1.8), listed({TX(754), TX(755)})})}; call(G.beastBy_913, undefined, t12874, uint32_t(2)); })}; call(P14_11535, undefined, t12873, uint32_t(4)); });
(void)({ const Value t12875[] = {TX(756), Value(1.0), made(SHAPE(110), {NV3_11539, listed({TX(643), TX(650)}), Value(1.0)}), ({ const Value t12876[] = {TX(757), made(SHAPE(129), {Value(1.6), Value(2.0), listed({TX(757)}), Value((-20.0))})}; call(G.beastBy_913, undefined, t12876, uint32_t(2)); })}; call(P14_11535, undefined, t12875, uint32_t(4)); });
(void)({ const Value t12877[] = {TX(758), Value(1.0), made(SHAPE(110), {NV3_11539, listed({TX(659), TX(650), TX(643)}), Value(1.0)}), ({ const Value t12878[] = {TX(758), made(SHAPE(130), {Value(3.4), Value(2.0)})}; call(G.beastBy_913, undefined, t12878, uint32_t(2)); })}; call(P14_11535, undefined, t12877, uint32_t(4)); });
(void)({ const Value t12879[] = {TX(759), Value(2.0), made(SHAPE(89), {NV3_11539, listed({TX(650), TX(659)}), Value(4.0), Value(16.0)}), Value(function(w885, "", 1, {}, 0))}; call(P14_11535, undefined, t12879, uint32_t(4)); });
(void)({ const Value t12880[] = {TX(760), Value(0.0), made(SHAPE(131), {NV3_11539, listed({TX(659), TX(49)}), Value(function(w886, "when", 1, {}, 2))}), ({ const Value t12881[] = {TX(665), listed({listed({TX(761), Value(3.0), Value(5.0)}), listed({TX(673), Value(2.0), Value(3.0), made(SHAPE(92), {TX(762)})}), listed({TX(690), Value(1.5), Value(2.0), made(SHAPE(103), {TX(690)})}), listed({TX(667), Value(2.0), Value(3.0)})})}; call(G.steps_912, undefined, t12881, uint32_t(2)); })}; call(P14_11535, undefined, t12880, uint32_t(4)); });
(void)({ const Value t12882[] = {TX(763), Value(0.0), made(SHAPE(97), {NV3_11539, TX(49), TX(17)}), ({ const Value t12883[] = {listed({TX(670), TX(740), TX(653)}), listed({listed({TX(656), Value(8.0), Value(14.0), made(SHAPE(95), {TX(671), TX(764)})}), listed({TX(655), Value(5.0), Value(9.0), made(SHAPE(132), {TX(675), TX(765)})})}), made(SHAPE(96), {TX(668)})}; call(G.steps_912, undefined, t12883, uint32_t(3)); })}; call(P14_11535, undefined, t12882, uint32_t(4)); });
(void)({ const Value t12884[] = {TX(766), Value(0.0), made(SHAPE(90), {({ Arr* t12885 = array(2); spread(t12885, NV3_11539); t12885->push(TX(10)); Value{t12885}; }), TX(659), Value(4.0)}), Value(function(w887, "", 1, {}, 0))}; call(P14_11535, undefined, t12884, uint32_t(4)); });
(void)({ const Value t12886[] = {TX(767), Value(2.0), made(SHAPE(90), {NV3_11539, listed({TX(49), TX(650)}), Value(3.4)}), Value(function(w891, "", 1, {}, 0))}; call(P14_11535, undefined, t12886, uint32_t(4)); });
(void)({ const Value t12887[] = {TX(768), Value(1.0), made(SHAPE(90), {NV3_11539, listed({TX(650), TX(643)}), Value(3.0)}), ({ const Value t12888[] = {Value(function(w895, "", 1, {}, 2)), listed({listed({TX(769), Value(2.0), Value(3.0)}), listed({TX(770), Value(6.0), Value(10.0), made(SHAPE(92), {TX(729)})}), listed({TX(771), Value(1.5), Value(2.0)}), listed({TX(772), Value(2.0), Value(3.0), made(SHAPE(127), {TX(718), Value((-14.0)), Value(0.4)})}), listed({TX(773), Value(2.0), Value(3.0)})})}; call(G.steps_912, undefined, t12888, uint32_t(2)); })}; call(P14_11535, undefined, t12887, uint32_t(4)); });
(void)({ const Value t12889[] = {TX(774), Value(2.0), made(SHAPE(90), {NV3_11539, TX(49), Value(5.0)}), Value(function(w896, "", 1, {}, 0))}; call(P14_11535, undefined, t12889, uint32_t(4)); });
(void)({ const Value t12890[] = {TX(775), Value(1.0), made(SHAPE(133), {({ Arr* t12891 = array(4); spread(t12891, FL_11540); t12891->push(TX(11)); t12891->push(TX(58)); t12891->push(TX(57)); Value{t12891}; }), listed({TX(659), TX(49), TX(650)}), Value(24.0), Value(3.0)}), Value(function(w901, "", 1, {}, 0))}; call(P14_11535, undefined, t12890, uint32_t(4)); });
(void)({ const Value t12892[] = {TX(776), Value(0.0), made(SHAPE(134), {FL_11540, listed({TX(49), TX(659)}), Value(18.0)}), ({ const Value t12893[] = {Value(function(w902, "", 1, {}, 2)), listed({listed({TX(655), Value(7.0), Value(12.0), made(SHAPE(95), {TX(606), TX(777)})}), listed({TX(778), Value(3.0), Value(5.0)}), listed({TX(46), Value(5.0), Value(9.0), made(SHAPE(92), {TX(46)})})}), made(SHAPE(96), {TX(668)})}; call(G.steps_912, undefined, t12893, uint32_t(3)); })}; call(P14_11535, undefined, t12892, uint32_t(4)); });
(void)({ const Value t12894[] = {TX(779), Value(1.0), made(SHAPE(89), {FL_11540, listed({TX(650), TX(643)}), Value(7.0), Value(12.0)}), Value(function(w903, "", 1, {}, 0))}; call(P14_11535, undefined, t12894, uint32_t(4)); });
(void)({ const Value t12895[] = {TX(780), Value(1.0), made(SHAPE(110), {FL_11540, listed({TX(650), TX(643), TX(659)}), Value(1.0)}), ({ const Value t12896[] = {TX(780), made(SHAPE(135), {Value(function(w904, "n", 1, {}, 2)), Value(0.6), Value(5.0), Value(1.1)})}; call(G.beastBy_913, undefined, t12896, uint32_t(2)); })}; call(P14_11535, undefined, t12895, uint32_t(4)); });
(void)({ const Value t12897[] = {TX(781), Value(1.0), made(SHAPE(89), {({ Arr* t12898 = array(2); spread(t12898, FL_11540); t12898->push(TX(12)); Value{t12898}; }), listed({TX(49), TX(659)}), Value(4.0), Value(8.0)}), Value(function(w905, "", 1, {}, 0))}; call(P14_11535, undefined, t12897, uint32_t(4)); });
(void)({ const Value t12899[] = {TX(782), Value(1.0), made(SHAPE(136), {FL_11540, TX(659), Value(1.0), TX(17)}), ({ const Value t12900[] = {TX(783), made(SHAPE(137), {Value(1.0)})}; call(G.roofBird_914, undefined, t12900, uint32_t(2)); })}; call(P14_11535, undefined, t12899, uint32_t(4)); });
(void)({ const Value t12901[] = {TX(784), Value(0.0), made(SHAPE(138), {({ Arr* t12902 = array(2); spread(t12902, FL_11540); t12902->push(TX(12)); Value{t12902}; }), TX(659), Value(1.0), TX(17), Value(true)}), Value(function(w906, "", 1, {}, 0))}; call(P14_11535, undefined, t12901, uint32_t(4)); });
(void)({ const Value t12903[] = {TX(583), Value(1.0), made(SHAPE(139), {({ Arr* t12904 = array(2); spread(t12904, FL_11540); t12904->push(TX(58)); Value{t12904}; }), listed({TX(49), TX(650), TX(659)}), Value(1.0), Value(16.0)}), ({ const Value t12905[] = {TX(583), made(SHAPE(130), {Value(0.5), Value(5.0)})}; call(G.beastBy_913, undefined, t12905, uint32_t(2)); })}; call(P14_11535, undefined, t12903, uint32_t(4)); });
(void)({ const Value t12906[] = {TX(785), Value(0.0), made(SHAPE(101), {FL_11540, listed({TX(650), TX(659), TX(643)}), Value(1.0), Value(true)}), ({ const Value t12907[] = {TX(546), made(SHAPE(135), {Value(function(w907, "n", 1, {}, 2)), Value(0.7), Value(5.0), Value(0.8)})}; call(G.beastBy_913, undefined, t12907, uint32_t(2)); })}; call(P14_11535, undefined, t12906, uint32_t(4)); });
(void)({ const Value t12908[] = {TX(786), Value(1.0), made(SHAPE(120), {TX(725), FL_11540, listed({TX(49), TX(650)}), Value(6.0), Value(14.0)}), ({ const Value t12909[] = {made(SHAPE(140), {TX(653), made(SHAPE(141), {Value(2.0), TX(787), TX(788), Value(1.0), ({ 0.0; undefined; })}), TX(789), TX(790), TX(786), TX(791)})}; call(G.busker_916, undefined, t12909, uint32_t(1)); })}; call(P14_11535, undefined, t12908, uint32_t(4)); });
(void)({ const Value t12910[] = {TX(792), Value(1.0), made(SHAPE(120), {TX(725), FL_11540, listed({TX(49), TX(650)}), Value(5.5), Value(16.0)}), ({ const Value t12911[] = {made(SHAPE(140), {TX(699), made(SHAPE(142), {TX(793), Value(1.0), Value(1.0), ({ 0.0; undefined; })}), TX(734), TX(735), TX(792), TX(729)})}; call(G.busker_916, undefined, t12911, uint32_t(1)); })}; call(P14_11535, undefined, t12910, uint32_t(4)); });
(void)({ const Value t12912[] = {TX(794), Value(0.0), made(SHAPE(89), {FL_11540, listed({TX(659), TX(49)}), Value(3.0), Value(17.0)}), ({ const Value t12913[] = {Value(function(w908, "", 1, {}, 2)), listed({listed({TX(655), Value(6.0), Value(9.0), made(SHAPE(92), {TX(795)})}), listed({TX(796), Value(3.0), Value(5.0)}), listed({TX(797), Value(1.5), Value(2.0)})}), made(SHAPE(114), {TX(798), Value(0.0)})}; call(G.steps_912, undefined, t12913, uint32_t(3)); })}; call(P14_11535, undefined, t12912, uint32_t(4)); });
(void)({ const Value t12914[] = {TX(799), Value(0.0), made(SHAPE(143), {({ Arr* t12915 = array(3); spread(t12915, FL_11540); t12915->push(TX(11)); t12915->push(TX(12)); Value{t12915}; }), listed({TX(659), TX(49)}), Value(3.0), Value(1.0)}), Value(function(w909, "", 1, {}, 0))}; call(P14_11535, undefined, t12914, uint32_t(4)); });
(void)({ const Value t12916[] = {TX(800), Value(0.0), made(SHAPE(89), {FL_11540, listed({TX(49), TX(650)}), Value(4.0), Value(14.0)}), Value(function(w911, "", 1, {}, 0))}; call(P14_11535, undefined, t12916, uint32_t(4)); });
(void)({ const Value t12917[] = {TX(801), Value(1.0), made(SHAPE(89), {FL_11540, TX(650), Value(5.0), Value(14.0)}), Value(function(w919, "", 1, {}, 0))}; call(P14_11535, undefined, t12917, uint32_t(4)); });
(void)({ const Value t12918[] = {TX(802), Value(0.0), made(SHAPE(89), {FL_11540, listed({TX(659), TX(650)}), Value(3.0), Value(22.0)}), Value(function(w920, "", 1, {}, 0))}; call(P14_11535, undefined, t12918, uint32_t(4)); });
(void)({ const Value t12919[] = {TX(803), Value(2.0), made(SHAPE(90), {FL_11540, listed({TX(49), TX(659)}), Value(3.0)}), Value(function(w921, "", 1, {}, 0))}; call(P14_11535, undefined, t12919, uint32_t(4)); });
(void)({ const Value t12920[] = {TX(804), Value(1.0), made(SHAPE(89), {({ Arr* t12921 = array(3); spread(t12921, FL_11540); t12921->push(TX(11)); t12921->push(TX(57)); Value{t12921}; }), listed({TX(659), TX(650)}), Value(5.0), Value(14.0)}), Value(function(w922, "", 1, {}, 0))}; call(P14_11535, undefined, t12920, uint32_t(4)); });
(void)({ const Value t12922[] = {TX(805), Value(0.0), made(SHAPE(90), {FL_11540, TX(659), Value(3.0)}), ({ const Value t12923[] = {Value(function(w925, "", 1, {}, 2)), listed({listed({TX(452), Value(1.6), Value(2.0)}), listed({TX(45), Value(4.0), Value(6.0)}), listed({TX(772), Value(1.0), Value(1.5), made(SHAPE(144), {Value(0.3)})}), listed({TX(655), Value(5.0), Value(8.0), made(SHAPE(92), {TX(675)})})}), made(SHAPE(114), {TX(806), Value(0.0)})}; call(G.steps_912, undefined, t12923, uint32_t(3)); })}; call(P14_11535, undefined, t12922, uint32_t(4)); });
(void)({ const Value t12924[] = {TX(807), Value(0.0), made(SHAPE(145), {FL_11540, TX(49), TX(808), Value(3.0)}), Value(function(w926, "", 1, {}, 0))}; call(P14_11535, undefined, t12924, uint32_t(4)); });
(void)({ const Value t12925[] = {TX(809), Value(0.0), made(SHAPE(112), {AS2_11541, TX(49), Value(5.0), Value(true)}), ({ const Value t12926[] = {made(SHAPE(146), {made(SHAPE(147), {TX(810), Value(1.0), TX(811), listed({TX(812), TX(412), TX(390)})}), TX(813), TX(814)})}; call(G.stall_915, undefined, t12926, uint32_t(1)); })}; call(P14_11535, undefined, t12925, uint32_t(4)); });
(void)({ const Value t12927[] = {TX(815), Value(0.0), made(SHAPE(90), {AS2_11541, listed({TX(49), TX(659)}), Value(5.0)}), ({ const Value t12928[] = {made(SHAPE(148), {made(SHAPE(149), {TX(816), TX(817), listed({TX(818), TX(819), TX(390), TX(820)})}), TX(652), TX(821)})}; call(G.stall_915, undefined, t12928, uint32_t(1)); })}; call(P14_11535, undefined, t12927, uint32_t(4)); });
(void)({ const Value t12929[] = {TX(822), Value(0.0), made(SHAPE(89), {AS2_11541, TX(49), Value(5.0), Value(18.0)}), ({ const Value t12930[] = {made(SHAPE(150), {made(SHAPE(149), {TX(823), TX(824), listed({TX(825), TX(826)})}), TX(699), Value(function(w927, "guest", 1, {}, 2)), TX(606)}), TX(655)}; call(G.stall_915, undefined, t12930, uint32_t(2)); })}; call(P14_11535, undefined, t12929, uint32_t(4)); });
(void)({ const Value t12931[] = {TX(827), Value(1.0), made(SHAPE(143), {AS2_11541, listed({TX(659), TX(49), TX(643)}), Value(5.0), Value(1.0)}), Value(function(w928, "", 1, {}, 0))}; call(P14_11535, undefined, t12931, uint32_t(4)); });
(void)({ const Value t12932[] = {TX(828), Value(1.0), made(SHAPE(90), {AS2_11541, TX(659), Value(4.0)}), Value(function(w934, "", 1, {}, 0))}; call(P14_11535, undefined, t12932, uint32_t(4)); });
(void)({ const Value t12933[] = {TX(829), Value(1.0), made(SHAPE(90), {AS2_11541, listed({TX(49), TX(650)}), Value(5.0)}), Value(function(w939, "", 1, {}, 0))}; call(P14_11535, undefined, t12933, uint32_t(4)); });
(void)({ const Value t12934[] = {TX(830), Value(0.0), made(SHAPE(90), {AS2_11541, listed({TX(650), TX(643)}), Value(5.0)}), Value(function(w944, "", 1, {}, 0))}; call(P14_11535, undefined, t12934, uint32_t(4)); });
(void)({ const Value t12935[] = {TX(831), Value(1.0), made(SHAPE(90), {AS2_11541, listed({TX(49), TX(659)}), Value(5.0)}), Value(function(w949, "", 1, {}, 0))}; call(P14_11535, undefined, t12935, uint32_t(4)); });
(void)({ const Value t12936[] = {TX(832), Value(0.0), made(SHAPE(101), {AS2_11541, listed({TX(659), TX(49), TX(650)}), Value(1.0), Value(true)}), Value(function(w951, "", 1, {}, 0))}; call(P14_11535, undefined, t12936, uint32_t(4)); });
(void)({ const Value t12937[] = {TX(833), Value(0.0), made(SHAPE(90), {AS2_11541, listed({TX(49)}), Value(3.0)}), Value(function(w957, "", 1, {}, 0))}; call(P14_11535, undefined, t12937, uint32_t(4)); });
(void)({ const Value t12938[] = {TX(834), Value(1.0), made(SHAPE(90), {AS2_11541, listed({TX(650), TX(643)}), Value(5.0)}), Value(function(w958, "", 1, {}, 0))}; call(P14_11535, undefined, t12938, uint32_t(4)); });
(void)({ const Value t12939[] = {TX(835), Value(1.0), made(SHAPE(125), {TX(725), AS2_11541, listed({TX(49), TX(650)}), Value(5.0)}), ({ const Value t12940[] = {made(SHAPE(140), {TX(16), made(SHAPE(151), {Value(4.0), TX(731), ({ 0.0; undefined; })}), TX(836), TX(742), TX(835), TX(791)})}; call(G.busker_916, undefined, t12940, uint32_t(1)); })}; call(P14_11535, undefined, t12939, uint32_t(4)); });
(void)({ const Value t12941[] = {TX(837), Value(2.0), made(SHAPE(125), {TX(725), AS2_11541, listed({TX(49), TX(650)}), Value(6.0)}), ({ const Value t12942[] = {made(SHAPE(140), {TX(653), made(SHAPE(152), {TX(397), TX(838), ({ 0.0; undefined; })}), TX(839), TX(790), TX(837), TX(791)})}; call(G.busker_916, undefined, t12942, uint32_t(1)); })}; call(P14_11535, undefined, t12941, uint32_t(4)); });
(void)({ const Value t12943[] = {TX(840), Value(0.0), made(SHAPE(112), {AS2_11541, TX(659), Value(3.0), Value(true)}), ({ const Value t12944[] = {Value(function(w959, "", 1, {}, 2)), listed({listed({TX(46), Value(6.0), Value(10.0), made(SHAPE(92), {TX(46)})}), listed({TX(655), Value(6.0), Value(9.0), made(SHAPE(92), {TX(606)})}), listed({TX(711), Value(3.0), Value(3.5)})})}; call(G.steps_912, undefined, t12944, uint32_t(2)); })}; call(P14_11535, undefined, t12943, uint32_t(4)); });
(void)({ const Value t12945[] = {TX(841), Value(2.0), made(SHAPE(90), {AS2_11541, listed({TX(659), TX(650), TX(643)}), Value(7.0)}), Value(function(w960, "", 1, {}, 0))}; call(P14_11535, undefined, t12945, uint32_t(4)); });
(void)({ const Value t12946[] = {TX(842), Value(2.0), made(SHAPE(110), {AS2_11541, TX(680), Value(1.0)}), Value(function(w966, "", 1, {}, 0))}; call(P14_11535, undefined, t12946, uint32_t(4)); });
(void)({ const Value t12947[] = {TX(843), Value(0.0), made(SHAPE(90), {AS2_11541, listed({TX(49), TX(659)}), Value(3.0)}), Value(function(w968, "", 1, {}, 0))}; call(P14_11535, undefined, t12947, uint32_t(4)); });
(void)({ const Value t12948[] = {TX(844), Value(1.0), made(SHAPE(125), {TX(725), AF_11542, listed({TX(49), TX(650)}), Value(6.0)}), ({ const Value t12949[] = {made(SHAPE(140), {TX(653), made(SHAPE(153), {TX(694), TX(845)}), TX(790), TX(790), TX(844), TX(791)})}; call(G.busker_916, undefined, t12949, uint32_t(1)); })}; call(P14_11535, undefined, t12948, uint32_t(4)); });
(void)({ const Value t12950[] = {TX(846), Value(1.0), made(SHAPE(125), {TX(725), AF_11542, listed({TX(49), TX(650)}), Value(5.0)}), ({ const Value t12951[] = {made(SHAPE(154), {TX(16), made(SHAPE(92), {({ 0.0; undefined; })}), TX(235), TX(847), TX(846), Value((-15.0))})}; call(G.busker_916, undefined, t12951, uint32_t(1)); })}; call(P14_11535, undefined, t12950, uint32_t(4)); });
(void)({ const Value t12952[] = {TX(848), Value(2.0), made(SHAPE(125), {TX(725), AF_11542, listed({TX(49), TX(650)}), Value(7.0)}), Value(function(w969, "", 1, {}, 0))}; call(P14_11535, undefined, t12952, uint32_t(4)); });
(void)({ const Value t12953[] = {TX(849), Value(0.0), made(SHAPE(101), {AF_11542, listed({TX(659), TX(643), TX(49)}), Value(1.0), Value(true)}), Value(function(w975, "", 1, {}, 0))}; call(P14_11535, undefined, t12953, uint32_t(4)); });
(void)({ const Value t12954[] = {TX(850), Value(0.0), made(SHAPE(90), {AF_11542, listed({TX(49), TX(659)}), Value(5.0)}), Value(function(w976, "", 1, {}, 0))}; call(P14_11535, undefined, t12954, uint32_t(4)); });
(void)({ const Value t12955[] = {TX(851), Value(0.0), made(SHAPE(101), {AF_11542, listed({TX(659), TX(650), TX(643)}), Value(1.0), Value(true)}), ({ const Value t12956[] = {TX(852), made(SHAPE(155), {Value(function(w978, "n", 1, {}, 2)), Value(1.0), Value(0.6), listed({TX(852)}), Value((-14.0)), Value(5.0)})}; call(G.beastBy_913, undefined, t12956, uint32_t(2)); })}; call(P14_11535, undefined, t12955, uint32_t(4)); });
(void)({ const Value t12957[] = {TX(853), Value(1.0), made(SHAPE(110), {AF_11542, listed({TX(650), TX(643), TX(659)}), Value(1.0)}), ({ const Value t12958[] = {TX(854), made(SHAPE(156), {Value(function(w979, "n", 1, {}, 2)), Value(1.0), Value(1.6), listed({TX(855)}), Value((-14.0)), Value(4.0)})}; call(G.beastBy_913, undefined, t12958, uint32_t(2)); })}; call(P14_11535, undefined, t12957, uint32_t(4)); });
(void)({ const Value t12959[] = {TX(856), Value(1.0), made(SHAPE(110), {AF_11542, listed({TX(643), TX(650), TX(659)}), Value(1.0)}), Value(function(w980, "", 1, {}, 0))}; call(P14_11535, undefined, t12959, uint32_t(4)); });
(void)({ const Value t12960[] = {TX(857), Value(1.0), made(SHAPE(136), {AF_11542, TX(659), Value(1.0), TX(17)}), ({ const Value t12961[] = {TX(858), made(SHAPE(103), {listed({TX(859)})})}; call(G.roofBird_914, undefined, t12961, uint32_t(2)); })}; call(P14_11535, undefined, t12960, uint32_t(4)); });
(void)({ const Value t12962[] = {TX(860), Value(1.0), made(SHAPE(138), {AF_11542, TX(659), Value(1.0), TX(17), Value(true)}), ({ const Value t12963[] = {TX(861), made(SHAPE(137), {Value(1.0)})}; call(G.roofBird_914, undefined, t12963, uint32_t(2)); })}; call(P14_11535, undefined, t12962, uint32_t(4)); });
(void)({ const Value t12964[] = {TX(862), Value(1.0), made(SHAPE(136), {({ Arr* t12965 = array(2); spread(t12965, AF_11542); t12965->push(TX(11)); Value{t12965}; }), TX(659), Value(1.0), TX(17)}), ({ const Value t12966[] = {TX(863), made(SHAPE(137), {Value(1.0)})}; call(G.roofBird_914, undefined, t12966, uint32_t(2)); })}; call(P14_11535, undefined, t12964, uint32_t(4)); });
(void)({ const Value t12967[] = {TX(864), Value(1.0), made(SHAPE(110), {AF_11542, listed({TX(650), TX(643)}), Value(1.0)}), ({ const Value t12968[] = {TX(865), made(SHAPE(157), {Value(function(w982, "n", 1, {}, 2)), Value(1.4), Value(0.5), Value(6.0)})}; call(G.beastBy_913, undefined, t12968, uint32_t(2)); })}; call(P14_11535, undefined, t12967, uint32_t(4)); });
(void)({ const Value t12969[] = {TX(223), Value(0.0), made(SHAPE(90), {AF_11542, listed({TX(659), TX(49)}), Value(5.0)}), Value(function(w983, "", 1, {}, 0))}; call(P14_11535, undefined, t12969, uint32_t(4)); });
(void)({ const Value t12970[] = {TX(866), Value(0.0), made(SHAPE(112), {AF_11542, TX(659), Value(3.0), Value(true)}), ({ const Value t12971[] = {listed({TX(653), TX(660), TX(867)}), listed({listed({TX(166), Value(4.0), Value(7.0)}), listed({TX(673), Value(2.0), Value(3.0)}), listed({TX(166), Value(4.0), Value(6.0)}), listed({TX(663), Value(2.0), Value(3.0)})}), made(SHAPE(92), {TX(868)})}; call(G.steps_912, undefined, t12971, uint32_t(3)); })}; call(P14_11535, undefined, t12970, uint32_t(4)); });
(void)({ const Value t12972[] = {TX(869), Value(1.0), made(SHAPE(100), {AF_11542, TX(680), Value(1.0), TX(681)}), Value(function(w989, "", 1, {}, 0))}; call(P14_11535, undefined, t12972, uint32_t(4)); });
(void)({ const Value t12973[] = {TX(870), Value(1.0), made(SHAPE(90), {({ Arr* t12974 = array(2); spread(t12974, AF_11542); t12974->push(TX(58)); Value{t12974}; }), TX(49), Value(3.0)}), Value(function(w993, "", 1, {}, 0))}; call(P14_11535, undefined, t12973, uint32_t(4)); });
Value moonhop_11545 = Value(function(w994, "moonhop", 3, {}, 0));
Value CREW_11546 = made(SHAPE(158), {TX(871), TX(872), Value(1.0), TX(873), Value(0.0), Value(0.0), Value(0.0)}); Value KIMONO_11547 = listed({TX(874), TX(875), TX(876), TX(877), TX(878)});
(void)({ const Value t12975[] = {TX(879), Value(0.0), made(SHAPE(159), {JP_11543, TX(659), TX(17), Value(3.4), Value(true)}), Value(function(w995, "", 1, {CREW_11546}, 0))}; call(P14_11535, undefined, t12975, uint32_t(4)); });
(void)({ const Value t12976[] = {TX(880), Value(0.0), made(SHAPE(159), {JP_11543, listed({TX(659), TX(49)}), TX(17), Value(3.4), Value(true)}), Value(function(w996, "", 1, {CREW_11546}, 0))}; call(P14_11535, undefined, t12976, uint32_t(4)); });
(void)({ const Value t12977[] = {TX(881), Value(0.0), made(SHAPE(160), {JP_11543, TX(49), Value(true), Value(1.0)}), Value(function(w997, "", 1, {}, 0))}; call(P14_11535, undefined, t12977, uint32_t(4)); });
(void)({ const Value t12978[] = {TX(882), Value(1.0), made(SHAPE(90), {JP_11543, listed({TX(49), TX(659)}), Value(3.0)}), Value(function(w998, "", 1, {}, 0))}; call(P14_11535, undefined, t12978, uint32_t(4)); });
(void)({ const Value t12979[] = {TX(883), Value(1.0), made(SHAPE(161), {Value(false), JP_11543, listed({TX(659), TX(650), TX(643)}), Value(4.6)}), Value(function(w999, "", 1, {}, 0))}; call(P14_11535, undefined, t12979, uint32_t(4)); });
(void)({ const Value t12980[] = {TX(884), Value(1.0), made(SHAPE(89), {JP_11543, TX(49), Value(3.0), Value(8.0)}), Value(function(w1005, "", 1, {KIMONO_11547}, 0))}; call(P14_11535, undefined, t12980, uint32_t(4)); });
(void)({ const Value t12981[] = {TX(885), Value(0.0), made(SHAPE(162), {JP_11543, TX(49), Value(3.4), Value(false)}), Value(function(w1007, "", 1, {}, 0))}; call(P14_11535, undefined, t12981, uint32_t(4)); });
(void)({ const Value t12982[] = {TX(886), Value(1.0), made(SHAPE(112), {JP_11543, listed({TX(49), TX(643)}), Value(2.4), Value(true)}), Value(function(w1012, "", 1, {}, 0))}; call(P14_11535, undefined, t12982, uint32_t(4)); });
(void)({ const Value t12983[] = {TX(887), Value(0.0), made(SHAPE(112), {JP_11543, listed({TX(49), TX(659)}), Value(3.0), Value(true)}), ({ const Value t12984[] = {listed({TX(660), TX(652), TX(888)}), listed({listed({TX(610), Value(9.0), Value(15.0), made(SHAPE(91), {TX(609), TX(610), Value((-25.0))})}), listed({TX(166), Value(2.0), Value(3.0)}), listed({TX(610), Value(6.0), Value(10.0), made(SHAPE(91), {TX(609), TX(610), Value((-26.0))})}), listed({TX(889), Value(1.7), Value(1.7)})}), made(SHAPE(163), {TX(668), TX(668)})}; call(G.steps_912, undefined, t12984, uint32_t(3)); })}; call(P14_11535, undefined, t12983, uint32_t(4)); });
(void)({ const Value t12985[] = {TX(890), Value(0.0), made(SHAPE(110), {JP_11543, listed({TX(49), TX(650), TX(643)}), Value(1.0)}), ({ const Value t12986[] = {TX(891), made(SHAPE(130), {Value(0.6), Value(7.0)})}; call(G.beastBy_913, undefined, t12986, uint32_t(2)); })}; call(P14_11535, undefined, t12985, uint32_t(4)); });
(void)({ const Value t12987[] = {TX(892), Value(0.0), made(SHAPE(164), {JP_11543, listed({TX(49), TX(643)}), Value(3.4), Value(true), Value(1.0)}), ({ const Value t12988[] = {listed({TX(670), TX(893), TX(660), TX(699)}), listed({listed({TX(656), Value(14.0), Value(24.0), made(SHAPE(91), {TX(813), TX(894), Value((-24.0))})}), listed({TX(47), Value(2.0), Value(3.0)}), listed({TX(655), Value(3.0), Value(5.0), made(SHAPE(92), {TX(606)})})}), made(SHAPE(96), {TX(668)})}; call(G.steps_912, undefined, t12988, uint32_t(3)); })}; call(P14_11535, undefined, t12987, uint32_t(4)); });
(void)({ const Value t12989[] = {TX(895), Value(0.0), made(SHAPE(165), {JP_11543, listed({TX(650), TX(643), TX(659)}), TX(18), Value(3.4), Value(false)}), Value(function(w1013, "", 1, {}, 0))}; call(P14_11535, undefined, t12989, uint32_t(4)); });
(void)({ const Value t12990[] = {TX(896), Value(0.0), made(SHAPE(166), {MO_11544, listed({TX(659), TX(650), TX(49)}), Value(1.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1014, "", 1, {moonhop_11545}, 0))}; call(P14_11535, undefined, t12990, uint32_t(4)); });
(void)({ const Value t12991[] = {TX(897), Value(1.0), made(SHAPE(167), {MO_11544, TX(650), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1015, "", 1, {}, 0))}; call(P14_11535, undefined, t12991, uint32_t(4)); });
(void)({ const Value t12992[] = {TX(898), Value(1.0), made(SHAPE(167), {MO_11544, TX(650), Value(4.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1016, "", 1, {}, 0))}; call(P14_11535, undefined, t12992, uint32_t(4)); });
(void)({ const Value t12993[] = {TX(899), Value(0.0), made(SHAPE(167), {MO_11544, listed({TX(650), TX(659), TX(643)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), ({ const Value t12994[] = {TX(653), listed({listed({TX(770), Value(4.0), Value(7.0)}), listed({TX(900), Value(4.0), Value(6.0), made(SHAPE(92), {TX(235)})}), listed({TX(901), Value(4.0), Value(6.0), made(SHAPE(92), {TX(674)})}), listed({TX(452), Value(2.0), Value(3.0)})}), made(SHAPE(168), {made(SHAPE(169), {Value(0.8)})})}; call(G.steps_912, undefined, t12994, uint32_t(3)); })}; call(P14_11535, undefined, t12993, uint32_t(4)); });
(void)({ const Value t12995[] = {TX(902), Value(0.0), made(SHAPE(167), {MO_11544, listed({TX(49), TX(659)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1017, "", 1, {}, 0))}; call(P14_11535, undefined, t12995, uint32_t(4)); });
return undefined;
}
// function 28167
Value w844(const Call& c) { (void)c;     Value a2_11606 = c[0]; 
return ({ const Value t13404 = a2_11606; ({ const Value t13405[] = {Value(1.0)}; invoke(t13404, NM(892), SITE(8518), t13405, uint32_t(1)); }); });
}
// function 28495
static Sleeper g906(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11726 = c[0]; 
(void)(co_await Each{({ const Value t14118 = ({ const Value t14117[] = {TX(978), made(SHAPE(103), {(equal(get(get(S37_11726, NM(907), SITE(8996)), NM(62), SITE(8997)), TX(12)) ? listed({TX(980)}) : listed({TX(981)}))})}; call(G.roofBird_914, undefined, t14117, uint32_t(2)); }); ({ const Value t14119[] = {S37_11726}; call(t14118, undefined, t14119, uint32_t(1)); }); })});
co_return undefined;
}
Value w906(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g906(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28809
Value w959(const Call& c) { (void)c;     Value S37_11838 = c[0]; 
return ({ Obj* t14753 = object(3); copyInto(t14753, ({ const Value t14754 = S37_11838; ({ const Value t14755[] = {TX(699)}; invoke(t14754, NM(877), SITE(9456), t14755, uint32_t(1)); }); })); t14753->put(NM(115), Value(4.0)); t14753->put(NM(116), ({ const Value t14756 = S37_11838; ({ const Value t14757[] = {TX(819), TX(921), TX(818)}; invoke(t14756, NM(887), SITE(9457), t14757, uint32_t(3)); }); })); Value{t14753}; });
}
// function 29892
static Sleeper g1105(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12160 = c.fn->held_()[0]; const Value b_12163 = c.fn->held_()[1]; const Value x_12165 = c.fn->held_()[2]; Box* i_12164 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t17152 = S37_12160; ({ const Value t17153[] = {Value(0.3)}; invoke(t17152, NM(822), SITE(11058), t17153, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17154 = b_12163; ({ const Value t17155[] = {add(x_12165, Value((truthy(double(i32(num(i_12164->v)) & i32(1.0))) ? 1.6 : (-1.6)))), get(G.Z_938, NM(79), SITE(11059)), made(SHAPE(179), {Value(true)})}; invoke(t17154, NM(886), SITE(11060), t17155, uint32_t(3)); }); })});
co_return undefined;
}
Value w1105(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1105(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29983
Value w1109(const Call& c) { (void)c;     Value a2_12181 = c[0]; 
(void)({ const Value t17414 = TX(1131); set(a2_12181, NM(10), t17414, SITE(11229)); t17414; });
(void)({ const Value t17415 = TX(365); set(a2_12181, NM(121), t17415, SITE(11230)); t17415; });
return undefined;
}
// function 30041
static Sleeper g1113(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value h4_12186 = c.fn->held_()[0]; const Value s2_12184 = c.fn->held_()[1]; const Value S37_12183 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t17502 = h4_12186; ({ const Value t17503[] = {(less(s2_12184, Value(0.0), 1) ? Value((num(element(get(S37_12183, NM(288), SITE(11291)), 0.0)) - 4.0)) : add(element(get(S37_12183, NM(288), SITE(11292)), 1.0), Value(4.0))), get(S37_12183, NM(74), SITE(11293)), made(SHAPE(169), {Value(4.4)})}; invoke(t17502, NM(886), SITE(11294), t17503, uint32_t(3)); }); })});
(void)({ const bool t17504 = true; set(h4_12186, NM(896), Value(t17504), SITE(11295)); t17504; });
co_return undefined;
}
Value w1113(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1113(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30686
static Sleeper g1191(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12364 = c[0]; 
Value l_12365 = ({ const Value t18698 = global(NM(126), SITE(12098)); ({ const Value t18699[] = {made(SHAPE(9), {({ const Value t18700 = S37_12364; ({ const Value t18701[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t18700, NM(887), SITE(12099), t18701, uint32_t(3)); }); })}), Value(function(w1192, "", 2, {S37_12364}, 2))}; invoke(t18698, NM(127), SITE(12100), t18699, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18702 = S37_12364; ({ Arr* t18703 = array(1); spread(t18703, ({ const Value t18704 = l_12365; ({ const Value t18705[] = {Value(function(w1193, "", 2, {}, 2))}; invoke(t18704, NM(41), SITE(12101), t18705, uint32_t(1)); }); })); const Value t18703r = invoke(t18702, NM(232), SITE(12102), t18703->a, uint32_t(t18703->n)); keep(t18703); t18703r; }); })});
(void)({ const Value t18706 = l_12365; ({ const Value t18707[] = {Value(function(w1194, "", 2, {}, 2))}; invoke(t18706, NM(12), SITE(12103), t18707, uint32_t(1)); }); });
{ double i_12372 = 0.0;
for (; (i_12372 < 3.0); (i_12372 = (i_12372 + 1.0))) {
{
(void)(co_await Each{({ const Value t18709 = S37_12364; ({ Arr* t18710 = array(1); spread(t18710, ({ const Value t18711 = l_12365; ({ const Value t18712[] = {Value(function(w1195, "", 2, {S37_12364}, 2))}; invoke(t18711, NM(41), SITE(12104), t18712, uint32_t(1)); }); })); const Value t18710r = invoke(t18709, NM(232), SITE(12105), t18710->a, uint32_t(t18710->n)); keep(t18710); t18710r; }); })});
}
} }
(void)(co_await Each{({ const Value t18713 = S37_12364; ({ Arr* t18714 = array(1); spread(t18714, ({ const Value t18715 = l_12365; ({ const Value t18716[] = {Value(function(w1196, "", 1, {}, 2))}; invoke(t18715, NM(41), SITE(12106), t18716, uint32_t(1)); }); })); const Value t18714r = invoke(t18713, NM(232), SITE(12107), t18714->a, uint32_t(t18714->n)); keep(t18714); t18714r; }); })});
co_return undefined;
}
Value w1191(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1191(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30845
Value w1218(const Call& c) { (void)c;   const Value b_12427 = c.fn->held_()[0];  Value a2_12433 = c[0]; Value i_12434 = c[1]; 
(void)({ Value t19124 = element(b_12427, i_12434); ({ const Value t19123 = ({ Value t19122 = get(a2_12433, NM(0), SITE(12360)); add(t19122, Value((num(get(a2_12433, NM(85), SITE(12361))) * 0.5))); }); set(t19124, NM(0), t19123, SITE(12362)); t19123; }); });
(void)({ Value t19126 = element(b_12427, i_12434); ({ const Value t19125 = get(a2_12433, NM(85), SITE(12363)); set(t19126, NM(85), t19125, SITE(12364)); t19125; }); });
return undefined;
}
// function 31439
Value w1280(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12631 = c.fn->held_()[0];  Value a2_12634 = c[0]; Value i_12635 = c[1]; 
return ({ const Value t20442 = a2_12634; ({ const Value t20443[] = {add(Value((num(get(S37_12631, NM(0), SITE(13210))) - 2.0)), i_12635), ({ Value t20444 = get(S37_12631, NM(74), SITE(13211)); add(t20444, Value(((num(i_12635) - 1.0) * 0.12))); }), G.slow_932}; invoke(t20442, NM(886), SITE(13212), t20443, uint32_t(3)); }); });
}
// oil 31737
static Sleeper g1309(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12728 = c[0]; Value a2_12729 = c[1]; Value car3_12730 = c[2]; 
(void)({ const Value t20952 = S37_12728; ({ const Value t20953[] = {TX(1090), Value((-18.0)), a2_12729}; invoke(t20952, NM(870), SITE(13553), t20953, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20954 = a2_12729; ({ const Value t20955[] = {TX(1091), ({ const Value t20956 = S37_12728; ({ const Value t20957[] = {Value(4.0), Value(9.0)}; invoke(t20956, NM(86), SITE(13554), t20957, uint32_t(2)); }); }), made(SHAPE(171), {Value((-1.0))})}; invoke(t20954, NM(890), SITE(13555), t20955, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20958 = a2_12729; ({ const Value t20959[] = {TX(47), Value(2.0), made(SHAPE(92), {TX(762)})}; invoke(t20958, NM(890), SITE(13556), t20959, uint32_t(3)); }); })});
if (truthy(({ const Value t20960 = S37_12728; ({ const Value t20961[] = {Value(0.4)}; invoke(t20960, NM(571), SITE(13557), t20961, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20962 = a2_12729; ({ const Value t20963[] = {TX(969), Value(2.0)}; invoke(t20962, NM(890), SITE(13558), t20963, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1309(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1309(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33147
static Sleeper g1353(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12870 = c[0]; 
Value r_12871 = ({ const Value t21863 = S37_12870; ({ const Value t21864[] = {TX(1260), Value((num(element(get(S37_12870, NM(288), SITE(14133)), 0.0)) - 2.0)), get(S37_12870, NM(74), SITE(14134)), made(SHAPE(171), {Value(1.0)})}; invoke(t21863, NM(895), SITE(14135), t21864, uint32_t(4)); }); }); Value a2_12872 = ({ const Value t21865 = S37_12870; ({ const Value t21866[] = {TX(665), TX(32)}; invoke(t21865, NM(888), SITE(14136), t21866, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21867 = S37_12870; ({ const Value t21868[] = {({ const Value t21869 = S37_12870; ({ const Value t21870[] = {r_12871, Value((num(get(S37_12870, NM(0), SITE(14137))) - 0.6)), Value(1.4)}; invoke(t21869, NM(937), SITE(14138), t21870, uint32_t(3)); }); }), ({ const Value t21871 = a2_12872; ({ const Value t21872[] = {add(get(S37_12870, NM(0), SITE(14139)), Value(0.4)), get(S37_12870, NM(74), SITE(14140))}; invoke(t21871, NM(886), SITE(14141), t21872, uint32_t(2)); }); })}; invoke(t21867, NM(232), SITE(14142), t21868, uint32_t(2)); }); })});
(void)({ const double t21873 = (-1.0); set(a2_12872, NM(85), Value(t21873), SITE(14143)); t21873; });
(void)(co_await Each{({ const Value t21874 = a2_12872; ({ const Value t21875[] = {TX(769), Value(1.6)}; invoke(t21874, NM(890), SITE(14144), t21875, uint32_t(2)); }); })});
(void)({ const Value t21876 = TX(235); set(a2_12872, NM(10), t21876, SITE(14145)); t21876; });
(void)(co_await Each{({ const Value t21877 = a2_12872; ({ const Value t21878[] = {TX(166), Value(2.4)}; invoke(t21877, NM(890), SITE(14146), t21878, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21879 = a2_12872; ({ const Value t21880[] = {({ const Value t21881 = S37_12870; ({ const Value t21882[] = {TX(797), TX(940), TX(889)}; invoke(t21881, NM(887), SITE(14147), t21882, uint32_t(3)); }); }), Value(1.6)}; invoke(t21879, NM(890), SITE(14148), t21880, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21883 = S37_12870; ({ const Value t21884[] = {({ const Value t21885 = S37_12870; ({ const Value t21886[] = {r_12871, Value((num(element(get(S37_12870, NM(288), SITE(14149)), 0.0)) - 3.0)), Value(1.4)}; invoke(t21885, NM(937), SITE(14150), t21886, uint32_t(3)); }); }), ({ const Value t21887 = a2_12872; ({ const Value t21888[] = {Value(1.0), made(SHAPE(192), {Value(true)})}; invoke(t21887, NM(892), SITE(14151), t21888, uint32_t(2)); }); })}; invoke(t21883, NM(232), SITE(14152), t21884, uint32_t(2)); }); })});
(void)({ const bool t21889 = true; set(r_12871, NM(896), Value(t21889), SITE(14153)); t21889; });
co_return undefined;
}
Value w1353(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1353(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shadow 34602
Value f1410(Value K_13110, Value x_13111, Value y_13112, double w_13113) { Globals& G = *now_; 
if ((less(get(get(K_13110, NM(190), SITE(14612)), NM(222), SITE(14613)), Value(0.05), 1) && !truthy(get(K_13110, NM(838), SITE(14614))))) {
(void)({ Value t22554 = get(K_13110, NM(99), SITE(14615)); Value t22555 = ({ const Value t22553[] = {Value(1.1), Value((w_13113 * 0.09))}; call(G.max8_974, undefined, t22553, uint32_t(2)); }); Value t22556 = Value(function(w1411, "", 1, {K_13110}, 2)); f57(t22554, x_13111, y_13112, w_13113, t22555, t22556, (0.28 * num(get(get(K_13110, NM(190), SITE(14616)), NM(222), SITE(14617))))); });
}
return undefined;
}
// vent 38126
Value f1477(Value c2_13709, Value q2_13710, Value A3_13711, Value sun_13712, bool fine_13713) { 
const Value t23937 = listOf(get(q2_13710, NM(169), SITE(15692))); Value x02_13714 = element(t23937, 0.0); Value y02_13715 = element(t23937, 1.0); Value x12_13716 = element(t23937, 2.0); Value y12_13717 = element(t23937, 3.0); double w_13718 = (num(x12_13716) - num(x02_13714)); double h4_13719 = (num(y12_13717) - num(y02_13715)); double a2_13720 = ((num(({ const Value t23938 = get(q2_13710, NM(100), SITE(15693)); truthy(t23938) ? t23938 : Value(0.0); })) * M_PI) / 180.0); double ux_13721 = std::cos(a2_13720); double uy_13722 = std::sin(a2_13720); double r_13723 = (((std::fabs(ux_13721) * w_13718) + (std::fabs(uy_13722) * h4_13719)) / 2.0); double X_13724 = (num(add(x02_13714, x12_13716)) / 2.0); double Y_13725 = (num(add(y02_13715, y12_13717)) / 2.0);
(void)({ const Value t23939 = c2_13709; invoke(t23939, NM(54), SITE(15694), nullptr, uint32_t(0)); });
(void)({ const Value t23940 = A3_13711; set(c2_13709, NM(151), t23940, SITE(15695)); t23940; });
if (equal(get(q2_13710, NM(9), SITE(15696)), TX(1342))) {
{
Value g2_13732 = ({ const Value t23941 = c2_13709; ({ const Value t23942[] = {Value((X_13724 - (ux_13721 * r_13723))), Value((Y_13725 - (uy_13722 * r_13723))), Value((X_13724 + (ux_13721 * r_13723))), Value((Y_13725 + (uy_13722 * r_13723)))}; invoke(t23941, NM(225), SITE(15697), t23942, uint32_t(4)); }); });
(void)({ const Value t23943 = g2_13732; ({ const Value t23944[] = {Value(0.0), f1478(Value(0.0))}; invoke(t23943, NM(226), SITE(15698), t23944, uint32_t(2)); }); });
(void)({ const Value t23945 = g2_13732; ({ const Value t23946[] = {Value(0.5), f1478(Value(0.22))}; invoke(t23945, NM(226), SITE(15699), t23946, uint32_t(2)); }); });
(void)({ const Value t23947 = g2_13732; ({ const Value t23948[] = {Value(1.0), f1478(get(q2_13710, NM(107), SITE(15700)))}; invoke(t23947, NM(226), SITE(15701), t23948, uint32_t(2)); }); });
(void)({ const Value t23949 = g2_13732; set(c2_13709, NM(49), t23949, SITE(15702)); t23949; });
(void)({ const Value t23950 = c2_13709; ({ const Value t23951[] = {get(q2_13710, NM(571), SITE(15703))}; invoke(t23950, NM(134), SITE(15704), t23951, uint32_t(1)); }); });
(void)({ const Value t23952 = c2_13709; invoke(t23952, NM(61), SITE(15705), nullptr, uint32_t(0)); });
return undefined;
}
}
Value g_13727 = (equal(get(q2_13710, NM(9), SITE(15708)), TX(1343)) ? ({ const Value t23953 = c2_13709; ({ const Value t23954[] = {Value((X_13724 - (ux_13721 * r_13723))), Value((Y_13725 - (uy_13722 * r_13723))), Value((X_13724 + (ux_13721 * r_13723))), Value((Y_13725 + (uy_13722 * r_13723)))}; invoke(t23953, NM(225), SITE(15706), t23954, uint32_t(4)); }); }) : ({ const Value t23955 = c2_13709; ({ const Value t23956[] = {Value(0.0), y12_13717, Value(0.0), y02_13715}; invoke(t23955, NM(225), SITE(15707), t23956, uint32_t(4)); }); }));
if (equal(get(q2_13710, NM(9), SITE(15709)), TX(1343))) {
{
Value m3_13733 = get(q2_13710, NM(191), SITE(15710));
(void)({ const Value t23957 = g_13727; ({ const Value t23958[] = {Value(0.0), f1478(Value(((fine_13713 ? 0.1 : 0.3) * num(m3_13733))))}; invoke(t23957, NM(226), SITE(15711), t23958, uint32_t(2)); }); });
(void)({ const Value t23959 = g_13727; ({ const Value t23960[] = {Value((num(get(q2_13710, NM(107), SITE(15712))) * 0.55)), f1478(Value(((fine_13713 ? 0.34 : 0.5) * num(m3_13733))))}; invoke(t23959, NM(226), SITE(15713), t23960, uint32_t(2)); }); });
(void)({ const Value t23961 = g_13727; ({ const Value t23962[] = {Value((num(get(q2_13710, NM(107), SITE(15714))) * 0.9)), f1478(Value((0.72 * num(m3_13733))))}; invoke(t23961, NM(226), SITE(15715), t23962, uint32_t(2)); }); });
(void)({ const Value t23963 = g_13727; ({ const Value t23964[] = {({ Value t23965 = get(q2_13710, NM(107), SITE(15716)); add(t23965, Value(((1.0 - num(get(q2_13710, NM(107), SITE(15717)))) * 0.25))); }), f1478(Value((0.96 * num(m3_13733))))}; invoke(t23963, NM(226), SITE(15718), t23964, uint32_t(2)); }); });
(void)({ const Value t23966 = g_13727; ({ const Value t23967[] = {Value(1.0), f1478(m3_13733)}; invoke(t23966, NM(226), SITE(15719), t23967, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t23968 = g_13727; ({ const Value t23969[] = {Value(0.0), f1478(Value(1.0))}; invoke(t23968, NM(226), SITE(15720), t23969, uint32_t(2)); }); });
(void)({ const Value t23970 = g_13727; ({ const Value t23971[] = {Value(0.6), f1478(Value(0.97))}; invoke(t23970, NM(226), SITE(15721), t23971, uint32_t(2)); }); });
(void)({ const Value t23972 = g_13727; ({ const Value t23973[] = {Value(1.0), f1478(Value((fine_13713 ? 0.9 : 0.97)))}; invoke(t23972, NM(226), SITE(15722), t23973, uint32_t(2)); }); });
}
}
(void)({ const Value t23974 = g_13727; set(c2_13709, NM(49), t23974, SITE(15723)); t23974; });
(void)({ const Value t23975 = c2_13709; ({ const Value t23976[] = {get(q2_13710, NM(571), SITE(15724))}; invoke(t23975, NM(134), SITE(15725), t23976, uint32_t(1)); }); });
if (!fine_13713) {
{
(void)({ const Value t23977 = c2_13709; invoke(t23977, NM(61), SITE(15726), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t23978 = c2_13709; invoke(t23978, NM(54), SITE(15727), nullptr, uint32_t(0)); });
(void)({ const Value t23979 = c2_13709; ({ const Value t23980[] = {get(q2_13710, NM(571), SITE(15728))}; invoke(t23979, NM(254), SITE(15729), t23980, uint32_t(1)); }); });
Value t_13729 = get(q2_13710, NM(93), SITE(15730));
if (equal(get(q2_13710, NM(9), SITE(15731)), TX(1344))) {
{
{ double n3_13738 = 0.0;
for (; ({ double t23982 = n3_13738; less(Value(t23982), get(q2_13710, NM(86), SITE(15732)), 0); }); (n3_13738 = (n3_13738 + 1.0))) {
{
Value y_13739 = add(y02_13715, Value(({ double t23983 = (h4_13719 * (n3_13738 + 0.5)); (t23983 / num(get(q2_13710, NM(86), SITE(15733)))); }))); double z_13740 = Jmin(num(t_13729), ((h4_13719 / num(get(q2_13710, NM(86), SITE(15734)))) * 0.5)); Value b_13741 = ({ const Value t23984 = c2_13709; ({ const Value t23985[] = {Value(0.0), add(y_13739, Value((z_13740 / 2.0))), Value(0.0), Value((num(y_13739) - (z_13740 / 2.0)))}; invoke(t23984, NM(225), SITE(15735), t23985, uint32_t(4)); }); });
(void)({ const Value t23986 = b_13741; ({ const Value t23987[] = {Value(0.0), TX(1345)}; invoke(t23986, NM(226), SITE(15736), t23987, uint32_t(2)); }); });
(void)({ const Value t23988 = b_13741; ({ const Value t23989[] = {Value(0.3), TX(1346)}; invoke(t23988, NM(226), SITE(15737), t23989, uint32_t(2)); }); });
(void)({ const Value t23990 = b_13741; ({ const Value t23991[] = {Value(1.0), TX(1347)}; invoke(t23990, NM(226), SITE(15738), t23991, uint32_t(2)); }); });
(void)({ const Value t23992 = b_13741; set(c2_13709, NM(49), t23992, SITE(15739)); t23992; });
(void)({ const Value t23993 = c2_13709; ({ const Value t23994[] = {Value((num(x02_13714) - 1.0)), Value((num(y_13739) - (z_13740 / 2.0))), Value((w_13718 + 2.0)), Value(z_13740)}; invoke(t23993, NM(235), SITE(15740), t23994, uint32_t(4)); }); });
}
} }
(void)({ double t23995 = ((-num(t_13729)) * 0.8); f1479(0.0, t23995, f1478(Value(0.6)), MISSING, c2_13709, A3_13711, q2_13710); });
}
} else {
if (equal(get(q2_13710, NM(9), SITE(15741)), TX(1343))) {
{
(void)({ double t23996 = ((-num(t_13729)) * 1.5); f1479(0.0, t23996, f1478(Value(0.2)), MISSING, c2_13709, A3_13711, q2_13710); });
(void)({ double t23997 = ((-num(t_13729)) * 0.8); f1479(0.0, t23997, f1478(Value(0.42)), MISSING, c2_13709, A3_13711, q2_13710); });
Value s2_13742 = ({ const Value t23998 = c2_13709; ({ const Value t23999[] = {Value((X_13724 - (ux_13721 * r_13723))), Value((Y_13725 - (uy_13722 * r_13723))), Value((X_13724 + (ux_13721 * r_13723))), Value((Y_13725 + (uy_13722 * r_13723)))}; invoke(t23998, NM(225), SITE(15742), t23999, uint32_t(4)); }); });
(void)({ const Value t24000 = s2_13742; ({ const Value t24001[] = {Value(0.0), glue({TX(73), sun_13712, TX(1348)})}; invoke(t24000, NM(226), SITE(15743), t24001, uint32_t(2)); }); });
(void)({ const Value t24002 = s2_13742; ({ const Value t24003[] = {Value((num(get(q2_13710, NM(107), SITE(15744))) * 0.7)), glue({TX(73), sun_13712, TX(1349)})}; invoke(t24002, NM(226), SITE(15745), t24003, uint32_t(2)); }); });
(void)({ const Value t24004 = s2_13742; ({ const Value t24005[] = {Value(Jmin(1.0, num(add(get(q2_13710, NM(107), SITE(15746)), Value(0.12))))), glue({TX(73), sun_13712, TX(1350)})}; invoke(t24004, NM(226), SITE(15747), t24005, uint32_t(2)); }); });
(void)({ const Value t24006 = s2_13742; ({ const Value t24007[] = {Value(1.0), glue({TX(73), sun_13712, TX(1351)})}; invoke(t24006, NM(226), SITE(15748), t24007, uint32_t(2)); }); });
(void)f1479(0.0, (num(t_13729) * 0.75), s2_13742, MISSING, c2_13709, A3_13711, q2_13710);
}
} else {
{
Value s2_13743 = ({ const Value t24008 = c2_13709; ({ const Value t24009[] = {Value(0.0), y12_13717, Value(0.0), y02_13715}; invoke(t24008, NM(225), SITE(15749), t24009, uint32_t(4)); }); });
(void)({ const Value t24010 = s2_13743; ({ const Value t24011[] = {Value(0.0), TX(1352)}; invoke(t24010, NM(226), SITE(15750), t24011, uint32_t(2)); }); });
(void)({ const Value t24012 = s2_13743; ({ const Value t24013[] = {Value(1.0), TX(1353)}; invoke(t24012, NM(226), SITE(15751), t24013, uint32_t(2)); }); });
(void)({ double t24014 = (num(t_13729) * 0.8); f1479(t24014, (num(t_13729) * 0.55), s2_13743, MISSING, c2_13709, A3_13711, q2_13710); });
(void)({ double t24015 = (num(t_13729) * 0.28); double t24016 = (num(t_13729) * 0.2); f1479(t24015, t24016, f1478(Value(0.35)), MISSING, c2_13709, A3_13711, q2_13710); });
}
}
}
(void)({ const Value t24017 = c2_13709; invoke(t24017, NM(61), SITE(15752), nullptr, uint32_t(0)); });
(void)({ const Value t24018 = c2_13709; invoke(t24018, NM(54), SITE(15753), nullptr, uint32_t(0)); });
(void)({ const Value t24019 = c2_13709; ({ const Value t24020[] = {get(q2_13710, NM(80), SITE(15754)), TX(194)}; invoke(t24019, NM(254), SITE(15755), t24020, uint32_t(2)); }); });
(void)({ const Value t24021 = TX(70); set(c2_13709, NM(129), t24021, SITE(15756)); t24021; });
Value e_13730 = ({ const Value t24022 = c2_13709; ({ const Value t24023[] = {Value(0.0), y12_13717, Value(0.0), y02_13715}; invoke(t24022, NM(225), SITE(15757), t24023, uint32_t(4)); }); });
(void)({ const Value t24024 = e_13730; ({ const Value t24025[] = {Value(0.0), f1478(Value(0.55))}; invoke(t24024, NM(226), SITE(15758), t24025, uint32_t(2)); }); });
(void)({ const Value t24026 = e_13730; ({ const Value t24027[] = {Value(0.35), f1478(Value(0.22))}; invoke(t24026, NM(226), SITE(15759), t24027, uint32_t(2)); }); });
(void)({ const Value t24028 = e_13730; ({ const Value t24029[] = {Value(0.6), glue({TX(73), sun_13712, TX(1350)})}; invoke(t24028, NM(226), SITE(15760), t24029, uint32_t(2)); }); });
(void)({ const Value t24030 = e_13730; ({ const Value t24031[] = {Value(1.0), glue({TX(73), sun_13712, TX(1354)})}; invoke(t24030, NM(226), SITE(15761), t24031, uint32_t(2)); }); });
(void)({ const Value t24032 = e_13730; set(c2_13709, NM(131), t24032, SITE(15762)); t24032; });
(void)({ const double t24033 = Jmin(1.1, (0.4 + (num(t_13729) * 0.5))); set(c2_13709, NM(135), Value(t24033), SITE(15763)); t24033; });
(void)({ const Value t24034 = c2_13709; ({ const Value t24035[] = {get(q2_13710, NM(571), SITE(15764))}; invoke(t24034, NM(136), SITE(15765), t24035, uint32_t(1)); }); });
(void)({ const Value t24036 = c2_13709; invoke(t24036, NM(61), SITE(15766), nullptr, uint32_t(0)); });
(void)({ const Value t24037 = c2_13709; invoke(t24037, NM(61), SITE(15767), nullptr, uint32_t(0)); });
return undefined;
}
// function 41292
Value w1559(const Call& c) { (void)c;     Value h4_14322 = c[0]; 
return h4_14322;
}
// function 43654
Value w1678(const Call& c) { (void)c;   const Value q2_15098 = c.fn->held_()[0];  Value v_15101 = c[0]; Value i_15102 = c[1]; 
return Value((num(v_15101) * num(element(get(q2_15098, NM(154), SITE(18140)), i_15102))));
}
// function 43941
Value w1739(const Call& c) { (void)c;     Value q2_15400 = c[0]; 
return Value(less(get(q2_15400, NM(480), SITE(18371)), Value(0.3), 1));
}
// halo 45860
Value f1803(Value K_16342, double a2_16343) { Globals& G = *now_; 
const Value t29339 = K_16342; needObject(t29339); Value c2_16344 = get(t29339, NM(99), SITE(19154)); Value css11_16345 = get(t29339, NM(188), SITE(19155)); Value L2_16346 = get(t29339, NM(190), SITE(19156)); Value yh_16347 = get(t29339, NM(574), SITE(19157)); Value f3_16348 = get(t29339, NM(154), SITE(19158)); Value sunX_16349 = get(t29339, NM(582), SITE(19159)); Value sunEl_16350 = get(t29339, NM(289), SITE(19160)); Value sky2_16351 = get(t29339, NM(287), SITE(19161)); Value w_16352 = get(t29339, NM(32), SITE(19162)); Value box10_16353 = get(t29339, NM(204), SITE(19163)); double on13_16354 = ({ double t29344 = ({ double t29342 = (a2_16343 * num(({ const Value t29340[] = {sunEl_16350, Value(2.0), Value(9.0)}; call(G.ease_28, undefined, t29340, uint32_t(3)); }))); (t29342 * (1.0 - num(({ const Value t29341[] = {sunEl_16350, Value(50.0), Value(62.0)}; call(G.ease_28, undefined, t29341, uint32_t(3)); })))); }); (t29344 * (1.0 - (0.4 * num(({ const Value t29343[] = {get(get(K_16342, NM(91), SITE(19164)), NM(159), SITE(19165)), Value(0.5), Value(1.0)}; call(G.ease_28, undefined, t29343, uint32_t(3)); }))))); });
if ((on13_16354 < 0.02)) {
return undefined;
}
double Y_16355 = (num(yh_16347) - (num(f3_16348) * std::tan(Jmin(1.2, num(get(get(sky2_16351, NM(222), SITE(19166)), NM(290), SITE(19167))))))); double R3_16356 = ({ double t29345 = (num(f3_16348) * std::tan((22.0 * G.RAD4_1233))); (t29345 * (1.0 + (0.1 * Jmin(1.0, num(get(get(sky2_16351, NM(222), SITE(19168)), NM(290), SITE(19169))))))); });
if (((({ Value t29346 = add(sunX_16349, Value((R3_16356 * 1.2))); less(t29346, get(box10_16353, NM(0), SITE(19170)), 0); }) || ({ double t29347 = (num(sunX_16349) - (R3_16356 * 1.2)); less(Value(t29347), add(get(box10_16353, NM(0), SITE(19171)), w_16352), 1); })) || less(Value((Y_16355 + (R3_16356 * 1.2))), get(box10_16353, NM(33), SITE(19172)), 0))) {
return undefined;
}
Value g_16357 = ({ const Value t29348 = c2_16344; ({ const Value t29349[] = {sunX_16349, Value(Y_16355), Value((R3_16356 * 0.62)), sunX_16349, Value(Y_16355), Value((R3_16356 * 1.3))}; invoke(t29348, NM(236), SITE(19173), t29349, uint32_t(6)); }); }); Value q2_16358 = ({ const Value t29350 = K_16342; ({ const Value t29351[] = {({ const Value t29352 = L2_16346; ({ const Value t29353[] = {Value(0.0), Value(25.0)}; invoke(t29352, NM(287), SITE(19174), t29353, uint32_t(2)); }); }), listed({Value(240.0), Value(238.0), Value(230.0)}), Value(0.62)}; invoke(t29350, NM(189), SITE(19175), t29351, uint32_t(3)); }); });
for (Walk t29354(listed({listed({Value(0.0), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.0)}), listed({Value(0.45), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.09)}), listed({Value(0.53), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.07)}), listed({Value(0.565), ({ const Value t29356 = K_16342; ({ const Value t29357[] = {q2_16358, listed({Value(226.0), Value(160.0), Value(130.0)}), Value(0.45)}; invoke(t29356, NM(189), SITE(19176), t29357, uint32_t(3)); }); }), Value(0.2)}), listed({Value(0.61), q2_16358, Value(0.24)}), listed({Value(0.68), q2_16358, Value(0.11)}), listed({Value(1.0), q2_16358, Value(0.0)})})); t29354.next();) { const Value t29355 = listOf(t29354.now()); Value u_16359 = element(t29355, 0.0); Value col_16360 = element(t29355, 1.0); Value v_16361 = element(t29355, 2.0);
(void)({ const Value t29358 = g_16357; ({ const Value t29359[] = {u_16359, ({ const Value t29360[] = {col_16360, Value((num(v_16361) * on13_16354))}; call(css11_16345, undefined, t29360, uint32_t(2)); })}; invoke(t29358, NM(226), SITE(19177), t29359, uint32_t(2)); }); });
}
(void)({ const Value t29361 = g_16357; set(c2_16344, NM(49), t29361, SITE(19178)); t29361; });
(void)({ const Value t29362 = c2_16344; invoke(t29362, NM(132), SITE(19179), nullptr, uint32_t(0)); });
(void)({ const Value t29363 = c2_16344; ({ const Value t29364[] = {sunX_16349, Value(Y_16355), Value((R3_16356 * 1.3)), Value(0.0), Value(G.TAU25_1232)}; invoke(t29363, NM(146), SITE(19180), t29364, uint32_t(5)); }); });
(void)({ const Value t29365 = c2_16344; ({ const Value t29366[] = {sunX_16349, Value(Y_16355), Value((R3_16356 * 0.62)), Value(G.TAU25_1232), Value(0.0), Value(true)}; invoke(t29365, NM(146), SITE(19181), t29366, uint32_t(6)); }); });
(void)({ const Value t29367 = c2_16344; invoke(t29367, NM(134), SITE(19182), nullptr, uint32_t(0)); });
return undefined;
}
// lowFog 45898
Value f1805(Value K_16396, Value was_16397, Value z_16398) { Globals& G = *now_; 
Value H5_16399 = ({ const Value t29428 = G.heavens2_1257; ({ const Value t29429[] = {get(K_16396, NM(90), SITE(19224))}; invoke(t29428, NM(147), SITE(19225), t29429, uint32_t(1)); }); }); Value R3_16400 = ({ Value t29431; t29431 = ({ const Value t29432 = H5_16399; if (t29432.none()) goto L29430; get(t29432, NM(65), SITE(19226)); }); L29430: t29431; });
if (!truthy(R3_16400)) {
return undefined;
}
if (less(get(R3_16400, NM(270), SITE(19227)), Value(0.02), 1)) {
(void)f1807(K_16396, H5_16399, get(R3_16400, NM(270), SITE(19228)), was_16397, z_16398);
}
Value a2_16401 = get(R3_16400, NM(1154), SITE(19229));
if (((less(a2_16401, Value(0.03), 0) || less(z_16398, Value(140.0), 0)) || less(was_16397, Value(8000.0), 1))) {
return undefined;
}
const Value t29433 = K_16396; needObject(t29433); Value c2_16402 = get(t29433, NM(99), SITE(19230)); Value box10_16403 = get(t29433, NM(204), SITE(19231)); Value right_16404 = get(t29433, NM(264), SITE(19232)); Value L2_16405 = get(t29433, NM(190), SITE(19233)); Value s2_16406 = get(t29433, NM(81), SITE(19234)); Value PX_16407 = get(t29433, NM(260), SITE(19235)); Value PY_16408 = get(t29433, NM(261), SITE(19236)); Value f3_16409 = get(t29433, NM(154), SITE(19237)); Value dz_16410 = get(t29433, NM(249), SITE(19238)); Value world_16411 = get(t29433, NM(90), SITE(19239)); Value land_16412 = get(t29433, NM(62), SITE(19240)); Value time_16413 = get(t29433, NM(94), SITE(19241)); Value here3_16414 = get(t29433, NM(91), SITE(19242)); double zz_16415 = std::sqrt((num(was_16397) * num(z_16398))); double m3_16416 = (num(f3_16409) / num(add(Value(zz_16415), dz_16410))); double G14_16417 = (190.0 + (zz_16415 * 0.55)); Value b_16418 = ({ const Value t29434[] = {s2_16406, Value(zz_16415)}; call(PX_16407, undefined, t29434, uint32_t(2)); }); double lo_16419 = (std::floor((num(add(s2_16406, Value(((num(get(box10_16403, NM(0), SITE(19243))) - num(b_16418)) / m3_16416)))) / G14_16417)) - 1.0); double hi_16420 = (std::ceil((num(add(s2_16406, Value(((num(right_16404) - num(b_16418)) / m3_16416)))) / G14_16417)) + 1.0);
{ Box* i_16421 = box(Value(lo_16419));
for (bool t29435 = false;; t29435 = true) { if (t29435) { i_16421 = box(i_16421->v); (i_16421->v = Value((num(i_16421->v) + 1.0)));
 } if (!less(i_16421->v, Value(hi_16420), 2)) break;
{
Value come_16423 = ({ const Value t29436[] = {Value((({ double t29437 = (num(a2_16401) * 1.15); (t29437 - num(f1806(0.0, H5_16399, i_16421, z_16398))); }) / 0.25))}; call(G.clamp_25, undefined, t29436, uint32_t(1)); });
if (less(come_16423, Value(0.0), 2)) {
continue;
}
Value id_16424 = glue({z_16398, TX(102), i_16421->v});
Value q2_16425 = ({ const Value t29438 = get(H5_16399, NM(1212), SITE(19244)); ({ const Value t29439[] = {id_16424}; invoke(t29438, NM(147), SITE(19245), t29439, uint32_t(1)); }); });
if (({ Value t29440 = q2_16425; equal(t29440, ({ 0.0; undefined; })); })) {
{
double X_16433 = (num(({ Value t29441 = i_16421->v; add(t29441, f1806(1.0, H5_16399, i_16421, z_16398)); })) * G14_16417); double d_16434 = (50.0 + (zz_16415 * 0.16)); Value y2_16435 = ({ const Value t29442 = land_16412; ({ const Value t29443[] = {Value(X_16433), Value(zz_16415)}; invoke(t29442, NM(6), SITE(19246), t29443, uint32_t(2)); }); }); double dip2_16436 = ((num(({ Value t29448 = ({ const Value t29444 = land_16412; ({ const Value t29445[] = {Value((X_16433 - d_16434)), Value(zz_16415)}; invoke(t29444, NM(6), SITE(19247), t29445, uint32_t(2)); }); }); add(t29448, ({ const Value t29446 = land_16412; ({ const Value t29447[] = {Value((X_16433 + d_16434)), Value(zz_16415)}; invoke(t29446, NM(6), SITE(19248), t29447, uint32_t(2)); }); })); })) / 2.0) - num(y2_16435));
(void)(q2_16425 = (less(y2_16435, Value(1.5), 0) ? listed({Value(X_16433), Value(Jmax(0.0, num(y2_16435))), Value(1.0)}) : ((dip2_16436 > (0.004 * zz_16415)) ? listed({Value(X_16433), y2_16435, ({ const Value t29449[] = {Value(dip2_16436), Value((0.004 * zz_16415)), Value((0.02 * zz_16415))}; call(G.ease_28, undefined, t29449, uint32_t(3)); })}) : (((std::fabs(dip2_16436) < (0.0025 * zz_16415)) && less(f1806(5.0, H5_16399, i_16421, z_16398), Value(0.4), 0)) ? listed({Value(X_16433), y2_16435, Value(0.8)}) : null))));
if (less(get(get(H5_16399, NM(1212), SITE(19249)), NM(148), SITE(19250)), Value(700.0), 1)) {
(void)({ const Value t29450 = get(H5_16399, NM(1212), SITE(19251)); invoke(t29450, NM(149), SITE(19252), nullptr, uint32_t(0)); });
}
(void)({ const Value t29451 = get(H5_16399, NM(1212), SITE(19253)); ({ const Value t29452[] = {id_16424, q2_16425}; invoke(t29451, NM(150), SITE(19254), t29452, uint32_t(2)); }); });
}
}
if (!truthy(q2_16425)) {
continue;
}
double W6_16426 = (((150.0 + (zz_16415 * 0.42)) * num(({ const Value t29453[] = {Value(0.7), Value(1.3), f1806(2.0, H5_16399, i_16421, z_16398)}; call(G.mix_26, undefined, t29453, uint32_t(3)); }))) * m3_16416); double T4_16427 = (W6_16426 * num(({ const Value t29454[] = {Value(0.11), Value(0.17), f1806(3.0, H5_16399, i_16421, z_16398)}; call(G.mix_26, undefined, t29454, uint32_t(3)); }))); Value x_16428 = ({ const Value t29455[] = {({ Value t29457 = element(q2_16425, 0.0); add(t29457, Value((std::sin(num(({ double t29456 = (num(time_16413) * 0.02); add(Value(t29456), i_16421->v); }))) * 12.0))); }), Value(zz_16415)}; call(PX_16407, undefined, t29455, uint32_t(2)); }); Value y_16429 = add(({ const Value t29458[] = {element(q2_16425, 1.0), Value(zz_16415)}; call(PY_16408, undefined, t29458, uint32_t(2)); }), Value((T4_16427 * 0.22)));
if ((({ Value t29459 = add(x_16428, Value((W6_16426 / 2.0))); less(t29459, get(box10_16403, NM(0), SITE(19255)), 0); }) || less(Value((num(x_16428) - (W6_16426 / 2.0))), right_16404, 1))) {
continue;
}
double e_16430 = (1.0 + Jmod(std::fabs(num(add(Value((num(i_16421->v) * 7.0)), z_16398))), 6.0)); Value k_16431 = ({ const Value t29460 = H5_16399; ({ const Value t29461[] = {Value((-e_16430)), TX(1588), Value(256.0), Value(48.0), Value(((e_16430 * 97.0) + 5.0)), ({ 0.0; undefined; }), Value(400.0), made(SHAPE(318), {L2_16405, K_16396, Value(0.0), Value(0.05), Value(0.0), Value(0.0), Value(0.0)}), Value(1.0)}; invoke(t29460, NM(147), SITE(19256), t29461, uint32_t(9)); }); });
if (!truthy(k_16431)) {
continue;
}
(void)({ const double t29468 = ({ double t29467 = ({ double t29464 = ({ double t29462 = (0.82 * num(come_16423)); (t29462 * num(element(q2_16425, 2.0))); }); (t29464 * num(({ const Value t29463[] = {Value((num(time_16413) - num(get(k_16431, NM(1209), SITE(19257))))), Value(0.0), Value(1.4)}; call(G.ease_28, undefined, t29463, uint32_t(3)); }))); }); (t29467 * (1.0 - num(({ const Value t29465[] = {({ const Value t29466 = get(here3_16414, NM(1154), SITE(19258)); truthy(t29466) ? t29466 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t29465, uint32_t(3)); })))); }); set(c2_16402, NM(151), Value(t29468), SITE(19259)); t29468; });
(void)({ const Value t29469 = c2_16402; ({ const Value t29470[] = {get(k_16431, NM(642), SITE(19260)), Value((num(x_16428) - (W6_16426 / 2.0))), Value((num(y_16429) - T4_16427)), Value(W6_16426), Value(T4_16427)}; invoke(t29469, NM(152), SITE(19261), t29470, uint32_t(5)); }); });
}
} }
(void)({ const double t29471 = 1.0; set(c2_16402, NM(151), Value(t29471), SITE(19262)); t29471; });
return undefined;
}
// field4 52030
Value f1989(Value X2_18277, Value z_18250, Value world_17095, Box* land_17111) { 
return (less(z_18250, Value(52.0), 0) ? ({ const Value t34713 = world_17095; ({ const Value t34714[] = {X2_18277}; invoke(t34713, NM(338), SITE(22366), t34714, uint32_t(1)); }); }) : ({ const Value t34715 = land_17111->v; ({ const Value t34716[] = {X2_18277, z_18250}; invoke(t34715, NM(6), SITE(22367), t34716, uint32_t(2)); }); }));
}
Value w1989(const Call& c) { (void)c; const Value z_18250 = c.fn->held_()[0]; const Value world_17095 = c.fn->held_()[1]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f1989(c[0], z_18250, world_17095, land_17111)); }
// PX 49875
Value f2094(Value X_19069, Value z_19070, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106) { 
return add(carX_17120->v, Value(({ double t36681 = ((num(X_19069) - num(s2_17116->v)) * num(f3_17114->v)); (t36681 / num(add(z_19070, dz_17106->v))); })));
}
Value w2094(const Call& c) { (void)c; Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2094(c[0], c[1], carX_17120, s2_17116, f3_17114, dz_17106)); }
// farAt 50366
Value f2137(Value X_19224, Value world_17095) { Globals& G = *now_; 
return ({ const Value t36930[] = {({ const Value t36931 = world_17095; ({ const Value t36932[] = {X_19224}; invoke(t36931, NM(87), SITE(23645), t36932, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t36930, uint32_t(1)); });
}
// gab 55212
Value f2231(double a2_19716, double w2_19717, double H5_19718, double R3_19719, Value wall4_19720, Value roof4_19721, Value wood4_19722, Value walls2_19702, Value dim6_19697, Value css11_19691, Value mixc12_19692, Value K_19685, Value o_19689, Value L2_19693, Value c2_19690, Value X_19699, Value Yb_19700, Value x_19686, Value m3_19688, Value y_19687) { 
(void)({ const Value t37696 = walls2_19702; ({ const Value t37697[] = {listed({Value(a2_19716), Value(w2_19717), Value(H5_19718), Value(R3_19719)})}; invoke(t37696, NM(5), SITE(24231), t37697, uint32_t(1)); }); });
(void)({ Value t37698 = listed({listed({Value(a2_19716), Value(0.0)}), listed({Value(a2_19716), Value(H5_19718)}), listed({Value((a2_19716 + (w2_19717 / 2.0))), Value((H5_19718 + R3_19719))}), listed({Value((a2_19716 + w2_19717)), Value(H5_19718)}), listed({Value((a2_19716 + w2_19717)), Value(0.0)})}); f2230(t37698, f2226(wall4_19720, css11_19691, mixc12_19692, K_19685, o_19689, L2_19693), c2_19690, X_19699, Yb_19700, x_19686, m3_19688, y_19687); });
if (truthy(wood4_19722)) {
(void)({ Value t37699 = listed({listed({Value(a2_19716), Value((H5_19718 * 0.45))}), listed({Value(a2_19716), Value(H5_19718)}), listed({Value((a2_19716 + (w2_19717 / 2.0))), Value((H5_19718 + R3_19719))}), listed({Value((a2_19716 + w2_19717)), Value(H5_19718)}), listed({Value((a2_19716 + w2_19717)), Value((H5_19718 * 0.45))})}); f2230(t37699, f2226(wood4_19722, css11_19691, mixc12_19692, K_19685, o_19689, L2_19693), c2_19690, X_19699, Yb_19700, x_19686, m3_19688, y_19687); });
}
(void)({ Value t37700 = listed({listed({Value((a2_19716 - 0.9)), Value((H5_19718 - 0.6))}), listed({Value((a2_19716 + (w2_19717 / 2.0))), Value(((H5_19718 + R3_19719) + 0.5))}), listed({Value(((a2_19716 + w2_19717) + 0.9)), Value((H5_19718 - 0.6))}), listed({Value((a2_19716 + (w2_19717 / 2.0))), Value(((H5_19718 + R3_19719) - 0.5))})}); f2230(t37700, f2227(roof4_19721, K_19685, dim6_19697, css11_19691, mixc12_19692, o_19689, L2_19693), c2_19690, X_19699, Yb_19700, x_19686, m3_19688, y_19687); });
return undefined;
}
// r 56918
Value f2263(double e_19909, Value sd_19892, Value n3_19879, Box* i_19899) { Globals& G = *now_; 
return ({ const Value t38079[] = {sd_19892, Value(((1700.0 + (num(n3_19879) * 20.0)) + e_19909)), i_19899->v}; call(G.hash_29, undefined, t38079, uint32_t(3)); });
}
// function 59081
Value w2374(const Call& c) { (void)c;   const double a2_20692 = num(c.fn->held_()[0]);  const Value t39719 = listOf(c[0]); Value x_20698 = element(t39719, 0.0); Value y_20699 = element(t39719, 1.0); 
return listed({Value((((2.0 * a2_20692) - num(x_20698)) + 0.0)), y_20699});
}
// corner 63538
Value f2408(Value K_20936, Value P14_20937, double a2_20938, double w_20939, double h4_20940, Value C3_20941, Value D9_20942, Value name_20943, Value s2_20944) { Globals& G = *now_; 
Value L2_20945 = get(K_20936, NM(190), SITE(25750));
(void)({ const Value t40189 = P14_20937; ({ const Value t40190[] = {Value(a2_20938), Value(0.0), Value(w_20939), Value(h4_20940), listed({Value(120.0), Value(62.0), Value(58.0)})}; invoke(t40189, NM(204), SITE(25751), t40190, uint32_t(5)); }); });
(void)({ const Value t40191 = P14_20937; ({ const Value t40192[] = {listed({listed({Value(a2_20938), Value(0.2)}), listed({Value(a2_20938), Value(3.8)}), listed({Value((a2_20938 + w_20939)), Value(3.8)}), listed({Value((a2_20938 + w_20939)), Value(0.2)})}), ({ const Value t40193 = K_20936; ({ const Value t40194[] = {({ const Value t40195 = K_20936; ({ const Value t40196[] = {({ const Value t40197 = L2_20945; ({ const Value t40198[] = {listed({Value(84.0), Value(66.0), Value(60.0)})}; invoke(t40197, NM(229), SITE(25752), t40198, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.85 * num(({ const Value t40199 = L2_20945; ({ const Value t40200[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t40199, NM(171), SITE(25753), t40200, uint32_t(4)); }); }))))}; invoke(t40195, NM(189), SITE(25754), t40196, uint32_t(3)); }); })}; invoke(t40193, NM(188), SITE(25755), t40194, uint32_t(1)); }); }), Value(false)}; invoke(t40191, NM(203), SITE(25756), t40192, uint32_t(3)); }); });
if (less(get(P14_20937, NM(191), SITE(25757)), Value(4.0), 1)) {
(void)({ const Value t40201[] = {K_20936, P14_20937, Value(function(w2409, "", 2, {s2_20944, Value(w_20939), Value(a2_20938)}, 2))}; call(G.alive_1366, undefined, t40201, uint32_t(3)); });
}
{ double e_20955 = 0.0;
for (; (e_20955 < 4.0); (e_20955 = (e_20955 + 1.0))) {
{
double y_20956 = (4.4 + ((e_20955 * (h4_20940 - 5.4)) / 4.0));
(void)({ const Value t40203 = P14_20937; ({ const Value t40204[] = {Value((a2_20938 - 0.3)), Value(y_20956), Value((w_20939 + 0.6)), Value(0.5), listed({Value(226.0), Value(196.0), Value(130.0)}), Value(false)}; invoke(t40203, NM(204), SITE(25758), t40204, uint32_t(6)); }); });
(void)({ const Value t40205[] = {K_20936, P14_20937, Value(a2_20938), Value((y_20956 + 0.25)), Value((a2_20938 + w_20939)), Value((y_20956 + 0.25)), Value(Jround((w_20939 * 1.2))), (truthy(double(i32(e_20955) & i32(1.0))) ? listed({Value(255.0), Value(150.0), Value(90.0)}) : listed({Value(255.0), Value(226.0), Value(150.0)})), Value((less(get(P14_20937, NM(191), SITE(25759)), Value(5.0), 1) ? 1.8 : 1.2)), Value((1.8 + (e_20955 * 0.3)))}; call(G.bulbs_1765, undefined, t40205, uint32_t(10)); });
}
} }
Value l_20946 = ({ const Value t40206[] = {Value(18.0), Value(function(w2410, "", 1, {Value(a2_20938), Value(w_20939), Value(h4_20940)}, 2))}; call(G.ring_1768, undefined, t40206, uint32_t(2)); });
(void)({ const Value t40207[] = {K_20936, P14_20937, listed({l_20946}), D9_20942, Value(1.8)}; call(G.tube3_1571, undefined, t40207, uint32_t(5)); });
{
double g_20958 = Jmin(2.6, ((w_20939 / num(lengthOf(name_20943, SITE(25760)))) * 1.5)); double b_20959 = (((num(lengthOf(name_20943, SITE(25761))) * g_20958) * 0.44) + 1.6);
(void)({ const Value t40208 = P14_20937; ({ const Value t40209[] = {Value(((a2_20938 + (w_20939 / 2.0)) - (b_20959 / 2.0))), Value(((h4_20940 * 0.62) - (g_20958 * 0.3))), Value(b_20959), Value((g_20958 * 1.42)), listed({Value(54.0), Value(42.0), Value(54.0)})}; invoke(t40208, NM(204), SITE(25762), t40209, uint32_t(5)); }); });
(void)({ const Value t40210[] = {K_20936, P14_20937, name_20943, Value((a2_20938 + (w_20939 / 2.0))), Value((h4_20940 * 0.62)), Value(g_20958), C3_20941, ({ const Value t40211[] = {K_20936, s2_20944}; call(G.flick_1573, undefined, t40211, uint32_t(2)); })}; call(G.word_1766, undefined, t40210, uint32_t(8)); });
}
(void)({ const Value t40212[] = {K_20936, P14_20937, Value(function(w2411, "", 2, {Value(a2_20938), Value(h4_20940), Value(w_20939), C3_20941}, 2))}; call(G.alive_1366, undefined, t40212, uint32_t(3)); });
return undefined;
}
// tint4 64717
Value f2465(Value q2_21322, Value K_21312) { 
return ({ const Value t41065 = K_21312; ({ const Value t41066[] = {({ const Value t41067 = K_21312; ({ const Value t41068[] = {({ const Value t41069 = get(K_21312, NM(190), SITE(26295)); ({ const Value t41070[] = {({ const Value t41071 = K_21312; ({ const Value t41072[] = {q2_21322}; invoke(t41071, NM(1440), SITE(26296), t41072, uint32_t(1)); }); })}; invoke(t41069, NM(229), SITE(26297), t41070, uint32_t(1)); }); }), get(get(K_21312, NM(190), SITE(26298)), NM(62), SITE(26299)), Value(0.15)}; invoke(t41067, NM(189), SITE(26300), t41068, uint32_t(3)); }); })}; invoke(t41065, NM(188), SITE(26301), t41066, uint32_t(1)); }); });
}
Value w2465(const Call& c) { (void)c; const Value K_21312 = c.fn->held_()[0]; return Value(f2465(c[0], K_21312)); }
// r 70001
Value f2639(Value e_22718, Value sd_22697, Value z_22685, Box* i_22709) { Globals& G = *now_; 
return ({ const Value t43975[] = {sd_22697, add(add(Value(2310.0), z_22685), e_22718), i_22709->v}; call(G.hash_29, undefined, t43975, uint32_t(3)); });
}
Value w2639(const Call& c) { (void)c; const Value sd_22697 = c.fn->held_()[0]; const Value z_22685 = c.fn->held_()[1]; Box* i_22709 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2639(c[0], sd_22697, z_22685, i_22709)); }
// top2 70435
double f2676(Value X_23066, Value PY_23044, Value world_23042, double z_23048, double m3_23049) { Globals& G = *now_; 
return ({ Value t44868 = ({ const Value t44865[] = {({ const Value t44866 = world_23042; ({ const Value t44867[] = {X_23066}; invoke(t44866, NM(338), SITE(28549), t44867, uint32_t(1)); }); }), Value(z_23048)}; call(PY_23044, undefined, t44865, uint32_t(2)); }); (num(t44868) - (G.DECK_2008 * m3_23049)); });
}
// domes 76111
Value f2753(Value K_23747, Value n3_23748, Value z_23749, Value i0_23750, Value N8_23751, Value x02_23752, Value dx_23753, Value SP_23754, Value Y_23755) { Globals& G = *now_; 
const Value t46165 = K_23747; needObject(t46165); Value c2_23756 = get(t46165, NM(99), SITE(29299)); Value css11_23757 = get(t46165, NM(188), SITE(29300)); Value L2_23758 = get(t46165, NM(190), SITE(29301)); Value f3_23759 = get(t46165, NM(154), SITE(29302)); Value dz_23760 = get(t46165, NM(249), SITE(29303)); Value world_23761 = get(t46165, NM(90), SITE(29304)); Value land_23762 = get(t46165, NM(62), SITE(29305)); double m3_23763 = (num(f3_23759) / num(add(z_23749, dz_23760))); Value G14_23764 = element(G.DOME_2180, z_23749); Value col_23765 = ({ const Value t46166 = K_23747; ({ const Value t46167[] = {z_23749, ({ const Value t46168 = L2_23758; ({ const Value t46169[] = {listed({Value(96.0), Value(112.0), Value(74.0)})}; invoke(t46168, NM(229), SITE(29306), t46169, uint32_t(1)); }); })}; invoke(t46166, NM(248), SITE(29307), t46167, uint32_t(2)); }); }); double a2_23766 = (std::floor(((num(i0_23750) * num(dx_23753)) / num(G14_23764))) - 1.0); double b_23767 = (std::ceil(((num(add(i0_23750, N8_23751)) * num(dx_23753)) / num(G14_23764))) + 1.0);
(void)({ const double t46170 = 0.8; set(c2_23756, NM(135), Value(t46170), SITE(29308)); t46170; });
{ Box* i_23768 = box(Value(a2_23766));
for (bool t46171 = false;; t46171 = true) { if (t46171) { i_23768 = box(i_23768->v); (i_23768->v = Value((num(i_23768->v) + 1.0)));
 } if (!less(i_23768->v, Value(b_23767), 2)) break;
{

if (less(f2754(0.0, world_23761, n3_23748, i_23768), Value(0.52), 1)) {
continue;
}
double X_23770 = (num(({ Value t46172 = i_23768->v; add(t46172, f2754(1.0, world_23761, n3_23748, i_23768)); })) * num(G14_23764));
if (less(({ const Value t46173[] = {K_23747, Value(X_23770), TX(1903)}; call(G.share3_2178, undefined, t46173, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double W6_23771 = (num(G14_23764) * (0.16 + (0.26 * num(f2754(2.0, world_23761, n3_23748, i_23768))))); double H5_23772 = (less(z_23749, Value(1000.0), 1) ? 17.0 : (9.0 + (6.0 * num(f2754(3.0, world_23761, n3_23748, i_23768))))); double k_23773 = Jmax(10.0, Jround(((W6_23771 * 2.0) / 5.0))); Value y_23774 = add(({ const Value t46174 = K_23747; ({ const Value t46175[] = {({ Value t46178 = get(element(get(land_23762, NM(573), SITE(29309)), n3_23748), NM(155), SITE(29310)); element(t46178, ({ const Value t46176 = land_23762; ({ const Value t46177[] = {n3_23748, f3_23759, Value(Jround((X_23770 / num(dx_23753))))}; invoke(t46176, NM(1345), SITE(29311), t46177, uint32_t(3)); }); })); }), z_23749}; invoke(t46174, NM(261), SITE(29312), t46175, uint32_t(2)); }); }), Value(1.0));
if ((({ Value t46181 = ({ const Value t46179 = K_23747; ({ const Value t46180[] = {Value((X_23770 + W6_23771)), z_23749}; invoke(t46179, NM(260), SITE(29313), t46180, uint32_t(2)); }); }); less(t46181, get(get(K_23747, NM(204), SITE(29314)), NM(0), SITE(29315)), 0); }) || ({ Value t46184 = ({ const Value t46182 = K_23747; ({ const Value t46183[] = {Value((X_23770 - W6_23771)), z_23749}; invoke(t46182, NM(260), SITE(29316), t46183, uint32_t(2)); }); }); less(t46184, get(K_23747, NM(264), SITE(29317)), 1); }))) {
continue;
}
(void)({ const Value t46185 = c2_23756; invoke(t46185, NM(132), SITE(29318), nullptr, uint32_t(0)); });
(void)({ const Value t46186 = c2_23756; ({ const Value t46187[] = {({ const Value t46188 = K_23747; ({ const Value t46189[] = {Value((X_23770 - W6_23771)), z_23749}; invoke(t46188, NM(260), SITE(29319), t46189, uint32_t(2)); }); }), y_23774}; invoke(t46186, NM(139), SITE(29320), t46187, uint32_t(2)); }); });
{ double e_23776 = 0.0;
for (; (e_23776 <= k_23773); (e_23776 = (e_23776 + 1.0))) {
{
double u_23777 = (((e_23776 / k_23773) * 2.0) - 1.0); double h4_23778 = ({ double t46192 = ((H5_23772 * (1.0 - ((u_23777 * u_23777) * 0.82))) * (0.72 + (0.28 * num(({ const Value t46191[] = {i_23768->v, Value(e_23776), n3_23748}; call(G.hash_29, undefined, t46191, uint32_t(3)); }))))); (t46192 * (truthy(double(i32(e_23776) & i32(1.0))) ? 1.0 : 0.86)); });
(void)({ const Value t46193 = c2_23756; ({ const Value t46194[] = {({ const Value t46195 = K_23747; ({ const Value t46196[] = {Value((X_23770 + (u_23777 * W6_23771))), z_23749}; invoke(t46195, NM(260), SITE(29321), t46196, uint32_t(2)); }); }), Value((num(y_23774) - (h4_23778 * m3_23763)))}; invoke(t46193, NM(138), SITE(29322), t46194, uint32_t(2)); }); });
}
} }
(void)({ const Value t46197 = c2_23756; ({ const Value t46198[] = {({ const Value t46199 = K_23747; ({ const Value t46200[] = {Value((X_23770 + W6_23771)), z_23749}; invoke(t46199, NM(260), SITE(29323), t46200, uint32_t(2)); }); }), y_23774}; invoke(t46197, NM(138), SITE(29324), t46198, uint32_t(2)); }); });
(void)({ const Value t46201 = c2_23756; invoke(t46201, NM(137), SITE(29325), nullptr, uint32_t(0)); });
(void)({ const Value t46205 = ({ const Value t46202[] = {(less(f2754(4.0, world_23761, n3_23748, i_23768), Value(0.4), 0) ? ({ const Value t46203 = K_23747; ({ const Value t46204[] = {col_23765, get(L2_23758, NM(62), SITE(29326)), Value(0.2)}; invoke(t46203, NM(189), SITE(29327), t46204, uint32_t(3)); }); }) : col_23765)}; call(css11_23757, undefined, t46202, uint32_t(1)); }); set(c2_23756, NM(49), t46205, SITE(29328)); t46205; });
(void)({ const Value t46206 = c2_23756; invoke(t46206, NM(134), SITE(29329), nullptr, uint32_t(0)); });
(void)({ const Value t46212 = ({ const Value t46207[] = {({ const Value t46208 = K_23747; ({ const Value t46209[] = {get(K_23747, NM(195), SITE(29330)), get(L2_23758, NM(238), SITE(29331)), Value((num(({ const Value t46210 = K_23747; ({ const Value t46211[] = {z_23749}; invoke(t46210, NM(256), SITE(29332), t46211, uint32_t(1)); }); })) * 0.8))}; invoke(t46208, NM(189), SITE(29333), t46209, uint32_t(3)); }); }), Value(0.5)}; call(css11_23757, undefined, t46207, uint32_t(2)); }); set(c2_23756, NM(131), t46212, SITE(29334)); t46212; });
(void)({ const Value t46213 = c2_23756; invoke(t46213, NM(136), SITE(29335), nullptr, uint32_t(0)); });
if ((less(z_23749, Value(1000.0), 0) && less(get(L2_23758, NM(223), SITE(29336)), Value(0.05), 1))) {
{
(void)({ const Value t46214 = c2_23756; invoke(t46214, NM(132), SITE(29337), nullptr, uint32_t(0)); });
{ double e_23779 = 1.0;
for (; (e_23779 < k_23773); (void)(e_23779 = (e_23779 + 2.0))) {
{
double u_23780 = (((e_23779 / k_23773) * 2.0) - 1.0); Value x_23781 = ({ const Value t46216 = K_23747; ({ const Value t46217[] = {Value((X_23770 + (u_23780 * W6_23771))), z_23749}; invoke(t46216, NM(260), SITE(29338), t46217, uint32_t(2)); }); }); double h4_23782 = ((H5_23772 * (1.0 - ((u_23780 * u_23780) * 0.82))) * m3_23763);
(void)({ const Value t46218 = c2_23756; ({ const Value t46219[] = {x_23781, y_23774}; invoke(t46218, NM(139), SITE(29339), t46219, uint32_t(2)); }); });
(void)({ const Value t46220 = c2_23756; ({ const Value t46221[] = {x_23781, Value((num(y_23774) - (h4_23782 * 0.55)))}; invoke(t46220, NM(138), SITE(29340), t46221, uint32_t(2)); }); });
}
} }
(void)({ const Value t46227 = ({ const Value t46222[] = {({ const Value t46223 = K_23747; ({ const Value t46224[] = {({ const Value t46225 = L2_23758; ({ const Value t46226[] = {listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t46225, NM(229), SITE(29341), t46226, uint32_t(1)); }); }), get(L2_23758, NM(62), SITE(29342)), Value(0.3)}; invoke(t46223, NM(189), SITE(29343), t46224, uint32_t(3)); }); }), Value(0.55)}; call(css11_23757, undefined, t46222, uint32_t(2)); }); set(c2_23756, NM(131), t46227, SITE(29344)); t46227; });
(void)({ const Value t46228 = c2_23756; invoke(t46228, NM(136), SITE(29345), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 78397
Value w2811(const Call& c) { (void)c;   const Value c2_24236 = c.fn->held_()[0];   
return ({ const Value t47197 = c2_24236; invoke(t47197, NM(134), SITE(29915), nullptr, uint32_t(0)); });
}
// function 78523
Value w2818(const Call& c) { (void)c;   const double a2_24379 = num(c.fn->held_()[0]); const double b_24380 = num(c.fn->held_()[1]);  const Value t47466 = listOf(c[0]); Value x_24385 = element(t47466, 0.0); Value y_24386 = element(t47466, 1.0); 
return listed({Value(Jmin(num(x_24385), (a2_24379 + b_24380))), y_24386});
}
// r 80444
Value f2844(double n3_24626, Value K_24615, Value i_24616) { Globals& G = *now_; 
return ({ const Value t48176[] = {get(get(K_24615, NM(90), SITE(30350)), NM(72), SITE(30351)), Value((2760.0 + n3_24626)), i_24616}; call(G.hash_29, undefined, t48176, uint32_t(3)); });
}
// much2 81497
Value w2847(const Call& c) { (void)c;      
return Value(1.0);
}
// seen2 83752
bool f2934(Value X_25313, Value z_25314, Value pad2_25315, Value K_25295, Value Q_25296) { if (missing(pad2_25315)) pad2_25315 = Value(9.0); 
Value x_25316 = ({ const Value t49734 = K_25295; ({ const Value t49735[] = {X_25313, z_25314}; invoke(t49734, NM(260), SITE(31470), t49735, uint32_t(2)); }); });
return (((less(x_25316, Value(({ Value t49737 = get(get(K_25295, NM(204), SITE(31471)), NM(0), SITE(31472)); (num(t49737) - ({ double t49736 = (num(pad2_25315) * num(get(K_25295, NM(154), SITE(31473)))); (t49736 / num(add(z_25314, get(K_25295, NM(249), SITE(31474))))); })); })), 1) && less(x_25316, ({ Value t49739 = get(K_25295, NM(264), SITE(31475)); add(t49739, Value(({ double t49738 = (num(pad2_25315) * num(get(K_25295, NM(154), SITE(31476)))); (t49738 / num(add(z_25314, get(K_25295, NM(249), SITE(31477))))); }))); }), 0)) && less(X_25313, add(({ const Value t49740 = Q_25296; ({ const Value t49741[] = {z_25314}; invoke(t49740, NM(100), SITE(31478), t49741, uint32_t(1)); }); }), Value(6.0)), 1)) && less(X_25313, Value((num(({ const Value t49742 = Q_25296; ({ const Value t49743[] = {z_25314}; invoke(t49742, NM(169), SITE(31479), t49743, uint32_t(1)); }); })) - 6.0)), 0));
}
Value w2934(const Call& c) { (void)c; const Value K_25295 = c.fn->held_()[0]; const Value Q_25296 = c.fn->held_()[1]; return Value(f2934(c[0], c[1], c[2], K_25295, Q_25296)); }
// function 84464
Value w3023(const Call& c) { (void)c;     Value x_25788 = c[0]; 
return listed({listed({x_25788, Value(1.6)}), listed({x_25788, Value(3.9)})});
}
// function 84616
Value w3038(const Call& c) { (void)c;   const Value c2_25879 = c.fn->held_()[0];  Value q2_25904 = c[0]; Value i_25905 = c[1]; 
return ({ const Value t51250 = c2_25879; const Value t51251 = element(t51250, (truthy(i_25905) ? TX(87) : TX(88))); ({ const Value t51252[] = {element(q2_25904, 0.0), element(q2_25904, 1.0)}; call(t51251, t51250, t51252, uint32_t(2)); }); });
}
// function 84890
Value w3069(const Call& c) { Globals& G = *now_; (void)c;   Box* i_26093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q_26088 = c.fn->held_()[1];  Value B8_26106 = c[0]; 
return ({ const Value t51707[] = {B8_26106, Value(2.6), Value(0.7), Value(f3065(8.0, i_26093, Q_26088))}; call(G.PLANTER_2439, undefined, t51707, uint32_t(4)); });
}
// function 86090
Value w3154(const Call& c) { (void)c;     Value v_26770 = c[0]; 
return Value((num(v_26770) * 0.8));
}
// y 88769
double f3227(double h4_27301, Value base9_27283, double u_27280) { 
return (num(base9_27283) - ((h4_27301 / 1000.0) * u_27280));
}
// hi 88856
Value f3233(double X_27359, Value dx_27336, Value i0_27333, Value N8_27334, Value Y_27338) { Globals& G = *now_; 
Value u_27360 = ({ const Value t54416[] = {Value(((X_27359 / num(dx_27336)) - num(i0_27333))), Value(0.0), Value((num(N8_27334) - 1.001))}; call(G.clamp_25, undefined, t54416, uint32_t(3)); }); double j_27361 = double(i32(num(u_27360)) | i32(0.0));
return ({ const Value t54417[] = {element(Y_27338, j_27361), element(Y_27338, (j_27361 + 1.0)), Value((num(u_27360) - j_27361))}; call(G.mix_26, undefined, t54417, uint32_t(3)); });
}
// h4 88861
Value f3235(double q2_27382, Value sd_27350, Box* i_27363, Value n3_27331) { Globals& G = *now_; 
return ({ const Value t54423[] = {sd_27350, Value((3400.0 + q2_27382)), i_27363->v, n3_27331}; call(G.hash_29, undefined, t54423, uint32_t(4)); });
}
// skyline4 89329
Value f3277(Value K_27702, Value z_27703, Value i0_27704, Value N8_27705, Value x02_27706, Value dx_27707, Value SP_27708, Value Y_27709, Value key7_27710) { Globals& G = *now_; if (missing(key7_27710)) key7_27710 = TX(1638); 
const Value t54963 = K_27702; needObject(t54963); Value c2_27711 = get(t54963, NM(99), SITE(34674)); Value L2_27712 = get(t54963, NM(190), SITE(34675)); Value css11_27713 = get(t54963, NM(188), SITE(34676)); Value mixc12_27714 = get(t54963, NM(189), SITE(34677)); Value tone3_27715 = get(t54963, NM(248), SITE(34678)); Value world_27716 = get(t54963, NM(90), SITE(34679)); Value G14_27717 = element(G.GRID_2711, z_27703);
if (!truthy(G14_27717)) {
return undefined;
}
Value sd_27718 = get(world_27716, NM(72), SITE(34680)); double m3_27719 = ({ Value t54964 = get(K_27702, NM(154), SITE(34681)); (num(t54964) / num(add(z_27703, get(K_27702, NM(249), SITE(34682))))); }); Value air_27720 = ({ const Value t54965 = K_27702; ({ const Value t54966[] = {z_27703}; invoke(t54965, NM(256), SITE(34683), t54966, uint32_t(1)); }); }); double dim6_27721 = (0.06 + (0.5 * (1.0 - num(get(L2_27712, NM(223), SITE(34684)))))); double k_27722 = Jmax(0.35, (1.0 - num(air_27720))); double sun_27723 = ((std::sin(({ Value t54969 = get(get(get(K_27702, NM(287), SITE(34685)), NM(222), SITE(34686)), NM(293), SITE(34687)); (num(t54969) - (num(({ const Value t54967 = world_27716; ({ const Value t54968[] = {get(K_27702, NM(81), SITE(34688))}; invoke(t54967, NM(384), SITE(34689), t54968, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0));
double top2_27724 = (num(get(K_27702, NM(574), SITE(34690))) - 300.0); Value gl_27725 = ({ const Value t54970 = G.GLASS5_2710; ({ const Value t54971[] = {Value(function(w3278, "", 1, {c2_27711, Value(top2_27724), K_27702, mixc12_27714, tone3_27715, z_27703, L2_27712, Value(dim6_27721), css11_27713}, 2))}; invoke(t54970, NM(41), SITE(34691), t54971, uint32_t(1)); }); }); Value wall4_27726 = ({ const Value t54972 = G.BODY2_2709; ({ const Value t54973[] = {Value(function(w3279, "", 1, {css11_27713, mixc12_27714, tone3_27715, z_27703, L2_27712, Value(dim6_27721)}, 2))}; invoke(t54972, NM(41), SITE(34692), t54973, uint32_t(1)); }); }); Value side7_27727 = ({ const Value t54974 = G.BODY2_2709; ({ const Value t54975[] = {Value(function(w3280, "", 1, {css11_27713, mixc12_27714, tone3_27715, z_27703, L2_27712, Value(dim6_27721)}, 2))}; invoke(t54974, NM(41), SITE(34693), t54975, uint32_t(1)); }); }); Value dark4_27728 = ({ const Value t54976[] = {({ const Value t54977[] = {({ const Value t54978[] = {z_27703, ({ const Value t54979 = L2_27712; ({ const Value t54980[] = {listed({Value(92.0), Value(100.0), Value(108.0)})}; invoke(t54979, NM(229), SITE(34694), t54980, uint32_t(1)); }); })}; call(tone3_27715, undefined, t54978, uint32_t(2)); }), get(L2_27712, NM(62), SITE(34695)), Value((dim6_27721 + 0.1))}; call(mixc12_27714, undefined, t54977, uint32_t(3)); })}; call(css11_27713, undefined, t54976, uint32_t(1)); }); Value beacon3_27729 = Value(array());
for (Walk t54981(({ const Value t54983 = element(f3270(K_27702, key7_27710), z_27703); truthy(t54983) ? t54983 : Value(array()); })); t54981.next();) { const Value t54982 = t54981.now(); needObject(t54982); Value r_27735 = get(t54982, NM(97), SITE(34696)); Value i_27736 = get(t54982, NM(78), SITE(34697)); Value X_27737 = get(t54982, NM(76), SITE(34698)); Value lk_27738 = get(t54982, NM(1603), SITE(34699)); Value w_27739 = get(t54982, NM(32), SITE(34700)); Value h4_27740 = get(t54982, NM(155), SITE(34701)); Value x_27741 = get(t54982, NM(0), SITE(34702)); Value W6_27742 = get(t54982, NM(736), SITE(34703)); Value H5_27743 = get(t54982, NM(176), SITE(34704)); Value y_27744 = get(t54982, NM(33), SITE(34705)); Value t_27745 = get(t54982, NM(93), SITE(34706)); Value glass3_27746 = get(t54982, NM(228), SITE(34707)); Value u_27747 = get(t54982, NM(818), SITE(34708)); Value kind3_27748 = get(t54982, NM(9), SITE(34709)); Value cw_27749 = get(t54982, NM(581), SITE(34710)); Value cr_27750 = get(t54982, NM(1604), SITE(34711)); Value form_27751 = get(t54982, NM(355), SITE(34712)); Value low9_27752 = get(t54982, NM(423), SITE(34713));
{
if (less(z_27703, Value(600.0), 0)) {
{
double D9_27758 = Jmin(num(w_27739), 20.0); Value l_27759 = (({ Value t54988 = add(x_27741, W6_27742); less(t54988, ({ const Value t54986 = K_27702; ({ const Value t54987[] = {get(K_27702, NM(81), SITE(34716)), z_27703}; invoke(t54986, NM(260), SITE(34717), t54987, uint32_t(2)); }); }), 0); }) ? add(x_27741, W6_27742) : (less(x_27741, ({ const Value t54984 = K_27702; ({ const Value t54985[] = {get(K_27702, NM(81), SITE(34714)), z_27703}; invoke(t54984, NM(260), SITE(34715), t54985, uint32_t(2)); }); }), 1) ? x_27741 : null));
if (!equal(l_27759, null)) {
{
Value x2_27760 = ({ const Value t54989 = K_27702; ({ const Value t54990[] = {add(X_27737, (equal(l_27759, x_27741) ? Value(0.0) : w_27739)), add(z_27703, Value(D9_27758))}; invoke(t54989, NM(260), SITE(34718), t54990, uint32_t(2)); }); }); double q2_27761 = ({ Value t54992 = add(z_27703, get(K_27702, NM(249), SITE(34719))); (num(t54992) / num(({ Value t54991 = add(z_27703, Value(D9_27758)); add(t54991, get(K_27702, NM(249), SITE(34720))); }))); }); Value y2_27762 = ({ Value t54993 = get(K_27702, NM(574), SITE(34721)); add(t54993, Value(((num(t_27745) - num(get(K_27702, NM(574), SITE(34722)))) * q2_27761))); });
(void)({ const Value t54994 = c2_27711; invoke(t54994, NM(132), SITE(34723), nullptr, uint32_t(0)); });
(void)({ const Value t54995 = c2_27711; ({ const Value t54996[] = {l_27759, t_27745}; invoke(t54995, NM(139), SITE(34724), t54996, uint32_t(2)); }); });
(void)({ const Value t54997 = c2_27711; ({ const Value t54998[] = {x2_27760, y2_27762}; invoke(t54997, NM(138), SITE(34725), t54998, uint32_t(2)); }); });
(void)({ const Value t54999 = c2_27711; ({ const Value t55000[] = {x2_27760, Value(Jmin(num(y_27744), num(add(low9_27752, Value(2.0)))))}; invoke(t54999, NM(138), SITE(34726), t55000, uint32_t(2)); }); });
(void)({ const Value t55001 = c2_27711; ({ const Value t55002[] = {l_27759, Value(Jmin(num(y_27744), num(add(low9_27752, Value(2.0)))))}; invoke(t55001, NM(138), SITE(34727), t55002, uint32_t(2)); }); });
(void)({ const Value t55003 = c2_27711; invoke(t55003, NM(137), SITE(34728), nullptr, uint32_t(0)); });
(void)({ const Value t55004 = ((((equal(l_27759, x_27741) ? (-1.0) : 1.0) == sun_27723) && less(get(L2_27712, NM(222), SITE(34729)), Value(0.3), 1)) ? element(wall4_27726, Jmod(num(add(u_27747, Value(5.0))), 7.0)) : element(side7_27727, u_27747)); set(c2_27711, NM(49), t55004, SITE(34730)); t55004; });
(void)({ const Value t55005 = c2_27711; invoke(t55005, NM(134), SITE(34731), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t55006 = (truthy(glass3_27746) ? element(gl_27725, Jmod(num(u_27747), 4.0)) : element(wall4_27726, u_27747)); set(c2_27711, NM(49), t55006, SITE(34732)); t55006; });
(void)({ const Value t55007 = c2_27711; invoke(t55007, NM(132), SITE(34733), nullptr, uint32_t(0)); });
Value a2_27753 = x_27741; Value b_27754 = W6_27742; Value tt_27755 = t_27745;
double foot7_27756 = Jmin(num(y_27744), num(add(low9_27752, Value(2.0)))); double Hs_27757 = (foot7_27756 - num(t_27745));
if (less(form_27751, Value(0.2), 0)) {
{
(void)({ const Value t55008 = c2_27711; ({ const Value t55009[] = {x_27741, Value(foot7_27756)}; invoke(t55008, NM(139), SITE(34734), t55009, uint32_t(2)); }); });
(void)({ const Value t55010 = c2_27711; ({ const Value t55011[] = {x_27741, add(t_27745, Value((10.0 * m3_27719)))}; invoke(t55010, NM(138), SITE(34735), t55011, uint32_t(2)); }); });
(void)({ const Value t55012 = c2_27711; ({ const Value t55013[] = {add(x_27741, Value((num(W6_27742) * 0.4))), t_27745}; invoke(t55012, NM(138), SITE(34736), t55013, uint32_t(2)); }); });
(void)({ const Value t55014 = c2_27711; ({ const Value t55015[] = {add(x_27741, W6_27742), t_27745}; invoke(t55014, NM(138), SITE(34737), t55015, uint32_t(2)); }); });
(void)({ const Value t55016 = c2_27711; ({ const Value t55017[] = {add(x_27741, W6_27742), Value(foot7_27756)}; invoke(t55016, NM(138), SITE(34738), t55017, uint32_t(2)); }); });
(void)({ const Value t55018 = c2_27711; invoke(t55018, NM(137), SITE(34739), nullptr, uint32_t(0)); });
}
} else {
if (less(form_27751, Value(0.42), 0)) {
{
(void)({ const Value t55019 = c2_27711; ({ const Value t55020[] = {x_27741, add(t_27745, Value((num(H5_27743) * 0.3))), W6_27742, Value(Jmax(0.0, (Hs_27757 - (num(H5_27743) * 0.3))))}; invoke(t55019, NM(227), SITE(34740), t55020, uint32_t(4)); }); });
(void)({ const Value t55021 = c2_27711; ({ const Value t55022[] = {add(x_27741, Value((num(W6_27742) * 0.14))), t_27745, Value((num(W6_27742) * 0.72)), Value((num(H5_27743) * 0.32))}; invoke(t55021, NM(227), SITE(34741), t55022, uint32_t(4)); }); });
}
} else {
if (less(form_27751, Value(0.56), 0)) {
{
double R3_27763 = (num(W6_27742) * 0.3);
(void)({ const Value t55023 = c2_27711; ({ const Value t55024[] = {x_27741, Value(foot7_27756)}; invoke(t55023, NM(139), SITE(34742), t55024, uint32_t(2)); }); });
(void)({ const Value t55025 = c2_27711; ({ const Value t55026[] = {x_27741, add(t_27745, Value(R3_27763))}; invoke(t55025, NM(138), SITE(34743), t55026, uint32_t(2)); }); });
(void)({ const Value t55027 = c2_27711; ({ const Value t55028[] = {x_27741, t_27745, add(x_27741, Value(R3_27763)), t_27745}; invoke(t55027, NM(322), SITE(34744), t55028, uint32_t(4)); }); });
(void)({ const Value t55029 = c2_27711; ({ const Value t55030[] = {Value((num(add(x_27741, W6_27742)) - R3_27763)), t_27745}; invoke(t55029, NM(138), SITE(34745), t55030, uint32_t(2)); }); });
(void)({ const Value t55031 = c2_27711; ({ const Value t55032[] = {add(x_27741, W6_27742), t_27745, add(x_27741, W6_27742), add(t_27745, Value(R3_27763))}; invoke(t55031, NM(322), SITE(34746), t55032, uint32_t(4)); }); });
(void)({ const Value t55033 = c2_27711; ({ const Value t55034[] = {add(x_27741, W6_27742), Value(foot7_27756)}; invoke(t55033, NM(138), SITE(34747), t55034, uint32_t(2)); }); });
(void)({ const Value t55035 = c2_27711; invoke(t55035, NM(137), SITE(34748), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t55036 = c2_27711; ({ const Value t55037[] = {x_27741, t_27745, W6_27742, Value(Jmax(1.0, Hs_27757))}; invoke(t55036, NM(227), SITE(34749), t55037, uint32_t(4)); }); });
}
}
}
if ((less(z_27703, Value(400.0), 1) || less(get(L2_27712, NM(179), SITE(34750)), Value(0.6), 1))) {
(void)({ const Value t55038[] = {Value(function(w3281, "", 0, {c2_27711}, 2))}; call(G.plain_308, undefined, t55038, uint32_t(1)); });
} else {
(void)({ const Value t55039 = c2_27711; invoke(t55039, NM(134), SITE(34751), nullptr, uint32_t(0)); });
}
if ((less(form_27751, Value(0.42), 0) && less(form_27751, Value(0.2), 3))) {
{
(void)(a2_27753 = add(x_27741, Value((num(W6_27742) * 0.14))));
(void)(b_27754 = Value((num(W6_27742) * 0.72)));
(void)(tt_27755 = t_27745);
}
}
(void)({ const Value t55040[] = {K_27702, kind3_27748, a2_27753, add(tt_27755, Value((2.0 * m3_27719))), b_27754, Value((({ double t55041 = (num(low9_27752) - num(tt_27755)); Jmin(t55041, (num(H5_27743) * ((less(form_27751, Value(0.42), 0) && less(form_27751, Value(0.2), 3)) ? 0.3 : 1.0))); }) - (2.0 * m3_27719))), cw_27749, cr_27750, Value(({ double t55042 = ((truthy(glass3_27746) ? 0.85 : 0.75) * k_27722); (t55042 * (0.12 + (0.88 * num(get(L2_27712, NM(223), SITE(34752)))))); })), i_27736}; call(G.cover2_2705, undefined, t55040, uint32_t(10)); });
if ((less(form_27751, Value(0.42), 0) && less(form_27751, Value(0.2), 3))) {
(void)({ const Value t55043[] = {K_27702, kind3_27748, x_27741, add(t_27745, Value((num(H5_27743) * 0.3))), W6_27742, Value(({ double t55045 = ({ double t55044 = (num(low9_27752) - num(t_27745)); (t55044 - (num(H5_27743) * 0.3)); }); Jmin(t55045, (num(H5_27743) * 0.7)); })), cw_27749, cr_27750, Value(((0.8 * k_27722) * (0.12 + (0.88 * num(get(L2_27712, NM(223), SITE(34753))))))), add(i_27736, Value(1.0))}; call(G.cover2_2705, undefined, t55043, uint32_t(10)); });
}
(void)({ const Value t55046[] = {K_27702, a2_27753, add(tt_27755, Value((3.0 * m3_27719))), b_27754, Value(((num(low9_27752) - num(tt_27755)) - (3.0 * m3_27719))), cw_27749, cr_27750, add(Value((num(i_27736) * 7.0)), z_27703), Value((k_27722 * (truthy(glass3_27746) ? 0.9 : 0.8)))}; call(G.nightly_2708, undefined, t55046, uint32_t(9)); });
if ((m3_27719 > 0.8)) {
{
Value q2_27764 = ({ const Value t55047[] = {Value(8.0)}; call(r_27735, undefined, t55047, uint32_t(1)); });
if (less(q2_27764, Value(0.5), 0)) {
{
(void)({ const Value t55048 = dark4_27728; set(c2_27711, NM(49), t55048, SITE(34754)); t55048; });
(void)({ const Value t55049 = c2_27711; ({ const Value t55050[] = {add(x_27741, Value((num(W6_27742) * (0.2 + (0.3 * num(({ const Value t55051[] = {Value(9.0)}; call(r_27735, undefined, t55051, uint32_t(1)); }))))))), Value((num(t_27745) - (3.0 * m3_27719))), Value((num(W6_27742) * 0.3)), Value(((3.0 * m3_27719) + 0.5))}; invoke(t55049, NM(235), SITE(34755), t55050, uint32_t(4)); }); });
}
} else {
if ((less(q2_27764, Value(0.62), 0) && less(h4_27740, Value(60.0), 1))) {
{
(void)({ const Value t55052 = c2_27711; invoke(t55052, NM(132), SITE(34756), nullptr, uint32_t(0)); });
(void)({ const Value t55053 = c2_27711; ({ const Value t55054[] = {add(x_27741, Value((num(W6_27742) * 0.5))), t_27745}; invoke(t55053, NM(139), SITE(34757), t55054, uint32_t(2)); }); });
(void)({ const Value t55055 = c2_27711; ({ const Value t55056[] = {add(x_27741, Value((num(W6_27742) * 0.5))), Value((num(t_27745) - (13.0 * m3_27719)))}; invoke(t55055, NM(138), SITE(34758), t55056, uint32_t(2)); }); });
(void)({ const Value t55057 = c2_27711; ({ const Value t55058[] = {Value((num(add(x_27741, Value((num(W6_27742) * 0.5)))) - (4.0 * m3_27719))), Value((num(t_27745) - (10.0 * m3_27719)))}; invoke(t55057, NM(139), SITE(34759), t55058, uint32_t(2)); }); });
(void)({ const Value t55059 = c2_27711; ({ const Value t55060[] = {add(add(x_27741, Value((num(W6_27742) * 0.5))), Value((13.0 * m3_27719))), Value((num(t_27745) - (17.0 * m3_27719)))}; invoke(t55059, NM(138), SITE(34760), t55060, uint32_t(2)); }); });
(void)({ const Value t55066 = ({ const Value t55061[] = {({ const Value t55062[] = {({ const Value t55063[] = {z_27703, ({ const Value t55064 = L2_27712; ({ const Value t55065[] = {listed({Value(206.0), Value(92.0), Value(56.0)})}; invoke(t55064, NM(229), SITE(34761), t55065, uint32_t(1)); }); })}; call(tone3_27715, undefined, t55063, uint32_t(2)); }), get(L2_27712, NM(62), SITE(34762)), Value(dim6_27721)}; call(mixc12_27714, undefined, t55062, uint32_t(3)); })}; call(css11_27713, undefined, t55061, uint32_t(1)); }); set(c2_27711, NM(131), t55066, SITE(34763)); t55066; });
(void)({ const double t55067 = Jmax(0.8, (0.5 * m3_27719)); set(c2_27711, NM(135), Value(t55067), SITE(34764)); t55067; });
(void)({ const Value t55068 = c2_27711; invoke(t55068, NM(136), SITE(34765), nullptr, uint32_t(0)); });
}
}
}
if (((less(h4_27740, Value(60.0), 0) && ({ Value t55070 = ({ const Value t55069[] = {Value(10.0)}; call(r_27735, undefined, t55069, uint32_t(1)); }); less(t55070, Value((equal(lk_27738, TX(1768)) ? 0.7 : 0.34)), 0); })) && (m3_27719 > 1.5))) {
{
Value col_27765 = ({ const Value t55071[] = {({ const Value t55072 = G.BAND_2626; ({ const Value t55073[] = {Value(0.0), Value(8.0)}; invoke(t55072, NM(187), SITE(34766), t55073, uint32_t(2)); }); }), ({ const Value t55074[] = {Value(11.0)}; call(r_27735, undefined, t55074, uint32_t(1)); })}; call(G.pickOf2_2694, undefined, t55071, uint32_t(2)); }); Value P14_27766 = ({ const Value t55075[] = {K_27702, x_27741, t_27745, Value(m3_27719)}; call(G.pen5_2630, undefined, t55075, uint32_t(4)); });
(void)({ const Value t55076[] = {K_27702, P14_27766, Value((num(w_27739) * 0.12)), Value(0.8), Value((num(w_27739) * 0.76)), Value(4.6), ({ const Value t55077[] = {({ Arr* t55078 = array(5); spread(t55078, get(G.WORD_2636, NM(1605), SITE(34767))); spread(t55078, ({ const Value t55079 = get(G.WORD_2636, NM(1606), SITE(34768)); ({ const Value t55080[] = {Value(0.0), Value(1.0)}; invoke(t55079, NM(187), SITE(34769), t55080, uint32_t(2)); }); })); t55078->push(TX(2071)); t55078->push(TX(2072)); t55078->push(TX(2073)); Value{t55078}; }), ({ const Value t55081[] = {Value(12.0)}; call(r_27735, undefined, t55081, uint32_t(1)); })}; call(G.pickOf2_2694, undefined, t55077, uint32_t(2)); }), (less(({ const Value t55082[] = {Value(13.0)}; call(r_27735, undefined, t55082, uint32_t(1)); }), Value(0.4), 0) ? listed({Value(242.0), Value(240.0), Value(232.0)}) : col_27765), made(SHAPE(508), {({ const Value t55083[] = {K_27702}; call(G.signOn_2695, undefined, t55083, uint32_t(1)); }), (less(({ const Value t55084[] = {Value(13.0)}; call(r_27735, undefined, t55084, uint32_t(1)); }), Value(0.4), 0) ? col_27765 : null), Value(false)})}; call(G.plate2_2645, undefined, t55076, uint32_t(9)); });
}
}
}
}
if ((less(h4_27740, Value(62.0), 1) && less(({ const Value t55085[] = {K_27702}; call(G.eve3_2639, undefined, t55085, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const Value t55086 = beacon3_27729; ({ const Value t55087[] = {add(x_27741, Value((num(W6_27742) * 0.06))), t_27745, add(x_27741, Value((num(W6_27742) * 0.94))), t_27745}; invoke(t55086, NM(5), SITE(34770), t55087, uint32_t(4)); }); });
}
}
}
if (truthy(lengthOf(beacon3_27729, SITE(34771)))) {
{
double a2_27767 = (0.45 + (0.55 * Jpow(std::sin(num(add(Value((num(get(K_27702, NM(94), SITE(34772))) * 2.1)), z_27703))), 2.0))); Value q2_27768 = ({ const Value t55088[] = {Value((1.5 * m3_27719)), Value(0.7), Value(2.2)}; call(G.clamp_25, undefined, t55088, uint32_t(3)); });
(void)({ const Value t55089 = c2_27711; invoke(t55089, NM(132), SITE(34773), nullptr, uint32_t(0)); });
{ double i_27769 = 0.0;
for (; ({ double t55091 = i_27769; less(Value(t55091), lengthOf(beacon3_27729, SITE(34774)), 0); }); (void)(i_27769 = (i_27769 + 2.0))) {
(void)({ const Value t55092 = c2_27711; ({ const Value t55093[] = {Value(({ Value t55094 = element(beacon3_27729, i_27769); (num(t55094) - (num(q2_27768) / 2.0)); })), Value((num(element(beacon3_27729, (i_27769 + 1.0))) - num(q2_27768))), q2_27768, q2_27768}; invoke(t55092, NM(227), SITE(34775), t55093, uint32_t(4)); }); });
} }
(void)({ const Value t55097 = ({ const Value t55095[] = {G.RED12_2623, Value((num(({ const Value t55096[] = {K_27702}; call(G.eve3_2639, undefined, t55096, uint32_t(1)); })) * a2_27767))}; call(css11_27713, undefined, t55095, uint32_t(2)); }); set(c2_27711, NM(49), t55097, SITE(34776)); t55097; });
(void)({ const Value t55098 = c2_27711; invoke(t55098, NM(134), SITE(34777), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// nakamise 90983
Value f3427(Value K_28808, Value i_28809, Value T4_28810) { Globals& G = *now_; 
Value P14_28811 = ({ const Value t58010[] = {K_28808, T4_28810}; call(G.at6_2743, undefined, t58010, uint32_t(2)); }); Value f3_28812 = ({ const Value t58011[] = {K_28808}; call(G.near6_1913, undefined, t58011, uint32_t(1)); }); const Value t58012 = K_28808; needObject(t58012); Value L2_28813 = get(t58012, NM(190), SITE(36104)); Value s2_28814 = get(i_28809, NM(72), SITE(36105)); double n3_28815 = 6.0; double w_28816 = 3.6; Value GOODS4_28817 = listed({listed({TX(2175), listed({Value(214.0), Value(160.0), Value(90.0)})}), listed({TX(2176), listed({Value(200.0), Value(140.0), Value(80.0)})}), listed({TX(2177), listed({Value(90.0), Value(130.0), Value(190.0)})}), listed({TX(2178), listed({Value(230.0), Value(90.0), Value(80.0)})}), listed({TX(2179), listed({Value(120.0), Value(90.0), Value(150.0)})}), listed({TX(2180), listed({Value(230.0), Value(190.0), Value(110.0)})}), listed({TX(2181), listed({Value(120.0), Value(190.0), Value(210.0)})}), listed({TX(2182), listed({Value(200.0), Value(60.0), Value(60.0)})})}); Value t_28818 = ({ const Value t58013[] = {K_28808}; call(G.hourOf_2628, undefined, t58013, uint32_t(1)); }); bool open10_28819 = (less(t_28818, Value(9.0), 1) && less(t_28818, Value(19.5), 0));
{ double e_28820 = 0.0;
for (; (e_28820 < n3_28815); (e_28820 = (e_28820 + 1.0))) {
{
double a2_28821 = ((e_28820 - (n3_28815 / 2.0)) * w_28816); const Value t58016 = listOf(element(GOODS4_28817, ({ const Value t58015[] = {add(s2_28814, Value(e_28820)), Value(8.0)}; call(G.mod2_2693, undefined, t58015, uint32_t(2)); }))); Value name_28822 = element(t58016, 0.0); Value q2_28823 = element(t58016, 1.0);
(void)({ const Value t58017 = P14_28811; ({ const Value t58018[] = {Value(a2_28821), Value(0.0), Value(w_28816), Value(4.4), ({ const Value t58019[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(f3_28812, undefined, t58019, uint32_t(1)); })}; invoke(t58017, NM(204), SITE(36106), t58018, uint32_t(5)); }); });
if (open10_28819) {
{
(void)({ const Value t58020 = P14_28811; ({ const Value t58021[] = {Value((a2_28821 + 0.25)), Value(0.0), Value((w_28816 - 0.5)), Value(2.6), ({ const Value t58022 = K_28808; ({ const Value t58023[] = {({ const Value t58024 = K_28808; ({ const Value t58025[] = {({ const Value t58026 = L2_28813; ({ const Value t58027[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; invoke(t58026, NM(229), SITE(36107), t58027, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.25 + (0.65 * num(({ const Value t58028[] = {K_28808}; call(G.eve3_2639, undefined, t58028, uint32_t(1)); })))))}; invoke(t58024, NM(189), SITE(36108), t58025, uint32_t(3)); }); })}; invoke(t58022, NM(188), SITE(36109), t58023, uint32_t(1)); }); })}; invoke(t58020, NM(204), SITE(36110), t58021, uint32_t(5)); }); });
{ double k_28824 = 0.0;
for (; (k_28824 < 10.0); (k_28824 = (k_28824 + 1.0))) {
(void)({ const Value t58030 = P14_28811; ({ const Value t58031[] = {Value(((a2_28821 + 0.35) + (Jmod(k_28824, 5.0) * 0.58))), Value((0.5 + (0.5 * double(i32((k_28824 / 5.0)) | i32(0.0))))), Value(0.5), Value(0.36), ({ const Value t58032[] = {({ const Value t58033 = K_28808; ({ const Value t58034[] = {q2_28823, ({ Value t58037 = G.BAND_2626; element(t58037, ({ const Value t58035[] = {Value(({ double t58036 = k_28824; (t58036 + e_28820); })), Value(8.0)}; call(G.mod2_2693, undefined, t58035, uint32_t(2)); })); }), Value(0.35)}; invoke(t58033, NM(189), SITE(36111), t58034, uint32_t(3)); }); })}; call(f3_28812, undefined, t58032, uint32_t(1)); }), Value(false)}; invoke(t58030, NM(204), SITE(36112), t58031, uint32_t(6)); }); });
} }
(void)({ const Value t58038 = P14_28811; ({ const Value t58039[] = {Value((a2_28821 + 0.2)), Value(0.1), Value((w_28816 - 0.4)), Value(0.5), ({ const Value t58040[] = {listed({Value(150.0), Value(110.0), Value(76.0)})}; call(f3_28812, undefined, t58040, uint32_t(1)); })}; invoke(t58038, NM(204), SITE(36113), t58039, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t58041 = P14_28811; ({ const Value t58042[] = {Value((a2_28821 + 0.2)), Value(0.0), Value((w_28816 - 0.4)), Value(2.7), ({ const Value t58043[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_28812, undefined, t58043, uint32_t(1)); })}; invoke(t58041, NM(204), SITE(36114), t58042, uint32_t(5)); }); });
(void)({ const Value t58044 = P14_28811; ({ const Value t58045[] = {({ const Value t58046 = global(NM(126), SITE(36115)); ({ const Value t58047[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w3428, "", 2, {Value(a2_28821), Value(w_28816)}, 2))}; invoke(t58046, NM(127), SITE(36116), t58047, uint32_t(2)); }); }), ({ const Value t58048[] = {K_28808, Value(0.2)}; call(G.shade7_2647, undefined, t58048, uint32_t(2)); }), Value(0.8)}; invoke(t58044, NM(205), SITE(36117), t58045, uint32_t(3)); }); });
}
}
(void)({ const Value t58049[] = {K_28808, P14_28811, Value((a2_28821 + 0.2)), Value(2.8), Value((w_28816 - 0.4)), Value(0.8), name_28822, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(510), {Value((open10_28819 ? 0.8 : 0.1)), listed({Value(150.0), Value(30.0), Value(30.0)})})}; call(G.plate2_2645, undefined, t58049, uint32_t(9)); });
(void)({ const Value t58050 = P14_28811; ({ const Value t58051[] = {listed({listed({Value((a2_28821 - 0.1)), Value(4.3)}), listed({Value((a2_28821 + 0.2)), Value(5.1)}), listed({Value(((a2_28821 + w_28816) - 0.2)), Value(5.1)}), listed({Value(((a2_28821 + w_28816) + 0.1)), Value(4.3)})}), ({ const Value t58052[] = {listed({Value(84.0), Value(92.0), Value(98.0)})}; call(f3_28812, undefined, t58052, uint32_t(1)); })}; invoke(t58050, NM(203), SITE(36118), t58051, uint32_t(2)); }); });
(void)({ const Value t58053[] = {K_28808, P14_28811, Value((a2_28821 + (w_28816 / 2.0))), Value(3.95), Value(0.5), Value(0.6), TX(26)}; call(G.chochin_2652, undefined, t58053, uint32_t(7)); });
}
} }
if (open10_28819) {
{ double e_28827 = 0.0;
for (; (e_28827 < 5.0); (e_28827 = (e_28827 + 1.0))) {
(void)({ const Value t58055[] = {K_28808, get(i_28809, NM(81), SITE(36119)), Value((num(get(i_28809, NM(74), SITE(36120))) - 0.7)), Value(({ double t58056 = (num(s2_28814) * 11.0); (t58056 + e_28827); })), Value(26.0), Value((0.6 + (0.1 * e_28827))), (truthy(Jmod(e_28827, 2.0)) ? Value(object()) : made(SHAPE(153), {({ Value t58057 = listed({TX(2183), TX(2184), TX(2185)}); element(t58057, Jmod(e_28827, 3.0)); }), ({ Value t58058 = listed({TX(2183), TX(2184), TX(2185)}); element(t58058, Jmod(e_28827, 3.0)); })}))}; call(G.goes_2747, undefined, t58055, uint32_t(7)); });
} }
}
return undefined;
}
Value w3427(const Call& c) { (void)c;  return Value(f3427(c[0], c[1], c[2])); }
// either3 93764
Value f3485(Value k_29336, Value A3_29333, Value B8_29334) { 
return ({ const Value t59526 = element(A3_29333, k_29336); truthy(t59526) ? t59526 : element(B8_29334, k_29336); });
}
// at11 98766
Value f3715(Value x_30750, Value b_30751, Value off3_30731, Value sg_30735, Value cols_30737, Value sc_30727, Value M6_30736, Value out7_30729) { Globals& G = *now_; 
Value p_30752 = f3714(x_30750, cols_30737, sc_30727, M6_30736, sg_30735, out7_30729); Value o_30753 = ({ const Value t61977[] = {p_30752, ({ Value t61979 = ({ const Value t61978[] = {p_30752}; call(off3_30731, undefined, t61978, uint32_t(1)); }); add(t61979, Value((num(sg_30735) * num(b_30751)))); })}; call(G.bow2_2864, undefined, t61977, uint32_t(2)); });
return listed({({ Value t61980 = get(p_30752, NM(0), SITE(38803)); add(t61980, Value((num(get(p_30752, NM(99), SITE(38804))) * num(o_30753)))); }), ({ Value t61981 = get(p_30752, NM(74), SITE(38805)); add(t61981, Value((num(get(p_30752, NM(86), SITE(38806))) * num(o_30753)))); })});
}
Value w3715(const Call& c) { (void)c; const Value off3_30731 = c.fn->held_()[0]; const Value sg_30735 = c.fn->held_()[1]; const Value cols_30737 = c.fn->held_()[2]; const Value sc_30727 = c.fn->held_()[3]; const Value M6_30736 = c.fn->held_()[4]; const Value out7_30729 = c.fn->held_()[5]; return Value(f3715(c[0], c[1], off3_30731, sg_30735, cols_30737, sc_30727, M6_30736, out7_30729)); }
// wires 99616
Value w3773(const Call& c) { (void)c;      
return null;
}
// chute 99947
Value f3804(Value A3_31341, Value st4_31342, Value lit6_31343) { if (missing(lit6_31343)) lit6_31343 = listed({Value(1.0), Value(1.0), Value(1.0)}); 
Value q2_31344 = ({ Value t62972; t62972 = ({ const Value t62973 = get(st4_31342, NM(63), SITE(39358)); if (t62973.none()) goto L62971; get(t62973, NM(1689), SITE(39359)); }); L62971: t62972; }); Value me_31345 = get(get(A3_31341, NM(947), SITE(39360)), NM(815), SITE(39361));
if (((!truthy(q2_31344) || !less(get(q2_31344, NM(1690), SITE(39362)), Value(0.05), 1)) || !truthy(me_31345))) {
return undefined;
}
Value gl_31346 = get(A3_31341, NM(278), SITE(39363)); Value T4_31347 = ({ const Value t62975 = A3_31341; Value t62974 = get(t62975, NM(1618), SITE(39364)); if (!truthy(t62974)) { t62974 = ({ const Value t62976 = Value(function(w3805, "", 0, {gl_31346}, 2)); call(t62976, undefined, nullptr, uint32_t(0)); }); set(t62975, NM(1618), t62974, SITE(39365)); } t62974; }); Value f3_31348 = get(q2_31344, NM(1690), SITE(39366)); double r_31349 = Jmax(0.2, (num(get(q2_31344, NM(97), SITE(39367))) * num(f3_31348))); double s2_31350 = ({ double t62979 = ({ Value t62978 = ({ Value t62977 = get(get(get(A3_31341, NM(32), SITE(39368)), NM(63), SITE(39369)), NM(81), SITE(39370)); add(t62977, get(get(st4_31342, NM(63), SITE(39371)), NM(1680), SITE(39372))); }); (num(t62978) - num(get(st4_31342, NM(11), SITE(39373)))); }); (t62979 - num(get(q2_31344, NM(755), SITE(39374)))); }); Value c2_31351 = ({ const Value t62980 = get(A3_31341, NM(1405), SITE(39375)); ({ const Value t62981[] = {Value(s2_31350), ({ Value t62982 = get(get(A3_31341, NM(947), SITE(39376)), NM(77), SITE(39377)); add(t62982, Value((std::sin(num(get(q2_31344, NM(100), SITE(39378)))) * 2.0))); }), Value(Jmax((r_31349 * 0.97), num(({ Value t62983 = add(get(q2_31344, NM(155), SITE(39379)), Value(0.25)); add(t62983, Value((0.35 * num(f3_31348)))); }))))}; invoke(t62980, NM(794), SITE(39380), t62981, uint32_t(3)); }); }); Value e_31352 = get(A3_31341, NM(772), SITE(39381)); Value X_31353 = get(A3_31341, NM(1438), SITE(39382)); Value b_31354 = Value(array());
Value k_31357 = listed({({ const Value t62984 = get(A3_31341, NM(1405), SITE(39383)); ({ const Value t62985[] = {add(Value(s2_31350), get(q2_31344, NM(755), SITE(39384))), get(get(A3_31341, NM(947), SITE(39385)), NM(77), SITE(39386)), get(q2_31344, NM(155), SITE(39387))}; invoke(t62984, NM(794), SITE(39388), t62985, uint32_t(3)); }); })});
{ double i_31373 = 0.0;
for (; (i_31373 < 6.0); (i_31373 = (i_31373 + 1.0))) {
{
double t_31374 = (((i_31373 / 6.0) * M_PI) * 2.0);
(void)f3808(f3807(Value((std::cos(t_31374) * 0.92)), Value((std::sin(t_31374) * 0.92)), c2_31351, X_31353, r_31349), X_31353, k_31357, b_31354, e_31352);
}
} }
for (Walk t62987(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t62987.next();) { const Value t62988 = listOf(t62987.now()); Value x_31375 = element(t62988, 0.0); Value y_31376 = element(t62988, 1.0);
(void)({ Value t62989 = f3807(x_31375, y_31376, c2_31351, X_31353, r_31349); double t62990 = (0.5 + (num(x_31375) * 0.463)); f3806(t62989, t62990, (0.5 - (num(y_31376) * 0.463)), b_31354, e_31352); });
}
(void)({ const Value t62991 = gl_31346; ({ const Value t62992[] = {TX(2248), made(SHAPE(570), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t62993 = lit6_31343; ({ const Value t62994[] = {Value(function(w3810, "", 1, {}, 2))}; invoke(t62993, NM(41), SITE(39389), t62994, uint32_t(1)); }); })})}; invoke(t62991, NM(568), SITE(39390), t62992, uint32_t(2)); }); });
(void)({ const Value t62995 = gl_31346; ({ const Value t62996[] = {T4_31347}; invoke(t62995, NM(887), SITE(39391), t62996, uint32_t(1)); }); });
(void)({ const Value t62997 = get(gl_31346, NM(192), SITE(39392)); ({ const Value t62998[] = {element(get(get(get(get(gl_31346, NM(571), SITE(39393)), NM(1653), SITE(39394)), NM(818), SITE(39395)), NM(6), SITE(39396)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t62997, NM(1678), SITE(39397), t62998, uint32_t(4)); }); });
(void)({ const Value t62999 = gl_31346; ({ const Value t63000[] = {TX(2248), ({ const Value t63001[] = {b_31354}; construct(global(NM(485), SITE(39398)), t63001, uint32_t(1)); }), lengthOf(b_31354, SITE(39399))}; invoke(t62999, NM(757), SITE(39400), t63000, uint32_t(3)); }); });
return undefined;
}
Value w3804(const Call& c) { (void)c;  return Value(f3804(c[0], c[1], c[2])); }
// f3 102351
Value w3938(const Call& c) { (void)c;   const double kS_31768 = num(c.fn->held_()[0]); const double S37_31760 = num(c.fn->held_()[1]); const double sideY_31769 = num(c.fn->held_()[2]); const double TT_31762 = num(c.fn->held_()[3]);  Value p_32078 = c[0]; 
return ({ Value t64374 = element(p_32078, 2.0); f3915(t64374, element(p_32078, 1.0), kS_31768, S37_31760, sideY_31769, TT_31762); });
}
// free 102676
Value w4021(const Call& c) { (void)c;   const Value gl_31753 = c.fn->held_()[0]; const Value tex2_31804 = c.fn->held_()[1];   
(void)({ const Value t64594 = gl_31753; ({ const Value t64595[] = {tex2_31804}; invoke(t64594, NM(896), SITE(40230), t64595, uint32_t(1)); }); });
return undefined;
}
// function 130821
Value w4187(const Call& c) { (void)c;     Value v_33558 = c[0]; 
return Value(((num(v_33558) * 0.98) + 6.0));
}
// prize 139769
Value f4380(Value s2_34276, Value v_34277, Value what_34278, Value bonus_34279) { Globals& G = *now_; if (missing(what_34278)) what_34278 = TX(2791); if (missing(bonus_34279)) bonus_34279 = Value(true); 
(void)(v_34277 = Value(Jround(({ double t68868 = ({ Value t68863 = v_34277; (num(t68863) * num((truthy(bonus_34279) ? ({ Value t68862 = G.LEVELPAY_4172; element(t68862, get(s2_34276, NM(395), SITE(43050))); }) : Value(1.0)))); }); (t68868 * (truthy(({ const bool t68867 = equal(what_34278, TX(2791)); !t68867 ? Value(t68867) : ({ Value t68865; t68865 = ({ const Value t68866 = get(s2_34276, NM(1899), SITE(43051)); if (t68866.none()) goto L68864; get(t68866, NM(1808), SITE(43052)); }); L68864: t68865; }); })) ? G.CLUTCHPAY_4175 : 1.0)); }))));
if (truthy(({ const Value t68872 = ({ Value t68870; t68870 = ({ const Value t68871 = get(s2_34276, NM(1899), SITE(43053)); if (t68871.none()) goto L68869; get(t68871, NM(14), SITE(43054)); }); L68869: t68870; }); !truthy(t68872) ? t68872 : Value(equal(what_34278, TX(2791))); }))) {
(void)(v_34277 = Value(Jround(({ Value t68873 = v_34277; (num(t68873) * num(get(get(s2_34276, NM(1899), SITE(43055)), NM(14), SITE(43056)))); }))));
}
(void)f4379(s2_34276, v_34277, what_34278);
if (truthy(({ const Value t68877 = ({ const Value t68874 = get(s2_34276, NM(1851), SITE(43057)); !truthy(t68874) ? t68874 : Value(less(v_34277, Value(0.0), 1)); }); !truthy(t68877) ? t68877 : ({ const Value t68875 = listed({TX(2791), TX(2792)}); ({ const Value t68876[] = {what_34278}; invoke(t68875, NM(241), SITE(43058), t68876, uint32_t(1)); }); }); }))) {
{
double q2_34280 = ({ Value t68878 = get(get(s2_34276, NM(1851), SITE(43059)), NM(37), SITE(43060)); Jmin(num(t68878), Jround((num(v_34277) * 0.3))); });
(void)({ const Value t68879 = get(s2_34276, NM(1851), SITE(43061)); const Value t68881 = get(t68879, NM(37), SITE(43062)); const double t68882 = (num(t68881) - q2_34280); set(t68879, NM(37), Value(t68882), SITE(43063)); t68882; });
(void)f4379(s2_34276, Value((-q2_34280)), TX(2793));
if (less(get(get(s2_34276, NM(1851), SITE(43064)), NM(37), SITE(43065)), Value(0.0), 2)) {
{
(void)({ const Value t68883 = null; set(s2_34276, NM(1851), t68883, SITE(43066)); t68883; });
(void)({ const Value t68884[] = {s2_34276, TX(2794)}; call(G.note_4199, undefined, t68884, uint32_t(2)); });
}
}
}
}
return v_34277;
}
// pace4 139844
double f4384(Value car3_34294, Value dist_34295, Value extra2_34296) { Globals& G = *now_; if (missing(dist_34295)) dist_34295 = Value(2.0); if (missing(extra2_34296)) extra2_34296 = Value(object()); 
Value t_34297 = ({ Value t68955 = G.T3_4148; element(t68955, get(car3_34294, NM(78), SITE(43128))); });
if (!truthy(t_34297)) {
return 0.0;
}
Value c2_34298 = ({ Value t68956 = G.CARS3_4143; element(t68956, get(car3_34294, NM(78), SITE(43129))); }); Value own8_34299 = ({ Value t68961 = G.TYRES2_4157; element(t68961, ({ const Value t68960 = ({ Value t68958; t68958 = ({ const Value t68959 = c2_34298; if (t68959.none()) goto L68957; get(t68959, NM(1115), SITE(43130)); }); L68957: t68958; }); truthy(t68960) ? t68960 : TX(2797); })); }); Value ty_34300 = ({ Value t68970 = G.TYRES2_4157; element(t68970, ({ const Value t68969 = ({ const Value t68968 = ({ Value t68963; t68963 = ({ const Value t68964 = get(car3_34294, NM(1824), SITE(43131)); if (t68964.none()) goto L68962; get(t68964, NM(9), SITE(43132)); }); L68962: t68963; }); truthy(t68968) ? t68968 : ({ Value t68966; t68966 = ({ const Value t68967 = c2_34298; if (t68967.none()) goto L68965; get(t68967, NM(1115), SITE(43133)); }); L68965: t68966; }); }); truthy(t68969) ? t68969 : TX(2797); })); }); Value left_34301 = ({ const Value t68974 = ({ Value t68972; t68972 = ({ const Value t68973 = get(car3_34294, NM(1824), SITE(43134)); if (t68973.none()) goto L68971; get(t68973, NM(37), SITE(43135)); }); L68971: t68972; }); !t68974.none() ? t68974 : Value(100.0); });
double k_34302 = ({ Value t68975 = get(ty_34300, NM(1919), SITE(43136)); (num(t68975) / num(get(own8_34299, NM(1919), SITE(43137)))); });
(void)(k_34302 = ({ double t68978 = k_34302; (t68978 * ({ double t68977 = (1.0 + (0.02 * (1.0 - (num(({ const Value t68976 = get(car3_34294, NM(1780), SITE(43138)); !t68976.none() ? t68976 : Value(100.0); })) / 100.0)))); (t68977 + (less(left_34301, Value(15.0), 0) ? 0.012 : 0.0)); })); }));
for (Walk t68979(({ const Value t68980 = get(car3_34294, NM(1801), SITE(43139)); truthy(t68980) ? t68980 : Value(array()); })); t68979.next();) { Value x_34305 = t68979.now();
(void)(k_34302 = ({ double t68984 = k_34302; (t68984 * ({ Value t68983 = get(({ Value t68981 = G.FAULTS_4159; element(t68981, get(x_34305, NM(154), SITE(43140))); }), NM(455), SITE(43141)); Jpow(num(t68983), num(({ const Value t68982 = get(x_34305, NM(192), SITE(43142)); !t68982.none() ? t68982 : Value(1.0); }))); })); }));
}
(void)(k_34302 = ({ double t68987 = k_34302; (t68987 * (1.0 - ({ double t68986 = G.TRIM2_4246; (t68986 * num(({ const Value t68985 = get(car3_34294, NM(1025), SITE(43143)); truthy(t68985) ? t68985 : Value(0.0); }))); }))); }));
Value nos_34303 = ({ const Value t68992 = ({ const Value t68991 = get(extra2_34296, NM(1918), SITE(43144)); !t68991.none() ? t68991 : ({ Value t68989; t68989 = ({ const Value t68990 = get(car3_34294, NM(150), SITE(43145)); if (t68990.none()) goto L68988; get(t68990, NM(1918), SITE(43146)); }); L68988: t68989; }); }); !t68992.none() ? t68992 : Value(0.0); }); Value boost_34304 = ({ const Value t68997 = ({ const Value t68996 = get(extra2_34296, NM(1803), SITE(43147)); !t68996.none() ? t68996 : ({ Value t68994; t68994 = ({ const Value t68995 = get(car3_34294, NM(150), SITE(43148)); if (t68995.none()) goto L68993; get(t68995, NM(1803), SITE(43149)); }); L68993: t68994; }); }); !t68997.none() ? t68997 : Value(1.0); });
(void)(k_34302 = ({ double t68998 = k_34302; (t68998 * Jpow((1.0 + (0.62 * num(nos_34303))), ((-1.0) / 3.0))); }));
if (!equal(get(t_34297, NM(1884), SITE(43150)), TX(2798))) {
(void)(k_34302 = (k_34302 * Jpow(num(boost_34304), (-0.13))));
}
if (truthy(({ const Value t69000 = ({ const Value t68999 = get(car3_34294, NM(1811), SITE(43151)); !truthy(t68999) ? t68999 : Value(!equal(get(car3_34294, NM(1811), SITE(43152)), Value(1.0))); }); !truthy(t69000) ? t69000 : c2_34298; }))) {
(void)(k_34302 = ({ double t69003 = k_34302; (t69003 * (1.0 + ({ Value t69002 = (({ Value t69001 = get(car3_34294, NM(1811), SITE(43155)); equal(t69001, get(c2_34298, NM(1811), SITE(43156))); }) ? Value((-num(get(c2_34298, NM(590), SITE(43153))))) : add(get(c2_34298, NM(590), SITE(43154)), Value(0.06))); (num(t69002) / num(element(get(t_34297, NM(1774), SITE(43157)), 2.0))); }))); }));
}
(void)(k_34302 = ({ double t69009 = k_34302; (t69009 * ({ Value t69008 = ({ const Value t69004[] = {car3_34294}; call(G.mixPace_4217, undefined, t69004, uint32_t(1)); }); (num(t69008) * (truthy(({ Value t69006; t69006 = ({ const Value t69007 = get(car3_34294, NM(506), SITE(43158)); if (t69007.none()) goto L69005; get(t69007, NM(263), SITE(43159)); }); L69005: t69006; })) ? 0.994 : 1.0)); })); }));
return ({ Value t69010 = element(get(t_34297, NM(1774), SITE(43160)), dist_34295); (num(t69010) * k_34302); });
}
// decide 139904
Value w4388(const Call& c) { (void)c;     Value me_34320 = c[0]; Value you_34321 = c[1]; Value t69017 = c[2]; if (t69017.undef()) t69017 = Value(object()); const Value t69018 = t69017; needObject(t69018); Value t69019 = get(t69018, NM(1920), SITE(43174)); if (t69019.undef()) t69019 = Value(false); Value bracket_34322 = t69019; Value t69020 = get(t69018, NM(894), SITE(43175)); if (t69020.undef()) t69020 = Value(0.0); Value lead_34323 = t69020; Value t69021 = get(t69018, NM(59), SITE(43176)); if (t69021.undef()) t69021 = Value(false); Value soft9_34324 = t69021; 
double w_34325 = (truthy(bracket_34322) ? ({ Value t69022 = get(me_34320, NM(1921), SITE(43177)); Jmax(num(t69022), num(get(you_34321, NM(1921), SITE(43178)))); }) : 0.0); double wa_34326 = (truthy(bracket_34322) ? (w_34325 - num(get(me_34320, NM(1921), SITE(43179)))) : Jmax(0.0, (-num(lead_34323)))); double wb_34327 = (truthy(bracket_34322) ? (w_34325 - num(get(you_34321, NM(1921), SITE(43180)))) : Jmax(0.0, num(lead_34323)));
if ((less(get(me_34320, NM(1438), SITE(43181)), Value(0.0), 0) || less(get(you_34321, NM(1438), SITE(43182)), Value(0.0), 0))) {
{
if ((less(get(me_34320, NM(1438), SITE(43183)), Value(0.0), 0) && less(get(you_34321, NM(1438), SITE(43184)), Value(0.0), 0))) {
return (({ Value t69025 = get(me_34320, NM(1438), SITE(43189)); less(t69025, get(you_34321, NM(1438), SITE(43190)), 1); }) ? f4390(true, TX(2807), ({ Value t69023 = get(me_34320, NM(1438), SITE(43185)); (num(t69023) - num(get(you_34321, NM(1438), SITE(43186)))); })) : f4390(false, TX(2807), ({ Value t69024 = get(me_34320, NM(1438), SITE(43187)); (num(t69024) - num(get(you_34321, NM(1438), SITE(43188)))); })));
}
return ({ bool t69027 = less(get(you_34321, NM(1438), SITE(43191)), Value(0.0), 0); f4390(t69027, TX(22), ({ Value t69026 = get(me_34320, NM(1438), SITE(43192)); Jmin(num(t69026), num(get(you_34321, NM(1438), SITE(43193)))); })); });
}
}
if (truthy(({ const Value t69028 = f4389(me_34320); truthy(t69028) ? t69028 : f4389(you_34321); }))) {
return f4390(!truthy(f4389(me_34320)), TX(2808), MISSING);
}
double gap3_34330 = ({ Value t69031 = ({ Value t69029 = add(Value(wb_34327), get(you_34321, NM(1438), SITE(43194))); add(t69029, get(you_34321, NM(1919), SITE(43195))); }); (num(t69031) - num(({ Value t69030 = add(Value(wa_34326), get(me_34320, NM(1438), SITE(43196))); add(t69030, get(me_34320, NM(1919), SITE(43197))); }))); });
if (truthy(({ const Value t69032 = bracket_34322; !truthy(t69032) ? t69032 : Value(!truthy(soft9_34324)); }))) {
{
double ba_34335 = ({ Value t69033 = get(me_34320, NM(1921), SITE(43198)); (num(t69033) - num(get(me_34320, NM(1919), SITE(43199)))); }); double bb_34336 = ({ Value t69034 = get(you_34321, NM(1921), SITE(43200)); (num(t69034) - num(get(you_34321, NM(1919), SITE(43201)))); });
if (((ba_34335 > 0.000001) && (bb_34336 > 0.000001))) {
return f4390((ba_34335 < bb_34336), TX(2809), (ba_34335 - bb_34336));
}
if ((ba_34335 > 0.000001)) {
return f4390(false, TX(2810), ba_34335);
}
if ((bb_34336 > 0.000001)) {
return f4390(true, TX(2810), bb_34336);
}
}
}
return f4390((gap3_34330 > 0.0), TX(494), gap3_34330);
}
// function 140051
Value w4406(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34379 = c.fn->held_()[0];  Value id2_34390 = c[0]; 
return Value(({ Value t69193 = get(element(get(s2_34379, NM(1841), SITE(43285)), id2_34390), NM(892), SITE(43286)); less(t69193, ({ const Value t69192[] = {s2_34379}; call(G.stamp2_4225, undefined, t69192, uint32_t(1)); }), 2); }));
}
// function 142264
Value w4579(const Call& c) { (void)c;     Value g_34972 = c[0]; 
return ({ const Value t71593 = get(g_34972, NM(1829), SITE(45697)); ({ const Value t71594[] = {TX(3370)}; invoke(t71593, NM(325), SITE(45698), t71594, uint32_t(1)); }); });
}
// function 143007
Value w4609(const Call& c) { (void)c;   const Value d_35077 = c.fn->held_()[0];  Value q2_35089 = c[0]; 
return Value(double(i32((num(q2_35089) * (0.22 + (0.78 * num(d_35077))))) | i32(0.0)));
}
// function 143243
Value w4645(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35224 = c[0]; 
return ({ const Value t72190[] = {p2_35224}; call(G.radio_3749, undefined, t72190, uint32_t(1)); });
}
// function 144510
Value w4744(const Call& c) { (void)c;   const Value f3_35601 = c.fn->held_()[0]; const double rot_35602 = num(c.fn->held_()[1]); const double sc_35603 = num(c.fn->held_()[2]);  Value p2_35604 = c[0]; 
return ({ const Value t72965 = p2_35604; ({ const Value t72966[] = {Value(0.0), Value(0.0), f3_35601, Value(rot_35602), Value(sc_35603)}; invoke(t72965, NM(404), SITE(46566), t72966, uint32_t(5)); }); });
}
// function 147413
Value w4972(const Call& c) { (void)c;     Value p2_36278 = c[0]; 
(void)({ const Value t75107 = p2_36278; ({ const Value t75108[] = {TX(4080), TX(4071)}; invoke(t75107, NM(755), SITE(47648), t75108, uint32_t(2)); }); });
return undefined;
}
// fx 147614
Value w5010(const Call& c) { Globals& G = *now_; (void)c;   const Value d_36404 = c.fn->held_()[0]; const Value G14_36406 = c.fn->held_()[1]; const Value t_36412 = c.fn->held_()[2];  Value x_36415 = c[0]; Value V3_36416 = c[1]; 
if (equal(get(d_36404, NM(107), SITE(47828)), TX(4092))) {
(void)({ const Value t75320[] = {x_36415, V3_36416, G14_36406, t_36412, Value(0.5)}; call(G.fumes2_4597, undefined, t75320, uint32_t(5)); });
}
return undefined;
}
// at 147776
Value w5073(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36585 = c.fn->held_()[0]; const Value G14_36586 = c.fn->held_()[1]; const double hit2_36587 = num(c.fn->held_()[2]); const Value d_36591 = c.fn->held_()[3];  Value t_36595 = c[0]; 
double dx_36596 = f5070(t_36595, hit2_36587); Value a2_36597 = ({ Value t75608 = listed({listed({Value(0.0), add(get(P14_36585, NM(264), SITE(48035)), Value(0.4)), TX(48)}), listed({Value(3.0), add(get(P14_36585, NM(264), SITE(48036)), Value(0.4)), TX(48)}), listed({Value(5.4), add(get(G14_36586, NM(507), SITE(48037)), Value(0.85)), TX(743)}), listed({Value(8.0), add(get(G14_36586, NM(507), SITE(48038)), Value(0.85)), TX(906)})}); f4697(t_36595, TX(2511), t75608, made(SHAPE(171), {Value((-1.0))})); }); Value b_36598 = ({ Value t75609 = listed({listed({Value(0.0), add(get(P14_36585, NM(264), SITE(48039)), Value(1.1)), TX(48)}), listed({Value(3.4), add(get(P14_36585, NM(264), SITE(48040)), Value(1.1)), TX(48)}), listed({Value(6.2), add(get(G14_36586, NM(507), SITE(48041)), Value(1.45)), TX(4075)})}); f4697(t_36595, TX(4131), t75609, made(SHAPE(171), {Value((-1.0))})); }); Value r_36599 = ({ Value t75610 = listed({listed({Value(0.0), Value((num(get(P14_36585, NM(37), SITE(48042))) - 0.6)), TX(48)}), listed({Value(5.8), Value((num(get(P14_36585, NM(37), SITE(48043))) - 0.6)), TX(48)}), listed({Value(7.2), Value((num(get(G14_36586, NM(509), SITE(48044))) - 1.35)), TX(743)})}); f4697(t_36595, TX(2596), t75610, made(SHAPE(171), {Value(1.0)})); }); double q2_36600 = (1.0 - std::exp(((-Jmax(0.0, (num(t_36595) - hit2_36587))) * 2.4)));
Value w_36601 = ({ const Value t75611[] = {Value(((num(t_36595) - hit2_36587) / 0.9))}; call(G.clamp37_4560, undefined, t75611, uint32_t(1)); });
return made(SHAPE(833), {made(SHAPE(839), {Value(dx_36596), Value(({ double t75612 = ((-0.09) * num(w_36601)); (t75612 * (1.0 - num(w_36601))); })), Value((dx_36596 / 0.4)), Value((dx_36596 / 0.4)), Value(0.0), Value(false), Value((less(t_36595, Value(4.0), 0) ? 1.0 : 0.0))}), ({ const Value t75615 = listed({({ const Value t75613 = d_36591; ({ const Value t75614[] = {t_36595}; invoke(t75613, NM(6), SITE(48045), t75614, uint32_t(1)); }); }), a2_36597, b_36598, r_36599}); ({ const Value t75616[] = {Value(function(w5074, "", 1, {P14_36585}, 2))}; invoke(t75615, NM(4), SITE(48046), t75616, uint32_t(1)); }); }), listed({Value(function(w5075, "", 1, {P14_36585, t_36595, Value(hit2_36587)}, 2))}), listed({Value(function(w5076, "", 1, {P14_36585, t_36595, Value(dx_36596), G14_36586, Value(hit2_36587), Value(q2_36600)}, 2))}), Value(function(w5079, "fx", 2, {Value(hit2_36587), t_36595}, 2))});
}
// function 148206
Value w5161(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36950 = c.fn->held_()[0];  Value p3_36960 = c[0]; 
return ({ const Value t76304[] = {p3_36960, made(SHAPE(768), {Value(less(t_36950, Value(1.0), 1))})}; call(G.pan2_3765, undefined, t76304, uint32_t(2)); });
}
// function 148248
Value w5170(const Call& c) { Globals& G = *now_; (void)c;   const Value what_36967 = c.fn->held_()[0]; const Value t_36974 = c.fn->held_()[1];  Value p2_36983 = c[0]; 
return (equal(what_36967, TX(2548)) ? ({ const Value t76350[] = {p2_36983, made(SHAPE(761), {Value(less(t_36974, Value(2.3), 1))})}; call(G.clutch_3730, undefined, t76350, uint32_t(2)); }) : (equal(what_36967, TX(2546)) ? ({ const Value t76351 = p2_36983; ({ const Value t76352[] = {Value(0.0), Value((-0.1)), Value(function(w5171, "", 1, {t_36974}, 2))}; invoke(t76351, NM(404), SITE(48490), t76352, uint32_t(3)); }); }) : ({ const Value t76353[] = {p2_36983, t_36974}; call(G.gears_3767, undefined, t76353, uint32_t(2)); })));
}
// function 148495
Value w5230(const Call& c) { (void)c;     Value l_37214 = c[0]; 
return Value(!equal(element(l_37214, 1.0), TX(2701)));
}
// fx 151095
Value w5308(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37553 = c.fn->held_()[0]; const Value e_37547 = c.fn->held_()[1];  Value x_37556 = c[0]; Value V3_37557 = c[1]; 
{ double n3_37558 = 0.0;
for (; (n3_37558 < 8.0); (n3_37558 = (n3_37558 + 1.0))) {
{
Value f3_37559 = f45(t_37553, 0.9, n3_37558, Value(8.0), undefined);
(void)({ const Value t77363[] = {x_37556, Value(({ Value t77367 = ({ const Value t77364 = V3_37557; ({ const Value t77365[] = {get(e_37547, NM(0), SITE(49206))}; invoke(t77364, NM(76), SITE(49207), t77365, uint32_t(1)); }); }); (num(t77367) - ({ double t77366 = (num(f3_37559) * 0.9); (t77366 * num(get(V3_37557, NM(107), SITE(49208)))); })); })), Value(({ Value t77370 = get(V3_37557, NM(33), SITE(49209)); (num(t77370) - ({ Value t77369 = ({ Value t77368 = get(e_37547, NM(33), SITE(49210)); add(t77368, Value((num(f3_37559) * 0.35))); }); (num(t77369) * num(get(V3_37557, NM(107), SITE(49211)))); })); })), Value(({ double t77371 = (0.05 + (num(f3_37559) * 0.2)); (t77371 * num(get(V3_37557, NM(107), SITE(49212)))); })), listed({Value(206.0), Value(208.0), Value(208.0)}), Value((0.4 * (1.0 - num(f3_37559))))}; call(G.puff2_4736, undefined, t77363, uint32_t(6)); });
}
} }
return undefined;
}
// function 151132
Value w5321(const Call& c) { (void)c;   Box* n3_37615 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_37618 = c[0]; 
return ({ const Value t77425 = p2_37618; ({ const Value t77426[] = {Value((-0.018)), Value((-0.01)), Value(0.036), Value(0.02), ({ Value t77427 = listed({TX(3783), TX(3820), TX(4314), TX(2505), TX(3852)}); element(t77427, Jmod(num(n3_37615->v), 5.0)); }), Value(0.0)}; invoke(t77425, NM(97), SITE(49239), t77426, uint32_t(6)); }); });
}
// hushed 156232
Value f5375() { Globals& G = *now_; 
Value own8_37814 = get(get(G.S36_4966, NM(557), SITE(49747)), NM(1115), SITE(49748));
{ Box* n3_37815 = box(Value(1.0));
for (bool t77916 = false;; t77916 = true) { if (t77916) { n3_37815 = box(n3_37815->v); (n3_37815->v = Value((num(n3_37815->v) + 1.0)));
 } if (!less(n3_37815->v, Value(6.0), 0)) break;
(void)({ const Value t77917[] = {Value(function(w5376, "", 0, {own8_37814, Value(reinterpret_cast<uint64_t>(n3_37815), 0)}, 2)), Value((num(n3_37815->v) * 22.0))}; call(global(NM(999), SITE(49749)), undefined, t77917, uint32_t(2)); });
} }
(void)({ const Value t77918[] = {G.sets_6148, Value(140.0)}; call(global(NM(999), SITE(49750)), undefined, t77918, uint32_t(2)); });
return undefined;
}
// clear 45
Value w5454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t79301 = Value(array()); set(self, NM(1126), t79301, SITE(51295)); t79301; });
(void)({ const Value t79302 = Value(array()); set(self, NM(1115), t79302, SITE(51296)); t79302; });
(void)({ const Value t79303 = Value(object()); set(self, NM(506), t79303, SITE(51297)); t79303; });
(void)({ const Value t79304 = Value(array()); set(self, NM(498), t79304, SITE(51298)); t79304; });
(void)({ const Value t79305 = Value(array()); set(self, NM(2290), t79305, SITE(51299)); t79305; });
(void)({ const double t79306 = 0.0; set(self, NM(1351), Value(t79306), SITE(51300)); t79306; });
(void)({ const double t79307 = 0.0; set(self, NM(1416), Value(t79307), SITE(51301)); t79307; });
(void)({ const double t79308 = 0.0; set(self, NM(603), Value(t79308), SITE(51302)); t79308; });
(void)({ const double t79309 = 0.0; set(self, NM(2291), Value(t79309), SITE(51303)); t79309; });
(void)({ const Value t79310 = call(G.now_7, undefined, nullptr, uint32_t(0)); set(self, NM(127), t79310, SITE(51304)); t79310; });
(void)({ const Value t79311 = null; set(self, NM(2292), t79311, SITE(51305)); t79311; });
return undefined;
}
// function 246
Value w5487(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t79634 = listOf(c[0]); Value k_38116 = element(t79634, 0.0); Value v_38117 = element(t79634, 1.0); 
return listed({k_38116, listed({({ const Value t79635[] = {Value(({ Value t79636 = element(v_38117, 0.0); (num(t79636) / Jmax(1.0, num(lengthOf(get(self, NM(1115), SITE(51619)), SITE(51620))))); }))}; call(G.r1_9, undefined, t79635, uint32_t(1)); }), Value(Jround(num(element(v_38117, 1.0))))})});
}
// finer 1256
Value w5588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value cap3_38684 = (truthy(get(self, NM(2339), SITE(52524))) ? get(self, NM(516), SITE(52522)) : get(self, NM(38), SITE(52523)));
return (truthy(get(self, NM(2385), SITE(52529))) ? cap3_38684 : Value(({ double t80751 = ({ double t80750 = Jmin(num(cap3_38684), num(get(self, NM(1511), SITE(52525)))); Jmax(t80750, (num(cap3_38684) * num(get(self, NM(107), SITE(52526))))); }); (t80751 * num((truthy(get(self, NM(2339), SITE(52528))) ? get(G.WARM_120, NM(107), SITE(52527)) : Value(1.0)))); })));
}
// max 2130
Value w5705(const Call& c) { (void)c;     Value r_39211 = c[0]; 
return Value(((std::ceil(((num(r_39211) * 1.12) / 1000.0)) * 1000.0) + 1000.0));
}
// function 2237
Value w5714(const Call& c) { (void)c;   const Value p_39253 = c.fn->held_()[0]; const Value names6_39255 = c.fn->held_()[1];  const Value t82087 = listOf(c[0]); Value x_39256 = element(t82087, 0.0); Value y_39257 = element(t82087, 1.0); Value i_39258 = c[1]; 
(void)({ const Value t82088 = p_39253; ({ const Value t82089[] = {x_39256, y_39257, Value(22.5), TX(4812)}; invoke(t82088, NM(207), SITE(53674), t82089, uint32_t(4)); }); });
(void)({ const Value t82090 = p_39253; ({ const Value t82091[] = {x_39256, y_39257, Value(20.5), Value((-125.0)), Value(125.0), made(SHAPE(1031), {Value(4.0), element(names6_39255, i_39258), TX(4871), Value(1.3), TX(4859), Value(6.8), Value(0.56)})}; invoke(t82090, NM(1140), SITE(53675), t82091, uint32_t(6)); }); });
return undefined;
}
// max 2502
Value w5733(const Call& c) { (void)c;      
return Value(14000.0);
}
// back 3742
Value w5835(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_40126 = c[0]; Value S37_40127 = c[1]; Value D9_40128 = c[2]; 
Value W6_40129 = TX(5303); Value st4_40130 = made(SHAPE(995), {Value(0.56), Value(0.14), Value(0.8)});
(void)({ const Value t84333 = p_40126; ({ const Value t84334[] = {row({-178.0, 82.0, -174.0, -62.0, -160.0, -78.0, 160.0, -78.0, 174.0, -62.0, 178.0, 82.0, 166.0, 92.0, -166.0, 92.0}), listed({Value(10.0), Value(18.0), Value(18.0), Value(18.0), Value(18.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t84335 = p_40126; ({ const Value t84336[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(92.0), TX(5096), TX(5244), TX(5241)}; invoke(t84335, NM(1031), SITE(54960), t84336, uint32_t(7)); }); }), TX(4804), Value(1.4)}; invoke(t84333, NM(242), SITE(54961), t84334, uint32_t(5)); }); });
(void)({ const Value t84337 = p_40126; ({ const Value t84338[] = {row({-122.0, 76.0, -118.0, -60.0, -110.0, -68.0, 110.0, -68.0, 118.0, -60.0, 122.0, 76.0, 114.0, 82.0, -114.0, 82.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0)}), TX(4959), TX(4778), Value(1.2)}; invoke(t84337, NM(242), SITE(54962), t84338, uint32_t(5)); }); });
for (Walk t84339(listed({Value((-1.0)), Value(1.0)})); t84339.next();) { Value s2_40131 = t84339.now();
{
double X_40132 = (num(s2_40131) * 147.0);
(void)({ const Value t84340 = p_40126; ({ const Value t84341[] = {Value((X_40132 - 22.0)), Value((-68.0)), Value(44.0), Value(150.0), Value(10.0), ({ const Value t84342 = p_40126; ({ const Value t84343[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(82.0), TX(5277), TX(5304), TX(5305)}; invoke(t84342, NM(1031), SITE(54963), t84343, uint32_t(7)); }); }), TX(2477), Value(1.0)}; invoke(t84340, NM(204), SITE(54964), t84341, uint32_t(8)); }); });
(void)({ const Value t84344 = p_40126; ({ const Value t84345[] = {Value(X_40132), Value((-32.0)), Value(18.6), TX(4787)}; invoke(t84344, NM(207), SITE(54965), t84345, uint32_t(4)); }); });
(void)({ const Value t84346 = p_40126; ({ const Value t84347[] = {Value(X_40132), Value((-32.0)), Value(17.6), Value(1.4), TX(5306)}; invoke(t84346, NM(306), SITE(54966), t84347, uint32_t(5)); }); });
{ double k_40133 = (-2.0);
for (; (k_40133 <= 2.0); (k_40133 = (k_40133 + 1.0))) {
{
double h4_40134 = std::sqrt((256.0 - (({ double t84349 = k_40133; (t84349 * k_40133); }) * 36.0)));
(void)({ const Value t84350 = p_40126; ({ const Value t84351[] = {TX(5280), Value(2.0), Value((X_40132 - (h4_40134 * 0.96))), Value((((-32.0) + (k_40133 * 6.0)) - 3.0)), Value((X_40132 + (h4_40134 * 0.96))), Value((((-32.0) + (k_40133 * 6.0)) + 3.0))}; invoke(t84350, NM(195), SITE(54967), t84351, uint32_t(6)); }); });
}
} }
(void)({ const Value t84352 = p_40126; ({ const Value t84353[] = {Value(X_40132), Value(36.0), Value(20.0), TX(4857)}; invoke(t84352, NM(207), SITE(54968), t84353, uint32_t(4)); }); });
(void)({ const Value t84354 = p_40126; ({ const Value t84355[] = {Value(X_40132), Value(36.0), Value(19.4), Value(1.0), TX(5307)}; invoke(t84354, NM(306), SITE(54969), t84355, uint32_t(5)); }); });
(void)({ const Value t84356 = p_40126; ({ const Value t84357[] = {Value((X_40132 - 5.0)), Value(18.0), Value(10.0), Value(36.0), Value(2.4), ({ const Value t84358 = p_40126; ({ const Value t84359[] = {Value((X_40132 - 5.0)), Value(0.0), Value((X_40132 + 5.0)), Value(0.0), TX(5308), TX(5309)}; invoke(t84358, NM(1031), SITE(54970), t84359, uint32_t(6)); }); })}; invoke(t84356, NM(204), SITE(54971), t84357, uint32_t(6)); }); });
(void)({ const Value t84360 = p_40126; ({ const Value t84361[] = {TX(5310), Value(1.8), Value(X_40132), Value(20.0), Value(X_40132), Value(28.0)}; invoke(t84360, NM(195), SITE(54972), t84361, uint32_t(6)); }); });
(void)({ const Value t84362 = p_40126; ({ const Value t84363[] = {(less(s2_40131, Value(0.0), 0) ? TX(5311) : TX(5312)), Value(X_40132), Value(66.0), Value(6.0), TX(5313), made(SHAPE(1024), {Value(34.0)})}; invoke(t84362, NM(565), SITE(54973), t84363, uint32_t(6)); }); });
}
}
(void)({ const Value t84364[] = {p_40126, Value((-54.0)), Value(12.0), Value(52.0), Value(f5694(D9_40128)), made(SHAPE(1046), {Value((-112.0)), Value(112.0), Value(40.0), Value(8.8), st4_40130, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.5)}), Value(0.69), Value(0.34)})}; call(figured_39138, undefined, t84364, uint32_t(6)); });
(void)({ const Value t84365 = p_40126; ({ const Value t84366[] = {get(U2_39121, NM(86), SITE(54974)), Value((-54.0)), Value((-8.0)), Value(6.6), TX(5314)}; invoke(t84365, NM(565), SITE(54975), t84366, uint32_t(5)); }); });
(void)({ const Value t84367 = p_40126; ({ const Value t84368[] = {S37_40127, get(S37_40127, NM(1067), SITE(54976)), get(S37_40127, NM(252), SITE(54977)), Value(47.6), Value(4.6), TX(5315)}; invoke(t84367, NM(869), SITE(54978), t84368, uint32_t(6)); }); });
(void)({ const Value t84369 = p_40126; ({ const Value t84370[] = {S37_40127, Value(52.0), made(SHAPE(1020), {listed({Value(8.0), Value(4.6), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W6_40129, W6_40129, W6_40129}), TX(5316)})}; invoke(t84369, NM(2431), SITE(54979), t84370, uint32_t(3)); }); });
(void)({ const Value t84371 = p_40126; ({ const Value t84372[] = {S37_40127, Value(34.6), Value(11.0), W6_40129, made(SHAPE(1021), {st4_40130, TX(5317)})}; invoke(t84371, NM(2432), SITE(54980), t84372, uint32_t(5)); }); });
(void)({ const Value t84373 = p_40126; ({ const Value t84374[] = {add(add(TX(4794), get(S37_40127, NM(2433), SITE(54981))), TX(4808)), Value(54.0), Value((-8.0)), Value(6.0), TX(5314), made(SHAPE(1024), {Value(44.0)})}; invoke(t84373, NM(565), SITE(54982), t84374, uint32_t(6)); }); });
(void)({ const Value t84375 = get(self, NM(1121), SITE(54983)); ({ const Value t84376[] = {Value(function(w5836, "", 2, {clk2_39110, p_40126, W6_40129}, 2))}; invoke(t84375, NM(12), SITE(54984), t84376, uint32_t(1)); }); });
(void)({ const Value t84377 = p_40126; ({ const Value t84378[] = {Value((-26.0)), Value(58.0), Value(52.0), Value(17.0), Value(2.0), TX(4857), TX(4961), Value(0.8)}; invoke(t84377, NM(204), SITE(54985), t84378, uint32_t(8)); }); });
return undefined;
}
// at 6118
Value w6001(const Call& c) { (void)c;     Value f3_41157 = c[0]; Value m3_41158 = c[1]; 
double u_41159 = Jmin(1.0, (num(f3_41157) / 0.34)); double w_41160 = Jmax(0.0, ((num(f3_41157) - 0.34) / 0.66));
return listed({Value((num(m3_41158) * ((36.0 + (u_41159 * 12.0)) + (w_41160 * 66.0)))), Value(((60.0 - (u_41159 * 62.0)) - (w_41160 * 46.0)))});
}
// function 6554
Value w6047(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_41355 = c.fn->held_()[0]; const Value S37_41356 = c.fn->held_()[1];  Value i_41361 = c[0]; Value f3_41362 = c[1]; 
(void)({ const Value t87666 = self; ({ const Value t87667[] = {p_41355, Value((-1.0)), f3_41362, (({ double t87668 = (num(f3_41362) * num(get(S37_41356, NM(252), SITE(57054)))); less(Value(t87668), get(S37_41356, NM(1067), SITE(57055)), 3); }) ? TX(5823) : TX(5824))}; invoke(t87666, NM(1564), SITE(57056), t87667, uint32_t(4)); }); });
return undefined;
}
// X 6818
Value w6081(const Call& c) { (void)c;     Value f3_41494 = c[0]; 
return Value(((-140.0) + (280.0 * num(f3_41494))));
}
// rotate 8769
Value w6184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_41950 = c[0]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t88985 = get(G.P_274, NM(526), SITE(58063)); ({ const Value t88986[] = {self, a2_41950}; invoke(t88985, NM(272), SITE(58064), t88986, uint32_t(2)); }); });
return undefined;
}
// rowers 9534
Value w6238(const Call& c) { Globals& G = *now_; (void)c;     Value K_42226 = c[0]; Value i_42227 = c[1]; Value T4_42228 = c[2]; 
const Value t89618 = T4_42228; needObject(t89618); Value r_42229 = get(t89618, NM(97), SITE(58553)); Value R3_42230 = ({ const Value t89619[] = {K_42226}; call(G.river_337, undefined, t89619, uint32_t(1)); });
if (((!truthy(R3_42230) || less(get(get(K_42226, NM(190), SITE(58554)), NM(321), SITE(58555)), Value((-2.5)), 0)) || less(get(get(K_42226, NM(91), SITE(58556)), NM(70), SITE(58557)), Value(8.0), 0))) {
return undefined;
}
double z_42231 = (130.0 + (30.0 * num(({ const Value t89620[] = {Value(1.0)}; call(r_42229, undefined, t89620, uint32_t(1)); })))); double dir_42232 = (less(({ const Value t89621[] = {Value(2.0)}; call(r_42229, undefined, t89621, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double m3_42233 = ({ Value t89622 = get(K_42226, NM(154), SITE(58558)); (num(t89622) / num(add(Value(z_42231), get(K_42226, NM(249), SITE(58559))))); }); Value y_42234 = ({ const Value t89623 = K_42226; ({ const Value t89624[] = {get(R3_42230, NM(395), SITE(58560)), Value(z_42231)}; invoke(t89623, NM(261), SITE(58561), t89624, uint32_t(2)); }); }); double h4_42235 = Jmod(num(get(get(K_42226, NM(92), SITE(58562)), NM(93), SITE(58563))), 24.0); bool eight_42236 = ((h4_42235 < 10.0) || (h4_42235 > 16.5)); Value x_42237 = ({ Value t89627 = get(i_42227, NM(81), SITE(58564)); add(t89627, ({ const Value t89625[] = {K_42226, Value(400.0), Value((eight_42236 ? 4.6 : 1.4)), ({ const Value t89626[] = {Value(3.0)}; call(r_42229, undefined, t89626, uint32_t(1)); }), Value(dir_42232)}; call(G.run2_338, undefined, t89625, uint32_t(5)); })); }); const Value t89628 = K_42226; needObject(t89628); Value c2_42238 = get(t89628, NM(99), SITE(58565));
{ double b_42239 = 0.0;
for (; (b_42239 < (eight_42236 ? 1.0 : 4.0)); (b_42239 = (b_42239 + 1.0))) {
{
Value X_42240 = ({ const Value t89630 = K_42226; ({ const Value t89631[] = {Value((num(add(x_42237, Value((b_42239 * 9.0)))) - 12.0)), Value((z_42231 + (b_42239 * 3.0)))}; invoke(t89630, NM(260), SITE(58566), t89631, uint32_t(2)); }); }); double L2_42241 = (eight_42236 ? 17.6 : 4.4); double n3_42242 = (eight_42236 ? 9.0 : 1.0);
if ((less(X_42240, Value((num(get(get(K_42226, NM(204), SITE(58567)), NM(0), SITE(58568))) - 40.0)), 0) || less(X_42240, add(get(K_42226, NM(264), SITE(58569)), Value(40.0)), 1))) {
continue;
}
Value P14_42243 = ({ const Value t89632[] = {K_42226, X_42240, y_42234, Value(m3_42233), get(T4_42228, NM(195), SITE(58570)), Value(dir_42232)}; call(G.pen_333, undefined, t89632, uint32_t(6)); });
(void)({ const double t89633 = 0.7; set(get(K_42226, NM(99), SITE(58571)), NM(135), Value(t89633), SITE(58572)); t89633; });
(void)({ const Value t89634 = P14_42243; ({ const Value t89635[] = {listed({listed({Value(((-L2_42241) / 2.0)), Value(0.05)}), listed({Value((((-L2_42241) / 2.0) + 0.8)), Value(0.32)}), listed({Value(((L2_42241 / 2.0) - 0.8)), Value(0.32)}), listed({Value((L2_42241 / 2.0)), Value(0.05)})}), ({ const Value t89636 = T4_42228; ({ const Value t89637[] = {(eight_42236 ? listed({Value(206.0), Value(186.0), Value(132.0)}) : ({ Value t89638 = listed({listed({Value(186.0), Value(74.0), Value(54.0)}), listed({Value(212.0), Value(172.0), Value(66.0)}), listed({Value(72.0), Value(118.0), Value(96.0)})}); element(t89638, Jmod(b_42239, 3.0)); }))}; invoke(t89636, NM(197), SITE(58573), t89637, uint32_t(1)); }); })}; invoke(t89634, NM(203), SITE(58574), t89635, uint32_t(2)); }); });
double beat3_42244 = (({ Value t89639 = get(K_42226, NM(94), SITE(58575)); (num(t89639) * G.TAU9_328); }) / (eight_42236 ? 2.0 : 2.6)); double lean5_42245 = (0.34 * std::sin(beat3_42244));
{ double e_42246 = 0.0;
for (; (e_42246 < n3_42242); (e_42246 = (e_42246 + 1.0))) {
{
double a2_42247 = (eight_42236 ? ((-6.6) + (e_42246 * 1.55)) : 0.0);
(void)({ const Value t89641 = P14_42243; ({ const Value t89642[] = {listed({listed({listed({Value(a2_42247), Value(0.3)}), listed({Value((a2_42247 + lean5_42245)), Value(1.1)})})}), ({ const Value t89643 = T4_42228; ({ const Value t89644[] = {listed({Value(64.0), Value(92.0), Value(130.0)})}; invoke(t89643, NM(197), SITE(58576), t89644, uint32_t(1)); }); }), Value(Jmax(1.1, (0.3 * m3_42233)))}; invoke(t89641, NM(205), SITE(58577), t89642, uint32_t(3)); }); });
(void)({ const Value t89647 = ({ const Value t89645 = T4_42228; ({ const Value t89646[] = {listed({Value(188.0), Value(152.0), Value(126.0)})}; invoke(t89645, NM(197), SITE(58578), t89646, uint32_t(1)); }); }); set(c2_42238, NM(49), t89647, SITE(58579)); t89647; });
(void)({ const Value t89648 = c2_42238; invoke(t89648, NM(132), SITE(58580), nullptr, uint32_t(0)); });
(void)({ const Value t89649 = c2_42238; ({ const Value t89650[] = {({ const Value t89651 = P14_42243; ({ const Value t89652[] = {Value((a2_42247 + (lean5_42245 * 1.1)))}; invoke(t89651, NM(76), SITE(58581), t89652, uint32_t(1)); }); }), ({ const Value t89653 = P14_42243; ({ const Value t89654[] = {Value(1.28)}; invoke(t89653, NM(198), SITE(58582), t89654, uint32_t(1)); }); }), Value(Jmax(0.7, (0.15 * m3_42233))), Value(0.0), Value(G.TAU9_328)}; invoke(t89649, NM(146), SITE(58583), t89650, uint32_t(5)); }); });
(void)({ const Value t89655 = c2_42238; invoke(t89655, NM(134), SITE(58584), nullptr, uint32_t(0)); });
if ((e_42246 < 8.0)) {
{
double q2_42248 = (std::cos(beat3_42244) * 1.3);
(void)({ const Value t89656 = P14_42243; ({ const Value t89657[] = {listed({listed({listed({Value((a2_42247 + lean5_42245)), Value(0.75)}), listed({Value((a2_42247 + q2_42248)), Value((0.02 + ((std::sin(beat3_42244) > 0.0) ? 0.5 : 0.0)))})})}), get(T4_42228, NM(195), SITE(58585)), Value(0.7)}; invoke(t89656, NM(205), SITE(58586), t89657, uint32_t(3)); }); });
}
}
}
} }
}
} }
return undefined;
}
// h4 10479
Value f6321(double q2_42716, Value T4_42708, Box* e_42713) { Globals& G = *now_; 
return ({ const Value t90857[] = {get(T4_42708, NM(192), SITE(59309)), e_42713->v, Value((q2_42716 + 60.0))}; call(G.hash_29, undefined, t90857, uint32_t(3)); });
}
// wake2 12810
Value w6480(const Call& c) { Globals& G = *now_; (void)c;     Value K_43812 = c[0]; Value P14_43813 = c[1]; Value a2_43814 = c[2]; Value len_43815 = c[3]; Value t94043 = c[4]; if (t94043.undef()) t94043 = Value(0.9); Value w_43816 = t94043; 
(void)({ const Value t94044 = P14_43813; ({ const Value t94045[] = {listed({listed({listed({a2_43814, Value(0.1)}), listed({Value((num(a2_43814) - num(len_43815))), Value((-0.2))})}), listed({listed({Value((num(a2_43814) - (num(len_43815) * 0.1))), Value((-0.35))}), listed({Value((num(a2_43814) - (num(len_43815) * 0.8))), Value((-0.6))})})}), ({ const Value t94046 = K_43812; ({ const Value t94047[] = {({ const Value t94048 = K_43812; ({ const Value t94049[] = {get(get(K_43812, NM(190), SITE(61641)), NM(195), SITE(61642)), G.WHITE2_261, Value((0.5 * num(get(get(K_43812, NM(190), SITE(61643)), NM(223), SITE(61644)))))}; invoke(t94048, NM(189), SITE(61645), t94049, uint32_t(3)); }); }), Value(0.4)}; invoke(t94046, NM(188), SITE(61646), t94047, uint32_t(2)); }); }), w_43816}; invoke(t94044, NM(205), SITE(61647), t94045, uint32_t(3)); }); });
return undefined;
}
// elevated 13398
Value w6513(const Call& c) { Globals& G = *now_; (void)c;     Value K_44151 = c[0]; Value i_44152 = c[1]; Value T4_44153 = c[2]; 
Value P14_44154 = f89(K_44151, T4_44153, made(SHAPE(1113), {Value(1.0)})); Value g_44155 = listed({Value(96.0), Value(116.0), Value(104.0)}); double W6_44156 = 190.0; Value l_44157 = Value(array()); Value z_44158 = get(i_44152, NM(74), SITE(62259));
{ double a2_44160 = (-W6_44156);
for (; (a2_44160 <= W6_44156); (void)(a2_44160 = (a2_44160 + 16.0))) {
(void)({ const Value t95092 = l_44157; ({ const Value t95093[] = {listed({listed({Value(a2_44160), Value(0.0)}), listed({Value(a2_44160), Value(5.2)})}), listed({listed({Value((a2_44160 - 2.4)), Value(5.2)}), listed({Value(a2_44160), Value(3.4)}), listed({Value((a2_44160 + 2.4)), Value(5.2)})})}; invoke(t95092, NM(5), SITE(62260), t95093, uint32_t(2)); }); });
} }
(void)({ const Value t95094 = P14_44154; ({ const Value t95095[] = {l_44157, g_44155, Value(Jmax(1.4, (0.5 * num(get(T4_44153, NM(191), SITE(62261))))))}; invoke(t95094, NM(205), SITE(62262), t95095, uint32_t(3)); }); });
Value x_44159 = ({ const Value t95096[] = {K_44151, Value(1500.0), Value(11.0), ({ const Value t95097 = T4_44153; ({ const Value t95098[] = {Value(1.0)}; invoke(t95097, NM(97), SITE(62263), t95098, uint32_t(1)); }); }), Value((less(({ const Value t95099 = T4_44153; ({ const Value t95100[] = {Value(2.0)}; invoke(t95099, NM(97), SITE(62264), t95100, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_268, undefined, t95096, uint32_t(5)); });
{ double e_44161 = 0.0;
for (; (e_44161 < 6.0); (e_44161 = (e_44161 + 1.0))) {
{
Value a2_44162 = add(x_44159, Value(((e_44161 - 3.0) * 13.2)));
if ((std::fabs(num(a2_44162)) > (W6_44156 + 60.0))) {
continue;
}
(void)({ const Value t95102 = P14_44154; ({ const Value t95103[] = {a2_44162, Value(7.0), Value(12.8), Value(3.4), listed({Value(222.0), Value(180.0), Value(52.0)})}; invoke(t95102, NM(204), SITE(62265), t95103, uint32_t(5)); }); });
(void)({ const Value t95104 = P14_44154; ({ const Value t95105[] = {add(a2_44162, Value(0.9)), Value(8.2), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.8), Value(1.3), Value(5.0), made(SHAPE(408), {Value(1.0)})}; invoke(t95104, NM(214), SITE(62266), t95105, uint32_t(10)); }); });
(void)({ const Value t95106 = P14_44154; ({ const Value t95107[] = {a2_44162, Value(7.0), Value(12.8), Value(0.7), listed({Value(70.0), Value(70.0), Value(66.0)}), Value(false)}; invoke(t95106, NM(204), SITE(62267), t95107, uint32_t(6)); }); });
(void)({ const Value t95108 = P14_44154; ({ const Value t95109[] = {add(a2_44162, Value(6.4)), Value(10.4), Value(6.0), Value(0.3), listed({Value(176.0), Value(176.0), Value(170.0)}), Value(false)}; invoke(t95108, NM(208), SITE(62268), t95109, uint32_t(6)); }); });
}
} }
(void)({ const Value t95110 = P14_44154; ({ const Value t95111[] = {Value((-W6_44156)), Value(5.2), Value((W6_44156 * 2.0)), Value(1.7), g_44155}; invoke(t95110, NM(204), SITE(62269), t95111, uint32_t(5)); }); });
(void)({ const Value t95112 = P14_44154; ({ const Value t95113[] = {listed({listed({Value((-W6_44156)), Value(5.2)}), listed({Value(W6_44156), Value(5.2)})}), listed({listed({Value((-W6_44156)), Value(6.9)}), listed({Value(W6_44156), Value(6.9)})}), Value(46.0), listed({Value(70.0), Value(88.0), Value(78.0)}), Value(0.6)}; invoke(t95112, NM(216), SITE(62270), t95113, uint32_t(5)); }); });
(void)({ z_44158; undefined; });
return undefined;
}
// function 14132
Value w6576(const Call& c) { (void)c;   const Value c2_44619 = c.fn->held_()[0]; const Value p_44636 = c.fn->held_()[1]; const double k_44638 = num(c.fn->held_()[2]);  const Value t96529 = listOf(c[0]); Value a2_44639 = element(t96529, 0.0); Value b_44640 = element(t96529, 1.0); Value e_44641 = c[1]; 
return ({ const Value t96530 = c2_44619; const Value t96531 = element(t96530, (truthy(e_44641) ? TX(87) : TX(88))); ({ const Value t96532[] = {({ Value t96533 = get(p_44636, NM(0), SITE(63075)); add(t96533, Value((num(a2_44639) * k_44638))); }), Value(({ Value t96534 = get(p_44636, NM(33), SITE(63076)); (num(t96534) - (num(b_44640) * k_44638)); }))}; call(t96531, t96530, t96532, uint32_t(2)); }); });
}
// function 14878
Value w6638(const Call& c) { Globals& G = *now_; (void)c;   const Value k_44974 = c.fn->held_()[0];  Value K_44975 = c[0]; Value i_44976 = c[1]; Value T4_44977 = c[2]; 
if ((!truthy(({ const Value t97236[] = {K_44975}; call(G.dug_484, undefined, t97236, uint32_t(1)); })) || less(({ const Value t97237[] = {K_44975, i_44976}; call(G.inPit_483, undefined, t97237, uint32_t(2)); }), Value(0.08), 0))) {
(void)({ const Value t97238 = G.sights2_436; const Value t97239 = element(t97238, k_44974); ({ const Value t97240[] = {K_44975, i_44976, T4_44977}; call(t97239, t97238, t97240, uint32_t(3)); }); });
} else {
if (less(({ const Value t97241[] = {K_44975, i_44976}; call(G.inPit_483, undefined, t97241, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t97242 = G.sights2_436; ({ Arr* t97243 = array(2); t97243->push(K_44975); spread(t97243, ({ const Value t97244[] = {K_44975, i_44976, T4_44977, Value((520.0 + (90.0 * num(({ const Value t97245 = T4_44977; ({ const Value t97246[] = {Value(40.0)}; invoke(t97245, NM(97), SITE(63559), t97246, uint32_t(1)); }); })))))}; call(G.move_481, undefined, t97244, uint32_t(4)); })); const Value t97243r = invoke(t97242, NM(2486), SITE(63560), t97243->a, uint32_t(t97243->n)); keep(t97243); t97243r; }); });
}
}
return undefined;
}
// species 15084
Value w6654(const Call& c) { (void)c;     Value r_44993 = c[0]; 
return (less(r_44993, Value(0.55), 0) ? listed({TX(90), Value(12.0), Value(22.0)}) : (less(r_44993, Value(0.85), 0) ? listed({TX(70), Value(9.0), Value(17.0)}) : listed({TX(77), Value(1.5), Value(3.0)})));
}
// stage 19322
Value w6903(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46099 = c[0]; Value v_46100 = c[1]; Value st4_46101 = c[2]; Value hit2_46102 = c[3]; Value tail3_46103 = c[4]; Value three_46104 = c[5]; 
Value T4_46105 = get(self, NM(798), SITE(65854)); Value l_46106 = get(T4_46105, NM(156), SITE(65855)); Value P14_46107 = ({ const Value t100089 = get(T4_46105, NM(1204), SITE(65856)); ({ const Value t100090[] = {add(s2_46099, Value(200.0))}; invoke(t100089, NM(6), SITE(65857), t100090, uint32_t(1)); }); }); double top2_46108 = (truthy(get(P14_46107, NM(443), SITE(65861))) ? ({ double t100091 = (num(get(P14_46107, NM(443), SITE(65858))) / 3.6); (t100091 * num(element(get(get(T4_46105, NM(798), SITE(65859)), NM(454), SITE(65860)), 0.0))); }) : 99.0); double u_46109 = Jmin(top2_46108, ({ Value t100095 = ({ const Value t100092 = T4_46105; ({ const Value t100093[] = {P14_46107}; invoke(t100092, NM(1834), SITE(65862), t100093, uint32_t(1)); }); }); (num(t100095) * (0.9 + (0.15 * num(({ const Value t100094 = self; invoke(t100094, NM(1274), SITE(65863), nullptr, uint32_t(0)); }))))); })); double at11_46110 = ({ double t100096 = (num(tail3_46103) * (truthy(three_46104) ? 0.55 : 1.0)); (t100096 + (truthy(three_46104) ? 0.0 : 0.7)); }); double tm_46111 = Jmax(at11_46110, ({ double t100097 = (G.FAR_625 + 6.0); (t100097 / num(add(v_46100, Value(u_46109)))); }));
if (truthy(({ const bool t100100 = less(Value(tm_46111), add(tail3_46103, Value((truthy(three_46104) ? (-0.4) : 1.1))), 1); t100100 ? Value(t100100) : ({ const Value t100098 = l_46106; ({ const Value t100099[] = {Value(function(w6904, "", 1, {s2_46099, v_46100}, 2))}; invoke(t100098, NM(8), SITE(65864), t100099, uint32_t(1)); }); }); }))) {
return Value(false);
}
Value x_46112 = add(add(s2_46099, Value((tm_46111 * num(add(v_46100, Value(u_46109)))))), Value(5.0));
if (!truthy(({ const Value t100101 = self; ({ const Value t100102[] = {s2_46099, add(x_46112, Value(60.0)), get(P14_46107, NM(443), SITE(65865))}; invoke(t100101, NM(1506), SITE(65866), t100102, uint32_t(3)); }); }))) {
return Value(false);
}
if (truthy(({ const bool t100109 = !truthy(({ const Value t100103 = self; ({ const Value t100104[] = {s2_46099, add(x_46112, Value(60.0))}; invoke(t100103, NM(2557), SITE(65867), t100104, uint32_t(2)); }); })); t100109 ? Value(t100109) : ({ const Value t100107 = ({ const Value t100105 = get(T4_46105, NM(32), SITE(65868)); ({ const Value t100106[] = {Value((num(x_46112) - 60.0)), add(x_46112, Value(60.0))}; invoke(t100105, NM(83), SITE(65869), t100106, uint32_t(2)); }); }); ({ const Value t100108[] = {Value(function(w6905, "", 1, {}, 2))}; invoke(t100107, NM(8), SITE(65870), t100108, uint32_t(1)); }); }); }))) {
return Value(false);
}
{ double i_46116 = (num(lengthOf(l_46106, SITE(65871))) - 1.0);
for (; (i_46116 >= 0.0); (i_46116 = (i_46116 - 1.0))) {
if ((((less(get(element(l_46106, i_46116), NM(85), SITE(65872)), Value(0.0), 0) && !truthy(get(element(l_46106, i_46116), NM(497), SITE(65873)))) && less(get(element(l_46106, i_46116), NM(81), SITE(65874)), s2_46099, 1)) && ({ Value t100111 = get(element(l_46106, i_46116), NM(81), SITE(65875)); less(t100111, add(x_46112, Value(90.0)), 0); }))) {
(void)({ const Value t100112 = l_46106; ({ const Value t100113[] = {Value(i_46116), Value(1.0)}; invoke(t100112, NM(284), SITE(65876), t100113, uint32_t(2)); }); });
}
} }
Value o_46113 = ({ const Value t100114 = T4_46105; ({ const Value t100115[] = {x_46112, Value((-1.0)), ({ const Value t100116 = get(T4_46105, NM(32), SITE(65877)); ({ const Value t100117[] = {x_46112, Value(0.0)}; invoke(t100116, NM(6), SITE(65878), t100117, uint32_t(2)); }); }), Value(0.0), get(st4_46101, NM(1365), SITE(65879)), null, Value(function(w6906, "", 1, {Value(u_46109)}, 2))}; invoke(t100114, NM(432), SITE(65880), t100115, uint32_t(7)); }); });
if ((!truthy(o_46113) || (u_46109 < 11.0))) {
{
if (truthy(o_46113)) {
(void)({ const Value t100118 = l_46106; ({ const Value t100119[] = {({ const Value t100120 = l_46106; ({ const Value t100121[] = {o_46113}; invoke(t100120, NM(328), SITE(65881), t100121, uint32_t(1)); }); }), Value(1.0)}; invoke(t100118, NM(284), SITE(65882), t100119, uint32_t(2)); }); });
}
return Value(false);
}
}
if (truthy(({ const Value t100122 = regex(TX(6157), ""); ({ const Value t100123[] = {get(o_46113, NM(107), SITE(65883))}; invoke(t100122, NM(186), SITE(65884), t100123, uint32_t(1)); }); }))) {
{
(void)({ const Value t100124 = l_46106; ({ const Value t100125[] = {({ const Value t100126 = l_46106; ({ const Value t100127[] = {o_46113}; invoke(t100126, NM(328), SITE(65885), t100127, uint32_t(1)); }); }), Value(1.0)}; invoke(t100124, NM(284), SITE(65886), t100125, uint32_t(2)); }); });
return Value(false);
}
}
(void)({ const double t100128 = u_46109; set(o_46113, NM(141), Value(t100128), SITE(65887)); t100128; });
(void)({ const Value t100129 = made(SHAPE(1201), {o_46113, hit2_46102, add(get(T4_46105, NM(94), SITE(65888)), Value(tm_46111)), Value(u_46109), three_46104, Value(top2_46108)}); set(self, NM(1153), t100129, SITE(65889)); t100129; });
({ const Value t100130 = get(self, NM(2147), SITE(65890)); const Value t100132 = get(t100130, NM(802), SITE(65891)); const double t100133 = (num(t100132) + 1.0); set(t100130, NM(802), Value(t100133), SITE(65892)); t100133; });
(void)({ const Value t100136 = ({ const Value t100134 = self; ({ const Value t100135[] = {st4_46101}; invoke(t100134, NM(268), SITE(65893), t100135, uint32_t(1)); }); }); set(self, NM(469), t100136, SITE(65894)); t100136; });
return Value(true);
}
// function 19784
Value w6948(const Call& c) { (void)c;   const Value o_46352 = c.fn->held_()[0];  Value q2_46359 = c[0]; 
return Value((((!equal(q2_46359, o_46352) && ({ Value t100692 = get(q2_46359, NM(85), SITE(66443)); equal(t100692, get(o_46352, NM(85), SITE(66444))); })) && !truthy(get(q2_46359, NM(497), SITE(66445)))) && ({ double t100695 = std::fabs(({ Value t100693 = get(q2_46359, NM(81), SITE(66446)); (num(t100693) - num(get(o_46352, NM(81), SITE(66447)))); })); (t100695 < ((num(({ Value t100694 = get(q2_46359, NM(11), SITE(66448)); add(t100694, get(o_46352, NM(11), SITE(66449))); })) / 2.0) + 3.0)); })));
}
// still3 22678
Value w7182(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47256 = c[0]; Value key7_47257 = c[1]; Value box10_47258 = c[2]; Value paint4_47259 = c[3]; 
if ((!G.DOM3_698 || !truthy(get(c2_47256, NM(1291), SITE(69129))))) {
return ({ const Value t103264[] = {c2_47256}; call(paint4_47259, undefined, t103264, uint32_t(1)); });
}
Value q2_47260 = ({ const Value t103265 = c2_47256; invoke(t103265, NM(1291), SITE(69130), nullptr, uint32_t(0)); });
if (!truthy(q2_47260)) {
return ({ const Value t103266[] = {c2_47256}; call(paint4_47259, undefined, t103266, uint32_t(1)); });
}
Value s2_47261 = ({ const Value t103267[] = {get(q2_47260, NM(99), SITE(69131)), get(q2_47260, NM(755), SITE(69132))}; call(G.hypot3_695, undefined, t103267, uint32_t(2)); });
if (!less(s2_47261, Value(0.0), 1)) {
return ({ const Value t103268[] = {c2_47256}; call(paint4_47259, undefined, t103268, uint32_t(1)); });
}
double z_47262 = Jpow(1.09, std::ceil((std::log((num(s2_47261) * 1.08)) / std::log(1.09)))); double w_47263 = std::ceil((({ Value t103269 = element(box10_47258, 2.0); (num(t103269) - num(element(box10_47258, 0.0))); }) * z_47262)); double h4_47264 = std::ceil((({ Value t103270 = element(box10_47258, 3.0); (num(t103270) - num(element(box10_47258, 1.0))); }) * z_47262));
if (((((w_47263 * h4_47264) > 900000.0) || (w_47263 < 8.0)) || (h4_47264 < 8.0))) {
return ({ const Value t103271[] = {c2_47256}; call(paint4_47259, undefined, t103271, uint32_t(1)); });
}
(void)(key7_47257 = ({ Value t103272 = key7_47257; add(t103272, add(TX(470), Value(w_47263))); }));
Value p_47265 = ({ const Value t103273 = G.KEPT3_705; ({ const Value t103274[] = {key7_47257}; invoke(t103273, NM(147), SITE(69133), t103274, uint32_t(1)); }); });
if (!truthy(p_47265)) {
{
Value n3_47266 = add(({ const Value t103277 = ({ const Value t103275 = G.ASKED_706; ({ const Value t103276[] = {key7_47257}; invoke(t103275, NM(147), SITE(69134), t103276, uint32_t(1)); }); }); truthy(t103277) ? t103277 : Value(0.0); }), Value(1.0));
if (less(get(G.ASKED_706, NM(148), SITE(69135)), Value(400.0), 1)) {
(void)({ const Value t103278 = G.ASKED_706; invoke(t103278, NM(149), SITE(69136), nullptr, uint32_t(0)); });
}
(void)({ const Value t103279 = G.ASKED_706; ({ const Value t103280[] = {key7_47257, n3_47266}; invoke(t103279, NM(150), SITE(69137), t103280, uint32_t(2)); }); });
if (less(n3_47266, Value(4.0), 0)) {
return ({ const Value t103281[] = {c2_47256}; call(paint4_47259, undefined, t103281, uint32_t(1)); });
}
(void)({ const Value t103282 = G.ASKED_706; ({ const Value t103283[] = {key7_47257}; invoke(t103282, NM(471), SITE(69138), t103283, uint32_t(1)); }); });
(void)(p_47265 = ({ const Value t103284 = global(NM(30), SITE(69139)); ({ const Value t103285[] = {TX(303)}; invoke(t103284, NM(591), SITE(69140), t103285, uint32_t(1)); }); }));
(void)({ const double t103286 = w_47263; set(p_47265, NM(51), Value(t103286), SITE(69141)); t103286; });
(void)({ const double t103287 = h4_47264; set(p_47265, NM(338), Value(t103287), SITE(69142)); t103287; });
Value g_47267 = ({ const Value t103288 = p_47265; ({ const Value t103289[] = {TX(304)}; invoke(t103288, NM(592), SITE(69143), t103289, uint32_t(1)); }); });
(void)({ const Value t103290 = g_47267; ({ const Value t103291[] = {Value(z_47262), Value(0.0), Value(0.0), Value((-z_47262)), Value(((-num(element(box10_47258, 0.0))) * z_47262)), Value((num(element(box10_47258, 3.0)) * z_47262))}; invoke(t103290, NM(1008), SITE(69144), t103291, uint32_t(6)); }); });
(void)({ const Value t103293 = ({ const Value t103292 = TX(70); set(g_47267, NM(130), t103292, SITE(69145)); t103292; }); set(g_47267, NM(129), t103293, SITE(69146)); t103293; });
(void)({ const Value t103294[] = {g_47267}; call(paint4_47259, undefined, t103294, uint32_t(1)); });
(void)(G.area3_707 = (G.area3_707 + (w_47263 * h4_47264)));
for (Walk t103295(G.KEPT3_705); t103295.next();) { const Value t103296 = listOf(t103295.now()); Value k_47268 = element(t103296, 0.0); Value v_47269 = element(t103296, 1.0);
{
if (((G.area3_707 < 5000000.0) && less(get(G.KEPT3_705, NM(148), SITE(69147)), Value(90.0), 0))) {
break;
}
(void)({ const Value t103297 = G.KEPT3_705; ({ const Value t103298[] = {k_47268}; invoke(t103297, NM(471), SITE(69148), t103298, uint32_t(1)); }); });
(void)(G.area3_707 = ({ double t103300 = G.area3_707; (t103300 - ({ Value t103299 = get(v_47269, NM(51), SITE(69149)); (num(t103299) * num(get(v_47269, NM(338), SITE(69150)))); })); }));
}
}
}
} else {
(void)({ const Value t103301 = G.KEPT3_705; ({ const Value t103302[] = {key7_47257}; invoke(t103301, NM(471), SITE(69151), t103302, uint32_t(1)); }); });
}
(void)({ const Value t103303 = G.KEPT3_705; ({ const Value t103304[] = {key7_47257, p_47265}; invoke(t103303, NM(150), SITE(69152), t103304, uint32_t(2)); }); });
(void)({ const Value t103305 = c2_47256; invoke(t103305, NM(54), SITE(69153), nullptr, uint32_t(0)); });
(void)({ const Value t103306 = c2_47256; ({ const Value t103307[] = {Value(1.0), Value((-1.0))}; invoke(t103306, NM(128), SITE(69154), t103307, uint32_t(2)); }); });
(void)({ const Value t103308 = c2_47256; ({ const Value t103309[] = {p_47265, element(box10_47258, 0.0), Value((-num(element(box10_47258, 3.0)))), Value((w_47263 / z_47262)), Value((h4_47264 / z_47262))}; invoke(t103308, NM(152), SITE(69155), t103309, uint32_t(5)); }); });
(void)({ const Value t103310 = c2_47256; invoke(t103310, NM(61), SITE(69156), nullptr, uint32_t(0)); });
return undefined;
}
// function 22838
Value w7193(const Call& c) { Globals& G = *now_; (void)c;     Value __47318 = c[0]; Value i_47319 = c[1]; 
double x_47320 = ((-0.8) + (1.45 * num(({ const Value t103370[] = {Value(5.0), i_47319}; call(G.hash_29, undefined, t103370, uint32_t(2)); })))); double y_47321 = (0.42 + (0.58 * num(({ const Value t103371[] = {Value(6.0), i_47319}; call(G.hash_29, undefined, t103371, uint32_t(2)); })))); double r_47322 = (0.016 + (0.05 * Jpow(num(({ const Value t103372[] = {Value(7.0), i_47319}; call(G.hash_29, undefined, t103372, uint32_t(2)); })), 2.0)));
return glue({TX(2295), Value((x_47320 - r_47322)), TX(183), Value(y_47321), TX(1417), Value(r_47322), TX(183), Value(r_47322), TX(6182), Value((2.0 * r_47322)), TX(6183), Value(r_47322), TX(183), Value(r_47322), TX(6182), Value(((-2.0) * r_47322)), TX(6184)});
}
// constructor 26064
Value w7291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t104148 = get(G.STOP_527, NM(820), SITE(69677)); set(self, NM(818), t104148, SITE(69678)); t104148; });
(void)({ const double t104149 = 0.0; set(self, NM(819), Value(t104149), SITE(69679)); t104149; });
(void)({ const Value t104150 = TX(6188); set(self, NM(493), t104150, SITE(69680)); t104150; });
(void)({ const double t104151 = 0.0; set(self, NM(1205), Value(t104151), SITE(69681)); t104151; });
(void)({ const double t104152 = 0.0; set(self, NM(100), Value(t104152), SITE(69682)); t104152; });
return self;
}
// constructor 27055
Value w7362(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_47960 = c[0]; 
(void)({ const Value t104972 = w_47960; set(self, NM(32), t104972, SITE(70302)); t104972; });
(void)({ const Value t104973 = Value(array()); set(self, NM(156), t104973, SITE(70303)); t104973; });
(void)({ const Value t104974 = null; set(self, NM(78), t104974, SITE(70304)); t104974; });
(void)({ const double t104975 = 0.0; set(self, NM(171), Value(t104975), SITE(70305)); t104975; });
(void)({ const double t104976 = 0.0; set(self, NM(86), Value(t104976), SITE(70306)); t104976; });
(void)({ const Value t104977 = null; set(self, NM(753), t104977, SITE(70307)); t104977; });
(void)({ const Value t104978 = null; set(self, NM(385), t104978, SITE(70308)); t104978; });
(void)({ const double t104979 = 0.0; set(self, NM(1971), Value(t104979), SITE(70309)); t104979; });
return self;
}
// rear 27373
Value w7399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_48124 = c[0]; Value i_48125 = c[1]; Value m3_48126 = c[2]; 
double x_48127 = ({ Value t105645 = get(g_48124, NM(81), SITE(71048)); (num(t105645) - (({ double t105644 = std::cos(num(get(g_48124, NM(819), SITE(71049)))); (t105644 * num(add(get(g_48124, NM(11), SITE(71050)), m3_48126))); }) / 2.0)); }); Value y_48128 = ({ const Value t105646[] = {Value((x_48127 - num(get(i_48125, NM(81), SITE(71051))))), Value(({ Value t105648 = get(g_48124, NM(820), SITE(71052)); (num(t105648) - (({ double t105647 = std::sin(num(get(g_48124, NM(819), SITE(71053)))); (t105647 * num(add(get(g_48124, NM(11), SITE(71054)), m3_48126))); }) / 2.0)); }))}; call(G.lat_821, undefined, t105646, uint32_t(2)); });
return ({ const Value t105649[] = {Value(x_48127), y_48128, m3_48126, ({ const Value t105650[] = {g_48124}; call(G.width_827, undefined, t105650, uint32_t(1)); }), get(g_48124, NM(819), SITE(71055))}; call(G.box3_828, undefined, t105649, uint32_t(5)); });
}
// when 32684
Value w7550(const Call& c) { (void)c;     Value N8_48560 = c[0]; 
return Value(less(get(N8_48560, NM(300), SITE(72825)), Value(0.25), 1));
}
// function 32789
static Sleeper g7559(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48588 = c[0]; 
Value s2_48589 = ({ const Value t108294 = S37_48588; ({ const Value t108295[] = {TX(35), TX(32)}; invoke(t108294, NM(887), SITE(72980), t108295, uint32_t(2)); }); }); Value a2_48590 = ({ const Value t108296 = S37_48588; ({ const Value t108297[] = {({ const Value t108298 = S37_48588; ({ const Value t108299[] = {TX(16), TX(653), TX(888)}; invoke(t108298, NM(887), SITE(72981), t108299, uint32_t(3)); }); }), s2_48589}; invoke(t108296, NM(888), SITE(72982), t108297, uint32_t(2)); }); });
(void)({ const Value t108300 = S37_48588; ({ const Value t108301[] = {TX(1203), Value((-20.0)), a2_48590}; invoke(t108300, NM(870), SITE(72983), t108301, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108302 = a2_48590; ({ const Value t108303[] = {get(S37_48588, NM(0), SITE(72984)), get(S37_48588, NM(74), SITE(72985)), made(SHAPE(169), {Value(0.9)})}; invoke(t108302, NM(886), SITE(72986), t108303, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108304 = a2_48590; ({ const Value t108305[] = {TX(922), Value(4.0)}; invoke(t108304, NM(890), SITE(72987), t108305, uint32_t(2)); }); })});
(void)({ const Value t108306 = S37_48588; ({ const Value t108307[] = {TX(1203), Value((-20.0)), a2_48590}; invoke(t108306, NM(870), SITE(72988), t108307, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108308 = a2_48590; ({ const Value t108309[] = {Value((equal(s2_48589, TX(35)) ? 1.0 : (-1.0))), made(SHAPE(169), {Value(0.9)})}; invoke(t108308, NM(892), SITE(72989), t108309, uint32_t(2)); }); })});
co_return undefined;
}
Value w7559(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7559(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 33586
Value w7583(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48661 = c[0]; Value o_48662 = c[1]; Value x_48663 = c[2]; Value z_48664 = c[3]; 
(void)({ const Value t108582 = global(NM(2), SITE(73182)); ({ const Value t108583[] = {self, made(SHAPE(1304), {S37_48661, x_48663, z_48664, Value(1.0), TX(48), Value(0.0), Value(({ const Value t108584 = get(S37_48661, NM(839), SITE(73183)); const Value t108586 = get(t108584, NM(2630), SITE(73184)); const double t108587 = (num(t108586) + 1.0); set(t108584, NM(2630), Value(t108587), SITE(73185)); t108587; }))}), o_48662}; invoke(t108582, NM(400), SITE(73186), t108583, uint32_t(3)); }); });
return self;
}
// poly 34668
Value w7748(const Call& c) { (void)c;   const Value c2_49190 = c.fn->held_()[0]; const Value X_49192 = c.fn->held_()[1]; const Value Y_49193 = c.fn->held_()[2]; const Value line8_49189 = c.fn->held_()[3]; const Value x_49186 = c.fn->held_()[4]; const Value m3_49188 = c.fn->held_()[5]; const Value d_49191 = c.fn->held_()[6]; const Value y_49187 = c.fn->held_()[7];  Value p_49202 = c[0]; Value col_49203 = c[1]; Value t110211 = c[2]; if (t110211.undef()) t110211 = Value(true); Value ink_49204 = t110211; 
(void)({ const Value t110212 = c2_49190; invoke(t110212, NM(132), SITE(74664), nullptr, uint32_t(0)); });
(void)({ const Value t110213 = p_49202; ({ const Value t110214[] = {Value(function(w7749, "", 2, {c2_49190, X_49192, Y_49193, x_49186, m3_49188, d_49191, y_49187}, 2))}; invoke(t110213, NM(12), SITE(74665), t110214, uint32_t(1)); }); });
(void)({ const Value t110215 = c2_49190; invoke(t110215, NM(137), SITE(74666), nullptr, uint32_t(0)); });
if (truthy(col_49203)) {
{
(void)({ const Value t110216 = col_49203; set(c2_49190, NM(49), t110216, SITE(74667)); t110216; });
(void)({ const Value t110217 = c2_49190; invoke(t110217, NM(134), SITE(74668), nullptr, uint32_t(0)); });
}
}
if (truthy(ink_49204)) {
{
(void)({ const Value t110218 = line8_49189; set(c2_49190, NM(131), t110218, SITE(74669)); t110218; });
(void)({ const double t110219 = 0.8; set(c2_49190, NM(135), Value(t110219), SITE(74670)); t110219; });
(void)({ const Value t110220 = c2_49190; invoke(t110220, NM(136), SITE(74671), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dirt 34784
Value w7765(const Call& c) { Globals& G = *now_; (void)c;     Value K_49316 = c[0]; Value a2_49317 = c[1]; Value x_49318 = c[2]; Value y_49319 = c[3]; Value m3_49320 = c[4]; Value t_49321 = c[5]; Value line8_49322 = c[6]; 
Value P14_49323 = ({ const Value t110384[] = {K_49316, a2_49317, x_49318, y_49319, m3_49320, line8_49322}; call(G.pen2_997, undefined, t110384, uint32_t(6)); }); Value k_49324 = ({ const Value t110385 = get(a2_49317, NM(148), SITE(74746)); truthy(t110385) ? t110385 : Value(1.0); });
(void)({ const Value t110386 = P14_49323; ({ const Value t110387[] = {Value(0.0), Value((0.02 * num(k_49324))), Value((0.09 * num(k_49324))), Value((0.035 * num(k_49324))), ({ const Value t110388[] = {TX(6291)}; call(t_49321, undefined, t110388, uint32_t(1)); })}; invoke(t110386, NM(208), SITE(74747), t110387, uint32_t(5)); }); });
(void)({ const Value t110389 = P14_49323; ({ const Value t110390[] = {Value(0.01), Value((0.06 * num(k_49324))), Value((0.06 * num(k_49324))), Value((0.03 * num(k_49324))), ({ const Value t110391[] = {TX(6292)}; call(t_49321, undefined, t110391, uint32_t(1)); })}; invoke(t110389, NM(208), SITE(74748), t110390, uint32_t(5)); }); });
(void)({ const Value t110392 = P14_49323; ({ const Value t110393[] = {Value(0.0), Value((0.095 * num(k_49324))), Value((0.03 * num(k_49324))), Value((0.025 * num(k_49324))), ({ const Value t110394[] = {TX(6293)}; call(t_49321, undefined, t110394, uint32_t(1)); })}; invoke(t110392, NM(208), SITE(74749), t110393, uint32_t(5)); }); });
return undefined;
}
// function 37328
Value w7886(const Call& c) { (void)c;   const Value i_50081 = c.fn->held_()[0];  Value t_50082 = c[0]; 
Value m3_50083 = ({ const Value t111999 = t_50082; ({ const Value t112000[] = {regex(TX(6339), "")}; invoke(t111999, NM(1014), SITE(75931), t112000, uint32_t(1)); }); });
if (!truthy(m3_50083)) {
throw Thrown{({ const Value t112001[] = {add(add(add(TX(6340), i_50081), TX(2585)), t_50082)}; call(global(NM(1457), SITE(75932)), undefined, t112001, uint32_t(1)); })};
}
const Value t112009 = listOf(({ const Value t112007 = ({ const Value t112005 = ({ const Value t112003 = ({ const Value t112002 = element(m3_50083, 2.0); invoke(t112002, NM(1025), SITE(75933), nullptr, uint32_t(0)); }); ({ const Value t112004[] = {regex(TX(1372), "")}; invoke(t112003, NM(45), SITE(75934), t112004, uint32_t(1)); }); }); ({ const Value t112006[] = {global(NM(476), SITE(75935))}; invoke(t112005, NM(4), SITE(75936), t112006, uint32_t(1)); }); }); ({ const Value t112008[] = {global(NM(1012), SITE(75937))}; invoke(t112007, NM(41), SITE(75938), t112008, uint32_t(1)); }); })); Value t112010 = element(t112009, 0.0); if (t112010.undef()) t112010 = Value(0.0); Value k_50084 = t112010; Value t112011 = element(t112009, 1.0); if (t112011.undef()) t112011 = Value(10.0); Value reach5_50085 = t112011; Value t112012 = element(t112009, 2.0); if (t112012.undef()) t112012 = Value(1.0); Value soft9_50086 = t112012; Value t112013 = element(t112009, 3.0); if (t112013.undef()) t112013 = Value(0.15); Value a2_50087 = t112013; Value t112014 = element(t112009, 4.0); if (t112014.undef()) t112014 = Value(0.15); Value b_50088 = t112014;
return made(SHAPE(1356), {element(m3_50083, 1.0), k_50084, reach5_50085, (truthy(({ const Value t112015 = regex(TX(1336), ""); ({ const Value t112016[] = {element(m3_50083, 1.0)}; invoke(t112015, NM(186), SITE(75939), t112016, uint32_t(1)); }); })) ? reach5_50085 : soft9_50086), a2_50087, b_50088, element(m3_50083, 3.0)});
}
// draw 37958
Value w7910(const Call& c) { (void)c;     Value x_50227 = c[0]; Value w_50228 = c[1]; Value h4_50229 = c[2]; 
Value g_50230 = ({ const Value t112229 = x_50227; ({ const Value t112230[] = {Value(0.0), Value(0.0), Value(0.0), h4_50229}; invoke(t112229, NM(225), SITE(76036), t112230, uint32_t(4)); }); });
(void)({ const Value t112231 = listed({listed({TX(6381), Value(0.0)}), listed({TX(6382), Value(0.34)}), listed({TX(6383), Value(0.47)}), listed({TX(6384), Value(0.53)}), listed({TX(6385), Value(0.75)}), listed({TX(6386), Value(1.0)})}); ({ const Value t112232[] = {Value(function(w7911, "", 1, {g_50230}, 2))}; invoke(t112231, NM(12), SITE(76037), t112232, uint32_t(1)); }); });
(void)({ const Value t112233 = g_50230; set(x_50227, NM(49), t112233, SITE(76038)); t112233; });
(void)({ const Value t112234 = x_50227; ({ const Value t112235[] = {Value(0.0), Value(0.0), w_50228, h4_50229}; invoke(t112234, NM(235), SITE(76039), t112235, uint32_t(4)); }); });
return undefined;
}
// function 42961
Value w7987(const Call& c) { (void)c;   Box* seed2_50470 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(seed2_50470->v = Value(({ Value t112786 = seed2_50470->v; double(i32(num(t112786)) ^ i32(double(int32_t(u32(num(seed2_50470->v)) << (u32(13.0) & 31))))); })));
(void)(seed2_50470->v = Value(({ Value t112787 = seed2_50470->v; double(i32(num(t112787)) ^ i32(double(u32(num(seed2_50470->v)) >> (u32(17.0) & 31)))); })));
(void)(seed2_50470->v = Value(({ Value t112788 = seed2_50470->v; double(i32(num(t112788)) ^ i32(double(int32_t(u32(num(seed2_50470->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(seed2_50470->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// lost 43154
Value w8002(const Call& c) { Globals& G = *now_; (void)c;     Value paint4_50592 = c[0]; 
return ({ const Value t113021[] = {Value(((0.72 - num(paint4_50592)) * 0.62)), Value(0.0), Value(0.34)}; call(G.clamp_25, undefined, t113021, uint32_t(3)); });
}
// holesOf 43155
Value w8003(const Call& c) { Globals& G = *now_; (void)c;     Value w_50593 = c[0]; Value a2_50594 = c[1]; Value b_50595 = c[2]; 
double G14_50596 = 7.0; Value out7_50597 = Value(array()); Value sd_50598 = get(w_50593, NM(72), SITE(76560));
if (!equal(get(get(w_50593, NM(62), SITE(76561)), NM(1), SITE(76562)), TX(58))) {
return out7_50597;
}
{ double i_50599 = (num(({ const Value t113023[] = {Value((num(a2_50594) / G14_50596))}; call(G.floor4_1149, undefined, t113023, uint32_t(1)); })) - 1.0);
for (; less(Value((i_50599 * G14_50596)), b_50595, 0); (i_50599 = (i_50599 + 1.0))) {
{
Value bad_50600 = ({ const Value t113024 = w_50593; ({ const Value t113025[] = {Value(((i_50599 + 0.5) * G14_50596)), Value(function(w8004, "", 1, {}, 2))}; invoke(t113024, NM(266), SITE(76563), t113025, uint32_t(2)); }); });
if (less(bad_50600, Value(0.4), 1)) {
{
{ double e_50602 = 0.0;
for (; (e_50602 < 2.0); (e_50602 = (e_50602 + 1.0))) {
if (({ Value t113028 = ({ const Value t113027[] = {sd_50598, Value((1313.0 + e_50602)), Value(i_50599)}; call(G.hash_29, undefined, t113027, uint32_t(3)); }); less(t113028, Value(((num(bad_50600) * 0.24) - 0.06)), 0); })) {
{
double X_50603 = (num(({ double t113030 = i_50599; add(Value(t113030), ({ const Value t113029[] = {sd_50598, Value(1310.0), Value(i_50599), Value(e_50602)}; call(G.hash_29, undefined, t113029, uint32_t(4)); })); })) * G14_50596);
double z_50604 = (29.0 + (6.2 * num(({ const Value t113031[] = {sd_50598, Value(1311.0), Value(i_50599), Value(e_50602)}; call(G.hash_29, undefined, t113031, uint32_t(4)); })))); double r_50605 = (0.2 + (0.7 * Jpow(num(({ const Value t113032[] = {sd_50598, Value(1312.0), Value(i_50599), Value(e_50602)}; call(G.hash_29, undefined, t113032, uint32_t(4)); })), 2.0))); Value q2_50606 = ({ const Value t113033 = w_50593; ({ const Value t113034[] = {Value(X_50603)}; invoke(t113033, NM(87), SITE(76564), t113034, uint32_t(1)); }); });
if ((((less(Value(X_50603), a2_50594, 3) && less(Value(X_50603), b_50595, 0)) && (z_50604 < (num(({ const Value t113035[] = {q2_50606}; call(G.farOf_43, undefined, t113035, uint32_t(1)); })) - (r_50605 * 0.5)))) && !truthy(lengthOf(({ const Value t113036 = w_50593; ({ const Value t113037[] = {Value(X_50603), Value((X_50603 + 1.0)), TX(41)}; invoke(t113036, NM(83), SITE(76565), t113037, uint32_t(3)); }); }), SITE(76566))))) {
(void)({ const Value t113038 = out7_50597; ({ const Value t113039[] = {listed({Value(X_50603), Value(z_50604), Value(r_50605)})}; invoke(t113038, NM(5), SITE(76567), t113039, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} }
return out7_50597;
}
// function 43205
Value w8018(const Call& c) { (void)c;     Value i_50631 = c[0]; 
return Value(equal(get(i_50631, NM(9), SITE(76613)), TX(182)));
}
// function 43267
Value w8032(const Call& c) { Globals& G = *now_; (void)c;   const Value w_50676 = c.fn->held_()[0];  Value X_50697 = c[0]; 
return Value(((-({ double t113248 = G.OURS_33; (t113248 - num(({ const Value t113245[] = {({ const Value t113246 = w_50676; ({ const Value t113247[] = {X_50697}; invoke(t113246, NM(87), SITE(76713), t113247, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t113245, uint32_t(1)); }))); })) + 0.25));
}
// ageOf 43585
Value w8098(const Call& c) { Globals& G = *now_; (void)c;     Value w_51041 = c[0]; 
Value a2_51042 = ({ const Value t113878 = G.own4_1169; ({ const Value t113879[] = {w_51041}; invoke(t113878, NM(147), SITE(76916), t113879, uint32_t(1)); }); });
if (!truthy(a2_51042)) {
(void)({ const Value t113880 = G.own4_1169; ({ const Value t113881[] = {w_51041, (a2_51042 = ({ const Value t113882[] = {w_51041}; construct(G.Age_1168, t113882, uint32_t(1)); }))}; invoke(t113880, NM(150), SITE(76917), t113881, uint32_t(2)); }); });
}
return a2_51042;
}
// fb 44235
Value w8117(const Call& c) { Globals& G = *now_; (void)c;     Value x_51161 = c[0]; Value y_51162 = c[1]; 
return ({ const Value t113994[] = {G.F3_1188, x_51161, y_51162}; call(G.read2_1195, undefined, t113994, uint32_t(3)); });
}
// function 45308
Value w8183(const Call& c) { (void)c;     const Value t114757 = listOf(c[0]); Value z_51747 = element(t114757, 0.0); Value gap3_51748 = element(t114757, 1.0); Value share6_51749 = element(t114757, 2.0); Value i_51750 = c[1]; 
return made(SHAPE(1400), {TX(6421), z_51747, gap3_51748, listed({Value((420.0 + (num(z_51747) * 0.12))), Value((900.0 + (num(z_51747) * 0.22)))}), Value(0.34), listed({Value(260.0), Value(560.0)}), share6_51749, Value(0.0), Value(0.74), Value(1.7), i_51750});
}
// seeing 46000
Value w8208(const Call& c) { Globals& G = *now_; (void)c;     Value base9_51894 = c[0]; Value rain2_51895 = c[1]; Value snowy7_51896 = c[2]; Value fog_51897 = c[3]; Value sand3_51898 = c[4]; 
Value i_51899 = ({ const Value t115230[] = {rain2_51895}; call(G.mmh_1275, undefined, t115230, uint32_t(1)); });
double k_51900 = ({ double t115232 = ({ double t115231 = (3.912 / num(base9_51894)); (t115231 + (((1.0 - num(snowy7_51896)) * 0.00036) * Jpow(num(i_51899), 0.63))); }); (t115232 + ((num(snowy7_51896) * 0.009) * Jpow(num(rain2_51895), 1.5))); });
if (less(fog_51897, Value(0.0), 1)) {
(void)(k_51900 = ({ double t115236 = k_51900; (t115236 + ({ double t115235 = (num(({ const Value t115233[] = {fog_51897, Value(0.0), Value(0.12)}; call(G.ease_28, undefined, t115233, uint32_t(3)); })) * 3.912); (t115235 / std::exp(num(({ const Value t115234[] = {Value(std::log(30000.0)), Value(std::log(62.0)), Value(Jpow(num(fog_51897), 0.55))}; call(G.mix_26, undefined, t115234, uint32_t(3)); })))); })); }));
}
if (less(sand3_51898, Value(0.0), 1)) {
(void)(k_51900 = ({ double t115240 = k_51900; (t115240 + ({ double t115239 = (num(({ const Value t115237[] = {sand3_51898, Value(0.0), Value(0.12)}; call(G.ease_28, undefined, t115237, uint32_t(3)); })) * 3.912); (t115239 / std::exp(num(({ const Value t115238[] = {Value(std::log(20000.0)), Value(std::log(110.0)), Value(Jpow(num(sand3_51898), 0.6))}; call(G.mix_26, undefined, t115238, uint32_t(3)); })))); })); }));
}
return Value((3.912 / k_51900));
}
// when 46529
Value w8241(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52077 = c[0]; 
return Value(({ Value t116001 = ({ const Value t116000[] = {get(q2_52077, NM(92), SITE(78290)), Value(0.2), Value(0.6)}; call(G.ease_28, undefined, t116000, uint32_t(3)); }); (num(t116001) * (1.0 - (0.7 * num(get(q2_52077, NM(69), SITE(78291)))))); }));
}
// seat 46692
Value w8263(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_52161 = c[0]; Value col_52162 = c[1]; Value y_52163 = c[2]; 
(void)({ const Value t116256 = col_52162; set(c2_52161, NM(131), t116256, SITE(78532)); t116256; });
Value w_52164 = get(c2_52161, NM(135), SITE(78533));
(void)({ const double t116257 = Jmax(0.07, (num(w_52164) * 1.3)); set(c2_52161, NM(135), Value(t116257), SITE(78534)); t116257; });
(void)({ const Value t116258 = c2_52161; invoke(t116258, NM(132), SITE(78535), nullptr, uint32_t(0)); });
(void)({ const Value t116259 = c2_52161; ({ const Value t116260[] = {Value((-0.22)), y_52163}; invoke(t116259, NM(139), SITE(78536), t116260, uint32_t(2)); }); });
(void)({ const Value t116261 = c2_52161; ({ const Value t116262[] = {Value((-0.18)), add(y_52163, Value(0.45))}; invoke(t116261, NM(138), SITE(78537), t116262, uint32_t(2)); }); });
(void)({ const Value t116263 = c2_52161; ({ const Value t116264[] = {Value((-0.3)), add(y_52163, Value(0.95))}; invoke(t116263, NM(138), SITE(78538), t116264, uint32_t(2)); }); });
(void)({ const Value t116265 = c2_52161; ({ const Value t116266[] = {Value(0.24), y_52163}; invoke(t116265, NM(139), SITE(78539), t116266, uint32_t(2)); }); });
(void)({ const Value t116267 = c2_52161; ({ const Value t116268[] = {Value(0.2), add(y_52163, Value(0.45))}; invoke(t116267, NM(138), SITE(78540), t116268, uint32_t(2)); }); });
(void)({ const Value t116269 = c2_52161; ({ const Value t116270[] = {Value((-0.18)), add(y_52163, Value(0.45))}; invoke(t116269, NM(138), SITE(78541), t116270, uint32_t(2)); }); });
(void)({ const Value t116271 = c2_52161; ({ const Value t116272[] = {Value(0.2), add(y_52163, Value(0.45))}; invoke(t116271, NM(139), SITE(78542), t116272, uint32_t(2)); }); });
(void)({ const Value t116273 = c2_52161; ({ const Value t116274[] = {Value(0.2), add(y_52163, Value(0.66))}; invoke(t116273, NM(138), SITE(78543), t116274, uint32_t(2)); }); });
(void)({ const Value t116275 = c2_52161; ({ const Value t116276[] = {Value((-0.23)), add(y_52163, Value(0.66))}; invoke(t116275, NM(138), SITE(78544), t116276, uint32_t(2)); }); });
(void)({ const Value t116277 = c2_52161; invoke(t116277, NM(136), SITE(78545), nullptr, uint32_t(0)); });
(void)({ const Value t116278 = w_52164; set(c2_52161, NM(135), t116278, SITE(78546)); t116278; });
return undefined;
}
// function 47244
Value w8301(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_52342 = c.fn->held_()[0]; const Value e_52348 = c.fn->held_()[1];   
return ({ const Value t117083 = self; ({ const Value t117084[] = {K_52342, e_52348}; invoke(t117083, NM(908), SITE(79106), t117084, uint32_t(2)); }); });
}
// beat 47280
Value w8304(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_52367 = c[0]; Value t117135 = c[1]; if (t117135.undef()) t117135 = Value(0.0); Value id_52368 = t117135; 
Value r_52369 = get(here3_52367, NM(69), SITE(79164));
(void)({ const Value t117137 = self; Value t117136 = get(t117137, NM(1681), SITE(79165)); if (t117136.none()) { t117136 = Value(0.0); set(t117137, NM(1681), t117136, SITE(79166)); } t117136; });
return ({ double t117141 = ({ Value t117139 = get(self, NM(1681), SITE(79167)); (num(t117139) * (0.9 + (0.2 * num(({ const Value t117138[] = {id_52368, Value(72.0)}; call(G.hash_29, undefined, t117138, uint32_t(2)); }))))); }); add(Value(t117141), ({ const Value t117140[] = {id_52368, Value(73.0)}; call(G.hash_29, undefined, t117140, uint32_t(2)); })); });
}
// litter 48364
Value w8389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53345 = c[0]; Value A3_53346 = c[1]; 
const Value t118919 = K_53345; needObject(t118919); Value c2_53347 = get(t118919, NM(99), SITE(80687)); Value css11_53348 = get(t118919, NM(188), SITE(80688)); Value L2_53349 = get(t118919, NM(190), SITE(80689)); Value here3_53350 = get(t118919, NM(91), SITE(80690)); Value f3_53351 = get(t118919, NM(154), SITE(80691)); Value dz_53352 = get(t118919, NM(249), SITE(80692)); Value PX_53353 = get(t118919, NM(260), SITE(80693)); Value PY_53354 = get(t118919, NM(261), SITE(80694)); Value world_53355 = get(t118919, NM(90), SITE(80695)); Value box10_53356 = get(t118919, NM(204), SITE(80696)); Value time_53357 = get(t118919, NM(94), SITE(80697)); Value st4_53358 = ({ const Value t118920[] = {Value(std::fabs(num(get(here3_53350, NM(237), SITE(80698))))), Value(7.0), Value(26.0)}; call(G.ease_28, undefined, t118920, uint32_t(3)); });
if ((less(st4_53358, Value(0.03), 0) || (less(get(here3_53350, NM(2699), SITE(80699)), Value(0.4), 1) && less(get(here3_53350, NM(856), SITE(80700)), Value(0.5), 1)))) {
return undefined;
}
Value R3_53359 = ({ Value t118921 = get(K_53345, NM(344), SITE(80701)); element(t118921, get(here3_53350, NM(348), SITE(80702))); }); double green4_53360 = (truthy(get(R3_53359, NM(453), SITE(80704))) ? 0.0 : (1.0 - num(get(K_53345, NM(240), SITE(80703))))); double n3_53361 = Jround(({ double t118922 = ((5.0 + (34.0 * num(st4_53358))) * (0.25 + (0.75 * green4_53360))); (t118922 * num(get(self, NM(863), SITE(80705)))); })); Value cols_53362 = (less(get(K_53345, NM(244), SITE(80706)), Value(0.2), 1) ? listed({listed({Value(158.0), Value(104.0), Value(44.0)}), listed({Value(178.0), Value(140.0), Value(56.0)}), listed({Value(130.0), Value(78.0), Value(40.0)})}) : listed({listed({Value(96.0), Value(118.0), Value(60.0)}), listed({Value(122.0), Value(130.0), Value(70.0)}), listed({Value(110.0), Value(96.0), Value(60.0)})}));
if ((n3_53361 < 1.0)) {
return undefined;
}
{ double k_53363 = 0.0;
for (; (k_53363 < 3.0); (k_53363 = (k_53363 + 1.0))) {
{
(void)({ const Value t118924 = c2_53347; invoke(t118924, NM(132), SITE(80707), nullptr, uint32_t(0)); });
{ double i_53364 = k_53363;
for (; (i_53364 < n3_53361); (void)(i_53364 = (i_53364 + 3.0))) {
{
double z_53365 = (18.0 + (60.0 * num(({ const Value t118926[] = {Value(51.0), Value(i_53364)}; call(G.hash_29, undefined, t118926, uint32_t(2)); })))); double m3_53366 = (num(f3_53351) / num(add(Value(z_53365), dz_53352))); double W6_53367 = (((num(get(box10_53356, NM(32), SITE(80708))) * (z_53365 + 26.0)) / num(f3_53351)) + 8.0); double X02_53368 = (num(({ Value t118929 = get(K_53345, NM(81), SITE(80709)); add(t118929, Value((({ Value t118928 = get(box10_53356, NM(0), SITE(80710)); (num(t118928) - num(({ const Value t118927[] = {get(K_53345, NM(81), SITE(80711)), Value(1.0)}; call(PX_53353, undefined, t118927, uint32_t(2)); }))); }) / m3_53366))); })) - 4.0); const Value t118934 = listOf(({ const Value t118930[] = {({ const Value t118931[] = {Value(52.0), Value(i_53364)}; call(G.hash_29, undefined, t118931, uint32_t(2)); }), Value(W6_53367), Value((({ Value t118933 = get(self, NM(1197), SITE(80712)); (num(t118933) * (0.75 + (0.3 * num(({ const Value t118932[] = {Value(53.0), Value(i_53364)}; call(G.hash_29, undefined, t118932, uint32_t(2)); }))))); }) + X02_53368))}; call(G.pass_1293, undefined, t118930, uint32_t(3)); })); Value d_53369 = element(t118934, 0.0); Value j_53370 = element(t118934, 1.0); Value x_53371 = ({ const Value t118935[] = {add(Value(X02_53368), d_53369), Value(z_53365)}; call(PX_53353, undefined, t118935, uint32_t(2)); }); double hop2_53372 = std::fabs(std::sin(({ double t118937 = (num(time_53357) * num(add(Value(1.1), ({ const Value t118936[] = {Value(54.0), Value(i_53364)}; call(G.hash_29, undefined, t118936, uint32_t(2)); })))); (t118937 + i_53364); }))); Value y_53373 = ({ const Value t118938[] = {({ Value t118944 = ({ const Value t118939 = world_53355; ({ const Value t118940[] = {({ Value t118941 = get(K_53345, NM(81), SITE(80713)); add(t118941, Value(((num(x_53371) - num(get(A3_53346, NM(1102), SITE(80714)))) / m3_53366))); })}; invoke(t118939, NM(338), SITE(80715), t118940, uint32_t(1)); }); }); add(t118944, Value((hop2_53372 * (0.4 + ({ double t118943 = (5.5 * num(st4_53358)); (t118943 * num(({ const Value t118942[] = {Value(55.0), Value(i_53364), j_53370}; call(G.hash_29, undefined, t118942, uint32_t(3)); }))); }))))); }), Value(z_53365)}; call(PY_53354, undefined, t118938, uint32_t(2)); }); double q2_53374 = ({ double t118946 = (num(time_53357) * (4.0 + (6.0 * num(({ const Value t118945[] = {Value(56.0), Value(i_53364)}; call(G.hash_29, undefined, t118945, uint32_t(2)); }))))); (t118946 + (i_53364 * 1.7)); }); double r_53375 = Jmax(1.0, (0.13 * m3_53366)); double a2_53376 = (std::cos(q2_53374) * r_53375); double b_53377 = (std::sin((q2_53374 * 1.3)) * r_53375);
if (((z_53365 > 27.4) && (z_53365 < 36.6))) {
continue;
}
(void)({ const Value t118947 = c2_53347; ({ const Value t118948[] = {Value((num(x_53371) - a2_53376)), Value((num(y_53373) - b_53377))}; invoke(t118947, NM(139), SITE(80716), t118948, uint32_t(2)); }); });
(void)({ const Value t118949 = c2_53347; ({ const Value t118950[] = {add(x_53371, Value((b_53377 * 0.4))), Value((num(y_53373) - (a2_53376 * 0.4)))}; invoke(t118949, NM(138), SITE(80717), t118950, uint32_t(2)); }); });
(void)({ const Value t118951 = c2_53347; ({ const Value t118952[] = {add(x_53371, Value(a2_53376)), add(y_53373, Value(b_53377))}; invoke(t118951, NM(138), SITE(80718), t118952, uint32_t(2)); }); });
(void)({ const Value t118953 = c2_53347; ({ const Value t118954[] = {Value((num(x_53371) - (b_53377 * 0.4))), add(y_53373, Value((a2_53376 * 0.4)))}; invoke(t118953, NM(138), SITE(80719), t118954, uint32_t(2)); }); });
(void)({ const Value t118955 = c2_53347; invoke(t118955, NM(137), SITE(80720), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t118959 = ({ const Value t118956[] = {({ const Value t118957 = L2_53349; ({ const Value t118958[] = {element(cols_53362, k_53363)}; invoke(t118957, NM(229), SITE(80721), t118958, uint32_t(1)); }); }), Value(0.9)}; call(css11_53348, undefined, t118956, uint32_t(2)); }); set(c2_53347, NM(49), t118959, SITE(80722)); t118959; });
(void)({ const Value t118960 = c2_53347; invoke(t118960, NM(134), SITE(80723), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 48475
Value w8404(const Call& c) { Globals& G = *now_; (void)c;     Value __53449 = c[0]; Value i_53450 = c[1]; 
double e_53451 = ((-18.0) + (num(i_53450) * 0.5));
double q2_53452 = 0.0;
Value at11_53453 = ({ const Value t119064[] = {G.SE_1304, Value(e_53451), G.W4_1327}; call(G.near4_1326, undefined, t119064, uint32_t(3)); });
{ double k_53455 = 0.0;
for (; (k_53455 < 4.0); (k_53455 = (k_53455 + 1.0))) {
if (truthy(({ Value t119066 = G.W4_1327; element(t119066, k_53455); }))) {
{
double j_53456 = ({ double t119067 = (num(at11_53453) - 1.0); (t119067 + k_53455); });
(void)(q2_53452 = ({ double t119072 = q2_53452; (t119072 + ({ Value t119071 = ({ Value t119068 = G.W4_1327; element(t119068, k_53455); }); (num(t119071) * ({ double t119070 = (0.55 * num(element(G.LUX_1310, (j_53456 * 3.0)))); (t119070 + (0.45 * num(({ Value t119069 = G.LUX_1310; element(t119069, (num(add(G.NS_1316, Value(j_53456))) * 3.0)); })))); })); })); }));
}
}
} }
double s2_53454 = 0.0;
{ double k_53457 = 0.0;
for (; (k_53457 < 4.0); (k_53457 = (k_53457 + 1.0))) {
if (truthy(({ Value t119074 = G.W4_1327; element(t119074, k_53457); }))) {
(void)(s2_53454 = ({ double t119083 = s2_53454; (t119083 + ({ Value t119082 = ({ Value t119075 = G.W4_1327; element(t119075, k_53457); }); (num(t119082) * ({ double t119081 = (0.55 * num(({ Value t119077 = G.SUN_1309; element(t119077, (({ double t119076 = (num(at11_53453) - 1.0); (t119076 + k_53457); }) * 12.0)); }))); (t119081 + (0.45 * num(({ Value t119080 = G.SUN_1309; element(t119080, (({ double t119079 = (num(G.NS_1316) * 4.0); (t119079 + (({ double t119078 = (num(at11_53453) - 1.0); (t119078 + k_53457); }) * 4.0)); }) * 3.0)); })))); })); })); }));
}
} }
return Value(std::log10(({ double t119085 = Jpow(10.0, q2_53452); (t119085 + ({ double t119084 = Jpow(10.0, s2_53454); (t119084 * Jmax(0.0, std::sin((e_53451 * G.RAD6_1315)))); })); })));
}
// cactus 49643
Value w8474(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53807 = c[0]; 
double a2_53808 = (0.3 + (0.2 * num(({ const Value t119836[] = {s2_53807, Value(1.0)}; call(G.hash_29, undefined, t119836, uint32_t(2)); })))); double b_53809 = (0.4 + (0.2 * num(({ const Value t119837[] = {s2_53807, Value(2.0)}; call(G.hash_29, undefined, t119837, uint32_t(2)); })))); double w_53810 = 0.045;
return listed({listed({Value((-w_53810)), Value(0.0)}), listed({Value((-w_53810)), Value(a2_53808)}), listed({Value((-0.2)), Value(a2_53808)}), listed({Value((-0.2)), Value((a2_53808 + 0.3))}), listed({Value((-0.13)), Value((a2_53808 + 0.3))}), listed({Value((-0.13)), Value((a2_53808 + 0.08))}), listed({Value((-w_53810)), Value((a2_53808 + 0.08))}), listed({Value((-w_53810)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(w_53810), Value(0.97)}), listed({Value(w_53810), Value((b_53809 + 0.08))}), listed({Value(0.14), Value((b_53809 + 0.08))}), listed({Value(0.14), Value((b_53809 + 0.24))}), listed({Value(0.21), Value((b_53809 + 0.24))}), listed({Value(0.21), Value(b_53809)}), listed({Value(w_53810), Value(b_53809)}), listed({Value(w_53810), Value(0.0)})});
}
// snow 55023
Value w8624(const Call& c) { (void)c;     Value e_54739 = c[0]; 
return Value((less(get(e_54739, NM(300), SITE(82748)), Value(0.5), 1) && less(get(e_54739, NM(179), SITE(82749)), Value(0.6), 0)));
}
// vintage 55814
Value w8719(const Call& c) { Globals& G = *now_; (void)c;     Value K_55112 = c[0]; Value q2_55113 = c[1]; Value T4_55114 = c[2]; 
Value P14_55115 = f89(K_55112, T4_55114, undefined);
(void)({ const Value t122939 = P14_55115; ({ const Value t122940[] = {listed({listed({listed({Value((-9.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-3.0)), Value(4.4)})}), listed({listed({Value((-9.0)), Value(0.3)}), listed({Value((-6.0)), Value(3.2)}), listed({Value((-3.0)), Value(4.6)})})}), listed({Value(130.0), Value(126.0), Value(120.0)}), Value(1.1)}; invoke(t122939, NM(205), SITE(83152), t122940, uint32_t(3)); }); });
double u_55116 = ((std::sin(num(({ double t122941 = (num(get(K_55112, NM(94), SITE(83153))) * 0.12); add(Value(t122941), get(q2_55113, NM(78), SITE(83154))); }))) + 1.0) / 2.0); double a2_55117 = ((-9.0) + (5.6 * u_55116)); double b_55118 = ((u_55116 < 0.53) ? (0.3 + ((2.9 * u_55116) / 0.53)) : (3.2 + ((1.2 * (u_55116 - 0.53)) / 0.47)));
(void)({ const Value t122942 = P14_55115; ({ const Value t122943[] = {Value((a2_55117 - 0.7)), Value((b_55118 + 0.1)), Value(1.4), Value(0.7), listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t122942, NM(204), SITE(83155), t122943, uint32_t(5)); }); });
(void)({ const Value t122944 = P14_55115; ({ const Value t122945[] = {Value((a2_55117 - 0.6)), Value((b_55118 + 0.8)), Value(1.2), Value(0.3), listed({Value(84.0), Value(54.0), Value(96.0)}), Value(false)}; invoke(t122944, NM(204), SITE(83156), t122945, uint32_t(6)); }); });
(void)({ const Value t122946 = P14_55115; ({ const Value t122947[] = {Value(0.0), Value(0.5), Value(3.2), Value(0.16), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t122946, NM(204), SITE(83157), t122947, uint32_t(5)); }); });
for (Walk t122948(listed({Value(0.7), Value(2.5)})); t122948.next();) { Value e_55119 = t122948.now();
(void)({ const Value t122949 = P14_55115; ({ const Value t122950[] = {e_55119, Value(0.32), Value(0.32), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t122949, NM(207), SITE(83158), t122950, uint32_t(4)); }); });
}
{ double e_55120 = 0.0;
for (; (e_55120 < 3.0); (e_55120 = (e_55120 + 1.0))) {
{
(void)({ const Value t122952 = P14_55115; ({ const Value t122953[] = {Value((0.1 + (e_55120 * 1.05))), Value(0.66), Value(0.95), Value(0.8), listed({Value(214.0), Value(178.0), Value(84.0)})}; invoke(t122952, NM(215), SITE(83159), t122953, uint32_t(5)); }); });
(void)({ const Value t122954 = P14_55115; ({ const Value t122955[] = {Value((0.57 + (e_55120 * 1.05))), Value(1.48), Value(0.44), Value(0.14), (truthy(double(i32(e_55120) & i32(1.0))) ? listed({Value(84.0), Value(54.0), Value(96.0)}) : listed({Value(160.0), Value(170.0), Value(84.0)})), Value(false)}; invoke(t122954, NM(208), SITE(83160), t122955, uint32_t(6)); }); });
}
} }
if (!truthy(({ const Value t122956[] = {K_55112}; call(G.out3_1533, undefined, t122956, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t122957[] = {K_55112, q2_55113, Value(4.0), made(SHAPE(1450), {TX(608), Value((-1.0)), TX(60), TX(6586)})}; call(G.one3_1536, undefined, t122957, uint32_t(4)); });
(void)({ const Value t122958[] = {K_55112, q2_55113, Value(5.4), made(SHAPE(1451), {Value((-1.0)), TX(60), TX(6587), Value(2.0), TX(6099)}), Value(1.0)}; call(G.one3_1536, undefined, t122958, uint32_t(5)); });
(void)({ const Value t122959[] = {K_55112, q2_55113, Value((-1.4)), made(SHAPE(2), {TX(940), Value(1.0)}), Value(2.0)}; call(G.one3_1536, undefined, t122959, uint32_t(5)); });
return undefined;
}
// r 55911
Value f8728(double a2_55168, double b_55169, double t_55164, double up6_55163) { 
return listed({Value(((0.5 + (a2_55168 * std::cos(t_55164))) - (b_55169 * std::sin(t_55164)))), Value(((up6_55163 + ((a2_55168 * std::sin(t_55164)) * 0.8)) + ((b_55169 * std::cos(t_55164)) * 0.8)))});
}
// roof 56479
Value w8777(const Call& c) { (void)c;     Value K_55362 = c[0]; Value i_55363 = c[1]; Value B8_55364 = c[2]; Value T4_55365 = c[3]; Value box10_55366 = c[4]; 
const Value t123518 = K_55362; needObject(t123518); Value c2_55367 = get(t123518, NM(99), SITE(83504)); Value css11_55368 = get(t123518, NM(188), SITE(83505)); Value L2_55369 = get(t123518, NM(190), SITE(83506)); Value F6_55370 = ({ const Value t123519[] = {Value(22.0)}; call(box10_55366, undefined, t123519, uint32_t(1)); }); double y_55371 = 4.5; Value wood4_55372 = ({ const Value t123520 = T4_55365; ({ const Value t123521[] = {listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t123520, NM(601), SITE(83507), t123521, uint32_t(1)); }); }); Value snow2_55373 = get(K_55362, NM(300), SITE(83508));
for (Walk t123522(listed({Value((-12.0)), Value(12.0)})); t123522.next();) { Value x_55375 = t123522.now();
{
(void)({ const Value t123523 = B8_55364; ({ const Value t123524[] = {Value((num(x_55375) - 0.16)), Value(0.0), Value(0.32), Value(y_55371), wood4_55372}; invoke(t123523, NM(227), SITE(83509), t123524, uint32_t(5)); }); });
(void)({ const Value t123525 = B8_55364; ({ const Value t123526[] = {listed({listed({listed({x_55375, Value(3.4)}), listed({add(x_55375, Value((less(x_55375, Value(0.0), 0) ? 1.4 : (-1.4)))), Value(y_55371)})})}), Value(2.2), Value(0.9), listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t123525, NM(205), SITE(83510), t123526, uint32_t(4)); }); });
}
}
(void)({ const Value t123527 = c2_55367; invoke(t123527, NM(132), SITE(83511), nullptr, uint32_t(0)); });
(void)({ const Value t123528 = c2_55367; ({ const Value t123529[] = {({ const Value t123530 = B8_55364; ({ const Value t123531[] = {Value((-13.4))}; invoke(t123530, NM(76), SITE(83512), t123531, uint32_t(1)); }); }), ({ const Value t123532 = B8_55364; ({ const Value t123533[] = {Value(y_55371)}; invoke(t123532, NM(198), SITE(83513), t123533, uint32_t(1)); }); })}; invoke(t123528, NM(139), SITE(83514), t123529, uint32_t(2)); }); });
(void)({ const Value t123534 = c2_55367; ({ const Value t123535[] = {({ const Value t123536 = B8_55364; ({ const Value t123537[] = {Value(13.4)}; invoke(t123536, NM(76), SITE(83515), t123537, uint32_t(1)); }); }), ({ const Value t123538 = B8_55364; ({ const Value t123539[] = {Value(y_55371)}; invoke(t123538, NM(198), SITE(83516), t123539, uint32_t(1)); }); })}; invoke(t123534, NM(138), SITE(83517), t123535, uint32_t(2)); }); });
(void)({ const Value t123540 = c2_55367; ({ const Value t123541[] = {({ const Value t123542 = F6_55370; ({ const Value t123543[] = {Value(13.4)}; invoke(t123542, NM(76), SITE(83518), t123543, uint32_t(1)); }); }), ({ const Value t123544 = F6_55370; ({ const Value t123545[] = {Value(y_55371)}; invoke(t123544, NM(198), SITE(83519), t123545, uint32_t(1)); }); })}; invoke(t123540, NM(138), SITE(83520), t123541, uint32_t(2)); }); });
(void)({ const Value t123546 = c2_55367; ({ const Value t123547[] = {({ const Value t123548 = F6_55370; ({ const Value t123549[] = {Value((-13.4))}; invoke(t123548, NM(76), SITE(83521), t123549, uint32_t(1)); }); }), ({ const Value t123550 = F6_55370; ({ const Value t123551[] = {Value(y_55371)}; invoke(t123550, NM(198), SITE(83522), t123551, uint32_t(1)); }); })}; invoke(t123546, NM(138), SITE(83523), t123547, uint32_t(2)); }); });
(void)({ const Value t123552 = c2_55367; invoke(t123552, NM(137), SITE(83524), nullptr, uint32_t(0)); });
(void)({ const Value t123558 = ({ const Value t123553[] = {({ const Value t123554 = K_55362; ({ const Value t123555[] = {({ const Value t123556 = T4_55365; ({ const Value t123557[] = {listed({Value(96.0), Value(70.0), Value(48.0)})}; invoke(t123556, NM(601), SITE(83525), t123557, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(get(L2_55369, NM(179), SITE(83526)))))}; invoke(t123554, NM(189), SITE(83527), t123555, uint32_t(3)); }); })}; call(css11_55368, undefined, t123553, uint32_t(1)); }); set(c2_55367, NM(49), t123558, SITE(83528)); t123558; });
(void)({ const Value t123559 = c2_55367; invoke(t123559, NM(134), SITE(83529), nullptr, uint32_t(0)); });
(void)({ const Value t123560 = B8_55364; ({ const Value t123561[] = {listed({listed({Value((-14.0)), Value((y_55371 - 0.1))}), listed({Value((-12.6)), Value((y_55371 + 1.5))}), listed({Value(12.6), Value((y_55371 + 1.5))}), listed({Value(14.0), Value((y_55371 - 0.1))})}), ({ const Value t123562 = T4_55365; ({ const Value t123563[] = {listed({Value(112.0), Value(82.0), Value(62.0)})}; invoke(t123562, NM(601), SITE(83530), t123563, uint32_t(1)); }); })}; invoke(t123560, NM(242), SITE(83531), t123561, uint32_t(2)); }); });
Value l_55374 = Value(array());
{ double e_55376 = 1.0;
for (; (e_55376 < 4.0); (e_55376 = (e_55376 + 1.0))) {
(void)({ const Value t123565 = l_55374; ({ const Value t123566[] = {listed({listed({Value(((-14.0) + ((1.4 * e_55376) / 4.0))), Value(((y_55371 - 0.1) + ((1.6 * e_55376) / 4.0)))}), listed({Value((14.0 - ((1.4 * e_55376) / 4.0))), Value(((y_55371 - 0.1) + ((1.6 * e_55376) / 4.0)))})})}; invoke(t123565, NM(5), SITE(83532), t123566, uint32_t(1)); }); });
} }
(void)({ const Value t123567 = B8_55364; ({ const Value t123568[] = {l_55374, Value(0.8), Value(0.4)}; invoke(t123567, NM(205), SITE(83533), t123568, uint32_t(3)); }); });
if (less(snow2_55373, Value(0.3), 1)) {
(void)({ const Value t123569 = B8_55364; ({ const Value t123570[] = {listed({listed({Value((-14.0)), Value((y_55371 + 0.1))}), listed({Value((-12.7)), Value((y_55371 + 1.5))}), listed({Value((-12.4)), Value(((y_55371 + 1.5) + (0.4 * num(snow2_55373))))}), listed({Value(12.4), Value(((y_55371 + 1.5) + (0.4 * num(snow2_55373))))}), listed({Value(12.7), Value((y_55371 + 1.5))}), listed({Value(14.0), Value((y_55371 + 0.1))}), listed({Value(12.4), Value((y_55371 + 0.9))}), listed({Value(6.0), Value((y_55371 + 0.7))}), listed({Value(0.0), Value((y_55371 + 1.0))}), listed({Value((-7.0)), Value((y_55371 + 0.75))})}), ({ const Value t123571 = K_55362; ({ const Value t123572[] = {get(L2_55369, NM(62), SITE(83534)), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.22 + (0.64 * num(get(L2_55369, NM(223), SITE(83535))))))}; invoke(t123571, NM(189), SITE(83536), t123572, uint32_t(3)); }); }), Value(false)}; invoke(t123569, NM(242), SITE(83537), t123570, uint32_t(3)); }); });
}
(void)({ const Value t123573 = B8_55364; ({ const Value t123574[] = {Value((-13.8)), Value((y_55371 - 0.32)), Value(27.6), Value(0.3), wood4_55372}; invoke(t123573, NM(227), SITE(83538), t123574, uint32_t(5)); }); });
(void)({ const Value t123575 = B8_55364; ({ const Value t123576[] = {get(i_55363, NM(18), SITE(83539)), Value(0.0), Value((y_55371 + 0.45)), Value(0.74), ({ const Value t123577[] = {listed({Value(240.0), Value(230.0), Value(206.0)}), Value(0.92)}; call(css11_55368, undefined, t123577, uint32_t(2)); }), Value(700.0), TX(34)}; invoke(t123575, NM(60), SITE(83540), t123576, uint32_t(7)); }); });
if (less(get(L2_55369, NM(179), SITE(83541)), Value(0.01), 1)) {
{
(void)({ const Value t123581 = ({ const Value t123578[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.9 * num(({ const Value t123579 = L2_55369; ({ const Value t123580[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t123579, NM(171), SITE(83542), t123580, uint32_t(4)); }); }))))}; call(css11_55368, undefined, t123578, uint32_t(2)); }); set(c2_55367, NM(49), t123581, SITE(83543)); t123581; });
{ double e_55377 = (-10.0);
for (; (e_55377 <= 10.0); (void)(e_55377 = (e_55377 + 4.0))) {
(void)({ const Value t123583 = c2_55367; ({ const Value t123584[] = {({ const Value t123585 = B8_55364; ({ const Value t123586[] = {Value(e_55377)}; invoke(t123585, NM(76), SITE(83544), t123586, uint32_t(1)); }); }), ({ const Value t123587 = B8_55364; ({ const Value t123588[] = {Value((y_55371 - 0.34))}; invoke(t123587, NM(198), SITE(83545), t123588, uint32_t(1)); }); }), Value((1.4 * num(get(B8_55364, NM(191), SITE(83546))))), Value(1.6)}; invoke(t123583, NM(235), SITE(83547), t123584, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// duel 58087
Value w8930(const Call& c) { Globals& G = *now_; (void)c;     Value K_56230 = c[0]; Value q2_56231 = c[1]; Value T4_56232 = c[2]; 
double t_56233 = Jmod(num(get(K_56230, NM(94), SITE(85101))), 24.0); bool down5_56234 = ((t_56233 > 15.0) && (t_56233 < 21.0)); bool shot2_56235 = ((t_56233 > 14.7) && (t_56233 < 15.0));
for (Walk t126043(listed({Value((-1.0)), Value(1.0)})); t126043.next();) { Value d_56236 = t126043.now();
{
Value X_56237 = ({ Value t126044 = get(q2_56231, NM(81), SITE(85102)); add(t126044, Value((num(d_56236) * 6.5))); }); bool fall2_56238 = (less(d_56236, Value(0.0), 1) && down5_56234);
if (!fall2_56238) {
(void)({ const Value t126045 = K_56230; ({ const Value t126046[] = {X_56237, get(q2_56231, NM(74), SITE(85103)), made(SHAPE(1477), {(less(d_56236, Value(0.0), 0) ? TX(6726) : TX(6727)), TX(6592), TX(6724), Value(2.0), (less(d_56236, Value(0.0), 0) ? TX(6728) : TX(6729)), (((t_56233 > 14.4) && (t_56233 < 21.0)) ? TX(638) : TX(48)), Value((-num(d_56236)))})}; invoke(t126045, NM(96), SITE(85104), t126046, uint32_t(3)); }); });
} else {
{
Value P14_56239 = ({ const Value t126047[] = {K_56230, ({ const Value t126048 = K_56230; ({ const Value t126049[] = {X_56237, get(q2_56231, NM(74), SITE(85105))}; invoke(t126048, NM(260), SITE(85106), t126049, uint32_t(2)); }); }), get(T4_56232, NM(33), SITE(85107)), get(T4_56232, NM(191), SITE(85108)), get(T4_56232, NM(196), SITE(85109))}; call(G.pen3_1569, undefined, t126047, uint32_t(5)); });
(void)({ const Value t126050 = P14_56239; ({ const Value t126051[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.9)), Value(0.16)}), listed({Value((-0.1)), Value(0.3)}), listed({Value(0.6), Value(0.26)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t126052 = T4_56232; ({ const Value t126053[] = {listed({Value(34.0), Value(36.0), Value(42.0)})}; invoke(t126052, NM(134), SITE(85110), t126053, uint32_t(1)); }); })}; invoke(t126050, NM(203), SITE(85111), t126051, uint32_t(2)); }); });
(void)({ const Value t126054 = P14_56239; ({ const Value t126055[] = {Value(0.84), Value(0.14), Value(0.13), ({ const Value t126056 = T4_56232; ({ const Value t126057[] = {listed({Value(184.0), Value(146.0), Value(116.0)})}; invoke(t126056, NM(134), SITE(85112), t126057, uint32_t(1)); }); }), Value(true)}; invoke(t126054, NM(207), SITE(85113), t126055, uint32_t(5)); }); });
(void)({ const Value t126058 = P14_56239; ({ const Value t126059[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.24), Value(0.12)}), listed({Value(1.4), Value(0.2)}), listed({Value(1.6), Value(0.12)}), listed({Value(1.7), Value(0.0)})}), ({ const Value t126060 = T4_56232; ({ const Value t126061[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; invoke(t126060, NM(134), SITE(85114), t126061, uint32_t(1)); }); })}; invoke(t126058, NM(203), SITE(85115), t126059, uint32_t(2)); }); });
}
}
if (shot2_56235) {
{
Value P14_56240 = ({ const Value t126062[] = {K_56230, ({ const Value t126063 = K_56230; ({ const Value t126064[] = {X_56237, get(q2_56231, NM(74), SITE(85116))}; invoke(t126063, NM(260), SITE(85117), t126064, uint32_t(2)); }); }), get(T4_56232, NM(33), SITE(85118)), get(T4_56232, NM(191), SITE(85119)), get(T4_56232, NM(196), SITE(85120)), Value((-num(d_56236)))}; call(G.pen3_1569, undefined, t126062, uint32_t(6)); });
(void)({ const Value t126065[] = {K_56230, ({ const Value t126066 = P14_56240; ({ const Value t126067[] = {Value(0.8)}; invoke(t126066, NM(76), SITE(85121), t126067, uint32_t(1)); }); }), ({ const Value t126068 = P14_56240; ({ const Value t126069[] = {Value(1.15)}; invoke(t126068, NM(198), SITE(85122), t126069, uint32_t(1)); }); }), Value((1.2 * num(get(T4_56232, NM(191), SITE(85123))))), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.9)}; call(G.glow_1570, undefined, t126065, uint32_t(6)); });
}
}
}
}
{ double j_56241 = 0.0;
for (; (j_56241 < 6.0); (j_56241 = (j_56241 + 1.0))) {
(void)({ const Value t126071 = K_56230; ({ const Value t126072[] = {Value(({ double t126073 = (num(get(q2_56231, NM(81), SITE(85124))) - 5.0); (t126073 + (j_56241 * 1.9)); })), add(get(q2_56231, NM(74), SITE(85125)), Value(2.4)), ({ Obj* t126074 = object(6); copyInto(t126074, ({ const Value t126075 = K_56230; ({ const Value t126076[] = {({ Value t126077 = get(q2_56231, NM(78), SITE(85126)); add(t126077, Value(j_56241)); })}; invoke(t126075, NM(323), SITE(85127), t126076, uint32_t(1)); }); })); t126074->put(NM(115), Value(double(i32(j_56241) & i32(1.0)))); t126074->put(NM(116), TX(6730)); t126074->put(NM(84), (truthy(({ const bool t126078 = down5_56234; !t126078 ? Value(t126078) : Value(Jmod(j_56241, 2.0)); })) ? TX(940) : TX(48))); t126074->put(NM(10), ((j_56241 == 2.0) ? TX(607) : ({ 0.0; undefined; }))); t126074->put(NM(85), Value(((j_56241 < 3.0) ? 1.0 : (-1.0)))); Value{t126074}; })}; invoke(t126071, NM(96), SITE(85128), t126072, uint32_t(3)); }); });
} }
return undefined;
}
// floors 58777
Value w8992(const Call& c) { Globals& G = *now_; (void)c;     Value K_56488 = c[0]; Value P14_56489 = c[1]; Value a2_56490 = c[2]; Value b_56491 = c[3]; Value w_56492 = c[4]; Value h4_56493 = c[5]; Value t126461 = c[6]; if (t126461.undef()) t126461 = Value(3.5); Value fl_56494 = t126461; 
if ((({ Value t126462 = get(P14_56489, NM(191), SITE(85283)); (num(t126462) * num(fl_56494)); }) < 1.6)) {
(void)(fl_56494 = Value((num(fl_56494) * 2.0)));
}
Value l_56495 = Value(array());
{ Value y_56496 = add(b_56491, fl_56494);
for (; ({ Value t126465 = y_56496; less(t126465, Value((num(add(b_56491, h4_56493)) - 1.0)), 0); }); (void)(y_56496 = ({ Value t126463 = y_56496; add(t126463, fl_56494); }))) {
(void)({ const Value t126466 = l_56495; ({ const Value t126467[] = {listed({listed({a2_56490, y_56496}), listed({add(a2_56490, w_56492), y_56496})})}; invoke(t126466, NM(5), SITE(85284), t126467, uint32_t(1)); }); });
} }
(void)({ const Value t126468 = P14_56489; ({ const Value t126469[] = {l_56495, ({ const Value t126470 = K_56488; ({ const Value t126471[] = {G.BLACK2_263, Value((0.2 * (0.4 + (0.6 * num(get(get(K_56488, NM(190), SITE(85285)), NM(223), SITE(85286)))))))}; invoke(t126470, NM(188), SITE(85287), t126471, uint32_t(2)); }); }), Value(0.7)}; invoke(t126468, NM(205), SITE(85288), t126469, uint32_t(3)); }); });
return undefined;
}
// function 58993
Value w9009(const Call& c) { (void)c;   const double X_56562 = num(c.fn->held_()[0]); const Value G14_56552 = c.fn->held_()[1];  Value q2_56568 = c[0]; 
return Value(((equal(get(q2_56568, NM(9), SITE(85397)), TX(97)) && less(Value(X_56562), add(get(q2_56568, NM(81), SITE(85398)), Value(110.0)), 1)) && ({ Value t126582 = add(Value(X_56562), G14_56552); less(t126582, Value((num(get(q2_56568, NM(82), SITE(85399))) - 120.0)), 0); })));
}
// dry 59196
Value w9023(const Call& c) { Globals& G = *now_; (void)c;     Value e_56591 = c[0]; 
return ({ const Value t126625 = ({ const Value t126624[] = {e_56591}; call(G.day4_1676, undefined, t126624, uint32_t(1)); }); !truthy(t126625) ? t126625 : Value(less(get(get(e_56591, NM(91), SITE(85431)), NM(69), SITE(85432)), Value(0.1), 0)); });
}
// lap 60128
Value w9067(const Call& c) { Globals& G = *now_; (void)c;     Value t_56692 = c[0]; Value v_56693 = c[1]; Value half5_56694 = c[2]; Value R3_56695 = c[3]; 
Value d_56696 = ({ const Value t126747[] = {Value((num(t_56692) * num(v_56693))), Value(({ double t126748 = (4.0 * num(half5_56694)); (t126748 + (G.TAU32_1710 * num(R3_56695))); }))}; call(G.mod_1711, undefined, t126747, uint32_t(2)); });
if (({ Value t126749 = d_56696; less(t126749, Value((2.0 * num(half5_56694))), 0); })) {
return listed({Value((num(d_56696) - num(half5_56694))), Value(0.0), Value(1.0)});
}
(void)(d_56696 = Value(({ Value t126750 = d_56696; (num(t126750) - (2.0 * num(half5_56694))); })));
if (({ Value t126751 = d_56696; less(t126751, Value((M_PI * num(R3_56695))), 0); })) {
{
double a3_56698 = (num(d_56696) / num(R3_56695));
return listed({add(half5_56694, Value((num(R3_56695) * std::sin(a3_56698)))), Value((num(R3_56695) * (1.0 - std::cos(a3_56698)))), Value(std::cos(a3_56698))});
}
}
(void)(d_56696 = Value(({ Value t126752 = d_56696; (num(t126752) - (M_PI * num(R3_56695))); })));
if (({ Value t126753 = d_56696; less(t126753, Value((2.0 * num(half5_56694))), 0); })) {
return listed({Value((num(half5_56694) - num(d_56696))), Value((2.0 * num(R3_56695))), Value((-1.0))});
}
double a2_56697 = (({ Value t126754 = d_56696; (num(t126754) - (2.0 * num(half5_56694))); }) / num(R3_56695));
return listed({Value(({ double t126755 = (-num(half5_56694)); (t126755 - (num(R3_56695) * std::sin(a2_56697))); })), Value((num(R3_56695) * (1.0 + std::cos(a2_56697)))), Value((-std::cos(a2_56697)))});
}
// function 60391
Value w9104(const Call& c) { (void)c;   const Value a2_56920 = c.fn->held_()[0]; const Value b_56921 = c.fn->held_()[1]; const Value h4_56923 = c.fn->held_()[2];  Value __56924 = c[0]; Value e_56925 = c[1]; 
return listed({listed({({ Value t127237 = add(a2_56920, Value(0.9)); add(t127237, Value((num(e_56925) * 1.6))); }), Value((num(add(b_56921, h4_56923)) - 0.8))}), listed({({ Value t127238 = add(a2_56920, Value(0.9)); add(t127238, Value((num(e_56925) * 1.6))); }), Value((num(add(b_56921, h4_56923)) - 0.55))})});
}
// function 60415
Value w9107(const Call& c) { (void)c;   const double a2_56933 = num(c.fn->held_()[0]); const double b_56934 = num(c.fn->held_()[1]);  Value __56935 = c[0]; Value q2_56936 = c[1]; 
return listed({listed({Value(((a2_56933 + 1.0) + (num(q2_56936) * 1.4))), Value((b_56934 - 1.0))}), listed({Value(((a2_56933 + 1.0) + (num(q2_56936) * 1.4))), Value(((b_56934 + 5.4) + (num(q2_56936) * 0.34)))})});
}
// function 60804
Value w9141(const Call& c) { Globals& G = *now_; (void)c;   const Value i_57156 = c.fn->held_()[0];  Value __57161 = c[0]; Value e_57162 = c[1]; 
return listed({Value(((-30.0) + (num(e_57162) * 12.0))), ({ Value t127965 = listed({TX(1913), TX(1816), TX(1915)}); element(t127965, Jmod(num(e_57162), 3.0)); }), ({ Value t127966 = G.PAINT_1727; element(t127966, Jmod(num(add(e_57162, get(i_57156, NM(72), SITE(86215)))), 7.0)); }), Value((truthy(double(i32(num(e_57162)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// manAt 61667
Value w9225(const Call& c) { (void)c;     Value K_57676 = c[0]; Value z_57677 = c[1]; Value x_57678 = c[2]; Value y_57679 = c[3]; Value seed2_57680 = c[4]; Value o_57681 = c[5]; 
Value l_57682 = ({ Obj* t129460 = object(2); copyInto(t129460, ({ const Value t129461 = K_57676; ({ const Value t129462[] = {seed2_57680}; invoke(t129461, NM(323), SITE(87125), t129462, uint32_t(1)); }); })); copyInto(t129460, o_57681); Value{t129460}; });
(void)({ Value t129470 = get(K_57676, NM(99), SITE(87126)); double t129471 = ({ Value t129463 = get(K_57676, NM(154), SITE(87127)); (num(t129463) / num(add(z_57677, get(K_57676, NM(249), SITE(87128))))); }); f465(t129470, x_57678, y_57679, Value(t129471), ({ Obj* t129464 = object(6); copyInto(t129464, l_57682); t129464->put(NM(94), get(K_57676, NM(94), SITE(87129))); t129464->put(NM(105), ({ const Value t129465 = get(l_57682, NM(105), SITE(87130)); truthy(t129465) ? t129465 : TX(290); })); t129464->put(NM(119), get(o_57681, NM(119), SITE(87131))); t129464->put(NM(255), Value(function(w9226, "tint", 1, {K_57676, z_57677}, 2))); t129464->put(NM(195), ({ const Value t129466 = K_57676; ({ const Value t129467[] = {get(K_57676, NM(195), SITE(87132)), Value((0.7 * (1.0 - num(({ const Value t129468 = K_57676; ({ const Value t129469[] = {z_57677}; invoke(t129468, NM(256), SITE(87133), t129469, uint32_t(1)); }); })))))}; invoke(t129466, NM(188), SITE(87134), t129467, uint32_t(2)); }); })); Value{t129464}; })); });
return undefined;
}
// petroglyphs 61914
Value w9259(const Call& c) { Globals& G = *now_; (void)c;     Value K_57872 = c[0]; Value q2_57873 = c[1]; Value T4_57874 = c[2]; 
Value P14_57875 = f89(K_57872, T4_57874, undefined);
(void)({ const Value t129869 = P14_57875; ({ const Value t129870[] = {listed({listed({Value((-3.6)), Value((-0.2))}), listed({Value((-3.3)), Value(2.0)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(1.4), Value(3.5)}), listed({Value(3.2), Value(2.5)}), listed({Value(3.8), Value((-0.2))})}), listed({Value(134.0), Value(80.0), Value(62.0)})}; invoke(t129869, NM(203), SITE(87416), t129870, uint32_t(2)); }); });
Value c2_57876 = listed({Value(232.0), Value(186.0), Value(148.0)}); double w_57877 = Jmax(1.0, (0.09 * num(get(T4_57874, NM(191), SITE(87417)))));
(void)({ const Value t129871 = P14_57875; ({ const Value t129872[] = {listed({listed({listed({Value((-2.6)), Value(1.6)}), listed({Value((-1.6)), Value(1.6)})}), listed({listed({Value((-2.5)), Value(1.6)}), listed({Value((-2.5)), Value(1.2)})}), listed({listed({Value((-1.7)), Value(1.6)}), listed({Value((-1.7)), Value(1.2)})}), listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.4)), Value(1.9)}), listed({Value((-1.7)), Value(2.1)})}), listed({listed({Value(1.6), Value(2.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.2), Value(2.4)}), listed({Value(1.6), Value(2.4)})}), listed({listed({Value(1.7), Value(1.5)}), listed({Value(1.6), Value(1.0)})}), listed({listed({Value(2.1), Value(1.5)}), listed({Value(2.2), Value(1.0)})}), listed({listed({Value(1.6), Value(2.2)}), listed({Value(1.2), Value(1.8)})}), listed({listed({Value(2.2), Value(2.2)}), listed({Value(2.6), Value(1.8)})})}), c2_57876, Value(w_57877)}; invoke(t129871, NM(205), SITE(87418), t129872, uint32_t(3)); }); });
Value s2_57878 = Value(array());
{ double e_57879 = 0.0;
for (; (e_57879 < 18.0); (e_57879 = (e_57879 + 1.0))) {
(void)({ const Value t129874 = s2_57878; ({ const Value t129875[] = {listed({Value((0.1 + (({ double t129876 = std::cos((e_57879 * 0.62)); (t129876 * e_57879); }) * 0.035))), Value((2.1 + (({ double t129877 = std::sin((e_57879 * 0.62)); (t129877 * e_57879); }) * 0.035)))})}; invoke(t129874, NM(5), SITE(87419), t129875, uint32_t(1)); }); });
} }
(void)({ const Value t129878 = P14_57875; ({ const Value t129879[] = {listed({s2_57878}), c2_57876, Value(w_57877)}; invoke(t129878, NM(205), SITE(87420), t129879, uint32_t(3)); }); });
if (truthy(({ const Value t129880[] = {K_57872}; call(G.out4_1740, undefined, t129880, uint32_t(1)); }))) {
(void)({ const Value t129881[] = {K_57872, q2_57873, Value((-5.0)), made(SHAPE(198), {TX(607), Value(1.0)})}; call(G.one4_1743, undefined, t129881, uint32_t(4)); });
}
return undefined;
}
// planepole 62479
Value w9321(const Call& c) { (void)c;     Value K_58204 = c[0]; Value q2_58205 = c[1]; Value T4_58206 = c[2]; 
Value P14_58207 = f89(K_58204, T4_58206, made(SHAPE(171), {Value((less(({ const Value t130691 = T4_58206; ({ const Value t130692[] = {Value(1.0)}; invoke(t130691, NM(97), SITE(87910), t130692, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t130693 = P14_58207; ({ const Value t130694[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.7), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t130693, NM(204), SITE(87911), t130694, uint32_t(5)); }); });
(void)({ const Value t130695 = P14_58207; ({ const Value t130696[] = {listed({listed({Value((-0.3)), Value(0.7)}), listed({Value((-0.8)), Value(4.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(0.4), Value(0.7)})}), listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t130695, NM(203), SITE(87912), t130696, uint32_t(2)); }); });

(void)({ const Value t130697 = P14_58207; ({ const Value t130698[] = {f9322(listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)}), listed({Value((-1.0)), Value(1.0)}), listed({Value(0.6), Value(1.5)}), listed({Value(2.0), Value(1.1)}), listed({Value(6.0), Value(0.2)}), listed({Value(2.0), Value((-0.5))}), listed({Value((-5.0)), Value((-0.4))})})), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t130697, NM(203), SITE(87913), t130698, uint32_t(2)); }); });
(void)({ const Value t130699 = P14_58207; ({ const Value t130700[] = {f9322(listed({listed({Value((-5.8)), Value(0.5)}), listed({Value((-6.6)), Value(2.9)}), listed({Value((-5.4)), Value(2.9)}), listed({Value((-3.6)), Value(0.8)})})), listed({Value(156.0), Value(162.0), Value(168.0)})}; invoke(t130699, NM(203), SITE(87914), t130700, uint32_t(2)); }); });
(void)({ const Value t130701 = P14_58207; ({ const Value t130702[] = {f9322(listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-4.4)), Value((-0.4))}), listed({Value(1.0), Value(0.1)}), listed({Value(1.6), Value(0.3)})})), listed({Value(140.0), Value(146.0), Value(152.0)}), Value(false)}; invoke(t130701, NM(203), SITE(87915), t130702, uint32_t(3)); }); });
(void)({ const Value t130703 = P14_58207; ({ const Value t130704[] = {f9322(listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.6), Value(1.5)}), listed({Value(1.6), Value(1.15)})})), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(false)}; invoke(t130703, NM(203), SITE(87916), t130704, uint32_t(3)); }); });
(void)({ const Value t130705 = P14_58207; ({ Arr* t130706 = array(4); spread(t130706, element(f9322(listed({listed({Value((-3.0)), Value(0.4)})})), 0.0)); t130706->push(Value(0.32)); t130706->push(listed({Value(60.0), Value(90.0), Value(140.0)})); t130706->push(Value(false)); const Value t130706r = invoke(t130705, NM(207), SITE(87917), t130706->a, uint32_t(t130706->n)); keep(t130706); t130706r; }); });
return undefined;
}
// minerstatue 62553
Value w9332(const Call& c) { Globals& G = *now_; (void)c;     Value K_58256 = c[0]; Value q2_58257 = c[1]; Value T4_58258 = c[2]; 
Value P14_58259 = f89(K_58256, T4_58258, undefined); Value c2_58260 = listed({Value(120.0), Value(134.0), Value(110.0)});
(void)({ const Value t130805 = P14_58259; ({ const Value t130806[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.4), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t130805, NM(204), SITE(87979), t130806, uint32_t(5)); }); });
(void)({ const Value t130807 = P14_58259; ({ const Value t130808[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.5), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t130807, NM(204), SITE(87980), t130808, uint32_t(5)); }); });
{
Value b_58261 = TX(7087);
(void)({ const Value t130809[] = {K_58256, get(q2_58257, NM(74), SITE(87981)), ({ const Value t130810 = P14_58259; ({ const Value t130811[] = {Value((-0.2))}; invoke(t130810, NM(76), SITE(87982), t130811, uint32_t(1)); }); }), ({ const Value t130812 = P14_58259; ({ const Value t130813[] = {Value(1.4)}; invoke(t130812, NM(198), SITE(87983), t130813, uint32_t(1)); }); }), Value(1.0), made(SHAPE(1545), {Value(1.4), Value(1.0), Value(0.0), Value(0.0), b_58261, b_58261, b_58261, b_58261, Value(4.0), b_58261, made(SHAPE(1237), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.24), Value((-0.14))}), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value(0.04)})})}; call(G.manAt_1744, undefined, t130809, uint32_t(6)); });
}
(void)({ const Value t130814 = P14_58259; ({ const Value t130815[] = {listed({listed({listed({Value((-0.1)), Value(3.7)}), listed({Value(1.0), Value(2.6)})})}), c2_58260, Value(Jmax(1.6, (0.11 * num(get(T4_58258, NM(191), SITE(87984))))))}; invoke(t130814, NM(205), SITE(87985), t130815, uint32_t(3)); }); });
(void)({ const Value t130816 = P14_58259; ({ const Value t130817[] = {listed({listed({listed({Value((-0.5)), Value(3.36)}), listed({Value((-0.1)), Value(3.7)}), listed({Value(0.34), Value(3.94)})})}), c2_58260, Value(Jmax(1.8, (0.13 * num(get(T4_58258, NM(191), SITE(87986))))))}; invoke(t130816, NM(205), SITE(87987), t130817, uint32_t(3)); }); });
return undefined;
}
// h4 63461
Value f9421(double q2_58862, Value i_58843, Box* e_58854, Value z_58849) { Globals& G = *now_; 
return ({ const Value t132483[] = {get(i_58843, NM(72), SITE(89001)), e_58854->v, add(Value(q2_58862), z_58849)}; call(G.hash_29, undefined, t132483, uint32_t(3)); });
}
// h4 64265
Value f9465(double n4_59058, Value s2_59053) { Globals& G = *now_; 
return ({ const Value t132749[] = {s2_59053, Value(n4_59058)}; call(G.hash_29, undefined, t132749, uint32_t(2)); });
}
// palm2 64301
Value w9472(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59094 = c[0]; 
double lean5_59096 = (0.2 * (num(f9473(1.0, s2_59094)) - 0.5)); Value L2_59097 = Value(array()); Value W6_59098 = listed({({ const Value t132794[] = {Value(0.0), Value(0.0), Value((lean5_59096 * 0.5)), Value(0.5), Value(0.02), Value(0.015)}; call(G.stick2_1794, undefined, t132794, uint32_t(6)); }), ({ const Value t132795[] = {Value((lean5_59096 * 0.5)), Value(0.5), Value(lean5_59096), Value(0.84), Value(0.015), Value(0.013)}; call(G.stick2_1794, undefined, t132795, uint32_t(6)); })}); double n3_59099 = 9.0;
{ double i_59101 = 0.0;
for (; (i_59101 < n3_59099); (i_59101 = (i_59101 + 1.0))) {
{
double a2_59102 = ({ double t132797 = ((-1.9) + ((3.8 * i_59101) / (n3_59099 - 1.0))); (t132797 + (0.16 * (num(f9473((3.0 + i_59101), s2_59094)) - 0.5))); }); double r_59103 = (0.26 + (0.05 * num(f9473((20.0 + i_59101), s2_59094)))); double x_59104 = (lean5_59096 + (std::sin(a2_59102) * r_59103)); double y_59105 = ((0.84 + ((std::cos(a2_59102) * r_59103) * 0.62)) - (0.03 * std::fabs(a2_59102))); double cx_59106 = (lean5_59096 + ((std::sin(a2_59102) * r_59103) * 0.55)); double cy_59107 = ((0.84 + ((std::cos(a2_59102) * r_59103) * 0.62)) + 0.05);
(void)({ const Value t132798 = L2_59097; ({ const Value t132799[] = {listed({listed({Value(lean5_59096), Value(0.84)}), listed({Value(cx_59106), Value(cy_59107)}), listed({Value(x_59104), Value(y_59105)}), listed({Value((((cx_59106 * 0.96) + (lean5_59096 * 0.04)) + (std::cos(a2_59102) * 0.03))), Value((cy_59107 - 0.06))})})}; invoke(t132798, NM(5), SITE(89150), t132799, uint32_t(1)); }); });
}
} }
return ({ const Value t132800[] = {({ const Value t132801[] = {L2_59097, W6_59098}; call(G.many2_1793, undefined, t132801, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.01)), Value(0.7)}), listed({Value((-0.24)), Value(0.74)}), listed({Value((-0.14)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.16), Value(0.94)}), listed({Value(0.24), Value(0.74)}), listed({Value(0.02), Value(0.7)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_1797, undefined, t132800, uint32_t(2)); });
}
// tuft 64339
Value w9478(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59134 = c[0]; 
Value L2_59135 = Value(array()); double n3_59136 = 15.0;
{ double i_59137 = 0.0;
for (; (i_59137 < n3_59136); (i_59137 = (i_59137 + 1.0))) {
{
double u_59138 = (((({ double t132840 = i_59137; (t132840 + (0.7 * (num(({ const Value t132839[] = {s2_59134, Value(i_59137)}; call(G.hash_29, undefined, t132839, uint32_t(2)); })) - 0.5))); }) / (n3_59136 - 1.0)) * 2.0) - 1.0); double r_59139 = (0.55 + ((0.45 * num(({ const Value t132841[] = {s2_59134, Value(i_59137), Value(2.0)}; call(G.hash_29, undefined, t132841, uint32_t(3)); }))) * (1.15 - (0.5 * std::fabs(u_59138))))); double x_59140 = (u_59138 * (0.34 + (0.3 * num(({ const Value t132842[] = {s2_59134, Value(i_59137), Value(3.0)}; call(G.hash_29, undefined, t132842, uint32_t(3)); }))))); double y_59141 = (r_59139 * (1.0 - ((0.28 * u_59138) * u_59138))); double b_59142 = (u_59138 * 0.2); double w_59143 = 0.026;
(void)({ const Value t132843 = L2_59135; ({ const Value t132844[] = {listed({listed({Value((b_59142 - w_59143)), Value(0.0)}), listed({Value(((b_59142 + ((x_59140 - b_59142) * 0.22)) - (w_59143 * 0.8))), Value((y_59141 * 0.6))}), listed({Value((x_59140 - (Jsign(u_59138) * 0.01))), Value(y_59141)}), listed({Value(((b_59142 + ((x_59140 - b_59142) * 0.22)) + (w_59143 * 0.8))), Value((y_59141 * 0.58))}), listed({Value((b_59142 + w_59143)), Value(0.0)})})}; invoke(t132843, NM(5), SITE(89157), t132844, uint32_t(1)); }); });
}
} }
return ({ const Value t132845[] = {({ const Value t132846[] = {L2_59135}; call(G.many2_1793, undefined, t132846, uint32_t(1)); }), listed({listed({Value((-0.46)), Value(0.0)}), listed({Value((-0.6)), Value(0.4)}), listed({Value((-0.34)), Value(0.72)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.06), Value(0.9)}), listed({Value(0.3), Value(0.66)}), listed({Value(0.56), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}; call(G.far3_1797, undefined, t132845, uint32_t(2)); });
}
// plantain 64404
Value w9504(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132920[] = {Value(5.0), G.banana_1807}; call(G.set5_1792, undefined, t132920, uint32_t(2)); });
}
// barber 65145
Value w9618(const Call& c) { Globals& G = *now_; (void)c;     Value K_59692 = c[0]; Value q2_59693 = c[1]; Value T4_59694 = c[2]; 
Value P14_59695 = ({ const Value t134050[] = {K_59692, q2_59693, T4_59694}; call(G.straight2_1836, undefined, t134050, uint32_t(3)); });
(void)({ const Value t134051 = P14_59695; ({ const Value t134052[] = {Value((-1.5)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t134053 = T4_59694; ({ const Value t134054[] = {listed({Value(70.0), Value(128.0), Value(146.0)})}; invoke(t134053, NM(134), SITE(89853), t134054, uint32_t(1)); }); })}; invoke(t134051, NM(204), SITE(89854), t134052, uint32_t(5)); }); });
(void)({ const Value t134055 = P14_59695; ({ const Value t134056[] = {listed({listed({Value((-1.8)), Value(2.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(1.6), Value(2.8)}), listed({Value(1.9), Value(2.5)})}), ({ const Value t134057 = T4_59694; ({ const Value t134058[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t134057, NM(134), SITE(89855), t134058, uint32_t(1)); }); })}; invoke(t134055, NM(203), SITE(89856), t134056, uint32_t(2)); }); });
(void)({ const Value t134059 = P14_59695; ({ const Value t134060[] = {Value((-0.9)), Value(0.0), Value(1.5), Value(1.95), ({ const Value t134061 = T4_59694; ({ const Value t134062[] = {listed({Value(44.0), Value(42.0), Value(44.0)})}; invoke(t134061, NM(134), SITE(89857), t134062, uint32_t(1)); }); })}; invoke(t134059, NM(204), SITE(89858), t134060, uint32_t(5)); }); });
(void)({ const Value t134063 = P14_59695; ({ const Value t134064[] = {TX(7207), Value(0.0), Value(2.08), Value(0.34), ({ const Value t134065 = K_59692; ({ const Value t134066[] = {G.WHITE10_1824, Value(0.9)}; invoke(t134065, NM(188), SITE(89859), t134066, uint32_t(2)); }); })}; invoke(t134063, NM(60), SITE(89860), t134064, uint32_t(5)); }); });
(void)({ const Value t134067 = K_59692; ({ const Value t134068[] = {Value((num(get(q2_59693, NM(81), SITE(89861))) - 0.2)), get(q2_59693, NM(74), SITE(89862)), ({ Obj* t134069 = object(4); copyInto(t134069, ({ const Value t134070 = K_59692; ({ const Value t134071[] = {get(q2_59693, NM(78), SITE(89863))}; invoke(t134070, NM(323), SITE(89864), t134071, uint32_t(1)); }); })); t134069->put(NM(84), TX(847)); t134069->put(NM(512), TX(1025)); t134069->put(NM(102), TX(7208)); Value{t134069}; })}; invoke(t134067, NM(96), SITE(89865), t134068, uint32_t(3)); }); });
(void)({ const Value t134072 = K_59692; ({ const Value t134073[] = {add(get(q2_59693, NM(81), SITE(89866)), Value(0.5)), Value((num(get(q2_59693, NM(74), SITE(89867))) - 0.1)), ({ Obj* t134074 = object(3); copyInto(t134074, ({ const Value t134075 = K_59692; ({ const Value t134076[] = {add(get(q2_59693, NM(78), SITE(89868)), Value(1.0))}; invoke(t134075, NM(323), SITE(89869), t134076, uint32_t(1)); }); })); t134074->put(NM(84), TX(608)); t134074->put(NM(85), Value((-1.0))); Value{t134074}; })}; invoke(t134072, NM(96), SITE(89870), t134073, uint32_t(3)); }); });
(void)({ const Value t134077 = P14_59695; ({ const Value t134078[] = {Value(1.05), Value(1.4), Value(0.24), ({ const Value t134079 = T4_59694; ({ const Value t134080[] = {listed({Value(226.0), Value(196.0), Value(150.0)})}; invoke(t134079, NM(134), SITE(89871), t134080, uint32_t(1)); }); }), Value(true)}; invoke(t134077, NM(207), SITE(89872), t134078, uint32_t(5)); }); });
(void)({ const Value t134081 = P14_59695; ({ const Value t134082[] = {listed({listed({Value(0.84), Value(1.42)}), listed({Value(0.9), Value(1.66)}), listed({Value(1.2), Value(1.66)}), listed({Value(1.26), Value(1.42)})}), ({ const Value t134083 = T4_59694; ({ const Value t134084[] = {listed({Value(38.0), Value(32.0), Value(30.0)})}; invoke(t134083, NM(134), SITE(89873), t134084, uint32_t(1)); }); })}; invoke(t134081, NM(203), SITE(89874), t134082, uint32_t(2)); }); });
return undefined;
}
// function 65393
Value w9644(const Call& c) { (void)c;   const double k_59852 = num(c.fn->held_()[0]);  Value q2_59858 = c[0]; 
return (({ double t134474 = std::fabs((num(element(q2_59858, 0.0)) - k_59852)); (t134474 < (num(element(q2_59858, 2.0)) * 0.5)); }) ? ({ Value t134473 = element(q2_59858, 1.0); add(t134473, Value(({ double t134472 = ((num(element(q2_59858, 2.0)) * 0.8) * 0.9); (t134472 * std::sqrt((1.0 - Jpow(({ double t134471 = (num(element(q2_59858, 0.0)) - k_59852); (t134471 / num(element(q2_59858, 2.0))); }), 2.0)))); }))); }) : Value(0.0));
}
// function 65908
Value w9700(const Call& c) { (void)c;     Value a2_60174 = c[0]; 
return listed({listed({a2_60174, Value(0.0)}), listed({a2_60174, Value(4.4)})});
}
// function 66589
Value w9751(const Call& c) { (void)c;   const Value K2_60421 = c.fn->held_()[0]; const Value X_60418 = c.fn->held_()[1]; const Value z_60419 = c.fn->held_()[2]; const Value o_60420 = c.fn->held_()[3];   
return ({ const Value t136284 = K2_60421; ({ const Value t136285[] = {X_60418, z_60419, o_60420}; invoke(t136284, NM(96), SITE(91380), t136285, uint32_t(3)); }); });
}
// K_ 66672
Value w9760(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60449 = c[0]; Value a2_60450 = c[1]; 
return ({ const Value t136347 = get(S37_60449, NM(956), SITE(91406)); ({ const Value t136348[] = {G.BLACK9_1877, a2_60450}; invoke(t136347, NM(188), SITE(91407), t136348, uint32_t(2)); }); });
}
// tuft2 66730
Value w9766(const Call& c) { (void)c;     Value S37_60462 = c[0]; Value x_60463 = c[1]; Value y_60464 = c[2]; 
return ({ const Value t136381 = get(S37_60462, NM(601), SITE(91425)); ({ const Value t136382[] = {listed({listed({Value((num(x_60463) - 0.16)), y_60464}), listed({Value((num(x_60463) - 0.3)), add(y_60464, Value(0.3))}), listed({Value((num(x_60463) - 0.08)), add(y_60464, Value(0.22))}), listed({x_60463, add(y_60464, Value(0.42))}), listed({add(x_60463, Value(0.1)), add(y_60464, Value(0.22))}), listed({add(x_60463, Value(0.3)), add(y_60464, Value(0.3))}), listed({add(x_60463, Value(0.16)), y_60464})}), ({ const Value t136383 = S37_60462; ({ const Value t136384[] = {listed({Value(92.0), Value(128.0), Value(62.0)})}; invoke(t136383, NM(197), SITE(91426), t136384, uint32_t(1)); }); }), Value(false)}; invoke(t136381, NM(203), SITE(91427), t136382, uint32_t(3)); }); });
}
// palm 67525
Value w9872(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137460[] = {Value(8.0), ({ const Value t137461[] = {G.palm3_1932}; call(G.mid3_1941, undefined, t137461, uint32_t(1)); })}; call(G.set6_1924, undefined, t137460, uint32_t(2)); });
}
// ruins 68455
Value w9910(const Call& c) { Globals& G = *now_; (void)c;     Value K_61143 = c[0]; Value i_61144 = c[1]; Value T4_61145 = c[2]; 
const Value t138114 = T4_61145; needObject(t138114); Value r_61146 = get(t138114, NM(97), SITE(92451)); double dir_61147 = (less(({ const Value t138115[] = {Value(1.0)}; call(r_61146, undefined, t138115, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_61148 = ({ const Value t138116[] = {K_61143, get(T4_61145, NM(76), SITE(92452)), add(get(T4_61145, NM(33), SITE(92453)), Value(1.0)), get(T4_61145, NM(191), SITE(92454)), get(T4_61145, NM(195), SITE(92455)), Value(dir_61147)}; call(G.pen4_1916, undefined, t138116, uint32_t(6)); }); Value st4_61149 = ({ const Value t138117 = T4_61145; ({ const Value t138118[] = {listed({Value(132.0), Value(126.0), Value(108.0)})}; invoke(t138117, NM(197), SITE(92456), t138118, uint32_t(1)); }); }); Value dk_61150 = ({ const Value t138119 = T4_61145; ({ const Value t138120[] = {listed({Value(84.0), Value(84.0), Value(70.0)})}; invoke(t138119, NM(197), SITE(92457), t138120, uint32_t(1)); }); }); Value moss_61151 = ({ const Value t138121 = T4_61145; ({ const Value t138122[] = {listed({Value(92.0), Value(110.0), Value(66.0)})}; invoke(t138121, NM(197), SITE(92458), t138122, uint32_t(1)); }); }); const Value t138123 = K_61143; needObject(t138123); Value c2_61152 = get(t138123, NM(99), SITE(92459));
(void)({ const double t138124 = 0.9; set(c2_61152, NM(135), Value(t138124), SITE(92460)); t138124; });
(void)({ const Value t138125 = P14_61148; ({ const Value t138126[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(3.4)}), listed({Value((-22.0)), Value(3.2)}), listed({Value((-21.0)), Value(4.0)}), listed({Value((-13.0)), Value(3.8)}), listed({Value((-12.4)), Value(2.6)}), listed({Value((-9.0)), Value(2.8)}), listed({Value((-9.0)), Value(0.0)})}), st4_61149}; invoke(t138125, NM(203), SITE(92461), t138126, uint32_t(2)); }); });
(void)({ const Value t138127 = P14_61148; ({ const Value t138128[] = {listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(3.6)}), listed({Value(15.0), Value(3.8)}), listed({Value(16.0), Value(2.2)}), listed({Value(20.0), Value(2.6)}), listed({Value(21.0), Value(1.2)}), listed({Value(26.0), Value(1.4)}), listed({Value(27.0), Value(0.0)})}), st4_61149}; invoke(t138127, NM(203), SITE(92462), t138128, uint32_t(2)); }); });

(void)f9911((-6.4), 2.6, (9.0 + (2.0 * num(({ const Value t138129[] = {Value(5.0)}; call(r_61146, undefined, t138129, uint32_t(1)); })))), 40.0, r_61146, P14_61148, st4_61149, K_61143, T4_61145);
(void)f9911(6.8, 2.6, (8.0 + (3.0 * num(({ const Value t138130[] = {Value(6.0)}; call(r_61146, undefined, t138130, uint32_t(1)); })))), 60.0, r_61146, P14_61148, st4_61149, K_61143, T4_61145);
(void)f9911(0.0, 3.8, (14.0 + (2.0 * num(({ const Value t138131[] = {Value(7.0)}; call(r_61146, undefined, t138131, uint32_t(1)); })))), 80.0, r_61146, P14_61148, st4_61149, K_61143, T4_61145);
(void)({ const Value t138132 = P14_61148; ({ const Value t138133[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(3.6), dk_61150}; invoke(t138132, NM(204), SITE(92463), t138133, uint32_t(5)); }); });
(void)({ const Value t138134 = P14_61148; ({ const Value t138135[] = {listed({listed({Value((-1.6)), Value(3.6)}), listed({Value(0.0), Value(5.0)}), listed({Value(1.6), Value(3.6)})}), st4_61149}; invoke(t138134, NM(203), SITE(92464), t138135, uint32_t(2)); }); });
(void)({ const Value t138136 = c2_61152; invoke(t138136, NM(132), SITE(92465), nullptr, uint32_t(0)); });
for (Walk t138137(listed({listed({Value((-14.5)), Value(5.0)}), listed({Value(11.5), Value(5.0)})})); t138137.next();) { const Value t138138 = listOf(t138137.now()); Value a2_61168 = element(t138138, 0.0); Value h4_61169 = element(t138138, 1.0);
{ double e_61170 = 0.0;
for (; (e_61170 < 6.0); (e_61170 = (e_61170 + 1.0))) {
{
Value x_61171 = add(a2_61168, Value(((e_61170 - 2.5) * 0.55)));
(void)({ const Value t138140 = c2_61152; ({ const Value t138141[] = {({ const Value t138142 = P14_61148; ({ const Value t138143[] = {a2_61168}; invoke(t138142, NM(76), SITE(92466), t138143, uint32_t(1)); }); }), ({ const Value t138144 = P14_61148; ({ const Value t138145[] = {add(h4_61169, Value(1.0))}; invoke(t138144, NM(198), SITE(92467), t138145, uint32_t(1)); }); })}; invoke(t138140, NM(139), SITE(92468), t138141, uint32_t(2)); }); });
(void)({ const Value t138146 = c2_61152; ({ const Value t138147[] = {({ const Value t138148 = P14_61148; ({ const Value t138149[] = {add(x_61171, Value(0.3))}; invoke(t138148, NM(76), SITE(92469), t138149, uint32_t(1)); }); }), ({ const Value t138150 = P14_61148; ({ const Value t138151[] = {h4_61169}; invoke(t138150, NM(198), SITE(92470), t138151, uint32_t(1)); }); }), ({ const Value t138152 = P14_61148; ({ const Value t138153[] = {Value((num(x_61171) - 0.4))}; invoke(t138152, NM(76), SITE(92471), t138153, uint32_t(1)); }); }), ({ const Value t138154 = P14_61148; ({ const Value t138155[] = {Value((num(h4_61169) * 0.5))}; invoke(t138154, NM(198), SITE(92472), t138155, uint32_t(1)); }); }), ({ const Value t138156 = P14_61148; ({ const Value t138157[] = {Value(({ double t138158 = (num(x_61171) * 1.0); (t138158 + ((e_61170 - 2.5) * 0.5)); }))}; invoke(t138156, NM(76), SITE(92473), t138157, uint32_t(1)); }); }), ({ const Value t138159 = P14_61148; ({ const Value t138160[] = {Value(0.0)}; invoke(t138159, NM(198), SITE(92474), t138160, uint32_t(1)); }); })}; invoke(t138146, NM(334), SITE(92475), t138147, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t138163 = ({ const Value t138161 = T4_61145; ({ const Value t138162[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t138161, NM(197), SITE(92476), t138162, uint32_t(1)); }); }); set(c2_61152, NM(131), t138163, SITE(92477)); t138163; });
(void)({ const double t138164 = Jmax(1.2, (0.34 * num(get(T4_61145, NM(191), SITE(92478))))); set(c2_61152, NM(135), Value(t138164), SITE(92479)); t138164; });
(void)({ const Value t138165 = c2_61152; invoke(t138165, NM(136), SITE(92480), nullptr, uint32_t(0)); });
(void)({ const double t138166 = 0.9; set(c2_61152, NM(135), Value(t138166), SITE(92481)); t138166; });
for (Walk t138167(listed({listed({Value((-14.5)), Value(9.0), Value(6.0)}), listed({Value(11.5), Value(9.6), Value(6.4)})})); t138167.next();) { const Value t138168 = listOf(t138167.now()); Value a2_61172 = element(t138168, 0.0); Value h4_61173 = element(t138168, 1.0); Value w_61174 = element(t138168, 2.0);
{
(void)({ const Value t138169 = P14_61148; ({ const Value t138170[] = {listed({listed({Value((num(a2_61172) - 1.0)), Value(4.4)}), listed({Value((num(a2_61172) - 0.5)), Value(6.0)}), listed({Value((num(a2_61172) - 2.8)), h4_61173}), listed({Value((num(a2_61172) - 2.0)), h4_61173}), listed({a2_61172, Value(6.8)}), listed({add(a2_61172, Value(1.6)), add(h4_61173, Value(1.4))}), listed({add(a2_61172, Value(2.4)), add(h4_61173, Value(1.2))}), listed({add(a2_61172, Value(0.6)), Value(6.0)}), listed({add(a2_61172, Value(1.0)), Value(4.4)})}), ({ const Value t138171 = T4_61145; ({ const Value t138172[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t138171, NM(197), SITE(92482), t138172, uint32_t(1)); }); }), Value(false)}; invoke(t138169, NM(203), SITE(92483), t138170, uint32_t(3)); }); });
(void)({ const Value t138173 = P14_61148; ({ const Value t138174[] = {({ const Value t138175[] = {({ Value t138176 = get(i_61144, NM(72), SITE(92484)); add(t138176, Value(double(i32(num(a2_61172)) | i32(0.0)))); }), a2_61172, h4_61173, w_61174, Value(2.8), Value(37.0), Value(0.18)}; call(G.blob2_1930, undefined, t138175, uint32_t(7)); }), ({ const Value t138177 = T4_61145; ({ const Value t138178[] = {listed({Value(70.0), Value(100.0), Value(54.0)})}; invoke(t138177, NM(197), SITE(92485), t138178, uint32_t(1)); }); })}; invoke(t138173, NM(203), SITE(92486), t138174, uint32_t(2)); }); });
(void)({ const Value t138179 = P14_61148; ({ const Value t138180[] = {({ const Value t138181[] = {add(get(i_61144, NM(72), SITE(92487)), Value(9.0)), add(a2_61172, Value(1.4)), add(h4_61173, Value(2.2)), Value((num(w_61174) * 0.7)), Value(2.1), Value(31.0), Value(0.18)}; call(G.blob2_1930, undefined, t138181, uint32_t(7)); }), ({ const Value t138182 = T4_61145; ({ const Value t138183[] = {listed({Value(80.0), Value(112.0), Value(58.0)})}; invoke(t138182, NM(197), SITE(92488), t138183, uint32_t(1)); }); })}; invoke(t138179, NM(203), SITE(92489), t138180, uint32_t(2)); }); });
}
}
(void)({ const Value t138184 = P14_61148; ({ const Value t138185[] = {({ const Value t138186[] = {get(i_61144, NM(72), SITE(92490)), Value((-3.4)), Value(7.4), Value(1.7), Value(0.6), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t138186, uint32_t(7)); }), moss_61151, Value(false)}; invoke(t138184, NM(203), SITE(92491), t138185, uint32_t(3)); }); });
(void)({ const Value t138187 = P14_61148; ({ const Value t138188[] = {({ const Value t138189[] = {add(get(i_61144, NM(72), SITE(92492)), Value(3.0)), Value(3.0), Value(10.0), Value(1.3), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t138189, uint32_t(7)); }), moss_61151, Value(false)}; invoke(t138187, NM(203), SITE(92493), t138188, uint32_t(3)); }); });
if (less(({ const Value t138190[] = {Value(8.0)}; call(r_61146, undefined, t138190, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_61175 = 0.0;
for (; (e_61175 < 3.0); (e_61175 = (e_61175 + 1.0))) {
(void)({ const Value t138192 = K_61143; ({ const Value t138193[] = {TX(564), ({ Value t138194 = get(i_61144, NM(81), SITE(92494)); add(t138194, Value((dir_61147 * ((-24.0) + (e_61175 * 1.3))))); }), Value((num(get(i_61144, NM(74), SITE(92495))) - 1.0)), made(SHAPE(1498), {Value((truthy(double(i32(e_61175) & i32(1.0))) ? (-1.0) : 1.0)), TX(7264), ({ Value t138195 = get(K_61143, NM(94), SITE(92496)); add(t138195, Value(e_61175)); })})}; invoke(t138192, NM(914), SITE(92497), t138193, uint32_t(4)); }); });
} }
}
return undefined;
}
// kmstone 69057
Value w9952(const Call& c) { Globals& G = *now_; (void)c;     Value K_61573 = c[0]; Value q2_61574 = c[1]; Value T4_61575 = c[2]; 
const Value t139565 = T4_61575; needObject(t139565); Value m3_61576 = get(t139565, NM(191), SITE(93374)); Value P14_61577 = ({ const Value t139566[] = {K_61573, get(T4_61575, NM(0), SITE(93375)), get(T4_61575, NM(33), SITE(93376)), m3_61576, get(T4_61575, NM(196), SITE(93377))}; call(G.pen4_1916, undefined, t139566, uint32_t(5)); }); Value f3_61578 = get(T4_61575, NM(134), SITE(93378)); double km_61579 = (1.0 + Jmod(std::fabs(Jround((num(get(q2_61574, NM(81), SITE(93379))) / 1000.0))), 98.0));
(void)({ const Value t139567 = T4_61575; ({ const Value t139568[] = {get(T4_61575, NM(0), SITE(93380)), get(T4_61575, NM(33), SITE(93381)), Value(0.4)}; invoke(t139567, NM(281), SITE(93382), t139568, uint32_t(3)); }); });
(void)({ const double t139569 = 1.0; set(get(K_61573, NM(99), SITE(93383)), NM(135), Value(t139569), SITE(93384)); t139569; });
(void)({ const Value t139570 = P14_61577; ({ const Value t139571[] = {listed({listed({Value((-0.32)), Value(0.0)}), listed({Value((-0.32)), Value(0.72)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.72)}), listed({Value(0.32), Value(0.0)})}), ({ const Value t139572[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; call(f3_61578, undefined, t139572, uint32_t(1)); })}; invoke(t139570, NM(456), SITE(93385), t139571, uint32_t(2)); }); });
(void)({ const Value t139573 = P14_61577; ({ const Value t139574[] = {listed({listed({Value((-0.32)), Value(0.68)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.68)})}), ({ const Value t139575[] = {listed({Value(190.0), Value(56.0), Value(46.0)})}; call(f3_61578, undefined, t139575, uint32_t(1)); })}; invoke(t139573, NM(456), SITE(93386), t139574, uint32_t(2)); }); });
(void)({ const Value t139576 = P14_61577; ({ const Value t139577[] = {Value(toStr(Value(km_61579))), Value(0.0), Value(0.3), Value(0.32), ({ const Value t139578 = K_61573; ({ const Value t139579[] = {G.BLACK10_1908, Value(0.8)}; invoke(t139578, NM(188), SITE(93387), t139579, uint32_t(2)); }); })}; invoke(t139576, NM(60), SITE(93388), t139577, uint32_t(5)); }); });
if (less(({ const Value t139580 = T4_61575; ({ const Value t139581[] = {Value(1.0)}; invoke(t139580, NM(97), SITE(93389), t139581, uint32_t(1)); }); }), Value(0.5), 0)) {
{ double e_61580 = 0.0;
for (; (e_61580 < 5.0); (e_61580 = (e_61580 + 1.0))) {
{
double a2_61581 = (0.34 + (e_61580 * 0.07)); double h4_61582 = (0.16 + (0.2 * num(({ const Value t139583[] = {get(q2_61574, NM(78), SITE(93390)), Value(e_61580)}; call(G.hash_29, undefined, t139583, uint32_t(2)); })))); double s2_61583 = ((e_61580 - 2.0) * 0.05);
(void)({ const Value t139584 = P14_61577; ({ const Value t139585[] = {listed({listed({Value((a2_61581 - 0.025)), Value(0.0)}), listed({Value((a2_61581 + s2_61583)), Value(h4_61582)}), listed({Value((a2_61581 + 0.025)), Value(0.0)})}), ({ const Value t139586[] = {listed({Value(98.0), Value(136.0), Value(62.0)})}; call(f3_61578, undefined, t139586, uint32_t(1)); }), Value(false)}; invoke(t139584, NM(203), SITE(93391), t139585, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// walkers 69418
Value w9982(const Call& c) { Globals& G = *now_; (void)c;     Value K_61865 = c[0]; Value q2_61866 = c[1]; Value T4_61867 = c[2]; 
const Value t140295 = T4_61867; needObject(t140295); Value r_61868 = get(t140295, NM(97), SITE(93936)); double dir_61869 = (less(({ const Value t140296[] = {Value(1.0)}; call(r_61868, undefined, t140296, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_61870 = (Jmod(({ double t140298 = (num(get(K_61865, NM(94), SITE(93937))) * 1.1); (t140298 + (num(({ const Value t140297[] = {Value(2.0)}; call(r_61868, undefined, t140297, uint32_t(1)); })) * 60.0)); }), 70.0) - 35.0); Value X_61871 = add(get(q2_61866, NM(81), SITE(93938)), Value((dir_61869 * u_61870))); const Value t140300 = listOf(({ const Value t140299[] = {K_61865, X_61871, get(q2_61866, NM(74), SITE(93939))}; call(G.foot4_1958, undefined, t140299, uint32_t(3)); })); Value x_61872 = element(t140300, 0.0); Value y_61873 = element(t140300, 1.0); Value m3_61874 = element(t140300, 2.0); Value P14_61875 = ({ const Value t140301[] = {K_61865, x_61872, y_61873, m3_61874, get(T4_61867, NM(196), SITE(93940)), Value(dir_61869)}; call(G.pen4_1916, undefined, t140301, uint32_t(6)); }); Value f3_61876 = get(T4_61867, NM(134), SITE(93941)); double k_61877 = double(i32((num(({ const Value t140302[] = {Value(6.0)}; call(r_61868, undefined, t140302, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (less(({ const Value t140303[] = {Value(3.0)}; call(r_61868, undefined, t140303, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t140304[] = {K_61865, X_61871, get(q2_61866, NM(74), SITE(93942)), get(q2_61866, NM(78), SITE(93943)), made(SHAPE(1130), {Value((u_61870 * 4.2)), Value(dir_61869)})}; call(G.farmer_1959, undefined, t140304, uint32_t(5)); });
if (less(m3_61874, Value(3.0), 1)) {
{
double b_61878 = (0.05 * std::sin((u_61870 * 8.4)));
(void)({ const Value t140305 = P14_61875; ({ const Value t140306[] = {listed({listed({Value((-1.1)), Value((1.34 + b_61878))}), listed({Value(0.0), Value(1.5), Value(1.1), Value((1.34 + b_61878))})}), null, ({ const Value t140307[] = {listed({Value(150.0), Value(120.0), Value(82.0)})}; call(f3_61876, undefined, t140307, uint32_t(1)); })}; invoke(t140305, NM(456), SITE(93944), t140306, uint32_t(3)); }); });
for (Walk t140308(listed({Value((-1.1)), Value(1.1)})); t140308.next();) { Value a2_61879 = t140308.now();
{
(void)({ const Value t140309 = P14_61875; ({ const Value t140310[] = {listed({listed({listed({a2_61879, Value((1.34 + b_61878))}), listed({Value((num(a2_61879) - 0.26)), Value((0.5 + b_61878))})}), listed({listed({a2_61879, Value((1.34 + b_61878))}), listed({add(a2_61879, Value(0.26)), Value((0.5 + b_61878))})})}), get(T4_61867, NM(196), SITE(93945)), Value(0.7)}; invoke(t140309, NM(205), SITE(93946), t140310, uint32_t(3)); }); });
(void)({ const Value t140311 = P14_61875; ({ const Value t140312[] = {listed({listed({Value((num(a2_61879) - 0.34)), Value((0.5 + b_61878))}), listed({a2_61879, Value((0.2 + b_61878)), add(a2_61879, Value(0.34)), Value((0.5 + b_61878))})}), ({ const Value t140313[] = {listed({Value(180.0), Value(144.0), Value(96.0)})}; call(f3_61876, undefined, t140313, uint32_t(1)); })}; invoke(t140311, NM(456), SITE(93947), t140312, uint32_t(2)); }); });
(void)({ const Value t140314 = P14_61875; ({ const Value t140315[] = {({ const Value t140316[] = {Value(k_61877), a2_61879, Value((0.56 + b_61878)), Value(0.3), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t140316, uint32_t(7)); }), ({ const Value t140317[] = {({ Value t140318 = G.FRUIT3_1968; element(t140318, Jmod((k_61877 + (less(a2_61879, Value(0.0), 1) ? 1.0 : 0.0)), 5.0)); })}; call(f3_61876, undefined, t140317, uint32_t(1)); })}; invoke(t140314, NM(203), SITE(93948), t140315, uint32_t(2)); }); });
}
}
}
}
}
} else {
{
(void)({ const Value t140319 = K_61865; ({ const Value t140320[] = {X_61871, get(q2_61866, NM(74), SITE(93949)), ({ Obj* t140321 = object(4); copyInto(t140321, ({ const Value t140322 = K_61865; ({ const Value t140323[] = {get(q2_61866, NM(78), SITE(93950))}; invoke(t140322, NM(323), SITE(93951), t140323, uint32_t(1)); }); })); t140321->put(NM(79), Value((u_61870 * 4.2))); t140321->put(NM(85), Value(dir_61869)); t140321->put(NM(10), (less(({ const Value t140324[] = {Value(4.0)}; call(r_61868, undefined, t140324, uint32_t(1)); }), Value(0.3), 0) ? TX(60) : ({ 0.0; undefined; }))); Value{t140321}; })}; invoke(t140319, NM(96), SITE(93952), t140320, uint32_t(3)); }); });
if (less(({ const Value t140325[] = {Value(5.0)}; call(r_61868, undefined, t140325, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t140326 = K_61865; ({ const Value t140327[] = {Value((num(X_61871) - (dir_61869 * 0.7))), get(q2_61866, NM(74), SITE(93953)), ({ Obj* t140328 = object(4); copyInto(t140328, ({ const Value t140329 = K_61865; ({ const Value t140330[] = {add(get(q2_61866, NM(78), SITE(93954)), Value(3.0))}; invoke(t140329, NM(323), SITE(93955), t140330, uint32_t(1)); }); })); t140328->put(NM(79), Value((u_61870 * 6.0))); t140328->put(NM(85), Value(dir_61869)); t140328->put(NM(107), Value(0.62)); Value{t140328}; })}; invoke(t140326, NM(96), SITE(93956), t140327, uint32_t(3)); }); });
}
if (less(get(get(K_61865, NM(91), SITE(93957)), NM(69), SITE(93958)), Value(0.15), 1)) {
{
(void)({ const Value t140331 = P14_61875; ({ const Value t140332[] = {listed({listed({Value((-0.75)), Value(1.95)}), listed({Value((-0.6)), Value(2.5), Value(0.0), Value(2.5)}), listed({Value(0.6), Value(2.5), Value(0.75), Value(1.95)})}), ({ const Value t140333[] = {element(G.FRUIT3_1968, k_61877)}; call(f3_61876, undefined, t140333, uint32_t(1)); })}; invoke(t140331, NM(456), SITE(93959), t140332, uint32_t(2)); }); });
(void)({ const Value t140334 = P14_61875; ({ const Value t140335[] = {listed({listed({listed({Value(0.0), Value(2.5)}), listed({Value(0.0), Value(1.2)})})})}; invoke(t140334, NM(205), SITE(93960), t140335, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// bootdancers 73008
Value w10235(const Call& c) { Globals& G = *now_; (void)c;     Value K_63680 = c[0]; Value q2_63681 = c[1]; Value T4_63682 = c[2]; 
double w_63683 = (num(get(K_63680, NM(94), SITE(97106))) * 5.0);
{ double j_63684 = 0.0;
for (; (j_63684 < 5.0); (j_63684 = (j_63684 + 1.0))) {
{
Value X_63685 = ({ Value t145555 = get(q2_63681, NM(81), SITE(97107)); add(t145555, Value(((j_63684 - 2.0) * 1.3))); }); double up6_63686 = (Jmax(0.0, std::sin((w_63683 + ((truthy(double(i32(j_63684) & i32(1.0))) ? M_PI : 0.0) * 0.0)))) * 0.12); const Value t145557 = listOf(({ const Value t145556[] = {K_63680, X_63685, get(q2_63681, NM(74), SITE(97108))}; call(G.foot4_1958, undefined, t145556, uint32_t(3)); })); Value x_63687 = element(t145557, 0.0); Value y_63688 = element(t145557, 1.0); Value m3_63689 = element(t145557, 2.0); const Value t145558 = K_63680; needObject(t145558); Value c2_63690 = get(t145558, NM(99), SITE(97109));
(void)({ const Value t145559 = c2_63690; invoke(t145559, NM(54), SITE(97110), nullptr, uint32_t(0)); });
(void)({ const Value t145560 = c2_63690; ({ const Value t145561[] = {Value(0.0), Value(((-up6_63686) * num(m3_63689)))}; invoke(t145560, NM(153), SITE(97111), t145561, uint32_t(2)); }); });
(void)({ const Value t145562 = K_63680; ({ const Value t145563[] = {X_63685, get(q2_63681, NM(74), SITE(97112)), ({ Obj* t145564 = object(4); copyInto(t145564, ({ const Value t145565 = K_63680; ({ const Value t145566[] = {({ Value t145567 = get(q2_63681, NM(78), SITE(97113)); add(t145567, Value(j_63684)); })}; invoke(t145565, NM(323), SITE(97114), t145566, uint32_t(1)); }); })); t145564->put(NM(102), ({ Value t145568 = listed({TX(7340), TX(7341)}); element(t145568, double(i32(num(get(q2_63681, NM(78), SITE(97115)))) & i32(1.0))); })); t145564->put(NM(84), ((std::sin((w_63683 * 0.5)) > 0.0) ? TX(608) : TX(940))); t145564->put(NM(85), Value(((std::sin((w_63683 * 0.125)) > 0.0) ? 1.0 : (-1.0)))); Value{t145564}; })}; invoke(t145562, NM(96), SITE(97116), t145563, uint32_t(3)); }); });
Value P14_63691 = ({ const Value t145569[] = {K_63680, x_63687, y_63688, m3_63689, get(T4_63682, NM(196), SITE(97117))}; call(G.pen4_1916, undefined, t145569, uint32_t(5)); });
(void)({ const Value t145570 = P14_63691; ({ const Value t145571[] = {Value((-0.17)), Value(0.0), Value(0.14), Value(0.4), ({ const Value t145572 = T4_63682; ({ const Value t145573[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t145572, NM(134), SITE(97118), t145573, uint32_t(1)); }); })}; invoke(t145570, NM(204), SITE(97119), t145571, uint32_t(5)); }); });
(void)({ const Value t145574 = P14_63691; ({ const Value t145575[] = {Value(0.04), Value(0.0), Value(0.14), Value(0.4), ({ const Value t145576 = T4_63682; ({ const Value t145577[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t145576, NM(134), SITE(97120), t145577, uint32_t(1)); }); })}; invoke(t145574, NM(204), SITE(97121), t145575, uint32_t(5)); }); });
(void)({ const Value t145578 = c2_63690; invoke(t145578, NM(61), SITE(97122), nullptr, uint32_t(0)); });
}
} }
{ double j_63692 = 0.0;
for (; (j_63692 < 4.0); (j_63692 = (j_63692 + 1.0))) {
(void)({ const Value t145580 = K_63680; ({ const Value t145581[] = {({ Value t145583 = get(q2_63681, NM(81), SITE(97123)); add(t145583, Value(({ double t145582 = (truthy(double(i32(j_63692) & i32(1.0))) ? 1.0 : (-1.0)); (t145582 * (4.4 + (j_63692 * 0.5))); }))); }), get(q2_63681, NM(74), SITE(97124)), ({ Obj* t145584 = object(3); copyInto(t145584, ({ const Value t145585 = K_63680; ({ const Value t145586[] = {({ Value t145587 = add(get(q2_63681, NM(78), SITE(97125)), Value(9.0)); add(t145587, Value(j_63692)); })}; invoke(t145585, NM(323), SITE(97126), t145586, uint32_t(1)); }); })); t145584->put(NM(85), Value((truthy(double(i32(j_63692) & i32(1.0))) ? (-1.0) : 1.0))); t145584->put(NM(10), ((j_63692 == 2.0) ? TX(607) : ({ 0.0; undefined; }))); Value{t145584}; })}; invoke(t145580, NM(96), SITE(97127), t145581, uint32_t(3)); }); });
} }
return undefined;
}
// species 74951
Value w10399(const Call& c) { (void)c;     Value r_64209 = c[0]; 
return (less(r_64209, Value(0.34), 0) ? listed({TX(6739), Value(7.0), Value(13.0)}) : (less(r_64209, Value(0.5), 0) ? listed({TX(7378), Value(7.0), Value(12.0)}) : (less(r_64209, Value(0.72), 0) ? listed({TX(1017), Value(2.6), Value(4.6)}) : (less(r_64209, Value(0.84), 0) ? listed({TX(7379), Value(6.0), Value(11.0)}) : listed({TX(7380), Value(8.0), Value(14.0)})))));
}
// function 75675
Value w10423(const Call& c) { (void)c;   const Value K_64239 = c.fn->held_()[0];  Value q2_64242 = c[0]; 
return Value(((equal(get(q2_64242, NM(9), SITE(97662)), TX(97)) && ({ double t146659 = (num(get(q2_64242, NM(81), SITE(97663))) - 60.0); less(Value(t146659), add(get(K_64239, NM(81), SITE(97664)), Value(400.0)), 0); })) && ({ Value t146660 = add(get(q2_64242, NM(82), SITE(97665)), Value(400.0)); less(t146660, get(K_64239, NM(81), SITE(97666)), 1); })));
}
// biglobster 76645
Value w10499(const Call& c) { Globals& G = *now_; (void)c;     Value K_64724 = c[0]; Value i_64725 = c[1]; Value T4_64726 = c[2]; 
Value P14_64727 = ({ const Value t147843[] = {K_64724, i_64725, T4_64726}; call(G.begin_2153, undefined, t147843, uint32_t(3)); }); Value mat5_64728 = ({ const Value t147844[] = {K_64724}; call(G.near6_1913, undefined, t147844, uint32_t(1)); }); Value red_64729 = ({ const Value t147845[] = {listed({Value(190.0), Value(84.0), Value(62.0)})}; call(mat5_64728, undefined, t147845, uint32_t(1)); }); Value dk_64730 = ({ const Value t147846[] = {listed({Value(150.0), Value(58.0), Value(46.0)})}; call(mat5_64728, undefined, t147846, uint32_t(1)); }); const Value t147847 = K_64724; needObject(t147847); Value L2_64731 = get(t147847, NM(190), SITE(98350));
(void)({ const Value t147848 = P14_64727; ({ const Value t147849[] = {Value(6.0), Value(0.0), Value(13.0), Value(3.8), ({ const Value t147850[] = {element(G.PASTEL_2146, 2.0)}; call(mat5_64728, undefined, t147850, uint32_t(1)); })}; invoke(t147848, NM(204), SITE(98351), t147849, uint32_t(5)); }); });
(void)({ const Value t147851 = P14_64727; ({ const Value t147852[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(7.6), Value(6.4)}), listed({Value(17.4), Value(6.4)}), listed({Value(20.0), Value(3.7)})}), ({ const Value t147853[] = {element(G.TIN3_2151, 0.0)}; call(mat5_64728, undefined, t147853, uint32_t(1)); })}; invoke(t147851, NM(203), SITE(98352), t147852, uint32_t(2)); }); });
(void)({ const Value t147854 = P14_64727; ({ const Value t147855[] = {Value(8.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t147856[] = {K_64724, Value(0.2)}; call(G.pane3_1915, undefined, t147856, uint32_t(2)); })}; invoke(t147854, NM(204), SITE(98353), t147855, uint32_t(5)); }); });
(void)({ const Value t147857 = P14_64727; ({ const Value t147858[] = {Value(12.0), Value(0.0), Value(1.6), Value(2.5), ({ const Value t147859[] = {listed({Value(70.0), Value(116.0), Value(126.0)})}; call(mat5_64728, undefined, t147859, uint32_t(1)); })}; invoke(t147857, NM(204), SITE(98354), t147858, uint32_t(5)); }); });
(void)({ const Value t147860 = P14_64727; ({ const Value t147861[] = {Value(15.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t147862[] = {K_64724, Value(0.6)}; call(G.pane3_1915, undefined, t147862, uint32_t(2)); })}; invoke(t147860, NM(204), SITE(98355), t147861, uint32_t(5)); }); });
(void)({ const Value t147863 = P14_64727; ({ const Value t147864[] = {Value(7.4), Value(2.95), Value(10.2), Value(0.7), ({ const Value t147865[] = {listed({Value(238.0), Value(226.0), Value(200.0)})}; call(mat5_64728, undefined, t147865, uint32_t(1)); })}; invoke(t147863, NM(204), SITE(98356), t147864, uint32_t(5)); }); });
(void)({ const Value t147866 = P14_64727; ({ const Value t147867[] = {TX(7466), Value(12.5), Value(3.08), Value(0.5), ({ const Value t147868 = K_64724; ({ const Value t147869[] = {listed({Value(128.0), Value(48.0), Value(44.0)})}; invoke(t147868, NM(188), SITE(98357), t147869, uint32_t(1)); }); })}; invoke(t147866, NM(60), SITE(98358), t147867, uint32_t(5)); }); });
(void)({ const Value t147870 = P14_64727; ({ const Value t147871[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(0.7), ({ const Value t147872[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_64728, undefined, t147872, uint32_t(1)); })}; invoke(t147870, NM(204), SITE(98359), t147871, uint32_t(5)); }); });
(void)({ const Value t147873 = P14_64727; ({ const Value t147874[] = {({ const Value t147875 = listed({Value((-6.5)), Value((-5.0)), Value((-3.5)), Value((-2.0)), Value((-0.5))}); ({ const Value t147876[] = {Value(function(w10500, "", 1, {}, 2))}; invoke(t147875, NM(447), SITE(98360), t147876, uint32_t(1)); }); }), dk_64730, Value(Jmax(1.4, (0.2 * num(get(P14_64727, NM(191), SITE(98361))))))}; invoke(t147873, NM(205), SITE(98362), t147874, uint32_t(3)); }); });
(void)({ const Value t147877 = P14_64727; ({ const Value t147878[] = {listed({listed({Value((-10.6)), Value(1.2)}), listed({Value((-10.0)), Value(3.4), Value((-7.4)), Value(3.6)}), listed({Value((-4.0)), Value(5.2), Value((-0.6)), Value(4.2)}), listed({Value(1.6), Value(4.0), Value(2.0), Value(3.0)}), listed({Value(1.6), Value(2.0), Value((-0.6)), Value(2.0)}), listed({Value((-4.0)), Value(1.6), Value((-7.4)), Value(2.4)}), listed({Value((-8.8)), Value(2.4), Value((-9.2)), Value(1.0)})}), red_64729}; invoke(t147877, NM(456), SITE(98363), t147878, uint32_t(2)); }); });
(void)({ const Value t147879 = P14_64727; ({ const Value t147880[] = {({ const Value t147881 = listed({Value((-7.2)), Value((-6.0)), Value((-4.8)), Value((-3.6))}); ({ const Value t147882[] = {Value(function(w10501, "", 1, {}, 2))}; invoke(t147881, NM(41), SITE(98364), t147882, uint32_t(1)); }); }), ({ const Value t147883 = K_64724; ({ const Value t147884[] = {G.BLACK13_2144, Value(0.35)}; invoke(t147883, NM(188), SITE(98365), t147884, uint32_t(2)); }); }), Value(1.0)}; invoke(t147879, NM(205), SITE(98366), t147880, uint32_t(3)); }); });
(void)({ const Value t147885 = P14_64727; ({ const Value t147886[] = {listed({listed({Value(1.5), Value(3.9)}), listed({Value(2.6), Value(5.5)}), listed({Value(2.4), Value(8.2)}), listed({Value(1.4), Value(10.8)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(1.8), Value(10.9)}), listed({Value(2.9), Value(8.3)}), listed({Value(3.2), Value(5.3)}), listed({Value(2.0), Value(3.3)})}), red_64729}; invoke(t147885, NM(203), SITE(98367), t147886, uint32_t(2)); }); });
(void)({ const Value t147887 = P14_64727; ({ const Value t147888[] = {listed({listed({Value(1.7), Value(3.4)}), listed({Value(3.3), Value(4.6)}), listed({Value(4.5), Value(7.0)}), listed({Value(4.7), Value(9.8)}), listed({Value(4.0), Value(12.4)}), listed({Value(5.1), Value(9.8)}), listed({Value(5.0), Value(6.8)}), listed({Value(3.8), Value(4.1)}), listed({Value(2.0), Value(2.9)})}), red_64729}; invoke(t147887, NM(203), SITE(98368), t147888, uint32_t(2)); }); });
(void)({ const Value t147889 = P14_64727; ({ const Value t147890[] = {listed({listed({listed({Value(1.9), Value(3.0)}), listed({Value(3.0), Value(3.5)}), listed({Value(3.8), Value(4.4)})}), listed({listed({Value(1.9), Value(2.8)}), listed({Value(3.2), Value(3.0)}), listed({Value(4.2), Value(3.6)})})}), dk_64730, Value(1.2)}; invoke(t147889, NM(205), SITE(98369), t147890, uint32_t(3)); }); });
(void)({ const Value t147891 = P14_64727; ({ const Value t147892[] = {listed({listed({Value((-10.4)), Value(1.4)}), listed({Value((-12.2)), Value(2.6)}), listed({Value((-12.6)), Value(1.6)}), listed({Value((-12.4)), Value(0.8)}), listed({Value((-11.2)), Value(0.7)}), listed({Value((-9.2)), Value(1.0)})}), red_64729}; invoke(t147891, NM(203), SITE(98370), t147892, uint32_t(2)); }); });
(void)({ const Value t147893 = P14_64727; ({ const Value t147894[] = {listed({listed({listed({Value((-10.4)), Value(1.3)}), listed({Value((-12.3)), Value(1.9)})}), listed({listed({Value((-10.2)), Value(1.1)}), listed({Value((-12.2)), Value(1.1)})})}), ({ const Value t147895 = K_64724; ({ const Value t147896[] = {G.BLACK13_2144, Value(0.3)}; invoke(t147895, NM(188), SITE(98371), t147896, uint32_t(2)); }); }), Value(0.8)}; invoke(t147893, NM(205), SITE(98372), t147894, uint32_t(3)); }); });
(void)({ const Value t147897 = P14_64727; ({ const Value t147898[] = {Value(1.5), Value(3.7), Value(0.2), ({ const Value t147899 = K_64724; ({ const Value t147900[] = {G.BLACK13_2144}; invoke(t147899, NM(188), SITE(98373), t147900, uint32_t(1)); }); }), Value(false)}; invoke(t147897, NM(207), SITE(98374), t147898, uint32_t(5)); }); });
for (Walk t147901(listed({Value((-13.0)), Value(22.0)})); t147901.next();) { Value x_64734 = t147901.now();
(void)({ double t147903 = double(i32(num(add(get(i_64725, NM(72), SITE(98375)), x_64734))) | i32(0.0)); f2761(K_64724, P14_64727, x_64734, Value(8.4), Value(t147903), ({ const Value t147902[] = {listed({Value(92.0), Value(124.0), Value(64.0)})}; call(mat5_64728, undefined, t147902, uint32_t(1)); }), undefined); });
}
(void)({ const Value t147904[] = {K_64724, P14_64727, listed({listed({Value((-9.0)), Value(0.9)}), listed({Value((-2.0)), Value(0.9)}), listed({Value(3.0), Value(0.9)})}), G.WARM14_2143, Value(1.0), Value(1.6)}; call(G.lampRow_1966, undefined, t147904, uint32_t(6)); });
if (less(get(L2_64731, NM(179), SITE(98376)), Value(0.6), 0)) {
(void)({ const Value t147905 = K_64724; ({ const Value t147906[] = {Value((num(get(i_64725, NM(81), SITE(98377))) - 3.0)), Value((num(get(i_64725, NM(74), SITE(98378))) - 2.4)), ({ Obj* t147907 = object(3); copyInto(t147907, ({ const Value t147908 = K_64724; ({ const Value t147909[] = {get(i_64725, NM(72), SITE(98379))}; invoke(t147908, NM(323), SITE(98380), t147909, uint32_t(1)); }); })); t147907->put(NM(10), TX(607)); t147907->put(NM(85), Value(1.0)); Value{t147907}; })}; invoke(t147905, NM(96), SITE(98381), t147906, uint32_t(3)); }); });
}
return undefined;
}
// function 77382
Value w10563(const Call& c) { (void)c;   const Value K_65232 = c.fn->held_()[0]; const Value q2_65233 = c.fn->held_()[1];  Value X_65236 = c[0]; 
return ({ const Value t149568 = get(K_65232, NM(62), SITE(99406)); ({ const Value t149569[] = {X_65236, get(q2_65233, NM(74), SITE(99407))}; invoke(t149568, NM(6), SITE(99408), t149569, uint32_t(2)); }); });
}
// function 78919
Value w10666(const Call& c) { (void)c;   const double y_65854 = num(c.fn->held_()[0]);  Value x_65855 = c[0]; 
return listed({listed({x_65855, Value(y_65854)}), listed({x_65855, Value((y_65854 + 3.0))})});
}
// towngate 79069
Value w10681(const Call& c) { Globals& G = *now_; (void)c;     Value K_65942 = c[0]; Value i_65943 = c[1]; Value T4_65944 = c[2]; 
Value P14_65945 = ({ const Value t151577[] = {K_65942, i_65943, T4_65944}; call(G.PT3_2218, undefined, t151577, uint32_t(3)); }); Value mat5_65946 = ({ const Value t151578[] = {K_65942}; call(G.near6_1913, undefined, t151578, uint32_t(1)); }); Value st4_65947 = ({ const Value t151579[] = {listed({Value(206.0), Value(194.0), Value(166.0)})}; call(mat5_65946, undefined, t151579, uint32_t(1)); });
for (Walk t151580(listed({Value((-1.0)), Value(1.0)})); t151580.next();) { Value d_65948 = t151580.now();
{
(void)({ const Value t151581 = P14_65945; ({ const Value t151582[] = {Value((less(d_65948, Value(0.0), 1) ? 4.6 : (-11.0))), Value(0.0), Value(6.4), Value(1.7), st4_65947}; invoke(t151581, NM(204), SITE(100636), t151582, uint32_t(5)); }); });
double x_65949 = (num(d_65948) * 3.4);
(void)({ const Value t151583 = P14_65945; ({ const Value t151584[] = {Value((x_65949 - 1.3)), Value(0.0), Value(2.6), Value(6.4), st4_65947}; invoke(t151583, NM(204), SITE(100637), t151584, uint32_t(5)); }); });
(void)({ const Value t151585 = P14_65945; ({ const Value t151586[] = {Value((x_65949 - 1.6)), Value(1.1), Value(3.2), Value(0.35), st4_65947}; invoke(t151585, NM(204), SITE(100638), t151586, uint32_t(5)); }); });
(void)({ const Value t151587 = P14_65945; ({ const Value t151588[] = {Value((x_65949 - 1.6)), Value(5.8), Value(3.2), Value(0.5), st4_65947}; invoke(t151587, NM(204), SITE(100639), t151588, uint32_t(5)); }); });
(void)({ const Value t151589 = P14_65945; ({ const Value t151590[] = {listed({listed({Value((x_65949 - 1.4)), Value(6.3)}), listed({Value(x_65949), Value(8.2)}), listed({Value((x_65949 + 1.4)), Value(6.3)})}), st4_65947}; invoke(t151589, NM(203), SITE(100640), t151590, uint32_t(2)); }); });
(void)({ const Value t151591 = P14_65945; ({ const Value t151592[] = {Value(x_65949), Value(8.7), Value(0.55), st4_65947}; invoke(t151591, NM(207), SITE(100641), t151592, uint32_t(4)); }); });
(void)({ const Value t151593 = P14_65945; ({ const Value t151594[] = {listed({listed({Value((x_65949 - 0.3)), Value(9.1)}), listed({Value((x_65949 - 0.2)), Value(9.6)}), listed({Value(x_65949), Value(9.3)}), listed({Value((x_65949 + 0.2)), Value(9.6)}), listed({Value((x_65949 + 0.3)), Value(9.1)})}), st4_65947}; invoke(t151593, NM(203), SITE(100642), t151594, uint32_t(2)); }); });
(void)({ const Value t151595 = P14_65945; ({ const Value t151596[] = {Value((less(d_65948, Value(0.0), 1) ? (x_65949 + 0.5) : (x_65949 + 0.5))), Value(0.0), Value(0.8), Value(5.8), ({ const Value t151597[] = {K_65942, Value(0.1)}; call(G.dark2_2219, undefined, t151597, uint32_t(2)); }), Value(false)}; invoke(t151595, NM(204), SITE(100643), t151596, uint32_t(6)); }); });
}
}
for (Walk t151598(listed({Value((-14.0)), Value(13.6)})); t151598.next();) { Value x_65950 = t151598.now();
(void)({ double t151600 = double(i32(num(add(get(i_65943, NM(72), SITE(100644)), x_65950))) & i32(1023.0)); f2761(K_65942, P14_65945, x_65950, Value(8.0), Value(t151600), ({ const Value t151599[] = {G.LEAF2_2213}; call(mat5_65946, undefined, t151599, uint32_t(1)); }), TX(1916)); });
}
(void)({ Value t151602 = get(i_65943, NM(72), SITE(100645)); f2761(K_65942, P14_65945, Value(19.0), Value(10.0), t151602, ({ const Value t151601[] = {G.OAK_2214}; call(mat5_65946, undefined, t151601, uint32_t(1)); }), TX(1907)); });
(void)({ const Value t151603[] = {K_65942, P14_65945, listed({listed({Value((-3.4)), Value(5.2)}), listed({Value(3.4), Value(5.2)})}), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t151603, uint32_t(6)); });
return undefined;
}
// isCity 80336
Value w10808(const Call& c) { (void)c;     Value K_66817 = c[0]; Value X_66818 = c[1]; 
return Value(equal(get(({ const Value t154333 = get(K_66817, NM(90), SITE(102107)); ({ const Value t154334[] = {X_66818, Value(12.0)}; invoke(t154333, NM(6), SITE(102108), t154334, uint32_t(2)); }); }), NM(348), SITE(102109)), TX(7605)));
}
// plain5 80629
Value w10845(const Call& c) { Globals& G = *now_; (void)c;     Value X_66958 = c[0]; Value z_66959 = c[1]; Value base9_66960 = c[2]; Value k_66961 = c[3]; Value sd_66962 = c[4]; 
Value n3_66963 = ({ const Value t154644[] = {sd_66962, k_66961, X_66958, Value(((num(z_66959) * 0.42) + 230.0)), Value(((num(z_66959) * 0.15) + 70.0)), Value(((num(z_66959) * 0.05) + 22.0))}; call(G.N32_2297, undefined, t154644, uint32_t(6)); });
return Value(({ double t154647 = ({ double t154645 = (num(base9_66960) - 0.8); (t154645 + ((Jmin(num(z_66959), 1400.0) * 0.0011) * num(n3_66963))); }); (t154647 + (less(z_66959, Value(1500.0), 1) ? (4.0 + ({ double t154646 = (0.0009 * num(z_66959)); (t154646 * num(add(Value(1.0), n3_66963))); })) : 0.0)); }));
}
// glass 81839
Value w10924(const Call& c) { Globals& G = *now_; (void)c;     Value c2_67108 = c[0]; const Value t154817 = c[1]; needObject(t154817); Value put5_67109 = get(t154817, NM(421), SITE(102465)); Value r_67110 = get(t154817, NM(97), SITE(102466)); Value name_67111 = get(t154817, NM(18), SITE(102467)); Value fuel2_67112 = get(t154817, NM(414), SITE(102468)); Value seed2_67113 = get(t154817, NM(72), SITE(102469)); 
double R3_67114 = ({ Value t154821 = ({ const Value t154818[] = {Value((((num(get(c2_67108, NM(190), SITE(102470))) - 1000.0) / 2.0) / 0.955)), Value(760.0), Value(1500.0)}; call(G.clamp_25, undefined, t154818, uint32_t(3)); }); (num(t154821) * num(({ const Value t154819[] = {Value(0.7), Value(1.0), ({ const Value t154820[] = {seed2_67113, Value(7010.0), get(c2_67108, NM(1), SITE(102471))}; call(G.hash_29, undefined, t154820, uint32_t(3)); })}; call(G.mix_26, undefined, t154819, uint32_t(3)); }))); }); double zc_67115 = (0.3 * R3_67114); double half5_67116 = std::sqrt(((R3_67114 * R3_67114) - Jpow((zc_67115 - 31.0), 2.0))); double cx_67117 = (num(get(c2_67108, NM(190), SITE(102472))) / 2.0);
(void)({ const Value t154822[] = {TX(97), Value(((cx_67117 - half5_67116) + 98.0)), made(SHAPE(1685), {TX(26), Value((num(add(add(get(c2_67108, NM(324), SITE(102473)), Value(cx_67117)), Value(half5_67116))) - 98.0)), Value(true)})}; call(put5_67109, undefined, t154822, uint32_t(3)); });
Value d_67118 = ({ const Value t154823[] = {TX(152), Value((cx_67117 - half5_67116)), made(SHAPE(1686), {Value((2.0 * half5_67116)), add(add(get(c2_67108, NM(324), SITE(102474)), Value(cx_67117)), Value(half5_67116)), add(get(c2_67108, NM(324), SITE(102475)), Value(cx_67117)), Value(zc_67115), Value(R3_67114), Value((0.36 * R3_67114)), Value(half5_67116), call(name_67111, undefined, nullptr, uint32_t(0)), Value(std::floor((1000000.0 * num(({ const Value t154824[] = {seed2_67113, Value(7003.0), get(c2_67108, NM(1), SITE(102476))}; call(G.hash_29, undefined, t154824, uint32_t(3)); })))))})}; call(put5_67109, undefined, t154823, uint32_t(3)); });
(void)({ Value t154828 = ({ const Value t154825 = get(c2_67108, NM(413), SITE(102478)); ({ const Value t154826[] = {Value(function(w10925, "", 1, {}, 2))}; invoke(t154825, NM(326), SITE(102479), t154826, uint32_t(1)); }); }); ({ const Value t154827 = get(d_67118, NM(18), SITE(102477)); set(t154828, NM(18), t154827, SITE(102480)); t154827; }); });
(void)({ const Value t154829 = d_67118; set(c2_67108, NM(813), t154829, SITE(102481)); t154829; });
(void)({ const Value t154830 = f2849(d_67118, TX(1394)); set(d_67118, NM(2827), t154830, SITE(102482)); t154830; });
for (Walk t154831(listed({listed({Value(0.0), Value(((cx_67117 - half5_67116) - 1250.0))}), listed({Value(1.0), Value(((cx_67117 + half5_67116) + 1250.0))})})); t154831.next();) { const Value t154832 = listOf(t154831.now()); Value i_67120 = element(t154832, 0.0); Value x_67121 = element(t154832, 1.0);
if ((less(x_67121, Value(120.0), 1) && less(x_67121, Value((num(get(c2_67108, NM(190), SITE(102483))) - 60.0)), 0))) {
{
Value what_67122 = (truthy(i_67120) ? ({ Value t154834 = listed({TX(7677), TX(7678), TX(6746)}); element(t154834, double(i32((num(({ const Value t154833[] = {seed2_67113, Value(7015.0), get(c2_67108, NM(1), SITE(102484))}; call(G.hash_29, undefined, t154833, uint32_t(3)); })) * 3.0)) | i32(0.0))); }) : TX(7679));
(void)({ const Value t154835[] = {TX(159), x_67121, made(SHAPE(44), {what_67122, Value((truthy(i_67120) ? 120.0 : (2300.0 + (900.0 * num(({ const Value t154836[] = {seed2_67113, Value(7014.0), get(c2_67108, NM(1), SITE(102485))}; call(G.hash_29, undefined, t154836, uint32_t(3)); })))))), Value(std::floor((1000000.0 * num(({ const Value t154837[] = {seed2_67113, add(Value(7016.0), i_67120), get(c2_67108, NM(1), SITE(102486))}; call(G.hash_29, undefined, t154837, uint32_t(3)); }))))), TX(26)})}; call(put5_67109, undefined, t154835, uint32_t(3)); });
}
}
}
(void)({ const Value t154838[] = {Value((cx_67117 + ({ double t154840 = ((less(call(r_67110, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * half5_67116); (t154840 * num(({ const Value t154839[] = {Value(0.34), Value(0.55), call(r_67110, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t154839, uint32_t(3)); }))); }))), TX(1394)}; call(fuel2_67112, undefined, t154838, uint32_t(2)); });
return d_67118;
}
// ink 81962
Value w10948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t154963 = c[0]; if (t154963.undef()) t154963 = Value(0.34); Value a2_67204 = t154963; 
(void)({ Value t154966 = get(self, NM(99), SITE(102575)); ({ const Value t154965 = ({ const Value t154964[] = {(truthy(get(self, NM(86), SITE(102574))) ? listed({Value(120.0), Value(138.0), Value(152.0)}) : listed({Value(226.0), Value(232.0), Value(232.0)})), a2_67204}; call(G.css2_2355, undefined, t154964, uint32_t(2)); }); set(t154966, NM(131), t154965, SITE(102576)); t154965; }); });
(void)({ Value t154968 = get(self, NM(99), SITE(102578)); ({ const double t154967 = (0.8 * num(get(self, NM(1723), SITE(102577)))); set(t154968, NM(135), Value(t154967), SITE(102579)); t154967; }); });
return undefined;
}
// tiles2 82447
Value w11004(const Call& c) { (void)c;     Value B8_67535 = c[0]; Value l_67536 = c[1]; Value q2_67537 = c[2]; 
(void)({ const Value t155577 = B8_67535; ({ const Value t155578[] = {l_67536, q2_67537, Value(0.5)}; invoke(t155577, NM(203), SITE(102856), t155578, uint32_t(3)); }); });
const Value t155579 = B8_67535; needObject(t155579); Value c2_67538 = get(t155579, NM(99), SITE(102857)); Value xs_67539 = ({ const Value t155580 = l_67536; ({ const Value t155581[] = {Value(function(w11005, "", 1, {}, 2))}; invoke(t155580, NM(41), SITE(102858), t155581, uint32_t(1)); }); }); Value ys_67540 = ({ const Value t155582 = l_67536; ({ const Value t155583[] = {Value(function(w11006, "", 1, {}, 2))}; invoke(t155582, NM(41), SITE(102859), t155583, uint32_t(1)); }); }); double x02_67541 = num(({ const Value t155584 = global(NM(39), SITE(102860)); ({ Arr* t155585 = array(1); spread(t155585, xs_67539); const Value t155585r = invoke(t155584, NM(251), SITE(102861), t155585->a, uint32_t(t155585->n)); keep(t155585); t155585r; }); })); double x12_67542 = num(({ const Value t155586 = global(NM(39), SITE(102862)); ({ Arr* t155587 = array(1); spread(t155587, xs_67539); const Value t155587r = invoke(t155586, NM(252), SITE(102863), t155587->a, uint32_t(t155587->n)); keep(t155587); t155587r; }); })); double y02_67543 = num(({ const Value t155588 = global(NM(39), SITE(102864)); ({ Arr* t155589 = array(1); spread(t155589, ys_67540); const Value t155589r = invoke(t155588, NM(251), SITE(102865), t155589->a, uint32_t(t155589->n)); keep(t155589); t155589r; }); })); double y12_67544 = num(({ const Value t155590 = global(NM(39), SITE(102866)); ({ Arr* t155591 = array(1); spread(t155591, ys_67540); const Value t155591r = invoke(t155590, NM(252), SITE(102867), t155591->a, uint32_t(t155591->n)); keep(t155591); t155591r; }); }));
(void)({ const Value t155592 = c2_67538; invoke(t155592, NM(54), SITE(102868), nullptr, uint32_t(0)); });
(void)({ const Value t155593 = B8_67535; ({ const Value t155594[] = {l_67536}; invoke(t155593, NM(202), SITE(102869), t155594, uint32_t(1)); }); });
(void)({ const Value t155595 = c2_67538; invoke(t155595, NM(137), SITE(102870), nullptr, uint32_t(0)); });
(void)({ const Value t155596 = c2_67538; invoke(t155596, NM(254), SITE(102871), nullptr, uint32_t(0)); });
{ double y_67547 = (y02_67543 + 0.34);
for (; (y_67547 < y12_67544); (void)(y_67547 = (y_67547 + 0.34))) {
(void)({ const Value t155598 = B8_67535; ({ const Value t155599[] = {listed({listed({Value(x02_67541), Value(y_67547)}), listed({Value(x12_67542), Value(y_67547)})}), null, Value(0.0), Value(0.22)}; invoke(t155598, NM(195), SITE(102872), t155599, uint32_t(4)); }); });
} }
(void)({ const Value t155600 = c2_67538; invoke(t155600, NM(61), SITE(102873), nullptr, uint32_t(0)); });
return undefined;
}
// angler 83076
Value w11079(const Call& c) { (void)c;     Value E2_67896 = c[0]; 
for (Walk t156486(listed({listed({Value(1.0), Value((-1.2))}), listed({Value(2.0), Value(1.6)})})); t156486.next();) { const Value t156487 = listOf(t156486.now()); Value k_67897 = element(t156487, 0.0); Value x_67898 = element(t156487, 1.0);
{
if ((less(({ const Value t156488 = E2_67896; ({ const Value t156489[] = {add(Value(5.0), k_67897)}; invoke(t156488, NM(97), SITE(103345), t156489, uint32_t(1)); }); }), Value(0.8), 1) || less(get(E2_67896, NM(891), SITE(103346)), Value(0.15), 0))) {
continue;
}
(void)({ const Value t156490 = get(E2_67896, NM(601), SITE(103347)); ({ const Value t156491[] = {Value((num(x_67898) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t156492 = E2_67896; ({ const Value t156493[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t156492, NM(199), SITE(103348), t156493, uint32_t(1)); }); }), Value(true)}; invoke(t156490, NM(204), SITE(103349), t156491, uint32_t(6)); }); });
(void)({ const Value t156494 = E2_67896; ({ const Value t156495[] = {k_67897, x_67898, made(SHAPE(1712), {TX(847), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t156494, NM(877), SITE(103350), t156495, uint32_t(3)); }); });
(void)({ const Value t156496 = get(E2_67896, NM(601), SITE(103351)); ({ const Value t156497[] = {listed({listed({listed({add(x_67898, Value(0.35)), Value(1.0)}), listed({add(x_67898, Value(2.4)), Value(2.6)})})}), ({ const Value t156498 = E2_67896; ({ const Value t156499[] = {listed({Value(90.0), Value(70.0), Value(50.0)})}; invoke(t156498, NM(199), SITE(103352), t156499, uint32_t(1)); }); }), Value(1.2)}; invoke(t156496, NM(205), SITE(103353), t156497, uint32_t(3)); }); });
}
}
return undefined;
}
// function 85407
Value w11175(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_68148 = c.fn->held_()[0];  Value v_68150 = c[0]; Value i_68151 = c[1]; 
return Value((num(v_68150) * num(({ const Value t156919[] = {Value(1.0), Value((num(element(tint4_68148, i_68151)) / 255.0)), Value(0.55)}; call(G.mix_26, undefined, t156919, uint32_t(3)); }))));
}
// door 85522
Value w11190(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68219 = c[0]; 
(void)({ const Value t157085[] = {B8_68219, G.HULL2_2497, G.DADO_2498}; call(G.base5_2496, undefined, t157085, uint32_t(3)); });
(void)({ const Value t157086 = B8_68219; ({ const Value t157087[] = {({ const Value t157088 = listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.2)}), listed({Value((-1.5)), Value(2.7), Value((-1.0)), Value(2.7)}), listed({Value(1.0), Value(2.7), Value(1.5), Value(2.7), Value(1.5), Value(2.2)}), listed({Value(1.5), Value(0.0)})}); ({ const Value t157089[] = {Value(function(w11191, "", 1, {}, 2))}; invoke(t157088, NM(41), SITE(103742), t157089, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(60.0)}), Value(0.6)}; invoke(t157086, NM(203), SITE(103743), t157087, uint32_t(3)); }); });
(void)({ const Value t157090 = B8_68219; ({ const Value t157091[] = {Value((-1.1)), Value(0.1), Value(2.2), Value(2.25), listed({Value(186.0), Value(192.0), Value(194.0)}), Value(0.6)}; invoke(t157090, NM(204), SITE(103744), t157091, uint32_t(6)); }); });
(void)({ const Value t157092 = B8_68219; ({ const Value t157093[] = {Value(0.0), Value(1.7), Value(0.32), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(0.5)}; invoke(t157092, NM(207), SITE(103745), t157093, uint32_t(5)); }); });
(void)({ const Value t157094 = B8_68219; ({ const Value t157095[] = {Value(0.0), Value(0.95), Value(0.26), null, Value(0.8)}; invoke(t157094, NM(207), SITE(103746), t157095, uint32_t(5)); }); });
(void)({ const Value t157096 = B8_68219; ({ const Value t157097[] = {listed({listed({Value((-0.26)), Value(0.95)}), listed({Value(0.26), Value(0.95)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t157096, NM(195), SITE(103747), t157097, uint32_t(3)); }); });
(void)({ const Value t157098 = B8_68219; ({ const Value t157099[] = {listed({listed({Value(0.0), Value(0.69)}), listed({Value(0.0), Value(1.21)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t157098, NM(195), SITE(103748), t157099, uint32_t(3)); }); });
for (Walk t157100(listed({Value(0.4), Value(1.2), Value(2.0)})); t157100.next();) { Value y_68221 = t157100.now();
(void)({ const Value t157101 = B8_68219; ({ const Value t157102[] = {Value((-1.36)), y_68221, Value(0.26), Value(0.22), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t157101, NM(204), SITE(103749), t157102, uint32_t(5)); }); });
}
(void)({ const Value t157103 = B8_68219; ({ const Value t157104[] = {TX(7746), Value(0.0), Value(2.95), Value(0.42), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t157103, NM(60), SITE(103750), t157104, uint32_t(5)); }); });
(void)({ const Value t157105 = B8_68219; ({ const Value t157106[] = {Value(2.5), Value(1.5), Value(0.8), Value(1.5), listed({Value(196.0), Value(62.0), Value(52.0)}), Value(0.5)}; invoke(t157105, NM(204), SITE(103751), t157106, uint32_t(6)); }); });
(void)({ const Value t157107 = B8_68219; ({ const Value t157108[] = {TX(2056), Value(2.9), Value(2.05), Value(0.38), listed({Value(240.0), Value(240.0), Value(232.0)})}; invoke(t157107, NM(60), SITE(103752), t157108, uint32_t(5)); }); });
(void)({ const Value t157109 = B8_68219; ({ const Value t157110[] = {listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(G.H3_2482)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t157109, NM(195), SITE(103753), t157110, uint32_t(3)); }); });
(void)({ const Value t157111 = B8_68219; ({ const Value t157112[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(G.H3_2482)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t157111, NM(195), SITE(103754), t157112, uint32_t(3)); }); });
{ double y_68222 = 0.3;
for (; ({ double t157114 = y_68222; (t157114 < G.H3_2482); }); (void)(y_68222 = (y_68222 + 0.34))) {
(void)({ const Value t157115 = B8_68219; ({ const Value t157116[] = {listed({listed({Value(4.4), Value(y_68222)}), listed({Value(4.9), Value(y_68222)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.05)}; invoke(t157115, NM(195), SITE(103755), t157116, uint32_t(3)); }); });
} }
(void)({ const Value t157117 = B8_68219; ({ const Value t157118[] = {Value((-5.2)), Value(1.6), Value(2.6), Value(2.2), listed({Value(236.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t157117, NM(204), SITE(103756), t157118, uint32_t(6)); }); });
{ double e_68223 = 0.0;
for (; (e_68223 < 4.0); (e_68223 = (e_68223 + 1.0))) {
(void)({ const Value t157120 = B8_68219; ({ const Value t157121[] = {Value((-5.0)), Value((3.3 - (e_68223 * 0.42))), Value((2.2 - (0.4 * double(i32(e_68223) & i32(1.0))))), Value(0.12), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.0)}; invoke(t157120, NM(204), SITE(103757), t157121, uint32_t(6)); }); });
} }
(void)({ const Value t157122[] = {B8_68219, Value(5.5), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.3)}; call(G.pipe_2499, undefined, t157122, uint32_t(4)); });
(void)({ const Value t157123[] = {B8_68219, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2495, undefined, t157123, uint32_t(2)); });
return undefined;
}
// shop 86863
Value w11272(const Call& c) { Globals& G = *now_; (void)c;     Value K_68726 = c[0]; Value i_68727 = c[1]; Value B8_68728 = c[2]; Value T4_68729 = c[3]; 
(void)({ const double t158655 = 1.0; set(get(K_68726, NM(99), SITE(104619)), NM(135), Value(t158655), SITE(104620)); t158655; });
Value P14_68730 = ({ const Value t158656[] = {K_68726, ({ const Value t158657 = B8_68728; ({ const Value t158658[] = {Value(0.0)}; invoke(t158657, NM(76), SITE(104621), t158658, uint32_t(1)); }); }), ({ const Value t158659 = B8_68728; ({ const Value t158660[] = {Value(0.0)}; invoke(t158659, NM(198), SITE(104622), t158660, uint32_t(1)); }); }), get(B8_68728, NM(191), SITE(104623)), get(T4_68729, NM(196), SITE(104624))}; call(G.pen4_1916, undefined, t158656, uint32_t(5)); }); Value mat5_68731 = Value(function(w11273, "mat5", 1, {K_68726, T4_68729}, 2));
(void)({ const Value t158661 = Value(function(w11274, "", 1, {T4_68729}, 2)); set(mat5_68731, NM(1593), t158661, SITE(104625)); t158661; });
(void)({ const Value t158662 = G.SHOP_2546; const Value t158663 = element(t158662, ({ const Value t158664[] = {i_68727}; call(G.kindOf4_2539, undefined, t158664, uint32_t(1)); })); ({ const Value t158665[] = {K_68726, i_68727, B8_68728, T4_68729, P14_68730, mat5_68731}; call(t158663, t158662, t158665, uint32_t(6)); }); });
return undefined;
}
// function 87078
Value w11293(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68805 = c.fn->held_()[0];  Value v_68806 = c[0]; 
return ({ const Value t158775 = K_68805; ({ const Value t158776[] = {({ const Value t158777 = K_68805; ({ const Value t158778[] = {({ const Value t158779 = get(K_68805, NM(190), SITE(104708)); ({ const Value t158780[] = {({ const Value t158781[] = {v_68806}; call(G.hx6_2581, undefined, t158781, uint32_t(1)); })}; invoke(t158779, NM(229), SITE(104709), t158780, uint32_t(1)); }); }), get(get(K_68805, NM(190), SITE(104710)), NM(62), SITE(104711)), Value((0.22 * num(get(get(K_68805, NM(190), SITE(104712)), NM(179), SITE(104713)))))}; invoke(t158777, NM(189), SITE(104714), t158778, uint32_t(3)); }); })}; invoke(t158775, NM(188), SITE(104715), t158776, uint32_t(1)); }); });
}
// function 88422
Value w11412(const Call& c) { (void)c;     Value s2_69385 = c[0]; Value q3_69386 = c[1]; 
return add(s2_69385, Value((less(({ const Value t160116 = q3_69386; ({ const Value t160117[] = {Value(0.0)}; invoke(t160116, NM(122), SITE(105495), t160117, uint32_t(1)); }); }), Value(255.0), 1) ? 1.0 : 0.52)));
}
// y 89181
Value f11475(Value q2_69791, Value P14_69770, Value hz_69785, double k_69784) { 
Value Y_69792 = ({ const Value t160811 = P14_69770; ({ const Value t160812[] = {q2_69791}; invoke(t160811, NM(198), SITE(105824), t160812, uint32_t(1)); }); });
return listed({Y_69792, add(hz_69785, Value(((num(Y_69792) - num(hz_69785)) * k_69784)))});
}
// stand3 92527
Value w11643(const Call& c) { Globals& G = *now_; (void)c;     Value K_70909 = c[0]; Value P14_70910 = c[1]; Value w_70911 = c[2]; Value t_70912 = c[3]; Value q2_70913 = c[4]; Value goods_70914 = c[5]; Value s2_70915 = c[6]; Value t163562 = c[7]; if (t163562.undef()) t163562 = Value(1.0); Value open10_70916 = t163562; 
Value f3_70917 = ({ const Value t163563[] = {K_70909}; call(G.near6_1913, undefined, t163563, uint32_t(1)); });
(void)({ const Value t163564 = P14_70910; ({ const Value t163565[] = {listed({listed({listed({Value(((-num(w_70911)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_70911)) / 2.0)), Value(2.4)})}), listed({listed({Value((num(w_70911) / 2.0)), Value(0.0)}), listed({Value((num(w_70911) / 2.0)), Value(2.4)})})}), ({ const Value t163566[] = {listed({Value(170.0), Value(150.0), Value(120.0)})}; call(f3_70917, undefined, t163566, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(get(P14_70910, NM(191), SITE(107231))))))}; invoke(t163564, NM(205), SITE(107232), t163565, uint32_t(3)); }); });
(void)({ const Value t163567 = P14_70910; ({ const Value t163568[] = {Value(((-num(w_70911)) / 2.0)), Value(0.0), w_70911, Value(0.85), ({ const Value t163569[] = {listed({Value(186.0), Value(152.0), Value(108.0)})}; call(f3_70917, undefined, t163569, uint32_t(1)); })}; invoke(t163567, NM(204), SITE(107233), t163568, uint32_t(5)); }); });
{ double e_70919 = 0.0;
for (; ({ double t163571 = e_70919; (t163571 < Jround((num(w_70911) * 3.0))); }); (e_70919 = (e_70919 + 1.0))) {
(void)({ const Value t163572 = P14_70910; ({ const Value t163573[] = {Value(({ double t163574 = (((-num(w_70911)) / 2.0) + 0.06); (t163574 + (e_70919 / 3.0)); })), Value(0.86), Value(0.27), Value((0.12 + (0.12 * num(({ const Value t163575[] = {s2_70915, Value(e_70919)}; call(G.hash_29, undefined, t163575, uint32_t(2)); }))))), ({ const Value t163576[] = {element(goods_70914, ({ double t163577 = e_70919; Jmod(t163577, num(lengthOf(goods_70914, SITE(107234)))); }))}; call(f3_70917, undefined, t163576, uint32_t(1)); }), Value(false)}; invoke(t163572, NM(204), SITE(107235), t163573, uint32_t(6)); }); });
} }
double n3_70918 = Jround((num(w_70911) / 0.5));
{ double e_70920 = 0.0;
for (; (e_70920 < n3_70918); (e_70920 = (e_70920 + 1.0))) {
(void)({ const Value t163579 = P14_70910; ({ const Value t163580[] = {listed({listed({Value(({ double t163582 = (((-num(w_70911)) / 2.0) - 0.2); (t163582 + (({ double t163581 = e_70920; (t163581 * num(add(w_70911, Value(0.4)))); }) / n3_70918)); })), Value(2.05)}), listed({Value(({ double t163583 = ((-num(w_70911)) / 2.0); (t163583 + ((e_70920 * num(w_70911)) / n3_70918)); })), Value(2.62)}), listed({Value(({ double t163584 = ((-num(w_70911)) / 2.0); (t163584 + (((e_70920 + 1.0) * num(w_70911)) / n3_70918)); })), Value(2.62)}), listed({Value(({ double t163586 = (((-num(w_70911)) / 2.0) - 0.2); (t163586 + (({ double t163585 = (e_70920 + 1.0); (t163585 * num(add(w_70911, Value(0.4)))); }) / n3_70918)); })), Value(2.05)})}), ({ const Value t163587[] = {(truthy(double(i32(e_70920) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : q2_70913)}; call(f3_70917, undefined, t163587, uint32_t(1)); }), Value(false)}; invoke(t163579, NM(203), SITE(107236), t163580, uint32_t(3)); }); });
} }
if (truthy(t_70912)) {
(void)({ const Value t163588[] = {K_70909, P14_70910, Value(((-num(w_70911)) * 0.36)), Value(2.62), Value((num(w_70911) * 0.72)), Value(0.56), t_70912, q2_70913, made(SHAPE(509), {open10_70916})}; call(G.plate2_2645, undefined, t163588, uint32_t(9)); });
}
if (less(({ const Value t163589[] = {K_70909}; call(G.eve3_2639, undefined, t163589, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t163590[] = {K_70909, ({ const Value t163591 = P14_70910; ({ const Value t163592[] = {Value(0.0)}; invoke(t163591, NM(76), SITE(107237), t163592, uint32_t(1)); }); }), ({ const Value t163593 = P14_70910; ({ const Value t163594[] = {Value(1.6)}; invoke(t163593, NM(198), SITE(107238), t163594, uint32_t(1)); }); }), Value((2.8 * num(get(P14_70910, NM(191), SITE(107239))))), G.WARM21_2620, Value(((0.6 * num(({ const Value t163595[] = {K_70909}; call(G.eve3_2639, undefined, t163595, uint32_t(1)); }))) * num(open10_70916)))}; call(G.glow2_1917, undefined, t163590, uint32_t(6)); });
}
}
return undefined;
}
// trafficlight 93541
Value w11759(const Call& c) { Globals& G = *now_; (void)c;     Value K_71666 = c[0]; Value q2_71667 = c[1]; Value T4_71668 = c[2]; 
(void)({ Value t165820 = ({ const Value t165819[] = {K_71666, T4_71668}; call(G.at7_2782, undefined, t165819, uint32_t(2)); }); f3413(K_71666, t165820, 0.0, 0.0, get(q2_71667, NM(78), SITE(108507))); });
return undefined;
}
// N34 93970
Value w11795(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71795 = c[0]; Value k_71796 = c[1]; Value X_71797 = c[2]; Value a2_71798 = c[3]; Value b_71799 = c[4]; Value c2_71800 = c[5]; 
return Value(({ double t166107 = ({ double t166105 = (num(({ const Value t166103[] = {sd_71795, k_71796, Value((num(X_71797) / num(a2_71798)))}; call(G.noise_30, undefined, t166103, uint32_t(3)); })) * 0.6); (t166105 + (num(({ const Value t166104[] = {sd_71795, add(k_71796, Value(40.0)), Value((num(X_71797) / num(b_71799)))}; call(G.noise_30, undefined, t166104, uint32_t(3)); })) * 0.27)); }); (t166107 + (num(({ const Value t166106[] = {sd_71795, add(k_71796, Value(80.0)), Value((num(X_71797) / num(c2_71800)))}; call(G.noise_30, undefined, t166106, uint32_t(3)); })) * 0.13)); }));
}
// bore 96687
Value w12032(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M6_72855 = c.fn->held_()[0]; Box* kit5_72870 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_72918 = c[0]; Value b_72919 = c[1]; 
Value x_72920 = a2_72918;
for (Walk t167870(({ const Value t167872 = ({ Arr* t167871 = array(1); spread(t167871, get(M6_72855, NM(2827), SITE(109980))); Value{t167871}; }); ({ const Value t167873[] = {Value(function(w12033, "", 2, {}, 2))}; invoke(t167872, NM(21), SITE(109981), t167873, uint32_t(1)); }); })); t167870.next();) { Value q2_72923 = t167870.now();
if (((!equal(get(q2_72923, NM(9), SITE(109982)), TX(1394)) && ({ Value t167874 = get(q2_72923, NM(169), SITE(109983)); less(t167874, x_72920, 1); })) && less(get(q2_72923, NM(100), SITE(109984)), b_72919, 0))) {
{
(void)({ const Value t167875 = self; ({ const Value t167876[] = {kit5_72870->v, get(M6_72855, NM(93), SITE(109985)), x_72920, Value(Jmin(num(b_72919), num(get(q2_72923, NM(100), SITE(109986)))))}; invoke(t167875, NM(2906), SITE(109987), t167876, uint32_t(4)); }); });
(void)(x_72920 = Value(({ Value t167877 = x_72920; Jmax(num(t167877), num(get(q2_72923, NM(169), SITE(109988)))); })));
}
}
}
(void)({ const Value t167878 = self; ({ const Value t167879[] = {kit5_72870->v, get(M6_72855, NM(93), SITE(109989)), x_72920, b_72919}; invoke(t167878, NM(2906), SITE(109990), t167879, uint32_t(4)); }); });
return undefined;
}
// function 96760
Value w12066(const Call& c) { (void)c;   const Value o_73004 = c.fn->held_()[0]; const Value u_73005 = c.fn->held_()[1];  Value e_73007 = c[0]; Value n3_73008 = c[1]; 
return add(e_73007, element(listed({o_73004, u_73005}), n3_73008));
}
// height 97102
Value w12144(const Call& c) { (void)c;   const Value g_73487 = c.fn->held_()[0];   
return g_73487;
}
// function 97116
Value w12152(const Call& c) { (void)c;   const Value o_73504 = c.fn->held_()[0];  Value f3_73520 = c[0]; 
return add(({ const Value t168755[] = {f3_73520}; call(o_73504, undefined, t168755, uint32_t(1)); }), Value(2.2));
}
// function 97131
Value w12158(const Call& c) { (void)c;   const Value o_73544 = c.fn->held_()[0]; const double e_73548 = num(c.fn->held_()[1]);  Value f3_73555 = c[0]; 
return Value((num(({ const Value t168792[] = {f3_73555}; call(o_73544, undefined, t168792, uint32_t(1)); })) - e_73548));
}
// put5 97627
Value w12263(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value D9_74030 = c.fn->held_()[0]; const Value V3_74026 = c.fn->held_()[1];  Value key7_74040 = c[0]; Value A3_74041 = c[1]; Value B8_74042 = c[2]; Value C3_74043 = c[3]; Value E2_74044 = c[4]; Value t169505 = c[5]; if (t169505.undef()) t169505 = Value(1.0); Value sh2_74045 = t169505; Value t169506 = c[6]; if (t169506.undef()) t169506 = Value((-1.0)); Value m0_74046 = t169506; Value t169507 = c[7]; if (t169507.undef()) t169507 = Value(1.0); Value m1_74047 = t169507; 
Value d_74048 = ({ const Value t169508 = D9_74030; ({ const Value t169509[] = {key7_74040}; invoke(t169508, NM(147), SITE(111117), t169509, uint32_t(1)); }); });
if (({ Value t169513 = ({ Value t169511; t169511 = ({ const Value t169512 = d_74048; if (t169512.none()) goto L169510; get(t169512, NM(0), SITE(111118)); }); L169510: t169511; }); equal(t169513, ({ 0.0; undefined; })); })) {
return undefined;
}
double u0_74049 = ({ Value t169514 = add(get(d_74048, NM(0), SITE(111119)), Value(0.5)); (num(t169514) / num(get(self, NM(2914), SITE(111120)))); }); double u1_74050 = ({ double t169516 = (num(({ Value t169515 = get(d_74048, NM(0), SITE(111121)); add(t169515, get(d_74048, NM(736), SITE(111122))); })) - 0.5); (t169516 / num(get(self, NM(2914), SITE(111123)))); }); double v0_74051 = ({ double t169518 = (num(({ Value t169517 = get(d_74048, NM(33), SITE(111124)); add(t169517, get(d_74048, NM(176), SITE(111125))); })) - 0.5); (t169518 / num(get(self, NM(2915), SITE(111126)))); }); double v1_74052 = ({ Value t169519 = add(get(d_74048, NM(33), SITE(111127)), Value(0.5)); (num(t169519) / num(get(self, NM(2915), SITE(111128)))); });
for (Walk t169520(listed({listed({A3_74041, m0_74046, Value(v0_74051)}), listed({B8_74042, m1_74047, Value(v0_74051)}), listed({C3_74043, m1_74047, Value(v1_74052)}), listed({A3_74041, m0_74046, Value(v0_74051)}), listed({C3_74043, m1_74047, Value(v1_74052)}), listed({E2_74044, m0_74046, Value(v1_74052)})})); t169520.next();) { const Value t169521 = listOf(t169520.now()); Value p_74055 = element(t169521, 0.0); Value u_74056 = element(t169521, 1.0); Value v_74057 = element(t169521, 2.0);
(void)({ const Value t169522 = V3_74026; ({ const Value t169523[] = {element(p_74055, 0.0), element(p_74055, 1.0), element(p_74055, 2.0), Value(f12264(u_74056, u0_74049, u1_74050)), v_74057, Value(0.0), sh2_74045}; invoke(t169522, NM(5), SITE(111129), t169523, uint32_t(7)); }); });
}
return undefined;
}
// function 97635
Value w12267(const Call& c) { (void)c;     Value h4_74062 = c[0]; 
return add(get(h4_74062, NM(1630), SITE(111130)), Value(1.2));
}
// across2 97645
Value f12269(Value key7_74079, double o_74080, double w_74081, double y_74082, double h4_74083, Value put5_74033, Value f3_74077, Value out7_74024) { 
return ({ const Value t169525[] = {key7_74079, f12262(f3_74077, Value((o_74080 - (w_74081 / 2.0))), Value(y_74082), out7_74024), f12262(f3_74077, Value((o_74080 + (w_74081 / 2.0))), Value(y_74082), out7_74024), f12262(f3_74077, Value((o_74080 + (w_74081 / 2.0))), Value((y_74082 + h4_74083)), out7_74024), f12262(f3_74077, Value((o_74080 - (w_74081 / 2.0))), Value((y_74082 + h4_74083)), out7_74024)}; call(put5_74033, undefined, t169525, uint32_t(5)); });
}
// function 100568
Value w12474(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_74919 = c.fn->held_()[0];  Value i_74924 = c[0]; 
return Value(((equal(get(i_74924, NM(9), SITE(112520)), TX(17)) || (equal(get(i_74924, NM(9), SITE(112521)), TX(18)) && ({ Value t171342 = get(i_74924, NM(72), SITE(112522)); !equal(t171342, ({ 0.0; undefined; })); }))) && ({ double t171343 = std::fabs((num(s2_74919) - num(get(i_74924, NM(81), SITE(112523))))); less(Value(t171343), add(get(G.STOP_527, NM(127), SITE(112524)), Value(40.0)), 0); })));
}
// plant 100645
Value w12488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out7_75011 = c[0]; Value S03_75012 = c[1]; const Value t171461 = c[2]; needObject(t171461); Value tun_75013 = get(t171461, NM(2655), SITE(112613)); Value bri_75014 = get(t171461, NM(2656), SITE(112614)); Value town2_75015 = get(t171461, NM(66), SITE(112615)); Value stops2_75016 = get(t171461, NM(2907), SITE(112616)); 
Value w_75017 = get(self, NM(32), SITE(112617)); Value st4_75018 = get(self, NM(92), SITE(112618)); Value all6_75019 = ({ const Value t171463 = out7_75011; Value t171462 = get(t171463, NM(232), SITE(112619)); if (!truthy(t171462)) { t171462 = Value(array()); set(t171463, NM(232), t171462, SITE(112620)); } t171462; }); Value S110_75020 = add(S03_75012, Value(100.0)); Value Z5_75021 = listed({Value(53.0), Value(68.0), Value(95.0), Value(150.0), Value(260.0), Value(480.0)}); Value S37_75022 = listed({Value(9.0), Value(9.0), Value(8.0), Value(9.0), Value(11.0), Value(15.0)}); Value n0_75023 = listed({Value(11.0), Value(10.0), Value(9.0), Value(8.0), Value(7.0), Value(6.0)}); Value land_75024 = get(st4_75018, NM(62), SITE(112621));
if (!truthy(land_75024)) {
return undefined;
}
Value w2_75025 = get(st4_75018, NM(32), SITE(112622)); Value ch2_75026 = ({ const Value t171464 = w2_75025; ({ const Value t171465[] = {add(S03_75012, Value(50.0))}; invoke(t171464, NM(64), SITE(112623), t171465, uint32_t(1)); }); }); Value RGN_75028 = Value(function(w12490, "RGN", 1, {w_75017, self}, 2));
Value rl2_75029 = ({ const Value t171470 = ({ Value t171467; t171467 = ({ const Value t171468 = get(self, NM(1037), SITE(112624)); if (t171468.none()) goto L171466; ({ const Value t171469[] = {S03_75012, S110_75020}; invoke(t171468, NM(173), SITE(112625), t171469, uint32_t(2)); }); }); L171466: t171467; }); truthy(t171470) ? t171470 : Value(array()); });
for (Walk t171471(listed({Value((-1.0)), Value(1.0)})); t171471.next();) { Value side7_75036 = t171471.now();
{ double r_75037 = 0.0;
for (; (r_75037 < 5.0); (r_75037 = (r_75037 + 1.0))) {
{
Value n3_75038 = element(n0_75023, r_75037); Value z_75039 = element(Z5_75021, r_75037); Value slot_75040 = element(S37_75022, r_75037);
Value g_75041 = ({ const Value t171473 = st4_75018; ({ const Value t171474[] = {n3_75038, add(S03_75012, Value(50.0))}; invoke(t171473, NM(2947), SITE(112626), t171474, uint32_t(2)); }); });
if (!truthy(g_75041)) {
continue;
}
{ double i_75042 = std::ceil((num(S03_75012) / num(slot_75040)));
for (; less(Value((i_75042 * num(slot_75040))), S110_75020, 0); (i_75042 = (i_75042 + 1.0))) {
{ double e_75043 = 0.0;
for (; (e_75043 < 3.0); (e_75043 = (e_75043 + 1.0))) {
{
Value thick_75044 = ({ const Value t171477[] = {Value(((num(({ const Value t171478[] = {Value(f12489(i_75042, slot_75040))}; call(RGN_75028, undefined, t171478, uint32_t(1)); })) - 0.35) * 2.2))}; call(G.clamp_25, undefined, t171477, uint32_t(1)); }); bool more7_75045 = (e_75043 > 0.0);
if ((more7_75045 && less(({ const Value t171479[] = {get(w_75017, NM(72), SITE(112627)), Value(36.0), Value(i_75042), Value(({ double t171481 = ({ double t171480 = r_75037; (t171480 + (7.0 * e_75043)); }); (t171481 + (less(side7_75036, Value(0.0), 1) ? 50.0 : 0.0)); }))}; call(G.hash_29, undefined, t171479, uint32_t(4)); }), thick_75044, 1))) {
continue;
}
double X02_75046 = ((i_75042 + 0.3) * num(slot_75040)); double mir2_75047 = ((less(side7_75036, Value(0.0), 1) || more7_75045) ? ({ double t171483 = Jround(((num(({ Value t171482 = get(ch2_75026, NM(324), SITE(112628)); add(t171482, get(ch2_75026, NM(82), SITE(112629))); })) - X02_75046) / num(slot_75040))); (t171483 + (e_75043 * 97.0)); }) : i_75042);
Value o_75048 = ({ const Value t171484[] = {Value(mir2_75047)}; call(g_75041, undefined, t171484, uint32_t(1)); });
if (!truthy(o_75048)) {
continue;
}
Value X_75049 = ((less(side7_75036, Value(0.0), 1) || more7_75045) ? Value((X02_75046 + ({ double t171487 = (num(slot_75040) * 0.6); (t171487 * num(({ const Value t171485[] = {get(w_75017, NM(72), SITE(112630)), Value(33.0), Value(i_75042), Value(({ double t171486 = r_75037; (t171486 + (9.0 * e_75043)); }))}; call(G.hash_29, undefined, t171485, uint32_t(4)); }))); }))) : get(o_75048, NM(76), SITE(112631)));
if (truthy(({ const Value t171500 = ({ const Value t171496 = ({ const Value t171493 = ({ const bool t171490 = (less(X_75049, S03_75012, 0) || less(X_75049, S110_75020, 3)); t171490 ? Value(t171490) : ({ const Value t171488 = tun_75013; ({ const Value t171489[] = {Value(function(w12491, "", 1, {X_75049}, 2))}; invoke(t171488, NM(8), SITE(112632), t171489, uint32_t(1)); }); }); }); truthy(t171493) ? t171493 : ({ const Value t171491 = bri_75014; ({ const Value t171492[] = {Value(function(w12492, "", 1, {X_75049, z_75039}, 2))}; invoke(t171491, NM(8), SITE(112633), t171492, uint32_t(1)); }); }); }); truthy(t171496) ? t171496 : ({ const Value t171494 = stops2_75016; ({ const Value t171495[] = {Value(function(w12493, "", 1, {X_75049, side7_75036, z_75039}, 2))}; invoke(t171494, NM(8), SITE(112634), t171495, uint32_t(1)); }); }); }); truthy(t171500) ? t171500 : ({ const bool t171499 = (r_75037 < 2.0); !t171499 ? Value(t171499) : ({ const Value t171497 = town2_75015; ({ const Value t171498[] = {Value(function(w12494, "", 1, {X_75049}, 2))}; invoke(t171497, NM(8), SITE(112635), t171498, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_75050 = ({ const Value t171501 = self; ({ const Value t171502[] = {X_75049, out7_75011}; invoke(t171501, NM(199), SITE(112636), t171502, uint32_t(2)); }); }); double wide3_75051 = ((num(element(Z5_75021, (r_75037 + 1.0))) - num(z_75039)) * 0.8); Value zz_75052 = add(z_75039, Value((wide3_75051 * num(({ const Value t171503[] = {get(w_75017, NM(72), SITE(112637)), Value((34.0 + (100.0 * e_75043))), Value(i_75042), Value(({ double t171504 = (r_75037 * 2.0); (t171504 + (less(side7_75036, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_29, undefined, t171503, uint32_t(4)); }))))); Value lat2_75053 = (less(side7_75036, Value(0.0), 0) ? Value((30.0 - num(zz_75052))) : ({ Value t171505 = get(p_75050, NM(1655), SITE(112638)); add(t171505, Value(Jmax(2.5, (num(zz_75052) - 47.5)))); }));
if (truthy(({ const Value t171508 = ({ const Value t171506 = get(w_75017, NM(63), SITE(112639)); !truthy(t171506) ? t171506 : Value((std::fabs(num(lat2_75053)) < 34.0)); }); !truthy(t171508) ? t171508 : ({ const Value t171507[] = {w_75017, X_75049}; call(G.near9_3086, undefined, t171507, uint32_t(2)); }); }))) {
continue;
}
Value zt_75054 = ({ const Value t171509 = self; ({ const Value t171510[] = {p_75050, lat2_75053}; invoke(t171509, NM(2885), SITE(112640), t171510, uint32_t(2)); }); }); Value h4_75055 = ({ const Value t171511 = self; ({ const Value t171512[] = {p_75050, side7_75036, Value(std::fabs(num(lat2_75053))), X_75049}; invoke(t171511, NM(1172), SITE(112641), t171512, uint32_t(4)); }); });
if (((less(side7_75036, Value(0.0), 0) && !equal(({ const Value t171513 = self; ({ const Value t171514[] = {X_75049, zt_75054, h4_75055}; invoke(t171513, NM(1439), SITE(112642), t171514, uint32_t(3)); }); }), null)) || less(h4_75055, Value((num(get(p_75050, NM(176), SITE(112643))) - 300.0)), 0))) {
continue;
}
if (truthy(({ const bool t171520 = (less(side7_75036, Value(0.0), 0) && ({ double t171515 = (-num(lat2_75053)); less(Value(t171515), add(get(p_75050, NM(1628), SITE(112644)), Value(3.0)), 0); })); t171520 ? Value(t171520) : ({ const Value t171519 = ({ const bool t171516 = less(side7_75036, Value(0.0), 0); !t171516 ? Value(t171516) : lengthOf(rl2_75029, SITE(112645)); }); !truthy(t171519) ? t171519 : Value(less(({ const Value t171517 = get(self, NM(1037), SITE(112646)); ({ const Value t171518[] = {rl2_75029, X_75049, Value((30.0 - num(lat2_75053)))}; invoke(t171517, NM(149), SITE(112647), t171518, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
Value dress7_75056 = ({ Value t171522 = (less(get(self, NM(300), SITE(112648)), Value(0.25), 1) ? TX(1957) : TX(26)); add(t171522, ({ const Value t171521 = get(st4_75018, NM(1309), SITE(112649)); truthy(t171521) ? t171521 : TX(26); })); }); Value q2_75057 = ({ const Value t171523 = st4_75018; ({ const Value t171524[] = {get(o_75048, NM(18), SITE(112650)), Value(std::floor((num(get(o_75048, NM(887), SITE(112651))) * 4.0))), Value(double(i32(num(get(o_75048, NM(327), SITE(112652)))) & i32(1.0))), dress7_75056}; invoke(t171523, NM(221), SITE(112653), t171524, uint32_t(4)); }); }); double T4_75058 = ({ Value t171525 = get(o_75048, NM(401), SITE(112654)); (num(t171525) * ((r_75037 < 2.0) ? 1.05 : 1.0)); }); double half5_75059 = ((T4_75058 * 0.5) / num(get(q2_75057, NM(148), SITE(112655)))); Value lb_75060 = ({ const Value t171526[] = {p_75050, lat2_75053}; call(G.bow2_2864, undefined, t171526, uint32_t(2)); }); Value x_75061 = ({ Value t171527 = get(p_75050, NM(0), SITE(112656)); add(t171527, Value((num(get(p_75050, NM(99), SITE(112657))) * num(lb_75060)))); }); Value zq_75062 = ({ Value t171528 = get(p_75050, NM(74), SITE(112658)); add(t171528, Value((num(get(p_75050, NM(86), SITE(112659))) * num(lb_75060)))); }); double y02_75063 = (({ double t171529 = (num(h4_75055) - num(get(out7_75011, NM(33), SITE(112660)))); (t171529 - ((T4_75058 * 0.06) / num(get(q2_75057, NM(148), SITE(112661))))); }) - 0.15); double y12_75064 = (y02_75063 + (T4_75058 / num(get(q2_75057, NM(148), SITE(112662))))); double fl_75065 = (less(({ const Value t171530[] = {get(w_75017, NM(72), SITE(112663)), Value(35.0), Value(i_75042), Value(r_75037)}; call(G.hash_29, undefined, t171530, uint32_t(4)); }), Value(0.5), 0) ? 1.0 : (-1.0));
if (less(get(out7_75011, NM(2948), SITE(112664)), Value(1400.0), 1)) {
break;
}
(void)({ const Value t171532 = add(({ const Value t171531 = get(out7_75011, NM(2948), SITE(112665)); truthy(t171531) ? t171531 : Value(0.0); }), Value(1.0)); set(out7_75011, NM(2948), t171532, SITE(112666)); t171532; });
Value a2_75066 = listed({Value((num(x_75061) - (num(get(p_75050, NM(99), SITE(112667))) * half5_75059))), Value(y02_75063), Value((num(zq_75062) - (num(get(p_75050, NM(86), SITE(112668))) * half5_75059)))}); Value b_75067 = listed({add(x_75061, Value((num(get(p_75050, NM(99), SITE(112669))) * half5_75059))), Value(y02_75063), add(zq_75062, Value((num(get(p_75050, NM(86), SITE(112670))) * half5_75059)))}); Value u0_75068 = add(get(q2_75057, NM(818), SITE(112671)), Value(((fl_75065 > 0.0) ? 0.001 : 0.124))); Value u1_75069 = add(get(q2_75057, NM(818), SITE(112672)), Value(((fl_75065 > 0.0) ? 0.124 : 0.001))); Value v0_75070 = add(get(q2_75057, NM(141), SITE(112673)), Value(0.124)); Value v1_75071 = add(get(q2_75057, NM(141), SITE(112674)), Value(0.001));
(void)({ const Value t171533 = all6_75019; ({ const Value t171534[] = {listed({X_75049, ({ Arr* t171535 = array(24); spread(t171535, a2_75066); t171535->push(u0_75068); t171535->push(v0_75070); spread(t171535, b_75067); t171535->push(u1_75069); t171535->push(v0_75070); t171535->push(element(b_75067, 0.0)); t171535->push(Value(y12_75064)); t171535->push(element(b_75067, 2.0)); t171535->push(u1_75069); t171535->push(v1_75071); spread(t171535, a2_75066); t171535->push(u0_75068); t171535->push(v0_75070); t171535->push(element(b_75067, 0.0)); t171535->push(Value(y12_75064)); t171535->push(element(b_75067, 2.0)); t171535->push(u1_75069); t171535->push(v1_75071); t171535->push(element(a2_75066, 0.0)); t171535->push(Value(y12_75064)); t171535->push(element(a2_75066, 2.0)); t171535->push(u0_75068); t171535->push(v1_75071); Value{t171535}; })})}; invoke(t171533, NM(5), SITE(112675), t171534, uint32_t(1)); }); });
if (((r_75037 < 3.0) && !truthy(get(self, NM(291), SITE(112676))))) {
{
double o1_75076 = std::fabs(num(lat2_75053)); double g1_75077 = (num(({ const Value t171536[] = {Value((({ Value t171541 = ({ const Value t171537 = self; ({ const Value t171538[] = {p_75050, side7_75036, Value((o1_75076 + 3.0)), X_75049}; invoke(t171537, NM(1172), SITE(112677), t171538, uint32_t(4)); }); }); (num(t171541) - num(({ const Value t171539 = self; ({ const Value t171540[] = {p_75050, side7_75036, Value(Jmax((o1_75076 - 3.0), 0.1)), X_75049}; invoke(t171539, NM(1172), SITE(112678), t171540, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.7)), Value(0.7)}; call(G.clamp_25, undefined, t171536, uint32_t(3)); })) * num(side7_75036)); Value g2_75078 = ({ const Value t171542[] = {Value((({ Value t171547 = ({ const Value t171543 = w_75017; ({ const Value t171544[] = {add(X_75049, Value(6.0))}; invoke(t171543, NM(338), SITE(112679), t171544, uint32_t(1)); }); }); (num(t171547) - num(({ const Value t171545 = w_75017; ({ const Value t171546[] = {Value((num(X_75049) - 6.0))}; invoke(t171545, NM(338), SITE(112680), t171546, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp_25, undefined, t171542, uint32_t(3)); }); double gx_75079 = ({ double t171548 = (num(get(p_75050, NM(99), SITE(112681))) * g1_75077); (t171548 + (num(get(p_75050, NM(86), SITE(112682))) * num(g2_75078))); }); double gz_75080 = ({ double t171549 = (num(get(p_75050, NM(86), SITE(112683))) * g1_75077); (t171549 - (num(get(p_75050, NM(99), SITE(112684))) * num(g2_75078))); }); double y_75081 = (num(h4_75055) - num(get(out7_75011, NM(33), SITE(112685)))); Value V3_75082 = ({ const Value t171551 = out7_75011; Value t171550 = get(t171551, NM(2934), SITE(112686)); if (!truthy(t171550)) { t171550 = Value(array()); set(t171551, NM(2934), t171550, SITE(112687)); } t171550; });
for (Walk t171552(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t171552.next();) { const Value t171553 = listOf(t171552.now()); Value m3_75083 = element(t171553, 0.0); Value t_75084 = element(t171553, 1.0);
(void)({ const Value t171554 = V3_75082; ({ const Value t171555[] = {x_75061, Value(y_75081), zq_75062, (less(m3_75083, Value(0.0), 0) ? u0_75068 : u1_75069), (truthy(t_75084) ? v1_75071 : v0_75070), Value((num(m3_75083) * half5_75059)), Value(({ double t171556 = (num(t_75084) * T4_75058); (t171556 / num(get(q2_75057, NM(148), SITE(112688)))); })), Value(gx_75079), Value(gz_75080)}; invoke(t171554, NM(5), SITE(112689), t171555, uint32_t(9)); }); });
}
}
}
}
} }
} }
}
} }
}
return undefined;
}
// paint4 100789
Value f12515(Value at11_75189, Value draw4_75190, Value st4_75182, Value opt_75180, Value f3_75177, Value i_75174, Value old2_75179) { 
Value c2_75191 = ({ const Value t172046 = st4_75182; ({ const Value t172047[] = {({ Obj* t172048 = object(5); copyInto(t172048, at11_75189); copyInto(t172048, opt_75180); t172048->put(NM(107), Value((num(get(at11_75189, NM(107), SITE(113318))) * num(f3_75177)))); t172048->put(NM(929), Value(f12514(get(at11_75189, NM(929), SITE(113319)), f3_75177))); t172048->put(NM(969), ({ const Value t172049 = get(at11_75189, NM(969), SITE(113320)); !truthy(t172049) ? t172049 : Value(f12514(get(at11_75189, NM(969), SITE(113321)), f3_75177)); })); Value{t172048}; }), draw4_75190}; invoke(t172046, NM(229), SITE(113322), t172047, uint32_t(2)); }); });
if (truthy(c2_75191)) {
{
(void)({ const Value t172050 = get(c2_75191, NM(204), SITE(113323)); set(i_75174, NM(204), t172050, SITE(113324)); t172050; });
(void)({ const Value t172051 = get(st4_75182, NM(180), SITE(113325)); set(c2_75191, NM(180), t172051, SITE(113326)); t172051; });
}
} else {
(void)({ const bool t172052 = true; set(i_75174, NM(1660), Value(t172052), SITE(113327)); t172052; });
}
if (truthy(old2_75179)) {
(void)({ const Value t172053 = old2_75179; invoke(t172053, NM(445), SITE(113328), nullptr, uint32_t(0)); });
}
return c2_75191;
}
Value w12515(const Call& c) { (void)c; const Value st4_75182 = c.fn->held_()[0]; const Value opt_75180 = c.fn->held_()[1]; const Value f3_75177 = c.fn->held_()[2]; const Value i_75174 = c.fn->held_()[3]; const Value old2_75179 = c.fn->held_()[4]; return Value(f12515(c[0], c[1], st4_75182, opt_75180, f3_75177, i_75174, old2_75179)); }
// at11 101090
Value w12558(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double X_75502 = num(c.fn->held_()[0]); const Value i_75485 = c.fn->held_()[1]; const double ca_75492 = num(c.fn->held_()[2]); const Value out7_75486 = c.fn->held_()[3]; const Value o_75504 = c.fn->held_()[4]; const double sa_75493 = num(c.fn->held_()[5]);  Value x_75511 = c[0]; 
Value q2_75512 = ({ const Value t172433 = self; ({ const Value t172434[] = {Value((X_75502 - ((num(get(i_75485, NM(77), SITE(113721))) * num(x_75511)) * ca_75492))), out7_75486}; invoke(t172433, NM(199), SITE(113722), t172434, uint32_t(2)); }); }); Value l_75513 = ({ const Value t172435[] = {q2_75512, add(o_75504, Value((num(x_75511) * sa_75493)))}; call(G.bow2_2864, undefined, t172435, uint32_t(2)); });
return listed({({ Value t172436 = get(q2_75512, NM(0), SITE(113723)); add(t172436, Value((num(get(q2_75512, NM(99), SITE(113724))) * num(l_75513)))); }), Value(({ Value t172437 = get(q2_75512, NM(176), SITE(113725)); (num(t172437) - num(get(out7_75486, NM(33), SITE(113726)))); })), ({ Value t172438 = get(q2_75512, NM(74), SITE(113727)); add(t172438, Value((num(get(q2_75512, NM(86), SITE(113728))) * num(l_75513)))); })});
}
// norm 102680
Value w12645(const Call& c) { (void)c;     Value v_75913 = c[0]; 
double g_75914 = num(({ const Value t173409 = ({ const Value t173407 = global(NM(39), SITE(114647)); ({ Arr* t173408 = array(1); spread(t173408, v_75913); const Value t173408r = invoke(t173407, NM(1650), SITE(114648), t173408->a, uint32_t(t173408->n)); keep(t173408); t173408r; }); }); truthy(t173409) ? t173409 : Value(1.0); }));
return ({ const Value t173410 = v_75913; ({ const Value t173411[] = {Value(function(w12646, "", 1, {Value(g_75914)}, 2))}; invoke(t173410, NM(41), SITE(114649), t173411, uint32_t(1)); }); });
}
// pan 102720
Value w12659(const Call& c) { Globals& G = *now_; (void)c;     Value y02_75970 = c[0]; Value w0_75971 = c[1]; Value y12_75972 = c[2]; Value w1_75973 = c[3]; Value t173468 = c[4]; if (t173468.undef()) t173468 = Value(4.0); Value r_75974 = t173468; Value t173469 = c[5]; if (t173469.undef()) t173469 = Value(0.0); Value b0_75975 = t173469; Value t173470 = c[6]; if (t173470.undef()) t173470 = Value(0.0); Value b1_75976 = t173470; 
double l_75977 = ({ double t173471 = (num(w1_75973) - num(w0_75971)); Jhypot(t173471, (num(y12_75972) - num(y02_75970))); }); double k_75978 = (Jmin(num(r_75974), (l_75977 / 2.0)) / l_75977); Value X_75980 = f12660(w0_75971, w1_75973, k_75978); Value Y_75981 = f12660(y02_75970, y12_75972, k_75978); Value U2_75982 = f12660(w1_75973, w0_75971, k_75978); Value V3_75983 = f12660(y12_75972, y02_75970, k_75978); Value p_75984 = ({ const Value t173472[] = {Value((num(w0_75971) - num(r_75974)))}; call(G.N4_3159, undefined, t173472, uint32_t(1)); }); Value q2_75985 = ({ const Value t173473[] = {Value((num(w1_75973) - num(r_75974)))}; call(G.N4_3159, undefined, t173473, uint32_t(1)); });
return glue({TX(2295), Value((-num(p_75984))), TX(25), y02_75970, TX(2314), ({ const Value t173474[] = {add(y02_75970, Value((2.0 * num(b0_75975))))}; call(G.N4_3159, undefined, t173474, uint32_t(1)); }), TX(183), p_75984, TX(25), y02_75970, TX(8002), w0_75971, TX(25), y02_75970, TX(183), X_75980, TX(25), Y_75981, TX(2296), U2_75982, TX(25), V3_75983, TX(8002), w1_75973, TX(25), y12_75972, TX(183), q2_75985, TX(25), y12_75972, TX(2314), ({ const Value t173475[] = {add(y12_75972, Value((2.0 * num(b1_75976))))}; call(G.N4_3159, undefined, t173475, uint32_t(1)); }), TX(183), Value((-num(q2_75985))), TX(25), y12_75972, TX(8002), Value((-num(w1_75973))), TX(25), y12_75972, TX(183), Value((-num(U2_75982))), TX(25), V3_75983, TX(2296), Value((-num(X_75980))), TX(25), Y_75981, TX(8002), Value((-num(w0_75971))), TX(25), y02_75970, TX(183), Value((-num(p_75984))), TX(25), y02_75970, TX(2297)});
}
// function 102746
Value w12666(const Call& c) { (void)c;     Value q2_76009 = c[0]; 
return ({ const Value t173549 = q2_76009; ({ const Value t173550[] = {TX(25)}; invoke(t173549, NM(42), SITE(114685), t173550, uint32_t(1)); }); });
}
// seat 102777
Value w12669(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76015 = c[0]; Value x_76016 = c[1]; Value y_76017 = c[2]; Value t173560 = c[3]; if (t173560.undef()) t173560 = Value(1.0); Value s2_76018 = t173560; Value t173561 = c[4]; if (t173561.undef()) t173561 = Value(0.45); Value a2_76019 = t173561; 
return ({ const Value t173562 = P14_76015; ({ const Value t173563[] = {({ const Value t173564[] = {listed({Value((num(x_76016) - (11.0 * num(s2_76018)))), Value((num(y_76017) - (14.0 * num(s2_76018)))), Value(3.0)}), listed({add(x_76016, Value((11.0 * num(s2_76018)))), Value((num(y_76017) - (14.0 * num(s2_76018)))), Value(3.0)}), listed({add(x_76016, Value((9.0 * num(s2_76018)))), add(y_76017, Value((7.0 * num(s2_76018)))), Value(5.0)}), listed({Value((num(x_76016) - (9.0 * num(s2_76018)))), add(y_76017, Value((7.0 * num(s2_76018)))), Value(5.0)})}; call(G.pp_3161, undefined, t173564, uint32_t(4)); }), listed({Value(14.0), Value(18.0), Value(21.0)}), a2_76019}; invoke(t173562, NM(169), SITE(114697), t173563, uint32_t(3)); }); });
}
// nose 103593
Value w12728(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76174 = c[0]; 
Value d_76175 = ({ const Value t174182[] = {Value(68.0), Value(58.0), Value(102.0), Value(60.0), Value(4.0), Value(0.0), Value(0.6)}; call(G.pan_3164, undefined, t174182, uint32_t(7)); });
(void)({ const Value t174183 = P14_76174; ({ const Value t174184[] = {d_76175, TX(1407)}; invoke(t174183, NM(154), SITE(114884), t174184, uint32_t(2)); }); });
(void)({ const Value t174185 = P14_76174; ({ const Value t174186[] = {d_76175, Value(68.0), Value(102.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t174185, NM(192), SITE(114885), t174186, uint32_t(4)); }); });
(void)({ const Value t174187[] = {P14_76174, ({ const Value t174188[] = {Value(71.0), Value(54.0), Value(99.0), Value(56.0), Value(3.0)}; call(G.pan_3164, undefined, t174188, uint32_t(5)); }), Value(71.0), Value(99.0)}; call(G.hole2_3187, undefined, t174187, uint32_t(4)); });
for (Walk t174189(listed({Value(80.5), Value(89.5)})); t174189.next();) { Value y_76176 = t174189.now();
(void)({ const Value t174190 = P14_76174; ({ const Value t174191[] = {glue({TX(8066), y_76176, TX(8067), y_76176}), Value(2.0), TX(1407), Value(0.9)}; invoke(t174190, NM(156), SITE(114886), t174191, uint32_t(4)); }); });
}
{ double x_76177 = 9.0;
for (; (x_76177 < 54.0); (void)(x_76177 = (x_76177 + 9.0))) {
(void)({ const Value t174193 = P14_76174; ({ const Value t174194[] = {glue({TX(2295), Value(x_76177), TX(8068), Value(x_76177), TX(8069)}), Value(0.7), TX(2318), Value(0.8)}; invoke(t174193, NM(1709), SITE(114887), t174194, uint32_t(4)); }); });
} }
(void)({ Value t174196 = ({ const Value t174195[] = {Value(62.0), Value(82.0), Value(88.0), Value(101.0), Value(3.0)}; call(G.bx_3162, undefined, t174195, uint32_t(5)); }); f4036(P14_76174, t174196, Value(82.0), Value(101.0), Value(74.0), Value(91.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t174197 = P14_76174; ({ const Value t174198[] = {TX(1711), ({ const Value t174199[] = {listed({Value(62.0), Value(72.0), Value(2.0)}), listed({Value(90.0), Value(72.0), Value(3.0)}), listed({Value(93.0), Value(101.0), Value(4.0)}), listed({Value(89.4), Value(101.0), Value(1.0)}), listed({Value(89.0), Value(81.0), Value(1.0)}), listed({Value(62.0), Value(81.0), Value(1.0)})}; call(G.pp_3161, undefined, t174199, uint32_t(6)); })}; invoke(t174197, NM(217), SITE(114888), t174198, uint32_t(2)); }); });
(void)({ const Value t174200 = P14_76174; ({ const Value t174201[] = {({ const Value t174202[] = {Value(48.0), Value(48.0), Value(60.0), Value(55.0), Value(2.0)}; call(G.bx_3162, undefined, t174202, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t174200, NM(169), SITE(114889), t174201, uint32_t(3)); }); });
(void)({ const Value t174203 = P14_76174; ({ const Value t174204[] = {Value(0.0), Value(55.0), Value(30.5), Value(14.0)}; invoke(t174203, NM(542), SITE(114890), t174204, uint32_t(4)); }); });
return undefined;
}
// function 104599
Value w12803(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76341 = c.fn->held_()[0];   
return ({ const Value t175452 = P14_76341; ({ const Value t175453[] = {({ const Value t175454[] = {Value((-60.0)), Value(262.0), Value(60.0), Value(282.0), Value(3.0)}; call(G.bx_3162, undefined, t175454, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t175452, NM(154), SITE(115230), t175453, uint32_t(2)); }); });
}
// back 104766
Value w12817(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76362 = c[0]; 
(void)({ const Value t175604[] = {P14_76362, ({ const Value t175605[] = {G.KTRU_3236}; call(G.shell2_3167, undefined, t175605, uint32_t(1)); }), Value(function(w12818, "", 0, {P14_76362}, 2))}; call(G.inside7_3169, undefined, t175604, uint32_t(3)); });
(void)({ const Value t175606[] = {P14_76362, ({ const Value t175607[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan_3164, undefined, t175607, uint32_t(5)); }), Value(116.0), Value(158.0), Value(1.8)}; call(G.one5_3205, undefined, t175606, uint32_t(5)); });
(void)({ const Value t175608[] = {P14_76362, ({ const Value t175609[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan_3164, undefined, t175609, uint32_t(5)); }), Value(function(w12819, "", 0, {P14_76362}, 2))}; call(G.inside7_3169, undefined, t175608, uint32_t(3)); });
(void)({ const Value t175610 = P14_76362; ({ const Value t175611[] = {TX(8144), Value(2.6), TX(2304), Value(1.0)}; invoke(t175610, NM(156), SITE(115270), t175611, uint32_t(4)); }); });
for (Walk t175612(listed({Value(20.0), Value(40.0)})); t175612.next();) { Value x_76364 = t175612.now();
(void)({ const Value t175613 = P14_76362; ({ const Value t175614[] = {glue({TX(2295), x_76364, TX(8043), x_76364, TX(8145)}), Value(1.8), TX(2304), Value(1.0)}; invoke(t175613, NM(1709), SITE(115271), t175614, uint32_t(4)); }); });
}
Value g_76363 = ({ const Value t175615[] = {Value((-73.0)), Value(60.0), Value(73.0), Value(98.0), Value(1.5)}; call(G.bx_3162, undefined, t175615, uint32_t(5)); });
(void)({ const Value t175616 = P14_76362; ({ const Value t175617[] = {g_76363}; invoke(t175616, NM(154), SITE(115272), t175617, uint32_t(1)); }); });
(void)({ const Value t175618 = P14_76362; ({ const Value t175619[] = {g_76363, Value(60.0), Value(98.0), listed({listed({Value(0.0), G.SH_3170, Value(0.3)}), listed({Value(0.5), G.SH_3170, Value(0.06)}), listed({Value(0.92), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t175618, NM(192), SITE(115273), t175619, uint32_t(4)); }); });
(void)({ const Value t175620 = P14_76362; ({ const Value t175621[] = {g_76363, Value(0.7), TX(2299), Value(0.8)}; invoke(t175620, NM(156), SITE(115274), t175621, uint32_t(4)); }); });
for (Walk t175622(listed({Value(70.0), Value(79.0), Value(88.0)})); t175622.next();) { Value y_76365 = t175622.now();
(void)({ const Value t175623 = P14_76362; ({ const Value t175624[] = {glue({TX(8118), y_76365, TX(8119), y_76365}), Value(0.7), TX(2299), Value(0.5)}; invoke(t175623, NM(156), SITE(115275), t175624, uint32_t(4)); }); });
}
(void)({ const Value t175625 = P14_76362; ({ const Value t175626[] = {({ const Value t175627[] = {Value(66.0), Value(88.0), Value(71.0), Value(95.0), Value(1.0)}; call(G.bx_3162, undefined, t175627, uint32_t(5)); }), TX(2304)}; invoke(t175625, NM(169), SITE(115276), t175626, uint32_t(2)); }); });
for (Walk t175628(listed({Value(30.0)})); t175628.next();) { Value x_76366 = t175628.now();
(void)({ const Value t175629 = P14_76362; ({ const Value t175630[] = {({ const Value t175631[] = {Value((num(x_76366) - 3.0)), Value(58.0), add(x_76366, Value(3.0)), Value(63.0), Value(1.0)}; call(G.bx_3162, undefined, t175631, uint32_t(5)); }), TX(2304)}; invoke(t175629, NM(169), SITE(115277), t175630, uint32_t(2)); }); });
}
(void)({ const Value t175632 = P14_76362; ({ const Value t175633[] = {({ const Value t175634[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx_3162, undefined, t175634, uint32_t(5)); }), TX(2304)}; invoke(t175632, NM(154), SITE(115278), t175633, uint32_t(2)); }); });
(void)({ const Value t175635 = P14_76362; ({ const Value t175636[] = {({ const Value t175637[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx_3162, undefined, t175637, uint32_t(5)); }), Value(34.0), Value(59.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t175635, NM(192), SITE(115279), t175636, uint32_t(4)); }); });
(void)({ const Value t175638[] = {P14_76362, listed({listed({Value(44.0), Value(44.0)}), listed({Value(69.0), Value(44.0)}), listed({Value(69.0), Value(54.0)}), listed({Value(44.0), Value(54.0)})}), TX(8146), Value(false), Value(1.0), TX(2304)}; call(G.lam_5878, undefined, t175638, uint32_t(6)); });
(void)({ const Value t175639[] = {P14_76362, Value(47.0)}; call(G.keip_3233, undefined, t175639, uint32_t(2)); });
(void)({ const Value t175640[] = {P14_76362, Value((-34.0)), Value(31.0), Value(2.2)}; call(G.pipe2_3177, undefined, t175640, uint32_t(4)); });
return undefined;
}
// nose 105314
Value w12855(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76449 = c[0]; 
(void)f4072(P14_76449, made(SHAPE(1869), {Value(125.0), Value(38.0), Value(380.0), Value(0.0), listed({Value(214.0), Value(110.0), Value(300.0), Value(106.0), Value(9.0), Value((-1.5)), Value(1.5)}), listed({Value(112.0), Value(188.0), Value(78.0), Value(88.0), Value(5.0)}), listed({Value(38.0), Value(104.0), TX(1430)}), Value(function(w12856, "lamps", 1, {}, 0)), Value(1.0)}));
(void)({ const Value t176005 = P14_76449; ({ const Value t176006[] = {TX(8166), Value(0.7), TX(2299), Value(0.6)}; invoke(t176005, NM(1709), SITE(115381), t176006, uint32_t(4)); }); });
(void)({ const Value t176007 = P14_76449; ({ const Value t176008[] = {TX(8167), Value(0.7), TX(2299), Value(0.6)}; invoke(t176007, NM(156), SITE(115382), t176008, uint32_t(4)); }); });
(void)({ const Value t176009 = P14_76449; ({ const Value t176010[] = {({ const Value t176011[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan_3164, undefined, t176011, uint32_t(7)); }), Value(314.0), Value(368.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.4), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t176009, NM(192), SITE(115383), t176010, uint32_t(4)); }); });
(void)({ const Value t176012 = P14_76449; ({ const Value t176013[] = {({ const Value t176014[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan_3164, undefined, t176014, uint32_t(7)); }), Value(0.5), TX(2299), Value(0.5)}; invoke(t176012, NM(156), SITE(115384), t176013, uint32_t(4)); }); });
for (Walk t176015(listed({Value(82.0), Value(100.0)})); t176015.next();) { Value x_76451 = t176015.now();
(void)({ const Value t176016 = P14_76449; ({ const Value t176017[] = {({ const Value t176018[] = {Value((num(x_76451) - 5.0)), Value(370.0), add(x_76451, Value(5.0)), Value(374.0), Value(1.4)}; call(G.bx_3162, undefined, t176018, uint32_t(5)); }), TX(1410)}; invoke(t176016, NM(169), SITE(115385), t176017, uint32_t(2)); }); });
}
(void)({ const Value t176019 = P14_76449; ({ const Value t176020[] = {({ const Value t176021[] = {Value(26.0), Value(340.0), Value(46.0), Value(350.0), Value(4.0)}; call(G.bx_3162, undefined, t176021, uint32_t(5)); }), TX(1408), Value(0.6)}; invoke(t176019, NM(169), SITE(115386), t176020, uint32_t(3)); }); });
(void)({ const Value t176022 = P14_76449; ({ const Value t176023[] = {({ const Value t176024[] = {Value(28.0), Value(342.0), Value(44.0), Value(348.0), Value(3.0)}; call(G.bx_3162, undefined, t176024, uint32_t(5)); }), TX(1591), Value(0.7)}; invoke(t176022, NM(169), SITE(115387), t176023, uint32_t(3)); }); });
for (Walk t176025(listed({Value(52.0), Value(82.0)})); t176025.next();) { Value y_76452 = t176025.now();
(void)({ const Value t176026 = P14_76449; ({ const Value t176027[] = {({ const Value t176028[] = {Value(119.0), y_76452, Value(125.0), add(y_76452, Value(5.0)), Value(1.0)}; call(G.bx_3162, undefined, t176028, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t176026, NM(169), SITE(115388), t176027, uint32_t(3)); }); });
}
return undefined;
}
// function 107737
Value w13045(const Call& c) { Globals& G = *now_; (void)c;   const Value t_76931 = c.fn->held_()[0];   
Value shut3_76932 = ({ const Value t178809 = regex(TX(8337), ""); ({ const Value t178810[] = {t_76931}; invoke(t178809, NM(186), SITE(116283), t178810, uint32_t(1)); }); });
return f4092(({ const Value t178811[] = {({ const Value t178812 = t_76931; ({ const Value t178813[] = {regex(TX(8337), ""), TX(26)}; invoke(t178812, NM(1497), SITE(116284), t178813, uint32_t(2)); }); })}; call(G.pts2_3290, undefined, t178811, uint32_t(1)); }), shut3_76932);
}
// dash 108056
Value w13064(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77020 = c[0]; 
(void)({ const Value t179458 = P14_77020; ({ const Value t179459[] = {({ const Value t179460[] = {TX(8498)}; call(G.s_3291, undefined, t179460, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t179458, NM(154), SITE(116505), t179459, uint32_t(2)); }); });
(void)({ const Value t179461 = P14_77020; ({ const Value t179462[] = {({ const Value t179463[] = {TX(8499)}; call(G.s_3291, undefined, t179463, uint32_t(1)); }), Value((-33.0)), Value((-19.6)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t179461, NM(192), SITE(116506), t179462, uint32_t(4)); }); });
(void)({ const Value t179464 = P14_77020; ({ const Value t179465[] = {({ const Value t179466[] = {TX(8500)}; call(G.s_3291, undefined, t179466, uint32_t(1)); }), TX(2336)}; invoke(t179464, NM(154), SITE(116507), t179465, uint32_t(2)); }); });
(void)({ const Value t179467 = P14_77020; ({ const Value t179468[] = {({ const Value t179469[] = {TX(8500)}; call(G.s_3291, undefined, t179469, uint32_t(1)); }), Value((-42.0)), Value((-32.0)), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.7), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t179467, NM(192), SITE(116508), t179468, uint32_t(4)); }); });
(void)({ const Value t179470 = P14_77020; ({ const Value t179471[] = {({ const Value t179472[] = {TX(8501)}; call(G.s_3291, undefined, t179472, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.7)}; invoke(t179470, NM(156), SITE(116509), t179471, uint32_t(4)); }); });
(void)({ const Value t179473 = P14_77020; ({ const Value t179474[] = {({ const Value t179475[] = {TX(8502)}; call(G.s_3291, undefined, t179475, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t179473, NM(156), SITE(116510), t179474, uint32_t(4)); }); });
(void)({ const Value t179476 = P14_77020; ({ const Value t179477[] = {({ const Value t179478[] = {TX(8503)}; call(G.s_3291, undefined, t179478, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t179476, NM(154), SITE(116511), t179477, uint32_t(2)); }); });
(void)({ const Value t179479 = P14_77020; ({ const Value t179480[] = {({ const Value t179481[] = {TX(8504)}; call(G.s_3291, undefined, t179481, uint32_t(1)); }), TX(1408)}; invoke(t179479, NM(154), SITE(116512), t179480, uint32_t(2)); }); });
{ double y_77022 = (-23.4);
for (; (y_77022 > (-36.0)); (void)(y_77022 = (y_77022 - 2.1))) {
(void)({ const Value t179483 = P14_77020; ({ const Value t179484[] = {glue({TX(8505), Value(y_77022), TX(2296), Value((45.0 + (((-23.0) - y_77022) * 0.24))), TX(25), Value((y_77022 - 0.3))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t179483, NM(156), SITE(116513), t179484, uint32_t(4)); }); });
} }
(void)({ const Value t179485 = P14_77020; ({ const Value t179486[] = {({ const Value t179487[] = {TX(8506)}; call(G.s_3291, undefined, t179487, uint32_t(1)); }), listed({Value(84.0), Value(89.0), Value(94.0)})}; invoke(t179485, NM(154), SITE(116514), t179486, uint32_t(2)); }); });
(void)({ const Value t179488 = P14_77020; ({ const Value t179489[] = {({ const Value t179490[] = {TX(8507)}; call(G.s_3291, undefined, t179490, uint32_t(1)); }), TX(1408)}; invoke(t179488, NM(154), SITE(116515), t179489, uint32_t(2)); }); });
{ double q2_77023 = 0.0;
for (; (q2_77023 < 4.0); (q2_77023 = (q2_77023 + 1.0))) {
(void)({ const Value t179492 = P14_77020; ({ const Value t179493[] = {glue({TX(2295), Value((69.8 - (q2_77023 * 0.7))), TX(25), Value(((-40.0) - (q2_77023 * 1.9))), TX(2296), Value((76.0 - (q2_77023 * 1.5))), TX(25), Value(((-40.4) - (q2_77023 * 1.9)))}), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t179492, NM(156), SITE(116516), t179493, uint32_t(4)); }); });
} }
(void)({ const Value t179494 = P14_77020; ({ const Value t179495[] = {({ const Value t179496[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring3_3294, undefined, t179496, uint32_t(3)); }), TX(1408)}; invoke(t179494, NM(154), SITE(116517), t179495, uint32_t(2)); }); });
(void)({ const Value t179497 = P14_77020; ({ const Value t179498[] = {({ const Value t179499[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring3_3294, undefined, t179499, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.8)}; invoke(t179497, NM(156), SITE(116518), t179498, uint32_t(4)); }); });
(void)({ const Value t179500 = P14_77020; ({ const Value t179501[] = {({ const Value t179502[] = {Value(62.8), Value((-44.6)), Value(1.8)}; call(G.ring3_3294, undefined, t179502, uint32_t(3)); }), TX(1408)}; invoke(t179500, NM(154), SITE(116519), t179501, uint32_t(2)); }); });
Value H5_77021 = ({ const Value t179503[] = {TX(8508)}; call(G.m_3292, undefined, t179503, uint32_t(1)); });
(void)({ const Value t179504 = P14_77020; ({ const Value t179505[] = {H5_77021, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t179504, NM(154), SITE(116520), t179505, uint32_t(2)); }); });
(void)({ const Value t179506 = P14_77020; ({ const Value t179507[] = {({ const Value t179508[] = {TX(8509)}; call(G.s_3291, undefined, t179508, uint32_t(1)); }), Value(0.9), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t179506, NM(156), SITE(116521), t179507, uint32_t(4)); }); });
(void)({ const Value t179509 = P14_77020; ({ const Value t179510[] = {({ const Value t179511[] = {TX(8510)}; call(G.s_3291, undefined, t179511, uint32_t(1)); }), Value(0.25), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t179509, NM(1709), SITE(116522), t179510, uint32_t(4)); }); });
(void)({ const Value t179512 = P14_77020; ({ const Value t179513[] = {({ const Value t179514[] = {TX(8511)}; call(G.s_3291, undefined, t179514, uint32_t(1)); }), TX(1408)}; invoke(t179512, NM(169), SITE(116523), t179513, uint32_t(2)); }); });
(void)({ const Value t179515 = P14_77020; ({ const Value t179516[] = {({ const Value t179517[] = {TX(8512)}; call(G.s_3291, undefined, t179517, uint32_t(1)); }), listed({Value(16.0), Value(26.0), Value(32.0)})}; invoke(t179515, NM(169), SITE(116524), t179516, uint32_t(2)); }); });
(void)({ const Value t179518 = P14_77020; ({ const Value t179519[] = {({ const Value t179520[] = {Value(0.0), Value((-24.8)), Value(12.2)}; call(G.ring3_3294, undefined, t179520, uint32_t(3)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t179518, NM(154), SITE(116525), t179519, uint32_t(2)); }); });
(void)({ const Value t179521 = P14_77020; ({ const Value t179522[] = {({ const Value t179523[] = {Value(0.0), Value((-24.8)), Value(11.8)}; call(G.ring3_3294, undefined, t179523, uint32_t(3)); }), Value(0.6), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t179521, NM(156), SITE(116526), t179522, uint32_t(4)); }); });
(void)({ const Value t179524 = P14_77020; ({ const Value t179525[] = {({ const Value t179526[] = {Value(0.0), Value((-24.8)), Value(10.2)}; call(G.ring3_3294, undefined, t179526, uint32_t(3)); }), TX(1408)}; invoke(t179524, NM(154), SITE(116527), t179525, uint32_t(2)); }); });
(void)({ const Value t179527 = P14_77020; ({ const Value t179528[] = {({ const Value t179529[] = {TX(8513)}; call(G.s_3291, undefined, t179529, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t179527, NM(154), SITE(116528), t179528, uint32_t(2)); }); });
(void)({ const Value t179530 = P14_77020; ({ const Value t179531[] = {({ const Value t179532[] = {TX(8514)}; call(G.s_3291, undefined, t179532, uint32_t(1)); }), TX(1408)}; invoke(t179530, NM(154), SITE(116529), t179531, uint32_t(2)); }); });
{ double y_77024 = (-27.0);
for (; (y_77024 > (-36.6)); (void)(y_77024 = (y_77024 - 2.1))) {
(void)({ const Value t179534 = P14_77020; ({ const Value t179535[] = {glue({TX(8515), Value(y_77024), TX(8516), Value((y_77024 + 0.4))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t179534, NM(156), SITE(116530), t179535, uint32_t(4)); }); });
} }
(void)({ const Value t179536 = P14_77020; ({ const Value t179537[] = {({ const Value t179538[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box4_3295, undefined, t179538, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t179536, NM(154), SITE(116531), t179537, uint32_t(2)); }); });
(void)({ const Value t179539 = P14_77020; ({ const Value t179540[] = {({ const Value t179541[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box4_3295, undefined, t179541, uint32_t(5)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t179539, NM(156), SITE(116532), t179540, uint32_t(4)); }); });
for (Walk t179542(listed({Value((-42.6)), Value((-33.6))})); t179542.next();) { Value x_77025 = t179542.now();
{
(void)({ const Value t179543 = P14_77020; ({ const Value t179544[] = {({ const Value t179545[] = {x_77025, Value((-47.0)), Value(3.0)}; call(G.ring3_3294, undefined, t179545, uint32_t(3)); }), TX(1408)}; invoke(t179543, NM(154), SITE(116533), t179544, uint32_t(2)); }); });
(void)({ const Value t179546 = P14_77020; ({ const Value t179547[] = {({ const Value t179548[] = {x_77025, Value((-47.0)), Value(3.0)}; call(G.ring3_3294, undefined, t179548, uint32_t(3)); }), Value(0.45), TX(2336), Value(0.7)}; invoke(t179546, NM(156), SITE(116534), t179547, uint32_t(4)); }); });
}
}
(void)({ const Value t179549 = P14_77020; ({ const Value t179550[] = {({ const Value t179551[] = {TX(8517)}; call(G.s_3291, undefined, t179551, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t179549, NM(154), SITE(116535), t179550, uint32_t(2)); }); });
(void)({ const Value t179552 = P14_77020; ({ const Value t179553[] = {({ const Value t179554[] = {TX(8518)}; call(G.s_3291, undefined, t179554, uint32_t(1)); }), TX(1408)}; invoke(t179552, NM(154), SITE(116536), t179553, uint32_t(2)); }); });
(void)({ const Value t179555 = P14_77020; ({ const Value t179556[] = {({ const Value t179557[] = {TX(8519)}; call(G.s_3291, undefined, t179557, uint32_t(1)); }), TX(1408)}; invoke(t179555, NM(154), SITE(116537), t179556, uint32_t(2)); }); });
(void)({ const Value t179558 = P14_77020; ({ const Value t179559[] = {({ const Value t179560[] = {TX(8520)}; call(G.s_3291, undefined, t179560, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t179558, NM(154), SITE(116538), t179559, uint32_t(2)); }); });
return undefined;
}
// k 108622
Value f13080(Value q2_77153, Value x_77151) { Globals& G = *now_; 
return ({ const Value t180712[] = {Value((num(x_77151) * (0.94 + ((num(q2_77153) - 21.0) * 0.0019))))}; call(G.n2_3289, undefined, t180712, uint32_t(1)); });
}
// dash 113499
Value w13286(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78343 = c[0]; 
(void)({ const Value t190115 = P14_78343; ({ const Value t190116[] = {TX(10560), Value(1.6), TX(1408), Value(1.0)}; invoke(t190115, NM(156), SITE(120224), t190116, uint32_t(4)); }); });
(void)({ const Value t190117 = P14_78343; ({ const Value t190118[] = {TX(10561), Value(0.8), TX(2336), Value(0.95)}; invoke(t190117, NM(156), SITE(120225), t190118, uint32_t(4)); }); });
(void)({ const Value t190119 = P14_78343; ({ const Value t190120[] = {TX(10562), Value(0.8), TX(2336), Value(0.95)}; invoke(t190119, NM(156), SITE(120226), t190120, uint32_t(4)); }); });
(void)({ const Value t190121 = P14_78343; ({ const Value t190122[] = {TX(10563), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t190121, NM(154), SITE(120227), t190122, uint32_t(2)); }); });
(void)({ const Value t190123 = P14_78343; ({ const Value t190124[] = {TX(10564), Value((-26.0)), Value((-16.6)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(94.0), Value(97.0)}), Value(0.75)})})}; invoke(t190123, NM(192), SITE(120228), t190124, uint32_t(4)); }); });
(void)({ const Value t190125 = P14_78343; ({ const Value t190126[] = {({ const Value t190127[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box6_3371, undefined, t190127, uint32_t(5)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t190125, NM(154), SITE(120229), t190126, uint32_t(2)); }); });
(void)({ const Value t190128 = P14_78343; ({ const Value t190129[] = {({ const Value t190130[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box6_3371, undefined, t190130, uint32_t(5)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.8)}; invoke(t190128, NM(156), SITE(120230), t190129, uint32_t(4)); }); });
(void)({ const Value t190131[] = {P14_78343, Value((-36.0)), Value((-31.0)), Value(5.4), TX(2318)}; call(G.vent3_3396, undefined, t190131, uint32_t(5)); });
(void)({ const Value t190132 = P14_78343; ({ const Value t190133[] = {({ const Value t190134[] = {Value(29.6), Value((-27.4)), Value(6.4), Value(14.0), Value(0.8)}; call(G.box6_3371, undefined, t190134, uint32_t(5)); }), TX(1408)}; invoke(t190132, NM(154), SITE(120231), t190133, uint32_t(2)); }); });
(void)({ const Value t190135 = listed({listed({TX(22), Value(27.6)}), listed({TX(22), Value(29.2)}), listed({TX(1551), Value(30.8)}), listed({TX(1551), Value(32.4)})}); ({ const Value t190136[] = {Value(function(w13287, "", 2, {P14_78343}, 2))}; invoke(t190135, NM(12), SITE(120232), t190136, uint32_t(1)); }); });
(void)({ const Value t190137 = P14_78343; ({ const Value t190138[] = {({ const Value t190139[] = {Value(47.0), Value((-26.0)), Value(24.0), Value(6.4), Value(0.6)}; call(G.box6_3371, undefined, t190139, uint32_t(5)); }), TX(1408)}; invoke(t190137, NM(154), SITE(120233), t190138, uint32_t(2)); }); });
(void)({ const Value t190140 = P14_78343; ({ const Value t190141[] = {({ const Value t190142[] = {Value(47.0), Value((-25.6)), Value(11.0), Value(2.6), Value(0.3)}; call(G.box6_3371, undefined, t190142, uint32_t(5)); }), listed({Value(120.0), Value(126.0), Value(112.0)})}; invoke(t190140, NM(154), SITE(120234), t190141, uint32_t(2)); }); });
for (Walk t190143(listed({Value(37.8), Value(56.2)})); t190143.next();) { Value x_78348 = t190143.now();
(void)({ const Value t190144 = P14_78343; ({ const Value t190145[] = {({ const Value t190146[] = {x_78348, Value((-26.0)), Value(1.7)}; call(G.ell_3370, undefined, t190146, uint32_t(3)); }), TX(2336)}; invoke(t190144, NM(154), SITE(120235), t190145, uint32_t(2)); }); });
}
Value H5_78344 = TX(10565);
(void)({ const Value t190147 = P14_78343; ({ const Value t190148[] = {H5_78344, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t190147, NM(154), SITE(120236), t190148, uint32_t(2)); }); });
(void)({ const Value t190149 = P14_78343; ({ const Value t190150[] = {H5_78344, Value(0.5), TX(1408), Value(0.8)}; invoke(t190149, NM(156), SITE(120237), t190150, uint32_t(4)); }); });
(void)({ const Value t190151 = P14_78343; ({ const Value t190152[] = {TX(10566), listed({Value(17.0), Value(18.0), Value(19.0)})}; invoke(t190151, NM(154), SITE(120238), t190152, uint32_t(2)); }); });
(void)({ const Value t190153 = P14_78343; ({ const Value t190154[] = {TX(10567)}; invoke(t190153, NM(154), SITE(120239), t190154, uint32_t(1)); }); });
(void)({ const Value t190155 = P14_78343; ({ const Value t190156[] = {TX(10567), TX(1400), Value(0.6)}; invoke(t190155, NM(154), SITE(120240), t190156, uint32_t(3)); }); });
(void)({ const Value t190157 = P14_78343; ({ const Value t190158[] = {TX(10568), Value(1.4), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t190157, NM(156), SITE(120241), t190158, uint32_t(4)); }); });
(void)({ const Value t190159[] = {P14_78343, Value(51.0), Value(23.0), Value(24.0), Value(7.0)}; call(G.mirror7_3376, undefined, t190159, uint32_t(5)); });
return undefined;
}
// dash 114418
Value w13340(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78638 = c[0]; 
(void)({ const Value t191731[] = {P14_78638, TX(10899), Value((-28.0)), Value((-15.8))}; call(G.lid3_3414, undefined, t191731, uint32_t(4)); });
(void)({ const Value t191732 = P14_78638; ({ const Value t191733[] = {TX(10900), Value(0.5), TX(1408), Value(0.8)}; invoke(t191732, NM(156), SITE(120868), t191733, uint32_t(4)); }); });
(void)({ const Value t191734 = P14_78638; ({ const Value t191735[] = {TX(10901), Value(0.5), TX(1408), Value(0.7)}; invoke(t191734, NM(156), SITE(120869), t191735, uint32_t(4)); }); });
Value c2_78639 = TX(10902);
(void)({ const Value t191736 = P14_78638; ({ const Value t191737[] = {c2_78639, TX(1408)}; invoke(t191736, NM(154), SITE(120870), t191737, uint32_t(2)); }); });
(void)({ const Value t191738 = P14_78638; ({ const Value t191739[] = {c2_78639, Value((-41.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t191738, NM(192), SITE(120871), t191739, uint32_t(4)); }); });
(void)({ const Value t191740 = P14_78638; ({ const Value t191741[] = {c2_78639, Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t191740, NM(156), SITE(120872), t191741, uint32_t(4)); }); });
(void)({ const Value t191742 = P14_78638; ({ const Value t191743[] = {TX(10903), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t191742, NM(154), SITE(120873), t191743, uint32_t(2)); }); });
(void)({ const Value t191744 = P14_78638; ({ const Value t191745[] = {TX(10904), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t191744, NM(154), SITE(120874), t191745, uint32_t(2)); }); });
(void)({ const Value t191746 = P14_78638; ({ const Value t191747[] = {TX(10905), Value(0.5), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t191746, NM(156), SITE(120875), t191747, uint32_t(4)); }); });
(void)({ const Value t191748 = P14_78638; ({ const Value t191749[] = {({ const Value t191750[] = {Value((-58.0)), Value((-25.4)), Value(17.6), Value(9.4), Value(0.8)}; call(G.rr_3402, undefined, t191750, uint32_t(5)); }), TX(1408)}; invoke(t191748, NM(154), SITE(120876), t191749, uint32_t(2)); }); });
(void)({ const Value t191751 = P14_78638; ({ const Value t191752[] = {({ const Value t191753[] = {Value((-57.4)), Value((-24.8)), Value(16.4), Value(8.2), Value(0.5)}; call(G.rr_3402, undefined, t191753, uint32_t(5)); }), Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(30.0), Value(36.0)})}), listed({Value(1.0), listed({Value(44.0), Value(58.0), Value(66.0)})})})}; invoke(t191751, NM(192), SITE(120877), t191752, uint32_t(4)); }); });
(void)({ const Value t191754 = P14_78638; ({ const Value t191755[] = {({ const Value t191756[] = {Value((-36.0)), Value((-21.6)), Value(2.6)}; call(G.el_3403, undefined, t191756, uint32_t(3)); }), TX(2336)}; invoke(t191754, NM(154), SITE(120878), t191755, uint32_t(2)); }); });
(void)({ const Value t191757 = P14_78638; ({ const Value t191758[] = {({ const Value t191759[] = {Value((-36.0)), Value((-21.6)), Value(1.7)}; call(G.el_3403, undefined, t191759, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t191757, NM(154), SITE(120879), t191758, uint32_t(2)); }); });
for (Walk t191760(listed({Value((-38.0)), Value((-36.0)), Value((-34.0))})); t191760.next();) { Value x_78640 = t191760.now();
(void)({ const Value t191761 = P14_78638; ({ const Value t191762[] = {({ const Value t191763[] = {Value((num(x_78640) - 0.6)), Value((-17.6)), Value(1.2), Value(0.9), Value(0.2)}; call(G.rr_3402, undefined, t191763, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t191761, NM(154), SITE(120880), t191762, uint32_t(2)); }); });
}
(void)({ const Value t191764[] = {P14_78638, Value((-58.6)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent4_3411, undefined, t191764, uint32_t(6)); });
(void)({ const Value t191765[] = {P14_78638, Value((-79.4)), Value((-36.4)), Value(9.0), Value(5.6), Value(4.0)}; call(G.vent4_3411, undefined, t191765, uint32_t(6)); });
(void)({ const Value t191766[] = {P14_78638, Value((-45.0)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent4_3411, undefined, t191766, uint32_t(6)); });
(void)({ const Value t191767 = P14_78638; ({ const Value t191768[] = {({ const Value t191769[] = {Value((-58.0)), Value((-43.4)), Value(25.6), Value(5.0), Value(0.8)}; call(G.rr_3402, undefined, t191769, uint32_t(5)); }), TX(1408)}; invoke(t191767, NM(154), SITE(120881), t191768, uint32_t(2)); }); });
{ double i_78641 = 0.0;
for (; (i_78641 < 6.0); (i_78641 = (i_78641 + 1.0))) {
(void)({ const Value t191771 = P14_78638; ({ const Value t191772[] = {({ const Value t191773[] = {Value(((-56.0) + (i_78641 * 3.2))), Value((-42.4)), Value(2.4), Value(1.6), Value(0.3)}; call(G.rr_3402, undefined, t191773, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t191771, NM(154), SITE(120882), t191772, uint32_t(2)); }); });
} }
(void)({ const Value t191774 = P14_78638; ({ const Value t191775[] = {({ const Value t191776[] = {Value((-56.0)), Value((-40.2)), Value(14.0), Value(1.2), Value(0.2)}; call(G.rr_3402, undefined, t191776, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(30.0)})}; invoke(t191774, NM(154), SITE(120883), t191775, uint32_t(2)); }); });
(void)({ const Value t191777 = P14_78638; ({ const Value t191778[] = {({ const Value t191779[] = {Value((-35.0)), Value((-41.0)), Value(1.8)}; call(G.el_3403, undefined, t191779, uint32_t(3)); }), TX(2336)}; invoke(t191777, NM(154), SITE(120884), t191778, uint32_t(2)); }); });
(void)({ const Value t191780 = P14_78638; ({ const Value t191781[] = {({ const Value t191782[] = {Value(33.0), Value((-39.0)), Value(11.6), Value(14.0), Value(2.0)}; call(G.rr_3402, undefined, t191782, uint32_t(5)); }), listed({Value(92.0), Value(97.0), Value(100.0)})}; invoke(t191780, NM(154), SITE(120885), t191781, uint32_t(2)); }); });
(void)({ const Value t191783[] = {P14_78638, Value(34.4), Value((-37.6)), Value(8.8), Value(11.4), Value(6.0)}; call(G.vent4_3411, undefined, t191783, uint32_t(6)); });
(void)({ const Value t191784 = P14_78638; ({ const Value t191785[] = {TX(10906), Value(0.5), TX(1408), Value(0.7)}; invoke(t191784, NM(156), SITE(120886), t191785, uint32_t(4)); }); });
(void)({ const Value t191786[] = {P14_78638, Value(54.0), Value((-25.0)), Value(78.0), Value(60.0), Value(10.0), Value(12.0)}; call(G.pillar_3416, undefined, t191786, uint32_t(7)); });
(void)({ const Value t191787[] = {P14_78638, Value((-110.0)), Value((-24.0)), Value((-134.0)), Value(60.0), Value(10.0), Value(14.0)}; call(G.pillar_3416, undefined, t191787, uint32_t(7)); });
(void)({ const Value t191788[] = {P14_78638, Value((-60.0)), Value(18.0), Value(25.0), Value(6.6)}; call(G.mirror8_3415, undefined, t191788, uint32_t(5)); });
return undefined;
}
// dash 116796
Value w13424(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79248 = c[0]; 
(void)({ const Value t195850 = P14_79248; ({ const Value t195851[] = {TX(11712), listed({Value(58.0), Value(61.0), Value(63.0)})}; invoke(t195850, NM(154), SITE(122470), t195851, uint32_t(2)); }); });
(void)({ const Value t195852 = P14_79248; ({ const Value t195853[] = {TX(11713), Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1408), Value(0.06)}), listed({Value(0.6), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(145.0), Value(148.0)}), Value(0.75)})})}; invoke(t195852, NM(192), SITE(122471), t195853, uint32_t(4)); }); });
(void)({ const Value t195854 = P14_79248; ({ const Value t195855[] = {TX(11714), Value(0.3), TX(1551), Value(0.16)}; invoke(t195854, NM(156), SITE(122472), t195855, uint32_t(4)); }); });
Value H5_79249 = TX(11715);
(void)({ const Value t195856 = P14_79248; ({ const Value t195857[] = {H5_79249, listed({Value(21.0), Value(23.0), Value(24.0)})}; invoke(t195856, NM(154), SITE(122473), t195857, uint32_t(2)); }); });
(void)({ const Value t195858 = P14_79248; ({ const Value t195859[] = {TX(11716), Value(0.5), TX(1408), Value(0.9)}; invoke(t195858, NM(156), SITE(122474), t195859, uint32_t(4)); }); });
(void)({ const Value t195860 = P14_79248; ({ const Value t195861[] = {TX(11717), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t195860, NM(154), SITE(122475), t195861, uint32_t(2)); }); });
(void)({ const Value t195862 = P14_79248; ({ const Value t195863[] = {({ const Value t195864[] = {Value((-4.0)), Value((-36.0)), Value(12.0), Value(2.0), Value(0.3)}; call(G.box6_3371, undefined, t195864, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(48.0)})}; invoke(t195862, NM(154), SITE(122476), t195863, uint32_t(2)); }); });
for (Walk t195865(listed({listed({Value((-30.4)), Value(6.4)}), listed({Value((-39.0)), Value(5.6)})})); t195865.next();) { const Value t195866 = listOf(t195865.now()); Value y_79251 = element(t195866, 0.0); Value h4_79252 = element(t195866, 1.0);
{
(void)({ const Value t195867 = P14_79248; ({ const Value t195868[] = {({ const Value t195869[] = {Value((-39.6)), y_79251, Value(11.4), h4_79252, Value(0.4)}; call(G.box6_3371, undefined, t195869, uint32_t(5)); }), TX(1408)}; invoke(t195867, NM(154), SITE(122477), t195868, uint32_t(2)); }); });
(void)({ const Value t195870 = P14_79248; ({ const Value t195871[] = {({ const Value t195872[] = {Value((-39.6)), y_79251, Value(11.4), h4_79252, Value(0.4)}; call(G.box6_3371, undefined, t195872, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.5)}; invoke(t195870, NM(156), SITE(122478), t195871, uint32_t(4)); }); });
{ double k_79253 = 0.0;
for (; (k_79253 < 4.0); (k_79253 = (k_79253 + 1.0))) {
(void)({ const Value t195874 = P14_79248; ({ const Value t195875[] = {glue({TX(11405), Value(({ double t195877 = ((num(y_79251) - (num(h4_79252) / 2.0)) + 1.0); (t195877 + (({ double t195876 = k_79253; (t195876 * (num(h4_79252) - 1.0)); }) / 3.4)); })), TX(11718)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t195874, NM(156), SITE(122479), t195875, uint32_t(4)); }); });
} }
{ double k_79254 = 0.0;
for (; (k_79254 < 4.0); (k_79254 = (k_79254 + 1.0))) {
(void)({ const Value t195879 = P14_79248; ({ const Value t195880[] = {glue({TX(2295), Value(((-43.4) + (k_79254 * 2.6))), TX(25), Value(((num(y_79251) - (num(h4_79252) / 2.0)) + 0.4)), TX(2301), Value((num(h4_79252) - 0.8))}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t195879, NM(156), SITE(122480), t195880, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t195881 = P14_79248; ({ const Value t195882[] = {({ const Value t195883[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box6_3371, undefined, t195883, uint32_t(5)); }), TX(1408)}; invoke(t195881, NM(154), SITE(122481), t195882, uint32_t(2)); }); });
(void)({ const Value t195884 = P14_79248; ({ const Value t195885[] = {({ const Value t195886[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box6_3371, undefined, t195886, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.5)}; invoke(t195884, NM(156), SITE(122482), t195885, uint32_t(4)); }); });
(void)({ const Value t195887 = P14_79248; ({ const Value t195888[] = {({ const Value t195889[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_3370, undefined, t195889, uint32_t(3)); }), TX(1408)}; invoke(t195887, NM(154), SITE(122483), t195888, uint32_t(2)); }); });
(void)({ const Value t195890 = P14_79248; ({ const Value t195891[] = {({ const Value t195892[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_3370, undefined, t195892, uint32_t(3)); }), Value(0.3), TX(2318), Value(0.8)}; invoke(t195890, NM(156), SITE(122484), t195891, uint32_t(4)); }); });
(void)({ const Value t195893 = P14_79248; ({ const Value t195894[] = {TX(11719), Value(0.5), TX(2336), Value(0.8)}; invoke(t195893, NM(156), SITE(122485), t195894, uint32_t(4)); }); });
(void)({ const Value t195895 = P14_79248; ({ const Value t195896[] = {({ const Value t195897[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box6_3371, undefined, t195897, uint32_t(5)); }), listed({Value(128.0), Value(30.0), Value(26.0)})}; invoke(t195895, NM(154), SITE(122486), t195896, uint32_t(2)); }); });
(void)({ const Value t195898 = P14_79248; ({ const Value t195899[] = {({ const Value t195900[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box6_3371, undefined, t195900, uint32_t(5)); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t195898, NM(156), SITE(122487), t195899, uint32_t(4)); }); });
(void)({ const Value t195901 = P14_79248; ({ const Value t195902[] = {TX(11720), listed({Value(230.0), Value(190.0), Value(184.0)}), Value(0.9)}; invoke(t195901, NM(154), SITE(122488), t195902, uint32_t(3)); }); });
for (Walk t195903(listed({Value(25.4)})); t195903.next();) { Value x_79255 = t195903.now();
{
(void)({ const Value t195904 = P14_79248; ({ const Value t195905[] = {({ const Value t195906[] = {x_79255, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box6_3371, undefined, t195906, uint32_t(5)); }), TX(1408)}; invoke(t195904, NM(154), SITE(122489), t195905, uint32_t(2)); }); });
(void)({ const Value t195907 = P14_79248; ({ const Value t195908[] = {({ const Value t195909[] = {x_79255, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box6_3371, undefined, t195909, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.5)}; invoke(t195907, NM(156), SITE(122490), t195908, uint32_t(4)); }); });
}
}
(void)({ const Value t195910 = P14_79248; ({ const Value t195911[] = {({ const Value t195912[] = {Value(41.4), Value((-26.0)), Value(24.6), Value(7.0), Value(0.4)}; call(G.box6_3371, undefined, t195912, uint32_t(5)); }), TX(1408)}; invoke(t195910, NM(154), SITE(122491), t195911, uint32_t(2)); }); });
for (Walk t195913(listed({Value(35.2), Value(47.6)})); t195913.next();) { Value x_79256 = t195913.now();
{
{ double k_79257 = 0.0;
for (; (k_79257 < 5.0); (k_79257 = (k_79257 + 1.0))) {
(void)({ const Value t195915 = P14_79248; ({ const Value t195916[] = {glue({TX(2295), Value((num(x_79256) - 5.6)), TX(25), Value(((-28.6) + (k_79257 * 1.3))), TX(11721)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t195915, NM(156), SITE(122492), t195916, uint32_t(4)); }); });
} }
{ double k_79258 = 0.0;
for (; (k_79258 < 4.0); (k_79258 = (k_79258 + 1.0))) {
(void)({ const Value t195918 = P14_79248; ({ const Value t195919[] = {glue({TX(2295), Value(({ double t195920 = (num(x_79256) - 4.2); (t195920 + (k_79258 * 2.8)); })), TX(11722)}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t195918, NM(156), SITE(122493), t195919, uint32_t(4)); }); });
} }
}
}
for (Walk t195921(listed({Value(32.0), Value(40.6), Value(49.4)})); t195921.next();) { Value x_79259 = t195921.now();
{
(void)({ const Value t195922 = P14_79248; ({ const Value t195923[] = {({ const Value t195924[] = {x_79259, Value((-34.4)), Value(2.7)}; call(G.ell_3370, undefined, t195924, uint32_t(3)); }), TX(1408)}; invoke(t195922, NM(154), SITE(122494), t195923, uint32_t(2)); }); });
(void)({ const Value t195925 = P14_79248; ({ const Value t195926[] = {({ const Value t195927[] = {x_79259, Value((-34.4)), Value(2.7)}; call(G.ell_3370, undefined, t195927, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.9)}; invoke(t195925, NM(156), SITE(122495), t195926, uint32_t(4)); }); });
(void)({ const Value t195928 = P14_79248; ({ const Value t195929[] = {glue({TX(2295), x_79259, TX(11723)}), Value(0.5), TX(2336), Value(0.9)}; invoke(t195928, NM(156), SITE(122496), t195929, uint32_t(4)); }); });
}
}
(void)({ const Value t195930 = P14_79248; ({ const Value t195931[] = {({ const Value t195932[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box6_3371, undefined, t195932, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t195930, NM(154), SITE(122497), t195931, uint32_t(2)); }); });
(void)({ const Value t195933 = P14_79248; ({ const Value t195934[] = {({ const Value t195935[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box6_3371, undefined, t195935, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.7)}; invoke(t195933, NM(156), SITE(122498), t195934, uint32_t(4)); }); });
(void)({ const Value t195936 = P14_79248; ({ const Value t195937[] = {({ const Value t195938[] = {Value(41.0), Value((-40.4)), Value(11.0), Value(2.0), Value(0.2)}; call(G.box6_3371, undefined, t195938, uint32_t(5)); }), listed({Value(40.0), Value(62.0), Value(44.0)})}; invoke(t195936, NM(154), SITE(122499), t195937, uint32_t(2)); }); });
for (Walk t195939(listed({Value(31.4), Value(50.6)})); t195939.next();) { Value x_79260 = t195939.now();
{
(void)({ const Value t195940 = P14_79248; ({ const Value t195941[] = {({ const Value t195942[] = {x_79260, Value((-41.4)), Value(1.7)}; call(G.ell_3370, undefined, t195942, uint32_t(3)); }), TX(2318)}; invoke(t195940, NM(154), SITE(122500), t195941, uint32_t(2)); }); });
}
}
{ double k_79261 = 0.0;
for (; (k_79261 < 5.0); (k_79261 = (k_79261 + 1.0))) {
(void)({ const Value t195944 = P14_79248; ({ const Value t195945[] = {({ const Value t195946[] = {Value((36.4 + (k_79261 * 2.3))), Value((-43.3)), Value(1.8), Value(1.0), Value(0.2)}; call(G.box6_3371, undefined, t195946, uint32_t(5)); }), TX(2318)}; invoke(t195944, NM(154), SITE(122501), t195945, uint32_t(2)); }); });
} }
(void)({ const Value t195947 = P14_79248; ({ const Value t195948[] = {({ const Value t195949[] = {Value(41.0), Value((-48.6)), Value(25.0), Value(5.6), Value(0.4)}; call(G.box6_3371, undefined, t195949, uint32_t(5)); }), TX(1408)}; invoke(t195947, NM(154), SITE(122502), t195948, uint32_t(2)); }); });
Value G14_79250 = TX(11724);
(void)({ const Value t195950 = P14_79248; ({ const Value t195951[] = {G14_79250, Value((-43.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(51.0), Value(53.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t195950, NM(192), SITE(122503), t195951, uint32_t(4)); }); });
(void)({ const Value t195952 = P14_79248; ({ const Value t195953[] = {G14_79250, Value(0.45), TX(1408), Value(0.7)}; invoke(t195952, NM(156), SITE(122504), t195953, uint32_t(4)); }); });
(void)({ const Value t195954 = P14_79248; ({ const Value t195955[] = {({ const Value t195956[] = {Value(82.0), Value((-33.6)), Value(6.0), Value(1.4), Value(0.4)}; call(G.box6_3371, undefined, t195956, uint32_t(5)); }), TX(1408)}; invoke(t195954, NM(154), SITE(122505), t195955, uint32_t(2)); }); });
(void)({ const Value t195957 = P14_79248; ({ const Value t195958[] = {({ const Value t195959[] = {Value(109.0), Value((-26.6)), Value(9.0), Value(5.6), Value(0.8)}; call(G.box6_3371, undefined, t195959, uint32_t(5)); }), TX(1408)}; invoke(t195957, NM(154), SITE(122506), t195958, uint32_t(2)); }); });
{ double k_79262 = 0.0;
for (; (k_79262 < 4.0); (k_79262 = (k_79262 + 1.0))) {
(void)({ const Value t195961 = P14_79248; ({ const Value t195962[] = {glue({TX(11725), Value(((-28.6) + (k_79262 * 1.3))), TX(9526)}), Value(0.4), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t195961, NM(156), SITE(122507), t195962, uint32_t(4)); }); });
} }
(void)({ const Value t195963[] = {P14_79248, Value(50.0), Value(19.0), Value(25.0), Value(7.0)}; call(G.mirror7_3376, undefined, t195963, uint32_t(5)); });
return undefined;
}
// rear 118653
Value w13492(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79686 = c[0]; 
Value T4_79687 = ({ const Value t199400[] = {P14_79686}; call(G.top_3469, undefined, t199400, uint32_t(1)); });
(void)({ const Value t199401 = P14_79686; ({ const Value t199402[] = {({ const Value t199403[] = {TX(12364)}; call(G.half2_3316, undefined, t199403, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t199401, NM(154), SITE(123711), t199402, uint32_t(2)); }); });
(void)({ const Value t199404 = P14_79686; ({ const Value t199405[] = {Value(79.0), Value(36.0), Value(33.7)}; invoke(t199404, NM(513), SITE(123712), t199405, uint32_t(3)); }); });
for (Walk t199406(listed({Value(1.0), Value((-1.0))})); t199406.next();) { Value s2_79691 = t199406.now();
{
Value d_79692 = ({ const Value t199407[] = {glue({Value((num(s2_79691) * 15.0)), TX(12365), Value((num(s2_79691) * 20.0)), TX(12366), Value((num(s2_79691) * 58.0)), TX(8371), Value((num(s2_79691) * 60.0)), TX(12367)})}; call(G.shut_3318, undefined, t199407, uint32_t(1)); });
(void)({ const Value t199408 = P14_79686; ({ const Value t199409[] = {d_79692, Value(10.0), Value(41.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t199408, NM(192), SITE(123713), t199409, uint32_t(4)); }); });
}
}
(void)({ const Value t199410 = P14_79686; ({ const Value t199411[] = {TX(12368), Value(1.1), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.9)}; invoke(t199410, NM(1709), SITE(123714), t199411, uint32_t(4)); }); });
(void)({ const Value t199412 = P14_79686; ({ const Value t199413[] = {TX(12369), Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t199412, NM(1709), SITE(123715), t199413, uint32_t(4)); }); });
Value G14_79688 = ({ const Value t199414[] = {TX(12370)}; call(G.half2_3316, undefined, t199414, uint32_t(1)); });
(void)({ const Value t199415 = P14_79686; ({ const Value t199416[] = {G14_79688, listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199415, NM(154), SITE(123716), t199416, uint32_t(2)); }); });
(void)({ const Value t199417 = P14_79686; ({ const Value t199418[] = {G14_79688, Value(16.0), Value(47.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.6), TX(1408), Value(0.12)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t199417, NM(192), SITE(123717), t199418, uint32_t(4)); }); });
(void)({ const Value t199419 = P14_79686; ({ const Value t199420[] = {G14_79688, Value(0.5), TX(1408), Value(0.8)}; invoke(t199419, NM(156), SITE(123718), t199420, uint32_t(4)); }); });
(void)({ const Value t199421 = P14_79686; ({ const Value t199422[] = {({ const Value t199423[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov2_3320, undefined, t199423, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(57.0)})}; invoke(t199421, NM(154), SITE(123719), t199422, uint32_t(2)); }); });
(void)({ const Value t199424 = P14_79686; ({ const Value t199425[] = {({ const Value t199426[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov2_3320, undefined, t199426, uint32_t(3)); }), Value(0.5), listed({Value(118.0), Value(124.0), Value(129.0)}), Value(0.7)}; invoke(t199424, NM(156), SITE(123720), t199425, uint32_t(4)); }); });
(void)({ const Value t199427 = P14_79686; ({ const Value t199428[] = {TX(12371), Value(2.2), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t199427, NM(1709), SITE(123721), t199428, uint32_t(4)); }); });
(void)({ const Value t199429 = P14_79686; ({ const Value t199430[] = {TX(12372), Value(0.5), TX(1551), Value(0.3)}; invoke(t199429, NM(1709), SITE(123722), t199430, uint32_t(4)); }); });
(void)({ const Value t199431 = P14_79686; ({ const Value t199432[] = {TX(12373), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t199431, NM(1709), SITE(123723), t199432, uint32_t(4)); }); });
(void)({ const Value t199433 = P14_79686; ({ const Value t199434[] = {({ const Value t199435[] = {Value((-8.6)), Value(47.0), Value(17.2), Value(7.6), Value(1.0)}; call(G.box5_3321, undefined, t199435, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t199433, NM(154), SITE(123724), t199434, uint32_t(2)); }); });
(void)({ const Value t199436 = P14_79686; ({ const Value t199437[] = {TX(12374), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t199436, NM(169), SITE(123725), t199437, uint32_t(2)); }); });
(void)({ const Value t199438 = P14_79686; ({ const Value t199439[] = {({ const Value t199440[] = {TX(12375)}; call(G.shut_3318, undefined, t199440, uint32_t(1)); }), TX(1430)}; invoke(t199438, NM(169), SITE(123726), t199439, uint32_t(2)); }); });
(void)({ const Value t199441 = P14_79686; ({ const Value t199442[] = {({ const Value t199443[] = {TX(12375)}; call(G.shut_3318, undefined, t199443, uint32_t(1)); }), Value(27.0), Value(60.0), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.6), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.05)})})}; invoke(t199441, NM(1710), SITE(123727), t199442, uint32_t(4)); }); });
(void)({ const Value t199444 = P14_79686; ({ const Value t199445[] = {({ const Value t199446[] = {TX(12376)}; call(G.run4_3319, undefined, t199446, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t199444, NM(1709), SITE(123728), t199445, uint32_t(4)); }); });
(void)({ const Value t199447 = P14_79686; ({ const Value t199448[] = {({ const Value t199449[] = {TX(12377)}; call(G.shut_3318, undefined, t199449, uint32_t(1)); }), TX(1430), Value(0.42)}; invoke(t199447, NM(169), SITE(123729), t199448, uint32_t(3)); }); });
Value D9_79689 = ({ const Value t199450[] = {TX(12378)}; call(G.half2_3316, undefined, t199450, uint32_t(1)); });
(void)({ const Value t199451 = P14_79686; ({ const Value t199452[] = {D9_79689, T4_79687}; invoke(t199451, NM(154), SITE(123730), t199452, uint32_t(2)); }); });
(void)({ const Value t199453 = P14_79686; ({ const Value t199454[] = {D9_79689, Value(62.0), Value(101.0), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(0.18), TX(1408), Value(0.08)}), listed({Value(0.5), TX(1408), Value(0.03)}), listed({Value(1.0), TX(1551), Value(0.32)})})}; invoke(t199453, NM(192), SITE(123731), t199454, uint32_t(4)); }); });
(void)({ const Value t199455 = P14_79686; ({ const Value t199456[] = {D9_79689, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(1408), Value(0.34)}), listed({Value(0.16), TX(1408), Value(0.04)}), listed({Value(0.3), TX(1408), Value(0.14)}), listed({Value(0.42), TX(1551), Value(0.04)}), listed({Value(0.5), TX(1551), Value(0.1)}), listed({Value(0.58), TX(1551), Value(0.04)}), listed({Value(0.7), TX(1408), Value(0.14)}), listed({Value(0.84), TX(1408), Value(0.04)}), listed({Value(1.0), TX(1408), Value(0.34)})})}; invoke(t199455, NM(1708), SITE(123732), t199456, uint32_t(4)); }); });
(void)({ const Value t199457 = P14_79686; ({ const Value t199458[] = {({ const Value t199459[] = {TX(12379)}; call(G.run4_3319, undefined, t199459, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.45)}; invoke(t199457, NM(156), SITE(123733), t199458, uint32_t(4)); }); });
(void)({ const Value t199460 = P14_79686; ({ const Value t199461[] = {({ const Value t199462[] = {TX(12380)}; call(G.run4_3319, undefined, t199462, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.45)}; invoke(t199460, NM(156), SITE(123734), t199461, uint32_t(4)); }); });
(void)({ const Value t199463 = P14_79686; ({ const Value t199464[] = {({ const Value t199465[] = {TX(12381)}; call(G.shut_3318, undefined, t199465, uint32_t(1)); }), TX(1408), Value(0.5)}; invoke(t199463, NM(169), SITE(123735), t199464, uint32_t(3)); }); });
Value L2_79690 = ({ const Value t199466[] = {TX(12382)}; call(G.half2_3316, undefined, t199466, uint32_t(1)); });
(void)({ const Value t199467 = P14_79686; ({ const Value t199468[] = {L2_79690, T4_79687}; invoke(t199467, NM(154), SITE(123736), t199468, uint32_t(2)); }); });
(void)({ const Value t199469 = P14_79686; ({ const Value t199470[] = {L2_79690, Value(53.0), Value(62.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.06)})})}; invoke(t199469, NM(192), SITE(123737), t199470, uint32_t(4)); }); });
(void)({ const Value t199471 = P14_79686; ({ const Value t199472[] = {({ const Value t199473[] = {TX(12383)}; call(G.half2_3316, undefined, t199473, uint32_t(1)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t199471, NM(154), SITE(123738), t199472, uint32_t(2)); }); });
(void)({ const Value t199474 = P14_79686; ({ const Value t199475[] = {({ const Value t199476[] = {TX(12383)}; call(G.half2_3316, undefined, t199476, uint32_t(1)); }), Value(61.4), Value(65.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1551), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t199474, NM(192), SITE(123739), t199475, uint32_t(4)); }); });
{ double x_79693 = 5.0;
for (; (x_79693 < 86.0); (void)(x_79693 = (x_79693 + 10.0))) {
(void)({ const Value t199478 = P14_79686; ({ const Value t199479[] = {({ const Value t199480[] = {Value(x_79693), Value(63.0), Value(0.5)}; call(G.ov2_3320, undefined, t199480, uint32_t(3)); }), TX(1408), Value(0.7)}; invoke(t199478, NM(169), SITE(123740), t199479, uint32_t(3)); }); });
} }
(void)({ const Value t199481 = P14_79686; ({ const Value t199482[] = {({ const Value t199483[] = {TX(12383)}; call(G.half2_3316, undefined, t199483, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t199481, NM(156), SITE(123741), t199482, uint32_t(4)); }); });
(void)({ const Value t199484 = P14_79686; ({ const Value t199485[] = {({ const Value t199486[] = {Value(66.0), Value(54.0), Value(16.6), Value(6.2), Value(0.7)}; call(G.box5_3321, undefined, t199486, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t199484, NM(169), SITE(123742), t199485, uint32_t(2)); }); });
(void)({ const Value t199487 = P14_79686; ({ const Value t199488[] = {TX(1711), ({ const Value t199489[] = {Value(66.7), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box5_3321, undefined, t199489, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t199487, NM(217), SITE(123743), t199488, uint32_t(3)); }); });
(void)({ const Value t199490 = P14_79686; ({ const Value t199491[] = {TX(23), ({ const Value t199492[] = {Value(74.6), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box5_3321, undefined, t199492, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(30.0)})}; invoke(t199490, NM(217), SITE(123744), t199491, uint32_t(3)); }); });
(void)({ const Value t199493 = P14_79686; ({ const Value t199494[] = {({ const Value t199495[] = {Value(66.7), Value(54.6), Value(15.3), Value(5.0), Value(0.5)}; call(G.box5_3321, undefined, t199495, uint32_t(5)); }), Value(0.3), TX(1408), Value(0.6)}; invoke(t199493, NM(1709), SITE(123745), t199494, uint32_t(4)); }); });
(void)({ const Value t199496 = P14_79686; ({ const Value t199497[] = {({ const Value t199498[] = {Value(0.0), Value(50.6), Value(3.0)}; call(G.ov2_3320, undefined, t199498, uint32_t(3)); }), TX(1408)}; invoke(t199496, NM(154), SITE(123746), t199497, uint32_t(2)); }); });
(void)({ const Value t199499 = P14_79686; ({ const Value t199500[] = {TX(1588), ({ const Value t199501[] = {Value(0.0), Value(50.6), Value(2.4)}; call(G.ov2_3320, undefined, t199501, uint32_t(3)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t199499, NM(217), SITE(123747), t199500, uint32_t(3)); }); });
if (!truthy(get(get(P14_79686, NM(80), SITE(123748)), NM(946), SITE(123749)))) {
{
(void)({ const Value t199502 = P14_79686; ({ const Value t199503[] = {TX(12384), T4_79687}; invoke(t199502, NM(169), SITE(123750), t199503, uint32_t(2)); }); });
(void)({ const Value t199504 = P14_79686; ({ const Value t199505[] = {TX(12384), Value(60.0), Value(97.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t199504, NM(1710), SITE(123751), t199505, uint32_t(4)); }); });
(void)({ const Value t199506 = P14_79686; ({ const Value t199507[] = {TX(12385), TX(1430)}; invoke(t199506, NM(169), SITE(123752), t199507, uint32_t(2)); }); });
(void)({ const Value t199508 = P14_79686; ({ const Value t199509[] = {TX(12386), Value(2.4), TX(1408)}; invoke(t199508, NM(1709), SITE(123753), t199509, uint32_t(3)); }); });
(void)({ const Value t199510 = P14_79686; ({ const Value t199511[] = {TX(12387), Value(1.1), TX(1408)}; invoke(t199510, NM(1709), SITE(123754), t199511, uint32_t(3)); }); });
Value W6_79694 = TX(12388);
(void)({ const Value t199512 = P14_79686; ({ const Value t199513[] = {W6_79694, TX(1430)}; invoke(t199512, NM(154), SITE(123755), t199513, uint32_t(2)); }); });
(void)({ const Value t199514 = P14_79686; ({ const Value t199515[] = {W6_79694, Value(84.0), Value(97.0), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.6), TX(1400), Value(0.5)}), listed({Value(0.86), TX(1400), Value(0.1)}), listed({Value(0.94), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t199514, NM(192), SITE(123756), t199515, uint32_t(4)); }); });
(void)({ const Value t199516 = P14_79686; ({ const Value t199517[] = {W6_79694, Value(0.4), TX(2299), Value(0.7)}; invoke(t199516, NM(156), SITE(123757), t199517, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 119071
Value w13502(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79790 = c[0]; 
Value B8_79791 = ({ const Value t200140[] = {G.E44_3475}; call(G.half2_3316, undefined, t200140, uint32_t(1)); });
(void)({ const Value t200141 = P14_79790; ({ const Value t200142[] = {B8_79791, TX(1430)}; invoke(t200141, NM(154), SITE(123979), t200142, uint32_t(2)); }); });
(void)({ const Value t200143 = P14_79790; ({ const Value t200144[] = {B8_79791, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.5), TX(1408), Value(0.12)}), listed({Value(0.8), TX(1551), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t200143, NM(192), SITE(123980), t200144, uint32_t(4)); }); });
(void)({ const Value t200145 = P14_79790; ({ const Value t200146[] = {({ const Value t200147[] = {TX(12524)}; call(G.run4_3319, undefined, t200147, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.5)}; invoke(t200145, NM(1709), SITE(123981), t200146, uint32_t(4)); }); });
if (!truthy(get(get(P14_79790, NM(80), SITE(123982)), NM(514), SITE(123983)))) {
{
(void)({ const Value t200148 = P14_79790; ({ const Value t200149[] = {({ const Value t200150[] = {TX(12525)}; call(G.half2_3316, undefined, t200150, uint32_t(1)); }), listed({Value(116.0), Value(134.0), Value(158.0)})}; invoke(t200148, NM(154), SITE(123984), t200149, uint32_t(2)); }); });
(void)({ const Value t200151 = P14_79790; ({ const Value t200152[] = {({ const Value t200153[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov2_3320, undefined, t200153, uint32_t(4)); }), listed({Value(32.0), Value(45.0), Value(74.0)})}; invoke(t200151, NM(154), SITE(123985), t200152, uint32_t(2)); }); });
(void)({ const Value t200154 = P14_79790; ({ const Value t200155[] = {({ const Value t200156[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov2_3320, undefined, t200156, uint32_t(4)); }), Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t200154, NM(192), SITE(123986), t200155, uint32_t(4)); }); });
}
}
(void)({ const Value t200157 = P14_79790; ({ const Value t200158[] = {({ const Value t200159[] = {TX(12526)}; call(G.half2_3316, undefined, t200159, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t200157, NM(154), SITE(123987), t200158, uint32_t(2)); }); });
if (!truthy(get(get(P14_79790, NM(80), SITE(123988)), NM(946), SITE(123989)))) {
{
(void)({ const Value t200160 = P14_79790; ({ const Value t200161[] = {({ const Value t200162[] = {TX(12527)}; call(G.run4_3319, undefined, t200162, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t200160, NM(156), SITE(123990), t200161, uint32_t(4)); }); });
(void)({ const Value t200163 = P14_79790; ({ const Value t200164[] = {({ const Value t200165[] = {TX(12528)}; call(G.run4_3319, undefined, t200165, uint32_t(1)); }), Value(0.9), TX(1551), Value(0.75)}; invoke(t200163, NM(156), SITE(123991), t200164, uint32_t(4)); }); });
}
}
(void)({ const Value t200166 = P14_79790; ({ const Value t200167[] = {({ const Value t200168[] = {TX(12529)}; call(G.half2_3316, undefined, t200168, uint32_t(1)); }), listed({Value(23.0), Value(25.0), Value(27.0)})}; invoke(t200166, NM(154), SITE(123992), t200167, uint32_t(2)); }); });
for (Walk t200169(listed({Value(1.0), Value((-1.0))})); t200169.next();) { Value s2_79794 = t200169.now();
{
Value c2_79795 = ({ const Value t200170[] = {glue({Value((num(s2_79794) * 13.0)), TX(12530), Value((num(s2_79794) * 25.4)), TX(12531), Value((num(s2_79794) * 30.6)), TX(12530), Value((num(s2_79794) * 18.6)), TX(12532)})}; call(G.shut_3318, undefined, t200170, uint32_t(1)); });
(void)({ const Value t200171 = P14_79790; ({ const Value t200172[] = {c2_79795, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t200171, NM(154), SITE(123993), t200172, uint32_t(2)); }); });
(void)({ const Value t200173 = P14_79790; ({ const Value t200174[] = {c2_79795, Value(38.0), Value(54.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t200173, NM(192), SITE(123994), t200174, uint32_t(4)); }); });
(void)({ const Value t200175 = P14_79790; ({ const Value t200176[] = {c2_79795, Value(0.4), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.7)}; invoke(t200175, NM(156), SITE(123995), t200176, uint32_t(4)); }); });
for (Walk t200177(listed({listed({Value(16.0), Value(47.0)}), listed({Value(25.0), Value(41.6)}), listed({Value(28.6), Value(45.4)}), listed({Value(19.4), Value(51.6)})})); t200177.next();) { const Value t200178 = listOf(t200177.now()); Value x_79796 = element(t200178, 0.0); Value y_79797 = element(t200178, 1.0);
(void)({ const Value t200179 = P14_79790; ({ const Value t200180[] = {({ const Value t200181[] = {Value((num(s2_79794) * num(x_79796))), y_79797, Value(0.7)}; call(G.ov2_3320, undefined, t200181, uint32_t(3)); }), listed({Value(130.0), Value(137.0), Value(141.0)})}; invoke(t200179, NM(154), SITE(123996), t200180, uint32_t(2)); }); });
}
(void)({ const Value t200182 = P14_79790; ({ const Value t200183[] = {({ const Value t200184[] = {Value((num(s2_79794) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov2_3320, undefined, t200184, uint32_t(4)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t200182, NM(154), SITE(123997), t200183, uint32_t(2)); }); });
(void)({ const Value t200185 = P14_79790; ({ const Value t200186[] = {({ const Value t200187[] = {Value((num(s2_79794) * 7.6)), Value(62.0), Value(4.2), Value(3.4)}; call(G.ov2_3320, undefined, t200187, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t200185, NM(154), SITE(123998), t200186, uint32_t(2)); }); });
(void)({ const Value t200188 = P14_79790; ({ const Value t200189[] = {({ const Value t200190[] = {Value((num(s2_79794) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov2_3320, undefined, t200190, uint32_t(4)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t200188, NM(156), SITE(123999), t200189, uint32_t(4)); }); });
(void)({ const Value t200191 = P14_79790; ({ const Value t200192[] = {({ const Value t200193[] = {Value(((num(s2_79794) * 7.6) - 3.4)), Value(52.0), Value(6.8), Value(7.4)}; call(G.box5_3321, undefined, t200193, uint32_t(4)); }), Value(52.0), Value(59.4), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.5), listed({Value(160.0), Value(167.0), Value(171.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.9)})})}; invoke(t200191, NM(192), SITE(124000), t200192, uint32_t(4)); }); });
}
}
for (Walk t200194(listed({Value(1.0), Value((-1.0))})); t200194.next();) { Value s2_79798 = t200194.now();
{
(void)({ const Value t200195 = P14_79790; ({ const Value t200196[] = {glue({TX(2295), Value((num(s2_79798) * 34.0)), TX(12533), Value((num(s2_79798) * 43.0)), TX(12534)}), Value(6.4), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0)}; invoke(t200195, NM(1709), SITE(124001), t200196, uint32_t(4)); }); });
{ double i_79799 = 0.0;
for (; (i_79799 < 7.0); (i_79799 = (i_79799 + 1.0))) {
(void)({ const Value t200198 = P14_79790; ({ const Value t200199[] = {glue({TX(2295), Value((num(s2_79798) * (31.4 + (i_79799 * 1.35)))), TX(25), Value((47.4 - (i_79799 * 3.9))), TX(2296), Value((num(s2_79798) * (39.0 + (i_79799 * 1.35)))), TX(25), Value((49.0 - (i_79799 * 3.9)))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t200198, NM(1709), SITE(124002), t200199, uint32_t(4)); }); });
} }
(void)({ const Value t200200[] = {P14_79790, Value((num(s2_79798) * 12.0)), Value(54.0), Value((num(s2_79798) * 60.0)), Value(52.0), Value(2.0)}; call(G.rod_3477, undefined, t200200, uint32_t(6)); });
(void)({ const Value t200201[] = {P14_79790, Value((num(s2_79798) * 15.0)), Value(33.0), Value((num(s2_79798) * 62.0)), Value(34.4), Value(4.4)}; call(G.rod_3477, undefined, t200201, uint32_t(6)); });
(void)({ const Value t200202 = P14_79790; ({ const Value t200203[] = {({ const Value t200204[] = {Value((num(s2_79798) * 20.0)), Value(33.2), Value(4.4)}; call(G.ov2_3320, undefined, t200204, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t200202, NM(169), SITE(124003), t200203, uint32_t(2)); }); });
(void)({ const Value t200205 = P14_79790; ({ const Value t200206[] = {({ const Value t200207[] = {Value((num(s2_79798) * 52.0)), Value(34.2), Value(4.0)}; call(G.ov2_3320, undefined, t200207, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t200205, NM(169), SITE(124004), t200206, uint32_t(2)); }); });
(void)({ const Value t200208[] = {P14_79790, Value((num(s2_79798) * 12.0)), Value(17.0), Value((num(s2_79798) * 60.0)), Value(16.0), Value(1.9)}; call(G.rod_3477, undefined, t200208, uint32_t(6)); });
(void)({ const Value t200209[] = {P14_79790, Value((num(s2_79798) * 14.0)), Value(24.0), Value((num(s2_79798) * 60.0)), Value(17.4), Value(1.5)}; call(G.rod_3477, undefined, t200209, uint32_t(6)); });
(void)({ const Value t200210[] = {P14_79790, Value((num(s2_79798) * 57.0)), Value(53.0), Value((num(s2_79798) * 60.0)), Value(34.0), Value(1.4)}; call(G.rod_3477, undefined, t200210, uint32_t(6)); });
}
}
Value G14_79792 = ({ const Value t200211[] = {TX(12535)}; call(G.half2_3316, undefined, t200211, uint32_t(1)); });
(void)({ const Value t200212 = P14_79790; ({ const Value t200213[] = {G14_79792, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t200212, NM(154), SITE(124005), t200213, uint32_t(2)); }); });
(void)({ const Value t200214 = P14_79790; ({ const Value t200215[] = {G14_79792, Value(17.0), Value(49.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.5), TX(1408), Value(0.14)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t200214, NM(192), SITE(124006), t200215, uint32_t(4)); }); });
(void)({ const Value t200216 = P14_79790; ({ const Value t200217[] = {G14_79792, Value((-14.6)), Value(14.6), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.3), TX(1408), Value(0.0)}), listed({Value(0.7), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.45)})})}; invoke(t200216, NM(1708), SITE(124007), t200217, uint32_t(4)); }); });
(void)({ const Value t200218 = P14_79790; ({ const Value t200219[] = {G14_79792, Value(0.5), TX(1408), Value(0.8)}; invoke(t200218, NM(156), SITE(124008), t200219, uint32_t(4)); }); });
for (Walk t200220(listed({Value((-9.0)), Value((-4.6)), Value(4.6), Value(9.0)})); t200220.next();) { Value x_79800 = t200220.now();
(void)({ const Value t200221 = P14_79790; ({ const Value t200222[] = {glue({TX(2295), x_79800, TX(12536)}), Value(0.7), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t200221, NM(1709), SITE(124009), t200222, uint32_t(4)); }); });
}
for (Walk t200223(listed({Value(23.6), Value(31.0), Value(38.6)})); t200223.next();) { Value y_79801 = t200223.now();
(void)({ const Value t200224 = P14_79790; ({ const Value t200225[] = {glue({TX(12537), y_79801, TX(12538)}), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t200224, NM(1709), SITE(124010), t200225, uint32_t(4)); }); });
}
for (Walk t200226(listed({listed({Value((-12.0)), Value(21.0)}), listed({Value(12.0), Value(21.0)}), listed({Value((-12.6)), Value(40.0)}), listed({Value(12.6), Value(40.0)}), listed({Value((-6.8)), Value(45.6)}), listed({Value(6.8), Value(45.6)})})); t200226.next();) { const Value t200227 = listOf(t200226.now()); Value x_79802 = element(t200227, 0.0); Value y_79803 = element(t200227, 1.0);
(void)({ const Value t200228 = P14_79790; ({ const Value t200229[] = {({ const Value t200230[] = {x_79802, y_79803, Value(0.9)}; call(G.ov2_3320, undefined, t200230, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t200228, NM(154), SITE(124011), t200229, uint32_t(2)); }); });
}
Value C3_79793 = ({ const Value t200231[] = {Value((-5.4)), Value(12.0), Value(10.8), Value(13.0), Value(2.0)}; call(G.box5_3321, undefined, t200231, uint32_t(5)); });
(void)({ const Value t200232 = P14_79790; ({ const Value t200233[] = {C3_79793, listed({Value(214.0), Value(212.0), Value(198.0)})}; invoke(t200232, NM(154), SITE(124012), t200233, uint32_t(2)); }); });
(void)({ const Value t200234 = P14_79790; ({ const Value t200235[] = {C3_79793, Value(12.0), Value(25.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.7), TX(1408), Value(0.0)})})}; invoke(t200234, NM(192), SITE(124013), t200235, uint32_t(4)); }); });
(void)({ const Value t200236 = P14_79790; ({ const Value t200237[] = {C3_79793, Value(0.4), TX(1408), Value(0.6)}; invoke(t200236, NM(156), SITE(124014), t200237, uint32_t(4)); }); });
(void)({ const Value t200238 = P14_79790; ({ const Value t200239[] = {TX(12539), Value(1.0), TX(1408), Value(0.85)}; invoke(t200238, NM(1709), SITE(124015), t200239, uint32_t(4)); }); });
(void)({ const Value t200240 = P14_79790; ({ const Value t200241[] = {({ const Value t200242[] = {TX(12540)}; call(G.run4_3319, undefined, t200242, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t200240, NM(156), SITE(124016), t200241, uint32_t(4)); }); });
(void)({ const Value t200243 = P14_79790; ({ const Value t200244[] = {({ const Value t200245[] = {TX(12541)}; call(G.run4_3319, undefined, t200245, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t200243, NM(156), SITE(124017), t200244, uint32_t(4)); }); });
(void)({ const Value t200246 = P14_79790; ({ const Value t200247[] = {({ const Value t200248[] = {Value(0.0), Value(32.6), Value(4.1)}; call(G.ov2_3320, undefined, t200248, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t200246, NM(154), SITE(124018), t200247, uint32_t(2)); }); });
(void)({ const Value t200249 = P14_79790; ({ const Value t200250[] = {TX(1405), ({ const Value t200251[] = {Value(0.0), Value(32.6), Value(3.3)}; call(G.ov2_3320, undefined, t200251, uint32_t(3)); }), listed({Value(176.0), Value(26.0), Value(28.0)})}; invoke(t200249, NM(217), SITE(124019), t200250, uint32_t(3)); }); });
if (!truthy(get(get(P14_79790, NM(80), SITE(124020)), NM(946), SITE(124021)))) {
for (Walk t200252(listed({Value(1.0), Value((-1.0))})); t200252.next();) { Value s2_79804 = t200252.now();
{
(void)({ const Value t200253 = P14_79790; ({ const Value t200254[] = {glue({TX(2295), Value((num(s2_79804) * 14.0)), TX(12542), Value((num(s2_79804) * 24.0)), TX(12543)}), Value(5.6), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t200253, NM(1709), SITE(124022), t200254, uint32_t(4)); }); });
(void)({ const Value t200255 = P14_79790; ({ const Value t200256[] = {glue({TX(2295), Value((num(s2_79804) * 13.4)), TX(12544), Value((num(s2_79804) * 23.0)), TX(12543)}), Value(1.4), TX(1551), Value(0.5)}; invoke(t200255, NM(1709), SITE(124023), t200256, uint32_t(4)); }); });
}
}
}
(void)({ const Value t200257 = P14_79790; ({ const Value t200258[] = {Value(24.0), Value(36.8), Value(4.6)}; invoke(t200257, NM(709), SITE(124024), t200258, uint32_t(3)); }); });
(void)({ const Value t200259 = P14_79790; ({ const Value t200260[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t200259, NM(513), SITE(124025), t200260, uint32_t(3)); }); });
(void)({ const Value t200261 = P14_79790; ({ const Value t200262[] = {({ const Value t200263[] = {Value(60.0), Value(0.0), Value(32.0), Value(70.0), Value(5.0)}; call(G.box5_3321, undefined, t200263, uint32_t(5)); }), Value(0.0), Value(70.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t200261, NM(1710), SITE(124026), t200262, uint32_t(4)); }); });
{ double y_79805 = 5.0;
for (; (y_79805 < 68.0); (void)(y_79805 = (y_79805 + 4.2))) {
for (Walk t200265(listed({Value(66.0), Value(74.4), Value(82.8)})); t200265.next();) { Value x_79806 = t200265.now();
(void)({ const Value t200266 = P14_79790; ({ const Value t200267[] = {glue({TX(2295), x_79806, TX(25), Value(y_79805), TX(12545)}), Value(0.7), TX(1408), Value(0.75)}; invoke(t200266, NM(1709), SITE(124027), t200267, uint32_t(4)); }); });
}
} }
return undefined;
}
// warm 120409
Value w13647(const Call& c) { Globals& G = *now_; (void)c;      
return G.warm12_3901;
}
// throws 120517
Value w13661(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye3_80497 = c[0]; Value far6_80498 = c[1]; 
const Value t202268 = self; needObject(t202268); Value gl_80499 = get(t202268, NM(278), SITE(125123)); Value S37_80500 = ({ const Value t202270 = self; Value t202269 = get(t202270, NM(81), SITE(125124)); if (!truthy(t202269)) { t202269 = ({ const Value t202271[] = {Value(54.0)}; construct(global(NM(485), SITE(125126)), t202271, uint32_t(1)); }); set(t202270, NM(81), t202269, SITE(125125)); } t202269; });
if (truthy(get(self, NM(892), SITE(125127)))) {
for (Walk t202272(get(self, NM(892), SITE(125128))); t202272.next();) { Value q2_80501 = t202272.now();
{
if ((!truthy(get(q2_80501, NM(93), SITE(125129))) || less(get(q2_80501, NM(305), SITE(125130)), far6_80498, 1))) {
continue;
}
double W6_80502 = ({ Value t202273 = get(get(q2_80501, NM(93), SITE(125131)), NM(32), SITE(125132)); (num(t202273) / num(get(q2_80501, NM(1122), SITE(125133)))); });
double j_80503 = 0.0;
for (Walk t202274(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t202274.next();) { const Value t202275 = listOf(t202274.now()); Value u_80504 = element(t202275, 0.0); Value v_80505 = element(t202275, 1.0);
{
(void)({ double t202279 = ({ const double t202277 = j_80503; j_80503 = (t202277 + 1.0); t202277; }); ({ const double t202278 = ({ Value t202276 = get(q2_80501, NM(0), SITE(125134)); (num(t202276) - num(element(eye3_80497, 0.0))); }); put(S37_80500, Value(t202279), Value(t202278)); t202278; }); });
(void)({ double t202283 = ({ const double t202281 = j_80503; j_80503 = (t202281 + 1.0); t202281; }); ({ const double t202282 = ({ Value t202280 = get(q2_80501, NM(33), SITE(125135)); (num(t202280) - num(element(eye3_80497, 1.0))); }); put(S37_80500, Value(t202283), Value(t202282)); t202282; }); });
(void)({ double t202287 = ({ const double t202285 = j_80503; j_80503 = (t202285 + 1.0); t202285; }); ({ const double t202286 = ({ Value t202284 = get(q2_80501, NM(32), SITE(125136)); (num(t202284) - num(element(eye3_80497, 2.0))); }); put(S37_80500, Value(t202287), Value(t202286)); t202286; }); });
(void)({ const Value t202289 = u_80504; put(S37_80500, Value(({ const double t202288 = j_80503; j_80503 = (t202288 + 1.0); t202288; })), t202289); t202289; });
(void)({ double t202292 = ({ const double t202290 = j_80503; j_80503 = (t202290 + 1.0); t202290; }); ({ const double t202291 = (truthy(v_80505) ? (1.0 - (num(get(q2_80501, NM(3019), SITE(125137))) / W6_80502)) : 0.0); put(S37_80500, Value(t202292), Value(t202291)); t202291; }); });
(void)({ double t202295 = ({ const double t202293 = j_80503; j_80503 = (t202293 + 1.0); t202293; }); ({ const double t202294 = ((num(u_80504) - 0.5) * W6_80502); put(S37_80500, Value(t202295), Value(t202294)); t202294; }); });
(void)({ double t202298 = ({ const double t202296 = j_80503; j_80503 = (t202296 + 1.0); t202296; }); ({ const double t202297 = (truthy(v_80505) ? 0.0 : (W6_80502 - num(get(q2_80501, NM(3019), SITE(125138))))); put(S37_80500, Value(t202298), Value(t202297)); t202297; }); });
(void)({ const double t202300 = 0.0; put(S37_80500, Value(({ const double t202299 = j_80503; j_80503 = (t202299 + 1.0); t202299; })), Value(t202300)); t202300; });
(void)({ const double t202302 = 0.0; put(S37_80500, Value(({ const double t202301 = j_80503; j_80503 = (t202301 + 1.0); t202301; })), Value(t202302)); t202302; });
}
}
(void)({ const Value t202303 = gl_80499; ({ const Value t202304[] = {TX(2292), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t202303, NM(150), SITE(125139), t202304, uint32_t(2)); }); });
(void)({ const Value t202305 = gl_80499; ({ const Value t202306[] = {get(q2_80501, NM(93), SITE(125140))}; invoke(t202305, NM(887), SITE(125141), t202306, uint32_t(1)); }); });
(void)({ const Value t202307 = gl_80499; ({ const Value t202308[] = {TX(1338), S37_80500, Value(54.0)}; invoke(t202307, NM(757), SITE(125142), t202308, uint32_t(3)); }); });
}
}
}
return undefined;
}
// stamp 120694
Value w13683(const Call& c) { (void)c;   Box* L2_80643 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_80647 = c[0]; 
(void)(L2_80643->v = get(K_80647, NM(190), SITE(125320)));
return K_80647;
}
// tunnel 120719
Value w13688(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_80659 = c[0]; 
Value w_80660 = get(self, NM(32), SITE(125343));
for (Walk t202549(listed({s2_80659, add(s2_80659, Value(700.0)), add(s2_80659, Value(1800.0)), add(s2_80659, Value(3200.0))})); t202549.next();) { Value q2_80661 = t202549.now();
{
Value t_80662 = get(({ const Value t202550 = w_80660; ({ const Value t202551[] = {q2_80661}; invoke(t202550, NM(64), SITE(125344), t202551, uint32_t(1)); }); }), NM(1108), SITE(125345));
if (truthy(({ const Value t202555 = ({ const Value t202553 = t_80662; !truthy(t202553) ? t202553 : Value(({ Value t202552 = get(t_80662, NM(82), SITE(125346)); less(t202552, Value((num(s2_80659) - 60.0)), 1); })); }); !truthy(t202555) ? t202555 : Value(({ Value t202554 = get(t_80662, NM(81), SITE(125347)); less(t202554, add(s2_80659, Value(6400.0)), 0); })); }))) {
return t_80662;
}
}
}
return null;
}
// function 121826
Value w13767(const Call& c) { (void)c;     Box* s2_81287 = box(c[0]); 
return Value(function(w13768, "", 0, {Value(reinterpret_cast<uint64_t>(s2_81287), 0)}, 2));
}
// canAhead 121977
Value w13785(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(G.can3_3590, null)) {
{
(void)({ const Value t204434 = G.GL2_3561; invoke(t204434, NM(483), SITE(126955), nullptr, uint32_t(0)); });
(void)(G.can3_3590 = Value(!!truthy(get(G.GL2_3561, NM(534), SITE(126956)))));
}
}
return G.can3_3590;
}
// function 122311
Value w13814(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_81537 = c.fn->held_()[0]; const Value L2_81538 = c.fn->held_()[1];   
return ({ const Value t205304 = get(self, NM(947), SITE(127745)); ({ const Value t205305[] = {self, K_81537, L2_81538}; invoke(t205304, NM(948), SITE(127746), t205305, uint32_t(3)); }); });
}
// v 122768
Value w13872(const Call& c) { Globals& G = *now_; (void)c;     Value t_81864 = c[0]; 
return Value(({ double t205926 = std::fabs(num(({ const Value t205925 = get(t_81864, NM(1739), SITE(128334)); truthy(t205925) ? t205925 : Value(0.0); }))); (t205926 * num(get(G.U_107, NM(107), SITE(128335)))); }));
}
// function 123065
Value w13902(const Call& c) { Globals& G = *now_; (void)c;   const Value p_82032 = c.fn->held_()[0];  const Value t206168 = listOf(c[0]); Value n3_82035 = element(t206168, 0.0); Value f3_82036 = element(t206168, 1.0); Value i_82037 = c[1]; 
(void)({ const Value t206169 = p_82032; ({ const Value t206170[] = {n3_82035, Value((-7.4)), Value(((-2.6) + (num(i_82037) * 2.6))), Value(1.1), TX(12695), TX(35)}; invoke(t206169, NM(3037), SITE(128527), t206170, uint32_t(6)); }); });
(void)({ const Value t206171[] = {p_82032, Value((-0.8)), Value(((-3.0) + (num(i_82037) * 2.6))), Value(8.2), Value(0.9), f3_82036, element(listed({TX(12696), TX(12697), TX(12698)}), i_82037)}; call(G.bar_3620, undefined, t206171, uint32_t(7)); });
return undefined;
}
// edge 123860
Value w13993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_82537 = c[0]; 
Value q2_82538 = get(self, NM(524), SITE(129464)); const Value t207225 = listOf(get(q2_82538, NM(161), SITE(129465))); Value uf_82539 = element(t207225, 0.0); Value vf_82540 = element(t207225, 1.0); const Value t207226 = listOf(get(q2_82538, NM(38), SITE(129466))); Value ut_82541 = element(t207226, 0.0); Value vt_82542 = element(t207226, 1.0); const Value t207228 = listOf(({ const Value t207227 = get(q2_82538, NM(263), SITE(129467)); truthy(t207227) ? t207227 : listed({Value(9.0), Value(12.0)}); })); Value wf_82543 = element(t207228, 0.0); Value wt_82544 = element(t207228, 1.0); double m3_82545 = ({ double t207229 = (num(add(vt_82542, Value(4.0))) - num(vf_82540)); (t207229 / (num(vt_82542) - num(vf_82540))); }); Value up6_82546 = listed({({ Value t207233 = ({ const Value t207230[] = {add(uf_82539, Value((num(wf_82543) / 2.0))), add(ut_82541, Value((num(wt_82544) / 2.0))), Value(m3_82545)}; call(G.mix9_3640, undefined, t207230, uint32_t(3)); }); add(t207233, Value(({ double t207232 = ({ double t207231 = (90.0 - num(vt_82542)); (t207231 * (num(ut_82541) - num(uf_82539))); }); (t207232 / (num(vt_82542) - num(vf_82540))); }))); }), Value(94.0)});
return (equal(kind3_82537, TX(1090)) ? listed({up6_82546, listed({add(uf_82539, Value((num(wf_82543) / 2.0))), vf_82540}), listed({add(uf_82539, Value((num(wf_82543) / 2.0))), Value((-120.0))})}) : ({ Arr* t207234 = array(5); t207234->push(up6_82546); t207234->push(listed({add(uf_82539, Value((num(wf_82543) / 2.0))), vf_82540})); t207234->push(listed({add(uf_82539, Value((num(wf_82543) / 2.0))), ({ const Value t207235 = self; ({ const Value t207236[] = {add(uf_82539, Value((num(wf_82543) / 2.0)))}; invoke(t207235, NM(38), SITE(129468), t207236, uint32_t(1)); }); })})); spread(t207234, ({ const Value t207238 = ({ const Value t207237[] = {get(self, NM(730), SITE(129469))}; call(G.list2_3641, undefined, t207237, uint32_t(1)); }); ({ const Value t207239[] = {Value(function(w13994, "", 1, {uf_82539}, 2))}; invoke(t207238, NM(4), SITE(129470), t207239, uint32_t(1)); }); })); t207234->push(listed({element(({ const Value t207241 = ({ const Value t207240[] = {get(self, NM(730), SITE(129471))}; call(G.list2_3641, undefined, t207240, uint32_t(1)); }); ({ const Value t207242[] = {Value((-1.0))}; invoke(t207241, NM(6), SITE(129472), t207242, uint32_t(1)); }); }), 0.0), Value((-120.0))})); Value{t207234}; }));
}
// can 126034
Value w14194(const Call& c) { Globals& G = *now_; (void)c;      
return G.can4_3745;
}
// p 126198
Value w14253(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83226 = c[0]; Value f3_83227 = c[1]; Value t209912 = c[2]; if (t209912.undef()) t209912 = Value(1.0); Value s2_83228 = t209912; Value lw_83229 = c[3]; 
Value x_83230 = get(self, NM(0), SITE(131039));
(void)({ const Value t209913 = x_83230; invoke(t209913, NM(132), SITE(131040), nullptr, uint32_t(0)); });
(void)({ const Value t209914 = q2_83226; ({ const Value t209915[] = {Value(function(w14254, "", 2, {x_83230}, 2))}; invoke(t209914, NM(12), SITE(131041), t209915, uint32_t(1)); }); });
(void)({ const Value t209916 = x_83230; invoke(t209916, NM(137), SITE(131042), nullptr, uint32_t(0)); });
if (truthy(f3_83227)) {
{
(void)({ const Value t209917 = f3_83227; set(x_83230, NM(49), t209917, SITE(131043)); t209917; });
(void)({ const Value t209918 = x_83230; invoke(t209918, NM(134), SITE(131044), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t209919 = self; ({ const Value t209920[] = {s2_83228, lw_83229}; invoke(t209919, NM(196), SITE(131045), t209920, uint32_t(2)); }); });
return undefined;
}
// e 126219
Value w14256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83240 = c[0]; Value b_83241 = c[1]; Value r_83242 = c[2]; Value q2_83243 = c[3]; Value f3_83244 = c[4]; Value t209933 = c[5]; if (t209933.undef()) t209933 = Value(1.0); Value s2_83245 = t209933; Value lw_83246 = c[6]; 
Value x_83247 = get(self, NM(0), SITE(131054));
(void)({ const Value t209934 = x_83247; invoke(t209934, NM(132), SITE(131055), nullptr, uint32_t(0)); });
(void)({ const Value t209935 = x_83247; ({ const Value t209936[] = {a2_83240, b_83241, r_83242, q2_83243, Value(0.0), Value(0.0), Value(G.TAU58_3700)}; invoke(t209935, NM(133), SITE(131056), t209936, uint32_t(7)); }); });
if (truthy(f3_83244)) {
{
(void)({ const Value t209937 = f3_83244; set(x_83247, NM(49), t209937, SITE(131057)); t209937; });
(void)({ const Value t209938 = x_83247; invoke(t209938, NM(134), SITE(131058), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t209939 = self; ({ const Value t209940[] = {s2_83245, lw_83246}; invoke(t209939, NM(196), SITE(131059), t209940, uint32_t(2)); }); });
return undefined;
}
// drum 126681
Value w14304(const Call& c) { (void)c;     Value p_83432 = c[0]; Value t210457 = c[1]; if (t210457.undef()) t210457 = Value(object()); Value s2_83433 = t210457; 
(void)({ const Value t210458 = p_83432; ({ const Value t210459[] = {Value(0.29), Value(0.36), Value(0.55)}; invoke(t210458, NM(281), SITE(131347), t210459, uint32_t(3)); }); });
Value C3_83434 = ({ const Value t210460 = get(s2_83433, NM(99), SITE(131348)); truthy(t210460) ? t210460 : TX(13062); });
(void)({ const Value t210461 = p_83432; ({ const Value t210462[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.88), ({ const Value t210463 = p_83432; ({ const Value t210464[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.0), listed({Value(0.0), TX(13063)}), listed({Value(0.3), C3_83434}), listed({Value(0.42), TX(3564)}), listed({Value(1.0), TX(13064)})}; invoke(t210463, NM(192), SITE(131349), t210464, uint32_t(8)); }); }), Value(1.0), Value(0.015)}; invoke(t210461, NM(97), SITE(131350), t210462, uint32_t(7)); }); });
for (Walk t210465(listed({Value(0.29), Value(0.59)})); t210465.next();) { Value y_83435 = t210465.now();
{
(void)({ const Value t210466 = p_83432; ({ const Value t210467[] = {listed({listed({Value(0.0), y_83435}), listed({Value(0.585), y_83435})}), TX(13065), Value(0.022)}; invoke(t210466, NM(156), SITE(131351), t210467, uint32_t(3)); }); });
(void)({ const Value t210468 = p_83432; ({ const Value t210469[] = {listed({listed({Value(0.01), add(y_83435, Value(0.012))}), listed({Value(0.575), add(y_83435, Value(0.012))})}), TX(13066), Value(0.008)}; invoke(t210468, NM(156), SITE(131352), t210469, uint32_t(3)); }); });
}
}
if (truthy(get(s2_83433, NM(1192), SITE(131353)))) {
{
(void)({ const Value t210470 = p_83432; ({ const Value t210471[] = {TX(13067), Value(0.29), Value(0.5), Value(0.05), TX(13068), TX(34), Value(600.0)}; invoke(t210470, NM(93), SITE(131354), t210471, uint32_t(7)); }); });
double l_83436 = (less(lengthOf(get(s2_83433, NM(1192), SITE(131355)), SITE(131356)), Value(15.0), 1) ? 0.042 : 0.062);
(void)({ const Value t210472 = p_83432; ({ const Value t210473[] = {get(s2_83433, NM(1192), SITE(131357)), Value(0.29), Value(0.42), Value(l_83436), TX(13068)}; invoke(t210472, NM(93), SITE(131358), t210473, uint32_t(5)); }); });
}
}
(void)({ const Value t210474 = p_83432; ({ const Value t210475[] = {TX(13069), TX(13070), Value(0.0)}; invoke(t210474, NM(755), SITE(131359), t210475, uint32_t(3)); }); });
return undefined;
}
// C3 127144
Value f14372(Value a2_83626, Value b_83627, bool late_83623) { 
return (late_83623 ? b_83627 : a2_83626);
}
// function 127226
Value w14380(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_83651 = c.fn->held_()[0];  Value p2_83655 = c[0]; 
return ({ const Value t211063[] = {p2_83655, Value((num(h4_83651) * 0.085))}; call(G.spud_3782, undefined, t211063, uint32_t(2)); });
}
// function 127409
Value w14400(const Call& c) { (void)c;     Value q2_83720 = c[0]; 
return Value(({ Value t211238 = get(q2_83720, NM(1143), SITE(131795)); less(t211238, get(q2_83720, NM(839), SITE(131796)), 3); }));
}
// crossed 127714
Value w14427(const Call& c) { Globals& G = *now_; (void)c;     Value o_83874 = c[0]; Value u_83875 = c[1]; 
(void)({ const Value t211452[] = {o_83874, Value(G.STAND2_3829), Value((-3.0)), Value(8.0), TX(922), TX(922)}; call(G.pose2_3845, undefined, t211452, uint32_t(6)); });
(void)({ const Value t211453 = o_83874; const Value t211454 = Value(2.0); const Value t211455 = element(t211453, t211454); const Value t211456 = add(t211455, Value(({ double t211457 = (std::sin((num(u_83875) * 3.0)) * 2.0); (t211457 * G.D5_3805); }))); put(t211453, t211454, t211456); t211456; });
return undefined;
}
// kick 127760
Value w14436(const Call& c) { Globals& G = *now_; (void)c;     Value o_83897 = c[0]; Value u_83898 = c[1]; 
(void)({ const Value t211508[] = {o_83897, Value(G.STAND2_3829), Value(0.0), Value(14.0), TX(1968), TX(1968)}; call(G.pose2_3845, undefined, t211508, uint32_t(6)); });
double b_83899 = ({ Value t211511 = ({ const Value t211509[] = {Value((num(u_83898) * 3.4))}; call(G.ease9_3812, undefined, t211509, uint32_t(1)); }); (num(t211511) * (1.0 - num(({ const Value t211510[] = {Value(((num(u_83898) * 6.0) - 2.4))}; call(G.ease9_3812, undefined, t211510, uint32_t(1)); })))); }); double f3_83900 = ({ Value t211514 = ({ const Value t211512[] = {Value(((num(u_83898) * 6.0) - 2.4))}; call(G.ease9_3812, undefined, t211512, uint32_t(1)); }); (num(t211514) * (1.0 - num(({ const Value t211513[] = {Value(((num(u_83898) * 3.0) - 2.0))}; call(G.ease9_3812, undefined, t211513, uint32_t(1)); })))); });
(void)({ const double t211515 = (((6.0 * b_83899) - (9.0 * f3_83900)) * G.D5_3805); put(o_83897, Value(1.0), Value(t211515)); t211515; });
(void)({ const double t211516 = (((-0.34) * b_83899) + (0.5 * f3_83900)); put(o_83897, Value(6.0), Value(t211516)); t211516; });
(void)({ const double t211517 = ((G.AN_3825 + (0.2 * b_83899)) + (0.2 * f3_83900)); put(o_83897, Value(7.0), Value(t211517)); t211517; });
(void)({ const double t211518 = ((((-42.0) * b_83899) + (14.0 * f3_83900)) * G.D5_3805); put(o_83897, Value(8.0), Value(t211518)); t211518; });
(void)({ const double t211519 = (0.05 + (0.22 * f3_83900)); put(o_83897, Value(9.0), Value(t211519)); t211519; });
(void)({ const double t211520 = (0.03 - (0.2 * f3_83900)); put(o_83897, Value(11.0), Value(t211520)); t211520; });
return undefined;
}
// billow2 128341
Value w14471(const Call& c) { Globals& G = *now_; (void)c;     Value ty_84021 = c[0]; Value n3_84022 = c[1]; Value t211846 = c[2]; if (t211846.undef()) t211846 = element(element(G.SM_3054, ty_84021), 0.0); Value col_84023 = t211846; 
Value kind3_84024 = add(Value((num(ty_84021) * 4.0)), n3_84022); Value key7_84025 = add(kind3_84024, col_84023);
if (isIn(key7_84025, G.BILLOWS_3872)) {
return element(G.BILLOWS_3872, key7_84025);
}
if (((G.held4_3873 = (G.held4_3873 + 1.0)) > 90.0)) {
{
(void)(G.BILLOWS_3872 = Value(object()));
(void)(G.held4_3873 = 1.0);
}
}
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return ({ const Value t211847 = null; put(G.BILLOWS_3872, key7_84025, t211847); t211847; });
}
Value c2_84026 = ({ const Value t211848 = global(NM(30), SITE(132122)); ({ const Value t211849[] = {TX(303)}; invoke(t211848, NM(591), SITE(132123), t211849, uint32_t(1)); }); }); Value g_84027 = ({ const Value t211850 = c2_84026; ({ const Value t211851[] = {TX(304)}; invoke(t211850, NM(592), SITE(132124), t211851, uint32_t(1)); }); }); Value h4_84028 = ({ const Value t211852[] = {({ const Value t211853 = col_84023; ({ const Value t211854[] = {Value(1.0)}; invoke(t211853, NM(187), SITE(132126), t211854, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(1075), SITE(132125)), undefined, t211852, uint32_t(2)); }); Value rgb8_84029 = listed({Value(double(i32(num(h4_84028)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(h4_84028)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(h4_84028)) & i32(255.0)))});
(void)({ const double t211856 = ({ const double t211855 = 96.0; set(c2_84026, NM(338), Value(t211855), SITE(132127)); t211855; }); set(c2_84026, NM(51), Value(t211856), SITE(132128)); t211856; });
Box* q2_84030 = box(Value(((num(kind3_84024) * 7.13) + 1.0)));

{ double i_84032 = 0.0;
for (; (i_84032 < 9.0); (i_84032 = (i_84032 + 1.0))) {
{
double a2_84033 = ({ double t211858 = (i_84032 * 2.4); (t211858 + f14472(q2_84030)); }); double d_84034 = (truthy(i_84032) ? (12.0 + (13.0 * f14472(q2_84030))) : 0.0); double X_84035 = (48.0 + (std::cos(a2_84033) * d_84034)); double Y_84036 = (48.0 + (std::sin(a2_84033) * d_84034)); double R3_84037 = (truthy(i_84032) ? (13.0 + (9.0 * f14472(q2_84030))) : 27.0); double up6_84038 = (1.0 + (0.14 * (f14472(q2_84030) - 0.5))); Value G14_84039 = ({ const Value t211859 = g_84027; ({ const Value t211860[] = {Value(X_84035), Value(Y_84036), Value(0.0), Value(X_84035), Value(Y_84036), Value(R3_84037)}; invoke(t211859, NM(236), SITE(132129), t211860, uint32_t(6)); }); }); Value t_84040 = ({ const Value t211863 = ({ const Value t211861 = rgb8_84029; ({ const Value t211862[] = {Value(function(w14473, "", 1, {Value(up6_84038)}, 2))}; invoke(t211861, NM(41), SITE(132130), t211862, uint32_t(1)); }); }); invoke(t211863, NM(42), SITE(132131), nullptr, uint32_t(0)); });
for (Walk t211864(listed({listed({Value(0.0), Value(0.42)}), listed({Value(0.45), Value(0.3)}), listed({Value(0.8), Value(0.08)}), listed({Value(1.0), Value(0.0)})})); t211864.next();) { const Value t211865 = listOf(t211864.now()); Value p_84042 = element(t211865, 0.0); Value o_84043 = element(t211865, 1.0);
(void)({ const Value t211866 = G14_84039; ({ const Value t211867[] = {p_84042, glue({TX(73), t_84040, TX(25), o_84043, TX(74)})}; invoke(t211866, NM(226), SITE(132132), t211867, uint32_t(2)); }); });
}
(void)({ const Value t211868 = G14_84039; set(g_84027, NM(49), t211868, SITE(132133)); t211868; });
(void)({ const Value t211869 = g_84027; ({ const Value t211870[] = {Value(0.0), Value(0.0), Value(96.0), Value(96.0)}; invoke(t211869, NM(235), SITE(132134), t211870, uint32_t(4)); }); });
}
} }
return ({ const Value t211871 = c2_84026; put(G.BILLOWS_3872, key7_84025, t211871); t211871; });
}
// Y 129617
double f14551(Value m3_84659, Value y_84651, Value k_84652) { 
return (num(y_84651) - (num(m3_84659) * num(k_84652)));
}
// able 130844
Value w14630(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.canAhead_3591, undefined, nullptr, uint32_t(0));
}
// function 131561
Value w14716(const Call& c) { Globals& G = *now_; (void)c;     Value p_85671 = c[0]; 
return ({ Obj* t216883 = object(4); copyInto(t216883, p_85671); t216883->put(NM(907), Value(({ Value t216884 = get(p_85671, NM(1), SITE(136742)); equal(t216884, get(G.D7_3933, NM(907), SITE(136743))); }))); t216883->put(NM(3293), ({ const Value t216885[] = {add(({ const Value t216886[] = {get(p_85671, NM(1), SITE(136744))}; call(G.pre_3929, undefined, t216886, uint32_t(1)); }), TX(13315)), Value(object())}; call(G.read4_3926, undefined, t216885, uint32_t(2)); })); t216883->put(NM(3294), ({ const Value t216887[] = {add(({ const Value t216888[] = {get(p_85671, NM(1), SITE(136745))}; call(G.pre_3929, undefined, t216888, uint32_t(1)); }), TX(4414)), null}; call(G.read4_3926, undefined, t216887, uint32_t(2)); })); Value{t216883}; });
}
// beside4 131762
Value w14742(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value d_85729 = c[0]; 
Value l_85730 = ({ const Value t217056[] = {({ const Value t217061 = ({ Value t217058; t217058 = ({ const Value t217059 = get(self, NM(3283), SITE(136931)); const Value t217060 = get(t217059, NM(83), SITE(136932)); if (t217060.none()) goto L217057; call(t217060, t217059, nullptr, uint32_t(0)); }); L217057: t217058; }); truthy(t217061) ? t217061 : get(get(self, NM(3283), SITE(136933)), NM(1363), SITE(136934)); }), ({ const Value t217062 = get(get(self, NM(3283), SITE(136935)), NM(1479), SITE(136936)); ({ const Value t217063[] = {TX(13330), TX(2528)}; invoke(t217062, NM(147), SITE(136937), t217063, uint32_t(2)); }); })}; call(G.row4_3924, undefined, t217056, uint32_t(2)); });
return element(l_85730, ({ Value t217067 = ({ Value t217066 = add(({ const Value t217064 = l_85730; ({ const Value t217065[] = {get(self, NM(78), SITE(136938))}; invoke(t217064, NM(328), SITE(136939), t217065, uint32_t(1)); }); }), d_85729); add(t217066, lengthOf(l_85730, SITE(136940))); }); Jmod(num(t217067), num(lengthOf(l_85730, SITE(136941)))); }));
}
// again 131973
Value w14775(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t217420 = self; invoke(t217420, NM(77), SITE(137305), nullptr, uint32_t(0)); });
}
// alarm 132553
Value w14814(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_85925 = get(self, NM(907), SITE(137772));
if (truthy(({ const Value t217904 = get(n3_85925, NM(1915), SITE(137773)); !truthy(t217904) ? t217904 : Value(({ double t217903 = ({ Value t217902 = get(self, NM(93), SITE(137774)); (num(t217902) - num(get(n3_85925, NM(823), SITE(137775)))); }); (t217903 < (G.CALM4_3963 + 1.0)); })); }))) {
{
(void)({ const bool t217905 = false; set(n3_85925, NM(1915), Value(t217905), SITE(137776)); t217905; });
(void)({ const Value t217906 = get(self, NM(93), SITE(137777)); set(n3_85925, NM(3361), t217906, SITE(137778)); t217906; });
(void)({ const Value t217907 = Value(array()); set(self, NM(418), t217907, SITE(137779)); t217907; });
}
}
if (truthy(get(n3_85925, NM(1915), SITE(137780)))) {
{
(void)({ const Value t217908 = self; ({ const Value t217909[] = {Value(3.0), listed({TX(967), TX(13460)}), made(SHAPE(2063), {Value(0.5), Value(true)})}; invoke(t217908, NM(2577), SITE(137781), t217909, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(n3_85925, NM(3361), SITE(137782)))) {
(void)({ const double t217911 = ({ Value t217910 = get(n3_85925, NM(3361), SITE(137783)); Jmax(num(t217910), num(add(get(self, NM(93), SITE(137784)), Value(2.4)))); }); set(n3_85925, NM(3361), Value(t217911), SITE(137785)); t217911; });
}
(void)({ const Value t217912 = self; ({ const Value t217913[] = {Value(3.0), Value(0.4)}; invoke(t217912, NM(1971), SITE(137786), t217913, uint32_t(2)); }); });
(void)({ const double t217914 = Jmax(num(get(self, NM(1999), SITE(137787))), 0.9); set(self, NM(1999), Value(t217914), SITE(137788)); t217914; });
(void)({ const double t217916 = Jmax(num(({ const Value t217915 = get(self, NM(1416), SITE(137789)); truthy(t217915) ? t217915 : Value(0.0); })), 9.0); set(self, NM(1416), Value(t217916), SITE(137790)); t217916; });
(void)({ const Value t217917 = self; ({ const Value t217918[] = {Value(3.0), listed({TX(967), TX(13460), TX(967)}), made(SHAPE(2063), {Value(0.8), Value(true)})}; invoke(t217917, NM(2577), SITE(137791), t217918, uint32_t(3)); }); });
(void)({ const Value t217919 = self; invoke(t217919, NM(3351), SITE(137792), nullptr, uint32_t(0)); });
return undefined;
}
// function 133334
Value w14989(const Call& c) { Globals& G = *now_; (void)c;     Value e_86296 = c[0]; 
return Value((({ Value t219692 = ({ const Value t219688[] = {e_86296, TX(13514)}; call(G.at9_3975, undefined, t219688, uint32_t(2)); }); (num(t219692) * num(({ Value t219691 = ({ Value t219690 = ({ Value t219689 = get(e_86296, NM(3415), SITE(139217)); add(t219689, Value((0.8 * num(get(e_86296, NM(292), SITE(139218)))))); }); add(t219690, Value((0.5 * num(get(e_86296, NM(3414), SITE(139219)))))); }); add(t219691, Value((0.25 * num(get(e_86296, NM(223), SITE(139220)))))); }))); }) * 0.8));
}
// function 133353
Value w15006(const Call& c) { Globals& G = *now_; (void)c;     Value e_86313 = c[0]; 
return Value((({ Value t219796 = ({ const Value t219793[] = {e_86313, TX(7432), TX(13520), TX(6801), TX(137), TX(13521), TX(13522)}; call(G.at9_3975, undefined, t219793, uint32_t(7)); }); (num(t219796) * num(({ const Value t219794 = e_86313; ({ const Value t219795[] = {Value((-1.0)), Value(4.0)}; invoke(t219794, NM(350), SITE(139274), t219795, uint32_t(2)); }); }))); }) * 0.8));
}
// lim4 133495
Value w15125(const Call& c) { (void)c;     Value x_86435 = c[0]; Value t220507 = c[1]; if (t220507.undef()) t220507 = Value(0.0); Value a2_86436 = t220507; Value t220508 = c[2]; if (t220508.undef()) t220508 = Value(1.0); Value b_86437 = t220508; 
return (less(x_86435, a2_86436, 0) ? a2_86436 : (less(x_86435, b_86437, 1) ? b_86437 : x_86435));
}
// function 133550
Value w15139(const Call& c) { (void)c;     Value e_86454 = c[0]; 
return Value((({ double t220624 = ({ Value t220621 = ({ const Value t220617 = e_86454; ({ const Value t220618[] = {TX(191), TX(1654), TX(1708)}; invoke(t220617, NM(6), SITE(139645), t220618, uint32_t(3)); }); }); (num(t220621) * num(({ const Value t220619 = e_86454; ({ const Value t220620[] = {Value(8.0), Value(18.0)}; invoke(t220619, NM(350), SITE(139646), t220620, uint32_t(2)); }); }))); }); (t220624 * num(({ const Value t220622 = e_86454; ({ const Value t220623[] = {Value(50.0), Value(270.0)}; invoke(t220622, NM(368), SITE(139647), t220623, uint32_t(2)); }); }))); }) * 0.45));
}
// function 133606
Value w15192(const Call& c) { (void)c;     Value e_86507 = c[0]; 
return Value((({ Value t220997 = get(e_86507, NM(292), SITE(139848)); (num(t220997) * num(({ Value t220996 = ({ const Value t220992 = e_86507; ({ const Value t220993[] = {TX(77), TX(1760)}; invoke(t220992, NM(6), SITE(139849), t220993, uint32_t(2)); }); }); add(t220996, Value((0.4 * num(({ const Value t220994 = e_86507; ({ const Value t220995[] = {TX(1573)}; invoke(t220994, NM(6), SITE(139850), t220995, uint32_t(1)); }); }))))); }))); }) * 1.3));
}
// function 133612
Value w15198(const Call& c) { (void)c;     Value e_86513 = c[0]; 
return Value((({ Value t221031 = ({ const Value t221027 = e_86513; ({ const Value t221028[] = {TX(168), TX(1654), TX(7219)}; invoke(t221027, NM(6), SITE(139871), t221028, uint32_t(3)); }); }); (num(t221031) * num(({ const Value t221029 = e_86513; ({ const Value t221030[] = {Value((-1.0)), Value(4.0)}; invoke(t221029, NM(350), SITE(139872), t221030, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133666
Value w15251(const Call& c) { Globals& G = *now_; (void)c;     Value e_86566 = c[0]; 
return Value(({ double t221410 = ({ double t221407 = ({ Value t221404 = ({ const Value t221401 = e_86566; ({ const Value t221402[] = {Value(150.0), Value(262.0)}; invoke(t221401, NM(368), SITE(140081), t221402, uint32_t(2)); }); }); (num(t221404) * num(({ const Value t221403[] = {get(e_86566, NM(70), SITE(140082)), Value(26.0), Value(32.0)}; call(G.up4_3995, undefined, t221403, uint32_t(3)); }))); }); (t221407 * num(({ const Value t221405 = e_86566; ({ const Value t221406[] = {Value(12.0), Value(25.0)}; invoke(t221405, NM(350), SITE(140083), t221406, uint32_t(2)); }); }))); }); (t221410 * num(({ const Value t221408 = e_86566; ({ const Value t221409[] = {TX(13493), TX(177)}; invoke(t221408, NM(6), SITE(140084), t221409, uint32_t(2)); }); }))); }));
}
// function 133782
Value w15286(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_86627 = c.fn->held_()[0];  Value i_86628 = c[0]; 
return Value(less(Value(({ double t221722 = ({ Value t221721 = get(i_86628, NM(81), SITE(140302)); (num(t221721) - num(get(self, NM(1680), SITE(140303)))); }); Jhypot(t221722, num(get(i_86628, NM(74), SITE(140304)))); })), r_86627, 0));
}
// old2 134024
Value w15315(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_86731 = c.fn->held_()[0];  Value k2_86751 = c[0]; 
return Value((num(t_86731) - num(({ const Value t222229 = ({ const Value t222227 = get(self, NM(2676), SITE(140799)); ({ const Value t222228[] = {k2_86751}; invoke(t222227, NM(147), SITE(140800), t222228, uint32_t(1)); }); }); !t222229.none() ? t222229 : Value((-1000000000.0)); }))));
}
// cue 134403
Value w15361(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_86924 = c[0]; Value dB_86925 = c[1]; Value radio3_86926 = c[2]; 
return ({ const Value t222804 = self; ({ const Value t222805[] = {k_86924, Value(0.0), dB_86925, made(SHAPE(2115), {radio3_86926, Value(1.0)})}; invoke(t222804, NM(3372), SITE(141363), t222805, uint32_t(4)); }); });
}
// C3 134617
Value w15384(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_87038 = c[0]; Value w_87039 = c[1]; Value t223287 = c[2]; if (t223287.undef()) t223287 = Value((-9.0)); Value d_87040 = t223287; Value t223288 = c[3]; if (t223288.undef()) t223288 = Value(object()); Value o_87041 = t223288; 
return ({ const Value t223289 = self; ({ const Value t223290[] = {k_87038, w_87039, d_87040, ({ Obj* t223291 = object(3); t223291->put(NM(1960), TX(190)); t223291->put(NM(707), Value((-0.15))); copyInto(t223291, o_87041); Value{t223291}; })}; invoke(t223289, NM(3372), SITE(141792), t223290, uint32_t(4)); }); });
}
// function 134808
Value w15404(const Call& c) { (void)c;   const Value g_87098 = c.fn->held_()[0]; const Value s2_87097 = c.fn->held_()[1];   
{ try {
(void)({ const Value t223503 = g_87098; invoke(t223503, NM(3313), SITE(141999), nullptr, uint32_t(0)); });
(void)({ const Value t223504 = s2_87097; invoke(t223504, NM(3313), SITE(142000), nullptr, uint32_t(0)); });
}
 catch (Thrown& t223502) { (void)t223502; 
} }
return undefined;
}
// function 135776
Value w15508(const Call& c) { (void)c;   Box* g_87531 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c3_87545 = c[0]; 
return Value(({ Value t224876 = get(c3_87545, NM(18), SITE(143325)); equal(t224876, g_87531->v); }));
}
// function 136566
Value w15598(const Call& c) { (void)c;   const Value n3_87912 = c.fn->held_()[0];  Value m3_87913 = c[0]; Value q2_87914 = c[1]; 
Value v_87915 = (truthy(n3_87912) ? Value(({ Value t225971 = element(q2_87914, 1.0); f15590(t225971, element(q2_87914, 0.0)); })) : element(q2_87914, 1.0));
return (less(v_87915, element(m3_87913, 1.0), 1) ? listed({element(q2_87914, 0.0), v_87915}) : m3_87913);
}
// open 137917
Value w15692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(90), SITE(145909)))) {
{
(void)({ const Value t227735 = ({ const Value t227734 = get(get(self, NM(606), SITE(145910)), NM(72), SITE(145911)); !t227734.none() ? t227734 : Value((1.0 + std::floor((chance() * 1000000.0)))); }); set(self, NM(72), t227735, SITE(145912)); t227735; });
(void)({ const Value t227738 = ({ const Value t227737 = ({ Value t227736 = G.DAY_4097; element(t227736, get(get(self, NM(150), SITE(145913)), NM(1309), SITE(145914))); }); truthy(t227737) ? t227737 : call(G.today_4099, undefined, nullptr, uint32_t(0)); }); set(self, NM(223), t227738, SITE(145915)); t227738; });
(void)({ const Value t227741 = ({ Value t227740 = get(self, NM(72), SITE(145916)); f251(t227740, made(SHAPE(2189), {get(self, NM(223), SITE(145917)), ({ Value t227739 = G.LANDS_2858; element(t227739, get(get(self, NM(150), SITE(145918)), NM(62), SITE(145919))); })})); }); set(self, NM(90), t227741, SITE(145920)); t227741; });
Value map_88521 = ({ const Value t227743 = get(({ Value t227742 = G.LANDS_2858; element(t227742, get(get(self, NM(150), SITE(145921)), NM(62), SITE(145922))); }), NM(41), SITE(145923)); truthy(t227743) ? t227743 : Value(1.0); });
if ((!looseEqual(get(get(self, NM(606), SITE(145924)), NM(81), SITE(145925)), null) && !equal(({ const Value t227744 = get(get(self, NM(606), SITE(145926)), NM(41), SITE(145927)); truthy(t227744) ? t227744 : Value(1.0); }), map_88521))) {
(void)({ const double t227746 = ({ Value t227745 = get(self, NM(90), SITE(145928)); f247(t227745, get(self, NM(1680), SITE(145929))); }); set(self, NM(1680), Value(t227746), SITE(145930)); t227746; });
}
(void)({ const Value t227748 = ({ const Value t227747[] = {get(self, NM(90), SITE(145931))}; construct(G.Dock_4069, t227747, uint32_t(1)); }); set(self, NM(850), t227748, SITE(145932)); t227748; });
(void)({ const Value t227749 = self; ({ const Value t227750[] = {Value(true)}; invoke(t227749, NM(54), SITE(145933), t227750, uint32_t(1)); }); });
}
}
if (({ Value t227754 = ({ Value t227752; t227752 = ({ const Value t227753 = get(self, NM(2107), SITE(145934)); if (t227753.none()) goto L227751; get(t227753, NM(90), SITE(145935)); }); L227751: t227752; }); !equal(t227754, get(self, NM(90), SITE(145936))); })) {
{
(void)({ const Value t227756 = ({ const Value t227755[] = {made(SHAPE(2190), {get(self, NM(90), SITE(145937)), get(get(self, NM(150), SITE(145938)), NM(383), SITE(145939)), get(self, NM(150), SITE(145940))})}; construct(G.Weather_1279, t227755, uint32_t(1)); }); set(self, NM(2107), t227756, SITE(145941)); t227756; });
(void)({ const Value t227757 = self; invoke(t227757, NM(1223), SITE(145942), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t227758 = get(self, NM(2107), SITE(145943)); ({ const Value t227759[] = {get(self, NM(150), SITE(145944))}; invoke(t227758, NM(1661), SITE(145945), t227759, uint32_t(1)); }); });
if (looseEqual(get(self, NM(68), SITE(145946)), null)) {
(void)({ const Value t227762 = ({ const Value t227760[] = {get(self, NM(90), SITE(145947)), get(get(self, NM(150), SITE(145948)), NM(68), SITE(145949)), made(SHAPE(2191), {(({ Value t227761 = get(get(self, NM(150), SITE(145953)), NM(383), SITE(145954)); equal(t227761, Value(G.LIVE2_1261)); }) ? f1816(get(get(get(self, NM(2107), SITE(145950)), NM(897), SITE(145951)), NM(2686), SITE(145952)), undefined) : null)})}; call(G.startAt_5432, undefined, t227760, uint32_t(3)); }); set(self, NM(68), t227762, SITE(145955)); t227762; });
}
return undefined;
}
// function 137937
Value w15694(const Call& c) { (void)c;   const Value w_88522 = c.fn->held_()[0];  Value d_88523 = c[0]; 
return ({ const Value t227766 = w_88522; ({ const Value t227767[] = {d_88523}; invoke(t227766, NM(1223), SITE(145961), t227767, uint32_t(1)); }); });
}
// function 138505
Value w15761(const Call& c) { (void)c;   const Value x_88694 = c.fn->held_()[0];  Value s2_88790 = c[0]; Value a2_88791 = c[1]; 
return add(({ Value t228673 = add(s2_88790, Value((truthy(element(a2_88791, 2.0)) ? 16.0 : 0.0))); add(t228673, get(({ const Value t228671 = x_88694; ({ const Value t228672[] = {element(a2_88791, 1.0)}; invoke(t228671, NM(50), SITE(147152), t228672, uint32_t(1)); }); }), NM(51), SITE(147153))); }), Value(9.0));
}
// step 138595
Value w15773(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value raw_88808 = c[0]; Value now3_88809 = c[1]; 
double dt_88810 = (truthy(get(self, NM(93), SITE(147219))) ? Jmin(0.2, ((num(now3_88809) - num(get(self, NM(93), SITE(147218)))) / 1000.0)) : 0.0);
(void)({ const Value t228740 = now3_88809; set(self, NM(93), t228740, SITE(147220)); t228740; });

if (equal(get(self, NM(523), SITE(147221)), null)) {
{
(void)({ const double t228741 = f15774(raw_88808); set(self, NM(523), Value(t228741), SITE(147222)); t228741; });
(void)({ const Value t228742 = raw_88808; set(self, NM(141), t228742, SITE(147223)); t228742; });
}
}
(void)({ const Value t228743 = self; const Value t228745 = get(t228743, NM(141), SITE(147224)); const Value t228746 = add(t228745, Value(((num(raw_88808) - num(get(self, NM(141), SITE(147225)))) * (1.0 - std::exp(((-dt_88810) / 0.05)))))); set(t228743, NM(141), t228746, SITE(147226)); t228746; });
double d_88812 = ({ Value t228747 = get(self, NM(141), SITE(147227)); (num(t228747) - num(get(self, NM(523), SITE(147228)))); });
(void)({ const double t228748 = d_88812; set(self, NM(3129), Value(t228748), SITE(147229)); t228748; });
if ((std::fabs(d_88812) < G.BACK4_4103)) {
{
(void)({ const double t228749 = 0.0; set(self, NM(892), Value(t228749), SITE(147230)); t228749; });
(void)({ const double t228750 = f15774(add(get(self, NM(523), SITE(147231)), Value((d_88812 * (1.0 - std::exp(((-dt_88810) / 6.0))))))); set(self, NM(523), Value(t228750), SITE(147232)); t228750; });
}
}
if ((!truthy(get(self, NM(892), SITE(147233))) && (std::fabs(d_88812) > G.OUT4_4102))) {
{
(void)({ const double t228751 = Jsign(d_88812); set(self, NM(892), Value(t228751), SITE(147234)); t228751; });
if (truthy(({ const Value t228752 = self; invoke(t228752, NM(1560), SITE(147235), nullptr, uint32_t(0)); }))) {
(void)({ const Value t228753 = self; ({ const Value t228754[] = {get(self, NM(892), SITE(147236))}; invoke(t228753, NM(2606), SITE(147237), t228754, uint32_t(1)); }); });
}
}
}
return undefined;
}
// eveningsOf 139065
Value w15822(const Call& c) { Globals& G = *now_; (void)c;     Value k_88928 = c[0]; 
return ({ const Value t229149 = get(element(G.KITS_161, k_88928), NM(589), SITE(147584)); ({ const Value t229150[] = {Value(function(w15823, "", 2, {}, 2)), Value(0.0)}; invoke(t229149, NM(473), SITE(147585), t229150, uint32_t(2)); }); });
}
// broke 140928
Value w16096(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89423 = c[0]; 
(void)({ const Value t230368[] = {s2_89423}; call(G.free2_4290, undefined, t230368, uint32_t(1)); });
(void)({ const Value t230369[] = {({ const Value t230370[] = {s2_89423}; call(G.hopeless_4298, undefined, t230370, uint32_t(1)); }), TX(13971)}; call(G.need2_4289, undefined, t230369, uint32_t(2)); });
Value keep4_89424 = element(({ const Value t230372 = ({ Arr* t230371 = array(1); spread(t230371, get(s2_89423, NM(1363), SITE(148443))); Value{t230371}; }); ({ const Value t230373[] = {Value(function(w16097, "", 2, {}, 2))}; invoke(t230372, NM(21), SITE(148444), t230373, uint32_t(1)); }); }), 0.0);
(void)({ const Value t230375 = (truthy(({ const Value t230374 = keep4_89424; !truthy(t230374) ? t230374 : Value((f4383(keep4_89424) < 1500.0)); })) ? listed({keep4_89424}) : Value(array())); set(s2_89423, NM(1363), t230375, SITE(148445)); t230375; });
(void)({ const Value t230376 = null; set(s2_89423, NM(1851), t230376, SITE(148446)); t230376; });
if (truthy(get(s2_89423, NM(1054), SITE(148447)))) {
(void)({ Value t230378 = get(s2_89423, NM(1054), SITE(148448)); ({ const Value t230377 = Value(array()); set(t230378, NM(1860), t230377, SITE(148449)); t230377; }); });
}
if (less(get(s2_89423, NM(852), SITE(148450)), Value(0.0), 0)) {
(void)f4379(s2_89423, Value((-num(get(s2_89423, NM(852), SITE(148451))))), TX(2793));
}
(void)({ const Value t230379[] = {s2_89423, Value((-20.0))}; call(G.known2_4203, undefined, t230379, uint32_t(2)); });
(void)({ Value t230382 = get(s2_89423, NM(1815), SITE(148452)); ({ const Value t230381 = add(({ const Value t230380[] = {s2_89423}; call(G.stamp2_4225, undefined, t230380, uint32_t(1)); }), Value(40.0)); set(t230382, NM(3624), t230381, SITE(148453)); t230381; }); });
(void)({ Value t230385 = get(s2_89423, NM(1815), SITE(148456)); ({ const Value t230384 = add(({ const Value t230383 = get(get(s2_89423, NM(1815), SITE(148454)), NM(1820), SITE(148455)); truthy(t230383) ? t230383 : Value(0.0); }), Value(1.0)); set(t230385, NM(1820), t230384, SITE(148457)); t230384; }); });
(void)({ const Value t230386[] = {s2_89423, TX(13972), TX(2574)}; call(G.note_4199, undefined, t230386, uint32_t(3)); });
return undefined;
}
// base8 142315
Value w16187(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89625 = c[0]; 
return ({ Arr* t231011 = array(4); t231011->push(listed({TX(3361), ({ const Value t231012[] = {get(s2_89625, NM(852), SITE(149050))}; call(G.money_4132, undefined, t231012, uint32_t(1)); })})); t231011->push(listed({TX(2671), Value(toStr(get(s2_89625, NM(1849), SITE(149051))))})); t231011->push(listed({TX(14110), Value(toStr(Value(Jround(num(get(s2_89625, NM(18), SITE(149052)))))))})); spread(t231011, (truthy(get(s2_89625, NM(1851), SITE(149055))) ? listed({listed({TX(14111), ({ const Value t231013[] = {get(get(s2_89625, NM(1851), SITE(149053)), NM(37), SITE(149054))}; call(G.money_4132, undefined, t231013, uint32_t(1)); })})}) : Value(array()))); Value{t231011}; });
}
// function 142505
Value w16321(const Call& c) { Globals& G = *now_; (void)c;     Value m3_89880 = c[0]; 
return (G.LANDS5_4350 = ({ const Value t232200 = get(m3_89880, NM(3631), SITE(150301)); truthy(t232200) ? t232200 : Value(array()); }));
}
// startWord 142510
Value w16326(const Call& c) { (void)c;     Value rt_89885 = c[0]; Value pro2_89886 = c[1]; 
Value s2_89887 = ({ const Value t232209 = Value(std::fabs(num(rt_89885))); ({ const Value t232210[] = {Value(2.0)}; invoke(t232209, NM(145), SITE(150305), t232210, uint32_t(1)); }); }); Value when_89888 = (truthy(pro2_89886) ? TX(14497) : TX(14498));
return (less(rt_89885, Value((-0.25)), 0) ? glue({s2_89887, TX(14499), when_89888, TX(2621)}) : (less(rt_89885, Value((-0.05)), 0) ? glue({s2_89887, TX(14500)}) : (less(rt_89885, Value(0.0), 0) ? TX(14501) : (less(rt_89885, Value(0.06), 0) ? TX(14502) : (less(rt_89885, Value(0.2), 0) ? TX(26) : (less(rt_89885, Value(0.4), 0) ? glue({TX(14503), when_89888, TX(14504)}) : (less(rt_89885, Value(1.2), 0) ? glue({TX(14505), s2_89887, TX(14506), when_89888, TX(2621)}) : glue({s2_89887, TX(14507), when_89888, TX(2621)}))))))));
}
// add9 142634
bool f16348(Value k_89948, bool yes_89949, double need3_89950, Value n3_89941, double q2_89942) { 
(void)({ const Value t232428 = (yes_89949 ? add(({ const Value t232427 = element(n3_89941, k_89948); truthy(t232427) ? t232427 : Value(0.0); }), Value(q2_89942)) : Value(0.0)); put(n3_89941, k_89948, t232428); t232428; });
return less(element(n3_89941, k_89948), Value(need3_89950), 3);
}
// LOW 142829
Value w16382(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW9_4372);
}
// function 143431
Value w16428(const Call& c) { Globals& G = *now_; (void)c;   const double L2_90113 = num(c.fn->held_()[0]); const Value c2_90111 = c.fn->held_()[1];  Value p2_90117 = c[0]; 
(void)({ const Value t232832 = p2_90117; ({ const Value t232833[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L2_90113))})}), TX(3421), Value(0.014)}; invoke(t232832, NM(156), SITE(151143), t232833, uint32_t(3)); }); });
(void)({ const Value t232834 = p2_90117; ({ const Value t232835[] = {Value(0.0), Value(((-L2_90113) - 0.12)), G.lamp6_3768}; invoke(t232834, NM(404), SITE(151144), t232835, uint32_t(3)); }); });
if (!equal(get(get(c2_90111, NM(81), SITE(151145)), NM(1509), SITE(151146)), Value(false))) {
(void)({ const Value t232836 = p2_90117; ({ const Value t232837[] = {Value(0.0), Value(((-L2_90113) - 0.2)), Value(0.5), listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.35)}; invoke(t232836, NM(280), SITE(151147), t232837, uint32_t(5)); }); });
}
return undefined;
}
// function 143853
Value w16469(const Call& c) { (void)c;     Value c2_90274 = c[0]; 
return ({ const Value t233259 = c2_90274; ({ const Value t233260[] = {TX(620), Value(function(w16470, "", 1, {c2_90274}, 2))}; invoke(t233259, NM(2073), SITE(151532), t233260, uint32_t(2)); }); });
}
// at 145019
Value w16647(const Call& c) { (void)c;   const Value a2_90674 = c.fn->held_()[0]; const Value more7_90675 = c.fn->held_()[1];  Value t_90679 = c[0]; 
Value q2_90680 = ({ const Value t234228 = a2_90674; ({ const Value t234229[] = {t_90679}; invoke(t234228, NM(6), SITE(152277), t234229, uint32_t(1)); }); });
for (Walk t234230(({ const Value t234231 = get(q2_90680, NM(2050), SITE(152278)); truthy(t234231) ? t234231 : Value(array()); })); t234230.next();) { Value m3_90681 = t234230.now();
{
if (equal(get(m3_90681, NM(877), SITE(152279)), TX(2707))) {
(void)({ const Value t234232 = TX(2706); set(m3_90681, NM(877), t234232, SITE(152280)); t234232; });
}
if (equal(get(m3_90681, NM(877), SITE(152281)), TX(925))) {
(void)({ const Value t234233 = TX(3060); set(m3_90681, NM(877), t234233, SITE(152282)); t234233; });
}
}
}
return ({ Obj* t234234 = object(2); copyInto(t234234, q2_90680); copyInto(t234234, more7_90675); Value{t234234}; });
}
// function 145143
Value w16670(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90732 = c[0]; 
const Value t234344 = c2_90732; needObject(t234344); Value P14_90733 = get(t234344, NM(601), SITE(152349)); Value w_90734 = ({ const Value t234345[] = {TX(2706), get(P14_90733, NM(420), SITE(152350))}; construct(G.Way2_4405, t234345, uint32_t(2)); });
(void)({ const Value t234348 = ({ const Value t234346 = w_90734; ({ const Value t234347[] = {Value((-1.0))}; invoke(t234346, NM(613), SITE(152351), t234347, uint32_t(1)); }); }); ({ const Value t234349[] = {TX(166), Value(4.6), made(SHAPE(793), {made(SHAPE(2346), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t234348, NM(890), SITE(152352), t234349, uint32_t(3)); }); });
Value t0_90735 = get(w_90734, NM(93), SITE(152353));
(void)({ const Value t234356 = ({ const Value t234354 = ({ const Value t234352 = ({ const Value t234350 = w_90734; ({ const Value t234351[] = {TX(906), Value(2.6), made(SHAPE(793), {made(SHAPE(817), {Value(0.3)})})}; invoke(t234350, NM(890), SITE(152354), t234351, uint32_t(3)); }); }); ({ const Value t234353[] = {TX(166), Value(1.8), made(SHAPE(793), {made(SHAPE(2346), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t234352, NM(890), SITE(152355), t234353, uint32_t(3)); }); }); ({ const Value t234355[] = {TX(797), Value(1.4)}; invoke(t234354, NM(890), SITE(152356), t234355, uint32_t(2)); }); }); invoke(t234356, NM(82), SITE(152357), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_90734, NM(93), SITE(152358)), listed({listed({add(t0_90735, Value(0.7)), TX(2706), TX(14722)})}), listed({listed({Value(0.4), TX(3650), Value(0.0), Value(0.1), Value(4.4)}), listed({add(t0_90735, Value(2.8)), TX(3650), Value(0.0), Value(0.1), add(t0_90735, Value(4.2))})}), Value(function(w16671, "at", 1, {w_90734, t0_90735, P14_90733}, 2))});
}
// cold2 145918
Value w16807(const Call& c) { Globals& G = *now_; (void)c;     Value p_90956 = c[0]; Value t_90957 = c[1]; Value t234976 = c[2]; if (t234976.undef()) t234976 = Value(object()); Value s2_90958 = t234976; 
(void)({ const Value t234977 = p_90956; ({ const Value t234978[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t234977, NM(281), SITE(152865), t234978, uint32_t(3)); }); });
(void)({ const Value t234979 = p_90956; ({ const Value t234980[] = {Value(0.0), Value(0.03), Value(0.55), Value(1.21), ({ const Value t234981 = p_90956; ({ const Value t234982[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), listed({Value(0.0), TX(14788)}), listed({Value(0.35), TX(14789)}), listed({Value(1.0), TX(14790)})}; invoke(t234981, NM(192), SITE(152866), t234982, uint32_t(7)); }); }), Value(1.0), Value(0.035)}; invoke(t234979, NM(97), SITE(152867), t234980, uint32_t(7)); }); });
(void)({ const Value t234983 = p_90956; ({ const Value t234984[] = {listed({listed({Value(0.01), Value(0.86)}), listed({Value(0.54), Value(0.86)})}), G.INK13_4514, Value(0.01)}; invoke(t234983, NM(156), SITE(152868), t234984, uint32_t(3)); }); });
for (Walk t234985(listed({Value(0.62), Value(0.92)})); t234985.next();) { Value y_90959 = t234985.now();
(void)({ const Value t234986 = p_90956; ({ const Value t234987[] = {Value(0.05), y_90959, Value(0.025), Value(0.16), TX(3941), Value(1.0), Value(0.01)}; invoke(t234986, NM(97), SITE(152869), t234987, uint32_t(7)); }); });
}
if (truthy(get(s2_90958, NM(425), SITE(152870)))) {
{
(void)({ const Value t234988 = p_90956; ({ const Value t234989[] = {Value(0.03), Value(0.06), Value(0.49), Value(0.78), TX(14791), Value(1.0), Value(0.01)}; invoke(t234988, NM(97), SITE(152871), t234989, uint32_t(7)); }); });
(void)({ const Value t234990 = p_90956; ({ const Value t234991[] = {Value(0.27), Value(0.45), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t234990, NM(280), SITE(152872), t234991, uint32_t(5)); }); });
for (Walk t234992(listed({Value(0.3), Value(0.55)})); t234992.next();) { Value y_90960 = t234992.now();
(void)({ const Value t234993 = p_90956; ({ const Value t234994[] = {listed({listed({Value(0.04), y_90960}), listed({Value(0.51), y_90960})}), TX(3754), Value(0.008)}; invoke(t234993, NM(156), SITE(152873), t234994, uint32_t(3)); }); });
}
(void)({ const Value t234995 = p_90956; ({ const Value t234996[] = {Value(0.1), Value(0.3), Value(0.06), Value(0.16), TX(3532)}; invoke(t234995, NM(97), SITE(152874), t234996, uint32_t(5)); }); });
(void)({ const Value t234997 = p_90956; ({ const Value t234998[] = {Value(0.2), Value(0.3), Value(0.05), Value(0.12), TX(14792)}; invoke(t234997, NM(97), SITE(152875), t234998, uint32_t(5)); }); });
(void)({ const Value t234999 = p_90956; ({ const Value t235000[] = {Value(0.36), Value(0.55), Value(function(w16808, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t234999, NM(404), SITE(152876), t235000, uint32_t(5)); }); });
(void)({ const Value t235001 = p_90956; ({ const Value t235002[] = {Value(0.12), Value(0.55), Value(0.13), Value(0.07), TX(3888)}; invoke(t235001, NM(97), SITE(152877), t235002, uint32_t(5)); }); });
(void)({ const Value t235003 = p_90956; ({ const Value t235004[] = {Value((-0.045)), Value(0.05), Value(0.05), Value(0.8), TX(14793), Value(1.0), Value(0.01)}; invoke(t235003, NM(97), SITE(152878), t235004, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t235005 = p_90956; ({ const Value t235006[] = {Value(0.12), Value(0.56), Value(0.3), Value(0.22), TX(4041), TX(3476), Value(0.0), Value(0.004)}; invoke(t235005, NM(97), SITE(152879), t235006, uint32_t(8)); }); });
(void)({ const Value t235007 = listed({TX(14794), TX(7686), TX(14795), TX(14796)}); ({ const Value t235008[] = {Value(function(w16809, "", 2, {p_90956}, 2))}; invoke(t235007, NM(12), SITE(152880), t235008, uint32_t(1)); }); });
(void)({ const Value t235009 = p_90956; ({ const Value t235010[] = {listed({listed({Value(0.14), Value(0.745)}), listed({Value(0.21), Value(0.745)})}), TX(3956), Value(0.005)}; invoke(t235009, NM(156), SITE(152881), t235010, uint32_t(3)); }); });
(void)({ const Value t235011 = p_90956; ({ const Value t235012[] = {Value(0.27), Value(0.775), Value(0.014), TX(3606)}; invoke(t235011, NM(80), SITE(152882), t235012, uint32_t(4)); }); });
(void)({ const Value t235013 = listed({listed({TX(2502), Value(0.36), Value(1.12), TX(2390)}), listed({TX(3606), Value(0.3), Value(1.06), TX(4764)}), listed({TX(3947), Value(0.42), Value(1.02), TX(1380)})}); ({ const Value t235014[] = {Value(function(w16810, "", 1, {p_90956}, 2))}; invoke(t235013, NM(12), SITE(152883), t235014, uint32_t(1)); }); });
(void)({ const Value t235015 = p_90956; ({ const Value t235016[] = {Value(0.1), Value(0.22), Value(0.16), Value(0.11), TX(14797), TX(3888), Value(0.0), Value(0.012)}; invoke(t235015, NM(97), SITE(152884), t235016, uint32_t(8)); }); });
(void)({ const Value t235017 = p_90956; ({ const Value t235018[] = {Value(15.0), Value(0.15), Value(0.235), Value(0.024), made(SHAPE(790), {Value(1.0)})}; invoke(t235017, NM(898), SITE(152885), t235018, uint32_t(5)); }); });
(void)({ const Value t235019 = p_90956; ({ const Value t235020[] = {Value(0.18), Value(0.335), Value(0.012), TX(14798)}; invoke(t235019, NM(80), SITE(152886), t235020, uint32_t(4)); }); });
return undefined;
}
// function 146627
Value w16876(const Call& c) { (void)c;     Value q2_91131 = c[0]; 
return Value((equal(element(q2_91131, 2.0), TX(2570)) || equal(element(q2_91131, 2.0), TX(3794))));
}
// function 146785
Value w16930(const Call& c) { (void)c;      
return Value(1.0);
}
// backseat 147529
Value w17047(const Call& c) { (void)c;     Value p_91569 = c[0]; Value x_91570 = c[1]; Value y_91571 = c[2]; 
(void)({ const Value t236753 = p_91569; ({ const Value t236754[] = {Value((num(x_91570) - 0.9)), Value((num(y_91571) - 0.7)), Value(1.8), Value(1.4), TX(3487), Value(0.0)}; invoke(t236753, NM(97), SITE(153987), t236754, uint32_t(6)); }); });
(void)({ const Value t236755 = p_91569; ({ const Value t236756[] = {x_91570, y_91571, Value(function(w17048, "", 1, {}, 2))}; invoke(t236755, NM(404), SITE(153988), t236756, uint32_t(3)); }); });
return undefined;
}
// lim7 149243
Value w17234(const Call& c) { (void)c;     Value v_92056 = c[0]; Value a2_92057 = c[1]; Value b_92058 = c[2]; 
return Value(Jmax(num(a2_92057), Jmin(num(b_92058), num(v_92056))));
}
// set 149307
Value w17238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t237746 = c[0]; if (t237746.undef()) t237746 = Value(object()); const Value t237747 = t237746; needObject(t237747); Value level2_92063 = get(t237747, NM(395), SITE(154759)); Value volume_92064 = get(t237747, NM(2188), SITE(154760)); 
if (!looseEqual(level2_92063, null)) {
(void)({ const Value t237749 = ({ const Value t237748[] = {Value(num(level2_92063)), Value(0.0), Value(1.6)}; call(G.lim7_4662, undefined, t237748, uint32_t(3)); }); set(self, NM(395), t237749, SITE(154761)); t237749; });
}
if (!looseEqual(volume_92064, null)) {
(void)({ const Value t237751 = ({ const Value t237750[] = {Value(num(volume_92064)), Value(0.0), Value(1.6)}; call(G.lim7_4662, undefined, t237750, uint32_t(3)); }); set(self, NM(2188), t237751, SITE(154762)); t237751; });
}
if (truthy(get(self, NM(892), SITE(154763)))) {
{ try {
(void)({ const Value t237753 = get(get(self, NM(892), SITE(154764)), NM(590), SITE(154765)); ({ const Value t237754[] = {({ const Value t237755 = self; invoke(t237755, NM(590), SITE(154766), nullptr, uint32_t(0)); }), get(get(self, NM(3375), SITE(154767)), NM(3376), SITE(154768)), Value(0.05)}; invoke(t237753, NM(3378), SITE(154769), t237754, uint32_t(3)); }); });
}
 catch (Thrown& t237752) { (void)t237752; 
} }
}
if (!truthy(({ const Value t237756 = self; invoke(t237756, NM(590), SITE(154770), nullptr, uint32_t(0)); }))) {
(void)({ const Value t237757 = self; invoke(t237757, NM(912), SITE(154771), nullptr, uint32_t(0)); });
}
return undefined;
}
// room 149446
Value w17252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* kind3_92125 = box(c[0]); 
Value x_92126 = get(self, NM(3375), SITE(154950));
if (!truthy(get(self, NM(892), SITE(154951)))) {
{
(void)({ const Value t237971 = ({ const Value t237970 = x_92126; invoke(t237970, NM(3394), SITE(154952), nullptr, uint32_t(0)); }); set(self, NM(892), t237971, SITE(154953)); t237971; });
(void)({ Value t237974 = get(get(self, NM(892), SITE(154955)), NM(590), SITE(154956)); ({ const Value t237973 = ({ const Value t237972 = self; invoke(t237972, NM(590), SITE(154954), nullptr, uint32_t(0)); }); set(t237974, NM(470), t237973, SITE(154957)); t237973; }); });
(void)({ const Value t237975 = get(self, NM(892), SITE(154958)); ({ const Value t237976[] = {get(x_92126, NM(3384), SITE(154959))}; invoke(t237975, NM(3386), SITE(154960), t237976, uint32_t(1)); }); });
(void)({ const Value t237977 = get(self, NM(892), SITE(154961)); set(self, NM(557), t237977, SITE(154962)); t237977; });
if (truthy(get(x_92126, NM(3387), SITE(154963)))) {
{
Value m3_92127 = ({ const Value t237979 = ({ const Value t237978 = x_92126; invoke(t237978, NM(3387), SITE(154964), nullptr, uint32_t(0)); }); set(self, NM(557), t237979, SITE(154965)); t237979; });
(void)({ const double t237980 = (-14.0); set(get(m3_92127, NM(3388), SITE(154966)), NM(470), Value(t237980), SITE(154967)); t237980; });
(void)({ const double t237981 = 8.0; set(get(m3_92127, NM(628), SITE(154968)), NM(470), Value(t237981), SITE(154969)); t237981; });
(void)({ const double t237982 = 2.5; set(get(m3_92127, NM(1750), SITE(154970)), NM(470), Value(t237982), SITE(154971)); t237982; });
(void)({ const double t237983 = 0.004; set(get(m3_92127, NM(3389), SITE(154972)), NM(470), Value(t237983), SITE(154973)); t237983; });
(void)({ const double t237984 = 0.16; set(get(m3_92127, NM(3390), SITE(154974)), NM(470), Value(t237984), SITE(154975)); t237984; });
(void)({ const Value t237985 = m3_92127; ({ const Value t237986[] = {get(self, NM(892), SITE(154976))}; invoke(t237985, NM(3386), SITE(154977), t237986, uint32_t(1)); }); });
}
}
}
}
(void)(kind3_92125->v = ({ const Value t237987[] = {kind3_92125->v}; call(G.echoOf_4667, undefined, t237987, uint32_t(1)); }));
return ({ const Value t237989 = get(self, NM(1548), SITE(154978)); const Value t237990 = kind3_92125->v; Value t237988 = element(t237989, t237990); if (!truthy(t237988)) { t237988 = ({ const Value t237991 = Value(function(w17253, "", 0, {x_92126, Value(reinterpret_cast<uint64_t>(kind3_92125), 0), self}, 2)); call(t237991, undefined, nullptr, uint32_t(0)); }); put(t237989, t237990, t237988); } t237988; });
}
// state 150267
Value w17361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value d_92408 = ({ const Value t239126 = ({ Value t239123; t239123 = ({ const Value t239124 = get(self, NM(2052), SITE(156113)); const Value t239125 = get(t239124, NM(907), SITE(156114)); if (t239125.none()) goto L239122; call(t239125, t239124, nullptr, uint32_t(0)); }); L239122: t239123; }); truthy(t239126) ? t239126 : construct(global(NM(486), SITE(156115)), nullptr, uint32_t(0)); }); Value q2_92409 = get(self, NM(524), SITE(156116)); Value v_92410 = get(self, NM(141), SITE(156117)); Value w_92411 = get(self, NM(1033), SITE(156118)); Value r_92412 = get(v_92410, NM(1403), SITE(156119)); Value t_92413 = get(self, NM(93), SITE(156120)); Value touch2_92414 = Value(function(w17362, "touch2", 1, {t_92413, self}, 2)); Value s2_92415 = ({ Obj* t239127 = object(8); t239127->put(NM(93), t_92413); t239127->put(NM(2087), d_92408); t239127->put(NM(68), ({ Value t239130 = ({ const Value t239128 = d_92408; invoke(t239128, NM(1272), SITE(156121), nullptr, uint32_t(0)); }); add(t239130, Value((num(({ const Value t239129 = d_92408; invoke(t239129, NM(1273), SITE(156122), nullptr, uint32_t(0)); })) / 60.0))); })); t239127->put(NM(463), ({ const Value t239131[] = {({ const Value t239132 = get(q2_92409, NM(1311), SITE(156123)); truthy(t239132) ? t239132 : Value(1.0); }), get(q2_92409, NM(1789), SITE(156124))}; call(G.wetOf_4658, undefined, t239131, uint32_t(2)); })); t239127->put(NM(1309), ({ const Value t239133[] = {get(q2_92409, NM(1789), SITE(156125))}; call(G.season4_4657, undefined, t239133, uint32_t(1)); })); t239127->put(NM(86), get(v_92410, NM(86), SITE(156126))); t239127->put(NM(2031), get(v_92410, NM(2031), SITE(156127))); copyInto(t239127, w_92411); Value{t239127}; });
if (truthy(({ Value t239134 = G.PLACE3_4605; element(t239134, get(self, NM(392), SITE(156128))); }))) {
(void)({ const Value t239135 = global(NM(2), SITE(156129)); ({ const Value t239136[] = {s2_92415, ({ Value t239138; t239138 = ({ const Value t239140 = ({ Value t239139 = G.PLACE3_4605; element(t239139, get(self, NM(392), SITE(156130))); }); const Value t239141 = get(t239140, NM(494), SITE(156131)); if (t239141.none()) goto L239137; ({ const Value t239142[] = {self, s2_92415, r_92412, touch2_92414, Value(function(w17363, "", 1, {self}, 2))}; call(t239141, t239140, t239142, uint32_t(5)); }); }); L239137: t239138; })}; invoke(t239135, NM(400), SITE(156132), t239136, uint32_t(2)); }); });
} else {
if (equal(get(self, NM(392), SITE(156133)), TX(2705))) {
(void)({ const Value t239143 = global(NM(2), SITE(156134)); ({ const Value t239144[] = {s2_92415, made(SHAPE(2430), {({ const Value t239145[] = {get(q2_92409, NM(78), SITE(156135))}; call(G.fires_3727, undefined, t239145, uint32_t(1)); }), Value(equal(r_92412, TX(3499))), (equal(r_92412, TX(15081)) ? TX(642) : null), Value(equal(r_92412, TX(1840))), (equal(r_92412, TX(15082)) ? get(q2_92409, NM(2033), SITE(156136)) : null), (equal(r_92412, TX(15084)) ? TX(15083) : get(w_92411, NM(204), SITE(156137))), (equal(r_92412, TX(15085)) ? ({ Obj* t239146 = object(2); copyInto(t239146, get(q2_92409, NM(431), SITE(156138))); t239146->put(NM(93), Value(14.0)); Value{t239146}; }) : null), ({ Obj* t239147 = object(4); t239147->put(NM(100), get(q2_92409, NM(78), SITE(156139))); t239147->put(NM(2666), get(q2_92409, NM(990), SITE(156140))); t239147->put(NM(169), Value((equal(get(q2_92409, NM(78), SITE(156141)), Value(36.0)) ? 1.0 : 36.0))); copyInto(t239147, (truthy(({ const bool t239148 = equal(r_92412, TX(15086)); !t239148 ? Value(t239148) : get(q2_92409, NM(1276), SITE(156143)); })) ? made(SHAPE(2431), {get(q2_92409, NM(1276), SITE(156142))}) : Value(0.0))); Value{t239147}; }), Value(equal(r_92412, TX(15087))), Value(equal(r_92412, TX(15087))), Value(equal(r_92412, TX(15088))), Value((less(({ const Value t239149[] = {TX(3506)}; call(touch2_92414, undefined, t239149, uint32_t(1)); }), Value(5.0), 0) ? 1.0 : 0.0)), Value(less(({ const Value t239150[] = {TX(3506)}; call(touch2_92414, undefined, t239150, uint32_t(1)); }), Value(5.0), 0)), Value(less(({ const Value t239151[] = {TX(3506)}; call(touch2_92414, undefined, t239151, uint32_t(1)); }), Value(3.4), 0)), Value((less(({ const Value t239152[] = {TX(3502)}; call(touch2_92414, undefined, t239152, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.72)), Value(!truthy(double(i32(num(({ const Value t239156 = ({ Value t239154; t239154 = ({ const Value t239155 = get(get(self, NM(1288), SITE(156144)), NM(2191), SITE(156145)); if (t239155.none()) goto L239153; get(t239155, NM(86), SITE(156146)); }); L239153: t239154; }); truthy(t239156) ? t239156 : Value(0.0); }))) & i32(1.0)))), (truthy(double(i32(num(({ const Value t239161 = ({ Value t239159; t239159 = ({ const Value t239160 = get(get(self, NM(1288), SITE(156147)), NM(3720), SITE(156148)); if (t239160.none()) goto L239158; get(t239160, NM(86), SITE(156149)); }); L239158: t239159; }); truthy(t239161) ? t239161 : Value(0.0); }))) & i32(1.0))) ? Value((less(({ const Value t239157[] = {TX(15089)}; call(touch2_92414, undefined, t239157, uint32_t(1)); }), Value(0.7), 0) ? ((std::sin((num(t_92413) * 70.0)) > 0.0) ? 1.0 : 0.0) : 1.0)) : ({ 0.0; undefined; })), Value((truthy(double(i32(num(({ const Value t239165 = ({ Value t239163; t239163 = ({ const Value t239164 = get(get(self, NM(1288), SITE(156150)), NM(3721), SITE(156151)); if (t239164.none()) goto L239162; get(t239164, NM(86), SITE(156152)); }); L239162: t239163; }); truthy(t239165) ? t239165 : Value(0.0); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t239166[] = {TX(15078)}; call(touch2_92414, undefined, t239166, uint32_t(1)); })) / 4.0)))), Value(!truthy(double(i32(num(({ const Value t239170 = ({ Value t239168; t239168 = ({ const Value t239169 = get(get(self, NM(1288), SITE(156153)), NM(1509), SITE(156154)); if (t239169.none()) goto L239167; get(t239169, NM(86), SITE(156155)); }); L239167: t239168; }); truthy(t239170) ? t239170 : Value(0.0); }))) & i32(1.0)))), (less(({ const Value t239171[] = {TX(3489)}; call(touch2_92414, undefined, t239171, uint32_t(1)); }), Value(5.0), 0) ? Value(true) : ({ 0.0; undefined; })), get(self, NM(2571), SITE(156156)), (({ Value t239177 = ({ Value t239174; t239174 = ({ const Value t239175 = get(get(self, NM(2341), SITE(156164)), NM(454), SITE(156165)); if (t239175.none()) goto L239173; get(t239175, NM(1311), SITE(156166)); }); L239173: t239174; }); equal(t239177, ({ const Value t239176 = get(q2_92409, NM(1311), SITE(156167)); truthy(t239176) ? t239176 : Value(0.0); })); }) ? get(({ const Value t239172[] = {get(get(get(self, NM(2341), SITE(156157)), NM(454), SITE(156158)), NM(78), SITE(156159)), get(get(get(self, NM(2341), SITE(156160)), NM(454), SITE(156161)), NM(990), SITE(156162))}; call(G.paintOf2_1073, undefined, t239172, uint32_t(2)); }), NM(99), SITE(156163)) : null)})}; invoke(t239143, NM(400), SITE(156168), t239144, uint32_t(2)); }); });
} else {
(void)({ const Value t239178 = global(NM(2), SITE(156169)); ({ const Value t239179[] = {s2_92415, made(SHAPE(2432), {(equal(r_92412, TX(15090)) ? get(q2_92409, NM(1276), SITE(156170)) : null), Value((equal(r_92412, TX(15091)) ? 1.0 : 0.0)), (equal(r_92412, TX(15092)) ? Value(1.0) : get(w_92411, NM(2044), SITE(156171))), Value(equal(r_92412, TX(3492))), Value(equal(r_92412, TX(797))), Value(equal(r_92412, TX(15093))), Value(equal(r_92412, TX(15094))), Value(equal(r_92412, TX(15095))), Value(equal(r_92412, TX(15094))), Value(equal(r_92412, TX(15095))), Value(!truthy(double(i32(num(({ const Value t239183 = ({ Value t239181; t239181 = ({ const Value t239182 = get(get(self, NM(1288), SITE(156172)), NM(2191), SITE(156173)); if (t239182.none()) goto L239180; get(t239182, NM(86), SITE(156174)); }); L239180: t239181; }); truthy(t239183) ? t239183 : Value(0.0); }))) & i32(1.0)))), Value(less(({ const Value t239184[] = {TX(891)}; call(touch2_92414, undefined, t239184, uint32_t(1)); }), Value(4.0), 0)), Value((truthy(({ Value t239186; t239186 = ({ const Value t239187 = get(self, NM(2872), SITE(156175)); if (t239187.none()) goto L239185; ({ const Value t239188[] = {Value(function(w17364, "", 1, {}, 2))}; invoke(t239187, NM(8), SITE(156176), t239188, uint32_t(1)); }); }); L239185: t239186; })) ? 0.06 : 0.0))})}; invoke(t239178, NM(400), SITE(156177), t239179, uint32_t(2)); }); });
}
}
return s2_92415;
}
// function 150854
Value w17474(const Call& c) { Globals& G = *now_; (void)c;     Value p2_92749 = c[0]; 
(void)({ const Value t240153 = p2_92749; ({ const Value t240154[] = {Value(0.14), Value(0.18), Value(0.5)}; invoke(t240153, NM(281), SITE(157111), t240154, uint32_t(3)); }); });
(void)({ const Value t240155 = p2_92749; ({ const Value t240156[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.25), Value(0.0)}), listed({Value(0.29), Value(0.28)}), listed({Value((-0.01)), Value(0.28)})}), TX(3851)}; invoke(t240155, NM(571), SITE(157112), t240156, uint32_t(2)); }); });
(void)({ const Value t240157 = p2_92749; ({ const Value t240158[] = {Value(0.14), Value(0.28), Value(0.13), Value(0.2), Value(2.9), TX(197), Value(0.012)}; invoke(t240157, NM(146), SITE(157113), t240158, uint32_t(7)); }); });
(void)({ const Value t240159 = p2_92749; ({ const Value t240160[] = {TX(15145), TX(15146), G.INK15_4707, Value(0.008)}; invoke(t240159, NM(755), SITE(157114), t240160, uint32_t(4)); }); });
return undefined;
}
// function 151225
Value w17525(const Call& c) { Globals& G = *now_; (void)c;   const Value u_92874 = c.fn->held_()[0]; const Value d_92873 = c.fn->held_()[1];  Value p2_92875 = c[0]; 
(void)({ const Value t240367 = p2_92875; ({ const Value t240368[] = {Value((-2.9)), Value((-0.5)), Value(2.55), Value(0.36), TX(3984), G.INK16_4733, Value(0.1)}; invoke(t240367, NM(97), SITE(157264), t240368, uint32_t(7)); }); });

(void)({ const Value t240369 = p2_92875; ({ const Value t240370[] = {Value((-0.45)), Value((-0.3)), Value(0.52), Value(0.42), TX(3853), G.INK16_4733, Value(0.1)}; invoke(t240369, NM(97), SITE(157265), t240370, uint32_t(7)); }); });
(void)f17526((-0.05), 0.07, 0.56, 0.115, p2_92875);
(void)f17526((-0.03), (-0.04), 0.64, 0.12, p2_92875);
(void)f17526((-0.04), (-0.155), 0.58, 0.115, p2_92875);
(void)f17526((-0.07), (-0.255), 0.44, 0.1, p2_92875);
(void)({ const Value t240371 = p2_92875; ({ const Value t240372[] = {Value((-0.3)), Value(0.06), Value(function(w17528, "", 1, {}, 2)), Value(0.62)}; invoke(t240371, NM(404), SITE(157266), t240372, uint32_t(4)); }); });
for (Walk t240373(listed({listed({Value((-0.3)), Value((-0.1)), Value(0.1)}), listed({Value(0.1), Value((-0.03)), Value(0.05)}), listed({Value(0.36), Value(0.07), Value(0.06)}), listed({Value((-0.1)), Value(0.02), Value(0.07)})})); t240373.next();) { const Value t240374 = listOf(t240373.now()); Value a2_92884 = element(t240374, 0.0); Value b_92885 = element(t240374, 1.0); Value w_92886 = element(t240374, 2.0);
(void)({ const Value t240375 = p2_92875; ({ const Value t240376[] = {listed({listed({a2_92884, b_92885}), listed({add(a2_92884, w_92886), add(b_92885, Value(0.012))})}), TX(15183), Value(0.02)}; invoke(t240375, NM(156), SITE(157267), t240376, uint32_t(3)); }); });
}
for (Walk t240377(listed({listed({Value(0.45), Value(0.07)}), listed({Value(0.56), Value((-0.04))}), listed({Value(0.48), Value((-0.155))}), listed({Value(0.32), Value((-0.255))})})); t240377.next();) { const Value t240378 = listOf(t240377.now()); Value a2_92887 = element(t240378, 0.0); Value b_92888 = element(t240378, 1.0);
(void)({ const Value t240379 = p2_92875; ({ const Value t240380[] = {a2_92887, Value((num(b_92888) - 0.035)), Value(0.05), Value(0.07), TX(15184), Value(0.0), Value(0.02)}; invoke(t240379, NM(97), SITE(157268), t240380, uint32_t(7)); }); });
}
Value X_92877 = ({ const Value t240381[] = {Value(0.85), Value(0.19), u_92874}; call(G.mix30_4731, undefined, t240381, uint32_t(3)); });
(void)({ const Value t240382 = p2_92875; ({ const Value t240383[] = {X_92877, Value((-0.112)), Value(0.075), Value(0.144), TX(15168), G.INK16_4733, Value(0.02)}; invoke(t240382, NM(97), SITE(157269), t240383, uint32_t(7)); }); });
(void)({ const Value t240384 = p2_92875; ({ const Value t240385[] = {Value((num(X_92877) - 0.012)), Value((-0.085)), Value(0.1), Value(0.09), TX(4155), G.INK16_4733, Value(0.012)}; invoke(t240384, NM(97), SITE(157270), t240385, uint32_t(7)); }); });
(void)({ const Value t240386 = p2_92875; ({ const Value t240387[] = {get(d_92873, NM(723), SITE(157271)), add(X_92877, Value(0.037)), Value((-0.06)), Value(0.05), TX(15185), TX(34), Value(600.0)}; invoke(t240386, NM(93), SITE(157272), t240387, uint32_t(7)); }); });
if (less(u_92874, Value(0.97), 1)) {
{ double n3_92889 = 0.0;
for (; (n3_92889 < 4.0); (n3_92889 = (n3_92889 + 1.0))) {
(void)({ const Value t240389 = p2_92875; ({ const Value t240390[] = {listed({listed({({ Value t240391 = add(X_92877, Value(0.04)); add(t240391, Value((0.1 * std::cos(((n3_92889 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.1 * std::sin(((n3_92889 * 1.57) + 0.8)))))}), listed({({ Value t240392 = add(X_92877, Value(0.04)); add(t240392, Value((0.16 * std::cos(((n3_92889 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.16 * std::sin(((n3_92889 * 1.57) + 0.8)))))})}), TX(15186), Value(0.012)}; invoke(t240389, NM(156), SITE(157273), t240390, uint32_t(3)); }); });
} }
}
return undefined;
}
// engine 151315
Value w17543(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value on13_92913 = c[0]; 
return ({ Value t240447; t240447 = ({ const Value t240448 = get(self, NM(3372), SITE(157339)); const Value t240449 = get(t240448, NM(1780), SITE(157340)); if (t240449.none()) goto L240446; ({ const Value t240450[] = {on13_92913}; call(t240449, t240448, t240450, uint32_t(1)); }); }); L240446: t240447; });
}
// function 151366
Value w17555(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_92937 = c[0]; 
(void)({ const Value t240542 = e_92937; invoke(t240542, NM(3322), SITE(157403), nullptr, uint32_t(0)); });
if (truthy(({ const Value t240547 = ({ const Value t240543 = get(e_92937, NM(3299), SITE(157404)); ({ const Value t240544[] = {TX(13329)}; invoke(t240543, NM(3300), SITE(157405), t240544, uint32_t(1)); }); }); truthy(t240547) ? t240547 : ({ const Value t240545 = get(e_92937, NM(3299), SITE(157406)); ({ const Value t240546[] = {TX(15114)}; invoke(t240545, NM(3300), SITE(157407), t240546, uint32_t(1)); }); }); }))) {
(void)({ const Value t240548 = self; invoke(t240548, NM(802), SITE(157408), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 151773
Value w17609(const Call& c) { Globals& G = *now_; (void)c;     Value p2_93168 = c[0]; 
(void)({ const Value t241112 = p2_93168; ({ const Value t241113[] = {Value(1.1), Value(1.9), Value(0.5), Value(0.07)}; invoke(t241112, NM(281), SITE(157713), t241113, uint32_t(4)); }); });
(void)({ const Value t241114[] = {p2_93168}; call(G.tractor_4778, undefined, t241114, uint32_t(1)); });
return undefined;
}
// function 151859
Value w17621(const Call& c) { (void)c;   const double g_93240 = num(c.fn->held_()[0]);  Value v_93241 = c[0]; 
return Value((num(v_93241) * g_93240));
}
// function 152283
Value w17685(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t241891 = Value(object()); set(self, NM(3740), t241891, SITE(158199)); t241891; });
return undefined;
}
// function 153077
Value w17779(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double w_93916 = num(c.fn->held_()[0]); const double h4_93917 = num(c.fn->held_()[1]); const Value u_93914 = c.fn->held_()[2];  Value p_93951 = c[0]; 
(void)({ const Value t243166 = p_93951; ({ const Value t243167[] = {TX(15505), Value((((-w_93916) / 2.0) + 0.012)), Value(((h4_93917 / 2.0) - 0.036)), Value(0.036), TX(15506), TX(35)}; invoke(t243166, NM(93), SITE(159325), t243167, uint32_t(6)); }); });
(void)({ const Value t243168 = p_93951; ({ const Value t243169[] = {listed({listed({Value((((-w_93916) / 2.0) + 0.012)), Value(((h4_93917 / 2.0) - 0.043))}), listed({Value(((w_93916 / 2.0) - 0.012)), Value(((h4_93917 / 2.0) - 0.043))})}), TX(15306), Value(0.003)}; invoke(t243168, NM(156), SITE(159326), t243169, uint32_t(3)); }); });
(void)({ const Value t243170 = p_93951; ({ const Value t243171[] = {TX(15507), Value((((-w_93916) / 2.0) + 0.012)), Value(((h4_93917 / 2.0) - 0.065)), Value(0.0168), TX(15508), TX(35), Value(600.0)}; invoke(t243170, NM(93), SITE(159327), t243171, uint32_t(7)); }); });
{ double i_93952 = 0.0;
for (; (i_93952 < 6.0); (i_93952 = (i_93952 + 1.0))) {
(void)({ const Value t243173 = p_93951; ({ const Value t243174[] = {listed({listed({Value((((-w_93916) / 2.0) + 0.012)), Value((((h4_93917 / 2.0) - 0.078) - (i_93952 * 0.0105)))}), listed({Value((((w_93916 / 2.0) - 0.014) - (0.03 * num(({ const Value t243175[] = {Value(3.0), Value(i_93952)}; call(G.hash_29, undefined, t243175, uint32_t(2)); }))))), Value((((h4_93917 / 2.0) - 0.078) - (i_93952 * 0.0105)))})}), TX(15509), Value(0.0024)}; invoke(t243173, NM(156), SITE(159328), t243174, uint32_t(3)); }); });
} }
(void)({ const Value t243176 = p_93951; ({ const Value t243177[] = {listed({listed({Value((((-w_93916) / 2.0) + 0.02)), Value((((-h4_93917) / 2.0) + 0.024))}), listed({Value(((w_93916 / 2.0) - 0.02)), Value((((-h4_93917) / 2.0) + 0.024))})}), TX(15508), Value(0.0016)}; invoke(t243176, NM(156), SITE(159329), t243177, uint32_t(3)); }); });
(void)({ const Value t243178 = p_93951; ({ const Value t243179[] = {listed({listed({Value((((-w_93916) / 2.0) + 0.01)), Value((((-h4_93917) / 2.0) + 0.024))}), listed({Value((((-w_93916) / 2.0) + 0.016)), Value((((-h4_93917) / 2.0) + 0.034))})}), TX(15306), Value(0.002)}; invoke(t243178, NM(156), SITE(159330), t243179, uint32_t(3)); }); });
(void)({ const Value t243180 = p_93951; ({ const Value t243181[] = {listed({listed({Value((((-w_93916) / 2.0) + 0.016)), Value((((-h4_93917) / 2.0) + 0.024))}), listed({Value((((-w_93916) / 2.0) + 0.01)), Value((((-h4_93917) / 2.0) + 0.034))})}), TX(15306), Value(0.002)}; invoke(t243180, NM(156), SITE(159331), t243181, uint32_t(3)); }); });
(void)({ const Value t243182 = p_93951; ({ const Value t243183[] = {Value(0.004), Value((((-h4_93917) / 2.0) + 0.03)), Value(function(w17780, "", 1, {u_93914, self}, 2))}; invoke(t243182, NM(404), SITE(159332), t243183, uint32_t(3)); }); });
return undefined;
}
// count 153256
Value w17805(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// put 153385
Value w17818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_94052 = c[0]; 
Value say5_94053 = glue({(truthy(lengthOf(get(d_94052, NM(1914), SITE(159552)), SITE(159553))) ? add(({ const Value t243443 = ({ const Value t243441 = get(d_94052, NM(1914), SITE(159549)); ({ const Value t243442[] = {Value(function(w17819, "", 1, {d_94052}, 2))}; invoke(t243441, NM(41), SITE(159550), t243442, uint32_t(1)); }); }); ({ const Value t243444[] = {TX(2677)}; invoke(t243443, NM(42), SITE(159551), t243444, uint32_t(1)); }); }), TX(2582)) : TX(26)), TX(15532), ({ const Value t243445 = d_94052; ({ const Value t243446[] = {get(d_94052, NM(907), SITE(159554))}; invoke(t243445, NM(852), SITE(159555), t243446, uint32_t(1)); }); })});
(void)({ const Value t243447 = get(self, NM(204), SITE(159556)); ({ const Value t243448[] = {TX(4430), say5_94053}; invoke(t243447, NM(2217), SITE(159557), t243448, uint32_t(2)); }); });
if (({ Value t243452 = ({ Value t243450; t243450 = ({ const Value t243451 = get(self, NM(755), SITE(159558)); if (t243451.none()) goto L243449; get(t243451, NM(167), SITE(159559)); }); L243449: t243450; }); equal(t243452, get(d_94052, NM(167), SITE(159560))); })) {
{
(void)({ const Value t243453 = d_94052; set(self, NM(755), t243453, SITE(159561)); t243453; });
(void)({ const Value t243454 = self; invoke(t243454, NM(2147), SITE(159562), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t243455 = self; ({ const Value t243456[] = {d_94052, ({ Value t243458 = get(d_94052, NM(127), SITE(159563)); f5354(t243458, ({ const Value t243457[] = {get(d_94052, NM(1914), SITE(159564))}; call(G.slipsOf_4858, undefined, t243457, uint32_t(1)); })); }), lengthOf(get(d_94052, NM(1914), SITE(159565)), SITE(159566))}; invoke(t243455, NM(1193), SITE(159567), t243456, uint32_t(3)); }); });
return undefined;
}
// function 153811
Value w17878(const Call& c) { (void)c;     Value q2_94304 = c[0]; 
return Value((less(element(q2_94304, 0.0), Value(0.0), 1) && less(element(q2_94304, 0.0), Value(2.2), 0)));
}
// function 154292
Value w17939(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_94602 = truthy(c.fn->held_()[0]); const double hit2_94604 = num(c.fn->held_()[1]); const Value on13_94603 = c.fn->held_()[2];  Value p2_94605 = c[0]; 
(void)({ const Value t244811 = p2_94605; ({ const Value t244812[] = {Value(0.0), Value(0.72), Value(1.5), Value(0.05), TX(15701)}; invoke(t244811, NM(97), SITE(160332), t244812, uint32_t(5)); }); });
for (Walk t244813(listed({Value(0.1), Value(1.36)})); t244813.next();) { Value a2_94606 = t244813.now();
(void)({ const Value t244814 = p2_94605; ({ const Value t244815[] = {a2_94606, Value(0.0), Value(0.05), Value(0.72), TX(2404)}; invoke(t244814, NM(97), SITE(160333), t244815, uint32_t(5)); }); });
}
(void)({ const Value t244816 = p2_94605; ({ const Value t244817[] = {Value(0.5), Value(0.77), Value(function(w17940, "", 1, {Value(dead2_94602), Value(hit2_94604), on13_94603}, 2))}; invoke(t244816, NM(404), SITE(160334), t244817, uint32_t(3)); }); });
(void)({ const Value t244818 = p2_94605; ({ const Value t244819[] = {Value(0.14), Value(0.77), Value(0.32), Value(0.025), TX(5735), G.INK21_4886, Value(0.006)}; invoke(t244818, NM(97), SITE(160335), t244819, uint32_t(7)); }); });
(void)({ const Value t244820 = p2_94605; ({ const Value t244821[] = {Value(1.28), Value(0.77), Value(function(w17942, "", 1, {}, 2))}; invoke(t244820, NM(404), SITE(160336), t244821, uint32_t(3)); }); });
return undefined;
}
// function 154901
Value w18048(const Call& c) { (void)c;     Value p2_94860 = c[0]; 
(void)({ const Value t245526 = p2_94860; ({ const Value t245527[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t245526, NM(281), SITE(160616), t245527, uint32_t(3)); }); });
(void)({ const Value t245528 = p2_94860; ({ const Value t245529[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), TX(5191), Value(0.035)}; invoke(t245528, NM(156), SITE(160617), t245529, uint32_t(3)); }); });
for (Walk t245530(listed({Value((-0.3)), Value(0.3)})); t245530.next();) { Value d_94861 = t245530.now();
(void)({ const Value t245531 = p2_94860; ({ const Value t245532[] = {listed({listed({Value(0.0), Value(0.35)}), listed({d_94861, Value(0.0)})}), TX(5191), Value(0.03)}; invoke(t245531, NM(156), SITE(160618), t245532, uint32_t(3)); }); });
}
(void)({ const Value t245533 = p2_94860; ({ const Value t245534[] = {Value(0.02), Value(2.02), Value(function(w18049, "", 1, {}, 2)), Value((-0.3))}; invoke(t245533, NM(404), SITE(160619), t245534, uint32_t(4)); }); });
return undefined;
}
// function 155130
Value w18082(const Call& c) { (void)c;     Value p3_94963 = c[0]; 
return f4935(p3_94963, undefined);
}
// function 155135
Value w18085(const Call& c) { (void)c;     Value p3_94967 = c[0]; 
(void)({ const Value t245859 = p3_94967; ({ const Value t245860[] = {TX(15840), TX(4071)}; invoke(t245859, NM(755), SITE(160730), t245860, uint32_t(2)); }); });
(void)({ const Value t245861 = p3_94967; ({ const Value t245862[] = {listed({listed({Value((-0.13)), Value(0.13)}), listed({Value(0.16), Value(0.1)})}), TX(4072), Value(0.026)}; invoke(t245861, NM(156), SITE(160731), t245862, uint32_t(3)); }); });
return undefined;
}
// back 155478
Value w18154(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(self, NM(484), SITE(161077)), NM(171), SITE(161078)))) {
{
(void)({ const Value t246276 = get(self, NM(484), SITE(161079)); invoke(t246276, NM(802), SITE(161080), nullptr, uint32_t(0)); });
return Value(true);
}
}
if (truthy(({ const bool t246278 = !truthy(get(self, NM(81), SITE(161081))); !t246278 ? Value(t246278) : ({ const Value t246277 = get(self, NM(3757), SITE(161082)); invoke(t246277, NM(3761), SITE(161083), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
Value b_95101 = ({ const Value t246279 = get(self, NM(290), SITE(161084)); ({ const Value t246280[] = {TX(15899)}; invoke(t246279, NM(2232), SITE(161085), t246280, uint32_t(1)); }); });
(void)({ Value t246282; t246282 = ({ const Value t246283 = b_95101; if (t246283.none()) goto L246281; invoke(t246283, NM(3759), SITE(161086), nullptr, uint32_t(0)); }); L246281: t246282; });
return Value(!!truthy(b_95101));
}
// function 155565
Value w18165(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t246508; t246508 = ({ const Value t246509 = get(G.Runs_4357, NM(907), SITE(161331)); if (t246509.none()) goto L246507; ({ const Value t246510[] = {Value(0.0)}; invoke(t246509, NM(2495), SITE(161332), t246510, uint32_t(1)); }); }); L246507: t246508; });
}
// pits 155851
Value w18236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95272 = c[0]; 
Value e_95273 = get(get(self, NM(81), SITE(161898)), NM(1899), SITE(161899)); Value out7_95274 = listed({({ const Value t247016 = self; invoke(t247016, NM(1941), SITE(161900), nullptr, uint32_t(0)); })}); Value main_95275 = ({ const Value t247021 = ({ const Value t247019 = ({ const Value t247017 = get(v_95272, NM(1847), SITE(161901)); ({ const Value t247018[] = {Value(function(w18237, "", 1, {}, 2))}; invoke(t247017, NM(4), SITE(161902), t247018, uint32_t(1)); }); }); ({ const Value t247020[] = {Value(function(w18238, "", 1, {}, 2))}; invoke(t247019, NM(447), SITE(161903), t247020, uint32_t(1)); }); }); ({ const Value t247022[] = {Value(function(w18239, "", 1, {}, 2))}; invoke(t247021, NM(326), SITE(161904), t247022, uint32_t(1)); }); });
if (truthy(get(v_95272, NM(60), SITE(161905)))) {
(void)({ const Value t247023 = out7_95274; ({ const Value t247024[] = {glue({TX(15989), ({ const Value t247025[] = {get(v_95272, NM(60), SITE(161906))}; call(G.h3_4931, undefined, t247025, uint32_t(1)); }), TX(4446)})}; invoke(t247023, NM(5), SITE(161907), t247024, uint32_t(1)); }); });
}
(void)({ const Value t247026 = out7_95274; ({ const Value t247027[] = {({ const Value t247028 = self; ({ const Value t247029[] = {({ const Value t247030 = get(v_95272, NM(1846), SITE(161908)); ({ const Value t247031[] = {Value(function(w18240, "", 1, {}, 2))}; invoke(t247030, NM(4), SITE(161909), t247031, uint32_t(1)); }); })}; invoke(t247028, NM(1846), SITE(161910), t247029, uint32_t(1)); }); })}; invoke(t247026, NM(5), SITE(161911), t247027, uint32_t(1)); }); });
if (truthy(({ const Value t247032 = listed({TX(3078), TX(3085), TX(3086)}); ({ const Value t247033[] = {get(e_95273, NM(1681), SITE(161912))}; invoke(t247032, NM(241), SITE(161913), t247033, uint32_t(1)); }); }))) {
{
Value l_95282 = get(element(get(v_95272, NM(1847), SITE(161914)), 0.0), NM(1843), SITE(161915)); Value m3_95283 = ({ const Value t247036 = ({ const Value t247034 = l_95282; ({ const Value t247035[] = {Value(function(w18241, "", 1, {}, 2))}; invoke(t247034, NM(326), SITE(161916), t247035, uint32_t(1)); }); }); truthy(t247036) ? t247036 : element(l_95282, 0.0); }); Value o_95284 = ({ const Value t247037 = l_95282; ({ const Value t247038[] = {Value(function(w18242, "", 1, {m3_95283}, 2))}; invoke(t247037, NM(4), SITE(161917), t247038, uint32_t(1)); }); });
return made(SHAPE(2546), {get(v_95272, NM(1829), SITE(161918)), get(e_95273, NM(18), SITE(161919)), ({ const Value t247039 = out7_95274; ({ const Value t247040[] = {TX(26)}; invoke(t247039, NM(42), SITE(161920), t247040, uint32_t(1)); }); }), ({ Value t247049 = ({ const Value t247043 = ({ const Value t247041 = o_95284; ({ const Value t247042[] = {Value(function(w18243, "", 1, {self}, 2))}; invoke(t247041, NM(41), SITE(161921), t247042, uint32_t(1)); }); }); ({ const Value t247044[] = {TX(26)}; invoke(t247043, NM(42), SITE(161922), t247044, uint32_t(1)); }); }); add(t247049, ({ const Value t247045 = self; ({ const Value t247046[] = {m3_95283, ((equal(element(get(m3_95283, NM(890), SITE(161924)), 0.0), TX(3796)) && !truthy(({ const Value t247047 = regex(TX(25), ""); ({ const Value t247048[] = {get(m3_95283, NM(451), SITE(161925))}; invoke(t247047, NM(186), SITE(161926), t247048, uint32_t(1)); }); }))) ? TX(26) : get(m3_95283, NM(451), SITE(161923)))}; invoke(t247045, NM(1852), SITE(161927), t247046, uint32_t(2)); }); })); })});
}
}
Value foot7_95276 = TX(26);
Value home2_95277 = ({ const Value t247052 = ({ const Value t247050 = get(v_95272, NM(1847), SITE(161928)); ({ const Value t247051[] = {Value(function(w18244, "", 1, {}, 2))}; invoke(t247050, NM(447), SITE(161929), t247051, uint32_t(1)); }); }); ({ const Value t247053[] = {Value(function(w18245, "", 1, {}, 2))}; invoke(t247052, NM(326), SITE(161930), t247053, uint32_t(1)); }); });
for (Walk t247054(get(v_95272, NM(1847), SITE(161931))); t247054.next();) { Value g_95290 = t247054.now();
{
if (truthy(get(g_95290, NM(1921), SITE(161932)))) {
{
(void)({ const Value t247056 = self; Value t247055 = get(t247056, NM(1921), SITE(161933)); if (t247055.none()) { t247055 = ({ const Value t247060 = get(({ const Value t247059 = ({ const Value t247057 = get(g_95290, NM(1843), SITE(161935)); ({ const Value t247058[] = {Value(function(w18246, "", 1, {}, 2))}; invoke(t247057, NM(326), SITE(161936), t247058, uint32_t(1)); }); }); truthy(t247059) ? t247059 : Value(object()); }), NM(1921), SITE(161937)); !t247060.none() ? t247060 : get(get(g_95290, NM(1921), SITE(161938)), NM(470), SITE(161939)); }); set(t247056, NM(1921), t247055, SITE(161934)); } t247055; });
Value q2_95292 = get(self, NM(1921), SITE(161940)); Value near11_95293 = ({ const Value t247061 = get(g_95290, NM(1843), SITE(161941)); ({ const Value t247062[] = {Value(function(w18247, "", 2, {q2_95292}, 2))}; invoke(t247061, NM(473), SITE(161942), t247062, uint32_t(1)); }); });
(void)({ const Value t247063 = out7_95274; ({ const Value t247064[] = {glue({TX(16000), ({ const Value t247065[] = {get(g_95290, NM(60), SITE(161943))}; call(G.h3_4931, undefined, t247065, uint32_t(1)); }), TX(16001), ({ const Value t247066 = q2_95292; ({ const Value t247067[] = {Value(2.0)}; invoke(t247066, NM(145), SITE(161944), t247067, uint32_t(1)); }); }), TX(16002), ({ const Value t247070 = ({ const Value t247068 = get(g_95290, NM(1843), SITE(161945)); ({ const Value t247069[] = {Value(function(w18248, "", 1, {q2_95292}, 2))}; invoke(t247068, NM(41), SITE(161946), t247069, uint32_t(1)); }); }); ({ const Value t247071[] = {TX(26)}; invoke(t247070, NM(42), SITE(161947), t247071, uint32_t(1)); }); }), TX(16003), ({ const Value t247072[] = {get(near11_95293, NM(451), SITE(161948))}; call(G.h3_4931, undefined, t247072, uint32_t(1)); }), TX(16004)})}; invoke(t247063, NM(5), SITE(161949), t247064, uint32_t(1)); }); });
(void)(foot7_95276 = glue({TX(16005), (truthy(main_95275) ? TX(16006) : TX(4398)), TX(16007), ({ const Value t247073 = q2_95292; ({ const Value t247074[] = {Value(2.0)}; invoke(t247073, NM(145), SITE(161950), t247074, uint32_t(1)); }); }), TX(16008), (truthy(main_95275) ? ({ const Value t247075 = self; ({ const Value t247076[] = {main_95275, TX(16009)}; invoke(t247075, NM(1852), SITE(161951), t247076, uint32_t(2)); }); }) : TX(26))}));
continue;
}
}
if (!looseEqual(get(g_95290, NM(78), SITE(161952)), null)) {
{
(void)({ const Value t247077 = out7_95274; ({ const Value t247078[] = {glue({TX(16010), ({ const Value t247079[] = {g_95290}; call(G.pic_4924, undefined, t247079, uint32_t(1)); }), TX(16011), ({ const Value t247080[] = {get(g_95290, NM(1829), SITE(161953))}; call(G.h3_4931, undefined, t247080, uint32_t(1)); }), TX(15971), ({ const Value t247081[] = {get(g_95290, NM(60), SITE(161954))}; call(G.h3_4931, undefined, t247081, uint32_t(1)); }), TX(16004)})}; invoke(t247077, NM(5), SITE(161955), t247078, uint32_t(1)); }); });
continue;
}
}
Value l_95291 = ({ const Value t247082 = get(g_95290, NM(1843), SITE(161956)); ({ const Value t247083[] = {Value(function(w18249, "", 1, {main_95275, home2_95277}, 2))}; invoke(t247082, NM(4), SITE(161957), t247083, uint32_t(1)); }); });
if (truthy(get(g_95290, NM(1983), SITE(161958)))) {
{
(void)({ const Value t247084 = out7_95274; ({ const Value t247085[] = {({ const Value t247086 = self; ({ const Value t247087[] = {TX(2552), TX(16012), TX(26), TX(26), Value(function(w18250, "", 0, {l_95291, self}, 2))}; invoke(t247086, NM(3768), SITE(161959), t247087, uint32_t(5)); }); })}; invoke(t247084, NM(5), SITE(161960), t247085, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t247093 = get(g_95290, NM(1829), SITE(161961)); !truthy(t247093) ? t247093 : ({ const Value t247092 = lengthOf(l_95291, SITE(161962)); truthy(t247092) ? t247092 : ({ const Value t247091 = ({ const Value t247090 = get(g_95290, NM(60), SITE(161963)); !truthy(t247090) ? t247090 : ({ const Value t247088 = get(g_95290, NM(1843), SITE(161964)); ({ const Value t247089[] = {main_95275}; invoke(t247088, NM(241), SITE(161965), t247089, uint32_t(1)); }); }); }); !truthy(t247091) ? t247091 : Value(less(lengthOf(get(v_95272, NM(1847), SITE(161966)), SITE(161967)), Value(5.0), 0)); }); }); }))) {
(void)({ const Value t247094 = out7_95274; ({ const Value t247095[] = {({ const Value t247096 = self; ({ const Value t247097[] = {g_95290, l_95291}; invoke(t247096, NM(204), SITE(161968), t247097, uint32_t(2)); }); })}; invoke(t247094, NM(5), SITE(161969), t247095, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t247098 = !truthy(foot7_95276); !t247098 ? Value(t247098) : main_95275; }))) {
(void)(foot7_95276 = ({ const Value t247099 = self; ({ const Value t247100[] = {main_95275}; invoke(t247099, NM(1852), SITE(161970), t247100, uint32_t(1)); }); }));
}
return made(SHAPE(2546), {get(v_95272, NM(1829), SITE(161971)), ({ const Value t247101[] = {get(self, NM(81), SITE(161972))}; call(G.dayOf3_4333, undefined, t247101, uint32_t(1)); }), ({ Value t247106 = ({ const Value t247102 = out7_95274; ({ const Value t247103[] = {TX(26)}; invoke(t247102, NM(42), SITE(161973), t247103, uint32_t(1)); }); }); add(t247106, (truthy(home2_95277) ? glue({TX(15958), ({ const Value t247104 = self; ({ const Value t247105[] = {home2_95277}; invoke(t247104, NM(1345), SITE(161974), t247105, uint32_t(1)); }); }), TX(4392)}) : TX(26))); }), foot7_95276});
}
// function 155944
Value w18283(const Call& c) { (void)c;   const Value main_95385 = c.fn->held_()[0];  Value c2_95387 = c[0]; 
return Value(!equal(c2_95387, main_95385));
}
// dress6 156096
Value w18316(const Call& c) { Globals& G = *now_; (void)c;      
Value own8_95439 = ({ const Value t247533 = G.store4_3934; ({ const Value t247534[] = {TX(3894), Value(object())}; invoke(t247533, NM(147), SITE(162437), t247534, uint32_t(2)); }); });
for (Walk t247535(({ Arr* t247536 = array(2); spread(t247536, G.cars5_4944); spread(t247536, G.swaps_4943); Value{t247536}; })); t247535.next();) { Value c2_95440 = t247535.now();
(void)({ const Value t247537[] = {get(c2_95440, NM(78), SITE(162438)), (({ Value t247550 = ({ Value t247548; t247548 = get(({ const Value t247549 = get(G.S36_4966, NM(2158), SITE(162447)); if (t247549.none()) goto L247547; get(t247549, NM(898), SITE(162448)); }), NM(78), SITE(162449)); L247547: t247548; }); equal(t247550, get(c2_95440, NM(78), SITE(162450))); }) ? ({ const Value t247538 = get(get(get(G.S36_4966, NM(2158), SITE(162439)), NM(898), SITE(162440)), NM(990), SITE(162441)); !t247538.none() ? t247538 : Value(0.0); }) : ({ const Value t247546 = ({ const Value t247544 = element(own8_95439, get(c2_95440, NM(78), SITE(162442))); !t247544.none() ? t247544 : (less(get(c2_95440, NM(78), SITE(162445)), Value(0.0), 0) ? ({ Value t247540; t247540 = ({ const Value t247543 = ({ const Value t247541 = call(G.built2_4945, undefined, nullptr, uint32_t(0)); ({ const Value t247542[] = {Value(function(w18317, "", 1, {c2_95440}, 2))}; invoke(t247541, NM(326), SITE(162443), t247542, uint32_t(1)); }); }); if (t247543.none()) goto L247539; get(t247543, NM(990), SITE(162444)); }); L247539: t247540; }) : null); }); !t247546.none() ? t247546 : ({ const Value t247545[] = {get(c2_95440, NM(78), SITE(162446))}; call(G.first_1075, undefined, t247545, uint32_t(1)); }); }))}; call(G.wear2_1077, undefined, t247537, uint32_t(2)); });
}
return undefined;
}
// function 157232
Value w18463(const Call& c) { Globals& G = *now_; (void)c;     Value d_95578 = c[0]; 
return glue({TX(16289), get(d_95578, NM(1), SITE(163153)), TX(4448), (truthy(get(d_95578, NM(907), SITE(163154))) ? TX(2241) : TX(26)), TX(15961), ({ const Value t248303[] = {get(d_95578, NM(18), SITE(163155))}; call(G.esc_5100, undefined, t248303, uint32_t(1)); }), TX(16025), (truthy(get(d_95578, NM(3294), SITE(163163))) ? ({ const Value t248304[] = {({ const Value t248309 = ({ Value t248306; t248306 = ({ const Value t248308 = ({ const Value t248307[] = {get(d_95578, NM(3294), SITE(163156))}; call(G.summary2_4926, undefined, t248307, uint32_t(1)); }); if (t248308.none()) goto L248305; get(t248308, NM(195), SITE(163157)); }); L248305: t248306; }); truthy(t248309) ? t248309 : TX(26); })}; call(G.esc_5100, undefined, t248304, uint32_t(1)); }) : (truthy(get(d_95578, NM(907), SITE(163162))) ? TX(16290) : add(TX(16291), (truthy(get(d_95578, NM(6), SITE(163161))) ? ({ const Value t248311 = ({ const Value t248310[] = {get(d_95578, NM(6), SITE(163158))}; construct(global(NM(486), SITE(163159)), t248310, uint32_t(1)); }); ({ const Value t248312[] = {TX(1610), made(SHAPE(2558), {TX(16292), TX(16293)})}; invoke(t248311, NM(3782), SITE(163160), t248312, uint32_t(2)); }); }) : TX(14023))))), TX(15978)});
}
// function 157309
Value w18506(const Call& c) { (void)c;   const Value o_95648 = c.fn->held_()[0];  Value k_95650 = c[0]; 
return listed({k_95650, element(o_95648, k_95650)});
}
// race 157312
Value w18508(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t248594[] = {made(SHAPE(2559), {Value(2.0), TX(4356), Value(1.0), Value(0.0)})}; call(G.put4_5116, undefined, t248594, uint32_t(1)); });
(void)({ const double t248595 = 0.0; set(G.strip3_4958, NM(1664), Value(t248595), SITE(163451)); t248595; });
(void)f5373();
(void)f5365(undefined);
return undefined;
}
// function 157480
Value w18546(const Call& c) { Globals& G = *now_; (void)c;   const Value b_95671 = c.fn->held_()[0];  Value t_95686 = c[0]; 
if (truthy(({ const Value t248911 = G.drivers_3935; ({ const Value t248912[] = {t_95686}; invoke(t248911, NM(3790), SITE(163711), t248912, uint32_t(1)); }); }))) {
(void)({ const Value t248913 = global(NM(2296), SITE(163712)); invoke(t248913, NM(3774), SITE(163713), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t248914 = TX(16595); set(b_95671, NM(2172), t248914, SITE(163714)); t248914; });
}
return undefined;
}
// open8 157874
Value w18603(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249070 = get(G.S36_4966, NM(2198), SITE(163862)); !truthy(t249070) ? t249070 : Value(!truthy(get(({ const Value t249069[] = {TX(4354)}; call(G.__4939, undefined, t249069, uint32_t(1)); }), NM(919), SITE(163863)))); });
}
// function 158579
Value w18678(const Call& c) { (void)c;     Value w_95790 = c[0]; 
return ({ const Value t249328 = get(global(NM(30), SITE(164101)), NM(3731), SITE(164102)); ({ const Value t249329[] = {add(w_95790, TX(16656))}; invoke(t249328, NM(539), SITE(164103), t249329, uint32_t(1)); }); });
}
void endOf16() {}
extern const Place PLACES16[] = {{(const void*)f50, "trains.js:10 trainAt"},
{(const void*)f139, "waterface.js:21 put5"},
{(const void*)f309, "road.js:198 at11"}, {(const void*)w309, "road.js:198 at11"},
{(const void*)w411, "roadfine.js:51 function"},
{(const void*)w567, "figure.js:199 stinger"},
{(const void*)w579, "figure.js:200 baby"},
{(const void*)w623, "fauna.js:216 function"},
{(const void*)f640, "fauna.js:294 trunk3"},
{(const void*)f820, "stationlocal.js:41 local"},
{(const void*)w844, "stationlocal.js:60 function"},
{(const void*)g906, "stationlocal.js:102 function"}, {(const void*)w906, "stationlocal.js:102 function"},
{(const void*)w959, "stationlocal.js:130 function"},
{(const void*)g1105, "stationwild.js:50 function"}, {(const void*)w1105, "stationwild.js:50 function"},
{(const void*)w1109, "stationwild.js:53 function"},
{(const void*)g1113, "stationwild.js:54 function"}, {(const void*)w1113, "stationwild.js:54 function"},
{(const void*)g1191, "stationrest.js:54 function"}, {(const void*)w1191, "stationrest.js:54 function"},
{(const void*)w1218, "stationrest.js:63 function"},
{(const void*)w1280, "stationmoonrest.js:38 function"},
{(const void*)g1309, "stationplays.js:39 oil"}, {(const void*)w1309, "stationplays.js:39 oil"},
{(const void*)g1353, "stationmoon.js:27 function"}, {(const void*)w1353, "stationmoon.js:27 function"},
{(const void*)f1410, "stationlife.js:227 shadow"},
{(const void*)f1477, "carvents.js:44 vent"},
{(const void*)w1559, "carart.js:1336 function"},
{(const void*)w1678, "roadpaint.js:22 function"},
{(const void*)w1739, "roadpaint.js:81 function"},
{(const void*)f1803, "clouds.js:227 halo"},
{(const void*)f1805, "clouds.js:244 lowFog"},
{(const void*)f1989, "roadview.js:467 field4"}, {(const void*)w1989, "roadview.js:467 field4"},
{(const void*)f2094, "roadview.js:149 PX"}, {(const void*)w2094, "roadview.js:149 PX"},
{(const void*)f2137, "roadview.js:247 farAt"},
{(const void*)f2231, "alpsland.js:42 gab"},
{(const void*)f2263, "nevadaview.js:92 r"},
{(const void*)w2374, "nevadaland.js:158 function"},
{(const void*)f2408, "nevadacity.js:125 corner"},
{(const void*)f2465, "africalittles.js:20 tint4"}, {(const void*)w2465, "africalittles.js:20 tint4"},
{(const void*)f2639, "asiaplaces.js:52 r"}, {(const void*)w2639, "asiaplaces.js:52 r"},
{(const void*)f2676, "asiaplaces.js:129 top2"},
{(const void*)f2753, "floridaview.js:98 domes"},
{(const void*)w2811, "floridaplaces.js:74 function"},
{(const void*)w2818, "floridaplaces.js:96 function"},
{(const void*)f2844, "floridacity.js:38 r"},
{(const void*)w2847, "grains.js:7 much2"},
{(const void*)f2934, "mooncity.js:95 seen2"}, {(const void*)w2934, "mooncity.js:95 seen2"},
{(const void*)w3023, "mooncity.js:180 function"},
{(const void*)w3038, "mooncity.js:193 function"},
{(const void*)w3069, "mooncity.js:231 function"},
{(const void*)w3154, "moonlockview.js:127 function"},
{(const void*)f3227, "japankit.js:126 y"},
{(const void*)f3233, "japankit.js:141 hi"},
{(const void*)f3235, "japankit.js:143 h4"},
{(const void*)f3277, "japantokyo.js:55 skyline4"},
{(const void*)f3427, "japansights.js:55 nakamise"}, {(const void*)w3427, "japansights.js:55 nakamise"},
{(const void*)f3485, "japanview.js:10 either3"},
{(const void*)f3715, "houses.js:32 at11"}, {(const void*)w3715, "houses.js:32 at11"},
{(const void*)w3773, "meet.js:9 wires"},
{(const void*)f3804, "meet.js:79 chute"}, {(const void*)w3804, "meet.js:79 chute"},
{(const void*)w3938, "solid.js:64 f3"},
{(const void*)w4021, "solid.js:124 free"},
{(const void*)w4187, "crash.js:143 function"},
{(const void*)f4380, "career.js:181 prize"},
{(const void*)f4384, "career.js:213 pace4"},
{(const void*)w4388, "career.js:245 decide"},
{(const void*)w4406, "career.js:329 function"},
{(const void*)w4579, "career.js:844 function"},
{(const void*)w4609, "shopyard.js:7 function"},
{(const void*)w4645, "shoprudy.js:39 function"},
{(const void*)w4744, "shopollie.js:62 function"},
{(const void*)w4972, "shopshed.js:145 function"},
{(const void*)w5010, "shopshed.js:208 fx"},
{(const void*)w5073, "shopshed.js:269 at"},
{(const void*)w5161, "shopacts.js:47 function"},
{(const void*)w5170, "shopacts.js:56 function"},
{(const void*)w5230, "shopacts.js:174 function"},
{(const void*)w5308, "shopbig.js:17 fx"},
{(const void*)w5321, "shopbig.js:34 function"},
{(const void*)f5375, "main.js:90 hushed"},
{(const void*)w5454, "report.js:10 clear"},
{(const void*)w5487, "report.js:42 function"},
{(const void*)w5588, "draw.js:16 finer"},
{(const void*)w5705, "dials2.js:25 max"},
{(const void*)w5714, "dials2.js:49 function"},
{(const void*)w5733, "dials2.js:97 max"},
{(const void*)w5835, "dials2.js:360 back"},
{(const void*)w6001, "dials.js:297 at"},
{(const void*)w6047, "dials.js:364 function"},
{(const void*)w6081, "dials.js:398 X"},
{(const void*)w6184, "form.js:43 rotate"},
{(const void*)w6238, "germanyview.js:57 rowers"},
{(const void*)f6321, "germanydom.js:36 h4"},
{(const void*)w6480, "germanysights.js:10 wake2"},
{(const void*)w6513, "germanysights.js:92 elevated"},
{(const void*)w6576, "germanyland.js:23 function"},
{(const void*)w6638, "germanyland.js:165 function"},
{(const void*)w6654, "germanyregions.js:33 species"},
{(const void*)w6903, "roadclose.js:46 stage"},
{(const void*)w6948, "roadroom.js:51 function"},
{(const void*)w7182, "fauna.js:18 still3"},
{(const void*)w7193, "fauna.js:118 function"},
{(const void*)w7291, "roadyard.js:58 constructor"},
{(const void*)w7362, "roadstop.js:108 constructor"},
{(const void*)w7399, "roadstop.js:179 rear"},
{(const void*)w7550, "stationplays.js:112 when"},
{(const void*)g7559, "stationplays.js:118 function"}, {(const void*)w7559, "stationplays.js:118 function"},
{(const void*)w7583, "stationlife.js:25 constructor"},
{(const void*)w7748, "stationlife.js:240 poly"},
{(const void*)w7765, "stationlife.js:253 dirt"},
{(const void*)w7886, "carforms.js:378 function"},
{(const void*)w7910, "paint.js:82 draw"},
{(const void*)w7987, "roaddust.js:6 function"},
{(const void*)w8002, "roadage.js:42 lost"},
{(const void*)w8003, "roadage.js:45 holesOf"},
{(const void*)w8018, "roadage.js:53 function"},
{(const void*)w8032, "roadage.js:76 function"},
{(const void*)w8098, "roadage.js:158 ageOf"},
{(const void*)w8117, "cloudpaint.js:19 fb"},
{(const void*)w8183, "clouds.js:93 function"},
{(const void*)w8208, "weather.js:35 seeing"},
{(const void*)w8241, "wild.js:13 when"},
{(const void*)w8263, "wild.js:57 seat"},
{(const void*)w8301, "wild.js:119 function"},
{(const void*)w8304, "wild.js:128 beat"},
{(const void*)w8389, "weatherview.js:186 litter"},
{(const void*)w8404, "light.js:31 function"},
{(const void*)w8474, "roadview.js:104 cactus"},
{(const void*)w8624, "alpsvillage.js:83 snow"},
{(const void*)w8719, "alpslittles.js:34 vintage"},
{(const void*)f8728, "alpslittles.js:47 r"},
{(const void*)w8777, "alps.js:81 roof"},
{(const void*)w8930, "nevadaview.js:296 duel"},
{(const void*)w8992, "nevadaland.js:99 floors"},
{(const void*)w9009, "nevadaland.js:144 function"},
{(const void*)w9023, "nevadaregions.js:6 dry"},
{(const void*)w9067, "lap.js:4 lap"},
{(const void*)w9104, "nevadasights.js:40 function"},
{(const void*)w9107, "nevadasights.js:42 function"},
{(const void*)w9141, "nevadasights.js:81 function"},
{(const void*)w9225, "nevadalittles.js:14 manAt"},
{(const void*)w9259, "nevadalittles.js:60 petroglyphs"},
{(const void*)w9321, "nevadalittles.js:134 planepole"},
{(const void*)w9332, "nevadalittles.js:144 minerstatue"},
{(const void*)f9421, "nevadacity.js:110 h4"},
{(const void*)f9465, "africaplants.js:16 h4"},
{(const void*)w9472, "africaplants.js:20 palm2"},
{(const void*)w9478, "africaplants.js:24 tuft"},
{(const void*)w9504, "africaplants.js:32 plantain"},
{(const void*)w9618, "africalittles.js:84 barber"},
{(const void*)w9644, "africaview.js:17 function"},
{(const void*)w9700, "africaview.js:65 function"},
{(const void*)w9751, "stalls.js:22 function"},
{(const void*)w9760, "stalls.js:42 K_"},
{(const void*)w9766, "africamarket.js:7 tuft2"},
{(const void*)w9872, "asiaview.js:53 palm"},
{(const void*)w9910, "asiaview.js:235 ruins"},
{(const void*)w9952, "asiaview.js:315 kmstone"},
{(const void*)w9982, "asiaview.js:363 walkers"},
{(const void*)w10235, "africaplaces.js:231 bootdancers"},
{(const void*)w10399, "asia.js:36 species"},
{(const void*)w10423, "asia.js:144 function"},
{(const void*)w10499, "floridaview.js:173 biglobster"},
{(const void*)w10563, "floridaview.js:245 function"},
{(const void*)w10666, "floridaplaces.js:158 function"},
{(const void*)w10681, "floridaplaces.js:172 towngate"},
{(const void*)w10808, "floridacity.js:8 isCity"},
{(const void*)w10845, "florida.js:18 plain5"},
{(const void*)w10924, "moonplace.js:16 glass"},
{(const void*)w10948, "moonstamp.js:13 ink"},
{(const void*)w11004, "moontown.js:16 tiles2"},
{(const void*)w11079, "moontown.js:111 angler"},
{(const void*)w11175, "moonlockview.js:9 function"},
{(const void*)w11190, "moonlockview.js:25 door"},
{(const void*)w11272, "moonstation.js:71 shop"},
{(const void*)w11293, "dreamview.js:15 function"},
{(const void*)w11412, "japankit.js:51 function"},
{(const void*)f11475, "japantokyo.js:22 y"},
{(const void*)w11643, "japanlittles.js:27 stand3"},
{(const void*)w11759, "japanlittles.js:152 trafficlight"},
{(const void*)w11795, "japan.js:6 N34"},
{(const void*)w12032, "moon.js:50 bore"},
{(const void*)w12066, "moon.js:70 function"},
{(const void*)w12144, "moon.js:138 height"},
{(const void*)w12152, "moon.js:140 function"},
{(const void*)w12158, "moon.js:143 function"},
{(const void*)w12263, "moon.js:226 put5"},
{(const void*)w12267, "moon.js:228 function"},
{(const void*)f12269, "moon.js:230 across2"},
{(const void*)w12474, "scene.js:122 function"},
{(const void*)w12488, "scene.js:141 plant"},
{(const void*)f12515, "scene.js:172 paint4"}, {(const void*)w12515, "scene.js:172 paint4"},
{(const void*)w12558, "scene.js:228 at11"},
{(const void*)w12645, "solid.js:126 norm"},
{(const void*)w12659, "traffic.js:12 pan"},
{(const void*)w12666, "traffic.js:15 function"},
{(const void*)w12669, "traffic.js:23 seat"},
{(const void*)w12728, "traffic.js:174 nose"},
{(const void*)w12803, "traffic.js:290 function"},
{(const void*)w12817, "traffic.js:316 back"},
{(const void*)w12855, "traffic.js:402 nose"},
{(const void*)w13045, "eight.js:12 function"},
{(const void*)w13064, "eight.js:143 dash"},
{(const void*)f13080, "eight.js:343 k"},
{(const void*)w13286, "street.js:410 dash"},
{(const void*)w13340, "icons.js:230 dash"},
{(const void*)w13424, "cars3.js:316 dash"},
{(const void*)w13492, "groupc.js:16 rear"},
{(const void*)w13502, "groupc.js:151 rear"},
{(const void*)w13647, "ride.js:1 warm"},
{(const void*)w13661, "herd.js:29 throws"},
{(const void*)w13683, "moonview.js:47 stamp"},
{(const void*)w13688, "moonview.js:52 tunnel"},
{(const void*)w13767, "fall.js:5 function"},
{(const void*)w13785, "view.js:4 canAhead"},
{(const void*)w13814, "view.js:56 function"},
{(const void*)w13872, "clocks.js:22 v"},
{(const void*)w13902, "clocks.js:122 function"},
{(const void*)w13993, "room.js:36 edge"},
{(const void*)w14194, "shopthings.js:1 can"},
{(const void*)w14253, "shopthings.js:28 p"},
{(const void*)w14256, "shopthings.js:30 e"},
{(const void*)w14304, "shopthings.js:107 drum"},
{(const void*)f14372, "shopwrecks.js:74 C3"},
{(const void*)w14380, "shopwrecks.js:91 function"},
{(const void*)w14400, "heat.js:12 function"},
{(const void*)w14427, "scene.js:133 crossed"},
{(const void*)w14436, "scene.js:142 kick"},
{(const void*)w14471, "scene.js:255 billow2"},
{(const void*)f14551, "scene.js:582 Y"},
{(const void*)w14630, "ride.js:4 able"},
{(const void*)w14716, "profile.js:10 function"},
{(const void*)w14742, "garage.js:34 beside4"},
{(const void*)w14775, "garage.js:77 again"},
{(const void*)w14814, "crowd.js:130 alarm"},
{(const void*)w14989, "surroundlife.js:99 function"},
{(const void*)w15006, "surroundlife.js:117 function"},
{(const void*)w15125, "surround.js:6 lim4"},
{(const void*)w15139, "surround.js:47 function"},
{(const void*)w15192, "surround.js:102 function"},
{(const void*)w15198, "surround.js:108 function"},
{(const void*)w15251, "surround.js:162 function"},
{(const void*)w15286, "surround.js:190 function"},
{(const void*)w15315, "surround.js:241 old2"},
{(const void*)w15361, "station.js:37 cue"},
{(const void*)w15384, "station.js:93 C3"},
{(const void*)w15404, "station.js:133 function"},
{(const void*)w15508, "announcer.js:44 function"},
{(const void*)w15598, "stage.js:120 function"},
{(const void*)w15692, "tour.js:32 open"},
{(const void*)w15694, "tour.js:37 function"},
{(const void*)w15761, "tour.js:181 function"},
{(const void*)w15773, "tilt.js:17 step"},
{(const void*)w15822, "builder.js:10 eveningsOf"},
{(const void*)w16096, "career.js:552 broke"},
{(const void*)w16187, "career.js:869 base8"},
{(const void*)w16321, "careerrun.js:6 function"},
{(const void*)w16326, "careerrun.js:11 startWord"},
{(const void*)f16348, "careerrun.js:52 add9"},
{(const void*)w16382, "shoprudy.js:1 LOW"},
{(const void*)w16428, "shoprudy.js:72 function"},
{(const void*)w16469, "shopmarta.js:35 function"},
{(const void*)w16647, "shopollie.js:137 at"},
{(const void*)w16670, "shopollie.js:180 function"},
{(const void*)w16807, "shophome.js:27 cold2"},
{(const void*)w16876, "shophome.js:122 function"},
{(const void*)w16930, "shophome.js:146 function"},
{(const void*)w17047, "shopshed.js:178 backseat"},
{(const void*)w17234, "shopvoice.js:6 lim7"},
{(const void*)w17238, "shopvoice.js:33 set"},
{(const void*)w17252, "shopvoice.js:66 room"},
{(const void*)w17361, "shop.js:71 state"},
{(const void*)w17474, "shopdeal.js:43 function"},
{(const void*)w17525, "shopbig.js:57 function"},
{(const void*)w17543, "shopfilm.js:26 engine"},
{(const void*)w17555, "shopfilm.js:37 function"},
{(const void*)w17609, "firstplaces.js:74 function"},
{(const void*)w17621, "firstplaces.js:94 function"},
{(const void*)w17685, "firstevening.js:40 function"},
{(const void*)w17779, "firstevening.js:184 function"},
{(const void*)w17805, "tin.js:45 count"},
{(const void*)w17818, "tin.js:69 put"},
{(const void*)w17878, "lastweek.js:66 function"},
{(const void*)w17939, "weekcard.js:81 function"},
{(const void*)w18048, "weekcard.js:150 function"},
{(const void*)w18082, "weekcard.js:175 function"},
{(const void*)w18085, "weekcard.js:175 function"},
{(const void*)w18154, "careerview.js:80 back"},
{(const void*)w18165, "careerview.js:103 function"},
{(const void*)w18236, "careerview.js:186 pits"},
{(const void*)w18283, "careerview.js:238 function"},
{(const void*)w18316, "main.js:50 dress6"},
{(const void*)w18463, "main.js:292 function"},
{(const void*)w18506, "main.js:329 function"},
{(const void*)w18508, "main.js:332 race"},
{(const void*)w18546, "main.js:360 function"},
{(const void*)w18603, "main.js:418 open8"},
{(const void*)w18678, "main.js:566 function"},
{(const void*)endOf16, nullptr}};
extern const size_t PLACED16 = sizeof PLACES16 / sizeof(Place);
