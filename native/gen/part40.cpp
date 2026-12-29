#include "game.hpp"
// function 520
Value w2(const Call& c) { Globals& G = *now_; (void)c;     const Value t33 = listOf(c[0]); Value k_6200 = element(t33, 0.0); Value p_6201 = element(t33, 1.0); 
return ({ const bool t34 = (less(p_6201, Value(0.0), 1) && less(p_6201, Value(1.0), 0)); !t34 ? Value(t34) : element(G.SHAPES_36, k_6200); });
}
// shiftPoints 1179
Value f16(Value dyno_6271, Value ratios_6272, Value redline_6273, Value limiter_6274) { Globals& G = *now_; if (missing(limiter_6274)) limiter_6274 = Value(1.0); 
Value out7_6275 = Value(array()); double top2_6276 = (num(redline_6273) * Jmin((num(limiter_6274) * 0.975), 1.02));
{ double g_6277 = 0.0;
for (; ({ double t119 = (g_6277 + 1.0); less(Value(t119), lengthOf(ratios_6272, SITE(72)), 0); }); (g_6277 = (g_6277 + 1.0))) {
{
double step3_6278 = ({ Value t120 = element(ratios_6272, (g_6277 + 1.0)); (num(t120) / num(element(ratios_6272, g_6277))); });
double best2_6279 = top2_6276;
{ double r_6280 = (num(redline_6273) * 0.5);
for (; (r_6280 < top2_6276); (void)(r_6280 = ({ double t121 = r_6280; (t121 + (num(redline_6273) * 0.005)); }))) {
if (({ Value t125 = ({ const Value t123[] = {get(dyno_6271, NM(28), SITE(73)), get(dyno_6271, NM(29), SITE(74)), Value(r_6280)}; call(G.at_108, undefined, t123, uint32_t(3)); }); less(t125, Value((num(({ const Value t124[] = {get(dyno_6271, NM(28), SITE(75)), get(dyno_6271, NM(29), SITE(76)), Value((r_6280 * step3_6278))}; call(G.at_108, undefined, t124, uint32_t(3)); })) * step3_6278)), 2); })) {
{
(void)(best2_6279 = r_6280);
break;
}
}
} }
(void)({ const Value t126 = out7_6275; ({ const Value t127[] = {Value(Jround(best2_6279))}; invoke(t126, NM(5), SITE(77), t127, uint32_t(1)); }); });
}
} }
return out7_6275;
}
// function 8426
Value w121(const Call& c) { (void)c;   const Value Y_7088 = c.fn->held_()[0];  Value d_7108 = c[0]; Value i_7109 = c[1]; 
return add(element(Y_7088, i_7109), d_7108);
}
// function 8510
Value w124(const Call& c) { (void)c;   const Value o_7149 = c.fn->held_()[0];  Value R3_7169 = c[0]; 
return Value((truthy(({ const Value t1457 = o_7149; ({ const Value t1458[] = {R3_7169}; invoke(t1457, NM(10), SITE(935), t1458, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 10415
Value w184(const Call& c) { (void)c;     Value q2_7717 = c[0]; 
return Value(less(element(q2_7717, 1.0), Value(10.0), 0));
}
// function 17111
Value w379(const Call& c) { (void)c;     Value R3_8828 = c[0]; 
return get(R3_8828, NM(237), SITE(3112));
}
// line8 17744
Value f424(Value Xa_9132, Value Ha_9133, Value Xb_9134, Value Hb_9135) { 
double g3_9136 = ({ double t5289 = (num(Hb_9135) - num(Ha_9133)); (t5289 / (num(Xb_9134) - num(Xa_9132))); });
return listed({Value(g3_9136), Value(function(w425, "", 1, {Ha_9133, Value(g3_9136), Xa_9132}, 2))});
}
// hare 25152
Value f666(Value c2_10566, Value x_10567, Value y_10568, Value m0_10569, Value o_10570) { Globals& G = *now_; 
Value K_10571 = f641(c2_10566, x_10567, y_10568, m0_10569, o_10570); const Value t10417 = K_10571; needObject(t10417); Value id_10572 = get(t10417, NM(1), SITE(6646)); Value T4_10573 = get(t10417, NM(798), SITE(6647)); Value base9_10574 = get(t10417, NM(799), SITE(6648)); Value near11_10575 = get(t10417, NM(173), SITE(6649)); Value fine_10576 = get(t10417, NM(801), SITE(6650)); Value close3_10577 = get(t10417, NM(802), SITE(6651)); Value al_10578 = get(t10417, NM(234), SITE(6652)); Value eat_10579 = get(t10417, NM(727), SITE(6653)); Value far6_10580 = get(t10417, NM(305), SITE(6654)); bool go4_10581 = ({ Value t10418 = get(o_10570, NM(79), SITE(6655)); !equal(t10418, ({ 0.0; undefined; })); }); double f3_10582 = (go4_10581 ? Jmod((Jmod(({ Value t10419 = get(o_10570, NM(79), SITE(6656)); (num(t10419) / G.TAU16_739); }), 1.0) + 1.0), 1.0) : 0.0); double big3_10583 = (truthy(get(o_10570, NM(304), SITE(6657))) ? 1.0 : 0.62); Value tall_10584 = (truthy(({ const Value t10421 = get(K_10571, NM(726), SITE(6659)); truthy(t10421) ? t10421 : eat_10579; })) ? Value(0.0) : (truthy(get(o_10570, NM(351), SITE(6658))) ? Value(0.0) : ({ const Value t10420[] = {T4_10573, id_10572, Value(17.0), Value(0.5), Value(0.25), Value(0.75), Value(0.05), Value(1.0)}; call(G.spell_727, undefined, t10420, uint32_t(8)); }))); Value belly_10585 = ({ const Value t10422[] = {base9_10574, TX(588), Value(0.7)}; call(G.blend2_702, undefined, t10422, uint32_t(3)); }); Value tip2_10586 = ({ const Value t10423[] = {base9_10574, TX(589), Value(0.86)}; call(G.blend2_702, undefined, t10423, uint32_t(3)); });
Value s2_10587 = (go4_10581 ? ({ const Value t10424[] = {Value(1.0), Value((0.5 - (0.5 * num(({ const Value t10425[] = {Value((f3_10582 * G.TAU16_739))}; call(G.cos4_741, undefined, t10425, uint32_t(1)); }))))), Value((0.4 + (0.6 * big3_10583)))}; call(G.mix_26, undefined, t10424, uint32_t(3)); }) : Value(0.0)); double E2_10588 = (go4_10581 ? (0.5 - (0.5 * num(({ const Value t10426[] = {Value((f3_10582 * G.TAU16_739))}; call(G.cos4_741, undefined, t10426, uint32_t(1)); })))) : 0.0); double air_10589 = (go4_10581 ? (big3_10583 * (0.05 + (0.034 * num(({ const Value t10427[] = {Value(((f3_10582 * G.TAU16_739) * 2.0))}; call(G.cos4_741, undefined, t10427, uint32_t(1)); }))))) : 0.0); Value B8_10590 = ({ const Value t10431 = (go4_10581 ? ({ const Value t10428[] = {get(G.H__766, NM(675), SITE(6660)), get(G.H__766, NM(123), SITE(6661)), Value((E2_10588 * (0.45 + (0.55 * big3_10583))))}; call(G.between_750, undefined, t10428, uint32_t(3)); }) : (truthy(eat_10579) ? ({ const Value t10429[] = {get(G.H__766, NM(735), SITE(6662)), get(G.H__766, NM(423), SITE(6663)), eat_10579}; call(G.between_750, undefined, t10429, uint32_t(3)); }) : ({ const Value t10430[] = {get(G.H__766, NM(735), SITE(6664)), get(G.H__766, NM(603), SITE(6665)), tall_10584}; call(G.between_750, undefined, t10430, uint32_t(3)); }))); ({ const Value t10432[] = {Value(function(w667, "", 1, {Value(air_10589)}, 2))}; invoke(t10431, NM(41), SITE(6666), t10432, uint32_t(1)); }); }); Value st4_10591 = element(B8_10590, 3.0); Value fr_10592 = element(B8_10590, 7.0);


(void)f669(1.0, c2_10566, go4_10581, B8_10590, fr_10592, tall_10584, eat_10579, f3_10582, big3_10583);
(void)({ const Value t10433 = K_10571; invoke(t10433, NM(306), SITE(6667), nullptr, uint32_t(0)); });
(void)({ const Value t10434 = K_10571; ({ const Value t10435[] = {far6_10580}; invoke(t10434, NM(134), SITE(6668), t10435, uint32_t(1)); }); });
Value t_10595 = listed({Value((num(({ const Value t10436[] = {element(element(B8_10590, 1.0), 0.0), element(element(B8_10590, 2.0), 0.0), Value(0.3)}; call(G.mix_26, undefined, t10436, uint32_t(3)); })) - 0.012)), ({ const Value t10437[] = {element(element(B8_10590, 1.0), 1.0), element(element(B8_10590, 2.0), 1.0), Value(0.3)}; call(G.mix_26, undefined, t10437, uint32_t(3)); })});
(void)({ const Value t10438 = c2_10566; invoke(t10438, NM(132), SITE(6669), nullptr, uint32_t(0)); });
(void)({ const Value t10439 = c2_10566; ({ const Value t10440[] = {element(t_10595, 0.0), element(t_10595, 1.0), Value(0.04), Value(0.024), Value((go4_10581 ? (-0.5) : 0.5)), Value(0.0), Value(G.TAU16_739)}; invoke(t10439, NM(133), SITE(6670), t10440, uint32_t(7)); }); });
(void)({ const Value t10441 = K_10571; invoke(t10441, NM(306), SITE(6671), nullptr, uint32_t(0)); });
(void)({ const Value t10442 = K_10571; ({ const Value t10443[] = {belly_10585}; invoke(t10442, NM(134), SITE(6672), t10443, uint32_t(1)); }); });
(void)({ const Value t10444 = c2_10566; invoke(t10444, NM(132), SITE(6673), nullptr, uint32_t(0)); });
(void)({ const Value t10445 = c2_10566; ({ const Value t10446[] = {Value((num(element(t_10595, 0.0)) - 0.002)), add(element(t_10595, 1.0), Value(0.011)), Value(0.034), Value(0.013), Value((go4_10581 ? (-0.5) : 0.4)), Value(0.0), Value(G.TAU16_739)}; invoke(t10445, NM(133), SITE(6674), t10446, uint32_t(7)); }); });
(void)({ const Value t10447 = K_10571; ({ const Value t10448[] = {tip2_10586}; invoke(t10447, NM(134), SITE(6675), t10448, uint32_t(1)); }); });
Value N8_10596 = (go4_10581 ? listed({Value((num(element(fr_10592, 0.0)) - 0.012)), add(element(fr_10592, 1.0), Value(0.015))}) : listed({({ const Value t10449[] = {({ const Value t10450[] = {Value(0.128), Value(0.178), eat_10579}; call(G.mix_26, undefined, t10450, uint32_t(3)); }), Value(0.042), tall_10584}; call(G.mix_26, undefined, t10449, uint32_t(3)); }), ({ const Value t10451[] = {({ const Value t10452[] = {Value(0.275), Value(0.165), eat_10579}; call(G.mix_26, undefined, t10452, uint32_t(3)); }), Value(0.405), tall_10584}; call(G.mix_26, undefined, t10451, uint32_t(3)); })})); Value turn4_10597 = (go4_10581 ? Value(((-0.12) + (0.1 * E2_10588))) : ({ Value t10454 = ({ const Value t10453[] = {Value((-0.12)), Value((-0.72)), eat_10579}; call(G.mix_26, undefined, t10453, uint32_t(3)); }); add(t10454, Value((0.06 * num(tall_10584)))); }));
if ((go4_10581 || less(tall_10584, Value(0.3), 0))) {
{
(void)f669((go4_10581 ? 0.0 : 2.0), c2_10566, go4_10581, B8_10590, fr_10592, tall_10584, eat_10579, f3_10582, big3_10583);
(void)({ const Value t10455 = K_10571; invoke(t10455, NM(306), SITE(6676), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10456 = c2_10566; invoke(t10456, NM(132), SITE(6677), nullptr, uint32_t(0)); });
(void)({ const Value t10457[] = {c2_10566, B8_10590}; call(G.trace_749, undefined, t10457, uint32_t(2)); });
(void)({ const Value t10458 = K_10571; invoke(t10458, NM(306), SITE(6678), nullptr, uint32_t(0)); });
(void)({ const Value t10459 = K_10571; ({ const Value t10460[] = {base9_10574}; invoke(t10459, NM(134), SITE(6679), t10460, uint32_t(1)); }); });
(void)({ const Value t10461 = K_10571; ({ const Value t10462[] = {Value(((0.3 + air_10589) + (num(tall_10584) * 0.1))), Value(0.2), Value(0.13)}; invoke(t10461, NM(805), SITE(6680), t10462, uint32_t(3)); }); });
if (truthy(fine_10576)) {
{
(void)({ const Value t10463 = c2_10566; invoke(t10463, NM(132), SITE(6681), nullptr, uint32_t(0)); });
(void)({ const Value t10464[] = {c2_10566, listed({element(B8_10590, 9.0), listed({Value((num(({ const Value t10465[] = {element(element(B8_10590, 9.0), 0.0), element(element(B8_10590, 8.0), 0.0), Value(0.5)}; call(G.mix_26, undefined, t10465, uint32_t(3)); })) - 0.012)), add(({ const Value t10466[] = {element(element(B8_10590, 9.0), 1.0), element(element(B8_10590, 8.0), 1.0), Value(0.5)}; call(G.mix_26, undefined, t10466, uint32_t(3)); }), Value(0.004))}), listed({({ const Value t10467[] = {element(element(B8_10590, 9.0), 0.0), element(element(B8_10590, 10.0), 0.0), Value(0.4)}; call(G.mix_26, undefined, t10467, uint32_t(3)); }), add(({ const Value t10468[] = {element(element(B8_10590, 9.0), 1.0), element(element(B8_10590, 10.0), 1.0), Value(0.4)}; call(G.mix_26, undefined, t10468, uint32_t(3)); }), Value(0.035))}), listed({({ const Value t10469[] = {element(element(B8_10590, 10.0), 0.0), element(element(B8_10590, 11.0), 0.0), Value(0.4)}; call(G.mix_26, undefined, t10469, uint32_t(3)); }), add(({ const Value t10470[] = {element(element(B8_10590, 10.0), 1.0), element(element(B8_10590, 11.0), 1.0), Value(0.4)}; call(G.mix_26, undefined, t10470, uint32_t(3)); }), Value(0.03))}), listed({Value((num(element(element(B8_10590, 11.0), 0.0)) - 0.05)), add(element(element(B8_10590, 11.0), 1.0), Value(0.012))}), element(B8_10590, 11.0), element(B8_10590, 10.0)})}; call(G.trace_749, undefined, t10464, uint32_t(2)); });
(void)({ const Value t10471 = K_10571; ({ const Value t10472[] = {({ const Value t10473[] = {base9_10574, TX(588), Value(0.55)}; call(G.blend2_702, undefined, t10473, uint32_t(3)); })}; invoke(t10471, NM(134), SITE(6682), t10472, uint32_t(1)); }); });
}
}
if (!go4_10581) {
{
(void)({ const Value t10474 = c2_10566; invoke(t10474, NM(132), SITE(6683), nullptr, uint32_t(0)); });
(void)({ const Value t10475[] = {c2_10566, listed({listed({Value((-0.262)), Value(0.035)}), listed({Value((-0.285)), Value(0.1)}), listed({Value((-0.24)), Value(0.175)}), listed({Value((-0.16)), Value(0.2)}), listed({Value((-0.075)), Value(0.175)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.08)), Value(0.045)}), listed({Value((-0.17)), Value(0.022)})})}; call(G.trace_749, undefined, t10475, uint32_t(2)); });
(void)({ const Value t10476 = K_10571; ({ const Value t10477[] = {base9_10574}; invoke(t10476, NM(134), SITE(6684), t10477, uint32_t(1)); }); });
(void)({ const Value t10478 = K_10571; ({ const Value t10479[] = {Value(0.24), Value(0.22)}; invoke(t10478, NM(805), SITE(6685), t10479, uint32_t(2)); }); });
if (truthy(near11_10575)) {
{
(void)({ const Value t10480 = c2_10566; invoke(t10480, NM(132), SITE(6686), nullptr, uint32_t(0)); });
(void)({ const Value t10481 = c2_10566; ({ const Value t10482[] = {Value((-0.2)), Value(0.195)}; invoke(t10481, NM(139), SITE(6687), t10482, uint32_t(2)); }); });
(void)({ const Value t10483 = c2_10566; ({ const Value t10484[] = {Value((-0.1)), Value(0.215), Value((-0.03)), Value(0.15), Value((-0.052)), Value(0.085)}; invoke(t10483, NM(334), SITE(6688), t10484, uint32_t(6)); }); });
(void)({ const Value t10485 = c2_10566; ({ const Value t10486[] = {Value((-0.06)), Value(0.055), Value((-0.085)), Value(0.042)}; invoke(t10485, NM(322), SITE(6689), t10486, uint32_t(4)); }); });
(void)({ const Value t10487 = K_10571; ({ const Value t10488[] = {TX(590), Value(0.006)}; invoke(t10487, NM(271), SITE(6690), t10488, uint32_t(2)); }); });
}
}
}
}
if (!go4_10581) {
{
(void)f669(2.0, c2_10566, go4_10581, B8_10590, fr_10592, tall_10584, eat_10579, f3_10582, big3_10583);
if (less(tall_10584, Value(0.3), 3)) {
(void)({ const Value t10489 = K_10571; invoke(t10489, NM(306), SITE(6691), nullptr, uint32_t(0)); });
}
(void)({ const Value t10490 = K_10571; ({ const Value t10491[] = {base9_10574}; invoke(t10490, NM(134), SITE(6692), t10491, uint32_t(1)); }); });
(void)({ const Value t10492 = K_10571; ({ const Value t10493[] = {Value((0.24 + (num(tall_10584) * 0.16))), Value(0.16)}; invoke(t10492, NM(805), SITE(6693), t10493, uint32_t(2)); }); });
(void)f669(0.0, c2_10566, go4_10581, B8_10590, fr_10592, tall_10584, eat_10579, f3_10582, big3_10583);
(void)({ const Value t10494 = K_10571; invoke(t10494, NM(306), SITE(6694), nullptr, uint32_t(0)); });
(void)({ const Value t10495 = K_10571; ({ const Value t10496[] = {({ const Value t10497[] = {base9_10574, TX(588), Value(0.12)}; call(G.blend2_702, undefined, t10497, uint32_t(3)); })}; invoke(t10495, NM(134), SITE(6695), t10496, uint32_t(1)); }); });
if (truthy(({ const Value t10498 = near11_10575; !truthy(t10498) ? t10498 : Value(less(tall_10584, Value(0.3), 0)); }))) {
{
(void)({ const Value t10499 = c2_10566; invoke(t10499, NM(132), SITE(6696), nullptr, uint32_t(0)); });
(void)({ const Value t10500 = c2_10566; ({ const Value t10501[] = {Value(0.085), Value(0.1)}; invoke(t10500, NM(139), SITE(6697), t10501, uint32_t(2)); }); });
(void)({ const Value t10502 = c2_10566; ({ const Value t10503[] = {Value(0.07), Value(0.16), Value(0.1), Value(0.21)}; invoke(t10502, NM(322), SITE(6698), t10503, uint32_t(4)); }); });
(void)({ const Value t10504 = K_10571; ({ const Value t10505[] = {TX(591), Value(0.006)}; invoke(t10504, NM(271), SITE(6699), t10505, uint32_t(2)); }); });
}
}
}
} else {
{
(void)f669(0.0, c2_10566, go4_10581, B8_10590, fr_10592, tall_10584, eat_10579, f3_10582, big3_10583);
(void)({ const Value t10506 = K_10571; ({ const Value t10507[] = {base9_10574}; invoke(t10506, NM(134), SITE(6700), t10507, uint32_t(1)); }); });
(void)({ const Value t10508 = K_10571; ({ const Value t10509[] = {Value((0.24 + air_10589)), Value(0.16)}; invoke(t10508, NM(805), SITE(6701), t10509, uint32_t(2)); }); });
}
}
(void)({ const Value t10510 = c2_10566; invoke(t10510, NM(132), SITE(6702), nullptr, uint32_t(0)); });
(void)({ Value t10515 = listed({listed({({ const Value t10511[] = {element(element(B8_10590, 5.0), 0.0), element(element(B8_10590, 7.0), 0.0), Value(0.55)}; call(G.mix_26, undefined, t10511, uint32_t(3)); }), ({ const Value t10512[] = {element(element(B8_10590, 5.0), 1.0), element(element(B8_10590, 8.0), 1.0), Value(0.4)}; call(G.mix_26, undefined, t10512, uint32_t(3)); })}), listed({Value((num(({ const Value t10513[] = {element(fr_10592, 0.0), element(N8_10596, 0.0), Value(0.55)}; call(G.mix_26, undefined, t10513, uint32_t(3)); })) - 0.01)), Value((num(({ const Value t10514[] = {element(fr_10592, 1.0), element(N8_10596, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10514, uint32_t(3)); })) - 0.012))}), listed({add(element(N8_10596, 0.0), Value(0.004)), add(element(N8_10596, 1.0), Value(0.018))})}); f588(c2_10566, t10515, listed({Value(0.074), Value(0.06), Value(0.044)})); });
(void)({ const Value t10516 = K_10571; ({ const Value t10517[] = {base9_10574}; invoke(t10516, NM(134), SITE(6703), t10517, uint32_t(1)); }); });
(void)({ const Value t10518 = c2_10566; invoke(t10518, NM(54), SITE(6704), nullptr, uint32_t(0)); });
(void)({ const Value t10519 = c2_10566; ({ const Value t10520[] = {element(N8_10596, 0.0), element(N8_10596, 1.0)}; invoke(t10519, NM(153), SITE(6705), t10520, uint32_t(2)); }); });
(void)({ const Value t10521 = c2_10566; ({ const Value t10522[] = {turn4_10597}; invoke(t10521, NM(526), SITE(6706), t10522, uint32_t(1)); }); });
double hs_10598 = (truthy(get(K_10571, NM(803), SITE(6707))) ? 1.2 : 1.0);
(void)({ const Value t10523 = c2_10566; ({ const Value t10524[] = {Value(hs_10598), Value(hs_10598)}; invoke(t10523, NM(128), SITE(6708), t10524, uint32_t(2)); }); });
double fl_10599 = (truthy(near11_10575) ? (({ Value t10527 = ({ const Value t10525[] = {T4_10573, id_10572, Value(3.7), Value(0.5), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_727, undefined, t10525, uint32_t(8)); }); (num(t10527) * num(({ const Value t10526[] = {Value((num(T4_10573) * 30.0))}; call(G.sin4_740, undefined, t10526, uint32_t(1)); }))); }) * 0.12) : 0.0);

double A3_10601 = (go4_10581 ? (2.62 - (0.25 * E2_10588)) : ({ double t10530 = ({ Value t10529 = ({ const Value t10528[] = {Value(1.92), Value(2.15), eat_10579}; call(G.mix_26, undefined, t10528, uint32_t(3)); }); (num(t10529) - (0.14 * num(tall_10584))); }); (t10530 - (num(turn4_10597) * 0.8)); }));
(void)f670(((A3_10601 - 0.26) - fl_10599), 0.016, K_10571, o_10570, c2_10566, base9_10574, fine_10576, tip2_10586, near11_10575);
if (truthy(fine_10576)) {
{
(void)({ const double t10531 = (num(al_10578) * num(get(K_10571, NM(160), SITE(6709)))); set(c2_10566, NM(151), Value(t10531), SITE(6710)); t10531; });
(void)({ const Value t10532 = get(K_10571, NM(195), SITE(6711)); set(c2_10566, NM(131), t10532, SITE(6712)); t10532; });
(void)({ const double t10533 = (num(get(K_10571, NM(800), SITE(6713))) * 2.0); set(c2_10566, NM(135), Value(t10533), SITE(6714)); t10533; });
(void)({ const Value t10534 = c2_10566; ({ const Value t10535[] = {G.HH_767}; invoke(t10534, NM(136), SITE(6715), t10535, uint32_t(1)); }); });
(void)({ const Value t10536 = al_10578; set(c2_10566, NM(151), t10536, SITE(6716)); t10536; });
}
}
(void)({ const Value t10537 = base9_10574; set(c2_10566, NM(49), t10537, SITE(6717)); t10537; });
(void)({ const Value t10538 = c2_10566; ({ const Value t10539[] = {G.HH_767}; invoke(t10538, NM(134), SITE(6718), t10539, uint32_t(1)); }); });
if (truthy(fine_10576)) {
{
(void)({ const Value t10540 = c2_10566; invoke(t10540, NM(132), SITE(6719), nullptr, uint32_t(0)); });
(void)({ const Value t10541[] = {c2_10566, listed({listed({Value(0.118), Value((-0.01))}), listed({Value(0.085), Value((-0.029))}), listed({Value(0.025), Value((-0.038))}), listed({Value((-0.01)), Value((-0.03))}), listed({Value(0.03), Value((-0.012))}), listed({Value(0.08), Value((-0.002))})})}; call(G.trace_749, undefined, t10541, uint32_t(2)); });
(void)({ const Value t10542 = K_10571; ({ const Value t10543[] = {belly_10585}; invoke(t10542, NM(134), SITE(6720), t10543, uint32_t(1)); }); });
(void)({ const Value t10544 = c2_10566; invoke(t10544, NM(132), SITE(6721), nullptr, uint32_t(0)); });
(void)({ const Value t10545 = c2_10566; ({ const Value t10546[] = {Value(0.05), Value(0.035), Value(0.023), Value(0.019), Value((-0.3)), Value(0.0), Value(G.TAU16_739)}; invoke(t10545, NM(133), SITE(6722), t10546, uint32_t(7)); }); });
(void)({ const Value t10547 = K_10571; ({ const Value t10548[] = {({ const Value t10549[] = {base9_10574, TX(588), Value(0.42)}; call(G.blend2_702, undefined, t10549, uint32_t(3)); })}; invoke(t10547, NM(134), SITE(6723), t10548, uint32_t(1)); }); });
}
}
(void)f670((A3_10601 + fl_10599), 0.0, K_10571, o_10570, c2_10566, base9_10574, fine_10576, tip2_10586, near11_10575);
(void)({ const Value t10550 = K_10571; ({ const Value t10551[] = {Value(0.052), Value(0.036), Value(0.0132), TX(592)}; invoke(t10550, NM(772), SITE(6724), t10551, uint32_t(4)); }); });
if (truthy(near11_10575)) {
{
(void)({ const Value t10552 = c2_10566; invoke(t10552, NM(132), SITE(6725), nullptr, uint32_t(0)); });
(void)({ const Value t10553 = c2_10566; ({ const Value t10554[] = {Value(0.119), Value(0.01), Value(0.007), Value(0.0055), Value((-0.6)), Value(0.0), Value(G.TAU16_739)}; invoke(t10553, NM(133), SITE(6726), t10554, uint32_t(7)); }); });
(void)({ const Value t10555 = K_10571; ({ const Value t10556[] = {TX(593)}; invoke(t10555, NM(134), SITE(6727), t10556, uint32_t(1)); }); });
(void)({ const Value t10557 = c2_10566; invoke(t10557, NM(132), SITE(6728), nullptr, uint32_t(0)); });
(void)({ const Value t10558 = c2_10566; ({ const Value t10559[] = {Value(0.119), Value(0.004)}; invoke(t10558, NM(139), SITE(6729), t10559, uint32_t(2)); }); });
(void)({ const Value t10560 = c2_10566; ({ const Value t10561[] = {Value(0.112), Value(((-0.008) - (truthy(eat_10579) ? (0.004 * num(({ const Value t10562[] = {Value((num(T4_10573) * 22.0))}; call(G.sin4_740, undefined, t10562, uint32_t(1)); }))) : 0.0))), Value(0.098), Value((-0.01))}; invoke(t10560, NM(322), SITE(6730), t10561, uint32_t(4)); }); });
(void)({ const Value t10563 = K_10571; ({ const Value t10564[] = {TX(594), Value(0.004)}; invoke(t10563, NM(271), SITE(6731), t10564, uint32_t(2)); }); });
if (truthy(close3_10577)) {
{
(void)({ const Value t10565 = c2_10566; invoke(t10565, NM(132), SITE(6732), nullptr, uint32_t(0)); });
for (Walk t10566(listed({Value((-0.018)), Value(0.0), Value(0.016)})); t10566.next();) { Value e_10644 = t10566.now();
{
(void)({ const Value t10567 = c2_10566; ({ const Value t10568[] = {Value(0.1), Value((0.0 + (num(e_10644) * 0.3)))}; invoke(t10567, NM(139), SITE(6733), t10568, uint32_t(2)); }); });
(void)({ const Value t10569 = c2_10566; ({ const Value t10570[] = {Value(0.12), add(Value((-0.012)), e_10644), Value(0.15), Value(((-0.016) + (num(e_10644) * 1.8)))}; invoke(t10569, NM(322), SITE(6734), t10570, uint32_t(4)); }); });
}
}
(void)({ const Value t10571 = K_10571; ({ const Value t10572[] = {TX(595), Value(0.0025)}; invoke(t10571, NM(271), SITE(6735), t10572, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t10573 = c2_10566; invoke(t10573, NM(61), SITE(6736), nullptr, uint32_t(0)); });
(void)({ const Value t10574 = c2_10566; invoke(t10574, NM(61), SITE(6737), nullptr, uint32_t(0)); });
return undefined;
}
Value w666(const Call& c) { (void)c;  return Value(f666(c[0], c[1], c[2], c[3], c[4])); }
// g 25248
Value w672(const Call& c) { (void)c;   const Value c2_10566 = c.fn->held_()[0];  Value i_10642 = c[0]; Value p_10643 = restArgs(c, 1); 
return ({ const Value t10639 = c2_10566; const Value t10640 = element(t10639, i_10642); ({ Arr* t10641 = array(1); spread(t10641, ({ const Value t10642 = p_10643; invoke(t10642, NM(605), SITE(6750), nullptr, uint32_t(0)); })); const Value t10641r = call(t10640, t10639, t10641->a, uint32_t(t10641->n)); keep(t10641); t10641r; }); });
}
// function 26194
Value w695(const Call& c) { (void)c;     Value u2_10868 = c[0]; 
return Value(equal(get(u2_10868, NM(107), SITE(7240)), TX(622)));
}
// price 26922
Value f760(Value K_11243, Value i_11244, Value B8_11245, Value T4_11246, Value x_11247) { 
(void)({ const Value t12174 = B8_11245; ({ const Value t12175[] = {Value((num(x_11247) - 1.1)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t12176 = T4_11246; ({ const Value t12177[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t12176, NM(601), SITE(7819), t12177, uint32_t(1)); }); })}; invoke(t12174, NM(227), SITE(7820), t12175, uint32_t(5)); }); });
(void)({ const Value t12178 = B8_11245; ({ const Value t12179[] = {add(x_11247, Value(0.9)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t12180 = T4_11246; ({ const Value t12181[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t12180, NM(601), SITE(7821), t12181, uint32_t(1)); }); })}; invoke(t12178, NM(227), SITE(7822), t12179, uint32_t(5)); }); });
(void)({ const Value t12182 = B8_11245; ({ const Value t12183[] = {Value((num(x_11247) - 1.5)), Value(2.6), Value(3.0), Value(3.2), ({ const Value t12184 = T4_11246; ({ const Value t12185[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t12184, NM(601), SITE(7823), t12185, uint32_t(1)); }); })}; invoke(t12182, NM(227), SITE(7824), t12183, uint32_t(5)); }); });
(void)({ const Value t12186 = B8_11245; ({ const Value t12187[] = {Value((num(x_11247) - 1.5)), Value(5.2), Value(3.0), Value(0.6), ({ const Value t12188 = K_11243; ({ const Value t12189[] = {({ const Value t12190 = T4_11246; ({ const Value t12191[] = {get(T4_11246, NM(833), SITE(7825))}; invoke(t12190, NM(601), SITE(7826), t12191, uint32_t(1)); }); })}; invoke(t12188, NM(188), SITE(7827), t12189, uint32_t(1)); }); }), Value(false)}; invoke(t12186, NM(227), SITE(7828), t12187, uint32_t(6)); }); });
bool m3_11248 = equal(get(get(K_11243, NM(92), SITE(7829)), NM(830), SITE(7830)), TX(640)); Value l_11249 = listed({get(i_11244, NM(452), SITE(7831)), add(get(i_11244, NM(452), SITE(7832)), Value(0.09)), Value((num(get(i_11244, NM(452), SITE(7833))) - 0.08))});
(void)({ const Value t12192 = l_11249; ({ const Value t12193[] = {Value(function(w761, "", 2, {B8_11245, K_11243, Value(m3_11248), x_11247}, 2))}; invoke(t12192, NM(12), SITE(7834), t12193, uint32_t(1)); }); });
return undefined;
}
Value w760(const Call& c) { (void)c;  return Value(f760(c[0], c[1], c[2], c[3], c[4])); }
// function 27413
Value w763(const Call& c) { Globals& G = *now_; (void)c;   const Value K_11252 = c.fn->held_()[0]; const double z_11259 = num(c.fn->held_()[1]); const Value i_11253 = c.fn->held_()[2]; const Value s2_11255 = c.fn->held_()[3]; const double x_11260 = num(c.fn->held_()[4]); const double px3_11261 = num(c.fn->held_()[5]); const Value ahead2_11257 = c.fn->held_()[6]; const Value c2_11258 = c.fn->held_()[7]; const Value me_11254 = c.fn->held_()[8];   
double m3_11262 = ({ Value t12210 = get(K_11252, NM(154), SITE(7847)); (num(t12210) / num(add(Value(z_11259), get(K_11252, NM(249), SITE(7848))))); }); double sx_11264 = ((num(s2_11255) - num(get(i_11253, NM(81), SITE(7849)))) + x_11260); Value a2_11265 = f764((px3_11261 + 0.4), 1.4, get(G.AT_869, NM(845), SITE(7850)), K_11252, i_11253); Value b_11266 = (truthy(ahead2_11257) ? f764((sx_11264 + 0.98), 0.9, Value(z_11259), K_11252, i_11253) : f764((sx_11264 + 0.1), 0.86, Value(16.8), K_11252, i_11253)); Value mid6_11267 = (truthy(ahead2_11257) ? f764((sx_11264 + 0.1), (-0.35), Value(z_11259), K_11252, i_11253) : f764(((px3_11261 + sx_11264) / 2.0), 0.15, Value(17.4), K_11252, i_11253));
if (truthy(ahead2_11257)) {
{
Value q2_11274 = f764((sx_11264 - 0.55), 1.3, Value(z_11259), K_11252, i_11253);
(void)({ const Value t12211 = element(q2_11274, 0.0); put(a2_11265, Value(0.0), t12211); t12211; });
(void)({ const Value t12212 = element(q2_11274, 1.0); put(a2_11265, Value(1.0), t12212); t12212; });
}
}
(void)({ const Value t12215 = ({ const Value t12213 = K_11252; ({ const Value t12214[] = {listed({Value(24.0), Value(28.0), Value(30.0)})}; invoke(t12213, NM(188), SITE(7851), t12214, uint32_t(1)); }); }); set(c2_11258, NM(131), t12215, SITE(7852)); t12215; });
(void)({ const double t12216 = Jmax(1.2, (0.07 * m3_11262)); set(c2_11258, NM(135), Value(t12216), SITE(7853)); t12216; });
if (equal(get(me_11254, NM(494), SITE(7854)), TX(638))) {
{
(void)({ const Value t12217 = c2_11258; invoke(t12217, NM(132), SITE(7855), nullptr, uint32_t(0)); });
(void)({ const Value t12218 = c2_11258; ({ Arr* t12219 = array(1); spread(t12219, a2_11265); const Value t12219r = invoke(t12218, NM(139), SITE(7856), t12219->a, uint32_t(t12219->n)); keep(t12219); t12219r; }); });
(void)({ const Value t12220 = c2_11258; ({ Arr* t12221 = array(2); spread(t12221, mid6_11267); spread(t12221, b_11266); const Value t12221r = invoke(t12220, NM(322), SITE(7857), t12221->a, uint32_t(t12221->n)); keep(t12221); t12221r; }); });
(void)({ const Value t12222 = c2_11258; invoke(t12222, NM(136), SITE(7858), nullptr, uint32_t(0)); });
}
}
const Value t12223 = listOf(f764((sx_11264 + 0.55), 0.0, Value(z_11259), K_11252, i_11253)); Value X_11268 = element(t12223, 0.0); Value Y_11269 = element(t12223, 1.0); Value tint4_11270 = Value(function(w765, "tint4", 1, {K_11252}, 2));
(void)f465(c2_11258, X_11268, Y_11269, Value(m3_11262), ({ Obj* t12224 = object(7); t12224->put(NM(84), (equal(get(me_11254, NM(494), SITE(7859)), TX(638)) ? TX(638) : TX(47))); t12224->put(NM(85), Value((truthy(ahead2_11257) ? 1.0 : (-1.0)))); t12224->put(NM(94), get(K_11252, NM(94), SITE(7860))); copyInto(t12224, G.DRIVER_894); copyInto(t12224, ((equal(get(get(get(K_11252, NM(90), SITE(7861)), NM(62), SITE(7862)), NM(1), SITE(7863)), TX(40)) && !truthy(({ const Value t12227 = get(get(K_11252, NM(90), SITE(7864)), NM(62), SITE(7865)); ({ const Value t12228[] = {get(K_11252, NM(90), SITE(7866)), get(i_11253, NM(81), SITE(7867))}; invoke(t12227, NM(853), SITE(7868), t12228, uint32_t(2)); }); }))) ? ({ const Value t12225[] = {K_11252, ({ Obj* t12226 = object(2); copyInto(t12226, G.DRIVER_894); t12226->put(NM(9), TX(613)); Value{t12226}; })}; call(G.outfit_854, undefined, t12225, uint32_t(2)); }) : Value(0.0))); t12224->put(NM(255), tint4_11270); t12224->put(NM(195), ({ const Value t12229 = K_11252; ({ const Value t12230[] = {({ const Value t12231 = K_11252; ({ const Value t12232[] = {get(K_11252, NM(195), SITE(7869)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; invoke(t12231, NM(189), SITE(7870), t12232, uint32_t(3)); }); }), Value(0.85)}; invoke(t12229, NM(188), SITE(7871), t12230, uint32_t(2)); }); })); Value{t12224}; }));
return undefined;
}
// function 28045
static Sleeper g827(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_11558 = c.fn->held_()[0]; const Value a2_11566 = c.fn->held_()[1]; const Value home2_11567 = c.fn->held_()[2];  
{ double i_11568 = 0.0;
for (; ({ double t13140 = i_11568; less(Value(t13140), ({ const Value t13138 = S37_11558; ({ const Value t13139[] = {Value(4.0), Value(6.0)}; invoke(t13138, NM(887), SITE(8346), t13139, uint32_t(2)); }); }), 0); }); (i_11568 = (i_11568 + 1.0))) {
{
(void)(co_await Each{({ const Value t13141 = S37_11558; ({ const Value t13142[] = {({ const Value t13143 = S37_11558; ({ const Value t13144[] = {Value(0.4), Value(2.6)}; invoke(t13143, NM(86), SITE(8347), t13144, uint32_t(2)); }); })}; invoke(t13141, NM(822), SITE(8348), t13142, uint32_t(1)); }); })});
Value n3_11569 = ({ const Value t13145 = S37_11558; ({ const Value t13146[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t13145, NM(887), SITE(8349), t13146, uint32_t(3)); }); });
{ double e_11570 = 0.0;
for (; less(Value(e_11570), n3_11569, 0); (e_11570 = (e_11570 + 1.0))) {
(void)(co_await Each{({ const Value t13148[] = {S37_11558, a2_11566, Value(({ double t13153 = (num(home2_11567) - 0.3); Jmax(t13153, ({ Value t13152 = add(home2_11567, Value(0.45)); Jmin(num(t13152), num(({ Value t13151 = get(a2_11566, NM(0), SITE(8350)); add(t13151, ({ const Value t13149 = S37_11558; ({ const Value t13150[] = {Value((-0.5)), Value(0.5)}; invoke(t13149, NM(86), SITE(8351), t13150, uint32_t(2)); }); })); }))); })); })), Value(0.0), ({ const Value t13154 = S37_11558; ({ const Value t13155[] = {Value(0.16), Value(0.42)}; invoke(t13154, NM(86), SITE(8352), t13155, uint32_t(2)); }); })}; call(G.hop_5329, undefined, t13148, uint32_t(5)); })});
} }
if (truthy(({ const Value t13156 = S37_11558; ({ const Value t13157[] = {Value(0.4)}; invoke(t13156, NM(571), SITE(8353), t13157, uint32_t(1)); }); }))) {
{
(void)({ const double t13158 = 1.0; set(a2_11566, NM(727), Value(t13158), SITE(8354)); t13158; });
(void)(co_await Each{({ const Value t13159 = S37_11558; ({ const Value t13160[] = {({ const Value t13161 = S37_11558; ({ const Value t13162[] = {Value(1.0), Value(2.0)}; invoke(t13161, NM(86), SITE(8355), t13162, uint32_t(2)); }); })}; invoke(t13159, NM(822), SITE(8356), t13160, uint32_t(1)); }); })});
(void)({ const double t13163 = 0.0; set(a2_11566, NM(727), Value(t13163), SITE(8357)); t13163; });
}
}
if (truthy(({ const Value t13164 = S37_11558; ({ const Value t13165[] = {Value(0.35)}; invoke(t13164, NM(571), SITE(8358), t13165, uint32_t(1)); }); }))) {
(void)({ const Value t13166 = S37_11558; ({ const Value t13167[] = {TX(677), Value((-24.0)), a2_11566, Value(0.0)}; invoke(t13166, NM(870), SITE(8359), t13167, uint32_t(4)); }); });
}
}
} }
co_return undefined;
}
Value w827(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g827(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29536
Value w1062(const Call& c) { (void)c;   const Value S37_12068 = c.fn->held_()[0];  Value a2_12072 = c[0]; Value i_12073 = c[1]; 
return ({ const Value t16475 = a2_12072; ({ const Value t16476[] = {Value(({ double t16477 = (num(get(S37_12068, NM(0), SITE(10571))) - 0.9); (t16477 + (num(i_12073) * 0.9)); })), get(S37_12068, NM(74), SITE(10572))}; invoke(t16475, NM(886), SITE(10573), t16476, uint32_t(2)); }); });
}
// function 29573
static Sleeper g1068(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_12083 = c.fn->held_()[0]; const Value S37_12078 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t16529 = o_12083; ({ const Value t16530[] = {add(get(S37_12078, NM(0), SITE(10619)), Value(2.0)), get(S37_12078, NM(74), SITE(10620))}; invoke(t16529, NM(886), SITE(10621), t16530, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16531 = o_12083; ({ const Value t16532[] = {TX(743), Value(2.0)}; invoke(t16531, NM(890), SITE(10622), t16532, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16533 = o_12083; invoke(t16533, NM(892), SITE(10623), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1068(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1068(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29609
Value w1074(const Call& c) { (void)c;   const Value S37_12089 = c.fn->held_()[0];  Value r_12097 = c[0]; 
return Value(({ const double t16618 = (truthy(({ const Value t16616 = S37_12089; ({ const Value t16617[] = {Value(0.8)}; invoke(t16616, NM(571), SITE(10687), t16617, uint32_t(1)); }); })) ? 1.0 : 0.0); set(r_12097, NM(727), Value(t16618), SITE(10688)); t16618; }));
}
// function 30205
Value w1137(const Call& c) { (void)c;   const Value S37_12223 = c.fn->held_()[0];  Value a2_12228 = c[0]; Value i_12229 = c[1]; 
return ({ const Value t17875 = a2_12228; ({ const Value t17876[] = {({ Value t17877 = add(get(S37_12223, NM(0), SITE(11577)), Value(3.4)); add(t17877, Value((num(i_12229) * 0.8))); }), get(S37_12223, NM(74), SITE(11578))}; invoke(t17875, NM(886), SITE(11579), t17876, uint32_t(2)); }); });
}
// function 31468
Value w1286(const Call& c) { (void)c;   const Value S37_12641 = c.fn->held_()[0];  Value q2_12648 = c[0]; 
(void)({ const bool t20503 = true; set(q2_12648, NM(896), Value(t20503), SITE(13247)); t20503; });
(void)({ const Value t20504 = S37_12641; ({ const Value t20505[] = {TX(78), get(q2_12648, NM(0), SITE(13248)), get(q2_12648, NM(74), SITE(13249)), Value(90.0), made(SHAPE(257), {get(q2_12648, NM(148), SITE(13250)), get(q2_12648, NM(121), SITE(13251))})}; invoke(t20504, NM(901), SITE(13252), t20505, uint32_t(5)); }); });
return undefined;
}
// leash 34641
Value f1417(Value K_13136, Value P14_13137, Value a2_13138) { Globals& G = *now_; 
Value o_13139 = get(a2_13138, NM(924), SITE(14738)); double m3_13140 = ({ Value t22678 = get(K_13136, NM(154), SITE(14739)); (num(t22678) / num(({ Value t22677 = get(o_13139, NM(74), SITE(14740)); add(t22677, get(K_13136, NM(249), SITE(14741))); }))); }); Value B8_13141 = ({ Value t22679 = G.BEASTS_772; element(t22679, get(a2_13138, NM(914), SITE(14742))); }); Value k_13142 = ({ const Value t22680 = get(o_13139, NM(107), SITE(14743)); truthy(t22680) ? t22680 : Value(1.0); }); Value x02_13143 = ({ Value t22684 = ({ const Value t22681 = K_13136; ({ const Value t22682[] = {({ Value t22683 = get(P14_13137, NM(81), SITE(14744)); add(t22683, get(o_13139, NM(0), SITE(14745))); }), get(o_13139, NM(74), SITE(14746))}; invoke(t22681, NM(260), SITE(14747), t22682, uint32_t(2)); }); }); add(t22684, Value((((num(get(o_13139, NM(85), SITE(14748))) * 0.12) * m3_13140) * num(k_13142)))); }); double y02_13144 = ({ Value t22690 = ({ const Value t22685 = K_13136; ({ const Value t22686[] = {({ const Value t22687 = get(K_13136, NM(90), SITE(14749)); ({ const Value t22688[] = {({ Value t22689 = get(P14_13137, NM(81), SITE(14750)); add(t22689, get(o_13139, NM(0), SITE(14751))); })}; invoke(t22687, NM(338), SITE(14752), t22688, uint32_t(1)); }); }), get(o_13139, NM(74), SITE(14753))}; invoke(t22685, NM(261), SITE(14754), t22686, uint32_t(2)); }); }); (num(t22690) - ((0.92 * m3_13140) * num(k_13142))); }); Value x12_13145 = ({ Value t22695 = ({ const Value t22691 = K_13136; ({ const Value t22692[] = {({ Value t22693 = get(P14_13137, NM(81), SITE(14755)); add(t22693, get(a2_13138, NM(0), SITE(14756))); }), get(a2_13138, NM(74), SITE(14757))}; invoke(t22691, NM(260), SITE(14758), t22692, uint32_t(2)); }); }); add(t22695, Value(((({ Value t22694 = get(a2_13138, NM(85), SITE(14759)); (num(t22694) * num(get(B8_13141, NM(401), SITE(14760)))); }) * 0.4) * m3_13140))); }); double y12_13146 = ({ Value t22701 = ({ const Value t22696 = K_13136; ({ const Value t22697[] = {({ const Value t22698 = get(K_13136, NM(90), SITE(14761)); ({ const Value t22699[] = {({ Value t22700 = get(P14_13137, NM(81), SITE(14762)); add(t22700, get(a2_13138, NM(0), SITE(14763))); })}; invoke(t22698, NM(338), SITE(14764), t22699, uint32_t(1)); }); }), get(a2_13138, NM(74), SITE(14765))}; invoke(t22696, NM(261), SITE(14766), t22697, uint32_t(2)); }); }); (num(t22701) - ((num(get(B8_13141, NM(401), SITE(14767))) * 0.74) * m3_13140)); });
(void)({ const Value t22702 = get(K_13136, NM(99), SITE(14768)); invoke(t22702, NM(132), SITE(14769), nullptr, uint32_t(0)); });
(void)({ const Value t22703 = get(K_13136, NM(99), SITE(14770)); ({ const Value t22704[] = {x02_13143, Value(y02_13144)}; invoke(t22703, NM(139), SITE(14771), t22704, uint32_t(2)); }); });
(void)({ const Value t22705 = get(K_13136, NM(99), SITE(14772)); ({ const Value t22706[] = {Value((num(add(x02_13143, x12_13145)) / 2.0)), add(({ const Value t22707[] = {Value(y02_13144), Value(y12_13146)}; call(G.max8_974, undefined, t22707, uint32_t(2)); }), Value((0.1 * m3_13140))), x12_13145, Value(y12_13146)}; invoke(t22705, NM(322), SITE(14773), t22706, uint32_t(4)); }); });
(void)({ Value t22713 = get(K_13136, NM(99), SITE(14775)); ({ const Value t22712 = ({ const Value t22709 = ({ const Value t22708[] = {K_13136}; call(G.toner_993, undefined, t22708, uint32_t(1)); }); ({ const Value t22710[] = {({ const Value t22711 = get(a2_13138, NM(893), SITE(14774)); truthy(t22711) ? t22711 : TX(692); })}; call(t22709, undefined, t22710, uint32_t(1)); }); }); set(t22713, NM(131), t22712, SITE(14776)); t22712; }); });
(void)({ Value t22716 = get(K_13136, NM(99), SITE(14777)); ({ const Value t22715 = ({ const Value t22714[] = {Value(1.0), Value((0.022 * m3_13140))}; call(G.max8_974, undefined, t22714, uint32_t(2)); }); set(t22716, NM(135), t22715, SITE(14778)); t22715; }); });
(void)({ const Value t22717 = get(K_13136, NM(99), SITE(14779)); invoke(t22717, NM(136), SITE(14780), nullptr, uint32_t(0)); });
return undefined;
}
// marks 43835
Value f1700(Value K_15248, Value R3_15249) { Globals& G = *now_; 
const Value t27554 = K_15248; needObject(t27554); Value c2_15250 = get(t27554, NM(99), SITE(18234)); Value PX_15251 = get(t27554, NM(260), SITE(18235)); Value PY_15252 = get(t27554, NM(261), SITE(18236)); Value world_15253 = get(t27554, NM(90), SITE(18237)); Value css11_15254 = get(t27554, NM(188), SITE(18238)); Value mixc12_15255 = get(t27554, NM(189), SITE(18239)); Value L2_15256 = get(t27554, NM(190), SITE(18240)); Value WHITE30_15257 = get(t27554, NM(992), SITE(18241)); Value BLACK22_15258 = get(t27554, NM(993), SITE(18242)); Value smear_15259 = get(t27554, NM(343), SITE(18243)); Value ground4_15260 = get(t27554, NM(336), SITE(18244)); Value v_15261 = get(t27554, NM(141), SITE(18245)); const Value t27555 = R3_15249; needObject(t27555); Value Q_15262 = get(t27555, NM(1121), SITE(18246)); Value M6_15263 = get(t27555, NM(1122), SITE(18247)); Value X02_15264 = get(t27555, NM(88), SITE(18248)); Value X12_15265 = get(t27555, NM(89), SITE(18249)); Value dX_15266 = get(t27555, NM(1118), SITE(18250)); Value P14_15267 = get(t27555, NM(601), SITE(18251)); Value H5_15268 = get(world_15253, NM(338), SITE(18252)); Value S37_15269 = ({ const Value t27556[] = {get(world_15253, NM(62), SITE(18253))}; call(G.marksOf_50, undefined, t27556, uint32_t(1)); }); Value land_15270 = get(world_15253, NM(62), SITE(18254)); bool uniform_15271 = (({ Value t27557 = element(Q_15262, 0.0); equal(t27557, element(Q_15262, M6_15263)); }) && ({ Value t27558 = element(Q_15262, 0.0); equal(t27558, element(Q_15262, double(i32(num(M6_15263)) >> (u32(1.0) & 31)))); })); Value white2_15273 = ({ const Value t27559[] = {get(L2_15256, NM(195), SITE(18255)), WHITE30_15257, Value(({ double t27560 = (0.45 + (0.3 * num(get(L2_15256, NM(223), SITE(18256))))); (t27560 - (0.27 * num(get(L2_15256, NM(179), SITE(18257))))); }))}; call(mixc12_15255, undefined, t27559, uint32_t(3)); }); Value at11_15275 = Value(function(w1703, "at11", 1, {Q_15262, X02_15264, dX_15266, M6_15263}, 2));
Value bare6_15276 = get(R3_15249, NM(13), SITE(18258));
Value A_2_15277 = ({ const Value t27561[] = {world_15253}; call(G.ageOf_1170, undefined, t27561, uint32_t(1)); }); Value parts3_15278 = ({ const Value t27562 = A_2_15277; ({ const Value t27563[] = {X02_15264, X12_15265}; invoke(t27562, NM(323), SITE(18259), t27563, uint32_t(2)); }); });

Value kindOf5_15282 = Value(function(w1708, "kindOf5", 1, {}, 2)); Value kinds3_15283 = ({ Arr* t27564 = array(1); spread(t27564, ({ const Value t27565[] = {({ const Value t27566 = listed({element(Q_15262, 0.0), element(Q_15262, double(i32(num(M6_15263)) >> (u32(2.0) & 31))), element(Q_15262, double(i32(num(M6_15263)) >> (u32(1.0) & 31))), element(Q_15262, double(i32((num(M6_15263) * 3.0)) >> (u32(2.0) & 31))), element(Q_15262, M6_15263)}); ({ const Value t27567[] = {kindOf5_15282}; invoke(t27566, NM(41), SITE(18260), t27567, uint32_t(1)); }); })}; construct(global(NM(428), SITE(18261)), t27565, uint32_t(1)); })); Value{t27564}; });


(void)({ Value t27568 = Value(function(w1714, "", 1, {Q_15262}, 2)); Value t27569 = get(S37_15269, NM(160), SITE(18262)); double t27570 = (0.6 * num(get(element(Q_15262, double(i32(num(M6_15263)) >> (u32(1.0) & 31))), NM(160), SITE(18263)))); f1706(t27568, t27569, t27570, 1.0, Value(function(w1715, "", 1, {}, 2)), 2.0, parts3_15278, c2_15250, M6_15263, bare6_15276, Q_15262, PX_15251, PY_15252, H5_15268, X02_15264, dX_15266, css11_15254, smear_15259, A_2_15277, mixc12_15255, WHITE30_15257, L2_15256, white2_15273); });
(void)({ Value t27571 = Value(function(w1716, "", 1, {Q_15262}, 2)); Value t27572 = get(S37_15269, NM(160), SITE(18264)); double t27573 = (0.95 * num(get(element(Q_15262, double(i32(num(M6_15263)) >> (u32(1.0) & 31))), NM(160), SITE(18265)))); f1706(t27571, t27572, t27573, 1.6, Value(function(w1717, "", 1, {}, 2)), 0.0, parts3_15278, c2_15250, M6_15263, bare6_15276, Q_15262, PX_15251, PY_15252, H5_15268, X02_15264, dX_15266, css11_15254, smear_15259, A_2_15277, mixc12_15255, WHITE30_15257, L2_15256, white2_15273); });
if (truthy(({ const bool t27574 = !truthy(f1711(Value(function(w1718, "", 1, {}, 2)), uniform_15271, Q_15262, M6_15263)); t27574 ? Value(t27574) : f1711(Value(function(w1719, "", 1, {}, 2)), uniform_15271, Q_15262, M6_15263); }))) {
(void)f1749(K_15248, R3_15249);
}
{ Box* l_15360 = box(Value(1.0));
for (bool t27575 = false;; t27575 = true) { if (t27575) { l_15360 = box(l_15360->v); (l_15360->v = Value((num(l_15360->v) + 1.0)));
 } if (!({ Value t27576 = l_15360->v; less(t27576, Value(f1713(TX(1579), M6_15263, Q_15262)), 0); })) break;
(void)({ Value t27577 = Value(function(w1720, "", 0, {Value(reinterpret_cast<uint64_t>(l_15360), 0)}, 2)); Value t27578 = Value(function(w1721, "", 1, {Value(reinterpret_cast<uint64_t>(l_15360), 0)}, 2)); f1710(t27577, TX(1551), 0.9, t27578, num(add(Value(2.0), l_15360->v)), kinds3_15283, parts3_15278, S37_15269, smear_15259, v_15261, c2_15250, at11_15275, X02_15264, dX_15266, M6_15263, bare6_15276, kindOf5_15282, PX_15251, PY_15252, H5_15268, css11_15254, A_2_15277, Q_15262, mixc12_15255, WHITE30_15257, L2_15256, white2_15273); });
} }
{ Box* l_15362 = box(Value(1.0));
for (bool t27579 = false;; t27579 = true) { if (t27579) { l_15362 = box(l_15362->v); (l_15362->v = Value((num(l_15362->v) + 1.0)));
 } if (!({ Value t27580 = l_15362->v; less(t27580, Value(f1713(TX(1377), M6_15263, Q_15262)), 0); })) break;
(void)({ Value t27581 = Value(function(w1722, "", 1, {Value(reinterpret_cast<uint64_t>(l_15362), 0)}, 2)); Value t27582 = Value(function(w1723, "", 1, {Value(reinterpret_cast<uint64_t>(l_15362), 0)}, 2)); f1710(t27581, TX(1551), 0.8, t27582, num(add(Value(4.0), l_15362->v)), kinds3_15283, parts3_15278, S37_15269, smear_15259, v_15261, c2_15250, at11_15275, X02_15264, dX_15266, M6_15263, bare6_15276, kindOf5_15282, PX_15251, PY_15252, H5_15268, css11_15254, A_2_15277, Q_15262, mixc12_15255, WHITE30_15257, L2_15256, white2_15273); });
} }
Value mid6_15288 = Value(function(w1724, "mid6", 1, {}, 2)); Value blind_15289 = get(R3_15249, NM(376), SITE(18266));
if (truthy(f1711(Value(function(w1726, "", 1, {}, 2)), uniform_15271, Q_15262, M6_15263))) {
{
Value two6_15368 = get(S37_15269, NM(1123), SITE(18267));
for (Walk t27583(({ const Value t27584[] = {(uniform_15271 ? listed({f1709(element(Q_15262, 0.0), S37_15269)}) : listed({get(S37_15269, NM(523), SITE(18268)), ({ const Value t27585 = get(S37_15269, NM(1124), SITE(18269)); truthy(t27585) ? t27585 : get(S37_15269, NM(523), SITE(18270)); })}))}; construct(global(NM(428), SITE(18271)), t27584, uint32_t(1)); })); t27583.next();) { Value K0_15369 = t27583.now();
{
Value k_15370 = (equal(K0_15369, get(S37_15269, NM(523), SITE(18274))) ? ({ const Value t27586 = get(S37_15269, NM(946), SITE(18272)); truthy(t27586) ? t27586 : get(S37_15269, NM(523), SITE(18273)); }) : K0_15369);
(void)f1710(mid6_15288, K0_15369, 0.92, Value(function(w1728, "", 2, {blind_15289, K0_15369, S37_15269}, 2)), MISSING, kinds3_15283, parts3_15278, S37_15269, smear_15259, v_15261, c2_15250, at11_15275, X02_15264, dX_15266, M6_15263, bare6_15276, kindOf5_15282, PX_15251, PY_15252, H5_15268, css11_15254, A_2_15277, Q_15262, mixc12_15255, WHITE30_15257, L2_15256, white2_15273);
for (Walk t27587((truthy(two6_15368) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value(0.0)}))); t27587.next();) { Value e_15375 = t27587.now();
(void)({ Value t27588 = Value(function(w1729, "", 1, {mid6_15288, Q_15262, e_15375}, 2)); double t27589 = (truthy(two6_15368) ? 0.95 : 1.5); f1706(t27588, k_15370, 0.9, t27589, Value(function(w1730, "", 2, {blind_15289, K0_15369, S37_15269}, 2)), MISSING, parts3_15278, c2_15250, M6_15263, bare6_15276, Q_15262, PX_15251, PY_15252, H5_15268, X02_15264, dX_15266, css11_15254, smear_15259, A_2_15277, mixc12_15255, WHITE30_15257, L2_15256, white2_15273); });
}
for (Walk t27590(listed({Value((-1.0)), Value(1.0)})); t27590.next();) { Value e_15379 = t27590.now();
(void)({ Value t27591 = Value(function(w1731, "", 1, {mid6_15288, Q_15262, e_15379}, 2)); Value t27592 = (equal(K0_15369, TX(21)) ? TX(21) : k_15370); f1706(t27591, t27592, 0.85, 1.1, Value(function(w1732, "", 1, {K0_15369, S37_15269}, 2)), MISSING, parts3_15278, c2_15250, M6_15263, bare6_15276, Q_15262, PX_15251, PY_15252, H5_15268, X02_15264, dX_15266, css11_15254, smear_15259, A_2_15277, mixc12_15255, WHITE30_15257, L2_15256, white2_15273); });
}
}
}
if (!uniform_15271) {
{
(void)({ const Value t27593 = c2_15250; invoke(t27593, NM(132), SITE(18275), nullptr, uint32_t(0)); });
{ double j_15382 = std::floor((num(X02_15264) / 5.0));
for (; less(Value((j_15382 * 5.0)), X12_15265, 0); (j_15382 = (j_15382 + 1.0))) {
{
double X_15383 = (j_15382 * 5.0); Value i_15384 = ({ const Value t27595[] = {Value(Jround(((X_15383 - num(X02_15264)) / num(dX_15266)))), Value(0.0), M6_15263}; call(G.clamp8_1173, undefined, t27595, uint32_t(3)); }); Value q2_15385 = element(Q_15262, i_15384);
if (truthy(({ const bool t27596 = ((!less(get(q2_15385, NM(32), SITE(18276)), Value(0.02), 1) || less(get(q2_15385, NM(480), SITE(18277)), Value(0.1), 1)) || !f1725(q2_15385)); t27596 ? Value(t27596) : element(bare6_15276, i_15384); }))) {
continue;
}
double z_15386 = f1724(q2_15385);
(void)({ const Value t27597 = c2_15250; ({ const Value t27598[] = {({ const Value t27599[] = {Value(X_15383), Value((z_15386 - 0.3))}; call(PX_15251, undefined, t27599, uint32_t(2)); }), ({ const Value t27600[] = {({ const Value t27601[] = {Value(X_15383)}; call(H5_15268, undefined, t27601, uint32_t(1)); }), Value((z_15386 - 0.3))}; call(PY_15252, undefined, t27600, uint32_t(2)); })}; invoke(t27597, NM(139), SITE(18278), t27598, uint32_t(2)); }); });
(void)({ const Value t27602 = c2_15250; ({ const Value t27603[] = {({ const Value t27604[] = {Value((X_15383 + 2.4)), Value((z_15386 + 0.5))}; call(PX_15251, undefined, t27604, uint32_t(2)); }), ({ const Value t27605[] = {({ const Value t27606[] = {Value(X_15383)}; call(H5_15268, undefined, t27606, uint32_t(1)); }), Value((z_15386 + 0.5))}; call(PY_15252, undefined, t27605, uint32_t(2)); })}; invoke(t27602, NM(138), SITE(18279), t27603, uint32_t(2)); }); });
}
} }
(void)({ const Value t27608 = ({ const Value t27607[] = {f1702(get(S37_15269, NM(523), SITE(18280)), mixc12_15255, WHITE30_15257, L2_15256, white2_15273), Value((0.6 / (1.0 + (num(smear_15259) * 0.8))))}; call(css11_15254, undefined, t27607, uint32_t(2)); }); set(c2_15250, NM(131), t27608, SITE(18281)); t27608; });
(void)({ const double t27609 = 1.2; set(c2_15250, NM(135), Value(t27609), SITE(18282)); t27609; });
(void)({ const Value t27610 = c2_15250; invoke(t27610, NM(136), SITE(18283), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f1711(Value(function(w1733, "", 1, {}, 2)), uniform_15271, Q_15262, M6_15263))) {
{
Value k_15390 = (equal(get(S37_15269, NM(523), SITE(18285)), TX(21)) ? TX(21) : get(S37_15269, NM(160), SITE(18284)));
(void)({ Value t27611 = Value(function(w1736, "", 1, {Q_15262}, 2)); f1706(t27611, k_15390, 0.75, 1.2, Value(function(w1737, "", 1, {}, 2)), MISSING, parts3_15278, c2_15250, M6_15263, bare6_15276, Q_15262, PX_15251, PY_15252, H5_15268, X02_15264, dX_15266, css11_15254, smear_15259, A_2_15277, mixc12_15255, WHITE30_15257, L2_15256, white2_15273); });
(void)({ Value t27612 = Value(function(w1738, "", 1, {Q_15262}, 2)); f1706(t27612, k_15390, 0.4, 0.9, Value(function(w1739, "", 1, {}, 2)), MISSING, parts3_15278, c2_15250, M6_15263, bare6_15276, Q_15262, PX_15251, PY_15252, H5_15268, X02_15264, dX_15266, css11_15254, smear_15259, A_2_15277, mixc12_15255, WHITE30_15257, L2_15256, white2_15273); });

Value grass2_15392 = Value(function(w1743, "grass2", 1, {}, 2)); Value wall4_15393 = Value(function(w1744, "wall4", 1, {}, 2));
(void)({ Value t27613 = Value(function(w1745, "", 1, {}, 2)); f1740(grass2_15392, t27613, Value(function(w1746, "", 1, {}, 2)), 0.0, 0.0, c2_15250, Q_15262, PX_15251, X02_15264, dX_15266, PY_15252, P14_15267, M6_15263); });
(void)({ const Value t27616 = ({ const Value t27614[] = {(truthy(get(R3_15249, NM(95), SITE(18287))) ? ({ const Value t27615[] = {get(R3_15249, NM(1125), SITE(18286)), BLACK22_15258, Value(0.35)}; call(mixc12_15255, undefined, t27615, uint32_t(3)); }) : ground4_15260)}; call(css11_15254, undefined, t27614, uint32_t(1)); }); set(c2_15250, NM(49), t27616, SITE(18288)); t27616; });
(void)({ const Value t27617 = c2_15250; invoke(t27617, NM(134), SITE(18289), nullptr, uint32_t(0)); });
Value zw_15394 = Value(function(w1747, "zw", 1, {}, 2));
if (truthy(f1711(wall4_15393, uniform_15271, Q_15262, M6_15263))) {
{
(void)f1740(wall4_15393, zw_15394, zw_15394, 0.0, 0.85, c2_15250, Q_15262, PX_15251, X02_15264, dX_15266, PY_15252, P14_15267, M6_15263);
(void)({ const Value t27622 = ({ const Value t27618[] = {({ const Value t27619[] = {({ const Value t27620 = L2_15256; ({ const Value t27621[] = {listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t27620, NM(229), SITE(18290), t27621, uint32_t(1)); }); }), get(L2_15256, NM(62), SITE(18291)), Value(0.22)}; call(mixc12_15255, undefined, t27619, uint32_t(3)); })}; call(css11_15254, undefined, t27618, uint32_t(1)); }); set(c2_15250, NM(49), t27622, SITE(18292)); t27622; });
(void)({ const Value t27623 = c2_15250; invoke(t27623, NM(134), SITE(18293), nullptr, uint32_t(0)); });
(void)f1740(wall4_15393, zw_15394, zw_15394, 0.78, 0.87, c2_15250, Q_15262, PX_15251, X02_15264, dX_15266, PY_15252, P14_15267, M6_15263);
(void)({ const Value t27628 = ({ const Value t27624[] = {({ const Value t27625[] = {({ const Value t27626 = L2_15256; ({ const Value t27627[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t27626, NM(229), SITE(18294), t27627, uint32_t(1)); }); }), get(L2_15256, NM(62), SITE(18295)), Value(0.15)}; call(mixc12_15255, undefined, t27625, uint32_t(3)); })}; call(css11_15254, undefined, t27624, uint32_t(1)); }); set(c2_15250, NM(49), t27628, SITE(18296)); t27628; });
(void)({ const Value t27629 = c2_15250; invoke(t27629, NM(134), SITE(18297), nullptr, uint32_t(0)); });
Value fade_15419 = ({ const Value t27630[] = {Value((1.0 - (num(smear_15259) / 2.4)))}; call(G.clamp8_1173, undefined, t27630, uint32_t(1)); });
if (less(fade_15419, Value(0.05), 1)) {
{
(void)({ const Value t27631 = c2_15250; invoke(t27631, NM(132), SITE(18298), nullptr, uint32_t(0)); });
{ double X_15420 = (std::ceil((num(X02_15264) / 6.0)) * 6.0);
for (; less(Value(X_15420), X12_15265, 0); (void)(X_15420 = (X_15420 + 6.0))) {
{
Value q2_15421 = f1703(Value(X_15420), Q_15262, X02_15264, dX_15266, M6_15263);
if (!f1744(q2_15421)) {
continue;
}
double z_15422 = f1747(q2_15421);
(void)({ const Value t27633 = c2_15250; ({ const Value t27634[] = {({ const Value t27635[] = {Value(X_15420), Value(z_15422)}; call(PX_15251, undefined, t27635, uint32_t(2)); }), ({ const Value t27636[] = {({ const Value t27637[] = {Value(X_15420)}; call(H5_15268, undefined, t27637, uint32_t(1)); }), Value(z_15422)}; call(PY_15252, undefined, t27636, uint32_t(2)); })}; invoke(t27633, NM(139), SITE(18299), t27634, uint32_t(2)); }); });
(void)({ const Value t27638 = c2_15250; ({ const Value t27639[] = {({ const Value t27640[] = {Value(X_15420), Value(z_15422)}; call(PX_15251, undefined, t27640, uint32_t(2)); }), ({ const Value t27641[] = {add(({ const Value t27642[] = {Value(X_15420)}; call(H5_15268, undefined, t27642, uint32_t(1)); }), Value(0.8)), Value(z_15422)}; call(PY_15252, undefined, t27641, uint32_t(2)); })}; invoke(t27638, NM(138), SITE(18300), t27639, uint32_t(2)); }); });
}
} }
(void)({ const Value t27644 = ({ const Value t27643[] = {BLACK22_15258, Value((0.3 * num(fade_15419)))}; call(css11_15254, undefined, t27643, uint32_t(2)); }); set(c2_15250, NM(131), t27644, SITE(18301)); t27644; });
(void)({ const double t27645 = 0.9; set(c2_15250, NM(135), Value(t27645), SITE(18302)); t27645; });
(void)({ const Value t27646 = c2_15250; invoke(t27646, NM(136), SITE(18303), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f1711(grass2_15392, uniform_15271, Q_15262, M6_15263))) {
{
if (uniform_15271) {
(void)({ const Value t27647 = R3_15249; ({ const Value t27648[] = {X02_15264, X12_15265, Value(f1747(element(Q_15262, 0.0))), Value(0.78), Value(1.0)}; invoke(t27647, NM(480), SITE(18304), t27648, uint32_t(5)); }); });
} else {
{
Box* a2_15423 = box(null);

{ double i_15427 = 0.0;
for (; less(Value(i_15427), M6_15263, 2); (i_15427 = (i_15427 + 1.0))) {
{
Value X_15428 = add(X02_15264, Value((i_15427 * num(dX_15266))));
if (f1743(element(Q_15262, i_15427))) {
(void)({ Value t27650 = a2_15423->v; if (t27650.none()) { t27650 = X_15428; a2_15423->v = t27650; } t27650; });
} else {
(void)f1748(X_15428, a2_15423, R3_15249, zw_15394, at11_15275, Q_15262, X02_15264, dX_15266, M6_15263);
}
}
} }
(void)f1748(X12_15265, a2_15423, R3_15249, zw_15394, at11_15275, Q_15262, X02_15264, dX_15266, M6_15263);
}
}
}
}
}
}
(void)f1753(K_15248, R3_15249, f1702(TX(1551), mixc12_15255, WHITE30_15257, L2_15256, white2_15273), at11_15275);
(void)f1755(K_15248, R3_15249, white2_15273);
(void)({ land_15270; undefined; });
return undefined;
}
// ink 43836
Value f1702(Value k_15292, Value mixc12_15255, Value WHITE30_15257, Value L2_15256, Value white2_15273) { Globals& G = *now_; 
return (equal(k_15292, TX(21)) ? ({ const Value t27654[] = {f1701(G.YELLOW_1171, mixc12_15255, L2_15256), WHITE30_15257, Value((0.12 * num(get(L2_15256, NM(223), SITE(18307)))))}; call(mixc12_15255, undefined, t27654, uint32_t(3)); }) : (equal(k_15292, TX(1580)) ? f1701(G.ORANGE_1172, mixc12_15255, L2_15256) : white2_15273));
}
// wide3 43915
bool f1725(Value q2_15366) { 
return less(({ Value t27746 = get(q2_15366, NM(86), SITE(18361)); add(t27746, get(q2_15366, NM(191), SITE(18362))); }), Value(2.1), 1);
}
// function 47542
Value w1829(const Call& c) { (void)c;   const double top2_16566 = num(c.fn->held_()[0]);  Value p_16571 = c[0]; 
return Value(less(element(p_16571, 1.0), Value((top2_16566 - 0.14)), 1));
}
// p 50746
Value f1898(double d_17577, Value z_17578, Value H5_17579, Box* PX_17125, Value X_17571, Box* PY_17126, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119) { 
return listed({f2094(add(X_17571, Value(d_17577)), z_17578, carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(H5_17579, z_17578, yh_17122, H0_17119, f3_17114, dz_17106))});
}
// inner2 51314
Value f1943(Value l_17919, Value name_17920, Value paint4_17921, Value leaf4_17922, Value z_17923, double crisp_17924, Box* c2_17093, Box* L2_17146, Box* airy2_17184, Box* WX_17147, Value st4_17096, Box* here3_17117) { Globals& G = *now_; 
double s0_17926 = f1944(0.0, l_17919);
{ double i_17939 = 5.0;
for (; ({ double t33464 = i_17939; less(Value(t33464), lengthOf(l_17919, SITE(21657)), 0); }); (void)(i_17939 = (i_17939 + 5.0))) {
if (!(f1944(i_17939, l_17919) == s0_17926)) {
{
Value parts3_17940 = construct(global(NM(369), SITE(21658)), nullptr, uint32_t(0));
{ double e_17941 = 0.0;
for (; ({ double t33466 = e_17941; less(Value(t33466), lengthOf(l_17919, SITE(21659)), 0); }); (void)(e_17941 = (e_17941 + 5.0))) {
{
double k3_17942 = f1944(e_17941, l_17919);
if ((k3_17942 > 0.0)) {
(void)({ const Value t33474 = ({ const Value t33473 = ({ const Value t33467 = parts3_17940; ({ const Value t33468[] = {Value(k3_17942)}; invoke(t33467, NM(147), SITE(21660), t33468, uint32_t(1)); }); }); truthy(t33473) ? t33473 : ({ const Value t33471 = ({ const Value t33469 = parts3_17940; ({ const Value t33470[] = {Value(k3_17942), Value(array())}; invoke(t33469, NM(150), SITE(21661), t33470, uint32_t(2)); }); }); ({ const Value t33472[] = {Value(k3_17942)}; invoke(t33471, NM(147), SITE(21662), t33472, uint32_t(1)); }); }); }); ({ const Value t33475[] = {element(l_17919, e_17941), element(l_17919, (e_17941 + 1.0)), element(l_17919, (e_17941 + 2.0)), element(l_17919, (e_17941 + 3.0)), element(l_17919, (e_17941 + 4.0))}; invoke(t33474, NM(5), SITE(21663), t33475, uint32_t(5)); }); });
}
}
} }
for (Walk t33476(({ const Value t33477 = parts3_17940; invoke(t33477, NM(1114), SITE(21664), nullptr, uint32_t(0)); })); t33476.next();) { Value p_17943 = t33476.now();
(void)f1943(p_17943, name_17920, paint4_17921, leaf4_17922, z_17923, crisp_17924, c2_17093, L2_17146, airy2_17184, WX_17147, st4_17096, here3_17117);
}
return undefined;
}
}
} }
Value P15_17927 = ({ const Value t33478 = global(NM(2), SITE(21665)); ({ const Value t33479[] = {c2_17093->v}; invoke(t33478, NM(1396), SITE(21666), t33479, uint32_t(1)); }); }); Value move__17928 = ({ const Value t33480 = get(P15_17927, NM(139), SITE(21667)); truthy(t33480) ? t33480 : get(c2_17093->v, NM(139), SITE(21668)); }); Value line_2_17929 = ({ const Value t33481 = get(P15_17927, NM(138), SITE(21669)); truthy(t33481) ? t33481 : get(c2_17093->v, NM(138), SITE(21670)); });
double day17_17930 = (0.28 + (0.72 * num(get(L2_17146->v, NM(223), SITE(21671))))); double k2_17931 = (less(get(L2_17146->v, NM(77), SITE(21672)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_17932 = ({ const Value t33482[] = {Value((0.45 + (0.55 * ({ Value t33484 = get(L2_17146->v, NM(222), SITE(21673)); Jmax(num(t33484), ({ const double t33483 = (0.7 * num(get(L2_17146->v, NM(246), SITE(21674)))); truthy(t33483) ? t33483 : 0.0; })); }))))}; call(G.clamp_25, undefined, t33482, uint32_t(1)); }); Value big4_17934 = ({ const Value t33485 = l_17919; ({ const Value t33486[] = {Value(function(w1946, "", 3, {l_17919}, 2)), Value(0.0)}; invoke(t33485, NM(473), SITE(21675), t33486, uint32_t(2)); }); }); double A4_17935 = ({ double t33487 = ((crisp_17924 * num(f1945(big4_17934))) * day17_17930); (t33487 * (1.0 - f2112(z_17923, st4_17096, here3_17117))); });
if ((A4_17935 < 0.03)) {
return undefined;
}

if (((crisp_17924 * num(f1945(big4_17934))) <= 0.85)) {
(void)({ Value t33488 = Value(function(w1949, "", 1, {}, 2)); f1947(t33488, paint4_17921, (crisp_17924 * num(f1945(big4_17934))), 22.0, c2_17093, l_17919, name_17920, WX_17147, line_2_17929, move__17928); });
} else {
{
(void)({ Value t33491 = c2_17093->v; ({ const Value t33490 = ({ const Value t33489[] = {paint4_17921, Value((crisp_17924 * num(f1945(big4_17934))))}; call(G.css_1312, undefined, t33489, uint32_t(2)); }); set(t33491, NM(49), t33490, SITE(21676)); t33490; }); });
{ Box* i_17963 = box(Value(0.0));
for (bool t33492 = false;; t33492 = true) { if (t33492) { i_17963 = box(i_17963->v); (void)(i_17963->v = add(i_17963->v, Value(5.0)));
 } if (!({ Value t33493 = i_17963->v; less(t33493, lengthOf(l_17919, SITE(21677)), 0); })) break;
{
Value T5_17964 = element(l_17919, add(i_17963->v, Value(3.0))); Value X_17965 = element(l_17919, add(i_17963->v, Value(1.0))); Value Y2_17966 = element(l_17919, add(i_17963->v, Value(2.0))); Value w2_17967 = ({ const Value t33494[] = {name_17920, element(l_17919, i_17963->v)}; call(G.workOf_259, undefined, t33494, uint32_t(2)); });
if ((!truthy(w2_17967) || !truthy(lengthOf(get(w2_17967, NM(182), SITE(21678)), SITE(21679))))) {
continue;
}
if (truthy(WX_17147->v)) {
(void)(G.BEND_1423 = ({ const Value t33495 = WX_17147->v; ({ const Value t33496[] = {X_17965, element(l_17919, add(i_17963->v, Value(4.0))), name_17920}; invoke(t33495, NM(411), SITE(21680), t33496, uint32_t(3)); }); }));
}
const Value t33500 = listOf(({ const Value t33498 = w2_17967; Value t33497 = get(t33498, NM(204), SITE(21681)); if (!truthy(t33497)) { t33497 = ({ const Value t33499 = Value(function(w1950, "", 0, {l_17919, Value(reinterpret_cast<uint64_t>(i_17963), 0)}, 2)); call(t33499, undefined, nullptr, uint32_t(0)); }); set(t33498, NM(204), t33497, SITE(21682)); } t33497; })); Value a2_17968 = element(t33500, 0.0); Value b_17969 = element(t33500, 1.0); Value d_17970 = element(t33500, 2.0); Value e_17971 = element(t33500, 3.0);
(void)({ const Value t33501 = c2_17093->v; invoke(t33501, NM(132), SITE(21683), nullptr, uint32_t(0)); });
for (Walk t33502(get(w2_17967, NM(182), SITE(21684))); t33502.next();) { Value q2_17979 = t33502.now();
{ double o_17980 = 0.0;
for (; ({ double t33504 = o_17980; less(Value(t33504), lengthOf(q2_17979, SITE(21685)), 0); }); (o_17980 = (o_17980 + 1.0))) {
{
Value y_17981 = element(element(q2_17979, o_17980), 1.0); Value x_17982 = add(X_17965, Value((num(({ Value t33505 = element(element(q2_17979, o_17980), 0.0); add(t33505, Value(((num(G.BEND_1423) * num(y_17981)) * num(y_17981)))); })) * num(T5_17964))));
if (truthy(o_17980)) { (void)({ const Value t33506 = c2_17093->v; ({ const Value t33507[] = {x_17982, Value((num(Y2_17966) - (num(y_17981) * num(T5_17964))))}; invoke(t33506, NM(138), SITE(21686), t33507, uint32_t(2)); }); });
 } else { (void)({ const Value t33508 = c2_17093->v; ({ const Value t33509[] = {x_17982, Value((num(Y2_17966) - (num(y_17981) * num(T5_17964))))}; invoke(t33508, NM(139), SITE(21687), t33509, uint32_t(2)); }); });
 }
}
} }
}
(void)({ const Value t33510[] = {add(X_17965, Value((num(a2_17968) * num(T5_17964)))), Value((num(Y2_17966) - (num(e_17971) * num(T5_17964)))), add(X_17965, Value((num(b_17969) * num(T5_17964)))), Value((num(Y2_17966) - (num(d_17970) * num(T5_17964)))), Value(function(w1951, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; call(G.partOf_307, undefined, t33510, uint32_t(5)); });
}
} }
}
}
(void)({ Value t33512 = Value(function(w1952, "", 1, {}, 2)); f1947(t33512, ({ const Value t33511[] = {paint4_17921, G.BLACK6_1389, Value(0.36)}; call(G.mixc_1313, undefined, t33511, uint32_t(3)); }), (0.6 * A4_17935), MISSING, c2_17093, l_17919, name_17920, WX_17147, line_2_17929, move__17928); });
Value light4_17937 = ({ const Value t33513[] = {paint4_17921, ({ const Value t33514[] = {({ const Value t33515 = L2_17146->v; ({ const Value t33516[] = {leaf4_17922}; invoke(t33515, NM(180), SITE(21688), t33516, uint32_t(1)); }); }), get(L2_17146->v, NM(207), SITE(21689)), Value(0.22)}; call(G.mixc_1313, undefined, t33514, uint32_t(3)); }), Value(0.62)}; call(G.mixc_1313, undefined, t33513, uint32_t(3)); });
(void)({ Value t33517 = Value(function(w1953, "", 1, {Value(k2_17931)}, 2)); f1947(t33517, light4_17937, ((0.72 * A4_17935) * num(sun_17932)), MISSING, c2_17093, l_17919, name_17920, WX_17147, line_2_17929, move__17928); });
(void)({ Value t33518 = Value(function(w1954, "", 1, {Value(k2_17931)}, 2)); f1947(t33518, light4_17937, ((0.8 * A4_17935) * num(sun_17932)), 44.0, c2_17093, l_17919, name_17920, WX_17147, line_2_17929, move__17928); });
(void)({ Value t33520 = Value(function(w1955, "", 1, {}, 2)); f1947(t33520, ({ const Value t33519[] = {paint4_17921, G.BLACK6_1389, Value(0.72)}; call(G.mixc_1313, undefined, t33519, uint32_t(3)); }), (0.6 * A4_17935), 34.0, c2_17093, l_17919, name_17920, WX_17147, line_2_17929, move__17928); });
return undefined;
}
// more7 53154
Value f2072(Value art2_18853, Box* c2_17093, Value o_18831, Box* PX_17125, Value z_18832, Box* PY_17126, Value H5_18833, double m3_18835, Box* L2_17146, Box* time_17108, Value ink_18839, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119, Box* tone3_17186, Box* ground4_17179, Box* airy2_17184, Value st4_17096, Box* here3_17117) { 
return ({ Value t36216 = c2_17093->v; Value t36217 = f2094(get(o_18831, NM(81), SITE(23276)), z_18832, carX_17120, s2_17116, f3_17114, dz_17106); double t36218 = f2095(({ const Value t36212[] = {get(o_18831, NM(81), SITE(23277))}; call(H5_18833, undefined, t36212, uint32_t(1)); }), z_18832, yh_17122, H0_17119, f3_17114, dz_17106); double t36219 = std::atan((({ Value t36215 = ({ const Value t36213[] = {add(get(o_18831, NM(81), SITE(23278)), Value(1.0))}; call(H5_18833, undefined, t36213, uint32_t(1)); }); (num(t36215) - num(({ const Value t36214[] = {Value((num(get(o_18831, NM(81), SITE(23279))) - 1.0))}; call(H5_18833, undefined, t36214, uint32_t(1)); }))); }) / 2.0)); Value t36220 = get(L2_17146->v, NM(179), SITE(23280)); f440(t36216, o_18831, t36217, t36218, m3_18835, t36219, t36220, time_17108->v, art2_18853, ink_18839, Value(function(w2073, "", 1, {Value(reinterpret_cast<uint64_t>(tone3_17186), 0), z_18832, Value(reinterpret_cast<uint64_t>(L2_17146), 0), o_18831, Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), st4_17096, Value(reinterpret_cast<uint64_t>(here3_17117), 0)}, 2))); });
}
// function 49882
Value w2102(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19084 = c[0]; Value i_19085 = c[1]; 
return Value(Jmax(num(q2_19084), ({ Value t36702 = ({ const Value t36700[] = {Value((num(own8_17101->v) - num(get(i_19085, NM(81), SITE(23516))))), Value((-3.0)), Value(12.0)}; call(G.ease_28, undefined, t36700, uint32_t(3)); }); (num(t36702) * (1.0 - num(({ const Value t36701[] = {Value((num(own8_17101->v) - num(get(i_19085, NM(82), SITE(23517))))), Value(0.0), Value(30.0)}; call(G.ease_28, undefined, t36701, uint32_t(3)); })))); })));
}
// time 49910
Value w2121(const Call& c) { (void)c;   Box* moves_19111 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_19111->v = Value(true));
return time_17108->v;
}
// function 50650
Value w2169(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x02_19286 = c.fn->held_()[1]; Box* Y_17245 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double N8_19278 = num(c.fn->held_()[3]); Box* SP_17188 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
(void)({ const Value t37018 = c2_17093->v; ({ const Value t37019[] = {x02_19286, element(Y_17245->v, 0.0)}; invoke(t37018, NM(139), SITE(23724), t37019, uint32_t(2)); }); });
{ double i_19345 = 1.0;
for (; (i_19345 < N8_19278); (i_19345 = (i_19345 + 1.0))) {
(void)({ const Value t37021 = c2_17093->v; ({ const Value t37022[] = {add(x02_19286, Value(({ double t37023 = i_19345; (t37023 * num(SP_17188->v)); }))), element(Y_17245->v, i_19345)}; invoke(t37021, NM(138), SITE(23725), t37022, uint32_t(2)); }); });
} }
(void)({ const Value t37024 = c2_17093->v; ({ const Value t37025[] = {add(x02_19286, Value((N8_19278 * num(SP_17188->v)))), add(bot_17123->v, Value(2.0))}; invoke(t37024, NM(138), SITE(23726), t37025, uint32_t(2)); }); });
(void)({ const Value t37026 = c2_17093->v; ({ const Value t37027[] = {x02_19286, add(bot_17123->v, Value(2.0))}; invoke(t37026, NM(138), SITE(23727), t37027, uint32_t(2)); }); });
(void)({ const Value t37028 = c2_17093->v; invoke(t37028, NM(137), SITE(23728), nullptr, uint32_t(0)); });
return undefined;
}
// function 53554
Value w2196(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_19487 = c.fn->held_()[0]; const Value reach5_19480 = c.fn->held_()[1];  Value q2_19509 = c[0]; const Value t37193 = listOf(c[1]); Value p2_19510 = element(t37193, 0.0); Value r_19511 = element(t37193, 1.0); Value e_19512 = element(t37193, 2.0); 
return add(q2_19509, Value((num(e_19512) * num(({ const Value t37194[] = {Value((1.15 - ({ double t37195 = std::fabs((num(p2_19510) - num(mid6_19487))); (t37195 / (0.45 * num(add(r_19511, reach5_19480)))); })))}; call(G.clamp_25, undefined, t37194, uint32_t(1)); })))));
}
// X 58186
Value w2306(const Call& c) { (void)c;   const Value P14_20163 = c.fn->held_()[0];  Value q2_20201 = c[0]; 
return ({ const Value t38801 = P14_20163; ({ const Value t38802[] = {q2_20201}; invoke(t38801, NM(76), SITE(24914), t38802, uint32_t(1)); }); });
}
// function 63590
Value w2417(const Call& c) { (void)c;     Value __20990 = c[0]; Value e_20991 = c[1]; 
return listed({listed({Value((num(e_20991) * 1.06)), Value(3.2)}), listed({Value((num(e_20991) * 1.06)), Value(4.1)})});
}
// r 63754
Value w2438(const Call& c) { (void)c;      
return Value(0.0);
}
// weaver 65269
Value f2468(Value K_21333, Value P14_21334, Value mat5_21335, double x_21336, double y_21337, double w_21338, double h4_21339, Value s2_21340) { Globals& G = *now_; 
Value l_21341 = Value(array());
{ double i_21342 = 0.0;
for (; (i_21342 <= 14.0); (i_21342 = (i_21342 + 1.0))) {
{
double a2_21343 = (M_PI * (1.0 - (i_21342 / 14.0)));
(void)({ const Value t41098 = l_21341; ({ const Value t41099[] = {listed({Value((x_21336 + ((std::cos(a2_21343) * w_21338) * (0.9 + (0.16 * num(({ const Value t41100[] = {s2_21340, Value(i_21342)}; call(G.hash_29, undefined, t41100, uint32_t(2)); }))))))), Value((y_21337 + ((std::sin(a2_21343) * h4_21339) * (0.88 + (0.2 * num(({ const Value t41101[] = {s2_21340, Value(i_21342), Value(2.0)}; call(G.hash_29, undefined, t41101, uint32_t(3)); })))))))})}; invoke(t41098, NM(5), SITE(26318), t41099, uint32_t(1)); }); });
}
} }
{ double i_21344 = 7.0;
for (; (i_21344 >= 0.0); (i_21344 = (i_21344 - 1.0))) {
(void)({ const Value t41103 = l_21341; ({ const Value t41104[] = {listed({Value(((x_21336 - (w_21338 * 0.9)) + (((1.8 * w_21338) * i_21344) / 7.0))), Value((y_21337 - ((truthy(double(i32(i_21344) & i32(1.0))) ? 0.3 : 0.06) * h4_21339)))})}; invoke(t41103, NM(5), SITE(26319), t41104, uint32_t(1)); }); });
} }
(void)({ const Value t41105 = P14_21334; ({ const Value t41106[] = {l_21341, ({ const Value t41107[] = {listed({Value(188.0), Value(150.0), Value(94.0)})}; call(mat5_21335, undefined, t41107, uint32_t(1)); })}; invoke(t41105, NM(203), SITE(26320), t41106, uint32_t(2)); }); });
if (less(get(P14_21334, NM(191), SITE(26321)), Value(4.0), 1)) {
{
(void)({ const Value t41108 = P14_21334; ({ const Value t41109[] = {({ const Value t41110 = listed({Value((-0.6)), Value((-0.2)), Value(0.25), Value(0.6)}); ({ const Value t41111[] = {Value(function(w2469, "", 1, {Value(x_21336), Value(w_21338), Value(y_21337), Value(h4_21339)}, 2))}; invoke(t41110, NM(41), SITE(26322), t41111, uint32_t(1)); }); }), ({ const Value t41112 = K_21333; ({ const Value t41113[] = {G.BLACK8_1826, Value(0.2)}; invoke(t41112, NM(188), SITE(26323), t41113, uint32_t(2)); }); }), Value(0.8)}; invoke(t41108, NM(205), SITE(26324), t41109, uint32_t(3)); }); });
{ double e_21346 = 0.0;
for (; (e_21346 < 5.0); (e_21346 = (e_21346 + 1.0))) {
(void)({ const Value t41115 = P14_21334; ({ const Value t41116[] = {Value(((x_21336 - (w_21338 * 0.66)) + ((e_21346 * w_21338) * 0.33))), Value((y_21337 - (0.06 * h4_21339))), Value(0.07), ({ const Value t41117 = K_21333; ({ const Value t41118[] = {G.BLACK8_1826, Value(0.6)}; invoke(t41117, NM(188), SITE(26325), t41118, uint32_t(2)); }); })}; invoke(t41115, NM(207), SITE(26326), t41116, uint32_t(4)); }); });
} }
}
}
if (less(get(get(K_21333, NM(190), SITE(26327)), NM(223), SITE(26328)), Value(0.3), 1)) {
{ double j_21347 = 0.0;
for (; (j_21347 < 5.0); (j_21347 = (j_21347 + 1.0))) {
{
double t_21348 = ({ double t41122 = ({ Value t41121 = get(K_21333, NM(94), SITE(26329)); (num(t41121) * (0.5 + (0.2 * num(({ const Value t41120[] = {s2_21340, Value(j_21347), Value(7.0)}; call(G.hash_29, undefined, t41120, uint32_t(3)); }))))); }); (t41122 + (j_21347 * 3.0)); });
(void)({ Value t41126 = get(K_21333, NM(99), SITE(26331)); ({ const Value t41125 = ({ const Value t41123 = K_21333; ({ const Value t41124[] = {G.BLACK8_1826, Value(0.7)}; invoke(t41123, NM(188), SITE(26330), t41124, uint32_t(2)); }); }); set(t41126, NM(49), t41125, SITE(26332)); t41125; }); });
(void)({ const Value t41127 = get(K_21333, NM(99), SITE(26333)); invoke(t41127, NM(132), SITE(26334), nullptr, uint32_t(0)); });
(void)({ const Value t41128 = get(K_21333, NM(99), SITE(26335)); ({ const Value t41129[] = {({ const Value t41130 = P14_21334; ({ const Value t41131[] = {Value((x_21336 + (std::cos(t_21348) * ((w_21338 + 0.8) + (j_21347 * 0.3)))))}; invoke(t41130, NM(76), SITE(26336), t41131, uint32_t(1)); }); }), ({ const Value t41132 = P14_21334; ({ const Value t41133[] = {Value(((y_21337 + (0.4 * h4_21339)) + ((std::sin((t_21348 * 1.7)) * h4_21339) * 0.8)))}; invoke(t41132, NM(198), SITE(26337), t41133, uint32_t(1)); }); }), Value(Jmax(0.8, (0.06 * num(get(P14_21334, NM(191), SITE(26338)))))), Value(0.0), Value(G.TAU34_1823)}; invoke(t41128, NM(146), SITE(26339), t41129, uint32_t(5)); }); });
(void)({ const Value t41134 = get(K_21333, NM(99), SITE(26340)); invoke(t41134, NM(134), SITE(26341), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// sack 66673
Value f2524(Value S37_21776, double x_21777, Value col_21778, double w_21779, double h4_21780) { if (missing(w_21779)) w_21779 = 0.62; if (missing(h4_21780)) h4_21780 = 0.62; 
const Value t41981 = S37_21776; needObject(t41981); Value P14_21781 = get(t41981, NM(601), SITE(26900)); Value mat5_21782 = get(t41981, NM(197), SITE(26901));
(void)({ const Value t41982 = P14_21781; ({ const Value t41983[] = {listed({listed({Value((x_21777 - (w_21779 * 0.42))), Value(0.0)}), listed({Value((x_21777 - (w_21779 / 2.0))), Value((h4_21780 * 0.5))}), listed({Value((x_21777 - (w_21779 * 0.46))), Value(h4_21780)}), listed({Value((x_21777 + (w_21779 * 0.46))), Value(h4_21780)}), listed({Value((x_21777 + (w_21779 / 2.0))), Value((h4_21780 * 0.5))}), listed({Value((x_21777 + (w_21779 * 0.42))), Value(0.0)})}), ({ const Value t41984[] = {listed({Value(214.0), Value(202.0), Value(172.0)})}; call(mat5_21782, undefined, t41984, uint32_t(1)); })}; invoke(t41982, NM(203), SITE(26902), t41983, uint32_t(2)); }); });
(void)({ const Value t41985 = P14_21781; ({ const Value t41986[] = {listed({listed({Value((x_21777 - (w_21779 * 0.5))), Value((h4_21780 - 0.03))}), listed({Value((x_21777 - (w_21779 * 0.46))), Value((h4_21780 + 0.09))}), listed({Value((x_21777 + (w_21779 * 0.46))), Value((h4_21780 + 0.09))}), listed({Value((x_21777 + (w_21779 * 0.5))), Value((h4_21780 - 0.03))})}), ({ const Value t41987[] = {listed({Value(228.0), Value(218.0), Value(192.0)})}; call(mat5_21782, undefined, t41987, uint32_t(1)); })}; invoke(t41985, NM(203), SITE(26903), t41986, uint32_t(2)); }); });
(void)f2521(S37_21776, x_21777, (h4_21780 + 0.07), (w_21779 * 0.84), 0.2, col_21778, 3.0, MISSING);
return undefined;
}
// path4 67837
Value f2581(Value c2_22150, Value top2_22163, Value y12_22166) { 
(void)({ const Value t42795 = c2_22150; invoke(t42795, NM(132), SITE(27403), nullptr, uint32_t(0)); });
(void)({ const Value t42796 = c2_22150; ({ const Value t42797[] = {element(element(top2_22163, 0.0), 0.0), y12_22166}; invoke(t42796, NM(139), SITE(27404), t42797, uint32_t(2)); }); });
for (Walk t42798(top2_22163); t42798.next();) { const Value t42799 = listOf(t42798.now()); Value x_22179 = element(t42799, 0.0); Value y_22180 = element(t42799, 1.0);
(void)({ const Value t42800 = c2_22150; ({ const Value t42801[] = {x_22179, y_22180}; invoke(t42800, NM(138), SITE(27405), t42801, uint32_t(2)); }); });
}
(void)({ const Value t42802 = c2_22150; ({ const Value t42803[] = {element(({ const Value t42804 = top2_22163; ({ const Value t42805[] = {Value((-1.0))}; invoke(t42804, NM(6), SITE(27406), t42805, uint32_t(1)); }); }), 0.0), y12_22166}; invoke(t42802, NM(138), SITE(27407), t42803, uint32_t(2)); }); });
(void)({ const Value t42806 = c2_22150; invoke(t42806, NM(137), SITE(27408), nullptr, uint32_t(0)); });
return undefined;
}
// function 70236
Value w2660(const Call& c) { (void)c;   const double w_22878 = num(c.fn->held_()[0]);  Value __22894 = c[0]; Value e_22895 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_22895) * (w_22878 - 0.6)) / 7.0))), Value(3.9)}), listed({Value((0.3 + ((num(e_22895) * (w_22878 - 0.6)) / 7.0))), Value(4.55)})});
}
// function 83912
Value w2965(const Call& c) { (void)c;     Value p_25408 = c[0]; Value q2_25409 = c[1]; 
return Value(({ Value t49938 = element(q2_25409, 0.0); (num(t49938) - num(element(p_25408, 0.0))); }));
}
// function 83964
Value w2975(const Call& c) { (void)c;   const Value K_25449 = c.fn->held_()[0];  Value q2_25461 = c[0]; 
return ({ const Value t50039 = get(K_25449, NM(90), SITE(31631)); ({ const Value t50040[] = {q2_25461}; invoke(t50039, NM(338), SITE(31632), t50040, uint32_t(1)); }); });
}
// function 84775
Value w3054(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_26010 = c.fn->held_()[0]; const double u_26011 = num(c.fn->held_()[1]);  Value v_26013 = c[0]; Value i_26014 = c[1]; 
return ({ const Value t51607[] = {v_26013, element(q2_26010, i_26014), Value(u_26011)}; call(G.mix_26, undefined, t51607, uint32_t(3)); });
}
// el2 87153
Value f3182(double k_26986, double ox_26987, double oy_26988, Value c2_26926, Value l_26968) { Globals& G = *now_; if (missing(ox_26987)) ox_26987 = 0.0; if (missing(oy_26988)) oy_26988 = 0.0; 
(void)({ const Value t53635 = c2_26926; invoke(t53635, NM(132), SITE(33804), nullptr, uint32_t(0)); });
for (Walk t53636(l_26968); t53636.next();) { const Value t53637 = listOf(t53636.now()); Value x_26989 = element(t53637, 0.0); Value y_26990 = element(t53637, 1.0); Value rx_26991 = element(t53637, 2.0); Value ry_26992 = element(t53637, 3.0);
{
(void)({ const Value t53638 = c2_26926; ({ const Value t53639[] = {({ Value t53640 = add(x_26989, Value((ox_26987 * num(rx_26991)))); add(t53640, Value((num(rx_26991) * k_26986))); }), add(y_26990, Value((oy_26988 * num(ry_26992))))}; invoke(t53638, NM(139), SITE(33805), t53639, uint32_t(2)); }); });
(void)({ const Value t53641 = c2_26926; ({ const Value t53642[] = {add(x_26989, Value((ox_26987 * num(rx_26991)))), add(y_26990, Value((oy_26988 * num(ry_26992)))), Value((num(rx_26991) * k_26986)), Value((num(ry_26992) * k_26986)), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t53641, NM(133), SITE(33806), t53642, uint32_t(7)); }); });
}
}
return undefined;
}
// function 87222
Value w3187(const Call& c) { (void)c;   const double X_27039 = num(c.fn->held_()[0]);  Value i2_27042 = c[0]; 
return Value((equal(get(i2_27042, NM(9), SITE(33859)), TX(17)) && (std::fabs((X_27039 - num(get(i2_27042, NM(81), SITE(33860))))) < 130.0)));
}
// rocket 87407
Value f3204(Value K_27154, Value P14_27155, Value x_27156, Value h4_27157, Value mat5_27158, Value o_27159) { Globals& G = *now_; if (missing(o_27159)) o_27159 = Value(object()); 
double w_27160 = (num(h4_27157) * 0.085);
(void)({ const Value t53915 = P14_27155; ({ const Value t53916[] = {listed({listed({Value((num(x_27156) - w_27160)), Value((num(h4_27157) * 0.1))}), listed({Value((num(x_27156) - w_27160)), Value((num(h4_27157) * 0.72))}), listed({Value((num(x_27156) - w_27160)), Value((num(h4_27157) * 0.93)), x_27156, h4_27157}), listed({add(x_27156, Value(w_27160)), Value((num(h4_27157) * 0.93)), add(x_27156, Value(w_27160)), Value((num(h4_27157) * 0.72))}), listed({add(x_27156, Value(w_27160)), Value((num(h4_27157) * 0.1))})}), ({ const Value t53917[] = {({ const Value t53918 = get(o_27159, NM(31), SITE(34012)); truthy(t53918) ? t53918 : listed({Value(214.0), Value(214.0), Value(210.0)}); })}; call(mat5_27158, undefined, t53917, uint32_t(1)); })}; invoke(t53915, NM(456), SITE(34013), t53916, uint32_t(2)); }); });
for (Walk t53919(listed({Value((-1.0)), Value(1.0)})); t53919.next();) { Value s2_27161 = t53919.now();
{
(void)({ const Value t53920 = P14_27155; ({ const Value t53921[] = {listed({listed({add(x_27156, Value((num(s2_27161) * w_27160))), Value((num(h4_27157) * 0.3))}), listed({add(x_27156, Value(((num(s2_27161) * w_27160) * 2.5))), Value((num(h4_27157) * 0.04))}), listed({add(x_27156, Value(((num(s2_27161) * w_27160) * 2.5))), Value(0.0)}), listed({add(x_27156, Value(((num(s2_27161) * w_27160) * 1.9))), Value(0.0)}), listed({add(x_27156, Value((num(s2_27161) * w_27160))), Value((num(h4_27157) * 0.12))})}), ({ const Value t53922[] = {({ const Value t53923 = get(o_27159, NM(1594), SITE(34014)); truthy(t53923) ? t53923 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_27158, undefined, t53922, uint32_t(1)); })}; invoke(t53920, NM(203), SITE(34015), t53921, uint32_t(2)); }); });
(void)({ const Value t53924 = P14_27155; ({ const Value t53925[] = {listed({listed({add(x_27156, Value((num(s2_27161) * w_27160))), Value((num(h4_27157) * 0.8))}), listed({add(x_27156, Value(((num(s2_27161) * w_27160) * 1.7))), Value((num(h4_27157) * 0.72))}), listed({add(x_27156, Value((num(s2_27161) * w_27160))), Value((num(h4_27157) * 0.7))})}), ({ const Value t53926[] = {({ const Value t53927 = get(o_27159, NM(1594), SITE(34016)); truthy(t53927) ? t53927 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_27158, undefined, t53926, uint32_t(1)); })}; invoke(t53924, NM(203), SITE(34017), t53925, uint32_t(2)); }); });
}
}
(void)({ const Value t53928 = P14_27155; ({ const Value t53929[] = {Value((num(x_27156) - w_27160)), Value((num(h4_27157) * 0.46)), Value((2.0 * w_27160)), Value((num(h4_27157) * 0.04)), ({ const Value t53930[] = {({ const Value t53931 = get(o_27159, NM(1594), SITE(34018)); truthy(t53931) ? t53931 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_27158, undefined, t53930, uint32_t(1)); }), Value(false)}; invoke(t53928, NM(204), SITE(34019), t53929, uint32_t(6)); }); });
for (Walk t53932(listed({Value(0.56), Value(0.64)})); t53932.next();) { Value y_27162 = t53932.now();
(void)({ const Value t53933 = P14_27155; ({ const Value t53934[] = {x_27156, Value((num(h4_27157) * num(y_27162))), Value((w_27160 * 0.3)), ({ const Value t53935 = K_27154; ({ const Value t53936[] = {({ const Value t53937 = K_27154; ({ const Value t53938[] = {({ const Value t53939 = mat5_27158; ({ const Value t53940[] = {listed({Value(40.0), Value(50.0), Value(60.0)})}; invoke(t53939, NM(1593), SITE(34020), t53940, uint32_t(1)); }); }), G.WARM20_2563, Value((0.8 * num(get(get(K_27154, NM(190), SITE(34021)), NM(179), SITE(34022)))))}; invoke(t53937, NM(189), SITE(34023), t53938, uint32_t(3)); }); })}; invoke(t53935, NM(188), SITE(34024), t53936, uint32_t(1)); }); }), Value(true)}; invoke(t53933, NM(207), SITE(34025), t53934, uint32_t(5)); }); });
}
(void)({ const Value t53941 = P14_27155; ({ const Value t53942[] = {listed({listed({Value((num(x_27156) - (w_27160 * 0.6))), Value((num(h4_27157) * 0.1))}), listed({add(x_27156, Value((w_27160 * 0.6))), Value((num(h4_27157) * 0.1))}), listed({add(x_27156, Value((w_27160 * 0.8))), Value((num(h4_27157) * 0.04))}), listed({Value((num(x_27156) - (w_27160 * 0.8))), Value((num(h4_27157) * 0.04))})}), ({ const Value t53943[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(mat5_27158, undefined, t53943, uint32_t(1)); })}; invoke(t53941, NM(203), SITE(34026), t53942, uint32_t(2)); }); });
return undefined;
}
// function 92447
Value w3475(const Call& c) { (void)c;   const double n3_29205 = num(c.fn->held_()[0]); const Value t_29206 = c.fn->held_()[1]; const Value PX_29200 = c.fn->held_()[2]; const double len_29208 = num(c.fn->held_()[3]); const Value K_29196 = c.fn->held_()[4]; const Value PY_29201 = c.fn->held_()[5]; const Value c2_29197 = c.fn->held_()[6]; const Value css11_29199 = c.fn->held_()[7]; const Value f3_29203 = c.fn->held_()[8]; const Value dz_29204 = c.fn->held_()[9]; const Value world_29202 = c.fn->held_()[10];  const Value t59257 = listOf(c[0]); Value X_29223 = element(t59257, 0.0); Value q2_29224 = element(t59257, 1.0); Value k_29225 = element(t59257, 2.0); Value e_29226 = c[1]; 
(void)({ double t59258 = (3.3 + (Jmod(num(e_29226), 3.0) * 1.6)); f3474(X_29223, 60.0, t59258, 0.34, q2_29224, (((0.34 * n3_29205) * num(k_29225)) * num(t_29206)), PX_29200, len_29208, K_29196, PY_29201, c2_29197, css11_29199, f3_29203, dz_29204, world_29202); });
(void)f3474(X_29223, 40.2, 0.06, 0.3, q2_29224, (((0.3 * n3_29205) * num(k_29225)) * num(t_29206)), PX_29200, len_29208, K_29196, PY_29201, c2_29197, css11_29199, f3_29203, dz_29204, world_29202);
return undefined;
}
// function 92505
Value w3477(const Call& c) { (void)c;     Value v_29249 = c[0]; 
return Value((num(v_29249) * 0.9));
}
// r 93601
Value f3481(double n3_29297, double id_29292) { Globals& G = *now_; 
return ({ const Value t59514[] = {Value(id_29292), Value(n3_29297), Value(91.0)}; call(G.hash_29, undefined, t59514, uint32_t(3)); });
}
// on13 95893
Value f3532(Value s2_29620, Value o_29621, Value P14_29607, double S03_29609, double step3_29613, Value at11_29608) { Globals& G = *now_; 
Value i_29622 = ({ const Value t59942[] = {Value(0.0), ({ const Value t59943[] = {Value((num(lengthOf(P14_29607, SITE(37088))) - 2.0)), ({ const Value t59944[] = {Value(((num(s2_29620) - S03_29609) / step3_29613))}; call(G.floor7_2911, undefined, t59944, uint32_t(1)); })}; call(G.min10_2909, undefined, t59943, uint32_t(2)); })}; call(G.max10_2910, undefined, t59942, uint32_t(2)); }); double u_29623 = ((num(s2_29620) - num(get(element(P14_29607, i_29622), NM(81), SITE(37089)))) / step3_29613); Value a2_29624 = ({ const Value t59945[] = {element(P14_29607, i_29622), Value((-num(o_29621))), get(element(P14_29607, i_29622), NM(176), SITE(37090))}; call(at11_29608, undefined, t59945, uint32_t(3)); }); Value b_29625 = ({ const Value t59946[] = {element(P14_29607, add(i_29622, Value(1.0))), Value((-num(o_29621))), get(element(P14_29607, add(i_29622, Value(1.0))), NM(176), SITE(37091))}; call(at11_29608, undefined, t59946, uint32_t(3)); });
return listed({({ Value t59948 = element(a2_29624, 0.0); add(t59948, Value((({ Value t59947 = element(b_29625, 0.0); (num(t59947) - num(element(a2_29624, 0.0))); }) * u_29623))); }), ({ Value t59950 = element(a2_29624, 1.0); add(t59950, Value((({ Value t59949 = element(b_29625, 1.0); (num(t59949) - num(element(a2_29624, 1.0))); }) * u_29623))); }), ({ Value t59952 = element(a2_29624, 2.0); add(t59952, Value((({ Value t59951 = element(b_29625, 2.0); (num(t59951) - num(element(a2_29624, 2.0))); }) * u_29623))); })});
}
// function 95897
Value w3535(const Call& c) { (void)c;   const Value t_29632 = c.fn->held_()[0];  Value v_29633 = c[0]; 
return Value((128.0 * (1.0 + ((num(v_29633) - 1.0) * num(t_29632)))));
}
// r 96238
Value f3560(double n4_29906, Value w_29897, Value i_29898) { Globals& G = *now_; 
return ({ const Value t60422[] = {get(w_29897, NM(72), SITE(37267)), Value(1471.0), ({ const Value t60423 = get(i_29898, NM(72), SITE(37268)); truthy(t60423) ? t60423 : Value(double(i32(num(get(i_29898, NM(81), SITE(37269)))) | i32(0.0))); }), Value(n4_29906)}; call(G.hash_29, undefined, t60422, uint32_t(4)); });
}
// function 97950
Value w3582(const Call& c) { (void)c;     Value s2_30040 = c[0]; Value i_30041 = c[1]; 
return i_30041;
}
// function 98207
Value w3606(const Call& c) { (void)c;     Value q2_30158 = c[0]; 
return Value((Jround((num(element(q2_30158, 1.0)) * 20.0)) / 20.0));
}
// fan2 98894
Value f3733(Value c2_30843, double n3_30844, double frame5_30845_p, Value tone3_30846) { Globals& G = *now_; Box* frame5_30845 = box(Value(frame5_30845_p)); if (missing(tone3_30846)) tone3_30846 = Value(function(w3734, "tone3", 1, {}, 2)); 
if ((equal(frame5_30845->v, Value(3.0)) && (equal(element(G.HAS2_3026, n3_30844), TX(1330)) || equal(element(G.HAS2_3026, n3_30844), TX(1592))))) {
(void)(frame5_30845->v = Value(1.0));
}
Value skin2_30850 = ({ Value t62087 = G.SKIN6_3022; element(t62087, double(i32((num(f3736(1.0, n3_30844)) * 5.0)) | i32(0.0))); }); bool dark4_30851 = less(element(skin2_30850, 0.0), Value(160.0), 0); Value hair_30852 = ({ Value t62089 = G.HAIR4_3023; element(t62089, (dark4_30851 ? ({ Value t62088 = listed({Value(0.0), Value(3.0), Value(4.0)}); element(t62088, double(i32((num(f3736(2.0, n3_30844)) * 3.0)) | i32(0.0))); }) : Value(double(i32((num(f3736(2.0, n3_30844)) * 6.0)) | i32(0.0))))); }); Value top2_30853 = element(G.TOP5_3025, n3_30844); Value legs_30854 = ({ Value t62090 = G.LEGS6_3024; element(t62090, double(i32((num(f3736(3.0, n3_30844)) * 4.0)) | i32(0.0))); }); bool up6_30855 = less(frame5_30845->v, Value(0.0), 1); Value has8_30856 = element(G.HAS2_3026, n3_30844); double big3_30857 = (0.94 + (0.1 * num(f3736(4.0, n3_30844)))); Value L2_30858 = Value(array()); bool fem_30859 = less(f3736(5.0, n3_30844), Value(0.42), 0); double d_30860 = (equal(frame5_30845->v, Value(1.0)) ? (-1.0) : 1.0);
double hip_30864 = (up6_30855 ? 0.86 : 0.46); double sh2_30865 = (hip_30864 + 0.54); double head5_30866 = (sh2_30865 + 0.23); double lean5_30867 = (up6_30855 ? ((0.05 * d_30860) * (less(frame5_30845->v, Value(3.0), 0) ? 1.0 : 0.0)) : 0.0);
Value hand5_30869 = Value(array());
if ((equal(has8_30856, TX(1330)) && up6_30855)) {
{
double x02_30894 = ((0.27 * d_30860) + lean5_30867); double y02_30895 = (head5_30866 + 0.1); double y12_30896 = (head5_30866 + 0.5); Value q2_30897 = element(G.CLOTH4_3027, n3_30844);
(void)({ Value t62091 = listed({listed({Value((x02_30894 * 0.8)), Value((y02_30895 - 0.1))}), listed({Value(x02_30894), Value(y12_30896)})}); f3737(t62091, 0.022, listed({Value(150.0), Value(140.0), Value(120.0)}), L2_30858); });

if (equal(q2_30897, TX(2249))) {
{ double i_30901 = 0.0;
for (; (i_30901 < 4.0); (i_30901 = (i_30901 + 1.0))) {
{ double j_30902 = 0.0;
for (; (j_30902 < 3.0); (j_30902 = (j_30902 + 1.0))) {
(void)({ Value t62099 = listed({({ double t62094 = (i_30901 / 4.0); f3742(t62094, (j_30902 / 3.0), x02_30894, d_30860, y12_30896, frame5_30845); }), ({ double t62095 = ((i_30901 + 1.0) / 4.0); f3742(t62095, (j_30902 / 3.0), x02_30894, d_30860, y12_30896, frame5_30845); }), ({ double t62096 = ((i_30901 + 1.0) / 4.0); f3742(t62096, ((j_30902 + 1.0) / 3.0), x02_30894, d_30860, y12_30896, frame5_30845); }), ({ double t62097 = (i_30901 / 4.0); f3742(t62097, ((j_30902 + 1.0) / 3.0), x02_30894, d_30860, y12_30896, frame5_30845); })}); f3739(t62099, (truthy(Jmod(({ double t62098 = i_30901; (t62098 + j_30902); }), 2.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : listed({Value(26.0), Value(28.0), Value(30.0)})), L2_30858); });
} }
} }
} else {
(void)f3739(listed({f3742(0.0, 0.0, x02_30894, d_30860, y12_30896, frame5_30845), f3742(0.33, 0.0, x02_30894, d_30860, y12_30896, frame5_30845), f3742(0.66, 0.0, x02_30894, d_30860, y12_30896, frame5_30845), f3742(1.0, 0.0, x02_30894, d_30860, y12_30896, frame5_30845), f3742(1.0, 1.0, x02_30894, d_30860, y12_30896, frame5_30845), f3742(0.66, 1.0, x02_30894, d_30860, y12_30896, frame5_30845), f3742(0.33, 1.0, x02_30894, d_30860, y12_30896, frame5_30845), f3742(0.0, 1.0, x02_30894, d_30860, y12_30896, frame5_30845)}), q2_30897, L2_30858);
}
}
}
if (up6_30855) {
{
(void)f3737(listed({listed({Value((-0.09)), Value(hip_30864)}), listed({Value((-0.1)), Value(0.04)})}), 0.15, legs_30854, L2_30858);
(void)f3737(listed({listed({Value(0.09), Value(hip_30864)}), listed({Value(0.1), Value(0.04)})}), 0.15, legs_30854, L2_30858);
(void)({ Value t62100 = listed({listed({Value((-0.11)), Value(0.03)}), listed({Value((-0.14)), Value(0.03)})}); f3737(t62100, 0.09, listed({Value(40.0), Value(40.0), Value(42.0)}), L2_30858); });
(void)({ Value t62101 = listed({listed({Value(0.11), Value(0.03)}), listed({Value(0.14), Value(0.03)})}); f3737(t62101, 0.09, listed({Value(40.0), Value(40.0), Value(42.0)}), L2_30858); });
}
} else {
{
(void)f3737(listed({listed({Value((-0.1)), Value((hip_30864 - 0.02))}), listed({Value((-0.12)), Value(0.04)})}), 0.16, legs_30854, L2_30858);
(void)f3737(listed({listed({Value(0.1), Value((hip_30864 - 0.02))}), listed({Value(0.12), Value(0.04)})}), 0.16, legs_30854, L2_30858);
}
}
(void)f3739(listed({listed({Value((-0.17)), Value((hip_30864 - 0.05))}), listed({Value(0.17), Value((hip_30864 - 0.05))}), listed({Value((0.22 + f3740(sh2_30865, lean5_30867, hip_30864))), Value(sh2_30865)}), listed({Value((0.1 + f3740(sh2_30865, lean5_30867, hip_30864))), Value((sh2_30865 + 0.06))}), listed({Value(((-0.1) + f3740(sh2_30865, lean5_30867, hip_30864))), Value((sh2_30865 + 0.06))}), listed({Value(((-0.22) + f3740(sh2_30865, lean5_30867, hip_30864))), Value(sh2_30865)})}), top2_30853, L2_30858);
if (!up6_30855) {
{
if (equal(has8_30856, TX(2250))) {
{
(void)f3741((-1.0), (-0.24), (sh2_30865 - 0.28), (-0.06), (sh2_30865 - 0.02), sh2_30865, top2_30853, skin2_30850, hand5_30869, lean5_30867, hip_30864, L2_30858, n3_30844);
(void)f3741(1.0, 0.24, (sh2_30865 - 0.28), 0.06, (sh2_30865 - 0.02), sh2_30865, top2_30853, skin2_30850, hand5_30869, lean5_30867, hip_30864, L2_30858, n3_30844);
}
} else {
{
(void)f3741((-1.0), (-0.27), (sh2_30865 - 0.3), (-0.1), (hip_30864 + 0.04), sh2_30865, top2_30853, skin2_30850, hand5_30869, lean5_30867, hip_30864, L2_30858, n3_30844);
(void)f3741(1.0, 0.27, (sh2_30865 - 0.3), 0.1, (hip_30864 + 0.04), sh2_30865, top2_30853, skin2_30850, hand5_30869, lean5_30867, hip_30864, L2_30858, n3_30844);
}
}
}
} else {
if (equal(frame5_30845->v, Value(3.0))) {
{
if (equal(has8_30856, TX(476))) {
{
(void)f3741((-1.0), (-0.32), (sh2_30865 + 0.12), (-0.3), (head5_30866 + 0.24), sh2_30865, top2_30853, skin2_30850, hand5_30869, lean5_30867, hip_30864, L2_30858, n3_30844);
(void)f3741(1.0, 0.32, (sh2_30865 + 0.12), 0.3, (head5_30866 + 0.24), sh2_30865, top2_30853, skin2_30850, hand5_30869, lean5_30867, hip_30864, L2_30858, n3_30844);
}
} else {
{
double w_30903 = 0.05;
(void)f3741((-1.0), (-0.3), (sh2_30865 - 0.14), (-w_30903), (sh2_30865 + 0.06), sh2_30865, top2_30853, skin2_30850, hand5_30869, lean5_30867, hip_30864, L2_30858, n3_30844);
(void)f3741(1.0, 0.3, (sh2_30865 - 0.14), w_30903, (sh2_30865 + 0.06), sh2_30865, top2_30853, skin2_30850, hand5_30869, lean5_30867, hip_30864, L2_30858, n3_30844);
}
}
}
} else {
if (equal(has8_30856, TX(476))) {
{
(void)f3741((-1.0), ((-0.3) + (0.05 * d_30860)), (sh2_30865 + 0.14), ((-0.3) + (0.09 * d_30860)), (head5_30866 + 0.2), sh2_30865, top2_30853, skin2_30850, hand5_30869, lean5_30867, hip_30864, L2_30858, n3_30844);
(void)f3741(1.0, (0.3 + (0.05 * d_30860)), (sh2_30865 + 0.14), (0.3 + (0.09 * d_30860)), (head5_30866 + 0.2), sh2_30865, top2_30853, skin2_30850, hand5_30869, lean5_30867, hip_30864, L2_30858, n3_30844);
}
} else {
if ((equal(has8_30856, TX(1330)) || equal(has8_30856, TX(1592)))) {
{
(void)f3741(d_30860, (0.3 * d_30860), (sh2_30865 + 0.12), ((0.23 * d_30860) + lean5_30867), (head5_30866 + 0.14), sh2_30865, top2_30853, skin2_30850, hand5_30869, lean5_30867, hip_30864, L2_30858, n3_30844);
(void)f3741((-d_30860), ((-0.29) * d_30860), (sh2_30865 - 0.24), ((-0.22) * d_30860), (hip_30864 + 0.1), sh2_30865, top2_30853, skin2_30850, hand5_30869, lean5_30867, hip_30864, L2_30858, n3_30844);
}
} else {
{
(void)f3741((-1.0), ((-0.31) + (0.05 * d_30860)), (sh2_30865 + 0.16), ((-0.27) + (0.12 * d_30860)), (head5_30866 + 0.26), sh2_30865, top2_30853, skin2_30850, hand5_30869, lean5_30867, hip_30864, L2_30858, n3_30844);
(void)f3741(1.0, (0.31 + (0.05 * d_30860)), (sh2_30865 + 0.16), (0.27 + (0.12 * d_30860)), (head5_30866 + 0.26), sh2_30865, top2_30853, skin2_30850, hand5_30869, lean5_30867, hip_30864, L2_30858, n3_30844);
}
}
}
}
}
if ((equal(has8_30856, TX(476)) && up6_30855)) {
{
const Value t62102 = listOf(hand5_30869); Value a2_30904 = element(t62102, 0.0); Value b_30905 = element(t62102, 1.0); Value q2_30906 = element(G.CLOTH4_3027, n3_30844);
{ double i_30907 = 0.0;
for (; (i_30907 < 6.0); (i_30907 = (i_30907 + 1.0))) {
{
double u_30908 = (i_30907 / 6.0); double v_30909 = ((i_30907 + 1.0) / 6.0);
(void)({ Value t62104 = listed({listed({f3744(u_30908, a2_30904, b_30905), Value((f3743(u_30908, a2_30904, b_30905) + 0.06))}), listed({f3744(v_30909, a2_30904, b_30905), Value((f3743(v_30909, a2_30904, b_30905) + 0.06))}), listed({f3744(v_30909, a2_30904, b_30905), Value((f3743(v_30909, a2_30904, b_30905) - 0.06))}), listed({f3744(u_30908, a2_30904, b_30905), Value((f3743(u_30908, a2_30904, b_30905) - 0.06))})}); f3739(t62104, (truthy(Jmod(i_30907, 2.0)) ? listed({Value(232.0), Value(230.0), Value(222.0)}) : q2_30906), L2_30858); });
}
} }
}
} else {
if (equal(has8_30856, TX(476))) {
(void)({ Value t62105 = listed({listed({Value((-0.09)), Value((sh2_30865 + 0.05))}), listed({Value(0.0), Value((sh2_30865 - 0.02))}), listed({Value(0.09), Value((sh2_30865 + 0.05))})}); f3737(t62105, 0.08, element(G.CLOTH4_3027, n3_30844), L2_30858); });
}
}
double hx7_30871 = (f3740(head5_30866, lean5_30867, hip_30864) * 1.1);
if (fem_30859) {
(void)f3738(hx7_30871, (head5_30866 - 0.03), 0.135, 0.165, hair_30852, L2_30858);
}
(void)f3737(listed({listed({Value(f3740(sh2_30865, lean5_30867, hip_30864)), Value((sh2_30865 + 0.02))}), listed({Value(hx7_30871), Value((head5_30866 - 0.06))})}), 0.09, skin2_30850, L2_30858);
(void)f3738(hx7_30871, head5_30866, 0.105, 0.13, skin2_30850, L2_30858);
(void)f3739(listed({listed({Value((hx7_30871 - 0.115)), Value(head5_30866)}), listed({Value((hx7_30871 - 0.11)), Value((head5_30866 + 0.09))}), listed({Value((hx7_30871 - 0.05)), Value((head5_30866 + 0.15))}), listed({Value((hx7_30871 + 0.05)), Value((head5_30866 + 0.15))}), listed({Value((hx7_30871 + 0.11)), Value((head5_30866 + 0.09))}), listed({Value((hx7_30871 + 0.115)), Value(head5_30866)}), listed({Value((hx7_30871 + 0.08)), Value((head5_30866 + 0.055))}), listed({Value((hx7_30871 - 0.08)), Value((head5_30866 + 0.055))})}), hair_30852, L2_30858);
bool cap3_30872 = (equal(has8_30856, TX(1592)) ? (!up6_30855 || equal(frame5_30845->v, Value(3.0))) : less(f3736(7.0, n3_30844), Value(0.34), 0));
if (cap3_30872) {
{
Value q2_30914 = element(G.TOP5_3025, Jmod(((n3_30844 * 5.0) + 3.0), 16.0));
(void)f3739(listed({listed({Value((hx7_30871 - 0.12)), Value((head5_30866 + 0.05))}), listed({Value((hx7_30871 - 0.1)), Value((head5_30866 + 0.14))}), listed({Value(hx7_30871), Value((head5_30866 + 0.18))}), listed({Value((hx7_30871 + 0.1)), Value((head5_30866 + 0.14))}), listed({Value((hx7_30871 + 0.12)), Value((head5_30866 + 0.05))})}), q2_30914, L2_30858);
(void)f3737(listed({listed({Value((hx7_30871 - 0.1)), Value((head5_30866 + 0.055))}), listed({Value((hx7_30871 + 0.1)), Value((head5_30866 + 0.055))})}), 0.035, q2_30914, L2_30858);
}
}
if (((equal(has8_30856, TX(1592)) && up6_30855) && less(frame5_30845->v, Value(3.0), 0))) {
{
const Value t62106 = listOf(element(hand5_30869, 0.0)); Value x_30915 = element(t62106, 0.0); Value y_30916 = element(t62106, 1.0);
(void)({ Value t62107 = listed({listed({Value((num(x_30915) - 0.1)), add(y_30916, Value(0.02))}), listed({Value((num(x_30915) - 0.08)), add(y_30916, Value(0.12))}), listed({add(x_30915, Value(0.06)), add(y_30916, Value(0.13))}), listed({add(x_30915, Value(0.1)), add(y_30916, Value(0.02))})}); f3739(t62107, element(G.TOP5_3025, Jmod(((n3_30844 * 5.0) + 3.0), 16.0)), L2_30858); });
}
}
if (equal(has8_30856, TX(2250))) {
{
const Value t62108 = listOf(hand5_30869); Value a2_30917 = element(t62108, 0.0); Value b_30918 = element(t62108, 1.0);
if (!up6_30855) {
(void)({ Value t62109 = listed({listed({Value((-0.08)), element(a2_30917, 1.0)}), listed({Value(0.08), element(b_30918, 1.0)}), listed({Value(0.08), add(element(a2_30917, 1.0), Value(0.09))}), listed({Value((-0.08)), add(element(a2_30917, 1.0), Value(0.09))})}); f3739(t62109, listed({Value(28.0), Value(30.0), Value(34.0)}), L2_30858); });
}
}
} else {
(void)f3738(hx7_30871, (head5_30866 - 0.055), 0.03, (up6_30855 ? 0.022 : 0.008), listed({Value(92.0), Value(40.0), Value(36.0)}), L2_30858);
}
(void)({ const Value t62110 = c2_30843; invoke(t62110, NM(54), SITE(38897), nullptr, uint32_t(0)); });
(void)({ const Value t62111 = c2_30843; ({ const Value t62112[] = {Value(big3_30857), Value(big3_30857)}; invoke(t62111, NM(128), SITE(38898), t62112, uint32_t(2)); }); });
(void)({ const Value t62114 = ({ const Value t62113 = TX(70); set(c2_30843, NM(129), t62113, SITE(38899)); t62113; }); set(c2_30843, NM(130), t62114, SITE(38900)); t62114; });
for (Walk t62115(listed({Value(0.0), Value(1.0)})); t62115.next();) { Value pass2_30919 = t62115.now();
for (Walk t62116(L2_30858); t62116.next();) { const Value t62117 = listOf(t62116.now()); Value k_30920 = element(t62117, 0.0); Value p_30921 = element(t62117, 1.0); Value w_30922 = element(t62117, 2.0); Value col_30923 = element(t62117, 3.0);
{
(void)({ const Value t62119 = ({ const Value t62118 = (truthy(pass2_30919) ? f3735(col_30923, tone3_30846) : f3735(G.INK4_3020, tone3_30846)); set(c2_30843, NM(131), t62118, SITE(38901)); t62118; }); set(c2_30843, NM(49), t62119, SITE(38902)); t62119; });
double g_30924 = (truthy(pass2_30919) ? 0.0 : 0.034);
(void)({ const Value t62120 = c2_30843; invoke(t62120, NM(132), SITE(38903), nullptr, uint32_t(0)); });
if (equal(k_30920, Value(1.0))) {
{
(void)({ const Value t62121 = c2_30843; ({ const Value t62122[] = {element(p_30921, 0.0), element(p_30921, 1.0), add(element(p_30921, 2.0), Value((g_30924 / 2.0))), add(element(p_30921, 3.0), Value((g_30924 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU51_3021)}; invoke(t62121, NM(133), SITE(38904), t62122, uint32_t(7)); }); });
(void)({ const Value t62123 = c2_30843; invoke(t62123, NM(134), SITE(38905), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t62124 = p_30921; ({ const Value t62125[] = {Value(function(w3745, "", 2, {c2_30843}, 2))}; invoke(t62124, NM(12), SITE(38906), t62125, uint32_t(1)); }); });
if (equal(k_30920, Value(0.0))) {
{
(void)({ const Value t62126 = add(w_30922, Value(g_30924)); set(c2_30843, NM(135), t62126, SITE(38907)); t62126; });
(void)({ const Value t62127 = c2_30843; invoke(t62127, NM(136), SITE(38908), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t62128 = c2_30843; invoke(t62128, NM(137), SITE(38909), nullptr, uint32_t(0)); });
(void)({ const Value t62129 = c2_30843; invoke(t62129, NM(134), SITE(38910), nullptr, uint32_t(0)); });
if (truthy(g_30924)) {
{
(void)({ const double t62130 = g_30924; set(c2_30843, NM(135), Value(t62130), SITE(38911)); t62130; });
(void)({ const Value t62131 = c2_30843; invoke(t62131, NM(136), SITE(38912), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t62132 = c2_30843; invoke(t62132, NM(61), SITE(38913), nullptr, uint32_t(0)); });
return undefined;
}
// poly2 98900
Value f3739(Value p_30886, Value col_30887, Value L2_30858) { 
return ({ const Value t62140 = L2_30858; ({ const Value t62141[] = {listed({Value(2.0), p_30886, Value(0.0), col_30887})}; invoke(t62140, NM(5), SITE(38916), t62141, uint32_t(1)); }); });
}
// function 98988
Value w3745(const Call& c) { (void)c;   const Value c2_30843 = c.fn->held_()[0];  const Value t62149 = listOf(c[0]); Value x_30925 = element(t62149, 0.0); Value y_30926 = element(t62149, 1.0); Value i_30927 = c[1]; 
return (truthy(i_30927) ? ({ const Value t62150 = c2_30843; ({ const Value t62151[] = {x_30925, y_30926}; invoke(t62150, NM(138), SITE(38918), t62151, uint32_t(2)); }); }) : ({ const Value t62152 = c2_30843; ({ const Value t62153[] = {x_30925, y_30926}; invoke(t62152, NM(139), SITE(38919), t62153, uint32_t(2)); }); }));
}
// lamps 99054
double f3749(Value x_30944, double X_30945, Value Y_30946, Value H5_30947, Value q2_30948) { Globals& G = *now_; 
double W6_30949 = Jround((num(H5_30947) * 0.37)); double s2_30950 = (num(H5_30947) / 7.3); double r_30951 = (s2_30950 * 0.36); Value a2_30952 = ({ const Value t62185 = get(q2_30948, NM(544), SITE(38938)); truthy(t62185) ? t62185 : Value(0.0); }); double cx_30954 = (X_30945 + (W6_30949 / 2.0)); double d_30955 = (W6_30949 * 0.235); Value on13_30956 = TX(2252); Value M6_30957 = get(q2_30948, NM(1661), SITE(38939)); Value T4_30958 = get(q2_30948, NM(1662), SITE(38940));
(void)({ const Value t62186 = TX(2253); set(x_30944, NM(49), t62186, SITE(38941)); t62186; });
(void)({ const Value t62187 = TX(2254); set(x_30944, NM(131), t62187, SITE(38942)); t62187; });
(void)({ const double t62188 = 1.0; set(x_30944, NM(135), Value(t62188), SITE(38943)); t62188; });
(void)({ const Value t62189 = x_30944; invoke(t62189, NM(132), SITE(38944), nullptr, uint32_t(0)); });
(void)({ const Value t62190 = x_30944; ({ const Value t62191[] = {Value((X_30945 + 0.5)), add(Y_30946, Value(0.5)), Value(W6_30949), H5_30947, Value(5.0)}; invoke(t62190, NM(1468), SITE(38945), t62191, uint32_t(5)); }); });
(void)({ const Value t62192 = x_30944; invoke(t62192, NM(134), SITE(38946), nullptr, uint32_t(0)); });
(void)({ const Value t62193 = x_30944; invoke(t62193, NM(136), SITE(38947), nullptr, uint32_t(0)); });
(void)({ const Value t62194 = TX(2255); set(x_30944, NM(49), t62194, SITE(38948)); t62194; });
(void)({ const Value t62195 = x_30944; ({ const Value t62196[] = {Value((cx_30954 - 0.5)), add(Y_30946, Value(6.0)), Value(1.0), Value((num(H5_30947) - 12.0))}; invoke(t62195, NM(235), SITE(38949), t62196, uint32_t(4)); }); });

for (Walk t62197(listed({listed({Value((-d_30955)), T4_30958}), listed({Value(d_30955), M6_30957})})); t62197.next();) { const Value t62198 = listOf(t62197.now()); Value e_30967 = element(t62198, 0.0); Value l_30968 = element(t62198, 1.0);
{
(void)({ Value t62202 = add(Value(cx_30954), e_30967); Value t62203 = f3750(Value(0.0), Y_30946, s2_30950); f3751(t62202, t62203, Value(!!truthy(({ Value t62200; t62200 = ({ const Value t62201 = l_30968; if (t62201.none()) goto L62199; get(t62201, NM(1663), SITE(38950)); }); L62199: t62200; }))), on13_30956, 0.86, x_30944, r_30951); });
(void)({ Value t62207 = add(Value(cx_30954), e_30967); Value t62208 = f3750(Value(1.0), Y_30946, s2_30950); f3751(t62207, t62208, Value(!!truthy(({ Value t62205; t62205 = ({ const Value t62206 = l_30968; if (t62206.none()) goto L62204; get(t62206, NM(1459), SITE(38951)); }); L62204: t62205; }))), on13_30956, 0.86, x_30944, r_30951); });
{ double i_30969 = 0.0;
for (; (i_30969 < 3.0); (i_30969 = (i_30969 + 1.0))) {
(void)({ Value t62212 = add(Value(cx_30954), e_30967); Value t62213 = f3750(Value((i_30969 + 2.0)), Y_30946, s2_30950); Value t62214 = ({ const Value t62211 = ({ const bool t62210 = less(e_30967, Value(0.0), 1); t62210 ? Value(t62210) : T4_30958; }); !truthy(t62211) ? t62211 : Value((truthy(get(q2_30948, NM(1664), SITE(38952))) ? equal(a2_30952, Value(3.0)) : equal(a2_30952, Value((i_30969 + 1.0))))); }); f3751(t62212, t62213, t62214, get(G.C_113, NM(58), SITE(38953)), MISSING, x_30944, r_30951); });
} }
(void)({ Value t62215 = add(Value(cx_30954), e_30967); Value t62216 = f3750(Value(5.0), Y_30946, s2_30950); f3751(t62215, t62216, Value((less(a2_30952, Value(4.0), 3) && (less(e_30967, Value(0.0), 0) ? !!truthy(T4_30958) : !truthy(get(M6_30957, NM(454), SITE(38954)))))), TX(2256), MISSING, x_30944, r_30951); });
(void)({ Value t62220 = add(Value(cx_30954), e_30967); Value t62221 = f3750(Value(6.0), Y_30946, s2_30950); bool t62222 = !!truthy(({ Value t62218; t62218 = ({ const Value t62219 = l_30968; if (t62219.none()) goto L62217; get(t62219, NM(454), SITE(38955)); }); L62217: t62218; })); f3751(t62220, t62221, Value(t62222), get(G.C_113, NM(1067), SITE(38956)), MISSING, x_30944, r_30951); });
}
}
if (truthy(get(q2_30948, NM(361), SITE(38957)))) {
{
(void)({ const Value t62223 = TX(32); set(x_30944, NM(52), t62223, SITE(38958)); t62223; });
(void)({ const Value t62224 = TX(2257); set(x_30944, NM(1665), t62224, SITE(38959)); t62224; });
for (Walk t62225(({ Arr* t62227 = array(3); t62227->push(listed({Value(0.0), TX(2258), get(M6_30957, NM(1663), SITE(38960))})); t62227->push(listed({Value(1.0), TX(2259), get(M6_30957, NM(1459), SITE(38961))})); spread(t62227, (truthy(get(M6_30957, NM(454), SITE(38962))) ? listed({listed({Value(6.0), TX(2260), Value(1.0)})}) : Value(array()))); Value{t62227}; })); t62225.next();) { const Value t62226 = listOf(t62225.now()); Value i_30970 = element(t62226, 0.0); Value s22_30971 = element(t62226, 1.0); Value lit6_30972 = element(t62226, 2.0);
{
(void)({ const Value t62229 = ({ const Value t62228[] = {Value(13.0), Value(600.0)}; call(G.F_114, undefined, t62228, uint32_t(2)); }); set(x_30944, NM(48), t62229, SITE(38963)); t62229; });
(void)({ const double t62230 = 3.0; set(x_30944, NM(135), Value(t62230), SITE(38964)); t62230; });
(void)({ const Value t62231 = TX(70); set(x_30944, NM(129), t62231, SITE(38965)); t62231; });
(void)({ const Value t62232 = TX(2261); set(x_30944, NM(131), t62232, SITE(38966)); t62232; });
(void)({ const Value t62233 = x_30944; ({ const Value t62234[] = {s22_30971, Value((X_30945 - 7.0)), f3750(i_30970, Y_30946, s2_30950)}; invoke(t62233, NM(1666), SITE(38967), t62234, uint32_t(3)); }); });
(void)({ const Value t62235 = (equal(i_30970, Value(6.0)) ? get(G.C_113, NM(1067), SITE(38968)) : (truthy(lit6_30972) ? TX(2252) : get(G.C_113, NM(59), SITE(38969)))); set(x_30944, NM(49), t62235, SITE(38970)); t62235; });
(void)({ const Value t62236 = x_30944; ({ const Value t62237[] = {s22_30971, Value((X_30945 - 7.0)), f3750(i_30970, Y_30946, s2_30950)}; invoke(t62236, NM(53), SITE(38971), t62237, uint32_t(3)); }); });
}
}
(void)({ const Value t62238 = TX(35); set(x_30944, NM(52), t62238, SITE(38972)); t62238; });
(void)({ const Value t62239 = TX(2262); set(x_30944, NM(1665), t62239, SITE(38973)); t62239; });
}
}
return W6_30949;
}
// list 99617
Value w3774(const Call& c) { (void)c;   const Value w_31065 = c.fn->held_()[0];  Value a2_31078 = c[0]; Value b_31079 = c[1]; Value kind3_31080 = c[2]; 
return (truthy(({ const Value t62499 = kind3_31080; !truthy(t62499) ? t62499 : Value(!equal(kind3_31080, TX(159))); })) ? Value(array()) : ({ const Value t62497 = w_31065; ({ const Value t62498[] = {a2_31078, b_31079, TX(159)}; invoke(t62497, NM(83), SITE(39136), t62498, uint32_t(3)); }); }));
}
// fill 101798
Value f3834(double z0_31489, Value z1_31490, Value y_31491, double i_31492, Value D9_31455, Value high4_31439, Value S37_31438, Value A3_31440) { Globals& G = *now_; 
if (less(element(D9_31455, (i_31492 + 3.0)), Value(200.0), 0)) {
return undefined;
}
double a2_31493 = Jround(num(f3829(Value(z0_31489), A3_31440))); double b_31494 = Jround(num(f3829(z1_31490, A3_31440))); double row7_31495 = (num(({ const Value t63292[] = {Value(Jround(f3830(y_31491, A3_31440))), Value(0.0), Value((num(high4_31439) - 1.0))}; call(G.clamp_25, undefined, t63292, uint32_t(3)); })) * num(S37_31438));
{ double x_31496 = Jmax(0.0, a2_31493);
for (; ({ double t63294 = x_31496; (t63294 <= Jmin((num(S37_31438) - 1.0), b_31494)); }); (x_31496 = (x_31496 + 1.0))) {
{
double q2_31497 = ((row7_31495 + x_31496) * 4.0);
(void)({ const Value t63295 = element(D9_31455, i_31492); put(D9_31455, Value(q2_31497), t63295); t63295; });
(void)({ const Value t63296 = element(D9_31455, (i_31492 + 1.0)); put(D9_31455, Value((q2_31497 + 1.0)), t63296); t63296; });
(void)({ const Value t63297 = element(D9_31455, (i_31492 + 2.0)); put(D9_31455, Value((q2_31497 + 2.0)), t63297); t63297; });
(void)({ const double t63298 = 255.0; put(D9_31455, Value((q2_31497 + 3.0)), Value(t63298)); t63298; });
}
} }
return undefined;
}
// l 101833
Value f3842(double least_31530, Value y02_31521, Value y12_31522, Value z_31526, double d_31527, Value trim__31461, Value two6_31447, Value body__31460, Value D9_31455, Value A3_31440, Value high4_31439, Value S37_31438) { 
Value o2_31531 = Value(array());
{ Box* y_31532 = box(y02_31521);
for (bool t63323 = false;; t63323 = true) { if (t63323) { y_31532 = box(y_31532->v); (void)(y_31532->v = add(y_31532->v, Value(0.5)));
 } if (!less(y_31532->v, y12_31522, 0)) break;
(void)({ const Value t63324 = o2_31531; ({ const Value t63325[] = {({ Value t63328 = ({ const Value t63326 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t63327[] = {Value(function(w3843, "", 1, {z_31526, Value(d_31527), Value(reinterpret_cast<uint64_t>(y_31532), 0), A3_31440, high4_31439, S37_31438}, 2))}; invoke(t63326, NM(41), SITE(39561), t63327, uint32_t(1)); }); }); f3835(t63328, f3832(y_31532->v, trim__31461, two6_31447, body__31460), Value(least_31530), D9_31455); })}; invoke(t63324, NM(5), SITE(39562), t63325, uint32_t(1)); }); });
} }
return o2_31531;
}
// face4 102341
Value w3934(const Call& c) { Globals& G = *now_; (void)c;   const Value open10_31988 = c.fn->held_()[0]; const Value E2_31755 = c.fn->held_()[1]; const Value len_31766 = c.fn->held_()[2]; const Value side7_31754 = c.fn->held_()[3]; Box* trim_31757 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value bay4_31974 = c.fn->held_()[5]; const Value Hd_31783 = c.fn->held_()[6]; const double zH_31785 = num(c.fn->held_()[7]); const Value uH_31790 = c.fn->held_()[8]; const Value pz_31985 = c.fn->held_()[9]; const Value py2_31986 = c.fn->held_()[10]; const Value V3_31802 = c.fn->held_()[11]; const double tw_31770 = num(c.fn->held_()[12]); const double kE_31772 = num(c.fn->held_()[13]); const double S37_31760 = num(c.fn->held_()[14]); const double sideY_31769 = num(c.fn->held_()[15]); const double th_31771 = num(c.fn->held_()[16]); const double TT_31762 = num(c.fn->held_()[17]); const double kS_31768 = num(c.fn->held_()[18]);  Value a2_32054 = c[0]; Value b_32055 = c[1]; Value c__32056 = c[2]; Value d_32057 = c[3]; Value na_32058 = c[4]; Value nb_32059 = c[5]; Value nc_32060 = c[6]; Value nd_32061 = c[7]; Value sx_32062 = c[8]; 
Value N8_32063 = ({ const Value t64308[] = {listed({({ Value t64311 = ({ Value t64310 = ({ Value t64309 = element(na_32058, 0.0); add(t64309, element(nb_32059, 0.0)); }); add(t64310, element(nc_32060, 0.0)); }); add(t64311, element(nd_32061, 0.0)); }), ({ Value t64314 = ({ Value t64313 = ({ Value t64312 = element(na_32058, 1.0); add(t64312, element(nb_32059, 1.0)); }); add(t64313, element(nc_32060, 1.0)); }); add(t64314, element(nd_32061, 1.0)); }), ({ Value t64317 = ({ Value t64316 = ({ Value t64315 = element(na_32058, 2.0); add(t64315, element(nb_32059, 2.0)); }); add(t64316, element(nc_32060, 2.0)); }); add(t64317, element(nd_32061, 2.0)); })})}; call(G.norm_3156, undefined, t64308, uint32_t(1)); }); double s2_32064 = std::fabs(num(element(N8_32063, 0.0))); double back5_32065 = (-num(element(N8_32063, 2.0))); Value fore2_32066 = element(N8_32063, 2.0); double y_32067 = (num(({ Value t64320 = ({ Value t64319 = ({ Value t64318 = element(a2_32054, 1.0); add(t64318, element(b_32055, 1.0)); }); add(t64319, element(c__32056, 1.0)); }); add(t64320, element(d_32057, 1.0)); })) / 4.0); Value free4_32068 = ({ const Value t64323 = ({ const Value t64321 = lengthOf(open10_31988, SITE(40117)); !truthy(t64321) ? t64321 : Value((s2_32064 > 0.35)); }); !truthy(t64323) ? t64323 : f3932((num(({ Value t64322 = element(a2_32054, 2.0); add(t64322, element(c__32056, 2.0)); })) / 2.0), y_32067, open10_31988); });
double k_32069 = 0.0; Value f3_32070 = undefined; double mode_32071 = 0.0;
double zm_32072 = (num(({ Value t64324 = element(a2_32054, 2.0); add(t64324, element(c__32056, 2.0)); })) / 2.0); Value g_32073 = get(E2_31755, NM(1691), SITE(40118)); double turn4_32074 = (truthy(({ const Value t64338 = ({ const Value t64337 = ({ const Value t64336 = ({ const Value t64335 = ({ const Value t64334 = g_32073; !truthy(t64334) ? t64334 : Value(less(Value(zm_32072), element(({ const Value t64332 = get(g_32073, NM(6), SITE(40122)); ({ const Value t64333[] = {Value((-1.0))}; invoke(t64332, NM(6), SITE(40123), t64333, uint32_t(1)); }); }), 0.0), 0)); }); !truthy(t64335) ? t64335 : Value(less(Value(y_32067), element(get(g_32073, NM(33), SITE(40124)), 0.0), 1)); }); !truthy(t64336) ? t64336 : Value(less(Value(y_32067), element(get(g_32073, NM(33), SITE(40125)), 1.0), 0)); }); !truthy(t64337) ? t64337 : Value(less(element(N8_32063, 1.0), Value(0.92), 0)); }); !truthy(t64338) ? t64338 : Value(less(fore2_32066, Value(0.5), 0)); })) ? ((({ double t64331 = std::fabs(({ Value t64329 = ({ const Value t64325[] = {get(g_32073, NM(6), SITE(40119)), Value(({ Value t64326 = element(a2_32054, 2.0); Jmax(num(t64326), num(element(c__32056, 2.0))); }))}; call(G.line4_3155, undefined, t64325, uint32_t(2)); }); (num(t64329) - num(({ const Value t64327[] = {get(g_32073, NM(6), SITE(40120)), Value(({ Value t64328 = element(a2_32054, 2.0); Jmin(num(t64328), num(element(c__32056, 2.0))); }))}; call(G.line4_3155, undefined, t64327, uint32_t(2)); }))); })); (t64331 > (std::fabs(({ Value t64330 = element(a2_32054, 2.0); (num(t64330) - num(element(c__32056, 2.0))); })) * 0.85)); }) || less(Value(zm_32072), element(element(get(g_32073, NM(6), SITE(40121)), 0.0), 0.0), 0)) ? 1.0 : 2.0) : 0.0);
if (truthy(turn4_32074)) {
{
(void)(f3_32070 = ((turn4_32074 == 1.0) ? Value(function(w3935, "", 1, {Value(tw_31770), Value(kE_31772), Value(S37_31760), Value(sideY_31769), Value(th_31771), Value(TT_31762)}, 2)) : Value(function(w3936, "", 1, {Value(kS_31768), Value(S37_31760), Value(sideY_31769), Value(TT_31762)}, 2))));
(void)(mode_32071 = ((turn4_32074 == 1.0) ? 1.0 : 0.0));
}
} else {
if (truthy(({ const Value t64339 = free4_32068; !truthy(t64339) ? t64339 : Value((s2_32064 > Jmax(back5_32065, num(fore2_32066)))); }))) {
{
(void)(k_32069 = (({ Value t64340 = get(free4_32068, NM(0), SITE(40126)); less(t64340, Value((num(len_31766) / 2.0)), 0); }) ? 3.0 : 1.0));
(void)(f3_32070 = Value(function(w3937, "f3", 0, {}, 2)));
}
} else {
if ((((s2_32064 > Jmax(back5_32065, num(fore2_32066))) && (s2_32064 > 0.35)) && !f3930((num(({ Value t64341 = element(a2_32054, 2.0); add(t64341, element(c__32056, 2.0)); })) / 2.0), y_32067, pz_31985, py2_31986))) {
(void)(f3_32070 = Value(function(w3938, "f3", 1, {Value(kS_31768), Value(S37_31760), Value(sideY_31769), Value(TT_31762)}, 2)));
} else {
if (less(Value(back5_32065), (less(Value(y_32067), add(({ const Value t64343 = get(E2_31755, NM(625), SITE(40128)); truthy(t64343) ? t64343 : Value(90.0); }), Value(3.0)), 1) ? ({ const Value t64342 = get(E2_31755, NM(607), SITE(40127)); truthy(t64342) ? t64342 : Value(0.2); }) : Value(0.5)), 1)) {
{
(void)(f3_32070 = Value(function(w3939, "f3", 1, {Value(tw_31770), Value(kE_31772), Value(S37_31760), Value(sideY_31769), Value(th_31771), Value(TT_31762)}, 2)));
(void)(mode_32071 = 1.0);
}
} else {
if ((less(fore2_32066, Value((less(Value(y_32067), add(({ const Value t64344 = get(E2_31755, NM(625), SITE(40129)); truthy(t64344) ? t64344 : Value(90.0); }), Value(3.0)), 1) ? 0.16 : 0.5)), 1) && (less(fore2_32066, Value((num(element(N8_32063, 1.0)) * 0.9)), 1) || less(Value(y_32067), add(({ const Value t64345 = get(E2_31755, NM(625), SITE(40130)); truthy(t64345) ? t64345 : Value(90.0); }), Value(3.0)), 1)))) {
{
(void)(f3_32070 = Value(function(w3940, "f3", 1, {Value(tw_31770), Value(kE_31772), Value(S37_31760), Value(sideY_31769), Value(th_31771), Value(TT_31762)}, 2)));
(void)(mode_32071 = 2.0);
}
} else {
{
(void)(k_32069 = (truthy(({ const Value t64352 = ({ const Value t64350 = get(side7_31754, NM(240), SITE(40133)); !truthy(t64350) ? t64350 : Value((y_32067 < (num(({ const Value t64349 = get(E2_31755, NM(625), SITE(40134)); truthy(t64349) ? t64349 : Value(90.0); })) * 0.62))); }); truthy(t64352) ? t64352 : Value(less(Value(y_32067), ({ const Value t64351 = get(E2_31755, NM(230), SITE(40135)); truthy(t64351) ? t64351 : Value(0.0); }), 0)); })) ? 3.0 : (truthy(({ const Value t64348 = trim_31757->v; !truthy(t64348) ? t64348 : Value(less(Value(y_32067), ({ const Value t64347 = ({ const Value t64346 = get(E2_31755, NM(472), SITE(40131)); truthy(t64346) ? t64346 : get(E2_31755, NM(625), SITE(40132)); }); truthy(t64347) ? t64347 : Value(90.0); }), 1)); })) ? 2.0 : 1.0)));
(void)(f3_32070 = Value(function(w3941, "f3", 0, {}, 2)));
if (truthy(({ const Value t64358 = ({ const Value t64355 = bay4_31974; !truthy(t64355) ? t64355 : Value(({ double t64354 = (num(({ Value t64353 = element(a2_32054, 2.0); add(t64353, element(c__32056, 2.0)); })) / 2.0); (t64354 > (num(element(bay4_31974, 0.0)) - 2.0)); })); }); !truthy(t64358) ? t64358 : Value(({ double t64357 = (num(({ Value t64356 = element(a2_32054, 2.0); add(t64356, element(c__32056, 2.0)); })) / 2.0); less(Value(t64357), element(bay4_31974, 1.0), 0); })); }))) {
(void)(k_32069 = 4.0);
}
if (truthy(({ const Value t64363 = ({ const Value t64359 = Hd_31783; !truthy(t64359) ? t64359 : Value((k_32069 < 3.0)); }); !truthy(t64363) ? t64363 : Value((({ Value t64360 = element(a2_32054, 2.0); Value t64361 = element(b_32055, 2.0); Value t64362 = element(c__32056, 2.0); Jmin(Jmin(Jmin(num(t64360), num(t64361)), num(t64362)), num(element(d_32057, 2.0))); }) > (zH_31785 - 4.0))); }))) {
{
(void)(k_32069 = (truthy(({ const Value t64365 = trim_31757->v; !truthy(t64365) ? t64365 : Value(less(Value(y_32067), ({ const Value t64364 = get(E2_31755, NM(472), SITE(40136)); truthy(t64364) ? t64364 : Value(999.0); }), 1)); })) ? 2.0 : 1.0));
(void)(f3_32070 = uH_31790);
}
}
}
}
}
}
}
}
(void)({ sx_32062; undefined; });
Value T4_32075 = listed({listed({a2_32054, na_32058}), listed({b_32055, nb_32059}), listed({c__32056, nc_32060}), listed({a2_32054, na_32058}), listed({c__32056, nc_32060}), listed({d_32057, nd_32061})});
for (Walk t64366((less(sx_32062, Value(0.0), 1) ? T4_32075 : ({ const Value t64368 = T4_32075; invoke(t64368, NM(177), SITE(40137), nullptr, uint32_t(0)); }))); t64366.next();) { const Value t64367 = listOf(t64366.now()); Value p_32081 = element(t64367, 0.0); Value q2_32082 = element(t64367, 1.0);
(void)({ Value t64370 = ({ const Value t64369[] = {p_32081}; call(f3_32070, undefined, t64369, uint32_t(1)); }); double t64371 = k_32069; f3917(p_32081, t64370, Value(t64371), mode_32071, q2_32082, V3_31802, len_31766); });
}
return undefined;
}
// f3 102360
Value w3941(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 102782
Value w4030(const Call& c) { (void)c;     Value q2_32539 = c[0]; Value e_32540 = c[1]; 
return add(q2_32539, Value(num(element(e_32540, 1.0))));
}
// strip4 125861
Value f4135(Value r_33084, Value w_33085, double a0_33086, double a1_33087, Value fill_33088, double side7_33089, double inner2_33090, Value x_33054, Value P14_33062, Value B8_33057) { if (missing(side7_33089)) side7_33089 = 1.0; if (missing(inner2_33090)) inner2_33090 = 0.0; 
(void)({ const Value t66222 = x_33054; invoke(t66222, NM(132), SITE(41048), nullptr, uint32_t(0)); });
{ double a2_33091 = a0_33086;
for (; (a2_33091 <= (a1_33087 + 0.1)); (void)(a2_33091 = (a2_33091 + 4.0))) {
{
const Value t66224 = listOf(f4134(r_33084, a2_33091, B8_33057)); Value h4_33092 = element(t66224, 0.0); Value z_33093 = element(t66224, 1.0);
(void)({ const Value t66225 = x_33054; ({ Arr* t66226 = array(1); spread(t66226, ({ const Value t66227[] = {Value((side7_33089 * num(w_33085))), h4_33092, z_33093}; call(P14_33062, undefined, t66227, uint32_t(3)); })); const Value t66226r = invoke(t66225, NM(138), SITE(41049), t66226->a, uint32_t(t66226->n)); keep(t66226); t66226r; }); });
}
} }
{ double a2_33094 = a1_33087;
for (; (a2_33094 >= (a0_33086 - 0.1)); (void)(a2_33094 = (a2_33094 - 4.0))) {
{
const Value t66229 = listOf(f4134(r_33084, a2_33094, B8_33057)); Value h4_33095 = element(t66229, 0.0); Value z_33096 = element(t66229, 1.0);
(void)({ const Value t66230 = x_33054; ({ Arr* t66231 = array(1); spread(t66231, ({ const Value t66232[] = {Value(((side7_33089 * inner2_33090) - num((truthy(inner2_33090) ? Value(0.0) : w_33085)))), h4_33095, z_33096}; call(P14_33062, undefined, t66232, uint32_t(3)); })); const Value t66231r = invoke(t66230, NM(138), SITE(41050), t66231->a, uint32_t(t66231->n)); keep(t66231); t66231r; }); });
}
} }
(void)({ const Value t66233 = x_33054; invoke(t66233, NM(137), SITE(41051), nullptr, uint32_t(0)); });
(void)({ const Value t66234 = fill_33088; set(x_33054, NM(49), t66234, SITE(41052)); t66234; });
(void)({ const Value t66235 = x_33054; invoke(t66235, NM(134), SITE(41053), nullptr, uint32_t(0)); });
return undefined;
}
// function 130755
Value w4181(const Call& c) { (void)c;   const Value x_33444 = c.fn->held_()[0]; const Value P14_33459 = c.fn->held_()[1];  const Value t67140 = listOf(c[0]); Value X_33483 = element(t67140, 0.0); Value Y_33484 = element(t67140, 1.0); Value n3_33485 = c[1]; 
return ({ const Value t67141 = x_33444; const Value t67142 = element(t67141, (truthy(n3_33485) ? TX(87) : TX(88))); ({ Arr* t67143 = array(1); spread(t67143, ({ const Value t67144[] = {X_33483, Value((num(Y_33484) - 0.5))}; call(P14_33459, undefined, t67144, uint32_t(2)); })); const Value t67143r = call(t67142, t67141, t67143->a, uint32_t(t67143->n)); keep(t67143); t67143r; }); });
}
// putBack 139089
Value f4244(Value c2_33911, Value kept14_33912, Box* FAULTS2_33826, Box* OWNED2_33883, Box* bodily_33884) { 
Value o_33913 = get(c2_33911, NM(359), SITE(41959)); Value box10_33914 = get(c2_33911, NM(1800), SITE(41960)); Value whine_33915 = ({ const Value t67783 = get(c2_33911, NM(1801), SITE(41961)); ({ const Value t67784[] = {Value(function(w4245, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_33826), 0), o_33913, c2_33911}, 2))}; invoke(t67783, NM(4), SITE(41962), t67784, uint32_t(1)); }); });
for (Walk t67785(OWNED2_33883->v); t67785.next();) { Value f3_33918 = t67785.now();
if (({ Value t67786 = element(o_33913, f3_33918); !equal(t67786, ({ 0.0; undefined; })); })) {
(void)({ const Value t67787 = element(o_33913, f3_33918); put(c2_33911, f3_33918, t67787); t67787; });
} else {
(void)eraseAt(c2_33911, f3_33918);
}
}
(void)({ const Value t67794 = ({ Arr* t67788 = array(2); spread(t67788, ({ const Value t67789 = get(c2_33911, NM(1801), SITE(41963)); ({ const Value t67790[] = {bodily_33884->v}; invoke(t67789, NM(4), SITE(41964), t67790, uint32_t(1)); }); })); spread(t67788, (truthy(kept14_33912) ? ({ Arr* t67791 = array(2); spread(t67791, ({ const Value t67792 = get(o_33913, NM(1801), SITE(41965)); ({ const Value t67793[] = {Value(function(w4247, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_33826), 0)}, 2))}; invoke(t67792, NM(4), SITE(41966), t67793, uint32_t(1)); }); })); spread(t67791, whine_33915); Value{t67791}; }) : get(o_33913, NM(1801), SITE(41967)))); Value{t67788}; }); set(c2_33911, NM(1801), t67794, SITE(41968)); t67794; });
if (truthy(kept14_33912)) {
(void)({ const Value t67795 = box10_33914; set(c2_33911, NM(1800), t67795, SITE(41969)); t67795; });
}
(void)({ const Value t67796 = get(o_33913, NM(1802), SITE(41970)); set(c2_33911, NM(1802), t67796, SITE(41971)); t67796; });
(void)eraseName(get(c2_33911, NM(506), SITE(41972)), NM(1803));
if (truthy(get(get(o_33913, NM(506), SITE(41973)), NM(1803), SITE(41974)))) {
(void)({ Value t67798 = get(c2_33911, NM(506), SITE(41977)); ({ const Value t67797 = get(get(o_33913, NM(506), SITE(41975)), NM(1803), SITE(41976)); set(t67798, NM(1803), t67797, SITE(41978)); t67797; }); });
}
(void)eraseName(c2_33911, NM(359));
(void)eraseName(c2_33911, NM(422));
(void)eraseName(c2_33911, NM(6));
(void)({ const Value t67799 = null; set(c2_33911, NM(1804), t67799, SITE(41979)); t67799; });
return undefined;
}
// answer3 139366
Value f4262(Value s2_33961, Value q2_33962, Value yes_33963, Box* stamp3_33836, Box* note2_33829, Box* a2_33850, Box* own8_33837, Box* cash3_33831, Box* pay2_33830, Box* worth3_33863, Box* bodily_33884, Box* show3_33865, Box* money2_33856, Box* between6_33840, Box* known4_33834, Box* OWNED2_33883, Box* makeCar2_33851, Box* pick7_33841, Box* carName2_33846, Box* low9_33855, Box* FAULTS2_33826) { Globals& G = *now_; 
if (equal(get(q2_33962, NM(107), SITE(42144)), TX(2583))) {
{
if (truthy(yes_33963)) {
(void)f4295(s2_33961, get(q2_33962, NM(1065), SITE(42145)), MISSING);
} else {
(void)({ Value t67932 = ({ const Value t67930 = get(s2_33961, NM(1815), SITE(42148)); Value t67929 = get(t67930, NM(1828), SITE(42146)); if (!truthy(t67929)) { t67929 = Value(object()); set(t67930, NM(1828), t67929, SITE(42147)); } t67929; }); Value t67933 = get(q2_33962, NM(1065), SITE(42149)); ({ const Value t67931 = add(({ const Value t67928[] = {s2_33961}; call(stamp3_33836->v, undefined, t67928, uint32_t(1)); }), Value(7.0)); put(t67932, t67933, t67931); t67931; }); });
}
if (truthy(yes_33963)) {
(void)({ const Value t67934[] = {s2_33961, glue({TX(2584), ({ const Value t67935[] = {get(({ Value t67936 = G.KITS_161; element(t67936, get(q2_33962, NM(1065), SITE(42150))); }), NM(31), SITE(42151))}; call(a2_33850->v, undefined, t67935, uint32_t(1)); }), TX(2585), get(({ Value t67937 = G.KITS_161; element(t67937, get(q2_33962, NM(1065), SITE(42152))); }), NM(112), SITE(42153)), TX(2586)})}; call(note2_33829->v, undefined, t67934, uint32_t(2)); });
}
return undefined;
}
}
Value d_33964 = get(get(s2_33961, NM(1815), SITE(42154)), NM(1818), SITE(42155));
if (!truthy(d_33964)) {
return undefined;
}
Value D9_33965 = ({ Value t67938 = G.DOOMED_162; element(t67938, get(d_33964, NM(107), SITE(42156))); });
if (truthy(({ const bool t67939 = equal(get(q2_33962, NM(107), SITE(42157)), TX(2587)); !t67939 ? Value(t67939) : yes_33963; }))) {
{
(void)({ const Value t67940 = TX(2588); set(d_33964, NM(1459), t67940, SITE(42158)); t67940; });
(void)({ const Value t67941 = made(SHAPE(628), {TX(2589), get(d_33964, NM(107), SITE(42159)), TX(2590), get(D9_33965, NM(1830), SITE(42160)), listed({TX(2591), TX(2592)}), listed({TX(2593), TX(2594)})}); set(s2_33961, NM(735), t67941, SITE(42161)); t67941; });
return undefined;
}
}
if (truthy(({ const bool t67942 = equal(get(q2_33962, NM(107), SITE(42162)), TX(2589)); !t67942 ? Value(t67942) : yes_33963; }))) {
{
Value c2_33966 = ({ const Value t67943[] = {s2_33961, get(d_33964, NM(1), SITE(42163))}; call(own8_33837->v, undefined, t67943, uint32_t(2)); });
(void)({ const Value t67944[] = {s2_33961, get(D9_33965, NM(452), SITE(42164))}; call(cash3_33831->v, undefined, t67944, uint32_t(2)); });
(void)({ const Value t67945[] = {s2_33961, Value((-num(get(D9_33965, NM(452), SITE(42165))))), TX(2595)}; call(pay2_33830->v, undefined, t67945, uint32_t(3)); });
(void)f4314(c2_33966, bodily_33884, OWNED2_33883, FAULTS2_33826);
(void)({ const Value t67947 = ({ const Value t67946[] = {c2_33966}; call(worth3_33863->v, undefined, t67946, uint32_t(1)); }); set(c2_33966, NM(1091), t67947, SITE(42166)); t67947; });
(void)({ const Value t67948 = global(NM(2), SITE(42167)); ({ const Value t67949[] = {c2_33966, made(SHAPE(629), {get(D9_33965, NM(897), SITE(42168)), Value(100.0), Value(100.0), Value(Jmax(60.0, num(get(c2_33966, NM(1800), SITE(42169))))), Value(90.0), Value(9999.0), null, Value(0.0), Value(1.0), Value(array()), get(d_33964, NM(107), SITE(42170)), add(({ const Value t67950[] = {s2_33961}; call(stamp3_33836->v, undefined, t67950, uint32_t(1)); }), Value(1.0)), get(D9_33965, NM(508), SITE(42171))})}; invoke(t67948, NM(400), SITE(42172), t67949, uint32_t(2)); }); });
(void)({ const Value t67953 = ({ const Value t67951 = get(c2_33966, NM(1801), SITE(42173)); ({ const Value t67952[] = {bodily_33884->v}; invoke(t67951, NM(4), SITE(42174), t67952, uint32_t(1)); }); }); set(c2_33966, NM(1801), t67953, SITE(42175)); t67953; });
(void)eraseName(c2_33966, NM(150));
(void)eraseName(get(c2_33966, NM(506), SITE(42176)), NM(1803));
(void)({ const Value t67956 = ({ const Value t67954 = get(s2_33961, NM(1825), SITE(42177)); ({ const Value t67955[] = {Value(function(w4263, "", 1, {c2_33966}, 2))}; invoke(t67954, NM(4), SITE(42178), t67955, uint32_t(1)); }); }); set(s2_33961, NM(1825), t67956, SITE(42179)); t67956; });
(void)({ const Value t67957 = TX(643); set(d_33964, NM(1459), t67957, SITE(42180)); t67957; });
(void)({ const Value t67958[] = {s2_33961, TX(2596), get(D9_33965, NM(31), SITE(42181)), get(D9_33965, NM(18), SITE(42182)), listed({TX(1091), TX(2597), TX(2598)}), Value(6.0), Value(true)}; call(show3_33865->v, undefined, t67958, uint32_t(7)); });
(void)({ const Value t67959[] = {s2_33961, glue({TX(2599), ({ const Value t67960[] = {get(D9_33965, NM(452), SITE(42183))}; call(money2_33856->v, undefined, t67960, uint32_t(1)); }), TX(2600), get(D9_33965, NM(112), SITE(42184)), TX(2601)})}; call(note2_33829->v, undefined, t67959, uint32_t(2)); });
return undefined;
}
}
if (equal(get(q2_33962, NM(107), SITE(42185)), TX(2602))) {
{
(void)({ Value t67961 = get(d_33964, NM(107), SITE(42186)); f4259(s2_33961, t67961, get(d_33964, NM(1), SITE(42187)), own8_33837, makeCar2_33851, between6_33840, pick7_33841, worth3_33863, stamp3_33836, note2_33829, carName2_33846, low9_33855); });
return undefined;
}
}
(void)({ const Value t67962 = TX(2603); set(d_33964, NM(1459), t67962, SITE(42188)); t67962; });
(void)({ const Value t67966 = ({ Value t67965 = add(({ const Value t67963[] = {s2_33961}; call(stamp3_33836->v, undefined, t67963, uint32_t(1)); }), Value(3.0)); add(t67965, Value(std::floor(num(({ const Value t67964[] = {s2_33961, Value(0.0), Value(3.0)}; call(between6_33840->v, undefined, t67964, uint32_t(3)); }))))); }); set(d_33964, NM(6), t67966, SITE(42189)); t67966; });
(void)({ const Value t67967[] = {s2_33961, Value(0.5)}; call(known4_33834->v, undefined, t67967, uint32_t(2)); });
(void)({ const Value t67968[] = {s2_33961, glue({TX(2604), get(D9_33965, NM(112), SITE(42190)), TX(2605)}), TX(2606)}; call(note2_33829->v, undefined, t67968, uint32_t(3)); });
return undefined;
}
Value w4262(const Call& c) { (void)c; Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_33829 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* a2_33850 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_33837 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_33831 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_33830 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* worth3_33863 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* bodily_33884 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* show3_33865 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* money2_33856 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* between6_33840 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* known4_33834 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* OWNED2_33883 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* makeCar2_33851 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* pick7_33841 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carName2_33846 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* low9_33855 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f4262(c[0], c[1], c[2], stamp3_33836, note2_33829, a2_33850, own8_33837, cash3_33831, pay2_33830, worth3_33863, bodily_33884, show3_33865, money2_33856, between6_33840, known4_33834, OWNED2_33883, makeCar2_33851, pick7_33841, carName2_33846, low9_33855, FAULTS2_33826)); }
// function 139451
Value w4358(const Call& c) { (void)c;   Box* GEAR2_33827 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_34221 = c[0]; 
return ({ const Value t68697 = get(element(GEAR2_33827->v, k_34221), NM(18), SITE(42905)); invoke(t68697, NM(1872), SITE(42906), nullptr, uint32_t(0)); });
}
// function 142255
Value w4565(const Call& c) { (void)c;   const Value s2_34929 = c.fn->held_()[0];  Value k_34949 = c[0]; 
return f4466(s2_34929, k_34949);
}
// function 142267
Value w4582(const Call& c) { (void)c;     Value g_34975 = c[0]; 
return Value(equal(get(g_34975, NM(1829), SITE(45702)), TX(2671)));
}
// function 143699
Value w4674(const Call& c) { (void)c;     Value q2_35311 = c[0]; 
return Value((num(element(({ const Value t72385 = q2_35311; ({ const Value t72386[] = {TX(25)}; invoke(t72385, NM(45), SITE(46209), t72386, uint32_t(1)); }); }), 0.0)) / 100.0));
}
// function 144560
Value w4756(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35558 = c.fn->held_()[0];  Value p2_35634 = c[0]; 
(void)({ const Value t73036 = p2_35634; ({ const Value t73037[] = {Value((-0.03)), Value((-0.03)), Value(0.92), Value(0.68), TX(3698)}; invoke(t73036, NM(97), SITE(46601), t73037, uint32_t(5)); }); });
(void)({ const Value t73038 = p2_35634; ({ const Value t73039[] = {Value(0.0), Value(0.0), Value(0.86), Value(0.62), TX(3725)}; invoke(t73038, NM(97), SITE(46602), t73039, uint32_t(5)); }); });
(void)({ const Value t73040 = p2_35634; ({ const Value t73041[] = {Value(0.5), Value(0.3), Value(0.3), Value(0.16), TX(3726), Value(0.0)}; invoke(t73040, NM(586), SITE(46603), t73041, uint32_t(6)); }); });
Value C3_35635 = TX(3727); Value q3_35636 = ({ const Value t73044 = ({ Value t73043 = G.SAID_4455; element(t73043, ({ const Value t73042 = get(s2_35558, NM(2063), SITE(46604)); !t73042.none() ? t73042 : Value(0.0); })); }); ({ const Value t73045[] = {TX(470)}; invoke(t73044, NM(45), SITE(46605), t73045, uint32_t(1)); }); });
(void)({ const Value t73046 = p2_35634; ({ const Value t73047[] = {element(q3_35636, 0.0), Value(0.43), Value(0.45), Value(0.095), C3_35635}; invoke(t73046, NM(93), SITE(46606), t73047, uint32_t(5)); }); });
(void)({ const Value t73048 = p2_35634; ({ const Value t73049[] = {element(q3_35636, 1.0), Value(0.43), Value(0.33), Value(0.095), C3_35635}; invoke(t73048, NM(93), SITE(46607), t73049, uint32_t(5)); }); });
(void)({ const Value t73050 = p2_35634; ({ const Value t73051[] = {listed({listed({Value(0.14), Value(0.29)}), listed({Value(0.72), Value(0.28)})}), TX(3728), Value(0.008)}; invoke(t73050, NM(156), SITE(46608), t73051, uint32_t(3)); }); });
(void)({ const Value t73052 = p2_35634; ({ const Value t73053[] = {TX(3729), Value(0.2), Value(0.17), Value(0.06), TX(3730)}; invoke(t73052, NM(93), SITE(46609), t73053, uint32_t(5)); }); });
(void)({ const Value t73054 = p2_35634; ({ const Value t73055[] = {TX(3731), Value(0.2), Value(0.1), Value(0.06), TX(3730)}; invoke(t73054, NM(93), SITE(46610), t73055, uint32_t(5)); }); });
(void)({ const Value t73056 = p2_35634; ({ const Value t73057[] = {TX(3732), Value(0.2), Value(0.03), Value(0.06), TX(3730)}; invoke(t73056, NM(93), SITE(46611), t73057, uint32_t(5)); }); });
{ double n3_35637 = 0.0;
for (; ({ double t73060 = n3_35637; less(Value(t73060), ({ const Value t73059 = get(s2_35558, NM(2064), SITE(46612)); truthy(t73059) ? t73059 : Value(1.0); }), 0); }); (n3_35637 = (n3_35637 + 1.0))) {
{
double a2_35638 = ({ double t73061 = (0.46 + (n3_35637 * 0.035)); (t73061 + (double(i32((n3_35637 / 5.0)) | i32(0.0)) * 0.03)); });
if ((Jmod(n3_35637, 5.0) == 4.0)) {
(void)({ const Value t73062 = p2_35634; ({ const Value t73063[] = {listed({listed({Value((a2_35638 - 0.13)), Value(0.07)}), listed({Value((a2_35638 - 0.02)), Value(0.15)})}), C3_35635, Value(0.008)}; invoke(t73062, NM(156), SITE(46613), t73063, uint32_t(3)); }); });
} else {
(void)({ const Value t73064 = p2_35634; ({ const Value t73065[] = {listed({listed({Value(a2_35638), Value(0.06)}), listed({Value((a2_35638 + 0.004)), Value(0.16)})}), C3_35635, Value(0.008)}; invoke(t73064, NM(156), SITE(46614), t73065, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t73066 = p2_35634; ({ const Value t73067[] = {Value(0.06), Value((-0.05)), Value(0.09), Value(0.018), TX(3733)}; invoke(t73066, NM(97), SITE(46615), t73067, uint32_t(5)); }); });
(void)({ const Value t73068 = p2_35634; ({ const Value t73069[] = {Value(0.6), Value((-0.052)), Value(0.13), Value(0.03), TX(3734)}; invoke(t73068, NM(97), SITE(46616), t73069, uint32_t(5)); }); });
return undefined;
}
// function 145453
Value w4831(const Call& c) { (void)c;   const Value d_35844 = c.fn->held_()[0]; const Value dim6_35845 = c.fn->held_()[1];  Value p2_35903 = c[0]; 
(void)({ const Value t73757 = p2_35903; ({ const Value t73758[] = {Value(0.06), Value(0.0), Value(0.06), Value(0.28), TX(197)}; invoke(t73757, NM(97), SITE(46996), t73758, uint32_t(5)); }); });
(void)({ const Value t73759 = p2_35903; ({ const Value t73760[] = {Value(0.02), Value(0.02), Value(0.14), Value(0.2), (less(d_35844, Value(0.4), 0) ? TX(3829) : ({ const Value t73761[] = {TX(3830)}; call(dim6_35845, undefined, t73761, uint32_t(1)); })), Value(1.0), Value(0.02)}; invoke(t73759, NM(97), SITE(46997), t73760, uint32_t(7)); }); });
if (less(d_35844, Value(0.4), 0)) {
(void)({ const Value t73762 = p2_35903; ({ const Value t73763[] = {Value(0.09), Value(0.1), Value(1.5), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.38)}; invoke(t73762, NM(280), SITE(46998), t73763, uint32_t(5)); }); });
}
return undefined;
}
// function 146114
Value w4862(const Call& c) { (void)c;     Value p3_36028 = c[0]; 
return Value(0.0);
}
// x 147588
double f5001(Value t_36390) { Globals& G = *now_; 
return ((-9.0) * ({ double t75285 = (1.0 - (num(({ const Value t75283[] = {Value(Jmin(1.0, (num(t_36390) / 4.0)))}; call(G.ease16_4561, undefined, t75283, uint32_t(1)); })) * 0.2)); (t75285 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t75284[] = {Value((num(t_36390) / 4.0))}; call(G.clamp37_4560, undefined, t75284, uint32_t(1)); }))), 2.0)))); }));
}
// function 147817
Value w5087(const Call& c) { (void)c;   const bool second2_36625 = truthy(c.fn->held_()[0]); const Value lx2_36629 = c.fn->held_()[1]; const Value t_36624 = c.fn->held_()[2]; const Value up6_36630 = c.fn->held_()[3]; const double s2_36626 = num(c.fn->held_()[4]); const Value P14_36614 = c.fn->held_()[5]; const Value wheels2_36628 = c.fn->held_()[6];  Value p_36640 = c[0]; 
if (second2_36625) {
(void)({ const Value t75671 = p_36640; ({ const Value t75672[] = {lx2_36629, Value(0.0), Value(function(w5088, "", 1, {t_36624, up6_36630, Value(s2_36626)}, 2))}; invoke(t75671, NM(404), SITE(48084), t75672, uint32_t(3)); }); });
}
(void)({ const Value t75673 = p_36640; ({ const Value t75674[] = {Value((num(get(P14_36614, NM(99), SITE(48085))) - 2.0)), Value(0.1), Value(function(w5089, "", 1, {}, 2))}; invoke(t75673, NM(404), SITE(48086), t75674, uint32_t(3)); }); });
for (Walk t75675(wheels2_36628); t75675.next();) { const Value t75676 = listOf(t75675.now()); Value x_36643 = element(t75676, 0.0); Value n3_36644 = element(t75676, 1.0);
(void)({ const Value t75677 = p_36640; ({ const Value t75678[] = {x_36643, Value(0.28), Value(function(w5090, "", 1, {}, 2)), Value(((-num(x_36643)) / 0.28))}; invoke(t75677, NM(404), SITE(48087), t75678, uint32_t(4)); }); });
}
{ Value a2_36646 = get(P14_36614, NM(37), SITE(48088));
for (; ({ Value t75680 = a2_36646; less(t75680, get(P14_36614, NM(264), SITE(48089)), 0); }); (void)(a2_36646 = add(a2_36646, Value(0.11)))) {
(void)({ const Value t75681 = p_36640; ({ const Value t75682[] = {listed({listed({a2_36646, Value((-0.06))}), listed({({ Value t75683 = a2_36646; add(t75683, Value((0.03 * std::sin((num(a2_36646) * 40.0))))); }), Value((0.1 + (0.08 * std::fabs(std::sin((num(a2_36646) * 17.0))))))})}), TX(4150), Value(0.014)}; invoke(t75681, NM(156), SITE(48090), t75682, uint32_t(3)); }); });
} }
return undefined;
}
// function 147851
Value w5096(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36662 = c[0]; 
(void)({ const Value t75725 = p2_36662; ({ const Value t75726[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.0), G.TAU71_4562, TX(3561), Value(0.007)}; invoke(t75725, NM(146), SITE(48111), t75726, uint32_t(7)); }); });
(void)({ const Value t75727 = p2_36662; ({ const Value t75728[] = {listed({listed({Value(0.01), Value((-0.02))}), listed({Value(0.03), Value((-0.08))})}), TX(2428), Value(0.012)}; invoke(t75727, NM(156), SITE(48112), t75728, uint32_t(3)); }); });
return undefined;
}
// function 148246
Value w5169(const Call& c) { (void)c;   const Value G14_36968 = c.fn->held_()[0];  Value p3_36982 = c[0]; 
return ({ Value t76349 = get(G14_36968, NM(78), SITE(48489)); f4139(p3_36982, t76349, made(SHAPE(745), {Value(0.0)})); });
}
// function 148259
Value w5174(const Call& c) { Globals& G = *now_; (void)c;   const double arm3_36994 = num(c.fn->held_()[0]); const double L2_36995 = num(c.fn->held_()[1]); const double pump_36989 = num(c.fn->held_()[2]); const Value i_36998 = c.fn->held_()[3]; const Value y_36987 = c.fn->held_()[4]; const Value s2_36999 = c.fn->held_()[5]; const Value G14_36986 = c.fn->held_()[6];  Value p2_37000 = c[0]; 
Value e_37001 = ({ const Value t76364[] = {p2_37000, made(SHAPE(885), {Value(arm3_36994), Value(L2_36995), Value(pump_36989)})}; call(G.hoist_3734, undefined, t76364, uint32_t(2)); });
if (!equal(i_36998, ({ 0.0; undefined; }))) {
{
(void)({ const Value t76365[] = {p2_37000, e_37001, listed({element(e_37001, 0.0), add(add(y_36987, ({ const Value t76366 = get(s2_36999, NM(176), SITE(48498)); !t76366.none() ? t76366 : get(G14_36986, NM(176), SITE(48499)); })), Value(0.12))})}; call(G.chain_3735, undefined, t76365, uint32_t(3)); });
const Value t76368 = listOf(({ const Value t76367[] = {i_36998}; call(G.engineSize_3728, undefined, t76367, uint32_t(1)); })); Value W6_37002 = element(t76368, 0.0);
(void)({ const Value t76369[] = {p2_37000, listed({element(e_37001, 0.0), add(add(y_36987, ({ const Value t76370 = get(s2_36999, NM(176), SITE(48500)); !t76370.none() ? t76370 : get(G14_36986, NM(176), SITE(48501)); })), Value(0.12))}), listed({Value(({ Value t76371 = element(e_37001, 0.0); (num(t76371) - (num(W6_37002) * 0.28)); })), Value((num(add(y_36987, ({ const Value t76372 = get(s2_36999, NM(176), SITE(48502)); !t76372.none() ? t76372 : get(G14_36986, NM(176), SITE(48503)); }))) - 0.02))})}; call(G.chain_3735, undefined, t76369, uint32_t(3)); });
(void)({ const Value t76373[] = {p2_37000, listed({element(e_37001, 0.0), add(add(y_36987, ({ const Value t76374 = get(s2_36999, NM(176), SITE(48504)); !t76374.none() ? t76374 : get(G14_36986, NM(176), SITE(48505)); })), Value(0.12))}), listed({({ Value t76375 = element(e_37001, 0.0); add(t76375, Value((num(W6_37002) * 0.28))); }), Value((num(add(y_36987, ({ const Value t76376 = get(s2_36999, NM(176), SITE(48506)); !t76376.none() ? t76376 : get(G14_36986, NM(176), SITE(48507)); }))) - 0.02))})}; call(G.chain_3735, undefined, t76373, uint32_t(3)); });
}
}
return undefined;
}
// make5 148498
Value f5232(Value id_37216, Value c2_37217) { Globals& G = *now_; 
Value G14_37218 = get(c2_37217, NM(398), SITE(48706)); Value own8_37219 = ({ Value t76721; t76721 = ({ const Value t76723 = ({ Value t76722 = G.OWN9_4603; element(t76722, get(c2_37217, NM(392), SITE(48707))); }); if (t76723.none()) goto L76720; const Value t76724 = get(t76723, NM(1868), SITE(48708)); if (t76724.none()) goto L76720; ({ const Value t76725[] = {id_37216, c2_37217, G.ACTS_4639}; call(t76724, t76723, t76725, uint32_t(3)); }); }); L76720: t76721; });
if (truthy(own8_37219)) {
return own8_37219;
}
if (truthy(get(G14_37218, NM(1140), SITE(48709)))) {
{
if (truthy(({ const Value t76726 = listed({TX(1091), TX(2547), TX(2548), TX(3640), TX(2546)}); ({ const Value t76727[] = {id_37216}; invoke(t76726, NM(241), SITE(48710), t76727, uint32_t(1)); }); }))) {
return f5164(c2_37217, id_37216);
}
if (truthy(({ const Value t76728 = listed({TX(4227), TX(2249), TX(2232), TX(3641), TX(4232)}); ({ const Value t76729[] = {id_37216}; invoke(t76728, NM(241), SITE(48711), t76729, uint32_t(1)); }); }))) {
return ({ Obj* t76730 = object(2); copyInto(t76730, f5164(c2_37217, TX(3640))); t76730->put(NM(205), listed({listed({Value(1.0), get(c2_37217, NM(877), SITE(48712)), ({ const Value t76731 = element(made(SHAPE(902), {TX(2232), TX(2249), TX(3641), TX(4227)}), id_37216); truthy(t76731) ? t76731 : TX(4227); })})})); Value{t76730}; });
}
if (equal(id_37216, TX(2562))) {
{
Value a2_37220 = f5164(c2_37217, TX(1091));
return ({ Obj* t76732 = object(9); copyInto(t76732, a2_37220); t76732->put(NM(1), TX(2562)); t76732->put(NM(349), Value(1.0)); t76732->put(NM(11), Value(8.6)); t76732->put(NM(1657), listed({Value(0.0), Value(8.6)})); t76732->put(NM(205), listed({listed({Value(0.8), get(c2_37217, NM(877), SITE(48713)), TX(2562)}), listed({Value(6.6), get(c2_37217, NM(877), SITE(48714)), TX(3794)})})); t76732->put(NM(900), listed({Value(5.6), Value(6.2)})); t76732->put(NM(2049), ({ Arr* t76733 = array(1); spread(t76733, ({ const Value t76736 = ({ const Value t76734 = get(a2_37220, NM(2049), SITE(48715)); ({ const Value t76735[] = {Value(function(w5233, "", 1, {}, 2))}; invoke(t76734, NM(4), SITE(48716), t76735, uint32_t(1)); }); }); ({ const Value t76737[] = {Value(function(w5234, "", 1, {}, 2))}; invoke(t76736, NM(41), SITE(48717), t76737, uint32_t(1)); }); })); Value{t76733}; })); t76732->put(NM(6), Value(function(w5235, "at", 1, {a2_37220, c2_37217}, 2))); Value{t76732}; });
}
}
}
}
return ({ const Value t76739 = ({ const Value t76738 = element(G.ACTS_4639, id_37216); truthy(t76738) ? t76738 : get(G.ACTS_4639, NM(2055), SITE(48718)); }); ({ const Value t76740[] = {c2_37217}; call(t76739, undefined, t76740, uint32_t(1)); }); });
}
// at 148506
Value w5235(const Call& c) { (void)c;   const Value a2_37220 = c.fn->held_()[0]; const Value c2_37217 = c.fn->held_()[1];  Value t_37223 = c[0]; 
return (less(t_37223, Value(4.0), 0) ? ({ const Value t76744 = a2_37220; ({ const Value t76745[] = {t_37223}; invoke(t76744, NM(6), SITE(48720), t76745, uint32_t(1)); }); }) : (less(t_37223, Value(5.4), 0) ? ({ const Value t76746 = a2_37220; ({ const Value t76747[] = {Value(Jmax(0.0, (0.85 * (1.0 - ((num(t_37223) - 4.0) / 1.4)))))}; invoke(t76746, NM(6), SITE(48721), t76747, uint32_t(1)); }); }) : made(SHAPE(899), {made(SHAPE(900), {Value((less(t_37223, Value(5.6), 1) ? (0.008 * std::sin((num(t_37223) * 66.0))) : 0.0)), Value(less(t_37223, Value(6.2), 1))}), listed({({ Value t76748 = get(c2_37217, NM(877), SITE(48722)); Value t76749 = listed({listed({Value(5.4), add(element(get(a2_37220, NM(288), SITE(48723)), 0.0), Value(0.3)), TX(643)}), listed({Value(6.8), add(element(get(a2_37220, NM(288), SITE(48724)), 0.0), Value(0.3)), TX(797)})}); f4697(t_37223, t76748, t76749, made(SHAPE(171), {Value((-1.0))})); })}), (less(t_37223, Value(6.0), 1) ? made(SHAPE(687), {Value((num(t_37223) - 6.0))}) : null)})));
}
// weeks3 149199
Value f5240(Value room7_37239, Value q2_37240) { Globals& G = *now_; 
Value w_37241 = ({ const Value t76767 = get(q2_37240, NM(1789), SITE(48733)); truthy(t76767) ? t76767 : Value(1.0); }); Value s2_37242 = ({ const Value t76768 = get(q2_37240, NM(1311), SITE(48734)); truthy(t76768) ? t76768 : w_37241; }); Value L2_37243 = ({ const Value t76769[] = {Value(((num(w_37241) - 1.0) / 19.0))}; call(G.clamp40_4645, undefined, t76769, uint32_t(1)); });
if (truthy(element(G.OWN9_4603, room7_37239))) {
return ({ const Value t76775 = ({ Value t76771; t76771 = ({ const Value t76772 = element(G.OWN9_4603, room7_37239); const Value t76773 = get(t76772, NM(1853), SITE(48735)); if (t76773.none()) goto L76770; ({ const Value t76774[] = {q2_37240, s2_37242, L2_37243}; call(t76773, t76772, t76774, uint32_t(3)); }); }); L76770: t76771; }); truthy(t76775) ? t76775 : Value(object()); });
}
if (equal(room7_37239, TX(2705))) {
return made(SHAPE(904), {Value(Jmod((std::floor((((num(w_37241) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_37242), 9.0)), ({ Value t76776 = listed({TX(3545), TX(4249), TX(4250), TX(4251), TX(4252)}); element(t76776, Jmod(num(s2_37242), 5.0)); }), Value((((3.0 - Jmod(num(s2_37242), 4.0)) < 0.0) ? 0.0 : (3.0 - Jmod(num(s2_37242), 4.0)))), listed({Value(13.0), Value(1.0), ({ const Value t76777[] = {Value((num(s2_37242) / 14.0))}; call(G.clamp40_4645, undefined, t76777, uint32_t(1)); })}), ((Jmod(num(s2_37242), 6.0) == 5.0) ? Value(false) : ((Jmod(num(s2_37242), 6.0) == 3.0) ? TX(2563) : Value(true))), Value((Jmod(num(s2_37242), 6.0) == 4.0)), Value((Jmod(num(s2_37242), 4.0) == 3.0)), ((Jmod(num(s2_37242), 40.0) < 4.0) ? Value(object()) : ((Jmod(num(s2_37242), 40.0) < 6.0) ? made(SHAPE(905), {Value(0.0), Value(1.0)}) : made(SHAPE(906), {Value(0.0), Value(1.0)}))), ((Jmod(num(s2_37242), 20.0) == 19.0) ? TX(3526) : TX(4253))});
}
return made(SHAPE(907), {Value((7.0 + std::floor((num(s2_37242) * 1.6)))), ({ const Value t76778[] = {add(Value(0.05), L2_37243)}; call(G.clamp40_4645, undefined, t76778, uint32_t(1)); }), ({ const Value t76779[] = {Value((0.15 + (num(L2_37243) * 0.85)))}; call(G.clamp40_4645, undefined, t76779, uint32_t(1)); })});
}
// function 151045
Value w5292(const Call& c) { (void)c;   const Value n3_37517 = c.fn->held_()[0];  Value l2_37523 = c[0]; 
return Value(!truthy(({ const Value t77322 = get(n3_37517, NM(1654), SITE(49162)); ({ const Value t77323[] = {Value(function(w5293, "", 1, {l2_37523}, 2))}; invoke(t77322, NM(8), SITE(49163), t77323, uint32_t(1)); }); })));
}
// function 156155
Value w5370(const Call& c) { Globals& G = *now_; (void)c;     Value v_37808 = c[0]; Value n3_37809 = c[1]; 
return ({ const Value t77854 = G.host3_4947; ({ const Value t77855[] = {TX(2552), made(SHAPE(946), {add(Value(40.0), n3_37809), v_37808})}; invoke(t77854, NM(2174), SITE(49639), t77855, uint32_t(2)); }); });
}
// chip 1346
Value w5590(const Call& c) { Globals& G = *now_; (void)c;      
Value now3_38692 = ({ const Value t80851 = global(NM(997), SITE(52632)); invoke(t80851, NM(907), SITE(52633), nullptr, uint32_t(0)); });
if (truthy(({ Value t80853; t80853 = ({ const Value t80854 = get(G.CHIP_125, NM(247), SITE(52634)); if (t80854.none()) goto L80852; invoke(t80854, NM(1091), SITE(52635), nullptr, uint32_t(0)); }); L80852: t80853; }))) {
{
(void)({ Value t80856; t80856 = ({ const Value t80857 = get(get(G.CHIP_125, NM(247), SITE(52636)), NM(2052), SITE(52637)); if (t80857.none()) goto L80855; ({ const Value t80858[] = {Value(false)}; invoke(t80857, NM(2274), SITE(52638), t80858, uint32_t(1)); }); }); L80855: t80856; });
(void)({ Value t80860 = G.CHIP_125; ({ const Value t80859 = ({ 0.0; undefined; }); set(t80860, NM(247), t80859, SITE(52639)); t80859; }); });
(void)({ Value t80862 = G.CHIP_125; ({ const Value t80861 = (((num(now3_38692) - num(get(G.CHIP_125, NM(1209), SITE(52641)))) > 60000.0) ? Value(1.0) : add(get(G.CHIP_125, NM(1792), SITE(52640)), Value(1.0))); set(t80862, NM(1792), t80861, SITE(52642)); t80861; }); });
(void)({ Value t80864 = G.CHIP_125; ({ const Value t80863 = add(now3_38692, Value((700.0 * Jpow(num(get(G.CHIP_125, NM(1792), SITE(52643))), 2.0)))); set(t80864, NM(6), t80863, SITE(52644)); t80863; }); });
}
}
if (((!truthy(get(G.CHIP_125, NM(171), SITE(52645))) || less(get(G.CHIP_125, NM(1792), SITE(52646)), Value(6.0), 1)) || less(now3_38692, get(G.CHIP_125, NM(6), SITE(52647)), 0))) {
return null;
}
if (({ Value t80865 = get(G.CHIP_125, NM(247), SITE(52648)); equal(t80865, ({ 0.0; undefined; })); })) {
{
(void)call(G.watch_4, undefined, nullptr, uint32_t(0));
(void)({ const Value t80866 = now3_38692; set(G.CHIP_125, NM(1209), t80866, SITE(52649)); t80866; });
(void)({ Value t80872 = G.CHIP_125; ({ const Value t80871 = ({ const Value t80867 = G.Flat_3; ({ const Value t80868[] = {({ const Value t80869 = global(NM(30), SITE(52650)); ({ const Value t80870[] = {TX(303)}; invoke(t80869, NM(591), SITE(52651), t80870, uint32_t(1)); }); })}; invoke(t80867, NM(998), SITE(52652), t80868, uint32_t(1)); }); }); set(t80872, NM(247), t80871, SITE(52653)); t80871; }); });
if (truthy(get(G.CHIP_125, NM(247), SITE(52654)))) {
{
(void)({ const Value t80873[] = {get(G.CHIP_125, NM(247), SITE(52655))}; call(G.passOn_127, undefined, t80873, uint32_t(1)); });
(void)({ const double t80874 = 0.0; set(G.CHIP_125, NM(1192), Value(t80874), SITE(52656)); t80874; });
}
} else {
if ((({ const Value t80875 = G.CHIP_125; const Value t80877 = get(t80875, NM(1192), SITE(52657)); const double t80878 = (num(t80877) + 1.0); set(t80875, NM(1192), Value(t80878), SITE(52658)); t80878; }) < 5.0)) {
{
(void)({ Value t80880 = G.CHIP_125; ({ const Value t80879 = ({ 0.0; undefined; }); set(t80880, NM(247), t80879, SITE(52659)); t80879; }); });
(void)({ Value t80882 = G.CHIP_125; ({ const Value t80881 = add(now3_38692, Value((1000.0 * Jpow(num(get(G.CHIP_125, NM(1192), SITE(52660))), 2.0)))); set(t80882, NM(6), t80881, SITE(52661)); t80881; }); });
(void)({ const Value t80883 = global(NM(2151), SITE(52662)); ({ const Value t80884[] = {add(TX(4651), get(G.CHIP_125, NM(1192), SITE(52663)))}; invoke(t80883, NM(58), SITE(52664), t80884, uint32_t(1)); }); });
return null;
}
}
}
}
}
return get(G.CHIP_125, NM(247), SITE(52665));
}
// live 2150
Value w5708(const Call& c) { (void)c;   const Value clamp50_39112 = c.fn->held_()[0]; const Value press3_39117 = c.fn->held_()[1]; const Value U2_39121 = c.fn->held_()[2]; const Value oilT2_39114 = c.fn->held_()[3]; const Value oilP2_39113 = c.fn->held_()[4]; const Value water5_39115 = c.fn->held_()[5];  Value p_39218 = c[0]; Value S37_39219 = c[1]; Value D9_39220 = c[2]; Value v_39221 = c[3]; 
Value t_39222 = get(v_39221, NM(93), SITE(53583)); Value B8_39223 = ({ const Value t81932[] = {({ const Value t81933[] = {t_39222, D9_39220}; call(press3_39117, undefined, t81933, uint32_t(2)); })}; call(clamp50_39112, undefined, t81932, uint32_t(1)); }); Value rows2_39224 = listed({listed({TX(4765), ({ const Value t81937 = ({ const Value t81934 = U2_39121; ({ const Value t81935[] = {TX(4661), Value(Jmax(0.0, num(({ const Value t81936 = get(t_39222, NM(1803), SITE(53584)); truthy(t81936) ? t81936 : Value(0.0); }))))}; invoke(t81934, NM(266), SITE(53585), t81935, uint32_t(2)); }); }); ({ const Value t81938[] = {({ const Value t81939 = U2_39121; ({ const Value t81940[] = {TX(4661), Value(2.0)}; invoke(t81939, NM(2379), SITE(53586), t81940, uint32_t(2)); }); })}; invoke(t81937, NM(145), SITE(53587), t81938, uint32_t(1)); }); }), B8_39223, TX(4818)}), listed({TX(3546), Value(toStr(Value(Jround(num(({ const Value t81941 = U2_39121; ({ const Value t81942[] = {TX(4561), get(t_39222, NM(2179), SITE(53588))}; invoke(t81941, NM(266), SITE(53589), t81942, uint32_t(2)); }); })))))), ({ const Value t81943[] = {t_39222}; call(oilT2_39114, undefined, t81943, uint32_t(1)); }), TX(4819)}), listed({TX(4820), ({ const Value t81947 = ({ const Value t81944 = U2_39121; ({ const Value t81945[] = {TX(4661), ({ const Value t81946 = get(t_39222, NM(2419), SITE(53590)); truthy(t81946) ? t81946 : Value(0.0); })}; invoke(t81944, NM(266), SITE(53591), t81945, uint32_t(2)); }); }); ({ const Value t81948[] = {({ const Value t81949 = U2_39121; ({ const Value t81950[] = {TX(4661), Value(1.0)}; invoke(t81949, NM(2379), SITE(53592), t81950, uint32_t(2)); }); })}; invoke(t81947, NM(145), SITE(53593), t81948, uint32_t(1)); }); }), ({ const Value t81951[] = {t_39222}; call(oilP2_39113, undefined, t81951, uint32_t(1)); }), TX(4819)}), listed({TX(4755), Value(toStr(Value(Jround(num(({ const Value t81952 = U2_39121; ({ const Value t81953[] = {TX(4561), get(t_39222, NM(2437), SITE(53594))}; invoke(t81952, NM(266), SITE(53595), t81953, uint32_t(2)); }); })))))), ({ const Value t81954[] = {t_39222}; call(water5_39115, undefined, t81954, uint32_t(1)); }), TX(4819)}), listed({TX(3825), Value(toStr(Value(Jround((100.0 * num(({ const Value t81955 = get(t_39222, NM(517), SITE(53596)); truthy(t81955) ? t81955 : Value(0.0); }))))))), ({ const Value t81956 = get(t_39222, NM(517), SITE(53597)); truthy(t81956) ? t81956 : Value(0.0); }), TX(4821)})});
if (truthy(get(v_39221, NM(171), SITE(53598)))) {
(void)({ const Value t81957 = rows2_39224; ({ const Value t81958[] = {Value(function(w5709, "", 2, {p_39218, clamp50_39112}, 2))}; invoke(t81957, NM(12), SITE(53599), t81958, uint32_t(1)); }); });
}
(void)({ const Value t81959 = p_39218; ({ const Value t81960[] = {get(v_39221, NM(57), SITE(53600)), Value((-75.0)), Value(61.0), Value(19.0), ({ const Value t81961 = v_39221; ({ const Value t81962[] = {TX(4822), TX(4823)}; invoke(t81961, NM(196), SITE(53601), t81962, uint32_t(2)); }); }), TX(4824), made(SHAPE(1024), {Value(18.0)})}; invoke(t81959, NM(2438), SITE(53602), t81960, uint32_t(7)); }); });
(void)({ const Value t81963 = p_39218; ({ const Value t81964[] = {get(v_39221, NM(867), SITE(53603)), Value((-43.0)), Value(58.0), Value(15.0), TX(4822), TX(4824), made(SHAPE(1025), {Value(3.0), Value(34.0)})}; invoke(t81963, NM(2438), SITE(53604), t81964, uint32_t(7)); }); });
(void)({ const Value t81965 = p_39218; ({ const Value t81966[] = {get(v_39221, NM(2439), SITE(53605)), Value((-43.0)), Value(71.4), Value(6.6), TX(4825), made(SHAPE(1026), {Value(1.0), Value(34.0)})}; invoke(t81965, NM(60), SITE(53606), t81966, uint32_t(6)); }); });
(void)({ const Value t81967 = p_39218; ({ const Value t81968[] = {Value((-56.0)), Value(0.0), ({ const Value t81969 = p_39218; ({ const Value t81970[] = {S37_39219, get(v_39221, NM(28), SITE(53607))}; invoke(t81969, NM(1353), SITE(53608), t81970, uint32_t(2)); }); }), TX(4826), Value(84.0), Value(4.6), TX(4827), Value(0.0)}; invoke(t81967, NM(522), SITE(53609), t81968, uint32_t(8)); }); });
(void)({ const Value t81971 = p_39218; ({ const Value t81972[] = {Value((-56.0)), Value(0.0), Value(18.0), TX(4828)}; invoke(t81971, NM(207), SITE(53610), t81972, uint32_t(4)); }); });
(void)({ const Value t81973 = p_39218; ({ const Value t81974[] = {Value((-56.0)), Value(0.0), Value(18.0), Value(1.2), TX(4829)}; invoke(t81973, NM(306), SITE(53611), t81974, uint32_t(5)); }); });
return undefined;
}
// tape2 3442
Value f5808(Value s2_39934, double x_39935, double y_39936, double w_39937, Value p_39929) { 
(void)({ const Value t83919 = p_39929; ({ const Value t83920[] = {Value((x_39935 - (w_39937 / 2.0))), Value((y_39936 - 6.0)), Value(w_39937), Value(12.0), Value(1.0), TX(5257), TX(4875), Value(0.5)}; invoke(t83919, NM(204), SITE(54729), t83920, uint32_t(8)); }); });
(void)({ const Value t83921 = p_39929; ({ const Value t83922[] = {s2_39934, Value(x_39935), Value(y_39936), Value(8.4), TX(5241), made(SHAPE(1052), {TX(5235), Value(700.0), Value((w_39937 - 4.0)), Value(4.5)})}; invoke(t83921, NM(565), SITE(54730), t83922, uint32_t(6)); }); });
return undefined;
}
// X 5388
Value w5952(const Call& c) { (void)c;     Value f3_40867 = c[0]; 
return Value(((-78.0) + (156.0 * num(f3_40867))));
}
// band 5738
Value w5974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_40997 = c[0]; Value f0_40998 = c[1]; Value f1_40999 = c[2]; Value c2_41000 = c[3]; 
Value x_41001 = get(p_40997, NM(0), SITE(56307));
if (less(f1_40999, f0_40998, 2)) {
return undefined;
}
(void)({ const Value t86488 = x_41001; invoke(t86488, NM(132), SITE(56308), nullptr, uint32_t(0)); });
double n3_41002 = Jmax(2.0, std::ceil(((num(f1_40999) - num(f0_40998)) * 34.0)));
{ double i_41003 = 0.0;
for (; (i_41003 <= n3_41002); (i_41003 = (i_41003 + 1.0))) {
{
Value f3_41004 = ({ const Value t86490[] = {f0_40998, f1_40999, Value((i_41003 / n3_41002))}; call(G.mix2_169, undefined, t86490, uint32_t(3)); });
(void)({ const Value t86491 = x_41001; ({ const Value t86492[] = {({ const Value t86493 = self; ({ const Value t86494[] = {f3_41004}; invoke(t86493, NM(76), SITE(56309), t86494, uint32_t(1)); }); }), ({ const Value t86495 = self; ({ const Value t86496[] = {f3_41004}; invoke(t86495, NM(38), SITE(56310), t86496, uint32_t(1)); }); })}; invoke(t86491, NM(138), SITE(56311), t86492, uint32_t(2)); }); });
}
} }
{ double i_41005 = n3_41002;
for (; (i_41005 >= 0.0); (i_41005 = (i_41005 - 1.0))) {
{
Value f3_41006 = ({ const Value t86498[] = {f0_40998, f1_40999, Value((i_41005 / n3_41002))}; call(G.mix2_169, undefined, t86498, uint32_t(3)); });
(void)({ const Value t86499 = x_41001; ({ const Value t86500[] = {Value((num(({ const Value t86501 = self; ({ const Value t86502[] = {f3_41006}; invoke(t86501, NM(76), SITE(56312), t86502, uint32_t(1)); }); })) - 3.0)), ({ Value t86506 = add(({ const Value t86503 = self; ({ const Value t86504[] = {f3_41006}; invoke(t86503, NM(38), SITE(56313), t86504, uint32_t(1)); }); }), Value(11.0)); add(t86506, Value((9.0 * num(({ const Value t86505[] = {Value((num(f3_41006) * 3.0))}; call(G.clamp3_167, undefined, t86505, uint32_t(1)); }))))); })}; invoke(t86499, NM(138), SITE(56314), t86500, uint32_t(2)); }); });
}
} }
(void)({ const Value t86507 = x_41001; invoke(t86507, NM(137), SITE(56315), nullptr, uint32_t(0)); });
(void)({ const Value t86508 = c2_41000; set(x_41001, NM(49), t86508, SITE(56316)); t86508; });
(void)({ const Value t86509 = x_41001; invoke(t86509, NM(134), SITE(56317), nullptr, uint32_t(0)); });
return undefined;
}
// back 6612
Value w6055(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41397 = c[0]; Value S37_41398 = c[1]; 
(void)({ const Value t87730 = p_41397; ({ const Value t87731[] = {row({-150.0, 70.0, -138.0, -84.0, -118.0, -99.0, 118.0, -99.0, 138.0, -84.0, 150.0, 70.0, 124.0, 99.0, -124.0, 99.0}), Value(14.0), TX(5016), TX(5541), Value(1.4)}; invoke(t87730, NM(242), SITE(57099), t87731, uint32_t(5)); }); });
(void)({ const Value t87732 = p_41397; ({ const Value t87733[] = {row({-140.0, 66.0, -128.0, -80.0, 128.0, -80.0, 140.0, 66.0, 118.0, 90.0, -118.0, 90.0}), Value(10.0), ({ const Value t87734 = p_41397; ({ const Value t87735[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(5831), TX(5832)}; invoke(t87734, NM(1031), SITE(57100), t87735, uint32_t(6)); }); }), TX(5833)}; invoke(t87732, NM(242), SITE(57101), t87733, uint32_t(4)); }); });
for (Walk t87736(listed({Value((-1.0)), Value(1.0)})); t87736.next();) { Value m3_41401 = t87736.now();
(void)({ const Value t87737 = p_41397; ({ const Value t87738[] = {listed({Value((num(m3_41401) * 128.0)), Value((-80.0)), Value((num(m3_41401) * 104.0)), Value((-62.0)), Value((num(m3_41401) * 112.0)), Value(72.0), Value((num(m3_41401) * 118.0)), Value(90.0), Value((num(m3_41401) * 140.0)), Value(66.0)}), Value(0.0), TX(5834), TX(5835), Value(1.2)}; invoke(t87737, NM(242), SITE(57102), t87738, uint32_t(5)); }); });
}
(void)({ const Value t87739 = p_41397; ({ const Value t87740[] = {listed({Value((-128.0)), Value((-80.0)), Value(128.0), Value((-80.0)), Value(104.0), Value((-62.0)), Value((-104.0)), Value((-62.0))}), Value(0.0), TX(5836), TX(5835), Value(1.2)}; invoke(t87739, NM(242), SITE(57103), t87740, uint32_t(5)); }); });
(void)({ const Value t87741 = p_41397; ({ const Value t87742[] = {listed({Value((-112.0)), Value(72.0), Value(112.0), Value(72.0), Value(118.0), Value(90.0), Value((-118.0)), Value(90.0)}), Value(0.0), TX(5837), TX(5835), Value(1.2)}; invoke(t87741, NM(242), SITE(57104), t87742, uint32_t(5)); }); });
(void)({ const Value t87743[] = {Value(40.0), Value(function(w6056, "", 2, {p_41397, S37_41398, self}, 2))}; call(G.rowOf_198, undefined, t87743, uint32_t(2)); });
double n3_41399 = ({ Value t87744 = get(S37_41398, NM(252), SITE(57105)); (num(t87744) / num(get(S37_41398, NM(2452), SITE(57106)))); }); Value e_41400 = ({ const Value t87745 = p_41397; ({ const Value t87746[] = {S37_41398, Value((192.0 / n3_41399)), Value(8.0)}; invoke(t87745, NM(268), SITE(57107), t87746, uint32_t(3)); }); });
{ Value i_41404 = Value(0.0);
for (; less(i_41404, Value(n3_41399), 2); (void)(i_41404 = add(i_41404, e_41400))) {
{
double f3_41405 = (num(i_41404) / n3_41399);
(void)({ const Value t87748 = p_41397; ({ const Value t87749[] = {Value(({ double t87751 = ({ Value t87750 = i_41404; (num(t87750) * num(get(S37_41398, NM(2452), SITE(57108)))); }); (t87751 / num(get(S37_41398, NM(2433), SITE(57109)))); })), ({ const Value t87752 = self; ({ const Value t87753[] = {Value(f3_41405)}; invoke(t87752, NM(76), SITE(57110), t87753, uint32_t(1)); }); }), Value(((-48.0) + 5.0)), Value(8.0), (({ double t87755 = ({ Value t87754 = i_41404; (num(t87754) * num(get(S37_41398, NM(2452), SITE(57111)))); }); less(Value(t87755), get(S37_41398, NM(1067), SITE(57112)), 3); }) ? TX(5838) : TX(5839)), ({ Obj* t87756 = object(2); copyInto(t87756, G.SQUARE_192); t87756->put(NM(93), Value(0.12)); Value{t87756}; })}; invoke(t87748, NM(2430), SITE(57113), t87749, uint32_t(6)); }); });
}
} }
(void)({ const Value t87757 = p_41397; ({ const Value t87758[] = {add(TX(4794), get(S37_41398, NM(2433), SITE(57114))), Value(84.0), Value(21.0), Value(8.0), TX(5840)}; invoke(t87757, NM(565), SITE(57115), t87758, uint32_t(5)); }); });
return undefined;
}
// n 7561
Value w6131(const Call& c) { (void)c;      
return Value(11.0);
}
// westerlight 9638
Value w6243(const Call& c) { Globals& G = *now_; (void)c;     Value K_42299 = c[0]; Value i_42300 = c[1]; Value T4_42301 = c[2]; 
const Value t89862 = K_42299; needObject(t89862); Value c2_42302 = get(t89862, NM(99), SITE(58716)); Value L2_42303 = get(t89862, NM(190), SITE(58717)); Value m3_42304 = get(T4_42301, NM(191), SITE(58718)); Value y_42305 = ({ const Value t89863 = K_42299; ({ const Value t89864[] = {Value(5.5), get(i_42300, NM(74), SITE(58719))}; invoke(t89863, NM(261), SITE(58720), t89864, uint32_t(2)); }); }); Value P14_42306 = ({ const Value t89865[] = {K_42299, get(T4_42301, NM(76), SITE(58721)), y_42305, m3_42304, get(T4_42301, NM(195), SITE(58722))}; call(G.pen_333, undefined, t89865, uint32_t(5)); });
(void)({ const double t89866 = 0.8; set(get(K_42299, NM(99), SITE(58723)), NM(135), Value(t89866), SITE(58724)); t89866; });
(void)({ const Value t89867 = P14_42306; ({ const Value t89868[] = {listed({listed({Value((-75.0)), Value((-5.0))}), listed({Value((-42.0)), Value(0.0)}), listed({Value(42.0), Value(0.0)}), listed({Value(80.0), Value((-5.0))})}), get(T4_42301, NM(1106), SITE(58725))}; invoke(t89867, NM(203), SITE(58726), t89868, uint32_t(2)); }); });
for (Walk t89869(listed({Value((-29.0)), Value(17.0)})); t89869.next();) { Value a2_42309 = t89869.now();
{
(void)({ const Value t89870 = P14_42306; ({ const Value t89871[] = {a2_42309, Value(0.0), Value(12.0), Value(4.0), ({ const Value t89872 = T4_42301; ({ const Value t89873[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; invoke(t89872, NM(197), SITE(58727), t89873, uint32_t(1)); }); })}; invoke(t89870, NM(204), SITE(58728), t89871, uint32_t(5)); }); });
(void)({ const Value t89874 = P14_42306; ({ const Value t89875[] = {listed({listed({Value((num(a2_42309) - 0.6)), Value(4.0)}), listed({add(a2_42309, Value(2.6)), Value(8.4)}), listed({add(a2_42309, Value(9.4)), Value(8.4)}), listed({add(a2_42309, Value(12.6)), Value(4.0)})}), ({ const Value t89876 = T4_42301; ({ const Value t89877[] = {(less(get(K_42299, NM(300), SITE(58729)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(132.0), Value(74.0), Value(60.0)}))}; invoke(t89876, NM(197), SITE(58730), t89877, uint32_t(1)); }); })}; invoke(t89874, NM(203), SITE(58731), t89875, uint32_t(2)); }); });
}
}
double H5_42307 = 34.0;
{ double e_42311 = 0.0;
for (; (e_42311 < 7.0); (e_42311 = (e_42311 + 1.0))) {
{
double b_42312 = ((e_42311 * H5_42307) / 7.0); double q2_42313 = (((e_42311 + 1.0) * H5_42307) / 7.0);
(void)({ const Value t89879 = P14_42306; ({ const Value t89880[] = {listed({listed({Value((-num(f6244(b_42312, H5_42307)))), Value(b_42312)}), listed({Value((-num(f6244(q2_42313, H5_42307)))), Value(q2_42313)}), listed({f6244(q2_42313, H5_42307), Value(q2_42313)}), listed({f6244(b_42312, H5_42307), Value(b_42312)})}), ({ const Value t89881 = T4_42301; ({ const Value t89882[] = {(truthy(double(i32(e_42311) & i32(1.0))) ? listed({Value(184.0), Value(56.0), Value(48.0)}) : listed({Value(224.0), Value(222.0), Value(214.0)}))}; invoke(t89881, NM(197), SITE(58732), t89882, uint32_t(1)); }); }), Value(false)}; invoke(t89879, NM(203), SITE(58733), t89880, uint32_t(3)); }); });
}
} }
(void)({ const Value t89883 = P14_42306; ({ const Value t89884[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-2.5)), Value(H5_42307)}), listed({Value(2.5), Value(H5_42307)}), listed({Value(4.2), Value(0.0)})})}), get(T4_42301, NM(195), SITE(58734)), Value(0.8)}; invoke(t89883, NM(205), SITE(58735), t89884, uint32_t(3)); }); });
(void)({ const Value t89885 = P14_42306; ({ const Value t89886[] = {Value((-3.4)), Value(H5_42307), Value(6.8), Value(0.8), ({ const Value t89887 = T4_42301; ({ const Value t89888[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t89887, NM(197), SITE(58736), t89888, uint32_t(1)); }); })}; invoke(t89885, NM(204), SITE(58737), t89886, uint32_t(5)); }); });
(void)({ const Value t89889 = P14_42306; ({ const Value t89890[] = {Value((-1.8)), Value((H5_42307 + 0.8)), Value(3.6), Value(3.2), ({ const Value t89891 = K_42299; ({ const Value t89892[] = {({ const Value t89893 = K_42299; ({ const Value t89894[] = {({ const Value t89895 = L2_42303; ({ const Value t89896[] = {listed({Value(120.0), Value(136.0), Value(142.0)})}; invoke(t89895, NM(229), SITE(58738), t89896, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), ({ const Value t89897 = L2_42303; ({ const Value t89898[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t89897, NM(171), SITE(58739), t89898, uint32_t(4)); }); })}; invoke(t89893, NM(189), SITE(58740), t89894, uint32_t(3)); }); })}; invoke(t89891, NM(188), SITE(58741), t89892, uint32_t(1)); }); })}; invoke(t89889, NM(204), SITE(58742), t89890, uint32_t(5)); }); });
(void)({ const Value t89899 = P14_42306; ({ const Value t89900[] = {listed({listed({Value((-2.1)), Value((H5_42307 + 4.0))}), listed({Value(0.0), Value((H5_42307 + 6.4))}), listed({Value(2.1), Value((H5_42307 + 4.0))})}), ({ const Value t89901 = T4_42301; ({ const Value t89902[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t89901, NM(197), SITE(58743), t89902, uint32_t(1)); }); })}; invoke(t89899, NM(203), SITE(58744), t89900, uint32_t(2)); }); });
if (less(get(L2_42303, NM(179), SITE(58745)), Value(0.01), 1)) {
{
double t_42314 = Jmod(num(get(K_42299, NM(94), SITE(58746))), 3.0); double on13_42315 = ((t_42314 < 1.0) ? 1.0 : 0.12); Value yy_42316 = ({ const Value t89903 = P14_42306; ({ const Value t89904[] = {Value((H5_42307 + 2.4))}; invoke(t89903, NM(198), SITE(58747), t89904, uint32_t(1)); }); }); Value g_42317 = ({ const Value t89905 = c2_42302; ({ const Value t89906[] = {get(T4_42301, NM(76), SITE(58748)), yy_42316, Value(0.0), get(T4_42301, NM(76), SITE(58749)), yy_42316, Value(30.0)}; invoke(t89905, NM(236), SITE(58750), t89906, uint32_t(6)); }); });
(void)({ const Value t89907 = g_42317; ({ const Value t89908[] = {Value(0.0), ({ const Value t89909 = K_42299; ({ const Value t89910[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(((0.55 * num(({ const Value t89911 = L2_42303; ({ const Value t89912[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t89911, NM(171), SITE(58751), t89912, uint32_t(4)); }); }))) * on13_42315))}; invoke(t89909, NM(188), SITE(58752), t89910, uint32_t(2)); }); })}; invoke(t89907, NM(226), SITE(58753), t89908, uint32_t(2)); }); });
(void)({ const Value t89913 = g_42317; ({ const Value t89914[] = {Value(1.0), ({ const Value t89915 = K_42299; ({ const Value t89916[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.0)}; invoke(t89915, NM(188), SITE(58754), t89916, uint32_t(2)); }); })}; invoke(t89913, NM(226), SITE(58755), t89914, uint32_t(2)); }); });
(void)({ const Value t89917 = g_42317; set(c2_42302, NM(49), t89917, SITE(58756)); t89917; });
(void)({ const Value t89918 = c2_42302; ({ const Value t89919[] = {Value((num(get(T4_42301, NM(76), SITE(58757))) - 30.0)), Value((num(yy_42316) - 30.0)), Value(60.0), Value(60.0)}; invoke(t89918, NM(235), SITE(58758), t89919, uint32_t(4)); }); });
}
}
return undefined;
}
// sun 10954
Value w6363(const Call& c) { (void)c;   const Value K_42995 = c.fn->held_()[0];  Value q2_42997 = c[0]; 
return ({ const Value t91582 = K_42995; ({ const Value t91583[] = {({ const Value t91584 = K_42995; ({ const Value t91585[] = {({ const Value t91586 = get(K_42995, NM(190), SITE(59788)); ({ const Value t91587[] = {q2_42997}; invoke(t91586, NM(350), SITE(59789), t91587, uint32_t(1)); }); }), get(get(K_42995, NM(190), SITE(59790)), NM(62), SITE(59791)), Value(0.14)}; invoke(t91584, NM(189), SITE(59792), t91585, uint32_t(3)); }); })}; invoke(t91582, NM(188), SITE(59793), t91583, uint32_t(1)); }); });
}
// hut 11196
Value w6369(const Call& c) { Globals& G = *now_; (void)c;     Value K_43027 = c[0]; Value x_43028 = c[1]; Value y_43029 = c[2]; Value m3_43030 = c[3]; Value seed2_43031 = c[4]; Value mat5_43032 = c[5]; Value stone2_43033 = c[6]; 
const Value t91608 = K_43027; needObject(t91608); Value c2_43034 = get(t91608, NM(99), SITE(59809)); double w_43035 = (6.0 + (3.0 * num(({ const Value t91609[] = {seed2_43031, Value(1.0)}; call(G.hash_29, undefined, t91609, uint32_t(2)); }))));
(void)({ const Value t91610 = get(K_43027, NM(196), SITE(59810)); set(c2_43034, NM(131), t91610, SITE(59811)); t91610; });
(void)({ const double t91611 = (less(m3_43030, Value(3.0), 1) ? 1.0 : 0.7); set(c2_43034, NM(135), Value(t91611), SITE(59812)); t91611; });

(void)({ Value t91613 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(2.4)}), listed({Value(w_43035), Value(2.4)}), listed({Value(w_43035), Value((-0.3))})}); f6372(t91613, ({ const Value t91612[] = {(truthy(stone2_43033) ? listed({Value(134.0), Value(130.0), Value(122.0)}) : listed({Value(104.0), Value(78.0), Value(56.0)}))}; call(mat5_43032, undefined, t91612, uint32_t(1)); }), c2_43034, x_43028, m3_43030, y_43029); });
(void)({ Value t91616 = listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(0.2), Value(4.3)}), listed({Value((w_43035 - 0.2)), Value(4.3)}), listed({Value((w_43035 + 0.8)), Value(2.2)})}); f6372(t91616, (less(get(K_43027, NM(300), SITE(59813)), Value(0.3), 1) ? ({ const Value t91614[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_43032, undefined, t91614, uint32_t(1)); }) : ({ const Value t91615[] = {(truthy(stone2_43033) ? listed({Value(110.0), Value(108.0), Value(104.0)}) : listed({Value(92.0), Value(76.0), Value(64.0)}))}; call(mat5_43032, undefined, t91615, uint32_t(1)); })), c2_43034, x_43028, m3_43030, y_43029); });
if (less(m3_43030, Value(1.0), 1)) {
{
(void)({ const Value t91624 = ({ const Value t91617 = K_43027; ({ const Value t91618[] = {({ const Value t91619[] = {K_43027, listed({Value(52.0), Value(44.0), Value(38.0)}), Value((0.8 * num(({ const Value t91620 = get(K_43027, NM(190), SITE(59814)); ({ const Value t91621[] = {({ const Value t91622[] = {seed2_43031, Value(2.0)}; call(G.hash_29, undefined, t91622, uint32_t(2)); }), ({ const Value t91623[] = {seed2_43031, Value(3.0)}; call(G.hash_29, undefined, t91623, uint32_t(2)); })}; invoke(t91620, NM(231), SITE(59815), t91621, uint32_t(2)); }); }))))}; call(G.lamp_416, undefined, t91619, uint32_t(3)); })}; invoke(t91617, NM(188), SITE(59816), t91618, uint32_t(1)); }); }); set(c2_43034, NM(49), t91624, SITE(59817)); t91624; });
(void)({ const Value t91625 = c2_43034; ({ const Value t91626[] = {f6370(Value((w_43035 * 0.22)), x_43028, m3_43030), Value(f6371(Value(1.7), y_43029, m3_43030)), Value((0.9 * num(m3_43030))), Value((0.8 * num(m3_43030)))}; invoke(t91625, NM(235), SITE(59818), t91626, uint32_t(4)); }); });
(void)({ const Value t91627 = c2_43034; ({ const Value t91628[] = {f6370(Value((w_43035 * 0.6)), x_43028, m3_43030), Value(f6371(Value(1.8), y_43029, m3_43030)), Value((1.0 * num(m3_43030))), Value((1.8 * num(m3_43030)))}; invoke(t91627, NM(235), SITE(59819), t91628, uint32_t(4)); }); });
if ((!truthy(stone2_43033) && less(m3_43030, Value(3.0), 1))) {
{
(void)({ const Value t91629 = c2_43034; invoke(t91629, NM(132), SITE(59820), nullptr, uint32_t(0)); });
{ double b_43046 = 0.4;
for (; (b_43046 < 2.3); (void)(b_43046 = (b_43046 + 0.4))) {
{
(void)({ const Value t91631 = c2_43034; ({ const Value t91632[] = {f6370(Value(0.0), x_43028, m3_43030), Value(f6371(Value(b_43046), y_43029, m3_43030))}; invoke(t91631, NM(139), SITE(59821), t91632, uint32_t(2)); }); });
(void)({ const Value t91633 = c2_43034; ({ const Value t91634[] = {f6370(Value(w_43035), x_43028, m3_43030), Value(f6371(Value(b_43046), y_43029, m3_43030))}; invoke(t91633, NM(138), SITE(59822), t91634, uint32_t(2)); }); });
}
} }
(void)({ const double t91635 = 0.5; set(c2_43034, NM(135), Value(t91635), SITE(59823)); t91635; });
(void)({ const Value t91636 = c2_43034; invoke(t91636, NM(136), SITE(59824), nullptr, uint32_t(0)); });
}
}
}
}
return Value(w_43035);
}
// hospice 11292
Value w6383(const Call& c) { Globals& G = *now_; (void)c;     Value K_43097 = c[0]; Value i_43098 = c[1]; Value T4_43099 = c[2]; 
const Value t91778 = K_43097; needObject(t91778); Value c2_43100 = get(t91778, NM(99), SITE(59938)); Value css11_43101 = get(t91778, NM(188), SITE(59939)); Value L2_43102 = get(t91778, NM(190), SITE(59940)); const Value t91779 = T4_43099; needObject(t91779); Value m3_43103 = get(t91779, NM(191), SITE(59941)); Value X_43104 = get(t91779, NM(76), SITE(59942)); Value y_43105 = get(t91779, NM(33), SITE(59943)); Value mat5_43106 = ({ const Value t91780[] = {K_43097}; call(G.near2_414, undefined, t91780, uint32_t(1)); }); double nw_43107 = (6.0 + Jmod(num(get(i_43098, NM(72), SITE(59944))), 4.0)); double nf_43108 = (2.0 + Jmod(double(i32(num(get(i_43098, NM(72), SITE(59945)))) >> (u32(2.0) & 31)), 3.0)); double w_43109 = (1.0 + (nw_43107 * 2.9)); double H0_43110 = (0.4 + (nf_43108 * 2.6)); double form_43111 = Jmod(double(i32(num(get(i_43098, NM(72), SITE(59946)))) >> (u32(4.0) & 31)), 3.0); Value side7_43112 = element(listed({listed({Value(124.0), Value(88.0), Value(60.0)}), listed({Value(150.0), Value(142.0), Value(130.0)}), listed({Value(104.0), Value(74.0), Value(54.0)})}), form_43111); Value shut3_43113 = ({ Value t91781 = listed({listed({Value(148.0), Value(54.0), Value(46.0)}), listed({Value(64.0), Value(98.0), Value(76.0)}), listed({Value(58.0), Value(84.0), Value(118.0)}), listed({Value(120.0), Value(80.0), Value(52.0)})}); element(t91781, Jmod(double(i32(num(get(i_43098, NM(72), SITE(59947)))) >> (u32(3.0) & 31)), 4.0)); });
(void)({ const Value t91782 = get(K_43097, NM(196), SITE(59948)); set(c2_43100, NM(131), t91782, SITE(59949)); t91782; });
(void)({ const double t91783 = 1.0; set(c2_43100, NM(135), Value(t91783), SITE(59950)); t91783; });

(void)({ Value t91786 = ((form_43111 == 1.0) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_43110)}), listed({Value((w_43109 / 2.0)), Value((H0_43110 + (w_43109 * 0.2)))}), listed({Value(w_43109), Value(H0_43110)}), listed({Value(w_43109), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_43110)}), listed({Value(w_43109), Value(H0_43110)}), listed({Value(w_43109), Value(0.0)})})); f6384(t91786, ({ const Value t91784[] = {({ Value t91785 = G.PLASTER_411; element(t91785, Jmod(num(get(i_43098, NM(72), SITE(59951))), 4.0)); })}; call(mat5_43106, undefined, t91784, uint32_t(1)); }), c2_43100, X_43104, m3_43103, y_43105); });
(void)({ Value t91789 = ((form_43111 == 1.0) ? listed({listed({Value((-1.0)), Value((H0_43110 - 0.6))}), listed({Value((w_43109 / 2.0)), Value(((H0_43110 + (w_43109 * 0.2)) + 0.5))}), listed({Value((w_43109 + 1.0)), Value((H0_43110 - 0.6))}), listed({Value((w_43109 / 2.0)), Value(((H0_43110 + (w_43109 * 0.2)) - 0.5))})}) : ((form_43111 == 2.0) ? listed({listed({Value((-0.5)), Value((H0_43110 - 0.2))}), listed({Value(0.6), Value((H0_43110 + 2.6))}), listed({Value(2.4), Value((H0_43110 + 4.0))}), listed({Value((w_43109 - 2.4)), Value((H0_43110 + 4.0))}), listed({Value((w_43109 - 0.6)), Value((H0_43110 + 2.6))}), listed({Value((w_43109 + 0.5)), Value((H0_43110 - 0.2))})}) : listed({listed({Value((-0.8)), Value((H0_43110 - 0.2))}), listed({Value(1.6), Value((H0_43110 + 3.4))}), listed({Value((w_43109 - 1.6)), Value((H0_43110 + 3.4))}), listed({Value((w_43109 + 0.8)), Value((H0_43110 - 0.2))})}))); f6384(t91789, (less(get(K_43097, NM(300), SITE(59952)), Value(0.3), 1) ? ({ const Value t91787[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_43106, undefined, t91787, uint32_t(1)); }) : ({ const Value t91788[] = {listed({Value(98.0), Value(90.0), Value(88.0)})}; call(mat5_43106, undefined, t91788, uint32_t(1)); })), c2_43100, X_43104, m3_43103, y_43105); });
(void)({ Value t91791 = listed({listed({Value(w_43109), Value(0.0)}), listed({Value(w_43109), Value(3.2)}), listed({Value((w_43109 + 7.0)), Value(3.2)}), listed({Value((w_43109 + 7.0)), Value(0.0)})}); f6384(t91791, ({ const Value t91790[] = {side7_43112}; call(mat5_43106, undefined, t91790, uint32_t(1)); }), c2_43100, X_43104, m3_43103, y_43105); });
{ double f3_43120 = 0.0;
for (; (f3_43120 < nf_43108); (f3_43120 = (f3_43120 + 1.0))) {
{ double e_43121 = 0.0;
for (; (e_43121 < nw_43107); (e_43121 = (e_43121 + 1.0))) {
{
(void)({ const Value t91804 = ({ const Value t91794[] = {({ const Value t91795[] = {K_43097, listed({Value(62.0), Value(74.0), Value(84.0)}), Value((0.9 * num(({ const Value t91796 = L2_43102; ({ const Value t91797[] = {({ const Value t91798 = T4_43099; ({ const Value t91799[] = {Value(4.0), Value(({ double t91800 = (e_43121 * 3.0); (t91800 + f3_43120); }))}; invoke(t91798, NM(97), SITE(59953), t91799, uint32_t(2)); }); }), ({ const Value t91801 = T4_43099; ({ const Value t91802[] = {Value(14.0), Value(({ double t91803 = (e_43121 * 3.0); (t91803 + f3_43120); }))}; invoke(t91801, NM(97), SITE(59954), t91802, uint32_t(2)); }); })}; invoke(t91796, NM(231), SITE(59955), t91797, uint32_t(2)); }); }))))}; call(G.lamp_416, undefined, t91795, uint32_t(3)); })}; call(css11_43101, undefined, t91794, uint32_t(1)); }); set(c2_43100, NM(49), t91804, SITE(59956)); t91804; });
(void)({ const Value t91805 = c2_43100; ({ const Value t91806[] = {add(X_43104, Value(((1.2 + (e_43121 * 2.9)) * num(m3_43103)))), Value((num(y_43105) - ((2.2 + (f3_43120 * 2.6)) * num(m3_43103)))), Value((1.0 * num(m3_43103))), Value((1.3 * num(m3_43103)))}; invoke(t91805, NM(235), SITE(59957), t91806, uint32_t(4)); }); });
(void)({ const Value t91808 = ({ const Value t91807[] = {shut3_43113}; call(mat5_43106, undefined, t91807, uint32_t(1)); }); set(c2_43100, NM(49), t91808, SITE(59958)); t91808; });
(void)({ const Value t91809 = c2_43100; ({ const Value t91810[] = {add(X_43104, Value(((0.75 + (e_43121 * 2.9)) * num(m3_43103)))), Value((num(y_43105) - ((2.2 + (f3_43120 * 2.6)) * num(m3_43103)))), Value((0.38 * num(m3_43103))), Value((1.3 * num(m3_43103)))}; invoke(t91809, NM(235), SITE(59959), t91810, uint32_t(4)); }); });
(void)({ const Value t91811 = c2_43100; ({ const Value t91812[] = {add(X_43104, Value(((2.27 + (e_43121 * 2.9)) * num(m3_43103)))), Value((num(y_43105) - ((2.2 + (f3_43120 * 2.6)) * num(m3_43103)))), Value((0.38 * num(m3_43103))), Value((1.3 * num(m3_43103)))}; invoke(t91811, NM(235), SITE(59960), t91812, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t91815 = ({ const Value t91813 = K_43097; ({ const Value t91814[] = {Value(Jmin(15.0, (1.9 * num(m3_43103)))), Value(700.0)}; invoke(t91813, NM(247), SITE(59961), t91814, uint32_t(2)); }); }); set(c2_43100, NM(48), t91815, SITE(59962)); t91815; });
(void)({ const Value t91818 = (less(get(K_43097, NM(300), SITE(59963)), Value(0.3), 1) ? ({ const Value t91816[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_43106, undefined, t91816, uint32_t(1)); }) : ({ const Value t91817[] = {((form_43111 == 1.0) ? listed({Value(86.0), Value(62.0), Value(48.0)}) : listed({Value(232.0), Value(224.0), Value(206.0)}))}; call(mat5_43106, undefined, t91817, uint32_t(1)); })); set(c2_43100, NM(49), t91818, SITE(59964)); t91818; });
(void)({ const Value t91819 = TX(34); set(c2_43100, NM(52), t91819, SITE(59965)); t91819; });
(void)({ const Value t91820 = c2_43100; ({ const Value t91821[] = {({ Value t91822 = listed({TX(6015), TX(6016), TX(6017), TX(6018), TX(6019)}); element(t91822, Jmod(num(get(i_43098, NM(72), SITE(59966))), 5.0)); }), add(X_43104, Value(((w_43109 / 2.0) * num(m3_43103)))), Value((num(y_43105) - (((form_43111 == 1.0) ? (H0_43110 - 0.1) : (H0_43110 + 0.8)) * num(m3_43103))))}; invoke(t91820, NM(53), SITE(59967), t91821, uint32_t(3)); }); });
(void)({ const Value t91823 = TX(35); set(c2_43100, NM(52), t91823, SITE(59968)); t91823; });
(void)({ const Value t91825 = ({ const Value t91824[] = {G.WARM5_409, Value((0.25 + (0.6 * num(get(L2_43102, NM(179), SITE(59969))))))}; call(css11_43101, undefined, t91824, uint32_t(2)); }); set(c2_43100, NM(49), t91825, SITE(59970)); t91825; });
(void)({ const Value t91826 = c2_43100; ({ const Value t91827[] = {add(X_43104, Value(((w_43109 + 1.0) * num(m3_43103)))), Value((num(y_43105) - (2.5 * num(m3_43103)))), Value((5.0 * num(m3_43103))), Value((1.5 * num(m3_43103)))}; invoke(t91826, NM(235), SITE(59971), t91827, uint32_t(4)); }); });
(void)({ double t91828 = (num(X_43104) - (3.0 * num(m3_43103))); f193(K_43097, Value(t91828), y_43105, m3_43103, 8.0, get(i_43098, NM(72), SITE(59972))); });
(void)({ double t91829 = (num(X_43104) - (5.5 * num(m3_43103))); f193(K_43097, Value(t91829), y_43105, m3_43103, 8.0, add(get(i_43098, NM(72), SITE(59973)), Value(1.0))); });
if (less(get(K_43097, NM(300), SITE(59974)), Value(0.6), 0)) {
{
Value P14_43122 = get(get(get(get(K_43097, NM(90), SITE(59975)), NM(62), SITE(59976)), NM(555), SITE(59977)), NM(229), SITE(59978)); Value H5_43123 = Value(function(w6386, "H5", 1, {K_43097, i_43098}, 2));
{ double e_43125 = 0.0;
for (; (e_43125 < 5.0); (e_43125 = (e_43125 + 1.0))) {
{
Value k_43126 = ({ Value t91832 = listed({TX(1272), TX(1271), TX(1914), TX(1915), TX(1826)}); element(t91832, Jmod(num(({ double t91831 = e_43125; add(Value(t91831), get(i_43098, NM(72), SITE(59979))); })), 5.0)); });
if (!equal(k_43126, TX(1826))) {
(void)({ const Value t91833 = K_43097; ({ const Value t91834[] = {made(SHAPE(415), {k_43126, ({ Value t91835 = add(get(i_43098, NM(81), SITE(59980)), Value(11.0)); add(t91835, Value((e_43125 * 5.6))); }), Value((truthy(double(i32(e_43125) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), element(P14_43122, ({ Value t91837 = ({ double t91836 = (e_43125 * 5.0); add(Value(t91836), get(i_43098, NM(72), SITE(59981))); }); Jmod(num(t91837), num(lengthOf(P14_43122, SITE(59982)))); })), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_43098, NM(74), SITE(59983))) - 3.0)), H5_43123}; invoke(t91833, NM(1442), SITE(59984), t91834, uint32_t(3)); }); });
}
}
} }
}
}
{ double e_43127 = 0.0;
for (; (e_43127 < 6.0); (e_43127 = (e_43127 + 1.0))) {
if (({ Value t91841 = get(L2_43102, NM(321), SITE(59985)); less(t91841, Value(((-1.0) - (5.0 * num(({ const Value t91839 = T4_43099; ({ const Value t91840[] = {Value(8.0), Value(e_43127)}; invoke(t91839, NM(97), SITE(59986), t91840, uint32_t(2)); }); }))))), 1); })) {
{
Value a2_43128 = ({ const Value t91842[] = {K_43097, Value(0.0), Value(5.0), Value(0.5), Value((num(({ const Value t91843 = T4_43099; ({ const Value t91844[] = {Value(9.0), Value(e_43127)}; invoke(t91843, NM(97), SITE(59987), t91844, uint32_t(2)); }); })) * 2.0))}; call(G.loop_417, undefined, t91842, uint32_t(5)); });
(void)({ const Value t91845 = K_43097; ({ const Value t91846[] = {({ Value t91848 = ({ Value t91847 = add(get(i_43098, NM(81), SITE(59988)), Value(2.0)); add(t91847, Value((e_43127 * 5.0))); }); add(t91848, (truthy(double(i32(e_43127) & i32(1.0))) ? get(a2_43128, NM(0), SITE(59989)) : Value(0.0))); }), Value((num(get(i_43098, NM(74), SITE(59990))) - 4.2)), ({ Obj* t91849 = object(6); copyInto(t91849, ({ const Value t91850 = K_43097; ({ const Value t91851[] = {({ Value t91852 = get(i_43098, NM(72), SITE(59991)); add(t91852, Value(e_43127)); })}; invoke(t91850, NM(323), SITE(59992), t91851, uint32_t(1)); }); })); t91849->put(NM(85), get(a2_43128, NM(85), SITE(59993))); t91849->put(NM(79), (truthy(double(i32(e_43127) & i32(1.0))) ? Value(((num(get(a2_43128, NM(1204), SITE(59994))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t91849->put(NM(84), (truthy(double(i32(e_43127) & i32(1.0))) ? ({ 0.0; undefined; }) : (equal(({ Value t91853 = listed({TX(606), TX(607), TX(46)}); element(t91853, Jmod(e_43127, 3.0)); }), TX(46)) ? TX(46) : TX(48)))); t91849->put(NM(10), ({ Value t91854 = listed({TX(606), ({ 0.0; undefined; }), TX(607)}); element(t91854, Jmod(e_43127, 3.0)); })); t91849->put(NM(115), Value(Jmod(e_43127, 3.0))); Value{t91849}; })}; invoke(t91845, NM(96), SITE(59995), t91846, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// cairn 12510
Value w6463(const Call& c) { Globals& G = *now_; (void)c;     Value K_43690 = c[0]; Value q2_43691 = c[1]; Value T4_43692 = c[2]; 
const Value t93708 = K_43690; needObject(t93708); Value c2_43693 = get(t93708, NM(99), SITE(61376)); const Value t93709 = T4_43692; needObject(t93709); Value x_43694 = get(t93709, NM(0), SITE(61377)); Value y_43695 = get(t93709, NM(33), SITE(61378)); Value m3_43696 = get(t93709, NM(191), SITE(61379));
(void)({ const Value t93710 = T4_43692; ({ const Value t93711[] = {x_43694, y_43695, Value(0.6)}; invoke(t93710, NM(281), SITE(61380), t93711, uint32_t(3)); }); });
(void)({ const Value t93712 = get(T4_43692, NM(196), SITE(61381)); set(c2_43693, NM(131), t93712, SITE(61382)); t93712; });
(void)({ const double t93713 = 0.8; set(c2_43693, NM(135), Value(t93713), SITE(61383)); t93713; });
{ double e_43697 = 0.0;
for (; (e_43697 < 5.0); (e_43697 = (e_43697 + 1.0))) {
{
(void)({ const Value t93717 = ({ const Value t93715 = T4_43692; ({ const Value t93716[] = {listed({Value((124.0 + (e_43697 * 6.0))), Value((122.0 + (e_43697 * 5.0))), Value(118.0)})}; invoke(t93715, NM(134), SITE(61384), t93716, uint32_t(1)); }); }); set(c2_43693, NM(49), t93717, SITE(61385)); t93717; });
(void)({ const Value t93718 = c2_43693; invoke(t93718, NM(132), SITE(61386), nullptr, uint32_t(0)); });
(void)({ const Value t93719 = c2_43693; ({ const Value t93720[] = {add(x_43694, Value((((num(({ const Value t93721 = T4_43692; ({ const Value t93722[] = {Value(e_43697)}; invoke(t93721, NM(97), SITE(61387), t93722, uint32_t(1)); }); })) - 0.5) * 0.12) * num(m3_43696)))), Value((num(y_43695) - ((0.16 + (e_43697 * 0.27)) * num(m3_43696)))), Value(((0.62 - (e_43697 * 0.1)) * num(m3_43696))), Value((0.16 * num(m3_43696))), Value(0.0), Value(0.0), Value(G.TAU10_407)}; invoke(t93719, NM(133), SITE(61388), t93720, uint32_t(7)); }); });
(void)({ const Value t93723 = c2_43693; invoke(t93723, NM(134), SITE(61389), nullptr, uint32_t(0)); });
(void)({ const Value t93724 = c2_43693; invoke(t93724, NM(136), SITE(61390), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// abbey 13253
Value w6506(const Call& c) { Globals& G = *now_; (void)c;     Value K_44075 = c[0]; Value i_44076 = c[1]; Value T4_44077 = c[2]; 
Value P14_44078 = f89(K_44075, T4_44077, made(SHAPE(1144), {Value(1.0), Value((less(({ const Value t94797 = T4_44077; ({ const Value t94798[] = {Value(1.0)}; invoke(t94797, NM(97), SITE(62100), t94798, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_44079 = element(listed({(less(({ const Value t94799 = T4_44077; ({ const Value t94800[] = {Value(2.0)}; invoke(t94799, NM(97), SITE(62101), t94800, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(226.0), Value(204.0), Value(150.0)}) : listed({Value(224.0), Value(214.0), Value(196.0)}))}), 0.0); Value cap3_44080 = (less(({ const Value t94801 = T4_44077; ({ const Value t94802[] = {Value(3.0)}; invoke(t94801, NM(97), SITE(62102), t94802, uint32_t(1)); }); }), Value(0.5), 0) ? G.COPPER2_434 : listed({Value(122.0), Value(66.0), Value(54.0)}));
(void)({ const Value t94803 = P14_44078; ({ const Value t94804[] = {Value((-86.0)), Value(0.0), Value(74.0), Value(15.0), Value(8.0), wall4_44079, G.TILE_266, Value(3.0)}; invoke(t94803, NM(123), SITE(62103), t94804, uint32_t(8)); }); });
(void)({ const Value t94805 = P14_44078; ({ const Value t94806[] = {Value((-83.0)), Value(2.0), Value(17.0), Value(3.0), Value(4.2), Value(4.4), Value(1.7), Value(2.7), get(i_44076, NM(72), SITE(62104))}; invoke(t94805, NM(214), SITE(62105), t94806, uint32_t(9)); }); });
(void)({ const Value t94807 = P14_44078; ({ const Value t94808[] = {Value(22.0), Value(0.0), Value(60.0), Value(15.0), Value(8.0), wall4_44079, G.TILE_266, Value(3.0)}; invoke(t94807, NM(123), SITE(62106), t94808, uint32_t(8)); }); });
(void)({ const Value t94809 = P14_44078; ({ const Value t94810[] = {Value(29.0), Value(2.0), Value(13.0), Value(3.0), Value(4.1), Value(4.4), Value(1.7), Value(2.7), add(get(i_44076, NM(72), SITE(62107)), Value(1.0))}; invoke(t94809, NM(214), SITE(62108), t94810, uint32_t(9)); }); });
(void)({ const Value t94811 = P14_44078; ({ const Value t94812[] = {Value((-6.0)), Value(0.0), Value(30.0), Value(20.0), Value(9.0), wall4_44079, G.TILE_266, Value(0.0)}; invoke(t94811, NM(123), SITE(62109), t94812, uint32_t(8)); }); });
for (Walk t94813(listed({Value((-13.0)), Value(14.0)})); t94813.next();) { Value a2_44081 = t94813.now();
{
(void)({ const Value t94814 = P14_44078; ({ const Value t94815[] = {a2_44081, Value(0.0), Value(9.0), Value(38.0), wall4_44079}; invoke(t94814, NM(204), SITE(62110), t94815, uint32_t(5)); }); });
(void)({ const Value t94816 = P14_44078; ({ const Value t94817[] = {listed({listed({listed({Value((num(a2_44081) - 0.4)), Value(21.0)}), listed({add(a2_44081, Value(9.4)), Value(21.0)})}), listed({listed({Value((num(a2_44081) - 0.4)), Value(31.0)}), listed({add(a2_44081, Value(9.4)), Value(31.0)})})}), listed({Value(240.0), Value(234.0), Value(216.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_44077, NM(191), SITE(62111))))))}; invoke(t94816, NM(205), SITE(62112), t94817, uint32_t(3)); }); });
(void)({ const Value t94818 = P14_44078; ({ const Value t94819[] = {listed({listed({Value((num(a2_44081) - 0.6)), Value(38.0)}), listed({Value((num(a2_44081) - 0.8)), Value(41.0)}), listed({add(a2_44081, Value(1.4)), Value(46.0)}), listed({add(a2_44081, Value(3.0)), Value(47.6)}), listed({add(a2_44081, Value(3.0)), Value(50.0)}), listed({add(a2_44081, Value(4.5)), Value(56.0)}), listed({add(a2_44081, Value(6.0)), Value(50.0)}), listed({add(a2_44081, Value(6.0)), Value(47.6)}), listed({add(a2_44081, Value(7.6)), Value(46.0)}), listed({add(a2_44081, Value(9.8)), Value(41.0)}), listed({add(a2_44081, Value(9.6)), Value(38.0)})}), cap3_44080}; invoke(t94818, NM(203), SITE(62113), t94819, uint32_t(2)); }); });
(void)({ const Value t94820 = P14_44078; ({ const Value t94821[] = {add(a2_44081, Value(3.4)), Value(24.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(2.2), Value(4.0), add(get(i_44076, NM(72), SITE(62114)), a2_44081), made(SHAPE(405), {Value(1.0), Value(0.5)})}; invoke(t94820, NM(214), SITE(62115), t94821, uint32_t(10)); }); });
(void)({ const Value t94822 = P14_44078; ({ const Value t94823[] = {add(a2_44081, Value(4.5)), Value(29.0), Value(1.5), listed({Value(236.0), Value(230.0), Value(208.0)}), Value(false)}; invoke(t94822, NM(207), SITE(62116), t94823, uint32_t(5)); }); });
}
}
(void)({ const Value t94824 = P14_44078; ({ const Value t94825[] = {listed({listed({Value((-4.0)), Value(20.0)}), listed({Value((-4.0)), Value(26.0)}), listed({Value(5.0), Value(33.0)}), listed({Value(14.0), Value(26.0)}), listed({Value(14.0), Value(20.0)})}), wall4_44079}; invoke(t94824, NM(203), SITE(62117), t94825, uint32_t(2)); }); });
(void)({ const Value t94826 = P14_44078; ({ const Value t94827[] = {Value(3.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(96.0), Value(70.0), Value(54.0)})}; invoke(t94826, NM(204), SITE(62118), t94827, uint32_t(5)); }); });
(void)({ const Value t94828 = P14_44078; ({ const Value t94829[] = {Value(1.6), Value(11.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(6.8), Value(6.0), get(i_44076, NM(72), SITE(62119)), made(SHAPE(405), {Value(1.0), Value(0.5)})}; invoke(t94828, NM(214), SITE(62120), t94829, uint32_t(10)); }); });
(void)({ const Value t94830 = P14_44078; ({ const Value t94831[] = {listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(38.0)}), listed({Value(23.0), Value(38.0)}), listed({Value(23.0), Value(0.0)})}), Value(0.42), Value(0.2)}; invoke(t94830, NM(212), SITE(62121), t94831, uint32_t(3)); }); });
(void)({ const Value t94832 = P14_44078; ({ const Value t94833[] = {listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(15.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value((-12.0)), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t94832, NM(212), SITE(62122), t94833, uint32_t(3)); }); });
(void)({ const Value t94834 = P14_44078; ({ const Value t94835[] = {listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(15.0)}), listed({Value(82.0), Value(15.0)}), listed({Value(82.0), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t94834, NM(212), SITE(62123), t94835, uint32_t(3)); }); });
return undefined;
}
// tr 14254
Value f6580(double b0_44706, double b1_44707, double w_44696, Value c2_44687, Value p_44693, Value m3_44691) { 

(void)({ const Value t96695 = c2_44687; invoke(t96695, NM(132), SITE(63221), nullptr, uint32_t(0)); });
(void)({ const Value t96696 = c2_44687; ({ const Value t96697[] = {Value(({ Value t96698 = get(p_44693, NM(0), SITE(63222)); (num(t96698) - f6581(b0_44706, w_44696)); })), Value(({ Value t96699 = get(p_44693, NM(33), SITE(63223)); (num(t96699) - (b0_44706 * num(m3_44691))); }))}; invoke(t96696, NM(139), SITE(63224), t96697, uint32_t(2)); }); });
(void)({ const Value t96700 = c2_44687; ({ const Value t96701[] = {Value(({ Value t96702 = get(p_44693, NM(0), SITE(63225)); (num(t96702) - f6581(b1_44707, w_44696)); })), Value(({ Value t96703 = get(p_44693, NM(33), SITE(63226)); (num(t96703) - (b1_44707 * num(m3_44691))); }))}; invoke(t96700, NM(138), SITE(63227), t96701, uint32_t(2)); }); });
(void)({ const Value t96704 = c2_44687; ({ const Value t96705[] = {({ Value t96706 = get(p_44693, NM(0), SITE(63228)); add(t96706, Value(f6581(b1_44707, w_44696))); }), Value(({ Value t96707 = get(p_44693, NM(33), SITE(63229)); (num(t96707) - (b1_44707 * num(m3_44691))); }))}; invoke(t96704, NM(138), SITE(63230), t96705, uint32_t(2)); }); });
(void)({ const Value t96708 = c2_44687; ({ const Value t96709[] = {({ Value t96710 = get(p_44693, NM(0), SITE(63231)); add(t96710, Value(f6581(b0_44706, w_44696))); }), Value(({ Value t96711 = get(p_44693, NM(33), SITE(63232)); (num(t96711) - (b0_44706 * num(m3_44691))); }))}; invoke(t96708, NM(138), SITE(63233), t96709, uint32_t(2)); }); });
(void)({ const Value t96712 = c2_44687; invoke(t96712, NM(137), SITE(63234), nullptr, uint32_t(0)); });
(void)({ const Value t96713 = c2_44687; invoke(t96713, NM(134), SITE(63235), nullptr, uint32_t(0)); });
return undefined;
}
// quay 14394
Value w6599(const Call& c) { Globals& G = *now_; (void)c;     Value K_44809 = c[0]; Value l_44810 = c[1]; Value T4_44811 = c[2]; 
Value P14_44812 = f89(K_44809, made(SHAPE(29), {get(element(l_44810, 0.0), NM(0), SITE(63337)), get(element(l_44810, 0.0), NM(33), SITE(63338)), get(T4_44811, NM(191), SITE(63339)), ({ const Value t96908[] = {K_44809, get(T4_44811, NM(74), SITE(63340))}; call(G.near22_458, undefined, t96908, uint32_t(2)); }), get(T4_44811, NM(196), SITE(63341)), get(T4_44811, NM(97), SITE(63342))}), undefined);
double a2_44813 = ({ get(element(l_44810, 0.0), NM(0), SITE(63343)); (0.0); }); double w_44814 = ({ double t96912 = ({ Value t96911 = get(({ const Value t96909 = l_44810; ({ const Value t96910[] = {Value((-1.0))}; invoke(t96909, NM(6), SITE(63344), t96910, uint32_t(1)); }); }), NM(0), SITE(63345)); (num(t96911) - num(get(element(l_44810, 0.0), NM(0), SITE(63346)))); }); (t96912 / num(get(T4_44811, NM(191), SITE(63347)))); });
(void)({ a2_44813; undefined; });
(void)({ const Value t96913 = P14_44812; ({ const Value t96914[] = {({ Arr* t96915 = array(3); t96915->push(listed({listed({Value(0.0), Value(1.0)}), listed({Value(w_44814), Value(1.0)})})); t96915->push(listed({listed({Value(0.0), Value(0.55)}), listed({Value(w_44814), Value(0.55)})})); spread(t96915, ({ const Value t96916 = l_44810; ({ const Value t96917[] = {Value(function(w6600, "", 1, {l_44810, T4_44811}, 2))}; invoke(t96916, NM(41), SITE(63348), t96917, uint32_t(1)); }); })); Value{t96915}; }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(1.0)}; invoke(t96913, NM(205), SITE(63349), t96914, uint32_t(3)); }); });
for (Walk t96918(l_44810); t96918.next();) { Value p_44816 = t96918.now();
if ((Jmod(num(get(p_44816, NM(78), SITE(63350))), 6.0) == 2.0)) {
{
double u_44817 = ({ double t96920 = ({ Value t96919 = get(p_44816, NM(0), SITE(63351)); (num(t96919) - num(get(element(l_44810, 0.0), NM(0), SITE(63352)))); }); (t96920 / num(get(T4_44811, NM(191), SITE(63353)))); });
(void)({ const Value t96921 = P14_44812; ({ const Value t96922[] = {listed({listed({listed({Value(u_44817), Value(0.0)}), listed({Value(u_44817), Value(6.0)})}), listed({listed({Value(u_44817), Value(6.0)}), listed({Value((u_44817 + 1.1)), Value(6.3)})})}), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.6)}; invoke(t96921, NM(205), SITE(63354), t96922, uint32_t(3)); }); });
(void)({ const Value t96923 = P14_44812; ({ const Value t96924[] = {Value((u_44817 + 0.8)), Value(6.0), Value(1.0), Value(0.3), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t96923, NM(204), SITE(63355), t96924, uint32_t(5)); }); });
(void)({ const Value t96925 = P14_44812; ({ const Value t96926[] = {Value((u_44817 + 1.3)), Value(5.9), Value(2.6), G.WARM3_262, Value(1.0), Value(0.4)}; invoke(t96925, NM(217), SITE(63356), t96926, uint32_t(6)); }); });
(void)({ const Value t96927 = P14_44812; ({ const Value t96928[] = {Value((u_44817 + 1.3)), Value(5.9), Value(3.0), G.WARM3_262, Value(0.26), Value(0.4)}; invoke(t96927, NM(219), SITE(63357), t96928, uint32_t(6)); }); });
}
}
}
return undefined;
}
// busker 15831
Value w6709(const Call& c) { Globals& G = *now_; (void)c;     Value K_45304 = c[0]; Value q2_45305 = c[1]; Value T4_45306 = c[2]; 
if (!truthy(({ const Value t98011[] = {K_45304}; call(G.out_496, undefined, t98011, uint32_t(1)); }))) {
return undefined;
}
Value P14_45307 = f89(K_45304, T4_45306, undefined); double t_45308 = (num(get(K_45304, NM(94), SITE(64049))) * 5.0);
(void)({ const Value t98012[] = {K_45304, q2_45305, Value(0.0), made(SHAPE(1164), {TX(638), Value(1.0), Value(2.0), TX(6109)})}; call(G.one2_498, undefined, t98012, uint32_t(4)); });
(void)({ const Value t98013 = P14_45307; ({ const Value t98014[] = {Value(0.28), Value(1.02), Value(0.28), Value(0.2), listed({Value(176.0), Value(118.0), Value(62.0)})}; invoke(t98013, NM(208), SITE(64050), t98014, uint32_t(5)); }); });
(void)({ const Value t98015 = P14_45307; ({ const Value t98016[] = {listed({listed({listed({Value(0.35), Value(1.05)}), listed({Value((-0.55)), Value((1.4 + (0.02 * std::sin(t_45308))))})})}), listed({Value(110.0), Value(78.0), Value(52.0)}), Value(1.6)}; invoke(t98015, NM(205), SITE(64051), t98016, uint32_t(3)); }); });
(void)({ const Value t98017 = P14_45307; ({ const Value t98018[] = {Value(1.3), Value(0.06), Value(0.24), Value(0.08), listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t98017, NM(208), SITE(64052), t98018, uint32_t(5)); }); });
{ double e_45309 = 0.0;
for (; (e_45309 < 5.0); (e_45309 = (e_45309 + 1.0))) {
(void)({ const Value t98020[] = {K_45304, q2_45305, Value((2.6 + (e_45309 * 0.85))), made(SHAPE(1161), {Value((-1.0)), ((e_45309 == 2.0) ? TX(940) : TX(48))}), Value((e_45309 + 1.0))}; call(G.one2_498, undefined, t98020, uint32_t(5)); });
} }
(void)({ const Value t98021 = K_45304; ({ const Value t98022[] = {add(get(q2_45305, NM(81), SITE(64053)), Value(2.0)), get(q2_45305, NM(74), SITE(64054)), ({ const Value t98023[] = {K_45304, add(get(q2_45305, NM(78), SITE(64055)), Value(9.0)), made(SHAPE(171), {Value((-1.0))})}; call(G.kids_271, undefined, t98023, uint32_t(3)); })}; invoke(t98021, NM(96), SITE(64056), t98022, uint32_t(3)); }); });
return undefined;
}
// hole 17252
Value w6766(const Call& c) { Globals& G = *now_; (void)c;     Value q2_45565 = c[0]; 
Value h4_45566 = ({ const Value t98681 = G.holes_531; ({ const Value t98682[] = {q2_45565}; invoke(t98681, NM(147), SITE(64450), t98682, uint32_t(1)); }); });
if (!truthy(h4_45566)) {
{
(void)(h4_45566 = construct(global(NM(342), SITE(64451)), nullptr, uint32_t(0)));
(void)({ const Value t98683 = h4_45566; ({ const Value t98684[] = {Value((-4000.0)), Value((-4000.0)), Value(8000.0), Value(8000.0)}; invoke(t98683, NM(227), SITE(64452), t98684, uint32_t(4)); }); });
(void)({ const Value t98685 = h4_45566; ({ const Value t98686[] = {q2_45565}; invoke(t98685, NM(2490), SITE(64453), t98686, uint32_t(1)); }); });
(void)({ const Value t98687 = G.holes_531; ({ const Value t98688[] = {q2_45565, h4_45566}; invoke(t98687, NM(150), SITE(64454), t98688, uint32_t(2)); }); });
}
}
return h4_45566;
}
// others 19662
Value w6937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46257 = c[0]; Value W6_46258 = c[1]; Value but_46259 = c[2]; 
Value T4_46260 = get(self, NM(798), SITE(66294)); Value out7_46261 = Value(array());
for (Walk t100506(get(T4_46260, NM(156), SITE(66295))); t100506.next();) { Value q2_46262 = t100506.now();
{
if ((equal(q2_46262, o_46257) || equal(q2_46262, but_46259))) {
continue;
}
double d_46263 = ({ Value t100507 = get(q2_46262, NM(81), SITE(66296)); (num(t100507) - num(get(o_46257, NM(81), SITE(66297)))); });
if ((std::fabs(d_46263) > (40.0 + (num(({ Value t100508 = get(q2_46262, NM(141), SITE(66298)); add(t100508, get(o_46257, NM(141), SITE(66299))); })) * num(W6_46258))))) {
continue;
}
Value m3_46264 = ({ const Value t100509 = self; ({ const Value t100510[] = {o_46257, q2_46262, W6_46258}; invoke(t100509, NM(63), SITE(66300), t100510, uint32_t(3)); }); });
if (!truthy(m3_46264)) {
continue;
}
if (((({ Value t100511 = get(q2_46262, NM(85), SITE(66301)); equal(t100511, get(o_46257, NM(85), SITE(66302))); }) && !truthy(get(q2_46262, NM(497), SITE(66303)))) && less(element(m3_46264, 0.0), Value(0.0), 1))) {
{
double u_46268 = std::fabs(({ Value t100512 = get(q2_46262, NM(141), SITE(66304)); (num(t100512) - num(get(o_46257, NM(141), SITE(66305)))); }));
if (less(element(m3_46264, 0.0), Value((0.7 + (u_46268 / 9.0))), 1)) {
continue;
}
}
}
Value h4_46265 = ({ const Value t100513[] = {q2_46262}; call(G.halfOf_635, undefined, t100513, uint32_t(1)); }); Value z0_46266 = ({ const Value t100516 = get(q2_46262, NM(200), SITE(66306)); !t100516.none() ? t100516 : ({ const Value t100514 = get(T4_46260, NM(32), SITE(66307)); ({ const Value t100515[] = {get(q2_46262, NM(81), SITE(66308)), get(q2_46262, NM(6), SITE(66309)), get(q2_46262, NM(85), SITE(66310))}; invoke(t100514, NM(74), SITE(66311), t100515, uint32_t(3)); }); }); }); Value z1_46267 = ({ const Value t100521 = get(q2_46262, NM(200), SITE(66312)); !t100521.none() ? t100521 : (truthy(({ const Value t100520 = get(q2_46262, NM(497), SITE(66318)); truthy(t100520) ? t100520 : Value(({ Value t100519 = get(q2_46262, NM(479), SITE(66319)); equal(t100519, ({ 0.0; undefined; })); })); })) ? z0_46266 : ({ const Value t100517 = get(T4_46260, NM(32), SITE(66313)); ({ const Value t100518[] = {get(q2_46262, NM(81), SITE(66314)), get(q2_46262, NM(479), SITE(66315)), get(q2_46262, NM(85), SITE(66316))}; invoke(t100517, NM(74), SITE(66317), t100518, uint32_t(3)); }); })); });
(void)({ const Value t100522 = out7_46261; ({ const Value t100523[] = {made(SHAPE(1209), {q2_46262, Value((Jmin(num(z0_46266), num(z1_46267)) - num(h4_46265))), add(Value(Jmax(num(z0_46266), num(z1_46267))), h4_46265), element(m3_46264, 0.0), element(m3_46264, 1.0)})}; invoke(t100522, NM(5), SITE(66320), t100523, uint32_t(1)); }); });
}
}
return out7_46261;
}
// lim 21623
Value w7042(const Call& c) { (void)c;     Value x_47047 = c[0]; Value t102927 = c[1]; if (t102927.undef()) t102927 = Value(0.0); Value a2_47048 = t102927; Value t102928 = c[2]; if (t102928.undef()) t102928 = Value(1.0); Value b_47049 = t102928; 
return (less(x_47047, a2_47048, 0) ? a2_47048 : (less(x_47047, b_47049, 1) ? b_47049 : x_47047));
}
// sneeze 21663
Value w7064(const Call& c) { Globals& G = *now_; (void)c;     Value t_47085 = c[0]; 
Value a2_47086 = ({ const Value t102977[] = {t_47085, Value(0.1), Value(0.9)}; call(G.ease2_678, undefined, t102977, uint32_t(3)); }); double j_47087 = ({ Value t102980 = ({ const Value t102978[] = {t_47085, Value(1.0), Value(1.12)}; call(G.ease2_678, undefined, t102978, uint32_t(3)); }); (num(t102980) * (1.0 - num(({ const Value t102979[] = {t_47085, Value(1.3), Value(1.9)}; call(G.ease2_678, undefined, t102979, uint32_t(3)); })))); });
return made(SHAPE(1231), {Value(((((-0.12) * num(a2_47086)) * (1.0 - j_47087)) + (0.5 * j_47087))), ({ const Value t102981[] = {G.D2_681, listed({Value(0.13), Value(0.1)}), a2_47086}; call(G.mid2_680, undefined, t102981, uint32_t(3)); }), G.E_682, Value(((((-0.35) * num(a2_47086)) * (1.0 - j_47087)) + (0.5 * j_47087)))});
}
// guitar 21735
Value w7093(const Call& c) { Globals& G = *now_; (void)c;     Value t_47129 = c[0]; 
return made(SHAPE(1248), {listed({Value((0.1 + (0.02 * num(({ const Value t103049[] = {Value((num(t_47129) * 9.0))}; call(G.sin2_668, undefined, t103049, uint32_t(1)); }))))), Value(((-0.36) + (0.06 * num(({ const Value t103050[] = {Value((num(t_47129) * 9.0))}; call(G.sin2_668, undefined, t103050, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.2) + (0.02 * num(({ const Value t103051[] = {Value((num(t_47129) * 2.0))}; call(G.sin2_668, undefined, t103051, uint32_t(1)); })))))}), Value((0.16 + (0.06 * num(({ const Value t103052[] = {Value((num(t_47129) * 4.5))}; call(G.sin2_668, undefined, t103052, uint32_t(1)); }))))), Value(0.04), Value(0.9)});
}
// kind 22736
Value w7183(const Call& c) { Globals& G = *now_; (void)c;     Value b_47270 = c[0]; Value h4_47271 = c[1]; Value o_47272 = c[2]; 
return ({ Obj* t103311 = object(5); t103311->put(NM(31), element(G.BODY_709, b_47270)); copyInto(t103311, ({ Value t103312 = G.LEGS3_710; element(t103312, (truthy(get(element(G.HEAD_711, h4_47271), NM(732), SITE(69157))) ? TX(6180) : TX(6181))); })); copyInto(t103311, element(G.HEAD_711, h4_47271)); t103311->put(NM(370), Value(0.24)); copyInto(t103311, o_47272); Value{t103311}; });
}
// bend 22786
Value w7184(const Call& c) { Globals& G = *now_; (void)c;     Value ax2_47273 = c[0]; Value ay2_47274 = c[1]; Value bx2_47275 = c[2]; Value by2_47276 = c[3]; Value la_47277 = c[4]; Value lb_47278 = c[5]; Value sg_47279 = c[6]; 
double dx_47280 = (num(bx2_47275) - num(ax2_47273)); double dy_47281 = (num(by2_47276) - num(ay2_47274)); Value d_47282 = ({ const Value t103314 = ({ const Value t103313[] = {Value(dx_47280), Value(dy_47281)}; call(G.hypot3_695, undefined, t103313, uint32_t(2)); }); truthy(t103314) ? t103314 : Value(0.000001); });
double m3_47283 = (num(add(la_47277, lb_47278)) * 0.9995);
if (less(d_47282, Value(m3_47283), 1)) {
(void)(d_47282 = Value(m3_47283));
}
Value a2_47284 = ({ const Value t103315[] = {Value(({ double t103319 = ({ double t103318 = ({ double t103316 = (num(la_47277) * num(la_47277)); (t103316 - (num(lb_47278) * num(lb_47278))); }); (t103318 + ({ Value t103317 = d_47282; (num(t103317) * num(d_47282)); })); }); (t103319 / (2.0 * num(d_47282))); })), Value((-num(la_47277))), la_47277}; call(G.clamp_25, undefined, t103315, uint32_t(3)); }); Value h4_47285 = ({ const Value t103320[] = {({ const Value t103321[] = {Value(0.0), Value(({ double t103322 = (num(la_47277) * num(la_47277)); (t103322 - (num(a2_47284) * num(a2_47284))); }))}; call(G.max3_691, undefined, t103321, uint32_t(2)); })}; call(G.sqrt3_693, undefined, t103320, uint32_t(1)); }); Value l_47286 = ({ const Value t103324 = ({ const Value t103323[] = {Value(dx_47280), Value(dy_47281)}; call(G.hypot3_695, undefined, t103323, uint32_t(2)); }); truthy(t103324) ? t103324 : Value(0.000001); });
(void)(dx_47280 = (dx_47280 / num(l_47286)));
(void)(dy_47281 = (dy_47281 / num(l_47286)));
return listed({Value(({ Value t103325 = add(ax2_47273, Value((dx_47280 * num(a2_47284)))); (num(t103325) - ((dy_47281 * num(h4_47285)) * num(sg_47279))); })), ({ Value t103326 = add(ay2_47274, Value((dy_47281 * num(a2_47284)))); add(t103326, Value(((dx_47280 * num(h4_47285)) * num(sg_47279)))); })});
}
// function 32022
static Sleeper g7490(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48383 = c[0]; 
(void)({ const Value t106707 = S37_48383; ({ const Value t106708[] = {TX(1669), get(S37_48383, NM(0), SITE(71855)), add(get(S37_48383, NM(74), SITE(71856)), Value(0.1))}; invoke(t106707, NM(895), SITE(71857), t106708, uint32_t(3)); }); });
Value side7_48384 = ({ const Value t106709 = S37_48383; ({ const Value t106710[] = {TX(35), TX(32)}; invoke(t106709, NM(887), SITE(71858), t106710, uint32_t(2)); }); }); Value a2_48385 = ({ const Value t106711 = S37_48383; ({ const Value t106712[] = {({ const Value t106713 = S37_48383; ({ const Value t106714[] = {TX(16), TX(653)}; invoke(t106713, NM(887), SITE(71859), t106714, uint32_t(2)); }); }), side7_48384}; invoke(t106711, NM(888), SITE(71860), t106712, uint32_t(2)); }); }); Value b_48386 = ({ const Value t106715 = S37_48383; ({ const Value t106716[] = {({ const Value t106717 = S37_48383; ({ const Value t106718[] = {TX(652), TX(867)}; invoke(t106717, NM(887), SITE(71861), t106718, uint32_t(2)); }); }), side7_48384}; invoke(t106715, NM(888), SITE(71862), t106716, uint32_t(2)); }); });
(void)({ const Value t106719 = b_48386; const Value t106721 = get(t106719, NM(0), SITE(71863)); const double t106722 = (num(t106721) - (num(get(b_48386, NM(85), SITE(71864))) * 0.9)); set(t106719, NM(0), Value(t106722), SITE(71865)); t106722; });
(void)(co_await Each{({ const Value t106723 = S37_48383; ({ const Value t106724[] = {({ const Value t106725 = a2_48385; ({ const Value t106726[] = {Value((num(get(S37_48383, NM(0), SITE(71866))) - 0.45)), get(S37_48383, NM(74), SITE(71867))}; invoke(t106725, NM(886), SITE(71868), t106726, uint32_t(2)); }); }), ({ const Value t106727 = b_48386; ({ const Value t106728[] = {add(get(S37_48383, NM(0), SITE(71869)), Value(0.35)), get(S37_48383, NM(74), SITE(71870))}; invoke(t106727, NM(886), SITE(71871), t106728, uint32_t(2)); }); })}; invoke(t106723, NM(232), SITE(71872), t106724, uint32_t(2)); }); })});
(void)({ const double t106730 = ({ const double t106729 = 1.0; set(b_48386, NM(85), Value(t106729), SITE(71873)); t106729; }); set(a2_48385, NM(85), Value(t106730), SITE(71874)); t106730; });
(void)({ const Value t106732 = ({ const Value t106731 = TX(847); set(b_48386, NM(433), t106731, SITE(71875)); t106731; }); set(a2_48385, NM(433), t106732, SITE(71876)); t106732; });
{ double i_48387 = 0.0;
for (; (i_48387 < 4.0); (i_48387 = (i_48387 + 1.0))) {
{
(void)(co_await Each{({ const Value t106734 = S37_48383; ({ const Value t106735[] = {({ const Value t106736 = a2_48385; ({ const Value t106737[] = {({ const Value t106738 = S37_48383; ({ const Value t106739[] = {TX(991), TX(847), TX(1149), TX(990)}; invoke(t106738, NM(887), SITE(71877), t106739, uint32_t(4)); }); }), ({ const Value t106740 = S37_48383; ({ const Value t106741[] = {Value(5.0), Value(9.0)}; invoke(t106740, NM(86), SITE(71878), t106741, uint32_t(2)); }); }), made(SHAPE(92), {({ const Value t106742 = S37_48383; ({ const Value t106743[] = {TX(657), TX(606)}; invoke(t106742, NM(887), SITE(71879), t106743, uint32_t(2)); }); })})}; invoke(t106736, NM(890), SITE(71880), t106737, uint32_t(3)); }); }), ({ const Value t106744 = b_48386; ({ const Value t106745[] = {({ const Value t106746 = S37_48383; ({ const Value t106747[] = {TX(991), TX(847), TX(1149)}; invoke(t106746, NM(887), SITE(71881), t106747, uint32_t(3)); }); }), ({ const Value t106748 = S37_48383; ({ const Value t106749[] = {Value(5.0), Value(9.0)}; invoke(t106748, NM(86), SITE(71882), t106749, uint32_t(2)); }); })}; invoke(t106744, NM(890), SITE(71883), t106745, uint32_t(2)); }); })}; invoke(t106734, NM(232), SITE(71884), t106735, uint32_t(2)); }); })});
if (truthy(({ const Value t106750 = S37_48383; ({ const Value t106751[] = {Value(0.3)}; invoke(t106750, NM(571), SITE(71885), t106751, uint32_t(1)); }); }))) {
(void)({ const Value t106752 = S37_48383; ({ const Value t106753[] = {TX(1015), Value((-24.0)), b_48386}; invoke(t106752, NM(870), SITE(71886), t106753, uint32_t(3)); }); });
}
}
} }
(void)({ const double t106755 = ({ const double t106754 = 0.0; set(b_48386, NM(433), Value(t106754), SITE(71887)); t106754; }); set(a2_48385, NM(433), Value(t106755), SITE(71888)); t106755; });
(void)(co_await Each{({ const Value t106756 = S37_48383; ({ const Value t106757[] = {({ const Value t106758 = a2_48385; invoke(t106758, NM(892), SITE(71889), nullptr, uint32_t(0)); }), ({ const Value t106759 = b_48386; invoke(t106759, NM(892), SITE(71890), nullptr, uint32_t(0)); })}; invoke(t106756, NM(232), SITE(71891), t106757, uint32_t(2)); }); })});
co_return undefined;
}
Value w7490(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7490(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// me 33880
Value w7606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(839), SITE(73500)), NM(815), SITE(73501));
}
// function 34409
Value w7695(const Call& c) { (void)c;     Value q2_49010 = c[0]; 
return element(get(q2_49010, NM(155), SITE(74312)), 1.0);
}
// hit2 34475
Value f7710(Value g_49077, Value u_49078, Value w_49079, Value P14_49075) { Globals& G = *now_; 
return ({ const Value t109937[] = {g_49077, add(u_49078, P14_49075), w_49079, Value(((num(({ const Value t109938[] = {g_49077}; call(G.width_827, undefined, t109938, uint32_t(1)); })) / 2.0) + 0.02)), Value((less(get(g_49077, NM(821), SITE(74452)), Value(4.0), 1) ? 2.4 : 0.3))}; call(G.near3_991, undefined, t109937, uint32_t(5)); });
}
// parasol 34835
Value w7774(const Call& c) { Globals& G = *now_; (void)c;     Value K_49398 = c[0]; Value a2_49399 = c[1]; Value x_49400 = c[2]; Value y_49401 = c[3]; Value m3_49402 = c[4]; Value t_49403 = c[5]; Value line8_49404 = c[6]; 
Value P14_49405 = ({ const Value t110472[] = {K_49398, a2_49399, x_49400, y_49401, m3_49402, line8_49404}; call(G.pen2_997, undefined, t110472, uint32_t(6)); });
(void)({ const Value t110473 = P14_49405; ({ const Value t110474[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.1)})}), ({ const Value t110475[] = {TX(6298)}; call(t_49403, undefined, t110475, uint32_t(1)); })}; invoke(t110473, NM(195), SITE(74781), t110474, uint32_t(2)); }); });
(void)({ const Value t110476 = P14_49405; ({ const Value t110477[] = {listed({listed({Value((-1.05)), Value(1.75)}), listed({Value(0.0), Value(2.3)}), listed({Value(1.05), Value(1.75)}), listed({Value(0.35), Value(1.82)}), listed({Value((-0.35)), Value(1.82)})}), ({ const Value t110478[] = {({ const Value t110479 = get(a2_49399, NM(121), SITE(74782)); truthy(t110479) ? t110479 : TX(819); })}; call(t_49403, undefined, t110478, uint32_t(1)); })}; invoke(t110476, NM(242), SITE(74783), t110477, uint32_t(2)); }); });
return undefined;
}
// wheelchair 34937
Value w7796(const Call& c) { Globals& G = *now_; (void)c;     Value K_49570 = c[0]; Value a2_49571 = c[1]; Value x_49572 = c[2]; Value y_49573 = c[3]; Value m3_49574 = c[4]; Value t_49575 = c[5]; Value line8_49576 = c[6]; 
Value P14_49577 = ({ const Value t110672[] = {K_49570, a2_49571, x_49572, y_49573, m3_49574, line8_49576}; call(G.pen2_997, undefined, t110672, uint32_t(6)); });
(void)({ const Value t110673 = get(P14_49577, NM(99), SITE(74868)); invoke(t110673, NM(132), SITE(74869), nullptr, uint32_t(0)); });
(void)({ const Value t110674 = get(P14_49577, NM(99), SITE(74870)); ({ const Value t110675[] = {({ const Value t110676 = P14_49577; ({ const Value t110677[] = {Value((-0.08))}; invoke(t110676, NM(76), SITE(74871), t110677, uint32_t(1)); }); }), ({ const Value t110678 = P14_49577; ({ const Value t110679[] = {Value(0.3)}; invoke(t110678, NM(198), SITE(74872), t110679, uint32_t(1)); }); }), Value((0.3 * num(m3_49574))), Value(0.0), Value(G.TAU18_978)}; invoke(t110674, NM(146), SITE(74873), t110675, uint32_t(5)); }); });
(void)({ Value t110682 = get(P14_49577, NM(99), SITE(74874)); ({ const Value t110681 = ({ const Value t110680[] = {TX(69)}; call(t_49575, undefined, t110680, uint32_t(1)); }); set(t110682, NM(131), t110681, SITE(74875)); t110681; }); });
(void)({ Value t110685 = get(P14_49577, NM(99), SITE(74876)); ({ const Value t110684 = ({ const Value t110683[] = {Value(1.2), Value((0.035 * num(m3_49574)))}; call(G.max8_974, undefined, t110683, uint32_t(2)); }); set(t110685, NM(135), t110684, SITE(74877)); t110684; }); });
(void)({ const Value t110686 = get(P14_49577, NM(99), SITE(74878)); invoke(t110686, NM(136), SITE(74879), nullptr, uint32_t(0)); });
(void)({ const Value t110687 = P14_49577; ({ const Value t110688[] = {Value(0.4), Value(0.09), Value(0.09), ({ const Value t110689[] = {TX(63)}; call(t_49575, undefined, t110689, uint32_t(1)); })}; invoke(t110687, NM(207), SITE(74880), t110688, uint32_t(4)); }); });
(void)({ const Value t110690 = P14_49577; ({ const Value t110691[] = {listed({listed({Value((-0.28)), Value(0.95)}), listed({Value((-0.24)), Value(0.46)}), listed({Value(0.26), Value(0.46)}), listed({Value(0.44), Value(0.12)})}), ({ const Value t110692[] = {TX(63)}; call(t_49575, undefined, t110692, uint32_t(1)); }), Value(0.05)}; invoke(t110690, NM(195), SITE(74881), t110691, uint32_t(3)); }); });
return undefined;
}
// herd 36360
Value w7859(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_49969 = c[0]; Value dt_49970 = c[1]; Value s2_49971 = c[2]; Value v_49972 = c[3]; Value len_49973 = c[4]; Value cars6_49974 = c[5]; Value honk_49975 = c[6]; 
(void)({ const Value t111758 = g_49969; const Value t111760 = get(t111758, NM(93), SITE(75684)); const Value t111761 = add(t111760, dt_49970); set(t111758, NM(93), t111761, SITE(75685)); t111761; });
const Value t111762 = g_49969; needObject(t111762); Value K_49976 = get(t111762, NM(956), SITE(75686)); double d_49977 = ({ double t111764 = ({ Value t111763 = get(g_49969, NM(81), SITE(75687)); (num(t111763) - num(get(g_49969, NM(314), SITE(75688)))); }); (t111764 - num(add(s2_49971, Value((num(len_49973) / 2.0))))); });
if ((((std::fabs(d_49977) < 60.0) && (std::fabs(num(v_49972)) < 4.0)) || less(get(g_49969, NM(93), SITE(75689)), Value(150.0), 1))) {
(void)({ const bool t111765 = true; set(g_49969, NM(1949), Value(t111765), SITE(75690)); t111765; });
}
if (truthy(({ const Value t111766 = honk_49975; !truthy(t111766) ? t111766 : Value((std::fabs((num(get(g_49969, NM(81), SITE(75691))) - num(s2_49971))) < 160.0)); }))) {
(void)({ const bool t111768 = ({ const bool t111767 = true; set(g_49969, NM(991), Value(t111767), SITE(75692)); t111767; }); set(g_49969, NM(1949), Value(t111768), SITE(75693)); t111768; });
}
if (truthy(get(g_49969, NM(1949), SITE(75694)))) {
(void)({ const Value t111769 = g_49969; const Value t111771 = get(t111769, NM(2457), SITE(75695)); const Value t111772 = add(t111771, Value((num(dt_49970) * (truthy(({ const Value t111773 = get(g_49969, NM(991), SITE(75697)); !truthy(t111773) ? t111773 : honk_49975; })) ? 3.0 : (truthy(get(g_49969, NM(991), SITE(75696))) ? 1.6 : 1.0))))); set(t111769, NM(2457), t111772, SITE(75698)); t111772; });
}
Value soon2_49978 = Value(function(w7860, "soon2", 2, {s2_49971, v_49972, len_49973, cars6_49974, self}, 2));
double left_49979 = 0.0; bool ours3_49980 = false; bool other2_49981 = false;
Value all6_49982 = get(g_49969, NM(156), SITE(75699));
for (Walk t111774(all6_49982); t111774.next();) { Value q2_49992 = t111774.now();
{
Value want_49993 = (equal(get(q2_49992, NM(988), SITE(75705)), TX(6169)) ? get(q2_49992, NM(74), SITE(75700)) : ((equal(get(q2_49992, NM(988), SITE(75703)), TX(2563)) || equal(get(q2_49992, NM(988), SITE(75704)), TX(2984))) ? get(q2_49992, NM(892), SITE(75701)) : get(q2_49992, NM(849), SITE(75702)))); double lane3_49994 = (({ double t111778 = std::fabs(({ Value t111777 = get(q2_49992, NM(74), SITE(75707)); (num(t111777) - G.OURS2_1023); })); (t111778 < G.CLEAR_1026); }) ? 1.0 : (({ double t111776 = std::fabs(({ Value t111775 = get(q2_49992, NM(74), SITE(75706)); (num(t111775) - G.THEIRS_1024); })); (t111776 < G.CLEAR_1026); }) ? 2.0 : 0.0));
Value fast_49995 = Value(({ Value t111780 = get(K_49976, NM(79), SITE(75708)); (num(t111780) * (truthy(({ const bool t111779 = equal(get(q2_49992, NM(988), SITE(75709)), TX(2563)); !t111779 ? Value(t111779) : get(g_49969, NM(991), SITE(75710)); })) ? 2.1 : 1.0)); })); Value goal_49996 = want_49993;
if (((equal(get(q2_49992, NM(988), SITE(75711)), TX(6169)) && ({ Value t111781 = get(g_49969, NM(93), SITE(75712)); less(t111781, get(q2_49992, NM(6), SITE(75713)), 1); })) && !truthy(get(g_49969, NM(1949), SITE(75714))))) {
(void)({ const Value t111782 = TX(1332); set(q2_49992, NM(988), t111782, SITE(75715)); t111782; });
}
if ((equal(get(q2_49992, NM(988), SITE(75716)), TX(1332)) && (std::fabs(({ Value t111783 = get(q2_49992, NM(74), SITE(75717)); (num(t111783) - num(get(q2_49992, NM(849), SITE(75718)))); })) < 0.15))) {
(void)({ const Value t111784 = TX(48); set(q2_49992, NM(988), t111784, SITE(75719)); t111784; });
}
if (((({ Value t111785 = get(g_49969, NM(2457), SITE(75720)); less(t111785, get(q2_49992, NM(886), SITE(75721)), 1); }) && !equal(get(q2_49992, NM(988), SITE(75722)), TX(2984))) && (!equal(get(q2_49992, NM(988), SITE(75723)), TX(6169)) || less(get(g_49969, NM(127), SITE(75724)), Value(0.0), 0)))) {
(void)({ const Value t111786 = TX(2563); set(q2_49992, NM(988), t111786, SITE(75725)); t111786; });
}
if ((equal(get(q2_49992, NM(988), SITE(75726)), TX(2563)) && (std::fabs(({ Value t111787 = get(q2_49992, NM(74), SITE(75727)); (num(t111787) - num(get(q2_49992, NM(892), SITE(75728)))); })) < 0.2))) {
(void)({ const Value t111788 = TX(2984); set(q2_49992, NM(988), t111788, SITE(75729)); t111788; });
}
Value a2_49997 = (({ double t111791 = std::fabs(({ Value t111790 = get(q2_49992, NM(74), SITE(75731)); (num(t111790) - G.OURS2_1023); })); (t111791 < (G.CLEAR_1026 + 1.2)); }) ? ({ const Value t111789[] = {get(q2_49992, NM(76), SITE(75730)), Value(true)}; call(soon2_49978, undefined, t111789, uint32_t(2)); }) : Value(99.0)); Value b_49998 = (({ double t111794 = std::fabs(({ Value t111793 = get(q2_49992, NM(74), SITE(75733)); (num(t111793) - G.THEIRS_1024); })); (t111794 < (G.CLEAR_1026 + 1.2)); }) ? ({ const Value t111792[] = {get(q2_49992, NM(76), SITE(75732)), Value(false)}; call(soon2_49978, undefined, t111792, uint32_t(2)); }) : Value(99.0));
(void)({ const double t111795 = 0.0; set(q2_49992, NM(2583), Value(t111795), SITE(75734)); t111795; });
if (truthy(({ const bool t111797 = (Jmin(num(a2_49997), num(b_49998)) < 2.4); !t111797 ? Value(t111797) : ({ const double t111796 = lane3_49994; truthy(t111796) ? Value(t111796) : get(q2_49992, NM(986), SITE(75735)); }); }))) {
{
(void)({ const double t111798 = 1.0; set(q2_49992, NM(2583), Value(t111798), SITE(75736)); t111798; });
(void)(fast_49995 = get(K_49976, NM(304), SITE(75737)));
if (!truthy(get(q2_49992, NM(986), SITE(75738)))) {
{
double T4_50003 = Jmin(num(a2_49997), num(b_49998));
(void)({ const Value t111803 = element(({ const Value t111801 = listed({Value((({ double t111799 = G.OURS2_1023; (t111799 - G.CLEAR_1026); }) - 0.6)), Value(G.MID_1027), Value((({ double t111800 = G.THEIRS_1024; (t111800 + G.CLEAR_1026); }) + 0.5))}); ({ const Value t111802[] = {Value(function(w7863, "", 2, {q2_49992, a2_49997, b_49998, K_49976, Value(T4_50003)}, 2))}; invoke(t111801, NM(21), SITE(75739), t111802, uint32_t(1)); }); }), 0.0); set(q2_49992, NM(479), t111803, SITE(75740)); t111803; });
}
}
(void)(goal_49996 = get(q2_49992, NM(479), SITE(75741)));
(void)({ const double t111804 = 1.6; set(q2_49992, NM(986), Value(t111804), SITE(75742)); t111804; });
}
} else {
if (truthy(get(q2_49992, NM(986), SITE(75743)))) {
(void)(goal_49996 = get(q2_49992, NM(74), SITE(75744)));
} else {
if (({ Value t111805 = goal_49996; !equal(t111805, get(q2_49992, NM(74), SITE(75745))); })) {
{
double into2_50008 = (({ Value t111806 = goal_49996; less(t111806, get(q2_49992, NM(74), SITE(75746)), 1); }) ? 1.0 : (-1.0)); double stop1_50009 = ({ double t111807 = G.OURS2_1023; (t111807 - (into2_50008 * (G.CLEAR_1026 + 0.4))); }); double stop2_50010 = ({ double t111808 = G.THEIRS_1024; (t111808 - (into2_50008 * (G.CLEAR_1026 + 0.1))); });
if (!truthy(lane3_49994)) {
{
if (((((((num(get(q2_49992, NM(74), SITE(75747))) - stop1_50009) * into2_50008) <= 0.05) && (((num(goal_49996) - stop1_50009) * into2_50008) > 0.0)) && (std::fabs((num(get(q2_49992, NM(74), SITE(75748))) - stop1_50009)) < 0.5)) && less(({ const Value t111809[] = {get(q2_49992, NM(76), SITE(75749)), Value(true)}; call(soon2_49978, undefined, t111809, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_49996 = get(q2_49992, NM(74), SITE(75750)));
}
if ((((into2_50008 < 0.0) && (std::fabs((num(get(q2_49992, NM(74), SITE(75751))) - stop2_50010)) < 0.5)) && less(({ const Value t111810[] = {get(q2_49992, NM(76), SITE(75752)), Value(false)}; call(soon2_49978, undefined, t111810, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_49996 = get(q2_49992, NM(74), SITE(75753)));
}
}
}
}
}
}
}
(void)({ const double t111812 = Jmax(0.0, (num(({ const Value t111811 = get(q2_49992, NM(986), SITE(75754)); truthy(t111811) ? t111811 : Value(0.0); })) - num(dt_49970))); set(q2_49992, NM(986), Value(t111812), SITE(75755)); t111812; });
double dz_49999 = ({ Value t111813 = goal_49996; (num(t111813) - num(get(q2_49992, NM(74), SITE(75756)))); }); double st4_50000 = Jmin(std::fabs(dz_49999), (({ Value t111814 = fast_49995; (num(t111814) * (truthy(get(q2_49992, NM(2583), SITE(75757))) ? 1.0 : 0.72)); }) * num(dt_49970)));
(void)({ const Value t111815 = q2_49992; const Value t111817 = get(t111815, NM(74), SITE(75758)); const Value t111818 = add(t111817, Value((Jsign(dz_49999) * st4_50000))); set(t111815, NM(74), t111818, SITE(75759)); t111818; });
bool on13_50001 = (st4_50000 > 0.00001);
if (on13_50001) {
{
double x_50011 = (truthy(get(q2_49992, NM(2583), SITE(75760))) ? (0.35 * st4_50000) : (0.9 * st4_50000));
(void)({ const Value t111819 = q2_49992; const Value t111821 = get(t111819, NM(76), SITE(75761)); const Value t111822 = add(t111821, Value((num(get(q2_49992, NM(85), SITE(75762))) * x_50011))); set(t111819, NM(76), t111822, SITE(75763)); t111822; });
(void)({ const Value t111823 = q2_49992; const Value t111825 = get(t111823, NM(191), SITE(75764)); const Value t111826 = add(t111825, Value((st4_50000 + x_50011))); set(t111823, NM(191), t111826, SITE(75765)); t111826; });
(void)({ const Value t111829 = ({ const Value t111828 = get(q2_49992, NM(2583), SITE(75766)); truthy(t111828) ? t111828 : ({ const Value t111827 = get(g_49969, NM(991), SITE(75767)); !truthy(t111827) ? t111827 : get(K_49976, NM(989), SITE(75768)); }); }); set(q2_49992, NM(304), t111829, SITE(75769)); t111829; });
}
}
(void)({ const double t111831 = (truthy(({ const bool t111830 = on13_50001; !t111830 ? Value(t111830) : dt_49970; })) ? (st4_50000 / num(dt_49970)) : 0.0); set(q2_49992, NM(141), Value(t111831), SITE(75770)); t111831; });
(void)({ const bool t111832 = on13_50001; set(q2_49992, NM(171), Value(t111832), SITE(75771)); t111832; });
(void)({ const double t111835 = (truthy(get(q2_49992, NM(2583), SITE(75774))) ? Jmin(1.0, num(({ Value t111833 = get(q2_49992, NM(603), SITE(75772)); add(t111833, Value((num(dt_49970) * 7.0))); }))) : Jmax(0.0, ({ Value t111834 = get(q2_49992, NM(603), SITE(75773)); (num(t111834) - (num(dt_49970) * 4.0)); }))); set(q2_49992, NM(603), Value(t111835), SITE(75775)); t111835; });
if (!equal(get(q2_49992, NM(988), SITE(75776)), TX(2984))) {
(left_49979 = (left_49979 + 1.0));
}

if (f7864(G.OURS2_1023, q2_49992)) {
(void)(ours3_49980 = true);
}
if (f7864(G.THEIRS_1024, q2_49992)) {
(void)(other2_49981 = true);
}
}
}
if (truthy(get(g_49969, NM(1621), SITE(75777)))) {
{
Value m3_50013 = get(g_49969, NM(1621), SITE(75778)); double last3_50014 = (num(({ const Value t111836 = global(NM(39), SITE(75779)); ({ Arr* t111837 = array(1); spread(t111837, ({ const Value t111838 = all6_49982; ({ const Value t111839[] = {Value(function(w7865, "", 1, {}, 2))}; invoke(t111838, NM(41), SITE(75780), t111839, uint32_t(1)); }); })); const Value t111837r = invoke(t111836, NM(251), SITE(75781), t111837->a, uint32_t(t111837->n)); keep(t111837); t111837r; }); })) - 1.6); Value z_50015 = (truthy(get(g_49969, NM(1949), SITE(75786))) ? ({ const Value t111840[] = {Value((num(({ const Value t111841 = global(NM(39), SITE(75782)); ({ Arr* t111842 = array(1); spread(t111842, ({ const Value t111843 = all6_49982; ({ const Value t111844[] = {Value(function(w7866, "", 1, {}, 2))}; invoke(t111843, NM(41), SITE(75783), t111844, uint32_t(1)); }); })); const Value t111842r = invoke(t111841, NM(251), SITE(75784), t111842->a, uint32_t(t111842->n)); keep(t111842); t111842r; }); })) - 0.8)), Value(25.6), Value(40.0)}; call(G.clamp_25, undefined, t111840, uint32_t(3)); }) : get(m3_50013, NM(74), SITE(75785))); Value zz_50016 = ((({ double t111845 = std::fabs((num(z_50015) - G.OURS2_1023)); (t111845 < G.CLEAR_1026); }) && less(({ const Value t111846[] = {Value(last3_50014), Value(true)}; call(soon2_49978, undefined, t111846, uint32_t(2)); }), Value(6.0), 0)) ? Value(26.6) : z_50015); Value dz_50017 = ({ const Value t111847[] = {Value((num(zz_50016) - num(get(m3_50013, NM(74), SITE(75787))))), Value(((-3.0) * num(dt_49970))), Value((3.0 * num(dt_49970)))}; call(G.clamp_25, undefined, t111847, uint32_t(3)); }); Value dx_50018 = ({ const Value t111848[] = {Value((last3_50014 - num(get(m3_50013, NM(76), SITE(75788))))), Value(((-1.4) * num(dt_49970))), Value((1.4 * num(dt_49970)))}; call(G.clamp_25, undefined, t111848, uint32_t(3)); });
(void)({ const Value t111849 = m3_50013; const Value t111851 = get(t111849, NM(74), SITE(75789)); const Value t111852 = add(t111851, dz_50017); set(t111849, NM(74), t111852, SITE(75790)); t111852; });
(void)({ const Value t111853 = m3_50013; const Value t111855 = get(t111853, NM(76), SITE(75791)); const Value t111856 = add(t111855, dx_50018); set(t111853, NM(76), t111856, SITE(75792)); t111856; });
(void)({ const Value t111857 = m3_50013; const Value t111859 = get(t111857, NM(191), SITE(75793)); const Value t111860 = add(t111859, Value((std::fabs(num(dz_50017)) + std::fabs(num(dx_50018))))); set(t111857, NM(191), t111860, SITE(75794)); t111860; });
(void)({ const bool t111861 = ((std::fabs(num(dz_50017)) + std::fabs(num(dx_50018))) > (0.2 * num(dt_49970))); set(m3_50013, NM(171), Value(t111861), SITE(75795)); t111861; });
if ((std::fabs(({ Value t111862 = get(m3_50013, NM(74), SITE(75796)); (num(t111862) - G.OURS2_1023); })) < 1.8)) {
(void)(ours3_49980 = true);
}
}
}
(void)({ const double t111863 = left_49979; set(g_49969, NM(37), Value(t111863), SITE(75797)); t111863; });
(void)({ const bool t111864 = ours3_49980; set(g_49969, NM(71), Value(t111864), SITE(75798)); t111864; });
(void)({ const bool t111865 = other2_49981; set(g_49969, NM(1556), Value(t111865), SITE(75799)); t111865; });
if (!truthy(left_49979)) {
(void)({ const bool t111866 = true; set(g_49969, NM(445), Value(t111866), SITE(75800)); t111866; });
}
return undefined;
}
// function 40655
Value w7937(const Call& c) { (void)c;     Value p_50317 = c[0]; Value q2_50318 = c[1]; Value from3_50319 = c[2]; Value to_50320 = c[3]; Value H5_50321 = c[4]; 
double n3_50322 = (num(lengthOf(q2_50318, SITE(76140))) - 1.0); Value h4_50323 = ({ const Value t112456 = H5_50321; truthy(t112456) ? t112456 : ({ const Value t112454 = ({ const Value t112452 = q2_50318; ({ const Value t112453[] = {Value(1.0)}; invoke(t112452, NM(187), SITE(76141), t112453, uint32_t(1)); }); }); ({ const Value t112455[] = {Value(function(w7938, "", 2, {q2_50318}, 2))}; invoke(t112454, NM(41), SITE(76142), t112455, uint32_t(1)); }); }); }); Value T4_50324 = Value(object());
for (Walk t112457(listed({TX(2288), TX(5384)})); t112457.next();) { Value k_50327 = t112457.now();
{
Value s2_50328 = ({ const Value t112458 = h4_50323; ({ const Value t112459[] = {Value(function(w7939, "", 2, {q2_50318, k_50327}, 2))}; invoke(t112458, NM(41), SITE(76143), t112459, uint32_t(1)); }); }); Value A3_50329 = listed({Value(0.0)}); Value B8_50330 = listed({Value(1.0)}); Value C3_50331 = listed({Value(1.0)}); Value R3_50332 = listed({Value((2.0 * num(element(s2_50328, 0.0))))});
{ double i_50336 = 1.0;
for (; (i_50336 < n3_50322); (i_50336 = (i_50336 + 1.0))) {
{
(void)({ const Value t112461 = A3_50329; ({ const Value t112462[] = {element(h4_50323, i_50336)}; invoke(t112461, NM(5), SITE(76144), t112462, uint32_t(1)); }); });
(void)({ const Value t112463 = B8_50330; ({ const Value t112464[] = {Value((2.0 * num(({ Value t112465 = element(h4_50323, (i_50336 - 1.0)); add(t112465, element(h4_50323, i_50336)); }))))}; invoke(t112463, NM(5), SITE(76145), t112464, uint32_t(1)); }); });
(void)({ const Value t112466 = C3_50331; ({ const Value t112467[] = {element(h4_50323, (i_50336 - 1.0))}; invoke(t112466, NM(5), SITE(76146), t112467, uint32_t(1)); }); });
(void)({ const Value t112468 = R3_50332; ({ const Value t112469[] = {Value((3.0 * ({ double t112472 = ({ Value t112470 = element(h4_50323, i_50336); (num(t112470) * num(element(s2_50328, (i_50336 - 1.0)))); }); (t112472 + ({ Value t112471 = element(h4_50323, (i_50336 - 1.0)); (num(t112471) * num(element(s2_50328, i_50336))); })); })))}; invoke(t112468, NM(5), SITE(76147), t112469, uint32_t(1)); }); });
}
} }
(void)({ const Value t112473 = A3_50329; ({ const Value t112474[] = {Value(1.0)}; invoke(t112473, NM(5), SITE(76148), t112474, uint32_t(1)); }); });
(void)({ const Value t112475 = B8_50330; ({ const Value t112476[] = {Value(1.0)}; invoke(t112475, NM(5), SITE(76149), t112476, uint32_t(1)); }); });
(void)({ const Value t112477 = C3_50331; ({ const Value t112478[] = {Value(0.0)}; invoke(t112477, NM(5), SITE(76150), t112478, uint32_t(1)); }); });
(void)({ const Value t112479 = R3_50332; ({ const Value t112480[] = {Value((2.0 * num(element(s2_50328, (n3_50322 - 1.0)))))}; invoke(t112479, NM(5), SITE(76151), t112480, uint32_t(1)); }); });
if ((n3_50322 == 1.0)) {
{
(void)({ const Value t112481 = listed({element(s2_50328, 0.0), element(s2_50328, 0.0)}); put(T4_50324, k_50327, t112481); t112481; });
continue;
}
}
if ((n3_50322 > 1.0)) {
{ double i_50337 = 1.0;
for (; (i_50337 <= n3_50322); (i_50337 = (i_50337 + 1.0))) {
{
double w_50338 = ({ Value t112483 = element(A3_50329, i_50337); (num(t112483) / num(element(B8_50330, (i_50337 - 1.0)))); });
(void)({ const Value t112484 = B8_50330; const Value t112485 = Value(i_50337); const Value t112486 = element(t112484, t112485); const double t112487 = (num(t112486) - (w_50338 * num(element(C3_50331, (i_50337 - 1.0))))); put(t112484, t112485, Value(t112487)); t112487; });
(void)({ const Value t112488 = R3_50332; const Value t112489 = Value(i_50337); const Value t112490 = element(t112488, t112489); const double t112491 = (num(t112490) - (w_50338 * num(element(R3_50332, (i_50337 - 1.0))))); put(t112488, t112489, Value(t112491)); t112491; });
}
} }
}
Value t_50333 = ({ const Value t112492 = Value(array()); put(T4_50324, k_50327, t112492); t112492; });
(void)({ const double t112494 = ({ Value t112493 = element(R3_50332, n3_50322); (num(t112493) / num(element(B8_50330, n3_50322))); }); put(t_50333, Value(n3_50322), Value(t112494)); t112494; });
{ double i_50339 = (n3_50322 - 1.0);
for (; (i_50339 >= 0.0); (i_50339 = (i_50339 - 1.0))) {
(void)({ double t112500 = i_50339; ({ const double t112499 = ({ double t112498 = ({ Value t112497 = element(R3_50332, i_50339); (num(t112497) - ({ Value t112496 = element(C3_50331, i_50339); (num(t112496) * num(element(t_50333, (i_50339 + 1.0)))); })); }); (t112498 / num(element(B8_50330, i_50339))); }); put(t_50333, Value(t112500), Value(t112499)); t112499; }); });
} }
}
}
{ Value i_50340 = from3_50319;
for (; less(i_50340, to_50320, 0); (i_50340 = Value((num(i_50340) + 1.0)))) {
{
Value a2_50341 = element(q2_50318, i_50340); Value b_50342 = element(q2_50318, add(i_50340, Value(1.0))); double d_50343 = (num(element(h4_50323, i_50340)) / 3.0);
(void)({ const Value t112502 = p_50317; ({ const Value t112503[] = {({ Value t112505 = get(a2_50341, NM(0), SITE(76152)); add(t112505, Value((num(({ Value t112504 = get(T4_50324, NM(0), SITE(76153)); element(t112504, i_50340); })) * d_50343))); }), ({ Value t112507 = get(a2_50341, NM(33), SITE(76154)); add(t112507, Value((num(({ Value t112506 = get(T4_50324, NM(33), SITE(76155)); element(t112506, i_50340); })) * d_50343))); }), Value(({ Value t112509 = get(b_50342, NM(0), SITE(76156)); (num(t112509) - (num(({ Value t112508 = get(T4_50324, NM(0), SITE(76157)); element(t112508, add(i_50340, Value(1.0))); })) * d_50343)); })), Value(({ Value t112511 = get(b_50342, NM(33), SITE(76158)); (num(t112511) - (num(({ Value t112510 = get(T4_50324, NM(33), SITE(76159)); element(t112510, add(i_50340, Value(1.0))); })) * d_50343)); })), get(b_50342, NM(0), SITE(76160)), get(b_50342, NM(33), SITE(76161))}; invoke(t112502, NM(334), SITE(76162), t112503, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 41160
Value w7956(const Call& c) { (void)c;   const Value c2_50397 = c.fn->held_()[0];  const Value t112612 = listOf(c[0]); Value x_50407 = element(t112612, 0.0); Value y_50408 = element(t112612, 1.0); Value i_50409 = c[1]; 
return (truthy(i_50409) ? ({ const Value t112613 = c2_50397; ({ const Value t112614[] = {x_50407, y_50408}; invoke(t112613, NM(138), SITE(76206), t112614, uint32_t(2)); }); }) : ({ const Value t112615 = c2_50397; ({ const Value t112616[] = {x_50407, y_50408}; invoke(t112615, NM(139), SITE(76207), t112616, uint32_t(2)); }); }));
}
// bears 42827
Value w7984(const Call& c) { (void)c;     Value R3_50465 = c[0]; 
return (truthy(get(R3_50465, NM(1380), SITE(76332))) ? listed({Value(0.1), Value(0.55), Value(0.2), Value(0.0)}) : (truthy(get(R3_50465, NM(453), SITE(76331))) ? listed({Value(0.34), Value(0.3), Value(0.22), Value(0.03)}) : (truthy(get(R3_50465, NM(1395), SITE(76330))) ? listed({Value(0.42), Value(0.3), Value(0.12), Value(0.1)}) : (truthy(get(R3_50465, NM(1379), SITE(76329))) ? listed({Value(0.5), Value(0.12), Value(0.22), Value(0.02)}) : listed({Value(0.62), Value(0.05), Value(0.1), Value(0.17)})))));
}
// function 43092
Value w7997(const Call& c) { (void)c;   const Value f3_50562 = c.fn->held_()[0]; const Value dz_50563 = c.fn->held_()[1]; const Value PX_50559 = c.fn->held_()[2]; const Value PY_50560 = c.fn->held_()[3]; const Value H5_50570 = c.fn->held_()[4]; const Value box10_50557 = c.fn->held_()[5]; const Value right_50558 = c.fn->held_()[6]; const Value c2_50567 = c.fn->held_()[7]; const Value css11_50564 = c.fn->held_()[8]; const Value mixc12_50565 = c.fn->held_()[9]; const Value K_50556 = c.fn->held_()[10]; const Value L2_50566 = c.fn->held_()[11]; const Value WHITE30_50568 = c.fn->held_()[12]; const Value BLACK22_50569 = c.fn->held_()[13];  const Value t112984 = listOf(c[0]); Value k_50574 = element(t112984, 0.0); Value l_50575 = element(t112984, 1.0); 
return listed({Value(((num(k_50574) * 1.2) - 0.3)), Value(function(w7998, "", 0, {l_50575, f3_50562, dz_50563, PX_50559, PY_50560, H5_50570, box10_50557, right_50558, c2_50567, css11_50564, mixc12_50565, K_50556, L2_50566, WHITE30_50568, BLACK22_50569}, 2))});
}
// function 43376
Value w8060(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50729 = num(c.fn->held_()[0]); const Value someLane_50743 = c.fn->held_()[1]; const Value on13_50752 = c.fn->held_()[2]; const Value area5_50735 = c.fn->held_()[3]; const Value w_50727 = c.fn->held_()[4]; const Value free4_50737 = c.fn->held_()[5]; const Value N8_50730 = c.fn->held_()[6]; const bool fresh4_50747 = truthy(c.fn->held_()[7]); const Value D9_50749 = c.fn->held_()[8]; const Value out7_50726 = c.fn->held_()[9];  Value h4_50822 = c[0]; 
bool wide4_50823 = ({ Value t113450 = ({ const Value t113449[] = {Value(0.0)}; call(h4_50822, undefined, t113449, uint32_t(1)); }); less(t113450, Value((equal(get(self, NM(1), SITE(76813)), TX(634)) ? 0.5 : 0.32)), 0); }); double l_50824 = (wide4_50823 ? (4.0 + (16.0 * Jpow(num(({ const Value t113451[] = {Value(1.0)}; call(h4_50822, undefined, t113451, uint32_t(1)); })), 1.6))) : (0.9 + (3.6 * Jpow(num(({ const Value t113452[] = {Value(1.0)}; call(h4_50822, undefined, t113452, uint32_t(1)); })), 1.5)))); double X_50825 = (S03_50729 + ({ Value t113454 = ({ const Value t113453[] = {Value(2.0)}; call(h4_50822, undefined, t113453, uint32_t(1)); }); (num(t113454) * G.CELL7_1145); })); double c2_50826 = f8055(Value(X_50825), ({ const Value t113455[] = {Value(3.0)}; call(h4_50822, undefined, t113455, uint32_t(1)); }), w_50727);
if (!truthy(f8057(Value((X_50825 - 3.0)), Value(((X_50825 + l_50824) + 3.0)), free4_50737, N8_50730))) {
return undefined;
}
double u_50827 = (wide4_50823 ? 1.72 : (0.45 + (0.5 * num(({ const Value t113456[] = {Value(4.0)}; call(h4_50822, undefined, t113456, uint32_t(1)); }))))); double o_50828 = (wide4_50823 ? c2_50826 : (c2_50826 + ({ double t113460 = ({ double t113458 = (less(({ const Value t113457[] = {Value(5.0)}; call(h4_50822, undefined, t113457, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t113458 * G.TRACK_60); }); (t113460 * (0.7 + (0.5 * num(({ const Value t113459[] = {Value(6.0)}; call(h4_50822, undefined, t113459, uint32_t(1)); }))))); }))); Value f3_50829 = f8056(({ const Value t113461[] = {Value(7.0)}; call(h4_50822, undefined, t113461, uint32_t(1)); }), fresh4_50747, D9_50749); double k_50830 = ({ double t113463 = (num(({ const Value t113462[] = {Value(8.0)}; call(h4_50822, undefined, t113462, uint32_t(1)); })) - 0.5); (t113463 * ((equal(get(self, NM(1), SITE(76814)), TX(634)) || equal(get(self, NM(1), SITE(76815)), TX(12))) ? 0.06 : 0.3)); });
(void)({ Value t113467 = listed({listed({Value(X_50825), Value((o_50828 - u_50827))}), listed({Value((X_50825 + l_50824)), Value(((o_50828 - u_50827) + (k_50830 * 0.2)))}), listed({Value(((X_50825 + l_50824) + k_50830)), Value((o_50828 + u_50827))}), listed({Value((X_50825 + k_50830)), Value(((o_50828 + u_50827) - (k_50830 * 0.3)))})}); f8045(t113467, f3_50829, made(SHAPE(1380), {Value(((less(f3_50829, Value(0.8), 0) && less(({ const Value t113464[] = {Value(11.0)}; call(h4_50822, undefined, t113464, uint32_t(1)); }), Value(0.3), 0)) ? 0.4 : 0.9)), Value((less(({ const Value t113465[] = {Value(9.0)}; call(h4_50822, undefined, t113465, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0)), Value((((((c2_50826 == 0.0) && less(f3_50829, Value(1.0), 0)) && (l_50824 > 2.0)) && less(({ const Value t113466[] = {Value(10.0)}; call(h4_50822, undefined, t113466, uint32_t(1)); }), Value(0.6), 0)) ? 1.0 : 0.0))}), out7_50726); });
return undefined;
}
// function 43438
Value w8069(const Call& c) { (void)c;   const Value area5_50735 = c.fn->held_()[0]; const Value soil_50820 = c.fn->held_()[1]; const Value out7_50726 = c.fn->held_()[2];  Value p_50885 = c[0]; 
return f8045(p_50885, soil_50820, made(SHAPE(184), {Value(1.4)}), out7_50726);
}
// skin 44374
Value w8122(const Call& c) { Globals& G = *now_; (void)c;     const Value t114003 = c[0]; needObject(t114003); Value S37_51174 = get(t114003, NM(616), SITE(76975)); Value Z5_51175 = get(t114003, NM(585), SITE(76976)); Value C3_51176 = get(t114003, NM(737), SITE(76977)); Value seed2_51177 = c[1]; Value ph_51178 = c[2]; const Value t114004 = c[3]; needObject(t114004); Value t114005 = get(t114004, NM(161), SITE(76978)); if (t114005.undef()) t114005 = Value(0.06); Value foot7_51179 = t114005; Value t114006 = get(t114004, NM(1098), SITE(76979)); if (t114006.undef()) t114006 = Value(1.0); Value crisp_51180 = t114006; Value t114007 = get(t114004, NM(2664), SITE(76980)); if (t114007.undef()) t114007 = Value(0.0); Value torn_51181 = t114007; Value t114008 = get(t114004, NM(179), SITE(76981)); if (t114008.undef()) t114008 = Value(0.5); Value dark4_51182 = t114008; Value t114009 = get(t114004, NM(401), SITE(76982)); if (t114009.undef()) t114009 = Value(0.5); Value high4_51183 = t114009; Value t114010 = get(t114004, NM(799), SITE(76983)); if (t114010.undef()) t114010 = Value(0.024); Value base9_51184 = t114010; Value t114011 = get(t114004, NM(464), SITE(76984)); if (t114011.undef()) t114011 = Value(0.0); Value hazy2_51185 = t114011; 
Value ox_51186 = ({ const Value t114012[] = {seed2_51177, Value(1.0)}; call(G.hash_29, undefined, t114012, uint32_t(2)); }); Value oy_51187 = ({ Value t114014 = ({ const Value t114013[] = {seed2_51177, Value(2.0)}; call(G.hash_29, undefined, t114013, uint32_t(2)); }); add(t114014, Value((num(ph_51178) * 0.012))); });
return Value(function(w8123, "", 3, {S37_51174, ox_51186, oy_51187, foot7_51179, torn_51181, crisp_51180, base9_51184, hazy2_51185, Z5_51175, dark4_51182, high4_51183, C3_51176}, 2));
}
// chair 46688
Value w8262(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52156 = c[0]; Value e_52157 = c[1]; Value c2_52158 = c[2]; Value P14_52159 = c[3]; Value t_52160 = c[4]; 
(void)({ const Value t116251 = c2_52158; ({ const Value t116252[] = {Value((num(t_52160) * num(get(e_52157, NM(505), SITE(78529)))))}; invoke(t116251, NM(526), SITE(78530), t116252, uint32_t(1)); }); });
(void)({ const Value t116253 = self; ({ const Value t116254[] = {c2_52158, ({ const Value t116255[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(P14_52159, undefined, t116255, uint32_t(1)); }), Value((-0.45))}; invoke(t116253, NM(512), SITE(78531), t116254, uint32_t(3)); }); });
return undefined;
}
// wake 48071
Value w8373(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52974 = c[0]; Value X_52975 = c[1]; Value Y_52976 = c[2]; Value m3_52977 = c[3]; Value len_52978 = c[4]; 
const Value t118348 = K_52974; needObject(t118348); Value c2_52979 = get(t118348, NM(99), SITE(80225)); Value css11_52980 = get(t118348, NM(188), SITE(80226)); Value mixc12_52981 = get(t118348, NM(189), SITE(80227)); Value L2_52982 = get(t118348, NM(190), SITE(80228)); Value here3_52983 = get(t118348, NM(91), SITE(80229)); Value v_52984 = get(t118348, NM(141), SITE(80230)); Value WHITE30_52985 = get(t118348, NM(992), SITE(80231)); Value time_52986 = get(t118348, NM(94), SITE(80232)); Value LAMP6_52987 = get(t118348, NM(1293), SITE(80233)); Value W6_52988 = get(self, NM(736), SITE(80234)); Value mm_52989 = ({ const Value t118349 = get(W6_52988, NM(2702), SITE(80235)); truthy(t118349) ? t118349 : Value(0.0); }); Value cloud_52990 = ({ const Value t118350[] = {get(L2_52982, NM(238), SITE(80236)), WHITE30_52985, Value((0.3 + (0.2 * num(get(L2_52982, NM(223), SITE(80237))))))}; call(mixc12_52981, undefined, t118350, uint32_t(3)); }); Value fast_52991 = ({ const Value t118351[] = {Value((num(v_52984) / 32.0))}; call(G.clamp_25, undefined, t118351, uint32_t(1)); });
if (truthy(get(here3_52983, NM(427), SITE(80238)))) {
return undefined;
}
(void)({ LAMP6_52987; undefined; });
if (((less(get(here3_52983, NM(463), SITE(80239)), Value(0.25), 1) && less(get(L2_52982, NM(179), SITE(80240)), Value(0.02), 1)) && less(get(K_52974, NM(1134), SITE(80241)), Value(0.02), 1))) {
(void)({ const Value t118352 = self; ({ const Value t118353[] = {K_52974, add(X_52975, Value(((num(len_52978) * 0.46) * num(m3_52977)))), Value((num(X_52975) - ((num(len_52978) * 0.46) * num(m3_52977)))), Y_52976, m3_52977}; invoke(t118352, NM(1068), SITE(80242), t118353, uint32_t(5)); }); });
}
if (less(v_52984, Value(3.0), 0)) {
return undefined;
}
Value deep4_52992 = ({ const Value t118354[] = {Value(((num(mm_52989) - 1.2) / 5.0))}; call(G.clamp_25, undefined, t118354, uint32_t(1)); });
(void)({ const double t118357 = Jmax(({ Value t118356 = ({ const Value t118355 = get(self, NM(823), SITE(80243)); truthy(t118355) ? t118355 : Value(0.0); }); (num(t118356) * std::exp(((-num(get(self, NM(2273), SITE(80244)))) * 5.0))); }), num(deep4_52992)); set(self, NM(823), Value(t118357), SITE(80245)); t118357; });
if ((less(get(here3_52983, NM(463), SITE(80246)), Value(0.3), 1) && less(get(here3_52983, NM(2699), SITE(80247)), Value(0.5), 0))) {
{ double j_52993 = 0.0;
for (; (j_52993 < 5.0); (j_52993 = (j_52993 + 1.0))) {
{
Value go4_52994 = ({ double t118362 = ({ double t118360 = (num(time_52986) * 2.3); (t118360 * (0.8 + (0.4 * num(({ const Value t118359[] = {Value(j_52993), Value(94.0)}; call(G.hash_29, undefined, t118359, uint32_t(2)); }))))); }); add(Value(t118362), ({ const Value t118361[] = {Value(j_52993), Value(95.0)}; call(G.hash_29, undefined, t118361, uint32_t(2)); })); }); Value u_52995 = ({ const Value t118363[] = {go4_52994}; call(G.frac2_1294, undefined, t118363, uint32_t(1)); }); Value w_52996 = ({ const Value t118364[] = {Value(j_52993), Value(96.0), Value(std::floor(num(go4_52994)))}; call(G.hash_29, undefined, t118364, uint32_t(3)); });
(void)({ double t118372 = (num(X_52975) - (({ double t118365 = (num(len_52978) * 0.4); (t118365 + ((num(u_52995) * num(v_52984)) * 0.17)); }) * num(m3_52977))); double t118373 = (num(Y_52976) - (({ double t118366 = (0.12 + (0.16 * num(w_52996))); (t118366 + ((0.3 + (0.5 * num(w_52996))) * num(u_52995))); }) * num(m3_52977))); double t118374 = (num(({ double t118368 = ({ double t118367 = (0.5 + (0.4 * num(w_52996))); (t118367 + (num(add(Value(1.1), w_52996)) * num(u_52995))); }); add(Value(t118368), get(self, NM(823), SITE(80248))); })) * num(m3_52977)); double t118375 = (({ double t118369 = (0.35 + (0.75 * num(u_52995))); (t118369 + (0.5 * num(get(self, NM(823), SITE(80249))))); }) * num(m3_52977)); f1825(c2_52979, Value(t118372), Value(t118373), Value(t118374), Value(t118375), cloud_52990, Value(({ double t118371 = (({ double t118370 = (0.3 + (0.3 * num(get(self, NM(823), SITE(80250))))); (t118370 * (1.0 - num(u_52995))); }) * num(fast_52991)); (t118371 * num(get(here3_52983, NM(463), SITE(80251)))); }))); });
}
} }
}
if ((less(get(here3_52983, NM(2699), SITE(80252)), Value(0.15), 1) || less(get(here3_52983, NM(634), SITE(80253)), Value(0.12), 1))) {
{
Value col_52997 = (less(get(here3_52983, NM(2699), SITE(80257)), Value(0.15), 1) ? ({ const Value t118376[] = {get(L2_52982, NM(62), SITE(80254)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.25 + (0.7 * num(get(L2_52982, NM(223), SITE(80255))))))}; call(mixc12_52981, undefined, t118376, uint32_t(3)); }) : ({ const Value t118377 = L2_52982; ({ const Value t118378[] = {listed({Value(204.0), Value(160.0), Value(108.0)})}; invoke(t118377, NM(229), SITE(80256), t118378, uint32_t(1)); }); })); Value a2_52998 = (less(get(here3_52983, NM(2699), SITE(80260)), Value(0.15), 1) ? get(here3_52983, NM(2699), SITE(80258)) : get(here3_52983, NM(634), SITE(80259)));
{ double j_52999 = 0.0;
for (; (j_52999 < 6.0); (j_52999 = (j_52999 + 1.0))) {
{
Value go4_53000 = ({ double t118383 = ({ double t118381 = (num(time_52986) * 1.6); (t118381 * (0.8 + (0.4 * num(({ const Value t118380[] = {Value(j_52999), Value(97.0)}; call(G.hash_29, undefined, t118380, uint32_t(2)); }))))); }); add(Value(t118383), ({ const Value t118382[] = {Value(j_52999), Value(98.0)}; call(G.hash_29, undefined, t118382, uint32_t(2)); })); }); Value u_53001 = ({ const Value t118384[] = {go4_53000}; call(G.frac2_1294, undefined, t118384, uint32_t(1)); }); Value w_53002 = ({ const Value t118385[] = {Value(j_52999), Value(99.0), Value(std::floor(num(go4_53000)))}; call(G.hash_29, undefined, t118385, uint32_t(3)); });
(void)({ double t118390 = (num(X_52975) - (({ double t118386 = (num(len_52978) * 0.42); (t118386 + ((num(u_53001) * num(v_52984)) * 0.24)); }) * num(m3_52977))); double t118391 = (num(Y_52976) - (({ double t118387 = (0.12 + (0.16 * num(w_53002))); (t118387 + ((0.4 + (0.8 * num(w_53002))) * num(u_53001))); }) * num(m3_52977))); double t118392 = (({ double t118388 = (0.4 + (0.4 * num(w_53002))); (t118388 + ((1.3 + (1.2 * num(w_53002))) * num(u_53001))); }) * num(m3_52977)); double t118393 = ((0.4 + (1.1 * num(u_53001))) * num(m3_52977)); f1825(c2_52979, Value(t118390), Value(t118391), Value(t118392), Value(t118393), col_52997, Value((({ double t118389 = (0.36 * num(a2_52998)); (t118389 * (1.0 - num(u_53001))); }) * num(fast_52991)))); });
}
} }
}
}
if (less(get(self, NM(823), SITE(80261)), Value(0.06), 1)) {
{
(void)({ const Value t118396 = ({ const Value t118394[] = {({ const Value t118395[] = {cloud_52990, WHITE30_52985, Value(0.3)}; call(mixc12_52981, undefined, t118395, uint32_t(3)); }), Value((0.62 * Jmin(1.0, (num(get(self, NM(823), SITE(80262))) * 1.6))))}; call(css11_52980, undefined, t118394, uint32_t(2)); }); set(c2_52979, NM(131), t118396, SITE(80263)); t118396; });
(void)({ const double t118397 = 1.1; set(c2_52979, NM(135), Value(t118397), SITE(80264)); t118397; });
(void)({ const Value t118398 = c2_52979; invoke(t118398, NM(132), SITE(80265), nullptr, uint32_t(0)); });
for (Walk t118399(listed({listed({Value((num(len_52978) * 0.3)), Value(1.0)}), listed({Value(((-num(len_52978)) * 0.3)), Value(1.0)}), listed({Value(((-num(len_52978)) * 0.3)), Value((-1.0))})})); t118399.next();) { const Value t118400 = listOf(t118399.now()); Value x02_53003 = element(t118400, 0.0); Value dir_53004 = element(t118400, 1.0);
{ double i_53005 = 0.0;
for (; (i_53005 < 9.0); (i_53005 = (i_53005 + 1.0))) {
{
Value go4_53006 = ({ double t118404 = (num(time_52986) * (2.5 + (1.3 * num(({ const Value t118402[] = {Value(i_53005), Value(4.0)}; call(G.hash_29, undefined, t118402, uint32_t(2)); }))))); add(Value(t118404), ({ const Value t118403[] = {Value(i_53005), Value(5.0)}; call(G.hash_29, undefined, t118403, uint32_t(2)); })); }); Value u_53007 = ({ const Value t118405[] = {go4_53006}; call(G.frac2_1294, undefined, t118405, uint32_t(1)); }); double a2_53008 = (0.25 + (1.05 * num(({ const Value t118406[] = {Value(i_53005), Value(3.0), Value((less(x02_53003, Value(0.0), 1) ? 1.0 : 2.0)), Value(std::floor(num(go4_53006)))}; call(G.hash_29, undefined, t118406, uint32_t(4)); })))); double p_53009 = ({ double t118407 = ((0.5 + (1.5 * num(get(self, NM(823), SITE(80266))))) * num(fast_52991)); (t118407 * num(add(Value(0.4), u_53007))); }); Value x_53010 = add(X_52975, Value(((num(x02_53003) - (less(dir_53004, Value(0.0), 1) ? 0.0 : 0.1)) * num(m3_52977)))); double dx_53011 = ({ double t118409 = ({ double t118408 = ((std::cos(a2_53008) * p_53009) * num(m3_52977)); (t118408 * (less(dir_53004, Value(0.0), 1) ? 0.55 : (-1.2))); }); (t118409 - (((num(u_53007) * num(v_52984)) * 0.012) * num(m3_52977))); }); double dy_53012 = ({ double t118410 = ((std::sin(a2_53008) * p_53009) * num(m3_52977)); (t118410 * (1.1 - (0.8 * num(u_53007)))); });
(void)({ const Value t118411 = c2_52979; ({ const Value t118412[] = {add(x_53010, Value((dx_53011 * 0.5))), Value((num(Y_52976) - (dy_53012 * 0.55)))}; invoke(t118411, NM(139), SITE(80267), t118412, uint32_t(2)); }); });
(void)({ const Value t118413 = c2_52979; ({ const Value t118414[] = {add(x_53010, Value(dx_53011)), Value((num(Y_52976) - dy_53012))}; invoke(t118413, NM(138), SITE(80268), t118414, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t118415 = c2_52979; invoke(t118415, NM(136), SITE(80269), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// halfOf2 48985
Value w8430(const Call& c) { (void)c;     Value sky2_53527 = c[0]; 
return Value((-std::sin(num(get(get(sky2_53527, NM(222), SITE(80814)), NM(1585), SITE(80815))))));
}
// spiky 49647
Value w8475(const Call& c) { Globals& G = *now_; (void)c;     Value x_53811 = c[0]; Value y_53812 = c[1]; Value r_53813 = c[2]; Value s2_53814 = c[3]; Value t119838 = c[4]; if (t119838.undef()) t119838 = Value(9.0); Value n3_53815 = t119838; 
Value l_53816 = Value(array());
{ double i_53817 = 0.0;
for (; ({ double t119840 = i_53817; (t119840 < (num(n3_53815) * 2.0)); }); (i_53817 = (i_53817 + 1.0))) {
{
double a2_53818 = ((i_53817 / num(n3_53815)) * M_PI); double q2_53819 = (truthy(double(i32(i_53817) & i32(1.0))) ? 0.5 : (0.85 + (0.3 * num(({ const Value t119841[] = {s2_53814, Value(i_53817)}; call(G.hash_29, undefined, t119841, uint32_t(2)); })))));
(void)({ const Value t119842 = l_53816; ({ const Value t119843[] = {listed({add(x_53811, Value(((std::cos(a2_53818) * num(r_53813)) * q2_53819))), add(y_53812, Value(((std::sin(a2_53818) * num(r_53813)) * q2_53819)))})}; invoke(t119842, NM(5), SITE(81267), t119843, uint32_t(1)); }); });
}
} }
return l_53816;
}
// function 49735
Value w8491(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53891 = c[0]; 
return ({ const Value t119940[] = {s2_53891, Value((0.29 + (0.09 * num(({ const Value t119941[] = {s2_53891, Value(9.0)}; call(G.hash_29, undefined, t119941, uint32_t(2)); }))))), Value(0.17)}; call(G.crown_1396, undefined, t119940, uint32_t(3)); });
}
// cograil 54130
Value w8533(const Call& c) { Globals& G = *now_; (void)c;     Value K_54174 = c[0]; Value i_54175 = c[1]; Value T4_54176 = c[2]; 
Value R3_54177 = ({ const Value t120729[] = {K_54174}; call(G.river3_1442, undefined, t120729, uint32_t(1)); }); Value z0_54178 = (truthy(R3_54177) ? Value(Jmax(300.0, num(add(({ const Value t120730[] = {get(K_54174, NM(90), SITE(81755)), get(i_54175, NM(81), SITE(81756))}; call(G.far2_345, undefined, t120730, uint32_t(2)); }), Value(26.0))))) : get(i_54175, NM(74), SITE(81757))); double d_54179 = (less(({ const Value t120731 = T4_54176; ({ const Value t120732[] = {Value(1.0)}; invoke(t120731, NM(97), SITE(81758), t120732, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_54180 = 26.0; Value l_54182 = Value(array());
Value head5_54183 = null;
{ double e_54192 = 0.0;
for (; (e_54192 <= n3_54180); (e_54192 = (e_54192 + 1.0))) {
(void)({ const Value t120734 = l_54182; ({ const Value t120735[] = {f8534(Value((e_54192 / n3_54180)), z0_54178, i_54175, d_54179, K_54174)}; invoke(t120734, NM(5), SITE(81759), t120735, uint32_t(1)); }); });
} }
const Value t120736 = K_54174; needObject(t120736); Value c2_54184 = get(t120736, NM(99), SITE(81760));
double top2_54185 = 1000000000.0; bool on13_54186 = false;
(void)({ const Value t120737 = c2_54184; invoke(t120737, NM(132), SITE(81761), nullptr, uint32_t(0)); });
for (Walk t120738(l_54182); t120738.next();) { const Value t120739 = listOf(t120738.now()); Value x_54193 = element(t120739, 0.0); Value y_54194 = element(t120739, 1.0);
{
if (less(y_54194, Value((top2_54185 + 0.5)), 0)) {
{
(void)({ const Value t120740 = c2_54184; const Value t120741 = element(t120740, (on13_54186 ? TX(87) : TX(88))); ({ const Value t120742[] = {x_54193, y_54194}; call(t120741, t120740, t120742, uint32_t(2)); }); });
(void)(on13_54186 = true);
(void)(head5_54183 = ({ const Value t120743 = l_54182; ({ const Value t120744[] = {Value(function(w8535, "", 1, {x_54193}, 2))}; invoke(t120743, NM(326), SITE(81762), t120744, uint32_t(1)); }); }));
(void)(top2_54185 = Jmin(top2_54185, num(y_54194)));
}
} else {
(void)(on13_54186 = false);
}
}
}
if ((({ Value t120745 = element(element(l_54182, 0.0), 1.0); (num(t120745) - top2_54185); }) < 14.0)) {
return undefined;
}
(void)({ const Value t120748 = ({ const Value t120746 = T4_54176; ({ const Value t120747[] = {listed({Value(170.0), Value(158.0), Value(140.0)})}; invoke(t120746, NM(197), SITE(81763), t120747, uint32_t(1)); }); }); set(c2_54184, NM(131), t120748, SITE(81764)); t120748; });
(void)({ const double t120749 = 1.6; set(c2_54184, NM(135), Value(t120749), SITE(81765)); t120749; });
(void)({ const Value t120750 = c2_54184; invoke(t120750, NM(136), SITE(81766), nullptr, uint32_t(0)); });
if (truthy(head5_54183)) {
{
Value P14_54196 = ({ Value t120752 = ({ Obj* t120751 = object(4); copyInto(t120751, T4_54176); t120751->put(NM(76), element(head5_54183, 0.0)); t120751->put(NM(33), element(head5_54183, 1.0)); t120751->put(NM(191), Value(Jmax(num(element(head5_54183, 2.0)), 0.5))); Value{t120751}; }); f89(K_54174, t120752, made(SHAPE(171), {Value(d_54179)})); });
(void)({ const Value t120753 = P14_54196; ({ const Value t120754[] = {Value((-4.0)), Value((-0.6)), Value(20.0), Value(5.0), Value(4.4), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(122.0), Value(84.0), Value(68.0)}), Value(0.0), Value(1.0)}; invoke(t120753, NM(123), SITE(81767), t120754, uint32_t(9)); }); });
(void)({ const Value t120755 = P14_54196; ({ const Value t120756[] = {Value((-1.0)), Value(1.2), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(2.4), Value(2.0), get(i_54175, NM(72), SITE(81768))}; invoke(t120755, NM(214), SITE(81769), t120756, uint32_t(9)); }); });
}
}
double u_54187 = ((std::sin(num(({ double t120757 = (num(get(K_54174, NM(94), SITE(81770))) * 0.035); add(Value(t120757), get(i_54175, NM(72), SITE(81771))); }))) + 1.0) / 2.0);
if ((less(get(K_54174, NM(68), SITE(81772)), Value(7.0), 1) && less(get(K_54174, NM(68), SITE(81773)), Value(21.0), 0))) {
for (Walk t120758(listed({Value((0.04 + (0.92 * u_54187))), Value((0.96 - (0.92 * u_54187)))})); t120758.next();) { Value v_54197 = t120758.now();
{
const Value t120759 = listOf(f8534(v_54197, z0_54178, i_54175, d_54179, K_54174)); Value x_54198 = element(t120759, 0.0); Value y_54199 = element(t120759, 1.0); Value m3_54200 = element(t120759, 2.0); const Value t120760 = listOf(f8534(Value(Jmin(1.0, num(add(v_54197, Value(0.03))))), z0_54178, i_54175, d_54179, K_54174)); Value x2_54201 = element(t120760, 0.0); Value y2_54202 = element(t120760, 1.0);
bool hid_54203 = false;
{ double q2_54207 = 0.0;
for (; ({ double t120762 = q2_54207; (t120762 < (num(v_54197) * n3_54180)); }); (q2_54207 = (q2_54207 + 1.0))) {
if (({ Value t120763 = element(element(l_54182, q2_54207), 1.0); less(t120763, Value((num(y_54199) - 1.0)), 0); })) {
(void)(hid_54203 = true);
}
} }
if (hid_54203) {
continue;
}
double a2_54204 = ({ double t120764 = (num(y2_54202) - num(y_54199)); std::atan2(t120764, (num(x2_54201) - num(x_54198))); }); double W6_54205 = Jmax(6.0, (17.0 * num(m3_54200))); double H5_54206 = Jmax(2.4, (4.0 * num(m3_54200)));
(void)({ const Value t120765 = c2_54184; invoke(t120765, NM(54), SITE(81774), nullptr, uint32_t(0)); });
(void)({ const Value t120766 = c2_54184; ({ const Value t120767[] = {x_54198, Value((num(y_54199) - 0.5))}; invoke(t120766, NM(153), SITE(81775), t120767, uint32_t(2)); }); });
(void)({ const Value t120768 = c2_54184; ({ const Value t120769[] = {Value(((std::fabs(a2_54204) > (M_PI / 2.0)) ? (a2_54204 + M_PI) : a2_54204))}; invoke(t120768, NM(526), SITE(81776), t120769, uint32_t(1)); }); });
(void)({ const Value t120772 = ({ const Value t120770 = T4_54176; ({ const Value t120771[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t120770, NM(197), SITE(81777), t120771, uint32_t(1)); }); }); set(c2_54184, NM(49), t120772, SITE(81778)); t120772; });
(void)({ const Value t120773 = c2_54184; ({ const Value t120774[] = {Value(((-W6_54205) / 2.0)), Value((-H5_54206)), Value(W6_54205), Value(H5_54206)}; invoke(t120773, NM(235), SITE(81779), t120774, uint32_t(4)); }); });
(void)({ const Value t120783 = ({ const Value t120775 = K_54174; ({ const Value t120776[] = {({ const Value t120777 = K_54174; ({ const Value t120778[] = {({ const Value t120779 = get(K_54174, NM(190), SITE(81780)); ({ const Value t120780[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t120779, NM(229), SITE(81781), t120780, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t120781 = get(K_54174, NM(190), SITE(81782)); ({ const Value t120782[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t120781, NM(171), SITE(81783), t120782, uint32_t(4)); }); }))))}; invoke(t120777, NM(189), SITE(81784), t120778, uint32_t(3)); }); })}; invoke(t120775, NM(188), SITE(81785), t120776, uint32_t(1)); }); }); set(c2_54184, NM(49), t120783, SITE(81786)); t120783; });
{ double e_54208 = 0.0;
for (; (e_54208 < 7.0); (e_54208 = (e_54208 + 1.0))) {
(void)({ const Value t120785 = c2_54184; ({ const Value t120786[] = {Value((((-0.45) + (e_54208 * 0.13)) * W6_54205)), Value(((-H5_54206) * 0.8)), Value((W6_54205 * 0.1)), Value((H5_54206 * 0.38))}; invoke(t120785, NM(235), SITE(81787), t120786, uint32_t(4)); }); });
} }
(void)({ const Value t120787 = get(T4_54176, NM(195), SITE(81788)); set(c2_54184, NM(131), t120787, SITE(81789)); t120787; });
(void)({ const double t120788 = 0.7; set(c2_54184, NM(135), Value(t120788), SITE(81790)); t120788; });
(void)({ const Value t120789 = c2_54184; ({ const Value t120790[] = {Value(((-W6_54205) / 2.0)), Value((-H5_54206)), Value(W6_54205), Value(H5_54206)}; invoke(t120789, NM(332), SITE(81791), t120790, uint32_t(4)); }); });
(void)({ const Value t120791 = c2_54184; invoke(t120791, NM(61), SITE(81792), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// draw 54685
Value w8587(const Call& c) { Globals& G = *now_; (void)c;     Value K2_54563 = c[0]; Value l_54564 = c[1]; Value T4_54565 = c[2]; 
Value q2_54566 = ({ const Value t121749 = l_54564; ({ const Value t121750[] = {Value(function(w8588, "", 1, {K2_54563}, 2))}; invoke(t121749, NM(4), SITE(82412), t121750, uint32_t(1)); }); });
if (truthy(lengthOf(q2_54566, SITE(82413)))) {
(void)({ const Value t121751[] = {K2_54563, q2_54566, T4_54565}; call(G.terrace2_1471, undefined, t121751, uint32_t(3)); });
}
return undefined;
}
// many 56658
Value w8804(const Call& c) { (void)c;     Value l_55474 = c[0]; 
return ({ const Value t123758 = global(NM(2), SITE(83658)); ({ const Value t123759[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(466), {l_55474})}; invoke(t123758, NM(400), SITE(83659), t123759, uint32_t(2)); }); });
}
// function 57906
Value w8908(const Call& c) { Globals& G = *now_; (void)c;   const Value K_56080 = c.fn->held_()[0]; const Value P14_56083 = c.fn->held_()[1]; const Value q2_56081 = c.fn->held_()[2]; const Value T4_56082 = c.fn->held_()[3];   
(void)({ const Value t125607[] = {K_56080, P14_56083, Value(0.0), get(q2_56081, NM(78), SITE(84815))}; call(G.lyingDog_1610, undefined, t125607, uint32_t(4)); });
if (less(({ const Value t125608 = T4_56082; ({ const Value t125609[] = {Value(2.0)}; invoke(t125608, NM(97), SITE(84816), t125609, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t125610[] = {K_56080, P14_56083, Value(2.4), add(get(q2_56081, NM(78), SITE(84817)), Value(1.0))}; call(G.lyingDog_1610, undefined, t125610, uint32_t(4)); });
}
return undefined;
}
// wintry 60156
Value w9072(const Call& c) { Globals& G = *now_; (void)c;     Value K_56718 = c[0]; 
Value d_56719 = ({ const Value t126763[] = {K_56718}; call(G.doyOf_270, undefined, t126763, uint32_t(1)); });
return ((less(d_56719, Value(312.0), 1) || less(d_56719, Value(105.0), 0)) ? ({ const Value t126764 = global(NM(2), SITE(85497)); ({ const Value t126765[] = {({ const Value t126766 = global(NM(2), SITE(85498)); ({ const Value t126767[] = {K_56718}; invoke(t126766, NM(1454), SITE(85499), t126767, uint32_t(1)); }); }), made(SHAPE(771), {Value(1.0)})}; invoke(t126764, NM(400), SITE(85500), t126765, uint32_t(2)); }); }) : K_56718);
}
// function 60213
Value w9084(const Call& c) { (void)c;     Value p_56786 = c[0]; 
return element(p_56786, 1.0);
}
// stripmall 60704
Value w9131(const Call& c) { Globals& G = *now_; (void)c;     Value K_57114 = c[0]; Value i_57115 = c[1]; Value T4_57116 = c[2]; 
Value P14_57117 = ({ const Value t127781[] = {K_57114, T4_57116}; call(G.kit3_1717, undefined, t127781, uint32_t(2)); }); Value Q_57118 = ({ const Value t127782[] = {K_57114, get(T4_57116, NM(76), SITE(86088)), get(T4_57116, NM(33), SITE(86089)), get(T4_57116, NM(191), SITE(86090)), get(T4_57116, NM(195), SITE(86091))}; call(G.pen3_1569, undefined, t127782, uint32_t(5)); }); Value W6_57119 = listed({Value(214.0), Value(188.0), Value(154.0)}); Value n3_57120 = listed({TX(6979), TX(6980), TX(6981), TX(1814), TX(6982), TX(6983), TX(6984), TX(6985), TX(6986), TX(6987)});
(void)({ const Value t127783 = P14_57117; ({ const Value t127784[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(5.0), W6_57119}; invoke(t127783, NM(204), SITE(86092), t127784, uint32_t(5)); }); });
(void)({ const Value t127785 = P14_57117; ({ const Value t127786[] = {listed({listed({Value((-24.6)), Value(5.0)}), listed({Value((-24.6)), Value(6.2)}), listed({Value(24.6), Value(6.2)}), listed({Value(24.6), Value(5.0)})}), listed({Value(168.0), Value(104.0), Value(80.0)})}; invoke(t127785, NM(203), SITE(86093), t127786, uint32_t(2)); }); });
(void)({ const Value t127787 = P14_57117; ({ const Value t127788[] = {listed({listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.0)), Value(7.4)}), listed({Value(0.0), Value(9.0)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.0), Value(5.0)})}), W6_57119}; invoke(t127787, NM(203), SITE(86094), t127788, uint32_t(2)); }); });
{ double e_57121 = 0.0;
for (; (e_57121 < 6.0); (e_57121 = (e_57121 + 1.0))) {
{
double a2_57122 = ((-23.4) + (e_57121 * 8.0)); Value w_57123 = element(n3_57120, Jmod(num(({ Value t127790 = get(i_57115, NM(72), SITE(86095)); add(t127790, Value((e_57121 * 3.0))); })), 10.0));
(void)({ const Value t127791 = P14_57117; ({ const Value t127792[] = {Value(a2_57122), Value(0.4), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(3.1), Value(2.4), ({ Value t127793 = get(i_57115, NM(72), SITE(86096)); add(t127793, Value(e_57121)); }), made(SHAPE(413), {Value(0.85)})}; invoke(t127791, NM(214), SITE(86097), t127792, uint32_t(10)); }); });
(void)({ const Value t127794 = P14_57117; ({ const Value t127795[] = {Value((a2_57122 - 0.1)), Value(3.1), Value(7.0), Value(1.4), listed({Value(72.0), Value(66.0), Value(68.0)})}; invoke(t127794, NM(204), SITE(86098), t127795, uint32_t(5)); }); });
(void)({ const Value t127796[] = {K_57114, Q_57118, w_57123, Value((a2_57122 + 3.4)), Value(3.42), Value(Jmin(1.0, (6.6 / num(lengthOf(w_57123, SITE(86099)))))), ({ Value t127798 = listed({get(G.NEON2_1566, NM(1067), SITE(86100)), get(G.NEON2_1566, NM(1498), SITE(86101)), get(G.NEON2_1566, NM(864), SITE(86102)), get(G.NEON2_1566, NM(775), SITE(86103)), get(G.NEON2_1566, NM(25), SITE(86104)), get(G.NEON2_1566, NM(300), SITE(86105))}); element(t127798, Jmod(num(({ double t127797 = e_57121; add(Value(t127797), get(i_57115, NM(72), SITE(86106))); })), 6.0)); })}; call(G.neonText_1572, undefined, t127796, uint32_t(7)); });
}
} }
(void)({ const Value t127799[] = {P14_57117, Value((-27.0)), Value(0.0), Value(8.0), Value(3.0)}; call(G.palm_1452, undefined, t127799, uint32_t(5)); });
(void)({ const Value t127800[] = {P14_57117, Value(27.0), Value(0.0), Value(9.0), Value(5.0)}; call(G.palm_1452, undefined, t127800, uint32_t(5)); });
(void)({ const Value t127801[] = {K_57114, i_57115, Value((num(get(i_57115, NM(74), SITE(86107))) - 1.0)), listed({listed({Value((-20.0)), TX(1913), ({ Value t127802 = G.PAINT_1727; element(t127802, Jmod(num(get(i_57115, NM(72), SITE(86108))), 7.0)); })}), listed({Value((-13.0)), TX(1816), ({ Value t127803 = G.PAINT_1727; element(t127803, Jmod(num(add(get(i_57115, NM(72), SITE(86109)), Value(2.0))), 7.0)); }), Value((-1.0))}), listed({Value((-3.0)), TX(1267), ({ Value t127804 = G.PAINT_1727; element(t127804, Jmod(num(add(get(i_57115, NM(72), SITE(86110)), Value(3.0))), 7.0)); })}), listed({Value(6.0), TX(1914), ({ Value t127805 = G.PAINT_1727; element(t127805, Jmod(num(add(get(i_57115, NM(72), SITE(86111)), Value(5.0))), 7.0)); }), Value((-1.0))}), listed({Value(15.0), TX(927), TX(6988)})})}; call(G.cars2_1724, undefined, t127801, uint32_t(4)); });
(void)({ const Value t127806[] = {K_57114, i_57115, Value((num(get(i_57115, NM(74), SITE(86112))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(198), {TX(606), Value(1.0)})}), listed({Value(10.0), made(SHAPE(175), {Value((-1.0)), TX(308)})})})}; call(G.people3_1723, undefined, t127806, uint32_t(4)); });
return undefined;
}
// hotspring 61594
Value w9215(const Call& c) { Globals& G = *now_; (void)c;     Value K_57633 = c[0]; Value i_57634 = c[1]; Value T4_57635 = c[2]; 
Value P14_57636 = ({ const Value t129354[] = {K_57633, T4_57635}; call(G.kit3_1717, undefined, t129354, uint32_t(2)); });
(void)({ const Value t129355 = P14_57636; ({ const Value t129356[] = {listed({listed({Value((-12.0)), Value((-0.4))}), listed({Value((-6.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)}), listed({Value(14.0), Value((-0.4))})}), ({ const Value t129357 = K_57633; ({ const Value t129358[] = {({ const Value t129359 = K_57633; ({ const Value t129360[] = {get(get(K_57633, NM(190), SITE(87039)), NM(238), SITE(87040)), ({ const Value t129361 = get(K_57633, NM(190), SITE(87041)); ({ const Value t129362[] = {listed({Value(86.0), Value(130.0), Value(120.0)})}; invoke(t129361, NM(229), SITE(87042), t129362, uint32_t(1)); }); }), Value(0.5)}; invoke(t129359, NM(189), SITE(87043), t129360, uint32_t(3)); }); })}; invoke(t129357, NM(188), SITE(87044), t129358, uint32_t(1)); }); }), Value(false)}; invoke(t129355, NM(203), SITE(87045), t129356, uint32_t(3)); }); });
(void)({ const Value t129363 = P14_57636; ({ const Value t129364[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(1.1), listed({Value(170.0), Value(174.0), Value(174.0)})}; invoke(t129363, NM(204), SITE(87046), t129364, uint32_t(5)); }); });
(void)({ const Value t129365 = P14_57636; ({ const Value t129366[] = {listed({listed({listed({Value((-4.4)), Value(0.4)}), listed({Value(4.4), Value(0.4)})}), listed({listed({Value((-4.4)), Value(0.8)}), listed({Value(4.4), Value(0.8)})})}), listed({Value(140.0), Value(146.0), Value(148.0)}), Value(0.8)}; invoke(t129365, NM(205), SITE(87047), t129366, uint32_t(3)); }); });
(void)({ const Value t129367 = P14_57636; ({ const Value t129368[] = {listed({listed({listed({Value(4.4), Value(1.0)}), listed({Value(9.0), Value(1.6)}), listed({Value(13.0), Value(1.4)})})}), listed({Value(120.0), Value(100.0), Value(80.0)}), Value(1.4)}; invoke(t129367, NM(205), SITE(87048), t129368, uint32_t(3)); }); });
if (less(get(get(K_57633, NM(190), SITE(87049)), NM(321), SITE(87050)), Value((-9.0)), 1)) {
for (Walk t129369(listed({listed({Value((-2.4)), TX(6626)}), listed({Value(0.4), TX(6627)}), listed({Value(2.6), null})})); t129369.next();) { const Value t129370 = listOf(t129369.now()); Value a2_57637 = element(t129370, 0.0); Value h4_57638 = element(t129370, 1.0);
{
(void)({ const Value t129371 = P14_57636; ({ const Value t129372[] = {Value((num(a2_57637) - 0.35)), Value(1.05), Value(0.7), Value(0.35), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t129371, NM(204), SITE(87051), t129372, uint32_t(6)); }); });
(void)({ const Value t129373 = P14_57636; ({ const Value t129374[] = {a2_57637, Value(1.62), Value(0.22), listed({Value(196.0), Value(152.0), Value(122.0)})}; invoke(t129373, NM(207), SITE(87052), t129374, uint32_t(4)); }); });
if (truthy(h4_57638)) {
(void)({ const Value t129375 = P14_57636; ({ const Value t129376[] = {listed({listed({Value((num(a2_57637) - 0.42)), Value(1.78)}), listed({add(a2_57637, Value(0.42)), Value(1.78)}), listed({add(a2_57637, Value(0.2)), Value(2.02)}), listed({Value((num(a2_57637) - 0.2)), Value(2.02)})}), ({ const Value t129377 = K_57633; ({ const Value t129378[] = {h4_57638}; invoke(t129377, NM(1440), SITE(87053), t129378, uint32_t(1)); }); })}; invoke(t129375, NM(203), SITE(87054), t129376, uint32_t(2)); }); });
}
}
}
}
{ double e_57639 = 0.0;
for (; (e_57639 < 7.0); (e_57639 = (e_57639 + 1.0))) {
{
Value u_57640 = ({ Value t129380 = get(K_57633, NM(94), SITE(87055)); f45(t129380, 0.09, e_57639, Value(7.0), undefined); });
(void)({ Value t129391 = get(K_57633, NM(99), SITE(87056)); Value t129392 = ({ const Value t129381 = P14_57636; ({ const Value t129382[] = {Value(({ double t129383 = ((-3.0) + e_57639); (t129383 + (num(u_57640) * 2.0)); }))}; invoke(t129381, NM(76), SITE(87057), t129382, uint32_t(1)); }); }); Value t129393 = ({ const Value t129384 = P14_57636; ({ const Value t129385[] = {Value((1.4 + (num(u_57640) * 3.6)))}; invoke(t129384, NM(198), SITE(87058), t129385, uint32_t(1)); }); }); double t129394 = ({ double t129386 = (0.5 + (1.0 * num(u_57640))); (t129386 * num(get(P14_57636, NM(191), SITE(87059)))); }); Value t129395 = ({ const Value t129387 = K_57633; ({ const Value t129388[] = {get(get(K_57633, NM(190), SITE(87060)), NM(238), SITE(87061)), G.WHITE2_261, Value(0.3)}; invoke(t129387, NM(189), SITE(87062), t129388, uint32_t(3)); }); }); double t129396 = ({ double t129390 = (0.26 * (1.0 - num(u_57640))); (t129390 * (1.0 - (0.5 * num(({ const Value t129389[] = {get(get(K_57633, NM(91), SITE(87063)), NM(70), SITE(87064)), Value(10.0), Value(28.0)}; call(G.ease_28, undefined, t129389, uint32_t(3)); }))))); }); f52(t129391, t129392, t129393, t129394, t129395, Value(t129396), Value(e_57639)); });
}
} }
(void)({ const Value t129397[] = {K_57633, i_57634, Value((num(get(i_57634, NM(74), SITE(87065))) - 1.0)), listed({listed({Value((-16.0)), TX(1267), ({ Value t129398 = G.PAINT_1727; element(t129398, Jmod(num(get(i_57634, NM(72), SITE(87066))), 7.0)); })})})}; call(G.cars2_1724, undefined, t129397, uint32_t(4)); });
return undefined;
}
// function 63147
Value w9396(const Call& c) { (void)c;     const Value t131867 = listOf(c[0]); Value a2_58654 = element(t131867, 0.0); Value b_58655 = element(t131867, 1.0); 
return listed({Value((-num(a2_58654))), b_58655});
}
// function 63671
Value w9432(const Call& c) { (void)c;     Value R3_58911 = c[0]; 
return Value((truthy(({ const Value t132585 = get(R3_58911, NM(546), SITE(89089)); truthy(t132585) ? t132585 : get(R3_58911, NM(2797), SITE(89090)); })) ? 1.0 : 0.0));
}
// species 63947
Value w9443(const Call& c) { (void)c;     Value r_58946 = c[0]; 
return (less(r_58946, Value(0.66), 0) ? listed({TX(1684), Value(0.4), Value(1.1)}) : (less(r_58946, Value(0.84), 0) ? listed({TX(6941), Value(2.0), Value(4.4)}) : listed({TX(95), Value(0.6), Value(2.2)})));
}
// ostriches 64778
Value w9555(const Call& c) { Globals& G = *now_; (void)c;     Value K_59385 = c[0]; Value q2_59386 = c[1]; Value T4_59387 = c[2]; 
if ((less(({ const Value t133171 = T4_59387; ({ const Value t133172[] = {Value(2.0)}; invoke(t133171, NM(97), SITE(89297), t133172, uint32_t(1)); }); }), Value(0.5), 0) && less(get(get(K_59385, NM(190), SITE(89298)), NM(223), SITE(89299)), Value(0.3), 1))) {
{
const Value t133176 = listOf(({ Value t133174 = listed({TX(856), TX(7172), TX(7172)}); Value t133175 = ({ const Value t133173[] = {T4_59387, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_1837, undefined, t133173, uint32_t(4)); }); f2461(K_59385, q2_59386, T4_59387, t133174, t133175, 4.0, 9.0, 190.0, made(SHAPE(179), {Value(1.0)})); })); Value X_59388 = element(t133176, 0.0); Value dir_59389 = element(t133176, 1.0);
if (less(get(get(K_59385, NM(91), SITE(89300)), NM(463), SITE(89301)), Value(0.2), 0)) {
(void)({ const Value t133177 = K_59385; ({ const Value t133178[] = {Value((num(X_59388) - (num(dir_59389) * 1.0))), Value(function(w9556, "", 1, {q2_59386, K_59385}, 2)), get(q2_59386, NM(74), SITE(89302)), dir_59389, Value(7.0), Value(9.0), Value(0.8), Value(0.35)}; invoke(t133177, NM(634), SITE(89303), t133178, uint32_t(8)); }); });
}
}
} else {
(void)({ Value t133180 = listed({TX(856), TX(7172)}); f2459(K_59385, q2_59386, T4_59387, t133180, ({ const Value t133179[] = {T4_59387, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_1837, undefined, t133179, uint32_t(4)); }), 14.0, undefined); });
}
return undefined;
}
// termites 64810
Value w9561(const Call& c) { Globals& G = *now_; (void)c;     Value K_59415 = c[0]; Value q2_59416 = c[1]; Value T4_59417 = c[2]; 
Value P14_59418 = ({ const Value t133240[] = {K_59415, q2_59416, T4_59417}; call(G.straight2_1836, undefined, t133240, uint32_t(3)); }); Value n3_59419 = ({ const Value t133241[] = {T4_59417, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_1837, undefined, t133241, uint32_t(4)); });
{ double j_59420 = 0.0;
for (; less(Value(j_59420), n3_59419, 0); (j_59420 = (j_59420 + 1.0))) {
{
double x_59421 = (j_59420 * 3.4); double h4_59422 = (1.3 + (1.7 * num(({ const Value t133243 = T4_59417; ({ const Value t133244[] = {Value((3.0 + j_59420))}; invoke(t133243, NM(97), SITE(89349), t133244, uint32_t(1)); }); })))); Value l_59423 = Value(array()); Value r_59424 = Value(array());
{ double e_59425 = 0.0;
for (; (e_59425 <= 6.0); (e_59425 = (e_59425 + 1.0))) {
{
double u_59426 = (e_59425 / 6.0); double w_59427 = (((Jpow((1.0 - u_59426), 0.7) * h4_59422) * 0.36) + 0.05);
(void)({ const Value t133246 = l_59423; ({ const Value t133247[] = {listed({Value(((x_59421 - (w_59427 * (0.85 + (0.3 * num(({ const Value t133248 = T4_59417; ({ const Value t133249[] = {Value(({ double t133250 = (10.0 + (j_59420 * 9.0)); (t133250 + e_59425); }))}; invoke(t133248, NM(97), SITE(89350), t133249, uint32_t(1)); }); })))))) + (u_59426 * 0.14))), Value((u_59426 * h4_59422))})}; invoke(t133246, NM(5), SITE(89351), t133247, uint32_t(1)); }); });
(void)({ const Value t133251 = r_59424; ({ const Value t133252[] = {listed({Value(((x_59421 + (w_59427 * (0.85 + (0.3 * num(({ const Value t133253 = T4_59417; ({ const Value t133254[] = {Value(({ double t133255 = (40.0 + (j_59420 * 9.0)); (t133255 + e_59425); }))}; invoke(t133253, NM(97), SITE(89352), t133254, uint32_t(1)); }); })))))) + (u_59426 * 0.14))), Value((u_59426 * h4_59422))})}; invoke(t133251, NM(942), SITE(89353), t133252, uint32_t(1)); }); });
}
} }
(void)({ const Value t133256 = T4_59417; ({ const Value t133257[] = {({ const Value t133258 = P14_59418; ({ const Value t133259[] = {Value(x_59421)}; invoke(t133258, NM(76), SITE(89354), t133259, uint32_t(1)); }); }), ({ const Value t133260 = P14_59418; ({ const Value t133261[] = {Value(0.0)}; invoke(t133260, NM(198), SITE(89355), t133261, uint32_t(1)); }); }), Value(0.9)}; invoke(t133256, NM(281), SITE(89356), t133257, uint32_t(3)); }); });
(void)({ const Value t133262 = P14_59418; ({ const Value t133263[] = {({ Arr* t133264 = array(2); spread(t133264, l_59423); spread(t133264, r_59424); Value{t133264}; }), ({ const Value t133265 = T4_59417; ({ const Value t133266[] = {listed({Value(176.0), Value(104.0), Value(68.0)})}; invoke(t133265, NM(134), SITE(89357), t133266, uint32_t(1)); }); })}; invoke(t133262, NM(203), SITE(89358), t133263, uint32_t(2)); }); });
(void)({ const Value t133267 = P14_59418; ({ const Value t133268[] = {({ Arr* t133269 = array(3); t133269->push(listed({Value((x_59421 + 0.1)), Value((h4_59422 * 0.98))})); spread(t133269, ({ const Value t133270 = r_59424; ({ const Value t133271[] = {Value(0.0), Value(7.0)}; invoke(t133270, NM(187), SITE(89359), t133271, uint32_t(2)); }); })); t133269->push(listed({Value((x_59421 + 0.1)), Value(0.0)})); Value{t133269}; }), ({ const Value t133272 = K_59415; ({ const Value t133273[] = {G.BLACK8_1826, Value(0.15)}; invoke(t133272, NM(188), SITE(89360), t133273, uint32_t(2)); }); }), Value(false)}; invoke(t133267, NM(203), SITE(89361), t133268, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 65000
Value w9598(const Call& c) { (void)c;   const Value K_59589 = c.fn->held_()[0]; const Value q2_59590 = c.fn->held_()[1];   
(void)({ const Value t133677 = K_59589; ({ const Value t133678[] = {add(get(q2_59590, NM(81), SITE(89617)), Value(7.0)), get(q2_59590, NM(74), SITE(89618)), ({ Obj* t133679 = object(4); copyInto(t133679, ({ const Value t133680 = K_59589; ({ const Value t133681[] = {get(q2_59590, NM(78), SITE(89619))}; invoke(t133680, NM(323), SITE(89620), t133681, uint32_t(1)); }); })); t133679->put(NM(107), Value(0.74)); t133679->put(NM(10), TX(915)); t133679->put(NM(85), Value((-1.0))); Value{t133679}; })}; invoke(t133677, NM(96), SITE(89621), t133678, uint32_t(3)); }); });
return undefined;
}
// nightgrill 65156
Value w9619(const Call& c) { Globals& G = *now_; (void)c;     Value K_59696 = c[0]; Value q2_59697 = c[1]; Value T4_59698 = c[2]; 
Value P14_59699 = ({ const Value t134085[] = {K_59696, q2_59697, T4_59698}; call(G.straight2_1836, undefined, t134085, uint32_t(3)); });
(void)({ const Value t134086[] = {K_59696, P14_59699, Value(0.0), Value(1.2), Value(7.0), Value(0.24)}; call(G.smoke2_1832, undefined, t134086, uint32_t(6)); });
(void)({ const Value t134087[] = {K_59696, P14_59699, Value(0.0), ({ const Value t134088 = T4_59698; ({ const Value t134089[] = {listed({Value(196.0), Value(74.0), Value(52.0)})}; invoke(t134088, NM(134), SITE(89875), t134089, uint32_t(1)); }); })}; call(G.parasol_1847, undefined, t134087, uint32_t(4)); });
(void)({ const Value t134090 = P14_59699; ({ const Value t134091[] = {Value((-0.9)), Value(0.5), Value(1.8), Value(0.32), ({ const Value t134092 = T4_59698; ({ const Value t134093[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t134092, NM(134), SITE(89876), t134093, uint32_t(1)); }); })}; invoke(t134090, NM(204), SITE(89877), t134091, uint32_t(5)); }); });
(void)({ const Value t134094 = P14_59699; ({ const Value t134095[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.5)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.5)})})}), get(T4_59698, NM(196), SITE(89878)), Value(1.4)}; invoke(t134094, NM(205), SITE(89879), t134095, uint32_t(3)); }); });
(void)({ const Value t134096 = P14_59699; ({ const Value t134097[] = {Value((-0.85)), Value(0.82), Value(1.7), Value(0.06), ({ const Value t134098 = K_59696; ({ const Value t134099[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.95)}; invoke(t134098, NM(188), SITE(89880), t134099, uint32_t(2)); }); }), Value(false)}; invoke(t134096, NM(204), SITE(89881), t134097, uint32_t(6)); }); });
(void)({ const Value t134100[] = {K_59696, ({ const Value t134101 = P14_59699; ({ const Value t134102[] = {Value(0.0)}; invoke(t134101, NM(76), SITE(89882), t134102, uint32_t(1)); }); }), ({ const Value t134103 = P14_59699; ({ const Value t134104[] = {Value(1.0)}; invoke(t134103, NM(198), SITE(89883), t134104, uint32_t(1)); }); }), Value((4.0 * num(get(P14_59699, NM(191), SITE(89884))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.34)}; call(G.glow_1570, undefined, t134100, uint32_t(6)); });
{ double e_59700 = 0.0;
for (; (e_59700 < 5.0); (e_59700 = (e_59700 + 1.0))) {
(void)({ const Value t134106 = P14_59699; ({ const Value t134107[] = {Value(((-0.7) + (e_59700 * 0.32))), Value(0.88), Value(0.2), Value(0.06), ({ const Value t134108 = T4_59698; ({ const Value t134109[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t134108, NM(134), SITE(89885), t134109, uint32_t(1)); }); }), Value(false)}; invoke(t134106, NM(204), SITE(89886), t134107, uint32_t(6)); }); });
} }
(void)({ const Value t134110 = K_59696; ({ const Value t134111[] = {Value((num(get(q2_59697, NM(81), SITE(89887))) - 1.3)), get(q2_59697, NM(74), SITE(89888)), ({ Obj* t134112 = object(2); copyInto(t134112, ({ const Value t134113 = K_59696; ({ const Value t134114[] = {get(q2_59697, NM(78), SITE(89889))}; invoke(t134113, NM(323), SITE(89890), t134114, uint32_t(1)); }); })); t134112->put(NM(84), TX(608)); Value{t134112}; })}; invoke(t134110, NM(96), SITE(89891), t134111, uint32_t(3)); }); });
{ double j_59701 = 0.0;
for (; (j_59701 < 3.0); (j_59701 = (j_59701 + 1.0))) {
(void)({ const Value t134116 = K_59696; ({ const Value t134117[] = {({ Value t134118 = add(get(q2_59697, NM(81), SITE(89892)), Value(1.5)); add(t134118, Value((j_59701 * 0.8))); }), ({ Value t134119 = get(q2_59697, NM(74), SITE(89893)); add(t134119, Value((0.2 * j_59701))); }), ({ Obj* t134120 = object(3); copyInto(t134120, ({ const Value t134121 = K_59696; ({ const Value t134122[] = {add(({ Value t134123 = get(q2_59697, NM(78), SITE(89894)); add(t134123, Value(j_59701)); }), Value(2.0))}; invoke(t134121, NM(323), SITE(89895), t134122, uint32_t(1)); }); })); t134120->put(NM(85), Value((-1.0))); t134120->put(NM(10), (truthy(j_59701) ? ({ 0.0; undefined; }) : TX(606))); Value{t134120}; })}; invoke(t134116, NM(96), SITE(89896), t134117, uint32_t(3)); }); });
} }
{
(void)({ const Value t134124 = P14_59699; ({ const Value t134125[] = {listed({listed({listed({Value((-1.2)), Value(2.3)}), listed({Value(1.2), Value(2.3)})})}), get(T4_59698, NM(196), SITE(89897)), Value(0.6)}; invoke(t134124, NM(205), SITE(89898), t134125, uint32_t(3)); }); });
{ double e_59702 = 0.0;
for (; (e_59702 < 4.0); (e_59702 = (e_59702 + 1.0))) {
(void)({ const Value t134127 = P14_59699; ({ const Value t134128[] = {Value(((-0.9) + (e_59702 * 0.6))), Value(2.2), Value(0.07), ({ const Value t134129 = K_59696; ({ const Value t134130[] = {({ const Value t134131 = K_59696; ({ const Value t134132[] = {({ const Value t134133 = get(K_59696, NM(190), SITE(89899)); ({ const Value t134134[] = {listed({Value(150.0), Value(146.0), Value(132.0)})}; invoke(t134133, NM(229), SITE(89900), t134134, uint32_t(1)); }); }), G.WARM9_1825, ({ const Value t134135[] = {K_59696, get(q2_59697, NM(78), SITE(89901))}; call(G.lamp3_1820, undefined, t134135, uint32_t(2)); })}; invoke(t134131, NM(189), SITE(89902), t134132, uint32_t(3)); }); })}; invoke(t134129, NM(188), SITE(89903), t134130, uint32_t(1)); }); })}; invoke(t134127, NM(207), SITE(89904), t134128, uint32_t(4)); }); });
} }
}
return undefined;
}
// function 66936
Value w9800(const Call& c) { (void)c;   const Value P14_60559 = c.fn->held_()[0]; const Value mat5_60560 = c.fn->held_()[1];   
{ double e_60569 = 0.0;
for (; (e_60569 < 3.0); (e_60569 = (e_60569 + 1.0))) {
(void)({ const Value t136740 = P14_60559; ({ const Value t136741[] = {listed({listed({Value((2.1 + (e_60569 * 0.06))), Value((0.2 * e_60569))}), listed({Value((1.9 + (e_60569 * 0.06))), Value(((0.2 * e_60569) + 0.24))}), listed({Value((2.7 + (e_60569 * 0.06))), Value(((0.2 * e_60569) + 0.24))}), listed({Value((2.5 + (e_60569 * 0.06))), Value((0.2 * e_60569))})}), ({ const Value t136742[] = {listed({Value(222.0), Value(178.0), Value(104.0)})}; call(mat5_60560, undefined, t136742, uint32_t(1)); })}; invoke(t136740, NM(203), SITE(91641), t136741, uint32_t(2)); }); });
} }
return undefined;
}
// function 68419
Value w9908(const Call& c) { (void)c;   const double a2_61128 = num(c.fn->held_()[0]);  Value y_61129 = c[0]; 
return listed({listed({Value(((a2_61128 - 4.1) + (num(y_61129) * 0.12))), y_61129}), listed({Value(a2_61128), Value((num(y_61129) - 0.4))}), listed({Value(((a2_61128 + 4.1) - (num(y_61129) * 0.12))), y_61129})});
}
// spirit 69039
Value w9951(const Call& c) { Globals& G = *now_; (void)c;     Value K_61563 = c[0]; Value q2_61564 = c[1]; Value T4_61565 = c[2]; 
const Value t139515 = T4_61565; needObject(t139515); Value m3_61566 = get(t139515, NM(191), SITE(93339)); Value P14_61567 = ({ const Value t139516[] = {K_61563, get(T4_61565, NM(0), SITE(93340)), get(T4_61565, NM(33), SITE(93341)), m3_61566, get(T4_61565, NM(196), SITE(93342))}; call(G.pen4_1916, undefined, t139516, uint32_t(5)); }); Value f3_61568 = get(T4_61565, NM(134), SITE(93343)); const Value t139517 = K_61563; needObject(t139517); Value c2_61569 = get(t139517, NM(99), SITE(93344)); Value time_61570 = get(t139517, NM(94), SITE(93345));
(void)({ const Value t139518 = T4_61565; ({ const Value t139519[] = {get(T4_61565, NM(0), SITE(93346)), get(T4_61565, NM(33), SITE(93347)), Value(0.7)}; invoke(t139518, NM(281), SITE(93348), t139519, uint32_t(3)); }); });
(void)({ const double t139520 = 0.9; set(c2_61569, NM(135), Value(t139520), SITE(93349)); t139520; });
(void)({ const Value t139521 = P14_61567; ({ const Value t139522[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(1.2), ({ const Value t139523[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_61568, undefined, t139523, uint32_t(1)); })}; invoke(t139521, NM(204), SITE(93350), t139522, uint32_t(5)); }); });
(void)({ const Value t139524 = P14_61567; ({ const Value t139525[] = {Value((-0.7)), Value(1.2), Value(1.4), Value(0.12), ({ const Value t139526[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_61568, undefined, t139526, uint32_t(1)); })}; invoke(t139524, NM(204), SITE(93351), t139525, uint32_t(5)); }); });
(void)({ const Value t139527 = P14_61567; ({ const Value t139528[] = {Value((-0.42)), Value(1.32), Value(0.84), Value(0.62), ({ const Value t139529[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(f3_61568, undefined, t139529, uint32_t(1)); })}; invoke(t139527, NM(204), SITE(93352), t139528, uint32_t(5)); }); });
(void)({ const Value t139530 = P14_61567; ({ const Value t139531[] = {Value((-0.14)), Value(1.32), Value(0.28), Value(0.46), ({ const Value t139532 = K_61563; ({ const Value t139533[] = {({ const Value t139534 = K_61563; ({ const Value t139535[] = {({ const Value t139536 = get(K_61563, NM(190), SITE(93353)); ({ const Value t139537[] = {listed({Value(60.0), Value(40.0), Value(36.0)})}; invoke(t139536, NM(229), SITE(93354), t139537, uint32_t(1)); }); }), G.WARM11_1907, Value((0.8 * num(get(get(K_61563, NM(190), SITE(93355)), NM(179), SITE(93356)))))}; invoke(t139534, NM(189), SITE(93357), t139535, uint32_t(3)); }); })}; invoke(t139532, NM(188), SITE(93358), t139533, uint32_t(1)); }); })}; invoke(t139530, NM(204), SITE(93359), t139531, uint32_t(5)); }); });
(void)({ const Value t139538 = P14_61567; ({ const Value t139539[] = {listed({listed({Value((-0.86)), Value(2.1)}), listed({Value((-0.5)), Value(1.9), Value((-0.26)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(0.26), Value(2.55)}), listed({Value(0.5), Value(1.9), Value(0.86), Value(2.1)}), listed({Value(0.56), Value(1.9)}), listed({Value((-0.56)), Value(1.9)})}), ({ const Value t139540[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(f3_61568, undefined, t139540, uint32_t(1)); })}; invoke(t139538, NM(456), SITE(93360), t139539, uint32_t(2)); }); });
(void)({ const Value t139541 = P14_61567; ({ const Value t139542[] = {listed({listed({Value((-0.5)), Value(1.32)}), listed({Value(0.0), Value(0.9), Value(0.5), Value(1.32)})}), null, ({ const Value t139543[] = {listed({Value(236.0), Value(176.0), Value(60.0)})}; call(f3_61568, undefined, t139543, uint32_t(1)); })}; invoke(t139541, NM(456), SITE(93361), t139542, uint32_t(3)); }); });
(void)({ const Value t139544 = P14_61567; ({ const Value t139545[] = {Value((-0.56)), Value(1.4), Value(0.07), ({ const Value t139546[] = {listed({Value(190.0), Value(50.0), Value(46.0)})}; call(f3_61568, undefined, t139546, uint32_t(1)); }), Value(false)}; invoke(t139544, NM(207), SITE(93362), t139545, uint32_t(5)); }); });
if (less(get(get(K_61563, NM(190), SITE(93363)), NM(179), SITE(93364)), Value(0.01), 1)) {
(void)({ const Value t139547[] = {K_61563, ({ const Value t139548 = P14_61567; ({ const Value t139549[] = {Value(0.0)}; invoke(t139548, NM(76), SITE(93365), t139549, uint32_t(1)); }); }), ({ const Value t139550 = P14_61567; ({ const Value t139551[] = {Value(1.6)}; invoke(t139550, NM(198), SITE(93366), t139551, uint32_t(1)); }); }), Value((1.6 * num(m3_61566))), G.WARM11_1907, Value((0.4 * num(get(get(K_61563, NM(190), SITE(93367)), NM(179), SITE(93368)))))}; call(G.glow2_1917, undefined, t139547, uint32_t(6)); });
}
{ double e_61571 = 0.0;
for (; (e_61571 < 3.0); (e_61571 = (e_61571 + 1.0))) {
{
Value u_61572 = f45(time_61570, 0.2, e_61571, Value(3.0), undefined);
(void)({ Value t139560 = ({ const Value t139553 = P14_61567; ({ const Value t139554[] = {Value((0.55 + (std::sin(({ double t139555 = (num(u_61572) * 6.0); (t139555 + e_61571); })) * 0.1)))}; invoke(t139553, NM(76), SITE(93369), t139554, uint32_t(1)); }); }); Value t139561 = ({ const Value t139556 = P14_61567; ({ const Value t139557[] = {Value((1.4 + (num(u_61572) * 1.5)))}; invoke(t139556, NM(198), SITE(93370), t139557, uint32_t(1)); }); }); double t139562 = ((0.05 + (num(u_61572) * 0.18)) * num(m3_61566)); Value t139563 = ({ const Value t139558 = K_61563; ({ const Value t139559[] = {get(get(K_61563, NM(190), SITE(93371)), NM(238), SITE(93372)), G.WHITE12_1906, Value(0.3)}; invoke(t139558, NM(189), SITE(93373), t139559, uint32_t(3)); }); }); double t139564 = (0.3 * (1.0 - num(u_61572))); f52(c2_61569, t139560, t139561, t139562, t139563, Value(t139564), Value(e_61571)); });
}
} }
return undefined;
}
// coneAt 69905
Value w10015(const Call& c) { (void)c;     Value d_62012 = c[0]; Value h4_62013 = c[1]; Value n3_62014 = c[2]; 
return Value(({ double t140726 = (num(h4_62013) * (less(d_62012, Value(300.0), 0) ? (0.95 - (0.00025 * (300.0 - num(d_62012)))) : ({ double t140725 = std::exp(((-(num(d_62012) - 300.0)) / 1750.0)); (t140725 * (1.0 - (0.05 * num(n3_62014)))); }))); (t140726 - (num(h4_62013) * 0.05)); }));
}
// louvre 70189
Value w10022(const Call& c) { Globals& G = *now_; (void)c;     Value K_62072 = c[0]; Value P14_62073 = c[1]; Value a2_62074 = c[2]; Value b_62075 = c[3]; Value w_62076 = c[4]; Value h4_62077 = c[5]; Value col_62078 = c[6]; Value k_62079 = c[7]; Value big3_62080 = c[8]; 
(void)({ const Value t140799 = P14_62073; ({ const Value t140800[] = {a2_62074, b_62075, w_62076, h4_62077, (less(k_62079, Value(0.5), 0) ? ({ const Value t140801[] = {K_62072, Value((num(k_62079) * 2.0))}; call(G.pane3_1915, undefined, t140801, uint32_t(2)); }) : col_62078)}; invoke(t140799, NM(204), SITE(94248), t140800, uint32_t(5)); }); });
if (less(k_62079, Value(0.5), 0)) {
{
(void)({ const Value t140802 = P14_62073; ({ const Value t140803[] = {Value((num(a2_62074) - (num(w_62076) * 0.42))), b_62075, Value((num(w_62076) * 0.42)), h4_62077, col_62078}; invoke(t140802, NM(204), SITE(94249), t140803, uint32_t(5)); }); });
(void)({ const Value t140804 = P14_62073; ({ const Value t140805[] = {add(a2_62074, w_62076), b_62075, Value((num(w_62076) * 0.42)), h4_62077, col_62078}; invoke(t140804, NM(204), SITE(94250), t140805, uint32_t(5)); }); });
}
}
if (truthy(big3_62080)) {
{
Value l_62081 = Value(array());
{ double e_62082 = 1.0;
for (; (e_62082 < 6.0); (e_62082 = (e_62082 + 1.0))) {
(void)({ const Value t140807 = l_62081; ({ const Value t140808[] = {listed({listed({add(a2_62074, Value((less(k_62079, Value(0.5), 0) ? ((-num(w_62076)) * 0.42) : 0.0))), add(b_62075, Value(((num(h4_62077) * e_62082) / 6.0)))}), listed({add(a2_62074, (less(k_62079, Value(0.5), 0) ? Value(0.0) : w_62076)), add(b_62075, Value(((num(h4_62077) * e_62082) / 6.0)))})})}; invoke(t140807, NM(5), SITE(94251), t140808, uint32_t(1)); }); });
} }
if (less(k_62079, Value(0.5), 0)) {
{ double e_62083 = 1.0;
for (; (e_62083 < 6.0); (e_62083 = (e_62083 + 1.0))) {
(void)({ const Value t140810 = l_62081; ({ const Value t140811[] = {listed({listed({add(a2_62074, w_62076), add(b_62075, Value(((num(h4_62077) * e_62083) / 6.0)))}), listed({add(a2_62074, Value((num(w_62076) * 1.42))), add(b_62075, Value(((num(h4_62077) * e_62083) / 6.0)))})})}; invoke(t140810, NM(5), SITE(94252), t140811, uint32_t(1)); }); });
} }
} else {
(void)({ const Value t140812 = l_62081; ({ const Value t140813[] = {listed({listed({add(a2_62074, Value((num(w_62076) / 2.0))), b_62075}), listed({add(a2_62074, Value((num(w_62076) / 2.0))), add(b_62075, h4_62077)})})}; invoke(t140812, NM(5), SITE(94253), t140813, uint32_t(1)); }); });
}
(void)({ const Value t140814 = P14_62073; ({ const Value t140815[] = {l_62081, ({ const Value t140816[] = {K_62072, Value(0.26)}; call(G.shade5_1987, undefined, t140816, uint32_t(2)); }), Value(0.6)}; invoke(t140814, NM(205), SITE(94254), t140815, uint32_t(3)); }); });
}
}
return undefined;
}
// tinlake 71058
Value w10074(const Call& c) { Globals& G = *now_; (void)c;     Value K_62484 = c[0]; Value i_62485 = c[1]; Value T4_62486 = c[2]; 
const Value t142153 = K_62484; needObject(t142153); Value c2_62487 = get(t142153, NM(99), SITE(95036)); Value L2_62488 = get(t142153, NM(190), SITE(95037)); Value css11_62489 = get(t142153, NM(188), SITE(95038)); Value mixc12_62490 = get(t142153, NM(189), SITE(95039)); const Value t142154 = T4_62486; needObject(t142154); Value r_62491 = get(t142154, NM(97), SITE(95040)); Value X_62492 = get(i_62485, NM(81), SITE(95041)); double zf_62493 = 118.0; double zn_62494 = 57.0; Value H5_62495 = ({ const Value t142155 = get(K_62484, NM(62), SITE(95042)); ({ const Value t142156[] = {X_62492, Value(72.0)}; invoke(t142155, NM(6), SITE(95043), t142156, uint32_t(2)); }); }); Value sd_62496 = get(get(K_62484, NM(90), SITE(95044)), NM(72), SITE(95045)); Value pale2_62499 = ({ const Value t142157 = T4_62486; ({ const Value t142158[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t142157, NM(197), SITE(95046), t142158, uint32_t(1)); }); }); Value y02_62500 = element(f10075(0.0, Value(zf_62493), K_62484, X_62492, H5_62495), 1.0); Value y12_62501 = element(f10075(0.0, Value(zn_62494), K_62484, X_62492, H5_62495), 1.0); double m3_62502 = ({ Value t142159 = get(K_62484, NM(154), SITE(95047)); (num(t142159) / num(add(Value(zf_62493), get(K_62484, NM(249), SITE(95048))))); });
{
Value Q_62518 = ({ const Value t142160[] = {K_62484, ({ const Value t142161 = K_62484; ({ const Value t142162[] = {X_62492, Value(zf_62493)}; invoke(t142161, NM(260), SITE(95049), t142162, uint32_t(2)); }); }), y02_62500, Value(m3_62502), get(T4_62486, NM(195), SITE(95050))}; call(G.pen4_1916, undefined, t142160, uint32_t(5)); });
(void)({ const double t142163 = 0.8; set(c2_62487, NM(135), Value(t142163), SITE(95051)); t142163; });
for (Walk t142164(listed({listed({Value((-46.0)), Value(15.0), Value(6.0)}), listed({Value((-26.0)), Value(19.0), Value(9.5)}), listed({Value((-2.0)), Value(14.0), Value(5.0)}), listed({Value(23.0), Value(21.0), Value(8.5)}), listed({Value(45.0), Value(14.0), Value(5.0)})})); t142164.next();) { const Value t142165 = listOf(t142164.now()); Value a2_62519 = element(t142165, 0.0); Value w_62520 = element(t142165, 1.0); Value h4_62521 = element(t142165, 2.0);
{
double h1_62522 = (num(h4_62521) * (0.7 + (0.5 * num(({ const Value t142166[] = {add(a2_62519, Value(90.0))}; call(r_62491, undefined, t142166, uint32_t(1)); })))));
(void)({ const Value t142167 = Q_62518; ({ const Value t142168[] = {listed({listed({Value((num(a2_62519) - num(w_62520))), Value((-1.0))}), listed({Value((num(a2_62519) - (num(w_62520) * 0.3))), Value((h1_62522 * 0.8))}), listed({a2_62519, Value(h1_62522)}), listed({add(a2_62519, Value((num(w_62520) * 0.4))), Value((h1_62522 * 0.7))}), listed({add(a2_62519, w_62520), Value((-1.0))})}), pale2_62499}; invoke(t142167, NM(203), SITE(95052), t142168, uint32_t(2)); }); });
(void)({ const Value t142169 = Q_62518; ({ const Value t142170[] = {listed({listed({a2_62519, Value(h1_62522)}), listed({add(a2_62519, Value((num(w_62520) * 0.4))), Value((h1_62522 * 0.7))}), listed({add(a2_62519, w_62520), Value((-1.0))}), listed({add(a2_62519, Value((num(w_62520) * 0.3))), Value((-1.0))}), listed({add(a2_62519, Value((num(w_62520) * 0.16))), Value((h1_62522 * 0.5))})}), ({ const Value t142171[] = {K_62484, Value(0.1)}; call(G.shade5_1987, undefined, t142171, uint32_t(2)); }), Value(false)}; invoke(t142169, NM(203), SITE(95053), t142170, uint32_t(3)); }); });
(void)({ const Value t142172 = Q_62518; ({ const Value t142173[] = {listed({listed({listed({Value((num(a2_62519) - (num(w_62520) * 0.2))), Value((h1_62522 * 0.7))}), listed({Value((num(a2_62519) - (num(w_62520) * 0.4))), Value((h1_62522 * 0.2))})}), listed({listed({add(a2_62519, Value((num(w_62520) * 0.1))), Value((h1_62522 * 0.75))}), listed({a2_62519, Value((h1_62522 * 0.25))})})}), ({ const Value t142174[] = {K_62484, Value(0.16)}; call(G.shade5_1987, undefined, t142174, uint32_t(2)); }), Value(0.7)}; invoke(t142172, NM(205), SITE(95054), t142173, uint32_t(3)); }); });
}
}
}
(void)f10076(1.1, c2_62487, sd_62496, i_62485, zn_62494, zf_62493, K_62484, X_62492, H5_62495);
(void)({ const Value t142175 = pale2_62499; set(c2_62487, NM(49), t142175, SITE(95055)); t142175; });
(void)({ const Value t142176 = c2_62487; invoke(t142176, NM(134), SITE(95056), nullptr, uint32_t(0)); });
(void)f10076(1.0, c2_62487, sd_62496, i_62485, zn_62494, zf_62493, K_62484, X_62492, H5_62495);
Value g_62503 = ({ const Value t142177 = c2_62487; ({ const Value t142178[] = {Value(0.0), y02_62500, Value(0.0), y12_62501}; invoke(t142177, NM(225), SITE(95057), t142178, uint32_t(4)); }); }); Value deep4_62504 = ({ const Value t142179[] = {({ const Value t142180 = L2_62488; ({ const Value t142181[] = {listed({Value(58.0), Value(178.0), Value(176.0)})}; invoke(t142180, NM(229), SITE(95058), t142181, uint32_t(1)); }); }), get(L2_62488, NM(62), SITE(95059)), Value((0.1 + (0.6 * (1.0 - num(get(L2_62488, NM(223), SITE(95060)))))))}; call(mixc12_62490, undefined, t142179, uint32_t(3)); });
(void)({ const Value t142182 = g_62503; ({ const Value t142183[] = {Value(0.0), ({ const Value t142184[] = {({ const Value t142185[] = {deep4_62504, get(L2_62488, NM(238), SITE(95061)), Value(0.4)}; call(mixc12_62490, undefined, t142185, uint32_t(3)); })}; call(css11_62489, undefined, t142184, uint32_t(1)); })}; invoke(t142182, NM(226), SITE(95062), t142183, uint32_t(2)); }); });
(void)({ const Value t142186 = g_62503; ({ const Value t142187[] = {Value(1.0), ({ const Value t142188[] = {deep4_62504}; call(css11_62489, undefined, t142188, uint32_t(1)); })}; invoke(t142186, NM(226), SITE(95063), t142187, uint32_t(2)); }); });
(void)({ const Value t142189 = g_62503; set(c2_62487, NM(49), t142189, SITE(95064)); t142189; });
(void)({ const Value t142190 = c2_62487; invoke(t142190, NM(134), SITE(95065), nullptr, uint32_t(0)); });
(void)({ const Value t142192 = ({ const Value t142191[] = {get(K_62484, NM(195), SITE(95066)), Value(0.4)}; call(css11_62489, undefined, t142191, uint32_t(2)); }); set(c2_62487, NM(131), t142192, SITE(95067)); t142192; });
(void)({ const Value t142193 = c2_62487; invoke(t142193, NM(136), SITE(95068), nullptr, uint32_t(0)); });
{ double e_62523 = 0.0;
for (; (e_62523 < 14.0); (e_62523 = (e_62523 + 1.0))) {
{
const Value t142199 = listOf(({ double t142198 = ((num(({ const Value t142195[] = {Value(e_62523)}; call(r_62491, undefined, t142195, uint32_t(1)); })) - 0.5) * 80.0); f10075(t142198, ({ const Value t142196[] = {Value((zn_62494 + 9.0)), Value((zf_62493 - 16.0)), ({ const Value t142197[] = {Value((e_62523 + 10.0))}; call(r_62491, undefined, t142197, uint32_t(1)); })}; call(G.mix_26, undefined, t142196, uint32_t(3)); }), K_62484, X_62492, H5_62495); })); Value px4_62524 = element(t142199, 0.0); Value py3_62525 = element(t142199, 1.0);
(void)({ const Value t142202 = ({ const Value t142200[] = {({ const Value t142201[] = {get(L2_62488, NM(195), SITE(95069)), G.WHITE13_1982, Value((0.5 * num(get(L2_62488, NM(223), SITE(95070)))))}; call(mixc12_62490, undefined, t142201, uint32_t(3)); }), Value(0.34)}; call(css11_62489, undefined, t142200, uint32_t(2)); }); set(c2_62487, NM(49), t142202, SITE(95071)); t142202; });
(void)({ const Value t142203 = c2_62487; ({ const Value t142204[] = {add(px4_62524, Value((2.0 * std::sin(({ double t142205 = (num(get(K_62484, NM(94), SITE(95072))) * 0.6); (t142205 + e_62523); }))))), py3_62525, Value((6.0 + (9.0 * num(({ const Value t142206[] = {Value((e_62523 + 20.0))}; call(r_62491, undefined, t142206, uint32_t(1)); }))))), Value(0.9)}; invoke(t142203, NM(235), SITE(95073), t142204, uint32_t(4)); }); });
}
} }
double zz_62505 = 84.0; const Value t142208 = listOf(f10075(((num(({ const Value t142207[] = {Value(30.0)}; call(r_62491, undefined, t142207, uint32_t(1)); })) - 0.5) * 56.0), Value(zz_62505), K_62484, X_62492, H5_62495)); Value px3_62506 = element(t142208, 0.0); Value py2_62507 = element(t142208, 1.0); Value P14_62508 = ({ const Value t142209[] = {K_62484, px3_62506, py2_62507, Value(({ Value t142210 = get(K_62484, NM(154), SITE(95074)); (num(t142210) / num(add(Value(zz_62505), get(K_62484, NM(249), SITE(95075))))); })), get(T4_62486, NM(195), SITE(95076)), Value((less(({ const Value t142211[] = {Value(31.0)}; call(r_62491, undefined, t142211, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t142209, uint32_t(6)); }); Value rust2_62509 = ({ const Value t142212 = T4_62486; ({ const Value t142213[] = {listed({Value(156.0), Value(96.0), Value(70.0)})}; invoke(t142212, NM(197), SITE(95077), t142213, uint32_t(1)); }); });
(void)({ const Value t142214[] = {K_62484, px3_62506, py2_62507, Value((10.0 * num(get(P14_62508, NM(191), SITE(95078))))), Value((1.6 * num(get(P14_62508, NM(191), SITE(95079)))))}; call(G.mirrorOf_1963, undefined, t142214, uint32_t(5)); });
(void)({ const Value t142215 = P14_62508; ({ const Value t142216[] = {Value((-9.0)), Value((-0.2)), Value(18.0), Value(1.5), rust2_62509}; invoke(t142215, NM(204), SITE(95080), t142216, uint32_t(5)); }); });
(void)({ const Value t142217 = P14_62508; ({ const Value t142218[] = {Value((-6.0)), Value(1.3), Value(10.0), Value(5.0), ({ const Value t142219 = T4_62486; ({ const Value t142220[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t142219, NM(197), SITE(95081), t142220, uint32_t(1)); }); })}; invoke(t142217, NM(204), SITE(95082), t142218, uint32_t(5)); }); });
(void)({ const Value t142221 = P14_62508; ({ const Value t142222[] = {listed({listed({Value((-6.7)), Value(6.2)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(4.7), Value(6.2)})}), rust2_62509}; invoke(t142221, NM(203), SITE(95083), t142222, uint32_t(2)); }); });
(void)({ const Value t142223 = P14_62508; ({ const Value t142224[] = {listed({listed({listed({Value(6.4), Value(1.3)}), listed({Value(12.4), Value(7.6)}), listed({Value(5.0), Value(5.4)})}), listed({listed({Value(6.4), Value(1.3)}), listed({Value(5.0), Value(7.2)})}), listed({listed({Value(12.4), Value(7.6)}), listed({Value(13.8), Value((-0.2))})}), listed({listed({Value((-6.0)), Value(4.0)}), listed({Value((-12.0)), Value(6.8)}), listed({Value((-12.8)), Value(0.2)})})}), rust2_62509, Value(Jmax(1.1, (0.36 * num(get(P14_62508, NM(191), SITE(95084))))))}; invoke(t142223, NM(205), SITE(95085), t142224, uint32_t(3)); }); });
{ double e_62526 = 0.0;
for (; (e_62526 < 4.0); (e_62526 = (e_62526 + 1.0))) {
(void)({ const Value t142226 = P14_62508; ({ const Value t142227[] = {Value(((-5.0) + (e_62526 * 2.3))), Value(3.2), Value(1.2), Value(1.2), ({ const Value t142228[] = {K_62484, Value(0.5)}; call(G.shade5_1987, undefined, t142228, uint32_t(2)); }), Value(false)}; invoke(t142226, NM(204), SITE(95086), t142227, uint32_t(6)); }); });
} }
if (less(get(L2_62488, NM(179), SITE(95087)), Value(0.01), 1)) {
(void)({ const Value t142229[] = {K_62484, P14_62508, listed({listed({Value(0.0), Value(6.0)})}), G.WARM12_1983, Value(0.7), Value(2.0)}; call(G.lampRow_1966, undefined, t142229, uint32_t(6)); });
}
return undefined;
}
// rosehouses 72341
Value w10166(const Call& c) { Globals& G = *now_; (void)c;     Value K_63182 = c[0]; Value i_63183 = c[1]; Value T4_63184 = c[2]; 
Value P14_63185 = ({ const Value t144034[] = {K_63182, T4_63184}; call(G.P02_2024, undefined, t144034, uint32_t(2)); }); const Value t144035 = K_63182; needObject(t144035); Value L2_63186 = get(t144035, NM(190), SITE(96158));
{ double y_63187 = 1.0;
for (; (y_63187 >= 0.0); (y_63187 = (y_63187 - 1.0))) {
{ double e_63188 = 0.0;
for (; (e_63188 < 11.0); (e_63188 = (e_63188 + 1.0))) {
{
double a2_63189 = ({ double t144038 = ((-46.0) + (e_63188 * 8.4)); (t144038 + (y_63187 * 3.0)); }); double b_63190 = (y_63187 * 2.6);
(void)({ const Value t144039 = P14_63185; ({ const Value t144040[] = {listed({listed({Value(a2_63189), Value(b_63190)}), listed({Value(a2_63189), Value((b_63190 + 2.6))}), listed({Value((a2_63189 + 1.0)), Value((b_63190 + 4.6)), Value((a2_63189 + 4.2)), Value((b_63190 + 4.7))}), listed({Value((a2_63189 + 7.4)), Value((b_63190 + 4.6)), Value((a2_63189 + 8.4)), Value((b_63190 + 2.6))}), listed({Value((a2_63189 + 8.4)), Value(b_63190)})}), ({ const Value t144041 = K_63182; ({ const Value t144042[] = {({ const Value t144043 = K_63182; ({ const Value t144044[] = {({ const Value t144045 = K_63182; ({ const Value t144046[] = {({ const Value t144047 = L2_63186; ({ const Value t144048[] = {listed({Value(222.0), Value(224.0), Value(214.0)})}; invoke(t144047, NM(229), SITE(96159), t144048, uint32_t(1)); }); }), get(L2_63186, NM(238), SITE(96160)), Value(0.2)}; invoke(t144045, NM(189), SITE(96161), t144046, uint32_t(3)); }); }), listed({Value(255.0), Value(214.0), Value(190.0)}), Value(({ double t144052 = (0.5 * num(get(L2_63186, NM(179), SITE(96162)))); (t144052 * num(({ const Value t144049 = L2_63186; ({ const Value t144050[] = {({ const Value t144051[] = {Value(e_63188), Value(y_63187), get(i_63183, NM(72), SITE(96163))}; call(G.hash_29, undefined, t144051, uint32_t(3)); }), Value(0.4)}; invoke(t144049, NM(231), SITE(96164), t144050, uint32_t(2)); }); }))); }))}; invoke(t144043, NM(189), SITE(96165), t144044, uint32_t(3)); }); })}; invoke(t144041, NM(188), SITE(96166), t144042, uint32_t(1)); }); })}; invoke(t144039, NM(456), SITE(96167), t144040, uint32_t(2)); }); });
}
} }
} }
{ double e_63191 = 0.0;
for (; (e_63191 < 11.0); (e_63191 = (e_63191 + 1.0))) {
{
double a2_63192 = ((-46.0) + (e_63191 * 8.4));
(void)({ const Value t144054 = P14_63185; ({ const Value t144055[] = {Value((a2_63192 + 0.9)), Value(0.1), Value(6.6), Value(1.9), ({ const Value t144056 = T4_63184; ({ const Value t144057[] = {listed({Value(92.0), Value(122.0), Value(78.0)})}; invoke(t144056, NM(197), SITE(96168), t144057, uint32_t(1)); }); }), Value(false)}; invoke(t144054, NM(204), SITE(96169), t144055, uint32_t(6)); }); });
{ double k_63193 = 0.0;
for (; (k_63193 < 11.0); (k_63193 = (k_63193 + 1.0))) {
(void)({ const Value t144059 = P14_63185; ({ const Value t144060[] = {Value(((a2_63192 + 1.3) + (k_63193 * 0.58))), Value((1.5 + (0.25 * double(i32(k_63193) & i32(1.0))))), Value(0.2), ({ const Value t144061 = T4_63184; ({ const Value t144062[] = {({ Value t144063 = listed({listed({Value(206.0), Value(66.0), Value(84.0)}), listed({Value(232.0), Value(156.0), Value(156.0)}), listed({Value(222.0), Value(198.0), Value(96.0)})}); element(t144063, Jmod(e_63191, 3.0)); })}; invoke(t144061, NM(197), SITE(96170), t144062, uint32_t(1)); }); }), Value(false)}; invoke(t144059, NM(207), SITE(96171), t144060, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t144064 = K_63182; ({ const Value t144065[] = {made(SHAPE(415), {TX(7082), Value((num(get(i_63183, NM(81), SITE(96172))) - 54.0)), Value(1.0), Value(0.0), Value(6.0), TX(7210), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_63183, NM(74), SITE(96173))) - 1.0)), Value(function(w10167, "", 1, {K_63182, i_63183}, 2))}; invoke(t144064, NM(1442), SITE(96174), t144065, uint32_t(3)); }); });
return undefined;
}
// tentsouk 72408
Value w10172(const Call& c) { Globals& G = *now_; (void)c;     Value K_63239 = c[0]; Value i_63240 = c[1]; Value T4_63241 = c[2]; 
const Value t144197 = T4_63241; needObject(t144197); Value r_63242 = get(t144197, NM(97), SITE(96234)); Value P14_63243 = ({ const Value t144198[] = {K_63239, T4_63241}; call(G.P02_2024, undefined, t144198, uint32_t(2)); });
{ double y_63244 = 1.0;
for (; (y_63244 >= 0.0); (y_63244 = (y_63244 - 1.0))) {
{ double e_63245 = 0.0;
for (; (e_63245 < 8.0); (e_63245 = (e_63245 + 1.0))) {
{
double a2_63246 = ({ double t144201 = ((-30.0) + (e_63245 * 7.6)); (t144201 + (y_63244 * 3.0)); }); double b_63247 = (y_63244 * 1.4); Value q2_63248 = ({ Value t144204 = listed({listed({Value(232.0), Value(226.0), Value(208.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(206.0), Value(192.0), Value(160.0)}), listed({Value(92.0), Value(74.0), Value(66.0)})}); element(t144204, Jmod(num(({ double t144203 = ({ double t144202 = (e_63245 * 3.0); (t144202 + y_63244); }); add(Value(t144203), get(i_63240, NM(72), SITE(96235))); })), 4.0)); });
(void)({ const Value t144205 = P14_63243; ({ const Value t144206[] = {listed({listed({Value(a2_63246), Value((b_63247 + 1.6))}), listed({Value((a2_63246 + 1.4)), Value((b_63247 + 2.0)), Value((a2_63246 + 2.8)), Value((b_63247 + 3.2))}), listed({Value((a2_63246 + 4.2)), Value((b_63247 + 2.0)), Value((a2_63246 + 5.6)), Value((b_63247 + 1.6))})}), ({ const Value t144207 = T4_63241; ({ const Value t144208[] = {q2_63248}; invoke(t144207, NM(197), SITE(96236), t144208, uint32_t(1)); }); })}; invoke(t144205, NM(456), SITE(96237), t144206, uint32_t(2)); }); });
(void)({ const Value t144209 = P14_63243; ({ const Value t144210[] = {listed({listed({listed({Value(a2_63246), Value((b_63247 + 1.6))}), listed({Value((a2_63246 - 0.5)), Value(b_63247)})}), listed({listed({Value((a2_63246 + 5.6)), Value((b_63247 + 1.6))}), listed({Value((a2_63246 + 6.1)), Value(b_63247)})}), listed({listed({Value((a2_63246 + 2.8)), Value(b_63247)}), listed({Value((a2_63246 + 2.8)), Value((b_63247 + 3.0))})})}), ({ const Value t144211 = T4_63241; ({ const Value t144212[] = {listed({Value(140.0), Value(114.0), Value(90.0)})}; invoke(t144211, NM(197), SITE(96238), t144212, uint32_t(1)); }); }), Value(0.9)}; invoke(t144209, NM(205), SITE(96239), t144210, uint32_t(3)); }); });
if (!truthy(y_63244)) {
{ double k_63249 = 0.0;
for (; (k_63249 < 6.0); (k_63249 = (k_63249 + 1.0))) {
(void)({ const Value t144214 = P14_63243; ({ const Value t144215[] = {Value(((a2_63246 + 0.6) + (k_63249 * 0.8))), Value(0.26), Value(0.3), ({ const Value t144216 = T4_63241; ({ const Value t144217[] = {({ Value t144219 = listed({listed({Value(112.0), Value(140.0), Value(72.0)}), listed({Value(196.0), Value(120.0), Value(74.0)}), listed({Value(214.0), Value(172.0), Value(84.0)}), listed({Value(170.0), Value(84.0), Value(58.0)})}); element(t144219, Jmod(({ double t144218 = e_63245; (t144218 + double(i32(k_63249) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t144216, NM(197), SITE(96240), t144217, uint32_t(1)); }); }), Value(less(get(T4_63241, NM(191), SITE(96241)), Value(3.0), 1))}; invoke(t144214, NM(207), SITE(96242), t144215, uint32_t(5)); }); });
} }
}
}
} }
} }
(void)({ const Value t144220[] = {K_63239, ({ const Value t144221[] = {K_63239, get(i_63240, NM(72), SITE(96243))}; call(G.day10_1819, undefined, t144221, uint32_t(2)); }), Value(function(w10173, "", 0, {K_63239, i_63240}, 2))}; call(G.show_1821, undefined, t144220, uint32_t(3)); });
(void)({ r_63242; undefined; });
return undefined;
}
// f3 72770
Value f10207(Value q2_63493, Value K_63488) { 
return ({ const Value t145084 = K_63488; ({ const Value t145085[] = {({ const Value t145086 = K_63488; ({ const Value t145087[] = {({ const Value t145088 = get(K_63488, NM(190), SITE(96765)); ({ const Value t145089[] = {q2_63493}; invoke(t145088, NM(229), SITE(96766), t145089, uint32_t(1)); }); }), get(get(K_63488, NM(190), SITE(96767)), NM(62), SITE(96768)), Value((0.3 * num(get(get(K_63488, NM(190), SITE(96769)), NM(179), SITE(96770)))))}; invoke(t145086, NM(189), SITE(96771), t145087, uint32_t(3)); }); })}; invoke(t145084, NM(188), SITE(96772), t145085, uint32_t(1)); }); });
}
// eve 73042
Value w10247(const Call& c) { (void)c;     Value e_63714 = c[0]; 
return Value((less(get(e_63714, NM(179), SITE(97145)), Value(0.35), 1) && less(get(get(e_63714, NM(91), SITE(97146)), NM(69), SITE(97147)), Value(0.2), 0)));
}
// fish 74430
Value w10320(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63910 = c[0]; 
const Value t145899 = S37_63910; needObject(t145899); Value P14_63911 = get(t145899, NM(601), SITE(97248)); Value mat5_63912 = get(t145899, NM(197), SITE(97249)); Value K_63913 = get(t145899, NM(956), SITE(97250));
if (less(({ const Value t145900 = S37_63910; ({ const Value t145901[] = {Value(1.0)}; invoke(t145900, NM(97), SITE(97251), t145901, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t145902[] = {S37_63910, Value(0.0), Value(3.9), Value(2.0), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_5524, undefined, t145902, uint32_t(5)); });
}
(void)({ const Value t145903 = S37_63910; ({ const Value t145904[] = {Value(function(w10321, "", 0, {P14_63911, mat5_63912, S37_63910, K_63913}, 2))}; invoke(t145903, NM(1003), SITE(97252), t145904, uint32_t(1)); }); });
(void)({ const Value t145905[] = {S37_63910, Value(0.1)}; call(G.seller2_2092, undefined, t145905, uint32_t(2)); });
(void)({ const Value t145906[] = {S37_63910, listed({Value((-2.4)), Value(1.9)})}; call(G.buyers2_2093, undefined, t145906, uint32_t(2)); });
(void)({ const Value t145907 = S37_63910; ({ const Value t145908[] = {Value(0.0), Value(1.85)}; invoke(t145907, NM(1509), SITE(97253), t145908, uint32_t(2)); }); });
return undefined;
}
// function 74579
Value w10347(const Call& c) { Globals& G = *now_; (void)c;   const Value X_63983 = c.fn->held_()[0]; const Value w_63984 = c.fn->held_()[1];  Value q2_63985 = c[0]; 
return Value(((equal(get(q2_63985, NM(9), SITE(97420)), TX(159)) && less(get(q2_63985, NM(74), SITE(97421)), Value(90.0), 0)) && ({ double t146169 = std::fabs((num(X_63983) - num(get(q2_63985, NM(81), SITE(97422))))); less(Value(t146169), add(({ const Value t146168 = ({ Value t146167 = G.WIDE4_2101; element(t146167, get(q2_63985, NM(140), SITE(97423))); }); truthy(t146168) ? t146168 : Value(9.0); }), w_63984), 0); })));
}
// ground 74943
Value w10398(const Call& c) { Globals& G = *now_; (void)c;     Value d_64208 = c[0]; 
return ({ const Value t146628[] = {d_64208}; call(G.rice_1923, undefined, t146628, uint32_t(1)); });
}
// turn 76253
Value w10468(const Call& c) { (void)c;     Value t_64416 = c[0]; Value v_64417 = c[1]; Value half5_64418 = c[2]; 
double T4_64419 = ((2.0 * num(half5_64418)) / num(v_64417)); double q2_64420 = Jmod((Jmod((num(t_64416) / T4_64419), 2.0) + 2.0), 2.0);
return ((q2_64420 < 1.0) ? listed({Value((((q2_64420 * 2.0) - 1.0) * num(half5_64418))), Value(1.0)}) : listed({Value(((3.0 - (q2_64420 * 2.0)) * num(half5_64418))), Value((-1.0))}));
}
// function 76742
Value w10509(const Call& c) { (void)c;   const Value a2_64785 = c.fn->held_()[0]; const Value w_64786 = c.fn->held_()[1]; const Value h4_64787 = c.fn->held_()[2];  Value __64789 = c[0]; Value e_64790 = c[1]; 
return listed({listed({Value(({ double t148166 = (num(a2_64785) - (num(w_64786) * 0.5)); (t148166 + ((num(e_64790) * num(w_64786)) / 6.0)); })), Value((2.5 * num(h4_64787)))}), listed({Value(({ double t148167 = (num(a2_64785) - (num(w_64786) * 0.16)); (t148167 + (((num(e_64790) * num(w_64786)) * 0.32) / 6.0)); })), Value((5.4 * num(h4_64787)))})});
}
// watertank 76873
Value w10518(const Call& c) { Globals& G = *now_; (void)c;     Value K_64855 = c[0]; Value i_64856 = c[1]; Value T4_64857 = c[2]; 
Value P14_64858 = ({ const Value t148477[] = {K_64855, i_64856, T4_64857}; call(G.begin_2153, undefined, t148477, uint32_t(3)); }); Value q2_64859 = ({ const Value t148478 = T4_64857; ({ const Value t148479[] = {(truthy(double(i32(num(get(i_64856, NM(72), SITE(98723)))) & i32(1.0))) ? listed({Value(206.0), Value(220.0), Value(222.0)}) : listed({Value(232.0), Value(214.0), Value(180.0)}))}; invoke(t148478, NM(197), SITE(98724), t148479, uint32_t(1)); }); }); const Value t148480 = K_64855; needObject(t148480); Value c2_64860 = get(t148480, NM(99), SITE(98725));
(void)({ const Value t148481 = P14_64858; ({ const Value t148482[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-4.4)), Value(26.0)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(4.4), Value(26.0)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-1.6)), Value(26.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(1.6), Value(26.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(6.2), Value(8.0)})}), listed({listed({Value((-5.4)), Value(17.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value(6.2), Value(8.0)}), listed({Value((-5.4)), Value(17.0)})})}), ({ const Value t148483 = T4_64857; ({ const Value t148484[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t148483, NM(197), SITE(98726), t148484, uint32_t(1)); }); }), Value(Jmax(1.0, (0.4 * num(get(P14_64858, NM(191), SITE(98727))))))}; invoke(t148481, NM(205), SITE(98728), t148482, uint32_t(3)); }); });
(void)({ const Value t148485 = P14_64858; ({ const Value t148486[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value((-7.0)), Value(24.4), Value(0.0), Value(24.0)}), listed({Value(7.0), Value(24.4), Value(7.0), Value(28.0)}), listed({Value(7.0), Value(34.0)}), listed({Value(6.0), Value(38.4), Value(0.0), Value(39.0)}), listed({Value((-6.0)), Value(38.4), Value((-7.0)), Value(34.0)})}), q2_64859}; invoke(t148485, NM(456), SITE(98729), t148486, uint32_t(2)); }); });
(void)({ const Value t148487 = P14_64858; ({ const Value t148488[] = {listed({listed({listed({Value((-7.6)), Value(28.4)}), listed({Value(7.6), Value(28.4)})})}), get(P14_64858, NM(196), SITE(98730)), Value(1.1)}; invoke(t148487, NM(205), SITE(98731), t148488, uint32_t(3)); }); });
(void)({ const Value t148489 = P14_64858; ({ const Value t148490[] = {({ const Value t148493 = ({ const Value t148492 = get(i_64856, NM(18), SITE(98732)); truthy(t148492) ? t148492 : ({ Value t148491 = listed({TX(7478), TX(7479), TX(7480)}); element(t148491, Jmod(num(get(i_64856, NM(72), SITE(98733))), 3.0)); }); }); invoke(t148493, NM(1525), SITE(98734), nullptr, uint32_t(0)); }), Value(0.0), Value(30.6), Value(2.0), ({ const Value t148494 = K_64855; ({ const Value t148495[] = {({ const Value t148496 = K_64855; ({ const Value t148497[] = {({ const Value t148498 = get(K_64855, NM(190), SITE(98735)); ({ const Value t148499[] = {listed({Value(54.0), Value(104.0), Value(130.0)})}; invoke(t148498, NM(229), SITE(98736), t148499, uint32_t(1)); }); }), get(get(K_64855, NM(190), SITE(98737)), NM(62), SITE(98738)), Value(0.1)}; invoke(t148496, NM(189), SITE(98739), t148497, uint32_t(3)); }); })}; invoke(t148494, NM(188), SITE(98740), t148495, uint32_t(1)); }); })}; invoke(t148489, NM(60), SITE(98741), t148490, uint32_t(5)); }); });
if ((Jmod(num(get(i_64856, NM(72), SITE(98742))), 5.0) < 2.0)) {
{
(void)({ const Value t148500 = P14_64858; ({ const Value t148501[] = {Value(0.0), Value(35.0), Value(1.5), ({ const Value t148502 = T4_64857; ({ const Value t148503[] = {listed({Value(228.0), Value(146.0), Value(66.0)})}; invoke(t148502, NM(197), SITE(98743), t148503, uint32_t(1)); }); })}; invoke(t148500, NM(207), SITE(98744), t148501, uint32_t(4)); }); });
}
}
(void)({ const Value t148504[] = {K_64855, P14_64858, listed({listed({Value(0.0), Value(39.6)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_64855, NM(94), SITE(98745))) * 1.9)))))}; call(G.lampRow_1966, undefined, t148504, uint32_t(5)); });
(void)({ c2_64860; undefined; });
return undefined;
}
// function 79303
Value w10697(const Call& c) { (void)c;   const Value d_66087 = c.fn->held_()[0];  Value __66088 = c[0]; Value e_66089 = c[1]; 
return listed({listed({Value((num(d_66087) * (1.3 + (num(e_66089) * 0.5)))), Value(0.4)}), listed({Value((num(d_66087) * (1.3 + (num(e_66089) * 0.5)))), Value((2.94 - (num(e_66089) * 0.06)))})});
}
// x 80039
double f10779(double u2_66651, double d_66646) { 
return (u2_66651 * d_66646);
}
// species 80928
Value w10863(const Call& c) { (void)c;     Value r_66980 = c[0]; 
return (less(r_66980, Value(0.6), 0) ? listed({TX(7629), Value(13.0), Value(23.0)}) : (less(r_66980, Value(0.8), 0) ? listed({TX(1916), Value(6.0), Value(11.0)}) : (less(r_66980, Value(0.92), 0) ? listed({TX(1907), Value(8.0), Value(13.0)}) : listed({TX(7593), Value(9.0), Value(16.0)}))));
}
// place3 81529
Value w10901(const Call& c) { Globals& G = *now_; (void)c;     Value g_67036 = c[0]; Value t_67037 = c[1]; 
double q2_67038 = (num(t_67037) - num(get(g_67036, NM(93), SITE(102380))));
return listed({({ Value t154717 = get(g_67036, NM(76), SITE(102381)); add(t154717, Value((num(get(g_67036, NM(0), SITE(102382))) * q2_67038))); }), Value(Jmax(0.0, ({ double t154718 = (num(get(g_67036, NM(33), SITE(102383))) * q2_67038); (t154718 - (((G.G5_2310 / 2.0) * q2_67038) * q2_67038)); })))});
}
// green 82051
Value w10957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_67270 = c[0]; Value y_67271 = c[1]; Value w_67272 = c[2]; Value h4_67273 = c[3]; Value sd_67274 = c[4]; Value t155089 = c[5]; if (t155089.undef()) t155089 = Value(1.0); Value dense_67275 = t155089; 
const Value t155090 = self; needObject(t155090); Value c2_67276 = get(t155090, NM(99), SITE(102656)); double n3_67277 = Jmax(2.0, Jround((((num(w_67272) / Jmax(num(h4_67273), 0.8)) * 1.5) * num(dense_67275))));
{ double e_67278 = 0.0;
for (; (e_67278 < 2.0); (e_67278 = (e_67278 + 1.0))) {
{
(void)({ const Value t155092 = c2_67276; invoke(t155092, NM(132), SITE(102657), nullptr, uint32_t(0)); });
{ double i_67279 = 0.0;
for (; (i_67279 < n3_67277); (i_67279 = (i_67279 + 1.0))) {
{
double r_67280 = (num(h4_67273) * (0.42 + (0.3 * num(({ const Value t155094[] = {sd_67274, Value(i_67279), Value(e_67278)}; call(G.hash_29, undefined, t155094, uint32_t(3)); }))))); Value X_67281 = add(x_67270, Value(((({ double t155096 = (i_67279 + 0.2); (t155096 + (0.6 * num(({ const Value t155095[] = {sd_67274, Value(i_67279), Value((e_67278 + 3.0))}; call(G.hash_29, undefined, t155095, uint32_t(3)); })))); }) * num(w_67272)) / n3_67277))); Value Y_67282 = ({ Value t155100 = add(y_67271, Value((r_67280 * 0.6))); add(t155100, Value(({ double t155099 = ({ double t155098 = (num(h4_67273) * 0.3); (t155098 * num(({ const Value t155097[] = {sd_67274, Value(i_67279), Value((e_67278 + 5.0))}; call(G.hash_29, undefined, t155097, uint32_t(3)); }))); }); (t155099 * (truthy(e_67278) ? 1.0 : 0.4)); }))); });
(void)({ const Value t155101 = c2_67276; ({ const Value t155102[] = {add(X_67281, Value(r_67280)), Y_67282}; invoke(t155101, NM(139), SITE(102658), t155102, uint32_t(2)); }); });
(void)({ const Value t155103 = c2_67276; ({ const Value t155104[] = {X_67281, Y_67282, Value(r_67280), Value(0.0), Value(G.TAU42_2353)}; invoke(t155103, NM(146), SITE(102659), t155104, uint32_t(5)); }); });
}
} }
(void)({ const Value t155108 = ({ const Value t155105 = self; ({ const Value t155106[] = {({ Value t155107 = G.LEAFS_2363; element(t155107, double(i32(num(add(sd_67274, Value(e_67278)))) & i32(3.0))); })}; invoke(t155105, NM(524), SITE(102660), t155106, uint32_t(1)); }); }); set(c2_67276, NM(49), t155108, SITE(102661)); t155108; });
(void)({ const Value t155109 = c2_67276; invoke(t155109, NM(134), SITE(102662), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// chess 82709
Value w11030(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67702 = c[0]; 
(void)({ const Value t155962 = B8_67702; ({ const Value t155963[] = {Value((-0.5)), Value(0.7), Value(1.0), Value(0.08), element(G.STONE3_2364, 2.0)}; invoke(t155962, NM(204), SITE(103003), t155963, uint32_t(5)); }); });
(void)({ const Value t155964 = B8_67702; ({ const Value t155965[] = {Value((-0.12)), Value(0.0), Value(0.24), Value(0.7), element(G.STONE3_2364, 1.0)}; invoke(t155964, NM(204), SITE(103004), t155965, uint32_t(5)); }); });
{ double i_67703 = 0.0;
for (; (i_67703 < 6.0); (i_67703 = (i_67703 + 1.0))) {
(void)({ const Value t155967 = B8_67702; ({ const Value t155968[] = {Value(((-0.38) + (i_67703 * 0.14))), Value(0.78), Value(0.06), Value((0.14 + (0.05 * Jmod(i_67703, 3.0)))), ((i_67703 < 3.0) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(50.0), Value(44.0), Value(40.0)})), Value(0.0)}; invoke(t155967, NM(204), SITE(103005), t155968, uint32_t(6)); }); });
} }
for (Walk t155969(listed({Value((-1.0)), Value(1.0)})); t155969.next();) { Value s2_67704 = t155969.now();
(void)({ const Value t155970 = B8_67702; ({ const Value t155971[] = {Value(((num(s2_67704) * 0.95) - 0.2)), Value(0.0), Value(0.4), Value(0.46), element(G.STONE3_2364, 1.0)}; invoke(t155970, NM(204), SITE(103006), t155971, uint32_t(5)); }); });
}
return undefined;
}
// round7 85057
Value w11169(const Call& c) { Globals& G = *now_; (void)c;     Value c2_68123 = c[0]; Value r_68124 = c[1]; 
(void)({ const Value t156881 = c2_68123; invoke(t156881, NM(132), SITE(103648), nullptr, uint32_t(0)); });
(void)({ const Value t156882 = c2_68123; ({ const Value t156883[] = {Value(0.0), Value(0.0), r_68124, Value(0.0), Value(G.TAU45_2459)}; invoke(t156882, NM(146), SITE(103649), t156883, uint32_t(5)); }); });
return undefined;
}
// lit3 85407
Value w11174(const Call& c) { Globals& G = *now_; (void)c;     Value K_68145 = c[0]; Value q2_68146 = c[1]; Value t156910 = c[2]; if (t156910.undef()) t156910 = Value(0.8); Value k_68147 = t156910; Value t156911 = c[3]; if (t156911.undef()) t156911 = null; Value tint4_68148 = t156911; Value t156912 = c[4]; if (t156912.undef()) t156912 = Value(1.0); Value a2_68149 = t156912; 
return ({ const Value t156913 = K_68145; ({ const Value t156914[] = {({ const Value t156915 = K_68145; ({ const Value t156916[] = {G.BLACK16_2485, (truthy(tint4_68148) ? ({ const Value t156917 = q2_68146; ({ const Value t156918[] = {Value(function(w11175, "", 2, {tint4_68148}, 2))}; invoke(t156917, NM(41), SITE(103666), t156918, uint32_t(1)); }); }) : q2_68146), k_68147}; invoke(t156915, NM(189), SITE(103667), t156916, uint32_t(3)); }); }), a2_68149}; invoke(t156913, NM(188), SITE(103668), t156914, uint32_t(2)); }); });
}
// solar 87466
Value w11312(const Call& c) { Globals& G = *now_; (void)c;     Value K_68876 = c[0]; Value i_68877 = c[1]; Value T4_68878 = c[2]; 
Value P14_68879 = ({ const Value t158947[] = {K_68876, i_68877, T4_68878}; call(G.begin2_2574, undefined, t158947, uint32_t(3)); }); Value mat5_68880 = ({ const Value t158948[] = {K_68876, T4_68878}; call(G.matOf_2591, undefined, t158948, uint32_t(2)); }); const Value t158949 = K_68876; needObject(t158949); Value L2_68881 = get(t158949, NM(190), SITE(104824)); Value c2_68882 = get(t158949, NM(99), SITE(104825)); Value a2_68883 = ({ const Value t158950[] = {Value((0.5 + (0.9 * std::sin(num(get(get(get(K_68876, NM(287), SITE(104826)), NM(222), SITE(104827)), NM(290), SITE(104828))))))), Value(0.35), Value(1.2)}; call(G.clamp_25, undefined, t158950, uint32_t(3)); });
{ double row7_68884 = 1.0;
for (; (row7_68884 >= 0.0); (row7_68884 = (row7_68884 - 1.0))) {
{ double e_68885 = (-4.0);
for (; (e_68885 <= 4.0); (e_68885 = (e_68885 + 1.0))) {
{
double x_68886 = ({ double t158953 = (e_68885 * 9.0); (t158953 + (row7_68884 * 4.0)); }); double y_68887 = (3.4 + (row7_68884 * 2.2)); double w_68888 = 3.8; double h4_68889 = ((2.4 * std::sin(num(a2_68883))) + 0.5); double k_68890 = (num(get(L2_68881, NM(77), SITE(104829))) * 0.9);
(void)({ const Value t158954 = P14_68879; ({ const Value t158955[] = {listed({listed({listed({Value(x_68886), Value((row7_68884 * 1.2))}), listed({Value(x_68886), Value(y_68887)})})}), null, Value(1.2)}; invoke(t158954, NM(205), SITE(104830), t158955, uint32_t(3)); }); });
(void)({ const Value t158956 = P14_68879; ({ const Value t158957[] = {listed({listed({Value((x_68886 - w_68888)), Value(((y_68887 - h4_68889) + (k_68890 * 0.5)))}), listed({Value((x_68886 - w_68888)), Value(((y_68887 + h4_68889) + (k_68890 * 0.5)))}), listed({Value((x_68886 + w_68888)), Value(((y_68887 + h4_68889) - (k_68890 * 0.5)))}), listed({Value((x_68886 + w_68888)), Value(((y_68887 - h4_68889) - (k_68890 * 0.5)))})}), ({ const Value t158958[] = {G.SOLAR_2573}; call(mat5_68880, undefined, t158958, uint32_t(1)); })}; invoke(t158956, NM(203), SITE(104831), t158957, uint32_t(2)); }); });
(void)({ const Value t158959 = c2_68882; const Value t158961 = get(t158959, NM(151), SITE(104832)); const double t158962 = (num(t158961) * 0.55); set(t158959, NM(151), Value(t158962), SITE(104833)); t158962; });
(void)({ const Value t158963 = P14_68879; ({ const Value t158964[] = {({ Arr* t158965 = array(2); t158965->push(listed({listed({Value((x_68886 - w_68888)), Value((y_68887 + (k_68890 * 0.5)))}), listed({Value((x_68886 + w_68888)), Value((y_68887 - (k_68890 * 0.5)))})})); spread(t158965, ({ const Value t158966 = listed({Value((-0.5)), Value(0.0), Value(0.5)}); ({ const Value t158967[] = {Value(function(w11313, "", 1, {Value(x_68886), Value(w_68888), Value(y_68887), Value(h4_68889), Value(k_68890)}, 2))}; invoke(t158966, NM(41), SITE(104834), t158967, uint32_t(1)); }); })); Value{t158965}; }), ({ const Value t158968 = T4_68878; ({ const Value t158969[] = {listed({Value(150.0), Value(168.0), Value(206.0)})}; invoke(t158968, NM(197), SITE(104835), t158969, uint32_t(1)); }); }), Value(0.7)}; invoke(t158963, NM(205), SITE(104836), t158964, uint32_t(3)); }); });
(void)({ const Value t158970 = c2_68882; const Value t158972 = get(t158970, NM(151), SITE(104837)); const double t158973 = (num(t158972) / 0.55); set(t158970, NM(151), Value(t158973), SITE(104838)); t158973; });
if (less(get(L2_68881, NM(246), SITE(104839)), Value(0.1), 1)) {
{
(void)({ const Value t158976 = ({ const Value t158974 = K_68876; ({ const Value t158975[] = {G.WHITE22_2564, Value((0.22 * num(get(L2_68881, NM(246), SITE(104840)))))}; invoke(t158974, NM(188), SITE(104841), t158975, uint32_t(2)); }); }); set(c2_68882, NM(49), t158976, SITE(104842)); t158976; });
(void)({ const Value t158977 = c2_68882; invoke(t158977, NM(132), SITE(104843), nullptr, uint32_t(0)); });
(void)({ const Value t158978 = c2_68882; ({ const Value t158979[] = {({ const Value t158980 = P14_68879; ({ const Value t158981[] = {Value((x_68886 - w_68888))}; invoke(t158980, NM(76), SITE(104844), t158981, uint32_t(1)); }); }), ({ const Value t158982 = P14_68879; ({ const Value t158983[] = {Value(((y_68887 + h4_68889) + (k_68890 * 0.5)))}; invoke(t158982, NM(198), SITE(104845), t158983, uint32_t(1)); }); })}; invoke(t158978, NM(139), SITE(104846), t158979, uint32_t(2)); }); });
(void)({ const Value t158984 = c2_68882; ({ const Value t158985[] = {({ const Value t158986 = P14_68879; ({ const Value t158987[] = {Value((x_68886 - (w_68888 * 0.2)))}; invoke(t158986, NM(76), SITE(104847), t158987, uint32_t(1)); }); }), ({ const Value t158988 = P14_68879; ({ const Value t158989[] = {Value((y_68887 + h4_68889))}; invoke(t158988, NM(198), SITE(104848), t158989, uint32_t(1)); }); })}; invoke(t158984, NM(138), SITE(104849), t158985, uint32_t(2)); }); });
(void)({ const Value t158990 = c2_68882; ({ const Value t158991[] = {({ const Value t158992 = P14_68879; ({ const Value t158993[] = {Value((x_68886 - (w_68888 * 0.7)))}; invoke(t158992, NM(76), SITE(104850), t158993, uint32_t(1)); }); }), ({ const Value t158994 = P14_68879; ({ const Value t158995[] = {Value((y_68887 - h4_68889))}; invoke(t158994, NM(198), SITE(104851), t158995, uint32_t(1)); }); })}; invoke(t158990, NM(138), SITE(104852), t158991, uint32_t(2)); }); });
(void)({ const Value t158996 = c2_68882; ({ const Value t158997[] = {({ const Value t158998 = P14_68879; ({ const Value t158999[] = {Value((x_68886 - w_68888))}; invoke(t158998, NM(76), SITE(104853), t158999, uint32_t(1)); }); }), ({ const Value t159000 = P14_68879; ({ const Value t159001[] = {Value(((y_68887 - h4_68889) + (k_68890 * 0.5)))}; invoke(t159000, NM(198), SITE(104854), t159001, uint32_t(1)); }); })}; invoke(t158996, NM(138), SITE(104855), t158997, uint32_t(2)); }); });
(void)({ const Value t159002 = c2_68882; invoke(t159002, NM(134), SITE(104856), nullptr, uint32_t(0)); });
}
}
}
} }
} }
(void)({ const Value t159003 = P14_68879; ({ const Value t159004[] = {Value((-46.0)), Value(0.0), Value(6.0), Value(3.2), ({ const Value t159005[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(mat5_68880, undefined, t159005, uint32_t(1)); })}; invoke(t159003, NM(204), SITE(104857), t159004, uint32_t(5)); }); });
(void)({ const Value t159006[] = {K_68876, P14_68879, Value((-43.0)), Value(3.5), G.MINT2_2570, Value(0.8)}; call(G.c4_2593, undefined, t159006, uint32_t(6)); });
return undefined;
}
// mare 88032
Value w11363(const Call& c) { Globals& G = *now_; (void)c;     Value X_69217 = c[0]; Value z_69218 = c[1]; Value base9_69219 = c[2]; Value k_69220 = c[3]; Value sd_69221 = c[4]; 
Value n3_69222 = ({ const Value t159843[] = {sd_69221, k_69220, X_69217, Value(((num(z_69218) * 0.42) + 230.0)), Value(((num(z_69218) * 0.15) + 70.0)), Value(((num(z_69218) * 0.05) + 22.0))}; call(G.N33_2603, undefined, t159843, uint32_t(6)); }); double low9_69223 = (9.5 * num(({ const Value t159844[] = {z_69218, Value(64.0), Value(190.0)}; call(G.ease_28, undefined, t159844, uint32_t(3)); })));
return Value(({ double t159852 = ({ double t159846 = ({ double t159845 = ((num(base9_69219) - 0.4) - low9_69223); (t159845 + (Jmin(3.5, (num(z_69218) * 0.012)) * num(n3_69222))); }); (t159846 + (less(z_69218, Value(1200.0), 1) ? ((Jmax(0.0, num(add(n3_69222, Value(0.1)))) * num(z_69218)) * 0.012) : 0.0)); }); (t159852 + (less(z_69218, Value(5000.0), 1) ? ({ double t159851 = (620.0 * num(({ const Value t159847[] = {({ const Value t159848[] = {({ Value t159850 = ({ const Value t159849[] = {sd_69221, add(k_69220, Value(300.0)), Value((num(X_69217) / (num(z_69218) * 0.3)))}; call(G.noise_30, undefined, t159849, uint32_t(3)); }); add(t159850, Value((0.4 * num(n3_69222)))); }), Value((-0.05)), Value(0.8)}; call(G.ease_28, undefined, t159848, uint32_t(3)); })}; call(G.S11_2604, undefined, t159847, uint32_t(1)); }))); (t159851 * (less(z_69218, Value(20000.0), 1) ? 1.8 : 1.0)); }) : 0.0)); }));
}
// dayOf2 88292
Value w11374(const Call& c) { (void)c;     Value K_69268 = c[0]; 
return Value(Jmod(num(({ Value t159925 = get(get(K_69268, NM(90), SITE(105391)), NM(320), SITE(105392)); add(t159925, Value((num(get(get(K_69268, NM(92), SITE(105393)), NM(93), SITE(105394))) / 24.0))); })), 365.0));
}
// function 88589
Value w11435(const Call& c) { Globals& G = *now_; (void)c;   const Value rise_69570 = c.fn->held_()[0]; const Value wide3_69568 = c.fn->held_()[1]; const Value low9_69569 = c.fn->held_()[2];  Value s2_69571 = c[0]; 
Value m3_69572 = Value(array());

(void)f11436(0.0, 0.0, (0.06 * (num(({ const Value t160438[] = {s2_69571, Value(1.0)}; call(G.hash_29, undefined, t160438, uint32_t(2)); })) - 0.5)), low9_69569, 0.026, 4.0, m3_69572, rise_69570, wide3_69568, s2_69571);
Value g_69574 = ({ const Value t160439[] = {m3_69572}; call(G.many3_1926, undefined, t160439, uint32_t(1)); });
(void)({ const double t160440 = 0.0; set(g_69574, NM(1392), Value(t160440), SITE(105635)); t160440; });
return g_69574;
}
// function 88617
Value w11439(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_69597 = c.fn->held_()[0];  Value i_69598 = c[0]; 
return ({ const Value t160480[] = {add(s2_69597, i_69598), Value(((((num(i_69598) / 5.0) * 2.0) - 1.0) * 0.42)), Value((0.42 + (0.16 * num(({ const Value t160481[] = {s2_69597, i_69598}; call(G.hash_29, undefined, t160481, uint32_t(2)); }))))), Value(0.24), Value(0.3), Value(10.0), Value(0.2)}; call(G.blob2_1930, undefined, t160480, uint32_t(7)); });
}
// way 89135
Value w11463(const Call& c) { Globals& G = *now_; (void)c;     Value time_69729 = c[0]; Value v_69730 = c[1]; Value len_69731 = c[2]; Value t160748 = c[3]; if (t160748.undef()) t160748 = Value(0.0); Value off3_69732 = t160748; Value t160749 = c[4]; if (t160749.undef()) t160749 = Value(6.0); Value r_69733 = t160749; 
double u_69734 = Jmod(num(add(Value(Jmod(num(add(Value((num(time_69729) * num(v_69730))), off3_69732)), num(len_69731))), len_69731)), num(len_69731));
return listed({Value((u_69734 - (num(len_69731) / 2.0))), ({ const Value t160750[] = {Value(u_69734), Value(0.0), len_69731, r_69733}; call(G.fadeAt_2689, undefined, t160750, uint32_t(4)); })});
}
// function 89169
Value w11470(const Call& c) { (void)c;   const Value f3_69753 = c.fn->held_()[0]; const Value a2_69756 = c.fn->held_()[1]; const Value w_69757 = c.fn->held_()[2]; const Value s2_69758 = c.fn->held_()[3]; const Value X_69759 = c.fn->held_()[4]; const Value o_69760 = c.fn->held_()[5];  Value K2_69761 = c[0]; Value P15_69762 = c[1]; 
(void)({ const double t160778 = 0.8; set(get(K2_69761, NM(99), SITE(105799)), NM(135), Value(t160778), SITE(105800)); t160778; });
(void)({ Arr* t160779 = array(7); t160779->push(K2_69761); t160779->push(P15_69762); t160779->push(a2_69756); t160779->push(w_69757); t160779->push(s2_69758); t160779->push(X_69759); spread(t160779, o_69760); const Value t160779r = call(f3_69753, undefined, t160779->a, uint32_t(t160779->n)); keep(t160779); t160779r; });
return undefined;
}
// r 89261
Value f11481(double e_69839, double k_69840, double n3_69841) { Globals& G = *now_; 
return ({ const Value t160913[] = {Value((777.0 + n3_69841)), Value(e_69839), Value(k_69840)}; call(G.hash_29, undefined, t160913, uint32_t(3)); });
}
// rail 89824
Value w11496(const Call& c) { Globals& G = *now_; (void)c;     Value K_69904 = c[0]; Value P14_69905 = c[1]; Value r_69906 = c[2]; Value i_69907 = c[3]; Value G14_69908 = c[4]; Value X_69909 = c[5]; 
double n3_69910 = ((std::fabs(num(i_69907)) * 4.0) + 9.0);
if (less(({ const Value t160970[] = {Value(1.0)}; call(r_69906, undefined, t160970, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t160971[] = {K_69904, P14_69905, Value(0.0), G14_69908, Value(n3_69910), X_69909, Value((7.0 + double(i32((num(({ const Value t160972[] = {Value(2.0)}; call(r_69906, undefined, t160972, uint32_t(1)); })) * 5.0)) | i32(0.0)))), Value(62.0)}; call(G.office_2718, undefined, t160971, uint32_t(8)); });
} else {
(void)({ const Value t160973[] = {K_69904, X_69909, G14_69908, Value(function(w11497, "", 0, {K_69904, P14_69905, G14_69908, Value(n3_69910), X_69909, r_69906}, 2)), Value(function(w11498, "", 0, {K_69904, P14_69905, G14_69908, Value(n3_69910), X_69909, r_69906}, 2))}; call(G.pair_2720, undefined, t160973, uint32_t(5)); });
}
return undefined;
}
// bent 95155
Value w11872(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_72093 = c[0]; 
return Value(!(({ Value t166581 = element(a2_72093, 1.0); less(t166581, Value((num(element(a2_72093, 0.0)) * 1.11)), 1); }) && ({ Value t166582 = element(a2_72093, 1.0); less(t166582, Value((num(element(a2_72093, 2.0)) * 1.25)), 1); })));
}
// function 95592
Value w11899(const Call& c) { (void)c;   const Value G14_72181 = c.fn->held_()[0]; const Value F6_72176 = c.fn->held_()[1];  Value q2_72205 = c[0]; Value i_72206 = c[1]; 
return ({ double t166806 = Jmax(num(q2_72205), num(element(G14_72181, i_72206))); add(Value(t166806), get(F6_72176, NM(603), SITE(109168))); });
}
// function 95628
Value w11912(const Call& c) { (void)c;   const double k_72252 = num(c.fn->held_()[0]);  Value v_72253 = c[0]; 
return Value((num(v_72253) * k_72252));
}
// a2 96051
Value f11951(Value s2_72537, Value o_72538, Value h4_72539, Value sc_72531, Value out7_72534, Value at11_72533) { 
Value p_72540 = ({ const Value t167217 = sc_72531; ({ const Value t167218[] = {s2_72537, out7_72534}; invoke(t167217, NM(199), SITE(109459), t167218, uint32_t(2)); }); });
return ({ const Value t167219[] = {p_72540, o_72538, add(get(p_72540, NM(176), SITE(109460)), h4_72539)}; call(at11_72533, undefined, t167219, uint32_t(3)); });
}
Value w11951(const Call& c) { (void)c; const Value sc_72531 = c.fn->held_()[0]; const Value out7_72534 = c.fn->held_()[1]; const Value at11_72533 = c.fn->held_()[2]; return Value(f11951(c[0], c[1], c[2], sc_72531, out7_72534, at11_72533)); }
// florida 96256
Value w11958(const Call& c) { Globals& G = *now_; (void)c;     Value R3_72567 = c[0]; 
return ({ Arr* t167240 = array(2); spread(t167240, (truthy(get(R3_72567, NM(2825), SITE(109469))) ? listed({listed({Value(95.0), Value(88.0), Value(108.0), Value(120.0)})}) : Value(array()))); spread(t167240, (truthy(get(R3_72567, NM(1531), SITE(109470))) ? G.FARS_2941 : Value(array()))); Value{t167240}; });
}
// stone 96353
Value w11974(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_72612 = c[0]; 
return ({ const Value t167350 = self; ({ const Value t167351[] = {TX(78), pick7_72612, Value(function(w11975, "", 2, {}, 2)), Value(2.7)}; invoke(t167350, NM(1564), SITE(109548), t167351, uint32_t(4)); }); });
}
// function 96585
Value w12006(const Call& c) { (void)c;   const Value a2_72786 = c.fn->held_()[0]; const Value b_72787 = c.fn->held_()[1];  Value h4_72797 = c[0]; 
return Value((({ Value t167697 = get(h4_72797, NM(169), SITE(109810)); less(t167697, Value((num(a2_72786) - 60.0)), 1); }) && ({ Value t167698 = get(h4_72797, NM(100), SITE(109811)); less(t167698, add(b_72787, Value(60.0)), 0); })));
}
// function 96741
Value w12045(const Call& c) { (void)c;   const Value P14_72970 = c.fn->held_()[0]; Box* j_72973 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value f3_72977 = c[0]; 
return element(({ Value t168009 = ({ const Value t168008[] = {f3_72977}; call(P14_72970, undefined, t168008, uint32_t(1)); }); element(t168009, add(j_72973->v, Value(1.0))); }), 0.0);
}
// function 96790
Value w12073(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value lats_73038 = c.fn->held_()[0]; const Value h4_73020 = c.fn->held_()[1]; const Value F6_73025 = c.fn->held_()[2]; const Value side7_73046 = c.fn->held_()[3];  Value s2_73049 = c[0]; 
return ({ const Value t168236 = lats_73038; ({ const Value t168237[] = {Value(function(w12074, "", 1, {h4_73020, F6_73025, s2_73049, side7_73046, self}, 2))}; invoke(t168236, NM(41), SITE(110127), t168237, uint32_t(1)); }); });
}
// function 97115
Value w12149(const Call& c) { (void)c;   const Value o_73504 = c.fn->held_()[0]; const Value e_73513 = c.fn->held_()[1];  Value f3_73517 = c[0]; 
return add(({ const Value t168752[] = {f3_73517}; call(o_73504, undefined, t168752, uint32_t(1)); }), e_73513);
}
// function 97318
Value w12221(const Call& c) { (void)c;   Box* d_73827 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_73828 = c[0]; 
(void)(d_73827->v = get(get(K_73828, NM(190), SITE(110670)), NM(179), SITE(110671)));
return Value(1.0);
}
// v 97665
Value w12271(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_74090 = c.fn->held_()[0];  Value h4_74101 = c[0]; 
return Value(({ Value t169531 = ({ Value t169530 = get(d_74090, NM(33), SITE(111137)); add(t169530, Value(({ double t169529 = (num(element(get(d_74090, NM(204), SITE(111138)), 3.0)) - num(h4_74101)); (t169529 * num(get(d_74090, NM(524), SITE(111139)))); }))); }); (num(t169531) / num(get(self, NM(2915), SITE(111140)))); }));
}
// clamp9 99036
Value w12329(const Call& c) { (void)c;     Value x_74253 = c[0]; Value t169808 = c[1]; if (t169808.undef()) t169808 = Value(0.0); Value a2_74254 = t169808; Value t169809 = c[2]; if (t169809.undef()) t169809 = Value(1.0); Value b_74255 = t169809; 
return (less(x_74253, a2_74254, 0) ? a2_74254 : (less(x_74253, b_74255, 1) ? b_74255 : x_74253));
}
// bi 99284
Value w12345(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0));
}
// grad 101654
Value w12622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_75825 = c[0]; Value g_75826 = c[1]; Value stops2_75827 = c[2]; 
for (Walk t173250(stops2_75827); t173250.next();) { const Value t173251 = listOf(t173250.now()); Value t_75828 = element(t173251, 0.0); Value col_75829 = element(t173251, 1.0); Value t173252 = element(t173251, 2.0); if (t173252.undef()) t173252 = Value(1.0); Value a2_75830 = t173252;
(void)({ const Value t173253 = g_75826; ({ const Value t173254[] = {t_75828, ({ const Value t173255 = self; ({ const Value t173256[] = {col_75829, a2_75830}; invoke(t173255, NM(188), SITE(114567), t173256, uint32_t(2)); }); })}; invoke(t173253, NM(226), SITE(114568), t173254, uint32_t(2)); }); });
}
(void)({ const Value t173257 = g_75826; set(get(self, NM(99), SITE(114569)), NM(49), t173257, SITE(114570)); t173257; });
(void)({ const Value t173258 = get(self, NM(99), SITE(114571)); ({ const Value t173259[] = {p_75825}; invoke(t173258, NM(134), SITE(114572), t173259, uint32_t(1)); }); });
return undefined;
}
// nose 103237
Value w12698(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76092 = c[0]; 
(void)({ const Value t173869 = P14_76092; ({ const Value t173870[] = {TX(8048), Value(2.6), TX(1408), Value(1.0)}; invoke(t173869, NM(1709), SITE(114787), t173870, uint32_t(4)); }); });
(void)f4036(P14_76092, TX(8049), Value(50.0), Value(68.0), Value(65.0), Value(59.0), 6.0, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t173871 = P14_76092; ({ const Value t173872[] = {TX(1711), ({ const Value t173873[] = {Value(70.0), Value(45.4), Value(6.4), Value(2.4)}; call(G.ov_3163, undefined, t173873, uint32_t(4)); })}; invoke(t173871, NM(217), SITE(114788), t173872, uint32_t(2)); }); });
(void)({ const Value t173874[] = {P14_76092, ({ const Value t173875[] = {Value(24.0), Value(28.0), Value(42.0), Value(34.0), Value(9.0)}; call(G.pan_3164, undefined, t173875, uint32_t(5)); }), Value(24.0), Value(42.0)}; call(G.hole2_3187, undefined, t173874, uint32_t(4)); });
(void)({ const Value t173876 = P14_76092; ({ const Value t173877[] = {({ const Value t173878[] = {Value(62.0), Value(32.0), Value(5.6), Value(4.4)}; call(G.ov_3163, undefined, t173878, uint32_t(4)); }), TX(1408)}; invoke(t173876, NM(169), SITE(114789), t173877, uint32_t(2)); }); });
(void)f4048(P14_76092, 62.0, 32.0, 3.4);
return undefined;
}
// rungs 103519
Value w12721(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76144 = c[0]; Value x02_76145 = c[1]; Value x12_76146 = c[2]; Value y02_76147 = c[3]; Value y12_76148 = c[4]; Value t174094 = c[5]; if (t174094.undef()) t174094 = Value(6.0); Value n3_76149 = t174094; Value t174095 = c[6]; if (t174095.undef()) t174095 = TX(2336); Value col_76150 = t174095; 
for (Walk t174096(listed({x02_76145, x12_76146})); t174096.next();) { Value x_76151 = t174096.now();
(void)({ const Value t174097 = P14_76144; ({ const Value t174098[] = {glue({TX(2295), x_76151, TX(25), y02_76147, TX(2296), x_76151, TX(25), y12_76148}), Value(2.4), col_76150, Value(1.0)}; invoke(t174097, NM(156), SITE(114858), t174098, uint32_t(4)); }); });
}
{ double i_76152 = 0.0;
for (; less(Value(i_76152), n3_76149, 0); (i_76152 = (i_76152 + 1.0))) {
{
Value y_76153 = ({ const Value t174100[] = {({ const Value t174101[] = {y02_76147, y12_76148, Value(((i_76152 + 0.5) / num(n3_76149)))}; call(G.I_3160, undefined, t174101, uint32_t(3)); })}; call(G.N4_3159, undefined, t174100, uint32_t(1)); });
(void)({ const Value t174102 = P14_76144; ({ const Value t174103[] = {glue({TX(2295), x02_76145, TX(25), y_76153, TX(2296), x12_76146, TX(25), y_76153}), Value(1.9), col_76150, Value(1.0)}; invoke(t174102, NM(156), SITE(114859), t174103, uint32_t(4)); }); });
(void)({ const Value t174104 = P14_76144; ({ const Value t174105[] = {glue({TX(2295), x02_76145, TX(25), Value((num(y_76153) - 1.0)), TX(2296), x12_76146, TX(25), Value((num(y_76153) - 1.0))}), Value(0.5), TX(1408), Value(0.5)}; invoke(t174104, NM(156), SITE(114860), t174105, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 103580
Value w12726(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76171 = c.fn->held_()[0];   
return ({ const Value t174157 = P14_76171; ({ const Value t174158[] = {({ const Value t174159[] = {Value((-95.0)), Value(113.0), Value(95.0), Value(119.0)}; call(G.bx_3162, undefined, t174159, uint32_t(4)); }), TX(1408), Value(0.55)}; invoke(t174157, NM(154), SITE(114876), t174158, uint32_t(3)); }); });
}
// nose 104044
Value w12755(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76250 = c[0]; 
(void)({ const Value t174764 = P14_76250; ({ const Value t174765[] = {({ const Value t174766[] = {Value((-111.0)), Value(252.0), Value(111.0), Value(308.0), Value(8.0)}; call(G.bx_3162, undefined, t174766, uint32_t(5)); }), TX(1408), Value(0.06)}; invoke(t174764, NM(154), SITE(115040), t174765, uint32_t(3)); }); });
(void)({ const Value t174767[] = {P14_76250, ({ const Value t174768[] = {G.BOXC_3219}; call(G.shell2_3167, undefined, t174768, uint32_t(1)); }), Value(function(w12756, "", 0, {P14_76250}, 2))}; call(G.inside7_3169, undefined, t174767, uint32_t(3)); });
Value c2_76251 = ({ const Value t174769[] = {listed({Value((-98.0)), Value(66.0), Value(5.0)}), listed({Value(98.0), Value(66.0), Value(5.0)}), listed({Value(101.0), Value(100.0), Value(8.0)}), listed({Value(100.0), Value(168.0), Value(8.0)}), listed({Value(93.0), Value(240.0), Value(10.0)}), listed({Value(84.0), Value(249.0), Value(8.0)}), listed({Value((-84.0)), Value(249.0), Value(8.0)}), listed({Value((-93.0)), Value(240.0), Value(10.0)}), listed({Value((-100.0)), Value(168.0), Value(8.0)}), listed({Value((-101.0)), Value(100.0), Value(8.0)})}; call(G.pp_3161, undefined, t174769, uint32_t(10)); });
(void)({ const Value t174770 = P14_76250; ({ const Value t174771[] = {c2_76251}; invoke(t174770, NM(154), SITE(115041), t174771, uint32_t(1)); }); });
(void)({ const Value t174772 = P14_76250; ({ const Value t174773[] = {c2_76251, Value(66.0), Value(249.0), listed({listed({Value(0.0), G.SH_3170, Value(0.55)}), listed({Value(0.3), G.SH_3170, Value(0.0)}), listed({Value(0.8), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.35)})})}; invoke(t174772, NM(192), SITE(115042), t174773, uint32_t(4)); }); });
(void)({ const Value t174774 = P14_76250; ({ const Value t174775[] = {c2_76251, Value(0.6), TX(2299), Value(0.6)}; invoke(t174774, NM(156), SITE(115043), t174775, uint32_t(4)); }); });
(void)({ const Value t174776[] = {P14_76250, ({ const Value t174777[] = {Value((-30.0)), Value(272.0), Value(30.0), Value(292.0), Value(5.0)}; call(G.bx_3162, undefined, t174777, uint32_t(5)); }), Value(272.0), Value(292.0), Value(2.0)}; call(G.one5_3205, undefined, t174776, uint32_t(5)); });
(void)({ Value t174778 = listed({Value(166.0), Value(90.0), Value(232.0), Value(84.0), Value(7.0), Value((-1.0)), Value(1.4)}); f4056(P14_76250, t174778, TX(35), made(SHAPE(1863), {Value(202.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t174779 = P14_76250; ({ const Value t174780[] = {({ const Value t174781[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan_3164, undefined, t174781, uint32_t(5)); }), Value(130.0), Value(162.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t174779, NM(192), SITE(115044), t174780, uint32_t(4)); }); });
(void)({ const Value t174782 = P14_76250; ({ const Value t174783[] = {({ const Value t174784[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan_3164, undefined, t174784, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t174782, NM(156), SITE(115045), t174783, uint32_t(4)); }); });
Value d_76252 = ({ const Value t174785[] = {Value((-54.0)), Value(98.0), Value(54.0), Value(124.0), Value(4.0)}; call(G.bx_3162, undefined, t174785, uint32_t(5)); });
(void)({ const Value t174786[] = {P14_76250, d_76252, Value(98.0), Value(124.0)}; call(G.hole2_3187, undefined, t174786, uint32_t(4)); });
(void)({ const Value t174787[] = {P14_76250, Value(100.0), Value(122.0), Value(4.0), Value(51.0), Value(51.0), TX(2318), Value(0.8), Value(1.8)}; call(G.slats_3186, undefined, t174787, uint32_t(9)); });
(void)({ Value t174789 = ({ const Value t174788[] = {Value(62.0), Value(100.0), Value(88.0), Value(122.0), Value(4.0)}; call(G.bx_3162, undefined, t174788, uint32_t(5)); }); f4036(P14_76250, t174789, Value(100.0), Value(122.0), Value(74.0), Value(111.0), 7.6, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t174790 = P14_76250; ({ const Value t174791[] = {TX(1711), ({ const Value t174792[] = {Value(89.6), Value(100.0), Value(98.0), Value(122.0), Value(2.0)}; call(G.bx_3162, undefined, t174792, uint32_t(5)); })}; invoke(t174790, NM(217), SITE(115046), t174791, uint32_t(2)); }); });
(void)({ const Value t174793[] = {P14_76250, Value(66.0), Value(92.0), TX(2304), Value(104.0), Value(100.0), Value(0.0)}; call(G.bump2_5881, undefined, t174793, uint32_t(7)); });
(void)({ const Value t174794 = P14_76250; ({ const Value t174795[] = {TX(8101), Value(3.6), TX(2304), Value(1.0)}; invoke(t174794, NM(156), SITE(115047), t174795, uint32_t(4)); }); });
for (Walk t174796(listed({Value(24.0)})); t174796.next();) { Value x_76253 = t174796.now();
(void)({ const Value t174797 = P14_76250; ({ const Value t174798[] = {glue({TX(2295), x_76253, TX(8102), x_76253, TX(8103)}), Value(2.4), TX(2304), Value(1.0)}; invoke(t174797, NM(1709), SITE(115048), t174798, uint32_t(4)); }); });
}
(void)({ const Value t174799[] = {P14_76250, Value(78.0), TX(1685)}; call(G.plate3_5882, undefined, t174799, uint32_t(3)); });
(void)({ const Value t174800 = P14_76250; ({ const Value t174801[] = {({ const Value t174802[] = {Value(70.0), Value(74.0), Value(86.0), Value(84.0), Value(2.0)}; call(G.bx_3162, undefined, t174802, uint32_t(5)); }), TX(1591), Value(0.7)}; invoke(t174800, NM(169), SITE(115049), t174801, uint32_t(3)); }); });
return undefined;
}
// nose 104427
Value w12786(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76315 = c[0]; 
(void)({ const Value t175205 = P14_76315; ({ const Value t175206[] = {({ const Value t175207[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx_3162, undefined, t175207, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t175205, NM(154), SITE(115160), t175206, uint32_t(2)); }); });
(void)({ const Value t175208 = P14_76315; ({ const Value t175209[] = {({ const Value t175210[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx_3162, undefined, t175210, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(1430), Value(0.35)}), listed({Value(1.0), TX(1430), Value(0.35)})})}; invoke(t175208, NM(192), SITE(115161), t175209, uint32_t(4)); }); });
for (Walk t175211(listed({listed({TX(142), Value(88.0)}), listed({TX(1711), Value(64.0)})})); t175211.next();) { const Value t175212 = listOf(t175211.now()); Value k_76318 = element(t175212, 0.0); Value x_76319 = element(t175212, 1.0);
{
(void)({ const Value t175213 = P14_76315; ({ const Value t175214[] = {({ const Value t175215[] = {x_76319, Value(280.0), Value(11.6)}; call(G.ov_3163, undefined, t175215, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t175213, NM(169), SITE(115162), t175214, uint32_t(2)); }); });
(void)({ const Value t175216 = P14_76315; ({ const Value t175217[] = {({ const Value t175218[] = {x_76319, Value(280.0), Value(9.0)}; call(G.ov_3163, undefined, t175218, uint32_t(3)); }), (equal(k_76318, TX(142)) ? TX(22) : TX(1410))}; invoke(t175216, NM(169), SITE(115163), t175217, uint32_t(2)); }); });
(void)({ const Value t175219 = P14_76315; ({ const Value t175220[] = {({ const Value t175221[] = {x_76319, Value(280.0), Value(9.0)}; call(G.ov_3163, undefined, t175221, uint32_t(3)); }), Value(271.0), Value(289.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175219, NM(1710), SITE(115164), t175220, uint32_t(4)); }); });
}
}
(void)({ const Value t175222 = P14_76315; ({ const Value t175223[] = {({ const Value t175224[] = {Value(188.0), Value(108.0), Value(268.0), Value(98.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t175224, uint32_t(7)); }), TX(1400), Value(0.35)}; invoke(t175222, NM(154), SITE(115165), t175223, uint32_t(3)); }); });
(void)({ Value t175225 = listed({Value(196.0), Value(102.0), Value(262.0), Value(96.0), Value(10.0), Value(0.0), Value(1.6)}); f4056(P14_76315, t175225, TX(35), made(SHAPE(1863), {Value(226.0), Value(58.0), Value(1.1)})); });
(void)({ const Value t175226 = P14_76315; ({ const Value t175227[] = {TX(8128), Value(3.0), TX(1408), Value(1.0)}; invoke(t175226, NM(156), SITE(115166), t175227, uint32_t(4)); }); });
Value m3_76316 = ({ const Value t175228[] = {listed({Value((-96.0)), Value(62.0), Value(6.0)}), listed({Value(96.0), Value(62.0), Value(6.0)}), listed({Value(101.0), Value(110.0), Value(12.0)}), listed({Value(92.0), Value(142.0), Value(12.0)}), listed({Value(66.0), Value(150.0), Value(8.0)}), listed({Value(60.0), Value(192.0), Value(12.0)}), listed({Value((-60.0)), Value(192.0), Value(12.0)}), listed({Value((-66.0)), Value(150.0), Value(8.0)}), listed({Value((-92.0)), Value(142.0), Value(12.0)}), listed({Value((-101.0)), Value(110.0), Value(12.0)})}; call(G.pp_3161, undefined, t175228, uint32_t(10)); });
(void)({ const Value t175229 = P14_76315; ({ const Value t175230[] = {m3_76316}; invoke(t175229, NM(154), SITE(115167), t175230, uint32_t(1)); }); });
(void)({ const Value t175231 = P14_76315; ({ const Value t175232[] = {m3_76316, Value(62.0), Value(192.0), listed({listed({Value(0.0), G.SH_3170, Value(0.5)}), listed({Value(0.35), G.SH_3170, Value(0.0)}), listed({Value(0.75), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t175231, NM(192), SITE(115168), t175232, uint32_t(4)); }); });
(void)({ const Value t175233 = P14_76315; ({ const Value t175234[] = {m3_76316, Value(0.7), TX(2299), Value(0.7)}; invoke(t175233, NM(156), SITE(115169), t175234, uint32_t(4)); }); });
(void)({ const Value t175235 = P14_76315; ({ const Value t175236[] = {TX(8129), Value(0.5), TX(2299), Value(0.6)}; invoke(t175235, NM(1709), SITE(115170), t175236, uint32_t(4)); }); });
Value g_76317 = ({ const Value t175237[] = {Value((-42.0)), Value(88.0), Value(42.0), Value(146.0), Value(4.0)}; call(G.bx_3162, undefined, t175237, uint32_t(5)); });
(void)({ const Value t175238[] = {P14_76315, g_76317, Value(88.0), Value(146.0)}; call(G.hole2_3187, undefined, t175238, uint32_t(4)); });
(void)({ const Value t175239[] = {P14_76315, Value(90.0), Value(144.0), Value(9.0), Value(40.0), Value(40.0), TX(2318), Value(0.7), Value(1.6)}; call(G.slats_3186, undefined, t175239, uint32_t(9)); });
(void)({ const Value t175240 = P14_76315; ({ const Value t175241[] = {g_76317, Value(1.6), listed({Value(20.0), Value(21.0), Value(22.0)}), Value(1.0)}; invoke(t175240, NM(156), SITE(115171), t175241, uint32_t(4)); }); });
(void)f4035(P14_76315, TX(166), Value(68.0), 114.0, 10.0, TX(2304), undefined);
(void)({ const Value t175242 = P14_76315; ({ const Value t175243[] = {TX(1711), ({ const Value t175244[] = {Value(58.0), Value(129.0), Value(78.0), Value(136.0), Value(2.0)}; call(G.bx_3162, undefined, t175244, uint32_t(5)); })}; invoke(t175242, NM(217), SITE(115172), t175243, uint32_t(2)); }); });
(void)({ const Value t175245 = P14_76315; ({ const Value t175246[] = {({ const Value t175247[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx_3162, undefined, t175247, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t175245, NM(154), SITE(115173), t175246, uint32_t(2)); }); });
(void)({ const Value t175248 = P14_76315; ({ const Value t175249[] = {({ const Value t175250[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx_3162, undefined, t175250, uint32_t(5)); }), Value(54.0), Value(80.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.8), TX(1551), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.24)})})}; invoke(t175248, NM(192), SITE(115174), t175249, uint32_t(4)); }); });
(void)({ const Value t175251 = P14_76315; ({ const Value t175252[] = {Value(0.0), Value(67.0), Value(30.5), Value(14.0)}; invoke(t175251, NM(542), SITE(115175), t175252, uint32_t(4)); }); });
(void)({ const Value t175253 = P14_76315; ({ const Value t175254[] = {TX(8130), Value(2.0), TX(2304), Value(1.0)}; invoke(t175253, NM(1709), SITE(115176), t175254, uint32_t(4)); }); });
(void)({ const Value t175255 = P14_76315; ({ const Value t175256[] = {({ const Value t175257[] = {Value(110.0), Value(172.0), Value(8.0), Value(9.0)}; call(G.ov_3163, undefined, t175257, uint32_t(4)); }), TX(2304)}; invoke(t175255, NM(169), SITE(115177), t175256, uint32_t(2)); }); });
return undefined;
}
// first 104572
Value w12797(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76335 = c[0]; 
(void)({ const Value t175399 = P14_76335; ({ const Value t175400[] = {({ const Value t175401[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan_3164, undefined, t175401, uint32_t(5)); }), TX(2336)}; invoke(t175399, NM(154), SITE(115216), t175400, uint32_t(2)); }); });
(void)({ const Value t175402 = P14_76335; ({ const Value t175403[] = {({ const Value t175404[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan_3164, undefined, t175404, uint32_t(5)); }), Value(311.0), Value(328.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t175402, NM(192), SITE(115217), t175403, uint32_t(4)); }); });
return undefined;
}
// first 105057
Value w12840(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76417 = c[0]; 
(void)({ const Value t175862[] = {P14_76417, Value(118.0), Value(122.0)}; call(G.deck2_3246, undefined, t175862, uint32_t(3)); });
return undefined;
}
// back 105127
Value w12847(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76430 = c[0]; 
(void)f4069(P14_76430, 1.0);
(void)({ const Value t175936[] = {P14_76430, Value(100.0), Value(125.0)}; call(G.deck2_3246, undefined, t175936, uint32_t(3)); });
for (Walk t175937(listed({Value(58.0)})); t175937.next();) { Value x_76431 = t175937.now();
{
Value r_76432 = ({ const Value t175938[] = {listed({Value((num(x_76431) - 34.0)), Value(118.0), Value(1.0)}), listed({add(x_76431, Value(34.0)), Value(118.0), Value(1.0)}), listed({add(x_76431, Value(30.0)), Value(196.0), Value(1.0)}), listed({Value((num(x_76431) - 30.0)), Value(196.0), Value(1.0)})}; call(G.pp_3161, undefined, t175938, uint32_t(4)); });
(void)({ const Value t175939 = P14_76430; ({ const Value t175940[] = {r_76432, Value(5.0), TX(2304), Value(1.0)}; invoke(t175939, NM(1709), SITE(115362), t175940, uint32_t(4)); }); });
{ double y_76433 = 128.0;
for (; (y_76433 < 194.0); (void)(y_76433 = (y_76433 + 11.0))) {
(void)({ const Value t175942 = P14_76430; ({ const Value t175943[] = {glue({TX(2295), Value((num(x_76431) - 31.0)), TX(25), Value(y_76433), TX(2296), add(x_76431, Value(31.0)), TX(25), Value(y_76433)}), Value(3.4), TX(2304), Value(1.0)}; invoke(t175942, NM(1709), SITE(115363), t175943, uint32_t(4)); }); });
} }
(void)({ const Value t175944 = P14_76430; ({ const Value t175945[] = {r_76432, Value(0.8), TX(2318), Value(0.5)}; invoke(t175944, NM(1709), SITE(115364), t175945, uint32_t(4)); }); });
}
}
(void)({ const Value t175946 = P14_76430; ({ const Value t175947[] = {({ const Value t175948[] = {Value(110.0), Value(130.0), Value(124.0), Value(178.0)}; call(G.bx_3162, undefined, t175948, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t175946, NM(169), SITE(115365), t175947, uint32_t(2)); }); });
{ double i_76434 = 0.0;
for (; (i_76434 < 4.0); (i_76434 = (i_76434 + 1.0))) {
(void)({ const Value t175950 = P14_76430; ({ const Value t175951[] = {({ const Value t175952[] = {listed({Value(110.0), Value((130.0 + (i_76434 * 13.0)))}), listed({Value(124.0), Value((137.0 + (i_76434 * 13.0)))}), listed({Value(124.0), Value((143.0 + (i_76434 * 13.0)))}), listed({Value(110.0), Value((136.0 + (i_76434 * 13.0)))})}; call(G.pp_3161, undefined, t175952, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t175950, NM(169), SITE(115366), t175951, uint32_t(2)); }); });
} }
(void)f4060(P14_76430, 104.0, made(SHAPE(1868), {Value(0.0)}));
return undefined;
}
// back 105302
Value w12854(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76447 = c[0]; 
(void)({ const Value t175982 = P14_76447; ({ const Value t175983[] = {({ const Value t175984[] = {Value((-121.0)), Value(60.0), Value(121.0), Value(116.0), Value(4.0)}; call(G.bx_3162, undefined, t175984, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t175982, NM(154), SITE(115373), t175983, uint32_t(2)); }); });
(void)({ const Value t175985 = P14_76447; ({ const Value t175986[] = {({ const Value t175987[] = {Value((-112.0)), Value(124.0), Value(112.0), Value(366.0), Value(8.0)}; call(G.bx_3162, undefined, t175987, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.5)}; invoke(t175985, NM(156), SITE(115374), t175986, uint32_t(4)); }); });
for (Walk t175988(listed({Value(40.0), Value(78.0)})); t175988.next();) { Value x_76448 = t175988.now();
(void)({ const Value t175989 = P14_76447; ({ const Value t175990[] = {glue({TX(2295), x_76448, TX(8162), x_76448, TX(8163)}), Value(0.8), TX(2299), Value(0.4)}; invoke(t175989, NM(1709), SITE(115375), t175990, uint32_t(4)); }); });
}
(void)({ const Value t175991 = P14_76447; ({ const Value t175992[] = {({ const Value t175993[] = {Value(0.0), Value(118.0), Value(46.0), Value(9.0)}; call(G.ov_3163, undefined, t175993, uint32_t(4)); }), TX(2318)}; invoke(t175991, NM(154), SITE(115376), t175992, uint32_t(2)); }); });
(void)({ const Value t175994 = P14_76447; ({ const Value t175995[] = {({ const Value t175996[] = {Value((-6.0)), Value(106.0), Value(6.0), Value(122.0)}; call(G.bx_3162, undefined, t175996, uint32_t(4)); }), TX(1408)}; invoke(t175994, NM(154), SITE(115377), t175995, uint32_t(2)); }); });
(void)({ const Value t175997 = P14_76447; ({ const Value t175998[] = {({ const Value t175999[] = {Value(96.0), Value(104.0), Value(7.0)}; call(G.ov_3163, undefined, t175999, uint32_t(3)); }), TX(2304)}; invoke(t175997, NM(169), SITE(115378), t175998, uint32_t(2)); }); });
(void)f4073(P14_76447, 96.0, made(SHAPE(593), {Value(0.0)}));
(void)({ const Value t176000 = P14_76447; ({ const Value t176001[] = {TX(8164), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t176000, NM(156), SITE(115379), t176001, uint32_t(4)); }); });
(void)({ const Value t176002 = P14_76447; ({ const Value t176003[] = {TX(8165), Value(2.0), listed({Value(52.0), Value(84.0), Value(140.0)}), Value(0.9)}; invoke(t176002, NM(156), SITE(115380), t176003, uint32_t(4)); }); });
(void)({ const Value t176004[] = {P14_76447, Value(104.0), Value(364.0)}; call(G.tops_3241, undefined, t176004, uint32_t(3)); });
return undefined;
}
// nose 106039
Value w12916(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76609 = c[0]; 
(void)({ Value t176800 = ({ const Value t176799[] = {listed({Value(42.0), Value(60.0), Value(3.0)}), listed({Value(72.0), Value(62.0), Value(5.0)}), listed({Value(77.4), Value(75.0), Value(6.0)}), listed({Value(48.0), Value(74.0), Value(4.0)})}; call(G.pp_3161, undefined, t176799, uint32_t(4)); }); f4036(P14_76609, t176800, Value(60.0), Value(75.0), Value(57.0), Value(67.6), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t176801 = P14_76609; ({ const Value t176802[] = {TX(1711), ({ const Value t176803[] = {listed({Value(72.0), Value(62.0), Value(2.0)}), listed({Value(79.0), Value(65.0), Value(3.0)}), listed({Value(77.6), Value(75.0), Value(3.0)}), listed({Value(73.4), Value(74.4), Value(2.0)})}; call(G.pp_3161, undefined, t176803, uint32_t(4)); })}; invoke(t176801, NM(217), SITE(115632), t176802, uint32_t(2)); }); });
Value d_76610 = ({ const Value t176804[] = {Value(58.0), Value(34.0), Value(67.0), Value(38.0), Value(3.0), Value(0.4), Value(0.8)}; call(G.pan_3164, undefined, t176804, uint32_t(7)); });
(void)({ const Value t176805[] = {P14_76609, d_76610, Value(58.0), Value(67.0)}; call(G.hole2_3187, undefined, t176805, uint32_t(4)); });
(void)({ const Value t176806[] = {P14_76609, Value(59.0), Value(67.0), Value(2.0), Value(34.0), Value(37.0)}; call(G.slats_3186, undefined, t176806, uint32_t(6)); });
(void)({ const Value t176807[] = {P14_76609, ({ const Value t176808[] = {Value(27.0), Value(40.0), Value(34.0), Value(44.0), Value(3.0)}; call(G.pan_3164, undefined, t176808, uint32_t(5)); }), Value(27.0), Value(34.0)}; call(G.hole2_3187, undefined, t176807, uint32_t(4)); });
(void)({ const Value t176809 = P14_76609; ({ const Value t176810[] = {({ const Value t176811[] = {Value(24.0), Value(30.0), Value(30.0), Value(40.0), Value(1.0)}; call(G.bx_3162, undefined, t176811, uint32_t(5)); }), TX(2304)}; invoke(t176809, NM(169), SITE(115633), t176810, uint32_t(2)); }); });
(void)({ const Value t176812 = P14_76609; ({ const Value t176813[] = {TX(8213), Value(3.4), TX(2318), Value(1.0)}; invoke(t176812, NM(1709), SITE(115634), t176813, uint32_t(4)); }); });
(void)({ const Value t176814 = P14_76609; ({ const Value t176815[] = {({ const Value t176816[] = {Value((-6.0)), Value(37.0), Value(6.0), Value(47.0), Value(2.0)}; call(G.bx_3162, undefined, t176816, uint32_t(5)); }), TX(2304)}; invoke(t176814, NM(154), SITE(115635), t176815, uint32_t(2)); }); });
(void)({ const Value t176817 = P14_76609; ({ const Value t176818[] = {({ const Value t176819[] = {Value((-24.0)), Value(45.0), Value(24.0), Value(50.0), Value(1.0)}; call(G.bx_3162, undefined, t176819, uint32_t(5)); }), TX(2304)}; invoke(t176817, NM(154), SITE(115636), t176818, uint32_t(2)); }); });
return undefined;
}
// bars2 106413
Value w12943(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76698 = c[0]; Value y_76699 = c[1]; Value w_76700 = c[2]; Value t177263 = c[3]; if (t177263.undef()) t177263 = Value(118.0); Value m3_76701 = t177263; 
(void)({ const Value t177264 = P14_76698; ({ const Value t177265[] = {glue({TX(2295), Value((-num(w_76700))), TX(25), y_76699, TX(8241), Value((num(y_76699) - 3.0)), TX(8242), Value((num(y_76699) - 3.0)), TX(2296), w_76700, TX(25), y_76699}), Value(3.0), TX(2304), Value(1.0)}; invoke(t177264, NM(156), SITE(115789), t177265, uint32_t(4)); }); });
if (truthy(m3_76701)) {
{
(void)({ const Value t177266 = P14_76698; ({ const Value t177267[] = {glue({TX(2295), Value((num(w_76700) * 0.74)), TX(25), y_76699, TX(2296), Value((num(w_76700) * 0.92)), TX(25), Value((num(m3_76701) - 4.0))}), Value(1.6), TX(2304), Value(1.0)}; invoke(t177266, NM(1709), SITE(115790), t177267, uint32_t(4)); }); });
(void)({ const Value t177268 = P14_76698; ({ const Value t177269[] = {({ const Value t177270[] = {Value((num(w_76700) * 0.98)), m3_76701, Value(6.4), Value(4.4)}; call(G.ov_3163, undefined, t177270, uint32_t(4)); }), TX(2304)}; invoke(t177268, NM(169), SITE(115791), t177269, uint32_t(2)); }); });
}
}
return undefined;
}
// face 107347
Value w13004(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76861 = c[0]; 
(void)f4089(P14_76861);
(void)({ const Value t178426 = P14_76861; ({ const Value t178427[] = {({ const Value t178428[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx_3162, undefined, t178428, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178426, NM(154), SITE(116175), t178427, uint32_t(3)); }); });
return undefined;
}
// back 107444
Value w13016(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76876 = c[0]; 
Value d_76877 = ({ const Value t178528[] = {Value((-19.0)), Value(32.0), Value(19.0), Value(57.0), Value(4.0)}; call(G.bx_3162, undefined, t178528, uint32_t(5)); });
(void)({ const Value t178529 = P14_76876; ({ const Value t178530[] = {d_76877, Value(0.7), TX(2299), Value(0.8)}; invoke(t178529, NM(156), SITE(116200), t178530, uint32_t(4)); }); });
(void)({ const Value t178531 = P14_76876; ({ const Value t178532[] = {({ const Value t178533[] = {Value((-6.0)), Value(51.0), Value(6.0), Value(54.0), Value(1.0)}; call(G.bx_3162, undefined, t178533, uint32_t(5)); }), TX(2304)}; invoke(t178531, NM(154), SITE(116201), t178532, uint32_t(2)); }); });
(void)({ const Value t178534[] = {P14_76876, TX(23), ({ const Value t178535[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx_3162, undefined, t178535, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178534, uint32_t(3)); });
(void)({ const Value t178536[] = {P14_76876, TX(1711), ({ const Value t178537[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx_3162, undefined, t178537, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178536, uint32_t(3)); });
return undefined;
}
// function 107741
Value w13047(const Call& c) { Globals& G = *now_; (void)c;   const Value t_76933 = c.fn->held_()[0];   
Value p_76934 = ({ const Value t178815[] = {t_76933}; call(G.pts2_3290, undefined, t178815, uint32_t(1)); }); Value q2_76935 = ({ const Value t178819 = ({ const Value t178818 = ({ const Value t178816 = p_76934; ({ const Value t178817[] = {Value(function(w13048, "", 1, {}, 2))}; invoke(t178816, NM(4), SITE(116285), t178817, uint32_t(1)); }); }); invoke(t178818, NM(177), SITE(116286), nullptr, uint32_t(0)); }); ({ const Value t178820[] = {Value(function(w13049, "", 1, {}, 2))}; invoke(t178819, NM(41), SITE(116287), t178820, uint32_t(1)); }); });
return f4092(({ Arr* t178821 = array(2); spread(t178821, p_76934); spread(t178821, q2_76935); Value{t178821}; }), Value(true));
}
// rear 108126
Value w13066(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77030 = c[0]; 
Value B8_77031 = ({ const Value t179615[] = {G.S62_3300, TX(8529)}; call(G.hull4_3293, undefined, t179615, uint32_t(2)); });
(void)({ const Value t179616 = P14_77030; ({ const Value t179617[] = {Value(74.4), Value(31.4), Value(24.5)}; invoke(t179616, NM(513), SITE(116558), t179617, uint32_t(3)); }); });
(void)({ const Value t179618 = P14_77030; ({ const Value t179619[] = {({ const Value t179620[] = {TX(8530)}; call(G.m_3292, undefined, t179620, uint32_t(1)); }), TX(1408)}; invoke(t179618, NM(154), SITE(116559), t179619, uint32_t(2)); }); });
(void)({ const Value t179621 = P14_77030; ({ const Value t179622[] = {B8_77031}; invoke(t179621, NM(154), SITE(116560), t179622, uint32_t(1)); }); });
(void)({ const Value t179623[] = {P14_77030, B8_77031, Value(173.5), Value(131.2), Value(17.0), Value(52.0)}; call(G.round10_3296, undefined, t179623, uint32_t(6)); });
(void)({ const Value t179624 = P14_77030; ({ const Value t179625[] = {({ const Value t179626[] = {TX(8531)}; call(G.s_3291, undefined, t179626, uint32_t(1)); }), Value(90.0), Value(121.0), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(28.0), Value(34.0), Value(38.0)})})})}; invoke(t179624, NM(1710), SITE(116561), t179625, uint32_t(4)); }); });
Value G14_77032 = ({ const Value t179627[] = {TX(8532)}; call(G.m_3292, undefined, t179627, uint32_t(1)); });
(void)({ const Value t179628 = P14_77030; ({ const Value t179629[] = {G14_77032, TX(1408)}; invoke(t179628, NM(154), SITE(116562), t179629, uint32_t(2)); }); });
(void)({ const Value t179630 = P14_77030; ({ const Value t179631[] = {({ const Value t179632[] = {TX(8533)}; call(G.m_3292, undefined, t179632, uint32_t(1)); }), Value(96.0), Value(121.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t179630, NM(192), SITE(116563), t179631, uint32_t(4)); }); });
(void)({ const Value t179633 = P14_77030; ({ const Value t179634[] = {G14_77032, Value(0.4), TX(2299), Value(0.6)}; invoke(t179633, NM(156), SITE(116564), t179634, uint32_t(4)); }); });
(void)({ const Value t179635 = P14_77030; ({ const Value t179636[] = {({ const Value t179637[] = {TX(8534)}; call(G.s_3291, undefined, t179637, uint32_t(1)); }), Value(0.8), TX(1339), Value(0.55)}; invoke(t179635, NM(156), SITE(116565), t179636, uint32_t(4)); }); });
(void)({ const Value t179638 = P14_77030; ({ const Value t179639[] = {({ const Value t179640[] = {TX(8535)}; call(G.s_3291, undefined, t179640, uint32_t(1)); }), Value(66.0), Value(121.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.35), TX(1339), Value(0.22)}), listed({Value(0.7), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t179638, NM(1710), SITE(116566), t179639, uint32_t(4)); }); });
(void)({ const Value t179641 = P14_77030; ({ const Value t179642[] = {({ const Value t179643[] = {TX(8536)}; call(G.s_3291, undefined, t179643, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.8)}; invoke(t179641, NM(1709), SITE(116567), t179642, uint32_t(4)); }); });
(void)({ const Value t179644 = P14_77030; ({ const Value t179645[] = {({ const Value t179646[] = {TX(8537)}; call(G.m_3292, undefined, t179646, uint32_t(1)); }), Value(64.0), Value(94.0), listed({listed({Value(0.0), TX(1339), Value(0.28)}), listed({Value(0.4), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t179644, NM(192), SITE(116568), t179645, uint32_t(4)); }); });
(void)({ const Value t179647 = P14_77030; ({ const Value t179648[] = {({ const Value t179649[] = {TX(8538)}; call(G.m_3292, undefined, t179649, uint32_t(1)); }), TX(1400), Value(0.22)}; invoke(t179647, NM(154), SITE(116569), t179648, uint32_t(3)); }); });
(void)({ const Value t179650 = P14_77030; ({ const Value t179651[] = {({ const Value t179652[] = {TX(8538)}; call(G.m_3292, undefined, t179652, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t179650, NM(156), SITE(116570), t179651, uint32_t(4)); }); });
(void)({ const Value t179653 = P14_77030; ({ const Value t179654[] = {({ const Value t179655[] = {TX(8539)}; call(G.m_3292, undefined, t179655, uint32_t(1)); }), TX(1408)}; invoke(t179653, NM(154), SITE(116571), t179654, uint32_t(2)); }); });
{ double i_77034 = 0.0;
for (; (i_77034 < 8.0); (i_77034 = (i_77034 + 1.0))) {
(void)({ const Value t179657 = P14_77030; ({ const Value t179658[] = {({ const Value t179659[] = {glue({TX(8540), Value((77.6 + (i_77034 * 1.34))), TX(2344), Value((78.8 + (i_77034 * 1.4))), TX(8541), Value((77.6 + (i_77034 * 1.34)))})}; call(G.s_3291, undefined, t179659, uint32_t(1)); }), Value(0.42), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t179657, NM(156), SITE(116572), t179658, uint32_t(4)); }); });
} }
(void)({ const Value t179660 = P14_77030; ({ const Value t179661[] = {TX(1405), ({ const Value t179662[] = {TX(8542)}; call(G.m_3292, undefined, t179662, uint32_t(1)); }), TX(8024)}; invoke(t179660, NM(217), SITE(116573), t179661, uint32_t(3)); }); });
Value L2_77033 = ({ const Value t179663[] = {TX(8543)}; call(G.m_3292, undefined, t179663, uint32_t(1)); });
(void)({ const Value t179664 = P14_77030; ({ const Value t179665[] = {L2_77033, TX(1408)}; invoke(t179664, NM(154), SITE(116574), t179665, uint32_t(2)); }); });
(void)({ const Value t179666 = P14_77030; ({ const Value t179667[] = {TX(1711), ({ const Value t179668[] = {TX(8544)}; call(G.s_3291, undefined, t179668, uint32_t(1)); })}; invoke(t179666, NM(217), SITE(116575), t179667, uint32_t(2)); }); });
(void)({ const Value t179669 = P14_77030; ({ const Value t179670[] = {TX(23), ({ const Value t179671[] = {TX(8545)}; call(G.s_3291, undefined, t179671, uint32_t(1)); })}; invoke(t179669, NM(217), SITE(116576), t179670, uint32_t(2)); }); });
(void)({ const Value t179672 = P14_77030; ({ const Value t179673[] = {TX(142), ({ const Value t179674[] = {TX(8546)}; call(G.s_3291, undefined, t179674, uint32_t(1)); })}; invoke(t179672, NM(217), SITE(116577), t179673, uint32_t(2)); }); });
(void)({ const Value t179675 = P14_77030; ({ const Value t179676[] = {TX(8547), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t179675, NM(154), SITE(116578), t179676, uint32_t(2)); }); });
(void)({ const Value t179677 = P14_77030; ({ const Value t179678[] = {TX(2329), ({ const Value t179679[] = {Value(38.6), Value(58.8), Value(9.0), Value(3.0), Value(0.4)}; call(G.box4_3295, undefined, t179679, uint32_t(5)); })}; invoke(t179677, NM(217), SITE(116579), t179678, uint32_t(2)); }); });
(void)({ const Value t179680 = P14_77030; ({ const Value t179681[] = {L2_77033, Value(54.0), Value(64.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.4), TX(1408), Value(0.0)}), listed({Value(0.75), TX(1551), Value(0.0)}), listed({Value(0.9), TX(1551), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.25)})})}; invoke(t179680, NM(192), SITE(116580), t179681, uint32_t(4)); }); });
{ double y_77035 = 55.4;
for (; (y_77035 < 63.0); (void)(y_77035 = (y_77035 + 0.95))) {
(void)({ const Value t179683 = P14_77030; ({ const Value t179684[] = {glue({TX(8548), Value(y_77035), TX(8549)}), Value(0.16), TX(1408), Value(0.32)}; invoke(t179683, NM(156), SITE(116581), t179684, uint32_t(4)); }); });
} }
(void)({ const Value t179685 = P14_77030; ({ const Value t179686[] = {TX(8550), Value(0.6), TX(1408), Value(0.9)}; invoke(t179685, NM(1709), SITE(116582), t179686, uint32_t(4)); }); });
(void)({ const Value t179687 = P14_77030; ({ const Value t179688[] = {L2_77033, Value(0.4), TX(2299), Value(0.7)}; invoke(t179687, NM(156), SITE(116583), t179688, uint32_t(4)); }); });
(void)({ const Value t179689 = P14_77030; ({ const Value t179690[] = {({ const Value t179691[] = {TX(8551)}; call(G.s_3291, undefined, t179691, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.8)}; invoke(t179689, NM(1709), SITE(116584), t179690, uint32_t(4)); }); });
(void)({ const Value t179692[] = {P14_77030, B8_77031, Value(45.0), Value(55.0), TX(1339), Value(0.42)}; call(G.band3_3297, undefined, t179692, uint32_t(6)); });
(void)({ const Value t179693 = P14_77030; ({ const Value t179694[] = {({ const Value t179695[] = {TX(8552)}; call(G.m_3292, undefined, t179695, uint32_t(1)); }), Value(30.0), Value(43.6), listed({listed({Value(0.0), TX(1400), Value(0.05)}), listed({Value(1.0), TX(1400), Value(0.4)})})}; invoke(t179693, NM(192), SITE(116585), t179694, uint32_t(4)); }); });
(void)({ const Value t179696 = P14_77030; ({ const Value t179697[] = {Value(0.0), Value(37.0), Value(52.0), Value(11.0)}; invoke(t179696, NM(542), SITE(116586), t179697, uint32_t(4)); }); });
(void)({ const Value t179698 = P14_77030; ({ const Value t179699[] = {TX(8553), Value(0.35), TX(2299), Value(0.45)}; invoke(t179698, NM(156), SITE(116587), t179699, uint32_t(4)); }); });
(void)({ const Value t179700 = P14_77030; ({ const Value t179701[] = {({ const Value t179702[] = {TX(8554)}; call(G.s_3291, undefined, t179702, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t179700, NM(1709), SITE(116588), t179701, uint32_t(4)); }); });
(void)({ const Value t179703 = P14_77030; ({ const Value t179704[] = {({ const Value t179705[] = {TX(8555)}; call(G.m_3292, undefined, t179705, uint32_t(1)); }), Value(19.0), Value(30.4), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.3)})})}; invoke(t179703, NM(192), SITE(116589), t179704, uint32_t(4)); }); });
(void)({ const Value t179706 = P14_77030; ({ const Value t179707[] = {({ const Value t179708[] = {TX(8556)}; call(G.s_3291, undefined, t179708, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t179706, NM(169), SITE(116590), t179707, uint32_t(2)); }); });
(void)({ const Value t179709 = P14_77030; ({ const Value t179710[] = {Value(57.4), Value(21.6), Value(6.0), Value(3.7)}; invoke(t179709, NM(709), SITE(116591), t179710, uint32_t(4)); }); });
(void)({ const Value t179711 = P14_77030; ({ const Value t179712[] = {({ const Value t179713[] = {Value(57.4), Value(21.6), Value(5.6), Value(3.3)}; call(G.ring3_3294, undefined, t179713, uint32_t(4)); }), Value(0.7), TX(1407), Value(0.9)}; invoke(t179711, NM(1709), SITE(116592), t179712, uint32_t(4)); }); });
return undefined;
}
// function 109920
Value w13118(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_77480 = c.fn->held_()[0]; const Value f3_77481 = c.fn->held_()[1];  Value s2_77482 = c[0]; 
Value k_77483 = add(n3_77480, s2_77482);
Value v_77484 = ({ const Value t183313 = G.kept11_3310; ({ const Value t183314[] = {k_77483}; invoke(t183313, NM(147), SITE(117845), t183314, uint32_t(1)); }); });
if (({ Value t183315 = v_77484; equal(t183315, ({ 0.0; undefined; })); })) {
(void)({ const Value t183316 = G.kept11_3310; ({ const Value t183317[] = {k_77483, (v_77484 = ({ const Value t183318[] = {s2_77482}; call(f3_77481, undefined, t183318, uint32_t(1)); }))}; invoke(t183316, NM(150), SITE(117846), t183317, uint32_t(2)); }); });
}
return v_77484;
}
// function 109952
Value w13129(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77521 = c[0]; 
Value a2_77522 = ({ const Value t183379[] = {s2_77521}; call(G.list_3313, undefined, t183379, uint32_t(1)); }); Value m3_77523 = ({ const Value t183380[] = {a2_77522}; call(G.flip2_3315, undefined, t183380, uint32_t(1)); });
if (equal(element(element(a2_77522, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t183381 = m3_77523; invoke(t183381, NM(178), SITE(117861), nullptr, uint32_t(0)); });
}
return ({ const Value t183382[] = {({ Arr* t183383 = array(2); spread(t183383, m3_77523); spread(t183383, a2_77522); Value{t183383}; }), Value(false)}; call(G.curve2_3314, undefined, t183382, uint32_t(2)); });
}
// draw 110347
Value w13167(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77731 = c[0]; 
Value c2_77732 = listed({Value(44.0), Value(47.0), Value(50.0)}); Value e_77733 = listed({Value(32.0), Value(35.0), Value(37.0)});
(void)({ const Value t184144[] = {P14_77731, Value(3.6)}; call(G.stalks_3330, undefined, t184144, uint32_t(2)); });
for (Walk t184145(listed({Value((-1.0)), Value(1.0)})); t184145.next();) { Value k_77734 = t184145.now();
{
(void)({ const Value t184146[] = {P14_77731, listed({listed({Value((num(k_77734) * 5.0)), Value(0.2)}), listed({Value((num(k_77734) * 16.4)), Value((-0.6))})}), Value(9.4), Value(6.6), c2_77732}; call(G.spoke2_3328, undefined, t184146, uint32_t(5)); });
(void)({ const Value t184147 = P14_77731; ({ const Value t184148[] = {({ const Value t184149[] = {glue({Value((num(k_77734) * 8.4)), TX(9371), Value((num(k_77734) * 13.6)), TX(9372), Value((num(k_77734) * 13.4)), TX(9373), Value((num(k_77734) * 9.2)), TX(9374)})}; call(G.shut_3318, undefined, t184149, uint32_t(1)); }), e_77733}; invoke(t184147, NM(154), SITE(118122), t184148, uint32_t(2)); }); });
}
}
(void)({ const Value t184150[] = {P14_77731, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.8))})}), Value(12.0), Value(9.0), c2_77732}; call(G.spoke2_3328, undefined, t184150, uint32_t(5)); });
(void)({ const Value t184151 = P14_77731; ({ const Value t184152[] = {({ const Value t184153[] = {TX(9375)}; call(G.shut_3318, undefined, t184153, uint32_t(1)); }), TX(1408), Value(0.75)}; invoke(t184151, NM(154), SITE(118123), t184152, uint32_t(3)); }); });
(void)({ const Value t184154[] = {P14_77731, Value(18.4), Value(3.6), listed({Value(38.0), Value(41.0), Value(43.0)})}; call(G.rim2_3327, undefined, t184154, uint32_t(4)); });
(void)({ const Value t184155 = P14_77731; ({ const Value t184156[] = {TX(9376), Value(0.3), listed({Value(190.0), Value(42.0), Value(36.0)}), Value(0.8)}; invoke(t184155, NM(156), SITE(118124), t184156, uint32_t(4)); }); });
(void)({ const Value t184157 = P14_77731; ({ const Value t184158[] = {({ const Value t184159[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3320, undefined, t184159, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t184157, NM(154), SITE(118125), t184158, uint32_t(2)); }); });
(void)({ const Value t184160 = P14_77731; ({ const Value t184161[] = {({ const Value t184162[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3320, undefined, t184162, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t184160, NM(192), SITE(118126), t184161, uint32_t(4)); }); });
(void)({ const Value t184163 = P14_77731; ({ const Value t184164[] = {({ const Value t184165[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ov2_3320, undefined, t184165, uint32_t(3)); }), Value(0.9), TX(2336), Value(0.95)}; invoke(t184163, NM(156), SITE(118127), t184164, uint32_t(4)); }); });
(void)({ const Value t184166 = P14_77731; ({ const Value t184167[] = {({ const Value t184168[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3320, undefined, t184168, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.7)}; invoke(t184166, NM(156), SITE(118128), t184167, uint32_t(4)); }); });
(void)({ const Value t184169 = P14_77731; ({ const Value t184170[] = {({ const Value t184171[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov2_3320, undefined, t184171, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(39.0)})}; invoke(t184169, NM(154), SITE(118129), t184170, uint32_t(2)); }); });
(void)({ const Value t184172 = P14_77731; ({ const Value t184173[] = {({ const Value t184174[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov2_3320, undefined, t184174, uint32_t(3)); }), Value(0.4), TX(2336), Value(0.7)}; invoke(t184172, NM(156), SITE(118130), t184173, uint32_t(4)); }); });
return undefined;
}
// front 112475
Value w13250(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78152 = c[0]; 
Value D9_78153 = ({ const Value t188399[] = {G.F9_3379}; call(G.sym_3368, undefined, t188399, uint32_t(1)); });
(void)({ const Value t188400 = P14_78152; ({ const Value t188401[] = {Value(73.6), Value(30.8), Value(20.5)}; invoke(t188400, NM(513), SITE(119531), t188401, uint32_t(3)); }); });
(void)({ const Value t188402 = P14_78152; ({ const Value t188403[] = {D9_78153}; invoke(t188402, NM(154), SITE(119532), t188403, uint32_t(1)); }); });
(void)({ const Value t188404[] = {P14_78152, D9_78153, Value(84.7), Value(16.0), Value(142.5)}; call(G.round11_3372, undefined, t188404, uint32_t(5)); });
(void)({ const Value t188405[] = {P14_78152, TX(10168), TX(10169), Value(92.0), Value(135.0), listed({listed({Value(35.0), Value(112.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3375, undefined, t188405, uint32_t(6)); });
(void)({ const Value t188406 = P14_78152; ({ const Value t188407[] = {({ const Value t188408[] = {Value(0.0), Value(128.6), Value(22.0), Value(5.0), Value(1.6)}; call(G.box6_3371, undefined, t188408, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t188406, NM(154), SITE(119533), t188407, uint32_t(3)); }); });
(void)({ const Value t188409 = P14_78152; ({ const Value t188410[] = {TX(10170), Value(0.9), TX(1408), Value(1.0)}; invoke(t188409, NM(156), SITE(119534), t188410, uint32_t(4)); }); });
(void)({ const Value t188411 = P14_78152; ({ const Value t188412[] = {TX(10171), Value(0.9), TX(1408), Value(1.0)}; invoke(t188411, NM(156), SITE(119535), t188412, uint32_t(4)); }); });
Value N8_78154 = TX(10172);
(void)({ const Value t188413 = P14_78152; ({ const Value t188414[] = {N8_78154, Value(65.0), Value(95.0), listed({listed({Value(0.0), TX(1339), Value(0.75)}), listed({Value(0.4), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.18)})})}; invoke(t188413, NM(192), SITE(119536), t188414, uint32_t(4)); }); });
(void)({ const Value t188415 = P14_78152; ({ const Value t188416[] = {TX(10173), Value(0.5), TX(2299), Value(0.8)}; invoke(t188415, NM(1709), SITE(119537), t188416, uint32_t(4)); }); });
(void)({ const Value t188417 = P14_78152; ({ const Value t188418[] = {TX(10174), Value(2.4), TX(1400), Value(0.13)}; invoke(t188417, NM(1709), SITE(119538), t188418, uint32_t(4)); }); });
(void)({ const Value t188419 = P14_78152; ({ const Value t188420[] = {({ const Value t188421[] = {Value(26.0), Value(88.0), Value(0.9)}; call(G.ell_3370, undefined, t188421, uint32_t(3)); }), TX(2299)}; invoke(t188419, NM(169), SITE(119539), t188420, uint32_t(2)); }); });
Value L2_78155 = TX(10175);
(void)({ const Value t188422 = P14_78152; ({ const Value t188423[] = {L2_78155, TX(1408)}; invoke(t188422, NM(169), SITE(119540), t188423, uint32_t(2)); }); });
(void)({ const Value t188424 = P14_78152; ({ const Value t188425[] = {TX(10176), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t188424, NM(169), SITE(119541), t188425, uint32_t(2)); }); });
(void)({ const Value t188426 = P14_78152; ({ const Value t188427[] = {TX(8000), TX(10177), listed({Value(166.0), Value(176.0), Value(182.0)})}; invoke(t188426, NM(217), SITE(119542), t188427, uint32_t(3)); }); });
(void)({ const Value t188428 = P14_78152; ({ const Value t188429[] = {({ const Value t188430[] = {Value(57.4), Value(64.4), Value(6.6)}; call(G.ell_3370, undefined, t188430, uint32_t(3)); }), listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t188428, NM(169), SITE(119543), t188429, uint32_t(2)); }); });
(void)({ const Value t188431 = P14_78152; ({ const Value t188432[] = {TX(166), ({ const Value t188433[] = {Value(57.4), Value(64.4), Value(5.6)}; call(G.ell_3370, undefined, t188433, uint32_t(3)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t188431, NM(217), SITE(119544), t188432, uint32_t(3)); }); });
(void)({ const Value t188434 = P14_78152; ({ const Value t188435[] = {TX(1711), TX(10178), listed({Value(200.0), Value(196.0), Value(182.0)})}; invoke(t188434, NM(217), SITE(119545), t188435, uint32_t(3)); }); });
(void)({ const Value t188436 = P14_78152; ({ const Value t188437[] = {({ const Value t188438[] = {Value(63.6), Value(73.6), Value(2.2)}; call(G.ell_3370, undefined, t188438, uint32_t(3)); }), TX(1591), Value(0.9)}; invoke(t188436, NM(169), SITE(119546), t188437, uint32_t(3)); }); });
for (Walk t188439(listed({Value(69.0), Value(71.0), Value(73.0)})); t188439.next();) { Value x_78158 = t188439.now();
(void)({ const Value t188440 = P14_78152; ({ const Value t188441[] = {glue({TX(2295), x_78158, TX(10179), add(x_78158, Value(1.6)), TX(10180)}), Value(0.35), TX(2318), Value(0.5)}; invoke(t188440, NM(1709), SITE(119547), t188441, uint32_t(4)); }); });
}
(void)({ const Value t188442 = P14_78152; ({ const Value t188443[] = {L2_78155, Value(0.5), TX(2299), Value(0.8)}; invoke(t188442, NM(1709), SITE(119548), t188443, uint32_t(4)); }); });
Value G14_78156 = TX(10181);
(void)({ const Value t188444 = P14_78152; ({ const Value t188445[] = {G14_78156, TX(1408)}; invoke(t188444, NM(154), SITE(119549), t188445, uint32_t(2)); }); });
{ double i_78159 = (-7.0);
for (; (i_78159 < 8.0); (i_78159 = (i_78159 + 1.0))) {
{
double x_78160 = (i_78159 * 4.0);
(void)({ const Value t188447 = P14_78152; ({ const Value t188448[] = {glue({TX(2295), Value((x_78160 - 3.0)), TX(25), Value((63.6 - (std::fabs(i_78159) * 0.1))), TX(2296), Value((x_78160 + 3.0)), TX(25), Value((54.4 + (std::fabs(i_78159) * 0.55)))}), Value(0.4), TX(2318), Value(0.55)}; invoke(t188447, NM(156), SITE(119550), t188448, uint32_t(4)); }); });
(void)({ const Value t188449 = P14_78152; ({ const Value t188450[] = {glue({TX(2295), Value((x_78160 + 3.0)), TX(25), Value((63.6 - (std::fabs(i_78159) * 0.1))), TX(2296), Value((x_78160 - 3.0)), TX(25), Value((54.4 + (std::fabs(i_78159) * 0.55)))}), Value(0.4), TX(2318), Value(0.55)}; invoke(t188449, NM(156), SITE(119551), t188450, uint32_t(4)); }); });
}
} }
(void)({ const Value t188451 = P14_78152; ({ const Value t188452[] = {G14_78156, Value(0.6), TX(2299), Value(0.8)}; invoke(t188451, NM(156), SITE(119552), t188452, uint32_t(4)); }); });
(void)({ const Value t188453 = P14_78152; ({ const Value t188454[] = {TX(10182), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1400), Value(0.4)})})}; invoke(t188453, NM(1710), SITE(119553), t188454, uint32_t(4)); }); });
(void)({ const Value t188455 = P14_78152; ({ const Value t188456[] = {TX(10183), Value(0.4), TX(2299), Value(0.5)}; invoke(t188455, NM(156), SITE(119554), t188456, uint32_t(4)); }); });
Value M6_78157 = TX(10184);
(void)({ const Value t188457 = P14_78152; ({ const Value t188458[] = {M6_78157, TX(1408)}; invoke(t188457, NM(154), SITE(119555), t188458, uint32_t(2)); }); });
(void)({ const Value t188459[] = {P14_78152, Value(29.0), Value(35.0), Value(3.0), Value(32.0)}; call(G.bars3_3377, undefined, t188459, uint32_t(5)); });
(void)({ const Value t188460 = P14_78152; ({ const Value t188461[] = {({ const Value t188462[] = {Value(38.4), Value(33.2), Value(5.0)}; call(G.ell_3370, undefined, t188462, uint32_t(3)); }), TX(2304)}; invoke(t188460, NM(169), SITE(119556), t188461, uint32_t(2)); }); });
(void)({ const Value t188463 = P14_78152; ({ const Value t188464[] = {TX(8000), ({ const Value t188465[] = {Value(38.4), Value(33.2), Value(3.9)}; call(G.ell_3370, undefined, t188465, uint32_t(3)); })}; invoke(t188463, NM(217), SITE(119557), t188464, uint32_t(2)); }); });
(void)({ const Value t188466 = P14_78152; ({ const Value t188467[] = {M6_78157, Value(0.5), TX(2299), Value(0.7)}; invoke(t188466, NM(156), SITE(119558), t188467, uint32_t(4)); }); });
(void)({ const Value t188468 = P14_78152; ({ const Value t188469[] = {Value(0.0), Value(41.6), Value(33.0), Value(16.4)}; invoke(t188468, NM(542), SITE(119559), t188469, uint32_t(4)); }); });
(void)({ const Value t188470 = P14_78152; ({ const Value t188471[] = {TX(10185), Value(0.45), TX(2299), Value(0.6)}; invoke(t188470, NM(1709), SITE(119560), t188471, uint32_t(4)); }); });
(void)({ const Value t188472 = P14_78152; ({ const Value t188473[] = {TX(10186), TX(1408)}; invoke(t188472, NM(154), SITE(119561), t188473, uint32_t(2)); }); });
(void)({ const Value t188474 = P14_78152; ({ const Value t188475[] = {TX(10187), Value(0.4), TX(2299), Value(0.4)}; invoke(t188474, NM(1709), SITE(119562), t188475, uint32_t(4)); }); });
(void)({ const Value t188476 = P14_78152; ({ const Value t188477[] = {TX(10188), Value(0.4), TX(2299), Value(0.6)}; invoke(t188476, NM(1709), SITE(119563), t188477, uint32_t(4)); }); });
return undefined;
}
// front 113137
Value w13272(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78264 = c[0]; 
Value D9_78265 = ({ const Value t189490[] = {G.F24_3387}; call(G.sym_3368, undefined, t189490, uint32_t(1)); });
(void)({ const Value t189491 = P14_78264; ({ const Value t189492[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t189491, NM(513), SITE(119977), t189492, uint32_t(3)); }); });
(void)({ const Value t189493[] = {P14_78264, Value(124.0), Value(14.0), Value(37.0)}; call(G.under5_3374, undefined, t189493, uint32_t(4)); });
(void)({ const Value t189494 = P14_78264; ({ const Value t189495[] = {D9_78265}; invoke(t189494, NM(154), SITE(119978), t189495, uint32_t(1)); }); });
(void)({ const Value t189496[] = {P14_78264, D9_78265, Value(89.0), Value(35.0), Value(131.4)}; call(G.round11_3372, undefined, t189496, uint32_t(5)); });
Value W6_78266 = TX(10432);
(void)({ const Value t189497[] = {P14_78264, W6_78266, TX(10433), Value(93.0), Value(125.0), listed({listed({Value(32.0), Value(104.0), Value(24.0), Value(12.0)})})}; call(G.pane6_3375, undefined, t189497, uint32_t(6)); });
(void)({ const Value t189498 = P14_78264; ({ const Value t189499[] = {W6_78266, Value(1.0), TX(2336), Value(0.95)}; invoke(t189498, NM(156), SITE(119979), t189499, uint32_t(4)); }); });
(void)({ const Value t189500 = P14_78264; ({ const Value t189501[] = {W6_78266, Value(0.3), TX(2299), Value(0.4)}; invoke(t189500, NM(156), SITE(119980), t189501, uint32_t(4)); }); });
(void)({ const Value t189502 = P14_78264; ({ const Value t189503[] = {({ const Value t189504[] = {Value(0.0), Value(118.0), Value(19.0), Value(4.4), Value(1.2)}; call(G.box6_3371, undefined, t189504, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t189502, NM(154), SITE(119981), t189503, uint32_t(3)); }); });
(void)({ const Value t189505 = P14_78264; ({ const Value t189506[] = {TX(10434), Value(0.8), TX(2336), Value(0.9)}; invoke(t189505, NM(156), SITE(119982), t189506, uint32_t(4)); }); });
(void)({ const Value t189507 = P14_78264; ({ const Value t189508[] = {TX(10435), Value(0.8), TX(2336), Value(0.9)}; invoke(t189507, NM(156), SITE(119983), t189508, uint32_t(4)); }); });
Value N8_78267 = TX(10436);
(void)({ const Value t189509 = P14_78264; ({ const Value t189510[] = {N8_78267, Value(77.0), Value(94.0), listed({listed({Value(0.0), TX(1339), Value(0.75)}), listed({Value(0.4), TX(1339), Value(0.35)}), listed({Value(1.0), TX(1400), Value(0.25)})})}; invoke(t189509, NM(192), SITE(119984), t189510, uint32_t(4)); }); });
(void)({ const Value t189511 = P14_78264; ({ const Value t189512[] = {TX(10437), Value(0.5), TX(2299), Value(0.85)}; invoke(t189511, NM(1709), SITE(119985), t189512, uint32_t(4)); }); });
(void)({ const Value t189513 = P14_78264; ({ const Value t189514[] = {TX(10438), Value(0.6), TX(1400), Value(0.4)}; invoke(t189513, NM(156), SITE(119986), t189514, uint32_t(4)); }); });
(void)({ const Value t189515 = P14_78264; ({ const Value t189516[] = {TX(10439), Value(1.4), TX(1400), Value(0.22)}; invoke(t189515, NM(1709), SITE(119987), t189516, uint32_t(4)); }); });

(void)({ const Value t189517 = P14_78264; ({ const Value t189518[] = {f13273((-0.2)), TX(1407)}; invoke(t189517, NM(154), SITE(119988), t189518, uint32_t(2)); }); });
(void)({ const Value t189519 = P14_78264; ({ const Value t189520[] = {f13273((-0.3)), Value(0.4), TX(2299), Value(0.8)}; invoke(t189519, NM(156), SITE(119989), t189520, uint32_t(4)); }); });
(void)({ const Value t189521 = P14_78264; ({ const Value t189522[] = {f13273(1.3), TX(1430)}; invoke(t189521, NM(154), SITE(119990), t189522, uint32_t(2)); }); });
(void)({ const Value t189523 = P14_78264; ({ const Value t189524[] = {f13273(1.3), Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.55)})})}; invoke(t189523, NM(192), SITE(119991), t189524, uint32_t(4)); }); });
Value q2_78269 = ({ const Value t189525[] = {TX(10440)}; call(G.sym_3368, undefined, t189525, uint32_t(1)); });
(void)({ const Value t189526 = P14_78264; ({ const Value t189527[] = {q2_78269, TX(1408)}; invoke(t189526, NM(154), SITE(119992), t189527, uint32_t(2)); }); });
(void)({ const Value t189528 = P14_78264; ({ const Value t189529[] = {q2_78269, Value(0.5), TX(2318), Value(0.8)}; invoke(t189528, NM(156), SITE(119993), t189529, uint32_t(4)); }); });
{ double x_78273 = 1.6;
for (; (x_78273 < 56.0); (void)(x_78273 = (x_78273 + 2.4))) {
(void)({ const Value t189531 = P14_78264; ({ const Value t189532[] = {glue({TX(2295), Value(x_78273), TX(25), Value(((x_78273 > 47.0) ? (59.4 + ((x_78273 - 47.0) * 0.45)) : 58.9)), TX(2296), Value(x_78273), TX(25), Value((76.6 - (x_78273 * 0.035)))}), Value(0.28), TX(2318), Value(0.5)}; invoke(t189531, NM(1709), SITE(119994), t189532, uint32_t(4)); }); });
} }
{ double y_78274 = 60.4;
for (; (y_78274 < 75.0); (void)(y_78274 = (y_78274 + 2.1))) {
(void)({ const Value t189534 = P14_78264; ({ const Value t189535[] = {glue({TX(2295), Value((-(51.0 + ((y_78274 - 60.0) * 0.5)))), TX(25), Value(y_78274), TX(2296), Value((51.0 + ((y_78274 - 60.0) * 0.5))), TX(25), Value(y_78274)}), Value(0.28), TX(2318), Value(0.5)}; invoke(t189534, NM(156), SITE(119995), t189535, uint32_t(4)); }); });
} }
(void)({ const Value t189536 = P14_78264; ({ const Value t189537[] = {TX(10441), TX(2336)}; invoke(t189536, NM(169), SITE(119996), t189537, uint32_t(2)); }); });
Value C3_78270 = ({ const Value t189538[] = {Value(0.0), Value(65.6), Value(31.0), Value(12.4), Value(2.4)}; call(G.box6_3371, undefined, t189538, uint32_t(5)); });
(void)({ const Value t189539 = P14_78264; ({ const Value t189540[] = {C3_78270, listed({Value(66.0), Value(72.0), Value(76.0)})}; invoke(t189539, NM(154), SITE(119997), t189540, uint32_t(2)); }); });
(void)({ const Value t189541 = P14_78264; ({ const Value t189542[] = {C3_78270, Value(0.8), TX(1407), Value(0.95)}; invoke(t189541, NM(156), SITE(119998), t189542, uint32_t(4)); }); });
(void)({ const Value t189543 = P14_78264; ({ const Value t189544[] = {({ const Value t189545[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box6_3371, undefined, t189545, uint32_t(5)); }), TX(1408)}; invoke(t189543, NM(154), SITE(119999), t189544, uint32_t(2)); }); });
(void)({ const Value t189546 = P14_78264; ({ const Value t189547[] = {({ const Value t189548[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box6_3371, undefined, t189548, uint32_t(5)); }), Value(0.4), TX(2336), Value(0.8)}; invoke(t189546, NM(156), SITE(120000), t189547, uint32_t(4)); }); });
(void)({ const Value t189549 = P14_78264; ({ const Value t189550[] = {({ const Value t189551[] = {Value(47.0), Value(66.0), Value(7.3)}; call(G.ell_3370, undefined, t189551, uint32_t(3)); }), TX(1408)}; invoke(t189549, NM(169), SITE(120001), t189550, uint32_t(2)); }); });
(void)({ const Value t189552 = P14_78264; ({ const Value t189553[] = {({ const Value t189554[] = {Value(47.0), Value(66.0), Value(6.9)}; call(G.ell_3370, undefined, t189554, uint32_t(3)); }), TX(1407)}; invoke(t189552, NM(169), SITE(120002), t189553, uint32_t(2)); }); });
(void)({ const Value t189555 = P14_78264; ({ const Value t189556[] = {TX(8000), ({ const Value t189557[] = {Value(47.0), Value(66.0), Value(5.9)}; call(G.ell_3370, undefined, t189557, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(214.0)})}; invoke(t189555, NM(217), SITE(120003), t189556, uint32_t(3)); }); });
{ double x_78275 = 43.0;
for (; (x_78275 < 52.0); (void)(x_78275 = (x_78275 + 1.6))) {
(void)({ const Value t189559 = P14_78264; ({ const Value t189560[] = {glue({TX(2295), Value(x_78275), TX(25), Value((66.0 - std::sqrt((34.0 - Jpow((x_78275 - 47.0), 2.0))))), TX(2296), Value(x_78275), TX(25), Value((66.0 + std::sqrt((34.0 - Jpow((x_78275 - 47.0), 2.0)))))}), Value(0.25), TX(2318), Value(0.6)}; invoke(t189559, NM(1709), SITE(120004), t189560, uint32_t(4)); }); });
} }
(void)({ const Value t189561 = P14_78264; ({ const Value t189562[] = {({ const Value t189563[] = {Value(76.2), Value(65.6), Value(11.0), Value(11.6)}; call(G.ell_3370, undefined, t189563, uint32_t(4)); }), TX(1400), Value(0.6)}; invoke(t189561, NM(169), SITE(120005), t189562, uint32_t(3)); }); });
(void)({ const Value t189564 = P14_78264; ({ const Value t189565[] = {({ const Value t189566[] = {Value(76.2), Value(65.0), Value(10.2), Value(10.4)}; call(G.ell_3370, undefined, t189566, uint32_t(4)); }), TX(1408), Value(0.85)}; invoke(t189564, NM(169), SITE(120006), t189565, uint32_t(3)); }); });
(void)({ const Value t189567 = P14_78264; ({ const Value t189568[] = {({ const Value t189569[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_3370, undefined, t189569, uint32_t(3)); }), TX(1407)}; invoke(t189567, NM(169), SITE(120007), t189568, uint32_t(2)); }); });
(void)({ const Value t189570 = P14_78264; ({ const Value t189571[] = {({ const Value t189572[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_3370, undefined, t189572, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t189570, NM(1709), SITE(120008), t189571, uint32_t(4)); }); });
(void)({ const Value t189573 = P14_78264; ({ const Value t189574[] = {({ const Value t189575[] = {Value(76.2), Value(65.0), Value(8.5)}; call(G.ell_3370, undefined, t189575, uint32_t(3)); }), TX(2318)}; invoke(t189573, NM(169), SITE(120009), t189574, uint32_t(2)); }); });
(void)({ const Value t189576 = P14_78264; ({ const Value t189577[] = {TX(166), ({ const Value t189578[] = {Value(76.2), Value(65.0), Value(8.2)}; call(G.ell_3370, undefined, t189578, uint32_t(3)); }), listed({Value(206.0), Value(213.0), Value(214.0)})}; invoke(t189576, NM(217), SITE(120010), t189577, uint32_t(3)); }); });
{ double x_78276 = 70.6;
for (; (x_78276 < 83.0); (void)(x_78276 = (x_78276 + 2.0))) {
(void)({ const Value t189580 = P14_78264; ({ const Value t189581[] = {glue({TX(2295), Value(x_78276), TX(25), Value((65.0 - std::sqrt((66.0 - Jpow((x_78276 - 76.2), 2.0))))), TX(2296), Value(x_78276), TX(25), Value((65.0 + std::sqrt((66.0 - Jpow((x_78276 - 76.2), 2.0)))))}), Value(0.25), TX(2318), Value(0.55)}; invoke(t189580, NM(1709), SITE(120011), t189581, uint32_t(4)); }); });
} }
(void)({ const Value t189582 = P14_78264; ({ const Value t189583[] = {TX(10442), Value(0.5), TX(1400), Value(0.5)}; invoke(t189582, NM(1709), SITE(120012), t189583, uint32_t(4)); }); });
(void)({ const Value t189584 = P14_78264; ({ const Value t189585[] = {({ const Value t189586[] = {TX(10443)}; call(G.sym_3368, undefined, t189586, uint32_t(1)); }), Value(35.0), Value(50.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.6)})})}; invoke(t189584, NM(192), SITE(120013), t189585, uint32_t(4)); }); });
(void)({ const Value t189587 = P14_78264; ({ const Value t189588[] = {({ const Value t189589[] = {TX(10444)}; call(G.sym_3368, undefined, t189589, uint32_t(1)); }), TX(1408), Value(0.7)}; invoke(t189587, NM(154), SITE(120014), t189588, uint32_t(3)); }); });
(void)({ const Value t189590 = P14_78264; ({ const Value t189591[] = {({ const Value t189592[] = {Value(66.0), Value(42.4), Value(5.6), Value(3.0)}; call(G.ell_3370, undefined, t189592, uint32_t(4)); }), TX(1408)}; invoke(t189590, NM(169), SITE(120015), t189591, uint32_t(2)); }); });
(void)({ const Value t189593 = P14_78264; ({ const Value t189594[] = {TX(1711), ({ const Value t189595[] = {Value(66.0), Value(42.4), Value(4.6), Value(2.2)}; call(G.ell_3370, undefined, t189595, uint32_t(4)); }), listed({Value(186.0), Value(120.0), Value(52.0)})}; invoke(t189593, NM(217), SITE(120016), t189594, uint32_t(3)); }); });
(void)({ const Value t189596 = P14_78264; ({ const Value t189597[] = {TX(10445), TX(2304)}; invoke(t189596, NM(169), SITE(120017), t189597, uint32_t(2)); }); });
(void)({ const Value t189598 = P14_78264; ({ const Value t189599[] = {TX(10446), Value(0.5), TX(2318), Value(0.8)}; invoke(t189598, NM(1709), SITE(120018), t189599, uint32_t(4)); }); });
Value M6_78271 = ({ const Value t189600[] = {TX(10447)}; call(G.sym_3368, undefined, t189600, uint32_t(1)); });
(void)({ const Value t189601 = P14_78264; ({ const Value t189602[] = {M6_78271, TX(1407)}; invoke(t189601, NM(154), SITE(120019), t189602, uint32_t(2)); }); });
(void)({ const Value t189603 = P14_78264; ({ const Value t189604[] = {M6_78271, Value(44.0), Value(58.0), listed({listed({Value(0.0), TX(2299), Value(0.7)}), listed({Value(0.14), TX(2318), Value(0.5)}), listed({Value(0.3), TX(1551), Value(0.4)}), listed({Value(0.42), TX(2299), Value(0.35)}), listed({Value(0.52), TX(1551), Value(0.7)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t189603, NM(192), SITE(120020), t189604, uint32_t(4)); }); });
(void)({ const Value t189605 = P14_78264; ({ const Value t189606[] = {M6_78271, Value(0.4), TX(2299), Value(0.8)}; invoke(t189605, NM(156), SITE(120021), t189606, uint32_t(4)); }); });
(void)({ const Value t189607 = P14_78264; ({ const Value t189608[] = {TX(10448), Value(0.4), TX(1551), Value(0.8)}; invoke(t189607, NM(1709), SITE(120022), t189608, uint32_t(4)); }); });
return undefined;
}
// H5 116076
Value f13403(double k_79057) { 
return glue({TX(2295), Value(((-9.6) * k_79057)), TX(25), Value((65.4 + ((k_79057 - 1.0) * 4.0))), TX(2312), Value(((-3.0) * k_79057)), TX(25), Value((66.4 + ((k_79057 - 1.0) * 4.0))), TX(183), Value((3.0 * k_79057)), TX(25), Value((66.4 + ((k_79057 - 1.0) * 4.0))), TX(183), Value((9.6 * k_79057)), TX(25), Value((65.4 + ((k_79057 - 1.0) * 4.0))), TX(2312), Value((10.6 * k_79057)), TX(25), Value(64.6), TX(183), Value((9.8 * k_79057)), TX(11468), Value((8.4 * k_79057)), TX(11469), Value((6.0 * k_79057)), TX(11470), Value((3.0 * k_79057)), TX(25), Value((52.6 - ((k_79057 - 1.0) * 6.0))), TX(2344), Value((50.4 - ((k_79057 - 1.0) * 12.0))), TX(2312), Value(((-3.0) * k_79057)), TX(25), Value((52.6 - ((k_79057 - 1.0) * 6.0))), TX(183), Value(((-6.0) * k_79057)), TX(11470), Value(((-8.4) * k_79057)), TX(11469), Value(((-9.8) * k_79057)), TX(11468), Value(((-10.6) * k_79057)), TX(25), Value(64.6), TX(183), Value(((-9.6) * k_79057)), TX(25), Value((65.4 + ((k_79057 - 1.0) * 4.0))), TX(2297)});
}
// bonnet 116787
Value w13423(const Call& c) { (void)c;     Value P14_79246 = c[0]; 
Value N8_79247 = TX(11706);
(void)({ const Value t195838 = P14_79246; ({ const Value t195839[] = {N8_79247, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.55), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t195838, NM(192), SITE(122464), t195839, uint32_t(4)); }); });
(void)({ const Value t195840 = P14_79246; ({ const Value t195841[] = {TX(11707), Value(0.4), TX(2299), Value(0.6)}; invoke(t195840, NM(156), SITE(122465), t195841, uint32_t(4)); }); });
(void)({ const Value t195842 = P14_79246; ({ const Value t195843[] = {TX(11708), Value((-18.0)), Value((-10.4)), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t195842, NM(192), SITE(122466), t195843, uint32_t(4)); }); });
(void)({ const Value t195844 = P14_79246; ({ const Value t195845[] = {TX(11709), Value(0.5), TX(1400), Value(0.5)}; invoke(t195844, NM(156), SITE(122467), t195845, uint32_t(4)); }); });
(void)({ const Value t195846 = P14_79246; ({ const Value t195847[] = {TX(11710), TX(1408), Value(0.85)}; invoke(t195846, NM(154), SITE(122468), t195847, uint32_t(3)); }); });
(void)({ const Value t195848 = P14_79246; ({ const Value t195849[] = {TX(11711), Value(1.0), TX(1408), Value(0.95)}; invoke(t195848, NM(156), SITE(122469), t195849, uint32_t(4)); }); });
return undefined;
}
// draw 119518
Value w13548(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80064 = c[0]; Value L2_80065 = c[1]; Value X_80066 = c[2]; 
const Value t201005 = listOf(({ const Value t201004[] = {P14_80064, L2_80065, X_80066, made(SHAPE(1895), {Value(0.86), Value(0.66), Value(12.0), Value(22.0), Value(7.0)})}; call(G.gap2_3483, undefined, t201004, uint32_t(4)); })); Value x_80067 = element(t201005, 0.0); Value y_80068 = element(t201005, 1.0);
(void)({ const Value t201006[] = {P14_80064, ({ const Value t201007[] = {Value((num(x_80067) * 0.72)), Value(0.0), Value((num(x_80067) * 0.34)), Value((num(y_80068) - 5.0)), Value(6.0)}; call(G.between4_3493, undefined, t201007, uint32_t(5)); }), Value(0.0), y_80068, Value(0.12)}; call(G.raise_3486, undefined, t201006, uint32_t(5)); });
(void)({ const Value t201008[] = {P14_80064, ({ const Value t201009[] = {Value((num(x_80067) * 0.72)), Value(0.0), Value((num(x_80067) * 0.34)), Value((num(y_80068) - 5.0)), Value(6.0)}; call(G.two5_3491, undefined, t201009, uint32_t(5)); }), Value(0.44), Value(1.6)}; call(G.fold_3485, undefined, t201008, uint32_t(4)); });
return undefined;
}
// draw 119592
Value w13556(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80112 = c[0]; Value L2_80113 = c[1]; Value X_80114 = c[2]; 
const Value t201134 = listOf(({ const Value t201133[] = {P14_80112, L2_80113, X_80114, made(SHAPE(1895), {Value(0.84), Value(0.62), Value(9.0), Value(16.0), Value(6.0)})}; call(G.gap2_3483, undefined, t201133, uint32_t(4)); })); Value x_80115 = element(t201134, 0.0); Value y_80116 = element(t201134, 1.0);
(void)({ const Value t201135[] = {P14_80112, ({ const Value t201136[] = {Value((num(x_80115) * 0.92)), Value(0.0), Value((num(x_80115) * 0.52)), Value((num(y_80116) - 2.0)), Value(4.0)}; call(G.between4_3493, undefined, t201136, uint32_t(5)); }), Value(0.0), y_80116, Value(0.08)}; call(G.raise_3486, undefined, t201135, uint32_t(5)); });
(void)({ const Value t201137[] = {P14_80112, ({ const Value t201138[] = {Value((num(x_80115) * 0.92)), Value(0.0), Value((num(x_80115) * 0.52)), Value((num(y_80116) - 2.0)), Value(4.0)}; call(G.two5_3491, undefined, t201138, uint32_t(5)); }), Value(0.34), Value(1.6)}; call(G.fold_3485, undefined, t201137, uint32_t(4)); });
(void)({ const Value t201139[] = {P14_80112, Value((num(x_80115) * 1.18)), Value((num(x_80115) * 1.3)), Value(0.0), add(L2_80113, Value(20.0)), Value(3.0), Value(26.0), made(SHAPE(1892), {Value(3.0)})}; call(G.wing_3481, undefined, t201139, uint32_t(8)); });
for (Walk t201140(listed({Value((-1.0)), Value(1.0)})); t201140.next();) { Value s2_80117 = t201140.now();
{
Value V3_80118 = glue({TX(2295), ({ const Value t201141[] = {Value(((num(s2_80117) * num(x_80115)) * 0.34))}; call(G.N5_3479, undefined, t201141, uint32_t(1)); }), TX(25), ({ const Value t201142[] = {Value((num(L2_80113) * 0.13))}; call(G.N5_3479, undefined, t201142, uint32_t(1)); }), TX(2296), ({ const Value t201143[] = {Value(((num(s2_80117) * num(x_80115)) * 0.74))}; call(G.N5_3479, undefined, t201143, uint32_t(1)); }), TX(25), ({ const Value t201144[] = {Value((num(L2_80113) * 0.08))}; call(G.N5_3479, undefined, t201144, uint32_t(1)); }), TX(2296), ({ const Value t201145[] = {Value(((num(s2_80117) * num(x_80115)) * 0.8))}; call(G.N5_3479, undefined, t201145, uint32_t(1)); }), TX(25), ({ const Value t201146[] = {Value((num(L2_80113) * 0.13))}; call(G.N5_3479, undefined, t201146, uint32_t(1)); }), TX(2296), ({ const Value t201147[] = {Value(((num(s2_80117) * num(x_80115)) * 0.46))}; call(G.N5_3479, undefined, t201147, uint32_t(1)); }), TX(25), ({ const Value t201148[] = {Value((num(L2_80113) * 0.2))}; call(G.N5_3479, undefined, t201148, uint32_t(1)); }), TX(2297)});
(void)({ const Value t201149 = P14_80112; ({ const Value t201150[] = {V3_80118, TX(1408), Value(0.94)}; invoke(t201149, NM(154), SITE(124220), t201150, uint32_t(3)); }); });
{ double i_80119 = 1.0;
for (; (i_80119 < 7.0); (i_80119 = (i_80119 + 1.0))) {
{
double u_80120 = (num(x_80115) * (0.38 + ((0.36 * i_80119) / 7.0)));
(void)({ const Value t201152 = P14_80112; ({ const Value t201153[] = {glue({TX(2295), ({ const Value t201154[] = {Value((num(s2_80117) * u_80120))}; call(G.N5_3479, undefined, t201154, uint32_t(1)); }), TX(25), ({ const Value t201155[] = {Value((num(L2_80113) * 0.12))}; call(G.N5_3479, undefined, t201155, uint32_t(1)); }), TX(2296), ({ const Value t201156[] = {Value((num(s2_80117) * u_80120))}; call(G.N5_3479, undefined, t201156, uint32_t(1)); }), TX(25), ({ const Value t201157[] = {Value((num(L2_80113) * 0.17))}; call(G.N5_3479, undefined, t201157, uint32_t(1)); })}), Value(0.4), TX(1551), Value(0.15)}; invoke(t201152, NM(156), SITE(124221), t201153, uint32_t(4)); }); });
}
} }
(void)({ const Value t201158 = P14_80112; ({ const Value t201159[] = {V3_80118, Value(0.6), TX(2299), Value(0.7)}; invoke(t201158, NM(156), SITE(124222), t201159, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 119714
Value w13572(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80204 = c[0]; Value L2_80205 = c[1]; Value X_80206 = c[2]; 
(void)({ const Value t201393[] = {P14_80204, L2_80205, X_80206, made(SHAPE(1904), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.82), Value(0.56), Value(0.26), Value(14.0)})}; call(G.plain9_3494, undefined, t201393, uint32_t(4)); });
return undefined;
}
// clear 120214
Value w13628(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t201866 = true; set(self, NM(1313), Value(t201866), SITE(124754)); t201866; });
for (Walk t201867(listed({get(self, NM(173), SITE(124755)), get(self, NM(263), SITE(124756)), get(self, NM(583), SITE(124757)), get(self, NM(305), SITE(124758))})); t201867.next();) { Value m3_80371 = t201867.now();
(void)({ const Value t201868 = m3_80371; invoke(t201868, NM(149), SITE(124759), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 120426
Value w13651(const Call& c) { (void)c;   const Value size2_80429 = c.fn->held_()[0];  Value t_80431 = c[0]; 
return Value(equal(get(t_80431, NM(32), SITE(124973)), size2_80429));
}
// function 120713
Value w13687(const Call& c) { (void)c;     Value i_80658 = c[0]; 
return Value(equal(({ Value t202546; t202546 = ({ const Value t202548 = ({ const Value t202547 = i_80658; if (t202547.none()) goto L202545; get(t202547, NM(191), SITE(125341)); }); if (t202548.none()) goto L202545; get(t202548, NM(9), SITE(125342)); }); L202545: t202546; }), TX(7730)));
}
// function 120864
Value w13703(const Call& c) { (void)c;   const Value m3_80770 = c.fn->held_()[0];  Value k_80774 = c[0]; 
return ({ Value t202816 = ({ Value t202815 = ({ Value t202814 = element(m3_80770, k_80774); add(t202814, element(m3_80770, add(Value(4.0), k_80774))); }); add(t202815, element(m3_80770, add(Value(8.0), k_80774))); }); add(t202816, element(m3_80770, add(Value(12.0), k_80774))); });
}
// H5 121690
Value f13747(Value X_81154, Value w_81147) { 
return ({ const Value t204008 = w_81147; ({ const Value t204009[] = {X_81154}; invoke(t204008, NM(338), SITE(126567), t204009, uint32_t(1)); }); });
}
Value w13747(const Call& c) { (void)c; const Value w_81147 = c.fn->held_()[0]; return Value(f13747(c[0], w_81147)); }
// snowy 122023
Value w13790(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_81408 = c[0]; Value L2_81409 = c[1]; Value here3_81410 = c[2]; 
Value W6_81411 = (equal(get(get(get(self, NM(32), SITE(127022)), NM(62), SITE(127023)), NM(1), SITE(127024)), TX(40)) ? Value(0.0) : ({ const Value t204499 = get(K_81408, NM(300), SITE(127021)); truthy(t204499) ? t204499 : Value(0.0); }));
if (less(W6_81411, Value(0.01), 0)) {
return listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
Value S37_81412 = ({ const Value t204500 = listed({Value(204.0), Value(214.0), Value(223.0)}); ({ const Value t204501[] = {Value(function(w13791, "", 2, {here3_81410}, 2))}; invoke(t204500, NM(41), SITE(127025), t204501, uint32_t(1)); }); }); Value a2_81413 = ({ const Value t204502 = K_81408; ({ const Value t204503[] = {get(L2_81409, NM(62), SITE(127026)), S37_81412, Value(({ double t204505 = (0.22 + (0.16 * num(({ const Value t204504 = get(L2_81409, NM(291), SITE(127027)); truthy(t204504) ? t204504 : Value(0.0); })))); (t204505 + (0.62 * num(get(L2_81409, NM(223), SITE(127028))))); }))}; invoke(t204502, NM(189), SITE(127029), t204503, uint32_t(3)); }); }); Value b_81414 = ({ const Value t204506 = K_81408; ({ const Value t204507[] = {get(L2_81409, NM(38), SITE(127030)), get(L2_81409, NM(238), SITE(127031)), Value(0.6)}; invoke(t204506, NM(189), SITE(127032), t204507, uint32_t(3)); }); });
return ({ Arr* t204508 = array(2); spread(t204508, ({ const Value t204511 = ({ const Value t204509 = K_81408; ({ const Value t204510[] = {a2_81413, b_81414, Value((0.34 * (1.0 - num(get(L2_81409, NM(223), SITE(127033))))))}; invoke(t204509, NM(189), SITE(127034), t204510, uint32_t(3)); }); }); ({ const Value t204512[] = {Value(function(w13792, "", 1, {}, 2))}; invoke(t204511, NM(41), SITE(127035), t204512, uint32_t(1)); }); })); t204508->push(Value(Jmin(1.0, num(W6_81411)))); Value{t204508}; });
}
// function 122340
Value w13818(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value gl_81507 = c.fn->held_()[0]; const Value sc_81540 = c.fn->held_()[1]; const Value s2_81506 = c.fn->held_()[2]; const Value eye3_81528 = c.fn->held_()[3]; const Value lit6_81541 = c.fn->held_()[4];  Value w2_81613 = c[0]; 
(void)({ const Value t205322 = gl_81507; ({ const Value t205323[] = {TX(12613), listed({Value(0.0), Value(0.0), Value(1000000.0), w2_81613})}; invoke(t205322, NM(150), SITE(127756), t205323, uint32_t(2)); }); });
for (Walk t205324(({ const Value t205329 = ({ const Value t205327 = ({ Arr* t205325 = array(1); spread(t205325, ({ const Value t205326 = get(sc_81540, NM(305), SITE(127757)); invoke(t205326, NM(1114), SITE(127758), nullptr, uint32_t(0)); })); Value{t205325}; }); ({ const Value t205328[] = {Value(function(w13819, "", 1, {s2_81506}, 2))}; invoke(t205327, NM(4), SITE(127759), t205328, uint32_t(1)); }); }); ({ const Value t205330[] = {Value(function(w13820, "", 2, {}, 2))}; invoke(t205329, NM(21), SITE(127760), t205330, uint32_t(1)); }); })); t205324.next();) { Value q2_81617 = t205324.now();
{
(void)({ const Value t205331 = gl_81507; ({ const Value t205332[] = {get(q2_81617, NM(93), SITE(127761))}; invoke(t205331, NM(887), SITE(127762), t205332, uint32_t(1)); }); });
(void)f13815(q2_81617, gl_81507, lit6_81541);
Value e_81618 = ({ const Value t205333 = self; ({ const Value t205334[] = {q2_81617, eye3_81528}; invoke(t205333, NM(3102), SITE(127763), t205334, uint32_t(2)); }); }); double d_81619 = ({ const double t205336 = ({ Value t205335 = element(e_81618, 0.0); Jhypot(num(t205335), num(element(e_81618, 2.0))); }); truthy(t205336) ? t205336 : 1.0; });
(void)({ const Value t205337 = gl_81507; ({ const Value t205338[] = {TX(2292), e_81618}; invoke(t205337, NM(150), SITE(127764), t205338, uint32_t(2)); }); });
(void)({ const Value t205339 = gl_81507; ({ const Value t205340[] = {TX(490), (truthy(get(q2_81617, NM(946), SITE(127768))) ? listed({Value(0.0), Value(0.0)}) : (truthy(get(q2_81617, NM(605), SITE(127767))) ? listed({Value(std::sin(num(get(q2_81617, NM(100), SITE(127765))))), Value((-std::cos(num(get(q2_81617, NM(100), SITE(127766))))))}) : listed({Value(((-num(element(e_81618, 2.0))) / d_81619)), Value((num(element(e_81618, 0.0)) / d_81619))})))}; invoke(t205339, NM(150), SITE(127769), t205340, uint32_t(2)); }); });
(void)({ const Value t205341 = gl_81507; ({ const Value t205342[] = {get(q2_81617, NM(191), SITE(127770))}; invoke(t205341, NM(271), SITE(127771), t205342, uint32_t(1)); }); });
}
}
return undefined;
}
// v 122764
Value w13868(const Call& c) { (void)c;     Value t_81860 = c[0]; 
return ({ const Value t205922 = get(t_81860, NM(1803), SITE(128330)); truthy(t205922) ? t205922 : Value(0.0); });
}
// H5 122987
Value f13896(double i_82000) { Globals& G = *now_; 
return ((i_82000 < 12.0) ? ({ const Value t206120[] = {Value(1.1), Value(3.2), Value((i_82000 / 12.0))}; call(G.mix8_3598, undefined, t206120, uint32_t(3)); }) : Value(3.2));
}
// door 124825
Value w14077(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82846 = c[0]; 
(void)({ const Value t208571 = D9_82846; ({ const Value t208572[] = {({ const Value t208573 = D9_82846; ({ const Value t208574[] = {Value(0.0), Value(60.0)}; invoke(t208573, NM(1175), SITE(130137), t208574, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.55), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.08)})})}; invoke(t208571, NM(192), SITE(130138), t208572, uint32_t(2)); }); });
(void)({ const Value t208575 = D9_82846; ({ const Value t208576[] = {TX(12742), Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t208575, NM(156), SITE(130139), t208576, uint32_t(4)); }); });
Value I2_82847 = TX(12893);
(void)({ const Value t208577 = D9_82846; ({ const Value t208578[] = {I2_82847, listed({Value(120.0), Value(22.0), Value(19.0)})}; invoke(t208577, NM(154), SITE(130140), t208578, uint32_t(2)); }); });
(void)({ const Value t208579 = D9_82846; ({ const Value t208580[] = {I2_82847, listed({listed({Value(0.0), TX(1408), Value(0.62)}), listed({Value(0.7), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t208579, NM(192), SITE(130141), t208580, uint32_t(2)); }); });
(void)({ const Value t208581 = D9_82846; ({ const Value t208582[] = {I2_82847, Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t208581, NM(306), SITE(130142), t208582, uint32_t(4)); }); });
(void)({ const Value t208583 = D9_82846; ({ const Value t208584[] = {({ const Value t208585 = D9_82846; ({ const Value t208586[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t208585, NM(204), SITE(130143), t208586, uint32_t(5)); }); }), TX(1408)}; invoke(t208583, NM(154), SITE(130144), t208584, uint32_t(2)); }); });
(void)({ const Value t208587 = D9_82846; ({ const Value t208588[] = {({ const Value t208589 = D9_82846; ({ const Value t208590[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t208589, NM(204), SITE(130145), t208590, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t208587, NM(306), SITE(130146), t208588, uint32_t(4)); }); });
(void)({ const Value t208591 = D9_82846; ({ const Value t208592[] = {({ const Value t208593 = D9_82846; ({ const Value t208594[] = {Value(10.0), Value(9.8), Value(17.6), Value(12.2), Value(0.8)}; invoke(t208593, NM(204), SITE(130147), t208594, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(1.0)}; invoke(t208591, NM(154), SITE(130148), t208592, uint32_t(4)); }); });
for (Walk t208595(listed({Value(22.0), Value(24.4)})); t208595.next();) { Value h4_82848 = t208595.now();
(void)({ const Value t208596 = D9_82846; ({ const Value t208597[] = {listed({listed({Value(22.0), h4_82848}), listed({Value(60.0), h4_82848})}), Value(0.45), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.8)}; invoke(t208596, NM(156), SITE(130149), t208597, uint32_t(4)); }); });
}
(void)({ const Value t208598[] = {D9_82846, Value(13.0), Value(26.0), Value(0.8), Value((-7.4)), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.crank3_3656, undefined, t208598, uint32_t(6)); });
return undefined;
}
// function 125521
Value w14125(const Call& c) { Globals& G = *now_; (void)c;     Value n3_82981 = c[0]; 
return Value(Jround(num(({ const Value t209355[] = {n3_82981, Value(0.0), Value(255.0)}; call(G.clamp12_3666, undefined, t209355, uint32_t(3)); }))));
}
// arc 126229
Value w14257(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83248 = c[0]; Value b_83249 = c[1]; Value r_83250 = c[2]; Value u_83251 = c[3]; Value v_83252 = c[4]; Value s2_83253 = c[5]; Value w_83254 = c[6]; 
Value x_83255 = get(self, NM(0), SITE(131060));
(void)({ const Value t209941 = x_83255; invoke(t209941, NM(132), SITE(131061), nullptr, uint32_t(0)); });
(void)({ const Value t209942 = x_83255; ({ const Value t209943[] = {a2_83248, b_83249, r_83250, u_83251, v_83252}; invoke(t209942, NM(146), SITE(131062), t209943, uint32_t(5)); }); });
(void)({ const Value t209944 = self; ({ const Value t209945[] = {s2_83253, w_83254}; invoke(t209944, NM(196), SITE(131063), t209945, uint32_t(2)); }); });
return undefined;
}
// fade 126293
Value w14266(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83303 = c[0]; Value f3_83304 = c[1]; 
if (less(a2_83303, Value(0.005), 0)) {
return undefined;
}
Value x_83305 = get(self, NM(0), SITE(131108)); Value was_83306 = get(x_83305, NM(151), SITE(131109));
(void)({ const double t210006 = (num(was_83306) * Jmin(1.0, num(a2_83303))); set(x_83305, NM(151), Value(t210006), SITE(131110)); t210006; });
(void)({ const Value t210007[] = {self}; call(f3_83304, undefined, t210007, uint32_t(1)); });
(void)({ const Value t210008 = was_83306; set(x_83305, NM(151), t210008, SITE(131111)); t210008; });
return undefined;
}
// box8 126788
Value w14315(const Call& c) { Globals& G = *now_; (void)c;     Value p_83479 = c[0]; Value t_83480 = c[1]; Value t210636 = c[2]; if (t210636.undef()) t210636 = Value(object()); Value s2_83481 = t210636; 
(void)({ const Value t210637 = p_83479; ({ const Value t210638[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.27), ({ const Value t210639 = p_83479; ({ const Value t210640[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.27), listed({Value(0.0), TX(13106)}), listed({Value(1.0), G.CARD_3713})}; invoke(t210639, NM(192), SITE(131446), t210640, uint32_t(6)); }); })}; invoke(t210637, NM(97), SITE(131447), t210638, uint32_t(5)); }); });
(void)({ const Value t210641 = p_83479; ({ const Value t210642[] = {listed({listed({Value(0.0), Value(0.27)}), listed({Value((-0.05)), Value(0.31)})}), G.CARD_3713, Value(0.018)}; invoke(t210641, NM(156), SITE(131448), t210642, uint32_t(3)); }); });
(void)({ const Value t210643 = p_83479; ({ const Value t210644[] = {listed({listed({Value(0.42), Value(0.27)}), listed({Value(0.47), Value(0.31)})}), G.CARD_3713, Value(0.018)}; invoke(t210643, NM(156), SITE(131449), t210644, uint32_t(3)); }); });
(void)({ const Value t210645 = p_83479; ({ const Value t210646[] = {Value(0.17), Value(0.2), Value(0.08), Value(0.07), TX(13107), Value(0.0)}; invoke(t210645, NM(97), SITE(131450), t210646, uint32_t(6)); }); });
Value l_83482 = ({ const Value t210647 = t_83480; ({ const Value t210648[] = {TX(470)}; invoke(t210647, NM(45), SITE(131451), t210648, uint32_t(1)); }); });
(void)({ const Value t210649 = l_83482; ({ const Value t210650[] = {Value(function(w14316, "", 2, {p_83479, l_83482}, 2))}; invoke(t210649, NM(12), SITE(131452), t210650, uint32_t(1)); }); });
return undefined;
}
// lamp6 126931
Value w14342(const Call& c) { Globals& G = *now_; (void)c;     Value p_83559 = c[0]; 
(void)({ const Value t210878 = p_83559; ({ const Value t210879[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(3782)}; invoke(t210878, NM(97), SITE(131584), t210879, uint32_t(5)); }); });
(void)({ const Value t210880 = p_83559; ({ const Value t210881[] = {TX(13161), TX(13162), TX(2404), Value(0.01)}; invoke(t210880, NM(755), SITE(131585), t210881, uint32_t(4)); }); });
(void)({ const Value t210882 = p_83559; ({ const Value t210883[] = {Value(0.0), Value(0.12), Value(0.02), Value(0.0), Value(G.TAU58_3700), G.STEEL6_3709, Value(0.008)}; invoke(t210882, NM(146), SITE(131586), t210883, uint32_t(7)); }); });
return undefined;
}
// chip 127476
Value w14403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_83768 = c[0]; Value from3_83769 = c[1]; const Value t211314 = c[2]; needObject(t211314); Value px3_83770 = get(t211314, NM(1723), SITE(131864)); Value py2_83771 = get(t211314, NM(3163), SITE(131865)); Value k_83772 = get(t211314, NM(107), SITE(131866)); Value span6_83773 = get(t211314, NM(142), SITE(131867)); Value D9_83774 = get(t211314, NM(827), SITE(131868)); Value X02_83775 = get(t211314, NM(88), SITE(131869)); Value Y02_83776 = get(t211314, NM(3164), SITE(131870)); Value W6_83777 = get(t211314, NM(736), SITE(131871)); Value H5_83778 = get(t211314, NM(176), SITE(131872)); Value calm2_83779 = get(t211314, NM(726), SITE(131873)); Value ex_83780 = get(t211314, NM(1648), SITE(131874)); Value ey_83781 = get(t211314, NM(3165), SITE(131875)); 
Value F6_83782 = get(x_83768, NM(247), SITE(131876));
Value t_83783 = null;
for (Walk t211315(get(self, NM(156), SITE(131877))); t211315.next();) { Value q2_83784 = t211315.now();
{
double u_83785 = ({ Value t211316 = get(q2_83784, NM(1143), SITE(131878)); (num(t211316) / num(get(q2_83784, NM(839), SITE(131879)))); }); double a2_83786 = (({ double t211317 = (std::sin((M_PI * Jmin(1.0, (((u_83785 * 1.6) > 1.0) ? (0.5 + ((u_83785 - 0.625) / 0.75)) : (u_83785 * 0.8))))) * num(get(q2_83784, NM(1366), SITE(131880)))); (t211317 * num(get(self, NM(1735), SITE(131881)))); }) * num(calm2_83779)); double up6_83787 = ({ Value t211318 = get(q2_83784, NM(1143), SITE(131882)); (num(t211318) * num(get(q2_83784, NM(354), SITE(131883)))); }); double tall_83788 = (Jmin(num(get(q2_83784, NM(969), SITE(131884))), (0.12 + (up6_83787 * 1.25))) * num(k_83772));
if (((a2_83786 < 0.03) || (tall_83788 < 5.0))) {
continue;
}
double lean5_83789 = ((-(0.05 + (0.09 * num(get(self, NM(237), SITE(131885)))))) * num(k_83772)); Value base9_83790 = add(px3_83770, Value(((num(get(q2_83784, NM(6), SITE(131886))) * num(span6_83773)) * num(k_83772))));
(void)({ lean5_83789; undefined; });
double w_83791 = std::ceil((((num(get(q2_83784, NM(263), SITE(131887))) * 3.4) * num(k_83772)) * num(D9_83774))); double h4_83792 = std::ceil((tall_83788 * num(D9_83774))); double x02_83793 = Jround((num(add(Value((num(base9_83790) * num(D9_83774))), ex_83780)) - (w_83791 / 2.0))); double y02_83794 = Jround((num(add(Value((num(py2_83771) * num(D9_83774))), ey_83781)) - h4_83792)); double sl_83795 = Jmax(2.0, (2.0 * num(D9_83774))); double n3_83796 = (std::ceil((h4_83792 / sl_83795)) + 1.0); Value R3_83797 = ({ const Value t211320 = self; Value t211319 = get(t211320, NM(573), SITE(131888)); if (!truthy(t211319)) { t211319 = Value(array()); set(t211320, NM(573), t211319, SITE(131889)); } t211319; });
(void)({ Value t211321 = t_83783; if (!truthy(t211321)) { t211321 = (truthy(from3_83769) ? ({ const Value t211322 = F6_83782; ({ const Value t211323[] = {from3_83769}; invoke(t211322, NM(3166), SITE(131890), t211323, uint32_t(1)); }); }) : ({ const Value t211324 = F6_83782; ({ const Value t211325[] = {x_83768, X02_83775, Y02_83776, W6_83777, H5_83778}; invoke(t211324, NM(3167), SITE(131891), t211325, uint32_t(5)); }); })); t_83783 = t211321; } t211321; });
(void)({ const double t211326 = (n3_83796 * 3.0); set(R3_83797, NM(7), Value(t211326), SITE(131892)); t211326; });
{ double i_83798 = 0.0;
for (; (i_83798 < n3_83796); (i_83798 = (i_83798 + 1.0))) {
{
double j_83799 = Jmin(h4_83792, (i_83798 * sl_83795)); double m3_83800 = (((h4_83792 - j_83799) / num(D9_83774)) / num(k_83772)); double f3_83801 = (1.0 - (j_83799 / h4_83792)); double amp_83802 = ((((num(D9_83774) * num(k_83772)) * 0.034) * a2_83786) * (1.0 - (0.45 * f3_83801)));
(void)({ const double t211328 = j_83799; put(R3_83797, Value((i_83798 * 3.0)), Value(t211328)); t211328; });
(void)({ double t211333 = ((i_83798 * 3.0) + 1.0); ({ const double t211332 = (amp_83802 * num(({ Value t211331 = ({ const Value t211329[] = {Value(((m3_83800 * 6.0) - (up6_83787 * 6.0))), get(q2_83784, NM(81), SITE(131893))}; call(G.noise2_3798, undefined, t211329, uint32_t(2)); }); add(t211331, Value((0.3 * num(({ const Value t211330[] = {Value(((m3_83800 * 13.0) - (up6_83787 * 12.0))), add(get(q2_83784, NM(81), SITE(131894)), Value(3.0))}; call(G.noise2_3798, undefined, t211330, uint32_t(2)); }))))); }))); put(R3_83797, Value(t211333), Value(t211332)); t211332; }); });
(void)({ double t211336 = ((i_83798 * 3.0) + 2.0); ({ const double t211335 = ((amp_83802 * 0.4) * num(({ const Value t211334[] = {Value(((m3_83800 * 7.0) - (up6_83787 * 8.0))), add(get(q2_83784, NM(81), SITE(131895)), Value(5.0))}; call(G.noise2_3798, undefined, t211334, uint32_t(2)); }))); put(R3_83797, Value(t211336), Value(t211335)); t211335; }); });
}
} }
(void)({ const Value t211337 = F6_83782; ({ const Value t211338[] = {x_83768, t_83783, (truthy(from3_83769) ? Value(0.0) : X02_83775), (truthy(from3_83769) ? Value(0.0) : Y02_83776), Value(x02_83793), Value(y02_83794), Value(w_83791), R3_83797, Value((((0.02 * num(k_83772)) * num(D9_83774)) * a2_83786)), G.SOFT5_3799}; invoke(t211337, NM(411), SITE(131896), t211338, uint32_t(10)); }); });
}
}
return undefined;
}
// wave 127685
Value w14422(const Call& c) { Globals& G = *now_; (void)c;     Value o_83859 = c[0]; Value u_83860 = c[1]; 
(void)({ const Value t211409[] = {o_83859, Value(G.STAND2_3829), Value((-2.0)), Value((-8.0)), TX(1968), TX(940)}; call(G.pose2_3845, undefined, t211409, uint32_t(6)); });
(void)({ const Value t211410 = o_83859; const Value t211411 = Value(11.0); const Value t211412 = element(t211410, t211411); const Value t211413 = add(t211412, Value((0.13 * std::sin(((num(u_83860) * G.TAU60_3804) * 1.5))))); put(t211410, t211411, t211413); t211413; });
(void)({ const Value t211414 = o_83859; const Value t211415 = Value(12.0); const Value t211416 = element(t211414, t211415); const double t211417 = (num(t211416) - (0.03 * std::fabs(std::sin(((num(u_83860) * G.TAU60_3804) * 1.5))))); put(t211414, t211415, Value(t211417)); t211417; });
(void)({ const double t211418 = 1.0; put(o_83859, Value(13.0), Value(t211418)); t211418; });
return undefined;
}
// function 127855
Value w14449(const Call& c) { (void)c;   const Value h4_83934 = c.fn->held_()[0];  Value n3_83935 = c[0]; 
return ({ const Value t211619[] = {({ const Value t211620 = h4_83934; ({ const Value t211621[] = {n3_83935, add(n3_83935, Value(2.0))}; invoke(t211620, NM(187), SITE(131925), t211621, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(131924)), undefined, t211619, uint32_t(2)); });
}
// clear 130152
Value w14591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t214779 = global(NM(2), SITE(134641)); ({ const Value t214780[] = {get(self, NM(571), SITE(134642)), G.REST2_3896}; invoke(t214779, NM(400), SITE(134643), t214780, uint32_t(2)); }); });
(void)({ const double t214781 = (-1.0); set(self, NM(93), Value(t214781), SITE(134644)); t214781; });
(void)({ const Value t214782 = TX(26); set(self, NM(9), t214782, SITE(134645)); t214782; });
(void)({ const bool t214783 = false; set(self, NM(454), Value(t214783), SITE(134646)); t214783; });
(void)({ const double t214784 = 0.0; set(get(self, NM(3247), SITE(134647)), NM(7), Value(t214784), SITE(134648)); t214784; });
(void)({ const double t214786 = ({ const double t214785 = 0.0; set(self, NM(1091), Value(t214785), SITE(134649)); t214785; }); set(self, NM(1211), Value(t214786), SITE(134650)); t214786; });
(void)({ const Value t214789 = ({ const Value t214788 = ({ const Value t214787 = null; set(self, NM(1051), t214787, SITE(134651)); t214787; }); set(self, NM(191), t214788, SITE(134652)); t214788; }); set(self, NM(1115), t214789, SITE(134653)); t214789; });
(void)({ const Value t214790 = null; set(self, NM(1288), t214790, SITE(134654)); t214790; });
(void)({ const bool t214793 = ({ const bool t214792 = ({ const bool t214791 = false; set(self, NM(730), Value(t214791), SITE(134655)); t214791; }); set(self, NM(3248), Value(t214792), SITE(134656)); t214792; }); set(self, NM(3249), Value(t214793), SITE(134657)); t214793; });
(void)({ const Value t214794 = ({ 0.0; undefined; }); set(self, NM(161), t214794, SITE(134658)); t214794; });
(void)({ const Value t214795 = null; set(self, NM(1276), t214795, SITE(134659)); t214795; });
return undefined;
}
// swipe 131759
Value w14740(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Box* id_85711 = box(null); Box* x02_85712 = box(Value(0.0)); Box* y02_85713 = box(Value(0.0)); Box* dx_85714 = box(Value(0.0)); Box* vx_85715 = box(Value(0.0)); Box* last3_85716 = box(Value(0.0)); Box* on13_85717 = box(Value(false)); Box* W6_85718 = box(Value(1.0)); Box* way2_85719 = box(Value(0.0)); Box* land_85720 = box(null);
Value at11_85721 = Value(function(w14741, "at11", 0, {self}, 2)); Value side7_85722 = Value(object());
Value beside4_85723 = Value(function(w14742, "beside4", 1, {self}, 2));
Value show3_85724 = Value(function(w14743, "show3", 1, {side7_85722, at11_85721, beside4_85723, self}, 2));

Value settle3_85727 = Value(function(w14746, "settle3", 0, {Value(reinterpret_cast<uint64_t>(land_85720), 0)}, 2));
Value end_85728 = Value(function(w14747, "end", 1, {Value(reinterpret_cast<uint64_t>(id_85711), 0), Value(reinterpret_cast<uint64_t>(on13_85717), 0), Value(reinterpret_cast<uint64_t>(way2_85719), 0), Value(reinterpret_cast<uint64_t>(dx_85714), 0), Value(reinterpret_cast<uint64_t>(W6_85718), 0), Value(reinterpret_cast<uint64_t>(vx_85715), 0), beside4_85723, settle3_85727, Value(reinterpret_cast<uint64_t>(land_85720), 0), at11_85721, side7_85722, self}, 2));
(void)({ const Value t217049 = get(self, NM(204), SITE(136924)); ({ const Value t217050[] = {TX(4418), Value(function(w14749, "", 1, {Value(reinterpret_cast<uint64_t>(id_85711), 0), settle3_85727, Value(reinterpret_cast<uint64_t>(x02_85712), 0), Value(reinterpret_cast<uint64_t>(y02_85713), 0), Value(reinterpret_cast<uint64_t>(way2_85719), 0), Value(reinterpret_cast<uint64_t>(vx_85715), 0), Value(reinterpret_cast<uint64_t>(dx_85714), 0), Value(reinterpret_cast<uint64_t>(on13_85717), 0), Value(reinterpret_cast<uint64_t>(last3_85716), 0), at11_85721, Value(reinterpret_cast<uint64_t>(W6_85718), 0), Value(reinterpret_cast<uint64_t>(land_85720), 0)}, 2))}; invoke(t217049, NM(2215), SITE(136925), t217050, uint32_t(2)); }); });
(void)({ const Value t217051[] = {TX(4419), Value(function(w14750, "", 1, {Value(reinterpret_cast<uint64_t>(id_85711), 0), Value(reinterpret_cast<uint64_t>(x02_85712), 0), Value(reinterpret_cast<uint64_t>(on13_85717), 0), Value(reinterpret_cast<uint64_t>(y02_85713), 0), at11_85721, Value(reinterpret_cast<uint64_t>(last3_85716), 0), Value(reinterpret_cast<uint64_t>(dx_85714), 0), Value(reinterpret_cast<uint64_t>(vx_85715), 0), Value(reinterpret_cast<uint64_t>(W6_85718), 0), Value(reinterpret_cast<uint64_t>(way2_85719), 0), show3_85724}, 2))}; call(global(NM(2215), SITE(136926)), undefined, t217051, uint32_t(2)); });
(void)({ const Value t217052[] = {TX(4420), Value(function(w14751, "", 1, {Value(reinterpret_cast<uint64_t>(id_85711), 0), Value(reinterpret_cast<uint64_t>(last3_85716), 0), Value(reinterpret_cast<uint64_t>(vx_85715), 0), end_85728}, 2))}; call(global(NM(2215), SITE(136927)), undefined, t217052, uint32_t(2)); });
(void)({ const Value t217053[] = {TX(4421), Value(function(w14752, "", 1, {Value(reinterpret_cast<uint64_t>(id_85711), 0), end_85728}, 2))}; call(global(NM(2215), SITE(136928)), undefined, t217053, uint32_t(2)); });
return undefined;
}
// function 132993
Value w14875(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t218707 = false; set(self, NM(3382), Value(t218707), SITE(138558)); t218707; });
return undefined;
}
// function 133305
Value w14961(const Call& c) { (void)c;     Value e_86268 = c[0]; 
return Value((({ Value t219528 = ({ const Value t219524 = e_86268; ({ const Value t219525[] = {TX(1904), TX(97), TX(13503)}; invoke(t219524, NM(6), SITE(139144), t219525, uint32_t(3)); }); }); (num(t219528) * num(({ const Value t219526 = e_86268; ({ const Value t219527[] = {Value(0.0), Value(5.0)}; invoke(t219526, NM(350), SITE(139145), t219527, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133386
Value w15036(const Call& c) { Globals& G = *now_; (void)c;     Value e_86343 = c[0]; 
return Value(({ double t220029 = ({ Value t220025 = get(e_86343, NM(1582), SITE(139374)); (num(t220025) * (1.0 - num(({ const Value t220024[] = {get(e_86343, NM(70), SITE(139375)), Value((-7.0)), Value((-3.0))}; call(G.up3_3973, undefined, t220024, uint32_t(3)); })))); }); (t220029 * num(({ Value t220028 = ({ Value t220027 = ({ double t220026 = (0.4 * num(get(e_86343, NM(223), SITE(139376)))); add(Value(t220026), get(e_86343, NM(3415), SITE(139377))); }); add(t220027, get(e_86343, NM(292), SITE(139378))); }); add(t220028, get(e_86343, NM(3414), SITE(139379))); }))); }));
}
// function 133451
Value w15100(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_86408 = c.fn->held_()[0]; const Value b_86409 = c.fn->held_()[1];  Value e_86410 = c[0]; 
return ({ const Value t220471[] = {e_86410, a2_86408, b_86409, Value(0.3)}; call(G.hours_3976, undefined, t220471, uint32_t(4)); });
}
// function 133473
Value w15111(const Call& c) { (void)c;     Value e_86421 = c[0]; 
return Value(1.0);
}
// sun_ 133765
Value w15279(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_86604 = c.fn->held_()[0];  Value a3_86614 = c[0]; Value b_86615 = c[1]; 
return ({ const Value t221706[] = {sun_86604, a3_86614, b_86615}; call(G.up4_3995, undefined, t221706, uint32_t(3)); });
}
// function 134656
Value w15386(const Call& c) { (void)c;     Value p_87043 = c[0]; 
return Value((!equal(get(p_87043, NM(1960), SITE(141794)), TX(190)) || equal(get(p_87043, NM(107), SITE(141795)), TX(13601))));
}
// function 134768
Value w15395(const Call& c) { (void)c;   const Value H5_87068 = c.fn->held_()[0];  Value k2_87081 = c[0]; 
return element(element(H5_87068, k2_87081), 0.0);
}
// dim6 134872
Value f15412(Value v2_87129) { 
return ({ Value t223593; t223593 = ({ const Value t223594 = get(v2_87129, NM(141), SITE(142097)); if (t223594.none()) goto L223592; ({ const Value t223595[] = {TX(1379)}; invoke(t223594, NM(1028), SITE(142098), t223595, uint32_t(1)); }); }); L223592: t223593; });
}
// n3 135317
Value f15452(double k_87314, double p_87315, Value t_87305) { Globals& G = *now_; 
return ({ const Value t224277[] = {Value(83.0), Value(k_87314), Value((num(t_87305) / p_87315))}; call(G.noise_30, undefined, t224277, uint32_t(3)); });
}
// db3 135464
Value w15465(const Call& c) { (void)c;     Value v_87399 = c[0]; 
return Value(Jpow(10.0, (num(v_87399) / 20.0)));
}
// load 135532
static Sleeper g15473(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(get(self, NM(1854), SITE(143025)))) {
co_return undefined;
}
(void)({ const bool t224541 = true; set(self, NM(1854), Value(t224541), SITE(143026)); t224541; });
{ bool t224544 = false; Value t224543; try {
const Value t224548 = (co_await Wait{({ const Value t224547 = (co_await Wait{({ const Value t224545[] = {({ const Value t224546[] = {TX(13590), TX(12602)}; construct(global(NM(3009), SITE(143028)), t224546, uint32_t(2)); })}; call(global(NM(1213), SITE(143027)), undefined, t224545, uint32_t(1)); })}); invoke(t224547, NM(1221), SITE(143029), nullptr, uint32_t(0)); })}); needObject(t224548); Value m3_87413 = get(t224548, NM(2190), SITE(143030)); Value t224549 = get(t224548, NM(2191), SITE(143031)); if (t224549.undef()) t224549 = Value(object()); Value r_87414 = t224549; Value songs_87415 = ({ const Value t224552 = ({ const Value t224550 = global(NM(2), SITE(143032)); ({ const Value t224551[] = {G.SONGS_4022}; invoke(t224550, NM(3), SITE(143033), t224551, uint32_t(1)); }); }); ({ const Value t224553[] = {Value(function(w15474, "", 1, {m3_87413}, 2))}; invoke(t224552, NM(447), SITE(143034), t224553, uint32_t(1)); }); });
Box* at11_87416 = box(Value(0.0));
(void)({ const Value t224560 = ({ const Value t224558 = f4223(songs_87415, ({ const Value t224556 = ({ const Value t224554 = global(NM(2), SITE(143035)); ({ const Value t224555[] = {G.LINES4_4023}; invoke(t224554, NM(415), SITE(143036), t224555, uint32_t(1)); }); }); ({ const Value t224557[] = {Value(function(w15477, "", 1, {r_87414}, 2))}; invoke(t224556, NM(4), SITE(143037), t224557, uint32_t(1)); }); }), undefined); ({ const Value t224559[] = {Value(function(w15478, "", 1, {Value(reinterpret_cast<uint64_t>(at11_87416), 0), r_87414, m3_87413}, 2))}; invoke(t224558, NM(41), SITE(143038), t224559, uint32_t(1)); }); }); set(self, NM(83), t224560, SITE(143039)); t224560; });
(void)({ const Value t224561 = at11_87416->v; set(self, NM(232), t224561, SITE(143040)); t224561; });
}
 catch (Thrown& t224542) { t224544 = true; t224543 = t224542.v; } if (t224544) { 
(void)({ const bool t224562 = false; set(self, NM(1854), Value(t224562), SITE(143041)); t224562; });
(void)({ const Value t224564 = add(({ const Value t224563 = self; invoke(t224563, NM(2457), SITE(143042), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1520), t224564, SITE(143043)); t224564; });
} }
co_return undefined;
}
Value w15473(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15473(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// names 135696
Value w15491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(get(self, NM(150), SITE(143222)), NM(877), SITE(143223)), Value(1.0)) ? listed({TX(1621)}) : (equal(get(get(self, NM(150), SITE(143220)), NM(877), SITE(143221)), Value(2.0)) ? listed({TX(1475)}) : listed({TX(1621), TX(1475)})));
}
// go4 136083
Value f15564(Value to_87693, double v_87694) { if (missing(v_87694)) v_87694 = 1.25; 
return made(SHAPE(2157), {to_87693, Value(v_87694)});
}
// boots 136148
Value w15566(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87700 = c[0]; Value dt_87701 = c[1]; 
Value sc_87702 = get(self, NM(2108), SITE(143827)); Value open10_87703 = ({ const Value t225374 = ({ const Value t225371 = ({ const bool t225370 = less(get(t_87700, NM(1780), SITE(143828)), Value(0.0), 2); !t225370 ? Value(t225370) : get(sc_87702, NM(1884), SITE(143829)); }); !truthy(t225371) ? t225371 : Value(less(get(get(sc_87702, NM(1884), SITE(143830)), NM(988), SITE(143831)), Value(3.0), 0)); }); truthy(t225374) ? t225374 : ({ const Value t225373 = ({ const bool t225372 = less(get(t_87700, NM(1800), SITE(143832)), Value(0.0), 2); !t225372 ? Value(t225372) : get(sc_87702, NM(204), SITE(143833)); }); !truthy(t225373) ? t225373 : Value(equal(get(get(sc_87702, NM(204), SITE(143834)), NM(988), SITE(143835)), Value(1.0))); }); }); Value at11_87704 = ({ Value t225375 = get(sc_87702, NM(297), SITE(143836)); add(t225375, (less(get(t_87700, NM(1780), SITE(143840)), Value(0.0), 2) ? get(get(sc_87702, NM(99), SITE(143837)), NM(1805), SITE(143838)) : Value((num(get(sc_87702, NM(1087), SITE(143839))) * 0.5)))); });
if (!truthy(open10_87703)) {
{
(void)({ const double t225376 = 0.0; set(self, NM(1629), Value(t225376), SITE(143841)); t225376; });
(void)({ const Value t225377 = Value(array()); set(self, NM(589), t225377, SITE(143842)); t225377; });
(void)({ const Value t225378 = null; set(self, NM(2888), t225378, SITE(143843)); t225378; });
return undefined;
}
}
(void)({ const double t225381 = Jmin(1.0, num(({ Value t225380 = ({ const Value t225379 = get(self, NM(1629), SITE(143844)); truthy(t225379) ? t225379 : Value(0.0); }); add(t225380, Value((num(dt_87701) / 7.0))); }))); set(self, NM(1629), Value(t225381), SITE(143845)); t225381; });
(void)({ const Value t225382 = at11_87704; set(self, NM(3516), t225382, SITE(143846)); t225382; });
if (!truthy(get(self, NM(2888), SITE(143847)))) {
(void)({ const Value t225383 = construct(global(NM(369), SITE(143848)), nullptr, uint32_t(0)); set(self, NM(2888), t225383, SITE(143849)); t225383; });
}
Value m3_87705 = get(self, NM(1621), SITE(143850)); Value who4_87706 = ({ const Value t225386 = ({ const Value t225384 = get(sc_87702, NM(101), SITE(143851)); ({ const Value t225385[] = {Value(function(w15567, "", 1, {}, 2))}; invoke(t225384, NM(4), SITE(143852), t225385, uint32_t(1)); }); }); ({ const Value t225387[] = {Value(function(w15568, "", 1, {}, 2))}; invoke(t225386, NM(41), SITE(143853), t225387, uint32_t(1)); }); });
if (!equal(get(m3_87705, NM(0), SITE(143854)), null)) {
(void)({ const Value t225388 = who4_87706; ({ const Value t225389[] = {listed({m3_87705, get(m3_87705, NM(0), SITE(143855))})}; invoke(t225388, NM(5), SITE(143856), t225389, uint32_t(1)); }); });
}
for (Walk t225390(who4_87706); t225390.next();) { const Value t225391 = listOf(t225390.now()); Value a2_87709 = element(t225391, 0.0); Value x_87710 = element(t225391, 1.0);
{
Value f3_87711 = ({ const Value t225392 = get(self, NM(2888), SITE(143857)); ({ const Value t225393[] = {a2_87709}; invoke(t225392, NM(147), SITE(143858), t225393, uint32_t(1)); }); });
if (!truthy(f3_87711)) {
(void)({ const Value t225394 = get(self, NM(2888), SITE(143859)); ({ const Value t225395[] = {a2_87709, (f3_87711 = made(SHAPE(2170), {x_87710, Value(0.0), Value(0.0)}))}; invoke(t225394, NM(150), SITE(143860), t225395, uint32_t(2)); }); });
}
if (({ double t225396 = std::fabs((num(x_87710) - num(at11_87704))); (t225396 < (0.3 + (0.62 * num(get(self, NM(1629), SITE(143861)))))); })) {
(void)({ const double t225397 = 1.0; set(f3_87711, NM(463), Value(t225397), SITE(143862)); t225397; });
}
double d_87712 = (num(x_87710) - num(get(f3_87711, NM(0), SITE(143863))));
if ((std::fabs(d_87712) >= 0.68)) {
{
(void)({ const Value t225398 = x_87710; set(f3_87711, NM(0), t225398, SITE(143864)); t225398; });
(void)({ const Value t225399 = f3_87711; const Value t225401 = get(t225399, NM(77), SITE(143865)); const double t225402 = double(i32(num(t225401)) ^ i32(1.0)); set(t225399, NM(77), Value(t225402), SITE(143866)); t225402; });
if (less(get(f3_87711, NM(463), SITE(143867)), Value(0.1), 1)) {
{
(void)({ const Value t225403 = get(self, NM(589), SITE(143868)); ({ const Value t225404[] = {listed({x_87710, Value(Jsign(d_87712)), get(f3_87711, NM(77), SITE(143869)), get(f3_87711, NM(463), SITE(143870))})}; invoke(t225403, NM(5), SITE(143871), t225404, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(589), SITE(143872)), SITE(143873)), Value(60.0), 1)) {
(void)({ const Value t225405 = get(self, NM(589), SITE(143874)); invoke(t225405, NM(200), SITE(143875), nullptr, uint32_t(0)); });
}
(void)({ const Value t225406 = f3_87711; const Value t225408 = get(t225406, NM(463), SITE(143876)); const double t225409 = (num(t225408) * 0.86); set(t225406, NM(463), Value(t225409), SITE(143877)); t225409; });
}
}
}
}
}
}
return undefined;
}
// function 136562
Value w15595(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_87909 = c[0]; Value i_87910 = c[1]; 
return listed({r_87909, element(get(self, NM(1741), SITE(144266)), i_87910)});
}
// wish 137385
Value w15654(const Call& c) { (void)c;     Value D9_88353 = c[0]; Value side7_88354 = c[1]; Value over18_88355 = c[2]; Value hand5_88356 = c[3]; 
if (truthy(({ const bool t227136 = !truthy(D9_88353); t227136 ? Value(t227136) : get(D9_88353, NM(404), SITE(145277)); }))) {
return null;
}
if (truthy(({ const bool t227137 = less(side7_88354, Value(0.0), 0); !t227137 ? Value(t227137) : get(D9_88353, NM(335), SITE(145278)); }))) {
return Value(true);
}
if ((less(side7_88354, Value(0.0), 1) && !truthy(over18_88355))) {
{
if ((!truthy(get(D9_88353, NM(335), SITE(145279))) && (equal(get(get(D9_88353, NM(414), SITE(145280)), NM(494), SITE(145281)), TX(191)) || equal(get(get(D9_88353, NM(414), SITE(145282)), NM(494), SITE(145283)), TX(192))))) {
return Value(true);
}
if (truthy(({ const Value t227138 = get(D9_88353, NM(335), SITE(145284)); truthy(t227138) ? t227138 : hand5_88356; }))) {
return Value(false);
}
}
}
return null;
}
// clamp25 137819
Value w15681(const Call& c) { (void)c;     Value x_88502 = c[0]; Value t227613 = c[1]; if (t227613.undef()) t227613 = Value(0.0); Value a2_88503 = t227613; Value t227614 = c[2]; if (t227614.undef()) t227614 = Value(1.0); Value b_88504 = t227614; 
return (less(x_88502, a2_88503, 0) ? a2_88503 : (less(x_88502, b_88504, 1) ? b_88504 : x_88502));
}
// peak3 138468
Value f15757(Value X_88773, Value y2_88774, Value x_88694) { 
(void)f15755(listed({listed({Value(0.0), Value(0.0)}), listed({Value(4.6), Value((-9.0))}), listed({Value(7.2), Value((-4.2))}), listed({Value(8.8), Value((-6.6))}), listed({Value(12.6), Value(0.0)}), listed({Value(0.0), Value(0.0)})}), X_88773, y2_88774, x_88694);
(void)f15755(listed({listed({Value(2.9), Value((-5.6))}), listed({Value(4.4), Value((-4.6))}), listed({Value(6.2), Value((-6.0))})}), X_88773, y2_88774, x_88694);
return undefined;
}
Value w15757(const Call& c) { (void)c; const Value x_88694 = c.fn->held_()[0]; return Value(f15757(c[0], c[1], x_88694)); }
// function 138737
Value w15797(const Call& c) { (void)c;     Value b_88857 = c[0]; Value i_88858 = c[1]; 
return (truthy(({ const Value t228938 = get(b_88857, NM(3546), SITE(147405)); truthy(t228938) ? t228938 : Value(less(get(b_88857, NM(470), SITE(147406)), Value(0.3), 1)); })) ? i_88858 : Value((-1.0)));
}
// tier 140228
Value w15944(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89158 = c[0]; 
return Value((truthy(({ const Value t229558 = ({ const Value t229557 = ({ const Value t229556 = get(get(s2_89158, NM(1903), SITE(147863)), NM(1973), SITE(147864)); truthy(t229556) ? t229556 : get(get(s2_89158, NM(1903), SITE(147865)), NM(2526), SITE(147866)); }); truthy(t229557) ? t229557 : get(get(s2_89158, NM(1903), SITE(147867)), NM(425), SITE(147868)); }); truthy(t229558) ? t229558 : Value(less(get(s2_89158, NM(18), SITE(147869)), Value(72.0), 3)); })) ? 3.0 : (truthy(({ const Value t229555 = ({ const Value t229554 = ({ const Value t229553 = ({ const Value t229552 = get(get(s2_89158, NM(1903), SITE(147854)), NM(1664), SITE(147855)); truthy(t229552) ? t229552 : get(get(s2_89158, NM(1903), SITE(147856)), NM(2910), SITE(147857)); }); truthy(t229553) ? t229553 : get(get(s2_89158, NM(1903), SITE(147858)), NM(1578), SITE(147859)); }); truthy(t229554) ? t229554 : get(get(s2_89158, NM(1903), SITE(147860)), NM(349), SITE(147861)); }); truthy(t229555) ? t229555 : Value(less(get(s2_89158, NM(18), SITE(147862)), Value(40.0), 3)); })) ? 2.0 : (truthy(({ const Value t229551 = ({ const Value t229548[] = {({ const Value t229549 = global(NM(2), SITE(147850)); ({ const Value t229550[] = {get(s2_89158, NM(1903), SITE(147851))}; invoke(t229549, NM(1114), SITE(147852), t229550, uint32_t(1)); }); })}; call(G.sum3_4131, undefined, t229548, uint32_t(1)); }); truthy(t229551) ? t229551 : Value(less(get(s2_89158, NM(18), SITE(147853)), Value(18.0), 3)); })) ? 1.0 : 0.0))));
}
// tyres 140772
Value w16081(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89359 = c[0]; Value id_89360 = c[1]; Value kind3_89361 = c[2]; 
(void)({ const Value t230127[] = {s2_89359}; call(G.free2_4290, undefined, t230127, uint32_t(1)); });
Value c2_89362 = ({ const Value t230128[] = {s2_89359, id_89360}; call(G.own7_4226, undefined, t230128, uint32_t(2)); }); Value t_89363 = element(G.TYRES2_4157, kind3_89361); Value p_89364 = ({ const Value t230129[] = {get(c2_89362, NM(78), SITE(148305)), kind3_89361, get(get(c2_89362, NM(506), SITE(148306)), NM(263), SITE(148307))}; call(G.tyrePrice_4295, undefined, t230129, uint32_t(3)); });
(void)({ const Value t230130[] = {({ const Value t230134 = c2_89362; !truthy(t230134) ? t230134 : ({ const Value t230132 = ({ const Value t230131[] = {get(c2_89362, NM(78), SITE(148308))}; call(G.kindsFor_4158, undefined, t230131, uint32_t(1)); }); ({ const Value t230133[] = {kind3_89361}; invoke(t230132, NM(241), SITE(148309), t230133, uint32_t(1)); }); }); }), TX(13935)}; call(G.need2_4289, undefined, t230130, uint32_t(2)); });
(void)({ const Value t230135[] = {s2_89359, p_89364}; call(G.cash_4292, undefined, t230135, uint32_t(2)); });
(void)f4379(s2_89359, Value((-num(p_89364))), TX(2863));
if (less(get(get(c2_89362, NM(1824), SITE(148310)), NM(37), SITE(148311)), Value(12.0), 1)) {
(void)({ const Value t230139 = ({ const Value t230137 = ({ Arr* t230136 = array(2); spread(t230136, get(c2_89362, NM(836), SITE(148312))); t230136->push(get(c2_89362, NM(1824), SITE(148313))); Value{t230136}; }); ({ const Value t230138[] = {Value((-2.0))}; invoke(t230137, NM(187), SITE(148314), t230138, uint32_t(1)); }); }); set(c2_89362, NM(836), t230139, SITE(148315)); t230139; });
}
(void)({ const Value t230140 = made(SHAPE(669), {kind3_89361, Value(100.0)}); set(c2_89362, NM(1824), t230140, SITE(148316)); t230140; });
return undefined;
}
// sit 140954
Value w16100(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89431 = c[0]; Value yes_89432 = c[1]; 
(void)({ const Value t230407[] = {s2_89431}; call(G.free2_4290, undefined, t230407, uint32_t(1)); });
Value q2_89433 = get(s2_89431, NM(735), SITE(148475));
(void)({ const Value t230408[] = {q2_89433, TX(13981)}; call(G.need2_4289, undefined, t230408, uint32_t(2)); });
(void)(yes_89432 = Value(num(yes_89432)));
if (equal(({ Value t230410; t230410 = ({ const Value t230412 = ({ Value t230411 = G.SITS2_4282; element(t230411, get(q2_89433, NM(107), SITE(148476))); }); if (t230412.none()) goto L230409; get(t230412, NM(385), SITE(148477)); }); L230409: t230410; }), Value(2.0))) {
{
(void)({ const Value t230413[] = {({ const bool t230417 = !truthy(yes_89432); t230417 ? Value(t230417) : ({ const Value t230415 = ({ Value t230414 = G.SITS2_4282; element(t230414, get(q2_89433, NM(107), SITE(148478))); }); ({ const Value t230416[] = {s2_89431}; invoke(t230415, NM(1220), SITE(148479), t230416, uint32_t(1)); }); }); }), (equal(get(q2_89433, NM(107), SITE(148480)), TX(2589)) ? TX(13982) : TX(13983))}; call(G.need2_4289, undefined, t230413, uint32_t(2)); });
(void)({ const Value t230418 = null; set(s2_89431, NM(735), t230418, SITE(148481)); t230418; });
(void)({ const Value t230419 = G.W5_4348; ({ const Value t230420[] = {s2_89431, q2_89433, yes_89432}; invoke(t230419, NM(1790), SITE(148482), t230420, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t230421[] = {({ const Value t230428 = ({ const bool t230424 = !truthy(yes_89432); t230424 ? Value(t230424) : ({ const Value t230422 = listed({TX(603), TX(13984), TX(13985)}); ({ const Value t230423[] = {get(q2_89433, NM(107), SITE(148483))}; invoke(t230422, NM(241), SITE(148484), t230423, uint32_t(1)); }); }); }); truthy(t230428) ? t230428 : ({ const Value t230426 = ({ Value t230425 = G.SITS2_4282; element(t230425, get(q2_89433, NM(107), SITE(148485))); }); ({ const Value t230427[] = {s2_89431}; invoke(t230426, NM(1220), SITE(148486), t230427, uint32_t(1)); }); }); }), TX(13986)}; call(G.need2_4289, undefined, t230421, uint32_t(2)); });
(void)({ const Value t230429 = null; set(s2_89431, NM(735), t230429, SITE(148487)); t230429; });
Value r_89434 = ({ const Value t230431 = get(q2_89433, NM(1), SITE(148488)); !truthy(t230431) ? t230431 : ({ Value t230430 = G.RIVALS_4186; element(t230430, get(q2_89433, NM(1), SITE(148489))); }); }); Value m3_89435 = ({ const Value t230433 = get(q2_89433, NM(1), SITE(148490)); !truthy(t230433) ? t230433 : ({ Value t230432 = get(s2_89431, NM(1841), SITE(148491)); element(t230432, get(q2_89433, NM(1), SITE(148492))); }); });
if (equal(get(q2_89433, NM(107), SITE(148493)), TX(13987))) {
{
if (truthy(yes_89432)) {
{
Value c2_89436 = ({ const Value t230436 = ({ const Value t230434 = get(s2_89431, NM(1363), SITE(148494)); ({ const Value t230435[] = {Value(function(w16101, "", 1, {}, 2))}; invoke(t230434, NM(326), SITE(148495), t230435, uint32_t(1)); }); }); truthy(t230436) ? t230436 : element(get(s2_89431, NM(1363), SITE(148496)), 0.0); });
if (truthy(c2_89436)) {
(void)({ Value t230438 = get(c2_89436, NM(1824), SITE(148499)); ({ const double t230437 = Jmax(5.0, (num(get(get(c2_89436, NM(1824), SITE(148497)), NM(37), SITE(148498))) - 10.0)); set(t230438, NM(37), Value(t230437), SITE(148500)); t230437; }); });
}
(void)({ const bool t230439 = true; set(m3_89435, NM(1912), Value(t230439), SITE(148501)); t230439; });
(void)({ const Value t230440[] = {s2_89431, glue({TX(13988), get(r_89434, NM(86), SITE(148502)), TX(13989), ({ const Value t230441[] = {({ const Value t230442[] = {r_89434}; call(G.he_4194, undefined, t230442, uint32_t(1)); })}; call(G.cap2_4196, undefined, t230441, uint32_t(1)); }), TX(13990)})}; call(G.note_4199, undefined, t230440, uint32_t(2)); });
}
} else {
{
({ const Value t230443 = m3_89435; const Value t230445 = get(t230443, NM(1909), SITE(148503)); const double t230446 = (num(t230445) + 1.0); set(t230443, NM(1909), Value(t230446), SITE(148504)); t230446; });
(void)({ const Value t230447[] = {s2_89431, glue({get(r_89434, NM(86), SITE(148505)), TX(13991)})}; call(G.note_4199, undefined, t230447, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t230448 = equal(get(q2_89433, NM(107), SITE(148506)), TX(603)); !t230448 ? Value(t230448) : yes_89432; }))) {
{
(void)({ const Value t230449[] = {s2_89431, Value(2.0)}; call(G.known2_4203, undefined, t230449, uint32_t(2)); });
Value c2_89438 = element(get(s2_89431, NM(1363), SITE(148507)), 0.0);
if (truthy(({ const Value t230450 = c2_89438; !truthy(t230450) ? t230450 : lengthOf(get(c2_89438, NM(1802), SITE(148508)), SITE(148509)); }))) {
(void)({ Value t230460 = get(s2_89431, NM(295), SITE(148517)); Value t230461 = get(c2_89438, NM(78), SITE(148518)); ({ const Value t230459 = ({ const Value t230451 = global(NM(39), SITE(148510)); ({ Arr* t230452 = array(3); t230452->push(({ const Value t230454 = ({ Value t230453 = get(s2_89431, NM(295), SITE(148511)); element(t230453, get(c2_89438, NM(78), SITE(148512))); }); !t230454.none() ? t230454 : Value(99.0); })); spread(t230452, ({ const Value t230457 = ({ const Value t230455 = get(c2_89438, NM(1802), SITE(148513)); ({ const Value t230456[] = {Value(function(w16102, "", 1, {}, 2))}; invoke(t230455, NM(4), SITE(148514), t230456, uint32_t(1)); }); }); ({ const Value t230458[] = {Value(function(w16103, "", 1, {}, 2))}; invoke(t230457, NM(41), SITE(148515), t230458, uint32_t(1)); }); })); t230452->push(Value(99.0)); const Value t230452r = invoke(t230451, NM(251), SITE(148516), t230452->a, uint32_t(t230452->n)); keep(t230452); t230452r; }); }); put(t230460, t230461, t230459); t230459; }); });
}
(void)({ const Value t230462[] = {s2_89431, ({ const Value t230463[] = {s2_89431, TX(13992), ({ Arr* t230464 = array(3); t230464->push(TX(13993)); t230464->push(TX(13994)); spread(t230464, (truthy(({ Value t230466; t230466 = lengthOf(({ const Value t230467 = c2_89438; if (t230467.none()) goto L230465; get(t230467, NM(1802), SITE(148519)); }), SITE(148520)); L230465: t230466; })) ? listed({TX(13995)}) : Value(array()))); Value{t230464}; })}; call(G.say2_4141, undefined, t230463, uint32_t(3)); })}; call(G.note_4199, undefined, t230462, uint32_t(2)); });
}
}
if (truthy(({ const bool t230468 = equal(get(q2_89433, NM(107), SITE(148521)), TX(13984)); !t230468 ? Value(t230468) : yes_89432; }))) {
{
(void)({ const Value t230469[] = {Value(!truthy(get(s2_89431, NM(1889), SITE(148522)))), TX(3041)}; call(G.need2_4289, undefined, t230469, uint32_t(2)); });
(void)({ const bool t230470 = true; set(s2_89431, NM(1889), Value(t230470), SITE(148523)); t230470; });
(void)f4379(s2_89431, Value(180.0), TX(3318));
(void)({ const Value t230471[] = {s2_89431, Value(3.0)}; call(G.known2_4203, undefined, t230471, uint32_t(2)); });
if ((Jmod(num(get(s2_89431, NM(1789), SITE(148524))), 2.0) == 0.0)) {
for (Walk t230472(({ const Value t230473 = global(NM(2), SITE(148525)); ({ const Value t230474[] = {G.CLASSES_4169}; invoke(t230473, NM(415), SITE(148526), t230474, uint32_t(1)); }); })); t230472.next();) { Value c2_89441 = t230472.now();
(void)f4398(s2_89431, c2_89441);
}
}
(void)({ const Value t230475[] = {s2_89431, TX(13996)}; call(G.note_4199, undefined, t230475, uint32_t(2)); });
}
}
if (equal(get(q2_89433, NM(107), SITE(148527)), TX(13985))) {
{
if (truthy(yes_89432)) {
{
(void)f4379(s2_89431, Value(250.0), TX(2595));
(void)({ Value t230478 = get(s2_89431, NM(1815), SITE(148528)); ({ const Value t230477 = ({ const Value t230476[] = {s2_89431}; call(G.stamp2_4225, undefined, t230476, uint32_t(1)); }); set(t230478, NM(1981), t230477, SITE(148529)); t230477; }); });
if (truthy(({ const Value t230479[] = {s2_89431, Value(0.25)}; call(G.hit_4139, undefined, t230479, uint32_t(2)); }))) {
{
(void)({ const Value t230480[] = {s2_89431, Value((-15.0))}; call(G.known2_4203, undefined, t230480, uint32_t(2)); });
(void)({ const Value t230482 = add(({ const Value t230481[] = {s2_89431}; call(G.stamp2_4225, undefined, t230481, uint32_t(1)); }), Value(8.0)); set(s2_89431, NM(1898), t230482, SITE(148530)); t230482; });
(void)({ const Value t230483[] = {s2_89431, TX(13997), TX(2574)}; call(G.note_4199, undefined, t230483, uint32_t(3)); });
}
} else {
(void)({ const Value t230484[] = {s2_89431, TX(13998)}; call(G.note_4199, undefined, t230484, uint32_t(2)); });
}
}
} else {
{
(void)({ const double t230485 = Jmax(0.0, (num(get(m3_89435, NM(1909), SITE(148531))) - 1.0)); set(m3_89435, NM(1909), Value(t230485), SITE(148532)); t230485; });
(void)({ const Value t230486[] = {s2_89431, Value(1.0)}; call(G.known2_4203, undefined, t230486, uint32_t(2)); });
(void)({ const Value t230487[] = {s2_89431, TX(13999)}; call(G.note_4199, undefined, t230487, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t230488 = equal(get(q2_89433, NM(107), SITE(148533)), TX(2782)); !t230488 ? Value(t230488) : yes_89432; }))) {
{
Value c2_89442 = ({ const Value t230489 = get(s2_89431, NM(1363), SITE(148534)); ({ const Value t230490[] = {Value(function(w16104, "", 1, {s2_89431}, 2))}; invoke(t230489, NM(326), SITE(148535), t230490, uint32_t(1)); }); }); Value v_89443 = ({ const Value t230491[] = {Value(f4383(c2_89442))}; call(G.round52_4133, undefined, t230491, uint32_t(1)); });
(void)f4379(s2_89431, v_89443, TX(3132));
(void)({ const Value t230494 = ({ const Value t230492 = get(s2_89431, NM(1363), SITE(148536)); ({ const Value t230493[] = {Value(function(w16105, "", 1, {c2_89442}, 2))}; invoke(t230492, NM(4), SITE(148537), t230493, uint32_t(1)); }); }); set(s2_89431, NM(1363), t230494, SITE(148538)); t230494; });
(void)({ const Value t230497 = ({ const Value t230495 = get(s2_89431, NM(1825), SITE(148539)); ({ const Value t230496[] = {Value(function(w16106, "", 1, {c2_89442}, 2))}; invoke(t230495, NM(4), SITE(148540), t230496, uint32_t(1)); }); }); set(s2_89431, NM(1825), t230497, SITE(148541)); t230497; });
(void)({ const Value t230498[] = {s2_89431, glue({TX(2762), ({ const Value t230499[] = {get(c2_89442, NM(78), SITE(148542))}; call(G.the_4153, undefined, t230499, uint32_t(1)); }), TX(14000), ({ const Value t230500[] = {v_89443}; call(G.money_4132, undefined, t230500, uint32_t(1)); }), TX(14001)})}; call(G.note_4199, undefined, t230498, uint32_t(2)); });
}
}
if (truthy(({ const bool t230501 = equal(get(q2_89433, NM(107), SITE(148543)), TX(235)); !t230501 ? Value(t230501) : yes_89432; }))) {
{
(void)({ const Value t230502[] = {s2_89431, Value(120.0)}; call(G.cash_4292, undefined, t230502, uint32_t(2)); });
(void)f4379(s2_89431, Value((-120.0)), TX(2595));
Value c2_89447 = element(get(s2_89431, NM(1363), SITE(148544)), 0.0);
if (truthy(({ const Value t230503[] = {s2_89431, Value(0.55)}; call(G.hit_4139, undefined, t230503, uint32_t(2)); }))) {
{
Value kind3_89448 = ({ const Value t230504[] = {s2_89431, ({ const Value t230505[] = {get(c2_89447, NM(78), SITE(148545))}; call(G.kindsFor_4158, undefined, t230505, uint32_t(1)); })}; call(G.pick4_4137, undefined, t230504, uint32_t(2)); });
(void)({ const Value t230510 = ({ const Value t230508 = ({ Arr* t230506 = array(2); spread(t230506, get(c2_89447, NM(836), SITE(148546))); t230506->push(made(SHAPE(669), {kind3_89448, Value(Jround(num(({ const Value t230507[] = {s2_89431, Value(45.0), Value(90.0)}; call(G.between5_4138, undefined, t230507, uint32_t(3)); }))))})); Value{t230506}; }); ({ const Value t230509[] = {Value((-2.0))}; invoke(t230508, NM(187), SITE(148547), t230509, uint32_t(1)); }); }); set(c2_89447, NM(836), t230510, SITE(148548)); t230510; });
(void)({ const Value t230511[] = {s2_89431, glue({TX(14002), ({ const Value t230512 = get(element(G.TYRES2_4157, kind3_89448), NM(18), SITE(148549)); invoke(t230512, NM(1872), SITE(148550), nullptr, uint32_t(0)); }), TX(14003)}), TX(2606)}; call(G.note_4199, undefined, t230511, uint32_t(3)); });
}
} else {
(void)({ const Value t230513[] = {s2_89431, TX(14004)}; call(G.note_4199, undefined, t230513, uint32_t(2)); });
}
}
}
if (equal(get(q2_89433, NM(107), SITE(148551)), TX(925))) {
{
if (truthy(({ const Value t230514 = yes_89432; !truthy(t230514) ? t230514 : get(s2_89431, NM(1849), SITE(148552)); }))) {
{
(void)({ const Value t230515[] = {s2_89431}; call(G.evening_4291, undefined, t230515, uint32_t(1)); });
(void)({ const Value t230517 = ({ const Value t230516[] = {add(get(s2_89431, NM(1862), SITE(148553)), Value(4.0)), Value(0.0), Value(95.0)}; call(G.clamp28_4128, undefined, t230516, uint32_t(3)); }); set(s2_89431, NM(1862), t230517, SITE(148554)); t230517; });
(void)({ const bool t230518 = true; set(m3_89435, NM(1912), Value(t230518), SITE(148555)); t230518; });
(void)({ const Value t230519[] = {s2_89431, TX(14005)}; call(G.note_4199, undefined, t230519, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t230520 = equal(get(q2_89433, NM(107), SITE(148556)), TX(4333)); !t230520 ? Value(t230520) : yes_89432; }))) {
{
Value c2_89449 = ({ const Value t230523 = ({ const Value t230521 = get(s2_89431, NM(1363), SITE(148557)); ({ const Value t230522[] = {Value(function(w16107, "", 1, {s2_89431}, 2))}; invoke(t230521, NM(326), SITE(148558), t230522, uint32_t(1)); }); }); truthy(t230523) ? t230523 : element(get(s2_89431, NM(1363), SITE(148559)), 0.0); });
(void)f4379(s2_89431, Value(400.0), TX(2595));
(void)({ Value t230525 = get(c2_89449, NM(1824), SITE(148562)); ({ const double t230524 = Jmax(5.0, (num(get(get(c2_89449, NM(1824), SITE(148560)), NM(37), SITE(148561))) - 25.0)); set(t230525, NM(37), Value(t230524), SITE(148563)); t230524; }); });
(void)({ const double t230526 = Jmax(8.0, (num(get(c2_89449, NM(1808), SITE(148564))) - 14.0)); set(c2_89449, NM(1808), Value(t230526), SITE(148565)); t230526; });
(void)({ const Value t230527[] = {s2_89431, TX(14006)}; call(G.note_4199, undefined, t230527, uint32_t(2)); });
}
}
if (truthy(({ const bool t230528 = equal(get(q2_89433, NM(107), SITE(148566)), TX(7713)); !t230528 ? Value(t230528) : yes_89432; }))) {
{
(void)({ const Value t230529[] = {s2_89431}; call(G.evening_4291, undefined, t230529, uint32_t(1)); });
for (Walk t230530(({ const Value t230531 = global(NM(2), SITE(148567)); ({ const Value t230532[] = {G.RIVALS_4186}; invoke(t230531, NM(415), SITE(148568), t230532, uint32_t(1)); }); })); t230530.next();) { Value id_89451 = t230530.now();
{
Value p_89452 = element(G.RIVALS_4186, id_89451);
(void)({ Value t230537 = element(get(s2_89431, NM(1841), SITE(148572)), id_89451); ({ const Value t230536 = ({ const Value t230533[] = {Value(({ Value t230535 = element(get(({ Value t230534 = G.T3_4148; element(t230534, get(p_89452, NM(78), SITE(148569))); }), NM(1774), SITE(148570)), 0.0); (num(t230535) * num(get(p_89452, NM(820), SITE(148571)))); }))}; call(G.r2_4129, undefined, t230533, uint32_t(1)); }); set(t230537, NM(1094), t230536, SITE(148573)); t230536; }); });
}
}
(void)({ const Value t230538[] = {s2_89431, TX(14007)}; call(G.note_4199, undefined, t230538, uint32_t(2)); });
}
}
if (equal(get(q2_89433, NM(107), SITE(148574)), TX(14008))) {
{
if (truthy(yes_89432)) {
{
(void)({ const Value t230539[] = {s2_89431}; call(G.evening_4291, undefined, t230539, uint32_t(1)); });
(void)({ const bool t230540 = true; set(m3_89435, NM(1912), Value(t230540), SITE(148575)); t230540; });
(void)({ const double t230541 = Jmax(0.0, (num(get(m3_89435, NM(1909), SITE(148576))) - 1.0)); set(m3_89435, NM(1909), Value(t230541), SITE(148577)); t230541; });
(void)({ const Value t230542[] = {s2_89431, glue({TX(14009), get(r_89434, NM(86), SITE(148578)), TX(2582), ({ const Value t230543[] = {({ const Value t230544[] = {r_89434}; call(G.he_4194, undefined, t230544, uint32_t(1)); })}; call(G.cap2_4196, undefined, t230543, uint32_t(1)); }), TX(14010)})}; call(G.note_4199, undefined, t230542, uint32_t(2)); });
}
} else {
{
({ const Value t230545 = m3_89435; const Value t230547 = get(t230545, NM(1909), SITE(148579)); const double t230548 = (num(t230547) + 1.0); set(t230545, NM(1909), Value(t230548), SITE(148580)); t230548; });
(void)({ const Value t230549[] = {s2_89431, glue({get(r_89434, NM(86), SITE(148581)), TX(14011)})}; call(G.note_4199, undefined, t230549, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t230550 = equal(get(q2_89433, NM(107), SITE(148582)), TX(6814)); !t230550 ? Value(t230550) : yes_89432; }))) {
{
(void)({ const Value t230551[] = {s2_89431}; call(G.evening_4291, undefined, t230551, uint32_t(1)); });
(void)({ const Value t230552[] = {s2_89431, Value(2.5)}; call(G.known2_4203, undefined, t230552, uint32_t(2)); });
(void)({ const Value t230553[] = {s2_89431, ({ const Value t230554[] = {s2_89431, TX(6814), listed({TX(14012), TX(14013)})}; call(G.say2_4141, undefined, t230554, uint32_t(3)); })}; call(G.note_4199, undefined, t230553, uint32_t(2)); });
}
}
if (truthy(({ const bool t230555 = equal(get(q2_89433, NM(107), SITE(148583)), TX(12663)); !t230555 ? Value(t230555) : yes_89432; }))) {
{
Value c2_89453 = ({ const Value t230556 = get(s2_89431, NM(1363), SITE(148584)); ({ const Value t230557[] = {Value(function(w16108, "", 1, {s2_89431}, 2))}; invoke(t230556, NM(326), SITE(148585), t230557, uint32_t(1)); }); });
if (truthy(({ const Value t230558[] = {s2_89431, Value(0.25)}; call(G.hit_4139, undefined, t230558, uint32_t(2)); }))) {
{
(void)({ const double t230559 = Jmax(6.0, (num(get(c2_89453, NM(1780), SITE(148586))) - 9.0)); set(c2_89453, NM(1780), Value(t230559), SITE(148587)); t230559; });
(void)({ const Value t230560[] = {s2_89431, TX(14014), TX(2574)}; call(G.note_4199, undefined, t230560, uint32_t(3)); });
}
} else {
{
(void)({ const double t230561 = 0.8; set(c2_89453, NM(1809), Value(t230561), SITE(148588)); t230561; });
(void)({ const Value t230562[] = {s2_89431, TX(14015)}; call(G.note_4199, undefined, t230562, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_89433, NM(107), SITE(148589)), TX(495))) {
{
if (truthy(yes_89432)) {
{
(void)({ const Value t230563[] = {s2_89431, Value(60.0)}; call(G.cash_4292, undefined, t230563, uint32_t(2)); });
(void)f4379(s2_89431, Value((-60.0)), TX(2595));
(void)({ Value t230566 = get(s2_89431, NM(1815), SITE(148590)); ({ const Value t230565 = ({ const Value t230564[] = {s2_89431}; call(G.stamp2_4225, undefined, t230564, uint32_t(1)); }); set(t230566, NM(1945), t230565, SITE(148591)); t230565; }); });
(void)({ const Value t230567[] = {s2_89431, TX(14016), TX(2606)}; call(G.note_4199, undefined, t230567, uint32_t(3)); });
}
} else {
{
(void)({ const double t230568 = 0.0; set(get(s2_89431, NM(1815), SITE(148592)), NM(1945), Value(t230568), SITE(148593)); t230568; });
(void)({ const Value t230569[] = {s2_89431, TX(14017)}; call(G.note_4199, undefined, t230569, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t230570 = equal(get(q2_89433, NM(107), SITE(148594)), TX(927)); !t230570 ? Value(t230570) : yes_89432; }))) {
{
(void)({ const Value t230571[] = {s2_89431}; call(G.evening_4291, undefined, t230571, uint32_t(1)); });
(void)f4379(s2_89431, Value(170.0), TX(2595));
Value c2_89455 = ({ const Value t230572 = get(s2_89431, NM(1363), SITE(148595)); ({ const Value t230573[] = {Value(function(w16109, "", 1, {s2_89431}, 2))}; invoke(t230572, NM(326), SITE(148596), t230573, uint32_t(1)); }); });
(void)({ Value t230575 = get(c2_89455, NM(1824), SITE(148599)); ({ const double t230574 = Jmax(5.0, (num(get(get(c2_89455, NM(1824), SITE(148597)), NM(37), SITE(148598))) - 6.0)); set(t230575, NM(37), Value(t230574), SITE(148600)); t230574; }); });
if (truthy(get(c2_89455, NM(1822), SITE(148601)))) {
(void)({ const Value t230576 = c2_89455; const Value t230578 = get(t230576, NM(1822), SITE(148602)); const Value t230579 = add(t230578, Value(600.0)); set(t230576, NM(1822), t230579, SITE(148603)); t230579; });
}
(void)({ const bool t230580 = true; set(m3_89435, NM(1912), Value(t230580), SITE(148604)); t230580; });
(void)({ const Value t230581[] = {s2_89431, TX(14018)}; call(G.note_4199, undefined, t230581, uint32_t(2)); });
}
}
if (equal(get(q2_89433, NM(107), SITE(148605)), TX(636))) {
{
if (truthy(yes_89432)) {
{
(void)({ const Value t230582[] = {s2_89431, Value(90.0)}; call(G.cash_4292, undefined, t230582, uint32_t(2)); });
(void)f4379(s2_89431, Value((-90.0)), TX(2595));
(void)({ const double t230583 = 1.0; set(get(s2_89431, NM(1815), SITE(148606)), NM(945), Value(t230583), SITE(148607)); t230583; });
(void)({ const Value t230584[] = {s2_89431, TX(14019)}; call(G.note_4199, undefined, t230584, uint32_t(2)); });
}
} else {
if (truthy(({ const Value t230585[] = {s2_89431, Value(0.3)}; call(G.hit_4139, undefined, t230585, uint32_t(2)); }))) {
{
double v_89457 = Jmin(260.0, Jmax(0.0, num(get(s2_89431, NM(852), SITE(148608)))));
(void)f4379(s2_89431, Value((-v_89457)), TX(2595));
(void)({ const Value t230586[] = {s2_89431, glue({TX(14020), ({ const Value t230587[] = {Value(v_89457)}; call(G.money_4132, undefined, t230587, uint32_t(1)); }), TX(14021)}), TX(2574)}; call(G.note_4199, undefined, t230586, uint32_t(3)); });
}
} else {
(void)({ const Value t230588[] = {s2_89431, TX(14022)}; call(G.note_4199, undefined, t230588, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_89433, NM(107), SITE(148609)), TX(14023))) {
{
Value c2_89458 = ({ const Value t230589 = get(s2_89431, NM(1363), SITE(148610)); ({ const Value t230590[] = {Value(function(w16110, "", 1, {s2_89431}, 2))}; invoke(t230589, NM(326), SITE(148611), t230590, uint32_t(1)); }); });
if (truthy(({ const Value t230591 = yes_89432; !truthy(t230591) ? t230591 : c2_89458; }))) {
{
for (Walk t230592(get(c2_89458, NM(1801), SITE(148612))); t230592.next();) { Value x_89461 = t230592.now();
(void)({ const bool t230594 = ({ const bool t230593 = true; set(x_89461, NM(1784), Value(t230593), SITE(148613)); t230593; }); set(x_89461, NM(1763), Value(t230594), SITE(148614)); t230594; });
}
if (truthy(({ const Value t230595[] = {s2_89431, Value(0.16)}; call(G.hit_4139, undefined, t230595, uint32_t(2)); }))) {
{
(void)({ const double t230596 = Jmax(40.0, (num(get(c2_89458, NM(31), SITE(148615))) - 12.0)); set(c2_89458, NM(31), Value(t230596), SITE(148616)); t230596; });
(void)({ const Value t230597[] = {s2_89431, glue({TX(14024), ({ const Value t230598[] = {get(c2_89458, NM(78), SITE(148617))}; call(G.the_4153, undefined, t230598, uint32_t(1)); }), TX(14025)}), TX(2574)}; call(G.note_4199, undefined, t230597, uint32_t(3)); });
}
} else {
(void)({ const Value t230599[] = {s2_89431, glue({TX(14024), ({ const Value t230600[] = {get(c2_89458, NM(78), SITE(148618))}; call(G.the_4153, undefined, t230600, uint32_t(1)); }), TX(14026)})}; call(G.note_4199, undefined, t230599, uint32_t(2)); });
}
}
} else {
(void)({ const Value t230601[] = {s2_89431, TX(14027)}; call(G.note_4199, undefined, t230601, uint32_t(2)); });
}
}
}
if (truthy(({ const bool t230602 = equal(get(q2_89433, NM(107), SITE(148619)), TX(2812)); !t230602 ? Value(t230602) : yes_89432; }))) {
{
(void)({ const Value t230603 = get(s2_89431, NM(1825), SITE(148620)); ({ const Value t230604[] = {get(q2_89433, NM(192), SITE(148621))}; invoke(t230603, NM(5), SITE(148622), t230604, uint32_t(1)); }); });
(void)({ const Value t230605[] = {s2_89431, glue({TX(14028), get(r_89434, NM(86), SITE(148623)), TX(14029), ({ const Value t230606[] = {get(get(q2_89433, NM(192), SITE(148624)), NM(1934), SITE(148625))}; call(G.money_4132, undefined, t230606, uint32_t(1)); }), TX(14030)})}; call(G.note_4199, undefined, t230605, uint32_t(2)); });
}
}
if (truthy(({ const bool t230607 = equal(get(q2_89433, NM(107), SITE(148626)), TX(2814)); !t230607 ? Value(t230607) : yes_89432; }))) {
(void)({ const Value t230611 = ({ const Value t230609 = ({ Arr* t230608 = array(2); spread(t230608, get(s2_89431, NM(385), SITE(148627))); t230608->push(get(q2_89433, NM(327), SITE(148628))); Value{t230608}; }); ({ const Value t230610[] = {Value((-2.0))}; invoke(t230609, NM(187), SITE(148629), t230610, uint32_t(1)); }); }); set(s2_89431, NM(385), t230611, SITE(148630)); t230611; });
}
if (truthy(({ const bool t230612 = equal(get(q2_89433, NM(107), SITE(148631)), TX(2817)); !t230612 ? Value(t230612) : yes_89432; }))) {
{
(void)({ const Value t230613 = get(s2_89431, NM(1654), SITE(148632)); ({ const Value t230614[] = {get(q2_89433, NM(156), SITE(148633))}; invoke(t230613, NM(5), SITE(148634), t230614, uint32_t(1)); }); });
(void)({ const Value t230615[] = {s2_89431, glue({TX(14031), ({ const Value t230616[] = {get(get(get(q2_89433, NM(156), SITE(148635)), NM(898), SITE(148636)), NM(78), SITE(148637))}; call(G.a_4156, undefined, t230616, uint32_t(1)); }), TX(2582), ({ const Value t230617[] = {get(get(q2_89433, NM(156), SITE(148638)), NM(492), SITE(148639))}; call(G.money_4132, undefined, t230617, uint32_t(1)); }), TX(2621)})}; call(G.note_4199, undefined, t230615, uint32_t(2)); });
}
}
if (equal(get(q2_89433, NM(107), SITE(148640)), TX(2819))) {
(void)({ Value t230619 = get(s2_89431, NM(1815), SITE(148641)); ({ const double t230618 = 1.0; put(t230619, add(TX(302), get(s2_89431, NM(368), SITE(148642))), Value(t230618)); t230618; }); });
}
if (truthy(({ const bool t230620 = equal(get(q2_89433, NM(107), SITE(148643)), TX(2819)); !t230620 ? Value(t230620) : yes_89432; }))) {
{
(void)({ const Value t230621[] = {s2_89431, Value(1.0)}; call(G.known2_4203, undefined, t230621, uint32_t(2)); });
(void)({ const Value t230622[] = {s2_89431, TX(14032)}; call(G.note_4199, undefined, t230622, uint32_t(2)); });
}
}
if (truthy(({ const bool t230623 = equal(get(q2_89433, NM(107), SITE(148644)), TX(2813)); !t230623 ? Value(t230623) : yes_89432; }))) {
{
(void)({ const Value t230624[] = {s2_89431, Value(5.0)}; call(G.cash_4292, undefined, t230624, uint32_t(2)); });
(void)f4379(s2_89431, Value((-5.0)), TX(2595));
(void)({ const Value t230628 = ({ const Value t230625[] = {Value(({ Value t230627 = element(get(({ Value t230626 = G.T3_4148; element(t230626, get(r_89434, NM(78), SITE(148645))); }), NM(1774), SITE(148646)), 0.0); (num(t230627) * num(get(r_89434, NM(820), SITE(148647)))); }))}; call(G.r2_4129, undefined, t230625, uint32_t(1)); }); set(m3_89435, NM(1094), t230628, SITE(148648)); t230628; });
(void)({ const Value t230629[] = {s2_89431, glue({TX(14033), get(r_89434, NM(86), SITE(148649)), TX(14034), ({ const Value t230630[] = {get(m3_89435, NM(1094), SITE(148650))}; call(G.sec4_4134, undefined, t230630, uint32_t(1)); }), TX(14035), ({ const Value t230631[] = {r_89434}; call(G.he_4194, undefined, t230631, uint32_t(1)); }), TX(14036)})}; call(G.note_4199, undefined, t230629, uint32_t(2)); });
}
}
if (truthy(({ const bool t230632 = equal(get(q2_89433, NM(107), SITE(148651)), TX(2818)); !t230632 ? Value(t230632) : yes_89432; }))) {
{
(void)({ const Value t230634 = ({ const Value t230633[] = {add(get(s2_89431, NM(1862), SITE(148652)), Value(3.0)), Value(0.0), Value(95.0)}; call(G.clamp28_4128, undefined, t230633, uint32_t(3)); }); set(s2_89431, NM(1862), t230634, SITE(148653)); t230634; });
(void)({ const Value t230635[] = {s2_89431, Value(1.5)}; call(G.known2_4203, undefined, t230635, uint32_t(2)); });
(void)({ const Value t230636[] = {s2_89431, TX(14037)}; call(G.note_4199, undefined, t230636, uint32_t(2)); });
}
}
if (truthy(({ const bool t230637 = equal(get(q2_89433, NM(107), SITE(148654)), TX(2615)); !t230637 ? Value(t230637) : yes_89432; }))) {
{
(void)({ const Value t230638[] = {s2_89431, Value(400.0)}; call(G.cash_4292, undefined, t230638, uint32_t(2)); });
(void)f4379(s2_89431, Value((-400.0)), TX(2595));
(void)({ Value t230641 = get(s2_89431, NM(1815), SITE(148655)); ({ const Value t230640 = add(({ const Value t230639[] = {s2_89431}; call(G.stamp2_4225, undefined, t230639, uint32_t(1)); }), Value(4.0)); set(t230641, NM(1953), t230640, SITE(148656)); t230640; }); });
}
}
if (equal(get(q2_89433, NM(107), SITE(148657)), TX(4340))) {
{
if (truthy(yes_89432)) {
{
Value c2_89462 = ({ const Value t230646 = ({ const Value t230642 = get(s2_89431, NM(1363), SITE(148658)); ({ const Value t230643[] = {Value(function(w16112, "", 1, {s2_89431}, 2))}; invoke(t230642, NM(326), SITE(148659), t230643, uint32_t(1)); }); }); truthy(t230646) ? t230646 : ({ const Value t230644 = get(s2_89431, NM(1363), SITE(148660)); ({ const Value t230645[] = {Value(function(w16114, "", 1, {s2_89431}, 2))}; invoke(t230644, NM(326), SITE(148661), t230645, uint32_t(1)); }); }); });
if (truthy(({ const Value t230647 = c2_89462; !truthy(t230647) ? t230647 : get(s2_89431, NM(1849), SITE(148662)); }))) {
(void)({ const Value t230648 = G.A2_4293; ({ const Value t230649[] = {s2_89431, get(c2_89462, NM(1), SITE(148663))}; invoke(t230648, NM(351), SITE(148664), t230649, uint32_t(2)); }); });
}
(void)({ const double t230650 = Jmax(0.0, (num(get(m3_89435, NM(1909), SITE(148665))) - 1.0)); set(m3_89435, NM(1909), Value(t230650), SITE(148666)); t230650; });
}
}
}
}
return undefined;
}
// function 141107
Value w16110(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89431 = c.fn->held_()[0];  Value c3_89459 = c[0]; 
return ({ const Value t230667 = ({ const Value t230664[] = {s2_89431, c3_89459}; call(G.fit_4281, undefined, t230664, uint32_t(2)); }); !truthy(t230667) ? t230667 : ({ const Value t230665 = get(c3_89459, NM(1801), SITE(148683)); ({ const Value t230666[] = {Value(function(w16111, "", 1, {}, 2))}; invoke(t230665, NM(8), SITE(148684), t230666, uint32_t(1)); }); }); });
}
// price 141284
Value w16131(const Call& c) { (void)c;      
return Value(400.0);
}
// nth 141885
Value w16164(const Call& c) { Globals& G = *now_; (void)c;     Value n3_89579 = c[0]; 
return ({ const Value t230919 = element(G.NTH_4323, n3_89579); truthy(t230919) ? t230919 : add(n3_89579, (((Jmod(num(n3_89579), 100.0) > 10.0) && (Jmod(num(n3_89579), 100.0) < 14.0)) ? TX(14076) : ({ const Value t230918 = ({ Value t230917 = listed({TX(14076), TX(1594), TX(14077), TX(14078)}); element(t230917, Jmod(num(n3_89579), 10.0)); }); truthy(t230918) ? t230918 : TX(14076); }))); });
}
// go 142301
Value w16185(const Call& c) { (void)c;     Value label2_89620 = c[0]; Value to_89621 = c[1]; Value t231005 = c[2]; if (t231005.undef()) t231005 = Value(object()); Value x_89622 = t231005; 
return ({ Obj* t231006 = object(4); t231006->put(NM(1844), label2_89620); t231006->put(NM(479), to_89621); t231006->put(NM(451), TX(26)); copyInto(t231006, x_89622); Value{t231006}; });
}
// function 142335
Value w16210(const Call& c) { (void)c;     Value x_89663 = c[0]; 
return element(x_89663, 1.0);
}
// function 142485
Value w16310(const Call& c) { Globals& G = *now_; (void)c;     const Value t232144 = listOf(c[0]); Value k_89863 = element(t232144, 0.0); Value m3_89864 = element(t232144, 1.0); 
const Value t232147 = listOf(({ const Value t232145 = k_89863; ({ const Value t232146[] = {TX(2621)}; invoke(t232145, NM(45), SITE(150252), t232146, uint32_t(1)); }); })); Value i_89865 = element(t232147, 0.0); Value d_89866 = element(t232147, 1.0);
return glue({({ const Value t232148[] = {Value(num(i_89865))}; call(G.carName_4149, undefined, t232148, uint32_t(1)); }), TX(2677), (equal(d_89866, TX(1392)) ? TX(3200) : TX(3201)), TX(2677), ({ const Value t232149[] = {get(m3_89864, NM(1919), SITE(150253)), Value(3.0)}; call(G.sec4_4134, undefined, t232149, uint32_t(2)); })});
}
// function 142722
Value w16360(const Call& c) { (void)c;   const Value S37_89971 = c.fn->held_()[0]; const Value host4_89970 = c.fn->held_()[1];   
return f16358(76.0, ({ const Value t232504 = ({ Value t232501; t232501 = ({ const Value t232503 = ({ const Value t232502 = get(S37_89971, NM(2158), SITE(150712)); if (t232502.none()) goto L232500; get(t232502, NM(898), SITE(150713)); }); if (t232503.none()) goto L232500; get(t232503, NM(753), SITE(150714)); }); L232500: t232501; }); truthy(t232504) ? t232504 : Value(0.0); }), host4_89970);
}
// result 142757
Value w16367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90009 = c[0]; 
const Value t232554 = get(self, NM(3283), SITE(150806)); needObject(t232554); Value S37_90010 = get(t232554, NM(616), SITE(150807)); Value r_90011 = get(S37_90010, NM(304), SITE(150808)); bool left_90012 = ((!looseEqual(get(r_90011, NM(1919), SITE(150809)), null) || less(lengthOf(get(r_90011, NM(2200), SITE(150810)), SITE(150811)), Value(0.0), 1)) || less(get(t_90009, NM(1680), SITE(150812)), Value(0.4), 1));
return made(SHAPE(2322), {({ const Value t232555 = get(r_90011, NM(1919), SITE(150813)); !t232555.none() ? t232555 : null; }), ({ const Value t232556 = get(r_90011, NM(1871), SITE(150814)); !t232556.none() ? t232556 : null; }), ((left_90012 || less(get(t_90009, NM(1679), SITE(150816)), Value(0.0), 1)) ? get(t_90009, NM(1438), SITE(150815)) : Value(0.0)), get(t_90009, NM(1780), SITE(150817)), get(t_90009, NM(1800), SITE(150818)), get(t_90009, NM(1824), SITE(150819)), Value((less(get(t_90009, NM(1810), SITE(150820)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_90009, NM(1939), SITE(150821)), Value(0.0), 1)), ({ const Value t232557 = get(r_90011, NM(2003), SITE(150822)); truthy(t232557) ? t232557 : Value(0.0); }), Value(Jmax(0.0, (1.0 - (num(get(t_90009, NM(643), SITE(150823))) / 100.0)))), get(get(S37_90010, NM(2158), SITE(150824)), NM(1937), SITE(150825)), get(get(S37_90010, NM(2158), SITE(150826)), NM(3633), SITE(150827)), ({ const Value t232558 = get(self, NM(3283), SITE(150828)); invoke(t232558, NM(3645), SITE(150829), nullptr, uint32_t(0)); })});
}
// rest 144061
Value w16535(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest3_4444;
}
// function 144707
Value w16591(const Call& c) { Globals& G = *now_; (void)c;   const Value near11_90508 = c.fn->held_()[0]; const Value R3_90513 = c.fn->held_()[1]; const double deck3_90511 = num(c.fn->held_()[2]);  Value p2_90515 = c[0]; 
if (!truthy(near11_90508)) {
{
(void)({ const Value t233857 = p2_90515; ({ const Value t233858[] = {Value(0.04), Value(0.14), Value(function(w16592, "", 1, {R3_90513, Value(deck3_90511)}, 2))}; invoke(t233857, NM(404), SITE(151950), t233858, uint32_t(3)); }); });
(void)({ const Value t233859 = p2_90515; ({ const Value t233860[] = {Value((-num(R3_90513))), Value(((deck3_90511 - G.DECK3_4434) + 0.03)), Value((2.0 * num(R3_90513))), Value((G.DECK3_4434 - 0.03)), TX(14682)}; invoke(t233859, NM(97), SITE(151951), t233860, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t233861[] = {p2_90515, R3_90513, Value(deck3_90511), Value(1.0)}; call(G.posts2_4462, undefined, t233861, uint32_t(4)); });
for (Walk t233862(listed({Value((-1.0)), Value(1.0)})); t233862.next();) { Value d_90517 = t233862.now();
(void)({ const Value t233863 = p2_90515; ({ const Value t233864[] = {Value(((num(d_90517) * (num(R3_90513) - 0.02)) - 0.07)), Value(((deck3_90511 - G.DECK3_4434) - 0.02)), Value(0.14), Value(0.13), TX(14673)}; invoke(t233863, NM(97), SITE(151952), t233864, uint32_t(5)); }); });
}
(void)({ const Value t233865 = p2_90515; ({ const Value t233866[] = {Value((-num(R3_90513))), Value((deck3_90511 - G.DECK3_4434)), Value((2.0 * num(R3_90513))), Value(G.DECK3_4434), ({ const Value t233867 = p2_90515; ({ const Value t233868[] = {Value(0.0), Value((deck3_90511 - G.DECK3_4434)), Value(0.0), Value(deck3_90511), listed({Value(0.0), TX(14683)}), listed({Value(0.75), TX(14684)}), listed({Value(1.0), TX(14685)})}; invoke(t233867, NM(192), SITE(151953), t233868, uint32_t(7)); }); })}; invoke(t233865, NM(97), SITE(151954), t233866, uint32_t(5)); }); });
(void)({ const Value t233869 = p2_90515; ({ const Value t233870[] = {listed({listed({Value(((-num(R3_90513)) + 0.02)), Value((deck3_90511 - 0.012))}), listed({Value((num(R3_90513) - 0.02)), Value((deck3_90511 - 0.012))})}), TX(14686), Value(0.008)}; invoke(t233869, NM(156), SITE(151955), t233870, uint32_t(3)); }); });
{ double n3_90518 = 0.0;
for (; (n3_90518 < 5.0); (n3_90518 = (n3_90518 + 1.0))) {
(void)({ const Value t233872 = p2_90515; ({ const Value t233873[] = {Value((({ double t233875 = ((-num(R3_90513)) + 0.5); (t233875 + (({ double t233874 = n3_90518; (t233874 * ((2.0 * num(R3_90513)) - 1.0)); }) / 4.0)); }) - 0.02)), Value((deck3_90511 - 0.1)), Value(0.04), Value(0.03), TX(14687), Value(0.0)}; invoke(t233872, NM(97), SITE(151956), t233873, uint32_t(6)); }); });
} }
(void)({ const Value t233876 = p2_90515; ({ const Value t233877[] = {Value(((-num(R3_90513)) - 0.02)), Value((deck3_90511 - 0.02)), Value(0.05), Value(0.09), TX(3690)}; invoke(t233876, NM(97), SITE(151957), t233877, uint32_t(5)); }); });
(void)({ const Value t233878 = p2_90515; ({ const Value t233879[] = {Value((num(R3_90513) - 0.03)), Value((deck3_90511 - 0.02)), Value(0.05), Value(0.13), TX(3690)}; invoke(t233878, NM(97), SITE(151958), t233879, uint32_t(5)); }); });
return undefined;
}
// function 144731
Value w16595(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_90521 = c.fn->held_()[0]; const Value G14_90520 = c.fn->held_()[1];  Value p2_90527 = c[0]; 
(void)({ const Value t233905 = p2_90527; ({ const Value t233906[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t233905, NM(281), SITE(151972), t233906, uint32_t(3)); }); });
(void)({ const Value t233907[] = {p2_90527, add(up6_90521, get(G14_90520, NM(503), SITE(151973)))}; call(G.boxstand_3719, undefined, t233907, uint32_t(2)); });
return undefined;
}
// function 145688
Value w16769(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90846 = c.fn->held_()[0];  Value p2_90849 = c[0]; 
return ({ const Value t234704[] = {p2_90849, made(SHAPE(787), {q2_90846})}; call(G.mug_3744, undefined, t234704, uint32_t(2)); });
}
// function 146748
Value w16913(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91225 = c[0]; 
const Value t235814 = c2_91225; needObject(t235814); Value P14_91226 = get(t235814, NM(601), SITE(153444)); double x_91227 = (num(get(P14_91226, NM(420), SITE(153445))) - 0.92); Value g_91228 = ({ const Value t235815[] = {TX(4050), ({ const Value t235816[] = {P14_91226}; call(G.door3_4555, undefined, t235816, uint32_t(1)); })}; construct(G.Way2_4405, t235815, uint32_t(2)); }); Value h4_91229 = ({ const Value t235817[] = {TX(2701), get(P14_91226, NM(420), SITE(153446))}; construct(G.Way2_4405, t235817, uint32_t(2)); });
(void)({ const Value t235820 = ({ const Value t235818 = g_91228; ({ const Value t235819[] = {Value(x_91227), Value(0.85), made(SHAPE(95), {TX(235), TX(3958)})}; invoke(t235818, NM(886), SITE(153447), t235819, uint32_t(3)); }); }); ({ const Value t235821[] = {Value(1.0)}; invoke(t235820, NM(613), SITE(153448), t235821, uint32_t(1)); }); });
Value t0_91230 = get(g_91228, NM(93), SITE(153449));
(void)({ const Value t235829 = ({ const Value t235826 = ({ const Value t235824 = ({ const Value t235822 = g_91228; ({ const Value t235823[] = {TX(900), Value(2.6), made(SHAPE(95), {TX(235), TX(3958)})}; invoke(t235822, NM(890), SITE(153450), t235823, uint32_t(3)); }); }); ({ const Value t235825[] = {TX(1035), Value(2.4)}; invoke(t235824, NM(890), SITE(153451), t235825, uint32_t(2)); }); }); ({ const Value t235827[] = {({ const Value t235828[] = {P14_91226}; call(G.door3_4555, undefined, t235828, uint32_t(1)); }), Value(1.0)}; invoke(t235826, NM(886), SITE(153452), t235827, uint32_t(2)); }); }); ({ const Value t235830[] = {Value(1.0)}; invoke(t235829, NM(82), SITE(153453), t235830, uint32_t(1)); }); });
(void)({ const Value t235839 = ({ const Value t235837 = ({ const Value t235835 = ({ const Value t235833 = ({ const Value t235831 = h4_91229; ({ const Value t235832[] = {Value((num(t0_91230) - 0.2))}; invoke(t235831, NM(903), SITE(153454), t235832, uint32_t(1)); }); }); ({ const Value t235834[] = {Value((-1.0))}; invoke(t235833, NM(613), SITE(153455), t235834, uint32_t(1)); }); }); ({ const Value t235836[] = {TX(3644), Value(2.9), made(SHAPE(793), {made(SHAPE(1267), {Value(0.9), Value(0.1), listed({Value(0.38), Value((-0.24))}), listed({Value(0.36), Value((-0.28))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.08)), Value(0.0)})})})})}; invoke(t235835, NM(890), SITE(153456), t235836, uint32_t(3)); }); }); ({ const Value t235838[] = {TX(910), Value(3.4), made(SHAPE(95), {TX(235), TX(3958)})}; invoke(t235837, NM(890), SITE(153457), t235838, uint32_t(3)); }); }); invoke(t235839, NM(82), SITE(153458), nullptr, uint32_t(0)); });
return made(SHAPE(2368), {({ const Value t235840[] = {g_91228, h4_91229}; call(G.longest_4406, undefined, t235840, uint32_t(2)); }), listed({listed({add(t0_91230, Value(0.2)), TX(4050), TX(14889)})}), listed({listed({add(t0_91230, Value(2.7)), TX(965), Value((-2.0)), Value(0.3)})}), TX(4327), Value(function(w16914, "at", 1, {h4_91229, g_91228}, 2))});
}
// offer 147321
Value w17010(const Call& c) { Globals& G = *now_; (void)c;     Value d_91497 = c[0]; 
return made(SHAPE(2372), {(truthy(({ const Value t236596[] = {d_91497}; call(G.kin2_4568, undefined, t236596, uint32_t(1)); })) ? TX(2613) : TX(2614)), listed({({ Obj* t236597 = object(6); copyInto(t236597, d_91497); t236597->put(NM(392), TX(2058)); t236597->put(NM(897), TX(3796)); t236597->put(NM(68), Value(18.4)); t236597->put(NM(463), Value(0.0)); t236597->put(NM(857), Value(function(w17011, "play", 1, {d_91497}, 0))); Value{t236597}; })})});
}
// at 147334
Value w17017(const Call& c) { (void)c;   const double a2_91516 = num(c.fn->held_()[0]); const Value z_91517 = c.fn->held_()[1];  Value t_91518 = c[0]; 
return made(SHAPE(937), {listed({made(SHAPE(831), {TX(2701), Value((a2_91516 + 0.45)), Value(1.0), (less(t_91518, Value(3.4), 0) ? TX(922) : TX(940)), t_91518}), ({ const Value t236646 = z_91517; ({ const Value t236647[] = {t_91518}; invoke(t236646, NM(6), SITE(153919), t236647, uint32_t(1)); }); })})});
}
// function 147504
Value w17044(const Call& c) { Globals& G = *now_; (void)c;   const Value bottle2_91564 = c.fn->held_()[0];  Value p2_91565 = c[0]; 
(void)({ const Value t236718 = p2_91565; ({ const Value t236719[] = {Value((-0.42)), Value((-0.34)), Value(0.84), Value(0.78), TX(15004), G.INK14_4563, Value(0.12)}; invoke(t236718, NM(97), SITE(153969), t236719, uint32_t(7)); }); });
(void)({ const Value t236720 = p2_91565; ({ const Value t236721[] = {Value((-0.3)), Value((-0.26)), Value(0.6), Value(0.56), TX(15005), Value(0.0), Value(0.06)}; invoke(t236720, NM(97), SITE(153970), t236721, uint32_t(7)); }); });
{ double a2_91566 = (-0.24);
for (; (a2_91566 < 0.3); (void)(a2_91566 = (a2_91566 + 0.12))) {
{
(void)({ const Value t236723 = p2_91565; ({ const Value t236724[] = {listed({listed({Value(a2_91566), Value((-0.25))}), listed({Value(a2_91566), Value(0.29)})}), TX(15006), Value(0.016)}; invoke(t236723, NM(156), SITE(153971), t236724, uint32_t(3)); }); });
(void)({ const Value t236725 = p2_91565; ({ const Value t236726[] = {listed({listed({Value((-0.29)), Value(a2_91566)}), listed({Value(0.29), Value(a2_91566)})}), TX(15007), Value(0.009)}; invoke(t236725, NM(156), SITE(153972), t236726, uint32_t(3)); }); });
}
} }
(void)({ const Value t236727 = p2_91565; ({ const Value t236728[] = {Value(0.46), Value((-0.3)), Value(0.2), Value(0.62), TX(197), G.INK14_4563, Value(0.03)}; invoke(t236727, NM(97), SITE(153973), t236728, uint32_t(7)); }); });
(void)({ const Value t236729 = p2_91565; ({ const Value t236730[] = {Value(0.5), Value((-0.1)), Value(0.06), Value(0.12), TX(4155), G.INK14_4563, Value(0.01)}; invoke(t236729, NM(97), SITE(153974), t236730, uint32_t(7)); }); });
if (truthy(bottle2_91564)) {
(void)({ const Value t236731 = p2_91565; ({ const Value t236732[] = {Value((-0.02)), Value(0.02), Value(function(w17045, "", 1, {}, 2)), Value(0.4)}; invoke(t236731, NM(404), SITE(153975), t236732, uint32_t(4)); }); });
} else {
(void)({ const Value t236733 = p2_91565; ({ const Value t236734[] = {Value(0.02), Value(0.02), Value(function(w17046, "", 1, {}, 2)), Value(0.5)}; invoke(t236733, NM(404), SITE(153976), t236734, uint32_t(4)); }); });
}
return undefined;
}
// hush 149477
Value w17255(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_92134 = c[0]; 
Value q2_92135 = ({ const Value t238013 = get(self, NM(171), SITE(154996)); ({ const Value t238014[] = {who4_92134}; invoke(t238013, NM(147), SITE(154997), t238014, uint32_t(1)); }); });
if (!truthy(q2_92135)) {
return undefined;
}
(void)({ const Value t238015 = get(self, NM(171), SITE(154998)); ({ const Value t238016[] = {who4_92134}; invoke(t238015, NM(471), SITE(154999), t238016, uint32_t(1)); }); });
{ try {
Value t_92136 = get(get(self, NM(3375), SITE(155000)), NM(3376), SITE(155001));
(void)({ const Value t238018 = get(get(q2_92135, NM(141), SITE(155002)), NM(590), SITE(155003)); ({ const Value t238019[] = {Value(0.0), t_92136, Value(0.02)}; invoke(t238018, NM(3378), SITE(155004), t238019, uint32_t(3)); }); });
(void)({ const Value t238020 = get(q2_92135, NM(81), SITE(155005)); ({ const Value t238021[] = {add(t_92136, Value(0.12))}; invoke(t238020, NM(912), SITE(155006), t238021, uint32_t(1)); }); });
}
 catch (Thrown& t238017) { (void)t238017; 
} }
return undefined;
}
// enter 149959
Value w17310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92287 = c[0]; 
Value key7_92288 = ({ const Value t238526 = listed({get(q2_92287, NM(392), SITE(155470)), get(q2_92287, NM(1), SITE(155471)), get(q2_92287, NM(78), SITE(155472)), get(q2_92287, NM(990), SITE(155473)), get(q2_92287, NM(1311), SITE(155474))}); invoke(t238526, NM(42), SITE(155475), nullptr, uint32_t(0)); });
if (equal(key7_92288, get(self, NM(167), SITE(155476)))) {
{
(void)({ const Value t238528 = ({ Obj* t238527 = object(2); copyInto(t238527, get(self, NM(524), SITE(155477))); copyInto(t238527, q2_92287); Value{t238527}; }); set(self, NM(524), t238528, SITE(155478)); t238528; });
return undefined;
}
}
Value same_92289 = ({ const Value t238530 = get(self, NM(167), SITE(155479)); !truthy(t238530) ? t238530 : Value(({ Value t238529 = get(self, NM(392), SITE(155480)); equal(t238529, get(q2_92287, NM(392), SITE(155481))); })); });
(void)({ const Value t238531 = key7_92288; set(self, NM(167), t238531, SITE(155482)); t238531; });
(void)({ const Value t238532 = q2_92287; set(self, NM(524), t238532, SITE(155483)); t238532; });
(void)({ const Value t238533 = get(q2_92287, NM(392), SITE(155484)); set(self, NM(392), t238533, SITE(155485)); t238533; });
Value d_92290 = ({ const Value t238538 = ({ Value t238535; t238535 = ({ const Value t238536 = get(self, NM(2052), SITE(155486)); const Value t238537 = get(t238536, NM(907), SITE(155487)); if (t238537.none()) goto L238534; call(t238537, t238536, nullptr, uint32_t(0)); }); L238534: t238535; }); truthy(t238538) ? t238538 : construct(global(NM(486), SITE(155488)), nullptr, uint32_t(0)); });
(void)({ const Value t238539 = get(self, NM(898), SITE(155489)); ({ const Value t238540[] = {get(q2_92287, NM(78), SITE(155490)), ({ const Value t238541 = get(q2_92287, NM(990), SITE(155491)); truthy(t238541) ? t238541 : Value(0.0); }), get(q2_92287, NM(3178), SITE(155492))}; invoke(t238539, NM(150), SITE(155493), t238540, uint32_t(3)); }); });
(void)({ Value t238543 = get(self, NM(1546), SITE(155494)); ({ const Value t238542 = ({ 0.0; undefined; }); set(t238543, NM(78), t238542, SITE(155495)); t238542; }); });
(void)({ const Value t238544 = get(get(self, NM(898), SITE(155496)), NM(192), SITE(155497)); set(self, NM(398), t238544, SITE(155498)); t238544; });
(void)({ const Value t238545 = (truthy(same_92289) ? get(self, NM(93), SITE(155499)) : Value(0.0)); set(self, NM(93), t238545, SITE(155500)); t238545; });
(void)({ const Value t238546 = Value(object()); set(self, NM(1288), t238546, SITE(155501)); t238546; });
(void)({ const Value t238547 = null; set(self, NM(351), t238547, SITE(155502)); t238547; });
(void)({ const Value t238548 = null; set(self, NM(479), t238548, SITE(155503)); t238548; });
(void)({ const double t238549 = 1.0; set(get(self, NM(1305), SITE(155504)), NM(74), Value(t238549), SITE(155505)); t238549; });
(void)({ const Value t238550 = Value(object()); set(self, NM(3708), t238550, SITE(155506)); t238550; });
(void)({ const Value t238553 = ({ const Value t238552 = ({ const Value t238551 = null; set(self, NM(1904), t238551, SITE(155507)); t238551; }); set(self, NM(1980), t238552, SITE(155508)); t238552; }); set(self, NM(304), t238553, SITE(155509)); t238553; });
if (!truthy(same_92289)) {
{
(void)({ const double t238556 = ({ const double t238555 = ({ const double t238554 = 0.0; set(self, NM(845), Value(t238554), SITE(155510)); t238554; }); set(self, NM(3709), Value(t238555), SITE(155511)); t238555; }); set(self, NM(3339), Value(t238556), SITE(155512)); t238556; });
(void)({ const Value t238557 = ({ 0.0; undefined; }); set(self, NM(2571), t238557, SITE(155513)); t238557; });
}
}
(void)({ const Value t238558 = f5240(get(self, NM(392), SITE(155514)), q2_92287); set(self, NM(1033), t238558, SITE(155515)); t238558; });
(void)({ const Value t238565 = ({ Value t238563 = get(self, NM(2341), SITE(155516)); Value t238564 = get(self, NM(392), SITE(155517)); f5241(t238563, t238564, ({ Obj* t238559 = object(4); copyInto(t238559, q2_92287); t238559->put(NM(398), get(self, NM(398), SITE(155518))); t238559->put(NM(2087), d_92290); t238559->put(NM(68), ({ Value t238562 = ({ const Value t238560 = d_92290; invoke(t238560, NM(1272), SITE(155519), nullptr, uint32_t(0)); }); add(t238562, Value((num(({ const Value t238561 = d_92290; invoke(t238561, NM(1273), SITE(155520), nullptr, uint32_t(0)); })) / 60.0))); })); Value{t238559}; })); }); set(self, NM(141), t238565, SITE(155521)); t238565; });
if (equal(get(self, NM(392), SITE(155522)), TX(2707))) {
(void)({ const Value t238566 = get(self, NM(1033), SITE(155523)); const Value t238568 = get(t238566, NM(2044), SITE(155524)); const Value t238569 = add(t238568, ({ const Value t238570 = get(get(self, NM(2341), SITE(155525)), NM(3710), SITE(155526)); truthy(t238570) ? t238570 : Value(0.0); })); set(t238566, NM(2044), t238569, SITE(155527)); t238569; });
}
(void)({ const Value t238571 = self; invoke(t238571, NM(54), SITE(155528), nullptr, uint32_t(0)); });
(void)({ const Value t238572 = null; set(self, NM(418), t238572, SITE(155529)); t238572; });
(void)({ const Value t238575 = ((equal(get(self, NM(2230), SITE(155533)), Value(2.0)) || equal(get(self, NM(2230), SITE(155534)), Value(1.0))) ? ({ const Value t238573 = get(get(self, NM(141), SITE(155530)), NM(2131), SITE(155531)); ({ const Value t238574[] = {Value(function(w17311, "", 2, {}, 2))}; invoke(t238573, NM(41), SITE(155532), t238574, uint32_t(1)); }); }) : Value(array())); set(self, NM(2872), t238575, SITE(155535)); t238575; });
if (truthy(({ const Value t238576 = get(get(self, NM(141), SITE(155536)), NM(2132), SITE(155537)); !truthy(t238576) ? t238576 : get(self, NM(2230), SITE(155538)); }))) {
(void)({ const Value t238577 = self; ({ const Value t238578[] = {({ const Value t238579[] = {get(self, NM(392), SITE(155539))}; call(G.VOICE3_4696, undefined, t238579, uint32_t(1)); }), get(get(self, NM(141), SITE(155540)), NM(2132), SITE(155541)), Value(1.2)}; invoke(t238577, NM(3673), SITE(155542), t238578, uint32_t(3)); }); });
}
if (truthy(get(get(self, NM(141), SITE(155543)), NM(1403), SITE(155544)))) {
(void)({ Value t238583 = ({ const Value t238581 = get(self, NM(2341), SITE(155547)); Value t238580 = get(t238581, NM(3623), SITE(155545)); if (!truthy(t238580)) { t238580 = Value(object()); set(t238581, NM(3623), t238580, SITE(155546)); } t238580; }); ({ const double t238582 = 1.0; put(t238583, get(get(self, NM(141), SITE(155548)), NM(1403), SITE(155549)), Value(t238582)); t238582; }); });
}
return undefined;
}
// line 150141
Value w17335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_92347 = c[0]; Value id_92348 = c[1]; 
Value w_92349 = who4_92347; Value got_92350 = (truthy(element(G.BY_4643, id_92348)) ? id_92348 : ({ Value t238894 = ({ const Value t238893 = get(self, NM(2341), SITE(155851)); Value t238892 = get(t238893, NM(1904), SITE(155849)); if (!truthy(t238892)) { t238892 = Value(object()); set(t238893, NM(1904), t238892, SITE(155850)); } t238892; }); f5237(t238894, who4_92347, id_92348, get(get(self, NM(141), SITE(155852)), NM(86), SITE(155853)), undefined); }));
if (truthy(got_92350)) {
(void)({ const Value t238895 = self; ({ const Value t238896[] = {w_92349, got_92350}; invoke(t238895, NM(3673), SITE(155854), t238896, uint32_t(2)); }); });
}
return undefined;
}
// function 150571
Value w17414(const Call& c) { (void)c;     Value f3_92609 = c[0]; 
return Value(equal(get(f3_92609, NM(154), SITE(156706)), TX(2978)));
}
// low9 150762
double f17461(double n3_92706, Value car3_92701) { Globals& G = *now_; 
return (Jround((num(({ const Value t240084[] = {Value(((n3_92706 - num(get(car3_92701, NM(31), SITE(157050)))) / n3_92706))}; call(G.clamp42_4704, undefined, t240084, uint32_t(1)); })) * 10.0)) / 10.0);
}
// function 151971
Value w17646(const Call& c) { (void)c;   const double o_93329 = num(c.fn->held_()[0]);  Value h4_93331 = c[0]; 
return ({ const Value t241465 = add(TX(33), ({ const Value t241463 = Value(double(i32((num(({ const Value t241462[] = {h4_93331, Value(16.0)}; call(global(NM(1075), SITE(157914)), undefined, t241462, uint32_t(2)); })) * o_93329)) | i32(0.0))); ({ const Value t241464[] = {Value(16.0)}; invoke(t241463, NM(954), SITE(157915), t241464, uint32_t(1)); }); })); ({ const Value t241466[] = {Value((-2.0))}; invoke(t241465, NM(187), SITE(157916), t241466, uint32_t(1)); }); });
}
// st2 152184
Value w17669(const Call& c) { Globals& G = *now_; (void)c;     Value t_93420 = c[0]; Value a2_93421 = c[1]; Value b_93422 = c[2]; 
return ({ const Value t241786[] = {Value(({ double t241787 = (num(t_93420) - num(a2_93421)); (t241787 / (num(b_93422) - num(a2_93421))); }))}; call(G.ease23_4817, undefined, t241786, uint32_t(1)); });
}
// function 152188
Value w17671(const Call& c) { (void)c;   Box* s2_93423 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_93423->v = Value(Jmod((num(s2_93423->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 152246
Value w17682(const Call& c) { (void)c;   const Value a2_93450 = c.fn->held_()[0]; const Value n3_93456 = c.fn->held_()[1]; const Value z_93452 = c.fn->held_()[2]; const Value b_93451 = c.fn->held_()[3];  Value q2_93457 = c[0]; 
return ({ const Value t241834 = q2_93457; !truthy(t241834) ? t241834 : listed({({ Value t241832 = add(a2_93450, Value((({ double t241831 = ({ Value t241830 = ({ double t241829 = (num(n3_93456) * 0.74); add(Value(t241829), element(q2_93457, 0.0)); }); (num(t241830) - (less(n3_93456, Value(1.0), 1) ? 0.22 : 0.0)); }); (t241831 - (less(n3_93456, Value(2.0), 1) ? 0.1 : 0.0)); }) * num(z_93452)))); add(t241832, Value(((num(element(q2_93457, 1.0)) * num(z_93452)) * 0.18))); }), add(b_93451, Value((num(({ Value t241833 = element(q2_93457, 1.0); add(t241833, Value((0.05 * std::sin((num(n3_93456) * 3.0))))); })) * num(z_93452))))}); });
}
// settle 152458
Value w17701(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t242133 = ({ const Value t242132 = self; invoke(t242132, NM(1432), SITE(158439), nullptr, uint32_t(0)); }); set(self, NM(1305), t242133, SITE(158440)); t242133; });
(void)({ const double t242134 = 1.0; set(get(self, NM(1094), SITE(158441)), NM(557), Value(t242134), SITE(158442)); t242134; });
for (Walk t242135(listed({TX(2783), TX(2782), TX(2785)})); t242135.next();) { Value k_93498 = t242135.now();
(void)({ Value t242137 = get(self, NM(3342), SITE(158444)); ({ const double t242136 = (equal(k_93498, get(self, NM(171), SITE(158443))) ? 1.0 : 0.0); put(t242137, k_93498, Value(t242136)); t242136; }); });
}
(void)({ const Value t242138 = self; ({ const Value t242139[] = {Value(true)}; invoke(t242138, NM(3746), SITE(158445), t242139, uint32_t(1)); }); });
return undefined;
}
// function 152884
Value w17737(const Call& c) { Globals& G = *now_; (void)c;   Box* i_93768 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double a2_93770 = num(c.fn->held_()[1]); const double b_93771 = num(c.fn->held_()[2]);  Value v_93774 = c[0]; 
Value e_93775 = ({ double t242828 = (1.1 + (num(v_93774) * 6.9)); add(Value(t242828), ({ const Value t242827[] = {Value(2.0), i_93768->v}; call(G.hash_29, undefined, t242827, uint32_t(2)); })); });
return listed({Value((a2_93770 + (std::cos(num(e_93775)) * ({ double t242830 = (0.088 + (0.008 * num(({ const Value t242829[] = {Value(3.0), i_93768->v}; call(G.hash_29, undefined, t242829, uint32_t(2)); })))); (t242830 - (0.01 * num(v_93774))); })))), Value(({ double t242833 = (b_93771 + (std::sin(num(e_93775)) * ({ double t242832 = (0.078 + (0.01 * num(({ const Value t242831[] = {Value(4.0), i_93768->v}; call(G.hash_29, undefined, t242831, uint32_t(2)); })))); (t242832 - (0.007 * num(v_93774))); }))); (t242833 + (0.008 * (num(v_93774) - 0.5))); }))});
}
// arm 153336
Value w17813(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H5_94024 = get(get(self, NM(601), SITE(159496)), NM(522), SITE(159497)); Value t_94025 = get(self, NM(93), SITE(159498));
if (((!truthy(lengthOf(H5_94024, SITE(159499))) || less(t_94025, element(({ const Value t243375 = H5_94024; ({ const Value t243376[] = {Value((-1.0))}; invoke(t243375, NM(6), SITE(159500), t243376, uint32_t(1)); }); }), 0.0), 3)) || less(t_94025, element(element(H5_94024, 0.0), 0.0), 0))) {
return null;
}
double i_94026 = 0.0;
while ((({ double t243377 = i_94026; (t243377 < (num(lengthOf(H5_94024, SITE(159501))) - 2.0)); }) && less(element(element(H5_94024, (i_94026 + 1.0)), 0.0), t_94025, 2))) {
(i_94026 = (i_94026 + 1.0));
}
Value a2_94027 = element(H5_94024, i_94026); Value b_94028 = element(H5_94024, (i_94026 + 1.0)); Value u_94029 = ({ const Value t243378[] = {Value(({ double t243380 = (num(t_94025) - num(element(a2_94027, 0.0))); (t243380 / Jmax(0.001, ({ Value t243379 = element(b_94028, 0.0); (num(t243379) - num(element(a2_94027, 0.0))); }))); }))}; call(G.ease24_4842, undefined, t243378, uint32_t(1)); }); Value x_94030 = ({ const Value t243381[] = {element(a2_94027, 1.0), element(b_94028, 1.0), u_94029}; call(G.mix35_4841, undefined, t243381, uint32_t(3)); }); double arc2_94031 = ((((std::fabs(({ Value t243382 = element(a2_94027, 1.0); (num(t243382) - num(element(b_94028, 1.0))); })) > 0.1) && less(element(a2_94027, 1.0), Value(1.0), 0)) && less(element(b_94028, 1.0), Value(1.0), 0)) ? (0.1 * std::sin((num(u_94029) * M_PI))) : 0.0);
return made(SHAPE(2481), {x_94030, add(({ const Value t243383[] = {element(a2_94027, 2.0), element(b_94028, 2.0), u_94029}; call(G.mix35_4841, undefined, t243383, uint32_t(3)); }), Value(arc2_94031)), element(a2_94027, 3.0), element(({ const Value t243384[] = {get(get(self, NM(601), SITE(159502)), NM(877), SITE(159503)), t_94025}; call(G.last_4859, undefined, t243384, uint32_t(2)); }), 1.0)});
}
// function 154669
Value w18006(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94765 = c[0]; 
(void)({ const Value t245205 = p3_94765; ({ const Value t245206[] = {TX(15743), TX(4844)}; invoke(t245205, NM(755), SITE(160510), t245206, uint32_t(2)); }); });
(void)({ const Value t245207 = p3_94765; ({ const Value t245208[] = {Value(0.0), Value(0.0), Value(0.2), TX(3754)}; invoke(t245207, NM(80), SITE(160511), t245208, uint32_t(4)); }); });
(void)({ const Value t245209 = p3_94765; ({ const Value t245210[] = {Value(0.0), Value(0.0), Value(0.05), TX(2404)}; invoke(t245209, NM(80), SITE(160512), t245210, uint32_t(4)); }); });
{ double i_94766 = 0.0;
for (; (i_94766 < 5.0); (i_94766 = (i_94766 + 1.0))) {
(void)({ const Value t245212 = p3_94765; ({ const Value t245213[] = {Value(0.0), Value(0.0), Value(function(w18007, "", 1, {}, 2)), Value((({ double t245214 = i_94766; (t245214 * num(G.TAU82_4885)); }) / 5.0))}; invoke(t245212, NM(404), SITE(160513), t245213, uint32_t(4)); }); });
} }
(void)({ const Value t245215 = p3_94765; ({ const Value t245216[] = {listed({listed({Value(0.1), Value(0.24)}), listed({Value(0.17), Value(0.36)})}), TX(15744), Value(0.022)}; invoke(t245215, NM(156), SITE(160514), t245216, uint32_t(3)); }); });
(void)({ const Value t245217 = p3_94765; ({ const Value t245218[] = {Value(0.175), Value(0.365), Value(0.018), TX(15744), G.INK21_4886, Value(0.006)}; invoke(t245217, NM(80), SITE(160515), t245218, uint32_t(6)); }); });
return undefined;
}
// photo 155174
Value w18091(const Call& c) { (void)c;     Value q2_94976 = c[0]; 
return made(SHAPE(2526), {Value(1.5), Value(0.0), Value(7.0), listed({Value(240.0), Value(228.0), Value(204.0)}), listed({listed({Value(0.4), Value(1.8), Value(0.3), Value(0.0)}), listed({Value(1.1), Value(1.24), Value(0.19), Value(0.0)}), listed({Value(2.3), Value(0.28), Value(0.2), Value(0.0)}), listed({Value(2.7), Value(0.3), Value(0.24), Value(0.0)}), listed({Value(3.6), Value(0.9), Value(0.3), TX(15842)}), listed({Value(4.1), Value(1.115), Value(0.27), TX(15842)}), listed({Value(4.35), Value(1.115), Value(0.13), TX(15842)}), listed({Value(4.65), Value(0.87), Value(0.12), TX(15842)}), listed({Value(4.95), Value(0.865), Value(0.265), TX(15842)}), listed({Value(5.2), Value(1.11), Value(0.28), TX(15842)}), listed({Value(6.2), Value(1.8), Value(0.32), TX(15842)})}), listed({listed({Value(1.1), TX(674), Value(2.0), Value(0.7)}), listed({Value(1.7), TX(674), Value(0.0), Value(0.4)}), listed({Value(4.1), TX(4234), Value((-1.0)), Value(0.7), Value(0.0), Value(5.2)}), listed({Value(0.3), TX(4115), Value((-11.0)), Value(0.1)})}), Value(function(w18092, "back", 1, {}, 2)), Value(function(w18094, "live", 2, {}, 2))});
}
// function 155199
Value w18099(const Call& c) { Globals& G = *now_; (void)c;     Value p4_94997 = c[0]; 
(void)({ const Value t245960 = p4_94997; ({ const Value t245961[] = {Value(0.0), Value(0.0), Value(0.055), Value(0.026), TX(15862), G.INK21_4886, Value(0.0025)}; invoke(t245960, NM(586), SITE(160768), t245961, uint32_t(7)); }); });
for (Walk t245962(listed({Value((-0.4)), Value(0.0), Value(0.4)})); t245962.next();) { Value y_94998 = t245962.now();
(void)({ const Value t245963 = p4_94997; ({ const Value t245964[] = {Value(0.0), Value((num(y_94998) * 0.02)), Value(0.05), Value(0.4), Value(2.7), TX(15863), Value(0.002)}; invoke(t245963, NM(146), SITE(160769), t245964, uint32_t(7)); }); });
}
(void)({ const Value t245965 = p4_94997; ({ const Value t245966[] = {listed({listed({Value(0.052), Value(0.008)}), listed({Value(0.066), Value(0.022)})}), TX(15864), Value(0.006)}; invoke(t245965, NM(156), SITE(160770), t245966, uint32_t(3)); }); });
return undefined;
}
// shows 155256
Value w18105(const Call& c) { Globals& G = *now_; (void)c;     Value k_95010 = c[0]; 
return Value((equal(k_95010, TX(2583)) || !!truthy(element(G.SHOW2_4920, k_95010))));
}
// function 155852
Value w18239(const Call& c) { (void)c;     Value c2_95280 = c[0]; 
return get(c2_95280, NM(1852), SITE(161977));
}
// gained 155918
Value w18266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95350 = c[0]; 
Value p_95351 = get(get(self, NM(81), SITE(162081)), NM(1900), SITE(162082)); Value m3_95352 = ({ const Value t247217 = get(p_95351, NM(1914), SITE(162083)); truthy(t247217) ? t247217 : Value(array()); });
if (!truthy(lengthOf(m3_95352, SITE(162084)))) {
return listed({TX(26), get(v_95350, NM(1846), SITE(162085))});
}
bool all6_95353 = ({ Value t247219 = lengthOf(({ const Value t247218[] = {m3_95352}; call(G.slipsOf_4858, undefined, t247218, uint32_t(1)); }), SITE(162086)); equal(t247219, lengthOf(m3_95352, SITE(162087))); }); Value own8_95354 = ({ const Value t247220[] = {({ const Value t247221 = m3_95352; ({ const Value t247222[] = {Value(function(w18267, "", 1, {}, 2))}; invoke(t247221, NM(41), SITE(162088), t247222, uint32_t(1)); }); })}; construct(global(NM(428), SITE(162089)), t247220, uint32_t(1)); });
return listed({({ const Value t247223 = self; ({ const Value t247224[] = {glue({TX(16073), get(get(self, NM(81), SITE(162090)), NM(368), SITE(162091)), TX(183), get(get(self, NM(81), SITE(162092)), NM(1789), SITE(162093)), TX(183), get(get(self, NM(81), SITE(162094)), NM(72), SITE(162095)), TX(183), get(p_95351, NM(18), SITE(162096)), TX(183), lengthOf(get(get(self, NM(81), SITE(162097)), NM(1901), SITE(162098)), SITE(162099))}), m3_95352}; invoke(t247223, NM(836), SITE(162100), t247224, uint32_t(2)); }); }), (all6_95353 ? ({ const Value t247225 = get(v_95350, NM(1846), SITE(162101)); ({ const Value t247226[] = {Value(function(w18268, "", 1, {own8_95354}, 2))}; invoke(t247225, NM(4), SITE(162102), t247226, uint32_t(1)); }); }) : get(v_95350, NM(1846), SITE(162103)))});
}
// function 155934
Value w18276(const Call& c) { (void)c;     Value l_95372 = c[0]; Value k_95373 = c[1]; 
return glue({TX(4401), add(k_95373, Value(1.0)), TX(4404), (equal(get(l_95372, NM(988), SITE(162168)), TX(3081)) ? TX(14212) : TX(16089)), (truthy(get(l_95372, NM(1921), SITE(162171))) ? glue({TX(16090), ({ const Value t247278 = get(l_95372, NM(1921), SITE(162169)); ({ const Value t247279[] = {Value(2.0)}; invoke(t247278, NM(145), SITE(162170), t247279, uint32_t(1)); }); })}) : TX(26)), (less(get(l_95372, NM(1438), SITE(162172)), Value(0.0), 0) ? TX(16091) : TX(26)), TX(4404), (looseEqual(get(l_95372, NM(1919), SITE(162175)), null) ? TX(3155) : ({ const Value t247280 = get(l_95372, NM(1919), SITE(162173)); ({ const Value t247281[] = {Value(3.0)}; invoke(t247280, NM(145), SITE(162174), t247281, uint32_t(1)); }); })), TX(4407)});
}
// function 155985
Value w18300(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95414 = c[0]; 
return ({ const Value t247479 = self; ({ const Value t247480[] = {c2_95414}; invoke(t247479, NM(1345), SITE(162375), t247480, uint32_t(1)); }); });
}
// function 157588
Value w18549(const Call& c) { Globals& G = *now_; (void)c;     Value e_95691 = c[0]; 
if (equal(get(get(e_95691, NM(3299), SITE(163715)), NM(1), SITE(163716)), TX(16596))) {
{
(void)({ const Value t248918 = G.drivers_3935; ({ const Value t248919[] = {get(get(e_95691, NM(3299), SITE(163717)), NM(470), SITE(163718))}; invoke(t248918, NM(3791), SITE(163719), t248919, uint32_t(1)); }); });
(void)f5409();
(void)f5406(G.sheet8_5089, Value(true));
}
}
return undefined;
}
// damage 157775
Value w18576(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t248970 = G.DAMAGE_3515; element(t248970, get(get(G.S36_4966, NM(2184), SITE(163771)), NM(1780), SITE(163772))); });
}
// things19 157877
Value w18606(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249083 = ({ Arr* t249080 = array(1); spread(t249080, ({ const Value t249081 = call(G.room6_5140, undefined, nullptr, uint32_t(0)); ({ const Value t249082[] = {TX(16632)}; invoke(t249081, NM(2234), SITE(163867), t249082, uint32_t(1)); }); })); Value{t249080}; }); ({ const Value t249084[] = {Value(function(w18607, "", 1, {}, 2))}; invoke(t249083, NM(4), SITE(163868), t249084, uint32_t(1)); }); });
}
void endOf40() {}
extern const Place PLACES40[] = {{(const void*)w2, "roadshape.js:51 function"},
{(const void*)f16, "tune.js:8 shiftPoints"},
{(const void*)w121, "germanykit.js:50 function"},
{(const void*)w124, "germanykit.js:64 function"},
{(const void*)w184, "germanydom.js:26 function"},
{(const void*)w379, "road.js:195 function"},
{(const void*)f424, "roadcars.js:75 line8"},
{(const void*)f666, "wildkin.js:114 hare"}, {(const void*)w666, "wildkin.js:114 hare"},
{(const void*)w672, "wildkin.js:132 g"},
{(const void*)w695, "stationroom.js:15 function"},
{(const void*)f760, "roadstop.js:72 price"}, {(const void*)w760, "roadstop.js:72 price"},
{(const void*)w763, "roadstop.js:189 function"},
{(const void*)g827, "stationlocal.js:53 function"}, {(const void*)w827, "stationlocal.js:53 function"},
{(const void*)w1062, "stationwild.js:30 function"},
{(const void*)g1068, "stationwild.js:31 function"}, {(const void*)w1068, "stationwild.js:31 function"},
{(const void*)w1074, "stationwild.js:33 function"},
{(const void*)w1137, "stationwild.js:59 function"},
{(const void*)w1286, "stationmoonrest.js:40 function"},
{(const void*)f1417, "stationlife.js:236 leash"},
{(const void*)f1700, "roadpaint.js:56 marks"},
{(const void*)f1702, "roadpaint.js:57 ink"},
{(const void*)f1725, "roadpaint.js:71 wide3"},
{(const void*)w1829, "weatherview.js:22 function"},
{(const void*)f1898, "roadview.js:316 p"},
{(const void*)f1943, "roadview.js:400 inner2"},
{(const void*)f2072, "roadview.js:641 more7"},
{(const void*)w2102, "roadview.js:159 function"},
{(const void*)w2121, "roadview.js:172 time"},
{(const void*)w2169, "roadview.js:298 function"},
{(const void*)w2196, "roadview.js:700 function"},
{(const void*)w2306, "nevadaview.js:319 X"},
{(const void*)w2417, "nevadacity.js:133 function"},
{(const void*)w2438, "nevadacity.js:160 r"},
{(const void*)f2468, "africalittles.js:104 weaver"},
{(const void*)f2524, "stalls.js:43 sack"},
{(const void*)f2581, "asiaview.js:127 path4"},
{(const void*)w2660, "asiaplaces.js:91 function"},
{(const void*)w2965, "mooncity.js:113 function"},
{(const void*)w2975, "mooncity.js:118 function"},
{(const void*)w3054, "mooncity.js:212 function"},
{(const void*)f3182, "dreamview.js:37 el2"},
{(const void*)w3187, "dreamview.js:49 function"},
{(const void*)f3204, "dreamview.js:98 rocket"},
{(const void*)w3475, "japanroad.js:25 function"},
{(const void*)w3477, "japanlittles.js:23 function"},
{(const void*)f3481, "japancars.js:22 r"},
{(const void*)f3532, "mend.js:13 on13"},
{(const void*)w3535, "mend.js:14 function"},
{(const void*)f3560, "stop.js:55 r"},
{(const void*)w3582, "form3.js:63 function"},
{(const void*)w3606, "form3.js:125 function"},
{(const void*)f3733, "fans.js:9 fan2"},
{(const void*)f3739, "fans.js:11 poly2"},
{(const void*)w3745, "fans.js:23 function"},
{(const void*)f3749, "lineup.js:10 lamps"},
{(const void*)w3774, "meet.js:9 list"},
{(const void*)f3834, "skin.js:21 fill"},
{(const void*)f3842, "skin.js:24 l"},
{(const void*)w3934, "solid.js:63 face4"},
{(const void*)w3941, "solid.js:64 f3"},
{(const void*)w4030, "traffic.js:27 function"},
{(const void*)f4135, "fork.js:15 strip4"},
{(const void*)w4181, "crash.js:132 function"},
{(const void*)f4244, "builder.js:22 putBack"},
{(const void*)f4262, "builder.js:72 answer3"}, {(const void*)w4262, "builder.js:72 answer3"},
{(const void*)w4358, "builder.js:99 function"},
{(const void*)w4565, "career.js:842 function"},
{(const void*)w4582, "career.js:847 function"},
{(const void*)w4674, "shopcar.js:48 function"},
{(const void*)w4756, "shopollie.js:67 function"},
{(const void*)w4831, "shopdrive.js:37 function"},
{(const void*)w4862, "shophome.js:48 function"},
{(const void*)f5001, "shopshed.js:198 x"},
{(const void*)w5087, "shopshed.js:280 function"},
{(const void*)w5096, "shopshed.js:287 function"},
{(const void*)w5169, "shopacts.js:56 function"},
{(const void*)w5174, "shopacts.js:62 function"},
{(const void*)f5232, "shopacts.js:175 make5"},
{(const void*)w5235, "shopacts.js:176 at"},
{(const void*)f5240, "shoplife.js:63 weeks3"},
{(const void*)w5292, "shopdeal.js:112 function"},
{(const void*)w5370, "main.js:68 function"},
{(const void*)w5590, "draw.js:36 chip"},
{(const void*)w5708, "dials2.js:30 live"},
{(const void*)f5808, "dials2.js:301 tape2"},
{(const void*)w5952, "dials.js:171 X"},
{(const void*)w5974, "dials.js:236 band"},
{(const void*)w6055, "dials.js:371 back"},
{(const void*)w6131, "trains.js:7 n"},
{(const void*)w6243, "germanyview.js:75 westerlight"},
{(const void*)w6363, "alpsview.js:7 sun"},
{(const void*)w6369, "alpsview.js:33 hut"},
{(const void*)w6383, "alpsview.js:42 hospice"},
{(const void*)w6463, "alpsview.js:156 cairn"},
{(const void*)w6506, "germanysights.js:79 abbey"},
{(const void*)f6580, "germanyland.js:32 tr"},
{(const void*)w6599, "germanyland.js:54 quay"},
{(const void*)w6709, "germanylittles.js:85 busker"},
{(const void*)w6766, "edgelight.js:3 hole"},
{(const void*)w6937, "roadroom.js:20 others"},
{(const void*)w7042, "figure.js:5 lim"},
{(const void*)w7064, "figure.js:27 sneeze"},
{(const void*)w7093, "figure.js:57 guitar"},
{(const void*)w7183, "fauna.js:49 kind"},
{(const void*)w7184, "fauna.js:99 bend"},
{(const void*)g7490, "stationplays.js:77 function"}, {(const void*)w7490, "stationplays.js:77 function"},
{(const void*)w7606, "stationlife.js:72 me"},
{(const void*)w7695, "stationlife.js:175 function"},
{(const void*)f7710, "stationlife.js:194 hit2"},
{(const void*)w7774, "stationlife.js:255 parasol"},
{(const void*)w7796, "stationlife.js:257 wheelchair"},
{(const void*)w7859, "roadherd.js:37 herd"},
{(const void*)w7937, "carart.js:1163 function"},
{(const void*)w7956, "carart.js:1293 function"},
{(const void*)w7984, "groundwork.js:6 bears"},
{(const void*)w7997, "roaddust.js:42 function"},
{(const void*)w8060, "roadage.js:107 function"},
{(const void*)w8069, "roadage.js:119 function"},
{(const void*)w8122, "cloudpaint.js:63 skin"},
{(const void*)w8262, "wild.js:56 chair"},
{(const void*)w8373, "weatherview.js:118 wake"},
{(const void*)w8430, "light.js:190 halfOf2"},
{(const void*)w8475, "roadview.js:106 spiky"},
{(const void*)w8491, "roadview.js:118 function"},
{(const void*)w8533, "alpssights.js:46 cograil"},
{(const void*)w8587, "alpsvillage.js:16 draw"},
{(const void*)w8804, "nevadaview.js:24 many"},
{(const void*)w8908, "nevadaview.js:274 function"},
{(const void*)w9072, "nevadasights.js:5 wintry"},
{(const void*)w9084, "nevadasights.js:17 function"},
{(const void*)w9131, "nevadasights.js:73 stripmall"},
{(const void*)w9215, "nevadasights.js:165 hotspring"},
{(const void*)w9396, "nevadacity.js:51 function"},
{(const void*)w9432, "nevadacity.js:146 function"},
{(const void*)w9443, "nevada.js:37 species"},
{(const void*)w9555, "africalittles.js:38 ostriches"},
{(const void*)w9561, "africalittles.js:42 termites"},
{(const void*)w9598, "africalittles.js:68 function"},
{(const void*)w9619, "africalittles.js:85 nightgrill"},
{(const void*)w9800, "africamarket.js:33 function"},
{(const void*)w9908, "asiaview.js:231 function"},
{(const void*)w9951, "asiaview.js:313 spirit"},
{(const void*)w10015, "asiaplaces.js:24 coneAt"},
{(const void*)w10022, "asiaplaces.js:85 louvre"},
{(const void*)w10074, "asiaplaces.js:203 tinlake"},
{(const void*)w10166, "africaplaces.js:144 rosehouses"},
{(const void*)w10172, "africaplaces.js:152 tentsouk"},
{(const void*)f10207, "africaplaces.js:194 f3"},
{(const void*)w10247, "africa.js:9 eve"},
{(const void*)w10320, "asiabazaar.js:19 fish"},
{(const void*)w10347, "asiabazaar.js:40 function"},
{(const void*)w10398, "asia.js:35 ground"},
{(const void*)w10468, "floridaview.js:128 turn"},
{(const void*)w10509, "floridaview.js:182 function"},
{(const void*)w10518, "floridaview.js:194 watertank"},
{(const void*)w10697, "floridaplaces.js:192 function"},
{(const void*)f10779, "floridaplaces.js:272 x"},
{(const void*)w10863, "florida.js:58 species"},
{(const void*)w10901, "grains.js:17 place3"},
{(const void*)w10957, "moonstamp.js:29 green"},
{(const void*)w11030, "moontown.js:54 chess"},
{(const void*)w11169, "moonsky.js:38 round7"},
{(const void*)w11174, "moonlockview.js:9 lit3"},
{(const void*)w11312, "dreamview.js:107 solar"},
{(const void*)w11363, "dream.js:8 mare"},
{(const void*)w11374, "japankit.js:7 dayOf2"},
{(const void*)w11435, "japankit.js:96 function"},
{(const void*)w11439, "japankit.js:98 function"},
{(const void*)w11463, "japankit.js:187 way"},
{(const void*)w11470, "japantokyo.js:18 function"},
{(const void*)f11481, "japantokyo.js:32 r"},
{(const void*)w11496, "japantokyo.js:153 rail"},
{(const void*)w11872, "stamps.js:35 bent"},
{(const void*)w11899, "rails.js:15 function"},
{(const void*)w11912, "rails.js:28 function"},
{(const void*)f11951, "stop.js:11 a2"}, {(const void*)w11951, "stop.js:11 a2"},
{(const void*)w11958, "backs.js:7 florida"},
{(const void*)w11974, "close.js:17 stone"},
{(const void*)w12006, "moon.js:23 function"},
{(const void*)w12045, "moon.js:65 function"},
{(const void*)w12073, "moon.js:79 function"},
{(const void*)w12149, "moon.js:140 function"},
{(const void*)w12221, "moon.js:168 function"},
{(const void*)w12271, "moon.js:232 v"},
{(const void*)w12329, "lineup.js:5 clamp9"},
{(const void*)w12345, "loose.js:5 bi"},
{(const void*)w12622, "pen.js:24 grad"},
{(const void*)w12698, "traffic.js:106 nose"},
{(const void*)w12721, "traffic.js:159 rungs"},
{(const void*)w12726, "traffic.js:172 function"},
{(const void*)w12755, "traffic.js:232 nose"},
{(const void*)w12786, "traffic.js:275 nose"},
{(const void*)w12797, "traffic.js:288 first"},
{(const void*)w12840, "traffic.js:362 first"},
{(const void*)w12847, "traffic.js:371 back"},
{(const void*)w12854, "traffic.js:401 back"},
{(const void*)w12916, "traffic.js:497 nose"},
{(const void*)w12943, "traffic.js:543 bars2"},
{(const void*)w13004, "traffic.js:648 face"},
{(const void*)w13016, "traffic.js:658 back"},
{(const void*)w13047, "eight.js:13 function"},
{(const void*)w13066, "eight.js:168 rear"},
{(const void*)w13118, "young.js:5 function"},
{(const void*)w13129, "young.js:12 function"},
{(const void*)w13167, "young.js:136 draw"},
{(const void*)w13250, "street.js:73 front"},
{(const void*)w13272, "street.js:286 front"},
{(const void*)f13403, "cars3.js:134 H5"},
{(const void*)w13423, "cars3.js:315 bonnet"},
{(const void*)w13548, "hoods.js:67 draw"},
{(const void*)w13556, "hoods.js:77 draw"},
{(const void*)w13572, "hoods.js:95 draw"},
{(const void*)w13628, "mirror.js:23 clear"},
{(const void*)w13651, "herd.js:9 function"},
{(const void*)w13687, "moonview.js:51 function"},
{(const void*)w13703, "moonview.js:85 function"},
{(const void*)f13747, "others.js:39 H5"}, {(const void*)w13747, "others.js:39 H5"},
{(const void*)w13790, "view.js:10 snowy"},
{(const void*)w13818, "view.js:63 function"},
{(const void*)w13868, "clocks.js:19 v"},
{(const void*)f13896, "clocks.js:96 H5"},
{(const void*)w14077, "icons.js:28 door"},
{(const void*)w14125, "cab.js:20 function"},
{(const void*)w14257, "shopthings.js:31 arc"},
{(const void*)w14266, "shopthings.js:39 fade"},
{(const void*)w14315, "shopthings.js:118 box8"},
{(const void*)w14342, "shopthings.js:139 lamp6"},
{(const void*)w14403, "heat.js:35 chip"},
{(const void*)w14422, "scene.js:128 wave"},
{(const void*)w14449, "scene.js:156 function"},
{(const void*)w14591, "crash.js:14 clear"},
{(const void*)w14740, "garage.js:32 swipe"},
{(const void*)w14875, "crowd.js:264 function"},
{(const void*)w14961, "surroundlife.js:70 function"},
{(const void*)w15036, "surroundlife.js:149 function"},
{(const void*)w15100, "surroundlife.js:206 function"},
{(const void*)w15111, "surroundlife.js:210 function"},
{(const void*)w15279, "surround.js:186 sun_"},
{(const void*)w15386, "station.js:99 function"},
{(const void*)w15395, "station.js:126 function"},
{(const void*)f15412, "station.js:145 dim6"},
{(const void*)f15452, "station.js:218 n3"},
{(const void*)w15465, "radio.js:18 db3"},
{(const void*)g15473, "radio.js:32 load"}, {(const void*)w15473, "radio.js:32 load"},
{(const void*)w15491, "announcer.js:18 names"},
{(const void*)f15564, "stage.js:45 go4"},
{(const void*)w15566, "stage.js:58 boots"},
{(const void*)w15595, "stage.js:118 function"},
{(const void*)w15654, "roaddock.js:16 wish"},
{(const void*)w15681, "tour.js:17 clamp25"},
{(const void*)f15757, "tour.js:171 peak3"}, {(const void*)w15757, "tour.js:171 peak3"},
{(const void*)w15797, "pad.js:40 function"},
{(const void*)w15944, "career.js:378 tier"},
{(const void*)w16081, "career.js:533 tyres"},
{(const void*)w16100, "career.js:555 sit"},
{(const void*)w16110, "career.js:571 function"},
{(const void*)w16131, "career.js:594 price"},
{(const void*)w16164, "career.js:750 nth"},
{(const void*)w16185, "career.js:863 go"},
{(const void*)w16210, "career.js:879 function"},
{(const void*)w16310, "career.js:950 function"},
{(const void*)w16360, "careerrun.js:73 function"},
{(const void*)w16367, "careerrun.js:90 result"},
{(const void*)w16535, "shopollie.js:1 rest"},
{(const void*)w16591, "shopollie.js:84 function"},
{(const void*)w16595, "shopollie.js:85 function"},
{(const void*)w16769, "shopdrive.js:59 function"},
{(const void*)w16913, "shophome.js:139 function"},
{(const void*)w17010, "shopshed.js:107 offer"},
{(const void*)w17017, "shopshed.js:111 at"},
{(const void*)w17044, "shopshed.js:177 function"},
{(const void*)w17255, "shopvoice.js:70 hush"},
{(const void*)w17310, "shop.js:19 enter"},
{(const void*)w17335, "shop.js:50 line"},
{(const void*)w17414, "shopview.js:13 function"},
{(const void*)f17461, "shopdeal.js:16 low9"},
{(const void*)w17646, "firstplaces.js:124 function"},
{(const void*)w17669, "firstevening.js:7 st2"},
{(const void*)w17671, "firstevening.js:7 function"},
{(const void*)w17682, "firstevening.js:32 function"},
{(const void*)w17701, "firstevening.js:72 settle"},
{(const void*)w17737, "firstevening.js:149 function"},
{(const void*)w17813, "tin.js:57 arm"},
{(const void*)w18006, "weekcard.js:124 function"},
{(const void*)w18091, "weekcard.js:181 photo"},
{(const void*)w18099, "weekcard.js:184 function"},
{(const void*)w18105, "weekcard.js:190 shows"},
{(const void*)w18239, "careerview.js:187 function"},
{(const void*)w18266, "careerview.js:225 gained"},
{(const void*)w18276, "careerview.js:231 function"},
{(const void*)w18300, "careerview.js:250 function"},
{(const void*)w18549, "main.js:370 function"},
{(const void*)w18576, "main.js:402 damage"},
{(const void*)w18606, "main.js:420 things19"},
{(const void*)endOf40, nullptr}};
extern const size_t PLACED40 = sizeof PLACES40 / sizeof(Place);
