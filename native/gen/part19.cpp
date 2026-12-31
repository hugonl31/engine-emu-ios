#include "game.hpp"
// cell3 423
Value f5(Value c2_7655, Value w_7649, Value x_7642) { 
return ((less(c2_7655, TX(10), 3) && less(c2_7655, TX(14), 2)) ? w_7649 : get(({ const Value t63 = x_7642; ({ const Value t64[] = {c2_7655}; invoke(t63, NM(28), SITE(53), t64, uint32_t(1)); }); }), NM(29), SITE(54)));
}
// hull 10593
Value f84(Value p_8215) { 
(void)({ const Value t861 = p_8215; ({ const Value t862[] = {Value(function(w85, "", 2, {}, 2))}; invoke(t861, NM(68), SITE(698), t862, uint32_t(1)); }); });

return ({ Arr* t863 = array(2); spread(t863, f87(p_8215)); spread(t863, f87(({ const Value t865 = ({ Arr* t864 = array(1); spread(t864, p_8215); Value{t864}; }); invoke(t865, NM(228), SITE(699), nullptr, uint32_t(0)); }))); Value{t863}; });
}
// tops2 20887
Value f444(Value a2_10688, Value b_10689, Box* find2_10181, Box* here3_10180, Box* journeys9_10150, Box* JOURNEYS_10144, Box* seed2_10140, Box* N8_10158, Box* chapters_10152, Box* build9_10176) { 
Value out10_10690 = Value(array());
Value c2_10691 = f437(a2_10688, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176);
{ double n3_10692 = 0.0;
for (; truthy(({ const bool t5531 = (n3_10692 < 9.0); !t5531 ? Value(t5531) : c2_10691; })); (n3_10692 = (n3_10692 + 1.0))) {
{
Value l_10693 = get(c2_10691, NM(497), SITE(3577));
{ double i_10694 = 0.0;
for (; ({ double t5533 = i_10694; less(Value(t5533), lengthOf(l_10693, SITE(3578)), 0); }); (i_10694 = (i_10694 + 1.0))) {
{
Value x02_10695 = ({ Value t5534 = get(c2_10691, NM(137), SITE(3579)); add(t5534, get(element(l_10693, i_10694), NM(7), SITE(3580))); }); Value x12_10696 = (({ double t5536 = (i_10694 + 1.0); less(Value(t5536), lengthOf(l_10693, SITE(3584)), 0); }) ? ({ Value t5535 = get(c2_10691, NM(137), SITE(3581)); add(t5535, get(element(l_10693, (i_10694 + 1.0)), NM(7), SITE(3582))); }) : get(c2_10691, NM(76), SITE(3583)));
if ((less(x12_10696, a2_10688, 2) || less(x02_10695, b_10689, 3))) {
continue;
}
Value made5_10697 = ({ const Value t5537 = get(element(l_10693, i_10694), NM(67), SITE(3585)); truthy(t5537) ? t5537 : (equal(get(element(l_10693, i_10694), NM(65), SITE(3586)), TX(245)) ? TX(245) : TX(30)); }); Value q2_10698 = ({ const Value t5538 = out10_10690; ({ const Value t5539[] = {Value((-1.0))}; invoke(t5538, NM(54), SITE(3587), t5539, uint32_t(1)); }); });
if (truthy(({ const Value t5541 = ({ const Value t5540 = q2_10698; !truthy(t5540) ? t5540 : Value(equal(get(q2_10698, NM(67), SITE(3588)), made5_10697)); }); !truthy(t5541) ? t5541 : Value(!equal(made5_10697, TX(33))); }))) {
(void)({ const Value t5542 = x12_10696; set(q2_10698, NM(135), t5542, SITE(3589)); t5542; });
} else {
(void)({ const Value t5543 = out10_10690; ({ const Value t5544[] = {made(SHAPE(71), {x02_10695, x12_10696, made5_10697, get(element(l_10693, i_10694), NM(65), SITE(3590)), get(element(l_10693, i_10694), NM(66), SITE(3591))})}; invoke(t5543, NM(2), SITE(3592), t5544, uint32_t(1)); }); });
}
}
} }
if (less(get(c2_10691, NM(76), SITE(3593)), b_10689, 3)) {
break;
}
(void)(c2_10691 = f437(add(get(c2_10691, NM(76), SITE(3594)), Value(1.0)), here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176));
}
} }
return out10_10690;
}
Value w444(const Call& c) { (void)c; Box* find2_10181 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10180 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10150 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10144 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10140 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_10158 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10152 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10176 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f444(c[0], c[1], find2_10181, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176)); }
// function 26022
Value w594(const Call& c) { (void)c;     Value v_11875 = c[0]; 
return ({ const Value t7441 = ({ const Value t7439 = v_11875; ({ const Value t7440[] = {TX(1)}; invoke(t7439, NM(20), SITE(4701), t7440, uint32_t(1)); }); }); ({ const Value t7442[] = {global(NM(601), SITE(4702))}; invoke(t7441, NM(16), SITE(4703), t7442, uint32_t(1)); }); });
}
// glow4 26469
Value f633(Value l_12124, Value low9_12125, Value ctx_12044, Value topL_12075, Value footL_12076, Value lum2_12065, Value fill_12064, Value d_12051) { Globals& G = *now_; 
Value g_12126 = ({ const Value t8046 = ctx_12044; ({ const Value t8047[] = {Value(0.0), topL_12075, Value(0.0), footL_12076}; invoke(t8046, NM(300), SITE(5193), t8047, uint32_t(4)); }); }); double n3_12127 = (truthy(element(l_12124, 5.0)) ? 0.62 : (less(lum2_12065, Value(0.7), 1) ? 0.85 : (less(lum2_12065, Value(0.2), 0) ? 0.4 : 0.6))); Value up6_12128 = ({ const Value t8048[] = {element(l_12124, 3.0), element(l_12124, 4.0), Value(n3_12127)}; call(G.mix4_994, undefined, t8048, uint32_t(3)); }); Value down5_12129 = ({ const Value t8049[] = {fill_12064, element(l_12124, 4.0), Value(n3_12127)}; call(G.mix4_994, undefined, t8049, uint32_t(3)); }); double Y_12130 = (equal(element(l_12124, 3.0), fill_12064) ? 0.0 : (1.0 - ({ double t8051 = (num(({ const Value t8050 = get(d_12051, NM(587), SITE(5194)); truthy(t8050) ? t8050 : Value((num(get(d_12051, NM(460), SITE(5195))) * 0.56)); })) - num(footL_12076)); (t8051 / (num(topL_12075) - num(footL_12076))); })));
for (Walk t8052(low9_12125); t8052.next();) { const Value t8053 = listOf(t8052.now()); Value t_12131 = element(t8053, 0.0); Value a3_12132 = element(t8053, 1.0);
(void)({ const Value t8054 = g_12126; ({ const Value t8055[] = {t_12131, glue({TX(112), ({ const Value t8058 = ({ const Value t8056 = (less(t_12131, Value(Y_12130), 0) ? up6_12128 : down5_12129); ({ const Value t8057[] = {regex(TX(401), "gi")}; invoke(t8056, NM(602), SITE(5196), t8057, uint32_t(1)); }); }); ({ const Value t8059[] = {Value(function(w634, "", 1, {}, 2))}; invoke(t8058, NM(16), SITE(5197), t8059, uint32_t(1)); }); }), TX(1), a3_12132, TX(22)})}; invoke(t8054, NM(45), SITE(5198), t8055, uint32_t(2)); }); });
}
return g_12126;
}
// marksAt 29244
Value f736(Value w_12874, Value s2_12875) { Globals& G = *now_; 
double k_12876 = std::floor((num(s2_12875) / G.PATCH_1109)); Value m3_12877 = ({ const Value t10446 = w_12874; Value t10445 = get(t10446, NM(765), SITE(7047)); if (!truthy(t10445)) { t10445 = construct(global(NM(428), SITE(7049)), nullptr, uint32_t(0)); set(t10446, NM(765), t10445, SITE(7048)); } t10445; });
Value q2_12878 = ({ const Value t10447 = m3_12877; ({ const Value t10448[] = {Value(k_12876)}; invoke(t10447, NM(203), SITE(7050), t10448, uint32_t(1)); }); });
if (truthy(q2_12878)) {
return q2_12878;
}
if (less(get(m3_12877, NM(204), SITE(7051)), Value(900.0), 1)) {
(void)({ const Value t10449 = m3_12877; invoke(t10449, NM(205), SITE(7052), nullptr, uint32_t(0)); });
}
double S37_12879 = ((k_12876 + 0.5) * G.PATCH_1109); Value a2_12880 = ({ const Value t10450 = w_12874; ({ const Value t10451[] = {Value(S37_12879)}; invoke(t10450, NM(154), SITE(7053), t10451, uint32_t(1)); }); }); Value id_12881 = ({ const Value t10452[] = {w_12874, Value(S37_12879)}; call(G.kitAt_1103, undefined, t10452, uint32_t(2)); }); double kind3_12882 = (less(get(a2_12880, NM(539), SITE(7056)), Value(0.5), 1) ? 0.0 : (truthy(({ const Value t10453 = G.TOWN_1107; ({ const Value t10454[] = {get(a2_12880, NM(50), SITE(7054))}; invoke(t10453, NM(58), SITE(7055), t10454, uint32_t(1)); }); })) ? 2.0 : 1.0)); Value key7_12883 = add(id_12881, Value(kind3_12882));
(void)(q2_12878 = element(G.READY_1108, key7_12883));
if (!truthy(q2_12878)) {
{
Value M7_12884 = element(G.MARKS_1106, id_12881);
(void)(q2_12878 = ({ Value t10458 = G.READY_1108; ({ const Value t10457 = ({ Obj* t10455 = object(6); copyInto(t10455, M7_12884); t10455->put(NM(220), key7_12883); t10455->put(NM(50), id_12881); t10455->put(NM(57), Value(kind3_12882)); t10455->put(NM(624), element(get(M7_12884, NM(624), SITE(7057)), kind3_12882)); t10455->put(NM(553), element(({ const Value t10456 = get(M7_12884, NM(553), SITE(7058)); truthy(t10456) ? t10456 : get(M7_12884, NM(624), SITE(7059)); }), kind3_12882)); Value{t10455}; }); put(t10458, key7_12883, t10457); t10457; }); }));
}
}
(void)({ const Value t10459 = m3_12877; ({ const Value t10460[] = {Value(k_12876), q2_12878}; invoke(t10459, NM(206), SITE(7060), t10460, uint32_t(2)); }); });
return q2_12878;
}
// trumpet 34140
Value w867(const Call& c) { (void)c;   const Value S37_13367 = c.fn->held_()[0]; const Value tint4_13362 = c.fn->held_()[1]; const Value area5_13365 = c.fn->held_()[2]; const Value line9_13363 = c.fn->held_()[3]; const Value c2_13359 = c.fn->held_()[4]; const Value w_13360 = c.fn->held_()[5];   
(void)({ Value t12083 = listed({listed({add(element(S37_13367, 0.0), Value(0.14)), add(element(S37_13367, 1.0), Value(0.16))}), listed({add(element(S37_13367, 0.0), Value(0.55)), add(element(S37_13367, 1.0), Value(0.14))})}); f797(t12083, 0.035, ({ const Value t12082[] = {TX(764)}; call(tint4_13362, undefined, t12082, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
(void)({ const Value t12084[] = {listed({listed({add(element(S37_13367, 0.0), Value(0.52)), add(element(S37_13367, 1.0), Value(0.15))}), listed({add(element(S37_13367, 0.0), Value(0.66)), add(element(S37_13367, 1.0), Value(0.23))}), listed({add(element(S37_13367, 0.0), Value(0.66)), add(element(S37_13367, 1.0), Value(0.05))})}), ({ const Value t12085[] = {TX(764)}; call(tint4_13362, undefined, t12085, uint32_t(1)); })}; call(area5_13365, undefined, t12084, uint32_t(2)); });
return undefined;
}
// case2 34199
Value w885(const Call& c) { (void)c;   const Value S37_13367 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value area5_13365 = c.fn->held_()[3];   
return ({ Value t12167 = add(element(S37_13367, 0.0), Value(0.1)); double t12168 = (num(y_13371) - 0.02); f796(t12167, Value(t12168), 0.34, 0.24, ({ const Value t12166[] = {TX(102)}; call(tint4_13362, undefined, t12166, uint32_t(1)); }), undefined, area5_13365); });
}
// function 34904
Value w914(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_13451 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double bob_13496 = num(c.fn->held_()[1]); const Value other2_13476 = c.fn->held_()[2]; const Value R5_13506 = c.fn->held_()[3]; const bool young2_13462 = truthy(c.fn->held_()[4]); const Value crest2_13520 = c.fn->held_()[5]; const Value C6_13513 = c.fn->held_()[6]; const bool fine_13466 = truthy(c.fn->held_()[7]); const double drop4_13498 = num(c.fn->held_()[8]); const bool near13_13467 = truthy(c.fn->held_()[9]); const Value N8_13518 = c.fn->held_()[10]; const Value ha_13519 = c.fn->held_()[11]; const double hs_13516 = num(c.fn->held_()[12]);   
(void)({ const Value t13059 = c2_13451->v; ({ const Value t13060[] = {Value(0.0), Value((-bob_13496))}; invoke(t13059, NM(207), SITE(8620), t13060, uint32_t(2)); }); });
(void)({ const Value t13061 = other2_13476; set(c2_13451->v, NM(27), t13061, SITE(8621)); t13061; });
Value chin_13701 = f910(0.27, (-0.09), N8_13518, ha_13519, hs_13516); Value thr_13702 = f910(0.06, (-0.15), N8_13518, ha_13519, hs_13516); Value top3_13703 = f910((-0.08), 0.14, N8_13518, ha_13519, hs_13516); Value S38_13704 = ({ const Value t13062 = listed({listed({Value(0.47), Value(1.13)}), listed({Value(0.37), Value(0.98)}), listed({Value(0.31), Value(0.8)}), listed({Value(0.28), Value(0.6)}), listed({Value(0.33), Value(0.44)})}); ({ const Value t13063[] = {Value(function(w915, "", 1, {R5_13506}, 2))}; invoke(t13062, NM(16), SITE(8622), t13063, uint32_t(1)); }); }); Value low9_13705 = ({ const Value t13064[] = {Value(0.05), Value((num(element(chin_13701, 1.0)) - 0.17))}; call(G.max3_1236, undefined, t13064, uint32_t(2)); }); double len2_13706 = (young2_13462 ? 0.05 : 0.085);
(void)({ const Value t13065 = c2_13451->v; invoke(t13065, NM(186), SITE(8623), nullptr, uint32_t(0)); });
(void)({ const Value t13066 = c2_13451->v; ({ const Value t13067[] = {Value(({ double t13068 = (num(element(crest2_13520, 2.0)) * 0.5); (t13068 + (num(element(top3_13703, 0.0)) * 0.5)); })), Value((({ double t13069 = (num(element(crest2_13520, 3.0)) * 0.5); (t13069 + (num(element(top3_13703, 1.0)) * 0.5)); }) - 0.02))}; invoke(t13066, NM(193), SITE(8624), t13067, uint32_t(2)); }); });
(void)({ const Value t13070 = c2_13451->v; ({ const Value t13071[] = {element(top3_13703, 0.0), element(top3_13703, 1.0)}; invoke(t13070, NM(192), SITE(8625), t13071, uint32_t(2)); }); });
(void)({ const Value t13072 = c2_13451->v; ({ const Value t13073[] = {element(chin_13701, 0.0), element(chin_13701, 1.0)}; invoke(t13072, NM(192), SITE(8626), t13073, uint32_t(2)); }); });
(void)f911(listed({listed({element(chin_13701, 0.0), element(chin_13701, 1.0)}), listed({Value((num(element(chin_13701, 0.0)) - 0.035)), ({ const Value t13074[] = {element(chin_13701, 1.0), low9_13705, Value(0.6)}; call(G.mix3_257, undefined, t13074, uint32_t(3)); })}), listed({Value((num(element(chin_13701, 0.0)) - 0.085)), low9_13705}), listed({Value((num(({ const Value t13075[] = {element(chin_13701, 0.0), element(thr_13702, 0.0), Value(0.7)}; call(G.mix3_257, undefined, t13075, uint32_t(3)); })) - 0.04)), add(low9_13705, Value(0.03))})}), len2_13706, 0.05, c2_13451);
Value p_13707 = listed({Value((num(({ const Value t13076[] = {element(chin_13701, 0.0), element(thr_13702, 0.0), Value(0.7)}; call(G.mix3_257, undefined, t13076, uint32_t(3)); })) - 0.04)), add(low9_13705, Value(0.03))});
(void)f911(listed({p_13707, listed({Value((num(element(C6_13513, 0.0)) - 0.05)), ({ const Value t13077[] = {Value(0.14), Value((num(element(C6_13513, 1.0)) - 0.07))}; call(G.max3_1236, undefined, t13077, uint32_t(2)); })}), element(S38_13704, 4.0)}), len2_13706, 0.065, c2_13451);
(void)f911(listed({element(S38_13704, 4.0), element(S38_13704, 3.0), element(S38_13704, 2.0), element(S38_13704, 1.0), element(S38_13704, 0.0)}), 0.055, 0.075, c2_13451);
(void)({ const Value t13078 = c2_13451->v; invoke(t13078, NM(191), SITE(8627), nullptr, uint32_t(0)); });
(void)({ const Value t13079 = c2_13451->v; invoke(t13079, NM(188), SITE(8628), nullptr, uint32_t(0)); });
if (!fine_13466) {
return ({ ({ const Value t13080 = c2_13451->v; ({ const Value t13081[] = {Value(0.0), Value(bob_13496)}; invoke(t13080, NM(207), SITE(8629), t13081, uint32_t(2)); }); }); undefined; });
}
Value g2_13708 = ({ const Value t13082 = c2_13451->v; ({ const Value t13083[] = {Value(0.0), Value((1.1 - drop4_13498)), Value(0.0), Value(0.2)}; invoke(t13082, NM(300), SITE(8630), t13083, uint32_t(4)); }); });
(void)({ const Value t13084 = g2_13708; ({ const Value t13085[] = {Value(0.0), TX(835)}; invoke(t13084, NM(45), SITE(8631), t13085, uint32_t(2)); }); });
(void)({ const Value t13086 = g2_13708; ({ const Value t13087[] = {Value(0.5), TX(836)}; invoke(t13086, NM(45), SITE(8632), t13087, uint32_t(2)); }); });
(void)({ const Value t13088 = g2_13708; ({ const Value t13089[] = {Value(1.0), TX(837)}; invoke(t13088, NM(45), SITE(8633), t13089, uint32_t(2)); }); });
(void)({ const Value t13090 = g2_13708; set(c2_13451->v, NM(27), t13090, SITE(8634)); t13090; });
(void)({ const Value t13091 = c2_13451->v; invoke(t13091, NM(188), SITE(8635), nullptr, uint32_t(0)); });
if (near13_13467) {
{
(void)({ const Value t13092 = c2_13451->v; invoke(t13092, NM(186), SITE(8636), nullptr, uint32_t(0)); });
{ double i_13710 = 0.0;
for (; (i_13710 < 22.0); (i_13710 = (i_13710 + 1.0))) {
{
Value u_13711 = ({ const Value t13094[] = {Value(i_13710), Value(91.0)}; call(G.hash_260, undefined, t13094, uint32_t(2)); }); Value v_13712 = ({ const Value t13095[] = {Value(i_13710), Value(92.0)}; call(G.hash_260, undefined, t13095, uint32_t(2)); }); Value X_13713 = ({ const Value t13096[] = {add(element(element(S38_13704, 2.0), 0.0), Value(0.06)), add(element(thr_13702, 0.0), Value(0.02)), u_13711}; call(G.mix3_257, undefined, t13096, uint32_t(3)); }); Value Y_13714 = ({ const Value t13097[] = {Value(({ double t13098 = (num(element(element(S38_13704, 1.0), 1.0)) - 0.02); (t13098 - (0.16 * num(u_13711))); })), ({ const Value t13099[] = {Value(0.2), Value((num(element(C6_13513, 1.0)) - 0.02))}; call(G.max3_1236, undefined, t13099, uint32_t(2)); }), v_13712}; call(G.mix3_257, undefined, t13097, uint32_t(3)); });
(void)({ const Value t13100 = c2_13451->v; ({ const Value t13101[] = {X_13713, Y_13714}; invoke(t13100, NM(193), SITE(8637), t13101, uint32_t(2)); }); });
(void)({ const Value t13102 = c2_13451->v; ({ const Value t13103[] = {Value((num(X_13713) - 0.014)), Value((num(Y_13714) - 0.03)), add(X_13713, Value(0.004)), Value((num(Y_13714) - 0.062))}; invoke(t13102, NM(248), SITE(8638), t13103, uint32_t(4)); }); });
}
} }
(void)({ const Value t13104 = TX(838); set(c2_13451->v, NM(185), t13104, SITE(8639)); t13104; });
(void)({ const double t13105 = 0.012; set(c2_13451->v, NM(189), Value(t13105), SITE(8640)); t13105; });
(void)({ const Value t13106 = c2_13451->v; invoke(t13106, NM(190), SITE(8641), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13107 = c2_13451->v; ({ const Value t13108[] = {Value(0.0), Value(bob_13496)}; invoke(t13107, NM(207), SITE(8642), t13108, uint32_t(2)); }); });
return undefined;
}
// put7 36311
Value f956(Value l_14093, Box* c2_14021) { 
for (Walk t14817(l_14093); t14817.next();) { const Value t14818 = listOf(t14817.now()); Value p_14094 = element(t14818, 0.0); Value w_14095 = element(t14818, 1.0);
(void)f893(c2_14021->v, p_14094, w_14095);
}
return undefined;
}
// g 36857
Value w977(const Call& c) { (void)c;   const Value c2_14193 = c.fn->held_()[0];  Value i_14269 = c[0]; Value p_14270 = restArgs(c, 1); 
return ({ const Value t15462 = c2_14193; const Value t15463 = element(t15462, i_14269); ({ Arr* t15464 = array(1); spread(t15464, ({ const Value t15465 = p_14270; invoke(t15465, NM(577), SITE(10020), nullptr, uint32_t(0)); })); const Value t15464r = call(t15463, t15462, t15464->a, uint32_t(t15464->n)); keep(t15464); t15464r; }); });
}
// function 40545
Value w1204(const Call& c) { (void)c;     Value S37_15463 = c[0]; 
return ({ Obj* t18808 = object(5); copyInto(t18808, ({ const Value t18809 = S37_15463; ({ const Value t18810[] = {TX(1013)}; invoke(t18809, NM(700), SITE(12172), t18810, uint32_t(1)); }); })); t18808->put(NM(113), Value(2.0)); t18808->put(NM(114), TX(1313)); t18808->put(NM(103), Value(1.0)); t18808->put(NM(813), TX(667)); Value{t18808}; });
}
// function 40660
Value w1223(const Call& c) { (void)c;   const Value S37_15501 = c.fn->held_()[0];  Value a2_15503 = c[0]; Value i_15504 = c[1]; 
return ({ const Value t19049 = a2_15503; ({ const Value t19050[] = {add(Value((num(get(S37_15501, NM(7), SITE(12339))) - 1.0)), i_15504), get(S37_15501, NM(146), SITE(12340))}; invoke(t19049, NM(1065), SITE(12341), t19050, uint32_t(2)); }); });
}
// function 41186
static Sleeper g1314(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15689 = c[0]; 
Value s2_15690 = ({ const Value t20172 = S37_15689; ({ const Value t20173[] = {Value((-1.0)), Value(1.0)}; invoke(t20172, NM(1066), SITE(13140), t20173, uint32_t(2)); }); }); Value o_15691 = ({ const Value t20174 = S37_15689; ({ const Value t20175[] = {TX(1225), null, made(SHAPE(246), {(less(s2_15690, Value(0.0), 1) ? Value((num(element(get(S37_15689, NM(353), SITE(13141)), 0.0)) - 2.0)) : add(element(get(S37_15689, NM(353), SITE(13142)), 1.0), Value(2.0))), get(S37_15689, NM(146), SITE(13143))})}; invoke(t20174, NM(1068), SITE(13144), t20175, uint32_t(3)); }); });
(void)({ const Value t20176 = s2_15690; set(o_15691, NM(152), t20176, SITE(13145)); t20176; });
Value a2_15692 = ({ const Value t20177 = S37_15689; ({ const Value t20178[] = {TX(1025), (less(s2_15690, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t20177, NM(1067), SITE(13146), t20178, uint32_t(2)); }); });
(void)({ const Value t20179 = TX(277); set(a2_15692, NM(58), t20179, SITE(13147)); t20179; });
(void)(co_await Each{({ const Value t20180 = S37_15689; ({ const Value t20181[] = {({ const Value t20182 = o_15691; ({ const Value t20183[] = {Value((num(get(S37_15689, NM(7), SITE(13148))) - num(s2_15690))), get(S37_15689, NM(146), SITE(13149)), made(SHAPE(229), {Value(1.4)})}; invoke(t20182, NM(1065), SITE(13150), t20183, uint32_t(3)); }); }), ({ const Value t20184 = a2_15692; ({ const Value t20185[] = {({ Value t20186 = get(S37_15689, NM(7), SITE(13151)); add(t20186, Value((num(s2_15690) * 0.4))); }), get(S37_15689, NM(146), SITE(13152))}; invoke(t20184, NM(1065), SITE(13153), t20185, uint32_t(2)); }); })}; invoke(t20180, NM(305), SITE(13154), t20181, uint32_t(2)); }); })});
(void)({ const double t20187 = (-num(s2_15690)); set(a2_15692, NM(152), Value(t20187), SITE(13155)); t20187; });
(void)({ const double t20188 = 0.2; set(o_15691, NM(919), Value(t20188), SITE(13156)); t20188; });
(void)(co_await Each{({ const Value t20189 = a2_15692; ({ const Value t20190[] = {TX(86), Value(2.4)}; invoke(t20189, NM(1069), SITE(13157), t20190, uint32_t(2)); }); })});
(void)({ const Value t20191 = ({ 0.0; undefined; }); set(a2_15692, NM(58), t20191, SITE(13158)); t20191; });
(void)({ const Value t20192 = S37_15689; ({ const Value t20193[] = {TX(1335), Value((-14.0)), a2_15692}; invoke(t20192, NM(1051), SITE(13159), t20193, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20194 = a2_15692; ({ const Value t20195[] = {TX(1276), Value(1.6)}; invoke(t20194, NM(1069), SITE(13160), t20195, uint32_t(2)); }); })});
(void)({ const Value t20196 = S37_15689; ({ const Value t20197[] = {({ const Value t20198 = Value(function(w1315, "", 0, {o_15691, s2_15690, S37_15689}, 0)); call(t20198, undefined, nullptr, uint32_t(0)); })}; invoke(t20196, NM(348), SITE(13161), t20197, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20199 = a2_15692; ({ const Value t20200[] = {Value((-num(s2_15690))), made(SHAPE(240), {Value(true)})}; invoke(t20199, NM(585), SITE(13162), t20200, uint32_t(2)); }); })});
co_return undefined;
}
Value w1314(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1314(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42402
Value w1465(const Call& c) { (void)c;   const Value g_16026 = c.fn->held_()[0];   
return Value(({ Value t22892 = get(g_16026, NM(149), SITE(14974)); equal(t22892, ({ 0.0; undefined; })); }));
}
// function 43737
static Sleeper g1622(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16464 = c[0]; 
Value l_16465 = ({ const Value t25650[] = {S37_16464, listed({TX(40), TX(1012), TX(1236), TX(1013)}), Value(3.0)}; call(G.group4_1508, undefined, t25650, uint32_t(3)); });
(void)(co_await Each{({ const Value t25651 = S37_16464; ({ Arr* t25652 = array(1); spread(t25652, ({ const Value t25653 = l_16465; ({ const Value t25654[] = {Value(function(w1623, "", 2, {S37_16464}, 2))}; invoke(t25653, NM(16), SITE(16739), t25654, uint32_t(1)); }); })); const Value t25652r = invoke(t25651, NM(305), SITE(16740), t25652->a, uint32_t(t25652->n)); keep(t25652); t25652r; }); })});
for (Walk t25655(listed({TX(1072), TX(1389), TX(589), TX(1384)})); t25655.next();) { Value p_16468 = t25655.now();
(void)(co_await Each{({ const Value t25656 = S37_16464; ({ Arr* t25657 = array(1); spread(t25657, ({ const Value t25658 = l_16465; ({ const Value t25659[] = {Value(function(w1624, "", 2, {p_16468}, 2))}; invoke(t25658, NM(16), SITE(16741), t25659, uint32_t(1)); }); })); const Value t25657r = invoke(t25656, NM(305), SITE(16742), t25657->a, uint32_t(t25657->n)); keep(t25657); t25657r; }); })});
}
(void)(co_await Each{({ const Value t25660 = S37_16464; ({ Arr* t25661 = array(1); spread(t25661, ({ const Value t25662 = l_16465; ({ const Value t25663[] = {Value(function(w1625, "", 1, {S37_16464}, 2))}; invoke(t25662, NM(16), SITE(16743), t25663, uint32_t(1)); }); })); const Value t25661r = invoke(t25660, NM(305), SITE(16744), t25661->a, uint32_t(t25661->n)); keep(t25661); t25661r; }); })});
(void)({ const Value t25664 = S37_16464; ({ const Value t25665[] = {TX(1383), Value((-23.0)), element(l_16465, 1.0)}; invoke(t25664, NM(1051), SITE(16745), t25665, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25666 = S37_16464; ({ Arr* t25667 = array(1); spread(t25667, ({ const Value t25668 = l_16465; ({ const Value t25669[] = {Value(function(w1626, "", 1, {}, 2))}; invoke(t25668, NM(16), SITE(16746), t25669, uint32_t(1)); }); })); const Value t25667r = invoke(t25666, NM(305), SITE(16747), t25667->a, uint32_t(t25667->n)); keep(t25667); t25667r; }); })});
(void)(co_await Each{({ const Value t25670 = S37_16464; ({ Arr* t25671 = array(1); spread(t25671, ({ const Value t25672 = l_16465; ({ const Value t25673[] = {Value(function(w1627, "", 1, {}, 2))}; invoke(t25672, NM(16), SITE(16748), t25673, uint32_t(1)); }); })); const Value t25671r = invoke(t25670, NM(305), SITE(16749), t25671->a, uint32_t(t25671->n)); keep(t25671); t25671r; }); })});
co_return undefined;
}
Value w1622(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1622(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45709
Value w1732(const Call& c) { Globals& G = *now_; (void)c;   Box* x2_16815 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_16817 = c.fn->held_()[1];  Value a2_16821 = c[0]; Value b_16822 = c[1]; 
return (({ Value t27525 = ({ Value t27521 = ({ const Value t27519[] = {Value((num(b_16822) - num(x2_16815->v)))}; call(G.abs6_1531, undefined, t27519, uint32_t(1)); }); add(t27521, Value((num(({ const Value t27520[] = {Value((num(b_16822) - num(X_16817)))}; call(G.abs6_1531, undefined, t27520, uint32_t(1)); })) * 0.5))); }); less(t27525, ({ Value t27524 = ({ const Value t27522[] = {Value((num(a2_16821) - num(x2_16815->v)))}; call(G.abs6_1531, undefined, t27522, uint32_t(1)); }); add(t27524, Value((num(({ const Value t27523[] = {Value((num(a2_16821) - num(X_16817)))}; call(G.abs6_1531, undefined, t27523, uint32_t(1)); })) * 0.5))); }), 0); }) ? b_16822 : a2_16821);
}
// wall5 45838
Value f1744(Value x_16919, Value z_16920, Value R5_16892, Value L3_16868) { Globals& G = *now_; 
return ({ const Value t27717 = ({ const Value t27715 = ({ const Value t27714 = ({ const Value t27713 = R5_16892; !truthy(t27713) ? t27713 : Value(less(z_16920, Value(24.42), 1)); }); !truthy(t27714) ? t27714 : Value(less(x_16919, add(get(R5_16892, NM(134), SITE(18126)), Value(0.05)), 1)); }); !truthy(t27715) ? t27715 : Value(less(x_16919, Value((num(get(R5_16892, NM(135), SITE(18127))) - 0.05)), 0)); }); !truthy(t27717) ? t27717 : Value(less(({ const Value t27716[] = {Value((num(x_16919) - num(get(get(L3_16868, NM(1074), SITE(18128)), NM(1008), SITE(18129)))))}; call(G.abs6_1531, undefined, t27716, uint32_t(1)); }), Value(0.9), 1)); });
}
// pose 48827
Value f1777(Value g_17128, Value q2_17129, Value K_17130) { Globals& G = *now_; 
Value T5_17131 = get(g_17128, NM(1133), SITE(18823)); Value B13_17132 = ({ const Value t28379 = ({ Value t28376; t28376 = ({ const Value t28377 = get(get(get(K_17130, NM(157), SITE(18824)), NM(79), SITE(18825)), NM(1158), SITE(18826)); if (t28377.none()) goto L28375; element(t28377, get(q2_17129, NM(87), SITE(18827))); }); L28375: t28376; }); truthy(t28379) ? t28379 : ({ Value t28378 = G.BEASTS_1317; element(t28378, get(q2_17129, NM(87), SITE(18828))); }); }); Value wild3_17133 = ({ Value t28380 = G.WILD3_1591; element(t28380, get(q2_17129, NM(87), SITE(18829))); }); bool still12_17134 = (!truthy(get(q2_17129, NM(81), SITE(18830))) && !truthy(get(q2_17129, NM(1159), SITE(18831)))); Value sit2_17135 = ({ const Value t28383 = ({ const Value t28382 = ({ const Value t28381 = get(T5_17131, NM(1160), SITE(18832)); !truthy(t28381) ? t28381 : Value(equal(get(q2_17129, NM(1161), SITE(18833)), TX(88))); }); !truthy(t28382) ? t28382 : Value(less(get(q2_17129, NM(919), SITE(18834)), Value(0.6), 0)); }); !truthy(t28383) ? t28383 : Value(still12_17134); }); double r_17136 = std::sin(({ double t28385 = ({ Value t28384 = get(K_17130, NM(161), SITE(18835)); (num(t28384) * (0.13 + (0.1 * num(get(q2_17129, NM(919), SITE(18836)))))); }); (t28385 + (num(get(q2_17129, NM(387), SITE(18837))) * 2.1)); })); Value hide_17137 = ({ Value t28387; t28387 = ({ const Value t28389 = ({ Value t28388 = G.HIDES_1606; element(t28388, get(q2_17129, NM(87), SITE(18838))); }); if (t28389.none()) goto L28386; element(t28389, std::floor(({ Value t28391 = get(q2_17129, NM(919), SITE(18839)); (num(t28391) * num(lengthOf(({ Value t28390 = G.HIDES_1606; element(t28390, get(q2_17129, NM(87), SITE(18840))); }), SITE(18841)))); }))); }); L28386: t28387; }); double hop2_17138 = (truthy(({ const Value t28393 = get(q2_17129, NM(668), SITE(18844)); !truthy(t28393) ? t28393 : get(T5_17131, NM(1162), SITE(18845)); })) ? ({ Value t28392 = get(T5_17131, NM(1162), SITE(18842)); (num(t28392) * std::fabs(std::sin((num(get(q2_17129, NM(270), SITE(18843))) * 0.9)))); }) : 0.0);
if (!truthy(B13_17132)) {
return null;
}
return made(SHAPE(332), {B13_17132, (truthy(sit2_17135) ? get(T5_17131, NM(1160), SITE(18846)) : get(q2_17129, NM(87), SITE(18847))), made(SHAPE(333), {get(q2_17129, NM(152), SITE(18848)), (still12_17134 ? ({ 0.0; undefined; }) : (truthy(wild3_17133) ? get(q2_17129, NM(270), SITE(18849)) : Value(({ double t28396 = ((num(get(q2_17129, NM(270), SITE(18850))) * 2.0) * M_PI); (t28396 / num(({ const Value t28395 = ({ const Value t28394[] = {get(q2_17129, NM(87), SITE(18851)), Value((!!truthy(get(q2_17129, NM(367), SITE(18852))) && !!truthy(get(q2_17129, NM(81), SITE(18853))))), get(q2_17129, NM(204), SITE(18854))}; call(G.STRIDE_1270, undefined, t28394, uint32_t(3)); }); truthy(t28395) ? t28395 : Value((0.8 * num(get(B13_17132, NM(460), SITE(18855))))); }))); })))), ({ double t28397 = (num(get(g_17128, NM(153), SITE(18856))) * 31.0); add(Value(t28397), get(q2_17129, NM(387), SITE(18857))); }), Value((!!truthy(get(q2_17129, NM(367), SITE(18858))) && !!truthy(get(q2_17129, NM(81), SITE(18859))))), (truthy(({ const Value t28398 = wild3_17133; !truthy(t28398) ? t28398 : Value(hop2_17138); })) ? Value(hop2_17138) : ({ 0.0; undefined; })), Value((((still12_17134 && !equal(get(q2_17129, NM(1161), SITE(18860)), TX(1691))) && !truthy(get(g_17128, NM(1164), SITE(18861)))) ? (num(({ const Value t28399[] = {Value(r_17136), Value(0.25), Value(0.6)}; call(G.ease_259, undefined, t28399, uint32_t(3)); })) * 0.8) : 0.0)), Value(({ double t28400 = (num(get(K_17130, NM(161), SITE(18862))) * 1.4); (t28400 + (num(get(q2_17129, NM(387), SITE(18863))) * 2.0)); })), get(q2_17129, NM(204), SITE(18864)), (equal(get(q2_17129, NM(87), SITE(18867)), TX(1505)) ? ({ Value t28402 = G.COATS2_1605; element(t28402, std::floor(({ Value t28401 = get(q2_17129, NM(919), SITE(18865)); (num(t28401) * num(lengthOf(G.COATS2_1605, SITE(18866)))); }))); }) : ({ 0.0; undefined; })), (equal(get(q2_17129, NM(87), SITE(18869)), TX(1505)) ? Value(Jmod(num(get(q2_17129, NM(387), SITE(18868))), 4.0)) : ({ 0.0; undefined; })), (equal(get(q2_17129, NM(87), SITE(18871)), TX(1692)) ? Value((Jmod(num(get(q2_17129, NM(387), SITE(18870))), 5.0) > 0.0)) : ({ 0.0; undefined; })), ({ Value t28404; t28404 = ({ const Value t28405 = hide_17137; if (t28405.none()) goto L28403; element(t28405, 0.0); }); L28403: t28404; }), ({ Value t28407; t28407 = ({ const Value t28408 = hide_17137; if (t28408.none()) goto L28406; element(t28408, 1.0); }); L28406: t28407; }), get(T5_17131, NM(940), SITE(18872)), (equal(get(q2_17129, NM(87), SITE(18875)), TX(1499)) ? Value((truthy(({ const Value t28409 = get(q2_17129, NM(1159), SITE(18873)); truthy(t28409) ? t28409 : get(g_17128, NM(1164), SITE(18874)); })) ? 0.9 : (0.3 + (0.3 * r_17136)))) : ({ 0.0; undefined; }))})});
}
// function 55109
Value w1871(const Call& c) { Globals& G = *now_; (void)c;     Value p2_18386 = c[0]; 
return ({ const Value t30644[] = {p2_18386, Value(0.34)}; call(G.leaf_1858, undefined, t30644, uint32_t(2)); });
}
// col 56120
Value f1937(Value q2_18871, Value K_18843) { Globals& G = *now_; 
return ({ const Value t31691[] = {K_18843, q2_18871}; call(G.tarCol_1900, undefined, t31691, uint32_t(2)); });
}
// function 59250
Value w2108(const Call& c) { (void)c;   const double lit7_20392 = num(c.fn->held_()[0]);  Value v2_20425 = c[0]; 
return Value((num(v2_20425) * lit7_20392));
}
// function 59570
Value w2142(const Call& c) { (void)c;   Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35804 = c2_19935->v; invoke(t35804, NM(188), SITE(23090), nullptr, uint32_t(0)); });
}
// homes 59807
Value f2169(double n3_20875, Value z_20876, double dx_20877, double i0_20878, double N8_20879, Value x02_20880, Box* f3_19956, Box* dz_19948, Value world_19937, Box* land2_19953, Box* B13_20096, Box* Y_20095, Box* PY_19972, Box* water5_20051, Value seaAt_20048, Value rill_20016, Box* win3_20014, Box* airy2_20033, Box* PX_19971, Box* keep4_20046, Box* c2_19935, Box* tone3_20035, Box* L3_19992, Box* white2_19986, Box* line9_20031, Box* yh_19968, Box* H0_19965, Value st4_19938, Box* here3_19963, Box* carX_19966, Box* s2_19958, Value STILL2_20044, Value still__20045, Value box10_19936, Box* ground5_20028, Box* RG_19949, Box* big4_20039, Box* turn6_19952, Box* sunX_19977, Box* view10_19973, Box* along3_20153, Box* inTunnel_20052, Box* right_19970, Box* v_19945, Box* vel_19944, Box* k_19955, Box* bot_19969, Box* X02_20070, Box* X12_20071, Box* pale2_20030, Box* here__19990, Box* time_19950, Box* sky2_19974, Box* lamps3_20005, Box* lampK_20002, Box* glare2_20009, Box* thick_20011, Box* hour_20010, Box* dew_20038, Box* doy_19981, Box* sunEl_19975, Box* bare6_19983, Box* autumn2_19982, Box* snow2_19984, Box* ra_19987, Box* rb_19988, Box* rt_19989, Box* now4_20017, Box* own9_19943, Box* len2_19954, Box* seaNow_20060, Box* FARS2_20065, Box* motor_20066, Box* across3_20111, Box* frost_20025, Box* dry6_20026, Box* rock3_20029, Box* smear_20036, Box* ride6_20190, Box* veh_20192, Box* folk3_20146, Box* lives_20142, Box* herd_20150, Box* animal_20148, Box* stroll2_20147, Box* looks_20145, Box* dust2_20151, Box* blinkOn_20152, Box* headlamp_20194, Box* near13_20079, Box* clearOf_20086, Box* kit__20042) { Globals& G = *now_; 
double every2_20881 = 6.0; double m3_20882 = (num(f3_19956->v) / num(add(z_20876, dz_19948->v))); bool solid3_20883 = less(z_20876, Value(1000.0), 0); double G17_20884 = (((every2_20881 * G.STEP7_1985) * num(z_20876)) / 600.0); double wide4_20885 = (solid3_20883 ? std::ceil((42.0 / G17_20884)) : 0.0);
{ Box* i_20886 = box(Value((std::floor(((i0_20878 * dx_20877) / G17_20884)) - wide4_20885)));
for (bool t36163 = false;; t36163 = true) { if (t36163) { i_20886 = box(i_20886->v); (i_20886->v = Value((num(i_20886->v) + 1.0)));
 } if (!((num(i_20886->v) * G17_20884) < ((i0_20878 + N8_20879) * dx_20877))) break;
{
double X_20887 = (num(i_20886->v) * G17_20884); Value r_20888 = ({ const Value t36164[] = {get(world_19937, NM(144), SITE(23232)), Value((760.0 + n3_20875)), i_20886->v}; call(G.hash_260, undefined, t36164, uint32_t(3)); });
if (less(r_20888, Value(0.85), 1)) {
continue;
}
double p_20889 = ({ Value t36167 = ({ const Value t36165 = world_19937; ({ const Value t36166[] = {Value(X_20887), Value(function(w2170, "", 1, {}, 2))}; invoke(t36165, NM(334), SITE(23233), t36166, uint32_t(2)); }); }); (num(t36167) * (less(z_20876, Value(3000.0), 1) ? 1.7 : (solid3_20883 ? 0.8 : 1.0))); });
if ((less(r_20888, Value(p_20889), 1) || (solid3_20883 && !truthy(({ const Value t36168 = land2_19953->v; ({ const Value t36169[] = {Value(X_20887), z_20876}; invoke(t36168, NM(1455), SITE(23234), t36169, uint32_t(2)); }); }))))) {
continue;
}
double j_20890 = (std::floor((X_20887 / dx_20877)) - i0_20878);
if ((((j_20890 >= N8_20879) || ((j_20890 < 0.0) && !solid3_20883)) || (!solid3_20883 && (({ Value t36170 = element(B13_20096->v, j_20890); (num(t36170) - num(element(Y_20095->v, j_20890))); }) < 1.0)))) {
continue;
}
Value R5_20891 = element(get(land2_19953->v, NM(778), SITE(23235)), n3_20875); Value q0_20892 = ({ const Value t36171 = land2_19953->v; ({ const Value t36172[] = {Value(n3_20875), f3_19956->v, Value((i0_20878 + j_20890))}; invoke(t36171, NM(1420), SITE(23236), t36172, uint32_t(3)); }); }); Value y02_20893 = ((j_20890 < 0.0) ? Value(f2366(element(get(R5_20891, NM(209), SITE(23237)), q0_20892), z_20876, yh_19968, H0_19965, f3_19956, dz_19948)) : element(Y_20095->v, j_20890));
if (truthy(({ const Value t36179 = ({ const bool t36176 = solid3_20883; !t36176 ? Value(t36176) : ({ const Value t36175 = element(get(R5_20891, NM(493), SITE(23238)), q0_20892); truthy(t36175) ? t36175 : ({ const Value t36174 = ({ const Value t36173 = water5_20051->v; !truthy(t36173) ? t36173 : Value(less(z_20876, Value(200.0), 1)); }); !truthy(t36174) ? t36174 : Value(f2404(Value(X_20887), land2_19953, world_19937, RG_19949)); }); }); }); !truthy(t36179) ? t36179 : Value(((({ Value t36178 = element(get(R5_20891, NM(209), SITE(23239)), q0_20892); (num(t36178) - num(({ const Value t36177 = rill_20016; truthy(t36177) ? t36177 : Value(0.0); }))); }) * m3_20882) < 1.0)); }))) {
continue;
}
if (truthy(({ const Value t36180 = get(land2_19953->v, NM(365), SITE(23240)); ({ const Value t36181[] = {Value(X_20887), z_20876}; invoke(t36180, NM(525), SITE(23241), t36181, uint32_t(2)); }); }))) {
continue;
}
double on13_20894 = ({ double t36186 = ({ Value t36185 = ({ const Value t36182[] = {({ const Value t36183[] = {get(world_19937, NM(144), SITE(23242)), Value(761.0), i_20886->v, Value(n3_20875)}; call(G.hash_260, undefined, t36183, uint32_t(4)); }), ({ const Value t36184[] = {get(world_19937, NM(144), SITE(23243)), Value(759.0), i_20886->v, Value(n3_20875)}; call(G.hash_260, undefined, t36184, uint32_t(4)); })}; call(win3_20014->v, undefined, t36182, uint32_t(2)); }); (num(t36185) * (0.9 - (0.6 * f2384(z_20876, st4_19938, here3_19963)))); }); (t36186 * (0.55 + ((0.45 * num(r_20888)) / p_20889))); }); bool awake_20895 = (on13_20894 > 0.01); Value sz_20896 = ({ const Value t36187[] = {Value((1.6 * m3_20882)), Value(1.0), Value(2.2)}; call(G.clamp4_256, undefined, t36187, uint32_t(3)); }); Value x12_20897 = f2365(Value(X_20887), z_20876, carX_19966, s2_19958, f3_19956, dz_19948);
if (solid3_20883) {
{
if (less(({ const Value t36188 = land2_19953->v; ({ const Value t36189[] = {Value(X_20887), z_20876}; invoke(t36188, NM(338), SITE(23244), t36189, uint32_t(2)); }); }), Value(3.0), 1)) {
continue;
}
double yj_20900 = Jmax(num(y02_20893), f2366(({ double t36190 = (truthy(get(get(world_19937, NM(79), SITE(23245)), NM(1456), SITE(23246))) ? (-14.0) : 0.0); f2173(n3_20875, dx_20877, X_20887, t36190, (truthy(get(get(world_19937, NM(79), SITE(23247)), NM(1456), SITE(23248))) ? 27.0 : 33.0), land2_19953, f3_19956, rill_20016); }), z_20876, yh_19968, H0_19965, f3_19956, dz_19948));
if (truthy(get(get(world_19937, NM(79), SITE(23249)), NM(1456), SITE(23250)))) {
{
(void)({ Value t36191 = add(Value((n3_20875 * 1000000.0)), i_20886->v); Value t36192 = listed({Value((-20.0)), Value(24.0), Value(52.0), Value(4.0)}); f2399(t36191, x12_20897, Value((yj_20900 + 1.5)), Value(m3_20882), t36192, Value(function(w2171, "", 1, {world_19937, x12_20897, Value(yj_20900), Value(m3_20882), Value(reinterpret_cast<uint64_t>(i_20886), 0), Value(n3_20875), z_20876, Value(X_20887), Value(awake_20895), Value(on13_20894), r_20888, Value(p_20889)}, 2)), undefined, STILL2_20044, c2_19935, still__20045, box10_19936, st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042); });
continue;
}
}
double W9_20901 = ((9.0 + (5.0 * num(({ const Value t36193[] = {get(world_19937, NM(144), SITE(23251)), Value(763.0), i_20886->v}; call(G.hash_260, undefined, t36193, uint32_t(3)); })))) * m3_20882); double H6_20902 = (5.0 * m3_20882); double y_20903 = (yj_20900 + 1.5);
(void)({ const Value t36194 = c2_19935->v; invoke(t36194, NM(186), SITE(23252), nullptr, uint32_t(0)); });
(void)({ const Value t36195 = c2_19935->v; ({ const Value t36196[] = {x12_20897, Value(y_20903)}; invoke(t36195, NM(193), SITE(23253), t36196, uint32_t(2)); }); });
(void)({ const Value t36197 = c2_19935->v; ({ const Value t36198[] = {x12_20897, Value((y_20903 - H6_20902))}; invoke(t36197, NM(192), SITE(23254), t36198, uint32_t(2)); }); });
(void)({ const Value t36199 = c2_19935->v; ({ const Value t36200[] = {add(x12_20897, Value((W9_20901 * 0.5))), Value(((y_20903 - H6_20902) - (3.4 * m3_20882)))}; invoke(t36199, NM(192), SITE(23255), t36200, uint32_t(2)); }); });
(void)({ const Value t36201 = c2_19935->v; ({ const Value t36202[] = {add(x12_20897, Value(W9_20901)), Value((y_20903 - H6_20902))}; invoke(t36201, NM(192), SITE(23256), t36202, uint32_t(2)); }); });
(void)({ const Value t36203 = c2_19935->v; ({ const Value t36204[] = {add(x12_20897, Value(W9_20901)), Value(y_20903)}; invoke(t36203, NM(192), SITE(23257), t36204, uint32_t(2)); }); });
if (less(r_20888, Value((p_20889 * 0.5)), 0)) {
{
(void)({ const Value t36205 = c2_19935->v; ({ const Value t36206[] = {add(x12_20897, Value((W9_20901 * 1.12))), Value(y_20903)}; invoke(t36205, NM(192), SITE(23258), t36206, uint32_t(2)); }); });
(void)({ const Value t36207 = c2_19935->v; ({ const Value t36208[] = {add(x12_20897, Value((W9_20901 * 1.12))), Value((y_20903 - (H6_20902 * 0.8)))}; invoke(t36207, NM(192), SITE(23259), t36208, uint32_t(2)); }); });
(void)({ const Value t36209 = c2_19935->v; ({ const Value t36210[] = {add(x12_20897, Value((W9_20901 * 2.4))), Value((y_20903 - (H6_20902 * 0.8)))}; invoke(t36209, NM(192), SITE(23260), t36210, uint32_t(2)); }); });
(void)({ const Value t36211 = c2_19935->v; ({ const Value t36212[] = {add(x12_20897, Value((W9_20901 * 2.4))), Value(y_20903)}; invoke(t36211, NM(192), SITE(23261), t36212, uint32_t(2)); }); });
}
}
(void)({ const Value t36213 = c2_19935->v; invoke(t36213, NM(191), SITE(23262), nullptr, uint32_t(0)); });
Value q2_20904 = ({ const Value t36214[] = {get(world_19937, NM(144), SITE(23263)), Value(764.0), i_20886->v}; call(G.hash_260, undefined, t36214, uint32_t(3)); }); Value wall5_20905 = (less(q2_20904, Value(0.4), 0) ? listed({Value(200.0), Value(190.0), Value(166.0)}) : (less(q2_20904, Value(0.7), 0) ? listed({Value(168.0), Value(104.0), Value(82.0)}) : listed({Value(150.0), Value(140.0), Value(122.0)})));
(void)({ Value t36216 = c2_19935->v; ({ const Value t36215 = f2172(wall5_20905, tone3_20035, z_20876, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963); set(t36216, NM(27), t36215, SITE(23264)); t36215; }); });
(void)({ const Value t36217 = c2_19935->v; invoke(t36217, NM(188), SITE(23265), nullptr, uint32_t(0)); });
if (less(get(L3_19992->v, NM(298), SITE(23266)), Value(0.1), 1)) {
{
(void)({ const Value t36218 = c2_19935->v; invoke(t36218, NM(186), SITE(23267), nullptr, uint32_t(0)); });
(void)({ const Value t36219 = c2_19935->v; ({ const Value t36220[] = {x12_20897, Value((y_20903 - H6_20902))}; invoke(t36219, NM(193), SITE(23268), t36220, uint32_t(2)); }); });
(void)({ const Value t36221 = c2_19935->v; ({ const Value t36222[] = {add(x12_20897, Value((W9_20901 * 0.5))), Value(((y_20903 - H6_20902) - (3.4 * m3_20882)))}; invoke(t36221, NM(192), SITE(23269), t36222, uint32_t(2)); }); });
(void)({ const Value t36223 = c2_19935->v; ({ const Value t36224[] = {add(x12_20897, Value(W9_20901)), Value((y_20903 - H6_20902))}; invoke(t36223, NM(192), SITE(23270), t36224, uint32_t(2)); }); });
(void)({ const Value t36225 = c2_19935->v; invoke(t36225, NM(191), SITE(23271), nullptr, uint32_t(0)); });
if (less(r_20888, Value((p_20889 * 0.5)), 0)) {
{
(void)({ const Value t36226 = c2_19935->v; ({ const Value t36227[] = {add(x12_20897, Value((W9_20901 * 1.12))), Value((y_20903 - (H6_20902 * 0.8))), Value((W9_20901 * 1.28)), Value((H6_20902 * 0.3))}; invoke(t36226, NM(250), SITE(23272), t36227, uint32_t(4)); }); });
}
}
(void)({ Value t36236 = c2_19935->v; ({ const Value t36235 = (less(white2_19986->v, Value(0.3), 1) ? ({ const Value t36228[] = {({ const Value t36229[] = {f2386(z_20876, ({ const Value t36230[] = {get(L3_19992->v, NM(79), SITE(23273)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value((0.2 + (0.64 * num(get(L3_19992->v, NM(298), SITE(23274))))))}; call(G.mixc2_1916, undefined, t36230, uint32_t(3)); }), ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963), get(L3_19992->v, NM(79), SITE(23275)), Value((0.3 * (1.0 - num(get(L3_19992->v, NM(298), SITE(23276))))))}; call(G.mixc2_1916, undefined, t36229, uint32_t(3)); })}; call(G.css2_1915, undefined, t36228, uint32_t(1)); }) : ({ const Value t36231[] = {({ const Value t36232[] = {f2386(z_20876, ({ const Value t36233 = L3_19992->v; ({ const Value t36234[] = {(less(q2_20904, Value(0.7), 0) ? G.ROOF_1997 : listed({Value(104.0), Value(104.0), Value(106.0)}))}; invoke(t36233, NM(410), SITE(23277), t36234, uint32_t(1)); }); }), ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963), get(L3_19992->v, NM(79), SITE(23278)), Value((0.2 + (0.5 * (1.0 - num(get(L3_19992->v, NM(298), SITE(23279)))))))}; call(G.mixc2_1916, undefined, t36232, uint32_t(3)); })}; call(G.css2_1915, undefined, t36231, uint32_t(1)); })); set(t36236, NM(27), t36235, SITE(23280)); t36235; }); });
(void)({ const Value t36237 = c2_19935->v; invoke(t36237, NM(188), SITE(23281), nullptr, uint32_t(0)); });
(void)({ const Value t36238 = c2_19935->v; invoke(t36238, NM(186), SITE(23282), nullptr, uint32_t(0)); });
(void)({ const Value t36239 = c2_19935->v; ({ const Value t36240[] = {x12_20897, Value(y_20903)}; invoke(t36239, NM(193), SITE(23283), t36240, uint32_t(2)); }); });
(void)({ const Value t36241 = c2_19935->v; ({ const Value t36242[] = {x12_20897, Value((y_20903 - H6_20902))}; invoke(t36241, NM(192), SITE(23284), t36242, uint32_t(2)); }); });
(void)({ const Value t36243 = c2_19935->v; ({ const Value t36244[] = {add(x12_20897, Value((W9_20901 * 0.5))), Value(((y_20903 - H6_20902) - (3.4 * m3_20882)))}; invoke(t36243, NM(192), SITE(23285), t36244, uint32_t(2)); }); });
(void)({ const Value t36245 = c2_19935->v; ({ const Value t36246[] = {add(x12_20897, Value(W9_20901)), Value((y_20903 - H6_20902))}; invoke(t36245, NM(192), SITE(23286), t36246, uint32_t(2)); }); });
(void)({ const Value t36247 = c2_19935->v; ({ const Value t36248[] = {add(x12_20897, Value(W9_20901)), Value(y_20903)}; invoke(t36247, NM(192), SITE(23287), t36248, uint32_t(2)); }); });
}
}
(void)({ Value t36252 = c2_19935->v; ({ const Value t36251 = ({ const Value t36249[] = {({ const Value t36250[] = {line9_20031->v, get(L3_19992->v, NM(308), SITE(23288)), Value(f2384(z_20876, st4_19938, here3_19963))}; call(G.mixc2_1916, undefined, t36250, uint32_t(3)); }), Value(0.5)}; call(G.css2_1915, undefined, t36249, uint32_t(2)); }); set(t36252, NM(185), t36251, SITE(23289)); t36251; }); });
(void)({ const double t36253 = 0.8; set(c2_19935->v, NM(189), Value(t36253), SITE(23290)); t36253; });
(void)({ const Value t36254 = c2_19935->v; invoke(t36254, NM(190), SITE(23291), nullptr, uint32_t(0)); });
if (awake_20895) {
{
(void)({ Value t36257 = c2_19935->v; ({ const Value t36256 = ({ const Value t36255[] = {G.WARM10_1990, Value(on13_20894)}; call(G.css2_1915, undefined, t36255, uint32_t(2)); }); set(t36257, NM(27), t36256, SITE(23292)); t36256; }); });
(void)({ const Value t36258 = c2_19935->v; ({ const Value t36259[] = {add(x12_20897, Value((W9_20901 * 0.22))), Value((y_20903 - (H6_20902 * 0.62))), sz_20896, Value((num(sz_20896) * 1.1))}; invoke(t36258, NM(46), SITE(23293), t36259, uint32_t(4)); }); });
if (less(r_20888, Value((p_20889 * 0.6)), 0)) {
(void)({ const Value t36260 = c2_19935->v; ({ const Value t36261[] = {add(x12_20897, Value((W9_20901 * 0.6))), Value((y_20903 - (H6_20902 * 0.62))), sz_20896, Value((num(sz_20896) * 1.1))}; invoke(t36260, NM(46), SITE(23294), t36261, uint32_t(4)); }); });
}
}
}
continue;
}
}
if (!awake_20895) {
continue;
}
(void)({ Value t36264 = c2_19935->v; ({ const Value t36263 = ({ const Value t36262[] = {G.WARM10_1990, Value(on13_20894)}; call(G.css2_1915, undefined, t36262, uint32_t(2)); }); set(t36264, NM(27), t36263, SITE(23295)); t36263; }); });
Value y12_20898 = ({ Value t36268 = add(element(Y_20095->v, j_20890), Value(1.0)); add(t36268, Value(({ double t36267 = Jmin(14.0, (({ Value t36265 = element(B13_20096->v, j_20890); (num(t36265) - num(element(Y_20095->v, j_20890))); }) * 0.3)); (t36267 * num(({ const Value t36266[] = {get(world_19937, NM(144), SITE(23296)), Value(762.0), i_20886->v}; call(G.hash_260, undefined, t36266, uint32_t(3)); }))); }))); });
(void)({ const Value t36269 = c2_19935->v; ({ const Value t36270[] = {x12_20897, y12_20898, sz_20896, sz_20896}; invoke(t36269, NM(46), SITE(23297), t36270, uint32_t(4)); }); });
if (less(r_20888, Value((p_20889 * 0.35)), 0)) {
(void)({ const Value t36271 = c2_19935->v; ({ const Value t36272[] = {add(x12_20897, Value((num(sz_20896) * 2.4))), add(y12_20898, Value(0.4)), sz_20896, sz_20896}; invoke(t36271, NM(46), SITE(23298), t36272, uint32_t(4)); }); });
}
if (less(r_20888, Value((p_20889 * 0.15)), 0)) {
(void)({ const Value t36273 = c2_19935->v; ({ const Value t36274[] = {add(x12_20897, Value((num(sz_20896) * 6.0))), add(y12_20898, sz_20896), sz_20896, sz_20896}; invoke(t36273, NM(46), SITE(23299), t36274, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// z 61567
double f2284(Value X_21745, Value world_19937) { 
return (num(f2409(X_21745, world_19937)) - 0.02);
}
// gab 64388
Value f2527(double a2_23111, double w2_23112, double H6_23113, double R5_23114, Value wall5_23115, Value roof5_23116, Value wood4_23117, Value walls2_23097, Value dim15_23092, Value css12_23086, Value mixc17_23087, Value K_23080, Value o_23084, Value L3_23088, Value c2_23085, Value X_23094, Value Yb_23095, Value x_23081, Value m3_23083, Value y_23082) { 
(void)({ const Value t41477 = walls2_23097; ({ const Value t41478[] = {listed({Value(a2_23111), Value(w2_23112), Value(H6_23113), Value(R5_23114)})}; invoke(t41477, NM(2), SITE(26524), t41478, uint32_t(1)); }); });
(void)({ Value t41479 = listed({listed({Value(a2_23111), Value(0.0)}), listed({Value(a2_23111), Value(H6_23113)}), listed({Value((a2_23111 + (w2_23112 / 2.0))), Value((H6_23113 + R5_23114))}), listed({Value((a2_23111 + w2_23112)), Value(H6_23113)}), listed({Value((a2_23111 + w2_23112)), Value(0.0)})}); f2526(t41479, f2522(wall5_23115, css12_23086, mixc17_23087, K_23080, o_23084, L3_23088), c2_23085, X_23094, Yb_23095, x_23081, m3_23083, y_23082); });
if (truthy(wood4_23117)) {
(void)({ Value t41480 = listed({listed({Value(a2_23111), Value((H6_23113 * 0.45))}), listed({Value(a2_23111), Value(H6_23113)}), listed({Value((a2_23111 + (w2_23112 / 2.0))), Value((H6_23113 + R5_23114))}), listed({Value((a2_23111 + w2_23112)), Value(H6_23113)}), listed({Value((a2_23111 + w2_23112)), Value((H6_23113 * 0.45))})}); f2526(t41480, f2522(wood4_23117, css12_23086, mixc17_23087, K_23080, o_23084, L3_23088), c2_23085, X_23094, Yb_23095, x_23081, m3_23083, y_23082); });
}
(void)({ Value t41481 = listed({listed({Value((a2_23111 - 0.9)), Value((H6_23113 - 0.6))}), listed({Value((a2_23111 + (w2_23112 / 2.0))), Value(((H6_23113 + R5_23114) + 0.5))}), listed({Value(((a2_23111 + w2_23112) + 0.9)), Value((H6_23113 - 0.6))}), listed({Value((a2_23111 + (w2_23112 / 2.0))), Value(((H6_23113 + R5_23114) - 0.5))})}); f2526(t41481, f2523(roof5_23116, K_23080, dim15_23092, css12_23086, mixc17_23087, o_23084, L3_23088), c2_23085, X_23094, Yb_23095, x_23081, m3_23083, y_23082); });
return undefined;
}
// function 67475
Value w2603(const Call& c) { (void)c;     Value e_23626 = c[0]; 
return listed({listed({Value(((-5.0) - (std::cos((num(e_23626) * 0.785)) * 0.7))), Value((0.7 - (std::sin((num(e_23626) * 0.785)) * 0.7)))}), listed({Value(((-5.0) + (std::cos((num(e_23626) * 0.785)) * 0.7))), Value((0.7 + (std::sin((num(e_23626) * 0.785)) * 0.7)))})});
}
// r 67915
Value f2634(double q3_23896, Value sd_23883, Box* g_23887, Value n3_23873) { Globals& G = *now_; 
return ({ const Value t43036[] = {sd_23883, Value((1830.0 + q3_23896)), g_23887->v, n3_23873}; call(G.hash_260, undefined, t43036, uint32_t(4)); });
}
// skyrow 72993
Value f2723(Value K_24462, Value zr_24463) { Globals& G = *now_; 
if (!truthy(({ const Value t44354 = listed({Value(3600.0), Value(1800.0), Value(900.0), Value(480.0)}); ({ const Value t44355[] = {zr_24463}; invoke(t44354, NM(311), SITE(28268), t44355, uint32_t(1)); }); }))) {
return undefined;
}
Value A3_24464 = ({ const Value t44357 = get(({ Value t44356 = get(K_24462, NM(405), SITE(28269)); element(t44356, get(K_24462, NM(406), SITE(28270))); }), NM(1578), SITE(28271)); truthy(t44357) ? t44357 : Value(0.0); }); Value B13_24465 = ({ const Value t44359 = get(({ Value t44358 = get(K_24462, NM(405), SITE(28272)); element(t44358, get(K_24462, NM(408), SITE(28273))); }), NM(1578), SITE(28274)); truthy(t44359) ? t44359 : Value(0.0); });
if ((!truthy(A3_24464) && !truthy(B13_24465))) {
return undefined;
}
Value sd_24466 = get(get(K_24462, NM(157), SITE(28275)), NM(144), SITE(28276)); Value L3_24467 = get(K_24462, NM(198), SITE(28277)); Value set8_24468 = element(made(SHAPE(458), {listed({Value(2900.0), Value(118.0), Value(60.0), Value(190.0)}), listed({Value(1500.0), Value(104.0), Value(50.0), Value(170.0)}), listed({Value(800.0), Value(96.0), Value(40.0), Value(130.0)}), listed({Value(430.0), Value(92.0), Value(30.0), Value(100.0)})}), zr_24463); const Value t44360 = listOf(set8_24468); Value z_24469 = element(t44360, 0.0); Value G17_24470 = element(t44360, 1.0); Value lo_24471 = element(t44360, 2.0); Value hi_24472 = element(t44360, 3.0); double m3_24474 = ({ Value t44361 = get(K_24462, NM(208), SITE(28278)); (num(t44361) / num(add(z_24469, get(K_24462, NM(319), SITE(28279))))); }); Value xl_24475 = ({ const Value t44362 = K_24462; ({ const Value t44363[] = {get(K_24462, NM(78), SITE(28280)), z_24469}; invoke(t44362, NM(328), SITE(28281), t44363, uint32_t(2)); }); }); double a2_24476 = (std::floor((({ Value t44364 = get(K_24462, NM(78), SITE(28282)); (num(t44364) - ((num(xl_24475) - num(get(get(K_24462, NM(84), SITE(28283)), NM(7), SITE(28284)))) / m3_24474)); }) / num(G17_24470))) - 1.0); double b_24477 = (std::ceil((num(({ Value t44365 = get(K_24462, NM(78), SITE(28285)); add(t44365, Value(((num(get(K_24462, NM(332), SITE(28286))) - num(xl_24475)) / m3_24474))); })) / num(G17_24470))) + 1.0);
double mid5_24478 = 0.0;
{ Box* g_24485 = box(Value(a2_24476));
for (bool t44366 = false;; t44366 = true) { if (t44366) { g_24485 = box(g_24485->v); (g_24485->v = Value((num(g_24485->v) + 1.0)));
 } if (!less(g_24485->v, Value(b_24477), 2)) break;
{
Value r_24486 = Value(function(w2725, "r", 1, {sd_24466, zr_24463, Value(reinterpret_cast<uint64_t>(g_24485), 0)}, 2)); double X_24487 = (num(({ Value t44367 = g_24485->v; add(t44367, Value((0.3 * num(f2725(Value(1.0), sd_24466, zr_24463, g_24485))))); })) * num(G17_24470)); double W9_24488 = (num(G17_24470) * (0.42 + (0.4 * num(f2725(Value(2.0), sd_24466, zr_24463, g_24485))))); Value crowd4_24489 = (less(zr_24463, Value(1000.0), 0) ? Value(0.5) : ({ const Value t44368[] = {({ const Value t44369[] = {sd_24466, Value(1921.0), Value((X_24487 / (num(z_24469) * 1.6)))}; call(G.noise_261, undefined, t44369, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_259, undefined, t44368, uint32_t(3)); }));
if (((f2724(X_24487, K_24462, zr_24463) < 0.6) || ({ Value t44370 = f2725(Value(0.0), sd_24466, zr_24463, g_24485); less(t44370, Value((0.35 + (0.6 * num(crowd4_24489)))), 1); }))) {
continue;
}
double H6_24490 = ({ Value t44372 = ({ const Value t44371[] = {lo_24471, hi_24472, Value(Jpow(num(f2725(Value(3.0), sd_24466, zr_24463, g_24485)), 1.5))}; call(G.mix3_257, undefined, t44371, uint32_t(3)); }); (num(t44372) * (0.55 + (0.45 * num(crowd4_24489)))); }); Value x_24491 = ({ const Value t44373 = K_24462; ({ const Value t44374[] = {Value(X_24487), z_24469}; invoke(t44373, NM(328), SITE(28287), t44374, uint32_t(2)); }); }); Value y_24492 = add(({ const Value t44375 = K_24462; ({ const Value t44376[] = {({ const Value t44377 = get(K_24462, NM(79), SITE(28288)); ({ const Value t44378[] = {Value((X_24487 + (W9_24488 / 2.0))), z_24469}; invoke(t44377, NM(54), SITE(28289), t44378, uint32_t(2)); }); }), z_24469}; invoke(t44375, NM(329), SITE(28290), t44376, uint32_t(2)); }); }), Value(2.0));
(mid5_24478 = (mid5_24478 + 1.0));
if ((less(x_24491, add(get(K_24462, NM(332), SITE(28291)), Value(20.0)), 1) || ({ Value t44379 = add(x_24491, Value((W9_24488 * m3_24474))); less(t44379, Value((num(get(get(K_24462, NM(84), SITE(28292)), NM(7), SITE(28293))) - 20.0)), 0); }))) {
continue;
}
Value mk_24493 = Value(function(w2726, "mk", 1, {x_24491, y_24492, Value(m3_24474), z_24469, L3_24467, zr_24463, r_24486}, 2));
if (less(zr_24463, Value(480.0), 2)) {
{
(void)({ const Value t44380 = K_24462; ({ const Value t44381[] = {glue({TX(2062), zr_24463, TX(147), g_24485->v}), x_24491, y_24492, Value(m3_24474), listed({Value((-2.0)), Value((H6_24490 + 6.0)), Value((W9_24488 + 3.0)), Value(31.0)}), Value(function(w2727, "", 2, {Value(W9_24488), Value(H6_24490), r_24486, Value(reinterpret_cast<uint64_t>(g_24485), 0), zr_24463, sd_24466}, 2)), mk_24493}; invoke(t44380, NM(677), SITE(28294), t44381, uint32_t(7)); }); });
continue;
}
}
(void)({ const Value t44382 = K_24462; ({ const Value t44383[] = {glue({TX(2062), zr_24463, TX(147), g_24485->v}), x_24491, y_24492, Value(m3_24474), listed({Value(((-3.0) / m3_24474)), Value((H6_24490 + (3.0 / m3_24474))), Value((W9_24488 + (3.0 / m3_24474))), Value(10.0)}), Value(function(w2728, "", 2, {r_24486, Value(H6_24490), Value(W9_24488), L3_24467, Value(reinterpret_cast<uint64_t>(g_24485), 0), Value(m3_24474), sd_24466, zr_24463}, 2)), mk_24493}; invoke(t44382, NM(677), SITE(28295), t44383, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t44386 = ({ const Value t44385 = ({ const double t44384 = mid5_24478; !truthy(t44384) ? Value(t44384) : Value(less(get(L3_24467, NM(230), SITE(28296)), Value(0.05), 1)); }); !truthy(t44385) ? t44385 : Value(less(zr_24463, Value(900.0), 3)); }); !truthy(t44386) ? t44386 : Value(!truthy(get(K_24462, NM(420), SITE(28297)))); }))) {
{
Value y_24512 = ({ const Value t44387 = K_24462; ({ const Value t44388[] = {({ const Value t44389 = get(K_24462, NM(79), SITE(28298)); ({ const Value t44390[] = {get(K_24462, NM(78), SITE(28299)), z_24469}; invoke(t44389, NM(54), SITE(28300), t44390, uint32_t(2)); }); }), z_24469}; invoke(t44387, NM(329), SITE(28301), t44388, uint32_t(2)); }); }); double al_24513 = ({ double t44392 = ({ Value t44391 = get(L3_24467, NM(230), SITE(28302)); (num(t44391) * Jmin(1.0, (mid5_24478 / 6.0))); }); (t44392 * (less(zr_24463, Value(2000.0), 1) ? 0.26 : 0.18)); }); Value c2_24514 = get(K_24462, NM(167), SITE(28303)); Value g_24515 = ({ const Value t44393 = c2_24514; ({ const Value t44394[] = {Value(0.0), Value((num(y_24512) - 90.0)), Value(0.0), add(y_24512, Value(6.0))}; invoke(t44393, NM(300), SITE(28304), t44394, uint32_t(4)); }); });
(void)({ const Value t44395 = g_24515; ({ const Value t44396[] = {Value(0.0), ({ const Value t44397 = K_24462; ({ const Value t44398[] = {listed({Value(255.0), Value(176.0), Value(110.0)}), Value(0.0)}; invoke(t44397, NM(268), SITE(28305), t44398, uint32_t(2)); }); })}; invoke(t44395, NM(45), SITE(28306), t44396, uint32_t(2)); }); });
(void)({ const Value t44399 = g_24515; ({ const Value t44400[] = {Value(1.0), ({ const Value t44401 = K_24462; ({ const Value t44402[] = {listed({Value(255.0), Value(184.0), Value(120.0)}), Value(al_24513)}; invoke(t44401, NM(268), SITE(28307), t44402, uint32_t(2)); }); })}; invoke(t44399, NM(45), SITE(28308), t44400, uint32_t(2)); }); });
(void)({ const Value t44403 = g_24515; set(c2_24514, NM(27), t44403, SITE(28309)); t44403; });
(void)({ const Value t44404 = c2_24514; ({ const Value t44405[] = {get(get(K_24462, NM(84), SITE(28310)), NM(7), SITE(28311)), Value((num(y_24512) - 90.0)), Value(({ Value t44406 = get(K_24462, NM(332), SITE(28312)); (num(t44406) - num(get(get(K_24462, NM(84), SITE(28313)), NM(7), SITE(28314)))); })), Value(96.0)}; invoke(t44404, NM(46), SITE(28315), t44405, uint32_t(4)); }); });
}
}
return undefined;
}
// function 73047
Value w2741(const Call& c) { (void)c;   const Value K_24516 = c.fn->held_()[0];  Value X_24543 = c[0]; 
return listed({Value((num(X_24543) - num(get(K_24516, NM(78), SITE(28422))))), Value(({ double t44532 = f2739(X_24543, K_24516); (t44532 + f2737(X_24543, K_24516)); }))});
}
// function 76471
Value w2843(const Call& c) { (void)c;   const Value w_25265 = c.fn->held_()[0]; const double H6_25302 = num(c.fn->held_()[1]);  Value __25303 = c[0]; Value e_25304 = c[1]; 
return listed({listed({Value((num(w_25265) * (0.04 + (0.185 * num(e_25304))))), Value((H6_25302 + 0.3))}), listed({Value((num(w_25265) * (0.04 + (0.185 * num(e_25304))))), Value((H6_25302 + (truthy(Jmod(num(e_25304), 2.0)) ? 1.9 : 1.6)))})});
}
// r 78942
Value f2926(Value n3_25945, Value world_25922, Box* i_25941) { Globals& G = *now_; 
return ({ const Value t47445[] = {get(world_25922, NM(144), SITE(30171)), add(Value(2100.0), n3_25945), i_25941->v}; call(G.hash_260, undefined, t47445, uint32_t(3)); });
}
Value w2926(const Call& c) { (void)c; const Value world_25922 = c.fn->held_()[0]; Box* i_25941 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2926(c[0], world_25922, i_25941)); }
// function 79644
Value w2966(const Call& c) { (void)c;   const double X_26326 = num(c.fn->held_()[0]); const Value wide4_26321 = c.fn->held_()[1];  Value q2_26330 = c[0]; 
return Value(((equal(get(q2_26330, NM(57), SITE(30631)), TX(222)) && less(get(q2_26330, NM(146), SITE(30632)), Value(90.0), 0)) && ({ double t48339 = std::fabs(((X_26326 + 3.2) - num(get(q2_26330, NM(78), SITE(30633))))); less(Value(t48339), ({ const Value t48338 = element(wide4_26321, get(q2_26330, NM(124), SITE(30634))); truthy(t48338) ? t48338 : Value(11.0); }), 0); })));
}
// function 79721
Value w2970(const Call& c) { (void)c;   const double a2_26398 = num(c.fn->held_()[0]); const double w_26397 = num(c.fn->held_()[1]); const double top3_26396 = num(c.fn->held_()[2]);  Value __26401 = c[0]; Value e_26402 = c[1]; 
return listed({listed({Value((a2_26398 + ((w_26397 * num(add(e_26402, Value(1.0)))) / 6.0))), Value(7.0)}), listed({Value((a2_26398 + ((w_26397 * num(add(e_26402, Value(1.0)))) / 6.0))), Value(top3_26396)})});
}
// over13 85644
Value f3061(Value K_27305, Value n3_27306, Value z_27307, Value i0_27308, Value N8_27309, Value x02_27310, Value dx_27311, Value SP_27312, Value Y_27313) { Globals& G = *now_; 
if (truthy(({ const Value t50291[] = {K_27305, TX(251)}; call(G.either_2801, undefined, t50291, uint32_t(2)); }))) {
{
if (equal(z_27307, Value(3600.0))) {
(void)f3039(K_27305);
}
if (truthy(({ const Value t50295 = ({ const Value t50294 = ({ const Value t50292[] = {K_27305, TX(2135)}; call(G.either_2801, undefined, t50292, uint32_t(2)); }); truthy(t50294) ? t50294 : ({ const Value t50293[] = {K_27305, TX(2136)}; call(G.either_2801, undefined, t50293, uint32_t(2)); }); }); !truthy(t50295) ? t50295 : element(G.WALL2_2803, z_27307); }))) {
(void)f3041(K_27305, n3_27306, z_27307, i0_27308, N8_27309, x02_27310, dx_27311, SP_27312, Y_27313);
}
if (truthy(({ const bool t50299 = (equal(z_27307, Value(95.0)) || equal(z_27307, Value(68.0))); !t50299 ? Value(t50299) : ({ const Value t50298 = get(({ Value t50296 = get(K_27305, NM(405), SITE(31750)); element(t50296, get(K_27305, NM(406), SITE(31751))); }), NM(1333), SITE(31752)); truthy(t50298) ? t50298 : get(({ Value t50297 = get(K_27305, NM(405), SITE(31753)); element(t50297, get(K_27305, NM(408), SITE(31754))); }), NM(1333), SITE(31755)); }); }))) {
(void)f2899(K_27305, z_27307, i0_27308, N8_27309, x02_27310, dx_27311, SP_27312, Y_27313, G.SAND2_2774);
}
if (truthy(({ const bool t50301 = equal(z_27307, Value(95.0)); !t50301 ? Value(t50301) : ({ const Value t50300[] = {K_27305, TX(2135)}; call(G.either_2801, undefined, t50300, uint32_t(2)); }); }))) {
(void)f3046(K_27305);
}
}
}
if (truthy(({ const bool t50305 = (equal(z_27307, Value(3600.0)) || equal(z_27307, Value(7500.0))); !t50305 ? Value(t50305) : ({ const Value t50304 = ({ const Value t50302[] = {K_27305, TX(2086)}; call(G.either_2801, undefined, t50302, uint32_t(2)); }); truthy(t50304) ? t50304 : ({ const Value t50303[] = {K_27305, TX(79)}; call(G.either_2801, undefined, t50303, uint32_t(2)); }); }); }))) {
(void)f3043(K_27305, n3_27306, z_27307, i0_27308, N8_27309, x02_27310, dx_27311, SP_27312, Y_27313);
}
if (truthy(({ const Value t50306[] = {K_27305, TX(2138)}; call(G.either_2801, undefined, t50306, uint32_t(2)); }))) {
{
if (truthy(element(G.DOME_2804, z_27307))) {
(void)f3054(K_27305, n3_27306, z_27307, i0_27308, N8_27309, x02_27310, dx_27311, SP_27312, Y_27313);
}
if (truthy(element(G.POOLS_2806, z_27307))) {
(void)f3056(K_27305, n3_27306, z_27307, i0_27308, N8_27309, dx_27311);
}
if (truthy(element(G.BLADES_2805, z_27307))) {
(void)f3058(K_27305, n3_27306, z_27307, i0_27308, N8_27309, x02_27310, dx_27311, SP_27312, Y_27313);
}
if (equal(z_27307, Value(68.0))) {
(void)f3049(K_27305);
}
}
}
if (truthy(({ const Value t50308 = ({ const Value t50307[] = {K_27305, TX(2139)}; call(G.either_2801, undefined, t50307, uint32_t(2)); }); !truthy(t50308) ? t50308 : element(G.ROWS_2_2807, z_27307); }))) {
(void)f3059(K_27305, n3_27306, z_27307, i0_27308, N8_27309, x02_27310, dx_27311, SP_27312, Y_27313);
}
return undefined;
}
Value w3061(const Call& c) { (void)c;  return Value(f3061(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 87161
Value w3070(const Call& c) { (void)c;   const Value dim15_27355 = c.fn->held_()[0]; const Value c2_27354 = c.fn->held_()[1];  Value p_27358 = c[0]; Value v_27359 = c[1]; Value t50426 = c[2]; if (t50426.undef()) t50426 = Value(true); Value s2_27360 = t50426; 
(void)({ const Value t50428 = ({ const Value t50427[] = {v_27359}; call(dim15_27355, undefined, t50427, uint32_t(1)); }); set(c2_27354, NM(27), t50428, SITE(31832)); t50428; });
(void)({ const Value t50429 = c2_27354; ({ const Value t50430[] = {p_27358}; invoke(t50429, NM(188), SITE(31833), t50430, uint32_t(1)); }); });
if (truthy(s2_27360)) {
(void)({ const Value t50431 = c2_27354; ({ const Value t50432[] = {p_27358}; invoke(t50431, NM(190), SITE(31834), t50432, uint32_t(1)); }); });
}
return undefined;
}
// floor6 92785
Value f3204(Value K_28463, Value Q6_28464, Value z_28465, Value col_28466, double drop4_28467) { Globals& G = *now_; if (missing(drop4_28467)) drop4_28467 = 0.0; 
if (truthy(get(K_28463, NM(1634), SITE(33323)))) {
return undefined;
}
const Value t52994 = listOf(({ const Value t52993[] = {K_28463, z_28465, Value(4.0)}; call(G.span3_3038, undefined, t52993, uint32_t(3)); })); Value x02_28468 = element(t52994, 0.0); Value x12_28469 = element(t52994, 1.0); double a2_28470 = Jmax(num(x02_28468), (num(({ const Value t52995 = Q6_28464; ({ const Value t52996[] = {z_28465}; invoke(t52995, NM(134), SITE(33324), t52996, uint32_t(1)); }); })) - 9.0)); double b_28471 = Jmin(num(x12_28469), num(add(({ const Value t52997 = Q6_28464; ({ const Value t52998[] = {z_28465}; invoke(t52997, NM(135), SITE(33325), t52998, uint32_t(1)); }); }), Value(9.0))));
if ((b_28471 <= a2_28470)) {
return undefined;
}
const Value t52999 = K_28463; needObject(t52999); Value c2_28472 = get(t52999, NM(167), SITE(33326)); double G17_28473 = Jmax(6.0, (num(z_28465) * 0.06));
(void)({ const Value t53000 = c2_28472; invoke(t53000, NM(186), SITE(33327), nullptr, uint32_t(0)); });

(void)({ const Value t53001 = c2_28472; ({ const Value t53002[] = {({ const Value t53003 = K_28463; ({ const Value t53004[] = {Value(a2_28470), z_28465}; invoke(t53003, NM(328), SITE(33328), t53004, uint32_t(2)); }); }), f3205(a2_28470, K_28463, Q6_28464, drop4_28467, z_28465)}; invoke(t53001, NM(193), SITE(33329), t53002, uint32_t(2)); }); });
{ double X_28477 = (std::ceil((a2_28470 / G17_28473)) * G17_28473);
for (; (X_28477 < b_28471); (void)(X_28477 = (X_28477 + G17_28473))) {
(void)({ const Value t53006 = c2_28472; ({ const Value t53007[] = {({ const Value t53008 = K_28463; ({ const Value t53009[] = {Value(X_28477), z_28465}; invoke(t53008, NM(328), SITE(33330), t53009, uint32_t(2)); }); }), f3205(X_28477, K_28463, Q6_28464, drop4_28467, z_28465)}; invoke(t53006, NM(192), SITE(33331), t53007, uint32_t(2)); }); });
} }
(void)({ const Value t53010 = c2_28472; ({ const Value t53011[] = {({ const Value t53012 = K_28463; ({ const Value t53013[] = {Value(b_28471), z_28465}; invoke(t53012, NM(328), SITE(33332), t53013, uint32_t(2)); }); }), f3205(b_28471, K_28463, Q6_28464, drop4_28467, z_28465)}; invoke(t53010, NM(192), SITE(33333), t53011, uint32_t(2)); }); });
double zb_28475 = Jmax(37.0, (num(z_28465) * 0.45));
(void)({ const Value t53014 = c2_28472; ({ const Value t53015[] = {({ Value t53020 = ({ const Value t53016 = K_28463; ({ const Value t53017[] = {Value(Jmin(b_28471, num(({ const Value t53018 = Q6_28464; ({ const Value t53019[] = {Value(zb_28475)}; invoke(t53018, NM(135), SITE(33334), t53019, uint32_t(1)); }); })))), Value(zb_28475)}; invoke(t53016, NM(328), SITE(33335), t53017, uint32_t(2)); }); }); add(t53020, Value((less(Value(b_28471), x12_28469, 0) ? 0.0 : 60.0))); }), add(get(K_28463, NM(326), SITE(33336)), Value(2.0))}; invoke(t53014, NM(192), SITE(33337), t53015, uint32_t(2)); }); });
(void)({ const Value t53021 = c2_28472; ({ const Value t53022[] = {Value(({ Value t53027 = ({ const Value t53023 = K_28463; ({ const Value t53024[] = {Value(Jmax(a2_28470, num(({ const Value t53025 = Q6_28464; ({ const Value t53026[] = {Value(zb_28475)}; invoke(t53025, NM(134), SITE(33338), t53026, uint32_t(1)); }); })))), Value(zb_28475)}; invoke(t53023, NM(328), SITE(33339), t53024, uint32_t(2)); }); }); (num(t53027) - (less(Value(a2_28470), x02_28468, 1) ? 0.0 : 60.0)); })), add(get(K_28463, NM(326), SITE(33340)), Value(2.0))}; invoke(t53021, NM(192), SITE(33341), t53022, uint32_t(2)); }); });
(void)({ const Value t53028 = c2_28472; invoke(t53028, NM(191), SITE(33342), nullptr, uint32_t(0)); });
(void)({ const Value t53031 = (equal(Value(kindOf(col_28466)), TX(130)) ? col_28466 : ({ const Value t53029 = K_28463; ({ const Value t53030[] = {col_28466}; invoke(t53029, NM(268), SITE(33343), t53030, uint32_t(1)); }); })); set(c2_28472, NM(27), t53031, SITE(33344)); t53031; });
(void)({ const Value t53032[] = {Value(function(w3206, "", 0, {c2_28472}, 2))}; call(G.plain_525, undefined, t53032, uint32_t(1)); });
return undefined;
}
// function 93176
Value w3239(const Call& c) { (void)c;   const Value draw4_28748 = c.fn->held_()[0]; const Value w_28745 = c.fn->held_()[1]; const Value h4_28746 = c.fn->held_()[2]; const Value sd_28747 = c.fn->held_()[3];  Value B13_28749 = c[0]; 
return ({ const Value t53691[] = {B13_28749, w_28745, h4_28746, sd_28747}; call(draw4_28748, undefined, t53691, uint32_t(4)); });
}
// function 96295
Value w3461(const Call& c) { (void)c;   const Value a2_30225 = c.fn->held_()[0]; const Value b_30226 = c.fn->held_()[1]; const double H6_30230 = num(c.fn->held_()[2]);  Value u_30233 = c[0]; 
return listed({listed({add(a2_30225, Value(((num(b_30226) - num(a2_30225)) * num(u_30233)))), Value(0.3)}), listed({add(a2_30225, Value(((num(b_30226) - num(a2_30225)) * num(u_30233)))), Value((H6_30230 - 0.12))})});
}
// function 98946
Value w3592(const Call& c) { (void)c;     Value __31303 = c[0]; Value i_31304 = c[1]; 
return Value(Jmod(num(i_31304), 2.0));
}
// office_ 99149
Value f3617(Value K_31456, Value P16_31457, Value a2_31458, Value w_31459, Value s2_31460, Value X_31461, Value fl_31462, Value Z6_31463) { Globals& G = *now_; if (missing(Z6_31463)) Z6_31463 = Value(G.FZ_3314); 
const Value t59748 = K_31456; needObject(t59748); Value L3_31464 = get(t59748, NM(198), SITE(37350)); Value f3_31465 = ({ const Value t59749[] = {K_31456}; call(G.near6_2529, undefined, t59749, uint32_t(1)); }); double h4_31467 = 3.5; double g_31468 = 5.0; double top3_31469 = (g_31468 + (num(fl_31462) * h4_31467)); bool glass3_31470 = less(f3618(1.0, s2_31460), Value(0.5), 0); Value ti_31471 = (glass3_31470 ? listed({Value(110.0), Value(136.0), Value(152.0)}) : ({ Value t59750 = listed({listed({Value(186.0), Value(178.0), Value(164.0)}), listed({Value(200.0), Value(200.0), Value(196.0)}), listed({Value(150.0), Value(140.0), Value(130.0)}), listed({Value(168.0), Value(172.0), Value(174.0)})}); element(t59750, double(i32((num(f3618(2.0, s2_31460)) * 4.0)) | i32(0.0))); })); Value body3_31472 = (glass3_31470 ? ({ const Value t59751 = K_31456; ({ const Value t59752[] = {({ const Value t59753 = K_31456; ({ const Value t59754[] = {({ const Value t59755 = K_31456; ({ const Value t59756[] = {({ const Value t59757 = L3_31464; ({ const Value t59758[] = {ti_31471}; invoke(t59757, NM(302), SITE(37351), t59758, uint32_t(1)); }); }), get(L3_31464, NM(308), SITE(37352)), Value((0.4 * num(get(L3_31464, NM(298), SITE(37353)))))}; invoke(t59755, NM(269), SITE(37354), t59756, uint32_t(3)); }); }), get(L3_31464, NM(79), SITE(37355)), Value(0.14)}; invoke(t59753, NM(269), SITE(37356), t59754, uint32_t(3)); }); })}; invoke(t59751, NM(268), SITE(37357), t59752, uint32_t(1)); }); }) : ({ const Value t59759[] = {ti_31471}; call(f3_31465, undefined, t59759, uint32_t(1)); }));
(void)({ const Value t59760[] = {K_31456, P16_31457, X_31461, a2_31458, w_31459, Value(top3_31469), Z6_31463, Value(16.0), ({ const Value t59761[] = {({ const Value t59762 = ti_31471; ({ const Value t59763[] = {Value(function(w3619, "", 1, {}, 2))}; invoke(t59762, NM(16), SITE(37358), t59763, uint32_t(1)); }); })}; call(f3_31465, undefined, t59761, uint32_t(1)); })}; call(G.flank2_3322, undefined, t59760, uint32_t(9)); });
(void)({ const Value t59764 = P16_31457; ({ const Value t59765[] = {a2_31458, Value(0.0), w_31459, Value(top3_31469), body3_31472}; invoke(t59764, NM(84), SITE(37359), t59765, uint32_t(5)); }); });
if (glass3_31470) {
{
(void)({ const Value t59766[] = {K_31456, P16_31457, a2_31458, Value(g_31468), w_31459, Value((num(fl_31462) * h4_31467)), Value(Jround((num(w_31459) / 1.6))), fl_31462, s2_31460, made(SHAPE(560), {Value(0.92), Value(0.8), listed({Value(96.0), Value(122.0), Value(138.0)}), Value(0.42), Value(0.42)})}; call(G.panes4_3268, undefined, t59766, uint32_t(10)); });
}
} else {
if (less(f3618(3.0, s2_31460), Value(0.5), 0)) {
(void)({ const Value t59767[] = {K_31456, P16_31457, add(a2_31458, Value(0.6)), Value(g_31468), Value((num(w_31459) - 1.2)), Value((num(fl_31462) * h4_31467)), Value(Jround((num(w_31459) / 2.4))), fl_31462, s2_31460, made(SHAPE(558), {Value(0.74), Value(0.56), Value(0.42)})}; call(G.panes4_3268, undefined, t59767, uint32_t(10)); });
} else {
(void)({ const Value t59768[] = {K_31456, P16_31457, add(a2_31458, Value(0.3)), Value(g_31468), Value((num(w_31459) - 0.6)), Value((num(fl_31462) * h4_31467)), Value(Jround((num(w_31459) / 1.8))), fl_31462, s2_31460, made(SHAPE(558), {Value(1.0), Value(0.52), Value(0.42)})}; call(G.panes4_3268, undefined, t59768, uint32_t(10)); });
}
}
(void)({ const Value t59769 = P16_31457; ({ const Value t59770[] = {a2_31458, Value(0.0), w_31459, Value(g_31468), ({ const Value t59771[] = {(glass3_31470 ? listed({Value(150.0), Value(156.0), Value(158.0)}) : ({ const Value t59772 = ti_31471; ({ const Value t59773[] = {Value(function(w3620, "", 1, {}, 2))}; invoke(t59772, NM(16), SITE(37360), t59773, uint32_t(1)); }); }))}; call(f3_31465, undefined, t59771, uint32_t(1)); })}; invoke(t59769, NM(84), SITE(37361), t59770, uint32_t(5)); }); });
(void)({ const Value t59774 = P16_31457; ({ const Value t59775[] = {add(a2_31458, Value(1.0)), Value(0.2), Value((num(w_31459) - 2.0)), Value((g_31468 - 1.2)), ({ const Value t59776 = K_31456; ({ const Value t59777[] = {({ const Value t59778 = K_31456; ({ const Value t59779[] = {({ const Value t59780 = K_31456; ({ const Value t59781[] = {({ const Value t59782 = L3_31464; ({ const Value t59783[] = {listed({Value(104.0), Value(120.0), Value(128.0)})}; invoke(t59782, NM(302), SITE(37362), t59783, uint32_t(1)); }); }), get(L3_31464, NM(308), SITE(37363)), Value(0.2)}; invoke(t59780, NM(269), SITE(37364), t59781, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(206.0)}), Value(((0.72 * num(({ const Value t59784[] = {K_31456}; call(G.eve3_3261, undefined, t59784, uint32_t(1)); }))) + 0.08))}; invoke(t59778, NM(269), SITE(37365), t59779, uint32_t(3)); }); })}; invoke(t59776, NM(268), SITE(37366), t59777, uint32_t(1)); }); })}; invoke(t59774, NM(84), SITE(37367), t59775, uint32_t(5)); }); });
if (less(get(P16_31457, NM(270), SITE(37368)), Value(4.0), 1)) {
(void)({ const Value t59785 = P16_31457; ({ const Value t59786[] = {({ const Value t59787 = global(NM(181), SITE(37369)); ({ const Value t59788[] = {made(SHAPE(12), {Value(Jround((num(w_31459) / 3.0)))}), Value(function(w3621, "", 2, {a2_31458, w_31459, Value(g_31468)}, 2))}; invoke(t59787, NM(139), SITE(37370), t59788, uint32_t(2)); }); }), ({ const Value t59789[] = {listed({Value(100.0), Value(104.0), Value(106.0)})}; call(f3_31465, undefined, t59789, uint32_t(1)); }), Value(1.0)}; invoke(t59785, NM(281), SITE(37371), t59786, uint32_t(3)); }); });
}
(void)({ Value t59791 = add(a2_31458, Value(1.0)); double t59792 = (num(w_31459) - 2.0); f283(K_31456, P16_31457, t59791, 0.2, t59792, (g_31468 - 1.2), s2_31460, ({ const Value t59790[] = {K_31456}; call(G.eve3_3261, undefined, t59790, uint32_t(1)); })); });
(void)({ const Value t59793 = P16_31457; ({ const Value t59794[] = {add(a2_31458, Value((num(w_31459) * 0.4))), Value(2.7), Value((num(w_31459) * 0.2)), Value(0.3), ({ const Value t59795[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_31465, undefined, t59795, uint32_t(1)); })}; invoke(t59793, NM(84), SITE(37372), t59794, uint32_t(5)); }); });
(void)({ const Value t59796 = P16_31457; ({ const Value t59797[] = {({ const Value t59798[] = {get(G.WORD_3258, NM(1678), SITE(37373)), s2_31460}; call(G.turnOf_3313, undefined, t59798, uint32_t(2)); }), add(a2_31458, Value((num(w_31459) / 2.0))), Value((g_31468 - 0.82)), Value(0.6), ({ const Value t59799 = K_31456; ({ const Value t59800[] = {({ const Value t59801 = K_31456; ({ const Value t59802[] = {({ const Value t59803 = L3_31464; ({ const Value t59804[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; invoke(t59803, NM(302), SITE(37374), t59804, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.7 * num(({ const Value t59805[] = {K_31456}; call(G.eve3_3261, undefined, t59805, uint32_t(1)); }))))}; invoke(t59801, NM(269), SITE(37375), t59802, uint32_t(3)); }); })}; invoke(t59799, NM(268), SITE(37376), t59800, uint32_t(1)); }); }), TX(11)}; invoke(t59796, NM(39), SITE(37377), t59797, uint32_t(6)); }); });
(void)({ const Value t59806 = P16_31457; ({ const Value t59807[] = {Value((num(a2_31458) - 0.1)), Value(top3_31469), add(w_31459, Value(0.2)), Value(0.8), ({ const Value t59808[] = {(glass3_31470 ? listed({Value(160.0), Value(168.0), Value(172.0)}) : ({ const Value t59809 = ti_31471; ({ const Value t59810[] = {Value(function(w3622, "", 1, {}, 2))}; invoke(t59809, NM(16), SITE(37378), t59810, uint32_t(1)); }); }))}; call(f3_31465, undefined, t59808, uint32_t(1)); })}; invoke(t59806, NM(84), SITE(37379), t59807, uint32_t(5)); }); });
if (less(f3618(6.0, s2_31460), Value(0.5), 0)) {
(void)({ const Value t59811 = P16_31457; ({ const Value t59812[] = {add(a2_31458, Value((num(w_31459) * 0.25))), Value((top3_31469 + 0.8)), Value((num(w_31459) * 0.5)), Value(2.6), ({ const Value t59813[] = {listed({Value(164.0), Value(168.0), Value(168.0)})}; call(f3_31465, undefined, t59813, uint32_t(1)); })}; invoke(t59811, NM(84), SITE(37380), t59812, uint32_t(5)); }); });
}
return undefined;
}
Value w3617(const Call& c) { (void)c;  return Value(f3617(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// parking 99347
Value f3639(Value K_31569, Value P16_31570, double a2_31571, double w_31572, double s2_31573, Value X_31574) { Globals& G = *now_; 
Value f3_31575 = ({ const Value t60096[] = {K_31569}; call(G.near6_2529, undefined, t60096, uint32_t(1)); });
(void)({ const Value t60097 = P16_31570; ({ const Value t60098[] = {Value(a2_31571), Value(0.0), Value(w_31572), Value(0.06), ({ const Value t60099[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_31575, undefined, t60099, uint32_t(1)); }), Value(false)}; invoke(t60097, NM(84), SITE(37487), t60098, uint32_t(6)); }); });
(void)({ const Value t60100 = P16_31570; ({ const Value t60101[] = {listed({listed({listed({Value(a2_31571), Value(0.0)}), listed({Value(a2_31571), Value(1.6)}), listed({Value((a2_31571 + w_31572)), Value(1.6)}), listed({Value((a2_31571 + w_31572)), Value(0.0)})}), listed({listed({Value(a2_31571), Value(0.8)}), listed({Value((a2_31571 + w_31572)), Value(0.8)})})}), ({ const Value t60102[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_31575, undefined, t60102, uint32_t(1)); }), Value(1.0)}; invoke(t60100, NM(281), SITE(37488), t60101, uint32_t(3)); }); });
double n3_31576 = Jmax(1.0, double(i32((w_31572 / 4.6)) | i32(0.0)));
{ double e_31577 = 0.0;
for (; (e_31577 < n3_31576); (e_31577 = (e_31577 + 1.0))) {
if (less(({ const Value t60104[] = {Value(s2_31573), Value(e_31577), Value(5.0)}; call(G.hash_260, undefined, t60104, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t60105 = K_31569; ({ const Value t60106[] = {made(SHAPE(504), {({ Value t60108 = listed({TX(2341), TX(2342), TX(2344), TX(2055), TX(2345)}); element(t60108, double(i32((num(({ const Value t60107[] = {Value(s2_31573), Value(e_31577)}; call(G.hash_260, undefined, t60107, uint32_t(2)); })) * 5.0)) | i32(0.0))); }), Value((s2_31573 + e_31577)), ({ Value t60109 = add(X_31574, Value(a2_31571)); add(t60109, Value((((e_31577 + 0.5) * w_31572) / n3_31576))); }), Value((less(({ const Value t60110[] = {Value(s2_31573), Value(e_31577), Value(2.0)}; call(G.hash_260, undefined, t60110, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), ({ Value t60112 = get(get(get(get(K_31569, NM(157), SITE(37489)), NM(79), SITE(37490)), NM(751), SITE(37491)), NM(302), SITE(37492)); element(t60112, double(i32((num(({ const Value t60111[] = {Value(s2_31573), Value(e_31577), Value(3.0)}; call(G.hash_260, undefined, t60111, uint32_t(3)); })) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3314 - 0.3)), Value(function(w3640, "", 1, {K_31569}, 2))}; invoke(t60105, NM(1515), SITE(37493), t60106, uint32_t(3)); }); });
}
} }
(void)({ const Value t60113 = P16_31570; ({ const Value t60114[] = {listed({listed({listed({Value((a2_31571 + 0.6)), Value(0.0)}), listed({Value((a2_31571 + 0.6)), Value(5.4)})})}), ({ const Value t60115[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_31575, undefined, t60115, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(P16_31570, NM(270), SITE(37494))))))}; invoke(t60113, NM(281), SITE(37495), t60114, uint32_t(3)); }); });
(void)({ const Value t60116[] = {K_31569, P16_31570, Value((a2_31571 - 0.3)), Value(3.6), Value(1.8), Value(1.9), TX(396), listed({Value(36.0), Value(96.0), Value(200.0)}), made(SHAPE(555), {Value(1.0)})}; call(G.plate4_3267, undefined, t60116, uint32_t(9)); });
(void)({ const Value t60117[] = {K_31569, P16_31570, Value((a2_31571 - 0.3)), Value(2.8), Value(1.8), Value(0.7), TX(2346), listed({Value(30.0), Value(40.0), Value(36.0)}), made(SHAPE(556), {Value(1.0), listed({Value(90.0), Value(240.0), Value(130.0)})})}; call(G.plate4_3267, undefined, t60117, uint32_t(9)); });
(void)f3601(K_31569, P16_31570, Value(((a2_31571 + w_31572) - 1.6)), Value(s2_31573), MISSING);
return undefined;
}
// function 99502
Value w3660(const Call& c) { (void)c;     Value q2_31711 = c[0]; 
return Value(equal(({ Value t60502; t60502 = ({ const Value t60503 = q2_31711; if (t60503.none()) goto L60501; get(t60503, NM(130), SITE(37668)); }); L60501: t60502; }), TX(2296)));
}
// has10 99741
Value w3682(const Call& c) { (void)c;   const Value l_31898 = c.fn->held_()[0];  Value q2_31901 = restArgs(c, 0); 
return ({ const Value t60892 = l_31898; ({ const Value t60893[] = {Value(function(w3683, "", 1, {q2_31901}, 2))}; invoke(t60892, NM(56), SITE(37901), t60893, uint32_t(1)); }); });
}
// skip 99744
Value w3684(const Call& c) { (void)c;     Value X_31903 = c[0]; Value q2_31904 = c[1]; 
return Value((std::fabs((num(X_31903) - num(get(q2_31904, NM(624), SITE(37903))))) < 40.0));
}
// commuter 100555
Value f3745(Value K_32382, Value P16_32383, double x_32384, double dir_32385, bool head6_32386, bool tail3_32387, Value k_32388) { Globals& G = *now_; 
Value f3_32389 = ({ const Value t62292[] = {K_32382}; call(G.near6_2529, undefined, t62292, uint32_t(1)); }); Value q2_32390 = ({ Value t62293 = G.LINE2_3380; element(t62293, double(i32(num(k_32388)) & i32(3.0))); }); const Value t62294 = K_32382; needObject(t62294); Value L3_32391 = get(t62294, NM(198), SITE(38519)); double a2_32392 = (x_32384 - 9.9);
if ((({ Value t62297 = ({ const Value t62295 = P16_32383; ({ const Value t62296[] = {Value((a2_32392 + 20.0))}; invoke(t62295, NM(122), SITE(38520), t62296, uint32_t(1)); }); }); less(t62297, Value((num(get(get(K_32382, NM(84), SITE(38521)), NM(7), SITE(38522))) - 5.0)), 0); }) || ({ Value t62300 = ({ const Value t62298 = P16_32383; ({ const Value t62299[] = {Value(a2_32392)}; invoke(t62298, NM(122), SITE(38523), t62299, uint32_t(1)); }); }); less(t62300, add(get(K_32382, NM(332), SITE(38524)), Value(5.0)), 1); }))) {
return undefined;
}
(void)({ const Value t62301 = P16_32383; ({ const Value t62302[] = {Value(a2_32392), Value(1.0), Value(19.8), Value(2.75), ({ const Value t62303[] = {listed({Value(204.0), Value(208.0), Value(210.0)})}; call(f3_32389, undefined, t62303, uint32_t(1)); })}; invoke(t62301, NM(84), SITE(38525), t62302, uint32_t(5)); }); });
(void)({ const Value t62304 = P16_32383; ({ const Value t62305[] = {Value(a2_32392), Value(3.3), Value(19.8), Value(0.3), ({ const Value t62306[] = {q2_32390}; call(f3_32389, undefined, t62306, uint32_t(1)); }), Value(false)}; invoke(t62304, NM(84), SITE(38526), t62305, uint32_t(6)); }); });
(void)({ const Value t62307 = P16_32383; ({ const Value t62308[] = {Value(a2_32392), Value(1.5), Value(19.8), Value(0.22), ({ const Value t62309[] = {q2_32390}; call(f3_32389, undefined, t62309, uint32_t(1)); }), Value(false)}; invoke(t62307, NM(84), SITE(38527), t62308, uint32_t(6)); }); });
Value l_32393 = ({ const Value t62310 = K_32382; ({ const Value t62311[] = {({ const Value t62312 = K_32382; ({ const Value t62313[] = {({ const Value t62314 = K_32382; ({ const Value t62315[] = {({ const Value t62316 = L3_32391; ({ const Value t62317[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t62316, NM(302), SITE(38528), t62317, uint32_t(1)); }); }), get(L3_32391, NM(308), SITE(38529)), Value(0.25)}; invoke(t62314, NM(269), SITE(38530), t62315, uint32_t(3)); }); }), listed({Value(255.0), Value(248.0), Value(224.0)}), Value((0.85 * num(({ const Value t62318[] = {K_32382}; call(G.eve3_3261, undefined, t62318, uint32_t(1)); }))))}; invoke(t62312, NM(269), SITE(38531), t62313, uint32_t(3)); }); })}; invoke(t62310, NM(268), SITE(38532), t62311, uint32_t(1)); }); });
{ double e_32394 = 0.0;
for (; (e_32394 < 4.0); (e_32394 = (e_32394 + 1.0))) {
{
(void)({ const Value t62320 = P16_32383; ({ const Value t62321[] = {Value(((a2_32392 + 1.0) + (e_32394 * 4.9))), Value(1.95), Value(1.3), Value(1.6), ({ const Value t62322[] = {listed({Value(184.0), Value(190.0), Value(194.0)})}; call(f3_32389, undefined, t62322, uint32_t(1)); })}; invoke(t62320, NM(84), SITE(38533), t62321, uint32_t(5)); }); });
(void)({ const Value t62323 = P16_32383; ({ const Value t62324[] = {Value(((a2_32392 + 1.15) + (e_32394 * 4.9))), Value(2.4), Value(1.0), Value(0.85), l_32393, Value(false)}; invoke(t62323, NM(84), SITE(38534), t62324, uint32_t(6)); }); });
(void)({ const Value t62325 = P16_32383; ({ const Value t62326[] = {Value(((a2_32392 + 2.7) + (e_32394 * 4.9))), Value(2.4), Value(2.8), Value(0.85), l_32393, Value(false)}; invoke(t62325, NM(84), SITE(38535), t62326, uint32_t(6)); }); });
}
} }
if ((head6_32386 || tail3_32387)) {
{
double e_32395 = ((((head6_32386 ? 1.0 : (-1.0)) * dir_32385) > 0.0) ? (a2_32392 + 18.9) : (a2_32392 - 0.05));
(void)({ const Value t62327 = P16_32383; ({ const Value t62328[] = {Value(e_32395), Value(2.2), Value(0.95), Value(1.2), ({ const Value t62329[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_32389, undefined, t62329, uint32_t(1)); })}; invoke(t62327, NM(84), SITE(38536), t62328, uint32_t(5)); }); });
if ((less(({ const Value t62330[] = {K_32382}; call(G.eve3_3261, undefined, t62330, uint32_t(1)); }), Value(0.05), 1) || head6_32386)) {
(void)({ const Value t62331[] = {K_32382, ({ const Value t62332 = P16_32383; ({ const Value t62333[] = {Value(((((head6_32386 ? 1.0 : (-1.0)) * dir_32385) > 0.0) ? (a2_32392 + 19.9) : a2_32392))}; invoke(t62332, NM(122), SITE(38537), t62333, uint32_t(1)); }); }), ({ const Value t62334 = P16_32383; ({ const Value t62335[] = {Value(1.6)}; invoke(t62334, NM(276), SITE(38538), t62335, uint32_t(1)); }); }), Value((2.4 * num(get(P16_32383, NM(270), SITE(38539))))), (head6_32386 ? listed({Value(255.0), Value(246.0), Value(220.0)}) : G.RED16_3245), Value((0.3 + (0.5 * num(({ const Value t62336[] = {K_32382}; call(G.eve3_3261, undefined, t62336, uint32_t(1)); })))))}; call(G.glow3_2533, undefined, t62331, uint32_t(6)); });
}
}
}
(void)({ const Value t62337 = P16_32383; ({ const Value t62338[] = {Value((a2_32392 + 2.0)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t62339[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_32389, undefined, t62339, uint32_t(1)); })}; invoke(t62337, NM(84), SITE(38540), t62338, uint32_t(5)); }); });
(void)({ const Value t62340 = P16_32383; ({ const Value t62341[] = {Value((a2_32392 + 14.4)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t62342[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_32389, undefined, t62342, uint32_t(1)); })}; invoke(t62340, NM(84), SITE(38541), t62341, uint32_t(5)); }); });
(void)({ const Value t62343 = P16_32383; ({ const Value t62344[] = {listed({listed({listed({Value((a2_32392 + 9.0)), Value(3.75)}), listed({Value((a2_32392 + 9.8)), Value(4.7)}), listed({Value((a2_32392 + 10.6)), Value(3.75)})})}), ({ const Value t62345[] = {listed({Value(80.0), Value(82.0), Value(86.0)})}; call(f3_32389, undefined, t62345, uint32_t(1)); }), Value(1.0)}; invoke(t62343, NM(281), SITE(38542), t62344, uint32_t(3)); }); });
return undefined;
}
// bigferry 100663
Value f3750(Value K_32450, Value i_32451, Value T5_32452) { Globals& G = *now_; 
const Value t62555 = listOf(({ const Value t62551[] = {({ Value t62554 = get(K_32450, NM(161), SITE(38667)); add(t62554, Value((500.0 * num(({ const Value t62552 = T5_32452; ({ const Value t62553[] = {Value(1.0)}; invoke(t62552, NM(165), SITE(38668), t62553, uint32_t(1)); }); }))))); }), Value(8.5), Value(1200.0), Value(160.0)}; call(G.lap_2330, undefined, t62551, uint32_t(4)); })); Value u_32453 = element(t62555, 0.0); Value off3_32454 = element(t62555, 1.0); Value h4_32455 = element(t62555, 2.0); Value z_32456 = add(get(i_32451, NM(146), SITE(38669)), off3_32454); Value P16_32457 = ({ const Value t62556[] = {K_32450, ({ const Value t62557 = K_32450; ({ const Value t62558[] = {add(get(i_32451, NM(78), SITE(38670)), u_32453), z_32456}; invoke(t62557, NM(328), SITE(38671), t62558, uint32_t(2)); }); }), ({ const Value t62559 = K_32450; ({ const Value t62560[] = {Value(0.0), z_32456}; invoke(t62559, NM(329), SITE(38672), t62560, uint32_t(2)); }); }), Value(({ Value t62561 = get(K_32450, NM(208), SITE(38673)); (num(t62561) / num(add(z_32456, get(K_32450, NM(319), SITE(38674))))); })), get(T5_32452, NM(49), SITE(38675)), ({ const Value t62562[] = {h4_32455, Value(0.2)}; call(G.broad_2332, undefined, t62562, uint32_t(2)); })}; call(G.pen6_3252, undefined, t62556, uint32_t(6)); }); Value q2_32458 = get(T5_32452, NM(275), SITE(38676)); const Value t62563 = K_32450; needObject(t62563); Value L3_32459 = get(t62563, NM(198), SITE(38677));
if ((({ Value t62567 = ({ const Value t62564 = P16_32457; ({ const Value t62565[] = {Value(0.0)}; invoke(t62564, NM(122), SITE(38678), t62565, uint32_t(1)); }); }); less(t62567, Value(({ Value t62566 = get(get(K_32450, NM(84), SITE(38679)), NM(7), SITE(38680)); (num(t62566) - (160.0 * num(get(P16_32457, NM(270), SITE(38681))))); })), 0); }) || ({ Value t62571 = ({ const Value t62568 = P16_32457; ({ const Value t62569[] = {Value(0.0)}; invoke(t62568, NM(122), SITE(38682), t62569, uint32_t(1)); }); }); less(t62571, ({ Value t62570 = get(K_32450, NM(332), SITE(38683)); add(t62570, Value((160.0 * num(get(P16_32457, NM(270), SITE(38684)))))); }), 1); }))) {
return undefined;
}
(void)({ const Value t62572 = P16_32457; ({ const Value t62573[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-66.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t62574[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; call(q2_32458, undefined, t62574, uint32_t(1)); })}; invoke(t62572, NM(280), SITE(38685), t62573, uint32_t(2)); }); });
(void)({ const Value t62575 = P16_32457; ({ const Value t62576[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-65.0)), Value(3.0)}), listed({Value(65.4), Value(3.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t62577[] = {listed({Value(44.0), Value(70.0), Value(120.0)})}; call(q2_32458, undefined, t62577, uint32_t(1)); })}; invoke(t62575, NM(280), SITE(38686), t62576, uint32_t(2)); }); });
(void)({ const Value t62578 = P16_32457; ({ const Value t62579[] = {Value((-60.0)), Value(9.0), Value(104.0), Value(5.0), ({ const Value t62580[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_32458, undefined, t62580, uint32_t(1)); })}; invoke(t62578, NM(84), SITE(38687), t62579, uint32_t(5)); }); });
(void)({ const Value t62581 = P16_32457; ({ const Value t62582[] = {Value((-54.0)), Value(14.0), Value(88.0), Value(4.0), ({ const Value t62583[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_32458, undefined, t62583, uint32_t(1)); })}; invoke(t62581, NM(84), SITE(38688), t62582, uint32_t(5)); }); });
(void)({ const Value t62584 = P16_32457; ({ const Value t62585[] = {Value(16.0), Value(18.0), Value(14.0), Value(4.0), ({ const Value t62586[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_32458, undefined, t62586, uint32_t(1)); })}; invoke(t62584, NM(84), SITE(38689), t62585, uint32_t(5)); }); });
(void)({ const Value t62587 = P16_32457; ({ const Value t62588[] = {Value((-34.0)), Value(18.0), Value(9.0), Value(8.0), ({ const Value t62589[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_32458, undefined, t62589, uint32_t(1)); })}; invoke(t62587, NM(84), SITE(38690), t62588, uint32_t(5)); }); });
(void)({ const Value t62590 = P16_32457; ({ const Value t62591[] = {Value((-34.0)), Value(22.0), Value(9.0), Value(1.6), ({ const Value t62592[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_32458, undefined, t62592, uint32_t(1)); }), Value(false)}; invoke(t62590, NM(84), SITE(38691), t62591, uint32_t(6)); }); });
(void)({ const Value t62593[] = {K_32450, P16_32457, Value((-58.0)), Value(9.6), Value(100.0), Value(8.0), Value(30.0), Value(2.0), get(i_32451, NM(144), SITE(38692)), made(SHAPE(558), {Value(0.5), Value(0.36), Value(1.0)})}; call(G.panes4_3268, undefined, t62593, uint32_t(10)); });
(void)({ const Value t62594 = P16_32457; ({ const Value t62595[] = {Value(17.0), Value(20.0), Value(12.0), Value(1.2), ({ const Value t62596[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; call(q2_32458, undefined, t62596, uint32_t(1)); }), Value(false)}; invoke(t62594, NM(84), SITE(38693), t62595, uint32_t(6)); }); });
if (less(({ const Value t62597[] = {K_32450}; call(G.eve3_3261, undefined, t62597, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t62598 = P16_32457; ({ const Value t62599[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-64.0)), Value(0.8)}), listed({Value((-150.0)), Value(0.2)}), listed({Value((-150.0)), Value((-0.2))})}), ({ const Value t62600 = K_32450; ({ const Value t62601[] = {({ const Value t62602 = K_32450; ({ const Value t62603[] = {get(L3_32459, NM(308), SITE(38694)), G.WHITE24_3241, Value(0.5)}; invoke(t62602, NM(269), SITE(38695), t62603, uint32_t(3)); }); }), Value(0.4)}; invoke(t62600, NM(268), SITE(38696), t62601, uint32_t(2)); }); }), Value(false)}; invoke(t62598, NM(280), SITE(38697), t62599, uint32_t(3)); }); });
}
(void)({ const Value t62604[] = {K_32450, P16_32457, Value((-29.0)), Value(26.0), Value(3.0), Value(24.0), Value(0.5), get(i_32451, NM(144), SITE(38698)), ({ const Value t62605 = K_32450; ({ const Value t62606[] = {get(L3_32459, NM(308), SITE(38699)), listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.3)}; invoke(t62605, NM(269), SITE(38700), t62606, uint32_t(3)); }); })}; call(G.steam_3310, undefined, t62604, uint32_t(9)); });
return undefined;
}
Value w3750(const Call& c) { (void)c;  return Value(f3750(c[0], c[1], c[2])); }
// function 104873
Value w3818(const Call& c) { (void)c;   const double M7_32971 = num(c.fn->held_()[0]); const double wide4_32963 = num(c.fn->held_()[1]); const double h4_32962 = num(c.fn->held_()[2]); const Value put7_32966 = c.fn->held_()[3]; const Value q2_32967 = c.fn->held_()[4]; const Value side7_32961 = c.fn->held_()[5]; const double d0_32968 = num(c.fn->held_()[6]); const Value y02_32969 = c.fn->held_()[7]; const double lean5_32972 = num(c.fn->held_()[8]); const Value seed2_32964 = c.fn->held_()[9];  const Value t63715 = listOf(c[0]); Value u_32980 = element(t63715, 0.0); Value k_32981 = element(t63715, 1.0); Value e_32982 = c[1]; 
return ({ const Value t63716 = global(NM(181), SITE(39246)); ({ const Value t63717[] = {made(SHAPE(12), {Value(M7_32971)}), Value(function(w3819, "", 2, {Value(M7_32971), Value(wide4_32963), k_32981, e_32982, Value(h4_32962), u_32980, put7_32966, q2_32967, side7_32961, Value(d0_32968), y02_32969, Value(lean5_32972), seed2_32964}, 2))}; invoke(t63716, NM(139), SITE(39247), t63717, uint32_t(2)); }); });
}
// prime 105555
Value f3919(Value sc_33850, Value LG_33851, Value col_33852, Value side7_33853, Value o_33854) { Globals& G = *now_; 
Value humid_33855 = ({ Value t64967 = made(SHAPE(604), {listed({Value(2.0), Value(3.0), listed({Value(79.0), Value(107.0), Value(62.0)})}), listed({Value(2.2), Value(3.2), listed({Value(91.0), Value(122.0), Value(69.0)})})}); element(t64967, get(get(get(sc_33850, NM(4), SITE(40022)), NM(79), SITE(40023)), NM(50), SITE(40024))); }); Value w_33856 = get(sc_33850, NM(4), SITE(40025)); Value M7_33857 = ({ const Value t64968 = get(o_33854, NM(1341), SITE(40026)); truthy(t64968) ? t64968 : get(sc_33850, NM(356), SITE(40027)); }); Value dryness_33858 = (truthy(M7_33857) ? null : ({ const Value t64969[] = {get(get(w_33856, NM(79), SITE(40028)), NM(50), SITE(40029)), ({ const Value t64970 = get(sc_33850, NM(364), SITE(40030)); !t64970.none() ? t64970 : Value(200.0); })}; call(G.thirst_849, undefined, t64969, uint32_t(2)); })); Value N8_33859 = lengthOf(LG_33851, SITE(40031)); Value sd_33860 = get(w_33856, NM(144), SITE(40032)); Value span7_33861 = (truthy(({ const Value t64977 = ({ const Value t64976 = ({ const Value t64975 = humid_33855; !truthy(t64975) ? t64975 : Value(equal(get(get(w_33856, NM(79), SITE(40037)), NM(50), SITE(40038)), TX(164))); }); !truthy(t64976) ? t64976 : get(o_33854, NM(1720), SITE(40039)); }); !truthy(t64977) ? t64977 : Value(!truthy(M7_33857)); })) ? ({ const Value t64973 = ({ const Value t64971 = w_33856; ({ const Value t64972[] = {Value((num(get(element(LG_33851, 0.0), NM(78), SITE(40033))) - 150.0)), add(get(element(LG_33851, (num(N8_33859) - 1.0)), NM(78), SITE(40034)), Value(150.0)), TX(83)}; invoke(t64971, NM(75), SITE(40035), t64972, uint32_t(3)); }); }); ({ const Value t64974[] = {Value(function(w3920, "", 1, {}, 2))}; invoke(t64973, NM(386), SITE(40036), t64974, uint32_t(1)); }); }) : null); double bed3_33862 = (truthy(span7_33861) ? ({ Value t64981 = ({ const Value t64978 = w_33856; ({ const Value t64979[] = {Value((num(({ Value t64980 = get(span7_33861, NM(78), SITE(40040)); add(t64980, get(span7_33861, NM(76), SITE(40041))); })) / 2.0))}; invoke(t64978, NM(42), SITE(40042), t64979, uint32_t(1)); }); }); (num(t64981) - num(get(span7_33861, NM(485), SITE(40043)))); }) : 0.0);
{ double i_33864 = 0.0;
for (; less(Value(i_33864), N8_33859, 0); (i_33864 = (i_33864 + 1.0))) {
{
Value l_33865 = element(col_33852, i_33864); Value p_33866 = element(LG_33851, i_33864); Value X_33867 = get(p_33866, NM(78), SITE(40044)); Value bridge2_33868 = ({ const Value t64983[] = {w_33856, X_33867}; call(G.at9_3552, undefined, t64983, uint32_t(2)); }); bool seam_33869 = ((i_33864 == 0.0) || ({ double t64984 = i_33864; (t64984 == (num(N8_33859) - 1.0)); })); Value chir2_33870 = (truthy(({ const Value t64986 = humid_33855; !truthy(t64986) ? t64986 : Value(!truthy(M7_33857)); })) ? ({ const Value t64985[] = {sc_33850, X_33867}; call(G.pines_3561, undefined, t64985, uint32_t(2)); }) : Value(0.0)); Value fan__33871 = (truthy(M7_33857) ? null : ({ const Value t64987[] = {sc_33850, p_33866, Value(40.0)}; call(G.fanOf_3567, undefined, t64987, uint32_t(3)); }));
double ia_33872 = (i_33864 - 1.0); double ib_33873 = (i_33864 + 1.0);
if (!truthy(i_33864)) {
while ((({ double t64988 = ib_33873; (t64988 < (num(N8_33859) - 1.0)); }) && ({ Value t64989 = get(element(LG_33851, ib_33873), NM(78), SITE(40045)); less(t64989, Value((num(add(X_33867, get(o_33854, NM(429), SITE(40046)))) - 0.01)), 0); }))) {
(ib_33873 = (ib_33873 + 1.0));
}
} else {
if (({ double t64990 = i_33864; (t64990 == (num(N8_33859) - 1.0)); })) {
while (((ia_33872 > 0.0) && ({ Value t64991 = get(element(LG_33851, ia_33872), NM(78), SITE(40047)); less(t64991, Value(((num(X_33867) - num(get(o_33854, NM(429), SITE(40048)))) + 0.01)), 1); }))) {
(ia_33872 = (ia_33872 - 1.0));
}
} else {
{
while (((ia_33872 > 0.0) && ((num(X_33867) - num(get(element(LG_33851, ia_33872), NM(78), SITE(40049)))) < 1.9))) {
(ia_33872 = (ia_33872 - 1.0));
}
while ((({ double t64992 = ib_33873; (t64992 < (num(N8_33859) - 1.0)); }) && ((num(get(element(LG_33851, ib_33873), NM(78), SITE(40050))) - num(X_33867)) < 1.9))) {
(ib_33873 = (ib_33873 + 1.0));
}
}
}
}
{ Box* j_33874 = box(Value(0.0));
for (bool t64993 = false;; t64993 = true) { if (t64993) { j_33874 = box(j_33874->v); (j_33874->v = Value((num(j_33874->v) + 1.0)));
 } if (!({ Value t64994 = j_33874->v; less(t64994, lengthOf(l_33865, SITE(40051)), 0); })) break;
{
Value e_33875 = element(l_33865, j_33874->v); Value under14_33876 = ({ const Value t64996 = ({ const bool t64995 = !truthy(M7_33857); !t64995 ? Value(t64995) : get(p_33866, NM(1712), SITE(40052)); }); !truthy(t64996) ? t64996 : Value(less(get(e_33875, NM(253), SITE(40053)), Value(17.0), 0)); }); Value z_33877 = (truthy(under14_33876) ? Value(55.0) : get(e_33875, NM(146), SITE(40054))); Value h4_33878 = get(e_33875, NM(209), SITE(40055)); double j0_33879 = (truthy(j_33874->v) ? (num(j_33874->v) - 1.0) : 0.0); double j1_33880 = ({ double t64997 = (num(lengthOf(l_33865, SITE(40056))) - 1.0); Jmin(t64997, num(add(j_33874->v, Value(1.0)))); }); double up__33881 = (({ Value t65001 = j_33874->v; less(t65001, Value((num(lengthOf(l_33865, SITE(40061))) - 3.0)), 0); }) ? ({ double t65000 = ({ Value t64998 = get(element(l_33865, j1_33880), NM(209), SITE(40057)); (num(t64998) - num(get(element(l_33865, j0_33879), NM(209), SITE(40058)))); }); (t65000 / Jmax(1.0, ({ Value t64999 = get(element(l_33865, j1_33880), NM(253), SITE(40059)); (num(t64999) - num(get(element(l_33865, j0_33879), NM(253), SITE(40060)))); }))); }) : 0.0);
Value a2_33882 = (truthy(i_33864) ? get(({ Value t65002 = element(col_33852, ia_33872); element(t65002, j_33874->v); }), NM(209), SITE(40062)) : (truthy(get(o_33854, NM(1356), SITE(40064))) ? ({ const Value t65004 = ({ Value t65003 = get(o_33854, NM(1356), SITE(40063)); element(t65003, j_33874->v); }); !t65004.none() ? t65004 : h4_33878; }) : h4_33878)); Value b_33883 = (({ double t65008 = i_33864; (t65008 < (num(N8_33859) - 1.0)); }) ? get(({ Value t65005 = element(col_33852, ib_33873); element(t65005, j_33874->v); }), NM(209), SITE(40065)) : (truthy(get(o_33854, NM(1368), SITE(40067))) ? ({ const Value t65007 = ({ Value t65006 = get(o_33854, NM(1368), SITE(40066)); element(t65006, j_33874->v); }); !t65007.none() ? t65007 : h4_33878; }) : h4_33878)); Value sa_33884 = (truthy(i_33864) ? get(element(LG_33851, ia_33872), NM(78), SITE(40068)) : (truthy(get(o_33854, NM(1356), SITE(40070))) ? Value((num(X_33867) - num(get(o_33854, NM(429), SITE(40069))))) : X_33867)); Value sb_33885 = (({ double t65009 = i_33864; (t65009 < (num(N8_33859) - 1.0)); }) ? get(element(LG_33851, ib_33873), NM(78), SITE(40071)) : (truthy(get(o_33854, NM(1368), SITE(40073))) ? add(X_33867, get(o_33854, NM(429), SITE(40072))) : X_33867));
if (truthy(get(e_33875, NM(1206), SITE(40074)))) {
(void)(a2_33882 = (b_33883 = h4_33878));
}
if ((({ Value t65010 = sb_33885; (num(t65010) - num(sa_33884)); }) < 1.0)) {
{
(void)(sa_33884 = X_33867);
(void)(sb_33885 = add(X_33867, Value(1.0)));
(void)(a2_33882 = (b_33883 = h4_33878));
}
}
double on13_33886 = ({ double t65019 = ({ double t65013 = ({ Value t65011 = b_33883; (num(t65011) - num(a2_33882)); }); (t65013 / Jmax(({ Value t65012 = sb_33885; (num(t65012) - num(sa_33884)); }), 6.0)); }); (t65019 / num((truthy(({ const bool t65018 = less(get(e_33875, NM(253), SITE(40079)), Value(420.0), 1); !t65018 ? Value(t65018) : fan__33871; })) ? ({ const Value t65014[] = {Value(1.0), ({ const Value t65015[] = {sc_33850, p_33866, Value((num(side7_33853) * num(({ Value t65016 = (less(side7_33853, Value(0.0), 0) ? get(p_33866, NM(1700), SITE(40075)) : get(p_33866, NM(1701), SITE(40076))); add(t65016, get(e_33875, NM(253), SITE(40077))); })))), Value(40.0), fan__33871}; call(G.fanned_3571, undefined, t65015, uint32_t(5)); }), ({ const Value t65017[] = {get(e_33875, NM(253), SITE(40078)), Value(420.0), Value(620.0)}; call(G.ease_259, undefined, t65017, uint32_t(3)); })}; call(G.mix3_257, undefined, t65014, uint32_t(3)); }) : Value(1.0)))); }); double up6_33887 = up__33881; Value steep3_33888 = Value(0.0); Value bulge_33889 = Value(0.0);
double net4_33892 = ({ double t65031 = ({ double t65022 = ({ Value t65020 = a2_33882; f3921(t65020, h4_33878, Value((num(X_33867) - num(sa_33884)))); }); double t65023 = ({ Value t65021 = b_33883; f3921(t65021, h4_33878, Value((num(sb_33885) - num(X_33867)))); }); double t65024 = (truthy(humid_33855) ? f3922((i_33864 - 1.0), N8_33859, LG_33851, X_33867, col_33852, j_33874, h4_33878) : 0.0); Jmax(Jmax(Jmax(t65022, t65023), t65024), (truthy(humid_33855) ? f3922((i_33864 + 1.0), N8_33859, LG_33851, X_33867, col_33852, j_33874, h4_33878) : 0.0)); }); Jhypot(t65031, (({ Value t65030 = j_33874->v; less(t65030, Value((num(lengthOf(l_33865, SITE(40086))) - 3.0)), 0); }) ? ({ double t65029 = (truthy(j_33874->v) ? ({ Value t65026 = get(element(l_33865, j0_33879), NM(209), SITE(40080)); f3921(t65026, h4_33878, Value(({ Value t65025 = get(element(l_33865, j_33874->v), NM(253), SITE(40081)); (num(t65025) - num(get(element(l_33865, j0_33879), NM(253), SITE(40082)))); }))); }) : 0.0); Jmax(t65029, ({ Value t65028 = get(element(l_33865, j1_33880), NM(209), SITE(40083)); f3921(t65028, h4_33878, Value(({ Value t65027 = get(element(l_33865, j1_33880), NM(253), SITE(40084)); (num(t65027) - num(get(element(l_33865, j_33874->v), NM(253), SITE(40085)))); }))); })); }) : 0.0)); });
if (truthy(({ const Value t65035 = ({ const Value t65033 = ({ const Value t65032 = get(o_33854, NM(1720), SITE(40087)); !truthy(t65032) ? t65032 : Value(!truthy(get(p_33866, NM(1712), SITE(40088)))); }); !truthy(t65033) ? t65033 : Value(less(get(e_33875, NM(253), SITE(40089)), Value(420.0), 0)); }); !truthy(t65035) ? t65035 : Value((({ double t65034 = std::fabs(up6_33887); Jmax(t65034, std::fabs(on13_33886)); }) > 0.3)); }))) {
{
double s2_33915 = 3.0; double d2_33916 = (2.5 + (num(get(e_33875, NM(253), SITE(40090))) * 0.04)); double n3_33917 = Jmax(({ Value t65036 = sb_33885; (num(t65036) - num(sa_33884)); }), 6.0); double u_33918 = ({ const double t65038 = std::fabs(({ Value t65037 = get(element(l_33865, j1_33880), NM(146), SITE(40091)); (num(t65037) - num(get(element(l_33865, j0_33879), NM(146), SITE(40092)))); })); truthy(t65038) ? t65038 : 1.0; }); Value V0_33919 = get(e_33875, NM(194), SITE(40093)); Value G17_33920 = get(e_33875, NM(993), SITE(40094)); Value xa_33921 = (truthy(G17_33920) ? element(G17_33920, 1.0) : f3923(Value((num(X_33867) - s2_33915)), z_33877, sc_33850, side7_33853)); Value xb_33922 = (truthy(G17_33920) ? element(G17_33920, 2.0) : f3923(add(X_33867, Value(s2_33915)), z_33877, sc_33850, side7_33853)); Value za_33923 = (truthy(G17_33920) ? element(G17_33920, 3.0) : f3923(X_33867, Value((num(z_33877) - d2_33916)), sc_33850, side7_33853)); Value zb_33924 = (truthy(G17_33920) ? element(G17_33920, 4.0) : f3923(X_33867, add(z_33877, Value(d2_33916)), sc_33850, side7_33853));
(void)(on13_33886 = ({ double t65043 = on13_33886; (t65043 + ({ double t65042 = (({ Value t65041 = (seam_33869 ? f3923(sb_33885, z_33877, sc_33850, side7_33853) : get(({ Value t65039 = element(col_33852, ib_33873); element(t65039, j_33874->v); }), NM(194), SITE(40095))); (num(t65041) - num((seam_33869 ? f3923(sa_33884, z_33877, sc_33850, side7_33853) : get(({ Value t65040 = element(col_33852, ia_33872); element(t65040, j_33874->v); }), NM(194), SITE(40096))))); }) / n3_33917); (t65042 - ((num(xb_33922) - num(xa_33921)) / (2.0 * s2_33915))); })); }));
if ((j1_33880 < (num(lengthOf(l_33865, SITE(40097))) - 3.0))) {
(void)(up6_33887 = ({ double t65046 = up6_33887; (t65046 + ({ double t65045 = (({ Value t65044 = get(element(l_33865, j1_33880), NM(194), SITE(40098)); (num(t65044) - num(get(element(l_33865, j0_33879), NM(194), SITE(40099)))); }) / u_33918); (t65045 - ((num(zb_33924) - num(za_33923)) / (2.0 * d2_33916))); })); }));
}
(void)(bulge_33889 = ({ const Value t65047[] = {Value((7.0 * ({ double t65050 = (({ Value t65048 = add(xa_33921, xb_33922); (num(t65048) - (2.0 * num(V0_33919))); }) / (s2_33915 * s2_33915)); (t65050 + (({ Value t65049 = add(za_33923, zb_33924); (num(t65049) - (2.0 * num(V0_33919))); }) / (d2_33916 * d2_33916))); }))), Value((-0.55)), Value(0.55)}; call(G.clamp4_256, undefined, t65047, uint32_t(3)); }));
(void)(steep3_33888 = Value(({ double t65051 = up6_33887; Jhypot(t65051, on13_33886); })));
(void)(steep3_33888 = ({ const Value t65052[] = {steep3_33888, Value(net4_33892), (truthy(({ const double t65054 = i_33864; !truthy(t65054) ? Value(t65054) : Value(({ double t65053 = i_33864; (t65053 < (num(N8_33859) - 1.0)); })); })) ? G.FINE3_3560 : Value(0.0))}; call(G.mix3_257, undefined, t65052, uint32_t(3)); }));
(void)(on13_33886 = ({ double t65055 = on13_33886; (t65055 / (1.0 + (0.5 * std::fabs(on13_33886)))); }));
(void)(up6_33887 = ({ double t65056 = up6_33887; (t65056 / (1.0 + (0.5 * std::fabs(up6_33887)))); }));
}
}
if (truthy(M7_33857)) {
{
Value q2_33927 = ({ const Value t65057[] = {Value(1.0), Value(0.35), ({ const Value t65058[] = {get(e_33875, NM(253), SITE(40100)), Value(60.0), Value(320.0)}; call(G.ease_259, undefined, t65058, uint32_t(3)); })}; call(G.mix3_257, undefined, t65057, uint32_t(3)); });
(void)(on13_33886 = (on13_33886 * num(q2_33927)));
(void)(steep3_33888 = Value((num(steep3_33888) * num(q2_33927))));
}
}
Value C6_33893 = ({ const Value t65059 = sc_33850; ({ const Value t65060[] = {X_33867, z_33877, h4_33878, side7_33853}; invoke(t65059, NM(1705), SITE(40101), t65060, uint32_t(4)); }); }); double deep4_33894 = (truthy(({ const Value t65062 = ({ const Value t65061 = get(p_33866, NM(1712), SITE(40103)); truthy(t65061) ? t65061 : Value(less(get(e_33875, NM(253), SITE(40104)), Value(12.0), 1)); }); truthy(t65062) ? t65062 : Value(((num(get(p_33866, NM(227), SITE(40105))) - num(h4_33878)) < 1.2)); })) ? 0.0 : Jmax(0.0, ((num(get(p_33866, NM(227), SITE(40102))) - num(h4_33878)) - 1.2))); double sh3_33895 = ({ Value t65068 = ({ const Value t65063[] = {side7_33853, Value(up6_33887), Value(on13_33886), get(C6_33893, NM(516), SITE(40106))}; call(G.light3_3557, undefined, t65063, uint32_t(4)); }); (num(t65068) * (truthy(deep4_33894) ? (1.0 - ({ double t65067 = ({ double t65066 = (0.34 * num(({ const Value t65064[] = {Value(deep4_33894), Value(0.0), Value(5.0)}; call(G.ease_259, undefined, t65064, uint32_t(3)); }))); (t65066 * (1.0 - num(({ const Value t65065[] = {get(e_33875, NM(253), SITE(40107)), Value(0.0), Value(9.0)}; call(G.ease_259, undefined, t65065, uint32_t(3)); })))); }); (t65067 * (truthy(bridge2_33868) ? 1.0 : 0.4)); })) : 1.0)); }); Value slope2_33896 = ({ const Value t65072 = steep3_33888; truthy(t65072) ? t65072 : (less(get(e_33875, NM(253), SITE(40108)), Value(420.0), 1) ? Value(({ double t65069 = up6_33887; Jhypot(t65069, on13_33886); })) : ({ const Value t65070[] = {Value(({ double t65071 = up6_33887; Jhypot(t65071, on13_33886); })), Value(net4_33892), G.FINE3_3560}; call(G.mix3_257, undefined, t65070, uint32_t(3)); })); }); double vale_33897 = (truthy(({ const Value t65090 = ({ const Value t65089 = ({ const Value t65088 = ({ const Value t65087 = ({ const Value t65086 = humid_33855; !truthy(t65086) ? t65086 : Value(!truthy(M7_33857)); }); !truthy(t65087) ? t65087 : Value(!truthy(get(C6_33893, NM(317), SITE(40115)))); }); !truthy(t65088) ? t65088 : Value(!truthy(get(p_33866, NM(1712), SITE(40116)))); }); !truthy(t65089) ? t65089 : Value(less(get(e_33875, NM(253), SITE(40117)), Value(3.0), 1)); }); !truthy(t65090) ? t65090 : Value(equal(get(e_33875, NM(525), SITE(40118)), null)); })) ? ({ double t65083 = (truthy(({ const Value t65076 = get(o_33854, NM(1720), SITE(40110)); !truthy(t65076) ? t65076 : Value(less(get(e_33875, NM(194), SITE(40111)), Value(2.0), 1)); })) ? ({ Value t65075 = ({ const Value t65073[] = {get(e_33875, NM(194), SITE(40109)), Value(2.0), Value(7.0)}; call(G.ease_259, undefined, t65073, uint32_t(3)); }); (num(t65075) * num(({ const Value t65074[] = {slope2_33896, Value(0.16), Value(0.36)}; call(G.ease_259, undefined, t65074, uint32_t(3)); }))); }) : 0.0); double t65084 = ({ Value t65079 = ({ const Value t65077[] = {get(e_33875, NM(253), SITE(40112)), Value(30.0), Value(70.0)}; call(G.ease_259, undefined, t65077, uint32_t(3)); }); (num(t65079) * num(({ const Value t65078[] = {slope2_33896, Value(0.5), Value(0.85)}; call(G.ease_259, undefined, t65078, uint32_t(3)); }))); }); double t65085 = ({ Value t65082 = ({ const Value t65080[] = {get(e_33875, NM(253), SITE(40113)), Value(8.0), Value(26.0)}; call(G.ease_259, undefined, t65080, uint32_t(3)); }); (num(t65082) * num(({ const Value t65081[] = {slope2_33896, Value(0.7), Value(1.0)}; call(G.ease_259, undefined, t65081, uint32_t(3)); }))); }); Jmax(Jmax(Jmax(t65083, t65084), t65085), f3809(sc_33850, X_33867, z_33877, get(e_33875, NM(253), SITE(40114)), slope2_33896)); }) : 0.0); double trees3_33898 = ({ double t65105 = ({ double t65097 = ({ double t65094 = Jmax(num(({ const Value t65091 = get(e_33875, NM(620), SITE(40119)); truthy(t65091) ? t65091 : Value(0.0); })), (vale_33897 * 0.96)); (t65094 * (1.0 - num((truthy(humid_33855) ? ({ const Value t65092[] = {slope2_33896, element(humid_33855, 0.0), element(humid_33855, 1.0)}; call(G.ease_259, undefined, t65092, uint32_t(3)); }) : ({ const Value t65093[] = {slope2_33896, Value(0.72), Value(0.95)}; call(G.ease_259, undefined, t65093, uint32_t(3)); }))))); }); (t65097 * (1.0 - (num(chir2_33870) * (1.0 - num(({ const Value t65095[] = {Value(0.62), Value(0.12), ({ const Value t65096[] = {slope2_33896, Value(0.6), Value(1.25)}; call(G.ease_259, undefined, t65096, uint32_t(3)); })}; call(G.mix3_257, undefined, t65095, uint32_t(3)); })))))); }); (t65105 * (1.0 - ({ const double t65104 = (truthy(({ const Value t65103 = span7_33861; !truthy(t65103) ? t65103 : Value(less(get(e_33875, NM(194), SITE(40120)), Value(2.0), 1)); })) ? ({ Value t65102 = ({ const Value t65098[] = {slope2_33896, Value(0.42), Value(0.7)}; call(G.ease_259, undefined, t65098, uint32_t(3)); }); (num(t65102) * (1.0 - num(({ const Value t65099[] = {Value(({ double t65101 = (num(h4_33878) - bed3_33862); (t65101 + (2.4 * num(({ const Value t65100[] = {sd_33860, Value(80.0), Value((num(X_33867) / 11.0)), Value((num(z_33877) / 13.0))}; call(G.noise2_262, undefined, t65100, uint32_t(4)); })))); })), Value(2.6), Value(5.4)}; call(G.ease_259, undefined, t65099, uint32_t(3)); })))); }) : 0.0); set(e_33875, NM(1721), Value(t65104), SITE(40121)); t65104; }))); }); double bare__33899 = (truthy(({ const Value t65121 = ({ const Value t65120 = ({ const Value t65119 = fan__33871; !truthy(t65119) ? t65119 : get(get(w_33856, NM(79), SITE(40127)), NM(777), SITE(40128)); }); !truthy(t65120) ? t65120 : Value(less(get(e_33875, NM(253), SITE(40129)), Value(420.0), 1)); }); !truthy(t65121) ? t65121 : Value((trees3_33898 > 0.01)); })) ? (trees3_33898 * num(({ const Value t65106[] = {Value(({ double t65118 = ({ double t65112 = ({ double t65109 = ({ Value t65107 = a2_33882; f3921(t65107, h4_33878, Value((num(X_33867) - num(sa_33884)))); }); Jmax(t65109, ({ Value t65108 = b_33883; f3921(t65108, h4_33878, Value((num(sb_33885) - num(X_33867)))); })); }); (t65112 / num(({ const Value t65110[] = {sc_33850, p_33866, Value((num(side7_33853) * num(({ Value t65111 = (less(side7_33853, Value(0.0), 0) ? get(p_33866, NM(1700), SITE(40122)) : get(p_33866, NM(1701), SITE(40123))); add(t65111, get(e_33875, NM(253), SITE(40124))); })))), Value(40.0), fan__33871}; call(G.spread2_3570, undefined, t65110, uint32_t(5)); }))); }); Jhypot(t65118, ({ double t65117 = ({ Value t65114 = get(element(l_33865, j0_33879), NM(209), SITE(40125)); f3921(t65114, h4_33878, ({ const Value t65113[] = {element(l_33865, j0_33879), e_33875}; call(G.far__3569, undefined, t65113, uint32_t(2)); })); }); Jmax(t65117, ({ Value t65116 = get(element(l_33865, j1_33880), NM(209), SITE(40126)); f3921(t65116, h4_33878, ({ const Value t65115[] = {element(l_33865, j1_33880), e_33875}; call(G.far__3569, undefined, t65115, uint32_t(2)); })); })); })); })), element(G.BARE2_3568, 0.0), element(G.BARE2_3568, 1.0)}; call(G.ease_259, undefined, t65106, uint32_t(3)); }))) : 0.0); double wo2_33900 = (trees3_33898 - bare__33899);
Value dry6_33901 = ({ const Value t65122 = get(get(C6_33893, NM(129), SITE(40130)), NM(1574), SITE(40131)); truthy(t65122) ? t65122 : get(get(C6_33893, NM(129), SITE(40132)), NM(514), SITE(40133)); }); Value tilt2_33902 = ({ const Value t65123[] = {Value((truthy(humid_33855) ? ({ double t65125 = (num(slope2_33896) - (num(element(humid_33855, 0.0)) * 0.85)); (t65125 / ({ Value t65124 = element(humid_33855, 1.0); (num(t65124) - num(element(humid_33855, 0.0))); })); }) : (truthy(dry6_33901) ? ((num(slope2_33896) - 0.47) / 0.26) : ((num(slope2_33896) - 0.577) / 0.323))))}; call(G.clamp4_256, undefined, t65123, uint32_t(1)); });
double r_33903 = ({ double t65134 = (num(((less(get(e_33875, NM(253), SITE(40134)), Value(420.0), 1) && !truthy(humid_33855)) ? ({ const Value t65126[] = {slope2_33896, Value(0.5), Value(0.9)}; call(G.ease_259, undefined, t65126, uint32_t(3)); }) : ({ const Value t65127[] = {add(tilt2_33902, Value(({ Value t65128 = bulge_33889; (num(t65128) * (1.0 - std::fabs(((2.0 * num(tilt2_33902)) - 1.0)))); }))), Value(0.08), Value(0.92)}; call(G.ease_259, undefined, t65127, uint32_t(3)); }))) * (1.0 - (0.85 * wo2_33900))); (t65134 * (truthy(({ const Value t65133 = ({ const Value t65132 = get(o_33854, NM(1720), SITE(40135)); !truthy(t65132) ? t65132 : Value(!truthy(M7_33857)); }); !truthy(t65133) ? t65133 : Value(!truthy(dry6_33901)); })) ? (1.0 - ({ double t65131 = (0.62 * num(({ const Value t65129[] = {Value((-num(bulge_33889))), Value(0.12), Value(0.42)}; call(G.ease_259, undefined, t65129, uint32_t(3)); }))); (t65131 * (1.0 - num(({ const Value t65130[] = {slope2_33896, Value(1.15), Value(1.7)}; call(G.ease_259, undefined, t65130, uint32_t(3)); })))); })) : 1.0)); }); double fan3_33904 = 0.0;
(void)(r_33903 = (1.0 - ((1.0 - r_33903) * (1.0 - bare__33899))));
Value foot8_33905 = (truthy(({ const Value t65138 = ({ const Value t65137 = ({ const Value t65136 = get(o_33854, NM(1720), SITE(40137)); !truthy(t65136) ? t65136 : Value(!truthy(M7_33857)); }); !truthy(t65137) ? t65137 : Value(less(get(e_33875, NM(194), SITE(40138)), Value(9.0), 1)); }); !truthy(t65138) ? t65138 : Value(less(slope2_33896, Value(0.95), 0)); })) ? ({ const Value t65135 = get(e_33875, NM(1722), SITE(40136)); truthy(t65135) ? t65135 : Value(0.0); }) : Value(0.0));
if (less(foot8_33905, Value(0.02), 1)) {
{
(void)(fan3_33904 = (num(foot8_33905) * num(({ const Value t65139[] = {slope2_33896, Value(0.36), Value(0.54)}; call(G.ease_259, undefined, t65139, uint32_t(3)); }))));
(void)(r_33903 = ({ double t65140 = r_33903; Jmax(t65140, fan3_33904); }));
}
}
if (truthy(({ const Value t65144 = ({ const Value t65143 = ({ const Value t65142 = ({ const Value t65141 = humid_33855; !truthy(t65141) ? t65141 : Value(!truthy(M7_33857)); }); !truthy(t65142) ? t65142 : Value(!truthy(get(C6_33893, NM(317), SITE(40139)))); }); !truthy(t65143) ? t65143 : Value(!truthy(get(p_33866, NM(1712), SITE(40140)))); }); !truthy(t65144) ? t65144 : Value(equal(get(e_33875, NM(525), SITE(40141)), null)); }))) {
{
Value crop3_33928 = ({ const Value t65145[] = {({ Value t65147 = ({ const Value t65146[] = {sd_33860, Value(81.0), Value((num(X_33867) / 17.0)), Value((num(z_33877) / 13.0))}; call(G.noise2_262, undefined, t65146, uint32_t(4)); }); add(t65147, Value((1.1 * num(bulge_33889)))); }), Value(0.16), Value(0.42)}; call(G.ease_259, undefined, t65145, uint32_t(3)); });
(void)(r_33903 = ({ Value t65153 = ({ const Value t65148 = get(e_33875, NM(1721), SITE(40142)); truthy(t65148) ? t65148 : Value(0.0); }); Jmax(num(t65153), (num(crop3_33928) * ({ double t65152 = r_33903; Jmax(t65152, ({ Value t65151 = ({ const Value t65149[] = {slope2_33896, Value(1.0), Value(1.4)}; call(G.ease_259, undefined, t65149, uint32_t(3)); }); (num(t65151) * (1.0 - num(({ const Value t65150[] = {Value(wo2_33900), Value(0.3), Value(0.9)}; call(G.ease_259, undefined, t65150, uint32_t(3)); })))); })); }))); }));
}
}
if (truthy(({ const Value t65156 = ({ const Value t65155 = ({ const Value t65154 = get(o_33854, NM(1720), SITE(40143)); !truthy(t65154) ? t65154 : Value(less(get(e_33875, NM(194), SITE(40144)), Value(1.0), 1)); }); !truthy(t65155) ? t65155 : Value(less(get(e_33875, NM(253), SITE(40145)), Value(420.0), 0)); }); !truthy(t65156) ? t65156 : Value(equal(get(get(get(sc_33850, NM(4), SITE(40146)), NM(79), SITE(40147)), NM(50), SITE(40148)), TX(35))); }))) {
{
(void)(fan3_33904 = ({ Value t65159 = ({ const Value t65157[] = {slope2_33896, Value(0.44), Value(0.64)}; call(G.ease_259, undefined, t65157, uint32_t(3)); }); (num(t65159) * (1.0 - num(({ const Value t65158[] = {slope2_33896, Value(0.92), Value(1.2)}; call(G.ease_259, undefined, t65158, uint32_t(3)); })))); }));
(void)(r_33903 = ({ double t65160 = r_33903; Jmax(t65160, fan3_33904); }));
}
}
if (((equal(get(get(C6_33893, NM(129), SITE(40149)), NM(1574), SITE(40150)), TX(2037)) && !truthy(M7_33857)) && less(get(e_33875, NM(253), SITE(40151)), Value(20.0), 1))) {
(void)(r_33903 = ({ double t65162 = r_33903; Jmax(t65162, (0.96 * num(({ const Value t65161[] = {Value((num(get(p_33866, NM(227), SITE(40152))) - num(h4_33878))), Value(12.0), Value(60.0)}; call(G.ease_259, undefined, t65161, uint32_t(3)); })))); }));
}
double wild3_33906 = (truthy(({ const Value t65168 = ({ const Value t65167 = ({ const Value t65166 = get(o_33854, NM(1720), SITE(40154)); !truthy(t65166) ? t65166 : Value(!truthy(M7_33857)); }); !truthy(t65167) ? t65167 : Value(less(get(e_33875, NM(194), SITE(40155)), Value(14.0), 1)); }); !truthy(t65168) ? t65168 : Value(equal(get(get(get(sc_33850, NM(4), SITE(40156)), NM(79), SITE(40157)), NM(50), SITE(40158)), TX(43))); })) ? ({ Value t65165 = ({ const Value t65163[] = {get(e_33875, NM(194), SITE(40153)), Value(14.0), Value(30.0)}; call(G.ease_259, undefined, t65163, uint32_t(3)); }); (num(t65165) * (1.0 - num(({ const Value t65164[] = {slope2_33896, Value(0.74), Value(0.95)}; call(G.ease_259, undefined, t65164, uint32_t(3)); })))); }) : 0.0);
Value RK_33907 = ({ const Value t65169[] = {sc_33850, C6_33893}; call(G.bedOf_3559, undefined, t65169, uint32_t(2)); }); double sand3_33908 = (truthy(({ const Value t65174 = ({ const Value t65173 = get(o_33854, NM(1720), SITE(40160)); !truthy(t65173) ? t65173 : Value(!truthy(M7_33857)); }); !truthy(t65174) ? t65174 : Value(equal(get(get(get(sc_33850, NM(4), SITE(40161)), NM(79), SITE(40162)), NM(50), SITE(40163)), TX(35))); })) ? ({ Value t65172 = ({ const Value t65170[] = {get(e_33875, NM(194), SITE(40159)), Value(4.0), Value(8.0)}; call(G.ease_259, undefined, t65170, uint32_t(3)); }); (num(t65172) * (1.0 - num(({ const Value t65171[] = {slope2_33896, Value(0.12), Value(0.34)}; call(G.ease_259, undefined, t65171, uint32_t(3)); })))); }) : 0.0);
Value K_33909 = ({ const Value t65214 = made(SHAPE(605), {({ const Value t65175 = get(e_33875, NM(194), SITE(40164)); truthy(t65175) ? t65175 : Value(0.0); }), ((sand3_33908 > 0.0) ? ({ const Value t65176[] = {get(C6_33893, NM(167), SITE(40165)), (less(({ const Value t65177[] = {Value(({ Value t65178 = element(get(C6_33893, NM(167), SITE(40166)), 0.0); (num(t65178) / Jmax(1.0, num(element(get(C6_33893, NM(167), SITE(40167)), 1.0)))); })), Value(1.28), Value(1.5)}; call(G.ease_259, undefined, t65177, uint32_t(3)); }), Value(0.5), 1) ? listed({Value(206.0), Value(160.0), Value(120.0)}) : listed({Value(194.0), Value(164.0), Value(127.0)})), Value((sand3_33908 * (0.86 + (0.14 * num(({ const Value t65179[] = {sd_33860, Value(78.0), Value((num(X_33867) / 19.0)), Value((num(z_33877) / 23.0))}; call(G.noise2_262, undefined, t65179, uint32_t(4)); }))))))}; call(G.mixc6_3554, undefined, t65176, uint32_t(3)); }) : ((wild3_33906 > 0.0) ? ({ const Value t65180[] = {get(C6_33893, NM(167), SITE(40168)), ({ const Value t65181 = sc_33850; ({ const Value t65182[] = {({ const Value t65183[] = {listed({Value(90.0), Value(92.0), Value(62.0)}), listed({Value(66.0), Value(73.0), Value(48.0)}), ({ const Value t65184[] = {add(({ const Value t65185[] = {sd_33860, Value(77.0), Value((num(X_33867) / 33.0)), Value((num(z_33877) / 41.0))}; call(G.noise2_262, undefined, t65185, uint32_t(4)); }), slope2_33896), Value((-0.3)), Value(0.5)}; call(G.ease_259, undefined, t65184, uint32_t(3)); })}; call(G.mixc6_3554, undefined, t65183, uint32_t(3)); })}; invoke(t65181, NM(315), SITE(40169), t65182, uint32_t(1)); }); }), Value((wild3_33906 * (0.93 + (0.07 * num(({ const Value t65186[] = {sd_33860, Value(78.0), Value((num(X_33867) / 19.0)), Value((num(z_33877) / 23.0))}; call(G.noise2_262, undefined, t65186, uint32_t(4)); }))))))}; call(G.mixc6_3554, undefined, t65180, uint32_t(3)); }) : get(C6_33893, NM(167), SITE(40170)))), Value((truthy(({ const Value t65193 = ({ const Value t65192 = ({ const Value t65191 = ({ const Value t65190 = ({ const Value t65189 = humid_33855; !truthy(t65189) ? t65189 : Value(!truthy(M7_33857)); }); !truthy(t65190) ? t65190 : Value(!truthy(get(C6_33893, NM(317), SITE(40171)))); }); !truthy(t65191) ? t65191 : Value(!truthy(get(p_33866, NM(1712), SITE(40172)))); }); !truthy(t65192) ? t65192 : Value(equal(get(e_33875, NM(525), SITE(40173)), null)); }); !truthy(t65193) ? t65193 : Value(less(get(e_33875, NM(253), SITE(40174)), Value(5.0), 1)); })) ? (0.85 * num(({ const Value t65187[] = {add(slope2_33896, Value((0.3 * num(({ const Value t65188[] = {sd_33860, Value(82.0), Value((num(X_33867) / 9.0)), Value((num(z_33877) / 11.0))}; call(G.noise2_262, undefined, t65188, uint32_t(4)); }))))), Value(0.5), Value(1.15)}; call(G.ease_259, undefined, t65187, uint32_t(3)); }))) : 0.0)), Value(sh3_33895), slope2_33896, Value(((deep4_33894 > 0.0) && less(get(e_33875, NM(253), SITE(40175)), Value(1.1), 0))), Value((num(side7_33853) * num(({ Value t65194 = (less(side7_33853, Value(0.0), 0) ? get(p_33866, NM(1700), SITE(40176)) : get(p_33866, NM(1701), SITE(40177))); add(t65194, get(e_33875, NM(253), SITE(40178))); })))), (truthy(({ const Value t65213 = humid_33855; !truthy(t65213) ? t65213 : Value(!truthy(M7_33857)); })) ? ({ const Value t65195[] = {({ const Value t65196[] = {({ const Value t65197 = get(C6_33893, NM(370), SITE(40179)); truthy(t65197) ? t65197 : G.STONE5_3556; }), listed({Value(94.0), Value(98.0), Value(88.0)}), Value(0.8)}; call(G.mixc6_3554, undefined, t65196, uint32_t(3)); }), Value((1.0 - (0.16 * num(({ const Value t65198 = get(e_33875, NM(1721), SITE(40180)); truthy(t65198) ? t65198 : Value(0.0); })))))}; call(G.dim3_3555, undefined, t65195, uint32_t(2)); }) : (truthy(M7_33857) ? ({ const Value t65199 = get(C6_33893, NM(370), SITE(40181)); truthy(t65199) ? t65199 : G.STONE5_3556; }) : ((fan3_33904 > 0.02) ? ({ const Value t65200[] = {({ const Value t65201[] = {RK_33907}; call(G.warm12_3558, undefined, t65201, uint32_t(1)); }), (equal(get(get(get(sc_33850, NM(4), SITE(40189)), NM(79), SITE(40190)), NM(50), SITE(40191)), TX(35)) ? ({ const Value t65202[] = {({ const Value t65203[] = {RK_33907, get(C6_33893, NM(167), SITE(40182)), Value(0.35)}; call(G.mixc6_3554, undefined, t65203, uint32_t(3)); }), Value(1.02)}; call(G.dim3_3555, undefined, t65202, uint32_t(2)); }) : (equal(get(get(get(sc_33850, NM(4), SITE(40186)), NM(79), SITE(40187)), NM(50), SITE(40188)), TX(43)) ? ({ const Value t65204[] = {({ const Value t65205[] = {({ const Value t65206 = get(C6_33893, NM(370), SITE(40183)); truthy(t65206) ? t65206 : G.STONE5_3556; })}; call(G.warm12_3558, undefined, t65205, uint32_t(1)); }), ({ const Value t65207 = sc_33850; ({ const Value t65208[] = {listed({Value(172.0), Value(168.0), Value(154.0)})}; invoke(t65207, NM(581), SITE(40184), t65208, uint32_t(1)); }); }), Value(0.75)}; call(G.mixc6_3554, undefined, t65204, uint32_t(3)); }) : ({ const Value t65209[] = {({ const Value t65210[] = {({ const Value t65211 = get(C6_33893, NM(370), SITE(40185)); truthy(t65211) ? t65211 : G.STONE5_3556; })}; call(G.warm12_3558, undefined, t65210, uint32_t(1)); }), Value(1.12)}; call(G.dim3_3555, undefined, t65209, uint32_t(2)); }))), Value(fan3_33904)}; call(G.mixc6_3554, undefined, t65200, uint32_t(3)); }) : ({ const Value t65212[] = {RK_33907}; call(G.warm12_3558, undefined, t65212, uint32_t(1)); })))), Value(r_33903), Value(fan3_33904), Value(wo2_33900), null, get(C6_33893, NM(317), SITE(40192)), (truthy(get(C6_33893, NM(317), SITE(40195))) ? get(get(C6_33893, NM(317), SITE(40193)), NM(50), SITE(40194)) : Value(0.0)), C6_33893, Value(0.0)}); set(e_33875, NM(1133), t65214, SITE(40196)); t65214; });
if (truthy(({ const bool t65216 = (wo2_33900 > 0.01); t65216 ? Value(t65216) : ({ const Value t65215 = humid_33855; !truthy(t65215) ? t65215 : get(o_33854, NM(1720), SITE(40197)); }); }))) {
(void)({ const Value t65231 = ({ const Value t65217[] = {((vale_33897 > 0.01) ? ({ const Value t65218[] = {({ const Value t65219 = sc_33850; ({ const Value t65220[] = {X_33867, z_33877, side7_33853}; invoke(t65219, NM(1453), SITE(40198), t65220, uint32_t(3)); }); }), ({ const Value t65221 = sc_33850; ({ const Value t65222[] = {element(humid_33855, 2.0)}; invoke(t65221, NM(581), SITE(40199), t65222, uint32_t(1)); }); }), Value((0.6 * vale_33897))}; call(G.mixc6_3554, undefined, t65218, uint32_t(3)); }) : ({ const Value t65223 = sc_33850; ({ const Value t65224[] = {X_33867, z_33877, side7_33853}; invoke(t65223, NM(1453), SITE(40200), t65224, uint32_t(3)); }); })), Value(({ double t65230 = ({ double t65228 = (0.92 + (0.16 * num(({ const Value t65225[] = {sd_33860, Value(79.0), Value((num(X_33867) / 37.0)), Value((num(z_33877) / 41.0))}; call(G.noise2_262, undefined, t65225, uint32_t(4)); })))); (t65228 * (1.0 - ((0.15 * vale_33897) * num(({ const Value t65226[] = {({ const Value t65227 = get(e_33875, NM(194), SITE(40201)); truthy(t65227) ? t65227 : Value(0.0); }), Value(1.0), Value(7.0)}; call(G.ease_259, undefined, t65226, uint32_t(3)); }))))); }); (t65230 * (1.0 - ((0.24 * vale_33897) * (1.0 - num(({ const Value t65229[] = {get(e_33875, NM(253), SITE(40202)), Value(45.0), Value(90.0)}; call(G.ease_259, undefined, t65229, uint32_t(3)); })))))); }))}; call(G.dim3_3555, undefined, t65217, uint32_t(2)); }); set(K_33909, NM(1002), t65231, SITE(40203)); t65231; });
}
if (truthy(({ const Value t65237 = ({ const Value t65236 = ({ const Value t65233 = ({ const Value t65232 = dryness_33858; !truthy(t65232) ? t65232 : Value(equal(get(e_33875, NM(525), SITE(40204)), null)); }); !truthy(t65233) ? t65233 : Value(!truthy(under14_33876)); }); !truthy(t65236) ? t65236 : Value(!truthy(({ const Value t65235 = get(C6_33893, NM(317), SITE(40205)); !truthy(t65235) ? t65235 : ({ const Value t65234 = get(get(C6_33893, NM(317), SITE(40206)), NM(778), SITE(40207)); truthy(t65234) ? t65234 : get(get(C6_33893, NM(317), SITE(40208)), NM(525), SITE(40209)); }); }))); }); !truthy(t65237) ? t65237 : Value(!truthy(get(C6_33893, NM(516), SITE(40210)))); }))) {
{
Value green4_33929 = ({ const Value t65238[] = {Value(({ Value t65240 = element(get(K_33909, NM(167), SITE(40211)), 1.0); (num(t65240) - ({ Value t65239 = element(get(K_33909, NM(167), SITE(40212)), 0.0); Jmax(num(t65239), num(element(get(K_33909, NM(167), SITE(40213)), 2.0))); })); })), Value((-14.0)), Value(2.0)}; call(G.ease_259, undefined, t65238, uint32_t(3)); });
if (less(green4_33929, Value(0.0), 1)) {
(void)({ const Value t65244 = ({ const Value t65241[] = {get(K_33909, NM(167), SITE(40214)), Value(({ double t65243 = (num(green4_33929) * (truthy(get(C6_33893, NM(317), SITE(40215))) ? 0.55 : 1.0)); (t65243 * ({ Value t65242 = j_33874->v; f3918(sc_33850, dryness_33858, l_33865, num(t65242), p_33866, side7_33853, up__33881, on13_33886); })); }))}; call(G.tinged_853, undefined, t65241, uint32_t(2)); }); set(K_33909, NM(167), t65244, SITE(40216)); t65244; });
}
}
}
if (((less(chir2_33870, Value(0.0), 1) && !truthy(get(C6_33893, NM(317), SITE(40217)))) && equal(get(e_33875, NM(525), SITE(40218)), null))) {
(void)({ const Value t65245[] = {sc_33850, K_33909, chir2_33870}; call(G.needles_3565, undefined, t65245, uint32_t(3)); });
}
if (truthy(get(e_33875, NM(484), SITE(40219)))) {
(void)({ const Value t65246 = K_33909; set(get(e_33875, NM(484), SITE(40220)), NM(1133), t65246, SITE(40221)); t65246; });
}
if (truthy(get(o_33854, NM(1724), SITE(40222)))) {
(void)({ const double t65249 = (truthy(({ const Value t65247 = o_33854; ({ const Value t65248[] = {X_33867, z_33877, get(e_33875, NM(253), SITE(40223))}; invoke(t65247, NM(1724), SITE(40224), t65248, uint32_t(3)); }); })) ? 1.0 : 0.0); set(K_33909, NM(1648), Value(t65249), SITE(40225)); t65249; });
}
}
} }
}
} }
if (truthy(get(o_33854, NM(1720), SITE(40226)))) {
{
Value now4_33930 = Value(array()); Value lit7_33931 = Value(array());
{ double i_33937 = 0.0;
for (; less(Value(i_33937), N8_33859, 0); (i_33937 = (i_33937 + 1.0))) {
{
(void)({ const Value t65251 = now4_33930; ({ const Value t65252[] = {({ const Value t65253 = element(col_33852, i_33937); ({ const Value t65254[] = {Value(function(w3924, "", 1, {}, 2))}; invoke(t65253, NM(16), SITE(40227), t65254, uint32_t(1)); }); })}; invoke(t65251, NM(2), SITE(40228), t65252, uint32_t(1)); }); });
(void)({ const Value t65255 = lit7_33931; ({ const Value t65256[] = {({ const Value t65257 = element(col_33852, i_33937); ({ const Value t65258[] = {Value(function(w3925, "", 1, {}, 2))}; invoke(t65257, NM(16), SITE(40229), t65258, uint32_t(1)); }); })}; invoke(t65255, NM(2), SITE(40230), t65256, uint32_t(1)); }); });
}
} }

Value trees3_33934 = (truthy(humid_33855) ? f3927(({ const Value t65259 = col_33852; ({ const Value t65260[] = {Value(function(w3930, "", 1, {}, 2))}; invoke(t65259, NM(16), SITE(40231), t65260, uint32_t(1)); }); }), N8_33859) : null); Value bare6_33935 = (truthy(humid_33855) ? f3927(({ const Value t65261 = col_33852; ({ const Value t65262[] = {Value(function(w3932, "", 1, {}, 2))}; invoke(t65261, NM(16), SITE(40232), t65262, uint32_t(1)); }); }), N8_33859) : null); Value twice_33936 = (truthy(humid_33855) ? f3927(f3927(now4_33930, N8_33859), N8_33859) : null);
{ double i_33956 = (truthy(element(get(o_33854, NM(145), SITE(40233)), 0.0)) ? 1.0 : 0.0);
for (; ({ double t65264 = i_33956; less(Value(t65264), (truthy(element(get(o_33854, NM(145), SITE(40234)), 1.0)) ? Value((num(N8_33859) - 1.0)) : N8_33859), 0); }); (i_33956 = (i_33956 + 1.0))) {
{ double j_33957 = 4.0;
for (; ({ double t65266 = j_33957; (t65266 < (num(lengthOf(element(col_33852, i_33956), SITE(40235))) - 4.0)); }); (j_33957 = (j_33957 + 1.0))) {
{
Value q2_33958 = element(now4_33930, i_33956); double v_33959 = ({ double t65267 = i_33956; f3926(now4_33930, Value(t65267), Value(j_33957), N8_33859); }); Value K_33960 = get(({ Value t65268 = element(col_33852, i_33956); element(t65268, j_33957); }), NM(1133), SITE(40236));
if (less(get(K_33960, NM(450), SITE(40237)), Value(0.3), 1)) {
(void)({ const Value t65273 = ({ const Value t65269[] = {get(K_33960, NM(663), SITE(40238)), Value((1.0 + ({ double t65271 = (({ double t65270 = i_33956; f3926(lit7_33931, Value(t65270), Value(j_33957), N8_33859); }) - 1.0); (t65271 * (truthy(M7_33857) ? 1.0 : 0.65)); }))), ({ const Value t65272[] = {get(K_33960, NM(450), SITE(40239)), Value(0.3), Value(0.6)}; call(G.ease_259, undefined, t65272, uint32_t(3)); })}; call(G.mix3_257, undefined, t65269, uint32_t(3)); }); set(K_33960, NM(663), t65273, SITE(40240)); t65273; });
}
(void)({ const Value t65277 = (truthy(humid_33855) ? ({ Value t65274 = element(twice_33936, i_33956); element(t65274, j_33957); }) : Value(Jmax(v_33959, ({ double t65276 = (0.8 * num(element(q2_33958, j_33957))); (t65276 * num(({ const Value t65275[] = {get(K_33960, NM(450), SITE(40241)), Value(0.85), Value(1.1)}; call(G.ease_259, undefined, t65275, uint32_t(3)); }))); })))); set(K_33960, NM(165), t65277, SITE(40242)); t65277; });
if (truthy(humid_33855)) {
{
(void)({ const double t65280 = Jmin(1.0, ({ double t65279 = ({ double t65278 = i_33956; f3926(trees3_33934, Value(t65278), Value(j_33957), N8_33859); }); (t65279 * (1.0 - (0.8 * num(get(K_33960, NM(165), SITE(40243)))))); })); set(K_33960, NM(620), Value(t65280), SITE(40244)); t65280; });
(void)({ const Value t65283 = ({ const Value t65281[] = {get(K_33960, NM(1330), SITE(40245)), Value(({ double t65282 = i_33956; f3926(bare6_33935, Value(t65282), Value(j_33957), N8_33859); })), Value(0.85)}; call(G.mix3_257, undefined, t65281, uint32_t(3)); }); set(K_33960, NM(1330), t65283, SITE(40246)); t65283; });
}
}
}
} }
} }
}
}
{ double i_33961 = 1.0;
for (; ({ double t65285 = i_33961; (t65285 < (num(N8_33859) - 2.0)); }); (i_33961 = (i_33961 + 1.0))) {
if ((({ Value t65286 = get(element(LG_33851, (i_33961 + 1.0)), NM(78), SITE(40247)); (num(t65286) - num(get(element(LG_33851, i_33961), NM(78), SITE(40248)))); }) < 0.1)) {
{ double j_33962 = 0.0;
for (; ({ double t65288 = j_33962; less(Value(t65288), lengthOf(element(col_33852, i_33961), SITE(40249)), 0); }); (j_33962 = (j_33962 + 1.0))) {
{
Value a2_33963 = ({ Value t65289 = element(col_33852, i_33961); element(t65289, j_33962); }); Value b_33964 = ({ Value t65290 = element(col_33852, (i_33961 + 1.0)); element(t65290, j_33962); });
if ((std::fabs(({ Value t65291 = get(a2_33963, NM(209), SITE(40250)); (num(t65291) - num(get(b_33964, NM(209), SITE(40251)))); })) < 1.6)) {
(void)({ Value t65296 = get(a2_33963, NM(1133), SITE(40258)); ({ const double t65295 = ({ Value t65294 = get(b_33964, NM(1133), SITE(40256)); ({ const double t65293 = (0.5 * num(({ Value t65292 = get(get(a2_33963, NM(1133), SITE(40252)), NM(663), SITE(40253)); add(t65292, get(get(b_33964, NM(1133), SITE(40254)), NM(663), SITE(40255))); }))); set(t65294, NM(663), Value(t65293), SITE(40257)); t65293; }); }); set(t65296, NM(663), Value(t65295), SITE(40259)); t65295; }); });
}
}
} }
}
} }
return undefined;
}
// mouth 107094
Value f4058(Value sc_34655, Value L3_34656, Value out10_34657, Value t_34658, Value m3_34659, Value dir_34660) { Globals& G = *now_; 
Value w_34661 = get(sc_34655, NM(4), SITE(41124)); Value B13_34662 = ({ const Value t66381[] = {w_34661, t_34658}; call(G.styleOf_3658, undefined, t66381, uint32_t(2)); }); Value C6_34663 = construct(global(NM(428), SITE(41125)), nullptr, uint32_t(0)); Value P16_34665 = f4059(Value(0.0), C6_34663, sc_34655, m3_34659, dir_34660, out10_34657); double sd_34666 = double(i32(Jround(num(m3_34659))) & i32(1023.0)); Value wall5_34667 = ({ const Value t66382 = sc_34655; ({ const Value t66383[] = {get(B13_34662, NM(372), SITE(41126))}; invoke(t66382, NM(581), SITE(41127), t66383, uint32_t(1)); }); }); Value at15_34668 = Value(function(w4060, "at15", 2, {P16_34665, out10_34657, C6_34663, sc_34655, m3_34659, dir_34660}, 2));
Value A3_34672 = f4056(P16_34665, MISSING); double l_34673 = (({ double t66384 = (-num(get(P16_34665, NM(1700), SITE(41128)))); (t66384 - G.WING_3643); }) - 0.9); Value r_34674 = add(({ Value t66385 = get(P16_34665, NM(1701), SITE(41129)); add(t66385, Value(G.WING_3643)); }), Value(0.9)); double mid5_34675 = (num(add(Value(l_34673), r_34674)) / 2.0); double wide4_34676 = (num(r_34674) - l_34673);
double half6_34678 = ((num(({ Value t66386 = get(P16_34665, NM(1700), SITE(41130)); add(t66386, get(P16_34665, NM(1701), SITE(41131))); })) / 2.0) + 1.0); double am_34679 = (num(({ double t66387 = (-num(get(P16_34665, NM(1700), SITE(41132)))); add(Value(t66387), get(P16_34665, NM(1701), SITE(41133))); })) / 2.0); double SPRING_34680 = 2.75; double side__34681 = (half6_34678 + (num(get(B13_34662, NM(1742), SITE(41134))) * 0.5));
double top3_34682 = (G.TOP5_3645 + 0.75); Value rows4_34683 = Value(array());
{ Value y_34707 = Value(0.0);
for (; less(y_34707, Value((top3_34682 - 0.02)), 0); (void)(y_34707 = ({ Value t66388 = y_34707; add(t66388, get(B13_34662, NM(1743), SITE(41135))); }))) {
(void)({ const Value t66390 = rows4_34683; ({ const Value t66391[] = {listed({y_34707, Value(Jmin(top3_34682, num(({ Value t66392 = y_34707; add(t66392, get(B13_34662, NM(1743), SITE(41136))); }))))})}; invoke(t66390, NM(2), SITE(41137), t66391, uint32_t(1)); }); });
} }
if ((less(lengthOf(rows4_34683, SITE(41138)), Value(1.0), 1) && ({ double t66394 = ({ Value t66393 = element(element(rows4_34683, (num(lengthOf(rows4_34683, SITE(41139))) - 1.0)), 1.0); (num(t66393) - num(element(element(rows4_34683, (num(lengthOf(rows4_34683, SITE(41140))) - 1.0)), 0.0))); }); (t66394 < (num(get(B13_34662, NM(1743), SITE(41141))) * 0.4)); }))) {
{
(void)({ const double t66395 = top3_34682; put(element(rows4_34683, (num(lengthOf(rows4_34683, SITE(41142))) - 2.0)), Value(1.0), Value(t66395)); t66395; });
(void)({ const Value t66396 = rows4_34683; invoke(t66396, NM(229), SITE(41143), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t66397 = rows4_34683; ({ const Value t66398[] = {listed({Value((-1.2)), Value(0.0)})}; invoke(t66397, NM(1119), SITE(41144), t66398, uint32_t(1)); }); });
(void)({ const Value t66399 = rows4_34683; ({ const Value t66400[] = {Value(function(w4065, "", 2, {B13_34662, at15_34668, wall5_34667, Value(l_34673), r_34674, Value(am_34679), Value(side__34681), Value(SPRING_34680), Value(sd_34666), L3_34656}, 2))}; invoke(t66399, NM(21), SITE(41145), t66400, uint32_t(1)); }); });
if (truthy(get(B13_34662, NM(792), SITE(41146)))) {
{
double h4_34728 = Jmin((wide4_34676 * 0.3), 5.0);
(void)({ Value t66405 = ({ const Value t66401[] = {Value((mid5_34675 - h4_34728)), Value(top3_34682)}; call(at15_34668, undefined, t66401, uint32_t(2)); }); Value t66406 = ({ const Value t66402[] = {Value((mid5_34675 + h4_34728)), Value(top3_34682)}; call(at15_34668, undefined, t66402, uint32_t(2)); }); Value t66407 = ({ const Value t66403[] = {Value((mid5_34675 + h4_34728)), Value((top3_34682 + 0.7))}; call(at15_34668, undefined, t66403, uint32_t(2)); }); Value t66408 = ({ const Value t66404[] = {Value((mid5_34675 - h4_34728)), Value((top3_34682 + 0.7))}; call(at15_34668, undefined, t66404, uint32_t(2)); }); f4063(t66405, t66406, t66407, t66408, f4062(wall5_34667, Value(90.0), 0.0, 9.0, B13_34662, sd_34666), L3_34656); });
}
}
double N8_34684 = (num(lengthOf(A3_34672, SITE(41147))) - 1.0); double ef_34686 = ((-0.45) - num(get(B13_34662, NM(585), SITE(41148))));
{ double i_34739 = 0.0;
for (; (i_34739 < N8_34684); (i_34739 = (i_34739 + 1.0))) {
{
const Value t66410 = listOf(element(A3_34672, i_34739)); Value x02_34740 = element(t66410, 0.0); Value y02_34741 = element(t66410, 1.0); const Value t66411 = listOf(element(A3_34672, (i_34739 + 1.0))); Value x12_34742 = element(t66411, 0.0); Value y12_34743 = element(t66411, 1.0); double parts4_34744 = (((i_34739 == 0.0) || (i_34739 == (N8_34684 - 1.0))) ? 3.0 : 1.0);
{ double k_34745 = 0.0;
for (; (k_34745 < parts4_34744); (k_34745 = (k_34745 + 1.0))) {
{
double u0_34746 = (k_34745 / parts4_34744); double u1_34747 = ((k_34745 + 1.0) / parts4_34744); Value a2_34748 = listed({({ const Value t66413[] = {x02_34740, x12_34742, Value(u0_34746)}; call(G.mix3_257, undefined, t66413, uint32_t(3)); }), ({ const Value t66414[] = {y02_34741, y12_34743, Value(u0_34746)}; call(G.mix3_257, undefined, t66414, uint32_t(3)); })}); Value b_34749 = listed({({ const Value t66415[] = {x02_34740, x12_34742, Value(u1_34747)}; call(G.mix3_257, undefined, t66415, uint32_t(3)); }), ({ const Value t66416[] = {y02_34741, y12_34743, Value(u1_34747)}; call(G.mix3_257, undefined, t66416, uint32_t(3)); })}); Value oa_34750 = ((parts4_34744 > 1.0) ? listed({({ Value t66418 = element(a2_34748, 0.0); add(t66418, Value(({ double t66417 = (truthy(i_34739) ? 1.0 : (-1.0)); (t66417 * num(get(B13_34662, NM(1742), SITE(41149)))); }))); }), element(a2_34748, 1.0)}) : ({ double t66419 = i_34739; f4068(t66419, get(B13_34662, NM(1742), SITE(41150)), A3_34672, am_34679, half6_34678); })); Value ob_34751 = ((parts4_34744 > 1.0) ? listed({({ Value t66421 = element(b_34749, 0.0); add(t66421, Value(({ double t66420 = (truthy(i_34739) ? 1.0 : (-1.0)); (t66420 * num(get(B13_34662, NM(1742), SITE(41151)))); }))); }), element(b_34749, 1.0)}) : ({ double t66422 = (i_34739 + 1.0); f4068(t66422, get(B13_34662, NM(1742), SITE(41152)), A3_34672, am_34679, half6_34678); })); Value c2_34752 = ({ Value t66426 = ({ const Value t66423 = sc_34655; ({ const Value t66424[] = {get(B13_34662, NM(48), SITE(41153))}; invoke(t66423, NM(581), SITE(41154), t66424, uint32_t(1)); }); }); double t66427 = (60.0 + i_34739); double t66428 = k_34745; f4062(t66426, Value(t66427), t66428, (num(({ Value t66425 = element(a2_34748, 1.0); add(t66425, element(b_34749, 1.0)); })) / 2.0), B13_34662, sd_34666); });
(void)({ Value t66433 = ({ Arr* t66429 = array(2); spread(t66429, a2_34748); t66429->push(Value(ef_34686)); const Value t66429r = call(at15_34668, undefined, t66429->a, uint32_t(t66429->n)); keep(t66429); t66429r; }); Value t66434 = ({ Arr* t66430 = array(2); spread(t66430, b_34749); t66430->push(Value(ef_34686)); const Value t66430r = call(at15_34668, undefined, t66430->a, uint32_t(t66430->n)); keep(t66430); t66430r; }); Value t66435 = ({ Arr* t66431 = array(2); spread(t66431, ob_34751); t66431->push(Value(ef_34686)); const Value t66431r = call(at15_34668, undefined, t66431->a, uint32_t(t66431->n)); keep(t66431); t66431r; }); f4063(t66433, t66434, t66435, ({ Arr* t66432 = array(2); spread(t66432, oa_34750); t66432->push(Value(ef_34686)); const Value t66432r = call(at15_34668, undefined, t66432->a, uint32_t(t66432->n)); keep(t66432); t66432r; }), c2_34752, L3_34656); });
(void)({ Value t66441 = ({ Arr* t66436 = array(2); spread(t66436, oa_34750); t66436->push(Value(ef_34686)); const Value t66436r = call(at15_34668, undefined, t66436->a, uint32_t(t66436->n)); keep(t66436); t66436r; }); Value t66442 = ({ Arr* t66437 = array(2); spread(t66437, ob_34751); t66437->push(Value(ef_34686)); const Value t66437r = call(at15_34668, undefined, t66437->a, uint32_t(t66437->n)); keep(t66437); t66437r; }); Value t66443 = ({ Arr* t66438 = array(1); spread(t66438, ob_34751); const Value t66438r = call(at15_34668, undefined, t66438->a, uint32_t(t66438->n)); keep(t66438); t66438r; }); Value t66444 = ({ Arr* t66439 = array(1); spread(t66439, oa_34750); const Value t66439r = call(at15_34668, undefined, t66439->a, uint32_t(t66439->n)); keep(t66439); t66439r; }); f4063(t66441, t66442, t66443, t66444, ({ const Value t66440[] = {c2_34752, Value(((i_34739 < (N8_34684 / 2.0)) ? 0.92 : 0.74))}; call(G.dim6_3650, undefined, t66440, uint32_t(2)); }), L3_34656); });
(void)({ const Value t66445 = L3_34656; ({ const Value t66446[] = {({ Arr* t66447 = array(2); spread(t66447, a2_34748); t66447->push(Value(ef_34686)); const Value t66447r = call(at15_34668, undefined, t66447->a, uint32_t(t66447->n)); keep(t66447); t66447r; }), ({ Arr* t66448 = array(2); spread(t66448, b_34749); t66448->push(Value(ef_34686)); const Value t66448r = call(at15_34668, undefined, t66448->a, uint32_t(t66448->n)); keep(t66448); t66448r; }), ({ Arr* t66449 = array(2); spread(t66449, b_34749); t66449->push(Value(0.02)); const Value t66449r = call(at15_34668, undefined, t66449->a, uint32_t(t66449->n)); keep(t66449); t66449r; }), ({ Arr* t66450 = array(2); spread(t66450, a2_34748); t66450->push(Value(0.02)); const Value t66450r = call(at15_34668, undefined, t66450->a, uint32_t(t66450->n)); keep(t66450); t66450r; }), ({ const Value t66451[] = {c2_34752, Value((0.55 + (0.1 * double(((i_34739 < 2.0) || (i_34739 > (N8_34684 - 3.0)))))))}; call(G.dim6_3650, undefined, t66451, uint32_t(2)); }), Value(3.0)}; invoke(t66445, NM(1665), SITE(41155), t66446, uint32_t(6)); }); });
}
} }
}
} }
if (truthy(get(B13_34662, NM(220), SITE(41156)))) {
{
double g_34753 = 0.55; double y_34754 = 5.7;
(void)({ Value t66459 = ({ const Value t66452[] = {Value((am_34679 - (g_34753 * 0.8))), Value((y_34754 - 0.12)), Value((ef_34686 - 0.08))}; call(at15_34668, undefined, t66452, uint32_t(3)); }); Value t66460 = ({ const Value t66453[] = {Value((am_34679 + (g_34753 * 0.8))), Value((y_34754 - 0.12)), Value((ef_34686 - 0.08))}; call(at15_34668, undefined, t66453, uint32_t(3)); }); Value t66461 = ({ const Value t66454[] = {Value((am_34679 + (g_34753 * 1.2))), add(add(Value(y_34754), get(B13_34662, NM(1742), SITE(41157))), Value(0.3)), Value((ef_34686 - 0.08))}; call(at15_34668, undefined, t66454, uint32_t(3)); }); Value t66462 = ({ const Value t66455[] = {Value((am_34679 - (g_34753 * 1.2))), add(add(Value(y_34754), get(B13_34662, NM(1742), SITE(41158))), Value(0.3)), Value((ef_34686 - 0.08))}; call(at15_34668, undefined, t66455, uint32_t(3)); }); f4063(t66459, t66460, t66461, t66462, ({ const Value t66456[] = {({ const Value t66457 = sc_34655; ({ const Value t66458[] = {get(B13_34662, NM(48), SITE(41159))}; invoke(t66457, NM(581), SITE(41160), t66458, uint32_t(1)); }); }), Value(1.06)}; call(G.dim6_3650, undefined, t66456, uint32_t(2)); }), L3_34656); });
}
}
if (truthy(get(B13_34662, NM(635), SITE(41161)))) {
{
double y_34755 = 6.55; double g_34756 = Jmin(1.7, (half6_34678 * 0.4));
(void)({ Value t66467 = ({ const Value t66463[] = {Value((am_34679 - g_34756)), Value(y_34755), Value((-0.5))}; call(at15_34668, undefined, t66463, uint32_t(3)); }); Value t66468 = ({ const Value t66464[] = {Value((am_34679 + g_34756)), Value(y_34755), Value((-0.5))}; call(at15_34668, undefined, t66464, uint32_t(3)); }); Value t66469 = ({ const Value t66465[] = {Value((am_34679 + g_34756)), Value((y_34755 + 0.85)), Value((-0.5))}; call(at15_34668, undefined, t66465, uint32_t(3)); }); Value t66470 = ({ const Value t66466[] = {Value((am_34679 - g_34756)), Value((y_34755 + 0.85)), Value((-0.5))}; call(at15_34668, undefined, t66466, uint32_t(3)); }); f4063(t66467, t66468, t66469, t66470, listed({Value(74.0), Value(78.0), Value(80.0)}), L3_34656); });
(void)({ Value t66475 = ({ const Value t66471[] = {Value(((am_34679 - g_34756) + 0.1)), Value((y_34755 + 0.1)), Value((-0.52))}; call(at15_34668, undefined, t66471, uint32_t(3)); }); Value t66476 = ({ const Value t66472[] = {Value(((am_34679 + g_34756) - 0.1)), Value((y_34755 + 0.1)), Value((-0.52))}; call(at15_34668, undefined, t66472, uint32_t(3)); }); Value t66477 = ({ const Value t66473[] = {Value(((am_34679 + g_34756) - 0.1)), Value((y_34755 + 0.75)), Value((-0.52))}; call(at15_34668, undefined, t66473, uint32_t(3)); }); Value t66478 = ({ const Value t66474[] = {Value(((am_34679 - g_34756) + 0.1)), Value((y_34755 + 0.75)), Value((-0.52))}; call(at15_34668, undefined, t66474, uint32_t(3)); }); f4063(t66475, t66476, t66477, t66478, listed({Value(58.0), Value(62.0), Value(66.0)}), L3_34656); });
}
}
Value cap4_34687 = ({ const Value t66479 = sc_34655; ({ const Value t66480[] = {get(B13_34662, NM(118), SITE(41162))}; invoke(t66479, NM(581), SITE(41163), t66480, uint32_t(1)); }); });
if (truthy(get(B13_34662, NM(792), SITE(41164)))) {
{
double h4_34764 = Jmin((wide4_34676 * 0.3), 5.0);
(void)f4069((l_34673 - 0.15), Value((mid5_34675 - h4_34764)), top3_34682, 0.34, cap4_34687, MISSING, MISSING, at15_34668, sc_34655, L3_34656);
(void)f4069((mid5_34675 + h4_34764), add(r_34674, Value(0.15)), top3_34682, 0.34, cap4_34687, MISSING, MISSING, at15_34668, sc_34655, L3_34656);
(void)f4069(((mid5_34675 - h4_34764) - 0.15), Value(((mid5_34675 + h4_34764) + 0.15)), (top3_34682 + 0.7), 0.34, cap4_34687, MISSING, MISSING, at15_34668, sc_34655, L3_34656);
}
} else {
(void)f4069((l_34673 - 0.15), add(r_34674, Value(0.15)), top3_34682, 0.36, cap4_34687, MISSING, MISSING, at15_34668, sc_34655, L3_34656);
}
(void)({ Value t66486 = ({ const Value t66481[] = {Value(l_34673), Value((top3_34682 - 0.32)), Value((-0.47))}; call(at15_34668, undefined, t66481, uint32_t(3)); }); Value t66487 = ({ const Value t66482[] = {r_34674, Value((top3_34682 - 0.32)), Value((-0.47))}; call(at15_34668, undefined, t66482, uint32_t(3)); }); Value t66488 = ({ const Value t66483[] = {r_34674, Value(top3_34682), Value((-0.47))}; call(at15_34668, undefined, t66483, uint32_t(3)); }); Value t66489 = ({ const Value t66484[] = {Value(l_34673), Value(top3_34682), Value((-0.47))}; call(at15_34668, undefined, t66484, uint32_t(3)); }); f4063(t66486, t66487, t66488, t66489, ({ const Value t66485[] = {wall5_34667, Value(0.72)}; call(G.dim6_3650, undefined, t66485, uint32_t(2)); }), L3_34656); });
for (Walk t66490(listed({listed({Value(l_34673), Value(0.8)}), listed({r_34674, Value(0.72)})})); t66490.next();) { const Value t66491 = listOf(t66490.now()); Value x_34765 = element(t66491, 0.0); Value k_34766 = element(t66491, 1.0);
(void)({ Value t66497 = ({ const Value t66492[] = {x_34765, Value((-1.2)), Value(0.6)}; call(at15_34668, undefined, t66492, uint32_t(3)); }); Value t66498 = ({ const Value t66493[] = {x_34765, Value((-1.2))}; call(at15_34668, undefined, t66493, uint32_t(2)); }); Value t66499 = ({ const Value t66494[] = {x_34765, Value(top3_34682)}; call(at15_34668, undefined, t66494, uint32_t(2)); }); Value t66500 = ({ const Value t66495[] = {x_34765, Value(top3_34682), Value(0.6)}; call(at15_34668, undefined, t66495, uint32_t(3)); }); f4063(t66497, t66498, t66499, t66500, ({ const Value t66496[] = {wall5_34667, k_34766}; call(G.dim6_3650, undefined, t66496, uint32_t(2)); }), L3_34656); });
}
Value E2_34689 = listed({Value((-0.4)), Value((-2.0)), Value((-4.0)), Value((-6.0)), Value((-8.0)), Value((-10.0)), Value((-13.0)), Value((-16.0)), Value((-G.RUN3_3644))});
for (Walk t66501(listed({Value((-1.0)), Value(1.0)})); t66501.next();) { Value side7_34767 = t66501.now();
{
double shade8_34770 = (less(side7_34767, Value(0.0), 0) ? 0.9 : 0.8);
{ double i_34780 = 0.0;
for (; ({ double t66503 = (i_34780 + 1.0); less(Value(t66503), lengthOf(E2_34689, SITE(41165)), 0); }); (i_34780 = (i_34780 + 1.0))) {
{
Value a2_34781 = f4070(element(E2_34689, i_34780), side7_34767, w_34661, C6_34663, sc_34655, m3_34659, dir_34660, out10_34657); Value b_34782 = f4070(element(E2_34689, (i_34780 + 1.0)), side7_34767, w_34661, C6_34663, sc_34655, m3_34659, dir_34660, out10_34657); double H6_34783 = ({ Value t66504 = get(a2_34781, NM(209), SITE(41166)); Jmax(num(t66504), num(get(b_34782, NM(209), SITE(41167)))); }); double n3_34784 = (less(get(B13_34662, NM(1041), SITE(41168)), Value(2.0), 1) ? 1.0 : 2.0);
{ double k_34785 = 0.0;
for (; (k_34785 < n3_34784); (k_34785 = (k_34785 + 1.0))) {
{
double u_34786 = (k_34785 / n3_34784); double v_34787 = ((k_34785 + 1.0) / n3_34784);
Value y_34789 = Value((-0.6)); double j_34790 = 0.0;
while (less(y_34789, Value(H6_34783), 0)) {
{
Value y12_34796 = (less(y_34789, Value(0.0), 0) ? Value(0.0) : ({ Value t66506 = y_34789; add(t66506, get(B13_34662, NM(1743), SITE(41169))); })); Value ha_34797 = ({ const Value t66507[] = {get(a2_34781, NM(209), SITE(41170)), get(b_34782, NM(209), SITE(41171)), Value(u_34786)}; call(G.mix3_257, undefined, t66507, uint32_t(3)); }); Value hb_34798 = ({ const Value t66508[] = {get(a2_34781, NM(209), SITE(41172)), get(b_34782, NM(209), SITE(41173)), Value(v_34787)}; call(G.mix3_257, undefined, t66508, uint32_t(3)); });
if (less(y_34789, Value(Jmax(num(ha_34797), num(hb_34798))), 0)) {
(void)({ Value t66514 = f4074(u_34786, y_34789, ha_34797, a2_34781, b_34782, side7_34767, out10_34657); Value t66515 = f4074(v_34787, y_34789, hb_34798, a2_34781, b_34782, side7_34767, out10_34657); Value t66516 = f4074(v_34787, y12_34796, hb_34798, a2_34781, b_34782, side7_34767, out10_34657); Value t66517 = f4074(u_34786, y12_34796, ha_34797, a2_34781, b_34782, side7_34767, out10_34657); f4063(t66514, t66515, t66516, t66517, ({ const Value t66509[] = {({ double t66512 = (120.0 + j_34790); double t66513 = ({ double t66511 = ({ double t66510 = (i_34780 * 2.0); (t66510 + k_34785); }); (t66511 + (less(side7_34767, Value(0.0), 1) ? 50.0 : 0.0)); }); f4062(wall5_34667, Value(t66512), t66513, Jmax(0.0, num(y_34789)), B13_34662, sd_34666); }), Value(shade8_34770)}; call(G.dim6_3650, undefined, t66509, uint32_t(2)); }), L3_34656); });
}
(void)(y_34789 = y12_34796);
(j_34790 = (j_34790 + 1.0));
}
}
}
} }
(void)({ Value t66519 = f4071(a2_34781, get(a2_34781, NM(209), SITE(41174)), (-0.1), side7_34767, out10_34657); Value t66520 = f4071(b_34782, get(b_34782, NM(209), SITE(41175)), (-0.1), side7_34767, out10_34657); Value t66521 = f4071(b_34782, add(get(b_34782, NM(209), SITE(41176)), Value(0.2)), (-0.1), side7_34767, out10_34657); Value t66522 = f4071(a2_34781, add(get(a2_34781, NM(209), SITE(41177)), Value(0.2)), (-0.1), side7_34767, out10_34657); f4063(t66519, t66520, t66521, t66522, ({ const Value t66518[] = {cap4_34687, Value((shade8_34770 + 0.06))}; call(G.dim6_3650, undefined, t66518, uint32_t(2)); }), L3_34656); });
(void)({ Value t66526 = f4071(a2_34781, add(get(a2_34781, NM(209), SITE(41178)), Value(0.2)), (-0.1), side7_34767, out10_34657); Value t66527 = f4071(b_34782, add(get(b_34782, NM(209), SITE(41179)), Value(0.2)), (-0.1), side7_34767, out10_34657); Value t66528 = f4071(b_34782, add(get(b_34782, NM(209), SITE(41180)), Value(0.2)), 0.5, side7_34767, out10_34657); Value t66529 = f4071(a2_34781, add(get(a2_34781, NM(209), SITE(41181)), Value(0.2)), 0.5, side7_34767, out10_34657); f4063(t66526, t66527, t66528, t66529, ({ const Value t66523 = sc_34655; ({ const Value t66524[] = {({ const Value t66525[] = {cap4_34687, Value(1.04)}; call(G.dim6_3650, undefined, t66525, uint32_t(2)); })}; invoke(t66523, NM(315), SITE(41182), t66524, uint32_t(1)); }); }), L3_34656); });
(void)({ Value t66531 = f4071(a2_34781, add(get(a2_34781, NM(209), SITE(41183)), Value(0.2)), 0.5, side7_34767, out10_34657); Value t66532 = f4071(b_34782, add(get(b_34782, NM(209), SITE(41184)), Value(0.2)), 0.5, side7_34767, out10_34657); Value t66533 = f4071(b_34782, Value((num(get(b_34782, NM(209), SITE(41185))) - 0.8)), 0.5, side7_34767, out10_34657); Value t66534 = f4071(a2_34781, Value((num(get(a2_34781, NM(209), SITE(41186))) - 0.8)), 0.5, side7_34767, out10_34657); f4063(t66531, t66532, t66533, t66534, ({ const Value t66530[] = {wall5_34667, Value(0.7)}; call(G.dim6_3650, undefined, t66530, uint32_t(2)); }), L3_34656); });
}
} }
Value z_34771 = f4070(Value((-G.RUN3_3644)), side7_34767, w_34661, C6_34663, sc_34655, m3_34659, dir_34660, out10_34657);
(void)({ Value t66536 = f4071(z_34771, Value((-0.6)), (-0.1), side7_34767, out10_34657); Value t66537 = f4071(z_34771, Value((-0.6)), 0.5, side7_34767, out10_34657); Value t66538 = f4071(z_34771, add(get(z_34771, NM(209), SITE(41187)), Value(0.2)), 0.5, side7_34767, out10_34657); Value t66539 = f4071(z_34771, add(get(z_34771, NM(209), SITE(41188)), Value(0.2)), (-0.1), side7_34767, out10_34657); f4063(t66536, t66537, t66538, t66539, ({ const Value t66535[] = {wall5_34667, Value(0.95)}; call(G.dim6_3650, undefined, t66535, uint32_t(2)); }), L3_34656); });
}
}
(void)({ G.clamp4_256; undefined; });
(void)({ G.mixc7_3651; undefined; });
(void)({ G.nearOf_274; undefined; });
(void)({ G.farOf_275; undefined; });
return undefined;
}
// function 107337
Value w4095(const Call& c) { (void)c;     Value u_34969 = c[0]; 
return Value((1.0 - num(u_34969)));
}
// function 110684
Value w4251(const Call& c) { (void)c;   const Value top3_36283 = c.fn->held_()[0];   
return Value((num(top3_36283) - 0.01));
}
// function 112790
Value w4301(const Call& c) { (void)c;     Value a2_36530 = c[0]; Value b_36531 = c[1]; 
return Value((num(a2_36530) - num(b_36531)));
}
// function 113143
Value w4391(const Call& c) { (void)c;     Value e_36975 = c[0]; 
return element(e_36975, 1.0);
}
// spread3 113146
Value f4392(Value free4_36940, Value T5_36941) { 
{ bool go4_36977 = true;
for (; go4_36977; ) {
{
(void)(go4_36977 = false);
for (Walk t70300(free4_36940); t70300.next();) { Value p_36978 = t70300.now();
if (truthy(({ const bool t70305 = !truthy(get(p_36978, NM(1254), SITE(43667))); !t70305 ? Value(t70305) : ({ const Value t70303 = ({ const Value t70301 = T5_36941; ({ const Value t70302[] = {p_36978}; invoke(t70301, NM(203), SITE(43668), t70302, uint32_t(1)); }); }); ({ const Value t70304[] = {Value(function(w4393, "", 1, {p_36978}, 2))}; invoke(t70303, NM(56), SITE(43669), t70304, uint32_t(1)); }); }); }))) {
(void)({ const bool t70306 = (go4_36977 = true); set(p_36978, NM(1254), Value(t70306), SITE(43670)); t70306; });
}
}
}
} }
return undefined;
}
// P16 114932
Value f4534(double u_37861, double v_37862, Value F7_37772, double W9_37852, Value out10_37757, Value cache2_37762, Value sc_37755, Value S03_37759) { Globals& G = *now_; 
return ({ double t72058 = (num(F7_37772) - 0.03); double t72059 = ((G.EL2_3910 - 0.7) + (u_37861 * W9_37852)); f4536(Value(t72058), Value(t72059), Value((f4533(u_37861) + v_37862)), out10_37757, cache2_37762, sc_37755, S03_37759); });
}
// clearOf 115435
Value w4605(const Call& c) { Globals& G = *now_; (void)c;   const Value list5_38391 = c.fn->held_()[0];  Value X_38394 = c[0]; Value r_38395 = c[1]; 
return ({ const Value t72826[] = {list5_38391, X_38394, r_38395}; call(G.clear_396, undefined, t72826, uint32_t(3)); });
}
// function 115617
Value w4654(const Call& c) { (void)c;   const double M7_38656 = num(c.fn->held_()[0]); const double X_38649 = num(c.fn->held_()[1]); const double r_38652 = num(c.fn->held_()[2]); const double z_38650 = num(c.fn->held_()[3]); const double b_38653 = num(c.fn->held_()[4]); const Value side7_38651 = c.fn->held_()[5]; const double y_38657 = num(c.fn->held_()[6]); const Value sc_38572 = c.fn->held_()[7]; const Value out10_38576 = c.fn->held_()[8];  Value __38662 = c[0]; Value i_38663 = c[1]; 
double g_38664 = ((num(i_38663) / M7_38656) * 6.2832); double x_38665 = (X_38649 + (r_38652 * std::cos(g_38664))); double v_38666 = (z_38650 + ((b_38653 * std::sin(g_38664)) * (1.0 + (0.16 * std::sin(((g_38664 * 3.0) + X_38649)))))); Value q2_38667 = f4647(x_38665, Value(v_38666), side7_38651, sc_38572, out10_38576);
return listed({({ const Value t73153 = q2_38667; ({ const Value t73154[] = {add(get(q2_38667, NM(209), SITE(45609)), Value(y_38657))}; invoke(t73153, NM(252), SITE(45610), t73154, uint32_t(1)); }); }), Value(Jmod(x_38665, 4000.0)), Value((num(side7_38651) * v_38666))});
}
// function 119254
Value w4785(const Call& c) { (void)c;   const double g_39433 = num(c.fn->held_()[0]);  Value t_39434 = c[0]; 
return Value(((-num(t_39434)) / g_39433));
}
// us_ 119297
Value f4800(Value i_39479, Value ring7_39362) { 
return element(element(element(ring7_39362, i_39479), 0.0), 2.0);
}
// function 119499
Value w4850(const Call& c) { (void)c;   const Value p_39683 = c.fn->held_()[0]; const Value a2_39691 = c.fn->held_()[1]; const double kS_39118 = num(c.fn->held_()[2]); const double S37_39110 = num(c.fn->held_()[3]); const double sideY_39119 = num(c.fn->held_()[4]); const double TT_39112 = num(c.fn->held_()[5]);  Value v_39733 = c[0]; 
return (truthy(get(p_39683, NM(668), SITE(46649))) ? ({ Value t75062 = add(a2_39691, Value(3.0)); f4769(t75062, element(v_39733, 1.0), kS_39118, S37_39110, sideY_39119, TT_39112); }) : listed({Value(0.0), Value(0.0)}));
}
// P16 119646
Value f4873(double t_39939, double f3_39940, Value zz_39941, double X_39930, double N8_39929, Value r_39924, Value y_39923, Value ry_39925) { 
return listed({Value((X_39930 + ((std::cos((((t_39939 / N8_39929) * 2.0) * M_PI)) * num(r_39924)) * f3_39940))), add(y_39923, Value(((std::sin((((t_39939 / N8_39929) * 2.0) * M_PI)) * num(ry_39925)) * f3_39940))), zz_39941});
}
// ustail 122741
Value f4950(Value P16_40310, Value top3_40311, double w_40312) { Globals& G = *now_; if (missing(w_40312)) w_40312 = 124.0; 
(void)({ const Value t75910 = P16_40310; ({ const Value t75911[] = {({ const Value t75912[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top3_40311) - 12.0)), Value(1.0)}; call(G.bx2_4044, undefined, t75912, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t75910, NM(135), SITE(47035), t75911, uint32_t(2)); }); });
(void)({ const Value t75913 = P16_40310; ({ const Value t75914[] = {({ const Value t75915[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top3_40311) - 12.0)), Value(1.0)}; call(G.bx2_4044, undefined, t75915, uint32_t(5)); }), Value(0.5), TX(260), Value(0.8)}; invoke(t75913, NM(574), SITE(47036), t75914, uint32_t(4)); }); });
(void)({ const Value t75916 = P16_40310; ({ const Value t75917[] = {({ const Value t75918[] = {Value(50.0), Value(50.0), Value(57.0), top3_40311}; call(G.bx2_4044, undefined, t75918, uint32_t(4)); }), TX(2620)}; invoke(t75916, NM(135), SITE(47037), t75917, uint32_t(2)); }); });
(void)({ const Value t75919[] = {P16_40310, Value((num(top3_40311) - 14.0)), Value(w_40312), TX(2620)}; call(G.deck3_4128, undefined, t75919, uint32_t(4)); });
Value d_40313 = ({ const Value t75920[] = {Value((-112.0)), Value(46.0), Value(112.0), Value(57.0), Value(1.0)}; call(G.bx2_4044, undefined, t75920, uint32_t(5)); });
(void)({ const Value t75921 = P16_40310; ({ const Value t75922[] = {d_40313, TX(2619)}; invoke(t75921, NM(208), SITE(47038), t75922, uint32_t(2)); }); });
(void)({ const Value t75923 = P16_40310; ({ const Value t75924[] = {d_40313, Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t75923, NM(271), SITE(47039), t75924, uint32_t(4)); }); });
{ double x_40314 = 0.0;
for (; (x_40314 < 108.0); (void)(x_40314 = (x_40314 + 30.0))) {
{
(void)({ const Value t75926 = P16_40310; ({ const Value t75927[] = {({ const Value t75928[] = {Value(({ double t75929 = x_40314; (t75929 + (truthy(x_40314) ? 0.0 : 1.0)); })), Value(48.4), Value((x_40314 + 15.0)), Value(54.6)}; call(G.bx2_4044, undefined, t75928, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t75926, NM(135), SITE(47040), t75927, uint32_t(2)); }); });
(void)({ const Value t75930 = P16_40310; ({ const Value t75931[] = {({ const Value t75932[] = {Value((x_40314 + 15.0)), Value(48.4), Value(Jmin((x_40314 + 30.0), 111.0)), Value(54.6)}; call(G.bx2_4044, undefined, t75932, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t75930, NM(135), SITE(47041), t75931, uint32_t(2)); }); });
}
} }
(void)({ const Value t75933 = P16_40310; ({ const Value t75934[] = {({ const Value t75935[] = {Value(62.0), Value((num(top3_40311) - 28.0)), Value(122.0), Value((num(top3_40311) - 12.0)), Value(2.0)}; call(G.bx2_4044, undefined, t75935, uint32_t(5)); }), TX(2598)}; invoke(t75933, NM(135), SITE(47042), t75934, uint32_t(2)); }); });
for (Walk t75936(listed({listed({TX(47), Value(112.0)}), listed({TX(1954), Value(94.0)}), listed({TX(2612), Value(76.0)})})); t75936.next();) { const Value t75937 = listOf(t75936.now()); Value k_40315 = element(t75937, 0.0); Value x_40316 = element(t75937, 1.0);
{
(void)({ const Value t75938 = P16_40310; ({ const Value t75939[] = {k_40315, ({ const Value t75940[] = {x_40316, Value((num(top3_40311) - 20.0)), Value(6.0)}; call(G.ov2_4045, undefined, t75940, uint32_t(3)); })}; invoke(t75938, NM(292), SITE(47043), t75939, uint32_t(2)); }); });
(void)({ const Value t75941 = P16_40310; ({ const Value t75942[] = {({ const Value t75943[] = {x_40316, Value((num(top3_40311) - 20.0)), Value(6.4)}; call(G.ov2_4045, undefined, t75943, uint32_t(3)); }), Value(0.9), TX(260), Value(0.8)}; invoke(t75941, NM(574), SITE(47044), t75942, uint32_t(4)); }); });
}
}
for (Walk t75944(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t75944.next();) { Value x_40317 = t75944.now();
(void)({ const Value t75945 = P16_40310; ({ const Value t75946[] = {({ const Value t75947[] = {Value((num(x_40317) - 4.0)), Value((num(top3_40311) - 9.0)), add(x_40317, Value(4.0)), Value((num(top3_40311) - 5.0)), Value(1.0)}; call(G.bx2_4044, undefined, t75947, uint32_t(5)); }), TX(46)}; invoke(t75945, NM(208), SITE(47045), t75946, uint32_t(2)); }); });
}
(void)({ const Value t75948 = P16_40310; ({ const Value t75949[] = {Value((-34.0)), Value((num(top3_40311) - 22.0)), Value(30.5), Value(14.0)}; invoke(t75948, NM(635), SITE(47046), t75949, uint32_t(4)); }); });
return undefined;
}
// at15 124766
Value f4966(double i_40403, Value shut3_40397, Value p_40396, Value n3_40398) { 
return (truthy(shut3_40397) ? element(p_40396, Jmod(num(add(Value(i_40403), n3_40398)), num(n3_40398))) : element(p_40396, i_40403));
}
// pits 139185
Value f5010(Value A3_40692, Value s2_40693, double from3_40694, Value K_40695, Value L3_40696, double veil4_40697, double cover3_40698, Value wet7_40699) { Globals& G = *now_; 
Value w_40700 = get(A3_40692, NM(4), SITE(47439));
if (truthy(({ const Value t76701 = get(w_40700, NM(131), SITE(47440)); truthy(t76701) ? t76701 : get(A3_40692, NM(356), SITE(47441)); }))) {
return undefined;
}
Value age2_40701 = ({ const Value t76702[] = {w_40700}; call(G.ageOf_1638, undefined, t76702, uint32_t(1)); }); Value l_40702 = ({ const Value t76703 = age2_40701; ({ const Value t76704[] = {Value(from3_40694), add(s2_40693, Value(G.SEEN4_4500))}; invoke(t76703, NM(1892), SITE(47442), t76704, uint32_t(2)); }); }); Value gl_40703 = get(A3_40692, NM(344), SITE(47443)); Value T5_40704 = get(A3_40692, NM(1474), SITE(47444)); Value E2_40705 = get(A3_40692, NM(957), SITE(47445));
if (!truthy(lengthOf(l_40702, SITE(47446)))) {
return undefined;
}
double n3_40706 = 0.0;
for (Walk t76705(l_40702); t76705.next();) { Value p_40718 = t76705.now();
{
Value more8_40719 = ({ Value t76706 = G.MORE2_4508; element(t76706, get(p_40718, NM(87), SITE(47447))); }); double a0_40720 = (({ Value t76707 = get(p_40718, NM(78), SITE(47448)); (num(t76707) - num(get(p_40718, NM(59), SITE(47449)))); }) - num(more8_40719)); Value b0_40721 = add(({ Value t76708 = get(p_40718, NM(78), SITE(47450)); add(t76708, get(p_40718, NM(59), SITE(47451))); }), more8_40719); Value q2_40722 = ({ const Value t76709 = w_40700; ({ const Value t76710[] = {get(p_40718, NM(78), SITE(47452))}; invoke(t76709, NM(154), SITE(47453), t76710, uint32_t(1)); }); }); double r_40723 = (({ double t76712 = G.OURS_265; (t76712 - num(({ const Value t76711[] = {q2_40722}; call(G.nearOf_274, undefined, t76711, uint32_t(1)); }))); }) - 0.01); double left_40724 = (({ double t76714 = G.OURS_265; (t76714 - num(({ const Value t76713[] = {q2_40722}; call(G.farOf_275, undefined, t76713, uint32_t(1)); }))); }) + 0.01); double x02_40725 = ({ double t76716 = Jmax(left_40724, (({ Value t76715 = get(p_40718, NM(7), SITE(47454)); (num(t76715) - num(get(p_40718, NM(4), SITE(47455)))); }) - num(more8_40719))); (t76716 - num(get(p_40718, NM(7), SITE(47456)))); }); double x12_40726 = ({ double t76718 = Jmin(r_40723, num(add(({ Value t76717 = get(p_40718, NM(7), SITE(47457)); add(t76717, get(p_40718, NM(4), SITE(47458))); }), more8_40719))); (t76718 - num(get(p_40718, NM(7), SITE(47459)))); }); double m3_40727 = Jmax(1.0, std::ceil(({ double t76719 = (num(b0_40721) - a0_40720); (t76719 / G.STEP11_4502); })));
if ((((x12_40726 <= x02_40725) || less(b0_40721, Value(from3_40694), 0)) || ({ double t76721 = ({ double t76720 = n3_40706; (t76720 + ((m3_40727 * 6.0) * G.V2_4501)); }); less(Value(t76721), lengthOf(G.F4_4504, SITE(47460)), 1); }))) {
continue;
}
{ double i_40728 = 0.0;
for (; (i_40728 < m3_40727); (i_40728 = (i_40728 + 1.0))) {
{
double a3_40729 = (a0_40720 + (({ double t76723 = (num(b0_40721) - a0_40720); (t76723 * i_40728); }) / m3_40727)); double b2_40730 = (a0_40720 + (({ double t76724 = (num(b0_40721) - a0_40720); (t76724 * (i_40728 + 1.0)); }) / m3_40727)); Value ya_40731 = ({ const Value t76725 = w_40700; ({ const Value t76726[] = {Value(a3_40729)}; invoke(t76725, NM(42), SITE(47461), t76726, uint32_t(1)); }); }); Value yb_40732 = ({ const Value t76727 = w_40700; ({ const Value t76728[] = {Value(b2_40730)}; invoke(t76727, NM(42), SITE(47462), t76728, uint32_t(1)); }); });
(void)({ const Value t76729 = T5_40704; ({ const Value t76730[] = {Value(a3_40729), G.Q3_4505}; invoke(t76729, NM(54), SITE(47463), t76730, uint32_t(2)); }); });
(void)({ const Value t76731 = T5_40704; ({ const Value t76732[] = {Value(b2_40730), G.R2_4506}; invoke(t76731, NM(54), SITE(47464), t76732, uint32_t(2)); }); });
for (Walk t76733(G.CORNER3_4507); t76733.next();) { const Value t76734 = listOf(t76733.now()); Value e_40733 = element(t76734, 0.0); Value k2_40734 = element(t76734, 1.0);
{
Value t_40735 = (truthy(e_40733) ? G.R2_4506 : G.Q3_4505); double o_40736 = (less(k2_40734, Value(0.0), 0) ? x02_40725 : x12_40726); Value z_40737 = add(get(p_40718, NM(7), SITE(47465)), Value(o_40736));
(void)({ Value t76739 = G.F4_4504; double t76740 = ({ const double t76737 = n3_40706; n3_40706 = (t76737 + 1.0); t76737; }); ({ const double t76738 = ({ Value t76736 = ({ Value t76735 = get(t_40735, NM(7), SITE(47466)); add(t76735, Value((std::cos(num(get(t_40735, NM(134), SITE(47467)))) * num(z_40737)))); }); (num(t76736) - num(element(E2_40705, 0.0))); }); put(t76739, Value(t76740), Value(t76738)); t76738; }); });
(void)({ Value t76744 = G.F4_4504; double t76745 = ({ const double t76742 = n3_40706; n3_40706 = (t76742 + 1.0); t76742; }); ({ const double t76743 = ({ Value t76741 = (truthy(e_40733) ? yb_40732 : ya_40731); (num(t76741) - num(element(E2_40705, 1.0))); }); put(t76744, Value(t76745), Value(t76743)); t76743; }); });
(void)({ Value t76750 = G.F4_4504; double t76751 = ({ const double t76748 = n3_40706; n3_40706 = (t76748 + 1.0); t76748; }); ({ const double t76749 = ({ Value t76747 = ({ Value t76746 = get(t_40735, NM(146), SITE(47468)); add(t76746, Value((std::sin(num(get(t_40735, NM(134), SITE(47469)))) * num(z_40737)))); }); (num(t76747) - num(element(E2_40705, 2.0))); }); put(t76750, Value(t76751), Value(t76749)); t76749; }); });
(void)({ Value t76754 = G.F4_4504; ({ const double t76753 = o_40736; put(t76754, Value(({ const double t76752 = n3_40706; n3_40706 = (t76752 + 1.0); t76752; })), Value(t76753)); t76753; }); });
(void)({ Value t76758 = G.F4_4504; double t76759 = ({ const double t76756 = n3_40706; n3_40706 = (t76756 + 1.0); t76756; }); ({ const double t76757 = ({ double t76755 = (truthy(e_40733) ? b2_40730 : a3_40729); (t76755 - num(get(p_40718, NM(78), SITE(47470)))); }); put(t76758, Value(t76759), Value(t76757)); t76757; }); });
(void)({ Value t76763 = G.F4_4504; double t76764 = ({ const double t76761 = n3_40706; n3_40706 = (t76761 + 1.0); t76761; }); ({ const Value t76762 = ({ Value t76760 = get(p_40718, NM(87), SITE(47471)); add(t76760, Value(Jmin(0.9, num(get(p_40718, NM(166), SITE(47472)))))); }); put(t76763, Value(t76764), t76762); t76762; }); });
(void)({ Value t76767 = G.F4_4504; double t76768 = ({ const double t76765 = n3_40706; n3_40706 = (t76765 + 1.0); t76765; }); ({ const Value t76766 = get(p_40718, NM(7), SITE(47473)); put(t76767, Value(t76768), t76766); t76766; }); });
(void)({ Value t76771 = G.F4_4504; double t76772 = ({ const double t76769 = n3_40706; n3_40706 = (t76769 + 1.0); t76769; }); ({ const Value t76770 = get(p_40718, NM(144), SITE(47474)); put(t76771, Value(t76772), t76770); t76770; }); });
(void)({ Value t76775 = G.F4_4504; double t76776 = ({ const double t76773 = n3_40706; n3_40706 = (t76773 + 1.0); t76773; }); ({ const Value t76774 = get(p_40718, NM(252), SITE(47475)); put(t76775, Value(t76776), t76774); t76774; }); });
{ double c2_40738 = 0.0;
for (; (c2_40738 < 16.0); (c2_40738 = (c2_40738 + 1.0))) {
(void)({ Value t76781 = G.F4_4504; double t76782 = ({ const double t76779 = n3_40706; n3_40706 = (t76779 + 1.0); t76779; }); ({ const Value t76780 = ({ Value t76778 = get(p_40718, NM(648), SITE(47476)); element(t76778, c2_40738); }); put(t76781, Value(t76782), t76780); t76780; }); });
} }
}
}
}
} }
}
}
if (!truthy(n3_40706)) {
return undefined;
}
Value sun_40707 = get(get(K_40695, NM(352), SITE(47477)), NM(297), SITE(47478)); double up6_40708 = Jmax(0.02, std::sin(num(get(sun_40707, NM(355), SITE(47479))))); double at15_40709 = ({ Value t76785 = add(s2_40693, Value(25.0)); Jmin(num(t76785), num(get(({ const Value t76783 = l_40702; ({ const Value t76784[] = {Value((-1.0))}; invoke(t76783, NM(54), SITE(47480), t76784, uint32_t(1)); }); }), NM(78), SITE(47481)))); }); Value k_40710 = ({ const Value t76786 = age2_40701; ({ const Value t76787[] = {Value(at15_40709)}; invoke(t76786, NM(130), SITE(47482), t76787, uint32_t(1)); }); }); Value Z6_40711 = ({ const Value t76788 = w_40700; ({ const Value t76789[] = {Value(at15_40709)}; invoke(t76788, NM(154), SITE(47483), t76789, uint32_t(1)); }); }); Value M7_40712 = f736(w_40700, Value(at15_40709)); Value a2_40714 = get(({ const Value t76790 = T5_40704; ({ const Value t76791[] = {s2_40693, G.Q3_4505}; invoke(t76790, NM(54), SITE(47484), t76791, uint32_t(2)); }); }), NM(134), SITE(47485)); Value b_40715 = get(({ const Value t76792 = T5_40704; ({ const Value t76793[] = {add(s2_40693, Value(60.0)), G.R2_4506}; invoke(t76792, NM(54), SITE(47486), t76793, uint32_t(2)); }); }), NM(134), SITE(47487)); const Value t76796 = listOf(({ const Value t76794 = age2_40701; ({ const Value t76795[] = {Value(at15_40709)}; invoke(t76794, NM(1451), SITE(47488), t76795, uint32_t(1)); }); })); Value mud_40716 = element(t76796, 0.0); Value sand3_40717 = element(t76796, 1.0);
(void)({ const Value t76797 = gl_40703; ({ const Value t76798[] = {TX(2689), made(SHAPE(712), {listed({Value(({ double t76799 = std::sin(num(get(sun_40707, NM(358), SITE(47489)))); (t76799 * std::cos(num(get(sun_40707, NM(355), SITE(47490))))); })), Value(up6_40708), Value(({ double t76800 = (-std::cos(num(get(sun_40707, NM(358), SITE(47491))))); (t76800 * std::cos(num(get(sun_40707, NM(355), SITE(47492))))); })), Value(({ double t76802 = Jmin(1.0, num(get(L3_40696, NM(316), SITE(47493)))); (t76802 * num(({ const Value t76801[] = {Value(std::sin(num(get(sun_40707, NM(355), SITE(47494))))), Value((-0.02)), Value(0.06)}; call(G.ease_259, undefined, t76801, uint32_t(3)); }))); }))}), listed({a2_40714, Value(((num(b_40715) - num(a2_40714)) / 60.0)), Value(cover3_40698), Value(veil4_40697)}), mud_40716, sand3_40717, wet7_40699, (truthy(({ const Value t76805 = get(M7_40712, NM(214), SITE(47498)); !truthy(t76805) ? t76805 : Value(!equal(get(M7_40712, NM(214), SITE(47499)), TX(281))); })) ? ({ const Value t76803 = f5011(get(M7_40712, NM(214), SITE(47495)), k_40710); ({ const Value t76804[] = {Value(function(w5013, "", 2, {}, 2))}; invoke(t76803, NM(16), SITE(47496), t76804, uint32_t(1)); }); }) : f5011(get(M7_40712, NM(214), SITE(47497)), k_40710)), listed({Value(1.78), Value((-num(add(({ double t76808 = (3.7 * (num(({ Value t76806 = get(Z6_40711, NM(153), SITE(47500)); add(t76806, get(Z6_40711, NM(270), SITE(47501))); })) - 1.0)); add(Value(t76808), ({ const Value t76807 = get(Z6_40711, NM(1348), SITE(47502)); truthy(t76807) ? t76807 : Value(0.0); })); }), Value(1.78)))))})})}; invoke(t76797, NM(763), SITE(47503), t76798, uint32_t(2)); }); });
(void)({ const Value t76809 = gl_40703; ({ const Value t76810[] = {TX(659), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t76809, NM(206), SITE(47504), t76810, uint32_t(2)); }); });
(void)({ const Value t76811 = gl_40703; ({ const Value t76812[] = {TX(2689), G.F4_4504, Value(n3_40706)}; invoke(t76811, NM(945), SITE(47505), t76812, uint32_t(3)); }); });
return undefined;
}
// function 139853
Value w5022(const Call& c) { (void)c;     Value a2_40872 = c[0]; Value b2_40873 = c[1]; 
return Value(({ Value t77137 = get(b2_40873, NM(253), SITE(47779)); (num(t77137) - num(get(a2_40872, NM(253), SITE(47780)))); }));
}
// studio 148501
Value f5113(Value x_41513, Value i_41514, double X_41515, double Y_41516, double k_41517, Value w_41518, double d_41519, Value opt_41520, Value floor9_41521) { Globals& G = *now_; 
Value a2_41522 = element(G.ART_990, i_41514); double m3_41523 = (X_41515 + ((num(({ Value t78472 = get(a2_41522, NM(720), SITE(48655)); add(t78472, get(a2_41522, NM(669), SITE(48656))); })) / 2.0) * k_41517)); double L3_41524 = (num(lengthOf(a2_41522, SITE(48657))) * k_41517); double H6_41525 = (num(get(a2_41522, NM(42), SITE(48658))) * k_41517);
(void)({ const Value t78473 = x_41513; invoke(t78473, NM(35), SITE(48659), nullptr, uint32_t(0)); });
(void)({ const Value t78474 = x_41513; invoke(t78474, NM(186), SITE(48660), nullptr, uint32_t(0)); });
(void)({ const Value t78475 = x_41513; ({ const Value t78476[] = {Value(0.0), Value(0.0), w_41518, Value((Y_41516 - 5.0))}; invoke(t78475, NM(250), SITE(48661), t78476, uint32_t(4)); }); });
(void)({ const Value t78477 = x_41513; invoke(t78477, NM(322), SITE(48662), nullptr, uint32_t(0)); });
(void)f5114(m3_41523, (Y_41516 - (H6_41525 * 0.62)), (L3_41524 * 0.74), (H6_41525 * 1.25), listed({listed({Value(0.0), TX(2801)}), listed({Value(0.45), TX(2802)}), listed({Value(1.0), TX(2803)})}), x_41513);
(void)({ const Value t78478 = x_41513; invoke(t78478, NM(40), SITE(48663), nullptr, uint32_t(0)); });
(void)({ const Value t78479 = x_41513; invoke(t78479, NM(35), SITE(48664), nullptr, uint32_t(0)); });
(void)({ const Value t78480 = x_41513; invoke(t78480, NM(186), SITE(48665), nullptr, uint32_t(0)); });
(void)({ const Value t78481 = x_41513; ({ const Value t78482[] = {Value(0.0), Value((Y_41516 - 5.0)), w_41518, add(floor9_41521, Value(5.0))}; invoke(t78481, NM(250), SITE(48666), t78482, uint32_t(4)); }); });
(void)({ const Value t78483 = x_41513; invoke(t78483, NM(322), SITE(48667), nullptr, uint32_t(0)); });
(void)({ double t78484 = (num(floor9_41521) * 1.05); f5114(m3_41523, (Y_41516 - 5.0), (L3_41524 * 0.72), t78484, listed({listed({Value(0.0), TX(2804)}), listed({Value(0.5), TX(2805)}), listed({Value(1.0), TX(2803)})}), x_41513); });
(void)({ const Value t78485 = x_41513; invoke(t78485, NM(40), SITE(48668), nullptr, uint32_t(0)); });
Value c2_41527 = ({ const Value t78486 = global(NM(5), SITE(48669)); ({ const Value t78487[] = {TX(19)}; invoke(t78486, NM(41), SITE(48670), t78487, uint32_t(1)); }); });
(void)({ const double t78488 = Jround((num(w_41518) * d_41519)); set(c2_41527, NM(29), Value(t78488), SITE(48671)); t78488; });
(void)({ const double t78489 = Jround((num(floor9_41521) * d_41519)); set(c2_41527, NM(42), Value(t78489), SITE(48672)); t78489; });
Value r_41528 = ({ const Value t78490 = c2_41527; ({ const Value t78491[] = {TX(20)}; invoke(t78490, NM(43), SITE(48673), t78491, uint32_t(1)); }); });
(void)({ const Value t78492 = r_41528; ({ const Value t78493[] = {Value(d_41519), Value(d_41519)}; invoke(t78492, NM(182), SITE(48674), t78493, uint32_t(2)); }); });
(void)({ const Value t78494 = r_41528; invoke(t78494, NM(35), SITE(48675), nullptr, uint32_t(0)); });
(void)({ const Value t78495 = r_41528; ({ const Value t78496[] = {Value(1.0), Value((-1.0))}; invoke(t78495, NM(182), SITE(48676), t78496, uint32_t(2)); }); });
(void)f627(r_41528, i_41514, Value(X_41515), Value(0.0), Value(k_41517), opt_41520);
(void)({ const Value t78497 = r_41528; invoke(t78497, NM(40), SITE(48677), nullptr, uint32_t(0)); });
(void)({ const Value t78498 = TX(1966); set(r_41528, NM(243), t78498, SITE(48678)); t78498; });
Value g_41529 = ({ const Value t78499 = r_41528; ({ const Value t78500[] = {Value(0.0), Value(0.0), Value(0.0), floor9_41521}; invoke(t78499, NM(300), SITE(48679), t78500, uint32_t(4)); }); });
(void)({ const Value t78501 = g_41529; ({ const Value t78502[] = {Value(0.0), TX(2806)}; invoke(t78501, NM(45), SITE(48680), t78502, uint32_t(2)); }); });
(void)({ const Value t78503 = g_41529; ({ const Value t78504[] = {Value(0.45), TX(2807)}; invoke(t78503, NM(45), SITE(48681), t78504, uint32_t(2)); }); });
(void)({ const Value t78505 = g_41529; ({ const Value t78506[] = {Value(0.85), TX(399)}; invoke(t78505, NM(45), SITE(48682), t78506, uint32_t(2)); }); });
(void)({ const Value t78507 = g_41529; set(r_41528, NM(27), t78507, SITE(48683)); t78507; });
(void)({ const Value t78508 = r_41528; ({ const Value t78509[] = {Value(0.0), Value(0.0), w_41518, floor9_41521}; invoke(t78508, NM(46), SITE(48684), t78509, uint32_t(4)); }); });
(void)({ const Value t78510 = x_41513; ({ const Value t78511[] = {c2_41527, Value(0.0), Value(Y_41516), w_41518, floor9_41521}; invoke(t78510, NM(47), SITE(48685), t78511, uint32_t(5)); }); });
(void)f5114(m3_41523, (Y_41516 + 0.5), (L3_41524 * 0.52), Jmax(3.0, (k_41517 * 0.1)), listed({listed({Value(0.0), TX(2808)}), listed({Value(0.75), TX(457)}), listed({Value(1.0), TX(399)})}), x_41513);
for (Walk t78512(get(a2_41522, NM(592), SITE(48686))); t78512.next();) { Value q2_41538 = t78512.now();
(void)({ double t78513 = (X_41515 + (num(get(q2_41538, NM(7), SITE(48687))) * k_41517)); double t78514 = ((num(get(q2_41538, NM(165), SITE(48688))) * k_41517) * 0.7); f5114(t78513, (Y_41516 + 0.5), t78514, 2.6, listed({listed({Value(0.0), TX(2809)}), listed({Value(1.0), TX(399)})}), x_41513); });
}
return undefined;
}
// speed 149073
double f5137(double k_41662, Value pos_41651) { Globals& G = *now_; 
return (({ double t78775 = ({ Value t78774 = ({ const Value t78772[] = {pos_41651, Value(((k_41662 / 2.0) + 1.2))}; call(G.at12_4821, undefined, t78772, uint32_t(2)); }); (num(t78774) - num(({ const Value t78773[] = {pos_41651, Value(((k_41662 / 2.0) - 1.2))}; call(G.at12_4821, undefined, t78773, uint32_t(2)); }))); }); (t78775 / (Jmin(((k_41662 / 2.0) + 1.2), (num(lengthOf(pos_41651, SITE(48818))) - 1.0)) - Jmax(((k_41662 / 2.0) - 1.2), 0.0))); }) * 10.0);
}
// other2 158359
Value f5222(Value b_42073) { Globals& G = *now_; 
return ({ const Value t79565 = get(b_42073, NM(677), SITE(49630)); !truthy(t79565) ? t79565 : Value(!!truthy(({ Value t79560; t79560 = get(({ const Value t79564 = ({ const Value t79562 = get(({ Value t79561 = G.KITS_122; element(t79561, get(b_42073, NM(87), SITE(49631))); }), NM(792), SITE(49632)); ({ const Value t79563[] = {Value(function(w5223, "", 1, {}, 2))}; invoke(t79562, NM(386), SITE(49633), t79563, uint32_t(1)); }); }); if (t79564.none()) goto L79559; get(t79564, NM(677), SITE(49634)); }), NM(2051), SITE(49635)); L79559: t79560; }))); });
}
// pace4 160304
double f5344(Value car3_42435, Value dist_42436, Value extra2_42437) { Globals& G = *now_; if (missing(dist_42436)) dist_42436 = Value(2.0); if (missing(extra2_42437)) extra2_42437 = Value(object()); 
Value t_42438 = ({ Value t80513 = G.T4_5094; element(t80513, get(car3_42435, NM(148), SITE(50503))); });
if (!truthy(t_42438)) {
return 0.0;
}
Value c2_42439 = ({ Value t80514 = G.CARS4_5089; element(t80514, get(car3_42435, NM(148), SITE(50504))); }); Value own9_42440 = ({ Value t80519 = G.TYRES2_5108; element(t80519, ({ const Value t80518 = ({ Value t80516; t80516 = ({ const Value t80517 = c2_42439; if (t80517.none()) goto L80515; get(t80517, NM(133), SITE(50505)); }); L80515: t80516; }); truthy(t80518) ? t80518 : TX(3113); })); }); Value ty_42441 = ({ Value t80528 = G.TYRES2_5108; element(t80528, ({ const Value t80527 = ({ const Value t80526 = ({ Value t80521; t80521 = ({ const Value t80522 = get(car3_42435, NM(1757), SITE(50506)); if (t80522.none()) goto L80520; get(t80522, NM(57), SITE(50507)); }); L80520: t80521; }); truthy(t80526) ? t80526 : ({ Value t80524; t80524 = ({ const Value t80525 = c2_42439; if (t80525.none()) goto L80523; get(t80525, NM(133), SITE(50508)); }); L80523: t80524; }); }); truthy(t80527) ? t80527 : TX(3113); })); }); Value left_42442 = ({ const Value t80532 = ({ Value t80530; t80530 = ({ const Value t80531 = get(car3_42435, NM(1757), SITE(50509)); if (t80531.none()) goto L80529; get(t80531, NM(12), SITE(50510)); }); L80529: t80530; }); !t80532.none() ? t80532 : Value(100.0); });
double k_42443 = ({ Value t80533 = get(ty_42441, NM(2132), SITE(50511)); (num(t80533) / num(get(own9_42440, NM(2132), SITE(50512)))); });
(void)(k_42443 = ({ double t80536 = k_42443; (t80536 * ({ double t80535 = (1.0 + (0.02 * (1.0 - (num(({ const Value t80534 = get(car3_42435, NM(1919), SITE(50513)); !t80534.none() ? t80534 : Value(100.0); })) / 100.0)))); (t80535 + (less(left_42442, Value(15.0), 0) ? 0.012 : 0.0)); })); }));
for (Walk t80537(({ const Value t80538 = get(car3_42435, NM(1994), SITE(50514)); truthy(t80538) ? t80538 : Value(array()); })); t80537.next();) { Value x_42446 = t80537.now();
(void)(k_42443 = ({ double t80542 = k_42443; (t80542 * ({ Value t80541 = get(({ Value t80539 = G.FAULTS_5111; element(t80539, get(x_42446, NM(208), SITE(50515))); }), NM(517), SITE(50516)); Jpow(num(t80541), num(({ const Value t80540 = get(x_42446, NM(271), SITE(50517)); !t80540.none() ? t80540 : Value(1.0); }))); })); }));
}
(void)(k_42443 = ({ double t80545 = k_42443; (t80545 * (1.0 - ({ double t80544 = G.TRIM2_5213; (t80544 * num(({ const Value t80543 = get(car3_42435, NM(615), SITE(50518)); truthy(t80543) ? t80543 : Value(0.0); }))); }))); }));
Value nos_42444 = ({ const Value t80550 = ({ const Value t80549 = get(extra2_42437, NM(2131), SITE(50519)); !t80549.none() ? t80549 : ({ Value t80547; t80547 = ({ const Value t80548 = get(car3_42435, NM(206), SITE(50520)); if (t80548.none()) goto L80546; get(t80548, NM(2131), SITE(50521)); }); L80546: t80547; }); }); !t80550.none() ? t80550 : Value(0.0); }); Value boost_42445 = ({ const Value t80555 = ({ const Value t80554 = get(extra2_42437, NM(1996), SITE(50522)); !t80554.none() ? t80554 : ({ Value t80552; t80552 = ({ const Value t80553 = get(car3_42435, NM(206), SITE(50523)); if (t80553.none()) goto L80551; get(t80553, NM(1996), SITE(50524)); }); L80551: t80552; }); }); !t80555.none() ? t80555 : Value(1.0); });
(void)(k_42443 = ({ double t80556 = k_42443; (t80556 * Jpow((1.0 + (0.62 * num(nos_42444))), ((-1.0) / 3.0))); }));
if (!equal(get(t_42438, NM(2101), SITE(50525)), TX(1220))) {
(void)(k_42443 = (k_42443 * Jpow(num(boost_42445), (-0.13))));
}
if (truthy(({ const Value t80558 = ({ const Value t80557 = get(car3_42435, NM(2004), SITE(50526)); !truthy(t80557) ? t80557 : Value(!equal(get(car3_42435, NM(2004), SITE(50527)), Value(1.0))); }); !truthy(t80558) ? t80558 : c2_42439; }))) {
(void)(k_42443 = ({ double t80561 = k_42443; (t80561 * (1.0 + ({ Value t80560 = (({ Value t80559 = get(car3_42435, NM(2004), SITE(50530)); equal(t80559, get(c2_42439, NM(2004), SITE(50531))); }) ? Value((-num(get(c2_42439, NM(793), SITE(50528))))) : add(get(c2_42439, NM(793), SITE(50529)), Value(0.06))); (num(t80560) / num(element(get(t_42438, NM(1940), SITE(50532)), 2.0))); }))); }));
}
(void)(k_42443 = ({ double t80567 = k_42443; (t80567 * ({ Value t80566 = ({ const Value t80562[] = {car3_42435}; call(G.mixPace_5173, undefined, t80562, uint32_t(1)); }); (num(t80566) * (truthy(({ Value t80564; t80564 = ({ const Value t80565 = get(car3_42435, NM(719), SITE(50533)); if (t80565.none()) goto L80563; get(t80565, NM(331), SITE(50534)); }); L80563: t80564; })) ? 0.994 : 1.0)); })); }));
return ({ Value t80568 = element(get(t_42438, NM(1940), SITE(50535)), dist_42436); (num(t80568) * k_42443); });
}
// function 160773
Value w5407(const Call& c) { (void)c;     Value h4_42650 = c[0]; 
return Value(less(get(h4_42650, NM(298), SITE(51109)), Value(90.0), 2));
}
// upgrade 162868
Value f5532(Value s2_43125) { Globals& G = *now_; 
if (({ Value t83237 = ({ Value t83235; t83235 = ({ const Value t83236 = s2_43125; if (t83236.none()) goto L83234; get(t83236, NM(194), SITE(53154)); }); L83234: t83235; }); equal(t83237, Value(G.VERSION_5071)); })) {
return s2_43125;
}
if (!equal(({ Value t83239; t83239 = ({ const Value t83240 = s2_43125; if (t83240.none()) goto L83238; get(t83240, NM(194), SITE(53155)); }); L83238: t83239; }), Value(1.0))) {
return null;
}
(void)(s2_43125 = ({ const Value t83241[] = {s2_43125}; call(global(NM(2055), SITE(53156)), undefined, t83241, uint32_t(1)); }));
(void)({ const double t83242 = 2.0; set(s2_43125, NM(194), Value(t83242), SITE(53157)); t83242; });
(void)({ Value t83244 = s2_43125; ({ const Value t83243 = Value(array()); set(t83244, NM(444), t83243, SITE(53158)); t83243; }); });
(void)({ const Value t83246 = s2_43125; Value t83245 = get(t83246, NM(1488), SITE(53159)); if (!truthy(t83245)) { t83245 = TX(36); set(t83246, NM(1488), t83245, SITE(53160)); } t83245; });
Value car3_43126 = Value(function(w5533, "car3", 1, {}, 2));
(void)({ const Value t83247 = get(s2_43125, NM(1434), SITE(53161)); ({ const Value t83248[] = {car3_43126}; invoke(t83247, NM(21), SITE(53162), t83248, uint32_t(1)); }); });
(void)({ const Value t83249 = get(s2_43125, NM(1795), SITE(53163)); ({ const Value t83250[] = {Value(function(w5534, "", 1, {car3_43126}, 2))}; invoke(t83249, NM(21), SITE(53164), t83250, uint32_t(1)); }); });
return s2_43125;
}
// function 164574
Value w5678(const Call& c) { (void)c;   const Value u_43606 = c.fn->held_()[0];  Value p2_43608 = c[0]; 
(void)({ const Value t84457 = p2_43608; ({ const Value t84458[] = {Value((-0.33)), Value(0.02), Value(0.64), Value(0.3), ({ const Value t84459 = p2_43608; ({ const Value t84460[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.32), listed({Value(0.0), TX(1740)}), listed({Value(1.0), TX(1736)})}; invoke(t84459, NM(271), SITE(54040), t84460, uint32_t(6)); }); })}; invoke(t84457, NM(165), SITE(54041), t84458, uint32_t(5)); }); });
{ double n3_43609 = 0.0;
for (; (n3_43609 < 6.0); (n3_43609 = (n3_43609 + 1.0))) {
{
(void)({ const Value t84462 = p2_43608; ({ const Value t84463[] = {Value(((-0.27) + (n3_43609 * 0.105))), Value(0.1), Value(0.016), TX(1740), Value(0.0)}; invoke(t84462, NM(150), SITE(54042), t84463, uint32_t(5)); }); });
if (less(u_43606, Value(0.3), 0)) {
(void)({ const Value t84464 = p2_43608; ({ const Value t84465[] = {Value(((-0.31) + (n3_43609 * 0.105))), Value(0.3), Value(0.07), Value(0.025), TX(3863), Value(0.0)}; invoke(t84464, NM(165), SITE(54043), t84465, uint32_t(6)); }); });
}
}
} }
if (less(u_43606, Value(0.15), 1)) {
(void)({ const Value t84466 = p2_43608; ({ const Value t84467[] = {listed({listed({Value((-0.28)), Value(0.02)}), listed({Value(0.3), Value(0.02)}), listed({Value(0.27), Value((-0.09))}), listed({Value((-0.1)), Value((-0.13))}), listed({Value((-0.26)), Value((-0.09))})}), TX(1733)}; invoke(t84466, NM(259), SITE(54044), t84467, uint32_t(2)); }); });
}
if (less(u_43606, Value(0.3), 1)) {
(void)({ const Value t84468 = p2_43608; ({ const Value t84469[] = {Value((-0.33)), Value(0.32), Value(0.64), Value(0.11), TX(1764)}; invoke(t84468, NM(165), SITE(54045), t84469, uint32_t(5)); }); });
}
if (less(u_43606, Value(0.45), 1)) {
{ double n3_43610 = 0.0;
for (; (n3_43610 < 6.0); (n3_43610 = (n3_43610 + 1.0))) {
(void)({ const Value t84471 = p2_43608; ({ const Value t84472[] = {glue({TX(278), Value(((-0.28) + (n3_43610 * 0.105))), TX(3999), Value(((-0.27) + (n3_43610 * 0.105))), TX(1750), Value(((-0.2) + (n3_43610 * 0.08))), TX(4000)}), Value(0.0), TX(4001), Value(0.03)}; invoke(t84471, NM(253), SITE(54046), t84472, uint32_t(4)); }); });
} }
}
if (less(u_43606, Value(0.6), 1)) {
(void)({ const Value t84473 = p2_43608; ({ const Value t84474[] = {Value((-0.32)), Value(0.43), Value(0.62), Value(0.08), TX(3993), Value(1.0), Value(0.025)}; invoke(t84473, NM(165), SITE(54047), t84474, uint32_t(7)); }); });
}
if (less(u_43606, Value(0.72), 1)) {
{ double n3_43611 = 0.0;
for (; (n3_43611 < 6.0); (n3_43611 = (n3_43611 + 1.0))) {
(void)({ const Value t84476 = p2_43608; ({ const Value t84477[] = {Value(((-0.27) + (n3_43611 * 0.105))), Value(0.5), Value(0.022), Value(0.04), TX(3863), Value(0.0)}; invoke(t84476, NM(165), SITE(54048), t84477, uint32_t(6)); }); });
} }
}
if (less(u_43606, Value(0.85), 1)) {
{
(void)({ const Value t84478 = p2_43608; ({ const Value t84479[] = {Value((-0.36)), Value(0.1), Value(0.085), TX(1740)}; invoke(t84478, NM(150), SITE(54049), t84479, uint32_t(4)); }); });
(void)({ const Value t84480 = p2_43608; ({ const Value t84481[] = {Value((-0.36)), Value(0.3), Value(0.045), TX(1740)}; invoke(t84480, NM(150), SITE(54050), t84481, uint32_t(4)); }); });
(void)({ const Value t84482 = p2_43608; ({ const Value t84483[] = {listed({listed({Value((-0.44)), Value(0.1)}), listed({Value((-0.4)), Value(0.32)})}), TX(1741), Value(0.014)}; invoke(t84482, NM(210), SITE(54051), t84483, uint32_t(3)); }); });
}
}
return undefined;
}
// function 165795
Value w5784(const Call& c) { Globals& G = *now_; (void)c;   const Value y_43974 = c.fn->held_()[0];  Value p2_43982 = c[0]; 
return ({ const Value t85292[] = {p2_43982, y_43974}; call(G.boxjack_1811, undefined, t85292, uint32_t(2)); });
}
// function 166264
Value w5821(const Call& c) { (void)c;   const Value dim15_44067 = c.fn->held_()[0];  Value p2_44150 = c[0]; 
(void)({ const Value t85777 = p2_44150; ({ const Value t85778[] = {TX(4219), Value(0.17), Value(0.06), Value(0.2), ({ const Value t85779[] = {TX(4215)}; call(dim15_44067, undefined, t85779, uint32_t(1)); })}; invoke(t85777, NM(160), SITE(54745), t85778, uint32_t(5)); }); });
return undefined;
}
// function 168847
Value w6117(const Call& c) { (void)c;   const Value wx_45052 = c.fn->held_()[0]; const Value h4_45049 = c.fn->held_()[1]; const Value y_45057 = c.fn->held_()[2]; const Value k_45056 = c.fn->held_()[3]; const double l_45059 = num(c.fn->held_()[4]); const double W9_45061 = num(c.fn->held_()[5]); const double r_45060 = num(c.fn->held_()[6]); const Value t_45054 = c.fn->held_()[7];  Value p2_45071 = c[0]; 
(void)({ const Value t88022 = p2_45071; ({ const Value t88023[] = {wx_45052, Value(1.12), Value(0.8), Value(0.82), null, Value(1.0), Value(0.0), Value(0.012)}; invoke(t88022, NM(165), SITE(56087), t88023, uint32_t(8)); }); });
double deep4_45072 = (((num(h4_45049) - num(y_45057)) / num(k_45056)) + 0.1);
(void)({ const Value t88024 = p2_45071; ({ const Value t88025[] = {Value(l_45059), Value((-deep4_45072)), Value(W9_45061), Value(deep4_45072), TX(4574), Value(0.0)}; invoke(t88024, NM(165), SITE(56088), t88025, uint32_t(6)); }); });
(void)({ const Value t88026 = p2_45071; ({ const Value t88027[] = {Value(l_45059), Value((-0.42)), Value(W9_45061), Value(0.13), ({ const Value t88028 = p2_45071; ({ const Value t88029[] = {Value(0.0), Value((-0.42)), Value(0.0), Value((-0.29)), listed({Value(0.0), TX(3912)}), listed({Value(1.0), TX(4575)})}; invoke(t88028, NM(271), SITE(56089), t88029, uint32_t(6)); }); }), Value(1.0)}; invoke(t88026, NM(165), SITE(56090), t88027, uint32_t(6)); }); });
{ double a2_45074 = (std::floor((l_45059 / 0.09)) * 0.09);
for (; (a2_45074 < r_45060); (void)(a2_45074 = (a2_45074 + 0.09))) {
(void)({ const Value t88031 = p2_45071; ({ const Value t88032[] = {listed({listed({Value(a2_45074), Value((-0.41))}), listed({Value((a2_45074 + 0.045)), Value((-0.3))})}), TX(4576), Value(0.008)}; invoke(t88031, NM(210), SITE(56091), t88032, uint32_t(3)); }); });
} }
(void)({ const Value t88033 = p2_45071; ({ const Value t88034[] = {Value(l_45059), Value((-0.1)), Value(W9_45061), Value(0.1), TX(1740), Value(1.0)}; invoke(t88033, NM(165), SITE(56092), t88034, uint32_t(6)); }); });
{ double a2_45075 = (std::floor((l_45059 / 0.075)) * 0.075);
for (; (a2_45075 < r_45060); (void)(a2_45075 = (a2_45075 + 0.075))) {
(void)({ const Value t88036 = p2_45071; ({ const Value t88037[] = {Value((a2_45075 + 0.012)), Value((-0.085)), Value(0.048), Value(0.07), TX(4574), Value(0.0)}; invoke(t88036, NM(165), SITE(56093), t88037, uint32_t(6)); }); });
} }
(void)({ const Value t88038 = p2_45071; ({ const Value t88039[] = {listed({listed({Value(l_45059), Value(0.0)}), listed({Value(r_45060), Value(0.0)})}), TX(1764), Value(0.014)}; invoke(t88038, NM(210), SITE(56094), t88039, uint32_t(3)); }); });
{ double a2_45076 = ((std::floor((l_45059 / 1.5)) * 1.5) + 0.4);
for (; (a2_45076 < r_45060); (void)(a2_45076 = (a2_45076 + 1.5))) {
(void)({ const Value t88041 = p2_45071; ({ const Value t88042[] = {Value(a2_45076), Value((-0.29)), Value(0.07), Value(0.19), TX(23), Value(1.0)}; invoke(t88041, NM(165), SITE(56095), t88042, uint32_t(6)); }); });
} }
double f3_45073 = Jmod((num(t_45054) * 0.9), 1.0);
{ double a2_45077 = (std::floor((l_45059 / 0.8)) * 0.8); double n3_45078 = 0.0;
for (; (a2_45077 < r_45060); (void)(a2_45077 = (a2_45077 + 0.8)), (n3_45078 = (n3_45078 + 1.0))) {
{
double u_45079 = Jmod((f3_45073 + (n3_45078 * 0.37)), 1.0);
(void)({ const Value t88044 = p2_45071; ({ const Value t88045[] = {listed({listed({Value((a2_45077 + 0.3)), Value(((-0.14) - (u_45079 * 0.1)))}), listed({Value((a2_45077 + 0.3)), Value(((-0.2) - (u_45079 * 0.1)))})}), glue({TX(4577), Value((0.28 * std::sin((u_45079 * M_PI)))), TX(22)}), Value(0.01)}; invoke(t88044, NM(210), SITE(56096), t88045, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 168906
Value w6124(const Call& c) { (void)c;     Value p2_45117 = c[0]; 
return ({ const Value t88102 = p2_45117; ({ const Value t88103[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t88102, NM(346), SITE(56119), t88103, uint32_t(3)); }); });
}
// view 168957
Value w6140(const Call& c) { (void)c;   const double cut3_45166 = num(c.fn->held_()[0]); const Value ex_45162 = c.fn->held_()[1]; const bool lift6_45163 = truthy(c.fn->held_()[2]); const Value mx_45161 = c.fn->held_()[3]; const Value d_45160 = c.fn->held_()[4];  Value t_45171 = c[0]; 
return (less(t_45171, Value(cut3_45166), 0) ? listed({ex_45162, Value((lift6_45163 ? 1.45 : 0.05)), Value(1.6)}) : listed({Value((num(mx_45161) - (num(d_45160) * 0.25))), Value(1.1), Value(1.8)}));
}
// function 168972
Value w6145(const Call& c) { (void)c;   const double hx7_45176 = num(c.fn->held_()[0]); const Value hy2_45177 = c.fn->held_()[1]; const Value c2_45158 = c.fn->held_()[2]; const double tilt2_45175 = num(c.fn->held_()[3]); const Value d_45160 = c.fn->held_()[4]; const Value G17_45159 = c.fn->held_()[5];  Value p_45184 = c[0]; 
(void)({ const Value t88225 = p_45184; ({ const Value t88226[] = {Value(hx7_45176), hy2_45177, Value(function(w6146, "", 1, {c2_45158}, 2)), Value(((tilt2_45175 * num(d_45160)) * 1.75)), Value(1.0)}; invoke(t88225, NM(463), SITE(56183), t88226, uint32_t(5)); }); });
if ((tilt2_45175 > 0.8)) {
{
double a2_45186 = (hx7_45176 - (num(d_45160) * 0.13)); double y_45187 = (num(hy2_45177) - 0.03);
(void)({ const Value t88227 = p_45184; ({ const Value t88228[] = {listed({listed({Value(a2_45186), Value(y_45187)}), listed({Value((a2_45186 - (num(d_45160) * 0.03))), Value((num(get(G17_45159, NM(2259), SITE(56184))) - 0.12))})}), TX(4589), Value(0.014)}; invoke(t88227, NM(210), SITE(56185), t88228, uint32_t(3)); }); });
}
}
return undefined;
}
// function 169058
Value w6167(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45241 = c.fn->held_()[0]; const double down5_45253 = num(c.fn->held_()[1]);  Value p3_45262 = c[0]; 
return ({ const Value t88350[] = {p3_45262, made(SHAPE(893), {get(G17_45241, NM(154), SITE(56256)), Value((down5_45253 > 0.5))})}; call(G.gearbox_1804, undefined, t88350, uint32_t(2)); });
}
// pipe4 169078
Value f6173(Value c2_45279) { Globals& G = *now_; 
const Value t88382 = c2_45279; needObject(t88382); Value G17_45280 = get(t88382, NM(457), SITE(56264)); bool lift6_45281 = equal(get(c2_45279, NM(700), SITE(56265)), TX(2973)); double up6_45282 = (lift6_45281 ? 1.55 : 0.0); double F7_45283 = (lift6_45281 ? 0.0 : (-G.DEEP5_5368)); double X_45284 = (lift6_45281 ? (({ Value t88383 = get(get(G17_45280, NM(657), SITE(56266)), NM(7), SITE(56267)); (num(t88383) - num(get(get(G17_45280, NM(657), SITE(56268)), NM(165), SITE(56269)))); }) - 0.02) : (num(get(G17_45280, NM(167), SITE(56270))) - 1.25)); double y02_45285 = (num(add(Value(up6_45282), get(G17_45280, NM(717), SITE(56271)))) - 0.08); double mx_45286 = (X_45284 + 0.75); Value HITS_45287 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(891), {TX(4015), listed({Value((X_45284 + 0.3)), Value((lift6_45281 ? 1.4 : 0.0)), Value(1.6)}), Value(4.6), listed({Value(0.8), Value(3.4)}), listed({listed({Value(1.2), get(c2_45279, NM(700), SITE(56272)), TX(4015)})}), ({ Arr* t88384 = array(3); spread(t88384, ({ const Value t88385[] = {HITS_45287, TX(4020)}; call(G.cue_5402, undefined, t88385, uint32_t(2)); })); t88384->push(listed({Value(1.28), TX(4021)})); spread(t88384, ({ const Value t88386[] = {({ const Value t88387[] = {Value(2.82), Value(4.6)}; call(G.backs2_5398, undefined, t88387, uint32_t(2)); }), TX(4016)}; call(G.cue_5402, undefined, t88386, uint32_t(2)); })); Value{t88384}; }), Value(function(w6174, "at", 1, {c2_45279, Value(mx_45286), Value(F7_45283), Value(y02_45285), Value(X_45284), HITS_45287, Value(up6_45282), Value(lift6_45281)}, 0))});
}
Value w6173(const Call& c) { (void)c;  return Value(f6173(c[0])); }
// function 171788
Value w6269(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45732 = c[0]; 
(void)({ const Value t89196 = p2_45732; ({ const Value t89197[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4663), G.INK15_5705, Value(0.02)}; invoke(t89196, NM(165), SITE(56845), t89197, uint32_t(7)); }); });
(void)({ const Value t89198 = p2_45732; ({ const Value t89199[] = {Value(0.1), Value(0.24), Value(0.1), Value(0.03), TX(4664), G.INK15_5705, Value(0.01)}; invoke(t89198, NM(165), SITE(56846), t89199, uint32_t(7)); }); });
return undefined;
}
// say4 180206
Value w6394(const Call& c) { Globals& G = *now_; (void)c;     Value text_46184 = c[0]; Value t90302 = c[1]; if (t90302.undef()) t90302 = TX(2); Value cls_46185 = t90302; Value t90303 = c[2]; if (t90303.undef()) t90303 = Value(0.0); Value hold4_46186 = t90303; 
Value p_46187 = ({ const Value t90304[] = {TX(4834)}; call(G.__6031, undefined, t90304, uint32_t(1)); });
if ((!truthy(hold4_46186) && ({ Value t90306 = ({ const Value t90305 = global(NM(580), SITE(57854)); invoke(t90305, NM(581), SITE(57855), nullptr, uint32_t(0)); }); less(t90306, G.sayT_6095, 0); }))) {
return undefined;
}
if (truthy(({ const Value t90309 = text_46184; !truthy(t90309) ? t90309 : ({ const Value t90307 = get(G.body2_6032, NM(18), SITE(57856)); ({ const Value t90308[] = {TX(4835)}; invoke(t90307, NM(2416), SITE(57857), t90308, uint32_t(1)); }); }); }))) {
(void)(text_46184 = ({ const Value t90310[] = {text_46184}; call(G.spoken_6380, undefined, t90310, uint32_t(1)); }));
}
if (({ Value t90311 = get(p_46187, NM(93), SITE(57858)); !equal(t90311, text_46184); })) {
{
Value l_46188 = ({ const Value t90312 = text_46184; ({ const Value t90313[] = {regex(TX(4836), "")}; invoke(t90312, NM(20), SITE(57859), t90313, uint32_t(1)); }); });
(void)({ const Value t90314 = TX(2); set(p_46187, NM(93), t90314, SITE(57860)); t90314; });
if (less(lengthOf(l_46188, SITE(57861)), Value(1.0), 1)) {
for (Walk t90315(l_46188); t90315.next();) { Value q2_46189 = t90315.now();
{
Value e_46190 = ({ const Value t90316 = global(NM(5), SITE(57862)); ({ const Value t90317[] = {TX(4837)}; invoke(t90316, NM(41), SITE(57863), t90317, uint32_t(1)); }); });
(void)({ const Value t90318 = q2_46189; set(e_46190, NM(93), t90318, SITE(57864)); t90318; });
(void)({ const Value t90319 = p_46187; ({ const Value t90320[] = {e_46190}; invoke(t90319, NM(2417), SITE(57865), t90320, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t90321 = text_46184; set(p_46187, NM(93), t90321, SITE(57866)); t90321; });
}
}
}
(void)({ const Value t90322[] = {p_46187}; call(G.fitted_6094, undefined, t90322, uint32_t(1)); });
(void)({ const Value t90323 = cls_46185; set(p_46187, NM(2418), t90323, SITE(57867)); t90323; });
(void)(G.sayT_6095 = (truthy(hold4_46186) ? add(({ const Value t90324 = global(NM(580), SITE(57868)); invoke(t90324, NM(581), SITE(57869), nullptr, uint32_t(0)); }), hold4_46186) : Value(0.0)));
return undefined;
}
// set8 180602
Value f6405(Value v_46253, Value key7_46248, Value el2_46247) { Globals& G = *now_; 
(void)({ const Value t90504 = v_46253; put(G.S36_6058, key7_46248, t90504); t90504; });
(void)({ const Value t90505 = get(el2_46247, NM(18), SITE(58049)); ({ const Value t90506[] = {TX(65), Value(less(v_46253, Value(0.0), 1))}; invoke(t90505, NM(19), SITE(58050), t90506, uint32_t(2)); }); });
(void)({ Value t90508 = get(get(el2_46247, NM(2425), SITE(58051)), NM(22), SITE(58052)); ({ const Value t90507 = add(Value((num(v_46253) * 100.0)), TX(4895)); set(t90508, NM(42), t90507, SITE(58053)); t90507; }); });
(void)({ const Value t90509 = el2_46247; ({ const Value t90510[] = {TX(4896), Value(Jround((num(v_46253) * 100.0)))}; invoke(t90509, NM(90), SITE(58054), t90510, uint32_t(2)); }); });
(void)call(G.pedals_6106, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w6405(const Call& c) { (void)c; const Value key7_46248 = c.fn->held_()[0]; const Value el2_46247 = c.fn->held_()[1]; return Value(f6405(c[0], key7_46248, el2_46247)); }
// front5 182190
Value f6422() { Globals& G = *now_; 
(void)({ Value t90792 = ({ const Value t90790[] = {TX(4927)}; call(G.__6031, undefined, t90790, uint32_t(1)); }); ({ const Value t90791 = get(get(G.drivers_4799, NM(581), SITE(58358)), NM(65), SITE(58359)); set(t90792, NM(93), t90791, SITE(58360)); t90791; }); });
return undefined;
}
// glare 809
Value w6587(const Call& c) { Globals& G = *now_; (void)c;     Value mic_46775 = c[0]; Value ride6_46776 = c[1]; 
(void)({ Value t92802 = G.HUD_66; ({ const Value t92801 = (truthy(({ const bool t92800 = equal(mic_46775, Value(1.0)); !t92800 ? Value(t92800) : ({ Value t92798; t92798 = ({ const Value t92799 = ride6_46776; if (t92799.none()) goto L92797; get(t92799, NM(2474), SITE(60468)); }); L92797: t92798; }); })) ? ({ const Value t92795[] = {Value(((num(({ const Value t92796 = get(ride6_46776, NM(1163), SITE(60467)); truthy(t92796) ? t92796 : Value(0.0); })) - 0.5) * 3.0))}; call(G.clamp_34, undefined, t92795, uint32_t(1)); }) : Value(0.0)); set(t92802, NM(1371), t92801, SITE(60469)); t92801; }); });
return undefined;
}
// figured 1461
Value w6687(const Call& c) { (void)c;   const Value SANS3_47242 = c.fn->held_()[0]; const Value clk2_47228 = c.fn->held_()[1]; const Value mix40_47229 = c.fn->held_()[2]; const Value U2_47239 = c.fn->held_()[3];  Value p_47279 = c[0]; Value x_47280 = c[1]; Value y_47281 = c[2]; Value r_47282 = c[3]; Value km_47283 = c[4]; const Value t93792 = c[5]; needObject(t93792); Value a0_47284 = get(t93792, NM(2581), SITE(61373)); Value a1_47285 = get(t93792, NM(2582), SITE(61374)); Value t93793 = get(t93792, NM(336), SITE(61375)); if (t93793.undef()) t93793 = Value(20.0); Value every2_47286 = t93793; Value t93794 = get(t93792, NM(209), SITE(61376)); if (t93794.undef()) t93794 = Value(9.0); Value h4_47287 = t93794; Value t93795 = get(t93792, NM(274), SITE(61377)); if (t93795.undef()) t93795 = TX(5269); Value ink2_47288 = t93795; Value t93796 = get(t93792, NM(159), SITE(61378)); if (t93796.undef()) t93796 = SANS3_47242; Value st4_47289 = t93796; Value t93797 = get(t93792, NM(463), SITE(61379)); if (t93797.undef()) t93797 = Value(0.7); Value q2_47290 = t93797; Value t93798 = get(t93792, NM(198), SITE(61380)); if (t93798.undef()) t93798 = listed({Value(0.15), Value(0.1)}); Value L3_47291 = t93798; Value t93799 = get(t93792, NM(927), SITE(61381)); if (t93799.undef()) t93799 = listed({Value(2.6), Value(1.6)}); Value W9_47292 = t93799; Value t93800 = get(t93792, NM(375), SITE(61382)); if (t93800.undef()) t93800 = Value(999.0); Value thin2_47293 = t93800; Value t93801 = get(t93792, NM(2435), SITE(61383)); if (t93801.undef()) t93801 = Value(0.34); Value fit4_47294 = t93801; Value t93802 = get(t93792, NM(1673), SITE(61384)); if (t93802.undef()) t93802 = Value(0.0); Value skip_47295 = t93802; Value t93803 = get(t93792, NM(127), SITE(61385)); if (t93803.undef()) t93803 = Value(0.0); Value base10_47296 = t93803; 
Value top3_47297 = f6685(km_47283, U2_47239); Value from3_47298 = (f6684(U2_47239) ? Value(0.0) : base10_47296); double n3_47299 = (num(top3_47297) / 10.0); double H6_47300 = Jmax(num(h4_47287), (7.0 / num(get(p_47279, NM(87), SITE(61386)))));

Value l_47305 = f6690(every2_47286, thin2_47293, n3_47299, skip_47295, from3_47298);
for (Walk t93804(listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0), Value(100.0)})); t93804.next();) { Value e_47324 = t93804.now();
{
if (truthy(f6691(l_47305, H6_47300, clk2_47228, mix40_47229, a0_47284, a1_47285, n3_47299, x_47280, r_47282, q2_47290, y_47281, st4_47289, fit4_47294))) {
break;
}
if (less(e_47324, every2_47286, 3)) {
(void)(l_47305 = f6690(e_47324, Value(999.0), n3_47299, skip_47295, from3_47298));
}
}
}
{ double i_47325 = 0.0;
for (; (i_47325 <= n3_47299); (i_47325 = (i_47325 + 1.0))) {
{
Value a2_47326 = ({ const Value t93806[] = {({ const Value t93807[] = {a0_47284, a1_47285, Value((i_47325 / n3_47299))}; call(mix40_47229, undefined, t93807, uint32_t(3)); })}; call(clk2_47228, undefined, t93806, uint32_t(1)); }); double c2_47327 = std::cos(num(a2_47326)); double s2_47328 = std::sin(num(a2_47326)); double b_47329 = Jmod(i_47325, 2.0);
(void)({ const Value t93808 = p_47279; ({ const Value t93809[] = {ink2_47288, element(W9_47292, b_47329), add(x_47280, Value((c2_47327 * num(r_47282)))), add(y_47281, Value((s2_47328 * num(r_47282)))), add(x_47280, Value(({ double t93810 = (c2_47327 * num(r_47282)); (t93810 * (1.0 - num(element(L3_47291, b_47329)))); }))), add(y_47281, Value(({ double t93811 = (s2_47328 * num(r_47282)); (t93811 * (1.0 - num(element(L3_47291, b_47329)))); })))}; invoke(t93808, NM(49), SITE(61387), t93809, uint32_t(6)); }); });
}
} }
for (Walk t93812(l_47305); t93812.next();) { Value i_47330 = t93812.now();
{
const Value t93813 = listOf(f6689(i_47330, clk2_47228, mix40_47229, a0_47284, a1_47285, n3_47299, x_47280, r_47282, q2_47290, y_47281)); Value a2_47331 = element(t93813, 0.0); Value b_47332 = element(t93813, 1.0);
(void)({ const Value t93814 = p_47279; ({ const Value t93815[] = {Value(toStr(Value((num(i_47330) * 10.0)))), a2_47331, b_47332, h4_47287, ink2_47288, ({ Obj* t93816 = object(2); copyInto(t93816, st4_47289); t93816->put(NM(2435), Value((num(r_47282) * num(fit4_47294)))); Value{t93816}; })}; invoke(t93814, NM(2584), SITE(61388), t93815, uint32_t(6)); }); });
}
}
return undefined;
}
// max 1936
Value w6726(const Call& c) { (void)c;      
return Value(14000.0);
}
// live 2263
Value w6747(const Call& c) { (void)c; Value self = c.self;  const Value water5_47233 = c.fn->held_()[0]; const Value oilP2_47231 = c.fn->held_()[1]; const Value fuel2_47234 = c.fn->held_()[2]; const Value TAU87_47238 = c.fn->held_()[3]; const Value clk2_47228 = c.fn->held_()[4]; const Value SOFT9_47246 = c.fn->held_()[5]; const Value TOP13_47250 = c.fn->held_()[6]; const Value bodyOf3_47240 = c.fn->held_()[7]; const Value clamp54_47230 = c.fn->held_()[8]; const Value U2_47239 = c.fn->held_()[9];  Value p_47686 = c[0]; Value S37_47687 = c[1]; Value D10_47688 = c[2]; Value v_47689 = c[3]; 
Value t_47690 = get(v_47689, NM(160), SITE(62032)); Value N8_47691 = TX(5567); Value d_47692 = construct(global(NM(545), SITE(62033)), nullptr, uint32_t(0));
(void)({ const Value t94937 = listed({({ const Value t94934[] = {t_47690}; call(water5_47233, undefined, t94934, uint32_t(1)); }), ({ const Value t94935[] = {t_47690}; call(oilP2_47231, undefined, t94935, uint32_t(1)); }), ({ const Value t94936[] = {t_47690, D10_47688}; call(fuel2_47234, undefined, t94936, uint32_t(2)); }), Value((truthy(get(t_47690, NM(2393), SITE(62035))) ? 0.56 : (truthy(get(v_47689, NM(81), SITE(62034))) ? 0.36 : 0.5)))}); ({ const Value t94938[] = {Value(function(w6748, "", 2, {p_47686, N8_47691, self}, 2))}; invoke(t94937, NM(21), SITE(62036), t94938, uint32_t(1)); }); });
double h4_47693 = ({ double t94941 = Jmod(num(({ const Value t94939 = d_47692; invoke(t94939, NM(1306), SITE(62037), nullptr, uint32_t(0)); })), 12.0); (t94941 + (num(({ const Value t94940 = d_47692; invoke(t94940, NM(1307), SITE(62038), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_47694 = ({ const Value t94942 = d_47692; invoke(t94942, NM(1307), SITE(62039), nullptr, uint32_t(0)); });
(void)({ const Value t94943 = p_47686; ({ const Value t94944[] = {Value(70.0), Value(6.0), Value((((h4_47693 / 12.0) * num(TAU87_47238)) - (M_PI / 2.0))), TX(5286), Value(8.4), Value(2.0), N8_47691, Value(0.0)}; invoke(t94943, NM(685), SITE(62040), t94944, uint32_t(8)); }); });
(void)({ const Value t94945 = p_47686; ({ const Value t94946[] = {Value(70.0), Value(6.0), Value((((num(m3_47694) / 60.0) * num(TAU87_47238)) - (M_PI / 2.0))), TX(5286), Value(12.6), Value(1.6), N8_47691, Value(0.0)}; invoke(t94945, NM(685), SITE(62041), t94946, uint32_t(8)); }); });
(void)f6681(p_47686, get(v_47689, NM(1048), SITE(62042)), Value((-70.0)), Value(9.0), 10.0, 3.0, undefined, undefined, SOFT9_47246);
(void)({ Value t94949 = get(v_47689, NM(38), SITE(62043)); f6681(p_47686, t94949, Value((-70.0)), Value((-11.6)), 9.0, 1.0, ({ const Value t94947 = v_47689; ({ const Value t94948[] = {TX(5264), TX(5285)}; invoke(t94947, NM(274), SITE(62044), t94948, uint32_t(2)); }); }), undefined, SOFT9_47246); });
for (Walk t94950(listed({listed({Value((-70.0)), ({ const Value t94952[] = {Value(((-130.0) + (260.0 * num(f6686(v_47689, f6682(D10_47688, TOP13_47250, bodyOf3_47240), clamp54_47230, U2_47239)))))}; call(clk2_47228, undefined, t94952, uint32_t(1)); })}), listed({Value(70.0), ({ const Value t94953 = p_47686; ({ const Value t94954[] = {S37_47687, get(v_47689, NM(0), SITE(62045))}; invoke(t94953, NM(1428), SITE(62046), t94954, uint32_t(2)); }); })})})); t94950.next();) { const Value t94951 = listOf(t94950.now()); Value X_47697 = element(t94951, 0.0); Value w_47698 = element(t94951, 1.0);
{
(void)({ const Value t94955 = p_47686; ({ const Value t94956[] = {X_47697, Value((-30.0)), w_47698, TX(5361), Value(54.0), Value(3.4), N8_47691, Value(10.0)}; invoke(t94955, NM(685), SITE(62047), t94956, uint32_t(8)); }); });
(void)({ const Value t94957 = p_47686; ({ const Value t94958[] = {X_47697, Value((-30.0)), Value(7.4), TX(5568)}; invoke(t94957, NM(267), SITE(62048), t94958, uint32_t(4)); }); });
(void)({ const Value t94959 = p_47686; ({ const Value t94960[] = {X_47697, Value((-30.0)), Value(3.0), TX(5569)}; invoke(t94959, NM(267), SITE(62049), t94960, uint32_t(4)); }); });
}
}
return undefined;
}
// function 3339
Value w6843(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_48375 = c.fn->held_()[0]; const Value clk2_47228 = c.fn->held_()[1]; const Value clamp54_47230 = c.fn->held_()[2]; const Value N8_48380 = c.fn->held_()[3]; const Value hub2_48381 = c.fn->held_()[4];  Value f3_48382 = c[0]; Value i_48383 = c[1]; 
const Value t96617 = listOf(element(get(self, NM(1194), SITE(63007)), i_48383)); Value X_48384 = element(t96617, 0.0); Value y_48385 = element(t96617, 1.0);
(void)({ const Value t96618 = p_48375; ({ const Value t96619[] = {X_48384, add(y_48385, Value(5.0)), ({ const Value t96620[] = {Value(((-52.0) + (104.0 * num(({ const Value t96621[] = {f3_48382, Value((-0.02)), Value(1.02)}; call(clamp54_47230, undefined, t96621, uint32_t(3)); })))))}; call(clk2_47228, undefined, t96620, uint32_t(1)); }), TX(5315), Value(20.0), Value(2.4), N8_48380, Value(0.0), made(SHAPE(1178), {Value(1.0)})}; invoke(t96618, NM(685), SITE(63008), t96619, uint32_t(9)); }); });
(void)({ const Value t96622 = p_48375; ({ const Value t96623[] = {X_48384, add(y_48385, Value(5.0)), Value(4.0), hub2_48381}; invoke(t96622, NM(267), SITE(63009), t96623, uint32_t(4)); }); });
return undefined;
}
// disc 4825
Value w6952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_49060 = c[0]; Value py2_49061 = c[1]; Value r_49062 = c[2]; Value c2_49063 = c[3]; 
if (truthy(({ const Value t97819 = c2_49063; !truthy(t97819) ? t97819 : Value(equal(get(self, NM(858), SITE(63783)), c2_49063)); }))) {
{
(void)({ const Value t97820 = self; ({ const Value t97821[] = {px3_49060, py2_49061, r_49062, TX(5513), TX(5514)}; invoke(t97820, NM(841), SITE(63784), t97821, uint32_t(5)); }); });
return undefined;
}
}
if (truthy(({ const Value t97829 = ({ const Value t97825 = get(self, NM(2610), SITE(63785)); truthy(t97825) ? t97825 : ({ const Value t97824 = get(self, NM(36), SITE(63786)); !truthy(t97824) ? t97824 : ({ const Value t97822 = self; ({ const Value t97823[] = {px3_49060, py2_49061}; invoke(t97822, NM(516), SITE(63787), t97823, uint32_t(2)); }); }); }); }); truthy(t97829) ? t97829 : Value(((equal(Value(kindOf(c2_49063)), TX(130)) && less(r_49062, Value(4.0), 0)) && (less(get(({ const Value t97826[] = {c2_49063}; call(G.hue_141, undefined, t97826, uint32_t(1)); }), NM(210), SITE(63788)), Value(0.88), 1) || (less(get(({ const Value t97827[] = {c2_49063}; call(G.hue_141, undefined, t97827, uint32_t(1)); }), NM(78), SITE(63789)), Value(0.5), 1) && less(get(({ const Value t97828[] = {c2_49063}; call(G.hue_141, undefined, t97828, uint32_t(1)); }), NM(210), SITE(63790)), Value(0.3), 1))))); }))) {
(void)({ const Value t97830[] = {px3_49060, py2_49061, r_49062, (equal(Value(kindOf(c2_49063)), TX(130)) ? ({ const Value t97831 = self; ({ const Value t97832[] = {c2_49063}; invoke(t97831, NM(167), SITE(63791), t97832, uint32_t(1)); }); }) : c2_49063)}; call(superGet(HOMECLASS, NM(267), false, self), self, t97830, uint32_t(4)); });
}
return undefined;
}
// live 5208
Value w6993(const Call& c) { Globals& G = *now_; (void)c;     Value p_49225 = c[0]; Value S37_49226 = c[1]; Value D10_49227 = c[2]; Value v_49228 = c[3]; 
(void)({ const Value t98392 = p_49225; ({ const Value t98393[] = {get(v_49228, NM(38), SITE(64158)), Value((-63.0)), Value(64.0), Value(19.0), ({ const Value t98394 = v_49228; ({ const Value t98395[] = {TX(6010), TX(6011)}; invoke(t98394, NM(274), SITE(64159), t98395, uint32_t(2)); }); }), TX(6012), made(SHAPE(1169), {Value(18.0)})}; invoke(t98392, NM(2591), SITE(64160), t98393, uint32_t(7)); }); });
(void)({ const Value t98396 = p_49225; ({ const Value t98397[] = {get(v_49228, NM(1048), SITE(64161)), Value((-31.0)), Value(60.5), Value(14.5), TX(6010), TX(6012), made(SHAPE(1170), {Value(3.0), Value(33.0)})}; invoke(t98396, NM(2591), SITE(64162), t98397, uint32_t(7)); }); });
(void)({ const Value t98398 = p_49225; ({ const Value t98399[] = {get(v_49228, NM(2592), SITE(64163)), Value((-31.0)), Value(72.8), Value(6.4), TX(6013), made(SHAPE(1171), {Value(1.0), Value(33.0)})}; invoke(t98398, NM(39), SITE(64164), t98399, uint32_t(6)); }); });
(void)({ const Value t98400 = p_49225; ({ const Value t98401[] = {Value((-44.0)), Value(0.0), ({ const Value t98402 = p_49225; ({ const Value t98403[] = {S37_49226, get(v_49228, NM(0), SITE(64165))}; invoke(t98402, NM(1428), SITE(64166), t98403, uint32_t(2)); }); }), TX(5286), Value(86.0), Value(5.6), TX(6014), Value(0.0)}; invoke(t98400, NM(685), SITE(64167), t98401, uint32_t(8)); }); });
(void)({ const Value t98404 = p_49225; ({ const Value t98405[] = {Value((-44.0)), Value(0.0), Value(17.0), TX(5268)}; invoke(t98404, NM(267), SITE(64168), t98405, uint32_t(4)); }); });
(void)({ const Value t98406 = p_49225; ({ const Value t98407[] = {Value((-44.0)), Value(0.0), Value(17.0), Value(1.0), TX(6015)}; invoke(t98406, NM(48), SITE(64169), t98407, uint32_t(5)); }); });
(void)({ const Value t98408 = p_49225; ({ const Value t98409[] = {Value(94.0), Value((-55.0)), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t98410[] = {get(v_49228, NM(160), SITE(64170)), D10_49227}; call(G.press_150, undefined, t98410, uint32_t(2)); }), TX(6014)}; invoke(t98408, NM(2590), SITE(64171), t98409, uint32_t(7)); }); });
(void)({ const Value t98411 = p_49225; ({ const Value t98412[] = {Value(109.0), Value(0.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t98413[] = {get(v_49228, NM(160), SITE(64172))}; call(G.water_148, undefined, t98413, uint32_t(1)); }), TX(6014)}; invoke(t98411, NM(2590), SITE(64173), t98412, uint32_t(7)); }); });
(void)({ const Value t98414 = p_49225; ({ const Value t98415[] = {Value(94.0), Value(55.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t98416[] = {get(v_49228, NM(160), SITE(64174))}; call(G.oilP_146, undefined, t98416, uint32_t(1)); }), TX(6014)}; invoke(t98414, NM(2590), SITE(64175), t98415, uint32_t(7)); }); });
return undefined;
}
// back 5654
Value w7023(const Call& c) { Globals& G = *now_; (void)c;     Value p_49393 = c[0]; Value S37_49394 = c[1]; 
Value x_49395 = get(p_49393, NM(7), SITE(64591));
(void)({ const Value t99094 = TX(5362); set(x_49395, NM(27), t99094, SITE(64592)); t99094; });
(void)({ const Value t99095 = TX(6148); set(x_49395, NM(185), t99095, SITE(64593)); t99095; });
(void)({ const double t99096 = 1.6; set(x_49395, NM(189), Value(t99096), SITE(64594)); t99096; });
for (Walk t99097(listed({Value(1.0), Value(0.0)})); t99097.next();) { Value w_49396 = t99097.now();
{
(void)({ const Value t99098 = x_49395; invoke(t99098, NM(186), SITE(64595), nullptr, uint32_t(0)); });
for (Walk t99099(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t99099.next();) { const Value t99100 = listOf(t99099.now()); Value a2_49397 = element(t99100, 0.0); Value b_49398 = element(t99100, 1.0);
{
(void)({ const Value t99101 = x_49395; ({ const Value t99102[] = {Value(((num(a2_49397) * 78.0) + 20.0)), Value((num(b_49398) * 78.0))}; invoke(t99101, NM(193), SITE(64596), t99102, uint32_t(2)); }); });
(void)({ const Value t99103 = x_49395; ({ const Value t99104[] = {Value((num(a2_49397) * 78.0)), Value((num(b_49398) * 78.0)), Value(20.0), Value(0.0), Value(G.TAU2_127)}; invoke(t99103, NM(202), SITE(64597), t99104, uint32_t(5)); }); });
}
}
if (truthy(w_49396)) { (void)({ const Value t99105 = x_49395; invoke(t99105, NM(190), SITE(64598), nullptr, uint32_t(0)); });
 } else { (void)({ const Value t99106 = x_49395; invoke(t99106, NM(188), SITE(64599), nullptr, uint32_t(0)); });
 }
}
}
(void)({ const Value t99107 = p_49393; ({ const Value t99108[] = {Value(0.0), Value((-11.0)), Value(88.0), TX(5362)}; invoke(t99107, NM(267), SITE(64600), t99108, uint32_t(4)); }); });
(void)({ const Value t99109 = p_49393; ({ const Value t99110[] = {Value(0.0), Value((-11.0)), Value(87.0), Value(1.6), TX(6148)}; invoke(t99109, NM(48), SITE(64601), t99110, uint32_t(5)); }); });
(void)({ const Value t99111 = p_49393; ({ const Value t99112[] = {Value((-78.0)), Value((-20.0)), Value(156.0), Value(98.0), TX(5362)}; invoke(t99111, NM(250), SITE(64602), t99112, uint32_t(5)); }); });
for (Walk t99113(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t99113.next();) { const Value t99114 = listOf(t99113.now()); Value a2_49399 = element(t99114, 0.0); Value b_49400 = element(t99114, 1.0);
(void)({ const Value t99115 = p_49393; ({ const Value t99116[] = {Value((num(a2_49399) * 80.0)), Value((num(b_49400) * 80.0)), Value(7.5), Value((((num(a2_49399) * num(b_49400)) * 0.9) + 0.2))}; invoke(t99115, NM(2596), SITE(64603), t99116, uint32_t(4)); }); });
}
(void)({ const Value t99117 = p_49393; ({ const Value t99118[] = {Value(0.0), Value((-11.0)), Value(82.0), TX(5352)}; invoke(t99117, NM(267), SITE(64604), t99118, uint32_t(4)); }); });
(void)({ const Value t99119 = p_49393; ({ const Value t99120[] = {Value(0.0), Value((-11.0)), Value(81.0), Value(1.4), TX(5267)}; invoke(t99119, NM(48), SITE(64605), t99120, uint32_t(5)); }); });
(void)({ const Value t99121 = p_49393; ({ const Value t99122[] = {Value(0.0), Value((-11.0)), Value(78.5), TX(6149), TX(6066)}; invoke(t99121, NM(841), SITE(64606), t99122, uint32_t(5)); }); });
(void)({ const Value t99123 = p_49393; ({ const Value t99124[] = {S37_49394, Value(75.0), made(SHAPE(1229), {Value(10.0), Value(5.0), listed({Value(17.0), Value(11.0), Value(7.0)}), listed({Value(4.6), Value(2.6), Value(1.5)}), listed({TX(6150), TX(6150), TX(6151)}), Value((truthy(get(S37_49394, NM(470), SITE(64607))) ? 800.0 : 0.0))})}; invoke(t99123, NM(2585), SITE(64608), t99124, uint32_t(3)); }); });
(void)({ const Value t99125 = p_49393; ({ const Value t99126[] = {S37_49394, Value(43.0), Value(18.5), TX(6150), made(SHAPE(1230), {G.RAF_153, Value((truthy(get(S37_49394, NM(470), SITE(64609))) ? 500.0 : 0.0))})}; invoke(t99125, NM(2586), SITE(64610), t99126, uint32_t(5)); }); });
(void)({ const Value t99127 = p_49393; ({ const Value t99128[] = {TX(6136), Value(0.0), Value((-28.0)), Value(9.6), TX(6150), made(SHAPE(1208), {TX(5727), Value(700.0)})}; invoke(t99127, NM(39), SITE(64611), t99128, uint32_t(6)); }); });
(void)({ const Value t99129 = p_49393; ({ const Value t99130[] = {Value((-52.0)), Value(75.0), Value(104.0), Value(23.0), Value(2.0), TX(4633), TX(532)}; invoke(t99129, NM(84), SITE(64612), t99130, uint32_t(7)); }); });
return undefined;
}
// function 6921
Value w7152(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value L3_50018 = c.fn->held_()[0]; const Value quiet4_50014 = c.fn->held_()[1]; const Value none2_50016 = c.fn->held_()[2]; const Value D10_50006 = c.fn->held_()[3]; const Value S37_50007 = c.fn->held_()[4];  Value b_50044 = c[0]; 
(void)({ const Value t101058 = self; ({ const Value t101059[] = {b_50044, L3_50018, Value(function(w7153, "", 1, {b_50044, quiet4_50014, none2_50016, D10_50006, S37_50007, self}, 2))}; invoke(t101058, NM(1108), SITE(66076), t101059, uint32_t(3)); }); });
for (Walk t101060(get(L3_50018, NM(2618), SITE(66077))); t101060.next();) { Value q2_50047 = t101060.now();
if (truthy(get(q2_50047, NM(165), SITE(66078)))) {
{
(void)({ const double t101061 = 1.6; set(b_50044, NM(189), Value(t101061), SITE(66079)); t101061; });
(void)({ const Value t101062 = TX(6421); set(b_50044, NM(185), t101062, SITE(66080)); t101062; });
(void)({ const Value t101063 = b_50044; invoke(t101063, NM(186), SITE(66081), nullptr, uint32_t(0)); });
(void)({ const Value t101064 = b_50044; ({ const Value t101065[] = {get(q2_50047, NM(270), SITE(66082)), get(q2_50047, NM(167), SITE(66083)), Value((num(get(q2_50047, NM(165), SITE(66084))) - 0.8)), Value(0.0), Value(G.TAU2_127)}; invoke(t101064, NM(202), SITE(66085), t101065, uint32_t(5)); }); });
(void)({ const Value t101066 = b_50044; invoke(t101066, NM(190), SITE(66086), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// core 7846
Value w7248(const Call& c) { Globals& G = *now_; (void)c;     Value i_50462 = c[0]; Value C6_50463 = c[1]; Value wide4_50464 = c[2]; 
Value D10_50465 = ({ const Value t101818[] = {i_50462, C6_50463}; call(G.chief_228, undefined, t101818, uint32_t(2)); }); Value l_50466 = ({ const Value t101822 = ({ const Value t101820 = ({ const Value t101819[] = {i_50462}; call(G.norm_217, undefined, t101819, uint32_t(1)); }); ({ const Value t101821[] = {Value(function(w7249, "", 1, {}, 2))}; invoke(t101820, NM(53), SITE(66800), t101821, uint32_t(1)); }); }); ({ const Value t101823[] = {Value(function(w7250, "", 1, {}, 2))}; invoke(t101822, NM(16), SITE(66801), t101823, uint32_t(1)); }); }); Value a2_50468 = f7251(l_50466, D10_50465);
return (less(Value(({ Value t101826 = element(a2_50468, 1.0); (num(t101826) - num(element(a2_50468, 0.0))); })), wide4_50464, 2) ? a2_50468 : f7251(({ const Value t101824 = l_50466; ({ const Value t101825[] = {Value(function(w7254, "", 1, {}, 2))}; invoke(t101824, NM(53), SITE(66802), t101825, uint32_t(1)); }); }), D10_50465));
}
// under 7867
Value w7260(const Call& c) { Globals& G = *now_; (void)c;     Value i_50489 = c[0]; Value x_50490 = c[1]; Value r_50491 = c[2]; Value tilt2_50492 = c[3]; 
double y_50493 = INFINITY;
for (Walk t101872(({ const Value t101874[] = {i_50489}; call(G.large_219, undefined, t101874, uint32_t(1)); })); t101872.next();) { const Value t101873 = listOf(t101872.now()); Value a2_50494 = element(t101873, 0.0); Value b_50495 = element(t101873, 1.0); Value q2_50496 = element(t101873, 2.0); Value a0_50497 = element(t101873, 3.0); Value a1_50498 = element(t101873, 4.0);
{ double j_50499 = 0.0;
for (; (j_50499 <= 16.0); (j_50499 = (j_50499 + 1.0))) {
{
Value g_50500 = ({ const Value t101876[] = {({ const Value t101877[] = {a0_50497, a1_50498, Value((j_50499 / 16.0))}; call(G.mix2_181, undefined, t101877, uint32_t(3)); })}; call(G.rad_182, undefined, t101876, uint32_t(1)); }); double X_50501 = (num(add(a2_50494, Value(((std::cos(num(g_50500)) * num(q2_50496)) * 0.8)))) - num(x_50490)); double Y_50502 = ((num(b_50495) - ((std::sin(num(g_50500)) * num(q2_50496)) * 0.8)) - 0.75);
if (less(Value(std::fabs(X_50501)), r_50491, 0)) {
(void)(y_50493 = ({ double t101878 = y_50493; Jmin(t101878, (Y_50502 - (num(tilt2_50492) * std::sqrt(((num(r_50491) * num(r_50491)) - (X_50501 * X_50501)))))); }));
}
}
} }
}
return Value(y_50493);
}
// at15 8167
Value w7299(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value c2_50645 = c.fn->held_()[0]; Box* h4_50667 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double ro_50657 = num(c.fn->held_()[2]); const Value r_50650 = c.fn->held_()[3]; const Value X_50648 = c.fn->held_()[4]; const Value Y_50649 = c.fn->held_()[5]; const Value far7_50670 = c.fn->held_()[6];  Value v_50692 = c[0]; 
Value s2_50693 = Value(toStr(Value(Jround((num(v_50692) / num(get(c2_50645, NM(2593), SITE(67347)))))))); Value a2_50694 = ({ const Value t102381 = self; ({ const Value t102382[] = {c2_50645, v_50692}; invoke(t102381, NM(2493), SITE(67348), t102382, uint32_t(2)); }); }); double C6_50695 = std::cos(num(a2_50694)); double q2_50696 = std::sin(num(a2_50694)); double wd_50697 = f7298(s2_50693, far7_50670, c2_50645, h4_50667); double ext_50698 = Jmin(((wd_50697 / 2.0) / Jmax(0.001, std::fabs(C6_50695))), ((num(h4_50667->v) / 2.0) / Jmax(0.001, std::fabs(q2_50696)))); double R5_50699 = ({ double t102384 = (ro_50657 - (num(r_50650) * 0.165)); (t102384 - num(({ const Value t102383[] = {Value(ext_50698), Value((Jhypot(wd_50697, num(h4_50667->v)) / 2.0)), Value(0.35)}; call(G.mix2_181, undefined, t102383, uint32_t(3)); }))); });
return listed({s2_50693, add(X_50648, Value((C6_50695 * R5_50699))), add(Y_50649, Value((q2_50696 * R5_50699))), Value(wd_50697), v_50692});
}
// to 10239
Value w7507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51644 = c[0]; 
double d_51645 = (num(t_51644) - num(({ const Value t104422 = get(self, NM(160), SITE(69105)); !t104422.none() ? t104422 : t_51644; })));
(void)({ const Value t104423 = t_51644; set(self, NM(160), t104423, SITE(69106)); t104423; });
(void)({ const double t104424 = (((d_51645 > 0.0) && (d_51645 < 0.3)) ? d_51645 : 0.0); set(self, NM(2483), Value(t104424), SITE(69107)); t104424; });
({ const Value t104425 = self; const Value t104427 = get(t104425, NM(153), SITE(69108)); const double t104428 = (num(t104427) + 1.0); set(t104425, NM(153), Value(t104428), SITE(69109)); t104428; });
if (less(get(get(self, NM(270), SITE(69110)), NM(204), SITE(69111)), Value(400.0), 1)) {
(void)({ const Value t104429 = get(self, NM(270), SITE(69112)); invoke(t104429, NM(205), SITE(69113), nullptr, uint32_t(0)); });
}
return self;
}
// view 12124
Value w7606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_52046 = c[0]; Value z_52047 = c[1]; 
if (((({ Value t105039 = get(self, NM(134), SITE(69578)); equal(t105039, ({ 0.0; undefined; })); }) || less(X_52046, get(self, NM(134), SITE(69579)), 0)) || less(X_52046, get(self, NM(135), SITE(69580)), 1))) {
(void)({ const Value t105040 = self; ({ const Value t105041[] = {X_52046, X_52046}; invoke(t105040, NM(75), SITE(69581), t105041, uint32_t(2)); }); });
}
for (Walk t105042(get(self, NM(210), SITE(69582))); t105042.next();) { Value b_52048 = t105042.now();
if ((less(z_52047, get(b_52048, NM(224), SITE(69583)), 0) && ({ double t105044 = std::fabs((num(X_52046) - num(get(b_52048, NM(78), SITE(69584))))); (t105044 < ({ double t105043 = (num(get(b_52048, NM(376), SITE(69585))) * 0.92); (t105043 + (num(z_52047) * 0.42)); })); }))) {
return Value((less(get(b_52048, NM(224), SITE(69586)), Value(2000.0), 1) ? 0.5 : 0.14));
}
}
return Value(1.0);
}
// function 12731
Value w7651(const Call& c) { (void)c;   const double X_52352 = num(c.fn->held_()[0]);  Value q2_52354 = c[0]; 
return Value(((equal(get(q2_52354, NM(57), SITE(70179)), TX(79)) && (X_52352 > (num(get(q2_52354, NM(78), SITE(70180))) - 40.0))) && less(Value(X_52352), add(get(q2_52354, NM(76), SITE(70181)), Value(40.0)), 0)));
}
// has 13563
Value w7723(const Call& c) { (void)c;     Value R5_52711 = c[0]; 
return get(R5_52711, NM(2731), SITE(70636));
}
// r 13580
Value w7728(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_52728 = c.fn->held_()[0]; Box* e_52729 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_52732 = c[0]; 
return ({ const Value t106776[] = {sd_52728, e_52729->v, add(q2_52732, Value(50.0))}; call(G.hash_260, undefined, t106776, uint32_t(3)); });
}
// regions 13898
Value w7751(const Call& c) { Globals& G = *now_; (void)c;     Value town2_52948 = c[0]; 
return made(SHAPE(1302), {made(SHAPE(1303), {TX(6625), Value(true), Value((G.LEVEL_595 + 4.6)), Value(2600.0), Value(1.6), listed({Value(340.0), Value(460.0)}), Value(1.4), Value(4.0), Value(55.0), Value(26.0), listed({Value(420.0), Value(2200.0)}), Value(0.34), Value(9.0), Value(3.0), listed({TX(28)}), Value(70.0), Value(18.0), TX(79), Value((G.LEVEL_595 + 4.3)), Value((-0.05)), Value(true), Value(false), made(SHAPE(1111), {Value(G.LEVEL_595)}), G.bank_599, Value(1.7), listed({Value(92.0), Value(98.0), Value(80.0)}), listed({listed({TX(6626), Value(3.0)}), listed({TX(6627), Value(2.0)}), listed({TX(6628), Value(1.6)}), listed({TX(6629), Value(1.4)}), listed({TX(1925), Value(1.0)})}), Value(array()), listed({listed({TX(6630), Value(242.0), Value(246.0)}), listed({TX(6631), Value(130.0), Value(165.0)}), listed({TX(6632), Value(79.0), Value(80.0)}), listed({TX(6633), Value(120.0), Value(150.0)}), listed({TX(6631), Value(140.0), Value(170.0)}), listed({TX(6630), Value(242.0), Value(246.0)}), listed({TX(6632), Value(79.0), Value(80.0)}), listed({TX(6634), Value(125.0), Value(155.0)})}), listed({Value(2100.0), Value(2500.0)}), Value(620.0), Value(700.0), listed({Value(62.0), Value(262.0)}), listed({Value(96.0), Value(102.0), Value(72.0)}), listed({listed({Value(104.0), Value(110.0), Value(74.0)})}), Value(0.0), listed({Value(118.0), Value(110.0), Value(98.0)}), listed({Value(0.01), Value(60.0)}), G.shape2_600, Value(0.0), Value(0.0), Value(0.0), Value(function(w7752, "species", 1, {}, 2)), listed({Value(128.0), Value(136.0), Value(80.0)}), listed({listed({TX(6635), Value(4.0), Value(0.0), Value(0.0), Value(false), G.day_617}), listed({TX(1911), Value(3.0), Value(0.0), Value(0.0), Value(false), G.day_617}), listed({TX(1914), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(963), Value(2.4), Value(0.0), Value(0.0), Value(false), G.day_617}), listed({TX(6636), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(1909), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6637), Value(1.4), Value(0.0), Value(0.0), Value(false), G.day_617}), listed({TX(2664), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6638), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6639), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6640), Value(2.0), Value(0.0), Value(0.0)})}), listed({listed({TX(1417), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_618}), listed({TX(6641), Value(2.0), Value(0.0), Value(0.0), Value(false), G.day_617}), listed({TX(2301), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_618}), listed({TX(6642), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_618})})}), ({ const Value t107365[] = {made(SHAPE(1304), {TX(6643), Value(true), Value(0.05), Value(620.0), Value(560.0), listed({Value(420.0), Value(640.0)}), Value(6.0), Value(1.8), Value(11.0), listed({listed({TX(148), Value(150.0), Value(154.0), Value(1.0)}), listed({TX(6644), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(6603), Value(100.0), Value(106.0), Value(1.0)}), listed({TX(6645), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(6602), Value(128.0), Value(136.0), Value(1.0)}), listed({TX(6644), Value(62.0), Value(64.0), Value(1.0)})}), listed({Value(98.0), Value(100.0), Value(86.0)}), Value(0.6), Value(0.3), listed({listed({TX(1894), Value(7.0), Value(53.0), Value(53.4)}), listed({TX(6636), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6639), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6638), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1909), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6640), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2664), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6637), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6646), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6647), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6641), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6648), Value(1.0), Value(0.0), Value(0.0)})}), listed({listed({TX(6642), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1417), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2216), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2301), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1045), Value(1.0), Value(0.0), Value(0.0)})})})}; call(town2_52948, undefined, t107365, uint32_t(1)); })});
}
// rimOf 14004
Value w7758(const Call& c) { (void)c;     Value S37_52956 = c[0]; 
return (truthy(get(S37_52956, NM(720), SITE(71076))) ? listed({listed({get(S37_52956, NM(134), SITE(71052)), get(S37_52956, NM(1021), SITE(71053))}), listed({get(S37_52956, NM(134), SITE(71054)), ({ Value t107373 = get(S37_52956, NM(1020), SITE(71055)); add(t107373, get(S37_52956, NM(720), SITE(71056))); })}), listed({({ Value t107374 = get(S37_52956, NM(134), SITE(71057)); add(t107374, get(S37_52956, NM(720), SITE(71058))); }), get(S37_52956, NM(1020), SITE(71059))}), listed({Value(({ Value t107375 = get(S37_52956, NM(135), SITE(71060)); (num(t107375) - num(get(S37_52956, NM(720), SITE(71061)))); })), get(S37_52956, NM(1020), SITE(71062))}), listed({get(S37_52956, NM(135), SITE(71063)), ({ Value t107376 = get(S37_52956, NM(1020), SITE(71064)); add(t107376, get(S37_52956, NM(720), SITE(71065))); })}), listed({get(S37_52956, NM(135), SITE(71066)), get(S37_52956, NM(1021), SITE(71067))})}) : listed({listed({get(S37_52956, NM(134), SITE(71068)), get(S37_52956, NM(1021), SITE(71069))}), listed({get(S37_52956, NM(134), SITE(71070)), get(S37_52956, NM(1020), SITE(71071))}), listed({get(S37_52956, NM(135), SITE(71072)), get(S37_52956, NM(1020), SITE(71073))}), listed({get(S37_52956, NM(135), SITE(71074)), get(S37_52956, NM(1021), SITE(71075))})}));
}
// function 14081
Value w7788(const Call& c) { (void)c;      
return Value(5.75);
}
// function 14081
Value w7792(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t107493 = ({ const Value t107491 = G.FAMILY_647; ({ const Value t107492[] = {Value(12.0)}; invoke(t107491, NM(209), SITE(71155), t107492, uint32_t(1)); }); }); add(t107493, get(G.FAMILY_647, NM(160), SITE(71156))); });
}
// function 15107
Value w7915(const Call& c) { (void)c;   const Value c2_53603 = c.fn->held_()[0];  Value p_53619 = c[0]; Value e_53620 = c[1]; 
return ({ const Value t109121 = c2_53603; const Value t109122 = element(t109121, (truthy(e_53620) ? TX(134) : TX(135))); ({ const Value t109123[] = {Value(({ Value t109124 = element(p_53619, 0.0); (num(t109124) - (num(element(p_53619, 2.0)) / 2.0)); })), element(p_53619, 1.0)}; call(t109122, t109121, t109123, uint32_t(2)); }); });
}
// wake2 16579
Value w7991(const Call& c) { Globals& G = *now_; (void)c;     Value K_54189 = c[0]; Value P16_54190 = c[1]; Value a2_54191 = c[2]; Value len2_54192 = c[3]; Value t110986 = c[4]; if (t110986.undef()) t110986 = Value(0.9); Value w_54193 = t110986; 
(void)({ const Value t110987 = P16_54190; ({ const Value t110988[] = {listed({listed({listed({a2_54191, Value(0.1)}), listed({Value((num(a2_54191) - num(len2_54192))), Value((-0.2))})}), listed({listed({Value((num(a2_54191) - (num(len2_54192) * 0.1))), Value((-0.35))}), listed({Value((num(a2_54191) - (num(len2_54192) * 0.8))), Value((-0.6))})})}), ({ const Value t110989 = K_54189; ({ const Value t110990[] = {({ const Value t110991 = K_54189; ({ const Value t110992[] = {get(get(K_54189, NM(198), SITE(73609)), NM(49), SITE(73610)), G.WHITE2_478, Value((0.5 * num(get(get(K_54189, NM(198), SITE(73611)), NM(298), SITE(73612)))))}; invoke(t110991, NM(269), SITE(73613), t110992, uint32_t(3)); }); }), Value(0.4)}; invoke(t110989, NM(268), SITE(73614), t110990, uint32_t(2)); }); }), w_54193}; invoke(t110987, NM(281), SITE(73615), t110988, uint32_t(3)); }); });
return undefined;
}
// farmstead 17594
Value w8053(const Call& c) { Globals& G = *now_; (void)c;     Value K_54783 = c[0]; Value i_54784 = c[1]; Value T5_54785 = c[2]; 
double k_54786 = double(i32((num(({ const Value t112807 = T5_54785; ({ const Value t112808[] = {Value(1.0)}; invoke(t112807, NM(165), SITE(74694), t112808, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); Value P16_54787 = f140(K_54783, T5_54785, made(SHAPE(1329), {Value(1.0), Value((less(({ const Value t112809 = T5_54785; ({ const Value t112810[] = {Value(2.0)}; invoke(t112809, NM(165), SITE(74695), t112810, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall5_54788 = element(listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(216.0), Value(204.0), Value(178.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}), k_54786);
(void)({ const Value t112811 = P16_54787; ({ const Value t112812[] = {Value((-32.0)), Value((-0.3)), Value(26.0), Value(6.4), Value(6.6), listed({Value(150.0), Value(88.0), Value(70.0)}), G.TILE_483, Value(((k_54786 == 1.0) ? 2.0 : 0.0))}; invoke(t112811, NM(105), SITE(74696), t112812, uint32_t(8)); }); });
(void)({ const Value t112813 = P16_54787; ({ const Value t112814[] = {Value((-26.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t112813, NM(84), SITE(74697), t112814, uint32_t(5)); }); });
(void)({ const Value t112815 = P16_54787; ({ const Value t112816[] = {Value((-14.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t112815, NM(84), SITE(74698), t112816, uint32_t(5)); }); });
(void)({ const Value t112817 = P16_54787; ({ const Value t112818[] = {Value(2.0), Value((-0.3)), Value(10.4), Value(5.8), Value(5.2), wall5_54788, G.TILE_483}; invoke(t112817, NM(288), SITE(74699), t112818, uint32_t(7)); }); });
(void)({ const Value t112819 = P16_54787; ({ const Value t112820[] = {Value(3.4), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.8), Value(1.2), Value(1.5), get(i_54784, NM(144), SITE(74700)), made(SHAPE(31), {listed({Value(228.0), Value(226.0), Value(216.0)})})}; invoke(t112819, NM(289), SITE(74701), t112820, uint32_t(10)); }); });
(void)({ const Value t112821 = P16_54787; ({ const Value t112822[] = {Value(15.0), Value((-0.3)), Value(17.0), Value(4.2), Value(3.6), listed({Value(132.0), Value(96.0), Value(74.0)}), listed({Value(112.0), Value(110.0), Value(106.0)}), Value(0.0)}; invoke(t112821, NM(105), SITE(74702), t112822, uint32_t(8)); }); });
if (less(({ const Value t112823 = T5_54785; ({ const Value t112824[] = {Value(3.0)}; invoke(t112823, NM(165), SITE(74703), t112824, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t112825 = P16_54787; ({ const Value t112826[] = {Value(35.0), Value(0.0), Value(5.0), Value(15.0), listed({Value(116.0), Value(142.0), Value(132.0)})}; invoke(t112825, NM(290), SITE(74704), t112826, uint32_t(5)); }); });
(void)({ const Value t112827 = P16_54787; ({ const Value t112828[] = {Value(37.5), Value(15.0), Value(2.5), Value(1.2), listed({Value(130.0), Value(154.0), Value(144.0)})}; invoke(t112827, NM(283), SITE(74705), t112828, uint32_t(5)); }); });
}
}
(void)({ const Value t112829 = P16_54787; ({ const Value t112830[] = {Value((-2.4)), Value(0.0), Value(16.0), TX(109), Value(Jmod(num(get(i_54784, NM(144), SITE(74706))), 5.0))}; invoke(t112829, NM(296), SITE(74707), t112830, uint32_t(5)); }); });
if ((k_54786 == 0.0)) {
{
(void)({ const Value t112831 = P16_54787; ({ const Value t112832[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(4.6)}), listed({Value((-43.0)), Value(6.4)}), listed({Value((-37.0)), Value(6.4)}), listed({Value((-34.0)), Value(4.6)}), listed({Value((-34.0)), Value(0.0)})}), listed({Value(92.0), Value(118.0), Value(92.0)})}; invoke(t112831, NM(280), SITE(74708), t112832, uint32_t(2)); }); });
}
}
return undefined;
}
// function 17815
Value w8070(const Call& c) { Globals& G = *now_; (void)c;     Value K_54907 = c[0]; Value i_54908 = c[1]; Value T5_54909 = c[2]; 
return ({ const Value t113291 = G.sights3_735; ({ const Value t113292[] = {K_54907, i_54908, T5_54909}; invoke(t113291, NM(2735), SITE(74983), t113292, uint32_t(3)); }); });
}
// has 18187
Value w8120(const Call& c) { (void)c;   const Value k_55219 = c.fn->held_()[0];  Value R5_55225 = c[0]; 
return element(R5_55225, k_55219);
}
// species 18714
Value w8167(const Call& c) { (void)c;     Value r_55392 = c[0]; 
return (less(r_55392, Value(0.75), 0) ? listed({TX(109), Value(7.0), Value(13.0)}) : listed({TX(115), Value(1.5), Value(3.0)}));
}
// wheelmonument 19730
Value w8235(const Call& c) { Globals& G = *now_; (void)c;     Value K_55755 = c[0]; Value q2_55756 = c[1]; Value T5_55757 = c[2]; 
Value P16_55758 = f140(K_55755, T5_55757, undefined); double R5_55759 = 4.6; Value q1_55760 = listed({Value(176.0), Value(84.0), Value(56.0)});
(void)({ const Value t115138 = T5_55757; ({ const Value t115139[] = {get(T5_55757, NM(7), SITE(76155)), get(T5_55757, NM(8), SITE(76156)), Value(4.0)}; invoke(t115138, NM(346), SITE(76157), t115139, uint32_t(3)); }); });
(void)({ const Value t115140 = P16_55758; ({ const Value t115141[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t115140, NM(84), SITE(76158), t115141, uint32_t(5)); }); });
(void)({ const Value t115142 = P16_55758; ({ const Value t115143[] = {Value(0.0), Value((R5_55759 + 0.7)), Value(R5_55759), null}; invoke(t115142, NM(267), SITE(76159), t115143, uint32_t(4)); }); });
(void)({ const Value t115144 = P16_55758; ({ const Value t115145[] = {Value(0.0), Value((R5_55759 + 0.7)), Value((R5_55759 * 0.86)), null}; invoke(t115144, NM(267), SITE(76160), t115145, uint32_t(4)); }); });
(void)({ const Value t115146 = P16_55758; ({ const Value t115147[] = {Value(0.0), Value((R5_55759 + 0.7)), Value(0.8), q1_55760}; invoke(t115146, NM(267), SITE(76161), t115147, uint32_t(4)); }); });
(void)({ const Value t115148 = P16_55758; ({ const Value t115149[] = {({ const Value t115150 = global(NM(181), SITE(76162)); ({ const Value t115151[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w8236, "", 2, {Value(R5_55759)}, 2))}; invoke(t115150, NM(139), SITE(76163), t115151, uint32_t(2)); }); }), q1_55760, Value(Jmax(1.4, (0.2 * num(get(T5_55757, NM(270), SITE(76164))))))}; invoke(t115148, NM(281), SITE(76165), t115149, uint32_t(3)); }); });
{ double e_55764 = 0.0;
for (; (e_55764 < 10.0); (e_55764 = (e_55764 + 1.0))) {
{
double u_55765 = ((({ double t115153 = e_55764; (t115153 * G.TAU7_477); }) / 10.0) + 0.3);
(void)({ const Value t115154 = P16_55758; ({ const Value t115155[] = {listed({listed({Value((std::cos(u_55765) * R5_55759)), Value(((R5_55759 + 0.7) + (std::sin(u_55765) * R5_55759)))}), listed({Value((std::cos(u_55765) * (R5_55759 + 1.1))), Value(((R5_55759 + 0.7) + (std::sin(u_55765) * (R5_55759 + 1.1))))}), listed({Value((std::cos((u_55765 + 0.22)) * (R5_55759 + 1.0))), Value(((R5_55759 + 0.7) + (std::sin((u_55765 + 0.22)) * (R5_55759 + 1.0))))}), listed({Value((std::cos((u_55765 + 0.24)) * R5_55759)), Value(((R5_55759 + 0.7) + (std::sin((u_55765 + 0.24)) * R5_55759)))})}), q1_55760}; invoke(t115154, NM(280), SITE(76166), t115155, uint32_t(2)); }); });
}
} }
if (truthy(({ const Value t115159 = ({ const Value t115156[] = {K_55755}; call(G.out_800, undefined, t115156, uint32_t(1)); }); !truthy(t115159) ? t115159 : Value(less(({ const Value t115157 = T5_55757; ({ const Value t115158[] = {Value(2.0)}; invoke(t115157, NM(165), SITE(76167), t115158, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
{
(void)({ const Value t115160[] = {K_55755, q2_55756, Value(6.0), made(SHAPE(235), {Value((-1.0)), TX(967)})}; call(G.one2_802, undefined, t115160, uint32_t(4)); });
(void)({ const Value t115161 = K_55755; ({ const Value t115162[] = {Value((num(get(q2_55756, NM(78), SITE(76168))) - 2.4)), get(q2_55756, NM(146), SITE(76169)), ({ const Value t115163[] = {K_55755, add(get(q2_55756, NM(148), SITE(76170)), Value(2.0)), made(SHAPE(578), {TX(1308)})}; call(G.kids_488, undefined, t115163, uint32_t(3)); })}; invoke(t115161, NM(164), SITE(76171), t115162, uint32_t(3)); }); });
}
}
return undefined;
}
// flowerfield 19794
Value w8240(const Call& c) { Globals& G = *now_; (void)c;     Value K_55797 = c[0]; Value q2_55798 = c[1]; Value T5_55799 = c[2]; 
Value doy_55800 = ({ const Value t115261[] = {K_55797}; call(G.doyOf_487, undefined, t115261, uint32_t(1)); }); Value P16_55801 = f140(K_55797, T5_55799, undefined);
if ((less(doy_55800, Value(334.0), 1) && less(doy_55800, Value(359.0), 0))) {
{
(void)({ const Value t115262 = P16_55801; ({ const Value t115263[] = {({ Arr* t115264 = array(2); t115264->push(listed({listed({Value((-7.0)), Value(1.0)}), listed({Value(7.0), Value(1.0)})})); spread(t115264, ({ const Value t115265 = listed({Value((-7.0)), Value((-3.5)), Value(0.0), Value(3.5), Value(7.0)}); ({ const Value t115266[] = {Value(function(w8241, "", 1, {}, 2))}; invoke(t115265, NM(16), SITE(76246), t115266, uint32_t(1)); }); })); Value{t115264}; }), listed({Value(150.0), Value(122.0), Value(88.0)}), Value(1.1)}; invoke(t115262, NM(281), SITE(76247), t115263, uint32_t(3)); }); });
{ double e_55804 = 0.0;
for (; (e_55804 < 11.0); (e_55804 = (e_55804 + 1.0))) {
(void)({ const Value t115268 = P16_55801; ({ const Value t115269[] = {Value(((-6.4) + (e_55804 * 1.25))), Value(0.0), Value((1.6 + (1.2 * num(({ const Value t115270 = T5_55799; ({ const Value t115271[] = {Value(e_55804)}; invoke(t115270, NM(165), SITE(76248), t115271, uint32_t(1)); }); }))))), TX(137), Value(e_55804)}; invoke(t115268, NM(296), SITE(76249), t115269, uint32_t(5)); }); });
} }
(void)({ const Value t115272 = P16_55801; ({ const Value t115273[] = {Value((-10.0)), Value(0.0), Value(2.0), Value(2.0), listed({Value(140.0), Value(100.0), Value(70.0)})}; invoke(t115272, NM(84), SITE(76250), t115273, uint32_t(5)); }); });
(void)({ const Value t115274 = P16_55801; ({ const Value t115275[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.1)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.75)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(3.1)})}), ({ const Value t115276 = global(NM(181), SITE(76251)); ({ const Value t115277[] = {made(SHAPE(12), {Value(25.0)}), Value(function(w8242, "", 2, {}, 2))}; invoke(t115276, NM(139), SITE(76252), t115277, uint32_t(2)); }); })}), get(P16_55801, NM(274), SITE(76253)), Value(0.9)}; invoke(t115274, NM(281), SITE(76254), t115275, uint32_t(3)); }); });
(void)({ const Value t115278 = P16_55801; ({ const Value t115279[] = {Value((-3.2)), Value(3.3), Value(6.4), Value(0.95), listed({Value(58.0), Value(84.0), Value(62.0)})}; invoke(t115278, NM(84), SITE(76255), t115279, uint32_t(5)); }); });
(void)({ const Value t115280 = P16_55801; ({ const Value t115281[] = {listed({listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.6)), Value(3.3)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(3.3)})})}), get(P16_55801, NM(274), SITE(76256)), Value(1.0)}; invoke(t115280, NM(281), SITE(76257), t115281, uint32_t(3)); }); });
(void)({ const Value t115282 = P16_55801; ({ const Value t115283[] = {TX(6768), Value(0.0), Value(3.54), Value(0.62), listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t115282, NM(39), SITE(76258), t115283, uint32_t(5)); }); });
{ double e_55807 = 0.0;
for (; (e_55807 <= 12.0); (e_55807 = (e_55807 + 1.0))) {
(void)({ const Value t115285 = P16_55801; ({ const Value t115286[] = {Value(((-7.0) + ((e_55807 * 14.0) / 12.0))), Value((3.0 - (0.3 * std::sin((e_55807 * 1.05))))), Value(1.7), listed({Value(255.0), Value(216.0), Value(130.0)}), Value(0.95), Value(0.5)}; invoke(t115285, NM(292), SITE(76259), t115286, uint32_t(6)); }); });
} }
(void)({ const Value t115287[] = {K_55797, q2_55798, Value(1.0), made(SHAPE(1360), {Value(3.0), TX(576), Value((-1.0))})}; call(G.one2_802, undefined, t115287, uint32_t(4)); });
(void)({ const Value t115288[] = {K_55797, q2_55798, Value(3.4), made(SHAPE(1361), {Value(3.0), TX(6741), TX(968), Value(1.0)}), Value(1.0)}; call(G.one2_802, undefined, t115288, uint32_t(5)); });
(void)({ const Value t115289 = K_55797; ({ const Value t115290[] = {Value((num(get(q2_55798, NM(78), SITE(76260))) - 1.0)), get(q2_55798, NM(146), SITE(76261)), ({ const Value t115291[] = {K_55797, add(get(q2_55798, NM(148), SITE(76262)), Value(2.0)), made(SHAPE(1362), {TX(1308), Value(3.0), TX(6742)})}; call(G.kids_488, undefined, t115291, uint32_t(3)); })}; invoke(t115289, NM(164), SITE(76263), t115290, uint32_t(3)); }); });
return undefined;
}
}
double on13_55802 = ({ Value t115294 = ({ const Value t115292[] = {doy_55800, Value(176.0), Value(200.0)}; call(G.ease_259, undefined, t115292, uint32_t(3)); }); (num(t115294) * (1.0 - num(({ const Value t115293[] = {doy_55800, Value(276.0), Value(296.0)}; call(G.ease_259, undefined, t115293, uint32_t(3)); })))); });
(void)({ const Value t115295 = P16_55801; ({ const Value t115296[] = {Value((-6.4)), Value(1.0), Value(3.0), Value(1.3), listed({Value(58.0), Value(96.0), Value(72.0)})}; invoke(t115295, NM(84), SITE(76264), t115296, uint32_t(5)); }); });
(void)({ const Value t115297 = P16_55801; ({ const Value t115298[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.0)})}), listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(1.0)})})}), get(P16_55801, NM(274), SITE(76265)), Value(1.1)}; invoke(t115297, NM(281), SITE(76266), t115298, uint32_t(3)); }); });
(void)({ const Value t115299 = P16_55801; ({ const Value t115300[] = {TX(197), Value((-4.9)), Value(1.45), Value(0.66), listed({Value(246.0), Value(236.0), Value(200.0)})}; invoke(t115299, NM(39), SITE(76267), t115300, uint32_t(5)); }); });
if ((on13_55802 > 0.1)) {
{ double e_55808 = 0.0;
for (; (e_55808 < 26.0); (e_55808 = (e_55808 + 1.0))) {
{
double a2_55809 = ((-2.4) + (e_55808 * 0.42)); double h4_55810 = ((1.1 + (0.7 * num(({ const Value t115302 = T5_55799; ({ const Value t115303[] = {Value(e_55808)}; invoke(t115302, NM(165), SITE(76268), t115303, uint32_t(1)); }); })))) * on13_55802);
(void)({ const Value t115304 = P16_55801; ({ const Value t115305[] = {listed({listed({listed({Value(a2_55809), Value(0.0)}), listed({Value(a2_55809), Value(h4_55810)})})}), listed({Value(84.0), Value(116.0), Value(60.0)}), Value(0.9)}; invoke(t115304, NM(281), SITE(76269), t115305, uint32_t(3)); }); });
(void)({ const Value t115306 = P16_55801; ({ const Value t115307[] = {Value(a2_55809), Value(h4_55810), Value(0.24), ({ Value t115308 = listed({listed({Value(226.0), Value(184.0), Value(50.0)}), listed({Value(226.0), Value(190.0), Value(60.0)}), listed({Value(196.0), Value(60.0), Value(90.0)}), listed({Value(222.0), Value(120.0), Value(60.0)})}); element(t115308, double(i32(e_55808) & i32(3.0))); }), Value(false)}; invoke(t115306, NM(267), SITE(76270), t115307, uint32_t(5)); }); });
if (!truthy(double(i32(e_55808) & i32(2.0)))) {
(void)({ const Value t115309 = P16_55801; ({ const Value t115310[] = {Value(a2_55809), Value(h4_55810), Value(0.1), listed({Value(92.0), Value(62.0), Value(40.0)}), Value(false)}; invoke(t115309, NM(267), SITE(76271), t115310, uint32_t(5)); }); });
}
}
} }
}
if (truthy(({ const bool t115312 = (on13_55802 > 0.5); !t115312 ? Value(t115312) : ({ const Value t115311[] = {K_55797}; call(G.out_800, undefined, t115311, uint32_t(1)); }); }))) {
(void)({ const Value t115313[] = {K_55797, q2_55798, Value(3.0), made(SHAPE(1362), {TX(968), Value(2.0), TX(6769)})}; call(G.one2_802, undefined, t115313, uint32_t(4)); });
}
return undefined;
}
// function 23044
Value w8373(const Call& c) { (void)c;   const Value g_56347 = c.fn->held_()[0];  const Value t116258 = listOf(c[0]); Value c2_56348 = element(t116258, 0.0); Value p_56349 = element(t116258, 1.0); 
return ({ const Value t116259 = g_56347; ({ const Value t116260[] = {p_56349, c2_56348}; invoke(t116259, NM(45), SITE(76693), t116260, uint32_t(2)); }); });
}
// function 23334
Value w8398(const Call& c) { (void)c;     Value q2_56444 = c[0]; 
return ({ const Value t116474 = q2_56444; ({ const Value t116475[] = {TX(340)}; invoke(t116474, NM(20), SITE(76789), t116475, uint32_t(1)); }); });
}
// function 26370
Value w8433(const Call& c) { (void)c;     Value a2_56566 = c[0]; 
return ({ const Value t116724 = ({ const Value t116722 = a2_56566; ({ const Value t116723[] = {TX(1)}; invoke(t116722, NM(20), SITE(76946), t116723, uint32_t(1)); }); }); ({ const Value t116725[] = {global(NM(601), SITE(76947))}; invoke(t116724, NM(16), SITE(76948), t116725, uint32_t(1)); }); });
}
// function 26379
Value w8443(const Call& c) { (void)c;     Value v_56583 = c[0]; 
return ({ const Value t116762 = ({ const Value t116760 = Value(Jround(num(v_56583))); ({ const Value t116761[] = {Value(16.0)}; invoke(t116760, NM(1131), SITE(76966), t116761, uint32_t(1)); }); }); ({ const Value t116763[] = {Value(2.0), TX(10)}; invoke(t116762, NM(1132), SITE(76967), t116763, uint32_t(2)); }); });
}
// dress 26413
Value w8459(const Call& c) { Globals& G = *now_; (void)c;     Value i_56613 = c[0]; Value coat3_56614 = c[1]; 
Value A3_56615 = element(G.ART_990, i_56613); Value c2_56616 = (equal(element(({ const Value t116863 = coat3_56614; truthy(t116863) ? t116863 : TX(2); }), 0.0), TX(550)) ? coat3_56614 : TX(403)); double n3_56617 = ({ double t116864 = (num(i_56613) * 7.0); Jmod(t116864, num(lengthOf(G.SUITS_1005, SITE(77015)))); }); Value s2_56618 = ({ const Value t116869 = ({ const Value t116867 = ({ const Value t116865 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t116866[] = {Value(function(w8460, "", 1, {Value(n3_56617)}, 2))}; invoke(t116865, NM(16), SITE(77016), t116866, uint32_t(1)); }); }); ({ const Value t116868[] = {Value(function(w8461, "", 1, {c2_56616}, 2))}; invoke(t116867, NM(386), SITE(77017), t116868, uint32_t(1)); }); }); truthy(t116869) ? t116869 : element(G.SUITS_1005, 2.0); });
return ({ Obj* t116870 = object(2); copyInto(t116870, (truthy(({ Value t116872; t116872 = ({ const Value t116873 = A3_56615; if (t116873.none()) goto L116871; get(t116873, NM(1850), SITE(77018)); }); L116871: t116872; })) ? made(SHAPE(1383), {G.SUIT_982, TX(6887), TX(402)}) : made(SHAPE(1384), {element(s2_56618, 0.0), element(s2_56618, 1.0)}))); copyInto(t116870, (truthy(({ Value t116875; t116875 = ({ const Value t116876 = A3_56615; if (t116876.none()) goto L116874; get(t116876, NM(113), SITE(77020)); }); L116874: t116875; })) ? made(SHAPE(1385), {get(A3_56615, NM(113), SITE(77019))}) : Value(0.0))); Value{t116870}; });
}
// raised 26417
Value w8462(const Call& c) { (void)c;     Value R5_56621 = c[0]; Value q2_56622 = c[1]; 
Value P16_56623 = ({ const Value t116882 = ({ const Value t116880 = ({ const Value t116879 = get(R5_56621, NM(686), SITE(77021)); invoke(t116879, NM(615), SITE(77022), nullptr, uint32_t(0)); }); ({ const Value t116881[] = {regex(TX(341), "")}; invoke(t116880, NM(20), SITE(77023), t116881, uint32_t(1)); }); }); ({ const Value t116883[] = {Value(function(w8463, "", 1, {}, 2))}; invoke(t116882, NM(16), SITE(77024), t116883, uint32_t(1)); }); }); const Value t116884 = listOf(element(P16_56623, 0.0)); Value sx_56624 = element(t116884, 0.0); Value sy_56625 = element(t116884, 1.0); double n3_56626 = (num(lengthOf(P16_56623, SITE(77025))) - 1.0); double w_56627 = (num(get(q2_56622, NM(120), SITE(77026))) * 9.0); Value L3_56628 = listed({listed({sx_56624, sy_56625}), listed({add(sx_56624, Value(27.0)), add(sy_56625, Value(2.0))}), listed({add(add(sx_56624, Value(37.0)), Value(w_56627)), ({ Value t116885 = add(sy_56625, Value(31.0)); add(t116885, Value((num(get(q2_56622, NM(1030), SITE(77027))) * 100.0))); })})}); Value l_56630 = ({ const Value t116886 = P16_56623; ({ const Value t116887[] = {Value(function(w8465, "", 2, {Value(n3_56626), q2_56622, L3_56628}, 2))}; invoke(t116886, NM(16), SITE(77028), t116887, uint32_t(1)); }); });
Value e_56631 = element(l_56630, n3_56626); Value b_56632 = element(l_56630, (n3_56626 - 1.0)); double d_56633 = ({ const double t116891 = ({ double t116890 = ({ Value t116888 = element(e_56631, 0.0); (num(t116888) - num(element(b_56632, 0.0))); }); Jhypot(t116890, ({ Value t116889 = element(e_56631, 1.0); (num(t116889) - num(element(b_56632, 1.0))); })); }); truthy(t116891) ? t116891 : 1.0; }); double ux_56634 = (({ Value t116892 = element(e_56631, 0.0); (num(t116892) - num(element(b_56632, 0.0))); }) / d_56633); double uy_56635 = (({ Value t116893 = element(e_56631, 1.0); (num(t116893) - num(element(b_56632, 1.0))); }) / d_56633); Value t_56636 = Value(function(w8466, "t", 1, {}, 2)); Value open11_56638 = (truthy(get(q2_56622, NM(2750), SITE(77030))) ? Value(0.0) : get(q2_56622, NM(668), SITE(77029)));
return made(SHAPE(1386), {f602(({ const Value t116896 = ({ const Value t116894 = l_56630; ({ const Value t116895[] = {t_56636}; invoke(t116894, NM(16), SITE(77031), t116895, uint32_t(1)); }); }); ({ const Value t116897[] = {TX(249)}; invoke(t116896, NM(17), SITE(77032), t116897, uint32_t(1)); }); })), ({ Arr* t116898 = array(2); spread(t116898, (less(open11_56638, Value(0.3), 1) ? ({ const Value t116901 = ({ const Value t116899 = listed({Value((-1.0)), Value(0.0), Value(1.0)}); ({ const Value t116900[] = {Value(function(w8469, "", 1, {open11_56638, t_56636, e_56631, Value(ux_56634), Value(uy_56635)}, 2))}; invoke(t116899, NM(16), SITE(77033), t116900, uint32_t(1)); }); }); ({ const Value t116902[] = {f602(glue({f8468(1.0, (-2.0), 1.7, t_56636, e_56631, ux_56634, uy_56635), TX(249), f8468(5.0, (-7.0), 1.5, t_56636, e_56631, ux_56634, uy_56635)}))}; invoke(t116901, NM(418), SITE(77034), t116902, uint32_t(1)); }); }) : Value(array()))); t116898->push(f602(glue({f8468((-1.0), 0.0, 3.9, t_56636, e_56631, ux_56634, uy_56635), TX(249), f8468(5.5, 0.0, 4.6, t_56636, e_56631, ux_56634, uy_56635)}))); Value{t116898}; })});
}
// t 26425
Value f8466(Value v_56649) { 
return ({ const Value t116917 = ({ const Value t116915 = v_56649; ({ const Value t116916[] = {Value(function(w8467, "", 1, {}, 2))}; invoke(t116915, NM(16), SITE(77040), t116916, uint32_t(1)); }); }); invoke(t116917, NM(17), SITE(77041), nullptr, uint32_t(0)); });
}
Value w8466(const Call& c) { (void)c;  return Value(f8466(c[0])); }
// function 29013
Value w8538(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const bool truck3_56864 = truthy(c.fn->held_()[0]); const Value A3_56850 = c.fn->held_()[1];  Value q2_56867 = c[0]; 
return ({ const Value t117448 = self; ({ const Value t117449[] = {q2_56867, (truthy(({ const bool t117453 = truck3_56864; !t117453 ? Value(t117453) : get(A3_56850, NM(527), SITE(77483)); })) ? Value((less(({ const Value t117450 = self; invoke(t117450, NM(1308), SITE(77480), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.LONG2_1080 : G.DOUBLE_1081)) : ({ const Value t117451[] = {get(A3_56850, NM(2759), SITE(77481)), ({ const Value t117452 = self; invoke(t117452, NM(1308), SITE(77482), nullptr, uint32_t(0)); })}; call(G.pickWay_1083, undefined, t117451, uint32_t(2)); })), TX(6906)}; invoke(t117448, NM(2755), SITE(77484), t117449, uint32_t(3)); }); });
}
// far7 29690
double f8586(Value o_57076) { Globals& G = *now_; 
return (truthy(get(o_57076, NM(746), SITE(78125))) ? G.WAIL_1129 : G.RANGE_1128);
}
// function 29726
Value w8598(const Call& c) { (void)c;   const Value T5_57100 = c.fn->held_()[0];  Value a2_57111 = c[0]; Value b_57112 = c[1]; 
return Value(({ double t118143 = f8595(a2_57111, T5_57100); (t118143 - f8595(b_57112, T5_57100)); }));
}
// function 30123
Value w8634(const Call& c) { (void)c;   const Value w_57306 = c.fn->held_()[0]; const Value T5_57305 = c.fn->held_()[1];  Value s2_57307 = c[0]; 
Value i_57308 = element(({ const Value t118635 = w_57306; ({ const Value t118636[] = {Value((num(s2_57307) - 150.0)), add(s2_57307, Value(150.0)), TX(248)}; invoke(t118635, NM(75), SITE(78760), t118636, uint32_t(3)); }); }), 0.0);
return (truthy(i_57308) ? ({ const Value t118640 = ({ Value t118639 = made(SHAPE(1411), {Value(0.0), Value(1.0)}); element(t118639, element(({ Value t118638 = ({ const Value t118637 = get(T5_57305, NM(161), SITE(78761)); truthy(t118637) ? t118637 : Value(0.0); }); f23(i_57308, t118638, get(w_57306, NM(79), SITE(78762))); }), 0.0)); }); !t118640.none() ? t118640 : Value(2.0); }) : Value(0.0));
}
// z 30517
Value w8669(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57481 = c[0]; 
return ({ const Value t119045 = get(get(self, NM(566), SITE(79165)), NM(4), SITE(79166)); ({ const Value t119046[] = {get(o_57481, NM(78), SITE(79167)), get(o_57481, NM(54), SITE(79168)), get(o_57481, NM(152), SITE(79169))}; invoke(t119045, NM(146), SITE(79170), t119046, uint32_t(3)); }); });
}
// flee 31056
Value w8726(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57808 = c[0]; Value r_57809 = c[1]; Value t_57810 = c[2]; Value why_57811 = c[3]; Value how_57812 = c[4]; 
Value T5_57813 = get(self, NM(566), SITE(79885)); Value S37_57814 = get(self, NM(769), SITE(79886)); bool first3_57815 = ({ Value t119785 = get(o_57808, NM(2806), SITE(79887)); equal(t119785, ({ 0.0; undefined; })); });
if (truthy(get(r_57809, NM(348), SITE(79888)))) {
{
Value q2_57817 = get(r_57809, NM(348), SITE(79889)); Value was_57818 = get(q2_57817, NM(2806), SITE(79890));
(void)({ const Value t119786 = ({ 0.0; undefined; }); set(q2_57817, NM(2074), t119786, SITE(79891)); t119786; });
(void)({ const double t119787 = 0.0; set(q2_57817, NM(2804), Value(t119787), SITE(79892)); t119787; });
(void)({ const Value t119790 = ({ const Value t119788 = S37_57814; ({ const Value t119789[] = {q2_57817, get(r_57809, NM(80), SITE(79893))}; invoke(t119788, NM(2074), SITE(79894), t119789, uint32_t(2)); }); }); set(q2_57817, NM(2806), t119790, SITE(79895)); t119790; });
(void)({ const Value t119791 = get(T5_57813, NM(984), SITE(79896)); ({ const Value t119792[] = {q2_57817, get(q2_57817, NM(2806), SITE(79897)), Value(1.1), Value(true)}; invoke(t119791, NM(2074), SITE(79898), t119792, uint32_t(4)); }); });
if (truthy(({ const bool t119793 = equal(was_57818, ({ 0.0; undefined; })); t119793 ? Value(t119793) : get(r_57809, NM(120), SITE(79899)); }))) {
{
({ const Value t119794 = get(self, NM(1890), SITE(79900)); const Value t119795 = (truthy(get(r_57809, NM(120), SITE(79901))) ? TX(6926) : TX(6927)); const Value t119796 = element(t119794, t119795); const double t119797 = (num(t119796) + 1.0); put(t119794, t119795, Value(t119797)); t119797; });
(void)({ const Value t119798 = self; ({ const Value t119799[] = {q2_57817, Value(G.LONG2_1080), TX(6925), Value(0.15)}; invoke(t119798, NM(2192), SITE(79902), t119799, uint32_t(4)); }); });
}
}
if (truthy(get(r_57809, NM(120), SITE(79903)))) {
(void)({ const Value t119800 = get(get(r_57809, NM(120), SITE(79904)), NM(710), SITE(79905)); set(q2_57817, NM(2848), t119800, SITE(79906)); t119800; });
}
(void)({ const Value t119801 = add(get(T5_57813, NM(161), SITE(79907)), Value(1.2)); set(q2_57817, NM(2849), t119801, SITE(79908)); t119801; });
(void)({ Value t119803; t119803 = ({ const Value t119804 = self; const Value t119805 = get(t119804, NM(1995), SITE(79909)); if (t119805.none()) goto L119802; ({ const Value t119806[] = {made(SHAPE(1426), {q2_57817, (truthy(get(r_57809, NM(120), SITE(79910))) ? Value(9.0) : t_57810), ({ const Value t119807 = get(r_57809, NM(120), SITE(79911)); truthy(t119807) ? t119807 : made(SHAPE(1427), {get(r_57809, NM(80), SITE(79912)), Value(false)}); }), (truthy(get(r_57809, NM(120), SITE(79913))) ? TX(6926) : TX(6927))})}; call(t119805, t119804, t119806, uint32_t(1)); }); }); L119802: t119803; });
}
}
Value l_57816 = ({ const Value t119808 = S37_57814; ({ const Value t119809[] = {o_57808, get(r_57809, NM(146), SITE(79914))}; invoke(t119808, NM(2074), SITE(79915), t119809, uint32_t(2)); }); });
(void)({ const Value t119810 = ({ 0.0; undefined; }); set(o_57808, NM(2074), t119810, SITE(79916)); t119810; });
(void)({ const double t119811 = 0.0; set(o_57808, NM(2804), Value(t119811), SITE(79917)); t119811; });
(void)({ const Value t119812 = l_57816; set(o_57808, NM(2806), t119812, SITE(79918)); t119812; });
(void)({ const Value t119813 = get(r_57809, NM(710), SITE(79919)); set(o_57808, NM(2848), t119813, SITE(79920)); t119813; });
(void)({ const Value t119814 = (truthy(get(r_57809, NM(1314), SITE(79922))) ? get(r_57809, NM(146), SITE(79921)) : ({ 0.0; undefined; })); set(o_57808, NM(2844), t119814, SITE(79923)); t119814; });
(void)({ const Value t119815 = get(T5_57813, NM(984), SITE(79924)); ({ const Value t119816[] = {o_57808, l_57816, Value(Jmax(0.7, Jmin(3.0, num(add(t_57810, Value(0.5)))))), Value(true)}; invoke(t119815, NM(2074), SITE(79925), t119816, uint32_t(4)); }); });
if ((((!truthy(get(r_57809, NM(710), SITE(79926))) && (std::fabs((num(l_57816) - Jround(num(l_57816)))) < 0.2)) && less(l_57816, Value((-0.2)), 1)) && less(l_57816, Value((num(({ const Value t119817[] = {get(o_57808, NM(730), SITE(79927)), get(o_57808, NM(152), SITE(79928))}; call(G.lanesOf_276, undefined, t119817, uint32_t(2)); })) - 0.5)), 0))) {
{
(void)({ const double t119818 = Jround(num(l_57816)); set(o_57808, NM(553), Value(t119818), SITE(79929)); t119818; });
(void)({ const double t119819 = 0.0; set(o_57808, NM(2375), Value(t119819), SITE(79930)); t119819; });
}
}
(void)({ Value t119821; t119821 = ({ const Value t119822 = self; const Value t119823 = get(t119822, NM(1995), SITE(79931)); if (t119823.none()) goto L119820; ({ const Value t119824[] = {made(SHAPE(1426), {o_57808, t_57810, r_57809, why_57811})}; call(t119823, t119822, t119824, uint32_t(1)); }); }); L119820: t119821; });
if (!first3_57815) {
return undefined;
}
({ const Value t119825 = get(self, NM(1890), SITE(79932)); const Value t119826 = why_57811; const Value t119827 = element(t119825, t119826); const double t119828 = (num(t119827) + 1.0); put(t119825, t119826, Value(t119828)); t119828; });
(void)({ const double t119829 = 1.0; set(self, NM(2293), Value(t119829), SITE(79933)); t119829; });
(void)({ const Value t119830 = why_57811; set(self, NM(1314), t119830, SITE(79934)); t119830; });
if (!equal(how_57812, ({ 0.0; undefined; }))) {
(void)({ const Value t119831 = self; ({ const Value t119832[] = {o_57808, how_57812, TX(6925)}; invoke(t119831, NM(2192), SITE(79935), t119832, uint32_t(3)); }); });
}
return undefined;
}
// function 31318
Value w8738(const Call& c) { (void)c;     Value a2_57927 = c[0]; Value b_57928 = c[1]; 
return Value(({ Value t120239 = get(a2_57927, NM(78), SITE(80391)); (num(t120239) - num(get(b_57928, NM(78), SITE(80392)))); }));
}
// halt 32043
Value w8809(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58285 = c[0]; 
Value r_58286 = null;
for (Walk t121347(get(self, NM(2805), SITE(81550))); t121347.next();) { Value h4_58287 = t121347.now();
if (truthy(get(h4_58287, NM(247), SITE(81551)))) {
{
double d_58288 = ({ double t121349 = (({ double t121348 = (num(get(h4_58287, NM(78), SITE(81552))) - num(s2_58285)); (t121348 - num(get(h4_58287, NM(376), SITE(81553)))); }) - 7.5); (t121349 - (num(get(self, NM(59), SITE(81554))) / 2.0)); });
if ((((d_58288 > (-1.0)) && (!truthy(r_58286) || less(Value(d_58288), get(r_58286, NM(253), SITE(81555)), 0))) && !({ Value t121350 = get(self, NM(2879), SITE(81556)); equal(t121350, get(h4_58287, NM(78), SITE(81557))); }))) {
(void)(r_58286 = made(SHAPE(1432), {Value(d_58288), Value(0.0), get(h4_58287, NM(78), SITE(81558))}));
}
}
}
}
if ((!truthy(r_58286) || less(get(r_58286, NM(253), SITE(81559)), Value(260.0), 1))) {
return null;
}
for (Walk t121351(get(self, NM(210), SITE(81560))); t121351.next();) { Value o_58289 = t121351.now();
if (((less(get(o_58289, NM(152), SITE(81561)), Value(0.0), 1) && !truthy(get(o_58289, NM(557), SITE(81562)))) && (std::fabs(({ Value t121352 = get(o_58289, NM(54), SITE(81563)); (num(t121352) - Jmax(0.0, num(get(self, NM(585), SITE(81564))))); })) < 0.5))) {
{
double d_58290 = (({ double t121354 = (num(get(o_58289, NM(78), SITE(81565))) - num(s2_58285)); (t121354 - (num(({ Value t121353 = get(o_58289, NM(59), SITE(81566)); add(t121353, get(self, NM(59), SITE(81567))); })) / 2.0)); }) - 2.5);
if ((((d_58290 > (-1.0)) && less(Value(d_58290), get(r_58286, NM(253), SITE(81568)), 0)) && ({ Value t121355 = get(o_58289, NM(78), SITE(81569)); less(t121355, get(r_58286, NM(78), SITE(81570)), 0); }))) {
(void)(r_58286 = made(SHAPE(1432), {Value(d_58290), Value((less(get(o_58289, NM(194), SITE(81572)), Value(1.0), 0) ? 0.0 : (num(get(o_58289, NM(194), SITE(81571))) * 0.6))), get(r_58286, NM(78), SITE(81573))}));
}
}
}
}
return r_58286;
}
// function 32640
Value w8823(const Call& c) { (void)c;   const Value m3_58491 = c.fn->held_()[0]; const Value o_58479 = c.fn->held_()[1];  Value h4_58516 = c[0]; 
return Value(((!truthy(({ const Value t122389 = get(h4_58516, NM(247), SITE(82877)); !truthy(t122389) ? t122389 : m3_58491; })) && (({ double t122391 = ({ Value t122390 = get(h4_58516, NM(78), SITE(82878)); (num(t122390) - num(get(o_58479, NM(78), SITE(82879)))); }); (t122391 * num(get(o_58479, NM(152), SITE(82880)))); }) > (-20.0))) && (({ double t122393 = ({ Value t122392 = get(h4_58516, NM(78), SITE(82881)); (num(t122392) - num(get(o_58479, NM(78), SITE(82882)))); }); (t122393 * num(get(o_58479, NM(152), SITE(82883)))); }) < 330.0)));
}
// guitar 33213
Value w8886(const Call& c) { Globals& G = *now_; (void)c;     Value t_58670 = c[0]; 
return made(SHAPE(1460), {listed({Value((0.1 + (0.02 * num(({ const Value t122677[] = {Value((num(t_58670) * 9.0))}; call(G.sin2_1211, undefined, t122677, uint32_t(1)); }))))), Value(((-0.36) + (0.06 * num(({ const Value t122678[] = {Value((num(t_58670) * 9.0))}; call(G.sin2_1211, undefined, t122678, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.2) + (0.02 * num(({ const Value t122679[] = {Value((num(t_58670) * 2.0))}; call(G.sin2_1211, undefined, t122679, uint32_t(1)); })))))}), Value((0.16 + (0.06 * num(({ const Value t122680[] = {Value((num(t_58670) * 4.5))}; call(G.sin2_1211, undefined, t122680, uint32_t(1)); }))))), Value(0.04), Value(0.9)});
}
// shrug 33233
Value w8900(const Call& c) { Globals& G = *now_; (void)c;     Value t_58686 = c[0]; 
Value a2_58687 = ({ const Value t122718[] = {t_58686, Value(3.0), Value(0.8), Value(0.1)}; call(G.tog_1222, undefined, t122718, uint32_t(4)); });
return made(SHAPE(1445), {listed({Value(0.3), Value(((-0.42) + (0.2 * num(a2_58687))))}), listed({Value(0.2), Value(((-0.4) + (0.16 * num(a2_58687))))}), Value(0.05)});
}
// cradle 33267
Value w8928(const Call& c) { Globals& G = *now_; (void)c;     Value t_58710 = c[0]; 
return made(SHAPE(1471), {listed({Value(0.24), Value((-0.26))}), listed({Value(0.2), Value((-0.2))}), Value((0.04 * num(({ const Value t122748[] = {Value((num(t_58710) * 1.8))}; call(G.sin2_1211, undefined, t122748, uint32_t(1)); })))), Value(0.3)});
}
// pump 33319
Value w8958(const Call& c) { Globals& G = *now_; (void)c;     Value t_58748 = c[0]; 
double u_58749 = (0.5 + (0.5 * num(({ const Value t122813[] = {Value((num(t_58748) * 9.0))}; call(G.sin2_1211, undefined, t122813, uint32_t(1)); }))));
return made(SHAPE(1485), {Value((0.28 + (0.14 * u_58749))), Value(0.87), listed({Value(0.36), Value(((-0.2) - (0.2 * u_58749)))}), listed({Value(0.1), Value((-0.42))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// rgb4 34250
Value w8967(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58769 = c[0]; 
Value q2_58770 = ({ const Value t122840 = G.RGB_1244; ({ const Value t122841[] = {s2_58769}; invoke(t122840, NM(203), SITE(83086), t122841, uint32_t(1)); }); });
if (truthy(q2_58770)) {
return q2_58770;
}
if (truthy(({ const Value t122842 = global(NM(181), SITE(83087)); ({ const Value t122843[] = {s2_58769}; invoke(t122842, NM(1506), SITE(83088), t122843, uint32_t(1)); }); }))) {
return s2_58769;
}
if (equal(element(s2_58769, 0.0), TX(550))) {
(void)(q2_58770 = (less(lengthOf(s2_58769, SITE(83091)), Value(5.0), 0) ? ({ const Value t122844 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t122845[] = {Value(function(w8968, "", 1, {s2_58769}, 2))}; invoke(t122844, NM(16), SITE(83089), t122845, uint32_t(1)); }); }) : ({ const Value t122846 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t122847[] = {Value(function(w8969, "", 1, {s2_58769}, 2))}; invoke(t122846, NM(16), SITE(83090), t122847, uint32_t(1)); }); })));
} else {
(void)(q2_58770 = ({ const Value t122853 = ({ const Value t122851 = ({ const Value t122850 = ({ const Value t122848 = s2_58769; ({ const Value t122849[] = {regex(TX(6884), "g")}; invoke(t122848, NM(602), SITE(83092), t122849, uint32_t(1)); }); }); truthy(t122850) ? t122850 : listed({Value(120.0), Value(100.0), Value(80.0)}); }); ({ const Value t122852[] = {Value(0.0), Value(3.0)}; invoke(t122851, NM(237), SITE(83093), t122852, uint32_t(2)); }); }); ({ const Value t122854[] = {global(NM(601), SITE(83094))}; invoke(t122853, NM(16), SITE(83095), t122854, uint32_t(1)); }); }));
}
if (less(get(G.RGB_1244, NM(204), SITE(83096)), Value(600.0), 1)) {
(void)({ const Value t122855 = G.RGB_1244; invoke(t122855, NM(205), SITE(83097), nullptr, uint32_t(0)); });
}
(void)({ const Value t122856 = G.RGB_1244; ({ const Value t122857[] = {s2_58769, q2_58770}; invoke(t122856, NM(206), SITE(83098), t122857, uint32_t(2)); }); });
return q2_58770;
}
// function 37545
Value w9066(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_59219 = c[0]; 
return ({ const Value t123666 = ({ const Value t123664 = get(self, NM(1473), SITE(83592)); ({ const Value t123665[] = {element(q2_59219, 0.0)}; invoke(t123664, NM(58), SITE(83593), t123665, uint32_t(1)); }); }); !truthy(t123666) ? t123666 : Value(!truthy(element(q2_59219, 2.0))); });
}
// seats 42723
Value w9303(const Call& c) { Globals& G = *now_; (void)c;     Value T5_60162 = c[0]; 
return listed({listed({Value(({ Value t126860 = get(T5_60162, NM(7), SITE(85975)); (num(t126860) - G.SEAT2_1465); })), Value((G.TZ_1466 - 0.04)), Value(1.0)}), listed({({ Value t126861 = get(T5_60162, NM(7), SITE(85976)); add(t126861, Value(G.SEAT2_1465)); }), Value((G.TZ_1466 - 0.04)), Value((-1.0))}), listed({Value((({ Value t126862 = get(T5_60162, NM(7), SITE(85977)); (num(t126862) - G.SEAT2_1465); }) - 0.16)), Value((G.TZ_1466 + 0.42)), Value(1.0)}), listed({add(({ Value t126863 = get(T5_60162, NM(7), SITE(85978)); add(t126863, Value(G.SEAT2_1465)); }), Value(0.16)), Value((G.TZ_1466 + 0.42)), Value((-1.0))})});
}
// function 42737
static Sleeper g9308(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_60176 = c.fn->held_()[0]; const Value Q6_60168 = c.fn->held_()[1]; const Value i_60177 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t126967 = a2_60176; ({ const Value t126968[] = {element(element(Q6_60168, i_60177), 0.0), element(element(Q6_60168, i_60177), 1.0)}; invoke(t126967, NM(1065), SITE(86047), t126968, uint32_t(2)); }); })});
(void)({ const Value t126969 = element(element(Q6_60168, i_60177), 2.0); set(a2_60176, NM(152), t126969, SITE(86048)); t126969; });
(void)({ const Value t126971 = ({ const Value t126970 = TX(1214); set(a2_60176, NM(151), t126970, SITE(86049)); t126970; }); set(a2_60176, NM(492), t126971, SITE(86050)); t126971; });
co_return undefined;
}
Value w9308(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9308(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45129
Value w9413(const Call& c) { (void)c;   const Value S37_60462 = c.fn->held_()[0];  Value a2_60470 = c[0]; 
return ({ const Value t128950 = a2_60470; ({ const Value t128951[] = {({ const Value t128952 = S37_60462; ({ const Value t128953[] = {TX(88), TX(1308), TX(1103), TX(1155)}; invoke(t128952, NM(1066), SITE(87457), t128953, uint32_t(4)); }); }), Value(5.0)}; invoke(t128950, NM(1069), SITE(87458), t128951, uint32_t(2)); }); });
}
// function 45153
static Sleeper g9416(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60475 = c[0]; 
Value s2_60476 = ({ const Value t128978 = S37_60475; ({ const Value t128979[] = {TX(13), TX(9)}; invoke(t128978, NM(1066), SITE(87477), t128979, uint32_t(2)); }); }); Value a2_60477 = ({ const Value t128980 = S37_60475; ({ const Value t128981[] = {TX(1257), s2_60476}; invoke(t128980, NM(1067), SITE(87478), t128981, uint32_t(2)); }); });
(void)({ const Value t128982 = TX(7015); set(a2_60477, NM(58), t128982, SITE(87479)); t128982; });
(void)({ const Value t128984 = ({ const Value t128983 = TX(1269); set(a2_60477, NM(151), t128983, SITE(87480)); t128983; }); set(a2_60477, NM(492), t128984, SITE(87481)); t128984; });
(void)(co_await Each{({ const Value t128985 = a2_60477; ({ const Value t128986[] = {get(S37_60475, NM(7), SITE(87482)), get(S37_60475, NM(146), SITE(87483)), made(SHAPE(234), {Value(true), Value(0.8)})}; invoke(t128985, NM(1065), SITE(87484), t128986, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128987 = a2_60477; ({ const Value t128988[] = {TX(1269), Value(3.0)}; invoke(t128987, NM(1069), SITE(87485), t128988, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128989 = a2_60477; ({ const Value t128990[] = {TX(1269), Value(3.0), made(SHAPE(231), {Value((-num(get(a2_60477, NM(152), SITE(87486)))))})}; invoke(t128989, NM(1069), SITE(87487), t128990, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128991 = a2_60477; ({ const Value t128992[] = {Value((equal(s2_60476, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(234), {Value(true), Value(0.8)})}; invoke(t128991, NM(585), SITE(87488), t128992, uint32_t(2)); }); })});
co_return undefined;
}
Value w9416(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9416(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// q2 46194
Value w9459(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_60651 = c[0]; 
return element(l_60651, double(i32(({ Value t129609 = ({ const Value t129608 = self; invoke(t129608, NM(165), SITE(87997), nullptr, uint32_t(0)); }); (num(t129609) * num(lengthOf(l_60651, SITE(87998)))); })) | i32(0.0)));
}
// step 46393
Value w9493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_60725 = c[0]; 
(void)({ const Value t129804 = self; const Value t129806 = get(t129804, NM(160), SITE(88161)); const Value t129807 = add(t129806, dt_60725); set(t129804, NM(160), t129807, SITE(88162)); t129807; });
for (Walk t129808(({ Arr* t129809 = array(1); spread(t129809, get(self, NM(1534), SITE(88163))); Value{t129809}; })); t129808.next();) { Value q2_60726 = t129808.now();
if (truthy(({ const bool t129812 = !truthy(get(q2_60726, NM(1007), SITE(88164))); !t129812 ? Value(t129812) : get(({ const Value t129810 = get(q2_60726, NM(1086), SITE(88165)); ({ const Value t129811[] = {dt_60725}; invoke(t129810, NM(531), SITE(88166), t129811, uint32_t(1)); }); }), NM(1007), SITE(88167)); }))) {
(void)({ const bool t129813 = true; set(q2_60726, NM(1007), Value(t129813), SITE(88168)); t129813; });
}
}
(void)({ const Value t129816 = ({ const Value t129814 = get(self, NM(1534), SITE(88169)); ({ const Value t129815[] = {Value(function(w9494, "", 1, {}, 2))}; invoke(t129814, NM(53), SITE(88170), t129815, uint32_t(1)); }); }); set(self, NM(1534), t129816, SITE(88171)); t129816; });
for (Walk t129817(get(self, NM(210), SITE(88172))); t129817.next();) { Value a2_60728 = t129817.now();
{
if (less(get(a2_60728, NM(668), SITE(88173)), Value(0.0), 0)) {
(void)({ const double t129818 = 0.0; set(a2_60728, NM(668), Value(t129818), SITE(88174)); t129818; });
}
(void)({ const Value t129819 = a2_60728; const Value t129821 = get(t129819, NM(160), SITE(88175)); const Value t129822 = add(t129821, dt_60725); set(t129819, NM(160), t129822, SITE(88176)); t129822; });
if (truthy(({ const Value t129825 = ({ const Value t129823 = get(a2_60728, NM(1090), SITE(88177)); !truthy(t129823) ? t129823 : Value(!truthy(get(a2_60728, NM(2919), SITE(88178)))); }); !truthy(t129825) ? t129825 : ({ Value t129824 = G.FOWL_1282; element(t129824, get(a2_60728, NM(1090), SITE(88179))); }); }))) {
{
double v_60729 = (less(dt_60725, Value(0.0), 1) ? (num(({ const Value t129826[] = {Value(({ Value t129830 = ({ const Value t129827 = get(a2_60728, NM(668), SITE(88180)); truthy(t129827) ? t129827 : Value(0.0); }); (num(t129830) - num(({ const Value t129829 = ({ const Value t129828 = get(a2_60728, NM(2930), SITE(88181)); !t129828.none() ? t129828 : get(a2_60728, NM(668), SITE(88182)); }); !t129829.none() ? t129829 : Value(0.0); }))); }))}; call(G.abs7_1551, undefined, t129826, uint32_t(1)); })) / num(dt_60725)) : 0.0);
(void)({ const Value t129834 = ({ const Value t129831[] = {({ Value t129833 = ({ const Value t129832 = get(a2_60728, NM(666), SITE(88183)); truthy(t129832) ? t129832 : Value(0.0); }); add(t129833, Value(((v_60729 > 0.4) ? (num(dt_60725) / 0.15) : ((-num(dt_60725)) / 0.4)))); })}; call(G.clamp7_1555, undefined, t129831, uint32_t(1)); }); set(a2_60728, NM(666), t129834, SITE(88184)); t129834; });
if (truthy(get(a2_60728, NM(666), SITE(88185)))) {
{
(void)({ const Value t129839 = ({ Value t129838 = ({ const Value t129835 = get(a2_60728, NM(972), SITE(88186)); truthy(t129835) ? t129835 : Value(0.0); }); add(t129838, Value(({ double t129837 = (num(dt_60725) * G.TAU20_1554); (t129837 * num(get(({ Value t129836 = G.FOWL_1282; element(t129836, get(a2_60728, NM(1090), SITE(88187))); }), NM(2537), SITE(88188)))); }))); }); set(a2_60728, NM(972), t129839, SITE(88189)); t129839; });
(void)({ const double t129840 = ((v_60729 > 0.4) ? 1.0 : 0.0); set(a2_60728, NM(107), Value(t129840), SITE(88190)); t129840; });
}
}
}
}
(void)({ const Value t129842 = ({ const Value t129841 = get(a2_60728, NM(668), SITE(88191)); truthy(t129841) ? t129841 : Value(0.0); }); set(a2_60728, NM(2930), t129842, SITE(88192)); t129842; });
if (truthy(({ const Value t129843 = get(a2_60728, NM(1101), SITE(88193)); !truthy(t129843) ? t129843 : Value(!truthy(get(a2_60728, NM(504), SITE(88194)))); }))) {
(void)({ const Value t129844 = self; ({ const Value t129845[] = {a2_60728, dt_60725}; invoke(t129844, NM(2538), SITE(88195), t129845, uint32_t(2)); }); });
}
}
}
(void)({ const Value t129848 = ({ const Value t129846 = get(self, NM(210), SITE(88196)); ({ const Value t129847[] = {Value(function(w9495, "", 1, {}, 2))}; invoke(t129846, NM(53), SITE(88197), t129847, uint32_t(1)); }); }); set(self, NM(210), t129848, SITE(88198)); t129848; });
if (((less(get(self, NM(160), SITE(88199)), Value(420.0), 1) && !truthy(get(get(self, NM(1040), SITE(88200)), NM(451), SITE(88201)))) && !truthy(get(get(self, NM(1040), SITE(88202)), NM(133), SITE(88203))))) {
(void)({ const Value t129849 = Value(array()); set(self, NM(1534), t129849, SITE(88204)); t129849; });
}
return Value(less(lengthOf(get(self, NM(1534), SITE(88205)), SITE(88206)), Value(0.0), 1));
}
// trip 46596
Value w9509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_60806 = c[0]; 
if (truthy(({ const Value t130161 = ({ const Value t130157 = get(self, NM(1801), SITE(88527)); truthy(t130157) ? t130157 : Value(!truthy(get(self, NM(997), SITE(88528)))); }); truthy(t130161) ? t130161 : Value(!equal(({ Value t130159; t130159 = ({ const Value t130160 = get(self, NM(1074), SITE(88529)); if (t130160.none()) goto L130158; get(t130160, NM(57), SITE(88530)); }); L130158: t130159; }), TX(42))); }))) {
return Value(false);
}
Value S37_60807 = ({ const Value t130163 = ({ const Value t130162[] = {self, made(SHAPE(1541), {TX(976), Value((-1.0)), Value(true)}), made(SHAPE(246), {get(get(self, NM(997), SITE(88531)), NM(7), SITE(88532)), get(get(self, NM(997), SITE(88533)), NM(146), SITE(88534))})}; construct(G.Scene_1565, t130162, uint32_t(3)); }); set(self, NM(1801), t130163, SITE(88535)); t130163; });
(void)({ const Value t130164 = kind3_60806; set(S37_60807, NM(57), t130164, SITE(88536)); t130164; });
(void)({ const Value t130165 = self; ({ const Value t130166[] = {S37_60807, ({ const Value t130167[] = {S37_60807, kind3_60806}; call(G.trip2_6642, undefined, t130167, uint32_t(2)); })}; invoke(t130165, NM(367), SITE(88537), t130166, uint32_t(2)); }); });
return Value(true);
}
// function 46653
Value w9524(const Call& c) { (void)c;   const double h4_60828 = num(c.fn->held_()[0]);  Value q3_60835 = c[0]; 
return Value(less(element(q3_60835, 0.0), Value(h4_60828), 1));
}
// function 47518
Value w9674(const Call& c) { (void)c;     Value q2_61658 = c[0]; Value r_61659 = c[1]; 
return add(q2_61658, element(r_61659, 1.0));
}
// sack 49009
Value w9735(const Call& c) { Globals& G = *now_; (void)c;      
return G.sack_1866;
}
// mix 49057
Value w9778(const Call& c) { Globals& G = *now_; (void)c;      
return G.mix6_1777;
}
// soft_ 49157
Value w9802(const Call& c) { Globals& G = *now_; (void)c;     Value x_61934 = c[0]; Value a2_61935 = c[1]; Value b_61936 = c[2]; 
(void)(x_61934 = ({ const Value t132573[] = {Value(({ double t132574 = (num(x_61934) - num(a2_61935)); (t132574 / (num(b_61936) - num(a2_61935))); })), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t132573, uint32_t(3)); }));
return Value(({ double t132576 = ({ Value t132575 = x_61934; (num(t132575) * num(x_61934)); }); (t132576 * (3.0 - (2.0 * num(x_61934)))); }));
}
// by3 49191
Value f9810(Value f3_61953, Value l_61951) { 
return ({ const Value t132613 = l_61951; ({ const Value t132614[] = {f3_61953}; invoke(t132613, NM(53), SITE(90433), t132614, uint32_t(1)); }); });
}
// function 49254
Value w9829(const Call& c) { Globals& G = *now_; (void)c;   const Value w_62003 = c.fn->held_()[0];  Value X_62024 = c[0]; 
return Value(((-({ double t132780 = G.OURS_265; (t132780 - num(({ const Value t132777[] = {({ const Value t132778 = w_62003; ({ const Value t132779[] = {X_62024}; invoke(t132778, NM(154), SITE(90540), t132779, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t132777, uint32_t(1)); }))); })) + 0.25));
}
// step 52310
Value w10078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63546 = c[0]; Value dt_63547 = c[1]; 
(void)({ const Value t135928 = K_63546; set(self, NM(2999), t135928, SITE(92394)); t135928; });
Value o_63548 = get(K_63546, NM(158), SITE(92395)); Value q2_63549 = ({ const Value t135931 = ({ const Value t135929 = self; ({ const Value t135930[] = {o_63548}; invoke(t135929, NM(554), SITE(92396), t135930, uint32_t(1)); }); }); set(self, NM(730), t135931, SITE(92397)); t135931; }); Value r_63550 = get(self, NM(1308), SITE(92398));
if (less(dt_63547, Value(0.0), 1)) {
for (Keys t135932(G.RATES2_1759); t135932.next();) { Value k_63551 = t135932.now();
{
Value R5_63552 = element(G.RATES2_1759, k_63551); Value on13_63553 = (truthy(get(o_63548, NM(487), SITE(92400))) ? Value(0.0) : ({ const Value t135933 = R5_63552; ({ const Value t135934[] = {q2_63549}; invoke(t135933, NM(1055), SITE(92399), t135934, uint32_t(1)); }); }));
if (({ Value t135935 = element(get(self, NM(2787), SITE(92401)), k_63551); equal(t135935, ({ 0.0; undefined; })); })) {
(void)({ Value t135939 = get(self, NM(2787), SITE(92406)); ({ const Value t135938 = (truthy(get(R5_63552, NM(491), SITE(92405))) ? ({ const Value t135936[] = {element(get(R5_63552, NM(491), SITE(92402)), 0.0), element(get(R5_63552, NM(491), SITE(92403)), 1.0), call(r_63550, undefined, nullptr, uint32_t(0))}; call(G.mix3_257, undefined, t135936, uint32_t(3)); }) : Value((({ double t135937 = ((-std::log((1.0 - (0.999 * num(call(r_63550, undefined, nullptr, uint32_t(0))))))) * 3600.0); (t135937 / num(get(R5_63552, NM(209), SITE(92404)))); }) * 0.7))); put(t135939, k_63551, t135938); t135938; }); });
}
if (less(on13_63553, Value(0.02), 0)) {
continue;
}
(void)({ const Value t135940 = get(self, NM(2787), SITE(92407)); const Value t135941 = k_63551; const Value t135942 = element(t135940, t135941); const double t135943 = (num(t135942) - (num(dt_63547) * num(on13_63553))); put(t135940, t135941, Value(t135943)); t135943; });
if (less(element(get(self, NM(2787), SITE(92408)), k_63551), Value(0.0), 2)) {
{
(void)({ Value t135948 = get(self, NM(2787), SITE(92412)); ({ const double t135947 = ({ Value t135946 = get(R5_63552, NM(1588), SITE(92409)); (num(t135946) - ({ double t135945 = std::log((1.0 - (0.999 * num(call(r_63550, undefined, nullptr, uint32_t(0)))))); (t135945 * Jmax(10.0, ({ double t135944 = (3600.0 / num(get(R5_63552, NM(209), SITE(92410)))); (t135944 - num(get(R5_63552, NM(1588), SITE(92411)))); }))); })); }); put(t135948, k_63551, Value(t135947)); t135947; }); });
if (less(lengthOf(get(self, NM(210), SITE(92413)), SITE(92414)), Value(9.0), 0)) {
(void)({ const Value t135949 = self; ({ const Value t135950[] = {K_63546, k_63551}; invoke(t135949, NM(2415), SITE(92415), t135950, uint32_t(2)); }); });
}
}
}
}
}
}
{ Value i_63554 = lengthOf(get(self, NM(210), SITE(92416)), SITE(92417));
for (; truthy(({ const double t135952 = num(i_63554); i_63554 = Value((t135952 - 1.0)); t135952; })); ) {
{
Value e_63555 = ({ Value t135953 = get(self, NM(210), SITE(92418)); element(t135953, i_63554); });
(void)({ const Value t135954 = e_63555; const Value t135956 = get(t135954, NM(160), SITE(92419)); const Value t135957 = add(t135956, dt_63547); set(t135954, NM(160), t135957, SITE(92420)); t135957; });
(void)({ const Value t135958 = e_63555; const Value t135960 = get(t135958, NM(122), SITE(92421)); const Value t135961 = add(t135960, Value((num(({ Value t135964 = get(e_63555, NM(3000), SITE(92422)); add(t135964, Value(({ double t135963 = (0.16 * num(get(e_63555, NM(3001), SITE(92423)))); (t135963 * num(({ const Value t135962[] = {get(e_63555, NM(50), SITE(92424)), Value(3.0), Value((num(get(e_63555, NM(160), SITE(92425))) * 0.9))}; call(G.noise_261, undefined, t135962, uint32_t(3)); }))); }))); })) * num(dt_63547)))); set(t135958, NM(122), t135961, SITE(92426)); t135961; });
Value x_63556 = ({ const Value t135965 = K_63546; ({ const Value t135966[] = {get(e_63555, NM(122), SITE(92427)), get(e_63555, NM(146), SITE(92428))}; invoke(t135965, NM(328), SITE(92429), t135966, uint32_t(2)); }); }); double pad3_63557 = ({ double t135968 = (5.0 * num(get(K_63546, NM(208), SITE(92430)))); (t135968 / num(({ Value t135967 = get(e_63555, NM(146), SITE(92431)); add(t135967, get(K_63546, NM(319), SITE(92432))); }))); });
if (((less(get(e_63555, NM(160), SITE(92433)), Value(45.0), 1) || (less(get(e_63555, NM(152), SITE(92437)), Value(0.0), 0) ? less(x_63556, Value((num(get(get(K_63546, NM(84), SITE(92434)), NM(7), SITE(92435))) - pad3_63557)), 0) : less(x_63556, add(get(K_63546, NM(332), SITE(92436)), Value(pad3_63557)), 1))) || (less(get(e_63555, NM(152), SITE(92441)), Value(0.0), 0) ? less(x_63556, add(get(K_63546, NM(332), SITE(92438)), Value(900.0)), 1) : less(x_63556, Value((num(get(get(K_63546, NM(84), SITE(92439)), NM(7), SITE(92440))) - 900.0)), 0)))) {
(void)({ const Value t135969 = get(self, NM(210), SITE(92442)); ({ const Value t135970[] = {i_63554, Value(1.0)}; invoke(t135969, NM(349), SITE(92443), t135970, uint32_t(2)); }); });
} else {
if (((equal(get(e_63555, NM(87), SITE(92444)), TX(798)) && !truthy(get(e_63555, NM(2119), SITE(92445)))) && (std::fabs((num(x_63556) - (num(({ Value t135971 = get(get(K_63546, NM(84), SITE(92446)), NM(7), SITE(92447)); add(t135971, get(K_63546, NM(332), SITE(92448))); })) / 2.0))) < 60.0))) {
{
(void)({ const bool t135972 = true; set(e_63555, NM(2119), Value(t135972), SITE(92449)); t135972; });
(void)({ const Value t135973 = get(self, NM(1376), SITE(92450)); ({ const Value t135974[] = {made(SHAPE(374), {TX(7139), Value((num(get(e_63555, NM(146), SITE(92451))) * 0.6)), Value(0.0)})}; invoke(t135973, NM(2), SITE(92452), t135974, uint32_t(1)); }); });
}
}
}
}
} }
return undefined;
}
// P16 52671
Value w10105(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_63701 = c.fn->held_()[0]; const Value y_63702 = c.fn->held_()[1];  Value col_63724 = c[0]; Value a2_63725 = c[1]; 
return ({ const Value t136515 = self; ({ const Value t136516[] = {K_63701, get(y_63702, NM(146), SITE(92854)), col_63724, a2_63725}; invoke(t136515, NM(302), SITE(92855), t136516, uint32_t(4)); }); });
}
// function 52757
Value w10111(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value st4_63713 = c.fn->held_()[0]; const Value h4_63712 = c.fn->held_()[1]; const Value X_63743 = c.fn->held_()[2]; const Value c2_63705 = c.fn->held_()[3]; const double side7_63723 = num(c.fn->held_()[4]); const Value P16_63710 = c.fn->held_()[5];   
Value f3_63744 = ({ const Value t136635[] = {st4_63713, Value((0.24 + (0.08 * num(({ const Value t136636[] = {add(Value(30.0), X_63743)}; call(h4_63712, undefined, t136636, uint32_t(1)); }))))), Value((0.36 + (0.08 * num(({ const Value t136637[] = {add(Value(30.0), X_63743)}; call(h4_63712, undefined, t136637, uint32_t(1)); })))))}; call(G.ease_259, undefined, t136635, uint32_t(3)); });
(void)({ const Value t136638 = c2_63705; ({ const Value t136639[] = {Value(((side7_63723 * num(f3_63744)) * 1.5))}; invoke(t136638, NM(654), SITE(92924), t136639, uint32_t(1)); }); });
(void)({ const Value t136640 = c2_63705; ({ const Value t136641[] = {Value(0.0), Value((num(f3_63744) * 0.2))}; invoke(t136640, NM(207), SITE(92925), t136641, uint32_t(2)); }); });
(void)({ const Value t136642 = c2_63705; ({ const Value t136643[] = {Value((less(X_63743, Value(6.0), 1) ? (-1.0) : 1.0)), Value(1.0)}; invoke(t136642, NM(182), SITE(92926), t136643, uint32_t(2)); }); });
(void)({ const Value t136644 = self; ({ const Value t136645[] = {c2_63705, ({ const Value t136646[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(P16_63710, undefined, t136646, uint32_t(1)); }), Value(0.0)}; invoke(t136644, NM(722), SITE(92927), t136645, uint32_t(3)); }); });
return undefined;
}
// function 54612
Value w10259(const Call& c) { Globals& G = *now_; (void)c;     Value p2_65039 = c[0]; 
{ double n3_65040 = 0.0;
for (; (n3_65040 < 6.0); (n3_65040 = (n3_65040 + 1.0))) {
(void)({ const Value t139257 = p2_65039; ({ const Value t139258[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t139259 = n3_65040; (t139259 * G.TAU29_1775); }) / 6.0)) * 0.04)), Value((std::sin((({ double t139260 = n3_65040; (t139260 * G.TAU29_1775); }) / 6.0)) * 0.04))})}), TX(3842), Value(0.008)}; invoke(t139257, NM(210), SITE(95065), t139258, uint32_t(3)); }); });
} }
return undefined;
}
// function 54950
Value w10302(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_65181 = c.fn->held_()[0]; const Value f3_65182 = c.fn->held_()[1]; const Value d_65183 = c.fn->held_()[2]; const Value w_65184 = c.fn->held_()[3];  Value p2_65196 = c[0]; 
return ({ const Value t139814[] = {p2_65196, s2_65181, f3_65182, d_65183, w_65184}; call(G.head2_1834, undefined, t139814, uint32_t(5)); });
}
// at 57977
Value w10501(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66097 = c[0]; Value z_66098 = c[1]; 
if (({ Value t141680 = get(self, NM(454), SITE(96562)); !equal(t141680, ({ 0.0; undefined; })); })) {
return get(self, NM(454), SITE(96563));
}
double n3_66099 = 0.0;
while ((({ double t141681 = n3_66099; (t141681 < (num(lengthOf(G.Z3_1984, SITE(96564))) - 1.0)); }) && less(({ Value t141682 = G.Z3_1984; element(t141682, (n3_66099 + 1.0)); }), z_66098, 3))) {
(n3_66099 = (n3_66099 + 1.0));
}
double u_66100 = (({ double t141688 = (n3_66099 + 1.0); less(Value(t141688), lengthOf(G.Z3_1984, SITE(96565)), 0); }) ? ({ double t141687 = (num(z_66098) - num(({ Value t141683 = G.Z3_1984; element(t141683, n3_66099); }))); (t141687 / ({ Value t141686 = ({ Value t141684 = G.Z3_1984; element(t141684, (n3_66099 + 1.0)); }); (num(t141686) - num(({ Value t141685 = G.Z3_1984; element(t141685, n3_66099); }))); })); }) : 0.0); Value a2_66101 = element(({ const Value t141689 = self; ({ const Value t141690[] = {X_66097, ({ Value t141691 = G.Z3_1984; element(t141691, n3_66099); }), Value((700.0 + n3_66099))}; invoke(t141689, NM(42), SITE(96566), t141690, uint32_t(3)); }); }), 0.0);
return ((u_66100 > 0.01) ? ({ const Value t141692[] = {a2_66101, element(({ const Value t141693 = self; ({ const Value t141694[] = {X_66097, ({ Value t141695 = G.Z3_1984; element(t141695, (n3_66099 + 1.0)); }), Value((701.0 + n3_66099))}; invoke(t141693, NM(42), SITE(96567), t141694, uint32_t(3)); }); }), 0.0), Value(u_66100)}; call(G.mix3_257, undefined, t141692, uint32_t(3)); }) : a2_66101);
}
// liveOf 58265
Value w10539(const Call& c) { Globals& G = *now_; (void)c;     Value w_66304 = c[0]; 
return ({ const Value t142044[] = {w_66304}; call(G.landOf_2027, undefined, t142044, uint32_t(1)); });
}
// function 63727
Value w10607(const Call& c) { Globals& G = *now_; (void)c;   const Value i_66864 = c.fn->held_()[0]; const Value K_66863 = c.fn->held_()[1];  Value q2_66873 = c[0]; 
return Value(Jmax(4.0, ({ Value t143622 = element(q2_66873, 1.0); (num(t143622) - ({ double t143621 = ({ double t143620 = (14.0 + (56.0 * num(({ const Value t143619[] = {get(i_66864, NM(144), SITE(97688)), Value(Jround(num(element(q2_66873, 0.0)))), Value(9.0)}; call(G.hash_260, undefined, t143619, uint32_t(3)); })))); (t143620 * num(get(K_66863, NM(363), SITE(97689)))); }); (t143621 * ((std::fabs(num(element(q2_66873, 0.0))) < 56.0) ? 0.5 : 1.0)); })); })));
}
// function 63844
Value w10633(const Call& c) { (void)c;   const Value K_66968 = c.fn->held_()[0]; const Value X_66971 = c.fn->held_()[1]; const Value i_66969 = c.fn->held_()[2]; const double dir_66970 = num(c.fn->held_()[3]);  const Value t143781 = listOf(c[0]); Value z_66974 = element(t143781, 0.0); Value h4_66975 = element(t143781, 1.0); 
return listed({z_66974, add(({ const Value t143782 = get(K_66968, NM(79), SITE(97812)); ({ const Value t143783[] = {f10632(z_66974, i_66969, dir_66970), z_66974}; invoke(t143782, NM(54), SITE(97813), t143783, uint32_t(2)); }); }), h4_66975)});
}
// function 64280
Value w10688(const Call& c) { (void)c;   const Value c2_67237 = c.fn->held_()[0]; const double h4_67238 = num(c.fn->held_()[1]); const double full_67239 = num(c.fn->held_()[2]);  Value p_67240 = c[0]; Value e_67241 = c[1]; 
return ({ const Value t144471 = c2_67237; const Value t144472 = element(t144471, (truthy(e_67241) ? TX(134) : TX(135))); ({ const Value t144473[] = {get(p_67240, NM(7), SITE(98224)), Value(({ Value t144474 = get(p_67240, NM(8), SITE(98225)); (num(t144474) - ((h4_67238 * (0.8 + (0.4 * num(get(p_67240, NM(209), SITE(98226)))))) * (0.4 + (0.6 * full_67239)))); }))}; call(t144472, t144471, t144473, uint32_t(2)); }); });
}
// engadin 64454
Value w10709(const Call& c) { Globals& G = *now_; (void)c;     Value K_67339 = c[0]; Value x_67340 = c[1]; Value y_67341 = c[2]; Value m3_67342 = c[3]; Value o_67343 = c[4]; 
Value r_67344 = Value(function(w10710, "r", 1, {o_67343}, 2)); Value P16_67345 = f140(K_67339, made(SHAPE(38), {x_67340, y_67341, m3_67342, ({ const Value t144662[] = {K_67339}; call(G.near_549, undefined, t144662, uint32_t(1)); }), get(K_67339, NM(274), SITE(98328)), r_67344}), undefined); Value w_67346 = get(o_67343, NM(4), SITE(98329)); double H6_67347 = (8.6 + (2.4 * num(f10710(Value(1.0), o_67343)))); Value wall5_67348 = ({ Value t144663 = listed({listed({Value(232.0), Value(226.0), Value(212.0)}), listed({Value(228.0), Value(208.0), Value(172.0)}), listed({Value(216.0), Value(192.0), Value(170.0)}), listed({Value(224.0), Value(214.0), Value(196.0)})}); element(t144663, double(i32((num(f10710(Value(2.0), o_67343)) * 4.0)) | i32(0.0))); }); Value dark5_67349 = ({ const Value t144664 = wall5_67348; ({ const Value t144665[] = {Value(function(w10711, "", 1, {}, 2))}; invoke(t144664, NM(16), SITE(98330), t144665, uint32_t(1)); }); }); double rise_67350 = (num(w_67346) * 0.2);
(void)({ const Value t144666 = P16_67345; ({ const Value t144667[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H6_67347)}), listed({Value((num(w_67346) / 2.0)), Value((H6_67347 + rise_67350))}), listed({w_67346, Value(H6_67347)}), listed({w_67346, Value((-0.3))})}), wall5_67348}; invoke(t144666, NM(280), SITE(98331), t144667, uint32_t(2)); }); });
if (less(m3_67342, Value(3.0), 1)) {
{
Value l_67356 = Value(array());
for (Walk t144668(listed({Value(0.35), Value((num(w_67346) - 1.25))})); t144668.next();) { Value a3_67357 = t144668.now();
{ double e_67358 = 0.0;
for (; (e_67358 < ((H6_67347 / 0.9) - 1.0)); (e_67358 = (e_67358 + 1.0))) {
{
(void)({ const Value t144670 = l_67356; ({ const Value t144671[] = {listed({listed({a3_67357, Value((0.3 + (e_67358 * 0.9)))}), listed({add(a3_67357, Value(0.9)), Value((0.3 + (e_67358 * 0.9)))}), listed({add(a3_67357, Value(0.9)), Value((1.2 + (e_67358 * 0.9)))}), listed({a3_67357, Value((1.2 + (e_67358 * 0.9)))}), listed({a3_67357, Value((0.3 + (e_67358 * 0.9)))})}), listed({listed({a3_67357, Value((0.3 + (e_67358 * 0.9)))}), listed({add(a3_67357, Value(0.9)), Value((1.2 + (e_67358 * 0.9)))})})}; invoke(t144670, NM(2), SITE(98332), t144671, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t144672 = P16_67345; ({ const Value t144673[] = {l_67356, dark5_67349, Value(0.8)}; invoke(t144672, NM(281), SITE(98333), t144673, uint32_t(3)); }); });
(void)({ const Value t144674 = P16_67345; ({ const Value t144675[] = {listed({({ const Value t144676 = global(NM(181), SITE(98334)); ({ const Value t144677[] = {made(SHAPE(12), {Value(41.0)}), Value(function(w10712, "", 2, {w_67346, Value(H6_67347)}, 2))}; invoke(t144676, NM(139), SITE(98335), t144677, uint32_t(2)); }); })}), dark5_67349, Value(0.9)}; invoke(t144674, NM(281), SITE(98336), t144675, uint32_t(3)); }); });
(void)({ const Value t144678 = P16_67345; ({ const Value t144679[] = {Value((num(w_67346) / 2.0)), Value((H6_67347 + (rise_67350 * 0.3))), Value(0.75), null}; invoke(t144678, NM(267), SITE(98337), t144679, uint32_t(4)); }); });
(void)({ const Value t144680 = P16_67345; ({ const Value t144681[] = {({ const Value t144682 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t144683[] = {Value(function(w10713, "", 1, {w_67346, Value(H6_67347), Value(rise_67350)}, 2))}; invoke(t144682, NM(16), SITE(98338), t144683, uint32_t(1)); }); }), dark5_67349, Value(0.8)}; invoke(t144680, NM(281), SITE(98339), t144681, uint32_t(3)); }); });
}
}
double nx_67351 = Jmax(3.0, Jround((num(w_67346) / 3.2))); double d_67352 = ((num(w_67346) - 3.0) / nx_67351);
{ double f3_67362 = 0.0;
for (; (f3_67362 < 3.0); (f3_67362 = (f3_67362 + 1.0))) {
{ double e_67363 = 0.0;
for (; (e_67363 < nx_67351); (e_67363 = (e_67363 + 1.0))) {
{
if (truthy(({ const bool t144688 = !truthy(f3_67362); !t144688 ? Value(t144688) : ({ const bool t144687 = (e_67363 == 1.0); t144687 ? Value(t144687) : ({ const bool t144686 = (e_67363 == (nx_67351 - 1.0)); !t144686 ? Value(t144686) : get(o_67343, NM(393), SITE(98340)); }); }); }))) {
continue;
}
double a3_67364 = (1.5 + (d_67352 * (e_67363 + 0.5))); double b_67365 = (1.1 + (f3_67362 * 2.75));
(void)({ const Value t144689 = P16_67345; ({ const Value t144690[] = {listed({listed({Value((a3_67364 - 0.85)), Value((b_67365 - 0.3))}), listed({Value((a3_67364 - 0.85)), Value((b_67365 + 1.35))}), listed({Value((a3_67364 + 0.85)), Value((b_67365 + 1.35))}), listed({Value((a3_67364 + 0.85)), Value((b_67365 - 0.3))})}), listed({Value(240.0), Value(236.0), Value(226.0)}), Value(less(m3_67342, Value(3.0), 1))}; invoke(t144689, NM(280), SITE(98341), t144690, uint32_t(3)); }); });
(void)({ const Value t144691 = P16_67345; ({ const Value t144692[] = {listed({listed({Value((a3_67364 - 0.85)), Value((b_67365 - 0.3))}), listed({Value((a3_67364 - 0.48)), Value(b_67365)}), listed({Value((a3_67364 - 0.48)), Value((b_67365 + 1.05))}), listed({Value((a3_67364 - 0.85)), Value((b_67365 + 1.35))})}), dark5_67349, Value(false)}; invoke(t144691, NM(280), SITE(98342), t144692, uint32_t(3)); }); });
(void)({ const Value t144693 = P16_67345; ({ const Value t144694[] = {Value((a3_67364 - 0.48)), Value(b_67365), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.96), Value(1.05), ({ Value t144696 = ({ Value t144695 = get(o_67343, NM(144), SITE(98343)); add(t144695, Value((f3_67362 * 9.0))); }); add(t144696, Value(e_67363)); })}; invoke(t144693, NM(289), SITE(98344), t144694, uint32_t(9)); }); });
if (truthy(({ const Value t144700 = ({ const Value t144698 = ({ const double t144697 = f3_67362; !truthy(t144697) ? Value(t144697) : Value(less(get(K_67339, NM(363), SITE(98345)), Value(0.3), 0)); }); !truthy(t144698) ? t144698 : Value(less(get(get(K_67339, NM(198), SITE(98346)), NM(298), SITE(98347)), Value(0.1), 1)); }); !truthy(t144700) ? t144700 : Value(less(f10710(Value(({ double t144699 = (20.0 + e_67363); (t144699 + (f3_67362 * 9.0)); })), o_67343), Value(0.5), 0)); }))) {
(void)({ const Value t144701 = P16_67345; ({ const Value t144702[] = {Value((a3_67364 - 0.6)), Value((b_67365 - 0.3)), Value(1.2), Value(0.28), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t144701, NM(84), SITE(98348), t144702, uint32_t(6)); }); });
}
}
} }
} }
double a2_67353 = (1.5 + (d_67352 * 1.5));
(void)({ const Value t144703 = P16_67345; ({ const Value t144704[] = {listed({listed({Value((a2_67353 - 1.3)), Value(0.0)}), listed({Value((a2_67353 - 1.3)), Value(2.1)}), listed({Value((a2_67353 - 0.8)), Value(2.9)}), listed({Value(a2_67353), Value(3.2)}), listed({Value((a2_67353 + 0.8)), Value(2.9)}), listed({Value((a2_67353 + 1.3)), Value(2.1)}), listed({Value((a2_67353 + 1.3)), Value(0.0)})}), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t144703, NM(280), SITE(98349), t144704, uint32_t(2)); }); });
(void)({ const Value t144705 = P16_67345; ({ const Value t144706[] = {listed({listed({listed({Value(a2_67353), Value(0.0)}), listed({Value(a2_67353), Value(3.2)})})}), get(P16_67345, NM(274), SITE(98350)), Value(0.9)}; invoke(t144705, NM(281), SITE(98351), t144706, uint32_t(3)); }); });
(void)({ const Value t144707 = P16_67345; ({ const Value t144708[] = {listed({listed({Value((-1.0)), Value((H6_67347 - (1.0 * 0.4)))}), listed({Value((num(w_67346) / 2.0)), Value(((H6_67347 + rise_67350) + 0.1))}), listed({add(w_67346, Value(1.0)), Value((H6_67347 - 0.4))}), listed({add(w_67346, Value(1.0)), Value(H6_67347)}), listed({Value((num(w_67346) / 2.0)), Value(((H6_67347 + rise_67350) + 0.6))}), listed({Value((-1.0)), Value(H6_67347)})}), ({ const Value t144709 = P16_67345; ({ const Value t144710[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t144709, NM(284), SITE(98352), t144710, uint32_t(1)); }); })}; invoke(t144707, NM(280), SITE(98353), t144708, uint32_t(2)); }); });
if (less(f10710(Value(5.0), o_67343), Value(0.7), 0)) {
(void)({ const Value t144711 = P16_67345; ({ const Value t144712[] = {Value((num(w_67346) * 0.68)), Value((H6_67347 + (rise_67350 * 0.4))), Value(0.8), Value(2.0), listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t144711, NM(84), SITE(98354), t144712, uint32_t(5)); }); });
}
if (truthy(get(o_67343, NM(393), SITE(98355)))) {
(void)({ const Value t144713[] = {K_67339, P16_67345, ({ Value t144714 = get(get(G.DIALECT_769, NM(1549), SITE(98356)), NM(3063), SITE(98357)); element(t144714, Jmod((Jmod(num(get(o_67343, NM(412), SITE(98358))), 7.0) + 7.0), 7.0)); }), w_67346, Value(3.5), listed({Value(96.0), Value(72.0), Value(54.0)})}; call(G.sign3_2124, undefined, t144713, uint32_t(6)); });
}
return undefined;
}
// stall2 64862
Value w10754(const Call& c) { (void)c;     Value P16_67453 = c[0]; Value a2_67454 = c[1]; Value w_67455 = c[2]; Value q1_67456 = c[3]; Value q2_67457 = c[4]; Value t144815 = c[5]; if (t144815.undef()) t144815 = listed({Value(140.0), Value(102.0), Value(72.0)}); Value wood4_67458 = t144815; 
(void)({ const Value t144816 = P16_67453; ({ const Value t144817[] = {listed({listed({listed({a2_67454, Value(0.0)}), listed({a2_67454, Value(2.4)})}), listed({listed({add(a2_67454, w_67455), Value(0.0)}), listed({add(a2_67454, w_67455), Value(2.4)})})}), get(P16_67453, NM(274), SITE(98472)), Value(1.1)}; invoke(t144816, NM(281), SITE(98473), t144817, uint32_t(3)); }); });
(void)({ const Value t144818 = P16_67453; ({ const Value t144819[] = {Value((num(a2_67454) - 0.1)), Value(0.35), add(w_67455, Value(0.2)), Value(0.6), wood4_67458}; invoke(t144818, NM(84), SITE(98474), t144819, uint32_t(5)); }); });
{ double e_67459 = 0.0;
for (; (e_67459 < 6.0); (e_67459 = (e_67459 + 1.0))) {
(void)({ const Value t144821 = P16_67453; ({ const Value t144822[] = {listed({listed({Value(({ double t144824 = (num(a2_67454) - 0.2); (t144824 + (({ Value t144823 = add(w_67455, Value(0.4)); (num(t144823) * e_67459); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t144826 = (num(a2_67454) - 0.2); (t144826 + (({ Value t144825 = add(w_67455, Value(0.4)); (num(t144825) * (e_67459 + 1.0)); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t144828 = (num(a2_67454) - 0.5); (t144828 + (({ Value t144827 = add(w_67455, Value(1.0)); (num(t144827) * (e_67459 + 1.0)); }) / 6.0)); })), Value(2.25)}), listed({Value(({ double t144830 = (num(a2_67454) - 0.5); (t144830 + (({ Value t144829 = add(w_67455, Value(1.0)); (num(t144829) * e_67459); }) / 6.0)); })), Value(2.25)})}), (truthy(double(i32(e_67459) & i32(1.0))) ? q1_67456 : q2_67457), Value(false)}; invoke(t144821, NM(280), SITE(98475), t144822, uint32_t(3)); }); });
} }
(void)({ const Value t144831 = P16_67453; ({ const Value t144832[] = {listed({listed({listed({Value((num(a2_67454) - 0.5)), Value(2.25)}), listed({add(add(a2_67454, w_67455), Value(0.5)), Value(2.25)})})}), get(P16_67453, NM(274), SITE(98476)), Value(0.8)}; invoke(t144831, NM(281), SITE(98477), t144832, uint32_t(3)); }); });
return undefined;
}
// function 65149
Value w10783(const Call& c) { (void)c;   const Value P16_67626 = c.fn->held_()[0];  const Value t145201 = listOf(c[0]); Value t_67627 = element(t145201, 0.0); Value a2_67628 = element(t145201, 1.0); 
(void)({ const Value t145202 = P16_67626; ({ const Value t145203[] = {Value((num(a2_67628) - 0.08)), Value(0.0), Value(0.16), Value(1.9), listed({Value(206.0), Value(120.0), Value(60.0)})}; invoke(t145202, NM(84), SITE(98682), t145203, uint32_t(5)); }); });
(void)({ const Value t145204 = P16_67626; ({ const Value t145205[] = {Value((num(a2_67628) - 0.75)), Value(1.35), Value(1.5), Value(0.6), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t145204, NM(84), SITE(98683), t145205, uint32_t(5)); }); });
(void)({ const Value t145206 = P16_67626; ({ const Value t145207[] = {t_67627, a2_67628, Value(1.48), Value(0.5), listed({Value(60.0), Value(80.0), Value(110.0)})}; invoke(t145206, NM(39), SITE(98684), t145207, uint32_t(5)); }); });
return undefined;
}
// creosote 65948
Value w10867(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67996 = c[0]; 
Value m3_67997 = Value(array());
{ double i_67998 = 0.0;
for (; (i_67998 < 9.0); (i_67998 = (i_67998 + 1.0))) {
{
double a2_67999 = ({ double t145939 = ((-1.05) + ((2.1 * i_67998) / 8.0)); (t145939 + (0.14 * (num(({ const Value t145938[] = {s2_67996, Value(i_67998)}; call(G.hash_260, undefined, t145938, uint32_t(2)); })) - 0.5))); }); double L3_68000 = (0.7 + (0.3 * num(({ const Value t145940[] = {s2_67996, Value(i_67998), Value(2.0)}; call(G.hash_260, undefined, t145940, uint32_t(3)); })))); double x_68001 = (std::sin(a2_67999) * L3_68000); double y_68002 = (std::cos(a2_67999) * L3_68000);
(void)({ const Value t145941 = m3_67997; ({ const Value t145942[] = {({ const Value t145943[] = {Value(0.0), Value(0.0), Value((x_68001 * 0.9)), Value((y_68002 * 0.9)), Value(0.011), Value(0.005)}; call(G.stick_2192, undefined, t145943, uint32_t(6)); })}; invoke(t145941, NM(2), SITE(99105), t145942, uint32_t(1)); }); });
for (Walk t145944(listed({listed({Value(0.72), Value(0.07)}), listed({Value(1.0), Value(0.09)})})); t145944.next();) { const Value t145945 = listOf(t145944.now()); Value u_68003 = element(t145945, 0.0); Value r_68004 = element(t145945, 1.0);
(void)({ const Value t145946 = m3_67997; ({ const Value t145947[] = {({ const Value t145948[] = {add(s2_67996, Value(i_67998)), Value(({ double t145950 = (x_68001 * num(u_68003)); (t145950 + (0.05 * (num(({ const Value t145949[] = {s2_67996, Value(i_67998), Value(double(i32((5.0 + (num(u_68003) * 9.0))) | i32(0.0)))}; call(G.hash_260, undefined, t145949, uint32_t(3)); })) - 0.5))); })), Value((y_68002 * num(u_68003))), Value((num(r_68004) * (0.8 + (0.5 * num(({ const Value t145951[] = {s2_67996, Value(i_67998), Value(3.0)}; call(G.hash_260, undefined, t145951, uint32_t(3)); })))))), Value(6.0)}; call(G.head3_2199, undefined, t145948, uint32_t(5)); })}; invoke(t145946, NM(2), SITE(99106), t145947, uint32_t(1)); }); });
}
}
} }
return ({ const Value t145952[] = {({ const Value t145953[] = {m3_67997}; call(G.many_2190, undefined, t145953, uint32_t(1)); }), Value(0.8)}; call(G.low3_2191, undefined, t145952, uint32_t(2)); });
}
// cars 66345
Value w10884(const Call& c) { (void)c;     Value K_68036 = c[0]; Value i_68037 = c[1]; Value z_68038 = c[2]; Value list5_68039 = c[3]; 
for (Walk t146006(list5_68039); t146006.next();) { const Value t146007 = listOf(t146006.now()); Value x_68040 = element(t146007, 0.0); Value k_68041 = element(t146007, 1.0); Value col_68042 = element(t146007, 2.0); Value dir_68043 = element(t146007, 3.0);
(void)({ const Value t146008 = K_68036; ({ const Value t146009[] = {made(SHAPE(462), {k_68041, add(get(i_68037, NM(78), SITE(99126)), x_68040), ({ const Value t146010 = dir_68043; truthy(t146010) ? t146010 : Value(1.0); }), Value(0.0), Value(5.0), col_68042, Value(0.0), Value(1.0), Value(true)}), z_68038, Value(function(w10885, "", 1, {K_68036, z_68038}, 2))}; invoke(t146008, NM(1515), SITE(99127), t146009, uint32_t(3)); }); });
}
return undefined;
}
// post 67010
Value w10941(const Call& c) { (void)c;     Value K_68441 = c[0]; Value P16_68442 = c[1]; Value a2_68443 = c[2]; Value h4_68444 = c[3]; 
double w_68445 = Jmax((1.4 / num(get(P16_68442, NM(270), SITE(100089)))), 0.09);
(void)({ const Value t147504 = P16_68442; ({ const Value t147505[] = {Value((num(a2_68443) - (w_68445 / 2.0))), Value(0.0), Value(w_68445), h4_68444, ({ const Value t147506 = K_68441; ({ const Value t147507[] = {({ const Value t147508 = K_68441; ({ const Value t147509[] = {({ const Value t147510 = get(K_68441, NM(198), SITE(100090)); ({ const Value t147511[] = {listed({Value(116.0), Value(96.0), Value(76.0)})}; invoke(t147510, NM(302), SITE(100091), t147511, uint32_t(1)); }); }), get(get(K_68441, NM(198), SITE(100092)), NM(79), SITE(100093)), Value(0.15)}; invoke(t147508, NM(269), SITE(100094), t147509, uint32_t(3)); }); })}; invoke(t147506, NM(268), SITE(100095), t147507, uint32_t(1)); }); })}; invoke(t147504, NM(84), SITE(100096), t147505, uint32_t(5)); }); });
return undefined;
}
// coyote 67046
Value w10948(const Call& c) { Globals& G = *now_; (void)c;     Value K_68468 = c[0]; Value q2_68469 = c[1]; Value T5_68470 = c[2]; 
Value howls_68471 = ({ const Value t147571[] = {K_68468, ({ const Value t147572 = T5_68470; ({ const Value t147573[] = {Value(5.0)}; invoke(t147572, NM(165), SITE(100134), t147573, uint32_t(1)); }); }), Value((-2.0)), Value((-6.0))}; call(G.night__2216, undefined, t147571, uint32_t(4)); });
(void)({ const Value t147574[] = {K_68468, howls_68471, Value(function(w10949, "", 0, {K_68468, q2_68469, T5_68470}, 2))}; call(G.shown_2217, undefined, t147574, uint32_t(3)); });
double span7_68472 = 70.0; double t_68473 = Jmod(num(({ double t147577 = (num(get(K_68468, NM(161), SITE(100135))) * 0.055); add(Value(t147577), ({ const Value t147575 = T5_68470; ({ const Value t147576[] = {Value(1.0)}; invoke(t147575, NM(165), SITE(100136), t147576, uint32_t(1)); }); })); })), 1.0); double go4_68474 = ((t_68473 < 0.4) ? ((t_68473 / 0.4) * 0.5) : ((t_68473 < 0.55) ? 0.5 : (0.5 + (((t_68473 - 0.55) / 0.45) * 0.5)))); bool on13_68475 = ((t_68473 < 0.4) || (t_68473 > 0.55)); double dir_68476 = (less(({ const Value t147578 = T5_68470; ({ const Value t147579[] = {Value(2.0)}; invoke(t147578, NM(165), SITE(100137), t147579, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_68477 = add(get(q2_68469, NM(78), SITE(100138)), Value(((dir_68476 * (go4_68474 - 0.5)) * span7_68472)));
(void)({ const Value t147580[] = {K_68468, Value((1.0 - num(howls_68471))), Value(function(w10950, "", 0, {K_68468, X_68477, q2_68469, Value(dir_68476), Value(on13_68475), Value(go4_68474), Value(span7_68472)}, 2))}; call(G.shown_2217, undefined, t147580, uint32_t(3)); });
return undefined;
}
// function 67069
Value w10955(const Call& c) { (void)c;     Value a2_68503 = c[0]; 
return listed({listed({a2_68503, Value(0.0)}), listed({add(a2_68503, Value(0.1)), Value(0.34)}), listed({add(a2_68503, Value(0.3)), Value(0.4)})});
}
// function 67569
Value w11002(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_68752 = c.fn->held_()[0]; const Value b_68753 = c.fn->held_()[1];  Value doy_68754 = c[0]; 
double on13_68755 = ({ Value t148395 = ({ const Value t148393[] = {doy_68754, Value(254.0), Value(272.0)}; call(G.ease_259, undefined, t148393, uint32_t(3)); }); (num(t148395) * (1.0 - num(({ const Value t148394[] = {doy_68754, Value(292.0), Value(308.0)}; call(G.ease_259, undefined, t148394, uint32_t(3)); })))); }); Value off3_68756 = ({ Value t148398 = ({ const Value t148396[] = {doy_68754, Value(292.0), Value(308.0)}; call(G.ease_259, undefined, t148396, uint32_t(3)); }); add(t148398, Value((1.0 - num(({ const Value t148397[] = {doy_68754, Value(120.0), Value(150.0)}; call(G.ease_259, undefined, t148397, uint32_t(3)); }))))); }); Value dry6_68757 = ({ const Value t148399 = a2_68752; ({ const Value t148400[] = {Value(function(w11003, "", 2, {}, 2))}; invoke(t148399, NM(16), SITE(100691), t148400, uint32_t(1)); }); });
return ({ const Value t148401 = a2_68752; ({ const Value t148402[] = {Value(function(w11004, "", 2, {dry6_68757, off3_68756, b_68753, Value(on13_68755)}, 2))}; invoke(t148401, NM(16), SITE(100692), t148402, uint32_t(1)); }); });
}
// function 69837
Value w11176(const Call& c) { (void)c;     Value a2_69504 = c[0]; 
return listed({listed({a2_69504, Value(0.0)}), listed({a2_69504, Value(3.0)})});
}
// board4 70979
Value w11288(const Call& c) { (void)c;     Value P16_70202 = c[0]; Value t_70203 = c[1]; Value a2_70204 = c[2]; Value b_70205 = c[3]; Value size2_70206 = c[4]; Value q2_70207 = c[5]; Value post2_70208 = c[6]; 
double w_70209 = (((num(lengthOf(t_70203, SITE(102657))) * num(size2_70206)) * 0.62) + 0.5);
if (!equal(post2_70208, ({ 0.0; undefined; }))) {
(void)({ const Value t151738 = P16_70202; ({ const Value t151739[] = {listed({listed({listed({Value((num(a2_70204) - (w_70209 * 0.4))), post2_70208}), listed({Value((num(a2_70204) - (w_70209 * 0.4))), b_70205})}), listed({listed({add(a2_70204, Value((w_70209 * 0.4))), post2_70208}), listed({add(a2_70204, Value((w_70209 * 0.4))), b_70205})})}), get(P16_70202, NM(274), SITE(102658)), Value(1.0)}; invoke(t151738, NM(281), SITE(102659), t151739, uint32_t(3)); }); });
}
(void)({ const Value t151740 = P16_70202; ({ const Value t151741[] = {Value((num(a2_70204) - (w_70209 / 2.0))), b_70205, Value(w_70209), Value((num(size2_70206) * 1.3)), q2_70207}; invoke(t151740, NM(84), SITE(102660), t151741, uint32_t(5)); }); });
(void)({ const Value t151742 = P16_70202; ({ const Value t151743[] = {t_70203, a2_70204, add(b_70205, Value((num(size2_70206) * 0.32))), size2_70206, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t151742, NM(39), SITE(102661), t151743, uint32_t(5)); }); });
return undefined;
}
// h4 73585
Value f11528(double n3_71573, Value s2_71569) { Globals& G = *now_; 
return ({ const Value t155001[] = {s2_71569, Value(n3_71573)}; call(G.hash_260, undefined, t155001, uint32_t(2)); });
}
// function 73697
Value w11555(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71682 = c[0]; 
return ({ const Value t155122[] = {add(s2_71682, Value(60.0)), made(SHAPE(1774), {Value(0.2), Value(0.48), Value(7.0)})}; call(G.round7_2420, undefined, t155122, uint32_t(2)); });
}
// buffalos 74069
Value w11611(const Call& c) { Globals& G = *now_; (void)c;     Value K_71865 = c[0]; Value q2_71866 = c[1]; Value T5_71867 = c[2]; 
(void)f2759(K_71865, q2_71866, T5_71867, TX(1454), ({ const Value t155374[] = {T5_71867, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_2456, undefined, t155374, uint32_t(4)); }), 24.0, undefined);
{ double j_71868 = 0.0;
for (; (j_71868 < 2.0); (j_71868 = (j_71868 + 1.0))) {
(void)({ const Value t155376 = K_71865; ({ const Value t155377[] = {TX(8114), Value(({ double t155378 = (num(get(q2_71866, NM(78), SITE(104766))) - 3.0); (t155378 + (j_71868 * 6.0)); })), Value((num(get(q2_71866, NM(146), SITE(104767))) - 1.5)), made(SHAPE(1779), {Value((truthy(j_71868) ? 1.0 : (-1.0))), Value(0.5)})}; invoke(t155376, NM(1090), SITE(104768), t155377, uint32_t(4)); }); });
} }
return undefined;
}
// kraal 74723
Value w11707(const Call& c) { Globals& G = *now_; (void)c;     Value K_72368 = c[0]; Value i_72369 = c[1]; Value T5_72370 = c[2]; 
if (!truthy(({ const Value t156745[] = {K_72368, i_72369, Value((-46.0)), Value(46.0)}; call(G.wide2_2476, undefined, t156745, uint32_t(4)); }))) {
return undefined;
}
double n3_72371 = (3.0 + double(i32((num(({ const Value t156746 = T5_72370; ({ const Value t156747[] = {Value(1.0)}; invoke(t156746, NM(165), SITE(105635), t156747, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value lit7_72372 = ({ const Value t156748[] = {K_72368}; call(G.lampOn2_2473, undefined, t156748, uint32_t(1)); }); Value wall5_72373 = ({ Value t156751 = G.CLAY3_2447; element(t156751, double(i32((num(({ const Value t156749 = T5_72370; ({ const Value t156750[] = {Value(2.0)}; invoke(t156749, NM(165), SITE(105636), t156750, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); }); bool home2_72374 = (equal(get(get(K_72368, NM(158), SITE(105637)), NM(409), SITE(105638)), TX(8158)) || equal(get(K_72368, NM(406), SITE(105639)), TX(8158)));
{
double x_72380 = (f11708((n3_72371 - 1.0), n3_72371, T5_72370) + 15.0); Value P16_72381 = ({ const Value t156752[] = {K_72368, i_72369, T5_72370, Value(x_72380)}; call(G.at6_2475, undefined, t156752, uint32_t(4)); }); Value R5_72382 = ({ Value t156753 = get(T5_72370, NM(275), SITE(105640)); f2753(K_72368, P16_72381, t156753, 0.0, 8.5, get(i_72369, NM(144), SITE(105641))); });
(void)({ const Value t156754 = R5_72382; invoke(t156754, NM(657), SITE(105642), nullptr, uint32_t(0)); });
{ double j_72383 = 0.0;
for (; (j_72383 < 4.0); (j_72383 = (j_72383 + 1.0))) {
(void)({ const Value t156756 = K_72368; ({ const Value t156757[] = {(home2_72374 ? TX(1505) : (less(({ const Value t156758 = T5_72370; ({ const Value t156759[] = {Value(9.0)}; invoke(t156758, NM(165), SITE(105643), t156759, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1505) : TX(1036))), Value(({ double t156760 = (num(add(get(i_72369, NM(78), SITE(105644)), Value(x_72380))) - 5.0); (t156760 + (j_72383 * 3.2)); })), get(i_72369, NM(146), SITE(105645)), made(SHAPE(1810), {Value((truthy(double(i32(j_72383) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t156761 = get(K_72368, NM(161), SITE(105646)); add(t156761, Value(j_72383)); }), Value(((j_72383 == 2.0) ? 0.8 : 0.1)), TX(8159), Value(double(i32(j_72383) & i32(3.0)))})}; invoke(t156756, NM(1090), SITE(105647), t156757, uint32_t(4)); }); });
} }
(void)({ const Value t156762 = R5_72382; invoke(t156762, NM(392), SITE(105648), nullptr, uint32_t(0)); });
}
{ double e_72384 = 0.0;
for (; (e_72384 < n3_72371); (e_72384 = (e_72384 + 1.0))) {
{
Value P16_72385 = ({ const Value t156764[] = {K_72368, i_72369, T5_72370, Value(f11708(e_72384, n3_72371, T5_72370))}; call(G.at6_2475, undefined, t156764, uint32_t(4)); });
if (truthy(({ const bool t156767 = less(({ const Value t156765 = T5_72370; ({ const Value t156766[] = {Value((40.0 + e_72384))}; invoke(t156765, NM(165), SITE(105649), t156766, uint32_t(1)); }); }), Value(0.24), 0); !t156767 ? Value(t156767) : Value(e_72384); }))) { (void)({ const Value t156768[] = {K_72368, P16_72385, get(T5_72370, NM(275), SITE(105650)), ({ Value t156769 = get(i_72369, NM(144), SITE(105651)); add(t156769, Value(e_72384)); }), made(SHAPE(465), {Value((-3.0)), Value(6.2), lit7_72372, Value(false)})}; call(G.tinhouse_6805, undefined, t156768, uint32_t(5)); });
 } else { (void)({ const Value t156770[] = {K_72368, P16_72385, get(T5_72370, NM(275), SITE(105652)), ({ Value t156771 = get(i_72369, NM(144), SITE(105653)); add(t156771, Value((e_72384 * 3.0))); }), made(SHAPE(1811), {Value((2.1 + (0.7 * num(({ const Value t156772 = T5_72370; ({ const Value t156773[] = {Value((50.0 + e_72384))}; invoke(t156772, NM(165), SITE(105654), t156773, uint32_t(1)); }); }))))), (less(({ const Value t156774 = T5_72370; ({ const Value t156775[] = {Value((60.0 + e_72384))}; invoke(t156774, NM(165), SITE(105655), t156775, uint32_t(1)); }); }), Value(0.6), 0) ? wall5_72373 : ({ 0.0; undefined; })), lit7_72372})}; call(G.rondavel_6804, undefined, t156770, uint32_t(5)); });
 }
}
} }
Value Q6_72376 = ({ const Value t156776[] = {K_72368, i_72369, T5_72370, Value((f11708(0.0, n3_72371, T5_72370) - 6.0))}; call(G.at6_2475, undefined, t156776, uint32_t(4)); });
if (less(({ const Value t156777 = T5_72370; ({ const Value t156778[] = {Value(3.0)}; invoke(t156777, NM(165), SITE(105656), t156778, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)f2752(K_72368, Q6_72376, get(T5_72370, NM(275), SITE(105657)), 0.0, MISSING);
} else {
(void)({ double t156780 = (num(({ Value t156779 = get(i_72369, NM(78), SITE(105658)); add(t156779, Value(f11708(0.0, n3_72371, T5_72370))); })) - 7.0); Value t156781 = get(i_72369, NM(146), SITE(105659)); Value t156782 = get(i_72369, NM(144), SITE(105660)); f2758(K_72368, TX(8160), Value(t156780), t156781, Value(7.0), t156782, get(T5_72370, NM(275), SITE(105661)), undefined, undefined); });
}
Value W9_72377 = ({ const Value t156783[] = {K_72368, i_72369, T5_72370, Value((f11708(1.0, n3_72371, T5_72370) - 3.6))}; call(G.at6_2475, undefined, t156783, uint32_t(4)); });
(void)({ const Value t156784[] = {K_72368, ({ const Value t156785[] = {K_72368, get(i_72369, NM(144), SITE(105662)), Value(0.0)}; call(G.day10_2438, undefined, t156785, uint32_t(3)); }), Value(function(w11709, "", 0, {W9_72377, T5_72370, i_72369}, 2))}; call(G.show_2440, undefined, t156784, uint32_t(3)); });
Value nite_72378 = ({ const Value t156786[] = {K_72368, get(i_72369, NM(144), SITE(105663))}; call(G.lamp4_2439, undefined, t156786, uint32_t(2)); });
(void)({ const Value t156787[] = {K_72368, nite_72378, Value(function(w11710, "", 0, {K_72368, i_72369, T5_72370, Value(n3_72371)}, 2))}; call(G.show_2440, undefined, t156787, uint32_t(3)); });
(void)({ const Value t156788[] = {K_72368, Value((1.0 - num(nite_72378))), Value(function(w11711, "", 0, {K_72368, i_72369, Value(n3_72371), T5_72370}, 2))}; call(G.show_2440, undefined, t156788, uint32_t(3)); });
return undefined;
}
// mokoro 74980
Value w11739(const Call& c) { Globals& G = *now_; (void)c;     Value K_72524 = c[0]; Value i_72525 = c[1]; Value T5_72526 = c[2]; 
if (!truthy(({ const Value t157334[] = {K_72524, i_72525, Value((-160.0)), Value(160.0)}; call(G.wide2_2476, undefined, t157334, uint32_t(4)); }))) {
return undefined;
}
double u_72527 = Jmod(num(({ double t157337 = ((num(get(K_72524, NM(161), SITE(106046))) * 0.9) / 300.0); add(Value(t157337), ({ const Value t157335 = T5_72526; ({ const Value t157336[] = {Value(1.0)}; invoke(t157335, NM(165), SITE(106047), t157336, uint32_t(1)); }); })); })), 2.0); double a2_72528 = ((((u_72527 < 1.0) ? u_72527 : (2.0 - u_72527)) * 300.0) - 150.0); double d_72529 = ((u_72527 < 1.0) ? 1.0 : (-1.0)); Value x_72530 = ({ const Value t157338 = K_72524; ({ const Value t157339[] = {add(get(i_72525, NM(78), SITE(106048)), Value(a2_72528)), get(i_72525, NM(146), SITE(106049))}; invoke(t157338, NM(328), SITE(106050), t157339, uint32_t(2)); }); }); double y_72531 = ({ Value t157342 = ({ const Value t157340 = K_72524; ({ const Value t157341[] = {Value(G.RIVER2_2484), get(i_72525, NM(146), SITE(106051))}; invoke(t157340, NM(329), SITE(106052), t157341, uint32_t(2)); }); }); (num(t157342) - (0.3 * std::sin((num(get(K_72524, NM(161), SITE(106053))) * 1.4)))); }); Value P16_72532 = ({ const Value t157343[] = {K_72524, x_72530, Value(y_72531), get(T5_72526, NM(270), SITE(106054)), get(T5_72526, NM(49), SITE(106055)), Value(d_72529)}; call(G.pen4_2184, undefined, t157343, uint32_t(6)); });
(void)({ const Value t157344[] = {K_72524, x_72530, Value((y_72531 + 2.0)), Value((4.0 * num(get(T5_72526, NM(270), SITE(106056))))), Value(2.0)}; call(G.ripple_2482, undefined, t157344, uint32_t(5)); });
double sway2_72533 = (std::sin((num(get(K_72524, NM(161), SITE(106057))) * 0.9)) * 0.5);
Value Q6_72534 = ({ const Value t157345[] = {K_72524, Value((num(add(get(i_72525, NM(78), SITE(106058)), Value(a2_72528))) - (d_72529 * 2.0))), get(i_72525, NM(146), SITE(106059)), get(T5_72526, NM(49), SITE(106060)), Value(d_72529), Value((y_72531 - (0.2 * num(get(T5_72526, NM(270), SITE(106061))))))}; call(G.spot_2449, undefined, t157345, uint32_t(6)); });
(void)({ const Value t157346 = K_72524; ({ const Value t157347[] = {get(K_72524, NM(167), SITE(106062)), ({ const Value t157348 = Q6_72534; ({ const Value t157349[] = {Value(0.0)}; invoke(t157348, NM(122), SITE(106063), t157349, uint32_t(1)); }); }), ({ const Value t157350 = Q6_72534; ({ const Value t157351[] = {Value(0.0)}; invoke(t157350, NM(276), SITE(106064), t157351, uint32_t(1)); }); }), get(T5_72526, NM(270), SITE(106065)), ({ Obj* t157352 = object(5); copyInto(t157352, ({ const Value t157353 = K_72524; ({ const Value t157354[] = {Value(Jmod(num(get(i_72525, NM(144), SITE(106066))), 37.0))}; invoke(t157353, NM(384), SITE(106067), t157354, uint32_t(1)); }); })); t157352->put(NM(152), Value(d_72529)); t157352->put(NM(49), get(T5_72526, NM(49), SITE(106068))); t157352->put(NM(161), get(K_72524, NM(161), SITE(106069))); t157352->put(NM(151), TX(968)); Value{t157352}; })}; invoke(t157346, NM(1525), SITE(106070), t157347, uint32_t(5)); }); });
Value S37_72535 = ({ const Value t157355[] = {K_72524, add(add(get(i_72525, NM(78), SITE(106071)), Value(a2_72528)), Value((d_72529 * 0.8))), get(i_72525, NM(146), SITE(106072)), get(T5_72526, NM(49), SITE(106073)), Value(d_72529), Value((y_72531 - (0.12 * num(get(T5_72526, NM(270), SITE(106074))))))}; call(G.spot_2449, undefined, t157355, uint32_t(6)); });
(void)({ const Value t157356 = K_72524; ({ const Value t157357[] = {get(K_72524, NM(167), SITE(106075)), ({ const Value t157358 = S37_72535; ({ const Value t157359[] = {Value(0.0)}; invoke(t157358, NM(122), SITE(106076), t157359, uint32_t(1)); }); }), ({ const Value t157360 = S37_72535; ({ const Value t157361[] = {Value(0.0)}; invoke(t157360, NM(276), SITE(106077), t157361, uint32_t(1)); }); }), get(T5_72526, NM(270), SITE(106078)), ({ Obj* t157362 = object(5); copyInto(t157362, ({ const Value t157363 = K_72524; ({ const Value t157364[] = {Value(Jmod(num(get(i_72525, NM(144), SITE(106079))), 41.0))}; invoke(t157363, NM(384), SITE(106080), t157364, uint32_t(1)); }); })); t157362->put(NM(152), Value(d_72529)); t157362->put(NM(49), get(T5_72526, NM(49), SITE(106081))); t157362->put(NM(161), get(K_72524, NM(161), SITE(106082))); t157362->put(NM(151), TX(1214)); Value{t157362}; })}; invoke(t157356, NM(1525), SITE(106083), t157357, uint32_t(5)); }); });
(void)({ const Value t157365 = P16_72532; ({ const Value t157366[] = {listed({listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-2.4) + sway2_72533)), Value(4.2)})}), listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-1.2) - (sway2_72533 * 0.4))), Value(0.0)})})}), get(T5_72526, NM(49), SITE(106084)), Value(Jmax(0.8, (0.07 * num(get(T5_72526, NM(270), SITE(106085))))))}; invoke(t157365, NM(281), SITE(106086), t157366, uint32_t(3)); }); });
(void)({ const Value t157367 = P16_72532; ({ const Value t157368[] = {listed({listed({Value((-3.2)), Value(0.42)}), listed({Value((-2.4)), Value(0.02)}), listed({Value(2.4), Value(0.02)}), listed({Value(3.4), Value(0.5)}), listed({Value(2.2), Value(0.3)}), listed({Value((-2.2)), Value(0.3)})}), ({ const Value t157369 = T5_72526; ({ const Value t157370[] = {listed({Value(112.0), Value(82.0), Value(64.0)})}; invoke(t157369, NM(275), SITE(106087), t157370, uint32_t(1)); }); })}; invoke(t157367, NM(280), SITE(106088), t157368, uint32_t(2)); }); });
return undefined;
}
// function 75337
Value w11771(const Call& c) { (void)c;     Value a2_72756 = c[0]; 
return listed({listed({a2_72756, Value(0.4)}), listed({add(a2_72756, Value(0.4)), Value(4.6)})});
}
// bananas 76069
Value w11827(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72966 = c[0]; 
const Value t158684 = S37_72966; needObject(t158684); Value P16_72967 = get(t158684, NM(797), SITE(106945)); Value mat5_72968 = get(t158684, NM(275), SITE(106946));
(void)({ const Value t158685 = P16_72967; ({ const Value t158686[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.7), Value(2.1)})}), listed({listed({Value((-1.9)), Value(1.95)}), listed({Value(1.95), Value(2.0)})})}), get(S37_72966, NM(788), SITE(106947)), Value((num(get(S37_72966, NM(683), SITE(106948))) * 1.2))}; invoke(t158685, NM(281), SITE(106949), t158686, uint32_t(3)); }); });
(void)({ const Value t158687 = S37_72966; ({ const Value t158688[] = {Value(function(w11828, "", 0, {P16_72967, S37_72966, mat5_72968}, 2))}; invoke(t158687, NM(589), SITE(106950), t158688, uint32_t(1)); }); });
(void)({ const Value t158689[] = {S37_72966, Value(0.4)}; call(G.seller_2510, undefined, t158689, uint32_t(2)); });
(void)({ const Value t158690[] = {S37_72966, listed({Value(2.4)})}; call(G.buyers_2511, undefined, t158690, uint32_t(2)); });
return undefined;
}
// lanterns 76351
Value w11869(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73099 = c[0]; 
const Value t159129 = S37_73099; needObject(t159129); Value P16_73100 = get(t159129, NM(797), SITE(107204)); Value mat5_73101 = get(t159129, NM(275), SITE(107205)); Value K_73102 = get(t159129, NM(1133), SITE(107206));
(void)({ const Value t159130 = P16_73100; ({ const Value t159131[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.4)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.4)})}), listed({listed({Value((-2.0)), Value(2.35)}), listed({Value(2.0), Value(2.35)})})}), get(S37_73099, NM(788), SITE(107207)), get(S37_73099, NM(683), SITE(107208))}; invoke(t159130, NM(281), SITE(107209), t159131, uint32_t(3)); }); });
{ double e_73103 = 0.0;
for (; (e_73103 < 5.0); (e_73103 = (e_73103 + 1.0))) {
{
double x_73104 = ((-1.5) + (e_73103 * 0.76)); double h4_73105 = (1.9 - (0.28 * double(i32(e_73103) & i32(1.0)))); Value q2_73106 = ({ Value t159133 = listed({listed({Value(206.0), Value(164.0), Value(84.0)}), listed({Value(186.0), Value(120.0), Value(74.0)}), listed({Value(120.0), Value(150.0), Value(150.0)})}); element(t159133, Jmod(e_73103, 3.0)); });
(void)({ const Value t159134 = P16_73100; ({ const Value t159135[] = {listed({listed({listed({Value(x_73104), Value(2.35)}), listed({Value(x_73104), Value((h4_73105 + 0.26))})})}), get(S37_73099, NM(274), SITE(107210)), Value(0.8)}; invoke(t159134, NM(281), SITE(107211), t159135, uint32_t(3)); }); });
(void)({ const Value t159136 = P16_73100; ({ const Value t159137[] = {listed({listed({Value((x_73104 - 0.09)), Value((h4_73105 - 0.3))}), listed({Value((x_73104 - 0.2)), Value(h4_73105)}), listed({Value((x_73104 - 0.1)), Value((h4_73105 + 0.26))}), listed({Value((x_73104 + 0.1)), Value((h4_73105 + 0.26))}), listed({Value((x_73104 + 0.2)), Value(h4_73105)}), listed({Value((x_73104 + 0.09)), Value((h4_73105 - 0.3))})}), ({ const Value t159138 = K_73102; ({ const Value t159139[] = {({ const Value t159140 = K_73102; ({ const Value t159141[] = {({ const Value t159142 = get(K_73102, NM(198), SITE(107212)); ({ const Value t159143[] = {q2_73106}; invoke(t159142, NM(302), SITE(107213), t159143, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(({ double t159144 = (0.8 * num(get(S37_73099, NM(231), SITE(107214)))); (t159144 * num(get(S37_73099, NM(585), SITE(107215)))); }))}; invoke(t159140, NM(269), SITE(107216), t159141, uint32_t(3)); }); })}; invoke(t159138, NM(268), SITE(107217), t159139, uint32_t(1)); }); })}; invoke(t159136, NM(280), SITE(107218), t159137, uint32_t(2)); }); });
if (less(get(S37_73099, NM(231), SITE(107219)), Value(0.03), 1)) {
(void)({ const Value t159145[] = {K_73102, ({ const Value t159146 = P16_73100; ({ const Value t159147[] = {Value(x_73104)}; invoke(t159146, NM(122), SITE(107220), t159147, uint32_t(1)); }); }), ({ const Value t159148 = P16_73100; ({ const Value t159149[] = {Value(h4_73105)}; invoke(t159148, NM(276), SITE(107221), t159149, uint32_t(1)); }); }), Value((1.3 * num(get(S37_73099, NM(270), SITE(107222))))), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t159150 = (0.34 * num(get(S37_73099, NM(231), SITE(107223)))); (t159150 * num(get(S37_73099, NM(585), SITE(107224)))); }))}; call(G.glow2_2185, undefined, t159145, uint32_t(6)); });
}
}
} }
(void)({ const Value t159151 = S37_73099; ({ const Value t159152[] = {Value(function(w11870, "", 0, {P16_73100, mat5_73101, S37_73099}, 2))}; invoke(t159151, NM(589), SITE(107225), t159152, uint32_t(1)); }); });
(void)({ const Value t159153[] = {S37_73099, Value(0.0), Value(3.8), Value(0.5)}; call(G.board5_2501, undefined, t159153, uint32_t(4)); });
(void)({ const Value t159154[] = {S37_73099, Value(2.5)}; call(G.seller_2510, undefined, t159154, uint32_t(2)); });
(void)({ const Value t159155[] = {S37_73099, listed({Value((-0.6))})}; call(G.buyers_2511, undefined, t159155, uint32_t(2)); });
return undefined;
}
// r 76495
Value w11884(const Call& c) { Globals& G = *now_; (void)c;   const Value i_73136 = c.fn->held_()[0]; Box* e_73147 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_73148 = c[0]; 
return ({ const Value t159300[] = {get(i_73136, NM(144), SITE(107306)), n3_73148, e_73147->v}; call(G.hash_260, undefined, t159300, uint32_t(3)); });
}
// X 76558
Value f11895(Value a2_73183, Value x_73175, Value m3_73177, Value dir_73179) { 
return add(x_73175, Value(((num(a2_73183) * num(m3_73177)) * num(dir_73179))));
}
Value w11895(const Call& c) { (void)c; const Value x_73175 = c.fn->held_()[0]; const Value m3_73177 = c.fn->held_()[1]; const Value dir_73179 = c.fn->held_()[2]; return Value(f11895(c[0], x_73175, m3_73177, dir_73179)); }
// put7 76860
Value f11932(double n3_73423, double w_73424, double y_73425, double rx_73426, double ry_73427, double k_73428, Value m3_73421, Value s2_73420) { Globals& G = *now_; 
{ double i_73429 = 0.0;
for (; (i_73429 < n3_73423); (i_73429 = (i_73429 + 1.0))) {
{
double u_73430 = ((n3_73423 > 1.0) ? (((i_73429 / (n3_73423 - 1.0)) * 2.0) - 1.0) : 0.0);
(void)({ const Value t159772 = m3_73421; ({ const Value t159773[] = {({ const Value t159774[] = {Value((({ double t159775 = (num(s2_73420) * 17.0); (t159775 + i_73429); }) + k_73428)), Value(((u_73430 * w_73424) + (0.06 * (num(({ const Value t159776[] = {s2_73420, Value(i_73429), Value(k_73428)}; call(G.hash_260, undefined, t159776, uint32_t(3)); })) - 0.5)))), Value((y_73425 + ((0.1 * (num(({ const Value t159777[] = {s2_73420, Value(i_73429), Value((k_73428 + 1.0))}; call(G.hash_260, undefined, t159777, uint32_t(3)); })) - 0.5)) * (truthy(k_73428) ? 1.0 : 0.4)))), Value((rx_73426 * (0.85 + (0.3 * num(({ const Value t159778[] = {s2_73420, Value(i_73429), Value((k_73428 + 2.0))}; call(G.hash_260, undefined, t159778, uint32_t(3)); })))))), Value(ry_73427), Value(13.0), Value(0.3)}; call(G.blob2_2546, undefined, t159774, uint32_t(7)); })}; invoke(t159772, NM(2), SITE(107529), t159773, uint32_t(1)); }); });
}
} }
return undefined;
}
// buffalojam 78604
Value w12046(const Call& c) { Globals& G = *now_; (void)c;     Value K_74316 = c[0]; Value q2_74317 = c[1]; Value T5_74318 = c[2]; 
double dir_74319 = (less(({ const Value t162407 = T5_74318; ({ const Value t162408[] = {Value(1.0)}; invoke(t162407, NM(165), SITE(109255), t162408, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_74320 = (Jmod(({ double t162411 = (num(get(K_74316, NM(161), SITE(109256))) * 0.7); (t162411 + (num(({ const Value t162409 = T5_74318; ({ const Value t162410[] = {Value(2.0)}; invoke(t162409, NM(165), SITE(109257), t162410, uint32_t(1)); }); })) * 50.0)); }), 60.0) - 22.0);
{ double j_74321 = 6.0;
for (; (j_74321 >= 0.0); (j_74321 = (j_74321 - 1.0))) {
(void)({ const Value t162413 = K_74316; ({ const Value t162414[] = {TX(1454), ({ Value t162418 = get(q2_74317, NM(78), SITE(109258)); add(t162418, Value((dir_74319 * ({ double t162417 = (u_74320 - (j_74321 * 2.7)); (t162417 + (0.5 * num(({ const Value t162415 = T5_74318; ({ const Value t162416[] = {Value((5.0 + j_74321))}; invoke(t162415, NM(165), SITE(109259), t162416, uint32_t(1)); }); })))); })))); }), Value(({ Value t162419 = get(q2_74317, NM(146), SITE(109260)); (num(t162419) - (0.5 * Jmod(j_74321, 2.0))); })), made(SHAPE(1844), {Value(dir_74319), Value(((u_74320 * 1.7) + (j_74321 * 1.3))), ((Jmod(j_74321, 4.0) == 3.0) ? TX(8238) : TX(8239)), Value(({ double t162420 = (num(get(K_74316, NM(161), SITE(109261))) * 1.5); (t162420 + j_74321); })), TX(8229)})}; invoke(t162413, NM(1090), SITE(109262), t162414, uint32_t(4)); }); });
} }
(void)({ const Value t162421[] = {K_74316, add(get(q2_74317, NM(78), SITE(109263)), Value((dir_74319 * (u_74320 - 21.0)))), get(q2_74317, NM(146), SITE(109264)), get(q2_74317, NM(148), SITE(109265)), made(SHAPE(1845), {Value((num(get(K_74316, NM(161), SITE(109266))) * 3.0)), Value(dir_74319), Value(0.7), TX(1283)})}; call(G.farmer_2581, undefined, t162421, uint32_t(5)); });
return undefined;
}
// function 78808
Value w12063(const Call& c) { (void)c;   const double hop2_74475 = num(c.fn->held_()[0]);  Value e_74480 = c[0]; 
return listed({listed({Value(((-1.3) + (num(e_74480) * 0.55))), Value(0.8)}), listed({Value(((-1.2) + (num(e_74480) * 0.55))), Value((1.55 + ((hop2_74475 * 0.2) * num(e_74480))))})});
}
// function 79021
Value w12065(const Call& c) { (void)c;     Value y_74491 = c[0]; 
return listed({listed({Value((-6.0)), y_74491}), listed({Value((-2.1)), y_74491})});
}
// function 80036
Value w12113(const Call& c) { (void)c;   const Value a2_74777 = c.fn->held_()[0];  Value __74778 = c[0]; Value e_74779 = c[1]; 
return listed({listed({add(Value((num(a2_74777) - 4.0)), e_74779), Value(0.15)}), listed({add(Value((num(a2_74777) - 4.0)), e_74779), Value(1.0)})});
}
// bay 81013
Value w12205(const Call& c) { (void)c;     Value high4_75493 = c[0]; Value far7_75494 = c[1]; 
return Value(function(w12206, "", 5, {far7_75494, high4_75493}, 2));
}
// function 81479
Value w12220(const Call& c) { (void)c;   const Value r_75574 = c.fn->held_()[0];  Value a2_75583 = c[0]; 
return ({ const Value t165840[] = {add(a2_75583, Value(20.0))}; call(r_75574, undefined, t165840, uint32_t(1)); });
}
// beachhuts 81510
Value w12222(const Call& c) { Globals& G = *now_; (void)c;     Value K_75594 = c[0]; Value i_75595 = c[1]; Value T5_75596 = c[2]; 
double n3_75597 = 9.0; Value P16_75598 = ({ const Value t165895[] = {K_75594, get(T5_75596, NM(122), SITE(111394)), add(get(T5_75596, NM(8), SITE(111395)), Value(1.0)), get(T5_75596, NM(270), SITE(111396)), get(T5_75596, NM(49), SITE(111397))}; call(G.pen5_2532, undefined, t165895, uint32_t(5)); }); Value col_75599 = listed({listed({Value(196.0), Value(58.0), Value(48.0)}), listed({Value(232.0), Value(186.0), Value(62.0)}), listed({Value(52.0), Value(104.0), Value(160.0)}), listed({Value(72.0), Value(138.0), Value(98.0)}), listed({Value(226.0), Value(122.0), Value(56.0)}), listed({Value(230.0), Value(226.0), Value(210.0)})});
(void)({ const double t165896 = 0.9; set(get(K_75594, NM(167), SITE(111398)), NM(189), Value(t165896), SITE(111399)); t165896; });
{ double e_75600 = 0.0;
for (; (e_75600 < n3_75597); (e_75600 = (e_75600 + 1.0))) {
{
double a2_75601 = ((e_75600 - (n3_75597 / 2.0)) * 3.5); Value q2_75602 = ({ const Value t165898 = T5_75596; ({ const Value t165899[] = {element(col_75599, Jmod(num(({ double t165900 = (e_75600 * 5.0); add(Value(t165900), get(i_75595, NM(144), SITE(111400))); })), 6.0))}; invoke(t165898, NM(275), SITE(111401), t165899, uint32_t(1)); }); });
(void)({ const Value t165901 = P16_75598; ({ const Value t165902[] = {listed({listed({listed({Value((a2_75601 + 0.2)), Value(0.0)}), listed({Value((a2_75601 + 0.2)), Value(0.7)})}), listed({listed({Value((a2_75601 + 2.2)), Value(0.0)}), listed({Value((a2_75601 + 2.2)), Value(0.7)})})}), ({ const Value t165903 = T5_75596; ({ const Value t165904[] = {listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t165903, NM(275), SITE(111402), t165904, uint32_t(1)); }); }), Value(Jmax(1.0, (0.14 * num(get(T5_75596, NM(270), SITE(111403))))))}; invoke(t165901, NM(281), SITE(111404), t165902, uint32_t(3)); }); });
(void)({ const Value t165905 = P16_75598; ({ const Value t165906[] = {Value(a2_75601), Value(0.6), Value(2.4), Value(2.0), q2_75602}; invoke(t165905, NM(84), SITE(111405), t165906, uint32_t(5)); }); });
(void)({ const Value t165907 = P16_75598; ({ const Value t165908[] = {listed({listed({Value((a2_75601 - 0.2)), Value(2.5)}), listed({Value((a2_75601 + 1.2)), Value(3.6)}), listed({Value((a2_75601 + 2.6)), Value(2.5)})}), q2_75602}; invoke(t165907, NM(280), SITE(111406), t165908, uint32_t(2)); }); });
(void)({ const Value t165909 = P16_75598; ({ const Value t165910[] = {Value((a2_75601 + 0.8)), Value(0.6), Value(0.8), Value(1.6), ({ const Value t165911 = T5_75596; ({ const Value t165912[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t165911, NM(275), SITE(111407), t165912, uint32_t(1)); }); })}; invoke(t165909, NM(84), SITE(111408), t165910, uint32_t(5)); }); });
(void)({ const Value t165913 = P16_75598; ({ const Value t165914[] = {listed({listed({listed({Value((a2_75601 + 0.7)), Value(0.6)}), listed({Value((a2_75601 + 0.3)), Value(0.0)})}), listed({listed({Value((a2_75601 + 1.7)), Value(0.6)}), listed({Value((a2_75601 + 1.4)), Value(0.0)})})}), ({ const Value t165915 = T5_75596; ({ const Value t165916[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t165915, NM(275), SITE(111409), t165916, uint32_t(1)); }); }), Value(1.0)}; invoke(t165913, NM(281), SITE(111410), t165914, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 82445
Value w12330(const Call& c) { Globals& G = *now_; (void)c;   const Value bumps_76301 = c.fn->held_()[0]; const Value lift6_76302 = c.fn->held_()[1]; const Value low9_76300 = c.fn->held_()[2];  Value X_76303 = c[0]; Value z_76304 = c[1]; Value base10_76305 = c[2]; Value k_76306 = c[3]; Value sd_76307 = c[4]; 
Value n3_76308 = ({ const Value t168036[] = {sd_76307, k_76306, X_76303, z_76304}; call(G.roll2_2689, undefined, t168036, uint32_t(4)); }); double off3_76309 = Jmax(0.0, (num(z_76304) - 45.0));
double h4_76310 = (num(({ Value t168040 = add(base10_76305, Value(({ double t168038 = (num(({ const Value t168037[] = {Value(off3_76309), Value(10.0), Value(160.0)}; call(G.ease_259, undefined, t168037, uint32_t(3)); })) * num(bumps_76301)); (t168038 * ((num(n3_76308) * 1.6) - 0.2)); }))); add(t168040, Value(({ double t168039 = (off3_76309 * num(lift6_76302)); (t168039 * (0.5 + (0.8 * num(n3_76308)))); }))); })) - (Jmin(num(z_76304), 2600.0) * 0.0008));
if (less(z_76304, Value(9000.0), 1)) {
{
double r_76311 = (1.0 - std::fabs(num(({ const Value t168041[] = {sd_76307, add(k_76306, Value(100.0)), Value((num(X_76303) / ((num(z_76304) * 0.16) + 900.0)))}; call(G.noise_261, undefined, t168041, uint32_t(3)); })))); Value on13_76312 = ({ const Value t168042[] = {({ const Value t168043[] = {sd_76307, add(k_76306, Value(160.0)), Value((num(X_76303) / 21000.0))}; call(G.noise_261, undefined, t168043, uint32_t(3)); }), Value((-0.35)), Value(0.15)}; call(G.ease_259, undefined, t168042, uint32_t(3)); });
(void)(h4_76310 = ({ double t168045 = h4_76310; (t168045 + ({ double t168044 = ((num(low9_76300) * (less(z_76304, Value(20000.0), 1) ? 1.7 : 1.0)) * num(on13_76312)); (t168044 * ((0.22 + (0.78 * Jpow(r_76311, 3.0))) + (0.14 * num(n3_76308)))); })); }));
}
}
return Value(h4_76310);
}
// function 85077
Value w12505(const Call& c) { Globals& G = *now_; (void)c;     Value K_76814 = c[0]; Value n3_76815 = c[1]; Value z_76816 = c[2]; Value l_76817 = restArgs(c, 3); 
(void)({ const Value t169047 = G.more4_2636; ({ Arr* t169048 = array(4); t169048->push(K_76814); t169048->push(n3_76815); t169048->push(z_76816); spread(t169048, l_76817); const Value t169048r = invoke(t169047, NM(516), SITE(113185), t169048->a, uint32_t(t169048->n)); keep(t169048); t169048r; }); });
if ((equal(get(({ Value t169049 = get(K_76814, NM(405), SITE(113186)); element(t169049, get(K_76814, NM(406), SITE(113187))); }), NM(130), SITE(113188)), TX(2079)) || equal(get(({ Value t169050 = get(K_76814, NM(405), SITE(113189)); element(t169050, get(K_76814, NM(408), SITE(113190))); }), NM(130), SITE(113191)), TX(2079)))) {
(void)({ const Value t169051[] = {K_76814, z_76816}; call(G.back_2726, undefined, t169051, uint32_t(2)); });
}
return undefined;
}
// share5 85332
Value w12548(const Call& c) { (void)c;     Value K_76986 = c[0]; Value X_76987 = c[1]; Value k_76988 = c[2]; 
return ({ const Value t169341 = get(K_76986, NM(157), SITE(113358)); ({ const Value t169342[] = {X_76987, Value(function(w12549, "", 1, {k_76988}, 2))}; invoke(t169341, NM(334), SITE(113359), t169342, uint32_t(2)); }); });
}
// airboats 86117
Value w12590(const Call& c) { Globals& G = *now_; (void)c;     Value K_77349 = c[0]; Value i_77350 = c[1]; Value T5_77351 = c[2]; 
const Value t170447 = T5_77351; needObject(t170447); Value r_77352 = get(t170447, NM(165), SITE(114007)); Value P16_77353 = ({ const Value t170448[] = {K_77349, i_77350, T5_77351}; call(G.begin_2777, undefined, t170448, uint32_t(3)); }); Value mat5_77354 = ({ const Value t170449[] = {K_77349}; call(G.near6_2529, undefined, t170449, uint32_t(1)); }); Value wood4_77355 = ({ const Value t170450[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_77354, undefined, t170450, uint32_t(1)); });
(void)({ const Value t170451 = P16_77353; ({ const Value t170452[] = {listed({listed({Value((-21.0)), Value((-0.6))}), listed({Value((-20.0)), Value(0.8), Value((-13.0)), Value(0.7)}), listed({Value(0.0), Value(0.8), Value(7.6), Value(0.5)}), listed({Value(10.0), Value(0.1), Value(8.4), Value((-1.4))}), listed({Value(0.0), Value((-2.5)), Value((-9.0)), Value((-2.4))}), listed({Value((-20.0)), Value((-2.2)), Value((-21.0)), Value((-0.6))})}), ({ const Value t170453[] = {listed({Value(168.0), Value(160.0), Value(136.0)})}; call(mat5_77354, undefined, t170453, uint32_t(1)); }), Value(false)}; invoke(t170451, NM(518), SITE(114008), t170452, uint32_t(3)); }); });
(void)({ const Value t170454 = P16_77353; ({ const Value t170455[] = {Value((-16.0)), Value(0.3), Value(13.0), Value(3.0), ({ const Value t170456[] = {listed({Value(168.0), Value(150.0), Value(122.0)})}; call(mat5_77354, undefined, t170456, uint32_t(1)); })}; invoke(t170454, NM(84), SITE(114009), t170455, uint32_t(5)); }); });
(void)({ const Value t170457 = P16_77353; ({ const Value t170458[] = {listed({listed({Value((-17.4)), Value(3.1)}), listed({Value((-9.6)), Value(5.8)}), listed({Value((-2.0)), Value(3.1)})}), ({ const Value t170459[] = {listed({Value(150.0), Value(130.0), Value(96.0)})}; call(mat5_77354, undefined, t170459, uint32_t(1)); })}; invoke(t170457, NM(280), SITE(114010), t170458, uint32_t(2)); }); });
(void)({ const Value t170460 = P16_77353; ({ const Value t170461[] = {Value((-14.4)), Value(1.0), Value(2.6), Value(1.6), ({ const Value t170462[] = {K_77349, ({ const Value t170463[] = {Value(1.0)}; call(r_77352, undefined, t170463, uint32_t(1)); })}; call(G.pane3_2531, undefined, t170462, uint32_t(2)); })}; invoke(t170460, NM(84), SITE(114011), t170461, uint32_t(5)); }); });
(void)({ const Value t170464 = P16_77353; ({ const Value t170465[] = {Value((-9.4)), Value(0.3), Value(1.6), Value(2.4), ({ const Value t170466[] = {listed({Value(84.0), Value(110.0), Value(96.0)})}; call(mat5_77354, undefined, t170466, uint32_t(1)); })}; invoke(t170464, NM(84), SITE(114012), t170465, uint32_t(5)); }); });
(void)({ const Value t170467 = P16_77353; ({ const Value t170468[] = {Value((-6.9)), Value(1.0), Value(2.4), Value(1.6), ({ const Value t170469[] = {K_77349, ({ const Value t170470[] = {Value(2.0)}; call(r_77352, undefined, t170470, uint32_t(1)); })}; call(G.pane3_2531, undefined, t170469, uint32_t(2)); })}; invoke(t170467, NM(84), SITE(114013), t170468, uint32_t(5)); }); });
(void)({ const Value t170471 = P16_77353; ({ const Value t170472[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(6.4)})})}), wood4_77355, Value(Jmax(1.4, (0.3 * num(get(P16_77353, NM(270), SITE(114014))))))}; invoke(t170471, NM(281), SITE(114015), t170472, uint32_t(3)); }); });
(void)({ const Value t170473 = P16_77353; ({ const Value t170474[] = {Value((-1.8)), Value(3.9), Value(9.6), Value(3.0), ({ const Value t170475[] = {listed({Value(62.0), Value(112.0), Value(92.0)})}; call(mat5_77354, undefined, t170475, uint32_t(1)); })}; invoke(t170473, NM(84), SITE(114016), t170474, uint32_t(5)); }); });
(void)({ const Value t170476 = P16_77353; ({ const Value t170477[] = {TX(8446), Value(3.0), Value(5.55), Value(0.96), ({ const Value t170478 = K_77349; ({ const Value t170479[] = {listed({Value(240.0), Value(222.0), Value(150.0)})}; invoke(t170478, NM(268), SITE(114017), t170479, uint32_t(1)); }); })}; invoke(t170476, NM(39), SITE(114018), t170477, uint32_t(5)); }); });
(void)({ const Value t170480 = P16_77353; ({ const Value t170481[] = {({ Value t170482 = listed({TX(8447), TX(8448), TX(8449)}); element(t170482, Jmod(num(get(i_77350, NM(144), SITE(114019))), 3.0)); }), Value(3.0), Value(4.4), Value(0.74), ({ const Value t170483 = K_77349; ({ const Value t170484[] = {G.WHITE16_2766, Value(0.95)}; invoke(t170483, NM(268), SITE(114020), t170484, uint32_t(2)); }); })}; invoke(t170480, NM(39), SITE(114021), t170481, uint32_t(5)); }); });
(void)({ const Value t170485[] = {K_77349, P16_77353, listed({listed({listed({Value((-1.8)), Value(3.9)}), listed({Value(7.8), Value(3.9)}), listed({Value(7.8), Value(6.9)}), listed({Value((-1.8)), Value(6.9)}), listed({Value((-1.8)), Value(3.9)})})}), get(G.NEON3_2527, NM(72), SITE(114022)), Value(1.2)}; call(G.tube4_2534, undefined, t170485, uint32_t(5)); });
{ double e_77356 = 0.0;
for (; (e_77356 < 2.0); (e_77356 = (e_77356 + 1.0))) {
(void)({ Value t170494 = ({ const Value t170487[] = {K_77349, ({ const Value t170488 = P16_77353; ({ const Value t170489[] = {Value((12.0 + (e_77356 * 9.0)))}; invoke(t170488, NM(122), SITE(114023), t170489, uint32_t(1)); }); }), ({ const Value t170490 = P16_77353; ({ const Value t170491[] = {Value(((-0.4) + (0.06 * std::sin(num(({ Value t170492 = get(K_77349, NM(161), SITE(114024)); add(t170492, Value(e_77356)); }))))))}; invoke(t170490, NM(276), SITE(114025), t170491, uint32_t(1)); }); }), get(P16_77353, NM(270), SITE(114026)), get(P16_77353, NM(274), SITE(114027))}; call(G.pen5_2532, undefined, t170487, uint32_t(5)); }); f3066(K_77349, t170494, mat5_77354, ({ Value t170493 = get(i_77350, NM(144), SITE(114028)); add(t170493, Value(e_77356)); }), Value(0.0), false); });
} }
(void)({ const Value t170495 = P16_77353; ({ const Value t170496[] = {Value(9.0), Value((-0.3)), Value(17.0), Value(0.35), wood4_77355}; invoke(t170495, NM(84), SITE(114029), t170496, uint32_t(5)); }); });
(void)({ const Value t170497[] = {K_77349, i_77350, Value((num(get(i_77350, NM(146), SITE(114030))) - 4.0)), listed({listed({Value((-12.0)), TX(1631), ({ Value t170498 = G.COATS4_2782; element(t170498, Jmod(num(get(i_77350, NM(144), SITE(114031))), 8.0)); }), Value(1.0)}), listed({Value((-5.6)), TX(2148), ({ Value t170499 = G.COATS4_2782; element(t170499, Jmod(double(i32(num(get(i_77350, NM(144), SITE(114032)))) >> (u32(3.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2780, undefined, t170497, uint32_t(4)); });
(void)({ const Value t170500[] = {K_77349, P16_77353, listed({listed({Value((-9.6)), Value(3.6)}), listed({Value(3.0), Value(7.4)})}), G.WARM17_2767}; call(G.lampRow_2588, undefined, t170500, uint32_t(4)); });
return undefined;
}
// swimmer 86555
Value w12623(const Call& c) { Globals& G = *now_; (void)c;     Value K_77615 = c[0]; Value X_77616 = c[1]; Value z_77617 = c[2]; Value seed2_77618 = c[3]; 
double m3_77619 = ({ Value t171449 = get(K_77615, NM(208), SITE(114589)); (num(t171449) / num(add(z_77617, get(K_77615, NM(319), SITE(114590))))); }); Value x_77620 = ({ const Value t171450 = K_77615; ({ const Value t171451[] = {X_77616, z_77617}; invoke(t171450, NM(328), SITE(114591), t171451, uint32_t(2)); }); }); Value y_77621 = ({ const Value t171452 = K_77615; ({ const Value t171453[] = {Value(0.0), z_77617}; invoke(t171452, NM(329), SITE(114592), t171453, uint32_t(2)); }); });
(void)({ Value t171461 = get(K_77615, NM(167), SITE(114599)); ({ const Value t171460 = ({ const Value t171454 = K_77615; ({ const Value t171455[] = {({ const Value t171456 = K_77615; ({ const Value t171457[] = {({ const Value t171458 = get(K_77615, NM(198), SITE(114593)); ({ const Value t171459[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; invoke(t171458, NM(302), SITE(114594), t171459, uint32_t(1)); }); }), get(get(K_77615, NM(198), SITE(114595)), NM(79), SITE(114596)), Value(0.25)}; invoke(t171456, NM(269), SITE(114597), t171457, uint32_t(3)); }); })}; invoke(t171454, NM(268), SITE(114598), t171455, uint32_t(1)); }); }); set(t171461, NM(27), t171460, SITE(114600)); t171460; }); });
(void)({ const Value t171462 = get(K_77615, NM(167), SITE(114601)); invoke(t171462, NM(186), SITE(114602), nullptr, uint32_t(0)); });
(void)({ const Value t171463 = get(K_77615, NM(167), SITE(114603)); ({ const Value t171464[] = {x_77620, Value((num(y_77621) - (0.2 * m3_77619))), Value(Jmax(1.0, (0.17 * m3_77619))), Value(0.0), Value(G.TAU43_2765)}; invoke(t171463, NM(202), SITE(114604), t171464, uint32_t(5)); }); });
(void)({ const Value t171465 = get(K_77615, NM(167), SITE(114605)); invoke(t171465, NM(188), SITE(114606), nullptr, uint32_t(0)); });
(void)({ Value t171469 = get(K_77615, NM(167), SITE(114610)); ({ const Value t171468 = ({ const Value t171466 = K_77615; ({ const Value t171467[] = {G.WHITE16_2766, Value((0.3 + (0.3 * num(get(get(K_77615, NM(198), SITE(114607)), NM(298), SITE(114608))))))}; invoke(t171466, NM(268), SITE(114609), t171467, uint32_t(2)); }); }); set(t171469, NM(27), t171468, SITE(114611)); t171468; }); });
(void)({ const Value t171470 = get(K_77615, NM(167), SITE(114612)); ({ const Value t171471[] = {Value((num(x_77620) - (0.5 * m3_77619))), y_77621, Value(m3_77619), Value(1.0)}; invoke(t171470, NM(46), SITE(114613), t171471, uint32_t(4)); }); });
(void)({ seed2_77618; undefined; });
return undefined;
}
// panthersign 86974
Value w12670(const Call& c) { Globals& G = *now_; (void)c;     Value K_77964 = c[0]; Value q2_77965 = c[1]; Value T5_77966 = c[2]; 
Value P16_77967 = ({ const Value t172404[] = {K_77964, T5_77966}; call(G.small6_2778, undefined, t172404, uint32_t(2)); });
(void)({ const Value t172405 = P16_77967; ({ const Value t172406[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t172407 = T5_77966; ({ const Value t172408[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t172407, NM(188), SITE(115248), t172408, uint32_t(1)); }); }), Value(1.7)}; invoke(t172405, NM(281), SITE(115249), t172406, uint32_t(3)); }); });
(void)({ const Value t172409 = P16_77967; ({ const Value t172410[] = {listed({listed({Value((-1.0)), Value(2.6)}), listed({Value(0.0), Value(3.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(0.0), Value(1.6)})}), ({ const Value t172411 = T5_77966; ({ const Value t172412[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t172411, NM(188), SITE(115250), t172412, uint32_t(1)); }); })}; invoke(t172409, NM(280), SITE(115251), t172410, uint32_t(2)); }); });
(void)({ const Value t172413 = P16_77967; ({ const Value t172414[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.52)), Value(2.7), Value((-0.3)), Value(2.72)}), listed({Value(0.2), Value(2.74)}), listed({Value(0.3), Value(2.86), Value(0.48), Value(2.8)}), listed({Value(0.5), Value(2.64)}), listed({Value(0.3), Value(2.56)}), listed({Value(0.3), Value(2.28)}), listed({Value(0.2), Value(2.28)}), listed({Value(0.14), Value(2.5)}), listed({Value((-0.2)), Value(2.5)}), listed({Value((-0.34)), Value(2.28)}), listed({Value((-0.42)), Value(2.28)})}), ({ const Value t172415 = K_77964; ({ const Value t172416[] = {G.BLACK14_2768, Value(0.9)}; invoke(t172415, NM(268), SITE(115252), t172416, uint32_t(2)); }); }), Value(false)}; invoke(t172413, NM(518), SITE(115253), t172414, uint32_t(3)); }); });
(void)({ const Value t172417 = P16_77967; ({ const Value t172418[] = {Value((-0.7)), Value(1.0), Value(1.4), Value(0.5), ({ const Value t172419 = T5_77966; ({ const Value t172420[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t172419, NM(188), SITE(115254), t172420, uint32_t(1)); }); })}; invoke(t172417, NM(84), SITE(115255), t172418, uint32_t(5)); }); });
(void)({ const Value t172421 = P16_77967; ({ const Value t172422[] = {TX(8519), Value(0.0), Value(1.14), Value(0.24), ({ const Value t172423 = K_77964; ({ const Value t172424[] = {G.BLACK14_2768}; invoke(t172423, NM(268), SITE(115256), t172424, uint32_t(1)); }); })}; invoke(t172421, NM(39), SITE(115257), t172422, uint32_t(5)); }); });
return undefined;
}
// fireflies 87080
Value w12684(const Call& c) { Globals& G = *now_; (void)c;     Value K_78051 = c[0]; Value q2_78052 = c[1]; Value T5_78053 = c[2]; 
const Value t172698 = K_78051; needObject(t172698); Value c2_78054 = get(t172698, NM(167), SITE(115452)); Value css12_78055 = get(t172698, NM(268), SITE(115453)); Value L3_78056 = get(t172698, NM(198), SITE(115454)); Value time_78057 = get(t172698, NM(161), SITE(115455));
if (less(get(get(K_78051, NM(158), SITE(115456)), NM(141), SITE(115457)), Value(0.3), 1)) {
return undefined;
}
{ double j_78058 = 0.0;
for (; (j_78058 < 20.0); (j_78058 = (j_78058 + 1.0))) {
{
double p_78059 = ({ double t172704 = Jpow(Jmax(0.0, std::sin(({ double t172702 = (num(time_78057) * (0.7 + (0.5 * num(({ const Value t172700 = T5_78053; ({ const Value t172701[] = {Value(j_78058)}; invoke(t172700, NM(165), SITE(115458), t172701, uint32_t(1)); }); }))))); (t172702 + (j_78058 * 2.4)); }))), 6.0); (t172704 * num(({ const Value t172703[] = {get(L3_78056, NM(230), SITE(115459)), Value(0.6), Value(0.95)}; call(G.ease_259, undefined, t172703, uint32_t(3)); }))); });
if ((p_78059 < 0.03)) {
continue;
}
Value X_78060 = ({ Value t172709 = ({ Value t172707 = get(q2_78052, NM(78), SITE(115460)); add(t172707, Value(((num(({ const Value t172705 = T5_78053; ({ const Value t172706[] = {Value((20.0 + j_78058))}; invoke(t172705, NM(165), SITE(115461), t172706, uint32_t(1)); }); })) - 0.5) * 30.0))); }); add(t172709, Value((0.8 * std::sin(({ double t172708 = (num(time_78057) * 0.5); (t172708 + j_78058); }))))); }); double z_78061 = ({ Value t172712 = get(q2_78052, NM(146), SITE(115462)); (num(t172712) - (5.0 * num(({ const Value t172710 = T5_78053; ({ const Value t172711[] = {Value((40.0 + j_78058))}; invoke(t172710, NM(165), SITE(115463), t172711, uint32_t(1)); }); })))); }); double m3_78062 = ({ Value t172713 = get(K_78051, NM(208), SITE(115464)); (num(t172713) / num(add(Value(z_78061), get(K_78051, NM(319), SITE(115465))))); }); Value x_78063 = ({ const Value t172714 = K_78051; ({ const Value t172715[] = {X_78060, Value(z_78061)}; invoke(t172714, NM(328), SITE(115466), t172715, uint32_t(2)); }); }); Value y_78064 = ({ const Value t172716 = K_78051; ({ const Value t172717[] = {({ Value t172722 = add(({ const Value t172718 = get(K_78051, NM(79), SITE(115467)); ({ const Value t172719[] = {X_78060, Value(z_78061)}; invoke(t172718, NM(54), SITE(115468), t172719, uint32_t(2)); }); }), Value(0.5)); add(t172722, Value((2.0 * num(({ const Value t172720 = T5_78053; ({ const Value t172721[] = {Value((60.0 + j_78058))}; invoke(t172720, NM(165), SITE(115469), t172721, uint32_t(1)); }); }))))); }), Value(z_78061)}; invoke(t172716, NM(329), SITE(115470), t172717, uint32_t(2)); }); });
(void)({ const Value t172723[] = {K_78051, x_78063, y_78064, Value(5.0), listed({Value(210.0), Value(255.0), Value(120.0)}), Value((0.5 * p_78059))}; call(G.glow3_2533, undefined, t172723, uint32_t(6)); });
(void)({ const Value t172725 = ({ const Value t172724[] = {listed({Value(236.0), Value(255.0), Value(170.0)}), Value(p_78059)}; call(css12_78055, undefined, t172724, uint32_t(2)); }); set(c2_78054, NM(27), t172725, SITE(115471)); t172725; });
(void)({ const Value t172726 = c2_78054; ({ const Value t172727[] = {Value((num(x_78063) - 0.8)), Value((num(y_78064) - 0.8)), Value(1.6), Value(1.6)}; invoke(t172726, NM(46), SITE(115472), t172727, uint32_t(4)); }); });
(void)({ m3_78062; undefined; });
}
} }
return undefined;
}
// function 89153
Value w12828(const Call& c) { (void)c;   const Value x_79005 = c.fn->held_()[0];  Value __79006 = c[0]; Value e_79007 = c[1]; 
return listed({listed({(truthy(double(i32(num(e_79007)) & i32(1.0))) ? add(Value((-12.0)), x_79005) : Value((num(x_79005) - 4.0))), Value((11.0 + (num(e_79007) * 9.0)))}), listed({Value((truthy(double(i32(num(e_79007)) & i32(1.0))) ? (num(x_79005) - 4.0) : (num(x_79005) - 12.0))), Value((20.0 + (num(e_79007) * 9.0)))})});
}
// function 89892
Value w12910(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_79448 = c.fn->held_()[0]; const Value K_79447 = c.fn->held_()[1]; const double z_79449 = num(c.fn->held_()[2]);  Value i_79452 = c[0]; Value X_79453 = c[1]; Value m3_79454 = c[2]; 
double b_79455 = std::floor(({ Value t176843 = add(X_79453, Value(9.0)); (num(t176843) / G.BLOCK_2896); })); Value kind3_79456 = ({ const Value t176844[] = {sd_79448, Value(b_79455)}; call(G.kindOf5_2898, undefined, t176844, uint32_t(2)); });
if (truthy(({ const Value t176853 = ({ const bool t176851 = (!truthy(({ const Value t176845[] = {K_79447, add(X_79453, Value(9.0))}; call(G.isCity_2900, undefined, t176845, uint32_t(2)); })) || !truthy(({ const Value t176846[] = {K_79447, add(X_79453, Value(9.0))}; call(G.inTown_2899, undefined, t176846, uint32_t(2)); }))); t176851 ? Value(t176851) : ({ const Value t176850 = ({ const bool t176848 = equal(kind3_79456, TX(8582)); !t176848 ? Value(t176848) : ({ const Value t176847[] = {K_79447, Value(((b_79455 * G.BLOCK_2896) + 72.0)), Value(40.0)}; call(G.free_2902, undefined, t176847, uint32_t(3)); }); }); !truthy(t176850) ? t176850 : ({ const Value t176849[] = {K_79447, Value(((b_79455 * G.BLOCK_2896) + 72.0)), Value(150.0)}; call(G.inTown_2899, undefined, t176849, uint32_t(3)); }); }); }); truthy(t176853) ? t176853 : Value(!truthy(({ const Value t176852[] = {K_79447, add(X_79453, Value(9.0)), Value(10.0)}; call(G.free_2902, undefined, t176852, uint32_t(3)); }))); }))) {
return undefined;
}
if (equal(kind3_79456, TX(121))) {
{
if ((Jmod(Jmod((Jmod(num(i_79452), 8.0) + 8.0), 8.0), 3.0) == 0.0)) {
(void)f3142(K_79447, i_79452, X_79453, m3_79454);
}
return undefined;
}
}
(void)({ const double t176854 = 0.9; set(get(K_79447, NM(167), SITE(117728)), NM(189), Value(t176854), SITE(117729)); t176854; });
(void)({ Value t176865 = ({ const Value t176855[] = {K_79447, ({ const Value t176856 = K_79447; ({ const Value t176857[] = {X_79453, Value(z_79449)}; invoke(t176856, NM(328), SITE(117730), t176857, uint32_t(2)); }); }), add(({ const Value t176858 = K_79447; ({ const Value t176859[] = {({ const Value t176860 = get(K_79447, NM(157), SITE(117731)); ({ const Value t176861[] = {add(X_79453, Value(9.0))}; invoke(t176860, NM(42), SITE(117732), t176861, uint32_t(1)); }); }), Value(z_79449)}; invoke(t176858, NM(329), SITE(117733), t176859, uint32_t(2)); }); }), Value(2.0)), m3_79454, ({ const Value t176862 = K_79447; ({ const Value t176863[] = {get(K_79447, NM(49), SITE(117734)), Value(0.7)}; invoke(t176862, NM(268), SITE(117735), t176863, uint32_t(2)); }); })}; call(G.pen5_2532, undefined, t176855, uint32_t(5)); }); Value t176866 = Value(function(w12911, "", 1, {sd_79448, i_79452}, 2)); f3083(K_79447, t176865, t176866, ({ const Value t176864[] = {K_79447}; call(G.near6_2529, undefined, t176864, uint32_t(1)); }), i_79452, Value(18.0), X_79453); });
(void)({ const Value t176867[] = {K_79447, i_79452, X_79453, m3_79454}; call(G.terrace3_2908, undefined, t176867, uint32_t(4)); });
return undefined;
}
// function 91865
Value w13091(const Call& c) { (void)c;     Value p_80127 = c[0]; 
return element(p_80127, 1.0);
}
// r 91917
Value f13096(double i_80172, Value sd_80160, Value s2_80162) { Globals& G = *now_; 
return ({ const Value t178111[] = {add(sd_80160, Value((num(s2_80162) * 7.0))), Value(61.0), Value(i_80172)}; call(G.hash_260, undefined, t178111, uint32_t(3)); });
}
// sport 92022
Value w13102(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80228 = c[0]; Value w_80229 = c[1]; Value h4_80230 = c[2]; Value sd_80231 = c[3]; Value n3_80232 = c[4]; 
double t_80233 = Jmod((Jmod(num(n3_80232), 5.0) + 5.0), 5.0); double H6_80234 = Jmin(num(h4_80230), 10.0); Value st4_80235 = ({ Value t178226 = G.STONE3_2988; element(t178226, Jmod(num(sd_80231), 5.0)); }); double u_80236 = Jmod((Jmod(std::floor((num(n3_80232) / 5.0)), 3.0) + 3.0), 3.0); Value col_80237 = element(listed({listed({Value(62.0), Value(128.0), Value(160.0)}), listed({Value(198.0), Value(96.0), Value(62.0)}), listed({Value(96.0), Value(142.0), Value(84.0)}), listed({Value(206.0), Value(160.0), Value(70.0)}), listed({Value(130.0), Value(96.0), Value(150.0)})}), Jmod((t_80233 + (u_80236 * (truthy(t_80233) ? 2.0 : 0.0))), 5.0));
(void)({ const Value t178227 = B13_80228; ({ const Value t178228[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H6_80234), st4_80235}; invoke(t178227, NM(84), SITE(118489), t178228, uint32_t(5)); }); });
(void)({ const Value t178229 = B13_80228; ({ const Value t178230[] = {listed({listed({Value((-7.2)), Value(H6_80234)}), listed({Value((-7.2)), Value((H6_80234 + 0.8))}), listed({Value(0.0), Value((H6_80234 + 2.0)), Value(7.2), Value((H6_80234 + 0.8))}), listed({Value(7.2), Value(H6_80234)})}), col_80237}; invoke(t178229, NM(280), SITE(118490), t178230, uint32_t(2)); }); });
(void)({ const Value t178231 = B13_80228; ({ const Value t178232[] = {Value((-6.6)), Value(0.8), Value(13.2), Value((H6_80234 - 2.2)), ({ const Value t178233 = B13_80228; ({ const Value t178234[] = {listed({Value(214.0), Value(236.0), Value(240.0)}), Value(0.95), Value(0.6)}; invoke(t178233, NM(81), SITE(118491), t178234, uint32_t(3)); }); }), Value(0.7)}; invoke(t178231, NM(84), SITE(118492), t178232, uint32_t(6)); }); });
Value F7_80238 = (truthy(get(B13_80228, NM(153), SITE(118493))) ? ({ const Value t178235[] = {listed({Value(70.0), Value(60.0), Value(56.0)})}; call(G.css4_3006, undefined, t178235, uint32_t(1)); }) : listed({Value(92.0), Value(84.0), Value(78.0)}));
if ((t_80233 == 0.0)) {
{
(void)({ const Value t178236 = B13_80228; ({ const Value t178237[] = {Value((-6.6)), Value(0.8), Value(13.2), Value(1.1), ({ const Value t178238[] = {B13_80228, listed({Value(80.0), Value(176.0), Value(204.0)}), Value(0.8)}; call(G.dim_3007, undefined, t178238, uint32_t(3)); }), Value(0.4)}; invoke(t178236, NM(84), SITE(118494), t178237, uint32_t(6)); }); });
for (Walk t178239(listed({Value((-5.0)), Value((-1.4)), Value(2.6)})); t178239.next();) { Value x_80243 = t178239.now();
{
(void)({ const Value t178240 = B13_80228; ({ const Value t178241[] = {x_80243, Value(2.0), Value(0.15), F7_80238}; invoke(t178240, NM(267), SITE(118495), t178241, uint32_t(4)); }); });
(void)({ const Value t178242 = B13_80228; ({ const Value t178243[] = {listed({listed({Value((num(x_80243) - 0.2)), Value(1.95)}), listed({Value((num(x_80243) - 0.7)), Value(2.3)})}), F7_80238, Value(0.1)}; invoke(t178242, NM(49), SITE(118496), t178243, uint32_t(3)); }); });
}
}
(void)({ const Value t178244 = B13_80228; ({ const Value t178245[] = {listed({listed({Value(5.4), Value(0.8)}), listed({Value(5.4), Value(4.6)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.14)}; invoke(t178244, NM(49), SITE(118497), t178245, uint32_t(3)); }); });
(void)({ const Value t178246 = B13_80228; ({ const Value t178247[] = {Value(3.9), Value(4.6), Value(1.8), Value(0.14), G.WHITE18_3001}; invoke(t178246, NM(84), SITE(118498), t178247, uint32_t(5)); }); });
(void)f13103(Value(4.4), Value(4.75), 1.0, B13_80228, F7_80238);
}
} else {
if ((t_80233 == 1.0)) {
{
{ double i_80244 = 0.0;
for (; (i_80244 < 40.0); (i_80244 = (i_80244 + 1.0))) {
(void)({ const Value t178249 = B13_80228; ({ const Value t178250[] = {Value(((-6.2) + (12.4 * num(({ const Value t178251[] = {sd_80231, Value(i_80244)}; call(G.hash_260, undefined, t178251, uint32_t(2)); }))))), Value((1.0 + ((H6_80234 - 3.0) * num(({ const Value t178252[] = {sd_80231, Value(i_80244), Value(2.0)}; call(G.hash_260, undefined, t178252, uint32_t(3)); }))))), Value(0.12), ({ Value t178253 = listed({listed({Value(224.0), Value(92.0), Value(70.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(110.0)}), listed({Value(90.0), Value(130.0), Value(190.0)})}); element(t178253, double(i32(i_80244) & i32(3.0))); })}; invoke(t178249, NM(267), SITE(118499), t178250, uint32_t(4)); }); });
} }
for (Walk t178254(listed({listed({Value((-4.0)), Value(3.0)}), listed({Value(0.5), Value(1.4)}), listed({Value(3.6), Value(4.6)})})); t178254.next();) { const Value t178255 = listOf(t178254.now()); Value x_80245 = element(t178255, 0.0); Value y_80246 = element(t178255, 1.0);
{
(void)f13103(x_80245, y_80246, 1.0, B13_80228, F7_80238);
(void)({ const Value t178256 = B13_80228; ({ const Value t178257[] = {listed({listed({x_80245, add(y_80246, Value(1.2))}), listed({add(x_80245, Value(0.1)), Value((H6_80234 - 1.5))})}), listed({Value(230.0), Value(220.0), Value(90.0)}), Value(0.04)}; invoke(t178256, NM(49), SITE(118500), t178257, uint32_t(3)); }); });
}
}
}
} else {
if ((t_80233 == 2.0)) {
{
for (Walk t178258(listed({Value((-5.6)), Value(4.0)})); t178258.next();) { Value x_80247 = t178258.now();
{
(void)({ const Value t178259 = B13_80228; ({ const Value t178260[] = {listed({listed({x_80247, Value(0.8)}), listed({x_80247, Value(4.4)})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.1)}; invoke(t178259, NM(49), SITE(118501), t178260, uint32_t(3)); }); });
(void)({ const Value t178261 = B13_80228; ({ const Value t178262[] = {add(x_80247, Value(0.2)), Value(4.0), Value(1.1), Value(0.8), G.WHITE18_3001, Value(0.5)}; invoke(t178261, NM(84), SITE(118502), t178262, uint32_t(6)); }); });
}
}
(void)f13103(Value((-2.8)), Value(2.6), 1.0, B13_80228, F7_80238);
(void)f13103(Value((-0.4)), Value(0.8), MISSING, B13_80228, F7_80238);
(void)f13103(Value(2.0), Value(1.4), 1.0, B13_80228, F7_80238);
(void)({ const Value t178263 = B13_80228; ({ const Value t178264[] = {Value((-2.0)), Value(5.0), Value(0.15), listed({Value(224.0), Value(122.0), Value(52.0)})}; invoke(t178263, NM(267), SITE(118503), t178264, uint32_t(4)); }); });
}
} else {
if ((t_80233 == 3.0)) {
{
for (Walk t178265(listed({Value((-5.0)), Value((-2.4)), Value(0.4), Value(3.0)})); t178265.next();) { Value x_80248 = t178265.now();
{
(void)f13103(x_80248, Value(0.8), 1.0, B13_80228, F7_80238);
(void)({ const Value t178266 = B13_80228; ({ const Value t178267[] = {listed({listed({Value((num(x_80248) - 0.5)), Value(0.85)}), listed({add(x_80248, Value(0.9)), Value(1.0)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.16)}; invoke(t178266, NM(49), SITE(118504), t178267, uint32_t(3)); }); });
(void)({ const Value t178268 = B13_80228; ({ const Value t178269[] = {listed({listed({add(x_80248, Value(0.9)), Value(1.0)}), listed({add(x_80248, Value(0.8)), Value(2.2)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.08)}; invoke(t178268, NM(49), SITE(118505), t178269, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t178270 = B13_80228; ({ const Value t178271[] = {listed({listed({Value((-6.4)), Value(2.6)}), listed({Value(6.4), Value(2.6)})}), listed({Value(230.0), Value(230.0), Value(226.0)}), Value(0.06)}; invoke(t178270, NM(49), SITE(118506), t178271, uint32_t(3)); }); });
for (Walk t178272(listed({Value((-3.0)), Value(3.2)})); t178272.next();) { Value x_80249 = t178272.now();
(void)f13103(x_80249, Value(0.8), 1.0, B13_80228, F7_80238);
}
(void)({ const Value t178273 = B13_80228; ({ const Value t178274[] = {listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(1.9)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.1)}; invoke(t178273, NM(49), SITE(118507), t178274, uint32_t(3)); }); });
}
}
}
}
}
{ double x_80250 = (-6.6);
for (; (x_80250 < 6.8); (void)(x_80250 = (x_80250 + 2.2))) {
(void)({ const Value t178276 = B13_80228; ({ const Value t178277[] = {listed({listed({Value(x_80250), Value(0.8)}), listed({Value(x_80250), Value((H6_80234 - 1.4))})}), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.1)}; invoke(t178276, NM(49), SITE(118508), t178277, uint32_t(3)); }); });
} }
(void)({ const Value t178278 = B13_80228; ({ const Value t178279[] = {Value((-3.4)), Value((H6_80234 - 1.25)), Value(6.8), Value(1.0), (truthy(get(B13_80228, NM(153), SITE(118510))) ? ({ const Value t178280[] = {({ const Value t178281 = col_80237; ({ const Value t178282[] = {Value(function(w13104, "", 1, {}, 2))}; invoke(t178281, NM(16), SITE(118509), t178282, uint32_t(1)); }); })}; call(G.css4_3006, undefined, t178280, uint32_t(1)); }) : col_80237), Value(0.4)}; invoke(t178278, NM(84), SITE(118511), t178279, uint32_t(6)); }); });
(void)({ const Value t178283 = B13_80228; ({ const Value t178284[] = {element(element(G.HALLS2_3017, u_80236), t_80233), Value(0.0), Value((H6_80234 - 1.05)), Value(0.66), G.WHITE18_3001}; invoke(t178283, NM(39), SITE(118512), t178284, uint32_t(5)); }); });
(void)({ const Value t178285[] = {B13_80228, Value(5.3), Value(1.3), Value(2.3), col_80237}; call(G.door2_3009, undefined, t178285, uint32_t(5)); });
return undefined;
}
// function 94832
Value w13265(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80739 = c.fn->held_()[0];  Value q2_80740 = c[0]; 
return ({ const Value t179345[] = {K_80739, Value((num(get(q2_80740, NM(134), SITE(119226))) - 3.0)), add(get(q2_80740, NM(135), SITE(119227)), Value(3.0))}; call(G.spanIn_3117, undefined, t179345, uint32_t(3)); });
}
// quadOf 95223
Value w13289(const Call& c) { (void)c;     Value K_80868 = c[0]; Value X_80869 = c[1]; 
Value G17_80870 = ({ const Value t179695 = get(K_80868, NM(157), SITE(119372)); ({ const Value t179696[] = {X_80869}; invoke(t179695, NM(42), SITE(119373), t179696, uint32_t(1)); }); }); Value p_80871 = Value(function(w13290, "p", 2, {K_80868, X_80869, G17_80870}, 2));
return made(SHAPE(1939), {G17_80870, p_80871, Value(function(w13291, "quad", 5, {K_80868, p_80871, X_80869, G17_80870}, 2))});
}
// farcity 95533
Value w13311(const Call& c) { Globals& G = *now_; (void)c;     Value K_80928 = c[0]; Value i_80929 = c[1]; Value T5_80930 = c[2]; 
const Value t179761 = K_80928; needObject(t179761); Value c2_80931 = get(t179761, NM(167), SITE(119407)); Value L3_80932 = get(t179761, NM(198), SITE(119408)); Value m3_80933 = get(T5_80930, NM(270), SITE(119409)); Value X_80934 = get(T5_80930, NM(122), SITE(119410)); double R5_80936 = ((330.0 + (190.0 * num(f13312(1.0, i_80929)))) * num(m3_80933)); double H6_80937 = (R5_80936 * 0.42); Value y_80938 = add(get(T5_80930, NM(8), SITE(119411)), Value(2.0)); Value n3_80939 = get(L3_80932, NM(230), SITE(119412));
if ((({ Value t179762 = add(X_80934, Value((R5_80936 * 1.8))); less(t179762, get(get(K_80928, NM(84), SITE(119413)), NM(7), SITE(119414)), 0); }) || ({ double t179763 = (num(X_80934) - (R5_80936 * 1.8)); less(Value(t179763), get(K_80928, NM(332), SITE(119415)), 1); }))) {
return undefined;
}
if (less(n3_80939, Value(0.02), 1)) {
{
(void)({ const Value t179764 = c2_80931; invoke(t179764, NM(35), SITE(119416), nullptr, uint32_t(0)); });
(void)({ const Value t179765 = c2_80931; ({ const Value t179766[] = {X_80934, y_80938}; invoke(t179765, NM(207), SITE(119417), t179766, uint32_t(2)); }); });
(void)({ const Value t179767 = c2_80931; ({ const Value t179768[] = {Value(1.0), Value(0.16)}; invoke(t179767, NM(182), SITE(119418), t179768, uint32_t(2)); }); });
(void)({ const Value t179769[] = {K_80928, Value(0.0), Value(0.0), Value((R5_80936 * 1.5)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.5 * num(n3_80939)))}; call(G.glow3_2533, undefined, t179769, uint32_t(6)); });
(void)({ const Value t179770 = c2_80931; invoke(t179770, NM(40), SITE(119419), nullptr, uint32_t(0)); });
}
}

(void)f13313(1.0, MISSING, c2_80931, X_80934, R5_80936, y_80938, H6_80937);
(void)({ const Value t179779 = ({ const Value t179771 = K_80928; ({ const Value t179772[] = {({ const Value t179773 = K_80928; ({ const Value t179774[] = {({ const Value t179775 = K_80928; ({ const Value t179776[] = {({ const Value t179777 = L3_80932; ({ const Value t179778[] = {listed({Value(112.0), Value(130.0), Value(146.0)})}; invoke(t179777, NM(302), SITE(119420), t179778, uint32_t(1)); }); }), get(L3_80932, NM(79), SITE(119421)), Value(0.3)}; invoke(t179775, NM(269), SITE(119422), t179776, uint32_t(3)); }); }), listed({Value(96.0), Value(84.0), Value(74.0)}), Value((0.5 * num(n3_80939)))}; invoke(t179773, NM(269), SITE(119423), t179774, uint32_t(3)); }); }), Value(0.8)}; invoke(t179771, NM(268), SITE(119424), t179772, uint32_t(2)); }); }); set(c2_80931, NM(27), t179779, SITE(119425)); t179779; });
(void)({ const Value t179780 = c2_80931; invoke(t179780, NM(188), SITE(119426), nullptr, uint32_t(0)); });
(void)({ const Value t179781 = c2_80931; invoke(t179781, NM(35), SITE(119427), nullptr, uint32_t(0)); });
(void)f13313(0.985, MISSING, c2_80931, X_80934, R5_80936, y_80938, H6_80937);
(void)({ const Value t179782 = c2_80931; invoke(t179782, NM(322), SITE(119428), nullptr, uint32_t(0)); });
if (less(n3_80939, Value(0.02), 1)) {
{
Value g_80946 = ({ const Value t179783 = c2_80931; ({ const Value t179784[] = {Value(0.0), Value((num(y_80938) - H6_80937)), Value(0.0), y_80938}; invoke(t179783, NM(300), SITE(119429), t179784, uint32_t(4)); }); });
(void)({ const Value t179785 = g_80946; ({ const Value t179786[] = {Value(0.0), ({ const Value t179787 = K_80928; ({ const Value t179788[] = {listed({Value(120.0), Value(104.0), Value(92.0)}), Value((0.5 * num(n3_80939)))}; invoke(t179787, NM(268), SITE(119430), t179788, uint32_t(2)); }); })}; invoke(t179785, NM(45), SITE(119431), t179786, uint32_t(2)); }); });
(void)({ const Value t179789 = g_80946; ({ const Value t179790[] = {Value(1.0), ({ const Value t179791 = K_80928; ({ const Value t179792[] = {listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.85 * num(n3_80939)))}; invoke(t179791, NM(268), SITE(119432), t179792, uint32_t(2)); }); })}; invoke(t179789, NM(45), SITE(119433), t179790, uint32_t(2)); }); });
(void)({ const Value t179793 = g_80946; set(c2_80931, NM(27), t179793, SITE(119434)); t179793; });
(void)({ const Value t179794 = c2_80931; ({ const Value t179795[] = {Value((num(X_80934) - R5_80936)), Value((num(y_80938) - H6_80937)), Value((2.0 * R5_80936)), Value(H6_80937)}; invoke(t179794, NM(46), SITE(119435), t179795, uint32_t(4)); }); });
}
}
{ Box* e_80947 = box(Value(0.0));
for (bool t179796 = false;; t179796 = true) { if (t179796) { e_80947 = box(e_80947->v); (e_80947->v = Value((num(e_80947->v) + 1.0)));
 } if (!less(e_80947->v, Value(15.0), 0)) break;
{
double u_80948 = (((num(add(e_80947->v, Value(0.5))) / 15.0) * 1.8) - 0.9); double top3_80949 = (Jpow(std::sin(std::acos(u_80948)), 0.86) * H6_80937); double h4_80950 = Jmin((top3_80949 * 0.82), ((30.0 + ((110.0 * num(({ const Value t179797[] = {get(i_80929, NM(144), SITE(119436)), e_80947->v, Value(2.0)}; call(G.hash_260, undefined, t179797, uint32_t(3)); }))) * (1.0 - (0.5 * std::fabs(u_80948))))) * num(m3_80933))); double w_80951 = ((14.0 + (14.0 * num(({ const Value t179798[] = {get(i_80929, NM(144), SITE(119437)), e_80947->v, Value(3.0)}; call(G.hash_260, undefined, t179798, uint32_t(3)); })))) * num(m3_80933)); Value k_80952 = ({ Value t179800 = listed({TX(8735), TX(998), TX(2241), TX(2242), TX(2243)}); element(t179800, double(i32((num(({ const Value t179799[] = {get(i_80929, NM(144), SITE(119438)), e_80947->v, Value(4.0)}; call(G.hash_260, undefined, t179799, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double hm_80953 = Jmax(16.0, (Jround(((h4_80950 / num(m3_80933)) / 12.0)) * 12.0)); double wm_80954 = Jmax(12.0, (Jround(((w_80951 / num(m3_80933)) / 4.0)) * 4.0));
(void)({ const Value t179801[] = {K_80928, glue({TX(8736), k_80952, TX(50), Value(wm_80954), TX(50), Value(hm_80953), TX(50), Value(Jmod(num(e_80947->v), 5.0))}), Value((wm_80954 * 1.4)), Value((-2.0)), Value((hm_80953 + 8.0)), add(X_80934, Value((u_80948 * R5_80936))), y_80938, m3_80933, Value(function(w13314, "", 1, {k_80952, Value(wm_80954), Value(hm_80953), Value(reinterpret_cast<uint64_t>(e_80947), 0)}, 2))}; call(G.lay_6923, undefined, t179801, uint32_t(9)); });
}
} }
(void)({ const Value t179808 = ({ const Value t179802 = K_80928; ({ const Value t179803[] = {({ const Value t179804 = K_80928; ({ const Value t179805[] = {({ const Value t179806 = L3_80932; ({ const Value t179807[] = {listed({Value(92.0), Value(124.0), Value(74.0)})}; invoke(t179806, NM(302), SITE(119439), t179807, uint32_t(1)); }); }), listed({Value(120.0), Value(140.0), Value(90.0)}), Value((0.3 * num(n3_80939)))}; invoke(t179804, NM(269), SITE(119440), t179805, uint32_t(3)); }); })}; invoke(t179802, NM(268), SITE(119441), t179803, uint32_t(1)); }); }); set(c2_80931, NM(27), t179808, SITE(119442)); t179808; });
(void)({ const Value t179809 = c2_80931; ({ const Value t179810[] = {Value((num(X_80934) - R5_80936)), Value((num(y_80938) - (7.0 * num(m3_80933)))), Value((2.0 * R5_80936)), Value(9.0)}; invoke(t179809, NM(46), SITE(119443), t179810, uint32_t(4)); }); });
(void)({ const Value t179811 = c2_80931; invoke(t179811, NM(40), SITE(119444), nullptr, uint32_t(0)); });
(void)({ const Value t179818 = ({ const Value t179812 = K_80928; ({ const Value t179813[] = {({ const Value t179814 = K_80928; ({ const Value t179815[] = {({ const Value t179816 = L3_80932; ({ const Value t179817[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t179816, NM(302), SITE(119445), t179817, uint32_t(1)); }); }), G.WHITE21_3142, Value((0.3 * num(n3_80939)))}; invoke(t179814, NM(269), SITE(119446), t179815, uint32_t(3)); }); }), Value(0.6)}; invoke(t179812, NM(268), SITE(119447), t179813, uint32_t(2)); }); }); set(c2_80931, NM(185), t179818, SITE(119448)); t179818; });
(void)({ const double t179819 = 0.9; set(c2_80931, NM(189), Value(t179819), SITE(119449)); t179819; });
(void)f13313(1.0, MISSING, c2_80931, X_80934, R5_80936, y_80938, H6_80937);
(void)({ const Value t179820 = c2_80931; invoke(t179820, NM(190), SITE(119450), nullptr, uint32_t(0)); });
(void)({ const Value t179821 = c2_80931; invoke(t179821, NM(186), SITE(119451), nullptr, uint32_t(0)); });
for (Walk t179822(listed({Value((-0.75)), Value((-0.45)), Value((-0.15)), Value(0.15), Value(0.45), Value(0.75)})); t179822.next();) { Value u_80956 = t179822.now();
{ double e_80957 = 0.0;
for (; (e_80957 <= 10.0); (e_80957 = (e_80957 + 1.0))) {
{
double a2_80958 = (((e_80957 / 10.0) * M_PI) / 2.0); Value x_80959 = add(X_80934, Value(((num(u_80956) * R5_80936) * std::cos(a2_80958)))); double yy_80960 = (num(y_80938) - (Jpow(std::sin(a2_80958), 0.86) * H6_80937));
(void)({ const Value t179824 = c2_80931; const Value t179825 = element(t179824, (truthy(e_80957) ? TX(134) : TX(135))); ({ const Value t179826[] = {x_80959, Value(yy_80960)}; call(t179825, t179824, t179826, uint32_t(2)); }); });
}
} }
}
for (Walk t179827(listed({Value(0.4), Value(0.75)})); t179827.next();) { Value v_80961 = t179827.now();
{
double h4_80962 = (Jpow(std::sin(num(v_80961)), 0.86) * H6_80937);
(void)({ const Value t179828 = c2_80931; ({ const Value t179829[] = {Value((num(X_80934) - (R5_80936 * std::cos(num(v_80961))))), Value((num(y_80938) - h4_80962))}; invoke(t179828, NM(193), SITE(119452), t179829, uint32_t(2)); }); });
(void)({ const Value t179830 = c2_80931; ({ const Value t179831[] = {add(X_80934, Value((R5_80936 * std::cos(num(v_80961))))), Value((num(y_80938) - h4_80962))}; invoke(t179830, NM(192), SITE(119453), t179831, uint32_t(2)); }); });
}
}
(void)({ const Value t179838 = ({ const Value t179832 = K_80928; ({ const Value t179833[] = {({ const Value t179834 = K_80928; ({ const Value t179835[] = {({ const Value t179836 = L3_80932; ({ const Value t179837[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t179836, NM(302), SITE(119454), t179837, uint32_t(1)); }); }), G.WHITE21_3142, Value(0.3)}; invoke(t179834, NM(269), SITE(119455), t179835, uint32_t(3)); }); }), Value(0.3)}; invoke(t179832, NM(268), SITE(119456), t179833, uint32_t(2)); }); }); set(c2_80931, NM(185), t179838, SITE(119457)); t179838; });
(void)({ const double t179839 = 0.7; set(c2_80931, NM(189), Value(t179839), SITE(119458)); t179839; });
(void)({ const Value t179840 = c2_80931; invoke(t179840, NM(190), SITE(119459), nullptr, uint32_t(0)); });
if (less(get(L3_80932, NM(316), SITE(119460)), Value(0.1), 1)) {
{
(void)({ const Value t179843 = ({ const Value t179841 = K_80928; ({ const Value t179842[] = {G.WHITE21_3142, Value((0.7 * num(get(L3_80932, NM(316), SITE(119461)))))}; invoke(t179841, NM(268), SITE(119462), t179842, uint32_t(2)); }); }); set(c2_80931, NM(185), t179843, SITE(119463)); t179843; });
(void)({ const double t179844 = 2.0; set(c2_80931, NM(189), Value(t179844), SITE(119464)); t179844; });
(void)({ const Value t179845 = c2_80931; invoke(t179845, NM(186), SITE(119465), nullptr, uint32_t(0)); });
double a0_80963 = (less(get(L3_80932, NM(123), SITE(119466)), Value(0.0), 1) ? 0.5 : 2.2);
{ double e_80964 = 0.0;
for (; (e_80964 <= 8.0); (e_80964 = (e_80964 + 1.0))) {
{
double u_80965 = (a0_80963 + ((e_80964 / 8.0) * 0.45));
(void)({ const Value t179847 = c2_80931; ({ const Value t179848[] = {add(X_80934, Value(((std::cos(u_80965) * R5_80936) * 0.93))), Value((num(y_80938) - ((Jpow(std::sin(u_80965), 0.86) * H6_80937) * 0.93)))}; invoke(t179847, NM(192), SITE(119467), t179848, uint32_t(2)); }); });
}
} }
(void)({ const Value t179849 = c2_80931; invoke(t179849, NM(190), SITE(119468), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hold4 95777
double f13326(double a2_81078, double b_81079, double f3_81080, Value time_81067, Value i_81063) { Globals& G = *now_; 
double u_81081 = Jmod(num(add(time_81067, Value(Jmod(num(get(i_81063, NM(144), SITE(119765))), 60.0)))), f3_81080);
return ({ Value t180336 = ({ const Value t180334[] = {Value(u_81081), Value(0.0), Value(a2_81078)}; call(G.ease_259, undefined, t180334, uint32_t(3)); }); (num(t180336) * (1.0 - num(({ const Value t180335[] = {Value(u_81081), Value(b_81079), Value((b_81079 + a2_81078))}; call(G.ease_259, undefined, t180335, uint32_t(3)); })))); });
}
// H6 96192
double f13354(Value u_81288) { 
return (4.7 + (1.3 * Jpow(std::cos(((num(u_81288) * M_PI) / 2.0)), 0.8)));
}
Value w13354(const Call& c) { (void)c;  return Value(f13354(c[0])); }
// rgb7 97735
Value w13485(const Call& c) { (void)c;     Value a2_81900 = c[0]; Value b_81901 = c[1]; Value t_81902 = c[2]; 
return ({ const Value t182375 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t182376[] = {Value(function(w13486, "", 1, {a2_81900, b_81901, t_81902}, 2))}; invoke(t182375, NM(16), SITE(120959), t182376, uint32_t(1)); }); });
}
// function 97736
Value w13488(const Call& c) { Globals& G = *now_; (void)c;   const Value g_81904 = c.fn->held_()[0]; const Value w_81905 = c.fn->held_()[1];  Value d_81906 = c[0]; 
return ({ const Value t182380[] = {g_81904, w_81905, Value(({ Value t182383 = ({ const Value t182381[] = {d_81906, Value(312.0), Value(350.0)}; call(G.ease_259, undefined, t182381, uint32_t(3)); }); Jmax(num(t182383), (1.0 - num(({ const Value t182382[] = {d_81906, Value(78.0), Value(116.0)}; call(G.ease_259, undefined, t182382, uint32_t(3)); })))); }))}; call(G.rgb7_3256, undefined, t182380, uint32_t(3)); });
}
// soft6 97777
Value w13493(const Call& c) { Globals& G = *now_; (void)c;     Value K_81930 = c[0]; Value r_81931 = c[1]; Value q2_81932 = c[2]; Value a2_81933 = c[3]; 
Value key7_81934 = ({ const Value t182442 = ({ const Value t182440 = q2_81932; ({ const Value t182441[] = {Value(function(w13494, "", 1, {}, 2))}; invoke(t182440, NM(16), SITE(120997), t182441, uint32_t(1)); }); }); invoke(t182442, NM(17), SITE(120998), nullptr, uint32_t(0)); });
Value t_81935 = ({ const Value t182443 = G.SOFT4_3264; ({ const Value t182444[] = {key7_81934}; invoke(t182443, NM(203), SITE(120999), t182444, uint32_t(1)); }); });
if (({ Value t182445 = t_81935; equal(t182445, ({ 0.0; undefined; })); })) {
{
(void)(t_81935 = null);
Value o_81939 = (equal(Value(kindOf(globalOr(NM(5)))), TX(0)) ? null : ({ const Value t182446 = global(NM(5), SITE(121000)); ({ const Value t182447[] = {TX(19)}; invoke(t182446, NM(41), SITE(121001), t182447, uint32_t(1)); }); }));
if (truthy(o_81939)) {
{
(void)({ const double t182449 = ({ const double t182448 = 48.0; set(o_81939, NM(42), Value(t182448), SITE(121002)); t182448; }); set(o_81939, NM(29), Value(t182449), SITE(121003)); t182449; });
Value g2_81940 = ({ Value t182451; t182451 = ({ const Value t182452 = o_81939; const Value t182453 = get(t182452, NM(43), SITE(121004)); if (t182453.none()) goto L182450; ({ const Value t182454[] = {TX(20)}; call(t182453, t182452, t182454, uint32_t(1)); }); }); L182450: t182451; }); Value l_81941 = ({ Value t182456; t182456 = ({ const Value t182457 = g2_81940; if (t182457.none()) goto L182455; const Value t182458 = get(t182457, NM(44), SITE(121005)); if (t182458.none()) goto L182455; ({ const Value t182459[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; call(t182458, t182457, t182459, uint32_t(6)); }); }); L182455: t182456; });
if (truthy(({ const Value t182463 = ({ Value t182461; t182461 = ({ const Value t182462 = l_81941; if (t182462.none()) goto L182460; get(t182462, NM(45), SITE(121006)); }); L182460: t182461; }); !truthy(t182463) ? t182463 : get(get(K_81930, NM(167), SITE(121007)), NM(3036), SITE(121008)); }))) {
{
for (Walk t182464(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.62)}), listed({Value(0.5), Value(0.3)}), listed({Value(0.75), Value(0.09)}), listed({Value(1.0), Value(0.0)})})); t182464.next();) { const Value t182465 = listOf(t182464.now()); Value u_81942 = element(t182465, 0.0); Value v_81943 = element(t182465, 1.0);
(void)({ const Value t182466 = l_81941; ({ const Value t182467[] = {u_81942, ({ const Value t182468 = K_81930; ({ const Value t182469[] = {q2_81932, v_81943}; invoke(t182468, NM(268), SITE(121009), t182469, uint32_t(2)); }); })}; invoke(t182466, NM(45), SITE(121010), t182467, uint32_t(2)); }); });
}
(void)({ const Value t182470 = l_81941; set(g2_81940, NM(27), t182470, SITE(121011)); t182470; });
(void)({ const Value t182471 = g2_81940; ({ const Value t182472[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t182471, NM(46), SITE(121012), t182472, uint32_t(4)); }); });
(void)(t_81935 = o_81939);
(void)({ const double t182473 = 1.0; set(t_81935, NM(247), Value(t182473), SITE(121013)); t182473; });
}
}
}
}
if (less(get(G.SOFT4_3264, NM(204), SITE(121014)), Value(60.0), 1)) {
(void)({ const Value t182474 = G.SOFT4_3264; invoke(t182474, NM(205), SITE(121015), nullptr, uint32_t(0)); });
}
(void)({ const Value t182475 = G.SOFT4_3264; ({ const Value t182476[] = {key7_81934, t_81935}; invoke(t182475, NM(206), SITE(121016), t182476, uint32_t(2)); }); });
}
}
if (!truthy(t_81935)) {
return ({ const Value t182477[] = {K_81930, Value(0.0), Value(0.0), r_81931, q2_81932, a2_81933}; call(G.glow3_2533, undefined, t182477, uint32_t(6)); });
}
const Value t182478 = K_81930; needObject(t182478); Value c2_81936 = get(t182478, NM(167), SITE(121017)); Value g_81937 = get(c2_81936, NM(30), SITE(121018));
(void)({ const double t182479 = (num(g_81937) * Jmin(1.0, num(a2_81933))); set(c2_81936, NM(30), Value(t182479), SITE(121019)); t182479; });
(void)({ const Value t182480 = c2_81936; ({ const Value t182481[] = {t_81935, Value((-num(r_81931))), Value((-num(r_81931))), Value((2.0 * num(r_81931))), Value((2.0 * num(r_81931)))}; invoke(t182480, NM(47), SITE(121020), t182481, uint32_t(5)); }); });
(void)({ const Value t182482 = g_81937; set(c2_81936, NM(30), t182482, SITE(121021)); t182482; });
return undefined;
}
// go4 97993
Value f13522(double x_82161, double y_82162, double a2_82163, Value len2_82164, double w_82165, double n3_82166, Value m3_82158, Value rise_82156, Value wide4_82154, Value s2_82157) { Globals& G = *now_; 
double x12_82167 = (x_82161 + (std::sin(a2_82163) * num(len2_82164))); double y12_82168 = Jmin(1.0, (y_82162 + (std::cos(a2_82163) * num(len2_82164))));
(void)({ const Value t182851 = m3_82158; ({ const Value t182852[] = {({ const Value t182853[] = {Value(x_82161), Value(y_82162), Value(x12_82167), Value(y12_82168), Value(w_82165), Value((w_82165 * 0.6))}; call(G.stick3_2543, undefined, t182853, uint32_t(6)); })}; invoke(t182851, NM(2), SITE(121188), t182852, uint32_t(1)); }); });
if (truthy(n3_82166)) {
{ double i_82169 = 0.0;
for (; (i_82169 < ((n3_82166 > 2.0) ? 3.0 : 2.0)); (i_82169 = (i_82169 + 1.0))) {
(void)({ double t182859 = ({ double t182857 = (a2_82163 * num(rise_82156)); (t182857 + ({ double t182856 = ((i_82169 - ((n3_82166 > 2.0) ? 1.0 : 0.5)) * num(wide4_82154)); (t182856 * (0.8 + (0.5 * num(({ const Value t182855[] = {s2_82157, Value(((n3_82166 * 7.0) + i_82169)), lengthOf(m3_82158, SITE(121189))}; call(G.hash_260, undefined, t182855, uint32_t(3)); }))))); })); }); f13522(x12_82167, y12_82168, t182859, Value((num(len2_82164) * (0.64 + (0.14 * num(({ const Value t182858[] = {s2_82157, Value(i_82169), lengthOf(m3_82158, SITE(121190))}; call(G.hash_260, undefined, t182858, uint32_t(3)); })))))), (w_82165 * 0.56), (n3_82166 - 1.0), m3_82158, rise_82156, wide4_82154, s2_82157); });
} }
}
return undefined;
}
// function 98600
Value w13558(const Call& c) { (void)c;   const Value f3_82347 = c.fn->held_()[0]; const Value a2_82350 = c.fn->held_()[1]; const Value w_82351 = c.fn->held_()[2]; const Value s2_82352 = c.fn->held_()[3]; const Value X_82353 = c.fn->held_()[4]; const Value o_82354 = c.fn->held_()[5];  Value K2_82355 = c[0]; Value P17_82356 = c[1]; 
(void)({ const double t183201 = 0.8; set(get(K2_82355, NM(167), SITE(121328)), NM(189), Value(t183201), SITE(121329)); t183201; });
(void)({ Arr* t183202 = array(7); t183202->push(K2_82355); t183202->push(P17_82356); t183202->push(a2_82350); t183202->push(w_82351); t183202->push(s2_82352); t183202->push(X_82353); spread(t183202, o_82354); const Value t183202r = call(f3_82347, undefined, t183202->a, uint32_t(t183202->n)); keep(t183202); t183202r; });
return undefined;
}
// storehouse 100059
Value w13615(const Call& c) { Globals& G = *now_; (void)c;     Value K_82627 = c[0]; Value P16_82628 = c[1]; Value a2_82629 = c[2]; Value w_82630 = c[3]; Value s2_82631 = c[4]; 
Value f3_82632 = ({ const Value t183565[] = {K_82627}; call(G.near6_2529, undefined, t183565, uint32_t(1)); });
(void)({ const Value t183566 = P16_82628; ({ const Value t183567[] = {a2_82629, Value(0.0), w_82630, Value(5.6), ({ const Value t183568[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_82632, undefined, t183568, uint32_t(1)); })}; invoke(t183566, NM(84), SITE(121504), t183567, uint32_t(5)); }); });
(void)({ const Value t183569 = P16_82628; ({ const Value t183570[] = {a2_82629, Value(0.0), w_82630, Value(1.9), ({ const Value t183571[] = {listed({Value(62.0), Value(64.0), Value(68.0)})}; call(f3_82632, undefined, t183571, uint32_t(1)); })}; invoke(t183569, NM(84), SITE(121505), t183570, uint32_t(5)); }); });
if (less(get(P16_82628, NM(270), SITE(121506)), Value(4.0), 1)) {
{
Value l_82633 = Value(array());
{ double e_82634 = (-3.0);
for (; ({ double t183573 = e_82634; (t183573 < ((num(w_82630) / 0.8) + 1.0)); }); (e_82634 = (e_82634 + 1.0))) {
(void)({ const Value t183574 = l_82633; ({ const Value t183575[] = {listed({listed({({ const Value t183576[] = {add(a2_82629, Value((e_82634 * 0.8))), a2_82629, add(a2_82629, w_82630)}; call(G.clamp4_256, undefined, t183576, uint32_t(3)); }), ({ const Value t183577[] = {Value((num(a2_82629) - num(add(a2_82629, Value((e_82634 * 0.8)))))), Value(0.0), Value(1.9)}; call(G.clamp4_256, undefined, t183577, uint32_t(3)); })}), listed({({ const Value t183578[] = {add(add(a2_82629, Value((e_82634 * 0.8))), Value(1.9)), a2_82629, add(a2_82629, w_82630)}; call(G.clamp4_256, undefined, t183578, uint32_t(3)); }), ({ const Value t183579[] = {Value(({ Value t183580 = add(a2_82629, w_82630); (num(t183580) - num(add(a2_82629, Value((e_82634 * 0.8))))); })), Value(0.0), Value(1.9)}; call(G.clamp4_256, undefined, t183579, uint32_t(3)); })})}), listed({listed({({ const Value t183581[] = {add(a2_82629, Value((e_82634 * 0.8))), a2_82629, add(a2_82629, w_82630)}; call(G.clamp4_256, undefined, t183581, uint32_t(3)); }), ({ const Value t183582[] = {Value((1.9 - Jmax(0.0, ((-e_82634) * 0.8)))), Value(0.0), Value(1.9)}; call(G.clamp4_256, undefined, t183582, uint32_t(3)); })}), listed({({ const Value t183583[] = {add(add(a2_82629, Value((e_82634 * 0.8))), Value(1.9)), a2_82629, add(a2_82629, w_82630)}; call(G.clamp4_256, undefined, t183583, uint32_t(3)); }), ({ const Value t183584[] = {Value((1.9 - ({ Value t183585 = add(a2_82629, w_82630); (num(t183585) - num(add(a2_82629, Value((e_82634 * 0.8))))); }))), Value(0.0), Value(1.9)}; call(G.clamp4_256, undefined, t183584, uint32_t(3)); })})})}; invoke(t183574, NM(2), SITE(121507), t183575, uint32_t(2)); }); });
} }
(void)({ const Value t183586 = P16_82628; ({ const Value t183587[] = {l_82633, ({ const Value t183588[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; call(f3_82632, undefined, t183588, uint32_t(1)); }), Value(1.0)}; invoke(t183586, NM(281), SITE(121508), t183587, uint32_t(3)); }); });
}
}
(void)({ const Value t183589 = P16_82628; ({ const Value t183590[] = {add(a2_82629, Value((num(w_82630) * 0.38))), Value(0.0), Value((num(w_82630) * 0.24)), Value(2.6), ({ const Value t183591[] = {listed({Value(84.0), Value(66.0), Value(54.0)})}; call(f3_82632, undefined, t183591, uint32_t(1)); })}; invoke(t183589, NM(84), SITE(121509), t183590, uint32_t(5)); }); });
(void)({ const Value t183592 = P16_82628; ({ const Value t183593[] = {add(a2_82629, Value((num(w_82630) * 0.42))), Value(3.6), Value((num(w_82630) * 0.16)), Value(0.9), ({ const Value t183594[] = {listed({Value(70.0), Value(60.0), Value(54.0)})}; call(f3_82632, undefined, t183594, uint32_t(1)); })}; invoke(t183592, NM(84), SITE(121510), t183593, uint32_t(5)); }); });
(void)({ const Value t183595 = P16_82628; ({ const Value t183596[] = {add(a2_82629, Value((num(w_82630) * 0.32))), Value(3.5), Value((num(w_82630) * 0.09)), Value(1.1), ({ const Value t183597[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_82632, undefined, t183597, uint32_t(1)); })}; invoke(t183595, NM(84), SITE(121511), t183596, uint32_t(5)); }); });
(void)({ const Value t183598 = P16_82628; ({ const Value t183599[] = {add(a2_82629, Value((num(w_82630) * 0.59))), Value(3.5), Value((num(w_82630) * 0.09)), Value(1.1), ({ const Value t183600[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_82632, undefined, t183600, uint32_t(1)); })}; invoke(t183598, NM(84), SITE(121512), t183599, uint32_t(5)); }); });
(void)({ const Value t183601[] = {K_82627, P16_82628, add(a2_82629, Value((num(w_82630) / 2.0))), w_82630, Value(5.5), Value(2.0), ({ const Value t183602[] = {({ Value t183604 = G.TILE5_3356; element(t183604, ({ const Value t183603[] = {s2_82631, Value(3.0)}; call(G.mod2_3315, undefined, t183603, uint32_t(2)); })); })}; call(f3_82632, undefined, t183602, uint32_t(1)); }), made(SHAPE(1967), {TX(208), Value(0.5)})}; call(G.roof2_3270, undefined, t183601, uint32_t(8)); });
return undefined;
}
// yy 100983
double f13647(double u_82884, Box* q2_82882) { 
return ((16.6 - (num(q2_82882->v) * 3.4)) - (5.0 * std::sin((u_82884 * M_PI))));
}
// function 101465
Value w13691(const Call& c) { (void)c;   const double w_83236 = num(c.fn->held_()[0]);  Value __83239 = c[0]; Value e_83240 = c[1]; 
return listed({listed({Value((((-w_83236) / 2.0) + ((num(e_83240) * w_83236) / 5.0))), Value(0.4)}), listed({Value((((-w_83236) / 2.0) + ((num(e_83240) * w_83236) / 5.0))), Value(3.8)})});
}
// kimonos 102419
Value w13788(const Call& c) { Globals& G = *now_; (void)c;     Value K_83864 = c[0]; Value q2_83865 = c[1]; Value T5_83866 = c[2]; 
double n3_83867 = (1.0 + double(i32((num(({ const Value t187042 = T5_83866; ({ const Value t187043[] = {Value(3.0)}; invoke(t187042, NM(165), SITE(123362), t187043, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value summer3_83868 = ({ const Value t187044 = G.WHEN_3254; ({ const Value t187045[] = {({ const Value t187046[] = {K_83864}; call(G.dayOf2_3249, undefined, t187046, uint32_t(1)); })}; invoke(t187044, NM(1696), SITE(123363), t187045, uint32_t(1)); }); }); bool still12_83869 = less(({ const Value t187047 = T5_83866; ({ const Value t187048[] = {Value(4.0)}; invoke(t187047, NM(165), SITE(123364), t187048, uint32_t(1)); }); }), Value(0.3), 0); bool par_83870 = ((less(get(get(K_83864, NM(198), SITE(123365)), NM(298), SITE(123366)), Value(0.7), 1) && less(get(get(K_83864, NM(158), SITE(123367)), NM(213), SITE(123368)), Value(0.5), 0)) && less(({ const Value t187049 = T5_83866; ({ const Value t187050[] = {Value(5.0)}; invoke(t187049, NM(165), SITE(123369), t187050, uint32_t(1)); }); }), Value(0.45), 0));
Value one9_83871 = Value(function(w13789, "one9", 4, {K_83864, q2_83865, summer3_83868, Value(par_83870), T5_83866}, 2));
if (still12_83869) {
{ double j_83879 = 0.0;
for (; (j_83879 < n3_83867); (j_83879 = (j_83879 + 1.0))) {
(void)({ Value t187053 = ({ Value t187052 = get(q2_83865, NM(78), SITE(123370)); add(t187052, Value((j_83879 * 0.9))); }); double t187054 = j_83879; f13789(t187053, Value(t187054), Value((truthy(double(i32(j_83879) & i32(1.0))) ? (-1.0) : 1.0)), undefined, K_83864, q2_83865, summer3_83868, par_83870, T5_83866); });
} }
} else {
(void)({ const Value t187055[] = {K_83864, q2_83865, T5_83866, Value(n3_83867), Value(44.0), Value(0.75), one9_83871}; call(G.walkers3_3411, undefined, t187055, uint32_t(7)); });
}
return undefined;
}
// N34 103403
Value w13889(const Call& c) { Globals& G = *now_; (void)c;     Value sd_84407 = c[0]; Value k_84408 = c[1]; Value X_84409 = c[2]; Value a2_84410 = c[3]; Value b_84411 = c[4]; Value c2_84412 = c[5]; 
return Value(({ double t188561 = ({ double t188559 = (num(({ const Value t188557[] = {sd_84407, k_84408, Value((num(X_84409) / num(a2_84410)))}; call(G.noise_261, undefined, t188557, uint32_t(3)); })) * 0.6); (t188559 + (num(({ const Value t188558[] = {sd_84407, add(k_84408, Value(40.0)), Value((num(X_84409) / num(b_84411)))}; call(G.noise_261, undefined, t188558, uint32_t(3)); })) * 0.27)); }); (t188561 + (num(({ const Value t188560[] = {sd_84407, add(k_84408, Value(80.0)), Value((num(X_84409) / num(c2_84412)))}; call(G.noise_261, undefined, t188560, uint32_t(3)); })) * 0.13)); }));
}
// ribs2 103405
Value w13891(const Call& c) { Globals& G = *now_; (void)c;     Value sd_84417 = c[0]; Value k_84418 = c[1]; Value X_84419 = c[2]; Value a2_84420 = c[3]; 
Value r_84421 = ({ const Value t188563[] = {sd_84417, k_84418, X_84419, a2_84420}; call(G.ridge6_3457, undefined, t188563, uint32_t(4)); });
return Value(({ double t188565 = ((num(r_84421) * num(r_84421)) * 0.62); (t188565 + ((0.38 * Jpow(num(({ const Value t188564[] = {sd_84417, add(k_84418, Value(31.0)), X_84419, Value((num(a2_84420) * 0.34))}; call(G.ridge6_3457, undefined, t188564, uint32_t(4)); })), 2.0)) * num(r_84421))); }));
}
// function 104114
Value w13926(const Call& c) { (void)c;     Value r_84535 = c[0]; 
return listed({r_84535, ({ const Value t188681 = get(r_84535, NM(1331), SITE(124236)); !t188681.none() ? t188681 : Value(1.0); })});
}
// at 104238
Value w13937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84595 = c[0]; Value t188855 = c[1]; if (t188855.undef()) t188855 = Value(object()); Value o_84596 = t188855; 
double u_84597 = ({ double t188856 = (num(s2_84595) - num(get(self, NM(137), SITE(124342)))); (t188856 / G.STEP9_3485); });
double n3_84598 = std::floor(u_84597);
if (less(Value((n3_84598 + 2.0)), get(self, NM(153), SITE(124343)), 1)) {
(void)({ const Value t188857 = self; ({ const Value t188858[] = {Value((n3_84598 + 60.0))}; invoke(t188857, NM(1459), SITE(124344), t188858, uint32_t(1)); }); });
}
if (less(Value(n3_84598), get(self, NM(270), SITE(124345)), 2)) {
(void)({ const Value t188859 = self; ({ const Value t188860[] = {Value((n3_84598 - 60.0))}; invoke(t188859, NM(657), SITE(124346), t188860, uint32_t(1)); }); });
}
(void)(u_84597 = (u_84597 - n3_84598));
Value i_84599 = add(Value(n3_84598), get(self, NM(150), SITE(124347)));
(void)({ const Value t188865 = ({ Value t188864 = element(get(self, NM(122), SITE(124348)), i_84599); add(t188864, Value(({ double t188863 = ({ Value t188862 = ({ Value t188861 = get(self, NM(122), SITE(124349)); element(t188861, add(i_84599, Value(1.0))); }); (num(t188862) - num(element(get(self, NM(122), SITE(124350)), i_84599))); }); (t188863 * u_84597); }))); }); set(o_84596, NM(7), t188865, SITE(124351)); t188865; });
(void)({ const Value t188870 = ({ Value t188869 = element(get(self, NM(790), SITE(124352)), i_84599); add(t188869, Value(({ double t188868 = ({ Value t188867 = ({ Value t188866 = get(self, NM(790), SITE(124353)); element(t188866, add(i_84599, Value(1.0))); }); (num(t188867) - num(element(get(self, NM(790), SITE(124354)), i_84599))); }); (t188868 * u_84597); }))); }); set(o_84596, NM(146), t188870, SITE(124355)); t188870; });
(void)({ const Value t188875 = ({ Value t188874 = element(get(self, NM(1428), SITE(124356)), i_84599); add(t188874, Value(({ double t188873 = ({ Value t188872 = ({ Value t188871 = get(self, NM(1428), SITE(124357)); element(t188871, add(i_84599, Value(1.0))); }); (num(t188872) - num(element(get(self, NM(1428), SITE(124358)), i_84599))); }); (t188873 * u_84597); }))); }); set(o_84596, NM(134), t188875, SITE(124359)); t188875; });
(void)({ const Value t188876 = element(get(self, NM(1133), SITE(124360)), i_84599); set(o_84596, NM(87), t188876, SITE(124361)); t188876; });
(void)({ const Value t188879 = ({ const Value t188877 = get(self, NM(4), SITE(124362)); ({ const Value t188878[] = {s2_84595}; invoke(t188877, NM(42), SITE(124363), t188878, uint32_t(1)); }); }); set(o_84596, NM(8), t188879, SITE(124364)); t188879; });
return o_84596;
}
// free 104519
Value w13976(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_84705 = c.fn->held_()[0];   
return ({ const Value t189151 = get(self, NM(344), SITE(124606)); ({ const Value t189152[] = {t_84705}; invoke(t189151, NM(1073), SITE(124607), t189152, uint32_t(1)); }); });
}
// function 109330
Value w14325(const Call& c) { (void)c;   const Value K_86777 = c.fn->held_()[0]; const Value PAINTS2_86787 = c.fn->held_()[1];  Value a2_86830 = c[0]; 
return ({ const Value t193087 = K_86777; ({ const Value t193088[] = {a2_86830, add(Value(3.6), ({ const Value t193089 = K_86777; invoke(t193089, NM(165), SITE(126740), nullptr, uint32_t(0)); })), ({ const Value t193090 = K_86777; ({ const Value t193091[] = {PAINTS2_86787}; invoke(t193090, NM(1066), SITE(126741), t193091, uint32_t(1)); }); }), Value(7.0)}; invoke(t193087, NM(3198), SITE(126742), t193088, uint32_t(4)); }); });
}
// F7 111166
Value f14448(Value s2_87381, Value cache2_87370, Value sc_87361, Value out10_87363) { 
Value f3_87382 = ({ const Value t194219 = cache2_87370; ({ const Value t194220[] = {s2_87381}; invoke(t194219, NM(203), SITE(127579), t194220, uint32_t(1)); }); });
if (!truthy(f3_87382)) {
(void)({ const Value t194221 = cache2_87370; ({ const Value t194222[] = {s2_87381, (f3_87382 = ({ const Value t194223 = sc_87361; ({ const Value t194224[] = {s2_87381, out10_87363}; invoke(t194223, NM(200), SITE(127580), t194224, uint32_t(2)); }); }))}; invoke(t194221, NM(206), SITE(127581), t194222, uint32_t(2)); }); });
}
return f3_87382;
}
Value w14448(const Call& c) { (void)c; const Value cache2_87370 = c.fn->held_()[0]; const Value sc_87361 = c.fn->held_()[1]; const Value out10_87363 = c.fn->held_()[2]; return Value(f14448(c[0], cache2_87370, sc_87361, out10_87363)); }
// o 111783
Value w14625(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_88239 = c.fn->held_()[0]; const Value z_88241 = c.fn->held_()[1];  Value f3_88248 = c[0]; 
return ({ const Value t195405 = self; ({ const Value t195406[] = {get(Q6_88239, NM(123), SITE(128201)), f3_88248, z_88241}; invoke(t195405, NM(426), SITE(128202), t195406, uint32_t(3)); }); });
}
// pieces2 112747
Value w14720(const Call& c) { Globals& G = *now_; (void)c;     Value p_88766 = c[0]; 
(void)(p_88766 = ({ const Value t196172[] = {p_88766}; call(G.ccw_3822, undefined, t196172, uint32_t(1)); }));
return (truthy(({ const Value t196173[] = {p_88766}; call(G.convex_3823, undefined, t196173, uint32_t(1)); })) ? listed({p_88766}) : f4290(p_88766));
}
// steam 113692
Value w14767(const Call& c) { Globals& G = *now_; (void)c;      
return G.steam2_7250;
}
// with 115770
Value w14856(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_89172 = c[0]; Value b_89173 = c[1]; 
Value d_89174 = ({ const Value t197138[] = {Value((num(({ Value t197140 = ({ Value t197139 = get(self, NM(153), SITE(129581)); add(t197139, get(a2_89172, NM(153), SITE(129582))); }); add(t197140, get(b_89173, NM(153), SITE(129583))); })) * 28.0))}; construct(global(NM(1177), SITE(129584)), t197138, uint32_t(1)); });
(void)({ const Value t197141 = d_89174; ({ const Value t197142[] = {({ const Value t197143 = self; invoke(t197143, NM(591), SITE(129585), nullptr, uint32_t(0)); }), Value(0.0)}; invoke(t197141, NM(206), SITE(129586), t197142, uint32_t(2)); }); });
(void)({ const Value t197144 = d_89174; ({ const Value t197145[] = {({ const Value t197146 = a2_89172; invoke(t197146, NM(591), SITE(129587), nullptr, uint32_t(0)); }), Value((num(get(self, NM(153), SITE(129588))) * 28.0))}; invoke(t197144, NM(206), SITE(129589), t197145, uint32_t(2)); }); });
(void)({ const Value t197147 = d_89174; ({ const Value t197148[] = {({ const Value t197149 = b_89173; invoke(t197149, NM(591), SITE(129590), nullptr, uint32_t(0)); }), Value((num(({ Value t197150 = get(self, NM(153), SITE(129591)); add(t197150, get(a2_89172, NM(153), SITE(129592))); })) * 28.0))}; invoke(t197147, NM(206), SITE(129593), t197148, uint32_t(2)); }); });
return d_89174;
}
// stake 115979
Value w14885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89285 = c[0]; Value side7_89286 = c[1]; Value o_89287 = c[2]; 
double O2_89288 = Jround(num(o_89287)); double k_89289 = (((num(i_89285) * 4096.0) + O2_89288) * num(side7_89286)); Value M7_89290 = ({ const Value t197452 = self; Value t197451 = get(t197452, NM(3260), SITE(129856)); if (t197451.none()) { t197451 = construct(global(NM(428), SITE(129858)), nullptr, uint32_t(0)); set(t197452, NM(3260), t197451, SITE(129857)); } t197451; });
Value v_89291 = ({ const Value t197453 = M7_89290; ({ const Value t197454[] = {Value(k_89289)}; invoke(t197453, NM(203), SITE(129859), t197454, uint32_t(1)); }); });
if (({ Value t197455 = v_89291; equal(t197455, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_89290, NM(204), SITE(129860)), Value(6000.0), 1)) {
(void)({ const Value t197456 = M7_89290; invoke(t197456, NM(205), SITE(129861), nullptr, uint32_t(0)); });
}
Value p_89292 = ({ const Value t197457 = self; ({ const Value t197458[] = {i_89285}; invoke(t197457, NM(3261), SITE(129862), t197458, uint32_t(1)); }); }); Value c2_89293 = ({ const Value t197459 = get(self, NM(160), SITE(129863)); ({ const Value t197460[] = {Value((num(i_89285) * 40.0)), ({ const Value t197461[] = {p_89292, Value((num(side7_89286) * O2_89288))}; call(G.bow2_3494, undefined, t197461, uint32_t(2)); })}; invoke(t197459, NM(978), SITE(129864), t197460, uint32_t(2)); }); });
(void)({ const Value t197462 = M7_89290; ({ const Value t197463[] = {Value(k_89289), (v_89291 = listed({({ const Value t197464 = self; ({ const Value t197465[] = {p_89292, side7_89286, Value(O2_89288), ({ const Value t197466 = self; ({ const Value t197467[] = {p_89292, Value((num(side7_89286) * O2_89288))}; invoke(t197466, NM(1709), SITE(129865), t197467, uint32_t(2)); }); })}; invoke(t197464, NM(1388), SITE(129866), t197465, uint32_t(4)); }); }), element(c2_89293, 0.0), element(c2_89293, 2.0), null, null}))}; invoke(t197462, NM(206), SITE(129867), t197463, uint32_t(2)); }); });
}
}
return v_89291;
}
// dip 116191
Value w14909(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89455 = c[0]; Value side7_89456 = c[1]; Value j_89457 = c[2]; Value X_89458 = c[3]; Value z_89459 = c[4]; Value d_89460 = c[5]; 
Value l_89461 = get(self, NM(79), SITE(130126));
if (!truthy(q2_89455)) {
return f14910(l_89461, X_89458, z_89459, side7_89456, d_89460);
}
double n3_89463 = (less(side7_89456, Value(0.0), 0) ? 0.0 : 1.0);
return ({ const Value t197796 = element(get(q2_89455, NM(194), SITE(130127)), n3_89463); const Value t197797 = j_89457; Value t197795 = element(t197796, t197797); if (!truthy(t197795)) { t197795 = f14910(l_89461, X_89458, z_89459, side7_89456, d_89460); put(t197796, t197797, t197795); } t197795; });
}
// bankAt 116229
Value w14913(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89480 = c[0]; Value side7_89481 = c[1]; Value o_89482 = c[2]; Value X_89483 = c[3]; 
Value C6_89484 = get(self, NM(1641), SITE(130155));
(void)({ const Value t197839 = null; set(C6_89484, NM(134), t197839, SITE(130156)); t197839; });
Value h4_89485 = ({ const Value t197840 = self; ({ const Value t197841[] = {p_89480, side7_89481, o_89482, X_89483}; invoke(t197840, NM(1206), SITE(130157), t197841, uint32_t(4)); }); }); Value A3_89486 = get(C6_89484, NM(134), SITE(130158)); Value B13_89487 = get(C6_89484, NM(135), SITE(130159)); Value j_89488 = get(C6_89484, NM(387), SITE(130160)); Value v_89489 = get(C6_89484, NM(194), SITE(130161)); Value u_89490 = get(C6_89484, NM(573), SITE(130162));
if (truthy(({ const bool t197842 = (!truthy(A3_89486) || !truthy(B13_89487)); t197842 ? Value(t197842) : get(self, NM(356), SITE(130163)); }))) {
return h4_89485;
}
Value wets_89491 = listed({({ const Value t197843 = self; ({ const Value t197844[] = {A3_89486, side7_89481, j_89488}; invoke(t197843, NM(3271), SITE(130164), t197844, uint32_t(3)); }); }), ({ const Value t197845 = self; ({ const Value t197846[] = {A3_89486, side7_89481, add(j_89488, Value(1.0))}; invoke(t197845, NM(3271), SITE(130165), t197846, uint32_t(3)); }); }), ({ const Value t197847 = self; ({ const Value t197848[] = {B13_89487, side7_89481, j_89488}; invoke(t197847, NM(3271), SITE(130166), t197848, uint32_t(3)); }); }), ({ const Value t197849 = self; ({ const Value t197850[] = {B13_89487, side7_89481, add(j_89488, Value(1.0))}; invoke(t197849, NM(3271), SITE(130167), t197850, uint32_t(3)); }); })});
if (truthy(({ const Value t197851 = wets_89491; ({ const Value t197852[] = {Value(function(w14914, "", 1, {}, 2))}; invoke(t197851, NM(336), SITE(130168), t197852, uint32_t(1)); }); }))) {
return h4_89485;
}
double n3_89492 = (less(side7_89481, Value(0.0), 0) ? 0.0 : 1.0); Value line9_89493 = Value(function(w14915, "line9", 3, {Value(n3_89492), j_89488, v_89489, side7_89481, self}, 2));
Value a2_89494 = ({ const Value t197853[] = {A3_89486, element(wets_89491, 0.0), element(wets_89491, 1.0)}; call(line9_89493, undefined, t197853, uint32_t(3)); }); Value b_89495 = ({ const Value t197854[] = {B13_89487, element(wets_89491, 2.0), element(wets_89491, 3.0)}; call(line9_89493, undefined, t197854, uint32_t(3)); });
return ((equal(a2_89494, null) || equal(b_89495, null)) ? null : ({ const Value t197855[] = {a2_89494, b_89495, u_89490}; call(G.mix3_257, undefined, t197855, uint32_t(3)); }));
}
// at15 116275
Value w14918(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  Box* A3_89528 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value side7_89518 = c.fn->held_()[1]; Box* B13_89529 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double n3_89530 = num(c.fn->held_()[3]); const Value u_89532 = c.fn->held_()[4];  Value j2_89546 = c[0]; 
(void)({ const Value t197947 = self; ({ const Value t197948[] = {A3_89528->v, side7_89518, j2_89546}; invoke(t197947, NM(3269), SITE(130235), t197948, uint32_t(3)); }); });
(void)({ const Value t197949 = self; ({ const Value t197950[] = {B13_89529->v, side7_89518, j2_89546}; invoke(t197949, NM(3269), SITE(130236), t197950, uint32_t(3)); }); });
return ({ const Value t197951[] = {element(element(get(A3_89528->v, NM(165), SITE(130237)), n3_89530), j2_89546), element(element(get(B13_89529->v, NM(165), SITE(130238)), n3_89530), j2_89546), u_89532}; call(G.mix3_257, undefined, t197951, uint32_t(3)); });
}
// foot 116335
Value w14925(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89598 = c[0]; Value z_89599 = c[1]; Value side7_89600 = c[2]; Value v_89601 = c[3]; 
Value M7_89602 = ({ const Value t198053 = self; Value t198052 = get(t198053, NM(1766), SITE(130313)); if (t198052.none()) { t198052 = construct(global(NM(428), SITE(130315)), nullptr, uint32_t(0)); set(t198053, NM(1766), t198052, SITE(130314)); } t198052; }); double c2_89603 = std::floor((num(X_89598) / 50.0));
Value l_89604 = ({ const Value t198054 = M7_89602; ({ const Value t198055[] = {Value(c2_89603)}; invoke(t198054, NM(203), SITE(130316), t198055, uint32_t(1)); }); }); Value b_89605 = null;
if (!truthy(l_89604)) {
{
if (less(get(M7_89602, NM(204), SITE(130317)), Value(400.0), 1)) {
(void)({ const Value t198056 = M7_89602; invoke(t198056, NM(205), SITE(130318), nullptr, uint32_t(0)); });
}
(void)({ const Value t198057 = M7_89602; ({ const Value t198058[] = {Value(c2_89603), (l_89604 = ({ const Value t198061 = ({ const Value t198059 = get(self, NM(4), SITE(130319)); ({ const Value t198060[] = {Value((num(X_89598) - 800.0)), add(X_89598, Value(800.0)), TX(83)}; invoke(t198059, NM(75), SITE(130320), t198060, uint32_t(3)); }); }); ({ const Value t198062[] = {Value(function(w14926, "", 1, {}, 2))}; invoke(t198061, NM(53), SITE(130321), t198062, uint32_t(1)); }); }))}; invoke(t198057, NM(206), SITE(130322), t198058, uint32_t(2)); }); });
}
}
for (Walk t198063(l_89604); t198063.next();) { Value q2_89607 = t198063.now();
if (((((!truthy(get(q2_89607, NM(404), SITE(130323))) && less(get(q2_89607, NM(485), SITE(130324)), Value(14.0), 1)) && less(X_89598, Value((num(get(q2_89607, NM(78), SITE(130325))) - 170.0)), 1)) && less(X_89598, add(get(q2_89607, NM(76), SITE(130326)), Value(170.0)), 0)) && (!truthy(b_89605) || ({ Value t198064 = get(q2_89607, NM(485), SITE(130327)); less(t198064, get(b_89605, NM(485), SITE(130328)), 1); })))) {
(void)(b_89605 = q2_89607);
}
}
if ((!truthy(b_89605) || less(v_89601, Value((0.4 * num(get(b_89605, NM(485), SITE(130329))))), 0))) {
return Value(0.0);
}
(void)({ const Value t198065 = get(self, NM(79), SITE(130330)); ({ const Value t198066[] = {b_89605, X_89598, z_89599, side7_89600}; invoke(t198065, NM(3045), SITE(130331), t198066, uint32_t(4)); }); });
return get(get(self, NM(79), SITE(130332)), NM(3043), SITE(130333));
}
// W 116525
Value w14965(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_89760 = c.fn->held_()[0];  Value e_89830 = c[0]; 
return listed({({ Value t198781 = ({ const Value t198780[] = {get(e_89830, NM(78), SITE(130991))}; call(G.toFro3_4005, undefined, t198780, uint32_t(1)); }); add(t198781, Value((0.6 * num(get(e_89830, NM(209), SITE(130992)))))); }), Value(({ double t198783 = (num(side7_89760) * num(({ const Value t198782 = get(e_89830, NM(367), SITE(130993)); !t198782.none() ? t198782 : get(e_89830, NM(146), SITE(130994)); }))); (t198783 + (0.8 * num(get(e_89830, NM(209), SITE(130995))))); }))});
}
// cut3 116600
Value f14976(Value q2_89894, Value r_89895, Value p_89896, double u_89885, double w0_89884, Value at15_89722, Value side7_89760, Value oy_89700) { Globals& G = *now_; 
Value h4_89897 = ({ const Value t198803[] = {get(q2_89894, NM(209), SITE(131012)), get(r_89895, NM(209), SITE(131013)), Value(u_89885)}; call(G.mix3_257, undefined, t198803, uint32_t(3)); });
return ({ Obj* t198804 = object(4); copyInto(t198804, q2_89894); t198804->put(NM(253), Value(w0_89884)); t198804->put(NM(209), h4_89897); t198804->put(NM(259), f14952(p_89896, Value((num(side7_89760) * num(add((less(side7_89760, Value(0.0), 0) ? get(p_89896, NM(1700), SITE(131014)) : get(p_89896, NM(1701), SITE(131015))), Value(w0_89884))))), h4_89897, oy_89700)); Value{t198804}; });
}
// function 116682
Value w14989(const Call& c) { Globals& G = *now_; (void)c;   const Value bore2_89944 = c.fn->held_()[0]; const Value a2_89940 = c.fn->held_()[1]; const Value b_89941 = c.fn->held_()[2]; const double ds_89942 = num(c.fn->held_()[3]);  Value v_89954 = c[0]; 
return Value((num(v_89954) * num((truthy(bore2_89944) ? ({ const Value t198813[] = {Value((1.0 + ((({ Value t198814 = get(a2_89940, NM(926), SITE(131031)); (num(t198814) - num(get(b_89941, NM(926), SITE(131032)))); }) / Jmax(0.1, ds_89942)) * 0.22))), Value(0.74), Value(1.2)}; call(G.clamp4_256, undefined, t198813, uint32_t(3)); }) : Value(0.62)))));
}
// function 116775
Value w15016(const Call& c) { (void)c;     Value i_90016 = c[0]; 
return Value((equal(get(i_90016, NM(57), SITE(131142)), TX(79)) && !truthy(get(i_90016, NM(133), SITE(131143)))));
}
// rills 116850
Value w15025(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_90047 = c[0]; Value at15_90048 = c[1]; Value P16_90049 = c[2]; Value S03_90050 = c[3]; Value len2_90051 = c[4]; 
Value W9_90052 = get(get(self, NM(79), SITE(131227)), NM(365), SITE(131228));
for (Walk t198992(({ const Value t198993 = W9_90052; ({ const Value t198994[] = {S03_90050, add(S03_90050, len2_90051)}; invoke(t198993, NM(75), SITE(131229), t198994, uint32_t(2)); }); })); t198992.next();) { Value b_90053 = t198992.now();
{
if ((!truthy(get(get(b_90053, NM(87), SITE(131230)), NM(367), SITE(131231))) || less(get(b_90053, NM(198), SITE(131232)), Value(1.0), 0))) {
continue;
}
Value was_90054 = null;
{ double i_90055 = 0.0;
for (; ({ double t198996 = i_90055; less(Value(t198996), lengthOf(P16_90049, SITE(131233)), 2); }); (i_90055 = (i_90055 + 1.0))) {
{
Value p_90056 = element(P16_90049, i_90055); Value S37_90057 = ({ const Value t198999 = p_90056; !truthy(t198999) ? t198999 : ({ const Value t198997 = W9_90052; ({ const Value t198998[] = {b_90053, get(p_90056, NM(78), SITE(131234))}; invoke(t198997, NM(378), SITE(131235), t198998, uint32_t(2)); }); }); });
Value now4_90058 = null;
if (truthy(({ const Value t199003 = ({ const Value t199002 = ({ const Value t199000 = S37_90057; !truthy(t199000) ? t199000 : Value(less(element(S37_90057, 0.0), Value(45.0), 1)); }); !truthy(t199002) ? t199002 : Value((({ Value t199001 = element(S37_90057, 1.0); (num(t199001) - num(element(S37_90057, 0.0))); }) < 110.0)); }); !truthy(t199003) ? t199003 : Value(less(element(S37_90057, 1.0), Value(700.0), 0)); }))) {
{
(void)(now4_90058 = ({ const Value t199004 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t199005[] = {Value(function(w15026, "", 1, {S37_90057, p_90056, at15_90048, b_90053, S03_90050, self}, 2))}; invoke(t199004, NM(16), SITE(131236), t199005, uint32_t(1)); }); }));
if (truthy(({ const Value t199006 = now4_90058; ({ const Value t199007[] = {Value(function(w15027, "", 1, {b_90053}, 2))}; invoke(t199006, NM(56), SITE(131237), t199007, uint32_t(1)); }); }))) {
(void)(now4_90058 = null);
}
}
}
if (truthy(({ const Value t199008 = was_90054; !truthy(t199008) ? t199008 : now4_90058; }))) {
{ double e_90063 = 0.0;
for (; (e_90063 < 2.0); (e_90063 = (e_90063 + 1.0))) {
{
const Value t199014 = listOf(listed({({ Value t199010 = was_90054; element(t199010, (e_90063 + 1.0)); }), ({ Value t199011 = was_90054; element(t199011, e_90063); }), ({ Value t199012 = now4_90058; element(t199012, e_90063); }), ({ Value t199013 = now4_90058; element(t199013, (e_90063 + 1.0)); })})); Value q2_90064 = element(t199014, 0.0); Value r_90065 = element(t199014, 1.0); Value t_90066 = element(t199014, 2.0); Value v_90067 = element(t199014, 3.0);
(void)({ const Value t199015 = L3_90047; ({ const Value t199016[] = {get(q2_90064, NM(259), SITE(131238)), get(r_90065, NM(259), SITE(131239)), get(t_90066, NM(259), SITE(131240)), get(v_90067, NM(259), SITE(131241)), ({ const Value t199017 = self; ({ const Value t199018[] = {get(p_90056, NM(78), SITE(131242))}; invoke(t199017, NM(3275), SITE(131243), t199018, uint32_t(1)); }); }), Value(1.0), listed({get(q2_90064, NM(78), SITE(131244)), Value((-num(get(q2_90064, NM(146), SITE(131245)))))}), listed({get(r_90065, NM(78), SITE(131246)), Value((-num(get(r_90065, NM(146), SITE(131247)))))}), listed({get(t_90066, NM(78), SITE(131248)), Value((-num(get(t_90066, NM(146), SITE(131249)))))}), listed({get(v_90067, NM(78), SITE(131250)), Value((-num(get(v_90067, NM(146), SITE(131251)))))})}; invoke(t199015, NM(1665), SITE(131252), t199016, uint32_t(10)); }); });
}
} }
}
(void)(was_90054 = now4_90058);
}
} }
}
}
return undefined;
}
// free4 117249
Value w15103(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value w_90561 = c.fn->held_()[0]; const Value tun_90557 = c.fn->held_()[1]; const Value bri_90558 = c.fn->held_()[2];  Value X_90574 = c[0]; Value r_90575 = c[1]; 
return Value(((!truthy(({ const Value t200024 = get(self, NM(356), SITE(132059)); !truthy(t200024) ? t200024 : ({ const Value t200023 = ({ const Value t200020[] = {w_90561, X_90574}; call(G.domeAt_2964, undefined, t200020, uint32_t(2)); }); truthy(t200023) ? t200023 : lengthOf(({ const Value t200021 = get(self, NM(356), SITE(132060)); ({ const Value t200022[] = {Value((num(X_90574) - num(r_90575))), add(X_90574, r_90575)}; invoke(t200021, NM(2348), SITE(132061), t200022, uint32_t(2)); }); }), SITE(132062)); }); })) && !truthy(({ const Value t200025 = tun_90557; ({ const Value t200026[] = {Value(function(w15104, "", 1, {X_90574, r_90575}, 2))}; invoke(t200025, NM(56), SITE(132063), t200026, uint32_t(1)); }); }))) && !truthy(({ const Value t200027 = bri_90558; ({ const Value t200028[] = {Value(function(w15105, "", 1, {X_90574, r_90575}, 2))}; invoke(t200027, NM(56), SITE(132064), t200028, uint32_t(1)); }); }))));
}
// nose 120037
Value w15306(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91692 = c[0]; 
Value d_91693 = ({ const Value t202424[] = {Value((-70.0)), Value(50.0), Value(70.0), Value(72.0), Value(2.5)}; call(G.bx2_4044, undefined, t202424, uint32_t(5)); });
(void)({ const Value t202425[] = {P16_91692, d_91693, Value(50.0), Value(72.0)}; call(G.hole2_4069, undefined, t202425, uint32_t(4)); });
(void)({ const Value t202426[] = {P16_91692, Value(52.0), Value(70.0), Value(5.0), Value(44.0), Value(44.0), TX(2620), Value(0.5)}; call(G.slats_4068, undefined, t202426, uint32_t(8)); });
(void)({ const Value t202427 = P16_91692; ({ const Value t202428[] = {d_91693, Value(1.0), TX(380), Value(0.8)}; invoke(t202427, NM(210), SITE(134484), t202428, uint32_t(4)); }); });
(void)f4912(P16_91692, TX(230), Value(58.0), 61.0, 8.4, TX(380), undefined);
(void)({ const Value t202429 = P16_91692; ({ const Value t202430[] = {TX(1954), ({ const Value t202431[] = {Value(60.0), Value(44.4), Value(71.0), Value(48.4), Value(1.0)}; call(G.bx2_4044, undefined, t202431, uint32_t(5)); })}; invoke(t202429, NM(292), SITE(134485), t202430, uint32_t(2)); }); });
(void)({ const Value t202432 = P16_91692; ({ const Value t202433[] = {({ const Value t202434[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx2_4044, undefined, t202434, uint32_t(4)); }), TX(2598)}; invoke(t202432, NM(135), SITE(134486), t202433, uint32_t(2)); }); });
return undefined;
}
// back 120408
Value w15333(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91748 = c[0]; 
(void)({ const Value t202757[] = {P16_91748, TX(9049)}; call(G.line5_4067, undefined, t202757, uint32_t(2)); });
(void)({ const Value t202758 = P16_91748; ({ const Value t202759[] = {({ const Value t202760[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_4046, undefined, t202760, uint32_t(5)); }), Value(0.5), TX(2593), Value(0.7)}; invoke(t202758, NM(210), SITE(134583), t202759, uint32_t(4)); }); });
(void)({ const Value t202761 = P16_91748; ({ const Value t202762[] = {({ const Value t202763[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx2_4044, undefined, t202763, uint32_t(5)); }), TX(2598), Value(0.8)}; invoke(t202761, NM(208), SITE(134584), t202762, uint32_t(3)); }); });
(void)({ const Value t202764[] = {P16_91748, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(9050), Value(true), Value(2.2)}; call(G.lam_7275, undefined, t202764, uint32_t(5)); });
(void)({ const Value t202765 = P16_91748; ({ const Value t202766[] = {TX(379), ({ const Value t202767[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx2_4044, undefined, t202767, uint32_t(5)); })}; invoke(t202765, NM(292), SITE(134585), t202766, uint32_t(2)); }); });
(void)({ const Value t202768 = P16_91748; ({ const Value t202769[] = {({ const Value t202770[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx2_4044, undefined, t202770, uint32_t(5)); }), TX(9022)}; invoke(t202768, NM(135), SITE(134586), t202769, uint32_t(2)); }); });
return undefined;
}
// back 121341
Value w15399(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91906 = c[0]; 
(void)({ const Value t203773[] = {P16_91906, ({ const Value t203774[] = {G.OLDP_4112}; call(G.shell2_4049, undefined, t203774, uint32_t(1)); }), Value(function(w15400, "", 0, {P16_91906}, 2))}; call(G.inside9_4051, undefined, t203773, uint32_t(3)); });
for (Walk t203775(listed({Value(30.0)})); t203775.next();) { Value x_91907 = t203775.now();
(void)({ const Value t203776 = P16_91906; ({ const Value t203777[] = {glue({TX(278), x_91907, TX(9082), x_91907, TX(9133)}), Value(1.6), TX(2598), Value(1.0)}; invoke(t203776, NM(574), SITE(134871), t203777, uint32_t(4)); }); });
}
(void)({ const Value t203778 = P16_91906; ({ const Value t203779[] = {TX(9134), Value(3.0), TX(2598), Value(1.0)}; invoke(t203778, NM(210), SITE(134872), t203779, uint32_t(4)); }); });
(void)({ const Value t203780 = P16_91906; ({ const Value t203781[] = {TX(9135), Value(2.0), TX(2598), Value(1.0)}; invoke(t203780, NM(210), SITE(134873), t203781, uint32_t(4)); }); });
(void)({ const Value t203782[] = {P16_91906, listed({listed({Value(73.0), Value(74.0)}), listed({Value(83.0), Value(74.0)}), listed({Value(82.6), Value(104.0)}), listed({Value(73.0), Value(104.0)})}), TX(9136), Value(true), Value(1.0), TX(2598)}; call(G.lam_7275, undefined, t203782, uint32_t(6)); });
(void)({ const Value t203783 = P16_91906; ({ const Value t203784[] = {({ const Value t203785[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(111.0), Value(1.0)}; call(G.bx2_4044, undefined, t203785, uint32_t(5)); }), Value(0.7), TX(2593), Value(0.9)}; invoke(t203783, NM(210), SITE(134874), t203784, uint32_t(4)); }); });
for (Walk t203786(listed({Value(72.0), Value(100.0)})); t203786.next();) { Value y_91908 = t203786.now();
(void)({ const Value t203787 = P16_91906; ({ const Value t203788[] = {glue({TX(9137), y_91908, TX(9138), y_91908}), Value(0.8), TX(2593), Value(0.55)}; invoke(t203787, NM(210), SITE(134875), t203788, uint32_t(4)); }); });
}
(void)({ const Value t203789 = P16_91906; ({ const Value t203790[] = {({ const Value t203791[] = {Value(56.0), Value(104.0), Value(64.0), Value(109.0), Value(1.0)}; call(G.bx2_4044, undefined, t203791, uint32_t(5)); }), TX(2598)}; invoke(t203789, NM(135), SITE(134876), t203790, uint32_t(2)); }); });
(void)({ const Value t203792 = P16_91906; ({ const Value t203793[] = {({ const Value t203794[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(78.0)}; call(G.bx2_4044, undefined, t203794, uint32_t(4)); }), Value(64.0), Value(78.0), listed({listed({Value(0.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.0)})})}; invoke(t203792, NM(271), SITE(134877), t203793, uint32_t(4)); }); });
return undefined;
}
// function 123226
Value w15547(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_92254 = c.fn->held_()[0];   
return ({ const Value t205757 = P16_92254; ({ const Value t205758[] = {({ const Value t205759[] = {listed({Value(46.0), Value(230.0)}), listed({Value(80.0), Value(230.0)}), listed({Value(80.0), Value(296.0)}), listed({Value(60.0), Value(296.0)})}; call(G.pp_4043, undefined, t205759, uint32_t(4)); }), listed({Value(160.0), Value(154.0), Value(142.0)}), Value(0.3)}; invoke(t205757, NM(135), SITE(135467), t205758, uint32_t(3)); }); });
}
// rear 123529
Value w15569(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92338 = c[0]; 
(void)({ const Value t206134[] = {P16_92338, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars3_4156, undefined, t206134, uint32_t(4)); });
(void)({ const Value t206135[] = {P16_92338, Value(42.0), Value(124.0)}; call(G.mirrorglass_4157, undefined, t206135, uint32_t(3)); });
(void)({ const Value t206136 = P16_92338; ({ const Value t206137[] = {({ const Value t206138[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan2_4046, undefined, t206138, uint32_t(5)); }), G.SKY3_4054, Value(0.45)}; invoke(t206136, NM(208), SITE(135618), t206137, uint32_t(3)); }); });
(void)({ const Value t206139 = P16_92338; ({ const Value t206140[] = {({ const Value t206141[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan2_4046, undefined, t206141, uint32_t(5)); }), Value(0.7), TX(2598), Value(0.7)}; invoke(t206139, NM(210), SITE(135619), t206140, uint32_t(4)); }); });
(void)({ const Value t206142[] = {P16_92338, Value(33.0), Value(18.0)}; call(G.tyre_4145, undefined, t206142, uint32_t(3)); });
(void)({ const Value t206143[] = {P16_92338, listed({Value(21.0), Value(137.0)}), listed({Value(36.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_4146}; call(G.arm_4149, undefined, t206143, uint32_t(5)); });
(void)({ const Value t206144[] = {P16_92338, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(66.0)}), listed({Value(24.0), Value(38.0)}), G.LEA_4146}; call(G.leg_4148, undefined, t206144, uint32_t(5)); });
(void)({ const Value t206145[] = {P16_92338, Value(86.0), Value(143.0), Value(18.0), Value(24.0), G.LEA_4146}; call(G.trunk2_4150, undefined, t206145, uint32_t(6)); });
Value c2_92339 = ({ const Value t206146[] = {Value(21.0), Value(48.0), Value(48.0), Value(86.0), Value(4.0)}; call(G.bx2_4044, undefined, t206146, uint32_t(5)); });
(void)({ const Value t206147 = P16_92338; ({ const Value t206148[] = {c2_92339, TX(404)}; invoke(t206147, NM(135), SITE(135620), t206148, uint32_t(2)); }); });
(void)({ const Value t206149 = P16_92338; ({ const Value t206150[] = {c2_92339, Value(48.0), Value(86.0), listed({listed({Value(0.0), TX(260), Value(0.45)}), listed({Value(0.6), TX(260), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t206149, NM(1871), SITE(135621), t206150, uint32_t(4)); }); });
(void)({ const Value t206151 = P16_92338; ({ const Value t206152[] = {c2_92339, Value(0.6), TX(260), Value(0.8)}; invoke(t206151, NM(574), SITE(135622), t206152, uint32_t(4)); }); });
(void)({ const Value t206153 = P16_92338; ({ const Value t206154[] = {TX(9270), Value(0.7), TX(260), Value(0.7)}; invoke(t206153, NM(574), SITE(135623), t206154, uint32_t(4)); }); });
(void)({ const Value t206155 = P16_92338; ({ const Value t206156[] = {({ const Value t206157[] = {Value(30.0), Value(72.0), Value(39.0), Value(80.0), Value(1.0)}; call(G.bx2_4044, undefined, t206157, uint32_t(5)); }), TX(2598)}; invoke(t206155, NM(135), SITE(135624), t206156, uint32_t(2)); }); });
(void)({ const Value t206158 = P16_92338; ({ const Value t206159[] = {({ const Value t206160[] = {Value(24.0), Value(52.0), Value(45.0), Value(56.0), Value(1.0)}; call(G.bx2_4044, undefined, t206160, uint32_t(5)); }), TX(46), Value(0.8)}; invoke(t206158, NM(135), SITE(135625), t206159, uint32_t(3)); }); });
Value t_92340 = ({ const Value t206161[] = {Value((-21.0)), Value(90.0), Value(21.0), Value(120.0), Value(5.0)}; call(G.bx2_4044, undefined, t206161, uint32_t(5)); });
(void)({ const Value t206162 = P16_92338; ({ const Value t206163[] = {t_92340, TX(404)}; invoke(t206162, NM(208), SITE(135626), t206163, uint32_t(2)); }); });
(void)({ const Value t206164 = P16_92338; ({ const Value t206165[] = {t_92340, Value(90.0), Value(120.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.6), TX(260), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.32)})})}; invoke(t206164, NM(271), SITE(135627), t206165, uint32_t(4)); }); });
(void)({ const Value t206166 = P16_92338; ({ const Value t206167[] = {t_92340, Value(0.6), TX(260), Value(0.8)}; invoke(t206166, NM(210), SITE(135628), t206167, uint32_t(4)); }); });
(void)({ const Value t206168 = P16_92338; ({ const Value t206169[] = {TX(9271), Value(0.8), TX(260), Value(0.7)}; invoke(t206168, NM(210), SITE(135629), t206169, uint32_t(4)); }); });
(void)({ const Value t206170 = P16_92338; ({ const Value t206171[] = {({ const Value t206172[] = {Value((-4.0)), Value(104.0), Value(4.0), Value(111.0), Value(1.0)}; call(G.bx2_4044, undefined, t206172, uint32_t(5)); }), TX(2598)}; invoke(t206170, NM(208), SITE(135630), t206171, uint32_t(2)); }); });
(void)({ const Value t206173 = P16_92338; ({ const Value t206174[] = {({ const Value t206175[] = {Value((-17.0)), Value(94.0), Value(17.0), Value(98.0), Value(1.0)}; call(G.bx2_4044, undefined, t206175, uint32_t(5)); }), TX(46), Value(0.8)}; invoke(t206173, NM(208), SITE(135631), t206174, uint32_t(3)); }); });
Value s2_92341 = ({ const Value t206176[] = {listed({Value((-10.0)), Value(74.0), Value(3.0)}), listed({Value(10.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(89.0), Value(3.0)}), listed({Value((-14.0)), Value(89.0), Value(3.0)})}; call(G.pp_4043, undefined, t206176, uint32_t(4)); });
(void)({ const Value t206177 = P16_92338; ({ const Value t206178[] = {s2_92341, TX(404)}; invoke(t206177, NM(208), SITE(135632), t206178, uint32_t(2)); }); });
(void)({ const Value t206179 = P16_92338; ({ const Value t206180[] = {s2_92341, Value(74.0), Value(89.0), listed({listed({Value(0.0), G.SH_4052, Value(0.4)}), listed({Value(1.0), G.SH_4052, Value(0.0)})})}; invoke(t206179, NM(271), SITE(135633), t206180, uint32_t(4)); }); });
(void)({ const Value t206181 = P16_92338; ({ const Value t206182[] = {TX(47), ({ const Value t206183[] = {Value(1.0), Value(77.0), Value(9.0), Value(84.0), Value(1.6)}; call(G.bx2_4044, undefined, t206183, uint32_t(5)); })}; invoke(t206181, NM(292), SITE(135634), t206182, uint32_t(2)); }); });
(void)({ const Value t206184 = P16_92338; ({ const Value t206185[] = {TX(1954), ({ const Value t206186[] = {Value(17.0), Value(80.0), Value(3.4), Value(2.6)}; call(G.ov2_4045, undefined, t206186, uint32_t(4)); })}; invoke(t206184, NM(292), SITE(135635), t206185, uint32_t(2)); }); });
(void)({ const Value t206187 = P16_92338; ({ const Value t206188[] = {({ const Value t206189[] = {listed({Value((-9.0)), Value(46.0), Value(1.0)}), listed({Value(9.0), Value(46.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_4043, undefined, t206189, uint32_t(4)); }), TX(2598)}; invoke(t206187, NM(208), SITE(135636), t206188, uint32_t(2)); }); });
(void)({ const Value t206190 = P16_92338; ({ const Value t206191[] = {Value(0.0), Value(60.0), Value(20.0), Value(18.0)}; invoke(t206190, NM(635), SITE(135637), t206191, uint32_t(4)); }); });
(void)({ const Value t206192 = P16_92338; ({ const Value t206193[] = {({ const Value t206194[] = {Value((-18.0)), Value(42.0), Value(4.6), Value(5.4)}; call(G.ov2_4045, undefined, t206194, uint32_t(4)); }), TX(2619)}; invoke(t206192, NM(208), SITE(135638), t206193, uint32_t(2)); }); });
(void)({ const Value t206195 = P16_92338; ({ const Value t206196[] = {({ const Value t206197[] = {Value((-18.0)), Value(42.0), Value(3.0), Value(3.8)}; call(G.ov2_4045, undefined, t206197, uint32_t(4)); }), TX(260)}; invoke(t206195, NM(208), SITE(135639), t206196, uint32_t(2)); }); });
(void)({ const Value t206198[] = {P16_92338, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(0.0), TX(404)}; call(G.lid2_4151, undefined, t206198, uint32_t(5)); });
return undefined;
}
// moonrig 124218
Value w15607(const Call& c) { Globals& G = *now_; (void)c;     Value q2_92443 = c[0]; 
return f4925(({ Obj* t206986 = object(5); t206986->put(NM(87), Value(0.35)); t206986->put(NM(479), G.BOX5_4066); t206986->put(NM(123), TX(13)); copyInto(t206986, q2_92443); t206986->put(NM(1654), ({ Obj* t206987 = object(2); t206987->put(NM(589), listed({TX(8153), TX(9321)})); copyInto(t206987, ({ const Value t206988 = get(q2_92443, NM(1654), SITE(135936)); truthy(t206988) ? t206988 : Value(object()); })); Value{t206987}; })); Value{t206986}; }));
}
// moonface 124219
Value w15608(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92444 = c[0]; Value w_92445 = c[1]; Value v_92446 = c[2]; Value y_92447 = c[3]; Value foot8_92448 = c[4]; 
(void)f4931(P16_92444, v_92446, made(SHAPE(702), {Value(0.0), Value(3.4)}));
(void)({ const Value t206989 = P16_92444; ({ const Value t206990[] = {({ const Value t206991[] = {Value((num(element(v_92446, 1.0)) * 0.2)), Value((num(element(v_92446, 2.0)) - 14.0)), Value(((num(element(v_92446, 1.0)) * 0.2) + 22.0)), Value((num(element(v_92446, 2.0)) - 9.0)), Value(1.0)}; call(G.bx2_4044, undefined, t206991, uint32_t(5)); }), TX(260), Value(0.5)}; invoke(t206989, NM(135), SITE(135937), t206990, uint32_t(3)); }); });
Value d_92449 = ({ const Value t206992[] = {y_92447, Value((num(w_92445) - 14.0)), add(y_92447, Value(15.0)), Value((num(w_92445) - 11.0)), Value(6.0)}; call(G.pan2_4046, undefined, t206992, uint32_t(5)); });
(void)({ const Value t206993 = P16_92444; ({ const Value t206994[] = {d_92449, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t206993, NM(208), SITE(135938), t206994, uint32_t(2)); }); });
(void)({ const Value t206995 = P16_92444; ({ const Value t206996[] = {d_92449, Value(0.6), TX(260), Value(0.8)}; invoke(t206995, NM(210), SITE(135939), t206996, uint32_t(4)); }); });
(void)({ const Value t206997[] = {P16_92444, TX(230), ({ const Value t206998[] = {Value((num(w_92445) - 52.0)), add(y_92447, Value(3.4)), Value((num(w_92445) - 18.0)), add(y_92447, Value(11.6)), Value(3.0)}; call(G.bx2_4044, undefined, t206998, uint32_t(5)); })}; call(G.strip2_4163, undefined, t206997, uint32_t(3)); });
(void)({ const Value t206999[] = {P16_92444, TX(1954), ({ const Value t207000[] = {Value((num(w_92445) - 66.0)), add(y_92447, Value(3.4)), Value((num(w_92445) - 57.0)), add(y_92447, Value(11.6)), Value(2.0)}; call(G.bx2_4044, undefined, t207000, uint32_t(5)); })}; call(G.strip2_4163, undefined, t206999, uint32_t(3)); });
(void)({ const Value t207001[] = {P16_92444, foot8_92448, add(foot8_92448, Value(24.0)), TX(2620), Value((num(w_92445) - 2.0)), Value((num(w_92445) - 8.0))}; call(G.bump2_7278, undefined, t207001, uint32_t(6)); });
return undefined;
}
// front 125207
Value w15686(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92669 = c[0]; 
Value B13_92670 = ({ const Value t208462[] = {G.S62_4184, TX(9574)}; call(G.hull4_4177, undefined, t208462, uint32_t(2)); });
(void)({ const Value t208463 = P16_92669; ({ const Value t208464[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t208463, NM(723), SITE(136415), t208464, uint32_t(3)); }); });
(void)({ const Value t208465 = P16_92669; ({ const Value t208466[] = {({ const Value t208467[] = {TX(9575)}; call(G.m_4176, undefined, t208467, uint32_t(1)); }), TX(260)}; invoke(t208465, NM(208), SITE(136416), t208466, uint32_t(2)); }); });
(void)({ const Value t208468 = P16_92669; ({ const Value t208469[] = {B13_92670}; invoke(t208468, NM(208), SITE(136417), t208469, uint32_t(1)); }); });
(void)({ const Value t208470[] = {P16_92669, B13_92670, Value(173.5), Value(131.2), Value(13.0), Value(50.0)}; call(G.round12_4180, undefined, t208470, uint32_t(6)); });
(void)({ const Value t208471 = P16_92669; ({ const Value t208472[] = {({ const Value t208473[] = {TX(9576)}; call(G.m_4176, undefined, t208473, uint32_t(1)); }), TX(260)}; invoke(t208471, NM(208), SITE(136418), t208472, uint32_t(2)); }); });
(void)({ const Value t208474 = P16_92669; ({ const Value t208475[] = {({ const Value t208476[] = {TX(9577)}; call(G.m_4176, undefined, t208476, uint32_t(1)); }), Value(93.0), Value(128.0), listed({listed({Value(0.0), TX(366)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t208474, NM(271), SITE(136419), t208475, uint32_t(4)); }); });
(void)({ const Value t208477 = P16_92669; ({ const Value t208478[] = {({ const Value t208479[] = {TX(9578)}; call(G.s_4175, undefined, t208479, uint32_t(1)); }), Value(0.8), TX(307), Value(0.55)}; invoke(t208477, NM(574), SITE(136420), t208478, uint32_t(4)); }); });
(void)({ const Value t208480 = P16_92669; ({ const Value t208481[] = {({ const Value t208482[] = {TX(9579)}; call(G.s_4175, undefined, t208482, uint32_t(1)); }), Value(0.6), TX(260), Value(0.9)}; invoke(t208480, NM(210), SITE(136421), t208481, uint32_t(4)); }); });
Value K_92671 = ({ const Value t208483[] = {TX(9580)}; call(G.m_4176, undefined, t208483, uint32_t(1)); });
(void)({ const Value t208484 = P16_92669; ({ const Value t208485[] = {K_92671, Value(57.0), Value(95.0), listed({listed({Value(0.0), TX(307), Value(0.05)}), listed({Value(0.5), TX(307), Value(0.14)}), listed({Value(1.0), TX(307), Value(0.4)})})}; invoke(t208484, NM(271), SITE(136422), t208485, uint32_t(4)); }); });
(void)({ const Value t208486 = P16_92669; ({ const Value t208487[] = {({ const Value t208488[] = {TX(9581)}; call(G.s_4175, undefined, t208488, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.85)}; invoke(t208486, NM(574), SITE(136423), t208487, uint32_t(4)); }); });
(void)({ const Value t208489 = P16_92669; ({ const Value t208490[] = {TX(9582), Value(0.5), TX(2593), Value(0.85)}; invoke(t208489, NM(210), SITE(136424), t208490, uint32_t(4)); }); });
(void)({ const Value t208491 = P16_92669; ({ const Value t208492[] = {({ const Value t208493[] = {TX(9583)}; call(G.m_4176, undefined, t208493, uint32_t(1)); }), TX(260)}; invoke(t208491, NM(208), SITE(136425), t208492, uint32_t(2)); }); });
(void)({ const Value t208494 = P16_92669; ({ const Value t208495[] = {({ const Value t208496[] = {TX(9584)}; call(G.s_4175, undefined, t208496, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.5)}; invoke(t208494, NM(574), SITE(136426), t208495, uint32_t(4)); }); });
(void)({ const Value t208497 = P16_92669; ({ const Value t208498[] = {({ const Value t208499[] = {TX(9585)}; call(G.m_4176, undefined, t208499, uint32_t(1)); }), Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(373), Value(0.0)}), listed({Value(1.0), TX(373), Value(0.28)})})}; invoke(t208497, NM(271), SITE(136427), t208498, uint32_t(4)); }); });
(void)({ const Value t208500 = P16_92669; ({ const Value t208501[] = {({ const Value t208502[] = {TX(9586)}; call(G.s_4175, undefined, t208502, uint32_t(1)); }), Value(64.0), Value(91.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.5), TX(307), Value(0.16)}), listed({Value(1.0), TX(307), Value(0.46)})})}; invoke(t208500, NM(1871), SITE(136428), t208501, uint32_t(4)); }); });
(void)({ const Value t208503 = P16_92669; ({ const Value t208504[] = {({ const Value t208505[] = {TX(9587)}; call(G.s_4175, undefined, t208505, uint32_t(1)); }), Value(57.0), Value(90.0), listed({listed({Value(0.0), TX(373), Value(0.1)}), listed({Value(1.0), TX(373), Value(0.38)})})}; invoke(t208503, NM(1871), SITE(136429), t208504, uint32_t(4)); }); });
(void)({ const Value t208506 = P16_92669; ({ const Value t208507[] = {({ const Value t208508[] = {Value(63.6), Value(66.4), Value(11.9), Value(10.3)}; call(G.ring4_4178, undefined, t208508, uint32_t(4)); }), TX(260)}; invoke(t208506, NM(135), SITE(136430), t208507, uint32_t(2)); }); });
(void)({ const Value t208509 = P16_92669; ({ const Value t208510[] = {({ const Value t208511[] = {Value(63.6), Value(66.4), Value(11.7), Value(10.1)}; call(G.ring4_4178, undefined, t208511, uint32_t(4)); }), Value(0.6), TX(2636), Value(0.5)}; invoke(t208509, NM(574), SITE(136431), t208510, uint32_t(4)); }); });
Value R5_92672 = ({ const Value t208512[] = {Value(63.6), Value(66.4), Value(10.7), Value(9.3)}; call(G.ring4_4178, undefined, t208512, uint32_t(4)); });
(void)({ const Value t208513 = P16_92669; ({ const Value t208514[] = {TX(230), R5_92672, listed({Value(138.0), Value(148.0), Value(154.0)})}; invoke(t208513, NM(292), SITE(136432), t208514, uint32_t(3)); }); });
(void)({ const Value t208515 = P16_92669; ({ const Value t208516[] = {R5_92672, Value(57.0), Value(76.0), listed({listed({Value(0.0), listed({Value(214.0), Value(222.0), Value(226.0)}), Value(0.55)}), listed({Value(0.45), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(54.0), Value(64.0), Value(72.0)}), Value(0.6)})})}; invoke(t208515, NM(1871), SITE(136433), t208516, uint32_t(4)); }); });
(void)({ const Value t208517 = P16_92669; ({ const Value t208518[] = {({ const Value t208519[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring4_4178, undefined, t208519, uint32_t(4)); }), listed({Value(70.0), Value(80.0), Value(87.0)})}; invoke(t208517, NM(135), SITE(136434), t208518, uint32_t(2)); }); });
(void)({ const Value t208520 = P16_92669; ({ const Value t208521[] = {({ const Value t208522[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring4_4178, undefined, t208522, uint32_t(4)); }), Value(0.45), TX(2636), Value(0.8)}; invoke(t208520, NM(574), SITE(136435), t208521, uint32_t(4)); }); });
(void)({ const Value t208523 = P16_92669; ({ const Value t208524[] = {({ const Value t208525[] = {Value(63.6), Value(61.6), Value(5.2), Value(3.6)}; call(G.ring4_4178, undefined, t208525, uint32_t(4)); }), listed({Value(190.0), Value(200.0), Value(205.0)}), Value(0.5)}; invoke(t208523, NM(135), SITE(136436), t208524, uint32_t(3)); }); });
(void)({ const Value t208526 = P16_92669; ({ const Value t208527[] = {({ const Value t208528[] = {Value(63.6), Value(70.0), Value(1.9), Value(1.6)}; call(G.ring4_4178, undefined, t208528, uint32_t(4)); }), Value(0.3), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.8)}; invoke(t208526, NM(574), SITE(136437), t208527, uint32_t(4)); }); });
(void)({ const Value t208529 = P16_92669; ({ const Value t208530[] = {({ const Value t208531[] = {TX(9588)}; call(G.s_4175, undefined, t208531, uint32_t(1)); }), Value(0.45), TX(2593), Value(0.8)}; invoke(t208529, NM(574), SITE(136438), t208530, uint32_t(4)); }); });
(void)({ const Value t208532[] = {P16_92669, B13_92670, Value(41.0), Value(56.0), TX(307), Value(0.34)}; call(G.band5_4181, undefined, t208532, uint32_t(6)); });
(void)({ const Value t208533 = P16_92669; ({ const Value t208534[] = {({ const Value t208535[] = {TX(9589)}; call(G.s_4175, undefined, t208535, uint32_t(1)); }), TX(260)}; invoke(t208533, NM(135), SITE(136439), t208534, uint32_t(2)); }); });
(void)({ const Value t208536 = P16_92669; ({ const Value t208537[] = {TX(1954), ({ const Value t208538[] = {TX(9590)}; call(G.s_4175, undefined, t208538, uint32_t(1)); })}; invoke(t208536, NM(292), SITE(136440), t208537, uint32_t(2)); }); });
(void)({ const Value t208539 = P16_92669; ({ const Value t208540[] = {TX(230), ({ const Value t208541[] = {TX(9591)}; call(G.s_4175, undefined, t208541, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t208539, NM(292), SITE(136441), t208540, uint32_t(3)); }); });
(void)({ const Value t208542 = P16_92669; ({ const Value t208543[] = {TX(9592), Value(0.3), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.7)}; invoke(t208542, NM(574), SITE(136442), t208543, uint32_t(4)); }); });
(void)({ const Value t208544 = P16_92669; ({ const Value t208545[] = {({ const Value t208546[] = {Value(61.0), Value(40.0), Value(2.6)}; call(G.ring4_4178, undefined, t208546, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}; invoke(t208544, NM(574), SITE(136443), t208545, uint32_t(4)); }); });
{ double x_92675 = 67.4;
for (; (x_92675 < 78.0); (void)(x_92675 = (x_92675 + 1.5))) {
(void)({ const Value t208548 = P16_92669; ({ const Value t208549[] = {glue({TX(278), Value(x_92675), TX(9593)}), Value(0.2), listed({Value(120.0), Value(66.0), Value(18.0)}), Value(0.6)}; invoke(t208548, NM(574), SITE(136444), t208549, uint32_t(4)); }); });
} }
(void)({ const Value t208550 = P16_92669; ({ const Value t208551[] = {Value(0.0), Value(41.4), Value(52.0), Value(11.0)}; invoke(t208550, NM(635), SITE(136445), t208551, uint32_t(4)); }); });
Value O2_92673 = ({ const Value t208552[] = {TX(9594)}; call(G.m_4176, undefined, t208552, uint32_t(1)); });
(void)({ const Value t208553 = P16_92669; ({ const Value t208554[] = {O2_92673, Value(18.0), Value(32.0), listed({listed({Value(0.0), TX(307), Value(0.1)}), listed({Value(1.0), TX(1867), Value(0.3)})})}; invoke(t208553, NM(271), SITE(136446), t208554, uint32_t(4)); }); });
(void)({ const Value t208555 = P16_92669; ({ const Value t208556[] = {O2_92673, Value(0.35), TX(2593), Value(0.4)}; invoke(t208555, NM(210), SITE(136447), t208556, uint32_t(4)); }); });
Value I2_92674 = ({ const Value t208557[] = {TX(9595)}; call(G.m_4176, undefined, t208557, uint32_t(1)); });
(void)({ const Value t208558 = P16_92669; ({ const Value t208559[] = {I2_92674, TX(260)}; invoke(t208558, NM(208), SITE(136448), t208559, uint32_t(2)); }); });
(void)({ const Value t208560 = P16_92669; ({ const Value t208561[] = {({ const Value t208562[] = {TX(9596)}; call(G.m_4176, undefined, t208562, uint32_t(1)); }), TX(404)}; invoke(t208560, NM(208), SITE(136449), t208561, uint32_t(2)); }); });
(void)({ const Value t208563 = P16_92669; ({ const Value t208564[] = {({ const Value t208565[] = {TX(9597)}; call(G.m_4176, undefined, t208565, uint32_t(1)); }), TX(307), Value(0.6)}; invoke(t208563, NM(208), SITE(136450), t208564, uint32_t(3)); }); });
(void)({ const Value t208566 = P16_92669; ({ const Value t208567[] = {I2_92674, Value(0.4), TX(2593), Value(0.6)}; invoke(t208566, NM(210), SITE(136451), t208567, uint32_t(4)); }); });
(void)({ const Value t208568 = P16_92669; ({ const Value t208569[] = {({ const Value t208570[] = {TX(9598)}; call(G.s_4175, undefined, t208570, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.55)}; invoke(t208568, NM(574), SITE(136452), t208569, uint32_t(4)); }); });
(void)({ const Value t208571 = P16_92669; ({ const Value t208572[] = {TX(9599), Value(0.4), TX(2593), Value(0.6)}; invoke(t208571, NM(574), SITE(136453), t208572, uint32_t(4)); }); });
(void)({ const Value t208573 = P16_92669; ({ const Value t208574[] = {({ const Value t208575[] = {TX(9600)}; call(G.s_4175, undefined, t208575, uint32_t(1)); }), TX(260)}; invoke(t208573, NM(135), SITE(136454), t208574, uint32_t(2)); }); });
for (Walk t208576(listed({Value(66.4), Value(69.6), Value(72.8)})); t208576.next();) { Value x_92676 = t208576.now();
(void)({ const Value t208577 = P16_92669; ({ const Value t208578[] = {glue({TX(278), x_92676, TX(9601), add(x_92676, Value(1.6)), TX(9602)}), Value(0.4), TX(2598), Value(1.0)}; invoke(t208577, NM(574), SITE(136455), t208578, uint32_t(4)); }); });
}
return undefined;
}
// spoke2 127010
Value w15763(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93214 = c[0]; const Value t212125 = listOf(c[1]); const Value t212126 = listOf(element(t212125, 0.0)); Value a2_93215 = element(t212126, 0.0); Value b_93216 = element(t212126, 1.0); const Value t212127 = listOf(element(t212125, 1.0)); Value c2_93217 = element(t212127, 0.0); Value d_93218 = element(t212127, 1.0); Value w_93219 = c[2]; Value v_93220 = c[3]; Value col_93221 = c[4]; 
double l_93222 = ({ double t212128 = (num(c2_93217) - num(a2_93215)); Jhypot(t212128, (num(d_93218) - num(b_93216))); }); double x_93223 = (((-(num(d_93218) - num(b_93216))) / l_93222) / 2.0); double y_93224 = (((num(c2_93217) - num(a2_93215)) / l_93222) / 2.0); Value q2_93225 = glue({TX(278), ({ const Value t212129[] = {add(a2_93215, Value((x_93223 * num(w_93219))))}; call(G.R_4196, undefined, t212129, uint32_t(1)); }), TX(1), ({ const Value t212130[] = {add(b_93216, Value((y_93224 * num(w_93219))))}; call(G.R_4196, undefined, t212130, uint32_t(1)); }), TX(259), ({ const Value t212131[] = {add(c2_93217, Value((x_93223 * num(v_93220))))}; call(G.R_4196, undefined, t212131, uint32_t(1)); }), TX(1), ({ const Value t212132[] = {add(d_93218, Value((y_93224 * num(v_93220))))}; call(G.R_4196, undefined, t212132, uint32_t(1)); }), TX(259), ({ const Value t212133[] = {Value((num(c2_93217) - (x_93223 * num(v_93220))))}; call(G.R_4196, undefined, t212133, uint32_t(1)); }), TX(1), ({ const Value t212134[] = {Value((num(d_93218) - (y_93224 * num(v_93220))))}; call(G.R_4196, undefined, t212134, uint32_t(1)); }), TX(259), ({ const Value t212135[] = {Value((num(a2_93215) - (x_93223 * num(w_93219))))}; call(G.R_4196, undefined, t212135, uint32_t(1)); }), TX(1), ({ const Value t212136[] = {Value((num(b_93216) - (y_93224 * num(w_93219))))}; call(G.R_4196, undefined, t212136, uint32_t(1)); }), TX(280)});
(void)({ const Value t212137 = P16_93214; ({ const Value t212138[] = {q2_93225, col_93221}; invoke(t212137, NM(208), SITE(137675), t212138, uint32_t(2)); }); });
(void)({ const Value t212139 = P16_93214; ({ const Value t212140[] = {q2_93225, Value(0.3), TX(260), Value(0.5)}; invoke(t212139, NM(210), SITE(137676), t212140, uint32_t(4)); }); });
return undefined;
}
// function 127033
Value w15768(const Call& c) { (void)c;   const Value a2_93241 = c.fn->held_()[0]; const Value n3_93248 = c.fn->held_()[1];  Value p_93254 = c[0]; Value i_93255 = c[1]; 
Value q2_93256 = element(a2_93241, Jmax(0.0, (num(i_93255) - 1.0))); Value v_93257 = element(a2_93241, ({ double t212201 = (num(n3_93248) - 1.0); Jmin(t212201, num(add(i_93255, Value(1.0)))); })); double l_93258 = ({ const double t212205 = ({ double t212204 = ({ Value t212202 = element(v_93257, 0.0); (num(t212202) - num(element(q2_93256, 0.0))); }); Jhypot(t212204, ({ Value t212203 = element(v_93257, 1.0); (num(t212203) - num(element(q2_93256, 1.0))); })); }); truthy(t212205) ? t212205 : 1.0; });
return listed({Value((({ Value t212206 = element(v_93257, 0.0); (num(t212206) - num(element(q2_93256, 0.0))); }) / l_93258)), Value((({ Value t212207 = element(v_93257, 1.0); (num(t212207) - num(element(q2_93256, 1.0))); }) / l_93258))});
}
// hat3 127057
Value w15772(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93268 = c[0]; Value y_93269 = c[1]; Value front6_93270 = c[2]; Value peak3_93271 = c[3]; 
if (truthy(get(get(P16_93268, NM(150), SITE(137712)), NM(724), SITE(137713)))) {
return undefined;
}
Value c2_93272 = listed({Value(169.0), Value(178.0), Value(184.0)}); Value d_93273 = ({ const Value t212221[] = {glue({TX(9631), Value((num(y_93269) - 13.4)), TX(10256), Value((num(y_93269) - 13.0)), TX(10257), Value((num(y_93269) - 10.0)), TX(10258), Value((num(y_93269) - 3.0)), TX(10259), add(y_93269, Value(4.0)), TX(2647), add(y_93269, Value(11.0)), TX(10260), add(y_93269, Value(14.0)), TX(2644), add(y_93269, Value(14.8))})}; call(G.half2_4200, undefined, t212221, uint32_t(1)); });
(void)({ const Value t212222 = P16_93268; ({ const Value t212223[] = {d_93273, c2_93272}; invoke(t212222, NM(208), SITE(137714), t212223, uint32_t(2)); }); });
(void)({ const Value t212224 = P16_93268; ({ const Value t212225[] = {d_93273, Value((num(y_93269) - 13.0)), add(y_93269, Value(15.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.75)}), listed({Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.3)}), listed({Value(0.7), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t212224, NM(271), SITE(137715), t212225, uint32_t(4)); }); });
(void)({ const Value t212226 = P16_93268; ({ const Value t212227[] = {d_93273, Value((-12.4)), Value(12.4), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)}), listed({Value(0.25), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(0.75), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)})})}; invoke(t212226, NM(1870), SITE(137716), t212227, uint32_t(4)); }); });
(void)({ const Value t212228 = P16_93268; ({ const Value t212229[] = {d_93273, Value(0.4), TX(260), Value(0.6)}; invoke(t212228, NM(210), SITE(137717), t212229, uint32_t(4)); }); });
if (!truthy(front6_93270)) {
{
(void)({ const Value t212230 = P16_93268; ({ const Value t212231[] = {({ const Value t212232[] = {glue({TX(9631), Value((num(y_93269) - 13.6)), TX(10256), Value((num(y_93269) - 13.2)), TX(10257), Value((num(y_93269) - 10.2)), TX(10261), Value((num(y_93269) - 10.6)), TX(2644), Value((num(y_93269) - 11.6))})}; call(G.half2_4200, undefined, t212232, uint32_t(1)); }), TX(260), Value(0.85)}; invoke(t212230, NM(208), SITE(137718), t212231, uint32_t(3)); }); });
return undefined;
}
}
Value v_93274 = ({ const Value t212233[] = {glue({TX(9631), Value((num(y_93269) - 5.4)), TX(10262), Value((num(y_93269) - 5.0)), TX(10263), Value((num(y_93269) - 3.0)), TX(10264), add(y_93269, Value(1.0)), TX(10263), add(y_93269, Value(5.4)), TX(10262), add(y_93269, Value(7.0)), TX(2644), add(y_93269, Value(7.4))})}; call(G.half2_4200, undefined, t212233, uint32_t(1)); });
(void)({ const Value t212234 = P16_93268; ({ const Value t212235[] = {v_93274, listed({Value(14.0), Value(18.0), Value(21.0)})}; invoke(t212234, NM(208), SITE(137719), t212235, uint32_t(2)); }); });
(void)({ const Value t212236 = P16_93268; ({ const Value t212237[] = {v_93274, Value((num(y_93269) - 5.0)), add(y_93269, Value(7.4)), listed({listed({Value(0.0), TX(260), Value(0.0)}), listed({Value(0.6), listed({Value(80.0), Value(96.0), Value(106.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(120.0), Value(140.0), Value(152.0)}), Value(0.5)})})}; invoke(t212236, NM(271), SITE(137720), t212237, uint32_t(4)); }); });
(void)({ const Value t212238 = P16_93268; ({ const Value t212239[] = {v_93274, Value(0.5), TX(260), Value(0.7)}; invoke(t212238, NM(210), SITE(137721), t212239, uint32_t(4)); }); });
(void)({ const Value t212240 = P16_93268; ({ const Value t212241[] = {({ const Value t212242[] = {glue({TX(9631), Value((num(y_93269) - 10.4)), TX(10265), Value((num(y_93269) - 10.2)), TX(10266), Value((num(y_93269) - 8.8)), TX(2644), Value((num(y_93269) - 8.6))})}; call(G.half2_4200, undefined, t212242, uint32_t(1)); }), TX(260), Value(0.7)}; invoke(t212240, NM(208), SITE(137722), t212241, uint32_t(3)); }); });
if (truthy(peak3_93271)) {
{
Value q2_93275 = ({ const Value t212243[] = {glue({TX(9631), add(y_93269, Value(5.4)), TX(10267), add(y_93269, Value(4.4)), TX(10268), add(y_93269, Value(5.6)), TX(10269), add(y_93269, Value(9.0)), TX(10270), add(y_93269, Value(12.0)), TX(2644), add(y_93269, Value(13.0))})}; call(G.half2_4200, undefined, t212243, uint32_t(1)); });
(void)({ const Value t212244 = P16_93268; ({ const Value t212245[] = {q2_93275, c2_93272}; invoke(t212244, NM(208), SITE(137723), t212245, uint32_t(2)); }); });
(void)({ const Value t212246 = P16_93268; ({ const Value t212247[] = {q2_93275, add(y_93269, Value(4.0)), add(y_93269, Value(13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.8)}), listed({Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.15)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t212246, NM(271), SITE(137724), t212247, uint32_t(4)); }); });
(void)({ const Value t212248 = P16_93268; ({ const Value t212249[] = {q2_93275, Value(0.4), TX(260), Value(0.6)}; invoke(t212248, NM(210), SITE(137725), t212249, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 129279
Value w15849(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93667 = c[0]; 
(void)({ const Value t216748 = P16_93667; ({ const Value t216749[] = {TX(11120), Value(1.6), TX(260), Value(1.0)}; invoke(t216748, NM(574), SITE(139219), t216749, uint32_t(4)); }); });
(void)({ const Value t216750 = P16_93667; ({ const Value t216751[] = {({ const Value t216752[] = {Value(56.0), Value(13.6), Value(9.0), Value(5.6)}; call(G.ov3_4204, undefined, t216752, uint32_t(4)); }), TX(260)}; invoke(t216750, NM(135), SITE(139220), t216751, uint32_t(2)); }); });
(void)({ const Value t216753 = P16_93667; ({ const Value t216754[] = {({ const Value t216755[] = {Value(56.0), Value(13.6), Value(7.8), Value(4.5)}; call(G.ov3_4204, undefined, t216755, uint32_t(4)); }), Value(9.0), Value(18.0), Value(1.0)}; invoke(t216753, NM(731), SITE(139221), t216754, uint32_t(4)); }); });
(void)({ const Value t216756[] = {P16_93667, ({ const Value t216757[] = {TX(11121)}; call(G.run4_4203, undefined, t216757, uint32_t(1)); }), Value(2.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.22)}; call(G.tube6_4226, undefined, t216756, uint32_t(5)); });
(void)({ const Value t216758[] = {P16_93667, ({ const Value t216759[] = {TX(11122)}; call(G.run4_4203, undefined, t216759, uint32_t(1)); }), Value(1.2), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_4226, undefined, t216758, uint32_t(5)); });
(void)({ const Value t216760 = P16_93667; ({ const Value t216761[] = {({ const Value t216762[] = {Value(26.4), Value(1.6), Value(7.0), Value(7.4), Value(1.4)}; call(G.box6_4205, undefined, t216762, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t216760, NM(135), SITE(139222), t216761, uint32_t(2)); }); });
(void)({ const Value t216763 = P16_93667; ({ const Value t216764[] = {({ const Value t216765[] = {Value(30.0), Value(4.4), Value(1.1)}; call(G.ov3_4204, undefined, t216765, uint32_t(3)); }), TX(46), Value(0.8)}; invoke(t216763, NM(135), SITE(139223), t216764, uint32_t(3)); }); });
(void)({ const Value t216766 = P16_93667; ({ const Value t216767[] = {({ const Value t216768[] = {Value(21.0), Value(6.4), Value(5.4), Value(4.6), Value(1.2)}; call(G.box6_4205, undefined, t216768, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t216766, NM(135), SITE(139224), t216767, uint32_t(2)); }); });
(void)({ const Value t216769[] = {P16_93667, TX(11123), Value(5.4), TX(260), Value(0.1)}; call(G.tube6_4226, undefined, t216769, uint32_t(5)); });
return undefined;
}
// bonnet 131184
Value w15950(const Call& c) { (void)c;     Value P16_94211 = c[0]; 
Value d_94212 = TX(11795);
(void)({ const Value t219923 = P16_94211; ({ const Value t219924[] = {d_94212, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), TX(373)}), listed({Value(0.7), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t219923, NM(271), SITE(140485), t219924, uint32_t(4)); }); });
(void)({ const Value t219925 = P16_94211; ({ const Value t219926[] = {TX(11796), Value(0.4), TX(2593), Value(0.4)}; invoke(t219925, NM(210), SITE(140486), t219926, uint32_t(4)); }); });
(void)({ const Value t219927 = P16_94211; ({ const Value t219928[] = {TX(11797), Value(0.4), TX(2593), Value(0.4)}; invoke(t219927, NM(210), SITE(140487), t219928, uint32_t(4)); }); });
(void)({ const Value t219929 = P16_94211; ({ const Value t219930[] = {TX(11798), Value(0.7), TX(260), Value(0.9)}; invoke(t219929, NM(210), SITE(140488), t219930, uint32_t(4)); }); });
(void)({ const Value t219931 = P16_94211; ({ const Value t219932[] = {TX(11799), Value(0.7), TX(260), Value(0.9)}; invoke(t219931, NM(210), SITE(140489), t219932, uint32_t(4)); }); });
return undefined;
}
// dash 133540
Value w16039(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94798 = c[0]; 
(void)({ const Value t223947 = P16_94798; ({ const Value t223948[] = {TX(12615), listed({Value(41.0), Value(44.0), Value(47.0)})}; invoke(t223947, NM(208), SITE(142064), t223948, uint32_t(2)); }); });
(void)({ const Value t223949 = P16_94798; ({ const Value t223950[] = {TX(12616), Value((-28.0)), Value((-14.6)), listed({listed({Value(0.0), TX(260), Value(0.04)}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.75)})})}; invoke(t223949, NM(271), SITE(142065), t223950, uint32_t(4)); }); });
Value H6_94799 = TX(12617);
(void)({ const Value t223951 = P16_94798; ({ const Value t223952[] = {H6_94799, listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t223951, NM(208), SITE(142066), t223952, uint32_t(2)); }); });
(void)({ const Value t223953 = P16_94798; ({ const Value t223954[] = {TX(12618), Value(0.5), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.5)}; invoke(t223953, NM(210), SITE(142067), t223954, uint32_t(4)); }); });
Value Z6_94800 = TX(12619);
(void)({ const Value t223955 = P16_94798; ({ const Value t223956[] = {Z6_94800, Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(128.0), Value(133.0), Value(136.0)})}), listed({Value(0.6), listed({Value(172.0), Value(177.0), Value(180.0)})}), listed({Value(1.0), listed({Value(206.0), Value(210.0), Value(212.0)})})})}; invoke(t223955, NM(271), SITE(142068), t223956, uint32_t(4)); }); });
(void)({ const Value t223957 = P16_94798; ({ const Value t223958[] = {Z6_94800, Value(0.3), TX(260), Value(0.7)}; invoke(t223957, NM(210), SITE(142069), t223958, uint32_t(4)); }); });
(void)({ const Value t223959 = P16_94798; ({ const Value t223960[] = {TX(12620), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t223959, NM(208), SITE(142070), t223960, uint32_t(2)); }); });
for (Walk t223961(listed({Value((-6.2)), Value(7.6)})); t223961.next();) { Value x_94803 = t223961.now();
(void)({ const Value t223962 = P16_94798; ({ const Value t223963[] = {glue({TX(278), Value((num(x_94803) - 1.2)), TX(12621)}), TX(260), Value(0.85)}; invoke(t223962, NM(208), SITE(142071), t223963, uint32_t(3)); }); });
}
Value M7_94801 = TX(12622);
(void)({ const Value t223964 = P16_94798; ({ const Value t223965[] = {M7_94801, Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(42.0), Value(45.0), Value(47.0)})}), listed({Value(0.7), listed({Value(58.0), Value(62.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t223964, NM(271), SITE(142072), t223965, uint32_t(4)); }); });
(void)({ const Value t223966 = P16_94798; ({ const Value t223967[] = {M7_94801, Value(0.4), TX(260), Value(0.7)}; invoke(t223966, NM(210), SITE(142073), t223967, uint32_t(4)); }); });
for (Walk t223968(listed({Value(35.6), Value(48.4)})); t223968.next();) { Value x_94804 = t223968.now();
{
(void)({ const Value t223969 = P16_94798; ({ const Value t223970[] = {({ const Value t223971[] = {x_94804, Value((-24.6)), Value(11.8), Value(6.6), Value(2.0)}; call(G.box7_4254, undefined, t223971, uint32_t(5)); }), TX(260)}; invoke(t223969, NM(208), SITE(142074), t223970, uint32_t(2)); }); });
{ double k_94805 = 0.0;
for (; (k_94805 < 5.0); (k_94805 = (k_94805 + 1.0))) {
(void)({ const Value t223973 = P16_94798; ({ const Value t223974[] = {glue({TX(278), Value((num(x_94804) - 5.2)), TX(1), Value(((-27.0) + (k_94805 * 1.2))), TX(259), add(x_94804, Value(5.2)), TX(1), Value(((-27.0) + (k_94805 * 1.2)))}), Value(0.45), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t223973, NM(210), SITE(142075), t223974, uint32_t(4)); }); });
} }
(void)({ const Value t223975 = P16_94798; ({ const Value t223976[] = {glue({TX(278), x_94804, TX(12623), x_94804, TX(12624)}), Value(0.5), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t223975, NM(210), SITE(142076), t223976, uint32_t(4)); }); });
}
}
(void)({ const Value t223977 = P16_94798; ({ const Value t223978[] = {({ const Value t223979[] = {Value(39.4), Value((-30.4)), Value(14.0), Value(2.6), Value(0.8)}; call(G.box7_4254, undefined, t223979, uint32_t(5)); }), TX(260)}; invoke(t223977, NM(208), SITE(142077), t223978, uint32_t(2)); }); });
(void)({ const Value t223980 = P16_94798; ({ const Value t223981[] = {({ const Value t223982[] = {Value(39.4), Value((-30.4)), Value(5.6), Value(1.5), Value(0.2)}; call(G.box7_4254, undefined, t223982, uint32_t(5)); }), listed({Value(22.0), Value(48.0), Value(56.0)})}; invoke(t223980, NM(208), SITE(142078), t223981, uint32_t(2)); }); });
(void)({ const Value t223983 = P16_94798; ({ const Value t223984[] = {({ const Value t223985[] = {Value(52.4), Value((-30.4)), Value(1.6)}; call(G.ell_4253, undefined, t223985, uint32_t(3)); }), TX(260)}; invoke(t223983, NM(208), SITE(142079), t223984, uint32_t(2)); }); });
(void)({ const Value t223986 = P16_94798; ({ const Value t223987[] = {TX(12625), listed({Value(176.0), Value(40.0), Value(32.0)}), Value(0.9)}; invoke(t223986, NM(208), SITE(142080), t223987, uint32_t(3)); }); });
(void)({ const Value t223988 = P16_94798; ({ const Value t223989[] = {({ const Value t223990[] = {Value(42.4), Value((-36.4)), Value(23.0), Value(6.4), Value(2.4)}; call(G.box7_4254, undefined, t223990, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t223988, NM(208), SITE(142081), t223989, uint32_t(2)); }); });
for (Walk t223991(listed({Value(35.4), Value(42.4), Value(49.4)})); t223991.next();) { Value x_94806 = t223991.now();
{
(void)({ const Value t223992 = P16_94798; ({ const Value t223993[] = {({ const Value t223994[] = {x_94806, Value((-36.4)), Value(2.7)}; call(G.ell_4253, undefined, t223994, uint32_t(3)); }), TX(260)}; invoke(t223992, NM(208), SITE(142082), t223993, uint32_t(2)); }); });
(void)({ const Value t223995 = P16_94798; ({ const Value t223996[] = {({ const Value t223997[] = {x_94806, Value((-36.4)), Value(2.7)}; call(G.ell_4253, undefined, t223997, uint32_t(3)); }), Value(0.35), TX(2636), Value(0.7)}; invoke(t223995, NM(210), SITE(142083), t223996, uint32_t(4)); }); });
(void)({ const Value t223998 = P16_94798; ({ const Value t223999[] = {glue({TX(278), x_94806, TX(12626)}), Value(0.5), TX(2636), Value(0.9)}; invoke(t223998, NM(210), SITE(142084), t223999, uint32_t(4)); }); });
}
}
(void)({ const Value t224000 = P16_94798; ({ const Value t224001[] = {({ const Value t224002[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box7_4254, undefined, t224002, uint32_t(5)); }), TX(260)}; invoke(t224000, NM(208), SITE(142085), t224001, uint32_t(2)); }); });
(void)({ const Value t224003 = P16_94798; ({ const Value t224004[] = {({ const Value t224005[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box7_4254, undefined, t224005, uint32_t(5)); }), Value(0.3), TX(2620), Value(0.7)}; invoke(t224003, NM(210), SITE(142086), t224004, uint32_t(4)); }); });
for (Walk t224006(listed({listed({Value((-42.0)), Value(6.6)}), listed({Value(109.0), Value(6.0)})})); t224006.next();) { const Value t224007 = listOf(t224006.now()); Value x_94807 = element(t224007, 0.0); Value w_94808 = element(t224007, 1.0);
{
(void)({ const Value t224008 = P16_94798; ({ const Value t224009[] = {({ const Value t224010[] = {x_94807, Value((-31.0)), add(w_94808, Value(2.0)), Value(15.0), Value(1.4)}; call(G.box7_4254, undefined, t224010, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(73.0)})}; invoke(t224008, NM(208), SITE(142087), t224009, uint32_t(2)); }); });
for (Walk t224011(listed({Value((-27.4)), Value((-34.4))})); t224011.next();) { Value y_94809 = t224011.now();
{
(void)({ const Value t224012 = P16_94798; ({ const Value t224013[] = {({ const Value t224014[] = {x_94807, y_94809, w_94808, Value(6.0), Value(0.8)}; call(G.box7_4254, undefined, t224014, uint32_t(5)); }), TX(260)}; invoke(t224012, NM(208), SITE(142088), t224013, uint32_t(2)); }); });
{ double k_94810 = 0.0;
for (; (k_94810 < 4.0); (k_94810 = (k_94810 + 1.0))) {
(void)({ const Value t224016 = P16_94798; ({ const Value t224017[] = {glue({TX(278), Value(((num(x_94807) - (num(w_94808) / 2.0)) + 0.6)), TX(1), Value(({ double t224018 = (num(y_94809) - 2.0); (t224018 + (k_94810 * 1.3)); })), TX(259), Value((num(add(x_94807, Value((num(w_94808) / 2.0)))) - 0.6)), TX(1), Value(({ double t224019 = (num(y_94809) - 2.0); (t224019 + (k_94810 * 1.3)); }))}), Value(0.4), TX(2620), Value(0.8)}; invoke(t224016, NM(210), SITE(142089), t224017, uint32_t(4)); }); });
} }
}
}
}
}
Value G17_94802 = TX(12627);
(void)({ const Value t224020 = P16_94798; ({ const Value t224021[] = {G17_94802, Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(77.0)})})})}; invoke(t224020, NM(271), SITE(142090), t224021, uint32_t(4)); }); });
(void)({ const Value t224022 = P16_94798; ({ const Value t224023[] = {G17_94802, Value(0.45), TX(260), Value(0.85)}; invoke(t224022, NM(210), SITE(142091), t224023, uint32_t(4)); }); });
(void)({ const Value t224024 = P16_94798; ({ const Value t224025[] = {TX(12628), Value(0.3), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.4)}; invoke(t224024, NM(210), SITE(142092), t224025, uint32_t(4)); }); });
(void)({ const Value t224026[] = {P16_94798, Value(50.0), Value(20.0), Value(26.0), Value(7.0)}; call(G.mirror7_4259, undefined, t224026, uint32_t(5)); });
return undefined;
}
// flick2 135556
Value w16111(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95280 = c[0]; Value x_95281 = c[1]; Value y_95282 = c[2]; 
(void)({ const Value t227758 = P16_95280; ({ const Value t227759[] = {({ const Value t227760[] = {x_95281, y_95282, Value(1.3)}; call(G.ov3_4204, undefined, t227760, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t227758, NM(208), SITE(143415), t227759, uint32_t(2)); }); });
(void)({ const Value t227761 = P16_95280; ({ const Value t227762[] = {({ const Value t227763[] = {x_95281, y_95282, Value(0.8)}; call(G.ov3_4204, undefined, t227763, uint32_t(3)); }), TX(260)}; invoke(t227761, NM(208), SITE(143416), t227762, uint32_t(2)); }); });
(void)({ const Value t227764 = P16_95280; ({ const Value t227765[] = {glue({TX(278), x_95281, TX(1), y_95282, TX(13301)}), Value(0.8), listed({Value(196.0), Value(202.0), Value(206.0)}), Value(1.0)}; invoke(t227764, NM(210), SITE(143417), t227765, uint32_t(4)); }); });
return undefined;
}
// between4 136266
Value w16152(const Call& c) { Globals& G = *now_; (void)c;     Value x02_95558 = c[0]; Value y02_95559 = c[1]; Value x12_95560 = c[2]; Value y12_95561 = c[3]; Value t229070 = c[4]; if (t229070.undef()) t229070 = Value(0.0); Value b_95562 = t229070; 
return get((G.lane2_4384 = made(SHAPE(2153), {x02_95558, x12_95560, y02_95559, y12_95561, b_95562, glue({({ const Value t229071[] = {x02_95558, y02_95559, x12_95560, y12_95561, b_95562}; call(G.two7_4383, undefined, t229071, uint32_t(5)); }), TX(259), ({ const Value t229072[] = {Value((-num(x12_95560)))}; call(G.N5_4370, undefined, t229072, uint32_t(1)); }), TX(1), ({ const Value t229073[] = {y12_95561}; call(G.N5_4370, undefined, t229073, uint32_t(1)); }), TX(279), ({ const Value t229074[] = {Value((((-num(add(x02_95558, x12_95560))) / 2.0) - num(b_95562)))}; call(G.N5_4370, undefined, t229074, uint32_t(1)); }), TX(1), ({ const Value t229075[] = {Value((num(add(y02_95559, y12_95561)) / 2.0))}; call(G.N5_4370, undefined, t229075, uint32_t(1)); }), TX(249), ({ const Value t229076[] = {Value((-num(x02_95558)))}; call(G.N5_4370, undefined, t229076, uint32_t(1)); }), TX(1), ({ const Value t229077[] = {y02_95559}; call(G.N5_4370, undefined, t229077, uint32_t(1)); }), TX(280)})})), NM(253), SITE(143900));
}
// step 139372
Value w16468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_97126 = c[0]; Value K_97127 = c[1]; Value st4_97128 = c[2]; 
Value w_97129 = get(A3_97126, NM(4), SITE(146483)); Value land2_97130 = get(K_97127, NM(79), SITE(146484)); Value s2_97131 = get(st4_97128, NM(78), SITE(146485)); Value v_97132 = ({ const Value t232763 = get(st4_97128, NM(194), SITE(146486)); truthy(t232763) ? t232763 : Value(0.0); }); Value time_97133 = ({ const Value t232764 = get(st4_97128, NM(161), SITE(146487)); truthy(t232764) ? t232764 : Value(0.0); }); Value L3_97134 = get(K_97127, NM(198), SITE(146488)); Value here3_97135 = get(K_97127, NM(158), SITE(146489)); Value off3_97136 = ({ const Value t232765 = get(st4_97128, NM(710), SITE(146490)); truthy(t232765) ? t232765 : Value(0.0); }); Value len2_97137 = ({ const Value t232766 = get(st4_97128, NM(59), SITE(146491)); truthy(t232766) ? t232766 : Value(4.5); }); bool xmas_97138 = (less(get(K_97127, NM(364), SITE(146492)), Value(332.0), 1) && less(get(K_97127, NM(364), SITE(146493)), Value(359.0), 0)); Value dt_97139 = ({ const Value t232767[] = {Value((num(time_97133) - num(({ const Value t232768 = get(self, NM(161), SITE(146494)); !t232768.none() ? t232768 : time_97133; })))), Value(0.0), Value(0.1)}; call(G.clamp4_256, undefined, t232767, uint32_t(3)); });
(void)({ const Value t232769 = time_97133; set(self, NM(161), t232769, SITE(146495)); t232769; });
(void)({ const Value t232770 = dt_97139; set(self, NM(2483), t232770, SITE(146496)); t232770; });
Value hit3_97140 = ({ Value t232772; t232772 = ({ const Value t232774 = ({ const Value t232773 = get(land2_97130, NM(751), SITE(146497)); if (t232773.none()) goto L232771; get(t232773, NM(1123), SITE(146498)); }); if (t232774.none()) goto L232771; get(t232774, NM(1764), SITE(146499)); }); L232771: t232772; });
if (truthy(({ const Value t232776 = ({ const Value t232775 = hit3_97140; !truthy(t232775) ? t232775 : Value(!equal(hit3_97140, get(self, NM(1005), SITE(146500)))); }); !truthy(t232776) ? t232776 : Value(!truthy(get(w_97129, NM(131), SITE(146501)))); }))) {
{
(void)({ const Value t232777 = self; const Value t232779 = get(t232777, NM(569), SITE(146502)); const Value t232780 = add(t232779, Value(({ double t232781 = (num(get(hit3_97140, NM(123), SITE(146503))) * 0.045); (t232781 * num(get(hit3_97140, NM(1347), SITE(146504)))); }))); set(t232777, NM(569), t232780, SITE(146505)); t232780; });
(void)({ const Value t232782 = self; const Value t232784 = get(t232782, NM(772), SITE(146506)); const double t232785 = (num(t232784) - (0.016 * num(get(hit3_97140, NM(1347), SITE(146507))))); set(t232782, NM(772), Value(t232785), SITE(146508)); t232785; });
}
}
(void)({ const Value t232786 = hit3_97140; set(self, NM(1005), t232786, SITE(146509)); t232786; });
Value race_97141 = ({ const Value t232788 = get(w_97129, NM(131), SITE(146510)); !truthy(t232788) ? t232788 : ({ const Value t232787 = get(st4_97128, NM(131), SITE(146511)); truthy(t232787) ? t232787 : Value(object()); }); }); Value R5_97142 = ({ Value t232790; t232790 = ({ const Value t232791 = race_97141; if (t232791.none()) goto L232789; get(t232791, NM(1823), SITE(146512)); }); L232789: t232790; });
if (truthy(race_97141)) {
{
Value q2_97148 = ({ const Value t232793 = self; Value t232792 = get(t232793, NM(3405), SITE(146513)); if (!truthy(t232792)) { t232792 = made(SHAPE(2214), {Value(true), Value(true), Value(1.0), Value(1.0), Value(7.0), Value(0.0)}); set(t232793, NM(3405), t232792, SITE(146514)); } t232792; });
if (truthy(R5_97142)) {
(void)({ const Value t232794 = global(NM(51), SITE(146515)); ({ const Value t232795[] = {q2_97148, made(SHAPE(2215), {get(R5_97142, NM(57), SITE(146516)), get(R5_97142, NM(1163), SITE(146517)), ({ const Value t232796 = get(R5_97142, NM(670), SITE(146518)); truthy(t232796) ? t232796 : Value(0.0); }), ({ const Value t232797 = get(R5_97142, NM(194), SITE(146519)); truthy(t232797) ? t232797 : Value(0.0); }), ({ double t232805 = ({ Value t232800 = ({ Value t232798 = get(get(w_97129, NM(131), SITE(146520)), NM(78), SITE(146521)); add(t232798, get(R5_97142, NM(1821), SITE(146522))); }); (num(t232800) - (num(lengthOf(({ Value t232799 = G.ART_990; element(t232799, get(R5_97142, NM(57), SITE(146523))); }), SITE(146524))) / 2.0)); }); add(Value(t232805), ({ const Value t232804 = ({ Value t232802; t232802 = get(({ const Value t232803 = get(R5_97142, NM(1481), SITE(146525)); if (t232803.none()) goto L232801; get(t232803, NM(259), SITE(146526)); }), NM(399), SITE(146527)); L232801: t232802; }); truthy(t232804) ? t232804 : Value(0.0); })); }), get(R5_97142, NM(1481), SITE(146528))})}; invoke(t232794, NM(459), SITE(146529), t232795, uint32_t(2)); }); });
}
if (truthy(({ const Value t232815 = get(q2_97148, NM(3402), SITE(146530)); !truthy(t232815) ? t232815 : Value(({ Value t232814 = get(q2_97148, NM(1238), SITE(146531)); !equal(t232814, ({ Value t232813 = add(({ Value t232807; t232807 = ({ const Value t232808 = R5_97142; if (t232808.none()) goto L232806; get(t232808, NM(57), SITE(146532)); }); L232806: t232807; }), TX(147)); add(t232813, ({ Value t232810; t232810 = ({ const Value t232812 = ({ const Value t232811 = R5_97142; if (t232811.none()) goto L232809; get(t232811, NM(1163), SITE(146533)); }); if (t232812.none()) goto L232809; get(t232812, NM(167), SITE(146534)); }); L232809: t232810; })); })); })); }))) {
(void)({ const Value t232816 = null; set(q2_97148, NM(3402), t232816, SITE(146535)); t232816; });
}
(void)({ const Value t232825 = ({ Value t232824 = add(({ Value t232818; t232818 = ({ const Value t232819 = R5_97142; if (t232819.none()) goto L232817; get(t232819, NM(57), SITE(146536)); }); L232817: t232818; }), TX(147)); add(t232824, ({ Value t232821; t232821 = ({ const Value t232823 = ({ const Value t232822 = R5_97142; if (t232822.none()) goto L232820; get(t232822, NM(1163), SITE(146537)); }); if (t232823.none()) goto L232820; get(t232823, NM(167), SITE(146538)); }); L232820: t232821; })); }); set(q2_97148, NM(1238), t232825, SITE(146539)); t232825; });
(void)({ const Value t232826 = made(SHAPE(2216), {(truthy(R5_97142) ? listed({q2_97148}) : Value(array())), Value(0.0), made(SHAPE(2217), {Value(0.0)}), made(SHAPE(555), {Value(false)})}); set(self, NM(566), t232826, SITE(146540)); t232826; });
}
} else {
(void)({ Value t232828; t232828 = ({ const Value t232829 = get(w_97129, NM(1433), SITE(146541)); if (t232829.none()) goto L232827; ({ const Value t232830[] = {made(SHAPE(393), {Value((less(get(get(land2_97130, NM(751), SITE(146542)), NM(585), SITE(146543)), Value(0.5), 1) && less(get(get(land2_97130, NM(751), SITE(146544)), NM(1435), SITE(146545)), Value(2.0), 0))), s2_97131, v_97132, time_97133, len2_97137, get(L3_97134, NM(230), SITE(146546)), here3_97135, get(K_97127, NM(364), SITE(146547)), get(get(land2_97130, NM(751), SITE(146548)), NM(210), SITE(146549)), get(land2_97130, NM(1374), SITE(146550))})}; invoke(t232829, NM(429), SITE(146551), t232830, uint32_t(1)); }); }); L232827: t232828; });
}
if (!truthy(race_97141)) {
(void)({ const Value t232831 = s2_97131; set(get(land2_97130, NM(751), SITE(146552)), NM(78), t232831, SITE(146553)); t232831; });
}
Value T5_97143 = (truthy(race_97141) ? get(self, NM(566), SITE(146554)) : ({ const Value t232835 = ({ const Value t232832 = get(land2_97130, NM(751), SITE(146555)); ({ const Value t232833[] = {made(SHAPE(2218), {get(st4_97128, NM(57), SITE(146556)), s2_97131, v_97132, time_97133, get(L3_97134, NM(230), SITE(146557)), ({ const Value t232834 = get(st4_97128, NM(751), SITE(146558)); !t232834.none() ? t232834 : Value(1.0); }), get(st4_97128, NM(454), SITE(146559)), made(SHAPE(395), {G.ART_990}), Value(less(off3_97136, Value(0.4), 1)), get(st4_97128, NM(1330), SITE(146560)), off3_97136, made(SHAPE(396), {get(K_97127, NM(1354), SITE(146561)), get(K_97127, NM(1413), SITE(146562))}), get(st4_97128, NM(1437), SITE(146563)), len2_97137, get(st4_97128, NM(160), SITE(146564)), get(st4_97128, NM(1438), SITE(146565)), made(SHAPE(397), {get(K_97127, NM(363), SITE(146566)), Value(xmas_97138)}), Value(true), Value(900.0)})}; invoke(t232832, NM(429), SITE(146567), t232833, uint32_t(1)); }); }); set(self, NM(566), t232835, SITE(146568)); t232835; }));
if (!truthy(race_97141)) {
(void)({ const Value t232836 = get(land2_97130, NM(1442), SITE(146569)); ({ const Value t232837[] = {made(SHAPE(398), {s2_97131, v_97132, get(st4_97128, NM(770), SITE(146570)), time_97133, get(st4_97128, NM(473), SITE(146571)), len2_97137, off3_97136, Value(((!!truthy(({ Value t232839; t232839 = ({ const Value t232840 = get(st4_97128, NM(473), SITE(146572)); if (t232840.none()) goto L232838; get(t232840, NM(556), SITE(146573)); }); L232838: t232839; })) && (std::fabs(num(v_97132)) < 0.3)) && less(off3_97136, Value(9.0), 1))), made(SHAPE(397), {get(K_97127, NM(363), SITE(146574)), Value(xmas_97138)})})}; invoke(t232836, NM(429), SITE(146575), t232837, uint32_t(1)); }); });
}
Value out10_97144 = get(T5_97143, NM(585), SITE(146576)); Value side7_97145 = add(Value((-num(({ const Value t232841[] = {({ const Value t232842 = w_97129; ({ const Value t232843[] = {s2_97131}; invoke(t232842, NM(154), SITE(146577), t232843, uint32_t(1)); }); }), out10_97144}; call(G.oursAt_273, undefined, t232841, uint32_t(2)); })))), off3_97136);
Value vs_97146 = (less(dt_97139, Value(0.0), 1) ? Value(((num(side7_97145) - num(get(self, NM(123), SITE(146578)))) / num(dt_97139))) : ({ const Value t232844 = get(self, NM(3406), SITE(146579)); truthy(t232844) ? t232844 : Value(0.0); }));
(void)({ const Value t232845 = side7_97145; set(self, NM(123), t232845, SITE(146580)); t232845; });
if (less(dt_97139, Value(0.0), 1)) {
{
Value va_97149 = ({ const Value t232846[] = {vs_97146, Value((-9.0)), Value(9.0)}; call(G.clamp4_256, undefined, t232846, uint32_t(3)); }); Value lat2_97150 = ({ Value t232852 = ({ const Value t232847[] = {Value(((num(va_97149) - num(({ const Value t232848 = get(self, NM(3406), SITE(146581)); truthy(t232848) ? t232848 : Value(0.0); }))) / num(dt_97139))), Value((-14.0)), Value(14.0)}; call(G.clamp4_256, undefined, t232847, uint32_t(3)); }); add(t232852, Value(({ double t232851 = (num(v_97132) * num(v_97132)); (t232851 * num(get(({ const Value t232849 = get(A3_97126, NM(1474), SITE(146582)); ({ const Value t232850[] = {s2_97131, Value(object())}; invoke(t232849, NM(54), SITE(146583), t232850, uint32_t(2)); }); }), NM(87), SITE(146584)))); }))); }); Value a2_97151 = ({ const Value t232853[] = {Value(((num(v_97132) - num(({ const Value t232854 = get(self, NM(194), SITE(146585)); !t232854.none() ? t232854 : v_97132; }))) / num(dt_97139))), Value((-14.0)), Value(14.0)}; call(G.clamp4_256, undefined, t232853, uint32_t(3)); });
(void)({ const Value t232859 = ({ Value t232858 = ({ const Value t232855 = get(self, NM(3406), SITE(146586)); truthy(t232855) ? t232855 : Value(0.0); }); add(t232858, Value(({ double t232857 = (num(va_97149) - num(({ const Value t232856 = get(self, NM(3406), SITE(146587)); truthy(t232856) ? t232856 : Value(0.0); }))); (t232857 * Jmin(1.0, (num(dt_97139) * 14.0))); }))); }); set(self, NM(3406), t232859, SITE(146588)); t232859; });
(void)({ const Value t232860 = self; const Value t232862 = get(t232860, NM(567), SITE(146589)); const Value t232863 = add(t232862, Value(({ double t232864 = (num(a2_97151) - num(get(self, NM(567), SITE(146590)))); (t232864 * Jmin(1.0, (num(dt_97139) * 6.0))); }))); set(t232860, NM(567), t232863, SITE(146591)); t232863; });
(void)({ const Value t232865 = v_97132; set(self, NM(194), t232865, SITE(146592)); t232865; });
(void)({ const Value t232866 = self; const Value t232868 = get(t232866, NM(569), SITE(146593)); const Value t232869 = add(t232868, Value(({ double t232872 = ({ Value t232871 = ({ const Value t232870[] = {Value((num(lat2_97150) * 0.0048)), Value((-0.05)), Value(0.05)}; call(G.clamp4_256, undefined, t232870, uint32_t(3)); }); (num(t232871) - num(get(self, NM(569), SITE(146594)))); }); (t232872 * Jmin(1.0, (num(dt_97139) * 7.0))); }))); set(t232866, NM(569), t232869, SITE(146595)); t232869; });
(void)({ const Value t232873 = self; const Value t232875 = get(t232873, NM(772), SITE(146596)); const Value t232876 = add(t232875, Value(({ double t232879 = ({ Value t232878 = ({ const Value t232877[] = {Value((num(get(self, NM(567), SITE(146597))) * 0.0034)), Value((-0.034)), Value(0.026)}; call(G.clamp4_256, undefined, t232877, uint32_t(3)); }); (num(t232878) - num(get(self, NM(772), SITE(146598)))); }); (t232879 * Jmin(1.0, (num(dt_97139) * 6.0))); }))); set(t232873, NM(772), t232876, SITE(146599)); t232876; });
}
}
{
Value a2_97152 = ({ Value t232888 = ({ const Value t232880[] = {Value(std::fabs(num(v_97132))), Value(38.0), Value(88.0)}; call(G.ease_259, undefined, t232880, uint32_t(3)); }); add(t232888, Value(({ double t232887 = (0.5 * num(({ const Value t232881[] = {Value((num(({ const Value t232885 = ({ Value t232883; t232883 = ({ const Value t232884 = get(T5_97143, NM(984), SITE(146600)); if (t232884.none()) goto L232882; get(t232884, NM(1332), SITE(146601)); }); L232882: t232883; }); truthy(t232885) ? t232885 : Value(0.0); })) * 1.4))}; call(G.clamp4_256, undefined, t232881, uint32_t(1)); }))); (t232887 * num(({ const Value t232886[] = {Value(std::fabs(num(v_97132))), Value(3.0), Value(12.0)}; call(G.ease_259, undefined, t232886, uint32_t(3)); }))); }))); });
(void)({ const double t232890 = ({ double t232889 = (num(a2_97152) * 0.011); (t232889 * f16469(61.0, time_97133)); }); set(self, NM(3404), Value(t232890), SITE(146602)); t232890; });
(void)({ const double t232892 = ({ double t232891 = (num(a2_97152) * 0.0024); (t232891 * f16469(43.0, time_97133)); }); set(self, NM(3403), Value(t232892), SITE(146603)); t232892; });
}
Value me__97147 = ({ const Value t232894 = self; Value t232893 = get(t232894, NM(120), SITE(146604)); if (!truthy(t232893)) { t232893 = Value(object()); set(t232894, NM(120), t232893, SITE(146605)); } t232893; });
{
double y_97155 = std::fabs((num(side7_97145) - num(({ const Value t232895 = get(me__97147, NM(276), SITE(146606)); !t232895.none() ? t232895 : side7_97145; })))); double x_97156 = std::fabs((num(s2_97131) - num(({ const Value t232896 = get(me__97147, NM(769), SITE(146607)); !t232896.none() ? t232896 : s2_97131; }))));
if ((y_97155 > (0.1 + (1.2 * x_97156)))) {
(void)({ const double t232897 = (-1000000000.0); set(me__97147, NM(769), Value(t232897), SITE(146608)); t232897; });
} else {
if ((x_97156 < 0.004)) {
(void)({ const Value t232898 = side7_97145; set(me__97147, NM(276), t232898, SITE(146609)); t232898; });
}
}
}
(void)({ double t232904 = (0.28 * num(len2_97137)); double t232905 = ({ double t232901 = (num(v_97132) * num(v_97132)); (t232901 * num(get(({ const Value t232899 = get(A3_97126, NM(1474), SITE(146610)); ({ const Value t232900[] = {s2_97131, Value(object())}; invoke(t232899, NM(54), SITE(146611), t232900, uint32_t(2)); }); }), NM(87), SITE(146612)))); }); f742(me__97147, s2_97131, side7_97145, Value(1.0), t232904, dt_97139, t232905, Value(0.0), ({ const Value t232902 = G.BIKES2_4526; ({ const Value t232903[] = {get(st4_97128, NM(57), SITE(146613))}; invoke(t232902, NM(58), SITE(146614), t232903, uint32_t(1)); }); }), undefined, undefined); });
(void)({ const Value t232906 = get(me__97147, NM(770), SITE(146615)); set(self, NM(396), t232906, SITE(146616)); t232906; });
if (truthy(({ const Value t232907 = G.BIKES2_4526; ({ const Value t232908[] = {get(st4_97128, NM(57), SITE(146617))}; invoke(t232907, NM(58), SITE(146618), t232908, uint32_t(1)); }); }))) {
(void)({ const Value t232909 = get(me__97147, NM(569), SITE(146619)); set(self, NM(569), t232909, SITE(146620)); t232909; });
}
return side7_97145;
}
// function 141374
Value w16676(const Call& c) { (void)c;   const Value w_98370 = c.fn->held_()[0];  const Value t236093 = listOf(c[0]); Value u_98377 = element(t236093, 0.0); Value v_98378 = element(t236093, 1.0); Value c2_98379 = element(t236093, 2.0); 
return listed({add(u_98377, Value((num(w_98370) * 0.85))), Value((num(v_98378) - 0.3)), c2_98379});
}
// door 142160
Value w16733(const Call& c) { (void)c;     Value D10_98604 = c[0]; 
(void)({ const Value t237118 = D10_98604; ({ const Value t237119[] = {({ const Value t237120 = D10_98604; ({ const Value t237121[] = {Value(0.0), Value(60.0)}; invoke(t237120, NM(1208), SITE(149846), t237121, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(260), Value(0.74)}), listed({Value(0.6), TX(260), Value(0.4)}), listed({Value(1.0), TX(260), Value(0.06)})})}; invoke(t237118, NM(271), SITE(149847), t237119, uint32_t(2)); }); });
(void)({ const Value t237122 = D10_98604; ({ const Value t237123[] = {TX(13735), Value(0.4), TX(260), Value(0.7)}; invoke(t237122, NM(210), SITE(149848), t237123, uint32_t(4)); }); });
(void)({ const Value t237124 = D10_98604; ({ const Value t237125[] = {TX(13736), Value(0.4), TX(260), Value(0.7)}; invoke(t237124, NM(210), SITE(149849), t237125, uint32_t(4)); }); });
(void)({ const Value t237126 = D10_98604; ({ const Value t237127[] = {TX(13737), Value(0.25), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.4)}; invoke(t237126, NM(210), SITE(149850), t237127, uint32_t(4)); }); });
{ double b_98605 = 2.0;
for (; (b_98605 < 60.0); (void)(b_98605 = (b_98605 + 5.0))) {
(void)({ const Value t237129 = D10_98604; ({ const Value t237130[] = {({ const Value t237131 = D10_98604; ({ const Value t237132[] = {Value(b_98605), Value(1.5), Value(0.5)}; invoke(t237131, NM(15), SITE(149851), t237132, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t237129, NM(208), SITE(149852), t237130, uint32_t(2)); }); });
} }
{ double h4_98606 = 6.0;
for (; (h4_98606 < 44.0); (void)(h4_98606 = (h4_98606 + 5.0))) {
{
(void)({ const Value t237134 = D10_98604; ({ const Value t237135[] = {({ const Value t237136 = D10_98604; ({ const Value t237137[] = {Value(22.4), Value(h4_98606), Value(0.5)}; invoke(t237136, NM(15), SITE(149853), t237137, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t237134, NM(208), SITE(149854), t237135, uint32_t(2)); }); });
(void)({ const Value t237138 = D10_98604; ({ const Value t237139[] = {({ const Value t237140 = D10_98604; ({ const Value t237141[] = {Value(2.0), Value(h4_98606), Value(0.5)}; invoke(t237140, NM(15), SITE(149855), t237141, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t237138, NM(208), SITE(149856), t237139, uint32_t(2)); }); });
}
} }
(void)({ const Value t237142 = D10_98604; ({ const Value t237143[] = {({ const Value t237144 = D10_98604; ({ const Value t237145[] = {Value(9.0), Value(6.4), Value(18.0), Value(10.0), Value(1.0)}; invoke(t237144, NM(84), SITE(149857), t237145, uint32_t(5)); }); }), TX(260)}; invoke(t237142, NM(208), SITE(149858), t237143, uint32_t(2)); }); });
(void)({ const Value t237146 = D10_98604; ({ const Value t237147[] = {TX(13738), Value(1.1), TX(46), Value(0.9), Value(2.0)}; invoke(t237146, NM(210), SITE(149859), t237147, uint32_t(5)); }); });
return undefined;
}
// function 143369
Value w16831(const Call& c) { (void)c;     Value c2_98995 = c[0]; 
return get(c2_98995, NM(723), SITE(150998));
}
// step 144298
Value w16916(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_99335 = c[0]; 
Value p_99336 = get(self, NM(259), SITE(151361));
if (!truthy(p_99336)) {
{
(void)({ const bool t239468 = true; set(self, NM(1007), Value(t239468), SITE(151362)); t239468; });
return undefined;
}
}
(void)({ const Value t239469 = self; const Value t239471 = get(t239469, NM(160), SITE(151363)); const Value t239472 = add(t239471, dt_99335); set(t239469, NM(160), t239472, SITE(151364)); t239472; });
Value u_99337 = get(self, NM(160), SITE(151365)); Value n3_99338 = get(self, NM(153), SITE(151366)); Value s2_99339 = get(self, NM(78), SITE(151367));
(void)({ const double t239473 = 0.0; put(n3_99338, Value(13.0), Value(t239473)); t239473; });
if (equal(get(p_99336, NM(1065), SITE(151368)), TX(1077))) {
{
(void)({ const Value t239474 = p_99336; ({ const Value t239475[] = {self}; invoke(t239474, NM(208), SITE(151369), t239475, uint32_t(1)); }); });
(void)({ const Value t239476 = self; invoke(t239476, NM(531), SITE(151370), nullptr, uint32_t(0)); });
return ({ const Value t239477 = self; ({ const Value t239478[] = {Value(0.0)}; invoke(t239477, NM(429), SITE(151371), t239478, uint32_t(1)); }); });
}
}
if (equal(get(p_99336, NM(1065), SITE(151372)), TX(1954))) {
{
(void)({ const Value t239482 = ({ const Value t239479[] = {get(self, NM(3520), SITE(151373)), Value(({ Value t239480 = get(p_99336, NM(80), SITE(151374)); (num(t239480) * G.D6_4662); })), ({ const Value t239481[] = {Value((num(u_99337) / num(get(p_99336, NM(253), SITE(151375)))))}; call(G.ease9_4668, undefined, t239481, uint32_t(1)); })}; call(G.mix13_4667, undefined, t239479, uint32_t(3)); }); set(self, NM(804), t239482, SITE(151376)); t239482; });
(void)({ const Value t239483 = s2_99339; ({ const Value t239484[] = {get(self, NM(150), SITE(151377))}; invoke(t239483, NM(206), SITE(151378), t239484, uint32_t(1)); }); });
(void)({ const double t239485 = 0.0; put(s2_99339, Value(13.0), Value(t239485)); t239485; });
double l_99340 = (std::sin(({ Value t239487 = ({ const Value t239486[] = {Value((num(u_99337) / num(get(p_99336, NM(253), SITE(151379)))))}; call(G.clamp19_4666, undefined, t239486, uint32_t(1)); }); (num(t239487) * G.TAU62_4661); })) * 0.05);
(void)({ const Value t239488 = add(element(get(self, NM(150), SITE(151380)), 4.0), Value(Jmax(0.0, l_99340))); put(s2_99339, Value(4.0), t239488); t239488; });
(void)({ const Value t239489 = add(element(get(self, NM(150), SITE(151381)), 7.0), Value(Jmax(0.0, (-l_99340)))); put(s2_99339, Value(7.0), t239489); t239489; });
if (less(u_99337, get(p_99336, NM(253), SITE(151382)), 3)) {
(void)({ const Value t239490 = self; invoke(t239490, NM(531), SITE(151383), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_99336, NM(1065), SITE(151384)), TX(13876))) {
{
(void)({ const Value t239491 = G.DO_4703; const Value t239492 = element(t239491, get(p_99336, NM(153), SITE(151385))); ({ const Value t239493[] = {n3_99338, u_99337, get(p_99336, NM(253), SITE(151386))}; call(t239492, t239491, t239493, uint32_t(3)); }); });
(void)({ const Value t239494 = self; ({ const Value t239495[] = {n3_99338, get(p_99336, NM(153), SITE(151387))}; invoke(t239494, NM(535), SITE(151388), t239495, uint32_t(2)); }); });
(void)({ const Value t239496 = self; ({ const Value t239497[] = {Value((num(u_99337) / 0.3))}; invoke(t239496, NM(432), SITE(151389), t239497, uint32_t(1)); }); });
if (less(u_99337, get(p_99336, NM(253), SITE(151390)), 3)) {
(void)({ const Value t239498 = self; invoke(t239498, NM(531), SITE(151391), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_99336, NM(1065), SITE(151392)), TX(89))) {
{
double want_99341 = (less(get(p_99336, NM(152), SITE(151393)), Value(0.0), 1) ? 0.0 : 180.0); Value turn6_99342 = ({ const Value t239501 = get(p_99336, NM(3521), SITE(151394)); truthy(t239501) ? t239501 : Value(({ const double t239500 = ((std::fabs(({ Value t239499 = get(self, NM(3520), SITE(151395)); (num(t239499) - (want_99341 * G.D6_4662)); })) > 1.0) ? 0.4 : 0.2); set(p_99336, NM(3521), Value(t239500), SITE(151396)); t239500; })); });
(void)({ const Value t239504 = (less(u_99337, turn6_99342, 0) ? ({ const Value t239502[] = {get(self, NM(3520), SITE(151397)), Value((want_99341 * G.D6_4662)), ({ const Value t239503[] = {Value((num(u_99337) / num(turn6_99342)))}; call(G.ease9_4668, undefined, t239503, uint32_t(1)); })}; call(G.mix13_4667, undefined, t239502, uint32_t(3)); }) : Value((want_99341 * G.D6_4662))); set(self, NM(804), t239504, SITE(151398)); t239504; });
if (less(u_99337, Value((num(turn6_99342) * 0.5)), 0)) {
{
(void)({ const Value t239505 = self; ({ const Value t239506[] = {Value(0.0)}; invoke(t239505, NM(432), SITE(151399), t239506, uint32_t(1)); }); });
return undefined;
}
}
double dp_99343 = (truthy(get(p_99336, NM(367), SITE(151403))) ? ({ double t239509 = ({ double t239507 = (num(get(p_99336, NM(194), SITE(151400))) * num(dt_99335)); (t239507 / G.RUNLONG_4689); }); (t239509 * num(({ const Value t239508[] = {Value((0.25 + ((num(u_99337) - (num(turn6_99342) * 0.5)) * 1.6)))}; call(G.clamp19_4666, undefined, t239508, uint32_t(1)); }))); }) : ({ double t239510 = (num(get(p_99336, NM(194), SITE(151401))) * num(dt_99335)); (t239510 / num(get(p_99336, NM(198), SITE(151402)))); })); double go4_99344 = (truthy(get(p_99336, NM(367), SITE(151405))) ? (G.RUNLONG_4689 * dp_99343) : (num(get(p_99336, NM(198), SITE(151404))) * dp_99343));
(void)({ const Value t239511 = p_99336; const Value t239513 = get(t239511, NM(259), SITE(151406)); const Value t239514 = add(t239513, Value(dp_99343)); set(t239511, NM(259), t239514, SITE(151407)); t239514; });
(void)({ const Value t239515 = p_99336; const Value t239517 = get(t239515, NM(1073), SITE(151408)); const Value t239518 = add(t239517, Value(go4_99344)); set(t239515, NM(1073), t239518, SITE(151409)); t239518; });
(void)({ const Value t239519 = self; const Value t239521 = get(t239519, NM(7), SITE(151410)); const Value t239522 = add(t239521, Value((go4_99344 * num(get(p_99336, NM(152), SITE(151411)))))); set(t239519, NM(7), t239522, SITE(151412)); t239522; });
(void)({ Value t239523 = get(p_99336, NM(259), SITE(151413)); Value t239524 = get(p_99336, NM(509), SITE(151414)); f5063(t239523, t239524, get(p_99336, NM(367), SITE(151415)), n3_99338); });
(void)({ const Value t239525 = self; ({ const Value t239526[] = {n3_99338, TX(89)}; invoke(t239525, NM(535), SITE(151416), t239526, uint32_t(2)); }); });
(void)({ const Value t239527 = self; ({ const Value t239528[] = {Value(((num(u_99337) - (num(turn6_99342) * 0.5)) / 0.28))}; invoke(t239527, NM(432), SITE(151417), t239528, uint32_t(1)); }); });
if ((truthy(get(p_99336, NM(367), SITE(151423))) ? (({ Value t239529 = get(p_99336, NM(1073), SITE(151418)); less(t239529, Value((num(get(p_99336, NM(59), SITE(151419))) - 0.35)), 3); }) && (Jmod((num(get(p_99336, NM(259), SITE(151420))) * 2.0), 1.0) < 0.24)) : ({ Value t239530 = get(p_99336, NM(259), SITE(151421)); less(t239530, Value((0.13 + (num(get(p_99336, NM(792), SITE(151422))) * 0.5))), 3); }))) {
{
double c2_99345 = ({ Value t239531 = get(p_99336, NM(259), SITE(151424)); (num(t239531) - std::floor(num(get(p_99336, NM(259), SITE(151425))))); });
(void)({ const Value t239534 = made(SHAPE(2257), {TX(5079), Value(0.42), ({ Value t239533 = get(self, NM(7), SITE(151426)); add(t239533, Value(({ Value t239532 = get(p_99336, NM(152), SITE(151427)); (num(t239532) * num(element(n3_99338, ((c2_99345 < 0.5) ? 3.0 : 6.0)))); }))); })}); set(self, NM(259), t239534, SITE(151428)); t239534; });
(void)({ const Value t239535 = get(self, NM(150), SITE(151429)); ({ const Value t239536[] = {s2_99339}; invoke(t239535, NM(206), SITE(151430), t239536, uint32_t(1)); }); });
(void)({ const Value t239537 = get(self, NM(7), SITE(151431)); set(self, NM(260), t239537, SITE(151432)); t239537; });
(void)({ const double t239538 = 0.0; set(self, NM(160), Value(t239538), SITE(151433)); t239538; });
}
}
return undefined;
}
}
if (equal(get(p_99336, NM(1065), SITE(151434)), TX(5079))) {
{
(void)({ const Value t239539 = G.DO_4703; ({ const Value t239540[] = {n3_99338, Value(0.0)}; invoke(t239539, NM(796), SITE(151435), t239540, uint32_t(2)); }); });
(void)({ const Value t239541 = self; ({ const Value t239542[] = {n3_99338, TX(88)}; invoke(t239541, NM(535), SITE(151436), t239542, uint32_t(2)); }); });
(void)({ const Value t239545 = ({ const Value t239543[] = {get(self, NM(260), SITE(151437)), get(p_99336, NM(7), SITE(151438)), ({ const Value t239544[] = {Value((num(u_99337) / num(get(p_99336, NM(253), SITE(151439)))))}; call(G.ease9_4668, undefined, t239544, uint32_t(1)); })}; call(G.mix13_4667, undefined, t239543, uint32_t(3)); }); set(self, NM(7), t239545, SITE(151440)); t239545; });
(void)({ const Value t239546 = self; ({ const Value t239547[] = {Value((num(u_99337) / num(get(p_99336, NM(253), SITE(151441)))))}; invoke(t239546, NM(432), SITE(151442), t239547, uint32_t(1)); }); });
(void)({ const Value t239548 = s2_99339; const Value t239549 = Value((({ Value t239552 = element(get(self, NM(150), SITE(151443)), 3.0); less(t239552, element(get(self, NM(150), SITE(151444)), 6.0), 0); }) ? 4.0 : 7.0)); const Value t239550 = element(t239548, t239549); const Value t239551 = add(t239550, Value((std::sin((num(({ const Value t239553[] = {Value((num(u_99337) / num(get(p_99336, NM(253), SITE(151445)))))}; call(G.clamp19_4666, undefined, t239553, uint32_t(1)); })) * M_PI)) * 0.045))); put(t239548, t239549, t239551); t239551; });
if (less(u_99337, get(p_99336, NM(253), SITE(151446)), 3)) {
(void)({ const Value t239554 = self; invoke(t239554, NM(531), SITE(151447), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_99336, NM(1065), SITE(151448)), TX(13877))) {
{
(void)({ const Value t239555 = self; ({ const Value t239556[] = {p_99336, u_99337}; invoke(t239555, NM(322), SITE(151449), t239556, uint32_t(2)); }); });
if (less(u_99337, get(p_99336, NM(76), SITE(151450)), 3)) {
(void)({ const Value t239557 = self; invoke(t239557, NM(531), SITE(151451), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// hit 144978
Value w16951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_99501 = c[0]; 
if (truthy(({ const Value t239985 = get(self, NM(76), SITE(151878)); !truthy(t239985) ? t239985 : Value((std::fabs(({ Value t239984 = get(self, NM(76), SITE(151879)); (num(t239984) - num(get(self, NM(720), SITE(151880)))); })) < 6.0)); }))) {
(void)({ const Value t239986 = get(self, NM(76), SITE(151881)); set(self, NM(720), t239986, SITE(151882)); t239986; });
}
bool bike2_99502 = equal(get(self, NM(57), SITE(151883)), TX(1572));
(void)({ const Value t239989 = ({ Obj* t239987 = object(7); copyInto(t239987, ({ const Value t239988[] = {kmh_99501, get(self, NM(57), SITE(151884))}; call(G.blow_3887, undefined, t239988, uint32_t(2)); })); t239987->put(NM(2976), Value(0.0)); t239987->put(NM(144), listed({call(G.bi_3874, undefined, nullptr, uint32_t(0)), call(G.bi_3874, undefined, nullptr, uint32_t(0)), call(G.bi_3874, undefined, nullptr, uint32_t(0)), call(G.bi_3874, undefined, nullptr, uint32_t(0)), call(G.bi_3874, undefined, nullptr, uint32_t(0)), call(G.bi_3874, undefined, nullptr, uint32_t(0))})); t239987->put(NM(3033), Value(false)); t239987->put(NM(922), Value(false)); t239987->put(NM(118), Value((-1.0))); t239987->put(NM(576), Value((bike2_99502 || equal(get(self, NM(57), SITE(151885)), TX(3972))))); Value{t239987}; }); set(self, NM(2062), t239989, SITE(151886)); t239989; });
if (truthy(({ const bool t239990 = bike2_99502; !t239990 ? Value(t239990) : get(get(self, NM(2062), SITE(151887)), NM(2028), SITE(151888)); }))) {
(void)({ const Value t239991 = self; invoke(t239991, NM(3557), SITE(151889), nullptr, uint32_t(0)); });
}
return undefined;
}
// car 145842
Value w17003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99935 = c[0]; Value v_99936 = c[1]; Value look7_99937 = c[2]; 
if (!truthy(get(self, NM(3238), SITE(153135)))) {
return undefined;
}
Value g_99938 = get(self, NM(3238), SITE(153136)); Value k_99939 = get(v_99936, NM(87), SITE(153137)); Value p_99940 = get(self, NM(2478), SITE(153138)); Value c2_99941 = get(self, NM(2062), SITE(153139)); bool on13_99942 = less(get(self, NM(454), SITE(153140)), Value(0.0), 1); Value ox_99943 = ({ const Value t241602 = v_99936; ({ const Value t241603[] = {get(self, NM(260), SITE(153141))}; invoke(t241602, NM(122), SITE(153142), t241603, uint32_t(1)); }); }); Value y_99944 = get(v_99936, NM(8), SITE(153143)); Value t_99945 = get(self, NM(581), SITE(153144)); Value o_99946 = get(self, NM(2378), SITE(153145));
(void)({ const Value t241604 = x_99935; invoke(t241604, NM(35), SITE(153146), nullptr, uint32_t(0)); });
if (on13_99942) {
{
if (less(get(p_99940, NM(653), SITE(153147)), Value(0.002), 1)) {
(void)f17004(Value(0.0), Value((-num(get(p_99940, NM(653), SITE(153148))))), x_99935, ox_99943, k_99939, y_99944);
}
if (less(get(p_99940, NM(805), SITE(153149)), Value(0.002), 1)) {
(void)({ Value t241606 = ({ Value t241605 = get(g_99938, NM(392), SITE(153150)); add(t241605, Value((num(get(g_99938, NM(3242), SITE(153151))) * 0.3))); }); f17004(t241606, get(p_99940, NM(805), SITE(153152)), x_99935, ox_99943, k_99939, y_99944); });
}
if (truthy(({ const Value t241607 = get(self, NM(2175), SITE(153153)); !truthy(t241607) ? t241607 : get(get(self, NM(2175), SITE(153154)), NM(668), SITE(153155)); }))) {
(void)({ Value t241608 = get(g_99938, NM(392), SITE(153156)); f17004(t241608, Value((num(get(get(self, NM(2175), SITE(153157)), NM(668), SITE(153158))) * 0.13)), x_99935, ox_99943, k_99939, y_99944); });
}
if (truthy(({ const Value t241609 = c2_99941; !truthy(t241609) ? t241609 : get(c2_99941, NM(2976), SITE(153159)); }))) {
{
(void)({ const Value t241610 = x_99935; ({ const Value t241611[] = {Value(0.0), y_99944}; invoke(t241610, NM(207), SITE(153160), t241611, uint32_t(2)); }); });
(void)({ const Value t241612 = x_99935; ({ const Value t241613[] = {Value(1.0), ({ const Value t241614[] = {Value(1.0), Value(0.42), get(c2_99941, NM(2976), SITE(153161))}; call(G.mix13_4667, undefined, t241614, uint32_t(3)); })}; invoke(t241612, NM(182), SITE(153162), t241613, uint32_t(2)); }); });
(void)({ const Value t241615 = x_99935; ({ const Value t241616[] = {Value(0.0), Value((-num(y_99944)))}; invoke(t241615, NM(207), SITE(153163), t241616, uint32_t(2)); }); });
}
}
}
}
double small11_99948 = ((((std::fabs(num(get(p_99940, NM(2293), SITE(153166)))) * num(k_99939)) < 0.35) && (std::fabs(num(get(p_99940, NM(2293), SITE(153167)))) > 0.0001)) ? (Jsign(num(get(p_99940, NM(2293), SITE(153164)))) * 0.35) : ((num(get(p_99940, NM(2293), SITE(153165))) * num(k_99939)) * 0.5)); double dy_99949 = (on13_99942 ? ((num(({ Value t241619 = ({ Value t241617 = get(p_99940, NM(3523), SITE(153168)); add(t241617, get(p_99940, NM(971), SITE(153169))); }); add(t241619, ({ const Value t241618 = get(self, NM(3590), SITE(153170)); truthy(t241618) ? t241618 : Value(0.0); })); })) * num(k_99939)) + small11_99948) : 0.0);
(void)({ const double t241621 = (truthy(get(self, NM(2151), SITE(153176))) ? (truthy(get(get(self, NM(2151), SITE(153174)), NM(54), SITE(153175))) ? (num(lengthOf(get(({ Value t241620 = G.ART_990; element(t241620, get(self, NM(148), SITE(153171))); }), NM(592), SITE(153172)), SITE(153173))) - 1.0) : 0.0) : (-1.0)); set(o_99946, NM(577), Value(t241621), SITE(153177)); t241621; });
(void)({ const double t241623 = (truthy(({ const Value t241622 = get(self, NM(2151), SITE(153179)); !truthy(t241622) ? t241622 : Value(on13_99942); })) ? (num(get(p_99940, NM(3524), SITE(153178))) * 0.5) : 0.0); set(o_99946, NM(704), Value(t241623), SITE(153180)); t241623; });
(void)({ const Value t241629 = (!on13_99942 ? Value(0.0) : (truthy(c2_99941) ? Value((num(get(p_99940, NM(196), SITE(153181))) * 0.5)) : ({ Value t241628 = ({ Value t241625 = get(p_99940, NM(196), SITE(153182)); add(t241625, Value(({ Value t241624 = get(p_99940, NM(2293), SITE(153183)); (num(t241624) / num(get(self, NM(705), SITE(153184)))); }))); }); add(t241628, Value((truthy(get(self, NM(2151), SITE(153189))) ? ({ double t241627 = ({ double t241626 = (truthy(get(get(self, NM(2151), SITE(153185)), NM(54), SITE(153186))) ? (-1.0) : 1.0); (t241626 * num(get(p_99940, NM(3524), SITE(153187)))); }); (t241627 / num(get(self, NM(705), SITE(153188)))); }) : 0.0))); }))); set(o_99946, NM(196), t241629, SITE(153190)); t241629; });
(void)({ const Value t241630 = get(p_99940, NM(569), SITE(153191)); set(o_99946, NM(569), t241630, SITE(153192)); t241630; });
(void)({ const Value t241631 = get(p_99940, NM(504), SITE(153193)); set(o_99946, NM(711), t241631, SITE(153194)); t241631; });
(void)({ const Value t241632 = get(self, NM(709), SITE(153195)); set(o_99946, NM(709), t241632, SITE(153196)); t241632; });
if (less(get(self, NM(709), SITE(153197)), Value(0.0), 1)) {
(void)({ const Value t241633 = o_99946; const Value t241635 = get(t241633, NM(196), SITE(153198)); const double t241636 = (num(t241635) - 0.055); set(t241633, NM(196), Value(t241636), SITE(153199)); t241636; });
}
(void)({ const Value t241637 = get(p_99940, NM(680), SITE(153200)); set(o_99946, NM(680), t241637, SITE(153201)); t241637; });
if ((((!truthy(get(self, NM(3591), SITE(153202))) || ({ Value t241638 = element(get(self, NM(3591), SITE(153203)), 0.0); !equal(t241638, get(self, NM(148), SITE(153204))); })) || ({ Value t241639 = element(get(self, NM(3591), SITE(153205)), 1.0); !equal(t241639, get(self, NM(1666), SITE(153206))); })) || ({ Value t241640 = element(get(self, NM(3591), SITE(153207)), 3.0); !equal(t241640, Value(!!truthy(get(self, NM(728), SITE(153208))))); }))) {
(void)({ const Value t241643 = listed({get(self, NM(148), SITE(153209)), get(self, NM(1666), SITE(153210)), ({ const Value t241641[] = {get(self, NM(148), SITE(153211)), get(self, NM(1666), SITE(153212)), ({ const Value t241642 = get(self, NM(1017), SITE(153213)); !truthy(t241642) ? t241642 : Value(!truthy(get(self, NM(728), SITE(153214)))); })}; call(G.racer_1010, undefined, t241641, uint32_t(3)); }), Value(!!truthy(get(self, NM(728), SITE(153215))))}); set(self, NM(3591), t241643, SITE(153216)); t241643; });
}
(void)({ const Value t241644 = (truthy(get(self, NM(3585), SITE(153218))) ? G.DRIVES_1011 : element(get(self, NM(3591), SITE(153217)), 2.0)); set(o_99946, NM(700), t241644, SITE(153219)); t241644; });
(void)({ const bool t241645 = less(get(t_99945, NM(670), SITE(153220)), Value(0.05), 1); set(o_99946, NM(670), Value(t241645), SITE(153221)); t241645; });
if (equal(get(self, NM(57), SITE(153222)), TX(162))) {
{
(void)({ const Value t241646 = get(p_99940, NM(688), SITE(153223)); set(o_99946, NM(688), t241646, SITE(153224)); t241646; });
(void)({ const Value t241649 = (truthy(c2_99941) ? Value(0.0) : ({ const Value t241647[] = {Value(((num(({ const Value t241648 = get(t_99945, NM(0), SITE(153225)); truthy(t241648) ? t241648 : Value(0.0); })) / 700.0) - 0.3))}; call(G.clamp19_4666, undefined, t241647, uint32_t(1)); })); set(o_99946, NM(689), t241649, SITE(153226)); t241649; });
(void)({ const Value t241650 = get(self, NM(656), SITE(153227)); set(o_99946, NM(656), t241650, SITE(153228)); t241650; });
}
}
(void)({ const Value t241652 = ({ const Value t241651[] = {get(self, NM(700), SITE(153229))}; call(G.worn_943, undefined, t241651, uint32_t(1)); }); set(o_99946, NM(302), t241652, SITE(153230)); t241652; });
(void)({ const Value t241653 = null; set(o_99946, NM(318), t241653, SITE(153231)); t241653; });
if (truthy(look7_99937)) {
(void)({ const Value t241654 = global(NM(51), SITE(153232)); ({ const Value t241655[] = {o_99946, look7_99937}; invoke(t241654, NM(459), SITE(153233), t241655, uint32_t(2)); }); });
}
if (({ Value t241656 = get(o_99946, NM(492), SITE(153234)); !equal(t241656, ({ 0.0; undefined; })); })) {
{
Value w_99952 = ({ const Value t241657 = get(o_99946, NM(715), SITE(153235)); truthy(t241657) ? t241657 : Value(0.0); });
(void)({ const Value t241658 = (truthy(get(self, NM(1927), SITE(153237))) ? w_99952 : get(o_99946, NM(492), SITE(153236))); set(o_99946, NM(714), t241658, SITE(153238)); t241658; });
if (equal(get(self, NM(1927), SITE(153239)), Value(1.0))) {
(void)({ const Value t241659 = get(o_99946, NM(492), SITE(153240)); set(o_99946, NM(715), t241659, SITE(153241)); t241659; });
}
}
}
(void)({ const Value t241660 = get(get(o_99946, NM(302), SITE(153242)), NM(167), SITE(153243)); set(self, NM(1666), t241660, SITE(153244)); t241660; });
(void)({ const Value t241663 = (truthy(get(o_99946, NM(318), SITE(153250))) ? ({ const Value t241661 = o_99946; ({ const Value t241662[] = {get(get(o_99946, NM(302), SITE(153245)), NM(167), SITE(153246))}; invoke(t241661, NM(318), SITE(153247), t241662, uint32_t(1)); }); }) : get(get(o_99946, NM(302), SITE(153248)), NM(167), SITE(153249))); set(self, NM(1163), t241663, SITE(153251)); t241663; });
(void)({ const Value t241664 = get(o_99946, NM(318), SITE(153252)); set(self, NM(318), t241664, SITE(153253)); t241664; });
(void)({ const Value t241666 = ({ const Value t241665 = look7_99937; !truthy(t241665) ? t241665 : get(look7_99937, NM(49), SITE(153254)); }); set(self, NM(2620), t241666, SITE(153255)); t241666; });
(void)({ const Value t241670 = (truthy(({ const Value t241669 = ({ const bool t241668 = on13_99942; !t241668 ? Value(t241668) : get(self, NM(2750), SITE(153257)); }); !truthy(t241669) ? t241669 : Value(equal(get(self, NM(2364), SITE(153258)), TX(303))); })) ? ({ const Value t241667 = self; invoke(t241667, NM(684), SITE(153256), nullptr, uint32_t(0)); }) : null); set(o_99946, NM(684), t241670, SITE(153259)); t241670; });
if (truthy(({ const Value t241672 = ({ const bool t241671 = on13_99942; !t241671 ? Value(t241671) : get(self, NM(2750), SITE(153260)); }); !truthy(t241672) ? t241672 : Value(equal(get(self, NM(2364), SITE(153261)), TX(1677))); }))) {
(void)({ const Value t241673 = self; ({ const Value t241674[] = {x_99935, ox_99943, Value((num(y_99944) - dy_99949)), k_99939}; invoke(t241673, NM(686), SITE(153262), t241674, uint32_t(4)); }); });
}
if (truthy(get(self, NM(293), SITE(153263)))) {
{
Value q2_99953 = get(self, NM(293), SITE(153264));
(void)({ const bool t241675 = less(get(q2_99953, NM(670), SITE(153265)), Value(0.05), 1); set(o_99946, NM(670), Value(t241675), SITE(153266)); t241675; });
(void)({ const bool t241676 = (less(get(q2_99953, NM(484), SITE(153267)), Value(0.05), 1) || less(get(q2_99953, NM(460), SITE(153268)), Value(0.05), 1)); set(o_99946, NM(73), Value(t241676), SITE(153269)); t241676; });
(void)({ const bool t241682 = !!truthy(({ const Value t241681 = ({ const Value t241680 = ({ const Value t241679 = ({ const Value t241678 = ({ const bool t241677 = on13_99942; !t241677 ? Value(t241677) : get(self, NM(2750), SITE(153270)); }); !truthy(t241678) ? t241678 : Value(!truthy(get(self, NM(2364), SITE(153271)))); }); !truthy(t241679) ? t241679 : Value(less(get(get(self, NM(2750), SITE(153272)), NM(160), SITE(153273)), Value(0.3), 1)); }); !truthy(t241680) ? t241680 : Value(less(get(get(self, NM(2750), SITE(153274)), NM(160), SITE(153275)), Value(2.1), 0)); }); !truthy(t241681) ? t241681 : Value((Jmod((num(get(get(self, NM(2750), SITE(153276)), NM(160), SITE(153277))) - 0.3), 0.6) < 0.3)); })); set(o_99946, NM(676), Value(t241682), SITE(153278)); t241682; });
if (truthy(get(o_99946, NM(676), SITE(153279)))) {
(void)({ const bool t241683 = true; set(o_99946, NM(73), Value(t241683), SITE(153280)); t241683; });
}
}
}
if (((((!truthy(c2_99941) || less(get(c2_99941, NM(208), SITE(153281)), Value(0.02), 0)) || equal(get(self, NM(57), SITE(153282)), TX(1572))) || equal(get(self, NM(57), SITE(153283)), TX(162))) || equal(get(self, NM(57), SITE(153284)), TX(3972)))) {
{
if (truthy(({ Value t241684 = G.OUT2_1870; element(t241684, get(self, NM(700), SITE(153285))); }))) {
(void)({ const Value t241685 = self; ({ const Value t241686[] = {x_99935, ox_99943, Value((num(y_99944) - dy_99949)), k_99939, o_99946, look7_99937}; invoke(t241685, NM(3592), SITE(153286), t241686, uint32_t(6)); }); });
}
(void)({ Value t241687 = get(self, NM(148), SITE(153287)); f627(x_99935, t241687, ox_99943, Value((num(y_99944) - dy_99949)), k_99939, o_99946); });
}
} else {
(void)({ const Value t241688 = self; ({ const Value t241689[] = {x_99935, ox_99943, y_99944, k_99939, c2_99941, o_99946}; invoke(t241688, NM(1481), SITE(153288), t241689, uint32_t(6)); }); });
}
(void)({ const Value t241690 = x_99935; invoke(t241690, NM(40), SITE(153289), nullptr, uint32_t(0)); });
if (on13_99942) {
{
(void)({ const Value t241691 = x_99935; invoke(t241691, NM(35), SITE(153290), nullptr, uint32_t(0)); });
(void)({ const Value t241692 = self; ({ const Value t241693[] = {x_99935, v_99936, ox_99943, y_99944, k_99939}; invoke(t241692, NM(3593), SITE(153291), t241693, uint32_t(5)); }); });
(void)({ const Value t241694 = x_99935; invoke(t241694, NM(40), SITE(153292), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// Y 146061
double f17013(Value m3_100079, Value y_100071, Value k_100072) { 
return (num(y_100071) - (num(m3_100079) * num(k_100072)));
}
// broken 147689
Value w17156(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100953 = c[0]; Value rival_100954 = c[1]; Value dt_100955 = c[2]; Value s2_100956 = c[3]; 
Value sc_100957 = get(self, NM(2069), SITE(155626)); Value a2_100958 = ({ Value t244197 = G.ART_990; element(t244197, get(self, NM(57), SITE(155627))); }); Value g_100959 = get(sc_100957, NM(3238), SITE(155628)); Value W9_100960 = ({ const Value t244199 = self; Value t244198 = get(t244199, NM(1481), SITE(155629)); if (!truthy(t244198)) { t244198 = construct(get(self, NM(3633), SITE(155631)), nullptr, uint32_t(0)); set(t244199, NM(1481), t244198, SITE(155630)); } t244198; }); Value l_100961 = Value(array());
if (truthy(({ const Value t244200 = get(sc_100957, NM(454), SITE(155632)); !truthy(t244200) ? t244200 : g_100959; }))) {
{
Value coat3_100972 = get(({ const Value t244201[] = {get(self, NM(57), SITE(155633))}; call(G.worn_943, undefined, t244201, uint32_t(1)); }), NM(167), SITE(155634)); Value k_100973 = add(add(get(self, NM(57), SITE(155635)), TX(50)), coat3_100972);
if (!equal(({ Value t244203; t244203 = ({ const Value t244204 = get(W9_100960, NM(167), SITE(155636)); if (t244204.none()) goto L244202; get(t244204, NM(50), SITE(155637)); }); L244202: t244203; }), k_100973)) {
(void)({ const Value t244205 = W9_100960; ({ const Value t244206[] = {({ Obj* t244207 = object(2); copyInto(t244207, ({ Value t244208 = get(self, NM(57), SITE(155638)); Value t244209 = get(sc_100957, NM(57), SITE(155639)); f17157(t244208, t244209, get(sc_100957, NM(427), SITE(155640)), coat3_100972, k_100973); })); t244207->put(NM(1998), Value(({ Value t244211 = get(get(sc_100957, NM(167), SITE(155641)), NM(1998), SITE(155642)); (num(t244211) - (num(({ Value t244210 = get(g_100959, NM(720), SITE(155643)); add(t244210, get(g_100959, NM(669), SITE(155644))); })) / 2.0)); }))); Value{t244207}; })}; invoke(t244205, NM(1075), SITE(155645), t244206, uint32_t(1)); }); });
}
(void)({ const Value t244212 = W9_100960; ({ const Value t244213[] = {sc_100957, Value(({ Value t244218 = ({ Value t244215 = get(sc_100957, NM(260), SITE(155646)); add(t244215, Value((num(({ Value t244214 = get(g_100959, NM(720), SITE(155647)); add(t244214, get(g_100959, NM(669), SITE(155648))); })) / 2.0))); }); (num(t244218) - ({ Value t244217 = ({ const Value t244216 = get(t_100953, NM(1821), SITE(155649)); truthy(t244216) ? t244216 : Value(0.0); }); (num(t244217) - (num(lengthOf(a2_100958, SITE(155650))) / 2.0)); })); })), dt_100955}; invoke(t244212, NM(2538), SITE(155651), t244213, uint32_t(3)); }); });
(void)({ const Value t244219 = l_100961; ({ const Value t244220[] = {listed({W9_100960, made(SHAPE(2309), {s2_100956, Value(0.0)})})}; invoke(t244219, NM(2), SITE(155652), t244220, uint32_t(1)); }); });
}
}
Value V5_100963 = ({ const Value t244222 = self; Value t244221 = get(t244222, NM(3635), SITE(155653)); if (!truthy(t244221)) { t244221 = construct(get(self, NM(3633), SITE(155655)), nullptr, uint32_t(0)); set(t244222, NM(3635), t244221, SITE(155654)); } t244221; });
if (truthy(({ const Value t244226 = ({ const Value t244224 = rival_100954; !truthy(t244224) ? t244224 : Value(({ Value t244223 = get(rival_100954, NM(2012), SITE(155656)); !equal(t244223, ({ 0.0; undefined; })); })); }); !truthy(t244226) ? t244226 : Value(({ Value t244225 = get(rival_100954, NM(1821), SITE(155657)); less(t244225, get(rival_100954, NM(2012), SITE(155658)), 3); })); }))) {
{
Value i_100974 = get(rival_100954, NM(57), SITE(155659)); Value A3_100975 = element(G.ART_990, i_100974); Value k_100976 = add(i_100974, get(rival_100954, NM(65), SITE(155660)));
if (!equal(({ Value t244228; t244228 = ({ const Value t244229 = get(V5_100963, NM(167), SITE(155661)); if (t244229.none()) goto L244227; get(t244229, NM(50), SITE(155662)); }); L244227: t244228; }), k_100976)) {
(void)({ const Value t244230 = V5_100963; ({ const Value t244231[] = {({ Obj* t244232 = object(2); copyInto(t244232, ({ Value t244236 = (equal(i_100974, Value(5.0)) ? TX(9003) : (less(lengthOf(A3_100975, SITE(155663)), Value(2.6), 0) ? TX(1572) : TX(2613))); f17157(i_100974, t244236, Value(2000.0), ({ Value t244234; t244234 = ({ const Value t244235 = get(rival_100954, NM(1163), SITE(155664)); if (t244235.none()) goto L244233; get(t244235, NM(167), SITE(155665)); }); L244233: t244234; }), k_100976); })); t244232->put(NM(1998), Value((num(lengthOf(A3_100975, SITE(155666))) * 0.22))); Value{t244232}; })}; invoke(t244230, NM(1075), SITE(155667), t244231, uint32_t(1)); }); });
}
Value v_100977 = ({ const Value t244240 = ({ Value t244238; t244238 = ({ const Value t244239 = get(self, NM(3636), SITE(155668)); if (t244239.none()) goto L244237; get(t244239, NM(194), SITE(155669)); }); L244237: t244238; }); truthy(t244240) ? t244240 : Value(0.0); });
if (!truthy(get(V5_100963, NM(81), SITE(155670)))) {
{
(void)({ const Value t244241 = V5_100963; ({ const Value t244242[] = {made(SHAPE(2310), {TX(1458), Value(Jmax(20.0, (num(v_100977) * 3.6))), add(i_100974, Value(1.0))})}; invoke(t244241, NM(1077), SITE(155671), t244242, uint32_t(1)); }); });
(void)({ const double t244244 = ({ Value t244243 = get(rival_100954, NM(1821), SITE(155672)); (num(t244243) - (num(lengthOf(A3_100975, SITE(155673))) / 2.0)); }); set(V5_100963, NM(139), Value(t244244), SITE(155674)); t244244; });
}
}
(void)({ const Value t244245 = V5_100963; ({ const Value t244246[] = {Value(({ double t244248 = ({ Value t244247 = get(rival_100954, NM(1821), SITE(155675)); (num(t244247) - (num(lengthOf(A3_100975, SITE(155676))) / 2.0)); }); (t244248 - num(get(V5_100963, NM(139), SITE(155677)))); })), v_100977}; invoke(t244245, NM(517), SITE(155678), t244246, uint32_t(2)); }); });
(void)({ const Value t244249 = V5_100963; ({ const Value t244250[] = {dt_100955}; invoke(t244249, NM(429), SITE(155679), t244250, uint32_t(1)); }); });
(void)({ const Value t244251 = V5_100963; set(rival_100954, NM(1481), t244251, SITE(155680)); t244251; });
(void)({ const Value t244252 = l_100961; ({ const Value t244253[] = {listed({V5_100963, made(SHAPE(2309), {add(s2_100956, get(V5_100963, NM(139), SITE(155681))), Value((-3.7))})})}; invoke(t244252, NM(2), SITE(155682), t244253, uint32_t(1)); }); });
}
} else {
if (truthy(get(V5_100963, NM(81), SITE(155683)))) {
(void)({ const Value t244254 = V5_100963; invoke(t244254, NM(205), SITE(155684), nullptr, uint32_t(0)); });
}
}
return l_100961;
}
// function 148693
Value w17254(const Call& c) { (void)c;   Box* id_101322 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* last4_101327 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* vx_101326 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value end_101339 = c.fn->held_()[3];  Value e_101361 = c[0]; 
if (({ Value t245589 = get(e_101361, NM(2427), SITE(156999)); !equal(t245589, id_101322->v); })) {
return undefined;
}
if ((({ Value t245590 = get(e_101361, NM(2519), SITE(157000)); (num(t245590) - num(last4_101327->v)); }) > 90.0)) {
(void)(vx_101326->v = Value(0.0));
}
(void)({ const Value t245591[] = {Value(true)}; call(end_101339, undefined, t245591, uint32_t(1)); });
return undefined;
}
// at12 148985
Value w17296(const Call& c) { (void)c;     Value a2_101472 = c[0]; Value k_101473 = c[1]; 
if (less(k_101473, Value(0.0), 2)) {
return element(a2_101472, 0.0);
}
double n3_101474 = (num(lengthOf(a2_101472, SITE(157451))) - 1.0);
if (less(k_101473, Value(n3_101474), 3)) {
return element(a2_101472, n3_101474);
}
double i_101475 = double(i32(num(k_101473)) | i32(0.0));
return ({ Value t246018 = element(a2_101472, i_101475); add(t246018, Value(({ double t246017 = ({ Value t246016 = element(a2_101472, (i_101475 + 1.0)); (num(t246016) - num(element(a2_101472, i_101475))); }); (t246017 * (num(k_101473) - i_101475)); }))); });
}
// here 149229
Value w17314(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t246134 = ({ const Value t246133 = ({ const Value t246132 = self; invoke(t246132, NM(3703), SITE(157578), nullptr, uint32_t(0)); }); !truthy(t246133) ? t246133 : Value(equal(get(self, NM(1161), SITE(157579)), TX(39))); }); !truthy(t246134) ? t246134 : Value(less(get(self, NM(3690), SITE(157580)), Value(0.0), 1)); });
}
// fetch 149905
Value w17380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_101733 = c[0]; 
if (!truthy(({ const Value t247168 = self; invoke(t247168, NM(3740), SITE(158537), nullptr, uint32_t(0)); }))) {
return ({ const Value t247169 = global(NM(3031), SITE(158538)); ({ const Value t247170[] = {null}; invoke(t247169, NM(3032), SITE(158539), t247170, uint32_t(1)); }); });
}
Value b_101734 = ({ const Value t247171 = get(self, NM(3037), SITE(158540)); ({ const Value t247172[] = {id_101733}; invoke(t247171, NM(203), SITE(158541), t247172, uint32_t(1)); }); });
if (truthy(b_101734)) {
{
(void)({ const Value t247173 = get(self, NM(3037), SITE(158542)); ({ const Value t247174[] = {id_101733}; invoke(t247173, NM(533), SITE(158543), t247174, uint32_t(1)); }); });
(void)({ const Value t247175 = get(self, NM(3037), SITE(158544)); ({ const Value t247176[] = {id_101733, b_101734}; invoke(t247175, NM(206), SITE(158545), t247176, uint32_t(2)); }); });
return b_101734;
}
}
(void)(b_101734 = ({ const Value t247183 = ({ const Value t247181 = ({ const Value t247179 = ({ const Value t247177[] = {({ const Value t247178[] = {glue({TX(14157), id_101733, TX(14158)}), TX(13541)}; construct(global(NM(3355), SITE(158547)), t247178, uint32_t(2)); })}; call(global(NM(1247), SITE(158546)), undefined, t247177, uint32_t(1)); }); ({ const Value t247180[] = {Value(function(w17381, "", 1, {}, 2))}; invoke(t247179, NM(1258), SITE(158548), t247180, uint32_t(1)); }); }); ({ const Value t247182[] = {Value(function(w17382, "", 0, {}, 2))}; invoke(t247181, NM(2668), SITE(158549), t247182, uint32_t(1)); }); }); ({ const Value t247184[] = {Value(function(w17383, "", 1, {id_101733, self}, 2))}; invoke(t247183, NM(1258), SITE(158550), t247184, uint32_t(1)); }); }));
(void)({ const Value t247185 = get(self, NM(3037), SITE(158551)); ({ const Value t247186[] = {id_101733, b_101734}; invoke(t247185, NM(206), SITE(158552), t247186, uint32_t(2)); }); });
if (less(get(get(self, NM(3037), SITE(158553)), NM(204), SITE(158554)), Value(64.0), 1)) {
(void)({ const Value t247187 = get(self, NM(3037), SITE(158555)); ({ const Value t247188[] = {get(({ const Value t247190 = ({ const Value t247189 = get(self, NM(3037), SITE(158556)); invoke(t247189, NM(474), SITE(158557), nullptr, uint32_t(0)); }); invoke(t247190, NM(531), SITE(158558), nullptr, uint32_t(0)); }), NM(532), SITE(158559))}; invoke(t247187, NM(533), SITE(158560), t247188, uint32_t(1)); }); });
}
return b_101734;
}
// at13 150177
Value w17410(const Call& c) { (void)c;     Value e_101829 = c[0]; Value r_101830 = restArgs(c, 1); 
return Value((truthy(({ const Value t247563 = r_101830; ({ const Value t247564[] = {get(e_101829, NM(409), SITE(158940))}; invoke(t247563, NM(311), SITE(158941), t247564, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 150331
Value w17551(const Call& c) { Globals& G = *now_; (void)c;     Value e_101976 = c[0]; 
return Value((({ Value t248584 = ({ const Value t248581 = e_101976; ({ const Value t248582[] = {TX(79)}; invoke(t248581, NM(54), SITE(159429), t248582, uint32_t(1)); }); }); (num(t248584) * num(({ const Value t248583[] = {e_101976}; call(G.work_4852, undefined, t248583, uint32_t(1)); }))); }) * 0.22));
}
// function 150349
Value w17569(const Call& c) { Globals& G = *now_; (void)c;     Value e_101994 = c[0]; 
return Value((({ double t248763 = ({ Value t248759 = ({ const Value t248756[] = {e_101994, TX(2130), TX(8158), TX(14181), TX(14210), TX(8189), TX(1999)}; call(G.at13_4849, undefined, t248756, uint32_t(7)); }); (num(t248759) * num(add(({ const Value t248757 = e_101994; ({ const Value t248758[] = {Value(1600.0)}; invoke(t248757, NM(224), SITE(159501), t248758, uint32_t(1)); }); }), Value(0.4)))); }); (t248763 * num(({ Value t248762 = ({ const Value t248760[] = {e_101994, Value(6.0), Value(9.0)}; call(G.hours_4850, undefined, t248760, uint32_t(3)); }); add(t248762, Value((0.8 * num(({ const Value t248761[] = {e_101994, Value(15.5), Value(18.4)}; call(G.hours_4850, undefined, t248761, uint32_t(3)); }))))); }))); }) * 0.8));
}
// lim4 150435
Value w17636(const Call& c) { (void)c;     Value x_102064 = c[0]; Value t249031 = c[1]; if (t249031.undef()) t249031 = Value(0.0); Value a2_102065 = t249031; Value t249032 = c[2]; if (t249032.undef()) t249032 = Value(1.0); Value b_102066 = t249032; 
return (less(x_102064, a2_102065, 0) ? a2_102065 : (less(x_102064, b_102066, 1) ? b_102066 : x_102064));
}
// function 150537
Value w17694(const Call& c) { (void)c;     Value e_102127 = c[0]; 
return Value(({ Value t249473 = ({ Value t249470 = ({ const Value t249466 = e_102127; ({ const Value t249467[] = {TX(232), TX(79), TX(8162), TX(1899)}; invoke(t249466, NM(54), SITE(159863), t249467, uint32_t(4)); }); }); add(t249470, Value((0.5 * num(({ const Value t249468 = e_102127; ({ const Value t249469[] = {TX(115), TX(1848), TX(251)}; invoke(t249468, NM(54), SITE(159864), t249469, uint32_t(3)); }); }))))); }); (num(t249473) * num(({ const Value t249471 = e_102127; ({ const Value t249472[] = {Value((-1.0)), Value(4.0)}; invoke(t249471, NM(410), SITE(159865), t249472, uint32_t(2)); }); }))); }));
}
// function 150583
Value w17737(const Call& c) { (void)c;     Value e_102170 = c[0]; 
return Value(({ double t249742 = ({ double t249740 = (0.15 + (0.8 * num(({ const Value t249736 = e_102170; ({ const Value t249737[] = {Value(1500.0)}; invoke(t249736, NM(224), SITE(160020), t249737, uint32_t(1)); }); })))); (t249740 * num(({ const Value t249738 = e_102170; ({ const Value t249739[] = {TX(232), TX(79), TX(3419)}; invoke(t249738, NM(54), SITE(160021), t249739, uint32_t(3)); }); }))); }); (t249742 * ({ double t249741 = (0.5 + (0.6 * num(get(e_102170, NM(3775), SITE(160022))))); (t249741 + (0.3 * num(get(e_102170, NM(357), SITE(160023))))); })); }));
}
// function 150597
Value w17750(const Call& c) { (void)c;     Value e_102183 = c[0]; 
return Value((({ Value t249828 = ({ Value t249825 = get(e_102183, NM(357), SITE(160065)); add(t249825, Value((0.3 * num(get(e_102183, NM(3775), SITE(160066)))))); }); (num(t249828) * num(({ const Value t249826 = e_102183; ({ const Value t249827[] = {TX(14175), TX(2139)}; invoke(t249826, NM(54), SITE(160067), t249827, uint32_t(2)); }); }))); }) * 1.1));
}
// function 150600
Value w17753(const Call& c) { (void)c;     Value e_102186 = c[0]; 
return Value(({ double t249851 = ({ double t249849 = ({ Value t249846 = ({ Value t249843 = ({ Value t249841 = get(e_102186, NM(357), SITE(160076)); add(t249841, Value((0.5 * num(get(e_102186, NM(3775), SITE(160077)))))); }); add(t249843, Value((truthy(({ const Value t249842 = get(e_102186, NM(1368), SITE(160079)); truthy(t249842) ? t249842 : Value(less(get(e_102186, NM(141), SITE(160080)), Value(0.1), 1)); })) ? (0.5 * num(get(e_102186, NM(298), SITE(160078)))) : 0.0))); }); (num(t249846) * num(({ const Value t249844 = e_102186; ({ const Value t249845[] = {TX(14175), TX(2139)}; invoke(t249844, NM(54), SITE(160081), t249845, uint32_t(2)); }); }))); }); (t249849 * num(({ const Value t249847 = e_102186; ({ const Value t249848[] = {Value(80.0), Value(265.0)}; invoke(t249847, NM(427), SITE(160082), t249848, uint32_t(2)); }); }))); }); (t249851 * (truthy(({ const Value t249850 = get(e_102186, NM(1368), SITE(160083)); truthy(t249850) ? t249850 : Value(less(get(e_102186, NM(141), SITE(160084)), Value(0.1), 1)); })) ? 1.8 : 0.8)); }));
}
// i_ 150617
Value w17782(const Call& c) { (void)c;     Value z_102216 = c[0]; 
return (truthy(({ const Value t250057 = global(NM(601), SITE(160199)); ({ const Value t250058[] = {z_102216}; invoke(t250057, NM(1261), SITE(160200), t250058, uint32_t(1)); }); })) ? z_102216 : Value(600.0));
}
// function 151602
Value w17898(const Call& c) { (void)c;     Value p_102673 = c[0]; 
return Value((!equal(get(p_102673, NM(2173), SITE(161837)), TX(256)) || equal(get(p_102673, NM(87), SITE(161838)), TX(14264))));
}
// function 151710
Value w17909(const Call& c) { (void)c;   const Value H6_102697 = c.fn->held_()[0];  Value a2_102714 = c[0]; Value b_102715 = c[1]; 
return Value(({ Value t251975 = element(element(H6_102697, b_102715), 1.0); (num(t251975) - num(element(element(H6_102697, a2_102714), 1.0))); }));
}
// shape 151963
Value w17941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_102799 = ({ Value t252305 = G.HORN_4889; element(t252305, ({ const Value t252304 = get(self, NM(79), SITE(162354)); truthy(t252304) ? t252304 : TX(36); })); }); double n3_102800 = 1025.0; Value w_102801 = ({ const Value t252306[] = {Value(n3_102800)}; construct(global(NM(544), SITE(162355)), t252306, uint32_t(1)); });
(void)({ const Value t252307 = get(self, NM(79), SITE(162356)); set(self, NM(3837), t252307, SITE(162357)); t252307; });
{ double i_102802 = 0.0;
for (; (i_102802 < n3_102800); (i_102802 = (i_102802 + 1.0))) {
{
double x_102803 = (((i_102802 / (n3_102800 - 1.0)) * 2.0) - 1.0);
(void)({ double t252311 = i_102802; ({ const double t252310 = ({ double t252309 = std::tanh((num(get(h4_102799, NM(1927), SITE(162358))) * (x_102803 + ((0.12 * x_102803) * x_102803)))); (t252309 / std::tanh(num(get(h4_102799, NM(1927), SITE(162359))))); }); put(w_102801, Value(t252311), Value(t252310)); t252310; }); });
}
} }
(void)({ const Value t252312 = w_102801; set(get(self, NM(1347), SITE(162360)), NM(518), t252312, SITE(162361)); t252312; });
(void)({ Value t252314 = get(get(self, NM(3842), SITE(162363)), NM(3756), SITE(162364)); ({ const Value t252313 = get(h4_102799, NM(612), SITE(162362)); set(t252314, NM(532), t252313, SITE(162365)); t252313; }); });
(void)({ Value t252316 = get(get(self, NM(3843), SITE(162367)), NM(3756), SITE(162368)); ({ const double t252315 = (num(get(h4_102799, NM(612), SITE(162366))) * 0.8); set(t252316, NM(532), Value(t252315), SITE(162369)); t252315; }); });
(void)({ Value t252318 = get(get(self, NM(3838), SITE(162371)), NM(3756), SITE(162372)); ({ const double t252317 = (num(get(h4_102799, NM(612), SITE(162370))) * 1.3); set(t252318, NM(532), Value(t252317), SITE(162373)); t252317; }); });
(void)({ Value t252320 = get(get(self, NM(3845), SITE(162375)), NM(3756), SITE(162376)); ({ const Value t252319 = element(get(h4_102799, NM(624), SITE(162374)), 0.0); set(t252320, NM(532), t252319, SITE(162377)); t252319; }); });
(void)({ Value t252322 = get(get(self, NM(3845), SITE(162379)), NM(793), SITE(162380)); ({ const Value t252321 = element(get(h4_102799, NM(624), SITE(162378)), 1.0); set(t252322, NM(532), t252321, SITE(162381)); t252321; }); });
(void)({ Value t252324 = get(get(self, NM(3846), SITE(162383)), NM(3756), SITE(162384)); ({ const Value t252323 = get(h4_102799, NM(613), SITE(162382)); set(t252324, NM(532), t252323, SITE(162385)); t252323; }); });
(void)({ Value t252326 = get(get(self, NM(3847), SITE(162387)), NM(3756), SITE(162388)); ({ const double t252325 = (num(get(h4_102799, NM(613), SITE(162386))) * 1.15); set(t252326, NM(532), Value(t252325), SITE(162389)); t252325; }); });
(void)({ Value t252328 = get(get(self, NM(3788), SITE(162391)), NM(793), SITE(162392)); ({ const double t252327 = (num(get(h4_102799, NM(3788), SITE(162390))) * 2.0); set(t252328, NM(532), Value(t252327), SITE(162393)); t252327; }); });
return undefined;
}
// function 152724
Value w18020(const Call& c) { (void)c;   const Value m3_103151 = c.fn->held_()[0];  Value c3_103157 = c[0]; 
return Value(!truthy(({ const Value t253427 = ({ const bool t253424 = equal(get(c3_103157, NM(1055), SITE(163408)), TX(3050)); !t253424 ? Value(t253424) : ({ Value t253422; t253422 = ({ const Value t253423 = m3_103151; if (t253423.none()) goto L253421; get(t253423, NM(298), SITE(163409)); }); L253421: t253422; }); }); truthy(t253427) ? t253427 : ({ const Value t253426 = ({ const bool t253425 = equal(get(c3_103157, NM(1055), SITE(163410)), TX(9024)); !t253425 ? Value(t253425) : m3_103151; }); !truthy(t253426) ? t253426 : Value(!truthy(get(m3_103151, NM(298), SITE(163411)))); }); })));
}
// idle 152981
Value w18100(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value groups_103364 = restArgs(c, 0); 
if (truthy(({ const Value t254017 = ({ const bool t254010 = (!truthy(get(self, NM(1960), SITE(163816))) || !truthy(get(get(self, NM(206), SITE(163817)), NM(2359), SITE(163818)))); t254010 ? Value(t254010) : ({ const Value t254009 = self; invoke(t254009, NM(1070), SITE(163819), nullptr, uint32_t(0)); }); }); truthy(t254017) ? t254017 : Value(({ double t254016 = ({ Value t254012 = ({ const Value t254011 = global(NM(580), SITE(163820)); invoke(t254011, NM(581), SITE(163821), nullptr, uint32_t(0)); }); (num(t254012) - num(get(self, NM(2183), SITE(163822)))); }); (t254016 < ({ double t254015 = (num(({ Value t254013 = G.IDLE2_4913; element(t254013, get(get(self, NM(206), SITE(163823)), NM(2359), SITE(163824))); })) * 1000.0); (t254015 * (0.7 + (num(({ const Value t254014 = self; invoke(t254014, NM(1308), SITE(163825), nullptr, uint32_t(0)); })) * 0.6))); })); })); }))) {
return undefined;
}
if (truthy(({ const Value t254022 = ({ const Value t254018 = groups_103364; ({ const Value t254019[] = {TX(87)}; invoke(t254018, NM(311), SITE(163826), t254019, uint32_t(1)); }); }); !truthy(t254022) ? t254022 : ({ const Value t254020 = self; ({ const Value t254021[] = {TX(87), Value(0.3)}; invoke(t254020, NM(3871), SITE(163827), t254021, uint32_t(2)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t254027 = ({ Value t254024; t254024 = get(({ const Value t254025 = get(self, NM(797), SITE(163828)); if (t254025.none()) goto L254023; get(t254025, NM(565), SITE(163829)); }), NM(2148), SITE(163830)); L254023: t254024; }); !truthy(t254027) ? t254027 : Value(less(({ const Value t254026 = self; invoke(t254026, NM(1308), SITE(163831), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
{
Value c2_103366 = ({ const Value t254028 = self; ({ const Value t254029[] = {TX(14287)}; invoke(t254028, NM(3359), SITE(163832), t254029, uint32_t(1)); }); });
if (truthy(c2_103366)) {
{
(void)({ const Value t254030 = self; ({ const Value t254031[] = {listed({c2_103366}), Value(false), get(get(self, NM(797), SITE(163833)), NM(50), SITE(163834))}; invoke(t254030, NM(1040), SITE(163835), t254031, uint32_t(3)); }); });
return undefined;
}
}
}
}
Value g_103365 = ({ const Value t254032 = groups_103364; ({ const Value t254033[] = {Value(function(w18101, "", 1, {self}, 2))}; invoke(t254032, NM(53), SITE(163836), t254033, uint32_t(1)); }); });
if (truthy(lengthOf(g_103365, SITE(163837)))) {
{
Value n3_103368 = ({ const Value t254034 = g_103365; ({ const Value t254035[] = {Value(function(w18102, "", 1, {self}, 2))}; invoke(t254034, NM(16), SITE(163838), t254035, uint32_t(1)); }); });
double r_103369 = ({ Value t254039 = ({ const Value t254036 = self; invoke(t254036, NM(1308), SITE(163839), nullptr, uint32_t(0)); }); (num(t254039) * num(({ const Value t254037 = n3_103368; ({ const Value t254038[] = {Value(function(w18105, "", 2, {}, 2)), Value(0.0)}; invoke(t254037, NM(475), SITE(163840), t254038, uint32_t(2)); }); }))); }); double j_103370 = 0.0;
while ((({ double t254040 = j_103370; (t254040 < (num(lengthOf(g_103365, SITE(163841))) - 1.0)); }) && ((r_103369 = ({ double t254041 = r_103369; (t254041 - num(element(n3_103368, j_103370))); })) > 0.0))) {
(j_103370 = (j_103370 + 1.0));
}
Value k_103371 = element(g_103365, j_103370); Value who3_103372 = ({ const Value t254042 = self; ({ const Value t254043[] = {k_103371}; invoke(t254042, NM(3870), SITE(163842), t254043, uint32_t(1)); }); }); Value c2_103373 = ({ const Value t254044 = self; ({ const Value t254045[] = {who3_103372, k_103371}; invoke(t254044, NM(1066), SITE(163843), t254045, uint32_t(2)); }); });
if (truthy(c2_103373)) {
(void)({ const Value t254046 = self; ({ const Value t254047[] = {listed({c2_103373}), Value(false), who3_103372}; invoke(t254046, NM(1040), SITE(163844), t254047, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t254049 = ({ const Value t254048 = global(NM(580), SITE(163845)); invoke(t254048, NM(581), SITE(163846), nullptr, uint32_t(0)); }); set(self, NM(2183), t254049, SITE(163847)); t254049; });
}
return undefined;
}
// function 153128
Value w18119(const Call& c) { (void)c;   const Value d_103410 = c.fn->held_()[0];  Value n3_103411 = c[0]; Value q2_103412 = c[1]; 
return Value((((num(n3_103411) * num(element(get(d_103410, NM(0), SITE(163927)), q2_103412))) * M_PI) / 30000.0));
}
// boots 153277
Value w18129(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103460 = c[0]; Value dt_103461 = c[1]; 
Value sc_103462 = get(self, NM(2069), SITE(164180)); Value open11_103463 = ({ const Value t254345 = ({ const Value t254342 = ({ const bool t254341 = less(get(t_103460, NM(1919), SITE(164181)), Value(0.0), 2); !t254341 ? Value(t254341) : get(sc_103462, NM(2101), SITE(164182)); }); !truthy(t254342) ? t254342 : Value(less(get(get(sc_103462, NM(2101), SITE(164183)), NM(1161), SITE(164184)), Value(3.0), 0)); }); truthy(t254345) ? t254345 : ({ const Value t254344 = ({ const bool t254343 = less(get(t_103460, NM(1926), SITE(164185)), Value(0.0), 2); !t254343 ? Value(t254343) : get(sc_103462, NM(84), SITE(164186)); }); !truthy(t254344) ? t254344 : Value(equal(get(get(sc_103462, NM(84), SITE(164187)), NM(1161), SITE(164188)), Value(1.0))); }); }); Value at15_103464 = ({ Value t254346 = get(sc_103462, NM(260), SITE(164189)); add(t254346, (less(get(t_103460, NM(1919), SITE(164193)), Value(0.0), 2) ? get(get(sc_103462, NM(167), SITE(164190)), NM(1998), SITE(164191)) : Value((num(get(sc_103462, NM(705), SITE(164192))) * 0.5)))); });
if (!truthy(open11_103463)) {
{
(void)({ const double t254347 = 0.0; set(self, NM(1729), Value(t254347), SITE(164194)); t254347; });
(void)({ const Value t254348 = Value(array()); set(self, NM(792), t254348, SITE(164195)); t254348; });
(void)({ const Value t254349 = null; set(self, NM(1766), t254349, SITE(164196)); t254349; });
return undefined;
}
}
(void)({ const double t254352 = Jmin(1.0, num(({ Value t254351 = ({ const Value t254350 = get(self, NM(1729), SITE(164197)); truthy(t254350) ? t254350 : Value(0.0); }); add(t254351, Value((num(dt_103461) / 7.0))); }))); set(self, NM(1729), Value(t254352), SITE(164198)); t254352; });
(void)({ const Value t254353 = at15_103464; set(self, NM(3877), t254353, SITE(164199)); t254353; });
if (!truthy(get(self, NM(1766), SITE(164200)))) {
(void)({ const Value t254354 = construct(global(NM(428), SITE(164201)), nullptr, uint32_t(0)); set(self, NM(1766), t254354, SITE(164202)); t254354; });
}
Value m3_103465 = get(self, NM(1694), SITE(164203)); Value who3_103466 = ({ const Value t254357 = ({ const Value t254355 = get(sc_103462, NM(168), SITE(164204)); ({ const Value t254356[] = {Value(function(w18130, "", 1, {}, 2))}; invoke(t254355, NM(53), SITE(164205), t254356, uint32_t(1)); }); }); ({ const Value t254358[] = {Value(function(w18131, "", 1, {}, 2))}; invoke(t254357, NM(16), SITE(164206), t254358, uint32_t(1)); }); });
if (!equal(get(m3_103465, NM(7), SITE(164207)), null)) {
(void)({ const Value t254359 = who3_103466; ({ const Value t254360[] = {listed({m3_103465, get(m3_103465, NM(7), SITE(164208))})}; invoke(t254359, NM(2), SITE(164209), t254360, uint32_t(1)); }); });
}
for (Walk t254361(who3_103466); t254361.next();) { const Value t254362 = listOf(t254361.now()); Value a2_103469 = element(t254362, 0.0); Value x_103470 = element(t254362, 1.0);
{
Value f3_103471 = ({ const Value t254363 = get(self, NM(1766), SITE(164210)); ({ const Value t254364[] = {a2_103469}; invoke(t254363, NM(203), SITE(164211), t254364, uint32_t(1)); }); });
if (!truthy(f3_103471)) {
(void)({ const Value t254365 = get(self, NM(1766), SITE(164212)); ({ const Value t254366[] = {a2_103469, (f3_103471 = made(SHAPE(2450), {x_103470, Value(0.0), Value(0.0)}))}; invoke(t254365, NM(206), SITE(164213), t254366, uint32_t(2)); }); });
}
if (({ double t254367 = std::fabs((num(x_103470) - num(at15_103464))); (t254367 < (0.3 + (0.62 * num(get(self, NM(1729), SITE(164214)))))); })) {
(void)({ const double t254368 = 1.0; set(f3_103471, NM(525), Value(t254368), SITE(164215)); t254368; });
}
double d_103472 = (num(x_103470) - num(get(f3_103471, NM(7), SITE(164216))));
if ((std::fabs(d_103472) >= 0.68)) {
{
(void)({ const Value t254369 = x_103470; set(f3_103471, NM(7), t254369, SITE(164217)); t254369; });
(void)({ const Value t254370 = f3_103471; const Value t254372 = get(t254370, NM(123), SITE(164218)); const double t254373 = double(i32(num(t254372)) ^ i32(1.0)); set(t254370, NM(123), Value(t254373), SITE(164219)); t254373; });
if (less(get(f3_103471, NM(525), SITE(164220)), Value(0.1), 1)) {
{
(void)({ const Value t254374 = get(self, NM(792), SITE(164221)); ({ const Value t254375[] = {listed({x_103470, Value(Jsign(d_103472)), get(f3_103471, NM(123), SITE(164222)), get(f3_103471, NM(525), SITE(164223))})}; invoke(t254374, NM(2), SITE(164224), t254375, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(792), SITE(164225)), SITE(164226)), Value(60.0), 1)) {
(void)({ const Value t254376 = get(self, NM(792), SITE(164227)); invoke(t254376, NM(277), SITE(164228), nullptr, uint32_t(0)); });
}
(void)({ const Value t254377 = f3_103471; const Value t254379 = get(t254377, NM(525), SITE(164229)); const double t254380 = (num(t254379) * 0.86); set(t254377, NM(525), Value(t254380), SITE(164230)); t254380; });
}
}
}
}
}
}
return undefined;
}
// part 154704
Value w18248(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_104185 = c[0]; Value finish2_104186 = c[1]; 
Value S37_104187 = get(get(self, NM(1133), SITE(165901)), NM(1812), SITE(165902)); Value key7_104188 = n3_104185;
Value M7_104189 = get(self, NM(1419), SITE(165903));
if (((!truthy(M7_104189) || !equal(get(M7_104189, NM(1812), SITE(165904)), S37_104187)) || !equal(get(M7_104189, NM(1765), SITE(165905)), finish2_104186))) {
{
(void)(M7_104189 = ({ const Value t256455 = construct(global(NM(428), SITE(165906)), nullptr, uint32_t(0)); set(self, NM(1419), t256455, SITE(165907)); t256455; }));
(void)({ const Value t256456 = S37_104187; set(M7_104189, NM(1812), t256456, SITE(165908)); t256456; });
(void)({ const Value t256457 = finish2_104186; set(M7_104189, NM(1765), t256457, SITE(165909)); t256457; });
}
}
Value q2_104190 = ({ const Value t256458 = M7_104189; ({ const Value t256459[] = {key7_104188}; invoke(t256458, NM(203), SITE(165910), t256459, uint32_t(1)); }); });
if (!truthy(q2_104190)) {
{
Value k_104191 = f4136(S37_104187, n3_104185, Value((-1.0)), finish2_104186, MISSING);
(void)({ const Value t256460 = get(k_104191, NM(208), SITE(165911)); ({ const Value t256461[] = {Value(function(w18249, "", 2, {}, 2))}; invoke(t256460, NM(21), SITE(165912), t256461, uint32_t(1)); }); });
Value l_104192 = ({ const Value t256462 = get(k_104191, NM(208), SITE(165913)); ({ const Value t256463[] = {Value(function(w18250, "", 2, {}, 2))}; invoke(t256462, NM(68), SITE(165914), t256463, uint32_t(1)); }); });
(void)(q2_104190 = made(SHAPE(2468), {({ const Value t256464 = l_104192; ({ const Value t256465[] = {Value(function(w18251, "", 1, {}, 2))}; invoke(t256464, NM(53), SITE(165915), t256465, uint32_t(1)); }); }), ({ const Value t256466 = l_104192; ({ const Value t256467[] = {Value(function(w18252, "", 1, {}, 2))}; invoke(t256466, NM(53), SITE(165916), t256467, uint32_t(1)); }); }), ({ const Value t256468 = get(k_104191, NM(164), SITE(165917)); ({ const Value t256469[] = {Value(function(w18253, "", 2, {}, 2))}; invoke(t256468, NM(68), SITE(165918), t256469, uint32_t(1)); }); }), get(k_104191, NM(293), SITE(165919)), get(k_104191, NM(1829), SITE(165920))}));
(void)({ const Value t256470 = M7_104189; ({ const Value t256471[] = {key7_104188, q2_104190}; invoke(t256470, NM(206), SITE(165921), t256471, uint32_t(2)); }); });
if (less(get(M7_104189, NM(204), SITE(165922)), Value(60.0), 1)) {
(void)({ const Value t256472 = M7_104189; ({ const Value t256473[] = {get(({ const Value t256475 = ({ const Value t256474 = M7_104189; invoke(t256474, NM(474), SITE(165923), nullptr, uint32_t(0)); }); invoke(t256475, NM(531), SITE(165924), nullptr, uint32_t(0)); }), NM(532), SITE(165925))}; invoke(t256472, NM(533), SITE(165926), t256473, uint32_t(1)); }); });
}
}
}
return q2_104190;
}
// function 154926
Value w18285(const Call& c) { (void)c;     Value p_104418 = c[0]; Value q2_104419 = c[1]; 
return Value(({ Value t256950 = get(p_104418, NM(146), SITE(166322)); (num(t256950) - num(get(q2_104419, NM(146), SITE(166323)))); }));
}
// afoot 156099
Value w18395(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_104878 = ({ Value t258330; t258330 = ({ const Value t258331 = get(self, NM(585), SITE(167783)); if (t258331.none()) goto L258329; get(t258331, NM(134), SITE(167784)); }); L258329: t258330; }); Value f3_104879 = get(self, NM(473), SITE(167785));
return Value(((!!truthy(a2_104878) && !truthy(get(a2_104878, NM(1073), SITE(167786)))) || ((!!truthy(f3_104879) && (std::fabs(num(({ const Value t258332 = get(self, NM(1048), SITE(167787)); truthy(t258332) ? t258332 : Value(0.0); }))) < 0.3)) && (equal(get(f3_104879, NM(554), SITE(167788)), TX(125)) || (equal(get(f3_104879, NM(554), SITE(167789)), TX(997)) && !!truthy(get(f3_104879, NM(224), SITE(167790))))))));
}
// wedge2 156685
Value w18455(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_105061 = c.fn->held_()[0]; const Value soft9_105086 = c.fn->held_()[1];  Value X_105222 = c[0]; Value y2_105223 = c[1]; 
return f18452((truthy(get(self, NM(1199), SITE(169583))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(12.4), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})})), X_105222, y2_105223, x_105061, soft9_105086);
}
// bars5 157296
Value w18511(const Call& c) { (void)c;     Value n3_105487 = c[0]; 
return glue({TX(14471), ({ const Value t260191 = ({ const Value t260189 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t260190[] = {Value(function(w18512, "", 1, {n3_105487}, 2))}; invoke(t260189, NM(16), SITE(169908), t260190, uint32_t(1)); }); }); ({ const Value t260192[] = {TX(2)}; invoke(t260191, NM(17), SITE(169909), t260192, uint32_t(1)); }); }), TX(4951)});
}
// layout3 157853
Value w18569(const Call& c) { Globals& G = *now_; (void)c;     Value t260859 = c[0]; if (t260859.undef()) t260859 = Value(0.0); Value steer2_105731 = t260859; Value t260860 = c[1]; if (t260860.undef()) t260860 = Value(1.0); Value feet4_105732 = t260860; 
Value m3_105733 = element(G.STEERS_5030, steer2_105731); Value x_105734 = (equal(steer2_105731, Value(2.0)) ? TX(14575) : TX(14576));
return (equal(feet4_105732, Value(2.0)) ? ({ Obj* t260861 = object(10); copyInto(t260861, m3_105733); t260861->put(NM(2001), TX(14577)); t260861->put(NM(670), TX(14578)); t260861->put(NM(685), TX(14579)); t260861->put(NM(2613), TX(6896)); t260861->put(NM(73), add(x_105734, TX(324))); t260861->put(NM(1672), add(x_105734, TX(4876))); t260861->put(NM(254), TX(5003)); t260861->put(NM(942), TX(4999)); t260861->put(NM(1762), TX(5000)); Value{t260861}; }) : (equal(feet4_105732, Value(3.0)) ? ({ Obj* t260862 = object(9); copyInto(t260862, m3_105733); t260862->put(NM(1945), TX(5003)); t260862->put(NM(670), TX(14578)); t260862->put(NM(2001), TX(14577)); t260862->put(NM(685), TX(14580)); t260862->put(NM(254), TX(6896)); t260862->put(NM(73), TX(14581)); t260862->put(NM(942), TX(4999)); t260862->put(NM(1762), TX(5000)); Value{t260862}; }) : m3_105733));
}
// log 158936
Value w18656(const Call& c) { (void)c;     Value x_105905 = c[0]; Value k_105906 = c[1]; 
return (equal(k_105906, TX(1575)) ? TX(14709) : TX(14710));
}
// log 159492
Value w18818(const Call& c) { (void)c;      
return TX(15353);
}
// lines 159506
Value w18822(const Call& c) { (void)c;      
return listed({listed({TX(2543), TX(15356), TX(15357)}), listed({TX(2), TX(15358)}), listed({TX(2543), TX(15359), TX(307)})});
}
// function 159733
Value w18903(const Call& c) { (void)c;     Value x_106138 = c[0]; 
return Value((less(get(x_106138, NM(153), SITE(171305)), Value(2.0), 1) && less(get(x_106138, NM(153), SITE(171306)), Value(19.0), 0)));
}
// ours2 160072
Value w18930(const Call& c) { Globals& G = *now_; (void)c;     Value i_106196 = c[0]; Value lent2_106197 = c[1]; 
return ({ const Value t261578 = ({ const bool t261576 = !truthy(lent2_106197); !t261576 ? Value(t261576) : ({ const Value t261575[] = {i_106196}; call(G.given_5096, undefined, t261575, uint32_t(1)); }); }); truthy(t261578) ? t261578 : ({ const Value t261577[] = {i_106196}; call(G.carName_5095, undefined, t261577, uint32_t(1)); }); });
}
// sellsFor 160731
Value w19072(const Call& c) { Globals& G = *now_; (void)c;     Value i_106443 = c[0]; Value l_106444 = c[1]; 
Value c2_106445 = element(G.CARS4_5089, i_106443); Value b_106446 = ({ const Value t262052[] = {i_106443}; call(G.bodyOf_119, undefined, t262052, uint32_t(1)); });
return ({ const bool t262056 = !truthy(element(l_106444, 2.0)); t262056 ? Value(t262056) : ({ const Value t262053 = l_106444; const Value t262054 = element(t262053, Value(2.0)); ({ const Value t262055[] = {made(SHAPE(2548), {b_106446, get(c2_106445, NM(57), SITE(171650)), get(c2_106445, NM(427), SITE(171651)), Value(less(get(c2_106445, NM(2000), SITE(171652)), Value(0.0), 1))})}; call(t262054, t262053, t262055, uint32_t(1)); }); }); });
}
// useLands 160744
Value w19074(const Call& c) { Globals& G = *now_; (void)c;     Value l_106448 = c[0]; Value now4_106449 = c[1]; 
Value k_106450 = ({ const Value t262073 = ({ Arr* t262068 = array(1); spread(t262068, ({ const Value t262069[] = {({ const Value t262071 = ({ const Value t262070 = l_106448; truthy(t262070) ? t262070 : Value(array()); }); ({ const Value t262072[] = {G.landOf3_5225}; invoke(t262071, NM(16), SITE(171673), t262072, uint32_t(1)); }); })}; construct(global(NM(488), SITE(171674)), t262069, uint32_t(1)); })); Value{t262068}; }); ({ const Value t262074[] = {Value(function(w19075, "", 1, {}, 2))}; invoke(t262073, NM(53), SITE(171675), t262074, uint32_t(1)); }); });
if (truthy(lengthOf(k_106450, SITE(171676)))) {
(void)(G.lands2_5249 = k_106450);
}
(void)(G.here_5250 = ({ const Value t262075[] = {now4_106449}; call(G.landOf3_5225, undefined, t262075, uint32_t(1)); }));
return undefined;
}
// ok 160906
Value w19114(const Call& c) { (void)c;     Value s2_106498 = c[0]; 
return ({ const bool t262137 = less(get(s2_106498, NM(1968), SITE(171724)), Value(300.0), 1); !t262137 ? Value(t262137) : lengthOf(get(s2_106498, NM(1434), SITE(171725)), SITE(171726)); });
}
// drove 161416
Value w19225(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106709 = c[0]; Value id_106710 = c[1]; Value t262868 = c[2]; if (t262868.undef()) t262868 = Value(object()); Value trip4_106711 = t262868; 
(void)({ const Value t262869[] = {s2_106709}; call(G.free2_5266, undefined, t262869, uint32_t(1)); });
(void)f5380(s2_106709, id_106710, trip4_106711);
return undefined;
}
// markOf 162898
Value w19336(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106954 = c[0]; Value i_106955 = c[1]; Value dist_106956 = c[2]; 
return ({ const Value t263668 = ({ Value t263664; t263664 = ({ const Value t263666 = ({ Value t263665 = get(s2_106954, NM(1154), SITE(172931)); element(t263665, glue({i_106955, TX(2888), dist_106956})); }); if (t263666.none()) goto L263663; get(t263666, NM(2132), SITE(172932)); }); L263663: t263664; }); !t263668.none() ? t263668 : ({ const Value t263667[] = {Value((num(element(get(element(G.T4_5094, i_106955), NM(1940), SITE(172933)), dist_106956)) * 0.99))}; call(G.r3_5076, undefined, t263667, uint32_t(1)); }); });
}
// asLeft 162981
Value w19352(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106987 = c[0]; Value c2_106988 = c[1]; 
return (truthy(({ const bool t263724 = ({ Value t263723 = get(c2_106988, NM(585), SITE(173004)); less(t263723, ({ const Value t263722[] = {s2_106987}; call(G.stamp2_5192, undefined, t263722, uint32_t(1)); }), 1); }); !t263724 ? Value(t263724) : get(c2_106988, NM(2164), SITE(173005)); })) ? ({ Obj* t263721 = object(2); copyInto(t263721, c2_106988); copyInto(t263721, get(c2_106988, NM(2164), SITE(173003))); Value{t263721}; }) : c2_106988);
}
// week 162984
Value w19354(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106991 = c[0]; 
Value g_106992 = Value(array()); Value ev_106993 = f5438(s2_106991); Value show4_106994 = ({ const Value t263732 = ({ const Value t263730 = ev_106993; ({ const Value t263731[] = {Value(function(w19355, "", 1, {s2_106991}, 2))}; invoke(t263730, NM(16), SITE(173010), t263731, uint32_t(1)); }); }); ({ const Value t263733[] = {Value(function(w19356, "", 1, {}, 2))}; invoke(t263732, NM(53), SITE(173011), t263733, uint32_t(1)); }); }); Value refs_106995 = ({ const Value t263734[] = {s2_106991}; call(G.refsOf_5330, undefined, t263734, uint32_t(1)); }); Value fits3_106996 = Value(function(w19357, "fits3", 1, {refs_106995, s2_106991}, 2));
if (truthy(get(s2_106991, NM(598), SITE(173012)))) {
(void)({ const Value t263735 = g_106992; ({ const Value t263736[] = {made(SHAPE(751), {get(get(s2_106991, NM(598), SITE(173013)), NM(91), SITE(173014)), get(get(s2_106991, NM(598), SITE(173015)), NM(39), SITE(173016)), listed({({ const Value t263737[] = {element(get(get(s2_106991, NM(598), SITE(173017)), NM(134), SITE(173018)), 0.0), listed({TX(1214), Value(1.0)}), ({ Obj* t263738 = object(3); copyInto(t263738, (less(({ const Value t263741[] = {s2_106991}; call(G.sitPay_5256, undefined, t263741, uint32_t(1)); }), Value(0.0), 0) ? made(SHAPE(2570), {Value((-num(({ const Value t263739[] = {s2_106991}; call(G.sitPay_5256, undefined, t263739, uint32_t(1)); }))))}) : made(SHAPE(2563), {({ const Value t263740[] = {s2_106991}; call(G.sitPay_5256, undefined, t263740, uint32_t(1)); })}))); t263738->put(NM(512), element(get(get(s2_106991, NM(598), SITE(173019)), NM(134), SITE(173020)), 1.0)); t263738->put(NM(710), ((equal(get(get(s2_106991, NM(598), SITE(173049)), NM(87), SITE(173050)), TX(2856)) && ({ Value t263753 = get(s2_106991, NM(1968), SITE(173051)); less(t263753, Value((-num(({ const Value t263752[] = {s2_106991}; call(G.sitPay_5256, undefined, t263752, uint32_t(1)); })))), 0); })) ? TX(3286) : (truthy(({ const bool t263751 = equal(get(get(s2_106991, NM(598), SITE(173046)), NM(87), SITE(173047)), TX(15785)); !t263751 ? Value(t263751) : get(s2_106991, NM(2106), SITE(173048)); })) ? TX(3379) : (truthy(({ const Value t263750 = ({ const Value t263748 = listed({TX(4709), TX(1293), TX(8691), TX(15810), TX(2478), TX(1295)}); ({ const Value t263749[] = {get(get(s2_106991, NM(598), SITE(173042)), NM(87), SITE(173043))}; invoke(t263748, NM(311), SITE(173044), t263749, uint32_t(1)); }); }); !truthy(t263750) ? t263750 : Value(!truthy(get(s2_106991, NM(2038), SITE(173045)))); })) ? TX(3012) : ((((((equal(get(get(s2_106991, NM(598), SITE(173027)), NM(87), SITE(173028)), TX(3127)) && less(get(s2_106991, NM(1968), SITE(173029)), Value(5.0), 0)) || (equal(get(get(s2_106991, NM(598), SITE(173030)), NM(87), SITE(173031)), TX(78)) && less(get(s2_106991, NM(1968), SITE(173032)), Value(120.0), 0))) || (equal(get(get(s2_106991, NM(598), SITE(173033)), NM(87), SITE(173034)), TX(858)) && less(get(s2_106991, NM(1968), SITE(173035)), Value(60.0), 0))) || (equal(get(get(s2_106991, NM(598), SITE(173036)), NM(87), SITE(173037)), TX(994)) && less(get(s2_106991, NM(1968), SITE(173038)), Value(90.0), 0))) || (equal(get(get(s2_106991, NM(598), SITE(173039)), NM(87), SITE(173040)), TX(2882)) && less(get(s2_106991, NM(1968), SITE(173041)), Value(400.0), 0))) ? TX(3286) : (truthy(({ const Value t263747 = ({ const Value t263743 = ({ Value t263742 = G.SITS2_5258; element(t263742, get(get(s2_106991, NM(598), SITE(173021)), NM(87), SITE(173022))); }); ({ const Value t263744[] = {s2_106991}; invoke(t263743, NM(1254), SITE(173023), t263744, uint32_t(1)); }); }); truthy(t263747) ? t263747 : ({ const Value t263745 = listed({TX(963), TX(15785), TX(15786)}); ({ const Value t263746[] = {get(get(s2_106991, NM(598), SITE(173024)), NM(87), SITE(173025))}; invoke(t263745, NM(311), SITE(173026), t263746, uint32_t(1)); }); }); })) ? TX(2) : TX(15787))))))); Value{t263738}; })}; call(G.ch_5335, undefined, t263737, uint32_t(3)); }), ({ const Value t263754[] = {element(get(get(s2_106991, NM(598), SITE(173052)), NM(135), SITE(173053)), 0.0), listed({TX(1214), Value(0.0)}), made(SHAPE(753), {element(get(get(s2_106991, NM(598), SITE(173054)), NM(135), SITE(173055)), 1.0)})}; call(G.ch_5335, undefined, t263754, uint32_t(3)); })})})}; invoke(t263735, NM(2), SITE(173056), t263736, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_106991, NM(2009), SITE(173057)), SITE(173058)))) {
(void)({ const Value t263755 = g_106992; ({ const Value t263756[] = {made(SHAPE(751), {glue({TX(15956), ({ const Value t263757[] = {({ Value t263759; t263759 = ({ const Value t263760 = element(get(s2_106991, NM(1434), SITE(173059)), 0.0); if (t263760.none()) goto L263758; get(t263760, NM(148), SITE(173060)); }); L263758: t263759; })}; call(G.ride5_5104, undefined, t263757, uint32_t(1)); })}), TX(15957), ({ Arr* t263761 = array(2); spread(t263761, ({ const Value t263762 = get(s2_106991, NM(2009), SITE(173061)); ({ const Value t263763[] = {Value(function(w19359, "", 2, {s2_106991}, 2))}; invoke(t263762, NM(16), SITE(173062), t263763, uint32_t(1)); }); })); t263761->push(({ const Value t263764[] = {TX(15958), listed({TX(15959)})}; call(G.ch_5335, undefined, t263764, uint32_t(2)); })); Value{t263761}; })})}; invoke(t263755, NM(2), SITE(173063), t263756, uint32_t(1)); }); });
}
for (Walk t263765(listed({TX(3048), TX(3047)})); t263765.next();) { Value day17_107004 = t263765.now();
{
Value l_107005 = ({ const Value t263766 = show4_106994; ({ const Value t263767[] = {Value(function(w19360, "", 1, {day17_107004}, 2))}; invoke(t263766, NM(53), SITE(173064), t263767, uint32_t(1)); }); }); Value ok2_107006 = ({ const Value t263768 = l_107005; ({ const Value t263769[] = {fits3_106996}; invoke(t263768, NM(53), SITE(173065), t263769, uint32_t(1)); }); }); double rest5_107007 = ({ Value t263770 = lengthOf(l_107005, SITE(173066)); (num(t263770) - num(lengthOf(ok2_107006, SITE(173067)))); });
if (truthy(lengthOf(l_107005, SITE(173068)))) {
(void)({ const Value t263771 = g_106992; ({ const Value t263772[] = {made(SHAPE(751), {day17_107004, (truthy(lengthOf(ok2_107006, SITE(173070))) ? (truthy(({ const double t263773 = rest5_107007; !truthy(t263773) ? Value(t263773) : Value(equal(day17_107004, TX(3047))); })) ? glue({Value(rest5_107007), TX(15960)}) : TX(2)) : (truthy(lengthOf(refs_106995, SITE(173069))) ? TX(15961) : TX(15962))), ({ const Value t263774 = ok2_107006; ({ const Value t263775[] = {Value(function(w19361, "", 1, {s2_106991, refs_106995}, 2))}; invoke(t263774, NM(16), SITE(173071), t263775, uint32_t(1)); }); })})}; invoke(t263771, NM(2), SITE(173072), t263772, uint32_t(1)); }); });
} else {
(void)({ const Value t263776 = g_106992; ({ const Value t263777[] = {made(SHAPE(751), {day17_107004, TX(15963), Value(array())})}; invoke(t263776, NM(2), SITE(173073), t263777, uint32_t(1)); }); });
}
}
}
(void)({ const Value t263778 = g_106992; ({ const Value t263779[] = {made(SHAPE(751), {TX(2937), glue({get(s2_106991, NM(2038), SITE(173074)), TX(15853)}), ({ Arr* t263780 = array(5); t263780->push(({ const Value t263781[] = {TX(15964), listed({TX(4974)}), made(SHAPE(2571), {({ const Value t263782[] = {s2_106991}; call(G.shiftPay_5191, undefined, t263782, uint32_t(1)); }), add((truthy(get(s2_106991, NM(2106), SITE(173075))) ? TX(2) : TX(15965)), TX(15966)), Value(1.0), (less(get(s2_106991, NM(2104), SITE(173076)), Value(3.0), 3) ? TX(15967) : TX(2))})}; call(G.ch_5335, undefined, t263781, uint32_t(3)); })); spread(t263780, ({ const Value t263785 = ({ const Value t263783 = get(s2_106991, NM(1434), SITE(173077)); ({ const Value t263784[] = {Value(function(w19365, "", 1, {}, 2))}; invoke(t263783, NM(53), SITE(173078), t263784, uint32_t(1)); }); }); ({ const Value t263786[] = {Value(function(w19366, "", 1, {}, 2))}; invoke(t263785, NM(16), SITE(173079), t263786, uint32_t(1)); }); })); spread(t263780, ({ const Value t263789 = ({ const Value t263787 = get(s2_106991, NM(1434), SITE(173080)); ({ const Value t263788[] = {Value(function(w19367, "", 1, {s2_106991}, 2))}; invoke(t263787, NM(53), SITE(173081), t263788, uint32_t(1)); }); }); ({ const Value t263790[] = {Value(function(w19368, "", 1, {}, 2))}; invoke(t263789, NM(16), SITE(173082), t263790, uint32_t(1)); }); })); spread(t263780, ({ const Value t263793 = ({ const Value t263791 = get(s2_106991, NM(1434), SITE(173083)); ({ const Value t263792[] = {Value(function(w19369, "", 1, {s2_106991}, 2))}; invoke(t263791, NM(53), SITE(173084), t263792, uint32_t(1)); }); }); ({ const Value t263794[] = {Value(function(w19370, "", 1, {}, 2))}; invoke(t263793, NM(16), SITE(173085), t263794, uint32_t(1)); }); })); spread(t263780, (truthy(({ const Value t263809 = lengthOf(get(s2_106991, NM(444), SITE(173104)), SITE(173105)); truthy(t263809) ? t263809 : ({ const Value t263807 = get(s2_106991, NM(1434), SITE(173106)); ({ const Value t263808[] = {Value(function(w19371, "", 1, {}, 2))}; invoke(t263807, NM(56), SITE(173107), t263808, uint32_t(1)); }); }); })) ? listed({({ const Value t263795[] = {(truthy(lengthOf(get(s2_106991, NM(444), SITE(173087)), SITE(173088))) ? ({ const Value t263796[] = {element(get(s2_106991, NM(444), SITE(173086)), 0.0)}; call(G.jobName_5239, undefined, t263796, uint32_t(1)); }) : TX(15968)), listed({TX(2874)}), ({ Obj* t263797 = object(4); copyInto(t263797, (truthy(lengthOf(get(s2_106991, NM(444), SITE(173091)), SITE(173092))) ? made(SHAPE(2563), {get(element(get(s2_106991, NM(444), SITE(173089)), 0.0), NM(1010), SITE(173090))}) : Value(object()))); t263797->put(NM(512), (less(lengthOf(get(s2_106991, NM(444), SITE(173101)), SITE(173102)), Value(1.0), 1) ? glue({TX(15969), ({ const Value t263798[] = {({ const Value t263799[] = {element(get(s2_106991, NM(444), SITE(173093)), 1.0)}; call(G.jobName_5239, undefined, t263799, uint32_t(1)); })}; call(G.low6_5153, undefined, t263798, uint32_t(1)); }), TX(64), ({ const Value t263800[] = {get(element(get(s2_106991, NM(444), SITE(173094)), 1.0), NM(1010), SITE(173095))}; call(G.money_5078, undefined, t263800, uint32_t(1)); }), TX(2888)}) : (truthy(lengthOf(get(s2_106991, NM(444), SITE(173099)), SITE(173100))) ? TX(15970) : glue({TX(15971), ({ const Value t263801[] = {({ Value t263803; t263803 = ({ const Value t263806 = ({ const Value t263804 = get(s2_106991, NM(1434), SITE(173096)); ({ const Value t263805[] = {Value(function(w19372, "", 1, {}, 2))}; invoke(t263804, NM(386), SITE(173097), t263805, uint32_t(1)); }); }); if (t263806.none()) goto L263802; get(t263806, NM(148), SITE(173098)); }); L263802: t263803; })}; call(G.ride5_5104, undefined, t263801, uint32_t(1)); }), TX(2888)})))); t263797->put(NM(2038), Value(1.0)); t263797->put(NM(710), (truthy(get(s2_106991, NM(2038), SITE(173103))) ? TX(2) : TX(3012))); Value{t263797}; })}; call(G.go_5336, undefined, t263795, uint32_t(3)); })}) : Value(array()))); Value{t263780}; })})}; invoke(t263778, NM(2), SITE(173108), t263779, uint32_t(1)); }); });
for (Walk t263810(get(s2_106991, NM(2010), SITE(173109))); t263810.next();) { Value p_107021 = t263810.now();
(void)({ const Value t263811 = g_106992; ({ const Value t263812[] = {made(SHAPE(751), {({ const Value t263813[] = {get(p_107021, NM(1545), SITE(173110))}; call(G.cap3_5152, undefined, t263813, uint32_t(1)); }), glue({get(p_107021, NM(39), SITE(173111)), TX(2849), get(p_107021, NM(581), SITE(173112)), TX(2831), get(p_107021, NM(1246), SITE(173113)), TX(15972), get(p_107021, NM(1016), SITE(173114)), TX(2849), ({ const Value t263814[] = {Value(({ Value t263815 = get(p_107021, NM(1010), SITE(173115)); (num(t263815) - num(get(p_107021, NM(668), SITE(173116)))); }))}; call(G.money_5078, undefined, t263814, uint32_t(1)); }), TX(2888)}), Value(array())})}; invoke(t263811, NM(2), SITE(173117), t263812, uint32_t(1)); }); });
}
(void)({ const Value t263816 = g_106992; ({ const Value t263817[] = {made(SHAPE(748), {TX(2), listed({({ const Value t263818[] = {(({ Value t263819 = get(s2_106991, NM(1983), SITE(173118)); less(t263819, Value(G.WEEKS_5072), 3); }) ? TX(3713) : TX(3714)), listed({TX(2979)}), ({ Obj* t263820 = object(3); t263820->put(NM(512), ({ const Value t263826 = ({ const Value t263824 = listed({(!truthy(get(s2_106991, NM(2106), SITE(173119))) ? TX(15973) : TX(2)), ({ const Value t263822 = ({ const Value t263821[] = {s2_106991}; call(G.weekText_5278, undefined, t263821, uint32_t(1)); }); ({ const Value t263823[] = {TX(64)}; invoke(t263822, NM(17), SITE(173120), t263823, uint32_t(1)); }); })}); ({ const Value t263825[] = {global(NM(536), SITE(173121))}; invoke(t263824, NM(53), SITE(173122), t263825, uint32_t(1)); }); }); ({ const Value t263827[] = {TX(249)}; invoke(t263826, NM(17), SITE(173123), t263827, uint32_t(1)); }); })); t263820->put(NM(2042), Value(true)); copyInto(t263820, ({ const Value t263828[] = {({ const Value t263829[] = {({ const Value t263831 = ({ const Value t263830[] = {s2_106991}; call(G.weekSum_5277, undefined, t263830, uint32_t(1)); }); ({ const Value t263832[] = {Value(function(w19373, "", 1, {}, 2))}; invoke(t263831, NM(16), SITE(173124), t263832, uint32_t(1)); }); })}; call(G.sum3_5077, undefined, t263829, uint32_t(1)); })}; call(G.net3_5279, undefined, t263828, uint32_t(1)); })); Value{t263820}; })}; call(G.ch_5335, undefined, t263818, uint32_t(3)); })})})}; invoke(t263816, NM(2), SITE(173125), t263817, uint32_t(1)); }); });
return made(SHAPE(2572), {TX(2979), ({ const Value t263833[] = {get(s2_106991, NM(2127), SITE(173126))}; call(G.movesText_5158, undefined, t263833, uint32_t(1)); }), glue({TX(3683), get(s2_106991, NM(427), SITE(173127)), TX(15922), get(s2_106991, NM(1983), SITE(173128)), TX(2831), Value(G.WEEKS_5072)}), ({ const Value t263839 = ({ Value t263835; t263835 = ({ const Value t263838 = ({ const Value t263836 = get(s2_106991, NM(2116), SITE(173129)); ({ const Value t263837[] = {Value((-1.0))}; invoke(t263836, NM(54), SITE(173130), t263837, uint32_t(1)); }); }); if (t263838.none()) goto L263834; get(t263838, NM(160), SITE(173131)); }); L263834: t263835; }); truthy(t263839) ? t263839 : TX(2); }), g_106992, G.SCREENS_5338});
}
// function 163155
Value w19466(const Call& c) { (void)c;     Value x_107217 = c[0]; Value y_107218 = c[1]; 
return Value(({ Value t264926 = get(x_107217, NM(551), SITE(174234)); (num(t264926) - num(get(y_107218, NM(551), SITE(174235)))); }));
}
// pumping 164211
Value w19618(const Call& c) { (void)c;     Value t_107543 = c[0]; Value s2_107544 = c[1]; 
return (({ Value t265840 = get(s2_107544, NM(1030), SITE(175360)); !equal(t265840, ({ 0.0; undefined; })); }) ? get(s2_107544, NM(1030), SITE(175359)) : Value((Jmod(num(t_107543), 53.0) > 43.0)));
}
// function 164353
Value w19637(const Call& c) { (void)c;     Value q2_107617 = c[0]; 
return Value((num(q2_107617) / 100.0));
}
// function 164744
Value w19684(const Call& c) { (void)c;   const Value t_107748 = c.fn->held_()[0];  Value q2_107751 = c[0]; 
return Value((less(t_107748, q2_107751, 0) ? ((num(q2_107751) - num(t_107748)) / 0.09) : ((num(t_107748) - num(q2_107751)) / 0.2)));
}
// function 165408
Value w19769(const Call& c) { (void)c;     Value p2_107900 = c[0]; 
(void)({ const Value t266749 = p2_107900; ({ const Value t266750[] = {TX(16545), TX(4076), TX(16546), Value(0.014)}; invoke(t266749, NM(253), SITE(176089), t266750, uint32_t(4)); }); });
(void)({ const Value t266751 = p2_107900; ({ const Value t266752[] = {TX(16547), Value(0.0), TX(4076), Value(0.05)}; invoke(t266751, NM(253), SITE(176090), t266752, uint32_t(4)); }); });
(void)({ const Value t266753 = p2_107900; ({ const Value t266754[] = {Value((-0.29)), Value(0.0), Value(0.2), Value(0.045), TX(16548), Value(1.0)}; invoke(t266753, NM(165), SITE(176091), t266754, uint32_t(6)); }); });
(void)({ const Value t266755 = p2_107900; ({ const Value t266756[] = {Value((-0.285)), Value(0.045), Value(0.19), Value(0.02), TX(2537)}; invoke(t266755, NM(165), SITE(176092), t266756, uint32_t(5)); }); });
(void)({ const Value t266757 = p2_107900; ({ const Value t266758[] = {TX(16549), Value((-0.19)), Value(0.012), Value(0.024), TX(16550)}; invoke(t266757, NM(160), SITE(176093), t266758, uint32_t(5)); }); });
(void)({ const Value t266759 = p2_107900; ({ const Value t266760[] = {Value((-0.29)), Value(0.06), Value(0.05), Value(0.025), TX(16551), Value(1.0), Value(0.01)}; invoke(t266759, NM(165), SITE(176094), t266760, uint32_t(7)); }); });
(void)({ const Value t266761 = p2_107900; ({ const Value t266762[] = {Value(0.1), Value(0.0), Value(0.1), Value(0.012), TX(4072)}; invoke(t266761, NM(165), SITE(176095), t266762, uint32_t(5)); }); });
(void)({ const Value t266763 = p2_107900; ({ const Value t266764[] = {Value(0.09), Value(0.012), Value(0.12), Value(0.012), TX(4085)}; invoke(t266763, NM(165), SITE(176096), t266764, uint32_t(5)); }); });
(void)({ const Value t266765 = p2_107900; ({ const Value t266766[] = {Value(0.13), Value(0.035), Value(0.012), TX(1764)}; invoke(t266765, NM(150), SITE(176097), t266766, uint32_t(4)); }); });
(void)({ const Value t266767 = p2_107900; ({ const Value t266768[] = {Value(0.02), Value(0.14), Value(0.07), Value(0.055), TX(2537), TX(4152), Value(0.008)}; invoke(t266767, NM(165), SITE(176098), t266768, uint32_t(7)); }); });
(void)({ const Value t266769 = p2_107900; ({ const Value t266770[] = {TX(8663), Value(0.055), Value(0.158), Value(0.016), TX(3909)}; invoke(t266769, NM(160), SITE(176099), t266770, uint32_t(5)); }); });
return undefined;
}
// lift5 166571
Value w19973(const Call& c) { (void)c;      
return undefined;
}
// function 167250
Value w20049(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108508 = c[0]; 
double u_108509 = Jmod((num(get(c2_108508, NM(160), SITE(177333))) * 0.13), 1.0); Value a2_108510 = ({ const Value t268412[] = {Value((num(get(get(c2_108508, NM(797), SITE(177334)), NM(12), SITE(177335))) - 0.1)), add(get(get(c2_108508, NM(797), SITE(177336)), NM(12), SITE(177337)), Value(0.9)), Value(((u_108509 < 0.7) ? (u_108509 / 0.7) : 1.0))}; call(G.mix24_5510, undefined, t268412, uint32_t(3)); });
if ((!equal(get(get(c2_108508, NM(78), SITE(177338)), NM(1387), SITE(177339)), TX(4144)) && !equal(get(get(c2_108508, NM(78), SITE(177340)), NM(1387), SITE(177341)), TX(4147)))) {
return undefined;
}
(void)({ const Value t268413 = get(c2_108508, NM(259), SITE(177342)); ({ const Value t268414[] = {({ const Value t268415 = c2_108508; ({ const Value t268416[] = {a2_108510}; invoke(t268415, NM(122), SITE(177343), t268416, uint32_t(1)); }); }), Value(({ Value t268418 = get(get(c2_108508, NM(565), SITE(177344)), NM(8), SITE(177345)); (num(t268418) - ({ double t268417 = (0.03 + ((0.06 * std::fabs(std::sin((num(get(c2_108508, NM(160), SITE(177346))) * 2.0)))) * ((u_108509 < 0.7) ? 1.0 : 0.0))); (t268417 * num(get(get(c2_108508, NM(565), SITE(177347)), NM(87), SITE(177348)))); })); })), Value(function(w20050, "", 1, {c2_108508, Value(u_108509)}, 2))}; invoke(t268413, NM(54), SITE(177349), t268414, uint32_t(3)); }); });
return undefined;
}
// function 167383
Value w20062(const Call& c) { (void)c;     const Value t268512 = listOf(c[0]); Value t_108544 = element(t268512, 0.0); Value q2_108545 = element(t268512, 2.0); 
return listed({t_108544, TX(4420), q2_108545});
}
// function 167483
Value w20091(const Call& c) { Globals& G = *now_; (void)c;     Value __108620 = c[0]; Value n3_108621 = c[1]; 
return listed({Value((std::cos(((num(n3_108621) * num(G.TAU73_5508)) / 6.0)) * 0.026)), Value((std::sin(((num(n3_108621) * num(G.TAU73_5508)) / 6.0)) * 0.026))});
}
// state 167875
Value w20159(const Call& c) { (void)c;      
return made(SHAPE(1633), {Value(0.0)});
}
// function 168066
Value w20190(const Call& c) { (void)c;     Value q2_108901 = c[0]; 
return element(q2_108901, 1.0);
}
// on8 168868
Value w20255(const Call& c) { (void)c;     Value t_109064 = c[0]; Value a2_109065 = c[1]; Value b_109066 = c[2]; 
return Value((less(t_109064, a2_109065, 3) && less(t_109064, b_109066, 0)));
}
// onlooker 169243
Value w20263(const Call& c) { (void)c;     Value t_109102 = c[0]; Value c2_109103 = c[1]; Value d_109104 = c[2]; Value t269890 = c[3]; if (t269890.undef()) t269890 = Value(({ Value t269891 = get(get(c2_109103, NM(457), SITE(178277)), NM(167), SITE(178278)); (num(t269891) - (num(d_109104) * 0.9)); })); Value x_109105 = t269890; 
return ({ Value t269892 = (equal(get(c2_109103, NM(700), SITE(178279)), TX(2973)) ? TX(1293) : TX(3400)); Value t269893 = (less(t_109102, Value(7.1), 0) ? listed({listed({Value(0.0), x_109105, TX(1290)})}) : listed({listed({Value(7.1), x_109105, TX(1290)}), listed({Value(8.9), x_109105, TX(88), Value(object())}), listed({Value(9.6), Value((num(x_109105) - (num(d_109104) * 0.6))), TX(365)}), listed({Value(11.3), Value((num(x_109105) - (num(d_109104) * 0.6))), TX(1323)})})); f5680(t_109102, t269892, t269893, made(SHAPE(915), {d_109104, Value(1.0)})); });
}
// mix 169248
Value w20276(const Call& c) { (void)c;     Value c2_109123 = c[0]; 
return f6198(({ Obj* t269921 = object(2); copyInto(t269921, c2_109123); t269921->put(NM(1316), TX(2463)); Value{t269921}; }));
}
// function 169813
Value w20358(const Call& c) { (void)c;   const double a2_109333 = num(c.fn->held_()[0]); const Value f3_109339 = c.fn->held_()[1]; const double b_109340 = num(c.fn->held_()[2]);  Value p_109341 = c[0]; 
return ({ const Value t270429 = p_109341; ({ const Value t270430[] = {Value((a2_109333 + 0.32)), Value((Jmax(0.015, (0.95 * (1.0 - (num(f3_109339) * num(f3_109339))))) + b_109340)), Value(function(w20359, "", 1, {f3_109339}, 2))}; invoke(t270429, NM(463), SITE(178703), t270430, uint32_t(3)); }); });
}
// function 169895
Value w20382(const Call& c) { (void)c;     Value p2_109413 = c[0]; 
(void)({ const Value t270632 = p2_109413; ({ const Value t270633[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1838), Value(1.0), Value(0.02)}; invoke(t270632, NM(165), SITE(178866), t270633, uint32_t(7)); }); });
(void)({ const Value t270634 = p2_109413; ({ const Value t270635[] = {listed({listed({Value((-0.07)), Value(0.03)}), listed({Value((-0.17)), Value(0.15)})}), TX(1838), Value(0.02)}; invoke(t270634, NM(290), SITE(178867), t270635, uint32_t(3)); }); });
return undefined;
}
// function 169941
Value w20401(const Call& c) { (void)c;     Value c2_109450 = c[0]; 
return Value(!looseEqual(get(c2_109450, NM(2253), SITE(178924)), null));
}
// function 170423
Value w20461(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_109588 = c[0]; 
return ({ const bool t271140 = !truthy(({ const Value t271136 = get(self, NM(2182), SITE(179315)); ({ const Value t271137[] = {k_109588}; invoke(t271136, NM(58), SITE(179316), t271137, uint32_t(1)); }); })); !t271140 ? Value(t271140) : ({ const Value t271138 = get(self, NM(2182), SITE(179317)); ({ const Value t271139[] = {k_109588}; invoke(t271138, NM(246), SITE(179318), t271139, uint32_t(1)); }); }); });
}
// function 170886
Value w20516(const Call& c) { (void)c;   const Value q2_109757 = c.fn->held_()[0]; const Value now4_109754 = c.fn->held_()[1];   
return Value(({ Value t271872 = element(q2_109757, 4.0); (num(t271872) - num(call(now4_109754, undefined, nullptr, uint32_t(0)))); }));
}
// function 171029
Value w20548(const Call& c) { (void)c;     Value q3_109830 = c[0]; 
return Value(equal(get(q3_109830, NM(50), SITE(180375)), TX(16982)));
}
// function 171129
Value w20566(const Call& c) { (void)c;   const Value G17_109848 = c.fn->held_()[0]; const double up6_109856 = num(c.fn->held_()[1]);  Value p2_109905 = c[0]; 
for (Walk t272491(get(G17_109848, NM(1763), SITE(180647))); t272491.next();) { Value m3_109906 = t272491.now();
(void)({ const Value t272492 = p2_109905; ({ const Value t272493[] = {m3_109906, Value(0.0), Value(function(w20567, "", 1, {Value(up6_109856), G17_109848}, 2))}; invoke(t272492, NM(463), SITE(180648), t272493, uint32_t(3)); }); });
}
return undefined;
}
// function 171297
Value w20593(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110014 = c[0]; 
return ({ const Value t272706[] = {p2_110014, made(SHAPE(2757), {Value(1.0)})}; call(G.mug_1819, undefined, t272706, uint32_t(2)); });
}
// engine 172178
Value w20750(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_110372 = c.fn->held_()[0];  Value on13_110373 = c[0]; 
(void)({ const Value t273658 = ({ const Value t273657 = get(self, NM(2216), SITE(181714)); truthy(t273657) ? t273657 : on13_110373; }); set(self, NM(2216), t273658, SITE(181715)); t273658; });
(void)({ Value t273660; t273660 = ({ const Value t273661 = get(self, NM(3637), SITE(181716)); const Value t273662 = get(t273661, NM(2049), SITE(181717)); if (t273662.none()) goto L273659; ({ const Value t273663[] = {(truthy(on13_110373) ? ({ const Value t273669 = ({ const Value t273668 = ({ Value t273665; t273665 = ({ const Value t273666 = q2_110372; const Value t273667 = get(t273666, NM(2355), SITE(181718)); if (t273667.none()) goto L273664; call(t273667, t273666, nullptr, uint32_t(0)); }); L273664: t273665; }); truthy(t273668) ? t273668 : get(get(self, NM(208), SITE(181719)), NM(2355), SITE(181720)); }); truthy(t273669) ? t273669 : null; }) : null)}; call(t273662, t273661, t273663, uint32_t(1)); }); }); L273659: t273660; });
return undefined;
}
// tree5 172292
Value w20773(const Call& c) { (void)c;     Value p_110449 = c[0]; Value x_110450 = c[1]; Value y_110451 = c[2]; Value h4_110452 = c[3]; Value R5_110453 = c[4]; 
Box* arm3_110454 = box();
arm3_110454->v = Value(function(w20774, "arm3", 5, {p_110449, Value(reinterpret_cast<uint64_t>(arm3_110454), 0), R5_110453}, 2));
(void)({ const Value t273784[] = {x_110450, y_110451, Value((num(h4_110452) * 0.3)), Value((M_PI / 2.0)), Value((num(h4_110452) * 0.032))}; call(arm3_110454->v, undefined, t273784, uint32_t(5)); });
return undefined;
}
// inked 172976
Value w20861(const Call& c) { (void)c;     Value p_110854 = c[0]; Value L3_110855 = c[1]; Value u_110856 = c[2]; Value col_110857 = c[3]; Value w_110858 = c[4]; 
double all6_110859 = 0.0; Box* was_110860 = box(null);
Value len2_110861 = Value(array());
for (Walk t274797(L3_110855); t274797.next();) { Value q2_110864 = t274797.now();
{
double d_110865 = (truthy(({ const Value t274801 = q2_110864; !truthy(t274801) ? t274801 : was_110860->v; })) ? ({ double t274800 = ({ Value t274798 = element(q2_110864, 0.0); (num(t274798) - num(element(was_110860->v, 0.0))); }); Jhypot(t274800, ({ Value t274799 = element(q2_110864, 1.0); (num(t274799) - num(element(was_110860->v, 1.0))); })); }) : 0.0);
(void)({ const Value t274802 = len2_110861; ({ const Value t274803[] = {Value(d_110865)}; invoke(t274802, NM(2), SITE(182347), t274803, uint32_t(1)); }); });
(void)(all6_110859 = (all6_110859 + d_110865));
(void)(was_110860->v = ({ const Value t274804 = q2_110864; truthy(t274804) ? t274804 : null; }));
}
}
Box* left_110862 = box(Value((all6_110859 * num(u_110856)))); Box* tip2_110863 = box(element(L3_110855, 0.0));
(void)(was_110860->v = null);
(void)({ const Value t274805 = get(p_110854, NM(7), SITE(182348)); invoke(t274805, NM(186), SITE(182349), nullptr, uint32_t(0)); });
(void)({ const Value t274806 = L3_110855; ({ const Value t274807[] = {Value(function(w20862, "", 2, {Value(reinterpret_cast<uint64_t>(was_110860), 0), Value(reinterpret_cast<uint64_t>(left_110862), 0), p_110854, len2_110861, Value(reinterpret_cast<uint64_t>(tip2_110863), 0)}, 2))}; invoke(t274806, NM(21), SITE(182350), t274807, uint32_t(1)); }); });
(void)({ const Value t274808 = col_110857; set(get(p_110854, NM(7), SITE(182351)), NM(185), t274808, SITE(182352)); t274808; });
(void)({ Value t274810 = get(p_110854, NM(7), SITE(182354)); ({ const double t274809 = Jmax(num(w_110858), (0.8 / num(get(p_110854, NM(87), SITE(182353))))); set(t274810, NM(189), Value(t274809), SITE(182355)); t274809; }); });
(void)({ Value t274813 = get(p_110854, NM(7), SITE(182358)); ({ const Value t274812 = ({ const Value t274811 = TX(109); set(get(p_110854, NM(7), SITE(182356)), NM(184), t274811, SITE(182357)); t274811; }); set(t274813, NM(183), t274812, SITE(182359)); t274812; }); });
if (less(u_110856, Value(0.0), 1)) {
(void)({ const Value t274814 = get(p_110854, NM(7), SITE(182360)); invoke(t274814, NM(190), SITE(182361), nullptr, uint32_t(0)); });
}
return tip2_110863->v;
}
// function 173762
Value w20939(const Call& c) { Globals& G = *now_; (void)c;     Value p_111267 = c[0]; 
(void)({ const Value t276001 = p_111267; ({ const Value t276002[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU82_5813, G.INK18_5814, Value(0.0052)}; invoke(t276001, NM(202), SITE(183488), t276002, uint32_t(7)); }); });
(void)({ const Value t276003 = p_111267; ({ const Value t276004[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU82_5813, TX(2715), Value(0.003)}; invoke(t276003, NM(202), SITE(183489), t276004, uint32_t(7)); }); });
(void)({ const Value t276005 = p_111267; ({ const Value t276006[] = {listed({listed({Value((-0.012)), Value(0.012)}), listed({Value((-0.004)), Value(0.015)})}), TX(7179), Value(0.005)}; invoke(t276005, NM(210), SITE(183490), t276006, uint32_t(3)); }); });
return undefined;
}
// M7 173874
Value f20970(Value a3_111387, Value b2_111388, Value up6_111360) { 
return ({ const Value t276218 = a3_111387; ({ const Value t276219[] = {Value(function(w20971, "", 2, {b2_111388, up6_111360}, 2))}; invoke(t276218, NM(16), SITE(183585), t276219, uint32_t(1)); }); });
}
// constructor 174003
Value w20987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_111421 = c[0]; Value name_111422 = c[1]; Value heard_111423 = c[2]; 
(void)({ const Value t276259 = app_111421; set(self, NM(3637), t276259, SITE(183604)); t276259; });
(void)({ const Value t276260 = heard_111423; set(self, NM(1978), t276260, SITE(183605)); t276260; });
Value b_111424 = ({ const Value t276263 = ({ const Value t276261 = global(NM(5), SITE(183606)); ({ const Value t276262[] = {TX(13995)}; invoke(t276261, NM(41), SITE(183607), t276262, uint32_t(1)); }); }); set(self, NM(84), t276263, SITE(183608)); t276263; });
(void)({ const Value t276264 = TX(13995); set(b_111424, NM(128), t276264, SITE(183609)); t276264; });
(void)({ const Value t276265 = name_111422; set(b_111424, NM(2418), t276265, SITE(183610)); t276265; });
(void)({ const Value t276266 = TX(17395); set(b_111424, NM(92), t276266, SITE(183611)); t276266; });
(void)({ const Value t276267 = get(b_111424, NM(3656), SITE(183612)); set(self, NM(167), t276267, SITE(183613)); t276267; });
(void)({ const Value t276270 = ({ const Value t276268 = get(self, NM(167), SITE(183614)); ({ const Value t276269[] = {TX(20)}; invoke(t276268, NM(43), SITE(183615), t276269, uint32_t(1)); }); }); set(self, NM(7), t276270, SITE(183616)); t276270; });
(void)({ const double t276271 = 0.0; set(self, NM(160), Value(t276271), SITE(183617)); t276271; });
(void)({ Value t276273; t276273 = ({ const Value t276275 = ({ const Value t276274 = get(global(NM(697), SITE(183618)), NM(5), SITE(183619)); if (t276274.none()) goto L276272; get(t276274, NM(4113), SITE(183620)); }); if (t276275.none()) goto L276272; const Value t276276 = get(t276275, NM(2424), SITE(183621)); if (t276276.none()) goto L276272; ({ const Value t276277[] = {TX(17002), Value(function(w20988, "", 0, {self}, 2))}; call(t276276, t276275, t276277, uint32_t(2)); }); }); L276272: t276273; });
return self;
}
// back 175084
Value w21127(const Call& c) { (void)c;     Value p_112037 = c[0]; 
(void)({ const Value t277840 = p_112037; ({ const Value t277841[] = {Value((-0.1)), Value(2.2), Value(6.0), Value(0.4), TX(4245)}; invoke(t277840, NM(165), SITE(184584), t277841, uint32_t(5)); }); });
return undefined;
}
// function 176061
Value w21296(const Call& c) { (void)c;   const double W9_112432 = num(c.fn->held_()[0]); const double H6_112433 = num(c.fn->held_()[1]); const double Y_112431 = num(c.fn->held_()[2]);  Value p2_112453 = c[0]; 
(void)({ const Value t279066 = p2_112453; ({ const Value t279067[] = {Value(0.0), Value(0.0), Value(W9_112432), Value(H6_112433), TX(17537), Value(0.0)}; invoke(t279066, NM(165), SITE(185055), t279067, uint32_t(6)); }); });
{ double i_112454 = 0.0;
for (; ((i_112454 * 0.19) < H6_112433); (i_112454 = (i_112454 + 1.0))) {
(void)({ const Value t279069 = p2_112453; ({ const Value t279070[] = {listed({listed({Value(0.0), Value(((i_112454 * 0.19) - Y_112431))}), listed({Value(W9_112432), Value(((i_112454 * 0.19) - Y_112431))})}), TX(17538), Value(0.004)}; invoke(t279069, NM(210), SITE(185056), t279070, uint32_t(3)); }); });
} }
return undefined;
}
// ridge8 176457
Value f21326(double n3_112569, double hi_112570, Value c3_112571, double k_112572, Value y_112565, Value w_112564, Value p_112563) { Globals& G = *now_; 
Value l_112573 = listed({listed({Value((-0.2)), Value((num(y_112565) - 0.3))})});
{ double i_112574 = 0.0;
for (; (i_112574 <= n3_112569); (i_112574 = (i_112574 + 1.0))) {
(void)({ const Value t279258 = l_112573; ({ const Value t279259[] = {listed({Value((({ double t279260 = (i_112574 / n3_112569); (t279260 * num(add(w_112564, Value(0.4)))); }) - 0.2)), add(y_112565, Value((hi_112570 * (0.35 + (0.65 * num(({ const Value t279261[] = {Value(k_112572), Value(i_112574)}; call(G.hash_260, undefined, t279261, uint32_t(2)); })))))))})}; invoke(t279258, NM(2), SITE(185234), t279259, uint32_t(1)); }); });
} }
(void)({ const Value t279262 = l_112573; ({ const Value t279263[] = {listed({add(w_112564, Value(0.2)), Value((num(y_112565) - 0.3))})}; invoke(t279262, NM(2), SITE(185235), t279263, uint32_t(1)); }); });
(void)({ const Value t279264 = p_112563; ({ const Value t279265[] = {l_112573, c3_112571, Value(0.0)}; invoke(t279264, NM(259), SITE(185236), t279265, uint32_t(3)); }); });
return undefined;
}
// live 177460
Value w21504(const Call& c) { Globals& G = *now_; (void)c;     Value p_113074 = c[0]; Value t_113075 = c[1]; Value q2_113076 = c[2]; 
(void)({ const Value t280714 = q2_113076; ({ const Value t280715[] = {p_113074, t_113075, TX(2543), Value(1.35), made(SHAPE(1082), {TX(1269), Value(1.0)})}; invoke(t280714, NM(2057), SITE(185882), t280715, uint32_t(5)); }); });
(void)({ const Value t280716 = q2_113076; ({ const Value t280717[] = {p_113074, t_113075, TX(2972), Value(3.65), made(SHAPE(1092), {Value((-1.0)), TX(1269), Value(1.0)})}; invoke(t280716, NM(2057), SITE(185883), t280717, uint32_t(5)); }); });
Value l_113077 = Value(array());
{ double i_113078 = 0.0;
for (; (i_113078 <= 12.0); (i_113078 = (i_113078 + 1.0))) {
{
double u_113079 = (i_113078 / 12.0);
(void)({ const Value t280719 = l_113077; ({ const Value t280720[] = {listed({({ const Value t280721[] = {Value(1.74), Value(3.26), Value(u_113079)}; call(G.mix39_5944, undefined, t280721, uint32_t(3)); }), Value((1.09 - ((((0.1 * 4.0) * u_113079) * (1.0 - u_113079)) * (1.0 + (0.1 * num(({ const Value t280722[] = {Value((num(t_113075) * 2.0))}; call(G.sin11_5945, undefined, t280722, uint32_t(1)); })))))))})}; invoke(t280719, NM(2), SITE(185884), t280720, uint32_t(1)); }); });
}
} }
(void)({ const Value t280723 = p_113074; ({ const Value t280724[] = {l_113077, G.INK22_5942, Value(0.03)}; invoke(t280723, NM(210), SITE(185885), t280724, uint32_t(3)); }); });
(void)({ const Value t280725 = p_113074; ({ const Value t280726[] = {l_113077, TX(4107), Value(0.018)}; invoke(t280725, NM(210), SITE(185886), t280726, uint32_t(3)); }); });
return undefined;
}
// dusk 177500
Value w21512(const Call& c) { (void)c;     Value q2_113091 = c[0]; 
Value e_113092 = ({ Value t280764; t280764 = ({ const Value t280767 = ({ const Value t280766 = ({ const Value t280765 = get(q2_113091, NM(334), SITE(185905)); if (t280765.none()) goto L280763; get(t280765, NM(78), SITE(185906)); }); if (t280766.none()) goto L280763; get(t280766, NM(2064), SITE(185907)); }); if (t280767.none()) goto L280763; get(t280767, NM(76), SITE(185908)); }); L280763: t280764; });
return made(SHAPE(2897), {listed({Value(1.75), Value(0.3), Value(0.72)}), listed({Value(4.92), Value(2.86), Value(0.3), Value(2.2)}), Value(7.6), Value(0.6), listed({Value(140.0), Value(124.0), Value(142.0)}), listed({listed({Value(1.8), Value(2.4), Value(2.6), Value(2.4), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.5)}), listed({Value(5.6), Value(2.2), Value(3.0), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(4674), Value((-11.0)), Value(0.6), Value(0.7)}), listed({Value(2.6), TX(4807), Value((-11.0)), Value(0.8), Value(0.6)}), listed({Value(5.0), TX(18042), Value((-17.0)), Value(0.1), Value(0.7)})}), Value(function(w21513, "back", 3, {e_113092}, 2)), Value(function(w21514, "live", 3, {e_113092}, 2)), Value(function(w21516, "over", 1, {}, 2))});
}
// live 177888
Value w21580(const Call& c) { Globals& G = *now_; (void)c;     Value p_113302 = c[0]; Value t_113303 = c[1]; Value q3_113304 = c[2]; 
double y_113305 = ((num(get(q3_113304, NM(227), SITE(186140))) * 0.3) + 0.06);
(void)({ const Value t281266 = p_113302; ({ const Value t281267[] = {Value(0.46), Value(0.3), Value(0.4), Value(0.03)}; invoke(t281266, NM(346), SITE(186141), t281267, uint32_t(4)); }); });
(void)({ const Value t281268 = p_113302; ({ const Value t281269[] = {Value(0.46), Value((y_113305 - 0.085)), Value(0.16), Value(0.02), TX(18130), Value(0.0)}; invoke(t281268, NM(252), SITE(186142), t281269, uint32_t(6)); }); });
(void)({ const Value t281270 = p_113302; ({ const Value t281271[] = {Value(0.46), Value(y_113305), Value(0.095), TX(18114), G.INK22_5942, Value(0.003)}; invoke(t281270, NM(150), SITE(186143), t281271, uint32_t(6)); }); });
(void)({ const Value t281272 = p_113302; ({ const Value t281273[] = {Value(0.46), Value(y_113305), Value(0.072), TX(18115), TX(18116), Value(0.002)}; invoke(t281272, NM(150), SITE(186144), t281273, uint32_t(6)); }); });
(void)({ const Value t281274 = p_113302; ({ const Value t281275[] = {Value(0.46), Value(y_113305), Value(0.02), TX(1764), G.INK22_5942, Value(0.002)}; invoke(t281274, NM(150), SITE(186145), t281275, uint32_t(6)); }); });
(void)({ const Value t281276 = p_113302; ({ const Value t281277[] = {TX(18117), Value(0.46), Value((y_113305 - 0.05)), Value(0.03), TX(17826)}; invoke(t281276, NM(160), SITE(186146), t281277, uint32_t(5)); }); });
(void)({ const Value t281278 = p_113302; ({ const Value t281279[] = {Value(0.54), Value((y_113305 - 0.07)), Value(0.02), Value(0.012), TX(17906), G.INK22_5942, Value(0.001), Value(0.0014)}; invoke(t281278, NM(165), SITE(186147), t281279, uint32_t(8)); }); });
return undefined;
}
// live 177986
Value w21595(const Call& c) { Globals& G = *now_; (void)c;     Value p_113362 = c[0]; Value t_113363 = c[1]; Value q3_113364 = c[2]; 
bool go4_113365 = (equal(get(q3_113364, NM(1066), SITE(186221)), TX(14140)) && less(({ const Value t281445[] = {q3_113364, t_113363}; call(G.now3_5991, undefined, t281445, uint32_t(2)); }), Value(0.6), 1));
(void)({ double t281451 = (num(({ const Value t281446[] = {q3_113364, Value(1.3)}; call(G.pit2_5989, undefined, t281446, uint32_t(2)); })) - (go4_113365 ? 0.13 : 0.0)); f6343(p_113362, TX(3251), 0.66, Value(t281451), 1.3, made(SHAPE(2916), {t_113363, (go4_113365 ? TX(2203) : TX(1269)), listed({Value(0.2), Value((-0.34))}), listed({Value((-0.1)), Value((-0.44))}), TX(4761), (go4_113365 ? Value(0.0) : Value(function(w21596, "", 2, {}, 2))), ({ const Value t281447 = q3_113364; ({ const Value t281448[] = {TX(3251), t_113363}; invoke(t281447, NM(2359), SITE(186222), t281448, uint32_t(2)); }); }), (truthy(({ const Value t281449 = q3_113364; ({ const Value t281450[] = {TX(3251), t_113363}; invoke(t281449, NM(2359), SITE(186223), t281450, uint32_t(2)); }); })) ? TX(2) : ((Jmod(num(t_113363), 12.0) > 8.0) ? TX(2813) : TX(2))), TX(4733)})); });
if (go4_113365) {
(void)({ const Value t281452 = p_113362; ({ const Value t281453[] = {Value((0.66 + 0.05)), Value(((num(({ const Value t281454[] = {q3_113364, Value(1.3)}; call(G.pit2_5989, undefined, t281454, uint32_t(2)); })) - 0.13) + 0.305)), Value(function(w21598, "", 1, {}, 2)), Value((-0.07))}; invoke(t281452, NM(463), SITE(186224), t281453, uint32_t(4)); }); });
}
return undefined;
}
// photo 177999
Value w21600(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113371 = c[0]; 
return ({ const Value t281471[] = {Value(0.62), Value(0.0), Value(function(w21601, "", 3, {}, 2)), made(SHAPE(2917), {listed({Value(214.0), Value(200.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.25)})}), Value(function(w21603, "live", 3, {}, 2))})}; call(G.FLAT3_5985, undefined, t281471, uint32_t(4)); });
}
// naninear 178227
Value w21651(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113532 = c[0]; 
return ({ const Value t281851[] = {Value(1.7), Value(0.0), Value(function(w21652, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(250.0), Value(240.0), Value(214.0)}), listed({listed({Value(1.4), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(18002), Value((-18.0)), Value(0.7), Value(0.8)}), listed({Value(2.6), TX(18004), Value((-16.0)), Value(0.9), Value(0.6)})}), Value(function(w21653, "live", 3, {}, 2))})}; call(G.FLAT3_5985, undefined, t281851, uint32_t(4)); });
}
// twohold 178407
Value w21685(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113639 = c[0]; 
return ({ const Value t282119[] = {Value(2.1), Value(0.0), Value(function(w21686, "", 3, {}, 2)), made(SHAPE(2905), {listed({Value(246.0), Value(236.0), Value(218.0)}), listed({listed({Value(1.0), TX(18033), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w21688, "live", 3, {}, 2))})}; call(G.FLAT3_5985, undefined, t282119, uint32_t(4)); });
}
// live 178547
Value w21721(const Call& c) { Globals& G = *now_; (void)c;     Value p_113745 = c[0]; Value t_113746 = c[1]; Value q3_113747 = c[2]; 
double y_113748 = ((num(get(q3_113747, NM(227), SITE(186640))) / 2.0) + 0.05); Value d_113749 = (equal(get(q3_113747, NM(1066), SITE(186641)), TX(8754)) ? ({ const Value t282325[] = {({ const Value t282326[] = {q3_113747, t_113746}; call(G.now3_5991, undefined, t282326, uint32_t(2)); }), Value(0.5), Value(0.9)}; call(G.st3_5844, undefined, t282325, uint32_t(3)); }) : Value(0.0)); double s2_113750 = ({ double t282328 = (0.16 * num(({ const Value t282327[] = {Value((num(t_113746) * 1.9))}; call(G.sin11_5945, undefined, t282327, uint32_t(1)); }))); (t282328 * (truthy(get(q3_113747, NM(557), SITE(186642))) ? 0.0 : 1.0)); });
(void)f6351(p_113745, TX(4793), Value(0.14), Value((y_113748 + 0.02)), Value((-0.05)), 1.05, get(G.CUFF_5994, NM(2082), SITE(186643)));
(void)({ const Value t282329 = p_113745; ({ const Value t282330[] = {Value(0.31), Value(((y_113748 + 0.01) - (0.06 * num(d_113749)))), Value(function(w21722, "", 1, {}, 2)), Value(s2_113750)}; invoke(t282329, NM(463), SITE(186644), t282330, uint32_t(4)); }); });
(void)({ double t282332 = (0.6 - (0.08 * num(d_113749))); double t282333 = ((y_113748 - 0.19) + (0.05 * num(d_113749))); f6351(p_113745, TX(257), Value(t282332), Value(t282333), Value(0.16), 0.95, ({ Obj* t282331 = object(2); copyInto(t282331, get(G.CUFF_5994, NM(2139), SITE(186645))); t282331->put(NM(152), Value((-1.0))); Value{t282331}; })); });
return undefined;
}
// function 179041
Value w21796(const Call& c) { Globals& G = *now_; (void)c;     Value l_113920 = c[0]; 
return ({ const Value t283038 = l_113920; !truthy(t283038) ? t283038 : ({ const Value t283037[] = {l_113920}; call(G.useHorns2_5204, undefined, t283037, uint32_t(1)); }); });
}
// done 179348
Value w21840(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r_113986 = c[0]; 
if (truthy(get(get(self, NM(78), SITE(187775)), NM(2115), SITE(187776)))) {
(void)eraseName(get(get(self, NM(78), SITE(187777)), NM(2115), SITE(187778)), NM(1022));
}
Value was_113987 = get(self, NM(78), SITE(187779));
(void)({ const Value t283433 = f5482(get(self, NM(78), SITE(187780)), r_113986); set(self, NM(78), t283433, SITE(187781)); t283433; });
(void)({ const Value t283434 = self; ({ const Value t283435[] = {was_113987}; invoke(t283434, NM(2192), SITE(187782), t283435, uint32_t(1)); }); });
if (truthy(({ const Value t283441 = ({ const Value t283436 = listed({TX(3427), TX(3428)}); ({ const Value t283437[] = {({ Value t283439; t283439 = ({ const Value t283440 = get(get(self, NM(78), SITE(187783)), NM(2115), SITE(187784)); if (t283440.none()) goto L283438; get(t283440, NM(1822), SITE(187785)); }); L283438: t283439; })}; invoke(t283436, NM(311), SITE(187786), t283437, uint32_t(1)); }); }); !truthy(t283441) ? t283441 : Value(!truthy(get(get(get(self, NM(78), SITE(187787)), NM(2115), SITE(187788)), NM(2214), SITE(187789)))); }))) {
(void)({ const Value t283443 = ({ const Value t283442[] = {get(self, NM(78), SITE(187790)), TX(3420)}; call(G.act2_7404, undefined, t283442, uint32_t(2)); }); set(self, NM(78), t283443, SITE(187791)); t283443; });
}
(void)({ const Value t283444 = self; ({ const Value t283445[] = {TX(3111), was_113987, get(self, NM(78), SITE(187792))}; invoke(t283444, NM(713), SITE(187793), t283445, uint32_t(3)); }); });
(void)({ const Value t283446 = self; invoke(t283446, NM(35), SITE(187794), nullptr, uint32_t(0)); });
return ({ Value t283448; t283448 = ({ const Value t283451 = ({ const Value t283450 = ({ const Value t283449 = get(get(self, NM(78), SITE(187795)), NM(2115), SITE(187796)); truthy(t283449) ? t283449 : get(get(self, NM(78), SITE(187797)), NM(2074), SITE(187798)); }); if (t283450.none()) goto L283447; get(t283450, NM(2062), SITE(187799)); }); if (t283451.none()) goto L283447; get(t283451, NM(39), SITE(187800)); }); L283447: t283448; });
}
// function 179440
Value w21854(const Call& c) { (void)c;   const Value e_114007 = c.fn->held_()[0];  Value t_114023 = c[0]; 
return ({ const Value t283620 = get(e_114007, NM(91), SITE(188032)); ({ const Value t283621[] = {t_114023}; invoke(t283620, NM(311), SITE(188033), t283621, uint32_t(1)); }); });
}
// function 179511
Value w21889(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_114102 = c[0]; 
return ({ const Value t283910 = self; ({ const Value t283911[] = {c2_114102}; invoke(t283910, NM(1420), SITE(188326), t283911, uint32_t(1)); }); });
}
// function 179552
Value w21910(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_114147 = c[0]; 
return glue({TX(18448), Value((num(({ const Value t284077 = get(self, NM(75), SITE(188469)); ({ const Value t284078[] = {c2_114147}; invoke(t284077, NM(2), SITE(188470), t284078, uint32_t(1)); }); })) - 1.0)), TX(14081), (truthy(get(c2_114147, NM(710), SITE(188471))) ? TX(14082) : TX(2)), TX(14088), ({ const Value t284079[] = {get(c2_114147, NM(2034), SITE(188472))}; call(G.h3_6018, undefined, t284079, uint32_t(1)); }), (truthy(({ const Value t284081[] = {c2_114147}; call(G.sum4_6021, undefined, t284081, uint32_t(1)); })) ? glue({TX(18325), ({ const Value t284080[] = {c2_114147}; call(G.sum4_6021, undefined, t284080, uint32_t(1)); }), TX(18313)}) : TX(2)), TX(4922)});
}
// starts 180825
Value w22091(const Call& c) { Globals& G = *now_; (void)c;      
Value t_114490 = get(G.host3_6039, NM(581), SITE(189728)); double v_114491 = std::fabs(num(({ const Value t285376 = get(t_114490, NM(1909), SITE(189729)); truthy(t285376) ? t285376 : Value(0.0); })));
return Value(((equal(get(t_114490, NM(38), SITE(189730)), Value(1.0)) && !((num(get(t_114490, NM(2625), SITE(189731))) - v_114491) > 8.0)) && ((v_114491 < 3.0) || (equal(get(G.S36_6058, NM(1161), SITE(189732)), TX(39)) && (equal(get(t_114490, NM(1822), SITE(189733)), Value(0.0)) || (equal(get(t_114490, NM(1822), SITE(189734)), Value(1.0)) && less(get(t_114490, NM(72), SITE(189735)), Value(0.0), 0)))))));
}
// setHand 180892
Value w22103(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.handSelf_6153 = equal(get(G.S36_6058, NM(1161), SITE(189772)), TX(2874)));
(void)(G.heldIn_6170 = get(get(G.host3_6039, NM(581), SITE(189773)), NM(38), SITE(189774)));
(void)({ const Value t285405[] = {Value(true)}; call(G.hand6_6154, undefined, t285405, uint32_t(1)); });
(void)({ const Value t285406[] = {glue({call(G.handName_6149, undefined, nullptr, uint32_t(0)), TX(18708)}), (truthy(call(G.easy_6214, undefined, nullptr, uint32_t(0))) ? TX(18709) : (G.handSelf_6153 ? TX(18710) : TX(18711))), Value(1800.0)}; call(G.say4_7585, undefined, t285406, uint32_t(3)); });
return undefined;
}
// untag 181754
Value w22316(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t286466[] = {G.tagT_6318}; call(global(NM(1253), SITE(190712)), undefined, t286466, uint32_t(1)); });
(void)({ const bool t286467 = true; set(G.TAG2_6317, NM(1096), Value(t286467), SITE(190713)); t286467; });
return undefined;
}
// pick 182381
Value w22405(const Call& c) { Globals& G = *now_; (void)c;     Value i_114849 = c[0]; 
(void)({ const Value t287026 = i_114849; set(G.S36_6058, NM(148), t287026, SITE(191175)); t287026; });
(void)f6375(undefined);
(void)f6388();
return undefined;
}
// function 182427
Value w22437(const Call& c) { Globals& G = *now_; (void)c;     Value e_114870 = c[0]; 
if (truthy(({ const Value t287103 = ({ const Value t287102 = ({ const Value t287101 = ({ Value t287097; t287097 = ({ const Value t287098 = get(e_114870, NM(3659), SITE(191248)); const Value t287099 = get(t287098, NM(2431), SITE(191249)); if (t287099.none()) goto L287096; ({ const Value t287100[] = {TX(19201)}; call(t287099, t287098, t287100, uint32_t(1)); }); }); L287096: t287097; }); truthy(t287101) ? t287101 : get(e_114870, NM(4193), SITE(191250)); }); truthy(t287102) ? t287102 : get(e_114870, NM(4194), SITE(191251)); }); truthy(t287103) ? t287103 : get(e_114870, NM(4195), SITE(191252)); }))) {
return undefined;
}
Value k_114871 = get(e_114870, NM(1297), SITE(191253));
if (truthy(({ const Value t287104 = listed({TX(19202), TX(19203), TX(14517), TX(14515), TX(19140)}); ({ const Value t287105[] = {k_114871}; invoke(t287104, NM(311), SITE(191254), t287105, uint32_t(1)); }); }))) {
(void)({ const Value t287106 = e_114870; invoke(t287106, NM(2426), SITE(191255), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t287107 = G.held5_6360; ({ const Value t287108[] = {k_114871}; invoke(t287107, NM(58), SITE(191256), t287108, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t287109 = G.held5_6360; ({ const Value t287110[] = {k_114871}; invoke(t287109, NM(246), SITE(191257), t287110, uint32_t(1)); }); });
if (truthy(G.hello_6259)) {
return ({ const Value t287111 = G.hello_6259; ({ const Value t287112[] = {k_114871}; invoke(t287111, NM(220), SITE(191258), t287112, uint32_t(1)); }); });
}
if (truthy(({ const bool t287113 = !truthy(get(G.S36_6058, NM(2408), SITE(191259))); t287113 ? Value(t287113) : call(G.away2_6349, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
if ((equal(k_114871, TX(19204)) || equal(k_114871, TX(19202)))) {
(void)({ const Value t287114[] = {Value(1.0)}; call(G.setGas_6119, undefined, t287114, uint32_t(1)); });
} else {
if ((equal(k_114871, TX(19205)) || equal(k_114871, TX(19203)))) {
(void)({ const Value t287115[] = {Value((truthy(get(e_114870, NM(4196), SITE(191260))) ? 1.0 : 0.8))}; call(G.setBrake_6120, undefined, t287115, uint32_t(1)); });
} else {
if ((equal(k_114871, TX(19206)) || equal(k_114871, TX(14515)))) {
(void)call(G.upDown_6145, undefined, nullptr, uint32_t(0));
} else {
if ((equal(k_114871, TX(19207)) || equal(k_114871, TX(14517)))) {
(void)call(G.downDown_6216, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114871, TX(19140))) {
(void)call(G.aDown_6199, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114871, TX(19208))) {
{
(void)(G.byKey2_6143 = 1.0);
(void)call(G.foot7_6144, undefined, nullptr, uint32_t(0));
}
} else {
if (equal(k_114871, TX(19209))) {
(void)({ const Value t287116 = G.host3_6039; ({ const Value t287117[] = {TX(3121)}; invoke(t287116, NM(2389), SITE(191261), t287117, uint32_t(1)); }); });
} else {
if (equal(k_114871, TX(19210))) {
(void)call(G.handDown_6165, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114871, TX(19211))) {
(void)({ const Value t287118[] = {Value(true)}; call(G.horn2_6177, undefined, t287118, uint32_t(1)); });
} else {
if ((equal(k_114871, TX(19212)) && equal(get(G.S36_6058, NM(353), SITE(191262)), TX(2874)))) {
(void)f6431();
} else {
if (equal(k_114871, TX(19213))) {
(void)call(G.lampDown_6183, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114871, TX(19214))) {
(void)call(G.togLights_6185, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114871, TX(14518))) {
(void)({ const Value t287119 = G.tour_6350; ({ const Value t287120[] = {Value((-1.0))}; invoke(t287119, NM(2455), SITE(191263), t287120, uint32_t(1)); }); });
} else {
if (equal(k_114871, TX(14516))) {
(void)({ const Value t287121 = G.tour_6350; ({ const Value t287122[] = {Value(1.0)}; invoke(t287121, NM(2455), SITE(191264), t287122, uint32_t(1)); }); });
} else {
if ((equal(k_114871, TX(19215)) && equal(get(G.S36_6058, NM(1161), SITE(191265)), TX(39)))) {
(void)f6402();
} else {
if (equal(k_114871, TX(19216))) {
(void)call(G.cycBox_6243, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114871, TX(19217))) {
(void)call(G.togTc_6244, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114871, TX(19218))) {
(void)call(G.togAbs_6245, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114871, TX(19219))) {
(void)({ const Value t287123[] = {Value(!less(get(get(G.host3_6039, NM(581), SITE(191266)), NM(1437), SITE(191267)), Value(0.0), 1))}; call(G.power_6196, undefined, t287123, uint32_t(1)); });
} else {
if (equal(k_114871, TX(19220))) {
{
if (!less(get(get(G.host3_6039, NM(581), SITE(191268)), NM(1437), SITE(191269)), Value(0.0), 1)) {
(void)({ const Value t287124[] = {Value(true)}; call(G.power_6196, undefined, t287124, uint32_t(1)); });
}
(void)({ const Value t287125[] = {Value(true)}; call(G.crank6_6204, undefined, t287125, uint32_t(1)); });
}
} else {
if (equal(k_114871, TX(19221))) {
(void)call(G.cycMic_6246, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114871, TX(19222))) {
(void)call(G.nextMuch_6237, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114871, TX(19223))) {
(void)call(G.togThree_6241, undefined, nullptr, uint32_t(0));
} else {
if (truthy(({ const Value t287127 = ({ const bool t287126 = equal(get(G.S36_6058, NM(353), SITE(191270)), TX(2874)); !t287126 ? Value(t287126) : get(G.tour_6350, NM(1762), SITE(191271)); }); !truthy(t287127) ? t287127 : Value((equal(k_114871, TX(14513)) || equal(k_114871, TX(14514)))); }))) {
(void)({ const Value t287128 = G.tour_6350; ({ const Value t287129[] = {Value((equal(k_114871, TX(14514)) ? 1.0 : (-1.0)))}; invoke(t287128, NM(2455), SITE(191272), t287129, uint32_t(1)); }); });
} else {
if ((equal(k_114871, TX(19224)) && !equal(get(G.S36_6058, NM(1161), SITE(191273)), TX(39)))) {
(void)call(G.togDemo_6247, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114871, TX(19225))) {
(void)({ const Value t287130[] = {Value(1.0)}; call(G.next2_6223, undefined, t287130, uint32_t(1)); });
} else {
if (equal(k_114871, TX(19226))) {
(void)({ const Value t287131[] = {Value((-1.0))}; call(G.next2_6223, undefined, t287131, uint32_t(1)); });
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
}
return undefined;
}
// things20 182498
Value w22443(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287158 = ({ Arr* t287155 = array(1); spread(t287155, ({ const Value t287156 = call(G.room7_6363, undefined, nullptr, uint32_t(0)); ({ const Value t287157[] = {TX(19227)}; invoke(t287156, NM(2443), SITE(191284), t287157, uint32_t(1)); }); })); Value{t287155}; }); ({ const Value t287159[] = {Value(function(w22444, "", 1, {}, 2))}; invoke(t287158, NM(53), SITE(191285), t287159, uint32_t(1)); }); });
}
// lit 182541
Value w22461(const Call& c) { Globals& G = *now_; (void)c;     Value l_114894 = c[0]; 
if (equal(G.sheet9_6262, TX(18826))) {
(void)({ const Value t287234 = ({ const Value t287232 = G.shEl_6264; ({ const Value t287233[] = {TX(19233)}; invoke(t287232, NM(2443), SITE(191326), t287233, uint32_t(1)); }); }); ({ const Value t287235[] = {Value(function(w22462, "", 1, {l_114894}, 2))}; invoke(t287234, NM(21), SITE(191327), t287235, uint32_t(1)); }); });
}
return undefined;
}
// function 182565
Value w22479(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togLights_6185, undefined, nullptr, uint32_t(0));
}
// lower 182831
Value w22514(const Call& c) { Globals& G = *now_; (void)c;     Value t_114933 = c[0]; Value am_114934 = c[1]; 
Value r_114935 = (truthy(get(G.S36_6058, NM(1814), SITE(191458))) ? TX(19239) : TX(19240));
return (truthy(am_114934) ? (less(get(t_114933, NM(38), SITE(191459)), Value(0.0), 1) ? TX(55) : r_114935) : (truthy(({ const Value t287400 = call(G.pro_6136, undefined, nullptr, uint32_t(0)); !truthy(t287400) ? t287400 : Value(less(get(t_114933, NM(38), SITE(191462)), Value(0.0), 0)); })) ? TX(60) : (truthy(({ const Value t287399 = G.downFoot_6215; !truthy(t287399) ? t287399 : Value(G.byDown_6141); })) ? TX(19241) : (truthy(({ const bool t287398 = equal(get(t_114933, NM(38), SITE(191461)), Value(1.0)); t287398 ? Value(t287398) : ({ const Value t287397[] = {t_114933}; call(G.noBack_6212, undefined, t287397, uint32_t(1)); }); })) ? TX(55) : (less(get(t_114933, NM(38), SITE(191460)), Value(1.0), 0) ? r_114935 : TX(19137))))));
}
void endOf19() {}
extern const Place PLACES19[] = {{(const void*)f5, "draw.js:77 cell3"},
{(const void*)f84, "shadows.js:40 hull"},
{(const void*)f444, "road.js:188 tops2"}, {(const void*)w444, "road.js:188 tops2"},
{(const void*)w594, "carart.js:1237 function"},
{(const void*)f633, "carart.js:1359 glow4"},
{(const void*)f736, "roadkit.js:23 marksAt"},
{(const void*)w867, "figure.js:213 trumpet"},
{(const void*)w885, "figure.js:215 case2"},
{(const void*)w914, "fauna.js:188 function"},
{(const void*)f956, "wildkin.js:48 put7"},
{(const void*)w977, "wildkin.js:132 g"},
{(const void*)w1204, "stationlocal.js:74 function"},
{(const void*)w1223, "stationlocal.js:92 function"},
{(const void*)g1314, "stationlocal.js:144 function"}, {(const void*)w1314, "stationlocal.js:144 function"},
{(const void*)w1465, "stationwild.js:57 function"},
{(const void*)g1622, "stationmoonrest.js:41 function"}, {(const void*)w1622, "stationmoonrest.js:41 function"},
{(const void*)w1732, "stationway.js:29 function"},
{(const void*)f1744, "stationway.js:58 wall5"},
{(const void*)f1777, "roadherd.js:71 pose"},
{(const void*)w1871, "shopwrecks.js:31 function"},
{(const void*)f1937, "roadpaint.js:16 col"},
{(const void*)w2108, "roadview.js:365 function"},
{(const void*)w2142, "roadview.js:406 function"},
{(const void*)f2169, "roadview.js:446 homes"},
{(const void*)f2284, "roadview.js:682 z"},
{(const void*)f2527, "alpsland.js:51 gab"},
{(const void*)w2603, "nevadaview.js:334 function"},
{(const void*)f2634, "nevadaland.js:71 r"},
{(const void*)f2723, "nevadacity.js:152 skyrow"},
{(const void*)w2741, "nevadacity.js:161 function"},
{(const void*)w2843, "africamarket.js:67 function"},
{(const void*)f2926, "asiaview.js:401 r"}, {(const void*)w2926, "asiaview.js:401 r"},
{(const void*)w2966, "asiaplaces.js:104 function"},
{(const void*)w2970, "asiaplaces.js:117 function"},
{(const void*)f3061, "floridaview.js:120 over13"}, {(const void*)w3061, "floridaview.js:120 over13"},
{(const void*)w3070, "floridaview.js:305 function"},
{(const void*)f3204, "mooncity.js:42 floor6"},
{(const void*)w3239, "mooncity.js:95 function"},
{(const void*)w3461, "moonrest.js:16 function"},
{(const void*)w3592, "japantokyo.js:85 function"},
{(const void*)f3617, "japantokyo.js:138 office_"}, {(const void*)w3617, "japantokyo.js:138 office_"},
{(const void*)f3639, "japantokyo.js:167 parking"},
{(const void*)w3660, "japantokyo.js:197 function"},
{(const void*)w3682, "japantokyo.js:231 has10"},
{(const void*)w3684, "japantokyo.js:231 skip"},
{(const void*)f3745, "japansights.js:75 commuter"},
{(const void*)f3750, "japansights.js:85 bigferry"}, {(const void*)w3750, "japansights.js:85 bigferry"},
{(const void*)w3818, "coarse.js:51 function"},
{(const void*)f3919, "earth.js:38 prime"},
{(const void*)f4058, "portal.js:32 mouth"},
{(const void*)w4095, "borewall.js:36 function"},
{(const void*)w4251, "stop.js:75 function"},
{(const void*)w4301, "form3.js:102 function"},
{(const void*)w4391, "form3.js:178 function"},
{(const void*)f4392, "form3.js:179 spread3"},
{(const void*)f4534, "meet.js:68 P16"},
{(const void*)w4605, "tokyo.js:33 clearOf"},
{(const void*)w4654, "wetland.js:16 function"},
{(const void*)w4785, "solid.js:66 function"},
{(const void*)f4800, "solid.js:73 us_"},
{(const void*)w4850, "solid.js:102 function"},
{(const void*)f4873, "solid.js:134 P16"},
{(const void*)f4950, "traffic.js:441 ustail"},
{(const void*)f4966, "eight.js:6 at15"},
{(const void*)f5010, "pits.js:6 pits"},
{(const void*)w5022, "rear.js:27 function"},
{(const void*)f5113, "garage.js:4 studio"},
{(const void*)f5137, "rival.js:29 speed"},
{(const void*)f5222, "builder.js:15 other2"},
{(const void*)f5344, "career.js:223 pace4"},
{(const void*)w5407, "career.js:425 function"},
{(const void*)f5532, "career.js:902 upgrade"},
{(const void*)w5678, "shopmarta.js:27 function"},
{(const void*)w5784, "shopollie.js:144 function"},
{(const void*)w5821, "shopdrive.js:42 function"},
{(const void*)w6117, "shoppaint.js:67 function"},
{(const void*)w6124, "shopacts.js:23 function"},
{(const void*)w6140, "shopacts.js:46 view"},
{(const void*)w6145, "shopacts.js:48 function"},
{(const void*)w6167, "shopacts.js:76 function"},
{(const void*)f6173, "shopacts.js:87 pipe4"}, {(const void*)w6173, "shopacts.js:87 pipe4"},
{(const void*)w6269, "shopdeal.js:100 function"},
{(const void*)w6394, "main.js:122 say4"},
{(const void*)f6405, "main.js:213 set8"}, {(const void*)w6405, "main.js:213 set8"},
{(const void*)f6422, "main.js:494 front5"},
{(const void*)w6587, "draw.js:221 glare"},
{(const void*)w6687, "dials2.js:14 figured"},
{(const void*)w6726, "dials2.js:104 max"},
{(const void*)w6747, "dials2.js:171 live"},
{(const void*)w6843, "dials2.js:400 function"},
{(const void*)w6952, "dials.js:146 disc"},
{(const void*)w6993, "dials.js:229 live"},
{(const void*)w7023, "dials.js:308 back"},
{(const void*)w7152, "dials.js:533 function"},
{(const void*)w7248, "clocks.js:211 core"},
{(const void*)w7260, "clocks.js:217 under"},
{(const void*)w7299, "clocks.js:286 at15"},
{(const void*)w7507, "flow.js:21 to"},
{(const void*)w7606, "water.js:85 view"},
{(const void*)w7651, "germanyview.js:89 function"},
{(const void*)w7723, "germanydom.js:45 has"},
{(const void*)w7728, "germanydom.js:54 r"},
{(const void*)w7751, "germanydom.js:102 regions"},
{(const void*)w7758, "slabs.js:34 rimOf"},
{(const void*)w7788, "pumproofs.js:39 function"},
{(const void*)w7792, "pumproofs.js:39 function"},
{(const void*)w7915, "alpsview.js:80 function"},
{(const void*)w7991, "germanysights.js:10 wake2"},
{(const void*)w8053, "germanysights.js:137 farmstead"},
{(const void*)w8070, "germanysights.js:186 function"},
{(const void*)w8120, "germanyland.js:67 has"},
{(const void*)w8167, "germanyregions.js:8 species"},
{(const void*)w8235, "germanylittles.js:96 wheelmonument"},
{(const void*)w8240, "germanylittles.js:103 flowerfield"},
{(const void*)w8373, "paint.js:81 function"},
{(const void*)w8398, "carpipes.js:18 function"},
{(const void*)w8433, "carart.js:1320 function"},
{(const void*)w8443, "carart.js:1332 function"},
{(const void*)w8459, "carart.js:1340 dress"},
{(const void*)w8462, "carart.js:1342 raised"},
{(const void*)f8466, "carart.js:1344 t"}, {(const void*)w8466, "carart.js:1344 t"},
{(const void*)w8538, "roadhorn.js:68 function"},
{(const void*)f8586, "roadfast.js:76 far7"},
{(const void*)w8598, "roadfast.js:82 function"},
{(const void*)w8634, "roadclose.js:91 function"},
{(const void*)w8669, "roadroom.js:24 z"},
{(const void*)w8726, "roadhand.js:78 flee"},
{(const void*)w8738, "roadhand.js:136 function"},
{(const void*)w8809, "traffic.js:123 halt"},
{(const void*)w8823, "traffic.js:223 function"},
{(const void*)w8886, "figure.js:59 guitar"},
{(const void*)w8900, "figure.js:73 shrug"},
{(const void*)w8928, "figure.js:101 cradle"},
{(const void*)w8958, "figure.js:132 pump"},
{(const void*)w8967, "fauna.js:10 rgb4"},
{(const void*)w9066, "roadside.js:87 function"},
{(const void*)w9303, "stationrest.js:25 seats"},
{(const void*)g9308, "stationrest.js:30 function"}, {(const void*)w9308, "stationrest.js:30 function"},
{(const void*)w9413, "stationplays.js:127 function"},
{(const void*)g9416, "stationplays.js:129 function"}, {(const void*)w9416, "stationplays.js:129 function"},
{(const void*)w9459, "stationlife.js:76 q2"},
{(const void*)w9493, "stationlife.js:112 step"},
{(const void*)w9509, "stationlife.js:142 trip"},
{(const void*)w9524, "stationlife.js:156 function"},
{(const void*)w9674, "roadsky.js:42 function"},
{(const void*)w9735, "shopwrecks.js:1 sack"},
{(const void*)w9778, "shopthings.js:1 mix"},
{(const void*)w9802, "roadage.js:47 soft_"},
{(const void*)f9810, "roadage.js:53 by3"},
{(const void*)w9829, "roadage.js:76 function"},
{(const void*)w10078, "wild.js:33 step"},
{(const void*)w10105, "wild.js:83 P16"},
{(const void*)w10111, "wild.js:90 function"},
{(const void*)w10259, "shopthings.js:86 function"},
{(const void*)w10302, "shopthings.js:128 function"},
{(const void*)w10501, "roadview.js:123 at"},
{(const void*)w10539, "roadview.js:173 liveOf"},
{(const void*)w10607, "alpssights.js:100 function"},
{(const void*)w10633, "alpsvillage.js:18 function"},
{(const void*)w10688, "alpsland.js:25 function"},
{(const void*)w10709, "alpsland.js:70 engadin"},
{(const void*)w10754, "alpslittles.js:7 stall2"},
{(const void*)w10783, "alpslittles.js:56 function"},
{(const void*)w10867, "nevadaview.js:39 creosote"},
{(const void*)w10884, "nevadaview.js:140 cars"},
{(const void*)w10941, "nevadaview.js:259 post"},
{(const void*)w10948, "nevadaview.js:269 coyote"},
{(const void*)w10955, "nevadaview.js:273 function"},
{(const void*)w11002, "nevadaland.js:6 function"},
{(const void*)w11176, "nevadasights.js:57 function"},
{(const void*)w11288, "nevadalittles.js:20 board4"},
{(const void*)f11528, "africaplants.js:19 h4"},
{(const void*)w11555, "africaplants.js:32 function"},
{(const void*)w11611, "africalittles.js:37 buffalos"},
{(const void*)w11707, "africaview.js:24 kraal"},
{(const void*)w11739, "africaview.js:52 mokoro"},
{(const void*)w11771, "africaview.js:79 function"},
{(const void*)w11827, "africamarket.js:12 bananas"},
{(const void*)w11869, "africamarket.js:43 lanterns"},
{(const void*)w11884, "africamarket.js:77 r"},
{(const void*)f11895, "asiaview.js:11 X"}, {(const void*)w11895, "asiaview.js:11 X"},
{(const void*)f11932, "asiaview.js:55 put7"},
{(const void*)w12046, "asiaview.js:349 buffalojam"},
{(const void*)w12063, "asiaview.js:376 function"},
{(const void*)w12065, "asiaview.js:414 function"},
{(const void*)w12113, "asiaplaces.js:168 function"},
{(const void*)w12205, "africaplaces.js:22 bay"},
{(const void*)w12220, "africaplaces.js:120 function"},
{(const void*)w12222, "africaplaces.js:124 beachhuts"},
{(const void*)w12330, "africa.js:14 function"},
{(const void*)w12505, "asia.js:150 function"},
{(const void*)w12548, "floridaview.js:63 share5"},
{(const void*)w12590, "floridaview.js:183 airboats"},
{(const void*)w12623, "floridaview.js:224 swimmer"},
{(const void*)w12670, "floridaview.js:273 panthersign"},
{(const void*)w12684, "floridaview.js:292 fireflies"},
{(const void*)w12828, "floridaplaces.js:233 function"},
{(const void*)w12910, "floridacity.js:44 function"},
{(const void*)w13091, "moontown.js:16 function"},
{(const void*)f13096, "moontown.js:30 r"},
{(const void*)w13102, "moontown.js:43 sport"},
{(const void*)w13265, "moonlockview.js:13 function"},
{(const void*)w13289, "moonlockview.js:73 quadOf"},
{(const void*)w13311, "moonsights.js:8 farcity"},
{(const void*)f13326, "moonsights.js:38 hold4"},
{(const void*)f13354, "moonstation.js:66 H6"}, {(const void*)w13354, "moonstation.js:66 H6"},
{(const void*)w13485, "japankit.js:20 rgb7"},
{(const void*)w13488, "japankit.js:21 function"},
{(const void*)w13493, "japankit.js:47 soft6"},
{(const void*)f13522, "japankit.js:96 go4"},
{(const void*)w13558, "japantokyo.js:18 function"},
{(const void*)w13615, "japantowns.js:43 storehouse"},
{(const void*)f13647, "japanplaces.js:33 yy"},
{(const void*)w13691, "japanplaces.js:74 function"},
{(const void*)w13788, "japanlittles.js:89 kimonos"},
{(const void*)w13889, "japan.js:6 N34"},
{(const void*)w13891, "japan.js:8 ribs2"},
{(const void*)w13926, "japan.js:129 function"},
{(const void*)w13937, "track.js:27 at"},
{(const void*)w13976, "stamps.js:34 free"},
{(const void*)w14325, "sites.js:229 function"},
{(const void*)f14448, "moon.js:45 F7"}, {(const void*)w14448, "moon.js:45 F7"},
{(const void*)w14625, "moon.js:162 o"},
{(const void*)w14720, "form3.js:93 pieces2"},
{(const void*)w14767, "meet.js:1 steam"},
{(const void*)w14856, "scene.js:34 with"},
{(const void*)w14885, "scene.js:77 stake"},
{(const void*)w14909, "scene.js:125 dip"},
{(const void*)w14913, "scene.js:131 bankAt"},
{(const void*)w14918, "scene.js:140 at15"},
{(const void*)w14925, "scene.js:156 foot"},
{(const void*)w14965, "scene.js:193 W"},
{(const void*)f14976, "scene.js:199 cut3"},
{(const void*)w14989, "scene.js:210 function"},
{(const void*)w15016, "scene.js:230 function"},
{(const void*)w15025, "scene.js:246 rills"},
{(const void*)w15103, "scene.js:331 free4"},
{(const void*)w15306, "traffic.js:74 nose"},
{(const void*)w15333, "traffic.js:129 back"},
{(const void*)w15399, "traffic.js:262 back"},
{(const void*)w15547, "traffic.js:509 function"},
{(const void*)w15569, "traffic.js:553 rear"},
{(const void*)w15607, "traffic.js:627 moonrig"},
{(const void*)w15608, "traffic.js:629 moonface"},
{(const void*)w15686, "eight.js:184 front"},
{(const void*)w15763, "young.js:25 spoke2"},
{(const void*)w15768, "young.js:32 function"},
{(const void*)w15772, "young.js:35 hat3"},
{(const void*)w15849, "young.js:760 draw"},
{(const void*)w15950, "icons.js:157 bonnet"},
{(const void*)w16039, "cars3.js:261 dash"},
{(const void*)w16111, "groupc.js:6 flick2"},
{(const void*)w16152, "hoods.js:29 between4"},
{(const void*)w16468, "others.js:22 step"},
{(const void*)w16676, "room.js:45 function"},
{(const void*)w16733, "eight.js:73 door"},
{(const void*)w16831, "cab.js:74 function"},
{(const void*)w16916, "scene.js:165 step"},
{(const void*)w16951, "scene.js:327 hit"},
{(const void*)w17003, "scene.js:557 car"},
{(const void*)f17013, "scene.js:596 Y"},
{(const void*)w17156, "strip.js:27 broken"},
{(const void*)w17254, "garage.js:41 function"},
{(const void*)w17296, "rival.js:3 at12"},
{(const void*)w17314, "crowd.js:58 here"},
{(const void*)w17380, "crowd.js:258 fetch"},
{(const void*)w17410, "surroundlife.js:6 at13"},
{(const void*)w17551, "surroundlife.js:154 function"},
{(const void*)w17569, "surroundlife.js:172 function"},
{(const void*)w17636, "surround.js:6 lim4"},
{(const void*)w17694, "surround.js:93 function"},
{(const void*)w17737, "surround.js:138 function"},
{(const void*)w17750, "surround.js:152 function"},
{(const void*)w17753, "surround.js:155 function"},
{(const void*)w17782, "surround.js:173 i_"},
{(const void*)w17898, "station.js:100 function"},
{(const void*)w17909, "station.js:127 function"},
{(const void*)w17941, "station.js:169 shape"},
{(const void*)w18020, "announcer.js:47 function"},
{(const void*)w18100, "announcer.js:117 idle"},
{(const void*)w18119, "stage.js:24 function"},
{(const void*)w18129, "stage.js:58 boots"},
{(const void*)w18248, "venue.js:119 part"},
{(const void*)w18285, "venue.js:158 function"},
{(const void*)w18395, "tour.js:79 afoot"},
{(const void*)w18455, "tour.js:207 wedge2"},
{(const void*)w18511, "hello.js:19 bars5"},
{(const void*)w18569, "pad.js:20 layout3"},
{(const void*)w18656, "story.js:81 log"},
{(const void*)w18818, "story.js:362 log"},
{(const void*)w18822, "story.js:367 lines"},
{(const void*)w18903, "story.js:512 function"},
{(const void*)w18930, "career.js:79 ours2"},
{(const void*)w19072, "career.js:411 sellsFor"},
{(const void*)w19074, "career.js:416 useLands"},
{(const void*)w19114, "career.js:491 ok"},
{(const void*)w19225, "career.js:586 drove"},
{(const void*)w19336, "career.js:915 markOf"},
{(const void*)w19352, "career.js:959 asLeft"},
{(const void*)w19354, "career.js:962 week"},
{(const void*)w19466, "career.js:1043 function"},
{(const void*)w19618, "shoprudy.js:76 pumping"},
{(const void*)w19637, "shopcar.js:33 function"},
{(const void*)w19684, "shopway.js:17 function"},
{(const void*)w19769, "shopollie.js:79 function"},
{(const void*)w19973, "shopdrive.js:70 lift5"},
{(const void*)w20049, "shophome.js:98 function"},
{(const void*)w20062, "shophome.js:122 function"},
{(const void*)w20091, "shophome.js:136 function"},
{(const void*)w20159, "shopshed.js:66 state"},
{(const void*)w20190, "shopshed.js:101 function"},
{(const void*)w20255, "shopacts.js:8 on8"},
{(const void*)w20263, "shopacts.js:167 onlooker"},
{(const void*)w20276, "shopacts.js:170 mix"},
{(const void*)w20358, "shoplife.js:38 function"},
{(const void*)w20382, "shoplife.js:46 function"},
{(const void*)w20401, "shoplife.js:56 function"},
{(const void*)w20461, "shopsound.js:30 function"},
{(const void*)w20516, "shop.js:47 function"},
{(const void*)w20548, "shop.js:74 function"},
{(const void*)w20566, "shop.js:92 function"},
{(const void*)w20593, "shop.js:116 function"},
{(const void*)w20750, "shopfilm.js:44 engine"},
{(const void*)w20773, "firstplaces.js:18 tree5"},
{(const void*)w20861, "firstevening.js:28 inked"},
{(const void*)w20939, "firstevening.js:169 function"},
{(const void*)f20970, "firstevening.js:189 M7"},
{(const void*)w20987, "tin.js:39 constructor"},
{(const void*)w21127, "weekcard.js:81 back"},
{(const void*)w21296, "weekcard.js:193 function"},
{(const void*)f21326, "storyart.js:21 ridge8"},
{(const void*)w21504, "storyart.js:136 live"},
{(const void*)w21512, "storyart.js:140 dusk"},
{(const void*)w21580, "storyart.js:181 live"},
{(const void*)w21595, "storyart.js:188 live"},
{(const void*)w21600, "storyart.js:189 photo"},
{(const void*)w21651, "storyart.js:207 naninear"},
{(const void*)w21685, "storyart.js:218 twohold"},
{(const void*)w21721, "storyart.js:230 live"},
{(const void*)w21796, "careerview.js:69 function"},
{(const void*)w21840, "careerview.js:124 done"},
{(const void*)w21854, "careerview.js:141 function"},
{(const void*)w21889, "careerview.js:181 function"},
{(const void*)w21910, "careerview.js:198 function"},
{(const void*)w22091, "main.js:253 starts"},
{(const void*)w22103, "main.js:263 setHand"},
{(const void*)w22316, "main.js:434 untag"},
{(const void*)w22405, "main.js:524 pick"},
{(const void*)w22437, "main.js:531 function"},
{(const void*)w22443, "main.js:542 things20"},
{(const void*)w22461, "main.js:551 lit"},
{(const void*)w22479, "main.js:552 function"},
{(const void*)w22514, "main.js:596 lower"},
{(const void*)endOf19, nullptr}};
extern const size_t PLACED19 = sizeof PLACES19 / sizeof(Place);
