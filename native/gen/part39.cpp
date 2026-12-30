#include "game.hpp"
// cell3 408
Value f5(Value c2_7036, Value w_7032, Value x_7025) { 
return ((less(c2_7036, TX(10), 3) && less(c2_7036, TX(13), 2)) ? w_7032 : get(({ const Value t55 = x_7025; ({ const Value t56[] = {c2_7036}; invoke(t55, NM(26), SITE(47), t56, uint32_t(1)); }); }), NM(27), SITE(48)));
}
// ground 611
Value f7(Value x_7048, double l_7049, double t_7050, Value r_7051, Value b_7052, double a2_7053) { Globals& G = *now_; if (missing(a2_7053)) a2_7053 = 0.6; 
double R3_7054 = 14.0; double q2_7055 = 2.0; double s2_7056 = (((R3_7054 * 2.0) * q2_7055) + 2.0);
if ((((num(r_7051) - l_7049) < (2.0 * R3_7054)) || ((num(b_7052) - t_7050) < (2.0 * R3_7054)))) {
return undefined;
}
if (!truthy(G.pad_58)) {
{
(void)(G.pad_58 = ({ const Value t75 = global(NM(5), SITE(64)); ({ const Value t76[] = {TX(18)}; invoke(t75, NM(39), SITE(65), t76, uint32_t(1)); }); }));
(void)({ Value t79 = G.pad_58; ({ const double t78 = ({ const double t77 = s2_7056; set(G.pad_58, NM(40), Value(t77), SITE(66)); t77; }); set(t79, NM(27), Value(t78), SITE(67)); t78; }); });
Value c2_7059 = ({ const Value t80 = G.pad_58; ({ const Value t81[] = {TX(19)}; invoke(t80, NM(41), SITE(68), t81, uint32_t(1)); }); }); double m3_7060 = (R3_7054 * q2_7055);
for (Walk t82(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t82.next();) { const Value t83 = listOf(t82.now()); Value X2_7061 = element(t83, 0.0); Value Y2_7062 = element(t83, 1.0);
{
Value g_7063 = ({ const Value t84 = c2_7059; ({ const Value t85[] = {Value((m3_7060 + (num(X2_7061) * 2.0))), Value((m3_7060 + (num(Y2_7062) * 2.0))), Value(0.0), Value((m3_7060 + (num(X2_7061) * 2.0))), Value((m3_7060 + (num(Y2_7062) * 2.0))), Value(m3_7060)}; invoke(t84, NM(42), SITE(69), t85, uint32_t(6)); }); });
for (Walk t86(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.93)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.75), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t86.next();) { const Value t87 = listOf(t86.now()); Value f3_7064 = element(t87, 0.0); Value v_7065 = element(t87, 1.0);
(void)({ const Value t88 = g_7063; ({ const Value t89[] = {f3_7064, glue({TX(20), v_7065, TX(21)})}; invoke(t88, NM(43), SITE(70), t89, uint32_t(2)); }); });
}
(void)({ const Value t90 = g_7063; set(c2_7059, NM(25), t90, SITE(71)); t90; });
(void)({ const Value t91 = c2_7059; ({ const Value t92[] = {Value((num(X2_7061) * (m3_7060 + 1.0))), Value((num(Y2_7062) * (m3_7060 + 1.0))), Value((m3_7060 + 1.0)), Value((m3_7060 + 1.0))}; invoke(t91, NM(44), SITE(72), t92, uint32_t(4)); }); });
}
}
}
}
Value X_7057 = listed({listed({Value(0.0), Value((R3_7054 * q2_7055)), Value(l_7049), Value(R3_7054)}), listed({Value((R3_7054 * q2_7055)), Value(2.0), Value((l_7049 + R3_7054)), Value(((num(r_7051) - l_7049) - (2.0 * R3_7054)))}), listed({Value(((R3_7054 * q2_7055) + 2.0)), Value((R3_7054 * q2_7055)), Value((num(r_7051) - R3_7054)), Value(R3_7054)})}); Value Y_7058 = listed({listed({Value(0.0), Value((R3_7054 * q2_7055)), Value(t_7050), Value(R3_7054)}), listed({Value((R3_7054 * q2_7055)), Value(2.0), Value((t_7050 + R3_7054)), Value(((num(b_7052) - t_7050) - (2.0 * R3_7054)))}), listed({Value(((R3_7054 * q2_7055) + 2.0)), Value((R3_7054 * q2_7055)), Value((num(b_7052) - R3_7054)), Value(R3_7054)})});
(void)({ const Value t93 = x_7048; invoke(t93, NM(31), SITE(73), nullptr, uint32_t(0)); });
(void)({ const Value t94 = x_7048; const Value t96 = get(t94, NM(45), SITE(74)); const double t97 = (num(t96) * a2_7053); set(t94, NM(45), Value(t97), SITE(75)); t97; });
for (Walk t98(Y_7058); t98.next();) { const Value t99 = listOf(t98.now()); Value sy_7066 = element(t99, 0.0); Value sh3_7067 = element(t99, 1.0); Value dy_7068 = element(t99, 2.0); Value dh_7069 = element(t99, 3.0);
for (Walk t100(X_7057); t100.next();) { const Value t101 = listOf(t100.now()); Value sx_7070 = element(t101, 0.0); Value sw_7071 = element(t101, 1.0); Value dx_7072 = element(t101, 2.0); Value dw_7073 = element(t101, 3.0);
(void)({ const Value t102 = x_7048; ({ const Value t103[] = {G.pad_58, sx_7070, sy_7066, sw_7071, sh3_7067, dx_7072, dy_7068, dw_7073, dh_7069}; invoke(t102, NM(46), SITE(76), t103, uint32_t(9)); }); });
}
}
(void)({ const Value t104 = x_7048; invoke(t104, NM(38), SITE(77), nullptr, uint32_t(0)); });
return undefined;
}
// function 17080
Value w290(const Call& c) { (void)c;     Value v_9342 = c[0]; 
return Value((num(v_9342) * 0.9));
}
// down5 19068
Value f306(Value x2_9557, Value Hb_9494, Box* peak3_9500, Box* top2_9501, Value run9_9553) { Globals& G = *now_; 
return add(Hb_9494, Value(({ double t4763 = (num(peak3_9500->v) - num(Hb_9494)); (t4763 * num(({ const Value t4760[] = {Value(({ double t4762 = (num(({ Value t4761 = top2_9501->v; add(t4761, element(run9_9553, 1.0)); })) - num(x2_9557)); (t4762 / num(element(run9_9553, 1.0))); }))}; call(G.clamp4_220, undefined, t4760, uint32_t(1)); }))); })));
}
// function 19234
Value w324(const Call& c) { (void)c;   const Value r_9490 = c.fn->held_()[0]; const Value L3_9492 = c.fn->held_()[1];  Value __9666 = c[0]; Value i_9667 = c[1]; Value l_9668 = c[2]; 
return Value((({ Value t4867 = ({ Value t4866 = add(i_9667, Value(0.5)); add(t4866, ({ const Value t4864 = r_9490; ({ const Value t4865[] = {Value((-0.14)), Value(0.14)}; invoke(t4864, NM(431), SITE(3031), t4865, uint32_t(2)); }); })); }); (num(t4867) / num(lengthOf(l_9668, SITE(3032)))); }) * num(L3_9492)));
}
// function 20180
Value w471(const Call& c) { (void)c;     Value e_10279 = c[0]; 
return get(e_10279, NM(428), SITE(3761));
}
// edge5 27415
Value f698(double k_11521, bool fine_11439, Value al_11482, Value c2_11426, Value line8_11443, double lw_11442) { 
if (!fine_11439) {
return undefined;
}
(void)({ const double t10195 = (num(al_11482) * 0.7); set(c2_11426, NM(45), Value(t10195), SITE(6663)); t10195; });
(void)({ const Value t10196 = line8_11443; set(c2_11426, NM(158), t10196, SITE(6664)); t10196; });
(void)({ const double t10197 = (lw_11442 * k_11521); set(c2_11426, NM(162), Value(t10197), SITE(6665)); t10197; });
(void)({ const Value t10198 = c2_11426; invoke(t10198, NM(163), SITE(6666), nullptr, uint32_t(0)); });
(void)({ const Value t10199 = al_11482; set(c2_11426, NM(45), t10199, SITE(6667)); t10199; });
return undefined;
}
// monkey 27983
Value f713(Value c2_11636_p, Value x_11637, Value y_11638, Value m0_11639, Value o_11640, Value q2_11641, double walks2_11642) { Globals& G = *now_; Box* c2_11636 = box(c2_11636_p); 
Value K_11643 = f705(c2_11636->v, x_11637, y_11638, m0_11639, o_11640); const Value t10596 = K_11643; needObject(t10596); Value id_11644 = get(t10596, NM(49), SITE(6832)); Value T4_11645 = get(t10596, NM(830), SITE(6833)); Value base10_11646 = get(t10596, NM(88), SITE(6834)); Value far7_11647 = get(t10596, NM(337), SITE(6835)); Value near13_11648 = get(t10596, NM(197), SITE(6836)); Value fine_11649 = get(t10596, NM(832), SITE(6837)); Value close3_11650 = get(t10596, NM(833), SITE(6838)); Value al_11651 = get(t10596, NM(272), SITE(6839)); Value eat_11652 = get(t10596, NM(761), SITE(6840)); Value red_11653 = ({ const Value t10597 = K_11643; ({ const Value t10598[] = {get(q2_11641, NM(133), SITE(6841))}; invoke(t10597, NM(267), SITE(6842), t10598, uint32_t(1)); }); }); Value skin3_11654 = (truthy(get(q2_11641, NM(781), SITE(6843))) ? red_11653 : ({ const Value t10599[] = {red_11653, base10_11646, Value(0.12)}; call(G.blend3_880, undefined, t10599, uint32_t(3)); })); Value hand7_11655 = (truthy(get(q2_11641, NM(781), SITE(6844))) ? ({ const Value t10600[] = {({ const Value t10601[] = {base10_11646, TX(570), Value(0.45)}; call(G.blend3_880, undefined, t10601, uint32_t(3)); }), red_11653, Value(0.3)}; call(G.blend3_880, undefined, t10600, uint32_t(3)); }) : ({ const Value t10602[] = {red_11653, TX(571), Value(0.35)}; call(G.blend3_880, undefined, t10602, uint32_t(3)); })); Value B12_11656 = get(q2_11641, NM(837), SITE(6845));
(void)({ const Value t10603[] = {q2_11641}; call(G.ready_937, undefined, t10603, uint32_t(1)); });
Value look7_11657 = (truthy(({ const Value t10606 = get(K_11643, NM(760), SITE(6847)); truthy(t10606) ? t10606 : Value((less(eat_11652, Value(0.2), 1) && !truthy(get(o_11640, NM(91), SITE(6848))))); })) ? Value(0.0) : ({ const Value t10605 = get(o_11640, NM(91), SITE(6846)); !t10605.none() ? t10605 : ({ const Value t10604[] = {T4_11645, id_11644, Value(8.3), Value(0.5), Value(0.2), Value(0.66), Value(0.035), Value(1.0)}; call(G.spell_905, undefined, t10604, uint32_t(8)); }); })); Value itch_11658 = (truthy(({ const Value t10608 = get(K_11643, NM(760), SITE(6849)); truthy(t10608) ? t10608 : eat_11652; })) ? Value(0.0) : ({ const Value t10607[] = {T4_11645, id_11644, Value(19.0), Value(0.5), Value(0.35), Value(0.6), Value(0.02), Value(2.0)}; call(G.spell_905, undefined, t10607, uint32_t(8)); }));
double ph_11659 = (truthy(walks2_11642) ? ({ Value t10610 = ({ const Value t10609 = get(o_11640, NM(111), SITE(6850)); truthy(t10609) ? t10609 : Value(0.0); }); (num(t10610) / G.TAU17_917); }) : 0.0); Value going2_11660 = ({ const double t10612 = walks2_11642; !truthy(t10612) ? Value(t10612) : Value(({ Value t10611 = get(o_11640, NM(111), SITE(6851)); !equal(t10611, ({ 0.0; undefined; })); })); }); double bob_11661 = (truthy(going2_11660) ? (0.009 * num(({ const Value t10613[] = {Value(((ph_11659 * G.TAU17_917) * 2.0))}; call(G.sin4_918, undefined, t10613, uint32_t(1)); }))) : 0.0); Value legs_11662 = Value(array()); Value arms_11663 = Value(array()); Value paws_11664 = Value(array());
Box* N8_11665 = box(undefined); Value turn5_11666 = undefined;
if (truthy(walks2_11642)) {
{
Value e_11676 = eat_11652;
(void)(N8_11665->v = listed({({ const Value t10614[] = {Value(0.258), Value(0.3), e_11676}; call(G.mix3_221, undefined, t10614, uint32_t(3)); }), add(({ const Value t10615[] = {Value(0.4), Value(0.235), e_11676}; call(G.mix3_221, undefined, t10615, uint32_t(3)); }), Value((bob_11661 * 0.6)))}));
(void)(turn5_11666 = Value(((-0.1) - (0.75 * num(e_11676)))));
for (Walk t10616(listed({Value(1.0), Value(0.0)})); t10616.next();) { Value f3_11677 = t10616.now();
{

Value h4_11679 = f714((truthy(f3_11677) ? 0.5 : 0.0), 0.125, 0.055, going2_11660, f3_11677, ph_11659); Value a2_11680 = f714((truthy(f3_11677) ? 0.75 : 0.25), 0.125, 0.05, going2_11660, f3_11677, ph_11659); Value H6_11681 = listed({Value(((-0.215) + (truthy(f3_11677) ? 0.025 : 0.0))), Value((0.355 + bob_11661))}); Value A4_11682 = listed({Value((0.195 + (truthy(f3_11677) ? 0.025 : 0.0))), Value(((0.37 + bob_11661) - (num(e_11676) * 0.05)))}); Value F6_11683 = listed({Value((num(({ Value t10617 = element(H6_11681, 0.0); add(t10617, element(h4_11679, 0.0)); })) - 0.01)), add(Value(0.042), element(h4_11679, 1.0))}); Value W8_11684 = listed({add(({ Value t10618 = element(A4_11682, 0.0); add(t10618, element(a2_11680, 0.0)); }), Value(0.005)), add(Value(0.034), element(a2_11680, 1.0))}); Value kn_11685 = ({ const Value t10619[] = {element(H6_11681, 0.0), element(H6_11681, 1.0), element(F6_11683, 0.0), element(F6_11683, 1.0), Value(0.172), Value(0.168), Value(1.0)}; call(G.bend_898, undefined, t10619, uint32_t(7)); }); Value el2_11686 = ({ const Value t10620[] = {element(A4_11682, 0.0), element(A4_11682, 1.0), element(W8_11684, 0.0), element(W8_11684, 1.0), Value(0.172), Value(0.17), Value((-1.0))}; call(G.bend_898, undefined, t10620, uint32_t(7)); }); double lift6_11687 = (num(element(h4_11679, 1.0)) * 1.6); double l2_11688 = (num(element(a2_11680, 1.0)) * 1.4);
(void)({ const Value t10625 = listed({listed({listed({H6_11681, listed({({ const Value t10621[] = {element(H6_11681, 0.0), element(kn_11685, 0.0), Value(0.55)}; call(G.mix3_221, undefined, t10621, uint32_t(3)); }), ({ const Value t10622[] = {element(H6_11681, 1.0), element(kn_11685, 1.0), Value(0.55)}; call(G.mix3_221, undefined, t10622, uint32_t(3)); })}), kn_11685, listed({({ const Value t10623[] = {element(kn_11685, 0.0), element(F6_11683, 0.0), Value(0.45)}; call(G.mix3_221, undefined, t10623, uint32_t(3)); }), ({ const Value t10624[] = {element(kn_11685, 1.0), element(F6_11683, 1.0), Value(0.45)}; call(G.mix3_221, undefined, t10624, uint32_t(3)); })}), F6_11683}), listed({Value((0.076 * num(B12_11656))), Value((0.062 * num(B12_11656))), Value((0.044 * num(B12_11656))), Value((0.032 * num(B12_11656))), Value((0.019 * num(B12_11656)))})})}); put(legs_11662, f3_11677, t10625); t10625; });
(void)({ const Value t10630 = listed({listed({listed({listed({Value((num(element(A4_11682, 0.0)) - 0.01)), add(element(A4_11682, 1.0), Value(0.02))}), listed({({ const Value t10626[] = {element(A4_11682, 0.0), element(el2_11686, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10626, uint32_t(3)); }), ({ const Value t10627[] = {element(A4_11682, 1.0), element(el2_11686, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10627, uint32_t(3)); })}), el2_11686, listed({({ const Value t10628[] = {element(el2_11686, 0.0), element(W8_11684, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10628, uint32_t(3)); }), ({ const Value t10629[] = {element(el2_11686, 1.0), element(W8_11684, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10629, uint32_t(3)); })}), W8_11684}), listed({Value((0.06 * num(B12_11656))), Value((0.046 * num(B12_11656))), Value((0.036 * num(B12_11656))), Value((0.029 * num(B12_11656))), Value((0.017 * num(B12_11656)))})})}); put(arms_11663, f3_11677, t10630); t10630; });
(void)({ const Value t10634 = listed({listed({listed({Value((num(element(F6_11683, 0.0)) - 0.024)), Value((num(element(F6_11683, 1.0)) - 0.024))}), listed({add(element(F6_11683, 0.0), Value(0.02)), Value(((num(element(F6_11683, 1.0)) - 0.024) - (lift6_11687 * 0.2)))}), listed({add(element(F6_11683, 0.0), Value(0.072)), ({ const Value t10631[] = {Value(0.011), Value(((num(element(F6_11683, 1.0)) - 0.031) - lift6_11687))}; call(G.max4_920, undefined, t10631, uint32_t(2)); })})}), listed({listed({Value((num(element(W8_11684, 0.0)) - 0.008)), Value((num(element(W8_11684, 1.0)) - 0.012))}), listed({add(element(W8_11684, 0.0), Value(0.024)), ({ const Value t10632[] = {Value(0.012), Value((num(element(W8_11684, 1.0)) - 0.02))}; call(G.max4_920, undefined, t10632, uint32_t(2)); })}), listed({add(element(W8_11684, 0.0), Value(0.056)), ({ const Value t10633[] = {Value(0.01), Value(((num(element(W8_11684, 1.0)) - 0.025) - l2_11688))}; call(G.max4_920, undefined, t10633, uint32_t(2)); })})})}); put(paws_11664, f3_11677, t10634); t10634; });
}
}
}
} else {
{
(void)(N8_11665->v = listed({Value(0.03), Value((0.438 + (truthy(near13_11648) ? (0.004 * num(({ const Value t10635[] = {add(Value((num(T4_11645) * 1.7)), id_11644)}; call(G.sin4_918, undefined, t10635, uint32_t(1)); }))) : 0.0)))}));
(void)(turn5_11666 = Value(((-0.12) * num(eat_11652))));
double s2_11696 = (truthy(eat_11652) ? (num(eat_11652) * num(({ const Value t10636[] = {({ const Value t10637[] = {add(Value((num(T4_11645) * 1.25)), id_11644)}; call(G.sin4_918, undefined, t10637, uint32_t(1)); }), Value((-0.35)), Value(0.1)}; call(G.ease_223, undefined, t10636, uint32_t(3)); }))) : 0.0);
for (Walk t10638(listed({Value(1.0), Value(0.0)})); t10638.next();) { Value f3_11697 = t10638.now();
{
double d_11698 = (truthy(f3_11697) ? 0.045 : 0.0); Value H6_11699 = listed({Value(((-0.09) + d_11698)), Value(0.105)}); Value kn_11700 = listed({Value((0.13 + d_11698)), Value((0.262 + (truthy(f3_11697) ? 0.012 : 0.0)))}); Value F6_11701 = listed({Value((0.088 + d_11698)), Value(0.045)}); Value A4_11702 = listed({Value((0.022 + (d_11698 * 0.6))), Value(0.375)});
Value W8_11703 = listed({Value((0.165 + d_11698)), Value((0.292 + (truthy(f3_11697) ? 0.012 : 0.0)))}); Value tip2_11704 = listed({Value((0.206 + d_11698)), Value(0.246)});
if (!truthy(f3_11697)) {
{
Value to_11706 = (truthy(eat_11652) ? listed({Value(0.115), Value(0.435)}) : listed({Value(0.0), Value(0.5)})); Value k_11707 = (truthy(eat_11652) ? Value(s2_11696) : itch_11658);
(void)(W8_11703 = listed({({ const Value t10639[] = {element(W8_11703, 0.0), element(to_11706, 0.0), k_11707}; call(G.mix3_221, undefined, t10639, uint32_t(3)); }), ({ Value t10642 = ({ const Value t10640[] = {element(W8_11703, 1.0), element(to_11706, 1.0), k_11707}; call(G.mix3_221, undefined, t10640, uint32_t(3)); }); add(t10642, Value((truthy(itch_11658) ? ((0.014 * num(({ const Value t10641[] = {Value((num(T4_11645) * 34.0))}; call(G.sin4_918, undefined, t10641, uint32_t(1)); }))) * num(itch_11658)) : 0.0))); })}));
(void)(tip2_11704 = listed({({ const Value t10643[] = {element(tip2_11704, 0.0), ({ Value t10644 = element(to_11706, 0.0); add(t10644, Value((truthy(eat_11652) ? 0.042 : 0.012))); }), k_11707}; call(G.mix3_221, undefined, t10643, uint32_t(3)); }), ({ Value t10648 = ({ const Value t10645[] = {element(tip2_11704, 1.0), ({ Value t10646 = element(to_11706, 1.0); add(t10646, Value((truthy(eat_11652) ? 0.016 : 0.04))); }), k_11707}; call(G.mix3_221, undefined, t10645, uint32_t(3)); }); add(t10648, Value((truthy(itch_11658) ? ((0.018 * num(({ const Value t10647[] = {Value((num(T4_11645) * 34.0))}; call(G.sin4_918, undefined, t10647, uint32_t(1)); }))) * num(itch_11658)) : 0.0))); })}));
}
}
Value el2_11705 = ({ const Value t10649[] = {element(A4_11702, 0.0), element(A4_11702, 1.0), element(W8_11703, 0.0), element(W8_11703, 1.0), Value(0.15), Value(0.145), Value((-1.0))}; call(G.bend_898, undefined, t10649, uint32_t(7)); });
(void)({ const Value t10654 = listed({listed({listed({H6_11699, listed({({ const Value t10650[] = {element(H6_11699, 0.0), element(kn_11700, 0.0), Value(0.55)}; call(G.mix3_221, undefined, t10650, uint32_t(3)); }), ({ const Value t10651[] = {element(H6_11699, 1.0), element(kn_11700, 1.0), Value(0.62)}; call(G.mix3_221, undefined, t10651, uint32_t(3)); })}), kn_11700}), listed({Value((0.085 * num(B12_11656))), Value((0.07 * num(B12_11656))), Value((0.044 * num(B12_11656)))})}), listed({listed({listed({Value((num(element(kn_11700, 0.0)) - 0.02)), add(element(kn_11700, 1.0), Value(0.008))}), listed({add(element(kn_11700, 0.0), Value(0.004)), Value((num(element(kn_11700, 1.0)) - 0.03))}), listed({add(({ const Value t10652[] = {element(kn_11700, 0.0), element(F6_11701, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10652, uint32_t(3)); }), Value(0.006)), ({ const Value t10653[] = {element(kn_11700, 1.0), element(F6_11701, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10653, uint32_t(3)); })}), F6_11701}), listed({Value((0.03 * num(B12_11656))), Value((0.042 * num(B12_11656))), Value((0.034 * num(B12_11656))), Value((0.02 * num(B12_11656)))})})}); put(legs_11662, f3_11697, t10654); t10654; });
(void)({ const Value t10659 = listed({listed({listed({A4_11702, listed({({ const Value t10655[] = {element(A4_11702, 0.0), element(el2_11705, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10655, uint32_t(3)); }), ({ const Value t10656[] = {element(A4_11702, 1.0), element(el2_11705, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10656, uint32_t(3)); })}), el2_11705, listed({({ const Value t10657[] = {element(el2_11705, 0.0), element(W8_11703, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10657, uint32_t(3)); }), ({ const Value t10658[] = {element(el2_11705, 1.0), element(W8_11703, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10658, uint32_t(3)); })}), W8_11703}), listed({Value((0.054 * num(B12_11656))), Value((0.046 * num(B12_11656))), Value((0.038 * num(B12_11656))), Value((0.031 * num(B12_11656))), Value((0.017 * num(B12_11656)))})})}); put(arms_11663, f3_11697, t10659); t10659; });
(void)({ const Value t10662 = listed({listed({listed({Value((num(element(F6_11701, 0.0)) - 0.026)), Value(0.02)}), listed({add(element(F6_11701, 0.0), Value(0.035)), Value(0.021)}), listed({add(element(F6_11701, 0.0), Value(0.1)), Value(0.013)})}), listed({W8_11703, listed({({ const Value t10660[] = {element(W8_11703, 0.0), element(tip2_11704, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10660, uint32_t(3)); }), add(({ const Value t10661[] = {element(W8_11703, 1.0), element(tip2_11704, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10661, uint32_t(3)); }), Value(0.006))}), tip2_11704})}); put(paws_11664, f3_11697, t10662); t10662; });
}
}
}
}

if (truthy(({ const Value t10663 = fine_11649; truthy(t10663) ? t10663 : get(q2_11641, NM(534), SITE(6852)); }))) {
{
(void)({ const Value t10664 = c2_11636->v; invoke(t10664, NM(159), SITE(6853), nullptr, uint32_t(0)); });
double s2_11712 = (0.05 * num(({ const Value t10665[] = {add(Value((num(({ const Value t10666 = get(o_11640, NM(754), SITE(6854)); truthy(t10666) ? t10666 : T4_11645; })) * 1.1)), id_11644)}; call(G.sin4_918, undefined, t10665, uint32_t(1)); })));
if (!truthy(get(q2_11641, NM(534), SITE(6855)))) {
{
if (truthy(walks2_11642)) {
(void)({ Value t10667 = c2_11636->v; Value t10668 = listed({listed({Value((-0.29)), Value(0.43)}), listed({Value((-0.335)), Value(0.462)}), listed({Value((-0.372)), Value((0.458 + (s2_11712 * 0.3)))})}); f652(t10667, t10668, listed({Value(0.03), Value(0.03), Value(0.014)})); });
} else {
(void)({ Value t10669 = c2_11636->v; Value t10670 = listed({listed({Value((-0.21)), Value(0.05)}), listed({Value((-0.262)), Value(0.06)}), listed({Value((-0.292)), Value(0.09)})}); f652(t10669, t10670, listed({Value(0.026), Value(0.028), Value(0.014)})); });
}
}
} else {
if (truthy(walks2_11642)) {
(void)({ Value t10671 = c2_11636->v; Value t10672 = listed({listed({Value((-0.28)), Value(0.42)}), listed({Value((-0.38)), Value(0.455)}), listed({Value((-0.475)), Value(0.56)}), listed({Value(((-0.5) + s2_11712)), Value(0.69)}), listed({Value(((-0.44) + (s2_11712 * 1.6))), Value(0.765)})}); f652(t10671, t10672, listed({Value(0.026), Value(0.02), Value(0.016), Value(0.014), Value(0.008)})); });
} else {
(void)({ Value t10673 = c2_11636->v; Value t10674 = listed({listed({Value((-0.19)), Value(0.035)}), listed({Value((-0.32)), Value(0.02)}), listed({Value((-0.44)), Value(0.024)}), listed({Value((-0.54)), Value((0.062 + (s2_11712 * 0.4)))}), listed({Value((-0.565)), Value((0.13 + s2_11712))})}); f652(t10673, t10674, listed({Value(0.024), Value(0.018), Value(0.015), Value(0.013), Value(0.008)})); });
}
}
(void)({ const Value t10675 = K_11643; invoke(t10675, NM(47), SITE(6856), nullptr, uint32_t(0)); });
(void)({ const Value t10676 = K_11643; ({ const Value t10677[] = {(truthy(get(q2_11641, NM(781), SITE(6857))) ? base10_11646 : ({ const Value t10678[] = {base10_11646, TX(456), Value(0.12)}; call(G.blend3_880, undefined, t10678, uint32_t(3)); }))}; invoke(t10676, NM(161), SITE(6858), t10677, uint32_t(1)); }); });
}
}
(void)({ const Value t10679 = c2_11636->v; invoke(t10679, NM(159), SITE(6859), nullptr, uint32_t(0)); });
(void)f715(element(legs_11662, 1.0), c2_11636);
(void)f715(element(arms_11663, 1.0), c2_11636);
(void)({ const Value t10680 = K_11643; invoke(t10680, NM(47), SITE(6860), nullptr, uint32_t(0)); });
(void)({ const Value t10681 = K_11643; ({ const Value t10682[] = {far7_11647}; invoke(t10681, NM(161), SITE(6861), t10682, uint32_t(1)); }); });
if (truthy(fine_11649)) {
(void)f716(1.0, c2_11636, paws_11664, K_11643, hand7_11655);
}

Value body3_11670 = (truthy(walks2_11642) ? get(q2_11641, NM(770), SITE(6862)) : get(q2_11641, NM(601), SITE(6863)));
if (truthy(fine_11649)) {
{
(void)({ Value t10684 = c2_11636->v; ({ const double t10683 = (num(al_11651) * num(get(K_11643, NM(187), SITE(6864)))); set(t10684, NM(45), Value(t10683), SITE(6865)); t10683; }); });
(void)({ Value t10686 = c2_11636->v; ({ const Value t10685 = get(K_11643, NM(48), SITE(6866)); set(t10686, NM(158), t10685, SITE(6867)); t10685; }); });
(void)({ Value t10688 = c2_11636->v; ({ const double t10687 = (num(get(K_11643, NM(831), SITE(6868))) * 2.0); set(t10688, NM(162), Value(t10687), SITE(6869)); t10687; }); });
if (truthy(bob_11661)) {
(void)({ const Value t10689 = c2_11636->v; ({ const Value t10690[] = {Value(0.0), Value(bob_11661)}; invoke(t10689, NM(180), SITE(6870), t10690, uint32_t(2)); }); });
}
(void)({ const Value t10691 = c2_11636->v; ({ const Value t10692[] = {body3_11670}; invoke(t10691, NM(163), SITE(6871), t10692, uint32_t(1)); }); });
if (truthy(bob_11661)) {
(void)({ const Value t10693 = c2_11636->v; ({ const Value t10694[] = {Value(0.0), Value((-bob_11661))}; invoke(t10693, NM(180), SITE(6872), t10694, uint32_t(2)); }); });
}
(void)({ const Value t10695 = al_11651; set(c2_11636->v, NM(45), t10695, SITE(6873)); t10695; });
(void)({ const Value t10696 = c2_11636->v; invoke(t10696, NM(159), SITE(6874), nullptr, uint32_t(0)); });
(void)f715(element(legs_11662, 0.0), c2_11636);
if (truthy(walks2_11642)) {
(void)f715(element(arms_11663, 0.0), c2_11636);
}
(void)({ const Value t10697 = K_11643; invoke(t10697, NM(47), SITE(6875), nullptr, uint32_t(0)); });
(void)f717(c2_11636, walks2_11642, bob_11661, eat_11652, N8_11665, B12_11656);
(void)({ const Value t10698 = K_11643; invoke(t10698, NM(47), SITE(6876), nullptr, uint32_t(0)); });
}
}
Box* A3_11671 = box(al_11651);

if (truthy(bob_11661)) {
(void)({ const Value t10699 = c2_11636->v; ({ const Value t10700[] = {Value(0.0), Value(bob_11661)}; invoke(t10699, NM(180), SITE(6877), t10700, uint32_t(2)); }); });
}
(void)({ Value t10701 = add(TX(572), Value(walks2_11642)); Value t10702 = listed({Value((-0.4)), Value((-0.02)), Value(0.34), Value(0.56)}); f718(t10701, t10702, Value(function(w720, "", 0, {base10_11646, Value(reinterpret_cast<uint64_t>(c2_11636), 0), body3_11670, fine_11649, Value(walks2_11642)}, 2)), c2_11636, q2_11641, base10_11646, fine_11649, near13_11648, close3_11650, al_11651, A3_11671, K_11643); });
if (truthy(bob_11661)) {
(void)({ const Value t10703 = c2_11636->v; ({ const Value t10704[] = {Value(0.0), Value((-bob_11661))}; invoke(t10703, NM(180), SITE(6878), t10704, uint32_t(2)); }); });
}
if (truthy(({ const Value t10706 = ({ const Value t10705 = get(q2_11641, NM(781), SITE(6879)); !truthy(t10705) ? t10705 : fine_11649; }); !truthy(t10706) ? t10706 : Value(walks2_11642); }))) {
{
(void)({ const Value t10707 = c2_11636->v; invoke(t10707, NM(159), SITE(6880), nullptr, uint32_t(0)); });
(void)({ const Value t10708 = c2_11636->v; ({ const Value t10709[] = {Value((-0.318)), Value((0.372 + bob_11661)), Value(0.017), Value(0.03), Value(0.25), Value(0.0), Value(G.TAU17_917)}; invoke(t10708, NM(160), SITE(6881), t10709, uint32_t(7)); }); });
(void)({ const Value t10710 = K_11643; ({ const Value t10711[] = {({ const Value t10712[] = {red_11653, base10_11646, Value(0.25)}; call(G.blend3_880, undefined, t10712, uint32_t(3)); })}; invoke(t10710, NM(161), SITE(6882), t10711, uint32_t(1)); }); });
}
}
(void)({ const Value t10713 = c2_11636->v; invoke(t10713, NM(159), SITE(6883), nullptr, uint32_t(0)); });
(void)f715(element(legs_11662, 0.0), c2_11636);
if (truthy(walks2_11642)) {
(void)f715(element(arms_11663, 0.0), c2_11636);
}
(void)({ const Value t10714 = K_11643; ({ const Value t10715[] = {base10_11646}; invoke(t10714, NM(161), SITE(6884), t10715, uint32_t(1)); }); });
if (truthy(fine_11649)) {
(void)({ const Value t10716 = K_11643; ({ const Value t10717[] = {Value((truthy(walks2_11642) ? 0.42 : 0.34)), Value(0.3)}; invoke(t10716, NM(836), SITE(6885), t10717, uint32_t(2)); }); });
}
if (truthy(close3_11650)) {
{
(void)({ const Value t10718 = c2_11636->v; invoke(t10718, NM(159), SITE(6886), nullptr, uint32_t(0)); });
if (truthy(walks2_11642)) {
{
(void)({ const Value t10719 = c2_11636->v; ({ const Value t10720[] = {Value((-0.13)), Value((0.3 + bob_11661))}; invoke(t10719, NM(166), SITE(6887), t10720, uint32_t(2)); }); });
(void)({ const Value t10721 = c2_11636->v; ({ const Value t10722[] = {Value((-0.115)), Value((0.38 + bob_11661)), Value((-0.17)), Value((0.42 + bob_11661))}; invoke(t10721, NM(212), SITE(6888), t10722, uint32_t(4)); }); });
(void)({ const Value t10723 = c2_11636->v; ({ const Value t10724[] = {Value(0.125), Value((0.3 + bob_11661))}; invoke(t10723, NM(166), SITE(6889), t10724, uint32_t(2)); }); });
(void)({ const Value t10725 = c2_11636->v; ({ const Value t10726[] = {Value(0.115), Value((0.38 + bob_11661)), Value(0.16), Value((0.43 + bob_11661))}; invoke(t10725, NM(212), SITE(6890), t10726, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t10727 = c2_11636->v; ({ const Value t10728[] = {Value((-0.165)), Value(0.17)}; invoke(t10727, NM(166), SITE(6891), t10728, uint32_t(2)); }); });
(void)({ const Value t10729 = c2_11636->v; ({ const Value t10730[] = {Value((-0.09)), Value(0.235), Value(0.06), Value(0.262)}; invoke(t10729, NM(212), SITE(6892), t10730, uint32_t(4)); }); });
(void)({ const Value t10731 = c2_11636->v; ({ const Value t10732[] = {Value(0.02), Value(0.1)}; invoke(t10731, NM(166), SITE(6893), t10732, uint32_t(2)); }); });
(void)({ const Value t10733 = c2_11636->v; ({ const Value t10734[] = {Value(0.045), Value(0.15), Value(0.092), Value(0.18)}; invoke(t10733, NM(212), SITE(6894), t10734, uint32_t(4)); }); });
}
}
(void)({ const Value t10735 = K_11643; ({ const Value t10736[] = {TX(573), Value(0.006)}; invoke(t10735, NM(307), SITE(6895), t10736, uint32_t(2)); }); });
}
}
(void)f717(c2_11636, walks2_11642, bob_11661, eat_11652, N8_11665, B12_11656);
(void)({ const Value t10737 = K_11643; ({ const Value t10738[] = {base10_11646}; invoke(t10737, NM(161), SITE(6896), t10738, uint32_t(1)); }); });
if (truthy(fine_11649)) {
(void)f716(0.0, c2_11636, paws_11664, K_11643, hand7_11655);
}
bool front6_11673 = less(look7_11657, Value(0.5), 1); double sq_11674 = (less(look7_11657, Value(0.0), 1) ? (front6_11673 ? (0.55 + ((0.45 * (num(look7_11657) - 0.5)) * 2.0)) : (1.0 - (num(look7_11657) * 0.8))) : 1.0); double hs_11675 = ({ double t10739 = (truthy(get(K_11643, NM(834), SITE(6897))) ? 1.24 : 1.0); (t10739 * (truthy(get(q2_11641, NM(781), SITE(6898))) ? 1.06 : 1.04)); });
(void)({ const Value t10740 = c2_11636->v; invoke(t10740, NM(31), SITE(6899), nullptr, uint32_t(0)); });
(void)({ const Value t10741 = c2_11636->v; ({ const Value t10742[] = {element(N8_11665->v, 0.0), element(N8_11665->v, 1.0)}; invoke(t10741, NM(180), SITE(6900), t10742, uint32_t(2)); }); });
if (front6_11673) {
(void)({ const Value t10743 = c2_11636->v; ({ const Value t10744[] = {Value(0.022), Value(0.0)}; invoke(t10743, NM(180), SITE(6901), t10744, uint32_t(2)); }); });
} else {
(void)({ const Value t10745 = c2_11636->v; ({ const Value t10746[] = {turn5_11666}; invoke(t10745, NM(556), SITE(6902), t10746, uint32_t(1)); }); });
}
(void)({ const Value t10747 = c2_11636->v; ({ const Value t10748[] = {Value((hs_11675 * sq_11674)), Value(hs_11675)}; invoke(t10747, NM(155), SITE(6903), t10748, uint32_t(2)); }); });
if (front6_11673) {
(void)f722(c2_11636->v, K_11643, q2_11641, skin3_11654, base10_11646);
} else {
{
(void)({ Value t10750 = ({ Value t10749 = add(TX(522), skin3_11654); add(t10749, get(K_11643, NM(48), SITE(6904))); }); Value t10751 = listed({Value((-0.14)), Value((-0.1)), Value(0.17), Value(0.22)}); f718(t10750, t10751, Value(function(w721, "", 0, {q2_11641, Value(reinterpret_cast<uint64_t>(A3_11671), 0), K_11643, Value(reinterpret_cast<uint64_t>(c2_11636), 0), fine_11649, base10_11646, m0_11639, skin3_11654, near13_11648}, 2)), c2_11636, q2_11641, base10_11646, fine_11649, near13_11648, close3_11650, al_11651, A3_11671, K_11643); });
(void)({ const Value t10752 = K_11643; ({ const Value t10753[] = {Value(0.074), Value(0.1), Value(0.0098), TX(574)}; invoke(t10752, NM(805), SITE(6905), t10753, uint32_t(4)); }); });
if (truthy(near13_11648)) {
{
(void)({ const Value t10754 = c2_11636->v; invoke(t10754, NM(159), SITE(6906), nullptr, uint32_t(0)); });
(void)({ const Value t10755 = c2_11636->v; ({ const Value t10756[] = {Value(0.121), Value(0.056)}; invoke(t10755, NM(166), SITE(6907), t10756, uint32_t(2)); }); });
(void)({ const Value t10757 = c2_11636->v; ({ const Value t10758[] = {Value(0.114), Value(0.05)}; invoke(t10757, NM(165), SITE(6908), t10758, uint32_t(2)); }); });
(void)({ const Value t10759 = K_11643; ({ const Value t10760[] = {TX(575), Value(0.006)}; invoke(t10759, NM(307), SITE(6909), t10760, uint32_t(2)); }); });
double op_11722 = (truthy(eat_11652) ? (0.006 * num(add(Value(1.0), ({ const Value t10761[] = {Value((num(T4_11645) * 9.0))}; call(G.sin4_918, undefined, t10761, uint32_t(1)); })))) : 0.0);
(void)({ const Value t10762 = c2_11636->v; invoke(t10762, NM(159), SITE(6910), nullptr, uint32_t(0)); });
(void)({ const Value t10763 = c2_11636->v; ({ const Value t10764[] = {Value((truthy(get(q2_11641, NM(781), SITE(6911))) ? 0.127 : 0.135)), Value(0.026)}; invoke(t10763, NM(166), SITE(6912), t10764, uint32_t(2)); }); });
(void)({ const Value t10765 = c2_11636->v; ({ const Value t10766[] = {Value(0.108), Value((0.013 - op_11722)), Value(0.088), Value(0.023)}; invoke(t10765, NM(212), SITE(6913), t10766, uint32_t(4)); }); });
(void)({ const Value t10767 = K_11643; ({ const Value t10768[] = {TX(576), Value(0.0055)}; invoke(t10767, NM(307), SITE(6914), t10768, uint32_t(2)); }); });
(void)({ const Value t10769 = c2_11636->v; invoke(t10769, NM(159), SITE(6915), nullptr, uint32_t(0)); });
(void)({ const Value t10770 = c2_11636->v; ({ const Value t10771[] = {Value(0.087), Value(0.088)}; invoke(t10770, NM(166), SITE(6916), t10771, uint32_t(2)); }); });
(void)({ const Value t10772 = c2_11636->v; ({ const Value t10773[] = {Value(0.08), Value(0.076), Value(0.067), Value(0.077)}; invoke(t10772, NM(212), SITE(6917), t10773, uint32_t(4)); }); });
(void)({ const Value t10774 = K_11643; ({ const Value t10775[] = {TX(577), Value(0.005)}; invoke(t10774, NM(307), SITE(6918), t10775, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t10776 = c2_11636->v; invoke(t10776, NM(38), SITE(6919), nullptr, uint32_t(0)); });
if (!truthy(walks2_11642)) {
{
(void)({ const Value t10777 = c2_11636->v; invoke(t10777, NM(159), SITE(6920), nullptr, uint32_t(0)); });
(void)f715(element(arms_11663, 0.0), c2_11636);
(void)({ const Value t10778 = K_11643; invoke(t10778, NM(47), SITE(6921), nullptr, uint32_t(0)); });
(void)({ const Value t10779 = K_11643; ({ const Value t10780[] = {base10_11646}; invoke(t10779, NM(161), SITE(6922), t10780, uint32_t(1)); }); });
(void)({ const Value t10781 = K_11643; ({ const Value t10782[] = {Value(0.4), Value(0.22)}; invoke(t10781, NM(836), SITE(6923), t10782, uint32_t(2)); }); });
if (truthy(fine_11649)) {
{
(void)({ const Value t10783 = c2_11636->v; invoke(t10783, NM(159), SITE(6924), nullptr, uint32_t(0)); });
(void)({ Value t10784 = c2_11636->v; Value t10785 = element(element(paws_11664, 0.0), 1.0); f652(t10784, t10785, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t10786 = K_11643; ({ const Value t10787[] = {hand7_11655}; invoke(t10786, NM(161), SITE(6925), t10787, uint32_t(1)); }); });
if (truthy(({ const bool t10788 = less(eat_11652, Value(0.3), 1); !t10788 ? Value(t10788) : near13_11648; }))) {
{
Value t_11723 = element(element(element(paws_11664, 0.0), 1.0), 2.0);
(void)({ const Value t10789 = c2_11636->v; invoke(t10789, NM(159), SITE(6926), nullptr, uint32_t(0)); });
(void)({ const Value t10790 = c2_11636->v; ({ const Value t10791[] = {add(element(t_11723, 0.0), Value(0.004)), add(element(t_11723, 1.0), Value(0.004)), Value(0.017), Value(0.0), Value(G.TAU17_917)}; invoke(t10790, NM(175), SITE(6927), t10791, uint32_t(5)); }); });
(void)({ const Value t10792 = K_11643; ({ const Value t10793[] = {({ const Value t10794 = K_11643; ({ const Value t10795[] = {TX(578)}; invoke(t10794, NM(267), SITE(6928), t10795, uint32_t(1)); }); })}; invoke(t10792, NM(161), SITE(6929), t10793, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(close3_11650)) {
for (Walk t10796(({ const Value t10797 = element(paws_11664, 0.0); ({ const Value t10798[] = {Value(0.0), Value((truthy(walks2_11642) ? 2.0 : 1.0))}; invoke(t10797, NM(211), SITE(6930), t10798, uint32_t(2)); }); })); t10796.next();) { Value p_11724 = t10796.now();
{
(void)({ const Value t10799 = c2_11636->v; invoke(t10799, NM(159), SITE(6931), nullptr, uint32_t(0)); });
for (Walk t10800(listed({Value(0.0), Value(0.014)})); t10800.next();) { Value e_11725 = t10800.now();
{
(void)({ const Value t10801 = c2_11636->v; ({ const Value t10802[] = {Value(((num(element(element(p_11724, 2.0), 0.0)) - num(e_11725)) - 0.022)), add(element(element(p_11724, 2.0), 1.0), Value(0.009))}; invoke(t10801, NM(166), SITE(6932), t10802, uint32_t(2)); }); });
(void)({ const Value t10803 = c2_11636->v; ({ const Value t10804[] = {Value(((num(element(element(p_11724, 2.0), 0.0)) - num(e_11725)) - 0.006)), Value((num(element(element(p_11724, 2.0), 1.0)) - 0.004))}; invoke(t10803, NM(165), SITE(6933), t10804, uint32_t(2)); }); });
}
}
(void)({ const Value t10805 = K_11643; ({ const Value t10806[] = {TX(579), Value(0.004)}; invoke(t10805, NM(307), SITE(6934), t10806, uint32_t(2)); }); });
}
}
}
(void)({ const Value t10807 = c2_11636->v; invoke(t10807, NM(38), SITE(6935), nullptr, uint32_t(0)); });
return undefined;
}
// function 28761
Value w738(const Call& c) { (void)c;     Value l_11903 = c[0]; 
return element(l_11903, 1.0);
}
// function 29948
Value w787(const Call& c) { (void)c;   const Value x_12259 = c.fn->held_()[0]; const double y02_12268 = num(c.fn->held_()[1]); const double h4_12269 = num(c.fn->held_()[2]); const bool till2_12267 = truthy(c.fn->held_()[3]); const Value w_12260 = c.fn->held_()[4];  Value e_12271 = c[0]; 
return listed({listed({x_12259, Value((y02_12268 + ((num(e_12271) * h4_12269) / (till2_12267 ? 4.0 : 5.0))))}), listed({add(x_12259, w_12260), Value((y02_12268 + ((num(e_12271) * h4_12269) / (till2_12267 ? 4.0 : 5.0))))})});
}
// function 30813
Value w836(const Call& c) { Globals& G = *now_; (void)c;   const Value K_12539 = c.fn->held_()[0]; const double z_12546 = num(c.fn->held_()[1]); const Value i_12540 = c.fn->held_()[2]; const Value s2_12542 = c.fn->held_()[3]; const Value x_12547 = c.fn->held_()[4]; const double px3_12549 = num(c.fn->held_()[5]); const Value ahead3_12544 = c.fn->held_()[6]; const Value near13_12548 = c.fn->held_()[7]; const Value c2_12545 = c.fn->held_()[8]; const Value me_12541 = c.fn->held_()[9];   
double m3_12550 = ({ Value t13083 = get(K_12539, NM(181), SITE(8394)); (num(t13083) / num(add(Value(z_12546), get(K_12539, NM(285), SITE(8395))))); }); Value sx_12552 = add(Value((num(s2_12542) - num(get(i_12540, NM(77), SITE(8396))))), x_12547); Value a2_12553 = f837(Value((px3_12549 + 0.4)), 1.4, get(G.AT_1053, NM(878), SITE(8397)), K_12539, i_12540); Value b_12554 = (truthy(ahead3_12544) ? f837(add(sx_12552, Value(0.98)), 0.9, Value(z_12546), K_12539, i_12540) : f837(add(sx_12552, Value(0.1)), 0.86, Value(16.8), K_12539, i_12540)); Value mid5_12555 = (truthy(ahead3_12544) ? f837(add(sx_12552, Value(0.1)), (-0.35), Value(z_12546), K_12539, i_12540) : f837(Value((num(add(Value(px3_12549), sx_12552)) / 2.0)), 0.15, Value(17.4), K_12539, i_12540));
if (truthy(ahead3_12544)) {
{
Value q2_12562 = f837(Value(((num(sx_12552) - 0.55) - num(near13_12548))), 1.3, Value(z_12546), K_12539, i_12540);
(void)({ const Value t13084 = element(q2_12562, 0.0); put(a2_12553, Value(0.0), t13084); t13084; });
(void)({ const Value t13085 = element(q2_12562, 1.0); put(a2_12553, Value(1.0), t13085); t13085; });
}
}
(void)({ const Value t13088 = ({ const Value t13086 = K_12539; ({ const Value t13087[] = {listed({Value(24.0), Value(28.0), Value(30.0)})}; invoke(t13086, NM(233), SITE(8398), t13087, uint32_t(1)); }); }); set(c2_12545, NM(158), t13088, SITE(8399)); t13088; });
(void)({ const double t13089 = Jmax(1.2, (0.07 * m3_12550)); set(c2_12545, NM(162), Value(t13089), SITE(8400)); t13089; });
if (equal(get(me_12541, NM(520), SITE(8401)), TX(657))) {
{
(void)({ const Value t13090 = c2_12545; invoke(t13090, NM(159), SITE(8402), nullptr, uint32_t(0)); });
(void)({ const Value t13091 = c2_12545; ({ Arr* t13092 = array(1); spread(t13092, a2_12553); const Value t13092r = invoke(t13091, NM(166), SITE(8403), t13092->a, uint32_t(t13092->n)); keep(t13092); t13092r; }); });
(void)({ const Value t13093 = c2_12545; ({ Arr* t13094 = array(2); spread(t13094, mid5_12555); spread(t13094, b_12554); const Value t13094r = invoke(t13093, NM(212), SITE(8404), t13094->a, uint32_t(t13094->n)); keep(t13094); t13094r; }); });
(void)({ const Value t13095 = c2_12545; invoke(t13095, NM(163), SITE(8405), nullptr, uint32_t(0)); });
}
}
const Value t13096 = listOf(f837(add(sx_12552, Value(0.55)), 0.0, Value(z_12546), K_12539, i_12540)); Value X_12556 = element(t13096, 0.0); Value Y_12557 = element(t13096, 1.0); Value tint4_12558 = Value(function(w838, "tint4", 1, {K_12539}, 2));
(void)f523(c2_12545, X_12556, Y_12557, Value(m3_12550), ({ Obj* t13097 = object(7); t13097->put(NM(113), (equal(get(me_12541, NM(520), SITE(8406)), TX(657)) ? TX(657) : TX(60))); t13097->put(NM(114), Value((truthy(ahead3_12544) ? 1.0 : (-1.0)))); t13097->put(NM(123), get(K_12539, NM(123), SITE(8407))); copyInto(t13097, G.DRIVER_1078); copyInto(t13097, ((equal(get(get(get(K_12539, NM(119), SITE(8408)), NM(78), SITE(8409)), NM(49), SITE(8410)), TX(55)) && !truthy(({ const Value t13100 = get(get(K_12539, NM(119), SITE(8411)), NM(78), SITE(8412)); ({ const Value t13101[] = {get(K_12539, NM(119), SITE(8413)), get(i_12540, NM(77), SITE(8414))}; invoke(t13100, NM(886), SITE(8415), t13101, uint32_t(2)); }); }))) ? ({ const Value t13098[] = {K_12539, ({ Obj* t13099 = object(2); copyInto(t13099, G.DRIVER_1078); t13099->put(NM(56), TX(633)); Value{t13099}; })}; call(G.outfit_1038, undefined, t13098, uint32_t(2)); }) : Value(0.0))); t13097->put(NM(291), tint4_12558); t13097->put(NM(48), ({ const Value t13102 = K_12539; ({ const Value t13103[] = {({ const Value t13104 = K_12539; ({ const Value t13105[] = {get(K_12539, NM(48), SITE(8416)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; invoke(t13104, NM(234), SITE(8417), t13105, uint32_t(3)); }); }), Value(0.85)}; invoke(t13102, NM(233), SITE(8418), t13103, uint32_t(2)); }); })); Value{t13097}; }));
return undefined;
}
// function 31799
Value w963(const Call& c) { (void)c;   const Value S37_12992 = c.fn->held_()[0];  Value a2_12994 = c[0]; Value i_12995 = c[1]; 
return ({ const Value t14757 = a2_12994; ({ const Value t14758[] = {add(Value((num(get(S37_12992, NM(7), SITE(9390))) - 1.0)), i_12995), get(S37_12992, NM(108), SITE(9391))}; invoke(t14757, NM(918), SITE(9392), t14758, uint32_t(2)); }); });
}
// n 31892
Value w979(const Call& c) { (void)c;     Value S37_13024 = c[0]; 
return ({ const Value t14972 = S37_13024; ({ const Value t14973[] = {Value(1.0), Value(1.0), Value(2.0), Value(3.0)}; invoke(t14972, NM(919), SITE(9531), t14973, uint32_t(4)); }); });
}
// function 31919
Value w983(const Call& c) { (void)c;     Value S37_13030 = c[0]; 
return ({ Obj* t15013 = object(5); copyInto(t15013, ({ const Value t15014 = S37_13030; ({ const Value t15015[] = {TX(718)}; invoke(t15014, NM(909), SITE(9562), t15015, uint32_t(1)); }); })); t15013->put(NM(141), Value(1.0)); t15013->put(NM(140), Value(1.0)); t15013->put(NM(151), Value((truthy(({ const Value t15016 = S37_13030; ({ const Value t15017[] = {Value(0.5)}; invoke(t15016, NM(221), SITE(9563), t15017, uint32_t(1)); }); })) ? 1.0 : 0.0))); t15013->put(NM(132), TX(1002)); Value{t15013}; });
}
// function 32084
Value w1008(const Call& c) { (void)c;     Value a2_13085 = c[0]; 
return ({ const Value t15346 = a2_13085; ({ const Value t15347[] = {Value(1.0), made(SHAPE(181), {Value(0.8)})}; invoke(t15346, NM(924), SITE(9806), t15347, uint32_t(2)); }); });
}
// function 32096
Value w1012(const Call& c) { (void)c;   const Value S37_13086 = c.fn->held_()[0];  Value h4_13093 = c[0]; Value i_13094 = c[1]; 
return ({ const Value t15410 = h4_13093; ({ const Value t15411[] = {({ Value t15412 = add(get(S37_13086, NM(7), SITE(9853)), Value(2.0)); add(t15412, Value((num(i_13094) * 1.3))); }), Value((num(get(S37_13086, NM(108), SITE(9854))) - 0.05)), made(SHAPE(181), {Value(2.4)})}; invoke(t15410, NM(918), SITE(9855), t15411, uint32_t(3)); }); });
}
// function 32455
static Sleeper g1072(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13218 = c[0]; 
bool cold3_13219 = less(get(get(S37_13218, NM(939), SITE(10381)), NM(104), SITE(10382)), Value(14.0), 0); Value a2_13220 = ({ const Value t16178 = S37_13218; ({ const Value t16179[] = {({ const Value t16180 = S37_13218; ({ const Value t16181[] = {TX(912), TX(679), TX(689), TX(718), TX(671)}; invoke(t16180, NM(919), SITE(10383), t16181, uint32_t(5)); }); })}; invoke(t16178, NM(920), SITE(10384), t16179, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16182 = a2_13220; ({ const Value t16183[] = {get(S37_13218, NM(7), SITE(10385)), get(S37_13218, NM(108), SITE(10386))}; invoke(t16182, NM(918), SITE(10387), t16183, uint32_t(2)); }); })});
(void)({ const Value t16184 = S37_13218; ({ const Value t16185[] = {TX(1055), Value((-19.0)), a2_13220, Value(0.9)}; invoke(t16184, NM(902), SITE(10388), t16185, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t16186 = a2_13220; ({ const Value t16187[] = {TX(470), Value(1.8)}; invoke(t16186, NM(922), SITE(10389), t16187, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16188 = a2_13220; ({ const Value t16189[] = {TX(180), Value(1.4)}; invoke(t16188, NM(922), SITE(10390), t16189, uint32_t(2)); }); })});
if (cold3_13219) {
(void)(co_await Each{({ const Value t16190 = a2_13220; ({ const Value t16191[] = {TX(919), ({ const Value t16192 = S37_13218; ({ const Value t16193[] = {Value(3.0), Value(5.0)}; invoke(t16192, NM(115), SITE(10391), t16193, uint32_t(2)); }); }), made(SHAPE(104), {TX(694)})}; invoke(t16190, NM(922), SITE(10392), t16191, uint32_t(3)); }); })});
}
(void)({ const Value t16194 = S37_13218; ({ const Value t16195[] = {TX(784), Value((-21.0)), a2_13220}; invoke(t16194, NM(902), SITE(10393), t16195, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16196 = a2_13220; ({ const Value t16197[] = {TX(674), ({ const Value t16198 = S37_13218; ({ const Value t16199[] = {Value(8.0), Value(14.0)}; invoke(t16198, NM(115), SITE(10394), t16199, uint32_t(2)); }); }), made(SHAPE(104), {TX(694)})}; invoke(t16196, NM(922), SITE(10395), t16197, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16200 = a2_13220; ({ const Value t16201[] = {TX(60), Value(3.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t16200, NM(922), SITE(10396), t16201, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16202 = a2_13220; ({ const Value t16203[] = {Value(1.0)}; invoke(t16202, NM(924), SITE(10397), t16203, uint32_t(1)); }); })});
co_return undefined;
}
Value w1072(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1072(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32953
Value w1137(const Call& c) { (void)c;   const Value S37_13370 = c.fn->held_()[0];  Value a2_13374 = c[0]; Value i_13375 = c[1]; 
return ({ const Value t17366 = a2_13374; ({ const Value t17367[] = {Value(({ double t17368 = (num(get(S37_13370, NM(7), SITE(11134))) - 0.9); (t17368 + (num(i_13375) * 0.9)); })), get(S37_13370, NM(108), SITE(11135))}; invoke(t17366, NM(918), SITE(11136), t17367, uint32_t(2)); }); });
}
// function 33064
Value w1159(const Call& c) { (void)c;   const Value S37_13403 = c.fn->held_()[0]; const Value D9_13405 = c.fn->held_()[1];  Value a2_13421 = c[0]; Value i_13422 = c[1]; 
return ({ const Value t17713 = Value(function(w1160, "", 0, {S37_13403, i_13422, a2_13421, D9_13405}, 0)); call(t17713, undefined, nullptr, uint32_t(0)); });
}
// function 34517
static Sleeper g1317(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13804 = c[0]; 
Value k_13805 = (equal(get(get(S37_13804, NM(939), SITE(13278)), NM(78), SITE(13279)), TX(53)) ? TX(696) : TX(1235)); Value o_13806 = ({ const Value t20522 = S37_13804; ({ const Value t20523[] = {TX(39), TX(12)}; invoke(t20522, NM(920), SITE(13280), t20523, uint32_t(2)); }); }); Value d_13807 = ({ const Value t20524 = S37_13804; ({ const Value t20525[] = {TX(1134), o_13806, made(SHAPE(184), {Value(false)})}; invoke(t20524, NM(921), SITE(13281), t20525, uint32_t(3)); }); }); Value l_13808 = ({ const Value t20526 = global(NM(154), SITE(13282)); ({ const Value t20527[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w1318, "", 2, {S37_13804, k_13805}, 2))}; invoke(t20526, NM(100), SITE(13283), t20527, uint32_t(2)); }); });
(void)({ const Value t20528 = o_13806; const Value t20530 = get(t20528, NM(7), SITE(13284)); const double t20531 = (num(t20530) - 6.0); set(t20528, NM(7), Value(t20531), SITE(13285)); t20531; });
(void)({ const Value t20532 = S37_13804; ({ const Value t20533[] = {k_13805, Value((-17.0)), element(l_13808, 0.0)}; invoke(t20532, NM(902), SITE(13286), t20533, uint32_t(3)); }); });
(void)({ const Value t20534 = S37_13804; ({ const Value t20535[] = {k_13805, Value((-19.0)), element(l_13808, 3.0), Value(3.0)}; invoke(t20534, NM(902), SITE(13287), t20535, uint32_t(4)); }); });
(void)({ const Value t20536 = S37_13804; ({ const Value t20537[] = {({ const Value t20538 = Value(function(w1319, "", 0, {S37_13804, k_13805, l_13808}, 0)); call(t20538, undefined, nullptr, uint32_t(0)); })}; invoke(t20536, NM(317), SITE(13288), t20537, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20539 = S37_13804; ({ Arr* t20540 = array(2); t20540->push(({ const Value t20541 = o_13806; ({ const Value t20542[] = {Value((num(get(S37_13804, NM(7), SITE(13289))) - 3.0)), Value((num(get(G.Z_1125, NM(533), SITE(13290))) - 0.4)), made(SHAPE(181), {Value(0.8)})}; invoke(t20541, NM(918), SITE(13291), t20542, uint32_t(3)); }); })); spread(t20540, ({ const Value t20543 = l_13808; ({ const Value t20544[] = {Value(function(w1320, "", 2, {S37_13804}, 2))}; invoke(t20543, NM(16), SITE(13292), t20544, uint32_t(1)); }); })); const Value t20540r = invoke(t20539, NM(270), SITE(13293), t20540->a, uint32_t(t20540->n)); keep(t20540); t20540r; }); })});
(void)({ const Value t20545[] = {S37_13804, d_13807, Value((-16.0))}; call(G.bark_1129, undefined, t20545, uint32_t(3)); });
(void)(co_await Each{({ const Value t20546 = o_13806; ({ const Value t20547[] = {Value(1.0), made(SHAPE(181), {Value(0.9)})}; invoke(t20546, NM(924), SITE(13294), t20547, uint32_t(2)); }); })});
co_return undefined;
}
Value w1317(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1317(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34796
Value w1344(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13910 = c[0]; Value i_13911 = c[1]; 
return ({ const Value t21120 = a2_13910; ({ const Value t21121[] = {Value(({ double t21122 = G.BOARD_1086; (t21122 + (truthy(i_13911) ? 1.1 : (-0.9))); })), Value(24.7), G.slow2_1119}; invoke(t21120, NM(918), SITE(13649), t21121, uint32_t(3)); }); });
}
// function 36405
static Sleeper g1396(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14108 = c[0]; 
Value l_14109 = ({ const Value t22349[] = {S37_14108, listed({TX(672), TX(886), TX(944), TX(39)}), Value(4.0)}; call(G.group4_1136, undefined, t22349, uint32_t(3)); }); Value c2_14110 = element(l_14109, 0.0);
(void)(co_await Each{({ const Value t22350 = S37_14108; ({ Arr* t22351 = array(1); spread(t22351, ({ const Value t22352 = l_14109; ({ const Value t22353[] = {Value(function(w1397, "", 2, {S37_14108}, 2))}; invoke(t22352, NM(16), SITE(14439), t22353, uint32_t(1)); }); })); const Value t22351r = invoke(t22350, NM(270), SITE(14440), t22351->a, uint32_t(t22351->n)); keep(t22351); t22351r; }); })});
(void)({ const double t22354 = 1.0; set(c2_14110, NM(114), Value(t22354), SITE(14441)); t22354; });
(void)({ const Value t22357 = ({ const Value t22355 = l_14109; ({ const Value t22356[] = {Value(1.0)}; invoke(t22355, NM(211), SITE(14442), t22356, uint32_t(1)); }); }); ({ const Value t22358[] = {Value(function(w1398, "", 1, {}, 2))}; invoke(t22357, NM(21), SITE(14443), t22358, uint32_t(1)); }); });
{ double i_14114 = 0.0;
for (; (i_14114 < 3.0); (i_14114 = (i_14114 + 1.0))) {
(void)(co_await Each{({ const Value t22360 = S37_14108; ({ Arr* t22361 = array(2); t22361->push(({ const Value t22362 = c2_14110; ({ const Value t22363[] = {TX(620), Value(2.6), made(SHAPE(104), {TX(624)})}; invoke(t22362, NM(922), SITE(14444), t22363, uint32_t(3)); }); })); spread(t22361, ({ const Value t22366 = ({ const Value t22364 = l_14109; ({ const Value t22365[] = {Value(1.0)}; invoke(t22364, NM(211), SITE(14445), t22365, uint32_t(1)); }); }); ({ const Value t22367[] = {Value(function(w1399, "", 1, {S37_14108}, 2))}; invoke(t22366, NM(16), SITE(14446), t22367, uint32_t(1)); }); })); const Value t22361r = invoke(t22360, NM(270), SITE(14447), t22361->a, uint32_t(t22361->n)); keep(t22361); t22361r; }); })});
} }
(void)(co_await Each{({ const Value t22368 = S37_14108; ({ Arr* t22369 = array(2); t22369->push(({ const Value t22370 = c2_14110; ({ const Value t22371[] = {TX(470), Value(2.4)}; invoke(t22370, NM(922), SITE(14448), t22371, uint32_t(2)); }); })); spread(t22369, ({ const Value t22374 = ({ const Value t22372 = l_14109; ({ const Value t22373[] = {Value(1.0)}; invoke(t22372, NM(211), SITE(14449), t22373, uint32_t(1)); }); }); ({ const Value t22375[] = {Value(function(w1400, "", 1, {}, 2))}; invoke(t22374, NM(16), SITE(14450), t22375, uint32_t(1)); }); })); const Value t22369r = invoke(t22368, NM(270), SITE(14451), t22369->a, uint32_t(t22369->n)); keep(t22369); t22369r; }); })});
(void)(co_await Each{({ const Value t22376 = S37_14108; ({ Arr* t22377 = array(1); spread(t22377, ({ const Value t22378 = l_14109; ({ const Value t22379[] = {Value(function(w1401, "", 1, {}, 2))}; invoke(t22378, NM(16), SITE(14452), t22379, uint32_t(1)); }); })); const Value t22377r = invoke(t22376, NM(270), SITE(14453), t22377->a, uint32_t(t22377->n)); keep(t22377); t22377r; }); })});
co_return undefined;
}
Value w1396(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1396(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// trace2 44153
Value f1570(Value p_15156, Value str_15157, Value ax2_15158, Value voids_15159) { Globals& G = *now_; 
for (Walk t25159(({ const Value t25160 = str_15157; ({ const Value t25161[] = {TX(1387)}; invoke(t25160, NM(20), SITE(16502), t25161, uint32_t(1)); }); })); t25159.next();) { Value part_15160 = t25159.now();
{
Value w_15161 = ({ const Value t25163 = ({ const Value t25162 = part_15160; invoke(t25162, NM(1056), SITE(16503), nullptr, uint32_t(0)); }); ({ const Value t25164[] = {regex(TX(1388), "")}; invoke(t25163, NM(20), SITE(16504), t25164, uint32_t(1)); }); });
if (!truthy(element(w_15161, 0.0))) {
continue;
}
if (equal(element(w_15161, 0.0), TX(1389))) {
{
{ double i_15168 = 1.0;
for (; ({ double t25166 = i_15168; less(Value(t25166), lengthOf(w_15161, SITE(16505)), 0); }); (i_15168 = (i_15168 + 1.0))) {
{
if (equal(element(w_15161, i_15168), TX(1389))) {
continue;
}
const Value t25168 = listOf(({ const Value t25167[] = {element(w_15161, i_15168)}; call(G.num3_1293, undefined, t25167, uint32_t(1)); })); Value x_15169 = element(t25168, 0.0); Value y_15170 = element(t25168, 1.0); Value r_15171 = element(t25168, 2.0);
(void)({ const Value t25169 = p_15156; ({ const Value t25170[] = {add(x_15169, r_15171), y_15170}; invoke(t25169, NM(166), SITE(16506), t25170, uint32_t(2)); }); });
(void)({ const Value t25171 = p_15156; ({ const Value t25172[] = {x_15169, y_15170, r_15171, Value(0.0), Value(G.TAU22_1284)}; invoke(t25171, NM(175), SITE(16507), t25172, uint32_t(5)); }); });
}
} }
continue;
}
}
if (equal(element(w_15161, 0.0), TX(1390))) {
{
{ double i_15172 = 1.0;
for (; ({ double t25174 = i_15172; less(Value(t25174), lengthOf(w_15161, SITE(16508)), 0); }); (i_15172 = (i_15172 + 1.0))) {
{
const Value t25176 = listOf(({ const Value t25175[] = {element(w_15161, i_15172)}; call(G.num3_1293, undefined, t25175, uint32_t(1)); })); Value x_15173 = element(t25176, 0.0); Value y_15174 = element(t25176, 1.0); Value W8_15175 = element(t25176, 2.0); Value H6_15176 = element(t25176, 3.0); Value t25177 = element(t25176, 4.0); if (t25177.undef()) t25177 = Value(0.0); Value R3_15177 = t25177; Value t25178 = element(t25176, 5.0); if (t25178.undef()) t25178 = Value(0.0); Value deg_15178 = t25178; double a2_15179 = ((num(deg_15178) * G.TAU22_1284) / 360.0); double c2_15180 = std::cos(a2_15179); double d_15181 = std::sin(a2_15179); double q2_15182 = ({ double t25179 = (num(W8_15175) / 2.0); Jmin(Jmin(num(R3_15177), t25179), (num(H6_15176) / 2.0)); });
for (Walk t25180(listed({listed({Value(0.0), Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0), Value(1.0)}), listed({Value(2.0), Value((-1.0)), Value(1.0)}), listed({Value(3.0), Value((-1.0)), Value((-1.0))})})); t25180.next();) { const Value t25181 = listOf(t25180.now()); Value k_15186 = element(t25181, 0.0); Value sx_15187 = element(t25181, 1.0); Value sy_15188 = element(t25181, 2.0);
{
double u_15189 = (num(sx_15187) * ((num(W8_15175) / 2.0) - q2_15182)); double v_15190 = (num(sy_15188) * ((num(H6_15176) / 2.0) - q2_15182)); const Value t25182 = listOf(f1571(u_15189, v_15190, x_15173, c2_15180, d_15181, y_15174)); Value X_15191 = element(t25182, 0.0); Value Y_15192 = element(t25182, 1.0); double b_15193 = (a2_15179 + (({ double t25183 = (num(k_15186) - 1.0); (t25183 * G.TAU22_1284); }) / 4.0));
if (!truthy(k_15186)) {
(void)({ const Value t25184 = p_15156; ({ const Value t25185[] = {add(X_15191, Value((q2_15182 * std::cos(b_15193)))), add(Y_15192, Value((q2_15182 * std::sin(b_15193))))}; invoke(t25184, NM(166), SITE(16509), t25185, uint32_t(2)); }); });
}
if (truthy(q2_15182)) {
(void)({ const Value t25186 = p_15156; ({ const Value t25187[] = {X_15191, Y_15192, Value(q2_15182), Value(b_15193), Value((b_15193 + (G.TAU22_1284 / 4.0)))}; invoke(t25186, NM(175), SITE(16510), t25187, uint32_t(5)); }); });
} else {
(void)({ const Value t25188 = p_15156; ({ const Value t25189[] = {X_15191, Y_15192}; invoke(t25188, NM(165), SITE(16511), t25189, uint32_t(2)); }); });
}
}
}
(void)({ const Value t25190 = p_15156; invoke(t25190, NM(164), SITE(16512), nullptr, uint32_t(0)); });
}
} }
continue;
}
}
Value run9_15162 = Value(array()); Box* open11_15163 = box(Value(false));
bool close3_15164 = equal(element(w_15161, (num(lengthOf(w_15161, SITE(16513))) - 1.0)), TX(1391));
if (close3_15164) {
(void)({ const Value t25191 = w_15161; invoke(t25191, NM(202), SITE(16514), nullptr, uint32_t(0)); });
}
Value items_15165 = ({ const Value t25192 = w_15161; ({ const Value t25193[] = {Value(function(w1572, "", 1, {ax2_15158}, 2))}; invoke(t25192, NM(16), SITE(16515), t25193, uint32_t(1)); }); });
(void)({ const Value t25194 = items_15165; ({ const Value t25195[] = {Value(function(w1573, "", 2, {items_15165}, 2))}; invoke(t25194, NM(21), SITE(16516), t25195, uint32_t(1)); }); });
Value go4_15166 = Value(function(w1574, "go4", 2, {Value(reinterpret_cast<uint64_t>(open11_15163), 0), p_15156}, 2));

if (!truthy(({ const Value t25196 = items_15165; ({ const Value t25197[] = {Value(function(w1579, "", 1, {}, 2))}; invoke(t25196, NM(55), SITE(16517), t25197, uint32_t(1)); }); }))) {
{
(void)f1575(items_15165, Value(close3_15164), go4_15166, p_15156);
if (close3_15164) {
(void)({ const Value t25198 = p_15156; invoke(t25198, NM(164), SITE(16518), nullptr, uint32_t(0)); });
}
continue;
}
}
for (Walk t25199(items_15165); t25199.next();) { Value t_15247 = t25199.now();
if (truthy(get(t_15247, NM(1025), SITE(16519)))) {
{
double s2_15248 = std::sqrt(({ double t25202 = ({ Value t25200 = get(t_15247, NM(90), SITE(16520)); (num(t25200) * num(get(t_15247, NM(90), SITE(16521)))); }); (t25202 - Jpow(({ Value t25201 = get(t_15247, NM(95), SITE(16522)); (num(t25201) - num(get(t_15247, NM(1057), SITE(16523)))); }), 2.0)); })); double e_15249 = std::sqrt(({ double t25205 = ({ Value t25203 = get(t_15247, NM(90), SITE(16524)); (num(t25203) * num(get(t_15247, NM(90), SITE(16525)))); }); (t25205 - Jpow(({ Value t25204 = get(t_15247, NM(96), SITE(16526)); (num(t25204) - num(get(t_15247, NM(1057), SITE(16527)))); }), 2.0)); })); double a0_15250 = std::atan2(({ Value t25206 = get(t_15247, NM(95), SITE(16528)); (num(t25206) - num(get(t_15247, NM(1057), SITE(16529)))); }), s2_15248); double a1_15251 = ({ double t25209 = std::atan2(({ Value t25207 = get(t_15247, NM(96), SITE(16530)); (num(t25207) - num(get(t_15247, NM(1057), SITE(16531)))); }), (-e_15249)); (t25209 + (({ Value t25208 = get(t_15247, NM(96), SITE(16532)); less(t25208, get(t_15247, NM(1057), SITE(16533)), 0); }) ? G.TAU22_1284 : 0.0)); });
(void)({ const Value t25210 = run9_15162; ({ const Value t25211[] = {made(SHAPE(296), {add(get(t_15247, NM(1058), SITE(16534)), Value(s2_15248)), get(t_15247, NM(95), SITE(16535)), Value(1.0)})}; invoke(t25210, NM(2), SITE(16536), t25211, uint32_t(1)); }); });
(void)f1575(run9_15162, undefined, go4_15166, p_15156);
(void)({ const Value t25212 = p_15156; ({ const Value t25213[] = {get(t_15247, NM(1058), SITE(16537)), get(t_15247, NM(1057), SITE(16538)), get(t_15247, NM(90), SITE(16539)), Value(a0_15250), Value(a1_15251), Value(false)}; invoke(t25212, NM(175), SITE(16540), t25213, uint32_t(6)); }); });
(void)(run9_15162 = listed({made(SHAPE(296), {Value((num(get(t_15247, NM(1058), SITE(16541))) - e_15249)), get(t_15247, NM(96), SITE(16542)), Value(1.0)})}));
if (truthy(voids_15159)) {
{
Value j_15252 = ({ const Value t25214 = items_15165; ({ const Value t25215[] = {t_15247}; invoke(t25214, NM(357), SITE(16543), t25215, uint32_t(1)); }); }); Value f3_15253 = ({ const Value t25217 = element(items_15165, (num(j_15252) - 1.0)); truthy(t25217) ? t25217 : ({ const bool t25216 = close3_15164; !t25216 ? Value(t25216) : element(items_15165, (num(lengthOf(items_15165, SITE(16544))) - 1.0)); }); }); Value g_15254 = ({ const Value t25219 = element(items_15165, add(j_15252, Value(1.0))); truthy(t25219) ? t25219 : ({ const bool t25218 = close3_15164; !t25218 ? Value(t25218) : element(items_15165, 0.0); }); });
if (truthy(f1580(f3_15253, add(get(t_15247, NM(1058), SITE(16545)), Value(s2_15248))))) {
{
(void)({ const Value t25220 = voids_15159; ({ const Value t25221[] = {get(f3_15253, NM(7), SITE(16546)), get(f3_15253, NM(8), SITE(16547))}; invoke(t25220, NM(166), SITE(16548), t25221, uint32_t(2)); }); });
(void)({ const Value t25222 = voids_15159; ({ const Value t25223[] = {add(get(t_15247, NM(1058), SITE(16549)), Value(s2_15248)), get(t_15247, NM(95), SITE(16550))}; invoke(t25222, NM(165), SITE(16551), t25223, uint32_t(2)); }); });
}
} else {
(void)({ const Value t25224 = voids_15159; ({ const Value t25225[] = {add(get(t_15247, NM(1058), SITE(16552)), Value(s2_15248)), get(t_15247, NM(95), SITE(16553))}; invoke(t25224, NM(166), SITE(16554), t25225, uint32_t(2)); }); });
}
(void)({ const Value t25226 = voids_15159; ({ const Value t25227[] = {get(t_15247, NM(1058), SITE(16555)), get(t_15247, NM(1057), SITE(16556)), get(t_15247, NM(90), SITE(16557)), Value(a0_15250), Value(a1_15251), Value(false)}; invoke(t25226, NM(175), SITE(16558), t25227, uint32_t(6)); }); });
if (truthy(f1580(g_15254, Value((num(get(t_15247, NM(1058), SITE(16559))) - e_15249))))) {
(void)({ const Value t25228 = voids_15159; ({ const Value t25229[] = {get(g_15254, NM(7), SITE(16560)), get(g_15254, NM(8), SITE(16561))}; invoke(t25228, NM(165), SITE(16562), t25229, uint32_t(2)); }); });
}
(void)({ const Value t25230 = voids_15159; invoke(t25230, NM(164), SITE(16563), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t25231 = run9_15162; ({ const Value t25232[] = {t_15247}; invoke(t25231, NM(2), SITE(16564), t25232, uint32_t(1)); }); });
}
}
(void)f1575(run9_15162, undefined, go4_15166, p_15156);
if (close3_15164) {
(void)({ const Value t25233 = p_15156; invoke(t25233, NM(164), SITE(16565), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// lens5 45941
Value f1692(Value y2_15934, double h4_15935, Value L3_15936, Value ctx_15557, Value tone3_15575) { 
Value g_15937 = ({ const Value t27486 = ctx_15557; ({ const Value t27487[] = {Value(0.0), add(y2_15934, Value(h4_15935)), Value(0.0), Value((num(y2_15934) - h4_15935))}; invoke(t27486, NM(265), SITE(18236), t27487, uint32_t(4)); }); });
(void)({ const Value t27488 = L3_15936; ({ const Value t27489[] = {Value(function(w1693, "", 2, {g_15937, L3_15936, tone3_15575}, 2))}; invoke(t27488, NM(21), SITE(18237), t27489, uint32_t(1)); }); });
return g_15937;
}
// valley2 48422
Value f1742(Value K_16858, Value H6_16859, Value a2_16860, Value was_16861, Value z_16862) { Globals& G = *now_; 
if ((less(z_16862, Value(480.0), 0) || less(was_16861, Value(16000.0), 1))) {
return undefined;
}
const Value t28985 = K_16858; needObject(t28985); Value c2_16863 = get(t28985, NM(128), SITE(18948)); Value css12_16864 = get(t28985, NM(233), SITE(18949)); Value mixc16_16865 = get(t28985, NM(234), SITE(18950)); Value L3_16866 = get(t28985, NM(171), SITE(18951)); Value box10_16867 = get(t28985, NM(82), SITE(18952)); Value right_16868 = get(t28985, NM(300), SITE(18953)); Value s2_16869 = get(t28985, NM(77), SITE(18954)); Value PX_16870 = get(t28985, NM(296), SITE(18955)); Value PY_16871 = get(t28985, NM(297), SITE(18956)); Value f3_16872 = get(t28985, NM(181), SITE(18957)); Value dz_16873 = get(t28985, NM(285), SITE(18958)); Value world_16874 = get(t28985, NM(119), SITE(18959)); Value land_16875 = get(t28985, NM(78), SITE(18960)); Value here3_16876 = get(t28985, NM(120), SITE(18961)); Value bot_16877 = get(t28985, NM(294), SITE(18962)); double zz_16878 = std::sqrt((num(was_16861) * num(z_16862))); double m3_16879 = (num(f3_16872) / num(add(Value(zz_16878), dz_16873))); double G16_16880 = 2600.0; Value eye4_16881 = ({ const Value t28986 = get(K_16858, NM(613), SITE(18963)); !t28986.none() ? t28986 : get(here3_16876, NM(40), SITE(18964)); }); Value x02_16882 = ({ const Value t28987[] = {s2_16869, Value(zz_16878)}; call(PX_16870, undefined, t28987, uint32_t(2)); });

Value P14_16885 = Value(array());
double y02_16886 = 1000000000.0; double y12_16887 = (-1000000000.0);
{ double x_16902 = (num(get(box10_16867, NM(7), SITE(18965))) - 20.0);
for (; ({ double t28989 = x_16902; less(Value(t28989), add(right_16868, Value(40.0)), 2); }); (void)(x_16902 = (x_16902 + 20.0))) {
{
Value X_16903 = add(s2_16869, Value(((x_16902 - num(x02_16882)) / m3_16879))); Value y_16904 = ({ const Value t28990[] = {Value(({ double t28992 = f1744(X_16903, G16_16880, zz_16878, H6_16859, z_16862, eye4_16881, land_16875); (t28992 + ((2.2 + (zz_16878 * 0.0006)) * num(({ const Value t28991[] = {get(H6_16859, NM(106), SITE(18966)), Value(3451.0), Value((num(X_16903) / 170.0)), z_16862}; call(G.noise_225, undefined, t28991, uint32_t(4)); })))); })), Value(zz_16878)}; call(PY_16871, undefined, t28990, uint32_t(2)); });
(void)({ const Value t28993 = P14_16885; ({ const Value t28994[] = {Value(x_16902), y_16904}; invoke(t28993, NM(2), SITE(18967), t28994, uint32_t(2)); }); });
(void)(y02_16886 = Jmin(y02_16886, num(y_16904)));
(void)(y12_16887 = Jmax(y12_16887, num(y_16904)));
}
} }
if (({ double t28996 = y02_16886; less(Value(t28996), ({ const Value t28995 = bot_16877; !t28995.none() ? t28995 : Value(1000000000.0); }), 1); })) {
return undefined;
}
Value col_16888 = ({ const Value t28997[] = {({ const Value t28998[] = {get(L3_16866, NM(274), SITE(18968)), get(L3_16866, NM(337), SITE(18969)), Value(0.3)}; call(mixc16_16865, undefined, t28998, uint32_t(3)); }), listed({Value(228.0), Value(233.0), Value(238.0)}), Value((0.1 + (0.42 * num(get(L3_16866, NM(263), SITE(18970))))))}; call(mixc16_16865, undefined, t28997, uint32_t(3)); }); double soft9_16889 = Jmax(3.0, (16.0 * m3_16879)); Value g_16890 = ({ const Value t28999 = c2_16863; ({ const Value t29000[] = {Value(0.0), Value(y02_16886), Value(0.0), Value((y12_16887 + soft9_16889))}; invoke(t28999, NM(265), SITE(18971), t29000, uint32_t(4)); }); }); double k_16891 = ({ double t29004 = (0.9 * num(({ const Value t29001[] = {a2_16860, Value(0.05), Value(0.6)}; call(G.ease_223, undefined, t29001, uint32_t(3)); }))); (t29004 * (1.0 - num(({ const Value t29002[] = {({ const Value t29003 = get(here3_16876, NM(1147), SITE(18972)); truthy(t29003) ? t29003 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_223, undefined, t29002, uint32_t(3)); })))); });
(void)({ const Value t29005 = g_16890; ({ const Value t29006[] = {Value(0.0), ({ const Value t29007[] = {({ const Value t29008[] = {col_16888, element(({ const Value t29009 = L3_16866; ({ const Value t29010[] = {Value(0.0), Value(1.0), Value(0.0)}; invoke(t29009, NM(186), SITE(18973), t29010, uint32_t(3)); }); }), 1.0), Value(0.35)}; call(mixc16_16865, undefined, t29008, uint32_t(3)); }), Value((0.55 * k_16891))}; call(css12_16864, undefined, t29007, uint32_t(2)); })}; invoke(t29005, NM(43), SITE(18974), t29006, uint32_t(2)); }); });
(void)({ const Value t29011 = g_16890; ({ const Value t29012[] = {Value(1.0), ({ const Value t29013[] = {col_16888, Value(k_16891)}; call(css12_16864, undefined, t29013, uint32_t(2)); })}; invoke(t29011, NM(43), SITE(18975), t29012, uint32_t(2)); }); });
(void)({ const Value t29014 = g_16890; set(c2_16863, NM(25), t29014, SITE(18976)); t29014; });
(void)({ const Value t29015 = c2_16863; invoke(t29015, NM(159), SITE(18977), nullptr, uint32_t(0)); });
(void)({ const Value t29016 = c2_16863; ({ const Value t29017[] = {element(P14_16885, 0.0), element(P14_16885, 1.0)}; invoke(t29016, NM(166), SITE(18978), t29017, uint32_t(2)); }); });
{ double i_16905 = 2.0;
for (; ({ double t29019 = i_16905; less(Value(t29019), lengthOf(P14_16885, SITE(18979)), 0); }); (void)(i_16905 = (i_16905 + 2.0))) {
(void)({ const Value t29020 = c2_16863; ({ const Value t29021[] = {element(P14_16885, i_16905), element(P14_16885, (i_16905 + 1.0))}; invoke(t29020, NM(165), SITE(18980), t29021, uint32_t(2)); }); });
} }
double foot8_16892 = ({ Value t29023 = ({ const Value t29022 = bot_16877; !t29022.none() ? t29022 : Value(1000000000.0); }); Jmin(num(t29023), ((y12_16887 + (90.0 * m3_16879)) + 12.0)); });
(void)({ const Value t29024 = c2_16863; ({ const Value t29025[] = {add(right_16868, Value(40.0)), Value(foot8_16892)}; invoke(t29024, NM(165), SITE(18981), t29025, uint32_t(2)); }); });
(void)({ const Value t29026 = c2_16863; ({ const Value t29027[] = {Value((num(get(box10_16867, NM(7), SITE(18982))) - 20.0)), Value(foot8_16892)}; invoke(t29026, NM(165), SITE(18983), t29027, uint32_t(2)); }); });
(void)({ const Value t29028 = c2_16863; invoke(t29028, NM(164), SITE(18984), nullptr, uint32_t(0)); });
(void)({ const Value t29029 = c2_16863; invoke(t29029, NM(161), SITE(18985), nullptr, uint32_t(0)); });
return undefined;
}
// function 53107
Value w1867(const Call& c) { (void)c;   const Value z_17696 = c.fn->held_()[0]; const Value noise3_17664 = c.fn->held_()[1]; const Value sd_17668 = c.fn->held_()[2];  Value X_17697 = c[0]; 
return Value(({ double t30616 = (num(z_17696) - 0.2); (t30616 - (0.1 * num(({ const Value t30615[] = {sd_17668, Value((1754.0 + double(i32(num(z_17696)) | i32(0.0)))), Value((num(X_17697) / 5.0))}; call(noise3_17664, undefined, t30615, uint32_t(3)); })))); }));
}
// headland 56044
Value f2011(double n3_19153, Value z_19154, double dx_19155, double i0_19156, double N8_19157, Value x02_19158, Box* B12_18726, Box* Y_18725, Value RIM3_18729, Box* RG_18581, Box* ra_18619, Box* rb_18620, Value world_18569, Box* c2_18567, Box* SP_18668, Box* airy2_18664, Box* time_18582, Box* L3_18624, Box* f3_18588, Box* dz_18580, Box* tone3_18666, Box* rock3_18660, Value J4_18727, Box* ground5_18659, Value st4_18570, Box* here3_18595) { 
double m3_19159 = (num(f3_18588->v) / num(add(z_19154, dz_18580->v))); Value r_19160 = f2236(z_19154, rock3_18660->v, ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595);
double a2_19161 = (-1.0);
{ double i_19181 = 0.0;
for (; (i_19181 <= N8_19157); (i_19181 = (i_19181 + 1.0))) {
{
bool on13_19182 = (((i_19181 < N8_19157) && (({ Value t34155 = element(B12_18726->v, i_19181); (num(t34155) - num(element(Y_18725->v, i_19181))); }) > 3.0)) && !truthy(element(J4_18727, i_19181)));
if ((on13_19182 && (a2_19161 < 0.0))) {
(void)(a2_19161 = i_19181);
}
if ((!on13_19182 && (a2_19161 >= 0.0))) {
{
(void)({ double t34156 = a2_19161; f2012(t34156, (i_19181 - 1.0), m3_19159, B12_18726, Y_18725, RIM3_18729, RG_18581, ra_18619, rb_18620, world_18569, n3_19153, i0_19156, c2_18567, x02_19158, SP_18668, r_19160, z_19154, airy2_18664, time_18582, L3_18624, st4_18570, here3_18595); });
(void)(a2_19161 = (-1.0));
}
}
}
} }
return undefined;
}
// tone 58500
Value w2188(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_20411 = num(c.fn->held_()[0]); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_20407 = c.fn->held_()[2]; Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_20406 = c.fn->held_()[4]; Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_18570 = c.fn->held_()[7]; Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value h5_20443 = c[0]; 
return ({ const Value t37889[] = {f2181(h5_20443, kin4_20411, tone3_18666, z_20407, L3_18624, o_20406, ground5_18659, airy2_18664, st4_18570, here3_18595)}; call(G.css2_1625, undefined, t37889, uint32_t(1)); });
}
// PY 54999
double f2217(Value H6_20710, Value z_20711, Box* yh_18600, Box* H0_18597, Box* f3_18588, Box* dz_18580) { 
return (num(yh_18600->v) - ({ double t38510 = ((num(H6_20710) - num(H0_18597->v)) * num(f3_18588->v)); (t38510 / num(add(z_20711, dz_18580->v))); }));
}
Value w2217(const Call& c) { (void)c; Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2217(c[0], c[1], yh_18600, H0_18597, f3_18588, dz_18580)); }
// function 62019
Value w2391(const Call& c) { (void)c;   const Value x_21524 = c.fn->held_()[0];  const Value t39792 = listOf(c[0]); Value a2_21526 = element(t39792, 0.0); Value r_21527 = element(t39792, 1.0); 
return listed({Value((num(a2_21526) - num(x_21524))), r_21527});
}
// function 72145
Value w2665(const Call& c) { (void)c;   const Value area5_23480 = c.fn->held_()[0]; const Value P14_23476 = c.fn->held_()[1]; const double m3_23473 = num(c.fn->held_()[2]);  Value l_23485 = c[0]; Value f3_23486 = c[1]; Value t43972 = c[2]; if (t43972.undef()) t43972 = Value(true); Value s2_23487 = t43972; 
Value a2_23488 = Value(1000000000.0); Value b_23489 = Value((-1000000000.0)); Value c2_23490 = Value(1000000000.0); Value d_23491 = Value((-1000000000.0));
if (truthy(s2_23487)) {
for (Walk t43973(l_23485); t43973.next();) { Value p_23492 = t43973.now();
{
if (({ Value t43974 = element(p_23492, 0.0); less(t43974, a2_23488, 0); })) {
(void)(a2_23488 = element(p_23492, 0.0));
}
if (({ Value t43975 = element(p_23492, 0.0); less(t43975, b_23489, 1); })) {
(void)(b_23489 = element(p_23492, 0.0));
}
if (({ Value t43976 = element(p_23492, 1.0); less(t43976, c2_23490, 0); })) {
(void)(c2_23490 = element(p_23492, 1.0));
}
if (({ Value t43977 = element(p_23492, 1.0); less(t43977, d_23491, 1); })) {
(void)(d_23491 = element(p_23492, 1.0));
}
}
}
}
(void)({ const Value t43978 = area5_23480; ({ const Value t43979[] = {P14_23476, l_23485, f3_23486, ({ const Value t43983 = s2_23487; !truthy(t43983) ? t43983 : Value(((({ double t43982 = ({ Value t43980 = b_23489; (num(t43980) - num(a2_23488)); }); Jmax(t43982, ({ Value t43981 = d_23491; (num(t43981) - num(c2_23490)); })); }) * m3_23473) > 8.0)); })}; invoke(t43978, NM(226), SITE(28065), t43979, uint32_t(4)); }); });
return undefined;
}
// r 73455
Value f2742(double n3_24027, Value sd_23991, Value k_24024) { Globals& G = *now_; 
return ({ const Value t45090[] = {sd_23991, Value((1920.0 + n3_24027)), k_24024}; call(G.hash_224, undefined, t45090, uint32_t(3)); });
}
// function 75848
Value w2814(const Call& c) { (void)c;   const double X_24718 = num(c.fn->held_()[0]); const Value wide4_24713 = c.fn->held_()[1];  Value q2_24722 = c[0]; 
return Value(((equal(get(q2_24722, NM(56), SITE(29569)), TX(172)) && less(get(q2_24722, NM(108), SITE(29570)), Value(90.0), 0)) && ({ double t46601 = std::fabs(((X_24718 + 3.2) - num(get(q2_24722, NM(77), SITE(29571))))); less(Value(t46601), ({ const Value t46600 = element(wide4_24713, get(q2_24722, NM(85), SITE(29572))); truthy(t46600) ? t46600 : Value(11.0); }), 0); })));
}
// rr2 75963
Value f2820(Value n3_24813, Value K_24732, double i_24736, Box* e_24810) { Globals& G = *now_; 
return ({ const Value t46852[] = {get(get(K_24732, NM(119), SITE(29690)), NM(106), SITE(29691)), add(Value(2100.0), n3_24813), add(Value((i_24736 * 5.0)), e_24810->v)}; call(G.hash_224, undefined, t46852, uint32_t(3)); });
}
Value w2820(const Call& c) { (void)c; const Value K_24732 = c.fn->held_()[0]; const double i_24736 = num(c.fn->held_()[1]); Box* e_24810 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2820(c[0], K_24732, i_24736, e_24810)); }
// R3 77291
Value f2840(Value q2_24978, Value world_24967, Value K_24954) { 
return (equal(Value(kindOf(get(q2_24978, NM(1575), SITE(29902)))), TX(111)) ? ({ const Value t47169 = q2_24978; ({ const Value t47170[] = {Value(Jmod(num(({ Value t47171 = get(world_24967, NM(351), SITE(29897)); add(t47171, Value((num(get(get(K_24954, NM(121), SITE(29898)), NM(122), SITE(29899))) / 24.0))); })), 365.0))}; invoke(t47169, NM(1575), SITE(29900), t47170, uint32_t(1)); }); }) : ({ const Value t47172 = get(q2_24978, NM(1575), SITE(29901)); truthy(t47172) ? t47172 : Value(100000.0); }));
}
// function 84196
Value w2970(const Call& c) { (void)c;   const double a2_26233 = num(c.fn->held_()[0]); const double b_26234 = num(c.fn->held_()[1]);  Value __26235 = c[0]; Value e_26236 = c[1]; 
return listed({listed({Value((a2_26233 + ((num(e_26236) * (b_26234 - a2_26233)) / 14.0))), Value(3.3)}), listed({Value((a2_26233 + ((num(e_26236) * (b_26234 - a2_26233)) / 14.0))), Value(4.2)})});
}
// function 87265
Value w3007(const Call& c) { (void)c;     Value a2_26553 = c[0]; Value b_26554 = c[1]; 
return Value(({ Value t50801 = get(b_26554, NM(77), SITE(31929)); (num(t50801) - num(get(a2_26553, NM(77), SITE(31930)))); }));
}
// function 89465
Value w3097(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27104 = c.fn->held_()[0]; const Value Q2_27105 = c.fn->held_()[1]; const Value U2_27119 = c.fn->held_()[2]; const Value it_27199 = c.fn->held_()[3]; const double C5_27197 = num(c.fn->held_()[4]); const double z_27194 = num(c.fn->held_()[5]); const Value r_27191 = c.fn->held_()[6]; const Value i_27190 = c.fn->held_()[7];   
return f3025(K_27104, Q2_27105, U2_27119, it_27199, C5_27197, z_27194, r_27191, i_27190, G.KIOSK_2761);
}
// t 89634
Value f3138(Value q2_27303, Value K_27294, Value U2_27296) { 
return ({ const Value t52359 = K_27294; ({ const Value t52360[] = {({ const Value t52361 = U2_27296; ({ const Value t52362[] = {q2_27303}; invoke(t52361, NM(633), SITE(32939), t52362, uint32_t(1)); }); })}; invoke(t52359, NM(233), SITE(32940), t52360, uint32_t(1)); }); });
}
// y 89740
Value f3144(double X_27393, double h4_27394, Value K_27379, Value Q2_27380, double z_27382) { 
return ({ const Value t52629 = K_27379; ({ const Value t52630[] = {add(({ const Value t52631 = Q2_27380; ({ const Value t52632[] = {Value(X_27393)}; invoke(t52631, NM(364), SITE(33062), t52632, uint32_t(1)); }); }), Value(h4_27394)), Value(z_27382)}; invoke(t52629, NM(297), SITE(33063), t52630, uint32_t(2)); }); });
}
// t 90067
Value f3171(Value q2_27597, Value K_27581) { 
return ({ const Value t53149 = K_27581; ({ const Value t53150[] = {({ const Value t53151 = K_27581; ({ const Value t53152[] = {({ const Value t53153 = get(K_27581, NM(171), SITE(33364)); ({ const Value t53154[] = {q2_27597}; invoke(t53153, NM(267), SITE(33365), t53154, uint32_t(1)); }); }), get(get(K_27581, NM(171), SITE(33366)), NM(78), SITE(33367)), Value(0.1)}; invoke(t53151, NM(234), SITE(33368), t53152, uint32_t(3)); }); })}; invoke(t53149, NM(233), SITE(33369), t53150, uint32_t(1)); }); });
}
// picture2 90621
Value f3244(Value E2_28002, Value key7_28003, double w_28004, double h4_28005, Value draw4_28006) { Globals& G = *now_; 
Value q2_28007 = ({ const Value t54035 = G.pics2_2792; ({ const Value t54036[] = {key7_28003}; invoke(t54035, NM(176), SITE(33984), t54036, uint32_t(1)); }); });
if (!truthy(q2_28007)) {
{
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
if (less(get(G.pics2_2792, NM(177), SITE(33985)), Value(14.0), 1)) {
(void)({ const Value t54037 = G.pics2_2792; ({ const Value t54038[] = {get(({ const Value t54040 = ({ const Value t54039 = G.pics2_2792; invoke(t54039, NM(442), SITE(33986), nullptr, uint32_t(0)); }); invoke(t54040, NM(494), SITE(33987), nullptr, uint32_t(0)); }), NM(495), SITE(33988))}; invoke(t54037, NM(496), SITE(33989), t54038, uint32_t(1)); }); });
}
double D9_28008 = Jmin(3.0, Jmax(1.0, num(({ const Value t54041 = get(global(NM(1111), SITE(33990)), NM(1112), SITE(33991)); truthy(t54041) ? t54041 : Value(1.0); })))); Value el2_28009 = ({ const Value t54042 = global(NM(5), SITE(33992)); ({ const Value t54043[] = {TX(18)}; invoke(t54042, NM(39), SITE(33993), t54043, uint32_t(1)); }); });
(void)({ const double t54044 = std::ceil((w_28004 * D9_28008)); set(el2_28009, NM(27), Value(t54044), SITE(33994)); t54044; });
(void)({ const double t54045 = std::ceil((h4_28005 * D9_28008)); set(el2_28009, NM(40), Value(t54045), SITE(33995)); t54045; });
Value g_28010 = ({ const Value t54046 = el2_28009; ({ const Value t54047[] = {TX(19)}; invoke(t54046, NM(41), SITE(33996), t54047, uint32_t(1)); }); });
if (!truthy(g_28010)) {
return null;
}
(void)({ const Value t54048 = g_28010; ({ const Value t54049[] = {Value(D9_28008), Value(D9_28008)}; invoke(t54048, NM(155), SITE(33997), t54049, uint32_t(2)); }); });
(void)({ const Value t54050 = g_28010; ({ const Value t54051[] = {Value((w_28004 / 2.0)), Value((h4_28005 / 2.0))}; invoke(t54050, NM(180), SITE(33998), t54051, uint32_t(2)); }); });
(void)({ const Value t54052 = TX(82); set(g_28010, NM(156), t54052, SITE(33999)); t54052; });
(void)({ const Value t54053[] = {g_28010}; call(draw4_28006, undefined, t54053, uint32_t(1)); });
(void)({ const Value t54054 = G.pics2_2792; ({ const Value t54055[] = {key7_28003, (q2_28007 = el2_28009)}; invoke(t54054, NM(179), SITE(34000), t54055, uint32_t(2)); }); });
}
}
return q2_28007;
}
// heaven3 90820
Value f3253(Value E2_28115) { Globals& G = *now_; 
const Value t54238 = E2_28115; needObject(t54238); Value w_28116 = get(t54238, NM(119), SITE(34100)); Value s2_28117 = get(t54238, NM(77), SITE(34101)); Value c2_28118 = get(t54238, NM(128), SITE(34102)); Value L3_28119 = get(t54238, NM(171), SITE(34103)); Value box10_28120 = get(t54238, NM(82), SITE(34104)); Value right_28121 = get(t54238, NM(300), SITE(34105)); Value yh_28122 = get(t54238, NM(612), SITE(34106)); Value turn5_28123 = get(t54238, NM(363), SITE(34107)); Value f3_28124 = get(t54238, NM(181), SITE(34108)); Value time_28125 = get(t54238, NM(123), SITE(34109)); double view10_28126 = (num(({ const Value t54239 = w_28116; ({ const Value t54240[] = {s2_28117}; invoke(t54239, NM(411), SITE(34110), t54240, uint32_t(1)); }); })) - (M_PI / 2.0)); double big3_28127 = (num(f3_28124) / 444.0); double near13_28128 = M_PI;
if (less(get(L3_28119, NM(326), SITE(34111)), Value(0.02), 1)) {
{
Value el2_28134 = f3251(get(w_28116, NM(106), SITE(34112))); double px3_28135 = (truthy(get(get(E2_28115, NM(121), SITE(34115)), NM(15), SITE(34116))) ? Jmin((M_PI * 0.99), (((num(right_28121) - num(get(box10_28120, NM(7), SITE(34113)))) / 2.0) / num(f3_28124))) : std::atan((((num(right_28121) - num(get(box10_28120, NM(7), SITE(34114)))) / 2.0) / num(f3_28124)))); double top2_28136 = std::atan(((num(yh_28122) - num(get(box10_28120, NM(8), SITE(34117)))) / num(f3_28124)));
if (truthy(el2_28134)) {
{
double X02_28137 = ({ double t54241 = Jmod((Jmod(((view10_28126 - px3_28135) / G.TAU48_2782), 1.0) + 1.0), 1.0); (t54241 * G.NW_2796); }); double W8_28138 = ({ double t54242 = ((2.0 * px3_28135) / G.TAU48_2782); (t54242 * G.NW_2796); }); double y02_28139 = Jmax(0.0, ((0.5 - (top2_28136 / 2.2)) * G.NH_2797)); double y12_28140 = (0.5 * G.NH_2797); double one8_28141 = Jmin(W8_28138, (G.NW_2796 - X02_28137)); double cut3_28142 = ((one8_28141 / W8_28138) * (num(right_28121) - num(get(box10_28120, NM(7), SITE(34118)))));
(void)({ const double t54243 = (0.8 * num(get(L3_28119, NM(326), SITE(34119)))); set(c2_28118, NM(45), Value(t54243), SITE(34120)); t54243; });
(void)({ const Value t54244 = TX(296); set(c2_28118, NM(220), t54244, SITE(34121)); t54244; });
(void)({ const bool t54245 = true; set(c2_28118, NM(1155), Value(t54245), SITE(34122)); t54245; });
(void)({ const Value t54246 = c2_28118; ({ const Value t54247[] = {el2_28134, Value(X02_28137), Value(y02_28139), Value(one8_28141), Value((y12_28140 - y02_28139)), get(box10_28120, NM(7), SITE(34123)), get(box10_28120, NM(8), SITE(34124)), Value(cut3_28142), Value((num(yh_28122) - num(get(box10_28120, NM(8), SITE(34125)))))}; invoke(t54246, NM(46), SITE(34126), t54247, uint32_t(9)); }); });
if ((one8_28141 < (W8_28138 - 0.01))) {
(void)({ const Value t54248 = c2_28118; ({ const Value t54249[] = {el2_28134, Value(0.0), Value(y02_28139), Value((W8_28138 - one8_28141)), Value((y12_28140 - y02_28139)), add(get(box10_28120, NM(7), SITE(34127)), Value(cut3_28142)), get(box10_28120, NM(8), SITE(34128)), Value(((num(right_28121) - num(get(box10_28120, NM(7), SITE(34129)))) - cut3_28142)), Value((num(yh_28122) - num(get(box10_28120, NM(8), SITE(34130)))))}; invoke(t54248, NM(46), SITE(34131), t54249, uint32_t(9)); }); });
}
(void)({ const double t54250 = 1.0; set(c2_28118, NM(45), Value(t54250), SITE(34132)); t54250; });
(void)({ const Value t54251 = TX(97); set(c2_28118, NM(220), t54251, SITE(34133)); t54251; });
}
}
}
}
{
double sway2_28143 = ({ double t54254 = ({ double t54252 = ((num(get(get(E2_28115, NM(121), SITE(34134)), NM(122), SITE(34135))) / 24.0) / 27.3); (t54252 * G.TAU48_2782); }); (t54254 + (6.0 * num(({ const Value t54253[] = {get(w_28116, NM(106), SITE(34136)), Value(1.0)}; call(G.hash_224, undefined, t54253, uint32_t(2)); })))); }); double az_28144 = (f3254((near13_28128 + (0.06 * std::sin(sway2_28143))), MISSING, view10_28126) - 0.1); double el2_28145 = (0.245 + (0.035 * std::cos(sway2_28143))); Value p_28146 = ({ const Value t54255[] = {Value(az_28144), Value(el2_28145)}; call(turn5_28123, undefined, t54255, uint32_t(2)); }); double r_28147 = (19.0 * big3_28127);
if (truthy(p_28146)) {
{
Value sun_28148 = get(get(E2_28115, NM(321), SITE(34137)), NM(262), SITE(34138)); Value li_28149 = f3246(made(SHAPE(500), {made(SHAPE(501), {({ Obj* t54256 = object(2); copyInto(t54256, sun_28148); t54256->put(NM(327), Value((view10_28126 + (1.35 * std::atan((1.5 * ({ double t54259 = (num(get(sun_28148, NM(327), SITE(34139))) - view10_28126); (t54259 - ({ double t54258 = G.TAU48_2782; (t54258 * Jround(({ double t54257 = (num(get(sun_28148, NM(327), SITE(34140))) - view10_28126); (t54257 / G.TAU48_2782); }))); })); }))))))); Value{t54256}; })})}), az_28144, el2_28145, undefined);
(void)({ const double t54260 = Jmax(0.2, num(element(li_28149, 1.0))); put(li_28149, Value(1.0), Value(t54260)); t54260; });
(void)({ Value t54263 = glue({TX(2161), Value(Jround((r_28147 * 4.0))), TX(488), ({ const Value t54261 = element(li_28149, 0.0); ({ const Value t54262[] = {Value(2.0)}; invoke(t54261, NM(174), SITE(34141), t54262, uint32_t(1)); }); }), TX(488), element(li_28149, 1.0)}); Value t54264 = element(p_28146, 0.0); Value t54265 = element(p_28146, 1.0); f3245(E2_28115, t54263, t54264, t54265, (56.0 * big3_28127), (56.0 * big3_28127), 1.0, Value(function(w3255, "", 1, {Value(r_28147), li_28149}, 2))); });
}
}
}
Value C5_28130 = f3243(w_28116, s2_28117);
if (truthy(C5_28130)) {
{
double az_28152 = f3254((near13_28128 + ({ double t54266 = (less(f3256(2.0, C5_28130), Value(0.5), 0) ? (-1.0) : 1.0); (t54266 * (0.5 + (0.4 * num(f3256(3.0, C5_28130))))); })), MISSING, view10_28126); double el2_28153 = (0.26 + (0.1 * num(f3256(4.0, C5_28130)))); Value p_28154 = ({ const Value t54267[] = {Value(az_28152), Value(el2_28153)}; call(turn5_28123, undefined, t54267, uint32_t(2)); }); Value q2_28155 = ({ const Value t54268[] = {get(get(get(E2_28115, NM(321), SITE(34142)), NM(262), SITE(34143)), NM(327), SITE(34144)), get(get(get(E2_28115, NM(321), SITE(34145)), NM(262), SITE(34146)), NM(324), SITE(34147))}; call(turn5_28123, undefined, t54268, uint32_t(2)); }); const Value t54269 = listOf(f3246(E2_28115, az_28152, el2_28153, undefined)); Value a2_28156 = element(t54269, 0.0);
if (truthy(p_28154)) {
{
Value away3_28158 = (truthy(q2_28155) ? Value(({ double t54272 = ({ Value t54270 = element(p_28154, 1.0); (num(t54270) - num(element(q2_28155, 1.0))); }); std::atan2(t54272, ({ Value t54271 = element(p_28154, 0.0); (num(t54271) - num(element(q2_28155, 0.0))); })); })) : add(a2_28156, Value(M_PI)));
{
double x_28160 = std::cos(num(away3_28158)); double y_28161 = std::sin(num(away3_28158)); double low9_28162 = 0.42;
if ((y_28161 > low9_28162)) {
(void)(away3_28158 = Value((((x_28160 < 0.0) || ((x_28160 == 0.0) && less(f3256(7.0, C5_28130), Value(0.5), 0))) ? (M_PI - std::asin(low9_28162)) : std::asin(low9_28162))));
}
}
(void)({ const Value t54273 = c2_28118; invoke(t54273, NM(31), SITE(34148), nullptr, uint32_t(0)); });
(void)({ const Value t54274 = c2_28118; ({ const Value t54275[] = {element(p_28154, 0.0), element(p_28154, 1.0)}; invoke(t54274, NM(180), SITE(34149), t54275, uint32_t(2)); }); });
(void)({ const Value t54276 = c2_28118; ({ const Value t54277[] = {away3_28158}; invoke(t54276, NM(556), SITE(34150), t54277, uint32_t(1)); }); });
double W8_28159 = ((110.0 + (70.0 * num(f3256(5.0, C5_28130)))) * big3_28127);
(void)({ const Value t54279 = ({ const Value t54278[] = {Value(0.7), Value(1.0), get(L3_28119, NM(326), SITE(34151))}; call(G.mix3_221, undefined, t54278, uint32_t(3)); }); set(c2_28118, NM(45), t54279, SITE(34152)); t54279; });
if (less(f3256(6.0, C5_28130), Value(0.5), 0)) {
(void)({ const Value t54280 = c2_28118; ({ const Value t54281[] = {Value(1.0), Value((-1.0))}; invoke(t54280, NM(155), SITE(34153), t54281, uint32_t(2)); }); });
}
(void)f3249(c2_28118, W8_28159);
(void)({ const Value t54282 = c2_28118; invoke(t54282, NM(38), SITE(34154), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3257(E2_28115, view10_28126, turn5_28123, big3_28127);
return undefined;
}
Value w3253(const Call& c) { (void)c;  return Value(f3253(c[0])); }
// function 92930
Value w3346(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28912 = c.fn->held_()[0]; const Value o_28913 = c.fn->held_()[1];  Value c2_28922 = c[0]; Value dim12_28923 = c[1]; 
Value lw_28924 = get(c2_28922, NM(162), SITE(35177));
for (Walk t55986(listed({Value((-1.14)), Value(1.14)})); t55986.next();) { Value x_28925 = t55986.now();
{
(void)({ const Value t55987 = c2_28922; invoke(t55987, NM(159), SITE(35178), nullptr, uint32_t(0)); });
(void)({ const Value t55988 = c2_28922; ({ const Value t55989[] = {x_28925, Value(0.41), Value(0.36), Value(0.0), Value(G.TAU52_2885)}; invoke(t55988, NM(175), SITE(35179), t55989, uint32_t(5)); }); });
(void)({ const Value t55992 = ({ const Value t55990 = K_28912; ({ const Value t55991[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.28)}; invoke(t55990, NM(233), SITE(35180), t55991, uint32_t(2)); }); }); set(c2_28922, NM(25), t55992, SITE(35181)); t55992; });
(void)({ const Value t55993 = c2_28922; invoke(t55993, NM(161), SITE(35182), nullptr, uint32_t(0)); });
(void)({ const Value t55995 = ({ const Value t55994[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; call(dim12_28923, undefined, t55994, uint32_t(1)); }); set(c2_28922, NM(158), t55995, SITE(35183)); t55995; });
(void)({ const double t55996 = 0.09; set(c2_28922, NM(162), Value(t55996), SITE(35184)); t55996; });
(void)({ const Value t55997 = c2_28922; invoke(t55997, NM(163), SITE(35185), nullptr, uint32_t(0)); });
(void)({ const double t55998 = Jmax(0.025, num(lw_28924)); set(c2_28922, NM(162), Value(t55998), SITE(35186)); t55998; });
(void)({ const Value t55999 = c2_28922; invoke(t55999, NM(159), SITE(35187), nullptr, uint32_t(0)); });
{ double e_28926 = 0.0;
for (; (e_28926 < 8.0); (e_28926 = (e_28926 + 1.0))) {
{
double a2_28927 = ({ double t56003 = ({ double t56001 = (e_28926 / 8.0); (t56001 * G.TAU52_2885); }); (t56003 - (num(({ const Value t56002 = get(o_28913, NM(544), SITE(35188)); truthy(t56002) ? t56002 : Value(0.0); })) / 0.41)); });
(void)({ const Value t56004 = c2_28922; ({ const Value t56005[] = {add(x_28925, Value((0.1 * std::cos(a2_28927)))), Value((0.41 + (0.1 * std::sin(a2_28927))))}; invoke(t56004, NM(166), SITE(35189), t56005, uint32_t(2)); }); });
(void)({ const Value t56006 = c2_28922; ({ const Value t56007[] = {add(x_28925, Value((0.33 * std::cos(a2_28927)))), Value((0.41 + (0.33 * std::sin(a2_28927))))}; invoke(t56006, NM(165), SITE(35190), t56007, uint32_t(2)); }); });
}
} }
(void)({ const Value t56008 = c2_28922; invoke(t56008, NM(163), SITE(35191), nullptr, uint32_t(0)); });
(void)({ const Value t56009 = c2_28922; invoke(t56009, NM(159), SITE(35192), nullptr, uint32_t(0)); });
(void)({ const Value t56010 = c2_28922; ({ const Value t56011[] = {x_28925, Value(0.41), Value(0.12), Value(0.0), Value(G.TAU52_2885)}; invoke(t56010, NM(175), SITE(35193), t56011, uint32_t(5)); }); });
(void)({ const Value t56013 = ({ const Value t56012[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(dim12_28923, undefined, t56012, uint32_t(1)); }); set(c2_28922, NM(25), t56013, SITE(35194)); t56013; });
(void)({ const Value t56014 = c2_28922; invoke(t56014, NM(161), SITE(35195), nullptr, uint32_t(0)); });
}
}
(void)({ const double t56015 = (num(lw_28924) * 0.9); set(c2_28922, NM(162), Value(t56015), SITE(35196)); t56015; });
(void)({ const Value t56018 = ({ const Value t56016 = K_28912; ({ const Value t56017[] = {get(K_28912, NM(48), SITE(35197)), Value(0.85)}; invoke(t56016, NM(233), SITE(35198), t56017, uint32_t(2)); }); }); set(c2_28922, NM(158), t56018, SITE(35199)); t56018; });
(void)({ const Value t56020 = ({ const Value t56019[] = {G.GOLD3_2895}; call(dim12_28923, undefined, t56019, uint32_t(1)); }); set(c2_28922, NM(25), t56020, SITE(35200)); t56020; });
(void)({ const Value t56021 = c2_28922; invoke(t56021, NM(159), SITE(35201), nullptr, uint32_t(0)); });
(void)({ const Value t56022 = c2_28922; ({ const Value t56023[] = {Value((-1.52)), Value(2.62)}; invoke(t56022, NM(166), SITE(35202), t56023, uint32_t(2)); }); });
(void)({ const Value t56024 = c2_28922; ({ const Value t56025[] = {Value((-1.0)), Value(2.2), Value((-0.48)), Value(2.62)}; invoke(t56024, NM(212), SITE(35203), t56025, uint32_t(4)); }); });
(void)({ const Value t56026 = c2_28922; invoke(t56026, NM(164), SITE(35204), nullptr, uint32_t(0)); });
(void)({ const Value t56027 = c2_28922; invoke(t56027, NM(161), SITE(35205), nullptr, uint32_t(0)); });
(void)({ const Value t56028 = c2_28922; invoke(t56028, NM(163), SITE(35206), nullptr, uint32_t(0)); });
(void)({ const Value t56029 = c2_28922; invoke(t56029, NM(159), SITE(35207), nullptr, uint32_t(0)); });
(void)({ const Value t56030 = c2_28922; ({ const Value t56031[] = {Value(1.04), Value(2.02), Value(0.4), Value(0.24)}; invoke(t56030, NM(214), SITE(35208), t56031, uint32_t(4)); }); });
(void)({ const Value t56033 = ({ const Value t56032[] = {listed({Value(190.0), Value(192.0), Value(192.0)})}; call(dim12_28923, undefined, t56032, uint32_t(1)); }); set(c2_28922, NM(25), t56033, SITE(35209)); t56033; });
(void)({ const Value t56034 = c2_28922; invoke(t56034, NM(161), SITE(35210), nullptr, uint32_t(0)); });
(void)({ const Value t56035 = c2_28922; invoke(t56035, NM(163), SITE(35211), nullptr, uint32_t(0)); });
return undefined;
}
// function 93355
Value w3359(const Call& c) { (void)c;   const Value c2_29001 = c.fn->held_()[0];  Value p_29018 = c[0]; Value e_29019 = c[1]; 
return ({ const Value t56209 = c2_29001; const Value t56210 = element(t56209, (truthy(e_29019) ? TX(102) : TX(103))); ({ const Value t56211[] = {element(p_29018, 0.0), element(p_29018, 1.0)}; call(t56210, t56209, t56211, uint32_t(2)); }); });
}
// at14 94498
Value f3387(double a2_29213, double v_29214, Value l1_29198, Value r12_29199, Value l2_29200, Value r22_29201, Value ya_29202, Value yb_29203, Value yc_29204, Value yd_29205) { Globals& G = *now_; 
return listed({({ const Value t56641[] = {({ const Value t56642[] = {l1_29198, r12_29199, Value(a2_29213)}; call(G.mix3_221, undefined, t56642, uint32_t(3)); }), ({ const Value t56643[] = {l2_29200, r22_29201, Value(a2_29213)}; call(G.mix3_221, undefined, t56643, uint32_t(3)); }), Value(v_29214)}; call(G.mix3_221, undefined, t56641, uint32_t(3)); }), ({ const Value t56644[] = {({ const Value t56645[] = {ya_29202, yb_29203, Value(a2_29213)}; call(G.mix3_221, undefined, t56645, uint32_t(3)); }), ({ const Value t56646[] = {yc_29204, yd_29205, Value(a2_29213)}; call(G.mix3_221, undefined, t56646, uint32_t(3)); }), Value(v_29214)}; call(G.mix3_221, undefined, t56644, uint32_t(3)); })});
}
// there2 94675
Value f3409(double i_29379, double q2_29380, double a2_29330, double b_29331, Value TH2_29339, Value all6_29338, Value sd_29328, Value n3_29310, Value top2_29336) { Globals& G = *now_; 
Value o_29381 = ({ const Value t57007[] = {Value((i_29379 - a2_29330)), Value(0.0), Value((b_29331 - a2_29330))}; call(G.clamp4_220, undefined, t57007, uint32_t(3)); }); double at14_29382 = ((((q2_29380 * ((b_29331 - a2_29330) + 3.0)) + i_29379) - a2_29330) + 1.0);
if (({ Value t57008 = element(TH2_29339, at14_29382); !equal(t57008, ({ 0.0; undefined; })); })) {
return element(TH2_29339, at14_29382);
}
Value D9_29383 = element(all6_29338, o_29381); Value way3_29384 = (((i_29379 < a2_29330) || (i_29379 > b_29331)) ? ({ const Value t57009[] = {sd_29328, add(Value(3587.0), n3_29310), Value(((i_29379 * 0.09) + (q2_29380 * 1.3)))}; call(G.noise_225, undefined, t57009, uint32_t(3)); }) : ({ const Value t57011 = get(D9_29383, NM(80), SITE(35782)); const Value t57012 = Value(q2_29380); Value t57010 = element(t57011, t57012); if (t57010.none()) { t57010 = ({ const Value t57013[] = {sd_29328, add(Value(3587.0), n3_29310), Value(((i_29379 * 0.09) + (q2_29380 * 1.3)))}; call(G.noise_225, undefined, t57013, uint32_t(3)); }); put(t57011, t57012, t57010); } t57010; }));
return Value(({ const double t57020 = ({ double t57019 = ({ Value t57015 = element(top2_29336, o_29381); Jmin(num(t57015), num(element(top2_29336, ({ const Value t57014[] = {add(o_29381, Value(Jround((11.0 * num(way3_29384))))), Value(0.0), Value((b_29331 - a2_29330))}; call(G.clamp4_220, undefined, t57014, uint32_t(3)); })))); }); (t57019 * (truthy(q2_29380) ? 1.0 : ({ double t57018 = (0.55 + (0.45 * num(({ const Value t57016 = element(top2_29336, Jmax(0.0, (num(o_29381) - 2.0))); truthy(t57016) ? t57016 : Value(0.0); })))); Jmin(Jmin(1.0, t57018), (0.55 + (0.45 * num(({ const Value t57017 = element(top2_29336, Jmin((b_29331 - a2_29330), num(add(o_29381, Value(2.0))))); truthy(t57017) ? t57017 : Value(0.0); }))))); }))); }); put(TH2_29339, Value(at14_29382), Value(t57020)); t57020; }));
}
// function 94764
Value w3413(const Call& c) { (void)c;     Value q2_29445 = c[0]; 
return ({ const Value t57069 = get(q2_29445, NM(1557), SITE(35818)); truthy(t57069) ? t57069 : Value(0.0); });
}
// function 94815
Value w3418(const Call& c) { (void)c;   const double mid5_29477 = num(c.fn->held_()[0]); const Value B12_29468 = c.fn->held_()[1]; const double G16_29449 = num(c.fn->held_()[2]);  Value q2_29480 = c[0]; 
return Value(({ double t57114 = std::fabs((mid5_29477 - num(get(q2_29480, NM(77), SITE(35852))))); (t57114 < (((num(({ const Value t57113 = ({ Value t57111; t57111 = element(({ const Value t57112 = element(B12_29468, get(q2_29480, NM(85), SITE(35853))); if (t57112.none()) goto L57110; get(t57112, NM(177), SITE(35854)); }), 0.0); L57110: t57111; }); truthy(t57113) ? t57113 : Value(14.0); })) / 2.0) + (G16_29449 / 2.0)) + 0.5)); }));
}
// function 96269
Value w3565(const Call& c) { (void)c;     Value K2_30484 = c[0]; Value P14_30485 = c[1]; Value r_30486 = c[2]; Value i_30487 = c[3]; Value G16_30488 = c[4]; Value X_30489 = c[5]; 
double n3_30490 = std::fabs(num(i_30487));
if (less(({ const Value t59669[] = {Value(1.0)}; call(r_30486, undefined, t59669, uint32_t(1)); }), Value(0.14), 0)) {
{
(void)f3566(K2_30484, P14_30485, (num(G16_30488) / 2.0), 10.0, Value(n3_30490));
}
} else {
if (less(({ const Value t59670[] = {Value(1.0)}; call(r_30486, undefined, t59670, uint32_t(1)); }), Value(0.36), 0)) {
{
(void)f3557(K2_30484, P14_30485, 0.2, (num(G16_30488) * 0.48), (n3_30490 * 2.0), X_30489);
(void)({ double t59671 = (num(G16_30488) * 0.52); f3557(K2_30484, P14_30485, t59671, (num(G16_30488) * 0.46), ((n3_30490 * 2.0) + 1.0), X_30489); });
}
} else {
(void)f3559(K2_30484, P14_30485, 0.3, (num(G16_30488) - 0.8), n3_30490, X_30489);
}
}
return undefined;
}
// dress5 99236
Value f3638(Value K_31133, Value o_31134, Value z_31135, Value H6_31136) { Globals& G = *now_; 
if (!truthy(({ const Value t61620 = G.DRESSED3_3134; ({ const Value t61621[] = {get(o_31134, NM(135), SITE(38037))}; invoke(t61620, NM(57), SITE(38038), t61621, uint32_t(1)); }); }))) {
return undefined;
}
Value x_31137 = ({ const Value t61622 = K_31133; ({ const Value t61623[] = {get(o_31134, NM(77), SITE(38039)), z_31135}; invoke(t61622, NM(296), SITE(38040), t61623, uint32_t(2)); }); }); double m3_31138 = ({ Value t61624 = get(K_31133, NM(181), SITE(38041)); (num(t61624) / num(add(z_31135, get(K_31133, NM(285), SITE(38042))))); }); Value y_31139 = ({ const Value t61625 = K_31133; ({ const Value t61626[] = {({ const Value t61627[] = {get(o_31134, NM(77), SITE(38043))}; call(H6_31136, undefined, t61627, uint32_t(1)); }), z_31135}; invoke(t61625, NM(297), SITE(38044), t61626, uint32_t(2)); }); }); const Value t61628 = K_31133; needObject(t61628); Value c2_31140 = get(t61628, NM(128), SITE(38045)); Value L3_31141 = get(t61628, NM(171), SITE(38046)); Value time_31142 = get(t61628, NM(123), SITE(38047));
if (((less(x_31137, Value((num(get(get(K_31133, NM(82), SITE(38048)), NM(7), SITE(38049))) - (9.0 * m3_31138))), 0) || less(x_31137, add(get(K_31133, NM(300), SITE(38050)), Value((9.0 * m3_31138))), 1)) || (m3_31138 < 4.0))) {
return undefined;
}
double id_31143 = double(i32(std::fabs(num(({ const Value t61629 = get(o_31134, NM(49), SITE(38051)); !t61629.none() ? t61629 : Value(Jround(num(get(o_31134, NM(77), SITE(38052))))); })))) | i32(0.0));
(void)({ const Value t61630 = c2_31140; invoke(t61630, NM(31), SITE(38053), nullptr, uint32_t(0)); });
(void)({ const Value t61631 = c2_31140; ({ const Value t61632[] = {x_31137, y_31139}; invoke(t61631, NM(180), SITE(38054), t61632, uint32_t(2)); }); });
(void)({ const Value t61633 = c2_31140; ({ const Value t61634[] = {Value((-std::atan((({ Value t61637 = ({ const Value t61635[] = {add(get(o_31134, NM(77), SITE(38055)), Value(1.0))}; call(H6_31136, undefined, t61635, uint32_t(1)); }); (num(t61637) - num(({ const Value t61636[] = {Value((num(get(o_31134, NM(77), SITE(38056))) - 1.0))}; call(H6_31136, undefined, t61636, uint32_t(1)); }))); }) / 2.0))))}; invoke(t61633, NM(556), SITE(38057), t61634, uint32_t(1)); }); });
Value P14_31145 = ({ const Value t61638[] = {K_31133, Value(0.0), Value(0.0), Value(m3_31138), ({ const Value t61639 = K_31133; ({ const Value t61640[] = {get(K_31133, NM(48), SITE(38058)), Value(0.7)}; invoke(t61639, NM(233), SITE(38059), t61640, uint32_t(2)); }); }), get(o_31134, NM(114), SITE(38060))}; call(G.pen6_2953, undefined, t61638, uint32_t(6)); }); Value on13_31147 = (truthy(get(o_31134, NM(854), SITE(38061))) ? Value(0.0) : ({ const Value t61641[] = {K_31133}; call(G.eve3_2962, undefined, t61641, uint32_t(1)); }));
(void)({ const double t61642 = 0.8; set(c2_31140, NM(162), Value(t61642), SITE(38062)); t61642; });
if (equal(get(o_31134, NM(135), SITE(38063)), TX(2309))) {
{
(void)({ const Value t61643 = P14_31145; ({ const Value t61644[] = {Value((-0.28)), Value(1.76), Value(0.56), Value(0.2), (less(on13_31147, Value(0.05), 1) ? ({ const Value t61645 = K_31133; ({ const Value t61646[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.5 * num(on13_31147))))}; invoke(t61645, NM(233), SITE(38064), t61646, uint32_t(2)); }); }) : f3640(listed({Value(238.0), Value(236.0), Value(224.0)}), 0.1, K_31133))}; invoke(t61643, NM(82), SITE(38065), t61644, uint32_t(5)); }); });
if (less(on13_31147, Value(0.1), 1)) {
(void)({ const Value t61647[] = {K_31133, ({ const Value t61648 = P14_31145; ({ const Value t61649[] = {Value(0.0)}; invoke(t61648, NM(83), SITE(38066), t61649, uint32_t(1)); }); }), ({ const Value t61650 = P14_31145; ({ const Value t61651[] = {Value(1.86)}; invoke(t61650, NM(241), SITE(38067), t61651, uint32_t(1)); }); }), Value((1.1 * m3_31138)), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.5 * num(on13_31147)))}; call(G.glow2_2239, undefined, t61647, uint32_t(6)); });
}
(void)({ const Value t61652 = P14_31145; ({ const Value t61653[] = {Value(1.02), Value(1.12), Value(0.16), Value(0.12), ({ const Value t61654 = K_31133; ({ const Value t61655[] = {(less(f3639(1.0, id_31143), Value(0.5), 0) ? listed({Value(255.0), Value(96.0), Value(70.0)}) : listed({Value(110.0), Value(255.0), Value(150.0)})), Value((0.4 + (0.6 * num(on13_31147))))}; invoke(t61654, NM(233), SITE(38068), t61655, uint32_t(2)); }); }), Value(false)}; invoke(t61652, NM(82), SITE(38069), t61653, uint32_t(6)); }); });
}
} else {
if (equal(get(o_31134, NM(135), SITE(38070)), TX(2361))) {
{
Value q2_31151 = element(G.LINER_3133, Jmod(id_31143, 4.0));
(void)({ const Value t61656 = P14_31145; ({ const Value t61657[] = {Value((-5.14)), Value(0.96), Value(4.8), Value(0.3), f3640(q2_31151, MISSING, K_31133), Value(false)}; invoke(t61656, NM(82), SITE(38071), t61657, uint32_t(6)); }); });
(void)({ const Value t61658 = P14_31145; ({ const Value t61659[] = {Value(1.0), Value(0.96), Value(2.7), Value(0.3), f3640(q2_31151, MISSING, K_31133), Value(false)}; invoke(t61658, NM(82), SITE(38072), t61659, uint32_t(6)); }); });
(void)({ const Value t61660 = P14_31145; ({ const Value t61661[] = {Value(1.3), Value(2.5), Value(2.3), Value(0.34), f3640(listed({Value(24.0), Value(26.0), Value(28.0)}), 0.1, K_31133)}; invoke(t61660, NM(82), SITE(38073), t61661, uint32_t(5)); }); });
(void)({ const Value t61662 = P14_31145; ({ const Value t61663[] = {add(element(listed({TX(2362), TX(2363), TX(2364), TX(2365), TX(2366)}), Jmod(id_31143, 5.0)), TX(2367)), Value((less(get(o_31134, NM(114), SITE(38074)), Value(0.0), 1) ? 2.45 : 2.45)), Value(2.56), Value(0.26), ({ const Value t61664 = K_31133; ({ const Value t61665[] = {listed({Value(255.0), Value(170.0), Value(60.0)}), Value((0.7 + (0.3 * num(on13_31147))))}; invoke(t61664, NM(233), SITE(38075), t61665, uint32_t(2)); }); })}; invoke(t61662, NM(37), SITE(38076), t61663, uint32_t(5)); }); });
if (less(on13_31147, Value(0.05), 1)) {
{
Value lit6_31152 = ({ const Value t61666 = K_31133; ({ const Value t61667[] = {listed({Value(244.0), Value(232.0), Value(204.0)}), Value((0.62 * num(on13_31147)))}; invoke(t61666, NM(233), SITE(38077), t61667, uint32_t(2)); }); });
for (Walk t61668(listed({listed({Value((-4.9)), Value((-3.5))}), listed({Value((-3.36)), Value((-1.96))}), listed({Value((-1.82)), Value((-0.42))}), listed({Value(1.1), Value(2.5)}), listed({Value(2.64), Value(3.6)})})); t61668.next();) { const Value t61669 = listOf(t61668.now()); Value a2_31153 = element(t61669, 0.0); Value b_31154 = element(t61669, 1.0);
(void)({ const Value t61670 = P14_31145; ({ const Value t61671[] = {a2_31153, Value(1.36), Value((num(b_31154) - num(a2_31153))), Value(1.04), lit6_31152, Value(false)}; invoke(t61670, NM(82), SITE(38078), t61671, uint32_t(6)); }); });
}
for (Walk t61672(listed({Value((-0.28)), Value(0.37)})); t61672.next();) { Value a2_31155 = t61672.now();
(void)({ const Value t61673 = P14_31145; ({ const Value t61674[] = {a2_31155, Value(0.56), Value(0.57), Value(1.94), lit6_31152, Value(false)}; invoke(t61673, NM(82), SITE(38079), t61674, uint32_t(6)); }); });
}
{ double e_31156 = 0.0;
for (; (e_31156 < 6.0); (e_31156 = (e_31156 + 1.0))) {
if (less(f3639((10.0 + e_31156), id_31143), Value(0.7), 0)) {
{
Value x2_31157 = ({ Value t61676 = listed({Value((-4.5)), Value((-3.9)), Value((-2.9)), Value((-1.3)), Value(1.6), Value(3.1)}); element(t61676, e_31156); }); Value q3_31158 = ({ const Value t61677 = K_31133; ({ const Value t61678[] = {listed({Value(44.0), Value(38.0), Value(40.0)}), Value((0.9 * num(on13_31147)))}; invoke(t61677, NM(233), SITE(38080), t61678, uint32_t(2)); }); });
(void)({ const Value t61679 = P14_31145; ({ const Value t61680[] = {x2_31157, Value(1.84), Value(0.13), q3_31158, Value(false)}; invoke(t61679, NM(231), SITE(38081), t61680, uint32_t(5)); }); });
(void)({ const Value t61681 = P14_31145; ({ const Value t61682[] = {listed({listed({Value((num(x2_31157) - 0.24)), Value(1.36)}), listed({Value((num(x2_31157) - 0.17)), Value(1.68)}), listed({add(x2_31157, Value(0.17)), Value(1.68)}), listed({add(x2_31157, Value(0.24)), Value(1.36)})}), q3_31158, Value(false)}; invoke(t61681, NM(245), SITE(38082), t61682, uint32_t(3)); }); });
}
}
} }
}
}
}
} else {
if (equal(get(o_31134, NM(135), SITE(38083)), TX(2368))) {
{
Value q2_31159 = element(G.LINER_3133, Jmod(id_31143, 5.0));
(void)({ const Value t61683 = P14_31145; ({ const Value t61684[] = {Value((-3.04)), Value(1.62), Value(3.96), Value(0.56), f3640(q2_31159, MISSING, K_31133), Value(false)}; invoke(t61683, NM(82), SITE(38084), t61684, uint32_t(6)); }); });
(void)({ const Value t61685 = P14_31145; ({ const Value t61686[] = {element(listed({TX(2369), TX(2370), TX(2371), TX(2372), TX(2373)}), Jmod(id_31143, 5.0)), Value((-1.05)), Value(1.74), Value(0.36), f3640(G.WHITE23_2942, 0.05, K_31133)}; invoke(t61685, NM(37), SITE(38085), t61686, uint32_t(5)); }); });
}
} else {
if (((equal(get(o_31134, NM(135), SITE(38086)), TX(2252)) || equal(get(o_31134, NM(135), SITE(38087)), TX(2256))) || equal(get(o_31134, NM(135), SITE(38088)), TX(2346)))) {
{
if ((m3_31138 > 7.0)) {
(void)({ const Value t61687 = P14_31145; ({ const Value t61688[] = {Value((-1.72)), Value(0.5), Value(0.06), Value(0.17), f3640(listed({Value(236.0), Value(196.0), Value(60.0)}), 0.1, K_31133), Value(false)}; invoke(t61687, NM(82), SITE(38089), t61688, uint32_t(6)); }); });
}
if (((equal(get(o_31134, NM(135), SITE(38090)), TX(2346)) && !truthy(get(o_31134, NM(540), SITE(38091)))) && less(f3639(1.0, id_31143), Value(0.62), 0))) {
{
Value u_31160 = f3639(2.0, id_31143);
if (less(u_31160, Value(0.3), 0)) {
{
{ double e_31161 = 0.0;
for (; (e_31161 < 4.0); (e_31161 = (e_31161 + 1.0))) {
(void)({ const Value t61690 = P14_31145; ({ const Value t61691[] = {Value(((-1.6) + (e_31161 * 0.48))), Value(0.98), Value(0.44), Value((0.34 + (0.2 * num(({ const Value t61692[] = {Value(id_31143), Value(e_31161)}; call(G.hash_224, undefined, t61692, uint32_t(2)); }))))), f3640(({ Value t61693 = listed({listed({Value(214.0), Value(188.0), Value(120.0)}), listed({Value(92.0), Value(132.0), Value(180.0)}), listed({Value(206.0), Value(84.0), Value(60.0)})}); element(t61693, Jmod(e_31161, 3.0)); }), MISSING, K_31133)}; invoke(t61690, NM(82), SITE(38092), t61691, uint32_t(5)); }); });
} }
}
} else {
if (less(u_31160, Value(0.55), 0)) {
{
(void)({ const Value t61694 = P14_31145; ({ const Value t61695[] = {listed({listed({Value((-1.64)), Value(0.98)}), listed({Value((-1.5)), Value(1.42)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.2)), Value(1.5)}), listed({Value(0.2), Value(0.98)})}), f3640(listed({Value(118.0), Value(138.0), Value(87.0)}), MISSING, K_31133)}; invoke(t61694, NM(245), SITE(38093), t61695, uint32_t(2)); }); });
}
} else {
if (less(u_31160, Value(0.8), 0)) {
{
(void)({ const Value t61696 = P14_31145; ({ const Value t61697[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(0.5), Value(1.96)})}), listed({listed({Value((-1.6)), Value(1.12)}), listed({Value(0.5), Value(2.06)})})}), f3640(listed({Value(196.0), Value(200.0), Value(202.0)}), MISSING, K_31133), Value(1.3)}; invoke(t61696, NM(246), SITE(38094), t61697, uint32_t(3)); }); });
(void)({ const Value t61698 = P14_31145; ({ const Value t61699[] = {Value((-1.5)), Value(0.98), Value(1.2), Value(0.3), f3640(listed({Value(222.0), Value(152.0), Value(60.0)}), MISSING, K_31133)}; invoke(t61698, NM(82), SITE(38095), t61699, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t61700 = P14_31145; ({ const Value t61701[] = {Value((-1.62)), Value(0.98), Value(1.86), Value(0.8), f3640(listed({Value(70.0), Value(112.0), Value(150.0)}), MISSING, K_31133)}; invoke(t61700, NM(82), SITE(38096), t61701, uint32_t(5)); }); });
(void)({ const Value t61702 = P14_31145; ({ const Value t61703[] = {listed({listed({listed({Value((-1.62)), Value(1.38)}), listed({Value(0.24), Value(1.38)})})}), ({ const Value t61704 = K_31133; ({ const Value t61705[] = {G.BLACK20_2945, Value(0.3)}; invoke(t61704, NM(233), SITE(38097), t61705, uint32_t(2)); }); }), Value(0.7)}; invoke(t61702, NM(246), SITE(38098), t61703, uint32_t(3)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_31134, NM(135), SITE(38099)), TX(2374))) {
{
Value a2_31162 = ({ const Value t61706 = K_31133; ({ const Value t61707[] = {add(TX(2375), Value(Jmod(id_31143, 40.0))), Value(1.4)}; invoke(t61706, NM(363), SITE(38100), t61707, uint32_t(2)); }); });
(void)({ const Value t61708 = c2_31140; invoke(t61708, NM(159), SITE(38101), nullptr, uint32_t(0)); });
{ double e_31163 = 0.0;
for (; (e_31163 < 4.0); (e_31163 = (e_31163 + 1.0))) {
{
double u_31164 = Jmod((Jmod(num(add(a2_31162, Value((e_31163 * 0.25)))), 1.0) + 1.0), 1.0);
(void)({ const Value t61710 = c2_31140; ({ const Value t61711[] = {({ const Value t61712 = P14_31145; ({ const Value t61713[] = {Value((((-3.4) + (u_31164 * 1.2)) + e_31163))}; invoke(t61712, NM(83), SITE(38102), t61713, uint32_t(1)); }); }), ({ const Value t61714 = P14_31145; ({ const Value t61715[] = {Value(1.6)}; invoke(t61714, NM(241), SITE(38103), t61715, uint32_t(1)); }); })}; invoke(t61710, NM(166), SITE(38104), t61711, uint32_t(2)); }); });
(void)({ const Value t61716 = c2_31140; ({ const Value t61717[] = {({ const Value t61718 = P14_31145; ({ const Value t61719[] = {Value((((-2.4) + u_31164) + e_31163))}; invoke(t61718, NM(83), SITE(38105), t61719, uint32_t(1)); }); }), ({ const Value t61720 = P14_31145; ({ const Value t61721[] = {Value(2.4)}; invoke(t61720, NM(241), SITE(38106), t61721, uint32_t(1)); }); }), ({ const Value t61722 = P14_31145; ({ const Value t61723[] = {Value((((-2.2) + (u_31164 * 1.2)) + e_31163))}; invoke(t61722, NM(83), SITE(38107), t61723, uint32_t(1)); }); }), ({ const Value t61724 = P14_31145; ({ const Value t61725[] = {Value(3.3)}; invoke(t61724, NM(241), SITE(38108), t61725, uint32_t(1)); }); })}; invoke(t61716, NM(212), SITE(38109), t61717, uint32_t(4)); }); });
}
} }
(void)({ const Value t61726 = f3640(listed({Value(226.0), Value(222.0), Value(210.0)}), 0.2, K_31133); set(c2_31140, NM(158), t61726, SITE(38110)); t61726; });
(void)({ const double t61727 = 1.4; set(c2_31140, NM(162), Value(t61727), SITE(38111)); t61727; });
(void)({ const Value t61728 = c2_31140; invoke(t61728, NM(163), SITE(38112), nullptr, uint32_t(0)); });
}
} else {
{
Value pic2_31165 = element(G.BAND_2949, Jmod(id_31143, 7.0));
(void)({ const Value t61729 = P14_31145; ({ const Value t61730[] = {Value((-5.7)), Value(1.56), Value(8.9), Value(1.68), f3640(({ const Value t61731 = K_31133; ({ const Value t61732[] = {listed({Value(30.0), Value(50.0), Value(110.0)}), pic2_31165, Value(0.3)}; invoke(t61731, NM(234), SITE(38113), t61732, uint32_t(3)); }); }), 0.1, K_31133)}; invoke(t61729, NM(82), SITE(38114), t61730, uint32_t(5)); }); });
(void)({ const Value t61733 = P14_31145; ({ const Value t61734[] = {listed({listed({Value((-5.2)), Value(1.7)}), listed({Value((-3.8)), Value(3.2), Value((-2.6)), Value(2.1)}), listed({Value((-1.4)), Value(3.3), Value((-0.4)), Value(1.9)}), listed({Value(0.4), Value(1.5), Value((-0.4)), Value(1.58)})}), f3640(listed({Value(236.0), Value(240.0), Value(244.0)}), 0.1, K_31133), Value(false)}; invoke(t61733, NM(481), SITE(38115), t61734, uint32_t(3)); }); });
(void)({ const Value t61735 = P14_31145; ({ const Value t61736[] = {Value(1.7), Value(2.5), Value(0.56), f3640(listed({Value(226.0), Value(70.0), Value(52.0)}), 0.1, K_31133), Value(false)}; invoke(t61735, NM(231), SITE(38116), t61736, uint32_t(5)); }); });
(void)({ const Value t61737 = P14_31145; ({ const Value t61738[] = {listed({listed({Value((-3.4)), Value(1.6)}), listed({Value((-2.6)), Value(2.8)}), listed({Value((-1.8)), Value(1.6)})}), f3640(listed({Value(240.0), Value(240.0), Value(240.0)}), 0.1, K_31133), Value(false)}; invoke(t61737, NM(245), SITE(38117), t61738, uint32_t(3)); }); });
if (less(on13_31147, Value(0.05), 1)) {
{
Value cols_31166 = listed({listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(90.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(90.0), Value(170.0)}), listed({Value(120.0), Value(255.0), Value(150.0)})}); double k_31167 = std::floor((num(time_31142) * 1.6));
for (Walk t61739(listed({listed({Value(3.74), Value((-5.8)), Value(3.3), Value(16.0), Value(0.0)}), listed({Value(1.2), Value((-5.8)), Value(3.3), Value(16.0), Value(1.0)}), listed({Value(0.72), Value((-5.6)), Value(3.2), Value(14.0), Value(2.0)}), listed({Value(3.94), Value(3.6), Value(6.0), Value(8.0), Value(3.0)})})); t61739.next();) { const Value t61740 = listOf(t61739.now()); Value yy_31168 = element(t61740, 0.0); Value a2_31169 = element(t61740, 1.0); Value b_31170 = element(t61740, 2.0); Value n3_31171 = element(t61740, 3.0); Value s2_31172 = element(t61740, 4.0);
(void)({ const Value t61741[] = {K_31133, P14_31145, ({ const Value t61742 = global(NM(154), SITE(38118)); ({ const Value t61743[] = {made(SHAPE(11), {n3_31171}), Value(function(w3641, "", 2, {a2_31169, b_31170, n3_31171, yy_31168}, 2))}; invoke(t61742, NM(100), SITE(38119), t61743, uint32_t(2)); }); }), element(cols_31166, Jmod(num(add(s2_31172, Value(k_31167))), 4.0)), on13_31147, Value(1.3)}; call(G.lampRow_2289, undefined, t61741, uint32_t(6)); });
}
(void)({ const Value t61744 = c2_31140; invoke(t61744, NM(31), SITE(38120), nullptr, uint32_t(0)); });
(void)({ const Value t61745 = c2_31140; ({ const Value t61746[] = {Value(1.0), Value(0.22)}; invoke(t61745, NM(155), SITE(38121), t61746, uint32_t(2)); }); });
(void)({ const Value t61747[] = {K_31133, Value(0.0), Value(0.0), Value((7.0 * m3_31138)), element(cols_31166, Jmod(k_31167, 4.0)), Value((0.5 * num(on13_31147)))}; call(G.glow2_2239, undefined, t61747, uint32_t(6)); });
(void)({ const Value t61748 = c2_31140; invoke(t61748, NM(38), SITE(38122), nullptr, uint32_t(0)); });
(void)({ const Value t61749[] = {K_31133, P14_31145, listed({listed({listed({Value((-5.7)), Value(1.56)}), listed({Value((-5.7)), Value(3.24)}), listed({Value(3.2), Value(3.24)}), listed({Value(3.2), Value(1.56)}), listed({Value((-5.7)), Value(1.56)})})}), element(cols_31166, Jmod((k_31167 + 2.0), 4.0)), Value(1.3), on13_31147}; call(G.tube4_2240, undefined, t61749, uint32_t(6)); });
}
}
}
}
}
}
}
}
(void)({ const Value t61750 = c2_31140; invoke(t61750, NM(38), SITE(38123), nullptr, uint32_t(0)); });
return undefined;
}
Value w3638(const Call& c) { (void)c;  return Value(f3638(c[0], c[1], c[2], c[3])); }
// hill 101783
Value f3709(Value w_31692, Value X_31693, Value d_31694, Value h4_31695, Value side7_31696) { Globals& G = *now_; 
for (Walk t62455(({ const Value t62456[] = {w_31692, X_31693}; call(G.near9_3255, undefined, t62456, uint32_t(2)); })); t62455.next();) { Value t_31697 = t62455.now();
{
double e0_31698 = ({ double t62457 = (num(X_31693) - num(get(t_31697, NM(77), SITE(38456)))); Jmin(t62457, (num(get(t_31697, NM(75), SITE(38457))) - num(X_31693))); });
if (((((e0_31698 < (-G.REACH5_3249)) || less(d_31694, Value(300.0), 1)) || (less(d_31694, Value(0.0), 0) && (e0_31698 < 0.0))) || ((e0_31698 < 0.0) && less(d_31694, Value((num(({ const Value t62458[] = {Value(e0_31698)}; call(G.wing_3256, undefined, t62458, uint32_t(1)); })) - 0.02)), 0)))) {
continue;
}
Value H6_31699 = ({ const Value t62459 = w_31692; ({ const Value t62460[] = {X_31693}; invoke(t62459, NM(40), SITE(38458), t62460, uint32_t(1)); }); }); Value far7_31700 = ({ const Value t62461[] = {Value(std::fabs(num(d_31694))), Value(7.0), Value(46.0)}; call(G.ease_223, undefined, t62461, uint32_t(3)); }); double n3_31701 = (({ double t62462 = (num(X_31693) - num(get(t_31697, NM(77), SITE(38459)))); (t62462 < (num(get(t_31697, NM(75), SITE(38460))) - num(X_31693))); }) ? 0.0 : 5.0); double e_31702 = (e0_31698 + (num(far7_31700) * ({ double t62465 = (9.0 * num(({ const Value t62463[] = {get(w_31692, NM(106), SITE(38461)), add(Value((1180.0 + n3_31701)), side7_31696), Value((num(d_31694) / 34.0))}; call(G.noise_225, undefined, t62463, uint32_t(3)); }))); (t62465 + (3.0 * num(({ const Value t62464[] = {get(w_31692, NM(106), SITE(38462)), add(Value((1190.0 + n3_31701)), side7_31696), Value((num(d_31694) / 9.0))}; call(G.noise_225, undefined, t62464, uint32_t(3)); })))); }))); double most_31703 = Jmin(64.0, (14.0 + (0.16 * ({ Value t62466 = get(t_31697, NM(75), SITE(38463)); (num(t62466) - num(get(t_31697, NM(77), SITE(38464)))); }))));
double y_31704 = ((e_31702 >= 0.0) ? ({ double t62474 = (G.TOP5_3248 + (most_31703 * (1.0 - std::exp((((-e_31702) * 0.72) / most_31703))))); (t62474 + ({ Value t62473 = ({ const Value t62467[] = {Value(e_31702), Value(4.0), Value(40.0)}; call(G.ease_223, undefined, t62467, uint32_t(3)); }); (num(t62473) * ({ double t62472 = (4.0 * num(({ const Value t62468[] = {get(w_31692, NM(106), SITE(38465)), add(Value(1200.0), side7_31696), Value(({ double t62469 = (num(X_31693) / 47.0); (t62469 + (num(d_31694) / 60.0)); }))}; call(G.noise_225, undefined, t62468, uint32_t(3)); }))); (t62472 + (1.3 * num(({ const Value t62470[] = {get(w_31692, NM(106), SITE(38466)), Value(1203.0), Value(({ double t62471 = (num(X_31693) / 15.0); (t62471 + (num(d_31694) / 11.0)); }))}; call(G.noise_225, undefined, t62470, uint32_t(3)); })))); })); })); }) : ({ double t62475 = G.TOP5_3248; (t62475 * Jpow(Jmax(0.0, (1.0 + (e_31702 / G.RUN2_3247))), 1.12)); }));
if ((y_31704 <= 0.0)) {
continue;
}
Value up6_31705 = ({ const Value t62476[] = {add(H6_31699, Value(y_31704)), Value(({ Value t62477 = h4_31695; Jmin(num(t62477), num(add(H6_31699, Value(y_31704)))); })), ({ const Value t62478[] = {Value(std::fabs(num(d_31694))), Value(60.0), Value(250.0)}; call(G.ease_223, undefined, t62478, uint32_t(3)); })}; call(G.mix3_221, undefined, t62476, uint32_t(3)); });
(void)(h4_31695 = Value((((e_31702 >= 0.0) && (e0_31698 >= 0.0)) ? Jmax(num(up6_31705), num(({ const Value t62479[] = {up6_31705, h4_31695, ({ const Value t62480[] = {Value(std::fabs(num(d_31694))), Value(60.0), Value(250.0)}; call(G.ease_223, undefined, t62480, uint32_t(3)); })}; call(G.mix3_221, undefined, t62479, uint32_t(3)); }))) : ({ Value t62483 = h4_31695; Jmax(num(t62483), num(({ const Value t62481[] = {h4_31695, up6_31705, ({ const Value t62482[] = {Value(y_31704), Value(0.0), Value(2.4)}; call(G.ease_223, undefined, t62482, uint32_t(3)); })}; call(G.mix3_221, undefined, t62481, uint32_t(3)); }))); }))));
}
}
return h4_31695;
}
// frost 105349
Value f3911(Value q2_33306, Value sc_33275) { 
return ({ const Value t64986 = sc_33275; ({ const Value t64987[] = {q2_33306}; invoke(t64986, NM(281), SITE(39570), t64987, uint32_t(1)); }); });
}
// apart3 107279
Value f3936(Value l_33494) { 
Value box10_33495 = ({ const Value t65522 = l_33494; ({ const Value t65523[] = {Value(function(w3937, "", 1, {}, 2))}; invoke(t65522, NM(16), SITE(40232), t65523, uint32_t(1)); }); }); double G16_33497 = 0.05;
Value by3_33499 = ({ const Value t65528 = ({ const Value t65526 = ({ const Value t65524 = l_33494; ({ const Value t65525[] = {Value(function(w3941, "", 2, {}, 2))}; invoke(t65524, NM(16), SITE(40233), t65525, uint32_t(1)); }); }); ({ const Value t65527[] = {Value(function(w3942, "", 1, {l_33494}, 2))}; invoke(t65526, NM(52), SITE(40234), t65527, uint32_t(1)); }); }); ({ const Value t65529[] = {Value(function(w3943, "", 2, {l_33494}, 2))}; invoke(t65528, NM(67), SITE(40235), t65529, uint32_t(1)); }); });
(void)({ const Value t65530 = by3_33499; ({ const Value t65531[] = {Value(function(w3944, "", 2, {l_33494, by3_33499, Value(G16_33497), box10_33495}, 2))}; invoke(t65530, NM(21), SITE(40236), t65531, uint32_t(1)); }); });
return undefined;
}
// function 107570
Value w3974(const Call& c) { (void)c;   const Value z_33653 = c.fn->held_()[0]; const double ha_33664 = num(c.fn->held_()[1]); const double hb_33665 = num(c.fn->held_()[2]); const Value a2_33662 = c.fn->held_()[3]; const Value b_33663 = c.fn->held_()[4];  Value v_33675 = c[0]; 
return listed({element(v_33675, 0.0), element(v_33675, 1.0), Value((num(z_33653) - num(f3973(element(v_33675, 0.0), ha_33664, hb_33665, a2_33662, b_33663))))});
}
// function 107679
Value w4001(const Call& c) { (void)c;     Value q2_33826 = c[0]; 
return get(q2_33826, NM(182), SITE(40771));
}
// w 109019
Value f4138(double a2_34641, double b_34642, double y02_34643, double y12_34644, Value c2_34645, double z_34646, Value K_34635, Value X_34636, Value e_34638) { if (missing(z_34646)) z_34646 = 0.0; 
return ({ const Value t67414 = K_34635; ({ const Value t67415[] = {add(X_34636, Value(a2_34641)), add(X_34636, Value(b_34642)), Value(y02_34643), Value(y12_34644), Value((num(e_34638) - z_34646)), c2_34645}; invoke(t67414, NM(341), SITE(41784), t67415, uint32_t(6)); }); });
}
// meet 109336
Value f4153(Value w_34732, Value m3_34733) { Globals& G = *now_; 
Value o_34734 = ({ const Value t67617 = global(NM(50), SITE(41944)); ({ const Value t67618[] = {w_34732}; invoke(t67617, NM(1487), SITE(41945), t67618, uint32_t(1)); }); }); Value WAY5_34735 = (equal(({ Value t67620; t67620 = ({ const Value t67624 = ({ Value t67623 = G.SITES_3319; element(t67623, ({ const Value t67622 = get(m3_34733, NM(1745), SITE(41946)); truthy(t67622) ? t67622 : ({ const Value t67621[] = {w_34732}; call(G.idOf2_3329, undefined, t67621, uint32_t(1)); }); })); }); if (t67624.none()) goto L67619; get(t67624, NM(483), SITE(41947)); }); L67619: t67620; }), TX(458)) ? G.LANE3_3505 : G.STRIP2_3504); Value H0_34736 = ({ const Value t67625 = w_34732; ({ const Value t67626[] = {get(m3_34733, NM(77), SITE(41948))}; invoke(t67625, NM(40), SITE(41949), t67626, uint32_t(1)); }); }); Value a0_34737 = ({ const Value t67627 = w_34732; ({ const Value t67628[] = {get(m3_34733, NM(77), SITE(41950))}; invoke(t67627, NM(411), SITE(41951), t67628, uint32_t(1)); }); }); Value height_34739 = Value(function(w4155, "height", 1, {H0_34736, w_34732, m3_34733}, 2));
(void)({ const Value t67630 = m3_34733; Value t67629 = get(t67630, NM(1745), SITE(41952)); if (!truthy(t67629)) { t67629 = ({ const Value t67631[] = {w_34732}; call(G.idOf2_3329, undefined, t67631, uint32_t(1)); }); set(t67630, NM(1745), t67629, SITE(41953)); } t67629; });
return ({ const Value t67632 = global(NM(50), SITE(41954)); ({ const Value t67633[] = {o_34734, made(SHAPE(617), {m3_34733, ({ Value t67634 = G.SITES_3319; element(t67634, get(m3_34733, NM(1745), SITE(41955))); }), a0_34737, height_34739, Value(function(w4156, "heading", 0, {a0_34737}, 2)), Value(function(w4157, "sky", 1, {w_34732, a0_34737}, 2)), Value(function(w4158, "across", 0, {WAY5_34735}, 2)), Value(function(w4159, "z", 2, {WAY5_34735}, 2)), Value(function(w4160, "lanes", 0, {}, 2)), Value(function(w4161, "lanesEach", 0, {}, 2)), Value(function(w4162, "blind", 0, {}, 2)), Value(function(w4163, "made", 0, {}, 2)), Value(function(w4164, "wires", 0, {}, 2)), Value(function(w4165, "list", 3, {w_34732}, 2)), null, null, Value(function(w4166, "at", 2, {w_34732, height_34739, a0_34737, H0_34736, m3_34733}, 0))})}; invoke(t67632, NM(427), SITE(41956), t67633, uint32_t(2)); }); });
}
Value w4153(const Call& c) { (void)c;  return Value(f4153(c[0], c[1])); }
// dim12 109659
Value f4199(Value q2_35011, double f3_35012) { 
return ({ const Value t68164 = q2_35011; ({ const Value t68165[] = {Value(function(w4200, "", 1, {Value(f3_35012)}, 2))}; invoke(t68164, NM(16), SITE(42156), t68165, uint32_t(1)); }); });
}
// O2 110134
double f4267(Value p_35444) { 
return ((-num(get(p_35444, NM(1664), SITE(42701)))) - 3.2);
}
// clump 110304
Value f4288(double X_35576, double z_35577, Value side7_35578, double wide4_35579, double H6_35580, Value seed2_35581, Value sc_35559, Value L3_35560, Value out10_35563) { 
double M7_35582 = 12.0; double deep4_35583 = Jmin((wide4_35579 * 0.6), (z_35577 * 0.12)); Value R3_35584 = listed({listed({Value(0.0), Value(1.02)}), listed({Value(0.42), Value(0.98)}), listed({Value(0.74), Value(0.72)}), listed({Value(0.95), Value(0.36)})}); Value c0_35585 = f4296(X_35576, Value(z_35577), side7_35578, sc_35559, out10_35563); Value l_35586 = ({ const Value t69074 = R3_35584; ({ const Value t69075[] = {Value(function(w4289, "", 2, {Value(M7_35582), seed2_35581, Value(X_35576), Value(wide4_35579), Value(z_35577), Value(deep4_35583), side7_35578, c0_35585, Value(H6_35580), sc_35559, out10_35563}, 2))}; invoke(t69074, NM(16), SITE(42818), t69075, uint32_t(1)); }); }); Value top2_35587 = ({ const Value t69076 = c0_35585; ({ const Value t69077[] = {add(get(c0_35585, NM(182), SITE(42819)), Value(H6_35580))}; invoke(t69076, NM(216), SITE(42820), t69077, uint32_t(1)); }); });
{ Box* e_35596 = box(Value(0.0));
for (bool t69078 = false;; t69078 = true) { if (t69078) { e_35596 = box(e_35596->v); (e_35596->v = Value((num(e_35596->v) + 1.0)));
 } if (!({ Value t69079 = e_35596->v; less(t69079, lengthOf(R3_35584, SITE(42821)), 0); })) break;
{ Box* i_35597 = box(Value(0.0));
for (bool t69080 = false;; t69080 = true) { if (t69080) { i_35597 = box(i_35597->v); (i_35597->v = Value((num(i_35597->v) + 1.0)));
 } if (!less(i_35597->v, Value(M7_35582), 0)) break;
{
double k_35598 = Jmod(num(add(i_35597->v, Value(1.0))), M7_35582); double sun_35599 = ({ double t69081 = (0.8 + ((0.16 * num(e_35596->v)) / 3.0)); (t69081 + (0.1 * std::cos((((num(add(i_35597->v, Value(0.5))) / M7_35582) * 6.2832) + 1.9)))); }); Value c2_35600 = ({ const Value t69082 = sc_35559; ({ const Value t69083[] = {({ const Value t69084 = listed({Value(80.0), Value(98.0), Value(62.0)}); ({ const Value t69085[] = {Value(function(w4291, "", 1, {Value(sun_35599), seed2_35581, Value(reinterpret_cast<uint64_t>(e_35596), 0), Value(reinterpret_cast<uint64_t>(i_35597), 0)}, 2))}; invoke(t69084, NM(16), SITE(42822), t69085, uint32_t(1)); }); }), Value(0.5)}; invoke(t69082, NM(281), SITE(42823), t69083, uint32_t(2)); }); });
(void)({ const Value t69086 = L3_35560; ({ const Value t69087[] = {({ Value t69088 = element(l_35586, e_35596->v); element(t69088, i_35597->v); }), element(element(l_35586, e_35596->v), k_35598), ({ const Value t69092 = ({ Value t69090; t69090 = ({ const Value t69091 = element(l_35586, add(e_35596->v, Value(1.0))); if (t69091.none()) goto L69089; element(t69091, k_35598); }); L69089: t69090; }); truthy(t69092) ? t69092 : top2_35587; }), ({ const Value t69096 = ({ Value t69094; t69094 = ({ const Value t69095 = element(l_35586, add(e_35596->v, Value(1.0))); if (t69095.none()) goto L69093; element(t69095, num(i_35597->v)); }); L69093: t69094; }); truthy(t69096) ? t69096 : top2_35587; }), c2_35600, Value(4.0), ({ Value t69097 = i_35597->v; f4292(num(t69097), element(element(R3_35584, e_35596->v), 0.0), M7_35582, wide4_35579, seed2_35581, H6_35580); }), ({ Value t69098 = add(i_35597->v, Value(1.0)); f4292(num(t69098), element(element(R3_35584, e_35596->v), 0.0), M7_35582, wide4_35579, seed2_35581, H6_35580); }), ({ Value t69103 = add(i_35597->v, Value(1.0)); f4292(num(t69103), ({ const Value t69102 = ({ Value t69100; t69100 = ({ const Value t69101 = element(R3_35584, add(e_35596->v, Value(1.0))); if (t69101.none()) goto L69099; element(t69101, 0.0); }); L69099: t69100; }); truthy(t69102) ? t69102 : Value(1.0); }), M7_35582, wide4_35579, seed2_35581, H6_35580); }), ({ Value t69108 = i_35597->v; f4292(num(t69108), ({ const Value t69107 = ({ Value t69105; t69105 = ({ const Value t69106 = element(R3_35584, add(e_35596->v, Value(1.0))); if (t69106.none()) goto L69104; element(t69106, 0.0); }); L69104: t69105; }); truthy(t69107) ? t69107 : Value(1.0); }), M7_35582, wide4_35579, seed2_35581, H6_35580); })}; invoke(t69086, NM(1625), SITE(42824), t69087, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// q2 110262
Value f4300(Value p_35632, Value z_35633, Value at14_35562, Value sc_35559) { 
return ({ const Value t69134[] = {p_35632, Value((30.0 - num(z_35633))), f4298(p_35632, sc_35559)}; call(at14_35562, undefined, t69134, uint32_t(3)); });
}
// function 112778
Value w4337(const Call& c) { (void)c;     Value i_35841 = c[0]; 
return Value(less(i_35841, Value(0.0), 3));
}
// add10 112829
Value f4344(double i_35881, Value w_35882, Value d_35883, Value n3_35884, Value p_35885, Value more7_35886, double least_35887, Value one8_35796, Value D9_35784) { if (missing(more7_35886)) more7_35886 = one8_35796; if (missing(least_35887)) least_35887 = 0.16; 
if ((less(w_35882, Value(0.01), 0) || less(element(D9_35784, (i_35881 + 3.0)), Value(200.0), 0))) {
return undefined;
}
double k_35888 = (f4332(Value(i_35881), p_35885, Value(least_35887), D9_35784) * num(w_35882));
if ((k_35888 < 0.01)) {
return undefined;
}
double x_35889 = (num(element(element(d_35883, 0.0), n3_35884)) * k_35888); double y_35890 = (num(element(element(d_35883, 1.0), n3_35884)) * k_35888); double z_35891 = (num(element(element(d_35883, 2.0), n3_35884)) * k_35888);
{ double e_35892 = 0.0;
for (; ({ double t69488 = e_35892; less(Value(t69488), lengthOf(more7_35886, SITE(43014)), 0); }); (e_35892 = (e_35892 + 1.0))) {
{
Value o_35893 = add(Value(i_35881), element(more7_35886, e_35892));
(void)({ const Value t69489 = D9_35784; const Value t69490 = o_35893; const Value t69491 = element(t69489, t69490); const Value t69492 = add(t69491, Value(x_35889)); put(t69489, t69490, t69492); t69492; });
(void)({ const Value t69493 = D9_35784; const Value t69494 = add(o_35893, Value(1.0)); const Value t69495 = element(t69493, t69494); const Value t69496 = add(t69495, Value(y_35890)); put(t69493, t69494, t69496); t69496; });
(void)({ const Value t69497 = D9_35784; const Value t69498 = add(o_35893, Value(2.0)); const Value t69499 = element(t69497, t69498); const Value t69500 = add(t69499, Value(z_35891)); put(t69497, t69498, t69500); t69500; });
}
} }
return undefined;
}
// function 112856
Value w4348(const Call& c) { (void)c;   const Value q2_35894 = c.fn->held_()[0];  Value x_35920 = c[0]; 
return Value((Jround((num(x_35920) - num(element(get(q2_35894, NM(7), SITE(43015)), 0.0)))) * 4.0));
}
// f3 113372
Value w4444(const Call& c) { (void)c;   const double kS_36105 = num(c.fn->held_()[0]); const double S37_36097 = num(c.fn->held_()[1]); const double sideY_36106 = num(c.fn->held_()[2]); const double TT_36099 = num(c.fn->held_()[3]);  Value p_36451 = c[0]; 
return ({ Value t70807 = element(p_36451, 2.0); f4418(t70807, element(p_36451, 1.0), kS_36105, S37_36097, sideY_36106, TT_36099); });
}
// out_ 113717
Value w4513(const Call& c) { (void)c;     Value a2_36873 = c[0]; Value b_36874 = c[1]; Value d_36875 = c[2]; Value n4_36876 = c[3]; 
Value e_36877 = ({ const Value t71055 = b_36874; ({ const Value t71056[] = {Value(function(w4514, "", 2, {a2_36873}, 2))}; invoke(t71055, NM(16), SITE(43887), t71056, uint32_t(1)); }); }); Value f3_36878 = ({ const Value t71057 = d_36875; ({ const Value t71058[] = {Value(function(w4515, "", 2, {a2_36873}, 2))}; invoke(t71057, NM(16), SITE(43888), t71058, uint32_t(1)); }); });
return Value((({ double t71072 = ({ double t71067 = ({ double t71062 = ({ double t71061 = ({ Value t71059 = element(e_36877, 1.0); (num(t71059) * num(element(f3_36878, 2.0))); }); (t71061 - ({ Value t71060 = element(e_36877, 2.0); (num(t71060) * num(element(f3_36878, 1.0))); })); }); (t71062 * num(element(n4_36876, 0.0))); }); (t71067 + ({ double t71066 = ({ double t71065 = ({ Value t71063 = element(e_36877, 2.0); (num(t71063) * num(element(f3_36878, 0.0))); }); (t71065 - ({ Value t71064 = element(e_36877, 0.0); (num(t71064) * num(element(f3_36878, 2.0))); })); }); (t71066 * num(element(n4_36876, 1.0))); })); }); (t71072 + ({ double t71071 = ({ double t71070 = ({ Value t71068 = element(e_36877, 0.0); (num(t71068) * num(element(f3_36878, 1.0))); }); (t71070 - ({ Value t71069 = element(e_36877, 1.0); (num(t71069) * num(element(f3_36878, 0.0))); })); }); (t71071 * num(element(n4_36876, 2.0))); })); }) >= 0.0));
}
// up6 113786
Value f4533(double d_37005, Box* topH_36137, Value len2_36103, Value m3_37003, Value liftH_36135, Value Ol_36111) { 
return ({ Value t71104 = ({ const Value t71099 = ({ const Value t71098[] = {Value(((num(len2_36103) - num(m3_37003)) + d_37005))}; call(topH_36137->v, undefined, t71098, uint32_t(1)); }); !t71099.none() ? t71099 : f4404(Value(((num(len2_36103) - num(m3_37003)) + d_37005)), Ol_36111, len2_36103); }); add(t71104, ({ const Value t71100 = global(NM(14), SITE(43901)); ({ Arr* t71101 = array(1); spread(t71101, ({ const Value t71102 = listed({Value(0.0), Value(15.0), Value(30.0), Value(45.0)}); ({ const Value t71103[] = {Value(function(w4534, "", 1, {liftH_36135, Value(d_37005)}, 2))}; invoke(t71102, NM(16), SITE(43902), t71103, uint32_t(1)); }); })); const Value t71101r = invoke(t71100, NM(288), SITE(43903), t71101->a, uint32_t(t71101->n)); keep(t71101); t71101r; }); })); });
}
// function 113951
Value w4557(const Call& c) { (void)c;     Value q2_37093 = c[0]; Value e_37094 = c[1]; 
return add(q2_37093, Value(num(element(e_37094, 1.0))));
}
// function 132128
Value w4656(const Call& c) { (void)c;     Value d_37590 = c[0]; 
return listed({add(get(d_37590, NM(77), SITE(44610)), Value(40.0)), Value((num(get(d_37590, NM(75), SITE(44611))) - 40.0))});
}
// here3 150960
Value f4856(Value s2_38807, Value c2_38808, Box* stamp3_38568) { 
return ({ const Value t75082 = ({ const Value t75079 = ({ const Value t75078 = c2_38808; !truthy(t75078) ? t75078 : Value(!truthy(get(c2_38808, NM(1914), SITE(46529)))); }); !truthy(t75079) ? t75079 : Value(!truthy(get(c2_38808, NM(1951), SITE(46530)))); }); !truthy(t75082) ? t75082 : Value(({ Value t75081 = get(c2_38808, NM(924), SITE(46531)); less(t75081, ({ const Value t75080[] = {s2_38807}; call(stamp3_38568->v, undefined, t75080, uint32_t(1)); }), 2); })); });
}
// function 153133
Value w5005(const Call& c) { (void)c;   const Value i2_39272 = c.fn->held_()[0];  Value c2_39273 = c[0]; 
return Value(equal(get(c2_39273, NM(110), SITE(47580)), i2_39272));
}
// function 153232
Value w5026(const Call& c) { (void)c;   const Value did_39300 = c.fn->held_()[0];  Value w_39339 = c[0]; 
return ({ const Value t76611 = did_39300; ({ const Value t76612[] = {w_39339}; invoke(t76611, NM(277), SITE(47889), t76612, uint32_t(1)); }); });
}
// function 154662
Value w5095(const Call& c) { Globals& G = *now_; (void)c;     Value x_39576 = c[0]; Value k_39577 = c[1]; Value l2_39578 = c[2]; 
return Value((!truthy(({ const Value t77452[] = {get(x_39576, NM(110), SITE(48658))}; call(G.noRoof_4817, undefined, t77452, uint32_t(1)); })) && equal(({ const Value t77453 = l2_39578; ({ const Value t77454[] = {x_39576}; invoke(t77453, NM(357), SITE(48659), t77454, uint32_t(1)); }); }), k_39577)));
}
// n3 154783
Value f5118(Value l_39651) { 
return ({ const Value t77659 = ({ Value t77657; t77657 = lengthOf(({ const Value t77658 = l_39651; if (t77658.none()) goto L77656; get(t77658, NM(2036), SITE(48899)); }), SITE(48900)); L77656: t77657; }); truthy(t77659) ? t77659 : Value(0.0); });
}
// function 155509
Value w5179(const Call& c) { Globals& G = *now_; (void)c;   const Value refs_39874 = c.fn->held_()[0]; const Value s2_39873 = c.fn->held_()[1];  Value q2_39895 = c[0]; 
Value m3_39896 = (truthy(get(q2_39895, NM(910), SITE(50211))) ? listed({made(SHAPE(787), {TX(2)})}) : ({ const Value t78931 = refs_39874; ({ const Value t78932[] = {Value(function(w5180, "", 1, {s2_39873, q2_39895}, 2))}; invoke(t78931, NM(16), SITE(50210), t78932, uint32_t(1)); }); })); Value good_39897 = ({ const Value t78937 = ({ const Value t78933 = m3_39896; ({ const Value t78934[] = {Value(function(w5181, "", 1, {}, 2))}; invoke(t78933, NM(355), SITE(50212), t78934, uint32_t(1)); }); }); truthy(t78937) ? t78937 : ({ const Value t78935 = m3_39896; ({ const Value t78936[] = {Value(function(w5182, "", 1, {}, 2))}; invoke(t78935, NM(355), SITE(50213), t78936, uint32_t(1)); }); }); }); double fast_39898 = (truthy(({ const Value t78946 = get(q2_39895, NM(2092), SITE(50219)); !truthy(t78946) ? t78946 : ({ Value t78944; t78944 = ({ const Value t78945 = good_39897; if (t78945.none()) goto L78943; get(t78945, NM(930), SITE(50220)); }); L78943: t78944; }); })) ? ({ double t78942 = f4984(get(good_39897, NM(930), SITE(50214)), undefined, undefined); (t78942 / num(({ const Value t78938 = global(NM(14), SITE(50215)); ({ Arr* t78939 = array(1); spread(t78939, ({ const Value t78940 = get(q2_39895, NM(1391), SITE(50216)); ({ const Value t78941[] = {Value(function(w5183, "", 1, {}, 2))}; invoke(t78940, NM(16), SITE(50217), t78941, uint32_t(1)); }); })); const Value t78939r = invoke(t78938, NM(287), SITE(50218), t78939->a, uint32_t(t78939->n)); keep(t78939); t78939r; }); }))); }) : 1.0);
return made(SHAPE(826), {q2_39895, (truthy(good_39897) ? TX(2) : ({ const Value t78953 = element(({ const Value t78951 = ({ const Value t78949 = ({ const Value t78947 = m3_39896; ({ const Value t78948[] = {Value(function(w5184, "", 1, {}, 2))}; invoke(t78947, NM(16), SITE(50221), t78948, uint32_t(1)); }); }); ({ const Value t78950[] = {Value(function(w5185, "", 1, {}, 2))}; invoke(t78949, NM(52), SITE(50222), t78950, uint32_t(1)); }); }); ({ const Value t78952[] = {Value(function(w5186, "", 2, {}, 2))}; invoke(t78951, NM(67), SITE(50223), t78952, uint32_t(1)); }); }), 0.0); truthy(t78953) ? t78953 : TX(3656); })), (truthy(good_39897) ? ({ const Value t78954 = get(good_39897, NM(2095), SITE(50224)); !t78954.none() ? t78954 : Value(0.0); }) : ({ Value t78956 = get(q2_39895, NM(2017), SITE(50225)); add(t78956, ({ const Value t78955 = get(q2_39895, NM(2094), SITE(50226)); truthy(t78955) ? t78955 : Value(0.0); })); })), ({ const Value t78959 = ({ const Value t78958 = ({ const Value t78957 = get(q2_39895, NM(2092), SITE(50227)); !truthy(t78957) ? t78957 : Value((fast_39898 >= 1.04)); }); !truthy(t78958) ? t78958 : Value(!truthy(get(q2_39895, NM(2052), SITE(50228)))); }); !truthy(t78959) ? t78959 : Value(!truthy(get(q2_39895, NM(857), SITE(50229)))); }), Value(({ double t78971 = ({ double t78970 = ({ Value t78966 = ({ Value t78965 = ({ Value t78962 = ({ const Value t78960[] = {q2_39895}; call(G.RANK_4845, undefined, t78960, uint32_t(1)); }); add(t78962, Value((truthy(({ const Value t78961 = get(q2_39895, NM(2092), SITE(50230)); !truthy(t78961) ? t78961 : Value(less(get(get(s2_39873, NM(1912), SITE(50231)), NM(962), SITE(50232)), Value(2.0), 1)); })) ? ((fast_39898 < 1.015) ? 5.0 : ((fast_39898 < 1.04) ? 1.0 : (-4.0))) : 0.0))); }); add(t78965, Value((truthy(({ const Value t78964 = get(q2_39895, NM(2057), SITE(50233)); !truthy(t78964) ? t78964 : get(({ Value t78963 = get(s2_39873, NM(2030), SITE(50234)); element(t78963, get(q2_39895, NM(2057), SITE(50235))); }), NM(2058), SITE(50236)); })) ? 0.5 : 0.0))); }); (num(t78966) - (equal(get(q2_39895, NM(193), SITE(50237)), TX(3278)) ? 1.0 : 0.0)); }); (t78970 + (truthy(({ const Value t78969 = get(q2_39895, NM(1447), SITE(50238)); !truthy(t78969) ? t78969 : ({ const Value t78967 = refs_39874; ({ const Value t78968[] = {Value(function(w5187, "", 1, {s2_39873, q2_39895}, 2))}; invoke(t78967, NM(55), SITE(50239), t78968, uint32_t(1)); }); }); })) ? 9.0 : 0.0)); }); (t78971 - (((equal(get(q2_39895, NM(56), SITE(50240)), TX(3256)) && !truthy(get(q2_39895, NM(1447), SITE(50241)))) && less(get(s2_39873, NM(64), SITE(50242)), Value(30.0), 0)) ? 4.0 : 0.0)); }))});
}
// function 156422
Value w5236(const Call& c) { (void)c;     Value p2_40087 = c[0]; 
return f1767(p2_40087, Value(22.0), made(SHAPE(835), {Value(0.0)}));
}
// function 156560
Value w5255(const Call& c) { (void)c;   const Value s2_40123 = c.fn->held_()[0];  Value p2_40170 = c[0]; 
(void)({ const Value t79586 = listed({listed({Value(0.0), Value(0.12), Value(0.19), Value(0.15), Value((-0.04))}), listed({Value(0.23), Value(0.15), Value(0.15), Value(0.12), Value(0.05)}), listed({Value(0.1), Value(0.0), Value(0.13), Value(0.1), Value((-0.02))})}); ({ const Value t79587[] = {Value(function(w5256, "", 2, {p2_40170, s2_40123}, 2))}; invoke(t79586, NM(21), SITE(50677), t79587, uint32_t(1)); }); });
return undefined;
}
// at 157460
Value w5324(const Call& c) { Globals& G = *now_; (void)c;   const double y02_40397 = num(c.fn->held_()[0]); const double y12_40398 = num(c.fn->held_()[1]); const Value c2_40391 = c.fn->held_()[2]; const Value x_40399 = c.fn->held_()[3]; const double d_40396 = num(c.fn->held_()[4]); const Value X_40395 = c.fn->held_()[5]; const Value up6_40394 = c.fn->held_()[6]; const Value G16_40393 = c.fn->held_()[7]; const bool clu_40400 = truthy(c.fn->held_()[8]);  Value t_40402 = c[0]; 
double v_40403 = ({ Value t80076 = ({ const Value t80072[] = {t_40402, Value(0.85), Value(1.9)}; call(G.S16_4930, undefined, t80072, uint32_t(3)); }); (num(t80076) * ({ double t80075 = (1.0 - (0.5 * num(({ const Value t80073[] = {t_40402, Value(3.34), Value(3.66)}; call(G.S16_4930, undefined, t80073, uint32_t(3)); })))); (t80075 - (0.5 * num(({ const Value t80074[] = {t_40402, Value(3.78), Value(4.12)}; call(G.S16_4930, undefined, t80074, uint32_t(3)); })))); })); }); Value y_40404 = ({ const Value t80077[] = {Value(y02_40397), Value(y12_40398), Value(v_40403)}; call(G.mix21_4927, undefined, t80077, uint32_t(3)); }); Value show4_40405 = ({ const Value t80078[] = {t_40402, Value(1.95), Value(3.25)}; call(G.on3_4931, undefined, t80078, uint32_t(3)); }); Value m3_40406 = ({ const Value t80079[] = {t_40402, get(c2_40391, NM(909), SITE(51019)), x_40399, Value(d_40396), made(SHAPE(104), {((less(t_40402, Value(0.85), 0) || less(t_40402, Value(4.2), 1)) ? TX(3932) : ({ 0.0; undefined; }))})}; call(G.lies2_4937, undefined, t80079, uint32_t(5)); }); Value hx7_40407 = add(X_40395, Value((d_40396 * 0.2))); double hy2_40408 = 0.5;
if (truthy(show4_40405)) {
(void)({ const Value t80080[] = {m3_40406, Value((num(x_40399) - (d_40396 * 0.5))), Value((G.LIE_4932 + 0.34)), Value(1.0)}; call(G.reach5_4933, undefined, t80080, uint32_t(4)); });
} else {
if ((less(t_40402, Value(0.85), 0) || less(t_40402, Value(4.2), 1))) {
(void)({ const Value t80081[] = {m3_40406, add(X_40395, Value((d_40396 * 0.12))), Value(((y02_40397 + 0.06) + (0.03 * num(({ const Value t80082[] = {t_40402, Value((less(t_40402, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_4918, undefined, t80082, uint32_t(2)); })))))}; call(G.reach5_4933, undefined, t80081, uint32_t(3)); });
} else {
(void)({ const Value t80083[] = {m3_40406, add(X_40395, Value((d_40396 * 0.22))), Value(({ Value t80084 = add(y_40404, Value(0.2)); Jmin(num(t80084), (G.LIE_4932 + 0.42)); })), Value(1.0)}; call(G.reach5_4933, undefined, t80083, uint32_t(4)); });
}
}
return made(SHAPE(849), {made(SHAPE(247), {up6_40394}), listed({m3_40406}), listed({({ const Value t80085[] = {x_40399, Value(d_40396)}; call(G.board7_4934, undefined, t80085, uint32_t(2)); })}), listed({Value(function(w5325, "", 1, {X_40395, y_40404, Value(v_40403), Value(d_40396), G16_40393, show4_40405, x_40399, Value(clu_40400), t_40402}, 2))})});
}
// function 157992
Value w5389(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40523 = c.fn->held_()[0];  Value p2_40623 = c[0]; 
return ({ const Value t80603[] = {p2_40623, made(SHAPE(861), {get(s2_40523, NM(276), SITE(51283))})}; call(G.covered_4970, undefined, t80603, uint32_t(2)); });
}
// function 157999
Value w5393(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40629 = c[0]; 
return ({ const Value t80619 = p2_40629; ({ const Value t80620[] = {TX(4056), G.SHEET2_4959}; invoke(t80619, NM(217), SITE(51288), t80620, uint32_t(2)); }); });
}
// function 158112
Value w5401(const Call& c) { (void)c;   const Value p2_40645 = c.fn->held_()[0]; const double h4_40632 = num(c.fn->held_()[1]); const Value t_40634 = c.fn->held_()[2]; const Value d_40635 = c.fn->held_()[3];  const Value t80698 = listOf(c[0]); Value a2_40651 = element(t80698, 0.0); Value c2_40652 = element(t80698, 1.0); Value n3_40653 = c[1]; 
return ({ const Value t80699 = p2_40645; ({ const Value t80700[] = {a2_40651, Value((h4_40632 * 0.47)), Value(function(w5402, "", 1, {n3_40653, c2_40652, d_40635}, 2)), Value((std::sin(num(add(Value((num(t_40634) * 1.3)), n3_40653))) * 0.1))}; invoke(t80699, NM(431), SITE(51318), t80700, uint32_t(4)); }); });
}
// function 159585
Value w5506(const Call& c) { (void)c;   const Value p2_41026 = c.fn->held_()[0];  const Value t81852 = listOf(c[0]); Value q2_41027 = element(t81852, 0.0); Value c2_41028 = element(t81852, 1.0); Value n3_41029 = c[1]; 
(void)({ const Value t81853 = p2_41026; ({ const Value t81854[] = {Value((num(n3_41029) * 0.155)), Value(0.0), Value(0.13), Value(0.13), TX(4256), TX(4257), Value(0.015)}; invoke(t81853, NM(126), SITE(51937), t81854, uint32_t(7)); }); });
(void)({ const Value t81855 = p2_41026; ({ const Value t81856[] = {Value(((num(n3_41029) * 0.155) + 0.01)), Value(0.008), Value(0.11), Value((equal(n3_41029, Value(2.0)) ? 0.11 : 0.05)), c2_41028, Value(0.0)}; invoke(t81855, NM(126), SITE(51938), t81856, uint32_t(6)); }); });
(void)({ const Value t81857 = p2_41026; ({ const Value t81858[] = {Value(((num(n3_41029) * 0.155) - 0.004)), Value(0.128), Value(0.138), Value(0.022), TX(4068), Value(1.0), Value(0.004)}; invoke(t81857, NM(126), SITE(51939), t81858, uint32_t(7)); }); });
(void)({ const Value t81859 = p2_41026; ({ const Value t81860[] = {q2_41027, Value(((num(n3_41029) * 0.155) + 0.065)), Value(0.05), Value(0.028), TX(4177)}; invoke(t81859, NM(122), SITE(51940), t81860, uint32_t(5)); }); });
return undefined;
}
// act4 159996
Value f5551(Value id_41118, Value c2_41119, Value ACTS3_41120) { Globals& G = *now_; 
Value G16_41121 = get(c2_41119, NM(425), SITE(52111)); Value me_41122 = ({ Obj* t82160 = object(3); copyInto(t82160, c2_41119); t82160->put(NM(909), TX(2880)); t82160->put(NM(1357), TX(4339)); Value{t82160}; });
Value own8_41123 = ({ const bool t82161 = !truthy(get(G16_41121, NM(1133), SITE(52112))); !t82161 ? Value(t82161) : f5322(id_41118, me_41122, ACTS3_41120); });
if (truthy(own8_41123)) {
return ({ const Value t82162[] = {own8_41123}; call(G.talk_5072, undefined, t82162, uint32_t(1)); });
}
if (truthy(({ const Value t82163 = get(G16_41121, NM(1133), SITE(52113)); truthy(t82163) ? t82163 : Value(!truthy(element(ACTS3_41120, id_41118))); }))) {
return (truthy(({ const Value t82164 = get(G16_41121, NM(1133), SITE(52114)); !truthy(t82164) ? t82164 : Value(equal(id_41118, TX(2742))); })) ? null : null);
}
Value a2_41124 = ({ const Value t82165 = ACTS3_41120; const Value t82166 = element(t82165, id_41118); ({ const Value t82167[] = {me_41122}; call(t82166, t82165, t82167, uint32_t(1)); }); });
return (truthy(get(a2_41124, NM(374), SITE(52117))) ? null : ({ const Value t82168[] = {({ const Value t82169[] = {a2_41124, ({ Value t82171; t82171 = ({ const Value t82172 = get(c2_41119, NM(554), SITE(52115)); if (t82172.none()) goto L82170; get(t82172, NM(447), SITE(52116)); }); L82170: t82171; })}; call(G.hired_5073, undefined, t82169, uint32_t(2)); })}; call(G.talk_5072, undefined, t82168, uint32_t(1)); }));
}
Value w5551(const Call& c) { (void)c;  return Value(f5551(c[0], c[1], c[2])); }
// function 160757
Value w5588(const Call& c) { (void)c;   const Value u_41225 = c.fn->held_()[0]; const Value t_41224 = c.fn->held_()[1];  Value p2_41231 = c[0]; 
return f5562(p2_41231, Value(0.62), Value(1.42), u_41225, 0.98, 0.95, t_41224);
}
// function 160912
Value w5615(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41304 = c.fn->held_()[0]; const double x02_41300 = num(c.fn->held_()[1]);  Value p_41313 = c[0]; 
if (less(t_41304, Value(6.6), 1)) {
{
Value q2_41314 = ({ const Value t82689[] = {t_41304, Value(6.6), Value(9.6)}; call(G.S19_5083, undefined, t82689, uint32_t(3)); });
(void)({ const Value t82690[] = {p_41313, Value(x02_41300), q2_41314, t_41304}; call(G.glitter_5114, undefined, t82690, uint32_t(4)); });
double f3_41315 = Jmod((num(t_41304) * 1.1), 1.0);
if (less(t_41304, Value(12.0), 0)) {
(void)({ const Value t82691 = p_41313; ({ const Value t82692[] = {Value((x02_41300 + 0.01)), ({ const Value t82693[] = {Value(0.21), Value(0.015), Value((f3_41315 * f3_41315))}; call(G.mix25_5078, undefined, t82693, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4400), Value(0.0)}; invoke(t82691, NM(216), SITE(52379), t82692, uint32_t(6)); }); });
}
}
}
return undefined;
}
// fx 161114
Value w5691(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41527 = c.fn->held_()[0]; const double hit2_41521 = num(c.fn->held_()[1]); const Value X_41520 = c.fn->held_()[2];  Value x__41544 = c[0]; Value V3_41545 = c[1]; 
if (less(t_41527, Value((hit2_41521 + 1.4)), 0)) {
{ double n3_41546 = 0.0;
for (; (n3_41546 < 12.0); (n3_41546 = (n3_41546 + 1.0))) {
{
double q2_41547 = ((n3_41546 / 12.0) * hit2_41521); double u_41548 = ((num(t_41527) - q2_41547) / 1.5);
if (((u_41548 > 0.0) && (u_41548 < 1.0))) {
{
(void)({ Value t83029 = ({ const Value t83026 = V3_41545; ({ const Value t83027[] = {Value((num(add(X_41520, Value(f5679(Value(q2_41547), hit2_41521)))) - 0.6))}; invoke(t83026, NM(83), SITE(52641), t83027, uint32_t(1)); }); }); double t83030 = ({ Value t83028 = get(V3_41545, NM(8), SITE(52642)); (num(t83028) - ((0.1 + (u_41548 * 0.8)) * num(get(V3_41545, NM(135), SITE(52643))))); }); double t83031 = ((0.2 + (u_41548 * 0.6)) * num(get(V3_41545, NM(135), SITE(52644)))); Value t83032 = listed({Value(150.0), Value(120.0), Value(86.0)}); f66(x__41544, t83029, Value(t83030), t83031, t83032, Value((0.6 * (1.0 - u_41548))), Value(n3_41546)); });
if (truthy(Jmod(n3_41546, 2.0))) {
{
(void)({ const Value t83033 = G.SPUD__5120; set(x__41544, NM(25), t83033, SITE(52645)); t83033; });
(void)({ const Value t83034 = x__41544; invoke(t83034, NM(159), SITE(52646), nullptr, uint32_t(0)); });
(void)({ const Value t83035 = x__41544; ({ const Value t83036[] = {({ const Value t83037 = V3_41545; ({ const Value t83038[] = {({ Value t83039 = add(add(X_41520, Value(f5679(Value(q2_41547), hit2_41521))), Value((0.3 * u_41548))); add(t83039, Value((0.1 * Jmod(n3_41546, 3.0)))); })}; invoke(t83037, NM(83), SITE(52647), t83038, uint32_t(1)); }); }), Value(({ Value t83041 = get(V3_41545, NM(8), SITE(52648)); (num(t83041) - ({ double t83040 = ((((2.2 * u_41548) - ((2.3 * u_41548) * u_41548)) + 0.1) * (0.7 + (Jmod(n3_41546, 4.0) * 0.2))); (t83040 * num(get(V3_41545, NM(135), SITE(52649)))); })); })), Value((0.05 * num(get(V3_41545, NM(135), SITE(52650))))), Value(0.0), G.TAU74_5081}; invoke(t83035, NM(175), SITE(52651), t83036, uint32_t(5)); }); });
(void)({ const Value t83042 = x__41544; invoke(t83042, NM(161), SITE(52652), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
}
return undefined;
}
// at 161159
Value w5706(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41579 = c.fn->held_()[0]; const Value X_41581 = c.fn->held_()[1];  Value t_41589 = c[0]; 
bool second2_41590 = less(t_41589, Value(6.8), 1); double s2_41591 = (num(t_41589) - 6.8); Value L3_41592 = Value(array()); Value wheels2_41593 = Value(array());
for (Walk t83101(listed({listed({Value(0.0), Value((-1.2))}), listed({Value(1.0), Value(1.0)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(5.4)}), listed({Value(4.0), Value(7.2)}), listed({Value(5.0), Value(9.0)})})); t83101.next();) { const Value t83102 = listOf(t83101.now()); Value n3_41597 = element(t83102, 0.0); Value a2_41598 = element(t83102, 1.0);
{
const Value t83103 = listOf(f5704(n3_41597, a2_41598, t_41589, X_41581, P14_41579)); Value x_41599 = element(t83103, 0.0); Value u_41600 = element(t83103, 1.0);
if ((less(u_41600, Value(0.0), 2) || less(u_41600, Value(1.0), 3))) {
continue;
}
Value who4_41601 = ({ Value t83104 = listed({TX(3315), TX(4429), TX(4424), TX(4339)}); element(t83104, Jmod(num(n3_41597), 4.0)); });
(void)({ const Value t83105 = L3_41592; ({ const Value t83106[] = {made(SHAPE(930), {who4_41601, add(TX(1597), n3_41597), add(x_41599, Value(0.55)), Value((-1.0)), TX(4430), Value((num(add(x_41599, Value(0.55))) / 0.42)), Value(1.0), made(SHAPE(890), {listed({Value(0.42), Value((-0.38))}), listed({Value(0.4), Value((-0.42))}), Value(0.4), Value(0.84)}), t_41589})}; invoke(t83105, NM(2), SITE(52700), t83106, uint32_t(1)); }); });
(void)({ const Value t83107 = wheels2_41593; ({ const Value t83108[] = {listed({x_41599, n3_41597})}; invoke(t83107, NM(2), SITE(52701), t83108, uint32_t(1)); }); });
}
}
Value lx2_41594 = (second2_41590 ? ({ Value t83112 = ({ const Value t83109[] = {add(get(P14_41579, NM(300), SITE(52702)), Value(2.6)), add(X_41581, Value(3.6)), ({ const Value t83110[] = {Value(s2_41591), Value(0.0), Value(2.2)}; call(G.S19_5083, undefined, t83110, uint32_t(3)); })}; call(G.mix25_5078, undefined, t83109, uint32_t(3)); }); add(t83112, Value((num(({ const Value t83111[] = {Value(s2_41591), Value(4.2), Value(6.4)}; call(G.S19_5083, undefined, t83111, uint32_t(3)); })) * 2.2))); }) : Value(99.0)); Value up6_41595 = (second2_41590 ? ({ const Value t83113[] = {Value(s2_41591), Value(2.2), Value(4.0)}; call(G.S19_5083, undefined, t83113, uint32_t(3)); }) : Value(0.0)); Value sit2_41596 = made(SHAPE(931), {TX(4424), TX(4423), Value((num(get(P14_41579, NM(128), SITE(52703))) - 2.62)), Value(1.0), ((Jmod(num(t_41589), 7.0) < 4.0) ? TX(866) : TX(1009)), Value(Jmod(num(t_41589), 7.0)), TX(623), TX(4163), Value(0.1), TX(4431)});
if ((Jmod(num(t_41589), 7.0) < 4.0)) {
{
(void)({ const Value t83114 = made(SHAPE(932), {listed({Value(0.1), Value(0.14)})}); set(sit2_41596, NM(633), t83114, SITE(52704)); t83114; });
(void)({ const Value t83115 = TX(59); set(sit2_41596, NM(57), t83115, SITE(52705)); t83115; });
}
}
return made(SHAPE(933), {Value(1.0), ({ Arr* t83116 = array(3); t83116->push(sit2_41596); spread(t83116, L3_41592); spread(t83116, (second2_41590 ? listed({made(SHAPE(925), {TX(2776), add(lx2_41594, Value(1.25)), Value((-1.0)), TX(2201), t_41589, Value(0.72), Value(1.0), TX(4425)})}) : listed({made(SHAPE(921), {TX(2776), add(X_41581, Value(2.55)), Value((-1.0)), TX(58), t_41589})}))); Value{t83116}; }), listed({Value(function(w5707, "", 1, {X_41581, Value(second2_41590), Value(s2_41591), t_41589}, 2))}), made(SHAPE(247), {up6_41595}), listed({Value(function(w5709, "", 1, {P14_41579}, 2))}), listed({Value(function(w5710, "", 1, {Value(second2_41590), lx2_41594, t_41589, up6_41595, Value(s2_41591), P14_41579, wheels2_41593}, 2))})});
}
// at 161188
Value w5716(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41617 = c.fn->held_()[0]; const bool v_41616 = truthy(c.fn->held_()[1]); const Value d_41613 = c.fn->held_()[2]; const Value G16_41615 = c.fn->held_()[3];  Value t_41620 = c[0]; 
Value r_41621 = ({ Value t83145 = listed({listed({Value(0.0), add(X_41617, Value(0.95)), TX(58)}), listed({Value(3.6), add(X_41617, Value(0.95)), TX(3934)}), listed({Value(8.0), add(X_41617, Value(0.95)), TX(61)})}); f5320(t_41620, TX(2776), t83145, made(SHAPE(183), {Value((-1.0))})); }); Value z_41622 = ({ Value t83146 = listed({listed({Value(0.0), add(X_41617, Value(1.6)), TX(61)}), listed({Value((v_41616 ? 8.0 : 5.0)), add(X_41617, Value(1.6)), TX(58)}), listed({Value(9.0), add(X_41617, Value(1.6)), TX(1111)})}); f5320(t_41620, TX(2795), t83146, made(SHAPE(183), {Value((-1.0))})); }); Value y_41623 = made(SHAPE(921), {TX(2880), Value((num(X_41617) - 0.05)), Value(1.0), (less(t_41620, Value(9.0), 0) ? TX(941) : TX(61)), t_41620});
if (equal(get(d_41613, NM(135), SITE(52727)), TX(4380))) {
(void)({ const double t83147 = 1.0; set(r_41621, NM(667), Value(t83147), SITE(52728)); t83147; });
}
if (truthy(({ const Value t83148[] = {t_41620, Value(3.6), Value(8.0)}; call(G.on6_5084, undefined, t83148, uint32_t(3)); }))) {
{
(void)({ const Value t83149 = made(SHAPE(934), {Value(0.9), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.05), listed({Value(0.34), Value((-0.22))}), listed({Value(0.32), Value((-0.28))})}); set(r_41621, NM(633), t83149, SITE(52729)); t83149; });
}
}
return ({ Obj* t83150 = object(3); copyInto(t83150, ({ const Value t83151[] = {d_41613, G16_41615, t_41620}; call(G.dead_5111, undefined, t83151, uint32_t(3)); })); t83150->put(NM(2189), listed({z_41622, r_41621, y_41623})); t83150->put(NM(359), listed({Value(function(w5717, "", 1, {t_41620, X_41617, Value(v_41616)}, 2))})); Value{t83150}; });
}
// ribbon 161223
Value f5720(Value c2_41628, Value d_41629) { Globals& G = *now_; 
const Value t83180 = c2_41628; needObject(t83180); Value P14_41630 = get(t83180, NM(633), SITE(52743)); Value G16_41631 = get(t83180, NM(425), SITE(52744)); Value v_41632 = ({ const Value t83181[] = {d_41629}; call(G.kin2_5087, undefined, t83181, uint32_t(1)); }); Value who4_41633 = (truthy(v_41632) ? TX(2795) : TX(2776)); Value m3_41634 = f5597(G16_41631); Value X_41635 = add(get(G16_41631, NM(532), SITE(52745)), Value(0.45)); double c1_41636 = 4.6; double c22_41637 = 8.2; double len2_41638 = (truthy(v_41632) ? 16.0 : 14.6); Value z_41639 = ({ const Value t83182[] = {who4_41633, add(X_41635, Value(0.7))}; construct(G.Way2_4924, t83182, uint32_t(2)); }); Value y_41640 = ({ const Value t83183[] = {TX(2880), add(X_41635, Value(0.02))}; construct(G.Way2_4924, t83183, uint32_t(2)); });
(void)({ const Value t83196 = ({ const Value t83194 = ({ const Value t83192 = ({ const Value t83190 = ({ const Value t83188 = ({ const Value t83186 = ({ const Value t83184 = z_41639; ({ const Value t83185[] = {Value(1.0)}; invoke(t83184, NM(644), SITE(52746), t83185, uint32_t(1)); }); }); ({ const Value t83187[] = {TX(61), Value(2.4)}; invoke(t83186, NM(922), SITE(52747), t83187, uint32_t(2)); }); }); ({ const Value t83189[] = {Value((-1.0))}; invoke(t83188, NM(644), SITE(52748), t83189, uint32_t(1)); }); }); ({ const Value t83191[] = {TX(58), Value(2.4)}; invoke(t83190, NM(922), SITE(52749), t83191, uint32_t(2)); }); }); ({ const Value t83193[] = {TX(61), Value(3.4)}; invoke(t83192, NM(922), SITE(52750), t83193, uint32_t(2)); }); }); ({ const Value t83195[] = {TX(58), Value(40.0)}; invoke(t83194, NM(922), SITE(52751), t83195, uint32_t(2)); }); }); invoke(t83196, NM(75), SITE(52752), nullptr, uint32_t(0)); });
(void)({ const Value t83209 = ({ const Value t83207 = ({ const Value t83205 = ({ const Value t83203 = ({ const Value t83201 = ({ const Value t83199 = ({ const Value t83197 = y_41640; ({ const Value t83198[] = {Value(1.0)}; invoke(t83197, NM(644), SITE(52753), t83198, uint32_t(1)); }); }); ({ const Value t83200[] = {TX(941), Value(2.4)}; invoke(t83199, NM(922), SITE(52754), t83200, uint32_t(2)); }); }); ({ const Value t83202[] = {Value((-1.0))}; invoke(t83201, NM(644), SITE(52755), t83202, uint32_t(1)); }); }); ({ const Value t83204[] = {TX(61), Value(3.0)}; invoke(t83203, NM(922), SITE(52756), t83204, uint32_t(2)); }); }); ({ const Value t83206[] = {TX(762), Value(5.0)}; invoke(t83205, NM(922), SITE(52757), t83206, uint32_t(2)); }); }); ({ const Value t83208[] = {TX(988), Value(40.0)}; invoke(t83207, NM(922), SITE(52758), t83208, uint32_t(2)); }); }); invoke(t83209, NM(75), SITE(52759), nullptr, uint32_t(0)); });
return made(SHAPE(894), {Value(len2_41638), listed({Value(c1_41636), Value(c22_41637)}), (truthy(v_41632) ? listed({Value(9.2)}) : null), Value((len2_41638 - 0.3)), Value(function(w5721, "view", 1, {Value(c1_41636), Value(c22_41637), v_41632, m3_41634, G16_41631, P14_41630}, 2)), (truthy(v_41632) ? listed({listed({Value(0.8), TX(2795), TX(4446)}), listed({Value(5.0), TX(2795), TX(4447)}), listed({Value(11.0), TX(2795), TX(4448)})}) : ({ Arr* t83210 = array(2); spread(t83210, (equal(get(d_41629, NM(135), SITE(52760)), TX(1285)) ? listed({listed({Value(0.8), TX(2776), TX(4449)})}) : Value(array()))); t83210->push(listed({Value(9.0), TX(2776), TX(4450)})); Value{t83210}; })), listed({listed({Value(0.1), TX(4399), Value(0.0), Value(0.5), Value((truthy(v_41632) ? 8.7 : len2_41638))})}), Value(function(w5722, "at", 1, {v_41632, z_41639, y_41640, d_41629, Value(c22_41637), G16_41631, m3_41634, X_41635}, 0))});
}
// function 161865
Value w5856(const Call& c) { (void)c;     Value q2_42186 = c[0]; 
return Value(less(element(q2_42186, 0.0), Value(4.0), 0));
}
// function 164148
Value w5887(const Call& c) { (void)c;     Value a3_42348 = c[0]; Value b2_42349 = c[1]; 
return Value(({ Value t84490 = element(a3_42348, 1.0); (num(t84490) - num(element(b2_42349, 1.0))); }));
}
// hand2 164332
Value f5899(Value a2_42412, Value b_42413, Value t_42414, Value t0_42415, Value what_42416) { Globals& G = *now_; 
Value u_42417 = ({ const Value t84613[] = {t_42414, t0_42415, add(t0_42415, Value(0.9))}; call(G.S24_5227, undefined, t84613, uint32_t(3)); }); Value x_42418 = ({ const Value t84614[] = {({ Value t84615 = get(a2_42412, NM(7), SITE(53664)); add(t84615, Value((0.4 * num(get(a2_42412, NM(114), SITE(53665)))))); }), ({ Value t84616 = get(b_42413, NM(7), SITE(53666)); add(t84616, Value((0.4 * num(get(b_42413, NM(114), SITE(53667)))))); }), u_42417}; call(G.mix30_5224, undefined, t84614, uint32_t(3)); });
for (Walk t84617(listed({listed({a2_42412, Value((less(t_42414, Value((num(t0_42415) - 0.5)), 1) && less(t_42414, add(t0_42415, Value(1.0)), 0)))}), listed({b_42413, Value((less(t_42414, Value((num(t0_42415) - 0.2)), 1) && less(t_42414, add(t0_42415, Value(1.5)), 0)))})})); t84617.next();) { const Value t84618 = listOf(t84617.now()); Value m3_42419 = element(t84618, 0.0); Value k_42420 = element(t84618, 1.0);
if (truthy(k_42420)) {
{
(void)({ const Value t84619 = TX(61); set(m3_42419, NM(113), t84619, SITE(53668)); t84619; });
(void)f5321(m3_42419, (((less(u_42417, Value(0.0), 1) && less(u_42417, Value(1.0), 0)) || equal(m3_42419, (less(u_42417, Value(0.5), 0) ? a2_42412 : b_42413))) ? x_42418 : ({ Value t84620 = get(m3_42419, NM(7), SITE(53669)); add(t84620, Value((0.4 * num(get(m3_42419, NM(114), SITE(53670)))))); })), Value(1.12), undefined);
}
}
}
return ((less(t_42414, Value((num(t0_42415) - 0.5)), 1) && less(t_42414, add(t0_42415, Value(1.4)), 0)) ? Value(function(w5900, "", 1, {x_42418, what_42416}, 2)) : null);
}
// at 164470
Value w5935(const Call& c) { (void)c;   const Value G16_42527 = c.fn->held_()[0]; const Value small11_42533 = c.fn->held_()[1]; const Value who4_42534 = c.fn->held_()[2]; const Value a2_42529 = c.fn->held_()[3]; const Value d_42525 = c.fn->held_()[4]; const bool first3_42528 = truthy(c.fn->held_()[5]); const double stop2_42530 = num(c.fn->held_()[6]);  Value t_42537 = c[0]; 
double g_42538 = f5933(t_42537, stop2_42530); Value y_42539 = (less(t_42537, Value(5.0), 1) ? made(SHAPE(1016), {TX(2880), ({ Value t84838 = get(G16_42527, NM(128), SITE(53854)); add(t84838, Value((truthy(small11_42533) ? 0.1 : 0.0))); }), Value(1.0), TX(791), TX(4594), Value((num(t_42537) - 5.0)), Value(1.0)}) : null);
return made(SHAPE(1017), {made(SHAPE(1018), {Value(g_42538), Value((g_42538 / num(get(get(G16_42527, NM(359), SITE(53855)), NM(126), SITE(53856))))), Value((g_42538 / num(get(get(G16_42527, NM(359), SITE(53857)), NM(126), SITE(53858))))), Value(0.0), Value(true), Value((less(t_42537, Value(4.8), 0) ? 2.0 : 0.0)), Value((less(t_42537, Value(4.1), 0) ? (0.003 * std::sin((num(t_42537) * 90.0))) : 0.0))}), ({ Arr* t84839 = array(2); spread(t84839, (truthy(y_42539) ? listed({y_42539}) : Value(array()))); spread(t84839, ({ const Value t84840 = who4_42534; ({ const Value t84841[] = {Value(function(w5936, "", 2, {a2_42529, t_42537}, 2))}; invoke(t84840, NM(16), SITE(53859), t84841, uint32_t(1)); }); })); Value{t84839}; }), made(SHAPE(1019), {get(d_42525, NM(2051), SITE(53860)), Value((first3_42528 ? 0.06 : (less(t_42537, Value(5.6), 0) ? 1.0 : 0.6)))})});
}
// keep2 164834
Value f5975(Value store5_42683, Value s2_42684, Value f3_42685) { Globals& G = *now_; 
Value m3_42686 = ({ const Value t85066 = store5_42683; ({ const Value t85067[] = {TX(4621), Value(object())}; invoke(t85066, NM(176), SITE(54041), t85067, uint32_t(2)); }); }); Value l_42687 = ({ const Value t85068 = get(s2_42684, NM(2035), SITE(54042)); ({ const Value t85069[] = {Value((-1.0))}; invoke(t85068, NM(53), SITE(54043), t85069, uint32_t(1)); }); });
if (!truthy(l_42687)) {
return undefined;
}
Value k_42688 = ({ const Value t85070[] = {s2_42684, l_42687}; call(G.line7_5276, undefined, t85070, uint32_t(2)); }); Value q2_42689 = ({ const Value t85072 = m3_42686; const Value t85073 = k_42688; Value t85071 = element(t85072, t85073); if (!truthy(t85071)) { t85071 = Value(array()); put(t85072, t85073, t85071); } t85071; });
if (!truthy(({ const Value t85074 = q2_42689; ({ const Value t85075[] = {Value(function(w5976, "", 1, {f3_42685}, 2))}; invoke(t85074, NM(55), SITE(54044), t85075, uint32_t(1)); }); }))) {
(void)({ const Value t85076 = q2_42689; ({ const Value t85077[] = {f3_42685}; invoke(t85076, NM(2), SITE(54045), t85077, uint32_t(1)); }); });
}
Value all6_42690 = ({ const Value t85078 = global(NM(50), SITE(54046)); ({ const Value t85079[] = {m3_42686}; invoke(t85078, NM(442), SITE(54047), t85079, uint32_t(1)); }); });
while (less(lengthOf(all6_42690, SITE(54048)), Value(60.0), 1)) {
(void)eraseAt(m3_42686, ({ const Value t85080 = all6_42690; invoke(t85080, NM(242), SITE(54049), nullptr, uint32_t(0)); }));
}
(void)({ const Value t85081 = store5_42683; ({ const Value t85082[] = {TX(4621), m3_42686}; invoke(t85081, NM(179), SITE(54050), t85082, uint32_t(2)); }); });
return undefined;
}
// add10 166551
Value f5979(Value m3_42717, Value k_42718, Value P14_42694, Box* t_42710) { 
(void)({ const Value t85147 = get(P14_42694, NM(520), SITE(54092)); ({ const Value t85148[] = {listed({t_42710->v, m3_42717})}; invoke(t85147, NM(2), SITE(54093), t85148, uint32_t(1)); }); });
(void)({ const Value t85149 = get(P14_42694, NM(2115), SITE(54094)); ({ const Value t85150[] = {listed({t_42710->v, k_42718, Value((equal(k_42718, TX(951)) ? 0.0 : (equal(k_42718, TX(673)) ? (-5.0) : 4.0))), Value((equal(k_42718, TX(673)) ? 0.5 : 0.75))})}; invoke(t85149, NM(2), SITE(54095), t85150, uint32_t(1)); }); });
return undefined;
}
// function 168932
Value w5989(const Call& c) { (void)c;   const Value f3_42775 = c.fn->held_()[0]; const Value o_42774 = c.fn->held_()[1]; const Value old3_42779 = c.fn->held_()[2]; const double sway2_42784 = num(c.fn->held_()[3]);  Value p3_42796 = c[0]; 
return ({ const Value t85388 = p3_42796; ({ const Value t85389[] = {Value(0.0), Value(0.0), Value(function(w5990, "", 1, {f3_42775, o_42774}, 2)), Value((({ double t85391 = (-num(({ const Value t85390 = get(o_42774, NM(604), SITE(54302)); truthy(t85390) ? t85390 : Value(0.0); }))); (t85391 - (0.05 * num(old3_42779))); }) + sway2_42784)), Value(0.245), Value(0.245)}; invoke(t85388, NM(431), SITE(54303), t85389, uint32_t(6)); }); });
}
// hand4 168974
Value f5991(Value p_42800, Value kind3_42801, Value a2_42802, Value b_42803, Value rot_42804, double s2_42805, Value o_42806) { if (missing(o_42806)) o_42806 = Value(object()); 
Value k_42807 = ({ const Value t85392 = get(o_42806, NM(133), SITE(54304)); truthy(t85392) ? t85392 : TX(4142); }); Value dir_42808 = ({ const Value t85393 = get(o_42806, NM(114), SITE(54305)); truthy(t85393) ? t85393 : Value(1.0); }); double w_42809 = 0.0225;
(void)({ const Value t85394 = p_42800; ({ const Value t85395[] = {a2_42802, b_42803, Value(function(w5995, "", 1, {kind3_42801, k_42807, o_42806, Value(w_42809), p_42800}, 2)), rot_42804, Value((s2_42805 * num(dir_42808))), Value(s2_42805)}; invoke(t85394, NM(431), SITE(54306), t85395, uint32_t(6)); }); });
return undefined;
}
// set7 173172
Value f6045(Value v_42996, Value key7_42991, Value el2_42990) { Globals& G = *now_; 
(void)({ const Value t86039 = v_42996; put(G.S36_5579, key7_42991, t86039); t86039; });
(void)({ const Value t86040 = get(el2_42990, NM(18), SITE(54969)); ({ const Value t86041[] = {TX(2958), Value(less(v_42996, Value(0.0), 1))}; invoke(t86040, NM(19), SITE(54970), t86041, uint32_t(2)); }); });
(void)({ Value t86043 = get(get(el2_42990, NM(2356), SITE(54971)), NM(22), SITE(54972)); ({ const Value t86042 = add(Value((num(v_42996) * 100.0)), TX(4815)); set(t86043, NM(40), t86042, SITE(54973)); t86042; }); });
(void)({ const Value t86044 = el2_42990; ({ const Value t86045[] = {TX(4816), Value(Jround((num(v_42996) * 100.0)))}; invoke(t86044, NM(2357), SITE(54974), t86045, uint32_t(2)); }); });
(void)call(G.pedals_5626, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w6045(const Call& c) { (void)c; const Value key7_42991 = c.fn->held_()[0]; const Value el2_42990 = c.fn->held_()[1]; return Value(f6045(c[0], key7_42991, el2_42990)); }
// label 470
Value w6159(const Call& c) { Globals& G = *now_; (void)c;     Value x_43296 = c[0]; Value t_43297 = c[1]; Value px3_43298 = c[2]; Value py2_43299 = c[3]; Value t87802 = c[4]; if (t87802.undef()) t87802 = Value(11.0); Value size2_43300 = t87802; Value t87803 = c[5]; if (t87803.undef()) t87803 = get(G.C_30, NM(250), SITE(56931)); Value color_43301 = t87803; Value t87804 = c[6]; if (t87804.undef()) t87804 = TX(12); Value align_43302 = t87804; Value t87805 = c[7]; if (t87805.undef()) t87805 = Value(500.0); Value w_43303 = t87805; 
(void)({ const Value t87807 = ({ const Value t87806[] = {size2_43300, w_43303}; call(G.F_31, undefined, t87806, uint32_t(2)); }); set(x_43296, NM(24), t87807, SITE(56932)); t87807; });
(void)({ const Value t87808 = color_43301; set(x_43296, NM(25), t87808, SITE(56933)); t87808; });
(void)({ const Value t87809 = align_43302; set(x_43296, NM(28), t87809, SITE(56934)); t87809; });
(void)({ const Value t87810 = x_43296; ({ const Value t87811[] = {t_43297, px3_43298, py2_43299}; invoke(t87810, NM(29), SITE(56935), t87811, uint32_t(3)); }); });
(void)({ const Value t87812 = TX(12); set(x_43296, NM(28), t87812, SITE(56936)); t87812; });
return undefined;
}
// function 505
Value w6165(const Call& c) { Globals& G = *now_; (void)c;     const Value t87848 = listOf(c[0]); Value n3_43318 = element(t87848, 0.0); Value l_43319 = element(t87848, 1.0); 
return listed({n3_43318, ({ const Value t87849 = l_43319; ({ const Value t87850[] = {G.read_54}; invoke(t87849, NM(16), SITE(56969), t87850, uint32_t(1)); }); })});
}
// lens 645
Value w6181(const Call& c) { (void)c;      
return Value((equal(global(NM(10), SITE(57077)), Value(440.0)) && (std::fabs((num(global(NM(9), SITE(57078))) - 956.0)) > 0.4)));
}
// constructor 681
Value w6193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43406 = c[0]; 
(void)({ const Value t88009 = ({ const Value t88008[] = {el2_43406}; construct(G.Surface_48, t88008, uint32_t(1)); }); set(self, NM(77), t88009, SITE(57132)); t88009; });
(void)({ const Value t88010 = null; set(self, NM(2313), t88010, SITE(57133)); t88010; });
(void)({ const Value t88011 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(760), t88011, SITE(57134)); t88011; });
return self;
}
// push 849
Value w6219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_43532 = c[0]; Value idx_43533 = c[1]; Value still12_43534 = c[2]; 
double i_43535 = ({ double t88286 = ({ const Value t88282 = self; const double t88284 = num(get(t88282, NM(110), SITE(57379))); const double t88285 = (t88284 + 1.0); set(t88282, NM(110), Value(t88285), SITE(57380)); t88284; }); Jmod(t88286, num(get(self, NM(115), SITE(57381)))); });
for (Keys t88287(get(self, NM(2476), SITE(57382))); t88287.next();) { Value k_43536 = t88287.now();
(void)({ Value t88290 = element(get(self, NM(2476), SITE(57383)), k_43536); ({ const Value t88289 = (truthy(({ const Value t88288 = still12_43534; !truthy(t88288) ? t88288 : Value(equal(k_43536, TX(1356))); })) ? Value(0.0) : element(row7_43532, element(idx_43533, k_43536))); put(t88290, Value(i_43535), t88289); t88289; }); });
}
return undefined;
}
// function 858
Value w6221(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double L3_43542 = num(c.fn->held_()[0]); const double lh_43541 = num(c.fn->held_()[1]); const Value w_43539 = c.fn->held_()[2]; const double R3_43543 = num(c.fn->held_()[3]); const double W8_43544 = num(c.fn->held_()[4]); const Value h4_43540 = c.fn->held_()[5];  Value b_43547 = c[0]; 
(void)({ const Value t88298 = get(self, NM(401), SITE(57399)); ({ const Value t88299[] = {Value(function(w6222, "", 2, {b_43547, Value(L3_43542), Value(lh_43541), w_43539, Value(R3_43543)}, 2))}; invoke(t88298, NM(21), SITE(57400), t88299, uint32_t(1)); }); });
(void)({ const Value t88300 = TX(5110); set(b_43547, NM(25), t88300, SITE(57401)); t88300; });
{ double s2_43550 = 1.0;
for (; (s2_43550 < 11.0); (s2_43550 = (s2_43550 + 1.0))) {
(void)({ const Value t88302 = b_43547; ({ const Value t88303[] = {Value((W8_43544 - ((W8_43544 * s2_43550) / 11.7))), Value(0.0), Value(1.0), h4_43540}; invoke(t88302, NM(44), SITE(57402), t88303, uint32_t(4)); }); });
} }
return undefined;
}
// back 1504
Value w6295(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_43698 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4]; const Value figured_43714 = c.fn->held_()[5]; const Value LEAN0_43704 = c.fn->held_()[6];  Value p_43951 = c[0]; Value S37_43952 = c[1]; Value D9_43953 = c[2]; 
Value W8_43954 = TX(5335); Value dim12_43955 = TX(5336);
(void)({ const Value t89233 = p_43951; ({ const Value t89234[] = {row({-160.0, -72.0, -146.0, -97.0, 146.0, -97.0, 160.0, -72.0, 160.0, 26.0, -160.0, 26.0}), listed({Value(12.0), Value(18.0), Value(18.0), Value(12.0), Value(8.0), Value(8.0)}), TX(5337), TX(5338), Value(1.4)}; invoke(t89233, NM(278), SITE(58014), t89234, uint32_t(5)); }); });
(void)({ const Value t89235 = p_43951; ({ const Value t89236[] = {Value((-150.0)), Value((-93.0)), Value(300.0), Value(113.0), Value(12.0), TX(5339), TX(5340)}; invoke(t89235, NM(82), SITE(58015), t89236, uint32_t(7)); }); });
for (Walk t89237(listed({listed({Value((-108.0)), Value(41.0)}), listed({Value((-11.0)), Value(52.0)}), listed({Value(97.0), Value(54.0)})})); t89237.next();) { const Value t89238 = listOf(t89237.now()); Value x_43957 = element(t89238, 0.0); Value r_43958 = element(t89238, 1.0);
{
(void)({ const Value t89239 = p_43951; ({ const Value t89240[] = {x_43957, Value((-38.0)), r_43958, TX(5341)}; invoke(t89239, NM(231), SITE(58016), t89240, uint32_t(4)); }); });
(void)({ const Value t89241 = p_43951; ({ const Value t89242[] = {x_43957, Value((-38.0)), Value((num(r_43958) - 1.4)), TX(5342), TX(5343)}; invoke(t89241, NM(683), SITE(58017), t89242, uint32_t(5)); }); });
}
}
(void)({ const Value t89243 = p_43951; ({ const Value t89244[] = {S37_43952, Value(51.0), made(SHAPE(1111), {listed({Value(9.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W8_43954, W8_43954, W8_43954}), TX(5344)})}; invoke(t89243, NM(2508), SITE(58018), t89244, uint32_t(3)); }); });
(void)({ const Value t89245 = p_43951; ({ const Value t89246[] = {S37_43952, get(S37_43952, NM(1097), SITE(58019)), get(S37_43952, NM(288), SITE(58020)), Value(49.0), Value(4.6), TX(5345)}; invoke(t89245, NM(901), SITE(58021), t89246, uint32_t(6)); }); });
(void)({ const Value t89247 = p_43951; ({ const Value t89248[] = {S37_43952, Value(35.0), Value(12.0), W8_43954, made(SHAPE(1125), {SANS3_43698})}; invoke(t89247, NM(2509), SITE(58022), t89248, uint32_t(5)); }); });
(void)({ const Value t89249 = p_43951; ({ const Value t89250[] = {add(TX(5175), get(S37_43952, NM(2510), SITE(58023))), Value(97.0), Value((-55.0)), Value(7.0), dim12_43955, made(SHAPE(1123), {Value(5.4), Value(26.0)})}; invoke(t89249, NM(596), SITE(58024), t89250, uint32_t(6)); }); });
(void)({ Value t89251 = f6255(D9_43953, TOP13_43706, bodyOf3_43696); f6266(p_43951, (-11.0), (-38.0), 54.0, t89251, made(SHAPE(1121), {Value(20.0), W8_43954, Value((-124.0)), Value(124.0)}), figured_43714, LEAN0_43704, U2_43695); });
(void)({ const Value t89252 = p_43951; ({ const Value t89253[] = {get(U2_43695, NM(115), SITE(58025)), Value((-11.0)), Value((-56.0)), Value(8.0), dim12_43955}; invoke(t89252, NM(596), SITE(58026), t89253, uint32_t(5)); }); });

(void)f6296((-90.0), TX(5134), 4.0, clk2_43684, p_43951, W8_43954, dim12_43955);
(void)f6296(0.0, TX(5131), 0.0, clk2_43684, p_43951, W8_43954, dim12_43955);
(void)f6296(90.0, TX(3837), 4.0, clk2_43684, p_43951, W8_43954, dim12_43955);
(void)({ const Value t89254 = p_43951; ({ const Value t89255[] = {Value((-104.0)), Value(32.0), Value(208.0), Value(66.0), Value(8.0), TX(5237), TX(4108), Value(1.3)}; invoke(t89254, NM(82), SITE(58027), t89255, uint32_t(8)); }); });
for (Walk t89256(get(self, NM(988), SITE(58028))); t89256.next();) { const Value t89257 = listOf(t89256.now()); Value x_43967 = element(t89257, 0.0); Value n3_43968 = element(t89257, 1.0);
{
(void)({ const Value t89258 = p_43951; ({ const Value t89259[] = {x_43967, Value(65.0), Value(29.0), TX(5158)}; invoke(t89258, NM(231), SITE(58029), t89259, uint32_t(4)); }); });
(void)({ const Value t89260 = p_43951; ({ const Value t89261[] = {x_43967, Value(65.0), Value(28.0), Value(1.6), TX(5346)}; invoke(t89260, NM(47), SITE(58030), t89261, uint32_t(5)); }); });
(void)({ const Value t89262 = p_43951; ({ const Value t89263[] = {x_43967, Value(65.0), Value(26.0), Value((truthy(x_43967) ? (-120.0) : 0.0)), Value((truthy(x_43967) ? 120.0 : 360.0)), made(SHAPE(1113), {Value((truthy(x_43967) ? 6.0 : 12.0)), n3_43968, TX(5347), Value(1.2), W8_43954, Value(6.8), Value(0.5), (less(x_43967, Value(0.0), 0) ? TX(5344) : null)})}; invoke(t89262, NM(1133), SITE(58031), t89263, uint32_t(6)); }); });
}
}
for (Walk t89264(listed({Value((-132.0)), Value(132.0)})); t89264.next();) { Value x_43969 = t89264.now();
(void)({ const Value t89265 = p_43951; ({ const Value t89266[] = {Value((num(x_43969) - 21.0)), Value(40.0), Value(42.0), Value(50.0), Value(5.0), TX(5237), TX(5326), Value(1.0)}; invoke(t89265, NM(82), SITE(58032), t89266, uint32_t(8)); }); });
}
return undefined;
}
// function 3119
Value w6431(const Call& c) { (void)c;   const Value clk2_43684 = c.fn->held_()[0]; const Value p_44928 = c.fn->held_()[1]; const Value W8_44931 = c.fn->held_()[2]; const Value st4_44932 = c.fn->held_()[3];  const Value t91657 = listOf(c[0]); Value X_44943 = element(t91657, 0.0); Value y_44944 = element(t91657, 1.0); Value d_44945 = element(t91657, 2.0); Value a2_44946 = element(t91657, 3.0); Value b_44947 = element(t91657, 4.0); Value n3_44948 = element(t91657, 5.0); Value i_44949 = c[1]; 
{ double k_44950 = 0.0;
for (; (k_44950 <= 8.0); (k_44950 = (k_44950 + 1.0))) {
{
Value w_44951 = ({ const Value t91659[] = {Value((num(d_44945) * ((-6.0) + (12.0 * k_44950))))}; call(clk2_43684, undefined, t91659, uint32_t(1)); }); double c2_44952 = std::cos(num(w_44951)); double s2_44953 = std::sin(num(w_44951)); bool e_44954 = ((k_44950 == 0.0) || (k_44950 == 8.0));
(void)({ const Value t91660 = p_44928; ({ const Value t91661[] = {((truthy(i_44949) ? (k_44950 == 0.0) : (k_44950 == 8.0)) ? TX(5744) : W8_44931), Value((e_44954 ? 2.0 : (truthy(Jmod(k_44950, 4.0)) ? 0.8 : 1.6))), add(X_44943, Value((c2_44952 * 30.0))), add(y_44944, Value((s2_44953 * 30.0))), add(X_44943, Value((c2_44952 * ((e_44954 || (k_44950 == 4.0)) ? 24.0 : 27.0)))), add(y_44944, Value((s2_44953 * ((e_44954 || (k_44950 == 4.0)) ? 24.0 : 27.0))))}; invoke(t91660, NM(48), SITE(59417), t91661, uint32_t(6)); }); });
}
} }
(void)({ const Value t91662 = p_44928; ({ const Value t91663[] = {b_44947, add(X_44943, Value((num(d_44945) * (-1.0)))), Value((num(y_44944) - 36.0)), Value(6.4), W8_44931, st4_44932}; invoke(t91662, NM(2507), SITE(59418), t91663, uint32_t(6)); }); });
(void)({ const Value t91664 = p_44928; ({ const Value t91665[] = {a2_44946, add(X_44943, Value((num(d_44945) * 36.0))), add(y_44944, Value(1.0)), Value(6.4), W8_44931, st4_44932}; invoke(t91664, NM(2507), SITE(59419), t91665, uint32_t(6)); }); });
(void)({ const Value t91666 = p_44928; ({ const Value t91667[] = {n3_44948, X_44943, add(y_44944, Value(16.0)), Value(5.8), TX(5706), made(SHAPE(1115), {Value(28.0)})}; invoke(t91666, NM(596), SITE(59420), t91667, uint32_t(6)); }); });
return undefined;
}
// back 4615
Value w6547(const Call& c) { Globals& G = *now_; (void)c;     Value p_45583 = c[0]; Value S37_45584 = c[1]; 
(void)({ const Value t92877 = p_45583; ({ const Value t92878[] = {Value(0.0), Value(0.0), Value(100.0), TX(5821)}; invoke(t92877, NM(231), SITE(60221), t92878, uint32_t(4)); }); });
(void)({ const Value t92879 = p_45583; ({ const Value t92880[] = {Value(0.0), Value(0.0), Value(98.6), ({ const Value t92881 = p_45583; ({ const Value t92882[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5185), TX(5285), TX(5596)}; invoke(t92881, NM(1062), SITE(60222), t92882, uint32_t(7)); }); })}; invoke(t92879, NM(231), SITE(60223), t92880, uint32_t(4)); }); });
{ double i_45585 = 0.0;
for (; (i_45585 < 4.0); (i_45585 = (i_45585 + 1.0))) {
(void)({ const Value t92884 = p_45583; ({ const Value t92885[] = {Value(0.0), Value((i_45585 * 0.4)), Value((96.0 - (i_45585 * 2.7))), Value(1.0), glue({TX(1530), Value((0.04 + (i_45585 * 0.02))), TX(21)})}; invoke(t92884, NM(47), SITE(60224), t92885, uint32_t(5)); }); });
} }
(void)({ const Value t92886 = p_45583; ({ const Value t92887[] = {Value(0.0), Value(1.0), Value(87.5), TX(5168)}; invoke(t92886, NM(231), SITE(60225), t92887, uint32_t(4)); }); });
(void)({ const Value t92888 = p_45583; ({ const Value t92889[] = {Value(0.0), Value(1.0), Value(85.5), TX(5822), TX(5823)}; invoke(t92888, NM(683), SITE(60226), t92889, uint32_t(5)); }); });
(void)({ const Value t92890 = p_45583; ({ const Value t92891[] = {S37_45584, get(S37_45584, NM(1097), SITE(60227)), get(S37_45584, NM(288), SITE(60228)), Value(81.5), Value(8.0), TX(5824)}; invoke(t92890, NM(901), SITE(60229), t92891, uint32_t(6)); }); });
(void)({ const Value t92892 = p_45583; ({ const Value t92893[] = {S37_45584, Value(84.0), made(SHAPE(1114), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.7), Value(1.1)}), listed({TX(5825), TX(5825), TX(5826)})})}; invoke(t92892, NM(2508), SITE(60230), t92893, uint32_t(3)); }); });
(void)({ const Value t92894 = p_45583; ({ const Value t92895[] = {S37_45584, Value(61.0), Value(12.5), TX(5825), made(SHAPE(1112), {({ Obj* t92896 = object(2); copyInto(t92896, G.WIDE_128); t92896->put(NM(122), Value(0.17)); Value{t92896}; }), TX(5827)})}; invoke(t92894, NM(2509), SITE(60231), t92895, uint32_t(5)); }); });
(void)({ const Value t92897 = p_45583; ({ const Value t92898[] = {Value(0.0), Value(1.0), Value(42.0), Value(1.4), TX(5825), ({ const Value t92899[] = {Value(188.0)}; call(G.clk_97, undefined, t92899, uint32_t(1)); }), ({ const Value t92900[] = {Value(442.0)}; call(G.clk_97, undefined, t92900, uint32_t(1)); })}; invoke(t92897, NM(47), SITE(60232), t92898, uint32_t(7)); }); });
(void)({ const Value t92901 = p_45583; ({ const Value t92902[] = {TX(5173), Value(26.0), Value((-13.0)), Value(8.0), TX(5825), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t92901, NM(596), SITE(60233), t92902, uint32_t(6)); }); });
(void)({ const Value t92903 = p_45583; ({ const Value t92904[] = {add(TX(5175), get(S37_45584, NM(2510), SITE(60234))), Value(26.0), Value((-3.0)), Value(7.0), TX(5825), made(SHAPE(1155), {TX(5618), Value(700.0), Value(26.0)})}; invoke(t92903, NM(596), SITE(60235), t92904, uint32_t(6)); }); });
(void)({ const Value t92905 = p_45583; ({ const Value t92906[] = {listed({Value(12.0), Value(32.0), Value(43.0), Value(32.0), Value(43.0), Value(59.0), Value(12.0), Value(59.0)}), Value(3.0), TX(5828), TX(5825), Value(1.6)}; invoke(t92905, NM(278), SITE(60236), t92906, uint32_t(5)); }); });
(void)({ const Value t92907 = p_45583; ({ const Value t92908[] = {Value(12.0), Value(11.0), Value(41.0), Value(17.0), Value(2.5), TX(5825), TX(5829)}; invoke(t92907, NM(82), SITE(60237), t92908, uint32_t(7)); }); });
return undefined;
}
// k 4778
Value f6563(double cx_45653, double cy_45654, double r_45655, double a0_45656, double a1_45657, double n3_45658, Value red_45659, Value p_45650) { Globals& G = *now_; 
(void)({ const Value t93157 = p_45650; ({ const Value t93158[] = {Value(cx_45653), Value(cy_45654), Value(r_45655), TX(5158)}; invoke(t93157, NM(231), SITE(60401), t93158, uint32_t(4)); }); });
(void)({ const Value t93159 = p_45650; ({ const Value t93160[] = {Value(cx_45653), Value(cy_45654), Value((r_45655 - 0.8)), Value(1.2), TX(5523)}; invoke(t93159, NM(47), SITE(60402), t93160, uint32_t(5)); }); });
(void)({ const Value t93161 = p_45650; ({ const Value t93162[] = {Value(cx_45653), Value(cy_45654), Value((r_45655 - 3.4)), TX(5446), TX(5339)}; invoke(t93161, NM(683), SITE(60403), t93162, uint32_t(5)); }); });
{ double i_45660 = 0.0;
for (; (i_45660 <= n3_45658); (i_45660 = (i_45660 + 1.0))) {
{
Value a2_45661 = ({ const Value t93164[] = {({ const Value t93165[] = {Value(a0_45656), Value(a1_45657), Value((i_45660 / n3_45658))}; call(G.mix_98, undefined, t93165, uint32_t(3)); })}; call(G.clk_97, undefined, t93164, uint32_t(1)); }); double c2_45662 = std::cos(num(a2_45661)); double q2_45663 = std::sin(num(a2_45661)); double l_45664 = (truthy(Jmod(i_45660, 2.0)) ? 5.0 : 8.0);
(void)({ const Value t93166 = p_45650; ({ const Value t93167[] = {(truthy(({ const Value t93168 = red_45659; !truthy(t93168) ? t93168 : Value((i_45660 >= (n3_45658 - 1.0))); })) ? TX(5286) : TX(5888)), Value((truthy(Jmod(i_45660, 2.0)) ? 1.3 : 2.4)), Value((cx_45653 + (c2_45662 * (r_45655 - 5.0)))), Value((cy_45654 + (q2_45663 * (r_45655 - 5.0)))), Value((cx_45653 + (c2_45662 * ((r_45655 - 5.0) - l_45664)))), Value((cy_45654 + (q2_45663 * ((r_45655 - 5.0) - l_45664))))}; invoke(t93166, NM(48), SITE(60404), t93167, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 6968
Value w6777(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46701 = c.fn->held_()[0]; const Value x_46703 = c.fn->held_()[1]; const Value y_46704 = c.fn->held_()[2]; const Value gap3_46708 = c.fn->held_()[3]; const Value dim12_46707 = c.fn->held_()[4]; const Value w_46705 = c.fn->held_()[5]; const Value col_46706 = c.fn->held_()[6];  const Value t96248 = listOf(c[0]); Value k_46709 = element(t96248, 0.0); Value f3_46710 = element(t96248, 1.0); Value hot3_46711 = element(t96248, 2.0); Value i_46712 = c[1]; 
(void)({ const Value t96249 = p_46701; ({ const Value t96250[] = {k_46709, add(x_46703, Value(0.9)), add(y_46704, Value((num(i_46712) * num(gap3_46708)))), Value(1.6), (truthy(hot3_46711) ? TX(6344) : dim12_46707)}; invoke(t96249, NM(1502), SITE(62682), t96250, uint32_t(5)); }); });
(void)({ const Value t96251[] = {p_46701, add(x_46703, Value(2.4)), Value((num(add(y_46704, Value((num(i_46712) * num(gap3_46708))))) - 0.3)), Value((num(w_46705) - 2.4)), Value(0.6), f3_46710, (truthy(hot3_46711) ? TX(6344) : col_46706)}; call(G.bar_174, undefined, t96251, uint32_t(7)); });
return undefined;
}
// function 7400
Value w6807(const Call& c) { (void)c;     Value c2_46851 = c[0]; 
return ({ const Value t96519 = ({ const Value t96518 = get(c2_46851, NM(1961), SITE(62898)); truthy(t96518) ? t96518 : get(c2_46851, NM(876), SITE(62899)); }); !truthy(t96519) ? t96519 : Value(!truthy(get(c2_46851, NM(539), SITE(62900)))); });
}
// function 7448
Value w6831(const Call& c) { (void)c;   const Value dial_46903 = c.fn->held_()[0]; Box* best2_46913 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_46907 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value c3_46914 = c[0]; Value j_46915 = c[1]; 
double d_46916 = ({ double t96619 = ({ Value t96617 = get(c3_46914, NM(7), SITE(63032)); (num(t96617) - num(element(dial_46903, 0.0))); }); Jhypot(t96619, ({ Value t96618 = get(c3_46914, NM(8), SITE(63033)); (num(t96618) - num(element(dial_46903, 1.0))); })); });
if (truthy(({ const Value t96623 = ({ const Value t96621 = ({ const Value t96620 = get(c3_46914, NM(1961), SITE(63034)); truthy(t96620) ? t96620 : Value((equal(get(c3_46914, NM(135), SITE(63035)), TX(6388)) && less(get(c3_46914, NM(4), SITE(63036)), Value(9.0), 1))); }); !truthy(t96621) ? t96621 : Value(less(Value(d_46916), best2_46913->v, 0)); }); !truthy(t96623) ? t96623 : Value(less(Value(d_46916), ({ const Value t96622 = get(c3_46914, NM(126), SITE(63037)); truthy(t96622) ? t96622 : Value((num(get(c3_46914, NM(4), SITE(63038))) / 2.0)); }), 0)); }))) {
{
(void)(best2_46913->v = Value(d_46916));
(void)(n3_46907->v = j_46915);
}
}
return undefined;
}
// paint 7540
Value w6843(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46958 = c[0]; const Value t96729 = c[1]; needObject(t96729); Value tone3_46959 = get(t96729, NM(284), SITE(63140)); Value t96730 = get(t96729, NM(314), SITE(63141)); if (t96730.undef()) t96730 = Value(0.0); Value glow3_46960 = t96730; Value t96731 = get(t96729, NM(101), SITE(63142)); if (t96731.undef()) t96731 = Value(1.0); Value on13_46961 = t96731; Value kc_46962 = get(t96729, NM(2551), SITE(63143)); Value k_46963 = get(t96729, NM(135), SITE(63144)); Value hid_46964 = get(t96729, NM(1719), SITE(63145)); 
Value p_46965 = get(self, NM(221), SITE(63146));
(void)({ const Value t96732 = x_46958; set(p_46965, NM(7), t96732, SITE(63147)); t96732; });
(void)({ const Value t96733 = k_46963; set(p_46965, NM(135), t96733, SITE(63148)); t96733; });
(void)({ const Value t96734 = kc_46962; set(p_46965, NM(2551), t96734, SITE(63149)); t96734; });
(void)({ const Value t96735 = self; invoke(t96735, NM(865), SITE(63150), nullptr, uint32_t(0)); });
Value ink_46967 = Value(function(w6846, "ink", 3, {tone3_46959, glow3_46960}, 2));
(void)({ const Value t96736 = Value(array()); set(self, NM(1199), t96736, SITE(63151)); t96736; });
for (Walk t96737(get(self, NM(171), SITE(63152))); t96737.next();) { Value c2_46977 = t96737.now();
{
if (truthy(({ Value t96739; t96739 = ({ const Value t96740 = hid_46964; if (t96740.none()) goto L96738; ({ const Value t96741[] = {c2_46977}; call(t96740, undefined, t96741, uint32_t(1)); }); }); L96738: t96739; }))) {
continue;
}
if (truthy(get(c2_46977, NM(539), SITE(63153)))) {
{
(void)({ const Value t96745 = listed({f6846(({ const Value t96742 = get(c2_46977, NM(854), SITE(63154)); truthy(t96742) ? t96742 : TX(209); }), undefined, undefined, tone3_46959, glow3_46960), ({ Value t96744 = ({ const Value t96743 = get(c2_46977, NM(1506), SITE(63155)); truthy(t96743) ? t96743 : TX(209); }); f6846(t96744, get(c2_46977, NM(1506), SITE(63156)), undefined, tone3_46959, glow3_46960); })}); set(c2_46977, NM(1183), t96745, SITE(63157)); t96745; });
continue;
}
}
const Value t96746 = c2_46977; needObject(t96746); Value X_46978 = get(t96746, NM(7), SITE(63158)); Value Y_46979 = get(t96746, NM(241), SITE(63159)); Value r_46980 = get(t96746, NM(126), SITE(63160)); Value I2_46981 = ({ const Value t96748 = ({ Value t96747 = get(c2_46977, NM(239), SITE(63161)); f6846(t96747, get(c2_46977, NM(115), SITE(63162)), undefined, tone3_46959, glow3_46960); }); set(c2_46977, NM(2506), t96748, SITE(63163)); t96748; }); Value N8_46982 = ({ const Value t96749 = get(c2_46977, NM(115), SITE(63164)); truthy(t96749) ? t96749 : (truthy(get(c2_46977, NM(2557), SITE(63166))) ? null : get(c2_46977, NM(239), SITE(63165))); }); Value F6_46983 = get(c2_46977, NM(2557), SITE(63167));
(void)({ const Value t96753 = listed({({ Value t96751 = get(c2_46977, NM(2558), SITE(63168)); f6846(t96751, (truthy(glow3_46960) ? ({ const Value t96750 = get(c2_46977, NM(2559), SITE(63169)); truthy(t96750) ? t96750 : get(c2_46977, NM(2558), SITE(63170)); }) : null), undefined, tone3_46959, glow3_46960); }), f6846((truthy(({ const Value t96752 = get(c2_46977, NM(2557), SITE(63171)); truthy(t96752) ? t96752 : Value(equal(get(c2_46977, NM(2558), SITE(63172)), TX(5413))); })) ? TX(245) : TX(4121)), undefined, undefined, tone3_46959, glow3_46960), I2_46981}); set(c2_46977, NM(1183), t96753, SITE(63173)); t96753; });
Value face4_46984 = Value(function(w6847, "face4", 2, {x_46958, X_46978, Y_46979, r_46980, ink_46967, F6_46983, tone3_46959, glow3_46960}, 2));
if (equal(get(c2_46977, NM(135), SITE(63174)), TX(6388))) {
{
if (truthy(get(c2_46977, NM(266), SITE(63175)))) {
(void)({ const Value t96755 = (less(glow3_46960, Value(0.02), 1) ? ({ Value t96754 = element(get(c2_46977, NM(266), SITE(63176)), 0.0); f6846(t96754, element(get(c2_46977, NM(266), SITE(63177)), 1.0), undefined, tone3_46959, glow3_46960); }) : Value(0.0)); set(c2_46977, NM(533), t96755, SITE(63178)); t96755; });
}
if (!equal(get(c2_46977, NM(1506), SITE(63179)), Value(0.0))) {
{
(void)({ const Value t96756 = p_46965; ({ const Value t96757[] = {Value((num(X_46978) - (num(get(c2_46977, NM(4), SITE(63180))) / 2.0))), Value((num(Y_46979) - (num(get(c2_46977, NM(182), SITE(63181))) / 2.0))), get(c2_46977, NM(4), SITE(63182)), get(c2_46977, NM(182), SITE(63183)), Value(0.5), (truthy(get(c2_46977, NM(1506), SITE(63188))) ? (truthy(on13_46961) ? ({ Value t96759 = get(c2_46977, NM(1506), SITE(63184)); f6846(t96759, ({ const Value t96758 = get(c2_46977, NM(2560), SITE(63185)); truthy(t96758) ? t96758 : get(c2_46977, NM(1506), SITE(63186)); }), undefined, tone3_46959, glow3_46960); }) : f6846(get(c2_46977, NM(854), SITE(63187)), undefined, undefined, tone3_46959, glow3_46960)) : f6846(TX(5851), undefined, undefined, tone3_46959, glow3_46960))}; invoke(t96756, NM(82), SITE(63189), t96757, uint32_t(6)); }); });
(void)({ Value t96761 = get(p_46965, NM(7), SITE(63190)); ({ const Value t96760 = f6846(TX(6390), undefined, undefined, tone3_46959, glow3_46960); set(t96761, NM(158), t96760, SITE(63191)); t96760; }); });
(void)({ const double t96762 = 0.15; set(get(p_46965, NM(7), SITE(63192)), NM(162), Value(t96762), SITE(63193)); t96762; });
(void)({ const Value t96763 = get(p_46965, NM(7), SITE(63194)); invoke(t96763, NM(163), SITE(63195), nullptr, uint32_t(0)); });
}
}
continue;
}
}
if (equal(get(c2_46977, NM(135), SITE(63196)), TX(6389))) {
{
(void)({ const Value t96764 = self; ({ const Value t96765[] = {p_46965, c2_46977, ink_46967, on13_46961}; invoke(t96764, NM(2536), SITE(63197), t96765, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_46977, NM(82), SITE(63198)))) {
{
(void)({ const Value t96766 = p_46965; ({ const Value t96767[] = {Value((num(X_46978) - (num(element(get(c2_46977, NM(82), SITE(63199)), 0.0)) / 2.0))), Value((num(Y_46979) - (num(element(get(c2_46977, NM(82), SITE(63200)), 1.0)) / 2.0))), element(get(c2_46977, NM(82), SITE(63201)), 0.0), element(get(c2_46977, NM(82), SITE(63202)), 1.0), Value(0.5), ({ Value t96771 = element(get(c2_46977, NM(128), SITE(63203)), 1.0); f6846(t96771, ({ Value t96769; t96769 = ({ const Value t96770 = F6_46983; if (t96770.none()) goto L96768; element(t96770, 1.0); }); L96768: t96769; }), undefined, tone3_46959, glow3_46960); })}; invoke(t96766, NM(82), SITE(63204), t96767, uint32_t(6)); }); });
(void)({ const Value t96772 = f6846(TX(5555), undefined, undefined, tone3_46959, glow3_46960); set(x_46958, NM(158), t96772, SITE(63205)); t96772; });
(void)({ const double t96773 = 0.15; set(x_46958, NM(162), Value(t96773), SITE(63206)); t96773; });
(void)({ const Value t96774 = x_46958; invoke(t96774, NM(163), SITE(63207), nullptr, uint32_t(0)); });
(void)({ const Value t96775 = x_46958; invoke(t96775, NM(31), SITE(63208), nullptr, uint32_t(0)); });
(void)({ const Value t96776 = p_46965; ({ const Value t96777[] = {listed({Value((num(X_46978) - (num(element(get(c2_46977, NM(82), SITE(63209)), 0.0)) / 2.0))), Value((num(Y_46979) - (num(element(get(c2_46977, NM(82), SITE(63210)), 1.0)) / 2.0))), add(X_46978, Value((num(element(get(c2_46977, NM(82), SITE(63211)), 0.0)) / 2.0))), Value((num(Y_46979) - (num(element(get(c2_46977, NM(82), SITE(63212)), 1.0)) / 2.0))), add(X_46978, Value((num(element(get(c2_46977, NM(82), SITE(63213)), 0.0)) / 2.0))), add(Y_46979, Value((num(element(get(c2_46977, NM(82), SITE(63214)), 1.0)) / 2.0))), Value((num(X_46978) - (num(element(get(c2_46977, NM(82), SITE(63215)), 0.0)) / 2.0))), add(Y_46979, Value((num(element(get(c2_46977, NM(82), SITE(63216)), 1.0)) / 2.0)))})}; invoke(t96776, NM(244), SITE(63217), t96777, uint32_t(1)); }); });
(void)({ const Value t96778 = x_46958; invoke(t96778, NM(290), SITE(63218), nullptr, uint32_t(0)); });
(void)({ const Value t96779 = self; ({ const Value t96780[] = {p_46965, c2_46977, ink_46967}; invoke(t96779, NM(155), SITE(63219), t96780, uint32_t(3)); }); });
(void)({ const Value t96781 = x_46958; invoke(t96781, NM(38), SITE(63220), nullptr, uint32_t(0)); });
if (((num(kc_46962) * num(element(get(c2_46977, NM(82), SITE(63221)), 1.0))) > 15.0)) {
(void)({ const Value t96782 = self; ({ const Value t96783[] = {p_46965, c2_46977, ink_46967}; invoke(t96782, NM(2561), SITE(63222), t96783, uint32_t(3)); }); });
}
continue;
}
}
if ((!truthy(get(c2_46977, NM(276), SITE(63223))) && !truthy(get(c2_46977, NM(1166), SITE(63224))))) {
{
if (equal(get(c2_46977, NM(206), SITE(63225)), TX(1423))) {
{
Value g_46988 = ({ const Value t96784 = x_46958; ({ const Value t96785[] = {Value((num(X_46978) - (num(r_46980) * 0.6))), Value((num(Y_46979) - num(r_46980))), add(X_46978, Value((num(r_46980) * 0.6))), add(Y_46979, r_46980)}; invoke(t96784, NM(265), SITE(63226), t96785, uint32_t(4)); }); });
(void)({ const Value t96786 = listed({listed({Value(0.0), TX(6391)}), listed({Value(0.24), TX(5498)}), listed({Value(0.45), TX(5564)}), listed({Value(0.6), TX(5974)}), listed({Value(0.8), TX(6392)}), listed({Value(1.0), TX(6393)})}); ({ const Value t96787[] = {Value(function(w6848, "", 1, {g_46988, ink_46967, tone3_46959, glow3_46960}, 2))}; invoke(t96786, NM(21), SITE(63227), t96787, uint32_t(1)); }); });
(void)({ const Value t96788 = p_46965; ({ const Value t96789[] = {X_46978, Y_46979, Value((num(r_46980) * 1.12)), g_46988}; invoke(t96788, NM(231), SITE(63228), t96789, uint32_t(4)); }); });
(void)({ const Value t96790 = p_46965; ({ const Value t96791[] = {X_46978, Y_46979, Value((num(r_46980) * 1.02)), f6846(TX(5185), undefined, undefined, tone3_46959, glow3_46960)}; invoke(t96790, NM(231), SITE(63229), t96791, uint32_t(4)); }); });
}
} else {
if ((equal(get(c2_46977, NM(206), SITE(63230)), TX(2531)) || equal(get(c2_46977, NM(206), SITE(63231)), TX(6394)))) {
{
Value g_46991 = ({ const Value t96792 = x_46958; ({ const Value t96793[] = {X_46978, Value((num(Y_46979) - num(r_46980))), X_46978, add(Y_46979, r_46980)}; invoke(t96792, NM(265), SITE(63232), t96793, uint32_t(4)); }); });
(void)({ const Value t96794 = listed({listed({Value(0.0), TX(6395)}), listed({Value(0.5), TX(5165)}), listed({Value(1.0), TX(6396)})}); ({ const Value t96795[] = {Value(function(w6849, "", 1, {g_46991, ink_46967, tone3_46959, glow3_46960}, 2))}; invoke(t96794, NM(21), SITE(63233), t96795, uint32_t(1)); }); });
(void)({ const Value t96796 = p_46965; ({ const Value t96797[] = {X_46978, Y_46979, Value((num(r_46980) * (equal(get(c2_46977, NM(206), SITE(63234)), TX(6394)) ? 1.045 : 1.07))), g_46991}; invoke(t96796, NM(231), SITE(63235), t96797, uint32_t(4)); }); });
(void)({ const Value t96798 = p_46965; ({ const Value t96799[] = {X_46978, Y_46979, Value((num(r_46980) * 0.995)), f6846(TX(5168), undefined, undefined, tone3_46959, glow3_46960)}; invoke(t96798, NM(231), SITE(63236), t96799, uint32_t(4)); }); });
}
} else {
if (equal(get(c2_46977, NM(206), SITE(63237)), TX(1424))) {
{
(void)({ const Value t96800 = p_46965; ({ const Value t96801[] = {X_46978, Y_46979, Value((num(r_46980) * 1.06)), f6846(TX(5168), undefined, undefined, tone3_46959, glow3_46960)}; invoke(t96800, NM(231), SITE(63238), t96801, uint32_t(4)); }); });
(void)({ const Value t96802 = p_46965; ({ const Value t96803[] = {X_46978, Y_46979, Value((num(r_46980) * 1.045)), Value((num(r_46980) * 0.025)), f6846(TX(5361), undefined, undefined, tone3_46959, glow3_46960)}; invoke(t96802, NM(47), SITE(63239), t96803, uint32_t(5)); }); });
}
} else {
if (equal(get(c2_46977, NM(206), SITE(63240)), TX(6397))) {
{
(void)({ const Value t96804 = p_46965; ({ const Value t96805[] = {X_46978, Y_46979, Value((num(r_46980) * 1.05)), f6846(TX(5168), undefined, undefined, tone3_46959, glow3_46960)}; invoke(t96804, NM(231), SITE(63241), t96805, uint32_t(4)); }); });
(void)({ const Value t96806 = p_46965; ({ const Value t96807[] = {X_46978, Y_46979, Value((num(r_46980) * 1.03)), Value(({ double t96808 = (num(r_46980) * 0.03); Jmax(t96808, (0.8 / num(kc_46962))); })), f6846(TX(6398), undefined, undefined, tone3_46959, glow3_46960)}; invoke(t96806, NM(47), SITE(63242), t96807, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t96809 = p_46965; ({ const Value t96810[] = {X_46978, Y_46979, r_46980, ({ Arr* t96811 = array(1); spread(t96811, get(c2_46977, NM(128), SITE(63243))); const Value t96811r = call(face4_46984, undefined, t96811->a, uint32_t(t96811->n)); keep(t96811); t96811r; })}; invoke(t96809, NM(231), SITE(63244), t96810, uint32_t(4)); }); });
if (equal(get(c2_46977, NM(206), SITE(63245)), TX(512))) {
(void)({ const Value t96812 = p_46965; ({ const Value t96813[] = {X_46978, Y_46979, r_46980, Value(Jmax(0.14, (0.7 / num(kc_46962)))), f6846(TX(6399), undefined, undefined, tone3_46959, glow3_46960)}; invoke(t96812, NM(47), SITE(63246), t96813, uint32_t(5)); }); });
}
if (truthy(get(c2_46977, NM(345), SITE(63247)))) {
{
(void)({ const Value t96814 = x_46958; invoke(t96814, NM(31), SITE(63248), nullptr, uint32_t(0)); });
(void)({ const Value t96815 = x_46958; invoke(t96815, NM(159), SITE(63249), nullptr, uint32_t(0)); });
(void)({ const Value t96816 = x_46958; ({ const Value t96817[] = {X_46978, Y_46979, Value((num(r_46980) * 0.97)), Value(0.0), Value(G.TAU3_147)}; invoke(t96816, NM(175), SITE(63250), t96817, uint32_t(5)); }); });
(void)({ const Value t96818 = x_46958; invoke(t96818, NM(290), SITE(63251), nullptr, uint32_t(0)); });
(void)({ const Value t96819 = p_46965; ({ const Value t96820[] = {Value((num(X_46978) - num(r_46980))), add(Y_46979, Value((num(r_46980) * 0.25))), Value((2.0 * num(r_46980))), r_46980, f6846(get(c2_46977, NM(345), SITE(63252)), undefined, undefined, tone3_46959, glow3_46960)}; invoke(t96819, NM(214), SITE(63253), t96820, uint32_t(5)); }); });
(void)({ const Value t96821 = x_46958; invoke(t96821, NM(38), SITE(63254), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(get(c2_46977, NM(135), SITE(63255)), TX(6352))) {
{
{ double i_46995 = 0.0;
for (; (i_46995 < 12.0); (i_46995 = (i_46995 + 1.0))) {
{
double a2_46996 = (({ double t96823 = i_46995; (t96823 * G.TAU3_147); }) / 12.0); double C5_46997 = std::cos(a2_46996); double s2_46998 = std::sin(a2_46996); double w_46999 = ({ double t96824 = (num(r_46980) * (truthy(Jmod(i_46995, 3.0)) ? 0.035 : 0.06)); Jmax(t96824, (0.7 / num(kc_46962))); });
(void)({ const Value t96825 = p_46965; ({ const Value t96826[] = {I2_46981, Value(w_46999), add(X_46978, Value(((C5_46997 * num(r_46980)) * 0.92))), add(Y_46979, Value(((s2_46998 * num(r_46980)) * 0.92))), add(X_46978, Value(({ double t96827 = (C5_46997 * num(r_46980)); (t96827 * (truthy(Jmod(i_46995, 3.0)) ? 0.8 : 0.72)); }))), add(Y_46979, Value(({ double t96828 = (s2_46998 * num(r_46980)); (t96828 * (truthy(Jmod(i_46995, 3.0)) ? 0.8 : 0.72)); })))}; invoke(t96825, NM(48), SITE(63256), t96826, uint32_t(6)); }); });
}
} }
double h4_46994 = (5.2 / num(kc_46962));
if ((h4_46994 < (num(r_46980) * 0.34))) {
for (Walk t96829(listed({listed({TX(6400), Value((-90.0))}), listed({TX(6401), Value(0.0)}), listed({TX(5151), Value(90.0)}), listed({TX(13), Value(180.0)})})); t96829.next();) { const Value t96830 = listOf(t96829.now()); Value s2_47000 = element(t96830, 0.0); Value a2_47001 = element(t96830, 1.0);
(void)({ const Value t96831 = self; ({ const Value t96832[] = {p_46965, s2_47000, add(X_46978, Value(({ double t96833 = std::cos(((num(a2_47001) * M_PI) / 180.0)); (t96833 * ((num(r_46980) * 0.7) - (h4_46994 * 0.55))); }))), add(Y_46979, Value(({ double t96834 = std::sin(((num(a2_47001) * M_PI) / 180.0)); (t96834 * ((num(r_46980) * 0.7) - (h4_46994 * 0.55))); }))), Value(h4_46994), I2_46981, get(c2_46977, NM(121), SITE(63257))}; invoke(t96831, NM(1743), SITE(63258), t96832, uint32_t(7)); }); });
}
}
(void)({ const Value t96835 = self; ({ const Value t96836[] = {x_46958, c2_46977}; invoke(t96835, NM(451), SITE(63259), t96836, uint32_t(2)); }); });
continue;
}
}
if (equal(get(c2_46977, NM(135), SITE(63260)), TX(809))) {
continue;
}
if (truthy(get(c2_46977, NM(1961), SITE(63261)))) {
(void)({ const Value t96837 = self; ({ const Value t96838[] = {p_46965, c2_46977, ink_46967, on13_46961}; invoke(t96837, NM(2053), SITE(63262), t96838, uint32_t(4)); }); });
} else {
{
(void)({ const Value t96839 = self; ({ const Value t96840[] = {p_46965, c2_46977, ink_46967}; invoke(t96839, NM(155), SITE(63263), t96840, uint32_t(3)); }); });
(void)({ const Value t96841 = self; ({ const Value t96842[] = {p_46965, c2_46977, ink_46967}; invoke(t96841, NM(2561), SITE(63264), t96842, uint32_t(3)); }); });
}
}
if (((!truthy(get(c2_46977, NM(276), SITE(63265))) && !truthy(get(c2_46977, NM(1166), SITE(63266)))) && !equal(get(c2_46977, NM(206), SITE(63267)), TX(512)))) {
(void)({ const Value t96843 = self; ({ const Value t96844[] = {x_46958, c2_46977}; invoke(t96843, NM(451), SITE(63268), t96844, uint32_t(2)); }); });
}
}
}
return undefined;
}
// step 7813
Value w6875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_47180 = c[0]; Value dt_47181 = c[1]; 
Value on13_47182 = ({ const Value t97227[] = {t_47180}; call(G.lit_194, undefined, t97227, uint32_t(1)); });
if (truthy(get(self, NM(1273), SITE(63580)))) {
{
(void)({ const Value t97228 = on13_47182; set(self, NM(101), t97228, SITE(63581)); t97228; });
}
} else {
if (truthy(({ const Value t97229 = on13_47182; !truthy(t97229) ? t97229 : Value(!truthy(get(self, NM(101), SITE(63582)))); }))) {
(void)({ const double t97230 = 1.5; set(self, NM(608), Value(t97230), SITE(63583)); t97230; });
}
}
(void)({ const Value t97231 = on13_47182; set(self, NM(101), t97231, SITE(63584)); t97231; });
if (less(get(self, NM(608), SITE(63585)), Value(0.0), 1)) {
(void)({ const Value t97232 = self; const Value t97234 = get(t97232, NM(608), SITE(63586)); const double t97235 = (num(t97234) - num(dt_47181)); set(t97232, NM(608), Value(t97235), SITE(63587)); t97235; });
}
double sw_47183 = (less(get(self, NM(608), SITE(63589)), Value(0.3), 1) ? std::sin((num(({ const Value t97236[] = {Value(((1.5 - num(get(self, NM(608), SITE(63588)))) / 1.2))}; call(G.clamp3_148, undefined, t97236, uint32_t(1)); })) * M_PI)) : 0.0); Value quick2_47184 = ({ const Value t97237 = get(self, NM(1273), SITE(63590)); truthy(t97237) ? t97237 : Value(less(dt_47181, Value(0.3), 1)); });
(void)({ const double t97238 = 0.0; set(self, NM(1273), Value(t97238), SITE(63591)); t97238; });
(void)({ const Value t97239 = self; const Value t97241 = get(t97239, NM(80), SITE(63592)); const Value t97242 = add(t97241, Value(((std::fabs(num(({ const Value t97243 = get(t_47180, NM(1829), SITE(63593)); truthy(t97243) ? t97243 : Value(0.0); }))) * num(dt_47181)) / 3600.0))); set(t97239, NM(80), t97242, SITE(63594)); t97242; });
Value v_47185 = get(self, NM(167), SITE(63595));
for (Walk t97244(get(self, NM(171), SITE(63596))); t97244.next();) { Value c2_47188 = t97244.now();
{
if (!truthy(get(c2_47188, NM(167), SITE(63597)))) {
continue;
}
if (truthy(get(c2_47188, NM(1961), SITE(63598)))) {
{
bool wheel5_47189 = (equal(get(c2_47188, NM(135), SITE(63599)), TX(5104)) && equal(get(c2_47188, NM(2503), SITE(63600)), TX(5122)));
Value aim2_47190 = (truthy(({ const Value t97247 = on13_47182; truthy(t97247) ? t97247 : Value(wheel5_47189); })) ? ({ const Value t97245 = c2_47188; ({ const Value t97246[] = {t_47180}; invoke(t97245, NM(167), SITE(63601), t97246, uint32_t(1)); }); }) : Value(0.0));
if (truthy(({ const Value t97248 = get(c2_47188, NM(608), SITE(63602)); !truthy(t97248) ? t97248 : Value(sw_47183); }))) {
(void)(aim2_47190 = Value(({ Value t97249 = aim2_47190; Jmax(num(t97249), (sw_47183 * num(get(c2_47188, NM(624), SITE(63603))))); })));
}
(void)(aim2_47190 = Value(({ Value t97250 = aim2_47190; Jmin(num(t97250), (num(get(c2_47188, NM(624), SITE(63604))) * 1.02)); })));
if (truthy(quick2_47184)) {
{
(void)({ const Value t97251 = aim2_47190; set(c2_47188, NM(2555), t97251, SITE(63605)); t97251; });
(void)({ const double t97252 = 0.0; set(c2_47188, NM(983), Value(t97252), SITE(63606)); t97252; });
}
} else {
{
const Value t97255 = listOf(({ const Value t97254 = ({ Value t97253 = G.MOVE2_166; element(t97253, get(c2_47188, NM(2503), SITE(63607))); }); truthy(t97254) ? t97254 : get(G.MOVE2_166, NM(414), SITE(63608)); })); Value q2_47191 = element(t97255, 0.0); Value z_47192 = element(t97255, 1.0); double m3_47193 = std::ceil((Jmin(num(dt_47181), 0.1) / 0.008)); double e_47194 = (Jmin(num(dt_47181), 0.1) / m3_47193);
{ double i_47195 = 0.0;
for (; (i_47195 < m3_47193); (i_47195 = (i_47195 + 1.0))) {
{
(void)({ const Value t97257 = c2_47188; const Value t97259 = get(t97257, NM(983), SITE(63609)); const Value t97260 = add(t97259, Value((({ double t97264 = ({ double t97262 = (num(q2_47191) * num(q2_47191)); (t97262 * ({ Value t97261 = aim2_47190; (num(t97261) - num(get(c2_47188, NM(2555), SITE(63610)))); })); }); (t97264 - ({ double t97263 = ((2.0 * num(z_47192)) * num(q2_47191)); (t97263 * num(get(c2_47188, NM(983), SITE(63611)))); })); }) * e_47194))); set(t97257, NM(983), t97260, SITE(63612)); t97260; });
(void)({ const Value t97265 = c2_47188; const Value t97267 = get(t97265, NM(2555), SITE(63613)); const Value t97268 = add(t97267, Value((num(get(c2_47188, NM(983), SITE(63614))) * e_47194))); set(t97265, NM(2555), t97268, SITE(63615)); t97268; });
}
} }
if (!(std::fabs(num(get(c2_47188, NM(2555), SITE(63616)))) < 1000000.0)) {
{
(void)({ const Value t97269 = aim2_47190; set(c2_47188, NM(2555), t97269, SITE(63617)); t97269; });
(void)({ const double t97270 = 0.0; set(c2_47188, NM(983), Value(t97270), SITE(63618)); t97270; });
}
}
}
}
}
} else {
{
Value aim2_47196 = (truthy(on13_47182) ? ({ const Value t97271[] = {({ const Value t97272 = c2_47188; ({ const Value t97273[] = {t_47180, get(self, NM(2210), SITE(63619))}; invoke(t97272, NM(167), SITE(63620), t97273, uint32_t(2)); }); }), element(get(c2_47188, NM(77), SITE(63621)), 0.0), element(get(c2_47188, NM(77), SITE(63622)), 1.0)}; call(G.clamp3_148, undefined, t97271, uint32_t(3)); }) : ({ const Value t97274 = get(c2_47188, NM(458), SITE(63623)); !t97274.none() ? t97274 : element(get(c2_47188, NM(77), SITE(63624)), 0.0); }));
if (truthy(({ const Value t97275 = get(c2_47188, NM(608), SITE(63625)); !truthy(t97275) ? t97275 : Value(sw_47183); }))) {
(void)(aim2_47196 = Value(({ Value t97277 = aim2_47196; Jmax(num(t97277), num(({ const Value t97276[] = {element(get(c2_47188, NM(77), SITE(63626)), 0.0), element(get(c2_47188, NM(77), SITE(63627)), 1.0), Value(sw_47183)}; call(G.mix2_149, undefined, t97276, uint32_t(3)); }))); })));
}
(void)({ const Value t97281 = (truthy(quick2_47184) ? aim2_47196 : ({ Value t97280 = get(c2_47188, NM(2555), SITE(63628)); add(t97280, Value(({ double t97279 = ({ Value t97278 = aim2_47196; (num(t97278) - num(get(c2_47188, NM(2555), SITE(63629)))); }); (t97279 * Jmin(1.0, (num(dt_47181) * num(get(c2_47188, NM(554), SITE(63630)))))); }))); })); set(c2_47188, NM(2555), t97281, SITE(63631)); t97281; });
}
}
}
}
double f3_47186 = (truthy(quick2_47184) ? 1.0 : Jmin(1.0, (num(dt_47181) * 14.0)));
(void)({ const Value t97282 = v_47185; const Value t97284 = get(t97282, NM(0), SITE(63632)); const Value t97285 = add(t97284, Value((({ Value t97287 = ({ const Value t97286 = get(t_47180, NM(0), SITE(63633)); truthy(t97286) ? t97286 : Value(0.0); }); (num(t97287) - num(get(v_47185, NM(0), SITE(63634)))); }) * f3_47186))); set(t97282, NM(0), t97285, SITE(63635)); t97285; });
double s2_47187 = ({ double t97289 = std::fabs(num(({ const Value t97288 = get(t_47180, NM(1829), SITE(63636)); truthy(t97288) ? t97288 : Value(0.0); }))); (t97289 * num(get(G.U_21, NM(135), SITE(63637)))); });
if ((std::fabs((s2_47187 - num(get(v_47185, NM(899), SITE(63638))))) > 0.62)) {
(void)({ const double t97290 = Jround(s2_47187); set(v_47185, NM(899), Value(t97290), SITE(63639)); t97290; });
}
(void)({ const Value t97291 = (equal(get(t_47180, NM(35), SITE(63642)), Value((-1.0))) ? TX(16) : (!truthy(get(t_47180, NM(35), SITE(63641))) ? TX(17) : Value(toStr(get(t_47180, NM(35), SITE(63640)))))); set(v_47185, NM(35), t97291, SITE(63643)); t97291; });
(void)({ const Value t97293 = ({ const Value t97292 = get(t_47180, NM(2514), SITE(63644)); !t97292.none() ? t97292 : Value(20.0); }); set(v_47185, NM(1471), t97293, SITE(63645)); t97293; });
(void)({ const Value t97295 = ({ const Value t97294 = get(t_47180, NM(2322), SITE(63646)); !t97294.none() ? t97294 : Value(20.0); }); set(v_47185, NM(2322), t97295, SITE(63647)); t97295; });
(void)({ const Value t97297 = ({ const Value t97296 = get(t_47180, NM(1913), SITE(63648)); truthy(t97296) ? t97296 : Value(0.0); }); set(v_47185, NM(1913), t97297, SITE(63649)); t97297; });
(void)({ const Value t97301 = ({ const Value t97298[] = {({ const Value t97299 = get(G.KIND_165, NM(441), SITE(63650)); ({ const Value t97300[] = {t_47180, get(self, NM(2210), SITE(63651))}; invoke(t97299, NM(167), SITE(63652), t97300, uint32_t(2)); }); })}; call(G.clamp3_148, undefined, t97298, uint32_t(1)); }); set(v_47185, NM(441), t97301, SITE(63653)); t97301; });
(void)({ const Value t97302 = get(self, NM(1097), SITE(63654)); set(v_47185, NM(1097), t97302, SITE(63655)); t97302; });
(void)({ const Value t97303 = get(self, NM(13), SITE(63656)); set(v_47185, NM(288), t97303, SITE(63657)); t97303; });
(void)({ const double t97304 = (less(get(G.U_21, NM(135), SITE(63658)), Value(1.0), 0) ? 220.0 : 350.0); set(v_47185, NM(2552), Value(t97304), SITE(63659)); t97304; });
(void)({ const Value t97305 = (less(get(t_47180, NM(2394), SITE(63662)), Value(0.0), 1) ? get(t_47180, NM(2394), SITE(63660)) : Value((num(get(self, NM(1097), SITE(63661))) * 0.985))); set(v_47185, NM(2006), t97305, SITE(63663)); t97305; });
return undefined;
}
// function 8201
Value w6921(const Call& c) { (void)c;   const Value b_47330 = c.fn->held_()[0]; const Value a2_47332 = c.fn->held_()[1]; const Value i_47331 = c.fn->held_()[2];  Value v_47333 = c[0]; 
return Value((less(v_47333, b_47330, 2) && less(v_47333, ({ const Value t97823 = element(a2_47332, (num(i_47331) - 1.0)); truthy(t97823) ? t97823 : Value(0.0); }), 1)));
}
// whirlOf 8915
Value w6999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_47671 = c[0]; Value r_47672 = c[1]; 
return (truthy(get(self, NM(1457), SITE(64825))) ? ({ const Value t98599[] = {Value(({ double t98603 = (std::fabs(num(v_47671)) / num(({ const Value t98600 = r_47672; truthy(t98600) ? t98600 : Value(0.33); }))); (t98603 * num(({ const Value t98601[] = {({ const Value t98602 = get(self, NM(958), SITE(64824)); truthy(t98602) ? t98602 : Value((1.0 / 60.0)); }), Value((1.0 / 60.0)), Value((1.0 / 30.0))}; call(G.clamp4_220, undefined, t98601, uint32_t(3)); }))); })), Value(0.24), Value(0.72)}; call(G.ease_223, undefined, t98599, uint32_t(3)); }) : Value(0.0));
}
// thing2 9007
Value f7007(double X_47773, double z_47774, double W8_47775, double H6_47776, Value col_47777, bool round13_47778, Value k_47779, Value f3_47724, Value dz_47725, double sm_47740, Value PX_47726, Value PY_47727, Value world_47728, Value q2_47738, Value box10_47734, Value right_47735, Value open11_47741, Value c2_47723, Value css12_47731) { Globals& G = *now_; if (missing(k_47779)) k_47779 = Value(1.0); 
double m3_47780 = (num(f3_47724) / num(add(Value(z_47774), dz_47725))); double sx_47781 = (sm_47740 * m3_47780); double w_47782 = (W8_47775 * m3_47780); Value x_47783 = ({ const Value t98811[] = {Value(X_47773), Value(z_47774)}; call(PX_47726, undefined, t98811, uint32_t(2)); }); Value y_47784 = ({ const Value t98812[] = {({ const Value t98813 = world_47728; ({ const Value t98814[] = {Value(X_47773)}; invoke(t98813, NM(40), SITE(64997), t98814, uint32_t(1)); }); }), Value(z_47774)}; call(PY_47727, undefined, t98812, uint32_t(2)); }); double a2_47785 = (((w_47782 / (w_47782 + sx_47781)) * num(q2_47738)) * num(k_47779));
if (((({ Value t98815 = add(add(x_47783, Value(w_47782)), Value(sx_47781)); less(t98815, get(box10_47734, NM(7), SITE(64998)), 0); }) || less(Value(((num(x_47783) - w_47782) - sx_47781)), right_47735, 1)) || !truthy(({ const Value t98816[] = {Value(X_47773)}; call(open11_47741, undefined, t98816, uint32_t(1)); })))) {
return undefined;
}
double h4_47786 = (H6_47776 * m3_47780); double x02_47787 = (num(x_47783) - ((w_47782 + sx_47781) / 2.0)); Value x12_47788 = add(x_47783, Value(((w_47782 + sx_47781) / 2.0))); Value g_47789 = ({ const Value t98817 = c2_47723; ({ const Value t98818[] = {Value(x02_47787), Value(0.0), x12_47788, Value(0.0)}; invoke(t98817, NM(265), SITE(64999), t98818, uint32_t(4)); }); }); Value e_47790 = ({ const Value t98819[] = {Value((sx_47781 / (w_47782 + sx_47781))), Value(0.08), Value(0.5)}; call(G.clamp4_220, undefined, t98819, uint32_t(3)); });
(void)({ const Value t98820 = g_47789; ({ const Value t98821[] = {Value(0.0), ({ const Value t98822[] = {col_47777, Value(0.0)}; call(css12_47731, undefined, t98822, uint32_t(2)); })}; invoke(t98820, NM(43), SITE(65000), t98821, uint32_t(2)); }); });
(void)({ const Value t98823 = g_47789; ({ const Value t98824[] = {e_47790, ({ const Value t98825[] = {col_47777, Value(a2_47785)}; call(css12_47731, undefined, t98825, uint32_t(2)); })}; invoke(t98823, NM(43), SITE(65001), t98824, uint32_t(2)); }); });
(void)({ const Value t98826 = g_47789; ({ const Value t98827[] = {Value((1.0 - num(e_47790))), ({ const Value t98828[] = {col_47777, Value(a2_47785)}; call(css12_47731, undefined, t98828, uint32_t(2)); })}; invoke(t98826, NM(43), SITE(65002), t98827, uint32_t(2)); }); });
(void)({ const Value t98829 = g_47789; ({ const Value t98830[] = {Value(1.0), ({ const Value t98831[] = {col_47777, Value(0.0)}; call(css12_47731, undefined, t98831, uint32_t(2)); })}; invoke(t98829, NM(43), SITE(65003), t98830, uint32_t(2)); }); });
(void)({ const Value t98832 = g_47789; set(c2_47723, NM(25), t98832, SITE(65004)); t98832; });
if (round13_47778) {
{
(void)({ const Value t98833 = c2_47723; invoke(t98833, NM(159), SITE(65005), nullptr, uint32_t(0)); });
(void)({ const Value t98834 = c2_47723; ({ const Value t98835[] = {x_47783, y_47784, Value(((w_47782 + sx_47781) / 2.0)), Value(h4_47786), Value(0.0), Value(M_PI), Value(G.TAU4_258)}; invoke(t98834, NM(160), SITE(65006), t98835, uint32_t(7)); }); });
(void)({ const Value t98836 = c2_47723; invoke(t98836, NM(161), SITE(65007), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t98837 = c2_47723; ({ const Value t98838[] = {Value(x02_47787), Value((num(y_47784) - h4_47786)), Value((num(x12_47788) - x02_47787)), Value((h4_47786 + 4.0))}; invoke(t98837, NM(44), SITE(65008), t98838, uint32_t(4)); }); });
}
return undefined;
}
// fill 11955
Value w7181(const Call& c) { (void)c;   const Value K_48614 = c.fn->held_()[0];  Value q2_48655 = c[0]; 
return ({ const Value t100531 = K_48614; ({ const Value t100532[] = {({ const Value t100533 = K_48614; ({ const Value t100534[] = {({ const Value t100535 = get(K_48614, NM(171), SITE(66266)); ({ const Value t100536[] = {q2_48655}; invoke(t100535, NM(267), SITE(66267), t100536, uint32_t(1)); }); }), get(get(K_48614, NM(171), SITE(66268)), NM(78), SITE(66269)), Value((0.35 * num(get(get(K_48614, NM(171), SITE(66270)), NM(203), SITE(66271)))))}; invoke(t100533, NM(234), SITE(66272), t100534, uint32_t(3)); }); })}; invoke(t100531, NM(233), SITE(66273), t100532, uint32_t(1)); }); });
}
// spikes 12546
Value w7232(const Call& c) { (void)c;     Value P14_48927 = c[0]; Value l_48928 = c[1]; Value q2_48929 = c[2]; 
const Value t101121 = P14_48927; needObject(t101121); Value c2_48930 = get(t101121, NM(128), SITE(66574));
(void)({ const Value t101122 = c2_48930; invoke(t101122, NM(159), SITE(66575), nullptr, uint32_t(0)); });
for (Walk t101123(l_48928); t101123.next();) { const Value t101124 = listOf(t101123.now()); Value a2_48931 = element(t101124, 0.0); Value b_48932 = element(t101124, 1.0); Value w_48933 = element(t101124, 2.0); Value h4_48934 = element(t101124, 3.0);
{
(void)({ const Value t101125 = c2_48930; ({ const Value t101126[] = {({ const Value t101127 = P14_48927; ({ const Value t101128[] = {Value((num(a2_48931) - (num(w_48933) / 2.0)))}; invoke(t101127, NM(83), SITE(66576), t101128, uint32_t(1)); }); }), ({ const Value t101129 = P14_48927; ({ const Value t101130[] = {b_48932}; invoke(t101129, NM(241), SITE(66577), t101130, uint32_t(1)); }); })}; invoke(t101125, NM(166), SITE(66578), t101126, uint32_t(2)); }); });
(void)({ const Value t101131 = c2_48930; ({ const Value t101132[] = {({ const Value t101133 = P14_48927; ({ const Value t101134[] = {Value((num(a2_48931) - (num(w_48933) * 0.4)))}; invoke(t101133, NM(83), SITE(66579), t101134, uint32_t(1)); }); }), ({ const Value t101135 = P14_48927; ({ const Value t101136[] = {add(b_48932, Value((num(h4_48934) * 0.34)))}; invoke(t101135, NM(241), SITE(66580), t101136, uint32_t(1)); }); })}; invoke(t101131, NM(165), SITE(66581), t101132, uint32_t(2)); }); });
(void)({ const Value t101137 = c2_48930; ({ const Value t101138[] = {({ const Value t101139 = P14_48927; ({ const Value t101140[] = {Value((num(a2_48931) - (num(w_48933) * 0.62)))}; invoke(t101139, NM(83), SITE(66582), t101140, uint32_t(1)); }); }), ({ const Value t101141 = P14_48927; ({ const Value t101142[] = {add(b_48932, Value((num(h4_48934) * 0.36)))}; invoke(t101141, NM(241), SITE(66583), t101142, uint32_t(1)); }); })}; invoke(t101137, NM(165), SITE(66584), t101138, uint32_t(2)); }); });
(void)({ const Value t101143 = c2_48930; ({ const Value t101144[] = {({ const Value t101145 = P14_48927; ({ const Value t101146[] = {a2_48931}; invoke(t101145, NM(83), SITE(66585), t101146, uint32_t(1)); }); }), ({ const Value t101147 = P14_48927; ({ const Value t101148[] = {add(b_48932, h4_48934)}; invoke(t101147, NM(241), SITE(66586), t101148, uint32_t(1)); }); })}; invoke(t101143, NM(165), SITE(66587), t101144, uint32_t(2)); }); });
(void)({ const Value t101149 = c2_48930; ({ const Value t101150[] = {({ const Value t101151 = P14_48927; ({ const Value t101152[] = {add(a2_48931, Value((num(w_48933) * 0.62)))}; invoke(t101151, NM(83), SITE(66588), t101152, uint32_t(1)); }); }), ({ const Value t101153 = P14_48927; ({ const Value t101154[] = {add(b_48932, Value((num(h4_48934) * 0.36)))}; invoke(t101153, NM(241), SITE(66589), t101154, uint32_t(1)); }); })}; invoke(t101149, NM(165), SITE(66590), t101150, uint32_t(2)); }); });
(void)({ const Value t101155 = c2_48930; ({ const Value t101156[] = {({ const Value t101157 = P14_48927; ({ const Value t101158[] = {add(a2_48931, Value((num(w_48933) * 0.4)))}; invoke(t101157, NM(83), SITE(66591), t101158, uint32_t(1)); }); }), ({ const Value t101159 = P14_48927; ({ const Value t101160[] = {add(b_48932, Value((num(h4_48934) * 0.34)))}; invoke(t101159, NM(241), SITE(66592), t101160, uint32_t(1)); }); })}; invoke(t101155, NM(165), SITE(66593), t101156, uint32_t(2)); }); });
(void)({ const Value t101161 = c2_48930; ({ const Value t101162[] = {({ const Value t101163 = P14_48927; ({ const Value t101164[] = {add(a2_48931, Value((num(w_48933) / 2.0)))}; invoke(t101163, NM(83), SITE(66594), t101164, uint32_t(1)); }); }), ({ const Value t101165 = P14_48927; ({ const Value t101166[] = {b_48932}; invoke(t101165, NM(241), SITE(66595), t101166, uint32_t(1)); }); })}; invoke(t101161, NM(165), SITE(66596), t101162, uint32_t(2)); }); });
(void)({ const Value t101167 = c2_48930; invoke(t101167, NM(164), SITE(66597), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t101170 = ({ const Value t101168 = P14_48927; ({ const Value t101169[] = {q2_48929}; invoke(t101168, NM(173), SITE(66598), t101169, uint32_t(1)); }); }); set(c2_48930, NM(25), t101170, SITE(66599)); t101170; });
(void)({ const Value t101171 = c2_48930; invoke(t101171, NM(161), SITE(66600), nullptr, uint32_t(0)); });
if (less(get(P14_48927, NM(235), SITE(66601)), Value(1.2), 1)) {
{
(void)({ const Value t101172 = get(P14_48927, NM(358), SITE(66602)); set(c2_48930, NM(158), t101172, SITE(66603)); t101172; });
(void)({ const double t101173 = 0.7; set(c2_48930, NM(162), Value(t101173), SITE(66604)); t101173; });
(void)({ const Value t101174 = c2_48930; invoke(t101174, NM(163), SITE(66605), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 12768
Value w7246(const Call& c) { (void)c;   const Value l_48986 = c.fn->held_()[0]; const Value T4_48987 = c.fn->held_()[1];  Value p_48992 = c[0]; 
return listed({listed({Value(f7245(p_48992, l_48986, T4_48987)), Value((-0.2))}), listed({Value(f7245(p_48992, l_48986, T4_48987)), Value(1.05)})});
}
// cattledrive 14479
Value w7367(const Call& c) { Globals& G = *now_; (void)c;     Value K_49815 = c[0]; Value q2_49816 = c[1]; Value T4_49817 = c[2]; 
double a2_49818 = (Jmod(({ double t103567 = (num(get(K_49815, NM(123), SITE(68319))) * 1.05); (t103567 + (num(({ const Value t103565 = T4_49817; ({ const Value t103566[] = {Value(1.0)}; invoke(t103565, NM(126), SITE(68320), t103566, uint32_t(1)); }); })) * 200.0)); }), 240.0) - 120.0); const Value t103568 = K_49815; needObject(t103568); Value c2_49819 = get(t103568, NM(128), SITE(68321)); const Value t103569 = T4_49817; needObject(t103569); Value m3_49820 = get(t103569, NM(235), SITE(68322));
(void)({ const Value t103570 = c2_49819; const Value t103572 = get(t103570, NM(45), SITE(68323)); const double t103573 = (num(t103572) * num(({ const Value t103574[] = {Value(((119.0 - std::fabs(a2_49818)) / 9.0))}; call(G.clamp4_220, undefined, t103574, uint32_t(1)); }))); set(t103570, NM(45), Value(t103573), SITE(68324)); t103573; });
{ double j_49821 = 0.0;
for (; (j_49821 < 8.0); (j_49821 = (j_49821 + 1.0))) {
{
double X_49822 = ({ double t103577 = ({ Value t103576 = add(get(q2_49816, NM(77), SITE(68325)), Value(a2_49818)); (num(t103576) - (j_49821 * 3.1)); }); (t103577 - (truthy(j_49821) ? 2.0 : 0.0)); }); const Value t103580 = listOf(({ const Value t103578 = T4_49817; ({ const Value t103579[] = {Value(X_49822)}; invoke(t103578, NM(53), SITE(68326), t103579, uint32_t(1)); }); })); Value x_49823 = element(t103580, 0.0); Value y_49824 = element(t103580, 1.0);
if (!truthy(j_49821)) {
{
(void)({ const Value t103581 = K_49815; ({ const Value t103582[] = {Value((X_49822 + 1.8)), get(q2_49816, NM(108), SITE(68327)), made(SHAPE(1259), {TX(362), TX(6543), Value(2.0), TX(6544), Value((num(get(K_49815, NM(123), SITE(68328))) * 4.6)), TX(934), Value(1.0)})}; invoke(t103581, NM(125), SITE(68329), t103582, uint32_t(3)); }); });
}
}
(void)({ const Value t103583 = K_49815; ({ const Value t103584[] = {TX(451), Value(X_49822), get(q2_49816, NM(108), SITE(68330)), made(SHAPE(1260), {Value(1.0), Value(({ double t103585 = (num(get(K_49815, NM(123), SITE(68331))) * 3.4); (t103585 + (j_49821 * 1.3)); })), ({ Value t103586 = listed({TX(6526), TX(6527), TX(6529)}); element(t103586, Jmod(j_49821, 3.0)); }), ((Jmod(j_49821, 3.0) == 2.0) ? TX(6530) : null), Value(true), ({ Value t103587 = get(K_49815, NM(123), SITE(68332)); add(t103587, Value(j_49821)); })})}; invoke(t103583, NM(946), SITE(68333), t103584, uint32_t(4)); }); });
{ double e_49825 = 0.0;
for (; (e_49825 < 7.0); (e_49825 = (e_49825 + 1.0))) {
{
(void)({ const Value t103593 = ({ const Value t103589 = T4_49817; ({ const Value t103590[] = {({ Value t103592 = listed({listed({Value(214.0), Value(70.0), Value(70.0)}), listed({Value(232.0), Value(200.0), Value(80.0)}), listed({Value(236.0), Value(232.0), Value(224.0)}), listed({Value(127.0), Value(147.0), Value(94.0)})}); element(t103592, Jmod(({ double t103591 = e_49825; (t103591 + j_49821); }), 4.0)); })}; invoke(t103589, NM(161), SITE(68334), t103590, uint32_t(1)); }); }); set(c2_49819, NM(25), t103593, SITE(68335)); t103593; });
(void)({ const Value t103594 = c2_49819; invoke(t103594, NM(159), SITE(68336), nullptr, uint32_t(0)); });
(void)({ const Value t103595 = c2_49819; ({ const Value t103596[] = {add(x_49823, Value(((1.12 + (Jmod(e_49825, 4.0) * 0.14)) * num(m3_49820)))), Value((num(y_49824) - (({ double t103597 = (1.7 + ((e_49825 > 3.0) ? 0.2 : 0.0)); (t103597 + (truthy(j_49821) ? 0.0 : 0.12)); }) * num(m3_49820)))), Value((0.1 * num(m3_49820))), Value(0.0), Value(G.TAU11_537)}; invoke(t103595, NM(175), SITE(68337), t103596, uint32_t(5)); }); });
(void)({ const Value t103598 = c2_49819; invoke(t103598, NM(161), SITE(68338), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t103599 = K_49815; ({ const Value t103600[] = {({ Obj* t103601 = object(2); copyInto(t103601, q2_49816); t103601->put(NM(77), Value(((num(add(get(q2_49816, NM(77), SITE(68339)), Value(a2_49818))) - 28.0) + 0.0))); Value{t103601}; }), Value(0.01), Value(9.0), ({ Obj* t103602 = object(4); copyInto(t103602, ({ const Value t103603 = K_49815; ({ const Value t103604[] = {get(q2_49816, NM(110), SITE(68340))}; invoke(t103603, NM(353), SITE(68341), t103604, uint32_t(1)); }); })); t103602->put(NM(57), TX(934)); t103602->put(NM(143), Value(2.0)); t103602->put(NM(144), TX(6544)); Value{t103602}; }), null}; invoke(t103599, NM(1477), SITE(68342), t103600, uint32_t(5)); }); });
return undefined;
}
// hull2 15189
Value w7401(const Call& c) { (void)c;     Value P14_50063 = c[0]; Value len2_50064 = c[1]; Value up6_50065 = c[2]; Value col_50066 = c[3]; Value low9_50067 = c[4]; 
double h4_50068 = (num(len2_50064) / 2.0);
(void)({ const Value t104437 = P14_50063; ({ const Value t104438[] = {listed({listed({Value((-h4_50068)), Value(0.0)}), listed({Value(((-h4_50068) - (num(len2_50064) * 0.004))), up6_50065}), listed({Value((h4_50068 - (num(len2_50064) * 0.03))), Value((num(up6_50065) * 1.02))}), listed({Value((h4_50068 + (num(len2_50064) * 0.02))), Value((num(up6_50065) * 1.25))}), listed({Value((h4_50068 - (num(len2_50064) * 0.035))), Value(0.0)})}), col_50066}; invoke(t104437, NM(245), SITE(68989), t104438, uint32_t(2)); }); });
if (truthy(low9_50067)) {
(void)({ const Value t104439 = P14_50063; ({ const Value t104440[] = {listed({listed({Value((-h4_50068)), Value(0.0)}), listed({Value((-h4_50068)), Value((num(up6_50065) * 0.16))}), listed({Value((h4_50068 - (num(len2_50064) * 0.03))), Value((num(up6_50065) * 0.16))}), listed({Value((h4_50068 - (num(len2_50064) * 0.035))), Value(0.0)})}), low9_50067, Value(false)}; invoke(t104439, NM(245), SITE(68990), t104440, uint32_t(3)); }); });
}
return undefined;
}
// species 17466
Value w7577(const Call& c) { (void)c;     Value r_51266 = c[0]; 
return (less(r_51266, Value(0.5), 0) ? listed({TX(82), Value(9.0), Value(17.0)}) : (less(r_51266, Value(0.85), 0) ? listed({TX(105), Value(12.0), Value(21.0)}) : listed({TX(88), Value(1.5), Value(4.0)})));
}
// stripes 17771
Value w7592(const Call& c) { (void)c;     Value P14_51291 = c[0]; Value a2_51292 = c[1]; Value b_51293 = c[2]; Value w_51294 = c[3]; Value d_51295 = c[4]; Value h4_51296 = c[5]; Value n3_51297 = c[6]; Value q1_51298 = c[7]; Value q2_51299 = c[8]; 
{ double e_51300 = 0.0;
for (; less(Value(e_51300), n3_51297, 0); (e_51300 = (e_51300 + 1.0))) {
(void)({ const Value t107684 = P14_51291; ({ const Value t107685[] = {listed({listed({add(a2_51292, Value(((num(w_51294) * e_51300) / num(n3_51297)))), add(b_51293, h4_51296)}), listed({add(a2_51292, Value(((num(w_51294) * (e_51300 + 1.0)) / num(n3_51297)))), add(b_51293, h4_51296)}), listed({Value(({ double t107687 = (num(a2_51292) - num(d_51295)); (t107687 + (({ Value t107686 = add(w_51294, Value((2.0 * num(d_51295)))); (num(t107686) * (e_51300 + 1.0)); }) / num(n3_51297))); })), b_51293}), listed({Value(({ double t107689 = (num(a2_51292) - num(d_51295)); (t107689 + (({ Value t107688 = add(w_51294, Value((2.0 * num(d_51295)))); (num(t107688) * e_51300); }) / num(n3_51297))); })), b_51293})}), (truthy(double(i32(e_51300) & i32(1.0))) ? q1_51298 : q2_51299), Value(false)}; invoke(t107684, NM(245), SITE(70970), t107685, uint32_t(3)); }); });
} }
return undefined;
}
// combine 18347
Value w7644(const Call& c) { Globals& G = *now_; (void)c;     Value K_51637 = c[0]; Value q2_51638 = c[1]; Value T4_51639 = c[2]; 
Value doy_51640 = ({ const Value t108601[] = {K_51637}; call(G.doyOf_400, undefined, t108601, uint32_t(1)); }); bool on13_51641 = (less(doy_51640, Value(186.0), 1) && less(doy_51640, Value(236.0), 0));
Value g_51642 = ({ const Value t108602[] = {K_51637, Value(70.0), Value(1.5), Value((num(({ const Value t108603 = T4_51639; ({ const Value t108604[] = {Value(1.0)}; invoke(t108603, NM(126), SITE(71540), t108604, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t108602, uint32_t(4)); }); Value X_51643 = ((on13_51641 && less(get(get(K_51637, NM(120), SITE(71544)), NM(488), SITE(71545)), Value(0.3), 0)) ? ({ Value t108605 = get(q2_51638, NM(77), SITE(71541)); add(t108605, get(g_51642, NM(7), SITE(71542))); }) : get(q2_51638, NM(77), SITE(71543))); Value d_51644 = (on13_51641 ? get(g_51642, NM(114), SITE(71546)) : Value(1.0)); const Value t108608 = listOf(({ const Value t108606 = T4_51639; ({ const Value t108607[] = {X_51643}; invoke(t108606, NM(53), SITE(71547), t108607, uint32_t(1)); }); })); Value x_51645 = element(t108608, 0.0); Value y_51646 = element(t108608, 1.0); Value P14_51647 = ({ Value t108610 = ({ Obj* t108609 = object(3); copyInto(t108609, T4_51639); t108609->put(NM(7), x_51645); t108609->put(NM(8), y_51646); Value{t108609}; }); f126(K_51637, t108610, made(SHAPE(183), {d_51644})); }); Value col_51648 = ({ Value t108611 = listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(140.0), Value(70.0)}), listed({Value(220.0), Value(190.0), Value(70.0)})}); element(t108611, Jmod(std::fabs(num(get(q2_51638, NM(110), SITE(71548)))), 3.0)); });
(void)({ const Value t108612 = T4_51639; ({ const Value t108613[] = {x_51645, y_51646, Value(4.0)}; invoke(t108612, NM(315), SITE(71549), t108613, uint32_t(3)); }); });
if (!on13_51641) {
{
(void)({ const Value t108614 = K_51637; ({ const Value t108615[] = {made(SHAPE(434), {TX(1798), get(q2_51638, NM(77), SITE(71550)), Value(1.0), Value(0.0), Value(4.4), TX(6621), Value(0.0), Value(1.0), Value(true)}), get(q2_51638, NM(108), SITE(71551)), get(T4_51639, NM(1434), SITE(71552))}; invoke(t108614, NM(1475), SITE(71553), t108615, uint32_t(3)); }); });
(void)({ const Value t108616 = P14_51647; ({ const Value t108617[] = {Value((-9.0)), Value(0.7), Value(6.0), Value(1.7), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t108616, NM(82), SITE(71554), t108617, uint32_t(5)); }); });
for (Walk t108618(listed({Value((-8.0)), Value((-4.0))})); t108618.next();) { Value a2_51649 = t108618.now();
(void)({ const Value t108619 = P14_51647; ({ const Value t108620[] = {a2_51649, Value(0.5), Value(0.5), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t108619, NM(231), SITE(71555), t108620, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t108621 = P14_51647; ({ const Value t108622[] = {listed({listed({Value((-4.0)), Value(1.1)}), listed({Value((-4.2)), Value(3.2)}), listed({Value((-1.6)), Value(3.7)}), listed({Value(1.4), Value(3.7)}), listed({Value(1.6), Value(1.1)})}), col_51648}; invoke(t108621, NM(245), SITE(71556), t108622, uint32_t(2)); }); });
(void)({ const Value t108623 = P14_51647; ({ const Value t108624[] = {Value(1.2), Value(1.7), Value(1.5), Value(2.0), listed({Value(80.0), Value(96.0), Value(106.0)})}; invoke(t108623, NM(82), SITE(71557), t108624, uint32_t(5)); }); });
(void)({ const Value t108625 = P14_51647; ({ const Value t108626[] = {Value(1.4), Value(0.95), Value(0.95), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t108625, NM(231), SITE(71558), t108626, uint32_t(4)); }); });
(void)({ const Value t108627 = P14_51647; ({ const Value t108628[] = {Value(1.4), Value(0.95), Value(0.45), listed({Value(214.0), Value(190.0), Value(90.0)})}; invoke(t108627, NM(231), SITE(71559), t108628, uint32_t(4)); }); });
(void)({ const Value t108629 = P14_51647; ({ const Value t108630[] = {Value((-3.0)), Value(0.6), Value(0.6), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t108629, NM(231), SITE(71560), t108630, uint32_t(4)); }); });
(void)({ const Value t108631 = P14_51647; ({ const Value t108632[] = {listed({listed({Value(2.4), Value(1.0)}), listed({Value(4.4), Value(0.3)}), listed({Value(4.4), Value(1.3)}), listed({Value(2.6), Value(1.6)})}), listed({Value(196.0), Value(70.0), Value(50.0)})}; invoke(t108631, NM(245), SITE(71561), t108632, uint32_t(2)); }); });
(void)({ const Value t108633 = P14_51647; ({ const Value t108634[] = {Value(4.9), Value(1.1), Value(0.75), null}; invoke(t108633, NM(231), SITE(71562), t108634, uint32_t(4)); }); });
{ double e_51650 = 0.0;
for (; (e_51650 < 3.0); (e_51650 = (e_51650 + 1.0))) {
{
double u_51651 = ({ double t108637 = (num(get(K_51637, NM(123), SITE(71563))) * 2.0); (t108637 + (({ double t108636 = e_51650; (t108636 * G.TAU7_390); }) / 3.0)); });
(void)({ const Value t108638 = P14_51647; ({ const Value t108639[] = {listed({listed({listed({Value(4.9), Value(1.1)}), listed({Value((4.9 + (std::cos(u_51651) * 0.75))), Value((1.1 + (std::sin(u_51651) * 0.75)))})})}), get(P14_51647, NM(239), SITE(71564)), Value(1.0)}; invoke(t108638, NM(246), SITE(71565), t108639, uint32_t(3)); }); });
}
} }
{ double e_51652 = 0.0;
for (; (e_51652 < 7.0); (e_51652 = (e_51652 + 1.0))) {
{
Value u_51653 = ({ Value t108641 = get(K_51637, NM(123), SITE(71566)); f58(t108641, 0.4, e_51652, Value(7.0), undefined); });
(void)({ Value t108652 = get(K_51637, NM(128), SITE(71567)); Value t108653 = ({ const Value t108642 = P14_51647; ({ const Value t108643[] = {Value(((-4.0) - (num(u_51653) * 7.0)))}; invoke(t108642, NM(83), SITE(71568), t108643, uint32_t(1)); }); }); Value t108654 = ({ const Value t108644 = P14_51647; ({ const Value t108645[] = {Value((1.0 + (num(u_51653) * 1.6)))}; invoke(t108644, NM(241), SITE(71569), t108645, uint32_t(1)); }); }); double t108655 = ({ double t108646 = (0.3 + (1.5 * num(u_51653))); (t108646 * num(get(T4_51639, NM(235), SITE(71570)))); }); Value t108656 = ({ const Value t108647 = K_51637; ({ const Value t108648[] = {get(get(K_51637, NM(171), SITE(71571)), NM(274), SITE(71572)), ({ const Value t108649 = get(K_51637, NM(171), SITE(71573)); ({ const Value t108650[] = {listed({Value(200.0), Value(176.0), Value(120.0)})}; invoke(t108649, NM(267), SITE(71574), t108650, uint32_t(1)); }); }), Value(0.7)}; invoke(t108647, NM(234), SITE(71575), t108648, uint32_t(3)); }); }); double t108657 = ({ double t108651 = (0.3 * (1.0 - num(u_51653))); (t108651 * Jmin(1.0, (num(u_51653) * 8.0))); }); f66(t108652, t108653, t108654, t108655, t108656, Value(t108657), Value(e_51652)); });
}
} }
return undefined;
}
// species 18683
Value w7672(const Call& c) { (void)c;     Value r_51807 = c[0]; 
return (less(r_51807, Value(0.7), 0) ? listed({TX(82), Value(7.0), Value(13.0)}) : listed({TX(88), Value(1.5), Value(3.0)}));
}
// asphalt 22389
Value w7889(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52674 = c[0]; Value W8_52675 = c[1]; 
Value w_52676 = get(get(self, NM(830), SITE(73984)), NM(4), SITE(73985)); double X_52677 = (({ Value t111233 = get(o_52674, NM(114), SITE(73986)); (num(t111233) * num(get(o_52674, NM(167), SITE(73987)))); }) * Jmin(num(W8_52675), 4.0)); Value l_52678 = listed({({ const Value t111234 = w_52676; ({ const Value t111235[] = {get(o_52674, NM(77), SITE(73988))}; invoke(t111234, NM(116), SITE(73989), t111235, uint32_t(1)); }); }), ({ const Value t111236 = w_52676; ({ const Value t111237[] = {add(get(o_52674, NM(77), SITE(73990)), Value((X_52677 / 2.0)))}; invoke(t111236, NM(116), SITE(73991), t111237, uint32_t(1)); }); }), ({ const Value t111238 = w_52676; ({ const Value t111239[] = {add(get(o_52674, NM(77), SITE(73992)), Value(X_52677))}; invoke(t111238, NM(116), SITE(73993), t111239, uint32_t(1)); }); })});
double lo_52679 = 0.0; double hi_52680 = 99.0; bool rail3_52681 = false;
for (Walk t111240(l_52678); t111240.next();) { Value q3_52683 = t111240.now();
{
(void)(lo_52679 = ({ double t111242 = lo_52679; Jmax(t111242, num(({ const Value t111241[] = {q3_52683}; call(G.nearOf_237, undefined, t111241, uint32_t(1)); }))); }));
(void)(hi_52680 = ({ double t111244 = hi_52680; Jmin(t111244, num(({ const Value t111243[] = {q3_52683}; call(G.farOf_238, undefined, t111243, uint32_t(1)); }))); }));
if (less(get(q3_52683, NM(505), SITE(73994)), Value(0.02), 1)) {
(void)(rail3_52681 = true);
}
}
}
if (rail3_52681) {
for (Walk t111245(l_52678); t111245.next();) { Value q3_52684 = t111245.now();
if (less(get(o_52674, NM(114), SITE(73995)), Value(0.0), 1)) {
(void)(hi_52680 = ({ double t111248 = hi_52680; Jmin(t111248, (({ double t111247 = G.OURS_228; (t111247 + ({ double t111246 = G.LANE_227; (t111246 * (num(get(q3_52684, NM(115), SITE(73996))) - 1.0)); })); }) + 1.9)); }));
} else {
(void)(lo_52679 = ({ double t111250 = lo_52679; Jmax(t111250, (num(({ const Value t111249[] = {q3_52684}; call(G.base_234, undefined, t111249, uint32_t(1)); })) - 1.9)); }));
}
}
}
Value q2_52682 = element(l_52678, 0.0);
return made(SHAPE(1339), {Value(lo_52679), Value(hi_52680), Value(rail3_52681), q2_52682, Value((num(({ double t111254 = ({ double t111252 = G.OURS_228; (t111252 + ({ double t111251 = G.LANE_227; (t111251 * (num(get(q2_52682, NM(115), SITE(73997))) - 1.0)); })); }); add(Value(t111254), ({ const Value t111253[] = {q2_52682}; call(G.base_234, undefined, t111253, uint32_t(1)); })); })) / 2.0))});
}
// lotus 24901
Value w8073(const Call& c) { Globals& G = *now_; (void)c;     Value t_53750 = c[0]; 
return made(SHAPE(1374), {Value(0.13), Value(0.0), listed({Value(0.32), Value((-0.4))}), listed({Value(0.24), Value((-0.4))}), listed({listed({Value(0.18), Value(0.04)}), listed({Value(0.3), Value(0.04)})}), Value((0.02 * num(({ const Value t114576[] = {t_53750}; call(G.sin2_844, undefined, t114576, uint32_t(1)); }))))});
}
// up 24950
Value w8098(const Call& c) { Globals& G = *now_; (void)c;     Value t_53783 = c[0]; 
return made(SHAPE(890), {listed({Value(0.14), Value(0.5)}), listed({Value((-0.12)), Value(0.5)}), Value((-0.03)), Value((0.9 + (0.004 * num(({ const Value t114646[] = {Value((num(t_53783) * 20.0))}; call(G.sin2_844, undefined, t114646, uint32_t(1)); })))))});
}
// macaque 28637
Value w8204(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54070 = c[0]; Value x_54071 = c[1]; Value y_54072 = c[2]; Value m3_54073 = c[3]; Value o_54074 = c[4]; 
return f713(c2_54070, x_54071, y_54072, m3_54073, o_54074, get(G.KINDS3_936, NM(2812), SITE(77813)), 0.0);
}
// x 29150
double f8240(Value i_54205, Value n3_54197, double m3_54199) { Globals& G = *now_; 
return ({ double t115344 = (({ Value t115343 = add(Value((num(n3_54197) * m3_54199)), i_54205); (num(t115343) - G.PAD_974); }) + 0.5); (t115344 * G.STEP3_973); });
}
// laneZ 30098
Value w8340(const Call& c) { Globals& G = *now_; (void)c;     Value d_54534 = c[0]; Value off3_54535 = c[1]; 
return Value((30.0 - num(({ const Value t116276[] = {d_54534, off3_54535}; call(G.lat_1005, undefined, t116276, uint32_t(2)); }))));
}
// truck 33945
Value w8468(const Call& c) { (void)c;     Value S37_54989 = c[0]; 
return ({ const Value t118047 = get(get(get(S37_54989, NM(873), SITE(80232)), NM(1399), SITE(80233)), NM(183), SITE(80234)); ({ const Value t118048[] = {Value(function(w8469, "", 1, {S37_54989}, 2))}; invoke(t118047, NM(355), SITE(80235), t118048, uint32_t(1)); }); });
}
// group3 34552
Value w8471(const Call& c) { (void)c;     Value S37_54993 = c[0]; Value who4_54994 = c[1]; Value n3_54995 = c[2]; Value t118055 = c[3]; if (t118055.undef()) t118055 = TX(12); Value from3_54996 = t118055; Value t118056 = c[4]; if (t118056.undef()) t118056 = Value(1.0); Value gap3_54997 = t118056; 
return ({ const Value t118057 = global(NM(154), SITE(80249)); ({ const Value t118058[] = {made(SHAPE(11), {n3_54995}), Value(function(w8472, "", 2, {S37_54993, who4_54994, from3_54996, gap3_54997}, 2))}; invoke(t118057, NM(100), SITE(80250), t118058, uint32_t(2)); }); });
}
// bark 34998
Value w8476(const Call& c) { Globals& G = *now_; (void)c;     Value S37_55009 = c[0]; Value d_55010 = c[1]; Value t118078 = c[2]; if (t118078.undef()) t118078 = Value((-16.0)); Value dB_55011 = t118078; 
return ({ const Value t118079 = S37_55009; ({ const Value t118080[] = {(truthy(({ const Value t118083 = G.SMALL2_1127; ({ const Value t118084[] = {get(d_55010, NM(946), SITE(80265))}; invoke(t118083, NM(57), SITE(80266), t118084, uint32_t(1)); }); })) ? TX(6727) : ({ const Value t118081 = S37_55009; ({ const Value t118082[] = {TX(6728), TX(4379), TX(6729)}; invoke(t118081, NM(919), SITE(80264), t118082, uint32_t(3)); }); })), dB_55011, d_55010}; invoke(t118079, NM(902), SITE(80267), t118080, uint32_t(3)); }); });
}
// function 35566
static Sleeper g8497(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55081 = c[0]; 
Value o_55082 = ({ const Value t118577 = S37_55081; ({ const Value t118578[] = {TX(684)}; invoke(t118577, NM(920), SITE(80631), t118578, uint32_t(1)); }); }); Value d_55083 = ({ const Value t118579 = S37_55081; ({ const Value t118580[] = {({ const Value t118581 = S37_55081; ({ const Value t118582[] = {TX(956), TX(513), TX(1134), TX(1269)}; invoke(t118581, NM(919), SITE(80632), t118582, uint32_t(4)); }); }), o_55082, made(SHAPE(184), {Value(false)})}; invoke(t118579, NM(921), SITE(80633), t118580, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118583 = o_55082; ({ const Value t118584[] = {Value((num(get(S37_55081, NM(7), SITE(80634))) - 2.5)), get(S37_55081, NM(108), SITE(80635))}; invoke(t118583, NM(918), SITE(80636), t118584, uint32_t(2)); }); })});
(void)({ const double t118585 = 1.0; set(o_55082, NM(114), Value(t118585), SITE(80637)); t118585; });
Value b_55084 = ({ const Value t118586 = S37_55081; ({ const Value t118587[] = {TX(945), get(o_55082, NM(7), SITE(80638)), get(S37_55081, NM(108), SITE(80639))}; invoke(t118586, NM(927), SITE(80640), t118587, uint32_t(3)); }); });
{ double i_55085 = 0.0;
for (; ({ double t118591 = i_55085; less(Value(t118591), ({ const Value t118589 = S37_55081; ({ const Value t118590[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t118589, NM(919), SITE(80641), t118590, uint32_t(3)); }); }), 0); }); (i_55085 = (i_55085 + 1.0))) {
{
(void)({ const bool t118592 = true; set(b_55084, NM(952), Value(t118592), SITE(80642)); t118592; });
(void)({ const bool t118593 = true; set(d_55083, NM(923), Value(t118593), SITE(80643)); t118593; });
(void)(co_await Each{({ const Value t118594 = o_55082; ({ const Value t118595[] = {TX(935), Value(1.2), made(SHAPE(107), {TX(945), TX(6734)})}; invoke(t118594, NM(922), SITE(80644), t118595, uint32_t(3)); }); })});
(void)({ const bool t118596 = false; set(b_55084, NM(952), Value(t118596), SITE(80645)); t118596; });
Value X_55086 = ({ Value t118599 = get(S37_55081, NM(7), SITE(80646)); add(t118599, ({ const Value t118597 = S37_55081; ({ const Value t118598[] = {Value(1.0), Value(3.0)}; invoke(t118597, NM(115), SITE(80647), t118598, uint32_t(2)); }); })); }); Value x02_55087 = get(o_55082, NM(7), SITE(80648));
(void)({ const Value t118600 = S37_55081; ({ const Value t118601[] = {({ const Value t118602 = Value(function(w8498, "", 0, {x02_55087, X_55086, b_55084}, 0)); call(t118602, undefined, nullptr, uint32_t(0)); })}; invoke(t118600, NM(317), SITE(80649), t118601, uint32_t(1)); }); });
(void)({ const Value t118603 = TX(762); set(o_55082, NM(113), t118603, SITE(80650)); t118603; });
(void)(co_await Each{({ const Value t118604 = d_55083; ({ const Value t118605[] = {X_55086, Value((num(get(S37_55081, NM(108), SITE(80651))) - 0.05)), made(SHAPE(181), {Value(4.2)})}; invoke(t118604, NM(918), SITE(80652), t118605, uint32_t(3)); }); })});
if (truthy(({ const Value t118606 = S37_55081; ({ const Value t118607[] = {Value(0.2)}; invoke(t118606, NM(221), SITE(80653), t118607, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t118608[] = {S37_55081, d_55083, Value(2.0)}; call(G.sniff_6067, undefined, t118608, uint32_t(3)); })});
}
}
(void)({ const bool t118609 = true; set(b_55084, NM(952), Value(t118609), SITE(80654)); t118609; });
(void)(co_await Each{({ const Value t118610 = d_55083; ({ const Value t118611[] = {add(get(o_55082, NM(7), SITE(80655)), Value(0.8)), Value((num(get(S37_55081, NM(108), SITE(80656))) - 0.05)), made(SHAPE(181), {Value(3.0)})}; invoke(t118610, NM(918), SITE(80657), t118611, uint32_t(3)); }); })});
if (truthy(({ const Value t118612 = S37_55081; ({ const Value t118613[] = {Value(0.4)}; invoke(t118612, NM(221), SITE(80658), t118613, uint32_t(1)); }); }))) {
(void)({ const Value t118614[] = {S37_55081, d_55083, Value((-20.0))}; call(G.bark_1129, undefined, t118614, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t118615 = S37_55081; ({ const Value t118616[] = {Value(0.8)}; invoke(t118615, NM(856), SITE(80659), t118616, uint32_t(1)); }); })});
}
} }
(void)({ const bool t118617 = true; set(b_55084, NM(928), Value(t118617), SITE(80660)); t118617; });
(void)({ const bool t118618 = false; set(d_55083, NM(923), Value(t118618), SITE(80661)); t118618; });
(void)(co_await Each{({ const Value t118619 = o_55082; invoke(t118619, NM(924), SITE(80662), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8497(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8497(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36029
Value w8539(const Call& c) { (void)c;   const Value S37_55186 = c.fn->held_()[0];  Value g_55203 = c[0]; 
return ({ const Value t119540 = S37_55186; ({ const Value t119541[] = {g_55203}; invoke(t119540, NM(317), SITE(81295), t119541, uint32_t(1)); }); });
}
// function 36124
static Sleeper g8551(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55232 = c[0]; 
Value a2_55233 = ({ const Value t119718 = S37_55232; ({ const Value t119719[] = {TX(684)}; invoke(t119718, NM(920), SITE(81426), t119719, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119720 = a2_55233; ({ const Value t119721[] = {get(S37_55232, NM(7), SITE(81427)), get(S37_55232, NM(108), SITE(81428))}; invoke(t119720, NM(918), SITE(81429), t119721, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119722 = a2_55233; ({ const Value t119723[] = {TX(682), Value(6.0)}; invoke(t119722, NM(922), SITE(81430), t119723, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119724 = a2_55233; ({ const Value t119725[] = {TX(797), ({ const Value t119726 = S37_55232; ({ const Value t119727[] = {Value(6.0), Value(12.0)}; invoke(t119726, NM(115), SITE(81431), t119727, uint32_t(2)); }); }), made(SHAPE(104), {(truthy(({ const Value t119730 = S37_55232; ({ const Value t119731[] = {Value(0.4)}; invoke(t119730, NM(221), SITE(81433), t119731, uint32_t(1)); }); })) ? TX(1012) : (truthy(({ const Value t119728 = S37_55232; ({ const Value t119729[] = {Value(0.5)}; invoke(t119728, NM(221), SITE(81432), t119729, uint32_t(1)); }); })) ? TX(748) : ({ 0.0; undefined; })))})}; invoke(t119724, NM(922), SITE(81434), t119725, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119732 = a2_55233; ({ const Value t119733[] = {TX(674), Value(6.0), made(SHAPE(104), {TX(814)})}; invoke(t119732, NM(922), SITE(81435), t119733, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119734 = a2_55233; invoke(t119734, NM(924), SITE(81436), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8551(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8551(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// also 37424
Value w8622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gen_55491 = c[0]; 
Value q2_55492 = made(SHAPE(1455), {gen_55491, Value(false)});
(void)({ const Value t120748 = get(self, NM(1494), SITE(82239)); ({ const Value t120749[] = {q2_55492}; invoke(t120748, NM(2), SITE(82240), t120749, uint32_t(1)); }); });
if (truthy(get(({ const Value t120750 = get(q2_55492, NM(942), SITE(82241)); invoke(t120750, NM(494), SITE(82242), nullptr, uint32_t(0)); }), NM(860), SITE(82243)))) {
(void)({ const bool t120751 = true; set(q2_55492, NM(860), Value(t120751), SITE(82244)); t120751; });
}
return q2_55492;
}
// follow 37526
Value w8646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55524 = c[0]; Value dt_55525 = c[1]; 
Value o_55526 = get(a2_55524, NM(957), SITE(82368)); Value L3_55527 = get(self, NM(873), SITE(82369));
if (truthy(get(o_55526, NM(928), SITE(82370)))) {
{
(void)({ const bool t120894 = true; set(a2_55524, NM(928), Value(t120894), SITE(82371)); t120894; });
return undefined;
}
}
(void)({ const Value t120895 = get(o_55526, NM(952), SITE(82372)); set(a2_55524, NM(952), t120895, SITE(82373)); t120895; });
(void)({ const Value t120896 = get(o_55526, NM(431), SITE(82374)); set(a2_55524, NM(431), t120896, SITE(82375)); t120896; });
if (truthy(get(o_55526, NM(952), SITE(82376)))) {
{
(void)({ const Value t120897 = get(o_55526, NM(7), SITE(82377)); set(a2_55524, NM(7), t120897, SITE(82378)); t120897; });
(void)({ const Value t120898 = get(o_55526, NM(108), SITE(82379)); set(a2_55524, NM(108), t120898, SITE(82380)); t120898; });
return undefined;
}
}
if (truthy(get(a2_55524, NM(923), SITE(82381)))) {
return undefined;
}
if (less(get(a2_55524, NM(2700), SITE(82382)), Value(0.0), 1)) {
{
(void)({ const Value t120899 = a2_55524; const Value t120901 = get(t120899, NM(2700), SITE(82383)); const double t120902 = (num(t120901) - num(dt_55525)); set(t120899, NM(2700), Value(t120902), SITE(82384)); t120902; });
return undefined;
}
}
const Value t120904 = listOf(({ const Value t120903 = f1462(a2_55524); truthy(t120903) ? t120903 : listed({Value(0.3), Value(0.1)}); })); Value w_55528 = element(t120904, 0.0); Value h4_55529 = element(t120904, 1.0); double far7_55530 = ({ double t120909 = Jsign(num(({ const Value t120905 = get(a2_55524, NM(938), SITE(82385)); truthy(t120905) ? t120905 : Value(1.0); }))); (t120909 * num(({ const Value t120906[] = {({ const Value t120907[] = {({ const Value t120908 = get(a2_55524, NM(938), SITE(82386)); truthy(t120908) ? t120908 : Value(1.0); })}; call(G.abs7_1162, undefined, t120907, uint32_t(1)); }), add(w_55528, Value(0.32))}; call(G.max8_1161, undefined, t120906, uint32_t(2)); }))); });
Value X_55531 = ({ Value t120910 = get(o_55526, NM(7), SITE(82387)); add(t120910, Value((num((truthy(get(a2_55524, NM(958), SITE(82390))) ? Value((-num(get(o_55526, NM(114), SITE(82388))))) : get(o_55526, NM(114), SITE(82389)))) * far7_55530))); }); Value Z6_55532 = ({ const Value t120911[] = {({ const Value t120912[] = {Value(9.9), get(o_55526, NM(108), SITE(82391))}; call(G.min8_1160, undefined, t120912, uint32_t(2)); }), Value(((num(get(o_55526, NM(108), SITE(82392))) - 0.24) - num(h4_55529)))}; call(G.max8_1161, undefined, t120911, uint32_t(2)); });

if (truthy(({ const bool t120914 = (!truthy(get(L3_55527, NM(403), SITE(82393))) && !truthy(get(o_55526, NM(431), SITE(82394)))); !t120914 ? Value(t120914) : ({ Value t120913 = X_55531; f8647(t120913, Z6_55532, L3_55527, a2_55524, w_55528, h4_55529); }); }))) {
{
for (Walk t120915(listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value((-0.75))}), listed({Value(((-2.0) * ({ Value t120917 = X_55531; (num(t120917) - num(get(o_55526, NM(7), SITE(82395)))); }))), Value((-0.1))}), listed({Value(((-2.0) * ({ Value t120918 = X_55531; (num(t120918) - num(get(o_55526, NM(7), SITE(82396)))); }))), Value((-0.5))}), listed({Value(0.0), Value(0.5)})})); t120915.next();) { const Value t120916 = listOf(t120915.now()); Value u_55540 = element(t120916, 0.0); Value v_55541 = element(t120916, 1.0);
if ((less(add(Z6_55532, v_55541), Value(9.7), 1) && !truthy(({ Value t120919 = add(X_55531, u_55540); f8647(t120919, add(Z6_55532, v_55541), L3_55527, a2_55524, w_55528, h4_55529); })))) {
{
(void)(X_55531 = add(X_55531, u_55540));
(void)(Z6_55532 = add(Z6_55532, v_55541));
break;
}
}
}
}
}
double d_55534 = ({ Value t120920 = X_55531; (num(t120920) - num(get(a2_55524, NM(7), SITE(82397)))); }); double dz_55535 = ({ Value t120921 = Z6_55532; (num(t120921) - num(get(a2_55524, NM(108), SITE(82398)))); }); Value D9_55536 = ({ const Value t120922[] = {Value(d_55534), Value(dz_55535)}; call(G.hypot5_1163, undefined, t120922, uint32_t(2)); });
Value D02_55537 = D9_55536;
if (((less(D9_55536, Value(1.3), 1) && !truthy(get(o_55526, NM(431), SITE(82399)))) && !truthy(get(L3_55527, NM(403), SITE(82400))))) {
{
Value W8_55542 = ({ const Value t120923 = L3_55527; ({ const Value t120924[] = {get(a2_55524, NM(7), SITE(82401)), get(a2_55524, NM(108), SITE(82402)), X_55531, Z6_55532, a2_55524}; invoke(t120923, NM(80), SITE(82403), t120924, uint32_t(5)); }); }); Value q2_55543 = ({ const Value t120929 = ({ const bool t120928 = less(({ const Value t120925[] = {Value(({ Value t120926 = element(element(W8_55542, 0.0), 0.0); (num(t120926) - num(get(a2_55524, NM(7), SITE(82404)))); })), Value(({ Value t120927 = element(element(W8_55542, 0.0), 1.0); (num(t120927) - num(get(a2_55524, NM(108), SITE(82405)))); }))}; call(G.hypot5_1163, undefined, t120925, uint32_t(2)); }), Value(0.15), 0); !t120928 ? Value(t120928) : element(W8_55542, 1.0); }); truthy(t120929) ? t120929 : element(W8_55542, 0.0); });
(void)(d_55534 = ({ Value t120930 = element(q2_55543, 0.0); (num(t120930) - num(get(a2_55524, NM(7), SITE(82406)))); }));
(void)(dz_55535 = ({ Value t120931 = element(q2_55543, 1.0); (num(t120931) - num(get(a2_55524, NM(108), SITE(82407)))); }));
(void)(D9_55536 = ({ const Value t120933 = ({ const Value t120932[] = {Value(d_55534), Value(dz_55535)}; call(G.hypot5_1163, undefined, t120932, uint32_t(2)); }); truthy(t120933) ? t120933 : Value(0.01); }));
}
}
if ((less(D9_55536, Value(0.12), 1) || (({ Value t120934 = get(o_55526, NM(111), SITE(82408)); !equal(t120934, ({ 0.0; undefined; })); }) && less(D9_55536, Value(0.02), 1)))) {
{
Value v_55544 = ({ const Value t120935[] = {Value((num(D02_55537) * 2.2)), Value(0.5), Value((truthy(get(o_55526, NM(336), SITE(82409))) ? 4.4 : 2.0))}; call(G.clamp6_1166, undefined, t120935, uint32_t(3)); }); Value q2_55545 = ({ const Value t120936[] = {D9_55536, Value((num(v_55544) * num(dt_55525)))}; call(G.min8_1160, undefined, t120936, uint32_t(2)); }); Value to_55546 = (truthy(({ const Value t120946 = ({ const Value t120945 = get(L3_55527, NM(403), SITE(82414)); truthy(t120945) ? t120945 : get(o_55526, NM(431), SITE(82415)); }); truthy(t120946) ? t120946 : Value(less(D02_55537, Value(9.0), 1)); })) ? listed({Value(({ double t120937 = d_55534; (t120937 / num(D9_55536)); })), Value(({ double t120938 = dz_55535; (t120938 / num(D9_55536)); }))}) : ({ const Value t120944 = ({ const Value t120939[] = {L3_55527, a2_55524, ({ Value t120940 = get(a2_55524, NM(7), SITE(82410)); add(t120940, Value(d_55534)); }), ({ Value t120941 = get(a2_55524, NM(108), SITE(82411)); add(t120941, Value(dz_55535)); }), made(SHAPE(61), {v_55544}), made(SHAPE(1441), {Value((less(get(a2_55524, NM(382), SITE(82412)), Value(6.0), 1) ? 0.5 : 1.0))})}; call(G.ahead_6088, undefined, t120939, uint32_t(6)); }); truthy(t120944) ? t120944 : ((less(D02_55537, Value(2.6), 1) && less(get(a2_55524, NM(382), SITE(82413)), Value(9.0), 1)) ? listed({Value(({ double t120942 = d_55534; (t120942 / num(D9_55536)); })), Value(({ double t120943 = dz_55535; (t120943 / num(D9_55536)); }))}) : null); }));
(void)({ const Value t120951 = (truthy(to_55546) ? ({ const Value t120947[] = {Value(0.0), Value(({ Value t120949 = ({ const Value t120948 = get(a2_55524, NM(382), SITE(82416)); truthy(t120948) ? t120948 : Value(0.0); }); (num(t120949) - (num(dt_55525) * 0.5)); }))}; call(G.max8_1161, undefined, t120947, uint32_t(2)); }) : add(({ const Value t120950 = get(a2_55524, NM(382), SITE(82417)); truthy(t120950) ? t120950 : Value(0.0); }), dt_55525)); set(a2_55524, NM(382), t120951, SITE(82418)); t120951; });
Value x12_55547 = (truthy(to_55546) ? ({ Value t120953 = get(a2_55524, NM(7), SITE(82419)); add(t120953, Value(({ Value t120952 = element(to_55546, 0.0); (num(t120952) * num(add(q2_55545, Value(0.1)))); }))); }) : Value(0.0)); Value z1_55548 = (truthy(to_55546) ? ({ Value t120955 = get(a2_55524, NM(108), SITE(82420)); add(t120955, Value(({ Value t120954 = element(to_55546, 1.0); (num(t120954) * num(add(q2_55545, Value(0.1)))); }))); }) : Value(0.0));
if (truthy(({ const Value t120971 = ({ const bool t120963 = !truthy(to_55546); t120963 ? Value(t120963) : ({ const Value t120962 = ({ const Value t120959 = ({ const Value t120956 = get(L3_55527, NM(544), SITE(82421)); !truthy(t120956) ? t120956 : Value(!truthy(get(a2_55524, NM(431), SITE(82422)))); }); !truthy(t120959) ? t120959 : ({ const Value t120957 = L3_55527; ({ const Value t120958[] = {x12_55547, z1_55548}; invoke(t120957, NM(2847), SITE(82423), t120958, uint32_t(2)); }); }); }); !truthy(t120962) ? t120962 : Value(!truthy(({ const Value t120960 = L3_55527; ({ const Value t120961[] = {get(a2_55524, NM(7), SITE(82424)), get(a2_55524, NM(108), SITE(82425))}; invoke(t120960, NM(2847), SITE(82426), t120961, uint32_t(2)); }); }))); }); }); truthy(t120971) ? t120971 : ({ const bool t120970 = (!truthy(get(a2_55524, NM(431), SITE(82427))) && less(D02_55537, Value(5.0), 0)); !t120970 ? Value(t120970) : ({ const Value t120964 = L3_55527; ({ const Value t120965[] = {({ Value t120967 = get(a2_55524, NM(7), SITE(82428)); add(t120967, Value(({ Value t120966 = element(to_55546, 0.0); (num(t120966) * num(add(q2_55545, Value(0.1)))); }))); }), ({ Value t120969 = get(a2_55524, NM(108), SITE(82429)); add(t120969, Value(({ Value t120968 = element(to_55546, 1.0); (num(t120968) * num(add(q2_55545, Value(0.1)))); }))); }), get(a2_55524, NM(7), SITE(82430)), get(a2_55524, NM(108), SITE(82431))}; invoke(t120964, NM(941), SITE(82432), t120965, uint32_t(4)); }); }); }); }))) {
{
(void)({ const Value t120972 = a2_55524; invoke(t120972, NM(523), SITE(82433), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t120973 = a2_55524; const Value t120975 = get(t120973, NM(7), SITE(82434)); const Value t120976 = add(t120975, Value((num(element(to_55546, 0.0)) * num(q2_55545)))); set(t120973, NM(7), t120976, SITE(82435)); t120976; });
(void)({ const Value t120977 = a2_55524; const Value t120979 = get(t120977, NM(108), SITE(82436)); const Value t120980 = add(t120979, Value((num(element(to_55546, 1.0)) * num(q2_55545)))); set(t120977, NM(108), t120980, SITE(82437)); t120980; });
if ((less(({ const Value t120981[] = {Value(d_55534)}; call(G.abs7_1162, undefined, t120981, uint32_t(1)); }), Value(0.06), 1) && less(({ const Value t120982[] = {element(to_55546, 0.0)}; call(G.abs7_1162, undefined, t120982, uint32_t(1)); }), Value(0.3), 1))) {
(void)({ const double t120983 = (less(element(to_55546, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); set(a2_55524, NM(114), Value(t120983), SITE(82438)); t120983; });
}
(void)({ const Value t120984 = listed({Value((num(element(to_55546, 0.0)) * num(v_55544))), Value((num(element(to_55546, 1.0)) * num(v_55544)))}); set(a2_55524, NM(983), t120984, SITE(82439)); t120984; });
(void)({ const Value t120985 = a2_55524; ({ const Value t120986[] = {q2_55545, v_55544}; invoke(t120985, NM(1721), SITE(82440), t120986, uint32_t(2)); }); });
(void)({ const double t120987 = 0.0; set(a2_55524, NM(761), Value(t120987), SITE(82441)); t120987; });
}
} else {
{
(void)({ const Value t120988 = a2_55524; invoke(t120988, NM(523), SITE(82442), nullptr, uint32_t(0)); });
if (({ Value t120989 = get(o_55526, NM(111), SITE(82443)); !equal(t120989, ({ 0.0; undefined; })); })) {
(void)({ const Value t120990 = get(o_55526, NM(114), SITE(82444)); set(a2_55524, NM(114), t120990, SITE(82445)); t120990; });
}
}
}
return undefined;
}
// fits 37834
Value w8685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_55658 = c[0]; 
Value N8_55659 = get(self, NM(939), SITE(82843)); Value P14_55660 = get(self, NM(929), SITE(82844));
return ({ const Value t121392 = ({ const Value t121389 = ({ const Value t121385 = ({ const Value t121384 = ({ const Value t121383 = ({ const Value t121381 = ({ const Value t121378 = ({ const Value t121375 = ({ const Value t121372 = ({ const Value t121370 = ({ const bool t121367 = !truthy(get(p_55658, NM(900), SITE(82845))); t121367 ? Value(t121367) : ({ const Value t121365 = get(p_55658, NM(900), SITE(82846)); ({ const Value t121366[] = {get(N8_55659, NM(78), SITE(82847))}; invoke(t121365, NM(277), SITE(82848), t121366, uint32_t(1)); }); }); }); !truthy(t121370) ? t121370 : Value(((!truthy(get(p_55658, NM(950), SITE(82849))) || !truthy(({ const Value t121368 = get(p_55658, NM(950), SITE(82850)); ({ const Value t121369[] = {get(N8_55659, NM(78), SITE(82851))}; invoke(t121368, NM(277), SITE(82852), t121369, uint32_t(1)); }); }))) || equal(get(N8_55659, NM(78), SITE(82853)), TX(55)))); }); !truthy(t121372) ? t121372 : Value((!truthy(get(p_55658, NM(53), SITE(82854))) || ({ Value t121371 = get(p_55658, NM(53), SITE(82855)); equal(t121371, get(P14_55660, NM(56), SITE(82856))); }))); }); !truthy(t121375) ? t121375 : Value((({ Value t121373 = get(p_55658, NM(104), SITE(82857)); equal(t121373, ({ 0.0; undefined; })); }) || ({ Value t121374 = get(N8_55659, NM(104), SITE(82858)); less(t121374, get(p_55658, NM(104), SITE(82859)), 3); }))); }); !truthy(t121378) ? t121378 : Value((({ Value t121376 = get(p_55658, NM(906), SITE(82860)); equal(t121376, ({ 0.0; undefined; })); }) || ({ Value t121377 = get(N8_55659, NM(104), SITE(82861)); less(t121377, get(p_55658, NM(906), SITE(82862)), 2); }))); }); !truthy(t121381) ? t121381 : Value((({ Value t121379 = get(p_55658, NM(203), SITE(82863)); equal(t121379, ({ 0.0; undefined; })); }) || ({ bool t121380 = less(get(N8_55659, NM(203), SITE(82864)), Value(0.5), 1); equal(Value(t121380), get(p_55658, NM(203), SITE(82865))); }))); }); !truthy(t121383) ? t121383 : ({ const bool t121382 = (less(get(N8_55659, NM(103), SITE(82866)), Value(0.12), 0) && !truthy(get(N8_55659, NM(243), SITE(82867)))); t121382 ? Value(t121382) : get(p_55658, NM(488), SITE(82868)); }); }); !truthy(t121384) ? t121384 : Value((!equal(get(p_55658, NM(488), SITE(82869)), TX(827)) || less(get(N8_55659, NM(103), SITE(82870)), Value(0.12), 3))); }); !truthy(t121385) ? t121385 : Value(!(less(get(N8_55659, NM(1181), SITE(82871)), Value(0.3), 1) && !equal(get(p_55658, NM(126), SITE(82872)), Value(0.0)))); }); !truthy(t121389) ? t121389 : ({ const bool t121388 = !truthy(get(p_55658, NM(907), SITE(82873))); t121388 ? Value(t121388) : ({ const Value t121386 = p_55658; ({ const Value t121387[] = {N8_55659, P14_55660}; invoke(t121386, NM(907), SITE(82874), t121387, uint32_t(2)); }); }); }); }); !truthy(t121392) ? t121392 : ({ const bool t121391 = !equal(get(N8_55659, NM(78), SITE(82875)), TX(55)); t121391 ? Value(t121391) : ({ const Value t121390[] = {p_55658, N8_55659}; call(G.moonFits_1134, undefined, t121390, uint32_t(2)); }); }); });
}
// hit2 37919
Value f8711(Value g_55754, Value u_55755, Value w_55756, Value P14_55752) { Globals& G = *now_; 
return ({ const Value t121600[] = {g_55754, add(u_55755, P14_55752), w_55756, Value(((num(({ const Value t121601[] = {g_55754}; call(G.width_1011, undefined, t121601, uint32_t(1)); })) / 2.0) + 0.02)), Value((less(get(g_55754, NM(855), SITE(83086)), Value(4.0), 1) ? 2.4 : 0.3))}; call(G.near3_1178, undefined, t121600, uint32_t(5)); });
}
// function 37977
Value w8720(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_55780 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_55779 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x12_55781 = c.fn->held_()[2];  const Value t121727 = listOf(c[0]); Value zb_55802 = element(t121727, 0.0); Value a3_55803 = element(t121727, 1.0); Value b_55804 = element(t121727, 2.0); 
return Value((less(({ const Value t121728[] = {Value((num(zb_55802) - num(z0_55780->v)))}; call(G.abs7_1162, undefined, t121728, uint32_t(1)); }), Value(0.85), 0) && (less(x02_55779->v, a3_55803, 2) ? (({ Value t121729 = x02_55779->v; less(t121729, Value((num(a3_55803) - 1.0)), 1); }) && less(x12_55781, a3_55803, 1)) : (({ Value t121730 = x02_55779->v; less(t121730, add(b_55804, Value(1.0)), 0); }) && less(x12_55781, b_55804, 0)))));
}
// sign 38328
Value w8791(const Call& c) { Globals& G = *now_; (void)c;     Value K_56196 = c[0]; Value a2_56197 = c[1]; Value x_56198 = c[2]; Value y_56199 = c[3]; Value m3_56200 = c[4]; Value t_56201 = c[5]; Value line8_56202 = c[6]; 
Value P14_56203 = ({ const Value t122239[] = {K_56196, a2_56197, x_56198, y_56199, m3_56200, line8_56202}; call(G.pen2_1184, undefined, t122239, uint32_t(6)); });
(void)({ const Value t122240 = P14_56203; ({ const Value t122241[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value((-0.2)), Value(0.95)}), listed({Value(0.2), Value(0.95)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t122242[] = {TX(6811)}; call(t_56201, undefined, t122242, uint32_t(1)); })}; invoke(t122240, NM(278), SITE(83452), t122241, uint32_t(2)); }); });
(void)({ const Value t122243 = P14_56203; ({ const Value t122244[] = {Value((-0.2)), Value(0.35), Value(0.4), Value(0.45), ({ const Value t122245[] = {TX(6812)}; call(t_56201, undefined, t122245, uint32_t(1)); }), Value(false)}; invoke(t122243, NM(82), SITE(83453), t122244, uint32_t(6)); }); });
return undefined;
}
// skateboard 38391
Value w8798(const Call& c) { Globals& G = *now_; (void)c;     Value K_56255 = c[0]; Value a2_56256 = c[1]; Value x_56257 = c[2]; Value y_56258 = c[3]; Value m3_56259 = c[4]; Value t_56260 = c[5]; 
Value P14_56261 = ({ const Value t122356[] = {K_56255, a2_56256, x_56257, y_56258, m3_56259}; call(G.pen2_1184, undefined, t122356, uint32_t(5)); });
(void)({ const Value t122357 = P14_56261; ({ const Value t122358[] = {listed({listed({Value((-0.42)), Value(0.13)}), listed({Value((-0.32)), Value(0.1)}), listed({Value(0.32), Value(0.1)}), listed({Value(0.42), Value(0.13)})}), ({ const Value t122359[] = {TX(430)}; call(t_56260, undefined, t122359, uint32_t(1)); }), Value(0.035)}; invoke(t122357, NM(48), SITE(83516), t122358, uint32_t(3)); }); });
(void)({ const Value t122360 = P14_56261; ({ const Value t122361[] = {Value((-0.24)), Value(0.04), Value(0.04), ({ const Value t122362[] = {TX(80)}; call(t_56260, undefined, t122362, uint32_t(1)); }), Value(false)}; invoke(t122360, NM(231), SITE(83517), t122361, uint32_t(5)); }); });
(void)({ const Value t122363 = P14_56261; ({ const Value t122364[] = {Value(0.24), Value(0.04), Value(0.04), ({ const Value t122365[] = {TX(80)}; call(t_56260, undefined, t122365, uint32_t(1)); }), Value(false)}; invoke(t122363, NM(231), SITE(83518), t122364, uint32_t(5)); }); });
return undefined;
}
// blink 38481
Value w8807(const Call& c) { Globals& G = *now_; (void)c;     Value K_56334 = c[0]; Value a2_56335 = c[1]; Value x_56336 = c[2]; Value y_56337 = c[3]; Value m3_56338 = c[4]; 
if ((Jmod((num(get(K_56334, NM(123), SITE(83605))) * 2.4), 1.0) < 0.5)) {
{
Value P14_56339 = ({ const Value t122504[] = {K_56334, a2_56335, x_56336, y_56337, m3_56338}; call(G.pen2_1184, undefined, t122504, uint32_t(5)); });
for (Walk t122505(listed({Value((-num(({ const Value t122506 = get(a2_56335, NM(299), SITE(83606)); truthy(t122506) ? t122506 : Value(2.1); })))), ({ const Value t122507 = get(a2_56335, NM(299), SITE(83607)); truthy(t122507) ? t122507 : Value(2.1); })})); t122505.next();) { Value u_56340 = t122505.now();
(void)({ const Value t122508 = P14_56339; ({ const Value t122509[] = {u_56340, Value(0.7), Value(0.22), ({ const Value t122510 = K_56334; ({ const Value t122511[] = {listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.6)}; invoke(t122510, NM(233), SITE(83608), t122511, uint32_t(2)); }); }), Value(false)}; invoke(t122508, NM(231), SITE(83609), t122509, uint32_t(5)); }); });
}
}
}
return undefined;
}
// glider 38700
Value w8829(const Call& c) { (void)c;     Value c2_56461 = c[0]; Value x_56462 = c[1]; Value y_56463 = c[2]; Value m3_56464 = c[3]; Value d_56465 = c[4]; Value o_56466 = c[5]; 
double k_56467 = Jmax(num(m3_56464), 0.55);
(void)({ const Value t122806 = ({ const Value t122804 = o_56466; ({ const Value t122805[] = {listed({Value(222.0), Value(224.0), Value(224.0)})}; invoke(t122804, NM(173), SITE(83867), t122805, uint32_t(1)); }); }); set(c2_56461, NM(25), t122806, SITE(83868)); t122806; });
(void)({ const Value t122807 = get(o_56466, NM(239), SITE(83869)); set(c2_56461, NM(158), t122807, SITE(83870)); t122807; });
(void)({ const double t122808 = 0.7; set(c2_56461, NM(162), Value(t122808), SITE(83871)); t122808; });
(void)({ const Value t122809 = c2_56461; invoke(t122809, NM(31), SITE(83872), nullptr, uint32_t(0)); });
(void)({ const Value t122810 = c2_56461; ({ const Value t122811[] = {x_56462, y_56463}; invoke(t122810, NM(180), SITE(83873), t122811, uint32_t(2)); }); });
(void)({ const Value t122812 = c2_56461; ({ const Value t122813[] = {Value((num(d_56465) * k_56467)), Value(k_56467)}; invoke(t122812, NM(155), SITE(83874), t122813, uint32_t(2)); }); });
(void)({ const Value t122814 = c2_56461; invoke(t122814, NM(159), SITE(83875), nullptr, uint32_t(0)); });
(void)({ const Value t122815 = c2_56461; ({ const Value t122816[] = {Value(3.2), Value(0.0)}; invoke(t122815, NM(166), SITE(83876), t122816, uint32_t(2)); }); });
(void)({ const Value t122817 = c2_56461; ({ const Value t122818[] = {Value(1.6), Value((-0.6)), Value(0.0), Value((-0.4))}; invoke(t122817, NM(212), SITE(83877), t122818, uint32_t(4)); }); });
(void)({ const Value t122819 = c2_56461; ({ const Value t122820[] = {Value((-3.6)), Value((-0.1))}; invoke(t122819, NM(165), SITE(83878), t122820, uint32_t(2)); }); });
(void)({ const Value t122821 = c2_56461; ({ const Value t122822[] = {Value((-4.0)), Value((-1.3))}; invoke(t122821, NM(165), SITE(83879), t122822, uint32_t(2)); }); });
(void)({ const Value t122823 = c2_56461; ({ const Value t122824[] = {Value((-3.3)), Value((-1.3))}; invoke(t122823, NM(165), SITE(83880), t122824, uint32_t(2)); }); });
(void)({ const Value t122825 = c2_56461; ({ const Value t122826[] = {Value((-2.9)), Value(0.1)}; invoke(t122825, NM(165), SITE(83881), t122826, uint32_t(2)); }); });
(void)({ const Value t122827 = c2_56461; ({ const Value t122828[] = {Value(0.0), Value(0.6), Value(3.2), Value(0.0)}; invoke(t122827, NM(212), SITE(83882), t122828, uint32_t(4)); }); });
(void)({ const Value t122829 = c2_56461; invoke(t122829, NM(161), SITE(83883), nullptr, uint32_t(0)); });
(void)({ const Value t122830 = c2_56461; invoke(t122830, NM(159), SITE(83884), nullptr, uint32_t(0)); });
double w_56468 = (2.0 + (7.0 * num(({ const Value t122831 = get(o_56466, NM(363), SITE(83885)); truthy(t122831) ? t122831 : Value(0.15); }))));
(void)({ const Value t122832 = c2_56461; ({ const Value t122833[] = {Value(0.9), Value((-0.3))}; invoke(t122832, NM(166), SITE(83886), t122833, uint32_t(2)); }); });
(void)({ const Value t122834 = c2_56461; ({ const Value t122835[] = {Value((0.6 - (w_56468 * 0.15))), Value(((-0.3) - (w_56468 * 0.35)))}; invoke(t122834, NM(165), SITE(83887), t122835, uint32_t(2)); }); });
(void)({ const Value t122836 = c2_56461; ({ const Value t122837[] = {Value(0.0), Value((-0.2))}; invoke(t122836, NM(165), SITE(83888), t122837, uint32_t(2)); }); });
(void)({ const Value t122838 = c2_56461; ({ const Value t122839[] = {Value((0.2 + (w_56468 * 0.1))), Value((w_56468 * 0.28))}; invoke(t122838, NM(165), SITE(83889), t122839, uint32_t(2)); }); });
(void)({ const Value t122840 = c2_56461; invoke(t122840, NM(164), SITE(83890), nullptr, uint32_t(0)); });
(void)({ const Value t122841 = c2_56461; invoke(t122841, NM(161), SITE(83891), nullptr, uint32_t(0)); });
(void)({ const Value t122842 = c2_56461; invoke(t122842, NM(38), SITE(83892), nullptr, uint32_t(0)); });
return undefined;
}
// function 44762
Value w8999(const Call& c) { (void)c;   const Value h4_57166 = c.fn->held_()[0];  Value n3_57167 = c[0]; 
return ({ const Value t124510[] = {({ const Value t124511 = h4_57166; ({ const Value t124512[] = {n3_57167, add(n3_57167, Value(2.0))}; invoke(t124511, NM(211), SITE(85005), t124512, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(85004)), undefined, t124510, uint32_t(2)); });
}
// pen 46110
Value w9020(const Call& c) { Globals& G = *now_; (void)c;      
return G.pen3_1573;
}
// h4 46330
Value w9117(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_57320 = c.fn->held_()[0];  Value e_57326 = c[0]; 
return ({ const Value t124808 = self; ({ const Value t124809[] = {add(Value(40.0), e_57326), get(k_57320, NM(110), SITE(85186))}; invoke(t124808, NM(182), SITE(85187), t124809, uint32_t(2)); }); });
}
// function 46386
Value w9138(const Call& c) { (void)c;   const Value a2_57404 = c.fn->held_()[0]; const double m3_57406 = num(c.fn->held_()[1]); const Value b_57405 = c.fn->held_()[2];  Value i_57407 = c[0]; 
return Value((less(a2_57404, add(get(i_57407, NM(77), SITE(85285)), Value(m3_57406)), 0) && less(b_57405, Value((num(get(i_57407, NM(77), SITE(85286))) - m3_57406)), 1)));
}
// function 46644
Value w9187(const Call& c) { (void)c;     Value p_57677 = c[0]; Value q2_57678 = c[1]; 
return Value((num(p_57677) - num(q2_57678)));
}
// kh 47094
Value w9219(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57950 = c[0]; Value seed2_57951 = c[1]; Value ph_57952 = c[2]; 
Value r_57953 = ({ const Value t125845[] = {seed2_57951, Value(17.0)}; call(G.dice3_1382, undefined, t125845, uint32_t(2)); }); Value P14_57954 = ({ const Value t125846[] = {Value(0.72), Value(0.92)}; call(r_57953, undefined, t125846, uint32_t(2)); }); Value s2_57955 = ({ const Value t125847[] = {seed2_57951, Value(4.0)}; call(G.hash_224, undefined, t125847, uint32_t(2)); }); Value C5_57956 = Value(array()); double turn5_57957 = (2.7 + (0.2 * std::sin((num(ph_57952) * 0.7))));
{ double i_57958 = (-1.0);
for (; ({ double t125849 = i_57958; (t125849 < ((num(W8_57950) / num(P14_57954)) + 1.0)); }); (i_57958 = (i_57958 + 1.0))) {
(void)({ const Value t125850 = C5_57956; ({ const Value t125851[] = {listed({Value((num(({ double t125853 = (i_57958 + 0.5); add(Value(t125853), ({ const Value t125852[] = {Value((-0.13)), Value(0.13)}; call(r_57953, undefined, t125852, uint32_t(2)); })); })) * num(P14_57954))), add(Value(0.56), ({ const Value t125854[] = {Value((-0.03)), Value(0.05)}; call(r_57953, undefined, t125854, uint32_t(2)); })), ({ const Value t125855[] = {Value(0.75), Value(1.12)}; call(r_57953, undefined, t125855, uint32_t(2)); })})}; invoke(t125850, NM(2), SITE(85431), t125851, uint32_t(1)); }); });
} }
return Value(function(w9220, "", 2, {s2_57955, ph_57952, C5_57956, P14_57954, Value(turn5_57957), W8_57950}, 2));
}
// constructor 48529
Value w9290(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t126759 = c[0]; if (t126759.undef()) t126759 = Value(object()); const Value t126760 = t126759; needObject(t126760); Value world_58472 = get(t126760, NM(119), SITE(86032)); Value t126761 = get(t126760, NM(2883), SITE(86033)); if (t126761.undef()) t126761 = Value(0.0); Value choice_58473 = t126761; Value t126762 = get(t126760, NM(1269), SITE(86034)); if (t126762.undef()) t126762 = get(global(NM(14), SITE(86035)), NM(1270), SITE(86036)); Value rnd5_58474 = t126762; Value t126763 = get(t126760, NM(790), SITE(86037)); if (t126763.undef()) t126763 = null; Value live3_58475 = t126763; Value t126764 = get(t126760, NM(2884), SITE(86038)); if (t126764.undef()) t126764 = Value(true); Value instant_58476 = t126764; Value t126765 = get(t126760, NM(94), SITE(86039)); if (t126765.undef()) t126765 = null; Value own8_58477 = t126765; 
(void)({ const Value t126767 = ({ Obj* t126766 = object(2); copyInto(t126766, G.OWN4_1444); copyInto(t126766, own8_58477); Value{t126766}; }); set(self, NM(94), t126767, SITE(86040)); t126767; });
(void)({ const Value t126769 = ({ Obj* t126768 = object(1); copyInto(t126768, get(self, NM(94), SITE(86041))); Value{t126768}; }); set(self, NM(2875), t126769, SITE(86042)); t126769; });
(void)({ const Value t126770 = listed({Value(0.0), Value(0.0)}); set(self, NM(2885), t126770, SITE(86043)); t126770; });
(void)({ const Value t126771 = world_58472; set(self, NM(119), t126771, SITE(86044)); t126771; });
(void)({ const Value t126772 = get(world_58472, NM(78), SITE(86045)); set(self, NM(78), t126772, SITE(86046)); t126772; });
(void)({ const Value t126773 = get(world_58472, NM(106), SITE(86047)); set(self, NM(106), t126773, SITE(86048)); t126773; });
(void)({ const Value t126774 = rnd5_58474; set(self, NM(1269), t126774, SITE(86049)); t126774; });
{
Value q2_58478 = get(get(self, NM(78), SITE(86050)), NM(929), SITE(86051));
(void)({ const Value t126777 = (truthy(q2_58478) ? made(SHAPE(1546), {get(q2_58478, NM(64), SITE(86052)), get(q2_58478, NM(394), SITE(86053)), get(q2_58478, NM(1209), SITE(86054)), get(q2_58478, NM(901), SITE(86055))}) : ({ const Value t126776 = ({ Value t126775 = G.PLACES3_1450; element(t126775, get(get(self, NM(78), SITE(86056)), NM(49), SITE(86057))); }); truthy(t126776) ? t126776 : get(G.PLACES3_1450, NM(536), SITE(86058)); })); set(self, NM(929), t126777, SITE(86059)); t126777; });
}
(void)({ const Value t126778 = live3_58475; set(self, NM(790), t126778, SITE(86060)); t126778; });
(void)({ const bool t126779 = !!truthy(get(get(self, NM(78), SITE(86061)), NM(2887), SITE(86062))); set(self, NM(276), Value(t126779), SITE(86063)); t126779; });
(void)({ const Value t126780 = TX(3223); set(self, NM(939), t126780, SITE(86064)); t126780; });
(void)({ const Value t126781 = null; set(self, NM(1200), t126781, SITE(86065)); t126781; });
(void)({ const double t126782 = 1.0; set(self, NM(853), Value(t126782), SITE(86066)); t126782; });
(void)({ const double t126783 = 1.0; set(self, NM(168), Value(t126783), SITE(86067)); t126783; });
(void)({ const double t126784 = 0.0; set(self, NM(123), Value(t126784), SITE(86068)); t126784; });
(void)({ const double t126785 = 0.0; set(self, NM(494), Value(t126785), SITE(86069)); t126785; });
(void)({ const double t126786 = 0.0; set(self, NM(77), Value(t126786), SITE(86070)); t126786; });
(void)({ const double t126787 = 12.0; set(self, NM(122), Value(t126787), SITE(86071)); t126787; });
(void)({ const double t126788 = 0.0; set(self, NM(1136), Value(t126788), SITE(86072)); t126788; });
(void)({ const double t126789 = 0.0; set(self, NM(949), Value(t126789), SITE(86073)); t126789; });
(void)({ const double t126790 = 0.0; set(self, NM(236), Value(t126790), SITE(86074)); t126790; });
(void)({ const double t126791 = 0.0; set(self, NM(2755), Value(t126791), SITE(86075)); t126791; });
(void)({ const double t126792 = 0.0; set(self, NM(2888), Value(t126792), SITE(86076)); t126792; });
(void)({ const bool t126793 = true; set(self, NM(2889), Value(t126793), SITE(86077)); t126793; });
(void)({ const double t126794 = 0.0; set(self, NM(2890), Value(t126794), SITE(86078)); t126794; });
(void)({ const double t126795 = 0.0; set(self, NM(2891), Value(t126795), SITE(86079)); t126795; });
(void)({ const Value t126796 = null; set(self, NM(2892), t126796, SITE(86080)); t126796; });
(void)({ const double t126797 = 4.0; set(self, NM(2893), Value(t126797), SITE(86081)); t126797; });
(void)({ const double t126798 = 0.0; set(self, NM(480), Value(t126798), SITE(86082)); t126798; });
(void)({ const double t126799 = 100000.0; set(self, NM(876), Value(t126799), SITE(86083)); t126799; });
(void)({ const Value t126800 = Value(array()); set(self, NM(2894), t126800, SITE(86084)); t126800; });
(void)({ const Value t126801 = made(SHAPE(1547), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(364), t126801, SITE(86085)); t126801; });
(void)({ const Value t126802 = call(G.blank_1459, undefined, nullptr, uint32_t(0)); set(self, NM(1385), t126802, SITE(86086)); t126802; });
(void)({ const Value t126803 = call(G.blank_1459, undefined, nullptr, uint32_t(0)); set(self, NM(799), t126803, SITE(86087)); t126803; });
(void)({ const Value t126804 = construct(global(NM(396), SITE(86088)), nullptr, uint32_t(0)); set(self, NM(2896), t126804, SITE(86089)); t126804; });
(void)({ const Value t126805 = construct(global(NM(396), SITE(86090)), nullptr, uint32_t(0)); set(self, NM(2897), t126805, SITE(86091)); t126805; });
(void)({ const bool t126806 = true; set(self, NM(2898), Value(t126806), SITE(86092)); t126806; });
(void)({ const Value t126807 = self; set(world_58472, NM(410), t126807, SITE(86093)); t126807; });
if (!truthy(get(self, NM(276), SITE(86094)))) {
(void)({ const Value t126808 = Value(function(w9291, "", 3, {self}, 2)); set(world_58472, NM(490), t126808, SITE(86095)); t126808; });
}
(void)({ const Value t126809 = instant_58476; set(self, NM(1273), t126809, SITE(86096)); t126809; });
(void)({ const Value t126810 = self; ({ const Value t126811[] = {choice_58473, instant_58476}; invoke(t126810, NM(448), SITE(86097), t126811, uint32_t(2)); }); });
return self;
}
// when 49147
Value w9330(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58683 = c[0]; 
return ({ const Value t127640[] = {get(q2_58683, NM(121), SITE(86848)), Value(0.28), Value(0.8)}; call(G.ease_223, undefined, t127640, uint32_t(3)); });
}
// function 50636
Value w9460(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value K_59505 = c.fn->held_()[0]; const double X_59542 = num(c.fn->held_()[1]);   
const Value t129923 = K_59505; needObject(t129923); Value c3_59543 = get(t129923, NM(128), SITE(88719)); Value was_59544 = get(c3_59543, NM(45), SITE(88720));
(void)({ const double t129925 = (num(was_59544) * num(({ const Value t129924[] = {get(get(get(self, NM(770), SITE(88721)), NM(364), SITE(88722)), NM(252), SITE(88723)), Value(3.0), Value(7.0)}; call(G.ease_223, undefined, t129924, uint32_t(3)); }))); set(c3_59543, NM(45), Value(t129925), SITE(88724)); t129925; });
(void)({ const Value t129926 = self; ({ const Value t129927[] = {K_59505, Value(X_59542)}; invoke(t129926, NM(379), SITE(88725), t129927, uint32_t(2)); }); });
(void)({ const Value t129928 = was_59544; set(c3_59543, NM(45), t129928, SITE(88726)); t129928; });
return undefined;
}
// function 52212
Value w9636(const Call& c) { Globals& G = *now_; (void)c;     Value p3_60518 = c[0]; 
(void)({ const Value t131956 = p3_60518; ({ const Value t131957[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})}), TX(1636), Value(0.04)}; invoke(t131956, NM(183), SITE(90061), t131957, uint32_t(3)); }); });
(void)({ const Value t131958 = p3_60518; ({ const Value t131959[] = {Value((-0.62)), Value(0.62), Value(1.24), Value(0.5), TX(4166), G.INK4_1558, Value(0.01)}; invoke(t131958, NM(126), SITE(90062), t131959, uint32_t(7)); }); });
(void)({ const Value t131960 = p3_60518; ({ const Value t131961[] = {TX(7221), Value(0.0), Value(0.9), Value(0.17), TX(1628)}; invoke(t131960, NM(122), SITE(90063), t131961, uint32_t(5)); }); });
(void)({ const Value t131962 = p3_60518; ({ const Value t131963[] = {TX(7222), Value(0.0), Value(0.7), Value(0.12), TX(1636)}; invoke(t131962, NM(122), SITE(90064), t131963, uint32_t(5)); }); });
return undefined;
}
// S6 53922
Value w9705(const Call& c) { (void)c;     Value u_60877 = c[0]; 
return Value(({ double t132575 = (num(u_60877) * num(u_60877)); (t132575 * (3.0 - (2.0 * num(u_60877)))); }));
}
// afloat2 59260
Value w9801(const Call& c) { Globals& G = *now_; (void)c;     Value K_61362 = c[0]; Value i_61363 = c[1]; Value T4_61364 = c[2]; Value v_61365 = c[3]; Value way3_61366 = c[4]; Value t133612 = c[5]; if (t133612.undef()) t133612 = get(i_61363, NM(108), SITE(91130)); Value z_61367 = t133612; 
Value R3_61368 = ({ const Value t133613[] = {K_61362}; call(G.river3_1760, undefined, t133613, uint32_t(1)); });
if (!truthy(R3_61368)) {
return null;
}
double dir_61369 = (less(({ const Value t133614 = T4_61364; ({ const Value t133615[] = {Value(2.0)}; invoke(t133614, NM(126), SITE(91131), t133615, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_61370 = ({ Value t133619 = get(i_61363, NM(77), SITE(91132)); add(t133619, (truthy(v_61365) ? ({ const Value t133616[] = {K_61362, way3_61366, v_61365, ({ const Value t133617 = T4_61364; ({ const Value t133618[] = {Value(3.0)}; invoke(t133617, NM(126), SITE(91133), t133618, uint32_t(1)); }); }), Value(dir_61369)}; call(G.run_398, undefined, t133616, uint32_t(5)); }) : Value(0.0))); }); Value deep4_61371 = ({ const Value t133620[] = {Value(({ Value t133623 = get(R3_61368, NM(422), SITE(91134)); (num(t133623) - num(({ const Value t133621 = get(K_61362, NM(78), SITE(91135)); ({ const Value t133622[] = {x_61370, z_61367}; invoke(t133621, NM(53), SITE(91136), t133622, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_223, undefined, t133620, uint32_t(3)); }); double m3_61372 = ({ Value t133624 = get(K_61362, NM(181), SITE(91137)); (num(t133624) / num(add(z_61367, get(K_61362, NM(285), SITE(91138))))); }); Value X_61373 = ({ const Value t133625 = K_61362; ({ const Value t133626[] = {x_61370, z_61367}; invoke(t133625, NM(296), SITE(91139), t133626, uint32_t(2)); }); });
if (less(deep4_61371, Value(0.03), 0)) {
return null;
}
(void)({ const Value t133627 = get(K_61362, NM(128), SITE(91140)); const Value t133629 = get(t133627, NM(45), SITE(91141)); const double t133630 = (num(t133629) * num(deep4_61371)); set(t133627, NM(45), Value(t133630), SITE(91142)); t133630; });
return made(SHAPE(1580), {Value(dir_61369), X_61373, Value(m3_61372), ({ Obj* t133631 = object(4); copyInto(t133631, T4_61364); t133631->put(NM(83), X_61373); t133631->put(NM(8), ({ const Value t133632 = K_61362; ({ const Value t133633[] = {get(R3_61368, NM(422), SITE(91143)), z_61367}; invoke(t133632, NM(297), SITE(91144), t133633, uint32_t(2)); }); })); t133631->put(NM(235), Value(m3_61372)); Value{t133631}; })});
}
// function 59599
Value w9829(const Call& c) { (void)c;   const Value x_61610 = c.fn->held_()[0];  Value q2_61612 = c[0]; 
return Value(equal(element(q2_61612, 0.0), x_61610));
}
// liftstation 59932
Value w9852(const Call& c) { Globals& G = *now_; (void)c;     Value K_61824 = c[0]; Value i_61825 = c[1]; Value T4_61826 = c[2]; 
double dir_61827 = (less(({ const Value t134874 = T4_61826; ({ const Value t134875[] = {Value(1.0)}; invoke(t134874, NM(126), SITE(91842), t134875, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_61828 = f126(K_61824, T4_61826, made(SHAPE(1270), {Value(1.0), Value(dir_61827)})); const Value t134876 = K_61824; needObject(t134876); Value c2_61829 = get(t134876, NM(128), SITE(91843)); Value css12_61830 = get(t134876, NM(233), SITE(91844));
Value s0_61831 = ({ Value t134881 = get(i_61825, NM(77), SITE(91845)); add(t134881, Value(({ double t134880 = ({ Value t134879 = get(T4_61826, NM(83), SITE(91846)); (num(t134879) - num(({ const Value t134877 = K_61824; ({ const Value t134878[] = {get(i_61825, NM(77), SITE(91847)), get(i_61825, NM(108), SITE(91848))}; invoke(t134877, NM(296), SITE(91849), t134878, uint32_t(2)); }); }))); }); (t134880 / num(get(T4_61826, NM(235), SITE(91850)))); }))); }); double z1_61832 = Jmax(1200.0, (num(get(i_61825, NM(108), SITE(91851))) * 5.0)); double N8_61834 = 8.0; Value M7_61835 = ({ const Value t134882 = global(NM(154), SITE(91852)); ({ const Value t134883[] = {made(SHAPE(11), {Value((N8_61834 + 1.0))}), Value(function(w9854, "", 2, {Value(N8_61834), i_61825, Value(z1_61832), K_61824, s0_61831, Value(dir_61827)}, 2))}; invoke(t134882, NM(100), SITE(91853), t134883, uint32_t(2)); }); });
double top2_61836 = 1000000000.0;
for (Walk t134884(M7_61835); t134884.next();) { Value q2_61845 = t134884.now();
{
(void)(top2_61836 = ({ double t134885 = top2_61836; Jmin(t134885, num(get(q2_61845, NM(8), SITE(91854)))); }));
(void)({ const double t134886 = top2_61836; set(q2_61845, NM(188), Value(t134886), SITE(91855)); t134886; });
(void)({ const double t134887 = (equal(q2_61845, element(M7_61835, 0.0)) ? 9.8 : 13.0); set(q2_61845, NM(182), Value(t134887), SITE(91856)); t134887; });
(void)({ const double t134888 = (equal(q2_61845, element(M7_61835, 0.0)) ? 1.4 : 2.6); set(q2_61845, NM(4), Value(t134888), SITE(91857)); t134888; });
}
}

{
Value q2_61853 = element(M7_61835, N8_61834); double w_61854 = (9.0 * num(get(q2_61853, NM(235), SITE(91858)))); double h4_61855 = (5.0 * num(get(q2_61853, NM(235), SITE(91859))));
(void)({ const Value t134891 = ({ const Value t134889 = T4_61826; ({ const Value t134890[] = {listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t134889, NM(240), SITE(91860), t134890, uint32_t(1)); }); }); set(c2_61829, NM(25), t134891, SITE(91861)); t134891; });
(void)({ const Value t134892 = c2_61829; ({ const Value t134893[] = {Value((num(get(q2_61853, NM(7), SITE(91862))) - w_61854)), Value((num(get(q2_61853, NM(188), SITE(91863))) - h4_61855)), Value((2.0 * w_61854)), Value(h4_61855)}; invoke(t134892, NM(44), SITE(91864), t134893, uint32_t(4)); }); });
(void)({ const Value t134896 = ({ const Value t134894 = T4_61826; ({ const Value t134895[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t134894, NM(240), SITE(91865), t134895, uint32_t(1)); }); }); set(c2_61829, NM(25), t134896, SITE(91866)); t134896; });
(void)({ const Value t134897 = c2_61829; ({ const Value t134898[] = {Value((num(get(q2_61853, NM(7), SITE(91867))) - (w_61854 * 1.1))), Value((num(get(q2_61853, NM(188), SITE(91868))) - (h4_61855 * 1.5))), Value((2.2 * w_61854)), Value((h4_61855 * 0.55))}; invoke(t134897, NM(44), SITE(91869), t134898, uint32_t(4)); }); });
}
{ double e_61856 = (N8_61834 - 1.0);
for (; (e_61856 >= 0.0); (e_61856 = (e_61856 - 1.0))) {
{
Value q2_61857 = element(M7_61835, (e_61856 + 1.0));
if (((e_61856 + 1.0) < N8_61834)) {
{
(void)({ const Value t134900 = f9855(q2_61857, css12_61830, K_61824); set(c2_61829, NM(158), t134900, SITE(91870)); t134900; });
(void)({ const double t134901 = Jmax(0.8, (0.55 * num(get(q2_61857, NM(235), SITE(91871))))); set(c2_61829, NM(162), Value(t134901), SITE(91872)); t134901; });
(void)({ const Value t134902 = c2_61829; invoke(t134902, NM(159), SITE(91873), nullptr, uint32_t(0)); });
(void)({ const Value t134903 = c2_61829; ({ const Value t134904[] = {get(q2_61857, NM(7), SITE(91874)), get(q2_61857, NM(188), SITE(91875))}; invoke(t134903, NM(166), SITE(91876), t134904, uint32_t(2)); }); });
(void)({ const Value t134905 = c2_61829; ({ const Value t134906[] = {get(q2_61857, NM(7), SITE(91877)), Value(({ Value t134908 = get(q2_61857, NM(8), SITE(91878)); (num(t134908) - ({ Value t134907 = get(q2_61857, NM(182), SITE(91879)); (num(t134907) * num(get(q2_61857, NM(235), SITE(91880)))); })); }))}; invoke(t134905, NM(165), SITE(91881), t134906, uint32_t(2)); }); });
(void)({ const Value t134909 = c2_61829; ({ const Value t134910[] = {Value(({ Value t134912 = get(q2_61857, NM(7), SITE(91882)); (num(t134912) - ({ Value t134911 = get(q2_61857, NM(4), SITE(91883)); (num(t134911) * num(get(q2_61857, NM(235), SITE(91884)))); })); })), Value(({ Value t134914 = get(q2_61857, NM(8), SITE(91885)); (num(t134914) - ({ Value t134913 = get(q2_61857, NM(182), SITE(91886)); (num(t134913) * num(get(q2_61857, NM(235), SITE(91887)))); })); }))}; invoke(t134909, NM(166), SITE(91888), t134910, uint32_t(2)); }); });
(void)({ const Value t134915 = c2_61829; ({ const Value t134916[] = {({ Value t134918 = get(q2_61857, NM(7), SITE(91889)); add(t134918, Value(({ Value t134917 = get(q2_61857, NM(4), SITE(91890)); (num(t134917) * num(get(q2_61857, NM(235), SITE(91891)))); }))); }), Value(({ Value t134920 = get(q2_61857, NM(8), SITE(91892)); (num(t134920) - ({ Value t134919 = get(q2_61857, NM(182), SITE(91893)); (num(t134919) * num(get(q2_61857, NM(235), SITE(91894)))); })); }))}; invoke(t134915, NM(165), SITE(91895), t134916, uint32_t(2)); }); });
(void)({ const Value t134921 = c2_61829; invoke(t134921, NM(163), SITE(91896), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t134922 = f9855(element(M7_61835, e_61856), css12_61830, K_61824); set(c2_61829, NM(158), t134922, SITE(91897)); t134922; });
(void)({ const double t134923 = Jmax(0.6, (0.1 * num(get(element(M7_61835, e_61856), NM(235), SITE(91898))))); set(c2_61829, NM(162), Value(t134923), SITE(91899)); t134923; });
(void)({ const Value t134924 = c2_61829; invoke(t134924, NM(159), SITE(91900), nullptr, uint32_t(0)); });
for (Walk t134925(listed({Value((-1.0)), Value(1.0)})); t134925.next();) { Value o_61858 = t134925.now();
{ double g_61859 = 0.0;
for (; (g_61859 <= 8.0); (g_61859 = (g_61859 + 1.0))) {
(void)({ const Value t134927 = c2_61829; const Value t134928 = element(t134927, (truthy(g_61859) ? TX(102) : TX(103))); ({ Arr* t134929 = array(1); spread(t134929, ({ double t134930 = e_61856; f9856(t134930, (g_61859 / 8.0), o_61858, M7_61835); })); const Value t134929r = call(t134928, t134927, t134929->a, uint32_t(t134929->n)); keep(t134929); t134929r; }); });
} }
}
(void)({ const Value t134931 = c2_61829; invoke(t134931, NM(163), SITE(91901), nullptr, uint32_t(0)); });
if ((less(get(K_61824, NM(102), SITE(91902)), Value(8.0), 1) && less(get(K_61824, NM(102), SITE(91903)), Value(22.0), 0))) {
for (Walk t134932(listed({Value((-1.0)), Value(1.0)})); t134932.next();) { Value o_61860 = t134932.now();
{ double j_61861 = 1.0;
for (; (j_61861 >= 0.0); (j_61861 = (j_61861 - 1.0))) {
{
double v_61862 = Jmod((Jmod(({ double t134934 = ((num(o_61860) * num(get(K_61824, NM(123), SITE(91904)))) / 14.0); (t134934 + (j_61861 / 2.0)); }), 1.0) + 1.0), 1.0); const Value t134935 = listOf(f9856(e_61856, v_61862, o_61860, M7_61835)); Value x_61863 = element(t134935, 0.0); Value y_61864 = element(t134935, 1.0); Value m3_61865 = ({ const Value t134936[] = {get(element(M7_61835, e_61856), NM(235), SITE(91905)), get(element(M7_61835, (e_61856 + 1.0)), NM(235), SITE(91906)), Value(v_61862)}; call(G.mix3_221, undefined, t134936, uint32_t(3)); });
if (less(m3_61865, Value(0.12), 0)) {
continue;
}
(void)({ const Value t134937 = get(P14_61828, NM(239), SITE(91907)); set(c2_61829, NM(158), t134937, SITE(91908)); t134937; });
(void)({ const double t134938 = Jmax(0.6, (0.1 * num(m3_61865))); set(c2_61829, NM(162), Value(t134938), SITE(91909)); t134938; });
(void)({ const Value t134939 = c2_61829; invoke(t134939, NM(159), SITE(91910), nullptr, uint32_t(0)); });
(void)({ const Value t134940 = c2_61829; ({ const Value t134941[] = {x_61863, y_61864}; invoke(t134940, NM(166), SITE(91911), t134941, uint32_t(2)); }); });
(void)({ const Value t134942 = c2_61829; ({ const Value t134943[] = {x_61863, add(y_61864, Value((1.5 * num(m3_61865))))}; invoke(t134942, NM(165), SITE(91912), t134943, uint32_t(2)); }); });
(void)({ const Value t134944 = c2_61829; invoke(t134944, NM(163), SITE(91913), nullptr, uint32_t(0)); });
(void)({ const Value t134947 = ({ const Value t134945 = T4_61826; ({ const Value t134946[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t134945, NM(240), SITE(91914), t134946, uint32_t(1)); }); }); set(c2_61829, NM(25), t134947, SITE(91915)); t134947; });
(void)({ const Value t134948 = c2_61829; ({ const Value t134949[] = {Value((num(x_61863) - (1.1 * num(m3_61865)))), add(y_61864, Value((1.5 * num(m3_61865)))), Value((2.2 * num(m3_61865))), Value((2.3 * num(m3_61865)))}; invoke(t134948, NM(44), SITE(91916), t134949, uint32_t(4)); }); });
(void)({ const Value t134957 = ({ const Value t134950[] = {({ const Value t134951 = K_61824; ({ const Value t134952[] = {({ const Value t134953 = get(K_61824, NM(171), SITE(91917)); ({ const Value t134954[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t134953, NM(267), SITE(91918), t134954, uint32_t(1)); }); }), G.WARM4_392, Value((0.8 * num(({ const Value t134955 = get(K_61824, NM(171), SITE(91919)); ({ const Value t134956[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t134955, NM(101), SITE(91920), t134956, uint32_t(4)); }); }))))}; invoke(t134951, NM(234), SITE(91921), t134952, uint32_t(3)); }); })}; call(css12_61830, undefined, t134950, uint32_t(1)); }); set(c2_61829, NM(25), t134957, SITE(91922)); t134957; });
(void)({ const Value t134958 = c2_61829; ({ const Value t134959[] = {Value((num(x_61863) - (0.9 * num(m3_61865)))), add(y_61864, Value((1.8 * num(m3_61865)))), Value((1.8 * num(m3_61865))), Value((0.9 * num(m3_61865)))}; invoke(t134958, NM(44), SITE(91923), t134959, uint32_t(4)); }); });
if (less(m3_61865, Value(1.2), 1)) {
{
(void)({ const Value t134960 = get(T4_61826, NM(48), SITE(91924)); set(c2_61829, NM(158), t134960, SITE(91925)); t134960; });
(void)({ const double t134961 = 0.7; set(c2_61829, NM(162), Value(t134961), SITE(91926)); t134961; });
(void)({ const Value t134962 = c2_61829; ({ const Value t134963[] = {Value((num(x_61863) - (1.1 * num(m3_61865)))), add(y_61864, Value((1.5 * num(m3_61865)))), Value((2.2 * num(m3_61865))), Value((2.3 * num(m3_61865)))}; invoke(t134962, NM(361), SITE(91927), t134963, uint32_t(4)); }); });
}
}
}
} }
}
}
}
} }
(void)({ const Value t134964 = P14_61828; ({ const Value t134965[] = {listed({listed({Value((-16.0)), Value((-0.4))}), listed({Value((-16.0)), Value(9.0)}), listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value((-0.4))})}), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t134964, NM(245), SITE(91928), t134965, uint32_t(2)); }); });
(void)({ const Value t134966 = P14_61828; ({ const Value t134967[] = {listed({listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value(4.0)}), listed({Value(8.0), Value(4.4)})}), ({ const Value t134968 = K_61824; ({ const Value t134969[] = {({ const Value t134970 = K_61824; ({ const Value t134971[] = {({ const Value t134972 = get(K_61824, NM(171), SITE(91929)); ({ const Value t134973[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t134972, NM(267), SITE(91930), t134973, uint32_t(1)); }); }), G.WARM4_392, Value((0.5 * num(({ const Value t134974 = get(K_61824, NM(171), SITE(91931)); ({ const Value t134975[] = {Value(0.4), Value(1.0), Value((-2.0)), Value(0.6)}; invoke(t134974, NM(101), SITE(91932), t134975, uint32_t(4)); }); }))))}; invoke(t134970, NM(234), SITE(91933), t134971, uint32_t(3)); }); })}; invoke(t134968, NM(233), SITE(91934), t134969, uint32_t(1)); }); })}; invoke(t134966, NM(245), SITE(91935), t134967, uint32_t(2)); }); });
(void)({ const Value t134976 = P14_61828; ({ const Value t134977[] = {Value((-14.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.4), Value(0.0), Value(3.4), Value(5.0), get(i_61825, NM(106), SITE(91936)), made(SHAPE(424), {Value(1.0), Value(0.9)})}; invoke(t134976, NM(254), SITE(91937), t134977, uint32_t(10)); }); });
(void)({ const Value t134978 = P14_61828; ({ const Value t134979[] = {TX(7233), Value((-5.0)), Value(8.0), Value(1.6), listed({Value(180.0), Value(50.0), Value(44.0)})}; invoke(t134978, NM(37), SITE(91938), t134979, uint32_t(5)); }); });
return undefined;
}
// way3 59945
Value f9856(double e_61847, double v_61848, Value o_61849, Value M7_61835) { Globals& G = *now_; 
Value a2_61850 = element(M7_61835, e_61847); Value b_61851 = element(M7_61835, (e_61847 + 1.0)); double k_61852 = (1.0 - v_61848);
return listed({Value(({ double t134998 = ({ double t134994 = (num(get(a2_61850, NM(7), SITE(91954))) * k_61852); (t134994 + (num(get(b_61851, NM(7), SITE(91955))) * v_61848)); }); (t134998 + (num(o_61849) * num(({ const Value t134995[] = {Value(({ Value t134996 = get(a2_61850, NM(4), SITE(91956)); (num(t134996) * num(get(a2_61850, NM(235), SITE(91957)))); })), Value(({ Value t134997 = get(b_61851, NM(4), SITE(91958)); (num(t134997) * num(get(b_61851, NM(235), SITE(91959)))); })), Value(v_61848)}; call(G.mix3_221, undefined, t134995, uint32_t(3)); })))); })), ({ Value t135005 = ({ const Value t134999[] = {Value(({ Value t135001 = get(a2_61850, NM(8), SITE(91960)); (num(t135001) - ({ Value t135000 = get(a2_61850, NM(182), SITE(91961)); (num(t135000) * num(get(a2_61850, NM(235), SITE(91962)))); })); })), Value(({ Value t135003 = get(b_61851, NM(8), SITE(91963)); (num(t135003) - ({ Value t135002 = get(b_61851, NM(182), SITE(91964)); (num(t135002) * num(get(b_61851, NM(235), SITE(91965)))); })); })), Value(v_61848)}; call(G.mix3_221, undefined, t134999, uint32_t(3)); }); add(t135005, Value(((((4.0 * v_61848) * k_61852) * 2.2) * num(({ const Value t135004[] = {get(a2_61850, NM(235), SITE(91966)), get(b_61851, NM(235), SITE(91967)), Value(v_61848)}; call(G.mix3_221, undefined, t135004, uint32_t(3)); }))))); })});
}
// function 60111
Value w9868(const Call& c) { (void)c;   const Value K_61928 = c.fn->held_()[0]; const Value mat5_61934 = c.fn->held_()[1]; const Value css12_61930 = c.fn->held_()[2]; const Value mixc16_61931 = c.fn->held_()[3]; const Value z_61929 = c.fn->held_()[4]; const Value L3_61932 = c.fn->held_()[5]; const double dark5_61933 = num(c.fn->held_()[6]);  Value q2_61937 = c[0]; 
return (less(get(K_61928, NM(332), SITE(92078)), Value(0.3), 1) ? f9867(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_61930, mixc16_61931, K_61928, z_61929, L3_61932, dark5_61933) : ({ const Value t135186[] = {({ const Value t135187[] = {({ const Value t135188 = K_61928; ({ const Value t135189[] = {z_61929, ({ const Value t135190 = L3_61932; ({ const Value t135191[] = {q2_61937}; invoke(t135190, NM(377), SITE(92075), t135191, uint32_t(1)); }); })}; invoke(t135188, NM(284), SITE(92076), t135189, uint32_t(2)); }); }), get(L3_61932, NM(78), SITE(92077)), Value(dark5_61933)}; call(mixc16_61931, undefined, t135187, uint32_t(3)); })}; call(css12_61930, undefined, t135186, uint32_t(1)); }));
}
// swisslake 60502
Value w9921(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62160 = c[0]; Value X_62161 = c[1]; 
return Value((640.0 + (330.0 * num(({ const Value t135808[] = {sd_62160, Value(1422.0), Value((num(X_62161) / 3000.0))}; call(G.noise_225, undefined, t135808, uint32_t(3)); })))));
}
// near23 60536
Value w9931(const Call& c) { (void)c;     Value K_62217 = c[0]; Value z_62218 = c[1]; 
const Value t135859 = K_62217; needObject(t135859); Value css12_62219 = get(t135859, NM(233), SITE(92473)); Value mixc16_62220 = get(t135859, NM(234), SITE(92474)); Value L3_62221 = get(t135859, NM(171), SITE(92475)); double dark5_62222 = (0.5 * (1.0 - num(get(L3_62221, NM(263), SITE(92476))))); Value mat5_62223 = Value(function(w9932, "mat5", 1, {css12_62219, mixc16_62220, K_62217, z_62218, L3_62221, Value(dark5_62222)}, 2));
(void)({ const Value t135860 = Value(function(w9933, "", 1, {K_62217, mat5_62223, css12_62219, mixc16_62220, z_62218, L3_62221, Value(dark5_62222)}, 2)); set(mat5_62223, NM(262), t135860, SITE(92477)); t135860; });
return mat5_62223;
}
// wrestling 61375
Value w10025(const Call& c) { Globals& G = *now_; (void)c;     Value K_62596 = c[0]; Value q2_62597 = c[1]; Value T4_62598 = c[2]; 
if (!truthy(({ const Value t136587[] = {K_62596}; call(G.out4_1853, undefined, t136587, uint32_t(1)); }))) {
return undefined;
}
Value P14_62599 = f126(K_62596, T4_62598, undefined);
(void)({ const Value t136588 = P14_62599; ({ const Value t136589[] = {Value(0.0), Value(0.02), Value(4.6), Value(0.4), listed({Value(206.0), Value(178.0), Value(128.0)})}; invoke(t136588, NM(248), SITE(92963), t136589, uint32_t(5)); }); });
{ double e_62601 = 0.0;
for (; (e_62601 < 9.0); (e_62601 = (e_62601 + 1.0))) {
(void)({ const Value t136591[] = {K_62596, q2_62597, Value(({ double t136592 = ((-8.0) + (e_62601 * 0.8)); (t136592 + ((e_62601 > 3.0) ? 7.4 : 0.0)); })), made(SHAPE(1288), {Value(((e_62601 < 4.0) ? 1.0 : (-1.0))), ((Jmod(num(get(K_62596, NM(123), SITE(92964))), 9.0) > 7.4) ? TX(959) : ((Jmod(e_62601, 3.0) == 0.0) ? TX(866) : TX(61)))}), Value(e_62601)}; call(G.one3_1856, undefined, t136591, uint32_t(5)); });
} }
double u_62600 = (std::sin((num(get(K_62596, NM(123), SITE(92965))) * 1.1)) * 0.25);
(void)({ const Value t136593 = K_62596; ({ const Value t136594[] = {Value(((num(get(q2_62597, NM(77), SITE(92966))) - 0.42) + u_62600)), get(q2_62597, NM(108), SITE(92967)), ({ Obj* t136595 = object(5); copyInto(t136595, ({ const Value t136596 = K_62596; ({ const Value t136597[] = {get(q2_62597, NM(110), SITE(92968))}; invoke(t136596, NM(353), SITE(92969), t136597, uint32_t(1)); }); })); t136595->put(NM(130), TX(7368)); t136595->put(NM(131), TX(7369)); t136595->put(NM(114), Value(1.0)); t136595->put(NM(113), TX(625)); Value{t136595}; })}; invoke(t136593, NM(125), SITE(92970), t136594, uint32_t(3)); }); });
(void)({ const Value t136598 = K_62596; ({ const Value t136599[] = {add(add(get(q2_62597, NM(77), SITE(92971)), Value(0.5)), Value(u_62600)), get(q2_62597, NM(108), SITE(92972)), ({ Obj* t136600 = object(5); copyInto(t136600, ({ const Value t136601 = K_62596; ({ const Value t136602[] = {add(get(q2_62597, NM(110), SITE(92973)), Value(4.0))}; invoke(t136601, NM(353), SITE(92974), t136602, uint32_t(1)); }); })); t136600->put(NM(130), TX(7370)); t136600->put(NM(131), TX(7369)); t136600->put(NM(114), Value((-1.0))); t136600->put(NM(113), TX(625)); Value{t136600}; })}; invoke(t136598, NM(125), SITE(92975), t136599, uint32_t(3)); }); });
return undefined;
}
// slide2 62006
Value w10080(const Call& c) { (void)c;     Value d_62829 = c[0]; Value dx_62830 = c[1]; 
return ({ const Value t137122 = d_62829; ({ const Value t137123[] = {regex(TX(7399), "g"), Value(function(w10081, "", 3, {dx_62830}, 2))}; invoke(t137122, NM(1536), SITE(93292), t137123, uint32_t(2)); }); });
}
// function 62049
Value w10088(const Call& c) { (void)c;   const Value K_62842 = c.fn->held_()[0];  Value q2_62843 = c[0]; 
return ({ const Value t137145 = K_62842; ({ const Value t137146[] = {({ const Value t137147 = K_62842; ({ const Value t137148[] = {({ const Value t137149 = get(K_62842, NM(171), SITE(93303)); ({ const Value t137150[] = {q2_62843}; invoke(t137149, NM(267), SITE(93304), t137150, uint32_t(1)); }); }), get(get(K_62842, NM(171), SITE(93305)), NM(78), SITE(93306)), Value(0.14)}; invoke(t137147, NM(234), SITE(93307), t137148, uint32_t(3)); }); })}; invoke(t137145, NM(233), SITE(93308), t137146, uint32_t(1)); }); });
}
// cars 62627
Value w10133(const Call& c) { (void)c;     Value K_63042 = c[0]; Value i_63043 = c[1]; Value z_63044 = c[2]; Value list5_63045 = c[3]; 
for (Walk t137447(list5_63045); t137447.next();) { const Value t137448 = listOf(t137447.now()); Value x_63046 = element(t137448, 0.0); Value k_63047 = element(t137448, 1.0); Value col_63048 = element(t137448, 2.0); Value dir_63049 = element(t137448, 3.0);
(void)({ const Value t137449 = K_63042; ({ const Value t137450[] = {made(SHAPE(434), {k_63047, add(get(i_63043, NM(77), SITE(93441)), x_63046), ({ const Value t137451 = dir_63049; truthy(t137451) ? t137451 : Value(1.0); }), Value(0.0), Value(5.0), col_63048, Value(0.0), Value(1.0), Value(true)}), z_63044, Value(function(w10134, "", 1, {K_63042, z_63044}, 2))}; invoke(t137449, NM(1475), SITE(93442), t137450, uint32_t(3)); }); });
}
return undefined;
}
// people2 62666
Value w10137(const Call& c) { Globals& G = *now_; (void)c;     Value K_63059 = c[0]; Value i_63060 = c[1]; Value x_63061 = c[2]; Value z_63062 = c[3]; Value seed2_63063 = c[4]; Value t137460 = c[5]; if (t137460.undef()) t137460 = Value(object()); Value o_63064 = t137460; 
return ({ const Value t137461 = K_63059; ({ const Value t137462[] = {add(get(i_63060, NM(77), SITE(93453)), x_63061), z_63062, ({ Obj* t137463 = object(4); copyInto(t137463, ({ const Value t137464 = K_63059; ({ const Value t137465[] = {seed2_63063}; invoke(t137464, NM(353), SITE(93454), t137465, uint32_t(1)); }); })); t137463->put(NM(143), Value((less(({ const Value t137466[] = {seed2_63063, Value(4.0)}; call(G.hash_224, undefined, t137466, uint32_t(2)); }), Value(0.6), 0) ? 2.0 : 0.0))); t137463->put(NM(144), ({ Value t137467 = listed({TX(7405), TX(7406), TX(7407)}); element(t137467, Jmod(num(seed2_63063), 3.0)); })); copyInto(t137463, o_63064); Value{t137463}; })}; invoke(t137461, NM(125), SITE(93455), t137462, uint32_t(3)); }); });
}
// function 63189
Value w10174(const Call& c) { (void)c;     Value a2_63358 = c[0]; 
return listed({listed({a2_63358, Value(0.0)}), listed({a2_63358, Value(6.0)})});
}
// pronghorn 63320
Value w10194(const Call& c) { (void)c;     Value K_63465 = c[0]; Value q2_63466 = c[1]; Value T4_63467 = c[2]; 
(void)({ const Value t138996 = K_63465; ({ const Value t138997[] = {q2_63466, TX(7464), made(SHAPE(1233), {Value(double(i32((3.0 + (num(({ const Value t138998 = T4_63467; ({ const Value t138999[] = {Value(1.0)}; invoke(t138998, NM(126), SITE(94442), t138999, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(18.0), listed({listed({TX(7465), TX(7466)}), listed({TX(7467), TX(7468)})})})}; invoke(t138996, NM(1446), SITE(94443), t138997, uint32_t(3)); }); });
return undefined;
}
// function 63330
Value w10198(const Call& c) { (void)c;   const Value K_63471 = c.fn->held_()[0]; const Value X_63480 = c.fn->held_()[1]; const Value q2_63472 = c.fn->held_()[2]; const double dir_63479 = num(c.fn->held_()[3]); const bool on13_63478 = truthy(c.fn->held_()[4]); const double go4_63477 = num(c.fn->held_()[5]); const double span7_63475 = num(c.fn->held_()[6]);   
return ({ const Value t139016 = K_63471; ({ const Value t139017[] = {TX(776), X_63480, get(q2_63472, NM(108), SITE(94452)), made(SHAPE(453), {Value(dir_63479), (on13_63478 ? Value((((go4_63477 * span7_63475) / 0.5) * M_PI)) : ({ 0.0; undefined; })), Value((on13_63478 ? 0.0 : (-0.25))), TX(7473), TX(7474), Value((num(get(K_63471, NM(123), SITE(94453))) * 2.0))})}; invoke(t139016, NM(946), SITE(94454), t139017, uint32_t(4)); }); });
}
// duel 63571
Value w10230(const Call& c) { Globals& G = *now_; (void)c;     Value K_63679 = c[0]; Value q2_63680 = c[1]; Value T4_63681 = c[2]; 
double t_63682 = Jmod(num(get(K_63679, NM(123), SITE(94844))), 24.0); bool down5_63683 = ((t_63682 > 15.0) && (t_63682 < 21.0)); bool shot2_63684 = ((t_63682 > 14.7) && (t_63682 < 15.0));
for (Walk t139586(listed({Value((-1.0)), Value(1.0)})); t139586.next();) { Value d_63685 = t139586.now();
{
Value X_63686 = ({ Value t139587 = get(q2_63680, NM(77), SITE(94845)); add(t139587, Value((num(d_63685) * 6.5))); }); bool fall3_63687 = (less(d_63685, Value(0.0), 1) && down5_63683);
if (!fall3_63687) {
(void)({ const Value t139588 = K_63679; ({ const Value t139589[] = {X_63686, get(q2_63680, NM(108), SITE(94846)), made(SHAPE(1628), {(less(d_63685, Value(0.0), 0) ? TX(7504) : TX(7505)), TX(7371), TX(7502), Value(2.0), (less(d_63685, Value(0.0), 0) ? TX(7506) : TX(7507)), (((t_63682 > 14.4) && (t_63682 < 21.0)) ? TX(657) : TX(61)), Value((-num(d_63685)))})}; invoke(t139588, NM(125), SITE(94847), t139589, uint32_t(3)); }); });
} else {
{
Value P14_63688 = ({ const Value t139590[] = {K_63679, ({ const Value t139591 = K_63679; ({ const Value t139592[] = {X_63686, get(q2_63680, NM(108), SITE(94848))}; invoke(t139591, NM(296), SITE(94849), t139592, uint32_t(2)); }); }), get(T4_63681, NM(8), SITE(94850)), get(T4_63681, NM(235), SITE(94851)), get(T4_63681, NM(239), SITE(94852))}; call(G.pen4_1889, undefined, t139590, uint32_t(5)); });
(void)({ const Value t139593 = P14_63688; ({ const Value t139594[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.9)), Value(0.16)}), listed({Value((-0.1)), Value(0.3)}), listed({Value(0.6), Value(0.26)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t139595 = T4_63681; ({ const Value t139596[] = {listed({Value(34.0), Value(36.0), Value(42.0)})}; invoke(t139595, NM(161), SITE(94853), t139596, uint32_t(1)); }); })}; invoke(t139593, NM(245), SITE(94854), t139594, uint32_t(2)); }); });
(void)({ const Value t139597 = P14_63688; ({ const Value t139598[] = {Value(0.84), Value(0.14), Value(0.13), ({ const Value t139599 = T4_63681; ({ const Value t139600[] = {listed({Value(184.0), Value(146.0), Value(116.0)})}; invoke(t139599, NM(161), SITE(94855), t139600, uint32_t(1)); }); }), Value(true)}; invoke(t139597, NM(231), SITE(94856), t139598, uint32_t(5)); }); });
(void)({ const Value t139601 = P14_63688; ({ const Value t139602[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.24), Value(0.12)}), listed({Value(1.4), Value(0.2)}), listed({Value(1.6), Value(0.12)}), listed({Value(1.7), Value(0.0)})}), ({ const Value t139603 = T4_63681; ({ const Value t139604[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; invoke(t139603, NM(161), SITE(94857), t139604, uint32_t(1)); }); })}; invoke(t139601, NM(245), SITE(94858), t139602, uint32_t(2)); }); });
}
}
if (shot2_63684) {
{
Value P14_63689 = ({ const Value t139605[] = {K_63679, ({ const Value t139606 = K_63679; ({ const Value t139607[] = {X_63686, get(q2_63680, NM(108), SITE(94859))}; invoke(t139606, NM(296), SITE(94860), t139607, uint32_t(2)); }); }), get(T4_63681, NM(8), SITE(94861)), get(T4_63681, NM(235), SITE(94862)), get(T4_63681, NM(239), SITE(94863)), Value((-num(d_63685)))}; call(G.pen4_1889, undefined, t139605, uint32_t(6)); });
(void)({ const Value t139608[] = {K_63679, ({ const Value t139609 = P14_63689; ({ const Value t139610[] = {Value(0.8)}; invoke(t139609, NM(83), SITE(94864), t139610, uint32_t(1)); }); }), ({ const Value t139611 = P14_63689; ({ const Value t139612[] = {Value(1.15)}; invoke(t139611, NM(241), SITE(94865), t139612, uint32_t(1)); }); }), Value((1.2 * num(get(T4_63681, NM(235), SITE(94866))))), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.9)}; call(G.glow_1890, undefined, t139608, uint32_t(6)); });
}
}
}
}
{ double j_63690 = 0.0;
for (; (j_63690 < 6.0); (j_63690 = (j_63690 + 1.0))) {
(void)({ const Value t139614 = K_63679; ({ const Value t139615[] = {Value(({ double t139616 = (num(get(q2_63680, NM(77), SITE(94867))) - 5.0); (t139616 + (j_63690 * 1.9)); })), add(get(q2_63680, NM(108), SITE(94868)), Value(2.4)), ({ Obj* t139617 = object(6); copyInto(t139617, ({ const Value t139618 = K_63679; ({ const Value t139619[] = {({ Value t139620 = get(q2_63680, NM(110), SITE(94869)); add(t139620, Value(j_63690)); })}; invoke(t139618, NM(353), SITE(94870), t139619, uint32_t(1)); }); })); t139617->put(NM(143), Value(double(i32(j_63690) & i32(1.0)))); t139617->put(NM(144), TX(7508)); t139617->put(NM(113), (truthy(({ const bool t139621 = down5_63683; !t139621 ? Value(t139621) : Value(Jmod(j_63690, 2.0)); })) ? TX(959) : TX(61))); t139617->put(NM(57), ((j_63690 == 2.0) ? TX(624) : ({ 0.0; undefined; }))); t139617->put(NM(114), Value(((j_63690 < 3.0) ? 1.0 : (-1.0)))); Value{t139617}; })}; invoke(t139614, NM(125), SITE(94871), t139615, uint32_t(3)); }); });
} }
return undefined;
}
// people3 65692
Value w10374(const Call& c) { Globals& G = *now_; (void)c;     Value K_64184 = c[0]; Value i_64185 = c[1]; Value z_64186 = c[2]; Value l_64187 = c[3]; 
if (!truthy(({ const Value t140337[] = {K_64184}; call(G.day6_2040, undefined, t140337, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t140338 = l_64187; ({ const Value t140339[] = {Value(function(w10375, "", 2, {K_64184, i_64185, z_64186}, 2))}; invoke(t140338, NM(21), SITE(95253), t140339, uint32_t(1)); }); });
return undefined;
}
// radarhill 66755
Value w10476(const Call& c) { Globals& G = *now_; (void)c;     Value K_64861 = c[0]; Value i_64862 = c[1]; Value T4_64863 = c[2]; 
Value P14_64864 = ({ const Value t142245[] = {K_64861, T4_64863, made(SHAPE(1274), {({ const Value t142246 = K_64861; ({ const Value t142247[] = {Value(0.7), get(T4_64863, NM(235), SITE(96408))}; invoke(t142246, NM(30), SITE(96409), t142247, uint32_t(2)); }); }), Value((less(({ const Value t142248 = T4_64863; ({ const Value t142249[] = {Value(1.0)}; invoke(t142248, NM(126), SITE(96410), t142249, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142245, uint32_t(3)); });
(void)({ const Value t142250 = P14_64864; ({ const Value t142251[] = {listed({listed({Value((-110.0)), Value((-70.0))}), listed({Value((-64.0)), Value((-4.0))}), listed({Value((-30.0)), Value(14.0)}), listed({Value(0.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))})}), ({ const Value t142252 = K_64861; ({ const Value t142253[] = {listed({Value(158.0), Value(126.0), Value(100.0)}), Value(0.8)}; invoke(t142252, NM(281), SITE(96411), t142253, uint32_t(2)); }); })}; invoke(t142250, NM(245), SITE(96412), t142251, uint32_t(2)); }); });
(void)({ const Value t142254 = P14_64864; ({ const Value t142255[] = {listed({listed({Value(6.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))}), listed({Value(40.0), Value((-70.0))}), listed({Value(30.0), Value(0.0)})}), Value(0.12)}; invoke(t142254, NM(250), SITE(96413), t142255, uint32_t(2)); }); });
for (Walk t142256(listed({listed({Value((-22.0)), Value(17.0), Value(8.0)}), listed({Value(2.0), Value(21.0), Value(11.0)}), listed({Value(27.0), Value(17.0), Value(7.0)})})); t142256.next();) { const Value t142257 = listOf(t142256.now()); Value a2_64866 = element(t142257, 0.0); Value b_64867 = element(t142257, 1.0); Value r_64868 = element(t142257, 2.0);
{
(void)({ const Value t142258 = P14_64864; ({ const Value t142259[] = {Value((num(a2_64866) - (num(r_64868) * 0.7))), Value((num(b_64867) - 3.0)), Value((num(r_64868) * 1.4)), Value(6.0), listed({Value(186.0), Value(182.0), Value(170.0)})}; invoke(t142258, NM(82), SITE(96414), t142259, uint32_t(5)); }); });
(void)({ const Value t142260 = P14_64864; ({ const Value t142261[] = {a2_64866, add(add(b_64867, Value((num(r_64868) * 0.7))), Value(2.0)), r_64868, listed({Value(230.0), Value(230.0), Value(224.0)})}; invoke(t142260, NM(231), SITE(96415), t142261, uint32_t(4)); }); });
Value l_64869 = Value(array());
{ double e_64870 = 1.0;
for (; (e_64870 < 4.0); (e_64870 = (e_64870 + 1.0))) {
(void)({ const Value t142263 = l_64869; ({ const Value t142264[] = {listed({listed({Value((num(a2_64866) - (num(r_64868) * std::sin((e_64870 * 0.785))))), ({ Value t142265 = add(add(b_64867, Value((num(r_64868) * 0.7))), Value(2.0)); add(t142265, Value((num(r_64868) * std::cos((e_64870 * 0.785))))); })}), listed({add(a2_64866, Value((num(r_64868) * std::sin((e_64870 * 0.785))))), ({ Value t142266 = add(add(b_64867, Value((num(r_64868) * 0.7))), Value(2.0)); add(t142266, Value((num(r_64868) * std::cos((e_64870 * 0.785))))); })})})}; invoke(t142263, NM(2), SITE(96416), t142264, uint32_t(1)); }); });
} }
(void)({ const Value t142267 = P14_64864; ({ const Value t142268[] = {l_64869, listed({Value(190.0), Value(190.0), Value(186.0)}), Value(0.7)}; invoke(t142267, NM(246), SITE(96417), t142268, uint32_t(3)); }); });
(void)({ const Value t142269 = P14_64864; ({ const Value t142270[] = {a2_64866, add(add(b_64867, Value((num(r_64868) * 1.7))), Value(2.4)), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t142269, NM(257), SITE(96418), t142270, uint32_t(4)); }); });
}
}
double w_64865 = std::cos((num(get(K_64861, NM(123), SITE(96419))) * 0.5));
(void)({ const Value t142271 = P14_64864; ({ const Value t142272[] = {listed({listed({listed({Value(46.0), Value(8.0)}), listed({Value(46.0), Value(17.0)})})}), get(P14_64864, NM(239), SITE(96420)), Value(1.2)}; invoke(t142271, NM(246), SITE(96421), t142272, uint32_t(3)); }); });
(void)({ const Value t142273 = P14_64864; ({ const Value t142274[] = {listed({listed({Value((46.0 - (6.0 * w_64865))), Value(17.0)}), listed({Value((46.0 - (5.4 * w_64865))), Value(20.6)}), listed({Value((46.0 + (5.4 * w_64865))), Value(20.6)}), listed({Value((46.0 + (6.0 * w_64865))), Value(17.0)})}), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t142273, NM(245), SITE(96422), t142274, uint32_t(2)); }); });
return undefined;
}
// bale 67020
Value f10503(double a2_65039, double b_65040, double w_65041, double H6_65042, Value P14_65036) { 
(void)({ const Value t142750 = P14_65036; ({ const Value t142751[] = {Value(a2_65039), Value(b_65040), Value(w_65041), Value(H6_65042), listed({Value(186.0), Value(170.0), Value(98.0)})}; invoke(t142750, NM(82), SITE(96683), t142751, uint32_t(5)); }); });
Value l_65043 = Value(array());
{ double y_65044 = (b_65040 + 1.2);
for (; (y_65044 < (b_65040 + H6_65042)); (void)(y_65044 = (y_65044 + 1.2))) {
(void)({ const Value t142753 = l_65043; ({ const Value t142754[] = {listed({listed({Value(a2_65039), Value(y_65044)}), listed({Value((a2_65039 + w_65041)), Value(y_65044)})})}; invoke(t142753, NM(2), SITE(96684), t142754, uint32_t(1)); }); });
} }
{ double x_65045 = (a2_65039 + 2.4);
for (; (x_65045 < (a2_65039 + w_65041)); (void)(x_65045 = (x_65045 + 2.4))) {
(void)({ const Value t142756 = l_65043; ({ const Value t142757[] = {listed({listed({Value(x_65045), Value(b_65040)}), listed({Value(x_65045), Value((b_65040 + H6_65042))})})}; invoke(t142756, NM(2), SITE(96685), t142757, uint32_t(1)); }); });
} }
(void)({ const Value t142758 = P14_65036; ({ const Value t142759[] = {l_65043, listed({Value(146.0), Value(130.0), Value(72.0)}), Value(0.8)}; invoke(t142758, NM(246), SITE(96686), t142759, uint32_t(3)); }); });
return undefined;
}
// farmhouse 67075
Value w10511(const Call& c) { Globals& G = *now_; (void)c;     Value K_65071 = c[0]; Value i_65072 = c[1]; Value T4_65073 = c[2]; 
Value P14_65074 = ({ const Value t142841[] = {K_65071, T4_65073, made(SHAPE(183), {Value((less(({ const Value t142842 = T4_65073; ({ const Value t142843[] = {Value(1.0)}; invoke(t142842, NM(126), SITE(96736), t142843, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142841, uint32_t(3)); }); Value W8_65075 = listed({Value(230.0), Value(226.0), Value(214.0)});
(void)({ const Value t142844 = P14_65074; ({ const Value t142845[] = {Value((-9.0)), Value(0.0), Value(9.0), Value(5.6), Value(3.6), W8_65075, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.5)}; invoke(t142844, NM(253), SITE(96737), t142845, uint32_t(8)); }); });
(void)({ const Value t142846 = P14_65074; ({ const Value t142847[] = {Value(0.0), Value(0.0), Value(9.0), Value(3.2), Value(1.8), W8_65075, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.0)}; invoke(t142846, NM(151), SITE(96738), t142847, uint32_t(8)); }); });
(void)({ const Value t142848 = P14_65074; ({ const Value t142849[] = {Value((-7.6)), Value(3.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), get(i_65072, NM(106), SITE(96739))}; invoke(t142848, NM(254), SITE(96740), t142849, uint32_t(9)); }); });
(void)({ const Value t142850 = P14_65074; ({ const Value t142851[] = {Value((-7.6)), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_65072, NM(106), SITE(96741)), Value(1.0))}; invoke(t142850, NM(254), SITE(96742), t142851, uint32_t(9)); }); });
(void)({ const Value t142852 = P14_65074; ({ const Value t142853[] = {Value(1.4), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_65072, NM(106), SITE(96743)), Value(2.0))}; invoke(t142852, NM(254), SITE(96744), t142853, uint32_t(9)); }); });
(void)({ const Value t142854 = P14_65074; ({ const Value t142855[] = {listed({listed({Value((-9.6)), Value(2.7)}), listed({Value((-9.6)), Value(3.1)}), listed({Value(9.4), Value(3.1)}), listed({Value(10.0), Value(2.7)})}), listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t142854, NM(245), SITE(96745), t142855, uint32_t(2)); }); });
(void)({ const Value t142856 = P14_65074; ({ const Value t142857[] = {({ const Value t142858 = listed({Value((-9.2)), Value((-4.6)), Value(0.0), Value(4.6), Value(9.4)}); ({ const Value t142859[] = {Value(function(w10512, "", 1, {}, 2))}; invoke(t142858, NM(16), SITE(96746), t142859, uint32_t(1)); }); }), W8_65075, Value(1.4)}; invoke(t142856, NM(246), SITE(96747), t142857, uint32_t(3)); }); });
(void)({ const Value t142860 = P14_65074; ({ const Value t142861[] = {Value(18.0), Value(0.0), Value(13.0), Value(6.0), Value(5.0), listed({Value(158.0), Value(66.0), Value(52.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.7)}; invoke(t142860, NM(253), SITE(96748), t142861, uint32_t(8)); }); });
(void)({ const Value t142862 = P14_65074; ({ const Value t142863[] = {Value(22.0), Value(0.0), Value(5.0), Value(4.2), listed({Value(120.0), Value(48.0), Value(40.0)})}; invoke(t142862, NM(82), SITE(96749), t142863, uint32_t(5)); }); });
(void)({ const Value t142864 = P14_65074; ({ const Value t142865[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(27.0), Value(4.2)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(22.0), Value(4.2)})})}), W8_65075, Value(1.2)}; invoke(t142864, NM(246), SITE(96750), t142865, uint32_t(3)); }); });
(void)({ const Value t142866 = P14_65074; ({ const Value t142867[] = {Value(23.4), Value(6.8), Value(2.2), Value(1.8), listed({Value(66.0), Value(44.0), Value(38.0)})}; invoke(t142866, NM(82), SITE(96751), t142867, uint32_t(5)); }); });
Value l_65076 = Value(array());
(void)({ const Value t142868 = P14_65074; ({ const Value t142869[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-20.8)), Value(10.0)})}), listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-20.2)), Value(10.0)})}), listed({listed({Value((-21.6)), Value(3.4)}), listed({Value((-19.4)), Value(3.4)})}), listed({listed({Value((-21.2)), Value(6.6)}), listed({Value((-19.8)), Value(6.6)})})}), listed({Value(150.0), Value(152.0), Value(150.0)}), Value(1.0)}; invoke(t142868, NM(246), SITE(96752), t142869, uint32_t(3)); }); });
Value w_65077 = ({ const Value t142870 = K_65071; ({ const Value t142871[] = {TX(7784), Value((0.6 + (num(({ const Value t142872 = get(get(K_65071, NM(120), SITE(96753)), NM(319), SITE(96754)); truthy(t142872) ? t142872 : Value(3.0); })) * 0.3)))}; invoke(t142870, NM(363), SITE(96755), t142871, uint32_t(2)); }); });
{ double e_65079 = 0.0;
for (; (e_65079 < 10.0); (e_65079 = (e_65079 + 1.0))) {
(void)({ const Value t142874 = l_65076; ({ const Value t142875[] = {listed({listed({Value((-20.5)), Value(10.6)}), listed({Value(((-20.5) + (1.8 * std::cos(num(add(w_65077, Value((({ double t142876 = e_65079; (t142876 * G.TAU7_390); }) / 10.0)))))))), Value((10.6 + (1.8 * std::sin(num(add(w_65077, Value((({ double t142877 = e_65079; (t142877 * G.TAU7_390); }) / 10.0))))))))})})}; invoke(t142874, NM(2), SITE(96756), t142875, uint32_t(1)); }); });
} }
(void)({ const Value t142878 = P14_65074; ({ const Value t142879[] = {l_65076, listed({Value(176.0), Value(178.0), Value(176.0)}), Value(1.2)}; invoke(t142878, NM(246), SITE(96757), t142879, uint32_t(3)); }); });
(void)({ const Value t142880 = P14_65074; ({ const Value t142881[] = {listed({listed({Value((-19.0)), Value(10.4)}), listed({Value((-16.6)), Value(11.2)}), listed({Value((-16.6)), Value(10.0)})}), listed({Value(170.0), Value(70.0), Value(56.0)})}; invoke(t142880, NM(245), SITE(96758), t142881, uint32_t(2)); }); });
for (Walk t142882(listed({listed({Value((-14.0)), Value(15.0)}), listed({Value(12.0), Value(17.0)}), listed({Value(36.0), Value(13.0)})})); t142882.next();) { const Value t142883 = listOf(t142882.now()); Value a2_65080 = element(t142883, 0.0); Value h4_65081 = element(t142883, 1.0);
(void)({ const Value t142884 = P14_65074; ({ const Value t142885[] = {a2_65080, Value((-0.4)), h4_65081, TX(82), Value(double(i32(num(a2_65080)) & i32(7.0)))}; invoke(t142884, NM(261), SITE(96759), t142885, uint32_t(5)); }); });
}
(void)({ const Value t142886[] = {K_65071, i_65072, Value((num(get(i_65072, NM(108), SITE(96760))) - 1.0)), listed({listed({Value(4.0), TX(1284), ({ Value t142887 = G.PAINT_2049; element(t142887, Jmod(num(get(i_65072, NM(106), SITE(96761))), 7.0)); })})})}; call(G.cars2_2046, undefined, t142886, uint32_t(4)); });
if (truthy(({ const Value t142888[] = {K_65071}; call(G.day6_2040, undefined, t142888, uint32_t(1)); }))) {
{
(void)({ const Value t142889 = K_65071; ({ const Value t142890[] = {TX(513), Value((num(get(i_65072, NM(77), SITE(96762))) - 3.0)), Value((num(get(i_65072, NM(108), SITE(96763))) - 1.0)), made(SHAPE(1649), {Value((-1.0)), TX(7785), Value((num(get(K_65071, NM(123), SITE(96764))) * 7.0))})}; invoke(t142889, NM(946), SITE(96765), t142890, uint32_t(4)); }); });
{ double e_65082 = 0.0;
for (; (e_65082 < 5.0); (e_65082 = (e_65082 + 1.0))) {
(void)({ const Value t142892 = P14_65074; ({ const Value t142893[] = {Value((12.6 + (e_65082 * 1.0))), Value((1.2 + (0.06 * std::sin(({ double t142894 = (num(get(K_65071, NM(123), SITE(96766))) * 2.0); (t142894 + e_65082); }))))), Value(0.8), Value(0.9), ({ Value t142895 = listed({listed({Value(226.0), Value(226.0), Value(220.0)}), listed({Value(120.0), Value(150.0), Value(180.0)}), listed({Value(200.0), Value(90.0), Value(80.0)})}); element(t142895, Jmod(e_65082, 3.0)); }), Value(false)}; invoke(t142892, NM(82), SITE(96767), t142893, uint32_t(6)); }); });
} }
(void)({ const Value t142896 = P14_65074; ({ const Value t142897[] = {listed({listed({listed({Value(12.0), Value(2.1)}), listed({Value(18.0), Value(2.1)})})}), get(P14_65074, NM(239), SITE(96768)), Value(0.8)}; invoke(t142896, NM(246), SITE(96769), t142897, uint32_t(3)); }); });
}
}
return undefined;
}
// out5 67187
Value w10522(const Call& c) { (void)c;     Value K_65130 = c[0]; 
return Value((less(get(get(K_65130, NM(171), SITE(96860)), NM(352), SITE(96861)), Value((-4.0)), 1) && less(get(get(K_65130, NM(120), SITE(96862)), NM(103), SITE(96863)), Value(0.3), 0)));
}
// parachutes 68047
Value w10630(const Call& c) { Globals& G = *now_; (void)c;     Value K_65697 = c[0]; Value q2_65698 = c[1]; Value T4_65699 = c[2]; 
Value P14_65700 = f126(K_65697, T4_65699, undefined);
{ double e_65701 = 0.0;
for (; (e_65701 < 5.0); (e_65701 = (e_65701 + 1.0))) {
{
const Value t144337 = listOf(({ Value t144336 = get(K_65697, NM(123), SITE(97704)); f59(t144336, Value(0.018), Value(e_65701), Value(43.0)); })); Value u_65702 = element(t144337, 0.0); Value r_65703 = element(t144337, 1.0); double al_65704 = ({ Value t144340 = ({ const Value t144338[] = {u_65702, Value(0.0), Value(0.05)}; call(G.ease_223, undefined, t144338, uint32_t(3)); }); (num(t144340) * (1.0 - num(({ const Value t144339[] = {u_65702, Value(0.92), Value(1.0)}; call(G.ease_223, undefined, t144339, uint32_t(3)); })))); }); double a2_65705 = ({ double t144344 = ({ double t144342 = ((-44.0) + (82.0 * num(({ const Value t144341[] = {Value(1.0)}; call(r_65703, undefined, t144341, uint32_t(1)); })))); (t144342 + (14.0 * num(u_65702))); }); (t144344 + (2.0 * std::sin(({ double t144343 = (num(get(K_65697, NM(123), SITE(97705))) * 0.4); (t144343 + e_65701); })))); }); double b_65706 = (78.0 * (1.0 - num(u_65702)));
if ((al_65704 < 0.02)) {
continue;
}
(void)({ const Value t144345 = get(K_65697, NM(128), SITE(97706)); const Value t144347 = get(t144345, NM(45), SITE(97707)); const double t144348 = (num(t144347) * al_65704); set(t144345, NM(45), Value(t144348), SITE(97708)); t144348; });
(void)({ const Value t144349 = P14_65700; ({ const Value t144350[] = {listed({listed({Value((a2_65705 - 3.4)), Value((b_65706 + 5.0))}), listed({Value((a2_65705 - 2.6)), Value((b_65706 + 6.8))}), listed({Value(a2_65705), Value((b_65706 + 7.6))}), listed({Value((a2_65705 + 2.6)), Value((b_65706 + 6.8))}), listed({Value((a2_65705 + 3.4)), Value((b_65706 + 5.0))}), listed({Value((a2_65705 + 1.6)), Value((b_65706 + 5.5))}), listed({Value(a2_65705), Value((b_65706 + 5.1))}), listed({Value((a2_65705 - 1.6)), Value((b_65706 + 5.5))})}), listed({Value(150.0), Value(158.0), Value(128.0)})}; invoke(t144349, NM(245), SITE(97709), t144350, uint32_t(2)); }); });
(void)({ const Value t144351 = P14_65700; ({ const Value t144352[] = {listed({listed({listed({Value((a2_65705 - 3.4)), Value((b_65706 + 5.0))}), listed({Value(a2_65705), Value((b_65706 + 1.5))})}), listed({listed({Value((a2_65705 + 3.4)), Value((b_65706 + 5.0))}), listed({Value(a2_65705), Value((b_65706 + 1.5))})}), listed({listed({Value(a2_65705), Value((b_65706 + 5.1))}), listed({Value(a2_65705), Value((b_65706 + 1.5))})})}), get(P14_65700, NM(239), SITE(97710)), Value(0.6)}; invoke(t144351, NM(246), SITE(97711), t144352, uint32_t(3)); }); });
(void)({ const Value t144353 = P14_65700; ({ const Value t144354[] = {listed({listed({listed({Value(a2_65705), Value(b_65706)}), listed({Value(a2_65705), Value((b_65706 + 1.5))})})}), listed({Value(80.0), Value(84.0), Value(66.0)}), Value(Jmax(1.6, (0.4 * num(get(T4_65699, NM(235), SITE(97712))))))}; invoke(t144353, NM(246), SITE(97713), t144354, uint32_t(3)); }); });
(void)({ const Value t144355 = get(K_65697, NM(128), SITE(97714)); const Value t144357 = get(t144355, NM(45), SITE(97715)); const double t144358 = (num(t144357) / al_65704); set(t144355, NM(45), Value(t144358), SITE(97716)); t144358; });
}
} }
return undefined;
}
// function 68674
Value w10697(const Call& c) { (void)c;     const Value t145443 = listOf(c[0]); Value a2_66116 = element(t145443, 0.0); Value b_66117 = element(t145443, 1.0); 
return listed({Value((-num(a2_66116))), b_66117});
}
// set5 69720
Value w10753(const Call& c) { (void)c;     Value n3_66419 = c[0]; Value f3_66420 = c[1]; 
return ({ const Value t146202 = global(NM(154), SITE(98864)); ({ const Value t146203[] = {made(SHAPE(11), {n3_66419}), Value(function(w10754, "", 2, {f3_66420}, 2))}; invoke(t146202, NM(100), SITE(98865), t146203, uint32_t(2)); }); });
}
// each 70287
Value w10846(const Call& c) { (void)c;   const Value K_66817 = c.fn->held_()[0]; const Value l_66821 = c.fn->held_()[1]; const Value T4_66819 = c.fn->held_()[2];  Value j_66824 = c[0]; 
return made(SHAPE(1716), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_66817, NM(123), SITE(99037))) * 0.7)), j_66824)))))), Value((equal(element(l_66821, j_66824), TX(1041)) ? (0.86 + (0.22 * num(({ const Value t146724 = T4_66819; ({ const Value t146725[] = {add(Value(20.0), j_66824)}; invoke(t146724, NM(126), SITE(99038), t146725, uint32_t(1)); }); })))) : (0.8 + (0.3 * num(({ const Value t146726 = T4_66819; ({ const Value t146727[] = {add(Value(20.0), j_66824)}; invoke(t146726, NM(126), SITE(99039), t146727, uint32_t(1)); }); }))))))});
}
// function 70312
Value w10857(const Call& c) { (void)c;   const Value q2_66848 = c.fn->held_()[0]; const Value K_66847 = c.fn->held_()[1];  Value X12_66852 = c[0]; 
return (less(get(q2_66848, NM(108), SITE(99061)), Value(52.0), 0) ? ({ const Value t146757 = get(K_66847, NM(119), SITE(99056)); ({ const Value t146758[] = {X12_66852}; invoke(t146757, NM(40), SITE(99057), t146758, uint32_t(1)); }); }) : ({ const Value t146759 = get(K_66847, NM(78), SITE(99058)); ({ const Value t146760[] = {X12_66852, get(q2_66848, NM(108), SITE(99059))}; invoke(t146759, NM(53), SITE(99060), t146760, uint32_t(2)); }); }));
}
// ripple 70902
Value w10943(const Call& c) { Globals& G = *now_; (void)c;     Value K_67302 = c[0]; Value x_67303 = c[1]; Value y_67304 = c[2]; Value w_67305 = c[3]; Value t147999 = c[4]; if (t147999.undef()) t147999 = Value(3.0); Value n3_67306 = t147999; 
const Value t148000 = K_67302; needObject(t148000); Value c2_67307 = get(t148000, NM(128), SITE(99846));
(void)({ const Value t148003 = ({ const Value t148001 = K_67302; ({ const Value t148002[] = {G.WHITE10_2146, Value((0.35 * (0.3 + (0.7 * num(get(get(K_67302, NM(171), SITE(99847)), NM(263), SITE(99848)))))))}; invoke(t148001, NM(233), SITE(99849), t148002, uint32_t(2)); }); }); set(c2_67307, NM(158), t148003, SITE(99850)); t148003; });
(void)({ const double t148004 = 0.8; set(c2_67307, NM(162), Value(t148004), SITE(99851)); t148004; });
(void)({ const Value t148005 = c2_67307; invoke(t148005, NM(159), SITE(99852), nullptr, uint32_t(0)); });
{ double e_67308 = 0.0;
for (; less(Value(e_67308), n3_67306, 0); (e_67308 = (e_67308 + 1.0))) {
{
Value u_67309 = ({ Value t148007 = get(K_67302, NM(123), SITE(99853)); f58(t148007, 0.3, e_67308, n3_67306, undefined); });
(void)({ const Value t148008 = c2_67307; ({ const Value t148009[] = {Value((num(x_67303) - (num(w_67305) * num(add(Value(0.6), u_67309))))), add(y_67304, Value((num(u_67309) * 3.0)))}; invoke(t148008, NM(166), SITE(99854), t148009, uint32_t(2)); }); });
(void)({ const Value t148010 = c2_67307; ({ const Value t148011[] = {add(x_67303, Value((num(w_67305) * num(add(Value(0.6), u_67309))))), add(y_67304, Value((num(u_67309) * 3.0)))}; invoke(t148010, NM(165), SITE(99855), t148011, uint32_t(2)); }); });
}
} }
(void)({ const Value t148012 = c2_67307; invoke(t148012, NM(163), SITE(99856), nullptr, uint32_t(0)); });
return undefined;
}
// farm 71124
Value w10974(const Call& c) { Globals& G = *now_; (void)c;     Value K_67443 = c[0]; Value i_67444 = c[1]; Value T4_67445 = c[2]; 
if (!truthy(({ const Value t148484[] = {K_67443, i_67444, Value((-50.0)), Value(50.0)}; call(G.wide2_2179, undefined, t148484, uint32_t(4)); }))) {
return undefined;
}
Value white2_67446 = ({ const Value t148485 = T4_67445; ({ const Value t148486[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t148485, NM(240), SITE(100188), t148486, uint32_t(1)); }); }); Value th2_67447 = ({ const Value t148487 = T4_67445; ({ const Value t148488[] = {listed({Value(112.0), Value(96.0), Value(84.0)})}; invoke(t148487, NM(240), SITE(100189), t148488, uint32_t(1)); }); }); Value lit6_67448 = ({ const Value t148489[] = {K_67443, get(i_67444, NM(106), SITE(100190))}; call(G.inside6_2177, undefined, t148489, uint32_t(2)); }); Value P14_67449 = ({ const Value t148490[] = {K_67443, i_67444, T4_67445}; call(G.at5_2178, undefined, t148490, uint32_t(3)); });
for (Walk t148491(listed({listed({Value((-26.0)), Value(15.0)}), listed({Value((-20.0)), Value(17.0)}), listed({Value(22.0), Value(16.0)}), listed({Value(28.0), Value(14.0)}), listed({Value(34.0), Value(15.0)})})); t148491.next();) { const Value t148492 = listOf(t148491.now()); Value a2_67451 = element(t148492, 0.0); Value h4_67452 = element(t148492, 1.0);
(void)({ Value t148493 = add(get(i_67444, NM(77), SITE(100191)), a2_67451); Value t148494 = add(get(i_67444, NM(108), SITE(100192)), Value(3.0)); Value t148495 = add(get(i_67444, NM(106), SITE(100193)), a2_67451); f2606(K_67443, TX(7997), t148493, t148494, h4_67452, t148495, get(T4_67445, NM(240), SITE(100194)), undefined, undefined); });
}
(void)({ const Value t148496 = P14_67449; ({ const Value t148497[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.4)), Value(6.4)}), listed({Value(12.4), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), th2_67447}; invoke(t148496, NM(245), SITE(100195), t148497, uint32_t(2)); }); });
(void)({ const Value t148498 = P14_67449; ({ const Value t148499[] = {Value((-13.4)), Value(0.0), Value(26.8), Value(3.3), white2_67446}; invoke(t148498, NM(82), SITE(100196), t148499, uint32_t(5)); }); });
for (Walk t148500(listed({Value((-9.6)), Value(0.0), Value(9.6)})); t148500.next();) { Value x_67453 = t148500.now();
{
double c2_67454 = (truthy(x_67453) ? 0.8 : 1.15);
(void)({ const Value t148501 = P14_67449; ({ const Value t148502[] = {listed({listed({Value((num(x_67453) - (2.6 * c2_67454))), Value(3.0)}), listed({Value((num(x_67453) - (2.5 * c2_67454))), Value(4.0)}), listed({Value((num(x_67453) - (1.9 * c2_67454))), Value(4.3)}), listed({Value((num(x_67453) - (1.8 * c2_67454))), Value(5.4)}), listed({Value((num(x_67453) - (1.1 * c2_67454))), Value(5.7)}), listed({Value((num(x_67453) - (0.8 * c2_67454))), Value(6.8)}), listed({x_67453, Value(7.3)}), listed({add(x_67453, Value((0.8 * c2_67454))), Value(6.8)}), listed({add(x_67453, Value((1.1 * c2_67454))), Value(5.7)}), listed({add(x_67453, Value((1.8 * c2_67454))), Value(5.4)}), listed({add(x_67453, Value((1.9 * c2_67454))), Value(4.3)}), listed({add(x_67453, Value((2.5 * c2_67454))), Value(4.0)}), listed({add(x_67453, Value((2.6 * c2_67454))), Value(3.0)})}), white2_67446}; invoke(t148501, NM(245), SITE(100197), t148502, uint32_t(2)); }); });
(void)({ const Value t148503 = P14_67449; ({ const Value t148504[] = {Value((num(x_67453) - 0.4)), Value(4.3), Value(0.8), Value(0.8), ({ const Value t148505 = K_67443; ({ const Value t148506[] = {({ const Value t148507 = K_67443; ({ const Value t148508[] = {({ const Value t148509 = get(K_67443, NM(171), SITE(100198)); ({ const Value t148510[] = {listed({Value(64.0), Value(70.0), Value(74.0)})}; invoke(t148509, NM(267), SITE(100199), t148510, uint32_t(1)); }); }), G.WARM10_2147, lit6_67448}; invoke(t148507, NM(234), SITE(100200), t148508, uint32_t(3)); }); })}; invoke(t148505, NM(233), SITE(100201), t148506, uint32_t(1)); }); })}; invoke(t148503, NM(82), SITE(100202), t148504, uint32_t(5)); }); });
}
}
for (Walk t148511(listed({Value((-11.6)), Value((-7.4)), Value((-4.0)), Value(2.9), Value(6.4), Value(10.6)})); t148511.next();) { Value x_67455 = t148511.now();
(void)({ const Value t148512 = P14_67449; ({ const Value t148513[] = {x_67455, Value(0.9), Value(1.1), Value(1.6), ({ const Value t148514 = K_67443; ({ const Value t148515[] = {({ const Value t148516 = K_67443; ({ const Value t148517[] = {({ const Value t148518 = get(K_67443, NM(171), SITE(100203)); ({ const Value t148519[] = {listed({Value(64.0), Value(74.0), Value(72.0)})}; invoke(t148518, NM(267), SITE(100204), t148519, uint32_t(1)); }); }), G.WARM10_2147, Value((less(({ const Value t148520 = T4_67445; ({ const Value t148521[] = {add(x_67455, Value(40.0))}; invoke(t148520, NM(126), SITE(100205), t148521, uint32_t(1)); }); }), Value(0.7), 0) ? (0.9 * num(lit6_67448)) : 0.0))}; invoke(t148516, NM(234), SITE(100206), t148517, uint32_t(3)); }); })}; invoke(t148514, NM(233), SITE(100207), t148515, uint32_t(1)); }); })}; invoke(t148512, NM(82), SITE(100208), t148513, uint32_t(5)); }); });
}
(void)({ const Value t148522 = P14_67449; ({ const Value t148523[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.4), ({ const Value t148524 = T4_67445; ({ const Value t148525[] = {listed({Value(74.0), Value(104.0), Value(90.0)})}; invoke(t148524, NM(240), SITE(100209), t148525, uint32_t(1)); }); })}; invoke(t148522, NM(82), SITE(100210), t148523, uint32_t(5)); }); });
(void)({ const Value t148526 = P14_67449; ({ const Value t148527[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.35), ({ const Value t148528 = T4_67445; ({ const Value t148529[] = {listed({Value(170.0), Value(140.0), Value(116.0)})}; invoke(t148528, NM(240), SITE(100211), t148529, uint32_t(1)); }); })}; invoke(t148526, NM(82), SITE(100212), t148527, uint32_t(5)); }); });
Value Q2_67450 = ({ const Value t148530[] = {K_67443, i_67444, T4_67445, Value(42.0)}; call(G.at5_2178, undefined, t148530, uint32_t(4)); });
(void)({ const Value t148531[] = {K_67443, Q2_67450, get(T4_67445, NM(240), SITE(100213)), Value(0.0), Value(9.0)}; call(G.pumpWheel_2181, undefined, t148531, uint32_t(5)); });
(void)({ const Value t148532[] = {K_67443, Q2_67450, get(T4_67445, NM(240), SITE(100214)), Value(2.6), Value(7.0)}; call(G.dam_2182, undefined, t148532, uint32_t(5)); });
{ double j_67456 = 0.0;
for (; (j_67456 < 6.0); (j_67456 = (j_67456 + 1.0))) {
(void)({ const Value t148534 = K_67443; ({ const Value t148535[] = {TX(1235), Value(({ double t148536 = (num(get(i_67444, NM(77), SITE(100215))) - 44.0); (t148536 + (j_67456 * 2.4)); })), Value((num(get(i_67444, NM(108), SITE(100216))) - 2.0)), made(SHAPE(1753), {Value((truthy(double(i32(j_67456) & i32(1.0))) ? 1.0 : (-1.0))), Value(1.0), TX(7993), TX(7993)})}; invoke(t148534, NM(946), SITE(100217), t148535, uint32_t(4)); }); });
} }
(void)({ const Value t148537 = K_67443; ({ const Value t148538[] = {made(SHAPE(434), {TX(1284), add(get(i_67444, NM(77), SITE(100218)), Value(17.0)), Value((-1.0)), Value(0.0), Value(5.4), TX(7777), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_67444, NM(108), SITE(100219))) - 2.0)), get(get(K_67443, NM(119), SITE(100220)), NM(40), SITE(100221))}; invoke(t148537, NM(1475), SITE(100222), t148538, uint32_t(3)); }); });
return undefined;
}
// shoreline 71680
Value w11019(const Call& c) { Globals& G = *now_; (void)c;     Value K_67760 = c[0]; Value i_67761 = c[1]; Value T4_67762 = c[2]; Value d_67763 = c[3]; 
Value z_67764 = add(Value(Jmax(108.0, (110.0 + (90.0 * num(({ const Value t149530[] = {get(get(K_67760, NM(119), SITE(100902)), NM(106), SITE(100903)), Value(620.0), Value((num(get(i_67761, NM(77), SITE(100904))) / 900.0))}; call(G.noise_225, undefined, t149530, uint32_t(3)); })))))), d_67763); double m3_67765 = ({ Value t149531 = get(K_67760, NM(181), SITE(100905)); (num(t149531) / num(add(z_67764, get(K_67760, NM(285), SITE(100906))))); });
return ({ Obj* t149532 = object(4); copyInto(t149532, T4_67762); t149532->put(NM(108), z_67764); t149532->put(NM(235), Value(m3_67765)); t149532->put(NM(83), ({ const Value t149533 = K_67760; ({ const Value t149534[] = {get(i_67761, NM(77), SITE(100907)), z_67764}; invoke(t149533, NM(296), SITE(100908), t149534, uint32_t(2)); }); })); Value{t149532}; });
}
// mat5 71986
Value f11023(Value q2_67778, Value K_67768, Value T4_67771) { 
return ({ const Value t149643 = K_67768; ({ const Value t149644[] = {({ const Value t149645 = T4_67771; ({ const Value t149646[] = {q2_67778}; invoke(t149645, NM(633), SITE(100977), t149646, uint32_t(1)); }); })}; invoke(t149643, NM(233), SITE(100978), t149644, uint32_t(1)); }); });
}
Value w11023(const Call& c) { (void)c; const Value K_67768 = c.fn->held_()[0]; const Value T4_67771 = c.fn->held_()[1]; return Value(f11023(c[0], K_67768, T4_67771)); }
// near6 72785
Value w11133(const Call& c) { (void)c;     Value K_68134 = c[0]; 
return Value(function(w11134, "", 1, {K_68134}, 2));
}
// function 76564
Value w11371(const Call& c) { (void)c;   const double a2_69918 = num(c.fn->held_()[0]); const double w2_69919 = num(c.fn->held_()[1]); const double y2_69920 = num(c.fn->held_()[2]);  Value __69923 = c[0]; Value e_69924 = c[1]; 
return listed({Value(((a2_69918 - w2_69919) + ((num(e_69924) * w2_69919) / 12.0))), Value((y2_69920 - (truthy(double(i32(num(e_69924)) & i32(1.0))) ? 0.4 : 0.0)))});
}
// tinlake 76611
Value w11376(const Call& c) { Globals& G = *now_; (void)c;     Value K_69948 = c[0]; Value i_69949 = c[1]; Value T4_69950 = c[2]; 
const Value t155730 = K_69948; needObject(t155730); Value c2_69951 = get(t155730, NM(128), SITE(104793)); Value L3_69952 = get(t155730, NM(171), SITE(104794)); Value css12_69953 = get(t155730, NM(233), SITE(104795)); Value mixc16_69954 = get(t155730, NM(234), SITE(104796)); const Value t155731 = T4_69950; needObject(t155731); Value r_69955 = get(t155731, NM(126), SITE(104797)); Value X_69956 = get(i_69949, NM(77), SITE(104798)); double zf_69957 = 118.0; double zn_69958 = 57.0; Value H6_69959 = ({ const Value t155732 = get(K_69948, NM(78), SITE(104799)); ({ const Value t155733[] = {X_69956, Value(72.0)}; invoke(t155732, NM(53), SITE(104800), t155733, uint32_t(2)); }); }); Value sd_69960 = get(get(K_69948, NM(119), SITE(104801)), NM(106), SITE(104802)); Value pale2_69963 = ({ const Value t155734 = T4_69950; ({ const Value t155735[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t155734, NM(240), SITE(104803), t155735, uint32_t(1)); }); }); Value y02_69964 = element(f11377(0.0, Value(zf_69957), K_69948, X_69956, H6_69959), 1.0); Value y12_69965 = element(f11377(0.0, Value(zn_69958), K_69948, X_69956, H6_69959), 1.0); double m3_69966 = ({ Value t155736 = get(K_69948, NM(181), SITE(104804)); (num(t155736) / num(add(Value(zf_69957), get(K_69948, NM(285), SITE(104805))))); });
{
Value Q2_69982 = ({ const Value t155737[] = {K_69948, ({ const Value t155738 = K_69948; ({ const Value t155739[] = {X_69956, Value(zf_69957)}; invoke(t155738, NM(296), SITE(104806), t155739, uint32_t(2)); }); }), y02_69964, Value(m3_69966), get(T4_69950, NM(48), SITE(104807))}; call(G.pen5_2238, undefined, t155737, uint32_t(5)); });
(void)({ const double t155740 = 0.8; set(c2_69951, NM(162), Value(t155740), SITE(104808)); t155740; });
for (Walk t155741(listed({listed({Value((-46.0)), Value(15.0), Value(6.0)}), listed({Value((-26.0)), Value(19.0), Value(9.5)}), listed({Value((-2.0)), Value(14.0), Value(5.0)}), listed({Value(23.0), Value(21.0), Value(8.5)}), listed({Value(45.0), Value(14.0), Value(5.0)})})); t155741.next();) { const Value t155742 = listOf(t155741.now()); Value a2_69983 = element(t155742, 0.0); Value w_69984 = element(t155742, 1.0); Value h4_69985 = element(t155742, 2.0);
{
double h1_69986 = (num(h4_69985) * (0.7 + (0.5 * num(({ const Value t155743[] = {add(a2_69983, Value(90.0))}; call(r_69955, undefined, t155743, uint32_t(1)); })))));
(void)({ const Value t155744 = Q2_69982; ({ const Value t155745[] = {listed({listed({Value((num(a2_69983) - num(w_69984))), Value((-1.0))}), listed({Value((num(a2_69983) - (num(w_69984) * 0.3))), Value((h1_69986 * 0.8))}), listed({a2_69983, Value(h1_69986)}), listed({add(a2_69983, Value((num(w_69984) * 0.4))), Value((h1_69986 * 0.7))}), listed({add(a2_69983, w_69984), Value((-1.0))})}), pale2_69963}; invoke(t155744, NM(245), SITE(104809), t155745, uint32_t(2)); }); });
(void)({ const Value t155746 = Q2_69982; ({ const Value t155747[] = {listed({listed({a2_69983, Value(h1_69986)}), listed({add(a2_69983, Value((num(w_69984) * 0.4))), Value((h1_69986 * 0.7))}), listed({add(a2_69983, w_69984), Value((-1.0))}), listed({add(a2_69983, Value((num(w_69984) * 0.3))), Value((-1.0))}), listed({add(a2_69983, Value((num(w_69984) * 0.16))), Value((h1_69986 * 0.5))})}), ({ const Value t155748[] = {K_69948, Value(0.1)}; call(G.shade5_2310, undefined, t155748, uint32_t(2)); }), Value(false)}; invoke(t155746, NM(245), SITE(104810), t155747, uint32_t(3)); }); });
(void)({ const Value t155749 = Q2_69982; ({ const Value t155750[] = {listed({listed({listed({Value((num(a2_69983) - (num(w_69984) * 0.2))), Value((h1_69986 * 0.7))}), listed({Value((num(a2_69983) - (num(w_69984) * 0.4))), Value((h1_69986 * 0.2))})}), listed({listed({add(a2_69983, Value((num(w_69984) * 0.1))), Value((h1_69986 * 0.75))}), listed({a2_69983, Value((h1_69986 * 0.25))})})}), ({ const Value t155751[] = {K_69948, Value(0.16)}; call(G.shade5_2310, undefined, t155751, uint32_t(2)); }), Value(0.7)}; invoke(t155749, NM(246), SITE(104811), t155750, uint32_t(3)); }); });
}
}
}
(void)f11378(1.1, c2_69951, sd_69960, i_69949, zn_69958, zf_69957, K_69948, X_69956, H6_69959);
(void)({ const Value t155752 = pale2_69963; set(c2_69951, NM(25), t155752, SITE(104812)); t155752; });
(void)({ const Value t155753 = c2_69951; invoke(t155753, NM(161), SITE(104813), nullptr, uint32_t(0)); });
(void)f11378(1.0, c2_69951, sd_69960, i_69949, zn_69958, zf_69957, K_69948, X_69956, H6_69959);
Value g_69967 = ({ const Value t155754 = c2_69951; ({ const Value t155755[] = {Value(0.0), y02_69964, Value(0.0), y12_69965}; invoke(t155754, NM(265), SITE(104814), t155755, uint32_t(4)); }); }); Value deep4_69968 = ({ const Value t155756[] = {({ const Value t155757 = L3_69952; ({ const Value t155758[] = {listed({Value(58.0), Value(178.0), Value(176.0)})}; invoke(t155757, NM(267), SITE(104815), t155758, uint32_t(1)); }); }), get(L3_69952, NM(78), SITE(104816)), Value((0.1 + (0.6 * (1.0 - num(get(L3_69952, NM(263), SITE(104817)))))))}; call(mixc16_69954, undefined, t155756, uint32_t(3)); });
(void)({ const Value t155759 = g_69967; ({ const Value t155760[] = {Value(0.0), ({ const Value t155761[] = {({ const Value t155762[] = {deep4_69968, get(L3_69952, NM(274), SITE(104818)), Value(0.4)}; call(mixc16_69954, undefined, t155762, uint32_t(3)); })}; call(css12_69953, undefined, t155761, uint32_t(1)); })}; invoke(t155759, NM(43), SITE(104819), t155760, uint32_t(2)); }); });
(void)({ const Value t155763 = g_69967; ({ const Value t155764[] = {Value(1.0), ({ const Value t155765[] = {deep4_69968}; call(css12_69953, undefined, t155765, uint32_t(1)); })}; invoke(t155763, NM(43), SITE(104820), t155764, uint32_t(2)); }); });
(void)({ const Value t155766 = g_69967; set(c2_69951, NM(25), t155766, SITE(104821)); t155766; });
(void)({ const Value t155767 = c2_69951; invoke(t155767, NM(161), SITE(104822), nullptr, uint32_t(0)); });
(void)({ const Value t155769 = ({ const Value t155768[] = {get(K_69948, NM(48), SITE(104823)), Value(0.4)}; call(css12_69953, undefined, t155768, uint32_t(2)); }); set(c2_69951, NM(158), t155769, SITE(104824)); t155769; });
(void)({ const Value t155770 = c2_69951; invoke(t155770, NM(163), SITE(104825), nullptr, uint32_t(0)); });
{ double e_69987 = 0.0;
for (; (e_69987 < 14.0); (e_69987 = (e_69987 + 1.0))) {
{
const Value t155776 = listOf(({ double t155775 = ((num(({ const Value t155772[] = {Value(e_69987)}; call(r_69955, undefined, t155772, uint32_t(1)); })) - 0.5) * 80.0); f11377(t155775, ({ const Value t155773[] = {Value((zn_69958 + 9.0)), Value((zf_69957 - 16.0)), ({ const Value t155774[] = {Value((e_69987 + 10.0))}; call(r_69955, undefined, t155774, uint32_t(1)); })}; call(G.mix3_221, undefined, t155773, uint32_t(3)); }), K_69948, X_69956, H6_69959); })); Value px4_69988 = element(t155776, 0.0); Value py3_69989 = element(t155776, 1.0);
(void)({ const Value t155779 = ({ const Value t155777[] = {({ const Value t155778[] = {get(L3_69952, NM(48), SITE(104826)), G.WHITE13_2305, Value((0.5 * num(get(L3_69952, NM(263), SITE(104827)))))}; call(mixc16_69954, undefined, t155778, uint32_t(3)); }), Value(0.34)}; call(css12_69953, undefined, t155777, uint32_t(2)); }); set(c2_69951, NM(25), t155779, SITE(104828)); t155779; });
(void)({ const Value t155780 = c2_69951; ({ const Value t155781[] = {add(px4_69988, Value((2.0 * std::sin(({ double t155782 = (num(get(K_69948, NM(123), SITE(104829))) * 0.6); (t155782 + e_69987); }))))), py3_69989, Value((6.0 + (9.0 * num(({ const Value t155783[] = {Value((e_69987 + 20.0))}; call(r_69955, undefined, t155783, uint32_t(1)); }))))), Value(0.9)}; invoke(t155780, NM(44), SITE(104830), t155781, uint32_t(4)); }); });
}
} }
double zz_69969 = 84.0; const Value t155785 = listOf(f11377(((num(({ const Value t155784[] = {Value(30.0)}; call(r_69955, undefined, t155784, uint32_t(1)); })) - 0.5) * 56.0), Value(zz_69969), K_69948, X_69956, H6_69959)); Value px3_69970 = element(t155785, 0.0); Value py2_69971 = element(t155785, 1.0); Value P14_69972 = ({ const Value t155786[] = {K_69948, px3_69970, py2_69971, Value(({ Value t155787 = get(K_69948, NM(181), SITE(104831)); (num(t155787) / num(add(Value(zz_69969), get(K_69948, NM(285), SITE(104832))))); })), get(T4_69950, NM(48), SITE(104833)), Value((less(({ const Value t155788[] = {Value(31.0)}; call(r_69955, undefined, t155788, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t155786, uint32_t(6)); }); Value rust2_69973 = ({ const Value t155789 = T4_69950; ({ const Value t155790[] = {listed({Value(156.0), Value(96.0), Value(70.0)})}; invoke(t155789, NM(240), SITE(104834), t155790, uint32_t(1)); }); });
(void)({ const Value t155791[] = {K_69948, px3_69970, py2_69971, Value((10.0 * num(get(P14_69972, NM(235), SITE(104835))))), Value((1.6 * num(get(P14_69972, NM(235), SITE(104836)))))}; call(G.mirrorOf_2286, undefined, t155791, uint32_t(5)); });
(void)({ const Value t155792 = P14_69972; ({ const Value t155793[] = {Value((-9.0)), Value((-0.2)), Value(18.0), Value(1.5), rust2_69973}; invoke(t155792, NM(82), SITE(104837), t155793, uint32_t(5)); }); });
(void)({ const Value t155794 = P14_69972; ({ const Value t155795[] = {Value((-6.0)), Value(1.3), Value(10.0), Value(5.0), ({ const Value t155796 = T4_69950; ({ const Value t155797[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t155796, NM(240), SITE(104838), t155797, uint32_t(1)); }); })}; invoke(t155794, NM(82), SITE(104839), t155795, uint32_t(5)); }); });
(void)({ const Value t155798 = P14_69972; ({ const Value t155799[] = {listed({listed({Value((-6.7)), Value(6.2)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(4.7), Value(6.2)})}), rust2_69973}; invoke(t155798, NM(245), SITE(104840), t155799, uint32_t(2)); }); });
(void)({ const Value t155800 = P14_69972; ({ const Value t155801[] = {listed({listed({listed({Value(6.4), Value(1.3)}), listed({Value(12.4), Value(7.6)}), listed({Value(5.0), Value(5.4)})}), listed({listed({Value(6.4), Value(1.3)}), listed({Value(5.0), Value(7.2)})}), listed({listed({Value(12.4), Value(7.6)}), listed({Value(13.8), Value((-0.2))})}), listed({listed({Value((-6.0)), Value(4.0)}), listed({Value((-12.0)), Value(6.8)}), listed({Value((-12.8)), Value(0.2)})})}), rust2_69973, Value(Jmax(1.1, (0.36 * num(get(P14_69972, NM(235), SITE(104841))))))}; invoke(t155800, NM(246), SITE(104842), t155801, uint32_t(3)); }); });
{ double e_69990 = 0.0;
for (; (e_69990 < 4.0); (e_69990 = (e_69990 + 1.0))) {
(void)({ const Value t155803 = P14_69972; ({ const Value t155804[] = {Value(((-5.0) + (e_69990 * 2.3))), Value(3.2), Value(1.2), Value(1.2), ({ const Value t155805[] = {K_69948, Value(0.5)}; call(G.shade5_2310, undefined, t155805, uint32_t(2)); }), Value(false)}; invoke(t155803, NM(82), SITE(104843), t155804, uint32_t(6)); }); });
} }
if (less(get(L3_69952, NM(203), SITE(104844)), Value(0.01), 1)) {
(void)({ const Value t155806[] = {K_69948, P14_69972, listed({listed({Value(0.0), Value(6.0)})}), G.WARM13_2306, Value(0.7), Value(2.0)}; call(G.lampRow_2289, undefined, t155806, uint32_t(6)); });
}
return undefined;
}
// verge3 76771
Value w11389(const Call& c) { (void)c;     Value K_70074 = c[0]; Value q2_70075 = c[1]; 
return Value(function(w11390, "", 1, {q2_70075, K_70074}, 2));
}
// bandas 78210
Value w11493(const Call& c) { Globals& G = *now_; (void)c;     Value K_70855 = c[0]; Value i_70856 = c[1]; Value T4_70857 = c[2]; 
const Value t158310 = T4_70857; needObject(t158310); Value r_70858 = get(t158310, NM(126), SITE(106315)); Value P14_70859 = ({ const Value t158311[] = {K_70855, T4_70857}; call(G.P02_2347, undefined, t158311, uint32_t(2)); }); Value th2_70860 = ({ const Value t158312 = T4_70857; ({ const Value t158313[] = {listed({Value(166.0), Value(140.0), Value(98.0)})}; invoke(t158312, NM(240), SITE(106316), t158313, uint32_t(1)); }); });
for (Walk t158314(listed({Value((-27.0)), Value((-16.0)), Value((-6.0)), Value(6.0), Value(17.0), Value(28.0)})); t158314.next();) { Value a2_70861 = t158314.now();
(void)({ Value t158316 = add(get(i_70856, NM(77), SITE(106317)), a2_70861); Value t158317 = add(get(i_70856, NM(108), SITE(106318)), Value(2.0)); double t158318 = (9.0 + (4.0 * num(({ const Value t158315[] = {add(a2_70861, Value(40.0))}; call(r_70858, undefined, t158315, uint32_t(1)); })))); double t158319 = double(i32(num(a2_70861)) & i32(7.0)); f2606(K_70855, TX(2048), t158316, t158317, Value(t158318), Value(t158319), get(T4_70857, NM(240), SITE(106319)), undefined, undefined); });
}
{ double e_70862 = 0.0;
for (; (e_70862 < 4.0); (e_70862 = (e_70862 + 1.0))) {
{
double a2_70863 = ((-22.0) + (e_70862 * 13.6));
(void)({ const Value t158321 = P14_70859; ({ const Value t158322[] = {Value(a2_70863), Value(0.0), Value(6.0), Value(2.3), ({ const Value t158323 = T4_70857; ({ const Value t158324[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t158323, NM(240), SITE(106320), t158324, uint32_t(1)); }); })}; invoke(t158321, NM(82), SITE(106321), t158322, uint32_t(5)); }); });
(void)({ const Value t158325 = P14_70859; ({ const Value t158326[] = {Value((a2_70863 + 2.6)), Value(0.0), Value(0.9), Value(1.9), ({ const Value t158327 = T4_70857; ({ const Value t158328[] = {listed({Value(106.0), Value(78.0), Value(58.0)})}; invoke(t158327, NM(240), SITE(106322), t158328, uint32_t(1)); }); })}; invoke(t158325, NM(82), SITE(106323), t158326, uint32_t(5)); }); });
(void)({ const Value t158329 = P14_70859; ({ const Value t158330[] = {Value((a2_70863 + 4.3)), Value(0.9), Value(0.9), Value(0.8), ({ const Value t158331[] = {K_70855, ({ const Value t158332[] = {Value((e_70862 + 10.0))}; call(r_70858, undefined, t158332, uint32_t(1)); }), G.OIL_2346}; call(G.pane3_2237, undefined, t158331, uint32_t(3)); })}; invoke(t158329, NM(82), SITE(106324), t158330, uint32_t(5)); }); });
(void)({ const Value t158333 = P14_70859; ({ const Value t158334[] = {listed({listed({Value((a2_70863 - 1.4)), Value(1.9)}), listed({Value((a2_70863 + 0.4)), Value(4.4)}), listed({Value((a2_70863 + 3.0)), Value(5.4)}), listed({Value((a2_70863 + 5.6)), Value(4.4)}), listed({Value((a2_70863 + 7.4)), Value(1.9)}), listed({Value((a2_70863 + 5.0)), Value(2.2)}), listed({Value((a2_70863 + 3.0)), Value(1.9)}), listed({Value((a2_70863 + 1.0)), Value(2.2)})}), th2_70860}; invoke(t158333, NM(245), SITE(106325), t158334, uint32_t(2)); }); });
}
} }
if (less(get(get(K_70855, NM(171), SITE(106326)), NM(203), SITE(106327)), Value(0.01), 1)) {
(void)({ const Value t158335[] = {K_70855, P14_70859, listed({listed({Value((-15.0)), Value(2.2)}), listed({Value((-1.4)), Value(2.2)}), listed({Value(12.0), Value(2.2)}), listed({Value(26.0), Value(2.2)})}), G.OIL_2346, Value(1.0), Value(2.8)}; call(G.lampRow_2289, undefined, t158335, uint32_t(6)); });
}
return undefined;
}
// strand 78686
Value w11559(const Call& c) { Globals& G = *now_; (void)c;     Value X_71258 = c[0]; Value z_71259 = c[1]; Value base10_71260 = c[2]; Value k_71261 = c[3]; Value sd_71262 = c[4]; 
return (less(z_71259, Value(45.0), 0) ? base10_71260 : ({ const Value t159300[] = {base10_71260, Value((1.4 + (0.8 * num(({ const Value t159301[] = {sd_71262, k_71261, X_71258, z_71259}; call(G.roll2_2390, undefined, t159301, uint32_t(4)); }))))), Value(Jpow(num(({ const Value t159302[] = {z_71259, Value(45.0), Value(92.0)}; call(G.ease_223, undefined, t159302, uint32_t(3)); })), 0.6))}; call(G.mix3_221, undefined, t159300, uint32_t(3)); }));
}
// citrustower 82443
Value w11817(const Call& c) { Globals& G = *now_; (void)c;     Value K_72306 = c[0]; Value i_72307 = c[1]; Value T4_72308 = c[2]; 
Value P14_72309 = ({ const Value t161996[] = {K_72306, i_72307, T4_72308}; call(G.begin_2476, undefined, t161996, uint32_t(3)); }); Value q2_72310 = ({ const Value t161997 = T4_72308; ({ const Value t161998[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t161997, NM(240), SITE(108439), t161998, uint32_t(1)); }); });
(void)({ const Value t161999 = P14_72309; ({ const Value t162000[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(5.0), ({ const Value t162001 = T4_72308; ({ const Value t162002[] = {listed({Value(214.0), Value(202.0), Value(180.0)})}; invoke(t162001, NM(240), SITE(108440), t162002, uint32_t(1)); }); })}; invoke(t161999, NM(82), SITE(108441), t162000, uint32_t(5)); }); });
(void)({ const Value t162003 = P14_72309; ({ const Value t162004[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(62.0), q2_72310}; invoke(t162003, NM(82), SITE(108442), t162004, uint32_t(5)); }); });
(void)({ const Value t162005 = P14_72309; ({ const Value t162006[] = {listed({listed({listed({Value((-1.5)), Value(4.0)}), listed({Value((-1.5)), Value(58.0)})}), listed({listed({Value(1.5), Value(4.0)}), listed({Value(1.5), Value(58.0)})})}), ({ const Value t162007 = T4_72308; ({ const Value t162008[] = {listed({Value(222.0), Value(146.0), Value(76.0)})}; invoke(t162007, NM(240), SITE(108443), t162008, uint32_t(1)); }); }), Value(Jmax(1.1, (0.8 * num(get(P14_72309, NM(235), SITE(108444))))))}; invoke(t162005, NM(246), SITE(108445), t162006, uint32_t(3)); }); });
(void)({ const Value t162009 = P14_72309; ({ const Value t162010[] = {Value((-6.4)), Value(58.0), Value(12.8), Value(5.0), ({ const Value t162011 = T4_72308; ({ const Value t162012[] = {listed({Value(146.0), Value(176.0), Value(182.0)})}; invoke(t162011, NM(240), SITE(108446), t162012, uint32_t(1)); }); })}; invoke(t162009, NM(82), SITE(108447), t162010, uint32_t(5)); }); });
(void)({ const Value t162013 = P14_72309; ({ const Value t162014[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(1.2), q2_72310}; invoke(t162013, NM(82), SITE(108448), t162014, uint32_t(5)); }); });
(void)({ const Value t162015 = P14_72309; ({ const Value t162016[] = {listed({listed({listed({Value(0.0), Value(64.0)}), listed({Value(0.0), Value(76.0)})})})}; invoke(t162015, NM(246), SITE(108449), t162016, uint32_t(1)); }); });
(void)({ const Value t162017[] = {K_72306, P14_72309, listed({listed({Value(0.0), Value(76.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_72306, NM(123), SITE(108450))) * 2.0)))))}; call(G.lampRow_2289, undefined, t162017, uint32_t(5)); });
(void)({ const Value t162018[] = {K_72306, P14_72309, listed({listed({Value((-6.0)), Value(60.0)}), listed({Value((-2.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)}), listed({Value(6.0), Value(60.0)})}), G.WARM15_2466}; call(G.lampRow_2289, undefined, t162018, uint32_t(4)); });
return undefined;
}
// r 83550
Value f11916(Value n3_73007, Value i_72997) { Globals& G = *now_; 
return ({ const Value t164103[] = {get(i_72997, NM(106), SITE(109819)), n3_73007}; call(G.hash_224, undefined, t164103, uint32_t(2)); });
}
Value w11916(const Call& c) { (void)c; const Value i_72997 = c.fn->held_()[0]; return Value(f11916(c[0], i_72997)); }
// slough 83809
Value w11945(const Call& c) { Globals& G = *now_; (void)c;     Value sd_73154 = c[0]; Value X_73155 = c[1]; 
Value q2_73156 = ({ const Value t164377[] = {sd_73154, Value(std::floor((num(X_73155) / G.POOL2_2563)))}; call(G.pool3_2564, undefined, t164377, uint32_t(2)); });
return Value((truthy(q2_73156) ? Jmax(0.0, (1.0 - (({ double t164378 = std::fabs((num(X_73155) - num(element(q2_73156, 0.0)))); (t164378 / num(element(q2_73156, 1.0))); }) / 0.9))) : 0.0));
}
// starisle 84360
Value w11955(const Call& c) { Globals& G = *now_; (void)c;     Value K_73199 = c[0]; Value i_73200 = c[1]; Value T4_73201 = c[2]; 
Value P14_73202 = ({ const Value t164431[] = {K_73199, i_73200, T4_73201}; call(G.float_2478, undefined, t164431, uint32_t(3)); }); const Value t164432 = T4_73201; needObject(t164432); Value r_73203 = get(t164432, NM(126), SITE(109987)); Value mat5_73204 = get(t164432, NM(240), SITE(109988)); Value g_73205 = ({ const Value t164433[] = {listed({Value(114.0), Value(134.0), Value(87.0)})}; call(mat5_73204, undefined, t164433, uint32_t(1)); });
(void)({ const Value t164434 = P14_73202; ({ const Value t164435[] = {Value((-84.0)), Value((-0.3)), Value(168.0), Value(1.7), ({ const Value t164436[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(mat5_73204, undefined, t164436, uint32_t(1)); })}; invoke(t164434, NM(82), SITE(109989), t164435, uint32_t(5)); }); });
(void)({ const Value t164437 = P14_73202; ({ const Value t164438[] = {listed({listed({Value((-84.0)), Value(1.3)}), listed({Value((-80.0)), Value(2.3)}), listed({Value(80.0), Value(2.3)}), listed({Value(84.0), Value(1.3)})}), g_73205, Value(false)}; invoke(t164437, NM(245), SITE(109990), t164438, uint32_t(3)); }); });
{ double e_73206 = 0.0;
for (; (e_73206 < 5.0); (e_73206 = (e_73206 + 1.0))) {
{
double a2_73207 = ((-76.0) + (e_73206 * 31.5)); double k_73208 = Jmod(num(({ Value t164440 = get(i_73200, NM(106), SITE(109991)); add(t164440, Value((e_73206 * 3.0))); })), 4.0); Value wall4_73209 = ({ const Value t164441[] = {element(listed({listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(206.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(176.0)}), listed({Value(236.0), Value(236.0), Value(236.0)})}), k_73208)}; call(mat5_73204, undefined, t164441, uint32_t(1)); }); Value tile_73210 = ({ const Value t164442[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_73204, undefined, t164442, uint32_t(1)); });
if ((k_73208 == 3.0)) {
{
(void)({ const Value t164443 = P14_73202; ({ const Value t164444[] = {Value(a2_73207), Value(2.0), Value(20.0), Value(4.0), wall4_73209}; invoke(t164443, NM(82), SITE(109992), t164444, uint32_t(5)); }); });
(void)({ const Value t164445 = P14_73202; ({ const Value t164446[] = {Value((a2_73207 + 4.0)), Value(6.0), Value(13.0), Value(3.6), wall4_73209}; invoke(t164445, NM(82), SITE(109993), t164446, uint32_t(5)); }); });
(void)({ const Value t164447 = P14_73202; ({ const Value t164448[] = {Value((a2_73207 + 1.0)), Value(2.6), Value(17.0), Value(2.4), ({ const Value t164449[] = {K_73199, ({ const Value t164450[] = {Value(e_73206)}; call(r_73203, undefined, t164450, uint32_t(1)); })}; call(G.glass_2548, undefined, t164449, uint32_t(2)); })}; invoke(t164447, NM(82), SITE(109994), t164448, uint32_t(5)); }); });
(void)({ const Value t164451 = P14_73202; ({ const Value t164452[] = {Value((a2_73207 + 5.0)), Value(6.5), Value(11.0), Value(2.2), ({ const Value t164453[] = {K_73199, ({ const Value t164454[] = {Value((e_73206 + 9.0))}; call(r_73203, undefined, t164454, uint32_t(1)); })}; call(G.glass_2548, undefined, t164453, uint32_t(2)); })}; invoke(t164451, NM(82), SITE(109995), t164452, uint32_t(5)); }); });
(void)({ const Value t164455 = P14_73202; ({ const Value t164456[] = {Value((a2_73207 - 1.0)), Value(5.6), Value(22.0), Value(0.5), ({ const Value t164457[] = {G.CREAM3_2539}; call(mat5_73204, undefined, t164457, uint32_t(1)); })}; invoke(t164455, NM(82), SITE(109996), t164456, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t164458 = P14_73202; ({ const Value t164459[] = {Value(a2_73207), Value(2.0), Value(21.0), Value(6.4), wall4_73209}; invoke(t164458, NM(82), SITE(109997), t164459, uint32_t(5)); }); });
(void)({ const Value t164460 = P14_73202; ({ const Value t164461[] = {listed({listed({Value((a2_73207 - 1.0)), Value(8.2)}), listed({Value((a2_73207 + 3.0)), Value(11.0)}), listed({Value((a2_73207 + 18.0)), Value(11.0)}), listed({Value((a2_73207 + 22.0)), Value(8.2)})}), ((k_73208 == 1.0) ? tile_73210 : ({ const Value t164462[] = {listed({Value(150.0), Value(100.0), Value(84.0)})}; call(mat5_73204, undefined, t164462, uint32_t(1)); }))}; invoke(t164460, NM(245), SITE(109998), t164461, uint32_t(2)); }); });
if ((k_73208 < 2.0)) {
{
(void)({ const Value t164463 = P14_73202; ({ const Value t164464[] = {Value((a2_73207 + 14.0)), Value(8.0), Value(4.0), Value(5.0), wall4_73209}; invoke(t164463, NM(82), SITE(109999), t164464, uint32_t(5)); }); });
(void)({ const Value t164465 = P14_73202; ({ const Value t164466[] = {listed({listed({Value((a2_73207 + 13.4)), Value(13.0)}), listed({Value((a2_73207 + 16.0)), Value(15.0)}), listed({Value((a2_73207 + 18.6)), Value(13.0)})}), tile_73210}; invoke(t164465, NM(245), SITE(110000), t164466, uint32_t(2)); }); });
}
}
(void)({ const Value t164467[] = {K_73199, P14_73202, Value((a2_73207 + 1.0)), Value(2.4), Value(19.0), Value(5.6), Value(6.0), Value(2.0), listed({Value(70.0), Value(92.0), Value(100.0)}), Value(double(i32(num(({ Value t164468 = get(i_73200, NM(106), SITE(110001)); add(t164468, Value(e_73206)); }))) & i32(1023.0))), Value(0.5), Value(0.55)}; call(G.grid_2549, undefined, t164467, uint32_t(12)); });
}
}
for (Walk t164469(listed({listed({Value((-3.0)), Value(10.0)}), listed({Value(24.0), Value(12.0)}), listed({Value(9.0), Value(6.0)})})); t164469.next();) { const Value t164470 = listOf(t164469.now()); Value x_73211 = element(t164470, 0.0); Value h4_73212 = element(t164470, 1.0);
(void)({ Value t164474 = add(Value(a2_73207), x_73211); Value t164475 = add(h4_73212, Value((3.0 * num(({ const Value t164471[] = {add(Value((e_73206 * 5.0)), x_73211)}; call(r_73203, undefined, t164471, uint32_t(1)); }))))); double t164476 = double(i32(num(add(({ Value t164472 = get(i_73200, NM(106), SITE(110002)); add(t164472, Value((e_73206 * 7.0))); }), x_73211))) | i32(0.0)); Value t164477 = ({ const Value t164473[] = {G.LEAF2_2536}; call(mat5_73204, undefined, t164473, uint32_t(1)); }); f2910(K_73199, P14_73202, t164474, t164475, Value(t164476), t164477, (equal(x_73211, Value(24.0)) ? TX(2049) : TX(2048))); });
}
(void)({ const Value t164478 = P14_73202; ({ const Value t164479[] = {Value((a2_73207 + 6.0)), Value(0.4), Value(0.7), Value(1.0), ({ const Value t164480[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_73204, undefined, t164480, uint32_t(1)); })}; invoke(t164478, NM(82), SITE(110003), t164479, uint32_t(5)); }); });
if (less(({ const Value t164481[] = {Value((40.0 + e_73206))}; call(r_73203, undefined, t164481, uint32_t(1)); }), Value(0.75), 0)) {
{
Value Q2_73213 = ({ const Value t164482[] = {K_73199, ({ const Value t164483 = K_73199; ({ const Value t164484[] = {add(add(get(i_73200, NM(77), SITE(110004)), Value(a2_73207)), Value(8.0)), Value((num(get(i_73200, NM(108), SITE(110005))) - 8.0))}; invoke(t164483, NM(296), SITE(110006), t164484, uint32_t(2)); }); }), ({ const Value t164485 = K_73199; ({ const Value t164486[] = {Value((0.08 * std::sin(num(({ Value t164487 = get(K_73199, NM(123), SITE(110007)); add(t164487, Value(e_73206)); }))))), Value((num(get(i_73200, NM(108), SITE(110008))) - 8.0))}; invoke(t164485, NM(297), SITE(110009), t164486, uint32_t(2)); }); }), Value(({ Value t164489 = get(K_73199, NM(181), SITE(110010)); (num(t164489) / num(({ double t164488 = (num(get(i_73200, NM(108), SITE(110011))) - 8.0); add(Value(t164488), get(K_73199, NM(285), SITE(110012))); }))); })), get(P14_73202, NM(239), SITE(110013))}; call(G.pen5_2238, undefined, t164482, uint32_t(5)); });
(void)({ const Value t164490[] = {K_73199, Q2_73213, Value(0.0), Value(11.0), ({ const Value t164491[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_73204, undefined, t164491, uint32_t(1)); }), made(SHAPE(489), {Value(1.1)})}; call(G.boat2_2463, undefined, t164490, uint32_t(6)); });
(void)({ const Value t164492 = Q2_73213; ({ const Value t164493[] = {listed({listed({Value((-3.0)), Value(1.4)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(2.0), Value(3.2)}), listed({Value(3.4), Value(1.8)})}), ({ const Value t164494[] = {listed({Value(224.0), Value(228.0), Value(228.0)})}; call(mat5_73204, undefined, t164494, uint32_t(1)); })}; invoke(t164492, NM(245), SITE(110014), t164493, uint32_t(2)); }); });
(void)({ const Value t164495 = Q2_73213; ({ const Value t164496[] = {Value((-1.8)), Value(2.0), Value(3.2), Value(0.8), ({ const Value t164497[] = {K_73199, Value(0.4)}; call(G.glass_2548, undefined, t164497, uint32_t(2)); })}; invoke(t164495, NM(82), SITE(110015), t164496, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t164498[] = {K_73199, P14_73202, ({ const Value t164499 = listed({Value((-70.0)), Value((-40.0)), Value((-8.0)), Value(24.0), Value(55.0)}); ({ const Value t164500[] = {Value(function(w11956, "", 1, {}, 2))}; invoke(t164499, NM(16), SITE(110016), t164500, uint32_t(1)); }); }), G.WARM16_2533}; call(G.lampRow_2289, undefined, t164498, uint32_t(4)); });
return undefined;
}
// species 86328
Value w12152(const Call& c) { (void)c;     Value r_74432 = c[0]; 
return (less(r_74432, Value(0.6), 0) ? listed({TX(2048), Value(8.0), Value(13.0)}) : (less(r_74432, Value(0.85), 0) ? listed({TX(2049), Value(11.0), Value(16.0)}) : listed({TX(2059), Value(6.0), Value(9.0)})));
}
// species 86456
Value w12160(const Call& c) { (void)c;     Value r_74440 = c[0]; 
return (less(r_74440, Value(0.4), 0) ? listed({TX(2050), Value(9.0), Value(15.0)}) : (less(r_74440, Value(0.62), 0) ? listed({TX(8400), Value(13.0), Value(22.0)}) : (less(r_74440, Value(0.9), 0) ? listed({TX(2059), Value(6.0), Value(11.0)}) : listed({TX(8396), Value(1.0), Value(2.0)}))));
}
// species 86863
Value w12186(const Call& c) { (void)c;     Value r_74466 = c[0]; 
return (less(r_74466, Value(0.34), 0) ? listed({TX(2050), Value(11.0), Value(19.0)}) : (less(r_74466, Value(0.62), 0) ? listed({TX(2059), Value(8.0), Value(16.0)}) : (less(r_74466, Value(0.84), 0) ? listed({TX(8400), Value(16.0), Value(26.0)}) : listed({TX(8366), Value(13.0), Value(22.0)}))));
}
// kept 87690
Value w12260(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.kept5_2691, NM(177), SITE(112421)), G.sum_2692});
}
// r 89235
Value f12422(double i_75473, Value sd_75468) { Globals& G = *now_; 
return ({ const Value t170247[] = {sd_75468, Value(80.0), Value(i_75473)}; call(G.hash_224, undefined, t170247, uint32_t(3)); });
}
// more 89578
Value w12431(const Call& c) { (void)c;     Value K_75509 = c[0]; Value Q2_75510 = c[1]; Value U2_75511 = c[2]; 
return f3125(K_75509, Q2_75510, 57.4, U2_75511);
}
// either2 92683
Value w12591(const Call& c) { (void)c;     Value K_76262 = c[0]; Value k_76263 = c[1]; 
return ({ const Value t172351 = element(({ Value t172349 = get(K_76262, NM(372), SITE(114449)); element(t172349, get(K_76262, NM(373), SITE(114450))); }), k_76263); truthy(t172351) ? t172351 : element(({ Value t172350 = get(K_76262, NM(372), SITE(114451)); element(t172350, get(K_76262, NM(375), SITE(114452))); }), k_76263); });
}
// deepdish 93065
Value w12611(const Call& c) { Globals& G = *now_; (void)c;     Value K_76328 = c[0]; Value i_76329 = c[1]; Value T4_76330 = c[2]; 
Value P14_76331 = ({ const Value t172467[] = {K_76328, i_76329, T4_76330}; call(G.begin2_2897, undefined, t172467, uint32_t(3)); }); Value mat5_76332 = ({ const Value t172468[] = {K_76328, T4_76330}; call(G.matOf_2914, undefined, t172468, uint32_t(2)); }); double R3_76333 = 95.0; const Value t172469 = K_76328; needObject(t172469); Value c2_76334 = get(t172469, NM(128), SITE(114532)); Value L3_76335 = get(t172469, NM(171), SITE(114533));
(void)({ const Value t172470 = c2_76334; invoke(t172470, NM(159), SITE(114534), nullptr, uint32_t(0)); });
(void)({ const Value t172471 = c2_76334; ({ const Value t172472[] = {({ const Value t172473 = P14_76331; ({ const Value t172474[] = {Value(0.0)}; invoke(t172473, NM(83), SITE(114535), t172474, uint32_t(1)); }); }), ({ const Value t172475 = P14_76331; ({ const Value t172476[] = {Value(6.0)}; invoke(t172475, NM(241), SITE(114536), t172476, uint32_t(1)); }); }), Value(((R3_76333 * 1.12) * num(get(P14_76331, NM(235), SITE(114537))))), Value((14.0 * num(get(P14_76331, NM(235), SITE(114538))))), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t172471, NM(160), SITE(114539), t172472, uint32_t(7)); }); });
(void)({ const Value t172478 = ({ const Value t172477[] = {listed({Value(176.0), Value(174.0), Value(168.0)})}; call(mat5_76332, undefined, t172477, uint32_t(1)); }); set(c2_76334, NM(25), t172478, SITE(114540)); t172478; });
(void)({ const Value t172479 = c2_76334; invoke(t172479, NM(161), SITE(114541), nullptr, uint32_t(0)); });
(void)({ const Value t172480 = c2_76334; invoke(t172480, NM(163), SITE(114542), nullptr, uint32_t(0)); });
(void)({ const Value t172481 = c2_76334; invoke(t172481, NM(159), SITE(114543), nullptr, uint32_t(0)); });
(void)({ const Value t172482 = c2_76334; ({ const Value t172483[] = {({ const Value t172484 = P14_76331; ({ const Value t172485[] = {Value(0.0)}; invoke(t172484, NM(83), SITE(114544), t172485, uint32_t(1)); }); }), ({ const Value t172486 = P14_76331; ({ const Value t172487[] = {Value(7.0)}; invoke(t172486, NM(241), SITE(114545), t172487, uint32_t(1)); }); }), Value((R3_76333 * num(get(P14_76331, NM(235), SITE(114546))))), Value((10.5 * num(get(P14_76331, NM(235), SITE(114547))))), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t172482, NM(160), SITE(114548), t172483, uint32_t(7)); }); });
(void)({ const Value t172489 = ({ const Value t172488[] = {listed({Value(126.0), Value(130.0), Value(138.0)})}; call(mat5_76332, undefined, t172488, uint32_t(1)); }); set(c2_76334, NM(25), t172489, SITE(114549)); t172489; });
(void)({ const Value t172490 = c2_76334; invoke(t172490, NM(161), SITE(114550), nullptr, uint32_t(0)); });
(void)({ const Value t172491 = c2_76334; invoke(t172491, NM(163), SITE(114551), nullptr, uint32_t(0)); });
(void)({ const Value t172492 = c2_76334; invoke(t172492, NM(31), SITE(114552), nullptr, uint32_t(0)); });
(void)({ const Value t172493 = c2_76334; invoke(t172493, NM(290), SITE(114553), nullptr, uint32_t(0)); });
(void)({ const Value t172494 = c2_76334; const Value t172496 = get(t172494, NM(45), SITE(114554)); const double t172497 = (num(t172496) * 0.5); set(t172494, NM(45), Value(t172497), SITE(114555)); t172497; });
{ double e_76336 = 1.0;
for (; (e_76336 < 6.0); (e_76336 = (e_76336 + 1.0))) {
{
(void)({ const Value t172499 = c2_76334; invoke(t172499, NM(159), SITE(114556), nullptr, uint32_t(0)); });
(void)({ const Value t172500 = c2_76334; ({ const Value t172501[] = {({ const Value t172502 = P14_76331; ({ const Value t172503[] = {Value(0.0)}; invoke(t172502, NM(83), SITE(114557), t172503, uint32_t(1)); }); }), ({ const Value t172504 = P14_76331; ({ const Value t172505[] = {Value((7.0 - (e_76336 * 1.1)))}; invoke(t172504, NM(241), SITE(114558), t172505, uint32_t(1)); }); }), Value(({ double t172506 = (R3_76333 * num(get(P14_76331, NM(235), SITE(114559)))); (t172506 * (1.0 - (e_76336 * 0.17))); })), Value(({ double t172507 = (10.5 * num(get(P14_76331, NM(235), SITE(114560)))); (t172507 * (1.0 - (e_76336 * 0.17))); })), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t172500, NM(160), SITE(114561), t172501, uint32_t(7)); }); });
(void)({ const Value t172508 = c2_76334; invoke(t172508, NM(163), SITE(114562), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t172509 = P14_76331; ({ const Value t172510[] = {({ const Value t172511 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t172512[] = {Value(function(w12612, "", 1, {Value(R3_76333)}, 2))}; invoke(t172511, NM(16), SITE(114563), t172512, uint32_t(1)); }); }), null, Value(0.6)}; invoke(t172509, NM(246), SITE(114564), t172510, uint32_t(3)); }); });
(void)({ const Value t172513 = c2_76334; invoke(t172513, NM(38), SITE(114565), nullptr, uint32_t(0)); });
for (Walk t172514(listed({Value(((-R3_76333) * 1.1)), Value((R3_76333 * 1.1)), Value(14.0)})); t172514.next();) { Value x_76338 = t172514.now();
(void)({ const Value t172515 = P14_76331; ({ const Value t172516[] = {f3353(P14_76331, x_76338, 3.0, 1.2, Value((equal(x_76338, Value(14.0)) ? 52.0 : 46.0)), 5.0), null, Value(0.9)}; invoke(t172515, NM(246), SITE(114566), t172516, uint32_t(3)); }); });
}
(void)({ const Value t172517 = P14_76331; ({ const Value t172518[] = {listed({listed({listed({Value(((-R3_76333) * 1.1)), Value(46.0)}), listed({Value((-3.0)), Value(34.0)}), listed({Value(14.0), Value(52.0)})}), listed({listed({Value((R3_76333 * 1.1)), Value(46.0)}), listed({Value(3.0), Value(34.0)})})}), null, Value(0.8)}; invoke(t172517, NM(246), SITE(114567), t172518, uint32_t(3)); }); });
(void)({ const Value t172519 = P14_76331; ({ const Value t172520[] = {listed({listed({Value((-6.0)), Value(34.0)}), listed({Value(6.0), Value(34.0)}), listed({Value(3.0), Value(30.0)}), listed({Value((-3.0)), Value(30.0)})}), ({ const Value t172521[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_76332, undefined, t172521, uint32_t(1)); })}; invoke(t172519, NM(245), SITE(114568), t172520, uint32_t(2)); }); });
for (Walk t172522(listed({Value(((-R3_76333) * 1.1)), Value(14.0), Value((R3_76333 * 1.1))})); t172522.next();) { Value x_76339 = t172522.now();
(void)({ const Value t172523[] = {K_76328, P14_76331, x_76339, Value((equal(x_76339, Value(14.0)) ? 53.0 : 47.0)), ({ 0.0; undefined; }), Value(3.0), x_76339}; call(G.blinker_2915, undefined, t172523, uint32_t(7)); });
}
(void)({ L3_76335; undefined; });
return undefined;
}
// massdriver 93117
Value w12615(const Call& c) { Globals& G = *now_; (void)c;     Value K_76356 = c[0]; Value i_76357 = c[1]; Value T4_76358 = c[2]; 
Value P14_76359 = ({ const Value t172584[] = {K_76356, i_76357, T4_76358}; call(G.begin2_2897, undefined, t172584, uint32_t(3)); }); Value mat5_76360 = ({ const Value t172585[] = {K_76356, T4_76358}; call(G.matOf_2914, undefined, t172585, uint32_t(2)); }); const Value t172586 = K_76356; needObject(t172586); Value L3_76361 = get(t172586, NM(171), SITE(114603)); Value c2_76362 = get(t172586, NM(128), SITE(114604)); double W8_76363 = 360.0; Value l_76365 = ({ const Value t172587 = global(NM(154), SITE(114605)); ({ const Value t172588[] = {made(SHAPE(11), {Value(31.0)}), Value(function(w12617, "", 2, {Value(W8_76363)}, 2))}; invoke(t172587, NM(100), SITE(114606), t172588, uint32_t(2)); }); });
(void)({ const Value t172589 = P14_76359; ({ const Value t172590[] = {({ const Value t172593 = ({ const Value t172591 = l_76365; ({ const Value t172592[] = {Value(function(w12618, "", 2, {}, 2))}; invoke(t172591, NM(52), SITE(114607), t172592, uint32_t(1)); }); }); ({ const Value t172594[] = {Value(function(w12619, "", 1, {}, 2))}; invoke(t172593, NM(472), SITE(114608), t172594, uint32_t(1)); }); }), null, Value(0.8)}; invoke(t172589, NM(246), SITE(114609), t172590, uint32_t(3)); }); });
(void)({ const Value t172595 = P14_76359; ({ const Value t172596[] = {listed({l_76365}), ({ const Value t172597 = T4_76358; ({ const Value t172598[] = {listed({Value(190.0), Value(194.0), Value(200.0)})}; invoke(t172597, NM(240), SITE(114610), t172598, uint32_t(1)); }); }), Value(Jmax(2.4, (5.0 * num(get(P14_76359, NM(235), SITE(114611))))))}; invoke(t172595, NM(246), SITE(114612), t172596, uint32_t(3)); }); });
(void)({ const Value t172599 = P14_76359; ({ const Value t172600[] = {listed({l_76365}), null, Value(0.8)}; invoke(t172599, NM(246), SITE(114613), t172600, uint32_t(3)); }); });
for (Walk t172601(l_76365); t172601.next();) { const Value t172602 = listOf(t172601.now()); Value x_76375 = element(t172602, 0.0); Value y_76376 = element(t172602, 1.0);
{
(void)({ const Value t172603 = P14_76359; ({ const Value t172604[] = {Value((num(x_76375) - 1.4)), Value((num(y_76376) - 4.6)), Value(2.8), Value(9.2), ({ const Value t172605[] = {listed({Value(150.0), Value(154.0), Value(164.0)})}; call(mat5_76360, undefined, t172605, uint32_t(1)); })}; invoke(t172603, NM(82), SITE(114614), t172604, uint32_t(5)); }); });
}
}
double u_76366 = (truthy(get(K_76356, NM(523), SITE(114617))) ? 9.0 : (Jmod(num(({ Value t172606 = get(K_76356, NM(123), SITE(114615)); add(t172606, Value(Jmod(num(get(i_76357, NM(106), SITE(114616))), 17.0))); })), 17.0) / 2.4));
if ((u_76366 < 1.0)) {
{
double x_76377 = ((-W8_76363) + (((2.0 * W8_76363) * u_76366) * u_76366)); double y_76378 = f12616(x_76377, W8_76363);
(void)({ const Value t172609 = ({ const Value t172607 = K_76356; ({ const Value t172608[] = {G.CYAN2_2889, Value(0.95)}; invoke(t172607, NM(233), SITE(114618), t172608, uint32_t(2)); }); }); set(c2_76362, NM(25), t172609, SITE(114619)); t172609; });
(void)({ const Value t172610 = c2_76362; ({ const Value t172611[] = {Value((num(({ const Value t172612 = P14_76359; ({ const Value t172613[] = {Value(x_76377)}; invoke(t172612, NM(83), SITE(114620), t172613, uint32_t(1)); }); })) - 3.0)), Value((num(({ const Value t172614 = P14_76359; ({ const Value t172615[] = {Value(y_76378)}; invoke(t172614, NM(241), SITE(114621), t172615, uint32_t(1)); }); })) - 1.0)), Value(6.0), Value(2.0)}; invoke(t172610, NM(44), SITE(114622), t172611, uint32_t(4)); }); });
(void)({ const Value t172616[] = {K_76356, ({ const Value t172617 = P14_76359; ({ const Value t172618[] = {Value(x_76377)}; invoke(t172617, NM(83), SITE(114623), t172618, uint32_t(1)); }); }), ({ const Value t172619 = P14_76359; ({ const Value t172620[] = {Value(y_76378)}; invoke(t172619, NM(241), SITE(114624), t172620, uint32_t(1)); }); }), Value(16.0), G.CYAN2_2889, Value(0.7)}; call(G.glow2_2239, undefined, t172616, uint32_t(6)); });
}
} else {
if ((u_76366 < 1.9)) {
{
double q2_76379 = (u_76366 - 1.0); double x_76380 = (W8_76363 + (q2_76379 * 900.0)); double y_76381 = (f12616(W8_76363, W8_76363) + (q2_76379 * 420.0));
(void)({ const Value t172623 = ({ const Value t172621 = K_76356; ({ const Value t172622[] = {G.WHITE22_2887, Value((1.0 - q2_76379))}; invoke(t172621, NM(233), SITE(114625), t172622, uint32_t(2)); }); }); set(c2_76362, NM(25), t172623, SITE(114626)); t172623; });
(void)({ const Value t172624 = c2_76362; ({ const Value t172625[] = {Value((num(({ const Value t172626 = P14_76359; ({ const Value t172627[] = {Value(x_76380)}; invoke(t172626, NM(83), SITE(114627), t172627, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t172628 = P14_76359; ({ const Value t172629[] = {Value(y_76381)}; invoke(t172628, NM(241), SITE(114628), t172629, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t172624, NM(44), SITE(114629), t172625, uint32_t(4)); }); });
}
}
}
(void)({ const Value t172630 = P14_76359; ({ const Value t172631[] = {Value(((-W8_76363) - 26.0)), Value(0.0), Value(40.0), Value(14.0), ({ const Value t172632[] = {listed({Value(180.0), Value(182.0), Value(180.0)})}; call(mat5_76360, undefined, t172632, uint32_t(1)); })}; invoke(t172630, NM(82), SITE(114630), t172631, uint32_t(5)); }); });
(void)({ L3_76361; undefined; });
return undefined;
}
// laid 93687
Value w12669(const Call& c) { (void)c;     Value f3_76715 = c[0]; 
return Value(function(w12670, "", 6, {f3_76715}, 2));
}
// function 94158
Value w12727(const Call& c) { Globals& G = *now_; (void)c;   const Value o_76972 = c.fn->held_()[0];  Value K2_76973 = c[0]; Value P15_76974 = c[1]; 
return ({ Arr* t173929 = array(3); t173929->push(K2_76973); t173929->push(P15_76974); spread(t173929, o_76972); const Value t173929r = call(G.curtain_2977, undefined, t173929->a, uint32_t(t173929->n)); keep(t173929); t173929r; });
}
// function 95481
Value w12800(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77365 = c.fn->held_()[0]; const Value P14_77366 = c.fn->held_()[1]; const Value G16_77369 = c.fn->held_()[2]; const double n3_77371 = num(c.fn->held_()[3]); const Value X_77370 = c.fn->held_()[4]; const Value r_77367 = c.fn->held_()[5];   
return ({ const Value t174559[] = {K_77365, P14_77366, Value((num(G16_77369) * 0.48)), Value((num(G16_77369) * 0.52)), Value((n3_77371 + 2.0)), X_77370, made(SHAPE(1901), {Value((7.0 + double(i32((num(({ const Value t174560[] = {Value(4.0)}; call(r_77367, undefined, t174560, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3040, undefined, t174559, uint32_t(7)); });
}
// buskers 98779
Value w13017(const Call& c) { Globals& G = *now_; (void)c;     Value K_78829 = c[0]; Value q2_78830 = c[1]; Value T4_78831 = c[2]; 
Value P14_78832 = ({ const Value t178558[] = {K_78829, T4_78831}; call(G.at7_3108, undefined, t178558, uint32_t(2)); }); Value f3_78833 = ({ const Value t178559[] = {K_78829}; call(G.near6_2235, undefined, t178559, uint32_t(1)); });
(void)({ const Value t178560 = T4_78831; ({ const Value t178561[] = {get(T4_78831, NM(7), SITE(117766)), get(T4_78831, NM(8), SITE(117767)), Value(1.2)}; invoke(t178560, NM(315), SITE(117768), t178561, uint32_t(3)); }); });
(void)({ const Value t178562 = K_78829; ({ const Value t178563[] = {get(q2_78830, NM(77), SITE(117769)), get(q2_78830, NM(108), SITE(117770)), ({ Obj* t178564 = object(3); copyInto(t178564, ({ const Value t178565 = K_78829; ({ const Value t178566[] = {get(q2_78830, NM(110), SITE(117771))}; invoke(t178565, NM(353), SITE(117772), t178566, uint32_t(1)); }); })); t178564->put(NM(113), TX(657)); t178564->put(NM(114), Value(1.0)); Value{t178564}; })}; invoke(t178562, NM(125), SITE(117773), t178563, uint32_t(3)); }); });
(void)({ const Value t178567 = P14_78832; ({ const Value t178568[] = {listed({listed({Value(0.02), Value(1.0)}), listed({Value(0.2), Value(0.84), Value(0.4), Value(0.98)}), listed({Value(0.42), Value(1.16), Value(0.2), Value(1.18)})}), ({ const Value t178569[] = {listed({Value(190.0), Value(120.0), Value(60.0)})}; call(f3_78833, undefined, t178569, uint32_t(1)); })}; invoke(t178567, NM(481), SITE(117774), t178568, uint32_t(2)); }); });
(void)({ const Value t178570 = P14_78832; ({ const Value t178571[] = {listed({listed({listed({Value(0.38), Value(1.12)}), listed({Value(0.86), Value(1.4)})})}), ({ const Value t178572[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(f3_78833, undefined, t178572, uint32_t(1)); }), Value(1.4)}; invoke(t178570, NM(246), SITE(117775), t178571, uint32_t(3)); }); });
(void)({ const Value t178573 = P14_78832; ({ const Value t178574[] = {Value(0.9), Value(0.0), Value(0.5), Value(0.6), ({ const Value t178575[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_78833, undefined, t178575, uint32_t(1)); })}; invoke(t178573, NM(82), SITE(117776), t178574, uint32_t(5)); }); });
(void)({ const Value t178576 = P14_78832; ({ const Value t178577[] = {listed({listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t178578[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_78833, undefined, t178578, uint32_t(1)); }), Value(0.9)}; invoke(t178576, NM(246), SITE(117777), t178577, uint32_t(3)); }); });
(void)({ const Value t178579[] = {K_78829, Value((num(get(q2_78830, NM(77), SITE(117778))) - 2.4)), Value((num(get(q2_78830, NM(108), SITE(117779))) - 0.2)), Value(3.0), get(q2_78830, NM(110), SITE(117780)), Value(2.0), made(SHAPE(183), {Value(1.0)})}; call(G.crowd_3071, undefined, t178579, uint32_t(7)); });
return undefined;
}
// room 99317
Value w13070(const Call& c) { (void)c;      
return made(SHAPE(1782), {Value((-6.4)), Value(5.6), Value(2.8), listed({listed({Value((-6.0)), Value(0.4), Value(3.4), Value(2.3), Value(3.0)}), listed({Value(2.0), Value(0.4), Value(3.2), Value(2.3), Value(3.0)})}), listed({Value((-1.6)), Value(2.6), Value(2.4), TX(643)}), listed({Value(222.0), Value(224.0), Value(220.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(146.0), Value(140.0), Value(130.0)})});
}
// function 102756
Value w13281(const Call& c) { (void)c;     Value l_80114 = c[0]; 
return ({ const Value t180922 = ({ const Value t180920 = l_80114; ({ const Value t180921[] = {regex(TX(8718), "g")}; invoke(t180920, NM(1045), SITE(119274), t180921, uint32_t(1)); }); }); ({ const Value t180923[] = {Value(function(w13282, "", 1, {}, 2))}; invoke(t180922, NM(16), SITE(119275), t180923, uint32_t(1)); }); });
}
// up 104133
Value w13415(const Call& c) { (void)c;      
return TX(8751);
}
// constructor 105481
Value w13480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_81314 = c[0]; Value stamps_81315 = c[1]; 
(void)({ const Value t183841 = gl_81314; set(self, NM(312), t183841, SITE(120751)); t183841; });
(void)({ const Value t183842 = stamps_81315; set(self, NM(121), t183842, SITE(120752)); t183842; });
(void)({ const Value t183845 = ({ const Value t183843 = gl_81314; ({ const Value t183844[] = {Value(G.S14_3370), Value(G.S14_3370)}; invoke(t183843, NM(1321), SITE(120753), t183844, uint32_t(2)); }); }); set(self, NM(1321), t183845, SITE(120754)); t183845; });
(void)({ const Value t183846 = construct(global(NM(396), SITE(120755)), nullptr, uint32_t(0)); set(self, NM(1610), t183846, SITE(120756)); t183846; });
(void)({ const Value t183847 = call(G.sheet3_3373, undefined, nullptr, uint32_t(0)); set(self, NM(128), t183847, SITE(120757)); t183847; });
(void)({ const Value t183849 = ({ const Value t183848[] = {Value((24.0 * 60000.0))}; construct(global(NM(1748), SITE(120758)), t183848, uint32_t(1)); }); set(self, NM(96), t183849, SITE(120759)); t183849; });
(void)({ const Value t183851 = ({ const Value t183850[] = {get(self, NM(96), SITE(120760))}; construct(global(NM(510), SITE(120761)), t183850, uint32_t(1)); }); set(self, NM(181), t183851, SITE(120762)); t183851; });
(void)({ const Value t183853 = ({ const Value t183852[] = {get(self, NM(96), SITE(120763))}; construct(global(NM(1137), SITE(120764)), t183852, uint32_t(1)); }); set(self, NM(853), t183853, SITE(120765)); t183853; });
return self;
}
// function 105993
Value w13563(const Call& c) { (void)c;     Value f3_81756 = c[0]; 
return Value(((-num(get(f3_81756, NM(1664), SITE(121348)))) - 0.5));
}
// function 105994
Value w13567(const Call& c) { (void)c;   const Value fine_81727 = c.fn->held_()[0];  Value f3_81760 = c[0]; 
return f13561(f3_81760, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_81727);
}
// sub2 106283
Value f13632(Value p_82154, Value q2_82155) { 
return listed({Value(({ Value t185242 = element(p_82154, 0.0); (num(t185242) - num(element(q2_82155, 0.0))); })), Value(({ Value t185243 = element(p_82154, 1.0); (num(t185243) - num(element(q2_82155, 1.0))); })), Value(({ Value t185244 = element(p_82154, 2.0); (num(t185244) - num(element(q2_82155, 2.0))); }))});
}
// function 106426
Value w13674(const Call& c) { (void)c;   const Value o_82357 = c.fn->held_()[0]; const double e_82361 = num(c.fn->held_()[1]);  Value f3_82367 = c[0]; 
return Value((num(({ const Value t185501[] = {f3_82367}; call(o_82357, undefined, t185501, uint32_t(1)); })) - e_82361));
}
// function 106912
Value w13773(const Call& c) { Globals& G = *now_; (void)c;   Box* i_82828 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B12_82829 = c[0]; 
return ({ const Value t186163[] = {i_82828->v, B12_82829}; call(G.lockHull_2835, undefined, t186163, uint32_t(2)); });
}
// got 112286
Value w14235(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_85110 = c[0]; Value q2_85111 = c[1]; 
if (equal(n3_85110, get(self, NM(2710), SITE(126854)))) {
{
(void)({ const Value t190866 = q2_85111; set(self, NM(1630), t190866, SITE(126855)); t190866; });
(void)({ const double t190867 = 0.0; set(self, NM(1380), Value(t190867), SITE(126856)); t190867; });
}
}
return undefined;
}
// back 114928
Value w14390(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85655 = c[0]; 
(void)({ const Value t192516[] = {P14_85655, ({ const Value t192517[] = {Value((-52.0)), Value(178.0), Value(52.0), Value(226.0), Value(9.0)}; call(G.bx_3625, undefined, t192517, uint32_t(5)); }), Value(178.0), Value(226.0), Value(3.0)}; call(G.one6_3668, undefined, t192516, uint32_t(5)); });
(void)({ const Value t192518 = P14_85655; ({ const Value t192519[] = {({ const Value t192520[] = {Value((-52.0)), Value(211.0), Value(52.0), Value(226.0), Value(7.0)}; call(G.bx_3625, undefined, t192520, uint32_t(5)); }), listed({Value(190.0), Value(184.0), Value(168.0)}), Value(0.22)}; invoke(t192518, NM(181), SITE(127729), t192519, uint32_t(3)); }); });
(void)({ const Value t192521 = P14_85655; ({ const Value t192522[] = {({ const Value t192523[] = {Value((-104.0)), Value(74.0), Value(104.0), Value(266.0), Value(8.0)}; call(G.bx_3625, undefined, t192523, uint32_t(5)); }), Value(0.6), TX(2532), Value(0.4)}; invoke(t192521, NM(183), SITE(127730), t192522, uint32_t(4)); }); });
(void)({ const Value t192524 = P14_85655; ({ const Value t192525[] = {({ const Value t192526[] = {Value((-10.0)), Value(160.0), Value(10.0), Value(164.0), Value(1.4)}; call(G.bx_3625, undefined, t192526, uint32_t(5)); }), TX(2510), Value(0.7)}; invoke(t192524, NM(181), SITE(127731), t192525, uint32_t(3)); }); });
Value L3_85656 = listed({listed({Value(96.0), Value(78.0)}), listed({Value(112.0), Value(78.0)}), listed({Value(112.0), Value(128.0)}), listed({Value(100.0), Value(134.0)})});
(void)({ const Value t192527[] = {P14_85655, L3_85656, TX(8886), Value(true), Value(4.0), TX(2510)}; call(G.lam_6667, undefined, t192527, uint32_t(6)); });
(void)({ const Value t192528[] = {P14_85655, Value(46.0), Value(74.0), TX(1575), Value(114.0), Value(102.0), Value(1.0)}; call(G.bump2_6670, undefined, t192528, uint32_t(7)); });
(void)({ const Value t192529[] = {P14_85655, Value(61.0), TX(1830)}; call(G.plate4_6671, undefined, t192529, uint32_t(3)); });
(void)({ const Value t192530 = P14_85655; ({ const Value t192531[] = {({ const Value t192532[] = {Value(66.0), Value(52.0), Value(84.0), Value(56.0), Value(1.0)}; call(G.bx_3625, undefined, t192532, uint32_t(5)); }), TX(8813)}; invoke(t192530, NM(96), SITE(127732), t192531, uint32_t(2)); }); });
(void)({ const Value t192533 = P14_85655; ({ const Value t192534[] = {TX(1421), ({ const Value t192535[] = {Value((-14.0)), Value(262.0), Value(14.0), Value(265.0), Value(1.0)}; call(G.bx_3625, undefined, t192535, uint32_t(5)); })}; invoke(t192533, NM(257), SITE(127733), t192534, uint32_t(2)); }); });
(void)({ const Value t192536[] = {P14_85655, Value((-64.0)), Value(45.0), Value(3.0)}; call(G.pipe2_3640, undefined, t192536, uint32_t(4)); });
return undefined;
}
// back 115579
Value w14438(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85766 = c[0]; 
Value top2_85767 = ({ const Value t193295[] = {Value(286.0), Value(74.0), Value(302.0), Value(66.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t193295, uint32_t(7)); });
(void)({ const Value t193296 = P14_85766; ({ const Value t193297[] = {top2_85767, Value(0.5), TX(2505), Value(0.4)}; invoke(t193296, NM(183), SITE(127940), t193297, uint32_t(4)); }); });
(void)({ const Value t193298 = P14_85766; ({ const Value t193299[] = {({ const Value t193300[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx_3625, undefined, t193300, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193298, NM(181), SITE(127941), t193299, uint32_t(2)); }); });
(void)({ const Value t193301 = P14_85766; ({ const Value t193302[] = {({ const Value t193303[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx_3625, undefined, t193303, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(1446), Value(0.35)}), listed({Value(1.0), TX(1446), Value(0.35)})})}; invoke(t193301, NM(236), SITE(127942), t193302, uint32_t(4)); }); });
for (Walk t193304(listed({listed({TX(160), Value(88.0)}), listed({TX(1857), Value(64.0)})})); t193304.next();) { const Value t193305 = listOf(t193304.now()); Value k_85768 = element(t193305, 0.0); Value x_85769 = element(t193305, 1.0);
{
(void)({ const Value t193306 = P14_85766; ({ const Value t193307[] = {({ const Value t193308[] = {x_85769, Value(279.0), Value(11.6)}; call(G.ov_3626, undefined, t193308, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193306, NM(96), SITE(127943), t193307, uint32_t(2)); }); });
(void)({ const Value t193309 = P14_85766; ({ const Value t193310[] = {({ const Value t193311[] = {x_85769, Value(279.0), Value(9.0)}; call(G.ov_3626, undefined, t193311, uint32_t(3)); }), (equal(k_85768, TX(160)) ? TX(45) : TX(1426))}; invoke(t193309, NM(96), SITE(127944), t193310, uint32_t(2)); }); });
(void)({ const Value t193312 = P14_85766; ({ const Value t193313[] = {({ const Value t193314[] = {x_85769, Value(279.0), Value(9.0)}; call(G.ov_3626, undefined, t193314, uint32_t(3)); }), Value(270.0), Value(288.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193312, NM(1805), SITE(127945), t193313, uint32_t(4)); }); });
}
}
(void)({ const Value t193315 = P14_85766; ({ const Value t193316[] = {({ const Value t193317[] = {Value((-31.0)), Value(80.0), Value(31.0), Value(268.0), Value(5.0)}; call(G.bx_3625, undefined, t193317, uint32_t(5)); }), Value(1.0), TX(2505), Value(0.9)}; invoke(t193315, NM(183), SITE(127946), t193316, uint32_t(4)); }); });
(void)({ const Value t193318[] = {P14_85766, ({ const Value t193319[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(256.0), Value(5.0)}; call(G.bx_3625, undefined, t193319, uint32_t(5)); }), Value(194.0), Value(256.0), Value(2.4)}; call(G.one6_3668, undefined, t193318, uint32_t(5)); });
(void)({ const Value t193320[] = {P14_85766, ({ const Value t193321[] = {Value((-24.0)), Value(108.0), Value(24.0), Value(150.0), Value(5.0)}; call(G.bx_3625, undefined, t193321, uint32_t(5)); }), Value(108.0), Value(150.0), Value(2.4)}; call(G.one6_3668, undefined, t193320, uint32_t(5)); });
(void)({ const Value t193322 = P14_85766; ({ const Value t193323[] = {({ const Value t193324[] = {Value((-30.0)), Value(158.0), Value(30.0), Value(163.0)}; call(G.bx_3625, undefined, t193324, uint32_t(4)); }), TX(1446)}; invoke(t193322, NM(181), SITE(127947), t193323, uint32_t(2)); }); });
(void)({ const Value t193325 = P14_85766; ({ const Value t193326[] = {({ const Value t193327[] = {Value(18.0), Value(166.0), Value(28.0), Value(186.0), Value(2.0)}; call(G.bx_3625, undefined, t193327, uint32_t(5)); }), TX(2510)}; invoke(t193325, NM(181), SITE(127948), t193326, uint32_t(2)); }); });
(void)({ const Value t193328[] = {P14_85766, ({ const Value t193329[] = {Value(42.0), Value(196.0), Value(88.0), Value(250.0), Value(6.0)}; call(G.bx_3625, undefined, t193329, uint32_t(5)); }), Value(196.0), Value(250.0), Value(2.2)}; call(G.pane4_3667, undefined, t193328, uint32_t(5)); });
for (Walk t193330(listed({listed({TX(46), Value(104.0), Value(178.0), Value(9.0)}), listed({TX(1857), Value(104.0), Value(146.0), Value(9.0)}), listed({TX(2524), Value(82.0), Value(146.0), Value(6.4)})})); t193330.next();) { const Value t193331 = listOf(t193330.now()); Value k_85770 = element(t193331, 0.0); Value x_85771 = element(t193331, 1.0); Value y_85772 = element(t193331, 2.0); Value r_85773 = element(t193331, 3.0);
{
(void)({ const Value t193332 = P14_85766; ({ const Value t193333[] = {({ const Value t193334[] = {x_85771, y_85772, add(r_85773, Value(1.4))}; call(G.ov_3626, undefined, t193334, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193332, NM(96), SITE(127949), t193333, uint32_t(2)); }); });
(void)({ const Value t193335 = P14_85766; ({ const Value t193336[] = {k_85770, ({ const Value t193337[] = {x_85771, y_85772, r_85773}; call(G.ov_3626, undefined, t193337, uint32_t(3)); })}; invoke(t193335, NM(257), SITE(127950), t193336, uint32_t(2)); }); });
if (truthy(({ const Value t193338[] = {P14_85766}; call(G.dim9_3634, undefined, t193338, uint32_t(1)); }))) {
(void)({ const Value t193339 = P14_85766; ({ const Value t193340[] = {({ const Value t193341[] = {x_85771, y_85772, r_85773}; call(G.ov_3626, undefined, t193341, uint32_t(3)); }), Value((num(y_85772) - num(r_85773))), add(y_85772, r_85773), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193339, NM(1805), SITE(127951), t193340, uint32_t(4)); }); });
}
}
}
(void)({ const Value t193342 = P14_85766; ({ const Value t193343[] = {({ const Value t193344[] = {Value(82.0), Value(178.0), Value(6.4)}; call(G.ov_3626, undefined, t193344, uint32_t(3)); }), TX(45)}; invoke(t193342, NM(96), SITE(127952), t193343, uint32_t(2)); }); });
(void)({ const Value t193345 = P14_85766; ({ const Value t193346[] = {({ const Value t193347[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx_3625, undefined, t193347, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193345, NM(181), SITE(127953), t193346, uint32_t(2)); }); });
(void)({ const Value t193348 = P14_85766; ({ const Value t193349[] = {({ const Value t193350[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx_3625, undefined, t193350, uint32_t(5)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.8), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193348, NM(236), SITE(127954), t193349, uint32_t(4)); }); });
(void)({ const Value t193351 = P14_85766; ({ const Value t193352[] = {Value((-64.0)), Value(91.0), Value(30.5), Value(13.0)}; invoke(t193351, NM(573), SITE(127955), t193352, uint32_t(4)); }); });
(void)({ const Value t193353 = P14_85766; ({ const Value t193354[] = {({ const Value t193355[] = {Value((-10.0)), Value(304.0), Value(10.0), Value(306.0), Value(1.0)}; call(G.bx_3625, undefined, t193355, uint32_t(5)); }), TX(45)}; invoke(t193353, NM(181), SITE(127956), t193354, uint32_t(2)); }); });
(void)({ const Value t193356[] = {P14_85766, Value(66.0), Value(58.0), Value(4.0)}; call(G.pipe2_3640, undefined, t193356, uint32_t(4)); });
return undefined;
}
// nose 115776
Value w14455(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85800 = c[0]; 
Value v_85801 = listed({Value(120.0), Value(117.0), Value(290.0), Value(104.0), Value(30.0), Value(0.0), Value(3.0)});
(void)f4583(P14_85800, v_85801, TX(12), made(SHAPE(2055), {Value(186.0), Value(58.0), Value(1.2), Value(3.0), Value(0.0)}));
(void)({ const Value t193589[] = {P14_85800, ({ Arr* t193590 = array(1); spread(t193590, v_85801); const Value t193590r = call(G.pan2_3627, undefined, t193590->a, uint32_t(t193590->n)); keep(t193590); t193590r; }), Value(function(w14456, "", 0, {P14_85800}, 2))}; call(G.inside9_3632, undefined, t193589, uint32_t(3)); });
(void)({ const Value t193591 = P14_85800; ({ const Value t193592[] = {({ const Value t193593[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(278.0), Value(2.0)}; call(G.bx_3625, undefined, t193593, uint32_t(5)); }), listed({Value(150.0), Value(220.0), Value(200.0)}), Value(0.3)}; invoke(t193591, NM(181), SITE(128024), t193592, uint32_t(3)); }); });
(void)({ Value t193595 = ({ const Value t193594[] = {Value(62.0), Value(96.0), Value(118.0), Value(106.0), Value(5.0)}; call(G.bx_3625, undefined, t193594, uint32_t(5)); }); f4563(P14_85800, t193595, Value(96.0), Value(106.0), Value(78.0), Value(101.0), 3.6, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t193596 = P14_85800; ({ const Value t193597[] = {TX(1857), ({ const Value t193598[] = {Value(108.0), Value(88.0), Value(118.0), Value(93.0), Value(2.0)}; call(G.bx_3625, undefined, t193598, uint32_t(5)); })}; invoke(t193596, NM(257), SITE(128025), t193597, uint32_t(2)); }); });
(void)({ const Value t193599 = P14_85800; ({ const Value t193600[] = {TX(8951), Value(0.6), TX(2505), Value(0.4)}; invoke(t193599, NM(183), SITE(128026), t193600, uint32_t(4)); }); });
(void)({ const Value t193601[] = {P14_85800, ({ const Value t193602[] = {Value(38.0), Value(66.0), Value(54.0), Value(72.0), Value(6.0)}; call(G.pan2_3627, undefined, t193602, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_3650, undefined, t193601, uint32_t(4)); });
(void)({ const Value t193603[] = {P14_85800, Value(124.0), Value(106.0), Value(false)}; call(G.wipe2_3642, undefined, t193603, uint32_t(4)); });
return undefined;
}
// nose 117997
Value w14613(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86217 = c[0]; 
Value c2_86218 = ({ const Value t196044[] = {listed({Value((-86.0)), Value(96.0), Value(3.0)}), listed({Value(86.0), Value(96.0), Value(3.0)}), listed({Value(72.0), Value(150.0), Value(10.0)}), listed({Value(60.0), Value(158.0), Value(8.0)}), listed({Value((-60.0)), Value(158.0), Value(8.0)}), listed({Value((-72.0)), Value(150.0), Value(10.0)})}; call(G.pp_3624, undefined, t196044, uint32_t(6)); });
(void)({ const Value t196045 = P14_86217; ({ const Value t196046[] = {({ const Value t196047[] = {listed({Value((-80.0)), Value(100.0)}), listed({Value(80.0), Value(100.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_3624, undefined, t196047, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t196045, NM(181), SITE(128807), t196046, uint32_t(2)); }); });
(void)({ const Value t196048 = P14_86217; ({ const Value t196049[] = {c2_86218, TX(1446)}; invoke(t196048, NM(181), SITE(128808), t196049, uint32_t(2)); }); });
(void)({ const Value t196050 = P14_86217; ({ const Value t196051[] = {c2_86218, Value(96.0), Value(160.0), listed({listed({Value(0.0), G.SH_3633, Value(0.0)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.24)})})}; invoke(t196050, NM(236), SITE(128809), t196051, uint32_t(4)); }); });
(void)({ const Value t196052 = P14_86217; ({ const Value t196053[] = {c2_86218, Value(0.6), TX(2505), Value(0.7)}; invoke(t196052, NM(183), SITE(128810), t196053, uint32_t(4)); }); });
(void)({ Value t196054 = listed({Value(104.0), Value(74.0), Value(149.0), Value(60.0), Value(8.0), Value((-1.0)), Value(1.4)}); f4583(P14_86217, t196054, TX(9), made(SHAPE(2053), {Value(128.0), Value(33.0), Value(0.8)})); });
Value h4_86219 = ({ const Value t196055[] = {Value(78.0), Value(66.0), Value(103.0), Value(76.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan2_3627, undefined, t196055, uint32_t(7)); });
(void)({ const Value t196056 = P14_86217; ({ const Value t196057[] = {h4_86219, Value(78.0), Value(104.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(0.3), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t196056, NM(236), SITE(128811), t196057, uint32_t(4)); }); });
(void)({ const Value t196058 = P14_86217; ({ const Value t196059[] = {h4_86219, Value(0.5), TX(2505), Value(0.6)}; invoke(t196058, NM(183), SITE(128812), t196059, uint32_t(4)); }); });
(void)({ Value t196061 = ({ const Value t196060[] = {listed({Value(52.0), Value(64.0), Value(2.0)}), listed({Value(82.0), Value(66.0), Value(3.0)}), listed({Value(83.0), Value(80.0), Value(4.0)}), listed({Value(54.0), Value(78.0), Value(2.0)})}; call(G.pp_3624, undefined, t196060, uint32_t(4)); }); f4563(P14_86217, t196061, Value(64.0), Value(80.0), Value(64.0), Value(71.6), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t196062 = P14_86217; ({ const Value t196063[] = {TX(1857), ({ const Value t196064[] = {listed({Value(76.0), Value(66.0), Value(2.0)}), listed({Value(86.0), Value(68.0), Value(2.0)}), listed({Value(85.6), Value(80.0), Value(3.0)}), listed({Value(77.0), Value(79.0), Value(2.0)})}; call(G.pp_3624, undefined, t196064, uint32_t(4)); })}; invoke(t196062, NM(257), SITE(128813), t196063, uint32_t(2)); }); });
Value g_86220 = ({ const Value t196065[] = {Value(63.0), Value(47.0), Value(78.0), Value(49.0), Value(2.0)}; call(G.pan2_3627, undefined, t196065, uint32_t(5)); });
(void)({ const Value t196066[] = {P14_86217, g_86220, Value(63.0), Value(78.0)}; call(G.hole2_3650, undefined, t196066, uint32_t(4)); });
(void)({ const Value t196067[] = {P14_86217, Value(64.0), Value(77.0), Value(3.0), Value(46.0), Value(48.0), TX(1423), Value(0.9), Value(1.8)}; call(G.slats_3649, undefined, t196067, uint32_t(9)); });
(void)({ const Value t196068 = P14_86217; ({ const Value t196069[] = {g_86220, Value(1.0), TX(1423), Value(0.9)}; invoke(t196068, NM(183), SITE(128814), t196069, uint32_t(4)); }); });
(void)({ const Value t196070[] = {P14_86217, Value(40.0), Value(56.0), TX(1423), Value(87.0), Value(82.0)}; call(G.bump2_6670, undefined, t196070, uint32_t(6)); });
(void)({ const Value t196071[] = {P14_86217, Value(48.0), TX(39)}; call(G.plate4_6671, undefined, t196071, uint32_t(3)); });
(void)({ const Value t196072 = P14_86217; ({ const Value t196073[] = {({ const Value t196074[] = {Value((-52.0)), Value(182.0), Value(52.0), Value(197.0), Value(3.0)}; call(G.bx_3625, undefined, t196074, uint32_t(5)); }), TX(2562)}; invoke(t196072, NM(181), SITE(128815), t196073, uint32_t(2)); }); });
(void)({ const Value t196075 = P14_86217; ({ const Value t196076[] = {({ const Value t196077[] = {Value((-46.0)), Value(185.4), Value(46.0), Value(193.6), Value(2.0)}; call(G.bx_3625, undefined, t196077, uint32_t(5)); }), TX(1446)}; invoke(t196075, NM(181), SITE(128816), t196076, uint32_t(2)); }); });
return undefined;
}
// function 119847
Value w14736(const Call& c) { (void)c;   const Value k_86627 = c.fn->held_()[0];  Value t_86629 = c[0]; 
const Value t199048 = listOf(({ const Value t199046 = ({ const Value t199044 = t_86629; ({ const Value t199045[] = {TX(1)}; invoke(t199044, NM(20), SITE(129785), t199045, uint32_t(1)); }); }); ({ const Value t199047[] = {global(NM(1043), SITE(129786))}; invoke(t199046, NM(16), SITE(129787), t199047, uint32_t(1)); }); })); Value a2_86630 = element(t199048, 0.0); Value b_86631 = element(t199048, 1.0);
return glue({Value((num(a2_86630) * num(k_86627))), TX(1), b_86631});
}
// vent6 120965
Value f14768(double x_86915, double y_86916, double r_86917, Value P14_86906) { Globals& G = *now_; 
(void)({ const Value t201301 = P14_86906; ({ const Value t201302[] = {({ const Value t201303[] = {Value(x_86915), Value(y_86916), Value((r_86917 + 1.2))}; call(G.ring3_3757, undefined, t201303, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t201301, NM(181), SITE(130588), t201302, uint32_t(2)); }); });
(void)({ const Value t201304 = P14_86906; ({ const Value t201305[] = {({ const Value t201306[] = {Value(x_86915), Value(y_86916), Value((r_86917 + 0.9))}; call(G.ring3_3757, undefined, t201306, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.8)}; invoke(t201304, NM(183), SITE(130589), t201305, uint32_t(4)); }); });
(void)({ const Value t201307 = P14_86906; ({ const Value t201308[] = {({ const Value t201309[] = {Value(x_86915), Value(y_86916), Value((r_86917 + 0.1))}; call(G.ring3_3757, undefined, t201309, uint32_t(3)); }), listed({Value(164.0), Value(34.0), Value(36.0)})}; invoke(t201307, NM(181), SITE(130590), t201308, uint32_t(2)); }); });
(void)({ const Value t201310 = P14_86906; ({ const Value t201311[] = {({ const Value t201312[] = {Value(x_86915), Value(y_86916), Value((r_86917 - 0.7))}; call(G.ring3_3757, undefined, t201312, uint32_t(3)); }), TX(2549)}; invoke(t201310, NM(181), SITE(130591), t201311, uint32_t(2)); }); });
(void)({ const Value t201313 = P14_86906; ({ const Value t201314[] = {({ const Value t201315[] = {Value(x_86915), Value(y_86916), Value((r_86917 - 1.4))}; call(G.ring3_3757, undefined, t201315, uint32_t(3)); }), TX(1424)}; invoke(t201313, NM(181), SITE(130592), t201314, uint32_t(2)); }); });
{ double q2_86918 = 0.0;
for (; (q2_86918 < 5.0); (q2_86918 = (q2_86918 + 1.0))) {
{
double a2_86919 = (((q2_86918 * M_PI) * 0.4) + 0.3);
(void)({ const Value t201317 = P14_86906; ({ const Value t201318[] = {glue({TX(1643), Value(x_86915), TX(1), Value(y_86916), TX(2502), Value((x_86915 + (std::cos(a2_86919) * (r_86917 - 1.6)))), TX(1), Value((y_86916 + (std::sin(a2_86919) * (r_86917 - 1.6))))}), Value(0.35), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.9)}; invoke(t201317, NM(183), SITE(130593), t201318, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 124666
Value w14938(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87793 = c[0]; 
(void)({ const Value t208226 = P14_87793; ({ const Value t208227[] = {({ const Value t208228[] = {Value(0.0), Value(0.0), Value(19.0)}; call(G.ell_3832, undefined, t208228, uint32_t(3)); }), Value(2.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t208226, NM(183), SITE(133017), t208227, uint32_t(4)); }); });
(void)({ const Value t208229 = P14_87793; ({ const Value t208230[] = {({ const Value t208231[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3832, undefined, t208231, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(109.0), Value(116.0)}), Value(0.6)}; invoke(t208229, NM(183), SITE(133018), t208230, uint32_t(4)); }); });
for (Walk t208232(listed({Value(1.0), Value((-1.0))})); t208232.next();) { Value s2_87794 = t208232.now();
{
Value S37_87795 = glue({TX(1643), Value((num(s2_87794) * 3.0)), TX(11369), Value((num(s2_87794) * 7.0)), TX(11370), Value((num(s2_87794) * 12.0)), TX(11371), Value((num(s2_87794) * 18.4)), TX(11372), Value((num(s2_87794) * 18.8)), TX(11373), Value((num(s2_87794) * 12.0)), TX(11374), Value((num(s2_87794) * 7.0)), TX(11375), Value((num(s2_87794) * 3.0)), TX(11376)});
(void)({ const Value t208233 = P14_87793; ({ const Value t208234[] = {S37_87795, listed({Value(38.0), Value(40.0), Value(44.0)})}; invoke(t208233, NM(181), SITE(133019), t208234, uint32_t(2)); }); });
(void)({ const Value t208235 = P14_87793; ({ const Value t208236[] = {glue({TX(1643), Value((num(s2_87794) * 4.0)), TX(11377), Value((num(s2_87794) * 8.0)), TX(11378), Value((num(s2_87794) * 12.0)), TX(11379), Value((num(s2_87794) * 17.6)), TX(11380)}), Value(0.5), listed({Value(112.0), Value(118.0), Value(126.0)}), Value(0.6)}; invoke(t208235, NM(183), SITE(133020), t208236, uint32_t(4)); }); });
(void)({ const Value t208237 = P14_87793; ({ const Value t208238[] = {S37_87795, Value(0.3), TX(1424), Value(0.7)}; invoke(t208237, NM(183), SITE(133021), t208238, uint32_t(4)); }); });
}
}
(void)({ const Value t208239 = P14_87793; ({ const Value t208240[] = {({ const Value t208241[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_3832, undefined, t208241, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t208239, NM(181), SITE(133022), t208240, uint32_t(2)); }); });
(void)({ const Value t208242 = P14_87793; ({ const Value t208243[] = {({ const Value t208244[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_3832, undefined, t208244, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t208242, NM(183), SITE(133023), t208243, uint32_t(4)); }); });
(void)({ const Value t208245 = P14_87793; ({ const Value t208246[] = {({ const Value t208247[] = {Value(0.0), Value(0.0), Value(4.2)}; call(G.ell_3832, undefined, t208247, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.7)}; invoke(t208245, NM(183), SITE(133024), t208246, uint32_t(4)); }); });
(void)({ const Value t208248 = P14_87793; ({ const Value t208249[] = {({ const Value t208250[] = {Value(0.0), Value(0.0), Value(4.0)}; call(G.ell_3832, undefined, t208250, uint32_t(3)); }), Value((-4.0)), Value(4.0), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(51.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(88.0)})})})}; invoke(t208248, NM(236), SITE(133025), t208249, uint32_t(4)); }); });
return undefined;
}
// p 125735
Value f14997(double r_88110, double o_88111, double c2_88106, double s2_88107) { 
return glue({Value(((r_88110 * c2_88106) - (o_88111 * s2_88107))), TX(1), Value(((r_88110 * s2_88107) + (o_88111 * c2_88106)))});
}
// dash 126028
Value w15007(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88174 = c[0]; 
(void)({ const Value t210635[] = {P14_88174, TX(11850), Value((-28.0)), Value((-15.4)), listed({Value(30.0), Value(32.0), Value(34.0)}), listed({Value(88.0), Value(92.0), Value(96.0)})}; call(G.lid3_3876, undefined, t210635, uint32_t(6)); });
Value p_88175 = TX(11851);
(void)({ const Value t210636 = P14_88174; ({ const Value t210637[] = {p_88175, listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t210636, NM(181), SITE(133956), t210637, uint32_t(2)); }); });
(void)({ const Value t210638 = P14_88174; ({ const Value t210639[] = {p_88175, Value((-48.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(98.0), Value(98.0)}), Value(0.8)}), listed({Value(0.6), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(70.0), Value(72.0), Value(73.0)}), Value(0.75)})})}; invoke(t210638, NM(236), SITE(133957), t210639, uint32_t(4)); }); });
(void)({ const Value t210640 = P14_88174; ({ const Value t210641[] = {p_88175, Value(0.7), TX(1424), Value(0.9)}; invoke(t210640, NM(183), SITE(133958), t210641, uint32_t(4)); }); });
(void)({ const Value t210642 = P14_88174; ({ const Value t210643[] = {({ const Value t210644[] = {Value(16.4), Value((-36.6)), Value(1.3)}; call(G.el_3865, undefined, t210644, uint32_t(3)); }), TX(1424)}; invoke(t210642, NM(181), SITE(133959), t210643, uint32_t(2)); }); });
{ double i_88176 = 0.0;
for (; (i_88176 < 4.0); (i_88176 = (i_88176 + 1.0))) {
{
(void)({ const Value t210646 = P14_88174; ({ const Value t210647[] = {({ const Value t210648[] = {Value((18.6 + (i_88176 * 4.3))), Value((-43.6)), Value(3.6), Value(4.6), Value(0.4)}; call(G.rr_3864, undefined, t210648, uint32_t(5)); }), TX(1424)}; invoke(t210646, NM(181), SITE(133960), t210647, uint32_t(2)); }); });
(void)({ const Value t210649 = P14_88174; ({ const Value t210650[] = {({ const Value t210651[] = {Value((19.2 + (i_88176 * 4.3))), Value((-41.2)), Value(2.4), Value(1.8), Value(0.2)}; call(G.rr_3864, undefined, t210651, uint32_t(5)); }), listed({Value(64.0), Value(68.0), Value(71.0)})}; invoke(t210649, NM(181), SITE(133961), t210650, uint32_t(2)); }); });
}
} }
(void)({ const Value t210652 = P14_88174; ({ const Value t210653[] = {TX(11852), Value(0.5), TX(1424), Value(0.8)}; invoke(t210652, NM(183), SITE(133962), t210653, uint32_t(4)); }); });
(void)({ const Value t210654 = P14_88174; ({ const Value t210655[] = {TX(11853), Value(0.5), TX(1424), Value(0.8)}; invoke(t210654, NM(183), SITE(133963), t210655, uint32_t(4)); }); });
(void)({ const Value t210656 = P14_88174; ({ const Value t210657[] = {TX(11854), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t210656, NM(236), SITE(133964), t210657, uint32_t(4)); }); });
(void)({ const Value t210658[] = {P14_88174, Value(20.0), Value(17.0), Value(20.0), Value(5.6)}; call(G.mirror8_3877, undefined, t210658, uint32_t(5)); });
return undefined;
}
// rear 126072
Value w15010(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88183 = c[0]; 
Value roof4_88184 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t210685 = P14_88183; ({ const Value t210686[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t210685, NM(539), SITE(133974), t210686, uint32_t(3)); }); });
(void)({ const Value t210687 = P14_88183; ({ const Value t210688[] = {TX(11858), TX(1424)}; invoke(t210687, NM(181), SITE(133975), t210688, uint32_t(2)); }); });
(void)({ const Value t210689[] = {P14_88183, ({ const Value t210690[] = {listed({listed({Value(56.0), Value(46.0), Value(1.0)}), listed({Value(56.0), Value(66.0)}), listed({Value(55.2), Value(84.0)}), listed({Value(53.2), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_3862, undefined, t210690, uint32_t(1)); }), Value(56.0), Value(160.0), made(SHAPE(2079), {Value(0.5), Value(0.3)})}; call(G.shell3_3866, undefined, t210689, uint32_t(5)); });
Value w_88185 = TX(11859);
(void)({ const Value t210691 = P14_88183; ({ const Value t210692[] = {w_88185, TX(1446)}; invoke(t210691, NM(96), SITE(133976), t210692, uint32_t(2)); }); });
(void)({ const Value t210693[] = {P14_88183, w_88185, Value(55.0), Value(74.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.2), TX(1416), Value(0.2)}), listed({Value(0.45), TX(1355), Value(0.4)}), listed({Value(0.7), TX(1416), Value(0.15)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; call(G.side4_3870, undefined, t210693, uint32_t(5)); });
(void)({ const Value t210694 = P14_88183; ({ const Value t210695[] = {w_88185, Value(45.0), Value(94.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.4), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t210694, NM(1805), SITE(133977), t210695, uint32_t(4)); }); });
(void)({ const Value t210696 = P14_88183; ({ const Value t210697[] = {w_88185, Value(0.5), TX(2505), Value(0.7)}; invoke(t210696, NM(1804), SITE(133978), t210697, uint32_t(4)); }); });
(void)({ const Value t210698 = P14_88183; ({ const Value t210699[] = {TX(11860), Value(0.4), TX(1355), Value(0.5)}; invoke(t210698, NM(1804), SITE(133979), t210699, uint32_t(4)); }); });
(void)({ const Value t210700 = P14_88183; ({ const Value t210701[] = {({ const Value t210702[] = {Value(63.4), Value(77.4), Value(3.4), Value(2.4)}; call(G.el_3865, undefined, t210702, uint32_t(4)); }), TX(1424), Value(0.6)}; invoke(t210700, NM(181), SITE(133980), t210701, uint32_t(3)); }); });
(void)({ const Value t210703 = P14_88183; ({ const Value t210704[] = {({ const Value t210705[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_3865, undefined, t210705, uint32_t(4)); }), TX(1423)}; invoke(t210703, NM(181), SITE(133981), t210704, uint32_t(2)); }); });
(void)({ const Value t210706 = P14_88183; ({ const Value t210707[] = {({ const Value t210708[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_3865, undefined, t210708, uint32_t(4)); }), Value(76.0), Value(80.0), listed({listed({Value(0.0), TX(2531)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t210706, NM(236), SITE(133982), t210707, uint32_t(4)); }); });
Value c2_88186 = ({ const Value t210709[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(47.4), Value(111.4), Value(1.0)}), listed({Value(47.0), Value(124.0)}), listed({Value(44.6), Value(138.0)}), listed({Value(41.4), Value(148.0)}), listed({Value(36.0), Value(154.0)}), listed({Value(27.0), Value(157.4)}), listed({Value(0.0), Value(159.2)})})}; call(G.hull5_3862, undefined, t210709, uint32_t(1)); });
(void)({ const Value t210710 = P14_88183; ({ const Value t210711[] = {c2_88186, roof4_88184}; invoke(t210710, NM(181), SITE(133983), t210711, uint32_t(2)); }); });
(void)({ const Value t210712 = P14_88183; ({ const Value t210713[] = {c2_88186, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.14), TX(1424), Value(0.0)}), listed({Value(0.86), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t210712, NM(1803), SITE(133984), t210713, uint32_t(4)); }); });
(void)({ const Value t210714 = P14_88183; ({ const Value t210715[] = {c2_88186, Value(111.0), Value(160.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t210714, NM(236), SITE(133985), t210715, uint32_t(4)); }); });
(void)({ const Value t210716 = P14_88183; ({ const Value t210717[] = {c2_88186, Value(0.5), TX(1424), Value(0.8)}; invoke(t210716, NM(183), SITE(133986), t210717, uint32_t(4)); }); });
(void)({ const Value t210718 = P14_88183; ({ const Value t210719[] = {TX(11861), Value(0.4), TX(1424), Value(0.5)}; invoke(t210718, NM(183), SITE(133987), t210719, uint32_t(4)); }); });
(void)({ const Value t210720 = P14_88183; ({ const Value t210721[] = {({ const Value t210722[] = {Value(45.4), Value(134.6), Value(0.8)}; call(G.el_3865, undefined, t210722, uint32_t(3)); }), TX(2549)}; invoke(t210720, NM(96), SITE(133988), t210721, uint32_t(2)); }); });
(void)({ const Value t210723 = P14_88183; ({ const Value t210724[] = {({ const Value t210725[] = {Value(43.0), Value(145.0), Value(0.7)}; call(G.el_3865, undefined, t210725, uint32_t(3)); }), TX(2549)}; invoke(t210723, NM(96), SITE(133989), t210724, uint32_t(2)); }); });
Value g_88187 = ({ const Value t210726[] = {listed({listed({Value(0.0), Value(114.6)}), listed({Value(36.6), Value(114.6)}), listed({Value(42.0), Value(116.6)}), listed({Value(44.0), Value(121.0)}), listed({Value(43.4), Value(128.4)}), listed({Value(41.0), Value(132.8)}), listed({Value(36.0), Value(134.8)}), listed({Value(0.0), Value(135.4)})})}; call(G.hull5_3862, undefined, t210726, uint32_t(1)); });
(void)({ const Value t210727 = P14_88183; ({ const Value t210728[] = {g_88187, TX(1424)}; invoke(t210727, NM(181), SITE(133990), t210728, uint32_t(2)); }); });
(void)({ const Value t210729 = P14_88183; ({ const Value t210730[] = {g_88187, Value(115.0), Value(135.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t210729, NM(236), SITE(133991), t210730, uint32_t(4)); }); });
(void)({ const Value t210731 = P14_88183; ({ const Value t210732[] = {({ const Value t210733[] = {Value(8.0), Value(115.0), Value(30.0), Value(5.4), Value(2.4)}; call(G.rr_3864, undefined, t210733, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t210731, NM(96), SITE(133992), t210732, uint32_t(3)); }); });
(void)({ const Value t210734 = P14_88183; ({ const Value t210735[] = {g_88187, Value(1.5), TX(1424), Value(1.0)}; invoke(t210734, NM(183), SITE(133993), t210735, uint32_t(4)); }); });
(void)({ const Value t210736 = P14_88183; ({ const Value t210737[] = {g_88187, Value(0.7), listed({Value(176.0), Value(164.0), Value(138.0)}), Value(0.9)}; invoke(t210736, NM(183), SITE(133994), t210737, uint32_t(4)); }); });
Value l_88188 = TX(11862);
(void)({ const Value t210738 = P14_88183; ({ const Value t210739[] = {l_88188, Value(63.0), Value(109.0), listed({listed({Value(0.0), TX(1416), Value(0.25)}), listed({Value(0.5), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t210738, NM(236), SITE(133995), t210739, uint32_t(4)); }); });
(void)({ const Value t210740 = P14_88183; ({ const Value t210741[] = {l_88188, Value(0.55), TX(2505), Value(0.8)}; invoke(t210740, NM(183), SITE(133996), t210741, uint32_t(4)); }); });
(void)({ const Value t210742 = P14_88183; ({ const Value t210743[] = {TX(11863), TX(1423)}; invoke(t210742, NM(181), SITE(133997), t210743, uint32_t(2)); }); });
(void)({ const Value t210744 = P14_88183; ({ const Value t210745[] = {TX(11863), Value(109.4), Value(111.4), listed({listed({Value(0.0), TX(2531), Value(0.8)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t210744, NM(236), SITE(133998), t210745, uint32_t(4)); }); });
(void)({ const Value t210746 = P14_88183; ({ const Value t210747[] = {TX(11864), Value(0.4), TX(1424), Value(0.8)}; invoke(t210746, NM(183), SITE(133999), t210747, uint32_t(4)); }); });
for (Walk t210748(listed({Value((-6.4)), Value(0.0), Value(6.4)})); t210748.next();) { Value x_88191 = t210748.now();
{
(void)({ const Value t210749 = P14_88183; ({ const Value t210750[] = {glue({TX(1643), Value((num(x_88191) - 0.8)), TX(11865), Value((num(x_88191) - 0.8)), TX(1), Value((truthy(x_88191) ? 65.0 : 74.0))}), Value(0.5), TX(1355), Value(0.6)}; invoke(t210749, NM(183), SITE(134000), t210750, uint32_t(4)); }); });
(void)({ const Value t210751 = P14_88183; ({ const Value t210752[] = {glue({TX(1643), add(x_88191, Value(0.8)), TX(11865), add(x_88191, Value(0.8)), TX(1), Value((truthy(x_88191) ? 65.0 : 74.0))}), Value(0.5), TX(1766), Value(0.6)}; invoke(t210751, NM(183), SITE(134001), t210752, uint32_t(4)); }); });
}
}
(void)({ const Value t210753 = P14_88183; ({ const Value t210754[] = {({ const Value t210755[] = {Value(0.0), Value(69.6), Value(1.9)}; call(G.el_3865, undefined, t210755, uint32_t(3)); }), TX(2531)}; invoke(t210753, NM(181), SITE(134002), t210754, uint32_t(2)); }); });
(void)({ const Value t210756 = P14_88183; ({ const Value t210757[] = {TX(11866), TX(1423)}; invoke(t210756, NM(181), SITE(134003), t210757, uint32_t(2)); }); });
(void)({ const Value t210758 = P14_88183; ({ const Value t210759[] = {TX(11866), Value(0.3), TX(1424), Value(0.5)}; invoke(t210758, NM(183), SITE(134004), t210759, uint32_t(4)); }); });
(void)({ const Value t210760 = P14_88183; ({ const Value t210761[] = {TX(11867), Value(0.4), TX(2505), Value(0.4)}; invoke(t210760, NM(183), SITE(134005), t210761, uint32_t(4)); }); });
(void)({ const Value t210762 = P14_88183; ({ const Value t210763[] = {Value(0.0), Value(56.4), Value(44.0), Value(10.0)}; invoke(t210762, NM(573), SITE(134006), t210763, uint32_t(4)); }); });
Value t_88189 = TX(11868);
(void)({ const Value t210764 = P14_88183; ({ const Value t210765[] = {t_88189, TX(1424)}; invoke(t210764, NM(96), SITE(134007), t210765, uint32_t(2)); }); });
(void)({ const Value t210766 = P14_88183; ({ const Value t210767[] = {TX(160), TX(11869)}; invoke(t210766, NM(257), SITE(134008), t210767, uint32_t(2)); }); });
(void)({ const Value t210768 = P14_88183; ({ const Value t210769[] = {TX(4892), TX(11870)}; invoke(t210768, NM(257), SITE(134009), t210769, uint32_t(2)); }); });
(void)({ const Value t210770 = P14_88183; ({ const Value t210771[] = {TX(1857), TX(11871)}; invoke(t210770, NM(257), SITE(134010), t210771, uint32_t(2)); }); });
{ double x_88192 = 34.6;
for (; (x_88192 < 47.6); (void)(x_88192 = (x_88192 + 1.4))) {
(void)({ const Value t210773 = P14_88183; ({ const Value t210774[] = {glue({TX(1643), Value(x_88192), TX(11872), Value(x_88192), TX(11873)}), Value(0.22), TX(1424), Value(0.35)}; invoke(t210773, NM(1804), SITE(134011), t210774, uint32_t(4)); }); });
} }
for (Walk t210775(listed({Value(53.0), Value(54.8)})); t210775.next();) { Value y_88193 = t210775.now();
(void)({ const Value t210776 = P14_88183; ({ const Value t210777[] = {glue({TX(11394), y_88193, TX(11874), y_88193}), Value(0.22), TX(1424), Value(0.3)}; invoke(t210776, NM(1804), SITE(134012), t210777, uint32_t(4)); }); });
}
(void)({ const Value t210778 = P14_88183; ({ const Value t210779[] = {t_88189, Value(0.4), TX(1424), Value(0.8)}; invoke(t210778, NM(1804), SITE(134013), t210779, uint32_t(4)); }); });
Value b_88190 = TX(11875);
(void)({ const Value t210780 = P14_88183; ({ const Value t210781[] = {b_88190, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t210780, NM(181), SITE(134014), t210781, uint32_t(2)); }); });
(void)({ const Value t210782 = P14_88183; ({ const Value t210783[] = {b_88190, Value(41.6), Value(49.8), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t210782, NM(236), SITE(134015), t210783, uint32_t(4)); }); });
(void)({ const Value t210784 = P14_88183; ({ const Value t210785[] = {b_88190, Value(0.45), TX(1424), Value(0.7)}; invoke(t210784, NM(183), SITE(134016), t210785, uint32_t(4)); }); });
for (Walk t210786(listed({Value(22.6), Value(29.6)})); t210786.next();) { Value x_88194 = t210786.now();
{
(void)({ const Value t210787 = P14_88183; ({ const Value t210788[] = {({ const Value t210789[] = {x_88194, Value(45.0), Value(0.9)}; call(G.el_3865, undefined, t210789, uint32_t(3)); }), TX(2531)}; invoke(t210787, NM(96), SITE(134017), t210788, uint32_t(2)); }); });
(void)({ const Value t210790 = P14_88183; ({ const Value t210791[] = {({ const Value t210792[] = {x_88194, Value(45.0), Value(0.9)}; call(G.el_3865, undefined, t210792, uint32_t(3)); }), Value(0.25), TX(1424), Value(0.7)}; invoke(t210790, NM(1804), SITE(134018), t210791, uint32_t(4)); }); });
}
}
return undefined;
}
// front 126692
Value w15029(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88327 = c[0]; 
(void)({ const Value t211755 = P14_88327; ({ const Value t211756[] = {Value(76.8), Value(33.0), Value(24.0)}; invoke(t211755, NM(539), SITE(134398), t211756, uint32_t(3)); }); });
(void)({ const Value t211757 = P14_88327; ({ const Value t211758[] = {TX(12066), TX(1424)}; invoke(t211757, NM(181), SITE(134399), t211758, uint32_t(2)); }); });
Value O2_88328 = ({ const Value t211759[] = {listed({listed({Value(0.0), Value(16.2)}), listed({Value(34.0), Value(17.0)}), listed({Value(60.0), Value(19.4), Value(1.0)}), listed({Value(74.0), Value(20.6)}), listed({Value(81.0), Value(22.8)}), listed({Value(86.4), Value(27.4)}), listed({Value(89.4), Value(38.0)}), listed({Value(90.4), Value(49.0)}), listed({Value(90.75), Value(57.0)}), listed({Value(89.8), Value(69.0)}), listed({Value(86.6), Value(77.4)}), listed({Value(80.6), Value(83.2)}), listed({Value(74.6), Value(87.6)}), listed({Value(69.4), Value(96.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})})}; call(G.hull5_3862, undefined, t211759, uint32_t(1)); });
(void)({ const Value t211760[] = {P14_88327, O2_88328, Value(90.75), Value(131.5), made(SHAPE(2079), {Value(0.45), Value(0.3)})}; call(G.shell3_3866, undefined, t211760, uint32_t(5)); });
(void)({ const Value t211761[] = {P14_88327, ({ const Value t211762[] = {listed({listed({Value(0.0), Value(94.6)}), listed({Value(58.0), Value(94.2)}), listed({Value(67.0), Value(95.4), Value(1.0)}), listed({Value(61.6), Value(106.4)}), listed({Value(55.8), Value(116.6)}), listed({Value(50.8), Value(123.0)}), listed({Value(46.0), Value(125.0)}), listed({Value(24.0), Value(126.4)}), listed({Value(0.0), Value(127.0)})})}; call(G.hull5_3862, undefined, t211762, uint32_t(1)); }), ({ const Value t211763[] = {listed({listed({Value(0.0), Value(97.0)}), listed({Value(56.0), Value(96.6)}), listed({Value(63.6), Value(97.4), Value(1.0)}), listed({Value(59.0), Value(106.4)}), listed({Value(53.4), Value(116.0)}), listed({Value(48.8), Value(121.6)}), listed({Value(44.6), Value(123.4)}), listed({Value(24.0), Value(124.8)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_3862, undefined, t211763, uint32_t(1)); }), Value(97.0), Value(125.0), listed({listed({Value(16.0), Value(97.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3867, undefined, t211761, uint32_t(6)); });
(void)({ const Value t211764 = P14_88327; ({ const Value t211765[] = {TX(12067), Value(1.0), TX(1424)}; invoke(t211764, NM(183), SITE(134400), t211765, uint32_t(3)); }); });
(void)({ const Value t211766 = P14_88327; ({ const Value t211767[] = {TX(12068), Value(1.0), TX(1424)}; invoke(t211766, NM(183), SITE(134401), t211767, uint32_t(3)); }); });
(void)({ const Value t211768 = P14_88327; ({ const Value t211769[] = {({ const Value t211770[] = {listed({listed({Value(0.0), Value(65.0)}), listed({Value(30.0), Value(65.2)}), listed({Value(52.0), Value(67.4), Value(1.0)}), listed({Value(58.0), Value(81.0), Value(1.0)}), listed({Value(64.0), Value(83.0)}), listed({Value(66.4), Value(92.4), Value(1.0)}), listed({Value(57.0), Value(95.0)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_3862, undefined, t211770, uint32_t(1)); }), Value(65.0), Value(95.6), listed({listed({Value(0.0), TX(1355), Value(0.75)}), listed({Value(0.45), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t211768, NM(236), SITE(134402), t211769, uint32_t(4)); }); });
(void)({ const Value t211771[] = {P14_88327, TX(12069), Value((-24.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.6)}), listed({Value(1.0), TX(1416), Value(0.35)})})}; call(G.side4_3870, undefined, t211771, uint32_t(5)); });
for (Walk t211772(listed({Value(1.0)})); t211772.next();) { Value x_88334 = t211772.now();
(void)({ const Value t211773 = P14_88327; ({ const Value t211774[] = {TX(12070), Value(0.5), TX(1416), Value(0.7)}; invoke(t211773, NM(1804), SITE(134403), t211774, uint32_t(4)); }); });
}
(void)({ const Value t211775 = P14_88327; ({ const Value t211776[] = {TX(12071), Value(0.95), TX(1424), Value(0.85)}; invoke(t211775, NM(183), SITE(134404), t211776, uint32_t(4)); }); });
(void)({ const Value t211777 = P14_88327; ({ const Value t211778[] = {TX(12072), Value(0.6), TX(1424), Value(0.75)}; invoke(t211777, NM(1804), SITE(134405), t211778, uint32_t(4)); }); });
(void)({ const Value t211779 = P14_88327; ({ const Value t211780[] = {TX(12073), Value(0.4), TX(2505), Value(0.55)}; invoke(t211779, NM(1804), SITE(134406), t211780, uint32_t(4)); }); });
(void)({ const Value t211781[] = {P14_88327, TX(12074), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.35), TX(1355), Value(0.5)}), listed({Value(0.7), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.4)})})}; call(G.side4_3870, undefined, t211781, uint32_t(5)); });
Value L3_88329 = TX(12075);
(void)({ const Value t211782 = P14_88327; ({ const Value t211783[] = {TX(12076), TX(1355), Value(0.45)}; invoke(t211782, NM(96), SITE(134407), t211783, uint32_t(3)); }); });
(void)({ const Value t211784 = P14_88327; ({ const Value t211785[] = {TX(12077), Value(0.4), TX(1416), Value(0.5)}; invoke(t211784, NM(1804), SITE(134408), t211785, uint32_t(4)); }); });
(void)({ const Value t211786 = P14_88327; ({ const Value t211787[] = {L3_88329, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t211786, NM(96), SITE(134409), t211787, uint32_t(2)); }); });
Value i_88330 = TX(12078);
(void)({ const Value t211788 = P14_88327; ({ const Value t211789[] = {i_88330, listed({Value(118.0), Value(124.0), Value(128.0)})}; invoke(t211788, NM(96), SITE(134410), t211789, uint32_t(2)); }); });
(void)({ const Value t211790 = P14_88327; ({ const Value t211791[] = {i_88330, Value(59.0), Value(81.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(190.0), Value(194.0), Value(196.0)}), Value(0.6)})})}; invoke(t211790, NM(1805), SITE(134411), t211791, uint32_t(4)); }); });
(void)({ const Value t211792 = P14_88327; ({ const Value t211793[] = {TX(12079), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t211792, NM(96), SITE(134412), t211793, uint32_t(2)); }); });
(void)({ const Value t211794 = P14_88327; ({ const Value t211795[] = {({ const Value t211796[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_3864, undefined, t211796, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t211794, NM(96), SITE(134413), t211795, uint32_t(2)); }); });
(void)({ const Value t211797 = P14_88327; ({ const Value t211798[] = {({ const Value t211799[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_3864, undefined, t211799, uint32_t(5)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t211797, NM(1804), SITE(134414), t211798, uint32_t(4)); }); });
(void)({ const Value t211800 = P14_88327; ({ const Value t211801[] = {({ const Value t211802[] = {Value(63.8), Value(71.6), Value(3.6)}; call(G.el_3865, undefined, t211802, uint32_t(3)); }), TX(1424)}; invoke(t211800, NM(96), SITE(134415), t211801, uint32_t(2)); }); });
(void)({ const Value t211803 = P14_88327; ({ const Value t211804[] = {TX(180), ({ const Value t211805[] = {Value(63.8), Value(71.6), Value(3.1)}; call(G.el_3865, undefined, t211805, uint32_t(3)); }), listed({Value(138.0), Value(150.0), Value(158.0)})}; invoke(t211803, NM(257), SITE(134416), t211804, uint32_t(3)); }); });
if (!truthy(({ const Value t211806[] = {P14_88327, TX(180)}; call(G.on2_3868, undefined, t211806, uint32_t(2)); }))) {
(void)({ const Value t211807 = P14_88327; ({ const Value t211808[] = {({ const Value t211809[] = {Value(63.0), Value(72.6), Value(1.0)}; call(G.el_3865, undefined, t211809, uint32_t(3)); }), TX(1575), Value(0.7)}; invoke(t211807, NM(96), SITE(134417), t211808, uint32_t(3)); }); });
}
(void)({ const Value t211810 = P14_88327; ({ const Value t211811[] = {TX(8815), ({ const Value t211812[] = {Value(63.6), Value(64.4), Value(1.9)}; call(G.el_3865, undefined, t211812, uint32_t(3)); }), listed({Value(196.0), Value(202.0), Value(204.0)})}; invoke(t211810, NM(257), SITE(134418), t211811, uint32_t(3)); }); });
(void)({ const Value t211813 = P14_88327; ({ const Value t211814[] = {({ const Value t211815[] = {Value(63.6), Value(64.4), Value(0.8)}; call(G.el_3865, undefined, t211815, uint32_t(3)); }), TX(1424), Value(0.5)}; invoke(t211813, NM(96), SITE(134419), t211814, uint32_t(3)); }); });
(void)({ const Value t211816 = P14_88327; ({ const Value t211817[] = {TX(1857), TX(12080), listed({Value(168.0), Value(152.0), Value(128.0)})}; invoke(t211816, NM(257), SITE(134420), t211817, uint32_t(3)); }); });
for (Walk t211818(listed({Value(55.4), Value(57.2), Value(59.0), Value(60.8)})); t211818.next();) { Value x_88335 = t211818.now();
(void)({ const Value t211819 = P14_88327; ({ const Value t211820[] = {glue({TX(1643), x_88335, TX(10978), add(x_88335, Value(0.6)), TX(12081)}), Value(0.25), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.6)}; invoke(t211819, NM(1804), SITE(134421), t211820, uint32_t(4)); }); });
}
(void)({ const Value t211821 = P14_88327; ({ const Value t211822[] = {TX(12082), Value(0.9), listed({Value(206.0), Value(112.0), Value(40.0)}), Value(0.9)}; invoke(t211821, NM(1804), SITE(134422), t211822, uint32_t(4)); }); });
(void)({ const Value t211823 = P14_88327; ({ const Value t211824[] = {TX(12083), TX(1575), Value(0.22)}; invoke(t211823, NM(96), SITE(134423), t211824, uint32_t(3)); }); });
(void)({ const Value t211825 = P14_88327; ({ const Value t211826[] = {L3_88329, Value(0.5), TX(1424), Value(0.85)}; invoke(t211825, NM(1804), SITE(134424), t211826, uint32_t(4)); }); });
(void)({ const Value t211827 = P14_88327; ({ const Value t211828[] = {({ const Value t211829[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(89.0), Value(40.0), Value(1.0)}), listed({Value(90.6), Value(57.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(51.0), Value(57.0), Value(1.0)}), listed({Value(51.0), Value(65.0), Value(1.0)}), listed({Value(0.0), Value(65.0)})})}; call(G.hull5_3862, undefined, t211829, uint32_t(1)); }), Value(40.0), Value(65.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.45), TX(1355), Value(0.25)}), listed({Value(0.8), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t211827, NM(236), SITE(134425), t211828, uint32_t(4)); }); });
(void)({ const Value t211830 = P14_88327; ({ const Value t211831[] = {TX(12084), TX(1416), Value(0.55)}; invoke(t211830, NM(96), SITE(134426), t211831, uint32_t(3)); }); });
(void)({ const Value t211832 = P14_88327; ({ const Value t211833[] = {TX(12084), Value(28.0), Value(50.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.3)})})}; invoke(t211832, NM(1805), SITE(134427), t211833, uint32_t(4)); }); });
(void)({ const Value t211834 = P14_88327; ({ const Value t211835[] = {TX(12085), Value(0.7), listed({Value(196.0), Value(112.0), Value(60.0)}), Value(0.95)}; invoke(t211834, NM(1804), SITE(134428), t211835, uint32_t(4)); }); });
Value e_88331 = TX(12086);
(void)({ const Value t211836 = P14_88327; ({ const Value t211837[] = {e_88331, Value(20.0), Value(41.0), listed({listed({Value(0.0), TX(1416), Value(0.05)}), listed({Value(0.8), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t211836, NM(236), SITE(134429), t211837, uint32_t(4)); }); });
(void)({ const Value t211838 = P14_88327; ({ const Value t211839[] = {TX(12087), Value(0.4), TX(2505), Value(0.5)}; invoke(t211838, NM(1804), SITE(134430), t211839, uint32_t(4)); }); });
Value m3_88332 = TX(12088);
(void)({ const Value t211840 = P14_88327; ({ const Value t211841[] = {m3_88332, TX(1424)}; invoke(t211840, NM(181), SITE(134431), t211841, uint32_t(2)); }); });
for (Walk t211842(listed({listed({Value(28.4), Value(46.4)}), listed({Value(31.2), Value(47.0)}), listed({Value(34.0), Value(47.4)}), listed({Value(36.6), Value(47.6)})})); t211842.next();) { const Value t211843 = listOf(t211842.now()); Value y_88336 = element(t211843, 0.0); Value x_88337 = element(t211843, 1.0);
(void)({ const Value t211844 = P14_88327; ({ const Value t211845[] = {glue({TX(1643), Value((-num(x_88337))), TX(1), add(y_88336, Value(0.4)), TX(12089), Value((num(y_88336) - 0.4)), TX(9003), Value((num(y_88336) - 0.4)), TX(197), x_88337, TX(1), add(y_88336, Value(0.4))}), Value(0.75), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)}; invoke(t211844, NM(183), SITE(134432), t211845, uint32_t(4)); }); });
}
(void)({ const Value t211846 = P14_88327; ({ const Value t211847[] = {TX(12090), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t211846, NM(1804), SITE(134433), t211847, uint32_t(4)); }); });
(void)({ const Value t211848 = P14_88327; ({ const Value t211849[] = {TX(12091), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t211848, NM(1804), SITE(134434), t211849, uint32_t(4)); }); });
(void)({ const Value t211850 = P14_88327; ({ const Value t211851[] = {m3_88332, Value(0.5), TX(1424), Value(0.8)}; invoke(t211850, NM(183), SITE(134435), t211851, uint32_t(4)); }); });
Value b_88333 = TX(12092);
(void)({ const Value t211852 = P14_88327; ({ const Value t211853[] = {b_88333, Value(17.4), Value(25.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.6), TX(1355), Value(0.6)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t211852, NM(236), SITE(134436), t211853, uint32_t(4)); }); });
(void)({ const Value t211854 = P14_88327; ({ const Value t211855[] = {TX(12093), Value(0.35), TX(2505), Value(0.4)}; invoke(t211854, NM(183), SITE(134437), t211855, uint32_t(4)); }); });
(void)({ const Value t211856 = P14_88327; ({ const Value t211857[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t211856, NM(573), SITE(134438), t211857, uint32_t(4)); }); });
return undefined;
}
// X 127832
Value f15076(double y_88666, double f3_88667) { 
Value o_88668 = listed({listed({Value(69.0), Value(78.6)}), listed({Value(82.0), Value(78.2)}), listed({Value(94.0), Value(76.2)}), listed({Value(108.0), Value(72.4)}), listed({Value(120.0), Value(68.4)}), listed({Value(136.4), Value(61.6)})}); Value i_88669 = listed({listed({Value(69.0), Value(66.8)}), listed({Value(95.0), Value(65.8)}), listed({Value(118.0), Value(62.6)}), listed({Value(136.4), Value(59.6)})});
Value t_88670 = (truthy(f3_88667) ? o_88668 : i_88669);
double k_88671 = 0.0;
while ((({ double t213719 = k_88671; (t213719 < (num(lengthOf(t_88670, SITE(135176))) - 2.0)); }) && less(Value(y_88666), element(element(t_88670, (k_88671 + 1.0)), 0.0), 1))) {
(k_88671 = (k_88671 + 1.0));
}
const Value t213720 = listOf(listed({element(t_88670, k_88671), element(t_88670, (k_88671 + 1.0))})); Value a2_88672 = element(t213720, 0.0); Value b_88673 = element(t213720, 1.0);
return ({ Value t213725 = element(a2_88672, 1.0); add(t213725, Value(({ double t213724 = ({ double t213722 = ({ Value t213721 = element(b_88673, 1.0); (num(t213721) - num(element(a2_88672, 1.0))); }); (t213722 * (y_88666 - num(element(a2_88672, 0.0)))); }); (t213724 / ({ Value t213723 = element(b_88673, 0.0); (num(t213723) - num(element(a2_88672, 0.0))); })); }))); });
}
// flick2 129769
Value w15145(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89122 = c[0]; Value x_89123 = c[1]; Value y_89124 = c[2]; 
(void)({ const Value t217391 = P14_89122; ({ const Value t217392[] = {({ const Value t217393[] = {x_89123, y_89124, Value(1.3)}; call(G.ov2_3783, undefined, t217393, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t217391, NM(181), SITE(136465), t217392, uint32_t(2)); }); });
(void)({ const Value t217394 = P14_89122; ({ const Value t217395[] = {({ const Value t217396[] = {x_89123, y_89124, Value(0.8)}; call(G.ov2_3783, undefined, t217396, uint32_t(3)); }), TX(1424)}; invoke(t217394, NM(181), SITE(136466), t217395, uint32_t(2)); }); });
(void)({ const Value t217397 = P14_89122; ({ const Value t217398[] = {glue({TX(1643), x_89123, TX(1), y_89124, TX(13151)}), Value(0.8), listed({Value(196.0), Value(202.0), Value(206.0)}), Value(1.0)}; invoke(t217397, NM(183), SITE(136467), t217398, uint32_t(4)); }); });
return undefined;
}
// draw 129975
Value w15156(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89175 = c[0]; 
Value c2_89176 = listed({Value(27.0), Value(29.0), Value(31.0)});
(void)({ const Value t217773[] = {P14_89175, listed({listed({Value((-3.0)), Value(1.0)}), listed({Value((-17.0)), Value(5.4)})}), Value(9.0), Value(5.4), c2_89176}; call(G.spoke2_3791, undefined, t217773, uint32_t(5)); });
(void)({ const Value t217774[] = {P14_89175, listed({listed({Value(3.0), Value(1.0)}), listed({Value(17.0), Value(5.4)})}), Value(9.0), Value(5.4), c2_89176}; call(G.spoke2_3791, undefined, t217774, uint32_t(5)); });
(void)({ const Value t217775[] = {P14_89175, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.4))})}), Value(8.4), Value(4.6), c2_89176}; call(G.spoke2_3791, undefined, t217775, uint32_t(5)); });
for (Walk t217776(listed({TX(13233), TX(13234), TX(13235)})); t217776.next();) { Value s2_89177 = t217776.now();
(void)({ const Value t217777 = P14_89175; ({ const Value t217778[] = {s2_89177, Value(0.5), TX(1575), Value(0.14)}; invoke(t217777, NM(183), SITE(136617), t217778, uint32_t(4)); }); });
}
(void)({ const Value t217779[] = {P14_89175, Value(18.6), Value(3.5), listed({Value(44.0), Value(43.0), Value(43.0)})}; call(G.rim2_3790, undefined, t217779, uint32_t(4)); });
(void)({ const Value t217780 = P14_89175; ({ const Value t217781[] = {({ const Value t217782[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov2_3783, undefined, t217782, uint32_t(3)); }), c2_89176}; invoke(t217780, NM(181), SITE(136618), t217781, uint32_t(2)); }); });
(void)({ const Value t217783 = P14_89175; ({ const Value t217784[] = {({ const Value t217785[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov2_3783, undefined, t217785, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t217783, NM(183), SITE(136619), t217784, uint32_t(4)); }); });
{ double i_89178 = 0.0;
for (; (i_89178 < 6.0); (i_89178 = (i_89178 + 1.0))) {
{
double t_89179 = (((i_89178 * M_PI) / 3.0) + 0.52);
(void)({ const Value t217787 = P14_89175; ({ const Value t217788[] = {({ const Value t217789[] = {Value((std::cos(t_89179) * 4.3)), Value((std::sin(t_89179) * 4.3)), Value(0.5)}; call(G.ov2_3783, undefined, t217789, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t217787, NM(181), SITE(136620), t217788, uint32_t(2)); }); });
}
} }
(void)({ const Value t217790 = P14_89175; ({ const Value t217791[] = {({ const Value t217792[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3783, undefined, t217792, uint32_t(3)); }), Value((-2.7)), Value(2.7), listed({listed({Value(0.0), listed({Value(60.0), Value(65.0), Value(69.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t217790, NM(236), SITE(136621), t217791, uint32_t(4)); }); });
(void)({ const Value t217793 = P14_89175; ({ const Value t217794[] = {({ const Value t217795[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3783, undefined, t217795, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t217793, NM(183), SITE(136622), t217794, uint32_t(4)); }); });
return undefined;
}
// row7 130438
Value f15179(Value n3_89352, double w_89353, Value col_89354, double a2_89355, double e_89356, double y02_89338, double y12_89339, Value P14_89333, Value L3_89342, Value pts3_89334) { Globals& G = *now_; 
{ double i_89357 = 1.0;
for (; less(Value(i_89357), n3_89352, 2); (i_89357 = (i_89357 + 1.0))) {
{
double y_89358 = ((y02_89338 + (((y12_89339 - y02_89338) * (i_89357 - 0.5)) / num(n3_89352))) + e_89356); Value c2_89359 = f15178(y_89358, pts3_89334);
if (truthy(({ const Value t218642 = c2_89359; !truthy(t218642) ? t218642 : Value((({ Value t218641 = element(c2_89359, 1.0); (num(t218641) - num(element(c2_89359, 0.0))); }) > (w_89353 * 2.0))); }))) {
(void)({ const Value t218643 = P14_89333; const Value t218644 = element(t218643, L3_89342); ({ const Value t218645[] = {glue({TX(1643), ({ const Value t218646[] = {add(element(c2_89359, 0.0), Value((w_89353 / 2.0)))}; call(G.N5_3949, undefined, t218646, uint32_t(1)); }), TX(1), ({ const Value t218647[] = {Value(y_89358)}; call(G.N5_3949, undefined, t218647, uint32_t(1)); }), TX(2502), ({ const Value t218648[] = {Value((num(element(c2_89359, 1.0)) - (w_89353 / 2.0)))}; call(G.N5_3949, undefined, t218648, uint32_t(1)); }), TX(1), ({ const Value t218649[] = {Value(y_89358)}; call(G.N5_3949, undefined, t218649, uint32_t(1)); })}), Value(w_89353), col_89354, Value(a2_89355)}; call(t218644, t218643, t218645, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 130451
Value w15180(const Call& c) { (void)c;     Value q2_89364 = c[0]; 
return element(q2_89364, 0.0);
}
// function 131110
Value w15291(const Call& c) { Globals& G = *now_; (void)c;   const Value top2_89867 = c.fn->held_()[0];  Value z_89875 = c[0]; 
return ({ const Value t219705[] = {Value(47.0), Value((num(({ const Value t219706[] = {z_89875}; call(top2_89867, undefined, t219706, uint32_t(1)); })) - 6.0)), add(({ const Value t219707[] = {z_89875}; call(top2_89867, undefined, t219707, uint32_t(1)); }), Value(4.2)), z_89875, Value(0.12)}; call(G.rounded_3980, undefined, t219705, uint32_t(5)); });
}
// blown 131158
Value w15299(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89925 = c[0]; const Value t219746 = c[1]; needObject(t219746); Value top2_89926 = get(t219746, NM(13), SITE(137200)); Value tail3_89927 = c[2]; 
(void)({ top2_89926; undefined; });
double y_89928 = 38.0;
(void)f15301((-13.0), 13.0, 0.0, 14.0, (-0.34), 0.3, TX(13377), s2_89925, y_89928);
(void)f15301((-17.0), 17.0, 13.0, 32.0, (-0.36), 0.3, TX(151), s2_89925, y_89928);
for (Walk t219747(listed({Value((-1.0)), Value(1.0)})); t219747.next();) { Value d_89943 = t219747.now();
{
double C5_89944 = std::cos((M_PI / 4.0));
(void)({ const Value t219748 = s2_89925; ({ const Value t219749[] = {listed({f15303((-9.0), 9.0, (-12.0), 7.0, (-0.33), d_89943, C5_89944, y_89928), f15303((-9.0), 9.0, (-12.0), 7.0, 0.28, d_89943, C5_89944, y_89928)}), TX(2531)}; invoke(t219748, NM(3248), SITE(137201), t219749, uint32_t(2)); }); });
(void)({ const Value t219750 = s2_89925; ({ const Value t219751[] = {listed({f15303((-7.0), 7.0, 7.0, 14.0, (-0.31), d_89943, C5_89944, y_89928), f15303((-7.0), 7.0, 7.0, 14.0, 0.26, d_89943, C5_89944, y_89928)}), TX(2549)}; invoke(t219750, NM(3248), SITE(137202), t219751, uint32_t(2)); }); });
{ double q3_89955 = 0.0;
for (; (q3_89955 < 4.0); (q3_89955 = (q3_89955 + 1.0))) {
{
double u_89956 = ((-0.24) + (q3_89955 * 0.13));
(void)({ const Value t219753 = s2_89925; ({ const Value t219754[] = {listed({listed({Value((num(d_89943) * 30.0)), Value((y_89928 + 30.0)), Value(f15300(Value(u_89956)))}), listed({Value((num(d_89943) * 40.0)), Value((y_89928 + 24.0)), Value(f15300(Value((u_89956 + 0.03))))}), listed({Value((num(d_89943) * 48.0)), Value((y_89928 + 28.0)), Value(f15300(Value((u_89956 + 0.08))))}), listed({Value((num(d_89943) * 53.0)), Value((y_89928 + 46.0)), Value(f15300(Value((u_89956 + 0.13))))})}), Value(2.5), TX(2549), made(SHAPE(2111), {TX(1416)})}; invoke(t219753, NM(715), SITE(137203), t219754, uint32_t(4)); }); });
}
} }
}
}
(void)f15301((-13.0), 13.0, 44.0, 52.0, (-0.28), 0.24, TX(151), s2_89925, y_89928);
(void)f15301((-15.0), 15.0, 50.0, 70.0, (-0.3), 0.24, TX(2549), s2_89925, y_89928);
{ double e_89957 = 0.0;
for (; (e_89957 < 8.0); (e_89957 = (e_89957 + 1.0))) {
for (Walk t219756(listed({Value((-1.0)), Value(1.0)})); t219756.next();) { Value d_89958 = t219756.now();
(void)({ double t219757 = ((num(d_89958) * 15.6) - 0.7); double t219758 = ((num(d_89958) * 15.6) + 0.7); double t219759 = ((-0.27) + (e_89957 * 0.062)); f15301(t219757, t219758, 52.0, 68.0, t219759, ((-0.25) + (e_89957 * 0.062)), TX(13377), s2_89925, y_89928); });
}
} }
(void)f15301((-13.0), 13.0, 70.0, 74.0, (-0.24), 0.18, TX(13377), s2_89925, y_89928);
(void)({ const Value t219760 = s2_89925; ({ const Value t219761[] = {({ const Value t219762 = listed({listed({Value((-0.22)), Value(74.0)}), listed({Value(0.2), Value(74.0)})}); ({ const Value t219763[] = {Value(function(w15304, "", 1, {Value(y_89928)}, 2))}; invoke(t219762, NM(16), SITE(137204), t219763, uint32_t(1)); }); }), TX(45)}; invoke(t219760, NM(3248), SITE(137205), t219761, uint32_t(2)); }); });
for (Walk t219764(listed({Value((-8.4)), Value(0.0), Value(8.4)})); t219764.next();) { Value x_89960 = t219764.now();
(void)({ const Value t219765 = s2_89925; ({ const Value t219766[] = {listed({listed({x_89960, Value((y_89928 + 85.0)), Value(f15300(Value(0.19)))}), listed({x_89960, Value((y_89928 + 85.0)), Value(f15300(Value(0.215)))})}), Value(3.6), TX(1416), made(SHAPE(959), {Value(10.0)})}; invoke(t219765, NM(715), SITE(137206), t219766, uint32_t(4)); }); });
}
for (Walk t219767(listed({listed({Value(17.0), Value(8.0)}), listed({Value(60.0), Value(6.0)})})); t219767.next();) { const Value t219768 = listOf(t219767.now()); Value h4_89961 = element(t219768, 0.0); Value r_89962 = element(t219768, 1.0);
(void)({ const Value t219769 = s2_89925; ({ const Value t219770[] = {listed({listed({Value(0.0), add(Value(y_89928), h4_89961), Value(f15300(Value(0.3)))}), listed({Value(0.0), add(Value(y_89928), h4_89961), Value(f15300(Value(0.42)))})}), r_89962, TX(2549), made(SHAPE(959), {Value(14.0)})}; invoke(t219769, NM(715), SITE(137207), t219770, uint32_t(4)); }); });
}
for (Walk t219771(listed({Value((-1.0)), Value(1.0)})); t219771.next();) { Value d_89963 = t219771.now();
(void)({ const Value t219772 = s2_89925; ({ const Value t219773[] = {Value(((num(d_89963) * 6.8) - 0.6)), Value(((num(d_89963) * 6.8) + 0.6)), Value((y_89928 + 17.0)), Value((y_89928 + 60.0)), Value(f15300(Value(0.41))), Value(f15300(Value(0.345))), TX(1424)}; invoke(t219772, NM(82), SITE(137208), t219773, uint32_t(7)); }); });
}
(void)({ const Value t219774 = s2_89925; ({ const Value t219775[] = {listed({listed({Value((-14.0)), Value((y_89928 + 22.0)), Value(24.0)}), listed({Value((-14.0)), Value((y_89928 + 22.0)), Value(f15300(Value((-0.36))))})}), Value(9.0), TX(151), made(SHAPE(959), {Value(10.0)})}; invoke(t219774, NM(715), SITE(137209), t219775, uint32_t(4)); }); });
Value a2_89931 = listed({Value(2.0), Value(118.0)}); Value b_89932 = listed({Value((-50.0)), Value(152.0)}); Value N8_89933 = ({ const Value t219776[] = {listed({Value(0.0), Value(({ Value t219777 = element(a2_89931, 0.0); (num(t219777) - num(element(b_89932, 0.0))); })), Value(({ Value t219778 = element(b_89932, 1.0); (num(t219778) - num(element(a2_89931, 1.0))); }))})}; call(G.unit_3976, undefined, t219776, uint32_t(1)); });
(void)({ const Value t219779 = s2_89925; ({ const Value t219780[] = {listed({listed({f15305((-50.0), a2_89931, 0.0, N8_89933), f15305(50.0, a2_89931, 0.0, N8_89933), f15305(50.0, a2_89931, 3.4, N8_89933), f15305((-50.0), a2_89931, 3.4, N8_89933)}), listed({f15305((-47.0), b_89932, 0.0, N8_89933), f15305(47.0, b_89932, 0.0, N8_89933), f15305(47.0, b_89932, 3.4, N8_89933), f15305((-47.0), b_89932, 3.4, N8_89933)})}), TX(1446)}; invoke(t219779, NM(3248), SITE(137210), t219780, uint32_t(2)); }); });
return undefined;
}
// T4 131164
Value f15302(double a3_89947, double b2_89948, double u_89949, Value d_89943, double C5_89944, double y_89928) { 
return listed({Value((num(d_89943) * ((18.0 + (a3_89947 * C5_89944)) + (b2_89948 * C5_89944)))), Value((((y_89928 + 34.0) - (a3_89947 * C5_89944)) + (b2_89948 * C5_89944))), Value(f15300(Value(u_89949)))});
}
// function 131843
Value w15365(const Call& c) { Globals& G = *now_; (void)c;   const Value l_90139 = c.fn->held_()[0]; const Value r_90138 = c.fn->held_()[1];  Value k_90141 = c[0]; 
return Value(((!truthy(({ const Value t220420 = G.TASTE_4005; ({ const Value t220421[] = {k_90141}; invoke(t220420, NM(277), SITE(137904), t220421, uint32_t(1)); }); })) && !truthy(({ const Value t220422 = get(l_90139, NM(470), SITE(137905)); ({ const Value t220423[] = {k_90141}; invoke(t220422, NM(277), SITE(137906), t220423, uint32_t(1)); }); }))) && ({ Value t220425 = element(r_90138, k_90141); !equal(t220425, (truthy(({ const bool t220424 = equal(k_90141, TX(51)); !t220424 ? Value(t220424) : get(r_90138, NM(1783), SITE(137910)); })) ? Value(Jmax(1.0, num(get(get(l_90139, NM(179), SITE(137907)), NM(82), SITE(137908))))) : element(get(l_90139, NM(179), SITE(137909)), k_90141))); })));
}
// glows 132377
Value w15441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3275), SITE(138574)))) {
for (Walk t221275(get(get(self, NM(3275), SITE(138575)), NM(258), SITE(138576))); t221275.next();) { const Value t221276 = listOf(t221275.now()); Value p_90568 = element(t221276, 0.0); Value c2_90569 = element(t221276, 1.0); Value r_90570 = element(t221276, 2.0);
(void)({ const Value t221277 = get(self, NM(1385), SITE(138577)); ({ const Value t221278[] = {listed({({ Value t221279 = element(p_90568, 0.0); add(t221279, element(get(get(self, NM(1385), SITE(138578)), NM(805), SITE(138579)), 0.0)); }), ({ Value t221280 = element(p_90568, 1.0); add(t221280, element(get(get(self, NM(1385), SITE(138580)), NM(805), SITE(138581)), 1.0)); }), ({ Value t221281 = element(p_90568, 2.0); add(t221281, element(get(get(self, NM(1385), SITE(138582)), NM(805), SITE(138583)), 2.0)); })}), r_90570, c2_90569, Value(0.5)}; invoke(t221277, NM(826), SITE(138584), t221278, uint32_t(4)); }); });
}
}
Value A3_90562 = get(self, NM(1385), SITE(138585)); Value s2_90563 = get(A3_90562, NM(1200), SITE(138586)); Value w_90564 = get(self, NM(4), SITE(138587)); Value e_90565 = get(A3_90562, NM(805), SITE(138588)); Value time_90566 = get(A3_90562, NM(1271), SITE(138589)); Value spot6_90567 = Value(function(w15442, "spot6", 6, {A3_90562, e_90565, self}, 2));
for (Walk t221282(get(self, NM(74), SITE(138590))); t221282.next();) { Value q2_90578 = t221282.now();
{
Value S37_90579 = ({ const Value t221283[] = {w_90564, q2_90578}; call(G.lockState_2653, undefined, t221283, uint32_t(2)); }); double jr_90580 = ((30.0 - num(({ const Value t221284[] = {({ const Value t221285 = w_90564; ({ const Value t221286[] = {get(q2_90578, NM(95), SITE(138591))}; invoke(t221285, NM(116), SITE(138592), t221286, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t221284, uint32_t(1)); }))) + 0.7);
(void)({ const Value t221287 = get(q2_90578, NM(1584), SITE(138593)); ({ const Value t221288[] = {Value(function(w15443, "", 2, {s2_90563, S37_90579, time_90566, spot6_90567, Value(jr_90580)}, 2))}; invoke(t221287, NM(21), SITE(138594), t221288, uint32_t(1)); }); });
{ double i_90592 = 0.0;
for (; ({ double t221290 = i_90592; less(Value(t221290), get(q2_90578, NM(1585), SITE(138595)), 0); }); (i_90592 = (i_90592 + 1.0))) {
{
Value a2_90593 = ({ Value t221291 = get(q2_90578, NM(1584), SITE(138596)); element(t221291, i_90592); }); Value b_90594 = ({ Value t221292 = get(q2_90578, NM(1584), SITE(138597)); element(t221292, (i_90592 + 1.0)); });
if ((less(b_90594, s2_90563, 0) || less(a2_90593, add(s2_90563, Value(260.0)), 1))) {
continue;
}
Value T4_90595 = (truthy(get(q2_90578, NM(84), SITE(138599))) ? ({ const Value t221293[] = {({ Value t221294 = get(S37_90579, NM(221), SITE(138598)); element(t221294, i_90592); })}; call(G.tone_2814, undefined, t221293, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}));
{ double x_90598 = (std::ceil((num(add(a2_90593, Value(3.0))) / 6.0)) * 6.0);
for (; ({ double t221296 = x_90598; (t221296 < (num(b_90594) - 3.0)); }); (void)(x_90598 = (x_90598 + 6.0))) {
if (less(Value(x_90598), s2_90563, 1)) {
(void)({ const Value t221297[] = {Value(x_90598), Value((-2.95)), Value(5.95), Value(1.9), T4_90595, Value(0.3)}; call(spot6_90567, undefined, t221297, uint32_t(6)); });
}
} }
if (((({ double t221298 = std::fabs((num(a2_90593) - num(s2_90563))); Jmin(t221298, std::fabs((num(b_90594) - num(s2_90563)))); }) > 90.0) && ({ Value t221300 = ({ const Value t221299[] = {q2_90578, s2_90563}; call(G.roomAt_2649, undefined, t221299, uint32_t(2)); }); !equal(t221300, Value(i_90592)); }))) {
continue;
}
double d_90596 = std::fabs(num(({ Value t221301 = get(S37_90579, NM(217), SITE(138600)); element(t221301, i_90592); }))); double m3_90597 = (truthy(get(q2_90578, NM(84), SITE(138603))) ? ({ double t221305 = (0.3 * num(({ const Value t221302[] = {Value((d_90596 / 0.12))}; call(G.clamp4_220, undefined, t221302, uint32_t(1)); }))); (t221305 * num(({ const Value t221303[] = {({ Value t221304 = get(S37_90579, NM(221), SITE(138601)); element(t221304, i_90592); }), Value(0.01), Value(0.12)}; call(G.ease_223, undefined, t221303, uint32_t(3)); }))); }) : (0.34 * num(({ Value t221306 = get(S37_90579, NM(1591), SITE(138602)); element(t221306, i_90592); }))));
if ((m3_90597 > 0.02)) {
{
{ double x_90599 = (std::ceil((num(add(a2_90593, Value(2.0))) / 6.0)) * 6.0);
for (; ({ double t221308 = x_90599; (t221308 < (num(b_90594) - 2.0)); }); (void)(x_90599 = (x_90599 + 6.0))) {
if ((({ double t221309 = x_90599; less(Value(t221309), add(s2_90563, Value(1.0)), 1); }) && ({ double t221310 = x_90599; less(Value(t221310), add(s2_90563, Value(90.0)), 0); }))) {
for (Walk t221311(listed({listed({Value((jr_90580 + 0.2)), Value(1.0)}), listed({Value((-7.6)), Value((-1.0))})})); t221311.next();) { const Value t221312 = listOf(t221311.now()); Value o_90600 = element(t221312, 0.0); Value z_90601 = element(t221312, 1.0);
{ double n3_90602 = 0.0;
for (; (n3_90602 < 2.0); (n3_90602 = (n3_90602 + 1.0))) {
{
double u_90603 = Jmod(({ double t221315 = ({ double t221314 = (num(time_90566) * (truthy(get(q2_90578, NM(84), SITE(138604))) ? 0.42 : 1.3)); (t221314 + (n3_90602 / 2.0)); }); (t221315 + std::fabs(std::sin(num(add(Value((x_90599 * 7.3)), z_90601))))); }), 1.0);
(void)({ const Value t221316[] = {Value((x_90599 + (u_90603 * 0.8))), Value((num(o_90600) - (num(z_90601) * (1.2 + (1.2 * u_90603))))), Value((truthy(n3_90602) ? (5.6 - (2.4 * u_90603)) : (0.3 + (1.8 * u_90603)))), Value((1.3 + (2.4 * u_90603))), (truthy(get(q2_90578, NM(84), SITE(138605))) ? listed({Value(214.0), Value(226.0), Value(236.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(((0.55 * m3_90597) * std::sin((M_PI * Jmin(1.0, ((u_90603 * 1.1) + 0.06))))))}; call(spot6_90567, undefined, t221316, uint32_t(6)); });
}
} }
}
}
} }
}
}
}
} }
}
}
return undefined;
}
// function 133411
Value w15517(const Call& c) { (void)c;   const double day17_91129 = num(c.fn->held_()[0]);  Value v_91142 = c[0]; 
return Value((num(v_91142) * day17_91129));
}
// bare6 133547
Value f15530(double X_91235, Value shut3_91227) { 
return ({ const Value t223062 = shut3_91227; ({ const Value t223063[] = {Value(function(w15531, "", 1, {Value(X_91235)}, 2))}; invoke(t223062, NM(55), SITE(140188), t223063, uint32_t(1)); }); });
}
// edge5 133639
Value f15538(Value side7_91271, Value R3_91262) { 
return (less(side7_91271, Value(0.0), 1) ? element(get(R3_91262, NM(80), SITE(140257)), 0.0) : element(get(R3_91262, NM(80), SITE(140258)), 1.0));
}
// function 133912
Value w15543(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4105;
}
// body 134678
Value w15628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_91765 = c[0]; Value p_91766 = c[1]; Value a2_91767 = c[2]; Value pitch_91768 = c[3]; Value roll4_91769 = c[4]; Value lamps3_91770 = c[5]; Value K_91771 = c[6]; Value L3_91772 = c[7]; Value cheap_91773 = c[8]; Value bent2_91774 = c[9]; 
Value gl_91775 = get(self, NM(312), SITE(141625)); Value g_91776 = get(gl_91775, NM(236), SITE(141626)); Value e_91777 = get(self, NM(805), SITE(141627)); Value at14_91778 = listed({Value(({ Value t224684 = element(p_91766, 0.0); (num(t224684) - num(element(e_91777, 0.0))); })), Value(({ Value t224685 = element(p_91766, 1.0); (num(t224685) - num(element(e_91777, 1.0))); })), Value(({ Value t224686 = element(p_91766, 2.0); (num(t224686) - num(element(e_91777, 2.0))); }))}); Value turn5_91779 = ({ const Value t224687[] = {a2_91767, pitch_91768, roll4_91769}; call(G.turnOf2_3621, undefined, t224687, uint32_t(3)); }); Value sun_91780 = get(get(K_91771, NM(321), SITE(141628)), NM(262), SITE(141629));
if (truthy(get(self, NM(12), SITE(141630)))) {
{ double i_91783 = 0.0;
for (; (i_91783 < 3.0); (i_91783 = (i_91783 + 1.0))) {
(void)({ const Value t224689 = turn5_91779; const Value t224690 = Value(i_91783); const Value t224691 = element(t224689, t224690); const double t224692 = (num(t224691) * (-1.0)); put(t224689, t224690, Value(t224692)); t224692; });
} }
}
if (!equal(cheap_91773, Value(2.0))) {
{
(void)({ const Value t224693 = self; ({ const Value t224694[] = {at14_91778, turn5_91779, sh3_91765, Value((0.34 + (0.3 * num(get(L3_91772, NM(262), SITE(141631))))))}; invoke(t224693, NM(315), SITE(141632), t224694, uint32_t(4)); }); });
}
}
if (equal(cheap_91773, Value(3.0))) {
return undefined;
}
Value po_91781 = ({ const Value t224696 = self; Value t224695 = get(t224696, NM(3123), SITE(141633)); if (!truthy(t224695)) { t224695 = ({ const Value t224697[] = {Value(16.0)}; construct(global(NM(510), SITE(141635)), t224697, uint32_t(1)); }); set(t224696, NM(3123), t224695, SITE(141634)); } t224695; });
Value pc_91782 = ({ const Value t224699 = self; Value t224698 = get(t224699, NM(3357), SITE(141636)); if (!truthy(t224698)) { t224698 = listed({Value(1.0), Value(1.0), Value(1.0)}); set(t224699, NM(3357), t224698, SITE(141637)); } t224698; });
(void)({ const Value t224700 = po_91781; ({ const Value t224701[] = {Value(0.0)}; invoke(t224700, NM(161), SITE(141638), t224701, uint32_t(1)); }); });
(void)({ const Value t224702 = self; ({ const Value t224703[] = {at14_91778, po_91781, pc_91782, L3_91772, cheap_91773, Value(equal(sh3_91765, ({ Value t224705; t224705 = ({ const Value t224706 = get(get(self, NM(979), SITE(141639)), NM(846), SITE(141640)); if (t224706.none()) goto L224704; get(t224706, NM(221), SITE(141641)); }); L224704: t224705; })))}; invoke(t224702, NM(3358), SITE(141642), t224703, uint32_t(6)); }); });
(void)({ const Value t224707 = gl_91775; ({ const Value t224708[] = {get(sh3_91765, NM(1321), SITE(141643))}; invoke(t224707, NM(919), SITE(141644), t224708, uint32_t(1)); }); });
(void)({ const Value t224709 = gl_91775; ({ const Value t224710[] = {TX(2525), made(SHAPE(2172), {Value(0.0), turn5_91779, ({ const Value t224714 = ({ Value t224712; t224712 = ({ const Value t224713 = bent2_91774; if (t224713.none()) goto L224711; get(t224713, NM(95), SITE(141645)); }); L224711: t224712; }); truthy(t224714) ? t224714 : G.NONE6_4117; }), ({ const Value t224718 = ({ Value t224716; t224716 = ({ const Value t224717 = bent2_91774; if (t224717.none()) goto L224715; get(t224717, NM(96), SITE(141646)); }); L224715: t224716; }); truthy(t224718) ? t224718 : G.NONE6_4117; }), po_91781, pc_91782, Value(1.0), Value(1.0), get(sh3_91765, NM(6), SITE(141647)), get(sh3_91765, NM(1056), SITE(141648)), lamps3_91770, get(sh3_91765, NM(1651), SITE(141649)), listed({Value(({ double t224719 = std::sin(num(get(sun_91780, NM(327), SITE(141650)))); (t224719 * std::cos(num(get(sun_91780, NM(324), SITE(141651))))); })), Value(Jmax(0.05, std::sin(num(get(sun_91780, NM(324), SITE(141652)))))), Value(({ double t224720 = (-std::cos(num(get(sun_91780, NM(327), SITE(141653))))); (t224720 * std::cos(num(get(sun_91780, NM(324), SITE(141654))))); }))}), get(L3_91772, NM(262), SITE(141655)), Value((equal(cheap_91773, Value(2.0)) ? 0.0 : 1.0)), get(sh3_91765, NM(182), SITE(141656)), Value(5.0), G.NONE6_4117, get(self, NM(2200), SITE(141657))})}; invoke(t224709, NM(599), SITE(141658), t224710, uint32_t(2)); }); });
if (truthy(({ const Value t224725 = ({ const Value t224721 = get(sh3_91765, NM(670), SITE(141659)); !truthy(t224721) ? t224721 : element(get(self, NM(3332), SITE(141660)), 0.0); }); !truthy(t224725) ? t224725 : Value(equal(sh3_91765, ({ Value t224723; t224723 = ({ const Value t224724 = get(get(self, NM(979), SITE(141661)), NM(846), SITE(141662)); if (t224724.none()) goto L224722; get(t224724, NM(221), SITE(141663)); }); L224722: t224723; }))); }))) {
{
(void)({ const Value t224726 = gl_91775; ({ const Value t224727[] = {TX(13451), get(self, NM(3332), SITE(141664))}; invoke(t224726, NM(179), SITE(141665), t224727, uint32_t(2)); }); });
(void)({ const Value t224728 = gl_91775; ({ const Value t224729[] = {TX(4594), get(sh3_91765, NM(670), SITE(141666))}; invoke(t224728, NM(179), SITE(141667), t224729, uint32_t(2)); }); });
(void)({ const Value t224730 = gl_91775; ({ const Value t224731[] = {TX(13452), get(get(gl_91775, NM(3331), SITE(141668)), NM(322), SITE(141669))}; invoke(t224730, NM(179), SITE(141670), t224731, uint32_t(2)); }); });
}
}
(void)({ const Value t224732 = gl_91775; ({ const Value t224733[] = {TX(2491), at14_91778}; invoke(t224732, NM(179), SITE(141671), t224733, uint32_t(2)); }); });
if ((!truthy(get(sh3_91765, NM(637), SITE(141672))) && !truthy(cheap_91773))) {
{
(void)({ const Value t224734 = g_91776; ({ const Value t224735[] = {get(g_91776, NM(3276), SITE(141673))}; invoke(t224734, NM(1673), SITE(141674), t224735, uint32_t(1)); }); });
(void)({ const Value t224736 = g_91776; ({ const Value t224737[] = {(truthy(get(self, NM(12), SITE(141677))) ? get(g_91776, NM(3362), SITE(141675)) : get(g_91776, NM(3363), SITE(141676)))}; invoke(t224736, NM(3364), SITE(141678), t224737, uint32_t(1)); }); });
(void)({ const Value t224738 = gl_91775; ({ const Value t224739[] = {get(sh3_91765, NM(1732), SITE(141679))}; invoke(t224738, NM(307), SITE(141680), t224739, uint32_t(1)); }); });
(void)({ const Value t224740 = g_91776; ({ const Value t224741[] = {get(g_91776, NM(3276), SITE(141681))}; invoke(t224740, NM(3222), SITE(141682), t224741, uint32_t(1)); }); });
}
}
(void)({ const Value t224742 = gl_91775; ({ const Value t224743[] = {TX(512), Value(0.0)}; invoke(t224742, NM(179), SITE(141683), t224743, uint32_t(2)); }); });
(void)({ const Value t224744 = gl_91775; ({ const Value t224745[] = {get(sh3_91765, NM(1732), SITE(141684))}; invoke(t224744, NM(307), SITE(141685), t224745, uint32_t(1)); }); });
return undefined;
}
// door 135734
Value w15734(const Call& c) { (void)c;     Value D9_92270 = c[0]; Value P14_92271 = c[1]; Value far7_92272 = c[2]; 
if (truthy(far7_92272)) {
return undefined;
}
(void)({ const Value t226234 = D9_92270; ({ const Value t226235[] = {TX(13491), Value(0.5), TX(1424), Value(0.75)}; invoke(t226234, NM(183), SITE(142512), t226235, uint32_t(4)); }); });
(void)({ const Value t226236 = D9_92270; ({ const Value t226237[] = {({ const Value t226238 = D9_92270; ({ const Value t226239[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t226238, NM(15), SITE(142513), t226239, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t226236, NM(181), SITE(142514), t226237, uint32_t(2)); }); });
(void)({ const Value t226240 = D9_92270; ({ const Value t226241[] = {({ const Value t226242 = D9_92270; ({ const Value t226243[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t226242, NM(15), SITE(142515), t226243, uint32_t(3)); }); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t226240, NM(47), SITE(142516), t226241, uint32_t(4)); }); });
(void)({ const Value t226244 = D9_92270; ({ const Value t226245[] = {({ const Value t226246 = D9_92270; ({ const Value t226247[] = {Value(9.0), Value(15.0), Value(4.6)}; invoke(t226246, NM(15), SITE(142517), t226247, uint32_t(3)); }); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t226244, NM(47), SITE(142518), t226245, uint32_t(4)); }); });
(void)({ const Value t226248 = D9_92270; ({ const Value t226249[] = {({ const Value t226250 = D9_92270; ({ const Value t226251[] = {Value(4.0), Value(24.0), Value(14.0), Value(29.0), Value(2.0)}; invoke(t226250, NM(82), SITE(142519), t226251, uint32_t(5)); }); }), TX(1424)}; invoke(t226248, NM(181), SITE(142520), t226249, uint32_t(2)); }); });
(void)({ const Value t226252 = D9_92270; ({ const Value t226253[] = {({ const Value t226254 = D9_92270; ({ const Value t226255[] = {Value(6.0), Value(25.0), Value(13.0), Value(27.0), Value(1.0)}; invoke(t226254, NM(82), SITE(142521), t226255, uint32_t(5)); }); }), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9), Value(1.0)}; invoke(t226252, NM(181), SITE(142522), t226253, uint32_t(4)); }); });
(void)({ const Value t226256 = D9_92270; ({ const Value t226257[] = {TX(13578), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(4.0)}; invoke(t226256, NM(181), SITE(142523), t226257, uint32_t(4)); }); });
(void)({ const Value t226258 = D9_92270; ({ const Value t226259[] = {TX(13579), Value(0.5), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.5), Value(4.0)}; invoke(t226258, NM(183), SITE(142524), t226259, uint32_t(5)); }); });
return undefined;
}
// blank2 136571
Value w15785(const Call& c) { Globals& G = *now_; (void)c;     Value el2_92440 = c[0]; 
Value c2_92441 = ({ const Value t227281 = el2_92440; ({ const Value t227282[] = {TX(19), G.LIVE4_4150}; invoke(t227281, NM(41), SITE(143023), t227282, uint32_t(2)); }); });
(void)({ const Value t227283 = c2_92441; invoke(t227283, NM(31), SITE(143024), nullptr, uint32_t(0)); });
(void)({ const Value t227284 = c2_92441; ({ const Value t227285[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t227284, NM(1039), SITE(143025), t227285, uint32_t(6)); }); });
(void)({ const Value t227286 = c2_92441; ({ const Value t227287[] = {Value(0.0), Value(0.0), get(el2_92440, NM(27), SITE(143026)), get(el2_92440, NM(40), SITE(143027))}; invoke(t227286, NM(1770), SITE(143028), t227287, uint32_t(4)); }); });
return c2_92441;
}
// whole2 136597
Value w15790(const Call& c) { Globals& G = *now_; (void)c;     Value i_92459 = c[0]; Value C5_92460 = c[1]; Value m3_92461 = c[2]; Value half5_92462 = c[3]; Value a2_92463 = c[4]; Value b_92464 = c[5]; Value at14_92465 = c[6]; Value s2_92466 = c[7]; 
Value L3_92467 = ({ const Value t227323 = ({ const Value t227322[] = {i_92459, C5_92460}; call(G.small_187, undefined, t227322, uint32_t(2)); }); ({ const Value t227324[] = {Value(function(w15791, "", 1, {}, 2))}; invoke(t227323, NM(52), SITE(143049), t227324, uint32_t(1)); }); });
Value best2_92469 = m3_92461; double low9_92470 = f15792(m3_92461, L3_92467, half5_92462);
if (!truthy(low9_92470)) {
return m3_92461;
}
{ double d_92476 = 0.1;
for (; (d_92476 <= 4.5); (void)(d_92476 = (d_92476 + 0.1))) {
for (Walk t227326(listed({add(m3_92461, Value((num(s2_92466) * d_92476))), Value((num(m3_92461) - (num(s2_92466) * d_92476)))})); t227326.next();) { Value v_92477 = t227326.now();
{
if (((less(v_92477, a2_92463, 0) || less(v_92477, b_92464, 1)) || ((!equal(at14_92465, null) && ({ double t227327 = (num(s2_92466) * num(v_92477)); (t227327 < (num(s2_92466) * num(at14_92465))); })) && ({ double t227328 = (num(s2_92466) * num(v_92477)); (t227328 < (num(s2_92466) * num(m3_92461))); })))) {
continue;
}
double n3_92478 = f15792(v_92477, L3_92467, half5_92462);
if ((n3_92478 < low9_92470)) {
{
(void)(low9_92470 = n3_92478);
(void)(best2_92469 = v_92477);
}
}
}
}
} }
return best2_92469;
}
// blades 137000
Value w15841(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_92679 = c[0]; 
return (equal(side7_92679, TX(1421)) ? listed({listed({Value(0.0), Value((-30.0)), Value(12.0), Value(62.0), Value(1.0), Value(4.0), Value(172.0)})}) : (equal(side7_92679, TX(9)) ? listed({listed({Value(47.0), Value((-27.0)), Value(9.0), Value(63.0), Value((-1.0)), Value(3.0), Value(99.0)}), listed({Value((-19.0)), Value((-27.0)), Value(8.0), Value(58.0), Value((-1.0)), Value(3.0), Value(99.0)})}) : listed({listed({Value((-47.0)), Value((-27.0)), Value(9.0), Value(63.0), Value(1.0), Value(3.0), Value(99.0)}), listed({Value(19.0), Value((-27.0)), Value(8.0), Value(58.0), Value(1.0), Value(3.0), Value(99.0)})})));
}
// Wreck 137277
Value w15854(const Call& c) { Globals& G = *now_; (void)c;      
return G.Wreck_4289;
}
// stand 137657
Value w15892(const Call& c) { Globals& G = *now_; (void)c;     Value o_92927 = c[0]; Value u_92928 = c[1]; 
return ({ const Value t228361[] = {o_92927, Value(G.STAND2_4225), Value((1.0 + (std::sin((num(u_92928) * 1.4)) * 0.5))), Value(2.0), TX(2111), TX(41)}; call(G.pose2_4241, undefined, t228361, uint32_t(6)); });
}
// kick 137739
Value w15909(const Call& c) { Globals& G = *now_; (void)c;     Value o_92971 = c[0]; Value u_92972 = c[1]; 
(void)({ const Value t228475[] = {o_92971, Value(G.STAND2_4225), Value(0.0), Value(14.0), TX(2111), TX(2111)}; call(G.pose2_4241, undefined, t228475, uint32_t(6)); });
double b_92973 = ({ Value t228478 = ({ const Value t228476[] = {Value((num(u_92972) * 3.4))}; call(G.ease9_4205, undefined, t228476, uint32_t(1)); }); (num(t228478) * (1.0 - num(({ const Value t228477[] = {Value(((num(u_92972) * 6.0) - 2.4))}; call(G.ease9_4205, undefined, t228477, uint32_t(1)); })))); }); double f3_92974 = ({ Value t228481 = ({ const Value t228479[] = {Value(((num(u_92972) * 6.0) - 2.4))}; call(G.ease9_4205, undefined, t228479, uint32_t(1)); }); (num(t228481) * (1.0 - num(({ const Value t228480[] = {Value(((num(u_92972) * 3.0) - 2.0))}; call(G.ease9_4205, undefined, t228480, uint32_t(1)); })))); });
(void)({ const double t228482 = (((6.0 * b_92973) - (9.0 * f3_92974)) * G.D5_4199); put(o_92971, Value(1.0), Value(t228482)); t228482; });
(void)({ const double t228483 = (((-0.34) * b_92973) + (0.5 * f3_92974)); put(o_92971, Value(6.0), Value(t228483)); t228483; });
(void)({ const double t228484 = ((G.AN_4221 + (0.2 * b_92973)) + (0.2 * f3_92974)); put(o_92971, Value(7.0), Value(t228484)); t228484; });
(void)({ const double t228485 = ((((-42.0) * b_92973) + (14.0 * f3_92974)) * G.D5_4199); put(o_92971, Value(8.0), Value(t228485)); t228485; });
(void)({ const double t228486 = (0.05 + (0.22 * f3_92974)); put(o_92971, Value(9.0), Value(t228486)); t228486; });
(void)({ const double t228487 = (0.03 - (0.2 * f3_92974)); put(o_92971, Value(11.0), Value(t228487)); t228487; });
return undefined;
}
// step 137884
Value w15925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_93017 = c[0]; 
Value p_93018 = get(self, NM(221), SITE(144048));
if (!truthy(p_93018)) {
{
(void)({ const bool t228643 = true; set(self, NM(860), Value(t228643), SITE(144049)); t228643; });
return undefined;
}
}
(void)({ const Value t228644 = self; const Value t228646 = get(t228644, NM(122), SITE(144050)); const Value t228647 = add(t228646, dt_93017); set(t228644, NM(122), t228647, SITE(144051)); t228647; });
Value u_93019 = get(self, NM(122), SITE(144052)); Value n3_93020 = get(self, NM(115), SITE(144053)); Value s2_93021 = get(self, NM(77), SITE(144054));
(void)({ const double t228648 = 0.0; put(n3_93020, Value(13.0), Value(t228648)); t228648; });
if (equal(get(p_93018, NM(918), SITE(144055)), TX(735))) {
{
(void)({ const Value t228649 = p_93018; ({ const Value t228650[] = {self}; invoke(t228649, NM(181), SITE(144056), t228650, uint32_t(1)); }); });
(void)({ const Value t228651 = self; invoke(t228651, NM(494), SITE(144057), nullptr, uint32_t(0)); });
return ({ const Value t228652 = self; ({ const Value t228653[] = {Value(0.0)}; invoke(t228652, NM(397), SITE(144058), t228653, uint32_t(1)); }); });
}
}
if (equal(get(p_93018, NM(918), SITE(144059)), TX(1857))) {
{
(void)({ const Value t228657 = ({ const Value t228654[] = {get(self, NM(3411), SITE(144060)), Value(({ Value t228655 = get(p_93018, NM(504), SITE(144061)); (num(t228655) * G.D5_4199); })), ({ const Value t228656[] = {Value((num(u_93019) / num(get(p_93018, NM(217), SITE(144062)))))}; call(G.ease9_4205, undefined, t228656, uint32_t(1)); })}; call(G.mix13_4204, undefined, t228654, uint32_t(3)); }); set(self, NM(644), t228657, SITE(144063)); t228657; });
(void)({ const Value t228658 = s2_93021; ({ const Value t228659[] = {get(self, NM(112), SITE(144064))}; invoke(t228658, NM(179), SITE(144065), t228659, uint32_t(1)); }); });
(void)({ const double t228660 = 0.0; put(s2_93021, Value(13.0), Value(t228660)); t228660; });
double l_93022 = (std::sin(({ Value t228662 = ({ const Value t228661[] = {Value((num(u_93019) / num(get(p_93018, NM(217), SITE(144066)))))}; call(G.clamp18_4203, undefined, t228661, uint32_t(1)); }); (num(t228662) * G.TAU62_4198); })) * 0.05);
(void)({ const Value t228663 = add(element(get(self, NM(112), SITE(144067)), 4.0), Value(Jmax(0.0, l_93022))); put(s2_93021, Value(4.0), t228663); t228663; });
(void)({ const Value t228664 = add(element(get(self, NM(112), SITE(144068)), 7.0), Value(Jmax(0.0, (-l_93022)))); put(s2_93021, Value(7.0), t228664); t228664; });
if (less(u_93019, get(p_93018, NM(217), SITE(144069)), 3)) {
(void)({ const Value t228665 = self; invoke(t228665, NM(494), SITE(144070), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_93018, NM(918), SITE(144071)), TX(13722))) {
{
(void)({ const Value t228666 = G.DO_4243; const Value t228667 = element(t228666, get(p_93018, NM(115), SITE(144072))); ({ const Value t228668[] = {n3_93020, u_93019, get(p_93018, NM(217), SITE(144073))}; call(t228667, t228666, t228668, uint32_t(3)); }); });
(void)({ const Value t228669 = self; ({ const Value t228670[] = {n3_93020, get(p_93018, NM(115), SITE(144074))}; invoke(t228669, NM(499), SITE(144075), t228670, uint32_t(2)); }); });
(void)({ const Value t228671 = self; ({ const Value t228672[] = {Value((num(u_93019) / 0.3))}; invoke(t228671, NM(400), SITE(144076), t228672, uint32_t(1)); }); });
if (less(u_93019, get(p_93018, NM(217), SITE(144077)), 3)) {
(void)({ const Value t228673 = self; invoke(t228673, NM(494), SITE(144078), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_93018, NM(918), SITE(144079)), TX(62))) {
{
double want_93023 = (less(get(p_93018, NM(114), SITE(144080)), Value(0.0), 1) ? 0.0 : 180.0); Value turn5_93024 = ({ const Value t228676 = get(p_93018, NM(3412), SITE(144081)); truthy(t228676) ? t228676 : Value(({ const double t228675 = ((std::fabs(({ Value t228674 = get(self, NM(3411), SITE(144082)); (num(t228674) - (want_93023 * G.D5_4199)); })) > 1.0) ? 0.4 : 0.2); set(p_93018, NM(3412), Value(t228675), SITE(144083)); t228675; })); });
(void)({ const Value t228679 = (less(u_93019, turn5_93024, 0) ? ({ const Value t228677[] = {get(self, NM(3411), SITE(144084)), Value((want_93023 * G.D5_4199)), ({ const Value t228678[] = {Value((num(u_93019) / num(turn5_93024)))}; call(G.ease9_4205, undefined, t228678, uint32_t(1)); })}; call(G.mix13_4204, undefined, t228677, uint32_t(3)); }) : Value((want_93023 * G.D5_4199))); set(self, NM(644), t228679, SITE(144085)); t228679; });
if (less(u_93019, Value((num(turn5_93024) * 0.5)), 0)) {
{
(void)({ const Value t228680 = self; ({ const Value t228681[] = {Value(0.0)}; invoke(t228680, NM(400), SITE(144086), t228681, uint32_t(1)); }); });
return undefined;
}
}
double dp_93025 = (truthy(get(p_93018, NM(336), SITE(144090))) ? ({ double t228684 = ({ double t228682 = (num(get(p_93018, NM(167), SITE(144087))) * num(dt_93017)); (t228682 / G.RUNLONG_4229); }); (t228684 * num(({ const Value t228683[] = {Value((0.25 + ((num(u_93019) - (num(turn5_93024) * 0.5)) * 1.6)))}; call(G.clamp18_4203, undefined, t228683, uint32_t(1)); }))); }) : ({ double t228685 = (num(get(p_93018, NM(167), SITE(144088))) * num(dt_93017)); (t228685 / num(get(p_93018, NM(171), SITE(144089)))); })); double go4_93026 = (truthy(get(p_93018, NM(336), SITE(144092))) ? (G.RUNLONG_4229 * dp_93025) : (num(get(p_93018, NM(171), SITE(144091))) * dp_93025));
(void)({ const Value t228686 = p_93018; const Value t228688 = get(t228686, NM(221), SITE(144093)); const Value t228689 = add(t228688, Value(dp_93025)); set(t228686, NM(221), t228689, SITE(144094)); t228689; });
(void)({ const Value t228690 = p_93018; const Value t228692 = get(t228690, NM(928), SITE(144095)); const Value t228693 = add(t228692, Value(go4_93026)); set(t228690, NM(928), t228693, SITE(144096)); t228693; });
(void)({ const Value t228694 = self; const Value t228696 = get(t228694, NM(7), SITE(144097)); const Value t228697 = add(t228696, Value((go4_93026 * num(get(p_93018, NM(114), SITE(144098)))))); set(t228694, NM(7), t228697, SITE(144099)); t228697; });
(void)({ Value t228698 = get(p_93018, NM(221), SITE(144100)); Value t228699 = get(p_93018, NM(474), SITE(144101)); f4705(t228698, t228699, get(p_93018, NM(336), SITE(144102)), n3_93020); });
(void)({ const Value t228700 = self; ({ const Value t228701[] = {n3_93020, TX(62)}; invoke(t228700, NM(499), SITE(144103), t228701, uint32_t(2)); }); });
(void)({ const Value t228702 = self; ({ const Value t228703[] = {Value(((num(u_93019) - (num(turn5_93024) * 0.5)) / 0.28))}; invoke(t228702, NM(400), SITE(144104), t228703, uint32_t(1)); }); });
if ((truthy(get(p_93018, NM(336), SITE(144110))) ? (({ Value t228704 = get(p_93018, NM(928), SITE(144105)); less(t228704, Value((num(get(p_93018, NM(58), SITE(144106))) - 0.35)), 3); }) && (Jmod((num(get(p_93018, NM(221), SITE(144107))) * 2.0), 1.0) < 0.24)) : ({ Value t228705 = get(p_93018, NM(221), SITE(144108)); less(t228705, Value((0.13 + (num(get(p_93018, NM(626), SITE(144109))) * 0.5))), 3); }))) {
{
double c2_93027 = ({ Value t228706 = get(p_93018, NM(221), SITE(144111)); (num(t228706) - std::floor(num(get(p_93018, NM(221), SITE(144112))))); });
(void)({ const Value t228709 = made(SHAPE(2185), {TX(4992), Value(0.42), ({ Value t228708 = get(self, NM(7), SITE(144113)); add(t228708, Value(({ Value t228707 = get(p_93018, NM(114), SITE(144114)); (num(t228707) * num(element(n3_93020, ((c2_93027 < 0.5) ? 3.0 : 6.0)))); }))); })}); set(self, NM(221), t228709, SITE(144115)); t228709; });
(void)({ const Value t228710 = get(self, NM(112), SITE(144116)); ({ const Value t228711[] = {s2_93021}; invoke(t228710, NM(179), SITE(144117), t228711, uint32_t(1)); }); });
(void)({ const Value t228712 = get(self, NM(7), SITE(144118)); set(self, NM(222), t228712, SITE(144119)); t228712; });
(void)({ const double t228713 = 0.0; set(self, NM(122), Value(t228713), SITE(144120)); t228713; });
}
}
return undefined;
}
}
if (equal(get(p_93018, NM(918), SITE(144121)), TX(4992))) {
{
(void)({ const Value t228714 = G.DO_4243; ({ const Value t228715[] = {n3_93020, Value(0.0)}; invoke(t228714, NM(632), SITE(144122), t228715, uint32_t(2)); }); });
(void)({ const Value t228716 = self; ({ const Value t228717[] = {n3_93020, TX(61)}; invoke(t228716, NM(499), SITE(144123), t228717, uint32_t(2)); }); });
(void)({ const Value t228720 = ({ const Value t228718[] = {get(self, NM(222), SITE(144124)), get(p_93018, NM(7), SITE(144125)), ({ const Value t228719[] = {Value((num(u_93019) / num(get(p_93018, NM(217), SITE(144126)))))}; call(G.ease9_4205, undefined, t228719, uint32_t(1)); })}; call(G.mix13_4204, undefined, t228718, uint32_t(3)); }); set(self, NM(7), t228720, SITE(144127)); t228720; });
(void)({ const Value t228721 = self; ({ const Value t228722[] = {Value((num(u_93019) / num(get(p_93018, NM(217), SITE(144128)))))}; invoke(t228721, NM(400), SITE(144129), t228722, uint32_t(1)); }); });
(void)({ const Value t228723 = s2_93021; const Value t228724 = Value((({ Value t228727 = element(get(self, NM(112), SITE(144130)), 3.0); less(t228727, element(get(self, NM(112), SITE(144131)), 6.0), 0); }) ? 4.0 : 7.0)); const Value t228725 = element(t228723, t228724); const Value t228726 = add(t228725, Value((std::sin((num(({ const Value t228728[] = {Value((num(u_93019) / num(get(p_93018, NM(217), SITE(144132)))))}; call(G.clamp18_4203, undefined, t228728, uint32_t(1)); })) * M_PI)) * 0.045))); put(t228723, t228724, t228726); t228726; });
if (less(u_93019, get(p_93018, NM(217), SITE(144133)), 3)) {
(void)({ const Value t228729 = self; invoke(t228729, NM(494), SITE(144134), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_93018, NM(918), SITE(144135)), TX(13723))) {
{
(void)({ const Value t228730 = self; ({ const Value t228731[] = {p_93018, u_93019}; invoke(t228730, NM(290), SITE(144136), t228731, uint32_t(2)); }); });
if (less(u_93019, get(p_93018, NM(75), SITE(144137)), 3)) {
(void)({ const Value t228732 = self; invoke(t228732, NM(494), SITE(144138), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// Y 139781
double f16038(Value m3_93840, Value y_93811, Value k_93812) { 
return (num(y_93811) - (num(m3_93840) * num(k_93812)));
}
// css8 140747
Value w16104(const Call& c) { (void)c;     Value c2_94428 = c[0]; Value t232807 = c[1]; if (t232807.undef()) t232807 = Value(1.0); Value a2_94429 = t232807; 
return glue({TX(85), ({ const Value t232808 = c2_94428; ({ const Value t232809[] = {Value(function(w16105, "", 1, {}, 2))}; invoke(t232808, NM(16), SITE(147675), t232809, uint32_t(1)); }); }), TX(1), a2_94429, TX(21)});
}
// flat10 141355
Value w16172(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[27];  const Value x_94648 = c.fn->held_()[0]; const Value dt_94647 = c.fn->held_()[1]; const Value mo_94674 = c.fn->held_()[2]; const double k_94679 = num(c.fn->held_()[3]); const double high4_94666 = num(c.fn->held_()[4]); const Value w_94649 = c.fn->held_()[5]; const Value h4_94650 = c.fn->held_()[6]; const Value lane3_94683 = c.fn->held_()[7]; const Value ve_94685 = c.fn->held_()[8]; const Value t_94645 = c.fn->held_()[9]; const Value top2_94665 = c.fn->held_()[10]; const double eye4_94680 = num(c.fn->held_()[11]); const bool on13_94672 = truthy(c.fn->held_()[12]); const Value cam_94673 = c.fn->held_()[13]; const double k0_94670 = num(c.fn->held_()[14]); const Value FIN_94651 = c.fn->held_()[15]; const Value X_94681 = c.fn->held_()[16]; const Value end_94652 = c.fn->held_()[17]; const Value sky2_94669 = c.fn->held_()[18]; const Value wide4_94655 = c.fn->held_()[19]; const Value f3_94654 = c.fn->held_()[20]; const double H6_94667 = num(c.fn->held_()[21]); const Value rival_94646 = c.fn->held_()[22]; const Value pos_94653 = c.fn->held_()[23]; const Value sc_94671 = c.fn->held_()[24]; const bool help_94684 = truthy(c.fn->held_()[25]); const Value a2_94675 = c.fn->held_()[26];   
if (less(get(self, NM(2216), SITE(148772)), Value(0.01), 1)) {
{
(void)({ const Value t233816 = x_94648; invoke(t233816, NM(31), SITE(148773), nullptr, uint32_t(0)); });
(void)({ const Value t233817 = x_94648; ({ const Value t233818[] = {Value((({ double t233820 = std::sin((num(({ const Value t233819 = G.TICK_204; invoke(t233819, NM(939), SITE(148774), nullptr, uint32_t(0)); })) * 0.09)); (t233820 * num(get(self, NM(2216), SITE(148775)))); }) * 7.0)), Value((({ double t233822 = std::cos((num(({ const Value t233821 = G.TICK_204; invoke(t233821, NM(939), SITE(148776), nullptr, uint32_t(0)); })) * 0.13)); (t233822 * num(get(self, NM(2216), SITE(148777)))); }) * 5.0))}; invoke(t233817, NM(180), SITE(148778), t233818, uint32_t(2)); }); });
(void)({ const Value t233823 = self; const Value t233825 = get(t233823, NM(2216), SITE(148779)); const double t233826 = (num(t233825) * (1.0 - (num(dt_94647) * 3.0))); set(t233823, NM(2216), Value(t233826), SITE(148780)); t233826; });
}
} else {
{
(void)({ const Value t233827 = x_94648; invoke(t233827, NM(31), SITE(148781), nullptr, uint32_t(0)); });
if (truthy(get(mo_94674, NM(101), SITE(148782)))) {
(void)({ const Value t233828 = x_94648; ({ const Value t233829[] = {get(mo_94674, NM(237), SITE(148783)), get(mo_94674, NM(238), SITE(148784))}; invoke(t233828, NM(180), SITE(148785), t233829, uint32_t(2)); }); });
}
}
}
Value smear_94708 = ({ const Value t233830 = mo_94674; ({ const Value t233831[] = {Value(k_94679)}; invoke(t233830, NM(370), SITE(148786), t233831, uint32_t(1)); }); }); double thin2_94709 = (1.0 / (1.0 + (num(smear_94708) / 9.0)));
(void)({ const Value t233832 = x_94648; invoke(t233832, NM(159), SITE(148787), nullptr, uint32_t(0)); });
(void)({ const Value t233833 = x_94648; ({ const Value t233834[] = {Value(0.0), Value(high4_94666), w_94649, Value((num(h4_94650) - high4_94666))}; invoke(t233833, NM(214), SITE(148788), t233834, uint32_t(4)); }); });
(void)({ const Value t233835 = x_94648; invoke(t233835, NM(290), SITE(148789), nullptr, uint32_t(0)); });
double foot8_94710 = (num(element(lane3_94683, 0.0)) - (0.85 * k_94679));
if (truthy(ve_94685)) {
{
(void)({ const Value t233837 = ({ const Value t233836 = get(t_94645, NM(1402), SITE(148790)); !t233836.none() ? t233836 : Value((num(get(t_94645, NM(1829), SITE(148791))) / 3.6)); }); set(ve_94685, NM(167), t233837, SITE(148792)); t233837; });
Value b_94715 = made(SHAPE(1927), {Value(0.0), Value(high4_94666), w_94649, Value((num(h4_94650) - high4_94666))}); double ms_94716 = Jmin(1.0, ((0.5 * (foot8_94710 - num(top2_94665))) / (1.92 * k_94679)));
(void)({ const Value t233838 = ve_94685; ({ const Value t233839[] = {x_94648, b_94715, made(SHAPE(2247), {element(lane3_94683, 1.0), Value((foot8_94710 - (0.25 * k_94679))), Value(k_94679), Value(eye4_94680), (on13_94672 ? get(cam_94673, NM(53), SITE(148793)) : Value(0.36)), Value(k0_94670)})}; invoke(t233838, NM(533), SITE(148794), t233839, uint32_t(3)); }); });
(void)({ const Value t233840 = ve_94685; ({ const Value t233841[] = {Value(foot8_94710), FIN_94651, Value((k_94679 * ms_94716))}; invoke(t233840, NM(1701), SITE(148795), t233841, uint32_t(3)); }); });
(void)({ const Value t233842 = ve_94685; ({ const Value t233843[] = {Value(foot8_94710), h4_94650}; invoke(t233842, NM(423), SITE(148796), t233843, uint32_t(2)); }); });
(void)({ const Value t233844 = ve_94685; ({ const Value t233845[] = {FIN_94651, Value(k_94679)}; invoke(t233844, NM(1012), SITE(148797), t233845, uint32_t(2)); }); });
(void)({ const Value t233846 = ve_94685; ({ const Value t233847[] = {listed({listed({element(lane3_94683, 0.0), Value(5.0)}), listed({element(lane3_94683, 1.0), Value(6.0)})}), Value(k_94679)}; invoke(t233846, NM(2650), SITE(148798), t233847, uint32_t(2)); }); });
(void)({ const Value t233848 = ve_94685; ({ const Value t233849[] = {x_94648, Value(0.0), Value(k_94679), Value(foot8_94710)}; invoke(t233848, NM(1493), SITE(148799), t233849, uint32_t(4)); }); });
}
}
double m0_94711 = (std::floor((eye4_94680 / 5.0)) * 5.0);
if (truthy(get(mo_94674, NM(101), SITE(148800)))) {
{
(void)({ const Value t233850 = mo_94674; ({ const Value t233851[] = {x_94648, X_94681, Value(eye4_94680), Value(k_94679), w_94649, add(element(lane3_94683, 0.0), Value(9.0)), Value((num(element(lane3_94683, 1.0)) - 9.0)), (truthy(ve_94685) ? get(ve_94685, NM(955), SITE(148801)) : TX(13788)), Value(7.0)}; invoke(t233850, NM(364), SITE(148802), t233851, uint32_t(9)); }); });
(void)({ const Value t233852 = mo_94674; ({ const Value t233853[] = {x_94648, X_94681, Value(eye4_94680), Value(k_94679), w_94649, add(element(lane3_94683, 1.0), Value(9.0)), add(h4_94650, Value(4.0)), (truthy(ve_94685) ? get(ve_94685, NM(955), SITE(148803)) : TX(13788)), Value(3.0)}; invoke(t233852, NM(364), SITE(148804), t233853, uint32_t(9)); }); });
}
}
Value plain11_94712 = ({ const Value t233858 = ({ Value t233855; t233855 = ({ const Value t233857 = get(({ const Value t233856 = ve_94685; if (t233856.none()) goto L233854; get(t233856, NM(988), SITE(148805)); }), NM(1745), SITE(148806)); if (t233857.none()) goto L233854; get(t233857, NM(552), SITE(148807)); }); L233854: t233855; }); !truthy(t233858) ? t233858 : get(get(ve_94685, NM(988), SITE(148808)), NM(1745), SITE(148809)); });
(void)({ const Value t233859 = lane3_94683; ({ const Value t233860[] = {Value(function(w16173, "", 2, {ve_94685, x_94648, plain11_94712, X_94681, w_94649, end_94652, Value(k_94679), Value(m0_94711), Value(eye4_94680), Value(thin2_94709), smear_94708, FIN_94651}, 2))}; invoke(t233859, NM(21), SITE(148810), t233860, uint32_t(1)); }); });

(void)({ Value t233861 = get(G.C_30, NM(250), SITE(148811)); f16174(Value(0.0), t233861, TX(13789), listed({Value(2.0), Value(3.0)}), X_94681, w_94649, x_94648, sky2_94669, ve_94685, foot8_94710, wide4_94655, h4_94650, lane3_94683, f3_94654, t_94645, eye4_94680, k_94679); });
(void)({ Value t233862 = get(G.C_30, NM(37), SITE(148812)); f16174(FIN_94651, t233862, TX(13790), listed({Value(5.0), Value(4.0)}), X_94681, w_94649, x_94648, sky2_94669, ve_94685, foot8_94710, wide4_94655, h4_94650, lane3_94683, f3_94654, t_94645, eye4_94680, k_94679); });
(void)({ Value t233863 = add(FIN_94651, Value((num(get(get(self, NM(1432), SITE(148813)), NM(1862), SITE(148814))) * 0.6))); Value t233864 = get(G.C_30, NM(36), SITE(148815)); f16174(t233863, t233864, TX(13791), listed({Value(2.0), Value(5.0)}), X_94681, w_94649, x_94648, sky2_94669, ve_94685, foot8_94710, wide4_94655, h4_94650, lane3_94683, f3_94654, t_94645, eye4_94680, k_94679); });
if (({ double t233865 = f16171(end_94652, eye4_94680, k_94679); less(Value(t233865), add(w_94649, Value(40.0)), 0); })) {
{
double p_94727 = f16171(end_94652, eye4_94680, k_94679); Value low9_94728 = (on13_94672 ? add(element(lane3_94683, 0.0), Value(1.0)) : h4_94650); Value under12_94729 = ({ const Value t233866 = wide4_94655; !truthy(t233866) ? t233866 : Value(((p_94727 + 14.0) > (num(w_94649) - num(get(f3_94654, NM(3528), SITE(148816)))))); });
if (!truthy(ve_94685)) {
{
(void)({ const Value t233867 = get(G.C_30, NM(1506), SITE(148817)); set(x_94648, NM(25), t233867, SITE(148818)); t233867; });
(void)({ const Value t233868 = x_94648; ({ const Value t233869[] = {Value(p_94727), Value((num(top2_94665) - 4.0)), w_94649, Value((H6_94667 + 8.0))}; invoke(t233868, NM(44), SITE(148819), t233869, uint32_t(4)); }); });
}
}
if (on13_94672) {
{
(void)({ const Value t233870 = TX(333); set(x_94648, NM(25), t233870, SITE(148820)); t233870; });
(void)({ const Value t233871 = x_94648; ({ const Value t233872[] = {Value(p_94727), element(lane3_94683, 1.0), w_94649, Value(1.0)}; invoke(t233871, NM(44), SITE(148821), t233872, uint32_t(4)); }); });
}
}
(void)({ const Value t233873 = get(G.C_30, NM(1097), SITE(148822)); set(x_94648, NM(158), t233873, SITE(148823)); t233873; });
(void)({ const double t233874 = 2.0; set(x_94648, NM(162), Value(t233874), SITE(148824)); t233874; });
if (truthy(under12_94729)) {
(void)({ const double t233875 = 0.25; set(x_94648, NM(45), Value(t233875), SITE(148825)); t233875; });
}
(void)({ const Value t233876 = x_94648; invoke(t233876, NM(159), SITE(148826), nullptr, uint32_t(0)); });
(void)({ const Value t233877 = x_94648; ({ const Value t233878[] = {Value(p_94727), sky2_94669}; invoke(t233877, NM(166), SITE(148827), t233878, uint32_t(2)); }); });
(void)({ const Value t233879 = x_94648; ({ const Value t233880[] = {Value(p_94727), low9_94728}; invoke(t233879, NM(165), SITE(148828), t233880, uint32_t(2)); }); });
{ Value y_94731 = sky2_94669;
for (; ({ Value t233882 = y_94731; less(t233882, Value((num(low9_94728) - 8.0)), 0); }); (void)(y_94731 = add(y_94731, Value(9.0)))) {
{
(void)({ const Value t233883 = x_94648; ({ const Value t233884[] = {Value(p_94727), add(y_94731, Value(9.0))}; invoke(t233883, NM(166), SITE(148829), t233884, uint32_t(2)); }); });
(void)({ const Value t233885 = x_94648; ({ const Value t233886[] = {Value((p_94727 + 9.0)), y_94731}; invoke(t233885, NM(165), SITE(148830), t233886, uint32_t(2)); }); });
}
} }
(void)({ const Value t233887 = x_94648; invoke(t233887, NM(163), SITE(148831), nullptr, uint32_t(0)); });
(void)({ const double t233888 = 1.0; set(x_94648, NM(45), Value(t233888), SITE(148832)); t233888; });
(void)({ const Value t233890 = ({ const Value t233889[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t233889, uint32_t(2)); }); set(x_94648, NM(24), t233890, SITE(148833)); t233890; });
(void)({ const Value t233891 = get(G.C_30, NM(1097), SITE(148834)); set(x_94648, NM(25), t233891, SITE(148835)); t233891; });
bool late3_94730 = ((p_94727 + 62.0) > (num(w_94649) - num(get(f3_94654, NM(126), SITE(148836)))));
if (late3_94730) {
(void)({ const Value t233892 = TX(9); set(x_94648, NM(28), t233892, SITE(148837)); t233892; });
}
if (truthy(under12_94729)) { (void)0.0;
 } else { if (truthy(ve_94685)) { (void)({ const Value t233893 = ve_94685; ({ const Value t233894[] = {x_94648, TX(13792), Value((late3_94730 ? (p_94727 - 6.0) : (p_94727 + 14.0))), add(sky2_94669, Value(12.0)), get(G.C_30, NM(1097), SITE(148838))}; invoke(t233893, NM(37), SITE(148839), t233894, uint32_t(5)); }); });
 } else { (void)({ const Value t233895 = x_94648; ({ const Value t233896[] = {TX(13792), Value((late3_94730 ? (p_94727 - 6.0) : (p_94727 + 14.0))), add(sky2_94669, Value(12.0))}; invoke(t233895, NM(29), SITE(148840), t233896, uint32_t(3)); }); });
 }
 }
(void)({ const Value t233897 = TX(12); set(x_94648, NM(28), t233897, SITE(148841)); t233897; });
}
}
if ((f16171(Value((-G.BACK4_4305)), eye4_94680, k_94679) > (-40.0))) {
{
double p_94732 = f16171(Value((-G.BACK4_4305)), eye4_94680, k_94679); Value low9_94733 = (on13_94672 ? element(lane3_94683, 1.0) : h4_94650);
if (!truthy(ve_94685)) {
{
(void)({ const Value t233898 = get(G.C_30, NM(1506), SITE(148842)); set(x_94648, NM(25), t233898, SITE(148843)); t233898; });
(void)({ const Value t233899 = x_94648; ({ const Value t233900[] = {Value(0.0), Value((num(top2_94665) - 4.0)), Value(Jmax(0.0, p_94732)), Value((H6_94667 + 8.0))}; invoke(t233899, NM(44), SITE(148844), t233900, uint32_t(4)); }); });
}
}
(void)({ const Value t233901 = get(G.C_30, NM(1097), SITE(148845)); set(x_94648, NM(158), t233901, SITE(148846)); t233901; });
(void)({ const double t233902 = 2.0; set(x_94648, NM(162), Value(t233902), SITE(148847)); t233902; });
(void)({ const Value t233903 = x_94648; invoke(t233903, NM(159), SITE(148848), nullptr, uint32_t(0)); });
(void)({ const Value t233904 = x_94648; ({ const Value t233905[] = {Value(p_94732), sky2_94669}; invoke(t233904, NM(166), SITE(148849), t233905, uint32_t(2)); }); });
(void)({ const Value t233906 = x_94648; ({ const Value t233907[] = {Value(p_94732), low9_94733}; invoke(t233906, NM(165), SITE(148850), t233907, uint32_t(2)); }); });
{ Value y_94734 = sky2_94669;
for (; ({ Value t233909 = y_94734; less(t233909, Value((num(low9_94733) - 8.0)), 0); }); (void)(y_94734 = add(y_94734, Value(9.0)))) {
{
(void)({ const Value t233910 = x_94648; ({ const Value t233911[] = {Value(p_94732), y_94734}; invoke(t233910, NM(166), SITE(148851), t233911, uint32_t(2)); }); });
(void)({ const Value t233912 = x_94648; ({ const Value t233913[] = {Value((p_94732 - 9.0)), add(y_94734, Value(9.0))}; invoke(t233912, NM(165), SITE(148852), t233913, uint32_t(2)); }); });
}
} }
(void)({ const Value t233914 = x_94648; invoke(t233914, NM(163), SITE(148853), nullptr, uint32_t(0)); });
(void)({ const Value t233916 = ({ const Value t233915[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t233915, uint32_t(2)); }); set(x_94648, NM(24), t233916, SITE(148854)); t233916; });
(void)({ const Value t233917 = get(G.C_30, NM(1097), SITE(148855)); set(x_94648, NM(25), t233917, SITE(148856)); t233917; });
if (truthy(ve_94685)) { (void)({ const Value t233918 = ve_94685; ({ const Value t233919[] = {x_94648, TX(13793), Value((p_94732 + 6.0)), add(sky2_94669, Value(12.0)), get(G.C_30, NM(1097), SITE(148857))}; invoke(t233918, NM(37), SITE(148858), t233919, uint32_t(5)); }); });
 } else { (void)({ const Value t233920 = x_94648; ({ const Value t233921[] = {TX(13793), Value((p_94732 + 6.0)), add(sky2_94669, Value(12.0))}; invoke(t233920, NM(29), SITE(148859), t233921, uint32_t(3)); }); });
 }
}
}
if (truthy(rival_94646)) {
{
(void)({ Value t233938 = get(rival_94646, NM(56), SITE(148860)); double t233939 = f16171(get(rival_94646, NM(1754), SITE(148861)), eye4_94680, k_94679); Value t233940 = element(lane3_94683, 0.0); Value t233941 = get(rival_94646, NM(1754), SITE(148862)); f4735(x_94648, t233938, t233939, t233940, k_94679, t233941, made(SHAPE(2248), {Value(true), ({ const Value t233923 = rival_94646; Value t233922 = get(t233923, NM(3479), SITE(148863)); if (!truthy(t233922)) { t233922 = ({ const Value t233924[] = {get(rival_94646, NM(56), SITE(148865)), get(({ const Value t233926 = rival_94646; Value t233925 = get(t233926, NM(1021), SITE(148866)); if (!truthy(t233925)) { t233925 = ({ const Value t233927[] = {get(rival_94646, NM(56), SITE(148868)), ({ const Value t233928[] = {get(rival_94646, NM(64), SITE(148869))}; call(G.idOf_1267, undefined, t233928, uint32_t(1)); })}; call(G.other_1270, undefined, t233927, uint32_t(2)); }); set(t233926, NM(1021), t233925, SITE(148867)); } t233925; }), NM(128), SITE(148870))}; call(G.racer_1334, undefined, t233924, uint32_t(2)); }); set(t233923, NM(3479), t233922, SITE(148864)); } t233922; }), (truthy(ve_94685) ? ({ 0.0; undefined; }) : TX(13794)), ({ const Value t233930 = rival_94646; Value t233929 = get(t233930, NM(1021), SITE(148871)); if (!truthy(t233929)) { t233929 = ({ const Value t233931[] = {get(rival_94646, NM(56), SITE(148873)), ({ const Value t233932[] = {get(rival_94646, NM(64), SITE(148874))}; call(G.idOf_1267, undefined, t233932, uint32_t(1)); })}; call(G.other_1270, undefined, t233931, uint32_t(2)); }); set(t233930, NM(1021), t233929, SITE(148872)); } t233929; }), (truthy(get(mo_94674, NM(101), SITE(148881))) ? ({ const Value t233933 = mo_94674; ({ const Value t233934[] = {({ const Value t233935 = mo_94674; ({ const Value t233936[] = {get(rival_94646, NM(1754), SITE(148875)), dt_94647}; invoke(t233935, NM(480), SITE(148876), t233936, uint32_t(2)); }); }), get(element(get(({ Value t233937 = G.ART_1313; element(t233937, get(rival_94646, NM(56), SITE(148877))); }), NM(583), SITE(148878)), 0.0), NM(126), SITE(148879))}; invoke(t233933, NM(1458), SITE(148880), t233934, uint32_t(2)); }); }) : Value(0.0))})); });
(void)({ const Value t233943 = ({ const Value t233942[] = {Value(12.0)}; call(G.F_31, undefined, t233942, uint32_t(1)); }); set(x_94648, NM(24), t233943, SITE(148882)); t233943; });
(void)({ const Value t233944 = get(G.C_30, NM(250), SITE(148883)); set(x_94648, NM(25), t233944, SITE(148884)); t233944; });
double rx_94735 = f16171(get(rival_94646, NM(1754), SITE(148885)), eye4_94680, k_94679);
if ((((rx_94735 < 0.0) || less(Value(rx_94735), add(w_94649, Value(60.0)), 1)) && less(get(t_94645, NM(1755), SITE(148886)), Value(3.0), 0))) {
{
(void)({ const Value t233945 = ((rx_94735 < 0.0) ? TX(12) : TX(9)); set(x_94648, NM(28), t233945, SITE(148887)); t233945; });
if (truthy(ve_94685)) {
(void)({ const Value t233946 = ve_94685; ({ const Value t233947[] = {x_94648, glue({get(rival_94646, NM(64), SITE(148888)), TX(197), ({ const Value t233948 = Value(std::fabs((num(get(rival_94646, NM(1754), SITE(148889))) - num(pos_94653)))); ({ const Value t233949[] = {Value(0.0)}; invoke(t233948, NM(174), SITE(148890), t233949, uint32_t(1)); }); }), TX(13783), ((rx_94735 < 0.0) ? TX(4923) : TX(4859))}), Value(({ Value t233951 = ((rx_94735 < 0.0) ? get(f3_94654, NM(3527), SITE(148891)) : Value(({ double t233950 = (num(w_94649) - ((less(get(t_94645, NM(1755), SITE(148892)), Value(2.0), 2) && less(pos_94653, Value(40.0), 0)) ? (truthy(wide4_94655) ? 70.0 : 90.0) : 0.0)); (t233950 - num(get(f3_94654, NM(3528), SITE(148893)))); }))); (num(t233951) - num((truthy(get(mo_94674, NM(101), SITE(148895))) ? get(mo_94674, NM(237), SITE(148894)) : Value(0.0)))); })), Value(({ double t233952 = (num(element(lane3_94683, 0.0)) - 8.0); (t233952 - num((truthy(get(mo_94674, NM(101), SITE(148897))) ? get(mo_94674, NM(238), SITE(148896)) : Value(0.0)))); })), get(G.C_30, NM(37), SITE(148898))}; invoke(t233946, NM(37), SITE(148899), t233947, uint32_t(5)); }); });
} else {
(void)({ const Value t233953 = x_94648; ({ const Value t233954[] = {glue({get(rival_94646, NM(64), SITE(148900)), TX(197), ({ const Value t233955 = Value(std::fabs((num(get(rival_94646, NM(1754), SITE(148901))) - num(pos_94653)))); ({ const Value t233956[] = {Value(0.0)}; invoke(t233955, NM(174), SITE(148902), t233956, uint32_t(1)); }); }), TX(13783), ((rx_94735 < 0.0) ? TX(4923) : TX(4859))}), Value(({ Value t233958 = ((rx_94735 < 0.0) ? get(f3_94654, NM(3527), SITE(148903)) : Value(({ double t233957 = (num(w_94649) - ((less(get(t_94645, NM(1755), SITE(148904)), Value(2.0), 2) && less(pos_94653, Value(40.0), 0)) ? (truthy(wide4_94655) ? 70.0 : 90.0) : 0.0)); (t233957 - num(get(f3_94654, NM(3528), SITE(148905)))); }))); (num(t233958) - num((truthy(get(mo_94674, NM(101), SITE(148907))) ? get(mo_94674, NM(237), SITE(148906)) : Value(0.0)))); })), Value(({ double t233959 = (num(element(lane3_94683, 0.0)) - 8.0); (t233959 - num((truthy(get(mo_94674, NM(101), SITE(148909))) ? get(mo_94674, NM(238), SITE(148908)) : Value(0.0)))); }))}; invoke(t233953, NM(29), SITE(148910), t233954, uint32_t(3)); }); });
}
(void)({ const Value t233960 = TX(12); set(x_94648, NM(28), t233960, SITE(148911)); t233960; });
}
}
}
}
Value v_94714 = get(self, NM(322), SITE(148912));
(void)({ const double t233961 = eye4_94680; set(self, NM(805), Value(t233961), SITE(148913)); t233961; });
(void)({ const double t233962 = k_94679; set(v_94714, NM(135), Value(t233962), SITE(148914)); t233962; });
(void)({ const Value t233963 = element(lane3_94683, 1.0); set(v_94714, NM(8), t233963, SITE(148915)); t233963; });
(void)({ const Value t233964 = w_94649; set(v_94714, NM(4), t233964, SITE(148916)); t233964; });
(void)({ const Value t233965 = h4_94650; set(v_94714, NM(182), t233965, SITE(148917)); t233965; });
(void)({ const Value t233966 = sc_94671; ({ const Value t233967[] = {x_94648, v_94714}; invoke(t233966, NM(542), SITE(148918), t233967, uint32_t(2)); }); });
(void)({ const Value t233968 = sc_94671; ({ const Value t233969[] = {x_94648, v_94714, made(SHAPE(2249), {get(mo_94674, NM(1127), SITE(148919)), get(mo_94674, NM(458), SITE(148920))})}; invoke(t233968, NM(930), SITE(148921), t233969, uint32_t(3)); }); });
(void)({ const Value t233970 = sc_94671; ({ const Value t233971[] = {x_94648, v_94714}; invoke(t233970, NM(359), SITE(148922), t233971, uint32_t(2)); }); });
if (help_94684) {
{
(void)({ const Value t233972 = x_94648; invoke(t233972, NM(31), SITE(148923), nullptr, uint32_t(0)); });
(void)({ double t233974 = f16171(get(get(self, NM(1766), SITE(148924)), NM(77), SITE(148925)), eye4_94680, k_94679); Value t233975 = ({ Value t233973 = element(lane3_94683, 1.0); add(t233973, Value((truthy(wide4_94655) ? 15.0 : 9.0))); }); f4123(x_94648, t233974, t233975, (k_94679 * 1.1), get(self, NM(1766), SITE(148926)), undefined); });
(void)({ const Value t233976 = x_94648; invoke(t233976, NM(38), SITE(148927), nullptr, uint32_t(0)); });
}
}
if (truthy(ve_94685)) {
(void)({ const Value t233977 = ve_94685; ({ const Value t233978[] = {Value(({ double t233979 = f16171(pos_94653, eye4_94680, k_94679); (t233979 - ((num(lengthOf(a2_94675, SITE(148928))) / 2.0) * k_94679)); })), element(lane3_94683, 1.0), Value(k_94679), lengthOf(a2_94675, SITE(148929)), Value((less(get(get(ve_94685, NM(988), SITE(148930)), NM(204), SITE(148931)), Value(0.5), 1) ? 1.0 : 0.0))}; invoke(t233977, NM(359), SITE(148932), t233978, uint32_t(5)); }); });
}
(void)({ const Value t233980 = x_94648; invoke(t233980, NM(38), SITE(148933), nullptr, uint32_t(0)); });
return Value(true);
}
// airy 143656
Value w16415(const Call& c) { Globals& G = *now_; (void)c;     Value e_95443 = c[0]; Value a2_95444 = c[1]; Value b_95445 = c[2]; 
return Value(({ Value t236553 = ({ const Value t236551[] = {get(e_95443, NM(273), SITE(151420)), a2_95444, b_95445}; call(G.up3_4386, undefined, t236551, uint32_t(3)); }); (num(t236553) * (1.0 - num(({ const Value t236552[] = {get(e_95443, NM(273), SITE(151421)), Value(9.0), Value(12.0)}; call(G.up3_4386, undefined, t236552, uint32_t(3)); })))); }));
}
// function 143688
Value w16444(const Call& c) { Globals& G = *now_; (void)c;     Value e_95474 = c[0]; 
return Value((({ double t236814 = ({ double t236812 = ({ Value t236809 = ({ const Value t236807[] = {e_95474, TX(1875), TX(7281)}; call(G.at12_4388, undefined, t236807, uint32_t(3)); }); (num(t236809) * num(({ Value t236808 = get(e_95474, NM(326), SITE(151548)); add(t236808, Value((0.4 * num(get(e_95474, NM(3662), SITE(151549)))))); }))); }); (t236812 * num(({ const Value t236810 = e_95474; ({ const Value t236811[] = {Value(112.0), Value(240.0)}; invoke(t236810, NM(395), SITE(151550), t236811, uint32_t(2)); }); }))); }); (t236814 * num(({ const Value t236813[] = {get(e_95474, NM(104), SITE(151551)), Value(10.0), Value(15.0)}; call(G.up3_4386, undefined, t236813, uint32_t(3)); }))); }) * 1.3));
}
// function 143885
Value w16620(const Call& c) { Globals& G = *now_; (void)c;     Value e_95653 = c[0]; 
return Value(({ Value t237991 = get(e_95653, NM(847), SITE(152108)); (num(t237991) * num(({ const Value t237989 = ({ const Value t237988[] = {Value(14.5), Value(21.5)}; call(G.run6_4405, undefined, t237988, uint32_t(2)); }); ({ const Value t237990[] = {e_95653}; call(t237989, undefined, t237990, uint32_t(1)); }); }))); }));
}
// function 144462
Value w16831(const Call& c) { (void)c;   const Value v_95997 = c.fn->held_()[0];  Value r_96000 = c[0]; 
return Value(equal(get(r_96000, NM(167), SITE(153357)), v_95997));
}
// take3 146227
static Sleeper g17028(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on13_96768 = c.fn->held_()[0]; Box* first3_96770 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Value who4_96775 = c[0]; Value file2_96776 = c[1]; Value clips2_96777 = c[2]; Value rate_96778 = c[3]; 
Value raw_96779 = (co_await Wait{({ const Value t242477 = ({ const Value t242476[] = {f17027(file2_96776)}; call(global(NM(1208), SITE(155936)), undefined, t242476, uint32_t(1)); }); ({ const Value t242478[] = {Value(function(w17029, "", 1, {file2_96776}, 2))}; invoke(t242477, NM(1219), SITE(155937), t242478, uint32_t(1)); }); })});
if (!truthy(call(on13_96768, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
Value map_96780 = Value(object());
if (truthy(first3_96770->v)) {
(void)({ const Value t242479 = Value(object()); set(self, NM(167), t242479, SITE(155938)); t242479; });
}
Value g_96781 = ({ const Value t242481 = get(self, NM(167), SITE(155939)); const Value t242482 = who4_96775; Value t242480 = element(t242481, t242482); if (!truthy(t242480)) { t242480 = Value(object()); put(t242481, t242482, t242480); } t242480; });
for (Walk t242483(clips2_96777); t242483.next();) { const Value t242484 = listOf(t242483.now()); Value id_96783 = element(t242484, 0.0); const Value t242485 = listOf(element(t242484, 1.0)); Value s2_96784 = element(t242485, 0.0); Value len2_96785 = element(t242485, 1.0); Value t242486 = element(t242485, 2.0); if (t242486.undef()) t242486 = Value(1.0); Value rank_96786 = t242486; Value t242487 = element(t242485, 3.0); if (t242487.undef()) t242487 = TX(2382); Value mood_96787 = t242487; Value t242488 = element(t242485, 4.0); if (t242488.undef()) t242488 = Value(0.2); Value wild3_96788 = t242488; Value t242489 = element(t242485, 5.0); if (t242489.undef()) t242489 = Value(0.0); Value part_96789 = t242489;
{
Value dot3_96790 = ({ const Value t242490 = id_96783; ({ const Value t242491[] = {TX(2801)}; invoke(t242490, NM(1031), SITE(155940), t242491, uint32_t(1)); }); }); Value grp_96791 = (less(dot3_96790, Value(0.0), 1) ? ({ const Value t242492 = id_96783; ({ const Value t242493[] = {Value(0.0), dot3_96790}; invoke(t242492, NM(211), SITE(155941), t242493, uint32_t(2)); }); }) : id_96783);
(void)({ Value t242495 = add(add(who4_96775, TX(115)), id_96783); ({ const Value t242494 = listed({s2_96784, len2_96785}); put(map_96780, t242495, t242494); t242494; }); });
(void)({ const Value t242499 = ({ const Value t242497 = g_96781; const Value t242498 = grp_96791; Value t242496 = element(t242497, t242498); if (!truthy(t242496)) { t242496 = Value(array()); put(t242497, t242498, t242496); } t242496; }); ({ const Value t242500[] = {made(SHAPE(2355), {add(add(who4_96775, TX(115)), id_96783), id_96783, len2_96785, mood_96787, wild3_96788, rank_96786, Value(!truthy(part_96789))})}; invoke(t242499, NM(2), SITE(155942), t242500, uint32_t(1)); }); });
}
}
(void)({ const Value t242501 = get(self, NM(182), SITE(155943)); ({ const Value t242502[] = {TX(14126), made(SHAPE(2356), {get(raw_96779, NM(3753), SITE(155944)), map_96780, rate_96778, first3_96770->v})}; invoke(t242501, NM(2317), SITE(155945), t242502, uint32_t(2)); }); });
(void)(first3_96770->v = Value(false));
co_return undefined;
}
Value w17028(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17028(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 146297
Value w17046(const Call& c) { (void)c;   const Value news_96824 = c.fn->held_()[0];  Value q2_96839 = c[0]; 
return listed({q2_96839, ({ const Value t242619[] = {q2_96839}; call(news_96824, undefined, t242619, uint32_t(1)); })});
}
// function 146613
Value w17122(const Call& c) { (void)c;   const Value d_97023 = c.fn->held_()[0]; const Value ax2_97022 = c.fn->held_()[1];  Value __97024 = c[0]; Value n3_97025 = c[1]; 
return Value((equal(d_97023, Value(2.0)) || (equal(d_97023, Value(1.0)) ? equal(n3_97025, Value((num(lengthOf(ax2_97022, SITE(156408))) - 1.0))) : less(n3_97025, Value(Jmax(1.0, (num(lengthOf(ax2_97022, SITE(156409))) - 1.0))), 0))));
}
// function 146821
Value w17140(const Call& c) { (void)c;   const Value l_97106 = c.fn->held_()[0];  Value n3_97112 = c[0]; 
return ({ const Value t243411 = l_97106; ({ const Value t243412[] = {Value(function(w17141, "", 3, {n3_97112}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t243411, NM(498), SITE(156779), t243412, uint32_t(2)); }); });
}
// lampPost 148521
Value w17301(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98114 = c[0]; Value y_98115 = c[1]; Value m3_98116 = c[2]; Value ink_98117 = c[3]; Value S37_98118 = c[4]; 
const Value t246047 = get(self, NM(988), SITE(158893)); needObject(t246047); Value c2_98119 = get(t246047, NM(128), SITE(158894));
if (truthy(get(S37_98118, NM(552), SITE(158895)))) {
{
for (Walk t246048(listed({Value((-0.18)), Value(0.14)})); t246048.next();) { Value e_98126 = t246048.now();
(void)({ Value t246049 = add(e_98126, Value(0.05)); f17302(e_98126, t246049, 0.0, 3.0, listed({Value(176.0), Value(148.0), Value(92.0)}), ink_98117, c2_98119, x_98114, m3_98116, y_98115); });
}
(void)f17302(Value((-0.2)), Value(0.2), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), ink_98117, c2_98119, x_98114, m3_98116, y_98115);
(void)f17302(Value(0.14), Value(0.2), 0.7, 2.84, listed({Value(56.0), Value(84.0), Value(96.0)}), ink_98117, c2_98119, x_98114, m3_98116, y_98115);
{ double i_98127 = 0.0;
for (; (i_98127 < 3.0); (i_98127 = (i_98127 + 1.0))) {
(void)({ double t246051 = ((-0.3) + (i_98127 * 0.3)); double t246052 = ((-0.02) + (i_98127 * 0.3)); f17302(Value(t246051), Value(t246052), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), ink_98117, c2_98119, x_98114, m3_98116, y_98115); });
} }
}
} else {
{
(void)f17302(Value((-0.35)), Value(0.35), 0.0, 0.12, listed({Value(132.0), Value(132.0), Value(128.0)}), ink_98117, c2_98119, x_98114, m3_98116, y_98115);
(void)f17302(Value((-0.06)), Value(0.06), 0.0, 0.8, listed({Value(142.0), Value(148.0), Value(152.0)}), ink_98117, c2_98119, x_98114, m3_98116, y_98115);
(void)f17302(Value((-0.1)), Value(0.1), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), ink_98117, c2_98119, x_98114, m3_98116, y_98115);
}
}
if (truthy(get(S37_98118, NM(552), SITE(158896)))) {
{
Value bk_98128 = Value(function(w17303, "bk", 2, {x_98114, m3_98116, y_98115}, 2));
(void)({ const Value t246054 = ({ const Value t246053[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(ink_98117, undefined, t246053, uint32_t(1)); }); set(c2_98119, NM(158), t246054, SITE(158897)); t246054; });
(void)({ const double t246055 = Jmax(1.0, (0.05 * num(m3_98116))); set(c2_98119, NM(162), Value(t246055), SITE(158898)); t246055; });
for (Walk t246056(listed({Value(0.0), Value(1.05)})); t246056.next();) { Value q2_98131 = t246056.now();
{
(void)({ const Value t246057 = c2_98119; invoke(t246057, NM(159), SITE(158899), nullptr, uint32_t(0)); });
(void)({ const Value t246058 = c2_98119; ({ Arr* t246059 = array(4); spread(t246059, ({ const Value t246060[] = {q2_98131, Value(0.33)}; call(bk_98128, undefined, t246060, uint32_t(2)); })); t246059->push(Value((0.33 * num(m3_98116)))); t246059->push(Value(0.0)); t246059->push(Value(G.TAU66_4477)); const Value t246059r = invoke(t246058, NM(175), SITE(158900), t246059->a, uint32_t(t246059->n)); keep(t246059); t246059r; }); });
(void)({ const Value t246061 = c2_98119; invoke(t246061, NM(163), SITE(158901), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t246063 = ({ const Value t246062[] = {listed({Value(40.0), Value(70.0), Value(96.0)})}; call(ink_98117, undefined, t246062, uint32_t(1)); }); set(c2_98119, NM(158), t246063, SITE(158902)); t246063; });
(void)({ const Value t246064 = c2_98119; invoke(t246064, NM(159), SITE(158903), nullptr, uint32_t(0)); });
for (Walk t246065(({ const Value t246067 = listed({listed({Value(0.0), Value(0.33)}), listed({Value(0.3), Value(0.78)}), listed({Value(0.9), Value(0.82)}), listed({Value(1.05), Value(0.33)}), listed({Value(0.88), Value(0.95)}), listed({Value(0.92), Value(0.74)}), listed({Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33)})}); invoke(t246067, NM(51), SITE(158904), nullptr, uint32_t(0)); })); t246065.next();) { const Value t246066 = listOf(t246065.now()); Value i_98132 = element(t246066, 0.0); Value q2_98133 = element(t246066, 1.0);
if (truthy(i_98132)) { (void)({ const Value t246068 = c2_98119; ({ Arr* t246069 = array(1); spread(t246069, ({ Arr* t246070 = array(1); spread(t246070, q2_98133); const Value t246070r = call(bk_98128, undefined, t246070->a, uint32_t(t246070->n)); keep(t246070); t246070r; })); const Value t246069r = invoke(t246068, NM(165), SITE(158905), t246069->a, uint32_t(t246069->n)); keep(t246069); t246069r; }); });
 } else { (void)({ const Value t246071 = c2_98119; ({ Arr* t246072 = array(1); spread(t246072, ({ Arr* t246073 = array(1); spread(t246073, q2_98133); const Value t246073r = call(bk_98128, undefined, t246073->a, uint32_t(t246073->n)); keep(t246073); t246073r; })); const Value t246072r = invoke(t246071, NM(166), SITE(158906), t246072->a, uint32_t(t246072->n)); keep(t246072); t246072r; }); });
 }
}
(void)({ const Value t246074 = c2_98119; invoke(t246074, NM(163), SITE(158907), nullptr, uint32_t(0)); });
(void)f17302(Value(0.46), Value(0.74), 0.84, 0.9, listed({Value(38.0), Value(42.0), Value(46.0)}), ink_98117, c2_98119, x_98114, m3_98116, y_98115);
}
} else {
{ double i_98134 = 0.0;
for (; (i_98134 < 7.0); (i_98134 = (i_98134 + 1.0))) {
(void)({ double t246076 = (2.62 - (i_98134 * 0.28)); double t246077 = (2.74 - (i_98134 * 0.28)); f17302(Value((-0.16)), Value((-0.08)), t246076, t246077, ((i_98134 < 5.0) ? listed({Value(104.0), Value(88.0), Value(52.0)}) : ((i_98134 == 5.0) ? listed({Value(34.0), Value(84.0), Value(58.0)}) : listed({Value(100.0), Value(38.0), Value(32.0)}))), ink_98117, c2_98119, x_98114, m3_98116, y_98115); });
} }
}
return undefined;
}
// drift 148776
Value w17324(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_98227 = c[0]; Value v_98228 = c[1]; Value dt_98229 = c[2]; Value hold4_98230 = c[3]; Value s2_98231 = c[4]; Value goes2_98232 = c[5]; 
double way3_98233 = std::fabs(num(v_98228)); double dir_98234 = Jsign(num(v_98228));
if (((way3_98233 < 0.02) || less(dt_98229, Value(0.0), 2))) {
{
(void)({ const double t246369 = ({ const double t246368 = 0.0; set(self, NM(606), Value(t246368), SITE(159235)); t246368; }); set(self, NM(853), Value(t246369), SITE(159236)); t246369; });
if ((std::fabs(({ Value t246370 = get(self, NM(88), SITE(159237)); (num(t246370) - f17325(d_98227, goes2_98232)); })) < 0.001)) {
(void)({ const double t246371 = f17325(d_98227, goes2_98232); set(self, NM(88), Value(t246371), SITE(159238)); t246371; });
}
(void)({ const Value t246372 = get(self, NM(88), SITE(159239)); set(self, NM(854), t246372, SITE(159240)); t246372; });
return undefined;
}
}
{ double left_98240 = Jmin(num(dt_98229), 0.5);
for (; (left_98240 > 0.000001); (void)(left_98240 = (left_98240 - 0.01))) {
{
double h4_98241 = Jmin(0.01, left_98240); double x_98242 = (num(d_98227) - (num(v_98228) * left_98240)); double L3_98243 = (truthy(({ const Value t246374 = goes2_98232; !truthy(t246374) ? t246374 : Value(((x_98242 * Jsign(num(v_98228))) < 0.0)); })) ? Jmax(45.0, ((-26.0) - (x_98242 * Jsign(num(v_98228))))) : 120.0); double need3_98244 = ((5.2 * std::fabs(({ double t246376 = f17325(Value((truthy(({ const Value t246375 = goes2_98232; !truthy(t246375) ? t246375 : Value(((x_98242 * num(v_98228)) < 0.0)); })) ? 0.0 : (x_98242 + (num(v_98228) * G.EYE5_4490)))), goes2_98232); (t246376 - num(get(self, NM(88), SITE(159241)))); }))) * Jpow((way3_98233 / L3_98243), 2.0)); double most_98245 = Jmax(({ double t246377 = (9.81 * num(hold4_98230)); (t246377 * (1.0 - (0.4 * num(get(self, NM(1288), SITE(159242)))))); }), Jmin(30.0, need3_98244));
Value a2_98246 = ({ const Value t246378[] = {Value(({ double t246383 = (2.0 * ({ double t246381 = ({ double t246379 = f17326(x_98242, dir_98234, way3_98233, goes2_98232); (t246379 - num(get(self, NM(88), SITE(159243)))); }); (t246381 - ({ Value t246380 = get(self, NM(853), SITE(159244)); (num(t246380) * G.EYE5_4490); })); })); (t246383 / ({ double t246382 = G.EYE5_4490; (t246382 * G.EYE5_4490); })); })), Value((-most_98245)), Value(most_98245)}; call(G.clamp23_4491, undefined, t246378, uint32_t(3)); });
(void)({ const Value t246384 = self; const Value t246386 = get(t246384, NM(606), SITE(159245)); const Value t246387 = add(t246386, ({ const Value t246388[] = {Value((num(a2_98246) - num(get(self, NM(606), SITE(159246))))), Value(((-48.0) * h4_98241)), Value((48.0 * h4_98241))}; call(G.clamp23_4491, undefined, t246388, uint32_t(3)); })); set(t246384, NM(606), t246387, SITE(159247)); t246387; });
(void)({ const Value t246391 = ({ const Value t246389[] = {({ Value t246390 = get(self, NM(853), SITE(159248)); add(t246390, Value((num(get(self, NM(606), SITE(159249))) * h4_98241))); }), Value(((-0.38) * way3_98233)), Value((0.38 * way3_98233))}; call(G.clamp23_4491, undefined, t246389, uint32_t(3)); }); set(self, NM(853), t246391, SITE(159250)); t246391; });
(void)({ const Value t246392 = self; const Value t246394 = get(t246392, NM(88), SITE(159251)); const Value t246395 = add(t246394, Value((num(get(self, NM(853), SITE(159252))) * h4_98241))); set(t246392, NM(88), t246395, SITE(159253)); t246395; });
if (less(get(self, NM(88), SITE(159254)), Value((-0.9)), 0)) {
{
(void)({ const double t246396 = (-0.9); set(self, NM(88), Value(t246396), SITE(159255)); t246396; });
(void)({ const double t246397 = Jmax(0.0, num(get(self, NM(853), SITE(159256)))); set(self, NM(853), Value(t246397), SITE(159257)); t246397; });
}
}
}
} }
if (((!truthy(goes2_98232) && (std::fabs(num(get(self, NM(88), SITE(159258)))) < 0.004)) && (std::fabs(num(get(self, NM(853), SITE(159259)))) < 0.02))) {
(void)({ const double t246400 = ({ const double t246399 = ({ const double t246398 = 0.0; set(self, NM(606), Value(t246398), SITE(159260)); t246398; }); set(self, NM(853), Value(t246399), SITE(159261)); t246399; }); set(self, NM(88), Value(t246400), SITE(159262)); t246400; });
}
(void)({ const Value t246401 = get(self, NM(88), SITE(159263)); set(self, NM(854), t246401, SITE(159264)); t246401; });
{
double z_98247 = (30.0 - num(get(self, NM(88), SITE(159265)))); double D9_98248 = std::fabs(num(d_98227)); double hi_98249 = (((D9_98248 > 74.0) && less(Value(D9_98248), get(G.STOP_672, NM(100), SITE(159267)), 0)) ? ((30.0 - ({ Value t246403 = ({ const Value t246402[] = {d_98227}; call(G.slip_677, undefined, t246402, uint32_t(1)); }); (num(t246403) * num(get(G.STOP_672, NM(854), SITE(159266)))); })) + 2.4) : 40.0); Value near13_98250 = ({ const Value t246404[] = {({ const Value t246405 = get(self, NM(4), SITE(159268)); ({ const Value t246406[] = {s2_98231}; invoke(t246405, NM(116), SITE(159269), t246406, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t246404, uint32_t(1)); }); double out10_98251 = (less(get(self, NM(88), SITE(159270)), Value(0.5), 0) ? 0.0 : ({ double t246408 = Jmin(((z_98247 + 0.85) - hi_98249), ((num(near13_98250) - z_98247) + 0.85)); Jmax(t246408, ((num(({ const Value t246407[] = {d_98227}; call(G.tarmac_1007, undefined, t246407, uint32_t(1)); })) - z_98247) + 0.85)); }));
(void)({ const Value t246410 = ({ const Value t246409[] = {Value((out10_98251 / 0.9)), Value(0.0), Value(1.0)}; call(G.clamp23_4491, undefined, t246409, uint32_t(3)); }); set(self, NM(1288), t246410, SITE(159271)); t246410; });
}
return undefined;
}
// clamp26 149223
Value w17354(const Call& c) { (void)c;     Value x_98400 = c[0]; Value t246898 = c[1]; if (t246898.undef()) t246898 = Value(0.0); Value a2_98401 = t246898; Value t246899 = c[2]; if (t246899.undef()) t246899 = Value(1.0); Value b_98402 = t246899; 
return (less(x_98400, a2_98401, 0) ? a2_98401 : (less(x_98400, b_98402, 1) ? b_98402 : x_98400));
}
// crooked 150275
double f17468(Value v_98831) { Globals& G = *now_; 
return ({ double t248512 = (-G.SLANT_4536); Jmax(t248512, Jmin(G.SLANT_4536, num(v_98831))); });
}
// letGo 150644
Value w17511(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t248932(listed({TX(4817), TX(4892), TX(4623), TX(2728)})); t248932.next();) { Value n3_98956 = t248932.now();
if (truthy(element(get(self, NM(167), SITE(162071)), n3_98956))) {
{
(void)({ const double t248933 = 0.0; put(get(self, NM(167), SITE(162072)), n3_98956, Value(t248933)); t248933; });
(void)({ const Value t248934 = get(self, NM(182), SITE(162073)); ({ const Value t248935[] = {n3_98956, Value(0.0)}; invoke(t248934, NM(547), SITE(162074), t248935, uint32_t(2)); }); });
}
}
}
for (Keys t248936(get(self, NM(1200), SITE(162075))); t248936.next();) { Value a2_98957 = t248936.now();
if (truthy(element(get(self, NM(1200), SITE(162076)), a2_98957))) {
(void)({ Value t248938; t248938 = ({ const Value t248939 = element(get(get(self, NM(182), SITE(162077)), NM(1976), SITE(162078)), a2_98957); if (t248939.none()) goto L248937; const Value t248940 = get(t248939, NM(635), SITE(162079)); if (t248940.none()) goto L248937; call(t248940, t248939, nullptr, uint32_t(0)); }); L248937: t248938; });
}
}
(void)({ const Value t248941 = Value(object()); set(self, NM(1200), t248941, SITE(162080)); t248941; });
return undefined;
}
// test 150730
Value w17522(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t249028 = Value(array()); set(self, NM(2779), t249028, SITE(162160)); t249028; });
(void)({ const Value t249029 = self; ({ const Value t249030[] = {Value(350.0), Value(0.8), Value(0.0)}; invoke(t249029, NM(858), SITE(162161), t249030, uint32_t(3)); }); });
(void)({ const Value t249031 = self; ({ const Value t249032[] = {Value(350.0), Value(0.0), Value(0.8), Value(550.0)}; invoke(t249031, NM(858), SITE(162162), t249032, uint32_t(4)); }); });
(void)({ const Value t249033 = self; ({ const Value t249034[] = {Value(80.0), Value(0.9), Value(0.5), Value(1100.0)}; invoke(t249033, NM(858), SITE(162163), t249034, uint32_t(4)); }); });
(void)({ const Value t249035 = self; ({ const Value t249036[] = {Value(80.0), Value(0.9), Value(0.5), Value(1400.0)}; invoke(t249035, NM(858), SITE(162164), t249036, uint32_t(4)); }); });
{ double i_98980 = 0.0;
for (; (i_98980 < 9.0); (i_98980 = (i_98980 + 1.0))) {
(void)({ const Value t249038 = self; ({ const Value t249039[] = {Value(45.0), Value(0.15), Value(0.7), Value((1750.0 + (i_98980 * 75.0)))}; invoke(t249038, NM(858), SITE(162165), t249039, uint32_t(4)); }); });
} }
return undefined;
}
// act 151588
Value w17584(const Call& c) { (void)c;     Value x_99073 = c[0]; Value k_99074 = c[1]; 
(void)({ Value t249184 = get(x_99073, NM(181), SITE(162302)); ({ const double t249183 = (equal(k_99074, TX(14510)) ? 1.0 : 0.0); set(t249184, NM(74), Value(t249183), SITE(162303)); t249183; }); });
return undefined;
}
// none 152199
Value w17760(const Call& c) { (void)c;      
return TX(15237);
}
// lines 152228
Value w17771(const Call& c) { (void)c;     Value x_99262 = c[0]; 
return listed({listed({TX(2), TX(15283)}), listed({TX(2453), TX(15284), TX(15108)}), listed({TX(2453), TX(15285), TX(15108)}), listed({TX(2), TX(15286)})});
}
// tease 152238
Value w17776(const Call& c) { (void)c;      
return TX(15290);
}
// function 152339
Value w17818(const Call& c) { (void)c;     Value x_99297 = c[0]; 
return Value((less(get(x_99297, NM(115), SITE(162642)), Value(2.0), 1) && less(get(x_99297, NM(115), SITE(162643)), Value(18.0), 0)));
}
// total 153023
Value w17929(const Call& c) { Globals& G = *now_; (void)c;     Value l_99522 = c[0]; 
return ({ const Value t249708[] = {({ const Value t249714 = ({ const Value t249712 = ({ const Value t249710 = ({ Arr* t249709 = array(1); spread(t249709, l_99522); Value{t249709}; }); ({ const Value t249711[] = {Value(function(w17930, "", 1, {}, 2))}; invoke(t249710, NM(52), SITE(162866), t249711, uint32_t(1)); }); }); ({ const Value t249713[] = {Value(function(w17931, "", 2, {}, 2))}; invoke(t249712, NM(67), SITE(162867), t249713, uint32_t(1)); }); }); ({ const Value t249715[] = {Value(0.0), Value(8.0)}; invoke(t249714, NM(211), SITE(162868), t249715, uint32_t(2)); }); })}; call(G.sum3_4598, undefined, t249708, uint32_t(1)); });
}
// buyback 154389
Value w18175(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99966 = c[0]; 
Value e_99967 = get(s2_99966, NM(2034), SITE(163989));
(void)({ const Value t251197[] = {({ const bool t251201 = equal(({ Value t251199; t251199 = ({ const Value t251200 = e_99967; if (t251200.none()) goto L251198; get(t251200, NM(1755), SITE(163990)); }); L251198: t251199; }), TX(3342)); !t251201 ? Value(t251201) : get(e_99967, NM(2133), SITE(163991)); }), TX(15631)}; call(G.need2_4786, undefined, t251197, uint32_t(2)); });
(void)({ const Value t251202[] = {s2_99966, get(e_99967, NM(2091), SITE(163992))}; call(G.cash_4789, undefined, t251202, uint32_t(2)); });
(void)f4979(s2_99966, Value((-num(get(e_99967, NM(2091), SITE(163993))))), TX(3317));
(void)({ const bool t251203 = false; set(e_99967, NM(2133), Value(t251203), SITE(163994)); t251203; });
(void)({ const Value t251205 = ({ const Value t251204[] = {s2_99966, get(e_99967, NM(2099), SITE(163995))}; call(G.nameOf_4719, undefined, t251204, uint32_t(2)); }); set(e_99967, NM(2119), t251205, SITE(163996)); t251205; });
(void)({ const Value t251206 = get(e_99967, NM(1713), SITE(163997)); set(e_99967, NM(3891), t251206, SITE(163998)); t251206; });
(void)({ const Value t251208 = add(({ const Value t251207 = get(e_99967, NM(2083), SITE(163999)); truthy(t251207) ? t251207 : Value(0.0); }), Value(1.0)); set(e_99967, NM(2083), t251208, SITE(164000)); t251208; });
(void)({ const Value t251209 = get(e_99967, NM(2038), SITE(164001)); ({ const Value t251210[] = {TX(15632)}; invoke(t251209, NM(2), SITE(164002), t251210, uint32_t(1)); }); });
(void)({ const bool t251211 = true; set(e_99967, NM(2108), Value(t251211), SITE(164003)); t251211; });
(void)({ const Value t251212 = TX(3333); set(e_99967, NM(1755), t251212, SITE(164004)); t251212; });
(void)f5101(s2_99966);
return undefined;
}
// price 154433
Value w18181(const Call& c) { (void)c;      
return Value(750.0);
}
// function 155728
Value w18362(const Call& c) { (void)c;   const Value s2_100333 = c.fn->held_()[0];  Value key7_100337 = c[0]; 
return made(SHAPE(2536), {f5076(s2_100333, key7_100337), f5084(s2_100333, key7_100337, TX(3290))});
}
// function 155759
Value w18385(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100370 = c.fn->held_()[0];  Value f3_100382 = c[0]; 
return get(({ const Value t252790[] = {f3_100382, get(c2_100370, NM(110), SITE(165617))}; call(G.faultOf_4642, undefined, t252790, uint32_t(2)); }), NM(64), SITE(165618));
}
// function 156708
Value w18500(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100628 = c[0]; 
Value on13_100629 = ({ const Value t253511[] = {get(c2_100628, NM(122), SITE(166498)), get(c2_100628, NM(77), SITE(166499))}; call(G.lampOf2_4894, undefined, t253511, uint32_t(2)); }); Value B12_100630 = get(get(c2_100628, NM(2205), SITE(166500)), NM(88), SITE(166501));
(void)({ const Value t253512 = get(get(c2_100628, NM(633), SITE(166502)), NM(258), SITE(166503)); ({ const Value t253513[] = {Value(function(w18501, "", 2, {c2_100628, B12_100630, on13_100629}, 2))}; invoke(t253512, NM(21), SITE(166504), t253513, uint32_t(1)); }); });
return undefined;
}
// function 157237
Value w18574(const Call& c) { (void)c;   const Value c2_100852 = c.fn->held_()[0];  Value p_100853 = c[0]; 
if (({ double t254109 = (3.5 * num(get(get(c2_100852, NM(2205), SITE(167098)), NM(135), SITE(167099)))); less(Value(t254109), get(get(c2_100852, NM(2205), SITE(167100)), NM(88), SITE(167101)), 1); })) {
return undefined;
}
(void)({ const Value t254110 = p_100853; ({ const Value t254111[] = {Value(0.0), Value(0.0), Value(0.9), Value(0.28), TX(335), Value(1.0), Value(0.03)}; invoke(t254110, NM(126), SITE(167102), t254111, uint32_t(7)); }); });
(void)({ const Value t254112 = p_100853; ({ const Value t254113[] = {listed({listed({Value(0.05), Value(0.05)}), listed({Value(0.85), Value(0.05)})}), TX(1625), Value(0.012)}; invoke(t254112, NM(183), SITE(167103), t254113, uint32_t(3)); }); });
(void)({ const Value t254114 = p_100853; ({ const Value t254115[] = {Value(0.82), Value(0.2), Value(0.012), TX(7128), Value(0.0)}; invoke(t254114, NM(112), SITE(167104), t254115, uint32_t(5)); }); });
(void)({ const Value t254116 = get(p_100853, NM(7), SITE(167105)); invoke(t254116, NM(159), SITE(167106), nullptr, uint32_t(0)); });
(void)({ const Value t254117 = get(p_100853, NM(7), SITE(167107)); ({ const Value t254118[] = {Value(0.3), Value(0.02)}; invoke(t254117, NM(166), SITE(167108), t254118, uint32_t(2)); }); });
{ double n3_100854 = 1.0;
for (; (n3_100854 < 6.0); (n3_100854 = (n3_100854 + 1.0))) {
(void)({ const Value t254120 = get(p_100853, NM(7), SITE(167109)); ({ const Value t254121[] = {Value((0.3 + ({ double t254123 = (std::sin(({ double t254122 = (num(get(c2_100852, NM(122), SITE(167110))) * 6.0); (t254122 - n3_100854); })) * 0.012); (t254123 * n3_100854); }))), Value((0.02 - (n3_100854 * 0.045)))}; invoke(t254120, NM(165), SITE(167111), t254121, uint32_t(2)); }); });
} }
(void)({ const Value t254124 = p_100853; ({ const Value t254125[] = {TX(1735), Value(0.014)}; invoke(t254124, NM(239), SITE(167112), t254125, uint32_t(2)); }); });
return undefined;
}
// function 157294
Value w18589(const Call& c) { (void)c;     Value p2_100886 = c[0]; 
return ({ const Value t254177 = p2_100886; ({ const Value t254178[] = {Value((-0.21)), Value((-0.3)), Value(function(w18590, "", 1, {}, 2))}; invoke(t254177, NM(431), SITE(167188), t254178, uint32_t(3)); }); });
}
// end 157379
Value w18605(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gone2_100925 = c[0]; 
(void)({ const Value t254246 = get(self, NM(135), SITE(167238)); ({ const Value t254247[] = {listed({get(self, NM(122), SITE(167239)), get(self, NM(7), SITE(167240)), TX(61), made(SHAPE(2573), {get(self, NM(114), SITE(167241)), gone2_100925})})}; invoke(t254246, NM(2), SITE(167242), t254247, uint32_t(1)); }); });
return self;
}
// function 157441
Value w18646(const Call& c) { (void)c;   const Value x_100944 = c.fn->held_()[0]; const Value d_100945 = c.fn->held_()[1];  Value p_100946 = c[0]; 
return ({ const Value t254266 = p_100946; ({ const Value t254267[] = {Value((num(x_100944) - (num(d_100945) * 0.78))), Value(0.0), Value(function(w18647, "", 1, {}, 2)), Value(0.0), d_100945, Value(1.0)}; invoke(t254266, NM(431), SITE(167261), t254267, uint32_t(6)); }); });
}
// function 158007
Value w18679(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101046 = c.fn->held_()[0]; const Value id_101047 = c.fn->held_()[1];  Value p2_101051 = c[0]; 
return ({ const Value t254572[] = {p2_101051, made(SHAPE(570), {({ Value t254575 = listed({TX(3856), TX(3831), TX(4282), TX(16305), TX(16306)}); element(t254575, ({ const Value t254573 = q2_101046; ({ const Value t254574[] = {Value(function(w18680, "", 1, {id_101047}, 2))}; invoke(t254573, NM(500), SITE(167417), t254574, uint32_t(1)); }); })); })})}; call(G.mug_1529, undefined, t254572, uint32_t(2)); });
}
// haul2 158411
Value w18751(const Call& c) { (void)c;     Value m3_101266 = c[0]; Value x_101267 = c[1]; Value t_101268 = c[2]; 
return ({ double t255063 = (1.42 + (0.24 * std::sin((num(t_101268) * 7.0)))); f5321(m3_101266, x_101267, Value(t255063), made(SHAPE(943), {Value(1.0), Value((-0.26))})); });
}
// function 158501
Value w18768(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101300 = c[0]; 
const Value t255157 = c2_101300; needObject(t255157); Value P14_101301 = get(t255157, NM(633), SITE(167869)); Value w_101302 = ({ const Value t255158[] = {TX(2885), get(P14_101301, NM(447), SITE(167870))}; construct(G.Way2_4924, t255158, uint32_t(2)); });
(void)({ const Value t255161 = ({ const Value t255159 = w_101302; ({ const Value t255160[] = {Value((-1.0))}; invoke(t255159, NM(644), SITE(167871), t255160, uint32_t(1)); }); }); ({ const Value t255162[] = {TX(180), Value(4.6), made(SHAPE(883), {made(SHAPE(2584), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t255161, NM(922), SITE(167872), t255162, uint32_t(3)); }); });
Value t0_101303 = get(w_101302, NM(122), SITE(167873));
(void)({ const Value t255169 = ({ const Value t255167 = ({ const Value t255165 = ({ const Value t255163 = w_101302; ({ const Value t255164[] = {TX(925), Value(2.6), made(SHAPE(883), {made(SHAPE(907), {Value(0.3)})})}; invoke(t255163, NM(922), SITE(167874), t255164, uint32_t(3)); }); }); ({ const Value t255166[] = {TX(180), Value(1.8), made(SHAPE(883), {made(SHAPE(2584), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t255165, NM(922), SITE(167875), t255166, uint32_t(3)); }); }); ({ const Value t255168[] = {TX(816), Value(1.4)}; invoke(t255167, NM(922), SITE(167876), t255168, uint32_t(2)); }); }); invoke(t255169, NM(75), SITE(167877), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {get(w_101302, NM(122), SITE(167878)), listed({listed({add(t0_101303, Value(0.7)), TX(2885), TX(16371)})}), listed({listed({Value(0.4), TX(3940), Value(0.0), Value(0.1), Value(4.4)}), listed({add(t0_101303, Value(2.8)), TX(3940), Value(0.0), Value(0.1), add(t0_101303, Value(4.2))})}), Value(function(w18769, "at", 1, {w_101302, t0_101303, P14_101301}, 2))});
}
// at 158589
Value w18797(const Call& c) { (void)c;   const Value w_101367 = c.fn->held_()[0];  Value t_101368 = c[0]; 
return made(SHAPE(2583), {({ const Value t255392 = w_101367; ({ const Value t255393[] = {t_101368}; invoke(t255392, NM(53), SITE(168027), t255393, uint32_t(1)); }); })});
}
// function 159783
Value w18940(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101620 = c[0]; 
const Value t256128 = c2_101620; needObject(t256128); Value P14_101621 = get(t256128, NM(633), SITE(168558)); Value V3_101622 = get(t256128, NM(2205), SITE(168559)); Value X_101623 = get(t256128, NM(83), SITE(168560)); Value s2_101624 = get(t256128, NM(77), SITE(168561)); Value t_101625 = get(t256128, NM(122), SITE(168562)); Value tube7_101626 = ({ const Value t256129[] = {get(P14_101621, NM(200), SITE(168563)), TX(4197)}; call(G.has8_5047, undefined, t256129, uint32_t(2)); }); double o_101627 = (truthy(get(s2_101624, NM(3942), SITE(168565))) ? 0.0 : (truthy(get(s2_101624, NM(2213), SITE(168564))) ? ((std::sin((num(t_101625) * 70.0)) > 0.0) ? 1.0 : 0.1) : 1.0));
if (truthy(tube7_101626)) {
{
for (Walk t256130(listed({Value((num(get(P14_101621, NM(128), SITE(168566))) - 1.15)), add(get(P14_101621, NM(128), SITE(168567)), Value(1.15))})); t256130.next();) { Value m3_101628 = t256130.now();
(void)({ const Value t256131 = get(c2_101620, NM(221), SITE(168568)); ({ const Value t256132[] = {({ const Value t256133[] = {m3_101628}; call(X_101623, undefined, t256133, uint32_t(1)); }), Value(({ Value t256135 = get(V3_101622, NM(88), SITE(168569)); (num(t256135) - ({ double t256134 = (G.HIGH8_5039 - 0.06); (t256134 * num(get(V3_101622, NM(135), SITE(168570)))); })); })), Value(function(w18941, "", 1, {Value(o_101627)}, 2))}; invoke(t256131, NM(53), SITE(168571), t256132, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t256136 = get(c2_101620, NM(221), SITE(168572)); ({ const Value t256137[] = {({ const Value t256138[] = {get(P14_101621, NM(257), SITE(168573))}; call(X_101623, undefined, t256138, uint32_t(1)); }), Value(({ Value t256140 = get(V3_101622, NM(88), SITE(168574)); (num(t256140) - ({ double t256139 = G.HIGH8_5039; (t256139 * num(get(V3_101622, NM(135), SITE(168575)))); })); })), Value(function(w18942, "", 1, {Value(o_101627), t_101625, s2_101624}, 2))}; invoke(t256136, NM(53), SITE(168576), t256137, uint32_t(3)); }); });
return undefined;
}
// function 159840
Value w18958(const Call& c) { (void)c;     Value c2_101660 = c[0]; 
return ({ const Value t256225 = c2_101660; ({ const Value t256226[] = {TX(1081), Value(function(w18959, "", 1, {c2_101660}, 2))}; invoke(t256225, NM(2211), SITE(168650), t256226, uint32_t(2)); }); });
}
// function 160043
Value w18988(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101739 = c[0]; 
const Value t256445 = c2_101739; needObject(t256445); Value P14_101740 = get(t256445, NM(633), SITE(168836)); Value w_101741 = ({ const Value t256446[] = {TX(2880), get(P14_101740, NM(447), SITE(168837)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t256446, uint32_t(3)); }); double x_101742 = (num(get(P14_101740, NM(1591), SITE(168838))) - 0.62);
(void)({ const Value t256451 = ({ const Value t256449 = ({ const Value t256447 = w_101741; ({ const Value t256448[] = {TX(61), Value(3.0)}; invoke(t256447, NM(922), SITE(168839), t256448, uint32_t(2)); }); }); ({ const Value t256450[] = {Value(x_101742), Value(1.3)}; invoke(t256449, NM(918), SITE(168840), t256450, uint32_t(2)); }); }); ({ const Value t256452[] = {Value(1.0)}; invoke(t256451, NM(644), SITE(168841), t256452, uint32_t(1)); }); });
Value t0_101743 = get(w_101741, NM(122), SITE(168842));
(void)({ const Value t256461 = ({ const Value t256459 = ({ const Value t256457 = ({ const Value t256455 = ({ const Value t256453 = w_101741; ({ const Value t256454[] = {TX(1147), Value(2.4)}; invoke(t256453, NM(922), SITE(168843), t256454, uint32_t(2)); }); }); ({ const Value t256456[] = {TX(762), Value(1.8)}; invoke(t256455, NM(922), SITE(168844), t256456, uint32_t(2)); }); }); ({ const Value t256458[] = {TX(470), Value(1.2)}; invoke(t256457, NM(922), SITE(168845), t256458, uint32_t(2)); }); }); ({ const Value t256460[] = {get(P14_101740, NM(447), SITE(168846)), Value(1.1)}; invoke(t256459, NM(918), SITE(168847), t256460, uint32_t(2)); }); }); invoke(t256461, NM(75), SITE(168848), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {get(w_101741, NM(122), SITE(168849)), Value(array()), listed({listed({Value(0.0), TX(4185), Value(0.0), Value(0.85), add(t0_101743, Value(0.4))}), listed({add(t0_101743, Value(0.4)), TX(984), Value((-3.0)), Value(0.85)})}), Value(function(w18989, "at", 1, {w_101741, t0_101743}, 2))});
}
// half3 160264
Value w19040(const Call& c) { Globals& G = *now_; (void)c;     Value p_101834 = c[0]; Value t256735 = c[1]; if (t256735.undef()) t256735 = Value(0.5); Value w_101835 = t256735; 
(void)({ const Value t256736 = p_101834; ({ const Value t256737[] = {glue({TX(1643), Value(((-num(w_101835)) / 2.0)), TX(7204), Value(((-num(w_101835)) / 2.0)), TX(197), Value((num(w_101835) * 0.5)), TX(16545), Value((num(w_101835) * 0.52)), TX(1525), Value((num(w_101835) / 2.0)), TX(197), Value((num(w_101835) * 0.5)), TX(197), Value((num(w_101835) / 2.0)), TX(6691)}), TX(4455), G.INK13_5082, Value(0.01)}; invoke(t256736, NM(217), SITE(169030), t256737, uint32_t(4)); }); });
(void)({ const Value t256738 = p_101834; ({ const Value t256739[] = {glue({TX(1643), Value(((-num(w_101835)) / 2.0)), TX(7204), Value(((-num(w_101835)) / 2.0)), TX(197), Value((num(w_101835) * 0.5)), TX(16545), Value((num(w_101835) * 0.52))}), Value(0.0), TX(4072), Value(0.02)}; invoke(t256738, NM(217), SITE(169031), t256739, uint32_t(4)); }); });
for (Walk t256740(listed({listed({Value((-0.12)), Value(0.06), Value(0.02)}), listed({Value(0.04), Value(0.13), Value(0.026)}), listed({Value(0.13), Value(0.05), Value(0.016)}), listed({Value((-0.03)), Value(0.05), Value(0.014)})})); t256740.next();) { const Value t256741 = listOf(t256740.now()); Value a2_101836 = element(t256741, 0.0); Value b_101837 = element(t256741, 1.0); Value r_101838 = element(t256741, 2.0);
(void)({ const Value t256742 = p_101834; ({ const Value t256743[] = {Value(((num(a2_101836) * num(w_101835)) * 2.0)), Value(((num(b_101837) * num(w_101835)) * 2.0)), r_101838, Value((num(r_101838) * 0.8)), TX(16546), Value(0.0)}; invoke(t256742, NM(216), SITE(169032), t256743, uint32_t(6)); }); });
}
return undefined;
}
// function 160640
Value w19093(const Call& c) { (void)c;   const Value what_102020 = c.fn->held_()[0];  Value p3_102026 = c[0]; 
return ({ const Value t257337[] = {p3_102026}; call(what_102020, undefined, t257337, uint32_t(1)); });
}
// play 160689
Value w19114(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102083 = c[0]; 
const Value t257448 = c2_102083; needObject(t257448); Value P14_102084 = get(t257448, NM(633), SITE(169433)); double a2_102085 = ({ Value t257449 = add(get(P14_102084, NM(126), SITE(169434)), Value(0.35)); Jmin(num(t257449), (num(get(P14_102084, NM(300), SITE(169435))) - 2.0)); }); Value z_102086 = ({ const Value t257450[] = {TX(2795), Value((a2_102085 + 1.5))}; construct(G.Way2_4924, t257450, uint32_t(2)); });
(void)({ const Value t257457 = ({ const Value t257455 = ({ const Value t257453 = ({ const Value t257451 = z_102086; ({ const Value t257452[] = {Value((-1.0))}; invoke(t257451, NM(644), SITE(169436), t257452, uint32_t(1)); }); }); ({ const Value t257454[] = {TX(792), Value(3.2)}; invoke(t257453, NM(922), SITE(169437), t257454, uint32_t(2)); }); }); ({ const Value t257456[] = {add(get(P14_102084, NM(300), SITE(169438)), Value(0.6)), Value(1.0)}; invoke(t257455, NM(918), SITE(169439), t257456, uint32_t(2)); }); }); ({ const Value t257458[] = {Value(1.0)}; invoke(t257457, NM(75), SITE(169440), t257458, uint32_t(1)); }); });
return made(SHAPE(920), {Value(6.0), listed({Value((a2_102085 + 1.0)), Value(1.15), Value(1.6)}), listed({listed({Value(0.5), TX(2795), TX(16642)})}), Value(array()), Value(function(w19115, "at", 1, {Value(a2_102085), z_102086}, 2))});
}
// play 160695
Value w19118(const Call& c) { (void)c;   const Value d_102089 = c.fn->held_()[0];  Value c2_102090 = c[0]; 
return f5598(c2_102090, d_102089);
}
// standBack 161841
Value w19175(const Call& c) { (void)c;     Value t_102253 = c[0]; Value c2_102254 = c[1]; Value far7_102255 = c[2]; Value d_102256 = c[3]; 
Value from3_102257 = add(far7_102255, Value((num(d_102256) * 0.55))); Value to_102258 = add(far7_102255, Value((num(d_102256) * 1.35)));
return ({ Value t257720 = get(c2_102254, NM(909), SITE(169609)); Value t257721 = listed({listed({Value(8.7), from3_102257, TX(4082)}), listed({Value(9.0), from3_102257, TX(662), made(SHAPE(871), {Value(1.0)})}), listed({Value(9.7), to_102258, TX(662)}), listed({Value(10.7), to_102258, TX(662)}), listed({Value(11.4), to_102258, (equal(get(c2_102254, NM(909), SITE(169610)), TX(2884)) ? TX(791) : TX(941))})}); f5320(t_102253, t257720, t257721, made(SHAPE(183), {Value((-num(d_102256)))})); });
}
// clutch 161850
Value w19188(const Call& c) { (void)c;     Value c2_102279 = c[0]; 
return f5802(c2_102279, TX(2728));
}
// function 162394
Value w19263(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_102461 = c.fn->held_()[0]; const Value x_102475 = c.fn->held_()[1]; const Value r_102462 = c.fn->held_()[2]; const Value c2_102459 = c.fn->held_()[3];  Value p2_102477 = c[0]; 
return ({ const Value t258211[] = {p2_102477, get(G16_102461, NM(110), SITE(169999)), get(G16_102461, NM(539), SITE(170000)), Value(((-num(x_102475)) / num(r_102462))), get(c2_102459, NM(1021), SITE(170001))}; call(G.wheel3_1501, undefined, t258211, uint32_t(5)); });
}
// at 162494
Value w19293(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102565 = c.fn->held_()[0]; const Value t0_102566 = c.fn->held_()[1]; const Value x_102564 = c.fn->held_()[2];  Value t_102567 = c[0]; 
Value m3_102568 = ({ const Value t258455 = w_102565; ({ const Value t258456[] = {t_102567}; invoke(t258455, NM(53), SITE(170197), t258456, uint32_t(1)); }); });
return made(SHAPE(2582), {m3_102568, (truthy(({ const Value t258457[] = {t_102567, t0_102566, add(t0_102566, Value(3.2))}; call(G.on9_5169, undefined, t258457, uint32_t(3)); })) ? listed({Value(function(w19294, "", 1, {x_102564, t_102567}, 2))}) : Value(array()))});
}
// open 162998
Value w19366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room8_102717 = c[0]; Value t258887 = c[1]; if (t258887.undef()) t258887 = null; Value only2_102718 = t258887; 
(void)({ const Value t258888 = room8_102717; set(self, NM(419), t258888, SITE(170583)); t258888; });
Value c2_102719 = get(self, NM(1991), SITE(170584));
if ((!truthy(c2_102719) || !truthy(get(self, NM(627), SITE(170585))))) {
return get(self, NM(3965), SITE(170586));
}
if (!equal(get(self, NM(1963), SITE(170587)), c2_102719)) {
{
(void)({ const Value t258889 = c2_102719; set(self, NM(1963), t258889, SITE(170588)); t258889; });
(void)({ const Value t258890 = get(self, NM(3963), SITE(170589)); invoke(t258890, NM(178), SITE(170590), nullptr, uint32_t(0)); });
(void)({ const Value t258891 = get(self, NM(524), SITE(170591)); invoke(t258891, NM(178), SITE(170592), nullptr, uint32_t(0)); });
(void)({ const Value t258892 = construct(global(NM(454), SITE(170593)), nullptr, uint32_t(0)); set(self, NM(2101), t258892, SITE(170594)); t258892; });
}
}
Value id_102720 = (truthy(only2_102718) ? ({ const Value t258895 = ({ const Value t258894 = ({ Arr* t258893 = array(1); spread(t258893, only2_102718); Value{t258893}; }); invoke(t258894, NM(67), SITE(170595), nullptr, uint32_t(0)); }); invoke(t258895, NM(17), SITE(170596), nullptr, uint32_t(0)); }) : room8_102717);
if (truthy(({ const Value t258900 = ({ const Value t258896 = get(self, NM(524), SITE(170597)); ({ const Value t258897[] = {id_102720}; invoke(t258896, NM(57), SITE(170598), t258897, uint32_t(1)); }); }); truthy(t258900) ? t258900 : Value(({ Value t258899 = get(self, NM(1558), SITE(170599)); less(t258899, ({ const Value t258898 = global(NM(511), SITE(170600)); invoke(t258898, NM(939), SITE(170601), nullptr, uint32_t(0)); }), 1); })); }))) {
return get(self, NM(3965), SITE(170602));
}
(void)({ const Value t258901 = get(self, NM(524), SITE(170603)); ({ const Value t258902[] = {id_102720}; invoke(t258901, NM(232), SITE(170604), t258902, uint32_t(1)); }); });
return ({ const Value t258907 = ({ const Value t258905 = ({ const Value t258903 = self; ({ const Value t258904[] = {c2_102719, room8_102717, only2_102718}; invoke(t258903, NM(570), SITE(170605), t258904, uint32_t(3)); }); }); ({ const Value t258906[] = {Value(function(w19367, "", 1, {id_102720, self}, 2))}; invoke(t258905, NM(2596), SITE(170606), t258906, uint32_t(1)); }); }); set(self, NM(3965), t258907, SITE(170607)); t258907; });
}
// skip 163387
Value w19416(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_102878 = get(self, NM(336), SITE(171154));
if (!truthy(r_102878)) {
return Value(false);
}
(void)({ const Value t259472 = null; set(self, NM(2038), t259472, SITE(171155)); t259472; });
(void)({ Value t259474; t259474 = ({ const Value t259475 = get(self, NM(2191), SITE(171156)); const Value t259476 = get(t259475, NM(2102), SITE(171157)); if (t259476.none()) goto L259473; call(t259476, t259475, nullptr, uint32_t(0)); }); L259473: t259474; });
(void)({ const double t259477 = 1.0; set(r_102878, NM(3969), Value(t259477), SITE(171158)); t259477; });
(void)({ const Value t259478 = self; ({ const Value t259479[] = {Value(true)}; invoke(t259478, NM(503), SITE(171159), t259479, uint32_t(1)); }); });
(void)({ Value t259481; t259481 = ({ const Value t259482 = get(self, NM(2191), SITE(171160)); const Value t259483 = get(t259482, NM(2411), SITE(171161)); if (t259483.none()) goto L259480; ({ const Value t259484[] = {Value(array())}; call(t259483, t259482, t259484, uint32_t(1)); }); }); L259480: t259481; });
return Value(true);
}
// sound 163941
Value w19516(const Call& c) { (void)c;   const Value snd_103182 = c.fn->held_()[0];  Value q2_103185 = restArgs(c, 0); 
return ({ const Value t260593 = snd_103182; ({ Arr* t260594 = array(1); spread(t260594, q2_103185); const Value t260594r = invoke(t260593, NM(890), SITE(172268), t260594->a, uint32_t(t260594->n)); keep(t260594); t260594r; }); });
}
// back 164206
Value w19569(const Call& c) { (void)c;     Value p_103316 = c[0]; Value P14_103317 = c[1]; 
{ Box* n3_103318 = box(Value(0.0));
for (bool t260969 = false;; t260969 = true) { if (t260969) { n3_103318 = box(n3_103318->v); (n3_103318->v = Value((num(n3_103318->v) + 1.0)));
 } if (!less(n3_103318->v, Value(4.0), 0)) break;
(void)({ const Value t260970 = p_103316; ({ const Value t260971[] = {Value((num(get(P14_103317, NM(300), SITE(172640))) - 0.5)), Value((0.02 + (num(n3_103318->v) * 0.075))), Value(function(w19570, "", 1, {Value(reinterpret_cast<uint64_t>(n3_103318), 0)}, 2))}; invoke(t260970, NM(431), SITE(172641), t260971, uint32_t(3)); }); });
} }
return undefined;
}
// show 164663
Value w19641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103490 = c[0]; Value t261258 = c[1]; if (t261258.undef()) t261258 = Value(object()); Value o_103491 = t261258; 
(void)({ const Value t261259 = global(NM(50), SITE(172847)); ({ const Value t261260[] = {self, made(SHAPE(2692), {q2_103490, get(q2_103490, NM(419), SITE(172848)), q2_103490, Value(0.0), Value(object()), null, null, Value(object()), null, null, null, Value(array()), null, Value(2.0), Value(0.0), Value(1.0)})}; invoke(t261259, NM(427), SITE(172849), t261260, uint32_t(2)); }); });
(void)({ const Value t261261 = get(self, NM(930), SITE(172850)); ({ const Value t261262[] = {get(q2_103490, NM(110), SITE(172851)), ({ const Value t261263 = get(q2_103490, NM(1021), SITE(172852)); truthy(t261263) ? t261263 : Value(0.0); }), get(q2_103490, NM(3418), SITE(172853))}; invoke(t261261, NM(179), SITE(172854), t261262, uint32_t(3)); }); });
(void)({ Value t261265 = get(self, NM(1583), SITE(172855)); ({ const Value t261264 = ({ 0.0; undefined; }); set(t261265, NM(110), t261264, SITE(172856)); t261264; }); });
(void)({ const Value t261266 = get(get(self, NM(930), SITE(172857)), NM(236), SITE(172858)); set(self, NM(425), t261266, SITE(172859)); t261266; });
(void)({ const double t261267 = 1.0; set(get(self, NM(1343), SITE(172860)), NM(108), Value(t261267), SITE(172861)); t261267; });
Value s2_103492 = ({ const Value t261269 = ({ const Value t261268 = get(q2_103490, NM(1342), SITE(172862)); truthy(t261268) ? t261268 : get(q2_103490, NM(1900), SITE(172863)); }); truthy(t261269) ? t261269 : Value(1.0); }); Value set7_103493 = ({ Value t261270 = G.SETS4_5123; element(t261270, get(q2_103490, NM(419), SITE(172864))); });
(void)({ const Value t261271 = (truthy(set7_103493) ? Value(object()) : f5863(get(q2_103490, NM(419), SITE(172865)), q2_103490)); set(self, NM(1064), t261271, SITE(172866)); t261271; });
(void)({ const Value t261273 = made(SHAPE(2693), {s2_103492, Value(array()), ({ Value t261272 = listed({TX(3315), TX(4429), TX(4424)}); element(t261272, Jmod(num(s2_103492), 3.0)); })}); set(self, NM(167), t261273, SITE(172867)); t261273; });
const Value t261274 = listOf(listed({get(self, NM(4), SITE(172868)), get(self, NM(182), SITE(172869))})); Value w_103494 = element(t261274, 0.0); Value h4_103495 = element(t261274, 1.0);
if (truthy(w_103494)) {
(void)({ const Value t261275 = self; ({ const Value t261276[] = {w_103494, h4_103495}; invoke(t261275, NM(3846), SITE(172870), t261276, uint32_t(2)); }); });
}
(void)({ const Value t261277 = o_103491; set(self, NM(3620), t261277, SITE(172871)); t261277; });
return self;
}
// function 164830
Value w19668(const Call& c) { (void)c;   const Value id_103537 = c.fn->held_()[0];  Value l2_103539 = c[0]; 
return Value(({ Value t261544 = get(l2_103539, NM(49), SITE(173098)); equal(t261544, Value(num(id_103537))); }));
}
// taken 165698
Value w19790(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104052 = c[0]; 
(void)({ const Value t262778 = null; set(self, NM(1313), t262778, SITE(173801)); t262778; });
(void)({ const Value t262779 = self; invoke(t262779, NM(2102), SITE(173802), nullptr, uint32_t(0)); });
(void)({ Value t262781; t262781 = ({ const Value t262782 = self; const Value t262783 = get(t262782, NM(103), SITE(173803)); if (t262783.none()) goto L262780; call(t262783, t262782, nullptr, uint32_t(0)); }); L262780: t262781; });
(void)({ const Value t262784 = null; set(self, NM(103), t262784, SITE(173804)); t262784; });
(void)({ const Value t262785 = self; ({ const Value t262786[] = {id_104052}; invoke(t262785, NM(1042), SITE(173805), t262786, uint32_t(1)); }); });
return undefined;
}
// block 166902
Value w19939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104703 = c[0]; Value a2_104704 = c[1]; Value b_104705 = c[2]; 
(void)({ const Value t264530 = p_104703; ({ const Value t264531[] = {Value((num(a2_104704) - 0.08)), b_104705, Value(0.16), Value(0.07), ({ const Value t264532 = p_104703; ({ const Value t264533[] = {Value(0.0), b_104705, Value(0.0), add(b_104705, Value(0.07)), listed({Value(0.0), TX(4238)}), listed({Value(1.0), TX(17215)})}; invoke(t264532, NM(236), SITE(175297), t264533, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0018)}; invoke(t264530, NM(126), SITE(175298), t264531, uint32_t(8)); }); });
(void)({ const Value t264534 = p_104703; ({ const Value t264535[] = {listed({listed({Value((num(a2_104704) - 0.08)), add(b_104705, Value(0.055))}), listed({Value((num(a2_104704) - 0.03)), add(b_104705, Value(0.07))})}), TX(17136), Value(0.0014)}; invoke(t264534, NM(183), SITE(175299), t264535, uint32_t(3)); }); });
(void)({ const Value t264536 = p_104703; ({ const Value t264537[] = {listed({listed({add(a2_104704, Value(0.08)), add(b_104705, Value(0.055))}), listed({add(a2_104704, Value(0.03)), add(b_104705, Value(0.07))})}), TX(17136), Value(0.0014)}; invoke(t264536, NM(183), SITE(175300), t264537, uint32_t(3)); }); });
for (Walk t264538(listed({Value((-0.042)), Value(0.042)})); t264538.next();) { Value d_104706 = t264538.now();
(void)({ const Value t264539 = p_104703; ({ const Value t264540[] = {Value((num(add(a2_104704, d_104706)) - 0.003)), b_104705, Value(0.006), Value(0.07), TX(3823), Value(0.0)}; invoke(t264539, NM(126), SITE(175301), t264540, uint32_t(6)); }); });
}
(void)({ const Value t264541 = self; ({ const Value t264542[] = {p_104703, TX(17216), a2_104704, add(b_104705, Value(0.024)), Value(0.024), Value(0.07), TX(4615), Value(700.0)}; invoke(t264541, NM(37), SITE(175302), t264542, uint32_t(8)); }); });
return undefined;
}
// boy 167451
Value w20015(const Call& c) { Globals& G = *now_; (void)c;     Value p_105068 = c[0]; Value a2_105069 = c[1]; Value t_105070 = c[2]; Value gone2_105071 = c[3]; 
for (Walk t265306(listed({Value((num(a2_105069) - 0.42)), add(a2_105069, Value(0.42))})); t265306.next();) { Value x_105072 = t265306.now();
{
(void)({ const Value t265307 = p_105068; ({ const Value t265308[] = {x_105072, Value(0.3), Value(0.27), Value(0.0), TX(4509), Value(0.035)}; invoke(t265307, NM(112), SITE(175765), t265308, uint32_t(6)); }); });
(void)({ const Value t265309 = p_105068; ({ const Value t265310[] = {x_105072, Value(0.3), Value(0.03), TX(4163), Value(0.0)}; invoke(t265309, NM(112), SITE(175766), t265310, uint32_t(5)); }); });
}
}
(void)({ const Value t265311 = p_105068; ({ const Value t265312[] = {listed({listed({Value((num(a2_105069) - 0.42)), Value(0.3)}), listed({Value((num(a2_105069) - 0.1)), Value(0.3)}), listed({Value((num(a2_105069) - 0.2)), Value(0.68)}), listed({Value((num(a2_105069) - 0.42)), Value(0.3)})}), TX(17271), Value(0.035)}; invoke(t265311, NM(255), SITE(175767), t265312, uint32_t(3)); }); });
(void)({ const Value t265313 = p_105068; ({ const Value t265314[] = {listed({listed({Value((num(a2_105069) - 0.1)), Value(0.3)}), listed({add(a2_105069, Value(0.3)), Value(0.66)}), listed({Value((num(a2_105069) - 0.19)), Value(0.64)})}), TX(17271), Value(0.035)}; invoke(t265313, NM(255), SITE(175768), t265314, uint32_t(3)); }); });
(void)({ const Value t265315 = p_105068; ({ const Value t265316[] = {listed({listed({add(a2_105069, Value(0.42)), Value(0.3)}), listed({add(a2_105069, Value(0.3)), Value(0.78)}), listed({add(a2_105069, Value(0.36)), Value(0.86)})}), TX(17271), Value(0.03)}; invoke(t265315, NM(255), SITE(175769), t265316, uint32_t(3)); }); });
(void)({ const Value t265317 = p_105068; ({ const Value t265318[] = {Value((num(a2_105069) - 0.3)), Value(0.7), Value(0.2), Value(0.05), TX(4480), G.INK20_5408, Value(0.02)}; invoke(t265317, NM(126), SITE(175770), t265318, uint32_t(7)); }); });
(void)({ const Value t265319[] = {p_105068, Value((num(a2_105069) - 0.2)), TX(3315), made(SHAPE(2720), {t_105070, Value(0.8), Value(1.0), Value(0.0), TX(16541), Value((-1.0)), (truthy(gone2_105071) ? TX(791) : TX(866)), (truthy(gone2_105071) ? ({ 0.0; undefined; }) : made(SHAPE(1401), {Value(0.47), Value((-0.1)), listed({Value(0.1), Value((-0.4))}), listed({Value(0.1), Value((-0.4))}), listed({listed({Value(0.12), Value((-0.3))}), listed({Value(0.05), Value((-0.3))})})}))}), Value(0.32)}; call(G.man2_5418, undefined, t265319, uint32_t(5)); });
return undefined;
}
// trailer 167575
Value w20030(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105148 = c[0]; 
bool big3_105149 = less(({ const Value t265520[] = {get(q2_105148, NM(3252), SITE(175854))}; call(G.long3_5420, undefined, t265520, uint32_t(1)); }), Value(7.0), 1); double T4_105150 = (big3_105149 ? 1.1 : 3.3); double V3_105151 = (big3_105149 ? 3.5 : 6.95); double C5_105152 = (big3_105149 ? 0.0 : 1.0);
return made(SHAPE(2721), {Value(11.0), Value(8.6), listed({Value(112.0), Value(118.0), Value(142.0)}), listed({listed({Value((big3_105149 ? 9.0 : 9.6)), Value(0.8), Value(3.0), Value(1.6), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.3)}), listed({Value(6.4), Value(0.8), Value(2.2), Value(1.7), listed({Value(255.0), Value(226.0), Value(190.0)}), Value(0.55)})}), listed({listed({Value(0.0), TX(6954), Value((-7.0)), Value(0.5), Value(0.3)}), listed({Value(1.5), TX(4726), Value((-11.0)), Value(0.2), Value(0.5)}), listed({Value(3.4), TX(1760), Value((-11.0)), Value(0.8), Value(0.9)}), listed({Value(5.6), TX(4726), Value((-13.0)), Value(0.8), Value(0.5)})}), Value(function(w20031, "back", 3, {}, 2)), Value(function(w20032, "live", 2, {Value(T4_105150), Value(C5_105152), q2_105148, Value(big3_105149), Value(V3_105151)}, 2)), Value(function(w20035, "over", 2, {Value(V3_105151)}, 2))});
}
// back 168222
Value w20131(const Call& c) { Globals& G = *now_; (void)c;     Value p_105412 = c[0]; Value w_105413 = c[1]; Value h4_105414 = c[2]; 
(void)({ const Value t266247[] = {p_105412, Value((-0.1)), add(w_105413, Value(0.2)), h4_105414, TX(17403)}; call(G.block6_5430, undefined, t266247, uint32_t(5)); });
(void)({ const Value t266248 = p_105412; ({ const Value t266249[] = {Value(6.3), Value(0.1), Value(1.3), Value(2.2), TX(17404), G.INK20_5408}; invoke(t266248, NM(126), SITE(176152), t266249, uint32_t(6)); }); });
(void)({ const Value t266250 = p_105412; ({ const Value t266251[] = {Value(6.3), Value(0.1), Value(1.3), Value(0.7), TX(17405), Value(0.0)}; invoke(t266250, NM(126), SITE(176153), t266251, uint32_t(6)); }); });
for (Walk t266252(listed({Value(0.86), Value(1.32)})); t266252.next();) { Value y_105415 = t266252.now();
{
(void)({ const Value t266253 = p_105412; ({ const Value t266254[] = {Value(0.2), y_105415, Value(2.9), Value(0.04), TX(17406)}; invoke(t266253, NM(126), SITE(176154), t266254, uint32_t(5)); }); });
for (Walk t266255(listed({Value(0.4), Value(2.8)})); t266255.next();) { Value a2_105416 = t266255.now();
(void)({ const Value t266256 = p_105412; ({ const Value t266257[] = {listed({listed({a2_105416, y_105415}), listed({add(a2_105416, Value(0.04)), y_105415}), listed({add(a2_105416, Value(0.04)), Value((num(y_105415) - 0.14))})}), TX(7017)}; invoke(t266256, NM(221), SITE(176155), t266257, uint32_t(2)); }); });
}
}
}
{ double i_105417 = 0.0;
for (; (i_105417 < 17.0); (i_105417 = (i_105417 + 1.0))) {
{
double r_105418 = ((i_105417 > 8.0) ? 1.0 : 0.0); double a2_105419 = (0.28 + ((i_105417 - (r_105418 * 9.0)) * (truthy(r_105418) ? 0.35 : 0.31))); double H6_105420 = (0.17 + (0.07 * num(({ const Value t266259[] = {Value(2.0), Value(i_105417)}; call(G.hash_224, undefined, t266259, uint32_t(2)); })))); double y_105421 = (truthy(r_105418) ? 1.36 : 0.9);
(void)({ const Value t266260 = p_105412; ({ const Value t266261[] = {Value(a2_105419), Value(y_105421), Value(0.19), Value(H6_105420), ({ const Value t266262 = p_105412; ({ const Value t266263[] = {Value(a2_105419), Value(0.0), Value((a2_105419 + 0.19)), Value(0.0), listed({Value(0.0), TX(5340)}), listed({Value(0.35), ({ Value t266265 = listed({TX(17275), TX(17407), TX(17408), TX(17409), TX(17410)}); element(t266265, double(i32((num(({ const Value t266264[] = {Value(i_105417), Value(6.0)}; call(G.hash_224, undefined, t266264, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}), listed({Value(1.0), TX(17411)})}; invoke(t266262, NM(236), SITE(176156), t266263, uint32_t(7)); }); }), G.INK20_5408, Value(0.012)}; invoke(t266260, NM(126), SITE(176157), t266261, uint32_t(7)); }); });
(void)({ const Value t266266 = p_105412; ({ const Value t266267[] = {Value((a2_105419 + 0.02)), Value((y_105421 + (H6_105420 * 0.32))), Value(0.15), Value((H6_105420 * 0.34)), TX(17412), Value(0.0)}; invoke(t266266, NM(126), SITE(176158), t266267, uint32_t(6)); }); });
(void)({ const Value t266268 = p_105412; ({ const Value t266269[] = {Value((a2_105419 - 0.005)), Value(((y_105421 + H6_105420) - 0.03)), Value(0.2), Value(0.035), TX(4163), G.INK20_5408, Value(0.008)}; invoke(t266268, NM(126), SITE(176159), t266269, uint32_t(7)); }); });
}
} }
(void)({ const Value t266270 = p_105412; ({ const Value t266271[] = {Value(3.45), Value(0.95), Value(function(w20132, "", 1, {}, 2))}; invoke(t266270, NM(431), SITE(176160), t266271, uint32_t(3)); }); });
(void)({ const Value t266272[] = {p_105412, w_105413, TX(17413), Value(0.08)}; call(G.tarmac2_5429, undefined, t266272, uint32_t(4)); });
(void)({ const Value t266273 = p_105412; ({ const Value t266274[] = {Value(4.95), Value(0.9), Value(0.5), Value(0.62), TX(7017), G.INK20_5408}; invoke(t266273, NM(126), SITE(176161), t266274, uint32_t(6)); }); });
(void)({ const Value t266275 = p_105412; ({ const Value t266276[] = {Value(4.99), Value(0.94), Value(0.42), Value(0.54), TX(17414), Value(0.0)}; invoke(t266275, NM(126), SITE(176162), t266276, uint32_t(6)); }); });
(void)({ const Value t266277 = p_105412; ({ const Value t266278[] = {Value(5.2), Value(0.98), Value(function(w20134, "", 1, {}, 2))}; invoke(t266277, NM(431), SITE(176163), t266278, uint32_t(3)); }); });
return undefined;
}
// function 168236
Value w20132(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105422 = c[0]; 
(void)({ const Value t266279 = p2_105422; ({ const Value t266280[] = {Value(0.0), Value(0.0), Value(1.15), Value(0.72), TX(7020), G.INK20_5408, Value(0.01)}; invoke(t266279, NM(126), SITE(176164), t266280, uint32_t(7)); }); });
{ Box* i_105423 = box(Value(0.0));
for (bool t266281 = false;; t266281 = true) { if (t266281) { i_105423 = box(i_105423->v); (i_105423->v = Value((num(i_105423->v) + 1.0)));
 } if (!less(i_105423->v, Value(7.0), 0)) break;
(void)({ const Value t266282 = p2_105422; ({ const Value t266283[] = {Value((0.12 + (num(i_105423->v) * 0.15))), Value(0.16), Value(function(w20133, "", 1, {Value(reinterpret_cast<uint64_t>(i_105423), 0)}, 2)), Value(0.0)}; invoke(t266282, NM(431), SITE(176165), t266283, uint32_t(4)); }); });
} }
return undefined;
}
// tint 169955
Value w20398(const Call& c) { (void)c;     Value c2_106184 = c[0]; 
return c2_106184;
}
// function 170227
Value w20444(const Call& c) { Globals& G = *now_; (void)c;   const Value i_106296 = c.fn->held_()[0]; const Value C5_106292 = c.fn->held_()[1];  Value p2_106297 = c[0]; 
(void)({ const Value t268796 = p2_106297; ({ const Value t268797[] = {Value((-0.24)), Value(0.42), Value(0.48), Value(((Jmod(num(i_106296), 3.0) == 1.0) ? 0.42 : 0.55)), element(C5_106292, i_106296), G.INK21_5463, Value((truthy(Jmod(num(i_106296), 2.0)) ? 0.06 : 0.01))}; invoke(t268796, NM(126), SITE(177317), t268797, uint32_t(7)); }); });
if ((Jmod(num(i_106296), 3.0) == 0.0)) {
for (Walk t268798(listed({Value((-0.09)), Value(0.06)})); t268798.next();) { Value x_106298 = t268798.now();
(void)({ const Value t268799 = p2_106297; ({ const Value t268800[] = {x_106298, Value(0.5), Value(0.04), Value(0.4), TX(17834), Value(0.0)}; invoke(t268799, NM(126), SITE(177318), t268800, uint32_t(6)); }); });
}
}
return undefined;
}
// function 170429
Value w20474(const Call& c) { (void)c;   const Value t_106399 = c.fn->held_()[0];  Value p2_106404 = c[0]; 
return ({ const Value t268983 = p2_106404; ({ const Value t268984[] = {Value(6.0), Value(0.0), Value(0.0), Value(0.34), made(SHAPE(2826), {Value(2.0), Value(1.0), Value(1.0), Value((num(t_106399) * 40.0))})}; invoke(t268983, NM(930), SITE(177412), t268984, uint32_t(5)); }); });
}
// live 170494
Value w20493(const Call& c) { Globals& G = *now_; (void)c;     Value p_106454 = c[0]; Value t_106455 = c[1]; Value q3_106456 = c[2]; 
double y_106457 = ((num(get(q3_106456, NM(200), SITE(177465))) * 0.3) + 0.06);
(void)({ const Value t269097 = p_106454; ({ const Value t269098[] = {Value(0.46), Value(0.3), Value(0.4), Value(0.03)}; invoke(t269097, NM(315), SITE(177466), t269098, uint32_t(4)); }); });
(void)({ const Value t269099 = p_106454; ({ const Value t269100[] = {Value(0.46), Value((y_106457 - 0.085)), Value(0.16), Value(0.02), TX(17892), Value(0.0)}; invoke(t269099, NM(216), SITE(177467), t269100, uint32_t(6)); }); });
(void)({ const Value t269101 = p_106454; ({ const Value t269102[] = {Value(0.46), Value(y_106457), Value(0.095), TX(17876), G.INK21_5463, Value(0.003)}; invoke(t269101, NM(112), SITE(177468), t269102, uint32_t(6)); }); });
(void)({ const Value t269103 = p_106454; ({ const Value t269104[] = {Value(0.46), Value(y_106457), Value(0.072), TX(17877), TX(17878), Value(0.002)}; invoke(t269103, NM(112), SITE(177469), t269104, uint32_t(6)); }); });
(void)({ const Value t269105 = p_106454; ({ const Value t269106[] = {Value(0.46), Value(y_106457), Value(0.02), TX(1661), G.INK21_5463, Value(0.002)}; invoke(t269105, NM(112), SITE(177470), t269106, uint32_t(6)); }); });
(void)({ const Value t269107 = p_106454; ({ const Value t269108[] = {TX(17879), Value(0.46), Value((y_106457 - 0.05)), Value(0.03), TX(17588)}; invoke(t269107, NM(122), SITE(177471), t269108, uint32_t(5)); }); });
(void)({ const Value t269109 = p_106454; ({ const Value t269110[] = {Value(0.54), Value((y_106457 - 0.07)), Value(0.02), Value(0.012), TX(17668), G.INK21_5463, Value(0.001), Value(0.0014)}; invoke(t269109, NM(126), SITE(177472), t269110, uint32_t(8)); }); });
return undefined;
}
// live 170632
Value w20516(const Call& c) { (void)c;     Value p_106538 = c[0]; Value t_106539 = c[1]; Value q3_106540 = c[2]; 
double a2_106541 = (0.1 + (0.32 * Jmod((num(t_106539) * 0.03), 1.6)));
(void)({ const Value t269360 = p_106538; ({ const Value t269361[] = {listed({listed({Value(a2_106541), Value(0.0)}), listed({Value((a2_106541 + 0.05)), Value(0.0)}), listed({Value((a2_106541 + 0.16)), get(q3_106540, NM(200), SITE(177583))}), listed({Value((a2_106541 + 0.11)), get(q3_106540, NM(200), SITE(177584))})}), TX(5908), Value(0.0)}; invoke(t269360, NM(221), SITE(177585), t269361, uint32_t(3)); }); });
return undefined;
}
// function 171121
Value w20623(const Call& c) { Globals& G = *now_; (void)c;     Value p_106866 = c[0]; Value w_106867 = c[1]; Value h4_106868 = c[2]; 
(void)({ const Value t270105[] = {p_106866, w_106867, h4_106868, made(SHAPE(2854), {Value(0.42), listed({TX(17805), TX(17806)}), listed({TX(17807), TX(17808)}), TX(17809), TX(17810), TX(17811)})}; call(G.FAR13_5514, undefined, t270105, uint32_t(4)); });
(void)({ const Value t270106 = p_106866; ({ const Value t270107[] = {Value(1.42), Value(((num(h4_106868) * 0.42) - 0.02)), Value(function(w20624, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t270106, NM(431), SITE(177938), t270107, uint32_t(5)); }); });
for (Walk t270108(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t270108.next();) { const Value t270109 = listOf(t270108.now()); Value a2_106870 = element(t270109, 0.0); Value b_106871 = element(t270109, 1.0);
(void)({ const Value t270110 = p_106866; ({ const Value t270111[] = {a2_106870, Value((num(h4_106868) * num(b_106871))), Value(0.03), TX(17559), Value(0.0)}; invoke(t270110, NM(112), SITE(177939), t270111, uint32_t(5)); }); });
}
return undefined;
}
// function 171170
Value w20638(const Call& c) { Globals& G = *now_; (void)c;     Value p_106907 = c[0]; Value w_106908 = c[1]; Value h4_106909 = c[2]; Value q3_106910 = c[3]; 
if (truthy(({ const Value t270185 = q3_106910; ({ const Value t270186[] = {TX(15295), TX(18052)}; invoke(t270185, NM(4014), SITE(177980), t270186, uint32_t(2)); }); }))) {
{
(void)({ const Value t270187 = p_106907; ({ const Value t270188[] = {Value((-0.1)), Value((-0.1)), add(w_106908, Value(0.2)), add(h4_106909, Value(0.2)), TX(18053), Value(0.0)}; invoke(t270187, NM(126), SITE(177981), t270188, uint32_t(6)); }); });
{ double y_106911 = ((num(h4_106909) * 0.45) - 0.1);
for (; (y_106911 > (-0.1)); (void)(y_106911 = (y_106911 - 0.1))) {
(void)({ const Value t270190 = p_106907; ({ const Value t270191[] = {listed({listed({Value((-0.1)), Value(y_106911)}), listed({add(w_106908, Value(0.1)), Value(y_106911)})}), TX(18054), Value(0.005)}; invoke(t270190, NM(183), SITE(177982), t270191, uint32_t(3)); }); });
} }
{ double x_106912 = 0.0;
for (; less(Value(x_106912), w_106908, 0); (void)(x_106912 = (x_106912 + 0.2))) {
(void)({ const Value t270193 = p_106907; ({ const Value t270194[] = {listed({listed({Value(x_106912), Value((-0.1))}), listed({Value(x_106912), Value((num(h4_106909) * 0.45))})}), TX(18055), Value(0.005)}; invoke(t270193, NM(183), SITE(177983), t270194, uint32_t(3)); }); });
} }
(void)({ const Value t270195 = p_106907; ({ const Value t270196[] = {Value((-0.1)), Value((num(h4_106909) * 0.45)), add(w_106908, Value(0.2)), Value(0.035), TX(17707), Value(0.0)}; invoke(t270195, NM(126), SITE(177984), t270196, uint32_t(6)); }); });
}
} else {
(void)({ const Value t270197[] = {p_106907, Value((-0.1)), add(w_106908, Value(0.2)), add(h4_106909, Value(0.2)), TX(18056), Value(0.16)}; call(G.planks3_5439, undefined, t270197, uint32_t(6)); });
}
(void)({ const Value t270198 = p_106907; ({ const Value t270199[] = {listed({listed({Value(0.9), add(h4_106909, Value(0.1))}), listed({Value(1.6), add(h4_106909, Value(0.1))}), listed({Value(1.3), Value((-0.1))}), listed({Value(0.3), Value((-0.1))})}), TX(18057), Value(0.0)}; invoke(t270198, NM(221), SITE(177985), t270199, uint32_t(3)); }); });
return undefined;
}
// began 171951
Value w20752(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(77), SITE(179094)), NM(2034), SITE(179095)))) {
(void)({ const bool t271262 = true; set(get(get(self, NM(77), SITE(179096)), NM(2034), SITE(179097)), NM(1290), Value(t271262), SITE(179098)); t271262; });
}
(void)({ const Value t271263 = self; invoke(t271263, NM(31), SITE(179099), nullptr, uint32_t(0)); });
return undefined;
}
// evening 172104
Value w20789(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t271578 = std::floor((chance() * 1000000000.0)); set(self, NM(106), Value(t271578), SITE(179469)); t271578; });
Value u_107226 = ({ const Value t271579 = self; ({ const Value t271580[] = {TX(3014)}; invoke(t271579, NM(3615), SITE(179470), t271580, uint32_t(1)); }); }); Value l_107227 = get(({ const Value t271581 = self; ({ const Value t271582[] = {TX(3012)}; invoke(t271581, NM(3615), SITE(179471), t271582, uint32_t(1)); }); }), NM(1729), SITE(179472)); Value signed2_107228 = get(({ const Value t271583 = self; ({ const Value t271584[] = {TX(3013)}; invoke(t271583, NM(3615), SITE(179473), t271584, uint32_t(1)); }); }), NM(1729), SITE(179474)); Value own8_107230 = element(get(u_107226, NM(1391), SITE(179475)), 0.0); Value quick2_107231 = ({ Value t271586; t271586 = ({ const Value t271589 = ({ const Value t271587 = signed2_107228; ({ const Value t271588[] = {Value(function(w20791, "", 1, {}, 2))}; invoke(t271587, NM(355), SITE(179476), t271588, uint32_t(1)); }); }); if (t271589.none()) goto L271585; get(t271589, NM(930), SITE(179477)); }); L271585: t271586; }); Value all6_107232 = ({ const Value t271590 = get(get(self, NM(3524), SITE(179478)), NM(270), SITE(179479)); truthy(t271590) ? t271590 : get(get(self, NM(3524), SITE(179480)), NM(1391), SITE(179481)); });
(void)({ const Value t271591 = get(self, NM(4024), SITE(179482)); ({ const Value t271592[] = {made(SHAPE(2880), {G.STARTS_4675, ({ Obj* t271593 = object(2); copyInto(t271593, f20790(own8_107230)); t271593->put(NM(2281), f5112(u_107226, own8_107230)); Value{t271593}; }), ({ const Value t271594 = l_107227; ({ const Value t271595[] = {Value(function(w20792, "", 1, {}, 2))}; invoke(t271594, NM(16), SITE(179483), t271595, uint32_t(1)); }); }), (truthy(quick2_107231) ? f20790(quick2_107231) : made(SHAPE(1043), {Value(9.0), Value(0.0)})), Value(function(w20793, "info", 1, {all6_107232}, 2))})}; invoke(t271591, NM(448), SITE(179484), t271592, uint32_t(1)); }); });
return undefined;
}
// function 172255
Value w20873(const Call& c) { Globals& G = *now_; (void)c;     Value t_107413 = c[0]; 
return glue({TX(18170), ({ const Value t272172[] = {get(t_107413, NM(1938), SITE(180082))}; call(G.h3_5539, undefined, t272172, uint32_t(1)); }), TX(18169), (truthy(lengthOf(get(t_107413, NM(611), SITE(180086)), SITE(180087))) ? glue({TX(18350), ({ const Value t272175 = ({ const Value t272173 = get(t_107413, NM(611), SITE(180083)); ({ const Value t272174[] = {Value(function(w20874, "", 1, {}, 2))}; invoke(t272173, NM(16), SITE(180084), t272174, uint32_t(1)); }); }); ({ const Value t272176[] = {TX(2)}; invoke(t272175, NM(17), SITE(180085), t272176, uint32_t(1)); }); }), TX(18351)}) : TX(18352)), TX(2694)});
}
// function 172634
Value w20938(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t272619 = G.fresh3_5598; invoke(t272619, NM(517), SITE(180515), nullptr, uint32_t(0)); });
}
// f2 172817
Value w20958(const Call& c) { (void)c;     Value v_107551 = c[0]; Value t272684 = c[1]; if (t272684.undef()) t272684 = Value(3.0); Value d_107552 = t272684; 
return (looseEqual(v_107551, null) ? TX(2) : ({ const Value t272685 = v_107551; ({ const Value t272686[] = {d_107552}; invoke(t272685, NM(174), SITE(180590), t272686, uint32_t(1)); }); }));
}
// slide4 173220
Value f20979(bool v_107597, Box* gone2_107595, Value el2_107588, Value out10_107591) { 
(void)(gone2_107595->v = Value(v_107597));
(void)({ const Value t273023 = get(el2_107588, NM(18), SITE(180863)); ({ const Value t273024[] = {TX(2958), Value(!v_107597)}; invoke(t273023, NM(19), SITE(180864), t273024, uint32_t(2)); }); });
(void)({ const Value t273025[] = {Value(v_107597)}; call(out10_107591, undefined, t273025, uint32_t(1)); });
return undefined;
}
// next2 173758
Value w21064(const Call& c) { Globals& G = *now_; (void)c;     Value d_107666 = c[0]; 
if (truthy(get(G.S36_5579, NM(1783), SITE(181295)))) {
return undefined;
}
Value l_107667 = ({ const Value t273442[] = {call(G.garageCars_5559, undefined, nullptr, uint32_t(0)), ({ const Value t273443 = G.store4_4336; ({ const Value t273444[] = {TX(13838), TX(2708)}; invoke(t273443, NM(176), SITE(181296), t273444, uint32_t(2)); }); })}; call(G.row4_4325, undefined, t273442, uint32_t(2)); });
(void)({ Value t273450 = G.S36_5579; ({ const Value t273449 = element(l_107667, ({ Value t273448 = ({ Value t273447 = add(({ const Value t273445 = l_107667; ({ const Value t273446[] = {get(G.S36_5579, NM(110), SITE(181297))}; invoke(t273445, NM(357), SITE(181298), t273446, uint32_t(1)); }); }), d_107666); add(t273447, lengthOf(l_107667, SITE(181299))); }); Jmod(num(t273448), num(lengthOf(l_107667, SITE(181300)))); })); set(t273450, NM(110), t273449, SITE(181301)); t273449; }); });
(void)f6015(undefined);
return undefined;
}
// togTc 173936
Value w21097(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273584[] = {TX(4852)}; call(G.flip3_5759, undefined, t273584, uint32_t(1)); });
}
// ask 174099
Value w21119(const Call& c) { Globals& G = *now_; (void)c;     Value k_107718 = c[0]; Value name_107719 = c[1]; Value o_107720 = c[2]; Value on13_107721 = c[3]; Value t273658 = c[4]; if (t273658.undef()) t273658 = TX(2); Value note2_107722 = t273658; Value t273659 = c[5]; if (t273659.undef()) t273659 = TX(2); Value mark_107723 = t273659; 
return (truthy(({ const Value t273668[] = {k_107718}; call(G.fixed2_5780, undefined, t273668, uint32_t(1)); })) ? TX(2) : glue({TX(18515), (truthy(({ const Value t273660[] = {o_107720}; call(G.long4_5784, undefined, t273660, uint32_t(1)); })) ? TX(13952) : TX(2)), TX(18516), mark_107723, TX(13853), name_107719, TX(4801), (truthy(note2_107722) ? glue({TX(18517), k_107718, TX(18518), name_107719, TX(18183), ({ const Value t273661 = G.shown2_5779; ({ const Value t273662[] = {k_107718}; invoke(t273661, NM(57), SITE(181521), t273662, uint32_t(1)); }); }), TX(18519)}) : TX(2)), TX(18169), (truthy(note2_107722) ? glue({TX(18520), k_107718, TX(13923), (truthy(({ const Value t273663 = G.shown2_5779; ({ const Value t273664[] = {k_107718}; invoke(t273663, NM(57), SITE(181522), t273664, uint32_t(1)); }); })) ? TX(2) : TX(6444)), TX(13930), note2_107722, TX(18075)}) : TX(2)), ({ const Value t273665[] = {k_107718, ({ const Value t273666 = o_107720; ({ const Value t273667[] = {Value(function(w21120, "", 2, {}, 2))}; invoke(t273666, NM(16), SITE(181523), t273667, uint32_t(1)); }); }), on13_107721}; call(G.pick6_5785, undefined, t273665, uint32_t(3)); }), TX(2694)}));
}
// rumbleAsk 174161
Value w21163(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t273937[] = {TX(18753), TX(18754), listed({listed({Value(0.0), TX(18627)}), listed({Value(2.0), TX(18755)}), listed({Value(1.0), TX(18551)}), listed({Value(3.0), TX(18756)})}), get(get(G.S36_5579, NM(2361), SITE(181812)), NM(3306), SITE(181813)), (truthy(get(G.pad2_5848, NM(101), SITE(181814))) ? TX(2) : call(G.RUMBLES_5800, undefined, nullptr, uint32_t(0)))}; call(G.ask_5786, undefined, t273937, uint32_t(5)); }), (truthy(({ const Value t273940 = get(G.pad2_5848, NM(101), SITE(181817)); !truthy(t273940) ? t273940 : get(get(G.S36_5579, NM(2361), SITE(181818)), NM(3306), SITE(181819)); })) ? glue({TX(18757), (truthy(({ const Value t273939 = get(G.rum_5847, NM(2081), SITE(181815)); truthy(t273939) ? t273939 : Value(equal(({ const Value t273938 = G.rum_5847; invoke(t273938, NM(675), SITE(181816), nullptr, uint32_t(0)); }), Value(false))); })) ? glue({TX(18089), call(G.RUMBLES_5800, undefined, nullptr, uint32_t(0)), TX(18075)}) : TX(2))}) : TX(2))});
}
// rules 174202
Value w21183(const Call& c) { Globals& G = *now_; (void)c;      
return f6056(get(G.S36_5579, NM(422), SITE(181912)), Value(true));
}
// things19 174804
Value w21287(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274596 = ({ Arr* t274593 = array(1); spread(t274593, ({ const Value t274594 = call(G.room7_5836, undefined, nullptr, uint32_t(0)); ({ const Value t274595[] = {TX(18936)}; invoke(t274594, NM(2373), SITE(182366), t274595, uint32_t(1)); }); })); Value{t274593}; }); ({ const Value t274597[] = {Value(function(w21288, "", 1, {}, 2))}; invoke(t274596, NM(52), SITE(182367), t274597, uint32_t(1)); }); });
}
// function 174865
Value w21314(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyUp_5711, undefined, nullptr, uint32_t(0));
}
// chips 175617
Value w21358(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2911), {get(G.CHIP_43, NM(283), SITE(182577)), (equal(get(G.S36_5579, NM(1019), SITE(182580)), TX(38)) ? get(G.strip4_5571, NM(1474), SITE(182578)) : get(G.tour_5823, NM(1474), SITE(182579))), ({ Value t274813; t274813 = ({ const Value t274814 = (equal(get(G.S36_5579, NM(1019), SITE(182583)), TX(38)) ? get(G.strip4_5571, NM(1474), SITE(182581)) : get(G.tour_5823, NM(1474), SITE(182582))); if (t274814.none()) goto L274812; get(t274814, NM(1385), SITE(182584)); }); L274812: t274813; }), ({ const Value t274815 = Value(function(w21359, "", 1, {}, 2)); ({ const Value t274816[] = {(equal(get(G.S36_5579, NM(1019), SITE(182585)), TX(38)) ? G.strip4_5571 : G.tour_5823)}; call(t274815, undefined, t274816, uint32_t(1)); }); })});
}
void endOf39() {}
extern const Place PLACES39[] = {{(const void*)f5, "draw.js:72 cell3"},
{(const void*)f7, "draw.js:153 ground"},
{(const void*)w290, "germanyland.js:130 function"},
{(const void*)f306, "road.js:63 down5"},
{(const void*)w324, "road.js:123 function"},
{(const void*)w471, "roadcars.js:72 function"},
{(const void*)f698, "fauna.js:280 edge5"},
{(const void*)f713, "wildkin.js:31 monkey"},
{(const void*)w738, "roadbeasts.js:46 function"},
{(const void*)w787, "stationroom.js:89 function"},
{(const void*)w836, "roadstop.js:192 function"},
{(const void*)w963, "stationlocal.js:91 function"},
{(const void*)w979, "stationlocal.js:99 n"},
{(const void*)w983, "stationlocal.js:107 function"},
{(const void*)w1008, "stationlocal.js:120 function"},
{(const void*)w1012, "stationlocal.js:121 function"},
{(const void*)g1072, "stationlocal.js:157 function"}, {(const void*)w1072, "stationlocal.js:157 function"},
{(const void*)w1137, "stationwild.js:30 function"},
{(const void*)w1159, "stationwild.js:39 function"},
{(const void*)g1317, "stationrest.js:74 function"}, {(const void*)w1317, "stationrest.js:74 function"},
{(const void*)w1344, "stationmoonrest.js:32 function"},
{(const void*)g1396, "stationmoon.js:16 function"}, {(const void*)w1396, "stationmoon.js:16 function"},
{(const void*)f1570, "carart.js:1178 trace2"},
{(const void*)f1692, "carart.js:1478 lens5"},
{(const void*)f1742, "clouds.js:255 valley2"},
{(const void*)w1867, "roadpaint.js:48 function"},
{(const void*)f2011, "roadview.js:352 headland"},
{(const void*)w2188, "roadview.js:683 tone"},
{(const void*)f2217, "roadview.js:160 PY"}, {(const void*)w2217, "roadview.js:160 PY"},
{(const void*)w2391, "tow.js:9 function"},
{(const void*)w2665, "stalls.js:27 function"},
{(const void*)f2742, "asiaview.js:138 r"},
{(const void*)w2814, "asiaplaces.js:104 function"},
{(const void*)f2820, "asiaplaces.js:122 rr2"}, {(const void*)w2820, "asiaplaces.js:122 rr2"},
{(const void*)f2840, "africaplaces.js:41 R3"},
{(const void*)w2970, "floridaplaces.js:107 function"},
{(const void*)w3007, "moonlock.js:48 function"},
{(const void*)w3097, "mooncity.js:107 function"},
{(const void*)f3138, "mooncity.js:131 t"},
{(const void*)f3144, "mooncity.js:142 y"},
{(const void*)f3171, "mooncity.js:180 t"},
{(const void*)f3244, "moonsky.js:30 picture2"},
{(const void*)f3253, "moonsky.js:63 heaven3"}, {(const void*)w3253, "moonsky.js:63 heaven3"},
{(const void*)w3346, "dreamview.js:78 function"},
{(const void*)w3359, "dreamview.js:131 function"},
{(const void*)f3387, "japankit.js:144 at14"},
{(const void*)f3409, "japankit.js:176 there2"},
{(const void*)w3413, "japankit.js:184 function"},
{(const void*)w3418, "japantokyo.js:15 function"},
{(const void*)w3565, "japantowns.js:41 function"},
{(const void*)f3638, "japancars.js:21 dress5"}, {(const void*)w3638, "japancars.js:21 dress5"},
{(const void*)f3709, "portal.js:11 hill"},
{(const void*)f3911, "stop.js:56 frost"},
{(const void*)f3936, "form3.js:67 apart3"},
{(const void*)w3974, "form3.js:146 function"},
{(const void*)w4001, "form3.js:122 function"},
{(const void*)f4138, "storypeople.js:29 w"},
{(const void*)f4153, "meet.js:7 meet"}, {(const void*)w4153, "meet.js:7 meet"},
{(const void*)f4199, "meet.js:82 dim12"},
{(const void*)f4267, "tokyo.js:41 O2"},
{(const void*)f4288, "wetland.js:24 clump"},
{(const void*)f4300, "wetland.js:14 q2"},
{(const void*)w4337, "skin.js:22 function"},
{(const void*)f4344, "skin.js:28 add10"},
{(const void*)w4348, "skin.js:30 function"},
{(const void*)w4444, "solid.js:69 f3"},
{(const void*)w4513, "solid.js:130 out_"},
{(const void*)f4533, "solid.js:142 up6"},
{(const void*)w4557, "traffic.js:27 function"},
{(const void*)w4656, "moonview.js:38 function"},
{(const void*)f4856, "builder.js:14 here3"},
{(const void*)w5005, "career.js:351 function"},
{(const void*)w5026, "career.js:382 function"},
{(const void*)w5095, "career.js:717 function"},
{(const void*)f5118, "career.js:757 n3"},
{(const void*)w5179, "career.js:923 function"},
{(const void*)w5236, "shopyard.js:26 function"},
{(const void*)w5255, "shoprudy.js:33 function"},
{(const void*)w5324, "shopunder.js:17 at"},
{(const void*)w5389, "shopollie.js:72 function"},
{(const void*)w5393, "shopollie.js:73 function"},
{(const void*)w5401, "shopollie.js:92 function"},
{(const void*)w5506, "shophome.js:57 function"},
{(const void*)f5551, "shophome.js:124 act4"}, {(const void*)w5551, "shophome.js:124 act4"},
{(const void*)w5588, "shopshed.js:138 function"},
{(const void*)w5615, "shopshed.js:186 function"},
{(const void*)w5691, "shopshed.js:263 fx"},
{(const void*)w5706, "shopshed.js:277 at"},
{(const void*)w5716, "shopshed.js:285 at"},
{(const void*)f5720, "shopshed.js:292 ribbon"},
{(const void*)w5856, "shopacts.js:177 function"},
{(const void*)w5887, "shopdeal.js:27 function"},
{(const void*)f5899, "shopdeal.js:84 hand2"},
{(const void*)w5935, "shopbig.js:24 at"},
{(const void*)f5975, "shopfilm.js:58 keep2"},
{(const void*)f5979, "tin.js:23 add10"},
{(const void*)w5989, "storynear.js:75 function"},
{(const void*)f5991, "storynear.js:88 hand4"},
{(const void*)f6045, "main.js:210 set7"}, {(const void*)w6045, "main.js:210 set7"},
{(const void*)w6159, "draw.js:96 label"},
{(const void*)w6165, "draw.js:110 function"},
{(const void*)w6181, "draw.js:167 lens"},
{(const void*)w6193, "draw.js:182 constructor"},
{(const void*)w6219, "draw.js:215 push"},
{(const void*)w6221, "draw.js:218 function"},
{(const void*)w6295, "dials2.js:94 back"},
{(const void*)w6431, "dials2.js:437 function"},
{(const void*)w6547, "dials.js:182 back"},
{(const void*)f6563, "dials.js:217 k"},
{(const void*)w6777, "clocks.js:40 function"},
{(const void*)w6807, "clocks.js:203 function"},
{(const void*)w6831, "clocks.js:220 function"},
{(const void*)w6843, "clocks.js:240 paint"},
{(const void*)w6875, "clocks.js:308 step"},
{(const void*)w6921, "report.js:42 function"},
{(const void*)w6999, "motion.js:102 whirlOf"},
{(const void*)f7007, "motion.js:125 thing2"},
{(const void*)w7181, "germanyview.js:89 fill"},
{(const void*)w7232, "germanydom.js:11 spikes"},
{(const void*)w7246, "germanydom.js:42 function"},
{(const void*)w7367, "alpsview.js:141 cattledrive"},
{(const void*)w7401, "germanysights.js:9 hull2"},
{(const void*)w7577, "germanyregions.js:28 species"},
{(const void*)w7592, "germanylittles.js:6 stripes"},
{(const void*)w7644, "germanylittles.js:99 combine"},
{(const void*)w7672, "europe.js:34 species"},
{(const void*)w7889, "roadroom.js:32 asphalt"},
{(const void*)w8073, "figure.js:49 lotus"},
{(const void*)w8098, "figure.js:74 up"},
{(const void*)w8204, "wildkin.js:137 macaque"},
{(const void*)f8240, "roadside.js:48 x"},
{(const void*)w8340, "roadstop.js:11 laneZ"},
{(const void*)w8468, "stationrest.js:37 truck"},
{(const void*)w8471, "stationmoonrest.js:7 group3"},
{(const void*)w8476, "stationplays.js:14 bark"},
{(const void*)g8497, "stationplays.js:83 function"}, {(const void*)w8497, "stationplays.js:83 function"},
{(const void*)w8539, "stationplays.js:106 function"},
{(const void*)g8551, "stationplays.js:113 function"}, {(const void*)w8551, "stationplays.js:113 function"},
{(const void*)w8622, "stationlife.js:100 also"},
{(const void*)w8646, "stationlife.js:113 follow"},
{(const void*)w8685, "stationlife.js:174 fits"},
{(const void*)f8711, "stationlife.js:200 hit2"},
{(const void*)w8720, "stationlife.js:209 function"},
{(const void*)w8791, "stationlife.js:262 sign"},
{(const void*)w8798, "stationlife.js:263 skateboard"},
{(const void*)w8807, "stationlife.js:266 blink"},
{(const void*)w8829, "roadsky.js:69 glider"},
{(const void*)w8999, "carart.js:1339 function"},
{(const void*)w9020, "shopwrecks.js:1 pen"},
{(const void*)w9117, "roadage.js:74 h4"},
{(const void*)w9138, "roadage.js:90 function"},
{(const void*)w9187, "roadage.js:157 function"},
{(const void*)w9219, "cloudpaint.js:131 kh"},
{(const void*)w9290, "weather.js:52 constructor"},
{(const void*)w9330, "wild.js:12 when"},
{(const void*)w9460, "weatherview.js:111 function"},
{(const void*)w9636, "shopwrecks.js:110 function"},
{(const void*)w9705, "light.js:148 S6"},
{(const void*)w9801, "alpssights.js:7 afloat2"},
{(const void*)w9829, "alpssights.js:46 function"},
{(const void*)w9852, "alpssights.js:89 liftstation"},
{(const void*)f9856, "alpssights.js:92 way3"},
{(const void*)w9868, "alpsvillage.js:5 function"},
{(const void*)w9921, "alpsland.js:5 swisslake"},
{(const void*)w9931, "alpsland.js:17 near23"},
{(const void*)w10025, "alpslittles.js:45 wrestling"},
{(const void*)w10080, "tow.js:6 slide2"},
{(const void*)w10088, "nevadaview.js:8 function"},
{(const void*)w10133, "nevadaview.js:139 cars"},
{(const void*)w10137, "nevadaview.js:151 people2"},
{(const void*)w10174, "nevadaview.js:235 function"},
{(const void*)w10194, "nevadaview.js:266 pronghorn"},
{(const void*)w10198, "nevadaview.js:268 function"},
{(const void*)w10230, "nevadaview.js:298 duel"},
{(const void*)w10374, "nevadasights.js:7 people3"},
{(const void*)w10476, "nevadasights.js:127 radarhill"},
{(const void*)f10503, "nevadasights.js:155 bale"},
{(const void*)w10511, "nevadasights.js:161 farmhouse"},
{(const void*)w10522, "nevadalittles.js:12 out5"},
{(const void*)w10630, "nevadalittles.js:139 parachutes"},
{(const void*)w10697, "nevadacity.js:51 function"},
{(const void*)w10753, "africaplants.js:3 set5"},
{(const void*)w10846, "africalittles.js:33 each"},
{(const void*)w10857, "africalittles.js:38 function"},
{(const void*)w10943, "africaview.js:13 ripple"},
{(const void*)w10974, "africaview.js:42 farm"},
{(const void*)w11019, "africaview.js:104 shoreline"},
{(const void*)f11023, "africaview.js:158 mat5"}, {(const void*)w11023, "africaview.js:158 mat5"},
{(const void*)w11133, "asiaview.js:9 near6"},
{(const void*)w11371, "asiaplaces.js:199 function"},
{(const void*)w11376, "asiaplaces.js:203 tinlake"},
{(const void*)w11389, "asiaplaces.js:218 verge3"},
{(const void*)w11493, "africaplaces.js:178 bandas"},
{(const void*)w11559, "africa.js:27 strand"},
{(const void*)w11817, "floridaview.js:195 citrustower"},
{(const void*)f11916, "floridaview.js:353 r"}, {(const void*)w11916, "floridaview.js:353 r"},
{(const void*)w11945, "floridaplaces.js:38 slough"},
{(const void*)w11955, "floridaplaces.js:145 starisle"},
{(const void*)w12152, "florida.js:35 species"},
{(const void*)w12160, "florida.js:50 species"},
{(const void*)w12186, "florida.js:93 species"},
{(const void*)w12260, "moonstamp.js:33 kept"},
{(const void*)f12422, "mooncity.js:76 r"},
{(const void*)w12431, "mooncity.js:123 more"},
{(const void*)w12591, "dreamview.js:9 either2"},
{(const void*)w12611, "dreamview.js:107 deepdish"},
{(const void*)w12615, "dreamview.js:111 massdriver"},
{(const void*)w12669, "dream.js:17 laid"},
{(const void*)w12727, "japankit.js:84 function"},
{(const void*)w12800, "japantokyo.js:154 function"},
{(const void*)w13017, "japanlittles.js:104 buskers"},
{(const void*)w13070, "japancars.js:33 room"},
{(const void*)w13281, "sites.js:15 function"},
{(const void*)w13415, "sites.js:213 up"},
{(const void*)w13480, "close.js:7 constructor"},
{(const void*)w13563, "moon.js:74 function"},
{(const void*)w13567, "moon.js:74 function"},
{(const void*)f13632, "moon.js:130 sub2"},
{(const void*)w13674, "moon.js:155 function"},
{(const void*)w13773, "moon.js:235 function"},
{(const void*)w14235, "sky.js:35 got"},
{(const void*)w14390, "traffic.js:191 back"},
{(const void*)w14438, "traffic.js:274 back"},
{(const void*)w14455, "traffic.js:290 nose"},
{(const void*)w14613, "traffic.js:581 nose"},
{(const void*)w14736, "eight.js:362 function"},
{(const void*)f14768, "v12.js:70 vent6"},
{(const void*)w14938, "street.js:422 draw"},
{(const void*)f14997, "icons.js:309 p"},
{(const void*)w15007, "icons.js:432 dash"},
{(const void*)w15010, "icons.js:452 rear"},
{(const void*)w15029, "icons.js:686 front"},
{(const void*)f15076, "cars3.js:291 X"},
{(const void*)w15145, "groupc.js:6 flick2"},
{(const void*)w15156, "groupc.js:75 draw"},
{(const void*)f15179, "hoods.js:18 row7"},
{(const void*)w15180, "hoods.js:20 function"},
{(const void*)w15291, "out.js:43 function"},
{(const void*)w15299, "out.js:59 blown"},
{(const void*)f15302, "out.js:62 T4"},
{(const void*)w15365, "rules.js:38 function"},
{(const void*)w15441, "moonview.js:93 glows"},
{(const void*)w15517, "fall.js:15 function"},
{(const void*)f15530, "rear.js:13 bare6"},
{(const void*)f15538, "rear.js:36 edge5"},
{(const void*)w15543, "hall.js:9 function"},
{(const void*)w15628, "view.js:125 body"},
{(const void*)w15734, "eight.js:66 door"},
{(const void*)w15785, "cab.js:6 blank2"},
{(const void*)w15790, "cab.js:13 whole2"},
{(const void*)w15841, "glass.js:7 blades"},
{(const void*)w15854, "crash.js:1 Wreck"},
{(const void*)w15892, "scene.js:127 stand"},
{(const void*)w15909, "scene.js:144 kick"},
{(const void*)w15925, "scene.js:167 step"},
{(const void*)f16038, "scene.js:612 Y"},
{(const void*)w16104, "crash.js:126 css8"},
{(const void*)w16172, "strip.js:46 flat10"},
{(const void*)w16415, "surroundlife.js:9 airy"},
{(const void*)w16444, "surroundlife.js:40 function"},
{(const void*)w16620, "surroundlife.js:210 function"},
{(const void*)w16831, "surround.js:246 function"},
{(const void*)g17028, "announcer.js:56 take3"}, {(const void*)w17028, "announcer.js:56 take3"},
{(const void*)w17046, "announcer.js:70 function"},
{(const void*)w17122, "stage.js:27 function"},
{(const void*)w17140, "stage.js:75 function"},
{(const void*)w17301, "venue.js:173 lampPost"},
{(const void*)w17324, "roaddock.js:46 drift"},
{(const void*)w17354, "tour.js:18 clamp26"},
{(const void*)f17468, "tilt.js:18 crooked"},
{(const void*)w17511, "pad.js:57 letGo"},
{(const void*)w17522, "rumble.js:14 test"},
{(const void*)w17584, "story.js:108 act"},
{(const void*)w17760, "story.js:415 none"},
{(const void*)w17771, "story.js:431 lines"},
{(const void*)w17776, "story.js:435 tease"},
{(const void*)w17818, "story.js:516 function"},
{(const void*)w17929, "career.js:287 total"},
{(const void*)w18175, "career.js:631 buyback"},
{(const void*)w18181, "career.js:638 price"},
{(const void*)w18362, "career.js:1029 function"},
{(const void*)w18385, "career.js:1044 function"},
{(const void*)w18500, "shoprudy.js:63 function"},
{(const void*)w18574, "shopmarta.js:38 function"},
{(const void*)w18589, "shopmarta.js:50 function"},
{(const void*)w18605, "shopway.js:25 end"},
{(const void*)w18646, "shopunder.js:8 function"},
{(const void*)w18679, "shopollie.js:77 function"},
{(const void*)w18751, "shopollie.js:149 haul2"},
{(const void*)w18768, "shopollie.js:180 function"},
{(const void*)w18797, "shopollie.js:187 at"},
{(const void*)w18940, "shophome.js:89 function"},
{(const void*)w18958, "shophome.js:96 function"},
{(const void*)w18988, "shophome.js:132 function"},
{(const void*)w19040, "shopshed.js:35 half3"},
{(const void*)w19093, "shopshed.js:94 function"},
{(const void*)w19114, "shopshed.js:111 play"},
{(const void*)w19118, "shopshed.js:113 play"},
{(const void*)w19175, "shopacts.js:166 standBack"},
{(const void*)w19188, "shopacts.js:170 clutch"},
{(const void*)w19263, "shoplife.js:36 function"},
{(const void*)w19293, "shoplife.js:46 at"},
{(const void*)w19366, "shopsound.js:25 open"},
{(const void*)w19416, "shop.js:32 skip"},
{(const void*)w19516, "shopview.js:18 sound"},
{(const void*)w19569, "shopdeal.js:42 back"},
{(const void*)w19641, "shopfilm.js:21 show"},
{(const void*)w19668, "shopfilm.js:55 function"},
{(const void*)w19790, "firstevening.js:46 taken"},
{(const void*)w19939, "tin.js:103 block"},
{(const void*)w20015, "weekcard.js:40 boy"},
{(const void*)w20030, "weekcard.js:63 trailer"},
{(const void*)w20131, "weekcard.js:146 back"},
{(const void*)w20132, "weekcard.js:146 function"},
{(const void*)w20398, "storyart.js:130 tint"},
{(const void*)w20444, "storyart.js:146 function"},
{(const void*)w20474, "storyart.js:173 function"},
{(const void*)w20493, "storyart.js:181 live"},
{(const void*)w20516, "storyart.js:189 live"},
{(const void*)w20623, "storyart.js:228 function"},
{(const void*)w20638, "storyart.js:231 function"},
{(const void*)w20752, "careerview.js:124 began"},
{(const void*)w20789, "careerview.js:169 evening"},
{(const void*)w20873, "careerview.js:252 function"},
{(const void*)w20938, "main.js:85 function"},
{(const void*)w20958, "main.js:123 f2"},
{(const void*)f20979, "main.js:220 slide4"},
{(const void*)w21064, "main.js:296 next2"},
{(const void*)w21097, "main.js:322 togTc"},
{(const void*)w21119, "main.js:352 ask"},
{(const void*)w21163, "main.js:385 rumbleAsk"},
{(const void*)w21183, "main.js:405 rules"},
{(const void*)w21287, "main.js:491 things19"},
{(const void*)w21314, "main.js:500 function"},
{(const void*)w21358, "main.js:653 chips"},
{(const void*)endOf39, nullptr}};
extern const size_t PLACED39 = sizeof PLACES39 / sizeof(Place);
