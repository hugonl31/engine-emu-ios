#include "game.hpp"
// function 12094
Value w112(const Call& c) { (void)c;   const Value q2_9395 = c.fn->held_()[0]; const Value P15_9401 = c.fn->held_()[1];   
return ({ Value t1295; t1295 = ({ const Value t1296 = q2_9395; const Value t1297 = get(t1296, NM(160), SITE(615)); if (t1297.none()) goto L1294; ({ const Value t1298[] = {P15_9401}; call(t1297, t1296, t1298, uint32_t(1)); }); }); L1294: t1295; });
}
// crest2 18421
Value f153(Value c2_9629, Value q2_9630, double d_9631, Value x_9632, Value y_9633, Value style_9634, double a2_9635) { Globals& G = *now_; 
if (((!truthy(q2_9630) || !equal(Value(kindOf(q2_9630)), TX(193))) || (a2_9635 < 0.02))) {
return undefined;
}
(void)({ const Value t2048 = c2_9629; invoke(t2048, NM(35), SITE(932), nullptr, uint32_t(0)); });
(void)({ const Value t2049 = c2_9629; ({ const Value t2050[] = {q2_9630}; invoke(t2049, NM(121), SITE(933), t2050, uint32_t(1)); }); });
(void)({ const Value t2051 = c2_9629; ({ const Value t2052[] = {Value(((-num(x_9632)) * d_9631)), Value(((-num(y_9633)) * d_9631))}; invoke(t2051, NM(187), SITE(934), t2052, uint32_t(2)); }); });
(void)({ const double t2053 = a2_9635; set(c2_9629, NM(30), Value(t2053), SITE(935)); t2053; });
(void)({ const Value t2054 = style_9634; set(c2_9629, NM(27), t2054, SITE(936)); t2054; });
(void)({ const Value t2055 = c2_9629; ({ const Value t2056[] = {({ const Value t2057[] = {q2_9630}; call(G.hole2_596, undefined, t2057, uint32_t(1)); }), TX(194)}; invoke(t2055, NM(204), SITE(937), t2056, uint32_t(2)); }); });
(void)({ const Value t2058 = c2_9629; invoke(t2058, NM(40), SITE(938), nullptr, uint32_t(0)); });
return undefined;
}
// ring7 19873
Value f201(Value S44_10078, Value m3_10079) { Globals& G = *now_; 
Value q2_10080 = (less(m3_10079, Value(1.0), 1) ? ({ const Value t2809[] = {S44_10078, m3_10079}; call(G.fine_643, undefined, t2809, uint32_t(2)); }) : S44_10078); double e_10081 = (num(lengthOf(q2_10080, SITE(1349))) - 1.0); Value l_10082 = ({ const Value t2810 = q2_10080; ({ const Value t2811[] = {Value(function(w202, "", 2, {q2_10080, Value(e_10081)}, 2))}; invoke(t2810, NM(16), SITE(1350), t2811, uint32_t(1)); }); });
return l_10082;
}
// beginPath 37865
Value w399(const Call& c) { (void)c; Value self = c.self;  Box* subs_11357 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cur_11358 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* told5_11359 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value own9_11355 = c.fn->held_()[3];   
(void)(subs_11357->v = Value(array()));
(void)(cur_11358->v = null);
(void)(told5_11359->v = Value(false));
(void)({ const Value t5970 = get(own9_11355, NM(119), SITE(3606)); ({ const Value t5971[] = {self}; invoke(t5970, NM(467), SITE(3607), t5971, uint32_t(1)); }); });
return undefined;
}
// fillRect 37932
Value w412(const Call& c) { (void)c; Value self = c.self;  const Value own9_11355 = c.fn->held_()[0]; Box* M7_11356 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value X_11351 = c.fn->held_()[2]; const Value Y_11352 = c.fn->held_()[3]; const Value out10_11354 = c.fn->held_()[4]; Box* n3_11360 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value x_11463 = c[0]; Value y_11464 = c[1]; Value w_11465 = c[2]; Value h4_11466 = c[3]; 
(void)({ const Value t6051 = get(own9_11355, NM(46), SITE(3652)); ({ const Value t6052[] = {self, x_11463, y_11464, w_11465, h4_11466}; invoke(t6051, NM(467), SITE(3653), t6052, uint32_t(5)); }); });
(void)f398(listed({f393(self, x_11463, y_11464, M7_11356), f393(self, add(x_11463, w_11465), y_11464, M7_11356), ({ Value t6053 = add(x_11463, w_11465); f393(self, t6053, add(y_11464, h4_11466), M7_11356); }), f393(self, x_11463, add(y_11464, h4_11466), M7_11356)}), self, X_11351, Y_11352, out10_11354, n3_11360);
return undefined;
}
// lamps 38242
Value w443(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_11511 = c.fn->held_()[0]; const Value X_11519 = c.fn->held_()[1]; const Value Y_11520 = c.fn->held_()[2]; const Value c2_11508 = c.fn->held_()[3]; const Value css12_11509 = c.fn->held_()[4]; const Value x_11515 = c.fn->held_()[5]; Box* ox_11525 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_11513 = num(c.fn->held_()[7]); const Value dir_11514 = c.fn->held_()[8]; const double y_11516 = num(c.fn->held_()[9]);  Value n3_11655 = c[0]; Value at19_11656 = c[1]; Value t6298 = c[2]; if (t6298.undef()) t6298 = Value(1.5); Value r4_11657 = t6298; Value t6299 = c[3]; if (t6299.undef()) t6299 = G.WARM3_1031; Value q2_11658 = t6299; Value t6300 = c[4]; if (t6300.undef()) t6300 = Value(0.4); Value p_11659 = t6300; 
Value v_11660 = ({ const Value t6301 = L5_11511; ({ const Value t6302[] = {p_11659, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t6301, NM(220), SITE(3784), t6302, uint32_t(4)); }); }); Value l_11661 = Value(array());
{ double k_11662 = 0.0;
for (; less(Value(k_11662), n3_11655, 0); (k_11662 = (k_11662 + 1.0))) {
{
const Value t6305 = listOf(({ const Value t6304[] = {Value(k_11662)}; call(at19_11656, undefined, t6304, uint32_t(1)); })); Value a2_11663 = element(t6305, 0.0); Value b_11664 = element(t6305, 1.0); Value al_11665 = element(t6305, 2.0); double e_11666 = Jround((num(({ const Value t6306[] = {Value((num(v_11660) * num(al_11665)))}; call(G.clamp4_264, undefined, t6306, uint32_t(1)); })) * 20.0));
if (truthy(e_11666)) {
(void)({ const Value t6310 = ({ const Value t6308 = l_11661; const Value t6309 = Value(e_11666); Value t6307 = element(t6308, t6309); if (!truthy(t6307)) { t6307 = Value(array()); put(t6308, t6309, t6307); } t6307; }); ({ const Value t6311[] = {Value(({ Value t6312 = f420(a2_11663, x_11515, ox_11525, m3_11513, dir_11514); (num(t6312) - (num(r4_11657) / 2.0)); })), Value(({ double t6313 = f421(b_11664, y_11516, m3_11513); (t6313 - (num(r4_11657) / 2.0)); }))}; invoke(t6310, NM(2), SITE(3785), t6311, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t6314 = l_11661; ({ const Value t6315[] = {Value(function(w444, "", 2, {c2_11508, r4_11657, css12_11509, q2_11658}, 2))}; invoke(t6314, NM(21), SITE(3786), t6315, uint32_t(1)); }); });
return undefined;
}
// cathedral 40340
Value f514(Value K2_12354, Value T6_12355, Value seed2_12356) { Globals& G = *now_; 
Value P15_12357 = f419(K2_12354, ({ const Value t7657[] = {K2_12354, ({ Obj* t7658 = object(2); copyInto(t7658, T6_12355); t7658->put(NM(522), ({ const Value t7659 = get(T6_12355, NM(522), SITE(4666)); truthy(t7659) ? t7659 : Value(150.0); })); Value{t7658}; })}; call(G.lit3_1156, undefined, t7657, uint32_t(2)); }), undefined); Value s2_12358 = ({ const Value t7660[] = {Value(0.94)}; call(G.stone_1157, undefined, t7660, uint32_t(1)); }); Value glass3_12359 = ({ const Value t7661[] = {K2_12354}; call(G.windowsLit_1155, undefined, t7661, uint32_t(1)); }); Value S210_12360 = ({ const Value t7662[] = {Value(0.8)}; call(G.stone_1157, undefined, t7662, uint32_t(1)); });
(void)({ const Value t7667 = ({ const Value t7663 = K2_12354; ({ const Value t7664[] = {({ const Value t7665 = K2_12354; ({ const Value t7666[] = {get(get(K2_12354, NM(207), SITE(4667)), NM(104), SITE(4668)), G.BLACK3_1032, Value(0.4)}; invoke(t7665, NM(480), SITE(4669), t7666, uint32_t(3)); }); }), Value(0.5)}; invoke(t7663, NM(479), SITE(4670), t7664, uint32_t(2)); }); }); set(P15_12357, NM(581), t7667, SITE(4671)); t7667; });
(void)f512(K2_12354, P15_12357, 6.0, 27.0, 157.0, ({ const Value t7668[] = {Value(0.86)}; call(G.stone_1157, undefined, t7668, uint32_t(1)); }));
(void)({ const Value t7669 = P15_12357; ({ const Value t7670[] = {Value(26.0), Value((-1.0)), Value(100.0), Value(45.0), s2_12358}; invoke(t7669, NM(488), SITE(4672), t7670, uint32_t(5)); }); });
(void)({ const Value t7671 = P15_12357; ({ const Value t7672[] = {listed({listed({Value(24.0), Value(43.6)}), listed({Value(24.0), Value(60.5)}), listed({Value(120.0), Value(60.5)}), listed({Value(127.0), Value(52.0)}), listed({Value(130.0), Value(43.6)})}), ({ const Value t7673 = P15_12357; ({ const Value t7674[] = {G.LEAD2_1149}; invoke(t7673, NM(491), SITE(4673), t7674, uint32_t(1)); }); })}; invoke(t7671, NM(487), SITE(4674), t7672, uint32_t(2)); }); });
if (less(get(P15_12357, NM(302), SITE(4675)), Value(0.8), 1)) {
(void)({ const Value t7675 = P15_12357; ({ const Value t7676[] = {listed({listed({listed({Value(24.0), Value(60.7)}), listed({Value(120.0), Value(60.7)})})}), listed({Value(150.0), Value(150.0), Value(120.0)}), Value(Jmax(1.0, (0.5 * num(get(P15_12357, NM(302), SITE(4676))))))}; invoke(t7675, NM(210), SITE(4677), t7676, uint32_t(3)); }); });
}
Value l_12361 = Value(array()); Value pin_12362 = Value(array()); Value fly3_12363 = Value(array());
{ double e_12364 = 0.0;
for (; (e_12364 < 13.0); (e_12364 = (e_12364 + 1.0))) {
{
double a2_12365 = (36.0 + (e_12364 * 7.4));
if (((a2_12365 > 71.0) && (a2_12365 < 92.0))) {
continue;
}
(void)({ const Value t7678 = l_12361; ({ const Value t7679[] = {listed({Value((a2_12365 + 1.0)), Value(24.0), Value(4.6), Value(19.0)})}; invoke(t7678, NM(2), SITE(4678), t7679, uint32_t(1)); }); });
if (less(get(P15_12357, NM(302), SITE(4679)), Value(1.4), 1)) {
(void)({ const Value t7680 = l_12361; ({ const Value t7681[] = {listed({Value((a2_12365 + 1.2)), Value(4.0), Value(4.4), Value(13.0)})}; invoke(t7680, NM(2), SITE(4680), t7681, uint32_t(1)); }); });
}
(void)({ const Value t7682 = pin_12362; ({ const Value t7683[] = {listed({Value(a2_12365), Value(20.0), Value(1.9), Value(21.0)})}; invoke(t7682, NM(2), SITE(4681), t7683, uint32_t(1)); }); });
(void)({ const Value t7684 = fly3_12363; ({ const Value t7685[] = {listed({listed({Value(a2_12365), Value(34.0)}), listed({Value((a2_12365 + 0.2)), Value(43.5)})}), listed({listed({Value((a2_12365 - 0.1)), Value(28.0)}), listed({Value((a2_12365 + 0.2)), Value(38.0)})})}; invoke(t7684, NM(2), SITE(4682), t7685, uint32_t(2)); }); });
}
} }
(void)({ const Value t7686[] = {P15_12357, l_12361, glass3_12359}; call(G.arches_1153, undefined, t7686, uint32_t(3)); });
(void)({ const Value t7687 = P15_12357; ({ const Value t7688[] = {Value(30.0), Value((-1.0)), Value(100.0), Value(20.0), s2_12358}; invoke(t7687, NM(488), SITE(4683), t7688, uint32_t(5)); }); });
(void)({ const Value t7689 = P15_12357; ({ const Value t7690[] = {listed({listed({Value(29.0), Value(19.0)}), listed({Value(31.0), Value(23.4)}), listed({Value(128.0), Value(23.4)}), listed({Value(131.0), Value(19.0)})}), ({ const Value t7691 = P15_12357; ({ const Value t7692[] = {G.LEAD2_1149}; invoke(t7691, NM(491), SITE(4684), t7692, uint32_t(1)); }); })}; invoke(t7689, NM(487), SITE(4685), t7690, uint32_t(2)); }); });
(void)({ const Value t7693[] = {P15_12357, (truthy(lengthOf(({ const Value t7698 = l_12361; ({ const Value t7699[] = {Value(function(w515, "", 1, {}, 2))}; invoke(t7698, NM(70), SITE(4689), t7699, uint32_t(1)); }); }), SITE(4690))) ? ({ const Value t7694 = l_12361; ({ const Value t7695[] = {Value(function(w516, "", 1, {}, 2))}; invoke(t7694, NM(70), SITE(4686), t7695, uint32_t(1)); }); }) : ({ const Value t7696 = global(NM(122), SITE(4687)); ({ const Value t7697[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w517, "", 2, {}, 2))}; invoke(t7696, NM(123), SITE(4688), t7697, uint32_t(2)); }); })), glass3_12359}; call(G.arches_1153, undefined, t7693, uint32_t(3)); });
{ double e_12370 = 0.0;
for (; (e_12370 < 13.0); (e_12370 = (e_12370 + 1.0))) {
{
double a2_12371 = (36.0 + (e_12370 * 7.4));
if (((a2_12371 > 71.0) && (a2_12371 < 92.0))) {
continue;
}
(void)({ const Value t7701 = P15_12357; ({ const Value t7702[] = {Value((a2_12371 - 0.8)), Value((-1.0)), Value(1.7), Value(22.0), s2_12358, Value(less(get(P15_12357, NM(302), SITE(4691)), Value(1.2), 1))}; invoke(t7701, NM(488), SITE(4692), t7702, uint32_t(6)); }); });
}
} }
(void)({ const Value t7703 = P15_12357; ({ const Value t7704[] = {fly3_12363, S210_12360, Value(Jmax(1.2, (0.8 * num(get(P15_12357, NM(302), SITE(4693))))))}; invoke(t7703, NM(210), SITE(4694), t7704, uint32_t(3)); }); });
(void)({ const Value t7705[] = {P15_12357, pin_12362, S210_12360}; call(G.spikes_1154, undefined, t7705, uint32_t(3)); });
(void)({ const Value t7706 = P15_12357; ({ const Value t7707[] = {Value(74.0), Value((-1.0)), Value(17.0), Value(46.0), s2_12358}; invoke(t7706, NM(488), SITE(4695), t7707, uint32_t(5)); }); });
(void)({ const Value t7708 = P15_12357; ({ const Value t7709[] = {listed({listed({Value(73.0), Value(45.0)}), listed({Value(82.5), Value(69.0)}), listed({Value(92.0), Value(45.0)})}), s2_12358}; invoke(t7708, NM(487), SITE(4696), t7709, uint32_t(2)); }); });
(void)({ const Value t7710[] = {P15_12357, listed({listed({Value(77.0), Value(20.0), Value(11.0), Value(22.0)}), listed({Value(78.0), Value(0.0), Value(4.0), Value(10.0)}), listed({Value(83.4), Value(0.0), Value(4.0), Value(10.0)})}), glass3_12359}; call(G.arches_1153, undefined, t7710, uint32_t(3)); });
(void)({ const Value t7711[] = {P15_12357, listed({listed({Value(74.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(91.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(82.5), Value(66.0), Value(1.4), Value(9.0)})}), S210_12360}; call(G.spikes_1154, undefined, t7711, uint32_t(3)); });
if (less(get(P15_12357, NM(302), SITE(4697)), Value(1.2), 1)) {
{
(void)({ const Value t7712 = P15_12357; ({ const Value t7713[] = {listed({listed({listed({Value(82.5), Value(20.0)}), listed({Value(82.5), Value(40.0)})}), listed({listed({Value(79.8), Value(20.0)}), listed({Value(79.8), Value(38.0)})}), listed({listed({Value(85.2), Value(20.0)}), listed({Value(85.2), Value(38.0)})}), listed({listed({Value(74.0), Value(45.0)}), listed({Value(91.0), Value(45.0)})})}), S210_12360, Value(1.2)}; invoke(t7712, NM(210), SITE(4698), t7713, uint32_t(3)); }); });
(void)({ const Value t7714 = P15_12357; ({ const Value t7715[] = {Value(82.5), Value(52.0), Value(3.0), glass3_12359}; invoke(t7714, NM(349), SITE(4699), t7715, uint32_t(4)); }); });
}
}
(void)({ const Value t7716 = P15_12357; ({ const Value t7717[] = {listed({listed({Value(126.0), Value((-1.0))}), listed({Value(126.0), Value(45.0)}), listed({Value(136.0), Value(42.0)}), listed({Value(139.0), Value(36.0)}), listed({Value(139.0), Value((-1.0))})}), s2_12358}; invoke(t7716, NM(487), SITE(4700), t7717, uint32_t(2)); }); });
(void)({ const Value t7718 = P15_12357; ({ const Value t7719[] = {listed({listed({Value(126.0), Value(45.0)}), listed({Value(124.0), Value(58.0)}), listed({Value(130.0), Value(54.0)}), listed({Value(136.0), Value(45.0)}), listed({Value(138.0), Value(41.0)})}), ({ const Value t7720 = P15_12357; ({ const Value t7721[] = {G.LEAD2_1149}; invoke(t7720, NM(491), SITE(4701), t7721, uint32_t(1)); }); })}; invoke(t7718, NM(487), SITE(4702), t7719, uint32_t(2)); }); });
(void)({ const Value t7722[] = {P15_12357, listed({listed({Value(128.0), Value(24.0), Value(3.6), Value(16.0)}), listed({Value(133.4), Value(22.0), Value(3.0), Value(14.0)})}), glass3_12359}; call(G.arches_1153, undefined, t7722, uint32_t(3)); });
(void)({ const Value t7723 = P15_12357; ({ const Value t7724[] = {listed({listed({Value(130.0), Value((-1.0))}), listed({Value(130.0), Value(19.0)}), listed({Value(141.0), Value(18.0)}), listed({Value(144.0), Value(14.0)}), listed({Value(144.0), Value((-1.0))})}), s2_12358}; invoke(t7723, NM(487), SITE(4703), t7724, uint32_t(2)); }); });
(void)({ const Value t7725[] = {P15_12357, listed({listed({Value(132.0), Value(4.0), Value(3.6), Value(11.0)}), listed({Value(138.0), Value(4.0), Value(3.2), Value(10.0)})}), glass3_12359}; call(G.arches_1153, undefined, t7725, uint32_t(3)); });
(void)({ const Value t7726[] = {P15_12357, listed({listed({Value(130.0), Value(19.0), Value(1.8), Value(20.0)}), listed({Value(138.0), Value(17.0), Value(1.7), Value(19.0)}), listed({Value(143.6), Value(13.0), Value(1.5), Value(15.0)})}), S210_12360}; call(G.spikes_1154, undefined, t7726, uint32_t(3)); });
(void)({ const Value t7727 = P15_12357; ({ const Value t7728[] = {listed({listed({Value(80.6), Value(60.0)}), listed({Value(80.9), Value(76.0)}), listed({Value(82.5), Value(109.0)}), listed({Value(84.1), Value(76.0)}), listed({Value(84.4), Value(60.0)})}), G.LEAD2_1149}; invoke(t7727, NM(487), SITE(4704), t7728, uint32_t(2)); }); });
(void)({ const Value t7729[] = {P15_12357, listed({listed({Value(80.4), Value(66.0), Value(1.0), Value(9.0)}), listed({Value(84.6), Value(66.0), Value(1.0), Value(9.0)})}), G.LEAD2_1149}; call(G.spikes_1154, undefined, t7729, uint32_t(3)); });
(void)f512(K2_12354, P15_12357, 0.0, 29.0, 157.0, s2_12358);
(void)({ const Value t7730 = P15_12357; ({ const Value t7731[] = {Value(27.0), Value(0.0), Value(6.0), Value(44.0), s2_12358}; invoke(t7730, NM(488), SITE(4705), t7731, uint32_t(5)); }); });
(void)({ const Value t7732[] = {P15_12357, listed({listed({Value(30.0), Value(38.0), Value(2.2), Value(22.0)})}), S210_12360}; call(G.spikes_1154, undefined, t7732, uint32_t(3)); });
(void)({ seed2_12356; undefined; });
return undefined;
}
// Y 41842
double f545(double b_12586, Value y_12563, Value m3_12564) { 
return (num(y_12563) - (b_12586 * num(m3_12564)));
}
// gab 45378
Value f584(double a2_12893, double w2_12894, double H7_12895, double R6_12896, Value wall6_12897, Value roof6_12898, Value walls2_12871, Value dim15_12865, Value css12_12858, Value mixc18_12859, Value K2_12852, Value o_12856, Value L5_12860, Value c2_12857, Value X_12867, Value Yb_12868, Value x_12853, Value m3_12855, Value y_12854) { 
(void)({ const Value t9005 = walls2_12871; ({ const Value t9006[] = {listed({Value(a2_12893), Value(w2_12894), Value(H7_12895), Value(R6_12896)})}; invoke(t9005, NM(2), SITE(5509), t9006, uint32_t(1)); }); });
(void)({ Value t9007 = listed({listed({Value(a2_12893), Value(0.0)}), listed({Value(a2_12893), Value(H7_12895)}), listed({Value((a2_12893 + (w2_12894 / 2.0))), Value((H7_12895 + R6_12896))}), listed({Value((a2_12893 + w2_12894)), Value(H7_12895)}), listed({Value((a2_12893 + w2_12894)), Value(0.0)})}); f582(t9007, f578(wall6_12897, css12_12858, mixc18_12859, K2_12852, o_12856, L5_12860), c2_12857, X_12867, Yb_12868, x_12853, m3_12855, y_12854); });
(void)({ Value t9008 = listed({listed({Value((a2_12893 - 0.5)), Value((H7_12895 - 0.4))}), listed({Value((a2_12893 + (w2_12894 / 2.0))), Value(((H7_12895 + R6_12896) + 0.5))}), listed({Value(((a2_12893 + w2_12894) + 0.5)), Value((H7_12895 - 0.4))}), listed({Value((a2_12893 + (w2_12894 / 2.0))), Value(((H7_12895 + R6_12896) - 0.8))})}); f582(t9008, f579(roof6_12898, K2_12852, dim15_12865, css12_12858, mixc18_12859, o_12856, L5_12860), c2_12857, X_12867, Yb_12868, x_12853, m3_12855, y_12854); });
return undefined;
}
// function 47652
Value w732(const Call& c) { (void)c;   const Value j_13644 = c.fn->held_()[0]; const Value key7_13645 = c.fn->held_()[1]; Box* seed2_13132 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_13135 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_13142 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_13136 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t10413 = ({ Value t10410; t10410 = ({ const Value t10412 = f728(j_13644, key7_13645, listed({f727(Value((num(j_13644) - 1.0)), key7_13645, seed2_13132, REG_13135, journeys9_13142, JOURNEYS_13136), ({ double t10411 = (num(j_13644) - 1.0); f728(Value(t10411), key7_13645, listed({f727(Value((num(j_13644) - 2.0)), key7_13645, seed2_13132, REG_13135, journeys9_13142, JOURNEYS_13136)}), seed2_13132, REG_13135, journeys9_13142, JOURNEYS_13136); })}), seed2_13132, REG_13135, journeys9_13142, JOURNEYS_13136); if (t10412.none()) goto L10409; get(t10412, NM(532), SITE(6405)); }); L10409: t10410; }); !t10413.none() ? t10413 : Value((-1.0)); });
}
// function 48439
Value w791(const Call& c) { (void)c;   const Value b_13918 = c.fn->held_()[0];  Value q2_13927 = c[0]; 
Value c2_13928 = ({ const Value t10717 = b_13918; ({ const Value t10718[] = {Value(function(w792, "", 1, {q2_13927}, 2))}; invoke(t10717, NM(208), SITE(6662), t10718, uint32_t(1)); }); });
return (truthy(c2_13928) ? listed({({ Obj* t10719 = object(2); copyInto(t10719, q2_13927); t10719->put(NM(271), Value((-num(get(c2_13928, NM(271), SITE(6663)))))); Value{t10719}; })}) : listed({q2_13927}));
}
// strip6 48578
Value f804(Value o0_13998, double h0_13999, Value o1_14000, double h1_14001, Value c2_14002, double k_14003, Value L5_13966, Value p_13995, Value q2_13996, Value out10_13967) { if (missing(k_14003)) k_14003 = 3.0; 
return ({ const Value t10849 = L5_13966; ({ const Value t10850[] = {f800(p_13995, ({ const Value t10851[] = {p_13995}; call(o0_13998, undefined, t10851, uint32_t(1)); }), h0_13999, out10_13967), f800(q2_13996, ({ const Value t10852[] = {q2_13996}; call(o0_13998, undefined, t10852, uint32_t(1)); }), h0_13999, out10_13967), f800(q2_13996, ({ const Value t10853[] = {q2_13996}; call(o1_14000, undefined, t10853, uint32_t(1)); }), h1_14001, out10_13967), f800(p_13995, ({ const Value t10854[] = {p_13995}; call(o1_14000, undefined, t10854, uint32_t(1)); }), h1_14001, out10_13967), c2_14002, Value(k_14003)}; invoke(t10849, NM(767), SITE(6745), t10850, uint32_t(6)); }); });
}
// trip 50362
Value f870(Value o_14515, double m3_14516, Value acc_14517, double top3_14518) { 
Value k_14519 = get(o_14515, NM(810), SITE(7359));
if (truthy(({ const Value t11607 = ({ const Value t11606 = ({ const Value t11605 = ({ const Value t11604 = ({ const Value t11602 = ({ const Value t11600 = k_14519; !truthy(t11600) ? t11600 : Value(({ Value t11599 = get(k_14519, NM(7), SITE(7360)); equal(t11599, get(o_14515, NM(81), SITE(7361))); })); }); !truthy(t11602) ? t11602 : Value(({ Value t11601 = get(k_14519, NM(806), SITE(7362)); equal(t11601, get(o_14515, NM(803), SITE(7363))); })); }); !truthy(t11604) ? t11604 : Value(({ Value t11603 = get(k_14519, NM(116), SITE(7364)); equal(t11603, get(o_14515, NM(804), SITE(7365))); })); }); !truthy(t11605) ? t11605 : Value(equal(get(k_14519, NM(302), SITE(7366)), Value(m3_14516))); }); !truthy(t11606) ? t11606 : Value(equal(get(k_14519, NM(60), SITE(7367)), acc_14517)); }); !truthy(t11607) ? t11607 : Value(equal(get(k_14519, NM(13), SITE(7368)), Value(top3_14518))); }))) {
return get(k_14519, NM(811), SITE(7369));
}
Value C7_14520 = f867((({ Value t11608 = get(o_14515, NM(804), SITE(7372)); equal(t11608, ({ 0.0; undefined; })); }) ? made(SHAPE(136), {get(o_14515, NM(152), SITE(7370)), get(o_14515, NM(803), SITE(7371)), Value(0.0), Value(0.0)}) : o_14515), m3_14516, acc_14517, top3_14518, Value(2.0));
(void)({ const Value t11609 = made(SHAPE(137), {get(o_14515, NM(81), SITE(7373)), get(o_14515, NM(803), SITE(7374)), get(o_14515, NM(804), SITE(7375)), Value(m3_14516), acc_14517, Value(top3_14518), C7_14520}); set(o_14515, NM(810), t11609, SITE(7376)); t11609; });
return C7_14520;
}
// stand 50819
Value f886(Value k_14676, Value rear2_14677, Value s2_14678, Value dir_14679, Value H7_14680) { 
const Value t11980 = f884(k_14676, rear2_14677); needObject(t11980); Value parts5_14681 = get(t11980, NM(815), SITE(7614)); Value mid6_14682 = get(t11980, NM(58), SITE(7615)); const Value t11981 = listOf(parts5_14681); Value q2_14684 = element(t11981, 0.0); Value r4_14685 = element(t11981, 1.0);
const Value t11982 = listOf(f888(get(q2_14684, NM(4), SITE(7616)), undefined)); Value xa_14688 = element(t11982, 0.0); Value xb_14689 = element(t11982, 1.0); const Value t11988 = listOf(({ Value t11985 = f887(xa_14688, s2_14678, dir_14679, mid6_14682); Value t11986 = ({ const Value t11983[] = {f887(xa_14688, s2_14678, dir_14679, mid6_14682)}; call(H7_14680, undefined, t11983, uint32_t(1)); }); Value t11987 = f887(xb_14689, s2_14678, dir_14679, mid6_14682); f890(t11985, t11986, t11987, ({ const Value t11984[] = {f887(xb_14689, s2_14678, dir_14679, mid6_14682)}; call(H7_14680, undefined, t11984, uint32_t(1)); })); })); Value g_14690 = element(t11988, 0.0); Value y_14691 = element(t11988, 1.0); Value out10_14692 = listed({made(SHAPE(152), {q2_14684, f887(Value(0.0), s2_14678, dir_14679, mid6_14682), ({ const Value t11989[] = {f887(Value(0.0), s2_14678, dir_14679, mid6_14682)}; call(y_14691, undefined, t11989, uint32_t(1)); }), Value(std::atan(num(g_14690)))})});
if (!truthy(r4_14685)) {
return out10_14692;
}
Value Xp_14693 = f887(element(get(q2_14684, NM(418), SITE(7617)), 0.0), s2_14678, dir_14679, mid6_14682); Value hp_14694 = ({ const Value t11990[] = {Xp_14693}; call(y_14691, undefined, t11990, uint32_t(1)); }); Value w_14695 = ({ Value t11991 = get(r4_14685, NM(4), SITE(7618)); f888(t11991, element(get(q2_14684, NM(418), SITE(7619)), 0.0)); }); Value Xw_14696 = f887(Value((num(({ Value t11992 = element(w_14695, 0.0); add(t11992, element(w_14695, 1.0)); })) / 2.0)), s2_14678, dir_14679, mid6_14682); const Value t11994 = listOf(f890(Xw_14696, ({ const Value t11993[] = {Xw_14696}; call(H7_14680, undefined, t11993, uint32_t(1)); }), Xp_14693, hp_14694)); Value g2_14697 = element(t11994, 0.0);
(void)({ const Value t11995 = out10_14692; ({ const Value t11996[] = {made(SHAPE(152), {r4_14685, Xp_14693, hp_14694, Value(std::atan(num(g2_14697)))})}; invoke(t11995, NM(2), SITE(7620), t11996, uint32_t(1)); }); });
return out10_14692;
}
// limb4 51364
Value f909(Value l_14907, double t_14908, Value col_14909, Value c2_14892, Value line10_14896, double w_14895, Value tone3_14897) { 
(void)({ const Value t12595 = TX(225); set(c2_14892, NM(325), t12595, SITE(8164)); t12595; });
(void)({ const Value t12596 = c2_14892; invoke(t12596, NM(119), SITE(8165), nullptr, uint32_t(0)); });
(void)({ const Value t12597 = l_14907; ({ const Value t12598[] = {Value(function(w910, "", 2, {c2_14892}, 2))}; invoke(t12597, NM(21), SITE(8166), t12598, uint32_t(1)); }); });
(void)({ const Value t12599 = line10_14896; set(c2_14892, NM(289), t12599, SITE(8167)); t12599; });
(void)({ const double t12600 = (t_14908 + (1.6 * w_14895)); set(c2_14892, NM(290), Value(t12600), SITE(8168)); t12600; });
(void)({ const Value t12601 = c2_14892; invoke(t12601, NM(291), SITE(8169), nullptr, uint32_t(0)); });
(void)({ const Value t12603 = ({ const Value t12602[] = {col_14909}; call(tone3_14897, undefined, t12602, uint32_t(1)); }); set(c2_14892, NM(289), t12603, SITE(8170)); t12603; });
(void)({ const double t12604 = t_14908; set(c2_14892, NM(290), Value(t12604), SITE(8171)); t12604; });
(void)({ const Value t12605 = c2_14892; invoke(t12605, NM(291), SITE(8172), nullptr, uint32_t(0)); });
return undefined;
}
// lit8 56260
Value f932(double a3_15085, Value col_15086, Value fire4_15068, Value line10_15069, Value c2_15047, Value css12_15048, Value K2_15037, double g_15054) { if (missing(col_15086)) col_15086 = fire4_15068; 
double y02_15087 = f928(add(line10_15069, Value(420.0)), K2_15037, g_15054); double y12_15088 = Jmax((y02_15087 + 3.0), f928(Value((num(line10_15069) - 420.0)), K2_15037, g_15054)); Value q2_15089 = ({ const Value t13124 = c2_15047; ({ const Value t13125[] = {Value(0.0), Value(y02_15087), Value(0.0), Value(y12_15088)}; invoke(t13124, NM(301), SITE(8591), t13125, uint32_t(4)); }); });
(void)({ const Value t13126 = q2_15089; ({ const Value t13127[] = {Value(0.0), ({ const Value t13128[] = {col_15086, Value(a3_15085)}; call(css12_15048, undefined, t13128, uint32_t(2)); })}; invoke(t13126, NM(45), SITE(8592), t13127, uint32_t(2)); }); });
(void)({ const Value t13129 = q2_15089; ({ const Value t13130[] = {Value(1.0), ({ const Value t13131[] = {col_15086, Value(0.0)}; call(css12_15048, undefined, t13131, uint32_t(2)); })}; invoke(t13129, NM(45), SITE(8593), t13130, uint32_t(2)); }); });
return q2_15089;
}
// row3 56526
double f941(double d_15244, double r4_15245) { Globals& G = *now_; 
if (!truthy(lengthOf(G.ROW2_1850, SITE(8676)))) {
{ double j2_15253 = 0.0;
for (; ({ double t13305 = j2_15253; (t13305 <= G.NR_1849); }); (j2_15253 = (j2_15253 + 1.0))) {
{ double i2_15254 = 0.0;
for (; ({ double t13307 = i2_15254; (t13307 <= G.ND_1848); }); (i2_15254 = (i2_15254 + 1.0))) {
{
double s2_15255 = 0.0;
{ double n3_15256 = (-2.0);
for (; (n3_15256 < 3.0); (n3_15256 = (n3_15256 + 1.0))) {
{
double q2_15257 = ({ double t13313 = Jpow(({ double t13312 = (({ double t13310 = ({ double t13309 = i2_15254; (t13309 / G.ND_1848); }); (t13310 * G.APART3_1839); }) / 2.0); (t13312 - ({ double t13311 = G.APART3_1839; (t13311 * n3_15256); })); }), 2.0); (t13313 + Jpow((j2_15253 / 2.0), 2.0)); });
if ((q2_15257 < 3600.0)) {
(void)(s2_15255 = ({ double t13315 = s2_15255; (t13315 + (Jpow(({ double t13314 = G.H2_1844; (t13314 / Jmax(q2_15257, (0.8 * G.H2_1844))); }), 1.5) * (1.0 - (q2_15257 / 3600.0)))); }));
}
}
} }
(void)({ const Value t13316 = G.ROW2_1850; ({ const Value t13317[] = {Value((0.84 * s2_15255))}; invoke(t13316, NM(2), SITE(8677), t13317, uint32_t(1)); }); });
}
} }
} }
}
double x_15246 = ({ double t13318 = ((d_15244 * 2.0) * G.ND_1848); (t13318 / G.APART3_1839); }); double y_15247 = (r4_15245 * 2.0);
if ((y_15247 >= G.NR_1849)) {
return 0.0;
}
double i_15248 = Jmin((G.ND_1848 - 1.0), double(i32(x_15246) | i32(0.0))); double j_15249 = double(i32(y_15247) | i32(0.0)); double u_15250 = (x_15246 - i_15248); double v_15251 = (y_15247 - j_15249); double k_15252 = ((j_15249 * (G.ND_1848 + 1.0)) + i_15248);
return ({ double t13323 = (({ double t13319 = (num(element(G.ROW2_1850, k_15252)) * (1.0 - u_15250)); (t13319 + (num(element(G.ROW2_1850, (k_15252 + 1.0))) * u_15250)); }) * (1.0 - v_15251)); (t13323 + (({ double t13322 = (num(({ Value t13320 = G.ROW2_1850; element(t13320, ((k_15252 + G.ND_1848) + 1.0)); })) * (1.0 - u_15250)); (t13322 + (num(({ Value t13321 = G.ROW2_1850; element(t13321, ((k_15252 + G.ND_1848) + 2.0)); })) * u_15250)); }) * v_15251)); });
}
// bigball 58112
Value w1031(const Call& c) { (void)c;   const Value disc2_15492 = c.fn->held_()[0]; const Value x_15496 = c.fn->held_()[1]; const Value y_15497 = c.fn->held_()[2]; const Value it_15498 = c.fn->held_()[3];   
return ({ const Value t14262[] = {add(x_15496, Value(0.1)), add(y_15497, Value(0.02)), Value(0.2), it_15498}; call(disc2_15492, undefined, t14262, uint32_t(4)); });
}
// stinger 58227
Value w1059(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value line10_15489 = c.fn->held_()[3]; const Value c2_15485 = c.fn->held_()[4]; const Value w_15486 = c.fn->held_()[5];   
(void)({ Value t14407 = listed({listed({Value((num(x_15496) - 0.05)), Value((num(y_15497) - 0.04))}), listed({add(x_15496, Value(0.06)), add(y_15497, Value(0.02))})}); f984(t14407, 0.045, ({ const Value t14406[] = {TX(648)}; call(tint4_15488, undefined, t14406, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
(void)({ Value t14409 = listed({listed({add(x_15496, Value(0.06)), add(y_15497, Value(0.02))}), listed({add(x_15496, Value(0.16)), Value((num(y_15497) - 0.02))})}); f984(t14409, 0.022, ({ const Value t14408[] = {TX(879)}; call(tint4_15488, undefined, t14408, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
return undefined;
}
// function 64372
Value w1378(const Call& c) { (void)c;   const Value d_17551 = c.fn->held_()[0]; const Value S44_17549 = c.fn->held_()[1];  Value a2_17553 = c[0]; Value i_17554 = c[1]; 
return ({ const Value t20992 = a2_17553; ({ const Value t20993[] = {({ Value t20994 = add(get(d_17551, NM(7), SITE(13257)), Value(0.8)); add(t20994, Value((num(i_17554) * 0.6))); }), get(S44_17549, NM(522), SITE(13258)), made(SHAPE(282), {Value(true)})}; invoke(t20992, NM(1136), SITE(13259), t20993, uint32_t(3)); }); });
}
// function 64857
Value w1467(const Call& c) { (void)c;     Value a2_17727 = c[0]; 
return ({ const Value t22028 = ({ 0.0; undefined; }); set(a2_17727, NM(84), t22028, SITE(13973)); t22028; });
}
// n 65071
Value w1502(const Call& c) { (void)c;     Value S44_17801 = c[0]; 
return ({ const Value t22468 = S44_17801; ({ const Value t22469[] = {Value(3.0), Value(4.0)}; invoke(t22468, NM(1137), SITE(14301), t22469, uint32_t(2)); }); });
}
// function 65072
static Sleeper g1503(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17802 = c[0]; 
Value l_17803 = ({ const Value t22470[] = {S44_17802, Value(function(w1504, "", 1, {}, 2)), Value(3.0)}; call(G.group2_2155, undefined, t22470, uint32_t(3)); });
(void)({ const Value t22471 = l_17803; ({ const Value t22472[] = {Value(function(w1505, "", 1, {}, 2))}; invoke(t22471, NM(21), SITE(14302), t22472, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22473 = S44_17802; ({ Arr* t22474 = array(1); spread(t22474, ({ const Value t22475 = l_17803; ({ const Value t22476[] = {Value(function(w1506, "", 2, {S44_17802}, 2))}; invoke(t22475, NM(16), SITE(14303), t22476, uint32_t(1)); }); })); const Value t22474r = invoke(t22473, NM(292), SITE(14304), t22474->a, uint32_t(t22474->n)); keep(t22474); t22474r; }); })});
(void)(co_await Each{({ const Value t22477 = S44_17802; ({ const Value t22478[] = {({ const Value t22479 = element(l_17803, 0.0); ({ const Value t22480[] = {TX(1417), Value(5.0), made(SHAPE(182), {TX(1417)})}; invoke(t22479, NM(1140), SITE(14305), t22480, uint32_t(3)); }); }), ({ const Value t22481 = element(l_17803, 1.0); ({ const Value t22482[] = {TX(1074), Value(5.0), made(SHAPE(182), {TX(1078)})}; invoke(t22481, NM(1140), SITE(14306), t22482, uint32_t(3)); }); }), ({ const Value t22483 = element(l_17803, 2.0); ({ const Value t22484[] = {TX(1245), Value(5.0), made(SHAPE(182), {TX(88)})}; invoke(t22483, NM(1140), SITE(14307), t22484, uint32_t(3)); }); })}; invoke(t22477, NM(292), SITE(14308), t22478, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22485 = element(l_17803, 0.0); ({ const Value t22486[] = {TX(928), Value(2.0)}; invoke(t22485, NM(1140), SITE(14309), t22486, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22487 = S44_17802; ({ const Value t22488[] = {({ const Value t22489 = element(l_17803, 0.0); ({ const Value t22490[] = {TX(928), Value(3.0)}; invoke(t22489, NM(1140), SITE(14310), t22490, uint32_t(2)); }); }), ({ const Value t22491 = element(l_17803, 1.0); ({ const Value t22492[] = {TX(1074), Value(3.0), made(SHAPE(299), {TX(1078), get(element(l_17803, 0.0), NM(370), SITE(14311))})}; invoke(t22491, NM(1140), SITE(14312), t22492, uint32_t(3)); }); }), ({ const Value t22493 = element(l_17803, 2.0); ({ const Value t22494[] = {TX(1240), Value(3.0)}; invoke(t22493, NM(1140), SITE(14313), t22494, uint32_t(2)); }); })}; invoke(t22487, NM(292), SITE(14314), t22488, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22495 = S44_17802; ({ Arr* t22496 = array(1); spread(t22496, ({ const Value t22497 = l_17803; ({ const Value t22498[] = {Value(function(w1507, "", 1, {}, 2))}; invoke(t22497, NM(16), SITE(14315), t22498, uint32_t(1)); }); })); const Value t22496r = invoke(t22495, NM(292), SITE(14316), t22496->a, uint32_t(t22496->n)); keep(t22496); t22496r; }); })});
(void)(co_await Each{({ const Value t22499 = S44_17802; ({ Arr* t22500 = array(1); spread(t22500, ({ const Value t22501 = l_17803; ({ const Value t22502[] = {Value(function(w1508, "", 1, {}, 2))}; invoke(t22501, NM(16), SITE(14317), t22502, uint32_t(1)); }); })); const Value t22500r = invoke(t22499, NM(292), SITE(14318), t22500->a, uint32_t(t22500->n)); keep(t22500); t22500r; }); })});
co_return undefined;
}
Value w1503(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1503(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65246
static Sleeper g1536(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17870 = c[0]; 
Value a2_17871 = ({ const Value t22921 = S44_17870; ({ const Value t22922[] = {TX(1122), TX(13)}; invoke(t22921, NM(1138), SITE(14576), t22922, uint32_t(2)); }); });
(void)({ const Value t22923 = TX(1470); set(a2_17871, NM(84), t22923, SITE(14577)); t22923; });
(void)(co_await Each{({ const Value t22924 = a2_17871; ({ const Value t22925[] = {get(S44_17870, NM(7), SITE(14578)), get(S44_17870, NM(522), SITE(14579)), made(SHAPE(271), {Value(0.8)})}; invoke(t22924, NM(1136), SITE(14580), t22925, uint32_t(3)); }); })});
(void)({ const double t22926 = 1.0; set(a2_17871, NM(370), Value(t22926), SITE(14581)); t22926; });
Value b_17872 = ({ const Value t22927 = S44_17870; ({ const Value t22928[] = {TX(1403), add(get(S44_17870, NM(7), SITE(14582)), Value(0.6)), get(S44_17870, NM(522), SITE(14583))}; invoke(t22927, NM(411), SITE(14584), t22928, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22929 = a2_17871; ({ const Value t22930[] = {TX(1471), Value(2.4)}; invoke(t22929, NM(1140), SITE(14585), t22930, uint32_t(2)); }); })});
double t_17873 = 0.0;
while ((t_17873 < 1.0)) {
{
(void)(t_17873 = ({ double t22931 = t_17873; (t22931 + (num((co_await Rest{undefined})) / 5.0)); }));
(void)({ const Value t22932 = b_17872; const Value t22934 = get(t22932, NM(7), SITE(14586)); const Value t22935 = add(t22934, Value(0.06)); set(t22932, NM(7), t22935, SITE(14587)); t22935; });
(void)({ const double t22936 = (9.0 * t_17873); set(b_17872, NM(145), Value(t22936), SITE(14588)); t22936; });
}
}
(void)({ const bool t22937 = true; set(b_17872, NM(1144), Value(t22937), SITE(14589)); t22937; });
(void)(co_await Each{({ const Value t22938 = a2_17871; ({ const Value t22939[] = {TX(1132), Value(4.0)}; invoke(t22938, NM(1140), SITE(14590), t22939, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22940 = a2_17871; ({ const Value t22941[] = {TX(1239), Value(2.0)}; invoke(t22940, NM(1140), SITE(14591), t22941, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22942 = a2_17871; ({ const Value t22943[] = {Value((-1.0)), made(SHAPE(271), {Value(0.8)})}; invoke(t22942, NM(143), SITE(14592), t22943, uint32_t(2)); }); })});
co_return undefined;
}
Value w1536(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1536(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69398
Value w1890(const Call& c) { (void)c;   const Value S44_18830 = c.fn->held_()[0];  Value a2_18839 = c[0]; 
return ({ const Value t29515 = a2_18839; ({ const Value t29516[] = {({ const Value t29517 = S44_18830; ({ const Value t29518[] = {TX(1074), TX(1132), TX(928)}; invoke(t29517, NM(1137), SITE(18938), t29518, uint32_t(3)); }); }), Value(3.0), made(SHAPE(182), {TX(1078)})}; invoke(t29515, NM(1140), SITE(18939), t29516, uint32_t(3)); }); });
}
// function 69729
Value w1931(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_18977 = c.fn->held_()[0];  Value n3_19039 = c[0]; 
return Value((less(({ const Value t29983[] = {Value(({ Value t29984 = element(n3_19039, 0.0); (num(t29984) - num(get(a2_18977, NM(7), SITE(19265)))); }))}; call(G.abs7_2192, undefined, t29983, uint32_t(1)); }), Value(1.2), 0) && less(({ const Value t29985[] = {Value(({ Value t29986 = element(n3_19039, 1.0); (num(t29986) - num(get(a2_18977, NM(522), SITE(19266)))); }))}; call(G.abs7_2192, undefined, t29985, uint32_t(1)); }), Value(0.9), 0)));
}
// pace 75820
Value f2041(Value world_20424, Value kind3_20425, Value t_20426) { Globals& G = *now_; 
if (!equal(kind3_20425, Value(4.0))) {
return ({ const Value t32719 = element(G.RATES_2391, kind3_20425); !t32719.none() ? t32719 : Value(1.0); });
}
double day17_20427 = std::floor((num(t_20426) / 24.0)); double h4_20428 = (num(t_20426) - (day17_20427 * 24.0)); Value m3_20429 = ({ const Value t32720 = G.SUNS_2392; ({ const Value t32721[] = {world_20424}; invoke(t32720, NM(75), SITE(21198), t32721, uint32_t(1)); }); }); const Value t32727 = listOf((equal(({ Value t32725; t32725 = ({ const Value t32726 = m3_20429; if (t32726.none()) goto L32724; get(t32726, NM(502), SITE(21200)); }); L32724: t32725; }), Value(day17_20427)) ? get(m3_20429, NM(117), SITE(21199)) : ({ const Value t32722 = Value(function(w2042, "", 1, {world_20424, Value(day17_20427)}, 2)); ({ const Value t32723[] = {f2036(world_20424, day17_20427, 2.0)}; call(t32722, undefined, t32723, uint32_t(1)); }); }))); Value a2_20430 = element(t32727, 0.0); Value b_20431 = element(t32727, 1.0);
if ((equal(a2_20430, null) || equal(b_20431, null))) {
return Value(72.0);
}
Value night11_20432 = add(Value((24.0 - num(b_20431))), a2_20430);
return Value(((less(Value(h4_20428), b_20431, 1) || less(Value(h4_20428), a2_20430, 0)) ? (num(night11_20432) * 6.0) : 30.0));
}
// drawOut 79082
Value f2073(Value x_20616, Value place9_20617, Value X_20618, Value Y_20619, Value k_20620, Value o_20621) { Globals& G = *now_; if (missing(o_20621)) o_20621 = Value(object()); 
Value q2_20622 = element(G.OUT2_2514, place9_20617);
if (!truthy(q2_20622)) {
return undefined;
}
if (!truthy(G.W3_2516)) {
{
(void)call(G.fetchOut_2518, undefined, nullptr, uint32_t(0));
return undefined;
}
}
Value A3_20623 = element(G.ART2_708, place9_20617);
(void)({ const Value t33275 = x_20616; invoke(t33275, NM(35), SITE(21453), nullptr, uint32_t(0)); });
if (less(get(o_20621, NM(370), SITE(21454)), Value(0.0), 0)) {
{
(void)({ const Value t33276 = x_20616; ({ const Value t33277[] = {X_20618, Value(0.0)}; invoke(t33276, NM(187), SITE(21455), t33277, uint32_t(2)); }); });
(void)({ const Value t33278 = x_20616; ({ const Value t33279[] = {Value((-1.0)), Value(1.0)}; invoke(t33278, NM(188), SITE(21456), t33279, uint32_t(2)); }); });
(void)({ const Value t33280 = x_20616; ({ const Value t33281[] = {Value((-num(X_20618))), Value(0.0)}; invoke(t33280, NM(187), SITE(21457), t33281, uint32_t(2)); }); });
}
}
(void)({ const Value t33284 = ({ const Value t33282 = G.W3_2516; ({ const Value t33283[] = {x_20616, k_20620}; invoke(t33282, NM(1401), SITE(21458), t33283, uint32_t(2)); }); }); ({ const Value t33285[] = {X_20618, Y_20619, Value(function(w2074, "", 1, {q2_20622, A3_20623, o_20621}, 2))}; invoke(t33284, NM(81), SITE(21459), t33285, uint32_t(3)); }); });
(void)({ const Value t33286 = x_20616; invoke(t33286, NM(40), SITE(21460), nullptr, uint32_t(0)); });
return undefined;
}
// low9 79526
Value f2115(double q3_20969, Value z2_20907, Value world_20915, Value land2_20916) { 
return (less(z2_20907, Value(53.0), 0) ? ({ const Value t33886 = world_20915; ({ const Value t33887[] = {Value(q3_20969)}; invoke(t33886, NM(42), SITE(21753), t33887, uint32_t(1)); }); }) : ({ const Value t33888 = land2_20916; ({ const Value t33889[] = {Value(q3_20969), z2_20907}; invoke(t33888, NM(81), SITE(21754), t33889, uint32_t(2)); }); }));
}
// function 79602
Value w2123(const Call& c) { (void)c;   const Value c2_20909 = c.fn->held_()[0];  Value p_21022 = c[0]; Value x_21023 = c[1]; Value y_21024 = c[2]; Value k_21025 = c[3]; 
if (equal(get(p_21022, NM(152), SITE(21802)), TX(25))) {
(void)f2122(p_21022, x_21023, y_21024, k_21025, 0.0, c2_20909);
}
return undefined;
}
// col 80008
Value f2133(Value q2_21094, Value K2_21066) { Globals& G = *now_; 
return ({ const Value t34211[] = {K2_21066, q2_21094}; call(G.tarCol_2561, undefined, t34211, uint32_t(2)); });
}
// function 80328
Value w2190(const Call& c) { (void)c;   Box* l_21403 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21404 = c[0]; 
return Value(({ Value t34613 = get(q2_21404, NM(126), SITE(22295)); less(t34613, add(l_21403->v, Value(0.55)), 1); }));
}
// fan2 82255
Value f2594(Value x_24795, Value y_24796, Value ux_24797, Value uy_24798, Value most2_24799, Box* facing_22203, Box* sunX_22200, Box* yh_22191) { Globals& G = *now_; 
return ((less(facing_22203->v, Value(0.0), 1) && less(uy_24798, Value(0.0), 1)) ? ({ const Value t43246[] = {ux_24797, ({ const Value t43247[] = {Value(({ double t43248 = (num(uy_24798) * (num(x_24795) - num(sunX_22200->v))); (t43248 / Jmax(6.0, (num(y_24796) - num(yh_22191->v)))); })), Value((-num(most2_24799))), most2_24799}; call(G.clamp4_264, undefined, t43247, uint32_t(3)); }), facing_22203->v}; call(G.mix3_265, undefined, t43246, uint32_t(3)); }) : ux_24797);
}
// beamOf 82261
Value f2601(Value o_24809, Box* L5_22216, Value world_22160, Box* need3_22224) { Globals& G = *now_; 
return (f2600(o_24809) ? Value(0.0) : ({ const Value t43264[] = {L5_22216->v, ({ const Value t43265[] = {get(world_22160, NM(516), SITE(27332)), Value(991.0), Value(double(i32(num(get(o_24809, NM(80), SITE(27333)))) | i32(0.0)))}; call(G.hash_268, undefined, t43265, uint32_t(3)); }), need3_22224->v}; call(G.driver2_2616, undefined, t43264, uint32_t(3)); }));
}
// X 86408
double f2702(Value x_25240, Box* s2_22181, Box* carX_22189, Box* dz_22171, Box* f3_22179, Value at19_25236) { 
return ({ Value t43725 = add(s2_22181->v, Value((({ double t43720 = (num(x_25240) - num(carX_22189->v)); (t43720 * num(add(Value(21.5), dz_22171->v))); }) / num(f3_22179->v)))); (num(t43725) - num(({ const Value t43724 = ({ Value t43722; t43722 = ({ const Value t43723 = at19_25236; if (t43723.none()) goto L43721; get(t43723, NM(103), SITE(27614)); }); L43721: t43722; }); truthy(t43724) ? t43724 : Value(0.0); }))); });
}
// free4 90521
Value f2817(double X_25929, Value busy3_25919) { 
return ({ const Value t45117 = busy3_25919; ({ const Value t45118[] = {Value(function(w2818, "", 2, {Value(X_25929)}, 2)), Value(1.0)}; invoke(t45117, NM(132), SITE(28647), t45118, uint32_t(2)); }); });
}
// function 90525
Value w2821(const Call& c) { (void)c;   const Value c2_25915 = c.fn->held_()[0]; const double d_25933 = num(c.fn->held_()[1]);  Value p_25934 = c[0]; Value i_25935 = c[1]; 
return ({ const Value t45172 = c2_25915; const Value t45173 = element(t45172, (truthy(i_25935) ? TX(257) : TX(258))); ({ const Value t45174[] = {element(p_25934, 0.0), Value((num(element(p_25934, 1.0)) - d_25933))}; call(t45173, t45172, t45174, uint32_t(2)); }); });
}
// X 92183
Value f2877(Value a2_26388, Value x_26369, Value m3_26371) { 
return add(x_26369, Value((num(a2_26388) * num(m3_26371))));
}
// side8 93359
double f2939(double i_26764, Value i0_26650, Value dx_26653, Value w_26755, double sun_26688, Value k_26756, Value sd_26663, Value n3_26648) { 
return ({ double t46978 = (({ Value t46977 = f2938(({ double t46975 = (num(add(i0_26650, Value(i_26764))) * num(dx_26653)); (t46975 + (num(w_26755) * 0.2)); }), sd_26663, n3_26648, w_26755); (num(t46977) - num(f2938(({ double t46976 = (num(add(i0_26650, Value(i_26764))) * num(dx_26653)); (t46976 - (num(w_26755) * 0.2)); }), sd_26663, n3_26648, w_26755))); }) * sun_26688); (t46978 * (truthy(k_26756) ? 1.0 : (-1.0))); });
}
// function 97138
Value w2953(const Call& c) { (void)c;   const double a2_26889 = num(c.fn->held_()[0]); const double w_26890 = num(c.fn->held_()[1]); const double h4_26891 = num(c.fn->held_()[2]);  Value u_26908 = c[0]; 
return listed({Value((a2_26889 + (w_26890 * num(u_26908)))), Value(((h4_26891 - 3.0) + (2.6 * std::fabs(std::sin(((num(u_26908) * M_PI) * 3.0))))))});
}
// function 99907
Value w3047(const Call& c) { (void)c;     Value R6_27545 = c[0]; 
return ({ const Value t48723 = get(R6_27545, NM(298), SITE(30762)); truthy(t48723) ? t48723 : Value(0.0); });
}
// function 99912
Value w3049(const Call& c) { (void)c;   const Value c2_27517 = c.fn->held_()[0]; const Value x_27536 = c.fn->held_()[1]; const double m3_27537 = num(c.fn->held_()[2]); const Value PY_27529 = c.fn->held_()[3]; const Value base11_27538 = c.fn->held_()[4]; const double z_27532 = num(c.fn->held_()[5]);  const Value t48726 = listOf(c[0]); Value a2_27547 = element(t48726, 0.0); Value h4_27548 = element(t48726, 1.0); Value i_27549 = c[1]; 
return ({ const Value t48727 = c2_27517; const Value t48728 = element(t48727, (truthy(i_27549) ? TX(257) : TX(258))); ({ const Value t48729[] = {add(x_27536, Value(((num(a2_27547) * 1000.0) * m3_27537))), ({ const Value t48730[] = {add(base11_27538, Value(((num(h4_27548) - 1000.0) * 1.12))), Value(z_27532)}; call(PY_27529, undefined, t48730, uint32_t(2)); })}; call(t48728, t48727, t48729, uint32_t(2)); }); });
}
// function 101290
Value w3099(const Call& c) { (void)c;     Value q2_27921 = c[0]; 
return Value((truthy(get(q2_27921, NM(1676), SITE(31196))) ? 1.0 : 0.0));
}
// H7 101865
Value f3157(Value X_28385, Value world_28366) { 
return ({ const Value t50371 = world_28366; ({ const Value t50372[] = {X_28385}; invoke(t50371, NM(42), SITE(31776), t50372, uint32_t(1)); }); });
}
// stupas 103758
Value f3180(Value K2_28649, Value z_28650, Value i0_28651, Value N8_28652, Value x02_28653, Value dx_28654, Value SP_28655, Value Y_28656) { Globals& G = *now_; 
const Value t51000 = listOf(element(G.FIELD3_3290, z_28650)); Value G23_28657 = element(t51000, 0.0); Value p_28658 = element(t51000, 1.0); Value lo_28659 = element(t51000, 2.0); Value hi_28660 = element(t51000, 3.0); Value pw_28661 = element(t51000, 4.0); Value sd_28662 = get(get(K2_28649, NM(515), SITE(32108)), NM(516), SITE(32109)); double m3_28663 = ({ Value t51001 = get(K2_28649, NM(116), SITE(32110)); (num(t51001) / num(add(z_28650, get(K2_28649, NM(517), SITE(32111))))); }); const Value t51002 = K2_28649; needObject(t51002); Value c2_28664 = get(t51002, NM(186), SITE(32112)); Value L5_28665 = get(t51002, NM(207), SITE(32113)); Value tone3_28666 = get(t51002, NM(372), SITE(32114)); Value mixc18_28667 = get(t51002, NM(480), SITE(32115)); Value css12_28668 = get(t51002, NM(479), SITE(32116)); Value air_28669 = ({ const Value t51003 = K2_28649; ({ const Value t51004[] = {z_28650}; invoke(t51003, NM(519), SITE(32117), t51004, uint32_t(1)); }); }); Value mat5_28670 = Value(function(w3181, "mat5", 1, {css12_28668, mixc18_28667, tone3_28666, z_28650, L5_28665}, 2)); Value block8_28671 = ({ const Value t51005 = get(K2_28649, NM(450), SITE(32118)); ({ const Value t51006[] = {Value(function(w3182, "", 1, {z_28650}, 2))}; invoke(t51005, NM(70), SITE(32119), t51006, uint32_t(1)); }); });
{ Box* i_28674 = box(Value((std::floor(((num(i0_28651) * num(dx_28654)) / num(G23_28657))) - 1.0)));
for (bool t51007 = false;; t51007 = true) { if (t51007) { i_28674 = box(i_28674->v); (i_28674->v = Value((num(i_28674->v) + 1.0)));
 } if (!({ Value t51008 = i_28674->v; less(t51008, Value((std::ceil(((num(add(i0_28651, N8_28652)) * num(dx_28654)) / num(G23_28657))) + 1.0)), 2); })) break;
{
Value r4_28675 = Value(function(w3183, "r4", 1, {sd_28662, z_28650, Value(reinterpret_cast<uint64_t>(i_28674), 0)}, 2)); double X_28676 = (num(({ Value t51009 = add(i_28674->v, Value(0.15)); add(t51009, Value((0.7 * num(f3183(Value(1.0), sd_28662, z_28650, i_28674))))); })) * num(G23_28657)); Value on14_28677 = ({ const Value t51010 = get(K2_28649, NM(515), SITE(32120)); ({ const Value t51011[] = {Value(X_28676), Value(function(w3184, "", 1, {}, 2))}; invoke(t51010, NM(267), SITE(32121), t51011, uint32_t(2)); }); });
if (({ Value t51015 = f3183(Value(0.0), sd_28662, z_28650, i_28674); less(t51015, Value(({ double t51014 = (num(p_28658) * num(on14_28677)); (t51014 * (0.45 + (1.1 * num(({ const Value t51012[] = {({ const Value t51013[] = {sd_28662, Value(2311.0), Value((X_28676 / 1500.0))}; call(G.noise_269, undefined, t51013, uint32_t(3)); }), Value((-0.4)), Value(0.3)}; call(G.ease_267, undefined, t51012, uint32_t(3)); }))))); })), 1); })) {
continue;
}
Value h4_28678 = ({ const Value t51016[] = {lo_28659, hi_28660, Value(Jpow(num(f3183(Value(2.0), sd_28662, z_28650, i_28674)), num(pw_28661)))}; call(G.mix3_265, undefined, t51016, uint32_t(3)); }); Value x_28679 = ({ const Value t51017 = K2_28649; ({ const Value t51018[] = {Value(X_28676), z_28650}; invoke(t51017, NM(523), SITE(32122), t51018, uint32_t(2)); }); }); double big4_28680 = (num(h4_28678) * m3_28663);
if (truthy(({ const Value t51027 = ({ const Value t51024 = ({ const bool t51021 = (less(x_28679, Value((num(get(get(K2_28649, NM(488), SITE(32123)), NM(7), SITE(32124))) - big4_28680)), 0) || less(x_28679, add(get(K2_28649, NM(526), SITE(32125)), Value(big4_28680)), 1)); t51021 ? Value(t51021) : ({ const Value t51019 = block8_28671; ({ const Value t51020[] = {Value(function(w3185, "", 1, {Value(X_28676), z_28650}, 2))}; invoke(t51019, NM(73), SITE(32126), t51020, uint32_t(1)); }); }); }); truthy(t51024) ? t51024 : Value(!truthy(({ const Value t51022 = K2_28649; ({ const Value t51023[] = {Value(X_28676), Value((less(z_28650, Value(300.0), 0) ? 26.0 : 0.0))}; invoke(t51022, NM(530), SITE(32127), t51023, uint32_t(2)); }); }))); }); truthy(t51027) ? t51027 : Value(less(({ const Value t51025 = get(K2_28649, NM(104), SITE(32128)); ({ const Value t51026[] = {Value(X_28676), z_28650}; invoke(t51025, NM(531), SITE(32129), t51026, uint32_t(2)); }); }), Value(1.0), 1)); }))) {
continue;
}
double kind3_28681 = (less(h4_28678, Value((num(hi_28660) * 0.55)), 1) ? (less(f3183(Value(3.0), sd_28662, z_28650, i_28674), Value(0.4), 0) ? 3.0 : 1.0) : (less(f3183(Value(3.0), sd_28662, z_28650, i_28674), Value(0.34), 0) ? 0.0 : (less(f3183(Value(3.0), sd_28662, z_28650, i_28674), Value(0.62), 0) ? 1.0 : (less(f3183(Value(3.0), sd_28662, z_28650, i_28674), Value(0.88), 0) ? 2.0 : 4.0)))); Value P15_28682 = ({ const Value t51028[] = {K2_28649, x_28679, add(element(Y_28656, ({ const Value t51029[] = {Value(Jround(((num(x_28679) - num(x02_28653)) / num(SP_28655)))), Value(0.0), Value((num(N8_28652) - 1.0))}; call(G.clamp4_264, undefined, t51029, uint32_t(3)); })), Value(1.0)), Value(m3_28663), ({ const Value t51030[] = {get(K2_28649, NM(49), SITE(32130)), Value((0.62 * (1.0 - num(air_28669))))}; call(css12_28668, undefined, t51030, uint32_t(2)); }), Value((less(f3183(Value(4.0), sd_28662, z_28650, i_28674), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3196, undefined, t51028, uint32_t(6)); });
(void)({ const double t51031 = 0.8; set(c2_28664, NM(290), Value(t51031), SITE(32131)); t51031; });
(void)f3176(K2_28649, P15_28682, 0.0, h4_28678, Value(kind3_28681), mat5_28670, r4_28675, 10.0, (big4_28680 > 17.0));
if ((less(get(L5_28665, NM(65), SITE(32132)), Value(0.05), 1) && ((kind3_28681 == 3.0) || less(f3183(Value(5.0), sd_28662, z_28650, i_28674), Value(0.12), 0)))) {
(void)({ const Value t51032[] = {K2_28649, x_28679, ({ const Value t51033 = P15_28682; ({ const Value t51034[] = {Value((num(h4_28678) * 0.4))}; invoke(t51033, NM(485), SITE(32133), t51034, uint32_t(1)); }); }), Value(((big4_28680 * 0.9) + 4.0)), listed({Value(255.0), Value(206.0), Value(124.0)}), Value(({ double t51035 = (0.42 * num(get(L5_28665, NM(65), SITE(32134)))); (t51035 * (1.0 - num(air_28669))); }))}; call(G.glow3_3197, undefined, t51032, uint32_t(6)); });
}
}
} }
return undefined;
}
// block4 104075
Value f3210(Value K2_28914, Value P15_28915, Value r4_28916, Value mat5_28917, double i_28918, double W9_28919, double X_28920) { Globals& G = *now_; 
const Value t51558 = K2_28914; needObject(t51558); Value L5_28921 = get(t51558, NM(207), SITE(32399)); Value c2_28922 = get(t51558, NM(186), SITE(32400)); Value u_28923 = ({ const Value t51559[] = {Value(1.0)}; call(r4_28916, undefined, t51559, uint32_t(1)); }); bool big4_28924 = less(get(P15_28915, NM(302), SITE(32401)), Value(4.0), 1);


if (less(u_28923, Value(0.3), 0)) {
{
double fl_28954 = (7.0 + double(i32((num(({ const Value t51560[] = {Value(2.0)}; call(r4_28916, undefined, t51560, uint32_t(1)); })) * 8.0)) | i32(0.0))); double h4_28955 = 3.05; double top3_28956 = (3.8 + (fl_28954 * h4_28955)); double w_28957 = (17.0 + (5.0 * num(({ const Value t51561[] = {Value(3.0)}; call(r4_28916, undefined, t51561, uint32_t(1)); })))); double n3_28958 = (4.0 + double(i32((num(({ const Value t51562[] = {Value(4.0)}; call(r4_28916, undefined, t51562, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value wall6_28959 = ({ const Value t51563[] = {({ Value t51565 = listed({listed({Value(206.0), Value(196.0), Value(174.0)}), listed({Value(190.0), Value(200.0), Value(196.0)}), listed({Value(214.0), Value(184.0), Value(158.0)}), listed({Value(178.0), Value(186.0), Value(200.0)})}); element(t51565, double(i32((num(({ const Value t51564[] = {Value(5.0)}; call(r4_28916, undefined, t51564, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28917, undefined, t51563, uint32_t(1)); }); Value rim4_28960 = ({ const Value t51566[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_28917, undefined, t51566, uint32_t(1)); });
(void)({ const Value t51567 = P15_28915; ({ const Value t51568[] = {Value(1.0), Value(0.0), Value(w_28957), Value(top3_28956), wall6_28959}; invoke(t51567, NM(488), SITE(32402), t51568, uint32_t(5)); }); });
(void)f3212(1.0, w_28957, MISSING, i_28918, P15_28915, K2_28914, L5_28921, big4_28924, X_28920);
(void)f3211(1.0, 3.8, w_28957, (fl_28954 * h4_28955), n3_28958, fl_28954, listed({Value(66.0), Value(74.0), Value(82.0)}), 3.0, i_28918, c2_28922, P15_28915, K2_28914, L5_28921);
Value l_28961 = Value(array()); Value ac_28962 = Value(array());
{ double e_28963 = 0.0;
for (; (e_28963 < fl_28954); (e_28963 = (e_28963 + 1.0))) {
{ double k_28964 = 0.0;
for (; (k_28964 < n3_28958); (k_28964 = (k_28964 + 1.0))) {
{
double a2_28965 = (1.0 + ((w_28957 * (k_28964 + 0.08)) / n3_28958)); double y_28966 = (3.8 + (e_28963 * h4_28955));
(void)({ const Value t51571 = l_28961; ({ const Value t51572[] = {listed({listed({Value(a2_28965), Value((y_28966 + 1.0))}), listed({Value((a2_28965 + ((w_28957 / n3_28958) * 0.84))), Value((y_28966 + 1.0))})}), listed({listed({Value(a2_28965), Value((y_28966 + 0.1))}), listed({Value((a2_28965 + ((w_28957 / n3_28958) * 0.84))), Value((y_28966 + 0.1))})})}; invoke(t51571, NM(2), SITE(32403), t51572, uint32_t(2)); }); });
if (less(({ const Value t51573[] = {Value(i_28918), Value(e_28963), Value((k_28964 + 20.0))}; call(G.hash_268, undefined, t51573, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t51574 = ac_28962; ({ const Value t51575[] = {listed({Value((a2_28965 + ((w_28957 / n3_28958) * 0.7))), Value((y_28966 + 0.12))})}; invoke(t51574, NM(2), SITE(32404), t51575, uint32_t(1)); }); });
}
if ((big4_28924 && less(({ const Value t51576[] = {Value(i_28918), Value(e_28963), Value((k_28964 + 40.0))}; call(G.hash_268, undefined, t51576, uint32_t(3)); }), Value(0.2), 0))) {
(void)({ const Value t51577 = P15_28915; ({ const Value t51578[] = {Value((a2_28965 + 0.3)), Value((y_28966 + 0.3)), Value(1.2), Value(0.8), ({ const Value t51579[] = {({ Value t51581 = G.FRUIT3_3258; element(t51581, Jmod(({ double t51580 = e_28963; (t51580 + k_28964); }), 5.0)); })}; call(mat5_28917, undefined, t51579, uint32_t(1)); }), Value(false)}; invoke(t51577, NM(488), SITE(32405), t51578, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t51582 = P15_28915; ({ const Value t51583[] = {l_28961, rim4_28960, Value(1.0)}; invoke(t51582, NM(210), SITE(32406), t51583, uint32_t(3)); }); });
(void)({ const Value t51584 = c2_28922; invoke(t51584, NM(119), SITE(32407), nullptr, uint32_t(0)); });
for (Walk t51585(ac_28962); t51585.next();) { const Value t51586 = listOf(t51585.now()); Value a2_28967 = element(t51586, 0.0); Value y_28968 = element(t51586, 1.0);
(void)({ const Value t51587 = c2_28922; ({ const Value t51588[] = {({ const Value t51589 = P15_28915; ({ const Value t51590[] = {a2_28967}; invoke(t51589, NM(481), SITE(32408), t51590, uint32_t(1)); }); }), ({ const Value t51591 = P15_28915; ({ const Value t51592[] = {add(y_28968, Value(0.6))}; invoke(t51591, NM(485), SITE(32409), t51592, uint32_t(1)); }); }), Value((0.85 * num(get(P15_28915, NM(302), SITE(32410))))), Value((0.6 * num(get(P15_28915, NM(302), SITE(32411)))))}; invoke(t51587, NM(120), SITE(32412), t51588, uint32_t(4)); }); });
}
(void)({ const Value t51594 = ({ const Value t51593[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_28917, undefined, t51593, uint32_t(1)); }); set(c2_28922, NM(27), t51594, SITE(32413)); t51594; });
(void)({ const Value t51595 = c2_28922; invoke(t51595, NM(204), SITE(32414), nullptr, uint32_t(0)); });
(void)({ const Value t51596 = P15_28915; ({ const Value t51597[] = {Value(2.4), Value(top3_28956), Value(3.0), Value(2.2), ({ const Value t51598[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(mat5_28917, undefined, t51598, uint32_t(1)); })}; invoke(t51596, NM(488), SITE(32415), t51597, uint32_t(5)); }); });
(void)({ const Value t51599 = P15_28915; ({ const Value t51600[] = {Value((w_28957 - 3.4)), Value(top3_28956), Value(2.4), Value(1.4), wall6_28959}; invoke(t51599, NM(488), SITE(32416), t51600, uint32_t(5)); }); });
if (less(({ const Value t51601[] = {Value(6.0)}; call(r4_28916, undefined, t51601, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t51602 = P15_28915; ({ const Value t51603[] = {listed({listed({listed({Value((w_28957 - 2.0)), Value((top3_28956 + 1.4))}), listed({Value((w_28957 - 2.0)), Value((top3_28956 + 6.0))})})}), ({ const Value t51604[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_28917, undefined, t51604, uint32_t(1)); }), Value(1.2)}; invoke(t51602, NM(210), SITE(32417), t51603, uint32_t(3)); }); });
}
return undefined;
}
}
if (less(u_28923, Value(0.52), 0)) {
{
double fl_28969 = (15.0 + double(i32((num(({ const Value t51605[] = {Value(2.0)}; call(r4_28916, undefined, t51605, uint32_t(1)); })) * 11.0)) | i32(0.0))); double top3_28970 = (7.0 + (fl_28969 * 3.6)); double w_28971 = (16.0 + (4.0 * num(({ const Value t51606[] = {Value(3.0)}; call(r4_28916, undefined, t51606, uint32_t(1)); })))); double a2_28972 = (2.0 + (2.0 * num(({ const Value t51607[] = {Value(4.0)}; call(r4_28916, undefined, t51607, uint32_t(1)); })))); Value glass3_28973 = ({ const Value t51608[] = {({ Value t51610 = listed({listed({Value(96.0), Value(128.0), Value(150.0)}), listed({Value(110.0), Value(140.0), Value(146.0)}), listed({Value(92.0), Value(112.0), Value(140.0)})}); element(t51610, double(i32((num(({ const Value t51609[] = {Value(5.0)}; call(r4_28916, undefined, t51609, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28917, undefined, t51608, uint32_t(1)); }); Value q2_28974 = ({ Value t51613 = G.NEON3_3191; element(t51613, ({ Value t51612 = G.COLS4_3192; element(t51612, double(i32((num(({ const Value t51611[] = {Value(7.0)}; call(r4_28916, undefined, t51611, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); });
(void)({ const Value t51614 = P15_28915; ({ const Value t51615[] = {Value((a2_28972 - 1.6)), Value(0.0), Value((w_28971 + 3.2)), Value(7.0), ({ const Value t51616[] = {listed({Value(168.0), Value(172.0), Value(172.0)})}; call(mat5_28917, undefined, t51616, uint32_t(1)); })}; invoke(t51614, NM(488), SITE(32418), t51615, uint32_t(5)); }); });
(void)f3212((a2_28972 - 1.4), (w_28971 + 2.8), 4.4, i_28918, P15_28915, K2_28914, L5_28921, big4_28924, X_28920);
(void)({ const Value t51617 = P15_28915; ({ const Value t51618[] = {Value(a2_28972), Value(7.0), Value(w_28971), Value((top3_28970 - 7.0)), glass3_28973}; invoke(t51617, NM(488), SITE(32419), t51618, uint32_t(5)); }); });
(void)f3211(a2_28972, 7.0, w_28971, (top3_28970 - 7.0), 6.0, fl_28969, listed({Value(70.0), Value(96.0), Value(118.0)}), 9.0, i_28918, c2_28922, P15_28915, K2_28914, L5_28921);
(void)({ const Value t51619 = P15_28915; ({ const Value t51620[] = {({ const Value t51621 = global(NM(122), SITE(32420)); ({ const Value t51622[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3213, "", 2, {Value(a2_28972), Value(w_28971), Value(top3_28970)}, 2))}; invoke(t51621, NM(123), SITE(32421), t51622, uint32_t(2)); }); }), ({ const Value t51623 = K2_28914; ({ const Value t51624[] = {get(K2_28914, NM(49), SITE(32422)), Value(0.28)}; invoke(t51623, NM(479), SITE(32423), t51624, uint32_t(2)); }); }), Value(0.7)}; invoke(t51619, NM(210), SITE(32424), t51620, uint32_t(3)); }); });
if (less(({ const Value t51625[] = {Value(6.0)}; call(r4_28916, undefined, t51625, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51626 = P15_28915; ({ const Value t51627[] = {listed({listed({Value(a2_28972), Value(top3_28970)}), listed({Value(a2_28972), Value((top3_28970 + 7.0))}), listed({Value((a2_28972 + (w_28971 * 0.6))), Value(top3_28970)})}), glass3_28973}; invoke(t51626, NM(487), SITE(32425), t51627, uint32_t(2)); }); });
} else {
(void)({ const Value t51628 = P15_28915; ({ const Value t51629[] = {Value((a2_28972 + (w_28971 * 0.2))), Value(top3_28970), Value((w_28971 * 0.6)), Value(5.0), glass3_28973}; invoke(t51628, NM(488), SITE(32426), t51629, uint32_t(5)); }); });
}
(void)({ const Value t51630[] = {K2_28914, P15_28915, listed({listed({listed({Value(a2_28972), Value(7.0)}), listed({Value(a2_28972), Value(top3_28970)}), listed({Value((a2_28972 + w_28971)), Value(top3_28970)}), listed({Value((a2_28972 + w_28971)), Value(7.0)})})}), q2_28974, Value(1.4)}; call(G.tube6_3198, undefined, t51630, uint32_t(5)); });
if (less(get(L5_28921, NM(65), SITE(32427)), Value(0.01), 1)) {
{
(void)({ const Value t51633 = ({ const Value t51631 = K2_28914; ({ const Value t51632[] = {G.RED13_3275, get(L5_28921, NM(65), SITE(32428))}; invoke(t51631, NM(479), SITE(32429), t51632, uint32_t(2)); }); }); set(c2_28922, NM(27), t51633, SITE(32430)); t51633; });
(void)({ const Value t51634 = c2_28922; ({ const Value t51635[] = {Value((num(({ const Value t51636 = P15_28915; ({ const Value t51637[] = {Value((a2_28972 + (w_28971 / 2.0)))}; invoke(t51636, NM(481), SITE(32431), t51637, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t51638 = P15_28915; ({ const Value t51639[] = {Value((top3_28970 + 7.4))}; invoke(t51638, NM(485), SITE(32432), t51639, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t51634, NM(46), SITE(32433), t51635, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (less(u_28923, Value(0.66), 0)) {
{
double top3_28977 = 21.0; Value wall6_28978 = ({ const Value t51640[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(mat5_28917, undefined, t51640, uint32_t(1)); });
(void)({ const Value t51641 = P15_28915; ({ const Value t51642[] = {Value(0.0), Value(0.0), Value((W9_28919 - 2.0)), Value(top3_28977), wall6_28978}; invoke(t51641, NM(488), SITE(32434), t51642, uint32_t(5)); }); });
(void)f3211(12.0, 5.4, (W9_28919 - 15.0), (top3_28977 - 7.0), 5.0, 4.0, listed({Value(84.0), Value(104.0), Value(118.0)}), 5.0, i_28918, c2_28922, P15_28915, K2_28914, L5_28921);
(void)({ const Value t51643 = P15_28915; ({ const Value t51644[] = {Value(0.6), Value(6.0), Value(10.4), Value(13.0), ({ const Value t51645[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(mat5_28917, undefined, t51645, uint32_t(1)); })}; invoke(t51643, NM(488), SITE(32435), t51644, uint32_t(5)); }); });
(void)({ const Value t51646[] = {K2_28914, P15_28915, Value(function(w3214, "", 2, {Value(i_28918)}, 2))}; call(G.alive_2630, undefined, t51646, uint32_t(3)); });
(void)f3212(0.0, (W9_28919 - 2.0), 4.6, i_28918, P15_28915, K2_28914, L5_28921, big4_28924, X_28920);
(void)({ const Value t51647 = P15_28915; ({ const Value t51648[] = {Value((-0.2)), Value(top3_28977), Value((W9_28919 - 1.6)), Value(0.7), ({ const Value t51649[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(mat5_28917, undefined, t51649, uint32_t(1)); })}; invoke(t51647, NM(488), SITE(32436), t51648, uint32_t(5)); }); });
for (Walk t51650(listed({Value(2.0), Value(9.0), Value(16.0)})); t51650.next();) { Value a2_28992 = t51650.now();
(void)({ const Value t51651[] = {K2_28914, P15_28915, a2_28992, Value(7.5), Value((2.0 + double(i32(num(a2_28992)) & i32(3.0)))), ({ const Value t51652[] = {listed({Value(93.0), Value(112.0), Value(68.0)})}; call(mat5_28917, undefined, t51652, uint32_t(1)); })}; call(G.plant4_3250, undefined, t51651, uint32_t(6)); });
}
return undefined;
}
}
if (less(u_28923, Value(0.94), 0)) {
{
{ Box* e_28993 = box(Value(0.0));
for (bool t51653 = false;; t51653 = true) { if (t51653) { e_28993 = box(e_28993->v); (e_28993->v = Value((num(e_28993->v) + 1.0)));
 } if (!less(e_28993->v, Value(4.0), 0)) break;
{
double G23_28994 = 5.2; Value rr2_28995 = Value(function(w3215, "rr2", 1, {K2_28914, Value(i_28918), Value(reinterpret_cast<uint64_t>(e_28993), 0)}, 2));
if (less(f3215(Value(0.0), K2_28914, i_28918, e_28993), Value(0.95), 1)) {
continue;
}
(void)({ Value t51659 = ({ const Value t51654[] = {K2_28914, ({ const Value t51655 = P15_28915; ({ const Value t51656[] = {Value(((num(e_28993->v) * G23_28994) + 0.4))}; invoke(t51655, NM(481), SITE(32437), t51656, uint32_t(1)); }); }), ({ const Value t51657 = P15_28915; ({ const Value t51658[] = {Value(0.0)}; invoke(t51657, NM(485), SITE(32438), t51658, uint32_t(1)); }); }), get(P15_28915, NM(302), SITE(32439)), get(P15_28915, NM(190), SITE(32440))}; call(G.pen5_3196, undefined, t51654, uint32_t(5)); }); Value t51660 = add(Value((i_28918 * 5.0)), e_28993->v); f3170(K2_28914, t51659, rr2_28995, mat5_28917, t51660, G23_28994, Value(((X_28920 + (num(e_28993->v) * G23_28994)) + 0.4))); });
}
} }
return undefined;
}
}
if (less(({ const Value t51661[] = {Value(8.0)}; call(r4_28916, undefined, t51661, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t51662 = P15_28915; ({ const Value t51663[] = {Value(2.0), Value(0.0), Value((W9_28919 - 5.0)), Value(1.1), ({ const Value t51664[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; call(mat5_28917, undefined, t51664, uint32_t(1)); })}; invoke(t51662, NM(488), SITE(32441), t51663, uint32_t(5)); }); });
(void)({ const Value t51665[] = {K2_28914, P15_28915, Value(3.0), Value(12.0), Value(3.0), ({ const Value t51666[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; call(mat5_28917, undefined, t51666, uint32_t(1)); })}; call(G.plant4_3250, undefined, t51665, uint32_t(6)); });
(void)({ const Value t51667 = P15_28915; ({ const Value t51668[] = {({ const Value t51669[] = {Value(double(i32(i_28918) & i32(63.0))), Value(15.0), Value(8.0), Value(6.0), Value(3.6), Value(17.0), Value(0.2)}; call(G.blob2_3209, undefined, t51669, uint32_t(7)); }), ({ const Value t51670[] = {listed({Value(77.0), Value(93.0), Value(59.0)})}; call(mat5_28917, undefined, t51670, uint32_t(1)); })}; invoke(t51667, NM(487), SITE(32442), t51668, uint32_t(2)); }); });
(void)({ const Value t51671 = P15_28915; ({ const Value t51672[] = {listed({listed({Value(14.5), Value(0.0)}), listed({Value(14.7), Value(5.6)}), listed({Value(15.6), Value(5.6)}), listed({Value(15.8), Value(0.0)})}), ({ const Value t51673[] = {listed({Value(110.0), Value(96.0), Value(78.0)})}; call(mat5_28917, undefined, t51673, uint32_t(1)); })}; invoke(t51671, NM(487), SITE(32443), t51672, uint32_t(2)); }); });
(void)({ const Value t51674 = P15_28915; ({ const Value t51675[] = {Value(7.0), Value(0.0), Value(4.4), Value(3.0), ({ const Value t51676[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(mat5_28917, undefined, t51676, uint32_t(1)); })}; invoke(t51674, NM(488), SITE(32444), t51675, uint32_t(5)); }); });
(void)({ const Value t51677 = P15_28915; ({ const Value t51678[] = {listed({listed({Value(5.8), Value(3.4)}), listed({Value(7.0), Value(2.8), Value(7.8), Value(5.0)}), listed({Value(10.6), Value(5.0)}), listed({Value(11.4), Value(2.8), Value(12.6), Value(3.4)}), listed({Value(11.6), Value(2.7)}), listed({Value(6.8), Value(2.7)})}), ({ const Value t51679[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(mat5_28917, undefined, t51679, uint32_t(1)); })}; invoke(t51677, NM(722), SITE(32445), t51678, uint32_t(2)); }); });
(void)({ const Value t51680[] = {K2_28914, P15_28915, listed({listed({Value(6.8), Value(2.2)}), listed({Value(11.6), Value(2.2)})}), get(G.NEON3_3191, NM(24), SITE(32446)), Value(1.0), Value(1.6)}; call(G.lampRow_3256, undefined, t51680, uint32_t(6)); });
}
} else {
{
double fl_28997 = (8.0 + double(i32((num(({ const Value t51681[] = {Value(9.0)}; call(r4_28916, undefined, t51681, uint32_t(1)); })) * 6.0)) | i32(0.0)));
(void)({ const Value t51682 = P15_28915; ({ const Value t51683[] = {Value(2.0), Value(0.0), Value(18.0), Value((fl_28997 * 3.3)), ({ const Value t51684[] = {listed({Value(112.0), Value(146.0), Value(116.0)})}; call(mat5_28917, undefined, t51684, uint32_t(1)); })}; invoke(t51682, NM(488), SITE(32447), t51683, uint32_t(5)); }); });
(void)({ const Value t51685 = P15_28915; ({ const Value t51686[] = {({ const Value t51689 = ({ const Value t51687 = global(NM(122), SITE(32448)); ({ const Value t51688[] = {made(SHAPE(6), {Value(fl_28997)}), Value(function(w3216, "", 2, {}, 2))}; invoke(t51687, NM(123), SITE(32449), t51688, uint32_t(2)); }); }); ({ const Value t51690[] = {({ const Value t51691 = global(NM(122), SITE(32450)); ({ const Value t51692[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3217, "", 2, {Value(fl_28997)}, 2))}; invoke(t51691, NM(123), SITE(32451), t51692, uint32_t(2)); }); })}; invoke(t51689, NM(358), SITE(32452), t51690, uint32_t(1)); }); }), ({ const Value t51693[] = {K2_28914, Value(0.28)}; call(G.shade7_3277, undefined, t51693, uint32_t(2)); }), Value(0.7)}; invoke(t51685, NM(210), SITE(32453), t51686, uint32_t(3)); }); });
(void)({ const Value t51694 = P15_28915; ({ const Value t51695[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(((fl_28997 * 3.3) + 14.0))})}), listed({listed({Value(12.0), Value(((fl_28997 * 3.3) + 11.0))}), listed({Value(40.0), Value(((fl_28997 * 3.3) + 11.0))})}), listed({listed({Value(22.0), Value(((fl_28997 * 3.3) + 14.0))}), listed({Value(36.0), Value(((fl_28997 * 3.3) + 11.0))})})}), ({ const Value t51696[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_28917, undefined, t51696, uint32_t(1)); }), Value(1.6)}; invoke(t51694, NM(210), SITE(32454), t51695, uint32_t(3)); }); });
if (less(get(L5_28921, NM(65), SITE(32455)), Value(0.01), 1)) {
(void)({ const Value t51697[] = {K2_28914, P15_28915, listed({listed({Value(22.0), Value(((fl_28997 * 3.3) + 14.0))})}), G.RED13_3275, Value(1.0), Value(1.0)}; call(G.lampRow_3256, undefined, t51697, uint32_t(6)); });
}
}
}
return undefined;
}
// at19 111553
Value f3311(double n3_29926, Value f3_29927, Value K2_29919, Value o_29920, Value z_29921, Value H7_29922) { 
return f2778(K2_29919, o_29920, z_29921, H7_29922, n3_29926, Value(function(w3312, "", 4, {f3_29927}, 2)));
}
// puffs2 117361
Value f3459(Value K2_31178, double X_31179, double z_31180, Value g_31181, double r4_31182, double seed2_31183) { Globals& G = *now_; 
if (truthy(get(K2_31178, NM(1728), SITE(35304)))) {
return undefined;
}
({ const Value t56554 = G.fumes_3718; const Value t56556 = get(t56554, NM(126), SITE(35305)); const double t56557 = (num(t56556) + 1.0); set(t56554, NM(126), Value(t56557), SITE(35306)); t56557; });
{ double i_31184 = 0.0;
for (; (i_31184 < 4.0); (i_31184 = (i_31184 + 1.0))) {
{
Value u_31185 = ({ Value t56560 = get(K2_31178, NM(507), SITE(35307)); double t56561 = i_31184; f379(t56560, 0.07, t56561, Value(4.0), ({ const Value t56559[] = {Value(seed2_31183), Value(3.0)}; call(G.hash_268, undefined, t56559, uint32_t(2)); })); }); double m3_31186 = ({ Value t56562 = get(K2_31178, NM(116), SITE(35308)); (num(t56562) / num(add(Value(z_31180), get(K2_31178, NM(517), SITE(35309))))); });
(void)({ const Value t56563[] = {K2_31178, ({ const Value t56564 = K2_31178; ({ const Value t56565[] = {Value((X_31179 + ({ double t56567 = (6.0 * num(u_31185)); (t56567 * std::sin(({ double t56566 = i_31184; (t56566 + (num(get(K2_31178, NM(507), SITE(35310))) * 0.1)); }))); }))), Value(z_31180)}; invoke(t56564, NM(523), SITE(35311), t56565, uint32_t(2)); }); }), ({ const Value t56568 = K2_31178; ({ const Value t56569[] = {add(g_31181, Value(((24.0 * num(u_31185)) * r4_31182))), Value(z_31180)}; invoke(t56568, NM(524), SITE(35312), t56569, uint32_t(2)); }); }), Value((((3.0 + (12.0 * num(u_31185))) * r4_31182) * m3_31186)), ({ const Value t56570 = K2_31178; ({ const Value t56571[] = {({ const Value t56572 = get(K2_31178, NM(207), SITE(35313)); ({ const Value t56573[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t56572, NM(193), SITE(35314), t56573, uint32_t(1)); }); }), get(get(K2_31178, NM(207), SITE(35315)), NM(104), SITE(35316)), Value(0.2)}; invoke(t56570, NM(480), SITE(35317), t56571, uint32_t(3)); }); }), Value((0.3 * std::sin((M_PI * num(u_31185)))))}; call(G.glow3_3197, undefined, t56563, uint32_t(6)); });
}
} }
return undefined;
}
// at19 118506
Value f3591(Value X_31949, double z_31950, Value c2_31939, Value PX_31940, Value PY_31941, Value world_31942) { 
return ({ const Value t58610 = c2_31939; ({ const Value t58611[] = {({ const Value t58612[] = {X_31949, Value(z_31950)}; call(PX_31940, undefined, t58612, uint32_t(2)); }), ({ const Value t58613[] = {add(({ const Value t58614 = world_31942; ({ const Value t58615[] = {X_31949}; invoke(t58614, NM(42), SITE(36530), t58615, uint32_t(1)); }); }), Value(((z_31950 > 28.0) ? 0.06 : 0.0))), Value(z_31950)}; call(PY_31941, undefined, t58613, uint32_t(2)); })}; invoke(t58610, NM(276), SITE(36531), t58611, uint32_t(2)); }); });
}
// comet 118917
Value f3644(Value c2_32243, double w_32244) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value el2_32245 = ({ const Value t59112 = G.tails_3760; ({ const Value t59113[] = {TX(76)}; invoke(t59112, NM(75), SITE(36890), t59113, uint32_t(1)); }); });
if (!truthy(el2_32245)) {
{
(void)(el2_32245 = ({ const Value t59114 = global(NM(5), SITE(36891)); ({ const Value t59115[] = {TX(19)}; invoke(t59114, NM(41), SITE(36892), t59115, uint32_t(1)); }); }));
(void)({ const double t59116 = 300.0; set(el2_32245, NM(29), Value(t59116), SITE(36893)); t59116; });
(void)({ const double t59117 = 110.0; set(el2_32245, NM(42), Value(t59117), SITE(36894)); t59117; });
Value g_32247 = ({ const Value t59118 = el2_32245; ({ const Value t59119[] = {TX(20)}; invoke(t59118, NM(43), SITE(36895), t59119, uint32_t(1)); }); });
Value im_32248 = ({ Value t59121; t59121 = ({ const Value t59122 = g_32247; if (t59122.none()) goto L59120; const Value t59123 = get(t59122, NM(882), SITE(36896)); if (t59123.none()) goto L59120; ({ const Value t59124[] = {Value(300.0), Value(110.0)}; call(t59123, t59122, t59124, uint32_t(2)); }); }); L59120: t59121; });
if (!truthy(({ Value t59126; t59126 = ({ const Value t59127 = im_32248; if (t59127.none()) goto L59125; get(t59127, NM(235), SITE(36897)); }); L59125: t59126; }))) {
return undefined;
}
{ double j_32249 = 0.0;
for (; (j_32249 < 110.0); (j_32249 = (j_32249 + 1.0))) {
{ double i_32250 = 0.0;
for (; (i_32250 < 300.0); (i_32250 = (i_32250 + 1.0))) {
{
double u_32251 = ((i_32250 - 14.0) / 286.0); double v_32252 = (j_32249 - 55.0); double o_32253 = (({ double t59130 = (j_32249 * 300.0); (t59130 + i_32250); }) * 4.0);
Box* R6_32254 = box(Value(0.0)); Box* G23_32255 = box(Value(0.0)); Box* B14_32256 = box(Value(0.0));

if ((u_32251 > 0.0)) {
{
(void)f3645(((-6.0) * u_32251), (1.3 + (8.0 * u_32251)), (0.75 * Jpow((1.0 - u_32251), 1.7)), listed({Value(150.0), Value(196.0), Value(255.0)}), 0.5, v_32252, u_32251, R6_32254, G23_32255, B14_32256);
(void)f3645(((9.0 * u_32251) + ((24.0 * u_32251) * u_32251)), (1.8 + (21.0 * u_32251)), (0.62 * Jpow((1.0 - u_32251), 1.5)), listed({Value(255.0), Value(236.0), Value(206.0)}), 0.25, v_32252, u_32251, R6_32254, G23_32255, B14_32256);
}
}
double r4_32258 = Jhypot((i_32250 - 14.0), v_32252);
double h5_32259 = ((1.25 * std::exp((-Jpow((r4_32258 / 3.2), 2.0)))) + ((0.5 * std::exp(((-r4_32258) / 7.0))) * Jmax(0.0, (1.0 - (r4_32258 / 14.0)))));
(void)(R6_32254->v = add(R6_32254->v, Value((236.0 * h5_32259))));
(void)(G23_32255->v = add(G23_32255->v, Value((248.0 * h5_32259))));
(void)(B14_32256->v = add(B14_32256->v, Value((255.0 * h5_32259))));
double a2_32260 = Jmin(1.0, (({ Value t59131 = R6_32254->v; Value t59132 = G23_32255->v; Jmax(Jmax(num(t59131), num(t59132)), num(B14_32256->v)); }) / 255.0));
(void)({ Value t59134 = get(im_32248, NM(235), SITE(36898)); ({ const double t59133 = (truthy(a2_32260) ? (num(R6_32254->v) / a2_32260) : 0.0); put(t59134, Value(o_32253), Value(t59133)); t59133; }); });
(void)({ Value t59136 = get(im_32248, NM(235), SITE(36899)); ({ const double t59135 = (truthy(a2_32260) ? (num(G23_32255->v) / a2_32260) : 0.0); put(t59136, Value((o_32253 + 1.0)), Value(t59135)); t59135; }); });
(void)({ Value t59138 = get(im_32248, NM(235), SITE(36900)); ({ const double t59137 = (truthy(a2_32260) ? (num(B14_32256->v) / a2_32260) : 0.0); put(t59138, Value((o_32253 + 2.0)), Value(t59137)); t59137; }); });
(void)({ const double t59139 = (255.0 * a2_32260); put(get(im_32248, NM(235), SITE(36901)), Value((o_32253 + 3.0)), Value(t59139)); t59139; });
}
} }
} }
(void)({ const Value t59140 = g_32247; ({ const Value t59141[] = {im_32248, Value(0.0), Value(0.0)}; invoke(t59140, NM(243), SITE(36902), t59141, uint32_t(3)); }); });
(void)({ const Value t59142 = G.tails_3760; ({ const Value t59143[] = {TX(76), el2_32245}; invoke(t59142, NM(76), SITE(36903), t59143, uint32_t(2)); }); });
}
}
(void)({ const bool t59144 = true; set(c2_32243, NM(1263), Value(t59144), SITE(36904)); t59144; });
double h4_32246 = (w_32244 * 0.5);
(void)({ const Value t59145 = c2_32243; ({ const Value t59146[] = {el2_32245, Value((((-w_32244) * 14.0) / 300.0)), Value((((-h4_32246) * 55.0) / 110.0)), Value(w_32244), Value(((h4_32246 * 0.74) / 0.74))}; invoke(t59145, NM(47), SITE(36905), t59146, uint32_t(5)); }); });
return undefined;
}
// function 119795
Value w3683(const Call& c) { (void)c;     Value v_32675 = c[0]; 
return Value((num(v_32675) * 0.7));
}
// function 119904
Value w3697(const Call& c) { (void)c;     Value v_32765 = c[0]; 
return Value((num(v_32765) * 0.72));
}
// fronts13 121698
Value f3752(Value K2_33188) { Globals& G = *now_; 
Box* mat5_33205 = box();
if (!truthy(({ const Value t61109[] = {K2_33188, TX(486)}; call(G.either2_3862, undefined, t61109, uint32_t(2)); }))) {
return undefined;
}
const Value t61110 = K2_33188; needObject(t61110); Value world_33189 = get(t61110, NM(515), SITE(38088)); Value right2_33190 = get(t61110, NM(526), SITE(38089)); Value box11_33191 = get(t61110, NM(488), SITE(38090)); Value PX_33192 = get(t61110, NM(523), SITE(38091)); Value PY_33193 = get(t61110, NM(524), SITE(38092)); Value f3_33194 = get(t61110, NM(116), SITE(38093)); Value dz_33195 = get(t61110, NM(517), SITE(38094)); Value s2_33196 = get(t61110, NM(103), SITE(38095)); Value around2_33197 = get(t61110, NM(450), SITE(38096)); Value clearOf_33198 = get(t61110, NM(530), SITE(38097)); Value c2_33199 = get(t61110, NM(186), SITE(38098)); Value L5_33200 = get(t61110, NM(207), SITE(38099)); double z_33201 = 60.0; double m3_33202 = (num(f3_33194) / num(add(Value(z_33201), dz_33195))); double G23_33203 = 21.0; Value ink2_33204 = ({ const Value t61111 = K2_33188; ({ const Value t61112[] = {get(K2_33188, NM(49), SITE(38100)), Value(0.7)}; invoke(t61111, NM(479), SITE(38101), t61112, uint32_t(2)); }); }); mat5_33205->v = Value(function(w3753, "mat5", 1, {K2_33188, Value(reinterpret_cast<uint64_t>(mat5_33205), 0)}, 2));
(void)({ const Value t61113 = Value(function(w3754, "", 1, {K2_33188, L5_33200}, 2)); set(mat5_33205->v, NM(1757), t61113, SITE(38102)); t61113; });
{ Box* i_33208 = box(Value((std::floor(((num(s2_33196) - ((({ Value t61116 = ({ const Value t61115[] = {s2_33196, Value(z_33201)}; call(PX_33192, undefined, t61115, uint32_t(2)); }); (num(t61116) - num(get(box11_33191, NM(7), SITE(38103)))); }) + 60.0) / m3_33202)) / G23_33203)) - 1.0)));
for (bool t61114 = false;; t61114 = true) { if (t61114) { i_33208 = box(i_33208->v); (i_33208->v = Value((num(i_33208->v) + 1.0)));
 } if (!({ Value t61118 = i_33208->v; less(t61118, Value(std::ceil((num(add(s2_33196, Value((((num(right2_33190) - num(({ const Value t61117[] = {s2_33196, Value(z_33201)}; call(PX_33192, undefined, t61117, uint32_t(2)); }))) + 40.0) / m3_33202)))) / G23_33203))), 2); })) break;
{
double X_33209 = (num(i_33208->v) * G23_33203); Value r4_33210 = Value(function(w3755, "r4", 1, {world_33189, Value(reinterpret_cast<uint64_t>(i_33208), 0)}, 2)); Value t_33211 = ({ const Value t61119[] = {K2_33188, Value(X_33209)}; call(G.homeAt_996, undefined, t61119, uint32_t(2)); });
if (truthy(({ const bool t61123 = ((!truthy(t_33211) || less(f3755(Value(0.0), world_33189, i_33208), Value(0.92), 1)) || !truthy(({ const Value t61120[] = {Value((X_33209 + (G23_33203 / 2.0))), Value(28.0)}; call(clearOf_33198, undefined, t61120, uint32_t(2)); }))); t61123 ? Value(t61123) : ({ const Value t61121 = around2_33197; ({ const Value t61122[] = {Value(function(w3756, "", 1, {Value(X_33209), Value(G23_33203)}, 2))}; invoke(t61121, NM(73), SITE(38104), t61122, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const double t61124 = 0.9; set(c2_33199, NM(290), Value(t61124), SITE(38105)); t61124; });
(void)({ const Value t61125 = ink2_33204; set(c2_33199, NM(289), t61125, SITE(38106)); t61125; });
Value P15_33212 = ({ const Value t61126[] = {K2_33188, ({ const Value t61127[] = {Value(X_33209), Value(z_33201)}; call(PX_33192, undefined, t61127, uint32_t(2)); }), add(({ const Value t61128[] = {({ const Value t61129 = world_33189; ({ const Value t61130[] = {Value((X_33209 + (G23_33203 / 2.0)))}; invoke(t61129, NM(42), SITE(38107), t61130, uint32_t(1)); }); }), Value(z_33201)}; call(PY_33193, undefined, t61128, uint32_t(2)); }), Value(2.0)), Value(m3_33202), ink2_33204}; call(G.pen5_3196, undefined, t61126, uint32_t(5)); });
(void)({ Value t61132 = i_33208->v; f3757(K2_33188, P15_33212, r4_33210, mat5_33205->v, num(t61132), G23_33203, ({ Value t61131 = G.SIGNS_3883; element(t61131, Jmod((Jmod((num(i_33208->v) * 7.0), 17.0) + 17.0), 17.0)); })); });
}
} }
return undefined;
}
Value w3752(const Call& c) { (void)c;  return Value(f3752(c[0])); }
// paint4 122573
Value f3771(Value c2_33265, double al_33283, Value x_33276, double u_33277, Value base11_33280, Value css12_33267, Value rock3_33285, Value mixc18_33268, Value L5_33266, Value d_33279, Value snow2_33286, Value far8_33272, Value K2_33264) { Globals& G = *now_; 
(void)({ const Value t61334 = c2_33265; invoke(t61334, NM(35), SITE(38248), nullptr, uint32_t(0)); });
(void)({ const Value t61335 = c2_33265; const Value t61337 = get(t61335, NM(30), SITE(38249)); const double t61338 = (num(t61337) * al_33283); set(t61335, NM(30), Value(t61338), SITE(38250)); t61338; });
double R6_33299 = 24.0; double n3_33300 = 90.0;
(void)({ const Value t61339 = c2_33265; invoke(t61339, NM(119), SITE(38251), nullptr, uint32_t(0)); });
{ double i_33306 = 0.0;
for (; (i_33306 <= n3_33300); (i_33306 = (i_33306 + 1.0))) {
(void)({ const Value t61341 = c2_33265; const Value t61342 = element(t61341, (truthy(i_33306) ? TX(257) : TX(258))); ({ const Value t61343[] = {add(x_33276, Value((f3772(i_33306, n3_33300, R6_33299) * u_33277))), Value(f3769((f3770(Value(f3772(i_33306, n3_33300, R6_33299)), far8_33272) - 380.0), base11_33280, u_33277))}; call(t61342, t61341, t61343, uint32_t(2)); }); });
} }
(void)({ const Value t61344 = c2_33265; ({ const Value t61345[] = {add(x_33276, Value((R6_33299 * u_33277))), add(base11_33280, Value(40.0))}; invoke(t61344, NM(276), SITE(38252), t61345, uint32_t(2)); }); });
(void)({ const Value t61346 = c2_33265; ({ const Value t61347[] = {Value((num(x_33276) - (R6_33299 * u_33277))), add(base11_33280, Value(40.0))}; invoke(t61346, NM(276), SITE(38253), t61347, uint32_t(2)); }); });
(void)({ const Value t61348 = c2_33265; invoke(t61348, NM(277), SITE(38254), nullptr, uint32_t(0)); });
Value g_33302 = ({ const Value t61349 = c2_33265; ({ const Value t61350[] = {Value(0.0), Value(f3769(3400.0, base11_33280, u_33277)), Value(0.0), add(base11_33280, Value(6.0))}; invoke(t61349, NM(301), SITE(38255), t61350, uint32_t(4)); }); });
(void)({ const Value t61351 = g_33302; ({ const Value t61352[] = {Value(0.0), ({ const Value t61353[] = {rock3_33285}; call(css12_33267, undefined, t61353, uint32_t(1)); })}; invoke(t61351, NM(45), SITE(38256), t61352, uint32_t(2)); }); });
(void)({ const Value t61354 = g_33302; ({ const Value t61355[] = {Value(0.6), ({ const Value t61356[] = {({ const Value t61357[] = {rock3_33285, get(L5_33266, NM(506), SITE(38257)), Value(0.12)}; call(mixc18_33268, undefined, t61357, uint32_t(3)); })}; call(css12_33267, undefined, t61356, uint32_t(1)); })}; invoke(t61354, NM(45), SITE(38258), t61355, uint32_t(2)); }); });
(void)({ const Value t61358 = g_33302; ({ const Value t61359[] = {Value(1.0), ({ const Value t61360[] = {({ const Value t61361[] = {rock3_33285, get(L5_33266, NM(506), SITE(38259)), Value(0.55)}; call(mixc18_33268, undefined, t61361, uint32_t(3)); })}; call(css12_33267, undefined, t61360, uint32_t(1)); })}; invoke(t61358, NM(45), SITE(38260), t61359, uint32_t(2)); }); });
(void)({ const Value t61362 = g_33302; set(c2_33265, NM(27), t61362, SITE(38261)); t61362; });
(void)({ const Value t61363 = c2_33265; invoke(t61363, NM(204), SITE(38262), nullptr, uint32_t(0)); });
Value line10_33303 = ({ const Value t61364[] = {d_33279}; call(G.snowOn2_3970, undefined, t61364, uint32_t(1)); });
if (less(line10_33303, Value(3780.0), 0)) {
{
(void)({ const Value t61365 = c2_33265; invoke(t61365, NM(119), SITE(38263), nullptr, uint32_t(0)); });
Value l_33307 = Value(array());
{ double i_33308 = 0.0;
for (; (i_33308 <= n3_33300); (i_33308 = (i_33308 + 1.0))) {
{
double r4_33309 = f3772(i_33308, n3_33300, R6_33299);
if (({ double t61367 = f3770(Value(r4_33309), far8_33272); (t61367 > (num(line10_33303) - 260.0)); })) {
(void)({ const Value t61368 = l_33307; ({ const Value t61369[] = {Value(r4_33309)}; invoke(t61368, NM(2), SITE(38264), t61369, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_33307, SITE(38265)), Value(2.0), 1)) {
{
(void)({ const Value t61370 = l_33307; ({ const Value t61371[] = {Value(function(w3773, "", 2, {c2_33265, x_33276, Value(u_33277), far8_33272, base11_33280}, 2))}; invoke(t61370, NM(21), SITE(38266), t61371, uint32_t(1)); }); });
Value a2_33310 = element(l_33307, 0.0); Value b_33311 = ({ const Value t61372 = l_33307; ({ const Value t61373[] = {Value((-1.0))}; invoke(t61372, NM(81), SITE(38267), t61373, uint32_t(1)); }); }); double k_33312 = 46.0;
{ double i_33315 = k_33312;
for (; (i_33315 >= 0.0); (i_33315 = (i_33315 - 1.0))) {
{
Value r4_33316 = ({ const Value t61375[] = {a2_33310, b_33311, Value((i_33315 / k_33312))}; call(G.mix3_265, undefined, t61375, uint32_t(3)); }); double t_33317 = (truthy(double(i32(i_33315) & i32(1.0))) ? 1.0 : 0.0); double h4_33318 = ({ double t61379 = f3770(r4_33316, far8_33272); Jmin(t61379, num(({ Value t61378 = add(line10_33303, Value(((truthy(t_33317) ? (-240.0) : 210.0) * (0.5 + (0.9 * num(({ const Value t61376[] = {Value(9.0), Value(i_33315)}; call(G.hash_268, undefined, t61376, uint32_t(2)); }))))))); add(t61378, Value((160.0 * num(({ const Value t61377[] = {Value(3.0), Value(8.0), Value((num(r4_33316) * 2.0))}; call(G.noise_269, undefined, t61377, uint32_t(3)); }))))); }))); });
(void)({ const Value t61380 = c2_33265; ({ const Value t61381[] = {add(x_33276, Value(({ double t61383 = (num(r4_33316) * u_33277); (t61383 * num(({ const Value t61382[] = {Value(0.9), Value(1.0), Value(t_33317)}; call(G.mix3_265, undefined, t61382, uint32_t(3)); }))); }))), Value(f3769((h4_33318 - 380.0), base11_33280, u_33277))}; invoke(t61380, NM(276), SITE(38268), t61381, uint32_t(2)); }); });
}
} }
(void)({ const Value t61384 = c2_33265; invoke(t61384, NM(277), SITE(38269), nullptr, uint32_t(0)); });
(void)({ const Value t61386 = ({ const Value t61385[] = {snow2_33286}; call(css12_33267, undefined, t61385, uint32_t(1)); }); set(c2_33265, NM(27), t61386, SITE(38270)); t61386; });
(void)({ const Value t61387 = c2_33265; invoke(t61387, NM(204), SITE(38271), nullptr, uint32_t(0)); });
}
}
}
}
if (!truthy(far8_33272)) {
{
(void)({ const Value t61388[] = {({ const Value t61389[] = {K2_33264}; call(G.sunSide_1027, undefined, t61389, uint32_t(1)); }), Value(function(w3774, "", 2, {c2_33265, x_33276, Value(u_33277), base11_33280, css12_33267, mixc18_33268, rock3_33285, L5_33266, far8_33272}, 2))}; call(G.halves_1028, undefined, t61388, uint32_t(2)); });
(void)({ const Value t61390 = c2_33265; invoke(t61390, NM(119), SITE(38272), nullptr, uint32_t(0)); });
{ double i_33323 = 0.0;
for (; (i_33323 < 13.0); (i_33323 = (i_33323 + 1.0))) {
{
double q2_33324 = (((i_33323 / 12.0) * 2.0) - 1.0); double r0_33325 = (q2_33324 * 0.9); double r12_33326 = (q2_33324 * (2.4 + (1.4 * num(({ const Value t61392[] = {Value(4.0), Value(i_33323)}; call(G.hash_268, undefined, t61392, uint32_t(2)); }))))); double h0_33327 = ({ double t61394 = ((f3770(Value(r0_33325), far8_33272) - 380.0) - 250.0); (t61394 - (300.0 * num(({ const Value t61393[] = {Value(5.0), Value(i_33323)}; call(G.hash_268, undefined, t61393, uint32_t(2)); })))); });
(void)({ const Value t61395 = c2_33265; ({ const Value t61396[] = {add(x_33276, Value((r0_33325 * u_33277))), Value(f3769(Jmin(h0_33327, (f3770(Value(r0_33325), far8_33272) - 420.0)), base11_33280, u_33277))}; invoke(t61395, NM(326), SITE(38273), t61396, uint32_t(2)); }); });
(void)({ const Value t61397 = c2_33265; ({ const Value t61398[] = {add(x_33276, Value((r12_33326 * u_33277))), Value(f3769(({ double t61400 = (f3770(Value(r12_33326), far8_33272) - 520.0); Jmin(t61400, ((h0_33327 - 700.0) - (500.0 * num(({ const Value t61399[] = {Value(6.0), Value(i_33323)}; call(G.hash_268, undefined, t61399, uint32_t(2)); }))))); }), base11_33280, u_33277))}; invoke(t61397, NM(276), SITE(38274), t61398, uint32_t(2)); }); });
}
} }
(void)({ const Value t61403 = ({ const Value t61401[] = {({ const Value t61402[] = {rock3_33285, get(L5_33266, NM(13), SITE(38275)), Value(0.5)}; call(mixc18_33268, undefined, t61402, uint32_t(3)); }), Value(0.22)}; call(css12_33267, undefined, t61401, uint32_t(2)); }); set(c2_33265, NM(289), t61403, SITE(38276)); t61403; });
(void)({ const double t61404 = 0.9; set(c2_33265, NM(290), Value(t61404), SITE(38277)); t61404; });
(void)({ const Value t61405 = c2_33265; invoke(t61405, NM(291), SITE(38278), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t61406 = c2_33265; invoke(t61406, NM(40), SITE(38279), nullptr, uint32_t(0)); });
return undefined;
}
// plan3 123142
Value f3815(Value K2_33664, Value rows6_33665, Value key7_33666, Value before2_33667, Value twins_33668) { Globals& G = *now_; 
const Value t62045 = K2_33664; needObject(t62045); Value world_33669 = get(t62045, NM(515), SITE(38651)); Value sd_33670 = get(world_33669, NM(516), SITE(38652)); double L0_33671 = (num(get(get(K2_33664, NM(488), SITE(38653)), NM(7), SITE(38654))) - 80.0); double nb_33672 = std::ceil(({ double t62046 = (num(add(get(K2_33664, NM(526), SITE(38655)), Value(160.0))) - L0_33671); (t62046 / G.BIN2_3999); })); Value hide_33673 = ({ const Value t62050 = before2_33667; truthy(t62050) ? t62050 : ({ const Value t62048 = ({ const Value t62047[] = {Value(nb_33672)}; construct(global(NM(205), SITE(38656)), t62047, uint32_t(1)); }); ({ const Value t62049[] = {Value(100000.0)}; invoke(t62048, NM(204), SITE(38657), t62049, uint32_t(1)); }); }); }); Value out10_33674 = Value(object());
if ((!truthy(before2_33667) && equal(get(G.NOTE_3986, NM(515), SITE(38658)), world_33669))) {
for (Walk t62051(get(G.NOTE_3986, NM(117), SITE(38659))); t62051.next();) { const Value t62052 = listOf(t62051.now()); Value X_33685 = element(t62052, 0.0); Value w_33686 = element(t62052, 1.0); Value top3_33687 = element(t62052, 2.0); Value Z7_33688 = element(t62052, 3.0);
(void)({ Value t62061 = ({ const Value t62053 = K2_33664; ({ const Value t62054[] = {X_33685, Z7_33688}; invoke(t62053, NM(523), SITE(38660), t62054, uint32_t(2)); }); }); Value t62062 = ({ const Value t62055 = K2_33664; ({ const Value t62056[] = {add(X_33685, w_33686), Z7_33688}; invoke(t62055, NM(523), SITE(38661), t62056, uint32_t(2)); }); }); f3816(t62061, t62062, add(({ const Value t62057 = K2_33664; ({ const Value t62058[] = {add(({ const Value t62059 = world_33669; ({ const Value t62060[] = {X_33685}; invoke(t62059, NM(42), SITE(38662), t62060, uint32_t(1)); }); }), top3_33687), Z7_33688}; invoke(t62057, NM(524), SITE(38663), t62058, uint32_t(2)); }); }), Value(2.0)), L0_33671, nb_33672, hide_33673); });
}
}
for (Walk t62063(rows6_33665); t62063.next();) { Value z_33689 = t62063.now();
{
Value l_33690 = ({ const Value t62064 = Value(array()); put(out10_33674, z_33689, t62064); t62064; }); Value G23_33691 = element(G.GRID_3998, z_33689); double m3_33692 = ({ Value t62065 = get(K2_33664, NM(116), SITE(38664)); (num(t62065) / num(add(z_33689, get(K2_33664, NM(517), SITE(38665))))); });
{ Box* i_33693 = box(Value((std::floor((({ Value t62070 = get(K2_33664, NM(103), SITE(38666)); (num(t62070) - ((({ Value t62069 = ({ const Value t62067 = K2_33664; ({ const Value t62068[] = {get(K2_33664, NM(103), SITE(38667)), z_33689}; invoke(t62067, NM(523), SITE(38668), t62068, uint32_t(2)); }); }); (num(t62069) - num(get(get(K2_33664, NM(488), SITE(38669)), NM(7), SITE(38670)))); }) + 60.0) / m3_33692)); }) / num(G23_33691))) - 1.0)));
for (bool t62066 = false;; t62066 = true) { if (t62066) { i_33693 = box(i_33693->v); (i_33693->v = Value((num(i_33693->v) + 1.0)));
 } if (!({ Value t62075 = i_33693->v; less(t62075, Value(std::ceil((num(({ Value t62074 = get(K2_33664, NM(103), SITE(38671)); add(t62074, Value((({ Value t62073 = add(get(K2_33664, NM(526), SITE(38672)), Value(60.0)); (num(t62073) - num(({ const Value t62071 = K2_33664; ({ const Value t62072[] = {get(K2_33664, NM(103), SITE(38673)), z_33689}; invoke(t62071, NM(523), SITE(38674), t62072, uint32_t(2)); }); }))); }) / m3_33692))); })) / num(G23_33691)))), 2); })) break;
{
Value r4_33694 = Value(function(w3818, "r4", 1, {sd_33670, z_33689, Value(reinterpret_cast<uint64_t>(i_33693), 0)}, 2)); double X_33695 = (num(({ Value t62076 = i_33693->v; add(t62076, Value((0.16 * num(f3818(Value(20.0), sd_33670, z_33689, i_33693))))); })) * num(G23_33691)); Value on14_33696 = ({ const Value t62077 = world_33669; ({ const Value t62078[] = {Value(X_33695), Value(function(w3819, "", 1, {key7_33666}, 2))}; invoke(t62077, NM(267), SITE(38675), t62078, uint32_t(2)); }); });
if (((less(on14_33696, Value(0.1), 0) || less(f3818(Value(0.0), sd_33670, z_33689, i_33693), Value(0.93), 1)) || (less(({ const Value t62079 = world_33669; ({ const Value t62080[] = {Value(X_33695), Value(function(w3820, "", 1, {}, 2))}; invoke(t62079, NM(267), SITE(38676), t62080, uint32_t(2)); }); }), Value(0.0), 1) && less(({ const Value t62081 = get(K2_33664, NM(104), SITE(38677)); ({ const Value t62082[] = {Value((X_33695 + 8.0)), z_33689}; invoke(t62081, NM(81), SITE(38678), t62082, uint32_t(2)); }); }), Value(1.0), 0)))) {
continue;
}
if ((equal(z_33689, Value(260.0)) && (equal(get(get(({ const Value t62083 = world_33669; ({ const Value t62084[] = {Value(X_33695)}; invoke(t62083, NM(455), SITE(38679), t62084, uint32_t(1)); }); }), NM(329), SITE(38680)), NM(256), SITE(38681)), TX(2393)) || equal(get(get(({ const Value t62085 = world_33669; ({ const Value t62086[] = {Value(X_33695)}; invoke(t62085, NM(455), SITE(38682), t62086, uint32_t(1)); }); }), NM(329), SITE(38683)), NM(256), SITE(38684)), TX(2110))))) {
continue;
}
double cl_33697 = (equal(key7_33666, TX(2392)) ? (0.34 + (0.8 * num(({ const Value t62087[] = {({ const Value t62088[] = {sd_33670, add(Value(4390.0), z_33689), Value((X_33695 / 520.0))}; call(G.noise_269, undefined, t62088, uint32_t(3)); }), Value((-0.25)), Value(0.5)}; call(G.ease_267, undefined, t62087, uint32_t(3)); })))) : 1.0); Value ch2_33698 = ({ const Value t62089 = world_33669; ({ const Value t62090[] = {Value(X_33695)}; invoke(t62089, NM(455), SITE(38685), t62090, uint32_t(1)); }); }); Value lk_33699 = get(get(ch2_33698, NM(329), SITE(38686)), NM(256), SITE(38687)); double mid6_33700 = (num(({ Value t62091 = get(ch2_33698, NM(461), SITE(38688)); add(t62091, get(ch2_33698, NM(101), SITE(38689))); })) / 2.0); double gap3_33701 = (truthy(get(get(ch2_33698, NM(329), SITE(38690)), NM(1766), SITE(38691))) ? (22.0 + (num(z_33689) * 0.13)) : 0.0);
if (truthy(({ const Value t62093 = ({ const double t62092 = gap3_33701; !truthy(t62092) ? Value(t62092) : Value((std::fabs(((X_33695 + (num(G23_33691) / 2.0)) - mid6_33700)) < gap3_33701)); }); !truthy(t62093) ? t62093 : Value(less(z_33689, Value(1000.0), 0)); }))) {
continue;
}
double big4_33702 = (((equal(lk_33699, TX(2394)) || equal(lk_33699, TX(2395))) || equal(lk_33699, TX(2105))) ? 0.5 : ((equal(lk_33699, TX(2110)) || equal(lk_33699, TX(2393))) ? 1.0 : 1.15)); double tall2_33703 = Jpow(num(f3818(Value(1.0), sd_33670, z_33689, i_33693)), 2.0); double h4_33704 = ({ double t62094 = Jmax(9.0, ((((less(z_33689, Value(200.0), 0) ? ((34.0 + (40.0 * num(f3818(Value(2.0), sd_33670, z_33689, i_33693)))) + (100.0 * tall2_33703)) : (less(z_33689, Value(600.0), 0) ? ((44.0 + (60.0 * num(f3818(Value(2.0), sd_33670, z_33689, i_33693)))) + (170.0 * tall2_33703)) : ((50.0 + (70.0 * num(f3818(Value(2.0), sd_33670, z_33689, i_33693)))) + (190.0 * tall2_33703)))) * big4_33702) * cl_33697) * Jmin(1.25, num(on14_33696)))); (t62094 * (equal(lk_33699, TX(2105)) ? 0.5 : 1.0)); }); double w_33705 = ({ double t62095 = (num(G23_33691) * 0.96); Jmin(t62095, ((h4_33704 > 90.0) ? (26.0 + (16.0 * num(f3818(Value(3.0), sd_33670, z_33689, i_33693)))) : (15.0 + (22.0 * num(f3818(Value(3.0), sd_33670, z_33689, i_33693)))))); }); Value x_33706 = ({ const Value t62096 = K2_33664; ({ const Value t62097[] = {Value(X_33695), z_33689}; invoke(t62096, NM(523), SITE(38692), t62097, uint32_t(2)); }); }); double W9_33707 = (w_33705 * m3_33692); double H7_33708 = (h4_33704 * m3_33692);
if ((less(x_33706, add(get(K2_33664, NM(526), SITE(38693)), Value(60.0)), 1) || ({ Value t62098 = add(x_33706, Value(W9_33707)); less(t62098, Value((num(get(get(K2_33664, NM(488), SITE(38694)), NM(7), SITE(38695))) - 60.0)), 0); }))) {
continue;
}
Value y_33709 = add(({ const Value t62099 = K2_33664; ({ const Value t62100[] = {({ const Value t62101 = get(K2_33664, NM(104), SITE(38696)); ({ const Value t62102[] = {({ const Value t62103[] = {Value((X_33695 + (w_33705 / 2.0))), Value(({ Value t62107 = get(K2_33664, NM(103), SITE(38697)); (num(t62107) - (({ Value t62106 = ({ const Value t62104 = K2_33664; ({ const Value t62105[] = {get(K2_33664, NM(103), SITE(38698)), z_33689}; invoke(t62104, NM(523), SITE(38699), t62105, uint32_t(2)); }); }); (num(t62106) - num(get(get(K2_33664, NM(488), SITE(38700)), NM(7), SITE(38701)))); }) / m3_33692)); })), ({ Value t62111 = get(K2_33664, NM(103), SITE(38702)); add(t62111, Value((({ Value t62110 = get(K2_33664, NM(526), SITE(38703)); (num(t62110) - num(({ const Value t62108 = K2_33664; ({ const Value t62109[] = {get(K2_33664, NM(103), SITE(38704)), z_33689}; invoke(t62108, NM(523), SITE(38705), t62109, uint32_t(2)); }); }))); }) / m3_33692))); })}; call(G.clamp4_264, undefined, t62103, uint32_t(3)); }), z_33689}; invoke(t62101, NM(81), SITE(38706), t62102, uint32_t(2)); }); }), z_33689}; invoke(t62099, NM(524), SITE(38707), t62100, uint32_t(2)); }); }), Value(3.0)); double t_33710 = (num(y_33709) - H7_33708); bool glass3_33711 = ((h4_33704 > 70.0) ? less(f3818(Value(4.0), sd_33670, z_33689, i_33693), Value(0.72), 0) : less(f3818(Value(4.0), sd_33670, z_33689, i_33693), Value(0.16), 0)); double u_33712 = double(i32((num(f3818(Value(5.0), sd_33670, z_33689, i_33693)) * 7.0)) | i32(0.0)); Value kind3_33713 = (glass3_33711 ? TX(2396) : (less(f3818(Value(6.0), sd_33670, z_33689, i_33693), Value(0.4), 0) ? TX(2397) : (less(f3818(Value(6.0), sd_33670, z_33689, i_33693), Value(0.7), 0) ? TX(2398) : TX(2399)))); double cw_33714 = ((glass3_33711 ? 3.0 : (equal(kind3_33713, TX(2399)) ? 6.4 : 3.2)) * m3_33692); double cr_33715 = ((glass3_33711 ? 4.0 : 3.2) * m3_33692);
double D11_33716 = (less(z_33689, Value(600.0), 0) ? Jmin(w_33705, 20.0) : 0.0); Value lx2_33717 = ({ const Value t62112 = K2_33664; ({ const Value t62113[] = {Value(X_33695), add(z_33689, Value(D11_33716))}; invoke(t62112, NM(523), SITE(38708), t62113, uint32_t(2)); }); }); Value rx_33718 = ({ const Value t62114 = K2_33664; ({ const Value t62115[] = {Value((X_33695 + w_33705)), add(z_33689, Value(D11_33716))}; invoke(t62114, NM(523), SITE(38709), t62115, uint32_t(2)); }); }); Value twin_33719 = (truthy(({ const Value t62119 = ({ const bool t62118 = equal(z_33689, Value(900.0)); !t62118 ? Value(t62118) : twins_33668; }); !truthy(t62119) ? t62119 : Value(!truthy(get(K2_33664, NM(634), SITE(38711)))); })) ? ({ const Value t62116 = twins_33668; ({ const Value t62117[] = {Value(function(w3821, "", 1, {Value(reinterpret_cast<uint64_t>(i_33693), 0), Value(W9_33707)}, 2))}; invoke(t62116, NM(208), SITE(38710), t62117, uint32_t(1)); }); }) : null); double low9_33720 = ({ Value t62121 = f3817((Jmin(num(x_33706), num(lx2_33717)) - 1.0), (Jmax(num(add(x_33706, Value(W9_33707))), num(rx_33718)) + 1.0), K2_33664, L0_33671, nb_33672, hide_33673); Jmin(num(t62121), num((truthy(twin_33719) ? ({ const Value t62120[] = {twin_33719, Value(m3_33692)}; call(G.roofOf_4000, undefined, t62120, uint32_t(2)); }) : Value(100000.0)))); });
if (truthy(({ const bool t62123 = (low9_33720 <= (t_33710 - (18.0 * m3_33692))); t62123 ? Value(t62123) : ({ const Value t62122 = twin_33719; !truthy(t62122) ? t62122 : Value((low9_33720 <= t_33710)); }); }))) {
continue;
}
Value form2_33721 = ((h4_33704 > 80.0) ? f3818(Value(7.0), sd_33670, z_33689, i_33693) : Value(1.0));
(void)({ const Value t62124 = l_33690; ({ const Value t62125[] = {made(SHAPE(610), {r4_33694, i_33693->v, Value(X_33695), lk_33699, Value(w_33705), Value(h4_33704), x_33706, Value(W9_33707), Value(H7_33708), y_33709, Value(t_33710), Value(glass3_33711), Value(u_33712), kind3_33713, Value(cw_33714), Value(cr_33715), form2_33721, Value(Jmin(num(y_33709), (low9_33720 + 1.0)))})}; invoke(t62124, NM(2), SITE(38712), t62125, uint32_t(1)); }); });
}
} }
for (Walk t62126(l_33690); t62126.next();) { Value q2_33726 = t62126.now();
(void)({ Value t62129 = get(q2_33726, NM(7), SITE(38713)); Value t62130 = ({ Value t62127 = get(q2_33726, NM(7), SITE(38714)); add(t62127, get(q2_33726, NM(1008), SITE(38715))); }); f3816(t62129, t62130, ({ const Value t62128[] = {q2_33726, Value(m3_33692)}; call(G.roofOf_4000, undefined, t62128, uint32_t(2)); }), L0_33671, nb_33672, hide_33673); });
}
}
}
return made(SHAPE(611), {out10_33674, hide_33673});
}
// function 123155
Value w3819(const Call& c) { (void)c;   const Value key7_33666 = c.fn->held_()[0];  Value q2_33723 = c[0]; 
return ({ const Value t62142 = element(q2_33723, key7_33666); truthy(t62142) ? t62142 : Value(0.0); });
}
// poles 124017
Value f3910(Value K2_34352) { Globals& G = *now_; 
const Value t63854 = K2_34352; needObject(t63854); Value PX_34353 = get(t63854, NM(523), SITE(39488)); Value PY_34354 = get(t63854, NM(524), SITE(39489)); Value f3_34355 = get(t63854, NM(116), SITE(39490)); Value dz_34356 = get(t63854, NM(517), SITE(39491)); Value world_34357 = get(t63854, NM(515), SITE(39492)); Value c2_34358 = get(t63854, NM(186), SITE(39493)); Value z_34359 = add(get(K2_34352, NM(1601), SITE(39494)), Value(3.2)); double m3_34360 = (num(f3_34355) / num(add(z_34359, dz_34356))); double G23_34361 = 31.0; double a2_34362 = std::floor(((num(get(K2_34352, NM(613), SITE(39495))) - 40.0) / G23_34361)); double b_34363 = std::ceil((num(add(get(K2_34352, NM(614), SITE(39496)), Value(40.0))) / G23_34361)); Value f__34364 = ({ const Value t63855[] = {K2_34352}; call(G.near6_3193, undefined, t63855, uint32_t(1)); }); Value wire4_34365 = ({ const Value t63856 = K2_34352; ({ const Value t63857[] = {get(K2_34352, NM(49), SITE(39497)), Value(0.62)}; invoke(t63856, NM(479), SITE(39498), t63857, uint32_t(2)); }); });
{ Box* i_34369 = box(Value(a2_34362));
for (bool t63858 = false;; t63858 = true) { if (t63858) { i_34369 = box(i_34369->v); (i_34369->v = Value((num(i_34369->v) + 1.0)));
 } if (!less(i_34369->v, Value(b_34363), 2)) break;
{
double X_34370 = ((num(i_34369->v) * G23_34361) + 4.0);
if (!truthy(f3911(X_34370, K2_34352))) {
continue;
}
Value P15_34371 = ({ const Value t63859[] = {K2_34352, ({ const Value t63860[] = {Value(X_34370), z_34359}; call(PX_34353, undefined, t63860, uint32_t(2)); }), ({ const Value t63861[] = {({ const Value t63862 = world_34357; ({ const Value t63863[] = {Value(X_34370)}; invoke(t63862, NM(42), SITE(39499), t63863, uint32_t(1)); }); }), z_34359}; call(PY_34354, undefined, t63861, uint32_t(2)); }), Value(m3_34360)}; call(G.pen6_3917, undefined, t63859, uint32_t(4)); }); Value q2_34373 = ({ const Value t63864[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(f__34364, undefined, t63864, uint32_t(1)); }); double H7_34374 = 10.4;
if (truthy(f3911((X_34370 + G23_34361), K2_34352))) {
{
Value l_34376 = Value(array()); double dy_34377 = ({ Value t63869 = ({ const Value t63865 = world_34357; ({ const Value t63866[] = {Value((X_34370 + G23_34361))}; invoke(t63865, NM(42), SITE(39500), t63866, uint32_t(1)); }); }); (num(t63869) - num(({ const Value t63867 = world_34357; ({ const Value t63868[] = {Value(X_34370)}; invoke(t63867, NM(42), SITE(39501), t63868, uint32_t(1)); }); }))); });
for (Walk t63870(listed({listed({Value(9.9), Value(0.5)}), listed({Value(9.6), Value(0.55)}), listed({Value(8.5), Value(0.6)}), listed({Value(7.2), Value(0.7)}), listed({Value(6.9), Value(0.8)}), listed({Value(6.4), Value(0.6)})})); t63870.next();) { const Value t63871 = listOf(t63870.now()); Value h4_34378 = element(t63871, 0.0); Value sag_34379 = element(t63871, 1.0);
{
Value w_34380 = Value(array());
{ double e_34381 = 0.0;
for (; (e_34381 <= 6.0); (e_34381 = (e_34381 + 1.0))) {
{
double u_34382 = (e_34381 / 6.0);
(void)({ const Value t63873 = w_34380; ({ const Value t63874[] = {listed({Value((u_34382 * G23_34361)), Value(({ Value t63875 = add(h4_34378, Value((dy_34377 * u_34382))); (num(t63875) - (((num(sag_34379) * 4.0) * u_34382) * (1.0 - u_34382))); }))})}; invoke(t63873, NM(2), SITE(39502), t63874, uint32_t(1)); }); });
}
} }
(void)({ const Value t63876 = l_34376; ({ const Value t63877[] = {w_34380}; invoke(t63876, NM(2), SITE(39503), t63877, uint32_t(1)); }); });
}
}
(void)({ const Value t63878 = P15_34371; ({ const Value t63879[] = {l_34376, wire4_34365, Value(0.9)}; invoke(t63878, NM(210), SITE(39504), t63879, uint32_t(3)); }); });
if (less(f3912(1.0, world_34357, i_34369), Value(0.7), 0)) {
(void)({ const Value t63880 = P15_34371; ({ const Value t63881[] = {listed({listed({listed({Value((G23_34361 * 0.3)), Value((6.6 + (dy_34377 * 0.3)))}), listed({Value((G23_34361 * 0.34)), Value(5.2)}), listed({Value((G23_34361 * 0.42)), Value(4.4)})})}), wire4_34365, Value(0.7)}; invoke(t63880, NM(210), SITE(39505), t63881, uint32_t(3)); }); });
}
}
}
(void)({ const Value t63882 = P15_34371; ({ const Value t63883[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value((-0.11)), Value(H7_34374)}), listed({Value(0.11), Value(H7_34374)}), listed({Value(0.17), Value(0.0)})}), q2_34373}; invoke(t63882, NM(487), SITE(39506), t63883, uint32_t(2)); }); });
(void)({ const Value t63884 = P15_34371; ({ const Value t63885[] = {listed({listed({listed({Value((-0.9)), Value(9.9)}), listed({Value(0.9), Value(9.9)})}), listed({listed({Value((-0.8)), Value(9.5)}), listed({Value(0.8), Value(9.5)})}), listed({listed({Value((-0.6)), Value(7.1)}), listed({Value(0.6), Value(7.1)})})}), ({ const Value t63886[] = {listed({Value(120.0), Value(118.0), Value(112.0)})}; call(f__34364, undefined, t63886, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * m3_34360)))}; invoke(t63884, NM(210), SITE(39507), t63885, uint32_t(3)); }); });
if (less(f3912(2.0, world_34357, i_34369), Value(0.55), 0)) {
{
(void)({ const Value t63887 = P15_34371; ({ const Value t63888[] = {Value(0.18), Value(7.6), Value(0.62), Value(1.05), ({ const Value t63889[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__34364, undefined, t63889, uint32_t(1)); })}; invoke(t63887, NM(488), SITE(39508), t63888, uint32_t(5)); }); });
(void)({ const Value t63890 = P15_34371; ({ const Value t63891[] = {Value((-0.8)), Value(7.6), Value(0.62), Value(1.05), ({ const Value t63892[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__34364, undefined, t63892, uint32_t(1)); })}; invoke(t63890, NM(488), SITE(39509), t63891, uint32_t(5)); }); });
}
}
(void)({ const Value t63893 = P15_34371; ({ const Value t63894[] = {Value((-0.2)), Value(1.4), Value(0.4), Value(1.5), ({ const Value t63895[] = {listed({Value(206.0), Value(188.0), Value(70.0)})}; call(f__34364, undefined, t63895, uint32_t(1)); }), Value(false)}; invoke(t63893, NM(488), SITE(39510), t63894, uint32_t(6)); }); });
if (less(f3912(3.0, world_34357, i_34369), Value(0.4), 0)) {
(void)({ const Value t63896[] = {K2_34352, P15_34371, Value(0.16), Value(3.2), Value(0.52), Value(1.9), ({ const Value t63897[] = {listed({TX(2447), TX(2448), TX(2449), TX(2450), TX(2451), TX(2452)}), f3912(4.0, world_34357, i_34369)}; call(G.pickOf3_3981, undefined, t63897, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(232.0)}), made(SHAPE(625), {Value(true), listed({Value(30.0), Value(80.0), Value(160.0)}), Value(0.4)})}; call(G.plate5_3932, undefined, t63896, uint32_t(9)); });
}
if (less(f3912(5.0, world_34357, i_34369), Value(0.6), 0)) {
{
(void)({ const Value t63898 = P15_34371; ({ const Value t63899[] = {listed({listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.2), Value(5.7)})})}), q2_34373, Value(1.4)}; invoke(t63898, NM(210), SITE(39511), t63899, uint32_t(3)); }); });
if (less(({ const Value t63900[] = {K2_34352}; call(G.eve3_3926, undefined, t63900, uint32_t(1)); }), Value(0.02), 1)) {
(void)({ const Value t63901[] = {K2_34352, ({ const Value t63902 = P15_34371; ({ const Value t63903[] = {Value(1.2)}; invoke(t63902, NM(481), SITE(39512), t63903, uint32_t(1)); }); }), ({ const Value t63904 = P15_34371; ({ const Value t63905[] = {Value(5.6)}; invoke(t63904, NM(485), SITE(39513), t63905, uint32_t(1)); }); }), Value((3.0 * m3_34360)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(({ const Value t63906[] = {K2_34352}; call(G.eve3_3926, undefined, t63906, uint32_t(1)); }))))}; call(G.glow3_3197, undefined, t63901, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// away3 129863
bool f4125(double X_36069, Value gone2_36067, double G23_36048) { 
return (std::fabs((X_36069 - num(gone2_36067))) < (G23_36048 * 1.2));
}
// function 130162
Value w4173(const Call& c) { (void)c;   const Value l_36259 = c.fn->held_()[0]; Box* I2_36297 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_36321 = c[0]; Value i_36322 = c[1]; 
double v_36323 = 1.0;
for (Walk t68226(listed({element(l_36259, double(i32(num(add(i_36322, Value(1.0)))) & i32(3.0))), element(l_36259, double(i32(num(add(i_36322, Value(3.0)))) & i32(3.0)))})); t68226.next();) { Value g_36324 = t68226.now();
if (({ bool t68229 = ({ Value t68227 = get(get(g_36324, NM(1204), SITE(42005)), NM(116), SITE(42006)); equal(t68227, I2_36297->v); }); !(t68229 == ({ Value t68228 = get(get(e_36321, NM(1204), SITE(42007)), NM(116), SITE(42008)); equal(t68228, I2_36297->v); })); })) {
(void)(v_36323 = ({ double t68231 = v_36323; Jmin(t68231, num(f4143(e_36321, g_36324, (std::fabs(({ Value t68230 = get(g_36324, NM(103), SITE(42009)); (num(t68230) - num(get(e_36321, NM(103), SITE(42010)))); })) > 0.01)))); }));
}
}
return Value((({ Value t68232 = get(get(e_36321, NM(1204), SITE(42011)), NM(116), SITE(42012)); equal(t68232, I2_36297->v); }) ? (0.5 - (0.5 * v_36323)) : (0.5 + (0.5 * v_36323))));
}
// function 130557
Value w4254(const Call& c) { (void)c;   Box* s2_36878 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_36897 = c[0]; 
return Value((({ Value t69099 = s2_36878->v; less(t69099, get(q2_36897, NM(103), SITE(42643)), 1); }) && ({ Value t69100 = s2_36878->v; less(t69100, get(q2_36897, NM(101), SITE(42644)), 0); })));
}
// slab3 131310
Value f4341(Value T6_37517, Value sc_37518, Value L5_37519, Value i_37520, Value S44_37521) { Globals& G = *now_; 
const Value t70122 = T6_37517; needObject(t70122); Value a2_37522 = get(t70122, NM(60), SITE(43368)); Value box11_37523 = get(t70122, NM(488), SITE(43369)); Value m3_37524 = get(i_37520, NM(103), SITE(43370)); Value R6_37525 = ({ const Value t70123[] = {S44_37521}; call(G.rimOf_1181, undefined, t70123, uint32_t(1)); }); Value n3_37526 = lengthOf(R6_37525, SITE(43371)); double mid6_37529 = (num(({ Value t70124 = get(S44_37521, NM(1095), SITE(43372)); add(t70124, get(S44_37521, NM(1096), SITE(43373))); })) / 2.0);
if (truthy(get(S44_37521, NM(627), SITE(43374)))) {
{
Value y_37533 = ({ Value t70127 = ({ const Value t70125 = S44_37521; ({ const Value t70126[] = {Value(mid6_37529)}; invoke(t70125, NM(140), SITE(43375), t70126, uint32_t(1)); }); }); add(t70127, get(S44_37521, NM(174), SITE(43376))); }); Value r4_37534 = add(y_37533, get(S44_37521, NM(627), SITE(43377))); Value x02_37535 = add(m3_37524, get(S44_37521, NM(60), SITE(43378))); Value x12_37536 = add(m3_37524, get(S44_37521, NM(129), SITE(43379))); double N8_37537 = (less(element(get(S44_37521, NM(13), SITE(43380)), 2.0), Value(120.0), 0) ? 5.0 : 7.0);
for (Walk t70128(listed({listed({Value((num(get(S44_37521, NM(1095), SITE(43381))) - 0.3)), Value(1.0), Value(0.0)}), listed({add(get(S44_37521, NM(1096), SITE(43382)), Value(0.3)), Value(0.84), Value(3.0)})})); t70128.next();) { const Value t70129 = listOf(t70128.now()); Value o_37540 = element(t70129, 0.0); Value k_37541 = element(t70129, 1.0); Value q2_37542 = element(t70129, 2.0);
{ double e_37543 = 0.0;
for (; (e_37543 < N8_37537); (e_37543 = (e_37543 + 1.0))) {
{
Value s2_37544 = ({ const Value t70131[] = {Value((num(x02_37535) - 0.3)), add(x12_37536, Value(0.3)), Value((e_37543 / N8_37537))}; call(G.mix3_265, undefined, t70131, uint32_t(3)); }); Value t_37545 = ({ const Value t70132[] = {Value((num(x02_37535) - 0.3)), add(x12_37536, Value(0.3)), Value(((e_37543 + 1.0) / N8_37537))}; call(G.mix3_265, undefined, t70132, uint32_t(3)); });
Value l_37546 = listed({({ const Value t70133[] = {s2_37544, o_37540, Value((num(y_37533) - 0.12))}; call(a2_37522, undefined, t70133, uint32_t(3)); }), ({ const Value t70134[] = {t_37545, o_37540, Value((num(y_37533) - 0.12))}; call(a2_37522, undefined, t70134, uint32_t(3)); }), ({ const Value t70135[] = {t_37545, Value(mid6_37529), r4_37534}; call(a2_37522, undefined, t70135, uint32_t(3)); }), ({ const Value t70136[] = {s2_37544, Value(mid6_37529), r4_37534}; call(a2_37522, undefined, t70136, uint32_t(3)); })});
(void)({ const Value t70137 = L5_37519; ({ Arr* t70138 = array(3); spread(t70138, (truthy(q2_37542) ? l_37546 : ({ const Value t70139 = l_37546; invoke(t70139, NM(59), SITE(43383), nullptr, uint32_t(0)); }))); t70138->push(f4343(({ const Value t70140[] = {get(S44_37521, NM(13), SITE(43384)), Value((num(k_37541) * f4344(add(Value(e_37543), q2_37542))))}; call(G.dim7_4293, undefined, t70140, uint32_t(2)); }), sc_37518)); t70138->push(Value(3.0)); const Value t70138r = invoke(t70137, NM(767), SITE(43385), t70138->a, uint32_t(t70138->n)); keep(t70138); t70138r; }); });
}
} }
}
for (Walk t70141(listed({listed({x02_37535, Value(0.92)}), listed({x12_37536, Value(0.72)})})); t70141.next();) { const Value t70142 = listOf(t70141.now()); Value x_37547 = element(t70142, 0.0); Value k_37548 = element(t70142, 1.0);
(void)({ const Value t70143 = L5_37519; ({ const Value t70144[] = {({ const Value t70145[] = {x_37547, get(S44_37521, NM(1095), SITE(43386)), y_37533}; call(a2_37522, undefined, t70145, uint32_t(3)); }), ({ const Value t70146[] = {x_37547, get(S44_37521, NM(1096), SITE(43387)), y_37533}; call(a2_37522, undefined, t70146, uint32_t(3)); }), ({ const Value t70147[] = {x_37547, Value(mid6_37529), Value((num(r4_37534) - 0.05))}; call(a2_37522, undefined, t70147, uint32_t(3)); }), ({ const Value t70148[] = {x_37547, Value(mid6_37529), Value((num(r4_37534) - 0.05))}; call(a2_37522, undefined, t70148, uint32_t(3)); }), ({ const Value t70149[] = {get(S44_37521, NM(452), SITE(43388)), k_37548}; call(G.dim7_4293, undefined, t70149, uint32_t(2)); }), Value(3.0)}; invoke(t70143, NM(767), SITE(43389), t70144, uint32_t(6)); }); });
}
}
} else {
{ double e_37549 = 1.0;
for (; ({ double t70151 = e_37549; (t70151 < (num(n3_37526) - 2.0)); }); (void)(e_37549 = (e_37549 + 2.0))) {
(void)({ const Value t70152 = L5_37519; ({ const Value t70153[] = {({ Value t70154 = element(R6_37525, (e_37549 + 2.0)); f4342(t70154, get(S44_37521, NM(174), SITE(43390)), a2_37522, m3_37524, S44_37521); }), ({ Value t70155 = element(R6_37525, (e_37549 + 1.0)); f4342(t70155, get(S44_37521, NM(174), SITE(43391)), a2_37522, m3_37524, S44_37521); }), ({ Value t70156 = element(R6_37525, e_37549); f4342(t70156, get(S44_37521, NM(174), SITE(43392)), a2_37522, m3_37524, S44_37521); }), ({ Value t70157 = element(R6_37525, 0.0); f4342(t70157, get(S44_37521, NM(174), SITE(43393)), a2_37522, m3_37524, S44_37521); }), f4343(get(S44_37521, NM(13), SITE(43394)), sc_37518), Value(3.0)}; invoke(t70152, NM(767), SITE(43395), t70153, uint32_t(6)); }); });
} }
}
{ double e_37550 = 1.0;
for (; ({ double t70159 = e_37550; (t70159 < (num(n3_37526) - 2.0)); }); (void)(e_37550 = (e_37550 + 2.0))) {
(void)({ const Value t70160[] = {T6_37517, L5_37519, m3_37524, listed({element(R6_37525, 0.0), element(R6_37525, e_37550), element(R6_37525, (e_37550 + 1.0)), element(R6_37525, (e_37550 + 2.0))}), Value(function(w4345, "", 2, {S44_37521}, 2)), get(S44_37521, NM(176), SITE(43396)), listed({get(S44_37521, NM(60), SITE(43397)), get(S44_37521, NM(129), SITE(43398)), get(S44_37521, NM(1095), SITE(43399)), get(S44_37521, NM(1096), SITE(43400))}), Value(((({ Value t70161 = get(S44_37521, NM(129), SITE(43401)); (num(t70161) - num(get(S44_37521, NM(60), SITE(43402)))); }) / 2.0) - 2.0))}; call(G.soffit_4298, undefined, t70160, uint32_t(8)); });
} }
{ double e_37553 = 0.0;
for (; less(Value(e_37553), n3_37526, 0); (e_37553 = (e_37553 + 1.0))) {
{
Value p_37554 = element(R6_37525, e_37553); Value q2_37555 = element(R6_37525, Jmod((e_37553 + 1.0), num(n3_37526))); Value k_37556 = ({ Value t70163 = listed({Value(0.92), Value(0.86), Value(0.8), Value(0.78), Value(0.74), Value(0.7)}); element(t70163, Jmod(e_37553, 6.0)); });
(void)({ Value t70164 = get(S44_37521, NM(174), SITE(43403)); f4346(Value(0.0), t70164, get(S44_37521, NM(452), SITE(43404)), MISSING, S44_37521, mid6_37529, p_37554, q2_37555, L5_37519, a2_37522, m3_37524, k_37556); });
for (Walk t70165(listed({get(S44_37521, NM(49), SITE(43405)), get(S44_37521, NM(1097), SITE(43406))})); t70165.next();) { Value l_37566 = t70165.now();
if (truthy(l_37566)) {
(void)({ Value t70166 = element(l_37566, 1.0); Value t70167 = element(l_37566, 2.0); f4346(t70166, t70167, element(l_37566, 0.0), 0.02, S44_37521, mid6_37529, p_37554, q2_37555, L5_37519, a2_37522, m3_37524, k_37556); });
}
}
}
} }
for (Walk t70168(get(S44_37521, NM(1098), SITE(43407))); t70168.next();) { const Value t70169 = listOf(t70168.now()); Value x_37567 = element(t70169, 0.0); Value u_37568 = element(t70169, 1.0); Value c2_37569 = element(t70169, 2.0); Value w_37570 = element(t70169, 3.0);
{
Value y_37571 = ({ const Value t70170 = S44_37521; ({ const Value t70171[] = {Value(G.P13_4292)}; invoke(t70170, NM(140), SITE(43408), t70171, uint32_t(1)); }); });
if ((std::fabs((num(u_37568) - num(x_37567))) < 0.02)) {
(void)({ const Value t70172[] = {Value(({ Value t70173 = add(m3_37524, x_37567); (num(t70173) - (num(w_37570) / 2.0)); })), ({ Value t70174 = add(m3_37524, x_37567); add(t70174, Value((num(w_37570) / 2.0))); }), Value(({ double t70175 = G.P13_4292; (t70175 - (num(w_37570) / 2.0)); })), Value(({ double t70176 = G.P13_4292; (t70176 + (num(w_37570) / 2.0)); })), Value(0.15), y_37571, c2_37569}; call(box11_37523, undefined, t70172, uint32_t(7)); });
} else {
(void)({ const Value t70177[] = {L5_37519, a2_37522, listed({add(m3_37524, x_37567), Value(G.P13_4292), Value(0.15)}), listed({add(m3_37524, u_37568), Value(G.P13_4292), y_37571}), Value((num(w_37570) / 2.0)), c2_37569}; call(G.strut_4296, undefined, t70177, uint32_t(6)); });
}
if (truthy(get(S44_37521, NM(191), SITE(43409)))) {
(void)({ const Value t70178[] = {Value((({ Value t70179 = add(m3_37524, x_37567); (num(t70179) - (num(w_37570) / 2.0)); }) - 0.02)), add(({ Value t70180 = add(m3_37524, x_37567); add(t70180, Value((num(w_37570) / 2.0))); }), Value(0.02)), Value((({ double t70181 = G.P13_4292; (t70181 - (num(w_37570) / 2.0)); }) - 0.02)), Value((({ double t70182 = G.P13_4292; (t70182 + (num(w_37570) / 2.0)); }) + 0.02)), Value(0.15), element(get(S44_37521, NM(191), SITE(43410)), 1.0), element(get(S44_37521, NM(191), SITE(43411)), 0.0)}; call(box11_37523, undefined, t70178, uint32_t(7)); });
}
}
}
return ({ const Value t70183 = S44_37521; ({ const Value t70184[] = {Value(mid6_37529)}; invoke(t70183, NM(140), SITE(43412), t70184, uint32_t(1)); }); });
}
// function 131667
Value w4368(const Call& c) { Globals& G = *now_; (void)c;   const Value lit8_37758 = c.fn->held_()[0];  Value v_37769 = c[0]; Value k2_37770 = c[1]; 
return ({ const Value t70546[] = {Value((num(v_37769) / Jmax(0.04, num(element(lit8_37758, k2_37770))))), Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t70546, uint32_t(3)); });
}
// function 134886
Value w4471(const Call& c) { (void)c;   const Value L5_38528 = c.fn->held_()[0]; const Value out10_38527 = c.fn->held_()[1];  Value i_38631 = c[0]; Value X_38632 = c[1]; Value h4_38633 = c[2]; 
for (Walk t71935(listed({listed({add(L5_38528, Value(0.3)), Value(4.2), Value(0.0)}), listed({Value((-1.7)), Value(4.4), Value(1.0)})})); t71935.next();) { const Value t71936 = listOf(t71935.now()); Value o0_38634 = element(t71936, 0.0); Value w0_38635 = element(t71936, 1.0); Value j_38636 = element(t71936, 2.0);
if (less(({ const Value t71937[] = {j_38636}; call(h4_38633, undefined, t71937, uint32_t(1)); }), Value(0.66), 0)) {
{
double w_38637 = (1.0 + (2.1 * num(({ const Value t71938[] = {j_38636, Value(1.0)}; call(h4_38633, undefined, t71938, uint32_t(2)); })))); double l_38638 = (1.3 + (5.2 * Jpow(num(({ const Value t71939[] = {j_38636, Value(2.0)}; call(h4_38633, undefined, t71939, uint32_t(2)); })), 1.5)));
(void)({ Value t71945 = add(X_38632, Value((3.0 * num(({ const Value t71940[] = {j_38636, Value(3.0)}; call(h4_38633, undefined, t71940, uint32_t(2)); }))))); Value t71946 = add(o0_38634, Value(({ double t71942 = (num(w0_38635) - w_38637); (t71942 * num(({ const Value t71941[] = {j_38636, Value(4.0)}; call(h4_38633, undefined, t71941, uint32_t(2)); }))); }))); Value t71947 = ({ Value t71944 = listed({Value(0.52), Value(0.64), Value(1.26), Value(0.78), Value(1.34), Value(0.58)}); element(t71944, double(i32((num(({ const Value t71943[] = {j_38636, Value(5.0)}; call(h4_38633, undefined, t71943, uint32_t(2)); })) * 6.0)) | i32(0.0))); }); f4466(t71945, l_38638, t71946, w_38637, t71947, Value(function(w4472, "", 0, {h4_38633, j_38636}, 2)), MISSING, out10_38527); });
}
}
}
return undefined;
}
// function 137414
Value w4576(const Call& c) { (void)c;   const Value r4_39533 = c.fn->held_()[0];  const Value t73489 = listOf(c[0]); Value x_39541 = element(t73489, 0.0); Value y_39542 = element(t73489, 1.0); 
return Value((((less(x_39541, get(r4_39533, NM(321), SITE(45150)), 1) && less(x_39541, get(r4_39533, NM(322), SITE(45151)), 0)) && less(y_39542, Value((num(get(r4_39533, NM(368), SITE(45152))) - 0.1)), 1)) && less(y_39542, get(r4_39533, NM(369), SITE(45153)), 0)));
}
// function 137668
Value w4598(const Call& c) { Globals& G = *now_; (void)c;   const Value l_39627 = c.fn->held_()[0]; const Value by3_39632 = c.fn->held_()[1]; const double G23_39630 = num(c.fn->held_()[2]); const Value box11_39628 = c.fn->held_()[3];  Value i_39645 = c[0]; Value n3_39646 = c[1]; 
Value s2_39647 = element(l_39627, i_39645);
{ double r4_39648 = 0.0; bool go4_39649 = true;
for (; (go4_39649 && (r4_39648 < 6.0)); (r4_39648 = (r4_39648 + 1.0))) {
{
(void)(go4_39649 = false);
{ double m3_39650 = 0.0;
for (; less(Value(m3_39650), n3_39646, 0); (m3_39650 = (m3_39650 + 1.0))) {
{
Value q2_39651 = element(l_39627, element(by3_39632, m3_39650));
if (!f4592(i_39645, element(by3_39632, m3_39650), box11_39628)) {
continue;
}
bool wide4_39652 = less(({ const Value t73689[] = {get(s2_39647, NM(321), SITE(45425)), get(s2_39647, NM(322), SITE(45426)), get(q2_39651, NM(321), SITE(45427)), get(q2_39651, NM(322), SITE(45428))}; call(G.cross4_4516, undefined, t73689, uint32_t(4)); }), Value(0.15), 1); bool deep4_39653 = less(({ const Value t73690[] = {get(s2_39647, NM(129), SITE(45429)), ({ Value t73691 = get(s2_39647, NM(129), SITE(45430)); add(t73691, get(s2_39647, NM(1084), SITE(45431))); }), get(q2_39651, NM(129), SITE(45432)), ({ Value t73692 = get(q2_39651, NM(129), SITE(45433)); add(t73692, get(q2_39651, NM(1084), SITE(45434))); })}; call(G.cross4_4516, undefined, t73690, uint32_t(4)); }), Value(0.15), 1);
if ((wide4_39652 && less(({ const Value t73693[] = {Value(({ double t73696 = ({ Value t73695 = ({ Value t73694 = get(s2_39647, NM(129), SITE(45435)); add(t73694, get(s2_39647, NM(1084), SITE(45436))); }); (num(t73695) - num(get(q2_39651, NM(129), SITE(45437)))); }); (t73696 - num(get(q2_39651, NM(1084), SITE(45438)))); }))}; call(G.abs10_4507, undefined, t73693, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t73697 = s2_39647; const Value t73699 = get(t73697, NM(1084), SITE(45439)); const Value t73700 = add(t73699, Value((less(get(s2_39647, NM(1084), SITE(45440)), Value(0.5), 1) ? (-G23_39630) : G23_39630))); set(t73697, NM(1084), t73700, SITE(45441)); t73700; });
(void)(go4_39649 = true);
}
}
if ((wide4_39652 && less(({ const Value t73701[] = {Value(({ Value t73702 = get(s2_39647, NM(129), SITE(45442)); (num(t73702) - num(get(q2_39651, NM(129), SITE(45443)))); }))}; call(G.abs10_4507, undefined, t73701, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t73703 = s2_39647; const Value t73705 = get(t73703, NM(129), SITE(45444)); const double t73706 = (num(t73705) - G23_39630); set(t73703, NM(129), Value(t73706), SITE(45445)); t73706; });
(void)({ const Value t73707 = s2_39647; const Value t73709 = get(t73707, NM(1084), SITE(45446)); const Value t73710 = add(t73709, Value(G23_39630)); set(t73707, NM(1084), t73710, SITE(45447)); t73710; });
(void)(go4_39649 = true);
}
}
if (((((wide4_39652 && deep4_39653) && !truthy(get(s2_39647, NM(491), SITE(45448)))) && !truthy(get(q2_39651, NM(491), SITE(45449)))) && less(({ const Value t73711[] = {Value(({ Value t73712 = get(s2_39647, NM(369), SITE(45450)); (num(t73712) - num(get(q2_39651, NM(369), SITE(45451)))); }))}; call(G.abs10_4507, undefined, t73711, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t73715 = ({ const Value t73713 = get(s2_39647, NM(124), SITE(45452)); ({ const Value t73714[] = {Value(function(w4599, "", 1, {s2_39647, Value(G23_39630)}, 2))}; invoke(t73713, NM(16), SITE(45453), t73714, uint32_t(1)); }); }); set(s2_39647, NM(124), t73715, SITE(45454)); t73715; });
(void)({ const Value t73716 = s2_39647; const Value t73718 = get(t73716, NM(369), SITE(45455)); const double t73719 = (num(t73718) - G23_39630); set(t73716, NM(369), Value(t73719), SITE(45456)); t73719; });
(void)(go4_39649 = true);
}
}
if ((deep4_39653 && less(({ const Value t73720[] = {Value(({ Value t73721 = get(s2_39647, NM(321), SITE(45457)); (num(t73721) - num(get(q2_39651, NM(321), SITE(45458)))); }))}; call(G.abs10_4507, undefined, t73720, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f4593(s2_39647, get(s2_39647, NM(321), SITE(45459)), G23_39630);
(void)({ const Value t73722 = s2_39647; const Value t73724 = get(t73722, NM(321), SITE(45460)); const Value t73725 = add(t73724, Value(G23_39630)); set(t73722, NM(321), t73725, SITE(45461)); t73725; });
(void)(go4_39649 = true);
}
}
if ((deep4_39653 && less(({ const Value t73726[] = {Value(({ Value t73727 = get(s2_39647, NM(322), SITE(45462)); (num(t73727) - num(get(q2_39651, NM(322), SITE(45463)))); }))}; call(G.abs10_4507, undefined, t73726, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f4593(s2_39647, get(s2_39647, NM(322), SITE(45464)), (-G23_39630));
(void)({ const Value t73728 = s2_39647; const Value t73730 = get(t73728, NM(322), SITE(45465)); const double t73731 = (num(t73730) - G23_39630); set(t73728, NM(322), Value(t73731), SITE(45466)); t73731; });
(void)(go4_39649 = true);
}
}
}
} }
}
} }
(void)({ const double t73733 = ({ Value t73732 = get(s2_39647, NM(322), SITE(45467)); (num(t73732) - num(get(s2_39647, NM(321), SITE(45468)))); }); set(s2_39647, NM(4), Value(t73733), SITE(45469)); t73733; });
return undefined;
}
// function 137942
Value w4633(const Call& c) { (void)c;     Value a2_39791 = c[0]; Value b_39792 = c[1]; 
return Value((num(a2_39791) - num(b_39792)));
}
// r4 138321
double f4716(Value z_40232, Value card5_40194, double k_40200, double q2_40206) { 
return Jround((((num(get(card5_40194, NM(369), SITE(46315))) - num(z_40232)) * k_40200) / q2_40206));
}
// y 138817
Value f4781(Value i_40659, Value Y_40645, double s2_40649) { 
return add(Y_40645, Value((s2_40649 * num(add(i_40659, Value(0.65))))));
}
// box11 139725
Value f4819(double a2_40911, double b_40912, double d_40913, double f3_40914, Value col_40915, Value tone3_40879, Value c2_40874, Value x_40875, double e_40909, Value y_40876, Value m3_40877, Value line10_40880) { 
(void)({ const Value t75880 = ({ const Value t75879[] = {col_40915}; call(tone3_40879, undefined, t75879, uint32_t(1)); }); set(c2_40874, NM(27), t75880, SITE(47257)); t75880; });
(void)({ const Value t75881 = c2_40874; invoke(t75881, NM(119), SITE(47258), nullptr, uint32_t(0)); });
(void)({ const Value t75882 = c2_40874; ({ const Value t75883[] = {add(x_40875, Value((a2_40911 * e_40909))), Value((num(y_40876) - (d_40913 * num(m3_40877))))}; invoke(t75882, NM(326), SITE(47259), t75883, uint32_t(2)); }); });
(void)({ const Value t75884 = c2_40874; ({ const Value t75885[] = {add(x_40875, Value((b_40912 * e_40909))), Value((num(y_40876) - (d_40913 * num(m3_40877))))}; invoke(t75884, NM(276), SITE(47260), t75885, uint32_t(2)); }); });
(void)({ const Value t75886 = c2_40874; ({ const Value t75887[] = {add(x_40875, Value((b_40912 * e_40909))), Value((num(y_40876) - (f3_40914 * num(m3_40877))))}; invoke(t75886, NM(276), SITE(47261), t75887, uint32_t(2)); }); });
(void)({ const Value t75888 = c2_40874; ({ const Value t75889[] = {add(x_40875, Value((a2_40911 * e_40909))), Value((num(y_40876) - (f3_40914 * num(m3_40877))))}; invoke(t75888, NM(276), SITE(47262), t75889, uint32_t(2)); }); });
(void)({ const Value t75890 = c2_40874; invoke(t75890, NM(277), SITE(47263), nullptr, uint32_t(0)); });
(void)({ const Value t75891 = c2_40874; invoke(t75891, NM(204), SITE(47264), nullptr, uint32_t(0)); });
(void)({ const Value t75892 = line10_40880; set(c2_40874, NM(289), t75892, SITE(47265)); t75892; });
(void)({ const double t75893 = 0.8; set(c2_40874, NM(290), Value(t75893), SITE(47266)); t75893; });
(void)({ const Value t75894 = c2_40874; invoke(t75894, NM(291), SITE(47267), nullptr, uint32_t(0)); });
return undefined;
}
// col 139838
Value f4852(Value X_41063, Value cache2_40950, Value sc_40943, Value S03_40947, Value out10_40945) { 
Value p_41064 = ({ const Value t76351 = cache2_40950; ({ const Value t76352[] = {X_41063}; invoke(t76351, NM(75), SITE(47422), t76352, uint32_t(1)); }); });
if (!truthy(p_41064)) {
(void)({ const Value t76353 = cache2_40950; ({ const Value t76354[] = {X_41063, (p_41064 = ({ const Value t76355 = sc_40943; ({ const Value t76356[] = {add(S03_40947, X_41063), out10_40945}; invoke(t76355, NM(178), SITE(47423), t76356, uint32_t(2)); }); }))}; invoke(t76353, NM(76), SITE(47424), t76354, uint32_t(2)); }); });
}
return p_41064;
}
// fit5 140507
bool f4918(double y_41561) { 
return ((y_41561 > (-1.1)) && (y_41561 < 1.5));
}
// P15 144150
Value f5027(Value y_42225, Value trim__42211, Value two11_42196, Value body__42210) { 
return (truthy(({ const Value t78025 = trim__42211; !truthy(t78025) ? t78025 : Value(less(y_42225, two11_42196, 1)); })) ? trim__42211 : body__42210);
}
// function 144349
Value w5055(const Call& c) { (void)c;   const Value A3_42427 = c.fn->held_()[0];  Value w_42429 = c[0]; 
return made(SHAPE(755), {get(w_42429, NM(204), SITE(48584)), (truthy(({ const Value t78154 = get(w_42429, NM(297), SITE(48586)); truthy(t78154) ? t78154 : get(A3_42427, NM(281), SITE(48587)); })) ? TX(376) : get(w_42429, NM(284), SITE(48585))), (truthy(({ const Value t78155 = get(w_42429, NM(297), SITE(48589)); truthy(t78155) ? t78155 : get(A3_42427, NM(281), SITE(48590)); })) ? TX(376) : get(w_42429, NM(284), SITE(48588))), get(w_42429, NM(284), SITE(48591)), get(w_42429, NM(283), SITE(48592)), ({ const Value t78157 = ({ const Value t78156 = get(A3_42427, NM(297), SITE(48593)); truthy(t78156) ? t78156 : get(w_42429, NM(297), SITE(48594)); }); truthy(t78157) ? t78157 : get(A3_42427, NM(1945), SITE(48595)); }), TX(2694), get(w_42429, NM(284), SITE(48596)), TX(2711), TX(448)});
}
// f3 144877
Value w5158(const Call& c) { (void)c;   const double tw_42545 = num(c.fn->held_()[0]); const double kE_42547 = num(c.fn->held_()[1]); const double S44_42535 = num(c.fn->held_()[2]); const double sideY_42544 = num(c.fn->held_()[3]); const double th2_42546 = num(c.fn->held_()[4]); const double TT_42537 = num(c.fn->held_()[5]);  Value p_42959 = c[0]; 
return ({ double t79592 = (-num(element(p_42959, 0.0))); f5116(Value(t79592), element(p_42959, 1.0), Value(1.0), tw_42545, kE_42547, S44_42535, sideY_42544, th2_42546, TT_42537); });
}
// function 144923
Value w5173(const Call& c) { (void)c;   const Value base11_42786 = c.fn->held_()[0];  Value __43001 = c[0]; Value i_43002 = c[1]; 
return add(base11_42786, i_43002);
}
// leaf4 145082
Value f5210(Value z_43240, double x02_43241, double x12_43242, double y02_43243, Value y12_43244, Value r4_43245, Value put7_42583, double tw_42545, double kE_42547, double S44_42535, double sideY_42544, double th2_42546, double TT_42537, Value V5_42582, Value len3_42541) { 
Value q2_43246 = listed({listed({Value(x02_43241), Value(y02_43243), z_43240}), listed({Value(x12_43242), Value(y02_43243), z_43240}), listed({Value(x12_43242), y12_43244, z_43240}), listed({Value(x02_43241), y12_43244, z_43240})});
for (Walk t79788(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79788.next();) { Value i_43247 = t79788.now();
(void)({ Value t79790 = element(q2_43246, i_43247); Value t79791 = ({ Value t79789 = (truthy(r4_43245) ? Value((-num(element(element(q2_43246, i_43247), 0.0)))) : element(element(q2_43246, i_43247), 0.0)); f5116(t79789, element(element(q2_43246, i_43247), 1.0), r4_43245, tw_42545, kE_42547, S44_42535, sideY_42544, th2_42546, TT_42537); }); double t79792 = (truthy(r4_43245) ? 2.0 : 1.0); f5117(t79790, t79791, Value(0.25), Value(t79792), listed({Value(0.0), Value(0.0), Value((truthy(r4_43245) ? 1.0 : (-1.0)))}), V5_42582, len3_42541); });
}
return undefined;
}
// sheet 145268
Value w5250(const Call& c) { Globals& G = *now_; (void)c;   const Value F6_43514 = c.fn->held_()[0];  Value l_43515 = c[0]; Value k_43516 = c[1]; Value n3_43517 = c[2]; 
Value g_43518 = ({ const Value t79893[] = {n3_43517}; call(G.norm2_4764, undefined, t79893, uint32_t(1)); }); Value m3_43519 = ({ const Value t79894 = g_43518; ({ const Value t79895[] = {Value(function(w5251, "", 1, {}, 2))}; invoke(t79894, NM(16), SITE(49529), t79895, uint32_t(1)); }); }); Value l2_43520 = ({ const Value t79896 = l_43515; ({ const Value t79897[] = {Value(function(w5252, "", 1, {g_43518}, 2))}; invoke(t79896, NM(16), SITE(49530), t79897, uint32_t(1)); }); });
for (Walk t79898(f5247(l_43515)); t79898.next();) { const Value t79899 = listOf(t79898.now()); Value a2_43525 = element(t79899, 0.0); Value b_43526 = element(t79899, 1.0); Value e_43527 = element(t79899, 2.0);
(void)({ const Value t79900[] = {a2_43525, b_43526, e_43527, g_43518, g_43518, g_43518, k_43516}; call(F6_43514, undefined, t79900, uint32_t(7)); });
}
for (Walk t79901(f5247(l2_43520)); t79901.next();) { const Value t79902 = listOf(t79901.now()); Value a2_43528 = element(t79902, 0.0); Value b_43529 = element(t79902, 1.0); Value e_43530 = element(t79902, 2.0);
(void)({ const Value t79903[] = {a2_43528, b_43529, e_43530, m3_43519, m3_43519, m3_43519, k_43516}; call(F6_43514, undefined, t79903, uint32_t(7)); });
}
return undefined;
}
// top 145295
Value w5260(const Call& c) { (void)c;   const Value Ol_42549 = c.fn->held_()[0]; const double h4_42540 = num(c.fn->held_()[1]); const Value len3_42541 = c.fn->held_()[2];  Value z_43550 = c[0]; 
return (truthy(Ol_42549) ? f5101(z_43550, Ol_42549, len3_42541) : Value(h4_42540));
}
// h4 146503
Value f5297(double i_43727, Value w_43691, double e_43709, Box* f3_43707, Box* j_43711) { Globals& G = *now_; 
return ({ const Value t80156[] = {get(w_43691, NM(516), SITE(49690)), Value(((7850.0 + i_43727) + e_43709)), f3_43707->v, j_43711->v}; call(G.hash_268, undefined, t80156, uint32_t(4)); });
}
// tile 165540
Value f5523(Value c2_45483, Value q2_45484, bool on14_45485) { Globals& G = *now_; 
double lo_45487 = num(({ const Value t83728 = global(NM(14), SITE(52329)); ({ Arr* t83729 = array(1); spread(t83729, get(q2_45484, NM(1469), SITE(52330))); const Value t83729r = invoke(t83728, NM(134), SITE(52331), t83729->a, uint32_t(t83729->n)); keep(t83729); t83729r; }); })); double hi_45488 = num(({ const Value t83730 = global(NM(14), SITE(52332)); ({ Arr* t83731 = array(1); spread(t83731, get(q2_45484, NM(1469), SITE(52333))); const Value t83731r = invoke(t83730, NM(130), SITE(52334), t83731->a, uint32_t(t83731->n)); keep(t83731); t83731r; }); })); double span7_45489 = Jmax(40.0, (hi_45488 - lo_45487)); double n3_45490 = (num(lengthOf(get(q2_45484, NM(1469), SITE(52335)), SITE(52336))) - 1.0); Value H7_45491 = ({ const Value t83732 = get(q2_45484, NM(1469), SITE(52337)); ({ const Value t83733[] = {Value(function(w5526, "", 2, {Value(n3_45490), Value(lo_45487), Value(span7_45489)}, 2))}; invoke(t83732, NM(16), SITE(52338), t83733, uint32_t(1)); }); }); Value a2_45492 = element(get(q2_45484, NM(562), SITE(52339)), 0.0); Value z_45493 = ({ const Value t83734 = get(q2_45484, NM(562), SITE(52340)); ({ const Value t83735[] = {Value((-1.0))}; invoke(t83734, NM(81), SITE(52341), t83735, uint32_t(1)); }); }); double up6_45494 = (Jround((({ Value t83738 = ({ const Value t83736 = get(q2_45484, NM(1469), SITE(52342)); ({ const Value t83737[] = {Value(function(w5527, "", 3, {q2_45484}, 2)), Value(0.0)}; invoke(t83736, NM(132), SITE(52343), t83737, uint32_t(2)); }); }); (num(t83738) * (truthy(call(G.mile_5461, undefined, nullptr, uint32_t(0))) ? 3.2808 : 1.0)); }) / 10.0)) * 10.0); Value line10_45495 = glue({({ const Value t83739[] = {get(c2_45483, NM(85), SITE(52344))}; call(G.lengthOf_5466, undefined, t83739, uint32_t(1)); }), (truthy(get(q2_45484, NM(134), SITE(52346))) ? glue({TX(2976), get(q2_45484, NM(134), SITE(52345)), TX(2977)}) : TX(2))}); const Value t83740 = listOf(listed({Value(Jmin(92.0, Jmax(1.0, num(element(z_45493, 0.0))))), Value(Jmax(14.0, num(element(z_45493, 1.0))))})); Value fx2_45496 = element(t83740, 0.0); Value fy2_45497 = element(t83740, 1.0);
Value flag3_45498 = ({ const Value t83743 = ({ const Value t83741 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t83742[] = {Value(function(w5528, "", 1, {fx2_45496, fy2_45497}, 2))}; invoke(t83741, NM(16), SITE(52347), t83742, uint32_t(1)); }); }); ({ const Value t83744[] = {TX(2)}; invoke(t83743, NM(17), SITE(52348), t83744, uint32_t(1)); }); });
return glue({TX(2978), (on14_45485 ? TX(2979) : TX(2)), TX(2980), get(c2_45483, NM(80), SITE(52349)), TX(2981), Value(!!on14_45485), TX(2982), ({ const Value t83745[] = {get(c2_45483, NM(91), SITE(52350))}; call(G.esc2_5483, undefined, t83745, uint32_t(1)); }), TX(2835), line10_45495, TX(2835), ({ const Value t83746 = get(q2_45484, NM(2090), SITE(52351)); truthy(t83746) ? t83746 : TX(2); }), (truthy(get(q2_45484, NM(2086), SITE(52353))) ? glue({TX(2983), ({ const Value t83747[] = {get(q2_45484, NM(2086), SITE(52352))}; call(G.clock3_5484, undefined, t83747, uint32_t(1)); })}) : TX(2)), TX(2984), f5524(get(q2_45484, NM(562), SITE(52354))), TX(2985), ({ const Value t83748 = element(a2_45492, 0.0); ({ const Value t83749[] = {Value(1.0)}; invoke(t83748, NM(437), SITE(52355), t83749, uint32_t(1)); }); }), TX(2986), ({ const Value t83750 = element(a2_45492, 1.0); ({ const Value t83751[] = {Value(1.0)}; invoke(t83750, NM(437), SITE(52356), t83751, uint32_t(1)); }); }), TX(2987), ({ const Value t83752 = Value((num(fx2_45496) - 1.2)); ({ const Value t83753[] = {Value(1.0)}; invoke(t83752, NM(437), SITE(52357), t83753, uint32_t(1)); }); }), TX(2988), ({ const Value t83754 = Value((num(fy2_45497) - 13.0)); ({ const Value t83755[] = {Value(1.0)}; invoke(t83754, NM(437), SITE(52358), t83755, uint32_t(1)); }); }), TX(2989), flag3_45498, TX(2990), ({ const Value t83756[] = {get(c2_45483, NM(91), SITE(52359))}; call(G.esc2_5483, undefined, t83756, uint32_t(1)); }), TX(2991), line10_45495, TX(2992), ({ const Value t83757 = get(q2_45484, NM(2090), SITE(52360)); truthy(t83757) ? t83757 : TX(2); }), TX(2965), (truthy(({ const bool t83758 = on14_45485; !t83758 ? Value(t83758) : get(c2_45483, NM(629), SITE(52361)); })) ? TX(2993) : TX(2)), TX(2994), f5524(H7_45491), TX(2995), Value(up6_45494), TX(67), (truthy(call(G.mile_5461, undefined, nullptr, uint32_t(0))) ? TX(2996) : TX(249)), TX(2997), (truthy(get(q2_45484, NM(2086), SITE(52363))) ? glue({TX(2998), ({ const Value t83759[] = {get(q2_45484, NM(2086), SITE(52362))}; call(G.clock3_5484, undefined, t83759, uint32_t(1)); }), TX(2965)}) : TX(2)), TX(2999)});
}
// ev 171842
Value f5660(Value n3_46024) { 
return glue({n3_46024, TX(3223), (less(n3_46024, Value(1.0), 1) ? TX(295) : TX(2))});
}
// decide 173751
Value w5783(const Call& c) { (void)c;     Value me_46469 = c[0]; Value you_46470 = c[1]; Value t86036 = c[2]; if (t86036.undef()) t86036 = Value(object()); const Value t86037 = t86036; needObject(t86037); Value t86038 = get(t86037, NM(2305), SITE(54591)); if (t86038.undef()) t86038 = Value(false); Value bracket_46471 = t86038; Value t86039 = get(t86037, NM(1143), SITE(54592)); if (t86039.undef()) t86039 = Value(0.0); Value lead_46472 = t86039; Value t86040 = get(t86037, NM(211), SITE(54593)); if (t86040.undef()) t86040 = Value(false); Value soft9_46473 = t86040; 
double w_46474 = (truthy(bracket_46471) ? ({ Value t86041 = get(me_46469, NM(2306), SITE(54594)); Jmax(num(t86041), num(get(you_46470, NM(2306), SITE(54595)))); }) : 0.0); double wa_46475 = (truthy(bracket_46471) ? (w_46474 - num(get(me_46469, NM(2306), SITE(54596)))) : Jmax(0.0, (-num(lead_46472)))); double wb_46476 = (truthy(bracket_46471) ? (w_46474 - num(get(you_46470, NM(2306), SITE(54597)))) : Jmax(0.0, num(lead_46472)));
if ((less(get(me_46469, NM(1600), SITE(54598)), Value(0.0), 0) || less(get(you_46470, NM(1600), SITE(54599)), Value(0.0), 0))) {
{
if ((less(get(me_46469, NM(1600), SITE(54600)), Value(0.0), 0) && less(get(you_46470, NM(1600), SITE(54601)), Value(0.0), 0))) {
return (({ Value t86044 = get(me_46469, NM(1600), SITE(54606)); less(t86044, get(you_46470, NM(1600), SITE(54607)), 1); }) ? f5785(true, TX(3367), ({ Value t86042 = get(me_46469, NM(1600), SITE(54602)); (num(t86042) - num(get(you_46470, NM(1600), SITE(54603)))); })) : f5785(false, TX(3367), ({ Value t86043 = get(me_46469, NM(1600), SITE(54604)); (num(t86043) - num(get(you_46470, NM(1600), SITE(54605)))); })));
}
return ({ bool t86046 = less(get(you_46470, NM(1600), SITE(54608)), Value(0.0), 0); f5785(t86046, TX(59), ({ Value t86045 = get(me_46469, NM(1600), SITE(54609)); Jmin(num(t86045), num(get(you_46470, NM(1600), SITE(54610)))); })); });
}
}
if (truthy(({ const Value t86047 = f5784(me_46469); truthy(t86047) ? t86047 : f5784(you_46470); }))) {
return f5785(!truthy(f5784(me_46469)), TX(3234), MISSING);
}
double gap3_46479 = ({ Value t86050 = ({ Value t86048 = add(Value(wb_46476), get(you_46470, NM(1600), SITE(54611))); add(t86048, get(you_46470, NM(2105), SITE(54612))); }); (num(t86050) - num(({ Value t86049 = add(Value(wa_46475), get(me_46469, NM(1600), SITE(54613))); add(t86049, get(me_46469, NM(2105), SITE(54614))); }))); });
if (truthy(({ const Value t86051 = bracket_46471; !truthy(t86051) ? t86051 : Value(!truthy(soft9_46473)); }))) {
{
double ba_46484 = ({ Value t86052 = get(me_46469, NM(2306), SITE(54615)); (num(t86052) - num(get(me_46469, NM(2105), SITE(54616)))); }); double bb_46485 = ({ Value t86053 = get(you_46470, NM(2306), SITE(54617)); (num(t86053) - num(get(you_46470, NM(2105), SITE(54618)))); });
if (((ba_46484 > 0.000001) && (bb_46485 > 0.000001))) {
return f5785((ba_46484 < bb_46485), TX(3368), (ba_46484 - bb_46485));
}
if ((ba_46484 > 0.000001)) {
return f5785(false, TX(3369), ba_46484);
}
if ((bb_46485 > 0.000001)) {
return f5785(true, TX(3369), bb_46485);
}
}
}
return f5785((gap3_46479 > 0.0), TX(968), gap3_46479);
}
// skyFor 175242
Value f5869(Value s2_46769, Value q2_46770) { Globals& G = *now_; 
Value a2_46772 = ({ const Value t86990 = ({ Value t86988 = G.AWAY2_5943; element(t86988, get(q2_46770, NM(1903), SITE(55405))); }); truthy(t86990) ? t86990 : ({ Value t86989 = G.AWAY2_5943; element(t86989, get(q2_46770, NM(1580), SITE(55406))); }); }); const Value t86994 = listOf(({ const Value t86993 = ({ const Value t86992 = a2_46772; truthy(t86992) ? t86992 : ({ Value t86991 = G.HOURS4_5942; element(t86991, get(q2_46770, NM(83), SITE(55407))); }); }); truthy(t86993) ? t86993 : listed({Value(13.0), Value(1.0)}); })); Value h4_46773 = element(t86994, 0.0); Value step5_46774 = element(t86994, 1.0); Value x_46775 = f5870(1.0, s2_46769, q2_46770); Value lots_46776 = listed({listed({TX(3547), Value(0.36)}), listed({TX(3548), Value(0.28)}), listed({TX(3549), Value(0.14)}), listed({TX(3550), Value(0.12)}), listed({TX(3551), Value(0.1)})});
double k_46777 = 0.0; Value y_46778 = f5870(2.0, s2_46769, q2_46770);
while (((k_46777 < 4.0) && less((y_46778 = Value(({ Value t86995 = y_46778; (num(t86995) - num(element(element(lots_46776, k_46777), 1.0))); }))), Value(0.0), 1))) {
(k_46777 = (k_46777 + 1.0));
}
Value sky3_46779 = made(SHAPE(943), {({ const Value t86999 = ({ Value t86997; t86997 = ({ const Value t86998 = a2_46772; if (t86998.none()) goto L86996; element(t86998, 2.0); }); L86996: t86997; }); truthy(t86999) ? t86999 : element(element(lots_46776, k_46777), 0.0); }), ({ const Value t87000[] = {add(h4_46773, Value((0.8 * num(f5870(3.0, s2_46769, q2_46770)))))}; call(G.r2_5735, undefined, t87000, uint32_t(1)); }), step5_46774, TX(2)});
if ((equal(get(q2_46770, NM(83), SITE(55408)), TX(3552)) && equal(get(sky3_46779, NM(4), SITE(55409)), TX(3550)))) {
(void)({ const Value t87001 = TX(3547); set(sky3_46779, NM(4), t87001, SITE(55410)); t87001; });
}
if (truthy(({ const Value t87008 = ({ const Value t87005 = ({ const bool t87002 = equal(get(q2_46770, NM(221), SITE(55411)), TX(3553)); t87002 ? Value(t87002) : get(q2_46770, NM(1903), SITE(55412)); }); truthy(t87005) ? t87005 : ({ const Value t87003 = listed({TX(3552), TX(3554)}); ({ const Value t87004[] = {get(q2_46770, NM(83), SITE(55413))}; invoke(t87003, NM(443), SITE(55414), t87004, uint32_t(1)); }); }); }); truthy(t87008) ? t87008 : ({ const Value t87006 = listed({TX(48), TX(487)}); ({ const Value t87007[] = {get(q2_46770, NM(1580), SITE(55415))}; invoke(t87006, NM(443), SITE(55416), t87007, uint32_t(1)); }); }); }))) {
return sky3_46779;
}
if (equal(get(q2_46770, NM(83), SITE(55417)), TX(3555))) {
{
if (less(x_46775, Value(0.2), 0)) {
(void)({ const Value t87009 = TX(3556); set(sky3_46779, NM(542), t87009, SITE(55418)); t87009; });
}
return sky3_46779;
}
}
if (less(x_46775, Value(0.12), 0)) {
return ({ Obj* t87010 = object(5); copyInto(t87010, sky3_46779); t87010->put(NM(4), TX(3548)); t87010->put(NM(140), ({ const Value t87011[] = {Value((Jmax(num(h4_46773), 17.6) + (0.4 * num(f5870(4.0, s2_46769, q2_46770)))))}; call(G.r2_5735, undefined, t87011, uint32_t(1)); })); t87010->put(NM(655), Value(Jmin(num(step5_46774), 0.8))); t87010->put(NM(542), TX(3557)); Value{t87010}; });
}
if ((less(x_46775, Value(0.16), 0) && equal(get(q2_46770, NM(502), SITE(55419)), TX(3236)))) {
return ({ Obj* t87012 = object(3); copyInto(t87012, sky3_46779); t87012->put(NM(4), TX(3549)); t87012->put(NM(542), TX(3558)); Value{t87012}; });
}
return sky3_46779;
}
// function 175439
Value w5893(const Call& c) { (void)c;     Value x_46848 = c[0]; 
return get(x_46848, NM(126), SITE(55792));
}
// function 176093
Value w5947(const Call& c) { (void)c;   const Value c2_47088 = c.fn->held_()[0];  Value x_47090 = c[0]; 
return Value(!equal(x_47090, c2_47088));
}
// moveLine 176575
Value f6009(Value s2_47220) { Globals& G = *now_; 
if (truthy(({ const bool t89029 = !truthy(get(s2_47220, NM(2212), SITE(57508))); t89029 ? Value(t89029) : get(get(s2_47220, NM(2212), SITE(57509)), NM(49), SITE(57510)); }))) {
return undefined;
}
(void)({ Value t89032 = get(s2_47220, NM(2212), SITE(57511)); ({ const Value t89031 = ({ const Value t89030[] = {s2_47220}; call(G.stamp2_5852, undefined, t89030, uint32_t(1)); }); set(t89032, NM(49), t89031, SITE(57512)); t89031; }); });

for (Walk t89033(({ Arr* t89034 = array(3); spread(t89034, get(s2_47220, NM(1516), SITE(57513))); t89034->push(get(s2_47220, NM(2103), SITE(57514))); spread(t89034, ({ const Value t89035 = get(s2_47220, NM(1318), SITE(57515)); ({ const Value t89036[] = {Value(function(w6011, "", 1, {}, 2))}; invoke(t89035, NM(16), SITE(57516), t89036, uint32_t(1)); }); })); Value{t89034}; })); t89033.next();) { Value c2_47224 = t89033.now();
if (truthy(c2_47224)) {
{
(void)({ const double t89037 = 1.0; set(c2_47224, NM(282), Value(t89037), SITE(57517)); t89037; });
for (Walk t89038(get(c2_47224, NM(2104), SITE(57518))); t89038.next();) { Value l_47225 = t89038.now();
if (equal(get(l_47225, NM(473), SITE(57519)), Value(2.0))) {
{
if (equal(get(l_47225, NM(127), SITE(57520)), TX(3992))) {
(void)eraseName(l_47225, NM(127));
} else {
if (!truthy(get(l_47225, NM(127), SITE(57521)))) {
(void)({ const Value t89041 = ({ const Value t89039[] = {({ Value t89040 = get(l_47225, NM(2105), SITE(57522)); add(t89040, Value(f6010(get(c2_47224, NM(532), SITE(57523))))); })}; call(G.r3_5736, undefined, t89039, uint32_t(1)); }); set(l_47225, NM(2105), t89041, SITE(57524)); t89041; });
}
}
}
}
}
}
}
}
for (Keys t89042(get(s2_47220, NM(555), SITE(57525))); t89042.next();) { Value i_47226 = t89042.now();
(void)({ Value t89046 = get(s2_47220, NM(555), SITE(57527)); ({ const Value t89045 = ({ const Value t89043[] = {({ Value t89044 = element(get(s2_47220, NM(555), SITE(57526)), i_47226); add(t89044, Value(f6010(i_47226))); })}; call(G.r3_5736, undefined, t89043, uint32_t(1)); }); put(t89046, i_47226, t89045); t89045; }); });
}
(void)({ Value t89049 = get(s2_47220, NM(2104), SITE(57530)); ({ const Value t89048 = ({ Obj* t89047 = object(1); copyInto(t89047, get(get(s2_47220, NM(2104), SITE(57528)), NM(2086), SITE(57529))); Value{t89047}; }); set(t89049, NM(343), t89048, SITE(57531)); t89048; }); });
(void)({ Value t89051 = get(s2_47220, NM(2104), SITE(57532)); ({ const Value t89050 = Value(object()); set(t89051, NM(2086), t89050, SITE(57533)); t89050; }); });
return undefined;
}
Value w6009(const Call& c) { (void)c;  return Value(f6009(c[0])); }
// function 177328
Value w6036(const Call& c) { (void)c;     Value q2_47385 = c[0]; 
return listed({get(q2_47385, NM(80), SITE(57740)), q2_47385});
}
// function 177452
Value w6064(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47389 = c.fn->held_()[0];  Value p2_47456 = c[0]; 
(void)({ const Value t89588[] = {p2_47456, listed({listed({Value(0.0), Value(0.15), Value(0.13), TX(4148), (truthy(get(s2_47389, NM(2414), SITE(57846))) ? TX(4163) : TX(4164))}), listed({Value(0.19), Value(0.11), Value(0.1), TX(4165), (truthy(get(s2_47389, NM(2414), SITE(57847))) ? TX(4164) : TX(4163))})})}; call(G.tins_2474, undefined, t89588, uint32_t(2)); });
return undefined;
}
// function 177496
Value w6082(const Call& c) { (void)c;     Value p2_47495 = c[0]; 
(void)({ const Value t89677 = p2_47495; ({ const Value t89678[] = {listed({listed({Value((-0.11)), Value(0.0)}), listed({Value(0.11), Value(0.0)})}), TX(4180), Value(0.035)}; invoke(t89677, NM(117), SITE(57893), t89678, uint32_t(3)); }); });
for (Walk t89679(listed({Value((-0.12)), Value(0.12)})); t89679.next();) { Value q2_47496 = t89679.now();
for (Walk t89680(listed({Value((-0.022)), Value(0.022)})); t89680.next();) { Value e_47497 = t89680.now();
(void)({ const Value t89681 = p2_47495; ({ const Value t89682[] = {q2_47496, e_47497, Value(0.024), TX(4180), Value(0.0)}; invoke(t89681, NM(171), SITE(57894), t89682, uint32_t(5)); }); });
}
}
return undefined;
}
// function 177508
Value w6085(const Call& c) { (void)c;     Value p2_47500 = c[0]; 
{ double n3_47501 = 0.0;
for (; (n3_47501 < 11.0); (n3_47501 = (n3_47501 + 1.0))) {
{
double u_47502 = (n3_47501 * 0.62); double r4_47503 = (0.075 - (n3_47501 * 0.006));
(void)({ const Value t89692 = p2_47500; ({ const Value t89693[] = {Value((std::cos(u_47502) * r4_47503)), Value((std::sin(u_47502) * r4_47503)), Value((0.022 - (n3_47501 * 0.0014))), TX(4183), TX(4184), Value(0.005)}; invoke(t89692, NM(171), SITE(57899), t89693, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 179249
Value w6218(const Call& c) { (void)c;   const Value X_47975 = c.fn->held_()[0]; const Value y_47983 = c.fn->held_()[1]; const Value G23_47973 = c.fn->held_()[2]; const double down5_47982 = num(c.fn->held_()[3]); const Value show4_47984 = c.fn->held_()[4]; const Value hx7_47988 = c.fn->held_()[5]; const double dir_47979 = num(c.fn->held_()[6]); const Value hy2_47989 = c.fn->held_()[7]; const bool clu_47980 = truthy(c.fn->held_()[8]); const bool fresh5_47986 = truthy(c.fn->held_()[9]); const double nose2_47985 = num(c.fn->held_()[10]); const Value t_47981 = c.fn->held_()[11];  Value p_47990 = c[0]; 
(void)({ const Value t90756 = p_47990; ({ const Value t90757[] = {X_47975, Value(0.0), Value(function(w6219, "", 1, {y_47983}, 2))}; invoke(t90756, NM(638), SITE(58540), t90757, uint32_t(3)); }); });
(void)({ const Value t90758 = p_47990; ({ const Value t90759[] = {X_47975, y_47983, Value(function(w6220, "", 1, {G23_47973, Value(down5_47982)}, 2)), Value(0.0), get(G23_47973, NM(2418), SITE(58541)), Value(1.0)}; invoke(t90758, NM(638), SITE(58542), t90759, uint32_t(6)); }); });
if (truthy(show4_47984)) {
(void)({ const Value t90760 = p_47990; ({ const Value t90761[] = {add(hx7_47988, Value((dir_47979 * 0.04))), add(hy2_47989, Value(0.02)), Value(function(w6221, "", 1, {Value(clu_47980), Value(fresh5_47986)}, 2)), Value((clu_47980 ? 0.0 : (0.25 * dir_47979))), Value((clu_47980 ? 1.15 : 0.9))}; invoke(t90760, NM(638), SITE(58543), t90761, uint32_t(5)); }); });
}
if (truthy(({ const Value t90763 = ({ const Value t90762 = show4_47984; !truthy(t90762) ? t90762 : Value((nose2_47985 > 0.5)); }); !truthy(t90763) ? t90763 : Value(!clu_47980); }))) {
{ double n3_47994 = 0.0;
for (; (n3_47994 < 3.0); (n3_47994 = (n3_47994 + 1.0))) {
(void)({ const Value t90765 = p_47990; ({ const Value t90766[] = {listed({listed({add(hx7_47988, Value((dir_47979 * (0.02 + (n3_47994 * 0.03))))), add(hy2_47989, Value(0.06))}), listed({add(hx7_47988, Value((dir_47979 * (0.03 + (n3_47994 * 0.03))))), ({ Value t90768 = add(hy2_47989, Value(0.1)); add(t90768, Value((0.02 * std::sin(({ double t90767 = (num(t_47981) * 6.0); (t90767 + n3_47994); }))))); })})}), TX(4393), Value(0.006)}; invoke(t90765, NM(117), SITE(58544), t90766, uint32_t(3)); }); });
} }
}
return undefined;
}
// at 179287
Value w6226(const Call& c) { Globals& G = *now_; (void)c;   const double y02_48015 = num(c.fn->held_()[0]); const Value clear2_48016 = c.fn->held_()[1]; const Value far8_48017 = c.fn->held_()[2]; const Value d_48014 = c.fn->held_()[3]; const Value mx_48018 = c.fn->held_()[4]; const Value G23_48009 = c.fn->held_()[5]; const Value i1_48010 = c.fn->held_()[6]; const Value i2_48011 = c.fn->held_()[7]; const Value H1_48012 = c.fn->held_()[8]; const Value H22_48013 = c.fn->held_()[9];  Value t_48022 = c[0]; 
bool old3_48023 = less(t_48022, Value(3.75), 0); Value y_48024 = (old3_48023 ? ({ const Value t90811[] = {Value(y02_48015), clear2_48016, ({ const Value t90812[] = {t_48022, Value(0.3), Value(2.1)}; call(G.S35_6087, undefined, t90812, uint32_t(3)); })}; call(G.mix21_6083, undefined, t90811, uint32_t(3)); }) : ({ const Value t90813[] = {clear2_48016, Value(y02_48015), ({ const Value t90814[] = {t_48022, Value(5.4), Value(7.0)}; call(G.S35_6087, undefined, t90814, uint32_t(3)); })}; call(G.mix21_6083, undefined, t90813, uint32_t(3)); })); double dx_48025 = (old3_48023 ? (1.5 * num(({ const Value t90815[] = {t_48022, Value(2.3), Value(3.7)}; call(G.S35_6087, undefined, t90815, uint32_t(3)); }))) : (less(t_48022, Value(5.4), 0) ? (1.5 * (1.0 - num(({ const Value t90816[] = {t_48022, Value(3.8), Value(5.3)}; call(G.S35_6087, undefined, t90816, uint32_t(3)); })))) : (1.2 * num(({ const Value t90817[] = {t_48022, Value(7.5), Value(8.6)}; call(G.S35_6087, undefined, t90817, uint32_t(3)); }))))); Value pull2_48026 = ({ const Value t90820 = ({ const Value t90818[] = {t_48022, Value(0.3), Value(2.1)}; call(G.on5_6088, undefined, t90818, uint32_t(3)); }); truthy(t90820) ? t90820 : ({ const Value t90819[] = {t_48022, Value(5.4), Value(7.0)}; call(G.on5_6088, undefined, t90819, uint32_t(3)); }); }); Value a2_48027 = add(far8_48017, Value((num(d_48014) * 0.07))); Value turn8_48028 = ({ const Value t90821[] = {t_48022, Value(9.7), Value(10.6)}; call(G.on5_6088, undefined, t90821, uint32_t(3)); }); bool run9_48029 = less(t_48022, Value(10.6), 1);
Value m3_48030 = undefined;
if (less(t_48022, Value(8.7), 0)) {
{
(void)(m3_48030 = made(SHAPE(1012), {TX(3160), add(mx_48018, Value((truthy(pull2_48026) ? 0.0 : ({ double t90823 = (num(d_48014) * 0.2); (t90823 * num(({ const Value t90822[] = {Value(dx_48025), Value(0.0), Value(1.0)}; call(G.S35_6087, undefined, t90822, uint32_t(3)); }))); })))), Value((-num(d_48014))), t_48022, TX(4392)}));
if (truthy(pull2_48026)) {
(void)({ const Value t90824[] = {m3_48030, a2_48027, t_48022}; call(G.haul3_6140, undefined, t90824, uint32_t(3)); });
}
}
} else {
(void)(m3_48030 = ({ Value t90825 = listed({listed({Value(8.7), add(far8_48017, Value((num(d_48014) * 0.55))), TX(4392)}), listed({Value(9.0), add(far8_48017, Value((num(d_48014) * 0.55))), TX(272), made(SHAPE(1028), {Value(1.0)})}), listed({Value(9.7), add(far8_48017, Value((num(d_48014) * 1.3))), TX(272)}), listed({Value(10.7), add(far8_48017, Value((num(d_48014) * 1.3))), TX(272)}), listed({Value(11.4), add(far8_48017, Value((num(d_48014) * 1.3))), TX(1431)})}); f6115(t_48022, TX(3160), t90825, made(SHAPE(273), {Value((-num(d_48014)))})); }));
}
double gx_48031 = ({ Value t90826 = get(G23_48009, NM(186), SITE(58574)); (num(t90826) - (num(d_48014) * 0.9)); }); Value g_48032 = ({ Value t90827 = (less(t_48022, Value(7.1), 0) ? listed({listed({Value(0.0), Value(gx_48031), TX(1399)})}) : listed({listed({Value(7.1), Value(gx_48031), TX(1399)}), listed({Value(8.9), Value(gx_48031), TX(509), Value(object())}), listed({Value(9.6), Value((gx_48031 - (num(d_48014) * 0.6))), TX(272)}), listed({Value(11.3), Value((gx_48031 - (num(d_48014) * 0.6))), TX(1431)})})); f6115(t_48022, TX(3637), t90827, made(SHAPE(1029), {d_48014, Value(1.0)})); });
return made(SHAPE(1030), {made(SHAPE(1031), {Value(less(t_48022, Value(8.7), 0)), Value(less(t_48022, Value(7.2), 0)), Value((truthy(turn8_48028) ? (std::sin((num(t_48022) * 24.0)) * 0.018) : (run9_48029 ? ({ double t90828 = (std::sin((num(t_48022) * 61.0)) * 0.012); (t90828 * (1.0 + (2.0 * std::exp(((-(num(t_48022) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_48029)}), Value(less(t_48022, Value(8.7), 0)), listed({m3_48030, g_48032}), (less(t_48022, Value(8.7), 0) ? listed({({ const Value t90829[] = {G23_48009, (old3_48023 ? i1_48010 : (less(t_48022, Value(7.2), 0) ? i2_48011 : ({ 0.0; undefined; }))), y_48024, ({ Value t90830 = get(G23_48009, NM(2149), SITE(58575)); add(t90830, Value((num(d_48014) * dx_48025))); }), (old3_48023 ? H1_48012 : H22_48013), t_48022, Value((truthy(pull2_48026) ? 1.0 : 0.0)), made(SHAPE(1032), {Value((0.03 * std::sin((num(t_48022) * 4.0)))), Value((old3_48023 && equal(i1_48010, ({ const Value t90831[] = {get(G23_48009, NM(532), SITE(58576))}; call(G.bodyOf_127, undefined, t90831, uint32_t(1)); }))))}), d_48014}; call(G.slung_6139, undefined, t90829, uint32_t(9)); })}) : Value(array())), (truthy(pull2_48026) ? listed({({ const Value t90832[] = {({ Value t90833 = get(G23_48009, NM(2149), SITE(58577)); add(t90833, Value((num(d_48014) * 0.1))); }), a2_48027, t_48022}; call(G.handchain_6142, undefined, t90832, uint32_t(3)); })}) : Value(array())), (run9_48029 ? made(SHAPE(929), {Value((num(t_48022) - 10.6))}) : null)});
}
// function 180495
Value w6309(const Call& c) { (void)c;   const double L5_48311 = num(c.fn->held_()[0]);  Value p3_48312 = c[0]; 
return ({ const Value t91899 = p3_48312; ({ const Value t91900[] = {Value(0.5), Value(function(w6310, "", 0, {p3_48312, Value(L5_48311)}, 2))}; invoke(t91899, NM(1200), SITE(59128), t91900, uint32_t(2)); }); });
}
// function 181567
Value w6363(const Call& c) { (void)c;   const Value X_48457 = c.fn->held_()[0];  Value p_48465 = c[0]; 
return ({ const Value t92318 = p_48465; ({ const Value t92319[] = {X_48457, Value(0.122), Value(function(w6364, "", 1, {}, 2))}; invoke(t92318, NM(638), SITE(59344), t92319, uint32_t(3)); }); });
}
// function 181933
Value w6467(const Call& c) { (void)c;   const Value P15_48754 = c.fn->held_()[0];  Value m3_48771 = c[0]; 
return ({ const Value t92910 = ({ const Value t92908 = m3_48771; !truthy(t92908) ? t92908 : Value(({ Value t92907 = get(m3_48771, NM(7), SITE(59739)); less(t92907, Value((num(get(P15_48754, NM(12), SITE(59740))) - 0.5)), 1); })); }); !truthy(t92910) ? t92910 : Value(({ Value t92909 = get(m3_48771, NM(7), SITE(59741)); less(t92909, add(get(P15_48754, NM(526), SITE(59742)), Value(0.4)), 0); })); });
}
// function 181936
Value w6471(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48775 = c[0]; 
return ({ const Value t92920[] = {p2_48775, Value(1.0)}; call(G.shadesOn_6231, undefined, t92920, uint32_t(2)); });
}
// view 181953
Value w6475(const Call& c) { Globals& G = *now_; (void)c;   const double half__48788 = num(c.fn->held_()[0]); const Value P15_48784 = c.fn->held_()[1];  Value t_48792 = c[0]; 
return (less(t_48792, Value(half__48788), 0) ? listed({({ const Value t92941[] = {Value((num(get(P15_48784, NM(186), SITE(59763))) - 0.5)), Value((num(get(P15_48784, NM(186), SITE(59764))) - 0.3)), ({ const Value t92942[] = {t_48792, Value(1.0), Value(4.0)}; call(G.S37_6224, undefined, t92942, uint32_t(3)); })}; call(G.mix24_6219, undefined, t92941, uint32_t(3)); }), Value(1.05), Value(1.3)}) : listed({add(get(P15_48784, NM(186), SITE(59765)), Value(0.1)), Value(1.2), Value(1.2)}));
}
// function 181961
Value w6478(const Call& c) { (void)c;   const Value t_48793 = c.fn->held_()[0]; const bool off3_48798 = truthy(c.fn->held_()[1]);  Value p2_48802 = c[0]; 
return f2072(p2_48802, made(SHAPE(1086), {Value(less(t_48793, Value(3.6), 1)), Value(off3_48798)}));
}
// function 181961
Value w6479(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48784 = c.fn->held_()[0]; const Value t_48793 = c.fn->held_()[1];  Value p_48803 = c[0]; 
return ({ const Value t92959[] = {p_48803, Value((num(get(P15_48784, NM(12), SITE(59774))) - 0.3)), add(get(P15_48784, NM(526), SITE(59775)), Value(0.3)), t_48793}; call(G.ridge2_2509, undefined, t92959, uint32_t(4)); });
}
// function 182107
Value w6528(const Call& c) { (void)c;   const Value c2_48927 = c.fn->held_()[0];  Value q2_48932 = c[0]; 
return Value(({ Value t93274 = get(q2_48932, NM(80), SITE(59971)); equal(t93274, ({ Value t93272; t93272 = ({ const Value t93273 = c2_48927; if (t93273.none()) goto L93271; get(t93273, NM(80), SITE(59972)); }); L93271: t93272; })); }));
}
// small10 182441
Value f6582(Value c2_49197, Value what_49198) { Globals& G = *now_; 
const Value t93714 = c2_49197; needObject(t93714); Value G23_49199 = get(t93714, NM(678), SITE(60249)); Value ex_49200 = get(G23_49199, NM(2149), SITE(60250)); double y_49201 = 0.42; Value mx_49202 = add(ex_49200, Value(0.62)); bool big4_49203 = equal(what_49198, TX(1566)); Value part3_49204 = element(made(SHAPE(1129), {Value(1.0), Value(1.0), Value(1.0), Value(0.0)}), what_49198);
return made(SHAPE(1005), {what_49198, listed({add(ex_49200, Value(0.35)), Value(0.8), Value(2.1)}), Value(4.6), listed({Value(0.9), Value(3.5)}), listed({listed({Value(1.0), get(c2_49197, NM(425), SITE(60251)), ((big4_49203 && equal(get(c2_49197, NM(425), SITE(60252)), TX(3159))) ? TX(4815) : what_49198)})}), ({ Arr* t93715 = array(3); spread(t93715, ({ const Value t93716[] = {({ const Value t93717[] = {Value(0.02), Value(0.9)}; call(G.backs2_6060, undefined, t93717, uint32_t(2)); }), TX(4242)}; call(G.cue_6064, undefined, t93716, uint32_t(2)); })); spread(t93715, (equal(what_49198, TX(4240)) ? listed({listed({Value(1.0), TX(4810), Value(0.0), Value(0.5), Value(3.4)})}) : Value(array()))); spread(t93715, (big4_49203 ? listed({listed({Value(2.13), TX(4249), Value((-5.0)), Value(0.5), Value(3.87)})}) : ({ const Value t93718[] = {({ const Value t93719[] = {Value(3.62), Value(4.6)}; call(G.backs2_6060, undefined, t93719, uint32_t(2)); }), TX(4242)}; call(G.cue_6064, undefined, t93718, uint32_t(2)); }))); Value{t93715}; }), Value(function(w6583, "at", 1, {Value(big4_49203), c2_49197, mx_49202, ex_49200, Value(y_49201), what_49198, G23_49199}, 0))});
}
// function 182690
Value w6646(const Call& c) { Globals& G = *now_; (void)c;   const bool old3_49428 = truthy(c.fn->held_()[0]); const Value i1_49413 = c.fn->held_()[1]; const Value i2_49414 = c.fn->held_()[2]; const Value c2_49412 = c.fn->held_()[3]; const Value G23_49415 = c.fn->held_()[4];  Value p2_49439 = c[0]; 
return f2053(p2_49439, (old3_49428 ? i1_49413 : i2_49414), made(SHAPE(1040), {Value(0.0), Value(((old3_49428 && equal(get(c2_49412, NM(425), SITE(60464)), TX(3159))) && equal(i1_49413, ({ const Value t94104[] = {get(G23_49415, NM(532), SITE(60465))}; call(G.bodyOf_127, undefined, t94104, uint32_t(1)); }))))}));
}
// function 183498
Value w6668(const Call& c) { (void)c;   Box* s2_49551 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_49551->v = Value(Jmod((num(s2_49551->v) * 16807.0), 2147483647.0)));
return Value((num(s2_49551->v) / 2147483647.0));
}
// fx 185346
Value w6740(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49824 = c.fn->held_()[0]; const Value shots_49820 = c.fn->held_()[1];  Value x_49849 = c[0]; Value V5_49850 = c[1]; 
return ({ const Value t94834[] = {x_49849, V5_49850, t_49824, shots_49820}; call(G.flash3_6401, undefined, t94834, uint32_t(4)); });
}
// clock5 185350
Value f6741(Value c2_49851, Value d_49852) { 
const Value t94835 = c2_49851; needObject(t94835); Value P15_49853 = get(t94835, NM(887), SITE(61016)); double L5_49854 = ({ Value t94836 = get(P15_49853, NM(526), SITE(61017)); (num(t94836) - num(get(P15_49853, NM(12), SITE(61018)))); }); Value m3_49855 = add(add(get(P15_49853, NM(12), SITE(61019)), Value((L5_49854 * 0.56))), Value(0.45)); double len3_49856 = 5.0; double run9_49857 = 3.1;
return made(SHAPE(1182), {Value(len3_49856), Value(1.0), listed({m3_49855, Value(3.02), Value(3.7)}), Value(array()), listed({listed({Value(run9_49857), TX(4898), Value(1.0)})}), Value(function(w6742, "at", 1, {Value(run9_49857), d_49852}, 2))});
}
Value w6741(const Call& c) { (void)c;  return Value(f6741(c[0], c[1])); }
// function 189825
Value w6790(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_50067 = c.fn->held_()[0]; const Value k_50073 = c.fn->held_()[1]; const Value o_50072 = c.fn->held_()[2]; const double w_50075 = num(c.fn->held_()[3]); const Value p_50066 = c.fn->held_()[4];  Value p2_50085 = c[0]; 
if (equal(kind3_50067, TX(928))) {
{
(void)f6787(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.112), Value((-0.03))}), listed({Value(0.085), Value((-0.045))})}), MISSING, w_50075, p_50066, k_50073);
(void)f6787(listed({listed({Value(0.078), Value(0.004)}), listed({Value(0.118), Value((-0.014))}), listed({Value(0.09), Value((-0.032))})}), MISSING, w_50075, p_50066, k_50073);
(void)({ const Value t95348[] = {p2_50085, k_50073}; call(G.palm5_6600, undefined, t95348, uint32_t(2)); });
(void)f6787(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.125), Value(0.031)}), listed({Value(0.182), Value(0.024)})}), MISSING, w_50075, p_50066, k_50073);
(void)f6788(Value(0.184), Value(0.028), p_50066);
(void)f6789(0.125, Value(0.031), p_50066);
(void)f6787(listed({listed({Value(0.035), Value(0.035)}), listed({Value(0.08), Value(0.048)}), listed({Value(0.105), Value(0.018)})}), 0.024, w_50075, p_50066, k_50073);
}
} else {
if (equal(kind3_50067, TX(4985))) {
{
(void)({ const Value t95349[] = {p2_50085, k_50073}; call(G.palm5_6600, undefined, t95349, uint32_t(2)); });
for (Walk t95350(listed({listed({Value(0.034), Value(0.118)}), listed({Value(0.012), Value(0.124)}), listed({Value((-0.01)), Value(0.118)}), listed({Value((-0.031)), Value(0.106)})})); t95350.next();) { const Value t95351 = listOf(t95350.now()); Value y_50086 = element(t95351, 0.0); Value l_50087 = element(t95351, 1.0);
{
(void)f6787(listed({listed({Value(0.07), y_50086}), listed({l_50087, add(y_50086, Value(0.002))}), listed({Value((num(l_50087) - 0.02)), Value((num(y_50086) - 0.006))})}), MISSING, w_50075, p_50066, k_50073);
(void)({ double t95352 = (num(l_50087) - 0.022); f6789(t95352, add(y_50086, Value(0.004)), p_50066); });
}
}
(void)f6787(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.076), Value(0.06)}), listed({Value(0.112), Value(0.05)})}), 0.025, w_50075, p_50066, k_50073);
(void)f6788(Value(0.115), Value(0.053), p_50066);
}
} else {
if (equal(kind3_50067, TX(5017))) {
{
(void)f6787(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.115), Value((-0.035))}), listed({Value(0.1), Value((-0.06))})}), MISSING, w_50075, p_50066, k_50073);
(void)f6787(listed({listed({Value(0.076), Value(0.002)}), listed({Value(0.125), Value((-0.018))}), listed({Value(0.12), Value((-0.05))})}), MISSING, w_50075, p_50066, k_50073);
(void)({ const Value t95353[] = {p2_50085, k_50073}; call(G.palm5_6600, undefined, t95353, uint32_t(2)); });
(void)f6787(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.13), Value(0.034)}), listed({Value(0.168), Value(0.004)})}), MISSING, w_50075, p_50066, k_50073);
(void)f6788(Value(0.169), Value(0.006), p_50066);
(void)f6789(0.13, Value(0.033), p_50066);
(void)f6787(listed({listed({Value(0.036), Value(0.03)}), listed({Value(0.09), Value(0.012)}), listed({Value(0.16), Value((-0.006))})}), 0.025, w_50075, p_50066, k_50073);
(void)f6788(Value(0.16), Value((-0.004)), p_50066);
}
} else {
if (equal(kind3_50067, TX(265))) {
{
(void)({ const Value t95354[] = {p2_50085, k_50073}; call(G.palm5_6600, undefined, t95354, uint32_t(2)); });
for (Walk t95355(listed({listed({Value(0.034), Value(0.165), Value(0.075)}), listed({Value(0.013), Value(0.186), Value(0.03)}), listed({Value((-0.01)), Value(0.18), Value((-0.018))}), listed({Value((-0.03)), Value(0.15), Value((-0.062))})})); t95355.next();) { const Value t95356 = listOf(t95355.now()); Value y_50088 = element(t95356, 0.0); Value u_50089 = element(t95356, 1.0); Value v_50090 = element(t95356, 2.0);
{
(void)f6787(listed({listed({Value(0.07), y_50088}), listed({Value(((num(add(Value(0.07), u_50089)) / 2.0) + 0.01)), Value(((num(add(y_50088, v_50090)) / 2.0) + 0.004))}), listed({u_50089, v_50090})}), MISSING, w_50075, p_50066, k_50073);
(void)f6788(add(u_50089, Value(0.002)), v_50090, p_50066);
}
}
(void)f6787(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.062), Value(0.078)}), listed({Value(0.092), Value(0.1)})}), 0.025, w_50075, p_50066, k_50073);
}
} else {
{
(void)f6787(listed({listed({Value(0.03), Value(0.032)}), listed({Value(0.07), Value(0.05)}), listed({Value(0.11), Value(0.046)})}), 0.025, w_50075, p_50066, k_50073);
(void)({ const Value t95357[] = {p2_50085, k_50073}; call(G.palm5_6600, undefined, t95357, uint32_t(2)); });
for (Walk t95358(listed({listed({Value((-0.03)), Value(0.148)}), listed({Value((-0.01)), Value(0.176)}), listed({Value(0.012), Value(0.184)}), listed({Value(0.033), Value(0.168)})})); t95358.next();) { const Value t95359 = listOf(t95358.now()); Value y_50091 = element(t95359, 0.0); Value l_50092 = element(t95359, 1.0);
{
(void)f6787(listed({listed({Value(0.07), y_50091}), listed({Value(0.12), Value(((num(y_50091) * 0.9) + 0.002))}), listed({l_50092, Value((num(y_50091) * 0.7))})}), MISSING, w_50075, p_50066, k_50073);
(void)({ Value t95360 = add(l_50092, Value(0.002)); f6788(t95360, Value((num(y_50091) * 0.7)), p_50066); });
(void)f6789(0.118, Value((num(y_50091) * 0.9)), p_50066);
}
}
}
}
}
}
}
if (less(get(o_50072, NM(584), SITE(61451)), Value(0.5), 1)) {
{
for (Walk t95361(listed({listed({Value(0.03), Value(0.01)}), listed({Value(0.055), Value((-0.012))}), listed({Value(0.046), Value(0.024)})})); t95361.next();) { const Value t95362 = listOf(t95361.now()); Value u_50093 = element(t95362, 0.0); Value v_50094 = element(t95362, 1.0);
(void)({ const Value t95363 = p2_50085; ({ const Value t95364[] = {u_50093, v_50094, Value(0.005), Value(0.004), TX(5018), Value(0.0)}; invoke(t95363, NM(472), SITE(61452), t95364, uint32_t(6)); }); });
}
for (Walk t95365(listed({Value((-0.012)), Value(0.008), Value(0.022)})); t95365.next();) { Value v_50095 = t95365.now();
(void)({ const Value t95366 = p2_50085; ({ const Value t95367[] = {listed({listed({Value(0.02), Value((num(v_50095) * 0.7))}), listed({Value(0.066), v_50095})}), TX(5019), Value(0.003)}; invoke(t95366, NM(117), SITE(61453), t95367, uint32_t(3)); }); });
}
}
}
if (truthy(get(o_50072, NM(591), SITE(61454)))) {
{
(void)({ const Value t95368 = p2_50085; ({ const Value t95369[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value(0.11)}), listed({Value(0.012), Value(0.05)})}), get(o_50072, NM(591), SITE(61455)), Value(1.0), Value(0.003)}; invoke(t95368, NM(124), SITE(61456), t95369, uint32_t(4)); }); });
(void)({ const Value t95370 = p2_50085; ({ const Value t95371[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value((-0.05))}), listed({Value(0.012), Value((-0.018))})}), TX(5020), Value(0.0)}; invoke(t95370, NM(124), SITE(61457), t95371, uint32_t(3)); }); });
(void)({ const Value t95372 = p2_50085; ({ const Value t95373[] = {Value((-0.028)), Value((-0.048)), Value(0.042), Value(0.1), ({ const Value t95374 = get(o_50072, NM(2524), SITE(61458)); truthy(t95374) ? t95374 : get(o_50072, NM(591), SITE(61459)); }), Value(1.0), Value(0.008), Value(0.003)}; invoke(t95372, NM(61), SITE(61460), t95373, uint32_t(8)); }); });
for (Walk t95375(listed({listed({Value((-0.1)), Value(0.03)}), listed({Value((-0.17)), Value((-0.01))}), listed({Value((-0.27)), Value(0.035)})})); t95375.next();) { const Value t95376 = listOf(t95375.now()); Value u_50096 = element(t95376, 0.0); Value v_50097 = element(t95376, 1.0);
(void)({ const Value t95377 = p2_50085; ({ const Value t95378[] = {listed({listed({u_50096, v_50097}), listed({Value((num(u_50096) - 0.03)), Value((num(v_50097) - 0.04))})}), TX(5021), Value(0.003)}; invoke(t95377, NM(117), SITE(61461), t95378, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 194283
Value w6821(const Call& c) { (void)c;   const Value t_50171 = c.fn->held_()[0];  Value r4_50178 = c[0]; Value g_50179 = c[1]; 
return Value(({ double t95584 = (num(r4_50178) * num(get(t_50171, NM(2378), SITE(61606)))); (t95584 * num(({ const Value t95583 = element(get(t_50171, NM(2068), SITE(61607)), g_50179); !t95583.none() ? t95583 : Value(1.0); }))); }));
}
// hud 197943
Value f6910(Value t_50465) { Globals& G = *now_; 
bool st6_50466 = equal(get(G.S43_6792, NM(1230), SITE(63221)), TX(52)); Value ph_50467 = get(t_50465, NM(1913), SITE(63222)); Value tn_50468 = get(get(G.S43_6792, NM(1146), SITE(63223)), NM(2359), SITE(63224)); bool asleep_50469 = (!less(get(t_50465, NM(2543), SITE(63225)), Value(0.0), 1) && !(std::fabs(num(get(t_50465, NM(1992), SITE(63226)))) > 4.0)); Value waits_50470 = ({ const bool t97048 = (asleep_50469 && !truthy(({ const Value t97041 = get(G.body2_6766, NM(18), SITE(63227)); ({ const Value t97042[] = {TX(5059)}; invoke(t97041, NM(2097), SITE(63228), t97042, uint32_t(1)); }); }))); !t97048 ? Value(t97048) : ({ const Value t97047 = ({ const Value t97043 = get(G.body2_6766, NM(18), SITE(63229)); ({ const Value t97044[] = {TX(1951)}; invoke(t97043, NM(2097), SITE(63230), t97044, uint32_t(1)); }); }); truthy(t97047) ? t97047 : ({ const Value t97045 = get(G.body2_6766, NM(18), SITE(63231)); ({ const Value t97046[] = {TX(2595)}; invoke(t97045, NM(2097), SITE(63232), t97046, uint32_t(1)); }); }); }); }); Value moving_50471 = (truthy(waits_50470) ? Value(false) : (st6_50466 ? ({ const bool t97059 = ((less(ph_50467, Value(1.0), 3) && less(ph_50467, Value(3.0), 2)) && !truthy(get(get(G.S43_6792, NM(563), SITE(63233)), NM(555), SITE(63234)))); t97059 ? Value(t97059) : ({ const Value t97058 = ({ const Value t97055 = ({ const bool t97051 = (!truthy(ph_50467) && !truthy(G.sheet9_7017)); !t97051 ? Value(t97051) : ({ const Value t97049 = get(G.body2_6766, NM(18), SITE(63235)); ({ const Value t97050[] = {TX(5059)}; invoke(t97049, NM(2097), SITE(63236), t97050, uint32_t(1)); }); }); }); !truthy(t97055) ? t97055 : Value(!truthy(({ Value t97053; t97053 = ({ const Value t97054 = get(G.S43_6792, NM(654), SITE(63237)); if (t97054.none()) goto L97052; get(t97054, NM(2626), SITE(63238)); }); L97052: t97053; }))); }); !truthy(t97058) ? t97058 : Value((({ Value t97057 = ({ const Value t97056 = global(NM(218), SITE(63239)); invoke(t97056, NM(219), SITE(63240), nullptr, uint32_t(0)); }); (num(t97057) - num(G.woke_6975)); }) > 5000.0)); }); }) : Value(((less(get(t_50465, NM(1992), SITE(63241)), Value(4.0), 1) || less(get(G.S43_6792, NM(2027), SITE(63242)), Value(0.1), 1)) || (((equal(get(G.S43_6792, NM(545), SITE(63243)), TX(3063)) && !truthy(G.sheet9_7017)) && (({ Value t97061 = ({ const Value t97060 = global(NM(218), SITE(63244)); invoke(t97060, NM(219), SITE(63245), nullptr, uint32_t(0)); }); (num(t97061) - num(G.woke_6975)); }) > 5000.0)) && !truthy(({ Value t97063; t97063 = ({ const Value t97064 = get(G.S43_6792, NM(654), SITE(63246)); if (t97064.none()) goto L97062; get(t97064, NM(2325), SITE(63247)); }); L97062: t97063; })))))));
(void)({ const Value t97065 = get(G.body2_6766, NM(18), SITE(63248)); ({ const Value t97066[] = {TX(5196), Value(!!truthy(({ const bool t97067 = !truthy(call(G.away2_7106, undefined, nullptr, uint32_t(0))); !t97067 ? Value(t97067) : moving_50471; })))}; invoke(t97065, NM(19), SITE(63249), t97066, uint32_t(2)); }); });
(void)({ const Value t97068 = get(G.body2_6766, NM(18), SITE(63250)); ({ const Value t97069[] = {TX(5254), Value(!!truthy(G.sheet9_7017))}; invoke(t97068, NM(19), SITE(63251), t97069, uint32_t(2)); }); });
if (truthy(({ const Value t97075 = ({ const Value t97072 = ({ const Value t97071 = ({ const Value t97070 = get(G.pad2_7180, NM(220), SITE(63252)); !truthy(t97070) ? t97070 : Value(less(get(t_50465, NM(1992), SITE(63253)), Value(15.0), 1)); }); !truthy(t97071) ? t97071 : Value(!less(call(G.phase_6971, undefined, nullptr, uint32_t(0)), Value(0.0), 1)); }); !truthy(t97072) ? t97072 : Value(!truthy(get(G.tour_7109, NM(2540), SITE(63254)))); }); !truthy(t97075) ? t97075 : Value(less(({ const Value t97073 = G.store4_5158; ({ const Value t97074[] = {TX(5255), Value(0.0)}; invoke(t97073, NM(75), SITE(63255), t97074, uint32_t(2)); }); }), Value(3.0), 0)); }))) {
(void)({ const Value t97076[] = {TX(5256), TX(5256), TX(5256)}; call(G.nudge_6925, undefined, t97076, uint32_t(3)); });
}
(void)({ const Value t97077 = get(G.body2_6766, NM(18), SITE(63256)); ({ const Value t97078[] = {TX(2004), Value(less(get(t_50465, NM(1992), SITE(63257)), Value(4.0), 1))}; invoke(t97077, NM(19), SITE(63258), t97078, uint32_t(2)); }); });
(void)({ const Value t97079 = get(G.body2_6766, NM(18), SITE(63259)); ({ const Value t97080[] = {TX(5257), Value(!!asleep_50469)}; invoke(t97079, NM(19), SITE(63260), t97080, uint32_t(2)); }); });
(void)({ const Value t97081 = get(G.body2_6766, NM(18), SITE(63261)); ({ const Value t97082[] = {TX(5258), Value((!(std::fabs(num(get(t_50465, NM(1992), SITE(63262)))) > 4.0) && !(st6_50466 && less(ph_50467, Value(0.0), 1))))}; invoke(t97081, NM(19), SITE(63263), t97082, uint32_t(2)); }); });
(void)f6859();
(void)f6860();
(void)f6861();
(void)({ const Value t97083 = get(G.body2_6766, NM(18), SITE(63264)); ({ const Value t97084[] = {TX(5259), Value((equal(get(get(G.S43_6792, NM(2548), SITE(63265)), NM(2549), SITE(63266)), Value(0.0)) || ({ double t97089 = ({ Value t97085 = get(t_50465, NM(2001), SITE(63267)); Value t97086 = get(t_50465, NM(2008), SITE(63268)); Jmin(Jmin(num(t97085), num(t97086)), num(get(t_50465, NM(1845), SITE(63269)))); }); (t97089 > (truthy(({ const Value t97087 = get(G.body2_6766, NM(18), SITE(63270)); ({ const Value t97088[] = {TX(5259)}; invoke(t97087, NM(2097), SITE(63271), t97088, uint32_t(1)); }); })) ? 90.0 : 99.0)); })))}; invoke(t97083, NM(19), SITE(63272), t97084, uint32_t(2)); }); });
(void)({ const Value t97090[] = {t_50465}; call(G.bottled_7213, undefined, t97090, uint32_t(1)); });
if ((!G.drove_7072 && less(get(t_50465, NM(1992), SITE(63273)), Value(20.0), 1))) {
{
(void)(G.drove_7072 = true);
Value k_50482 = ({ const Value t97091 = G.store4_5158; ({ const Value t97092[] = {TX(5260), Value(0.0)}; invoke(t97091, NM(75), SITE(63274), t97092, uint32_t(2)); }); });
if (less(k_50482, Value(G.LEARN_7070), 0)) {
(void)({ const Value t97093 = G.store4_5158; ({ const Value t97094[] = {TX(5260), add(k_50482, Value(1.0))}; invoke(t97093, NM(76), SITE(63275), t97094, uint32_t(2)); }); });
}
}
}
Value tips_50472 = get(get(G.S43_6792, NM(2548), SITE(63276)), NM(63), SITE(63277)); Value light5_50473 = get(get(G.S43_6792, NM(2548), SITE(63278)), NM(189), SITE(63279));
if (truthy(({ const Value t97095 = G.cranking_6952; !truthy(t97095) ? t97095 : Value(less(get(t_50465, NM(2543), SITE(63280)), Value(0.0), 1)); }))) {
(void)({ const Value t97096[] = {Value(false)}; call(G.crank7_6953, undefined, t97096, uint32_t(1)); });
}
if (((((((((st6_50466 && equal(ph_50467, Value(0.0))) && less(get(t_50465, NM(2543), SITE(63281)), Value(0.0), 1)) && !equal(get(t_50465, NM(38), SITE(63282)), Value(1.0))) && less(get(t_50465, NM(38), SITE(63283)), Value(0.0), 3)) && !truthy(get(t_50465, NM(2607), SITE(63284)))) && less(get(G.S43_6792, NM(392), SITE(63285)), Value(0.4), 1)) && !truthy(call(G.pro_6877, undefined, nullptr, uint32_t(0)))) && ({ Value t97099 = ({ const Value t97097 = global(NM(218), SITE(63286)); invoke(t97097, NM(219), SITE(63287), nullptr, uint32_t(0)); }); less(t97099, ({ const Value t97098 = get(G.S43_6792, NM(177), SITE(63288)); truthy(t97098) ? t97098 : Value(0.0); }), 1); }))) {
{
(void)({ Value t97102 = G.S43_6792; ({ const Value t97101 = add(({ const Value t97100 = global(NM(218), SITE(63289)); invoke(t97100, NM(219), SITE(63290), nullptr, uint32_t(0)); }), Value(600.0)); set(t97102, NM(177), t97101, SITE(63291)); t97101; }); });
(void)({ const Value t97103 = G.host4_6773; ({ const Value t97104[] = {TX(5200), made(SHAPE(107), {Value((less(get(t_50465, NM(38), SITE(63292)), Value(1.0), 1) ? (-1.0) : 1.0))})}; invoke(t97103, NM(2539), SITE(63293), t97104, uint32_t(2)); }); });
}
}
bool dead2_50474 = less(get(t_50465, NM(2001), SITE(63294)), Value(0.0), 2); bool idle5_50475 = (!less(get(t_50465, NM(2543), SITE(63295)), Value(0.0), 1) && !dead2_50474);
(void)({ const Value t97105 = get(G.body2_6766, NM(18), SITE(63296)); ({ const Value t97106[] = {TX(5261), Value(!!dead2_50474)}; invoke(t97105, NM(19), SITE(63297), t97106, uint32_t(2)); }); });
(void)({ const Value t97107 = get(G.body2_6766, NM(18), SITE(63298)); ({ const Value t97108[] = {TX(5262), Value(!less(get(t_50465, NM(449), SITE(63299)), Value(0.0), 1))}; invoke(t97107, NM(19), SITE(63300), t97108, uint32_t(2)); }); });
(void)({ const Value t97109 = get(G.body2_6766, NM(18), SITE(63301)); ({ const Value t97110[] = {TX(117), Value(((!st6_50466 && less(get(t_50465, NM(2627), SITE(63302)), Value(30.0), 0)) && less(get(t_50465, NM(1992), SITE(63303)), Value(3.0), 0)))}; invoke(t97109, NM(19), SITE(63304), t97110, uint32_t(2)); }); });
(void)({ const Value t97112 = get(({ const Value t97111[] = {TX(5105)}; call(G.__6765, undefined, t97111, uint32_t(1)); }), NM(18), SITE(63305)); ({ const Value t97113[] = {TX(3561), Value(!!(idle5_50475 && !truthy(G.cranking_6952)))}; invoke(t97112, NM(19), SITE(63306), t97113, uint32_t(2)); }); });
if (less(get(t_50465, NM(737), SITE(63307)), Value(0.0), 1)) {
{
double m3_50483 = Jround((Jmin(0.97, num(get(t_50465, NM(737), SITE(63308)))) * 100.0));
if (!equal(Value(m3_50483), get(G.S43_6792, NM(997), SITE(63309)))) {
{
(void)({ const double t97114 = m3_50483; set(G.S43_6792, NM(997), Value(t97114), SITE(63310)); t97114; });
(void)({ Value t97117 = get(({ const Value t97115[] = {TX(5263)}; call(G.__6765, undefined, t97115, uint32_t(1)); }), NM(22), SITE(63311)); ({ const Value t97116 = add(Value(m3_50483), TX(5114)); set(t97117, NM(2096), t97116, SITE(63312)); t97116; }); });
}
}
}
}
if (idle5_50475) {
{
(void)({ Value t97118 = G.slotA_7185; f6907(t97118, (less(get(t_50465, NM(449), SITE(63313)), Value(0.0), 1) ? TX(5264) : TX(5265))); });
(void)({ const bool t97119 = false; set(G.slotA_7185, NM(2612), Value(t97119), SITE(63314)); t97119; });
(void)({ const Value t97120 = get(G.slotA_7185, NM(18), SITE(63315)); ({ const Value t97121[] = {TX(5130), Value(!less(get(t_50465, NM(449), SITE(63316)), Value(0.0), 1))}; invoke(t97120, NM(19), SITE(63317), t97121, uint32_t(2)); }); });
}
} else {
if ((st6_50466 && equal(ph_50467, Value(0.0)))) {
{
(void)f6907(G.slotA_7185, TX(5266));
(void)({ Value t97123 = G.slotA_7185; ({ const bool t97122 = less(get(t_50465, NM(2001), SITE(63318)), Value(0.0), 2); set(t97123, NM(2612), Value(t97122), SITE(63319)); t97122; }); });
(void)({ const Value t97124 = get(G.slotA_7185, NM(18), SITE(63320)); ({ const Value t97125[] = {TX(5130), Value((!!truthy(tips_50472) && equal(({ const Value t97126[] = {t_50465}; call(G.warmth_6835, undefined, t97126, uint32_t(1)); }), Value(0.0))))}; invoke(t97124, NM(19), SITE(63321), t97125, uint32_t(2)); }); });
}
} else {
{
(void)f6907(G.slotA_7185, TX(5267));
(void)({ const bool t97127 = st6_50466; set(G.slotA_7185, NM(2612), Value(t97127), SITE(63322)); t97127; });
(void)({ const Value t97128 = get(G.slotA_7185, NM(18), SITE(63323)); ({ const Value t97129[] = {TX(5130)}; invoke(t97128, NM(2593), SITE(63324), t97129, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t97131 = (!idle5_50475 && !(st6_50466 && equal(ph_50467, Value(0.0)))); !t97131 ? Value(t97131) : ({ const Value t97130[] = {t_50465}; call(G.isHand_6947, undefined, t97130, uint32_t(1)); }); }))) {
{
(void)({ Value t97132 = G.slotA_7185; f6907(t97132, call(G.handName_6890, undefined, nullptr, uint32_t(0))); });
(void)({ const bool t97133 = false; set(G.slotA_7185, NM(2612), Value(t97133), SITE(63325)); t97133; });
}
}
(void)({ Value t97135 = G.slotA_7185; ({ const bool t97134 = (((st6_50466 && less(ph_50467, Value(0.0), 1)) && !idle5_50475) || (!!truthy(get(get(G.S43_6792, NM(1146), SITE(63326)), NM(411), SITE(63327))) && less(get(t_50465, NM(1992), SITE(63328)), Value(4.0), 1))); set(t97135, NM(1167), Value(t97134), SITE(63329)); t97134; }); });
Value am_50476 = call(G.auto2_6967, undefined, nullptr, uint32_t(0)); bool bot_50477 = (less(get(tn_50468, NM(2304), SITE(63330)), Value(0.0), 1) && !truthy(get(get(G.S43_6792, NM(1146), SITE(63331)), NM(411), SITE(63332))));
(void)({ Value t97141 = G.up5_7187; ({ const Value t97140 = ({ const Value t97139 = ({ const bool t97138 = !!truthy(get(get(G.S43_6792, NM(1146), SITE(63333)), NM(411), SITE(63334))); t97138 ? Value(t97138) : ({ const Value t97137 = ({ const Value t97136 = am_50476; !truthy(t97136) ? t97136 : Value(less(get(t_50465, NM(38), SITE(63335)), Value(0.0), 1)); }); !truthy(t97137) ? t97137 : Value(!truthy(call(G.live2_6889, undefined, nullptr, uint32_t(0)))); }); }); truthy(t97139) ? t97139 : Value(((idle5_50475 && !truthy(G.cranking_6952)) && !truthy(call(G.live2_6889, undefined, nullptr, uint32_t(0))))); }); set(t97141, NM(1167), t97140, SITE(63336)); t97140; }); });
(void)({ Value t97143 = G.nosBox_7188; ({ const bool t97142 = (!bot_50477 || ((idle5_50475 && !truthy(G.cranking_6952)) && !truthy(call(G.live2_6889, undefined, nullptr, uint32_t(0))))); set(t97143, NM(1167), Value(t97142), SITE(63337)); t97142; }); });
(void)({ Value t97147 = ({ const Value t97145[] = {TX(5268)}; call(G.__6765, undefined, t97145, uint32_t(1)); }); ({ const Value t97146 = ({ const Value t97144 = get(G.up5_7187, NM(1167), SITE(63338)); !truthy(t97144) ? t97144 : get(G.nosBox_7188, NM(1167), SITE(63339)); }); set(t97147, NM(1167), t97146, SITE(63340)); t97146; }); });
bool ch2_50478 = (st6_50466 && less(get(get(get(G.S43_6792, NM(1146), SITE(63341)), NM(1565), SITE(63342)), NM(2628), SITE(63343)), Value(0.0), 1));
if (truthy(get(G.pad2_7180, NM(220), SITE(63344)))) {
{
(void)({ const Value t97148[] = {G.slotA_7185, (truthy(call(G.live2_6889, undefined, nullptr, uint32_t(0))) ? ((st6_50466 && equal(ph_50467, Value(0.0))) ? TX(5228) : TX(3366)) : (idle5_50475 ? TX(4879) : ((st6_50466 && equal(ph_50467, Value(0.0))) ? TX(5228) : (st6_50466 ? TX(2) : TX(4879)))))}; call(G.hint2_7182, undefined, t97148, uint32_t(2)); });
(void)({ const Value t97149[] = {G.slotB_7186, (truthy(call(G.live2_6889, undefined, nullptr, uint32_t(0))) ? TX(3003) : (idle5_50475 ? TX(4879) : ((ch2_50478 && less(ph_50467, Value(2.0), 3)) ? TX(3366) : TX(3003))))}; call(G.hint2_7182, undefined, t97149, uint32_t(2)); });
}
}
if (idle5_50475) {
{
(void)({ Value t97150 = G.slotB_7186; f6907(t97150, (less(get(t_50465, NM(2629), SITE(63345)), Value(0.0), 1) ? TX(5269) : (truthy(call(G.easy_6963, undefined, nullptr, uint32_t(0))) ? TX(5270) : TX(5271)))); });
(void)({ const bool t97151 = false; set(G.slotB_7186, NM(2612), Value(t97151), SITE(63346)); t97151; });
(void)({ const Value t97152 = get(G.slotB_7186, NM(18), SITE(63347)); ({ const Value t97153[] = {TX(149)}; invoke(t97152, NM(307), SITE(63348), t97153, uint32_t(1)); }); });
}
} else {
{
(void)({ Value t97155 = G.slotB_7186; f6907(t97155, ((ch2_50478 && less(ph_50467, Value(2.0), 3)) ? (equal(get(t_50465, NM(1930), SITE(63350)), Value(1.0)) ? TX(5272) : (equal(get(t_50465, NM(1930), SITE(63349)), Value(2.0)) ? TX(5273) : TX(5274))) : ({ const Value t97154[] = {t_50465, am_50476}; call(G.lower_7197, undefined, t97154, uint32_t(2)); }))); });
(void)({ const Value t97156 = get(G.slotB_7186, NM(18), SITE(63351)); ({ const Value t97157[] = {TX(149), Value(!!((((!!truthy(tips_50472) && ch2_50478) && equal(ph_50467, Value(3.0))) && equal(get(t_50465, NM(1930), SITE(63352)), Value(0.0))) && ({ Value t97158 = get(t_50465, NM(1992), SITE(63353)); less(t97158, get(get(get(G.S43_6792, NM(1146), SITE(63354)), NM(1565), SITE(63355)), NM(2628), SITE(63356)), 0); })))}; invoke(t97156, NM(19), SITE(63357), t97157, uint32_t(2)); }); });
(void)({ Value t97164 = G.slotB_7186; ({ const Value t97163 = ({ const Value t97162 = ({ const bool t97160 = ((ch2_50478 && less(ph_50467, Value(2.0), 3)) && less(get(t_50465, NM(1930), SITE(63358)), Value(0.0), 1)); t97160 ? Value(t97160) : ({ const Value t97159 = am_50476; !truthy(t97159) ? t97159 : Value(less(get(t_50465, NM(38), SITE(63359)), Value(0.0), 0)); }); }); truthy(t97162) ? t97162 : ({ const Value t97161[] = {t_50465}; call(G.noBack_6961, undefined, t97161, uint32_t(1)); }); }); set(t97164, NM(2612), t97163, SITE(63360)); t97163; }); });
}
}
if (truthy(call(G.live2_6889, undefined, nullptr, uint32_t(0)))) {
{
Value k_50484 = ({ const Value t97165[] = {TX(5224)}; call(G.__6765, undefined, t97165, uint32_t(1)); }); bool pw_50485 = less(get(t_50465, NM(449), SITE(63361)), Value(0.0), 1);
(void)f6907(k_50484, (((dead2_50474 && !truthy(get(G.S43_6792, NM(654), SITE(63366)))) && !truthy(get(G.tour_7109, NM(2540), SITE(63367)))) ? ((st6_50466 && less(get(get(G.S43_6792, NM(2548), SITE(63362)), NM(2549), SITE(63363)), Value(2.0), 0)) ? TX(5275) : TX(5276)) : (less(get(t_50465, NM(2629), SITE(63365)), Value(0.0), 1) ? TX(5269) : ((!pw_50485 && !truthy(call(G.easy_6963, undefined, nullptr, uint32_t(0)))) ? TX(5277) : (less(get(t_50465, NM(2543), SITE(63364)), Value(0.0), 1) ? TX(5267) : (truthy(call(G.easy_6963, undefined, nullptr, uint32_t(0))) ? TX(5270) : TX(5271)))))));
(void)({ const Value t97166 = get(k_50484, NM(18), SITE(63368)); ({ const Value t97167[] = {TX(5130), Value((!pw_50485 || !less(get(t_50465, NM(2543), SITE(63369)), Value(0.0), 1)))}; invoke(t97166, NM(19), SITE(63370), t97167, uint32_t(2)); }); });
(void)({ const Value t97168 = get(k_50484, NM(18), SITE(63371)); ({ const Value t97169[] = {TX(149), Value(less(get(t_50465, NM(2629), SITE(63372)), Value(0.0), 1))}; invoke(t97168, NM(19), SITE(63373), t97169, uint32_t(2)); }); });
bool burn2_50486 = ((st6_50466 && equal(ph_50467, Value(0.0))) && !truthy(call(G.weak_6950, undefined, nullptr, uint32_t(0))));
(void)({ Value t97171 = G.slotA_7185; ({ const bool t97170 = (!burn2_50486 && !((ch2_50478 && less(ph_50467, Value(2.0), 3)) && less(ph_50467, Value(4.0), 0))); set(t97171, NM(1167), Value(t97170), SITE(63374)); t97170; }); });
if (burn2_50486) {
{
(void)f6907(G.slotA_7185, TX(5266));
(void)({ Value t97173 = G.slotA_7185; ({ const bool t97172 = less(get(t_50465, NM(2001), SITE(63375)), Value(0.0), 2); set(t97173, NM(2612), Value(t97172), SITE(63376)); t97172; }); });
(void)({ const Value t97174 = get(G.slotA_7185, NM(18), SITE(63377)); ({ const Value t97175[] = {TX(5130), Value((!!truthy(tips_50472) && less(({ const Value t97176[] = {t_50465}; call(G.warmth_6835, undefined, t97176, uint32_t(1)); }), Value(0.0), 0)))}; invoke(t97174, NM(19), SITE(63378), t97175, uint32_t(2)); }); });
(void)({ const Value t97177 = get(G.slotA_7185, NM(18), SITE(63379)); ({ const Value t97178[] = {TX(2613), Value(less(get(t_50465, NM(499), SITE(63380)), Value(0.2), 1))}; invoke(t97177, NM(19), SITE(63381), t97178, uint32_t(2)); }); });
}
} else {
if (!truthy(get(G.slotA_7185, NM(1167), SITE(63382)))) {
{
(void)({ Value t97179 = G.slotA_7185; f6907(t97179, (equal(get(t_50465, NM(1930), SITE(63384)), Value(1.0)) ? TX(5272) : (equal(get(t_50465, NM(1930), SITE(63383)), Value(2.0)) ? TX(5273) : TX(5274)))); });
(void)({ Value t97181 = G.slotA_7185; ({ const bool t97180 = less(get(t_50465, NM(1930), SITE(63385)), Value(0.0), 1); set(t97181, NM(2612), Value(t97180), SITE(63386)); t97180; }); });
(void)({ const Value t97182 = get(G.slotA_7185, NM(18), SITE(63387)); ({ const Value t97183[] = {TX(5130), Value((((!!truthy(tips_50472) && equal(ph_50467, Value(3.0))) && equal(get(t_50465, NM(1930), SITE(63388)), Value(0.0))) && ({ Value t97184 = get(t_50465, NM(1992), SITE(63389)); less(t97184, get(get(get(G.S43_6792, NM(1146), SITE(63390)), NM(1565), SITE(63391)), NM(2628), SITE(63392)), 0); })))}; invoke(t97182, NM(19), SITE(63393), t97183, uint32_t(2)); }); });
}
}
}
(void)({ Value t97187 = ({ const Value t97185[] = {TX(5223)}; call(G.__6765, undefined, t97185, uint32_t(1)); }); ({ const bool t97186 = (!truthy(get(G.slotA_7185, NM(1167), SITE(63394))) || !!truthy(get(get(G.S43_6792, NM(1146), SITE(63395)), NM(411), SITE(63396)))); set(t97187, NM(1167), Value(t97186), SITE(63397)); t97186; }); });
(void)({ Value t97189 = G.slotB_7186; ({ const bool t97188 = !!truthy(get(get(G.S43_6792, NM(1146), SITE(63398)), NM(411), SITE(63399))); set(t97189, NM(1167), Value(t97188), SITE(63400)); t97188; }); });
(void)({ Value t97191 = G.slotB_7186; f6907(t97191, ({ const Value t97190[] = {t_50465, am_50476}; call(G.lower_7197, undefined, t97190, uint32_t(2)); })); });
(void)({ Value t97196 = G.slotB_7186; ({ const Value t97195 = ({ const Value t97194 = ({ const Value t97192 = am_50476; !truthy(t97192) ? t97192 : Value(less(get(t_50465, NM(38), SITE(63401)), Value(0.0), 0)); }); truthy(t97194) ? t97194 : ({ const Value t97193[] = {t_50465}; call(G.noBack_6961, undefined, t97193, uint32_t(1)); }); }); set(t97196, NM(2612), t97195, SITE(63402)); t97195; }); });
(void)({ const Value t97197 = get(G.slotB_7186, NM(18), SITE(63403)); ({ const Value t97198[] = {TX(149)}; invoke(t97197, NM(2593), SITE(63404), t97198, uint32_t(1)); }); });
(void)({ const Value t97200 = get(({ const Value t97199[] = {TX(5105)}; call(G.__6765, undefined, t97199, uint32_t(1)); }), NM(18), SITE(63405)); ({ const Value t97201[] = {TX(3561)}; invoke(t97200, NM(2593), SITE(63406), t97201, uint32_t(1)); }); });
}
} else {
{
(void)({ const bool t97203 = true; set(({ const Value t97202[] = {TX(5223)}; call(G.__6765, undefined, t97202, uint32_t(1)); }), NM(1167), Value(t97203), SITE(63407)); t97203; });
(void)({ const bool t97204 = false; set(G.slotB_7186, NM(1167), Value(t97204), SITE(63408)); t97204; });
}
}
(void)({ Value t97207 = G.up5_7187; ({ const Value t97206 = ({ const Value t97205 = am_50476; !truthy(t97205) ? t97205 : Value(less(get(t_50465, NM(38), SITE(63409)), Value(0.0), 1)); }); set(t97207, NM(2612), t97206, SITE(63410)); t97206; }); });
(void)({ const Value t97208 = get(G.up5_7187, NM(18), SITE(63411)); ({ const Value t97209[] = {TX(5278), Value(!!truthy(({ const Value t97210 = am_50476; !truthy(t97210) ? t97210 : Value(less(get(t_50465, NM(38), SITE(63412)), Value(0.0), 1)); })))}; invoke(t97208, NM(19), SITE(63413), t97209, uint32_t(2)); }); });
(void)({ Value t97213 = ({ const Value t97211[] = {TX(5224)}; call(G.__6765, undefined, t97211, uint32_t(1)); }); ({ const bool t97212 = !truthy(call(G.live2_6889, undefined, nullptr, uint32_t(0))); set(t97213, NM(1167), Value(t97212), SITE(63414)); t97212; }); });
{
Value l_50487 = ({ const Value t97214[] = {TX(5279)}; call(G.__6765, undefined, t97214, uint32_t(1)); });
(void)({ const bool t97215 = ((!equal(get(G.S43_6792, NM(1230), SITE(63415)), TX(3063)) || !!truthy(get(G.S43_6792, NM(654), SITE(63416)))) || less(get(t_50465, NM(1992), SITE(63417)), Value(15.0), 1)); set(l_50487, NM(1167), Value(t97215), SITE(63418)); t97215; });
if (({ Value t97217 = get(get(l_50487, NM(105), SITE(63419)), NM(103), SITE(63420)); !equal(t97217, ({ Value t97216 = G.LANDS6_5575; element(t97216, get(get(G.tour_7109, NM(76), SITE(63421)), NM(104), SITE(63422))); })); })) {
{
(void)({ Value t97220 = get(l_50487, NM(105), SITE(63425)); ({ const Value t97219 = ({ Value t97218 = G.LANDS6_5575; element(t97218, get(get(G.tour_7109, NM(76), SITE(63423)), NM(104), SITE(63424))); }); set(t97220, NM(103), t97219, SITE(63426)); t97219; }); });
(void)({ Value t97224 = get(l_50487, NM(2630), SITE(63430)); ({ const Value t97223 = ({ const Value t97221 = get(get(l_50487, NM(105), SITE(63427)), NM(103), SITE(63428)); ({ const Value t97222[] = {TX(5280), TX(2)}; invoke(t97221, NM(1662), SITE(63429), t97222, uint32_t(2)); }); }); set(t97224, NM(109), t97223, SITE(63431)); t97223; }); });
}
}
}
(void)({ Value t97227 = ({ const Value t97225[] = {TX(5225)}; call(G.__6765, undefined, t97225, uint32_t(1)); }); ({ const bool t97226 = !!truthy(get(get(G.S43_6792, NM(1146), SITE(63432)), NM(411), SITE(63433))); set(t97227, NM(1167), Value(t97226), SITE(63434)); t97226; }); });
(void)({ Value t97229 = ({ const Value t97228[] = {TX(5223)}; call(G.__6765, undefined, t97228, uint32_t(1)); }); f6907(t97229, call(G.handName_6890, undefined, nullptr, uint32_t(0))); });
(void)({ const Value t97231 = get(({ const Value t97230[] = {TX(5223)}; call(G.__6765, undefined, t97230, uint32_t(1)); }), NM(18), SITE(63435)); ({ const Value t97232[] = {TX(2613), Value(!!truthy(G.handOn_6891))}; invoke(t97231, NM(19), SITE(63436), t97232, uint32_t(2)); }); });
(void)({ const Value t97233 = get(G.slotA_7185, NM(18), SITE(63437)); ({ const Value t97234[] = {TX(2613), Value(!!truthy(({ const Value t97239 = ({ const Value t97238 = ({ const Value t97237 = ({ const bool t97235 = !truthy(call(G.live2_6889, undefined, nullptr, uint32_t(0))); !t97235 ? Value(t97235) : G.handOn_6891; }); !truthy(t97237) ? t97237 : ({ const Value t97236[] = {t_50465}; call(G.isHand_6947, undefined, t97236, uint32_t(1)); }); }); !truthy(t97238) ? t97238 : Value(!idle5_50475); }); !truthy(t97239) ? t97239 : Value(!(st6_50466 && equal(ph_50467, Value(0.0)))); })))}; invoke(t97233, NM(19), SITE(63438), t97234, uint32_t(2)); }); });
if (({ Value t97243 = get(get(G.up5_7187, NM(105), SITE(63439)), NM(103), SITE(63440)); !equal(t97243, ({ Value t97242 = get(G.up5_7187, NM(105), SITE(63441)); ({ const Value t97241 = ({ const Value t97240[] = {t_50465, am_50476}; call(G.higher_7198, undefined, t97240, uint32_t(2)); }); set(t97242, NM(103), t97241, SITE(63442)); t97241; }); })); })) {
(void)({ Value t97245 = get(G.up5_7187, NM(2630), SITE(63445)); ({ const Value t97244 = get(get(G.up5_7187, NM(105), SITE(63443)), NM(103), SITE(63444)); set(t97245, NM(109), t97244, SITE(63446)); t97244; }); });
}
(void)({ const Value t97247 = get(({ const Value t97246[] = {TX(5227)}; call(G.__6765, undefined, t97246, uint32_t(1)); }), NM(18), SITE(63447)); ({ const Value t97248[] = {TX(2613), Value(less(get(t_50465, NM(499), SITE(63448)), Value(0.2), 1))}; invoke(t97247, NM(19), SITE(63449), t97248, uint32_t(2)); }); });
(void)({ const Value t97249 = get(G.up5_7187, NM(18), SITE(63450)); ({ const Value t97250[] = {TX(5281), Value((((!!truthy(light5_50473) && less(get(t_50465, NM(2631), SITE(63451)), Value(0.0), 1)) && ({ Value t97252 = get(t_50465, NM(0), SITE(63452)); less(t97252, Value(({ Value t97251 = get(t_50465, NM(2631), SITE(63453)); (num(t97251) - (num(get(t_50465, NM(2006), SITE(63454))) * 0.02)); })), 1); })) && !truthy(get(t_50465, NM(2607), SITE(63455)))))}; invoke(t97249, NM(19), SITE(63456), t97250, uint32_t(2)); }); });
if ((((!st6_50466 && !truthy(get(G.tour_7109, NM(2540), SITE(63457)))) && equal(get(get(G.S43_6792, NM(2548), SITE(63458)), NM(2549), SITE(63459)), Value(0.0))) && ((dead2_50474 || less(get(t_50465, NM(2008), SITE(63460)), Value(0.0), 2)) || less(get(t_50465, NM(2260), SITE(63461)), Value(0.0), 1)))) {
{
if (!truthy(get(G.S43_6792, NM(2632), SITE(63462)))) {
(void)({ Value t97254 = G.S43_6792; ({ const Value t97253 = get(t_50465, NM(174), SITE(63463)); set(t97254, NM(2632), t97253, SITE(63464)); t97253; }); });
} else {
if ((({ double t97256 = ({ Value t97255 = get(t_50465, NM(174), SITE(63465)); (num(t97255) - num(get(G.S43_6792, NM(2632), SITE(63466)))); }); (t97256 > (truthy(get(get(G.S43_6792, NM(233), SITE(63467)), NM(2584), SITE(63468))) ? 14.0 : 4.0)); }) || ({ Value t97257 = get(t_50465, NM(174), SITE(63469)); less(t97257, get(G.S43_6792, NM(2632), SITE(63470)), 0); }))) {
{
(void)({ const double t97258 = 0.0; set(G.S43_6792, NM(2632), Value(t97258), SITE(63471)); t97258; });
(void)f6830();
if (dead2_50474) {
(void)({ const Value t97259 = G.host4_6773; ({ const Value t97260[] = {TX(3503), made(SHAPE(1212), {Value(false)})}; invoke(t97259, NM(2539), SITE(63472), t97260, uint32_t(2)); }); });
}
}
}
}
}
} else {
(void)({ const double t97261 = 0.0; set(G.S43_6792, NM(2632), Value(t97261), SITE(63473)); t97261; });
}
Value fixIt_50479 = (truthy(get(G.tour_7109, NM(2540), SITE(63478))) ? TX(2) : (equal(get(get(G.S43_6792, NM(2548), SITE(63476)), NM(2549), SITE(63477)), Value(0.0)) ? TX(5282) : ((equal(get(get(G.S43_6792, NM(2548), SITE(63474)), NM(2549), SITE(63475)), Value(1.0)) && st6_50466) ? TX(5283) : TX(5284))));
if (st6_50466) {
{
if (less(get(t_50465, NM(2001), SITE(63479)), Value(0.0), 2)) {
(void)({ const Value t97262[] = {add(TX(5285), fixIt_50479), TX(3031)}; call(G.say4_8494, undefined, t97262, uint32_t(2)); });
} else {
if (less(get(t_50465, NM(2008), SITE(63480)), Value(0.0), 2)) {
(void)({ const Value t97263[] = {add(TX(5286), fixIt_50479), TX(3031)}; call(G.say4_8494, undefined, t97263, uint32_t(2)); });
} else {
if (truthy(({ const Value t97264 = G.evening2_7028; ({ const Value t97265[] = {t_50465}; invoke(t97264, NM(1642), SITE(63481), t97265, uint32_t(1)); }); }))) {
(void)({ Arr* t97266 = array(1); spread(t97266, ({ const Value t97267 = G.evening2_7028; ({ const Value t97268[] = {t_50465}; invoke(t97267, NM(1642), SITE(63482), t97268, uint32_t(1)); }); })); const Value t97266r = call(G.say4_8494, undefined, t97266->a, uint32_t(t97266->n)); keep(t97266); t97266r; });
} else {
if (((equal(ph_50467, Value(0.0)) && ({ Value t97269 = get(t_50465, NM(2633), SITE(63483)); less(t97269, Value(G.ASTRAY_4558), 1); })) && less(get(t_50465, NM(1992), SITE(63484)), Value(1.0), 0))) {
{
(void)({ const Value t97270 = G.host4_6773; ({ const Value t97271[] = {TX(5102)}; invoke(t97270, NM(2539), SITE(63485), t97271, uint32_t(1)); }); });
(void)({ const Value t97272[] = {TX(5287), TX(2), Value(3000.0)}; call(G.say4_8494, undefined, t97272, uint32_t(3)); });
}
} else {
if (truthy(({ const Value t97275 = ({ const bool t97273 = (((equal(ph_50467, Value(0.0)) && !idle5_50475) && !equal(get(t_50465, NM(38), SITE(63486)), Value(1.0))) && !truthy(get(t_50465, NM(2607), SITE(63487)))); !t97273 ? Value(t97273) : call(G.pro_6877, undefined, nullptr, uint32_t(0)); }); !truthy(t97275) ? t97275 : Value(!truthy(get(({ const Value t97274[] = {get(t_50465, NM(2633), SITE(63488))}; call(G.beams2_4559, undefined, t97274, uint32_t(1)); }), NM(159), SITE(63489)))); }))) {
(void)({ const Value t97276[] = {glue({TX(5288), (truthy(get(({ const Value t97277[] = {get(t_50465, NM(2633), SITE(63490))}; call(G.beams2_4559, undefined, t97277, uint32_t(1)); }), NM(1621), SITE(63491))) ? TX(2) : TX(5289))}), TX(2)}; call(G.say4_8494, undefined, t97276, uint32_t(2)); });
} else {
if ((equal(ph_50467, Value(0.0)) && idle5_50475)) {
(void)({ const Value t97278[] = {({ const Value t97279[] = {t_50465}; call(G.wake5_7205, undefined, t97279, uint32_t(1)); }), (less(get(t_50465, NM(2629), SITE(63492)), Value(0.0), 1) ? TX(3062) : TX(2))}; call(G.say4_8494, undefined, t97278, uint32_t(2)); });
} else {
if ((idle5_50475 && less(ph_50467, Value(4.0), 0))) {
(void)({ const Value t97280[] = {(less(get(t_50465, NM(2596), SITE(63493)), Value(0.0), 2) ? TX(5290) : TX(5291)), TX(3031)}; call(G.say4_8494, undefined, t97280, uint32_t(2)); });
} else {
if ((((((equal(ph_50467, Value(0.0)) && equal(get(t_50465, NM(38), SITE(63494)), Value(0.0))) && !truthy(get(t_50465, NM(2607), SITE(63495)))) && less(get(t_50465, NM(499), SITE(63496)), Value(0.1), 0)) && (std::fabs(num(get(t_50465, NM(1992), SITE(63497)))) < 1.0)) && !truthy(get(({ const Value t97281[] = {get(t_50465, NM(2633), SITE(63498))}; call(G.beams2_4559, undefined, t97281, uint32_t(1)); }), NM(159), SITE(63499))))) {
(void)({ const Value t97282[] = {glue({TX(5292), (truthy(call(G.auto2_6967, undefined, nullptr, uint32_t(0))) ? TX(5293) : TX(5294)), (truthy(get(({ const Value t97283[] = {get(t_50465, NM(2633), SITE(63500))}; call(G.beams2_4559, undefined, t97283, uint32_t(1)); }), NM(1621), SITE(63501))) ? TX(2) : TX(5295))}), TX(2)}; call(G.say4_8494, undefined, t97282, uint32_t(2)); });
} else {
if (truthy(({ const bool t97285 = (equal(ph_50467, Value(0.0)) && less(get(t_50465, NM(499), SITE(63502)), Value(0.1), 0)); !t97285 ? Value(t97285) : ({ const Value t97284[] = {get(t_50465, NM(2633), SITE(63503)), get(get(G.S43_6792, NM(2548), SITE(63504)), NM(1583), SITE(63505))}; call(G.word3_4560, undefined, t97284, uint32_t(2)); }); }))) {
(void)({ Arr* t97286 = array(1); spread(t97286, ({ const Value t97287[] = {get(t_50465, NM(2633), SITE(63506)), get(get(G.S43_6792, NM(2548), SITE(63507)), NM(1583), SITE(63508)), get(G.S43_6792, NM(1905), SITE(63509)), Value(equal(call(G.boxNow_6875, undefined, nullptr, uint32_t(0)), Value(2.0)))}; call(G.word3_4560, undefined, t97287, uint32_t(4)); })); const Value t97286r = call(G.say4_8494, undefined, t97286->a, uint32_t(t97286->n)); keep(t97286); t97286r; });
} else {
if (!truthy(tips_50472)) {
(void)({ const Value t97288[] = {(equal(ph_50467, Value(0.0)) ? glue({TX(5296), ({ const Value t97289 = G.U_21; ({ const Value t97290[] = {TX(5297), get(t_50465, NM(2634), SITE(63510))}; invoke(t97289, NM(103), SITE(63511), t97290, uint32_t(2)); }); })}) : ((equal(ph_50467, Value(3.0)) && less(get(t_50465, NM(1200), SITE(63512)), Value(0.8), 0)) ? TX(5298) : TX(2))), (equal(ph_50467, Value(3.0)) ? TX(5299) : TX(2))}; call(G.say4_8494, undefined, t97288, uint32_t(2)); });
} else {
if (truthy(({ const Value t97294 = ({ const Value t97293 = ({ const bool t97292 = equal(ph_50467, Value(0.0)); !t97292 ? Value(t97292) : get(({ const Value t97291[] = {get(t_50465, NM(2633), SITE(63513))}; call(G.beams2_4559, undefined, t97291, uint32_t(1)); }), NM(1621), SITE(63514)); }); !truthy(t97293) ? t97293 : Value((std::fabs(num(get(t_50465, NM(1992), SITE(63515)))) > 0.25)); }); !truthy(t97294) ? t97294 : Value(!less(get(G.S43_6792, NM(392), SITE(63516)), Value(0.4), 1)); }))) {
(void)({ const Value t97295[] = {TX(5300), TX(5299)}; call(G.say4_8494, undefined, t97295, uint32_t(2)); });
} else {
if (truthy(({ const bool t97297 = equal(ph_50467, Value(0.0)); !t97297 ? Value(t97297) : ({ const Value t97296[] = {t_50465}; call(G.lightly_7210, undefined, t97296, uint32_t(1)); }); }))) {
(void)({ const Value t97298[] = {TX(5301), TX(5299)}; call(G.say4_8494, undefined, t97298, uint32_t(2)); });
} else {
if (truthy(({ const Value t97304 = ({ const Value t97303 = ({ const bool t97302 = equal(ph_50467, Value(0.0)); !t97302 ? Value(t97302) : ({ Value t97300; t97300 = ({ const Value t97301 = get(G.venue_7110, NM(234), SITE(63517)); if (t97301.none()) goto L97299; get(t97301, NM(1141), SITE(63518)); }); L97299: t97300; }); }); !truthy(t97303) ? t97303 : Value(less(get(t_50465, NM(1912), SITE(63519)), Value((-1.0)), 1)); }); !truthy(t97304) ? t97304 : Value(less(get(t_50465, NM(1992), SITE(63520)), Value(1.0), 0)); }))) {
(void)({ const Value t97305[] = {TX(5302), TX(5299)}; call(G.say4_8494, undefined, t97305, uint32_t(2)); });
} else {
if (equal(ph_50467, Value(0.0))) {
{
Value w_50489 = ({ const Value t97306[] = {t_50465}; call(G.warmth_6835, undefined, t97306, uint32_t(1)); }); Value T6_50490 = glue({TX(5296), ({ const Value t97307 = G.U_21; ({ const Value t97308[] = {TX(5297), get(t_50465, NM(2634), SITE(63521))}; invoke(t97307, NM(103), SITE(63522), t97308, uint32_t(2)); }); })});
(void)({ const Value t97309[] = {(truthy(({ const bool t97313 = less(w_50489, Value(0.0), 0); !t97313 ? Value(t97313) : call(G.weak_6950, undefined, nullptr, uint32_t(0)); })) ? glue({T6_50490, TX(5303)}) : (less(w_50489, Value(0.0), 0) ? glue({T6_50490, TX(5304), ({ const Value t97310 = G.U_21; ({ const Value t97311[] = {TX(5297), Value(std::ceil(num(({ const Value t97312 = get(t_50465, NM(2635), SITE(63523)); !t97312.none() ? t97312 : Value(78.0); }))))}; invoke(t97310, NM(103), SITE(63524), t97311, uint32_t(2)); }); }), TX(5305)}) : (less(w_50489, Value(0.0), 1) ? glue({T6_50490, TX(5306)}) : glue({T6_50490, TX(5307)})))), (truthy(w_50489) ? TX(2) : TX(3062))}; call(G.say4_8494, undefined, t97309, uint32_t(2)); });
}
} else {
if (truthy(({ const bool t97316 = equal(ph_50467, Value(1.0)); !t97316 ? Value(t97316) : ({ const Value t97314 = G.runs4_7117; ({ const Value t97315[] = {t_50465}; invoke(t97314, NM(1642), SITE(63525), t97315, uint32_t(1)); }); }); }))) {
(void)({ const Value t97317[] = {({ const Value t97318 = G.runs4_7117; ({ const Value t97319[] = {t_50465}; invoke(t97318, NM(1642), SITE(63526), t97319, uint32_t(1)); }); }), TX(5299)}; call(G.say4_8494, undefined, t97317, uint32_t(2)); });
} else {
if ((equal(ph_50467, Value(1.0)) && less(get(t_50465, NM(97), SITE(63527)), Value(0.8), 1))) {
(void)({ const Value t97320[] = {((equal(get(t_50465, NM(38), SITE(63529)), Value(0.0)) && !truthy(get(t_50465, NM(2607), SITE(63530)))) ? TX(5308) : (less(get(G.S43_6792, NM(392), SITE(63528)), Value(0.05), 1) ? TX(5309) : TX(5310))), TX(5299)}; call(G.say4_8494, undefined, t97320, uint32_t(2)); });
} else {
if (equal(ph_50467, Value(1.0))) {
(void)({ const Value t97321[] = {(truthy(get(G.S43_6792, NM(1895), SITE(63531))) ? TX(5311) : TX(5312))}; call(G.say4_8494, undefined, t97321, uint32_t(1)); });
} else {
if (equal(ph_50467, Value(2.0))) {
(void)({ const Value t97322[] = {((equal(get(t_50465, NM(38), SITE(63532)), Value(0.0)) && !truthy(get(t_50465, NM(2607), SITE(63533)))) ? TX(5308) : (truthy(({ const Value t97323[] = {t_50465}; call(G.topped_7209, undefined, t97323, uint32_t(1)); })) ? call(G.upWord_7206, undefined, nullptr, uint32_t(0)) : TX(2))), (truthy(({ const Value t97324[] = {t_50465}; call(G.topped_7209, undefined, t97324, uint32_t(1)); })) ? TX(5299) : TX(2))}; call(G.say4_8494, undefined, t97322, uint32_t(2)); });
} else {
if (equal(ph_50467, Value(3.0))) {
(void)({ const Value t97325[] = {((ch2_50478 && equal(get(t_50465, NM(1930), SITE(63547)), Value(0.0))) ? (({ Value t97328 = get(t_50465, NM(1992), SITE(63539)); less(t97328, get(get(get(G.S43_6792, NM(1146), SITE(63540)), NM(1565), SITE(63541)), NM(2628), SITE(63542)), 1); }) ? glue({TX(5313), ({ const Value t97326 = G.U_21; ({ const Value t97327[] = {get(get(get(G.S43_6792, NM(1146), SITE(63534)), NM(1565), SITE(63535)), NM(2628), SITE(63536))}; invoke(t97326, NM(296), SITE(63537), t97327, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(63538)), TX(5314)}) : TX(5315)) : (less(get(t_50465, NM(2260), SITE(63546)), Value(0.0), 1) ? TX(5316) : ((less(get(t_50465, NM(1193), SITE(63544)), Value(0.4), 1) && !truthy(get(t_50465, NM(1803), SITE(63545)))) ? TX(5317) : (less(get(t_50465, NM(1200), SITE(63543)), Value(0.8), 0) ? TX(5298) : TX(2))))), ((less(get(t_50465, NM(1193), SITE(63548)), Value(0.4), 1) || less(get(t_50465, NM(1200), SITE(63549)), Value(0.8), 0)) ? TX(5299) : TX(2))}; call(G.say4_8494, undefined, t97325, uint32_t(2)); });
} else {
if (less(ph_50467, Value(4.0), 3)) {
(void)({ const Value t97329[] = {TX(2)}; call(G.say4_8494, undefined, t97329, uint32_t(1)); });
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
if ((equal(ph_50467, Value(0.0)) && !idle5_50475)) {
(void)({ const Value t97330 = G.pa_6774; ({ const Value t97331[] = {TX(636), TX(5318), TX(3336), (less(get(t_50465, NM(2544), SITE(63550)), Value(45.0), 0) ? TX(5319) : TX(5320))}; invoke(t97330, NM(2025), SITE(63551), t97331, uint32_t(4)); }); });
}
if ((((equal(ph_50467, Value(2.0)) && !truthy(get(get(G.S43_6792, NM(2251), SITE(63552)), NM(442), SITE(63553)))) && less(get(t_50465, NM(1912), SITE(63554)), Value(1.0), 1)) && less(get(t_50465, NM(1912), SITE(63555)), Value(25.0), 0))) {
{
if (less(get(t_50465, NM(2222), SITE(63556)), Value(0.6), 1)) {
{
(void)({ const double t97332 = 1.0; set(get(G.S43_6792, NM(2251), SITE(63557)), NM(442), Value(t97332), SITE(63558)); t97332; });
(void)({ const Value t97333 = G.pa_6774; ({ const Value t97334[] = {Value(0.0), TX(5321)}; invoke(t97333, NM(1182), SITE(63559), t97334, uint32_t(2)); }); });
}
} else {
if ((({ Value t97335 = get(t_50465, NM(0), SITE(63560)); less(t97335, Value((num(get(get(G.S43_6792, NM(1146), SITE(63561)), NM(2025), SITE(63562))) * 1.25)), 0); }) && less(get(t_50465, NM(820), SITE(63563)), Value(0.5), 1))) {
{
(void)({ const double t97336 = 1.0; set(get(G.S43_6792, NM(2251), SITE(63564)), NM(442), Value(t97336), SITE(63565)); t97336; });
(void)({ const Value t97337 = G.pa_6774; ({ const Value t97338[] = {Value(0.0), TX(5322)}; invoke(t97337, NM(1182), SITE(63566), t97338, uint32_t(2)); }); });
}
}
}
}
}
if ((((equal(ph_50467, Value(0.0)) && !idle5_50475) && !truthy(get(get(G.S43_6792, NM(2251), SITE(63567)), NM(685), SITE(63568)))) && ({ Value t97339 = get(t_50465, NM(2596), SITE(63569)); less(t97339, call(G.lasts2_6802, undefined, nullptr, uint32_t(0)), 0); }))) {
{
(void)({ const double t97340 = 1.0; set(get(G.S43_6792, NM(2251), SITE(63570)), NM(685), Value(t97340), SITE(63571)); t97340; });
(void)({ const Value t97341[] = {glue({TX(5323), ({ const Value t97342 = G.U_21; ({ const Value t97343[] = {TX(5324), get(t_50465, NM(2596), SITE(63572)), Value(1.0)}; invoke(t97342, NM(103), SITE(63573), t97343, uint32_t(3)); }); })}), TX(5299), Value(4000.0)}; call(G.say4_8494, undefined, t97341, uint32_t(3)); });
}
}
if ((((((equal(ph_50467, Value(0.0)) && !idle5_50475) && !truthy(get(get(G.S43_6792, NM(2251), SITE(63574)), NM(1621), SITE(63575)))) && less(get(G.S43_6792, NM(392), SITE(63576)), Value(0.3), 1)) && less(get(t_50465, NM(1912), SITE(63577)), Value((-3.0)), 1)) && less(get(t_50465, NM(1992), SITE(63578)), Value(0.3), 1))) {
{
(void)({ const double t97344 = 1.0; set(get(G.S43_6792, NM(2251), SITE(63579)), NM(1621), Value(t97344), SITE(63580)); t97344; });
(void)({ const Value t97345 = G.pa_6774; ({ const Value t97346[] = {Value(0.0), TX(5325)}; invoke(t97345, NM(1182), SITE(63581), t97346, uint32_t(2)); }); });
}
}
(void)({ const Value t97347[] = {t_50465}; call(G.rein_6848, undefined, t97347, uint32_t(1)); });
(void)({ const Value t97348[] = {t_50465}; call(G.reach8_6960, undefined, t97348, uint32_t(1)); });
if (less(ph_50467, Value(1.0), 3)) {
(void)f6908(t_50465);
} else {
{
(void)({ Value t97351 = get(G.HUD_71, NM(563), SITE(63584)); ({ const Value t97350 = ({ const Value t97349 = TX(2); set(get(G.HUD_71, NM(563), SITE(63582)), NM(359), t97349, SITE(63583)); t97349; }); set(t97351, NM(507), t97350, SITE(63585)); t97350; }); });
(void)({ const Value t97352[] = {call(G.rivalData_6825, undefined, nullptr, uint32_t(0))}; call(G.beside7_7195, undefined, t97352, uint32_t(1)); });
}
}
bool over25_50488 = (((less(ph_50467, Value(1.0), 3) && less(ph_50467, Value(4.0), 0)) && less(get(t_50465, NM(1992), SITE(63586)), Value(1.0), 0)) && ((dead2_50474 || less(get(t_50465, NM(2008), SITE(63587)), Value(0.0), 2)) || less(get(t_50465, NM(2596), SITE(63588)), Value(0.0), 2)));
if (((equal(ph_50467, Value(3.0)) && !truthy(get(get(G.S43_6792, NM(2251), SITE(63589)), NM(2636), SITE(63590)))) && !truthy(get(get(G.S43_6792, NM(563), SITE(63591)), NM(555), SITE(63592))))) {
{
double left_50491 = ({ Value t97354 = ({ Value t97353 = get(get(get(G.S43_6792, NM(1146), SITE(63593)), NM(1565), SITE(63594)), NM(1853), SITE(63595)); add(t97353, get(get(get(G.S43_6792, NM(1146), SITE(63596)), NM(1565), SITE(63597)), NM(2024), SITE(63598))); }); (num(t97354) - num(get(t_50465, NM(1912), SITE(63599)))); }); double v_50492 = (num(get(t_50465, NM(1992), SITE(63600))) / 3.6);
if ((((((v_50492 * v_50492) / 2.0) / Jmax(1.0, left_50491)) > ((less(get(get(get(G.S43_6792, NM(1146), SITE(63601)), NM(1565), SITE(63602)), NM(2637), SITE(63603)), Value(1.0), 0) && !equal(get(t_50465, NM(1930), SITE(63604)), Value(1.0))) ? 9.0 : 7.2)) && less(get(t_50465, NM(1992), SITE(63605)), Value(60.0), 1))) {
{
(void)({ const double t97355 = 1.0; set(get(G.S43_6792, NM(2251), SITE(63606)), NM(2636), Value(t97355), SITE(63607)); t97355; });
(void)({ const Value t97356 = G.pa_6774; ({ const Value t97357[] = {Value(0.0), TX(4395)}; invoke(t97356, NM(1182), SITE(63608), t97357, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t97359 = ({ const bool t97358 = equal(ph_50467, Value(2.0)); !t97358 ? Value(t97358) : get(G.S43_6792, NM(2562), SITE(63609)); }); !truthy(t97359) ? t97359 : Value(!looseEqual(get(get(G.S43_6792, NM(563), SITE(63610)), NM(359), SITE(63611)), null)); }))) {
{
double q2_50493 = ({ Value t97360 = get(t_50465, NM(1912), SITE(63612)); (num(t97360) / num(get(get(get(G.S43_6792, NM(1146), SITE(63613)), NM(1565), SITE(63614)), NM(1853), SITE(63615)))); });
Value d0_50494 = get(get(G.S43_6792, NM(563), SITE(63616)), NM(359), SITE(63617)); double side8_50495 = ((std::fabs(num(d0_50494)) < 0.04) ? 0.0 : (less(d0_50494, Value(0.0), 0) ? 1.0 : (-1.0)));
if (truthy(({ const double t97361 = side8_50495; !truthy(t97361) ? Value(t97361) : Value(less(get(t_50465, NM(1912), SITE(63618)), Value(40.0), 1)); }))) {
{
if (truthy(({ const Value t97362 = get(get(G.S43_6792, NM(2251), SITE(63619)), NM(271), SITE(63620)); !truthy(t97362) ? t97362 : Value(!equal(get(get(G.S43_6792, NM(2251), SITE(63621)), NM(271), SITE(63622)), Value(side8_50495))); }))) {
(void)({ const Value t97363 = G.pa_6774; ({ const Value t97364[] = {Value(0.0), ((side8_50495 > 0.0) ? TX(5326) : TX(3306))}; invoke(t97363, NM(1182), SITE(63623), t97364, uint32_t(2)); }); });
}
(void)({ const double t97365 = side8_50495; set(get(G.S43_6792, NM(2251), SITE(63624)), NM(271), Value(t97365), SITE(63625)); t97365; });
}
}
if (((q2_50493 > 0.8) && !truthy(get(get(G.S43_6792, NM(2251), SITE(63626)), NM(34), SITE(63627))))) {
{
(void)({ const double t97366 = 1.0; set(get(G.S43_6792, NM(2251), SITE(63628)), NM(34), Value(t97366), SITE(63629)); t97366; });
(void)({ const Value t97367 = G.pa_6774; ({ const Value t97368[] = {Value(0.0), TX(5327)}; invoke(t97367, NM(1182), SITE(63630), t97368, uint32_t(2)); }); });
}
}
if (((q2_50493 > 0.5) && !truthy(get(get(G.S43_6792, NM(2251), SITE(63631)), NM(295), SITE(63632))))) {
{
(void)({ const double t97369 = 1.0; set(get(G.S43_6792, NM(2251), SITE(63633)), NM(295), Value(t97369), SITE(63634)); t97369; });
Value d_50496 = get(get(G.S43_6792, NM(563), SITE(63635)), NM(359), SITE(63636));
(void)({ const Value t97370 = G.pa_6774; ({ const Value t97371[] = {Value(0.0), ((std::fabs(num(d_50496)) < 0.08) ? TX(5328) : (less(d_50496, Value(0.0), 0) ? TX(2904) : TX(2907)))}; invoke(t97370, NM(1182), SITE(63637), t97371, uint32_t(2)); }); });
}
}
}
}
if (((less(ph_50467, Value(4.0), 3) || over25_50488) && !truthy(get(get(G.S43_6792, NM(563), SITE(63638)), NM(555), SITE(63639))))) {
{
(void)({ const Value t97373 = get(G.S43_6792, NM(563), SITE(63642)); Value t97372 = get(t97373, NM(1079), SITE(63640)); if (!truthy(t97372)) { t97372 = ({ const Value t97374 = global(NM(218), SITE(63643)); invoke(t97374, NM(219), SITE(63644), nullptr, uint32_t(0)); }); set(t97373, NM(1079), t97372, SITE(63641)); } t97372; });
double w_50497 = ({ Value t97376 = ({ const Value t97375 = global(NM(218), SITE(63645)); invoke(t97375, NM(219), SITE(63646), nullptr, uint32_t(0)); }); (num(t97376) - num(get(get(G.S43_6792, NM(563), SITE(63647)), NM(1079), SITE(63648)))); });
if ((w_50497 > (over25_50488 ? 3000.0 : 850.0))) {
(void)f6845(t_50465);
}
}
}
if (truthy(({ const Value t97381 = ({ const Value t97378 = get(get(G.S43_6792, NM(563), SITE(63649)), NM(555), SITE(63650)); !truthy(t97378) ? t97378 : Value(({ Value t97377 = get(get(G.S43_6792, NM(563), SITE(63651)), NM(778), SITE(63652)); equal(t97377, ({ 0.0; undefined; })); })); }); !truthy(t97381) ? t97381 : Value((({ Value t97380 = ({ const Value t97379 = global(NM(218), SITE(63653)); invoke(t97379, NM(219), SITE(63654), nullptr, uint32_t(0)); }); (num(t97380) - num(get(get(G.S43_6792, NM(563), SITE(63655)), NM(1079), SITE(63656)))); }) > 1700.0)); }))) {
{
if (truthy(({ const bool t97384 = !truthy(get(get(G.strip5_6784, NM(2217), SITE(63657)), NM(2638), SITE(63658))); t97384 ? Value(t97384) : ({ const Value t97382 = get(G.body2_6766, NM(18), SITE(63659)); ({ const Value t97383[] = {TX(2904)}; invoke(t97382, NM(2097), SITE(63660), t97383, uint32_t(1)); }); }); }))) {
(void)f6844(true, undefined);
} else {
if (truthy(({ const bool t97388 = (({ Value t97386 = ({ const Value t97385 = global(NM(218), SITE(63661)); invoke(t97385, NM(219), SITE(63662), nullptr, uint32_t(0)); }); (num(t97386) - num(get(get(G.S43_6792, NM(563), SITE(63663)), NM(1079), SITE(63664)))); }) > 3500.0); !t97388 ? Value(t97388) : get(({ const Value t97387[] = {TX(5067)}; call(G.__6765, undefined, t97387, uint32_t(1)); }), NM(1167), SITE(63665)); }))) {
(void)({ const bool t97390 = false; set(({ const Value t97389[] = {TX(5067)}; call(G.__6765, undefined, t97389, uint32_t(1)); }), NM(1167), Value(t97390), SITE(63666)); t97390; });
}
}
}
}
}
} else {
(void)f6909(t_50465);
}
{
bool o_50498 = (equal(get(G.S43_6792, NM(1230), SITE(63667)), TX(3063)) && !!truthy(get(G.tour_7109, NM(143), SITE(63668))));
if (!(o_50498 == G.shut2_6807)) {
{
(void)(G.shut2_6807 = o_50498);
(void)({ const Value t97391 = get(G.body2_6766, NM(18), SITE(63669)); ({ const Value t97392[] = {TX(637), Value(!!o_50498)}; invoke(t97391, NM(19), SITE(63670), t97392, uint32_t(2)); }); });
if (!o_50498) {
{
(void)call(G.pedals_6847, undefined, nullptr, uint32_t(0));
if (truthy(G.inD_7113)) {
(void)({ const Value t97393 = G.host4_6773; ({ const Value t97394[] = {TX(5200), made(SHAPE(107), {Value(1.0)})}; invoke(t97393, NM(2539), SITE(63671), t97394, uint32_t(2)); }); });
}
(void)(G.inD_7113 = Value(false));
}
}
}
}
if (truthy(({ const Value t97397 = ({ const bool t97395 = equal(get(G.S43_6792, NM(1230), SITE(63672)), TX(3063)); !t97395 ? Value(t97395) : get(G.tour_7109, NM(515), SITE(63673)); }); !truthy(t97397) ? t97397 : Value(({ Value t97396 = G.parkedIn_6909; !equal(t97396, get(G.tour_7109, NM(515), SITE(63674))); })); }))) {
{
bool first4_50499 = !truthy(G.parkedIn_6909);
(void)(G.parkedIn_6909 = get(G.tour_7109, NM(515), SITE(63675)));
(void)({ const Value t97398[] = {Value(!first4_50499)}; call(G.parkIt_6910, undefined, t97398, uint32_t(1)); });
}
}
if (!o_50498) {
(void)({ const Value t97399[] = {t_50465}; call(G.unpark_6912, undefined, t97399, uint32_t(1)); });
}
}
(void)({ const Value t97400[] = {({ const Value t97401 = global(NM(218), SITE(63676)); invoke(t97401, NM(219), SITE(63677), nullptr, uint32_t(0)); })}; call(G.parks_6908, undefined, t97400, uint32_t(1)); });
Value place9_50480 = ({ const bool t97403 = equal(get(G.S43_6792, NM(1230), SITE(63678)), TX(3063)); !t97403 ? Value(t97403) : ({ const Value t97402 = get(G.tour_7109, NM(143), SITE(63679)); truthy(t97402) ? t97402 : get(G.tour_7109, NM(2598), SITE(63680)); }); }); Value tw_50481 = (truthy(({ const bool t97407 = equal(get(G.S43_6792, NM(1230), SITE(63682)), TX(3063)); !t97407 ? Value(t97407) : ({ const Value t97406 = place9_50480; truthy(t97406) ? t97406 : Value(((!idle5_50475 && !dead2_50474) && less(get(t_50465, NM(2008), SITE(63683)), Value(0.0), 1))); }); })) ? ({ const Value t97404 = G.tour_7109; ({ const Value t97405[] = {t_50465}; invoke(t97404, NM(1642), SITE(63681), t97405, uint32_t(1)); }); }) : null);
if (equal(get(G.S43_6792, NM(1230), SITE(63684)), TX(3063))) {
{
Value fs_50500 = get(get(G.tour_7109, NM(685), SITE(63685)), NM(754), SITE(63686)); bool rs_50501 = ((equal(({ Value t97409; t97409 = ({ const Value t97410 = get(get(G.tour_7109, NM(685), SITE(63687)), NM(756), SITE(63688)); if (t97410.none()) goto L97408; get(t97410, NM(83), SITE(63689)); }); L97408: t97409; }), TX(55)) && !equal(fs_50500, TX(305))) && less(get(t_50465, NM(2596), SITE(63690)), Value(0.0), 1)); Value w_50502 = (truthy(get(G.tour_7109, NM(143), SITE(63692))) ? TX(5329) : (truthy(get(G.tour_7109, NM(2598), SITE(63691))) ? TX(3963) : (rs_50501 ? TX(5330) : TX(5198)))); Value f3_50503 = ({ const Value t97411[] = {TX(5197)}; call(G.__6765, undefined, t97411, uint32_t(1)); });
(void)f61(f3_50503, w_50502, undefined);
Value on14_50504 = ({ const bool t97412 = (!!truthy(get(G.tour_7109, NM(1107), SITE(63693))) && !truthy(get(get(G.tour_7109, NM(1107), SITE(63694)), NM(638), SITE(63695)))); !t97412 ? Value(t97412) : get(get(G.tour_7109, NM(1107), SITE(63696)), NM(610), SITE(63697)); });
if (!equal(({ const Value t97413 = get(f3_50503, NM(18), SITE(63698)); ({ const Value t97414[] = {TX(5331)}; invoke(t97413, NM(2097), SITE(63699), t97414, uint32_t(1)); }); }), on14_50504)) {
{
(void)({ const Value t97415 = get(f3_50503, NM(18), SITE(63700)); ({ const Value t97416[] = {TX(5331), Value(!!truthy(on14_50504))}; invoke(t97415, NM(19), SITE(63701), t97416, uint32_t(2)); }); });
(void)({ const Value t97417 = f3_50503; ({ const Value t97418[] = {TX(5170), on14_50504}; invoke(t97417, NM(106), SITE(63702), t97418, uint32_t(2)); }); });
}
}
(void)({ const Value t97419 = get(f3_50503, NM(18), SITE(63703)); ({ const Value t97420[] = {TX(5130), ({ const Value t97424 = ({ const Value t97423 = ({ const Value t97421 = listed({TX(265), TX(40), TX(622), TX(63), TX(3025), TX(1106), TX(55)}); ({ const Value t97422[] = {fs_50500}; invoke(t97421, NM(443), SITE(63704), t97422, uint32_t(1)); }); }); truthy(t97423) ? t97423 : Value(!!truthy(get(G.tour_7109, NM(143), SITE(63705)))); }); truthy(t97424) ? t97424 : Value(less(get(t_50465, NM(2596), SITE(63706)), Value(0.0), 2)); })}; invoke(t97419, NM(19), SITE(63707), t97420, uint32_t(2)); }); });
}
}
if ((equal(get(G.S43_6792, NM(1230), SITE(63708)), TX(3063)) && !G.shut2_6807)) {
(void)({ const Value t97425[] = {t_50465}; call(G.lockWords_6834, undefined, t97425, uint32_t(1)); });
}
if ((((((equal(get(G.S43_6792, NM(1230), SITE(63709)), TX(3063)) && !idle5_50475) && !dead2_50474) && less(get(t_50465, NM(38), SITE(63710)), Value(0.0), 3)) && less(get(t_50465, NM(1527), SITE(63711)), Value((-1.0)), 0)) && !G.shut2_6807)) {
(void)({ const Value t97426[] = {TX(5332), TX(5299)}; call(G.say4_8494, undefined, t97426, uint32_t(2)); });
} else {
if (truthy(({ const Value t97428 = ({ const Value t97427[] = {t_50465}; call(G.pressed_7201, undefined, t97427, uint32_t(1)); }); !truthy(t97428) ? t97428 : Value(!truthy(call(G.early2_7135, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t97429[] = {TX(5333)}; call(G.say4_8494, undefined, t97429, uint32_t(1)); });
} else {
if (truthy(({ const Value t97431 = ({ const Value t97430[] = {t_50465}; call(G.idleRev_7202, undefined, t97430, uint32_t(1)); }); !truthy(t97431) ? t97431 : Value(!truthy(call(G.early2_7135, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t97432[] = {(truthy(call(G.auto2_6967, undefined, nullptr, uint32_t(0))) ? TX(5334) : TX(5335)), TX(5299)}; call(G.say4_8494, undefined, t97432, uint32_t(2)); });
} else {
if (truthy(({ const bool t97434 = ((equal(get(G.S43_6792, NM(1230), SITE(63712)), TX(3063)) && !idle5_50475) && !dead2_50474); !t97434 ? Value(t97434) : ({ const Value t97433[] = {t_50465}; call(G.topped_7209, undefined, t97433, uint32_t(1)); }); }))) {
(void)({ const Value t97435[] = {call(G.upWord_7206, undefined, nullptr, uint32_t(0)), TX(5299)}; call(G.say4_8494, undefined, t97435, uint32_t(2)); });
} else {
if (truthy(({ const Value t97437 = ({ const bool t97436 = equal(get(G.S43_6792, NM(1230), SITE(63713)), TX(3063)); !t97436 ? Value(t97436) : get(G.tour_7109, NM(2540), SITE(63714)); }); !truthy(t97437) ? t97437 : Value(!idle5_50475); }))) {
(void)({ Arr* t97438 = array(1); spread(t97438, ({ const Value t97441 = ({ const Value t97439[] = {get(G.tour_7109, NM(2540), SITE(63715)), ({ const Value t97440 = call(G.mine6_7136, undefined, nullptr, uint32_t(0)); !truthy(t97440) ? t97440 : Value(!less(get(t_50465, NM(38), SITE(63716)), Value(0.0), 1)); }), Value(!truthy(call(G.mine6_7136, undefined, nullptr, uint32_t(0))))}; call(G.steady_5482, undefined, t97439, uint32_t(3)); }); truthy(t97441) ? t97441 : listed({TX(2), TX(2)}); })); const Value t97438r = call(G.say4_8494, undefined, t97438->a, uint32_t(t97438->n)); keep(t97438); t97438r; });
} else {
if (truthy(tw_50481)) {
(void)({ const Value t97442[] = {element(tw_50481, 0.0), element(tw_50481, 1.0)}; call(G.say4_8494, undefined, t97442, uint32_t(2)); });
} else {
if (truthy(({ const Value t97450 = ({ const Value t97449 = ({ const Value t97448 = ({ const Value t97447 = ({ const Value t97446 = ({ const Value t97445 = ({ const Value t97444 = ({ const bool t97443 = st6_50466; !t97443 ? Value(t97443) : G.handOn_6891; }); !truthy(t97444) ? t97444 : Value(!G.pulled_6896); }); !truthy(t97445) ? t97445 : Value(!idle5_50475); }); !truthy(t97446) ? t97446 : Value(!dead2_50474); }); !truthy(t97447) ? t97447 : Value(less(get(G.S43_6792, NM(2027), SITE(63717)), Value(0.2), 1)); }); !truthy(t97448) ? t97448 : Value(!equal(get(t_50465, NM(38), SITE(63718)), Value(0.0))); }); !truthy(t97449) ? t97449 : Value(less(get(t_50465, NM(1992), SITE(63719)), Value(2.0), 0)); }); !truthy(t97450) ? t97450 : Value(!less(get(t_50465, NM(499), SITE(63720)), Value(0.2), 1)); }))) {
(void)({ const Value t97451[] = {glue({call(G.handName_6890, undefined, nullptr, uint32_t(0)), TX(5336)}), TX(5299)}; call(G.say4_8494, undefined, t97451, uint32_t(2)); });
} else {
if (!st6_50466) {
(void)({ const Value t97452[] = {(equal(get(G.host4_6773, NM(2358), SITE(63740)), TX(5346)) ? TX(5337) : (less(get(t_50465, NM(2001), SITE(63739)), Value(0.0), 2) ? add(TX(5338), fixIt_50479) : (less(get(t_50465, NM(2008), SITE(63738)), Value(0.0), 2) ? add(TX(5339), fixIt_50479) : (truthy(get(get(G.S43_6792, NM(1146), SITE(63736)), NM(411), SITE(63737))) ? TX(2) : (idle5_50475 ? ({ const Value t97453[] = {t_50465}; call(G.wake5_7205, undefined, t97453, uint32_t(1)); }) : (truthy(({ const Value t97469 = ({ const Value t97467 = ({ const Value t97466 = G.handOn_6891; !truthy(t97466) ? t97466 : Value(((equal(get(G.S43_6792, NM(1230), SITE(63733)), TX(3063)) && G.handSelf_6894) || !G.pulled_6896)); }); !truthy(t97467) ? t97467 : Value(less(get(t_50465, NM(1992), SITE(63734)), Value(1.0), 0)); }); !truthy(t97469) ? t97469 : ({ const bool t97468 = (!truthy(call(G.easy_6963, undefined, nullptr, uint32_t(0))) || !equal(get(t_50465, NM(38), SITE(63735)), Value(0.0))); t97468 ? Value(t97468) : call(G.auto2_6967, undefined, nullptr, uint32_t(0)); }); })) ? (truthy(call(G.easy_6963, undefined, nullptr, uint32_t(0))) ? glue({call(G.handName_6890, undefined, nullptr, uint32_t(0)), TX(5340)}) : (truthy(get(G.S43_6792, NM(1905), SITE(63721))) ? TX(5341) : glue({call(G.handName_6890, undefined, nullptr, uint32_t(0)), TX(5342)}))) : (truthy(({ const Value t97465 = ({ const Value t97463 = tips_50472; !truthy(t97463) ? t97463 : Value(less(get(t_50465, NM(2544), SITE(63730)), Value(45.0), 0)); }); !truthy(t97465) ? t97465 : Value(({ Value t97464 = get(t_50465, NM(0), SITE(63731)); less(t97464, Value((num(get(t_50465, NM(2006), SITE(63732))) * 0.6)), 1); })); })) ? TX(5343) : (truthy(({ const Value t97462 = ({ const Value t97461 = ({ const Value t97460 = ({ const Value t97459 = tips_50472; !truthy(t97459) ? t97459 : Value(equal(get(t_50465, NM(38), SITE(63727)), Value(0.0))); }); !truthy(t97460) ? t97460 : get(t_50465, NM(2543), SITE(63728)); }); !truthy(t97461) ? t97461 : Value(!equal(call(G.boxNow_6875, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t97462) ? t97462 : Value(less(get(t_50465, NM(1992), SITE(63729)), Value(2.0), 0)); })) ? TX(5344) : (truthy(({ const Value t97458 = ({ const Value t97457 = ({ const Value t97456 = ({ const Value t97455 = ({ const Value t97454 = tips_50472; !truthy(t97454) ? t97454 : Value(equal(get(t_50465, NM(38), SITE(63722)), Value(0.0))); }); !truthy(t97455) ? t97455 : get(t_50465, NM(2543), SITE(63723)); }); !truthy(t97456) ? t97456 : Value(less(get(t_50465, NM(1992), SITE(63724)), Value(2.0), 0)); }); !truthy(t97457) ? t97457 : Value(equal(get(G.S43_6792, NM(1230), SITE(63725)), TX(2386))); }); !truthy(t97458) ? t97458 : Value(!truthy(get(G.S43_6792, NM(2545), SITE(63726)))); })) ? TX(5345) : TX(2)))))))))), ((less(get(t_50465, NM(2001), SITE(63741)), Value(0.0), 2) || less(get(t_50465, NM(2008), SITE(63742)), Value(0.0), 2)) ? TX(3031) : TX(2))}; call(G.say4_8494, undefined, t97452, uint32_t(2)); });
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
// paper2 2110
Value f7213(double x_51740, double y_51741, double r4_51742, double k_51743, Value p_51734) { 
(void)({ const Value t100789 = p_51734; ({ const Value t100790[] = {Value(x_51740), Value(y_51741), Value((r4_51742 + 1.6)), TX(5544)}; invoke(t100789, NM(349), SITE(66559), t100790, uint32_t(4)); }); });
(void)({ const Value t100791 = p_51734; ({ const Value t100792[] = {Value((x_51740 + k_51743)), Value((y_51741 - (k_51743 * 0.6))), Value(r4_51742), ({ const Value t100793 = p_51734; ({ const Value t100794[] = {Value((x_51740 - r4_51742)), Value((y_51741 - r4_51742)), Value((x_51740 + r4_51742)), Value((y_51741 + r4_51742)), TX(5765), TX(5766)}; invoke(t100793, NM(335), SITE(66560), t100794, uint32_t(6)); }); })}; invoke(t100791, NM(349), SITE(66561), t100792, uint32_t(4)); }); });
(void)({ const Value t100795 = p_51734; ({ const Value t100796[] = {Value((x_51740 + k_51743)), Value((y_51741 - (k_51743 * 0.6))), Value((r4_51742 - 1.4)), Value(0.8), TX(5759)}; invoke(t100795, NM(48), SITE(66562), t100796, uint32_t(5)); }); });
return undefined;
}
// W9 4463
double f7374(Value c2_52856, Value t_52839, Value r4_52840, Value w_52838, Box* h4_52833) { 
return ({ Value t103421 = (equal(c2_52856, TX(2884)) ? t_52839 : ((equal(c2_52856, TX(4905)) && less(r4_52840, Value(0.5), 1)) ? Value((num(w_52838) * 0.62)) : w_52838)); (num(t103421) * num(h4_52833->v)); });
}
// ring 4620
Value w7386(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52963 = c[0]; Value py2_52964 = c[1]; Value r4_52965 = c[2]; Value w_52966 = c[3]; Value c2_52967 = c[4]; Value t103567 = c[5]; if (t103567.undef()) t103567 = Value(0.0); Value a2_52968 = t103567; Value t103568 = c[6]; if (t103568.undef()) t103568 = Value(G.TAU2_135); Value b_52969 = t103568; 
if (truthy(({ const Value t103569 = self; ({ const Value t103570[] = {px3_52963, py2_52964}; invoke(t103569, NM(1144), SITE(68213), t103570, uint32_t(2)); }); }))) {
return undefined;
}
Value x_52970 = get(self, NM(7), SITE(68214));
(void)({ const Value t103571 = c2_52967; set(x_52970, NM(289), t103571, SITE(68215)); t103571; });
(void)({ const Value t103572 = w_52966; set(x_52970, NM(290), t103572, SITE(68216)); t103572; });
(void)({ const Value t103573 = x_52970; invoke(t103573, NM(119), SITE(68217), nullptr, uint32_t(0)); });
(void)({ const Value t103574 = x_52970; ({ const Value t103575[] = {px3_52963, py2_52964, r4_52965, a2_52968, b_52969, Value(less(b_52969, a2_52968, 0))}; invoke(t103574, NM(275), SITE(68218), t103575, uint32_t(6)); }); });
(void)({ const Value t103576 = x_52970; invoke(t103576, NM(291), SITE(68219), nullptr, uint32_t(0)); });
return undefined;
}
// win 4658
Value w7390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52990 = restArgs(c, 0); 
if (!truthy(get(self, NM(2349), SITE(68249)))) {
(void)({ const Value t103610 = self; ({ Arr* t103611 = array(1); spread(t103611, q2_52990); const Value t103611r = invoke(t103610, NM(488), SITE(68250), t103611->a, uint32_t(t103611->n)); keep(t103611); t103611r; }); });
}
return undefined;
}
// weave 5001
Value w7443(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// back 6217
Value w7538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53772 = c[0]; Value S44_53773 = c[1]; 
(void)({ const Value t105928 = p_53772; ({ const Value t105929[] = {row({-150.0, 4.0, -30.0, -99.0, 146.0, -99.0, 150.0, -30.0, 34.0, 99.0, -146.0, 99.0}), Value(9.0), TX(5614), TX(5883), Value(1.4)}; invoke(t105928, NM(509), SITE(69734), t105929, uint32_t(5)); }); });
(void)({ const Value t105930 = p_53772; ({ const Value t105931[] = {row({-141.0, 9.0, -27.0, -90.0, 137.0, -90.0, 141.0, -33.0, 30.0, 90.0, -137.0, 90.0}), Value(6.0), TX(6522), TX(4135)}; invoke(t105930, NM(509), SITE(69735), t105931, uint32_t(4)); }); });
(void)({ const Value t105932[] = {Value(34.0), Value(function(w7539, "", 2, {p_53772, S44_53773, self}, 2))}; call(G.rowOf_175, undefined, t105932, uint32_t(2)); });
(void)({ const Value t105933[] = {Value(20.0), Value(function(w7540, "", 2, {p_53772, self}, 2))}; call(G.rowOf_175, undefined, t105933, uint32_t(2)); });
double n3_53774 = ({ Value t105934 = get(S44_53773, NM(130), SITE(69736)); (num(t105934) / num(get(S44_53773, NM(2770), SITE(69737)))); });
Value e_53775 = ({ const Value t105935 = p_53772; ({ const Value t105936[] = {S44_53773, Value((206.0 / n3_53774)), Value(10.0)}; invoke(t105935, NM(529), SITE(69738), t105936, uint32_t(3)); }); });
{ Value i_53780 = Value(0.0);
for (; less(i_53780, Value(n3_53774), 2); (void)(i_53780 = add(i_53780, e_53775))) {
{
double f3_53781 = (num(i_53780) / n3_53774); bool r4_53782 = ({ double t105939 = ({ Value t105938 = i_53780; (num(t105938) * num(get(S44_53773, NM(2770), SITE(69739)))); }); less(Value(t105939), get(S44_53773, NM(24), SITE(69740)), 3); });
(void)({ const Value t105940 = p_53772; ({ const Value t105941[] = {Value(({ double t105943 = ({ Value t105942 = i_53780; (num(t105942) * num(get(S44_53773, NM(2770), SITE(69741)))); }); (t105943 / num(get(S44_53773, NM(2750), SITE(69742)))); })), Value((num(({ const Value t105944 = self; ({ const Value t105945[] = {Value(f3_53781)}; invoke(t105944, NM(481), SITE(69743), t105945, uint32_t(1)); }); })) - 6.0)), Value((num(({ const Value t105946 = self; ({ const Value t105947[] = {Value(f3_53781)}; invoke(t105946, NM(485), SITE(69744), t105947, uint32_t(1)); }); })) - 36.0)), Value(Jmin(12.0, (105.0 / n3_53774))), (r4_53782 ? TX(5655) : TX(6523)), ({ Obj* t105948 = object(2); copyInto(t105948, G.SQUARE_169); t105948->put(NM(2725), Value(0.2)); Value{t105948}; })}; invoke(t105940, NM(2747), SITE(69745), t105941, uint32_t(6)); }); });
}
} }
(void)({ const Value t105949 = p_53772; ({ const Value t105950[] = {add(TX(5602), get(S44_53773, NM(2750), SITE(69746))), Value((-88.0)), Value(78.0), Value(7.6), TX(6524)}; invoke(t105949, NM(440), SITE(69747), t105950, uint32_t(5)); }); });
return undefined;
}
// cell 6467
Value w7572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53896 = c[0]; Value m3_53897 = c[1]; Value f3_53898 = c[2]; Value c2_53899 = c[3]; Value t106300 = c[4]; if (t106300.undef()) t106300 = Value(26.0); Value n3_53900 = t106300; 
const Value t106303 = listOf(({ const Value t106301 = self; ({ const Value t106302[] = {m3_53897, f3_53898}; invoke(t106301, NM(887), SITE(69977), t106302, uint32_t(2)); }); })); Value x_53901 = element(t106303, 0.0); Value y_53902 = element(t106303, 1.0); Value w_53903 = ({ const Value t106304[] = {Value(20.0), Value(9.0), f3_53898}; call(G.mix_138, undefined, t106304, uint32_t(3)); }); double h4_53904 = ((100.0 / num(n3_53900)) * 0.74);
(void)({ const Value t106305 = p_53896; ({ const Value t106306[] = {listed({Value((num(x_53901) - ({ double t106307 = (num(w_53903) / 2.0); (t106307 * (less(m3_53897, Value(0.0), 0) ? 1.0 : 1.0)); }))), add(y_53902, Value((h4_53904 / 2.0))), add(x_53901, Value((num(w_53903) / 2.0))), add(y_53902, Value((h4_53904 / 2.0))), Value(({ Value t106308 = add(x_53901, Value((num(w_53903) / 2.0))); (num(t106308) - ((num(m3_53897) * h4_53904) * 0.6)); })), Value((num(y_53902) - (h4_53904 / 2.0))), Value(({ double t106309 = (num(x_53901) - (num(w_53903) / 2.0)); (t106309 - ((num(m3_53897) * h4_53904) * 0.6)); })), Value((num(y_53902) - (h4_53904 / 2.0)))})}; invoke(t106305, NM(314), SITE(69978), t106306, uint32_t(1)); }); });
(void)({ const Value t106310 = c2_53899; set(get(p_53896, NM(7), SITE(69979)), NM(27), t106310, SITE(69980)); t106310; });
(void)({ const Value t106311 = get(p_53896, NM(7), SITE(69981)); invoke(t106311, NM(204), SITE(69982), nullptr, uint32_t(0)); });
return undefined;
}
// v 7505
Value w7683(const Call& c) { Globals& G = *now_; (void)c;     Value t_54451 = c[0]; 
return Value((truthy(get(t_54451, NM(2543), SITE(71308))) ? 13.9 : (truthy(({ const Value t107744[] = {t_54451}; call(G.lit_238, undefined, t107744, uint32_t(1)); })) ? 12.3 : 0.0)));
}
// on 7762
Value w7712(const Call& c) { Globals& G = *now_; (void)c;     Value p_54587 = c[0]; Value v_54588 = c[1]; Value t_54589 = c[2]; 
Value I2_54590 = TX(6747); double n3_54592 = 38.0;
{ double i_54594 = 0.0;
for (; (i_54594 < n3_54592); (i_54594 = (i_54594 + 1.0))) {
(void)({ const Value t107946[] = {p_54587, Value(0.0), Value(4.2), Value((({ double t107948 = (i_54594 / n3_54592); (t107948 >= ({ Value t107947 = get(v_54588, NM(24), SITE(71473)); (num(t107947) / num(get(v_54588, NM(130), SITE(71474)))); })); }) ? 7.0 : 7.8)), Value(9.8), add(f7713((i_54594 / n3_54592)), Value(0.012)), Value((num(f7713(((i_54594 + 1.0) / n3_54592))) - 0.012)), (({ double t107950 = (i_54594 / n3_54592); (t107950 < ({ Value t107949 = get(v_54588, NM(0), SITE(71475)); (num(t107949) / num(get(v_54588, NM(130), SITE(71476)))); })); }) ? I2_54590 : TX(6748))}; call(G.wedge_217, undefined, t107946, uint32_t(8)); });
} }
{ double i_54595 = 0.0;
for (; ({ double t107952 = i_54595; (t107952 <= (num(get(v_54588, NM(130), SITE(71477))) / 1000.0)); }); (void)(i_54595 = (i_54595 + 2.0))) {
{
Value g_54596 = f7713(({ double t107953 = (i_54595 * 1000.0); (t107953 / num(get(v_54588, NM(130), SITE(71478)))); }));
(void)({ const Value t107954 = p_54587; ({ const Value t107955[] = {Value(i_54595), Value((std::cos(num(g_54596)) * 5.9)), Value((3.8 + (std::sin(num(g_54596)) * 5.7))), Value(1.1), I2_54590}; invoke(t107954, NM(2681), SITE(71479), t107955, uint32_t(5)); }); });
}
} }
(void)({ const Value t107956 = p_54587; ({ const Value t107957[] = {get(v_54588, NM(1119), SITE(71480)), Value(0.0), Value(1.4), Value(2.4), I2_54590, Value(0.0), made(SHAPE(1370), {Value(0.06)})}; invoke(t107956, NM(2754), SITE(71481), t107957, uint32_t(7)); }); });
(void)({ const Value t107958 = p_54587; ({ const Value t107959[] = {get(G.U_21, NM(126), SITE(71482)), Value(0.0), Value(3.6), Value(1.05), I2_54590}; invoke(t107958, NM(2791), SITE(71483), t107959, uint32_t(5)); }); });
(void)({ const Value t107960 = p_54587; ({ const Value t107961[] = {TX(5976), Value((-8.8)), Value((-4.6)), Value(1.5), I2_54590}; invoke(t107960, NM(1630), SITE(71484), t107961, uint32_t(5)); }); });
(void)({ const Value t107962 = p_54587; ({ const Value t107963[] = {Value(Jround(num(get(v_54588, NM(777), SITE(71485))))), Value((-6.4)), Value((-4.6)), Value(1.3), I2_54590, Value(0.0)}; invoke(t107962, NM(2754), SITE(71486), t107963, uint32_t(6)); }); });
(void)({ const Value t107964 = p_54587; ({ const Value t107965[] = {TX(5977), Value(6.0), Value((-4.6)), Value(1.5), I2_54590}; invoke(t107964, NM(1630), SITE(71487), t107965, uint32_t(5)); }); });
(void)({ const Value t107966 = p_54587; ({ const Value t107967[] = {Value(Jround(num(get(v_54588, NM(2544), SITE(71488))))), Value(8.6), Value((-4.6)), Value(1.3), I2_54590, Value(0.0)}; invoke(t107966, NM(2754), SITE(71489), t107967, uint32_t(6)); }); });
return undefined;
}
// function 8643
Value w7821(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t109157 = self; ({ const Value t109158[] = {(truthy(get(global(NM(5), SITE(72647)), NM(1167), SITE(72648))) ? TX(6816) : TX(6817))}; invoke(t109157, NM(2255), SITE(72649), t109158, uint32_t(1)); }); });
(void)({ const double t109159 = 0.0; set(self, NM(1294), Value(t109159), SITE(72650)); t109159; });
if (truthy(get(global(NM(5), SITE(72651)), NM(1167), SITE(72652)))) {
(void)({ const Value t109160 = self; ({ const Value t109161[] = {Value(true)}; invoke(t109160, NM(2539), SITE(72653), t109161, uint32_t(1)); }); });
}
return undefined;
}
// place 9693
Value w7913(const Call& c) { (void)c;     Value g_55379 = c[0]; 
double a2_55380 = (num(g_55379) * num(g_55379));
return Value((((0.21 * Jsign(num(g_55379))) * a2_55380) / (a2_55380 + 1.35)));
}
// rear 11089
Value w8049(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56202 = c[0]; 
Value d_56203 = ({ const Value t111273[] = {Value((-66.0)), Value(38.0), Value(66.0), Value(98.0)}; call(G.bx2_415, undefined, t111273, uint32_t(4)); });
(void)({ const Value t111274 = P15_56202; ({ const Value t111275[] = {d_56203, TX(120)}; invoke(t111274, NM(116), SITE(74113), t111275, uint32_t(2)); }); });
(void)({ const Value t111276[] = {P15_56202, d_56203, Value(38.0), Value(98.0)}; call(G.shade_440, undefined, t111276, uint32_t(4)); });
(void)({ const Value t111277 = P15_56202; ({ const Value t111278[] = {({ const Value t111279[] = {Value((-48.0)), Value(44.0), Value(48.0), Value(92.0)}; call(G.bx2_415, undefined, t111279, uint32_t(4)); }), Value(1.0), TX(123), Value(0.8)}; invoke(t111277, NM(117), SITE(74114), t111278, uint32_t(4)); }); });
(void)({ const Value t111280 = P15_56202; ({ const Value t111281[] = {({ const Value t111282[] = {Value((-66.0)), Value(92.0), Value(66.0), Value(97.0)}; call(G.bx2_415, undefined, t111282, uint32_t(4)); }), G.GOLD__426}; invoke(t111280, NM(116), SITE(74115), t111281, uint32_t(2)); }); });
(void)({ const Value t111283 = P15_56202; ({ const Value t111284[] = {({ const Value t111285[] = {Value((-44.0)), Value(72.0), Value(44.0), Value(86.0)}; call(G.bx2_415, undefined, t111285, uint32_t(4)); }), G.GOLD__426, Value(0.9)}; invoke(t111283, NM(116), SITE(74116), t111284, uint32_t(3)); }); });
{ double x_56204 = (-40.0);
for (; (x_56204 < 44.0); (void)(x_56204 = (x_56204 + 10.0))) {
(void)({ const Value t111287 = P15_56202; ({ const Value t111288[] = {glue({TX(89), Value(x_56204), TX(6919), Value((x_56204 + 5.0)), TX(150), Value((x_56204 + 10.0)), TX(6920)}), Value(1.0), TX(120), Value(1.0)}; invoke(t111287, NM(117), SITE(74117), t111288, uint32_t(4)); }); });
} }
(void)({ const Value t111289[] = {P15_56202, Value(51.0), Value(60.0), Value(11.0), Value(26.0)}; call(G.lamps_438, undefined, t111289, uint32_t(5)); });
(void)({ const Value t111290 = P15_56202; ({ const Value t111291[] = {Value(0.0), Value(57.0), Value(34.0), Value(17.0)}; invoke(t111290, NM(136), SITE(74118), t111291, uint32_t(4)); }); });
return undefined;
}
// built 11107
Value w8051(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56207 = c[0]; 
(void)({ const Value t111299 = K2_56207; ({ const Value t111300[] = {listed({Value(54.0), Value(55.0), Value(12.0)}), listed({Value(266.0), Value(0.0), Value(10.0)})}; invoke(t111299, NM(1854), SITE(74121), t111300, uint32_t(2)); }); });
(void)({ const Value t111301[] = {K2_56207, Value(112.0), Value(24.0), Value(0.0), Value(10.0)}; call(G.roll_435, undefined, t111301, uint32_t(5)); });
(void)({ const Value t111302[] = {Value(function(w8052, "", 1, {K2_56207}, 2))}; call(G.both_434, undefined, t111302, uint32_t(1)); });
Value arc2_56208 = Value(array()); double R6_56209 = 28.0;
{ double i_56211 = 0.0;
for (; (i_56211 <= 6.0); (i_56211 = (i_56211 + 1.0))) {
{
double a2_56212 = (((15.0 + (i_56211 * 26.0)) * M_PI) / 180.0);
(void)({ const Value t111304 = arc2_56208; ({ const Value t111305[] = {listed({Value((112.0 + (R6_56209 * std::cos(a2_56212)))), listed({listed({Value((-7.5)), Value((24.0 + (R6_56209 * std::sin(a2_56212))))}), listed({Value(7.5), Value((24.0 + (R6_56209 * std::sin(a2_56212))))})})})}; invoke(t111304, NM(2), SITE(74122), t111305, uint32_t(1)); }); });
}
} }
(void)({ const Value t111306[] = {K2_56207, arc2_56208, TX(120), listed({Value(112.0), Value(24.0)})}; call(G.skin_436, undefined, t111306, uint32_t(4)); });
(void)({ const Value t111307 = K2_56207; ({ const Value t111308[] = {listed({listed({Value(104.0), Value(50.0), Value(0.0), Value(7.0), Value(15.0)}), listed({Value(103.0), Value(60.0), Value(0.0), Value(9.0), Value(25.0)}), listed({Value(98.0), Value(78.0), Value(0.0), Value(10.0), Value(41.0)}), listed({Value(90.0), Value(98.0), Value(0.0), Value(8.0), Value(55.0)}), listed({Value(87.0), Value(103.0), Value(0.0), Value(5.0), Value(55.0)})}), TX(120), Value(16.0), Value(1.0), Value(0.3)}; invoke(t111307, NM(496), SITE(74123), t111308, uint32_t(5)); }); });
(void)({ const Value t111309 = K2_56207; ({ const Value t111310[] = {listed({listed({Value(108.0), Value(82.0), Value(0.0), Value(10.0), Value(10.0)}), listed({Value(117.0), Value(82.0), Value(0.0), Value(10.0), Value(10.0)})}), G.CHROME_417, Value(14.0), Value(1.0), Value(0.1)}; invoke(t111309, NM(496), SITE(74124), t111310, uint32_t(5)); }); });
(void)({ const Value t111311 = K2_56207; ({ const Value t111312[] = {listed({listed({Value(118.4), Value(74.0), Value((-8.0))}), listed({Value(118.4), Value(74.0), Value(8.0)}), listed({Value(118.4), Value(90.0), Value(8.0)}), listed({Value(118.4), Value(90.0), Value((-8.0))})}), TX(132), listed({Value(1.0), Value(0.0), Value(0.0)})}; invoke(t111311, NM(1962), SITE(74125), t111312, uint32_t(3)); }); });
(void)({ const Value t111313[] = {Value(function(w8053, "", 1, {K2_56207}, 2))}; call(G.both_434, undefined, t111313, uint32_t(1)); });
(void)({ const Value t111314[] = {Value(function(w8054, "", 1, {K2_56207}, 2))}; call(G.both_434, undefined, t111314, uint32_t(1)); });
(void)({ const Value t111315[] = {K2_56207, listed({Value(89.0), Value(104.0), Value((-53.0))}), listed({Value(89.0), Value(104.0), Value(53.0)}), Value(1.6), G.CHROME_417}; call(G.rod_433, undefined, t111315, uint32_t(5)); });
(void)({ const Value t111316[] = {K2_56207, listed({Value(71.0), Value(178.0), Value((-55.0))}), listed({Value(71.0), Value(178.0), Value(55.0)}), Value(1.6), G.CHROME_417}; call(G.rod_433, undefined, t111316, uint32_t(5)); });
(void)({ const Value t111317[] = {K2_56207, Value((-146.0)), Value(30.0), Value((-58.0)), Value(92.0), Value(37.0), Value(58.0), G.FLOOR_422}; call(G.box2_432, undefined, t111317, uint32_t(8)); });
(void)({ const Value t111318[] = {Value(function(w8055, "", 1, {K2_56207}, 2))}; call(G.both_434, undefined, t111318, uint32_t(1)); });
(void)({ const Value t111319[] = {Value(function(w8056, "", 1, {K2_56207}, 2))}; call(G.both_434, undefined, t111319, uint32_t(1)); });
(void)({ const Value t111320[] = {K2_56207, Value((-146.0)), Value(38.0), Value((-60.0)), Value((-141.0)), Value(98.0), Value(60.0), TX(120)}; call(G.box2_432, undefined, t111320, uint32_t(8)); });
(void)({ const Value t111321 = K2_56207; ({ const Value t111322[] = {listed({listed({Value((-146.6)), Value(39.0), Value((-66.0))}), listed({Value((-146.6)), Value(39.0), Value(66.0)}), listed({Value((-146.6)), Value(98.0), Value(66.0)}), listed({Value((-146.6)), Value(98.0), Value((-66.0))})}), TX(104), listed({Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t111321, NM(1962), SITE(74126), t111322, uint32_t(3)); }); });
(void)({ const Value t111323 = K2_56207; ({ const Value t111324[] = {listed({listed({Value((-68.0)), Value(66.0), Value((-58.0)), Value(6.0), Value(23.0)}), listed({Value((-68.0)), Value(66.0), Value(58.0), Value(6.0), Value(23.0)})}), G.RED4_420, Value(10.0), Value(1.0), Value(0.1)}; invoke(t111323, NM(496), SITE(74127), t111324, uint32_t(5)); }); });
(void)({ const Value t111325 = K2_56207; ({ const Value t111326[] = {listed({listed({Value((-100.0)), Value(72.0), Value(0.0), Value(6.0), Value(57.0)}), listed({Value((-106.0)), Value(120.0), Value(0.0), Value(5.0), Value(57.0)})}), G.RED4_420, Value(12.0), Value(1.0), Value(0.4)}; invoke(t111325, NM(496), SITE(74128), t111326, uint32_t(5)); }); });
(void)({ const Value t111327[] = {K2_56207, Value((-98.0)), Value(38.0), Value((-58.0)), Value((-52.0)), Value(62.0), Value(58.0), G.DARK3_418}; call(G.box2_432, undefined, t111327, uint32_t(8)); });
(void)({ const Value t111328[] = {K2_56207, Value(18.0), Value(37.0), Value((-13.0)), Value(48.0), Value(66.0), Value(13.0), G.DARK3_418}; call(G.box2_432, undefined, t111328, uint32_t(8)); });
(void)({ const Value t111329 = K2_56207; ({ const Value t111330[] = {listed({listed({Value(14.0), Value(72.0), Value(0.0), Value(5.0), Value(18.0)}), listed({Value(52.0), Value(72.0), Value(0.0), Value(5.0), Value(17.0)})}), G.RED4_420, Value(10.0), Value(1.0), Value(0.4)}; invoke(t111329, NM(496), SITE(74129), t111330, uint32_t(5)); }); });
(void)({ const Value t111331[] = {K2_56207, listed({Value(97.0), Value(80.0), Value(0.0)}), listed({Value(86.0), Value(104.0), Value(0.0)}), Value(2.0), G.DARK3_418}; call(G.rod_433, undefined, t111331, uint32_t(5)); });
(void)({ const Value t111332[] = {K2_56207, listed({Value(82.0), Value(104.0), Value((-33.0))}), listed({Value(82.0), Value(104.0), Value(33.0)}), Value(1.7), G.DARK3_418}; call(G.rod_433, undefined, t111332, uint32_t(5)); });
(void)({ const Value t111333[] = {K2_56207, listed({Value((-150.0)), Value(34.0), Value((-60.0))}), listed({Value((-150.0)), Value(34.0), Value(60.0)}), Value(3.0), G.CHROME_417, Value(8.0)}; call(G.rod_433, undefined, t111333, uint32_t(6)); });
(void)({ const Value t111334[] = {K2_56207, Value((-152.0)), Value(86.0), Value(182.0), Value(65.0), Value(13.0), TX(120), Value(9.0), G.GOLD2_421}; call(G.roof_437, undefined, t111334, uint32_t(9)); });
(void)({ const Value t111335[] = {K2_56207, Value(58.0), Value(194.0), Value((-21.0)), Value(64.0), Value(207.0), Value(21.0), TX(6922)}; call(G.box2_432, undefined, t111335, uint32_t(8)); });
return undefined;
}
// back 13106
Value w8216(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56646 = c[0]; 
(void)({ const Value t113407 = P15_56646; ({ const Value t113408[] = {({ const Value t113409[] = {Value((-46.0)), Value(262.0), Value(46.0), Value(284.0), Value(3.0)}; call(G.bx3_445, undefined, t113409, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t113407, NM(116), SITE(74725), t113408, uint32_t(2)); }); });
(void)({ const Value t113410 = P15_56646; ({ const Value t113411[] = {({ const Value t113412[] = {Value((-40.0)), Value(266.0), Value(40.0), Value(280.0), Value(2.0)}; call(G.bx3_445, undefined, t113412, uint32_t(5)); }), listed({Value(190.0), Value(110.0), Value(40.0)}), Value(0.35)}; invoke(t113410, NM(116), SITE(74726), t113411, uint32_t(3)); }); });
(void)({ const Value t113413[] = {P15_56646, ({ const Value t113414[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx3_445, undefined, t113414, uint32_t(5)); }), Value(190.0), Value(252.0), Value(3.0)}; call(G.one_488, undefined, t113413, uint32_t(5)); });
(void)({ const Value t113415 = P15_56646; ({ const Value t113416[] = {({ const Value t113417[] = {Value((-88.0)), Value(58.0), Value(88.0), Value(176.0), Value(4.0)}; call(G.bx3_445, undefined, t113417, uint32_t(5)); }), Value(0.8), TX(123), Value(0.6)}; invoke(t113415, NM(117), SITE(74727), t113416, uint32_t(4)); }); });
(void)({ const Value t113418[] = {P15_56646, Value((-80.0)), Value((-34.0)), Value(62.0), Value(100.0), Value(7.0)}; call(G.vents_508, undefined, t113418, uint32_t(6)); });
(void)({ const Value t113419 = P15_56646; ({ const Value t113420[] = {({ const Value t113421[] = {Value((-8.0)), Value(170.0), Value(8.0), Value(173.0), Value(1.0)}; call(G.bx3_445, undefined, t113421, uint32_t(5)); }), TX(119)}; invoke(t113419, NM(116), SITE(74728), t113420, uint32_t(2)); }); });
(void)({ const Value t113422[] = {P15_56646, listed({listed({Value(66.0), Value(118.0)}), listed({Value(118.0), Value(118.0)}), listed({Value(118.0), Value(134.0)}), listed({Value(66.0), Value(134.0)})}), TX(7057), Value(false), Value(1.0), TX(119)}; call(G.lam_7263, undefined, t113422, uint32_t(6)); });
(void)({ const Value t113423 = P15_56646; ({ const Value t113424[] = {Value(44.0), Value(84.0), Value(44.0), Value(22.0)}; invoke(t113423, NM(136), SITE(74729), t113424, uint32_t(4)); }); });
(void)({ const Value t113425 = P15_56646; ({ const Value t113426[] = {({ const Value t113427[] = {Value(22.8), Value(73.8), Value(65.2), Value(94.2), Value(1.0)}; call(G.bx3_445, undefined, t113427, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t113425, NM(116), SITE(74730), t113426, uint32_t(2)); }); });
(void)({ const Value t113428[] = {P15_56646, Value(38.0), Value(58.0), TX(119), Value(123.0), Value(114.0), Value(0.0)}; call(G.bump_7266, undefined, t113428, uint32_t(7)); });
(void)({ const Value t113429 = P15_56646; ({ const Value t113430[] = {({ const Value t113431[] = {Value(94.0), Value(288.0), Value(102.0), Value(292.0), Value(1.0)}; call(G.bx3_445, undefined, t113431, uint32_t(5)); }), TX(59)}; invoke(t113429, NM(129), SITE(74731), t113430, uint32_t(2)); }); });
(void)({ const Value t113432 = P15_56646; ({ const Value t113433[] = {TX(287), ({ const Value t113434[] = {Value((-14.0)), Value(178.0), Value(14.0), Value(181.6), Value(1.0)}; call(G.bx3_445, undefined, t113434, uint32_t(5)); })}; invoke(t113432, NM(133), SITE(74732), t113433, uint32_t(2)); }); });
(void)({ const Value t113435[] = {P15_56646, Value((-92.0)), Value(35.0), Value(5.0)}; call(G.pipe_460, undefined, t113435, uint32_t(4)); });
return undefined;
}
// function 13164
Value w8222(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56653 = c.fn->held_()[0];   
for (Walk t113501(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t113501.next();) { Value x_56655 = t113501.now();
(void)({ const Value t113502 = P15_56653; ({ const Value t113503[] = {({ const Value t113504[] = {Value((num(x_56655) - 15.0)), Value(120.0), add(x_56655, Value(15.0)), Value(178.0), Value(8.0)}; call(G.bx3_445, undefined, t113504, uint32_t(5)); }), listed({Value(22.0), Value(28.0), Value(32.0)}), Value(0.75)}; invoke(t113502, NM(116), SITE(74752), t113503, uint32_t(3)); }); });
}
(void)({ const Value t113505 = P15_56653; ({ const Value t113506[] = {({ const Value t113507[] = {Value((-110.0)), Value(256.0), Value(110.0), Value(262.0)}; call(G.bx3_445, undefined, t113507, uint32_t(4)); }), listed({Value(230.0), Value(226.0), Value(206.0)}), Value(0.14)}; invoke(t113505, NM(116), SITE(74753), t113506, uint32_t(3)); }); });
return undefined;
}
// nose 14446
Value w8318(const Call& c) { (void)c;     Value P15_56882 = c[0]; 
(void)f135(P15_56882, TX(120), made(SHAPE(1435), {Value(304.0)}));
return undefined;
}
// nose 14709
Value w8342(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56936 = c[0]; 
(void)({ Value t114979 = listed({Value(168.0), Value(60.0), Value(258.0), Value(60.0), Value(7.0), Value(0.0), Value(0.0)}); f115(P15_56936, t114979, made(SHAPE(11), {Value(0.0), Value(2.6)})); });
(void)({ const Value t114980 = P15_56936; ({ const Value t114981[] = {TX(7143), Value(1.4), TX(70), Value(0.9)}; invoke(t114980, NM(117), SITE(75195), t114981, uint32_t(4)); }); });
(void)({ const Value t114982 = P15_56936; ({ const Value t114983[] = {({ const Value t114984[] = {Value(36.0), Value(262.0), Value(50.0), Value(270.0), Value(2.0)}; call(G.bx3_445, undefined, t114984, uint32_t(5)); }), TX(70)}; invoke(t114982, NM(129), SITE(75196), t114983, uint32_t(2)); }); });
(void)({ const Value t114985 = P15_56936; ({ const Value t114986[] = {({ const Value t114987[] = {Value(37.4), Value(263.4), Value(48.6), Value(268.6), Value(1.4)}; call(G.bx3_445, undefined, t114987, uint32_t(5)); }), TX(118), Value(0.8)}; invoke(t114985, NM(129), SITE(75197), t114986, uint32_t(3)); }); });
(void)f139(P15_56936);
(void)f138(P15_56936, 76.0, 58.0, 34.0, Value(1.0));
(void)({ const Value t114988 = P15_56936; ({ const Value t114989[] = {({ const Value t114990[] = {Value((-78.0)), Value(48.0), Value(78.0), Value(60.0), Value(3.0)}; call(G.bx3_445, undefined, t114990, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t114988, NM(116), SITE(75198), t114989, uint32_t(2)); }); });
(void)({ const Value t114991 = P15_56936; ({ const Value t114992[] = {({ const Value t114993[] = {Value(56.0), Value(116.0), Value(96.0), Value(121.0), Value(5.0)}; call(G.bx3_445, undefined, t114993, uint32_t(5)); }), TX(120)}; invoke(t114991, NM(129), SITE(75199), t114992, uint32_t(2)); }); });
Value h4_56937 = ({ const Value t114994[] = {listed({Value((-33.0)), Value(74.0), Value(5.0)}), listed({Value(33.0), Value(74.0), Value(5.0)}), listed({Value(36.0), Value(120.0), Value(8.0)}), listed({Value(31.0), Value(164.0), Value(12.0)}), listed({Value((-31.0)), Value(164.0), Value(12.0)}), listed({Value((-36.0)), Value(120.0), Value(8.0)})}; call(G.pp_444, undefined, t114994, uint32_t(6)); });
(void)({ const Value t114995 = P15_56936; ({ const Value t114996[] = {h4_56937, TX(120)}; invoke(t114995, NM(116), SITE(75200), t114996, uint32_t(2)); }); });
(void)({ const Value t114997 = P15_56936; ({ const Value t114998[] = {h4_56937, Value(74.0), Value(166.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.4), G.SH_453, Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t114997, NM(127), SITE(75201), t114998, uint32_t(4)); }); });
(void)({ const Value t114999 = P15_56936; ({ const Value t115000[] = {h4_56937, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.2), G.SH_453, Value(0.0)}), listed({Value(0.8), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.4)})})}; invoke(t114999, NM(131), SITE(75202), t115000, uint32_t(4)); }); });
(void)({ const Value t115001 = P15_56936; ({ const Value t115002[] = {h4_56937, Value(0.6), TX(123), Value(0.7)}; invoke(t115001, NM(117), SITE(75203), t115002, uint32_t(4)); }); });
Value g_56938 = ({ const Value t115003[] = {Value(82.0), Value(25.0), Value(144.0), Value(24.0), Value(5.0)}; call(G.pan_447, undefined, t115003, uint32_t(5)); });
(void)({ const Value t115004[] = {P15_56936, g_56938, Value(82.0), Value(144.0)}; call(G.hole_470, undefined, t115004, uint32_t(4)); });
(void)({ const Value t115005[] = {P15_56936, Value(84.0), Value(122.0), Value(9.0), Value(23.0), Value(23.0), TX(129), Value(0.6), Value(0.9)}; call(G.slats_469, undefined, t115005, uint32_t(9)); });
(void)({ const Value t115006 = P15_56936; ({ const Value t115007[] = {g_56938, Value(0.7), TX(70), Value(0.7)}; invoke(t115006, NM(117), SITE(75204), t115007, uint32_t(4)); }); });
(void)f97(P15_56936, ({ const Value t115008[] = {listed({Value(5.0), Value(126.0), Value(2.0)}), listed({Value(23.0), Value(126.0), Value(3.0)}), listed({Value(23.0), Value(140.0), Value(4.0)}), listed({Value(5.0), Value(138.0), Value(2.0)})}; call(G.pp_444, undefined, t115008, uint32_t(4)); }), Value(126.0), Value(140.0), Value(14.0), Value(132.6), 5.0, undefined);
(void)({ const Value t115009 = P15_56936; ({ const Value t115010[] = {TX(143), ({ const Value t115011[] = {Value(78.0), Value(160.0), Value(92.0), Value(166.0), Value(1.4)}; call(G.bx3_445, undefined, t115011, uint32_t(5)); })}; invoke(t115009, NM(133), SITE(75205), t115010, uint32_t(2)); }); });
Value w_56939 = ({ const Value t115012[] = {Value((-30.0)), Value(50.0), Value(30.0), Value(76.0), Value(3.0)}; call(G.bx3_445, undefined, t115012, uint32_t(5)); });
(void)({ const Value t115013 = P15_56936; ({ const Value t115014[] = {w_56939, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t115013, NM(116), SITE(75206), t115014, uint32_t(2)); }); });
{ double x_56940 = (-24.0);
for (; (x_56940 < 30.0); (void)(x_56940 = (x_56940 + 8.0))) {
(void)({ const Value t115016 = P15_56936; ({ const Value t115017[] = {glue({TX(89), Value(x_56940), TX(7144), Value(x_56940), TX(7145)}), Value(0.9), TX(70), Value(0.6)}; invoke(t115016, NM(117), SITE(75207), t115017, uint32_t(4)); }); });
} }
(void)({ const Value t115018 = P15_56936; ({ const Value t115019[] = {w_56939, Value(0.6), TX(70), Value(0.7)}; invoke(t115018, NM(117), SITE(75208), t115019, uint32_t(4)); }); });
(void)({ const Value t115020 = P15_56936; ({ const Value t115021[] = {({ const Value t115022[] = {Value(36.0), Value(150.0), Value(42.0), Value(252.0), Value(2.0)}; call(G.bx3_445, undefined, t115022, uint32_t(5)); }), TX(119)}; invoke(t115020, NM(116), SITE(75209), t115021, uint32_t(2)); }); });
(void)({ const Value t115023 = P15_56936; ({ const Value t115024[] = {({ const Value t115025[] = {Value(34.0), Value(170.0), Value(44.0), Value(214.0), Value(3.0)}; call(G.bx3_445, undefined, t115025, uint32_t(5)); }), TX(129)}; invoke(t115023, NM(116), SITE(75210), t115024, uint32_t(2)); }); });
(void)({ const Value t115026[] = {P15_56936, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(false), Value(14.0)}; call(G.bigear_490, undefined, t115026, uint32_t(7)); });
return undefined;
}
// back 15522
Value w8390(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57105 = c[0]; 
(void)({ const Value t116052 = P15_57105; ({ const Value t116053[] = {({ const Value t116054[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx3_445, undefined, t116054, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t116052, NM(116), SITE(75617), t116053, uint32_t(3)); }); });
(void)f96(P15_57105, TX(60), Value(56.0), 76.0, 10.0, TX(152), undefined);
(void)f96(P15_57105, TX(143), Value(56.0), 56.0, 4.6, TX(119), undefined);
(void)({ const Value t116055 = P15_57105; ({ const Value t116056[] = {({ const Value t116057[] = {Value(46.0), Value(34.0), Value(90.0), Value(38.0), Value(8.0)}; call(G.pan_447, undefined, t116057, uint32_t(5)); }), Value(0.7), TX(123), Value(0.7)}; invoke(t116055, NM(117), SITE(75618), t116056, uint32_t(4)); }); });
(void)({ const Value t116058[] = {P15_57105, Value((-24.0)), Value(24.0), Value(52.0), Value(62.0), Value(3.0)}; call(G.vents_508, undefined, t116058, uint32_t(6)); });
(void)({ const Value t116059[] = {P15_57105, Value(29.0), Value(42.0), TX(129), Value(73.0), Value(66.0)}; call(G.bump_7266, undefined, t116059, uint32_t(6)); });
(void)({ const Value t116060 = P15_57105; ({ const Value t116061[] = {TX(287), ({ const Value t116062[] = {Value((-10.0)), Value(82.0), Value(10.0), Value(85.0), Value(1.2)}; call(G.bx3_445, undefined, t116062, uint32_t(5)); })}; invoke(t116060, NM(133), SITE(75619), t116061, uint32_t(2)); }); });
return undefined;
}
// function 16234
Value w8459(const Call& c) { (void)c;     Value q2_57240 = c[0]; 
Value hard_57241 = ({ const Value t116752 = q2_57240; ({ const Value t116753[] = {TX(253)}; invoke(t116752, NM(202), SITE(75816), t116753, uint32_t(1)); }); }); const Value t116760 = listOf(({ const Value t116758 = ({ const Value t116756 = ({ const Value t116754 = q2_57240; ({ const Value t116755[] = {TX(253), TX(2)}; invoke(t116754, NM(1662), SITE(75817), t116755, uint32_t(2)); }); }); ({ const Value t116757[] = {TX(1)}; invoke(t116756, NM(20), SITE(75818), t116757, uint32_t(1)); }); }); ({ const Value t116759[] = {global(NM(305), SITE(75819))}; invoke(t116758, NM(16), SITE(75820), t116759, uint32_t(1)); }); })); Value x_57242 = element(t116760, 0.0); Value y_57243 = element(t116760, 1.0);
return made(SHAPE(1438), {x_57242, y_57243, hard_57241});
}
// rear 16456
Value w8477(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57306 = c[0]; 
Value B14_57307 = ({ const Value t117166[] = {G.S22_584, TX(7352)}; call(G.hull_578, undefined, t117166, uint32_t(2)); });
(void)({ const Value t117167 = P15_57306; ({ const Value t117168[] = {Value(80.3), Value(35.7), Value(29.5)}; invoke(t117167, NM(150), SITE(75961), t117168, uint32_t(3)); }); });
(void)({ const Value t117169 = P15_57306; ({ const Value t117170[] = {({ const Value t117171[] = {TX(7353)}; call(G.m_577, undefined, t117171, uint32_t(1)); }), TX(70)}; invoke(t117169, NM(116), SITE(75962), t117170, uint32_t(2)); }); });
(void)({ const Value t117172 = P15_57306; ({ const Value t117173[] = {B14_57307}; invoke(t117172, NM(116), SITE(75963), t117173, uint32_t(1)); }); });
(void)({ const Value t117174[] = {P15_57306, B14_57307, Value(193.7), Value(121.3), Value(18.0), Value(62.0)}; call(G.round3_581, undefined, t117174, uint32_t(6)); });
(void)({ const Value t117175 = P15_57306; ({ const Value t117176[] = {({ const Value t117177[] = {TX(7354)}; call(G.m_577, undefined, t117177, uint32_t(1)); }), TX(70)}; invoke(t117175, NM(116), SITE(75964), t117176, uint32_t(2)); }); });
(void)({ const Value t117178 = P15_57306; ({ const Value t117179[] = {({ const Value t117180[] = {TX(7355)}; call(G.m_577, undefined, t117180, uint32_t(1)); }), Value(89.0), Value(117.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t117178, NM(127), SITE(75965), t117179, uint32_t(4)); }); });
(void)({ const Value t117181 = P15_57306; ({ const Value t117182[] = {({ const Value t117183[] = {TX(7356)}; call(G.s_576, undefined, t117183, uint32_t(1)); }), Value(95.0), Value(116.0), listed({listed({Value(0.0), listed({Value(22.0), Value(27.0), Value(31.0)})}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)})})})}; invoke(t117181, NM(135), SITE(75966), t117182, uint32_t(4)); }); });
(void)({ const Value t117184 = P15_57306; ({ const Value t117185[] = {TX(7357), Value(0.5), TX(70), Value(0.9)}; invoke(t117184, NM(128), SITE(75967), t117185, uint32_t(4)); }); });
(void)({ const Value t117186 = P15_57306; ({ const Value t117187[] = {({ const Value t117188[] = {TX(7358)}; call(G.s_576, undefined, t117188, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.45), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117186, NM(135), SITE(75968), t117187, uint32_t(4)); }); });
(void)({ const Value t117189 = P15_57306; ({ const Value t117190[] = {({ const Value t117191[] = {TX(7359)}; call(G.s_576, undefined, t117191, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t117189, NM(128), SITE(75969), t117190, uint32_t(4)); }); });
(void)({ const Value t117192 = P15_57306; ({ const Value t117193[] = {TX(7360), Value(0.3), TX(123), Value(0.4)}; invoke(t117192, NM(128), SITE(75970), t117193, uint32_t(4)); }); });
(void)({ const Value t117194 = P15_57306; ({ const Value t117195[] = {({ const Value t117196[] = {TX(7361)}; call(G.s_576, undefined, t117196, uint32_t(1)); }), Value(74.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117194, NM(135), SITE(75971), t117195, uint32_t(4)); }); });
Value K2_57308 = ({ const Value t117197[] = {TX(7362)}; call(G.m_577, undefined, t117197, uint32_t(1)); });
(void)({ const Value t117198 = P15_57306; ({ const Value t117199[] = {K2_57308, Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.7), TX(113), Value(0.32)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117198, NM(127), SITE(75972), t117199, uint32_t(4)); }); });
(void)({ const Value t117200 = P15_57306; ({ const Value t117201[] = {({ const Value t117202[] = {TX(7363)}; call(G.s_576, undefined, t117202, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t117200, NM(117), SITE(75973), t117201, uint32_t(4)); }); });
(void)({ const Value t117203 = P15_57306; ({ const Value t117204[] = {({ const Value t117205[] = {TX(7364)}; call(G.s_576, undefined, t117205, uint32_t(1)); }), Value(0.3), TX(123), Value(0.5)}; invoke(t117203, NM(117), SITE(75974), t117204, uint32_t(4)); }); });
(void)({ const Value t117206 = P15_57306; ({ const Value t117207[] = {TX(287), ({ const Value t117208[] = {TX(7365)}; call(G.m_577, undefined, t117208, uint32_t(1)); }), TX(6947)}; invoke(t117206, NM(133), SITE(75975), t117207, uint32_t(3)); }); });
Value G23_57309 = ({ const Value t117209[] = {TX(7366)}; call(G.s_576, undefined, t117209, uint32_t(1)); });
(void)({ const Value t117210 = P15_57306; ({ const Value t117211[] = {G23_57309, TX(70)}; invoke(t117210, NM(129), SITE(75976), t117211, uint32_t(2)); }); });
{ double q2_57312 = 0.0;
for (; (q2_57312 < 15.0); (q2_57312 = (q2_57312 + 1.0))) {
for (Walk t117213(listed({Value(1.0), Value((-1.0))})); t117213.next();) { Value e_57313 = t117213.now();
{
double x_57314 = (34.0 + (q2_57312 * 2.1)); double y02_57315 = Jmax(72.6, (82.4 - (Jmax(0.0, (x_57314 - 31.0)) * 0.88))); double y12_57316 = 81.6;
if (((y12_57316 - y02_57315) > 1.0)) {
(void)({ const Value t117214 = P15_57306; ({ const Value t117215[] = {glue({TX(89), Value(x_57314), TX(1), Value((less(e_57313, Value(0.0), 1) ? y02_57315 : y12_57316)), TX(69), Value(Jmin(66.0, (x_57314 + ((y12_57316 - y02_57315) * 0.7)))), TX(1), Value((less(e_57313, Value(0.0), 1) ? y12_57316 : y02_57315))}), Value(0.22), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.55)}; invoke(t117214, NM(128), SITE(75977), t117215, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t117216 = P15_57306; ({ const Value t117217[] = {G23_57309, Value(0.35), TX(123), Value(0.8)}; invoke(t117216, NM(128), SITE(75978), t117217, uint32_t(4)); }); });
(void)({ const Value t117218 = P15_57306; ({ const Value t117219[] = {({ const Value t117220[] = {Value(72.4), Value(81.0), Value(8.6)}; call(G.ring_579, undefined, t117220, uint32_t(3)); }), listed({Value(14.0), Value(13.0), Value(14.0)})}; invoke(t117218, NM(129), SITE(75979), t117219, uint32_t(2)); }); });
(void)({ const Value t117221 = P15_57306; ({ const Value t117222[] = {TX(60), ({ const Value t117223[] = {Value(72.4), Value(81.0), Value(7.0)}; call(G.ring_579, undefined, t117223, uint32_t(3)); }), listed({Value(136.0), Value(14.0), Value(18.0)})}; invoke(t117221, NM(133), SITE(75980), t117222, uint32_t(3)); }); });
{ double q2_57317 = 0.0;
for (; (q2_57317 < 24.0); (q2_57317 = (q2_57317 + 1.0))) {
{
double a2_57318 = ((q2_57317 * M_PI) / 12.0); double c2_57319 = std::cos(a2_57318); double t_57320 = std::sin(a2_57318);
(void)({ const Value t117225 = P15_57306; ({ const Value t117226[] = {({ const Value t117227[] = {Value((72.4 + (c2_57319 * 5.4))), Value((81.0 + (t_57320 * 5.4))), Value(0.42)}; call(G.ring_579, undefined, t117227, uint32_t(3)); }), listed({Value(206.0), Value(58.0), Value(50.0)}), Value(0.7)}; invoke(t117225, NM(129), SITE(75981), t117226, uint32_t(3)); }); });
}
} }
(void)({ const Value t117228 = P15_57306; ({ const Value t117229[] = {TX(143), ({ const Value t117230[] = {Value(72.4), Value(81.0), Value(3.7)}; call(G.ring_579, undefined, t117230, uint32_t(3)); }), listed({Value(86.0), Value(74.0), Value(76.0)})}; invoke(t117228, NM(133), SITE(75982), t117229, uint32_t(3)); }); });
(void)({ const Value t117231 = P15_57306; ({ const Value t117232[] = {TX(144), ({ const Value t117233[] = {Value(72.4), Value(81.0), Value(1.9)}; call(G.ring_579, undefined, t117233, uint32_t(3)); }), listed({Value(150.0), Value(152.0), Value(155.0)})}; invoke(t117231, NM(133), SITE(75983), t117232, uint32_t(3)); }); });
(void)({ const Value t117234 = P15_57306; ({ const Value t117235[] = {({ const Value t117236[] = {Value(72.4), Value(81.0), Value(2.8)}; call(G.ring_579, undefined, t117236, uint32_t(3)); }), Value(0.3), listed({Value(40.0), Value(34.0), Value(36.0)}), Value(0.8)}; invoke(t117234, NM(128), SITE(75984), t117235, uint32_t(4)); }); });
(void)({ const Value t117237[] = {P15_57306, B14_57307, Value(65.0), Value(74.0), TX(113), Value(0.34)}; call(G.band2_582, undefined, t117237, uint32_t(6)); });
(void)({ const Value t117238 = P15_57306; ({ const Value t117239[] = {({ const Value t117240[] = {TX(7367)}; call(G.m_577, undefined, t117240, uint32_t(1)); }), Value(57.0), Value(65.6), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(1973), Value(0.5)})})}; invoke(t117238, NM(127), SITE(75985), t117239, uint32_t(4)); }); });
(void)({ const Value t117241 = P15_57306; ({ const Value t117242[] = {({ const Value t117243[] = {TX(7368)}; call(G.s_576, undefined, t117243, uint32_t(1)); }), Value(0.4), TX(123), Value(0.65)}; invoke(t117241, NM(117), SITE(75986), t117242, uint32_t(4)); }); });
(void)({ const Value t117244 = P15_57306; ({ const Value t117245[] = {({ const Value t117246[] = {TX(7369)}; call(G.s_576, undefined, t117246, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117244, NM(128), SITE(75987), t117245, uint32_t(4)); }); });
(void)({ const Value t117247 = P15_57306; ({ const Value t117248[] = {Value(0.0), Value(56.6), Value(52.0), Value(11.0)}; invoke(t117247, NM(136), SITE(75988), t117248, uint32_t(4)); }); });
Value U2_57310 = ({ const Value t117249[] = {TX(7370)}; call(G.m_577, undefined, t117249, uint32_t(1)); });
(void)({ const Value t117250 = P15_57306; ({ const Value t117251[] = {U2_57310, Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1973), Value(0.55)}), listed({Value(0.6), TX(281), Value(0.55)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t117250, NM(127), SITE(75989), t117251, uint32_t(4)); }); });
(void)({ const Value t117252 = P15_57306; ({ const Value t117253[] = {({ const Value t117254[] = {TX(7371)}; call(G.s_576, undefined, t117254, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t117252, NM(128), SITE(75990), t117253, uint32_t(4)); }); });
(void)({ const Value t117255 = P15_57306; ({ const Value t117256[] = {({ const Value t117257[] = {TX(7372)}; call(G.s_576, undefined, t117257, uint32_t(1)); }), TX(70)}; invoke(t117255, NM(129), SITE(75991), t117256, uint32_t(2)); }); });
(void)({ const Value t117258 = P15_57306; ({ const Value t117259[] = {({ const Value t117260[] = {TX(7373)}; call(G.s_576, undefined, t117260, uint32_t(1)); }), Value(28.0), Value(45.0), listed({listed({Value(0.0), listed({Value(26.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(44.0), Value(49.0), Value(53.0)})})})}; invoke(t117258, NM(135), SITE(75992), t117259, uint32_t(4)); }); });
{ double x_57321 = 27.0;
for (; (x_57321 < 60.0); (void)(x_57321 = (x_57321 + 2.2))) {
(void)({ const Value t117262 = P15_57306; ({ const Value t117263[] = {glue({TX(89), Value(x_57321), TX(1), Value(((x_57321 < 41.0) ? 37.0 : Jmax(29.6, (37.0 - ((x_57321 - 41.0) * 1.0))))), TX(69), Value((x_57321 + 1.0)), TX(1), Value((39.0 + ((x_57321 - 27.0) * 0.16)))}), Value(0.25), TX(70), Value(0.7)}; invoke(t117262, NM(128), SITE(75993), t117263, uint32_t(4)); }); });
} }
(void)({ const Value t117264 = P15_57306; ({ const Value t117265[] = {({ const Value t117266[] = {TX(7374)}; call(G.s_576, undefined, t117266, uint32_t(1)); }), Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.95)}; invoke(t117264, NM(128), SITE(75994), t117265, uint32_t(4)); }); });
for (Walk t117267(listed({Value(20.4), Value(32.6), Value(45.0)})); t117267.next();) { Value x_57322 = t117267.now();
(void)({ const Value t117268 = P15_57306; ({ const Value t117269[] = {glue({TX(89), x_57322, TX(1), Value((less(x_57322, Value(40.0), 1) ? 30.0 : 35.0)), TX(69), Value((num(x_57322) * 0.98)), TX(7375)}), Value(0.8), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t117268, NM(128), SITE(75995), t117269, uint32_t(4)); }); });
}
(void)({ const Value t117270 = P15_57306; ({ const Value t117271[] = {({ const Value t117272[] = {TX(7376)}; call(G.s_576, undefined, t117272, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t117270, NM(129), SITE(75996), t117271, uint32_t(2)); }); });
(void)({ const Value t117273 = P15_57306; ({ const Value t117274[] = {({ const Value t117275[] = {TX(7377)}; call(G.s_576, undefined, t117275, uint32_t(1)); }), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t117273, NM(129), SITE(75997), t117274, uint32_t(2)); }); });
(void)({ const Value t117276 = P15_57306; ({ const Value t117277[] = {({ const Value t117278[] = {TX(7377)}; call(G.s_576, undefined, t117278, uint32_t(1)); }), Value(39.0), Value(45.0), listed({listed({Value(0.0), TX(59), Value(0.9)}), listed({Value(0.5), TX(59), Value(0.0)}), listed({Value(1.0), TX(59), Value(0.5)})})}; invoke(t117276, NM(135), SITE(75998), t117277, uint32_t(4)); }); });
(void)({ const Value t117279 = P15_57306; ({ const Value t117280[] = {({ const Value t117281[] = {TX(7378)}; call(G.s_576, undefined, t117281, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t117279, NM(128), SITE(75999), t117280, uint32_t(4)); }); });
Value O2_57311 = ({ const Value t117282[] = {TX(7379)}; call(G.m_577, undefined, t117282, uint32_t(1)); });
(void)({ const Value t117283 = P15_57306; ({ const Value t117284[] = {({ const Value t117285[] = {TX(7380)}; call(G.m_577, undefined, t117285, uint32_t(1)); })}; invoke(t117283, NM(116), SITE(76000), t117284, uint32_t(1)); }); });
(void)({ const Value t117286 = P15_57306; ({ const Value t117287[] = {({ const Value t117288[] = {TX(7380)}; call(G.m_577, undefined, t117288, uint32_t(1)); }), Value(28.0), Value(47.0), listed({listed({Value(0.0), TX(1973), Value(0.7)}), listed({Value(0.35), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t117286, NM(127), SITE(76001), t117287, uint32_t(4)); }); });
(void)({ const Value t117289 = P15_57306; ({ const Value t117290[] = {O2_57311, TX(70)}; invoke(t117289, NM(116), SITE(76002), t117290, uint32_t(2)); }); });
(void)({ const Value t117291 = P15_57306; ({ const Value t117292[] = {O2_57311, Value(0.35), TX(123), Value(0.8)}; invoke(t117291, NM(117), SITE(76003), t117292, uint32_t(4)); }); });
for (Walk t117293(listed({Value(0.0), Value(11.6)})); t117293.next();) { Value x_57323 = t117293.now();
{
(void)({ const Value t117294 = P15_57306; ({ const Value t117295[] = {x_57323, Value(37.4), Value(5.2), Value(5.2), Value(less(x_57323, Value(0.0), 1))}; invoke(t117294, NM(153), SITE(76004), t117295, uint32_t(5)); }); });
(void)({ const Value t117296 = P15_57306; const Value t117297 = element(t117296, (truthy(x_57323) ? TX(7381) : TX(2563))); ({ const Value t117298[] = {({ const Value t117299[] = {x_57323, Value(37.4), Value(4.9)}; call(G.ring_579, undefined, t117299, uint32_t(3)); }), Value(0.5), TX(128), Value(0.9)}; call(t117297, t117296, t117298, uint32_t(4)); }); });
}
}
return undefined;
}
// key7 17865
Value f8520(double x_57650, double y_57651, Value c2_57652, Value P15_57639) { Globals& G = *now_; 
(void)({ const Value t120144 = P15_57639; ({ const Value t120145[] = {({ const Value t120146[] = {Value(x_57650), Value(y_57651), Value(1.15)}; call(G.ring_579, undefined, t120146, uint32_t(3)); }), TX(70)}; invoke(t120144, NM(116), SITE(76997), t120145, uint32_t(2)); }); });
(void)({ const Value t120147 = P15_57639; ({ const Value t120148[] = {({ const Value t120149[] = {Value(x_57650), Value(y_57651), Value(0.9)}; call(G.ring_579, undefined, t120149, uint32_t(3)); }), c2_57652}; invoke(t120147, NM(116), SITE(76998), t120148, uint32_t(2)); }); });
return undefined;
}
// function 19839
Value w8590(const Call& c) { (void)c;   const double n3_57978 = num(c.fn->held_()[0]);  Value q2_57980 = c[0]; 
return ({ Value t121542 = ({ const Value t121540 = get(q2_57980, NM(268), SITE(77590)); ({ const Value t121541[] = {Value(function(w8591, "", 1, {Value(n3_57978)}, 2))}; invoke(t121540, NM(16), SITE(77591), t121541, uint32_t(1)); }); }); Value t121543 = get(q2_57980, NM(269), SITE(77592)); f191(t121542, 1.0, 0.0, 0.0, t121543, get(q2_57980, NM(302), SITE(77593))); });
}
// function 19839
Value w8591(const Call& c) { (void)c;   const double n3_57978 = num(c.fn->held_()[0]);  Value v_57981 = c[0]; 
return listed({element(v_57981, 0.0), element(v_57981, 1.0), element(v_57981, 2.0), add(element(v_57981, 3.0), Value((n3_57978 * 0.15))), element(v_57981, 4.0)});
}
// dash 25900
Value w8743(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58496 = c[0]; 
(void)({ const Value t123248 = P15_58496; ({ const Value t123249[] = {({ const Value t123250[] = {Value(26.0), Value(24.0), Value(24.0), Value(7.0), Value(1.6)}; call(G.box4_742, undefined, t123250, uint32_t(5)); }), TX(70)}; invoke(t123248, NM(116), SITE(78276), t123249, uint32_t(2)); }); });
(void)({ const Value t123251 = P15_58496; ({ const Value t123252[] = {({ const Value t123253[] = {Value(27.2), Value(25.0), Value(21.6), Value(5.0), Value(1.0)}; call(G.box4_742, undefined, t123253, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t123251, NM(127), SITE(78277), t123252, uint32_t(4)); }); });
(void)({ const Value t123254 = P15_58496; ({ const Value t123255[] = {({ const Value t123256[] = {Value(36.8), Value(30.0), Value(2.6), Value(20.0)}; call(G.box4_742, undefined, t123256, uint32_t(4)); }), TX(70)}; invoke(t123254, NM(116), SITE(78278), t123255, uint32_t(2)); }); });
Value d_58497 = ({ const Value t123257[] = {TX(8362)}; call(G.shut_739, undefined, t123257, uint32_t(1)); });
(void)({ const Value t123258 = P15_58496; ({ const Value t123259[] = {d_58497, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t123258, NM(116), SITE(78279), t123259, uint32_t(2)); }); });
(void)({ const Value t123260 = P15_58496; ({ const Value t123261[] = {d_58497, Value((-26.0)), Value((-16.8)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.95)})})}; invoke(t123260, NM(127), SITE(78280), t123261, uint32_t(4)); }); });
(void)({ const Value t123262 = P15_58496; ({ const Value t123263[] = {({ const Value t123264[] = {TX(8363)}; call(G.run2_740, undefined, t123264, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t123262, NM(117), SITE(78281), t123263, uint32_t(4)); }); });
(void)({ const Value t123265 = P15_58496; ({ const Value t123266[] = {({ const Value t123267[] = {TX(8364)}; call(G.shut_739, undefined, t123267, uint32_t(1)); }), Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(38.0), Value(41.0), Value(44.0)})})})}; invoke(t123265, NM(127), SITE(78282), t123266, uint32_t(4)); }); });
(void)({ const Value t123268 = P15_58496; ({ const Value t123269[] = {({ const Value t123270[] = {TX(8365)}; call(G.run2_740, undefined, t123270, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t123268, NM(117), SITE(78283), t123269, uint32_t(4)); }); });
(void)({ const Value t123271 = P15_58496; ({ const Value t123272[] = {({ const Value t123273[] = {TX(8366)}; call(G.shut_739, undefined, t123273, uint32_t(1)); }), Value((-58.0)), Value((-41.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t123271, NM(127), SITE(78284), t123272, uint32_t(4)); }); });
(void)({ const Value t123274 = P15_58496; ({ const Value t123275[] = {({ const Value t123276[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box4_742, undefined, t123276, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t123274, NM(116), SITE(78285), t123275, uint32_t(2)); }); });
(void)({ const Value t123277 = P15_58496; ({ const Value t123278[] = {({ const Value t123279[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box4_742, undefined, t123279, uint32_t(5)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t123277, NM(117), SITE(78286), t123278, uint32_t(4)); }); });
(void)({ const Value t123280 = P15_58496; ({ const Value t123281[] = {({ const Value t123282[] = {Value((-26.8)), Value((-36.6)), Value(57.0), Value(15.6), Value(1.0)}; call(G.box4_742, undefined, t123282, uint32_t(5)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t123280, NM(116), SITE(78287), t123281, uint32_t(2)); }); });
Value G23_58498 = ({ const Value t123283[] = {Value((-25.4)), Value((-34.8)), Value(54.2), Value(14.6), Value(1.4)}; call(G.box4_742, undefined, t123283, uint32_t(5)); });
(void)({ const Value t123284 = P15_58496; ({ const Value t123285[] = {G23_58498, listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t123284, NM(116), SITE(78288), t123285, uint32_t(2)); }); });
(void)({ const Value t123286 = P15_58496; ({ const Value t123287[] = {G23_58498, Value((-35.0)), Value((-20.0)), listed({listed({Value(0.0), TX(92), Value(0.06)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t123286, NM(127), SITE(78289), t123287, uint32_t(4)); }); });
(void)({ const Value t123288 = P15_58496; ({ const Value t123289[] = {G23_58498, Value(0.3), TX(70), Value(0.7)}; invoke(t123288, NM(117), SITE(78290), t123289, uint32_t(4)); }); });
for (Walk t123290(listed({Value((-1.0)), Value(1.0)})); t123290.next();) { Value k_58499 = t123290.now();
for (Walk t123291(listed({listed({Value(5.2), Value((-23.6)), listed({Value(92.0), Value(34.0), Value(38.0)})}), listed({Value(9.2), Value((-23.6)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(5.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(9.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})})})); t123291.next();) { const Value t123292 = listOf(t123291.now()); Value x_58500 = element(t123292, 0.0); Value y_58501 = element(t123292, 1.0); Value c2_58502 = element(t123292, 2.0);
{
(void)({ const Value t123293 = P15_58496; ({ const Value t123294[] = {({ const Value t123295[] = {Value((1.0 + (num(k_58499) * num(x_58500)))), y_58501, Value(1.05)}; call(G.ov4_741, undefined, t123295, uint32_t(3)); }), c2_58502}; invoke(t123293, NM(116), SITE(78291), t123294, uint32_t(2)); }); });
(void)({ const Value t123296 = P15_58496; ({ const Value t123297[] = {({ const Value t123298[] = {Value((1.0 + (num(k_58499) * num(x_58500)))), y_58501, Value(1.05)}; call(G.ov4_741, undefined, t123298, uint32_t(3)); }), Value(0.2), TX(70), Value(0.7)}; invoke(t123296, NM(117), SITE(78292), t123297, uint32_t(4)); }); });
}
}
}
(void)({ const Value t123299[] = {P15_58496, Value((-46.0)), Value((-40.0)), Value(12.0), Value(17.0), Value(7.0), Value(2.0)}; call(G.vent2_750, undefined, t123299, uint32_t(7)); });
(void)({ const Value t123300 = P15_58496; ({ const Value t123301[] = {({ const Value t123302[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t123302, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t123300, NM(116), SITE(78293), t123301, uint32_t(2)); }); });
(void)({ const Value t123303 = P15_58496; ({ const Value t123304[] = {({ const Value t123305[] = {TX(8367)}; call(G.shut_739, undefined, t123305, uint32_t(1)); }), Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t123303, NM(127), SITE(78294), t123304, uint32_t(4)); }); });
(void)({ const Value t123306 = P15_58496; ({ const Value t123307[] = {TX(8368), Value(0.4), TX(70), Value(0.8)}; invoke(t123306, NM(117), SITE(78295), t123307, uint32_t(4)); }); });
(void)({ const Value t123308 = P15_58496; ({ const Value t123309[] = {TX(8369), Value(0.4), TX(70), Value(0.8)}; invoke(t123308, NM(117), SITE(78296), t123309, uint32_t(4)); }); });
(void)({ const Value t123310 = P15_58496; ({ const Value t123311[] = {({ const Value t123312[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box4_742, undefined, t123312, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t123310, NM(116), SITE(78297), t123311, uint32_t(2)); }); });
(void)({ const Value t123313 = P15_58496; ({ const Value t123314[] = {({ const Value t123315[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box4_742, undefined, t123315, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t123313, NM(117), SITE(78298), t123314, uint32_t(4)); }); });
(void)({ const Value t123316 = P15_58496; ({ const Value t123317[] = {({ const Value t123318[] = {Value(38.0), Value((-27.4)), Value(2.6), Value(5.2), Value(0.7)}; call(G.box4_742, undefined, t123318, uint32_t(5)); }), Value(0.35), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.9)}; invoke(t123316, NM(117), SITE(78299), t123317, uint32_t(4)); }); });
(void)({ const Value t123319 = P15_58496; ({ const Value t123320[] = {TX(8370), Value(0.25), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.8)}; invoke(t123319, NM(117), SITE(78300), t123320, uint32_t(4)); }); });
{ double i_58503 = 0.0;
for (; (i_58503 < 4.0); (i_58503 = (i_58503 + 1.0))) {
for (Walk t123322(listed({Value(44.4), Value(49.0)})); t123322.next();) { Value x_58504 = t123322.now();
{
Value y_58505 = ({ const Value t123323[] = {Value(((-22.6) - (i_58503 * 1.55)))}; call(G.R_733, undefined, t123323, uint32_t(1)); });
(void)({ const Value t123324 = P15_58496; ({ const Value t123325[] = {({ const Value t123326[] = {Value((num(x_58504) - 1.0)), Value((num(y_58505) - 0.45)), Value(2.0), Value(0.9), Value(0.2)}; call(G.box4_742, undefined, t123326, uint32_t(5)); }), listed({Value(150.0), Value(108.0), Value(34.0)}), Value(0.75)}; invoke(t123324, NM(116), SITE(78301), t123325, uint32_t(3)); }); });
(void)({ const Value t123327 = P15_58496; ({ const Value t123328[] = {({ const Value t123329[] = {add(x_58504, Value(1.7)), y_58505, Value(0.25)}; call(G.ov4_741, undefined, t123329, uint32_t(3)); }), (truthy(i_58503) ? listed({Value(70.0), Value(30.0), Value(28.0)}) : listed({Value(150.0), Value(40.0), Value(34.0)}))}; invoke(t123327, NM(116), SITE(78302), t123328, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t123330 = P15_58496; ({ const Value t123331[] = {({ const Value t123332[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box4_742, undefined, t123332, uint32_t(5)); }), listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t123330, NM(116), SITE(78303), t123331, uint32_t(2)); }); });
(void)({ const Value t123333 = P15_58496; ({ const Value t123334[] = {({ const Value t123335[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box4_742, undefined, t123335, uint32_t(5)); }), Value((-37.4)), Value((-29.4)), listed({listed({Value(0.0), TX(92), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t123333, NM(127), SITE(78304), t123334, uint32_t(4)); }); });
(void)({ const Value t123336 = P15_58496; ({ const Value t123337[] = {({ const Value t123338[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box4_742, undefined, t123338, uint32_t(5)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t123336, NM(117), SITE(78305), t123337, uint32_t(4)); }); });
(void)({ const Value t123339 = P15_58496; ({ const Value t123340[] = {({ const Value t123341[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box4_742, undefined, t123341, uint32_t(5)); }), TX(70)}; invoke(t123339, NM(116), SITE(78306), t123340, uint32_t(2)); }); });
(void)({ const Value t123342 = P15_58496; ({ const Value t123343[] = {({ const Value t123344[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box4_742, undefined, t123344, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t123342, NM(117), SITE(78307), t123343, uint32_t(4)); }); });
(void)({ const Value t123345 = P15_58496; ({ const Value t123346[] = {({ const Value t123347[] = {Value(39.6), Value((-42.6)), Value(9.4), Value(2.2), Value(0.3)}; call(G.box4_742, undefined, t123347, uint32_t(5)); }), listed({Value(58.0), Value(74.0), Value(60.0)}), Value(0.8)}; invoke(t123345, NM(116), SITE(78308), t123346, uint32_t(3)); }); });
(void)({ const Value t123348 = P15_58496; ({ const Value t123349[] = {({ const Value t123350[] = {Value(37.4), Value((-42.4)), Value(1.4)}; call(G.ov4_741, undefined, t123350, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t123348, NM(116), SITE(78309), t123349, uint32_t(2)); }); });
(void)({ const Value t123351 = P15_58496; ({ const Value t123352[] = {({ const Value t123353[] = {Value(51.2), Value((-42.4)), Value(1.4)}; call(G.ov4_741, undefined, t123353, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t123351, NM(116), SITE(78310), t123352, uint32_t(2)); }); });
{ double i_58506 = 0.0;
for (; (i_58506 < 5.0); (i_58506 = (i_58506 + 1.0))) {
(void)({ const Value t123355 = P15_58496; ({ const Value t123356[] = {({ const Value t123357[] = {Value((39.7 + (i_58506 * 1.95))), Value((-45.0)), Value(1.5), Value(1.0), Value(0.2)}; call(G.box4_742, undefined, t123357, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t123355, NM(116), SITE(78311), t123356, uint32_t(2)); }); });
} }
{ double i_58507 = 0.0;
for (; (i_58507 < 5.0); (i_58507 = (i_58507 + 1.0))) {
{
(void)({ const Value t123359 = P15_58496; ({ const Value t123360[] = {({ const Value t123361[] = {Value((35.2 + (i_58507 * 3.75))), Value((-50.4)), Value(3.3), Value(3.2), Value(0.4)}; call(G.box4_742, undefined, t123361, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t123359, NM(116), SITE(78312), t123360, uint32_t(2)); }); });
(void)({ const Value t123362 = P15_58496; ({ const Value t123363[] = {glue({TX(89), Value((36.1 + (i_58507 * 3.75))), TX(8371)}), Value(0.3), listed({Value(180.0), Value(186.0), Value(189.0)}), Value(0.7)}; invoke(t123362, NM(117), SITE(78313), t123363, uint32_t(4)); }); });
}
} }
(void)({ const Value t123364 = P15_58496; ({ const Value t123365[] = {({ const Value t123366[] = {Value(35.0), Value((-57.0)), Value(18.6), Value(5.4), Value(0.6)}; call(G.box4_742, undefined, t123366, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t123364, NM(116), SITE(78314), t123365, uint32_t(2)); }); });
for (Walk t123367(listed({listed({Value((-53.0)), Value(42.0), listed({Value(90.0), Value(150.0), Value(200.0)})}), listed({Value((-55.2)), Value(47.0), listed({Value(200.0), Value(70.0), Value(56.0)})})})); t123367.next();) { const Value t123368 = listOf(t123367.now()); Value y_58508 = element(t123368, 0.0); Value x_58509 = element(t123368, 1.0); Value c2_58510 = element(t123368, 2.0);
{
(void)({ const Value t123369 = P15_58496; ({ const Value t123370[] = {glue({TX(8372), y_58508, TX(8373)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t123369, NM(117), SITE(78315), t123370, uint32_t(3)); }); });
(void)({ const Value t123371 = P15_58496; ({ const Value t123372[] = {({ const Value t123373[] = {x_58509, Value((num(y_58508) - 0.9)), Value(2.0), Value(1.8), Value(0.3)}; call(G.box4_742, undefined, t123373, uint32_t(5)); }), c2_58510, Value(0.85)}; invoke(t123371, NM(116), SITE(78316), t123372, uint32_t(3)); }); });
}
}
(void)({ const Value t123374 = P15_58496; ({ const Value t123375[] = {({ const Value t123376[] = {TX(8374)}; call(G.shut_739, undefined, t123376, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t123374, NM(116), SITE(78317), t123375, uint32_t(2)); }); });
(void)({ const Value t123377 = P15_58496; ({ const Value t123378[] = {({ const Value t123379[] = {TX(8375)}; call(G.shut_739, undefined, t123379, uint32_t(1)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t123377, NM(116), SITE(78318), t123378, uint32_t(2)); }); });
(void)({ const Value t123380 = P15_58496; ({ const Value t123381[] = {TX(8376), Value(1.3), TX(128)}; invoke(t123380, NM(117), SITE(78319), t123381, uint32_t(3)); }); });
(void)({ const Value t123382 = P15_58496; ({ const Value t123383[] = {({ const Value t123384[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov4_741, undefined, t123384, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t123382, NM(116), SITE(78320), t123383, uint32_t(2)); }); });
(void)({ const Value t123385 = P15_58496; ({ const Value t123386[] = {({ const Value t123387[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov4_741, undefined, t123387, uint32_t(3)); }), Value((-52.0)), Value((-46.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t123385, NM(127), SITE(78321), t123386, uint32_t(4)); }); });
return undefined;
}
// rear 25999
Value w8746(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58520 = c[0]; 
Value wood5_58521 = listed({Value(168.0), Value(118.0), Value(66.0)}); Value steel_58522 = listed({Value(150.0), Value(156.0), Value(160.0)});
(void)({ const Value t123426 = P15_58520; ({ const Value t123427[] = {({ const Value t123428[] = {Value((-19.0)), Value(26.0), Value(38.0), Value(5.0)}; call(G.box4_742, undefined, t123428, uint32_t(4)); }), Value(26.0), Value(31.0), listed({listed({Value(0.0), listed({Value(104.0), Value(70.0), Value(38.0)})}), listed({Value(1.0), wood5_58521})})}; invoke(t123426, NM(127), SITE(78329), t123427, uint32_t(4)); }); });
(void)({ const Value t123429 = P15_58520; invoke(t123429, NM(200), SITE(78330), nullptr, uint32_t(0)); });
for (Walk t123430(listed({Value((-1.0)), Value(1.0)})); t123430.next();) { Value s2_58523 = t123430.now();
{
(void)({ const Value t123431 = P15_58520; ({ const Value t123432[] = {({ const Value t123433[] = {Value(((num(s2_58523) * 14.0) - 2.0)), Value(13.0), Value(4.0), Value(14.0)}; call(G.box4_742, undefined, t123433, uint32_t(4)); }), listed({Value(112.0), Value(78.0), Value(44.0)})}; invoke(t123431, NM(116), SITE(78331), t123432, uint32_t(2)); }); });
}
}
(void)({ const Value t123434 = P15_58520; ({ const Value t123435[] = {({ const Value t123436[] = {Value((-20.0)), Value(25.0), Value(40.0), Value(5.6)}; call(G.box4_742, undefined, t123436, uint32_t(4)); }), Value(25.0), Value(31.0), listed({listed({Value(0.0), listed({Value(104.0), Value(70.0), Value(38.0)})}), listed({Value(1.0), wood5_58521})})}; invoke(t123434, NM(135), SITE(78332), t123435, uint32_t(4)); }); });
(void)({ const Value t123437 = P15_58520; ({ const Value t123438[] = {({ const Value t123439[] = {Value((-19.0)), Value(38.0), Value(38.0), Value(30.0), Value(2.0)}; call(G.box4_742, undefined, t123439, uint32_t(5)); }), Value(38.0), Value(68.0), listed({listed({Value(0.0), listed({Value(124.0), Value(84.0), Value(46.0)})}), listed({Value(1.0), listed({Value(180.0), Value(130.0), Value(76.0)})})})}; invoke(t123437, NM(135), SITE(78333), t123438, uint32_t(4)); }); });
for (Walk t123440(listed({Value(48.0), Value(58.0)})); t123440.next();) { Value y_58524 = t123440.now();
(void)({ const Value t123441 = P15_58520; ({ const Value t123442[] = {glue({TX(8378), y_58524, TX(8379)}), Value(0.5), TX(123), Value(0.6)}; invoke(t123441, NM(117), SITE(78334), t123442, uint32_t(4)); }); });
}
(void)({ const Value t123443 = P15_58520; ({ const Value t123444[] = {({ const Value t123445[] = {Value((-13.0)), Value(31.0), Value(26.0), Value(20.0), Value(2.0)}; call(G.box4_742, undefined, t123445, uint32_t(5)); }), Value(31.0), Value(51.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t123443, NM(135), SITE(78335), t123444, uint32_t(4)); }); });
(void)({ const Value t123446 = P15_58520; ({ const Value t123447[] = {({ const Value t123448[] = {Value(4.0), Value(42.0), Value(8.6)}; call(G.ov4_741, undefined, t123448, uint32_t(3)); }), listed({Value(158.0), Value(40.0), Value(32.0)})}; invoke(t123446, NM(116), SITE(78336), t123447, uint32_t(2)); }); });
(void)({ const Value t123449 = P15_58520; ({ const Value t123450[] = {({ const Value t123451[] = {Value(4.0), Value(42.0), Value(6.2)}; call(G.ov4_741, undefined, t123451, uint32_t(3)); }), Value(1.0), listed({Value(96.0), Value(22.0), Value(18.0)})}; invoke(t123449, NM(117), SITE(78337), t123450, uint32_t(3)); }); });
(void)({ const Value t123452 = P15_58520; ({ const Value t123453[] = {({ const Value t123454[] = {Value(4.0), Value(42.0), Value(2.4)}; call(G.ov4_741, undefined, t123454, uint32_t(3)); }), steel_58522}; invoke(t123452, NM(116), SITE(78338), t123453, uint32_t(2)); }); });
(void)({ const Value t123455 = P15_58520; ({ const Value t123456[] = {({ const Value t123457[] = {Value((-17.0)), Value(41.0), Value(8.0), Value(13.0), Value(1.4)}; call(G.box4_742, undefined, t123457, uint32_t(5)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(1.0), listed({Value(168.0), Value(174.0), Value(178.0)})})})}; invoke(t123455, NM(135), SITE(78339), t123456, uint32_t(4)); }); });
for (Walk t123458(listed({Value(43.5), Value(46.0), Value(48.5), Value(51.0)})); t123458.next();) { Value y_58525 = t123458.now();
(void)({ const Value t123459 = P15_58520; ({ const Value t123460[] = {glue({TX(8380), y_58525, TX(8381)}), Value(0.5), TX(123), Value(0.7)}; invoke(t123459, NM(117), SITE(78340), t123460, uint32_t(4)); }); });
}
(void)({ const Value t123461 = P15_58520; ({ const Value t123462[] = {({ const Value t123463[] = {Value((-12.0)), Value(56.0), Value(25.0), Value(9.0), Value(3.0)}; call(G.box4_742, undefined, t123463, uint32_t(5)); }), Value(56.0), Value(65.0), listed({listed({Value(0.0), listed({Value(150.0), Value(154.0), Value(156.0)})}), listed({Value(1.0), listed({Value(236.0), Value(238.0), Value(238.0)})})})}; invoke(t123461, NM(135), SITE(78341), t123462, uint32_t(4)); }); });
(void)({ const Value t123464 = P15_58520; ({ const Value t123465[] = {({ const Value t123466[] = {Value((-3.0)), Value(65.0), Value(7.0), Value(2.2), Value(0.8)}; call(G.box4_742, undefined, t123466, uint32_t(5)); }), TX(70)}; invoke(t123464, NM(116), SITE(78342), t123465, uint32_t(2)); }); });
return undefined;
}
// round6 28247
Value w8857(const Call& c) { (void)c;     Value P15_58966 = c[0]; Value d_58967 = c[1]; Value w_58968 = c[2]; Value y02_58969 = c[3]; Value y12_58970 = c[4]; Value t126929 = c[5]; if (t126929.undef()) t126929 = Value(1.0); Value k_58971 = t126929; 
(void)({ const Value t126930 = P15_58966; ({ const Value t126931[] = {d_58967, y02_58969, y12_58970, listed({listed({Value(0.0), TX(1973), Value((0.7 * num(k_58971)))}), listed({Value(0.2), TX(1973), Value((0.24 * num(k_58971)))}), listed({Value(0.46), TX(1973), Value(0.0)}), listed({Value(0.74), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value((0.4 * num(k_58971)))})})}; invoke(t126930, NM(127), SITE(79539), t126931, uint32_t(4)); }); });
for (Walk t126932(listed({Value(1.0), Value((-1.0))})); t126932.next();) { Value s2_58972 = t126932.now();
(void)({ const Value t126933 = P15_58966; ({ const Value t126934[] = {d_58967, Value(((num(s2_58972) * num(w_58968)) * 0.7)), Value((num(s2_58972) * num(w_58968))), listed({listed({Value(0.0), TX(1973), Value(0.0)}), listed({Value(0.6), TX(1973), Value((0.16 * num(k_58971)))}), listed({Value(1.0), TX(1973), Value((0.55 * num(k_58971)))})})}; invoke(t126933, NM(131), SITE(79540), t126934, uint32_t(4)); }); });
}
return undefined;
}
// rear 28629
Value w8876(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59076 = c[0]; 
Value D11_59077 = ({ const Value t127500[] = {G.B19_817}; call(G.sym_803, undefined, t127500, uint32_t(1)); });
(void)({ const Value t127501 = P15_59076; ({ const Value t127502[] = {Value(75.0), Value(31.7), Value(19.5)}; invoke(t127501, NM(150), SITE(79768), t127502, uint32_t(3)); }); });
(void)({ const Value t127503[] = {P15_59076, Value(128.0), Value(12.0), Value(25.0)}; call(G.under2_809, undefined, t127503, uint32_t(4)); });
(void)({ const Value t127504 = P15_59076; ({ const Value t127505[] = {TX(9108), TX(128)}; invoke(t127504, NM(116), SITE(79769), t127505, uint32_t(2)); }); });
(void)({ const Value t127506 = P15_59076; ({ const Value t127507[] = {D11_59077}; invoke(t127506, NM(116), SITE(79770), t127507, uint32_t(1)); }); });
(void)({ const Value t127508[] = {P15_59076, D11_59077, Value(86.7), Value(23.0), Value(143.9)}; call(G.round6_807, undefined, t127508, uint32_t(5)); });
(void)({ const Value t127509[] = {P15_59076, D11_59077, Value(60.0), Value(63.4), Value(66.0), TX(113), Value(0.5)}; call(G.band3_808, undefined, t127509, uint32_t(7)); });
(void)({ const Value t127510[] = {P15_59076, D11_59077, Value(34.0), Value(42.0), Value(54.0), TX(281), Value(0.34)}; call(G.band3_808, undefined, t127510, uint32_t(7)); });
Value W9_59078 = TX(9109);
(void)({ const Value t127511[] = {P15_59076, W9_59078, TX(9110), Value(100.0), Value(135.0)}; call(G.pane3_810, undefined, t127511, uint32_t(5)); });
(void)({ const Value t127512 = P15_59076; ({ const Value t127513[] = {W9_59078, Value(0.45), TX(123), Value(0.6)}; invoke(t127512, NM(117), SITE(79771), t127513, uint32_t(4)); }); });
(void)({ const Value t127514 = P15_59076; ({ const Value t127515[] = {({ const Value t127516[] = {Value(5.6), Value(103.0), Value(2.4), Value(2.0)}; call(G.ell_805, undefined, t127516, uint32_t(4)); }), TX(70)}; invoke(t127514, NM(116), SITE(79772), t127515, uint32_t(2)); }); });
(void)({ const Value t127517 = P15_59076; ({ const Value t127518[] = {TX(9111), Value(1.2), TX(70), Value(1.0)}; invoke(t127517, NM(117), SITE(79773), t127518, uint32_t(4)); }); });
(void)({ const Value t127519 = P15_59076; ({ const Value t127520[] = {TX(9112), Value(0.8), TX(70), Value(1.0)}; invoke(t127519, NM(117), SITE(79774), t127520, uint32_t(4)); }); });
(void)({ const Value t127521 = P15_59076; ({ const Value t127522[] = {TX(9113), Value(0.4), TX(123), Value(0.5)}; invoke(t127521, NM(117), SITE(79775), t127522, uint32_t(4)); }); });
(void)({ const Value t127523 = P15_59076; ({ const Value t127524[] = {TX(9114), Value(0.5), TX(123), Value(0.7)}; invoke(t127523, NM(128), SITE(79776), t127524, uint32_t(4)); }); });
(void)({ const Value t127525 = P15_59076; ({ const Value t127526[] = {TX(9115), Value(0.55), TX(123), Value(0.85)}; invoke(t127525, NM(128), SITE(79777), t127526, uint32_t(4)); }); });
(void)({ const Value t127527 = P15_59076; ({ const Value t127528[] = {TX(9116), Value(64.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.42)}), listed({Value(0.7), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.12)})})}; invoke(t127527, NM(135), SITE(79778), t127528, uint32_t(4)); }); });
Value H7_59079 = ({ const Value t127529[] = {Value(0.0), Value(74.8), Value(21.0), Value(7.0), Value(2.0)}; call(G.box5_806, undefined, t127529, uint32_t(5)); });
(void)({ const Value t127530 = P15_59076; ({ const Value t127531[] = {H7_59079, TX(281), Value(0.7)}; invoke(t127530, NM(116), SITE(79779), t127531, uint32_t(3)); }); });
(void)({ const Value t127532 = P15_59076; ({ const Value t127533[] = {H7_59079, Value(0.4), TX(123), Value(0.7)}; invoke(t127532, NM(117), SITE(79780), t127533, uint32_t(4)); }); });
(void)({ const Value t127534 = P15_59076; ({ const Value t127535[] = {({ const Value t127536[] = {Value((-1.8)), Value(74.6), Value(12.6), Value(3.8), Value(0.8)}; call(G.box5_806, undefined, t127536, uint32_t(5)); }), TX(70)}; invoke(t127534, NM(116), SITE(79781), t127535, uint32_t(2)); }); });
(void)({ const Value t127537 = P15_59076; ({ const Value t127538[] = {({ const Value t127539[] = {Value(7.6), Value(74.8), Value(1.1)}; call(G.ell_805, undefined, t127539, uint32_t(3)); }), TX(152), Value(0.8)}; invoke(t127537, NM(116), SITE(79782), t127538, uint32_t(3)); }); });
(void)({ const Value t127540 = P15_59076; ({ const Value t127541[] = {TX(9117), Value(92.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t127540, NM(127), SITE(79783), t127541, uint32_t(4)); }); });
Value L5_59080 = TX(9118);
(void)({ const Value t127542 = P15_59076; ({ const Value t127543[] = {L5_59080, listed({Value(44.0), Value(12.0), Value(14.0)})}; invoke(t127542, NM(129), SITE(79784), t127543, uint32_t(2)); }); });
(void)({ const Value t127544 = P15_59076; ({ const Value t127545[] = {TX(60), TX(9119), listed({Value(172.0), Value(26.0), Value(28.0)})}; invoke(t127544, NM(133), SITE(79785), t127545, uint32_t(3)); }); });
(void)({ const Value t127546 = P15_59076; ({ const Value t127547[] = {TX(143), TX(9120), listed({Value(204.0), Value(98.0), Value(28.0)})}; invoke(t127546, NM(133), SITE(79786), t127547, uint32_t(3)); }); });
(void)({ const Value t127548 = P15_59076; ({ const Value t127549[] = {TX(144), TX(9121), listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t127548, NM(133), SITE(79787), t127549, uint32_t(3)); }); });
(void)({ const Value t127550 = P15_59076; ({ const Value t127551[] = {TX(9122), listed({Value(198.0), Value(200.0), Value(200.0)}), Value(0.75)}; invoke(t127550, NM(129), SITE(79788), t127551, uint32_t(3)); }); });
for (Walk t127552(listed({Value(72.6), Value(76.0), Value(78.2), Value(89.0), Value(91.0)})); t127552.next();) { Value y_59084 = t127552.now();
(void)({ const Value t127553 = P15_59076; ({ const Value t127554[] = {glue({TX(89), Value(((less(y_59084, Value(80.0), 0) && less(y_59084, Value(73.0), 1)) ? 60.8 : 51.6)), TX(1), y_59084, TX(69), Value((79.6 - (Jmax(0.0, (num(y_59084) - 76.0)) * 0.45))), TX(1), y_59084}), Value(0.3), TX(6947), Value(0.55)}; invoke(t127553, NM(128), SITE(79789), t127554, uint32_t(4)); }); });
}
(void)({ const Value t127555 = P15_59076; ({ const Value t127556[] = {TX(9123), Value(0.25), TX(129), Value(0.8)}; invoke(t127555, NM(128), SITE(79790), t127556, uint32_t(4)); }); });
(void)({ const Value t127557 = P15_59076; ({ const Value t127558[] = {L5_59080, Value(0.45), TX(123), Value(0.8)}; invoke(t127557, NM(128), SITE(79791), t127558, uint32_t(4)); }); });
(void)({ const Value t127559 = P15_59076; ({ const Value t127560[] = {TX(9124), Value(0.5), TX(123), Value(0.75)}; invoke(t127559, NM(128), SITE(79792), t127560, uint32_t(4)); }); });
Value S44_59081 = TX(9125);
(void)({ const Value t127561 = P15_59076; ({ const Value t127562[] = {S44_59081, TX(119)}; invoke(t127561, NM(129), SITE(79793), t127562, uint32_t(2)); }); });
(void)({ const Value t127563 = P15_59076; ({ const Value t127564[] = {S44_59081, Value(53.0), Value(61.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t127563, NM(135), SITE(79794), t127564, uint32_t(4)); }); });
(void)({ const Value t127565 = P15_59076; ({ const Value t127566[] = {S44_59081, Value(0.4), TX(123), Value(0.8)}; invoke(t127565, NM(128), SITE(79795), t127566, uint32_t(4)); }); });
Value N8_59082 = TX(9126);
(void)({ const Value t127567 = P15_59076; ({ const Value t127568[] = {N8_59082, Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(1973), Value(0.8)})})}; invoke(t127567, NM(127), SITE(79796), t127568, uint32_t(4)); }); });
(void)({ const Value t127569 = P15_59076; ({ const Value t127570[] = {N8_59082, Value(0.35), TX(123), Value(0.4)}; invoke(t127569, NM(117), SITE(79797), t127570, uint32_t(4)); }); });
(void)({ const Value t127571 = P15_59076; ({ const Value t127572[] = {({ const Value t127573[] = {Value(0.0), Value(50.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t127573, uint32_t(5)); }), TX(70)}; invoke(t127571, NM(116), SITE(79798), t127572, uint32_t(2)); }); });
(void)({ const Value t127574 = P15_59076; ({ const Value t127575[] = {Value(0.0), Value(50.8), Value(52.0), Value(11.0)}; invoke(t127574, NM(136), SITE(79799), t127575, uint32_t(4)); }); });
Value U2_59083 = ({ const Value t127576[] = {TX(9127)}; call(G.sym_803, undefined, t127576, uint32_t(1)); });
(void)({ const Value t127577 = P15_59076; ({ const Value t127578[] = {U2_59083, TX(119)}; invoke(t127577, NM(116), SITE(79800), t127578, uint32_t(2)); }); });
(void)({ const Value t127579 = P15_59076; ({ const Value t127580[] = {U2_59083, Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t127579, NM(127), SITE(79801), t127580, uint32_t(4)); }); });
(void)({ const Value t127581 = P15_59076; ({ const Value t127582[] = {TX(9128), TX(70)}; invoke(t127581, NM(116), SITE(79802), t127582, uint32_t(2)); }); });
return undefined;
}
// rear 28785
Value w8881(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59103 = c[0]; 
Value D11_59104 = ({ const Value t127750[] = {G.B21_819}; call(G.sym_803, undefined, t127750, uint32_t(1)); });
(void)({ const Value t127751 = P15_59103; ({ const Value t127752[] = {Value(76.2), Value(31.75), Value(22.5)}; invoke(t127751, NM(150), SITE(79870), t127752, uint32_t(3)); }); });
(void)({ const Value t127753[] = {P15_59103, Value(128.0), Value(13.0), Value(30.0)}; call(G.under2_809, undefined, t127753, uint32_t(4)); });
(void)({ const Value t127754 = P15_59103; ({ const Value t127755[] = {D11_59104}; invoke(t127754, NM(116), SITE(79871), t127755, uint32_t(1)); }); });
(void)({ const Value t127756[] = {P15_59103, D11_59104, Value(89.8), Value(23.0), Value(144.2)}; call(G.round6_807, undefined, t127756, uint32_t(5)); });
(void)({ const Value t127757[] = {P15_59103, D11_59104, Value(54.0), Value(62.0), Value(68.0), TX(113), Value(0.5)}; call(G.band3_808, undefined, t127757, uint32_t(7)); });
(void)({ const Value t127758[] = {P15_59103, D11_59104, Value(33.0), Value(45.0), Value(57.0), TX(281), Value(0.3)}; call(G.band3_808, undefined, t127758, uint32_t(7)); });
Value W9_59105 = TX(9168);
(void)({ const Value t127759[] = {P15_59103, W9_59105, TX(9169), Value(103.0), Value(132.0)}; call(G.pane3_810, undefined, t127759, uint32_t(5)); });
(void)({ const Value t127760 = P15_59103; ({ const Value t127761[] = {W9_59105, Value(0.45), TX(123), Value(0.7)}; invoke(t127760, NM(117), SITE(79872), t127761, uint32_t(4)); }); });
Value S44_59106 = TX(9170);
(void)({ const Value t127762 = P15_59103; ({ const Value t127763[] = {S44_59106}; invoke(t127762, NM(116), SITE(79873), t127763, uint32_t(1)); }); });
(void)({ const Value t127764 = P15_59103; ({ const Value t127765[] = {S44_59106, Value(133.0), Value(141.0), listed({listed({Value(0.0), TX(1973), Value(0.5)}), listed({Value(0.4), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t127764, NM(127), SITE(79874), t127765, uint32_t(4)); }); });
(void)({ const Value t127766 = P15_59103; ({ const Value t127767[] = {TX(9171), Value(0.5), TX(123), Value(0.8)}; invoke(t127766, NM(117), SITE(79875), t127767, uint32_t(4)); }); });
(void)({ const Value t127768 = P15_59103; ({ const Value t127769[] = {TX(287), TX(9172), TX(6947)}; invoke(t127768, NM(133), SITE(79876), t127769, uint32_t(3)); }); });
(void)({ const Value t127770 = P15_59103; ({ const Value t127771[] = {({ const Value t127772[] = {Value(6.0), Value(104.8), Value(2.4), Value(1.8)}; call(G.ell_805, undefined, t127772, uint32_t(4)); }), TX(70)}; invoke(t127770, NM(116), SITE(79877), t127771, uint32_t(2)); }); });
(void)({ const Value t127773 = P15_59103; ({ const Value t127774[] = {TX(9173), Value(1.2), TX(70), Value(1.0)}; invoke(t127773, NM(117), SITE(79878), t127774, uint32_t(4)); }); });
(void)({ const Value t127775 = P15_59103; ({ const Value t127776[] = {TX(9174), Value(0.8), TX(70), Value(1.0)}; invoke(t127775, NM(117), SITE(79879), t127776, uint32_t(4)); }); });
(void)({ const Value t127777 = P15_59103; ({ const Value t127778[] = {TX(9175), TX(119)}; invoke(t127777, NM(116), SITE(79880), t127778, uint32_t(2)); }); });
(void)({ const Value t127779 = P15_59103; ({ const Value t127780[] = {TX(9176), Value(0.55), TX(123), Value(0.85)}; invoke(t127779, NM(128), SITE(79881), t127780, uint32_t(4)); }); });
(void)({ const Value t127781 = P15_59103; ({ const Value t127782[] = {TX(9177), Value(61.0), Value(83.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t127781, NM(135), SITE(79882), t127782, uint32_t(4)); }); });
(void)({ const Value t127783 = P15_59103; ({ const Value t127784[] = {TX(9178), Value(93.0), Value(99.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t127783, NM(135), SITE(79883), t127784, uint32_t(4)); }); });
(void)({ const Value t127785 = P15_59103; ({ const Value t127786[] = {({ const Value t127787[] = {Value(0.0), Value(87.6), Value(5.6)}; call(G.ell_805, undefined, t127787, uint32_t(3)); }), TX(129)}; invoke(t127785, NM(116), SITE(79884), t127786, uint32_t(2)); }); });
(void)({ const Value t127788 = P15_59103; ({ const Value t127789[] = {({ const Value t127790[] = {Value(0.0), Value(87.6), Value(5.0)}; call(G.ell_805, undefined, t127790, uint32_t(3)); }), TX(70)}; invoke(t127788, NM(116), SITE(79885), t127789, uint32_t(2)); }); });
(void)({ const Value t127791 = P15_59103; ({ const Value t127792[] = {({ const Value t127793[] = {Value(0.0), Value(87.6), Value(5.3)}; call(G.ell_805, undefined, t127793, uint32_t(3)); }), Value(0.7), TX(152), Value(0.9)}; invoke(t127791, NM(117), SITE(79886), t127792, uint32_t(4)); }); });
Value L5_59107 = TX(9179);
(void)({ const Value t127794 = P15_59103; ({ const Value t127795[] = {L5_59107, TX(70)}; invoke(t127794, NM(129), SITE(79887), t127795, uint32_t(2)); }); });
(void)({ const Value t127796 = P15_59103; ({ const Value t127797[] = {TX(60), TX(9180), listed({Value(128.0), Value(17.0), Value(21.0)})}; invoke(t127796, NM(133), SITE(79888), t127797, uint32_t(3)); }); });
(void)({ const Value t127798 = P15_59103; ({ const Value t127799[] = {TX(9181), Value(1.7), listed({Value(198.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t127798, NM(128), SITE(79889), t127799, uint32_t(4)); }); });
(void)({ const Value t127800 = P15_59103; ({ const Value t127801[] = {TX(9182), Value(1.7), listed({Value(198.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t127800, NM(128), SITE(79890), t127801, uint32_t(4)); }); });
(void)({ const Value t127802 = P15_59103; ({ const Value t127803[] = {TX(143), TX(9183), listed({Value(98.0), Value(20.0), Value(22.0)})}; invoke(t127802, NM(133), SITE(79891), t127803, uint32_t(3)); }); });
(void)({ const Value t127804 = P15_59103; ({ const Value t127805[] = {TX(144), TX(9184), listed({Value(112.0), Value(48.0), Value(50.0)})}; invoke(t127804, NM(133), SITE(79892), t127805, uint32_t(3)); }); });
for (Walk t127806(listed({Value(63.4), Value(68.4)})); t127806.next();) { Value x_59110 = t127806.now();
(void)({ const Value t127807 = P15_59103; ({ const Value t127808[] = {({ const Value t127809[] = {x_59110, Value(87.8), Value(3.4), Value(3.4), Value(0.7)}; call(G.box5_806, undefined, t127809, uint32_t(5)); }), listed({Value(84.0), Value(12.0), Value(15.0)})}; invoke(t127807, NM(129), SITE(79893), t127808, uint32_t(2)); }); });
}
for (Walk t127810(listed({Value(47.4), Value(51.4)})); t127810.next();) { Value x_59111 = t127810.now();
(void)({ const Value t127811 = P15_59103; ({ const Value t127812[] = {({ const Value t127813[] = {x_59111, Value(87.6), Value(2.6), Value(3.4), Value(0.7)}; call(G.box5_806, undefined, t127813, uint32_t(5)); }), listed({Value(84.0), Value(12.0), Value(15.0)})}; invoke(t127811, NM(129), SITE(79894), t127812, uint32_t(2)); }); });
}
(void)({ const Value t127814 = P15_59103; ({ const Value t127815[] = {TX(9185), Value(0.7), TX(70), Value(1.0)}; invoke(t127814, NM(128), SITE(79895), t127815, uint32_t(4)); }); });
(void)({ const Value t127816 = P15_59103; ({ const Value t127817[] = {L5_59107, Value(0.45), TX(123), Value(0.8)}; invoke(t127816, NM(128), SITE(79896), t127817, uint32_t(4)); }); });
(void)({ const Value t127818 = P15_59103; ({ const Value t127819[] = {TX(9186), Value(0.4), TX(123), Value(0.45)}; invoke(t127818, NM(128), SITE(79897), t127819, uint32_t(4)); }); });
Value N8_59108 = TX(9187);
(void)({ const Value t127820 = P15_59103; ({ const Value t127821[] = {N8_59108, Value(37.0), Value(56.0), listed({listed({Value(0.0), TX(281), Value(0.15)}), listed({Value(0.7), TX(281), Value(0.45)}), listed({Value(1.0), TX(1973), Value(0.6)})})}; invoke(t127820, NM(127), SITE(79898), t127821, uint32_t(4)); }); });
(void)({ const Value t127822 = P15_59103; ({ const Value t127823[] = {({ const Value t127824[] = {Value(0.0), Value(46.6), Value(32.6), Value(17.0), Value(0.8)}; call(G.box5_806, undefined, t127824, uint32_t(5)); }), TX(70)}; invoke(t127822, NM(116), SITE(79899), t127823, uint32_t(2)); }); });
(void)({ const Value t127825 = P15_59103; ({ const Value t127826[] = {Value(0.0), Value(46.6), Value(31.0), Value(15.4)}; invoke(t127825, NM(136), SITE(79900), t127826, uint32_t(4)); }); });
(void)({ const Value t127827 = P15_59103; ({ const Value t127828[] = {TX(279), TX(9188), TX(6947)}; invoke(t127827, NM(133), SITE(79901), t127828, uint32_t(3)); }); });
Value U2_59109 = TX(9189);
(void)({ const Value t127829 = P15_59103; ({ const Value t127830[] = {U2_59109, TX(119)}; invoke(t127829, NM(116), SITE(79902), t127830, uint32_t(2)); }); });
(void)({ const Value t127831 = P15_59103; ({ const Value t127832[] = {U2_59109, Value(20.0), Value(35.4), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)})})}; invoke(t127831, NM(127), SITE(79903), t127832, uint32_t(4)); }); });
(void)({ const Value t127833 = P15_59103; ({ const Value t127834[] = {TX(9190), TX(70)}; invoke(t127833, NM(116), SITE(79904), t127834, uint32_t(2)); }); });
{ double x_59112 = (-40.0);
for (; (x_59112 <= 40.0); (void)(x_59112 = (x_59112 + 4.0))) {
(void)({ const Value t127836 = P15_59103; ({ const Value t127837[] = {glue({TX(89), Value(x_59112), TX(9191)}), Value(0.4), TX(129), Value(0.5)}; invoke(t127836, NM(117), SITE(79905), t127837, uint32_t(4)); }); });
} }
(void)({ const Value t127838 = P15_59103; ({ const Value t127839[] = {U2_59109, Value(0.4), TX(123), Value(0.6)}; invoke(t127838, NM(117), SITE(79906), t127839, uint32_t(4)); }); });
(void)({ const Value t127840 = P15_59103; ({ const Value t127841[] = {Value(48.0), Value(28.0), Value(5.0)}; invoke(t127840, NM(153), SITE(79907), t127841, uint32_t(3)); }); });
(void)({ const Value t127842 = P15_59103; ({ const Value t127843[] = {({ const Value t127844[] = {Value(48.0), Value(28.0), Value(4.6)}; call(G.ell_805, undefined, t127844, uint32_t(3)); }), Value(0.8), TX(116), Value(0.9)}; invoke(t127842, NM(128), SITE(79908), t127843, uint32_t(4)); }); });
return undefined;
}
// function 29370
Value w8903(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_59223 = c.fn->held_()[0];  const Value t128794 = listOf(c[0]); Value c2_59225 = element(t128794, 0.0); Value x_59226 = element(t128794, 1.0); Value i_59227 = c[1]; 
(void)({ const Value t128795 = P15_59223; ({ const Value t128796[] = {glue({TX(89), x_59226, TX(9395)}), Value(0.5), TX(129), Value(0.7)}; invoke(t128795, NM(117), SITE(80283), t128796, uint32_t(4)); }); });
(void)({ const Value t128797 = P15_59223; ({ const Value t128798[] = {({ const Value t128799[] = {x_59226, Value(((-22.2) - (Jmod(num(i_59227), 2.0) * 0.6))), Value(1.2), Value(1.8), Value(0.3)}; call(G.box5_806, undefined, t128799, uint32_t(5)); }), c2_59225}; invoke(t128797, NM(116), SITE(80284), t128798, uint32_t(2)); }); });
return undefined;
}
// draw 29387
Value w8904(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59229 = c[0]; 
(void)({ const Value t128800 = P15_59229; ({ const Value t128801[] = {({ const Value t128802[] = {Value(0.0), Value(0.0), Value(19.0)}; call(G.ell_805, undefined, t128802, uint32_t(3)); }), Value(2.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t128800, NM(117), SITE(80285), t128801, uint32_t(4)); }); });
(void)({ const Value t128803 = P15_59229; ({ const Value t128804[] = {({ const Value t128805[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_805, undefined, t128805, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(109.0), Value(116.0)}), Value(0.6)}; invoke(t128803, NM(117), SITE(80286), t128804, uint32_t(4)); }); });
for (Walk t128806(listed({Value(1.0), Value((-1.0))})); t128806.next();) { Value s2_59230 = t128806.now();
{
Value S44_59231 = glue({TX(89), Value((num(s2_59230) * 3.0)), TX(9396), Value((num(s2_59230) * 7.0)), TX(9397), Value((num(s2_59230) * 12.0)), TX(9398), Value((num(s2_59230) * 18.4)), TX(9399), Value((num(s2_59230) * 18.8)), TX(9400), Value((num(s2_59230) * 12.0)), TX(9401), Value((num(s2_59230) * 7.0)), TX(9402), Value((num(s2_59230) * 3.0)), TX(9403)});
(void)({ const Value t128807 = P15_59229; ({ const Value t128808[] = {S44_59231, listed({Value(38.0), Value(40.0), Value(44.0)})}; invoke(t128807, NM(116), SITE(80287), t128808, uint32_t(2)); }); });
(void)({ const Value t128809 = P15_59229; ({ const Value t128810[] = {glue({TX(89), Value((num(s2_59230) * 4.0)), TX(9404), Value((num(s2_59230) * 8.0)), TX(9405), Value((num(s2_59230) * 12.0)), TX(9406), Value((num(s2_59230) * 17.6)), TX(9407)}), Value(0.5), listed({Value(112.0), Value(118.0), Value(126.0)}), Value(0.6)}; invoke(t128809, NM(117), SITE(80288), t128810, uint32_t(4)); }); });
(void)({ const Value t128811 = P15_59229; ({ const Value t128812[] = {S44_59231, Value(0.3), TX(70), Value(0.7)}; invoke(t128811, NM(117), SITE(80289), t128812, uint32_t(4)); }); });
}
}
(void)({ const Value t128813 = P15_59229; ({ const Value t128814[] = {({ const Value t128815[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_805, undefined, t128815, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t128813, NM(116), SITE(80290), t128814, uint32_t(2)); }); });
(void)({ const Value t128816 = P15_59229; ({ const Value t128817[] = {({ const Value t128818[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_805, undefined, t128818, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t128816, NM(117), SITE(80291), t128817, uint32_t(4)); }); });
(void)({ const Value t128819 = P15_59229; ({ const Value t128820[] = {({ const Value t128821[] = {Value(0.0), Value(0.0), Value(4.2)}; call(G.ell_805, undefined, t128821, uint32_t(3)); }), Value(0.5), TX(152), Value(0.7)}; invoke(t128819, NM(117), SITE(80292), t128820, uint32_t(4)); }); });
(void)({ const Value t128822 = P15_59229; ({ const Value t128823[] = {({ const Value t128824[] = {Value(0.0), Value(0.0), Value(4.0)}; call(G.ell_805, undefined, t128824, uint32_t(3)); }), Value((-4.0)), Value(4.0), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(51.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(88.0)})})})}; invoke(t128822, NM(127), SITE(80293), t128823, uint32_t(4)); }); });
return undefined;
}
// pane4 29780
Value w8929(const Call& c) { (void)c;     Value P15_59376 = c[0]; Value frame5_59377 = c[1]; Value glass3_59378 = c[2]; Value y02_59379 = c[3]; Value y12_59380 = c[4]; 
(void)({ const Value t129470 = P15_59376; ({ const Value t129471[] = {frame5_59377, TX(70)}; invoke(t129470, NM(116), SITE(80560), t129471, uint32_t(2)); }); });
(void)({ const Value t129472 = P15_59376; ({ const Value t129473[] = {glass3_59378, y02_59379, y12_59380, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t129472, NM(127), SITE(80561), t129473, uint32_t(4)); }); });
return undefined;
}
// q2 32857
Value f9052(Value p_60191, Value s2_60188) { 
return ({ const Value t134845 = p_60191; ({ const Value t134846[] = {Value(function(w9053, "", 1, {s2_60188}, 2))}; invoke(t134845, NM(16), SITE(82660), t134846, uint32_t(1)); }); });
}
// rear 33885
Value w9091(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60410 = c[0]; 
(void)({ const Value t136678 = P15_60410; ({ const Value t136679[] = {({ const Value t136680[] = {Value((-66.0)), Value(17.0), Value(132.0), Value(24.0)}; call(G.box4_742, undefined, t136680, uint32_t(4)); }), TX(70)}; invoke(t136678, NM(116), SITE(83308), t136679, uint32_t(2)); }); });
(void)({ const Value t136681 = P15_60410; ({ const Value t136682[] = {Value(80.0), Value(33.3), Value(33.0)}; invoke(t136681, NM(150), SITE(83309), t136682, uint32_t(3)); }); });
(void)({ const Value t136683[] = {P15_60410, ({ const Value t136684[] = {G.E51r_904}; call(G.half_737, undefined, t136684, uint32_t(1)); }), Value(197.0), Value(24.0), Value(112.4), Value(84.0)}; call(G.paint_744, undefined, t136683, uint32_t(6)); });
Value T6_60411 = ({ const Value t136685[] = {TX(10946)}; call(G.half_737, undefined, t136685, uint32_t(1)); });
(void)({ const Value t136686 = P15_60410; ({ const Value t136687[] = {T6_60411, listed({Value(38.0), Value(44.0), Value(48.0)})}; invoke(t136686, NM(116), SITE(83310), t136687, uint32_t(2)); }); });
(void)({ const Value t136688 = P15_60410; ({ const Value t136689[] = {T6_60411, Value(86.0), Value(111.0), listed({listed({Value(0.0), listed({Value(96.0), Value(106.0), Value(113.0)})}), listed({Value(0.35), listed({Value(126.0), Value(138.0), Value(146.0)})}), listed({Value(0.7), listed({Value(150.0), Value(162.0), Value(169.0)})}), listed({Value(1.0), listed({Value(188.0), Value(198.0), Value(203.0)})})})}; invoke(t136688, NM(127), SITE(83311), t136689, uint32_t(4)); }); });
(void)({ const Value t136690 = P15_60410; ({ const Value t136691[] = {({ const Value t136692[] = {TX(10947)}; call(G.half_737, undefined, t136692, uint32_t(1)); }), listed({Value(52.0), Value(58.0), Value(62.0)}), Value(0.35)}; invoke(t136690, NM(116), SITE(83312), t136691, uint32_t(3)); }); });
(void)({ const Value t136693 = P15_60410; ({ const Value t136694[] = {T6_60411, Value(0.7), TX(70), Value(0.75)}; invoke(t136693, NM(117), SITE(83313), t136694, uint32_t(4)); }); });
for (Walk t136695(listed({listed({Value(90.6), Value(42.0), Value(5.6)}), listed({Value(94.6), Value(41.0), Value(5.4)}), listed({Value(98.4), Value(39.6), Value(5.2)}), listed({Value(102.0), Value(37.6), Value(5.0)}), listed({Value(105.4), Value(34.6), Value(5.0)})})); t136695.next();) { const Value t136696 = listOf(t136695.now()); Value y_60413 = element(t136696, 0.0); Value a2_60414 = element(t136696, 1.0); Value b_60415 = element(t136696, 2.0);
{
Value d_60416 = ({ const Value t136697[] = {glue({b_60415, TX(1), Value((num(y_60413) - 1.1)), TX(7305), a2_60414, TX(1), Value((num(y_60413) - 1.1)), TX(7305), Value((num(a2_60414) - 1.4)), TX(1), add(y_60413, Value(1.0)), TX(7305), b_60415, TX(1), add(y_60413, Value(1.0)), TX(253)})}; call(G.shut_739, undefined, t136697, uint32_t(1)); });
(void)({ const Value t136698 = P15_60410; ({ const Value t136699[] = {d_60416, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t136698, NM(129), SITE(83314), t136699, uint32_t(2)); }); });
(void)({ const Value t136700 = P15_60410; ({ const Value t136701[] = {d_60416, Value(0.3), TX(92), Value(0.4)}; invoke(t136700, NM(128), SITE(83315), t136701, uint32_t(4)); }); });
}
}
(void)({ const Value t136702 = P15_60410; ({ const Value t136703[] = {({ const Value t136704[] = {TX(10948)}; call(G.half_737, undefined, t136704, uint32_t(1)); }), Value(84.0), Value(88.6), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t136702, NM(127), SITE(83316), t136703, uint32_t(4)); }); });
for (Walk t136705(listed({Value(85.2), Value(86.1)})); t136705.next();) { Value y_60417 = t136705.now();
(void)({ const Value t136706 = P15_60410; ({ const Value t136707[] = {glue({TX(10866), y_60417, TX(10949)}), Value(0.45), TX(70), Value(0.75)}; invoke(t136706, NM(128), SITE(83317), t136707, uint32_t(4)); }); });
}
Value M7_60412 = ({ const Value t136708[] = {TX(10950)}; call(G.half_737, undefined, t136708, uint32_t(1)); });
(void)({ const Value t136709 = P15_60410; ({ const Value t136710[] = {M7_60412, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t136709, NM(116), SITE(83318), t136710, uint32_t(2)); }); });
(void)({ const Value t136711 = P15_60410; ({ const Value t136712[] = {({ const Value t136713[] = {Value((-46.0)), Value(70.0), Value(20.0), Value(7.4), Value(1.0)}; call(G.box4_742, undefined, t136713, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t136711, NM(116), SITE(83319), t136712, uint32_t(3)); }); });
(void)({ const Value t136714 = P15_60410; ({ const Value t136715[] = {({ const Value t136716[] = {Value(20.0), Value(70.0), Value(26.0), Value(7.4), Value(1.0)}; call(G.box4_742, undefined, t136716, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t136714, NM(116), SITE(83320), t136715, uint32_t(3)); }); });
(void)({ const Value t136717 = P15_60410; ({ const Value t136718[] = {({ const Value t136719[] = {Value((-34.0)), Value(54.0), Value(68.0), Value(5.0), Value(1.0)}; call(G.box4_742, undefined, t136719, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(0.4)}; invoke(t136717, NM(116), SITE(83321), t136718, uint32_t(3)); }); });
{ double y_60418 = 54.0; double q2_60419 = 0.0;
for (; (y_60418 < 78.0); (void)(y_60418 = (y_60418 + 1.5)), (q2_60419 = (q2_60419 + 1.0))) {
{ double x_60420 = (1.0 + (Jmod(q2_60419, 2.0) * 1.1));
for (; (x_60420 < 86.0); (void)(x_60420 = (x_60420 + 2.2))) {
(void)({ const Value t136722 = P15_60410; ({ const Value t136723[] = {({ const Value t136724[] = {Value(x_60420), Value(y_60418), Value(0.55), Value(0.4)}; call(G.ov4_741, undefined, t136724, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.55)}; invoke(t136722, NM(129), SITE(83322), t136723, uint32_t(3)); }); });
} }
} }
(void)({ const Value t136725 = P15_60410; ({ const Value t136726[] = {M7_60412, Value(0.7), TX(123), Value(0.8)}; invoke(t136725, NM(117), SITE(83323), t136726, uint32_t(4)); }); });
for (Walk t136727(listed({Value(58.8), Value(77.2)})); t136727.next();) { Value x_60421 = t136727.now();
{
(void)({ const Value t136728 = P15_60410; ({ const Value t136729[] = {({ const Value t136730[] = {x_60421, Value(65.6), Value(9.3)}; call(G.ov4_741, undefined, t136730, uint32_t(3)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t136728, NM(129), SITE(83324), t136729, uint32_t(2)); }); });
(void)({ const Value t136731 = P15_60410; ({ const Value t136732[] = {({ const Value t136733[] = {x_60421, Value(65.6), Value(9.0)}; call(G.ov4_741, undefined, t136733, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.6)}; invoke(t136731, NM(128), SITE(83325), t136732, uint32_t(4)); }); });
}
}
(void)({ const Value t136734 = P15_60410; ({ const Value t136735[] = {TX(143), ({ const Value t136736[] = {Value(77.2), Value(65.6), Value(7.7)}; call(G.ov4_741, undefined, t136736, uint32_t(3)); }), listed({Value(206.0), Value(104.0), Value(24.0)})}; invoke(t136734, NM(133), SITE(83326), t136735, uint32_t(3)); }); });
(void)({ const Value t136737 = P15_60410; ({ const Value t136738[] = {({ const Value t136739[] = {Value(77.2), Value(65.6), Value(5.6)}; call(G.ov4_741, undefined, t136739, uint32_t(3)); }), Value(0.3), TX(70), Value(0.25)}; invoke(t136737, NM(128), SITE(83327), t136738, uint32_t(4)); }); });
(void)({ const Value t136740 = P15_60410; ({ const Value t136741[] = {TX(144), ({ const Value t136742[] = {Value(77.2), Value(65.6), Value(3.4)}; call(G.ov4_741, undefined, t136742, uint32_t(3)); }), listed({Value(206.0), Value(210.0), Value(208.0)})}; invoke(t136740, NM(133), SITE(83328), t136741, uint32_t(3)); }); });
(void)({ const Value t136743 = P15_60410; ({ const Value t136744[] = {TX(60), ({ const Value t136745[] = {Value(58.8), Value(65.6), Value(7.7)}; call(G.ov4_741, undefined, t136745, uint32_t(3)); }), listed({Value(168.0), Value(24.0), Value(22.0)})}; invoke(t136743, NM(133), SITE(83329), t136744, uint32_t(3)); }); });
(void)({ const Value t136746 = P15_60410; ({ const Value t136747[] = {({ const Value t136748[] = {Value(58.8), Value(65.6), Value(5.6)}; call(G.ov4_741, undefined, t136748, uint32_t(3)); }), Value(0.3), TX(70), Value(0.25)}; invoke(t136746, NM(128), SITE(83330), t136747, uint32_t(4)); }); });
(void)({ const Value t136749 = P15_60410; ({ const Value t136750[] = {({ const Value t136751[] = {Value(58.8), Value(65.6), Value(3.2)}; call(G.ov4_741, undefined, t136751, uint32_t(3)); }), listed({Value(120.0), Value(14.0), Value(16.0)}), Value(0.7)}; invoke(t136749, NM(129), SITE(83331), t136750, uint32_t(3)); }); });
for (Walk t136752(listed({Value(58.8), Value(77.2)})); t136752.next();) { Value x_60422 = t136752.now();
(void)({ const Value t136753 = P15_60410; ({ const Value t136754[] = {({ const Value t136755[] = {x_60422, Value(65.6), Value(7.7)}; call(G.ov4_741, undefined, t136755, uint32_t(3)); }), Value(58.0), Value(73.4), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t136753, NM(135), SITE(83332), t136754, uint32_t(4)); }); });
}
(void)({ const Value t136756 = P15_60410; ({ const Value t136757[] = {Value(0.0), Value(65.4), Value(52.0), Value(11.0)}; invoke(t136756, NM(136), SITE(83333), t136757, uint32_t(4)); }); });
(void)({ const Value t136758 = P15_60410; ({ const Value t136759[] = {({ const Value t136760[] = {TX(10951)}; call(G.half_737, undefined, t136760, uint32_t(1)); }), Value(48.0), Value(52.4), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136758, NM(127), SITE(83334), t136759, uint32_t(4)); }); });
(void)({ const Value t136761 = P15_60410; ({ const Value t136762[] = {({ const Value t136763[] = {TX(10952)}; call(G.half_737, undefined, t136763, uint32_t(1)); }), TX(70)}; invoke(t136761, NM(116), SITE(83335), t136762, uint32_t(2)); }); });
(void)({ const Value t136764 = P15_60410; ({ const Value t136765[] = {({ const Value t136766[] = {Value(91.4), Value(47.0), Value(2.6), Value(12.0), Value(0.5)}; call(G.box4_742, undefined, t136766, uint32_t(5)); }), TX(70), Value(0.95)}; invoke(t136764, NM(129), SITE(83336), t136765, uint32_t(3)); }); });
(void)({ const Value t136767 = P15_60410; ({ const Value t136768[] = {({ const Value t136769[] = {Value(92.7), Value(53.6), Value(0.8)}; call(G.ov4_741, undefined, t136769, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t136767, NM(129), SITE(83337), t136768, uint32_t(2)); }); });
(void)({ const Value t136770 = P15_60410; ({ const Value t136771[] = {({ const Value t136772[] = {TX(10953)}; call(G.half_737, undefined, t136772, uint32_t(1)); }), Value(36.0), Value(45.8), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136770, NM(127), SITE(83338), t136771, uint32_t(4)); }); });
(void)({ const Value t136773 = P15_60410; ({ const Value t136774[] = {({ const Value t136775[] = {Value(67.0), Value(31.2), Value(16.0), Value(7.4), Value(0.5)}; call(G.box4_742, undefined, t136775, uint32_t(5)); }), TX(70)}; invoke(t136773, NM(129), SITE(83339), t136774, uint32_t(2)); }); });
(void)({ const Value t136776 = P15_60410; ({ const Value t136777[] = {({ const Value t136778[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box4_742, undefined, t136778, uint32_t(5)); }), listed({Value(150.0), Value(22.0), Value(24.0)})}; invoke(t136776, NM(129), SITE(83340), t136777, uint32_t(2)); }); });
(void)({ const Value t136779 = P15_60410; ({ const Value t136780[] = {({ const Value t136781[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box4_742, undefined, t136781, uint32_t(5)); }), Value(32.0), Value(37.6), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t136779, NM(135), SITE(83341), t136780, uint32_t(4)); }); });
(void)({ const Value t136782 = P15_60410; ({ const Value t136783[] = {({ const Value t136784[] = {TX(10954)}; call(G.half_737, undefined, t136784, uint32_t(1)); }), TX(70)}; invoke(t136782, NM(116), SITE(83342), t136783, uint32_t(2)); }); });
(void)({ const Value t136785 = P15_60410; ({ const Value t136786[] = {({ const Value t136787[] = {TX(10955)}; call(G.shut_739, undefined, t136787, uint32_t(1)); }), Value(24.0), Value(32.4), listed({listed({Value(0.0), TX(1973), Value(0.4)}), listed({Value(1.0), TX(1973), Value(0.8)})})}; invoke(t136785, NM(135), SITE(83343), t136786, uint32_t(4)); }); });
(void)({ const Value t136788 = P15_60410; ({ const Value t136789[] = {({ const Value t136790[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box4_742, undefined, t136790, uint32_t(5)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t136788, NM(116), SITE(83344), t136789, uint32_t(2)); }); });
(void)({ const Value t136791 = P15_60410; ({ const Value t136792[] = {({ const Value t136793[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box4_742, undefined, t136793, uint32_t(5)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t136791, NM(117), SITE(83345), t136792, uint32_t(4)); }); });
(void)({ const Value t136794 = P15_60410; ({ const Value t136795[] = {Value(9.4), Value(31.1), Value(5.4), Value(3.3)}; invoke(t136794, NM(153), SITE(83346), t136795, uint32_t(4)); }); });
(void)({ const Value t136796 = P15_60410; ({ const Value t136797[] = {Value(0.0), Value(31.1), Value(3.1), Value(3.1), Value(false)}; invoke(t136796, NM(153), SITE(83347), t136797, uint32_t(5)); }); });
return undefined;
}
// draw 35322
Value w9176(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60953 = c[0]; Value L5_60954 = c[1]; Value X_60955 = c[2]; 
const Value t139389 = listOf(({ const Value t139388[] = {P15_60953, L5_60954, X_60955, made(SHAPE(1479), {Value(0.86), Value(0.7), Value(6.0), Value(10.0), Value(3.0)})}; call(G.gap_926, undefined, t139388, uint32_t(4)); })); Value x_60956 = element(t139389, 0.0); Value y_60957 = element(t139389, 1.0);
for (Walk t139390(listed({Value(0.0), Value(0.22), Value(0.44), Value(0.66)})); t139390.next();) { Value e_60958 = t139390.now();
{
Value d_60959 = ({ const Value t139391[] = {Value(((num(x_60956) * num(add(e_60958, Value(0.1)))) * 1.12)), Value(6.0), Value(((num(x_60956) * num(add(e_60958, Value(0.08)))) * 0.92)), Value((num(y_60957) - 5.0))}; call(G.two3_935, undefined, t139391, uint32_t(4)); });
if (truthy(get(get(P15_60953, NM(171), SITE(84195)), NM(628), SITE(84196)))) {
{
if (truthy(e_60958)) {
(void)({ const Value t139392[] = {P15_60953, Value(((num(x_60956) * num(e_60958)) * 1.12)), Value(((num(x_60956) * num(e_60958)) * 0.92)), Value(6.0), Value((num(y_60957) - 5.0)), Value(1.5), Value((num(x_60956) * 0.085)), made(SHAPE(1491), {Value(10.0)})}; call(G.wing2_924, undefined, t139392, uint32_t(8)); });
} else {
(void)({ const Value t139393[] = {P15_60953, Value(0.0), Value(0.0), Value(6.0), Value((num(y_60957) - 5.0)), Value(1.5), Value((num(x_60956) * 0.085)), made(SHAPE(1491), {Value(10.0)})}; call(G.wing2_924, undefined, t139393, uint32_t(8)); });
}
continue;
}
}
(void)({ const Value t139394 = P15_60953; ({ const Value t139395[] = {d_60959, Value(1.5), TX(92), Value(0.24)}; invoke(t139394, NM(128), SITE(84197), t139395, uint32_t(4)); }); });
(void)({ const Value t139396[] = {P15_60953, ({ const Value t139397[] = {Value(((num(x_60956) * num(add(e_60958, Value(0.19)))) * 1.12)), Value(6.0), Value(((num(x_60956) * num(add(e_60958, Value(0.16)))) * 0.92)), Value((num(y_60957) - 5.0))}; call(G.two3_935, undefined, t139397, uint32_t(4)); }), Value(1.5), Value(0.22)}; call(G.dim2_925, undefined, t139396, uint32_t(4)); });
}
}
return undefined;
}
// draw 35360
Value w9181(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60980 = c[0]; Value L5_60981 = c[1]; Value X_60982 = c[2]; 
(void)({ const Value t139439[] = {P15_60980, L5_60981, X_60982, made(SHAPE(1495), {Value(0.86), Value(0.78), Value(8.0), Value(13.0), Value(5.0), Value(0.7), Value(0.46), Value(0.2), Value(14.0)})}; call(G.plain_938, undefined, t139439, uint32_t(4)); });
return undefined;
}
// function 35441
Value w9193(const Call& c) { (void)c;   const Value X_61036 = c.fn->held_()[0]; const Value L5_61035 = c.fn->held_()[1];  const Value t139613 = listOf(c[0]); Value x_61044 = element(t139613, 0.0); Value d_61045 = element(t139613, 1.0); 
return listed({Value(Jmin(num(x_61044), (num(({ const Value t139614[] = {Value((num(L5_61035) - num(d_61045)))}; call(X_61036, undefined, t139614, uint32_t(1)); })) * 0.97))), Value((num(L5_61035) - num(d_61045)))});
}
// door 35880
Value w9273(const Call& c) { (void)c;     Value D11_61444 = c[0]; 
(void)({ const Value t140372 = D11_61444; ({ const Value t140373[] = {TX(11339), Value(0.4), TX(70), Value(0.7)}; invoke(t140372, NM(117), SITE(84542), t140373, uint32_t(4)); }); });
Value I2_61445 = TX(11340);
(void)({ const Value t140374 = D11_61444; ({ const Value t140375[] = {I2_61445, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t140374, NM(116), SITE(84543), t140375, uint32_t(2)); }); });
(void)({ const Value t140376 = D11_61444; ({ const Value t140377[] = {I2_61445, listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(92), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t140376, NM(127), SITE(84544), t140377, uint32_t(2)); }); });
{ double b_61446 = 8.0;
for (; (b_61446 < 60.0); (void)(b_61446 = (b_61446 + 2.6))) {
(void)({ const Value t140379 = D11_61444; ({ const Value t140380[] = {listed({listed({Value(b_61446), Value(8.0)}), listed({Value((b_61446 + 9.0)), Value(27.0)})}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.16)}; invoke(t140379, NM(117), SITE(84545), t140380, uint32_t(4)); }); });
} }
(void)({ const Value t140381 = D11_61444; ({ const Value t140382[] = {I2_61445, Value(0.4), TX(70), Value(0.8)}; invoke(t140381, NM(48), SITE(84546), t140382, uint32_t(4)); }); });
(void)({ const Value t140383 = D11_61444; ({ const Value t140384[] = {({ const Value t140385 = D11_61444; ({ const Value t140386[] = {Value(12.0), Value(10.0), Value(23.0), Value(14.6), Value(2.2)}; invoke(t140385, NM(488), SITE(84547), t140386, uint32_t(5)); }); }), TX(70)}; invoke(t140383, NM(116), SITE(84548), t140384, uint32_t(2)); }); });
(void)({ const Value t140387 = D11_61444; ({ const Value t140388[] = {({ const Value t140389 = D11_61444; ({ const Value t140390[] = {Value(13.6), Value(11.2), Value(21.0), Value(13.2), Value(0.9)}; invoke(t140389, NM(488), SITE(84549), t140390, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.2)}; invoke(t140387, NM(116), SITE(84550), t140388, uint32_t(4)); }); });
(void)({ const Value t140391 = D11_61444; ({ const Value t140392[] = {TX(11341), Value(2.4), listed({Value(178.0), Value(32.0), Value(28.0)}), Value(1.0), Value(4.0)}; invoke(t140391, NM(117), SITE(84551), t140392, uint32_t(5)); }); });
(void)({ const Value t140393 = D11_61444; ({ const Value t140394[] = {TX(11342), Value(0.4), listed({Value(226.0), Value(96.0), Value(84.0)}), Value(0.7), Value(4.0)}; invoke(t140393, NM(117), SITE(84552), t140394, uint32_t(5)); }); });
for (Walk t140395(listed({Value(27.0), Value(45.0)})); t140395.next();) { Value b_61447 = t140395.now();
(void)({ const Value t140396 = D11_61444; ({ const Value t140397[] = {({ const Value t140398 = D11_61444; ({ const Value t140399[] = {b_61447, Value(12.8), Value(0.9)}; invoke(t140398, NM(15), SITE(84553), t140399, uint32_t(3)); }); }), TX(152), Value(1.0), Value(3.0)}; invoke(t140396, NM(116), SITE(84554), t140397, uint32_t(4)); }); });
}
(void)({ const Value t140400 = D11_61444; ({ const Value t140401[] = {TX(11343), Value(0.4), TX(70), Value(0.7)}; invoke(t140400, NM(48), SITE(84555), t140401, uint32_t(4)); }); });
return undefined;
}
// once2 37602
Value w9375(const Call& c) { (void)c;     Value world_61807 = c[0]; Value t_61808 = c[1]; Value G23_61809 = c[2]; Value n3_61810 = c[3]; Value key7_61811 = c[4]; 
Value m3_61812 = ({ const Value t142327 = t_61808; Value t142326 = get(t142327, NM(423), SITE(85496)); if (!truthy(t142326)) { t142326 = Value(object()); set(t142327, NM(423), t142326, SITE(85497)); } t142326; });
return ({ const Value t142329 = m3_61812; const Value t142330 = key7_61811; Value t142328 = element(t142329, t142330); if (!truthy(t142328)) { t142328 = ({ const Value t142331 = global(NM(122), SITE(85498)); ({ const Value t142332[] = {made(SHAPE(6), {n3_61810}), Value(function(w9376, "", 2, {t_61808, G23_61809, world_61807, key7_61811, n3_61810}, 2))}; invoke(t142331, NM(123), SITE(85499), t142332, uint32_t(2)); }); }); put(t142329, t142330, t142328); } t142328; });
}
// colourOf 37721
Value w9391(const Call& c) { Globals& G = *now_; (void)c;     Value f3_61855 = c[0]; 
if (!equal(Value(kindOf(f3_61855)), TX(495))) {
return ({ const Value t142397[] = {f3_61855}; call(G.parse_1009, undefined, t142397, uint32_t(1)); });
}
Value q2_61856 = ({ const Value t142398 = G.KNOWN2_1007; ({ const Value t142399[] = {f3_61855}; invoke(t142398, NM(75), SITE(85595), t142399, uint32_t(1)); }); });
if (!truthy(q2_61856)) {
{
if (less(get(G.KNOWN2_1007, NM(111), SITE(85596)), Value(4000.0), 1)) {
(void)({ const Value t142400 = G.KNOWN2_1007; invoke(t142400, NM(478), SITE(85597), nullptr, uint32_t(0)); });
}
(void)({ const Value t142401 = G.KNOWN2_1007; ({ const Value t142402[] = {f3_61855, (q2_61856 = ({ const Value t142403[] = {f3_61855}; call(G.parse_1009, undefined, t142403, uint32_t(1)); }))}; invoke(t142401, NM(76), SITE(85598), t142402, uint32_t(2)); }); });
}
}
return q2_61856;
}
// parse 37730
Value w9392(const Call& c) { Globals& G = *now_; (void)c;     Value f3_61857 = c[0]; 
if (!equal(Value(kindOf(f3_61857)), TX(495))) {
return listed({null, Value((truthy(({ const Value t142407 = f3_61857; !truthy(t142407) ? t142407 : ({ const Value t142406 = get(f3_61857, NM(211), SITE(85599)); truthy(t142406) ? t142406 : ({ const Value t142404 = G.SOFT_1006; ({ const Value t142405[] = {f3_61857}; invoke(t142404, NM(84), SITE(85600), t142405, uint32_t(1)); }); }); }); })) ? 0.0 : 1.0))});
}
if (equal(element(f3_61857, 0.0), TX(1790))) {
return listed({({ const Value t142408 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t142409[] = {Value(function(w9393, "", 1, {f3_61857}, 2))}; invoke(t142408, NM(16), SITE(85601), t142409, uint32_t(1)); }); }), Value((less(lengthOf(f3_61857, SITE(85604)), Value(7.0), 1) ? (num(({ const Value t142410[] = {({ const Value t142411 = f3_61857; ({ const Value t142412[] = {Value(7.0), Value(9.0)}; invoke(t142411, NM(74), SITE(85603), t142412, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(85602)), undefined, t142410, uint32_t(2)); })) / 255.0) : 1.0))});
}
Value q2_61858 = ({ const Value t142419 = ({ const Value t142417 = ({ const Value t142413 = f3_61857; ({ const Value t142414[] = {add(({ const Value t142415 = f3_61857; ({ const Value t142416[] = {TX(251)}; invoke(t142415, NM(229), SITE(85605), t142416, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t142413, NM(74), SITE(85606), t142414, uint32_t(2)); }); }); ({ const Value t142418[] = {TX(1)}; invoke(t142417, NM(20), SITE(85607), t142418, uint32_t(1)); }); }); ({ const Value t142420[] = {global(NM(305), SITE(85608))}; invoke(t142419, NM(16), SITE(85609), t142420, uint32_t(1)); }); });
return listed({({ const Value t142421 = q2_61858; ({ const Value t142422[] = {Value(0.0), Value(3.0)}; invoke(t142421, NM(74), SITE(85610), t142422, uint32_t(2)); }); }), ({ const Value t142423 = element(q2_61858, 3.0); !t142423.none() ? t142423 : Value(1.0); })});
}
// arc 38649
Value w9422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_61993 = c[0]; Value y_61994 = c[1]; Value r4_61995 = c[2]; Value a2_61996 = c[3]; Value b_61997 = c[4]; Value q2_61998 = c[5]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142607[] = {Value((num(x_61993) - num(r4_61995))), Value((num(y_61994) - num(r4_61995)))}; call(G.see_1056, undefined, t142607, uint32_t(2)); });
(void)({ const Value t142608[] = {add(x_61993, r4_61995), add(y_61994, r4_61995)}; call(G.see_1056, undefined, t142608, uint32_t(2)); });
(void)({ const Value t142609 = get(G.P2_1043, NM(275), SITE(85729)); ({ const Value t142610[] = {self, x_61993, y_61994, r4_61995, a2_61996, b_61997, q2_61998}; invoke(t142609, NM(467), SITE(85730), t142610, uint32_t(7)); }); });
return undefined;
}
// function 39734
Value w9519(const Call& c) { Globals& G = *now_; (void)c;   const Value world_62446 = c.fn->held_()[0];  Value q2_62532 = c[0]; 
return ({ const Value t143829[] = {world_62446, element(q2_62532, 2.0)}; call(G.far3_1114, undefined, t143829, uint32_t(2)); });
}
// h 41121
Value w9648(const Call& c) { (void)c;     Value o_63147 = c[0]; 
return Value((4.45 + ((18.6 - num(o_63147)) * 0.052)));
}
// function 41514
Value w9735(const Call& c) { (void)c;     Value __63456 = c[0]; Value e_63457 = c[1]; 
return listed({listed({add(Value((-8.8)), e_63457), Value(3.2)}), listed({add(Value((-8.8)), e_63457), Value(5.2)})});
}
// n 41657
Value w9752(const Call& c) { (void)c;      
return Value(16.0);
}
// function 44867
Value w9959(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65056 = c[0]; Value i_65057 = c[1]; Value T6_65058 = c[2]; 
Value P15_65059 = f419(K2_65056, T6_65058, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t151085 = T6_65058; ({ const Value t151086[] = {Value(1.0)}; invoke(t151085, NM(61), SITE(91365), t151086, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_65060 = (less(({ const Value t151087 = T6_65058; ({ const Value t151088[] = {Value(2.0)}; invoke(t151087, NM(61), SITE(91366), t151088, uint32_t(1)); }); }), Value(0.6), 0) ? G.BRICK_1033 : listed({Value(176.0), Value(168.0), Value(152.0)}));
for (Walk t151089(listed({listed({Value(52.0), Value((58.0 + (12.0 * num(({ const Value t151091 = T6_65058; ({ const Value t151092[] = {Value(3.0)}; invoke(t151091, NM(61), SITE(91367), t151092, uint32_t(1)); }); }))))), Value(5.0)}), listed({Value(64.0), Value((74.0 + (10.0 * num(({ const Value t151093 = T6_65058; ({ const Value t151094[] = {Value(4.0)}; invoke(t151093, NM(61), SITE(91368), t151094, uint32_t(1)); }); }))))), Value(5.6)})})); t151089.next();) { const Value t151090 = listOf(t151089.now()); Value a2_65061 = element(t151090, 0.0); Value h4_65062 = element(t151090, 1.0); Value w_65063 = element(t151090, 2.0);
{
(void)({ const Value t151095 = P15_65059; ({ const Value t151096[] = {Value((num(a2_65061) - (num(w_65063) / 2.0))), Value(0.0), w_65063, h4_65062, listed({Value(164.0), Value(104.0), Value(84.0)}), Value((num(w_65063) * 0.62))}; invoke(t151095, NM(496), SITE(91369), t151096, uint32_t(6)); }); });
(void)({ const Value t151097 = P15_65059; ({ const Value t151098[] = {Value((num(a2_65061) - (num(w_65063) * 0.33))), Value((num(h4_65062) - 3.0)), Value((num(w_65063) * 0.66)), Value(1.4), listed({Value(210.0), Value(200.0), Value(184.0)}), Value(false)}; invoke(t151097, NM(488), SITE(91370), t151098, uint32_t(6)); }); });
(void)({ const Value t151099 = P15_65059; ({ const Value t151100[] = {a2_65061, add(h4_65062, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t151099, NM(133), SITE(91371), t151100, uint32_t(6)); }); });
}
}
(void)({ const Value t151101 = P15_65059; ({ const Value t151102[] = {Value(64.0), Value((76.0 + (10.0 * num(({ const Value t151103 = T6_65058; ({ const Value t151104[] = {Value(4.0)}; invoke(t151103, NM(61), SITE(91372), t151104, uint32_t(1)); }); }))))), Value(1.4), Value(7.0), Value(26.0), Value(0.42), Value(13.0)}; invoke(t151101, NM(499), SITE(91373), t151102, uint32_t(7)); }); });
for (Walk t151105(listed({Value(30.0), Value(38.0)})); t151105.next();) { Value a2_65064 = t151105.now();
{
(void)({ const Value t151106 = P15_65059; ({ const Value t151107[] = {a2_65064, Value(0.0), Value(7.0), Value(17.0), listed({Value(170.0), Value(176.0), Value(176.0)})}; invoke(t151106, NM(496), SITE(91374), t151107, uint32_t(5)); }); });
(void)({ const Value t151108 = P15_65059; ({ const Value t151109[] = {add(a2_65064, Value(3.5)), Value(17.0), Value(3.5), Value(1.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t151108, NM(490), SITE(91375), t151109, uint32_t(5)); }); });
}
}
{ double e_65065 = 0.0;
for (; (e_65065 < 6.0); (e_65065 = (e_65065 + 1.0))) {
{
double a2_65066 = ((-62.0) + (e_65065 * 11.4));
(void)({ const Value t151111 = P15_65059; ({ const Value t151112[] = {listed({listed({Value(a2_65066), Value(9.6)}), listed({Value(a2_65066), Value(15.0)}), listed({Value((a2_65066 + 11.4)), Value(9.6)})}), ({ const Value t151113 = P15_65059; ({ const Value t151114[] = {listed({Value(126.0), Value(118.0), Value(112.0)})}; invoke(t151113, NM(491), SITE(91376), t151114, uint32_t(1)); }); })}; invoke(t151111, NM(487), SITE(91377), t151112, uint32_t(2)); }); });
(void)({ const Value t151115 = P15_65059; ({ const Value t151116[] = {Value((a2_65066 + 0.1)), Value(10.4), Value(0.9), Value(3.8), listed({Value(104.0), Value(122.0), Value(130.0)}), Value(false)}; invoke(t151115, NM(488), SITE(91378), t151116, uint32_t(6)); }); });
}
} }
(void)({ const Value t151117 = P15_65059; ({ const Value t151118[] = {Value((-62.0)), Value((-0.4)), Value(68.4), Value(10.2), wall6_65060}; invoke(t151117, NM(488), SITE(91379), t151118, uint32_t(5)); }); });
(void)({ const Value t151119 = P15_65059; ({ const Value t151120[] = {Value((-60.0)), Value(3.0), Value(15.0), Value(1.0), Value(4.5), Value(0.0), Value(3.0), Value(4.4), get(i_65057, NM(516), SITE(91380)), made(SHAPE(1520), {Value(0.95)})}; invoke(t151119, NM(495), SITE(91381), t151120, uint32_t(10)); }); });
(void)({ const Value t151121 = P15_65059; ({ const Value t151122[] = {Value((-24.0)), Value(0.0), Value(6.0), Value(5.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t151121, NM(488), SITE(91382), t151122, uint32_t(5)); }); });
(void)({ const Value t151123 = P15_65059; ({ const Value t151124[] = {Value(6.4), Value((-0.4)), Value(20.0), Value(17.0), wall6_65060}; invoke(t151123, NM(488), SITE(91383), t151124, uint32_t(5)); }); });
(void)({ const Value t151125 = P15_65059; ({ const Value t151126[] = {Value(5.8), Value(16.4), Value(21.2), Value(1.0), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t151125, NM(488), SITE(91384), t151126, uint32_t(5)); }); });
(void)({ const Value t151127 = P15_65059; ({ const Value t151128[] = {Value(8.0), Value(2.0), Value(5.0), Value(4.0), Value(3.7), Value(3.7), Value(2.2), Value(2.0), add(get(i_65057, NM(516), SITE(91385)), Value(2.0))}; invoke(t151127, NM(495), SITE(91386), t151128, uint32_t(9)); }); });
(void)({ const Value t151129 = P15_65059; ({ const Value t151130[] = {listed({listed({listed({Value(26.4), Value(13.0)}), listed({Value(52.0), Value(13.0)})}), listed({listed({Value(26.4), Value(11.6)}), listed({Value(52.0), Value(11.6)})})}), listed({Value(134.0), Value(138.0), Value(138.0)}), Value(Jmax(1.0, (0.7 * num(get(T6_65058, NM(302), SITE(91387))))))}; invoke(t151129, NM(210), SITE(91388), t151130, uint32_t(3)); }); });
(void)({ const Value t151131 = P15_65059; ({ const Value t151132[] = {({ const Value t151133 = listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)}); ({ const Value t151134[] = {Value(function(w9960, "", 1, {}, 2))}; invoke(t151133, NM(16), SITE(91389), t151134, uint32_t(1)); }); }), get(P15_65059, NM(190), SITE(91390)), Value(0.6)}; invoke(t151131, NM(210), SITE(91391), t151132, uint32_t(3)); }); });
for (Walk t151135(listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)})); t151135.next();) { Value a2_65068 = t151135.now();
(void)({ const Value t151136 = P15_65059; ({ const Value t151137[] = {a2_65068, Value(7.2), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.9)}; invoke(t151136, NM(133), SITE(91392), t151137, uint32_t(5)); }); });
}
return undefined;
}
// glass 45239
Value w9997(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65338 = c[0]; Value r4_65339 = c[1]; Value s2_65340 = c[2]; 
{ double e_65341 = 0.0;
for (; (e_65341 < 3.0); (e_65341 = (e_65341 + 1.0))) {
{
double a2_65342 = ((-34.0) + (e_65341 * 24.0)); double f3_65343 = (5.0 + double(i32((num(({ const Value t151725[] = {s2_65340, Value(e_65341)}; call(G.hash_268, undefined, t151725, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_65344 = (17.0 + (4.0 * num(({ const Value t151726[] = {s2_65340, Value(e_65341), Value(2.0)}; call(G.hash_268, undefined, t151726, uint32_t(3)); })))); Value q2_65345 = ({ Value t151727 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(120.0), Value(140.0), Value(150.0)}), listed({Value(206.0), Value(202.0), Value(190.0)})}); element(t151727, Jmod(num(add(Value(e_65341), s2_65340)), 3.0)); });
(void)({ const Value t151728 = P15_65338; ({ const Value t151729[] = {Value(a2_65342), Value((-1.0)), Value(w_65344), Value(((f3_65343 * 3.6) + 1.0)), q2_65345}; invoke(t151728, NM(488), SITE(91712), t151729, uint32_t(5)); }); });
(void)({ const Value t151730 = P15_65338; ({ const Value t151731[] = {Value((a2_65342 + 0.8)), Value(1.0), Value(5.0), Value(f3_65343), Value((w_65344 / 5.0)), Value(3.6), Value(((w_65344 / 5.0) - 0.9)), Value(2.5), add(s2_65340, Value(e_65341)), made(SHAPE(519), {Value(0.8)})}; invoke(t151730, NM(495), SITE(91713), t151731, uint32_t(10)); }); });
}
} }
return undefined;
}
// fountain 45740
Value w10036(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65508 = c[0]; Value X_65509 = c[1]; Value z_65510 = c[2]; Value h4_65511 = c[3]; 
double m3_65512 = ({ Value t151999 = get(K2_65508, NM(116), SITE(91898)); (num(t151999) / num(add(z_65510, get(K2_65508, NM(517), SITE(91899))))); }); Value P15_65513 = f419(K2_65508, made(SHAPE(76), {({ const Value t152000 = K2_65508; ({ const Value t152001[] = {X_65509, z_65510}; invoke(t152000, NM(523), SITE(91900), t152001, uint32_t(2)); }); }), add(({ const Value t152002 = K2_65508; ({ const Value t152003[] = {({ const Value t152004 = get(K2_65508, NM(515), SITE(91901)); ({ const Value t152005[] = {X_65509}; invoke(t152004, NM(42), SITE(91902), t152005, uint32_t(1)); }); }), z_65510}; invoke(t152002, NM(524), SITE(91903), t152003, uint32_t(2)); }); }), Value(2.0)), Value(m3_65512), ({ const Value t152006[] = {K2_65508}; call(G.near_1101, undefined, t152006, uint32_t(1)); }), get(K2_65508, NM(190), SITE(91904)), Value(function(w10037, "r", 0, {h4_65511}, 2))}), undefined);
(void)({ const Value t152007 = P15_65513; ({ const Value t152008[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.1), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t152007, NM(488), SITE(91905), t152008, uint32_t(5)); }); });
(void)({ const Value t152009 = P15_65513; ({ const Value t152010[] = {Value((-0.5)), Value(1.0), Value(1.0), Value(5.0), listed({Value(186.0), Value(158.0), Value(130.0)})}; invoke(t152009, NM(496), SITE(91906), t152010, uint32_t(5)); }); });
(void)({ const Value t152011 = P15_65513; ({ const Value t152012[] = {Value((-0.75)), Value(5.9), Value(1.5), Value(0.35), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t152011, NM(488), SITE(91907), t152012, uint32_t(5)); }); });
(void)({ const Value t152013 = P15_65513; ({ const Value t152014[] = {listed({listed({listed({Value(0.62), Value(6.2)}), listed({Value(0.62), Value(9.3)})})}), listed({Value(92.0), Value(120.0), Value(106.0)}), Value(Jmax(1.0, (0.1 * m3_65512)))}; invoke(t152013, NM(210), SITE(91908), t152014, uint32_t(3)); }); });
(void)({ const Value t152015 = P15_65513; ({ const Value t152016[] = {listed({listed({Value(0.62), Value(9.2)}), listed({Value(1.7), Value(9.05)}), listed({Value(1.45), Value(8.75)}), listed({Value(1.7), Value(8.45)}), listed({Value(0.62), Value(8.35)})}), listed({Value(92.0), Value(126.0), Value(110.0)})}; invoke(t152015, NM(487), SITE(91909), t152016, uint32_t(2)); }); });
(void)({ const Value t152017 = P15_65513; ({ const Value t152018[] = {listed({listed({Value((-0.4)), Value(6.2)}), listed({Value((-0.3)), Value(7.2)}), listed({Value((-0.46)), Value(7.5)}), listed({Value((-0.28)), Value(7.95)}), listed({Value(0.28), Value(7.95)}), listed({Value(0.64), Value(7.4)}), listed({Value(0.34), Value(7.2)}), listed({Value(0.42), Value(6.2)})}), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t152017, NM(487), SITE(91910), t152018, uint32_t(2)); }); });
(void)({ const Value t152019 = P15_65513; ({ const Value t152020[] = {Value(0.0), Value(8.2), Value(0.25), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t152019, NM(349), SITE(91911), t152020, uint32_t(4)); }); });
if (less(get(get(K2_65508, NM(504), SITE(91912)), NM(608), SITE(91913)), Value(1.0), 1)) {
for (Walk t152021(listed({Value((-1.0)), Value(1.0)})); t152021.next();) { Value d_65514 = t152021.now();
{
(void)({ const Value t152022 = get(P15_65513, NM(186), SITE(91914)); invoke(t152022, NM(119), SITE(91915), nullptr, uint32_t(0)); });
(void)({ const Value t152023 = get(P15_65513, NM(186), SITE(91916)); ({ const Value t152024[] = {({ const Value t152025 = P15_65513; ({ const Value t152026[] = {Value((num(d_65514) * 0.5))}; invoke(t152025, NM(481), SITE(91917), t152026, uint32_t(1)); }); }), ({ const Value t152027 = P15_65513; ({ const Value t152028[] = {Value(3.6)}; invoke(t152027, NM(485), SITE(91918), t152028, uint32_t(1)); }); })}; invoke(t152023, NM(326), SITE(91919), t152024, uint32_t(2)); }); });
(void)({ const Value t152029 = get(P15_65513, NM(186), SITE(91920)); ({ const Value t152030[] = {({ const Value t152031 = P15_65513; ({ const Value t152032[] = {Value((num(d_65514) * 1.7))}; invoke(t152031, NM(481), SITE(91921), t152032, uint32_t(1)); }); }), ({ const Value t152033 = P15_65513; ({ const Value t152034[] = {Value(3.8)}; invoke(t152033, NM(485), SITE(91922), t152034, uint32_t(1)); }); }), ({ const Value t152035 = P15_65513; ({ const Value t152036[] = {Value((num(d_65514) * 2.1))}; invoke(t152035, NM(481), SITE(91923), t152036, uint32_t(1)); }); }), ({ const Value t152037 = P15_65513; ({ const Value t152038[] = {Value(1.1)}; invoke(t152037, NM(485), SITE(91924), t152038, uint32_t(1)); }); })}; invoke(t152029, NM(327), SITE(91925), t152030, uint32_t(4)); }); });
(void)({ Value t152044 = get(P15_65513, NM(186), SITE(91930)); ({ const Value t152043 = ({ const Value t152039 = K2_65508; ({ const Value t152040[] = {({ const Value t152041 = K2_65508; ({ const Value t152042[] = {get(get(K2_65508, NM(207), SITE(91926)), NM(506), SITE(91927)), G.WHITE3_1030, Value(0.5)}; invoke(t152041, NM(480), SITE(91928), t152042, uint32_t(3)); }); }), Value(0.7)}; invoke(t152039, NM(479), SITE(91929), t152040, uint32_t(2)); }); }); set(t152044, NM(289), t152043, SITE(91931)); t152043; }); });
(void)({ const double t152045 = 1.2; set(get(P15_65513, NM(186), SITE(91932)), NM(290), Value(t152045), SITE(91933)); t152045; });
(void)({ const Value t152046 = get(P15_65513, NM(186), SITE(91934)); invoke(t152046, NM(291), SITE(91935), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 46295
Value w10078(const Call& c) { (void)c;   const Value K2_65600 = c.fn->held_()[0]; const Value q2_65601 = c.fn->held_()[1];  Value X2_65607 = c[0]; 
return ({ const Value t152195 = get(K2_65600, NM(104), SITE(92065)); ({ const Value t152196[] = {X2_65607, get(q2_65601, NM(522), SITE(92066))}; invoke(t152195, NM(81), SITE(92067), t152196, uint32_t(2)); }); });
}
// wolves 47028
Value w10142(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66044 = c[0]; Value q2_66045 = c[1]; Value T6_66046 = c[2]; 
Value up6_66047 = ({ const Value t153445 = get(K2_66044, NM(207), SITE(92849)); ({ const Value t153446[] = {Value(0.5), Value(3.0), Value((-2.0)), Value(1.0)}; invoke(t153445, NM(220), SITE(92850), t153446, uint32_t(4)); }); });
if (less(up6_66047, Value(0.02), 0)) {
return undefined;
}
Value g_66048 = ({ const Value t153447[] = {K2_66044, Value(90.0), Value(1.7), Value((num(({ const Value t153448 = T6_66046; ({ const Value t153449[] = {Value(1.0)}; invoke(t153448, NM(61), SITE(92851), t153449, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t153447, uint32_t(4)); });
(void)({ const Value t153450 = g_66048; const Value t153452 = get(t153450, NM(7), SITE(92852)); const Value t153453 = add(t153452, Value(((1.0 - num(up6_66047)) * 260.0))); set(t153450, NM(7), t153453, SITE(92853)); t153453; });
{ double e_66049 = 0.0;
for (; (e_66049 < 3.0); (e_66049 = (e_66049 + 1.0))) {
(void)({ const Value t153455 = K2_66044; ({ const Value t153456[] = {TX(969), Value(({ Value t153459 = ({ Value t153457 = get(q2_66045, NM(103), SITE(92854)); add(t153457, get(g_66048, NM(7), SITE(92855))); }); (num(t153459) - (({ Value t153458 = get(g_66048, NM(370), SITE(92856)); (num(t153458) * e_66049); }) * 3.4)); })), get(q2_66045, NM(522), SITE(92857)), made(SHAPE(1594), {get(g_66048, NM(370), SITE(92858)), Value(({ double t153460 = (num(get(g_66048, NM(762), SITE(92859))) * 3.0); (t153460 + e_66049); })), ({ Value t153461 = listed({TX(11785), TX(11786), TX(11787)}); element(t153461, e_66049); }), Value(1.35), Value(0.0)})}; invoke(t153455, NM(1161), SITE(92860), t153456, uint32_t(4)); }); });
} }
return undefined;
}
// function 48956
Value w10248(const Call& c) { (void)c;     Value q2_66428 = c[0]; 
return ({ Arr* t154135 = array(3); t154135->push(element(q2_66428, 0.0)); t154135->push(Value((num(element(q2_66428, 1.0)) * 0.06))); spread(t154135, ({ const Value t154136 = q2_66428; ({ const Value t154137[] = {Value(2.0)}; invoke(t154136, NM(74), SITE(93297), t154137, uint32_t(1)); }); })); Value{t154135}; });
}
// function 49548
Value w10292(const Call& c) { (void)c;   const Value kind3_66652 = c.fn->held_()[0]; const Value round14_66653 = c.fn->held_()[1];  Value __66654 = c[0]; Value n3_66655 = c[1]; 
bool crown3_66656 = equal(kind3_66652, TX(11805)); bool stone3_66657 = equal(kind3_66652, TX(25)); double N8_66658 = (stone3_66657 ? 6.0 : 13.0); double ry_66661 = (crown3_66656 ? 0.4 : (stone3_66657 ? 0.56 : 0.56)); double cy_66662 = (ry_66661 - 1.0); Value F6_66663 = made(SHAPE(1608), {construct(global(NM(274), SITE(93566)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(93567)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(93568)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(93569)), nullptr, uint32_t(0)), construct(global(NM(274), SITE(93570)), nullptr, uint32_t(0)), n3_66655});

(void)f10295(get(F6_66663, NM(6), SITE(93571)), 0.0, cy_66662, 1.0, ry_66661, ((crown3_66656 || stone3_66657) ? 1.0 : 0.86), N8_66658, round14_66653, crown3_66656, stone3_66657, n3_66655, kind3_66652);
(void)f10295(get(F6_66663, NM(440), SITE(93572)), 0.0, (cy_66662 - (ry_66661 * 0.26)), 0.78, (ry_66661 * 0.66), 1.0, N8_66658, round14_66653, crown3_66656, stone3_66657, n3_66655, kind3_66652);
if (crown3_66656) {
{
(void)({ const Value t154562 = get(F6_66663, NM(1117), SITE(93573)); ({ const Value t154563[] = {Value((-0.045)), Value(cy_66662), Value(0.09), Value((-cy_66662))}; invoke(t154562, NM(120), SITE(93574), t154563, uint32_t(4)); }); });
}
}
{ double e_66675 = 0.0;
for (; (e_66675 < 7.0); (e_66675 = (e_66675 + 1.0))) {
{
double u_66676 = ((num(f10293((20.0 + e_66675), n3_66655, kind3_66652)) - 0.5) * 1.3); double v_66677 = (cy_66662 + (((num(f10293((30.0 + e_66675), n3_66655, kind3_66652)) - 0.7) * 1.1) * ry_66661)); double w_66678 = (0.1 + (0.1 * num(f10293((40.0 + e_66675), n3_66655, kind3_66652))));
(void)({ const Value t154565 = get(F6_66663, NM(2949), SITE(93575)); ({ const Value t154566[] = {Value((u_66676 - w_66678)), Value(v_66677)}; invoke(t154565, NM(326), SITE(93576), t154566, uint32_t(2)); }); });
(void)({ const Value t154567 = get(F6_66663, NM(2949), SITE(93577)); ({ const Value t154568[] = {Value(u_66676), Value((v_66677 - (w_66678 * 0.8))), Value((u_66676 + w_66678)), Value((v_66677 + (w_66678 * 0.15)))}; invoke(t154567, NM(327), SITE(93578), t154568, uint32_t(4)); }); });
}
} }
{ double e_66679 = 0.0;
for (; (e_66679 < 11.0); (e_66679 = (e_66679 + 1.0))) {
{
double u_66680 = ((num(f10293((50.0 + e_66679), n3_66655, kind3_66652)) - 0.5) * 1.6); double v_66681 = (cy_66662 + (((num(f10293((62.0 + e_66679), n3_66655, kind3_66652)) - 0.72) * 1.3) * ry_66661)); double w_66682 = (0.07 * (0.7 + (0.6 * num(f10293((74.0 + e_66679), n3_66655, kind3_66652)))));
(void)({ const Value t154570 = get(F6_66663, NM(954), SITE(93579)); ({ const Value t154571[] = {Value((u_66680 + w_66682)), Value(v_66681)}; invoke(t154570, NM(326), SITE(93580), t154571, uint32_t(2)); }); });
(void)({ const Value t154572 = get(F6_66663, NM(954), SITE(93581)); ({ const Value t154573[] = {Value(u_66680), Value(v_66681), Value(w_66682), Value((w_66682 * 0.55)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t154572, NM(324), SITE(93582), t154573, uint32_t(7)); }); });
}
} }
return F6_66663;
}
// edge8 49635
Value w10315(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value j_66744 = c[0]; 
return Value(({ Value t154811 = add(j_66744, Value((0.34 * (num(({ const Value t154810[] = {get(self, NM(516), SITE(93722)), Value(1429.0), j_66744}; call(G.hash_268, undefined, t154810, uint32_t(3)); })) - 0.5)))); (num(t154811) * G.LOT_1568); }));
}
// constructor 51869
Value w10481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67398 = c[0]; 
(void)({ const Value t155943 = T6_67398; set(self, NM(807), t155943, SITE(94604)); t155943; });
(void)({ const Value t155944 = Value(object()); set(self, NM(2988), t155944, SITE(94605)); t155944; });
(void)({ const Value t155945 = construct(global(NM(653), SITE(94606)), nullptr, uint32_t(0)); set(self, NM(2989), t155945, SITE(94607)); t155945; });
(void)({ const Value t155946 = Value(array()); set(self, NM(1176), t155946, SITE(94608)); t155946; });
(void)({ const Value t155947 = construct(global(NM(653), SITE(94609)), nullptr, uint32_t(0)); set(self, NM(866), t155947, SITE(94610)); t155947; });
(void)({ const Value t155950 = ({ const Value t155948 = global(NM(122), SITE(94611)); ({ const Value t155949[] = {made(SHAPE(6), {Value(32.0)}), Value(function(w10482, "", 2, {}, 2))}; invoke(t155948, NM(123), SITE(94612), t155949, uint32_t(2)); }); }); set(self, NM(710), t155950, SITE(94613)); t155950; });
(void)({ const Value t155951 = Value(array()); set(self, NM(12), t155951, SITE(94614)); t155951; });
(void)({ const double t155952 = 0.0; set(self, NM(2349), Value(t155952), SITE(94615)); t155952; });
(void)({ const Value t155953 = made(SHAPE(1627), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1973), t155953, SITE(94616)); t155953; });
(void)({ const double t155954 = (-1.0); set(self, NM(2131), Value(t155954), SITE(94617)); t155954; });
(void)({ const Value t155955 = self; invoke(t155955, NM(1398), SITE(94618), nullptr, uint32_t(0)); });
return self;
}
// function 51942
Value w10492(const Call& c) { (void)c;   const Value art2_67427 = c.fn->held_()[0];  Value e_67429 = c[0]; 
return ({ const bool t156048 = less(element(e_67429, 1.0), Value(0.0), 1); !t156048 ? Value(t156048) : ({ const bool t156047 = (!equal(Value(kindOf(element(e_67429, 0.0))), TX(1962)) || !truthy(art2_67427)); t156047 ? Value(t156047) : element(art2_67427, element(e_67429, 0.0)); }); });
}
// plan 52153
Value w10512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67548 = c[0]; Value v_67549 = c[1]; Value c2_67550 = c[2]; 
Value T6_67551 = get(self, NM(807), SITE(95067)); Value w_67552 = get(T6_67551, NM(4), SITE(95068));
{ Box* x_67553 = box(add(s2_67548, Value(Jmax(1900.0, (num(v_67549) * num(({ const Value t156389 = self; ({ const Value t156390[] = {Value(55.0), Value(100.0)}; invoke(t156389, NM(638), SITE(95069), t156390, uint32_t(2)); }); }))))))); double n3_67554 = 0.0;
for (bool t156388 = false;; t156388 = true) { if (t156388) { x_67553 = box(x_67553->v); (n3_67554 = (n3_67554 + 1.0));
(void)(x_67553->v = add(x_67553->v, Value(130.0)));
 } if (!(n3_67554 < 60.0)) break;
{
bool ok2_67555 = true;
for (Walk t156391(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t156391.next();) { Value a2_67556 = t156391.now();
{
Value q2_67557 = ({ const Value t156392 = get(T6_67551, NM(762), SITE(95070)); ({ const Value t156393[] = {add(x_67553->v, a2_67556)}; invoke(t156392, NM(81), SITE(95071), t156393, uint32_t(1)); }); });
if (truthy(({ const Value t156401 = ({ const Value t156397 = ({ const Value t156396 = ({ const Value t156395 = ({ const Value t156394 = get(q2_67557, NM(462), SITE(95072)); truthy(t156394) ? t156394 : get(q2_67557, NM(695), SITE(95073)); }); truthy(t156395) ? t156395 : Value(less(get(q2_67557, NM(722), SITE(95074)), Value((1.0 / 420.0)), 1)); }); truthy(t156396) ? t156396 : Value((std::fabs(num(get(q2_67557, NM(648), SITE(95075)))) > 0.045)); }); truthy(t156397) ? t156397 : Value(equal(get(q2_67557, NM(670), SITE(95076)), TX(594))); }); truthy(t156401) ? t156401 : Value(({ Value t156400 = get(q2_67557, NM(346), SITE(95077)); !equal(t156400, get(({ const Value t156398 = get(T6_67551, NM(762), SITE(95078)); ({ const Value t156399[] = {x_67553->v}; invoke(t156398, NM(81), SITE(95079), t156399, uint32_t(1)); }); }), NM(346), SITE(95080))); })); }))) {
(void)(ok2_67555 = false);
}
}
}
if (truthy(({ const bool t156402 = ok2_67555; !t156402 ? Value(t156402) : get(T6_67551, NM(518), SITE(95081)); }))) {
{
for (Walk t156403(listed({Value((-45.0)), Value((-20.0)), Value(0.0), Value(15.0)})); t156403.next();) { Value a2_67558 = t156403.now();
if (truthy(({ const Value t156411 = ({ const Value t156408 = ({ const Value t156404 = get(T6_67551, NM(518), SITE(95082)); ({ const Value t156405[] = {add(x_67553->v, a2_67558), Value(1.0)}; invoke(t156404, NM(740), SITE(95083), t156405, uint32_t(2)); }); }); truthy(t156408) ? t156408 : ({ const Value t156406 = get(T6_67551, NM(518), SITE(95084)); ({ const Value t156407[] = {add(x_67553->v, a2_67558), Value(1.0)}; invoke(t156406, NM(629), SITE(95085), t156407, uint32_t(2)); }); }); }); truthy(t156411) ? t156411 : Value(less(({ const Value t156409 = get(T6_67551, NM(518), SITE(95086)); ({ const Value t156410[] = {add(x_67553->v, a2_67558), Value(1.0)}; invoke(t156409, NM(1415), SITE(95087), t156410, uint32_t(2)); }); }), Value(1.2), 0)); }))) {
(void)(ok2_67555 = false);
}
}
}
}
if (truthy(({ const bool t156416 = !ok2_67555; t156416 ? Value(t156416) : ({ const Value t156414 = ({ const Value t156412 = w_67552; ({ const Value t156413[] = {Value((num(x_67553->v) - 420.0)), add(x_67553->v, Value(420.0))}; invoke(t156412, NM(100), SITE(95088), t156413, uint32_t(2)); }); }); ({ const Value t156415[] = {Value(function(w10513, "", 1, {Value(reinterpret_cast<uint64_t>(x_67553), 0)}, 2))}; invoke(t156414, NM(73), SITE(95089), t156415, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t156417 = made(SHAPE(1631), {x_67553->v, get(c2_67550, NM(117), SITE(95090)), null}); set(self, NM(2217), t156417, SITE(95091)); t156417; });
return undefined;
}
} }
return undefined;
}
// function 52437
Value w10547(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_67708 = c.fn->held_()[0]; const Value v_67709 = c.fn->held_()[1];  Value o2_67723 = c[0]; 
return Value((((less(get(o2_67723, NM(370), SITE(95576)), Value(0.0), 0) && !truthy(get(o2_67723, NM(757), SITE(95577)))) && less(get(o2_67723, NM(103), SITE(95578)), s2_67708, 1)) && ({ double t156860 = (num(get(o2_67723, NM(103), SITE(95579))) - num(s2_67708)); (t156860 < ({ double t156859 = G.FAR_1734; (t156859 + (num(v_67709) * 0.3)); })); })));
}
// at19 53157
Value w10610(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value lo_68063 = c.fn->held_()[0]; const double hi_68064 = num(c.fn->held_()[1]); const Value o_68055 = c.fn->held_()[2]; const Value z0_68062 = c.fn->held_()[3]; const Value h4_68061 = c.fn->held_()[4]; const Value list5_68059 = c.fn->held_()[5]; const Value gap3_68065 = c.fn->held_()[6]; const Value E2_68060 = c.fn->held_()[7]; const Value me_68057 = c.fn->held_()[8]; Box* best2_68066 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value z_68068 = c[0]; Value k_68069 = c[1]; 
if ((less(z_68068, Value((num(lo_68063) - 0.000001)), 0) || less(z_68068, Value((hi_68064 + 0.000001)), 1))) {
return undefined;
}
Value slack_68070 = ({ const Value t157669 = self; ({ const Value t157670[] = {o_68055, z0_68062, z_68068, h4_68061, list5_68059, gap3_68065}; invoke(t157669, NM(72), SITE(96404), t157670, uint32_t(6)); }); });
if (truthy(({ const bool t157673 = equal(slack_68070, null); t157673 ? Value(t157673) : ({ const Value t157671 = self; ({ const Value t157672[] = {o_68055, z_68068, get(E2_68060, NM(58), SITE(96405))}; invoke(t157671, NM(3035), SITE(96406), t157672, uint32_t(3)); }); }); }))) {
return undefined;
}
bool wrong_68071 = (less(get(o_68055, NM(370), SITE(96409)), Value(0.0), 1) ? less(z_68068, get(E2_68060, NM(58), SITE(96407)), 1) : less(z_68068, get(E2_68060, NM(58), SITE(96408)), 0));
if (truthy(({ const Value t157675 = get(self, NM(459), SITE(96410)); !truthy(t157675) ? t157675 : Value((wrong_68071 || ({ Value t157674 = add(z_68068, h4_68061); less(t157674, add(get(E2_68060, NM(58), SITE(96411)), Value(0.2)), 1); }))); }))) {
return undefined;
}
Value u_68072 = ({ Value t157686 = ({ Value t157683 = add(({ Value t157679 = ({ const Value t157676 = self; ({ const Value t157677[] = {o_68055, Value((num(z_68068) - num(z0_68062)))}; invoke(t157676, NM(2758), SITE(96412), t157677, uint32_t(2)); }); }); add(t157679, Value((wrong_68071 ? (0.9 + (6.0 * num(({ const Value t157678 = get(self, NM(1000), SITE(96413)); truthy(t157678) ? t157678 : Value(0.0); })))) : 0.0))); }), k_68069); add(t157683, Value(((({ double t157682 = (num(z_68068) - (num(({ Value t157680 = get(me_68057, NM(60), SITE(96414)); add(t157680, get(me_68057, NM(129), SITE(96415))); })) / 2.0)); (t157682 * (num(z0_68062) - (num(({ Value t157681 = get(me_68057, NM(60), SITE(96416)); add(t157681, get(me_68057, NM(129), SITE(96417))); })) / 2.0))); }) < 0.0) ? 0.3 : 0.0))); }); add(t157686, Value((0.4 * Jmax(0.0, (1.0 - ({ double t157685 = ({ double t157684 = (num(z_68068) - num(h4_68061)); (t157684 - num(get(me_68057, NM(129), SITE(96418)))); }); Jmax(t157685, ((num(get(me_68057, NM(60), SITE(96419))) - num(z_68068)) - num(h4_68061))); })))))); });
if ((!truthy(best2_68066->v) || less(u_68072, get(best2_68066->v, NM(125), SITE(96420)), 0))) {
(void)(best2_68066->v = made(SHAPE(1652), {z_68068, slack_68070, u_68072, Value(wrong_68071), Value(false), get(self, NM(177), SITE(96421))}));
}
return undefined;
}
// end 53429
Value w10641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68242 = c[0]; Value far8_68243 = c[1]; Value t158035 = c[2]; if (t158035.undef()) t158035 = get(get(self, NM(807), SITE(96726)), NM(143), SITE(96727)); Value out10_68244 = t158035; 
Value T6_68245 = get(self, NM(807), SITE(96728)); Value q2_68246 = get(T6_68245, NM(707), SITE(96729));
if ((!truthy(q2_68246) || !less(out10_68244, Value((num(({ Value t158036 = get(q2_68246, NM(126), SITE(96730)); add(t158036, get(q2_68246, NM(302), SITE(96731))); })) - 0.9)), 1))) {
return null;
}
Value nose2_68247 = add(s2_68242, Value((num(get(T6_68245, NM(85), SITE(96732))) / 2.0))); Value w_68248 = ({ const Value t158037[] = {T6_68245}; call(G.halfOf_1757, undefined, t158037, uint32_t(1)); });
{ double X_68249 = std::floor(num(nose2_68247)); Value e_68250 = add(nose2_68247, far8_68243);
for (; less(Value(X_68249), e_68250, 2); (X_68249 = (X_68249 + 1.0))) {
{
Value B14_68251 = ({ const Value t158039 = self; ({ const Value t158040[] = {Value(X_68249)}; invoke(t158039, NM(1851), SITE(96733), t158040, uint32_t(1)); }); });
if (!truthy(B14_68251)) {
continue;
}
double deep4_68252 = ({ Value t158045 = add(({ double t158044 = G.OURS_289; add(Value(t158044), ({ const Value t158041[] = {({ const Value t158042 = get(T6_68245, NM(4), SITE(96734)); ({ const Value t158043[] = {Value(X_68249)}; invoke(t158042, NM(661), SITE(96735), t158043, uint32_t(1)); }); }), out10_68244}; call(G.oursAt_297, undefined, t158041, uint32_t(2)); })); }), w_68248); (num(t158045) - num(get(B14_68251, NM(522), SITE(96736)))); });
if ((deep4_68252 > 0.05)) {
return (({ double t158046 = X_68249; (t158046 < (num(nose2_68247) - 1.2)); }) ? null : made(SHAPE(1659), {Value(Jmax(0.0, (X_68249 - num(nose2_68247)))), get(B14_68251, NM(603), SITE(96737)), Value(deep4_68252)}));
}
}
} }
return null;
}
// soil 53469
Value w10645(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_68268 = c[0]; 
Value T6_68269 = get(self, NM(807), SITE(96779)); Value E2_68270 = get(T6_68269, NM(518), SITE(96780)); Value M7_68271 = ({ const Value t158074 = self; Value t158073 = get(t158074, NM(3049), SITE(96781)); if (!truthy(t158073)) { t158073 = construct(global(NM(653), SITE(96783)), nullptr, uint32_t(0)); set(t158074, NM(3049), t158073, SITE(96782)); } t158073; });
Value y_68272 = ({ const Value t158075 = M7_68271; ({ const Value t158076[] = {i_68268}; invoke(t158075, NM(75), SITE(96784), t158076, uint32_t(1)); }); });
if (({ Value t158077 = y_68272; equal(t158077, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_68271, NM(111), SITE(96785)), Value(400.0), 1)) {
(void)({ const Value t158078 = M7_68271; invoke(t158078, NM(478), SITE(96786), nullptr, uint32_t(0)); });
}
(void)(y_68272 = Value(99.0));
{ double x_68273 = 0.0;
for (; (x_68273 < 9.0); (void)(x_68273 = (x_68273 + 3.0))) {
{
double X_68274 = ({ double t158080 = (num(i_68268) * 9.0); (t158080 + x_68273); });
(void)(y_68272 = Value(({ Value t158086 = y_68272; Jmin(num(t158086), (num(({ Value t158085 = add(Value(1.9), get(({ const Value t158081 = get(T6_68269, NM(4), SITE(96787)); ({ const Value t158082[] = {Value(X_68274)}; invoke(t158081, NM(661), SITE(96788), t158082, uint32_t(1)); }); }), NM(57), SITE(96789))); add(t158085, (truthy(E2_68270) ? ({ const Value t158083 = E2_68270; ({ const Value t158084[] = {Value(X_68274), Value((-1.0))}; invoke(t158083, NM(214), SITE(96790), t158084, uint32_t(2)); }); }) : Value(1.0))); })) - 0.08)); })));
}
} }
(void)({ const Value t158087 = M7_68271; ({ const Value t158088[] = {i_68268, y_68272}; invoke(t158087, NM(76), SITE(96791), t158088, uint32_t(2)); }); });
}
}
return y_68272;
}
// phone 57184
Value w10957(const Call& c) { Globals& G = *now_; (void)c;     Value t_70042 = c[0]; 
return made(SHAPE(1705), {listed({Value(0.25), Value(((-0.14) + (0.01 * num(({ const Value t163185[] = {Value((num(t_70042) * 7.0))}; call(G.sin3_1887, undefined, t163185, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.18))}), Value(0.4)});
}
// fullAt 61291
Value w11136(const Call& c) { Globals& G = *now_; (void)c;     Value t163900 = c[0]; if (t163900.undef()) t163900 = TX(1122); Value name_70462 = t163900; Value t163901 = c[1]; if (t163901.undef()) t163901 = Value(1.0); Value k_70463 = t163901; 
Value q2_70464 = ({ Value t163903 = G.KIN2_1940; element(t163903, ({ const Value t163902 = element(G.SITS3_1956, name_70462); truthy(t163902) ? t163902 : name_70462; })); }); Value b_70465 = element(G.FOWL_1958, name_70462);
return Value(((truthy(q2_70464) ? (49.0 / num(get(q2_70464, NM(103), SITE(102096)))) : (truthy(b_70465) ? (35.0 / num(({ Value t163904 = element(get(b_70465, NM(140), SITE(102097)), 1.0); add(t163904, element(get(b_70465, NM(140), SITE(102098)), 2.0)); }))) : (truthy(({ const Value t163905 = element(G.WILD2_1989, name_70462); truthy(t163905) ? t163905 : Value(!truthy(element(G.BEASTS_1993, name_70462))); })) ? 76.0 : 17.0))) / num(k_70463)));
}
// function 61753
Value w11202(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_70632 = c[0]; 
return Value(!truthy(({ const Value t164251 = ({ const Value t164250 = get(self, NM(1093), SITE(102398)); invoke(t164250, NM(292), SITE(102399), nullptr, uint32_t(0)); }); ({ const Value t164252[] = {Value(function(w11203, "", 1, {q2_70632}, 2))}; invoke(t164251, NM(73), SITE(102400), t164252, uint32_t(1)); }); })));
}
// function 68217
static Sleeper g11419(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71517 = c[0]; 
Value o_71518 = ({ const Value t167634 = S44_71517; ({ const Value t167635[] = {TX(1134), ({ const Value t167636 = S44_71517; ({ const Value t167637[] = {TX(13), TX(9)}; invoke(t167636, NM(1137), SITE(104906), t167637, uint32_t(2)); }); })}; invoke(t167634, NM(1138), SITE(104907), t167635, uint32_t(2)); }); }); Value k_71519 = ({ const Value t167638[] = {S44_71517}; call(G.breed_2176, undefined, t167638, uint32_t(1)); }); Value d_71520 = ({ const Value t167639 = S44_71517; ({ const Value t167640[] = {k_71519, o_71518}; invoke(t167639, NM(1139), SITE(104908), t167640, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167641 = o_71518; ({ const Value t167642[] = {Value(({ Value t167643 = get(S44_71517, NM(7), SITE(104909)); (num(t167643) - num(get(o_71518, NM(370), SITE(104910)))); })), get(S44_71517, NM(522), SITE(104911))}; invoke(t167641, NM(1136), SITE(104912), t167642, uint32_t(2)); }); })});
(void)({ const Value t167644 = TX(636); set(o_71518, NM(361), t167644, SITE(104913)); t167644; });
(void)(co_await Each{({ const Value t167645[] = {S44_71517, d_71520, ({ const Value t167646 = S44_71517; ({ const Value t167647[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t167646, NM(1137), SITE(104914), t167647, uint32_t(3)); }); })}; call(G.sniff_7536, undefined, t167645, uint32_t(3)); })});
(void)({ const double t167648 = (-num(get(d_71520, NM(370), SITE(104915)))); set(d_71520, NM(370), Value(t167648), SITE(104916)); t167648; });
Value p_71521 = (co_await Each{({ const Value t167649[] = {S44_71517, d_71520, Value((truthy(({ const Value t167650 = G.SMALL3_2175; ({ const Value t167651[] = {k_71519}; invoke(t167650, NM(84), SITE(104917), t167651, uint32_t(1)); }); })) ? 0.7 : 1.1))}; call(G.poo_7538, undefined, t167649, uint32_t(3)); })});
(void)({ const Value t167652 = TX(509); set(o_71518, NM(361), t167652, SITE(104918)); t167652; });
if (!truthy((co_await Each{({ const Value t167653[] = {S44_71517, o_71518, p_71521, ({ const Value t167654 = S44_71517; ({ const Value t167655[] = {Value(0.72)}; invoke(t167654, NM(124), SITE(104919), t167655, uint32_t(1)); }); })}; call(G.pickup_7539, undefined, t167653, uint32_t(4)); })}))) {
{
Value w_71522 = ({ const Value t167656 = S44_71517; ({ const Value t167657[] = {({ const Value t167658 = S44_71517; ({ const Value t167659[] = {TX(1121), TX(53), TX(1366)}; invoke(t167658, NM(1137), SITE(104920), t167659, uint32_t(3)); }); }), ({ const Value t167660 = S44_71517; ({ const Value t167661[] = {TX(13), TX(9)}; invoke(t167660, NM(1137), SITE(104921), t167661, uint32_t(2)); }); })}; invoke(t167656, NM(1138), SITE(104922), t167657, uint32_t(2)); }); });
(void)({ const Value t167662 = S44_71517; ({ const Value t167663[] = {({ const Value t167664 = o_71518; invoke(t167664, NM(143), SITE(104923), nullptr, uint32_t(0)); })}; invoke(t167662, NM(453), SITE(104924), t167663, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167665 = w_71522; ({ const Value t167666[] = {add(get(S44_71517, NM(7), SITE(104925)), Value(1.4)), get(S44_71517, NM(522), SITE(104926))}; invoke(t167665, NM(1136), SITE(104927), t167666, uint32_t(2)); }); })});
(void)({ const Value t167667 = w_71522; ({ const Value t167668[] = {o_71518}; invoke(t167667, NM(256), SITE(104928), t167668, uint32_t(1)); }); });
(void)({ const Value t167669 = S44_71517; ({ const Value t167670[] = {TX(1509), Value((-18.0)), w_71522}; invoke(t167669, NM(1122), SITE(104929), t167670, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167671 = w_71522; ({ const Value t167672[] = {TX(1382), Value(4.0)}; invoke(t167671, NM(1140), SITE(104930), t167672, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167673 = w_71522; ({ const Value t167674[] = {TX(1212), Value(3.0)}; invoke(t167673, NM(1140), SITE(104931), t167674, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167675 = w_71522; invoke(t167675, NM(143), SITE(104932), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t167676 = o_71518; ({ const Value t167677[] = {Value((equal(get(o_71518, NM(123), SITE(104933)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t167676, NM(143), SITE(104934), t167677, uint32_t(1)); }); })});
co_return undefined;
}
Value w11419(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11419(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68588
static Sleeper g11446(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71603 = c[0]; 
Value a2_71604 = ({ const Value t168365 = S44_71603; ({ const Value t168366[] = {TX(1134)}; invoke(t168365, NM(1138), SITE(105426), t168366, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168367 = a2_71604; ({ const Value t168368[] = {get(S44_71603, NM(7), SITE(105427)), get(S44_71603, NM(522), SITE(105428))}; invoke(t168367, NM(1136), SITE(105429), t168368, uint32_t(2)); }); })});
(void)({ const Value t168369 = S44_71603; ({ const Value t168370[] = {TX(1408), Value((-24.0)), a2_71604}; invoke(t168369, NM(1122), SITE(105430), t168370, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168371 = a2_71604; ({ const Value t168372[] = {TX(1141), Value(2.2)}; invoke(t168371, NM(1140), SITE(105431), t168372, uint32_t(2)); }); })});
if (truthy(({ const Value t168373 = S44_71603; ({ const Value t168374[] = {Value(0.35)}; invoke(t168373, NM(124), SITE(105432), t168374, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t168375 = a2_71604; ({ const Value t168376[] = {TX(1212), Value(2.0)}; invoke(t168375, NM(1140), SITE(105433), t168376, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168377 = a2_71604; ({ const Value t168378[] = {TX(1604), Value(1.6)}; invoke(t168377, NM(1140), SITE(105434), t168378, uint32_t(2)); }); })});
(void)({ const Value t168379 = S44_71603; ({ const Value t168380[] = {TX(1441), Value((-16.0)), a2_71604}; invoke(t168379, NM(1122), SITE(105435), t168380, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168381 = a2_71604; ({ const Value t168382[] = {TX(1215), Value(1.6)}; invoke(t168381, NM(1140), SITE(105436), t168382, uint32_t(2)); }); })});
(void)({ const Value t168383 = S44_71603; ({ const Value t168384[] = {TX(1441), Value((-16.0)), a2_71604}; invoke(t168383, NM(1122), SITE(105437), t168384, uint32_t(3)); }); });
}
}
(void)({ const Value t168385 = S44_71603; ({ const Value t168386[] = {TX(1511), Value((-18.0)), a2_71604, Value(0.4)}; invoke(t168385, NM(1122), SITE(105438), t168386, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t168387 = a2_71604; ({ const Value t168388[] = {TX(1237), Value(1.8)}; invoke(t168387, NM(1140), SITE(105439), t168388, uint32_t(2)); }); })});
(void)({ const Value t168389 = S44_71603; ({ const Value t168390[] = {TX(1233), Value((-24.0)), a2_71604, Value(0.6)}; invoke(t168389, NM(1122), SITE(105440), t168390, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t168391 = a2_71604; ({ const Value t168392[] = {TX(1124), ({ const Value t168393 = S44_71603; ({ const Value t168394[] = {Value(5.0), Value(10.0)}; invoke(t168393, NM(126), SITE(105441), t168394, uint32_t(2)); }); }), made(SHAPE(182), {TX(1143)})}; invoke(t168391, NM(1140), SITE(105442), t168392, uint32_t(3)); }); })});
if (truthy(({ const Value t168395 = S44_71603; ({ const Value t168396[] = {Value(0.15)}; invoke(t168395, NM(124), SITE(105443), t168396, uint32_t(1)); }); }))) {
(void)({ const Value t168397 = S44_71603; ({ const Value t168398[] = {TX(1394), Value((-22.0)), a2_71604}; invoke(t168397, NM(1122), SITE(105444), t168398, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t168399 = a2_71604; invoke(t168399, NM(143), SITE(105445), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11446(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11446(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68779
Value w11470(const Call& c) { (void)c;   const Value S44_71649 = c.fn->held_()[0]; const bool walks2_71652 = truthy(c.fn->held_()[1]); const Value to2_71659 = c.fn->held_()[2];  Value b_71669 = c[0]; Value i_71670 = c[1]; 
return ({ const Value t168795 = Value(function(w11471, "", 0, {S44_71649, i_71670, b_71669, Value(walks2_71652), to2_71659}, 0)); call(t168795, undefined, nullptr, uint32_t(0)); });
}
// slide 70166
static Sleeper g11549(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_71950 = c[0]; Value x_71951 = c[1]; Value t169990 = c[2]; if (t169990.undef()) t169990 = Value(1.2); Value v_71952 = t169990; Value t169991 = c[3]; if (t169991.undef()) t169991 = Value(false); Value back6_71953 = t169991; 
double d_71954 = (less(x_71951, get(a2_71950, NM(7), SITE(106653)), 1) ? 1.0 : (-1.0));
if (!truthy(back6_71953)) {
(void)({ const double t169992 = d_71954; set(a2_71950, NM(370), Value(t169992), SITE(106654)); t169992; });
}
while ((((num(x_71951) - num(get(a2_71950, NM(7), SITE(106655)))) * d_71954) > 0.01)) {
{
(void)({ const Value t169993 = a2_71950; const Value t169995 = get(t169993, NM(7), SITE(106656)); const Value t169996 = add(t169995, Value((d_71954 * ({ double t169997 = (num(v_71952) * num((co_await Rest{undefined}))); Jmin(t169997, ((num(x_71951) - num(get(a2_71950, NM(7), SITE(106657)))) * d_71954)); })))); set(t169993, NM(7), t169996, SITE(106658)); t169996; });
(void)({ const Value t169998 = get(a2_71950, NM(7), SITE(106659)); set(a2_71950, NM(374), t169998, SITE(106660)); t169998; });
}
}
co_return undefined;
}
Value w11549(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11549(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// car 70191
static Sleeper g11555(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t170011 = c[0]; if (t170011.undef()) t170011 = Value(object()); Value o_71964 = t170011; 
Value g_71965 = ({ const Value t170012 = get(get(self, NM(1093), SITE(106671)), NM(1524), SITE(106672)); ({ const Value t170013[] = {({ Obj* t170014 = object(3); t170014->put(NM(737), Value(true)); t170014->put(NM(753), TX(1564)); copyInto(t170014, o_71964); Value{t170014}; })}; invoke(t170012, NM(3142), SITE(106673), t170013, uint32_t(1)); }); });
if (!truthy(g_71965)) {
co_return null;
}
(void)({ const Value t170015 = get(self, NM(1516), SITE(106674)); ({ const Value t170016[] = {g_71965}; invoke(t170015, NM(2), SITE(106675), t170016, uint32_t(1)); }); });
(void)({ const Value t170017 = self; set(g_71965, NM(2217), t170017, SITE(106676)); t170017; });
(void)(co_await Each{({ const Value t170018 = self; ({ const Value t170019[] = {Value(function(w11556, "", 0, {g_71965}, 2)), Value(75.0)}; invoke(t170018, NM(1151), SITE(106677), t170019, uint32_t(2)); }); })});
if (less(get(g_71965, NM(174), SITE(106678)), Value(0.0), 0)) {
{
(void)({ const bool t170020 = false; set(g_71965, NM(737), Value(t170020), SITE(106679)); t170020; });
co_return null;
}
}
(void)(co_await Each{({ const Value t170021 = self; ({ const Value t170022[] = {Value(0.8)}; invoke(t170021, NM(1079), SITE(106680), t170022, uint32_t(1)); }); })});
co_return ({ const Value t170023 = self; ({ const Value t170024[] = {g_71965}; invoke(t170023, NM(3161), SITE(106681), t170024, uint32_t(1)); }); });
}
Value w11555(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11555(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70254
Value w11571(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_71984 = c.fn->held_()[0];   
return ({ const Value t170099 = get(get(self, NM(1093), SITE(106739)), NM(3162), SITE(106740)); ({ const Value t170100[] = {q2_71984}; invoke(t170099, NM(115), SITE(106741), t170100, uint32_t(1)); }); });
}
// like 70601
Value w11626(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_72152 = c[0]; 
double h4_72153 = double(i32((num(({ const Value t170724 = get(get(self, NM(1145), SITE(107378)), NM(516), SITE(107379)); truthy(t170724) ? t170724 : Value(1.0); })) * 31.0)) | i32(0.0));
for (Walk t170725(get(get(q2_72152, NM(124), SITE(107380)), NM(80), SITE(107381))); t170725.next();) { Value c2_72154 = t170725.now();
(void)(h4_72153 = Jimul(({ double t170728 = h4_72153; double(i32(t170728) ^ i32(num(({ const Value t170726 = c2_72154; ({ const Value t170727[] = {Value(0.0)}; invoke(t170726, NM(738), SITE(107382), t170727, uint32_t(1)); }); })))); }), 16777619.0));
}
return Value(Jmod(double(u32(h4_72153) >> (u32(0.0) & 31)), 997.0));
}
// chair 71016
Value w11699(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72500 = c[0]; Value a2_72501 = c[1]; Value x_72502 = c[2]; Value y_72503 = c[3]; Value m3_72504 = c[4]; Value t_72505 = c[5]; Value line10_72506 = c[6]; 
Value P15_72507 = ({ const Value t171368[] = {K2_72500, a2_72501, x_72502, y_72503, m3_72504, line10_72506}; call(G.pen2_2234, undefined, t171368, uint32_t(6)); }); Value q2_72508 = ({ const Value t171369[] = {({ const Value t171370 = get(a2_72501, NM(792), SITE(107855)); truthy(t171370) ? t171370 : TX(11994); })}; call(t_72505, undefined, t171369, uint32_t(1)); });
(void)({ const Value t171371 = P15_72507; ({ const Value t171372[] = {listed({listed({Value((-0.22)), Value(0.95)}), listed({Value((-0.18)), Value(0.44)}), listed({Value(0.24), Value(0.44)})}), q2_72508, Value(0.06)}; invoke(t171371, NM(49), SITE(107856), t171372, uint32_t(3)); }); });
(void)({ const Value t171373 = P15_72507; ({ const Value t171374[] = {listed({listed({Value((-0.2)), Value(0.44)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t171375[] = {TX(854)}; call(t_72505, undefined, t171375, uint32_t(1)); }), Value(0.025)}; invoke(t171373, NM(49), SITE(107857), t171374, uint32_t(3)); }); });
(void)({ const Value t171376 = P15_72507; ({ const Value t171377[] = {listed({listed({Value(0.2), Value(0.44)}), listed({Value((-0.22)), Value(0.0)})}), ({ const Value t171378[] = {TX(854)}; call(t_72505, undefined, t171378, uint32_t(1)); }), Value(0.025)}; invoke(t171376, NM(49), SITE(107858), t171377, uint32_t(3)); }); });
return undefined;
}
// function 71770
Value w11770(const Call& c) { (void)c;     const Value t172534 = listOf(c[0]); Value x_73017 = element(t172534, 0.0); Value y_73018 = element(t172534, 1.0); Value a2_73019 = element(t172534, 2.0); Value b_73020 = element(t172534, 3.0); Value t172535 = element(t172534, 4.0); if (t172535.undef()) t172535 = Value(0.0); Value k_73021 = t172535; 
return glue({TX(89), x_73017, TX(67), y_73018, TX(393), add(Value((num(add(x_73017, a2_73019)) / 2.0)), k_73021), TX(67), Value((num(add(y_73018, b_73020)) / 2.0)), TX(67), a2_73019, TX(67), b_73020});
}
// outside 72880
Value w11809(const Call& c) { Globals& G = *now_; (void)c;      
return G.outside2_2506;
}
// function 73591
Value w11934(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73743 = c.fn->held_()[0]; const Value s1_73744 = c.fn->held_()[1]; const Value ph_73742 = c.fn->held_()[2];  Value U2_73745 = c[0]; Value Z7_73746 = c[1]; Value lod_73747 = c[2]; 
Value m3_73748 = ({ const Value t173626[] = {add(Value((num(U2_73745) * 0.034)), s0_73743), ({ Value t173627 = add(Value((num(Z7_73746) * 0.05)), s1_73744); add(t173627, Value((num(ph_73742) * 0.004))); })}; call(G.fb_2286, undefined, t173626, uint32_t(2)); }); Value n3_73749 = ({ const Value t173628[] = {({ Value t173629 = add(Value((num(U2_73745) * 0.1)), s1_73744); add(t173629, Value((0.1 * num(m3_73748)))); }), Value((num(Z7_73746) * 0.15))}; call(G.fb_2286, undefined, t173628, uint32_t(2)); }); Value f3_73750 = ({ const Value t173630[] = {Value(({ double t173631 = (num(U2_73745) * 0.27); (t173631 + (0.1 * num(n3_73749))); })), add(Value((num(Z7_73746) * 0.4)), s0_73743)}; call(G.fb_2286, undefined, t173630, uint32_t(2)); });
(void)(G.A_2288 = ({ const Value t173632[] = {Value((0.95 + (0.25 * num(m3_73748))))}; call(G.clamp4_264, undefined, t173632, uint32_t(1)); }));
(void)(G.H3_2289 = Value(0.0));
(void)(G.O_2290 = ({ const Value t173633[] = {Value(({ double t173635 = (0.52 + (0.75 * num(m3_73748))); (t173635 + (({ double t173634 = (0.42 * num(n3_73749)); (t173634 + (0.26 * num(f3_73750))); }) * num(lod_73747))); }))}; call(G.clamp4_264, undefined, t173633, uint32_t(1)); }));
return undefined;
}
// openOf 73782
Value w11946(const Call& c) { (void)c;     Value a2_73840 = c[0]; 
if (!truthy(a2_73840)) {
return Value(0.0);
}
Value heaps2_73841 = ({ Value t173752 = ({ Value t173751 = ({ Value t173750 = ({ Value t173749 = ({ Value t173748 = ({ double t173747 = (0.55 * num(get(a2_73840, NM(1282), SITE(109033)))); add(Value(t173747), get(a2_73840, NM(1283), SITE(109034))); }); add(t173748, Value((0.8 * num(get(a2_73840, NM(2270), SITE(109035)))))); }); add(t173749, Value((0.6 * num(get(a2_73840, NM(1280), SITE(109036)))))); }); add(t173750, Value((0.4 * num(get(a2_73840, NM(3172), SITE(109037)))))); }); add(t173751, Value((0.3 * num(get(a2_73840, NM(3173), SITE(109038)))))); }); add(t173752, Value((0.25 * num(get(a2_73840, NM(3174), SITE(109039)))))); }); Value shut3_73842 = ({ Value t173758 = ({ Value t173757 = ({ Value t173756 = ({ Value t173755 = ({ Value t173754 = ({ Value t173753 = get(a2_73840, NM(268), SITE(109040)); add(t173753, get(a2_73840, NM(2407), SITE(109041))); }); add(t173754, get(a2_73840, NM(1253), SITE(109042))); }); add(t173755, Value((0.8 * num(get(a2_73840, NM(417), SITE(109043)))))); }); add(t173756, Value((0.7 * num(get(a2_73840, NM(1254), SITE(109044)))))); }); add(t173757, Value((0.5 * num(get(a2_73840, NM(1288), SITE(109045)))))); }); add(t173758, get(a2_73840, NM(3175), SITE(109046))); });
return Value((num(heaps2_73841) / num(add(add(heaps2_73841, Value((1.2 * num(shut3_73842)))), Value(0.12)))));
}
// function 75715
Value w12036(const Call& c) { (void)c;   const Value p_74318 = c.fn->held_()[0]; const Value side8_74312 = c.fn->held_()[1]; const Value e_74320 = c.fn->held_()[2]; const Value s2_74311 = c.fn->held_()[3]; const Value y_74319 = c.fn->held_()[4];  Value o2_74321 = c[0]; 
return Value(({ double t175444 = ({ Value t175442 = add(add(side8_74312, e_74320), o2_74321); (num(t175442) - num(get(p_74318, NM(7), SITE(110705)))); }); f948(p_74318, t175444, ({ Value t175443 = add(s2_74311, y_74319); (num(t175443) - num(get(p_74318, NM(103), SITE(110706)))); }), undefined); }));
}
// tick 76678
Value w12112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_74659 = c[0]; Value here3_74660 = c[1]; 
(void)({ const Value t176699 = ({ Value t176698 = ({ const Value t176695 = get(self, NM(1913), SITE(111664)); truthy(t176695) ? t176695 : Value(0.0); }); add(t176698, Value((num(dt_74659) * num(({ const Value t176696[] = {Value(0.45), Value(1.35), ({ const Value t176697[] = {get(here3_74660, NM(542), SITE(111665)), Value(0.1), Value(0.85)}; call(G.ease_267, undefined, t176697, uint32_t(3)); })}; call(G.mix3_265, undefined, t176696, uint32_t(3)); }))))); }); set(self, NM(1913), t176699, SITE(111666)); t176699; });
return undefined;
}
// rainAt 76999
Value w12141(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74846 = c[0]; Value t_74847 = c[1]; 
Value W9_74848 = get(self, NM(1008), SITE(112037)); double n3_74849 = Jround((num(X_74846) / 400.0)); Value m3_74850 = ({ const Value t177131 = self; Value t177130 = get(t177131, NM(57), SITE(112038)); if (!truthy(t177130)) { t177130 = construct(global(NM(653), SITE(112040)), nullptr, uint32_t(0)); set(t177131, NM(57), t177130, SITE(112039)); } t177130; }); Value v_74851 = ({ const Value t177132 = m3_74850; ({ const Value t177133[] = {Value(n3_74849)}; invoke(t177132, NM(75), SITE(112041), t177133, uint32_t(1)); }); });
if (truthy(({ const Value t177135 = v_74851; !truthy(t177135) ? t177135 : Value((({ Value t177134 = get(self, NM(507), SITE(112042)); (num(t177134) - num(element(v_74851, 2.0))); }) < 3.0)); }))) {
return v_74851;
}
Value o_74852 = ({ const Value t177136 = get(self, NM(4), SITE(112043)); ({ const Value t177137[] = {Value((n3_74849 * 400.0)), t_74847}; invoke(t177136, NM(81), SITE(112044), t177137, uint32_t(2)); }); });
if (less(get(m3_74850, NM(111), SITE(112045)), Value(160.0), 1)) {
(void)({ const Value t177138 = m3_74850; invoke(t177138, NM(478), SITE(112046), nullptr, uint32_t(0)); });
}
Value r4_74853 = listed({(((({ Value t177139 = get(o_74852, NM(733), SITE(112049)); !equal(t177139, ({ 0.0; undefined; })); }) && equal(get(W9_74848, NM(219), SITE(112050)), TX(3549))) && less(get(W9_74848, NM(125), SITE(112051)), Value(1.0), 3)) ? get(o_74852, NM(733), SITE(112047)) : get(o_74852, NM(542), SITE(112048))), get(o_74852, NM(551), SITE(112052)), get(self, NM(507), SITE(112053))});
(void)({ const Value t177140 = m3_74850; ({ const Value t177141[] = {Value(n3_74849), r4_74853}; invoke(t177140, NM(76), SITE(112054), t177141, uint32_t(2)); }); });
return r4_74853;
}
// function 78587
Value w12283(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_76010 = c.fn->held_()[0]; const Value f3_76011 = c.fn->held_()[1]; const Value d_76012 = c.fn->held_()[2]; const Value w_76013 = c.fn->held_()[3];  Value p2_76024 = c[0]; 
return ({ const Value t179467[] = {p2_76024, s2_76010, f3_76011, d_76012, w_76013}; call(G.head3_2478, undefined, t179467, uint32_t(5)); });
}
// path2 79960
Value w12424(const Call& c) { (void)c;     Value K2_76604 = c[0]; Value R6_76605 = c[1]; Value z_76606 = c[2]; Value on14_76607 = c[3]; Value t180648 = c[4]; if (t180648.undef()) t180648 = Value(0.0); Value up6_76608 = t180648; 
const Value t180649 = K2_76604; needObject(t180649); Value c2_76609 = get(t180649, NM(186), SITE(114553)); Value PX_76610 = get(t180649, NM(523), SITE(114554)); Value PY_76611 = get(t180649, NM(524), SITE(114555));
bool pen7_76612 = false;
{ double i_76613 = 0.0;
for (; ({ double t180651 = i_76613; less(Value(t180651), get(R6_76605, NM(1424), SITE(114556)), 2); }); (i_76613 = (i_76613 + 1.0))) {
{
if (truthy(({ const Value t180653 = on14_76607; !truthy(t180653) ? t180653 : Value(!truthy(({ const Value t180652[] = {Value(i_76613)}; call(on14_76607, undefined, t180652, uint32_t(1)); }))); }))) {
{
(void)(pen7_76612 = false);
continue;
}
}
Value X_76614 = ({ Value t180655 = get(R6_76605, NM(613), SITE(114557)); add(t180655, Value(({ double t180654 = i_76613; (t180654 * num(get(R6_76605, NM(1422), SITE(114558)))); }))); }); Value q2_76615 = (equal(Value(kindOf(z_76606)), TX(1962)) ? z_76606 : ({ const Value t180656[] = {Value(i_76613)}; call(z_76606, undefined, t180656, uint32_t(1)); })); Value x_76616 = ({ const Value t180657[] = {X_76614, q2_76615}; call(PX_76610, undefined, t180657, uint32_t(2)); }); Value y_76617 = ({ const Value t180658[] = {add(({ Value t180659 = get(R6_76605, NM(887), SITE(114559)); element(t180659, i_76613); }), up6_76608), q2_76615}; call(PY_76611, undefined, t180658, uint32_t(2)); });
if (pen7_76612) { (void)({ const Value t180660 = c2_76609; ({ const Value t180661[] = {x_76616, y_76617}; invoke(t180660, NM(276), SITE(114560), t180661, uint32_t(2)); }); });
 } else { (void)({ const Value t180662 = c2_76609; ({ const Value t180663[] = {x_76616, y_76617}; invoke(t180662, NM(326), SITE(114561), t180663, uint32_t(2)); }); });
 }
(void)(pen7_76612 = true);
}
} }
return undefined;
}
// lampAt 81051
Value w12457(const Call& c) { Globals& G = *now_; (void)c;     Value e_76771 = c[0]; Value r4_76772 = c[1]; Value from4_76773 = c[2]; Value to2_76774 = c[3]; Value t180885 = c[4]; if (t180885.undef()) t180885 = Value(0.16); Value soft9_76775 = t180885; 
Value u_76776 = ({ const Value t180886[] = {Value(((num(({ const Value t180887[] = {from4_76773, to2_76774, r4_76772}; call(G.mix3_265, undefined, t180887, uint32_t(3)); })) - num(e_76771)) / num(soft9_76775)))}; call(G.clamp4_264, undefined, t180886, uint32_t(1)); });
return (less(u_76776, Value(0.0), 2) ? Value(0.0) : (less(u_76776, Value(1.0), 3) ? Value(1.0) : ({ const Value t180888[] = {u_76776}; call(G.S12_2613, undefined, t180888, uint32_t(1)); })));
}
// function 82056
Value w12537(const Call& c) { (void)c;     Value q2_77267 = c[0]; 
return element(q2_77267, 3.0);
}
// liftstation 87810
Value w12616(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77834 = c[0]; Value i_77835 = c[1]; Value T6_77836 = c[2]; 
double dir_77837 = (less(({ const Value t183423 = T6_77836; ({ const Value t183424[] = {Value(1.0)}; invoke(t183423, NM(61), SITE(116152), t183424, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_77838 = f419(K2_77834, T6_77836, made(SHAPE(1556), {Value(1.0), Value(dir_77837)})); const Value t183425 = K2_77834; needObject(t183425); Value c2_77839 = get(t183425, NM(186), SITE(116153)); Value css12_77840 = get(t183425, NM(479), SITE(116154));
Value s0_77841 = ({ Value t183430 = get(i_77835, NM(103), SITE(116155)); add(t183430, Value(({ double t183429 = ({ Value t183428 = get(T6_77836, NM(481), SITE(116156)); (num(t183428) - num(({ const Value t183426 = K2_77834; ({ const Value t183427[] = {get(i_77835, NM(103), SITE(116157)), get(i_77835, NM(522), SITE(116158))}; invoke(t183426, NM(523), SITE(116159), t183427, uint32_t(2)); }); }))); }); (t183429 / num(get(T6_77836, NM(302), SITE(116160)))); }))); }); double z1_77842 = Jmax(1200.0, (num(get(i_77835, NM(522), SITE(116161))) * 5.0)); double N8_77844 = 8.0; Value M7_77845 = ({ const Value t183431 = global(NM(122), SITE(116162)); ({ const Value t183432[] = {made(SHAPE(6), {Value((N8_77844 + 1.0))}), Value(function(w12618, "", 2, {Value(N8_77844), i_77835, Value(z1_77842), K2_77834, s0_77841, Value(dir_77837)}, 2))}; invoke(t183431, NM(123), SITE(116163), t183432, uint32_t(2)); }); });
double top3_77846 = 1000000000.0;
for (Walk t183433(M7_77845); t183433.next();) { Value q2_77855 = t183433.now();
{
(void)(top3_77846 = ({ double t183434 = top3_77846; Jmin(t183434, num(get(q2_77855, NM(8), SITE(116164)))); }));
(void)({ const double t183435 = top3_77846; set(q2_77855, NM(191), Value(t183435), SITE(116165)); t183435; });
(void)({ const double t183436 = (equal(q2_77855, element(M7_77845, 0.0)) ? 9.8 : 13.0); set(q2_77855, NM(140), Value(t183436), SITE(116166)); t183436; });
(void)({ const double t183437 = (equal(q2_77855, element(M7_77845, 0.0)) ? 1.4 : 2.6); set(q2_77855, NM(4), Value(t183437), SITE(116167)); t183437; });
}
}

{
Value q2_77863 = element(M7_77845, N8_77844); double w_77864 = (9.0 * num(get(q2_77863, NM(302), SITE(116168)))); double h4_77865 = (5.0 * num(get(q2_77863, NM(302), SITE(116169))));
(void)({ const Value t183440 = ({ const Value t183438 = T6_77836; ({ const Value t183439[] = {listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t183438, NM(484), SITE(116170), t183439, uint32_t(1)); }); }); set(c2_77839, NM(27), t183440, SITE(116171)); t183440; });
(void)({ const Value t183441 = c2_77839; ({ const Value t183442[] = {Value((num(get(q2_77863, NM(7), SITE(116172))) - w_77864)), Value((num(get(q2_77863, NM(191), SITE(116173))) - h4_77865)), Value((2.0 * w_77864)), Value(h4_77865)}; invoke(t183441, NM(46), SITE(116174), t183442, uint32_t(4)); }); });
(void)({ const Value t183445 = ({ const Value t183443 = T6_77836; ({ const Value t183444[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t183443, NM(484), SITE(116175), t183444, uint32_t(1)); }); }); set(c2_77839, NM(27), t183445, SITE(116176)); t183445; });
(void)({ const Value t183446 = c2_77839; ({ const Value t183447[] = {Value((num(get(q2_77863, NM(7), SITE(116177))) - (w_77864 * 1.1))), Value((num(get(q2_77863, NM(191), SITE(116178))) - (h4_77865 * 1.5))), Value((2.2 * w_77864)), Value((h4_77865 * 0.55))}; invoke(t183446, NM(46), SITE(116179), t183447, uint32_t(4)); }); });
}
{ double e_77866 = (N8_77844 - 1.0);
for (; (e_77866 >= 0.0); (e_77866 = (e_77866 - 1.0))) {
{
Value q2_77867 = element(M7_77845, (e_77866 + 1.0));
if (((e_77866 + 1.0) < N8_77844)) {
{
(void)({ const Value t183449 = f12619(q2_77867, css12_77840, K2_77834); set(c2_77839, NM(289), t183449, SITE(116180)); t183449; });
(void)({ const double t183450 = Jmax(0.8, (0.55 * num(get(q2_77867, NM(302), SITE(116181))))); set(c2_77839, NM(290), Value(t183450), SITE(116182)); t183450; });
(void)({ const Value t183451 = c2_77839; invoke(t183451, NM(119), SITE(116183), nullptr, uint32_t(0)); });
(void)({ const Value t183452 = c2_77839; ({ const Value t183453[] = {get(q2_77867, NM(7), SITE(116184)), get(q2_77867, NM(191), SITE(116185))}; invoke(t183452, NM(326), SITE(116186), t183453, uint32_t(2)); }); });
(void)({ const Value t183454 = c2_77839; ({ const Value t183455[] = {get(q2_77867, NM(7), SITE(116187)), Value(({ Value t183457 = get(q2_77867, NM(8), SITE(116188)); (num(t183457) - ({ Value t183456 = get(q2_77867, NM(140), SITE(116189)); (num(t183456) * num(get(q2_77867, NM(302), SITE(116190)))); })); }))}; invoke(t183454, NM(276), SITE(116191), t183455, uint32_t(2)); }); });
(void)({ const Value t183458 = c2_77839; ({ const Value t183459[] = {Value(({ Value t183461 = get(q2_77867, NM(7), SITE(116192)); (num(t183461) - ({ Value t183460 = get(q2_77867, NM(4), SITE(116193)); (num(t183460) * num(get(q2_77867, NM(302), SITE(116194)))); })); })), Value(({ Value t183463 = get(q2_77867, NM(8), SITE(116195)); (num(t183463) - ({ Value t183462 = get(q2_77867, NM(140), SITE(116196)); (num(t183462) * num(get(q2_77867, NM(302), SITE(116197)))); })); }))}; invoke(t183458, NM(326), SITE(116198), t183459, uint32_t(2)); }); });
(void)({ const Value t183464 = c2_77839; ({ const Value t183465[] = {({ Value t183467 = get(q2_77867, NM(7), SITE(116199)); add(t183467, Value(({ Value t183466 = get(q2_77867, NM(4), SITE(116200)); (num(t183466) * num(get(q2_77867, NM(302), SITE(116201)))); }))); }), Value(({ Value t183469 = get(q2_77867, NM(8), SITE(116202)); (num(t183469) - ({ Value t183468 = get(q2_77867, NM(140), SITE(116203)); (num(t183468) * num(get(q2_77867, NM(302), SITE(116204)))); })); }))}; invoke(t183464, NM(276), SITE(116205), t183465, uint32_t(2)); }); });
(void)({ const Value t183470 = c2_77839; invoke(t183470, NM(291), SITE(116206), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t183471 = f12619(element(M7_77845, e_77866), css12_77840, K2_77834); set(c2_77839, NM(289), t183471, SITE(116207)); t183471; });
(void)({ const double t183472 = Jmax(0.6, (0.1 * num(get(element(M7_77845, e_77866), NM(302), SITE(116208))))); set(c2_77839, NM(290), Value(t183472), SITE(116209)); t183472; });
(void)({ const Value t183473 = c2_77839; invoke(t183473, NM(119), SITE(116210), nullptr, uint32_t(0)); });
for (Walk t183474(listed({Value((-1.0)), Value(1.0)})); t183474.next();) { Value o_77868 = t183474.now();
{ double g_77869 = 0.0;
for (; (g_77869 <= 8.0); (g_77869 = (g_77869 + 1.0))) {
(void)({ const Value t183476 = c2_77839; const Value t183477 = element(t183476, (truthy(g_77869) ? TX(257) : TX(258))); ({ Arr* t183478 = array(1); spread(t183478, ({ double t183479 = e_77866; f12620(t183479, (g_77869 / 8.0), o_77868, M7_77845); })); const Value t183478r = call(t183477, t183476, t183478->a, uint32_t(t183478->n)); keep(t183478); t183478r; }); });
} }
}
(void)({ const Value t183480 = c2_77839; invoke(t183480, NM(291), SITE(116211), nullptr, uint32_t(0)); });
if ((less(get(K2_77834, NM(633), SITE(116212)), Value(8.0), 1) && less(get(K2_77834, NM(633), SITE(116213)), Value(22.0), 0))) {
for (Walk t183481(listed({Value((-1.0)), Value(1.0)})); t183481.next();) { Value o_77870 = t183481.now();
{ double j_77871 = 1.0;
for (; (j_77871 >= 0.0); (j_77871 = (j_77871 - 1.0))) {
{
double v_77872 = Jmod((Jmod(({ double t183483 = ((num(o_77870) * num(get(K2_77834, NM(507), SITE(116214)))) / 14.0); (t183483 + (j_77871 / 2.0)); }), 1.0) + 1.0), 1.0); const Value t183484 = listOf(f12620(e_77866, v_77872, o_77870, M7_77845)); Value x_77873 = element(t183484, 0.0); Value y_77874 = element(t183484, 1.0); Value m3_77875 = ({ const Value t183485[] = {get(element(M7_77845, e_77866), NM(302), SITE(116215)), get(element(M7_77845, (e_77866 + 1.0)), NM(302), SITE(116216)), Value(v_77872)}; call(G.mix3_265, undefined, t183485, uint32_t(3)); });
if (less(m3_77875, Value(0.12), 0)) {
continue;
}
(void)({ const Value t183486 = get(P15_77838, NM(190), SITE(116217)); set(c2_77839, NM(289), t183486, SITE(116218)); t183486; });
(void)({ const double t183487 = Jmax(0.6, (0.1 * num(m3_77875))); set(c2_77839, NM(290), Value(t183487), SITE(116219)); t183487; });
(void)({ const Value t183488 = c2_77839; invoke(t183488, NM(119), SITE(116220), nullptr, uint32_t(0)); });
(void)({ const Value t183489 = c2_77839; ({ const Value t183490[] = {x_77873, y_77874}; invoke(t183489, NM(326), SITE(116221), t183490, uint32_t(2)); }); });
(void)({ const Value t183491 = c2_77839; ({ const Value t183492[] = {x_77873, add(y_77874, Value((1.5 * num(m3_77875))))}; invoke(t183491, NM(276), SITE(116222), t183492, uint32_t(2)); }); });
(void)({ const Value t183493 = c2_77839; invoke(t183493, NM(291), SITE(116223), nullptr, uint32_t(0)); });
(void)({ const Value t183496 = ({ const Value t183494 = T6_77836; ({ const Value t183495[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t183494, NM(484), SITE(116224), t183495, uint32_t(1)); }); }); set(c2_77839, NM(27), t183496, SITE(116225)); t183496; });
(void)({ const Value t183497 = c2_77839; ({ const Value t183498[] = {Value((num(x_77873) - (1.1 * num(m3_77875)))), add(y_77874, Value((1.5 * num(m3_77875)))), Value((2.2 * num(m3_77875))), Value((2.3 * num(m3_77875)))}; invoke(t183497, NM(46), SITE(116226), t183498, uint32_t(4)); }); });
(void)({ const Value t183506 = ({ const Value t183499[] = {({ const Value t183500 = K2_77834; ({ const Value t183501[] = {({ const Value t183502 = get(K2_77834, NM(207), SITE(116227)); ({ const Value t183503[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t183502, NM(193), SITE(116228), t183503, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t183504 = get(K2_77834, NM(207), SITE(116229)); ({ const Value t183505[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t183504, NM(220), SITE(116230), t183505, uint32_t(4)); }); }))))}; invoke(t183500, NM(480), SITE(116231), t183501, uint32_t(3)); }); })}; call(css12_77840, undefined, t183499, uint32_t(1)); }); set(c2_77839, NM(27), t183506, SITE(116232)); t183506; });
(void)({ const Value t183507 = c2_77839; ({ const Value t183508[] = {Value((num(x_77873) - (0.9 * num(m3_77875)))), add(y_77874, Value((1.8 * num(m3_77875)))), Value((1.8 * num(m3_77875))), Value((0.9 * num(m3_77875)))}; invoke(t183507, NM(46), SITE(116233), t183508, uint32_t(4)); }); });
if (less(m3_77875, Value(1.2), 1)) {
{
(void)({ const Value t183509 = get(T6_77836, NM(49), SITE(116234)); set(c2_77839, NM(289), t183509, SITE(116235)); t183509; });
(void)({ const double t183510 = 0.7; set(c2_77839, NM(290), Value(t183510), SITE(116236)); t183510; });
(void)({ const Value t183511 = c2_77839; ({ const Value t183512[] = {Value((num(x_77873) - (1.1 * num(m3_77875)))), add(y_77874, Value((1.5 * num(m3_77875)))), Value((2.2 * num(m3_77875))), Value((2.3 * num(m3_77875)))}; invoke(t183511, NM(607), SITE(116237), t183512, uint32_t(4)); }); });
}
}
}
} }
}
}
}
} }
(void)({ const Value t183513 = P15_77838; ({ const Value t183514[] = {listed({listed({Value((-16.0)), Value((-0.4))}), listed({Value((-16.0)), Value(9.0)}), listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value((-0.4))})}), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t183513, NM(487), SITE(116238), t183514, uint32_t(2)); }); });
(void)({ const Value t183515 = P15_77838; ({ const Value t183516[] = {listed({listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value(4.0)}), listed({Value(8.0), Value(4.4)})}), ({ const Value t183517 = K2_77834; ({ const Value t183518[] = {({ const Value t183519 = K2_77834; ({ const Value t183520[] = {({ const Value t183521 = get(K2_77834, NM(207), SITE(116239)); ({ const Value t183522[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t183521, NM(193), SITE(116240), t183522, uint32_t(1)); }); }), G.WARM3_1031, Value((0.5 * num(({ const Value t183523 = get(K2_77834, NM(207), SITE(116241)); ({ const Value t183524[] = {Value(0.4), Value(1.0), Value((-2.0)), Value(0.6)}; invoke(t183523, NM(220), SITE(116242), t183524, uint32_t(4)); }); }))))}; invoke(t183519, NM(480), SITE(116243), t183520, uint32_t(3)); }); })}; invoke(t183517, NM(479), SITE(116244), t183518, uint32_t(1)); }); })}; invoke(t183515, NM(487), SITE(116245), t183516, uint32_t(2)); }); });
(void)({ const Value t183525 = P15_77838; ({ const Value t183526[] = {Value((-14.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.4), Value(0.0), Value(3.4), Value(5.0), get(i_77835, NM(516), SITE(116246)), made(SHAPE(511), {Value(1.0), Value(0.9)})}; invoke(t183525, NM(495), SITE(116247), t183526, uint32_t(10)); }); });
(void)({ const Value t183527 = P15_77838; ({ const Value t183528[] = {TX(12334), Value((-5.0)), Value(8.0), Value(1.6), listed({Value(180.0), Value(50.0), Value(44.0)})}; invoke(t183527, NM(39), SITE(116248), t183528, uint32_t(5)); }); });
return undefined;
}
// function 89904
Value w12847(const Call& c) { (void)c;   const Value dx_78848 = c.fn->held_()[0];  Value __78849 = c[0]; Value k_78850 = c[1]; Value a2_78851 = c[2]; 
Value n3_78852 = ({ const Value t185698 = ({ const Value t185697 = ({ const Value t185695 = a2_78851; ({ const Value t185696[] = {regex(TX(7215), "g")}; invoke(t185695, NM(309), SITE(117612), t185696, uint32_t(1)); }); }); truthy(t185697) ? t185697 : Value(array()); }); ({ const Value t185699[] = {global(NM(305), SITE(117613))}; invoke(t185698, NM(16), SITE(117614), t185699, uint32_t(1)); }); });
(void)({ const Value t185700 = n3_78852; ({ const Value t185701[] = {Value(function(w12848, "", 2, {k_78850, dx_78848, n3_78852}, 2))}; invoke(t185700, NM(21), SITE(117615), t185701, uint32_t(1)); }); });
return add(k_78850, ({ const Value t185702 = n3_78852; ({ const Value t185703[] = {TX(67)}; invoke(t185702, NM(17), SITE(117616), t185703, uint32_t(1)); }); }));
}
// neonText 90017
Value w12867(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78922 = c[0]; Value P15_78923 = c[1]; Value t_78924 = c[2]; Value a2_78925 = c[3]; Value b_78926 = c[4]; Value h4_78927 = c[5]; Value col_78928 = c[6]; Value t185824 = c[7]; if (t185824.undef()) t185824 = Value(1.0); Value on14_78929 = t185824; Value t185825 = c[8]; if (t185825.undef()) t185825 = TX(11); Value al_78930 = t185825; 
double n3_78931 = (num(get(get(K2_78922, NM(207), SITE(117692)), NM(65), SITE(117693))) * num(on14_78929)); const Value t185826 = K2_78922; needObject(t185826); Value c2_78932 = get(t185826, NM(186), SITE(117694));
if (((num(h4_78927) * num(get(P15_78923, NM(302), SITE(117695)))) < 3.4)) {
return undefined;
}
(void)({ const Value t185829 = ({ const Value t185827 = K2_78922; ({ const Value t185828[] = {Value((num(h4_78927) * num(get(P15_78923, NM(302), SITE(117696))))), Value(700.0)}; invoke(t185827, NM(514), SITE(117697), t185828, uint32_t(2)); }); }); set(c2_78932, NM(26), t185829, SITE(117698)); t185829; });
(void)({ const Value t185830 = al_78930; set(c2_78932, NM(31), t185830, SITE(117699)); t185830; });
Value q2_78933 = ({ const Value t185831[] = {Value(n3_78931), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t185831, uint32_t(3)); });
if ((n3_78931 > 0.02)) {
{
(void)({ const Value t185834 = ({ const Value t185832 = K2_78922; ({ const Value t185833[] = {col_78928, Value((0.3 * n3_78931))}; invoke(t185832, NM(479), SITE(117700), t185833, uint32_t(2)); }); }); set(c2_78932, NM(289), t185834, SITE(117701)); t185834; });
(void)({ const double t185835 = 3.0; set(c2_78932, NM(290), Value(t185835), SITE(117702)); t185835; });
(void)({ const Value t185836 = c2_78932; ({ const Value t185837[] = {t_78924, ({ const Value t185838 = P15_78923; ({ const Value t185839[] = {a2_78925}; invoke(t185838, NM(481), SITE(117703), t185839, uint32_t(1)); }); }), ({ const Value t185840 = P15_78923; ({ const Value t185841[] = {b_78926}; invoke(t185840, NM(485), SITE(117704), t185841, uint32_t(1)); }); })}; invoke(t185836, NM(1896), SITE(117705), t185837, uint32_t(3)); }); });
}
}
(void)({ const Value t185854 = ({ const Value t185842 = K2_78922; ({ const Value t185843[] = {({ const Value t185844 = K2_78922; ({ const Value t185845[] = {({ const Value t185846 = K2_78922; ({ const Value t185847[] = {({ const Value t185848 = get(K2_78922, NM(207), SITE(117706)); ({ const Value t185849[] = {({ const Value t185850 = K2_78922; ({ const Value t185851[] = {col_78928, G.WHITE11_2840, Value(0.3)}; invoke(t185850, NM(480), SITE(117707), t185851, uint32_t(3)); }); })}; invoke(t185848, NM(193), SITE(117708), t185849, uint32_t(1)); }); }), get(get(K2_78922, NM(207), SITE(117709)), NM(104), SITE(117710)), Value(0.15)}; invoke(t185846, NM(480), SITE(117711), t185847, uint32_t(3)); }); }), ({ const Value t185852 = K2_78922; ({ const Value t185853[] = {col_78928, G.WHITE11_2840, Value(0.45)}; invoke(t185852, NM(480), SITE(117712), t185853, uint32_t(3)); }); }), q2_78933}; invoke(t185844, NM(480), SITE(117713), t185845, uint32_t(3)); }); }), Value((1.0 - ((num(q2_78933) * 0.7) * (1.0 - n3_78931))))}; invoke(t185842, NM(479), SITE(117714), t185843, uint32_t(2)); }); }); set(c2_78932, NM(27), t185854, SITE(117715)); t185854; });
(void)({ const Value t185855 = c2_78932; ({ const Value t185856[] = {t_78924, ({ const Value t185857 = P15_78923; ({ const Value t185858[] = {a2_78925}; invoke(t185857, NM(481), SITE(117716), t185858, uint32_t(1)); }); }), ({ const Value t185859 = P15_78923; ({ const Value t185860[] = {b_78926}; invoke(t185859, NM(485), SITE(117717), t185860, uint32_t(1)); }); })}; invoke(t185855, NM(33), SITE(117718), t185856, uint32_t(3)); }); });
(void)({ const Value t185861 = TX(13); set(c2_78932, NM(31), t185861, SITE(117719)); t185861; });
(void)({ const double t185862 = 1.0; set(c2_78932, NM(290), Value(t185862), SITE(117720)); t185862; });
return undefined;
}
// function 91329
Value w12982(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79585 = c.fn->held_()[0]; const Value P15_79588 = c.fn->held_()[1]; const Value q2_79586 = c.fn->held_()[2]; const Value T6_79587 = c.fn->held_()[3];   
(void)({ const Value t187772[] = {K2_79585, P15_79588, Value(0.0), get(q2_79586, NM(532), SITE(118885))}; call(G.lyingDog_2891, undefined, t187772, uint32_t(4)); });
if (less(({ const Value t187773 = T6_79587; ({ const Value t187774[] = {Value(2.0)}; invoke(t187773, NM(61), SITE(118886), t187774, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t187775[] = {K2_79585, P15_79588, Value(2.4), add(get(q2_79586, NM(532), SITE(118887)), Value(1.0))}; call(G.lyingDog_2891, undefined, t187775, uint32_t(4)); });
}
return undefined;
}
// shoetree 91451
Value w12997(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79682 = c[0]; Value q2_79683 = c[1]; Value T6_79684 = c[2]; 
Value P15_79685 = ({ const Value t188076[] = {K2_79682, q2_79683, T6_79684}; call(G.straight2_2886, undefined, t188076, uint32_t(3)); }); const Value t188077 = K2_79682; needObject(t188077); Value c2_79686 = get(t188077, NM(186), SITE(119092)); Value wood5_79687 = ({ const Value t188078 = T6_79684; ({ const Value t188079[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t188078, NM(204), SITE(119093), t188079, uint32_t(1)); }); });
(void)({ const Value t188080 = T6_79684; ({ const Value t188081[] = {get(T6_79684, NM(7), SITE(119094)), get(T6_79684, NM(8), SITE(119095)), Value(3.4)}; invoke(t188080, NM(239), SITE(119096), t188081, uint32_t(3)); }); });
Value B14_79688 = listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(1.6)}), listed({Value((-0.1)), Value(2.8)}), listed({Value((-1.6)), Value(4.4)}), listed({Value((-2.6)), Value(4.8)})}), listed({listed({Value((-0.1)), Value(2.8)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.3), Value(6.2)})}), listed({listed({Value(0.05), Value(2.0)}), listed({Value(1.6), Value(3.6)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-1.6)), Value(4.4)}), listed({Value((-1.8)), Value(5.8)})}), listed({listed({Value(1.6), Value(3.6)}), listed({Value(1.9), Value(5.2)})}), listed({listed({Value(0.5), Value(4.4)}), listed({Value(1.2), Value(5.6)})}), listed({listed({Value((-0.8)), Value(3.6)}), listed({Value((-0.9)), Value(5.0)})})});
(void)({ const Value t188082 = TX(225); set(c2_79686, NM(325), t188082, SITE(119097)); t188082; });
(void)({ const Value t188083 = P15_79685; ({ const Value t188084[] = {listed({({ const Value t188085 = element(B14_79688, 0.0); ({ const Value t188086[] = {Value(0.0), Value(3.0)}; invoke(t188085, NM(74), SITE(119098), t188086, uint32_t(2)); }); })}), wood5_79687, Value(Jmax(3.0, (0.5 * num(get(T6_79684, NM(302), SITE(119099))))))}; invoke(t188083, NM(210), SITE(119100), t188084, uint32_t(3)); }); });
(void)({ const Value t188087 = P15_79685; ({ const Value t188088[] = {B14_79688, wood5_79687, Value(Jmax(1.5, (0.16 * num(get(T6_79684, NM(302), SITE(119101))))))}; invoke(t188087, NM(210), SITE(119102), t188088, uint32_t(3)); }); });
(void)({ const Value t188089 = TX(241); set(c2_79686, NM(325), t188089, SITE(119103)); t188089; });
{ double j_79689 = 0.0;
for (; (j_79689 < 34.0); (j_79689 = (j_79689 + 1.0))) {
{
Value b_79690 = element(B14_79688, Jmod(j_79689, 7.0)); double e_79691 = double(i32((1.0 + ({ Value t188093 = ({ const Value t188091 = T6_79684; ({ const Value t188092[] = {Value((10.0 + j_79689))}; invoke(t188091, NM(61), SITE(119104), t188092, uint32_t(1)); }); }); (num(t188093) * (num(lengthOf(b_79690, SITE(119105))) - 1.0)); }))) | i32(0.0)); Value u_79692 = ({ const Value t188094 = T6_79684; ({ const Value t188095[] = {Value((50.0 + j_79689))}; invoke(t188094, NM(61), SITE(119106), t188095, uint32_t(1)); }); }); Value a2_79693 = ({ const Value t188096[] = {element(element(b_79690, (e_79691 - 1.0)), 0.0), element(({ const Value t188097 = element(b_79690, e_79691); truthy(t188097) ? t188097 : element(b_79690, (e_79691 - 1.0)); }), 0.0), u_79692}; call(G.mix3_265, undefined, t188096, uint32_t(3)); }); Value h4_79694 = ({ const Value t188098[] = {element(element(b_79690, (e_79691 - 1.0)), 1.0), element(({ const Value t188099 = element(b_79690, e_79691); truthy(t188099) ? t188099 : element(b_79690, (e_79691 - 1.0)); }), 1.0), u_79692}; call(G.mix3_265, undefined, t188098, uint32_t(3)); }); double l_79695 = (0.25 + (0.5 * num(({ const Value t188100 = T6_79684; ({ const Value t188101[] = {Value((90.0 + j_79689))}; invoke(t188100, NM(61), SITE(119107), t188101, uint32_t(1)); }); }))));
if (less(h4_79694, Value(1.8), 0)) {
continue;
}
double sw_79696 = (0.06 * std::sin(({ double t188102 = (num(get(K2_79682, NM(507), SITE(119108))) * 1.3); (t188102 + j_79689); })));
(void)({ const Value t188103 = P15_79685; ({ const Value t188104[] = {listed({listed({listed({a2_79693, h4_79694}), listed({add(a2_79693, Value(sw_79696)), Value((num(h4_79694) - l_79695))})})}), ({ const Value t188105 = K2_79682; ({ const Value t188106[] = {G.BLACK9_2842, Value(0.4)}; invoke(t188105, NM(479), SITE(119109), t188106, uint32_t(2)); }); }), Value(0.6)}; invoke(t188103, NM(210), SITE(119110), t188104, uint32_t(3)); }); });
(void)({ const Value t188107 = P15_79685; ({ const Value t188108[] = {listed({listed({Value((num(add(a2_79693, Value(sw_79696))) - 0.07)), Value((num(h4_79694) - l_79695))}), listed({Value((num(add(a2_79693, Value(sw_79696))) - 0.07)), Value(((num(h4_79694) - l_79695) - 0.2))}), listed({add(add(a2_79693, Value(sw_79696)), Value(0.22)), Value(((num(h4_79694) - l_79695) - 0.2))}), listed({add(add(a2_79693, Value(sw_79696)), Value(0.2)), Value(((num(h4_79694) - l_79695) - 0.12))}), listed({add(add(a2_79693, Value(sw_79696)), Value(0.06)), Value((num(h4_79694) - l_79695))})}), ({ const Value t188109 = T6_79684; ({ const Value t188110[] = {({ Value t188113 = listed({listed({Value(210.0), Value(206.0), Value(196.0)}), listed({Value(176.0), Value(62.0), Value(52.0)}), listed({Value(62.0), Value(92.0), Value(132.0)}), listed({Value(52.0), Value(48.0), Value(46.0)}), listed({Value(206.0), Value(158.0), Value(70.0)})}); element(t188113, double(i32((num(({ const Value t188111 = T6_79684; ({ const Value t188112[] = {Value((130.0 + j_79689))}; invoke(t188111, NM(61), SITE(119111), t188112, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t188109, NM(204), SITE(119112), t188110, uint32_t(1)); }); }), Value(false)}; invoke(t188107, NM(487), SITE(119113), t188108, uint32_t(3)); }); });
}
} }
return undefined;
}
// mesa2 91810
Value w13032(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79854 = c[0]; Value X_79855 = c[1]; Value z_79856 = c[2]; 
return ({ const Value t188481[] = {({ Value t188484 = ({ const Value t188482[] = {sd_79854, Value((1760.0 + double(i32((num(z_79856) / 700.0)) | i32(0.0)))), Value((num(X_79855) / ((num(z_79856) * 0.55) + 300.0)))}; call(G.noise_269, undefined, t188482, uint32_t(3)); }); add(t188484, Value((0.1 * num(({ const Value t188483[] = {sd_79854, Value(1761.0), Value((num(X_79855) / ((num(z_79856) * 0.07) + 40.0)))}; call(G.noise_269, undefined, t188483, uint32_t(3)); }))))); }), Value((-0.1)), Value((-0.02))}; call(G.ease_267, undefined, t188481, uint32_t(3)); });
}
// function 92454
Value w13079(const Call& c) { Globals& G = *now_; (void)c;   const Value p_80054 = c.fn->held_()[0]; const Value T6_80053 = c.fn->held_()[1];  Value K4_80057 = c[0]; Value P16_80058 = c[1]; 
return ({ const Value t188767 = P16_80058; ({ const Value t188768[] = {Value(0.0), Value(8.0), Value(4.0), ({ const Value t188769[] = {K4_80057, Value((double(i32(num(({ Value t188770 = get(p_80054, NM(532), SITE(119461)); add(t188770, get(T6_80053, NM(127), SITE(119462))); }))) & i32(7.0)) + 2.0)), Value(34.0)}; call(G.hue2_2934, undefined, t188769, uint32_t(3)); }), Value(0.16)}; invoke(t188767, NM(498), SITE(119463), t188768, uint32_t(5)); }); });
}
// kindOf5 92484
Value w13089(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80089 = c[0]; Value i_80090 = c[1]; 
return (equal(i_80090, element(({ const Value t188815[] = {get(K2_80089, NM(515), SITE(119508)), ({ const Value t188816[] = {K2_80089, Value((num(i_80090) * 24.0))}; call(G.townAt_989, undefined, t188816, uint32_t(2)); }), Value(24.0), Value(1.0), Value(2.0)}; call(G.once2_988, undefined, t188815, uint32_t(5)); }), 0.0)) ? Value(0.5) : ({ Value t188814 = G.ROW__2951; element(t188814, Jmod((Jmod(num(add(i_80090, Value(double(i32((num(({ const Value t188813[] = {get(get(K2_80089, NM(515), SITE(119506)), NM(516), SITE(119507)), Value(1859.0), Value(std::floor((num(i_80090) / 13.0)))}; call(G.hash_268, undefined, t188813, uint32_t(3)); })) * 13.0)) | i32(0.0))))), 13.0) + 13.0), 13.0)); }));
}
// sailcart 95333
Value w13323(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81320 = c[0]; Value q2_81321 = c[1]; Value T6_81322 = c[2]; 
Value g_81323 = ({ const Value t191889[] = {K2_81320, Value(240.0), Value((9.0 + (num(({ const Value t191890 = get(get(K2_81320, NM(504), SITE(121364)), NM(541), SITE(121365)); truthy(t191890) ? t191890 : Value(3.0); })) * 0.6))), Value((num(({ const Value t191891 = T6_81322; ({ const Value t191892[] = {Value(1.0)}; invoke(t191891, NM(61), SITE(121366), t191892, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t191889, uint32_t(4)); }); const Value t191896 = listOf(({ const Value t191893 = T6_81322; ({ const Value t191894[] = {({ Value t191895 = get(q2_81321, NM(103), SITE(121367)); add(t191895, get(g_81323, NM(7), SITE(121368))); })}; invoke(t191893, NM(81), SITE(121369), t191894, uint32_t(1)); }); })); Value x_81324 = element(t191896, 0.0); Value y_81325 = element(t191896, 1.0); Value P15_81326 = ({ Value t191899 = ({ Obj* t191897 = object(3); copyInto(t191897, T6_81322); t191897->put(NM(7), x_81324); t191897->put(NM(8), y_81325); Value{t191897}; }); f419(K2_81320, t191899, made(SHAPE(273), {({ const Value t191898 = get(g_81323, NM(370), SITE(121370)); truthy(t191898) ? t191898 : Value(1.0); })})); });
(void)({ const Value t191900 = T6_81322; ({ const Value t191901[] = {x_81324, y_81325, Value(1.8)}; invoke(t191900, NM(239), SITE(121371), t191901, uint32_t(3)); }); });
(void)({ const Value t191902 = P15_81326; ({ const Value t191903[] = {listed({listed({listed({Value((-1.5)), Value(0.4)}), listed({Value(1.7), Value(0.4)})}), listed({listed({Value((-0.2)), Value(0.4)}), listed({Value((-0.5)), Value(5.0)})})}), get(P15_81326, NM(190), SITE(121372)), Value(1.3)}; invoke(t191902, NM(210), SITE(121373), t191903, uint32_t(3)); }); });
(void)({ const Value t191904 = P15_81326; ({ const Value t191905[] = {listed({listed({Value((-0.5)), Value(4.9)}), listed({Value((-0.35)), Value(1.0)}), listed({Value((-2.2)), Value(0.9)}), listed({Value((-1.5)), Value(3.0)})}), ({ Value t191906 = listed({listed({Value(214.0), Value(80.0), Value(60.0)}), listed({Value(60.0), Value(120.0), Value(160.0)}), listed({Value(232.0), Value(190.0), Value(80.0)})}); element(t191906, Jmod(std::fabs(num(get(q2_81321, NM(532), SITE(121374)))), 3.0)); })}; invoke(t191904, NM(487), SITE(121375), t191905, uint32_t(2)); }); });
(void)({ const Value t191907 = P15_81326; ({ const Value t191908[] = {Value((-1.4)), Value(0.3), Value(0.3), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t191907, NM(349), SITE(121376), t191908, uint32_t(4)); }); });
(void)({ const Value t191909 = P15_81326; ({ const Value t191910[] = {Value(1.6), Value(0.28), Value(0.28), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t191909, NM(349), SITE(121377), t191910, uint32_t(4)); }); });
(void)({ const Value t191911 = K2_81320; ({ const Value t191912[] = {({ Value t191913 = get(q2_81321, NM(103), SITE(121378)); add(t191913, get(g_81323, NM(7), SITE(121379))); }), get(q2_81321, NM(522), SITE(121380)), ({ Obj* t191914 = object(5); copyInto(t191914, ({ const Value t191915 = K2_81320; ({ const Value t191916[] = {get(q2_81321, NM(532), SITE(121381))}; invoke(t191915, NM(578), SITE(121382), t191916, uint32_t(1)); }); })); t191914->put(NM(361), TX(1323)); t191914->put(NM(370), ({ const Value t191917 = get(g_81323, NM(370), SITE(121383)); truthy(t191917) ? t191917 : Value(1.0); })); t191914->put(NM(297), Value(4.0)); t191914->put(NM(597), TX(11695)); Value{t191914}; })}; invoke(t191911, NM(579), SITE(121384), t191912, uint32_t(3)); }); });
return undefined;
}
// function 95523
Value w13343(const Call& c) { (void)c;   const Value K2_81422 = c.fn->held_()[0]; const Value q2_81423 = c.fn->held_()[1];  Value X1_81428 = c[0]; 
return ({ const Value t192166 = get(K2_81422, NM(104), SITE(121553)); ({ const Value t192167[] = {X1_81428, get(q2_81423, NM(522), SITE(121554))}; invoke(t192166, NM(81), SITE(121555), t192167, uint32_t(2)); }); });
}
// drillrig 96148
Value w13414(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81803 = c[0]; Value q2_81804 = c[1]; Value T6_81805 = c[2]; 
Value P15_81806 = f419(K2_81803, T6_81805, undefined);
(void)({ const Value t193075 = T6_81805; ({ const Value t193076[] = {get(T6_81805, NM(7), SITE(122097)), get(T6_81805, NM(8), SITE(122098)), Value(4.0)}; invoke(t193075, NM(239), SITE(122099), t193076, uint32_t(3)); }); });
(void)({ const Value t193077 = P15_81806; ({ const Value t193078[] = {Value((-3.6)), Value(0.9), Value(6.4), Value(1.4), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t193077, NM(488), SITE(122100), t193078, uint32_t(5)); }); });
(void)({ const Value t193079 = P15_81806; ({ const Value t193080[] = {Value(1.0), Value(2.3), Value(1.8), Value(1.5), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t193079, NM(488), SITE(122101), t193080, uint32_t(5)); }); });
(void)({ const Value t193081 = P15_81806; ({ const Value t193082[] = {Value(1.4), Value(2.7), Value(1.1), Value(0.9), listed({Value(84.0), Value(104.0), Value(114.0)})}; invoke(t193081, NM(488), SITE(122102), t193082, uint32_t(5)); }); });
(void)({ const Value t193083 = P15_81806; ({ const Value t193084[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(0.8)}), listed({Value(3.0), Value(0.8)}), listed({Value(3.0), Value(0.0)})}), listed({Value(64.0), Value(62.0), Value(60.0)})}; invoke(t193083, NM(487), SITE(122103), t193084, uint32_t(2)); }); });
(void)({ const Value t193085 = P15_81806; ({ const Value t193086[] = {listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-3.4)), Value(12.0)})}), listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-2.4)), Value(12.0)})}), Value(7.0), listed({Value(180.0), Value(80.0), Value(56.0)}), Value(1.0)}; invoke(t193085, NM(497), SITE(122104), t193086, uint32_t(5)); }); });
(void)({ const Value t193087 = P15_81806; ({ const Value t193088[] = {listed({listed({listed({Value((-2.9)), Value(0.0)}), listed({Value((-2.9)), Value(9.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.6)}; invoke(t193087, NM(210), SITE(122105), t193088, uint32_t(3)); }); });
(void)({ const Value t193089 = P15_81806; ({ const Value t193090[] = {Value((-2.9)), Value(12.2), Value(1.8), listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t193089, NM(133), SITE(122106), t193090, uint32_t(4)); }); });
if (truthy(({ const Value t193092 = ({ const Value t193091[] = {K2_81803}; call(G.day7_3025, undefined, t193091, uint32_t(1)); }); !truthy(t193092) ? t193092 : Value(less(get(get(K2_81803, NM(504), SITE(122107)), NM(729), SITE(122108)), Value(0.3), 0)); }))) {
{ double e_81807 = 0.0;
for (; (e_81807 < 5.0); (e_81807 = (e_81807 + 1.0))) {
{
Value u_81808 = ({ Value t193094 = get(K2_81803, NM(507), SITE(122109)); f379(t193094, 0.3, e_81807, Value(5.0), undefined); });
(void)({ Value t193104 = get(K2_81803, NM(186), SITE(122110)); Value t193105 = ({ const Value t193095 = P15_81806; ({ const Value t193096[] = {Value(((-2.9) - (num(u_81808) * 3.0)))}; invoke(t193095, NM(481), SITE(122111), t193096, uint32_t(1)); }); }); Value t193106 = ({ const Value t193097 = P15_81806; ({ const Value t193098[] = {Value((0.4 + (num(u_81808) * 1.6)))}; invoke(t193097, NM(485), SITE(122112), t193098, uint32_t(1)); }); }); double t193107 = ({ double t193099 = (0.5 + (1.4 * num(u_81808))); (t193099 * num(get(P15_81806, NM(302), SITE(122113)))); }); Value t193108 = ({ const Value t193100 = K2_81803; ({ const Value t193101[] = {get(get(K2_81803, NM(207), SITE(122114)), NM(506), SITE(122115)), ({ const Value t193102 = get(K2_81803, NM(207), SITE(122116)); ({ const Value t193103[] = {listed({Value(190.0), Value(150.0), Value(118.0)})}; invoke(t193102, NM(193), SITE(122117), t193103, uint32_t(1)); }); }), Value(0.6)}; invoke(t193100, NM(480), SITE(122118), t193101, uint32_t(3)); }); }); double t193109 = (0.3 * (1.0 - num(u_81808))); f417(t193104, t193105, t193106, t193107, t193108, Value(t193109), Value(e_81807)); });
}
} }
}
if (truthy(({ const Value t193110[] = {K2_81803}; call(G.out5_3023, undefined, t193110, uint32_t(1)); }))) {
(void)({ const Value t193111[] = {K2_81803, q2_81804, Value((-5.4)), made(SHAPE(1907), {Value(1.0), Value(4.0), TX(12951), TX(1079)})}; call(G.one7_3026, undefined, t193111, uint32_t(4)); });
}
return undefined;
}
// gnus 98353
Value w13625(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82919 = c[0]; Value q2_82920 = c[1]; Value T6_82921 = c[2]; 
(void)({ Value t195402 = (less(({ const Value t195399 = T6_82921; ({ const Value t195400[] = {Value(2.0)}; invoke(t195399, NM(61), SITE(123389), t195400, uint32_t(1)); }); }), Value(0.4), 0) ? listed({TX(13031), TX(13031), TX(1794)}) : TX(13031)); f3002(K2_82919, q2_82920, T6_82921, t195402, ({ const Value t195401[] = {T6_82921, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_3120, undefined, t195401, uint32_t(4)); }), 34.0, undefined); });
return undefined;
}
// baboons 98387
Value w13640(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82958 = c[0]; Value q2_82959 = c[1]; Value T6_82960 = c[2]; 
Value n3_82961 = ({ const Value t195452[] = {T6_82960, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_3120, undefined, t195452, uint32_t(4)); }); Value P15_82962 = ({ const Value t195453[] = {K2_82958, q2_82959, T6_82960}; call(G.straight3_3119, undefined, t195453, uint32_t(3)); });
if (less(({ const Value t195454 = T6_82960; ({ const Value t195455[] = {Value(6.0)}; invoke(t195454, NM(61), SITE(123422), t195455, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t195456 = P15_82962; ({ const Value t195457[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.5), Value(0.7)}), listed({Value(1.1), Value(0.3)}), listed({Value(1.3), Value(0.0)})}), ({ const Value t195458 = T6_82960; ({ const Value t195459[] = {listed({Value(148.0), Value(116.0), Value(94.0)})}; invoke(t195458, NM(204), SITE(123423), t195459, uint32_t(1)); }); })}; invoke(t195456, NM(487), SITE(123424), t195457, uint32_t(2)); }); });
}
{ Box* j_82963 = box(Value(0.0));
for (bool t195460 = false;; t195460 = true) { if (t195460) { j_82963 = box(j_82963->v); (j_82963->v = Value((num(j_82963->v) + 1.0)));
 } if (!less(j_82963->v, n3_82961, 0)) break;
{
bool sit2_82965 = less(f13641(1.0, T6_82960, j_82963), Value(0.6), 0); Value X_82966 = ({ Value t195463 = ({ Value t195462 = get(q2_82959, NM(103), SITE(123425)); add(t195462, Value((({ Value t195461 = j_82963->v; (num(t195461) - (num(n3_82961) / 2.0)); }) * 1.7))); }); add(t195463, f13641(2.0, T6_82960, j_82963)); }); Value z_82967 = ({ Value t195464 = get(q2_82959, NM(522), SITE(123426)); add(t195464, Value((1.6 * (num(f13641(3.0, T6_82960, j_82963)) - 0.4)))); });
if (sit2_82965) {
(void)({ const Value t195465 = K2_82958; ({ const Value t195466[] = {TX(1606), X_82966, z_82967, made(SHAPE(2031), {Value((less(f13641(4.0, T6_82960, j_82963), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(f13641(5.0, T6_82960, j_82963), Value(0.4), 0) ? 0.55 : 1.0)), Value(((std::sin(({ double t195467 = (num(get(K2_82958, NM(507), SITE(123427))) * 0.8); (t195467 + (num(j_82963->v) * 2.0)); })) > 0.5) ? 0.5 : 0.0))})}; invoke(t195465, NM(1161), SITE(123428), t195466, uint32_t(4)); }); });
} else {
{
double u_82969 = Jmod(num(({ double t195468 = (num(get(K2_82958, NM(507), SITE(123429))) / 24.0); add(Value(t195468), f13641(4.0, T6_82960, j_82963)); })), 2.0); double go4_82970 = (((u_82969 < 1.0) ? u_82969 : (2.0 - u_82969)) * 16.0);
(void)({ const Value t195469 = K2_82958; ({ const Value t195470[] = {TX(1605), Value((num(add(X_82966, Value(go4_82970))) - 8.0)), z_82967, made(SHAPE(2032), {Value(((u_82969 < 1.0) ? 1.0 : (-1.0))), Value(go4_82970), Value((less(f13641(5.0, T6_82960, j_82963), Value(0.4), 0) ? 0.6 : 1.0))})}; invoke(t195469, NM(1161), SITE(123430), t195470, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// each 98608
Value w13683(const Call& c) { Globals& G = *now_; (void)c;     Value j_83162 = c[0]; Value r4_83163 = c[1]; 
return made(SHAPE(2048), {Value((less(({ const Value t195956[] = {Value(12.0)}; call(r4_83163, undefined, t195956, uint32_t(1)); }), Value(0.7), 0) ? (1.0 + double(i32((num(({ const Value t195955[] = {Value(13.0)}; call(r4_83163, undefined, t195955, uint32_t(1)); })) * 3.0)) | i32(0.0))) : 0.0)), ({ 0.0; undefined; }), ({ Value t195959 = G.COATS4_3135; element(t195959, double(i32(({ Value t195958 = ({ const Value t195957[] = {Value(14.0)}; call(r4_83163, undefined, t195957, uint32_t(1)); }); (num(t195958) * num(lengthOf(G.COATS4_3135, SITE(123736)))); })) | i32(0.0))); })});
}
// footballkids 98671
Value w13690(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83198 = c[0]; Value q2_83199 = c[1]; Value T6_83200 = c[2]; 
double n3_83201 = 5.0; double u_83202 = ({ double t196115 = (num(get(K2_83198, NM(507), SITE(123824))) * 0.32); (t196115 + (num(({ const Value t196113 = T6_83200; ({ const Value t196114[] = {Value(1.0)}; invoke(t196113, NM(61), SITE(123825), t196114, uint32_t(1)); }); })) * 9.0)); }); double bx4_83203 = (6.0 * num(({ const Value t196116[] = {get(q2_83199, NM(532), SITE(123826)), Value(4.0), Value(u_83202)}; call(G.noise_269, undefined, t196116, uint32_t(3)); }))); bool dirt2_83204 = less(get(get(K2_83198, NM(504), SITE(123827)), NM(729), SITE(123828)), Value(0.2), 0);
{ double j_83207 = 0.0;
for (; (j_83207 < n3_83201); (j_83207 = (j_83207 + 1.0))) {
{
Value X_83208 = ({ Value t196122 = ({ Value t196119 = ({ Value t196118 = get(q2_83199, NM(103), SITE(123829)); add(t196118, Value((bx4_83203 * (0.5 + (0.1 * j_83207))))); }); add(t196119, Value(((j_83207 - 2.0) * 2.1))); }); add(t196122, Value((num(({ const Value t196120[] = {({ Value t196121 = get(q2_83199, NM(532), SITE(123830)); add(t196121, Value(j_83207)); }), Value(6.0), Value((u_83202 * 1.6))}; call(G.noise_269, undefined, t196120, uint32_t(3)); })) * 1.6))); }); double dir_83209 = (less(X_83208, add(get(q2_83199, NM(103), SITE(123831)), Value(bx4_83203)), 0) ? 1.0 : (-1.0));
(void)({ const Value t196123 = K2_83198; ({ const Value t196124[] = {X_83208, ({ Value t196125 = get(q2_83199, NM(522), SITE(123832)); add(t196125, Value(((Jmod(j_83207, 3.0) - 1.0) * 0.9))); }), ({ Obj* t196126 = object(4); copyInto(t196126, ({ const Value t196127 = K2_83198; ({ const Value t196128[] = {({ Value t196129 = get(q2_83199, NM(532), SITE(123833)); add(t196129, Value(j_83207)); })}; invoke(t196127, NM(578), SITE(123834), t196128, uint32_t(1)); }); })); t196126->put(NM(152), Value((0.7 + (0.1 * Jmod(j_83207, 2.0))))); t196126->put(NM(370), Value(dir_83209)); t196126->put(NM(784), Value(({ double t196130 = (num(get(K2_83198, NM(507), SITE(123835))) * 8.0); (t196130 + (j_83207 * 2.0)); }))); Value{t196126}; })}; invoke(t196123, NM(579), SITE(123836), t196124, uint32_t(3)); }); });
}
} }
double h4_83205 = (std::fabs(num(({ const Value t196131[] = {get(q2_83199, NM(532), SITE(123837)), Value(8.0), Value((u_83202 * 4.0))}; call(G.noise_269, undefined, t196131, uint32_t(3)); }))) * 1.4); Value P15_83206 = ({ const Value t196132[] = {K2_83198, add(get(q2_83199, NM(103), SITE(123838)), Value(bx4_83203)), get(q2_83199, NM(522), SITE(123839)), get(T6_83200, NM(190), SITE(123840))}; call(G.spot_3113, undefined, t196132, uint32_t(4)); });
(void)({ const Value t196133 = P15_83206; ({ const Value t196134[] = {Value(0.0), Value((0.12 + h4_83205)), Value(0.13), ({ const Value t196135 = T6_83200; ({ const Value t196136[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t196135, NM(204), SITE(123841), t196136, uint32_t(1)); }); }), Value(true)}; invoke(t196133, NM(349), SITE(123842), t196134, uint32_t(5)); }); });
if (dirt2_83204) {
(void)({ const Value t196137 = K2_83198; ({ const Value t196138[] = {add(get(q2_83199, NM(103), SITE(123843)), Value(bx4_83203)), Value(function(w13691, "", 1, {K2_83198, q2_83199}, 2)), get(q2_83199, NM(522), SITE(123844)), Value(1.0), Value(4.0), Value(3.0), Value(0.5), Value(0.2), Value(1.4)}; invoke(t196137, NM(910), SITE(123845), t196138, uint32_t(9)); }); });
}
(void)({ const Value t196139 = P15_83206; ({ const Value t196140[] = {listed({listed({listed({Value(7.5), Value(0.0)}), listed({Value(7.5), Value(1.6)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.6)})}), listed({listed({Value(7.4), Value(1.6)}), listed({Value(9.1), Value(1.62)})})}), ({ const Value t196141 = T6_83200; ({ const Value t196142[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; invoke(t196141, NM(204), SITE(123846), t196142, uint32_t(1)); }); }), Value(1.4)}; invoke(t196139, NM(210), SITE(123847), t196140, uint32_t(3)); }); });
return undefined;
}
// barber 98748
Value w13701(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83259 = c[0]; Value q2_83260 = c[1]; Value T6_83261 = c[2]; 
Value P15_83262 = ({ const Value t196317[] = {K2_83259, q2_83260, T6_83261}; call(G.straight3_3119, undefined, t196317, uint32_t(3)); });
(void)({ const Value t196318 = P15_83262; ({ const Value t196319[] = {Value((-1.5)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t196320 = T6_83261; ({ const Value t196321[] = {listed({Value(70.0), Value(128.0), Value(146.0)})}; invoke(t196320, NM(204), SITE(123965), t196321, uint32_t(1)); }); })}; invoke(t196318, NM(488), SITE(123966), t196319, uint32_t(5)); }); });
(void)({ const Value t196322 = P15_83262; ({ const Value t196323[] = {listed({listed({Value((-1.8)), Value(2.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(1.6), Value(2.8)}), listed({Value(1.9), Value(2.5)})}), ({ const Value t196324 = T6_83261; ({ const Value t196325[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t196324, NM(204), SITE(123967), t196325, uint32_t(1)); }); })}; invoke(t196322, NM(487), SITE(123968), t196323, uint32_t(2)); }); });
(void)({ const Value t196326 = P15_83262; ({ const Value t196327[] = {Value((-0.9)), Value(0.0), Value(1.5), Value(1.95), ({ const Value t196328 = T6_83261; ({ const Value t196329[] = {listed({Value(44.0), Value(42.0), Value(44.0)})}; invoke(t196328, NM(204), SITE(123969), t196329, uint32_t(1)); }); })}; invoke(t196326, NM(488), SITE(123970), t196327, uint32_t(5)); }); });
(void)({ const Value t196330 = P15_83262; ({ const Value t196331[] = {TX(13068), Value(0.0), Value(2.08), Value(0.34), ({ const Value t196332 = K2_83259; ({ const Value t196333[] = {G.WHITE12_3107, Value(0.9)}; invoke(t196332, NM(479), SITE(123971), t196333, uint32_t(2)); }); })}; invoke(t196330, NM(39), SITE(123972), t196331, uint32_t(5)); }); });
(void)({ const Value t196334 = K2_83259; ({ const Value t196335[] = {Value((num(get(q2_83260, NM(103), SITE(123973))) - 0.2)), get(q2_83260, NM(522), SITE(123974)), ({ Obj* t196336 = object(4); copyInto(t196336, ({ const Value t196337 = K2_83259; ({ const Value t196338[] = {get(q2_83260, NM(532), SITE(123975))}; invoke(t196337, NM(578), SITE(123976), t196338, uint32_t(1)); }); })); t196336->put(NM(361), TX(1323)); t196336->put(NM(818), TX(1500)); t196336->put(NM(588), TX(13069)); Value{t196336}; })}; invoke(t196334, NM(579), SITE(123977), t196335, uint32_t(3)); }); });
(void)({ const Value t196339 = K2_83259; ({ const Value t196340[] = {add(get(q2_83260, NM(103), SITE(123978)), Value(0.5)), Value((num(get(q2_83260, NM(522), SITE(123979))) - 0.1)), ({ Obj* t196341 = object(3); copyInto(t196341, ({ const Value t196342 = K2_83259; ({ const Value t196343[] = {add(get(q2_83260, NM(532), SITE(123980)), Value(1.0))}; invoke(t196342, NM(578), SITE(123981), t196343, uint32_t(1)); }); })); t196341->put(NM(361), TX(1079)); t196341->put(NM(370), Value((-1.0))); Value{t196341}; })}; invoke(t196339, NM(579), SITE(123982), t196340, uint32_t(3)); }); });
(void)({ const Value t196344 = P15_83262; ({ const Value t196345[] = {Value(1.05), Value(1.4), Value(0.24), ({ const Value t196346 = T6_83261; ({ const Value t196347[] = {listed({Value(226.0), Value(196.0), Value(150.0)})}; invoke(t196346, NM(204), SITE(123983), t196347, uint32_t(1)); }); }), Value(true)}; invoke(t196344, NM(349), SITE(123984), t196345, uint32_t(5)); }); });
(void)({ const Value t196348 = P15_83262; ({ const Value t196349[] = {listed({listed({Value(0.84), Value(1.42)}), listed({Value(0.9), Value(1.66)}), listed({Value(1.2), Value(1.66)}), listed({Value(1.26), Value(1.42)})}), ({ const Value t196350 = T6_83261; ({ const Value t196351[] = {listed({Value(38.0), Value(32.0), Value(30.0)})}; invoke(t196350, NM(204), SITE(123985), t196351, uint32_t(1)); }); })}; invoke(t196348, NM(487), SITE(123986), t196349, uint32_t(2)); }); });
return undefined;
}
// wheel5 98925
Value w13720(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83354 = c[0]; Value P15_83355 = c[1]; Value x_83356 = c[2]; Value y_83357 = c[3]; Value r4_83358 = c[4]; Value n3_83359 = c[5]; Value col_83360 = c[6]; 
Value t_83361 = ({ const Value t196590 = K2_83354; ({ const Value t196591[] = {TX(13072), Value((num(({ const Value t196592[] = {get(get(K2_83354, NM(504), SITE(124138)), NM(541), SITE(124139)), Value(0.8), Value(9.0)}; call(G.clamp4_264, undefined, t196592, uint32_t(3)); })) * 0.32))}; invoke(t196590, NM(610), SITE(124140), t196591, uint32_t(2)); }); }); Value l_83362 = Value(array());
{ double j_83363 = 0.0;
for (; less(Value(j_83363), n3_83359, 0); (j_83363 = (j_83363 + 1.0))) {
{
Value a2_83364 = add(t_83361, Value((({ double t196594 = j_83363; (t196594 * G.TAU39_3106); }) / num(n3_83359))));
(void)({ const Value t196595 = l_83362; ({ const Value t196596[] = {listed({listed({add(x_83356, Value(((std::cos(num(a2_83364)) * num(r4_83358)) * 0.22))), add(y_83357, Value(((std::sin(num(a2_83364)) * num(r4_83358)) * 0.24)))}), listed({add(x_83356, Value((std::cos(num(a2_83364)) * num(r4_83358)))), add(y_83357, Value(((std::sin(num(a2_83364)) * num(r4_83358)) * 1.06)))})})}; invoke(t196595, NM(2), SITE(124141), t196596, uint32_t(1)); }); });
}
} }
(void)({ const Value t196597 = P15_83355; ({ const Value t196598[] = {l_83362, col_83360, Value(Jmax(1.1, (((0.3 * num(get(P15_83355, NM(302), SITE(124142)))) * num(r4_83358)) / 1.6)))}; invoke(t196597, NM(210), SITE(124143), t196598, uint32_t(3)); }); });
(void)({ const Value t196599 = get(K2_83354, NM(186), SITE(124144)); invoke(t196599, NM(119), SITE(124145), nullptr, uint32_t(0)); });
(void)({ const Value t196600 = get(K2_83354, NM(186), SITE(124146)); ({ const Value t196601[] = {({ const Value t196602 = P15_83355; ({ const Value t196603[] = {x_83356}; invoke(t196602, NM(481), SITE(124147), t196603, uint32_t(1)); }); }), ({ const Value t196604 = P15_83355; ({ const Value t196605[] = {y_83357}; invoke(t196604, NM(485), SITE(124148), t196605, uint32_t(1)); }); }), Value(({ double t196606 = (num(r4_83358) * 0.72); (t196606 * num(get(P15_83355, NM(302), SITE(124149)))); })), Value(({ double t196607 = (num(r4_83358) * 0.76); (t196607 * num(get(P15_83355, NM(302), SITE(124150)))); })), Value(0.0), Value(0.0), Value(G.TAU39_3106)}; invoke(t196600, NM(324), SITE(124151), t196601, uint32_t(7)); }); });
(void)({ const Value t196608 = get(K2_83354, NM(186), SITE(124152)); invoke(t196608, NM(291), SITE(124153), nullptr, uint32_t(0)); });
return undefined;
}
// plastic 100430
Value w13862(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84072 = c[0]; 
const Value t198817 = S44_84072; needObject(t198817); Value P15_84073 = get(t198817, NM(887), SITE(125625)); Value mat5_84074 = get(t198817, NM(484), SITE(125626)); Value r4_84075 = get(t198817, NM(61), SITE(125627));
(void)({ const Value t198818 = S44_84072; ({ const Value t198819[] = {Value(function(w13863, "", 0, {r4_84075, S44_84072, P15_84073, mat5_84074}, 2))}; invoke(t198818, NM(233), SITE(125628), t198819, uint32_t(1)); }); });
(void)({ const Value t198820 = P15_84073; ({ const Value t198821[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(1.95)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(2.05)})})}), get(S44_84072, NM(53), SITE(125629)), get(S44_84072, NM(407), SITE(125630))}; invoke(t198820, NM(210), SITE(125631), t198821, uint32_t(3)); }); });
(void)({ const Value t198822[] = {S44_84072, Value(0.2)}; call(G.seller_3174, undefined, t198822, uint32_t(2)); });
(void)({ const Value t198823[] = {S44_84072, listed({Value(1.2)})}; call(G.buyers_3175, undefined, t198823, uint32_t(2)); });
return undefined;
}
// ohi 101241
Value w13982(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199951[] = {Value(5.0), ({ const Value t199952[] = {G.ohi_3224}; call(G.mid3_3226, undefined, t199952, uint32_t(1)); })}; call(G.set7_3203, undefined, t199951, uint32_t(2)); });
}
// cone4 101905
Value w13996(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84611 = c[0]; Value x_84612 = c[1]; Value y_84613 = c[2]; Value m3_84614 = c[3]; Value t200018 = c[4]; if (t200018.undef()) t200018 = Value(1.74); Value up6_84615 = t200018; Value t200019 = c[5]; if (t200019.undef()) t200019 = Value(0.27); Value w_84616 = t200019; Value t200020 = c[6]; if (t200020.undef()) t200020 = Value(53.0); Value z_84617 = t200020; 
if ((less(m3_84614, Value(2.6), 3) && equal(({ const Value t200021[] = {get(K2_84611, NM(515), SITE(126237)), get(K2_84611, NM(103), SITE(126238))}; call(G.peopleAt_1189, undefined, t200021, uint32_t(2)); }), TX(1276)))) {
(void)({ const Value t200022[] = {K2_84611, x_84612, y_84613, m3_84614, up6_84615, w_84616, z_84617}; call(G.hat2_3246, undefined, t200022, uint32_t(7)); });
}
return undefined;
}
// function 102312
Value w14029(const Call& c) { (void)c;   Box* j_84923 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_84926 = c[0]; 
return Value(function(w14030, "", 2, {q2_84926, Value(reinterpret_cast<uint64_t>(j_84923), 0)}, 2));
}
// tiger 103095
Value w14090(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85519 = c[0]; Value q2_85520 = c[1]; Value T6_85521 = c[2]; 
const Value t202679 = K2_85519; needObject(t202679); Value c2_85522 = get(t202679, NM(186), SITE(128021)); Value css12_85523 = get(t202679, NM(479), SITE(128022)); Value L5_85524 = get(t202679, NM(207), SITE(128023)); double a2_85525 = ({ double t202682 = ((std::fabs(({ Value t202680 = get(K2_85519, NM(103), SITE(128024)); (num(t202680) - num(get(q2_85520, NM(103), SITE(128025)))); })) < 46.0) ? 0.95 : 0.4); (t202682 * num(({ const Value t202681[] = {get(L5_85524, NM(65), SITE(128026)), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t202681, uint32_t(3)); }))); }); double y_85526 = ({ Value t202683 = get(T6_85521, NM(8), SITE(128027)); (num(t202683) - (0.75 * num(get(T6_85521, NM(302), SITE(128028))))); });
if ((less(get(L5_85524, NM(65), SITE(128029)), Value(0.3), 0) || (Jmod(num(get(K2_85519, NM(507), SITE(128030))), 5.0) < 0.16))) {
return undefined;
}
(void)({ const Value t202684[] = {K2_85519, get(T6_85521, NM(7), SITE(128031)), Value(y_85526), Value(7.0), listed({Value(190.0), Value(255.0), Value(150.0)}), Value((0.25 * a2_85525))}; call(G.glow3_3197, undefined, t202684, uint32_t(6)); });
(void)({ const Value t202686 = ({ const Value t202685[] = {listed({Value(210.0), Value(255.0), Value(160.0)}), Value(a2_85525)}; call(css12_85523, undefined, t202685, uint32_t(2)); }); set(c2_85522, NM(27), t202686, SITE(128032)); t202686; });
for (Walk t202687(listed({Value((-1.0)), Value(1.0)})); t202687.next();) { Value d_85527 = t202687.now();
{
(void)({ const Value t202688 = c2_85522; invoke(t202688, NM(119), SITE(128033), nullptr, uint32_t(0)); });
(void)({ const Value t202689 = c2_85522; ({ const Value t202690[] = {({ Value t202692 = get(T6_85521, NM(7), SITE(128034)); add(t202692, Value(({ double t202691 = (num(d_85527) * 0.14); (t202691 * num(get(T6_85521, NM(302), SITE(128035)))); }))); }), Value(y_85526), Value(1.5), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU41_3185)}; invoke(t202689, NM(324), SITE(128036), t202690, uint32_t(7)); }); });
(void)({ const Value t202693 = c2_85522; invoke(t202693, NM(204), SITE(128037), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t202695 = ({ const Value t202694[] = {K2_85519, get(T6_85521, NM(7), SITE(128038)), get(T6_85521, NM(8), SITE(128039)), get(T6_85521, NM(302), SITE(128040)), get(T6_85521, NM(190), SITE(128041))}; call(G.pen5_3196, undefined, t202694, uint32_t(5)); }); ({ const Value t202696[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.36)), Value(1.0), Value((-0.24)), Value(1.02)}), listed({Value((-0.2)), Value(0.94), Value(0.0), Value(0.96)}), listed({Value(0.2), Value(0.94), Value(0.24), Value(1.02)}), listed({Value(0.36), Value(1.0), Value(0.32), Value(0.5)})}), null, ({ const Value t202697[] = {get(K2_85519, NM(49), SITE(128042)), Value(0.3)}; call(css12_85523, undefined, t202697, uint32_t(2)); })}; invoke(t202695, NM(722), SITE(128043), t202696, uint32_t(3)); }); });
return undefined;
}
// function 104699
Value w14175(const Call& c) { (void)c;   const double u_86106 = num(c.fn->held_()[0]);  Value y_86114 = c[0]; 
double q2_86115 = (9.0 * std::sqrt(Jmax(0.04, (1.0 - Jpow(((num(y_86114) - 25.6) / 17.0), 2.0)))));
return listed({listed({Value(((-q2_86115) * u_86106)), Value((num(y_86114) * u_86106))}), listed({Value((q2_86115 * u_86106)), Value((num(y_86114) * u_86106))})});
}
// wins 105690
Value w14252(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86689 = c[0]; Value P15_86690 = c[1]; Value a2_86691 = c[2]; Value w_86692 = c[3]; Value y_86693 = c[4]; Value n3_86694 = c[5]; Value h4_86695 = c[6]; Value r4_86696 = c[7]; Value k0_86697 = c[8]; Value sh4_86698 = c[9]; Value arch4_86699 = c[10]; 
{ double e_86700 = 0.0;
for (; less(Value(e_86700), n3_86694, 0); (e_86700 = (e_86700 + 1.0))) {
{
Value x_86701 = add(a2_86691, Value(((num(w_86692) * (e_86700 + 0.5)) / num(n3_86694)))); Value q2_86702 = ({ const Value t205915[] = {add(k0_86697, Value(e_86700))}; call(r4_86696, undefined, t205915, uint32_t(1)); });
if (truthy(arch4_86699)) {
(void)({ const Value t205916 = P15_86690; ({ const Value t205917[] = {listed({listed({Value((num(x_86701) - 0.42)), y_86693}), listed({Value((num(x_86701) - 0.42)), add(y_86693, Value((num(h4_86695) * 0.6)))}), listed({Value((num(x_86701) - 0.5)), add(y_86693, Value((num(h4_86695) * 0.95))), x_86701, add(y_86693, h4_86695)}), listed({add(x_86701, Value(0.5)), add(y_86693, Value((num(h4_86695) * 0.95))), add(x_86701, Value(0.42)), add(y_86693, Value((num(h4_86695) * 0.6)))}), listed({add(x_86701, Value(0.42)), y_86693})}), (less(q2_86702, Value(0.7), 0) ? ({ const Value t205918[] = {K2_86689, q2_86702}; call(G.pane7_3195, undefined, t205918, uint32_t(2)); }) : sh4_86698)}; invoke(t205916, NM(722), SITE(129986), t205917, uint32_t(2)); }); });
} else {
(void)({ const Value t205919 = P15_86690; ({ const Value t205920[] = {Value((num(x_86701) - 0.42)), y_86693, Value(0.84), h4_86695, (less(q2_86702, Value(0.7), 0) ? ({ const Value t205921[] = {K2_86689, q2_86702}; call(G.pane7_3195, undefined, t205921, uint32_t(2)); }) : sh4_86698)}; invoke(t205919, NM(488), SITE(129987), t205920, uint32_t(5)); }); });
}
if (truthy(({ const Value t205923 = ({ const bool t205922 = less(get(P15_86690, NM(302), SITE(129988)), Value(4.0), 1); !t205922 ? Value(t205922) : sh4_86698; }); !truthy(t205923) ? t205923 : Value(!truthy(arch4_86699)); }))) {
{
(void)({ const Value t205924 = P15_86690; ({ const Value t205925[] = {Value((num(x_86701) - 0.84)), y_86693, Value(0.4), h4_86695, sh4_86698}; invoke(t205924, NM(488), SITE(129989), t205925, uint32_t(5)); }); });
(void)({ const Value t205926 = P15_86690; ({ const Value t205927[] = {add(x_86701, Value(0.44)), y_86693, Value(0.4), h4_86695, sh4_86698}; invoke(t205926, NM(488), SITE(129990), t205927, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// function 106460
Value w14312(const Call& c) { (void)c;   Box* f3_87141 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __87142 = c[0]; Value e_87143 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_87143) * 1.186))), Value((num(f3_87141->v) * 5.0))}), listed({Value(((-17.2) + (num(e_87143) * 1.186))), Value(((num(f3_87141->v) * 5.0) + 1.0))})});
}
// woolstore 106544
Value w14321(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87192 = c[0]; Value i_87193 = c[1]; Value T6_87194 = c[2]; 
Value P15_87195 = ({ const Value t207553[] = {K2_87192, T6_87194, ({ const Value t207554[] = {T6_87194}; call(G.flip2_3315, undefined, t207554, uint32_t(1)); })}; call(G.P02_3312, undefined, t207553, uint32_t(3)); }); const Value t207555 = T6_87194; needObject(t207555); Value r4_87196 = get(t207555, NM(61), SITE(130925));
(void)({ const Value t207556 = P15_87195; ({ const Value t207557[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(4.0), ({ const Value t207558 = T6_87194; ({ const Value t207559[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; invoke(t207558, NM(484), SITE(130926), t207559, uint32_t(1)); }); })}; invoke(t207556, NM(488), SITE(130927), t207557, uint32_t(5)); }); });
(void)({ const Value t207560 = P15_87195; ({ const Value t207561[] = {listed({listed({Value((-9.6)), Value(3.9)}), listed({Value(0.0), Value(6.6)}), listed({Value(9.6), Value(3.9)})}), ({ const Value t207562 = T6_87194; ({ const Value t207563[] = {({ Value t207565 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(96.0), Value(126.0), Value(122.0)})}); element(t207565, double(i32((num(({ const Value t207564[] = {Value(1.0)}; call(r4_87196, undefined, t207564, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t207562, NM(484), SITE(130928), t207563, uint32_t(1)); }); })}; invoke(t207560, NM(487), SITE(130929), t207561, uint32_t(2)); }); });
(void)({ const Value t207566 = P15_87195; ({ const Value t207567[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t207568[] = {K2_87192, Value(0.5)}; call(G.shade8_3314, undefined, t207568, uint32_t(2)); })}; invoke(t207566, NM(488), SITE(130930), t207567, uint32_t(5)); }); });
(void)({ const Value t207569 = P15_87195; ({ const Value t207570[] = {TX(13198), Value(0.0), Value(4.4), Value(1.1), ({ const Value t207571 = K2_87192; ({ const Value t207572[] = {listed({Value(54.0), Value(46.0), Value(44.0)}), Value(0.9)}; invoke(t207571, NM(479), SITE(130931), t207572, uint32_t(2)); }); })}; invoke(t207569, NM(39), SITE(130932), t207570, uint32_t(5)); }); });
(void)({ const Value t207573 = P15_87195; ({ const Value t207574[] = {Value((-6.8)), Value(1.2), Value(1.4), Value(1.2), ({ const Value t207575[] = {K2_87192, Value(0.3)}; call(G.pane7_3195, undefined, t207575, uint32_t(2)); })}; invoke(t207573, NM(488), SITE(130933), t207574, uint32_t(5)); }); });
(void)({ const Value t207576 = P15_87195; ({ const Value t207577[] = {Value(5.2), Value(1.2), Value(1.4), Value(1.2), ({ const Value t207578[] = {K2_87192, Value(0.6)}; call(G.pane7_3195, undefined, t207578, uint32_t(2)); })}; invoke(t207576, NM(488), SITE(130934), t207577, uint32_t(5)); }); });
{ double e_87197 = 0.0;
for (; (e_87197 < 7.0); (e_87197 = (e_87197 + 1.0))) {
(void)({ const Value t207580 = P15_87195; ({ const Value t207581[] = {listed({listed({Value(((-15.0) + (Jmod(e_87197, 4.0) * 1.4))), Value((double(i32(e_87197) >> (u32(2.0) & 31)) * 1.0))}), listed({Value(((-15.1) + (Jmod(e_87197, 4.0) * 1.4))), Value((1.0 + double(i32(e_87197) >> (u32(2.0) & 31)))), Value(((-14.4) + (Jmod(e_87197, 4.0) * 1.4))), Value((1.0 + double(i32(e_87197) >> (u32(2.0) & 31))))}), listed({Value(((-13.7) + (Jmod(e_87197, 4.0) * 1.4))), Value((1.0 + double(i32(e_87197) >> (u32(2.0) & 31)))), Value(((-13.7) + (Jmod(e_87197, 4.0) * 1.4))), Value((double(i32(e_87197) >> (u32(2.0) & 31)) * 1.0))})}), ({ const Value t207582 = T6_87194; ({ const Value t207583[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t207582, NM(484), SITE(130935), t207583, uint32_t(1)); }); })}; invoke(t207580, NM(722), SITE(130936), t207581, uint32_t(2)); }); });
} }
(void)({ const Value t207584 = P15_87195; ({ const Value t207585[] = {listed({listed({listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(1.0)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(1.1)})}), listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(1.1)})}), listed({listed({Value(19.0), Value(0.0)}), listed({Value(19.0), Value(1.1)})})}), ({ const Value t207586 = T6_87194; ({ const Value t207587[] = {listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t207586, NM(484), SITE(130937), t207587, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T6_87194, NM(302), SITE(130938))))))}; invoke(t207584, NM(210), SITE(130939), t207585, uint32_t(3)); }); });
(void)({ const Value t207588[] = {K2_87192, ({ const Value t207589[] = {K2_87192, get(i_87193, NM(516), SITE(130940))}; call(G.day10_3102, undefined, t207589, uint32_t(2)); }), Value(function(w14322, "", 0, {K2_87192, i_87193, P15_87195}, 2))}; call(G.show_3104, undefined, t207588, uint32_t(3)); });
return undefined;
}
// function 106848
Value w14359(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_87426 = c.fn->held_()[0]; const Value wet7_87427 = c.fn->held_()[1]; const Value most2_87428 = c.fn->held_()[2];  Value d_87429 = c[0]; 
return ({ const Value t208149[] = {dry6_87426, wet7_87427, Value((num(({ const Value t208150[] = {d_87429}; call(G.green3_3346, undefined, t208150, uint32_t(1)); })) * num(most2_87428)))}; call(G.rgb8_3347, undefined, t208149, uint32_t(3)); });
}
// species 107805
Value w14412(const Call& c) { (void)c;     Value r4_87572 = c[0]; 
return (less(r4_87572, Value(0.7), 0) ? listed({TX(13190), Value(8.0), Value(14.0)}) : listed({TX(2177), Value(4.0), Value(7.0)}));
}
// function 108611
Value w14490(const Call& c) { (void)c;   const double x_87829 = num(c.fn->held_()[0]); const double y_87831 = num(c.fn->held_()[1]);  Value __87834 = c[0]; Value k_87835 = c[1]; 
return listed({listed({Value((x_87829 + (num(k_87835) * 0.52))), Value(y_87831)}), listed({Value((x_87829 + (num(k_87835) * 0.52))), Value((y_87831 + 2.2))})});
}
// function 109496
Value w14546(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87963 = c[0]; 
Value t_87964 = ({ const Value t209194 = get(K2_87963, NM(450), SITE(131860)); ({ const Value t209195[] = {Value(function(w14547, "", 1, {K2_87963}, 2))}; invoke(t209194, NM(208), SITE(131861), t209195, uint32_t(1)); }); }); Value look7_87965 = ({ const Value t209200 = t_87964; !truthy(t209200) ? t209200 : get(({ Value t209199 = get(K2_87963, NM(619), SITE(131862)); element(t209199, get(({ const Value t209196 = get(K2_87963, NM(515), SITE(131863)); ({ const Value t209197[] = {Value((num(({ Value t209198 = get(t_87964, NM(103), SITE(131864)); add(t209198, get(t_87964, NM(101), SITE(131865))); })) / 2.0))}; invoke(t209196, NM(455), SITE(131866), t209197, uint32_t(1)); }); }), NM(199), SITE(131867))); }), NM(256), SITE(131868)); });
if (truthy(({ const Value t209201 = t_87964; !truthy(t209201) ? t209201 : Value(!equal(look7_87965, TX(53))); }))) {
(void)({ const Value t209202[] = {K2_87963, Value((equal(look7_87965, TX(572)) ? 0.34 : (truthy(look7_87965) ? 0.92 : 0.6)))}; call(G.stalls_3394, undefined, t209202, uint32_t(2)); });
}
return undefined;
}
// function 109542
Value w14555(const Call& c) { (void)c;   const Value z_87992 = c.fn->held_()[0]; const Value K2_87990 = c.fn->held_()[1];  Value X_87998 = c[0]; 
return (less(z_87992, Value(52.0), 0) ? ({ const Value t209251 = get(K2_87990, NM(515), SITE(131928)); ({ const Value t209252[] = {X_87998}; invoke(t209251, NM(42), SITE(131929), t209252, uint32_t(1)); }); }) : ({ const Value t209253 = get(K2_87990, NM(104), SITE(131930)); ({ const Value t209254[] = {X_87998, z_87992}; invoke(t209253, NM(81), SITE(131931), t209254, uint32_t(2)); }); }));
}
// add5 109691
Value w14582(const Call& c) { Globals& G = *now_; (void)c;     Value name_88102 = c[0]; Value q2_88103 = c[1]; Value can5_88104 = c[2]; 
for (Walk t209436(listed({TX(74), TX(11818), TX(199), TX(2563), TX(2398), TX(11819), TX(11820)})); t209436.next();) { Value k_88105 = t209436.now();
if (equal(Value(kindOf(element(q2_88103, k_88105))), TX(495))) {
(void)({ const Value t209438 = ({ const Value t209437[] = {element(q2_88103, k_88105)}; call(G.P27_3435, undefined, t209437, uint32_t(1)); }); put(q2_88103, k_88105, t209438); t209438; });
}
}
(void)({ const Value t209440 = G.CARS_1680; const Value t209441 = name_88102; Value t209439 = element(t209440, t209441); if (!truthy(t209439)) { t209439 = q2_88103; put(t209440, t209441, t209439); } t209439; });
(void)({ const Value t209443 = G.CAN_1714; const Value t209444 = name_88102; Value t209442 = element(t209443, t209444); if (!truthy(t209442)) { t209442 = can5_88104; put(t209443, t209444, t209442); } t209442; });
return undefined;
}
// condo 110060
Value w14592(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88131 = c[0]; Value i_88132 = c[1]; Value T6_88133 = c[2]; 
const Value t209461 = T6_88133; needObject(t209461); Value r4_88134 = get(t209461, NM(61), SITE(132012)); Value P15_88135 = ({ const Value t209462[] = {K2_88131, i_88132, T6_88133}; call(G.begin_3443, undefined, t209462, uint32_t(3)); }); Value mat5_88136 = ({ const Value t209463[] = {K2_88131}; call(G.near6_3193, undefined, t209463, uint32_t(1)); }); double fl_88137 = (7.0 + double(i32((num(({ const Value t209464[] = {Value(1.0)}; call(r4_88134, undefined, t209464, uint32_t(1)); })) * 6.0)) | i32(0.0))); double H7_88138 = 3.2; double w_88139 = (24.0 + (12.0 * num(({ const Value t209465[] = {Value(2.0)}; call(r4_88134, undefined, t209465, uint32_t(1)); })))); Value wall6_88140 = ({ const Value t209466[] = {({ Value t209468 = G.PASTEL_3436; element(t209468, double(i32((num(({ const Value t209467[] = {Value(3.0)}; call(r4_88134, undefined, t209467, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_88136, undefined, t209466, uint32_t(1)); }); Value band7_88141 = ({ const Value t209469[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_88136, undefined, t209469, uint32_t(1)); }); double top3_88142 = (4.0 + (fl_88137 * H7_88138)); double a2_88143 = ((-w_88139) / 2.0);
(void)({ const Value t209470 = P15_88135; ({ const Value t209471[] = {Value(a2_88143), Value(0.0), Value(w_88139), Value(top3_88142), wall6_88140}; invoke(t209470, NM(488), SITE(132013), t209471, uint32_t(5)); }); });
(void)({ const Value t209472 = P15_88135; ({ const Value t209473[] = {Value((a2_88143 - 1.0)), Value(0.0), Value((w_88139 + 2.0)), Value(3.6), ({ const Value t209474[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; call(mat5_88136, undefined, t209474, uint32_t(1)); })}; invoke(t209472, NM(488), SITE(132014), t209473, uint32_t(5)); }); });
(void)({ const Value t209475 = P15_88135; ({ const Value t209476[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.0), ({ const Value t209477 = K2_88131; ({ const Value t209478[] = {({ const Value t209479 = K2_88131; ({ const Value t209480[] = {({ const Value t209481 = get(K2_88131, NM(207), SITE(132015)); ({ const Value t209482[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t209481, NM(193), SITE(132016), t209482, uint32_t(1)); }); }), G.WARM18_3433, Value((0.75 * num(get(get(K2_88131, NM(207), SITE(132017)), NM(65), SITE(132018)))))}; invoke(t209479, NM(480), SITE(132019), t209480, uint32_t(3)); }); })}; invoke(t209477, NM(479), SITE(132020), t209478, uint32_t(1)); }); })}; invoke(t209475, NM(488), SITE(132021), t209476, uint32_t(5)); }); });
{ double e_88144 = 0.0;
for (; (e_88144 < fl_88137); (e_88144 = (e_88144 + 1.0))) {
{
double y_88145 = (4.0 + (e_88144 * H7_88138));
{ double q2_88146 = 0.0;
for (; (q2_88146 < 4.0); (q2_88146 = (q2_88146 + 1.0))) {
{
double x_88147 = ((a2_88143 + 1.0) + ((q2_88146 * (w_88139 - 2.0)) / 4.0)); double W9_88148 = (((w_88139 - 2.0) / 4.0) - 1.0);
(void)({ const Value t209485 = P15_88135; ({ const Value t209486[] = {Value(x_88147), Value((y_88145 + 0.1)), Value(W9_88148), Value(2.3), ({ const Value t209487[] = {K2_88131, ({ const Value t209488[] = {get(i_88132, NM(516), SITE(132022)), Value(e_88144), Value(q2_88146)}; call(G.hash_268, undefined, t209488, uint32_t(3)); })}; call(G.pane7_3195, undefined, t209487, uint32_t(2)); }), Value(false)}; invoke(t209485, NM(488), SITE(132023), t209486, uint32_t(6)); }); });
}
} }
(void)({ const Value t209489 = P15_88135; ({ const Value t209490[] = {Value((a2_88143 - 0.8)), Value((y_88145 - 0.16)), Value((w_88139 + 1.6)), Value(0.3), band7_88141}; invoke(t209489, NM(488), SITE(132024), t209490, uint32_t(5)); }); });
if (less(get(P15_88135, NM(302), SITE(132025)), Value(3.0), 1)) {
(void)({ const Value t209491 = P15_88135; ({ const Value t209492[] = {listed({listed({listed({Value((a2_88143 - 0.7)), Value((y_88145 + 0.9))}), listed({Value(((a2_88143 + w_88139) + 0.7)), Value((y_88145 + 0.9))})})}), ({ const Value t209493 = K2_88131; ({ const Value t209494[] = {get(K2_88131, NM(49), SITE(132026)), Value(0.5)}; invoke(t209493, NM(479), SITE(132027), t209494, uint32_t(2)); }); }), Value(0.7)}; invoke(t209491, NM(210), SITE(132028), t209492, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t209495 = P15_88135; ({ const Value t209496[] = {Value((a2_88143 + (w_88139 * 0.3))), Value(top3_88142), Value((w_88139 * 0.4)), Value(3.4), wall6_88140}; invoke(t209495, NM(488), SITE(132029), t209496, uint32_t(5)); }); });
(void)({ const Value t209497 = P15_88135; ({ const Value t209498[] = {Value((a2_88143 - 0.5)), Value((top3_88142 - 0.1)), Value((w_88139 + 1.0)), Value(0.7), band7_88141}; invoke(t209497, NM(488), SITE(132030), t209498, uint32_t(5)); }); });
if (less(({ const Value t209499[] = {Value(4.0)}; call(r4_88134, undefined, t209499, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t209500[] = {K2_88131, P15_88135, ({ Value t209501 = listed({TX(13336), TX(13337), TX(13338), TX(13339)}); element(t209501, Jmod(num(get(i_88132, NM(516), SITE(132031))), 4.0)); }), Value(0.0), Value((top3_88142 + 1.0)), Value(1.5), ({ const Value t209502 = K2_88131; ({ const Value t209503[] = {listed({Value(74.0), Value(66.0), Value(74.0)}), ({ Value t209505 = G.NEON3_3191; element(t209505, ({ Value t209504 = G.TUBES_3438; element(t209504, Jmod(num(get(i_88132, NM(516), SITE(132032))), 7.0)); })); }), get(get(K2_88131, NM(207), SITE(132033)), NM(65), SITE(132034))}; invoke(t209502, NM(480), SITE(132035), t209503, uint32_t(3)); }); })}; call(G.neonText2_3199, undefined, t209500, uint32_t(7)); });
}
(void)({ const Value t209506[] = {K2_88131, P15_88135, listed({listed({Value(a2_88143), Value((top3_88142 + 0.6))}), listed({Value((a2_88143 + w_88139)), Value((top3_88142 + 0.6))})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_3256, undefined, t209506, uint32_t(4)); });
for (Walk t209507(listed({listed({Value((a2_88143 - 5.0)), Value(9.0)}), listed({Value((a2_88143 - 2.4)), Value(7.4)}), listed({Value(((a2_88143 + w_88139) + 3.0)), Value(8.6)})})); t209507.next();) { const Value t209508 = listOf(t209507.now()); Value x_88149 = element(t209508, 0.0); Value h4_88150 = element(t209508, 1.0);
(void)({ double t209510 = double(i32(num(add(get(i_88132, NM(516), SITE(132036)), x_88149))) | i32(0.0)); f3305(K2_88131, P15_88135, x_88149, h4_88150, Value(t209510), ({ const Value t209509[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_88136, undefined, t209509, uint32_t(1)); }), undefined); });
}
return undefined;
}
// bigorange 110611
Value w14637(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88538 = c[0]; Value i_88539 = c[1]; Value T6_88540 = c[2]; 
Value P15_88541 = ({ const Value t210828[] = {K2_88538, i_88539, T6_88540}; call(G.begin_3443, undefined, t210828, uint32_t(3)); }); Value mat5_88542 = ({ const Value t210829[] = {K2_88538}; call(G.near6_3193, undefined, t210829, uint32_t(1)); }); const Value t210830 = K2_88538; needObject(t210830); Value c2_88543 = get(t210830, NM(186), SITE(132820)); Value L5_88544 = get(t210830, NM(207), SITE(132821)); Value q2_88545 = ({ const Value t210831[] = {listed({Value(228.0), Value(138.0), Value(58.0)})}; call(mat5_88542, undefined, t210831, uint32_t(1)); });
(void)({ const Value t210832 = P15_88541; ({ const Value t210833[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(3.4), ({ const Value t210834[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_88542, undefined, t210834, uint32_t(1)); })}; invoke(t210832, NM(488), SITE(132822), t210833, uint32_t(5)); }); });
(void)({ const Value t210835 = P15_88541; ({ const Value t210836[] = {listed({listed({Value((-18.0)), Value(3.3)}), listed({Value((-18.0)), Value(4.3)}), listed({Value((-2.0)), Value(4.3)}), listed({Value((-2.0)), Value(3.3)})}), ({ const Value t210837[] = {listed({Value(108.0), Value(129.0), Value(84.0)})}; call(mat5_88542, undefined, t210837, uint32_t(1)); })}; invoke(t210835, NM(487), SITE(132823), t210836, uint32_t(2)); }); });
(void)({ const Value t210838 = P15_88541; ({ const Value t210839[] = {Value((-16.0)), Value(0.9), Value(11.8), Value(1.8), ({ const Value t210840 = K2_88538; ({ const Value t210841[] = {({ const Value t210842 = K2_88538; ({ const Value t210843[] = {({ const Value t210844 = L5_88544; ({ const Value t210845[] = {listed({Value(86.0), Value(74.0), Value(62.0)})}; invoke(t210844, NM(193), SITE(132824), t210845, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L5_88544, NM(65), SITE(132825)))))}; invoke(t210842, NM(480), SITE(132826), t210843, uint32_t(3)); }); })}; invoke(t210840, NM(479), SITE(132827), t210841, uint32_t(1)); }); })}; invoke(t210838, NM(488), SITE(132828), t210839, uint32_t(5)); }); });
{ double e_88546 = 0.0;
for (; (e_88546 < 9.0); (e_88546 = (e_88546 + 1.0))) {
{ double v_88547 = 0.0;
for (; (v_88547 < 2.0); (v_88547 = (v_88547 + 1.0))) {
(void)({ const Value t210848 = P15_88541; ({ const Value t210849[] = {Value(((-15.4) + (e_88546 * 1.3))), Value((1.15 + (v_88547 * 0.5))), Value(0.24), ({ const Value t210850[] = {listed({Value(232.0), Value(146.0), Value(60.0)})}; call(mat5_88542, undefined, t210850, uint32_t(1)); }), Value(false)}; invoke(t210848, NM(349), SITE(132829), t210849, uint32_t(5)); }); });
} }
} }
(void)({ const Value t210851 = P15_88541; ({ const Value t210852[] = {TX(13365), Value((-10.0)), Value(3.5), Value(0.64), ({ const Value t210853 = K2_88538; ({ const Value t210854[] = {G.WHITE17_3432, Value(0.96)}; invoke(t210853, NM(479), SITE(132830), t210854, uint32_t(2)); }); })}; invoke(t210851, NM(39), SITE(132831), t210852, uint32_t(5)); }); });
(void)({ const Value t210855 = c2_88543; invoke(t210855, NM(119), SITE(132832), nullptr, uint32_t(0)); });
(void)({ const Value t210856 = c2_88543; ({ const Value t210857[] = {({ const Value t210858 = P15_88541; ({ const Value t210859[] = {Value(5.0)}; invoke(t210858, NM(481), SITE(132833), t210859, uint32_t(1)); }); }), ({ const Value t210860 = P15_88541; ({ const Value t210861[] = {Value(5.6)}; invoke(t210860, NM(485), SITE(132834), t210861, uint32_t(1)); }); }), Value((6.2 * num(get(P15_88541, NM(302), SITE(132835))))), Value(0.0), Value(G.TAU44_3431)}; invoke(t210856, NM(275), SITE(132836), t210857, uint32_t(5)); }); });
(void)({ const Value t210862 = c2_88543; invoke(t210862, NM(35), SITE(132837), nullptr, uint32_t(0)); });
(void)({ const Value t210863 = c2_88543; invoke(t210863, NM(121), SITE(132838), nullptr, uint32_t(0)); });
(void)({ const Value t210864 = q2_88545; set(c2_88543, NM(27), t210864, SITE(132839)); t210864; });
(void)({ const Value t210865 = c2_88543; invoke(t210865, NM(204), SITE(132840), nullptr, uint32_t(0)); });
(void)({ const Value t210866 = P15_88541; ({ const Value t210867[] = {Value(3.2), Value(7.6), Value(4.0), ({ const Value t210868 = K2_88538; ({ const Value t210869[] = {({ const Value t210870 = K2_88538; ({ const Value t210871[] = {({ const Value t210872 = L5_88544; ({ const Value t210873[] = {listed({Value(242.0), Value(168.0), Value(84.0)})}; invoke(t210872, NM(193), SITE(132841), t210873, uint32_t(1)); }); }), get(L5_88544, NM(104), SITE(132842)), Value(0.05)}; invoke(t210870, NM(480), SITE(132843), t210871, uint32_t(3)); }); }), Value(0.55)}; invoke(t210868, NM(479), SITE(132844), t210869, uint32_t(2)); }); })}; invoke(t210866, NM(349), SITE(132845), t210867, uint32_t(4)); }); });
(void)({ const Value t210874 = P15_88541; ({ const Value t210875[] = {Value((-2.0)), Value((-1.0)), Value(14.0), Value(1.0), ({ const Value t210876[] = {listed({Value(120.0), Value(129.0), Value(86.0)})}; call(mat5_88542, undefined, t210876, uint32_t(1)); })}; invoke(t210874, NM(488), SITE(132846), t210875, uint32_t(5)); }); });
(void)({ const Value t210877 = c2_88543; invoke(t210877, NM(40), SITE(132847), nullptr, uint32_t(0)); });
(void)({ const Value t210878 = c2_88543; invoke(t210878, NM(119), SITE(132848), nullptr, uint32_t(0)); });
(void)({ const Value t210879 = c2_88543; ({ const Value t210880[] = {({ const Value t210881 = P15_88541; ({ const Value t210882[] = {Value(5.0)}; invoke(t210881, NM(481), SITE(132849), t210882, uint32_t(1)); }); }), ({ const Value t210883 = P15_88541; ({ const Value t210884[] = {Value(5.6)}; invoke(t210883, NM(485), SITE(132850), t210884, uint32_t(1)); }); }), Value((6.2 * num(get(P15_88541, NM(302), SITE(132851))))), Value(0.92), Value(((G.TAU44_3431 / 2.0) - 0.92)), Value(true)}; invoke(t210879, NM(275), SITE(132852), t210880, uint32_t(6)); }); });
(void)({ const Value t210885 = c2_88543; invoke(t210885, NM(291), SITE(132853), nullptr, uint32_t(0)); });
if (less(get(P15_88541, NM(302), SITE(132854)), Value(3.0), 1)) {
{ double e_88548 = 0.0;
for (; (e_88548 < 26.0); (e_88548 = (e_88548 + 1.0))) {
(void)({ const Value t210887 = P15_88541; ({ const Value t210888[] = {Value((5.0 + ({ double t210890 = (5.4 * std::sqrt(num(({ const Value t210889[] = {Value(e_88548), Value(1.0)}; call(G.hash_268, undefined, t210889, uint32_t(2)); })))); (t210890 * std::cos((e_88548 * 2.4))); }))), Value((6.0 + ({ double t210892 = (5.0 * std::sqrt(num(({ const Value t210891[] = {Value(e_88548), Value(1.0)}; call(G.hash_268, undefined, t210891, uint32_t(2)); })))); (t210892 * std::sin((e_88548 * 2.4))); }))), Value(0.09), ({ const Value t210893[] = {listed({Value(196.0), Value(108.0), Value(44.0)})}; call(mat5_88542, undefined, t210893, uint32_t(1)); }), Value(false)}; invoke(t210887, NM(349), SITE(132855), t210888, uint32_t(5)); }); });
} }
}
(void)({ const Value t210894 = P15_88541; ({ const Value t210895[] = {listed({listed({Value(5.0), Value(11.6)}), listed({Value(7.4), Value(13.8)}), listed({Value(10.4), Value(13.4)}), listed({Value(8.6), Value(11.8)})}), ({ const Value t210896[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(mat5_88542, undefined, t210896, uint32_t(1)); })}; invoke(t210894, NM(487), SITE(132856), t210895, uint32_t(2)); }); });
(void)({ const Value t210897 = P15_88541; ({ const Value t210898[] = {Value(2.6), Value(1.2), Value(4.8), Value(2.1), ({ const Value t210899 = K2_88538; ({ const Value t210900[] = {({ const Value t210901 = K2_88538; ({ const Value t210902[] = {({ const Value t210903 = L5_88544; ({ const Value t210904[] = {listed({Value(64.0), Value(56.0), Value(50.0)})}; invoke(t210903, NM(193), SITE(132857), t210904, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.9 * num(get(L5_88544, NM(65), SITE(132858)))))}; invoke(t210901, NM(480), SITE(132859), t210902, uint32_t(3)); }); })}; invoke(t210899, NM(479), SITE(132860), t210900, uint32_t(1)); }); })}; invoke(t210897, NM(488), SITE(132861), t210898, uint32_t(5)); }); });
(void)({ const Value t210905 = P15_88541; ({ const Value t210906[] = {Value(2.2), Value(1.0), Value(5.6), Value(0.3), ({ const Value t210907[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_88542, undefined, t210907, uint32_t(1)); })}; invoke(t210905, NM(488), SITE(132862), t210906, uint32_t(5)); }); });
(void)({ const Value t210908 = K2_88538; ({ const Value t210909[] = {add(get(i_88539, NM(103), SITE(132863)), Value(4.4)), add(get(i_88539, NM(522), SITE(132864)), Value(0.4)), ({ Obj* t210910 = object(2); copyInto(t210910, ({ const Value t210911 = K2_88538; ({ const Value t210912[] = {get(i_88539, NM(516), SITE(132865))}; invoke(t210911, NM(578), SITE(132866), t210912, uint32_t(1)); }); })); t210910->put(NM(370), Value((-1.0))); Value{t210910}; })}; invoke(t210908, NM(579), SITE(132867), t210909, uint32_t(3)); }); });
(void)({ const Value t210913 = K2_88538; ({ const Value t210914[] = {add(get(i_88539, NM(103), SITE(132868)), Value(0.6)), Value((num(get(i_88539, NM(522), SITE(132869))) - 1.8)), ({ Obj* t210915 = object(3); copyInto(t210915, ({ const Value t210916 = K2_88538; ({ const Value t210917[] = {add(get(i_88539, NM(516), SITE(132870)), Value(3.0))}; invoke(t210916, NM(578), SITE(132871), t210917, uint32_t(1)); }); })); t210915->put(NM(370), Value(1.0)); t210915->put(NM(84), TX(1077)); Value{t210915}; })}; invoke(t210913, NM(579), SITE(132872), t210914, uint32_t(3)); }); });
(void)({ const Value t210918 = P15_88541; ({ const Value t210919[] = {Value((-1.6)), Value(4.9), Value(13.2), Value(1.5), ({ const Value t210920[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_88542, undefined, t210920, uint32_t(1)); })}; invoke(t210918, NM(488), SITE(132873), t210919, uint32_t(5)); }); });
(void)({ const Value t210921 = P15_88541; ({ const Value t210922[] = {TX(13366), Value(5.0), Value(5.25), Value(1.02), ({ const Value t210923 = K2_88538; ({ const Value t210924[] = {listed({Value(188.0), Value(72.0), Value(40.0)})}; invoke(t210923, NM(479), SITE(132874), t210924, uint32_t(1)); }); })}; invoke(t210921, NM(39), SITE(132875), t210922, uint32_t(5)); }); });
(void)({ const Value t210925[] = {K2_88538, P15_88541, listed({listed({listed({Value((-1.6)), Value(4.9)}), listed({Value(11.6), Value(4.9)}), listed({Value(11.6), Value(6.4)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-1.6)), Value(4.9)})})}), get(G.NEON3_3191, NM(97), SITE(132876)), Value(1.3)}; call(G.tube6_3198, undefined, t210925, uint32_t(5)); });
(void)({ const Value t210926[] = {K2_88538, i_88539, Value((num(get(i_88539, NM(522), SITE(132877))) - 5.0)), listed({listed({Value((-13.0)), TX(187), ({ Value t210927 = G.COATS5_3448; element(t210927, Jmod(num(get(i_88539, NM(516), SITE(132878))), 8.0)); }), Value(1.0)}), listed({Value(14.6), TX(186), ({ Value t210928 = G.COATS5_3448; element(t210928, Jmod(double(i32(num(get(i_88539, NM(516), SITE(132879)))) >> (u32(2.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_3446, undefined, t210926, uint32_t(4)); });
(void)({ const Value t210929[] = {K2_88538, P15_88541, listed({listed({Value((-17.0)), Value(4.6)}), listed({Value((-10.0)), Value(4.6)}), listed({Value((-3.0)), Value(4.6)})}), G.WARM18_3433}; call(G.lampRow_3256, undefined, t210929, uint32_t(4)); });
return undefined;
}
// strollers 111020
Value w14668(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88800 = c[0]; Value q2_88801 = c[1]; Value T6_88802 = c[2]; 
const Value t211730 = T6_88802; needObject(t211730); Value r4_88803 = get(t211730, NM(61), SITE(133333)); const Value t211734 = listOf(({ const Value t211731[] = {({ Value t211733 = get(K2_88800, NM(507), SITE(133334)); add(t211733, Value((num(({ const Value t211732[] = {Value(2.0)}; call(r4_88803, undefined, t211732, uint32_t(1)); })) * 120.0))); }), Value(1.1), Value(34.0)}; call(G.turn_3475, undefined, t211731, uint32_t(3)); })); Value at19_88804 = element(t211734, 0.0); Value dir_88805 = element(t211734, 1.0); double u_88806 = (num(at19_88804) * num(dir_88805)); double k_88807 = double(i32(num(get(q2_88801, NM(532), SITE(133335)))) & i32(63.0)); bool onsand_88808 = less(get(q2_88801, NM(522), SITE(133336)), Value(60.0), 1);
if (onsand_88808) {
{
(void)({ const Value t211735[] = {K2_88800, ({ Value t211736 = get(q2_88801, NM(103), SITE(133337)); add(t211736, Value((num(dir_88805) * u_88806))); }), get(q2_88801, NM(522), SITE(133338)), Value(k_88807), made(SHAPE(1524), {dir_88805, Value((((num(get(K2_88800, NM(507), SITE(133339))) * 1.15) + k_88807) * 4.6))})}; call(G.swim_3450, undefined, t211735, uint32_t(5)); });
(void)({ const Value t211737[] = {K2_88800, ({ Value t211738 = add(get(q2_88801, NM(103), SITE(133340)), Value(0.8)); add(t211738, Value((num(dir_88805) * u_88806))); }), Value((num(get(q2_88801, NM(522), SITE(133341))) - 0.2)), Value((k_88807 + 5.0)), made(SHAPE(2120), {dir_88805, Value(0.97), Value(((((num(get(K2_88800, NM(507), SITE(133342))) * 1.15) + k_88807) + 5.0) * 4.6))})}; call(G.swim_3450, undefined, t211737, uint32_t(5)); });
}
} else {
{
(void)({ const Value t211739[] = {K2_88800, get(q2_88801, NM(103), SITE(133343)), get(q2_88801, NM(522), SITE(133344)), Value(k_88807), dir_88805, Value(u_88806)}; call(G.walk2_3449, undefined, t211739, uint32_t(6)); });
(void)({ const Value t211740[] = {K2_88800, add(get(q2_88801, NM(103), SITE(133345)), Value(0.8)), Value((num(get(q2_88801, NM(522), SITE(133346))) - 0.2)), Value((k_88807 + 5.0)), dir_88805, Value(u_88806), made(SHAPE(2078), {Value(2.0), TX(13204)})}; call(G.walk2_3449, undefined, t211740, uint32_t(7)); });
}
}
if (less(({ const Value t211741[] = {Value(3.0)}; call(r4_88803, undefined, t211741, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t211742 = K2_88800; ({ const Value t211743[] = {TX(969), ({ Value t211744 = get(q2_88801, NM(103), SITE(133347)); add(t211744, Value((num(dir_88805) * (u_88806 + 1.8)))); }), Value((num(get(q2_88801, NM(522), SITE(133348))) - 0.3)), made(SHAPE(1916), {dir_88805, Value((num(get(K2_88800, NM(507), SITE(133349))) * 8.0)), element(listed({TX(2173), TX(13396), TX(12839)}), Jmod(k_88807, 3.0))})}; invoke(t211742, NM(1161), SITE(133350), t211743, uint32_t(4)); }); });
}
return undefined;
}
// t 113601
Value f14875(Value x_90184, Value y_90185) { 
return listed({Value(({ double t215882 = (num(x_90184) * 0.998); (t215882 - (num(y_90185) * 0.05)); })), add(add(y_90185, Value((num(x_90184) * 0.05))), Value(3.4))});
}
// boardwalk 113682
Value w14883(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90224 = c[0]; Value i_90225 = c[1]; Value T6_90226 = c[2]; 
Value P15_90227 = ({ const Value t216044[] = {K2_90224, T6_90226}; call(G.P04_3506, undefined, t216044, uint32_t(2)); }); const Value t216045 = T6_90226; needObject(t216045); Value mat5_90228 = get(t216045, NM(484), SITE(135853)); Value r4_90229 = get(t216045, NM(61), SITE(135854)); Value w_90230 = ({ const Value t216046[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; call(mat5_90228, undefined, t216046, uint32_t(1)); });
(void)({ const double t216047 = 0.9; set(get(K2_90224, NM(186), SITE(135855)), NM(290), Value(t216047), SITE(135856)); t216047; });
for (Walk t216048(listed({listed({Value((-17.0)), Value(22.0), Value(0.0)}), listed({Value((-6.0)), Value(27.0), Value(1.0)}), listed({Value(9.0), Value(24.0), Value(2.0)}), listed({Value(20.0), Value(20.0), Value(3.0)})})); t216048.next();) { const Value t216049 = listOf(t216048.now()); Value x_90231 = element(t216049, 0.0); Value h4_90232 = element(t216049, 1.0); Value d_90233 = element(t216049, 2.0);
(void)({ Value t216051 = add(get(i_90225, NM(516), SITE(135857)), d_90233); f3305(K2_90224, P15_90227, x_90231, h4_90232, t216051, ({ const Value t216050[] = {listed({Value(106.0), Value(118.0), Value(82.0)})}; call(mat5_90228, undefined, t216050, uint32_t(1)); }), TX(13482)); });
}
(void)({ const Value t216052 = P15_90227; ({ const Value t216053[] = {({ const Value t216054[] = {P15_90227, Value((-30.0)), Value(26.0), Value(14.0), Value((-0.4)), Value(1.0)}; call(G.rows__3546, undefined, t216054, uint32_t(6)); }), w_90230, Value(Jmax(1.3, (0.2 * num(get(P15_90227, NM(302), SITE(135858))))))}; invoke(t216052, NM(210), SITE(135859), t216053, uint32_t(3)); }); });
(void)({ const Value t216055 = P15_90227; ({ const Value t216056[] = {Value((-30.0)), Value(0.8), Value(56.0), Value(0.25), w_90230}; invoke(t216055, NM(488), SITE(135860), t216056, uint32_t(5)); }); });
if (truthy(({ const Value t216057[] = {K2_90224}; call(G.day13_3511, undefined, t216057, uint32_t(1)); }))) {
{
double n3_90234 = 4.0;
{ double e_90235 = 0.0;
for (; (e_90235 < n3_90234); (e_90235 = (e_90235 + 1.0))) {
{
const Value t216062 = listOf(((e_90235 < 2.0) ? listed({Value(e_90235)}) : ({ const Value t216059[] = {({ Value t216061 = get(K2_90224, NM(507), SITE(135861)); add(t216061, Value((num(({ const Value t216060[] = {Value(e_90235)}; call(r4_90229, undefined, t216060, uint32_t(1)); })) * 60.0))); }), Value(0.6), Value(14.0)}; call(G.turn_3475, undefined, t216059, uint32_t(3)); }))); Value u_90236 = element(t216062, 0.0); Value a2_90237 = ({ Value t216063 = add(Value((-10.0)), u_90236); add(t216063, Value(((e_90235 > 1.0) ? 8.0 : 0.0))); });
(void)({ const Value t216064 = P15_90227; ({ const Value t216065[] = {listed({listed({listed({Value((num(a2_90237) - 0.1)), Value(1.05)}), listed({a2_90237, Value(1.8)})}), listed({listed({add(a2_90237, Value(0.12)), Value(1.05)}), listed({a2_90237, Value(1.8)})})}), ({ const Value t216066[] = {listed({Value(120.0), Value(116.0), Value(96.0)})}; call(mat5_90228, undefined, t216066, uint32_t(1)); }), Value(1.7)}; invoke(t216064, NM(210), SITE(135862), t216065, uint32_t(3)); }); });
(void)({ const Value t216067 = P15_90227; ({ const Value t216068[] = {Value((num(a2_90237) - 0.2)), Value(1.75), Value(0.4), Value(0.8), ({ const Value t216069[] = {({ Value t216071 = G.SHADE_3439; element(t216071, Jmod(num(({ double t216070 = e_90235; add(Value(t216070), get(i_90225, NM(516), SITE(135863))); })), 6.0)); })}; call(mat5_90228, undefined, t216069, uint32_t(1)); }), Value(false)}; invoke(t216067, NM(488), SITE(135864), t216068, uint32_t(6)); }); });
(void)({ const Value t216072 = P15_90227; ({ const Value t216073[] = {a2_90237, Value(2.72), Value(0.15), ({ const Value t216074[] = {({ Value t216075 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t216075, double(i32(e_90235) & i32(1.0))); })}; call(mat5_90228, undefined, t216074, uint32_t(1)); }), Value(false)}; invoke(t216072, NM(349), SITE(135865), t216073, uint32_t(5)); }); });
(void)({ const Value t216076 = P15_90227; ({ const Value t216077[] = {listed({listed({Value((num(a2_90237) - 0.28)), Value(2.8)}), listed({Value((num(a2_90237) - 0.1)), Value(2.98)}), listed({add(a2_90237, Value(0.12)), Value(2.98)}), listed({add(a2_90237, Value(0.3)), Value(2.8)})}), ({ const Value t216078[] = {listed({Value(206.0), Value(196.0), Value(160.0)})}; call(mat5_90228, undefined, t216078, uint32_t(1)); }), Value(false)}; invoke(t216076, NM(487), SITE(135866), t216077, uint32_t(3)); }); });
if ((e_90235 < 2.0)) {
(void)({ const Value t216079 = P15_90227; ({ const Value t216080[] = {listed({listed({listed({add(a2_90237, Value(0.1)), Value(2.4)}), listed({add(a2_90237, Value(0.6)), Value((2.7 + (0.4 * e_90235)))})})}), ({ const Value t216081[] = {listed({Value(150.0), Value(120.0), Value(96.0)})}; call(mat5_90228, undefined, t216081, uint32_t(1)); }), Value(1.6)}; invoke(t216079, NM(210), SITE(135867), t216080, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t216082 = P15_90227; ({ const Value t216083[] = {({ Arr* t216084 = array(3); t216084->push(listed({listed({Value((-30.0)), Value(1.9)}), listed({Value(26.0), Value(1.9)})})); t216084->push(listed({listed({Value((-30.0)), Value(1.45)}), listed({Value(26.0), Value(1.45)})})); spread(t216084, ({ const Value t216085[] = {P15_90227, Value((-30.0)), Value(26.0), Value(14.0), Value(1.0), Value(1.9)}; call(G.rows__3546, undefined, t216085, uint32_t(6)); })); Value{t216084}; }), w_90230, Value(1.2)}; invoke(t216082, NM(210), SITE(135868), t216083, uint32_t(3)); }); });
(void)({ const Value t216086 = P15_90227; ({ const Value t216087[] = {Value(22.0), Value(1.0), Value(2.4), Value(1.6), ({ const Value t216088[] = {listed({Value(92.0), Value(112.0), Value(84.0)})}; call(mat5_90228, undefined, t216088, uint32_t(1)); })}; invoke(t216086, NM(488), SITE(135869), t216087, uint32_t(5)); }); });
(void)({ const Value t216089 = P15_90227; ({ const Value t216090[] = {TX(13483), Value(23.2), Value(1.9), Value(0.34), ({ const Value t216091 = K2_90224; ({ const Value t216092[] = {G.WHITE18_3498, Value(0.9)}; invoke(t216091, NM(479), SITE(135870), t216092, uint32_t(2)); }); })}; invoke(t216089, NM(39), SITE(135871), t216090, uint32_t(5)); }); });
return undefined;
}
// function 115392
Value w15038(const Call& c) { (void)c;      
return construct(global(NM(306), SITE(136619)), nullptr, uint32_t(0));
}
// stateOf 115393
Value w15039(const Call& c) { Globals& G = *now_; (void)c;     Value w_90782 = c[0]; Value q2_90783 = c[1]; 
return ({ const Value t217290 = ({ Value t217284; t217284 = ({ const Value t217288 = ({ const Value t217287 = ({ const Value t217285 = G.all3_3616; ({ const Value t217286[] = {w_90782}; invoke(t217285, NM(75), SITE(136620), t217286, uint32_t(1)); }); }); if (t217287.none()) goto L217283; get(t217287, NM(857), SITE(136621)); }); ({ const Value t217289[] = {get(q2_90783, NM(80), SITE(136622))}; invoke(t217288, NM(75), SITE(136623), t217289, uint32_t(1)); }); }); L217283: t217284; }); truthy(t217290) ? t217290 : null; });
}
// function 115645
Value w15046(const Call& c) { (void)c;     Value q2_90815 = c[0]; 
return Value(equal(get(q2_90815, NM(83), SITE(136652)), TX(572)));
}
// chapter 115670
Value w15050(const Call& c) { (void)c;     Value w_90836 = c[0]; Value s2_90837 = c[1]; 
Value c2_90838 = ({ const Value t217378 = w_90836; ({ const Value t217379[] = {s2_90837}; invoke(t217378, NM(455), SITE(136694), t217379, uint32_t(1)); }); });
return c2_90838;
}
// r4 116048
Value f15101(double q3_91083, Value sd_91075, Box* i_91078) { Globals& G = *now_; 
return ({ const Value t217797[] = {sd_91075, Value((6.0 + q3_91083)), i_91078->v}; call(G.hash_268, undefined, t217797, uint32_t(3)); });
}
// door2 116251
Value w15126(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91238 = c[0]; Value x_91239 = c[1]; Value w_91240 = c[2]; Value h4_91241 = c[3]; Value q2_91242 = c[4]; 
(void)({ const Value t218084 = B14_91238; ({ const Value t218085[] = {Value((num(x_91239) - 0.1)), Value(0.0), add(w_91240, Value(0.2)), add(h4_91241, Value(0.1)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t218084, NM(488), SITE(137039), t218085, uint32_t(6)); }); });
(void)({ const Value t218086 = B14_91238; ({ const Value t218087[] = {x_91239, Value(0.0), w_91240, h4_91241, q2_91242, Value(0.5)}; invoke(t218086, NM(488), SITE(137040), t218087, uint32_t(6)); }); });
(void)({ const Value t218088 = B14_91238; ({ const Value t218089[] = {add(x_91239, Value((num(w_91240) * 0.2))), Value((num(h4_91241) * 0.55)), Value((num(w_91240) * 0.6)), Value((num(h4_91241) * 0.32)), ({ const Value t218090 = B14_91238; ({ const Value t218091[] = {G.WARM21_3646, Value(0.9), Value(0.4)}; invoke(t218090, NM(220), SITE(137041), t218091, uint32_t(3)); }); }), Value(0.4)}; invoke(t218088, NM(488), SITE(137042), t218089, uint32_t(6)); }); });
(void)({ const Value t218092 = B14_91238; ({ const Value t218093[] = {add(x_91239, Value((num(w_91240) * 0.85))), Value((num(h4_91241) * 0.45)), Value(0.05), listed({Value(230.0), Value(200.0), Value(120.0)})}; invoke(t218092, NM(349), SITE(137043), t218093, uint32_t(4)); }); });
return undefined;
}
// function 116960
Value w15212(const Call& c) { Globals& G = *now_; (void)c;     Value e_91634 = c[0]; 
return Value(!truthy(({ const Value t219093 = G.ONCE_3695; ({ const Value t219094[] = {element(e_91634, 0.0)}; invoke(t219093, NM(443), SITE(137593), t219094, uint32_t(1)); }); })));
}
// b 117107
Value w15235(const Call& c) { (void)c;   const Value d_91692 = c.fn->held_()[0];  Value z_91696 = c[0]; 
return Value((num(({ Value t219160 = get(d_91692, NM(331), SITE(137646)); add(t219160, Value(f15233(z_91696, d_91692))); })) - 14.0));
}
// roof 118730
Value w15279(const Call& c) { (void)c;   const Value h4_91816 = c.fn->held_()[0]; const Value w_91805 = c.fn->held_()[1];  Value X_91818 = c[0]; Value z_91819 = c[1]; 
return Value(f3416(h4_91816, X_91818, z_91819, get(w_91805, NM(516), SITE(137820))));
}
// hold4 120173
double f15365(double a2_92207, double b_92208, double f3_92209, Value time_92196, Value i_92192) { Globals& G = *now_; 
double u_92210 = Jmod(num(add(time_92196, Value(Jmod(num(get(i_92192, NM(516), SITE(138413))), 60.0)))), f3_92209);
return ({ Value t220451 = ({ const Value t220449[] = {Value(u_92210), Value(0.0), Value(a2_92207)}; call(G.ease_267, undefined, t220449, uint32_t(3)); }); (num(t220451) * (1.0 - num(({ const Value t220450[] = {Value(u_92210), Value(b_92208), Value((b_92208 + a2_92207))}; call(G.ease_267, undefined, t220450, uint32_t(3)); })))); });
}
// function 122062
Value w15497(const Call& c) { Globals& G = *now_; (void)c;     Value v_92978 = c[0]; 
return Value(Jmin(236.0, Jround((num(v_92978) * G.WHITER_3903))));
}
// X 122341
double f15556(double u_93253, double b_93247, Value s2_93246) { 
return ((b_93247 * std::sin((u_93253 * 2.6))) + (0.08 * std::sin(num(add(Value((u_93253 * 7.0)), s2_93246)))));
}
// function 124150
Value w15644(const Call& c) { (void)c;     Value q2_93682 = c[0]; 
return Value((num(({ const Value t223563 = ({ const Value t223562 = get(q2_93682, NM(1703), SITE(140098)); truthy(t223562) ? t223562 : get(q2_93682, NM(1765), SITE(140099)); }); truthy(t223563) ? t223563 : Value(0.0); })) * 0.7));
}
// photographers 127327
Value w15882(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95330 = c[0]; Value q2_95331 = c[1]; Value T6_95332 = c[2]; 
double n3_95333 = (1.0 + double(i32((num(({ const Value t228173 = T6_95332; ({ const Value t228174[] = {Value(1.0)}; invoke(t228173, NM(61), SITE(142575), t228174, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P15_95334 = ({ const Value t228175[] = {K2_95330, T6_95332}; call(G.at11_4073, undefined, t228175, uint32_t(2)); }); Value f3_95335 = ({ const Value t228176[] = {K2_95330}; call(G.near6_3193, undefined, t228176, uint32_t(1)); });
{ double j_95336 = 0.0;
for (; (j_95336 < n3_95333); (j_95336 = (j_95336 + 1.0))) {
{
double a2_95337 = (j_95336 * 1.7);
(void)({ const Value t228178 = P15_95334; ({ const Value t228179[] = {listed({listed({listed({Value((a2_95337 + 0.4)), Value(0.0)}), listed({Value((a2_95337 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_95337 + 0.8)), Value(0.0)}), listed({Value((a2_95337 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_95337 + 0.6)), Value(0.0)}), listed({Value((a2_95337 + 0.6)), Value(1.3)})})}), ({ const Value t228180[] = {listed({Value(50.0), Value(52.0), Value(56.0)})}; call(f3_95335, undefined, t228180, uint32_t(1)); }), Value(1.0)}; invoke(t228178, NM(210), SITE(142576), t228179, uint32_t(3)); }); });
(void)({ const Value t228181 = P15_95334; ({ const Value t228182[] = {Value((a2_95337 + 0.45)), Value(1.3), Value(0.3), Value(0.2), ({ const Value t228183[] = {listed({Value(36.0), Value(38.0), Value(42.0)})}; call(f3_95335, undefined, t228183, uint32_t(1)); })}; invoke(t228181, NM(488), SITE(142577), t228182, uint32_t(5)); }); });
(void)({ const Value t228184 = P15_95334; ({ const Value t228185[] = {Value((a2_95337 + 0.7)), Value(1.34), Value(0.24), Value(0.12), ({ const Value t228186[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_95335, undefined, t228186, uint32_t(1)); })}; invoke(t228184, NM(488), SITE(142578), t228185, uint32_t(5)); }); });
(void)({ const Value t228187 = K2_95330; ({ const Value t228188[] = {add(get(q2_95331, NM(103), SITE(142579)), Value(a2_95337)), get(q2_95331, NM(522), SITE(142580)), ({ Obj* t228189 = object(6); copyInto(t228189, ({ const Value t228190 = K2_95330; ({ const Value t228191[] = {({ Value t228192 = get(q2_95331, NM(532), SITE(142581)); add(t228192, Value(j_95336)); })}; invoke(t228190, NM(578), SITE(142582), t228191, uint32_t(1)); }); })); t228189->put(NM(361), TX(490)); t228189->put(NM(370), Value(1.0)); t228189->put(NM(84), TX(510)); t228189->put(NM(297), Value(1.0)); t228189->put(NM(597), TX(13810)); Value{t228189}; })}; invoke(t228187, NM(579), SITE(142583), t228188, uint32_t(3)); }); });
}
} }
return undefined;
}
// resting 127857
Value w15923(const Call& c) { Globals& G = *now_; (void)c;      
return G.resting3_4103;
}
// function 129784
Value w16080(const Call& c) { Globals& G = *now_; (void)c;   const double turn8_96160 = num(c.fn->held_()[0]);  Value z_96161 = c[0]; 
return Value((less(z_96161, Value(60.0), 1) ? (((turn8_96160 * 9.0) * std::sin((std::log(num(z_96161)) * 3.4))) * num(({ const Value t229762[] = {z_96161, Value(60.0), Value(140.0)}; call(G.ease_267, undefined, t229762, uint32_t(3)); }))) : 0.0));
}
// function 131200
Value w16147(const Call& c) { (void)c;   const double o0_96527 = num(c.fn->held_()[0]); const double o1_96528 = num(c.fn->held_()[1]); const Value T6_96514 = c.fn->held_()[2];  Value s2_96535 = c[0]; 
return ({ const Value t230249 = listed({Value(o0_96527), Value(o1_96528)}); ({ const Value t230250[] = {Value(function(w16148, "", 1, {T6_96514, s2_96535}, 2))}; invoke(t230249, NM(16), SITE(143871), t230250, uint32_t(1)); }); });
}
// function 131922
Value w16225(const Call& c) { (void)c;      
return Value(0.0);
}
// trolley 133081
Value w16280(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97324 = c[0]; Value d_97325 = c[1]; 
(void)({ const Value t231361 = self; ({ const Value t231362[] = {X_97324, d_97325}; invoke(t231361, NM(81), SITE(144563), t231362, uint32_t(2)); }); });
Value c2_97326 = listed({Value(156.0), Value(162.0), Value(164.0)});
{ double i_97327 = 0.0;
for (; (i_97327 < 6.0); (i_97327 = (i_97327 + 1.0))) {
(void)({ const Value t231364 = self; ({ const Value t231365[] = {add(X_97324, Value((i_97327 * 0.15))), Value((0.5 - (0.015 * i_97327))), d_97325, add(X_97324, Value((i_97327 * 0.17))), Value(0.95), d_97325, Value(0.015), c2_97326}; invoke(t231364, NM(146), SITE(144564), t231365, uint32_t(8)); }); });
} }
for (Walk t231366(listed({Value(0.5), Value(0.65), Value(0.8), Value(0.95)})); t231366.next();) { Value y_97328 = t231366.now();
{
(void)({ const Value t231367 = self; ({ const Value t231368[] = {X_97324, y_97328, d_97325, add(X_97324, Value(0.88)), y_97328, d_97325, Value(0.018), c2_97326}; invoke(t231367, NM(146), SITE(144565), t231368, uint32_t(8)); }); });
(void)({ const Value t231369 = self; ({ const Value t231370[] = {X_97324, y_97328, add(d_97325, Value(0.5)), add(X_97324, Value(0.88)), y_97328, add(d_97325, Value(0.5)), Value(0.018), ({ const Value t231371[] = {c2_97326, Value(0.8)}; call(G.dim10_4389, undefined, t231371, uint32_t(2)); })}; invoke(t231369, NM(146), SITE(144566), t231370, uint32_t(8)); }); });
}
}
(void)({ const Value t231372 = self; ({ const Value t231373[] = {X_97324, Value(0.22), d_97325, add(X_97324, Value(0.85)), Value(0.22), d_97325, Value(0.025), c2_97326}; invoke(t231372, NM(146), SITE(144567), t231373, uint32_t(8)); }); });
(void)({ const Value t231374 = self; ({ const Value t231375[] = {X_97324, Value(0.22), d_97325, add(X_97324, Value(0.1)), Value(0.5), d_97325, Value(0.025), c2_97326}; invoke(t231374, NM(146), SITE(144568), t231375, uint32_t(8)); }); });
(void)({ const Value t231376 = self; ({ const Value t231377[] = {Value((num(X_97324) - 0.22)), Value(1.0), d_97325, X_97324, Value(0.92), d_97325, Value(0.03), listed({Value(160.0), Value(62.0), Value(50.0)})}; invoke(t231376, NM(146), SITE(144569), t231377, uint32_t(8)); }); });
for (Walk t231378(listed({Value(0.05), Value(0.8)})); t231378.next();) { Value q2_97329 = t231378.now();
(void)({ const Value t231379 = self; ({ const Value t231380[] = {add(X_97324, q2_97329), Value(0.07), Value(0.07), d_97325, get(G.C2_4390, NM(990), SITE(144570))}; invoke(t231379, NM(349), SITE(144571), t231380, uint32_t(5)); }); });
}
return undefined;
}
// crowdOn 133615
Value w16330(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97737 = c[0]; Value X1_97738 = c[1]; Value d_97739 = c[2]; Value y_97740 = c[3]; 
{ Value X_97741 = add(X0_97737, Value(0.3));
for (; less(X_97741, X1_97738, 0); (void)(X_97741 = add(X_97741, Value(0.62)))) {
if (({ Value t232224 = ({ const Value t232222 = self; invoke(t232222, NM(61), SITE(144961), nullptr, uint32_t(0)); }); less(t232224, Value((0.82 * num(({ const Value t232223 = get(self, NM(280), SITE(144962)); !t232223.none() ? t232223 : Value(1.0); })))), 0); })) {
(void)({ const Value t232225 = self; ({ const Value t232226[] = {({ Value t232228 = X_97741; add(t232228, Value((0.12 * (num(({ const Value t232227 = self; invoke(t232227, NM(61), SITE(144963), nullptr, uint32_t(0)); })) - 0.5)))); }), d_97739, y_97740, Value(1.0)}; invoke(t232225, NM(1785), SITE(144964), t232226, uint32_t(4)); }); });
}
} }
return undefined;
}
// cart 133804
Value w16363(const Call& c) { (void)c;   Box* MAKE_97811 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_97800 = c.fn->held_()[1]; const Value a2_97801 = c.fn->held_()[2]; const Value b_97802 = c.fn->held_()[3]; const Value g_97803 = c.fn->held_()[4]; const Value S44_97806 = c.fn->held_()[5];  Value A3_97920 = c[0]; Value B14_97921 = c[1]; 
(void)({ const Value t232529 = MAKE_97811->v; ({ const Value t232530[] = {A3_97920, B14_97921}; invoke(t232529, NM(1782), SITE(145065), t232530, uint32_t(2)); }); });
(void)f16342(A3_97920, B14_97921, 13.0, Value(function(w16364, "", 3, {B14_97921, K2_97800}, 2)), a2_97801, b_97802, g_97803, S44_97806);
return undefined;
}
// up 134151
Value w16383(const Call& c) { (void)c;     Value X_98061 = c[0]; 
return (less(X_98061, Value(150.0), 0) ? TX(13857) : TX(2601));
}
// siteOf 135068
Value w16421(const Call& c) { Globals& G = *now_; (void)c;     Value w_98256 = c[0]; 
return (truthy(({ Value t233868; t233868 = ({ const Value t233870 = ({ const Value t233869 = w_98256; if (t233869.none()) goto L233867; get(t233869, NM(1903), SITE(145778)); }); if (t233870.none()) goto L233867; get(t233870, NM(692), SITE(145779)); }); L233867: t233868; })) ? get(w_98256, NM(1903), SITE(145773)) : ({ const Value t233866 = ({ const Value t233865 = ({ Value t233859 = G.SITES_4404; element(t233859, ({ Value t233857; t233857 = ({ const Value t233858 = w_98256; if (t233858.none()) goto L233856; get(t233858, NM(1903), SITE(145774)); }); L233856: t233857; })); }); truthy(t233865) ? t233865 : ({ Value t233864 = G.SITES_4404; element(t233864, ({ Value t233863 = G.LANDS3_4405; element(t233863, ({ Value t233861; t233861 = get(({ const Value t233862 = w_98256; if (t233862.none()) goto L233860; get(t233862, NM(104), SITE(145775)); }), NM(80), SITE(145776)); L233860: t233861; })); })); }); }); truthy(t233866) ? t233866 : get(G.SITES_4404, NM(690), SITE(145777)); }));
}
// function 135327
Value w16435(const Call& c) { (void)c;     Value R6_98326 = c[0]; 
return Value((equal(get(R6_98326, NM(1641), SITE(145877)), TX(2139)) ? 1.0 : 0.0));
}
// function 136105
Value w16494(const Call& c) { (void)c;   Box* k_98595 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K2_98596 = c[0]; 
(void)(k_98595->v = made(SHAPE(2279), {get(K2_98596, NM(508), SITE(146226)), get(K2_98596, NM(509), SITE(146227)), get(K2_98596, NM(1497), SITE(146228)), get(K2_98596, NM(294), SITE(146229)), get(K2_98596, NM(511), SITE(146230))}));
return Value(1.0);
}
// V5 136662
Value f16615(double i_99240, double j_99241, double nu_99208, double nv_99209, Value d_99192, Value F6_99195, Value pt_99196, Value G23_99207, Value out10_99200) { 
double u_99242 = (((i_99240 / nu_99208) * M_PI) * 2.0); double e_99243 = ((Jpow((j_99241 / nv_99209), 0.86) * M_PI) / 2.0); double r4_99244 = std::cos(e_99243); Value X_99245 = ({ Value t235513 = get(d_99192, NM(331), SITE(146800)); add(t235513, Value(((num(get(d_99192, NM(329), SITE(146801))) * r4_99244) * std::cos(u_99242)))); }); Value z_99246 = ({ Value t235514 = get(d_99192, NM(1753), SITE(146802)); add(t235514, Value(((num(get(d_99192, NM(329), SITE(146803))) * r4_99244) * std::sin(u_99242)))); }); Value f3_99247 = ({ const Value t235515[] = {X_99245}; call(F6_99195, undefined, t235515, uint32_t(1)); }); Value p_99248 = ({ const Value t235516[] = {f3_99247, Value((30.0 - num(z_99246))), Value(0.0)}; call(pt_99196, undefined, t235516, uint32_t(3)); });
(void)({ const double t235518 = ({ double t235517 = (num(G23_99207) - num(get(out10_99200, NM(8), SITE(146804)))); (t235517 + (num(get(d_99192, NM(227), SITE(146805))) * std::sin(e_99243))); }); put(p_99248, Value(1.0), Value(t235518)); t235518; });
(void)({ const Value t235519 = p_99248; ({ const Value t235520[] = {X_99245, Value((30.0 - num(z_99246)))}; invoke(t235519, NM(2), SITE(146806), t235520, uint32_t(2)); }); });
return p_99248;
}
// gather 137288
Value w16755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D11_99910 = construct(global(NM(653), SITE(147590)), nullptr, uint32_t(0)); Value q2_99911 = get(self, NM(780), SITE(147591));
(void)({ const Value t236426 = f3692(q2_99911); set(self, NM(3458), t236426, SITE(147592)); t236426; });
(void)({ const Value t236428 = ({ const Value t236427[] = {q2_99911}; call(G.lockFolk_3802, undefined, t236427, uint32_t(1)); }); set(self, NM(2426), t236428, SITE(147593)); t236428; });
for (Walk t236429(get(self, NM(3458), SITE(147594))); t236429.next();) { Value e_99921 = t236429.now();
(void)({ Value t236430 = get(e_99921, NM(221), SITE(147595)); f16756(t236430, 12.0, 0.0, 6.2, 33.0, get(e_99921, NM(193), SITE(147596)), undefined, D11_99910); });
}
for (Walk t236431(get(self, NM(2426), SITE(147597))); t236431.next();) { Value e_99922 = t236431.now();
(void)({ Value t236432 = get(e_99922, NM(221), SITE(147598)); f16756(t236432, 2.4, 0.1, 2.5, 58.0, get(e_99922, NM(193), SITE(147599)), undefined, D11_99910); });
}
if (equal(get(q2_99911, NM(83), SITE(147600)), TX(273))) {
{ Box* i_99923 = box(Value(0.0));
for (bool t236433 = false;; t236433 = true) { if (t236433) { i_99923 = box(i_99923->v); (i_99923->v = Value((num(i_99923->v) + 1.0)));
 } if (!less(i_99923->v, Value(6.0), 0)) break;
(void)({ Value t236434 = add(TX(13890), i_99923->v); f16756(t236434, 12.0, 0.0, 3.2, 13.0, Value(function(w16757, "", 1, {Value(reinterpret_cast<uint64_t>(i_99923), 0)}, 2)), Value(true), D11_99910); });
} }
}

(void)f16756(TX(13891), 6.4, 0.0, 1.05, 44.0, f16758(6.4, 1.05, ({ const Value t236435 = get(q2_99911, NM(91), SITE(147601)); invoke(t236435, NM(1697), SITE(147602), nullptr, uint32_t(0)); }), undefined), undefined, D11_99910);
(void)f16756(TX(13892), 3.6, 0.0, 0.52, 60.0, f16758(3.6, 0.52, (truthy(get(q2_99911, NM(271), SITE(147603))) ? TX(13893) : TX(13894)), undefined), undefined, D11_99910);
(void)({ const Value t236436 = get(q2_99911, NM(1718), SITE(147604)); ({ const Value t236437[] = {Value(function(w16760, "", 2, {D11_99910}, 2))}; invoke(t236436, NM(21), SITE(147605), t236437, uint32_t(1)); }); });
return D11_99910;
}
// here3 137312
bool f16766(Value s2_99967, double a2_99937, double b_99938) { 
return (less(s2_99967, Value(a2_99937), 3) && less(s2_99967, Value(b_99938), 0));
}
// helper 138786
Value w16836(const Call& c) { Globals& G = *now_; (void)c;      
return G.helper_8153;
}
// reap 142187
Value w17105(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101411 = c[0]; 
Value all6_101412 = ({ const Value t239538 = get(out10_101411, NM(292), SITE(150119)); truthy(t239538) ? t239538 : Value(array()); });
(void)({ const Value t239539 = self; ({ const Value t239540[] = {all6_101412}; invoke(t239539, NM(2073), SITE(150120), t239540, uint32_t(1)); }); });
(void)({ const Value t239541 = Value(array()); set(out10_101411, NM(2947), t239541, SITE(150121)); t239541; });
for (Walk t239542(all6_101412); t239542.next();) { Value q2_101415 = t239542.now();
{
Value p_101416 = ({ const Value t239543 = self; ({ const Value t239544[] = {element(q2_101415, 0.0), out10_101411}; invoke(t239543, NM(178), SITE(150122), t239544, uint32_t(2)); }); }); Value v_101417 = element(q2_101415, 1.0);
{
double dx_101418 = ({ double t239546 = (num(({ Value t239545 = element(v_101417, 0.0); add(t239545, element(v_101417, 5.0)); })) / 2.0); (t239546 - num(get(p_101416, NM(7), SITE(150123)))); }); double dz_101419 = ({ double t239548 = (num(({ Value t239547 = element(v_101417, 2.0); add(t239547, element(v_101417, 7.0)); })) / 2.0); (t239548 - num(get(p_101416, NM(522), SITE(150124)))); }); double o_101420 = ({ double t239549 = (dx_101418 * num(get(p_101416, NM(186), SITE(150125)))); (t239549 + (dz_101419 * num(get(p_101416, NM(126), SITE(150126))))); }); double tall2_101421 = ({ Value t239550 = element(v_101417, 11.0); (num(t239550) - num(element(v_101417, 1.0))); });
if ((((std::fabs(o_101420) < 40.0) && (tall2_101421 > 4.5)) && !truthy(element(q2_101415, 2.0)))) {
(void)({ const Value t239551 = get(out10_101411, NM(2947), SITE(150127)); ({ const Value t239552[] = {Value(({ Value t239554 = ({ Value t239553 = element(q2_101415, 0.0); add(t239553, Value((dz_101419 * num(get(p_101416, NM(186), SITE(150128)))))); }); (num(t239554) - (dx_101418 * num(get(p_101416, NM(126), SITE(150129))))); })), Value((Jsign(o_101420) * (std::fabs(o_101420) - num(((o_101420 < 0.0) ? get(p_101416, NM(768), SITE(150130)) : get(p_101416, NM(774), SITE(150131)))))))}; invoke(t239551, NM(2), SITE(150132), t239552, uint32_t(2)); }); });
}
}
(void)({ const Value t239555 = q2_101415; const Value t239556 = Value(0.0); const Value t239557 = element(t239555, t239556); const Value t239558 = add(t239557, Value(({ double t239563 = ({ double t239560 = (num(({ Value t239559 = element(v_101417, 0.0); add(t239559, element(v_101417, 5.0)); })) / 2.0); (t239560 - num(get(p_101416, NM(7), SITE(150133)))); }); Jhypot(t239563, ({ double t239562 = (num(({ Value t239561 = element(v_101417, 2.0); add(t239561, element(v_101417, 7.0)); })) / 2.0); (t239562 - num(get(p_101416, NM(522), SITE(150134)))); })); }))); put(t239555, t239556, t239558); t239558; });
}
}
(void)({ const Value t239564 = all6_101412; ({ const Value t239565[] = {Value(function(w17106, "", 2, {}, 2))}; invoke(t239564, NM(78), SITE(150135), t239565, uint32_t(1)); }); });
Value V5_101413 = Value(array()); Value some2_101414 = ({ const Value t239566 = all6_101412; ({ const Value t239567[] = {Value(function(w17107, "", 1, {}, 2))}; invoke(t239566, NM(70), SITE(150136), t239567, uint32_t(1)); }); });
if (({ Value t239568 = lengthOf(some2_101414, SITE(150137)); less(t239568, lengthOf(all6_101412, SITE(150138)), 0); })) {
for (Walk t239569(some2_101414); t239569.next();) { Value q2_101425 = t239569.now();
(void)({ const Value t239570 = V5_101413; ({ Arr* t239571 = array(1); spread(t239571, element(q2_101425, 1.0)); const Value t239571r = invoke(t239570, NM(2), SITE(150139), t239571->a, uint32_t(t239571->n)); keep(t239571); t239571r; }); });
}
}
(void)({ const double t239572 = (num(lengthOf(V5_101413, SITE(150140))) / 5.0); set(out10_101411, NM(819), Value(t239572), SITE(150141)); t239572; });
for (Walk t239573(all6_101412); t239573.next();) { Value q2_101426 = t239573.now();
(void)({ const Value t239574 = V5_101413; ({ Arr* t239575 = array(1); spread(t239575, element(q2_101426, 1.0)); const Value t239575r = invoke(t239574, NM(2), SITE(150142), t239575->a, uint32_t(t239575->n)); keep(t239575); t239575r; }); });
}
(void)({ const Value t239576 = null; set(out10_101411, NM(292), t239576, SITE(150143)); t239576; });
if (truthy(lengthOf(V5_101413, SITE(150144)))) {
(void)({ const Value t239580 = ({ const Value t239577 = get(self, NM(537), SITE(150145)); ({ const Value t239578[] = {TX(2618), ({ const Value t239579[] = {V5_101413}; construct(global(NM(205), SITE(150146)), t239579, uint32_t(1)); })}; invoke(t239577, NM(1890), SITE(150147), t239578, uint32_t(2)); }); }); set(out10_101411, NM(475), t239580, SITE(150148)); t239580; });
}
if (truthy(get(out10_101411, NM(1807), SITE(150149)))) {
{
if (truthy(get(get(out10_101411, NM(1807), SITE(150150)), NM(126), SITE(150151)))) {
(void)({ const Value t239584 = ({ const Value t239581 = get(self, NM(537), SITE(150152)); ({ const Value t239582[] = {TX(1970), ({ const Value t239583 = get(out10_101411, NM(1807), SITE(150153)); invoke(t239583, NM(235), SITE(150154), nullptr, uint32_t(0)); })}; invoke(t239581, NM(1890), SITE(150155), t239582, uint32_t(2)); }); }); set(out10_101411, NM(104), t239584, SITE(150156)); t239584; });
}
(void)({ const Value t239585 = null; set(out10_101411, NM(1807), t239585, SITE(150157)); t239585; });
}
}
if (truthy(get(out10_101411, NM(1816), SITE(150158)))) {
{
(void)({ const Value t239589 = ({ const Value t239586 = get(self, NM(537), SITE(150159)); ({ const Value t239587[] = {TX(198), ({ const Value t239588[] = {get(out10_101411, NM(1816), SITE(150160))}; construct(global(NM(205), SITE(150161)), t239588, uint32_t(1)); })}; invoke(t239586, NM(1890), SITE(150162), t239587, uint32_t(2)); }); }); set(out10_101411, NM(1816), t239589, SITE(150163)); t239589; });
}
}
return out10_101411;
}
// ashore 143090
Value w17235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_102198 = c[0]; Value w2_102199 = c[1]; 
if ((!truthy(({ Value t241284; t241284 = ({ const Value t241286 = ({ const Value t241285 = get(get(get(self, NM(4), SITE(151841)), NM(104), SITE(151842)), NM(1485), SITE(151843)); if (t241285.none()) goto L241283; element(t241285, get(g_102198, NM(603), SITE(151844))); }); if (t241286.none()) goto L241283; get(t241286, NM(267), SITE(151845)); }); L241283: t241284; })) || less(get(g_102198, NM(522), SITE(151846)), Value(70.0), 2))) {
return get(g_102198, NM(522), SITE(151847));
}
const Value t241289 = listOf(({ const Value t241287 = w2_102199; ({ const Value t241288[] = {get(g_102198, NM(103), SITE(151848))}; invoke(t241287, NM(658), SITE(151849), t241288, uint32_t(1)); }); })); Value a2_102200 = element(t241289, 0.0); Value b_102201 = element(t241289, 1.0); Value R6_102202 = get(get(get(self, NM(4), SITE(151850)), NM(104), SITE(151851)), NM(649), SITE(151852)); Value q2_102203 = ({ const Value t241290 = get(element(R6_102202, a2_102200), NM(676), SITE(151853)); truthy(t241290) ? t241290 : get(element(R6_102202, b_102201), NM(676), SITE(151854)); });
if ((!truthy(q2_102203) || ({ Value t241293 = ({ const Value t241291 = get(self, NM(3403), SITE(151855)); ({ const Value t241292[] = {get(g_102198, NM(103), SITE(151856)), get(g_102198, NM(522), SITE(151857))}; invoke(t241291, NM(81), SITE(151858), t241292, uint32_t(2)); }); }); less(t241293, add(get(q2_102203, NM(677), SITE(151859)), Value(0.3)), 3); }))) {
return get(g_102198, NM(522), SITE(151860));
}
Value z_102204 = add(({ const Value t241294[] = {w2_102199, get(g_102198, NM(103), SITE(151861))}; call(G.far3_1114, undefined, t241294, uint32_t(2)); }), Value(24.0));
return (less(z_102204, Value(200.0), 0) ? Value(0.0) : z_102204);
}
// at19 143099
Value w17237(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double n3_102208 = num(c.fn->held_()[0]); const Value i_102205 = c.fn->held_()[1]; const Value c2_102207 = c.fn->held_()[2]; const Value out10_102206 = c.fn->held_()[3]; const bool wet7_102210 = truthy(c.fn->held_()[4]);  Value e_102215 = c[0]; 
double u_102216 = (num(e_102215) / n3_102208); double X_102217 = ({ Value t241319 = get(i_102205, NM(481), SITE(151925)); (num(t241319) - ({ Value t241318 = get(i_102205, NM(271), SITE(151926)); (num(t241318) * num(({ const Value t241317[] = {get(c2_102207, NM(321), SITE(151927)), get(c2_102207, NM(322), SITE(151928)), Value(u_102216)}; call(G.mix3_265, undefined, t241317, uint32_t(3)); }))); })); }); Value p_102218 = ({ const Value t241320 = self; ({ const Value t241321[] = {Value(X_102217), out10_102206}; invoke(t241320, NM(178), SITE(151929), t241321, uint32_t(2)); }); }); Value edge8_102219 = (less(get(i_102205, NM(271), SITE(151932)), Value(0.0), 0) ? get(p_102218, NM(768), SITE(151930)) : get(p_102218, NM(774), SITE(151931))); double lat2_102220 = ({ Value t241323 = get(i_102205, NM(271), SITE(151933)); (num(t241323) * ({ double t241322 = std::fabs(num(get(i_102205, NM(651), SITE(151934)))); Jmax(t241322, num(add(edge8_102219, Value(12.0)))); })); }); Value o_102221 = ({ const Value t241324[] = {p_102218, Value(lat2_102220)}; call(G.lay3_4169, undefined, t241324, uint32_t(2)); }); Value h4_102222 = (wet7_102210 ? Value(1000000000.0) : ({ const Value t241325 = self; ({ const Value t241326[] = {p_102218, get(i_102205, NM(271), SITE(151935)), Value(std::fabs(lat2_102220)), Value(X_102217)}; invoke(t241325, NM(775), SITE(151936), t241326, uint32_t(4)); }); }));
return made(SHAPE(2350), {({ Value t241327 = get(p_102218, NM(7), SITE(151937)); add(t241327, element(o_102221, 0.0)); }), ({ Value t241328 = get(p_102218, NM(522), SITE(151938)); add(t241328, element(o_102221, 1.0)); }), Value(u_102216), Value(Jmax((-40.0), Jmin(0.0, ({ double t241330 = ({ double t241329 = (num(h4_102222) - 0.6); (t241329 - num(get(i_102205, NM(191), SITE(151939)))); }); (t241330 - num(get(c2_102207, NM(368), SITE(151940)))); }))))});
}
// at19 143270
Value w17264(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double X_102483 = num(c.fn->held_()[0]); const Value i_102466 = c.fn->held_()[1]; const double ca_102473 = num(c.fn->held_()[2]); const Value out10_102467 = c.fn->held_()[3]; const Value o_102485 = c.fn->held_()[4]; const double sa_102474 = num(c.fn->held_()[5]); const Value p_102484 = c.fn->held_()[6]; const Value down5_102487 = c.fn->held_()[7]; const double rise_102486 = num(c.fn->held_()[8]);  Value x_102495 = c[0]; Value e_102496 = c[1]; 
Value q2_102497 = ({ const Value t241708 = self; ({ const Value t241709[] = {Value((X_102483 - ((num(get(i_102466, NM(271), SITE(152282))) * num(x_102495)) * ca_102473))), out10_102467}; invoke(t241708, NM(178), SITE(152283), t241709, uint32_t(2)); }); }); Value l_102498 = ({ const Value t241710[] = {q2_102497, add(o_102485, Value((num(x_102495) * sa_102474)))}; call(G.lay3_4169, undefined, t241710, uint32_t(2)); });
(void)({ const Value t241715 = ({ Value t241714 = ({ const Value t241711 = self; ({ const Value t241712[] = {q2_102497, add(o_102485, Value((num(x_102495) * sa_102474)))}; invoke(t241711, NM(1934), SITE(152284), t241712, uint32_t(2)); }); }); add(t241714, Value(Jmin(0.0, ({ Value t241713 = get(q2_102497, NM(552), SITE(152285)); (num(t241713) - num(get(p_102484, NM(552), SITE(152286)))); })))); }); put(down5_102487, e_102496, t241715); t241715; });
return listed({({ Value t241716 = get(q2_102497, NM(7), SITE(152287)); add(t241716, element(l_102498, 0.0)); }), Value((({ double t241717 = (num(get(p_102484, NM(552), SITE(152288))) - 0.12); (t241717 - num(get(out10_102467, NM(8), SITE(152289)))); }) - rise_102486)), ({ Value t241718 = get(q2_102497, NM(522), SITE(152290)); add(t241718, element(l_102498, 1.0)); })});
}
// function 145348
Value w17370(const Call& c) { (void)c;   const double cr_102994 = num(c.fn->held_()[0]); const Value x02_102997 = c.fn->held_()[1]; const double sr_102995 = num(c.fn->held_()[2]);  Value v_103003 = c[0]; Value i_103004 = c[1]; 
return Value(({ double t243007 = (num(v_103003) * cr_102994); (t243007 - (num(element(x02_102997, i_103004)) * sr_102995)); }));
}
// r4 145426
Value f17397(Value z_103091, Value x02_103083, Value y02_103085, Value x12_103084, Value y12_103086) { 
return listed({listed({x02_103083, y02_103085, z_103091}), listed({x12_103084, y02_103085, z_103091}), listed({x12_103084, y12_103086, z_103091}), listed({x02_103083, y12_103086, z_103091})});
}
// HAND3 145633
Value w17434(const Call& c) { (void)c;     Value land2_103251 = c[0]; 
return (truthy(({ const Value t243364 = regex(TX(13934), ""); ({ const Value t243365[] = {land2_103251}; invoke(t243364, NM(72), SITE(153728), t243365, uint32_t(1)); }); })) ? TX(9) : ({ 0.0; undefined; }));
}
// air 145715
Value w17447(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103287 = c[0]; 
Value w_103288 = get(self, NM(4), SITE(153836));
if (!truthy(get(q2_103287, NM(544), SITE(153837)))) {
return undefined;
}
(void)({ const Value t243469 = ({ Obj* t243468 = object(3); copyInto(t243468, get(q2_103287, NM(544), SITE(153838))); t243468->put(NM(3206), Value(false)); t243468->put(NM(1294), null); Value{t243468}; }); set(w_103288, NM(668), t243469, SITE(153839)); t243469; });
if (truthy(get(self, NM(3570), SITE(153840)))) {
(void)({ Value t243471 = get(get(self, NM(3570), SITE(153842)), NM(4), SITE(153843)); ({ const Value t243470 = get(w_103288, NM(668), SITE(153841)); set(t243471, NM(668), t243470, SITE(153844)); t243470; }); });
}
Value F6_103289 = get(q2_103287, NM(504), SITE(153845));
if (truthy(F6_103289)) {
{
Value air_103290 = Value(function(w17448, "air", 1, {F6_103289}, 2));
(void)({ const Value t243472 = air_103290; set(w_103288, NM(732), t243472, SITE(153846)); t243472; });
if (truthy(get(self, NM(3570), SITE(153847)))) {
(void)({ const Value t243473 = air_103290; set(get(get(self, NM(3570), SITE(153848)), NM(4), SITE(153849)), NM(732), t243473, SITE(153850)); t243473; });
}
}
}
return undefined;
}
// function 145809
Value w17455(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_103323 = c[0]; 
return Value((!truthy(({ const Value t243628 = get(i_103323, NM(1891), SITE(154053)); !truthy(t243628) ? t243628 : Value(!truthy(get(i_103323, NM(1082), SITE(154054)))); })) && ({ Value t243629 = get(i_103323, NM(481), SITE(154055)); less(t243629, Value((num(get(get(self, NM(780), SITE(154056)), NM(103), SITE(154057))) - 55.0)), 1); })));
}
// function 145972
Value w17475(const Call& c) { (void)c;   const Value now4_103358 = c.fn->held_()[0];  const Value t243786 = listOf(c[0]); Value q2_103360 = element(t243786, 1.0); 
return ({ const Value t243787 = get(q2_103360, NM(815), SITE(154251)); !truthy(t243787) ? t243787 : Value(((num(now4_103358) - num(get(q2_103360, NM(446), SITE(154252)))) > 4000.0)); });
}
// beam2 148188
Value w17649(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_104394 = c.fn->held_()[0]; const Value K2_104395 = c.fn->held_()[1]; const Value L5_104396 = c.fn->held_()[2];  Value o_104398 = c[0]; 
return ({ const Value t246551 = self; ({ const Value t246552[] = {o_104398, A3_104394, K2_104395, L5_104396}; invoke(t246551, NM(489), SITE(156648), t246552, uint32_t(4)); }); });
}
// canAhead 148930
Value w17698(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(G.can4_4964, null)) {
{
(void)({ const Value t247149 = G.GL2_4859; invoke(t247149, NM(743), SITE(157117), nullptr, uint32_t(0)); });
(void)(G.can4_4964 = Value(!!truthy(get(G.GL2_4859, NM(830), SITE(157118)))));
}
}
return G.can4_4964;
}
// function 149438
Value w17756(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104885 = c.fn->held_()[0]; const Value st6_104844 = c.fn->held_()[1]; const Value s2_104848 = c.fn->held_()[2];   
return ({ const Value t248366 = get(self, NM(2348), SITE(158220)); ({ const Value t248367[] = {self, K2_104885, st6_104844, s2_104848}; invoke(t248366, NM(100), SITE(158221), t248367, uint32_t(4)); }); });
}
// function 150100
Value w17824(const Call& c) { (void)c;     Value q2_105508 = c[0]; 
return Value((({ Value t249457 = element(q2_105508, 1.0); (num(t249457) - num(element(q2_105508, 0.0))); }) < 16.0));
}
// clamp17 150508
Value w17868(const Call& c) { (void)c;     Value x_105714 = c[0]; Value t250073 = c[1]; if (t250073.undef()) t250073 = Value(0.0); Value a2_105715 = t250073; Value t250074 = c[2]; if (t250074.undef()) t250074 = Value(1.0); Value b_105716 = t250074; 
return (less(x_105714, a2_105715, 0) ? a2_105715 : (less(x_105714, b_105716, 1) ? b_105716 : x_105714));
}
// function 152770
Value w18035(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_106657 = c.fn->held_()[0];  Value q2_106660 = c[0]; 
(void)({ Value t252435 = get(self, NM(365), SITE(161510)); ({ const double t252434 = 0.0; put(t252435, add(i_106657, Value(9.0)), Value(t252434)); t252434; }); });
(void)({ const Value t252436 = TX(2785); set(q2_106660, NM(84), t252436, SITE(161511)); t252436; });
return undefined;
}
// stripes 152931
Value w18044(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106728 = c[0]; Value s2_106729 = c[1]; Value o_106730 = c[2]; 
bool bike3_106731 = equal(get(self, NM(83), SITE(161806)), TX(775));
return made(SHAPE(2476), {get(self, NM(1972), SITE(161807)), s2_106729, o_106730, ({ const Value t252748 = get(t_106728, NM(3815), SITE(161808)); truthy(t252748) ? t252748 : Value(1.0); }), Value(bike3_106731)});
}
// bulbs 155783
Value w18240(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_108237 = c[0]; Value high4_108238 = c[1]; Value w_108239 = c[2]; Value h4_108240 = c[3]; 
Value v_108241 = ({ Value t257273; t257273 = ({ const Value t257274 = get(get(A3_108237, NM(537), SITE(166120)), NM(3591), SITE(166121)); if (t257274.none()) goto L257272; get(t257274, NM(545), SITE(166122)); }); L257272: t257273; }); Value m3_108242 = get(get(A3_108237, NM(4), SITE(166123)), NM(457), SITE(166124));
if ((!truthy(v_108241) || !truthy(m3_108242))) {
return null;
}
double a2_108243 = 1000000000.0; double b_108244 = (-1000000000.0);
for (Walk t257275(listed({Value(0.86), Value(2.74)})); t257275.next();) { Value u_108245 = t257275.now();
{
Value p_108246 = ({ const Value t257276 = get(A3_108237, NM(1565), SITE(166125)); ({ const Value t257277[] = {add(get(m3_108242, NM(103), SITE(166126)), Value(11.0)), Value((-1.85)), u_108245}; invoke(t257276, NM(1054), SITE(166127), t257277, uint32_t(3)); }); }); double x_108247 = ({ Value t257278 = element(p_108246, 0.0); (num(t257278) - num(element(get(A3_108237, NM(287), SITE(166128)), 0.0))); }); double y_108248 = ({ Value t257279 = element(p_108246, 1.0); (num(t257279) - num(element(get(A3_108237, NM(287), SITE(166129)), 1.0))); }); double z_108249 = ({ Value t257280 = element(p_108246, 2.0); (num(t257280) - num(element(get(A3_108237, NM(287), SITE(166130)), 2.0))); }); Value k_108250 = ({ double t257283 = ({ double t257282 = ({ double t257281 = (num(element(v_108241, 3.0)) * x_108247); (t257281 + (num(element(v_108241, 7.0)) * y_108248)); }); (t257282 + (num(element(v_108241, 11.0)) * z_108249)); }); add(Value(t257283), element(v_108241, 15.0)); });
if (less(k_108250, Value(1.0), 0)) {
return null;
}
Value q2_108251 = add(high4_108238, Value(({ double t257287 = ((1.0 - (num(({ double t257286 = ({ double t257285 = ({ double t257284 = (num(element(v_108241, 1.0)) * x_108247); (t257284 + (num(element(v_108241, 5.0)) * y_108248)); }); (t257285 + (num(element(v_108241, 9.0)) * z_108249)); }); add(Value(t257286), element(v_108241, 13.0)); })) / num(k_108250))) / 2.0); (t257287 * (num(h4_108240) - num(high4_108238))); })));
(void)(a2_108243 = Jmin(a2_108243, num(q2_108251)));
(void)(b_108244 = Jmax(b_108244, num(q2_108251)));
}
}
return listed({Value(a2_108243), Value(b_108244)});
}
// beside8 156231
Value w18301(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value d_108378 = c[0]; 
Value l_108379 = ({ const Value t257637[] = {({ const Value t257642 = ({ Value t257639; t257639 = ({ const Value t257640 = get(self, NM(3871), SITE(166478)); const Value t257641 = get(t257640, NM(100), SITE(166479)); if (t257641.none()) goto L257638; call(t257641, t257640, nullptr, uint32_t(0)); }); L257638: t257639; }); truthy(t257642) ? t257642 : get(get(self, NM(3871), SITE(166480)), NM(1516), SITE(166481)); }), ({ const Value t257643 = get(get(self, NM(3871), SITE(166482)), NM(1645), SITE(166483)); ({ const Value t257644[] = {TX(14144), TX(2863)}; invoke(t257643, NM(75), SITE(166484), t257644, uint32_t(2)); }); })}; call(G.row5_5147, undefined, t257637, uint32_t(2)); });
return element(l_108379, ({ Value t257648 = ({ Value t257647 = add(({ const Value t257645 = l_108379; ({ const Value t257646[] = {get(self, NM(532), SITE(166485))}; invoke(t257645, NM(229), SITE(166486), t257646, uint32_t(1)); }); }), d_108378); add(t257647, lengthOf(l_108379, SITE(166487))); }); Jmod(num(t257648), num(lengthOf(l_108379, SITE(166488)))); }));
}
// function 156351
Value w18324(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value t2_108434 = c.fn->held_()[0]; Box* was_108435 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value now4_108436 = ({ Value t257879 = add(get(t2_108434, NM(3860), SITE(166713)), TX(2687)); add(t257879, get(t2_108434, NM(3902), SITE(166714))); });
if (truthy(({ const bool t257880 = !equal(now4_108436, was_108435->v); !t257880 ? Value(t257880) : get(t2_108434, NM(3860), SITE(166715)); }))) {
{
(void)(was_108435->v = now4_108436);
(void)({ const Value t257881 = self; invoke(t257881, NM(271), SITE(166716), nullptr, uint32_t(0)); });
(void)({ Value t257883; t257883 = ({ const Value t257886 = ({ const Value t257884 = get(self, NM(100), SITE(166717)); ({ const Value t257885[] = {TX(14154)}; invoke(t257884, NM(2586), SITE(166718), t257885, uint32_t(1)); }); }); if (t257886.none()) goto L257882; ({ const Value t257887[] = {made(SHAPE(2528), {TX(14155), TX(11)})}; invoke(t257886, NM(3897), SITE(166719), t257887, uint32_t(1)); }); }); L257882: t257883; });
}
}
return undefined;
}
// after 157264
Value w18400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108667 = c[0]; Value me_108668 = c[1]; Value dt_108669 = c[2]; 
Value c2_108670 = get(get(self, NM(153), SITE(167416)), NM(2227), SITE(167417)); Value q2_108671 = ({ const Value t258582 = get(self, NM(1892), SITE(167418)); truthy(t258582) ? t258582 : me_108668; });
if (!truthy(get(self, NM(450), SITE(167419)))) {
return undefined;
}
Value W9_108672 = get(H7_108667, NM(219), SITE(167420)); Value mine7_108673 = get(H7_108667, NM(1072), SITE(167421));
if (less(dt_108669, Value(0.0), 1)) {
{
Value a2_108674 = ({ const Value t258583[] = {Value((({ Value t258587 = ({ const Value t258584 = get(me_108668, NM(296), SITE(167422)); truthy(t258584) ? t258584 : Value(0.0); }); (num(t258587) - num(({ const Value t258586 = ({ const Value t258585 = get(self, NM(3934), SITE(167423)); !t258585.none() ? t258585 : get(me_108668, NM(296), SITE(167424)); }); !t258586.none() ? t258586 : Value(0.0); }))); }) / num(dt_108669))), Value((-30.0)), Value(30.0)}; call(G.clamp4_264, undefined, t258583, uint32_t(3)); });
(void)({ const Value t258588 = get(me_108668, NM(296), SITE(167425)); set(self, NM(3934), t258588, SITE(167426)); t258588; });
(void)({ const Value t258593 = ({ Value t258592 = ({ const Value t258589 = get(self, NM(808), SITE(167427)); truthy(t258589) ? t258589 : Value(0.0); }); add(t258592, Value(({ double t258591 = (num(a2_108674) - num(({ const Value t258590 = get(self, NM(808), SITE(167428)); truthy(t258590) ? t258590 : Value(0.0); }))); (t258591 * Jmin(1.0, (num(dt_108669) * 12.0))); }))); }); set(self, NM(808), t258593, SITE(167429)); t258593; });
}
}
(void)({ const Value t258595 = ({ const Value t258594 = get(q2_108671, NM(0), SITE(167430)); truthy(t258594) ? t258594 : Value(0.0); }); set(mine7_108673, NM(0), t258595, SITE(167431)); t258595; });
(void)({ const Value t258597 = ({ const Value t258596 = get(q2_108671, NM(38), SITE(167432)); truthy(t258596) ? t258596 : Value(0.0); }); set(mine7_108673, NM(38), t258597, SITE(167433)); t258597; });
(void)({ const Value t258599 = ({ const Value t258598 = get(q2_108671, NM(2027), SITE(167434)); truthy(t258598) ? t258598 : Value(0.0); }); set(mine7_108673, NM(2027), t258599, SITE(167435)); t258599; });
(void)({ const Value t258601 = ({ const Value t258600 = get(q2_108671, NM(392), SITE(167436)); truthy(t258600) ? t258600 : Value(0.0); }); set(mine7_108673, NM(392), t258601, SITE(167437)); t258601; });
for (Walk t258602(get(H7_108667, NM(3922), SITE(167438))); t258602.next();) { Value b_108675 = t258602.now();
{
if (truthy(({ const Value t258606 = ({ const Value t258605 = get(b_108675, NM(2039), SITE(167439)); truthy(t258605) ? t258605 : ({ const Value t258603 = get(self, NM(3568), SITE(167440)); ({ const Value t258604[] = {get(b_108675, NM(1291), SITE(167441))}; invoke(t258603, NM(84), SITE(167442), t258604, uint32_t(1)); }); }); }); truthy(t258606) ? t258606 : Value((equal(get(b_108675, NM(507), SITE(167443)), null) && !truthy(get(b_108675, NM(143), SITE(167444))))); }))) {
continue;
}
(void)({ const Value t258607 = get(self, NM(3568), SITE(167445)); ({ const Value t258608[] = {get(b_108675, NM(1291), SITE(167446))}; invoke(t258607, NM(307), SITE(167447), t258608, uint32_t(1)); }); });
(void)({ const Value t258609 = self; ({ const Value t258610[] = {get(G.SAY4_5216, NM(3927), SITE(167448)), listed({get(b_108675, NM(1291), SITE(167449)), ({ const Value t258611[] = {({ const Value t258612 = get(b_108675, NM(507), SITE(167450)); truthy(t258612) ? t258612 : Value(0.0); }), Value(10000.0)}; call(G.r_5233, undefined, t258611, uint32_t(2)); }), Value((truthy(({ const Value t258614 = ({ const Value t258613 = get(b_108675, NM(1072), SITE(167451)); !truthy(t258613) ? t258613 : get(W9_108672, NM(2268), SITE(167452)); }); !truthy(t258614) ? t258614 : Value(!equal(get(b_108675, NM(507), SITE(167453)), null)); })) ? 2.0 : 0.0)), ({ const Value t258615[] = {({ const Value t258616 = get(b_108675, NM(13), SITE(167454)); truthy(t258616) ? t258616 : Value(0.0); })}; call(G.r_5233, undefined, t258615, uint32_t(1)); }), ({ const Value t258617[] = {get(b_108675, NM(2034), SITE(167455))}; call(G.r_5233, undefined, t258617, uint32_t(1)); }), Value(Jmax(0.0, num(({ const Value t258618 = G.OUTS_5229; ({ const Value t258619[] = {get(b_108675, NM(143), SITE(167456))}; invoke(t258618, NM(229), SITE(167457), t258619, uint32_t(1)); }); }))))})}; invoke(t258609, NM(1182), SITE(167458), t258610, uint32_t(2)); }); });
}
}
if (((num(c2_108670) - num(get(self, NM(3920), SITE(167459)))) > 28.0)) {
{
(void)({ const Value t258620 = c2_108670; set(self, NM(3920), t258620, SITE(167460)); t258620; });
Value l_108676 = ({ Arr* t258621 = array(5); t258621->push(get(self, NM(80), SITE(167461))); t258621->push(({ const Value t258622[] = {c2_108670, Value(10.0)}; call(G.r_5233, undefined, t258622, uint32_t(2)); })); t258621->push(Value((equal(get(W9_108672, NM(1913), SITE(167463)), TX(2897)) ? 1.0 : (equal(get(W9_108672, NM(1913), SITE(167462)), TX(2896)) ? 2.0 : 0.0)))); t258621->push(Value(0.0)); spread(t258621, ({ const Value t258623 = self; ({ const Value t258624[] = {H7_108667, mine7_108673, get(self, NM(808), SITE(167464))}; invoke(t258623, NM(1502), SITE(167465), t258624, uint32_t(3)); }); })); Value{t258621}; });
double n3_108677 = 1.0;
if (truthy(get(self, NM(2428), SITE(167466)))) {
for (Walk t258625(get(H7_108667, NM(2181), SITE(167467))); t258625.next();) { Value b_108678 = t258625.now();
{
(void)({ const Value t258627 = (({ Value t258626 = get(b_108678, NM(3783), SITE(167470)); equal(t258626, ({ 0.0; undefined; })); }) ? get(b_108678, NM(296), SITE(167468)) : get(b_108678, NM(3783), SITE(167469))); set(b_108678, NM(3783), t258627, SITE(167471)); t258627; });
double a2_108679 = ({ double t258630 = ({ Value t258628 = get(b_108678, NM(296), SITE(167472)); (num(t258628) - num(get(b_108678, NM(3783), SITE(167473)))); }); (t258630 / Jmax(0.02, ((num(c2_108670) - num(({ const Value t258629 = get(b_108678, NM(3935), SITE(167474)); !t258629.none() ? t258629 : Value((num(c2_108670) - 33.0)); }))) / 1000.0))); });
(void)({ const Value t258631 = get(b_108678, NM(296), SITE(167475)); set(b_108678, NM(3783), t258631, SITE(167476)); t258631; });
(void)({ const Value t258632 = c2_108670; set(b_108678, NM(3935), t258632, SITE(167477)); t258632; });
(void)({ const Value t258633 = l_108676; ({ Arr* t258634 = array(1); spread(t258634, ({ const Value t258635 = self; ({ const Value t258636[] = {H7_108667, b_108678, Value(a2_108679)}; invoke(t258635, NM(1502), SITE(167478), t258636, uint32_t(3)); }); })); const Value t258634r = invoke(t258633, NM(2), SITE(167479), t258634->a, uint32_t(t258634->n)); keep(t258634); t258634r; }); });
(n3_108677 = (n3_108677 + 1.0));
}
}
}
(void)({ const double t258637 = n3_108677; put(l_108676, Value(3.0), Value(t258637)); t258637; });
(void)({ const Value t258638 = get(self, NM(153), SITE(167480)); ({ const Value t258639[] = {Value(0.0), l_108676}; invoke(t258638, NM(234), SITE(167481), t258639, uint32_t(2)); }); });
}
}
if (truthy(get(self, NM(2428), SITE(167482)))) {
(void)({ const Value t258640 = self; ({ const Value t258641[] = {H7_108667, c2_108670}; invoke(t258640, NM(843), SITE(167483), t258641, uint32_t(2)); }); });
}
return undefined;
}
// round 158200
Value w18465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_109004 = c[0]; Value x_109005 = c[1]; Value v_109006 = c[2]; Value y_109007 = c[3]; 
Value X_109008 = get(self, NM(1565), SITE(168293)); double far8_109009 = ({ double t259586 = (14.0 + (2.2 * num(v_109006))); (t259586 + ((num(v_109006) * num(v_109006)) / 12.0)); });
Value b_109010 = null; double gap3_109011 = far8_109009;
{ double i_109017 = 0.0;
for (; ({ double t259588 = i_109017; less(Value(t259588), get(H7_109004, NM(126), SITE(168294)), 0); }); (i_109017 = (i_109017 + 1.0))) {
{
Value o_109018 = ({ Value t259589 = get(H7_109004, NM(292), SITE(168295)); element(t259589, i_109017); });
if ((equal(o_109018, self) || !truthy(({ const Value t259590[] = {o_109018}; call(G.lame_5299, undefined, t259590, uint32_t(1)); })))) {
continue;
}
double g_109019 = ({ double t259593 = ({ Value t259591 = get(o_109018, NM(103), SITE(168296)); (num(t259591) - num(get(self, NM(103), SITE(168297)))); }); (t259593 - (num(({ Value t259592 = get(o_109018, NM(85), SITE(168298)); add(t259592, get(self, NM(85), SITE(168299))); })) / 2.0)); }); double h5_109020 = (num(({ Value t259594 = get(o_109018, NM(4), SITE(168300)); add(t259594, get(self, NM(4), SITE(168301))); })) / 2.0);
if ((((g_109019 < ((-num(({ Value t259595 = get(o_109018, NM(85), SITE(168302)); add(t259595, get(self, NM(85), SITE(168303))); }))) * 0.7)) || (g_109019 > gap3_109011)) || ((std::fabs((num(get(o_109018, NM(8), SITE(168304))) - num(y_109007))) > (h5_109020 + 0.55)) && ({ double t259600 = std::fabs(({ Value t259596 = get(o_109018, NM(8), SITE(168305)); (num(t259596) - num(get(self, NM(8), SITE(168306)))); })); less(Value(t259600), (equal(o_109018, get(self, NM(3940), SITE(168307))) ? add(({ Value t259599 = ({ const Value t259597[] = {o_109018}; call(G.halfWide_5207, undefined, t259597, uint32_t(1)); }); add(t259599, ({ const Value t259598[] = {self}; call(G.halfWide_5207, undefined, t259598, uint32_t(1)); })); }), Value(0.15)) : Value((h5_109020 + 0.12))), 1); })))) {
continue;
}
(void)(b_109010 = o_109018);
(void)(gap3_109011 = g_109019);
}
} }
(void)({ const Value t259601 = b_109010; set(self, NM(3940), t259601, SITE(168308)); t259601; });
if (!truthy(b_109010)) {
return y_109007;
}
double h4_109012 = (num(({ Value t259602 = get(b_109010, NM(4), SITE(168309)); add(t259602, get(self, NM(4), SITE(168310))); })) / 2.0);
if ((std::fabs((num(get(b_109010, NM(8), SITE(168311))) - num(y_109007))) > (h4_109012 + 0.5))) {
return (truthy(({ const bool t259606 = ((less(v_109006, Value(6.0), 1) || (gap3_109011 < 0.0)) || (std::fabs(({ Value t259603 = get(b_109010, NM(8), SITE(168313)); (num(t259603) - num(get(self, NM(8), SITE(168314)))); })) > (h4_109012 * 0.6))); t259606 ? Value(t259606) : ({ const Value t259604 = self; ({ const Value t259605[] = {H7_109004, y_109007, v_109006, get(self, NM(8), SITE(168315)), b_109010}; invoke(t259604, NM(478), SITE(168316), t259605, uint32_t(5)); }); }); })) ? y_109007 : get(self, NM(8), SITE(168312)));
}
double lo_109013 = (-99.0); double hi_109014 = 99.0;
{ double q2_109021 = 0.0;
for (; (q2_109021 <= 2.0); (q2_109021 = (q2_109021 + 1.0))) {
{
Value k_109022 = ({ const Value t259608 = X_109008; ({ const Value t259609[] = {add(x_109005, Value((({ double t259610 = q2_109021; (t259610 * Jmax(6.0, (gap3_109011 + 6.0))); }) / 2.0)))}; invoke(t259608, NM(152), SITE(168317), t259609, uint32_t(1)); }); });
(void)(lo_109013 = ({ double t259613 = lo_109013; Jmax(t259613, num(({ const Value t259611 = self; ({ const Value t259612[] = {k_109022}; invoke(t259611, NM(3948), SITE(168318), t259612, uint32_t(1)); }); }))); }));
(void)(hi_109014 = ({ double t259616 = hi_109014; Jmin(t259616, num(({ const Value t259614 = self; ({ const Value t259615[] = {k_109022}; invoke(t259614, NM(3949), SITE(168319), t259615, uint32_t(1)); }); }))); }));
}
} }
double d_109015 = ({ Value t259617 = get(self, NM(8), SITE(168320)); (num(t259617) - num(get(b_109010, NM(8), SITE(168321)))); }); double one11_109016 = ((std::fabs(d_109015) > 0.3) ? Jsign(d_109015) : (({ double t259620 = ({ double t259618 = hi_109014; (t259618 - num(get(b_109010, NM(8), SITE(168322)))); }); (t259620 > ({ Value t259619 = get(b_109010, NM(8), SITE(168323)); (num(t259619) - lo_109013); })); }) ? 1.0 : (-1.0)));
for (Walk t259621(listed({Value(one11_109016), Value((-one11_109016))})); t259621.next();) { Value q2_109023 = t259621.now();
{
Value z_109024 = ({ Value t259622 = get(b_109010, NM(8), SITE(168324)); add(t259622, Value((num(q2_109023) * (h4_109012 + 0.7)))); });
(void)(z_109024 = ({ const Value t259623[] = {z_109024, Value(lo_109013), Value(hi_109014)}; call(G.clamp4_264, undefined, t259623, uint32_t(3)); }));
if (truthy(({ const bool t259627 = (std::fabs(({ Value t259624 = z_109024; (num(t259624) - num(get(b_109010, NM(8), SITE(168325)))); })) >= (h4_109012 + 0.3)); !t259627 ? Value(t259627) : ({ const Value t259625 = self; ({ const Value t259626[] = {H7_109004, z_109024, v_109006, get(self, NM(8), SITE(168326)), b_109010}; invoke(t259625, NM(478), SITE(168327), t259626, uint32_t(5)); }); }); }))) {
return z_109024;
}
}
}
return ((gap3_109011 < 0.0) ? get(self, NM(8), SITE(168328)) : y_109007);
}
// begin 158517
Value w18495(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value link2_109189 = c[0]; 
(void)({ const Value t259931 = link2_109189; set(self, NM(2608), t259931, SITE(168639)); t259931; });
if (({ Value t259932 = get(self, NM(91), SITE(168640)); !equal(t259932, get(get(self, NM(472), SITE(168641)), NM(424), SITE(168642))); })) {
{
(void)({ const Value t259933 = get(get(self, NM(472), SITE(168643)), NM(424), SITE(168644)); set(self, NM(91), t259933, SITE(168645)); t259933; });
(void)({ const Value t259934 = listed({Value(0.0), Value(0.0)}); set(self, NM(2438), t259934, SITE(168646)); t259934; });
}
}
(void)({ const bool t259936 = ({ const bool t259935 = false; set(self, NM(1893), Value(t259935), SITE(168647)); t259935; }); set(self, NM(1892), Value(t259936), SITE(168648)); t259936; });
(void)({ const bool t259937 = false; set(self, NM(3952), Value(t259937), SITE(168649)); t259937; });
(void)({ const Value t259938 = TX(2); set(self, NM(2253), t259938, SITE(168650)); t259938; });
(void)({ const Value t259939 = null; set(self, NM(142), t259939, SITE(168651)); t259939; });
(void)({ const Value t259940 = TX(2); set(self, NM(626), t259940, SITE(168652)); t259940; });
return undefined;
}
// now 158607
Value w18504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_109216 = get(self, NM(2608), SITE(168797));
if (!truthy(get(self, NM(220), SITE(168798)))) {
return null;
}
(void)({ const Value t260077 = self; invoke(t260077, NM(1973), SITE(168799), nullptr, uint32_t(0)); });
Value two11_109217 = get(get(self, NM(472), SITE(168800)), NM(736), SITE(168801)); Value who3_109218 = ({ const Value t260078 = get(self, NM(91), SITE(168802)); truthy(t260078) ? t260078 : get(get(self, NM(472), SITE(168803)), NM(424), SITE(168804)); });
return made(SHAPE(2553), {two11_109217, get(self, NM(1892), SITE(168805)), (truthy(get(L5_109216, NM(441), SITE(168811))) ? glue({get(L5_109216, NM(441), SITE(168806)), TX(67), (equal(get(L5_109216, NM(2307), SITE(168807)), TX(13)) ? TX(13) : TX(14292)), TX(14293)}) : (truthy(get(self, NM(3952), SITE(168810))) ? glue({TX(14294), element(get(self, NM(2438), SITE(168808)), 0.0), TX(2835), who3_109218, TX(67), element(get(self, NM(2438), SITE(168809)), 1.0), TX(2884)}) : TX(2))), (!truthy(two11_109217) ? TX(2) : (truthy(get(self, NM(1892), SITE(168813))) ? glue({TX(5144), who3_109218, TX(2884)}) : (truthy(get(self, NM(1893), SITE(168812))) ? glue({who3_109218, TX(14295)}) : TX(2))))});
}
// function 159138
Value w18563(const Call& c) { (void)c;     Value p2_109396 = c[0]; 
return get(get(p2_109396, NM(186), SITE(169658)), NM(425), SITE(169659));
}
// function 159721
Value w18611(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_109560 = c[0]; 
return Value(((num(get(self, NM(174), SITE(170417))) - num(t_109560)) < 60.0));
}
// function 160080
Value w18663(const Call& c) { (void)c;     Value e_109709 = c[0]; 
return Value(({ double t262095 = (({ double t262094 = ({ Value t262091 = ({ const Value t262087 = e_109709; ({ const Value t262088[] = {TX(2056), TX(179), TX(633)}; invoke(t262087, NM(81), SITE(170914), t262088, uint32_t(3)); }); }); (num(t262091) * num(({ const Value t262089 = e_109709; ({ const Value t262090[] = {Value((-4.0)), Value(2.0)}; invoke(t262089, NM(624), SITE(170915), t262090, uint32_t(2)); }); }))); }); (t262094 * num(add(({ const Value t262092 = e_109709; ({ const Value t262093[] = {Value(60.0), Value(200.0)}; invoke(t262092, NM(652), SITE(170916), t262093, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8); (t262095 * double(less(get(e_109709, NM(140), SITE(170917)), Value(2000.0), 0))); }));
}
// function 160088
Value w18671(const Call& c) { (void)c;     Value e_109717 = c[0]; 
return Value((({ double t262172 = ({ Value t262169 = ({ Value t262167 = ({ Value t262163 = ({ const Value t262159 = e_109717; ({ const Value t262160[] = {TX(486)}; invoke(t262159, NM(81), SITE(170946), t262160, uint32_t(1)); }); }); add(t262163, Value((0.6 * num(({ const Value t262161 = e_109717; ({ const Value t262162[] = {Value(700.0)}; invoke(t262161, NM(450), SITE(170947), t262162, uint32_t(1)); }); }))))); }); add(t262167, Value(({ double t262166 = (0.4 * num(({ const Value t262164 = e_109717; ({ const Value t262165[] = {TX(1968)}; invoke(t262164, NM(81), SITE(170948), t262165, uint32_t(1)); }); }))); (t262166 * double(equal(get(e_109717, NM(104), SITE(170949)), TX(56)))); }))); }); (num(t262169) * ({ double t262168 = (num(get(e_109717, NM(4081), SITE(170950))) * 1.6); (t262168 + (0.5 * num(get(e_109717, NM(502), SITE(170951))))); })); }); (t262172 * num(({ const Value t262170 = e_109717; ({ const Value t262171[] = {Value(85.0), Value(285.0), Value(8.0)}; invoke(t262170, NM(652), SITE(170952), t262171, uint32_t(3)); }); }))); }) * 0.8));
}
// function 160089
Value w18672(const Call& c) { (void)c;     Value e_109718 = c[0]; 
return Value(({ double t262181 = (({ Value t262180 = ({ Value t262177 = ({ const Value t262173 = e_109718; ({ const Value t262174[] = {TX(486)}; invoke(t262173, NM(81), SITE(170953), t262174, uint32_t(1)); }); }); add(t262177, ({ const Value t262175 = e_109718; ({ const Value t262176[] = {Value(350.0)}; invoke(t262175, NM(450), SITE(170954), t262176, uint32_t(1)); }); })); }); (num(t262180) * num(({ const Value t262178 = e_109718; ({ const Value t262179[] = {Value(0.0), Value(5.0)}; invoke(t262178, NM(624), SITE(170955), t262179, uint32_t(2)); }); }))); }) * 0.7); (t262181 * double(less(get(e_109718, NM(140), SITE(170956)), Value(1700.0), 0))); }));
}
// function 160231
Value w18804(const Call& c) { Globals& G = *now_; (void)c;     Value e_109850 = c[0]; 
return Value(({ double t263170 = ({ double t263168 = ({ Value t263165 = ({ const Value t263162 = e_109850; ({ const Value t263163[] = {TX(3654)}; invoke(t263162, NM(81), SITE(171419), t263163, uint32_t(1)); }); }); (num(t263165) * num(({ Value t263164 = get(e_109850, NM(4081), SITE(171420)); add(t263164, get(e_109850, NM(502), SITE(171421))); }))); }); (t263168 * (equal(get(e_109850, NM(104), SITE(171423)), TX(531)) ? (0.4 * num(({ const Value t263166 = e_109850; ({ const Value t263167[] = {Value(95.0), Value(300.0)}; invoke(t263166, NM(652), SITE(171422), t263167, uint32_t(2)); }); }))) : 0.8)); }); (t263170 * num(({ const Value t263169[] = {e_109850, Value(5.8), Value(17.8)}; call(G.hours_5354, undefined, t263169, uint32_t(3)); }))); }));
}
// function 160255
Value w18827(const Call& c) { Globals& G = *now_; (void)c;     Value e_109873 = c[0]; 
return Value(({ double t263345 = ({ double t263342 = ({ Value t263340 = ({ Value t263339 = ({ const Value t263336[] = {e_109873, TX(512), TX(11730), TX(572)}; call(G.at16_5353, undefined, t263336, uint32_t(4)); }); add(t263339, ({ const Value t263337 = e_109873; ({ const Value t263338[] = {TX(11607), Value(3000.0)}; invoke(t263337, NM(2429), SITE(171498), t263338, uint32_t(2)); }); })); }); (num(t263340) * (equal(get(e_109873, NM(2136), SITE(171499)), Value(6.0)) ? 1.0 : 0.0)); }); (t263342 * num(({ const Value t263341[] = {e_109873, Value(15.5), Value(17.4), Value(0.05)}; call(G.hours_5354, undefined, t263341, uint32_t(4)); }))); }); (t263345 * (1.0 - num(({ const Value t263343 = e_109873; ({ const Value t263344[] = {Value(145.0), Value(222.0), Value(1.0)}; invoke(t263343, NM(652), SITE(171500), t263344, uint32_t(3)); }); })))); }));
}
// function 160284
Value w18857(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_109904 = c.fn->held_()[0]; const Value b_109905 = c.fn->held_()[1];  Value e_109906 = c[0]; 
return ({ const Value t263492[] = {e_109906, a2_109904, b_109905, Value(0.3)}; call(G.hours_5354, undefined, t263492, uint32_t(4)); });
}
// function 160301
Value w18863(const Call& c) { Globals& G = *now_; (void)c;     Value e_109912 = c[0]; 
return Value(({ Value t263503 = ({ const Value t263502[] = {get(e_109912, NM(505), SITE(171590)), Value(2.0), Value(5.0)}; call(G.up3_5351, undefined, t263502, uint32_t(3)); }); (num(t263503) * num(get(e_109912, NM(502), SITE(171591)))); }));
}
// function 160443
Value w18953(const Call& c) { (void)c;     Value e_110007 = c[0]; 
return Value((({ double t264042 = ({ double t264041 = ({ Value t264038 = ({ const bool t264036 = equal(get(e_110007, NM(623), SITE(171861)), TX(14454)); t264036 ? Value(t264036) : Value((0.8 * double(equal(get(e_110007, NM(623), SITE(171862)), TX(14469))))); }); (num(t264038) * ({ double t264037 = (num(get(e_110007, NM(426), SITE(171863))) * 2.2); (t264037 + (0.5 * num(get(e_110007, NM(549), SITE(171864))))); })); }); (t264041 * num(({ const Value t264039 = e_110007; ({ const Value t264040[] = {Value(255.0), Value(90.0), Value(20.0)}; invoke(t264039, NM(652), SITE(171865), t264040, uint32_t(3)); }); }))); }); (t264042 * double(less(get(e_110007, NM(608), SITE(171866)), Value(14.0), 1))); }) * 1.6));
}
// function 160503
Value w19025(const Call& c) { (void)c;     Value e_110079 = c[0]; 
return Value(({ double t264553 = ({ double t264552 = ({ Value t264549 = ({ Value t264546 = get(e_110079, NM(549), SITE(172146)); add(t264546, Value((0.5 * num(get(e_110079, NM(426), SITE(172147)))))); }); (num(t264549) * num(({ const Value t264547 = e_110079; ({ const Value t264548[] = {Value(80.0), Value(270.0)}; invoke(t264547, NM(652), SITE(172148), t264548, uint32_t(2)); }); }))); }); (t264552 * num(({ const Value t264550 = e_110079; ({ const Value t264551[] = {TX(14446)}; invoke(t264550, NM(81), SITE(172149), t264551, uint32_t(1)); }); }))); }); (t264553 * (truthy(get(e_110079, NM(1449), SITE(172150))) ? 1.2 : 0.6)); }));
}
// gem 160967
Value w19092(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110322 = c[0]; 
Value t_110323 = get(self, NM(174), SITE(172978)); Value e_110324 = get(self, NM(472), SITE(172979));
if (truthy(({ const Value t265443 = ({ const bool t265442 = less(get(self, NM(757), SITE(172980)), Value(1.0), 0); t265442 ? Value(t265442) : get(o_110322, NM(2543), SITE(172981)); }); truthy(t265443) ? t265443 : get(e_110324, NM(695), SITE(172982)); }))) {
{
(void)({ const Value t265444 = null; set(self, NM(4089), t265444, SITE(172983)); t265444; });
return undefined;
}
}
if (equal(get(self, NM(4089), SITE(172984)), null)) {
(void)({ const Value t265448 = ({ Value t265447 = add(add(t_110323, Value(Jmax(0.0, (num(add(({ const Value t265445 = get(self, NM(4109), SITE(172985)); !t265445.none() ? t265445 : Value((-1000000000.0)); }), Value(420.0))) - num(t_110323))))), Value(280.0)); add(t265447, Value((300.0 * num(({ const Value t265446 = self; invoke(t265446, NM(1391), SITE(172986), nullptr, uint32_t(0)); }))))); }); set(self, NM(4089), t265448, SITE(172987)); t265448; });
}
if (less(t_110323, get(self, NM(4089), SITE(172988)), 0)) {
return undefined;
}
Value W9_110325 = Value(array());
Value sum5_110326 = Value(0.0);
for (Keys t265449(G.VOX_5379); t265449.next();) { Value v_110328 = t265449.now();
if (truthy(({ const Value t265453 = get(element(element(G.VOX_5379, v_110328), 7.0), NM(4100), SITE(172989)); !truthy(t265453) ? t265453 : Value(((num(t_110323) - num(({ const Value t265452 = ({ const Value t265450 = get(self, NM(12), SITE(172990)); ({ const Value t265451[] = {v_110328}; invoke(t265450, NM(75), SITE(172991), t265451, uint32_t(1)); }); }); !t265452.none() ? t265452 : Value((-1000000000.0)); }))) > 1500.0)); }))) {
{
Value w_110329 = ({ const Value t265454 = self; ({ const Value t265455[] = {v_110328}; invoke(t265454, NM(2124), SITE(172992), t265455, uint32_t(1)); }); });
if (less(w_110329, Value(0.1), 1)) {
{
(void)({ const Value t265456 = W9_110325; ({ const Value t265457[] = {listed({v_110328, w_110329})}; invoke(t265456, NM(2), SITE(172993), t265457, uint32_t(1)); }); });
(void)(sum5_110326 = add(sum5_110326, w_110329));
}
}
}
}
}
(void)({ const Value t265459 = add(t_110323, Value((truthy(lengthOf(W9_110325, SITE(172995))) ? (420.0 + (480.0 * num(({ const Value t265458 = self; invoke(t265458, NM(1391), SITE(172994), nullptr, uint32_t(0)); })))) : 45.0))); set(self, NM(4089), t265459, SITE(172996)); t265459; });
if (!truthy(lengthOf(W9_110325, SITE(172997)))) {
return undefined;
}
double q2_110327 = ({ Value t265461 = ({ const Value t265460 = self; invoke(t265460, NM(1391), SITE(172998), nullptr, uint32_t(0)); }); (num(t265461) * num(sum5_110326)); });
for (Walk t265462(W9_110325); t265462.next();) { const Value t265463 = listOf(t265462.now()); Value v_110330 = element(t265463, 0.0); Value w_110331 = element(t265463, 1.0);
if (((q2_110327 = (q2_110327 - num(w_110331))) <= 0.0)) {
{
(void)({ const Value t265464 = get(self, NM(12), SITE(172999)); ({ const Value t265465[] = {v_110330, t_110323}; invoke(t265464, NM(76), SITE(173000), t265465, uint32_t(2)); }); });
(void)({ const Value t265466 = t_110323; set(self, NM(4109), t265466, SITE(173001)); t265466; });
(void)({ const Value t265467 = self; ({ const Value t265468[] = {v_110330, Value(1.0)}; invoke(t265467, NM(17), SITE(173002), t265468, uint32_t(2)); }); });
(void)({ Value t265470; t265470 = ({ const Value t265471 = self; const Value t265472 = get(t265471, NM(2104), SITE(173003)); if (t265472.none()) goto L265469; ({ const Value t265473[] = {made(SHAPE(2602), {t_110323, v_110330})}; call(t265472, t265471, t265473, uint32_t(1)); }); }); L265469: t265470; });
break;
}
}
}
return undefined;
}
// F6 161786
Value f19185(Value type_110652, Value f3_110653, Value q2_110654, Value c2_110643) { 
Value b_110655 = ({ const Value t266794 = c2_110643; invoke(t266794, NM(4062), SITE(174302), nullptr, uint32_t(0)); });
(void)({ const Value t266795 = type_110652; set(b_110655, NM(199), t266795, SITE(174303)); t266795; });
(void)({ const Value t266796 = f3_110653; set(get(b_110655, NM(4063), SITE(174304)), NM(114), t266796, SITE(174305)); t266796; });
if (truthy(q2_110654)) {
(void)({ const Value t266797 = q2_110654; set(get(b_110655, NM(1262), SITE(174306)), NM(114), t266797, SITE(174307)); t266797; });
}
return b_110655;
}
// function 162369
Value w19233(const Call& c) { (void)c;   const Value style_110913 = c.fn->held_()[0]; const Value m3_110909 = c.fn->held_()[1];  Value k_110916 = c[0]; 
return made(SHAPE(2647), {k_110916, style_110913, get(element(m3_110909, k_110916), NM(1633), SITE(175046))});
}
// meet 162557
Value w19252(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t267805 = self; Value t267804 = get(t267805, NM(2226), SITE(175258)); if (!truthy(t267804)) { t267804 = ({ const Value t267812 = ({ const Value t267810 = ({ const Value t267808 = ({ const Value t267806[] = {({ const Value t267807[] = {TX(14546), TX(13947)}; construct(global(NM(3575), SITE(175261)), t267807, uint32_t(2)); })}; call(global(NM(1329), SITE(175260)), undefined, t267806, uint32_t(1)); }); ({ const Value t267809[] = {Value(function(w19253, "", 1, {}, 2))}; invoke(t267808, NM(1340), SITE(175262), t267809, uint32_t(1)); }); }); ({ const Value t267811[] = {Value(function(w19254, "", 0, {}, 2))}; invoke(t267810, NM(2830), SITE(175263), t267811, uint32_t(1)); }); }); ({ const Value t267813[] = {Value(function(w19255, "", 1, {self}, 2))}; invoke(t267812, NM(1340), SITE(175264), t267813, uint32_t(1)); }); }); set(t267805, NM(2226), t267804, SITE(175259)); } t267804; });
}
// function 162884
Value w19347(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_111234 = c[0]; 
return ({ const Value t268547 = self; ({ const Value t268548[] = {k_111234}; invoke(t268547, NM(84), SITE(175805), t268548, uint32_t(1)); }); });
}
// event 163025
Value w19366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_111280 = c[0]; Value a2_111281 = c[1]; Value b_111282 = c[2]; 
(void)({ const Value t268643 = get(self, NM(2217), SITE(175885)); ({ const Value t268644[] = {e_111280, a2_111281, b_111282}; invoke(t268643, NM(2255), SITE(175886), t268644, uint32_t(3)); }); });
return undefined;
}
// at 164295
Value w19461(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value w_111802 = c.fn->held_()[0]; const Value height_111806 = c.fn->held_()[1]; const Value a2_111805 = c.fn->held_()[2]; const Value s2_111803 = c.fn->held_()[3]; const Value H7_111804 = c.fn->held_()[4];  Value X_111812 = c[0]; Value t_111813 = c[1]; 
Value o_111814 = ({ Obj* t270405 = object(9); copyInto(t270405, ({ const Value t270406 = w_111802; ({ const Value t270407[] = {X_111812, t_111813}; invoke(t270406, NM(81), SITE(177379), t270407, uint32_t(2)); }); })); t270405->put(NM(42), f19455(X_111812, s2_111803, H7_111804, w_111802)); t270405->put(NM(648), Value(0.0)); t270405->put(NM(683), Value(0.0)); t270405->put(NM(722), Value(0.0)); t270405->put(NM(669), a2_111805); t270405->put(NM(695), null); t270405->put(NM(726), null); t270405->put(NM(462), null); Value{t270405}; }); Value h4_111815 = get(self, NM(504), SITE(177380));
if (truthy(h4_111815)) {
{
for (Keys t270408(h4_111815); t270408.next();) { Value k_111816 = t270408.now();
if (!truthy(({ const Value t270409 = G.PLACE4_5449; ({ const Value t270410[] = {k_111816}; invoke(t270409, NM(84), SITE(177381), t270410, uint32_t(1)); }); }))) {
(void)({ const Value t270411 = element(h4_111815, k_111816); put(o_111814, k_111816, t270411); t270411; });
}
}
}
}
return o_111814;
}
// function 164763
Value w19521(const Call& c) { (void)c;   const double k_112220 = num(c.fn->held_()[0]);  Value v_112232 = c[0]; 
return Value((num(v_112232) * (0.6 + (0.4 * k_112220))));
}
// constructor 165838
Value w19625(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272269 = self; invoke(t272269, NM(478), SITE(179097), nullptr, uint32_t(0)); });
return self;
}
// step 166113
Value w19638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t272665 = c[0]; needObject(t272665); Value v_112768 = get(t272665, NM(296), SITE(179469)); Value dt_112769 = get(t272665, NM(2648), SITE(179470)); Value lead_112770 = get(t272665, NM(1143), SITE(179471)); Value t272666 = get(t272665, NM(2027), SITE(179472)); if (t272666.undef()) t272666 = Value(0.0); Value gas_112771 = t272666; Value t272667 = get(t272665, NM(191), SITE(179473)); if (t272667.undef()) t272667 = Value(0.0); Value foot8_112772 = t272667; Value t272668 = get(t272665, NM(2621), SITE(179474)); if (t272668.undef()) t272668 = Value(0.0); Value cruise_112773 = t272668; Value pedal2_112774 = get(t272665, NM(820), SITE(179475)); Value t272669 = get(t272665, NM(2636), SITE(179476)); if (t272669.undef()) t272669 = Value(Jmax(num(foot8_112772), num(get(self, NM(129), SITE(179477))))); Value brakes2_112775 = t272669; Value t272670 = get(t272665, NM(1771), SITE(179478)); if (t272670.undef()) t272670 = Value(0.05); Value late3_112776 = t272670; 
if (!less(dt_112769, Value(0.0), 1)) {
return (truthy(get(self, NM(220), SITE(179480))) ? get(self, NM(143), SITE(179479)) : null);
}
(void)({ const Value t272671 = self; ({ const Value t272672[] = {v_112768, dt_112769, ({ const Value t272673 = pedal2_112774; !t272673.none() ? t272673 : get(self, NM(127), SITE(179481)); }), brakes2_112775}; invoke(t272671, NM(2201), SITE(179482), t272672, uint32_t(4)); }); });
Value again4_112777 = get(self, NM(1316), SITE(179483)); Value stop2_112778 = Value(function(w19639, "stop2", 0, {again4_112777, foot8_112772, self}, 2));
Value waits_112779 = ({ const Value t272675 = ({ const Value t272674 = get(self, NM(220), SITE(179484)); !truthy(t272674) ? t272674 : Value(less(get(self, NM(1316), SITE(179485)), Value(0.0), 1)); }); !truthy(t272675) ? t272675 : lead_112770; });
if (((((less(foot8_112772, Value(0.05), 1) || less(gas_112771, Value(0.5), 3)) || (less(v_112768, Value(0.5), 0) && !truthy(waits_112779))) || (less(v_112768, Value((truthy(get(self, NM(220), SITE(179486))) ? 23.0 : 21.0)), 1) && !truthy(({ Value t272677; t272677 = ({ const Value t272678 = lead_112770; if (t272678.none()) goto L272676; get(t272678, NM(568), SITE(179487)); }); L272676: t272677; })))) || !truthy(lead_112770))) {
return (truthy(get(self, NM(220), SITE(179490))) ? (less(foot8_112772, Value(0.05), 1) ? ({ ({ const double t272679 = 0.0; set(self, NM(1316), Value(t272679), SITE(179488)); t272679; }); ({ const Value t272680 = self; invoke(t272680, NM(478), SITE(179489), nullptr, uint32_t(0)); }); (null); }) : call(stop2_112778, undefined, nullptr, uint32_t(0))) : null);
}
double rel_112780 = (num(v_112768) - num(get(lead_112770, NM(296), SITE(179491)))); double air_112781 = Jmax(4.0, (2.5 + (num(v_112768) * 1.5))); Value d_112782 = get(lead_112770, NM(473), SITE(179492)); double from4_112783 = ((air_112781 + (Jmax(0.0, rel_112780) * 3.2)) + ((rel_112780 * rel_112780) / 5.0));
if (!truthy(get(self, NM(220), SITE(179493)))) {
{
if (((!(less(gas_112771, Value(0.05), 1) || less(cruise_112773, Value(0.0), 1)) || ((rel_112780 < 0.3) && less(d_112782, Value(((num(v_112768) * 0.8) + 2.0)), 1))) || less(d_112782, Value(from4_112783), 1))) {
return null;
}
(void)({ const bool t272681 = true; set(self, NM(220), Value(t272681), SITE(179494)); t272681; });
(void)({ const Value t272682 = cruise_112773; set(self, NM(1316), t272682, SITE(179495)); t272682; });
(void)({ const double t272683 = Jmax(num(v_112768), (num(cruise_112773) / 3.6)); set(self, NM(1521), Value(t272683), SITE(179496)); t272683; });
(void)({ const Value t272685 = (less(gas_112771, Value(0.05), 1) ? gas_112771 : Value(Jmin(0.3, num(({ const Value t272684 = pedal2_112774; !t272684.none() ? t272684 : Value(0.15); }))))); set(self, NM(127), t272685, SITE(179497)); t272685; });
(void)({ const Value t272689 = ({ Value t272688 = get(self, NM(127), SITE(179498)); add(t272688, ({ const Value t272686[] = {Value(({ double t272687 = (num(get(self, NM(4203), SITE(179499))) * 0.8); (t272687 / num(get(self, NM(3131), SITE(179500)))); })), Value((-0.35)), Value(0.0)}; call(G.clamp31_5506, undefined, t272686, uint32_t(3)); })); }); set(self, NM(532), t272689, SITE(179501)); t272689; });
(void)({ const double t272690 = 0.0; set(self, NM(129), Value(t272690), SITE(179502)); t272690; });
if (less(cruise_112773, Value(0.0), 1)) {
{
(void)({ const Value t272691 = listed({TX(5220)}); set(self, NM(2205), t272691, SITE(179503)); t272691; });
}
}
}
} else {
if ((less(d_112782, Value(Jmax(((air_112781 * 1.7) + 6.0), (from4_112783 + 12.0))), 1) || (!truthy(get(self, NM(1316), SITE(179504))) && less(gas_112771, Value(0.05), 0)))) {
return call(stop2_112778, undefined, nullptr, uint32_t(0));
}
}
double need3_112784 = ((rel_112780 > 0.0) ? ((rel_112780 * rel_112780) / (2.0 * Jmax(0.5, (num(d_112782) - 2.5)))) : 0.0); double soon2_112785 = (rel_112780 + (num(get(self, NM(60), SITE(179505))) * num(late3_112776))); double P15_112786 = Jmin(0.3, (1.3 / num(get(self, NM(3131), SITE(179506))))); Value hold4_112787 = ({ const Value t272692[] = {Value(({ double t272693 = ((-num(get(self, NM(4203), SITE(179507)))) * 0.8); (t272693 / num(get(self, NM(3131), SITE(179508)))); })), Value(0.0), Value(0.35)}; call(G.clamp31_5506, undefined, t272692, uint32_t(3)); }); Value a2_112788 = ({ const Value t272694[] = {Value((((num(d_112782) - air_112781) * 0.16) - (soon2_112785 * 0.62))), Value((-2.6)), Value(1.3)}; call(G.clamp31_5506, undefined, t272694, uint32_t(3)); }); Value want_112789 = ((need3_112784 > 1.4) ? Value((-Jmin(7.0, (need3_112784 * 1.15)))) : a2_112788); double slow5_112790 = (num(get(self, NM(4203), SITE(179509))) - num(want_112789));
if ((less(want_112789, Value((-0.5)), 0) || (((slow5_112790 > 0.1) && less(get(self, NM(127), SITE(179510)), Value(0.005), 0)) && less(want_112789, Value(0.0), 0)))) {
{
(void)({ const Value t272695 = self; const Value t272697 = get(t272695, NM(129), SITE(179511)); const Value t272698 = add(t272697, ({ const Value t272699[] = {Value(({ Value t272701 = ({ const Value t272700[] = {Value(Jmax((((-num(want_112789)) - 0.4) * 0.1), (slow5_112790 * 0.1)))}; call(G.clamp31_5506, undefined, t272700, uint32_t(1)); }); (num(t272701) - num(get(self, NM(129), SITE(179512)))); })), Value(((-num(dt_112769)) * 1.6)), Value((num(dt_112769) * ((need3_112784 > 3.0) ? 3.0 : 1.0)))}; call(G.clamp31_5506, undefined, t272699, uint32_t(3)); })); set(t272695, NM(129), t272698, SITE(179513)); t272698; });
(void)({ const double t272703 = Jmax(0.0, ({ Value t272702 = get(self, NM(127), SITE(179514)); (num(t272702) - (num(dt_112769) * 2.5)); })); set(self, NM(127), Value(t272703), SITE(179515)); t272703; });
(void)({ const double t272705 = Jmax(0.0, ({ Value t272704 = get(self, NM(532), SITE(179516)); (num(t272704) - (num(dt_112769) * 0.25)); })); set(self, NM(532), Value(t272705), SITE(179517)); t272705; });
}
} else {
{
(void)({ const double t272707 = Jmax(0.0, ({ Value t272706 = get(self, NM(129), SITE(179518)); (num(t272706) - (num(dt_112769) * 1.6)); })); set(self, NM(129), Value(t272707), SITE(179519)); t272707; });
(void)({ const Value t272710 = ({ const Value t272708[] = {({ Value t272709 = get(self, NM(532), SITE(179520)); add(t272709, Value((((num(want_112789) * num(dt_112769)) * P15_112786) * 0.3))); }), Value((-num(hold4_112787))), Value(0.5)}; call(G.clamp31_5506, undefined, t272708, uint32_t(3)); }); set(self, NM(532), t272710, SITE(179521)); t272710; });
Value g_112792 = ({ const Value t272711[] = {({ Value t272712 = add(hold4_112787, get(self, NM(532), SITE(179522))); add(t272712, Value((num(want_112789) * P15_112786))); }), Value(0.0), Value((truthy(get(self, NM(1316), SITE(179523))) ? 0.6 : Jmax(num(gas_112771), 0.05)))}; call(G.clamp31_5506, undefined, t272711, uint32_t(3)); });
(void)({ const Value t272713 = self; const Value t272715 = get(t272713, NM(127), SITE(179524)); const Value t272716 = add(t272715, ({ const Value t272717[] = {Value((num(g_112792) - num(get(self, NM(127), SITE(179525))))), Value(((-num(dt_112769)) * 1.8)), Value((num(dt_112769) * Jmax(0.15, (P15_112786 * 4.1))))}; call(G.clamp31_5506, undefined, t272717, uint32_t(3)); })); set(t272713, NM(127), t272716, SITE(179526)); t272716; });
}
}
if (truthy(({ const Value t272719 = ({ const Value t272718 = waits_112779; !truthy(t272718) ? t272718 : Value(less(get(lead_112770, NM(296), SITE(179527)), Value(1.0), 0)); }); !truthy(t272719) ? t272719 : Value(((less(v_112768, Value(4.0), 0) && less(d_112782, Value(7.0), 0)) || (less(v_112768, Value(0.3), 0) && less(d_112782, Value(14.0), 0)))); }))) {
{
Value p_112793 = (less(v_112768, Value(0.3), 0) ? Value(0.35) : ({ const Value t272720[] = {Value((0.12 + ((6.5 - num(d_112782)) * 0.16))), Value(0.12), Value(0.7)}; call(G.clamp31_5506, undefined, t272720, uint32_t(3)); }));
(void)({ const double t272723 = ({ Value t272722 = get(self, NM(129), SITE(179528)); Jmax(num(t272722), Jmin(num(p_112793), num(({ Value t272721 = get(self, NM(129), SITE(179529)); add(t272721, Value((num(dt_112769) * 2.0))); })))); }); set(self, NM(129), Value(t272723), SITE(179530)); t272723; });
(void)({ const double t272725 = ({ const double t272724 = 0.0; set(self, NM(532), Value(t272724), SITE(179531)); t272724; }); set(self, NM(127), Value(t272725), SITE(179532)); t272725; });
}
}
Value act5_112791 = ({ const Value t272726 = get(self, NM(2205), SITE(179533)); truthy(t272726) ? t272726 : Value(array()); });
(void)({ const Value t272727 = null; set(self, NM(2205), t272727, SITE(179534)); t272727; });
return ({ const Value t272728 = made(SHAPE(2705), {get(self, NM(129), SITE(179535)), get(self, NM(127), SITE(179536)), Value(true), act5_112791}); set(self, NM(143), t272728, SITE(179537)); t272728; });
}
// one 166427
Value w19660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_112909 = c[0]; Value yes_112910 = c[1]; Value q2_112911 = c[2]; 
if ((!truthy(yes_112910) && !truthy(element(get(self, NM(220), SITE(179879)), n3_112909)))) {
return undefined;
}
(void)({ Value t273088 = get(self, NM(220), SITE(179880)); ({ const double t273087 = (truthy(yes_112910) ? 1.0 : 0.0); put(t273088, n3_112909, Value(t273087)); t273087; }); });
(void)({ const Value t273089 = self; ({ const Value t273090[] = {TX(1128), (truthy(yes_112910) ? q2_112911 : made(SHAPE(1634), {add(Value(G.ID_5526), n3_112909), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t273089, NM(2539), SITE(179881), t273090, uint32_t(2)); }); });
return undefined;
}
// sign 166527
Value w19668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112954 = c[0]; Value t273199 = c[1]; if (t273199.undef()) t273199 = Value(0.016); Value dt_112955 = t273199; 
Value q2_112956 = get(self, NM(113), SITE(179983)); Value T6_112957 = get(self, NM(2251), SITE(179984));
if (truthy(T6_112957)) {
{
(void)({ const Value t273200 = T6_112957; const Value t273202 = get(t273200, NM(1245), SITE(179985)); const Value t273203 = add(t273202, dt_112955); set(t273200, NM(1245), t273203, SITE(179986)); t273203; });
if (((!truthy(q2_112956) || (std::fabs(({ Value t273204 = get(q2_112956, NM(103), SITE(179987)); (num(t273204) - num(get(T6_112957, NM(103), SITE(179988)))); })) > 60.0)) || less(get(q2_112956, NM(473), SITE(179989)), Value(1.0), 0))) {
{
if (less(({ const Value t273205 = T6_112957; const Value t273207 = get(t273205, NM(1144), SITE(179990)); const Value t273208 = add(t273207, dt_112955); set(t273205, NM(1144), t273208, SITE(179991)); t273208; }), Value(0.4), 1)) {
(void)({ const Value t273209 = null; set(self, NM(2251), t273209, SITE(179992)); t273209; });
}
}
} else {
{
(void)({ const double t273210 = 0.0; set(T6_112957, NM(1144), Value(t273210), SITE(179993)); t273210; });
(void)({ const Value t273211 = get(q2_112956, NM(473), SITE(179994)); set(T6_112957, NM(473), t273211, SITE(179995)); t273211; });
if (less(v_112954, Value((num(get(q2_112956, NM(296), SITE(179996))) * 1.02)), 0)) {
{
if (less(({ const Value t273212 = T6_112957; const Value t273214 = get(t273212, NM(285), SITE(179997)); const Value t273215 = add(t273214, dt_112955); set(t273212, NM(285), t273215, SITE(179998)); t273215; }), Value(1.0), 1)) {
(void)({ const Value t273216 = null; set(self, NM(2251), t273216, SITE(179999)); t273216; });
}
}
} else {
(void)({ const double t273217 = 0.0; set(T6_112957, NM(285), Value(t273217), SITE(180000)); t273217; });
}
}
}
return get(self, NM(2251), SITE(180001));
}
}
if (truthy(({ const Value t273222 = ({ const Value t273221 = ({ const Value t273219 = q2_112956; !truthy(t273219) ? t273219 : Value(({ Value t273218 = get(q2_112956, NM(296), SITE(180002)); less(t273218, Value((num(v_112954) * 0.97)), 0); })); }); !truthy(t273221) ? t273221 : Value(({ Value t273220 = get(q2_112956, NM(473), SITE(180003)); less(t273220, Value(((num(v_112954) * 6.0) + 40.0)), 0); })); }); !truthy(t273222) ? t273222 : Value(less(get(q2_112956, NM(473), SITE(180004)), Value(5.0), 1)); }))) {
return ({ const Value t273223 = made(SHAPE(2713), {get(q2_112956, NM(103), SITE(180005)), get(q2_112956, NM(296), SITE(180006)), get(q2_112956, NM(473), SITE(180007)), get(q2_112956, NM(271), SITE(180008)), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2251), t273223, SITE(180009)); t273223; });
}
return null;
}
// open 167653
Value w19757(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double race2_113384 = (truthy(({ const Value t274791 = get(self, NM(2540), SITE(181571)); truthy(t274791) ? t274791 : ({ Value t274789; t274789 = ({ const Value t274790 = get(self, NM(1128), SITE(181572)); if (t274790.none()) goto L274788; get(t274790, NM(654), SITE(181573)); }); L274788: t274789; }); })) ? 1.0 : (truthy(get(self, NM(2652), SITE(181570))) ? 2.0 : 0.0));
Value yard3_113385 = null;
if (truthy(({ const Value t274796 = ({ const Value t274794 = ({ const Value t274793 = ({ const Value t274792 = get(self, NM(515), SITE(181574)); !truthy(t274792) ? t274792 : Value(!truthy(get(self, NM(2540), SITE(181575)))); }); !truthy(t274793) ? t274793 : Value(!truthy(get(self, NM(1128), SITE(181576)))); }); !truthy(t274794) ? t274794 : Value(!truthy(get(get(self, NM(515), SITE(181577)), NM(457), SITE(181578)))); }); !truthy(t274796) ? t274796 : Value(!equal(({ const Value t274795 = get(get(self, NM(515), SITE(181579)), NM(654), SITE(181580)); truthy(t274795) ? t274795 : Value(0.0); }), Value(race2_113384))); }))) {
{
(void)({ const Value t274797 = self; ({ const Value t274798[] = {Value(true)}; invoke(t274797, NM(35), SITE(181581), t274798, uint32_t(1)); }); });
(void)({ const Value t274799 = null; set(self, NM(515), t274799, SITE(181582)); t274799; });
if (truthy(({ Value t274801; t274801 = ({ const Value t274802 = get(self, NM(1107), SITE(181583)); if (t274802.none()) goto L274800; get(t274802, NM(638), SITE(181584)); }); L274800: t274801; }))) {
(void)(yard3_113385 = get(self, NM(1107), SITE(181585)));
}
}
}
if (!truthy(get(self, NM(515), SITE(181586)))) {
{
(void)({ const Value t274804 = ({ const Value t274803 = get(get(self, NM(400), SITE(181587)), NM(516), SITE(181588)); !t274803.none() ? t274803 : Value((1.0 + std::floor((chance() * 1000000.0)))); }); set(self, NM(516), t274804, SITE(181589)); t274804; });
(void)({ const Value t274817 = ({ const Value t274816 = ({ Value t274806; t274806 = ({ const Value t274807 = get(self, NM(1128), SITE(181590)); if (t274807.none()) goto L274805; get(t274807, NM(502), SITE(181591)); }); L274805: t274806; }); !t274816.none() ? t274816 : (equal(get(get(self, NM(76), SITE(181598)), NM(1468), SITE(181599)), Value(5.0)) ? ({ const Value t274809 = self; Value t274808 = get(t274809, NM(1124), SITE(181592)); if (t274808.none()) { t274808 = ({ const Value t274813 = ({ Value t274811; t274811 = ({ const Value t274812 = get(self, NM(158), SITE(181594)); if (t274812.none()) goto L274810; get(t274812, NM(502), SITE(181595)); }); L274810: t274811; }); truthy(t274813) ? t274813 : Value((1.0 + std::floor((chance() * 365.0)))); }); set(t274809, NM(1124), t274808, SITE(181593)); } t274808; }) : ({ const Value t274815 = ({ Value t274814 = G.DAY2_5584; element(t274814, get(get(self, NM(76), SITE(181596)), NM(1468), SITE(181597))); }); truthy(t274815) ? t274815 : call(G.today_5586, undefined, nullptr, uint32_t(0)); })); }); set(self, NM(502), t274817, SITE(181600)); t274817; });
(void)({ const Value t274821 = ({ Value t274820 = get(self, NM(516), SITE(181601)); f622(t274820, ({ Obj* t274818 = object(3); t274818->put(NM(502), get(self, NM(502), SITE(181602))); t274818->put(NM(104), ({ Value t274819 = G.LANDS2_4151; element(t274819, get(get(self, NM(76), SITE(181603)), NM(104), SITE(181604))); })); copyInto(t274818, (truthy(race2_113384) ? made(SHAPE(2743), {Value(race2_113384)}) : Value(object()))); Value{t274818}; })); }); set(self, NM(515), t274821, SITE(181605)); t274821; });
Value map_113386 = ({ const Value t274823 = get(({ Value t274822 = G.LANDS2_4151; element(t274822, get(get(self, NM(76), SITE(181606)), NM(104), SITE(181607))); }), NM(16), SITE(181608)); truthy(t274823) ? t274823 : Value(1.0); });
if ((!looseEqual(get(get(self, NM(400), SITE(181609)), NM(103), SITE(181610)), null) && !equal(({ const Value t274824 = get(get(self, NM(400), SITE(181611)), NM(16), SITE(181612)); truthy(t274824) ? t274824 : Value(1.0); }), map_113386))) {
(void)({ const double t274826 = ({ Value t274825 = get(self, NM(515), SITE(181613)); f618(t274825, get(self, NM(1912), SITE(181614))); }); set(self, NM(1912), Value(t274826), SITE(181615)); t274826; });
}
(void)({ const Value t274829 = ({ const Value t274828 = yard3_113385; truthy(t274828) ? t274828 : ({ const Value t274827[] = {get(self, NM(515), SITE(181616))}; construct(G.Dock_5493, t274827, uint32_t(1)); }); }); set(self, NM(1107), t274829, SITE(181617)); t274829; });
(void)({ Value t274831 = get(self, NM(1107), SITE(181619)); ({ const Value t274830 = get(self, NM(515), SITE(181618)); set(t274831, NM(4), t274830, SITE(181620)); t274830; }); });
(void)({ const Value t274832 = self; ({ const Value t274833[] = {Value(true)}; invoke(t274832, NM(35), SITE(181621), t274833, uint32_t(1)); }); });
}
}
if (({ Value t274837 = ({ Value t274835; t274835 = ({ const Value t274836 = get(self, NM(2475), SITE(181622)); if (t274836.none()) goto L274834; get(t274836, NM(515), SITE(181623)); }); L274834: t274835; }); !equal(t274837, get(self, NM(515), SITE(181624))); })) {
{
(void)({ const Value t274840 = ({ const Value t274838[] = {({ Obj* t274839 = object(4); t274839->put(NM(515), get(self, NM(515), SITE(181625))); t274839->put(NM(3191), get(get(self, NM(76), SITE(181626)), NM(668), SITE(181627))); t274839->put(NM(459), get(self, NM(76), SITE(181628))); copyInto(t274839, (truthy(get(self, NM(1128), SITE(181631))) ? made(SHAPE(2744), {get(get(self, NM(1128), SITE(181629)), NM(1391), SITE(181630))}) : Value(object()))); Value{t274839}; })}; construct(G.Weather_2385, t274838, uint32_t(1)); }); set(self, NM(2475), t274840, SITE(181632)); t274840; });
if (truthy(({ const Value t274845 = ({ Value t274842; t274842 = ({ const Value t274843 = get(self, NM(158), SITE(181633)); if (t274843.none()) goto L274841; get(t274843, NM(219), SITE(181634)); }); L274841: t274842; }); !truthy(t274845) ? t274845 : Value(({ Value t274844 = get(get(self, NM(158), SITE(181635)), NM(668), SITE(181636)); equal(t274844, get(get(self, NM(76), SITE(181637)), NM(668), SITE(181638))); })); }))) {
(void)({ const Value t274846 = get(self, NM(2475), SITE(181639)); ({ const Value t274847[] = {get(get(self, NM(158), SITE(181640)), NM(219), SITE(181641)), Value(0.0)}; invoke(t274846, NM(610), SITE(181642), t274847, uint32_t(2)); }); });
} else {
if (equal(get(get(self, NM(76), SITE(181643)), NM(668), SITE(181644)), Value(2.0))) {
{
(void)({ Value t274851 = get(self, NM(2475), SITE(181649)); ({ const Value t274850 = get(({ const Value t274848 = get(self, NM(515), SITE(181645)); ({ const Value t274849[] = {get(self, NM(1912), SITE(181646)), Value(12.0)}; invoke(t274848, NM(81), SITE(181647), t274849, uint32_t(2)); }); }), NM(608), SITE(181648)); set(t274851, NM(2684), t274850, SITE(181650)); t274850; }); });
(void)({ const Value t274852 = get(self, NM(2475), SITE(181651)); ({ const Value t274853[] = {Value(2.0), Value(true)}; invoke(t274852, NM(691), SITE(181652), t274853, uint32_t(2)); }); });
}
}
}
(void)({ const Value t274854 = self; invoke(t274854, NM(1339), SITE(181653), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t274855 = get(self, NM(2475), SITE(181654)); ({ const Value t274856[] = {get(self, NM(76), SITE(181655))}; invoke(t274855, NM(1892), SITE(181656), t274856, uint32_t(1)); }); });
if ((looseEqual(get(self, NM(633), SITE(181657)), null) && !looseEqual(({ Value t274858; t274858 = ({ const Value t274859 = get(self, NM(158), SITE(181658)); if (t274859.none()) goto L274857; get(t274859, NM(633), SITE(181659)); }); L274857: t274858; }), null))) {
(void)({ const Value t274860 = get(get(self, NM(158), SITE(181660)), NM(633), SITE(181661)); set(self, NM(633), t274860, SITE(181662)); t274860; });
}
(void)({ const Value t274861 = null; set(self, NM(158), t274861, SITE(181663)); t274861; });
if (looseEqual(get(self, NM(633), SITE(181664)), null)) {
{
(void)({ const Value t274863 = ({ const Value t274862 = self; invoke(t274862, NM(1148), SITE(181665), nullptr, uint32_t(0)); }); set(self, NM(633), t274863, SITE(181666)); t274863; });
(void)({ const Value t274864 = null; set(self, NM(1231), t274864, SITE(181667)); t274864; });
}
}
return undefined;
}
// take 169146
Value w19907(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_114038 = c[0]; 
if (!truthy(k_114038)) {
return Value(0.0);
}
if (less(get(self, NM(126), SITE(184431)), k_114038, 0)) {
(void)({ const Value t277206 = self; invoke(t277206, NM(147), SITE(184432), nullptr, uint32_t(0)); });
}
(void)({ const Value t277207 = self; const Value t277209 = get(t277207, NM(126), SITE(184433)); const double t277210 = (num(t277209) - num(k_114038)); set(t277207, NM(126), Value(t277210), SITE(184434)); t277210; });
double v_114039 = ({ double t277212 = ({ Value t277211 = get(self, NM(3258), SITE(184435)); double(i32(num(t277211)) >> (u32(num(get(self, NM(126), SITE(184436)))) & 31)); }); double(i32(t277212) & i32((double(int32_t(u32(1.0) << (u32(num(k_114038)) & 31))) - 1.0))); });
return Value(((v_114039 < double(int32_t(u32(1.0) << (u32((num(k_114038) - 1.0)) & 31)))) ? ((v_114039 - double(int32_t(u32(1.0) << (u32(num(k_114038)) & 31)))) + 1.0) : v_114039));
}
// function 169297
Value w19921(const Call& c) { Globals& G = *now_; (void)c;     const Value t277423 = listOf(c[0]); Value n3_114149 = element(t277423, 0.0); Value w_114150 = element(t277423, 1.0); 
return ({ const Value t277424[] = {n3_114149, w_114150}; call(G.pic2_5609, undefined, t277424, uint32_t(2)); });
}
// function 169309
Value w19927(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t277432 = self; ({ const Value t277433[] = {Value(1.0)}; invoke(t277432, NM(610), SITE(184573), t277433, uint32_t(1)); }); });
}
// function 169955
Value w19999(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_114436 = c[0]; Value i_114437 = c[1]; 
if (less(v_114436, Value((-0.9)), 0)) {
(void)({ const double t278264 = (-1.0); put(get(self, NM(698), SITE(185352)), i_114437, Value(t278264)); t278264; });
}
return undefined;
}
// ask 172092
Value w20155(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(15079), TX(15080), TX(15081)}), listed({TX(3059), TX(15082), TX(15083)})})});
}
// ask 172353
Value w20237(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2897), TX(15408), TX(15409)}), listed({TX(636), TX(15410), TX(15411)})})});
}
// lines 172713
Value w20337(const Call& c) { (void)c;     Value x_115153 = c[0]; 
Value e_115154 = get(get(get(x_115153, NM(103), SITE(187433)), NM(2212), SITE(187434)), NM(101), SITE(187435));
return (equal(e_115154, TX(3239)) ? ({ Arr* t280060 = array(5); t280060->push(listed({TX(2652), TX(15810), TX(577)})); t280060->push(listed({TX(248), TX(3053)})); t280060->push(listed({TX(2), TX(15811)})); t280060->push(listed({TX(2652), TX(15812), TX(577)})); spread(t280060, (truthy(get(get(x_115153, NM(116), SITE(187436)), NM(2230), SITE(187437))) ? listed({listed({TX(2652), TX(15813), TX(577)})}) : Value(array()))); Value{t280060}; }) : (equal(e_115154, TX(3240)) ? listed({listed({TX(2652), TX(15814), TX(577)}), listed({TX(248), TX(15815)}), listed({TX(2), TX(15816)}), listed({TX(2652), TX(15817), TX(577)})}) : listed({listed({TX(2652), TX(15818), TX(14045)}), listed({TX(2652), TX(15819), TX(14045)}), listed({TX(248), TX(4879)}), listed({TX(2), TX(15820)})})));
}
// none 172756
Value w20356(const Call& c) { (void)c;      
return TX(15878);
}
// tease 172763
Value w20358(const Call& c) { (void)c;      
return TX(15881);
}
// function 172840
Value w20388(const Call& c) { (void)c;     Value x_115196 = c[0]; 
return Value(equal(get(x_115196, NM(1458), SITE(187518)), Value(1.0)));
}
// round52 173327
Value w20414(const Call& c) { (void)c;     Value v_115229 = c[0]; 
return Value((less(v_115229, Value(200.0), 0) ? (Jround((num(v_115229) / 5.0)) * 5.0) : (less(v_115229, Value(5000.0), 0) ? (Jround((num(v_115229) / 25.0)) * 25.0) : (Jround((num(v_115229) / 250.0)) * 250.0))));
}
// an 173329
Value w20416(const Call& c) { Globals& G = *now_; (void)c;     Value v_115232 = c[0]; 
return (looseEqual(v_115232, null) ? TX(3937) : ({ Value t280131 = (truthy(({ const Value t280127 = regex(TX(15913), ""); ({ const Value t280128[] = {({ const Value t280129[] = {v_115232}; call(G.sec5_5740, undefined, t280129, uint32_t(1)); })}; invoke(t280127, NM(72), SITE(187553), t280128, uint32_t(1)); }); })) ? TX(15911) : TX(15912)); add(t280131, ({ const Value t280130[] = {v_115232}; call(G.sec5_5740, undefined, t280130, uint32_t(1)); })); }));
}
// bikey 173443
Value w20432(const Call& c) { Globals& G = *now_; (void)c;     Value i_115275 = c[0]; 
return Value(equal(({ const Value t280172[] = {i_115275}; call(G.kindOf8_5762, undefined, t280172, uint32_t(1)); }), TX(775)));
}
// ok 174283
Value w20646(const Call& c) { (void)c;     Value s2_115584 = c[0]; 
return ({ const Value t280744 = get(s2_115584, NM(1516), SITE(187988)); ({ const Value t280745[] = {Value(function(w20647, "", 1, {s2_115584}, 2))}; invoke(t280744, NM(73), SITE(187989), t280745, uint32_t(1)); }); });
}
// week 174415
Value w20674(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115614 = c[0]; 
(void)({ const Value t280802[] = {s2_115614}; call(G.free2_5926, undefined, t280802, uint32_t(1)); });
Value l_115615 = f5855(s2_115614);
for (Walk t280803(get(l_115615, NM(2339), SITE(188030))); t280803.next();) { Value id_115616 = t280803.now();
(void)({ const Value t280804 = G.A2_5929; ({ const Value t280805[] = {s2_115614, id_115616}; invoke(t280804, NM(2206), SITE(188031), t280805, uint32_t(2)); }); });
}
{ double k_115617 = 0.0;
for (; ({ double t280807 = k_115617; less(Value(t280807), get(l_115615, NM(2283), SITE(188032)), 0); }); (k_115617 = (k_115617 + 1.0))) {
(void)({ const Value t280808 = G.A2_5929; ({ const Value t280809[] = {s2_115614}; invoke(t280808, NM(224), SITE(188033), t280809, uint32_t(1)); }); });
} }
(void)f5945(s2_115614);
return undefined;
}
// function 174436
Value w20682(const Call& c) { (void)c;     Value x_115629 = c[0]; 
return get(x_115629, NM(116), SITE(188063));
}
// function 174454
Value w20686(const Call& c) { (void)c;   const Value id_115640 = c.fn->held_()[0];  Value x_115648 = c[0]; 
return Value(({ Value t280912 = get(x_115648, NM(80), SITE(188116)); equal(t280912, Value(num(id_115640))); }));
}
// function 174876
Value w20736(const Call& c) { Globals& G = *now_; (void)c;     Value c3_115812 = c[0]; 
return Value((less(get(get(c3_115812, NM(1845), SITE(188738)), NM(12), SITE(188739)), Value(40.0), 1) && equal(get(({ Value t281790 = G.CARS6_5749; element(t281790, get(c3_115812, NM(532), SITE(188740))); }), NM(83), SITE(188741)), TX(2744))));
}
// price 175206
Value w20767(const Call& c) { (void)c;      
return Value(750.0);
}
// ch 176346
Value w20845(const Call& c) { (void)c;     Value label2_116047 = c[0]; Value d_116048 = c[1]; Value t282279 = c[2]; if (t282279.undef()) t282279 = Value(object()); Value x_116049 = t282279; 
return ({ Obj* t282280 = object(7); t282280->put(NM(2184), label2_116047); t282280->put(NM(1140), d_116048); t282280->put(NM(717), TX(2)); t282280->put(NM(718), Value(0.0)); t282280->put(NM(2188), Value(0.0)); t282280->put(NM(442), TX(2)); copyInto(t282280, x_116049); Value{t282280}; });
}
// function 176450
Value w20884(const Call& c) { Globals& G = *now_; (void)c;     Value c3_116152 = c[0]; 
return ({ const Value t282882[] = {get(c3_116152, NM(532), SITE(189843))}; call(G.roadable_5825, undefined, t282882, uint32_t(1)); });
}
// function 176470
Value w20913(const Call& c) { Globals& G = *now_; (void)c;     Value c3_116195 = c[0]; 
return ({ const Value t283001[] = {c3_116195}; call(G.winterCar_5977, undefined, t283001, uint32_t(1)); });
}
// function 176476
Value w20918(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116197 = c.fn->held_()[0];  Value k2_116212 = c[0]; 
return Value((equal(get(element(G.GEAR_5854, k2_116212), NM(425), SITE(190203)), TX(3155)) && !truthy(element(get(s2_116197, NM(38), SITE(190204)), k2_116212))));
}
// function 176492
Value w20930(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116200 = c.fn->held_()[0];  Value t_116227 = c[0]; Value n3_116228 = c[1]; 
return ({ const Value t283311[] = {glue({({ const Value t283312[] = {get(c2_116200, NM(532), SITE(190246)), get(t_116227, NM(83), SITE(190247))}; call(G.tyreName_5769, undefined, t283312, uint32_t(2)); }), TX(16580)}), listed({TX(3020), get(c2_116200, NM(80), SITE(190248)), n3_116228}), made(SHAPE(852), {glue({Value(Jround(num(get(t_116227, NM(12), SITE(190249))))), TX(16581)})})}; call(G.ch_5995, undefined, t283311, uint32_t(3)); });
}
// function 176931
Value w21062(const Call& c) { (void)c;   const Value S44_116495 = c.fn->held_()[0]; const Value host5_116494 = c.fn->held_()[1];   
return f21060(76.0, ({ const Value t284181 = ({ Value t284178; t284178 = ({ const Value t284180 = ({ const Value t284179 = get(S44_116495, NM(654), SITE(191287)); if (t284179.none()) goto L284177; get(t284179, NM(1146), SITE(191288)); }); if (t284180.none()) goto L284177; get(t284180, NM(1023), SITE(191289)); }); L284177: t284178; }); truthy(t284181) ? t284181 : Value(0.0); }), host5_116494);
}
// function 177639
Value w21130(const Call& c) { Globals& G = *now_; (void)c;   const double L5_116637 = num(c.fn->held_()[0]); const Value c2_116635 = c.fn->held_()[1];  Value p2_116641 = c[0]; 
(void)({ const Value t284509 = p2_116641; ({ const Value t284510[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L5_116637))})}), TX(4024), Value(0.014)}; invoke(t284509, NM(117), SITE(191719), t284510, uint32_t(3)); }); });
(void)({ const Value t284511 = p2_116641; ({ const Value t284512[] = {Value(0.0), Value(((-L5_116637) - 0.12)), G.lamp3_2487}; invoke(t284511, NM(638), SITE(191720), t284512, uint32_t(3)); }); });
if (!equal(get(get(c2_116635, NM(103), SITE(191721)), NM(1672), SITE(191722)), Value(false))) {
(void)({ const Value t284513 = p2_116641; ({ const Value t284514[] = {Value(0.0), Value(((-L5_116637) - 0.2)), Value(0.5), listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.35)}; invoke(t284513, NM(470), SITE(191723), t284514, uint32_t(5)); }); });
}
return undefined;
}
// cue 178200
Value w21202(const Call& c) { (void)c;     Value l_116865 = c[0]; Value k_116866 = c[1]; Value t285078 = c[2]; if (t285078.undef()) t285078 = Value(0.0); Value dB_116867 = t285078; Value t285079 = c[3]; if (t285079.undef()) t285079 = Value(0.5); Value at19_116868 = t285079; 
return ({ const Value t285080 = l_116865; ({ const Value t285081[] = {Value(function(w21203, "", 1, {k_116866, dB_116867, at19_116868}, 2))}; invoke(t285080, NM(16), SITE(192263), t285081, uint32_t(1)); }); });
}
// RARE 178257
Value w21222(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE3_6146;
}
// function 179004
Value w21304(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117063 = c[0]; 
Value d_117064 = ({ const Value t285596[] = {({ const Value t285597 = get(get(c2_117063, NM(103), SITE(192562)), NM(633), SITE(192563)); !t285597.none() ? t285597 : Value(14.0); })}; call(G.dayOf4_6024, undefined, t285596, uint32_t(1)); });
if (truthy(({ const bool t285598 = less(d_117064, Value(0.5), 0); t285598 ? Value(t285598) : get(get(c2_117063, NM(103), SITE(192564)), NM(729), SITE(192565)); }))) {
return undefined;
}
Value x_117065 = get(c2_117063, NM(7), SITE(192566)); Value w_117066 = get(get(get(c2_117063, NM(887), SITE(192567)), NM(81), SITE(192568)), NM(4386), SITE(192569)); Value a2_117067 = ({ const Value t285599 = c2_117063; ({ const Value t285600[] = {add(get(w_117066, NM(7), SITE(192570)), Value(0.1))}; invoke(t285599, NM(481), SITE(192571), t285600, uint32_t(1)); }); }); Value b_117068 = ({ const Value t285601 = c2_117063; ({ const Value t285602[] = {({ Value t285603 = get(w_117066, NM(7), SITE(192572)); add(t285603, get(w_117066, NM(4), SITE(192573))); })}; invoke(t285601, NM(481), SITE(192574), t285602, uint32_t(1)); }); }); double Y_117069 = ({ Value t285606 = get(get(c2_117063, NM(806), SITE(192575)), NM(456), SITE(192576)); (num(t285606) - ({ Value t285605 = ({ Value t285604 = get(w_117066, NM(8), SITE(192577)); add(t285604, get(w_117066, NM(140), SITE(192578))); }); (num(t285605) * num(get(get(c2_117063, NM(806), SITE(192579)), NM(152), SITE(192580)))); })); }); Value k_117070 = get(get(c2_117063, NM(806), SITE(192581)), NM(152), SITE(192582));
(void)({ const Value t285607 = glue({TX(16902), Value((0.12 * num(d_117064))), TX(22)}); set(x_117065, NM(27), t285607, SITE(192583)); t285607; });
(void)({ const Value t285608 = x_117065; invoke(t285608, NM(119), SITE(192584), nullptr, uint32_t(0)); });
(void)({ const Value t285609 = x_117065; ({ const Value t285610[] = {a2_117067, Value(Y_117069)}; invoke(t285609, NM(326), SITE(192585), t285610, uint32_t(2)); }); });
(void)({ const Value t285611 = x_117065; ({ const Value t285612[] = {b_117068, Value(Y_117069)}; invoke(t285611, NM(276), SITE(192586), t285612, uint32_t(2)); }); });
(void)({ const Value t285613 = x_117065; ({ const Value t285614[] = {add(b_117068, Value((1.7 * num(k_117070)))), get(get(c2_117063, NM(806), SITE(192587)), NM(8), SITE(192588))}; invoke(t285613, NM(276), SITE(192589), t285614, uint32_t(2)); }); });
(void)({ const Value t285615 = x_117065; ({ const Value t285616[] = {add(a2_117067, Value((1.2 * num(k_117070)))), get(get(c2_117063, NM(806), SITE(192590)), NM(8), SITE(192591))}; invoke(t285615, NM(276), SITE(192592), t285616, uint32_t(2)); }); });
(void)({ const Value t285617 = x_117065; invoke(t285617, NM(277), SITE(192593), nullptr, uint32_t(0)); });
(void)({ const Value t285618 = x_117065; invoke(t285618, NM(204), SITE(192594), nullptr, uint32_t(0)); });
{ double n3_117071 = 0.0;
for (; (n3_117071 < 18.0); (n3_117071 = (n3_117071 + 1.0))) {
{
const Value t285621 = listOf(({ Value t285620 = get(c2_117063, NM(174), SITE(192595)); f380(t285620, Value(0.02), Value(n3_117071), Value(11.0)); })); Value u_117072 = element(t285621, 0.0); Value r4_117073 = element(t285621, 1.0);
(void)({ const Value t285622 = glue({TX(16764), Value((0.6 * std::sin((num(u_117072) * M_PI)))), TX(22)}); set(x_117065, NM(27), t285622, SITE(192596)); t285622; });
(void)({ const Value t285623 = x_117065; ({ const Value t285624[] = {({ Value t285628 = ({ const Value t285625[] = {a2_117067, add(b_117068, Value((1.3 * num(k_117070)))), ({ const Value t285626[] = {Value(1.0)}; call(r4_117073, undefined, t285626, uint32_t(1)); })}; call(G.mix21_6083, undefined, t285625, uint32_t(3)); }); add(t285628, Value(((std::sin(({ double t285627 = (num(get(c2_117063, NM(174), SITE(192597))) * 0.3); (t285627 + n3_117071); })) * 0.06) * num(k_117070)))); }), ({ const Value t285629[] = {Value(Y_117069), get(get(c2_117063, NM(806), SITE(192598)), NM(8), SITE(192599)), u_117072}; call(G.mix21_6083, undefined, t285629, uint32_t(3)); }), Value(1.2), Value(1.2)}; invoke(t285623, NM(46), SITE(192600), t285624, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 179403
Value w21389(const Call& c) { (void)c;     Value p2_117295 = c[0]; 
(void)({ const Value t286140 = p2_117295; ({ const Value t286141[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.03), TX(4311)}; invoke(t286140, NM(61), SITE(193016), t286141, uint32_t(5)); }); });
(void)({ const Value t286142 = p2_117295; ({ const Value t286143[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.2), Value(0.03)}), listed({Value(0.18), Value(0.06)}), listed({Value(0.02), Value(0.06)})}), TX(4312), Value(0.0)}; invoke(t286142, NM(124), SITE(193017), t286143, uint32_t(3)); }); });
return undefined;
}
// key 179507
Value w21446(const Call& c) { Globals& G = *now_; (void)c;      
return G.key5_6163;
}
// boiler 180113
Value w21508(const Call& c) { (void)c;     Value p_117474 = c[0]; Value t_117475 = c[1]; Value t286632 = c[2]; if (t286632.undef()) t286632 = Value(object()); Value s2_117476 = t286632; 
(void)({ const Value t286633 = p_117474; ({ const Value t286634[] = {Value(0.17), Value(0.7), Value(0.09), Value(1.2), TX(4536)}; invoke(t286633, NM(61), SITE(193438), t286634, uint32_t(5)); }); });
(void)({ const Value t286635 = p_117474; ({ const Value t286636[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.7), ({ const Value t286637 = p_117474; ({ const Value t286638[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16990)}), listed({Value(0.3), TX(16991)}), listed({Value(1.0), TX(16992)})}; invoke(t286637, NM(127), SITE(193439), t286638, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t286635, NM(61), SITE(193440), t286636, uint32_t(7)); }); });
(void)({ const Value t286639 = p_117474; ({ const Value t286640[] = {Value(0.13), Value(0.1), Value(0.16), Value(0.07), TX(16993), Value(1.0), Value(0.01)}; invoke(t286639, NM(61), SITE(193441), t286640, uint32_t(7)); }); });
{ double n3_117478 = 0.0;
for (; (n3_117478 < 4.0); (n3_117478 = (n3_117478 + 1.0))) {
{
double f3_117479 = (0.02 + (0.014 * std::fabs(std::sin(({ double t286642 = (num(t_117475) * 9.0); (t286642 + (n3_117478 * 1.7)); })))));
(void)({ const Value t286643 = p_117474; ({ const Value t286644[] = {listed({listed({Value((0.145 + (n3_117478 * 0.036))), Value(0.108)}), listed({Value((0.16 + (n3_117478 * 0.036))), Value((0.108 + f3_117479))}), listed({Value((0.172 + (n3_117478 * 0.036))), Value(0.108)})}), TX(16994), Value(0.0)}; invoke(t286643, NM(124), SITE(193442), t286644, uint32_t(3)); }); });
}
} }
(void)({ const Value t286645 = p_117474; ({ const Value t286646[] = {Value(0.32), Value(0.24), Value(0.045), TX(16985)}; invoke(t286645, NM(171), SITE(193443), t286646, uint32_t(4)); }); });
double v_117477 = (1.4 + (0.1 * std::sin((num(t_117475) * 0.7))));
(void)({ const Value t286647 = p_117474; ({ const Value t286648[] = {listed({listed({Value(0.32), Value(0.24)}), listed({Value((0.32 + (0.035 * std::cos(v_117477)))), Value((0.24 + (0.035 * std::sin(v_117477))))})}), TX(4219), Value(0.006)}; invoke(t286647, NM(117), SITE(193444), t286648, uint32_t(3)); }); });
(void)({ const Value t286649 = p_117474; ({ const Value t286650[] = {Value(0.05), Value(0.4), Value(0.26), Value(0.14), TX(16995), Value(0.0)}; invoke(t286649, NM(61), SITE(193445), t286650, uint32_t(6)); }); });
(void)({ const Value t286651 = p_117474; ({ const Value t286652[] = {TX(16996), Value(0.18), Value(0.485), Value(0.05), TX(16997)}; invoke(t286651, NM(174), SITE(193446), t286652, uint32_t(5)); }); });
(void)({ const Value t286653 = p_117474; ({ const Value t286654[] = {TX(16998), Value(0.18), Value(0.425), Value(0.05), TX(16997)}; invoke(t286653, NM(174), SITE(193447), t286654, uint32_t(5)); }); });
for (Walk t286655(listed({Value(0.08), Value(0.2), Value(0.32)})); t286655.next();) { Value a2_117480 = t286655.now();
(void)({ const Value t286656 = p_117474; ({ const Value t286657[] = {listed({listed({a2_117480, Value(0.0)}), listed({a2_117480, Value((-0.32))})}), TX(4541), Value(0.022)}; invoke(t286656, NM(496), SITE(193448), t286657, uint32_t(3)); }); });
}
return undefined;
}
// function 180140
Value w21510(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117486 = c[0]; 
return ({ const Value t286703[] = {p2_117486}; call(G.turbo_2450, undefined, t286703, uint32_t(1)); });
}
// function 180701
Value w21564(const Call& c) { (void)c;     Value c2_117619 = c[0]; 
return ({ const Value t287105 = c2_117619; ({ const Value t287106[] = {TX(4495), Value(function(w21565, "", 1, {c2_117619}, 2))}; invoke(t287105, NM(2445), SITE(193725), t287106, uint32_t(2)); }); });
}
// kin4 181012
Value w21642(const Call& c) { Globals& G = *now_; (void)c;     Value d_117786 = c[0]; 
return Value(equal(get(({ Value t287590 = G.DOOMED_131; element(t287590, get(d_117786, NM(152), SITE(194085))); }), NM(1633), SITE(194086)), TX(3071)));
}
// function 181244
Value w21660(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117850 = c[0]; 
(void)({ const Value t287849 = p3_117850; ({ const Value t287850[] = {Value(0.0), Value(0.4), Value(0.5)}; invoke(t287849, NM(239), SITE(194214), t287850, uint32_t(3)); }); });
{ double n3_117851 = 0.0;
for (; (n3_117851 < 3.0); (n3_117851 = (n3_117851 + 1.0))) {
{
(void)({ const Value t287852 = p3_117850; ({ const Value t287853[] = {Value((-0.3)), Value((n3_117851 * 0.22)), Value(0.6), Value(0.21), TX(1915), G.INK14_6223, Value(0.08)}; invoke(t287852, NM(61), SITE(194215), t287853, uint32_t(7)); }); });
(void)({ const Value t287854 = p3_117850; ({ const Value t287855[] = {Value((-0.3)), Value(((n3_117851 * 0.22) + 0.05)), Value(0.6), Value(0.11), (truthy(double(i32(n3_117851) & i32(1.0))) ? TX(5818) : TX(4749)), Value(0.0)}; invoke(t287854, NM(61), SITE(194216), t287855, uint32_t(6)); }); });
(void)({ const Value t287856 = p3_117850; ({ const Value t287857[] = {Value((-0.13)), Value(((n3_117851 * 0.22) + 0.05)), Value(0.16), Value(0.11), (truthy(double(i32(n3_117851) & i32(1.0))) ? TX(4749) : TX(5818)), Value(0.0)}; invoke(t287856, NM(61), SITE(194217), t287857, uint32_t(6)); }); });
}
} }
(void)({ const Value t287858 = p3_117850; ({ const Value t287859[] = {TX(17157), Value(0.0), TX(1915), Value(0.05)}; invoke(t287858, NM(473), SITE(194218), t287859, uint32_t(4)); }); });
return undefined;
}
// function 183099
Value w21820(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118301 = c[0]; 
return ({ const Value t288744[] = {p2_118301}; call(G.creeper_2442, undefined, t288744, uint32_t(1)); });
}
// at 183320
Value w21890(const Call& c) { Globals& G = *now_; (void)c;   const Value k_118498 = c.fn->held_()[0]; const Value t0_118499 = c.fn->held_()[1]; const Value t1_118500 = c.fn->held_()[2]; const double a2_118496 = num(c.fn->held_()[3]);  Value t_118501 = c[0]; 
Value m3_118502 = ({ const Value t289276 = k_118498; ({ const Value t289277[] = {t_118501}; invoke(t289276, NM(81), SITE(195220), t289277, uint32_t(1)); }); });
return made(SHAPE(1014), {listed({m3_118502}), (truthy(({ const Value t289279 = ({ const Value t289278[] = {t_118501, Value((num(t0_118499) - 0.5)), add(t1_118500, Value(2.6))}; call(G.on10_6310, undefined, t289278, uint32_t(3)); }); !truthy(t289279) ? t289279 : m3_118502; })) ? listed({Value(function(w21891, "", 1, {m3_118502, Value(a2_118496)}, 2))}) : Value(array()))});
}
// room 183656
Value w21953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* kind3_118649 = box(c[0]); 
Value x_118650 = get(self, NM(2220), SITE(195537));
if (!truthy(get(self, NM(143), SITE(195538)))) {
{
(void)({ const Value t289654 = ({ const Value t289653 = x_118650; invoke(t289653, NM(4061), SITE(195539), nullptr, uint32_t(0)); }); set(self, NM(143), t289654, SITE(195540)); t289654; });
(void)({ Value t289657 = get(get(self, NM(143), SITE(195542)), NM(881), SITE(195543)); ({ const Value t289656 = ({ const Value t289655 = self; invoke(t289655, NM(881), SITE(195541), nullptr, uint32_t(0)); }); set(t289657, NM(114), t289656, SITE(195544)); t289656; }); });
(void)({ const Value t289658 = get(self, NM(143), SITE(195545)); ({ const Value t289659[] = {get(x_118650, NM(4051), SITE(195546))}; invoke(t289658, NM(4053), SITE(195547), t289659, uint32_t(1)); }); });
(void)({ const Value t289660 = get(self, NM(143), SITE(195548)); set(self, NM(845), t289660, SITE(195549)); t289660; });
if (truthy(get(x_118650, NM(4054), SITE(195550)))) {
{
Value m3_118651 = ({ const Value t289662 = ({ const Value t289661 = x_118650; invoke(t289661, NM(4054), SITE(195551), nullptr, uint32_t(0)); }); set(self, NM(845), t289662, SITE(195552)); t289662; });
(void)({ const double t289663 = (-14.0); set(get(m3_118651, NM(4055), SITE(195553)), NM(114), Value(t289663), SITE(195554)); t289663; });
(void)({ const double t289664 = 8.0; set(get(m3_118651, NM(250), SITE(195555)), NM(114), Value(t289664), SITE(195556)); t289664; });
(void)({ const double t289665 = 2.5; set(get(m3_118651, NM(2026), SITE(195557)), NM(114), Value(t289665), SITE(195558)); t289665; });
(void)({ const double t289666 = 0.004; set(get(m3_118651, NM(4056), SITE(195559)), NM(114), Value(t289666), SITE(195560)); t289666; });
(void)({ const double t289667 = 0.16; set(get(m3_118651, NM(4057), SITE(195561)), NM(114), Value(t289667), SITE(195562)); t289667; });
(void)({ const Value t289668 = m3_118651; ({ const Value t289669[] = {get(self, NM(143), SITE(195563))}; invoke(t289668, NM(4053), SITE(195564), t289669, uint32_t(1)); }); });
}
}
}
}
(void)(kind3_118649->v = ({ const Value t289670[] = {kind3_118649->v}; call(G.echoOf_6327, undefined, t289670, uint32_t(1)); }));
return ({ const Value t289672 = get(self, NM(1719), SITE(195565)); const Value t289673 = kind3_118649->v; Value t289671 = element(t289672, t289673); if (!truthy(t289671)) { t289671 = ({ const Value t289674 = Value(function(w21954, "", 0, {x_118650, Value(reinterpret_cast<uint64_t>(kind3_118649), 0), self}, 2)); call(t289674, undefined, nullptr, uint32_t(0)); }); put(t289672, t289673, t289671); } t289671; });
}
// load 183870
static Sleeper g21972(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value c2_118678 = c[0]; Value room9_118679 = c[1]; Value only2_118680 = c[2]; 
Box* miss_118689 = box();
Value get_118681 = Value(function(w21973, "get", 2, {}, 2)); Value I2_118682 = ({ const Value t289782 = self; Value t289781 = get(t289782, NM(4422), SITE(195677)); if (!truthy(t289781)) { t289781 = get((co_await Wait{({ const Value t289783[] = {add(get(self, NM(4421), SITE(195679)), TX(17280)), TX(17281)}; call(get_118681, undefined, t289783, uint32_t(2)); })}), NM(3996), SITE(195680)); set(t289782, NM(4422), t289781, SITE(195678)); } t289781; }); Value mine7_118684 = (truthy(only2_118680) ? ({ const Value t289785 = ({ Arr* t289784 = array(1); spread(t289784, only2_118680); Value{t289784}; }); ({ const Value t289786[] = {Value(function(w21976, "", 1, {I2_118682}, 2))}; invoke(t289785, NM(206), SITE(195681), t289786, uint32_t(1)); }); }) : ({ const Value t289787 = global(NM(50), SITE(195682)); ({ const Value t289788[] = {I2_118682}; invoke(t289787, NM(112), SITE(195683), t289788, uint32_t(1)); }); })); Value s2_118685 = get(self, NM(268), SITE(195684)); Value new__118686 = Value(function(w21977, "new_", 1, {self}, 2));
Value l_118687 = ({ const Value t289790 = ({ const Value t289789[] = {mine7_118684}; call(new__118686, undefined, t289789, uint32_t(1)); }); ({ const Value t289791[] = {Value(function(w21979, "", 2, {I2_118682}, 2))}; invoke(t289790, NM(78), SITE(195685), t289791, uint32_t(1)); }); }); Value put7_118688 = Value(function(w21980, "put7", 2, {c2_118678, Value(reinterpret_cast<uint64_t>(miss_118689), 0), self}, 2));
miss_118689->v = Value(0.0);
Value some2_118690 = Value(function(w21981, "some2", 0, {l_118687, c2_118678, get_118681, put7_118688, Value(reinterpret_cast<uint64_t>(miss_118689), 0), self}, 2));
(void)(co_await Wait{({ const Value t289792 = global(NM(3256), SITE(195686)); ({ const Value t289793[] = {listed({call(some2_118690, undefined, nullptr, uint32_t(0)), call(some2_118690, undefined, nullptr, uint32_t(0)), call(some2_118690, undefined, nullptr, uint32_t(0))})}; invoke(t289792, NM(292), SITE(195687), t289793, uint32_t(1)); }); })});
Value theirs2_118691 = ({ const Value t289796 = (truthy(only2_118680) ? ({ Arr* t289794 = array(1); spread(t289794, only2_118680); Value{t289794}; }) : ({ const Value t289795 = element(G.NEEDS_6341, room9_118679); truthy(t289795) ? t289795 : Value(array()); })); ({ const Value t289797[] = {Value(function(w21982, "", 1, {I2_118682}, 2))}; invoke(t289796, NM(70), SITE(195688), t289797, uint32_t(1)); }); });
if (truthy(({ const Value t289799 = ({ const Value t289798 = lengthOf(theirs2_118691, SITE(195689)); !truthy(t289798) ? t289798 : Value(!truthy(get(s2_118685, NM(2113), SITE(195690)))); }); !truthy(t289799) ? t289799 : get(s2_118685, NM(834), SITE(195691)); }))) {
(void)(co_await Wait{({ const Value t289800 = s2_118685; ({ const Value t289801[] = {({ const Value t289802 = get(s2_118685, NM(104), SITE(195692)); !t289802.none() ? t289802 : TX(49); })}; invoke(t289800, NM(834), SITE(195693), t289801, uint32_t(1)); }); })});
}
for (Walk t289803(({ const Value t289804[] = {({ const Value t289805 = theirs2_118691; ({ const Value t289806[] = {Value(function(w21983, "", 1, {s2_118685}, 2))}; invoke(t289805, NM(206), SITE(195694), t289806, uint32_t(1)); }); })}; call(new__118686, undefined, t289804, uint32_t(1)); })); t289803.next();) { Value n3_118711 = t289803.now();
if (equal(get(self, NM(2193), SITE(195695)), c2_118678)) {
{
Value b_118712 = (co_await Wait{({ const Value t289807 = s2_118685; ({ const Value t289808[] = {n3_118711}; invoke(t289807, NM(1329), SITE(195696), t289808, uint32_t(1)); }); })});
(void)({ const Value t289809[] = {n3_118711, ({ const Value t289814 = b_118712; !truthy(t289814) ? t289814 : (co_await Wait{({ const Value t289812 = f21974(({ const Value t289810 = b_118712; ({ const Value t289811[] = {Value(0.0)}; invoke(t289810, NM(74), SITE(195697), t289811, uint32_t(1)); }); }), c2_118678); ({ const Value t289813[] = {Value(function(w21984, "", 0, {}, 2))}; invoke(t289812, NM(2830), SITE(195698), t289813, uint32_t(1)); }); })}); })}; call(put7_118688, undefined, t289809, uint32_t(2)); });
}
} else {
(void)({ const Value t289815 = get(self, NM(2269), SITE(195699)); ({ const Value t289816[] = {n3_118711}; invoke(t289815, NM(115), SITE(195700), t289816, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t289817 = miss_118689->v; !truthy(t289817) ? t289817 : Value(equal(get(self, NM(2193), SITE(195701)), c2_118678)); }))) {
throw Thrown{({ const Value t289818[] = {add(miss_118689->v, TX(17282))}; construct(global(NM(1619), SITE(195702)), t289818, uint32_t(1)); })};
}
co_return undefined;
}
Value w21972(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21972(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 184572
Value w22076(const Call& c) { (void)c;   const Value R6_118963 = c.fn->held_()[0]; const Value G23_118961 = c.fn->held_()[1]; const double up6_118969 = num(c.fn->held_()[2]); const Value a2_118965 = c.fn->held_()[3];  Value p2_119010 = c[0]; 
return ({ const Value t291174 = R6_118963; ({ const Value t291175[] = {p2_119010, G23_118961, Value(up6_118969), a2_118965}; invoke(t291174, NM(1851), SITE(197031), t291175, uint32_t(4)); }); });
}
// sound 184794
Value w22120(const Call& c) { (void)c;   const Value snd_119138 = c.fn->held_()[0];  Value q2_119141 = restArgs(c, 0); 
return ({ const Value t291460 = snd_119138; ({ Arr* t291461 = array(1); spread(t291461, q2_119141); const Value t291461r = invoke(t291460, NM(1112), SITE(197330), t291461->a, uint32_t(t291461->n)); keep(t291461); t291461r; }); });
}
// function 184832
Value w22131(const Call& c) { (void)c;   const Value c2_119153 = c.fn->held_()[0];  Value q2_119159 = c[0]; 
return Value(({ Value t291553 = get(q2_119159, NM(532), SITE(197423)); equal(t291553, get(c2_119153, NM(532), SITE(197424))); }));
}
// over23 185176
Value w22201(const Call& c) { (void)c;     Value p_119341 = c[0]; Value x_119342 = c[1]; Value y_119343 = c[2]; Value what_119344 = c[3]; 
return (equal(what_119344, TX(3344)) ? ({ const Value t291941 = p_119341; ({ const Value t291942[] = {x_119342, y_119343, Value(function(w22202, "", 1, {}, 2))}; invoke(t291941, NM(638), SITE(197787), t291942, uint32_t(3)); }); }) : ({ const Value t291943 = p_119341; ({ const Value t291944[] = {x_119342, y_119343, Value(function(w22204, "", 1, {}, 2))}; invoke(t291943, NM(638), SITE(197788), t291944, uint32_t(3)); }); }));
}
// cam 186108
Value w22332(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119796 = c[0]; 
Value l_119797 = ({ const Value t292979 = G.lot3_6461; ({ const Value t292980[] = {c2_119796}; invoke(t292979, NM(1032), SITE(198419), t292980, uint32_t(1)); }); }); Value e_119798 = ({ const Value t292981 = G.lot3_6461; ({ const Value t292982[] = {l_119797}; invoke(t292981, NM(101), SITE(198420), t292982, uint32_t(1)); }); }); double f3_119799 = Jmin(1.0, ({ Value t292983 = get(c2_119796, NM(296), SITE(198421)); (num(t292983) / num(add(e_119798, Value(2.4)))); }));
if (truthy(get(c2_119796, NM(433), SITE(198422)))) {
return made(SHAPE(288), {Value((num(e_119798) / 2.0)), Value(f3_119799)});
}
Value at19_119800 = ({ const Value t292984 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t292985[] = {Value(function(w22333, "", 2, {l_119797, c2_119796}, 2)), Value(0.0)}; invoke(t292984, NM(132), SITE(198423), t292985, uint32_t(2)); }); }); Value u_119801 = ({ const Value t292986[] = {get(c2_119796, NM(174), SITE(198424)), Value((G.SIGN3_6459 + 0.1)), Value((G.SIGN3_6459 + 1.9))}; call(G.st3_6424, undefined, t292986, uint32_t(3)); }); double z_119802 = Jmax(0.6, f3_119799);
return made(SHAPE(288), {({ const Value t292987[] = {at19_119800, ({ const Value t292988[] = {Value((num(get(element(l_119797, 3.0), NM(302), SITE(198425))) - 0.6)), Value(0.0), e_119798}; call(G.clamp59_6421, undefined, t292988, uint32_t(3)); }), u_119801}; call(G.mix31_6422, undefined, t292987, uint32_t(3)); }), ({ const Value t292989[] = {Value(1.0), Value(z_119802), u_119801}; call(G.mix31_6422, undefined, t292989, uint32_t(3)); })});
}
// cam 186279
Value w22357(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119891 = c[0]; 
return made(SHAPE(288), {Value((truthy(get(c2_119891, NM(433), SITE(198615))) ? 0.0 : ({ double t293281 = (1.1 * num(({ const Value t293279[] = {get(c2_119891, NM(174), SITE(198613)), Value(3.4), Value(G.STOP2_6464)}; call(G.st3_6424, undefined, t293279, uint32_t(3)); }))); (t293281 * (1.0 - num(({ const Value t293280[] = {get(c2_119891, NM(174), SITE(198614)), Value((G.GO4_6466 + 0.4)), Value((G.OFF4_6467 - 0.4))}; call(G.st3_6424, undefined, t293280, uint32_t(3)); })))); }))), Value(1.0)});
}
// function 187680
Value w22532(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120622 = c.fn->held_()[0];  Value p2_120623 = c[0]; 
(void)({ const Value t295269 = p2_120623; ({ const Value t295270[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t295269, NM(239), SITE(200272), t295270, uint32_t(4)); }); });
(void)({ const Value t295271 = p2_120623; ({ const Value t295272[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.02), Value(0.09)})}), TX(6575)}; invoke(t295271, NM(124), SITE(200273), t295272, uint32_t(2)); }); });
(void)({ const Value t295273 = p2_120623; ({ const Value t295274[] = {Value((-0.092)), Value(0.002), Value(0.184), Value(0.128), ({ const Value t295275 = p2_120623; ({ const Value t295276[] = {Value((-0.09)), Value(0.0), Value(0.09), Value(0.13), listed({Value(0.0), TX(17745)}), listed({Value(0.5), TX(17746)}), listed({Value(1.0), TX(17747)})}; invoke(t295275, NM(127), SITE(200274), t295276, uint32_t(7)); }); }), Value(1.0), Value(0.003)}; invoke(t295273, NM(61), SITE(200275), t295274, uint32_t(7)); }); });
(void)({ const Value t295277 = p2_120623; ({ const Value t295278[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), TX(17748), G.INK19_6502, Value(0.0), Value(0.0016)}; invoke(t295277, NM(61), SITE(200276), t295278, uint32_t(8)); }); });
(void)({ const Value t295279 = p2_120623; ({ const Value t295280[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), Value(function(w22533, "", 1, {q2_120622}, 2))}; invoke(t295279, NM(121), SITE(200277), t295280, uint32_t(5)); }); });
(void)({ const Value t295281 = p2_120623; ({ const Value t295282[] = {listed({listed({Value((-0.07)), Value(0.11)}), listed({Value((-0.03)), Value(0.11)})}), TX(1912), Value(0.003)}; invoke(t295281, NM(117), SITE(200278), t295282, uint32_t(3)); }); });
(void)({ const Value t295283 = p2_120623; ({ const Value t295284[] = {listed({listed({Value((-0.07)), Value(0.102)}), listed({Value((-0.05)), Value(0.102)})}), TX(14048), Value(0.003)}; invoke(t295283, NM(117), SITE(200279), t295284, uint32_t(3)); }); });
return undefined;
}
// j 187983
double f22571(double i_120763, Value n3_120754, Value W9_120758) { Globals& G = *now_; 
return (((num(({ const Value t295694[] = {Value(i_120763), n3_120754, Value(7.0)}; call(G.hash_268, undefined, t295694, uint32_t(3)); })) - 0.5) * num(W9_120758)) * 0.12);
}
// garden 187987
Value w22572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_120767 = std::ceil(({ Value t295695 = element(G.PANE3_6532, 2.0); (num(t295695) * num(get(self, NM(152), SITE(200561)))); })); double h4_120768 = std::ceil(({ Value t295696 = element(G.PANE3_6532, 3.0); (num(t295696) * num(get(self, NM(152), SITE(200562)))); })); double g_120769 = ({ const double t295697 = (w_120767 / G.ACROSS_6533); set(self, NM(127), Value(t295697), SITE(200563)); t295697; }); Value bare6_120771 = ({ const Value t295698 = f22573(w_120767, h4_120768); set(self, NM(294), t295698, SITE(200564)); t295698; }); Value snow2_120772 = ({ const Value t295699 = f22573(w_120767, h4_120768); set(self, NM(486), t295699, SITE(200565)); t295699; }); Value b_120773 = ({ const Value t295700 = get(G.PLACES8_6471, NM(3233), SITE(200566)); ({ const Value t295701[] = {Value(G.ACROSS_6533)}; invoke(t295700, NM(488), SITE(200567), t295701, uint32_t(1)); }); }); Value W9_120775 = TX(17804);
(void)f22574(bare6_120771, Value(function(w22575, "", 1, {b_120773}, 2)), g_120769, w_120767, h4_120768);
if (truthy(get(get(self, NM(473), SITE(200568)), NM(3462), SITE(200569)))) {
{
Value sky3_120780 = ({ const Value t295702 = f22573(w_120767, h4_120768); set(self, NM(149), t295702, SITE(200570)); t295702; }); Value q2_120781 = ({ const Value t295705 = ({ const Value t295703 = bare6_120771; ({ const Value t295704[] = {TX(20)}; invoke(t295703, NM(43), SITE(200571), t295704, uint32_t(1)); }); }); ({ const Value t295706[] = {Value(0.0), Value(0.0), Value(w_120767), Value(h4_120768)}; invoke(t295705, NM(242), SITE(200572), t295706, uint32_t(4)); }); }); Value z_120782 = get(q2_120781, NM(235), SITE(200573)); Value tone3_120783 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double j_120784 = 0.0;
for (; (j_120784 < h4_120768); (j_120784 = (j_120784 + 1.0))) {
{
Value row9_120785 = Value(array());
{ double i_120789 = 0.0;
for (; (i_120789 < w_120767); (i_120789 = (i_120789 + 1.0))) {
(void)({ const Value t295709 = row9_120785; ({ const Value t295710[] = {Value((({ double t295711 = (j_120784 * w_120767); (t295711 + i_120789); }) * 4.0))}; invoke(t295709, NM(2), SITE(200574), t295710, uint32_t(1)); }); });
} }
Value lum2_120786 = ({ const Value t295714 = ({ const Value t295712 = row9_120785; ({ const Value t295713[] = {Value(function(w22576, "", 1, {z_120782}, 2))}; invoke(t295712, NM(16), SITE(200575), t295713, uint32_t(1)); }); }); ({ const Value t295715[] = {Value(function(w22577, "", 2, {}, 2))}; invoke(t295714, NM(78), SITE(200576), t295715, uint32_t(1)); }); }); Value top3_120787 = element(lum2_120786, double(i32((w_120767 * 0.97)) | i32(0.0))); Value o_120788 = ({ const Value t295716 = row9_120785; ({ const Value t295717[] = {Value(function(w22578, "", 1, {z_120782, top3_120787}, 2))}; invoke(t295716, NM(208), SITE(200577), t295717, uint32_t(1)); }); });
if ((j_120784 < (h4_120768 * 0.5))) {
{ double c2_120794 = 0.0;
for (; (c2_120794 < 3.0); (c2_120794 = (c2_120794 + 1.0))) {
(void)({ double t295720 = c2_120794; ({ const Value t295719 = element(z_120782, add(o_120788, Value(c2_120794))); put(tone3_120783, Value(t295720), t295719); t295719; }); });
} }
}
for (Walk t295721(row9_120785); t295721.next();) { Value o2_120795 = t295721.now();
{
double far8_120796 = ({ double t295726 = ({ double t295724 = std::fabs(({ Value t295722 = element(z_120782, o2_120795); (num(t295722) - num(element(tone3_120783, 0.0))); })); (t295724 + std::fabs(({ Value t295723 = element(z_120782, add(o2_120795, Value(1.0))); (num(t295723) - num(element(tone3_120783, 1.0))); }))); }); (t295726 + std::fabs(({ Value t295725 = element(z_120782, add(o2_120795, Value(2.0))); (num(t295725) - num(element(tone3_120783, 2.0))); }))); });
(void)({ Value t295729 = add(o2_120795, Value(3.0)); ({ const double t295728 = ((j_120784 < (h4_120768 * 0.62)) ? (num(({ const Value t295727[] = {Value(((far8_120796 - 14.0) / 40.0))}; call(G.clamp62_6528, undefined, t295727, uint32_t(1)); })) * 255.0) : 255.0); put(z_120782, t295729, Value(t295728)); t295728; }); });
}
}
}
} }
(void)({ const Value t295732 = ({ const Value t295730 = sky3_120780; ({ const Value t295731[] = {TX(20)}; invoke(t295730, NM(43), SITE(200578), t295731, uint32_t(1)); }); }); ({ const Value t295733[] = {q2_120781, Value(0.0), Value(0.0)}; invoke(t295732, NM(243), SITE(200579), t295733, uint32_t(3)); }); });
}
}
(void)f22574(snow2_120772, Value(function(w22579, "", 1, {W9_120775, b_120773}, 2)), g_120769, w_120767, h4_120768);
return undefined;
}
// sheeted 188388
Value w22630(const Call& c) { Globals& G = *now_; (void)c;     Value me_121089 = c[0]; Value q2_121090 = c[1]; Value k_121091 = c[2]; 
Value key7_121092 = add(add(TX(17866), get(q2_121090, NM(532), SITE(200891))), k_121091);
if (truthy(element(me_121089, key7_121092))) {
return element(me_121089, key7_121092);
}
double w_121093 = std::ceil((num(add(({ const Value t296329[] = {q2_121090}; call(G.long3_6561, undefined, t296329, uint32_t(1)); }), Value(0.6))) * num(k_121091))); double h4_121094 = std::ceil((2.4 * num(k_121091))); Value c2_121095 = ({ const Value t296330 = global(NM(50), SITE(200892)); ({ const Value t296331[] = {({ const Value t296332 = global(NM(5), SITE(200893)); ({ const Value t296333[] = {TX(19)}; invoke(t296332, NM(41), SITE(200894), t296333, uint32_t(1)); }); }), made(SHAPE(726), {Value(w_121093), Value(h4_121094)})}; invoke(t296330, NM(55), SITE(200895), t296331, uint32_t(2)); }); }); Value x_121096 = ({ const Value t296334 = c2_121095; ({ const Value t296335[] = {TX(20)}; invoke(t296334, NM(43), SITE(200896), t296335, uint32_t(1)); }); }); Value p_121097 = ({ const Value t296336[] = {x_121096, k_121091}; construct(G.Pen8_6547, t296336, uint32_t(2)); });

(void)f22631(p_121097, w_121093, h4_121094, k_121091, q2_121090);
(void)({ const Value t296337 = TX(8167); set(x_121096, NM(468), t296337, SITE(200897)); t296337; });
(void)({ const Value t296338 = TX(17867); set(x_121096, NM(27), t296338, SITE(200898)); t296338; });
(void)({ const Value t296339 = x_121096; ({ const Value t296340[] = {Value(0.0), Value(0.0), Value(w_121093), Value(h4_121094)}; invoke(t296339, NM(46), SITE(200899), t296340, uint32_t(4)); }); });
(void)({ const Value t296341 = TX(494); set(x_121096, NM(468), t296341, SITE(200900)); t296341; });
Value g_121099 = ({ const Value t296342 = x_121096; ({ const Value t296343[] = {Value(0.0), Value((h4_121094 * 0.2)), Value(0.0), Value(h4_121094)}; invoke(t296342, NM(301), SITE(200901), t296343, uint32_t(4)); }); });
(void)({ const Value t296344 = g_121099; ({ const Value t296345[] = {Value(0.0), TX(17868)}; invoke(t296344, NM(45), SITE(200902), t296345, uint32_t(2)); }); });
(void)({ const Value t296346 = g_121099; ({ const Value t296347[] = {Value(0.5), TX(17869)}; invoke(t296346, NM(45), SITE(200903), t296347, uint32_t(2)); }); });
(void)({ const Value t296348 = g_121099; ({ const Value t296349[] = {Value(1.0), TX(17870)}; invoke(t296348, NM(45), SITE(200904), t296349, uint32_t(2)); }); });
(void)({ const Value t296350 = g_121099; set(x_121096, NM(27), t296350, SITE(200905)); t296350; });
(void)({ const Value t296351 = x_121096; ({ const Value t296352[] = {Value(0.0), Value(0.0), Value(w_121093), Value(h4_121094)}; invoke(t296351, NM(46), SITE(200906), t296352, uint32_t(4)); }); });
(void)({ const Value t296353 = p_121097; ({ const Value t296354[] = {Value(0.0), Value(h4_121094), Value(function(w22633, "", 1, {Value(w_121093), k_121091}, 2))}; invoke(t296353, NM(81), SITE(200907), t296354, uint32_t(3)); }); });
(void)({ const Value t296355 = TX(493); set(x_121096, NM(468), t296355, SITE(200908)); t296355; });
Value o_121100 = ({ const Value t296356 = global(NM(50), SITE(200909)); ({ const Value t296357[] = {({ const Value t296358 = global(NM(5), SITE(200910)); ({ const Value t296359[] = {TX(19)}; invoke(t296358, NM(41), SITE(200911), t296359, uint32_t(1)); }); }), made(SHAPE(726), {Value(w_121093), Value(h4_121094)})}; invoke(t296356, NM(55), SITE(200912), t296357, uint32_t(2)); }); }); Value y_121101 = ({ const Value t296360 = o_121100; ({ const Value t296361[] = {TX(20)}; invoke(t296360, NM(43), SITE(200913), t296361, uint32_t(1)); }); });
{ double i_121108 = 0.0;
for (; (i_121108 < 12.0); (i_121108 = (i_121108 + 1.0))) {
(void)({ const Value t296363 = y_121101; ({ const Value t296364[] = {c2_121095, Value((std::cos((({ double t296365 = i_121108; (t296365 * num(G.TAU87_6548)); }) / 12.0)) * 1.7)), Value((std::sin((({ double t296366 = i_121108; (t296366 * num(G.TAU87_6548)); }) / 12.0)) * 1.7))}; invoke(t296363, NM(47), SITE(200914), t296364, uint32_t(3)); }); });
} }
(void)({ const Value t296367 = TX(8167); set(y_121101, NM(468), t296367, SITE(200915)); t296367; });
(void)({ const Value t296368 = G.INK21_6549; set(y_121101, NM(27), t296368, SITE(200916)); t296368; });
(void)({ const Value t296369 = y_121101; ({ const Value t296370[] = {Value(0.0), Value(0.0), Value(w_121093), Value(h4_121094)}; invoke(t296369, NM(46), SITE(200917), t296370, uint32_t(4)); }); });
(void)({ const Value t296371 = TX(493); set(y_121101, NM(468), t296371, SITE(200918)); t296371; });
(void)({ const Value t296372 = y_121101; ({ const Value t296373[] = {c2_121095, Value(0.0), Value(0.0)}; invoke(t296372, NM(47), SITE(200919), t296373, uint32_t(3)); }); });
return ({ const Value t296374 = o_121100; put(me_121089, key7_121092, t296374); t296374; });
}
// back 188432
Value w22635(const Call& c) { Globals& G = *now_; (void)c;     Value p_121114 = c[0]; Value w_121115 = c[1]; Value h4_121116 = c[2]; 
(void)({ const Value t296389[] = {p_121114, w_121115, h4_121116, TX(17874), TX(17875)}; call(G.night10_6568, undefined, t296389, uint32_t(5)); });
{ double i_121117 = 0.0;
for (; (i_121117 < 16.0); (i_121117 = (i_121117 + 1.0))) {
(void)({ const Value t296391 = p_121114; ({ const Value t296392[] = {Value((i_121117 * 0.8)), Value((0.5 + (0.4 * num(({ const Value t296393[] = {Value(1.0), Value(i_121117)}; call(G.hash_268, undefined, t296393, uint32_t(2)); }))))), Value((0.5 + (0.3 * num(({ const Value t296394[] = {Value(2.0), Value(i_121117)}; call(G.hash_268, undefined, t296394, uint32_t(2)); }))))), TX(17876), Value(0.0)}; invoke(t296391, NM(171), SITE(200926), t296392, uint32_t(5)); }); });
} }
{ double i_121118 = 0.0;
for (; (i_121118 < 9.0); (i_121118 = (i_121118 + 1.0))) {
(void)({ const Value t296396 = p_121114; ({ const Value t296397[] = {Value(({ double t296399 = (0.6 + (i_121118 * 1.2)); (t296399 + (0.5 * num(({ const Value t296398[] = {Value(3.0), Value(i_121118)}; call(G.hash_268, undefined, t296398, uint32_t(2)); })))); })), Value((0.95 + (0.3 * num(({ const Value t296400[] = {Value(4.0), Value(i_121118)}; call(G.hash_268, undefined, t296400, uint32_t(2)); }))))), Value(0.05), Value(0.05), (truthy(Jmod(i_121118, 3.0)) ? TX(4419) : TX(17877)), Value(0.0)}; invoke(t296396, NM(61), SITE(200927), t296397, uint32_t(6)); }); });
} }
(void)({ const Value t296401 = p_121114; ({ const Value t296402[] = {Value((-0.1)), Value(0.3), add(w_121115, Value(0.2)), Value(0.32), TX(17878), Value(0.0)}; invoke(t296401, NM(61), SITE(200928), t296402, uint32_t(6)); }); });
(void)({ const Value t296403[] = {p_121114, w_121115, TX(17879), Value(0.34)}; call(G.tarmac2_6570, undefined, t296403, uint32_t(4)); });
(void)({ const Value t296404 = p_121114; ({ const Value t296405[] = {Value((-0.1)), Value(0.3), add(w_121115, Value(0.2)), Value(0.025), TX(2716), Value(0.0)}; invoke(t296404, NM(61), SITE(200929), t296405, uint32_t(6)); }); });
{ double a2_121119 = 0.3;
for (; less(Value(a2_121119), w_121115, 0); (void)(a2_121119 = (a2_121119 + 1.35))) {
(void)({ const Value t296407 = p_121114; ({ const Value t296408[] = {Value(a2_121119), Value(0.34), Value(0.07), Value(0.44), TX(5024)}; invoke(t296407, NM(61), SITE(200930), t296408, uint32_t(5)); }); });
} }
(void)({ const Value t296409 = p_121114; ({ const Value t296410[] = {Value((-0.1)), Value(0.62), add(w_121115, Value(0.2)), Value(0.17), ({ const Value t296411 = p_121114; ({ const Value t296412[] = {Value(0.0), Value(0.62), Value(0.0), Value(0.79), listed({Value(0.0), TX(5024)}), listed({Value(0.5), TX(4613)}), listed({Value(1.0), TX(1831)})}; invoke(t296411, NM(127), SITE(200931), t296412, uint32_t(7)); }); })}; invoke(t296409, NM(61), SITE(200932), t296410, uint32_t(5)); }); });
(void)({ const Value t296413 = p_121114; ({ const Value t296414[] = {Value((-0.1)), Value(0.695), add(w_121115, Value(0.2)), Value(0.02), TX(1842), Value(0.0)}; invoke(t296413, NM(61), SITE(200933), t296414, uint32_t(6)); }); });
(void)({ const Value t296415 = p_121114; ({ const Value t296416[] = {Value(0.42), Value(0.3), Value(0.07), Value(1.5), TX(4471)}; invoke(t296415, NM(61), SITE(200934), t296416, uint32_t(5)); }); });
(void)({ const Value t296417 = p_121114; ({ const Value t296418[] = {Value(1.12), Value(0.3), Value(0.07), Value(1.5), TX(4471)}; invoke(t296417, NM(61), SITE(200935), t296418, uint32_t(5)); }); });
(void)({ const Value t296419 = p_121114; ({ const Value t296420[] = {Value(0.2), Value(1.35), Value(1.2), Value(0.72), TX(17830), G.INK21_6549, Value(0.04)}; invoke(t296419, NM(61), SITE(200936), t296420, uint32_t(7)); }); });
(void)({ const Value t296421 = p_121114; ({ const Value t296422[] = {Value(0.25), Value(1.4), Value(1.1), Value(0.62), Value(0.0), TX(4474), Value(0.03), Value(0.02)}; invoke(t296421, NM(61), SITE(200937), t296422, uint32_t(8)); }); });
(void)({ const Value t296423 = p_121114; ({ const Value t296424[] = {TX(17880), Value(0.8), Value(1.6), Value(0.3), TX(17881)}; invoke(t296423, NM(174), SITE(200938), t296424, uint32_t(5)); }); });
return undefined;
}
// function 188455
Value w22637(const Call& c) { Globals& G = *now_; (void)c;   const double C7_121113 = num(c.fn->held_()[0]); const Value q2_121109 = c.fn->held_()[1];  Value p2_121128 = c[0]; 
(void)({ const Value t296469 = p2_121128; ({ const Value t296470[] = {Value((-2.35)), Value(0.16), Value(4.7), Value(0.13), TX(1842)}; invoke(t296469, NM(61), SITE(200957), t296470, uint32_t(5)); }); });
{ double a2_121129 = (-2.2);
for (; (a2_121129 < 2.2); (void)(a2_121129 = (a2_121129 + 0.5))) {
(void)({ const Value t296472 = p2_121128; ({ const Value t296473[] = {Value(a2_121129), Value(0.19), Value(0.3), Value(0.04), ((a2_121129 > 1.6) ? TX(17888) : TX(948)), Value(0.0)}; invoke(t296472, NM(61), SITE(200958), t296473, uint32_t(6)); }); });
} }
(void)({ const Value t296474 = p2_121128; ({ const Value t296475[] = {listed({listed({Value(2.3), Value(0.2)}), listed({Value(3.35), Value(0.1)}), listed({Value(3.35), Value(0.17)}), listed({Value(2.3), Value(0.28)})}), TX(12076)}; invoke(t296474, NM(124), SITE(200959), t296475, uint32_t(2)); }); });
(void)({ const Value t296476 = p2_121128; ({ const Value t296477[] = {Value(3.1), Value((-0.24)), Value(0.05), Value(0.4), TX(1831)}; invoke(t296476, NM(61), SITE(200960), t296477, uint32_t(5)); }); });
if (truthy(C7_121113)) {
(void)({ const Value t296478[] = {p2_121128, get(q2_121109, NM(2938), SITE(200961)), Value((-0.15)), Value(1.0), Value(object()), Value(0.29)}; call(G.auto_6563, undefined, t296478, uint32_t(6)); });
} else {
{
for (Walk t296479(listed({Value((-2.3)), Value(2.28)})); t296479.next();) { Value a2_121130 = t296479.now();
(void)({ const Value t296480 = p2_121128; ({ const Value t296481[] = {a2_121130, Value(0.28), Value(0.05), Value(0.5), TX(1842)}; invoke(t296480, NM(61), SITE(200962), t296481, uint32_t(5)); }); });
}
}
}
return undefined;
}
// table9 190038
Value w22868(const Call& c) { (void)c;     Value p_121808 = c[0]; Value a2_121809 = c[1]; Value w_121810 = c[2]; Value t298168 = c[3]; if (t298168.undef()) t298168 = Value(0.74); Value y_121811 = t298168; Value t298169 = c[4]; if (t298169.undef()) t298169 = TX(17859); Value c2_121812 = t298169; 
(void)({ const Value t298170 = p_121808; ({ const Value t298171[] = {a2_121809, Value((num(y_121811) - 0.05)), w_121810, Value(0.05), ({ const Value t298172 = p_121808; ({ const Value t298173[] = {Value(0.0), Value((num(y_121811) - 0.05)), Value(0.0), y_121811, listed({Value(0.0), TX(17723)}), listed({Value(1.0), TX(17721)})}; invoke(t298172, NM(127), SITE(201716), t298173, uint32_t(6)); }); })}; invoke(t298170, NM(61), SITE(201717), t298171, uint32_t(5)); }); });
for (Walk t298174(listed({Value(0.06), Value((num(w_121810) - 0.13))})); t298174.next();) { Value x_121813 = t298174.now();
(void)({ const Value t298175 = p_121808; ({ const Value t298176[] = {add(a2_121809, x_121813), Value(0.0), Value(0.07), Value((num(y_121811) - 0.05)), c2_121812}; invoke(t298175, NM(61), SITE(201718), t298176, uint32_t(5)); }); });
}
return undefined;
}
// function 190098
Value w22875(const Call& c) { Globals& G = *now_; (void)c;     Value __121850 = c[0]; Value i_121851 = c[1]; 
return listed({Value(({ double t298293 = (3.05 + (0.012 * num(({ const Value t298292[] = {Value((num(i_121851) * 1.7))}; call(G.sin12_6607, undefined, t298292, uint32_t(1)); })))); (t298293 - (0.2 * Jpow((num(i_121851) / 60.0), 2.0))); })), Value((1.25 - (num(i_121851) * 0.021)))});
}
// function 190473
Value w22942(const Call& c) { (void)c;   const Value q3_122010 = c.fn->held_()[0];  Value p2_122012 = c[0]; 
(void)({ const Value t298824 = p2_122012; ({ const Value t298825[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(18241)}; invoke(t298824, NM(61), SITE(202037), t298825, uint32_t(5)); }); });
if (!equal(get(q3_122010, NM(1137), SITE(202038)), TX(4247))) {
(void)({ const Value t298826 = p2_122012; ({ const Value t298827[] = {Value(0.5), Value(1.05), Value(function(w22943, "", 1, {}, 2))}; invoke(t298826, NM(638), SITE(202039), t298827, uint32_t(3)); }); });
}
if (equal(get(q3_122010, NM(1137), SITE(202040)), TX(2329))) {
{
(void)({ const Value t298828 = p2_122012; ({ const Value t298829[] = {Value(0.09), Value(1.42), Value(0.68), Value(0.28), TX(18122)}; invoke(t298828, NM(61), SITE(202041), t298829, uint32_t(5)); }); });
(void)({ const Value t298830 = p2_122012; ({ const Value t298831[] = {TX(18248), Value(0.43), Value(1.49), Value(0.17), TX(4133)}; invoke(t298830, NM(174), SITE(202042), t298831, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t298834 = ({ const Value t298832 = q3_122010; ({ const Value t298833[] = {TX(2299), TX(2329)}; invoke(t298832, NM(4468), SITE(202043), t298833, uint32_t(2)); }); }); !truthy(t298834) ? t298834 : Value(!equal(get(q3_122010, NM(1137), SITE(202044)), TX(2329))); }))) {
(void)({ const Value t298835 = p2_122012; ({ const Value t298836[] = {Value(1.55), Value(1.05), Value(function(w22944, "", 1, {}, 2))}; invoke(t298835, NM(638), SITE(202045), t298836, uint32_t(3)); }); });
}
return undefined;
}
// back 190512
Value w22952(const Call& c) { Globals& G = *now_; (void)c;     Value p_122028 = c[0]; Value w_122029 = c[1]; Value h4_122030 = c[2]; 
(void)({ const Value t298865[] = {p_122028, w_122029, h4_122030, TX(18176), TX(18254)}; call(G.night10_6568, undefined, t298865, uint32_t(5)); });
(void)({ const Value t298866[] = {p_122028, Value(0.9), Value(3.0), Value(1.2)}; call(G.cloud_6615, undefined, t298866, uint32_t(4)); });
(void)({ const Value t298867[] = {p_122028, w_122029, Value(0.7)}; call(G.hills4_6613, undefined, t298867, uint32_t(3)); });
(void)({ const Value t298868[] = {p_122028, w_122029, Value(0.6)}; call(G.trees2_6614, undefined, t298868, uint32_t(3)); });
(void)({ const Value t298869 = p_122028; ({ const Value t298870[] = {Value((-0.1)), Value(0.2), add(w_122029, Value(0.2)), Value(0.46), TX(17838), Value(0.0)}; invoke(t298869, NM(61), SITE(202057), t298870, uint32_t(6)); }); });
(void)({ const Value t298871[] = {p_122028, w_122029, Value(0.22), TX(18255), TX(18256), Value(50.0)}; call(G.grass2_6612, undefined, t298871, uint32_t(6)); });
(void)({ const Value t298872[] = {p_122028, Value(1.25), Value(0.04), Value(1.02), made(SHAPE(1018), {Value(1.0)})}; call(G.tower5_6624, undefined, t298872, uint32_t(5)); });
(void)({ const Value t298873 = p_122028; ({ const Value t298874[] = {listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.1)})}), TX(1842), Value(0.07)}; invoke(t298873, NM(496), SITE(202058), t298874, uint32_t(3)); }); });
(void)({ const Value t298875 = p_122028; ({ const Value t298876[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(2.1)})}), TX(1842), Value(0.07)}; invoke(t298875, NM(496), SITE(202059), t298876, uint32_t(3)); }); });
(void)({ const Value t298877 = p_122028; ({ const Value t298878[] = {Value(3.35), Value(1.95), Value(1.8), Value(0.92), TX(5879), G.INK22_6604, Value(0.04)}; invoke(t298877, NM(61), SITE(202060), t298878, uint32_t(7)); }); });
(void)({ const Value t298879 = p_122028; ({ const Value t298880[] = {TX(18257), Value(3.5), Value(2.66), Value(0.12), TX(4471), TX(13), Value(600.0)}; invoke(t298879, NM(174), SITE(202061), t298880, uint32_t(7)); }); });
(void)({ const Value t298881 = p_122028; ({ const Value t298882[] = {TX(18258), Value(4.25), Value(2.1), Value(0.52), TX(18259), TX(11), Value(600.0)}; invoke(t298881, NM(174), SITE(202062), t298882, uint32_t(7)); }); });
return undefined;
}
// now3 191185
Value w23055(const Call& c) { (void)c;     Value q2_122279 = c[0]; Value t_122280 = c[1]; 
return Value((!truthy(get(q2_122279, NM(1137), SITE(202402))) ? (-1.0) : (truthy(get(q2_122279, NM(757), SITE(202401))) ? 99.0 : (num(t_122280) - num(get(q2_122279, NM(4471), SITE(202400)))))));
}
// has 192111
Value w23255(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_122898 = c[0]; 
return Value(!!truthy(({ Value t301173; t301173 = ({ const Value t301174 = get(self, NM(234), SITE(203149)); if (t301174.none()) goto L301172; ({ const Value t301175[] = {who3_122898}; invoke(t301174, NM(84), SITE(203150), t301175, uint32_t(1)); }); }); L301172: t301173; })));
}
// at19 192168
Value w23263(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_122945 = c.fn->held_()[0];  Value f3_122947 = c[0]; 
return ({ const Value t301285 = p_122945; ({ const Value t301286[] = {Value(0.0), get(self, NM(368), SITE(203259)), f3_122947}; invoke(t301285, NM(81), SITE(203260), t301286, uint32_t(3)); }); });
}
// function 192473
Value w23303(const Call& c) { (void)c;     const Value t301673 = listOf(c[0]); Value a2_123029 = element(t301673, 0.0); Value b_123030 = element(t301673, 1.0); 
return glue({({ const Value t301674 = a2_123029; ({ const Value t301675[] = {Value(1.0)}; invoke(t301674, NM(437), SITE(203677), t301675, uint32_t(1)); }); }), TX(1), ({ const Value t301676 = b_123030; ({ const Value t301677[] = {Value(1.0)}; invoke(t301676, NM(437), SITE(203678), t301677, uint32_t(1)); }); })});
}
// folk3 192593
Value w23341(const Call& c) { Globals& G = *now_; (void)c;     Value p_123150 = c[0]; Value a2_123151 = c[1]; Value n3_123152 = c[2]; Value o_123153 = c[3]; Value t302017 = c[4]; if (t302017.undef()) t302017 = Value(0.0); Value y_123154 = t302017; 
return ({ const Value t302018[] = {p_123150, a2_123151, TX(3637), ({ Obj* t302019 = object(3); copyInto(t302019, ({ Value t302020 = G.FOLK2_6712; element(t302020, Jmod(num(n3_123152), 5.0)); })); copyInto(t302019, o_123153); t302019->put(NM(174), ({ Value t302022 = ({ const Value t302021 = get(o_123153, NM(174), SITE(204041)); truthy(t302021) ? t302021 : Value(0.0); }); add(t302022, Value((num(n3_123152) * 1.9))); })); Value{t302019}; }), y_123154}; call(G.man2_6559, undefined, t302018, uint32_t(5)); });
}
// done 193652
Value w23524(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value c2_123659 = c.fn->held_()[0]; const Value extra2_123663 = c.fn->held_()[1];  Value r4_123666 = c[0]; 
Value was_123667 = get(self, NM(103), SITE(204965));
(void)({ const Value t303427 = ({ const Value t303425[] = {get(self, NM(103), SITE(204966)), TX(4764), get(c2_123659, NM(670), SITE(204967)), ({ Obj* t303426 = object(2); copyInto(t303426, r4_123666); copyInto(t303426, extra2_123663); Value{t303426}; })}; call(G.act2_8311, undefined, t303425, uint32_t(4)); }); set(self, NM(103), t303427, SITE(204968)); t303427; });
(void)({ const Value t303428 = self; ({ const Value t303429[] = {was_123667}; invoke(t303428, NM(2356), SITE(204969), t303429, uint32_t(1)); }); });
(void)({ const Value t303430 = self; ({ const Value t303431[] = {TX(4764), was_123667, get(self, NM(103), SITE(204970))}; invoke(t303430, NM(446), SITE(204971), t303431, uint32_t(3)); }); });
(void)({ const Value t303432 = self; invoke(t303432, NM(35), SITE(204972), nullptr, uint32_t(0)); });
return undefined;
}
// bark 193804
Value w23563(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123751 = c[0]; Value t_123752 = c[1]; 
return glue({TX(18928), ({ const Value t303761[] = {({ const Value t303765 = ({ Value t303763; t303763 = ({ const Value t303764 = element(G.RIVALS_5802, id_123751); if (t303764.none()) goto L303762; get(t303764, NM(126), SITE(205381)); }); L303762: t303763; }); truthy(t303765) ? t303765 : TX(2); })}; call(G.h3_6751, undefined, t303761, uint32_t(1)); }), TX(18929), ({ const Value t303766[] = {t_123752}; call(G.h3_6751, undefined, t303766, uint32_t(1)); }), TX(2804)});
}
// function 193978
Value w23641(const Call& c) { Globals& G = *now_; (void)c;     Value x_123937 = c[0]; 
return glue({TX(18673), ({ const Value t304355[] = {x_123937}; call(G.h3_6751, undefined, t304355, uint32_t(1)); }), TX(2804)});
}
// function 194024
Value w23677(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_124003 = c[0]; 
return ({ const Value t304550 = self; ({ const Value t304551[] = {c2_124003}; invoke(t304550, NM(1502), SITE(206172), t304551, uint32_t(1)); }); });
}
// function 194453
Value w23740(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const bool t304941 = equal(get(G.S43_6792, NM(1230), SITE(206567)), TX(52)); !t304941 ? Value(t304941) : ({ Value t304939; t304939 = ({ const Value t304940 = G.place8_6795; if (t304940.none()) goto L304938; get(t304940, NM(504), SITE(206568)); }); L304938: t304939; }); })) ? get(G.place8_6795, NM(2297), SITE(206566)) : null);
}
// helped 194987
Value w23770(const Call& c) { Globals& G = *now_; (void)c;     Value a2_124154 = c[0]; 
if ((!truthy(a2_124154) && !truthy(G.aided_6843))) {
return undefined;
}
Value was_124155 = G.aided_6843;
(void)(G.aided_6843 = (truthy(({ Value t305330; t305330 = ({ const Value t305331 = a2_124154; if (t305331.none()) goto L305329; get(t305331, NM(460), SITE(206905)); }); L305329: t305330; })) ? a2_124154 : null));
if (truthy(({ const Value t305332 = G.aided_6843; truthy(t305332) ? t305332 : was_124155; }))) {
(void)call(G.pedals_6847, undefined, nullptr, uint32_t(0));
}
for (Walk t305333(({ const Value t305337 = ({ Value t305335; t305335 = ({ const Value t305336 = a2_124154; if (t305336.none()) goto L305334; get(t305336, NM(2205), SITE(206906)); }); L305334: t305335; }); truthy(t305337) ? t305337 : Value(array()); })); t305333.next();) { Value k_124156 = t305333.now();
if (equal(k_124156, TX(13492))) { if (!truthy(G.handOn_6891)) { (void)(G.handSelf_6894 = true);
(void)({ const Value t305338[] = {Value(true)}; call(G.takes2_6904, undefined, t305338, uint32_t(1)); });
(void)({ const Value t305339[] = {Value(true)}; call(G.hand6_6895, undefined, t305339, uint32_t(1)); });
 }
 } else { if (((equal(k_124156, TX(3143)) || equal(k_124156, TX(5220))) || equal(k_124156, TX(5042)))) { (void)({ const Value t305340 = G.host4_6773; ({ const Value t305341[] = {TX(5220), made(SHAPE(107), {(equal(k_124156, TX(3143)) ? Value(Jmax(50.0, num(get(get(G.host4_6773, NM(219), SITE(206907)), NM(1992), SITE(206908))))) : ({ const Value t305342 = get(a2_124154, NM(1992), SITE(206909)); truthy(t305342) ? t305342 : Value(0.0); }))})}; invoke(t305340, NM(2539), SITE(206910), t305341, uint32_t(2)); }); });
 } else { (void)({ const Value t305343 = G.host4_6773; ({ const Value t305344[] = {TX(5200), made(SHAPE(107), {Value((equal(k_124156, TX(3003)) ? (-1.0) : (equal(k_124156, TX(286)) ? 1.0 : 0.0)))})}; invoke(t305343, NM(2539), SITE(206911), t305344, uint32_t(2)); }); });
 }
 }
}
return undefined;
}
// starts 195233
Value w23797(const Call& c) { Globals& G = *now_; (void)c;      
Value t_124202 = get(G.host4_6773, NM(219), SITE(207114)); double v_124203 = std::fabs(num(({ const Value t305534 = get(t_124202, NM(1992), SITE(207115)); truthy(t305534) ? t305534 : Value(0.0); })));
return Value(((equal(get(t_124202, NM(38), SITE(207116)), Value(1.0)) && !((num(get(t_124202, NM(2788), SITE(207117))) - v_124203) > 8.0)) && ((v_124203 < 3.0) || (equal(get(G.S43_6792, NM(1230), SITE(207118)), TX(52)) && (equal(get(t_124202, NM(1913), SITE(207119)), Value(0.0)) || (equal(get(t_124202, NM(1913), SITE(207120)), Value(1.0)) && less(get(t_124202, NM(97), SITE(207121)), Value(0.0), 0)))))));
}
// function 195400
Value w23818(const Call& c) { (void)c;     Value r4_124217 = c[0]; 
return ({ const Value t305608 = r4_124217; invoke(t305608, NM(1337), SITE(207205), nullptr, uint32_t(0)); });
}
// walks 195600
Value w23857(const Call& c) { Globals& G = *now_; (void)c;     Value v_124251 = c[0]; 
if (truthy(({ const Value t305823 = ({ const Value t305822 = v_124251; !truthy(t305822) ? t305822 : Value(G.handSelf_6894); }); !truthy(t305823) ? t305823 : G.handOn_6891; }))) {
{
(void)(G.handSelf_6894 = false);
(void)({ const Value t305824[] = {Value(false)}; call(G.hand6_6895, undefined, t305824, uint32_t(1)); });
}
}
if (!equal(G.back5_6954, v_124251)) {
(void)({ const Value t305825 = G.host4_6773; ({ const Value t305826[] = {TX(3010), made(SHAPE(1211), {Value(130.0), Value(num((G.back5_6954 = v_124251)))})}; invoke(t305825, NM(2539), SITE(207382), t305826, uint32_t(2)); }); });
}
return undefined;
}
// function 196125
Value w23940(const Call& c) { Globals& G = *now_; (void)c;     Value a2_124340 = c[0]; const Value t306219 = listOf(c[1]); Value t_124341 = element(t306219, 1.0); 
return add(add(a2_124340, ({ const Value t306220[] = {Value(toStr(t_124341))}; call(G.widthOf_4801, undefined, t306220, uint32_t(1)); })), Value(23.0));
}
// tag 196280
Value w24027(const Call& c) { Globals& G = *now_; (void)c;     Value b_124484 = c[0]; 
Value n3_124485 = ({ const Value t306758 = ({ const Value t306756 = b_124484; ({ const Value t306757[] = {TX(64)}; invoke(t306756, NM(4522), SITE(208222), t306757, uint32_t(1)); }); }); truthy(t306758) ? t306758 : get(b_124484, NM(109), SITE(208223)); });
if (truthy(({ const Value t306765 = ({ const bool t306764 = !truthy(n3_124485); t306764 ? Value(t306764) : ({ const Value t306763 = ({ const Value t306759 = get(G.body2_6766, NM(18), SITE(208224)); ({ const Value t306760[] = {TX(19693)}; invoke(t306759, NM(2097), SITE(208225), t306760, uint32_t(1)); }); }); !truthy(t306763) ? t306763 : ({ const Value t306761 = get(b_124484, NM(18), SITE(208226)); ({ const Value t306762[] = {TX(63)}; invoke(t306761, NM(2097), SITE(208227), t306762, uint32_t(1)); }); }); }); }); truthy(t306765) ? t306765 : Value((equal(get(b_124484, NM(80), SITE(208228)), TX(14423)) && ((G.often2_7076 = (G.often2_7076 + 1.0)) > 2.0))); }))) {
return undefined;
}
(void)(G.tagged_7075 = b_124484);
(void)({ const Value t306766 = n3_124485; set(G.TAG2_7073, NM(109), t306766, SITE(208229)); t306766; });
(void)({ const bool t306767 = false; set(G.TAG2_7073, NM(1167), Value(t306767), SITE(208230)); t306767; });
Value r4_124486 = ({ const Value t306768 = b_124484; invoke(t306768, NM(11), SITE(208231), nullptr, uint32_t(0)); }); Value q2_124487 = ({ const Value t306769 = G.TAG2_7073; invoke(t306769, NM(11), SITE(208232), nullptr, uint32_t(0)); });
(void)({ Value t306775 = get(G.TAG2_7073, NM(22), SITE(208238)); ({ const Value t306774 = add(Value(Jmax(6.0, ({ double t306773 = (({ Value t306770 = global(NM(9), SITE(208233)); (num(t306770) - num(get(q2_124487, NM(29), SITE(208234)))); }) - 6.0); Jmin(t306773, (({ Value t306772 = ({ Value t306771 = get(r4_124486, NM(12), SITE(208235)); add(t306771, get(r4_124486, NM(526), SITE(208236))); }); (num(t306772) - num(get(q2_124487, NM(29), SITE(208237)))); }) / 2.0)); }))), TX(8)); set(t306775, NM(12), t306774, SITE(208239)); t306774; }); });
(void)({ Value t306778 = get(G.TAG2_7073, NM(22), SITE(208242)); ({ const Value t306777 = add(Value(Jmax(6.0, (({ Value t306776 = get(r4_124486, NM(13), SITE(208240)); (num(t306776) - num(get(q2_124487, NM(42), SITE(208241)))); }) - 8.0))), TX(8)); set(t306778, NM(13), t306777, SITE(208243)); t306777; }); });
(void)(G.tagT_7074 = ({ const Value t306779[] = {G.untag_7077, Value(1600.0)}; call(global(NM(223), SITE(208244)), undefined, t306779, uint32_t(2)); }));
return undefined;
}
// function 196620
Value w24088(const Call& c) { Globals& G = *now_; (void)c;   const Value b_124536 = c.fn->held_()[0];  Value t_124553 = c[0]; 
if (truthy(({ const Value t307331 = G.drivers_5160; ({ const Value t307332[] = {t_124553}; invoke(t307331, NM(4527), SITE(208673), t307332, uint32_t(1)); }); }))) {
(void)({ const Value t307333 = global(NM(2815), SITE(208674)); invoke(t307333, NM(4504), SITE(208675), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t307334 = TX(19732); set(b_124536, NM(109), t307334, SITE(208676)); t307334; });
}
return undefined;
}
// named 197000
Value w24122(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t307403 = ({ const Value t307401[] = {TX(5047)}; call(G.__6765, undefined, t307401, uint32_t(1)); }); ({ const Value t307402 = ({ const Value t307399[] = {({ Value t307400 = G.cars5_6770; element(t307400, get(G.S43_6792, NM(532), SITE(208758))); })}; call(G.called_5165, undefined, t307399, uint32_t(1)); }); set(t307403, NM(109), t307402, SITE(208759)); t307402; }); });
return undefined;
}
// heat 197018
Value w24132(const Call& c) { Globals& G = *now_; (void)c;     Value o_124586 = c[0]; 
return ({ const Value t307413[] = {o_124586}; call(G.startHeat_8519, undefined, t307413, uint32_t(1)); });
}
// litNow 197281
Value w24186(const Call& c) { Globals& G = *now_; (void)c;      
Value k_124652 = call(G.lit7_7144, undefined, nullptr, uint32_t(0));
(void)({ const Value t307625 = ({ const Value t307623 = global(NM(5), SITE(208984)); ({ const Value t307624[] = {TX(19752)}; invoke(t307623, NM(2590), SITE(208985), t307624, uint32_t(1)); }); }); ({ const Value t307626[] = {Value(function(w24187, "", 1, {k_124652}, 2))}; invoke(t307625, NM(21), SITE(208986), t307626, uint32_t(1)); }); });
return undefined;
}
// nav 197569
Value w24271(const Call& c) { Globals& G = *now_; (void)c;     Value d_124713 = c[0]; 
Value c2_124714 = call(G.here2_7164, undefined, nullptr, uint32_t(0));
if (!truthy(c2_124714)) {
return ({ const Value t307980[] = {call(G.first3_7165, undefined, nullptr, uint32_t(0))}; call(G.point_7161, undefined, t307980, uint32_t(1)); });
}
if (truthy(({ const bool t307982 = G.grip_7153; !t307982 ? Value(t307982) : ({ const Value t307981[] = {c2_124714}; call(G.typing_7155, undefined, t307981, uint32_t(1)); }); }))) {
return ({ const Value t307983[] = {c2_124714, d_124713}; call(G.writes_7163, undefined, t307983, uint32_t(2)); });
}
if ((G.grip_7153 && (equal(d_124713, TX(13)) || equal(d_124713, TX(9))))) {
{
double st6_124722 = ({ const double t307984 = num(get(c2_124714, NM(655), SITE(209212))); truthy(t307984) ? t307984 : 1.0; });
(void)({ const double t307988 = ({ double t307987 = num(get(c2_124714, NM(114), SITE(209213))); (t307987 + ({ double t307986 = (equal(d_124713, TX(9)) ? 1.0 : (-1.0)); (t307986 * Jmax(st6_124722, (({ Value t307985 = get(c2_124714, NM(130), SITE(209214)); (num(t307985) - num(get(c2_124714, NM(134), SITE(209215)))); }) / 40.0))); })); }); set(c2_124714, NM(114), Value(t307988), SITE(209216)); t307988; });
(void)({ const Value t307989 = c2_124714; ({ const Value t307990[] = {({ const Value t307991[] = {TX(5213), made(SHAPE(1245), {Value(true)})}; construct(global(NM(2618), SITE(209217)), t307991, uint32_t(2)); })}; invoke(t307989, NM(2619), SITE(209218), t307990, uint32_t(1)); }); });
(void)({ const Value t307992 = c2_124714; ({ const Value t307993[] = {({ const Value t307994[] = {TX(5214), made(SHAPE(1245), {Value(true)})}; construct(global(NM(2618), SITE(209219)), t307994, uint32_t(2)); })}; invoke(t307992, NM(2619), SITE(209220), t307993, uint32_t(1)); }); });
return undefined;
}
}
if (G.grip_7153) {
(void)f6900();
}
Value ln_124715 = ({ const Value t307995 = c2_124714; ({ const Value t307996[] = {TX(19795)}; invoke(t307995, NM(2614), SITE(209221), t307996, uint32_t(1)); }); }); Value info_124716 = ({ Value t307998; t307998 = ({ const Value t307999 = ln_124715; if (t307999.none()) goto L307997; ({ const Value t308000[] = {TX(19785)}; invoke(t307999, NM(2586), SITE(209222), t308000, uint32_t(1)); }); }); L307997: t307998; }); Value hit3_124717 = ({ Value t308002; t308002 = ({ const Value t308003 = ln_124715; if (t308003.none()) goto L308001; ({ const Value t308004[] = {TX(19796)}; invoke(t308003, NM(2586), SITE(209223), t308004, uint32_t(1)); }); }); L308001: t308002; });
if (truthy(({ const Value t308006 = ({ const Value t308005 = info_124716; !truthy(t308005) ? t308005 : Value(equal(c2_124714, hit3_124717)); }); !truthy(t308006) ? t308006 : Value(equal(d_124713, TX(13))); }))) {
return ({ const Value t308007[] = {info_124716}; call(G.point_7161, undefined, t308007, uint32_t(1)); });
}
if (truthy(({ const Value t308010 = ({ const Value t308009 = ({ const Value t308008 = info_124716; !truthy(t308008) ? t308008 : Value(equal(c2_124714, info_124716)); }); !truthy(t308009) ? t308009 : hit3_124717; }); !truthy(t308010) ? t308010 : Value(equal(d_124713, TX(9))); }))) {
return ({ const Value t308011[] = {hit3_124717}; call(G.point_7161, undefined, t308011, uint32_t(1)); });
}
bool up6_124718 = (equal(d_124713, TX(286)) || equal(d_124713, TX(3003))); Value n3_124719 = ({ Value t308016 = (truthy(({ const Value t308013 = ({ const Value t308012 = info_124716; !truthy(t308012) ? t308012 : Value(equal(c2_124714, info_124716)); }); !truthy(t308013) ? t308013 : hit3_124717; })) ? hit3_124717 : c2_124714); f5537(t308016, ({ const Value t308014 = call(G.things20_7151, undefined, nullptr, uint32_t(0)); ({ const Value t308015[] = {Value(function(w24272, "", 1, {info_124716, hit3_124717, Value(up6_124718), c2_124714}, 2))}; invoke(t308014, NM(70), SITE(209224), t308015, uint32_t(1)); }); }), d_124713); }); Value p_124720 = ({ const bool t308018 = up6_124718; !t308018 ? Value(t308018) : ({ const Value t308017[] = {c2_124714}; call(G.rollOf_7156, undefined, t308017, uint32_t(1)); }); }); double by3_124721 = (truthy(p_124720) ? ({ Value t308019 = get(p_124720, NM(3902), SITE(209225)); (num(t308019) * (equal(d_124713, TX(3003)) ? 0.6 : (-0.6))); }) : 0.0);
if (truthy(({ const Value t308030 = n3_124719; !truthy(t308030) ? t308030 : Value(!truthy(({ const Value t308029 = ({ const Value t308027 = ({ const Value t308022 = p_124720; !truthy(t308022) ? t308022 : ({ const Value t308020 = p_124720; ({ const Value t308021[] = {n3_124719}; invoke(t308020, NM(2097), SITE(209226), t308021, uint32_t(1)); }); }); }); !truthy(t308027) ? t308027 : Value(({ double t308026 = std::fabs(({ Value t308025 = get(({ const Value t308023 = n3_124719; invoke(t308023, NM(11), SITE(209227), nullptr, uint32_t(0)); }), NM(13), SITE(209228)); (num(t308025) - num(get(({ const Value t308024 = c2_124714; invoke(t308024, NM(11), SITE(209229), nullptr, uint32_t(0)); }), NM(13), SITE(209230)))); })); less(Value(t308026), get(p_124720, NM(3902), SITE(209231)), 1); })); }); !truthy(t308029) ? t308029 : ({ const Value t308028[] = {c2_124714}; call(G.inSight_7157, undefined, t308028, uint32_t(1)); }); }))); }))) {
return ({ const Value t308031[] = {n3_124719}; call(G.point_7161, undefined, t308031, uint32_t(1)); });
}
if (truthy(({ const Value t308032 = n3_124719; !truthy(t308032) ? t308032 : p_124720; }))) {
{
(void)({ const Value t308033 = p_124720; ({ const Value t308034[] = {Value(0.0), Value(by3_124721)}; invoke(t308033, NM(4497), SITE(209232), t308034, uint32_t(2)); }); });
return (truthy(({ const Value t308036[] = {n3_124719}; call(G.inSight_7157, undefined, t308036, uint32_t(1)); })) ? ({ const Value t308035[] = {n3_124719}; call(G.point_7161, undefined, t308035, uint32_t(1)); }) : null);
}
}
if (truthy(p_124720)) {
(void)({ const Value t308037 = p_124720; ({ const Value t308038[] = {Value(0.0), Value((by3_124721 / 2.0))}; invoke(t308037, NM(4497), SITE(209233), t308038, uint32_t(2)); }); });
}
return undefined;
}
void endOf10() {}
extern const Place PLACES10[] = {{(const void*)w112, "traffic.js:152 function"},
{(const void*)f153, "edgelight.js:5 crest2"},
{(const void*)f201, "bones.js:72 ring7"},
{(const void*)w399, "mould.js:34 beginPath"},
{(const void*)w412, "mould.js:41 fillRect"},
{(const void*)w443, "germanykit.js:31 lamps"},
{(const void*)f514, "germanydom.js:22 cathedral"},
{(const void*)f545, "alpsview.js:27 Y"},
{(const void*)f584, "germanyland.js:85 gab"},
{(const void*)w732, "road.js:51 function"},
{(const void*)w791, "roadkit.js:58 function"},
{(const void*)f804, "gallery.js:16 strip6"},
{(const void*)f870, "roadlean.js:36 trip"},
{(const void*)f886, "roadcars.js:74 stand"},
{(const void*)f909, "roadcars.js:173 limb4"},
{(const void*)f932, "massif.js:23 lit8"},
{(const void*)f941, "townlight.js:10 row3"},
{(const void*)w1031, "figure.js:211 bigball"},
{(const void*)w1059, "figure.js:214 stinger"},
{(const void*)w1378, "stationlocal.js:70 function"},
{(const void*)w1467, "stationlocal.js:126 function"},
{(const void*)w1502, "stationlocal.js:148 n"},
{(const void*)g1503, "stationlocal.js:149 function"}, {(const void*)w1503, "stationlocal.js:149 function"},
{(const void*)g1536, "stationlocal.js:171 function"}, {(const void*)w1536, "stationlocal.js:171 function"},
{(const void*)w1890, "stationmoon.js:31 function"},
{(const void*)w1931, "stationway.js:58 function"},
{(const void*)f2041, "weather.js:262 pace"},
{(const void*)f2073, "outside.js:15 drawOut"},
{(const void*)f2115, "groundwork.js:11 low9"},
{(const void*)w2123, "groundwork.js:22 function"},
{(const void*)f2133, "roadpaint.js:16 col"},
{(const void*)w2190, "roadpaint.js:73 function"},
{(const void*)f2594, "roadview.js:197 fan2"},
{(const void*)f2601, "roadview.js:204 beamOf"},
{(const void*)f2702, "roadview.js:838 X"},
{(const void*)f2817, "nevadaview.js:136 free4"},
{(const void*)w2821, "nevadaview.js:136 function"},
{(const void*)f2877, "nevadaland.js:89 X"},
{(const void*)f2939, "nevadacanyon.js:47 side8"},
{(const void*)w2953, "nevadacity.js:127 function"},
{(const void*)w3047, "africaview.js:133 function"},
{(const void*)w3049, "africaview.js:134 function"},
{(const void*)w3099, "asiaview.js:101 function"},
{(const void*)f3157, "asiaview.js:202 H7"},
{(const void*)f3180, "asiaplaces.js:48 stupas"},
{(const void*)f3210, "asiaplaces.js:108 block4"},
{(const void*)f3311, "floridaview.js:304 at19"},
{(const void*)f3459, "mooncity.js:58 puffs2"},
{(const void*)f3591, "mooncity.js:205 at19"},
{(const void*)f3644, "moonsky.js:47 comet"},
{(const void*)w3683, "moonlockview.js:101 function"},
{(const void*)w3697, "moonlockview.js:127 function"},
{(const void*)f3752, "dreamview.js:169 fronts13"}, {(const void*)w3752, "dreamview.js:169 fronts13"},
{(const void*)f3771, "japankit.js:128 paint4"},
{(const void*)f3815, "japantokyo.js:46 plan3"},
{(const void*)w3819, "japantokyo.js:51 function"},
{(const void*)f3910, "japantokyo.js:206 poles"},
{(const void*)f4125, "bridges.js:54 away3"},
{(const void*)w4173, "earth.js:82 function"},
{(const void*)w4254, "gorge.js:74 function"},
{(const void*)f4341, "roofs.js:85 slab3"},
{(const void*)w4368, "steam.js:9 function"},
{(const void*)w4471, "sites.js:320 function"},
{(const void*)w4576, "form3.js:21 function"},
{(const void*)w4598, "form3.js:69 function"},
{(const void*)w4633, "form3.js:146 function"},
{(const void*)f4716, "form3.js:199 r4"},
{(const void*)f4781, "lineup.js:11 y"},
{(const void*)f4819, "cast.js:52 box11"},
{(const void*)f4852, "meet.js:17 col"},
{(const void*)f4918, "gate.js:41 fit5"},
{(const void*)f5027, "skin.js:18 P15"},
{(const void*)w5055, "solid.js:8 function"},
{(const void*)w5158, "solid.js:80 f3"},
{(const void*)w5173, "solid.js:82 function"},
{(const void*)f5210, "solid.js:116 leaf4"},
{(const void*)w5250, "solid.js:151 sheet"},
{(const void*)w5260, "solid.js:157 top"},
{(const void*)f5297, "moonview.js:30 h4"},
{(const void*)f5523, "board.js:139 tile"},
{(const void*)f5660, "builder.js:98 ev"},
{(const void*)w5783, "career.js:267 decide"},
{(const void*)f5869, "career.js:662 skyFor"},
{(const void*)w5893, "career.js:723 function"},
{(const void*)w5947, "career.js:874 function"},
{(const void*)f6009, "career.js:1064 moveLine"}, {(const void*)w6009, "career.js:1064 moveLine"},
{(const void*)w6036, "shoprudy.js:15 function"},
{(const void*)w6064, "shoprudy.js:39 function"},
{(const void*)w6082, "shoprudy.js:48 function"},
{(const void*)w6085, "shoprudy.js:50 function"},
{(const void*)w6218, "shopollie.js:144 function"},
{(const void*)w6226, "shopollie.js:161 at"},
{(const void*)w6309, "shophome.js:64 function"},
{(const void*)w6363, "shopshed.js:123 function"},
{(const void*)w6467, "shopshed.js:254 function"},
{(const void*)w6471, "shopshed.js:254 function"},
{(const void*)w6475, "shopshed.js:259 view"},
{(const void*)w6478, "shopshed.js:263 function"},
{(const void*)w6479, "shopshed.js:263 function"},
{(const void*)w6528, "shopshed.js:301 function"},
{(const void*)f6582, "shopacts.js:52 small10"},
{(const void*)w6646, "shopacts.js:162 function"},
{(const void*)w6668, "shopvoice.js:30 function"},
{(const void*)w6740, "shopbig.js:34 fx"},
{(const void*)f6741, "shopbig.js:39 clock5"}, {(const void*)w6741, "shopbig.js:39 clock5"},
{(const void*)w6790, "storynear.js:90 function"},
{(const void*)w6821, "main.js:51 function"},
{(const void*)f6910, "main.js:694 hud"},
{(const void*)f7213, "dials2.js:129 paper2"},
{(const void*)f7374, "dials.js:46 W9"},
{(const void*)w7386, "dials.js:78 ring"},
{(const void*)w7390, "dials.js:82 win"},
{(const void*)w7443, "dials.js:148 weave"},
{(const void*)w7538, "dials.js:378 back"},
{(const void*)w7572, "dials.js:413 cell"},
{(const void*)w7683, "clocks.js:22 v"},
{(const void*)w7712, "clocks.js:114 on"},
{(const void*)w7821, "report.js:18 function"},
{(const void*)w7913, "motion.js:27 place"},
{(const void*)w8049, "threewheel.js:29 rear"},
{(const void*)w8051, "threewheel.js:31 built"},
{(const void*)w8216, "traffic.js:284 back"},
{(const void*)w8222, "traffic.js:289 function"},
{(const void*)w8318, "traffic.js:469 nose"},
{(const void*)w8342, "traffic.js:506 nose"},
{(const void*)w8390, "traffic.js:602 back"},
{(const void*)w8459, "eight.js:4 function"},
{(const void*)w8477, "eight.js:104 rear"},
{(const void*)f8520, "eight.js:578 key7"},
{(const void*)w8590, "bones.js:60 function"},
{(const void*)w8591, "bones.js:60 function"},
{(const void*)w8743, "young.js:171 dash"},
{(const void*)w8746, "young.js:202 rear"},
{(const void*)w8857, "street.js:9 round6"},
{(const void*)w8876, "street.js:165 rear"},
{(const void*)w8881, "street.js:216 rear"},
{(const void*)w8903, "street.js:416 function"},
{(const void*)w8904, "street.js:422 draw"},
{(const void*)w8929, "icons.js:11 pane4"},
{(const void*)f9052, "cars3.js:382 q2"},
{(const void*)w9091, "cars2.js:270 rear"},
{(const void*)w9176, "hoods.js:70 draw"},
{(const void*)w9181, "hoods.js:75 draw"},
{(const void*)w9193, "hoods.js:87 function"},
{(const void*)w9273, "young.js:9 door"},
{(const void*)w9375, "many.js:26 once2"},
{(const void*)w9391, "mould.js:7 colourOf"},
{(const void*)w9392, "mould.js:8 parse"},
{(const void*)w9422, "form.js:40 arc"},
{(const void*)w9519, "germanyview.js:101 function"},
{(const void*)w9648, "pumproofs.js:16 h"},
{(const void*)w9735, "germanystation.js:77 function"},
{(const void*)w9752, "trains.js:8 n"},
{(const void*)w9959, "germanysights.js:169 function"},
{(const void*)w9997, "germanyland.js:49 glass"},
{(const void*)w10036, "germanyland.js:162 fountain"},
{(const void*)w10078, "germanylittles.js:5 function"},
{(const void*)w10142, "germanylittles.js:113 wolves"},
{(const void*)w10248, "roadside.js:94 function"},
{(const void*)w10292, "townside.js:17 function"},
{(const void*)w10315, "townside.js:39 edge8"},
{(const void*)w10481, "roadfast.js:9 constructor"},
{(const void*)w10492, "roadfast.js:24 function"},
{(const void*)w10512, "roadfast.js:66 plan"},
{(const void*)w10547, "roadclose.js:49 function"},
{(const void*)w10610, "roadroom.js:44 at19"},
{(const void*)w10641, "roadhand.js:40 end"},
{(const void*)w10645, "roadhand.js:48 soil"},
{(const void*)w10957, "figure.js:16 phone"},
{(const void*)w11136, "roadbeasts.js:59 fullAt"},
{(const void*)w11202, "stationroom.js:26 function"},
{(const void*)g11419, "stationplays.js:85 function"}, {(const void*)w11419, "stationplays.js:85 function"},
{(const void*)g11446, "stationplays.js:102 function"}, {(const void*)w11446, "stationplays.js:102 function"},
{(const void*)w11470, "stationplays.js:112 function"},
{(const void*)g11549, "stationlife.js:99 slide"}, {(const void*)w11549, "stationlife.js:99 slide"},
{(const void*)g11555, "stationlife.js:105 car"}, {(const void*)w11555, "stationlife.js:105 car"},
{(const void*)w11571, "stationlife.js:110 function"},
{(const void*)w11626, "stationlife.js:179 like"},
{(const void*)w11699, "stationlife.js:262 chair"},
{(const void*)w11770, "africabeasts.js:10 function"},
{(const void*)w11809, "shopwrecks.js:1 outside"},
{(const void*)w11934, "cloudpaint.js:192 function"},
{(const void*)w11946, "skylight.js:6 openOf"},
{(const void*)w12036, "weather.js:214 function"},
{(const void*)w12112, "wild.js:131 tick"},
{(const void*)w12141, "weatherview.js:48 rainAt"},
{(const void*)w12283, "shopthings.js:128 function"},
{(const void*)w12424, "roadpaint.js:8 path2"},
{(const void*)w12457, "light.js:147 lampAt"},
{(const void*)w12537, "roadview.js:151 function"},
{(const void*)w12616, "alpssights.js:89 liftstation"},
{(const void*)w12847, "tow.js:6 function"},
{(const void*)w12867, "nevadaview.js:21 neonText"},
{(const void*)w12982, "nevadaview.js:282 function"},
{(const void*)w12997, "nevadaview.js:300 shoetree"},
{(const void*)w13032, "nevadaland.js:11 mesa2"},
{(const void*)w13079, "nevadaland.js:142 function"},
{(const void*)w13089, "nevadaland.js:152 kindOf5"},
{(const void*)w13323, "nevadalittles.js:32 sailcart"},
{(const void*)w13343, "nevadalittles.js:63 function"},
{(const void*)w13414, "nevadalittles.js:146 drillrig"},
{(const void*)w13625, "africalittles.js:31 gnus"},
{(const void*)w13640, "africalittles.js:39 baboons"},
{(const void*)w13683, "africalittles.js:68 each"},
{(const void*)w13690, "africalittles.js:76 footballkids"},
{(const void*)w13701, "africalittles.js:84 barber"},
{(const void*)w13720, "africaview.js:8 wheel5"},
{(const void*)w13862, "africamarket.js:19 plastic"},
{(const void*)w13982, "asiaview.js:65 ohi"},
{(const void*)w13996, "asiaview.js:214 cone4"},
{(const void*)w14029, "asiaview.js:293 function"},
{(const void*)w14090, "asiaview.js:395 tiger"},
{(const void*)w14175, "asiaplaces.js:191 function"},
{(const void*)w14252, "africaplaces.js:82 wins"},
{(const void*)w14312, "africaplaces.js:182 function"},
{(const void*)w14321, "africaplaces.js:190 woolstore"},
{(const void*)w14359, "africa.js:8 function"},
{(const void*)w14412, "africa.js:142 species"},
{(const void*)w14490, "asiabazaar.js:76 function"},
{(const void*)w14546, "asia.js:152 function"},
{(const void*)w14555, "floridaview.js:13 function"},
{(const void*)w14582, "floridaview.js:45 add5"},
{(const void*)w14592, "floridaview.js:132 condo"},
{(const void*)w14637, "floridaview.js:192 bigorange"},
{(const void*)w14668, "floridaview.js:230 strollers"},
{(const void*)f14875, "floridaplaces.js:240 t"},
{(const void*)w14883, "floridaplaces.js:247 boardwalk"},
{(const void*)w15038, "moonlock.js:28 function"},
{(const void*)w15039, "moonlock.js:29 stateOf"},
{(const void*)w15046, "moonplace.js:14 function"},
{(const void*)w15050, "moonplace.js:25 chapter"},
{(const void*)f15101, "moonstamp.js:64 r4"},
{(const void*)w15126, "moontown.js:15 door2"},
{(const void*)w15212, "moontown.js:135 function"},
{(const void*)w15235, "mooncity.js:16 b"},
{(const void*)w15279, "mooncity.js:241 roof"},
{(const void*)f15365, "moonsights.js:38 hold4"},
{(const void*)w15497, "dream.js:66 function"},
{(const void*)f15556, "japankit.js:91 X"},
{(const void*)w15644, "japantokyo.js:230 function"},
{(const void*)w15882, "japanlittles.js:140 photographers"},
{(const void*)w15923, "japanview.js:38 resting"},
{(const void*)w16080, "bridges.js:36 function"},
{(const void*)w16147, "roofs.js:53 function"},
{(const void*)w16225, "rails.js:70 function"},
{(const void*)w16280, "sites.js:49 trolley"},
{(const void*)w16330, "sites.js:119 crowdOn"},
{(const void*)w16363, "sites.js:148 cart"},
{(const void*)w16383, "sites.js:200 up"},
{(const void*)w16421, "sites.js:357 siteOf"},
{(const void*)w16435, "canyon.js:13 function"},
{(const void*)w16494, "close.js:45 function"},
{(const void*)f16615, "moon.js:130 V5"},
{(const void*)w16755, "moon.js:233 gather"},
{(const void*)f16766, "moon.js:238 here3"},
{(const void*)w16836, "meet.js:1 helper"},
{(const void*)w17105, "scene.js:248 reap"},
{(const void*)w17235, "scene.js:399 ashore"},
{(const void*)w17237, "scene.js:402 at19"},
{(const void*)w17264, "scene.js:450 at19"},
{(const void*)w17370, "solid.js:168 function"},
{(const void*)f17397, "out.js:26 r4"},
{(const void*)w17434, "fleet.js:17 HAND3"},
{(const void*)w17447, "maker.js:18 air"},
{(const void*)w17455, "maker.js:31 function"},
{(const void*)w17475, "mirror.js:21 function"},
{(const void*)w17649, "others.js:61 beam2"},
{(const void*)w17698, "view.js:5 canAhead"},
{(const void*)w17756, "view.js:82 function"},
{(const void*)w17824, "cab.js:14 function"},
{(const void*)w17868, "glass.js:7 clamp17"},
{(const void*)w18035, "scene.js:404 function"},
{(const void*)w18044, "scene.js:442 stripes"},
{(const void*)w18240, "strip.js:110 bulbs"},
{(const void*)w18301, "garage.js:32 beside8"},
{(const void*)w18324, "garage.js:62 function"},
{(const void*)w18400, "link.js:65 after"},
{(const void*)w18465, "rivals.js:114 round"},
{(const void*)w18495, "eveningroad.js:22 begin"},
{(const void*)w18504, "eveningroad.js:44 now"},
{(const void*)w18563, "crowd.js:67 function"},
{(const void*)w18611, "crowd.js:240 function"},
{(const void*)w18663, "surroundlife.js:13 function"},
{(const void*)w18671, "surroundlife.js:21 function"},
{(const void*)w18672, "surroundlife.js:22 function"},
{(const void*)w18804, "surroundlife.js:161 function"},
{(const void*)w18827, "surroundlife.js:185 function"},
{(const void*)w18857, "surroundlife.js:206 function"},
{(const void*)w18863, "surroundlife.js:210 function"},
{(const void*)w18953, "surround.js:106 function"},
{(const void*)w19025, "surround.js:166 function"},
{(const void*)w19092, "surround.js:266 gem"},
{(const void*)f19185, "station.js:162 F6"},
{(const void*)w19233, "radio.js:34 function"},
{(const void*)w19252, "announcer.js:27 meet"},
{(const void*)w19347, "announcer.js:117 function"},
{(const void*)w19366, "stage.js:25 event"},
{(const void*)w19461, "venue.js:54 at"},
{(const void*)w19521, "venue.js:147 function"},
{(const void*)w19625, "roadaid.js:10 constructor"},
{(const void*)w19638, "roadaid.js:70 step"},
{(const void*)w19660, "heard.js:8 one"},
{(const void*)w19668, "bend.js:23 sign"},
{(const void*)w19757, "tour.js:46 open"},
{(const void*)w19907, "jpg.js:33 take"},
{(const void*)w19921, "hello.js:26 function"},
{(const void*)w19927, "hello.js:31 function"},
{(const void*)w19999, "pad.js:54 function"},
{(const void*)w20155, "story.js:106 ask"},
{(const void*)w20237, "story.js:257 ask"},
{(const void*)w20337, "story.js:419 lines"},
{(const void*)w20356, "story.js:442 none"},
{(const void*)w20358, "story.js:445 tease"},
{(const void*)w20388, "story.js:511 function"},
{(const void*)w20414, "career.js:16 round52"},
{(const void*)w20416, "career.js:17 an"},
{(const void*)w20432, "career.js:83 bikey"},
{(const void*)w20646, "career.js:503 ok"},
{(const void*)w20674, "career.js:552 week"},
{(const void*)w20682, "career.js:555 function"},
{(const void*)w20686, "career.js:557 function"},
{(const void*)w20736, "career.js:600 function"},
{(const void*)w20767, "career.js:643 price"},
{(const void*)w20845, "career.js:956 ch"},
{(const void*)w20884, "career.js:1007 function"},
{(const void*)w20913, "career.js:1015 function"},
{(const void*)w20918, "career.js:1017 function"},
{(const void*)w20930, "career.js:1025 function"},
{(const void*)w21062, "careerrun.js:99 function"},
{(const void*)w21130, "shoprudy.js:72 function"},
{(const void*)w21202, "shopway.js:18 cue"},
{(const void*)w21222, "shopollie.js:1 RARE"},
{(const void*)w21304, "shopollie.js:101 function"},
{(const void*)w21389, "shopollie.js:183 function"},
{(const void*)w21446, "shopdrive.js:1 key"},
{(const void*)w21508, "shophome.js:26 boiler"},
{(const void*)w21510, "shophome.js:27 function"},
{(const void*)w21564, "shophome.js:97 function"},
{(const void*)w21642, "shopshed.js:6 kin4"},
{(const void*)w21660, "shopshed.js:52 function"},
{(const void*)w21820, "shoplife.js:23 function"},
{(const void*)w21890, "shoplife.js:44 at"},
{(const void*)w21953, "shopvoice.js:66 room"},
{(const void*)g21972, "shopsound.js:29 load"}, {(const void*)w21972, "shopsound.js:29 load"},
{(const void*)w22076, "shop.js:92 function"},
{(const void*)w22120, "shopview.js:18 sound"},
{(const void*)w22131, "shopview.js:26 function"},
{(const void*)w22201, "shopdeal.js:83 over23"},
{(const void*)w22332, "firstplaces.js:106 cam"},
{(const void*)w22357, "firstplaces.js:142 cam"},
{(const void*)w22532, "tin.js:86 function"},
{(const void*)f22571, "lastweek.js:48 j"},
{(const void*)w22572, "lastweek.js:50 garden"},
{(const void*)w22630, "weekcard.js:58 sheeted"},
{(const void*)w22635, "weekcard.js:65 back"},
{(const void*)w22637, "weekcard.js:68 function"},
{(const void*)w22868, "storyart.js:42 table9"},
{(const void*)w22875, "storyart.js:56 function"},
{(const void*)w22942, "storyart.js:100 function"},
{(const void*)w22952, "storyart.js:104 back"},
{(const void*)w23055, "storyart.js:158 now3"},
{(const void*)w23255, "storyart.js:255 has"},
{(const void*)w23263, "storyart.js:268 at19"},
{(const void*)w23303, "roadpages.js:19 function"},
{(const void*)w23341, "roadcards.js:19 folk3"},
{(const void*)w23524, "careerview.js:123 done"},
{(const void*)w23563, "careerview.js:160 bark"},
{(const void*)w23641, "careerview.js:252 function"},
{(const void*)w23677, "careerview.js:272 function"},
{(const void*)w23740, "main.js:93 function"},
{(const void*)w23770, "main.js:213 helped"},
{(const void*)w23797, "main.js:263 starts"},
{(const void*)w23818, "main.js:280 function"},
{(const void*)w23857, "main.js:303 walks"},
{(const void*)w23940, "main.js:390 function"},
{(const void*)w24027, "main.js:455 tag"},
{(const void*)w24088, "main.js:503 function"},
{(const void*)w24122, "main.js:547 named"},
{(const void*)w24132, "main.js:551 heat"},
{(const void*)w24186, "main.js:588 litNow"},
{(const void*)w24271, "main.js:636 nav"},
{(const void*)endOf10, nullptr}};
extern const size_t PLACED10 = sizeof PLACES10 / sizeof(Place);
