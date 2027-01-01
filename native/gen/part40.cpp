#include "game.hpp"
// function 9287
Value w29(const Call& c) { Globals& G = *now_; (void)c;   const double mid6_8773 = num(c.fn->held_()[0]); Box* y02_8649 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value leafy_8645 = c.fn->held_()[2];  Value p_8781 = c[0]; 
return (truthy(({ Value t418 = element(p_8781, 0.0); f18(t418, element(p_8781, 1.0), y02_8649, leafy_8645); })) ? p_8781 : listed({({ const Value t416[] = {element(p_8781, 0.0), Value(mid6_8773), Value(0.12)}; call(G.mix3_265, undefined, t416, uint32_t(3)); }), Value(({ Value t417 = y02_8649->v; Jmax(num(t417), num(element(p_8781, 1.0))); }))}));
}
// function 13740
Value w126(const Call& c) { Globals& G = *now_; (void)c;   const double o_9415 = num(c.fn->held_()[0]); const Value P15_9414 = c.fn->held_()[1];  const Value t1486 = listOf(c[0]); Value y_9417 = element(t1486, 0.0); Value r4_9418 = element(t1486, 1.0); Value n3_9419 = element(t1486, 2.0); Value j_9420 = c[1]; 
{ double i_9421 = 0.0;
for (; less(Value(i_9421), n3_9419, 0); (i_9421 = (i_9421 + 1.0))) {
{
double h4_9422 = (Jmod((({ double t1488 = (i_9421 * 37.0); (t1488 + (num(j_9420) * 53.0)); }) + (o_9415 * 11.0)), 17.0) / 17.0); double w_9423 = (equal(n3_9419, Value(5.0)) ? 78.0 : 101.0);
(void)({ const Value t1489[] = {P15_9414, add(({ const Value t1490[] = {Value((-w_9423)), Value(w_9423), Value(({ double t1491 = i_9421; (t1491 / (num(n3_9419) - 1.0)); }))}; call(G.I_443, undefined, t1490, uint32_t(3)); }), Value((3.0 * (h4_9422 - 0.5)))), add(y_9417, Value((4.0 * (h4_9422 - 0.5)))), Value((num(r4_9418) * (0.84 + (0.2 * h4_9422)))), Value((({ double t1492 = i_9421; (t1492 + (num(j_9420) * 3.0)); }) + o_9415))}; call(G.LOG_528, undefined, t1489, uint32_t(5)); });
}
} }
return undefined;
}
// function 19306
Value w170(const Call& c) { (void)c;     Value q2_9733 = c[0]; 
return element(q2_9733, 1.0);
}
// f3 23640
Value w270(const Call& c) { (void)c;   const Value g_10556 = c.fn->held_()[0]; const double c2_10558 = num(c.fn->held_()[1]); const double d_10559 = num(c.fn->held_()[2]);  const Value t3700 = listOf(c[0]); Value x_10561 = element(t3700, 0.0); Value y_10562 = element(t3700, 1.0); 
return listed({Value(({ double t3701 = ((num(g_10556) * num(x_10561)) * c2_10558); (t3701 - (num(y_10562) * d_10559)); })), Value(({ double t3702 = ((num(g_10556) * num(x_10561)) * d_10559); (t3702 + (num(y_10562) * c2_10558)); }))});
}
// function 24350
Value w327(const Call& c) { (void)c;   const Value g_10912 = c.fn->held_()[0]; const Value l_10913 = c.fn->held_()[1]; const Value tone3_10739 = c.fn->held_()[2];  Value h4_10914 = c[0]; Value n3_10915 = c[1]; 
return ({ const Value t4722 = g_10912; ({ const Value t4723[] = {Value((num(n3_10915) / (num(lengthOf(l_10913, SITE(2714))) - 1.0))), ({ const Value t4724[] = {h4_10914}; call(tone3_10739, undefined, t4724, uint32_t(1)); })}; invoke(t4722, NM(45), SITE(2715), t4723, uint32_t(2)); }); });
}
// arc 39521
Value w467(const Call& c) { (void)c; Value self = c.self;  Box* NEW_11757 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11746 = c.fn->held_()[1];  Value x_11826 = c[0]; Value y_11827 = c[1]; Value r4_11828 = c[2]; Value a2_11829 = c[3]; Value b_11830 = c[4]; Value q2_11831 = c[5]; 
(void)({ const Value t6663 = get(get(NEW_11757->v, NM(324), SITE(4166)), NM(220), SITE(4167)); ({ const Value t6664[] = {self, x_11826, y_11827, r4_11828, r4_11828, Value(0.0), a2_11829, b_11830, q2_11831}; invoke(t6663, NM(516), SITE(4168), t6664, uint32_t(9)); }); });
(void)({ const Value t6665 = get(own9_11746, NM(275), SITE(4169)); ({ const Value t6666[] = {self, x_11826, y_11827, r4_11828, a2_11829, b_11830, q2_11831}; invoke(t6665, NM(516), SITE(4170), t6666, uint32_t(7)); }); });
return undefined;
}
// art 39611
Value f477(Value K2_11881, Value T6_11882, Value o_11883) { Globals& G = *now_; if (missing(o_11883)) o_11883 = Value(object()); 
Box* ox_11901 = box();
Box* P15_11902 = box();
const Value t6715 = K2_11881; needObject(t6715); Value c2_11884 = get(t6715, NM(186), SITE(4196)); Value css12_11885 = get(t6715, NM(555), SITE(4197)); Value mixc18_11886 = get(t6715, NM(556), SITE(4198)); Value L5_11887 = get(t6715, NM(207), SITE(4199)); bool small11_11888 = !!truthy(get(T6_11882, NM(81), SITE(4200))); double m3_11889 = ({ Value t6717 = get(T6_11882, NM(302), SITE(4201)); (num(t6717) * num(({ const Value t6716 = get(o_11883, NM(127), SITE(4202)); truthy(t6716) ? t6716 : Value(1.0); }))); }); Value dir_11890 = ({ const Value t6718 = get(o_11883, NM(370), SITE(4203)); truthy(t6718) ? t6718 : Value(1.0); }); Value x_11891 = ({ Value t6720 = (small11_11888 ? get(T6_11882, NM(7), SITE(4204)) : get(T6_11882, NM(477), SITE(4205))); add(t6720, Value(((num(({ const Value t6719 = get(o_11883, NM(557), SITE(4206)); truthy(t6719) ? t6719 : Value(0.0); })) * m3_11889) * num(dir_11890)))); }); double y_11892 = ({ Value t6722 = get(T6_11882, NM(8), SITE(4207)); (num(t6722) - (num(({ const Value t6721 = get(o_11883, NM(558), SITE(4208)); truthy(t6721) ? t6721 : Value(0.0); })) * m3_11889)); }); Value ink2_11893 = ({ const Value t6723 = get(T6_11882, NM(49), SITE(4209)); truthy(t6723) ? t6723 : get(T6_11882, NM(190), SITE(4210)); }); Value mat5_11894 = (small11_11888 ? get(T6_11882, NM(204), SITE(4211)) : get(T6_11882, NM(559), SITE(4212))); Value X_11895 = Value(function(w478, "X", 1, {x_11891, Value(reinterpret_cast<uint64_t>(ox_11901), 0), Value(m3_11889), dir_11890}, 2)); Value Y_11896 = Value(function(w479, "Y", 1, {Value(y_11892), Value(m3_11889)}, 2)); double w0_11897 = ((m3_11889 > 2.5) ? 1.0 : 0.7); bool edge7_11898 = (m3_11889 > 0.5); Value snow2_11899 = ({ const Value t6724[] = {K2_11881}; call(G.snowOn_1162, undefined, t6724, uint32_t(1)); }); Value col_11900 = Value(function(w480, "col", 1, {mat5_11894}, 2));
ox_11901->v = Value(0.0);
P15_11902->v = made(SHAPE(72), {Value(m3_11889), X_11895, Y_11896, dir_11890, col_11900, Value(function(w481, "shift", 2, {Value(reinterpret_cast<uint64_t>(ox_11901), 0)}, 0)), ({ const Value t6725[] = {listed({Value(112.0), Value(108.0), Value(104.0)})}; call(mat5_11894, undefined, t6725, uint32_t(1)); }), snow2_11899, get(T6_11882, NM(61), SITE(4213)), c2_11884, Value(function(w482, "path", 1, {c2_11884, X_11895, Y_11896, x_11891, Value(reinterpret_cast<uint64_t>(ox_11901), 0), Value(m3_11889), dir_11890, Value(y_11892)}, 0)), Value(function(w483, "area", 2, {Value(reinterpret_cast<uint64_t>(P15_11902), 0), col_11900, c2_11884, Value(edge7_11898), ink2_11893, Value(w0_11897), mat5_11894}, 0)), Value(function(w484, "box", 5, {Value(reinterpret_cast<uint64_t>(P15_11902), 0)}, 0)), Value(function(w485, "lines", 1, {ink2_11893, Value(w0_11897), c2_11884, X_11895, Y_11896, col_11900, x_11891, Value(reinterpret_cast<uint64_t>(ox_11901), 0), Value(m3_11889), dir_11890, Value(y_11892), mat5_11894}, 0)), Value(function(w486, "beam", 6, {Value(reinterpret_cast<uint64_t>(P15_11902), 0), Value(m3_11889)}, 0)), Value(function(w487, "disc", 4, {c2_11884, X_11895, Y_11896, Value(m3_11889), col_11900, Value(edge7_11898), ink2_11893, Value(w0_11897), x_11891, Value(reinterpret_cast<uint64_t>(ox_11901), 0), dir_11890, Value(y_11892), mat5_11894}, 0)), Value(function(w488, "oval", 5, {c2_11884, X_11895, Y_11896, Value(m3_11889), col_11900, Value(edge7_11898), ink2_11893, Value(w0_11897), x_11891, Value(reinterpret_cast<uint64_t>(ox_11901), 0), dir_11890, Value(y_11892), mat5_11894}, 0)), Value(function(w489, "roof", 1, {snow2_11899, mat5_11894}, 2)), Value(function(w490, "dim", 1, {Value(reinterpret_cast<uint64_t>(P15_11902), 0), css12_11885, L5_11887, c2_11884}, 0)), Value(function(w491, "dimBox", 4, {Value(reinterpret_cast<uint64_t>(P15_11902), 0)}, 0)), Value(function(w492, "flood", 1, {L5_11887, Value(reinterpret_cast<uint64_t>(P15_11902), 0), c2_11884, Y_11896, css12_11885, Value(y_11892), Value(m3_11889)}, 0)), Value(function(w493, "gable", 7, {Value(reinterpret_cast<uint64_t>(P15_11902), 0), Value(m3_11889)}, 0)), Value(function(w494, "long", 7, {Value(reinterpret_cast<uint64_t>(P15_11902), 0)}, 0)), Value(function(w495, "panes", 8, {Value(m3_11889), X_11895, dir_11890, Y_11896, c2_11884, css12_11885, mixc18_11886, L5_11887, col_11900, x_11891, Value(reinterpret_cast<uint64_t>(ox_11901), 0), Value(y_11892), mat5_11894}, 0)), Value(function(w496, "tube", 5, {Value(reinterpret_cast<uint64_t>(P15_11902), 0), Value(m3_11889), css12_11885, L5_11887, c2_11884}, 0)), Value(function(w498, "truss", 4, {Value(reinterpret_cast<uint64_t>(P15_11902), 0)}, 0)), Value(function(w500, "lamp", 2, {L5_11887, css12_11885, c2_11884, X_11895, Y_11896, x_11891, Value(reinterpret_cast<uint64_t>(ox_11901), 0), Value(m3_11889), dir_11890, Value(y_11892)}, 0)), Value(function(w501, "lamps", 2, {L5_11887, X_11895, Y_11896, c2_11884, css12_11885, x_11891, Value(reinterpret_cast<uint64_t>(ox_11901), 0), Value(m3_11889), dir_11890, Value(y_11892)}, 0)), Value(function(w503, "shine", 3, {L5_11887, c2_11884, X_11895, Y_11896, Value(m3_11889), css12_11885, x_11891, Value(reinterpret_cast<uint64_t>(ox_11901), 0), dir_11890, Value(y_11892)}, 0)), Value(function(w504, "smoke", 5, {K2_11881, mixc18_11886, L5_11887, c2_11884, X_11895, Value(m3_11889), Y_11896, x_11891, Value(reinterpret_cast<uint64_t>(ox_11901), 0), dir_11890, Value(y_11892)}, 0)), Value(function(w505, "tree", 3, {Value(m3_11889), K2_11881, c2_11884, X_11895, Y_11896, mat5_11894, col_11900, mixc18_11886, ink2_11893, L5_11887, css12_11885, x_11891, Value(reinterpret_cast<uint64_t>(ox_11901), 0), dir_11890, Value(y_11892)}, 0)), Value(function(w508, "text", 4, {Value(m3_11889), c2_11884, K2_11881, css12_11885, mixc18_11886, L5_11887, X_11895, Y_11896, x_11891, Value(reinterpret_cast<uint64_t>(ox_11901), 0), dir_11890, Value(y_11892)}, 0))});
return P15_11902->v;
}
Value w477(const Call& c) { (void)c;  return Value(f477(c[0], c[1], c[2])); }
// at19 43529
Value w599(const Call& c) { (void)c;   const Value a2_12946 = c.fn->held_()[0]; const double d_12902 = num(c.fn->held_()[1]); const Value m3_12898 = c.fn->held_()[2];  Value q2_12950 = c[0]; Value h4_12951 = c[1]; 
return listed({({ Value t8953 = element(a2_12946, 0.0); add(t8953, Value(((d_12902 * num(q2_12950)) * num(m3_12898)))); }), Value(({ Value t8954 = element(a2_12946, 1.0); (num(t8954) - (num(h4_12951) * num(m3_12898))); }))});
}
// bend4 48765
Value f686(Value q2_13664, Value arcs_13533, Value want_13534) { Globals& G = *now_; 
double a2_13665 = (-1.0); Value b_13666 = lengthOf(arcs_13533, SITE(6491));
while ((({ Value t10502 = b_13666; (num(t10502) - a2_13665); }) > 1.0)) {
{
double h4_13673 = double(i32(num(({ double t10503 = a2_13665; add(Value(t10503), b_13666); }))) >> (u32(1.0) & 31));
if (less(get(element(arcs_13533, h4_13673), NM(7), SITE(6492)), q2_13664, 2)) {
(void)(a2_13665 = h4_13673);
} else {
(void)(b_13666 = Value(h4_13673));
}
}
}
if ((a2_13665 < 0.0)) {
return listed({Value(0.0), element(want_13534, 0.0)});
}
Value o_13667 = element(arcs_13533, a2_13665); double u_13668 = (num(q2_13664) - num(get(o_13667, NM(7), SITE(6493))));
if (less(Value(u_13668), get(o_13667, NM(85), SITE(6494)), 3)) {
return listed({Value(0.0), ({ Value t10507 = ({ Value t10504 = element(want_13534, 0.0); add(t10504, get(o_13667, NM(671), SITE(6495))); }); add(t10507, Value(({ Value t10506 = get(o_13667, NM(152), SITE(6496)); (num(t10506) * ({ Value t10505 = get(o_13667, NM(85), SITE(6497)); (num(t10505) - num(get(o_13667, NM(670), SITE(6498)))); })); }))); })});
}
double end2_13669 = (u_13668 - ({ Value t10508 = get(o_13667, NM(85), SITE(6499)); (num(t10508) - num(get(o_13667, NM(670), SITE(6500)))); })); double v_13670 = Jmin(u_13668, ({ Value t10509 = get(o_13667, NM(85), SITE(6501)); (num(t10509) - num(get(o_13667, NM(670), SITE(6502)))); })); double into2_13671 = (less(Value(v_13670), get(o_13667, NM(670), SITE(6506)), 0) ? ({ Value t10511 = get(o_13667, NM(670), SITE(6503)); (num(t10511) * num(({ const Value t10510[] = {Value((v_13670 / num(get(o_13667, NM(670), SITE(6504)))))}; call(G.area2_1464, undefined, t10510, uint32_t(1)); }))); }) : (v_13670 - (num(get(o_13667, NM(670), SITE(6505))) / 2.0))); double away3_13672 = ((end2_13669 > 0.0) ? (end2_13669 - ({ Value t10513 = get(o_13667, NM(670), SITE(6507)); (num(t10513) * num(({ const Value t10512[] = {Value((end2_13669 / num(get(o_13667, NM(670), SITE(6508)))))}; call(G.area2_1464, undefined, t10512, uint32_t(1)); }))); })) : 0.0);
return listed({Value(({ Value t10516 = get(o_13667, NM(152), SITE(6509)); (num(t10516) * num((less(Value(u_13668), get(o_13667, NM(670), SITE(6512)), 0) ? ({ const Value t10514[] = {Value((u_13668 / num(get(o_13667, NM(670), SITE(6510)))))}; call(G.S2_266, undefined, t10514, uint32_t(1)); }) : Value(((end2_13669 > 0.0) ? (1.0 - num(({ const Value t10515[] = {Value((end2_13669 / num(get(o_13667, NM(670), SITE(6511)))))}; call(G.S2_266, undefined, t10515, uint32_t(1)); }))) : 1.0))))); })), ({ Value t10518 = ({ Value t10517 = element(want_13534, 0.0); add(t10517, get(o_13667, NM(671), SITE(6513))); }); add(t10518, Value((num(get(o_13667, NM(152), SITE(6514))) * (into2_13671 + away3_13672)))); })});
}
Value w686(const Call& c) { (void)c; const Value arcs_13533 = c.fn->held_()[0]; const Value want_13534 = c.fn->held_()[1]; return Value(f686(c[0], arcs_13533, want_13534)); }
// function 48947
Value w724(const Call& c) { (void)c;     Value a2_13784 = c[0]; Value b_13785 = c[1]; 
return Value((num(a2_13784) - num(b_13785)));
}
// moved2 48605
Value f775(Value j_13936, Value key7_13937, Value before2_13938, Box* seed2_13432, Box* REG_13435, Box* journeys9_13442, Box* JOURNEYS_13436) { 
Value c2_13939 = f774(j_13936, key7_13937, seed2_13432, REG_13435, journeys9_13442, JOURNEYS_13436);
if (!truthy(c2_13939)) {
return null;
}
Value p_13940 = ({ const Value t10838 = before2_13938; ({ const Value t10839[] = {global(NM(332), SITE(6768))}; invoke(t10838, NM(70), SITE(6769), t10839, uint32_t(1)); }); }); Value ok2_13941 = Value(function(w776, "ok2", 1, {p_13940}, 2));
return (truthy(f776(c2_13939, p_13940)) ? c2_13939 : ({ const Value t10842 = ({ const Value t10840 = f771(j_13936, key7_13937, REG_13435, journeys9_13442, JOURNEYS_13436, seed2_13432); ({ const Value t10841[] = {ok2_13941}; invoke(t10840, NM(208), SITE(6770), t10841, uint32_t(1)); }); }); truthy(t10842) ? t10842 : null; }));
}
// sky3 49101
Value f799(Value s2_14026, Value t_14027, Box* seed2_13432, Box* of4_13487, Box* day0_13440, Box* blend4_13477, Box* REG_13435, Box* find2_13473, Box* EDGE8_13476, Box* here3_13472, Box* journeys9_13442, Box* JOURNEYS_13436, Box* N8_13450, Box* chapters_13444, Box* build9_13468) { Globals& G = *now_; 
Value q2_14028 = ({ double t10969 = ({ double t10968 = (num(({ const Value t10964[] = {seed2_13432->v, Value(71.0), Value((({ double t10965 = (num(s2_14026) / 52000.0); (t10965 + (num(t_14027) * 0.21)); }) + 500.0))}; call(G.noise_269, undefined, t10964, uint32_t(3)); })) * 0.72); (t10968 + (num(({ const Value t10966[] = {seed2_13432->v, Value(72.0), Value((({ double t10967 = (num(s2_14026) / 17000.0); (t10967 - (num(t_14027) * 0.33)); }) + 900.0))}; call(G.noise_269, undefined, t10966, uint32_t(3)); })) * 0.28)); }); add(Value(t10969), f798(s2_14026, Value(function(w800, "", 1, {Value(reinterpret_cast<uint64_t>(day0_13440), 0), t_14027}, 2)), blend4_13477, REG_13435, find2_13473, EDGE8_13476, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468)); });
return made(SHAPE(125), {({ const Value t10970[] = {q2_14028, Value((-0.35)), Value(0.45)}; call(G.ease_267, undefined, t10970, uint32_t(3)); }), ({ const Value t10971[] = {q2_14028, Value(0.42), Value(0.72)}; call(G.ease_267, undefined, t10971, uint32_t(3)); }), ({ const Value t10972[] = {q2_14028, Value(0.36), Value(0.5)}; call(G.ease_267, undefined, t10972, uint32_t(3)); }), ({ double t10978 = ({ Value t10977 = ({ const Value t10973[] = {Value(({ Value t10976 = ({ const Value t10974[] = {seed2_13432->v, Value(73.0), Value(({ double t10975 = (num(s2_14026) / 38000.0); (t10975 + (num(t_14027) * 0.11)); }))}; call(G.noise_269, undefined, t10974, uint32_t(3)); }); (num(t10976) - (0.25 * num(q2_14028))); })), Value(0.25), Value(0.85)}; call(G.ease_267, undefined, t10973, uint32_t(3)); }); (num(t10977) * (1.0 - num(f798(s2_14026, Value(function(w801, "", 1, {}, 2)), blend4_13477, REG_13435, find2_13473, EDGE8_13476, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468)))); }); add(Value(t10978), f798(s2_14026, Value(function(w802, "", 1, {}, 2)), blend4_13477, REG_13435, find2_13473, EDGE8_13476, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468)); })});
}
Value w799(const Call& c) { (void)c; Box* seed2_13432 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* of4_13487 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* day0_13440 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* blend4_13477 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* REG_13435 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* find2_13473 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* EDGE8_13476 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* here3_13472 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* journeys9_13442 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* JOURNEYS_13436 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* N8_13450 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* chapters_13444 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* build9_13468 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f799(c[0], c[1], seed2_13432, of4_13487, day0_13440, blend4_13477, REG_13435, find2_13473, EDGE8_13476, here3_13472, journeys9_13442, JOURNEYS_13436, N8_13450, chapters_13444, build9_13468)); }
// function 49182
Value w817(const Call& c) { (void)c;   const Value s2_14074 = c.fn->held_()[0];  Value i_14079 = c[0]; 
return Value(less(get(i_14079, NM(103), SITE(6940)), s2_14074, 1));
}
// q2 49216
double f827(Value a2_14133) { Globals& G = *now_; 
return ({ double t11054 = Jmod(num(a2_14133), 360.0); (t11054 * G.RAD4_1466); });
}
// under4 50402
Value f872(Value c2_14587, Value o_14588, Value x_14589, double y_14590, double m3_14591, double a2_14592, Value dark5_14593, Value time_14594, bool lit8_14595) { Globals& G = *now_; 
if ((!truthy(get(o_14588, NM(821), SITE(7736))) && !truthy(({ const Value t12014 = get(o_14588, NM(822), SITE(7737)); !truthy(t12014) ? t12014 : get(o_14588, NM(98), SITE(7738)); })))) {
return undefined;
}
(void)({ const Value t12015 = c2_14587; invoke(t12015, NM(35), SITE(7739), nullptr, uint32_t(0)); });
(void)({ const Value t12016 = c2_14587; ({ const Value t12017[] = {x_14589, Value(y_14590)}; invoke(t12016, NM(187), SITE(7740), t12017, uint32_t(2)); }); });
(void)({ const Value t12018 = c2_14587; ({ const Value t12019[] = {Value((-a2_14592))}; invoke(t12018, NM(279), SITE(7741), t12019, uint32_t(1)); }); });
(void)({ const Value t12020 = TX(742); set(c2_14587, NM(517), t12020, SITE(7742)); t12020; });

if (truthy(get(o_14588, NM(821), SITE(7743)))) {
{
(void)({ const Value t12021 = TX(524); set(c2_14587, NM(517), t12021, SITE(7744)); t12021; });
Value q2_14604 = ({ const Value t12022[] = {get(o_14588, NM(821), SITE(7745))}; call(G.hexOf_1607, undefined, t12022, uint32_t(1)); }); double A3_14605 = (0.1 + (0.62 * num(dark5_14593))); double L5_14606 = (num(get(o_14588, NM(85), SITE(7746))) * m3_14591);
(void)f873(0.0, (0.1 * m3_14591), (L5_14606 * 0.62), (0.85 * m3_14591), q2_14604, A3_14605, c2_14587);
(void)({ const Value t12024 = ({ const Value t12023[] = {q2_14604, Value((0.25 + (0.7 * num(dark5_14593))))}; call(G.rgba_1606, undefined, t12023, uint32_t(2)); }); set(c2_14587, NM(27), t12024, SITE(7747)); t12024; });
(void)({ const Value t12025 = c2_14587; ({ const Value t12026[] = {Value(((-L5_14606) * 0.27)), Value(((-0.17) * m3_14591)), Value((L5_14606 * 0.54)), Value(Jmax(1.2, (0.05 * m3_14591)))}; invoke(t12025, NM(46), SITE(7748), t12026, uint32_t(4)); }); });
(void)({ const Value t12027 = TX(742); set(c2_14587, NM(517), t12027, SITE(7749)); t12027; });
}
}
if (truthy(({ const Value t12028 = get(o_14588, NM(822), SITE(7750)); !truthy(t12028) ? t12028 : get(o_14588, NM(98), SITE(7751)); }))) {
{
Value C22_14607 = ({ Value t12029 = G.COLS_1605; element(t12029, get(o_14588, NM(98), SITE(7752))); }); double t_14608 = ({ double t12030 = (num(time_14594) * 2.0); (t12030 * G.TAU14_1579); }); double s2_14609 = (0.5 + (0.5 * std::sin(num(add(Value(t_14608), ({ const Value t12031 = get(o_14588, NM(80), SITE(7753)); truthy(t12031) ? t12031 : Value(0.0); })))))); double A3_14610 = (0.05 + ((lit8_14595 ? 0.13 : (truthy(get(o_14588, NM(780), SITE(7754))) ? 0.2 : 0.32)) * num(dark5_14593)));
(void)({ double t12032 = (((-num(get(o_14588, NM(370), SITE(7755)))) * 1.2) * m3_14591); f873(t12032, ((-0.2) * m3_14591), (9.0 * m3_14591), (2.6 * m3_14591), element(C22_14607, 0.0), (A3_14610 * (0.35 + (0.65 * s2_14609))), c2_14587); });
(void)({ double t12033 = ((num(get(o_14588, NM(370), SITE(7756))) * 1.2) * m3_14591); f873(t12033, ((-0.2) * m3_14591), (9.0 * m3_14591), (2.6 * m3_14591), element(C22_14607, 1.0), (A3_14610 * (1.0 - (0.65 * s2_14609))), c2_14587); });
}
}
(void)({ const Value t12034 = c2_14587; invoke(t12034, NM(40), SITE(7757), nullptr, uint32_t(0)); });
return undefined;
}
// function 51193
Value w890(const Call& c) { (void)c;   const Value q2_14749 = c.fn->held_()[0];  Value c3_14751 = c[0]; 
return Value((std::fabs(({ Value t12437 = get(c3_14751, NM(477), SITE(8067)); (num(t12437) - num(get(q2_14749, NM(477), SITE(8068)))); })) < 3.0));
}
// follow2 52170
Value f895(Value T6_14789, Value o_14790, Value dt_14791) { Globals& G = *now_; 
Value p_14792 = ({ const Value t12519[] = {o_14790}; call(G.partsOf_1688, undefined, t12519, uint32_t(1)); }); double y_14793 = (-(num(({ const Value t12520 = get(T6_14789, NM(4), SITE(8138)); ({ const Value t12521[] = {get(o_14790, NM(103), SITE(8139)), get(o_14790, NM(81), SITE(8140)), get(o_14790, NM(370), SITE(8141))}; invoke(t12520, NM(493), SITE(8142), t12521, uint32_t(3)); }); })) - 30.0));
(void)({ Value t12531 = ({ const Value t12523 = o_14790; Value t12522 = get(t12523, NM(665), SITE(8143)); if (!truthy(t12522)) { t12522 = Value(object()); set(t12523, NM(665), t12522, SITE(8144)); } t12522; }); Value t12532 = get(o_14790, NM(103), SITE(8145)); Value t12533 = get(o_14790, NM(370), SITE(8146)); double t12534 = (0.28 * num((truthy(p_14792) ? get(element(p_14792, 0.0), NM(85), SITE(8147)) : get(o_14790, NM(85), SITE(8148))))); Value t12535 = ({ const Value t12524[] = {o_14790}; call(G.two5_1527, undefined, t12524, uint32_t(1)); }); Value t12536 = ({ const Value t12528 = ({ Value t12526; t12526 = ({ const Value t12527 = p_14792; if (t12527.none()) goto L12525; element(t12527, 1.0); }); L12525: t12526; }); truthy(t12528) ? t12528 : null; }); f894(t12531, t12532, Value(y_14793), t12533, t12534, dt_14791, 0.0, Value(0.0), t12535, t12536, (truthy(({ const Value t12530[] = {o_14790}; call(G.two5_1527, undefined, t12530, uint32_t(1)); })) ? ({ const Value t12529 = get(o_14790, NM(787), SITE(8149)); truthy(t12529) ? t12529 : Value(0.0); }) : null)); });
return get(o_14790, NM(665), SITE(8150));
}
// function 56850
Value w937(const Call& c) { (void)c;     Value q2_15236 = c[0]; 
return element(q2_15236, 2.0);
}
// balloon 57490
Value w1013(const Call& c) { Globals& G = *now_; (void)c;   const Value time_15336 = c.fn->held_()[0]; const Value x_15337 = c.fn->held_()[1]; const Value y_15338 = c.fn->held_()[2]; const Value c2_15326 = c.fn->held_()[3]; const Value it_15339 = c.fn->held_()[4]; const Value tint4_15329 = c.fn->held_()[5]; const Value line10_15330 = c.fn->held_()[6]; const Value w_15327 = c.fn->held_()[7];   
double b_15382 = (0.08 * num(({ const Value t14068[] = {Value((num(time_15336) * 1.6))}; call(G.sin3_1842, undefined, t14068, uint32_t(1)); })));
(void)f964(listed({listed({x_15337, y_15338}), listed({add(add(x_15337, Value(0.05)), Value(b_15382)), add(y_15338, Value(0.8))})}), 0.008, undefined, line10_15330, c2_15326, w_15327);
(void)({ const Value t14069 = c2_15326; invoke(t14069, NM(119), SITE(9128), nullptr, uint32_t(0)); });
(void)({ const Value t14070 = c2_15326; ({ const Value t14071[] = {add(add(x_15337, Value(0.06)), Value((b_15382 * 1.3))), add(y_15338, Value(1.02)), Value(0.17), Value(0.22), Value(0.0), Value(0.0), Value(G.TAU16_1841)}; invoke(t14070, NM(324), SITE(9129), t14071, uint32_t(7)); }); });
(void)({ const Value t14072 = it_15339; set(c2_15326, NM(27), t14072, SITE(9130)); t14072; });
(void)({ const Value t14073 = c2_15326; invoke(t14073, NM(204), SITE(9131), nullptr, uint32_t(0)); });
(void)({ Value t14075 = listed({listed({add(x_15337, Value(b_15382)), add(y_15338, Value(1.12))}), listed({add(add(x_15337, Value(0.02)), Value(b_15382)), add(y_15338, Value(1.16))})}); f964(t14075, 0.02, ({ const Value t14074[] = {TX(843)}; call(tint4_15329, undefined, t14074, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
return undefined;
}
// ratchet 57521
Value w1020(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value disc2_15333 = c.fn->held_()[3]; const Value line10_15330 = c.fn->held_()[4]; const Value c2_15326 = c.fn->held_()[5]; const Value w_15327 = c.fn->held_()[6];   
(void)({ Value t14100 = listed({listed({Value((num(x_15337) - 0.05)), Value((num(y_15338) - 0.012))}), listed({add(x_15337, Value(0.06)), add(y_15338, Value(0.008))})}); f964(t14100, 0.034, ({ const Value t14099[] = {TX(514)}; call(tint4_15329, undefined, t14099, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
(void)({ Value t14102 = listed({listed({add(x_15337, Value(0.05)), add(y_15338, Value(0.006))}), listed({add(x_15337, Value(0.17)), add(y_15338, Value(0.028))})}); f964(t14102, 0.02, ({ const Value t14101[] = {TX(852)}; call(tint4_15329, undefined, t14101, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
(void)({ const Value t14103[] = {add(x_15337, Value(0.185)), add(y_15338, Value(0.032)), Value(0.026), ({ const Value t14104[] = {TX(851)}; call(tint4_15329, undefined, t14104, uint32_t(1)); })}; call(disc2_15333, undefined, t14103, uint32_t(4)); });
return undefined;
}
// balls 57676
Value w1059(const Call& c) { (void)c;   const Value time_15336 = c.fn->held_()[0]; const Value disc2_15333 = c.fn->held_()[1]; const Value S44_15334 = c.fn->held_()[2]; const Value tint4_15329 = c.fn->held_()[3];   
{ double i_15399 = 0.0;
for (; (i_15399 < 3.0); (i_15399 = (i_15399 + 1.0))) {
{
double u_15400 = Jmod(({ double t14307 = (num(time_15336) * 1.25); (t14307 + (i_15399 / 3.0)); }), 1.0);
(void)({ const Value t14308[] = {add(add(element(S44_15334, 0.0), Value(0.14)), Value((0.2 * u_15400))), Value(((num(element(S44_15334, 1.0)) - 0.1) + (((4.0 * u_15400) * (1.0 - u_15400)) * 0.75))), Value(0.045), ({ const Value t14309[] = {({ Value t14310 = listed({TX(845), TX(846), TX(896)}); element(t14310, i_15399); })}; call(tint4_15329, undefined, t14309, uint32_t(1)); }), Value(false)}; call(disc2_15333, undefined, t14308, uint32_t(5)); });
}
} }
return undefined;
}
// mane 58330
Value f1080(bool far8_15660, Value other2_15443, Box* c2_15418, Value farLegs_15500, Value nearLegs_15501, bool young2_15429, double bob_15463, Value eat_15457, double tilt2_15468, double drop4_15465, bool fine2_15433, bool near15_15434, Value R6_15473, Value crest3_15487, Value C7_15480, Value N8_15485, Value ha_15486, double hs_15483) { Globals& G = *now_; 
(void)({ Value t15135 = c2_15418->v; ({ const Value t15134 = ({ const Value t15133[] = {other2_15443, TX(911), Value((far8_15660 ? 0.34 : 0.0))}; call(G.blend3_1878, undefined, t15133, uint32_t(3)); }); set(t15135, NM(27), t15134, SITE(9631)); t15134; }); });
for (Walk t15136((far8_15660 ? farLegs_15500 : nearLegs_15501)); t15136.next();) { Value l_15661 = t15136.now();
if (!truthy(get(l_15661, NM(1011), SITE(9632)))) {
{
const Value t15137 = listOf(listed({element(get(l_15661, NM(124), SITE(9633)), 0.0), element(get(l_15661, NM(124), SITE(9634)), 1.0), element(get(l_15661, NM(124), SITE(9635)), 2.0)})); Value a2_15662 = element(t15137, 0.0); Value b_15663 = element(t15137, 1.0); Value k2_15664 = element(t15137, 2.0); Value x2_15665 = ({ const Value t15138[] = {element(k2_15664, 0.0), element(element(get(l_15661, NM(124), SITE(9636)), 3.0), 0.0), Value(0.25)}; call(G.mix3_265, undefined, t15138, uint32_t(3)); }); Value y2_15666 = ({ const Value t15139[] = {element(k2_15664, 1.0), element(element(get(l_15661, NM(124), SITE(9637)), 3.0), 1.0), Value(0.25)}; call(G.mix3_265, undefined, t15139, uint32_t(3)); }); double w_15667 = (young2_15429 ? 0.7 : 1.0);
(void)({ const Value t15140 = c2_15418->v; invoke(t15140, NM(119), SITE(9638), nullptr, uint32_t(0)); });
(void)({ const Value t15141 = c2_15418->v; ({ const Value t15142[] = {element(a2_15662, 0.0), add(element(a2_15662, 1.0), Value(0.16))}; invoke(t15141, NM(326), SITE(9639), t15142, uint32_t(2)); }); });
(void)({ const Value t15143 = c2_15418->v; ({ const Value t15144[] = {Value((num(element(a2_15662, 0.0)) - 0.13)), add(element(a2_15662, 1.0), Value(0.12)), Value((num(element(b_15663, 0.0)) - (0.13 * w_15667))), element(b_15663, 1.0), Value((num(x2_15665) - (0.08 * w_15667))), add(y2_15666, Value(0.03))}; invoke(t15143, NM(338), SITE(9640), t15144, uint32_t(6)); }); });
(void)f1078(listed({listed({Value((num(x2_15665) - (0.08 * w_15667))), add(y2_15666, Value(0.03))}), listed({add(x2_15665, Value((0.075 * w_15667))), add(y2_15666, Value(0.03))})}), (0.07 * w_15667), 0.05, c2_15418);
(void)({ const Value t15145 = c2_15418->v; ({ const Value t15146[] = {add(element(b_15663, 0.0), Value((0.13 * w_15667))), element(b_15663, 1.0), add(element(a2_15662, 0.0), Value(0.13)), add(element(a2_15662, 1.0), Value(0.12)), element(a2_15662, 0.0), add(element(a2_15662, 1.0), Value(0.16))}; invoke(t15145, NM(338), SITE(9641), t15146, uint32_t(6)); }); });
(void)({ const Value t15147 = c2_15418->v; invoke(t15147, NM(277), SITE(9642), nullptr, uint32_t(0)); });
(void)({ const Value t15148 = c2_15418->v; invoke(t15148, NM(204), SITE(9643), nullptr, uint32_t(0)); });
}
}
}
if (far8_15660) {
return undefined;
}
(void)({ const Value t15149 = c2_15418->v; invoke(t15149, NM(35), SITE(9644), nullptr, uint32_t(0)); });
(void)({ const Value t15150 = c2_15418->v; ({ const Value t15151[] = {Value(0.0), Value(bob_15463)}; invoke(t15150, NM(187), SITE(9645), t15151, uint32_t(2)); }); });
(void)({ const Value t15152[] = {c2_15418->v, glue({TX(942), other2_15443, TX(254), ({ const Value t15153 = eat_15457; ({ const Value t15154[] = {Value(3.0)}; invoke(t15153, NM(437), SITE(9646), t15154, uint32_t(1)); }); }), TX(254), ({ const Value t15155 = Value(tilt2_15468); ({ const Value t15156[] = {Value(3.0)}; invoke(t15155, NM(437), SITE(9647), t15156, uint32_t(1)); }); }), TX(254), ({ const Value t15157 = Value(drop4_15465); ({ const Value t15158[] = {Value(2.0)}; invoke(t15157, NM(437), SITE(9648), t15158, uint32_t(1)); }); }), TX(254), Value(young2_15429), Value(fine2_15433), Value(near15_15434)}), listed({Value(0.1), Value((-0.02)), Value(1.5), Value(1.4)}), f1090(Value(function(w1081, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15418), 0), Value(bob_15463), other2_15443, R6_15473, Value(young2_15429), crest3_15487, C7_15480, Value(fine2_15433), Value(drop4_15465), Value(near15_15434), N8_15485, ha_15486, Value(hs_15483)}, 2)), c2_15418)}; call(G.still5_1884, undefined, t15152, uint32_t(4)); });
(void)({ const Value t15159 = c2_15418->v; invoke(t15159, NM(40), SITE(9649), nullptr, uint32_t(0)); });
return undefined;
}
// edge7 59143
Value f1106(double k_15873, bool fine2_15791, Value al_15834, Value c2_15778, Value line10_15795, double lw_15794) { 
if (!fine2_15791) {
return undefined;
}
(void)({ const double t16304 = (num(al_15834) * 0.7); set(c2_15778, NM(30), Value(t16304), SITE(10444)); t16304; });
(void)({ const Value t16305 = line10_15795; set(c2_15778, NM(289), t16305, SITE(10445)); t16305; });
(void)({ const double t16306 = (lw_15794 * k_15873); set(c2_15778, NM(290), Value(t16306), SITE(10446)); t16306; });
(void)({ const Value t16307 = c2_15778; invoke(t16307, NM(291), SITE(10447), nullptr, uint32_t(0)); });
(void)({ const Value t16308 = al_15834; set(c2_15778, NM(30), t16308, SITE(10448)); t16308; });
return undefined;
}
// function 61697
Value w1192(const Call& c) { Globals& G = *now_; (void)c;   const double light5_16591 = num(c.fn->held_()[0]);  Value v_16595 = c[0]; 
return ({ const Value t18700[] = {Value(255.0), Value((num(v_16595) * light5_16591))}; call(G.min7_2047, undefined, t18700, uint32_t(2)); });
}
// show4 63323
Value f1278(double z_17118, double x02_17119, Value x12_17120, Value draw5_17121, Value box11_17107, Value out10_17108, Value c2_17099) { 
Value B14_17122 = ({ const Value t19675[] = {Value(z_17118)}; call(box11_17107, undefined, t19675, uint32_t(1)); });
if (truthy(({ const Value t19676 = B14_17122; ({ const Value t19677[] = {Value(x02_17119), x12_17120}; invoke(t19676, NM(1090), SITE(12536), t19677, uint32_t(2)); }); }))) {
(void)({ const Value t19678 = out10_17108; ({ const Value t19679[] = {listed({Value(z_17118), Value(function(w1279, "", 0, {c2_17099, draw5_17121, B14_17122}, 2))})}; invoke(t19678, NM(2), SITE(12537), t19679, uint32_t(1)); }); });
}
return undefined;
}
// function 64027
static Sleeper g1355(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_17409 = c.fn->held_()[0]; const Value S44_17403 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20785 = a2_17409; ({ const Value t20786[] = {TX(1409), ({ const Value t20787 = S44_17403; ({ const Value t20788[] = {Value(8.0), Value(14.0)}; invoke(t20787, NM(126), SITE(13126), t20788, uint32_t(2)); }); })}; invoke(t20785, NM(1131), SITE(13127), t20786, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20789 = a2_17409; ({ const Value t20790[] = {Value(1.0)}; invoke(t20789, NM(143), SITE(13128), t20790, uint32_t(1)); }); })});
co_return undefined;
}
Value w1355(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1355(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64634
Value w1465(const Call& c) { (void)c;   const Value S44_17623 = c.fn->held_()[0];  Value d_17627 = c[0]; Value i_17628 = c[1]; 
return ({ const Value t22086 = d_17627; ({ const Value t22087[] = {Value(({ double t22088 = (num(get(S44_17623, NM(7), SITE(14032))) - 2.0); (t22088 + (num(i_17628) * 0.42)); })), get(d_17627, NM(493), SITE(14033)), made(SHAPE(270), {Value(0.8)})}; invoke(t22086, NM(1127), SITE(14034), t22087, uint32_t(3)); }); });
}
// function 64913
static Sleeper g1517(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17731 = c[0]; 
Value a2_17732 = ({ const Value t22751 = S44_17731; ({ const Value t22752[] = {TX(1119)}; invoke(t22751, NM(1129), SITE(14465), t22752, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22753 = a2_17732; ({ const Value t22754[] = {Value((num(get(S44_17731, NM(7), SITE(14466))) - 0.5)), get(S44_17731, NM(493), SITE(14467)), made(SHAPE(270), {Value(0.8)})}; invoke(t22753, NM(1127), SITE(14468), t22754, uint32_t(3)); }); })});
(void)({ const Value t22755 = S44_17731; ({ const Value t22756[] = {TX(1513), get(S44_17731, NM(7), SITE(14469)), get(S44_17731, NM(493), SITE(14470)), Value(200.0), made(SHAPE(279), {({ const Value t22757 = S44_17731; ({ const Value t22758[] = {TX(1284), TX(1514), TX(1283)}; invoke(t22757, NM(1128), SITE(14471), t22758, uint32_t(3)); }); })})}; invoke(t22755, NM(1140), SITE(14472), t22756, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t22759 = a2_17732; ({ const Value t22760[] = {TX(1129), Value(3.0)}; invoke(t22759, NM(1131), SITE(14473), t22760, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22761 = a2_17732; ({ const Value t22762[] = {TX(1071), Value(3.0), made(SHAPE(181), {TX(1075)})}; invoke(t22761, NM(1131), SITE(14474), t22762, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22763 = a2_17732; ({ const Value t22764[] = {Value(0.0), made(SHAPE(270), {Value(0.8)})}; invoke(t22763, NM(143), SITE(14475), t22764, uint32_t(2)); }); })});
co_return undefined;
}
Value w1517(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1517(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// panic 64976
static Sleeper g1521(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17745 = c[0]; Value t22813 = c[1]; if (t22813.undef()) t22813 = Value(2.0); Value n3_17746 = t22813; 
{ Box* i_17747 = box(Value(0.0));
for (bool t22814 = false;; t22814 = true) { if (t22814) { i_17747 = box(i_17747->v); (i_17747->v = Value((num(i_17747->v) + 1.0)));
 } if (!less(i_17747->v, n3_17746, 0)) break;
(void)({ const Value t22815 = S44_17745; ({ const Value t22816[] = {({ const Value t22817 = Value(function(w1522, "", 0, {S44_17745, Value(reinterpret_cast<uint64_t>(i_17747), 0)}, 0)); call(t22817, undefined, nullptr, uint32_t(0)); })}; invoke(t22815, NM(453), SITE(14509), t22816, uint32_t(1)); }); });
} }
co_return undefined;
}
Value w1521(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1521(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65867
static Sleeper g1620(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_17984 = c.fn->held_()[0]; const Value f3_17978 = c.fn->held_()[1]; const Value S44_17975 = c.fn->held_()[2];  
(void)({ const Value t24841 = TX(1602); set(b_17984, NM(1152), t24841, SITE(15887)); t24841; });
(void)(co_await Each{({ const Value t24842 = b_17984; ({ const Value t24843[] = {({ Value t24846 = get(f3_17978, NM(7), SITE(15888)); add(t24846, ({ const Value t24844 = S44_17975; ({ const Value t24845[] = {Value((-1.8)), Value(1.4)}; invoke(t24844, NM(126), SITE(15889), t24845, uint32_t(2)); }); })); }), get(b_17984, NM(493), SITE(15890)), made(SHAPE(270), {Value(1.8)})}; invoke(t24842, NM(1127), SITE(15891), t24843, uint32_t(3)); }); })});
(void)({ const Value t24847 = TX(1603); set(b_17984, NM(1152), t24847, SITE(15892)); t24847; });
(void)({ const double t24848 = 1.0; set(b_17984, NM(990), Value(t24848), SITE(15893)); t24848; });
(void)(co_await Each{({ const Value t24849 = S44_17975; ({ const Value t24850[] = {({ const Value t24851 = S44_17975; ({ const Value t24852[] = {Value(2.0), Value(5.0)}; invoke(t24851, NM(126), SITE(15894), t24852, uint32_t(2)); }); })}; invoke(t24849, NM(1069), SITE(15895), t24850, uint32_t(1)); }); })});
(void)({ const double t24853 = 0.0; set(b_17984, NM(990), Value(t24853), SITE(15896)); t24853; });
co_return undefined;
}
Value w1620(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1620(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65896
static Sleeper g1624(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_17987 = c.fn->held_()[0]; const Value S44_17975 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24857 = b_17987; ({ const Value t24858[] = {Value((num(element(get(S44_17975, NM(603), SITE(15902)), 0.0)) - 3.0)), get(b_17987, NM(493), SITE(15903)), made(SHAPE(270), {Value(4.0)})}; invoke(t24857, NM(1127), SITE(15904), t24858, uint32_t(3)); }); })});
(void)({ const bool t24859 = true; set(b_17987, NM(1135), Value(t24859), SITE(15905)); t24859; });
co_return undefined;
}
Value w1624(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1624(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65926
Value w1630(const Call& c) { (void)c;   const Value S44_17988 = c.fn->held_()[0];  Value a2_17994 = c[0]; 
return ({ const Value t24915 = Value(function(w1631, "", 0, {S44_17988, a2_17994}, 0)); call(t24915, undefined, nullptr, uint32_t(0)); });
}
// function 66095
static Sleeper g1649(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18022 = c.fn->held_()[0]; const Value i_18034 = c.fn->held_()[1]; const Value m3_18033 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t25255 = S44_18022; ({ const Value t25256[] = {Value((num(i_18034) * 0.15))}; invoke(t25255, NM(1069), SITE(16199), t25256, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25257 = m3_18033; ({ const Value t25258[] = {add(element(get(S44_18022, NM(603), SITE(16200)), 1.0), Value(3.0)), get(m3_18033, NM(493), SITE(16201)), made(SHAPE(270), {Value(4.4)})}; invoke(t25257, NM(1127), SITE(16202), t25258, uint32_t(3)); }); })});
(void)({ const bool t25259 = true; set(m3_18033, NM(1135), Value(t25259), SITE(16203)); t25259; });
co_return undefined;
}
Value w1649(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1649(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// resting 66332
Value f1674(Value P15_18093) { Globals& G = *now_; 
Value R6_18094 = made(SHAPE(335), {TX(55)}); Value HOT3_18095 = listed({TX(48), TX(47), TX(493), TX(509)}); Value EU_18096 = listed({TX(49), TX(56)});
(void)({ const Value t25585[] = {TX(1621), Value(0.0), ({ Obj* t25586 = object(3); copyInto(t25586, R6_18094); t25586->put(NM(1112), TX(1109)); t25586->put(NM(490), Value(5.0)); Value{t25586}; }), ({ const Value t25587[] = {made(SHAPE(336), {listed({TX(1119), TX(1342), TX(1399), TX(1168), TX(1165)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_2141, undefined, t25587, uint32_t(1)); })}; call(P15_18093, undefined, t25585, uint32_t(4)); });
(void)({ const Value t25588[] = {TX(1622), Value(0.0), ({ Obj* t25589 = object(3); copyInto(t25589, R6_18094); t25589->put(NM(1112), TX(1109)); t25589->put(NM(490), Value(3.0)); Value{t25589}; }), ({ const Value t25590[] = {made(SHAPE(337), {listed({TX(53), TX(1118), TX(1119), TX(1342)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0), Value(9.0)})})}; call(G.meal_2141, undefined, t25590, uint32_t(1)); })}; call(P15_18093, undefined, t25588, uint32_t(4)); });
(void)({ const Value t25591[] = {TX(1623), Value(0.0), ({ Obj* t25592 = object(3); copyInto(t25592, R6_18094); t25592->put(NM(1112), TX(1109)); t25592->put(NM(490), Value(0.0)); Value{t25592}; }), ({ const Value t25593[] = {made(SHAPE(338), {listed({TX(1135), TX(1126)}), listed({Value(1.0), Value(1.0), Value(2.0)}), TX(9)})}; call(G.meal_2141, undefined, t25593, uint32_t(1)); })}; call(P15_18093, undefined, t25591, uint32_t(4)); });
(void)({ const Value t25594[] = {TX(1624), Value(0.0), ({ Obj* t25595 = object(3); copyInto(t25595, R6_18094); t25595->put(NM(1112), TX(1109)); t25595->put(NM(490), Value(0.0)); Value{t25595}; }), ({ const Value t25596[] = {made(SHAPE(337), {listed({TX(1126), TX(1441)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_2141, undefined, t25596, uint32_t(1)); })}; call(P15_18093, undefined, t25594, uint32_t(4)); });
(void)({ const Value t25597[] = {TX(1625), Value(0.0), ({ Obj* t25598 = object(3); copyInto(t25598, R6_18094); t25598->put(NM(1112), TX(1109)); t25598->put(NM(490), Value(12.0)); Value{t25598}; }), ({ const Value t25599[] = {made(SHAPE(339), {listed({TX(1398)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1463), TX(1140)}), listed({TX(1463), TX(1074)}), listed({TX(1619), TX(1123), TX(1620)})})})}; call(G.meal_2141, undefined, t25599, uint32_t(1)); })}; call(P15_18093, undefined, t25597, uint32_t(4)); });
(void)({ const Value t25600[] = {TX(1626), Value(0.0), ({ Obj* t25601 = object(3); copyInto(t25601, R6_18094); t25601->put(NM(1112), TX(1109)); t25601->put(NM(490), Value(10.0)); Value{t25601}; }), ({ const Value t25602[] = {made(SHAPE(339), {listed({TX(1165)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1619), TX(1123), TX(1620)}), listed({TX(1463), TX(1140)}), listed({TX(1320), TX(498)})})})}; call(G.meal_2141, undefined, t25602, uint32_t(1)); })}; call(P15_18093, undefined, t25600, uint32_t(4)); });
(void)({ const Value t25603[] = {TX(1627), Value(1.0), ({ Obj* t25604 = object(3); copyInto(t25604, R6_18094); t25604->put(NM(1112), TX(1109)); t25604->put(NM(490), Value(10.0)); Value{t25604}; }), ({ const Value t25605[] = {made(SHAPE(340), {listed({TX(53), TX(1118), TX(1119)}), listed({Value(4.0)}), listed({Value(7.0), Value(9.0)}), listed({listed({TX(1464), TX(1139)}), listed({TX(1320), TX(1139)}), listed({TX(1320), ({ 0.0; undefined; })})}), Value(function(w1675, "each", 2, {}, 0))})}; call(G.meal_2141, undefined, t25605, uint32_t(1)); })}; call(P15_18093, undefined, t25603, uint32_t(4)); });
(void)({ const Value t25606[] = {TX(1628), Value(0.0), ({ Obj* t25607 = object(3); copyInto(t25607, R6_18094); t25607->put(NM(1112), TX(1109)); t25607->put(NM(490), Value(4.0)); Value{t25607}; }), ({ const Value t25608[] = {made(SHAPE(341), {listed({Value(1.0), Value(2.0)}), Value(function(w1676, "each", 3, {}, 0))})}; call(G.meal_2141, undefined, t25608, uint32_t(1)); })}; call(P15_18093, undefined, t25606, uint32_t(4)); });
(void)({ const Value t25609[] = {TX(1629), Value(0.0), ({ Obj* t25610 = object(4); copyInto(t25610, R6_18094); t25610->put(NM(1112), TX(272)); t25610->put(NM(1115), Value(1.0)); t25610->put(NM(754), Value(true)); Value{t25610}; }), Value(function(w1680, "", 1, {}, 0))}; call(P15_18093, undefined, t25609, uint32_t(4)); });
(void)({ const Value t25611[] = {TX(1630), Value(0.0), ({ Obj* t25612 = object(5); copyInto(t25612, R6_18094); t25612->put(NM(1112), TX(1145)); t25612->put(NM(1115), Value(1.0)); t25612->put(NM(754), Value(true)); t25612->put(NM(1117), Value(function(w1681, "when", 2, {}, 2))); Value{t25612}; }), Value(function(w1682, "", 1, {}, 0))}; call(P15_18093, undefined, t25611, uint32_t(4)); });
(void)({ const Value t25613[] = {TX(1631), Value(0.0), ({ Obj* t25614 = object(4); copyInto(t25614, R6_18094); t25614->put(NM(1112), TX(1145)); t25614->put(NM(4), Value(3.0)); t25614->put(NM(490), Value(9.0)); Value{t25614}; }), Value(function(w1683, "", 1, {}, 0))}; call(P15_18093, undefined, t25613, uint32_t(4)); });
(void)({ const Value t25615[] = {TX(1632), Value(0.0), ({ Obj* t25616 = object(4); copyInto(t25616, R6_18094); t25616->put(NM(1171), get(G.WC_2107, NM(129), SITE(16427))); t25616->put(NM(1112), TX(501)); t25616->put(NM(1115), Value(1.0)); Value{t25616}; }), Value(function(w1685, "", 1, {}, 0))}; call(P15_18093, undefined, t25615, uint32_t(4)); });
(void)({ const Value t25617[] = {TX(1633), Value(0.0), ({ Obj* t25618 = object(5); copyInto(t25618, R6_18094); t25618->put(NM(1171), Value((num(get(G.WC_2107, NM(1073), SITE(16428))) - 2.0))); t25618->put(NM(1112), TX(501)); t25618->put(NM(1115), Value(1.0)); t25618->put(NM(754), Value(true)); Value{t25618}; }), Value(function(w1686, "", 1, {}, 0))}; call(P15_18093, undefined, t25617, uint32_t(4)); });
(void)({ const Value t25619[] = {TX(1634), Value(0.0), ({ Obj* t25620 = object(5); copyInto(t25620, R6_18094); t25620->put(NM(1171), get(G.WC_2107, NM(1073), SITE(16429))); t25620->put(NM(1112), TX(501)); t25620->put(NM(1115), Value(1.0)); t25620->put(NM(754), Value(true)); Value{t25620}; }), Value(function(w1691, "", 1, {}, 0))}; call(P15_18093, undefined, t25619, uint32_t(4)); });
(void)({ const Value t25621[] = {TX(1635), Value(2.0), ({ Obj* t25622 = object(5); copyInto(t25622, R6_18094); t25622->put(NM(1171), get(G.WC_2107, NM(1073), SITE(16430))); t25622->put(NM(1112), TX(501)); t25622->put(NM(1115), Value(1.0)); t25622->put(NM(754), Value(true)); Value{t25622}; }), Value(function(w1692, "", 1, {}, 0))}; call(P15_18093, undefined, t25621, uint32_t(4)); });
(void)({ const Value t25623[] = {TX(1636), Value(0.0), ({ Obj* t25624 = object(5); copyInto(t25624, R6_18094); t25624->put(NM(1171), Value(G.BOARD2_2110)); t25624->put(NM(1112), TX(501)); t25624->put(NM(1115), Value(1.0)); t25624->put(NM(754), Value(true)); Value{t25624}; }), Value(function(w1693, "", 1, {}, 0))}; call(P15_18093, undefined, t25623, uint32_t(4)); });
(void)({ const Value t25625[] = {TX(1637), Value(0.0), ({ Obj* t25626 = object(5); copyInto(t25626, R6_18094); t25626->put(NM(1171), Value(G.SCOPE_2111)); t25626->put(NM(1112), TX(272)); t25626->put(NM(1115), Value(1.0)); t25626->put(NM(1156), listed({TX(191)})); Value{t25626}; }), Value(function(w1699, "", 1, {}, 0))}; call(P15_18093, undefined, t25625, uint32_t(4)); });
(void)({ const Value t25627[] = {TX(1638), Value(0.0), ({ Obj* t25628 = object(3); copyInto(t25628, R6_18094); t25628->put(NM(1112), TX(272)); t25628->put(NM(4), Value(3.0)); Value{t25628}; }), Value(function(w1700, "", 1, {}, 0))}; call(P15_18093, undefined, t25627, uint32_t(4)); });
(void)({ const Value t25629[] = {TX(1639), Value(0.0), ({ Obj* t25630 = object(4); copyInto(t25630, R6_18094); t25630->put(NM(1112), listed({TX(272), TX(1116)})); t25630->put(NM(4), Value(3.4)); t25630->put(NM(490), Value(15.0)); Value{t25630}; }), Value(function(w1702, "", 1, {}, 0))}; call(P15_18093, undefined, t25629, uint32_t(4)); });
(void)({ const Value t25631[] = {TX(1640), Value(0.0), ({ Obj* t25632 = object(4); copyInto(t25632, R6_18094); t25632->put(NM(1112), TX(272)); t25632->put(NM(4), Value(4.4)); t25632->put(NM(490), Value(7.0)); Value{t25632}; }), Value(function(w1703, "", 1, {}, 0))}; call(P15_18093, undefined, t25631, uint32_t(4)); });
(void)({ const Value t25633[] = {TX(1641), Value(0.0), ({ Obj* t25634 = object(4); copyInto(t25634, R6_18094); t25634->put(NM(1112), TX(272)); t25634->put(NM(4), Value(7.0)); t25634->put(NM(490), Value(8.0)); Value{t25634}; }), Value(function(w1709, "", 1, {}, 0))}; call(P15_18093, undefined, t25633, uint32_t(4)); });
(void)({ const Value t25635[] = {TX(1642), Value(0.0), ({ Obj* t25636 = object(4); copyInto(t25636, R6_18094); t25636->put(NM(1112), TX(272)); t25636->put(NM(4), Value(8.0)); t25636->put(NM(490), Value(12.0)); Value{t25636}; }), Value(function(w1712, "", 1, {}, 0))}; call(P15_18093, undefined, t25635, uint32_t(4)); });
(void)({ const Value t25637[] = {TX(1643), Value(0.0), ({ Obj* t25638 = object(3); copyInto(t25638, R6_18094); t25638->put(NM(1112), TX(272)); t25638->put(NM(4), Value(7.0)); Value{t25638}; }), Value(function(w1713, "", 1, {}, 0))}; call(P15_18093, undefined, t25637, uint32_t(4)); });
(void)({ const Value t25639[] = {TX(1644), Value(0.0), ({ Obj* t25640 = object(4); copyInto(t25640, R6_18094); t25640->put(NM(1112), TX(501)); t25640->put(NM(4), Value(3.0)); t25640->put(NM(490), Value(4.0)); Value{t25640}; }), Value(function(w1714, "", 1, {}, 0))}; call(P15_18093, undefined, t25639, uint32_t(4)); });
(void)({ const Value t25641[] = {TX(1645), Value(0.0), ({ Obj* t25642 = object(4); copyInto(t25642, R6_18094); t25642->put(NM(1112), TX(1116)); t25642->put(NM(4), Value(4.0)); t25642->put(NM(490), Value(9.0)); Value{t25642}; }), Value(function(w1716, "", 1, {}, 0))}; call(P15_18093, undefined, t25641, uint32_t(4)); });
(void)({ const Value t25643[] = {TX(1646), Value(1.0), ({ Obj* t25644 = object(4); copyInto(t25644, R6_18094); t25644->put(NM(1112), listed({TX(1116), TX(272)})); t25644->put(NM(4), Value(4.0)); t25644->put(NM(490), Value(7.0)); Value{t25644}; }), Value(function(w1726, "", 1, {}, 0))}; call(P15_18093, undefined, t25643, uint32_t(4)); });
(void)({ const Value t25645[] = {TX(1647), Value(1.0), ({ Obj* t25646 = object(4); t25646->put(NM(1116), TX(1192)); copyInto(t25646, R6_18094); t25646->put(NM(1112), TX(1109)); t25646->put(NM(490), Value(12.0)); Value{t25646}; }), Value(function(w1727, "", 1, {}, 0))}; call(P15_18093, undefined, t25645, uint32_t(4)); });
(void)({ const Value t25647[] = {TX(1648), Value(1.0), ({ Obj* t25648 = object(5); copyInto(t25648, R6_18094); t25648->put(NM(1112), TX(272)); t25648->put(NM(4), Value(3.0)); t25648->put(NM(490), Value(12.0)); t25648->put(NM(65), Value(false)); Value{t25648}; }), Value(function(w1728, "", 1, {}, 0))}; call(P15_18093, undefined, t25647, uint32_t(4)); });
(void)({ const Value t25649[] = {TX(1649), Value(1.0), ({ Obj* t25650 = object(4); copyInto(t25650, R6_18094); t25650->put(NM(1112), TX(272)); t25650->put(NM(4), Value(2.6)); t25650->put(NM(65), Value(false)); Value{t25650}; }), Value(function(w1730, "", 1, {}, 0))}; call(P15_18093, undefined, t25649, uint32_t(4)); });
(void)({ const Value t25651[] = {TX(1650), Value(2.0), ({ Obj* t25652 = object(5); copyInto(t25652, R6_18094); t25652->put(NM(1112), TX(272)); t25652->put(NM(4), Value(3.0)); t25652->put(NM(490), Value(23.0)); t25652->put(NM(1111), HOT3_18095); Value{t25652}; }), Value(function(w1731, "", 1, {}, 0))}; call(P15_18093, undefined, t25651, uint32_t(4)); });
(void)({ const Value t25653[] = {TX(1651), Value(2.0), ({ Obj* t25654 = object(5); copyInto(t25654, R6_18094); t25654->put(NM(1112), listed({TX(501), TX(1116)})); t25654->put(NM(4), Value(3.0)); t25654->put(NM(490), Value(13.0)); t25654->put(NM(65), Value(false)); Value{t25654}; }), Value(function(w1732, "", 1, {}, 0))}; call(P15_18093, undefined, t25653, uint32_t(4)); });
(void)({ const Value t25655[] = {TX(1652), Value(2.0), ({ Obj* t25656 = object(3); copyInto(t25656, R6_18094); t25656->put(NM(1112), TX(1109)); t25656->put(NM(490), Value(3.0)); Value{t25656}; }), Value(function(w1733, "", 1, {}, 0))}; call(P15_18093, undefined, t25655, uint32_t(4)); });
(void)({ const Value t25657[] = {TX(1653), Value(2.0), ({ Obj* t25658 = object(6); t25658->put(NM(1116), TX(1192)); copyInto(t25658, R6_18094); t25658->put(NM(1111), listed({TX(49), TX(56), TX(48), TX(47)})); t25658->put(NM(1112), TX(272)); t25658->put(NM(4), Value(6.0)); t25658->put(NM(490), Value(6.0)); Value{t25658}; }), Value(function(w1734, "", 1, {}, 0))}; call(P15_18093, undefined, t25657, uint32_t(4)); });
(void)({ const Value t25659[] = {TX(1654), Value(2.0), ({ Obj* t25660 = object(5); copyInto(t25660, R6_18094); t25660->put(NM(1112), TX(1109)); t25660->put(NM(490), Value(2.0)); t25660->put(NM(65), Value(false)); t25660->put(NM(1111), ({ Arr* t25661 = array(3); spread(t25661, EU_18096); t25661->push(TX(493)); t25661->push(TX(48)); Value{t25661}; })); Value{t25660}; }), Value(function(w1741, "", 1, {}, 0))}; call(P15_18093, undefined, t25659, uint32_t(4)); });
(void)({ const Value t25662[] = {TX(1655), Value(2.0), ({ Obj* t25663 = object(5); copyInto(t25663, R6_18094); t25663->put(NM(1112), TX(272)); t25663->put(NM(4), Value(6.0)); t25663->put(NM(1111), ({ Arr* t25664 = array(2); spread(t25664, EU_18096); t25664->push(TX(493)); Value{t25664}; })); t25663->put(NM(65), Value(false)); Value{t25663}; }), Value(function(w1744, "", 1, {}, 0))}; call(P15_18093, undefined, t25662, uint32_t(4)); });
(void)({ const Value t25665[] = {TX(1656), Value(0.0), ({ Obj* t25666 = object(3); copyInto(t25666, R6_18094); t25666->put(NM(1112), TX(1116)); t25666->put(NM(4), Value(2.6)); Value{t25666}; }), Value(function(w1749, "", 1, {}, 0))}; call(P15_18093, undefined, t25665, uint32_t(4)); });
return undefined;
}
// function 68902
static Sleeper g1846(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value g_18642 = c.fn->held_()[0]; const Value a2_18639 = c.fn->held_()[1]; const Value b_18640 = c.fn->held_()[2];  
while (!truthy(get(g_18642, NM(1135), SITE(18593)))) {
{
(void)(co_await Rest{undefined});
(void)({ const double t29002 = (num(({ Value t29001 = get(a2_18639, NM(7), SITE(18594)); add(t29001, get(b_18640, NM(7), SITE(18595))); })) / 2.0); set(g_18642, NM(7), Value(t29002), SITE(18596)); t29002; });
(void)({ const bool t29003 = false; set(g_18642, NM(1158), Value(t29003), SITE(18597)); t29003; });
}
}
co_return undefined;
}
Value w1846(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1846(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wild2 71770
Value f1925(Value c2_18980, Value name_18981, Value x_18982, Value y_18983, Value m0_18984, Value o_18985) { Globals& G = *now_; if (missing(o_18985)) o_18985 = Value(object()); 
Value q2_18986 = ({ const Value t30100[] = {element(G.WILD3_2230, name_18981)}; call(G.ready3_2231, undefined, t30100, uint32_t(1)); }); Value k_18987 = ({ const Value t30101 = get(o_18985, NM(152), SITE(19459)); truthy(t30101) ? t30101 : Value(1.0); }); double m3_18988 = (num(m0_18984) * num(k_18987)); Value C7_18989 = get(o_18985, NM(1200), SITE(19460)); double w_18990 = (num(({ const Value t30102 = get(o_18985, NM(4), SITE(19461)); truthy(t30102) ? t30102 : Value(0.8); })) / m3_18988); bool big4_18991 = (m3_18988 > 4.4); Value wag_18992 = ({ const Value t30103 = get(o_18985, NM(983), SITE(19462)); truthy(t30103) ? t30103 : Value(0.0); }); bool moving_18993 = (({ Value t30104 = get(o_18985, NM(496), SITE(19463)); !equal(t30104, ({ 0.0; undefined; })); }) && !truthy(get(q2_18986, NM(780), SITE(19464)))); Value run9_18994 = ({ const bool t30105 = moving_18993; !t30105 ? Value(t30105) : get(o_18985, NM(617), SITE(19465)); }); Value gait_18995 = (less(get(o_18985, NM(1202), SITE(19468)), Value(0.02), 1) ? TX(1790) : (truthy(run9_18994) ? ({ const Value t30106 = get(q2_18986, NM(617), SITE(19466)); truthy(t30106) ? t30106 : TX(909); }) : ({ const Value t30107 = get(q2_18986, NM(1201), SITE(19467)); truthy(t30107) ? t30107 : TX(501); }))); double S44_18996 = (num(({ Value t30108 = get(q2_18986, NM(1203), SITE(19469)); element(t30108, (truthy(run9_18994) ? 1.0 : 0.0)); })) * num(k_18987)); double ph_18997 = (moving_18993 ? (num(get(o_18985, NM(496), SITE(19470))) / S44_18996) : 0.0); Value duty_18998 = element(G.DUTY_2226, gait_18995); double bob_18999 = (moving_18993 ? (truthy(run9_18994) ? ({ double t30109 = (num(get(q2_18986, NM(227), SITE(19471))) * 0.035); (t30109 * std::sin(((ph_18997 * G.TAU22_2222) * 1.0))); }) : ({ double t30110 = (num(get(q2_18986, NM(227), SITE(19472))) * 0.008); (t30110 * std::sin(((ph_18997 * G.TAU22_2222) * 2.0))); })) : 0.0); Value lift6_19000 = ({ const Value t30111 = get(o_18985, NM(1202), SITE(19473)); truthy(t30111) ? t30111 : Value(0.0); });
(void)({ const Value t30112 = c2_18980; invoke(t30112, NM(35), SITE(19474), nullptr, uint32_t(0)); });
(void)({ const Value t30113 = c2_18980; ({ const Value t30114[] = {x_18982, y_18983}; invoke(t30113, NM(187), SITE(19475), t30114, uint32_t(2)); }); });
if (truthy(get(o_18985, NM(380), SITE(19476)))) {
(void)({ const Value t30115 = c2_18980; ({ const Value t30116[] = {Value((-num(get(o_18985, NM(380), SITE(19477)))))}; invoke(t30115, NM(279), SITE(19478), t30116, uint32_t(1)); }); });
}
(void)({ const Value t30117 = c2_18980; ({ const Value t30118[] = {Value((num(({ const Value t30119 = get(o_18985, NM(370), SITE(19479)); truthy(t30119) ? t30119 : Value(1.0); })) * m3_18988)), Value((-m3_18988))}; invoke(t30117, NM(188), SITE(19480), t30118, uint32_t(2)); }); });
(void)({ const Value t30121 = ({ const Value t30120 = TX(225); set(c2_18980, NM(325), t30120, SITE(19481)); t30120; }); set(c2_18980, NM(303), t30121, SITE(19482)); t30121; });
Value al_19001 = get(c2_18980, NM(30), SITE(19483));
Value legs_19002 = Value(array());
if (truthy(get(q2_18986, NM(258), SITE(19484)))) {
(void)({ const Value t30122 = get(q2_18986, NM(258), SITE(19485)); ({ const Value t30123[] = {Value(function(w1926, "", 2, {q2_18986, Value(ph_18997), Value(S44_18996), k_18987, duty_18998, Value(moving_18993), run9_18994, legs_19002, gait_18995, lift6_19000}, 2))}; invoke(t30122, NM(21), SITE(19486), t30123, uint32_t(1)); }); });
}

if (truthy(lift6_19000)) {
(void)({ const Value t30124 = c2_18980; ({ const Value t30125[] = {Value(0.0), Value((num(lift6_19000) / num(k_18987)))}; invoke(t30124, NM(187), SITE(19487), t30125, uint32_t(2)); }); });
}
if (truthy(({ const Value t30127 = ({ const Value t30126 = run9_18994; !truthy(t30126) ? t30126 : Value(!truthy(get(q2_18986, NM(1204), SITE(19488)))); }); !truthy(t30127) ? t30127 : Value(equal(gait_18995, TX(909))); }))) {
(void)({ const Value t30128 = c2_18980; ({ const Value t30129[] = {Value((0.07 * std::sin(((ph_18997 * G.TAU22_2222) + 1.0))))}; invoke(t30128, NM(279), SITE(19489), t30129, uint32_t(1)); }); });
}

double turn8_19005 = (truthy(get(q2_18986, NM(124), SITE(19493))) ? ({ double t30137 = ({ double t30135 = ({ double t30132 = (-num(({ const Value t30130 = get(o_18985, NM(990), SITE(19490)); truthy(t30130) ? t30130 : Value(0.0); }))); (t30132 * num(({ const Value t30131 = get(q2_18986, NM(990), SITE(19491)); truthy(t30131) ? t30131 : Value(0.0); }))); }); (t30135 + (moving_18993 ? ({ double t30134 = ({ double t30133 = std::sin((((ph_18997 * G.TAU22_2222) * 2.0) + 1.0)); (t30133 * (equal(name_18981, TX(1791)) ? 0.035 : 0.025)); }); (t30134 * (truthy(run9_18994) ? 2.0 : 1.0)); }) : 0.0)); }); (t30137 - (truthy(({ const Value t30136 = run9_18994; !truthy(t30136) ? t30136 : Value(!truthy(get(q2_18986, NM(248), SITE(19492)))); })) ? 0.16 : 0.0)); }) : 0.0); double swing3_19007 = (std::sin((num(wag_18992) * 1.3)) * 0.5);




if (truthy(({ const bool t30138 = big4_18991; !t30138 ? Value(t30138) : get(C7_18989, NM(49), SITE(19494)); }))) {
{
(void)({ const Value t30139 = get(C7_18989, NM(49), SITE(19495)); set(c2_18980, NM(289), t30139, SITE(19496)); t30139; });
double W9_19066 = (w_18990 * 1.5);
(void)({ const double t30140 = (num(al_19001) * 0.75); set(c2_18980, NM(30), Value(t30140), SITE(19497)); t30140; });
for (Walk t30141(legs_19002); t30141.next();) { const Value t30142 = listOf(t30141.now()); Value l_19067 = element(t30142, 1.0);
{
(void)f1927(l_19067, c2_18980);
(void)({ const double t30143 = W9_19066; set(c2_18980, NM(290), Value(t30143), SITE(19498)); t30143; });
(void)({ const Value t30144 = c2_18980; invoke(t30144, NM(291), SITE(19499), nullptr, uint32_t(0)); });
}
}
(void)f1933(W9_19066, q2_18986, c2_18980, swing3_19007, run9_18994, moving_18993, o_18985);
(void)f1928(Value(function(w1935, "", 0, {Value(W9_19066), c2_18980, q2_18986}, 2)), c2_18980, bob_18999);
if (truthy(get(q2_18986, NM(248), SITE(19500)))) {
(void)f1929(Value(function(w1936, "", 0, {q2_18986, Value(W9_19066), o_18985, c2_18980}, 2)), c2_18980, q2_18986, turn8_19005, bob_18999);
} else {
if (truthy(get(q2_18986, NM(140), SITE(19501)))) {
(void)f1929(Value(function(w1937, "", 0, {Value(W9_19066), c2_18980, q2_18986, o_18985, wag_18992, Value(moving_18993), Value(ph_18997)}, 2)), c2_18980, q2_18986, turn8_19005, bob_18999);
}
}
(void)({ const Value t30145 = al_19001; set(c2_18980, NM(30), t30145, SITE(19502)); t30145; });
}
}

(void)({ const Value t30146 = get(C7_18989, NM(239), SITE(19503)); set(c2_18980, NM(289), t30146, SITE(19504)); t30146; });
for (Walk t30147(legs_19002); t30147.next();) { const Value t30148 = listOf(t30147.now()); Value i_19074 = element(t30148, 0.0); Value l_19075 = element(t30148, 1.0);
if (!truthy(double(i32(num(i_19074)) & i32(1.0)))) {
(void)f1938(i_19074, l_19075, true, q2_18986, C7_18989, c2_18980, big4_18991);
}
}
(void)({ const Value t30150 = (truthy(({ const Value t30149 = get(q2_18986, NM(174), SITE(19507)); !truthy(t30149) ? t30149 : Value(less(element(get(q2_18986, NM(174), SITE(19508)), 5.0), Value(0.08), 1)); })) ? get(C7_18989, NM(550), SITE(19505)) : get(C7_18989, NM(116), SITE(19506))); set(c2_18980, NM(289), t30150, SITE(19509)); t30150; });
(void)f1933(0.0, q2_18986, c2_18980, swing3_19007, run9_18994, moving_18993, o_18985);
if (truthy(({ const Value t30152 = ({ const Value t30151 = get(q2_18986, NM(174), SITE(19510)); !truthy(t30151) ? t30151 : element(get(q2_18986, NM(174), SITE(19511)), 5.0); }); !truthy(t30152) ? t30152 : Value(!truthy(run9_18994)); }))) {
{
const Value t30153 = listOf(get(q2_18986, NM(174), SITE(19512))); Value X_19076 = element(t30153, 0.0); Value Y_19077 = element(t30153, 1.0); Value dx_19078 = element(t30153, 2.0); Value dy_19079 = element(t30153, 3.0); Value T6_19080 = element(t30153, 5.0);
(void)({ const Value t30154 = get(C7_18989, NM(550), SITE(19513)); set(c2_18980, NM(289), t30154, SITE(19514)); t30154; });
(void)({ const Value t30155 = T6_19080; set(c2_18980, NM(290), t30155, SITE(19515)); t30155; });
(void)({ const Value t30156 = c2_18980; invoke(t30156, NM(119), SITE(19516), nullptr, uint32_t(0)); });
Value ex_19081 = add(add(X_19076, dx_19078), Value(((swing3_19007 * 0.16) * std::fabs(num(dy_19079))))); Value up6_19082 = ({ const Value t30157 = get(q2_18986, NM(145), SITE(19517)); !truthy(t30157) ? t30157 : Value(moving_18993); });
if (truthy(up6_19082)) {
{
(void)({ const Value t30158 = c2_18980; ({ const Value t30159[] = {add(X_19076, element(get(q2_18986, NM(145), SITE(19518)), 0.0)), add(Y_19077, element(get(q2_18986, NM(145), SITE(19519)), 1.0))}; invoke(t30158, NM(326), SITE(19520), t30159, uint32_t(2)); }); });
(void)({ const Value t30160 = c2_18980; ({ const Value t30161[] = {add(add(X_19076, element(get(q2_18986, NM(145), SITE(19521)), 0.0)), Value(0.02)), add(add(Y_19077, element(get(q2_18986, NM(145), SITE(19522)), 1.0)), Value(0.06))}; invoke(t30160, NM(276), SITE(19523), t30161, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t30162 = c2_18980; ({ const Value t30163[] = {ex_19081, add(Y_19077, Value((num(dy_19079) * 0.82)))}; invoke(t30162, NM(326), SITE(19524), t30163, uint32_t(2)); }); });
(void)({ const Value t30164 = c2_18980; ({ const Value t30165[] = {ex_19081, add(Y_19077, dy_19079)}; invoke(t30164, NM(276), SITE(19525), t30165, uint32_t(2)); }); });
}
}
(void)({ const Value t30166 = c2_18980; invoke(t30166, NM(291), SITE(19526), nullptr, uint32_t(0)); });
}
}

if (truthy(get(q2_18986, NM(248), SITE(19527)))) {
(void)f1929(Value(function(w1940, "", 0, {C7_18989, c2_18980, q2_18986, o_18985}, 2)), c2_18980, q2_18986, turn8_19005, bob_18999);
}
(void)f1928(Value(function(w1941, "", 0, {C7_18989, c2_18980, q2_18986}, 2)), c2_18980, bob_18999);
for (Walk t30167(legs_19002); t30167.next();) { const Value t30168 = listOf(t30167.now()); Value i_19089 = element(t30168, 0.0); Value l_19090 = element(t30168, 1.0);
if (truthy(double(i32(num(i_19089)) & i32(1.0)))) {
(void)f1938(i_19089, l_19090, false, q2_18986, C7_18989, c2_18980, big4_18991);
}
}
(void)f1928(Value(function(w1942, "", 0, {q2_18986, C7_18989, c2_18980, o_18985, Value(big4_18991), name_18981}, 2)), c2_18980, bob_18999);
if (truthy(get(q2_18986, NM(248), SITE(19528)))) {
(void)f1929(Value(function(w1943, "", 0, {c2_18980, C7_18989, q2_18986, o_18985}, 2)), c2_18980, q2_18986, turn8_19005, bob_18999);
} else {
if (truthy(get(q2_18986, NM(140), SITE(19529)))) {
(void)f1929(Value(function(w1944, "", 0, {q2_18986, o_18985, Value(big4_18991), c2_18980, name_18981, C7_18989, Value(m3_18988), al_19001, Value(w_18990), wag_18992, Value(turn8_19005), Value(moving_18993), Value(ph_18997)}, 2)), c2_18980, q2_18986, turn8_19005, bob_18999);
}
}
if (truthy(({ const Value t30169 = get(q2_18986, NM(270), SITE(19530)); !truthy(t30169) ? t30169 : Value(big4_18991); }))) {
{
(void)({ const Value t30170 = get(C7_18989, NM(239), SITE(19531)); set(c2_18980, NM(289), t30170, SITE(19532)); t30170; });
(void)({ const double t30171 = (num(get(q2_18986, NM(227), SITE(19533))) * 0.1); set(c2_18980, NM(290), Value(t30171), SITE(19534)); t30171; });
(void)({ const Value t30172 = c2_18980; ({ const Value t30173[] = {get(q2_18986, NM(270), SITE(19535))}; invoke(t30172, NM(291), SITE(19536), t30173, uint32_t(1)); }); });
}
}
(void)({ const Value t30174 = c2_18980; invoke(t30174, NM(40), SITE(19537), nullptr, uint32_t(0)); });
return undefined;
}
// head6 71807
Value f1929(Value f3_19037, Value c2_18980, Value q2_18986, double turn8_19005, double bob_18999) { 
return f1928(Value(function(w1930, "", 0, {c2_18980, q2_18986, Value(turn8_19005), f3_19037}, 2)), c2_18980, bob_18999);
}
// function 71991
Value w1943(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_18980 = c.fn->held_()[0]; const Value C7_18989 = c.fn->held_()[1]; const Value q2_18986 = c.fn->held_()[2]; const Value o_18985 = c.fn->held_()[3];   
(void)({ const Value t30368 = c2_18980; invoke(t30368, NM(35), SITE(19708), nullptr, uint32_t(0)); });
(void)({ const Value t30369 = c2_18980; invoke(t30369, NM(119), SITE(19709), nullptr, uint32_t(0)); });
(void)({ const Value t30370 = get(C7_18989, NM(294), SITE(19710)); set(c2_18980, NM(289), t30370, SITE(19711)); t30370; });
double L5_19091 = ({ Value t30371 = get(q2_18986, NM(226), SITE(19712)); (num(t30371) - num(element(get(q2_18986, NM(124), SITE(19713)), 1.0))); }); Value e_19092 = ({ const bool t30372 = less(get(o_18985, NM(990), SITE(19714)), Value(0.5), 1); !t30372 ? Value(t30372) : get(q2_18986, NM(162), SITE(19715)); }); const Value t30373 = listOf((truthy(e_19092) ? listed({Value(0.32), Value(((-num(element(get(q2_18986, NM(124), SITE(19716)), 1.0))) + 0.1))}) : listed({Value((truthy(get(q2_18986, NM(162), SITE(19717))) ? 0.14 : 0.16)), Value((truthy(get(q2_18986, NM(162), SITE(19718))) ? (L5_19091 * 0.88) : (L5_19091 * 0.96)))}))); Value hx7_19093 = element(t30373, 0.0); Value hy2_19094 = element(t30373, 1.0);
(void)({ const Value t30374 = get(C7_18989, NM(294), SITE(19719)); set(c2_18980, NM(27), t30374, SITE(19720)); t30374; });
(void)({ const Value t30375 = c2_18980; ({ const Value t30376[] = {add(hx7_19093, Value(0.04)), hy2_19094, Value((truthy(get(q2_18986, NM(162), SITE(19721))) ? 0.07 : 0.1)), Value((truthy(get(q2_18986, NM(162), SITE(19722))) ? 0.045 : 0.07)), Value(0.0), Value(0.0), Value(G.TAU22_2222)}; invoke(t30375, NM(324), SITE(19723), t30376, uint32_t(7)); }); });
(void)({ const Value t30377 = c2_18980; invoke(t30377, NM(204), SITE(19724), nullptr, uint32_t(0)); });
(void)({ const Value t30378 = c2_18980; invoke(t30378, NM(119), SITE(19725), nullptr, uint32_t(0)); });
if (truthy(get(q2_18986, NM(162), SITE(19726)))) {
{
(void)({ const Value t30379 = c2_18980; ({ const Value t30380[] = {add(hx7_19093, Value(0.08)), add(hy2_19094, Value(0.03))}; invoke(t30379, NM(326), SITE(19727), t30380, uint32_t(2)); }); });
(void)({ const Value t30381 = c2_18980; ({ const Value t30382[] = {add(hx7_19093, Value(0.2)), Value((num(hy2_19094) - 0.06))}; invoke(t30381, NM(276), SITE(19728), t30382, uint32_t(2)); }); });
(void)({ const Value t30383 = c2_18980; ({ const Value t30384[] = {add(hx7_19093, Value(0.08)), Value((num(hy2_19094) - 0.04))}; invoke(t30383, NM(276), SITE(19729), t30384, uint32_t(2)); }); });
(void)({ const Value t30385 = get(C7_18989, NM(550), SITE(19730)); set(c2_18980, NM(27), t30385, SITE(19731)); t30385; });
}
} else {
{
(void)({ const Value t30386 = c2_18980; ({ const Value t30387[] = {add(hx7_19093, Value(0.1)), add(hy2_19094, Value(0.03))}; invoke(t30386, NM(326), SITE(19732), t30387, uint32_t(2)); }); });
(void)({ const Value t30388 = c2_18980; ({ const Value t30389[] = {add(hx7_19093, Value(0.27)), Value((num(hy2_19094) - 0.01))}; invoke(t30388, NM(276), SITE(19733), t30389, uint32_t(2)); }); });
(void)({ const Value t30390 = c2_18980; ({ const Value t30391[] = {add(hx7_19093, Value(0.1)), Value((num(hy2_19094) - 0.05))}; invoke(t30390, NM(276), SITE(19734), t30391, uint32_t(2)); }); });
(void)({ const Value t30392 = get(C7_18989, NM(1211), SITE(19735)); set(c2_18980, NM(27), t30392, SITE(19736)); t30392; });
}
}
(void)({ const Value t30393 = c2_18980; invoke(t30393, NM(204), SITE(19737), nullptr, uint32_t(0)); });
(void)({ const Value t30394 = c2_18980; invoke(t30394, NM(40), SITE(19738), nullptr, uint32_t(0)); });
return undefined;
}
// farCrop 78830
Value f2062(Value w_20524, Value X_20525, Value n3_20526, Value Z7_20527, Value side8_20528) { Globals& G = *now_; 
Value T6_20529 = ({ Value t33201 = G.SOWN_2502; element(t33201, get(get(w_20524, NM(104), SITE(21411)), NM(80), SITE(21412))); });
if (truthy(({ const Value t33204 = ({ const Value t33203 = ({ const bool t33202 = !truthy(T6_20529); t33202 ? Value(t33202) : get(w_20524, NM(482), SITE(21413)); }); truthy(t33203) ? t33203 : Value(less(Z7_20527, Value(900.0), 1)); }); truthy(t33204) ? t33204 : Value(less(Z7_20527, Value(150.0), 0)); }))) {
return null;
}
double W9_20530 = ((num(Z7_20527) * 0.5) + 90.0); double i_20531 = std::floor((num(X_20525) / W9_20530)); double k_20532 = (i_20531 + (less(side8_20528, Value(0.0), 1) ? G.OTHER_2504 : 0.0)); double l_20533 = (i_20531 * W9_20530); double r4_20534 = (l_20533 + (W9_20530 * (0.84 + (0.14 * num(({ const Value t33205[] = {get(w_20524, NM(492), SITE(21414)), add(Value(1841.0), n3_20526), Value(k_20532)}; call(G.hash_268, undefined, t33205, uint32_t(3)); }))))));
if ((less(X_20525, Value(r4_20534), 1) || less(({ const Value t33206[] = {get(w_20524, NM(492), SITE(21415)), add(Value(1842.0), n3_20526), Value(k_20532)}; call(G.hash_268, undefined, t33206, uint32_t(3)); }), Value(0.74), 1))) {
return null;
}
double mid6_20535 = ((l_20533 + r4_20534) / 2.0);
for (Keys t33207(T6_20529); t33207.next();) { Value f3_20536 = t33207.now();
if (less(({ const Value t33208 = w_20524; ({ const Value t33209[] = {Value(mid6_20535), Value(function(w2063, "", 1, {f3_20536}, 2))}; invoke(t33208, NM(267), SITE(21416), t33209, uint32_t(2)); }); }), Value(0.8), 1)) {
return made(SHAPE(409), {element(T6_20529, f3_20536), Value(l_20533), Value(r4_20534), Value(k_20532), ({ const Value t33210[] = {get(w_20524, NM(492), SITE(21417)), add(Value(1843.0), n3_20526), Value(k_20532)}; call(G.hash_268, undefined, t33210, uint32_t(3)); })});
}
}
return null;
}
// run9 80051
Value f2197(Value f3_21320, Value z0_21321, Value z1_21322, double a2_21323, double b_21324, Value c2_21148, Value Q6_21160, Value PX_21149, Value X0_21162, Value dX_21164, Value PY_21150, Value P15_21165, Value M7_21161) { 
(void)({ const Value t34503 = c2_21148; invoke(t34503, NM(119), SITE(22220), nullptr, uint32_t(0)); });
Box* l_21325 = box(Value(array()));

{ double i_21332 = 0.0;
for (; less(Value(i_21332), M7_21161, 2); (i_21332 = (i_21332 + 1.0))) {
if (truthy(({ const Value t34505[] = {element(Q6_21160, i_21332)}; call(f3_21320, undefined, t34505, uint32_t(1)); }))) {
(void)({ const Value t34506 = l_21325->v; ({ const Value t34507[] = {Value(i_21332)}; invoke(t34506, NM(2), SITE(22221), t34507, uint32_t(1)); }); });
} else {
(void)f2198(l_21325, z0_21321, Q6_21160, c2_21148, PX_21149, X0_21162, dX_21164, PY_21150, P15_21165, a2_21323, z1_21322, b_21324);
}
} }
(void)f2198(l_21325, z0_21321, Q6_21160, c2_21148, PX_21149, X0_21162, dX_21164, PY_21150, P15_21165, a2_21323, z1_21322, b_21324);
return undefined;
}
// low9 82894
Value f2290(Value i_22539, Value k2_22540, Box* PX_22057, Box* X0_22157, double dX_22156, Value zc_22528, Value way4_22522, double m3_22529, Box* PY_22058, Box* carX_22052, Box* s2_22044, Box* f3_22042, Box* dz_22034, Value world_22023, Value P15_22160, Value V5_22161, Box* yh_22054, Box* H0_22051) { 
return listed({({ Value t37766 = f2571(add(X0_22157->v, Value((num(i_22539) * dX_22156))), zc_22528, carX_22052, s2_22044, f3_22042, dz_22034); add(t37766, Value(({ double t37765 = ((num(way4_22522) * m3_22529) * num(k2_22540)); (t37765 * f2288(i_22539, way4_22522, X0_22157, dX_22156, world_22023, P15_22160, V5_22161)); }))); }), Value(f2572(Value(f2287(i_22539, P15_22160, V5_22161)), zc_22528, yh_22054, H0_22051, f3_22042, dz_22034))});
}
// across4 83146
Value f2314(Value z_22753, Value q2_22754, Value flat12_22755, Value al_22756, Box* ground8_22115, Box* c2_22021, Value box11_22022, Box* right2_22056, Box* L5_22079, Box* w_22026, Box* sunX_22063, Box* airy2_22120, Value st6_22024, Box* here3_22049) { Globals& G = *now_; if (missing(q2_22754)) q2_22754 = ground8_22115->v; if (missing(flat12_22755)) flat12_22755 = Value(false); if (missing(al_22756)) al_22756 = Value(1.0); 
Value g_22757 = ({ const Value t38096 = c2_22021->v; ({ const Value t38097[] = {get(box11_22022, NM(7), SITE(24342)), Value(0.0), right2_22056->v, Value(0.0)}; invoke(t38096, NM(301), SITE(24343), t38097, uint32_t(4)); }); }); double a2_22758 = f2591(z_22753, airy2_22120, L5_22079, st6_22024, here3_22049);
double lit__22759 = (less(get(L5_22079->v, NM(863), SITE(24345)), Value(0.01), 1) ? ({ double t38099 = (0.14 + (0.11 * num(({ const Value t38098[] = {z_22753, Value(60.0), Value(600.0)}; call(G.ease_267, undefined, t38098, uint32_t(3)); })))); (t38099 * num(get(L5_22079->v, NM(863), SITE(24344)))); }) : 0.0);
{ double i_22760 = 0.0;
for (; (i_22760 <= 4.0); (i_22760 = (i_22760 + 1.0))) {
{
double d_22761 = ({ double t38102 = (num(({ Value t38101 = get(box11_22022, NM(7), SITE(24346)); add(t38101, Value(((num(w_22026->v) * i_22760) / 4.0))); })) - num(sunX_22063->v)); (t38102 / (num(w_22026->v) * 0.42)); });
(void)({ const Value t38103 = g_22757; ({ const Value t38104[] = {Value((i_22760 / 4.0)), ({ const Value t38105[] = {({ const Value t38106[] = {({ const Value t38107[] = {q2_22754, (truthy(flat12_22755) ? get(L5_22079->v, NM(57), SITE(24347)) : ({ const Value t38108 = L5_22079->v; ({ const Value t38109[] = {Value((i_22760 / 4.0))}; invoke(t38108, NM(1438), SITE(24348), t38109, uint32_t(1)); }); })), Value(a2_22758)}; call(G.mixc3_2555, undefined, t38107, uint32_t(3)); }), ({ const Value t38110 = L5_22079->v; ({ const Value t38111[] = {Value((i_22760 / 4.0))}; invoke(t38110, NM(626), SITE(24349), t38111, uint32_t(1)); }); }), Value((lit__22759 + ((0.16 * num(get(L5_22079->v, NM(1439), SITE(24350)))) * std::exp(((-d_22761) * d_22761)))))}; call(G.mixc3_2555, undefined, t38106, uint32_t(3)); }), al_22756}; call(G.css2_2554, undefined, t38105, uint32_t(2)); })}; invoke(t38103, NM(45), SITE(24351), t38104, uint32_t(2)); }); });
}
} }
return g_22757;
}
Value w2314(const Call& c) { (void)c; Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box11_22022 = c.fn->held_()[2]; Box* right2_22056 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* w_22026 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_22063 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st6_22024 = c.fn->held_()[8]; Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2314(c[0], c[1], c[2], c[3], ground8_22115, c2_22021, box11_22022, right2_22056, L5_22079, w_22026, sunX_22063, airy2_22120, st6_22024, here3_22049)); }
// streamAt 83807
Value f2372(Value b_23202, Value z_23203, Box* land2_22039) { Globals& G = *now_; 
return ({ Value t39153 = ({ double t39151 = (num(({ Value t39148 = get(b_23202, NM(103), SITE(24877)); add(t39148, get(b_23202, NM(101), SITE(24878))); })) / 2.0); add(Value(t39151), ({ const Value t39149 = land2_22039->v; ({ const Value t39150[] = {b_23202, z_23203, Value(0.0)}; invoke(t39149, NM(245), SITE(24879), t39150, uint32_t(3)); }); })); }); add(t39153, Value(((less(({ const Value t39152[] = {Value(double(i32(num(get(b_23202, NM(103), SITE(24880)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t39152, uint32_t(2)); }), Value(0.5), 0) ? 22.0 : (-22.0)) * std::sin((std::log(num(z_23203)) * 3.4))))); });
}
// nearAt 82423
Value f2616(Value X_24803, Value world_22023) { Globals& G = *now_; 
return ({ const Value t43322[] = {({ const Value t43323 = world_22023; ({ const Value t43324[] = {X_24803}; invoke(t43323, NM(497), SITE(27344), t43324, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t43322, uint32_t(1)); });
}
// function 86510
Value w2693(const Call& c) { (void)c;   const Value x_25134 = c.fn->held_()[0]; const Value dir_25127 = c.fn->held_()[1]; const Value a2_25165 = c.fn->held_()[2]; const double lean6_25146 = num(c.fn->held_()[3]);  Value b_25166 = c[0]; 
return ({ Value t43666 = add(x_25134, Value((num(dir_25127) * num(a2_25165)))); add(t43666, Value((lean6_25146 * num(b_25166)))); });
}
// end2 86573
Value f2699(Value s2_25243, double D11_25201, Value H7_25206, double i0_25203, double R6_25202) { 
double q2_25244 = std::floor((num(s2_25243) / D11_25201)); double f3_25245 = ((num(s2_25243) / D11_25201) - q2_25244);
return ({ Value t43927 = f2698(q2_25244, H7_25206, i0_25203, R6_25202); add(t43927, Value((({ Value t43926 = f2698((q2_25244 + 1.0), H7_25206, i0_25203, R6_25202); (num(t43926) - num(f2698(q2_25244, H7_25206, i0_25203, R6_25202))); }) * f3_25245))); });
}
// function 91614
Value w2829(const Call& c) { (void)c;   const Value c2_25982 = c.fn->held_()[0];  const Value t45515 = listOf(c[0]); Value x_25998 = element(t45515, 0.0); Value y_25999 = element(t45515, 1.0); Value e_26000 = c[1]; 
return ({ const Value t45516 = c2_25982; const Value t45517 = element(t45516, (truthy(e_26000) ? TX(257) : TX(258))); ({ const Value t45518[] = {x_25998, y_25999}; call(t45517, t45516, t45518, uint32_t(2)); }); });
}
// flush2 93113
Value f2925(Value l_26702, Value c2_26689, Value css12_26690, Value mixc18_26691, Value col_26701, Value L5_26692, Value K2_26688, double m3_26696, Value sd_26694) { Globals& G = *now_; 
if (less(lengthOf(l_26702, SITE(29623)), Value(3.0), 0)) {
{
(void)({ const double t46877 = 0.0; set(l_26702, NM(82), Value(t46877), SITE(29624)); t46877; });
return undefined;
}
}
(void)({ const Value t46878 = c2_26689; invoke(t46878, NM(119), SITE(29625), nullptr, uint32_t(0)); });
for (Walk t46879(l_26702); t46879.next();) { const Value t46880 = listOf(t46879.now()); Value x_26704 = element(t46880, 0.0); Value y_26705 = element(t46880, 1.0); Value h4_26706 = element(t46880, 2.0);
(void)({ const Value t46881 = c2_26689; ({ const Value t46882[] = {x_26704, Value((num(y_26705) - num(h4_26706)))}; invoke(t46881, NM(276), SITE(29626), t46882, uint32_t(2)); }); });
}
{ double i_26707 = (num(lengthOf(l_26702, SITE(29627))) - 1.0);
for (; (i_26707 >= 0.0); (i_26707 = (i_26707 - 1.0))) {
(void)({ const Value t46884 = c2_26689; ({ const Value t46885[] = {element(element(l_26702, i_26707), 0.0), add(element(element(l_26702, i_26707), 1.0), Value(1.0))}; invoke(t46884, NM(276), SITE(29628), t46885, uint32_t(2)); }); });
} }
(void)({ const Value t46886 = c2_26689; invoke(t46886, NM(277), SITE(29629), nullptr, uint32_t(0)); });
(void)({ const Value t46889 = ({ const Value t46887[] = {({ const Value t46888[] = {col_26701, get(L5_26692, NM(104), SITE(29630)), Value((0.3 * num(get(L5_26692, NM(65), SITE(29631)))))}; call(mixc18_26691, undefined, t46888, uint32_t(3)); })}; call(css12_26690, undefined, t46887, uint32_t(1)); }); set(c2_26689, NM(27), t46889, SITE(29632)); t46889; });
(void)({ const Value t46890 = c2_26689; invoke(t46890, NM(204), SITE(29633), nullptr, uint32_t(0)); });
(void)({ const Value t46893 = ({ const Value t46891[] = {({ const Value t46892[] = {col_26701, G.BLACK3_1158, Value(0.45)}; call(mixc18_26691, undefined, t46892, uint32_t(3)); }), Value(0.75)}; call(css12_26690, undefined, t46891, uint32_t(2)); }); set(c2_26689, NM(289), t46893, SITE(29634)); t46893; });
(void)({ const double t46894 = 1.0; set(c2_26689, NM(290), Value(t46894), SITE(29635)); t46894; });
(void)({ const Value t46895 = c2_26689; invoke(t46895, NM(291), SITE(29636), nullptr, uint32_t(0)); });
if (less(get(K2_26688, NM(645), SITE(29637)), Value(1.2), 0)) {
{
(void)({ const Value t46896 = c2_26689; invoke(t46896, NM(119), SITE(29638), nullptr, uint32_t(0)); });
for (Walk t46897(l_26702); t46897.next();) { const Value t46898 = listOf(t46897.now()); Value x_26708 = element(t46898, 0.0); Value y_26709 = element(t46898, 1.0); Value h4_26710 = element(t46898, 2.0); Value j_26711 = element(t46898, 3.0);
{
double w_26712 = (1.6 * m3_26696);
(void)({ const Value t46899 = c2_26689; ({ const Value t46900[] = {x_26708, Value((num(y_26709) - (num(h4_26710) * 0.52)))}; invoke(t46899, NM(326), SITE(29639), t46900, uint32_t(2)); }); });
(void)({ const Value t46901 = c2_26689; ({ const Value t46902[] = {add(x_26708, Value(w_26712)), Value((num(y_26709) - (num(h4_26710) * (0.46 + (0.1 * num(({ const Value t46903[] = {sd_26694, Value(1.0), j_26711}; call(G.hash_268, undefined, t46903, uint32_t(3)); })))))))}; invoke(t46901, NM(276), SITE(29640), t46902, uint32_t(2)); }); });
(void)({ const Value t46904 = c2_26689; ({ const Value t46905[] = {add(x_26708, Value((w_26712 * (0.2 + (0.5 * num(({ const Value t46906[] = {sd_26694, Value(2.0), j_26711}; call(G.hash_268, undefined, t46906, uint32_t(3)); }))))))), Value((num(y_26709) - num(h4_26710)))}; invoke(t46904, NM(326), SITE(29641), t46905, uint32_t(2)); }); });
(void)({ const Value t46907 = c2_26689; ({ const Value t46908[] = {add(x_26708, Value((w_26712 * (0.24 + (0.5 * num(({ const Value t46909[] = {sd_26694, Value(2.0), j_26711}; call(G.hash_268, undefined, t46909, uint32_t(3)); }))))))), Value((num(y_26709) - (num(h4_26710) * 0.5)))}; invoke(t46907, NM(276), SITE(29642), t46908, uint32_t(2)); }); });
(void)({ const Value t46910 = c2_26689; ({ const Value t46911[] = {add(x_26708, Value((w_26712 * (0.1 + (0.7 * num(({ const Value t46912[] = {sd_26694, Value(3.0), j_26711}; call(G.hash_268, undefined, t46912, uint32_t(3)); }))))))), Value((num(y_26709) - (num(h4_26710) * 0.5)))}; invoke(t46910, NM(326), SITE(29643), t46911, uint32_t(2)); }); });
(void)({ const Value t46913 = c2_26689; ({ const Value t46914[] = {add(x_26708, Value((w_26712 * (0.1 + (0.7 * num(({ const Value t46915[] = {sd_26694, Value(3.0), j_26711}; call(G.hash_268, undefined, t46915, uint32_t(3)); }))))))), y_26709}; invoke(t46913, NM(276), SITE(29644), t46914, uint32_t(2)); }); });
}
}
(void)({ const Value t46918 = ({ const Value t46916[] = {({ const Value t46917[] = {col_26701, G.BLACK3_1158, Value(0.5)}; call(mixc18_26691, undefined, t46917, uint32_t(3)); }), Value((0.4 * (1.0 - (num(get(K2_26688, NM(645), SITE(29645))) / 1.2))))}; call(css12_26690, undefined, t46916, uint32_t(2)); }); set(c2_26689, NM(289), t46918, SITE(29646)); t46918; });
(void)({ const double t46919 = 0.8; set(c2_26689, NM(290), Value(t46919), SITE(29647)); t46919; });
(void)({ const Value t46920 = c2_26689; invoke(t46920, NM(291), SITE(29648), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t46921 = c2_26689; invoke(t46921, NM(119), SITE(29649), nullptr, uint32_t(0)); });
for (Walk t46922(l_26702); t46922.next();) { const Value t46923 = listOf(t46922.now()); Value x_26713 = element(t46923, 0.0); Value y_26714 = element(t46923, 1.0); Value h4_26715 = element(t46923, 2.0);
(void)({ const Value t46924 = c2_26689; ({ const Value t46925[] = {x_26713, Value(((num(y_26714) - num(h4_26715)) + 1.2))}; invoke(t46924, NM(276), SITE(29650), t46925, uint32_t(2)); }); });
}
(void)({ const Value t46928 = ({ const Value t46926[] = {({ const Value t46927[] = {col_26701, G.WHITE3_1156, Value(0.4)}; call(mixc18_26691, undefined, t46927, uint32_t(3)); }), Value((0.35 * num(get(L5_26692, NM(576), SITE(29651)))))}; call(css12_26690, undefined, t46926, uint32_t(2)); }); set(c2_26689, NM(289), t46928, SITE(29652)); t46928; });
(void)({ const Value t46929 = c2_26689; invoke(t46929, NM(291), SITE(29653), nullptr, uint32_t(0)); });
(void)({ const double t46930 = 0.0; set(l_26702, NM(82), Value(t46930), SITE(29654)); t46930; });
return undefined;
}
// function 96813
Value w2936(const Call& c) { (void)c;     Value a2_26786 = c[0]; Value b_26787 = c[1]; 
return Value(({ Value t47180 = lengthOf(b_26787, SITE(29776)); (num(t47180) - num(lengthOf(a2_26786, SITE(29777)))); }));
}
// function 97954
Value w2985(const Call& c) { (void)c;   const Value cl_27110 = c.fn->held_()[0];  Value e_27117 = c[0]; 
return ({ const Value t47843[] = {({ const Value t47844 = cl_27110; ({ const Value t47845[] = {e_27117, add(e_27117, Value(2.0))}; invoke(t47844, NM(74), SITE(30220), t47845, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(30219)), undefined, t47843, uint32_t(2)); });
}
// wall2 101320
Value f3107(Value K2_28034, Value z_28035, Value i0_28036, Value N8_28037, Value x02_28038, Value dx_28039, Value SP_28040, Value Y_28041) { Globals& G = *now_; 
const Value t49751 = K2_28034; needObject(t49751); Value c2_28042 = get(t49751, NM(186), SITE(31376)); Value L5_28043 = get(t49751, NM(207), SITE(31377)); Value css12_28044 = get(t49751, NM(555), SITE(31378)); Value mixc18_28045 = get(t49751, NM(556), SITE(31379)); Value tone3_28046 = get(t49751, NM(372), SITE(31380)); Value world_28047 = get(t49751, NM(500), SITE(31381)); Value sd_28048 = add(get(world_28047, NM(492), SITE(31382)), z_28035); double m3_28049 = ({ Value t49752 = get(K2_28034, NM(116), SITE(31383)); (num(t49752) / num(add(z_28035, get(K2_28034, NM(587), SITE(31384))))); }); bool deepRow_28050 = less(z_28035, Value(100.0), 1); double G22_28051 = (deepRow_28050 ? 7.5 : (less(z_28035, Value(80.0), 1) ? 4.6 : 2.3)); Value tall2_28052 = (deepRow_28050 ? listed({Value(9.0), Value(8.5)}) : (less(z_28035, Value(80.0), 1) ? listed({Value(2.0), Value(3.4)}) : listed({Value(0.7), Value(2.8)}))); Value l_28053 = Value(array()); Value share9_28054 = ({ const Value t49754 = get(K2_28034, NM(104), SITE(31387)); Value t49753 = get(t49754, NM(1681), SITE(31385)); if (!truthy(t49753)) { t49753 = construct(global(NM(679), SITE(31388)), nullptr, uint32_t(0)); set(t49754, NM(1681), t49753, SITE(31386)); } t49753; }); Value block8_28055 = ({ const Value t49757 = ({ const Value t49755 = get(K2_28034, NM(450), SITE(31389)); ({ const Value t49756[] = {Value(function(w3108, "", 1, {z_28035}, 2))}; invoke(t49755, NM(70), SITE(31390), t49756, uint32_t(1)); }); }); ({ const Value t49758[] = {Value(function(w3109, "", 1, {}, 2))}; invoke(t49757, NM(16), SITE(31391), t49758, uint32_t(1)); }); });
{ double k_28064 = (std::floor(((num(i0_28036) * num(dx_28039)) / G22_28051)) - 1.0);
for (; ({ double t49760 = k_28064; (t49760 <= (std::ceil(((num(add(i0_28036, N8_28037)) * num(dx_28039)) / G22_28051)) + 1.0)); }); (k_28064 = (k_28064 + 1.0))) {
{
double X_28065 = (k_28064 * G22_28051); Value key7_28066 = add(add(Value(k_28064), TX(115)), z_28035);
Value h4_28067 = ({ const Value t49761 = share9_28054; ({ const Value t49762[] = {key7_28066}; invoke(t49761, NM(75), SITE(31392), t49762, uint32_t(1)); }); });
if (({ Value t49763 = h4_28067; equal(t49763, ({ 0.0; undefined; })); })) {
{
Value a2_28068 = ({ const Value t49764 = world_28047; ({ const Value t49765[] = {Value(X_28065), Value(function(w3110, "", 1, {}, 2))}; invoke(t49764, NM(267), SITE(31393), t49765, uint32_t(2)); }); }); double g2_28069 = ({ double t49768 = (num(({ const Value t49766[] = {sd_28048, Value(1940.0), Value((X_28065 / 150.0))}; call(G.noise_269, undefined, t49766, uint32_t(3)); })) * 0.9); (t49768 + (num(({ const Value t49767[] = {sd_28048, Value(1941.0), Value((X_28065 / 47.0))}; call(G.noise_269, undefined, t49767, uint32_t(3)); })) * 0.4)); });
(void)(h4_28067 = Value((less(a2_28068, Value(0.05), 0) ? 0.0 : ({ double t49782 = ({ double t49778 = ({ Value t49773 = ({ const Value t49769[] = {Value(g2_28069), Value((0.62 - (1.25 * num(a2_28068)))), Value((0.95 - (1.25 * num(a2_28068))))}; call(G.ease_267, undefined, t49769, uint32_t(3)); }); (num(t49773) * num(({ const Value t49770[] = {({ const Value t49771 = get(K2_28034, NM(104), SITE(31394)); ({ const Value t49772[] = {Value(X_28065), z_28035}; invoke(t49771, NM(137), SITE(31395), t49772, uint32_t(2)); }); })}; call(G.clamp4_264, undefined, t49770, uint32_t(1)); }))); }); (t49778 * ((less(({ const Value t49774 = get(K2_28034, NM(104), SITE(31396)); ({ const Value t49775[] = {Value(X_28065), z_28035}; invoke(t49774, NM(599), SITE(31397), t49775, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t49776 = get(K2_28034, NM(104), SITE(31398)); ({ const Value t49777[] = {Value(X_28065), z_28035}; invoke(t49776, NM(81), SITE(31399), t49777, uint32_t(2)); }); }), Value(0.6), 0)) ? 0.0 : 1.0)); }); (t49782 * num(({ Value t49781 = element(tall2_28052, 0.0); add(t49781, Value(({ Value t49780 = element(tall2_28052, 1.0); (num(t49780) * num(({ const Value t49779[] = {sd_28048, Value(1942.0), Value(k_28064)}; call(G.hash_268, undefined, t49779, uint32_t(3)); }))); }))); }))); }))));
if (less(get(share9_28054, NM(111), SITE(31400)), Value(4000.0), 1)) {
(void)({ const Value t49783 = share9_28054; invoke(t49783, NM(530), SITE(31401), nullptr, uint32_t(0)); });
}
(void)({ const Value t49784 = share9_28054; ({ const Value t49785[] = {key7_28066, h4_28067}; invoke(t49784, NM(76), SITE(31402), t49785, uint32_t(2)); }); });
}
}
for (Walk t49786(block8_28055); t49786.next();) { const Value t49787 = listOf(t49786.now()); Value p_28071 = element(t49787, 0.0); Value q2_28072 = element(t49787, 1.0);
{
double e_28073 = ({ double t49788 = (num(p_28071) - X_28065); Jmax(t49788, (X_28065 - num(q2_28072))); });
if ((e_28073 < 26.0)) {
(void)(h4_28067 = Value(({ Value t49790 = h4_28067; (num(t49790) * num(({ const Value t49789[] = {Value((e_28073 / 26.0))}; call(G.clamp4_264, undefined, t49789, uint32_t(1)); }))); })));
}
}
}
(void)({ const Value t49791 = l_28053; ({ const Value t49792[] = {listed({({ const Value t49793 = K2_28034; ({ const Value t49794[] = {Value(X_28065), z_28035}; invoke(t49793, NM(592), SITE(31403), t49794, uint32_t(2)); }); }), element(Y_28041, ({ const Value t49795[] = {Value((Jround((X_28065 / num(dx_28039))) - num(i0_28036))), Value(0.0), Value((num(N8_28037) - 1.0))}; call(G.clamp4_264, undefined, t49795, uint32_t(3)); })), h4_28067, Value(k_28064)})}; invoke(t49791, NM(2), SITE(31404), t49792, uint32_t(1)); }); });
}
} }
if (!truthy(({ const Value t49796 = l_28053; ({ const Value t49797[] = {Value(function(w3111, "", 1, {tall2_28052}, 2))}; invoke(t49796, NM(73), SITE(31405), t49797, uint32_t(1)); }); }))) {
return undefined;
}
double W9_28056 = (G22_28051 * m3_28049); Value leaf4_28057 = ({ const Value t49798[] = {({ const Value t49799[] = {z_28035, ({ const Value t49800 = L5_28043; ({ const Value t49801[] = {(deepRow_28050 ? listed({Value(69.0), Value(85.0), Value(53.0)}) : (less(z_28035, Value(80.0), 1) ? listed({Value(81.0), Value(98.0), Value(59.0)}) : listed({Value(98.0), Value(118.0), Value(70.0)})))}; invoke(t49800, NM(193), SITE(31406), t49801, uint32_t(1)); }); })}; call(tone3_28046, undefined, t49799, uint32_t(2)); }), get(L5_28043, NM(104), SITE(31407)), Value((0.12 + (0.4 * (1.0 - num(get(L5_28043, NM(576), SITE(31408)))))))}; call(mixc18_28045, undefined, t49798, uint32_t(3)); }); Value deep4_28058 = ({ const Value t49802[] = {leaf4_28057, ({ const Value t49803[] = {get(L5_28043, NM(104), SITE(31409)), G.BLACK12_3166, Value(0.3)}; call(mixc18_28045, undefined, t49803, uint32_t(3)); }), Value(0.48)}; call(mixc18_28045, undefined, t49802, uint32_t(3)); }); double ys_28059 = num(({ const Value t49804 = global(NM(14), SITE(31410)); ({ Arr* t49805 = array(1); spread(t49805, ({ const Value t49806 = l_28053; ({ const Value t49807[] = {Value(function(w3112, "", 1, {Value(m3_28049)}, 2))}; invoke(t49806, NM(16), SITE(31411), t49807, uint32_t(1)); }); })); const Value t49805r = invoke(t49804, NM(134), SITE(31412), t49805->a, uint32_t(t49805->n)); keep(t49805); t49805r; }); })); Value g_28060 = ({ const Value t49808 = c2_28042; ({ const Value t49809[] = {Value(0.0), Value(ys_28059), Value(0.0), ({ const Value t49810 = global(NM(14), SITE(31413)); ({ Arr* t49811 = array(1); spread(t49811, ({ const Value t49812 = l_28053; ({ const Value t49813[] = {Value(function(w3113, "", 1, {}, 2))}; invoke(t49812, NM(16), SITE(31414), t49813, uint32_t(1)); }); })); const Value t49811r = invoke(t49810, NM(130), SITE(31415), t49811->a, uint32_t(t49811->n)); keep(t49811); t49811r; }); })}; invoke(t49808, NM(301), SITE(31416), t49809, uint32_t(4)); }); });
(void)({ const Value t49814 = g_28060; ({ const Value t49815[] = {Value(0.0), ({ const Value t49816[] = {leaf4_28057}; call(css12_28044, undefined, t49816, uint32_t(1)); })}; invoke(t49814, NM(45), SITE(31417), t49815, uint32_t(2)); }); });
(void)({ const Value t49817 = g_28060; ({ const Value t49818[] = {Value(0.45), ({ const Value t49819[] = {({ const Value t49820[] = {leaf4_28057, deep4_28058, Value(0.4)}; call(mixc18_28045, undefined, t49820, uint32_t(3)); })}; call(css12_28044, undefined, t49819, uint32_t(1)); })}; invoke(t49817, NM(45), SITE(31418), t49818, uint32_t(2)); }); });
(void)({ const Value t49821 = g_28060; ({ const Value t49822[] = {Value(1.0), ({ const Value t49823[] = {deep4_28058}; call(css12_28044, undefined, t49823, uint32_t(1)); })}; invoke(t49821, NM(45), SITE(31419), t49822, uint32_t(2)); }); });

(void)({ const Value t49824 = c2_28042; invoke(t49824, NM(119), SITE(31420), nullptr, uint32_t(0)); });
for (Walk t49825(l_28053); t49825.next();) { const Value t49826 = listOf(t49825.now()); Value x_28078 = element(t49826, 0.0); Value y_28079 = element(t49826, 1.0); Value h4_28080 = element(t49826, 2.0); Value k_28081 = element(t49826, 3.0);
{
if (((less(h4_28080, Value((num(element(tall2_28052, 0.0)) * 0.5)), 0) || less(x_28078, Value((num(get(get(K2_28034, NM(476), SITE(31421)), NM(7), SITE(31422))) - (W9_28056 * 2.0))), 0)) || less(x_28078, add(get(K2_28034, NM(595), SITE(31423)), Value((W9_28056 * 2.0))), 1))) {
continue;
}
double b_28083 = (num(h4_28080) * m3_28049);
(void)({ const Value t49827 = c2_28042; ({ const Value t49828[] = {Value((num(x_28078) - (W9_28056 * 0.75))), add(y_28079, Value(2.0))}; invoke(t49827, NM(326), SITE(31424), t49828, uint32_t(2)); }); });
(void)({ const Value t49829 = c2_28042; ({ const Value t49830[] = {Value((num(x_28078) - (W9_28056 * 0.5))), Value((num(y_28079) - (b_28083 * 0.6)))}; invoke(t49829, NM(276), SITE(31425), t49830, uint32_t(2)); }); });
(void)({ const Value t49831 = c2_28042; ({ const Value t49832[] = {add(x_28078, Value((W9_28056 * 0.5))), Value((num(y_28079) - (b_28083 * 0.6)))}; invoke(t49831, NM(276), SITE(31426), t49832, uint32_t(2)); }); });
(void)({ const Value t49833 = c2_28042; ({ const Value t49834[] = {add(x_28078, Value((W9_28056 * 0.75))), add(y_28079, Value(2.0))}; invoke(t49833, NM(276), SITE(31427), t49834, uint32_t(2)); }); });
(void)({ const Value t49835 = c2_28042; invoke(t49835, NM(277), SITE(31428), nullptr, uint32_t(0)); });
{ double e_28085 = 0.0;
for (; (e_28085 < 3.0); (e_28085 = (e_28085 + 1.0))) {
{
double w_28086 = (W9_28056 * (0.42 + (0.4 * num(f3115(e_28085, sd_28048, k_28081))))); double v_28087 = (b_28083 * (0.16 + (0.12 * num(f3115((e_28085 + 3.0), sd_28048, k_28081))))); Value X_28088 = ({ Value t49837 = add(x_28078, Value((((e_28085 - 1.0) * W9_28056) * 0.42))); add(t49837, Value((((num(f3115((e_28085 + 6.0), sd_28048, k_28081)) - 0.5) * W9_28056) * 0.3))); }); double T6_28089 = (num(y_28079) - (b_28083 * ((e_28085 == 1.0) ? 0.84 : (0.6 + (0.14 * num(f3115((e_28085 + 9.0), sd_28048, k_28081)))))));
(void)({ const Value t49838 = c2_28042; ({ const Value t49839[] = {add(X_28088, Value(w_28086)), Value(T6_28089)}; invoke(t49838, NM(326), SITE(31429), t49839, uint32_t(2)); }); });
(void)({ const Value t49840 = c2_28042; ({ const Value t49841[] = {X_28088, Value(T6_28089), Value(w_28086), Value(v_28087), Value(0.0), Value(0.0), Value(G.TAU41_3163)}; invoke(t49840, NM(324), SITE(31430), t49841, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t49842 = g_28060; set(c2_28042, NM(27), t49842, SITE(31431)); t49842; });
(void)({ const Value t49843 = c2_28042; invoke(t49843, NM(204), SITE(31432), nullptr, uint32_t(0)); });
(void)({ const Value t49844 = c2_28042; invoke(t49844, NM(119), SITE(31433), nullptr, uint32_t(0)); });
for (Walk t49845(l_28053); t49845.next();) { Value q2_28090 = t49845.now();
{
if (((less(z_28035, Value(80.0), 0) || less(element(q2_28090, 2.0), Value(2.4), 0)) || !f3114(q2_28090, K2_28034, W9_28056))) {
continue;
}
{ Box* e_28091 = box(Value(0.0));
for (bool t49846 = false;; t49846 = true) { if (t49846) { e_28091 = box(e_28091->v); (e_28091->v = Value((num(e_28091->v) + 1.0)));
 } if (!less(e_28091->v, Value(2.0), 0)) break;
{

if (less(f3116(0.0, sd_28048, q2_28090, e_28091), Value(0.72), 1)) {
continue;
}
double w_28093 = (W9_28056 * (0.3 + (0.28 * num(f3116(1.0, sd_28048, q2_28090, e_28091))))); Value x_28094 = ({ Value t49847 = element(q2_28090, 0.0); add(t49847, Value(((num(f3116(2.0, sd_28048, q2_28090, e_28091)) - 0.5) * W9_28056))); }); double y_28095 = ({ Value t49849 = element(q2_28090, 1.0); (num(t49849) - ({ double t49848 = (num(element(q2_28090, 2.0)) * m3_28049); (t49848 * (0.24 + (0.42 * num(f3116(3.0, sd_28048, q2_28090, e_28091))))); })); });
(void)({ const Value t49850 = c2_28042; ({ const Value t49851[] = {Value((num(x_28094) - w_28093)), Value((y_28095 + (w_28093 * 0.4)))}; invoke(t49850, NM(326), SITE(31434), t49851, uint32_t(2)); }); });
(void)({ const Value t49852 = c2_28042; ({ const Value t49853[] = {Value((num(x_28094) - (w_28093 * 0.9))), Value((y_28095 - (w_28093 * 0.3))), Value((num(x_28094) - (w_28093 * 0.3))), Value((y_28095 - (w_28093 * 0.5))), add(x_28094, Value((w_28093 * 0.1))), Value((y_28095 - (w_28093 * 0.44)))}; invoke(t49852, NM(338), SITE(31435), t49853, uint32_t(6)); }); });
(void)({ const Value t49854 = c2_28042; ({ const Value t49855[] = {add(x_28094, Value((w_28093 * 0.6))), Value((y_28095 - (w_28093 * 0.4))), add(x_28094, Value(w_28093)), Value(y_28095), add(x_28094, Value(w_28093)), Value((y_28095 + (w_28093 * 0.3)))}; invoke(t49854, NM(338), SITE(31436), t49855, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t49860 = ({ const Value t49856[] = {({ const Value t49857[] = {leaf4_28057, ({ const Value t49858 = L5_28043; ({ const Value t49859[] = {listed({Value(158.0), Value(182.0), Value(115.0)})}; invoke(t49858, NM(193), SITE(31437), t49859, uint32_t(1)); }); }), Value(0.3)}; call(mixc18_28045, undefined, t49857, uint32_t(3)); }), Value(((0.5 * num(get(L5_28043, NM(576), SITE(31438)))) + 0.08))}; call(css12_28044, undefined, t49856, uint32_t(2)); }); set(c2_28042, NM(289), t49860, SITE(31439)); t49860; });
(void)({ const double t49861 = 0.9; set(c2_28042, NM(290), Value(t49861), SITE(31440)); t49861; });
(void)({ const Value t49862 = c2_28042; invoke(t49862, NM(291), SITE(31441), nullptr, uint32_t(0)); });
if (!deepRow_28050) {
return undefined;
}
(void)({ const Value t49863 = c2_28042; invoke(t49863, NM(119), SITE(31442), nullptr, uint32_t(0)); });
for (Walk t49864(l_28053); t49864.next();) { Value q2_28097 = t49864.now();
{
if (((less(element(q2_28097, 2.0), Value(6.0), 0) || !f3114(q2_28097, K2_28034, W9_28056)) || less(({ const Value t49865[] = {sd_28048, Value(1947.0), element(q2_28097, 3.0)}; call(G.hash_268, undefined, t49865, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value x_28098 = ({ Value t49867 = element(q2_28097, 0.0); add(t49867, Value(((num(({ const Value t49866[] = {sd_28048, Value(1948.0), element(q2_28097, 3.0)}; call(G.hash_268, undefined, t49866, uint32_t(3)); })) - 0.5) * W9_28056))); }); double w_28099 = ((0.14 + (0.2 * num(({ const Value t49868[] = {sd_28048, Value(1949.0), element(q2_28097, 3.0)}; call(G.hash_268, undefined, t49868, uint32_t(3)); })))) * m3_28049); double h4_28100 = ({ double t49870 = (num(element(q2_28097, 2.0)) * m3_28049); (t49870 * (0.42 + (0.2 * num(({ const Value t49869[] = {sd_28048, Value(1938.0), element(q2_28097, 3.0)}; call(G.hash_268, undefined, t49869, uint32_t(3)); }))))); });
(void)({ const Value t49871 = c2_28042; ({ const Value t49872[] = {Value((num(x_28098) - (w_28099 * 1.8))), add(element(q2_28097, 1.0), Value(2.0))}; invoke(t49871, NM(326), SITE(31443), t49872, uint32_t(2)); }); });
(void)({ const Value t49873 = c2_28042; ({ const Value t49874[] = {Value((num(x_28098) - (w_28099 * 0.7))), Value((num(element(q2_28097, 1.0)) - (h4_28100 * 0.3)))}; invoke(t49873, NM(276), SITE(31444), t49874, uint32_t(2)); }); });
(void)({ const Value t49875 = c2_28042; ({ const Value t49876[] = {Value((num(x_28098) - (w_28099 * 0.5))), Value((num(element(q2_28097, 1.0)) - h4_28100))}; invoke(t49875, NM(276), SITE(31445), t49876, uint32_t(2)); }); });
(void)({ const Value t49877 = c2_28042; ({ const Value t49878[] = {add(x_28098, Value((w_28099 * 0.5))), Value((num(element(q2_28097, 1.0)) - h4_28100))}; invoke(t49877, NM(276), SITE(31446), t49878, uint32_t(2)); }); });
(void)({ const Value t49879 = c2_28042; ({ const Value t49880[] = {add(x_28098, Value((w_28099 * 0.7))), Value((num(element(q2_28097, 1.0)) - (h4_28100 * 0.3)))}; invoke(t49879, NM(276), SITE(31447), t49880, uint32_t(2)); }); });
(void)({ const Value t49881 = c2_28042; ({ const Value t49882[] = {add(x_28098, Value((w_28099 * 1.8))), add(element(q2_28097, 1.0), Value(2.0))}; invoke(t49881, NM(276), SITE(31448), t49882, uint32_t(2)); }); });
}
}
(void)({ const Value t49888 = ({ const Value t49883[] = {({ const Value t49884[] = {({ const Value t49885[] = {z_28035, ({ const Value t49886 = L5_28043; ({ const Value t49887[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t49886, NM(193), SITE(31449), t49887, uint32_t(1)); }); })}; call(tone3_28046, undefined, t49885, uint32_t(2)); }), get(L5_28043, NM(104), SITE(31450)), Value((0.34 + (0.4 * (1.0 - num(get(L5_28043, NM(576), SITE(31451)))))))}; call(mixc18_28045, undefined, t49884, uint32_t(3)); }), Value(0.75)}; call(css12_28044, undefined, t49883, uint32_t(2)); }); set(c2_28042, NM(27), t49888, SITE(31452)); t49888; });
(void)({ const Value t49889 = c2_28042; invoke(t49889, NM(204), SITE(31453), nullptr, uint32_t(0)); });
(void)({ const Value t49890 = c2_28042; invoke(t49890, NM(119), SITE(31454), nullptr, uint32_t(0)); });
for (Walk t49891(l_28053); t49891.next();) { Value q2_28101 = t49891.now();
{
if ((less(element(q2_28101, 2.0), Value(5.0), 0) || !f3114(q2_28101, K2_28034, W9_28056))) {
continue;
}
{ Box* e_28102 = box(Value(0.0));
for (bool t49892 = false;; t49892 = true) { if (t49892) { e_28102 = box(e_28102->v); (e_28102->v = Value((num(e_28102->v) + 1.0)));
 } if (!less(e_28102->v, Value(2.0), 0)) break;
{

if (less(f3117(0.0, sd_28048, q2_28101, e_28102), Value(0.4), 1)) {
continue;
}
Value x_28104 = ({ Value t49893 = element(q2_28101, 0.0); add(t49893, Value(((num(f3117(1.0, sd_28048, q2_28101, e_28102)) - 0.5) * W9_28056))); }); double y_28105 = ({ Value t49895 = element(q2_28101, 1.0); (num(t49895) - ({ double t49894 = (num(element(q2_28101, 2.0)) * m3_28049); (t49894 * (0.55 + (0.2 * num(f3117(2.0, sd_28048, q2_28101, e_28102))))); })); }); double h4_28106 = ({ double t49896 = (num(element(q2_28101, 2.0)) * m3_28049); (t49896 * (0.2 + (0.3 * num(f3117(3.0, sd_28048, q2_28101, e_28102))))); });
(void)({ const Value t49897 = c2_28042; ({ const Value t49898[] = {x_28104, Value(y_28105)}; invoke(t49897, NM(326), SITE(31455), t49898, uint32_t(2)); }); });
(void)({ const Value t49899 = c2_28042; ({ const Value t49900[] = {add(x_28104, Value(1.5)), Value((y_28105 + (h4_28106 * 0.5))), add(x_28104, Value((0.8 * std::sin(num(({ double t49901 = (num(get(K2_28034, NM(502), SITE(31456))) * 0.7); add(Value(t49901), element(q2_28101, 3.0)); })))))), Value((y_28105 + h4_28106))}; invoke(t49899, NM(327), SITE(31457), t49900, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t49904 = ({ const Value t49902[] = {({ const Value t49903[] = {leaf4_28057, G.BLACK12_3166, Value(0.45)}; call(mixc18_28045, undefined, t49903, uint32_t(3)); }), Value(0.7)}; call(css12_28044, undefined, t49902, uint32_t(2)); }); set(c2_28042, NM(289), t49904, SITE(31458)); t49904; });
(void)({ const double t49905 = 0.8; set(c2_28042, NM(290), Value(t49905), SITE(31459)); t49905; });
(void)({ const Value t49906 = c2_28042; invoke(t49906, NM(291), SITE(31460), nullptr, uint32_t(0)); });
return undefined;
}
// function 101338
Value w3112(const Call& c) { (void)c;   const double m3_28049 = num(c.fn->held_()[0]);  Value q2_28075 = c[0]; 
return Value(({ Value t49913 = element(q2_28075, 1.0); (num(t49913) - (num(element(q2_28075, 2.0)) * m3_28049)); }));
}
// path4 101488
Value f3132(double up6_28211, Value c2_28203, Value N8_28194, Value i0_28193, Value dx_28196, Value x02_28195, Value SP_28197, Value Y_28198, double m3_28206, Value K2_28190) { 
bool p_28212 = false;
(void)({ const Value t50115 = c2_28203; invoke(t50115, NM(119), SITE(31608), nullptr, uint32_t(0)); });
{ double i_28213 = 0.0;
for (; less(Value(i_28213), N8_28194, 0); (i_28213 = (i_28213 + 1.0))) {
{
if (!f3130((num(add(i0_28193, Value(i_28213))) * num(dx_28196)), K2_28190)) {
{
(void)(p_28212 = false);
continue;
}
}
(void)({ const Value t50117 = c2_28203; const Value t50118 = element(t50117, (p_28212 ? TX(257) : TX(258))); ({ const Value t50119[] = {add(x02_28195, Value((i_28213 * num(SP_28197)))), Value((num(element(Y_28198, i_28213)) - (up6_28211 * m3_28206)))}; call(t50118, t50117, t50119, uint32_t(2)); }); });
(void)(p_28212 = true);
}
} }
return undefined;
}
// sloughs 111678
Value f3318(Value K2_29949, Value water5_29950, Value weed_29951) { Globals& G = *now_; 
const Value t53813 = K2_29949; needObject(t53813); Value c2_29952 = get(t53813, NM(186), SITE(33654)); Value css12_29953 = get(t53813, NM(555), SITE(33655)); Value mixc18_29954 = get(t53813, NM(556), SITE(33656)); Value L5_29955 = get(t53813, NM(207), SITE(33657)); Value world_29956 = get(t53813, NM(500), SITE(33658)); Value PX_29957 = get(t53813, NM(592), SITE(33659)); Value PY_29958 = get(t53813, NM(593), SITE(33660)); Value box11_29959 = get(t53813, NM(476), SITE(33661)); Value right2_29960 = get(t53813, NM(595), SITE(33662)); Value f3_29961 = get(t53813, NM(116), SITE(33663)); Value dz_29962 = get(t53813, NM(587), SITE(33664)); double m3_29963 = (num(f3_29961) / num(add(Value(68.0), dz_29962))); double a2_29964 = (std::floor(({ double t53817 = ({ Value t53816 = get(K2_29949, NM(103), SITE(33665)); (num(t53816) - (({ Value t53815 = ({ const Value t53814[] = {get(K2_29949, NM(103), SITE(33666)), Value(68.0)}; call(PX_29957, undefined, t53814, uint32_t(2)); }); (num(t53815) - num(get(box11_29959, NM(7), SITE(33667)))); }) / m3_29963)); }); (t53817 / G.POOL2_3507); })) - 1.0); double b_29965 = (std::ceil(({ Value t53820 = ({ Value t53819 = get(K2_29949, NM(103), SITE(33668)); add(t53819, Value(((num(right2_29960) - num(({ const Value t53818[] = {get(K2_29949, NM(103), SITE(33669)), Value(68.0)}; call(PX_29957, undefined, t53818, uint32_t(2)); }))) / m3_29963))); }); (num(t53820) / G.POOL2_3507); })) + 1.0);
{ Box* i_29966 = box(Value(a2_29964));
for (bool t53821 = false;; t53821 = true) { if (t53821) { i_29966 = box(i_29966->v); (i_29966->v = Value((num(i_29966->v) + 1.0)));
 } if (!less(i_29966->v, Value(b_29965), 2)) break;
{
Value q2_29967 = ({ const Value t53822[] = {get(world_29956, NM(492), SITE(33670)), i_29966->v}; call(G.pool3_3508, undefined, t53822, uint32_t(2)); });
if ((!truthy(q2_29967) || less(({ const Value t53823[] = {K2_29949, element(q2_29967, 0.0), TX(2248)}; call(G.share6_3514, undefined, t53823, uint32_t(3)); }), Value(0.5), 0))) {
continue;
}
Value H7_29968 = ({ const Value t53824[] = {K2_29949, element(q2_29967, 0.0)}; call(G.levOf_3513, undefined, t53824, uint32_t(2)); });
(void)({ const Value t53826 = ({ const Value t53825[] = {weed_29951}; call(css12_29953, undefined, t53825, uint32_t(1)); }); set(c2_29952, NM(27), t53826, SITE(33671)); t53826; });
(void)f3319(1.06, c2_29952, i_29966, PX_29957, q2_29967, PY_29958, H7_29968);
(void)({ const Value t53827 = c2_29952; invoke(t53827, NM(204), SITE(33672), nullptr, uint32_t(0)); });
(void)({ const Value t53829 = ({ const Value t53828[] = {water5_29950}; call(css12_29953, undefined, t53828, uint32_t(1)); }); set(c2_29952, NM(27), t53829, SITE(33673)); t53829; });
(void)f3319(1.0, c2_29952, i_29966, PX_29957, q2_29967, PY_29958, H7_29968);
(void)({ const Value t53830 = c2_29952; invoke(t53830, NM(204), SITE(33674), nullptr, uint32_t(0)); });
if (less(get(L5_29955, NM(576), SITE(33675)), Value(0.05), 1)) {
{
(void)({ const Value t53833 = ({ const Value t53831[] = {({ const Value t53832[] = {get(L5_29955, NM(579), SITE(33676)), G.WHITE18_3476, Value(0.3)}; call(mixc18_29954, undefined, t53832, uint32_t(3)); }), Value((0.26 * num(get(L5_29955, NM(576), SITE(33677)))))}; call(css12_29953, undefined, t53831, uint32_t(2)); }); set(c2_29952, NM(27), t53833, SITE(33678)); t53833; });
(void)({ const Value t53834 = c2_29952; invoke(t53834, NM(119), SITE(33679), nullptr, uint32_t(0)); });
{ double e_29975 = 0.0;
for (; (e_29975 < 5.0); (e_29975 = (e_29975 + 1.0))) {
{
double z_29976 = (60.0 + (6.0 * num(({ const Value t53836[] = {i_29966->v, Value(e_29975), Value(7.0)}; call(G.hash_268, undefined, t53836, uint32_t(3)); }))));
(void)({ const Value t53837 = c2_29952; ({ const Value t53838[] = {({ const Value t53839[] = {({ Value t53842 = element(q2_29967, 0.0); add(t53842, Value(({ double t53841 = (num(element(q2_29967, 1.0)) * 1.3); (t53841 * (num(({ const Value t53840[] = {i_29966->v, Value(e_29975), Value(8.0)}; call(G.hash_268, undefined, t53840, uint32_t(3)); })) - 0.5)); }))); }), Value(z_29976)}; call(PX_29957, undefined, t53839, uint32_t(2)); }), ({ const Value t53843[] = {H7_29968, Value(z_29976)}; call(PY_29958, undefined, t53843, uint32_t(2)); }), Value(((3.0 + (5.0 * num(({ const Value t53844[] = {i_29966->v, Value(e_29975), Value(9.0)}; call(G.hash_268, undefined, t53844, uint32_t(3)); })))) * m3_29963)), Value(0.9)}; invoke(t53837, NM(120), SITE(33680), t53838, uint32_t(4)); }); });
}
} }
(void)({ const Value t53845 = c2_29952; invoke(t53845, NM(204), SITE(33681), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53850 = ({ const Value t53846[] = {({ const Value t53847[] = {weed_29951, ({ const Value t53848 = L5_29955; ({ const Value t53849[] = {listed({Value(152.0), Value(168.0), Value(105.0)})}; invoke(t53848, NM(193), SITE(33682), t53849, uint32_t(1)); }); }), Value(0.4)}; call(mixc18_29954, undefined, t53847, uint32_t(3)); })}; call(css12_29953, undefined, t53846, uint32_t(1)); }); set(c2_29952, NM(27), t53850, SITE(33683)); t53850; });
(void)({ const Value t53851 = c2_29952; invoke(t53851, NM(119), SITE(33684), nullptr, uint32_t(0)); });
{ double e_29977 = 0.0;
for (; (e_29977 < 9.0); (e_29977 = (e_29977 + 1.0))) {
{
double z_29978 = (59.5 + (7.0 * num(({ const Value t53853[] = {i_29966->v, Value(e_29977), Value(10.0)}; call(G.hash_268, undefined, t53853, uint32_t(3)); })))); Value x_29979 = ({ const Value t53854[] = {({ Value t53857 = element(q2_29967, 0.0); add(t53857, Value(({ double t53856 = (num(element(q2_29967, 1.0)) * 1.5); (t53856 * (num(({ const Value t53855[] = {i_29966->v, Value(e_29977), Value(11.0)}; call(G.hash_268, undefined, t53855, uint32_t(3)); })) - 0.5)); }))); }), Value(z_29978)}; call(PX_29957, undefined, t53854, uint32_t(2)); }); double w_29980 = ((0.3 + (0.4 * num(({ const Value t53858[] = {i_29966->v, Value(e_29977), Value(12.0)}; call(G.hash_268, undefined, t53858, uint32_t(3)); })))) * m3_29963);
(void)({ const Value t53859 = c2_29952; ({ const Value t53860[] = {add(x_29979, Value(w_29980)), ({ const Value t53861[] = {H7_29968, Value(z_29978)}; call(PY_29958, undefined, t53861, uint32_t(2)); })}; invoke(t53859, NM(326), SITE(33685), t53860, uint32_t(2)); }); });
(void)({ const Value t53862 = c2_29952; ({ const Value t53863[] = {x_29979, ({ const Value t53864[] = {H7_29968, Value(z_29978)}; call(PY_29958, undefined, t53864, uint32_t(2)); }), Value(w_29980), Value(Jmax(0.6, (w_29980 * 0.22))), Value(0.0), Value(0.0), Value(G.TAU45_3475)}; invoke(t53862, NM(324), SITE(33686), t53863, uint32_t(7)); }); });
}
} }
(void)({ const Value t53865 = c2_29952; invoke(t53865, NM(204), SITE(33687), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 111974
Value w3340(const Call& c) { (void)c;   const double a2_30218 = num(c.fn->held_()[0]); const double b_30219 = num(c.fn->held_()[1]); Box* v_30227 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __30228 = c[0]; Value e_30229 = c[1]; 
return listed({Value(((a2_30218 + 0.5) + ((num(e_30229) * (b_30219 - 1.0)) / 24.0))), Value(({ double t54413 = (7.0 + (num(v_30227->v) * 3.0)); (t54413 + (1.1 * std::sin(num(({ double t54412 = (num(e_30229) * 0.8); add(Value(t54412), v_30227->v); }))))); }))});
}
// P15 115226
Value f3391(Value i_30646, Value lo_30560, Value q2_30531, Value hi_30561, Box* S44_30532) { 
return (less(i_30646, Value(0.0), 0) ? lo_30560 : (less(i_30646, get(q2_30531, NM(1711), SITE(34662)), 3) ? hi_30561 : element(get(S44_30532->v, NM(124), SITE(34661)), i_30646)));
}
// mirror7 116800
Value f3420(Value K2_30844, Value Q6_30845, Value D11_30846, double X_30847, Value z_30848, Value o_30849) { 
Value g_30850 = ({ const Value t55956 = Q6_30845; ({ const Value t55957[] = {Value(X_30847)}; invoke(t55956, NM(640), SITE(34913), t55957, uint32_t(1)); }); }); double w_30851 = (num(g_30850) - num(get(o_30849, NM(397), SITE(34914))));
(void)({ Value t55959 = ({ Obj* t55958 = object(1); copyInto(t55958, D11_30846); Value{t55958}; }); double t55960 = ((2.0 * w_30851) - num(g_30850)); f3415(K2_30844, Q6_30845, t55959, Value(X_30847), z_30848, Value(t55960), made(SHAPE(551), {Value(true), Value(0.34), Value(1.0)})); });
return undefined;
}
// t 117061
Value f3445(Value q2_31073, Value K2_31061) { 
return ({ const Value t56454 = K2_31061; ({ const Value t56455[] = {({ const Value t56456 = K2_31061; ({ const Value t56457[] = {({ const Value t56458 = get(K2_31061, NM(207), SITE(35262)); ({ const Value t56459[] = {q2_31073}; invoke(t56458, NM(193), SITE(35263), t56459, uint32_t(1)); }); }), get(get(K2_31061, NM(207), SITE(35264)), NM(104), SITE(35265)), Value(0.1)}; invoke(t56456, NM(556), SITE(35266), t56457, uint32_t(3)); }); })}; invoke(t56454, NM(555), SITE(35267), t56455, uint32_t(1)); }); });
}
// function 117116
Value w3452(const Call& c) { (void)c;     Value v_31128 = c[0]; 
return Value((num(v_31128) * 0.55));
}
// seen4 117214
bool f3457(Value X_31158, Value z_31159, Value pad3_31160, Value K2_31140, Value Q6_31141) { if (missing(pad3_31160)) pad3_31160 = Value(9.0); 
Value x_31161 = ({ const Value t56699 = K2_31140; ({ const Value t56700[] = {X_31158, z_31159}; invoke(t56699, NM(592), SITE(35416), t56700, uint32_t(2)); }); });
return (((less(x_31161, Value(({ Value t56702 = get(get(K2_31140, NM(476), SITE(35417)), NM(7), SITE(35418)); (num(t56702) - ({ double t56701 = (num(pad3_31160) * num(get(K2_31140, NM(116), SITE(35419)))); (t56701 / num(add(z_31159, get(K2_31140, NM(587), SITE(35420))))); })); })), 1) && less(x_31161, ({ Value t56704 = get(K2_31140, NM(595), SITE(35421)); add(t56704, Value(({ double t56703 = (num(pad3_31160) * num(get(K2_31140, NM(116), SITE(35422)))); (t56703 / num(add(z_31159, get(K2_31140, NM(587), SITE(35423))))); }))); }), 0)) && less(X_31158, add(({ const Value t56705 = Q6_31141; ({ const Value t56706[] = {z_31159}; invoke(t56705, NM(60), SITE(35424), t56706, uint32_t(1)); }); }), Value(6.0)), 1)) && less(X_31158, Value((num(({ const Value t56707 = Q6_31141; ({ const Value t56708[] = {z_31159}; invoke(t56707, NM(129), SITE(35425), t56708, uint32_t(1)); }); })) - 6.0)), 0));
}
Value w3457(const Call& c) { (void)c; const Value K2_31140 = c.fn->held_()[0]; const Value Q6_31141 = c.fn->held_()[1]; return Value(f3457(c[0], c[1], c[2], K2_31140, Q6_31141)); }
// function 124797
Value w3980(const Call& c) { (void)c;   const Value a2_34943 = c.fn->held_()[0];  Value __34944 = c[0]; Value e_34945 = c[1]; 
return listed({listed({Value(({ double t65839 = (num(a2_34943) - 15.0); (t65839 + (num(e_34945) * 5.0)); })), Value(0.7)}), listed({Value(({ double t65840 = (num(a2_34943) - 15.0); (t65840 + (num(e_34945) * 5.0)); })), Value((19.0 - ((16.0 * std::sqrt(Jmax(0.0, (1.0 - Jpow((((-15.0) + (num(e_34945) * 5.0)) / 16.0), 2.0))))) * 0.28)))})});
}
// at19 129273
Value f4066(Value a2_35647, double b_35648, Value y_35649, Value q2_35615, Value v_35626, Value side8_35604, Box* y02_35628, Value out10_35590) { 
return listed({({ Value t67068 = ({ Value t67067 = get(q2_35615, NM(7), SITE(41145)); add(t67067, Value(({ Value t67066 = get(q2_35615, NM(186), SITE(41146)); (num(t67066) * num(add(v_35626, Value((num(side8_35604) * b_35648))))); }))); }); add(t67068, Value((num(get(q2_35615, NM(126), SITE(41147))) * num(a2_35647)))); }), add(Value(({ Value t67069 = y02_35628->v; (num(t67069) - num(get(out10_35590, NM(8), SITE(41148)))); })), y_35649), Value(({ Value t67072 = ({ Value t67071 = get(q2_35615, NM(493), SITE(41149)); add(t67071, Value(({ Value t67070 = get(q2_35615, NM(126), SITE(41150)); (num(t67070) * num(add(v_35626, Value((num(side8_35604) * b_35648))))); }))); }); (num(t67072) - (num(get(q2_35615, NM(186), SITE(41151))) * num(a2_35647))); }))});
}
// ground8 129481
Value f4093(Value t_35877, Value sc_35829, Value X_35859, Value z_35858, Value side8_35855) { 
Value c2_35878 = get(({ const Value t67392 = sc_35829; ({ const Value t67393[] = {X_35859, z_35858, get(t_35877, NM(140), SITE(41312)), side8_35855}; invoke(t67392, NM(1787), SITE(41313), t67393, uint32_t(4)); }); }), NM(186), SITE(41314));
return ({ const Value t67394 = sc_35829; ({ const Value t67395[] = {listed({Value((num(element(c2_35878, 0.0)) * 0.96)), Value((num(element(c2_35878, 1.0)) * 0.96)), Value((num(element(c2_35878, 2.0)) * 0.96))})}; invoke(t67394, NM(584), SITE(41315), t67395, uint32_t(1)); }); });
}
// function 129868
Value w4183(const Call& c) { (void)c;     Value e_36252 = c[0]; 
return ({ const Value t68137 = get(e_36252, NM(58), SITE(42025)); truthy(t68137) ? t68137 : Value(equal(get(e_36252, NM(754), SITE(42026)), null)); });
}
// r4 130256
Value f4244(Value e_36846, Value sd_36812, Box* i_36829, Box* j_36825, Value side8_36826) { Globals& G = *now_; 
return ({ const Value t69097[] = {sd_36812, add(Value(1740.0), e_36846), ({ double t69098 = (num(i_36829->v) * 64.0); add(Value(t69098), j_36825->v); }), side8_36826}; call(G.hash_268, undefined, t69097, uint32_t(4)); });
}
// function 130281
Value w4249(const Call& c) { (void)c;   const Value sd_36812 = c.fn->held_()[0]; Box* i_36829 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36825 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36826 = c.fn->held_()[3];  Value e_36853 = c[0]; 
return f4244(add(Value(20.0), e_36853), sd_36812, i_36829, j_36825, side8_36826);
}
// function 130609
Value w4311(const Call& c) { (void)c;     Value v_37300 = c[0]; 
return Value((num(v_37300) * 0.8));
}
// pumps2 131003
bool f4329(Value T6_37442, Value L5_37443, Value k_37444, Value dock_37445, double n3_37446) { Globals& G = *now_; 
const Value t70036 = T6_37442; needObject(t70036); Value box11_37447 = get(t70036, NM(476), SITE(43301)); Value a2_37448 = get(t70036, NM(60), SITE(43302)); Value q2_37449 = element(G.OLDPUMP_1269, k_37444);
if (equal(k_37444, TX(1105))) {
{
for (Walk t70037(listed({listed({Value((-0.42)), Value(0.0)}), listed({Value(0.42), Value(1.0)})})); t70037.next();) { const Value t70038 = listOf(t70037.now()); Value u_37458 = element(t70038, 0.0); Value e_37459 = element(t70038, 1.0);
{
Value s2_37460 = add(dock_37445, u_37458); double h4_37461 = (1.1 + (1.05 * (0.35 + (0.5 * num(({ const Value t70039[] = {Value(n3_37446), e_37459, Value(7.0)}; call(G.hash_268, undefined, t70039, uint32_t(3)); }))))));
(void)({ double t70040 = G.P13_4270; f4327(L5_37443, a2_37448, s2_37460, t70040, 0.33, 0.15, 1.06, element(G.DRUMS_1270, e_37459), 3.0, Value(1.0), MISSING); });
(void)({ double t70041 = G.P13_4270; Value t70042 = (truthy(e_37459) ? listed({Value(214.0), Value(200.0), Value(120.0)}) : listed({Value(214.0), Value(120.0), Value(84.0)})); f4327(L5_37443, a2_37448, s2_37460, t70041, 0.15, 1.06, h4_37461, t70042, G.UNDER3_4273, undefined, MISSING); });
(void)({ double t70043 = G.P13_4270; f4327(L5_37443, a2_37448, s2_37460, t70043, 0.15, h4_37461, 2.2, listed({Value(198.0), Value(208.0), Value(202.0)}), 3.0, undefined, MISSING); });
(void)({ double t70044 = G.P13_4270; f4327(L5_37443, a2_37448, s2_37460, t70044, 0.2, 2.2, 2.28, listed({Value(96.0), Value(90.0), Value(84.0)}), 3.0, Value(1.0), MISSING); });
}
}
return true;
}
}
if (!truthy(q2_37449)) {
return false;
}
const Value t70045 = listOf(q2_37449); Value b_37450 = element(t70045, 0.0); Value c2_37451 = element(t70045, 1.0); double x02_37452 = (num(dock_37445) - 0.36); Value x12_37453 = add(dock_37445, Value(0.36)); double u0_37454 = (num(dock_37445) - 0.2); Value u1_37455 = add(dock_37445, Value(0.2)); double o0_37456 = (G.P13_4270 - 0.25); double o1_37457 = (G.P13_4270 + 0.25);
(void)({ const Value t70046[] = {Value(x02_37452), x12_37453, Value(o0_37456), Value(o1_37457), Value(0.15), Value(1.4), b_37450}; call(box11_37447, undefined, t70046, uint32_t(7)); });
(void)({ const Value t70047[] = {Value((num(dock_37445) - 0.375)), add(dock_37445, Value(0.375)), Value((G.P13_4270 - 0.265)), Value((G.P13_4270 + 0.265)), Value(0.5), Value(0.8), c2_37451}; call(box11_37447, undefined, t70047, uint32_t(7)); });
(void)({ const Value t70048 = L5_37443; ({ const Value t70049[] = {({ const Value t70050[] = {Value(x02_37452), Value(o0_37456), Value(1.4)}; call(a2_37448, undefined, t70050, uint32_t(3)); }), ({ const Value t70051[] = {Value(x02_37452), Value(o1_37457), Value(1.4)}; call(a2_37448, undefined, t70051, uint32_t(3)); }), ({ const Value t70052[] = {Value(u0_37454), Value((G.P13_4270 + 0.16)), Value(1.68)}; call(a2_37448, undefined, t70052, uint32_t(3)); }), ({ const Value t70053[] = {Value(u0_37454), Value((G.P13_4270 - 0.16)), Value(1.68)}; call(a2_37448, undefined, t70053, uint32_t(3)); }), ({ const Value t70054[] = {b_37450, Value(0.92)}; call(G.dim6_4271, undefined, t70054, uint32_t(2)); }), Value(3.0)}; invoke(t70048, NM(1749), SITE(43303), t70049, uint32_t(6)); }); });
(void)({ const Value t70055 = L5_37443; ({ const Value t70056[] = {({ const Value t70057[] = {x12_37453, Value(o1_37457), Value(1.4)}; call(a2_37448, undefined, t70057, uint32_t(3)); }), ({ const Value t70058[] = {x12_37453, Value(o0_37456), Value(1.4)}; call(a2_37448, undefined, t70058, uint32_t(3)); }), ({ const Value t70059[] = {u1_37455, Value((G.P13_4270 - 0.16)), Value(1.68)}; call(a2_37448, undefined, t70059, uint32_t(3)); }), ({ const Value t70060[] = {u1_37455, Value((G.P13_4270 + 0.16)), Value(1.68)}; call(a2_37448, undefined, t70060, uint32_t(3)); }), ({ const Value t70061[] = {b_37450, Value(0.75)}; call(G.dim6_4271, undefined, t70061, uint32_t(2)); }), Value(3.0)}; invoke(t70055, NM(1749), SITE(43304), t70056, uint32_t(6)); }); });
(void)({ const Value t70062 = L5_37443; ({ const Value t70063[] = {({ const Value t70064[] = {x12_37453, Value(o0_37456), Value(1.4)}; call(a2_37448, undefined, t70064, uint32_t(3)); }), ({ const Value t70065[] = {Value(x02_37452), Value(o0_37456), Value(1.4)}; call(a2_37448, undefined, t70065, uint32_t(3)); }), ({ const Value t70066[] = {Value(u0_37454), Value((G.P13_4270 - 0.16)), Value(1.68)}; call(a2_37448, undefined, t70066, uint32_t(3)); }), ({ const Value t70067[] = {u1_37455, Value((G.P13_4270 - 0.16)), Value(1.68)}; call(a2_37448, undefined, t70067, uint32_t(3)); }), ({ const Value t70068[] = {b_37450, Value(0.85)}; call(G.dim6_4271, undefined, t70068, uint32_t(2)); }), Value(3.0)}; invoke(t70062, NM(1749), SITE(43305), t70063, uint32_t(6)); }); });
(void)({ const Value t70069 = L5_37443; ({ const Value t70070[] = {({ const Value t70071[] = {Value(x02_37452), Value(o1_37457), Value(1.4)}; call(a2_37448, undefined, t70071, uint32_t(3)); }), ({ const Value t70072[] = {x12_37453, Value(o1_37457), Value(1.4)}; call(a2_37448, undefined, t70072, uint32_t(3)); }), ({ const Value t70073[] = {u1_37455, Value((G.P13_4270 + 0.16)), Value(1.68)}; call(a2_37448, undefined, t70073, uint32_t(3)); }), ({ const Value t70074[] = {Value(u0_37454), Value((G.P13_4270 + 0.16)), Value(1.68)}; call(a2_37448, undefined, t70074, uint32_t(3)); }), ({ const Value t70075[] = {b_37450, Value(0.95)}; call(G.dim6_4271, undefined, t70075, uint32_t(2)); }), Value(3.0)}; invoke(t70069, NM(1749), SITE(43306), t70070, uint32_t(6)); }); });
for (Walk t70076(listed({Value((-1.0)), Value(1.0)})); t70076.next();) { Value e_37462 = t70076.now();
{

(void)f4332((-0.2), 1.0, 0.4, 0.34, 0.262, listed({Value(238.0), Value(236.0), Value(226.0)}), e_37462, a2_37448, dock_37445, L5_37443);
(void)f4332((-0.012), 1.15, 0.024, 0.15, 0.268, listed({Value(70.0), Value(66.0), Value(64.0)}), e_37462, a2_37448, dock_37445, L5_37443);
(void)f4332(0.22, 0.84, 0.1, 0.3, 0.262, listed({Value(52.0), Value(54.0), Value(58.0)}), e_37462, a2_37448, dock_37445, L5_37443);
(void)f4332(0.24, 0.92, 0.05, 0.34, 0.28, listed({Value(150.0), Value(154.0), Value(156.0)}), e_37462, a2_37448, dock_37445, L5_37443);
Value H7_37465 = listed({listed({Value(0.41), Value(1.36)}), listed({Value(0.43), Value(0.68)}), listed({Value(0.36), Value(0.485)}), listed({Value(0.27), Value(0.52)}), listed({Value(0.265), Value(0.92)})});
{ double n4_37479 = 1.0;
for (; ({ double t70078 = n4_37479; less(Value(t70078), lengthOf(H7_37465, SITE(43307)), 0); }); (n4_37479 = (n4_37479 + 1.0))) {
{
const Value t70079 = listOf(element(H7_37465, (n4_37479 - 1.0))); Value p_37480 = element(t70079, 0.0); Value r4_37481 = element(t70079, 1.0); const Value t70080 = listOf(element(H7_37465, n4_37479)); Value t_37482 = element(t70080, 0.0); Value w_37483 = element(t70080, 1.0); double g_37484 = ({ double t70081 = (num(t_37482) - num(p_37480)); Jhypot(t70081, (num(w_37483) - num(r4_37481))); }); double u_37485 = (((num(w_37483) - num(r4_37481)) / g_37484) * 0.02); double v_37486 = (((-(num(t_37482) - num(p_37480))) / g_37484) * 0.02);
(void)({ Value t70082 = listed({listed({Value((num(p_37480) - u_37485)), Value((num(r4_37481) - v_37486))}), listed({add(p_37480, Value(u_37485)), add(r4_37481, Value(v_37486))}), listed({add(t_37482, Value(u_37485)), add(w_37483, Value(v_37486))}), listed({Value((num(t_37482) - u_37485)), Value((num(w_37483) - v_37486))})}); f4330(t70082, 0.31, listed({Value(34.0), Value(36.0), Value(38.0)}), e_37462, a2_37448, dock_37445, L5_37443); });
(void)({ Value t70083 = listed({listed({add(p_37480, Value(u_37485)), add(r4_37481, Value(v_37486))}), listed({Value((num(p_37480) - u_37485)), Value((num(r4_37481) - v_37486))}), listed({Value((num(t_37482) - u_37485)), Value((num(w_37483) - v_37486))}), listed({add(t_37482, Value(u_37485)), add(w_37483, Value(v_37486))})}); f4330(t70083, 0.31, listed({Value(34.0), Value(36.0), Value(38.0)}), e_37462, a2_37448, dock_37445, L5_37443); });
}
} }
}
}
(void)({ double t70084 = G.P13_4270; Value t70085 = listed({Value(246.0), Value(236.0), Value(208.0)}); f4327(L5_37443, a2_37448, dock_37445, t70084, 0.11, 1.68, 1.86, t70085, G.UNDER3_4273, Value(0.0), 0.23); });
(void)({ double t70086 = G.P13_4270; Value t70087 = listed({Value(250.0), Value(242.0), Value(218.0)}); f4327(L5_37443, a2_37448, dock_37445, t70086, 0.23, 1.86, 2.08, t70087, G.UNDER3_4273, Value(1.0), 0.1); });
return true;
}
// Q6 131899
Value f4373(Value a2_37800, Value b_37801, Value c2_37802, Value d_37803, Value col_37804, Value L5_37754) { 
return ({ const Value t70696 = L5_37754; ({ const Value t70697[] = {a2_37800, b_37801, c2_37802, d_37803, col_37804, Value(3.0)}; invoke(t70696, NM(1749), SITE(43646), t70697, uint32_t(6)); }); });
}
// mid0 132071
double f4398(Value p_38008) { 
return (num(({ double t71306 = (-num(get(p_38008, NM(1784), SITE(43928)))); add(Value(t71306), get(p_38008, NM(1785), SITE(43929))); })) / 2.0);
}
// function 132160
Value w4408(const Call& c) { (void)c;     Value u_38095 = c[0]; 
return u_38095;
}
// mine7 135248
bool f4543(Value s2_39170, Value S03_39158, Value S110_39159) { 
return (less(s2_39170, S03_39158, 3) && less(s2_39170, S110_39159, 0));
}
// house6 135418
Value f4557(Value sc_39328, Value L5_39329, Value i_39330, Value at19_39331, Value out10_39332) { Globals& G = *now_; 
Value w_39333 = get(sc_39328, NM(4), SITE(44603)); Value m3_39334 = get(i_39330, NM(103), SITE(44604)); Value look7_39335 = ({ const Value t72858 = get(get(w_39333, NM(104), SITE(44605)), NM(779), SITE(44606)); truthy(t72858) ? t72858 : Value(object()); }); Value seed2_39336 = ({ const Value t72859 = get(i_39330, NM(492), SITE(44607)); truthy(t72859) ? t72859 : Value(1.0); });
if (!equal(get(i_39330, NM(83), SITE(44608)), TX(54))) {
{
(void)f4547(({ const Value t72860[] = {sc_39328, L5_39329, at19_39331, out10_39332}; call(G.tools_4454, undefined, t72860, uint32_t(4)); }), L5_39329, sc_39328, i_39330, out10_39332);
return undefined;
}
}
const Value t72862 = ({ const Value t72861[] = {sc_39328, L5_39329, at19_39331, out10_39332}; call(G.tools_4454, undefined, t72861, uint32_t(4)); }); needObject(t72862); Value a2_39338 = get(t72862, NM(60), SITE(44609)); Value flat12_39339 = get(t72862, NM(212), SITE(44610)); Value box11_39340 = get(t72862, NM(476), SITE(44611));
Value acc_39341 = ({ const Value t72863[] = {w_39333, i_39330, ({ const Value t72864 = get(look7_39335, NM(1091), SITE(44612)); truthy(t72864) ? t72864 : G.ACCENT2_4453; })}; call(G.accentOf_1313, undefined, t72863, uint32_t(3)); }); const Value t72870 = listOf((truthy(({ const Value t72869[] = {w_39333, i_39330}; call(G.inIndia_1312, undefined, t72869, uint32_t(2)); })) ? listed({TX(606), element(G.INDIA_1311, 1.0), element(G.INDIA_1311, 0.0), element(G.INDIA_1311, 2.0), element(get(G.ROOFS5_4451, NM(1426), SITE(44613)), 4.0)}) : ((equal(get(get(w_39333, NM(104), SITE(44618)), NM(80), SITE(44619)), TX(49)) && equal(({ const Value t72868[] = {TX(49), i_39330}; call(G.kindOf2_1303, undefined, t72868, uint32_t(2)); }), TX(2606))) ? listed({TX(606), listed({Value(110.0), Value(82.0), Value(62.0)}), listed({Value(222.0), Value(122.0), Value(40.0)}), null, listed({Value(150.0), Value(140.0), Value(124.0)})}) : ((equal(get(get(w_39333, NM(104), SITE(44616)), NM(80), SITE(44617)), TX(49)) && equal(({ const Value t72867[] = {TX(49), i_39330}; call(G.kindOf2_1303, undefined, t72867, uint32_t(2)); }), TX(25))) ? listed({TX(606), listed({Value(122.0), Value(92.0), Value(68.0)}), listed({Value(107.0), Value(78.0), Value(55.0)}), null, listed({Value(150.0), Value(132.0), Value(110.0)})}) : ({ const Value t72866 = ({ Value t72865 = G.ROOFS5_4451; element(t72865, get(get(w_39333, NM(104), SITE(44614)), NM(80), SITE(44615))); }); truthy(t72866) ? t72866 : G.FLAT2_4452; }))))); Value shape12_39342 = element(t72870, 0.0); Value roof6_39343 = element(t72870, 1.0); Value band0_39344 = element(t72870, 2.0); Value band22_39345 = element(t72870, 3.0); Value post2_39346 = element(t72870, 4.0); Value band7_39347 = (truthy(({ const Value t72872 = band0_39344; !truthy(t72872) ? t72872 : Value(less(({ const Value t72871[] = {seed2_39336, Value(3.0)}; call(G.hash_268, undefined, t72871, uint32_t(2)); }), Value(0.5), 0)); })) ? band0_39344 : acc_39341); Value body3_39348 = ({ const Value t72876 = ({ Value t72874; t72874 = ({ const Value t72875 = get(look7_39335, NM(804), SITE(44620)); if (t72875.none()) goto L72873; element(t72875, 0.0); }); L72873: t72874; }); truthy(t72876) ? t72876 : listed({Value(176.0), Value(180.0), Value(182.0)}); }); Value stripe_39349 = ({ const Value t72882 = ({ const Value t72881 = ({ const Value t72877[] = {w_39333, i_39330}; call(G.capColour_1314, undefined, t72877, uint32_t(2)); }); truthy(t72881) ? t72881 : ({ Value t72879; t72879 = ({ const Value t72880 = get(look7_39335, NM(804), SITE(44621)); if (t72880.none()) goto L72878; element(t72880, 1.0); }); L72878: t72879; }); }); truthy(t72882) ? t72882 : acc_39341; }); double P15_39350 = G.PUMP_4447; Value bare6_39351 = ({ const Value t72883 = get(look7_39335, NM(294), SITE(44622)); truthy(t72883) ? t72883 : Value(equal(shape12_39342, TX(364))); });
Value from4_39352 = get(L5_39329, NM(126), SITE(44623)); Value had_39353 = lengthOf(get(out10_39332, NM(197), SITE(44624)), SITE(44625));
(void)({ const Value t72884[] = {Value((num(m3_39334) - 16.4)), add(m3_39334, Value(16.4)), Value((P15_39350 - 0.62)), Value((P15_39350 + 0.62)), Value(0.0), Value(0.15), G.KERB5_4440}; call(box11_39340, undefined, t72884, uint32_t(7)); });
for (Walk t72885(listed({Value((-16.0)), Value(16.0)})); t72885.next();) { Value e_39360 = t72885.now();
{
(void)({ const Value t72886[] = {Value((num(add(m3_39334, e_39360)) - 0.07)), add(add(m3_39334, e_39360), Value(0.07)), Value((P15_39350 - 0.07)), Value((P15_39350 + 0.07)), Value(0.15), Value(1.0), listed({Value(222.0), Value(178.0), Value(40.0)})}; call(box11_39340, undefined, t72886, uint32_t(7)); });
}
}
Value kind3_39354 = ({ const Value t72887[] = {get(get(w_39333, NM(104), SITE(44626)), NM(80), SITE(44627)), i_39330}; call(G.kindOf2_1303, undefined, t72887, uint32_t(2)); }); Value T03_39355 = ({ const Value t72888[] = {sc_39328, L5_39329, at19_39331, out10_39332}; call(G.tools_4454, undefined, t72888, uint32_t(4)); });
if (truthy(({ const Value t72889 = element(G.OLDPUMP_1269, kind3_39354); truthy(t72889) ? t72889 : Value(equal(kind3_39354, TX(1105))); }))) {
{ double q2_39361 = 0.0;
for (; ({ double t72891 = q2_39361; less(Value(t72891), get(G.STOP_1480, NM(1089), SITE(44628)), 0); }); (q2_39361 = (q2_39361 + 1.0))) {
(void)({ Value t72893 = ({ const Value t72892[] = {i_39330, Value(q2_39361)}; call(G.dockAt_1486, undefined, t72892, uint32_t(2)); }); f4329(T03_39355, L5_39329, kind3_39354, t72893, q2_39361); });
} }
} else {
if (truthy(({ const bool t72894 = !equal(shape12_39342, TX(364)); t72894 ? Value(t72894) : element(G.SLABS_1268, kind3_39354); }))) {
{ double q2_39362 = 0.0;
for (; ({ double t72896 = q2_39362; less(Value(t72896), get(G.STOP_1480, NM(1089), SITE(44629)), 0); }); (q2_39362 = (q2_39362 + 1.0))) {
{
Value s2_39363 = ({ const Value t72897[] = {i_39330, Value(q2_39362)}; call(G.dockAt_1486, undefined, t72897, uint32_t(2)); });
(void)({ const Value t72898[] = {Value((num(s2_39363) - 0.45)), add(s2_39363, Value(0.45)), Value((P15_39350 - 0.27)), Value((P15_39350 + 0.27)), Value(0.15), Value(1.7), body3_39348}; call(box11_39340, undefined, t72898, uint32_t(7)); });
(void)({ const Value t72899[] = {Value((num(s2_39363) - 0.47)), add(s2_39363, Value(0.47)), Value((P15_39350 - 0.29)), Value((P15_39350 + 0.29)), Value(1.62), Value(1.92), stripe_39349}; call(box11_39340, undefined, t72899, uint32_t(7)); });
for (Walk t72900(listed({Value((-1.0)), Value(1.0)})); t72900.next();) { Value e_39364 = t72900.now();
{

(void)({ double t72901 = (num(s2_39363) - 0.3); Value t72902 = add(s2_39363, Value(0.3)); f4559(t72901, t72902, 1.12, 1.52, listed({Value(44.0), Value(58.0), Value(62.0)}), 3.0, MISSING, P15_39350, e_39364, L5_39329, a2_39338); });
double up6_39366 = (P15_39350 + (num(e_39364) * 0.3)); double off3_39367 = (P15_39350 + (num(e_39364) * 0.32));
(void)({ double t72903 = (num(s2_39363) - 0.24); Value t72904 = add(s2_39363, Value(0.24)); f4559(t72903, t72904, 1.33, 1.46, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_39366, P15_39350, e_39364, L5_39329, a2_39338); });
(void)({ double t72905 = (num(s2_39363) - 0.24); Value t72906 = add(s2_39363, Value(0.02)); f4559(t72905, t72906, 1.18, 1.27, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_39366, P15_39350, e_39364, L5_39329, a2_39338); });
for (Walk t72907(listed({Value(0.09), Value(0.16), Value(0.23)})); t72907.next();) { Value h4_39375 = t72907.now();
(void)({ double t72908 = (num(add(s2_39363, h4_39375)) - 0.02); Value t72909 = add(add(s2_39363, h4_39375), Value(0.02)); f4559(t72908, t72909, 1.2, 1.25, listed({Value(214.0), Value(214.0), Value(206.0)}), 3.0, up6_39366, P15_39350, e_39364, L5_39329, a2_39338); });
}
for (Walk t72910(listed({listed({Value((-0.17)), Value((-0.37)), listed({Value(38.0), Value(42.0), Value(44.0)})}), listed({Value(0.17), Value(0.37), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t72910.next();) { const Value t72911 = listOf(t72910.now()); Value h4_39376 = element(t72911, 0.0); Value x_39377 = element(t72911, 1.0); Value c2_39378 = element(t72911, 2.0);
{
(void)({ double t72912 = (num(add(s2_39363, h4_39376)) - 0.075); Value t72913 = add(add(s2_39363, h4_39376), Value(0.075)); f4559(t72912, t72913, 0.68, 1.02, listed({Value(58.0), Value(62.0), Value(64.0)}), 3.0, MISSING, P15_39350, e_39364, L5_39329, a2_39338); });
(void)({ double t72914 = (num(add(s2_39363, h4_39376)) - 0.035); f4559(t72914, add(add(s2_39363, h4_39376), Value(0.035)), 0.72, 1.06, c2_39378, 3.0, up6_39366, P15_39350, e_39364, L5_39329, a2_39338); });
Value H7_39379 = listed({listed({x_39377, Value(1.62)}), listed({x_39377, Value(0.62)}), listed({Value((num(x_39377) * 0.9)), Value(0.44)}), listed({Value((num(add(x_39377, h4_39376)) / 2.0)), Value(0.36)}), listed({Value((num(h4_39376) * 1.02)), Value(0.46)}), listed({h4_39376, Value(0.72)})});
{ double n3_39380 = 1.0;
for (; ({ double t72916 = n3_39380; less(Value(t72916), lengthOf(H7_39379, SITE(44630)), 0); }); (n3_39380 = (n3_39380 + 1.0))) {
{
const Value t72917 = listOf(element(H7_39379, (n3_39380 - 1.0))); Value x02_39381 = element(t72917, 0.0); Value y02_39382 = element(t72917, 1.0); const Value t72918 = listOf(element(H7_39379, n3_39380)); Value x12_39383 = element(t72918, 0.0); Value y12_39384 = element(t72918, 1.0); double l_39385 = ({ double t72919 = (num(x12_39383) - num(x02_39381)); Jhypot(t72919, (num(y12_39384) - num(y02_39382))); }); double nx_39386 = (((num(y12_39384) - num(y02_39382)) / l_39385) * 0.017); double ny_39387 = (((-(num(x12_39383) - num(x02_39381))) / l_39385) * 0.017); Value q3_39388 = listed({({ const Value t72920[] = {add(add(s2_39363, x02_39381), Value(nx_39386)), Value(off3_39367), add(y02_39382, Value(ny_39387))}; call(a2_39338, undefined, t72920, uint32_t(3)); }), ({ const Value t72921[] = {Value((num(add(s2_39363, x02_39381)) - nx_39386)), Value(off3_39367), Value((num(y02_39382) - ny_39387))}; call(a2_39338, undefined, t72921, uint32_t(3)); }), ({ const Value t72922[] = {Value((num(add(s2_39363, x12_39383)) - nx_39386)), Value(off3_39367), Value((num(y12_39384) - ny_39387))}; call(a2_39338, undefined, t72922, uint32_t(3)); }), ({ const Value t72923[] = {add(add(s2_39363, x12_39383), Value(nx_39386)), Value(off3_39367), add(y12_39384, Value(ny_39387))}; call(a2_39338, undefined, t72923, uint32_t(3)); })});
(void)({ const Value t72924 = L5_39329; ({ Arr* t72925 = array(3); spread(t72925, (less(e_39364, Value(0.0), 0) ? ({ const Value t72926 = q3_39388; invoke(t72926, NM(59), SITE(44631), nullptr, uint32_t(0)); }) : q3_39388)); t72925->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t72925->push(Value(3.0)); const Value t72925r = invoke(t72924, NM(1749), SITE(44632), t72925->a, uint32_t(t72925->n)); keep(t72925); t72925r; }); });
}
} }
}
}
}
}
}
} }
} else {
{ double q2_39389 = 0.0;
for (; ({ double t72928 = q2_39389; less(Value(t72928), get(G.STOP_1480, NM(1089), SITE(44633)), 0); }); (q2_39389 = (q2_39389 + 1.0))) {
{
Value s2_39390 = ({ const Value t72929[] = {i_39330, Value(q2_39389)}; call(G.dockAt_1486, undefined, t72929, uint32_t(2)); });
for (Walk t72930(listed({listed({Value((-0.3)), Value(2.2), listed({Value(150.0), Value(44.0), Value(40.0)})}), listed({Value(0.0), Value(2.4), listed({Value(196.0), Value(150.0), Value(40.0)})}), listed({Value(0.3), Value(2.28), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t72930.next();) { const Value t72931 = listOf(t72930.now()); Value e_39391 = element(t72931, 0.0); Value h4_39392 = element(t72931, 1.0); Value c2_39393 = element(t72931, 2.0);
{
(void)({ const Value t72932[] = {Value((num(add(s2_39390, e_39391)) - 0.013)), add(add(s2_39390, e_39391), Value(0.013)), Value((P15_39350 - 0.013)), Value((P15_39350 + 0.013)), add(h4_39392, Value(0.2)), Value(4.95), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(box11_39340, undefined, t72932, uint32_t(7)); });
(void)({ const Value t72933[] = {Value((num(add(s2_39390, e_39391)) - 0.035)), add(add(s2_39390, e_39391), Value(0.035)), Value((P15_39350 - 0.035)), Value((P15_39350 + 0.035)), h4_39392, add(h4_39392, Value(0.24)), c2_39393}; call(box11_39340, undefined, t72933, uint32_t(7)); });
}
}
(void)({ const Value t72934[] = {Value((num(s2_39390) - 1.1)), add(s2_39390, Value(1.1)), Value((P15_39350 - 0.25)), Value((P15_39350 + 0.25)), Value(4.9), Value(5.4), stripe_39349, Value(17.0)}; call(box11_39340, undefined, t72934, uint32_t(8)); });
for (Walk t72935(({ Value t72937 = G.DIGIT_4456; element(t72937, q2_39389); })); t72935.next();) { const Value t72936 = listOf(t72935.now()); Value x02_39394 = element(t72936, 0.0); Value y02_39395 = element(t72936, 1.0); Value x12_39396 = element(t72936, 2.0); Value y12_39397 = element(t72936, 3.0);
(void)({ const Value t72938 = L5_39329; ({ const Value t72939[] = {({ const Value t72940[] = {Value((num(s2_39390) - 1.11)), Value((P15_39350 - num(x12_39396))), y02_39395}; call(a2_39338, undefined, t72940, uint32_t(3)); }), ({ const Value t72941[] = {Value((num(s2_39390) - 1.11)), Value((P15_39350 - num(x02_39394))), y02_39395}; call(a2_39338, undefined, t72941, uint32_t(3)); }), ({ const Value t72942[] = {Value((num(s2_39390) - 1.11)), Value((P15_39350 - num(x02_39394))), y12_39397}; call(a2_39338, undefined, t72942, uint32_t(3)); }), ({ const Value t72943[] = {Value((num(s2_39390) - 1.11)), Value((P15_39350 - num(x12_39396))), y12_39397}; call(a2_39338, undefined, t72943, uint32_t(3)); }), listed({Value(240.0), Value(242.0), Value(238.0)}), Value(17.0)}; invoke(t72938, NM(1749), SITE(44634), t72939, uint32_t(6)); }); });
}
}
} }
}
}
if (!f4333(({ const Value t72944[] = {sc_39328, L5_39329, at19_39331, out10_39332}; call(G.tools_4454, undefined, t72944, uint32_t(4)); }), sc_39328, L5_39329, i_39330, out10_39332, acc_39341)) {
{
const Value t72945 = G.PLAIN5_4292; needObject(t72945); Value o0_39398 = get(t72945, NM(1085), SITE(44635)); Value o1_39399 = get(t72945, NM(1086), SITE(44636)); Value x_39400 = get(t72945, NM(7), SITE(44637)); Value top3_39401 = (equal(shape12_39342, TX(364)) ? get(G.PLAIN5_4292, NM(227), SITE(44638)) : get(G.PLAIN5_4292, NM(13), SITE(44639)));
if (truthy(bare6_39351)) {
for (Walk t72946(listed({Value((-9.9)), Value(9.9)})); t72946.next();) { Value s2_39402 = t72946.now();
(void)({ const Value t72947[] = {Value((num(add(m3_39334, s2_39402)) - 0.2)), add(add(m3_39334, s2_39402), Value(0.2)), Value((P15_39350 - 0.2)), Value((P15_39350 + 0.2)), Value(0.15), top3_39401, post2_39346}; call(box11_39340, undefined, t72947, uint32_t(7)); });
}
} else {
for (Walk t72948(listed({Value((-13.0)), Value(0.0), Value(13.0)})); t72948.next();) { Value s2_39403 = t72948.now();
(void)({ const Value t72949[] = {Value((num(add(m3_39334, Value((num(s2_39403) * 0.99)))) - 0.15)), add(add(m3_39334, Value((num(s2_39403) * 0.99))), Value(0.15)), Value((P15_39350 - 0.15)), Value((P15_39350 + 0.15)), Value(0.15), top3_39401, post2_39346}; call(box11_39340, undefined, t72949, uint32_t(7)); });
}
}
if (equal(shape12_39342, TX(603))) {
{
Value c2_39404 = f4558(roof6_39343, sc_39328); double mid6_39405 = (num(add(o0_39398, o1_39399)) / 2.0); Value r4_39406 = add(top3_39401, Value(2.4));
(void)({ const Value t72950 = L5_39329; ({ const Value t72951[] = {({ const Value t72952[] = {Value((num(m3_39334) - num(x_39400))), Value((num(o0_39398) - 0.5)), Value((num(top3_39401) - 0.1))}; call(a2_39338, undefined, t72952, uint32_t(3)); }), ({ const Value t72953[] = {Value((num(m3_39334) - num(x_39400))), Value(mid6_39405), r4_39406}; call(a2_39338, undefined, t72953, uint32_t(3)); }), ({ const Value t72954[] = {add(m3_39334, x_39400), Value(mid6_39405), r4_39406}; call(a2_39338, undefined, t72954, uint32_t(3)); }), ({ const Value t72955[] = {add(m3_39334, x_39400), Value((num(o0_39398) - 0.5)), Value((num(top3_39401) - 0.1))}; call(a2_39338, undefined, t72955, uint32_t(3)); }), c2_39404, Value(3.0)}; invoke(t72950, NM(1749), SITE(44640), t72951, uint32_t(6)); }); });
(void)({ const Value t72956 = L5_39329; ({ const Value t72957[] = {({ const Value t72958[] = {Value((num(m3_39334) - num(x_39400))), Value(mid6_39405), r4_39406}; call(a2_39338, undefined, t72958, uint32_t(3)); }), ({ const Value t72959[] = {Value((num(m3_39334) - num(x_39400))), add(o1_39399, Value(0.5)), Value((num(top3_39401) - 0.1))}; call(a2_39338, undefined, t72959, uint32_t(3)); }), ({ const Value t72960[] = {add(m3_39334, x_39400), add(o1_39399, Value(0.5)), Value((num(top3_39401) - 0.1))}; call(a2_39338, undefined, t72960, uint32_t(3)); }), ({ const Value t72961[] = {add(m3_39334, x_39400), Value(mid6_39405), r4_39406}; call(a2_39338, undefined, t72961, uint32_t(3)); }), listed({Value((num(element(c2_39404, 0.0)) * 0.8)), Value((num(element(c2_39404, 1.0)) * 0.8)), Value((num(element(c2_39404, 2.0)) * 0.8))}), Value(3.0)}; invoke(t72956, NM(1749), SITE(44641), t72957, uint32_t(6)); }); });
for (Walk t72962(listed({Value(((-num(x_39400)) + 0.3)), Value((num(x_39400) - 0.3))})); t72962.next();) { Value e_39407 = t72962.now();
(void)({ const Value t72963 = L5_39329; ({ const Value t72964[] = {({ const Value t72965[] = {add(m3_39334, e_39407), o0_39398, top3_39401}; call(a2_39338, undefined, t72965, uint32_t(3)); }), ({ const Value t72966[] = {add(m3_39334, e_39407), o1_39399, top3_39401}; call(a2_39338, undefined, t72966, uint32_t(3)); }), ({ const Value t72967[] = {add(m3_39334, e_39407), Value(mid6_39405), Value((num(r4_39406) - 0.2))}; call(a2_39338, undefined, t72967, uint32_t(3)); }), ({ const Value t72968[] = {add(m3_39334, e_39407), Value(mid6_39405), Value((num(r4_39406) - 0.2))}; call(a2_39338, undefined, t72968, uint32_t(3)); }), band7_39347, Value(3.0)}; invoke(t72963, NM(1749), SITE(44642), t72964, uint32_t(6)); }); });
}
(void)({ const Value t72969[] = {Value((num(m3_39334) - num(x_39400))), Value(((num(m3_39334) - num(x_39400)) + 0.25)), o0_39398, o1_39399, Value((num(top3_39401) - 0.3)), top3_39401, post2_39346}; call(box11_39340, undefined, t72969, uint32_t(7)); });
}
} else {
if (equal(shape12_39342, TX(2607))) {
{
Value c2_39409 = f4558(roof6_39343, sc_39328); Value q2_39410 = listed({Value((num(element(roof6_39343, 0.0)) * 0.8)), Value((num(element(roof6_39343, 1.0)) * 0.8)), Value((num(element(roof6_39343, 2.0)) * 0.8))});
(void)({ const Value t72970 = L5_39329; ({ const Value t72971[] = {({ const Value t72972[] = {Value((num(m3_39334) - num(x_39400))), o0_39398, add(f4560(o0_39398, top3_39401, o0_39398), Value(0.3))}; call(a2_39338, undefined, t72972, uint32_t(3)); }), ({ const Value t72973[] = {Value((num(m3_39334) - num(x_39400))), o1_39399, add(f4560(o1_39399, top3_39401, o0_39398), Value(0.3))}; call(a2_39338, undefined, t72973, uint32_t(3)); }), ({ const Value t72974[] = {add(m3_39334, x_39400), o1_39399, add(f4560(o1_39399, top3_39401, o0_39398), Value(0.3))}; call(a2_39338, undefined, t72974, uint32_t(3)); }), ({ const Value t72975[] = {add(m3_39334, x_39400), o0_39398, add(f4560(o0_39398, top3_39401, o0_39398), Value(0.3))}; call(a2_39338, undefined, t72975, uint32_t(3)); }), c2_39409, Value(3.0)}; invoke(t72970, NM(1749), SITE(44643), t72971, uint32_t(6)); }); });
(void)({ const Value t72976[] = {T03_39355, L5_39329, m3_39334, listed({listed({x_39400, o0_39398}), listed({x_39400, o1_39399}), listed({Value((-num(x_39400))), o1_39399}), listed({Value((-num(x_39400))), o0_39398})}), Value(function(w4561, "", 2, {top3_39401, o0_39398}, 2)), q2_39410, listed({Value((-num(x_39400))), x_39400, o0_39398, o1_39399}), Value(10.0)}; call(G.soffit_4276, undefined, t72976, uint32_t(8)); });
(void)({ const Value t72977 = L5_39329; ({ const Value t72978[] = {({ const Value t72979[] = {Value((num(m3_39334) - num(x_39400))), o0_39398, f4560(o0_39398, top3_39401, o0_39398)}; call(a2_39338, undefined, t72979, uint32_t(3)); }), ({ const Value t72980[] = {Value((num(m3_39334) - num(x_39400))), o1_39399, f4560(o1_39399, top3_39401, o0_39398)}; call(a2_39338, undefined, t72980, uint32_t(3)); }), ({ const Value t72981[] = {Value((num(m3_39334) - num(x_39400))), o1_39399, add(f4560(o1_39399, top3_39401, o0_39398), Value(0.42))}; call(a2_39338, undefined, t72981, uint32_t(3)); }), ({ const Value t72982[] = {Value((num(m3_39334) - num(x_39400))), o0_39398, add(f4560(o0_39398, top3_39401, o0_39398), Value(0.42))}; call(a2_39338, undefined, t72982, uint32_t(3)); }), band7_39347, Value(3.0)}; invoke(t72977, NM(1749), SITE(44644), t72978, uint32_t(6)); }); });
(void)({ const Value t72983 = L5_39329; ({ const Value t72984[] = {({ const Value t72985[] = {add(m3_39334, x_39400), o0_39398, f4560(o0_39398, top3_39401, o0_39398)}; call(a2_39338, undefined, t72985, uint32_t(3)); }), ({ const Value t72986[] = {Value((num(m3_39334) - num(x_39400))), o0_39398, f4560(o0_39398, top3_39401, o0_39398)}; call(a2_39338, undefined, t72986, uint32_t(3)); }), ({ const Value t72987[] = {Value((num(m3_39334) - num(x_39400))), o0_39398, add(f4560(o0_39398, top3_39401, o0_39398), Value(0.42))}; call(a2_39338, undefined, t72987, uint32_t(3)); }), ({ const Value t72988[] = {add(m3_39334, x_39400), o0_39398, add(f4560(o0_39398, top3_39401, o0_39398), Value(0.42))}; call(a2_39338, undefined, t72988, uint32_t(3)); }), listed({Value((num(element(band7_39347, 0.0)) * 0.8)), Value((num(element(band7_39347, 1.0)) * 0.8)), Value((num(element(band7_39347, 2.0)) * 0.8))}), Value(3.0)}; invoke(t72983, NM(1749), SITE(44645), t72984, uint32_t(6)); }); });
(void)({ const Value t72989 = L5_39329; ({ const Value t72990[] = {({ const Value t72991[] = {add(m3_39334, x_39400), o0_39398, f4560(o0_39398, top3_39401, o0_39398)}; call(a2_39338, undefined, t72991, uint32_t(3)); }), ({ const Value t72992[] = {add(m3_39334, x_39400), o1_39399, f4560(o1_39399, top3_39401, o0_39398)}; call(a2_39338, undefined, t72992, uint32_t(3)); }), ({ const Value t72993[] = {add(m3_39334, x_39400), o1_39399, add(f4560(o1_39399, top3_39401, o0_39398), Value(0.42))}; call(a2_39338, undefined, t72993, uint32_t(3)); }), ({ const Value t72994[] = {add(m3_39334, x_39400), o0_39398, add(f4560(o0_39398, top3_39401, o0_39398), Value(0.42))}; call(a2_39338, undefined, t72994, uint32_t(3)); }), band7_39347, Value(3.0)}; invoke(t72989, NM(1749), SITE(44646), t72990, uint32_t(6)); }); });
(void)({ const Value t72995 = L5_39329; ({ const Value t72996[] = {({ const Value t72997[] = {Value((num(m3_39334) - num(x_39400))), o1_39399, f4560(o1_39399, top3_39401, o0_39398)}; call(a2_39338, undefined, t72997, uint32_t(3)); }), ({ const Value t72998[] = {add(m3_39334, x_39400), o1_39399, f4560(o1_39399, top3_39401, o0_39398)}; call(a2_39338, undefined, t72998, uint32_t(3)); }), ({ const Value t72999[] = {add(m3_39334, x_39400), o1_39399, add(f4560(o1_39399, top3_39401, o0_39398), Value(0.42))}; call(a2_39338, undefined, t72999, uint32_t(3)); }), ({ const Value t73000[] = {Value((num(m3_39334) - num(x_39400))), o1_39399, add(f4560(o1_39399, top3_39401, o0_39398), Value(0.42))}; call(a2_39338, undefined, t73000, uint32_t(3)); }), listed({Value((num(element(band7_39347, 0.0)) * 0.8)), Value((num(element(band7_39347, 1.0)) * 0.8)), Value((num(element(band7_39347, 2.0)) * 0.8))}), Value(3.0)}; invoke(t72995, NM(1749), SITE(44647), t72996, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t73001[] = {Value((num(m3_39334) - num(x_39400))), add(m3_39334, x_39400), o0_39398, o1_39399, top3_39401, add(top3_39401, Value(0.75)), roof6_39343}; call(box11_39340, undefined, t73001, uint32_t(7)); });
if (less(get(sc_39328, NM(613), SITE(44648)), Value(0.2), 1)) {
(void)({ const Value t73002[] = {Value((num(m3_39334) - num(x_39400))), add(m3_39334, x_39400), o0_39398, o1_39399, f4558(roof6_39343, sc_39328), add(top3_39401, Value(0.76))}; call(flat12_39339, undefined, t73002, uint32_t(6)); });
}
Value T6_39414 = ({ const Value t73003[] = {sc_39328, L5_39329, at19_39331, out10_39332}; call(G.tools_4454, undefined, t73003, uint32_t(4)); });
(void)({ const Value t73004[] = {T6_39414, L5_39329, Value(((num(m3_39334) - num(x_39400)) - 0.03)), add(add(m3_39334, x_39400), Value(0.03)), Value((num(o0_39398) - 0.03)), add(o1_39399, Value(0.03)), add(top3_39401, Value((truthy(band22_39345) ? 0.38 : 0.2))), add(top3_39401, Value((truthy(band22_39345) ? 0.62 : 0.52))), band7_39347}; call(G.ring4_4284, undefined, t73004, uint32_t(9)); });
if (truthy(band22_39345)) {
(void)({ const Value t73005[] = {T6_39414, L5_39329, Value(((num(m3_39334) - num(x_39400)) - 0.03)), add(add(m3_39334, x_39400), Value(0.03)), Value((num(o0_39398) - 0.03)), add(o1_39399, Value(0.03)), add(top3_39401, Value(0.12)), add(top3_39401, Value(0.3)), band22_39345}; call(G.ring4_4284, undefined, t73005, uint32_t(9)); });
}
}
}
}
if (!equal(shape12_39342, TX(2607))) {
(void)({ const Value t73006[] = {T03_39355, L5_39329, m3_39334, listed({listed({x_39400, o0_39398}), listed({x_39400, o1_39399}), listed({Value((-num(x_39400))), o1_39399}), listed({Value((-num(x_39400))), o0_39398})}), Value(function(w4562, "", 0, {top3_39401}, 2)), (equal(shape12_39342, TX(603)) ? listed({Value(146.0), Value(110.0), Value(76.0)}) : listed({Value(184.0), Value(186.0), Value(183.0)})), listed({Value((-num(x_39400))), x_39400, o0_39398, o1_39399}), Value(10.0)}; call(G.soffit_4276, undefined, t73006, uint32_t(8)); });
}
for (Walk t73007(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t73007.next();) { Value s2_39415 = t73007.now();
for (Walk t73008(listed({Value(9.4), Value(14.6)})); t73008.next();) { Value o_39416 = t73008.now();
{
{
double h4_39417 = (num((equal(shape12_39342, TX(2607)) ? add(top3_39401, Value(((num(o_39416) - num(o0_39398)) * 0.055))) : top3_39401)) - 0.02);
(void)({ const Value t73009[] = {L5_39329, listed({({ const Value t73010[] = {add(add(m3_39334, s2_39415), Value(0.8)), Value((num(o_39416) - 0.3)), Value(h4_39417)}; call(a2_39338, undefined, t73010, uint32_t(3)); }), ({ const Value t73011[] = {add(add(m3_39334, s2_39415), Value(0.8)), add(o_39416, Value(0.3)), Value(h4_39417)}; call(a2_39338, undefined, t73011, uint32_t(3)); }), ({ const Value t73012[] = {Value((num(add(m3_39334, s2_39415)) - 0.8)), add(o_39416, Value(0.3)), Value(h4_39417)}; call(a2_39338, undefined, t73012, uint32_t(3)); }), ({ const Value t73013[] = {Value((num(add(m3_39334, s2_39415)) - 0.8)), Value((num(o_39416) - 0.3)), Value(h4_39417)}; call(a2_39338, undefined, t73013, uint32_t(3)); })})}; call(G.pane8_4283, undefined, t73009, uint32_t(2)); });
}
(void)({ const Value t73014 = get(out10_39332, NM(197), SITE(44649)); ({ const Value t73015[] = {({ Obj* t73016 = object(7); t73016->put(NM(124), ({ const Value t73017[] = {add(m3_39334, s2_39415), o_39416, Value((num(top3_39401) - 0.1))}; call(a2_39338, undefined, t73017, uint32_t(3)); })); t73016->put(NM(61), Value(2.8)); t73016->put(NM(186), listed({Value(1.0), Value(0.95), Value(0.84)})); t73016->put(NM(60), Value(0.5)); t73016->put(NM(221), Value(7.0)); t73016->put(NM(1817), ({ const Value t73018[] = {add(m3_39334, s2_39415), o_39416, Value(0.06)}; call(a2_39338, undefined, t73018, uint32_t(3)); })); copyInto(t73016, (equal(get(get(w_39333, NM(104), SITE(44650)), NM(80), SITE(44651)), TX(191)) ? made(SHAPE(697), {Value(1.0)}) : Value(object()))); Value{t73016}; })}; invoke(t73014, NM(2), SITE(44652), t73015, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t73019[] = {L5_39329, from4_39352, ({ const Value t73020 = get(out10_39332, NM(197), SITE(44653)); ({ const Value t73021[] = {had_39353}; invoke(t73020, NM(74), SITE(44654), t73021, uint32_t(1)); }); }), ({ const Value t73022[] = {m3_39334, Value(G.PUMP_4447), Value(0.0)}; call(a2_39338, undefined, t73022, uint32_t(3)); })}; call(G.beneath_4282, undefined, t73019, uint32_t(4)); });
if (truthy(({ const Value t73023[] = {w_39333, i_39330}; call(G.hasWord_4296, undefined, t73023, uint32_t(2)); }))) {
(void)({ const Value t73024 = get(out10_39332, NM(663), SITE(44655)); ({ const Value t73025[] = {made(SHAPE(698), {TX(2608), i_39330, Value((num(m3_39334) - 8.0)), Value(1.0)})}; invoke(t73024, NM(2), SITE(44656), t73025, uint32_t(1)); }); });
}
Value R6_39356 = ({ const Value t73026[] = {w_39333, i_39330}; call(G.roomOf_2088, undefined, t73026, uint32_t(2)); }); double b0_39357 = (num((truthy(R6_39356) ? get(R6_39356, NM(60), SITE(44657)) : Value((-6.0)))) - 3.1); Value b1_39358 = add((truthy(R6_39356) ? get(R6_39356, NM(129), SITE(44658)) : Value(7.0)), Value(3.1));
(void)({ const Value t73027[] = {Value((num(m3_39334) - num(b1_39358))), Value((num(m3_39334) - b0_39357)), ({ const Value t73028[] = {i_39330, m3_39334}; call(G.tar4_4450, undefined, t73028, uint32_t(2)); }), Value((G.SHOP3_4448 + 0.1)), G.WALK3_4441, Value(0.14), Value(5.0)}; call(flat12_39339, undefined, t73027, uint32_t(7)); });
{
double e_39418 = (G.SHOP3_4448 + 0.1); Value k_39419 = listed({Value((num(element(G.WALK3_4441, 0.0)) * 0.8)), Value((num(element(G.WALK3_4441, 1.0)) * 0.8)), Value((num(element(G.WALK3_4441, 2.0)) * 0.8))});
(void)({ const Value t73029 = L5_39329; ({ const Value t73030[] = {({ const Value t73031[] = {Value((num(m3_39334) - num(b1_39358))), Value(e_39418), Value((-0.1))}; call(a2_39338, undefined, t73031, uint32_t(3)); }), ({ const Value t73032[] = {Value((num(m3_39334) - b0_39357)), Value(e_39418), Value((-0.1))}; call(a2_39338, undefined, t73032, uint32_t(3)); }), ({ const Value t73033[] = {Value((num(m3_39334) - b0_39357)), Value(e_39418), Value(0.14)}; call(a2_39338, undefined, t73033, uint32_t(3)); }), ({ const Value t73034[] = {Value((num(m3_39334) - num(b1_39358))), Value(e_39418), Value(0.14)}; call(a2_39338, undefined, t73034, uint32_t(3)); }), k_39419, Value(3.0)}; invoke(t73029, NM(1749), SITE(44659), t73030, uint32_t(6)); }); });
for (Walk t73035(listed({Value((num(m3_39334) - num(b1_39358))), Value((num(m3_39334) - b0_39357))})); t73035.next();) { Value q2_39420 = t73035.now();
(void)({ const Value t73036 = L5_39329; ({ const Value t73037[] = {({ const Value t73038[] = {q2_39420, ({ const Value t73039[] = {i_39330, m3_39334}; call(G.tar4_4450, undefined, t73039, uint32_t(2)); }), Value((-0.1))}; call(a2_39338, undefined, t73038, uint32_t(3)); }), ({ const Value t73040[] = {q2_39420, Value(e_39418), Value((-0.1))}; call(a2_39338, undefined, t73040, uint32_t(3)); }), ({ const Value t73041[] = {q2_39420, Value(e_39418), Value(0.14)}; call(a2_39338, undefined, t73041, uint32_t(3)); }), ({ const Value t73042[] = {q2_39420, ({ const Value t73043[] = {i_39330, m3_39334}; call(G.tar4_4450, undefined, t73043, uint32_t(2)); }), Value(0.14)}; call(a2_39338, undefined, t73042, uint32_t(3)); }), k_39419, Value(3.0)}; invoke(t73036, NM(1749), SITE(44660), t73037, uint32_t(6)); }); });
}
}
(void)({ const Value t73044 = get(out10_39332, NM(663), SITE(44661)); ({ const Value t73045[] = {made(SHAPE(699), {TX(1589), ({ const Value t73046 = G.BARE4_4445; ({ const Value t73047[] = {kind3_39354}; invoke(t73046, NM(84), SITE(44662), t73047, uint32_t(1)); }); }), i_39330, m3_39334, m3_39334, listed({Value(b0_39357), b1_39358, Value(0.14)}), Value(1.0)}), made(SHAPE(698), {TX(2609), i_39330, Value((num(m3_39334) - 74.0)), Value(1.0)})}; invoke(t73044, NM(2), SITE(44663), t73045, uint32_t(2)); }); });
(void)({ const Value t73050 = ({ const Value t73049 = out10_39332; Value t73048 = get(t73049, NM(1526), SITE(44664)); if (!truthy(t73048)) { t73048 = Value(array()); set(t73049, NM(1526), t73048, SITE(44665)); } t73048; }); ({ const Value t73051[] = {made(SHAPE(700), {({ const Value t73052[] = {m3_39334, Value((G.SHOP3_4448 - 0.4)), Value(1.8)}; call(a2_39338, undefined, t73052, uint32_t(3)); })})}; invoke(t73050, NM(2), SITE(44666), t73051, uint32_t(1)); }); });
if (equal(get(get(w_39333, NM(104), SITE(44667)), NM(80), SITE(44668)), TX(560))) {
(void)({ const Value t73053[] = {({ const Value t73054[] = {sc_39328, L5_39329, at19_39331, out10_39332}; call(G.tools_4454, undefined, t73054, uint32_t(4)); }), L5_39329, i_39330, G.tar4_4450, listed({Value(b0_39357), (equal(kind3_39354, TX(2182)) ? Value(13.4) : (equal(kind3_39354, TX(53)) ? Value(11.8) : b1_39358))})}; call(G.wall3_8038, undefined, t73053, uint32_t(5)); });
}
return undefined;
}
// function 138112
Value w4717(const Call& c) { (void)c;     Value a2_40224 = c[0]; Value b2_40225 = c[1]; 
return Value((num(a2_40224) - num(b2_40225)));
}
// street7 138303
Value f4741(Value sc_40369, Value i_40370, Value out10_40371, Value W9_40372, Value off3_40373, Value ground8_40374, Value drawn2_40375) { 
Value f3_40376 = get(i_40370, NM(655), SITE(46411)); Value sg_40377 = get(i_40370, NM(271), SITE(46412)); Value M7_40378 = ({ Value t74852 = get(i_40370, NM(477), SITE(46413)); add(t74852, Value((num(W9_40372) / 2.0))); }); Value cols3_40379 = construct(global(NM(679), SITE(46414)), nullptr, uint32_t(0)); Value at19_40381 = Value(function(w4743, "at19", 2, {off3_40373, sg_40377, cols3_40379, sc_40369, M7_40378, out10_40371}, 2));
(void)f4722(f3_40376);
Value lots_40383 = construct(global(NM(679), SITE(46415)), nullptr, uint32_t(0)); Value mid6_40385 = construct(global(NM(679), SITE(46416)), nullptr, uint32_t(0));
for (Walk t74853(get(f3_40376, NM(117), SITE(46417))); t74853.next();) { Value s2_40403 = t74853.now();
if (!truthy(get(s2_40403, NM(176), SITE(46418)))) {
{
Value e_40404 = ({ const Value t74854 = mid6_40385; ({ const Value t74855[] = {get(s2_40403, NM(1310), SITE(46419))}; invoke(t74854, NM(75), SITE(46420), t74855, uint32_t(1)); }); });
if (!truthy(e_40404)) {
(void)({ const Value t74856 = mid6_40385; ({ const Value t74857[] = {get(s2_40403, NM(1310), SITE(46421)), listed({get(s2_40403, NM(321), SITE(46422)), get(s2_40403, NM(322), SITE(46423))})}; invoke(t74856, NM(76), SITE(46424), t74857, uint32_t(2)); }); });
} else {
{
(void)({ const double t74859 = ({ Value t74858 = element(e_40404, 0.0); Jmin(num(t74858), num(get(s2_40403, NM(321), SITE(46425)))); }); put(e_40404, Value(0.0), Value(t74859)); t74859; });
(void)({ const double t74861 = ({ Value t74860 = element(e_40404, 1.0); Jmax(num(t74860), num(get(s2_40403, NM(322), SITE(46426)))); }); put(e_40404, Value(1.0), Value(t74861)); t74861; });
}
}
}
}
}

Value p0_40388 = f4742(Value(0.0), cols3_40379, sc_40369, M7_40378, sg_40377, out10_40371); Value side8_40389 = listed({get(p0_40388, NM(186), SITE(46427)), get(p0_40388, NM(126), SITE(46428))});
return made(SHAPE(710), {Value(std::fabs(num(({ const Value t74862[] = {p0_40388}; call(off3_40373, undefined, t74862, uint32_t(1)); })))), listed({Value(((-num(W9_40372)) / 2.0)), Value((num(W9_40372) / 2.0))}), side8_40389, listed({Value(0.0), Value(0.0)}), listed({Value(({ double t74863 = (-num(sg_40377)); (t74863 * num(get(p0_40388, NM(126), SITE(46429)))); })), Value((num(sg_40377) * num(get(p0_40388, NM(186), SITE(46430)))))}), listed({Value((num(sg_40377) * num(get(p0_40388, NM(186), SITE(46431))))), Value((num(sg_40377) * num(get(p0_40388, NM(126), SITE(46432)))))}), Value(function(w4748, "body", 1, {at19_40381, out10_40371, sg_40377, lots_40383, drawn2_40375, ground8_40374, off3_40373, M7_40378, cols3_40379, sc_40369}, 2)), at19_40381, Value(function(w4750, "sheet", 2, {at19_40381, out10_40371, off3_40373, sg_40377, cols3_40379, sc_40369, M7_40378, lots_40383, drawn2_40375, ground8_40374}, 2))});
}
// function 139973
Value w4878(const Call& c) { (void)c;   const Value H7_41253 = c.fn->held_()[0]; const double o0_41255 = num(c.fn->held_()[1]); const Value A3_41249 = c.fn->held_()[2]; const Value m3_41251 = c.fn->held_()[3]; const Value e_41254 = c.fn->held_()[4];  Value q2_41261 = c[0]; Value i_41262 = c[1]; 
(void)({ const Value t76587 = H7_41253; ({ Arr* t76588 = array(3); spread(t76588, ({ const Value t76589 = q2_41261; ({ const Value t76590[] = {Value(function(w4879, "", 1, {i_41262, Value(o0_41255), A3_41249, m3_41251, e_41254}, 2))}; invoke(t76589, NM(16), SITE(47592), t76590, uint32_t(1)); }); })); t76588->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t76588->push(Value(3.0)); const Value t76588r = invoke(t76587, NM(1749), SITE(47593), t76588->a, uint32_t(t76588->n)); keep(t76588); t76588r; }); });
(void)({ const Value t76591 = H7_41253; ({ Arr* t76592 = array(3); spread(t76592, ({ const Value t76593 = q2_41261; ({ const Value t76594[] = {Value(function(w4880, "", 1, {Value(o0_41255), i_41262, A3_41249, m3_41251, e_41254}, 2))}; invoke(t76593, NM(16), SITE(47594), t76594, uint32_t(1)); }); })); t76592->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t76592->push(Value(3.0)); const Value t76592r = invoke(t76591, NM(1749), SITE(47595), t76592->a, uint32_t(t76592->n)); keep(t76592); t76592r; }); });
return undefined;
}
// P15 140075
Value f4891(Value o_41336, Value g_41337, Value w_41334) { 
return listed({({ Value t76776 = element(o_41336, 0.0); add(t76776, Value((num(element(w_41334, 0.0)) * num(g_41337)))); }), element(o_41336, 1.0), ({ Value t76777 = element(o_41336, 2.0); add(t76777, Value((num(element(w_41334, 2.0)) * num(g_41337)))); })});
}
// Y 140301
double f4918(Value h4_41559, double u_41552) { Globals& G = *now_; 
return ({ double t77074 = (G.H5_4651 - 4.0); (t77074 - (num(h4_41559) * u_41552)); });
}
// weld 143858
Value w5017(const Call& c) { Globals& G = *now_; (void)c;     Value c2_42118 = c[0]; const Value t77728 = c[1]; needObject(t77728); Value own9_42119 = get(t77728, NM(484), SITE(48297)); Value S44_42120 = get(t77728, NM(846), SITE(48298)); Value high4_42121 = get(t77728, NM(227), SITE(48299)); Value A3_42122 = get(t77728, NM(271), SITE(48300)); Value ends4_42123 = get(t77728, NM(225), SITE(48301)); Value len3_42124 = get(t77728, NM(85), SITE(48302)); Value base11_42125 = get(t77728, NM(481), SITE(48303)); Value belt2_42126 = get(t77728, NM(138), SITE(48304)); Value body3_42127 = get(t77728, NM(6), SITE(48305)); Value trim2_42128 = get(t77728, NM(328), SITE(48306)); Value two11_42129 = get(t77728, NM(760), SITE(48307)); Value edge7_42130 = get(t77728, NM(452), SITE(48308)); Value first4_42131 = get(t77728, NM(177), SITE(48309)); Value last4_42132 = get(t77728, NM(1286), SITE(48310)); Value pipe6_42133 = get(t77728, NM(153), SITE(48311)); Value cuts2_42134 = get(t77728, NM(1472), SITE(48312)); Value joints_42135 = get(t77728, NM(1942), SITE(48313)); Value low9_42136 = get(t77728, NM(433), SITE(48314)); 
Value im_42137 = ({ const Value t77729 = c2_42118; ({ const Value t77730[] = {Value(0.0), Value(0.0), S44_42120, high4_42121}; invoke(t77729, NM(242), SITE(48315), t77730, uint32_t(4)); }); }); Value D11_42138 = get(im_42137, NM(235), SITE(48316)); Value body__42143 = f5021(body3_42127); Value trim__42144 = ({ const Value t77731 = trim2_42128; !truthy(t77731) ? t77731 : f5021(trim2_42128); });



if (truthy(low9_42136)) {
{ double X_42202 = Jmax(0.0, std::floor(num(f5019(Value(0.0), A3_42122))));
for (; ({ double t77733 = X_42202; less(Value(t77733), f5019(Value(48.0), A3_42122), 0); }); (X_42202 = (X_42202 + 1.0))) {
{
Value b_42203 = ({ const Value t77734[] = {Value(({ double t77736 = ({ double t77735 = X_42202; (t77735 - num(get(A3_42122, NM(7), SITE(48317)))); }); (t77736 / num(get(A3_42122, NM(152), SITE(48318)))); }))}; call(low9_42136, undefined, t77734, uint32_t(1)); });
if (equal(b_42203, null)) {
continue;
}
double q2_42204 = ({ double t77737 = X_42202; f5018(Value(t77737), f5020(add(b_42203, Value(1.6)), A3_42122), high4_42121, S44_42120); });
if (less(element(D11_42138, (q2_42204 + 3.0)), Value(200.0), 0)) {
continue;
}
{ double Y_42205 = std::ceil(f5020(add(b_42203, Value(1.0)), A3_42122));
for (; ({ double t77739 = Y_42205; (t77739 < Jmin(num(high4_42121), f5020(Value((num(base11_42125) - 3.0)), A3_42122))); }); (Y_42205 = (Y_42205 + 1.0))) {
{
double i_42206 = (({ double t77740 = (Y_42205 * num(S44_42120)); (t77740 + X_42202); }) * 4.0);
(void)({ const Value t77741 = element(D11_42138, q2_42204); put(D11_42138, Value(i_42206), t77741); t77741; });
(void)({ const Value t77742 = element(D11_42138, (q2_42204 + 1.0)); put(D11_42138, Value((i_42206 + 1.0)), t77742); t77742; });
(void)({ const Value t77743 = element(D11_42138, (q2_42204 + 2.0)); put(D11_42138, Value((i_42206 + 2.0)), t77743); t77743; });
(void)({ const double t77744 = 255.0; put(D11_42138, Value((i_42206 + 3.0)), Value(t77744)); t77744; });
}
} }
}
} }
}
for (Walk t77745(cuts2_42134); t77745.next();) { const Value t77746 = listOf(t77745.now()); Value z0_42207 = element(t77746, 0.0); Value z1_42208 = element(t77746, 1.0); Value y02_42209 = element(t77746, 2.0); Value y12_42210 = element(t77746, 3.0);
{
Value a2_42212 = f5031(z0_42207, (-1.0), y02_42209, y12_42210, trim__42144, two11_42129, body__42143, D11_42138, A3_42122, high4_42121, S44_42120); Value b_42213 = f5031(z1_42208, 1.0, y02_42209, y12_42210, trim__42144, two11_42129, body__42143, D11_42138, A3_42122, high4_42121, S44_42120);
if ((!truthy(a2_42212) && !truthy(b_42213))) {
continue;
}
{ double Y_42223 = std::ceil(f5020(y12_42210, A3_42122));
for (; ({ double t77748 = Y_42223; (t77748 < f5020(y02_42209, A3_42122)); }); (Y_42223 = (Y_42223 + 1.0))) {
{
Value n3_42224 = ({ const Value t77749[] = {Value(Jround(((({ double t77751 = ({ Value t77750 = get(A3_42122, NM(8), SITE(48319)); (num(t77750) - Y_42223); }); (t77751 / num(get(A3_42122, NM(152), SITE(48320)))); }) - num(y02_42209)) * 2.0))), Value(0.0), Value((std::ceil(((num(y12_42210) - num(y02_42209)) * 2.0)) - 1.0))}; call(G.clamp4_264, undefined, t77749, uint32_t(3)); }); double X0_42225 = Jround(num(f5019(z0_42207, A3_42122))); double X1_42226 = Jround(num(f5019(z1_42208, A3_42122)));
{ double X_42227 = X0_42225;
for (; (X_42227 <= X1_42226); (X_42227 = (X_42227 + 1.0))) {
{
double i_42228 = (({ double t77753 = (Y_42223 * num(S44_42120)); (t77753 + X_42227); }) * 4.0); double u_42229 = ((X_42227 - X0_42225) / (X1_42226 - X0_42225));
if (less(element(D11_42138, (i_42228 + 3.0)), Value(120.0), 0)) {
continue;
}
{ double e_42230 = 0.0;
for (; (e_42230 < 3.0); (e_42230 = (e_42230 + 1.0))) {
(void)({ double t77761 = (i_42228 + e_42230); ({ const Value t77760 = ({ const Value t77755[] = {element(({ Value t77757 = ({ const Value t77756 = a2_42212; truthy(t77756) ? t77756 : b_42213; }); element(t77757, e_42230); }), n3_42224), element(({ Value t77759 = ({ const Value t77758 = b_42213; truthy(t77758) ? t77758 : a2_42212; }); element(t77759, e_42230); }), n3_42224), Value(u_42229)}; call(G.mix3_265, undefined, t77755, uint32_t(3)); }); put(D11_42138, Value(t77761), t77760); t77760; }); });
} }
(void)({ const double t77762 = 255.0; put(D11_42138, Value((i_42228 + 3.0)), Value(t77762)); t77762; });
}
} }
}
} }
}
}
{ Value y_42231 = base11_42125;
for (; ({ Value t77765 = y_42231; less(t77765, add(belt2_42126, Value((truthy(own9_42119) ? 60.0 : 0.0))), 0); }); (void)(y_42231 = ({ Value t77763 = y_42231; add(t77763, Value((1.0 / num(get(A3_42122, NM(152), SITE(48321)))))); }))) {
{
Value a2_42232 = ({ const Value t77766[] = {y_42231}; call(first4_42131, undefined, t77766, uint32_t(1)); }); Value b_42233 = ({ const Value t77767[] = {y_42231}; call(last4_42132, undefined, t77767, uint32_t(1)); });
if (equal(a2_42232, null)) {
continue;
}
Value z0_42234 = (({ Value t77769 = y_42231; less(t77769, element(pipe6_42133, 1.0), 0); }) ? Value(({ Value t77768 = add(a2_42232, Value(2.0)); Jmax(num(t77768), num(add(element(pipe6_42133, 0.0), Value(1.0)))); })) : add(a2_42232, Value(2.0)));
(void)({ Value t77771 = y_42231; f5024((-1.0), z0_42234, t77771, ({ Value t77770 = f5019(z0_42234, A3_42122); f5018(t77770, f5020(y_42231, A3_42122), high4_42121, S44_42120); }), D11_42138, high4_42121, S44_42120, A3_42122); });
(void)({ double t77773 = (num(b_42233) - 2.0); Value t77774 = add(len3_42124, Value(1.0)); Value t77775 = y_42231; f5024(t77773, t77774, t77775, ({ Value t77772 = f5019(Value((num(b_42233) - 2.0)), A3_42122); f5018(t77772, f5020(y_42231, A3_42122), high4_42121, S44_42120); }), D11_42138, high4_42121, S44_42120, A3_42122); });
}
} }
Value one11_42150 = listed({Value(0.0)});
for (Walk t77776(ends4_42123); t77776.next();) { Value q2_42248 = t77776.now();
{
double N8_42249 = std::floor((num(get(edge7_42130, NM(227), SITE(48322))) - num(base11_42125))); Value l_42250 = Value(array());
{ double n3_42259 = 0.0;
for (; (n3_42259 < N8_42249); (n3_42259 = (n3_42259 + 1.0))) {
{
Value y_42260 = add(add(base11_42125, Value(n3_42259)), Value(0.5)); Value z_42261 = ({ const Value t77778 = q2_42248; ({ const Value t77779[] = {y_42260}; invoke(t77778, NM(750), SITE(48323), t77779, uint32_t(1)); }); }); Value x_42262 = ({ const Value t77780 = q2_42248; ({ const Value t77781[] = {y_42260}; invoke(t77780, NM(62), SITE(48324), t77781, uint32_t(1)); }); }); Value p_42263 = f5022(y_42260, trim__42144, two11_42129, body__42143); Value r4_42264 = Value(array()); Value s2_42265 = Value(array());
{ double d2_42268 = 1.0;
for (; (d2_42268 < 6.0); (void)(d2_42268 = (d2_42268 + 0.5))) {
{
(void)({ const Value t77783 = r4_42264; ({ const Value t77784[] = {Value(({ Value t77788 = ({ Value t77786 = element(get(q2_42248, NM(7), SITE(48325)), 0.0); add(t77786, Value(({ double t77785 = (num(x_42262) - d2_42268); (t77785 * num(get(q2_42248, NM(152), SITE(48326)))); }))); }); f5018(t77788, ({ Value t77787 = get(q2_42248, NM(8), SITE(48327)); (num(t77787) - (num(y_42260) * num(get(q2_42248, NM(152), SITE(48328))))); }), high4_42121, S44_42120); }))}; invoke(t77783, NM(2), SITE(48329), t77784, uint32_t(1)); }); });
(void)({ const Value t77789 = s2_42265; ({ const Value t77790[] = {Value(({ Value t77792 = f5019(add(z_42261, Value(({ Value t77791 = get(q2_42248, NM(370), SITE(48330)); (num(t77791) * d2_42268); }))), A3_42122); f5018(t77792, f5020(y_42260, A3_42122), high4_42121, S44_42120); }))}; invoke(t77789, NM(2), SITE(48331), t77790, uint32_t(1)); }); });
}
} }
Value a2_42266 = f5025(r4_42264, p_42263, undefined, D11_42138); Value b_42267 = f5025(s2_42265, p_42263, undefined, D11_42138);
(void)({ const Value t77793 = l_42250; ({ const Value t77794[] = {(truthy(({ const Value t77797 = a2_42266; !truthy(t77797) ? t77797 : b_42267; })) ? ({ const Value t77795 = a2_42266; ({ const Value t77796[] = {Value(function(w5036, "", 2, {b_42267}, 2))}; invoke(t77795, NM(16), SITE(48332), t77796, uint32_t(1)); }); }) : null)}; invoke(t77793, NM(2), SITE(48333), t77794, uint32_t(1)); }); });
}
} }
Value d_42251 = f5026(l_42250, 4.0);
if (!truthy(d_42251)) {
continue;
}
double near15_42252 = 20.0; double far8_42253 = 30.0; Value W22_42254 = ({ const Value t77798[] = {Value(257.0)}; construct(global(NM(213), SITE(48334)), t77798, uint32_t(1)); });
{ double i_42272 = 0.0;
for (; (i_42272 < 257.0); (i_42272 = (i_42272 + 1.0))) {
(void)({ double t77802 = i_42272; ({ const double t77801 = (0.5 * num(({ const Value t77800[] = {Value((i_42272 / 256.0))}; call(G.soft8_4746, undefined, t77800, uint32_t(1)); }))); put(W22_42254, Value(t77802), Value(t77801)); t77801; }); });
} }
Value more8_42257 = ({ const Value t77803 = get(q2_42248, NM(7), SITE(48335)); ({ const Value t77804[] = {Value(function(w5039, "", 1, {q2_42248}, 2))}; invoke(t77803, NM(16), SITE(48336), t77804, uint32_t(1)); }); });
{ double Y_42275 = std::ceil(({ Value t77807 = get(q2_42248, NM(8), SITE(48337)); (num(t77807) - ({ Value t77806 = add(base11_42125, Value(N8_42249)); (num(t77806) * num(get(q2_42248, NM(152), SITE(48338)))); })); }));
for (; ({ double t77809 = Y_42275; (t77809 < ({ Value t77808 = get(q2_42248, NM(8), SITE(48339)); (num(t77808) - (num(base11_42125) * num(get(q2_42248, NM(152), SITE(48340))))); })); }); (Y_42275 = (Y_42275 + 1.0))) {
{
double y_42276 = ({ double t77811 = ({ Value t77810 = get(q2_42248, NM(8), SITE(48341)); (num(t77810) - Y_42275); }); (t77811 / num(get(q2_42248, NM(152), SITE(48342)))); }); Value n3_42277 = ({ const Value t77812[] = {Value(std::floor((y_42276 - num(base11_42125)))), Value(0.0), Value((N8_42249 - 1.0))}; call(G.clamp4_264, undefined, t77812, uint32_t(3)); });
if (!f5037(n3_42277, d_42251)) {
continue;
}
Value x_42278 = ({ const Value t77813 = q2_42248; ({ const Value t77814[] = {Value(y_42276)}; invoke(t77813, NM(62), SITE(48343), t77814, uint32_t(1)); }); }); Value p_42279 = f5022(Value(y_42276), trim__42144, two11_42129, body__42143); double a2_42280 = Jmax(0.0, ({ double t77815 = (num(x_42278) - near15_42252); (t77815 * num(get(q2_42248, NM(152), SITE(48344)))); })); double b_42281 = ({ Value t77816 = add(x_42278, Value(4.0)); (num(t77816) * num(get(q2_42248, NM(152), SITE(48345)))); });
for (Walk t77817(listed({Value(1.0), Value((-1.0))})); t77817.next();) { Value s2_42282 = t77817.now();
{ double v_42283 = std::floor(a2_42280);
for (; (v_42283 < b_42281); (v_42283 = (v_42283 + 1.0))) {
{
double X_42284 = Jround(num(({ Value t77819 = element(get(q2_42248, NM(7), SITE(48346)), 0.0); add(t77819, Value((num(s2_42282) * v_42283))); })));
if (({ double t77820 = std::fabs((X_42284 - num(element(get(q2_42248, NM(7), SITE(48347)), 0.0)))); (t77820 >= (num(get(q2_42248, NM(295), SITE(48348))) - 1.0)); })) {
break;
}
(void)({ double t77822 = (((Y_42275 * num(S44_42120)) + X_42284) * 4.0); Value t77823 = f5038(((num(x_42278) - ({ double t77821 = v_42283; (t77821 / num(get(q2_42248, NM(152), SITE(48349)))); })) / near15_42252), W22_42254); f5035(t77822, t77823, d_42251, n3_42277, p_42279, more8_42257, (less(Value(y_42276), add(belt2_42126, Value(3.0)), 1) ? 0.5 : 0.16), one11_42150, D11_42138); });
}
} }
}
}
} }
Value neg_42258 = ({ const Value t77824 = d_42251; ({ const Value t77825[] = {Value(function(w5040, "", 1, {}, 2))}; invoke(t77824, NM(16), SITE(48350), t77825, uint32_t(1)); }); });
{ double Y_42287 = std::ceil(f5020(add(base11_42125, Value(N8_42249)), A3_42122));
for (; ({ double t77827 = Y_42287; (t77827 < f5020(base11_42125, A3_42122)); }); (Y_42287 = (Y_42287 + 1.0))) {
{
double y_42288 = ({ double t77829 = ({ Value t77828 = get(A3_42122, NM(8), SITE(48351)); (num(t77828) - Y_42287); }); (t77829 / num(get(A3_42122, NM(152), SITE(48352)))); }); Value n3_42289 = ({ const Value t77830[] = {Value(std::floor((y_42288 - num(base11_42125)))), Value(0.0), Value((N8_42249 - 1.0))}; call(G.clamp4_264, undefined, t77830, uint32_t(3)); });
if (!f5037(n3_42289, d_42251)) {
continue;
}
Value z_42290 = ({ const Value t77831 = q2_42248; ({ const Value t77832[] = {Value(y_42288)}; invoke(t77831, NM(750), SITE(48353), t77832, uint32_t(1)); }); }); Value p_42291 = f5022(Value(y_42288), trim__42144, two11_42129, body__42143); Value a2_42292 = f5019(Value((less(get(q2_42248, NM(370), SITE(48354)), Value(0.0), 1) ? (num(z_42290) - 4.0) : (num(z_42290) - far8_42253))), A3_42122); Value b_42293 = f5019((less(get(q2_42248, NM(370), SITE(48355)), Value(0.0), 1) ? add(z_42290, Value(far8_42253)) : add(z_42290, Value(4.0))), A3_42122);
{ double X_42294 = Jmax(0.0, std::floor(num(a2_42292)));
for (; (X_42294 < Jmin(num(S44_42120), num(b_42293))); (X_42294 = (X_42294 + 1.0))) {
(void)({ double t77838 = (({ double t77834 = (Y_42287 * num(S44_42120)); (t77834 + X_42294); }) * 4.0); Value t77839 = f5038((({ double t77837 = (({ double t77836 = ({ double t77835 = X_42294; (t77835 - num(get(A3_42122, NM(7), SITE(48356)))); }); (t77836 / num(get(A3_42122, NM(152), SITE(48357)))); }) - num(z_42290)); (t77837 * num(get(q2_42248, NM(370), SITE(48358)))); }) / far8_42253), W22_42254); f5035(t77838, t77839, neg_42258, n3_42289, p_42291, one11_42150, (less(Value(y_42288), add(belt2_42126, Value(3.0)), 1) ? 0.5 : 0.16), one11_42150, D11_42138); });
} }
}
} }
}
}
{
double N8_42295 = std::floor(num(len3_42124)); Value l_42296 = Value(array()); Value h4_42297 = Value(array());
{ double n3_42300 = 0.0;
for (; (n3_42300 < N8_42295); (n3_42300 = (n3_42300 + 1.0))) {
{
Value y_42301 = ({ const Value t77841[] = {Value((n3_42300 + 0.5))}; call(edge7_42130, undefined, t77841, uint32_t(1)); });
(void)({ const Value t77842 = h4_42297; ({ const Value t77843[] = {y_42301}; invoke(t77842, NM(2), SITE(48359), t77843, uint32_t(1)); }); });
if (equal(y_42301, null)) {
{
(void)({ const Value t77844 = l_42296; ({ const Value t77845[] = {null}; invoke(t77844, NM(2), SITE(48360), t77845, uint32_t(1)); }); });
continue;
}
}
Value s2_42302 = Value(array());
{ double d2_42304 = 0.5;
for (; (d2_42304 < 5.0); (void)(d2_42304 = (d2_42304 + 0.5))) {
(void)({ const Value t77847 = s2_42302; ({ const Value t77848[] = {Value(({ Value t77849 = f5019(Value((n3_42300 + 0.5)), A3_42122); f5018(t77849, f5020(Value((num(y_42301) - d2_42304)), A3_42122), high4_42121, S44_42120); }))}; invoke(t77847, NM(2), SITE(48361), t77848, uint32_t(1)); }); });
} }
Value m3_42303 = f5025(s2_42302, f5022(y_42301, trim__42144, two11_42129, body__42143), undefined, D11_42138);
(void)({ const Value t77850 = l_42296; ({ const Value t77851[] = {({ const Value t77854 = m3_42303; !truthy(t77854) ? t77854 : ({ const Value t77852 = m3_42303; ({ const Value t77853[] = {Value(function(w5042, "", 2, {y_42301, trim__42144, two11_42129, body__42143}, 2))}; invoke(t77852, NM(16), SITE(48362), t77853, uint32_t(1)); }); }); })}; invoke(t77850, NM(2), SITE(48363), t77851, uint32_t(1)); }); });
}
} }
Value d_42298 = f5026(l_42296, 5.0); Value on14_42299 = ({ const Value t77855[] = {({ const Value t77856 = h4_42297; ({ const Value t77857[] = {Value(function(w5043, "", 1, {}, 2))}; invoke(t77856, NM(16), SITE(48364), t77857, uint32_t(1)); }); }), Value(4.0)}; call(G.blur2_4747, undefined, t77855, uint32_t(2)); });
if (truthy(d_42298)) {
{ double X_42308 = Jmax(0.0, std::ceil(num(f5019(Value(0.0), A3_42122))));
for (; ({ double t77859 = X_42308; (t77859 < Jmin(num(S44_42120), num(f5019(Value(N8_42295), A3_42122)))); }); (X_42308 = (X_42308 + 1.0))) {
{
Value n3_42309 = ({ const Value t77860[] = {Value(std::floor(({ double t77862 = ({ double t77861 = X_42308; (t77861 - num(get(A3_42122, NM(7), SITE(48365)))); }); (t77862 / num(get(A3_42122, NM(152), SITE(48366)))); }))), Value(0.0), Value((N8_42295 - 1.0))}; call(G.clamp4_264, undefined, t77860, uint32_t(3)); }); Value y_42310 = element(h4_42297, n3_42309);
if (equal(y_42310, null)) {
continue;
}
Value p_42311 = f5022(y_42310, trim__42144, two11_42129, body__42143); Value w_42312 = ({ const Value t77863[] = {Value(((num(element(on14_42299, n3_42309)) * 2.0) - 1.0))}; call(G.clamp4_264, undefined, t77863, uint32_t(1)); });
{ double Y_42313 = std::floor(f5020(add(y_42310, Value(4.0)), A3_42122));
for (; ({ double t77865 = Y_42313; (t77865 < f5020(Value((num(y_42310) - 11.0)), A3_42122)); }); (Y_42313 = (Y_42313 + 1.0))) {
(void)({ double t77870 = (({ double t77866 = (Y_42313 * num(S44_42120)); (t77866 + X_42308); }) * 4.0); f5035(t77870, Value((num(w_42312) * num(({ const Value t77867[] = {Value(((num(y_42310) - ({ double t77869 = ({ Value t77868 = get(A3_42122, NM(8), SITE(48367)); (num(t77868) - Y_42313); }); (t77869 / num(get(A3_42122, NM(152), SITE(48368)))); })) / 11.0))}; call(G.soft8_4746, undefined, t77867, uint32_t(1)); })))), d_42298, n3_42309, p_42311, undefined, MISSING, one11_42150, D11_42138); });
} }
}
} }
}
}
if (truthy(({ const Value t77871 = own9_42119; !truthy(t77871) ? t77871 : Value(less(element(f5022(add(belt2_42126, Value(9.0)), trim__42144, two11_42129, body__42143), 4.0), Value(90.0), 1)); }))) {
{
Value q2_42314 = element(ends4_42123, 0.0); Value more8_42315 = ({ const Value t77872 = get(q2_42314, NM(7), SITE(48369)); ({ const Value t77873[] = {Value(function(w5044, "", 1, {q2_42314}, 2))}; invoke(t77872, NM(16), SITE(48370), t77873, uint32_t(1)); }); }); double half6_42316 = ({ double t77877 = (num(get(q2_42314, NM(295), SITE(48371))) - 2.0); Jmin(t77877, ({ Value t77876 = ({ const Value t77874 = q2_42314; ({ const Value t77875[] = {belt2_42126}; invoke(t77874, NM(62), SITE(48372), t77875, uint32_t(1)); }); }); (num(t77876) * num(get(q2_42314, NM(152), SITE(48373)))); })); });
{ double Y_42318 = std::floor(({ Value t77880 = get(q2_42314, NM(8), SITE(48374)); (num(t77880) - ({ Value t77879 = add(get(edge7_42130, NM(227), SITE(48375)), Value(16.0)); (num(t77879) * num(get(q2_42314, NM(152), SITE(48376)))); })); }));
for (; ({ double t77883 = Y_42318; (t77883 < ({ Value t77882 = get(q2_42314, NM(8), SITE(48377)); (num(t77882) - ({ Value t77881 = add(belt2_42126, Value(1.0)); (num(t77881) * num(get(q2_42314, NM(152), SITE(48378)))); })); })); }); (Y_42318 = (Y_42318 + 1.0))) {
{
double y_42319 = ({ double t77885 = ({ Value t77884 = get(q2_42314, NM(8), SITE(48379)); (num(t77884) - Y_42318); }); (t77885 / num(get(q2_42314, NM(152), SITE(48380)))); }); Value p_42320 = f5022(Value(y_42319), trim__42144, two11_42129, body__42143); double w_42321 = (0.9 * num(({ const Value t77886[] = {Value((((y_42319 - num(belt2_42126)) - 1.0) / 9.0))}; call(G.clamp4_264, undefined, t77886, uint32_t(1)); })));
{ double X_42322 = std::ceil((-half6_42316));
for (; (X_42322 < half6_42316); (X_42322 = (X_42322 + 1.0))) {
{
double i_42323 = (({ double t77889 = (Y_42318 * num(S44_42120)); (t77889 + Jround(num(({ Value t77888 = element(get(q2_42314, NM(7), SITE(48381)), 0.0); add(t77888, Value(X_42322)); })))); }) * 4.0); double k_42324 = (f5023(Value(i_42323), p_42320, Value(0.6), D11_42138) * w_42321);
if ((k_42324 > 0.01)) {
{ double e_42325 = 0.0;
for (; (e_42325 < 3.0); (e_42325 = (e_42325 + 1.0))) {
{
double d_42326 = (({ Value t77891 = element(p_42320, e_42325); (num(t77891) - num(element(D11_42138, (i_42323 + e_42325)))); }) * k_42324);
for (Walk t77892(more8_42315); t77892.next();) { Value o_42327 = t77892.now();
(void)({ const Value t77893 = D11_42138; const Value t77894 = ({ Value t77897 = add(Value(i_42323), o_42327); add(t77897, Value(e_42325)); }); const Value t77895 = element(t77893, t77894); const Value t77896 = add(t77895, Value(d_42326)); put(t77893, t77894, t77896); t77896; });
}
}
} }
}
}
} }
}
} }
}
}
{
Value q2_42328 = element(ends4_42123, 0.0); double half6_42329 = std::floor(num(add(({ const Value t77898 = q2_42328; ({ const Value t77899[] = {belt2_42126}; invoke(t77898, NM(62), SITE(48382), t77899, uint32_t(1)); }); }), Value(4.0)))); Value more8_42330 = ({ const Value t77900 = get(q2_42328, NM(7), SITE(48383)); ({ const Value t77901[] = {Value(function(w5045, "", 1, {q2_42328}, 2))}; invoke(t77900, NM(16), SITE(48384), t77901, uint32_t(1)); }); });
for (Walk t77902(joints_42135); t77902.next();) { const Value t77903 = listOf(t77902.now()); Value y_42332 = element(t77903, 0.0); Value s2_42333 = element(t77903, 1.0);
{
Value p_42334 = f5022(y_42332, trim__42144, two11_42129, body__42143); Value l_42335 = Value(array());
{ double x_42337 = 0.0;
for (; (x_42337 < half6_42329); (x_42337 = (x_42337 + 1.0))) {
{
Value g_42338 = Value(array());
{ double d2_42340 = 0.6;
for (; (d2_42340 < 4.0); (void)(d2_42340 = (d2_42340 + 0.7))) {
(void)({ const Value t77906 = g_42338; ({ const Value t77907[] = {Value(({ Value t77912 = ({ Value t77909 = element(get(q2_42328, NM(7), SITE(48385)), 0.0); add(t77909, Value(({ double t77908 = (x_42337 + 0.5); (t77908 * num(get(q2_42328, NM(152), SITE(48386)))); }))); }); f5018(t77912, ({ Value t77911 = get(q2_42328, NM(8), SITE(48387)); (num(t77911) - ({ double t77910 = (num(y_42332) - (num(s2_42333) * d2_42340)); (t77910 * num(get(q2_42328, NM(152), SITE(48388)))); })); }), high4_42121, S44_42120); }))}; invoke(t77906, NM(2), SITE(48389), t77907, uint32_t(1)); }); });
} }
Value m3_42339 = f5025(g_42338, p_42334, Value(0.6), D11_42138);
(void)({ const Value t77913 = l_42335; ({ const Value t77914[] = {({ const Value t77917 = m3_42339; !truthy(t77917) ? t77917 : ({ const Value t77915 = m3_42339; ({ const Value t77916[] = {Value(function(w5046, "", 2, {p_42334}, 2))}; invoke(t77915, NM(16), SITE(48390), t77916, uint32_t(1)); }); }); })}; invoke(t77913, NM(2), SITE(48391), t77914, uint32_t(1)); }); });
}
} }
Value d_42336 = ({ const bool t77920 = less(lengthOf(({ const Value t77918 = l_42335; ({ const Value t77919[] = {Value(function(w5047, "", 1, {}, 2))}; invoke(t77918, NM(70), SITE(48392), t77919, uint32_t(1)); }); }), SITE(48393)), Value((half6_42329 * 0.15)), 1); !t77920 ? Value(t77920) : f5026(l_42335, 3.0); });
if (truthy(d_42336)) {
{ double Y_42344 = std::floor(({ Value t77923 = get(q2_42328, NM(8), SITE(48394)); (num(t77923) - ({ Value t77922 = add(y_42332, Value((less(s2_42333, Value(0.0), 1) ? 3.0 : 12.0))); (num(t77922) * num(get(q2_42328, NM(152), SITE(48395)))); })); }));
for (; ({ double t77926 = Y_42344; (t77926 < ({ Value t77925 = get(q2_42328, NM(8), SITE(48396)); (num(t77925) - ({ double t77924 = (num(y_42332) - (less(s2_42333, Value(0.0), 1) ? 12.0 : 3.0)); (t77924 * num(get(q2_42328, NM(152), SITE(48397)))); })); })); }); (Y_42344 = (Y_42344 + 1.0))) {
{
Value w_42345 = ({ const Value t77927[] = {Value((((num(y_42332) - ({ double t77929 = ({ Value t77928 = get(q2_42328, NM(8), SITE(48398)); (num(t77928) - Y_42344); }); (t77929 / num(get(q2_42328, NM(152), SITE(48399)))); })) * num(s2_42333)) / 12.0))}; call(G.soft8_4746, undefined, t77927, uint32_t(1)); });
{ double X_42346 = std::ceil(((-half6_42329) * num(get(q2_42328, NM(152), SITE(48400)))));
for (; ({ double t77931 = X_42346; (t77931 < (half6_42329 * num(get(q2_42328, NM(152), SITE(48401))))); }); (X_42346 = (X_42346 + 1.0))) {
(void)({ double t77935 = (({ double t77933 = (Y_42344 * num(S44_42120)); (t77933 + Jround(num(({ Value t77932 = element(get(q2_42328, NM(7), SITE(48402)), 0.0); add(t77932, Value(X_42346)); })))); }) * 4.0); f5035(t77935, w_42345, d_42336, Value(Jmin((half6_42329 - 1.0), std::floor(({ double t77934 = std::fabs(X_42346); (t77934 / num(get(q2_42328, NM(152), SITE(48403)))); })))), p_42334, more8_42330, 0.6, one11_42150, D11_42138); });
} }
}
} }
}
}
}
}
(void)({ const Value t77936 = c2_42118; ({ const Value t77937[] = {im_42137, Value(0.0), Value(0.0)}; invoke(t77936, NM(243), SITE(48404), t77937, uint32_t(3)); }); });
return undefined;
}
// function 143894
Value w5029(const Call& c) { Globals& G = *now_; (void)c;   const Value l_42190 = c.fn->held_()[0]; const Value have3_42192 = c.fn->held_()[1]; const double r4_42191 = num(c.fn->held_()[2]);  Value e_42196 = c[0]; 
Box* h4_42197 = box(Value(0.0));
return ({ const Value t77974[] = {({ const Value t77975 = l_42190; ({ const Value t77976[] = {Value(function(w5030, "", 2, {Value(reinterpret_cast<uint64_t>(h4_42197), 0), have3_42192, l_42190, e_42196}, 2))}; invoke(t77975, NM(16), SITE(48414), t77976, uint32_t(1)); }); }), Value(r4_42191)}; call(G.blur2_4747, undefined, t77974, uint32_t(2)); });
}
// function 144061
Value w5049(const Call& c) { (void)c;   const Value A3_42360 = c.fn->held_()[0];  Value a2_42361 = c[0]; 
return made(SHAPE(754), {Value((({ Value t78077 = get(a2_42361, NM(7), SITE(48509)); (num(t78077) - num(get(A3_42360, NM(394), SITE(48510)))); }) * 100.0)), Value((num(get(a2_42361, NM(61), SITE(48511))) * 100.0))});
}
// draw 144084
Value w5062(const Call& c) { (void)c;   const Value o_42347 = c.fn->held_()[0]; const Value sits2_42357 = c.fn->held_()[1]; const Value riders_42358 = c.fn->held_()[2]; const Value wear5_42354 = c.fn->held_()[3]; const Value p_42353 = c.fn->held_()[4]; const Value K2_42348 = c.fn->held_()[5];  Value c2_42389 = c[0]; Value k_42390 = c[1]; 
return ({ Value t78121 = ({ Obj* t78116 = object(24); copyInto(t78116, get(o_42347, NM(171), SITE(48550))); copyInto(t78116, (truthy(({ const Value t78117 = sits2_42357; truthy(t78117) ? t78117 : riders_42358; })) ? made(SHAPE(10), {Value(true)}) : Value(object()))); t78116->put(NM(504), wear5_42354); t78116->put(NM(152), get(o_42347, NM(83), SITE(48551))); t78116->put(NM(148), get(o_42347, NM(148), SITE(48552))); t78116->put(NM(103), Value(0.0)); t78116->put(NM(370), Value(1.0)); t78116->put(NM(1499), Value(1.0)); t78116->put(NM(372), Value(function(w5063, "tone", 1, {}, 2))); t78116->put(NM(49), f5058(p_42353, 0.5)); t78116->put(NM(808), TX(432)); t78116->put(NM(191), f5058(p_42353, 0.3)); t78116->put(NM(204), ({ const Value t78119 = ({ const bool t78118 = equal(get(o_42347, NM(83), SITE(48553)), TX(2164)); !t78118 ? Value(t78118) : get(o_42347, NM(1949), SITE(48554)); }); truthy(t78119) ? t78119 : p_42353; })); t78116->put(NM(810), ({ const Value t78120 = get(o_42347, NM(1949), SITE(48555)); truthy(t78120) ? t78120 : p_42353; })); t78116->put(NM(65), TX(2723)); t78116->put(NM(4), Value(1.1)); t78116->put(NM(563), Value(false)); t78116->put(NM(392), Value(false)); t78116->put(NM(399), Value(false)); t78116->put(NM(820), Value(false)); t78116->put(NM(412), Value(0.0)); t78116->put(NM(502), Value(0.0)); t78116->put(NM(607), Value(0.0)); t78116->put(NM(483), Value(true)); Value{t78116}; }); Value t78122 = Value(function(w5064, "", 1, {K2_42348, k_42390}, 2)); Value t78123 = Value(function(w5065, "", 1, {k_42390}, 2)); double t78124 = (100.0 * num(k_42390)); f861(c2_42389, t78121, t78122, t78123, t78124, Value(function(w5066, "", 0, {}, 2))); });
}
// function 144799
Value w5207(const Call& c) { (void)c;     Value q2_43189 = c[0]; 
return Value((num(element(q2_43189, 1.0)) * 2.0));
}
// function 146201
Value w5291(const Call& c) { Globals& G = *now_; (void)c;   const Value w_43624 = c.fn->held_()[0];  Value d_43635 = c[0]; 
return listed({add(get(d_43635, NM(103), SITE(49615)), Value(40.0)), Value((num(get(d_43635, NM(101), SITE(49616))) - 40.0)), Value(3.2), get(({ const Value t80079[] = {w_43624, d_43635, Value((-1.0))}; call(G.linesOf_4490, undefined, t80079, uint32_t(3)); }), NM(1736), SITE(49617))});
}
// function 146220
Value w5295(const Call& c) { (void)c;     Value i_43672 = c[0]; 
return Value((equal(get(i_43672, NM(83), SITE(49636)), TX(54)) || equal(get(i_43672, NM(83), SITE(49637)), TX(55))));
}
// function 148409
Value w5334(const Call& c) { (void)c;     Value c3_44033 = c[0]; 
return Value((num(c3_44033) * 0.92));
}
// sprite 168971
Value f5529(Value j_45396) { 
Value w_45397 = get(j_45396, NM(4), SITE(52149)); double h4_45398 = double(i32(num(get(j_45396, NM(140), SITE(52150)))) >> (u32(1.0) & 31)); Value D11_45399 = get(j_45396, NM(235), SITE(52151)); Value o_45400 = ({ const Value t83541[] = {Value(((num(w_45397) * h4_45398) * 4.0))}; construct(global(NM(241), SITE(52152)), t83541, uint32_t(1)); });
Value a2_45401 = w_45397; double b_45402 = 0.0; double low9_45403 = 0.0;
{ double y_45405 = 0.0; double i_45406 = 0.0;
for (; (y_45405 < h4_45398); (y_45405 = (y_45405 + 1.0))) {
{ double x_45407 = 0.0;
for (; less(Value(x_45407), w_45397, 0); (x_45407 = (x_45407 + 1.0)), (void)(i_45406 = (i_45406 + 4.0))) {
{
Value s2_45408 = element(D11_45399, (({ double t83544 = i_45406; (t83544 + ((num(w_45397) * h4_45398) * 4.0)); }) + 1.0));
(void)({ double t83546 = i_45406; ({ const Value t83545 = element(D11_45399, i_45406); put(o_45400, Value(t83546), t83545); t83545; }); });
(void)({ double t83548 = (i_45406 + 1.0); ({ const Value t83547 = element(D11_45399, (i_45406 + 1.0)); put(o_45400, Value(t83548), t83547); t83547; }); });
(void)({ double t83550 = (i_45406 + 2.0); ({ const Value t83549 = element(D11_45399, (i_45406 + 2.0)); put(o_45400, Value(t83550), t83549); t83549; }); });
(void)({ double t83552 = (i_45406 + 3.0); ({ const Value t83551 = (less(s2_45408, Value(6.0), 0) ? Value(0.0) : s2_45408); put(o_45400, Value(t83552), t83551); t83551; }); });
if (less(s2_45408, Value(236.0), 1)) {
{
if (({ double t83553 = x_45407; less(Value(t83553), a2_45401, 0); })) {
(void)(a2_45401 = Value(x_45407));
}
if (({ double t83554 = x_45407; (t83554 > b_45402); })) {
(void)(b_45402 = x_45407);
}
(void)(low9_45403 = y_45405);
}
}
}
} }
} }
Value c2_45404 = ({ const Value t83555[] = {w_45397, Value(h4_45398)}; construct(global(NM(2080), SITE(52153)), t83555, uint32_t(2)); });
(void)({ const Value t83558 = ({ const Value t83556 = c2_45404; ({ const Value t83557[] = {TX(20)}; invoke(t83556, NM(43), SITE(52154), t83557, uint32_t(1)); }); }); ({ const Value t83559[] = {({ const Value t83560[] = {o_45400, w_45397, Value(h4_45398)}; construct(global(NM(232), SITE(52155)), t83560, uint32_t(3)); }), Value(0.0), Value(0.0)}; invoke(t83558, NM(243), SITE(52156), t83559, uint32_t(3)); }); });
return made(SHAPE(827), {c2_45404, w_45397, Value(h4_45398), Value(({ double t83561 = b_45402; (t83561 - num(a2_45401)); })), Value((num(({ Value t83562 = a2_45401; add(t83562, Value(b_45402)); })) / 2.0)), Value((low9_45403 - 2.0))});
}
// function 170864
Value w5638(const Call& c) { (void)c;   const Value eid_45835 = c.fn->held_()[0];  Value x_45838 = c[0]; 
return Value(({ Value t84577 = get(x_45838, NM(80), SITE(53241)); equal(t84577, Value(num(eid_45835))); }));
}
// hold 172382
Value w5734(const Call& c) { (void)c;     Value s2_46144 = c[0]; Value res_46145 = c[1]; 
if ((equal(({ Value t85141; t85141 = ({ const Value t85142 = get(s2_46144, NM(2240), SITE(53823)); if (t85142.none()) goto L85140; get(t85142, NM(83), SITE(53824)); }); L85140: t85141; }), TX(3297)) && equal(get(get(s2_46144, NM(2240), SITE(53825)), NM(1912), SITE(53826)), TX(2396)))) {
(void)({ const Value t85143 = res_46145; set(get(s2_46144, NM(2240), SITE(53827)), NM(1567), t85143, SITE(53828)); t85143; });
}
return undefined;
}
// card 172450
Value w5741(const Call& c) { Globals& G = *now_; (void)c;   const Value may_46064 = c.fn->held_()[0]; const Value speedOf_46061 = c.fn->held_()[1]; const Value cap5_46058 = c.fn->held_()[2]; const Value day17_46069 = c.fn->held_()[3]; const Value D11_46038 = c.fn->held_()[4]; const Value terms_46067 = c.fn->held_()[5]; const Value stamp3_46041 = c.fn->held_()[6]; const Value round53_46048 = c.fn->held_()[7]; const Value wrecks_46065 = c.fn->held_()[8]; const Value worth3_46049 = c.fn->held_()[9]; const Value ready7_46051 = c.fn->held_()[10];  Value s2_46187 = c[0]; 
Value q2_46188 = ({ Value t85310; t85310 = ({ const Value t85311 = get(s2_46187, NM(2075), SITE(53983)); if (t85311.none()) goto L85309; get(t85311, NM(219), SITE(53984)); }); L85309: t85310; });
if (!truthy(q2_46188)) {
return null;
}
Value C7_46189 = ({ Value t85312 = G.CIRCLES_5686; element(t85312, get(q2_46188, NM(104), SITE(53985))); }); Value c2_46190 = element(({ const Value t85315 = ({ const Value t85313 = get(s2_46187, NM(1508), SITE(53986)); ({ const Value t85314[] = {Value(function(w5742, "", 1, {may_46064, s2_46187, D11_46038, stamp3_46041, ready7_46051}, 2))}; invoke(t85313, NM(70), SITE(53987), t85314, uint32_t(1)); }); }); ({ const Value t85316[] = {Value(function(w5743, "", 2, {speedOf_46061, D11_46038}, 2))}; invoke(t85315, NM(78), SITE(53988), t85316, uint32_t(1)); }); }), 0.0);
return made(SHAPE(896), {get(q2_46188, NM(80), SITE(53989)), get(q2_46188, NM(104), SITE(53990)), C7_46189, (truthy(get(q2_46188, NM(1756), SITE(53992))) ? TX(3324) : glue({({ const Value t85317[] = {get(C7_46189, NM(91), SITE(53991))}; call(cap5_46058, undefined, t85317, uint32_t(1)); }), TX(3325)})), (truthy(get(q2_46188, NM(1756), SITE(53997))) ? TX(3326) : ({ Value t85319 = get(C7_46189, NM(2257), SITE(53993)); element(t85319, ({ Value t85318 = get(q2_46188, NM(4), SITE(53994)); Jmod(num(t85318), num(lengthOf(get(C7_46189, NM(2257), SITE(53995)), SITE(53996)))); })); })), get(({ const Value t85320[] = {get(q2_46188, NM(80), SITE(53998))}; call(G.courseIn_5701, undefined, t85320, uint32_t(1)); }), NM(91), SITE(53999)), f5721(s2_46187, stamp3_46041), (truthy(c2_46190) ? ({ const Value t85321 = D11_46038; ({ const Value t85322[] = {s2_46187, element(get(f5717(s2_46187, c2_46190, undefined, round53_46048, speedOf_46061, D11_46038, wrecks_46065, worth3_46049), NM(2233), SITE(54000)), 0.0)}; invoke(t85321, NM(2258), SITE(54001), t85322, uint32_t(2)); }); }) : Value(0.0))});
}
// function 172607
Value w5762(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46242 = c[0]; 
return ({ const Value t85481[] = {get(c2_46242, NM(495), SITE(54165))}; call(G.kitOf_132, undefined, t85481, uint32_t(1)); });
}
// worth 172834
double f5771(Value car3_46279) { Globals& G = *now_; 
Value c2_46280 = ({ Value t85612 = G.CARS6_5720; element(t85612, get(car3_46279, NM(495), SITE(54254))); }); Value b_46281 = ({ const Value t85613[] = {get(car3_46279, NM(495), SITE(54255))}; call(G.baseOf2_5793, undefined, t85613, uint32_t(1)); });
Value v_46282 = ({ Value t85617 = get(c2_46280, NM(2247), SITE(54256)); add(t85617, Value(({ double t85616 = ({ Value t85614 = get(c2_46280, NM(2246), SITE(54257)); (num(t85614) - num(get(c2_46280, NM(2247), SITE(54258)))); }); (t85616 * num(({ const Value t85615[] = {Value(((num(get(car3_46279, NM(6), SITE(54259))) - 40.0) / 55.0))}; call(G.clamp40_5705, undefined, t85615, uint32_t(1)); }))); }))); });
if (truthy(get(car3_46279, NM(2149), SITE(54260)))) {
(void)(v_46282 = Value(({ Value t85621 = v_46282; (num(t85621) * ({ Value t85620 = ({ const Value t85618[] = {get(car3_46279, NM(495), SITE(54261)), get(car3_46279, NM(2149), SITE(54262))}; call(G.odoCurve_5795, undefined, t85618, uint32_t(2)); }); (num(t85620) / num(({ const Value t85619[] = {get(car3_46279, NM(495), SITE(54263)), get(car3_46279, NM(1305), SITE(54264))}; call(G.odoCurve_5795, undefined, t85619, uint32_t(2)); }))); })); })));
}
(void)(v_46282 = ({ Value t85629 = v_46282; add(t85629, Value(({ double t85628 = ({ double t85626 = ({ double t85624 = (({ double t85622 = ((num(get(car3_46279, NM(2000), SITE(54265))) - 72.0) / 100.0); (t85622 * num(get(c2_46280, NM(2134), SITE(54266)))); }) * 0.5); (t85624 + (({ double t85623 = ((num(get(car3_46279, NM(2007), SITE(54267))) - 72.0) / 100.0); (t85623 * num(get(c2_46280, NM(476), SITE(54268)))); }) * 0.5)); }); (t85626 + (({ double t85625 = ((num(get(car3_46279, NM(2137), SITE(54269))) - 60.0) / 100.0); (t85625 * num(get(c2_46280, NM(2264), SITE(54270)))); }) * 0.5)); }); (t85628 + (truthy(get(c2_46280, NM(2136), SITE(54273))) ? (({ double t85627 = ((num(get(car3_46279, NM(2139), SITE(54271))) - 60.0) / 100.0); (t85627 * num(get(c2_46280, NM(2136), SITE(54272)))); }) * 0.5) : 0.0)); }))); }));
if (truthy(get(car3_46279, NM(1012), SITE(54274)))) {
(void)(v_46282 = ({ Value t85635 = v_46282; add(t85635, Value((num(({ const Value t85634 = ({ Value t85631; t85631 = ({ const Value t85633 = ({ const Value t85632[] = {get(car3_46279, NM(1012), SITE(54275))}; call(G.hornAt_5836, undefined, t85632, uint32_t(1)); }); if (t85633.none()) goto L85630; get(t85633, NM(743), SITE(54276)); }); L85630: t85631; }); truthy(t85634) ? t85634 : Value(0.0); })) * 0.3))); }));
}
for (Walk t85636(get(car3_46279, NM(2132), SITE(54277))); t85636.next();) { Value x_46283 = t85636.now();
(void)(v_46282 = Value(({ Value t85638 = v_46282; (num(t85638) - (num(({ const Value t85637[] = {x_46283, b_46281}; call(G.faultCost_5746, undefined, t85637, uint32_t(2)); })) * 0.5)); })));
}
if (less(get(car3_46279, NM(6), SITE(54278)), Value(40.0), 0)) {
(void)(v_46282 = Value(({ Value t85640 = v_46282; (num(t85640) - (({ double t85639 = ((40.0 - num(get(car3_46279, NM(6), SITE(54279)))) / 40.0); (t85639 * num(get(c2_46280, NM(2247), SITE(54280)))); }) * 0.7)); })));
}
(void)(v_46282 = Value(({ double t85641 = (num(get(c2_46280, NM(2247), SITE(54281))) * 0.15); Jmax(t85641, num(v_46282)); })));
return ({ Value t85645 = ({ Value t85644 = ({ Value t85642 = v_46282; add(t85642, Value((truthy(get(get(car3_46279, NM(798), SITE(54282)), NM(2289), SITE(54283))) ? 200.0 : 0.0))); }); add(t85644, Value((truthy(({ const Value t85643 = get(get(car3_46279, NM(2059), SITE(54284)), NM(2288), SITE(54285)); !truthy(t85643) ? t85643 : Value(!equal(get(c2_46280, NM(83), SITE(54286)), TX(3355))); })) ? 800.0 : 0.0))); }); (num(t85645) - (truthy(get(car3_46279, NM(288), SITE(54287))) ? (0.55 * num(v_46282)) : 0.0)); });
}
Value w5771(const Call& c) { (void)c;  return Value(f5771(c[0])); }
// function 172966
Value w5785(const Call& c) { (void)c;     Value x_46351 = c[0]; Value y_46352 = c[1]; 
return Value(({ const double t85794 = ({ Value t85792 = get(y_46352, NM(2274), SITE(54400)); (num(t85792) - num(get(x_46351, NM(2274), SITE(54401)))); }); truthy(t85794) ? t85794 : ({ Value t85793 = get(y_46352, NM(2296), SITE(54402)); (num(t85793) - num(get(x_46351, NM(2296), SITE(54403)))); }); }));
}
// function 173511
Value w5855(const Call& c) { (void)c;   const Value what_46588 = c.fn->held_()[0];  Value x_46598 = c[0]; 
return Value(equal(get(x_46598, NM(116), SITE(55138)), what_46588));
}
// function 174609
Value w5881(const Call& c) { (void)c;     Value x_46676 = c[0]; 
return get(x_46676, NM(126), SITE(55523));
}
// row9 175472
Value f5978(Value r4_47022, Value s2_46980) { Globals& G = *now_; 
return ({ const Value t88603[] = {get(get(r4_47022, NM(806), SITE(57138)), NM(91), SITE(57139)), listed({TX(3932), get(get(r4_47022, NM(806), SITE(57140)), NM(221), SITE(57141))}), made(SHAPE(982), {({ const Value t88604[] = {get(r4_47022, NM(806), SITE(57142)), s2_46980}; call(G.shortly_5957, undefined, t88604, uint32_t(2)); }), get(r4_47022, NM(2330), SITE(57143)), get(r4_47022, NM(442), SITE(57144))})}; call(G.go_5967, undefined, t88603, uint32_t(3)); });
}
Value w5978(const Call& c) { (void)c; const Value s2_46980 = c.fn->held_()[0]; return Value(f5978(c[0], s2_46980)); }
// function 177494
Value w6113(const Call& c) { Globals& G = *now_; (void)c;   const Value X_47502 = c.fn->held_()[0]; const Value y_47511 = c.fn->held_()[1]; const double v_47510 = num(c.fn->held_()[2]); const double d_47503 = num(c.fn->held_()[3]); const Value G22_47500 = c.fn->held_()[4]; const Value show4_47512 = c.fn->held_()[5]; const Value x_47506 = c.fn->held_()[6]; const bool clu_47507 = truthy(c.fn->held_()[7]); const Value t_47509 = c.fn->held_()[8];  Value p_47516 = c[0]; 
(void)({ const Value t89704 = p_47516; ({ const Value t89705[] = {X_47502, Value(0.0), Value(function(w6114, "", 1, {y_47511, Value(v_47510)}, 2)), Value(0.0), Value((-d_47503)), Value(1.0)}; invoke(t89704, NM(664), SITE(57904), t89705, uint32_t(6)); }); });
(void)({ const Value t89706 = p_47516; ({ const Value t89707[] = {X_47502, y_47511, Value(function(w6115, "", 1, {G22_47500, Value(v_47510)}, 2)), Value(0.0), get(G22_47500, NM(2405), SITE(57905)), Value(1.0)}; invoke(t89706, NM(664), SITE(57906), t89707, uint32_t(6)); }); });
if (truthy(show4_47512)) {
(void)({ const Value t89708 = p_47516; ({ const Value t89709[] = {Value((num(x_47506) - (d_47503 * 0.5))), Value((G.LIE_6044 + 0.36)), Value(function(w6116, "", 1, {Value(clu_47507), t_47509}, 2)), Value((clu_47507 ? 0.0 : (0.1 * std::sin((num(t_47509) * 2.0))))), Value((clu_47507 ? 1.1 : 0.9))}; invoke(t89708, NM(664), SITE(57907), t89709, uint32_t(5)); }); });
}
return undefined;
}
// at 177583
Value w6144(const Call& c) { (void)c;   const Value at19_47589 = c.fn->held_()[0]; const Value a2_47587 = c.fn->held_()[1]; const Value c2_47573 = c.fn->held_()[2]; const double T1_47588 = num(c.fn->held_()[3]); const Value y02_47583 = c.fn->held_()[4]; const double y12_47584 = num(c.fn->held_()[5]); const bool swap4_47579 = truthy(c.fn->held_()[6]); const Value X_47582 = c.fn->held_()[7]; const double end2_47585 = num(c.fn->held_()[8]); const double mx_47586 = num(c.fn->held_()[9]); const Value up6_47581 = c.fn->held_()[10]; const Value i1_47577 = c.fn->held_()[11]; const Value i2_47578 = c.fn->held_()[12];  Value t_47605 = c[0]; 
if (less(t_47605, Value(8.7), 0)) {
return f6137(t_47605, T1_47588, y02_47583, y12_47584, swap4_47579, X_47582, end2_47585, c2_47573, mx_47586, up6_47581, i1_47577, i2_47578);
}
Value q2_47606 = ({ const Value t89857 = a2_47587; ({ const Value t89858[] = {t_47605}; invoke(t89857, NM(81), SITE(57983), t89858, uint32_t(1)); }); });
for (Walk t89859(get(q2_47606, NM(2413), SITE(57984))); t89859.next();) { Value m3_47607 = t89859.now();
if (equal(get(m3_47607, NM(425), SITE(57985)), TX(3154))) {
(void)({ const Value t89860 = get(c2_47573, NM(425), SITE(57986)); set(m3_47607, NM(425), t89860, SITE(57987)); t89860; });
}
}
return q2_47606;
}
// function 179613
Value w6292(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48132 = c[0]; 
return ({ const Value t91467[] = {p2_48132}; call(G.helmet_6171, undefined, t91467, uint32_t(1)); });
}
// function 179992
Value w6335(const Call& c) { (void)c;   const Value t_48202 = c.fn->held_()[0];  Value p2_48217 = c[0]; 
(void)({ const Value t91756 = p2_48217; ({ const Value t91757[] = {Value(0.0), Value(0.1), Value(0.4)}; invoke(t91756, NM(239), SITE(58986), t91757, uint32_t(3)); }); });
(void)({ const Value t91758 = p2_48217; ({ const Value t91759[] = {TX(4639), TX(4640)}; invoke(t91758, NM(550), SITE(58987), t91759, uint32_t(2)); }); });
{ double n3_48218 = 0.0;
for (; (n3_48218 < 12.0); (n3_48218 = (n3_48218 + 1.0))) {
{
double q2_48219 = (M_PI * (0.12 + (n3_48218 * 0.066)));
(void)({ const Value t91761 = p2_48217; ({ const Value t91762[] = {listed({listed({Value((std::cos(q2_48219) * 0.08)), Value((0.02 + (std::sin(q2_48219) * 0.08)))}), listed({Value((std::cos(q2_48219) * 0.115)), Value((0.02 + (std::sin(q2_48219) * 0.115)))})}), TX(4641), Value(0.006)}; invoke(t91761, NM(117), SITE(58988), t91762, uint32_t(3)); }); });
}
} }
(void)({ const Value t91763 = p2_48217; ({ const Value t91764[] = {Value(0.12), Value(0.022), Value(0.009), TX(4642), Value(0.0)}; invoke(t91763, NM(171), SITE(58989), t91764, uint32_t(5)); }); });
(void)({ const Value t91765 = p2_48217; ({ const Value t91766[] = {Value(0.085), Value(0.045), Value(0.005), TX(4642), Value(0.0)}; invoke(t91765, NM(171), SITE(58990), t91766, uint32_t(5)); }); });
for (Walk t91767(listed({Value((-0.05)), Value(0.04)})); t91767.next();) { Value d_48220 = t91767.now();
(void)({ const Value t91768 = p2_48217; ({ const Value t91769[] = {listed({listed({d_48220, Value(0.012)}), listed({add(d_48220, Value((0.015 * std::sin(({ double t91770 = (num(t_48202) * 9.0); (t91770 + (num(d_48220) * 50.0)); }))))), Value(0.0)})}), TX(4643), Value(0.01)}; invoke(t91768, NM(117), SITE(58991), t91769, uint32_t(3)); }); });
}
return undefined;
}
// loses 181071
Value f6446(Value c2_48562, Value d_48563) { 
const Value t92489 = c2_48562; needObject(t92489); Value P15_48564 = get(t92489, NM(876), SITE(59400)); Value G22_48565 = get(t92489, NM(703), SITE(59401)); double t0_48567 = 2.6; double x02_48568 = (num(({ double t92490 = f6447(Value(t0_48567)); add(Value(t92490), get(G22_48565, NM(394), SITE(59402))); })) - 0.3); double len3_48570 = 12.0; Value end2_48571 = f6448(Value(99.0), x02_48568, G22_48565, t0_48567);
return made(SHAPE(1072), {Value(len3_48570), listed({Value(0.6)}), Value((len3_48570 - 0.2)), Value(function(w6449, "view", 1, {P15_48564, end2_48571, G22_48565}, 2)), listed({listed({Value(8.4), TX(4644), TX(4716)})}), listed({listed({Value(t0_48567), TX(268), Value(5.0), Value(0.3)}), listed({Value((t0_48567 + 0.28)), TX(4710), Value(3.0), Value(0.5)}), listed({Value((t0_48567 + 0.29)), TX(4246), Value(2.0), Value(0.5)}), listed({Value(5.0), TX(1580)})}), Value(function(w6450, "at", 1, {G22_48565, P15_48564, Value(t0_48567), d_48563, Value(x02_48568)}, 0))});
}
Value w6446(const Call& c) { (void)c;  return Value(f6446(c[0], c[1])); }
// function 181166
Value w6487(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48657 = c.fn->held_()[0]; const Value t_48667 = c.fn->held_()[1]; const double dx_48668 = num(c.fn->held_()[2]); const Value G22_48658 = c.fn->held_()[3]; const double hit3_48659 = num(c.fn->held_()[4]); const double q2_48672 = num(c.fn->held_()[5]);  Value p_48676 = c[0]; 
(void)({ const Value t92691[] = {p_48676, get(P15_48657, NM(621), SITE(59566)), f6482(t_48667, hit3_48659), Value(1.0)}; call(G.mesh2_2490, undefined, t92691, uint32_t(4)); });
(void)({ const Value t92692 = p_48676; ({ const Value t92693[] = {add(add(Value(dx_48668), get(G22_48658, NM(394), SITE(59567))), Value(0.16)), Value(0.86), Value(function(w6488, "", 1, {}, 2))}; invoke(t92692, NM(664), SITE(59568), t92693, uint32_t(3)); }); });
if (less(t_48667, Value(hit3_48659), 1)) {
(void)({ const Value t92694 = p_48676; ({ const Value t92695[] = {add(add(get(P15_48657, NM(621), SITE(59569)), Value(0.55)), Value((1.1 * q2_48672))), Value(0.1), Value(function(w6489, "", 1, {}, 2)), Value(((-q2_48672) * 11.0))}; invoke(t92694, NM(664), SITE(59570), t92695, uint32_t(4)); }); });
}
return undefined;
}
// function 181263
Value w6514(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48756 = c[0]; 
(void)({ const Value t92852[] = {p2_48756, Value(0.46)}; call(G.packed_2491, undefined, t92852, uint32_t(2)); });
(void)({ const Value t92853 = p2_48756; ({ const Value t92854[] = {listed({listed({Value((-0.26)), Value(0.0)}), listed({Value(0.26), Value(0.0)}), listed({Value(0.26), Value(0.36)}), listed({Value((-0.26)), Value(0.36)})}), TX(4757), Value(0.0)}; invoke(t92853, NM(124), SITE(59666), t92854, uint32_t(3)); }); });
(void)({ const Value t92855 = p2_48756; ({ const Value t92856[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.3)})}), TX(4758), Value(0.05)}; invoke(t92855, NM(117), SITE(59667), t92856, uint32_t(3)); }); });
return undefined;
}
// function 181419
Value w6541(const Call& c) { (void)c;     Value p2_48892 = c[0]; 
return ({ const Value t93085 = p2_48892; ({ const Value t93086[] = {Value(0.0), Value(0.4), Value(0.45)}; invoke(t93085, NM(239), SITE(59837), t93086, uint32_t(3)); }); });
}
// function 181517
Value w6548(const Call& c) { Globals& G = *now_; (void)c;   const double from4_48943 = num(c.fn->held_()[0]);  Value n4_48948 = c[0]; 
return listed({Value(((from4_48943 + 0.02) + (num(n4_48948) * G.NUT2_6256))), (less(n4_48948, Value(4.0), 0) ? TX(4804) : TX(4803))});
}
// function 184433
Value w6703(const Call& c) { (void)c;   const Value n3_49589 = c.fn->held_()[0];  Value l2_49594 = c[0]; 
return Value(!truthy(({ const Value t94400 = get(n3_49589, NM(1310), SITE(60681)); ({ const Value t94401[] = {Value(function(w6704, "", 1, {l2_49594}, 2))}; invoke(t94400, NM(73), SITE(60682), t94401, uint32_t(1)); }); })));
}
// function 184476
Value w6713(const Call& c) { (void)c;   const Value said2_49609 = c.fn->held_()[0]; const Value d_49607 = c.fn->held_()[1];  const Value t94422 = listOf(c[0]); Value t_49610 = element(t94422, 0.0); Value w_49611 = element(t94422, 1.0); Value when2_49612 = element(t94422, 2.0); 
return listed({t_49610, w_49611, ({ Value t94423 = get(d_49607, NM(1455), SITE(60712)); f6648(said2_49609, w_49611, when2_49612, t94423, Value(function(w6714, "", 0, {}, 2))); })});
}
// view 184480
Value w6717(const Call& c) { (void)c;   const double cut3_49621 = num(c.fn->held_()[0]); const Value e_49618 = c.fn->held_()[1]; const Value G22_49617 = c.fn->held_()[2]; const Value a2_49619 = c.fn->held_()[3];  Value t_49623 = c[0]; 
return (less(t_49623, Value(cut3_49621), 0) ? listed({add(get(e_49618, NM(7), SITE(60722)), Value(0.25)), Value(0.42), Value(3.4)}) : listed({Value((num(add(add(get(G22_49617, NM(394), SITE(60723)), a2_49619), Value(1.6))) / 2.0)), Value(1.15), Value(1.2)}));
}
// function 184537
Value w6740(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49710 = c.fn->held_()[0]; const double B14_49707 = num(c.fn->held_()[1]); const Value a2_49704 = c.fn->held_()[2];  Value p_49714 = c[0]; 
double u_49715 = ((num(t_49710) - B14_49707) - 0.5);
if (truthy(({ const Value t94526[] = {Value(u_49715), Value(0.0), Value(1.2)}; call(G.on12_6366, undefined, t94526, uint32_t(3)); }))) {
{ double n3_49716 = 0.0;
for (; (n3_49716 < 6.0); (n3_49716 = (n3_49716 + 1.0))) {
(void)({ const Value t94528 = p_49714; ({ const Value t94529[] = {({ Value t94530 = add(a2_49704, Value(0.6)); add(t94530, Value((((n3_49716 - 2.5) * 0.05) * (1.0 + (u_49715 * 2.0))))); }), Value(((1.2 + (u_49715 * 0.12)) + (0.02 * Jmod(n3_49716, 3.0)))), Value((0.02 + (0.03 * u_49715))), glue({TX(4908), Value((0.35 * (1.0 - (u_49715 / 1.2)))), TX(22)}), Value(0.0)}; invoke(t94528, NM(171), SITE(60776), t94529, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 187073
Value w6769(const Call& c) { (void)c;   const Value P15_49830 = c.fn->held_()[0]; Box* t_49832 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t94809 = listOf(c[0]); Value a2_49840 = element(t94809, 0.0); Value x_49841 = element(t94809, 1.0); Value i_49842 = c[1]; 
return ({ const Value t94810 = get(P15_49830, NM(2345), SITE(61006)); ({ const Value t94811[] = {listed({add(t_49832->v, a2_49840), TX(1438), Value((1.0 - (Jmod(num(i_49842), 2.0) * 2.0))), Value((0.3 + (num(x_49841) * 0.05))), Value(0.9)})}; invoke(t94810, NM(2), SITE(61007), t94811, uint32_t(1)); }); });
}
// keepHeat 196407
Value f6888(Value h4_50244) { Globals& G = *now_; 
if (truthy(({ const Value t96426 = ({ const Value t96425 = get(h4_50244, NM(2557), SITE(62662)); truthy(t96425) ? t96425 : get(h4_50244, NM(2070), SITE(62663)); }); truthy(t96426) ? t96426 : get(G.S43_6763, NM(680), SITE(62664)); }))) {
return get(h4_50244, NM(2557), SITE(62665));
}
Value level2_50245 = (truthy(get(h4_50244, NM(1308), SITE(62667))) ? Value(0.0) : get(h4_50244, NM(702), SITE(62666))); Value old3_50246 = ({ const Value t96427[] = {get(get(h4_50244, NM(1830), SITE(62668)), NM(80), SITE(62669)), level2_50245}; call(G.heatBest_7110, undefined, t96427, uint32_t(2)); }); Value t_50247 = (truthy(({ const Value t96429 = get(get(h4_50244, NM(219), SITE(62672)), NM(143), SITE(62673)); truthy(t96429) ? t96429 : get(get(h4_50244, NM(219), SITE(62674)), NM(2253), SITE(62675)); })) ? Value(0.0) : ({ const Value t96428 = get(get(h4_50244, NM(1062), SITE(62670)), NM(502), SITE(62671)); truthy(t96428) ? t96428 : Value(0.0); })); bool fresh5_50248 = (less(t_50247, Value(0.0), 1) && !truthy(({ const Value t96430 = old3_50246; !truthy(t96430) ? t96430 : Value(less(get(old3_50246, NM(174), SITE(62676)), t_50247, 2)); })));
if (fresh5_50248) {
(void)({ const Value t96431 = G.store4_5146; ({ const Value t96432[] = {({ const Value t96433[] = {get(get(h4_50244, NM(1830), SITE(62677)), NM(80), SITE(62678)), level2_50245}; call(G.heatKey_7109, undefined, t96433, uint32_t(2)); }), made(SHAPE(1239), {t_50247, get(G.S43_6763, NM(495), SITE(62679))})}; invoke(t96431, NM(76), SITE(62680), t96432, uint32_t(2)); }); });
}
return ({ const Value t96438 = made(SHAPE(1240), {(fresh5_50248 ? t_50247 : ({ const Value t96437 = ({ Value t96435; t96435 = ({ const Value t96436 = old3_50246; if (t96436.none()) goto L96434; get(t96436, NM(174), SITE(62681)); }); L96434: t96435; }); truthy(t96437) ? t96437 : Value(0.0); })), Value(fresh5_50248)}); set(h4_50244, NM(2557), t96438, SITE(62682)); t96438; });
}
// function 196939
Value w6897(const Call& c) { (void)c;   const Value base11_50285 = c.fn->held_()[0];  const Value t96646 = listOf(c[0]); Value a2_50287 = element(t96646, 0.0); Value q2_50288 = element(t96646, 1.0); 
return ({ const Value t96647 = q2_50288; !truthy(t96647) ? t96647 : Value(!equal(q2_50288, element(base11_50285, a2_50287))); });
}
// fingerTime 333
Value w6973(const Call& c) { (void)c;     Value e_50482 = c[0]; 
return ({ const Value t97915 = ({ Value t97913; t97913 = ({ const Value t97914 = get(e_50482, NM(2682), SITE(64276)); if (t97914.none()) goto L97912; get(t97914, NM(2674), SITE(64277)); }); L97912: t97913; }); truthy(t97915) ? t97915 : get(e_50482, NM(2673), SITE(64278)); });
}
// function 464
Value w6985(const Call& c) { (void)c;   const Value k_50516 = c.fn->held_()[0]; const Value d_50515 = c.fn->held_()[1];  Value m3_50517 = c[0]; Value r4_50518 = c[1]; Value i_50519 = c[2]; 
Value v_50520 = (truthy(k_50516) ? element(get(d_50515, NM(1), SITE(64447)), i_50519) : Value((((num(element(get(d_50515, NM(1), SITE(64448)), i_50519)) * num(r4_50518)) * M_PI) / 30000.0)));
return (less(v_50520, element(m3_50517, 1.0), 1) ? listed({Value((Jround((num(r4_50518) / 10.0)) * 10.0)), v_50520}) : m3_50517);
}
// function 1334
Value w7125(const Call& c) { Globals& G = *now_; (void)c;   const double base11_51111 = num(c.fn->held_()[0]); const Value w_51106 = c.fn->held_()[1]; const bool two11_51108 = truthy(c.fn->held_()[2]); const Value h4_51107 = c.fn->held_()[3];  Value q2_51119 = c[0]; 
(void)({ const Value t99362 = get(G.C_30, NM(49), SITE(65620)); set(q2_51119, NM(27), t99362, SITE(65621)); t99362; });
(void)({ const Value t99363 = q2_51119; ({ const Value t99364[] = {Value(0.0), Value(base11_51111), w_51106, Value(1.0)}; invoke(t99363, NM(46), SITE(65622), t99364, uint32_t(4)); }); });
Value marks5_51120 = (two11_51108 ? listed({listed({Value(0.0), TX(3002)}), listed({Value(0.5), TX(80)}), listed({Value(1.0), TX(3002)})}) : listed({listed({Value(0.0), TX(2)}), listed({Value(0.25), TX(2)}), listed({Value(0.5), TX(2)}), listed({Value(0.75), TX(2)})}));
if (!two11_51108) {
(void)({ const Value t99365 = listed({TX(5475), TX(5476), TX(2823), TX(4240)}); ({ const Value t99366[] = {Value(function(w7126, "", 2, {q2_51119, w_51106, h4_51107}, 2))}; invoke(t99365, NM(21), SITE(65623), t99366, uint32_t(1)); }); });
}
for (Walk t99367(marks5_51120); t99367.next();) { const Value t99368 = listOf(t99367.now()); Value f3_51123 = element(t99368, 0.0); Value n4_51124 = element(t99368, 1.0);
{
(void)({ const Value t99369 = TX(357); set(q2_51119, NM(27), t99369, SITE(65624)); t99369; });
if (truthy(({ const Value t99370 = f3_51123; !truthy(t99370) ? t99370 : Value(less(f3_51123, Value(1.0), 0)); }))) {
(void)({ const Value t99371 = q2_51119; ({ const Value t99372[] = {Value((num(w_51106) * num(f3_51123))), Value(0.0), Value(1.0), Value(base11_51111)}; invoke(t99371, NM(46), SITE(65625), t99372, uint32_t(4)); }); });
}
(void)({ const Value t99373[] = {q2_51119, n4_51124, ({ const Value t99374[] = {Value(({ double t99375 = (num(f3_51123) * num(w_51106)); (t99375 + (truthy(f3_51123) ? 0.0 : 0.0)); })), Value(0.0), w_51106}; call(G.clamp_34, undefined, t99374, uint32_t(3)); }), Value((num(h4_51107) - 5.0)), Value(11.0), get(G.C_30, NM(215), SITE(65626)), (equal(f3_51123, Value(0.0)) ? TX(13) : (equal(f3_51123, Value(1.0)) ? TX(9) : TX(11)))}; call(G.label_60, undefined, t99373, uint32_t(7)); });
}
}
return undefined;
}
// live 1863
Value w7191(const Call& c) { (void)c;   const Value fuel2_51222 = c.fn->held_()[0]; const Value clk2_51216 = c.fn->held_()[1]; const Value clamp64_51218 = c.fn->held_()[2]; const Value volt2_51224 = c.fn->held_()[3]; const Value SOFT11_51234 = c.fn->held_()[4];  Value p_51453 = c[0]; Value S44_51454 = c[1]; Value D11_51455 = c[2]; Value v_51456 = c[3]; 
Value t_51457 = get(v_51456, NM(174), SITE(66109));
double y_51458 = (12.0 - (76.0 * num(({ const Value t100093[] = {t_51457, D11_51455}; call(fuel2_51222, undefined, t100093, uint32_t(2)); }))));
(void)({ const Value t100094 = p_51453; ({ const Value t100095[] = {Value(81.0), Value((y_51458 - 1.4)), Value(12.0), Value(2.8), TX(5674)}; invoke(t100094, NM(120), SITE(66110), t100095, uint32_t(5)); }); });
(void)({ const Value t100096 = p_51453; ({ const Value t100097[] = {Value(114.0), Value((-34.0)), ({ const Value t100098[] = {Value(((-44.0) + (88.0 * num(({ const Value t100099[] = {({ const Value t100100[] = {t_51457}; call(volt2_51224, undefined, t100100, uint32_t(1)); })}; call(clamp64_51218, undefined, t100099, uint32_t(1)); })))))}; call(clk2_51216, undefined, t100098, uint32_t(1)); }), TX(1389), Value(25.0), Value(1.8), TX(5668), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t100096, NM(1512), SITE(66111), t100097, uint32_t(9)); }); });
(void)({ const Value t100101 = p_51453; ({ const Value t100102[] = {Value(114.0), Value((-4.0)), Value(5.4), TX(5675), ({ const Value t100103 = get(v_51456, NM(220), SITE(66112)); !truthy(t100103) ? t100103 : Value(!truthy(get(t_51457, NM(2532), SITE(66113)))); }), TX(5664)}; invoke(t100101, NM(133), SITE(66114), t100102, uint32_t(6)); }); });
(void)f7152(p_51453, get(v_51456, NM(1110), SITE(66115)), Value((-34.0)), Value(34.0), 15.0, 3.0, TX(5668), TX(5676), SOFT11_51234);
(void)({ const Value t100104 = p_51453; ({ const Value t100105[] = {get(v_51456, NM(2740), SITE(66116)), Value((-34.0)), Value(50.4), Value(7.0), TX(5671), made(SHAPE(1301), {Value(1.0), Value(40.0)})}; invoke(t100104, NM(39), SITE(66117), t100105, uint32_t(6)); }); });
(void)({ const Value t100106 = p_51453; ({ const Value t100107[] = {get(v_51456, NM(38), SITE(66118)), Value((-34.0)), Value(10.0), Value(14.0), ({ const Value t100108 = v_51456; ({ const Value t100109[] = {TX(5668), TX(5677)}; invoke(t100108, NM(190), SITE(66119), t100109, uint32_t(2)); }); }), ({ Obj* t100110 = object(2); copyInto(t100110, SOFT11_51234); t100110->put(NM(1960), Value(18.0)); Value{t100110}; })}; invoke(t100106, NM(2732), SITE(66120), t100107, uint32_t(6)); }); });
(void)({ const Value t100111 = p_51453; ({ const Value t100112[] = {Value((-34.0)), Value((-14.0)), ({ const Value t100113 = p_51453; ({ const Value t100114[] = {S44_51454, get(v_51456, NM(0), SITE(66121))}; invoke(t100113, NM(1502), SITE(66122), t100114, uint32_t(2)); }); }), TX(1389), Value(62.0), Value(2.8), TX(5678), Value(12.0)}; invoke(t100111, NM(1512), SITE(66123), t100112, uint32_t(8)); }); });
(void)({ const Value t100115 = p_51453; ({ const Value t100116[] = {Value((-34.0)), Value((-14.0)), Value(7.0), TX(5672)}; invoke(t100115, NM(349), SITE(66124), t100116, uint32_t(4)); }); });
return undefined;
}
// back 2171
Value w7208(const Call& c) { (void)c; Value self = c.self;  const Value TALL10_51231 = c.fn->held_()[0]; const Value TAU90_51226 = c.fn->held_()[1]; const Value U2_51227 = c.fn->held_()[2]; const Value TOP17_51238 = c.fn->held_()[3]; const Value bodyOf3_51228 = c.fn->held_()[4]; const Value figured_51246 = c.fn->held_()[5]; const Value LEAN0_51236 = c.fn->held_()[6];  Value p_51598 = c[0]; Value S44_51599 = c[1]; Value D11_51600 = c[2]; 
Value x_51601 = get(p_51598, NM(7), SITE(66354)); Value W9_51602 = TX(5772);
(void)({ const Value t100525 = p_51598; ({ const Value t100526[] = {Value((-184.0)), Value((-92.0)), Value(368.0), Value(184.0), Value(9.0), TX(5773), TX(658), Value(1.4)}; invoke(t100525, NM(476), SITE(66355), t100526, uint32_t(8)); }); });
(void)({ const Value t100527 = p_51598; ({ const Value t100528[] = {Value((-179.0)), Value((-87.0)), Value(358.0), Value(174.0), Value(6.0), ({ const Value t100529 = p_51598; ({ const Value t100530[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(87.0), TX(5774), TX(5775), TX(5776)}; invoke(t100529, NM(335), SITE(66356), t100530, uint32_t(7)); }); }), TX(5777), Value(1.6)}; invoke(t100527, NM(476), SITE(66357), t100528, uint32_t(8)); }); });
(void)({ const Value t100531 = x_51601; invoke(t100531, NM(35), SITE(66358), nullptr, uint32_t(0)); });
(void)({ const Value t100532 = x_51601; invoke(t100532, NM(121), SITE(66359), nullptr, uint32_t(0)); });
if (!truthy(get(p_51598, NM(66), SITE(66360)))) {
{ double i_51603 = 0.0;
for (; (i_51603 < 88.0); (i_51603 = (i_51603 + 1.0))) {
{
double y_51604 = ((-86.0) + (i_51603 * 2.0));
(void)({ const Value t100534 = x_51601; invoke(t100534, NM(119), SITE(66361), nullptr, uint32_t(0)); });
(void)({ const Value t100535 = x_51601; ({ const Value t100536[] = {Value((-180.0)), Value(y_51604)}; invoke(t100535, NM(326), SITE(66362), t100536, uint32_t(2)); }); });
(void)({ const Value t100537 = x_51601; ({ const Value t100538[] = {Value((-70.0)), Value((y_51604 + (std::sin((i_51603 * 1.7)) * 3.0))), Value(50.0), Value((y_51604 - (std::cos((i_51603 * 2.3)) * 3.0))), Value(180.0), Value((y_51604 + (std::sin(i_51603) * 1.5)))}; invoke(t100537, NM(338), SITE(66363), t100538, uint32_t(6)); }); });
(void)({ const double t100539 = 0.8; set(x_51601, NM(290), Value(t100539), SITE(66364)); t100539; });
(void)({ const Value t100540 = (truthy(Jmod(i_51603, 3.0)) ? TX(5778) : TX(5779)); set(x_51601, NM(289), t100540, SITE(66365)); t100540; });
(void)({ const Value t100541 = x_51601; invoke(t100541, NM(291), SITE(66366), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t100542 = x_51601; invoke(t100542, NM(40), SITE(66367), nullptr, uint32_t(0)); });
for (Walk t100543(listed({listed({Value((-110.0)), Value(72.0)}), listed({Value(27.0), Value(62.0)})})); t100543.next();) { const Value t100544 = listOf(t100543.now()); Value m3_51605 = element(t100544, 0.0); Value r4_51606 = element(t100544, 1.0);
{
double y_51607 = (less(m3_51605, Value(0.0), 0) ? 2.0 : 2.0);
(void)({ const Value t100545 = p_51598; ({ const Value t100546[] = {m3_51605, Value(y_51607), r4_51606, TX(5527)}; invoke(t100545, NM(349), SITE(66368), t100546, uint32_t(4)); }); });
(void)({ const Value t100547 = p_51598; ({ const Value t100548[] = {m3_51605, Value(y_51607), Value((num(r4_51606) - 1.4)), Value(2.6), ({ const Value t100549 = p_51598; ({ const Value t100550[] = {m3_51605, Value(y_51607), r4_51606}; invoke(t100549, NM(312), SITE(66369), t100550, uint32_t(3)); }); })}; invoke(t100547, NM(48), SITE(66370), t100548, uint32_t(5)); }); });
(void)({ const Value t100551 = p_51598; ({ const Value t100552[] = {m3_51605, Value(y_51607), Value((num(r4_51606) - 4.0)), TX(5780), TX(5527)}; invoke(t100551, NM(914), SITE(66371), t100552, uint32_t(5)); }); });
}
}
(void)({ const Value t100553 = p_51598; ({ const Value t100554[] = {S44_51599, Value(64.0), made(SHAPE(1295), {listed({Value(10.0), Value(6.0), Value(4.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({W9_51602, W9_51602, TX(5529)}), TX(5530)})}; invoke(t100553, NM(2733), SITE(66372), t100554, uint32_t(3)); }); });
(void)({ const Value t100555 = p_51598; ({ const Value t100556[] = {S44_51599, get(S44_51599, NM(24), SITE(66373)), get(S44_51599, NM(130), SITE(66374)), Value(64.6), Value(2.4), TX(5530)}; invoke(t100555, NM(1112), SITE(66375), t100556, uint32_t(6)); }); });
(void)({ const Value t100557 = p_51598; ({ const Value t100558[] = {S44_51599, Value(46.6), Value(10.6), W9_51602, made(SHAPE(1296), {TALL10_51231, TX(5531)})}; invoke(t100557, NM(2734), SITE(66376), t100558, uint32_t(5)); }); });
(void)({ const Value t100559 = p_51598; ({ const Value t100560[] = {add(TX(5781), get(S44_51599, NM(2735), SITE(66377))), Value((-110.0)), Value(57.0), Value(7.0), TX(5533), made(SHAPE(1299), {Value(52.0)})}; invoke(t100559, NM(440), SITE(66378), t100560, uint32_t(6)); }); });
(void)({ const Value t100561 = p_51598; ({ const Value t100562[] = {Value((-110.0)), Value(2.0), Value(34.0), TX(5773)}; invoke(t100561, NM(349), SITE(66379), t100562, uint32_t(4)); }); });
(void)({ const Value t100563 = p_51598; ({ const Value t100564[] = {Value((-110.0)), Value(2.0), Value(33.0), Value(1.2), W9_51602}; invoke(t100563, NM(48), SITE(66380), t100564, uint32_t(5)); }); });
{ double i_51608 = 0.0;
for (; (i_51608 < 60.0); (i_51608 = (i_51608 + 1.0))) {
{
double a2_51609 = ((i_51608 * num(TAU90_51226)) / 60.0); double c2_51610 = std::cos(a2_51609); double s2_51611 = std::sin(a2_51609); bool h4_51612 = (Jmod(i_51608, 5.0) == 0.0);
(void)({ const Value t100566 = p_51598; ({ const Value t100567[] = {W9_51602, Value((h4_51612 ? 1.6 : 0.8)), Value(((-110.0) + (c2_51610 * 32.0))), Value((2.0 + (s2_51611 * 32.0))), Value(((-110.0) + (c2_51610 * (h4_51612 ? 26.5 : 29.0)))), Value((2.0 + (s2_51611 * (h4_51612 ? 26.5 : 29.0))))}; invoke(t100566, NM(49), SITE(66381), t100567, uint32_t(6)); }); });
}
} }
(void)f7164(p_51598, 26.0, 2.0, 60.0, f7153(D11_51600, TOP17_51238, bodyOf3_51228), undefined, figured_51246, LEAN0_51236, U2_51227);
(void)({ const Value t100568 = p_51598; ({ const Value t100569[] = {get(U2_51227, NM(126), SITE(66382)), Value(26.0), Value((-16.0)), Value(7.4), TX(5533)}; invoke(t100568, NM(440), SITE(66383), t100569, uint32_t(5)); }); });
for (Walk t100570(get(self, NM(1253), SITE(66384))); t100570.next();) { const Value t100571 = listOf(t100570.now()); Value X_51613 = element(t100571, 0.0); Value y_51614 = element(t100571, 1.0); Value n3_51615 = element(t100571, 2.0);
{
(void)({ const Value t100572 = p_51598; ({ const Value t100573[] = {X_51613, y_51614, Value(21.5), TX(5527)}; invoke(t100572, NM(349), SITE(66385), t100573, uint32_t(4)); }); });
(void)({ const Value t100574 = p_51598; ({ const Value t100575[] = {X_51613, y_51614, Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1297), {Value(4.0), n3_51615, TX(5782), Value(1.6), W9_51602, Value(7.2), Value(0.5), (equal(n3_51615, TX(5492)) ? TX(5530) : null)})}; invoke(t100574, NM(461), SITE(66386), t100575, uint32_t(6)); }); });
}
}
return undefined;
}
// function 2495
Value w7234(const Call& c) { (void)c;   const Value p_51779 = c.fn->held_()[0]; const Value clamp64_51218 = c.fn->held_()[1]; const Value W9_51785 = c.fn->held_()[2];  const Value t101012 = listOf(c[0]); Value X_51789 = element(t101012, 0.0); Value f3_51790 = element(t101012, 1.0); Value q2_51791 = element(t101012, 2.0); Value d_51792 = element(t101012, 3.0); 
return ({ const Value t101013 = p_51779; ({ const Value t101014[] = {Value((num(X_51789) - 15.0)), Value(70.0), Value((30.0 * num(({ const Value t101015[] = {f3_51790}; call(clamp64_51218, undefined, t101015, uint32_t(1)); })))), Value(5.0), ((less(d_51792, Value(0.0), 0) ? less(f3_51790, q2_51791, 0) : less(f3_51790, q2_51791, 1)) ? TX(5856) : W9_51785)}; invoke(t101013, NM(120), SITE(66653), t101014, uint32_t(5)); }); });
}
// back 2615
Value w7246(const Call& c) { (void)c;   const Value clk2_51216 = c.fn->held_()[0]; const Value SANS3_51230 = c.fn->held_()[1]; const Value U2_51227 = c.fn->held_()[2];  Value p_51868 = c[0]; Value S44_51869 = c[1]; Value D11_51870 = c[2]; 
Value W9_51871 = TX(5885);
(void)({ const Value t101159 = p_51868; ({ const Value t101160[] = {Value((-168.0)), Value((-99.0)), Value(336.0), Value(198.0), Value(22.0), ({ const Value t101161 = p_51868; ({ const Value t101162[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5886), TX(5725), TX(5575)}; invoke(t101161, NM(335), SITE(66738), t101162, uint32_t(7)); }); }), TX(5887), Value(1.4)}; invoke(t101159, NM(476), SITE(66739), t101160, uint32_t(8)); }); });
for (Walk t101163(listed({listed({Value((-152.0)), Value((-82.0))}), listed({Value(152.0), Value((-82.0))}), listed({Value((-152.0)), Value(82.0)}), listed({Value(152.0), Value(82.0)})})); t101163.next();) { const Value t101164 = listOf(t101163.now()); Value a2_51872 = element(t101164, 0.0); Value b_51873 = element(t101164, 1.0);
{
(void)({ const Value t101165 = p_51868; ({ const Value t101166[] = {a2_51872, b_51873, Value(4.4), TX(5888)}; invoke(t101165, NM(349), SITE(66740), t101166, uint32_t(4)); }); });
(void)({ const Value t101167 = p_51868; ({ const Value t101168[] = {Value((num(a2_51872) - 0.6)), Value((num(b_51873) - 0.8)), Value(2.6), TX(5734)}; invoke(t101167, NM(349), SITE(66741), t101168, uint32_t(4)); }); });
}
}
(void)({ const Value t101169 = p_51868; ({ const Value t101170[] = {Value((-48.0)), Value(0.0), Value(96.0), ({ const Value t101171 = p_51868; ({ const Value t101172[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(4380), TX(5889)}; invoke(t101171, NM(335), SITE(66742), t101172, uint32_t(6)); }); })}; invoke(t101169, NM(349), SITE(66743), t101170, uint32_t(4)); }); });
(void)({ const Value t101173 = p_51868; ({ const Value t101174[] = {Value((-48.0)), Value(0.0), Value(91.6), TX(5517)}; invoke(t101173, NM(349), SITE(66744), t101174, uint32_t(4)); }); });
(void)({ const Value t101175 = p_51868; ({ const Value t101176[] = {Value((-48.0)), Value(0.0), Value(89.0), TX(676), TX(5890)}; invoke(t101175, NM(914), SITE(66745), t101176, uint32_t(5)); }); });
(void)({ const Value t101177 = p_51868; ({ const Value t101178[] = {S44_51869, Value(85.0), made(SHAPE(1324), {listed({Value(14.0), Value(8.0), Value(4.0)}), listed({Value(2.8), Value(1.5), Value(0.9)}), listed({W9_51871, W9_51871, TX(5891)}), Value(5.0), TX(5795)})}; invoke(t101177, NM(2733), SITE(66746), t101178, uint32_t(3)); }); });
(void)({ const Value t101179 = p_51868; ({ const Value t101180[] = {S44_51869, Value(60.0), Value(16.0), W9_51871, made(SHAPE(1296), {made(SHAPE(1269), {Value(0.54), Value(0.13), Value(1.0)}), TX(5892)})}; invoke(t101179, NM(2734), SITE(66747), t101180, uint32_t(5)); }); });
(void)({ const Value t101181 = p_51868; ({ const Value t101182[] = {add(TX(5781), get(S44_51869, NM(2735), SITE(66748))), Value((-48.0)), Value(34.0), Value(7.4), TX(5893), made(SHAPE(1299), {Value(56.0)})}; invoke(t101181, NM(440), SITE(66749), t101182, uint32_t(6)); }); });
for (Walk t101183(listed({listed({Value((-49.0)), TX(4146), listed({TX(10), TX(5894), TX(4583)})}), listed({Value(47.0), TX(5495), listed({TX(4343), TX(5895), TX(5896)})})})); t101183.next();) { const Value t101184 = listOf(t101183.now()); Value y_51874 = element(t101184, 0.0); Value s2_51875 = element(t101184, 1.0); Value l_51876 = element(t101184, 2.0);
{
(void)({ const Value t101185 = p_51868; ({ const Value t101186[] = {Value(106.0), y_51874, Value(44.0), ({ const Value t101187 = p_51868; ({ const Value t101188[] = {Value(0.0), Value((num(y_51874) - 44.0)), Value(0.0), add(y_51874, Value(44.0)), TX(4380), TX(5889)}; invoke(t101187, NM(335), SITE(66750), t101188, uint32_t(6)); }); })}; invoke(t101185, NM(349), SITE(66751), t101186, uint32_t(4)); }); });
(void)({ const Value t101189 = p_51868; ({ const Value t101190[] = {Value(106.0), y_51874, Value(41.4), TX(5517)}; invoke(t101189, NM(349), SITE(66752), t101190, uint32_t(4)); }); });
(void)({ const Value t101191 = p_51868; ({ const Value t101192[] = {Value(106.0), y_51874, Value(40.0), TX(676), TX(5890)}; invoke(t101191, NM(914), SITE(66753), t101192, uint32_t(5)); }); });
{ double k_51877 = 0.0;
for (; (k_51877 <= 8.0); (k_51877 = (k_51877 + 1.0))) {
{
Value w_51878 = ({ const Value t101194[] = {Value(((-120.0) + (30.0 * k_51877)))}; call(clk2_51216, undefined, t101194, uint32_t(1)); }); double c2_51879 = std::cos(num(w_51878)); double q2_51880 = std::sin(num(w_51878)); bool b_51881 = (Jmod(k_51877, 4.0) == 0.0);
(void)({ const Value t101195 = p_51868; ({ const Value t101196[] = {W9_51871, Value((b_51881 ? 2.2 : 1.1)), Value((106.0 + (c2_51879 * 37.0))), add(y_51874, Value((q2_51880 * 37.0))), Value((106.0 + (c2_51879 * (b_51881 ? 30.0 : 33.0)))), add(y_51874, Value((q2_51880 * (b_51881 ? 30.0 : 33.0))))}; invoke(t101195, NM(49), SITE(66754), t101196, uint32_t(6)); }); });
if (b_51881) {
(void)({ const Value t101197 = p_51868; ({ const Value t101198[] = {Value(toStr(Value(Jround(num(element(l_51876, (k_51877 / 4.0))))))), Value((106.0 + (c2_51879 * 20.0))), ({ Value t101199 = add(y_51874, Value((q2_51880 * 20.0))); add(t101199, Value(((k_51877 == 4.0) ? 1.0 : 0.0))); }), Value(9.0), W9_51871, ({ Obj* t101200 = object(2); copyInto(t101200, SANS3_51230); t101200->put(NM(1960), Value(17.0)); Value{t101200}; })}; invoke(t101197, NM(2732), SITE(66755), t101198, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t101201 = p_51868; ({ const Value t101202[] = {s2_51875, Value(106.0), add(y_51874, Value(25.0)), Value(6.4), TX(5893), made(SHAPE(1309), {Value(5.0), Value(30.0)})}; invoke(t101201, NM(440), SITE(66756), t101202, uint32_t(6)); }); });
}
}
(void)({ const Value t101203 = p_51868; ({ const Value t101204[] = {Value((-77.0)), Value(51.0), Value(62.0), Value(18.0), Value(1.5), TX(5897), TX(5898), Value(0.7)}; invoke(t101203, NM(154), SITE(66757), t101204, uint32_t(8)); }); });
if (!truthy(get(p_51868, NM(2335), SITE(66758)))) {
(void)({ const Value t101205 = p_51868; ({ const Value t101206[] = {TX(5898), Value(1.0), Value((-63.5)), Value(52.0), Value((-63.5)), Value(68.0)}; invoke(t101205, NM(49), SITE(66759), t101206, uint32_t(6)); }); });
}
if (!truthy(get(p_51868, NM(2335), SITE(66760)))) {
(void)({ const Value t101207 = p_51868; ({ const Value t101208[] = {get(U2_51227, NM(126), SITE(66761)), Value((-23.0)), Value(61.0), Value(5.4), TX(5899), made(SHAPE(1309), {Value(5.0), Value(13.0)})}; invoke(t101207, NM(440), SITE(66762), t101208, uint32_t(6)); }); });
}
return undefined;
}
// weave 4752
Value w7397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_52901 = c[0]; Value t_52902 = c[1]; Value w_52903 = c[2]; Value h4_52904 = c[3]; Value t103387 = c[4]; if (t103387.undef()) t103387 = Value(4.0); Value k_52905 = t103387; 
Value x_52906 = get(self, NM(7), SITE(68072));
(void)({ const Value t103388 = x_52906; invoke(t103388, NM(35), SITE(68073), nullptr, uint32_t(0)); });
(void)({ const Value t103389 = x_52906; invoke(t103389, NM(121), SITE(68074), nullptr, uint32_t(0)); });
(void)({ const Value t103390 = self; ({ const Value t103391[] = {l_52901, t_52902, w_52903, h4_52904, TX(676)}; invoke(t103390, NM(120), SITE(68075), t103391, uint32_t(5)); }); });
{ double j_52907 = 0.0;
for (; less(Value((j_52907 * num(k_52905))), h4_52904, 0); (j_52907 = (j_52907 + 1.0))) {
{ double i_52908 = double(i32(j_52907) & i32(1.0));
for (; less(Value((i_52908 * num(k_52905))), w_52903, 0); (void)(i_52908 = (i_52908 + 2.0))) {
(void)({ const Value t103394 = self; ({ const Value t103395[] = {add(l_52901, Value((i_52908 * num(k_52905)))), add(t_52902, Value((j_52907 * num(k_52905)))), k_52905, k_52905, (truthy(double(i32(j_52907) & i32(2.0))) ? TX(6097) : TX(6156))}; invoke(t103394, NM(120), SITE(68076), t103395, uint32_t(5)); }); });
} }
} }
(void)({ const Value t103396 = x_52906; invoke(t103396, NM(40), SITE(68077), nullptr, uint32_t(0)); });
return undefined;
}
// lin 4973
Value w7429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value x02_53084 = c[0]; Value y02_53085 = c[1]; Value x12_53086 = c[2]; Value y12_53087 = c[3]; Value s2_53088 = restArgs(c, 4); 
Value g_53089 = ({ Arr* t103750 = array(5); t103750->push(x02_53084); t103750->push(y02_53085); t103750->push(x12_53086); t103750->push(y12_53087); spread(t103750, s2_53088); const Value t103750r = call(superGet(HOMECLASS, NM(335), false, self), self, t103750->a, uint32_t(t103750->n)); keep(t103750); t103750r; });
Value h4_53090 = ({ const Value t103751[] = {element(s2_53088, 0.0)}; call(G.hue_149, undefined, t103751, uint32_t(1)); });
if (truthy(({ const Value t103752 = self; ({ const Value t103753[] = {element(s2_53088, 0.0)}; invoke(t103752, NM(1744), SITE(68314), t103753, uint32_t(1)); }); }))) {
(void)({ const Value t103754 = g_53089; set(self, NM(2757), t103754, SITE(68315)); t103754; });
} else {
if ((less(get(h4_53090, NM(117), SITE(68316)), Value(0.9), 1) && (({ Value t103755 = get(h4_53090, NM(61), SITE(68317)); (num(t103755) - num(get(h4_53090, NM(129), SITE(68318)))); }) > 6.0))) {
(void)({ const Value t103756 = g_53089; set(self, NM(931), t103756, SITE(68319)); t103756; });
}
}
return g_53089;
}
// live 5532
Value w7479(const Call& c) { Globals& G = *now_; (void)c;     Value p_53313 = c[0]; Value S44_53314 = c[1]; Value D11_53315 = c[2]; Value v_53316 = c[3]; 
Value t_53317 = get(v_53316, NM(174), SITE(68851));
(void)({ const Value t104594 = p_53313; ({ const Value t104595[] = {Value((-109.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104596[] = {t_53317, D11_53315}; call(G.press_158, undefined, t104596, uint32_t(2)); }), TX(5984)}; invoke(t104594, NM(2738), SITE(68852), t104595, uint32_t(7)); }); });
(void)({ const Value t104597 = p_53313; ({ const Value t104598[] = {Value((-61.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104599[] = {t_53317}; call(G.oilP_154, undefined, t104599, uint32_t(1)); }), TX(5984)}; invoke(t104597, NM(2738), SITE(68853), t104598, uint32_t(7)); }); });
(void)({ const Value t104600 = p_53313; ({ const Value t104601[] = {Value((-109.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104602[] = {t_53317}; call(G.water_156, undefined, t104602, uint32_t(1)); }), TX(5984)}; invoke(t104600, NM(2738), SITE(68854), t104601, uint32_t(7)); }); });
(void)({ const Value t104603 = p_53313; ({ const Value t104604[] = {Value((-61.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104605[] = {t_53317, D11_53315}; call(G.fuel_157, undefined, t104605, uint32_t(2)); }), TX(5984)}; invoke(t104603, NM(2738), SITE(68855), t104604, uint32_t(7)); }); });
(void)({ const Value t104606 = p_53313; ({ const Value t104607[] = {get(v_53316, NM(38), SITE(68856)), Value(33.0), Value(61.5), Value(18.0), ({ const Value t104608 = v_53316; ({ const Value t104609[] = {TX(6339), TX(6345)}; invoke(t104608, NM(190), SITE(68857), t104609, uint32_t(2)); }); }), ({ Obj* t104610 = object(2); copyInto(t104610, G.SANS_166); t104610->put(NM(1960), Value(19.0)); Value{t104610}; })}; invoke(t104606, NM(2732), SITE(68858), t104607, uint32_t(6)); }); });
(void)({ const Value t104611 = p_53313; ({ const Value t104612[] = {get(v_53316, NM(1110), SITE(68859)), Value(61.0), Value(57.0), Value(13.0), TX(6339), ({ Obj* t104613 = object(2); copyInto(t104613, G.SANS_166); t104613->put(NM(1960), Value(32.0)); Value{t104613}; })}; invoke(t104611, NM(2732), SITE(68860), t104612, uint32_t(6)); }); });
(void)({ const Value t104614 = p_53313; ({ const Value t104615[] = {get(v_53316, NM(2740), SITE(68861)), Value(61.0), Value(69.6), Value(6.4), TX(6342), made(SHAPE(1301), {Value(1.0), Value(32.0)})}; invoke(t104614, NM(39), SITE(68862), t104615, uint32_t(6)); }); });
(void)({ const Value t104616 = p_53313; ({ const Value t104617[] = {Value(50.0), Value(3.0), ({ const Value t104618 = p_53313; ({ const Value t104619[] = {S44_53314, get(v_53316, NM(0), SITE(68863))}; invoke(t104618, NM(1502), SITE(68864), t104619, uint32_t(2)); }); }), TX(5537), Value(79.0), Value(5.0), TX(5984), Value(0.0), made(SHAPE(1354), {TX(6339)})}; invoke(t104616, NM(1512), SITE(68865), t104617, uint32_t(9)); }); });
Value x_53318 = get(p_53313, NM(7), SITE(68866));
(void)({ const Value t104620 = p_53313; ({ const Value t104621[] = {Value(50.0), Value(3.0), Value(17.0), TX(6346)}; invoke(t104620, NM(349), SITE(68867), t104621, uint32_t(4)); }); });
(void)({ const Value t104622 = p_53313; ({ const Value t104623[] = {Value(50.0), Value(3.0), Value(17.0), Value(1.2), TX(6337)}; invoke(t104622, NM(48), SITE(68868), t104623, uint32_t(5)); }); });
(void)({ const Value t104624 = x_53318; invoke(t104624, NM(35), SITE(68869), nullptr, uint32_t(0)); });
(void)({ const Value t104625 = x_53318; ({ const Value t104626[] = {Value(50.0), Value(3.0)}; invoke(t104625, NM(187), SITE(68870), t104626, uint32_t(2)); }); });
(void)({ const Value t104627 = x_53318; ({ const Value t104628[] = {get(D11_53315, NM(639), SITE(68871))}; invoke(t104627, NM(279), SITE(68872), t104628, uint32_t(1)); }); });
(void)({ const Value t104629 = TX(6347); set(x_53318, NM(27), t104629, SITE(68873)); t104629; });
(void)({ const Value t104630 = x_53318; invoke(t104630, NM(119), SITE(68874), nullptr, uint32_t(0)); });
{ double i_53319 = 0.0;
for (; (i_53319 < 3.0); (i_53319 = (i_53319 + 1.0))) {
{
double a2_53320 = (({ double t104632 = i_53319; (t104632 * G.TAU2_135); }) / 3.0); double b_53321 = (a2_53320 + (G.TAU2_135 / 3.0)); double m3_53322 = (a2_53320 + (G.TAU2_135 / 6.0));
if (!truthy(i_53319)) {
(void)({ const Value t104633 = x_53318; ({ const Value t104634[] = {Value((std::cos(a2_53320) * 15.0)), Value((std::sin(a2_53320) * 15.0))}; invoke(t104633, NM(326), SITE(68875), t104634, uint32_t(2)); }); });
}
(void)({ const Value t104635 = x_53318; ({ const Value t104636[] = {Value((std::cos(m3_53322) * 13.0)), Value((std::sin(m3_53322) * 13.0)), Value((std::cos(b_53321) * 15.0)), Value((std::sin(b_53321) * 15.0))}; invoke(t104635, NM(327), SITE(68876), t104636, uint32_t(4)); }); });
}
} }
(void)({ const Value t104637 = x_53318; invoke(t104637, NM(204), SITE(68877), nullptr, uint32_t(0)); });
(void)({ const Value t104638 = x_53318; invoke(t104638, NM(40), SITE(68878), nullptr, uint32_t(0)); });
(void)({ const Value t104639 = p_53313; ({ const Value t104640[] = {Value(50.0), Value(3.0), Value(5.4), TX(6346)}; invoke(t104639, NM(349), SITE(68879), t104640, uint32_t(4)); }); });
(void)({ const Value t104641 = p_53313; ({ const Value t104642[] = {Value(50.0), Value(3.0), Value(5.4), Value(1.2), TX(6191)}; invoke(t104641, NM(48), SITE(68880), t104642, uint32_t(5)); }); });
return undefined;
}
// back 6147
Value w7523(const Call& c) { (void)c; Value self = c.self;    Value p_53584 = c[0]; Value S44_53585 = c[1]; 
Value x_53586 = get(p_53584, NM(7), SITE(69427));
(void)({ const Value t105517 = p_53584; ({ const Value t105518[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null}; invoke(t105517, NM(476), SITE(69428), t105518, uint32_t(6)); }); });
(void)({ const Value t105519 = p_53584; ({ const Value t105520[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(3.6)}; invoke(t105519, NM(2759), SITE(69429), t105520, uint32_t(5)); }); });
(void)({ const Value t105521 = p_53584; ({ const Value t105522[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null, TX(6292), Value(1.4)}; invoke(t105521, NM(476), SITE(69430), t105522, uint32_t(8)); }); });
for (Walk t105523(listed({listed({Value((-131.0)), Value((-89.0))}), listed({Value(131.0), Value((-89.0))}), listed({Value((-131.0)), Value(89.0)}), listed({Value(131.0), Value(89.0)})})); t105523.next();) { const Value t105524 = listOf(t105523.now()); Value a2_53588 = element(t105524, 0.0); Value b_53589 = element(t105524, 1.0);
(void)({ const Value t105525 = p_53584; ({ const Value t105526[] = {a2_53588, b_53589, Value(4.4), Value((num(a2_53588) * num(b_53589)))}; invoke(t105525, NM(2744), SITE(69431), t105526, uint32_t(4)); }); });
}

(void)f7524(113.0, TX(5544), TX(6505), x_53586);
(void)({ const Value t105527 = x_53586; invoke(t105527, NM(35), SITE(69432), nullptr, uint32_t(0)); });
(void)({ const Value t105528 = x_53586; ({ const Value t105529[] = {Value(0.0), Value(2.0)}; invoke(t105528, NM(187), SITE(69433), t105529, uint32_t(2)); }); });
(void)({ const Value t105530 = x_53586; ({ const Value t105531[] = {Value(0.94), Value(0.94)}; invoke(t105530, NM(188), SITE(69434), t105531, uint32_t(2)); }); });
(void)f7524(113.0, ({ const Value t105532 = p_53584; ({ const Value t105533[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(74.0), TX(6506), TX(6507)}; invoke(t105532, NM(335), SITE(69435), t105533, uint32_t(6)); }); }), undefined, x_53586);
(void)({ const Value t105534 = x_53586; invoke(t105534, NM(40), SITE(69436), nullptr, uint32_t(0)); });
(void)({ const Value t105535 = self; ({ const Value t105536[] = {p_53584, S44_53585, Value(function(w7525, "", 0, {}, 2))}; invoke(t105535, NM(275), SITE(69437), t105536, uint32_t(3)); }); });
(void)({ const Value t105537 = p_53584; ({ const Value t105538[] = {S44_53585, get(S44_53585, NM(24), SITE(69438)), get(S44_53585, NM(130), SITE(69439)), Value(98.6), Value(2.0), TX(6508)}; invoke(t105537, NM(1112), SITE(69440), t105538, uint32_t(6)); }); });
(void)({ const Value t105539 = p_53584; ({ const Value t105540[] = {S44_53585, Value(67.0), Value(14.0), TX(6508), made(SHAPE(1367), {made(SHAPE(1269), {Value(0.56), Value(0.13), Value(0.5)}), Value(((({ Value t105541 = get(S44_53585, NM(130), SITE(69441)); (num(t105541) / num(get(S44_53585, NM(2755), SITE(69442)))); }) > 13.0) ? 2.0 : 1.0))})}; invoke(t105539, NM(2734), SITE(69443), t105540, uint32_t(5)); }); });
for (Walk t105542(listed({Value((-1.0)), Value(1.0)})); t105542.next();) { Value m3_53593 = t105542.now();
(void)({ const Value t105543 = p_53584; ({ const Value t105544[] = {TX(6508), Value(1.2), Value((num(m3_53593) * 25.0)), Value(12.0), Value((num(m3_53593) * 25.0)), Value(47.0)}; invoke(t105543, NM(49), SITE(69444), t105544, uint32_t(6)); }); });
}
(void)({ const Value t105545 = p_53584; ({ const Value t105546[] = {TX(6508), Value(1.2), Value((-100.0)), Value(51.0), Value(100.0), Value(51.0)}; invoke(t105545, NM(49), SITE(69445), t105546, uint32_t(6)); }); });
(void)({ const Value t105547 = p_53584; ({ const Value t105548[] = {TX(6509), Value((-86.0)), Value(60.5), Value(8.0), TX(6508), made(SHAPE(1342), {TX(5979), Value(700.0)})}; invoke(t105547, NM(440), SITE(69446), t105548, uint32_t(6)); }); });
(void)({ const Value t105549 = p_53584; ({ const Value t105550[] = {TX(6510), Value(20.0), Value(60.5), Value(8.0), TX(6508), made(SHAPE(1342), {TX(5979), Value(700.0)})}; invoke(t105549, NM(440), SITE(69447), t105550, uint32_t(6)); }); });
for (Walk t105551(listed({listed({Value((-93.0)), TX(6511)}), listed({Value((-31.0)), TX(6512)}), listed({Value(31.0), TX(6513)}), listed({Value(93.0), TX(6514)})})); t105551.next();) { const Value t105552 = listOf(t105551.now()); Value px3_53594 = element(t105552, 0.0); Value s2_53595 = element(t105552, 1.0);
{
(void)({ const Value t105553 = p_53584; ({ const Value t105554[] = {Value((num(px3_53594) - 14.0)), Value(82.0), Value(28.0), Value(11.0), Value(1.0), TX(6515)}; invoke(t105553, NM(476), SITE(69448), t105554, uint32_t(6)); }); });
(void)({ const double t105555 = 0.9; set(get(p_53584, NM(7), SITE(69449)), NM(30), Value(t105555), SITE(69450)); t105555; });
(void)({ const Value t105556 = p_53584; ({ const Value t105557[] = {s2_53595, px3_53594, Value(87.8), Value(8.0), TX(6516), made(SHAPE(1330), {TX(5979), Value(700.0), Value(25.0), Value(6.0)})}; invoke(t105556, NM(440), SITE(69451), t105557, uint32_t(6)); }); });
(void)({ const double t105558 = 1.0; set(get(p_53584, NM(7), SITE(69452)), NM(30), Value(t105558), SITE(69453)); t105558; });
}
}
return undefined;
}
// rowOf 6207
Value w7529(const Call& c) { (void)c;     Value n3_53607 = c[0]; Value f3_53608 = c[1]; 
{ double i_53609 = 0.0;
for (; less(Value(i_53609), n3_53607, 0); (i_53609 = (i_53609 + 1.0))) {
(void)({ const Value t105613[] = {Value(i_53609), Value(((i_53609 + 0.5) / num(n3_53607)))}; call(f3_53608, undefined, t105613, uint32_t(2)); });
} }
return undefined;
}
// col 6784
Value f7604(double x_53895, Value l_53896, Value p_53886, Value g_53891, Value G22_53890) { 
return ({ const Value t106466 = l_53896; ({ const Value t106467[] = {Value(function(w7605, "", 2, {p_53886, Value(x_53895), g_53891, G22_53890}, 2))}; invoke(t106466, NM(21), SITE(70080), t106467, uint32_t(1)); }); });
}
// function 7476
Value w7663(const Call& c) { (void)c;   const Value c2_54268 = c.fn->held_()[0];  Value i_54270 = c[0]; 
return ({ const Value t107389[] = {({ const Value t107390 = c2_54268; ({ const Value t107391[] = {i_54270, add(i_54270, Value(2.0))}; invoke(t107390, NM(74), SITE(71050), t107391, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(71049)), undefined, t107389, uint32_t(2)); });
}
// set 8069
Value w7745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_54555 = c[0]; Value spec2_54556 = c[1]; Value t107876 = c[2]; if (t107876.undef()) t107876 = Value(1.0); Value limiter_54557 = t107876; Value C7_54558 = c[3]; 
Value key7_54559 = ({ const Value t107883 = listed({car3_54555, ({ Value t107878; t107878 = ({ const Value t107879 = spec2_54556; if (t107879.none()) goto L107877; get(t107879, NM(2005), SITE(71482)); }); L107877: t107878; }), limiter_54557, ({ Value t107881; t107881 = ({ const Value t107882 = spec2_54556; if (t107882.none()) goto L107880; get(t107882, NM(2011), SITE(71483)); }); L107880: t107881; })}); invoke(t107883, NM(17), SITE(71484), nullptr, uint32_t(0)); });
if (equal(key7_54559, get(self, NM(221), SITE(71485)))) {
return undefined;
}
(void)({ const Value t107884 = key7_54559; set(self, NM(221), t107884, SITE(71486)); t107884; });
(void)({ const Value t107885 = car3_54555; set(self, NM(1137), t107885, SITE(71487)); t107885; });
(void)({ const Value t107887 = ({ const Value t107886 = spec2_54556; truthy(t107886) ? t107886 : Value(object()); }); set(self, NM(2431), t107887, SITE(71488)); t107887; });
Value red_54560 = ({ const Value t107892 = ({ const Value t107891 = ({ Value t107889; t107889 = ({ const Value t107890 = spec2_54556; if (t107890.none()) goto L107888; get(t107890, NM(2005), SITE(71489)); }); L107888: t107889; }); truthy(t107891) ? t107891 : Value(6500.0); }); set(self, NM(24), t107892, SITE(71490)); t107892; });
(void)({ const double t107893 = 1.0; set(self, NM(1390), Value(t107893), SITE(71491)); t107893; });
(void)({ const double t107894 = 0.0; set(self, NM(665), Value(t107894), SITE(71492)); t107894; });
(void)({ const Value t107896 = ({ const Value t107895[] = {car3_54555}; call(G.norm_225, undefined, t107895, uint32_t(1)); }); set(self, NM(207), t107896, SITE(71493)); t107896; });
if (truthy(get(self, NM(484), SITE(71494)))) {
{
Value D11_54561 = ({ const Value t107897 = self; ({ const Value t107898[] = {car3_54555, C7_54558}; invoke(t107897, NM(484), SITE(71495), t107898, uint32_t(2)); }); }); Value n3_54562 = get(D11_54561, NM(1122), SITE(71496)); Value gone2_54563 = element(get(self, NM(207), SITE(71497)), n3_54562); Value small11_54564 = ({ const Value t107899 = get(self, NM(207), SITE(71498)); ({ const Value t107900[] = {Value(function(w7746, "", 1, {gone2_54563}, 2))}; invoke(t107899, NM(711), SITE(71499), t107900, uint32_t(1)); }); });
if ((equal(({ Value t107902; t107902 = ({ const Value t107903 = gone2_54563; if (t107903.none()) goto L107901; get(t107903, NM(152), SITE(71500)); }); L107901: t107902; }), TX(5465)) && less(small11_54564, Value(0.0), 3))) {
{
const Value t107904 = element(get(self, NM(207), SITE(71501)), small11_54564); needObject(t107904); Value x_54566 = get(t107904, NM(7), SITE(71502)); Value y_54567 = get(t107904, NM(8), SITE(71503)); Value Y_54568 = get(t107904, NM(560), SITE(71504)); Value r4_54569 = get(t107904, NM(61), SITE(71505));
(void)({ Value t107907 = get(self, NM(207), SITE(71508)); ({ const Value t107906 = ({ Obj* t107905 = object(8); copyInto(t107905, gone2_54563); t107905->put(NM(7), x_54566); t107905->put(NM(8), y_54567); t107905->put(NM(560), Y_54568); t107905->put(NM(61), r4_54569); t107905->put(NM(2776), listed({element(get(gone2_54563, NM(2776), SITE(71506)), 0.0), Value(40.0), element(get(gone2_54563, NM(2776), SITE(71507)), 2.0), Value(40.0)})); t107905->put(NM(2757), Value(0.0)); t107905->put(NM(973), Value(0.0)); Value{t107905}; }); put(t107907, small11_54564, t107906); t107906; }); });
}
}
(void)({ const Value t107910 = ({ const Value t107908 = get(self, NM(207), SITE(71509)); ({ const Value t107909[] = {Value(function(w7747, "", 2, {n3_54562, D11_54561}, 2))}; invoke(t107908, NM(70), SITE(71510), t107909, uint32_t(1)); }); }); set(self, NM(207), t107910, SITE(71511)); t107910; });
}
}
(void)({ const Value t107913 = ({ const Value t107911 = get(self, NM(207), SITE(71512)); ({ const Value t107912[] = {Value(function(w7748, "", 1, {}, 2))}; invoke(t107911, NM(73), SITE(71513), t107912, uint32_t(1)); }); }); set(self, NM(66), t107913, SITE(71514)); t107913; });
(void)({ const double t107914 = (std::ceil(((num(red_54560) * 1.09) / 1000.0)) * 1000.0); set(self, NM(13), Value(t107914), SITE(71515)); t107914; });
(void)({ const Value t107916 = ({ const Value t107915 = element(G.RED_185, car3_54555); truthy(t107915) ? t107915 : red_54560; }); set(self, NM(24), t107916, SITE(71516)); t107916; });
for (Walk t107917(get(self, NM(207), SITE(71517))); t107917.next();) { Value c2_54573 = t107917.now();
{
(void)({ const double t107919 = ({ const double t107918 = 0.0; set(c2_54573, NM(1190), Value(t107918), SITE(71518)); t107918; }); set(c2_54573, NM(2779), Value(t107919), SITE(71519)); t107919; });
if (equal(get(c2_54573, NM(152), SITE(71520)), TX(5464))) {
{
Value top3_54574 = get(c2_54573, NM(130), SITE(71521)); Value major_54575 = ({ const Value t107920 = get(c2_54573, NM(2755), SITE(71522)); truthy(t107920) ? t107920 : Value(1000.0); });
double need3_54576 = ((num(red_54560) * Jmax(1.0, Jmin(num(limiter_54557), 1.2))) * 1.015);
if (less(Value(need3_54576), top3_54574, 1)) {
{
(void)(top3_54574 = Value(({ double t107921 = std::ceil(((need3_54576 * 1.02) / num(major_54575))); (t107921 * num(major_54575)); })));
(void)({ const Value t107922 = null; set(c2_54573, NM(616), t107922, SITE(71523)); t107922; });
}
}
if (less(red_54560, Value((num(top3_54574) * 0.5)), 0)) {
(void)(top3_54574 = Value(({ double t107925 = (num(major_54575) * 2.0); Jmax(t107925, ({ double t107924 = std::ceil(({ double t107923 = (num(red_54560) * 1.3); (t107923 / num(major_54575)); })); (t107924 * num(major_54575)); })); })));
}
while ((({ Value t107926 = top3_54574; (num(t107926) / num(major_54575)); }) > 17.0)) {
(void)(major_54575 = Value((num(major_54575) * 2.0)));
}
(void)({ const Value t107927 = global(NM(50), SITE(71524)); ({ const Value t107928[] = {c2_54573, made(SHAPE(1391), {top3_54574, Value(0.0), major_54575, ({ const Value t107929 = get(c2_54573, NM(2735), SITE(71525)); truthy(t107929) ? t107929 : Value(1000.0); }), red_54560})}; invoke(t107927, NM(55), SITE(71526), t107928, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t107930 = self; invoke(t107930, NM(1077), SITE(71527), nullptr, uint32_t(0)); });
return undefined;
}
// clear 8602
Value w7801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t108738 = Value(array()); set(self, NM(1421), t108738, SITE(72320)); t108738; });
(void)({ const Value t108739 = Value(array()); set(self, NM(484), t108739, SITE(72321)); t108739; });
(void)({ const Value t108740 = Value(object()); set(self, NM(798), t108740, SITE(72322)); t108740; });
(void)({ const Value t108741 = Value(array()); set(self, NM(1154), t108741, SITE(72323)); t108741; });
(void)({ const Value t108742 = Value(array()); set(self, NM(2795), t108742, SITE(72324)); t108742; });
(void)({ const double t108743 = 0.0; set(self, NM(1499), Value(t108743), SITE(72325)); t108743; });
(void)({ const double t108744 = 0.0; set(self, NM(1567), Value(t108744), SITE(72326)); t108744; });
(void)({ const double t108745 = 0.0; set(self, NM(145), Value(t108745), SITE(72327)); t108745; });
(void)({ const double t108746 = 0.0; set(self, NM(2796), Value(t108746), SITE(72328)); t108746; });
(void)({ const Value t108747 = call(G.now_242, undefined, nullptr, uint32_t(0)); set(self, NM(123), t108747, SITE(72329)); t108747; });
(void)({ const Value t108748 = null; set(self, NM(2797), t108748, SITE(72330)); t108748; });
return undefined;
}
// function 8780
Value w7826(const Call& c) { (void)c;     Value a2_54947 = c[0]; Value b_54948 = c[1]; 
return Value(({ Value t109019 = element(b_54948, 1.0); (num(t109019) - num(element(a2_54947, 1.0))); }));
}
// send 8809
Value w7835(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value last4_54973 = c[0]; 
(void)({ const bool t109074 = false; set(self, NM(1314), Value(t109074), SITE(72646)); t109074; });
Value w_54974 = get(self, NM(474), SITE(72647));
if (truthy(({ const Value t109078 = ({ const bool t109076 = (!truthy(get(self, NM(220), SITE(72648))) || !truthy(lengthOf(get(self, NM(855), SITE(72649)), SITE(72650)))); t109076 ? Value(t109076) : ({ const Value t109075 = get(self, NM(1132), SITE(72651)); !truthy(t109075) ? t109075 : Value(!truthy(last4_54973)); }); }); truthy(t109078) ? t109078 : Value(({ Value t109077 = call(G.now_242, undefined, nullptr, uint32_t(0)); less(t109077, get(self, NM(1069), SITE(72652)), 0); })); }))) {
return undefined;
}
Value rows6_54975 = ({ const Value t109079 = get(self, NM(855), SITE(72653)); ({ const Value t109080[] = {Value(0.0)}; invoke(t109079, NM(526), SITE(72654), t109080, uint32_t(1)); }); }); Value text2_54976 = add(({ const Value t109083 = ({ const Value t109081 = rows6_54975; ({ const Value t109082[] = {Value(function(w7836, "", 1, {}, 2))}; invoke(t109081, NM(16), SITE(72655), t109082, uint32_t(1)); }); }); ({ const Value t109084[] = {TX(2063)}; invoke(t109083, NM(17), SITE(72656), t109084, uint32_t(1)); }); }), TX(2063));
if (equal(w_54974, TX(6798))) {
{
{ try {
(void)({ const Value t109086 = get(self, NM(288), SITE(72657)); ({ const Value t109087[] = {made(SHAPE(1403), {G.sid_243, text2_54976})}; invoke(t109086, NM(2805), SITE(72658), t109087, uint32_t(1)); }); });
}
 catch (Thrown& t109085) { (void)t109085; 
} }
return undefined;
}
}
(void)({ const bool t109088 = true; set(self, NM(1132), Value(t109088), SITE(72659)); t109088; });
(void)({ const Value t109096 = ({ const Value t109094 = ({ const Value t109092 = ({ const Value t109089[] = {({ const Value t109090 = get(global(NM(421), SITE(72661)), NM(2800), SITE(72662)); truthy(t109090) ? t109090 : TX(2171); }), made(SHAPE(1404), {TX(6821), made(SHAPE(1405), {TX(6822), G.sid_243}), text2_54976, ({ const Value t109091 = last4_54973; !truthy(t109091) ? t109091 : Value(less(lengthOf(text2_54976, SITE(72663)), Value(60000.0), 0)); }), TX(6823)})}; call(global(NM(1321), SITE(72660)), undefined, t109089, uint32_t(2)); }); ({ const Value t109093[] = {Value(function(w7837, "", 1, {self}, 2))}; invoke(t109092, NM(1332), SITE(72664), t109093, uint32_t(1)); }); }); ({ const Value t109095[] = {Value(function(w7838, "", 1, {rows6_54975, self}, 2))}; invoke(t109094, NM(2816), SITE(72665), t109095, uint32_t(1)); }); }); ({ const Value t109097[] = {Value(function(w7839, "", 0, {self}, 2))}; invoke(t109096, NM(2850), SITE(72666), t109097, uint32_t(1)); }); });
return undefined;
}
// function 8853
Value w7844(const Call& c) { (void)c;     Value a2_54983 = c[0]; Value b_54984 = c[1]; 
return Value((num(a2_54983) - num(b_54984)));
}
// pace 9868
Value w7915(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pos_55287 = c[0]; Value dt_55288 = c[1]; 
Value v_55289 = ((less(dt_55288, Value(0.0), 1) && !looseEqual(get(self, NM(2864), SITE(73161)), null)) ? ({ const Value t109804[] = {Value(((num(pos_55287) - num(get(self, NM(2864), SITE(73160)))) / num(dt_55288))), Value((-20.0)), Value(160.0)}; call(G.clamp4_264, undefined, t109804, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t109805 = pos_55287; set(self, NM(2864), t109805, SITE(73162)); t109805; });
(void)({ const Value t109810 = ({ Value t109809 = ({ const Value t109806 = get(self, NM(2286), SITE(73163)); truthy(t109806) ? t109806 : Value(0.0); }); add(t109809, Value(({ double t109808 = (num(v_55289) - num(({ const Value t109807 = get(self, NM(2286), SITE(73164)); truthy(t109807) ? t109807 : Value(0.0); }))); (t109808 * (1.0 - std::exp(((-num(dt_55288)) * 12.0)))); }))); }); set(self, NM(2286), t109810, SITE(73165)); t109810; });
return get(self, NM(2286), SITE(73166));
}
// back 11746
Value w8108(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56239 = c[0]; 
(void)({ const Value t111555[] = {P15_56239, TX(6953)}; call(G.line_468, undefined, t111555, uint32_t(2)); });
(void)({ const Value t111556 = P15_56239; ({ const Value t111557[] = {({ const Value t111558[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_447, undefined, t111558, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111556, NM(116), SITE(74043), t111557, uint32_t(3)); }); });
(void)({ const Value t111559 = P15_56239; ({ const Value t111560[] = {({ const Value t111561[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx3_445, undefined, t111561, uint32_t(5)); }), TX(116), Value(0.8)}; invoke(t111559, NM(116), SITE(74044), t111560, uint32_t(3)); }); });
(void)({ const Value t111562 = P15_56239; ({ const Value t111563[] = {({ const Value t111564[] = {Value((-87.0)), Value(41.0), Value(87.0), Value(43.6)}; call(G.bx3_445, undefined, t111564, uint32_t(4)); }), TX(119), Value(0.85)}; invoke(t111562, NM(116), SITE(74045), t111563, uint32_t(3)); }); });
(void)({ const Value t111565[] = {P15_56239, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(6954), Value(true), Value(2.2)}; call(G.lam_7231, undefined, t111565, uint32_t(5)); });
(void)({ const Value t111566 = P15_56239; ({ const Value t111567[] = {TX(287), ({ const Value t111568[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx3_445, undefined, t111568, uint32_t(5)); })}; invoke(t111566, NM(133), SITE(74046), t111567, uint32_t(2)); }); });
(void)({ const Value t111569 = P15_56239; ({ const Value t111570[] = {({ const Value t111571[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx3_445, undefined, t111571, uint32_t(5)); }), TX(6947)}; invoke(t111569, NM(129), SITE(74047), t111570, uint32_t(2)); }); });
return undefined;
}
// face 12751
Value w8180(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56419 = c[0]; 
(void)({ const Value t112657 = P15_56419; ({ const Value t112658[] = {({ const Value t112659[] = {Value((-86.0)), Value(58.0), Value(86.0), Value(64.0)}; call(G.bx3_445, undefined, t112659, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t112657, NM(116), SITE(74361), t112658, uint32_t(3)); }); });
return undefined;
}
// keip 13253
Value w8224(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56507 = c[0]; Value y_56508 = c[1]; Value t113307 = c[2]; if (t113307.undef()) t113307 = Value(0.0); Value x_56509 = t113307; 
return ({ const Value t113308[] = {P15_56507, y_56508, TX(126), x_56509, G.KEI_464}; call(G.plate_7235, undefined, t113308, uint32_t(5)); });
}
// lamps 14127
Value w8284(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56652 = c[0]; 
(void)({ Value t114041 = ({ const Value t114040[] = {listed({Value(56.0), Value(78.0), Value(4.0)}), listed({Value(84.0), Value(80.0), Value(5.0)}), listed({Value(87.0), Value(106.0), Value(7.0)}), listed({Value(60.0), Value(102.0), Value(4.0)})}; call(G.pp_444, undefined, t114040, uint32_t(4)); }); f97(P16_56652, t114041, Value(78.0), Value(106.0), Value(70.0), Value(91.0), 7.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t114042 = P16_56652; ({ const Value t114043[] = {TX(143), ({ const Value t114044[] = {listed({Value(82.0), Value(80.0), Value(2.0)}), listed({Value(90.0), Value(82.0), Value(3.0)}), listed({Value(89.0), Value(106.0), Value(4.0)}), listed({Value(86.0), Value(104.0), Value(2.0)})}; call(G.pp_444, undefined, t114044, uint32_t(4)); })}; invoke(t114042, NM(133), SITE(74763), t114043, uint32_t(2)); }); });
return undefined;
}
// bars2 14995
Value w8357(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56855 = c[0]; Value y_56856 = c[1]; Value w_56857 = c[2]; Value t115021 = c[3]; if (t115021.undef()) t115021 = Value(118.0); Value m3_56858 = t115021; 
(void)({ const Value t115022 = P15_56855; ({ const Value t115023[] = {glue({TX(89), Value((-num(w_56857))), TX(1), y_56856, TX(7164), Value((num(y_56856) - 3.0)), TX(7165), Value((num(y_56856) - 3.0)), TX(69), w_56857, TX(1), y_56856}), Value(3.0), TX(119), Value(1.0)}; invoke(t115022, NM(117), SITE(75091), t115023, uint32_t(4)); }); });
if (truthy(m3_56858)) {
{
(void)({ const Value t115024 = P15_56855; ({ const Value t115025[] = {glue({TX(89), Value((num(w_56857) * 0.74)), TX(1), y_56856, TX(69), Value((num(w_56857) * 0.92)), TX(1), Value((num(m3_56858) - 4.0))}), Value(1.6), TX(119), Value(1.0)}; invoke(t115024, NM(128), SITE(75092), t115025, uint32_t(4)); }); });
(void)({ const Value t115026 = P15_56855; ({ const Value t115027[] = {({ const Value t115028[] = {Value((num(w_56857) * 0.98)), m3_56858, Value(6.4), Value(4.4)}; call(G.ov3_446, undefined, t115028, uint32_t(4)); }), TX(119)}; invoke(t115026, NM(129), SITE(75093), t115027, uint32_t(2)); }); });
}
}
return undefined;
}
// bonnet 16405
Value w8466(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57136 = c[0]; 
Value d_57137 = ({ const Value t116743[] = {TX(7328)}; call(G.s_576, undefined, t116743, uint32_t(1)); });
(void)({ const Value t116744 = P15_57136; ({ const Value t116745[] = {d_57137}; invoke(t116744, NM(116), SITE(75687), t116745, uint32_t(1)); }); });
(void)({ const Value t116746 = P15_57136; ({ const Value t116747[] = {d_57137, Value((-28.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281), Value(0.6)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t116746, NM(127), SITE(75688), t116747, uint32_t(4)); }); });
(void)({ const Value t116748 = P15_57136; ({ const Value t116749[] = {({ const Value t116750[] = {TX(7329)}; call(G.s_576, undefined, t116750, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t116748, NM(117), SITE(75689), t116749, uint32_t(4)); }); });
(void)({ const Value t116751 = P15_57136; ({ const Value t116752[] = {({ const Value t116753[] = {TX(7330)}; call(G.s_576, undefined, t116753, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t116751, NM(117), SITE(75690), t116752, uint32_t(4)); }); });
return undefined;
}
// bonnet 17160
Value w8489(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57308 = c[0]; 
Value d_57309 = ({ const Value t118355[] = {TX(7694)}; call(G.s_576, undefined, t118355, uint32_t(1)); });
(void)({ const Value t118356 = P15_57308; ({ const Value t118357[] = {d_57309}; invoke(t118356, NM(116), SITE(76230), t118357, uint32_t(1)); }); });
(void)({ const Value t118358 = P15_57308; ({ const Value t118359[] = {d_57309, Value((-30.0)), Value((-14.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118358, NM(127), SITE(76231), t118359, uint32_t(4)); }); });
return undefined;
}
// draw 17246
Value w8492(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57335 = c[0]; 
Value T6_57336 = ({ const Value t118554[] = {TX(7736)}; call(G.m_577, undefined, t118554, uint32_t(1)); }); Value c2_57337 = listed({Value(146.0), Value(153.0), Value(158.0)});
(void)({ const Value t118555 = P15_57335; ({ const Value t118556[] = {T6_57336, Value(3.5), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t118555, NM(117), SITE(76299), t118556, uint32_t(4)); }); });
(void)({ const Value t118557 = P15_57335; ({ const Value t118558[] = {T6_57336, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t118557, NM(117), SITE(76300), t118558, uint32_t(4)); }); });
for (Walk t118559(listed({Value((-1.0)), Value(1.0)})); t118559.next();) { Value k_57338 = t118559.now();
(void)({ const Value t118560 = P15_57335; ({ const Value t118561[] = {glue({TX(89), Value((num(k_57338) * 18.1)), TX(7737), Value((num(k_57338) * 21.0)), TX(7738)}), Value(0.3), TX(70), Value(0.7)}; invoke(t118560, NM(117), SITE(76301), t118561, uint32_t(4)); }); });
}
for (Walk t118562(listed({Value((-1.0)), Value(1.0)})); t118562.next();) { Value k_57339 = t118562.now();
{

(void)({ const Value t118563 = P15_57335; ({ const Value t118564[] = {f8493(TX(7739), k_57339), c2_57337}; invoke(t118563, NM(116), SITE(76302), t118564, uint32_t(2)); }); });
(void)({ const Value t118565 = P15_57335; ({ const Value t118566[] = {f8493(TX(7739), k_57339), Value((-4.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t118565, NM(127), SITE(76303), t118566, uint32_t(4)); }); });
(void)({ const Value t118567 = P15_57335; ({ const Value t118568[] = {f8493(TX(7740), k_57339), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t118567, NM(116), SITE(76304), t118568, uint32_t(2)); }); });
(void)({ const Value t118569 = P15_57335; ({ const Value t118570[] = {({ const Value t118571[] = {Value((num(k_57339) * 12.0)), Value(0.2), Value(2.4), Value(3.4), Value(0.5)}; call(G.box3_580, undefined, t118571, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t118569, NM(116), SITE(76305), t118570, uint32_t(2)); }); });
(void)({ const Value t118572 = P15_57335; ({ const Value t118573[] = {glue({TX(89), Value((num(k_57339) * 14.6)), TX(7741)}), Value(0.3), TX(70), Value(0.9)}; invoke(t118572, NM(117), SITE(76306), t118573, uint32_t(4)); }); });
(void)({ const Value t118574 = P15_57335; ({ const Value t118575[] = {glue({TX(89), Value(((num(k_57339) * 12.0) - 0.8)), TX(7742)}), Value(0.4), TX(152), Value(0.8)}; invoke(t118574, NM(117), SITE(76307), t118575, uint32_t(4)); }); });
}
}
(void)({ const Value t118576 = P15_57335; ({ const Value t118577[] = {({ const Value t118578[] = {TX(7743)}; call(G.s_576, undefined, t118578, uint32_t(1)); }), c2_57337}; invoke(t118576, NM(116), SITE(76308), t118577, uint32_t(2)); }); });
(void)({ const Value t118579 = P15_57335; ({ const Value t118580[] = {({ const Value t118581[] = {TX(7744)}; call(G.s_576, undefined, t118581, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t118579, NM(116), SITE(76309), t118580, uint32_t(2)); }); });
(void)({ const Value t118582 = P15_57335; ({ const Value t118583[] = {({ const Value t118584[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring_579, undefined, t118584, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t118582, NM(116), SITE(76310), t118583, uint32_t(2)); }); });
(void)({ const Value t118585 = P15_57335; ({ const Value t118586[] = {({ const Value t118587[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring_579, undefined, t118587, uint32_t(3)); }), Value((-8.6)), Value(8.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(92), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t118585, NM(127), SITE(76311), t118586, uint32_t(4)); }); });
(void)({ const Value t118588 = P15_57335; ({ const Value t118589[] = {({ const Value t118590[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring_579, undefined, t118590, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t118588, NM(117), SITE(76312), t118589, uint32_t(4)); }); });
(void)({ const Value t118591 = P15_57335; ({ const Value t118592[] = {({ const Value t118593[] = {Value(0.0), Value(0.0), Value(5.3)}; call(G.ring_579, undefined, t118593, uint32_t(3)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t118591, NM(117), SITE(76313), t118592, uint32_t(4)); }); });
(void)({ const Value t118594 = P15_57335; ({ const Value t118595[] = {TX(7745), Value(0.3), TX(92), Value(0.2)}; invoke(t118594, NM(117), SITE(76314), t118595, uint32_t(4)); }); });
return undefined;
}
// dash 17833
Value w8509(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57472 = c[0]; 
Value R6_57473 = ({ const Value t119755[] = {TX(7944)}; call(G.m_577, undefined, t119755, uint32_t(1)); });
(void)({ const Value t119756 = P15_57472; ({ const Value t119757[] = {({ const Value t119758[] = {TX(7945)}; call(G.s_576, undefined, t119758, uint32_t(1)); }), listed({Value(170.0), Value(186.0), Value(194.0)}), Value(0.2)}; invoke(t119756, NM(116), SITE(76734), t119757, uint32_t(3)); }); });
(void)({ const Value t119759 = P15_57472; ({ const Value t119760[] = {({ const Value t119761[] = {TX(7946)}; call(G.s_576, undefined, t119761, uint32_t(1)); }), Value(0.4), listed({Value(214.0), Value(224.0), Value(228.0)}), Value(0.6)}; invoke(t119759, NM(117), SITE(76735), t119760, uint32_t(4)); }); });
(void)({ const Value t119762 = P15_57472; ({ const Value t119763[] = {R6_57473}; invoke(t119762, NM(116), SITE(76736), t119763, uint32_t(1)); }); });
(void)({ const Value t119764 = P15_57472; ({ const Value t119765[] = {R6_57473, Value((-40.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(0.85), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119764, NM(127), SITE(76737), t119765, uint32_t(4)); }); });
for (Walk t119766(listed({listed({Value((-21.0)), Value((-14.8))}), listed({Value((-8.0)), Value((-12.6))}), listed({Value(8.0), Value((-12.6))}), listed({Value(21.0), Value((-14.8))})})); t119766.next();) { const Value t119767 = listOf(t119766.now()); Value x_57475 = element(t119767, 0.0); Value y_57476 = element(t119767, 1.0);
(void)({ const Value t119768 = P15_57472; ({ const Value t119769[] = {({ const Value t119770[] = {x_57475, y_57476, Value(0.6)}; call(G.ring_579, undefined, t119770, uint32_t(3)); }), TX(152)}; invoke(t119768, NM(116), SITE(76738), t119769, uint32_t(2)); }); });
}
Value I2_57474 = ({ const Value t119771[] = {TX(7947)}; call(G.m_577, undefined, t119771, uint32_t(1)); });
(void)({ const Value t119772 = P15_57472; ({ const Value t119773[] = {I2_57474, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t119772, NM(116), SITE(76739), t119773, uint32_t(2)); }); });
(void)({ const Value t119774 = P15_57472; ({ const Value t119775[] = {I2_57474, Value(1.2), TX(70), Value(0.8)}; invoke(t119774, NM(117), SITE(76740), t119775, uint32_t(4)); }); });
(void)({ const Value t119776 = P15_57472; ({ const Value t119777[] = {I2_57474, Value((-50.0)), Value((-14.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.4)})})}; invoke(t119776, NM(127), SITE(76741), t119777, uint32_t(4)); }); });
(void)({ const Value t119778 = P15_57472; ({ const Value t119779[] = {({ const Value t119780[] = {TX(7948)}; call(G.m_577, undefined, t119780, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t119778, NM(116), SITE(76742), t119779, uint32_t(2)); }); });
(void)({ const Value t119781 = P15_57472; ({ const Value t119782[] = {({ const Value t119783[] = {TX(7948)}; call(G.m_577, undefined, t119783, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t119781, NM(117), SITE(76743), t119782, uint32_t(4)); }); });
return undefined;
}
// draw 18124
Value w8518(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57556 = c[0]; 
(void)({ const Value t120300 = P15_57556; ({ const Value t120301[] = {({ const Value t120302[] = {TX(8043)}; call(G.s_576, undefined, t120302, uint32_t(1)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t120300, NM(116), SITE(76927), t120301, uint32_t(2)); }); });
(void)({ const Value t120303 = P15_57556; ({ const Value t120304[] = {({ const Value t120305[] = {TX(8043)}; call(G.s_576, undefined, t120305, uint32_t(1)); }), Value((-20.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.35)})})}; invoke(t120303, NM(127), SITE(76928), t120304, uint32_t(4)); }); });
(void)({ const Value t120306 = P15_57556; ({ const Value t120307[] = {({ const Value t120308[] = {TX(8044)}; call(G.s_576, undefined, t120308, uint32_t(1)); }), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6)}; invoke(t120306, NM(117), SITE(76929), t120307, uint32_t(4)); }); });
(void)({ const Value t120309 = P15_57556; ({ const Value t120310[] = {TX(8045), Value(0.4), TX(70), Value(0.7)}; invoke(t120309, NM(128), SITE(76930), t120310, uint32_t(4)); }); });
(void)({ const Value t120311 = P15_57556; ({ const Value t120312[] = {TX(8046), Value(0.4), TX(70), Value(0.7)}; invoke(t120311, NM(117), SITE(76931), t120312, uint32_t(4)); }); });
(void)({ const Value t120313 = P15_57556; ({ const Value t120314[] = {({ const Value t120315[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring_579, undefined, t120315, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t120313, NM(116), SITE(76932), t120314, uint32_t(2)); }); });
(void)({ const Value t120316 = P15_57556; ({ const Value t120317[] = {({ const Value t120318[] = {Value(0.0), Value(0.0), Value(5.2)}; call(G.ring_579, undefined, t120318, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.7)}; invoke(t120316, NM(117), SITE(76933), t120317, uint32_t(4)); }); });
(void)({ const Value t120319 = P15_57556; ({ const Value t120320[] = {({ const Value t120321[] = {Value(0.0), Value(0.0), Value(3.7)}; call(G.ring_579, undefined, t120321, uint32_t(3)); }), TX(70)}; invoke(t120319, NM(116), SITE(76934), t120320, uint32_t(2)); }); });
(void)({ const Value t120322 = P15_57556; ({ const Value t120323[] = {({ const Value t120324[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ring_579, undefined, t120324, uint32_t(3)); }), Value((-3.6)), Value(3.6), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t120322, NM(127), SITE(76935), t120323, uint32_t(4)); }); });
{ double q2_57558 = 0.0;
for (; (q2_57558 < 6.0); (q2_57558 = (q2_57558 + 1.0))) {
{
double a2_57559 = ((((q2_57558 * 60.0) + 30.0) * M_PI) / 180.0);
(void)({ const Value t120326 = P15_57556; ({ const Value t120327[] = {({ const Value t120328[] = {Value((std::cos(a2_57559) * 4.5)), Value((std::sin(a2_57559) * 4.5)), Value(0.36)}; call(G.ring_579, undefined, t120328, uint32_t(3)); }), TX(152), Value(0.8)}; invoke(t120326, NM(116), SITE(76936), t120327, uint32_t(3)); }); });
}
} }
Value R6_57557 = ({ const Value t120329[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring_579, undefined, t120329, uint32_t(3)); });
(void)({ const Value t120330 = P15_57556; ({ const Value t120331[] = {R6_57557, Value(3.2), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0)}; invoke(t120330, NM(117), SITE(76937), t120331, uint32_t(4)); }); });
(void)({ const Value t120332 = P15_57556; ({ const Value t120333[] = {({ const Value t120334[] = {Value(0.0), Value(0.0), Value(21.6)}; call(G.ring_579, undefined, t120334, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t120332, NM(117), SITE(76938), t120333, uint32_t(4)); }); });
(void)({ const Value t120335 = P15_57556; ({ const Value t120336[] = {({ const Value t120337[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring_579, undefined, t120337, uint32_t(3)); }), Value(0.25), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)}; invoke(t120335, NM(117), SITE(76939), t120336, uint32_t(4)); }); });
return undefined;
}
// HALF2 19769
Value w8570(const Call& c) { (void)c;     Value q2_57788 = c[0]; 
return ((equal(get(q2_57788, NM(267), SITE(77274)), TX(203)) && !truthy(get(q2_57788, NM(272), SITE(77275)))) ? ({ const Value t121152 = get(q2_57788, NM(268), SITE(77268)); ({ const Value t121153[] = {Value(0.0), Value(4.0)}; invoke(t121152, NM(74), SITE(77269), t121153, uint32_t(2)); }); }) : (truthy(({ const Value t121156 = get(q2_57788, NM(270), SITE(77272)); !truthy(t121156) ? t121156 : Value(equal(get(q2_57788, NM(267), SITE(77273)), TX(202))); })) ? ({ const Value t121154 = get(q2_57788, NM(268), SITE(77270)); ({ const Value t121155[] = {Value(0.0), Value(3.0)}; invoke(t121154, NM(74), SITE(77271), t121155, uint32_t(2)); }); }) : null));
}
// fromSide 20041
Value w8611(const Call& c) { Globals& G = *now_; (void)c;     Value key7_57885 = c[0]; Value S44_57886 = c[1]; Value t121344 = c[2]; if (t121344.undef()) t121344 = ({ const Value t121345 = G.BARE_651; ({ const Value t121346[] = {key7_57885}; invoke(t121345, NM(84), SITE(77405), t121346, uint32_t(1)); }); }); Value bare6_57887 = t121344; 
return ({ const Value t121347[] = {add(TX(295), key7_57885), Value(function(w8612, "", 0, {S44_57886, bare6_57887}, 2))}; call(G.shape3_664, undefined, t121347, uint32_t(2)); });
}
// round5 20261
Value w8626(const Call& c) { (void)c;     Value g_57925 = c[0]; Value M7_57926 = c[1]; Value tone3_57927 = c[2]; 
for (Walk t121453(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.14), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.48), Value(1.0)}), listed({Value(0.74), Value(0.0)}), listed({Value(0.9), Value(3.0)}), listed({Value(1.0), Value(0.0)})})); t121453.next();) { const Value t121454 = listOf(t121453.now()); Value t_57928 = element(t121454, 0.0); Value n3_57929 = element(t121454, 1.0);
(void)({ const Value t121455 = g_57925; ({ const Value t121456[] = {t_57928, ({ const Value t121457[] = {element(M7_57926, n3_57929)}; call(tone3_57927, undefined, t121457, uint32_t(1)); })}; invoke(t121455, NM(45), SITE(77454), t121456, uint32_t(2)); }); });
}
return g_57925;
}
// moveTo 23777
Value w8635(const Call& c) { (void)c;   Box* ox_57972 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57973 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57968 = c.fn->held_()[2]; const Value B14_57970 = c.fn->held_()[3]; const Value P15_57971 = c.fn->held_()[4];  Value x_57989 = c[0]; Value y_57990 = c[1]; 
(void)({ Value t121570 = add(x_57989, ox_57972->v); f8634(t121570, add(y_57990, oy_57973->v), B14_57970, P15_57971); });
(void)({ const Value t121571 = p_57968; ({ const Value t121572[] = {add(x_57989, ox_57972->v), add(y_57990, oy_57973->v)}; invoke(t121571, NM(326), SITE(77504), t121572, uint32_t(2)); }); });
return undefined;
}
// f3 23881
Value f8646(Value r4_58020, double e_58021, Box* l_58016, double t_58018, Value R6_58013) { 
return ({ const Value t121622 = l_58016->v; ({ const Value t121623[] = {listed({Value((num(r4_58020) * std::cos((t_58018 + (e_58021 / num(R6_58013)))))), Value((num(r4_58020) * std::sin((t_58018 + (e_58021 / num(R6_58013))))))})}; invoke(t121622, NM(2), SITE(77524), t121623, uint32_t(1)); }); });
}
// function 24031
Value w8679(const Call& c) { (void)c;     Value q2_58084 = c[0]; 
return ({ const Value t121814[] = {q2_58084, Value(16.0)}; call(global(NM(414), SITE(77670)), undefined, t121814, uint32_t(2)); });
}
// function 24032
Value w8680(const Call& c) { (void)c;   const double t_58082 = num(c.fn->held_()[0]);  Value q2_58085 = c[0]; 
return ({ const Value t121817 = ({ const Value t121815 = Value(Jround(((num(q2_58085) * 255.0) / t_58082))); ({ const Value t121816[] = {Value(16.0)}; invoke(t121815, NM(1193), SITE(77671), t121816, uint32_t(1)); }); }); ({ const Value t121818[] = {Value(2.0), TX(10)}; invoke(t121817, NM(1194), SITE(77672), t121818, uint32_t(2)); }); });
}
// bonnet 25664
Value w8729(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58278 = c[0]; 
Value b_58279 = ({ const Value t122404[] = {TX(8256)}; call(G.shut_739, undefined, t122404, uint32_t(1)); });
(void)({ const Value t122405 = P15_58278; ({ const Value t122406[] = {b_58279, Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t122405, NM(127), SITE(77864), t122406, uint32_t(4)); }); });
(void)({ const Value t122407 = P15_58278; ({ const Value t122408[] = {({ const Value t122409[] = {TX(8257)}; call(G.run2_740, undefined, t122409, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t122407, NM(117), SITE(77865), t122408, uint32_t(4)); }); });
for (Walk t122410(listed({Value(22.0), Value(45.0)})); t122410.next();) { Value x_58280 = t122410.now();
(void)({ const Value t122411 = P15_58278; ({ const Value t122412[] = {({ const Value t122413[] = {glue({x_58280, TX(8258), add(x_58280, Value((less(x_58280, Value(33.0), 0) ? (-1.6) : 1.6))), TX(8259)})}; call(G.run2_740, undefined, t122413, uint32_t(1)); }), Value(1.4), TX(113), Value(0.5)}; invoke(t122411, NM(117), SITE(77866), t122412, uint32_t(4)); }); });
}
return undefined;
}
// dash 25670
Value w8730(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58281 = c[0]; 
(void)({ const Value t122414 = P15_58281; ({ const Value t122415[] = {({ const Value t122416[] = {Value(26.0), Value(24.0), Value(20.0), Value(6.6), Value(2.4)}; call(G.box4_742, undefined, t122416, uint32_t(5)); }), TX(70)}; invoke(t122414, NM(116), SITE(77867), t122415, uint32_t(2)); }); });
(void)({ const Value t122417 = P15_58281; ({ const Value t122418[] = {({ const Value t122419[] = {Value(27.2), Value(25.0), Value(17.6), Value(4.6), Value(1.6)}; call(G.box4_742, undefined, t122419, uint32_t(5)); }), Value(25.0), Value(29.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t122417, NM(127), SITE(77868), t122418, uint32_t(4)); }); });
(void)({ const Value t122420 = P15_58281; ({ const Value t122421[] = {({ const Value t122422[] = {Value(34.6), Value(30.0), Value(2.8), Value(20.0)}; call(G.box4_742, undefined, t122422, uint32_t(4)); }), TX(70)}; invoke(t122420, NM(116), SITE(77869), t122421, uint32_t(2)); }); });
Value C7_58282 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value K2_58283 = listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(0.7), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(96.0)})})});
Value d_58284 = ({ const Value t122423[] = {TX(8260)}; call(G.shut_739, undefined, t122423, uint32_t(1)); });
(void)({ const Value t122424 = P15_58281; ({ const Value t122425[] = {d_58284, listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t122424, NM(116), SITE(77870), t122425, uint32_t(2)); }); });
(void)({ const Value t122426 = P15_58281; ({ const Value t122427[] = {d_58284, Value((-32.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.9)})})}; invoke(t122426, NM(127), SITE(77871), t122427, uint32_t(4)); }); });
for (Walk t122428(listed({Value(18.0), Value(48.0)})); t122428.next();) { Value x_58290 = t122428.now();
{
(void)({ const Value t122429 = P15_58281; ({ const Value t122430[] = {({ const Value t122431[] = {x_58290, Value((-24.6)), Value(27.0), Value(1.5), Value(0.7)}; call(G.box4_742, undefined, t122431, uint32_t(5)); }), TX(70)}; invoke(t122429, NM(116), SITE(77872), t122430, uint32_t(2)); }); });
(void)({ const Value t122432 = P15_58281; ({ const Value t122433[] = {glue({TX(89), add(x_58290, Value(1.0)), TX(8261)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t122432, NM(117), SITE(77873), t122433, uint32_t(4)); }); });
}
}
Value F6_58285 = ({ const Value t122434[] = {TX(8262)}; call(G.shut_739, undefined, t122434, uint32_t(1)); });
(void)({ const Value t122435 = P15_58281; ({ const Value t122436[] = {F6_58285, C7_58282}; invoke(t122435, NM(116), SITE(77874), t122436, uint32_t(2)); }); });
(void)({ const Value t122437 = P15_58281; ({ const Value t122438[] = {F6_58285, Value((-46.0)), Value((-28.0)), K2_58283}; invoke(t122437, NM(127), SITE(77875), t122438, uint32_t(4)); }); });
Value G22_58286 = ({ const Value t122439[] = {TX(8263)}; call(G.shut_739, undefined, t122439, uint32_t(1)); });
(void)({ const Value t122440 = P15_58281; ({ const Value t122441[] = {G22_58286, C7_58282}; invoke(t122440, NM(116), SITE(77876), t122441, uint32_t(2)); }); });
(void)({ const Value t122442 = P15_58281; ({ const Value t122443[] = {G22_58286, Value((-46.0)), Value((-27.0)), K2_58283}; invoke(t122442, NM(127), SITE(77877), t122443, uint32_t(4)); }); });
(void)({ const Value t122444 = P15_58281; ({ const Value t122445[] = {({ const Value t122446[] = {TX(8264)}; call(G.run2_740, undefined, t122446, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.55)}; invoke(t122444, NM(117), SITE(77878), t122445, uint32_t(4)); }); });
(void)({ const Value t122447 = P15_58281; ({ const Value t122448[] = {({ const Value t122449[] = {TX(8265)}; call(G.run2_740, undefined, t122449, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t122447, NM(117), SITE(77879), t122448, uint32_t(4)); }); });
{ double x_58291 = 66.0;
for (; (x_58291 < 150.0); (void)(x_58291 = (x_58291 + 3.2))) {
(void)({ const Value t122451 = P15_58281; ({ const Value t122452[] = {glue({TX(89), Value(x_58291), TX(8266)}), Value(0.3), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.13)}; invoke(t122451, NM(117), SITE(77880), t122452, uint32_t(4)); }); });
} }
(void)({ const Value t122453 = P15_58281; ({ const Value t122454[] = {({ const Value t122455[] = {Value((-41.6)), Value((-34.4)), Value(6.4)}; call(G.ov4_741, undefined, t122455, uint32_t(3)); }), TX(70)}; invoke(t122453, NM(116), SITE(77881), t122454, uint32_t(2)); }); });
(void)({ const Value t122456 = P15_58281; ({ const Value t122457[] = {({ const Value t122458[] = {Value((-41.6)), Value((-34.4)), Value(6.2)}; call(G.ov4_741, undefined, t122458, uint32_t(3)); }), Value(0.8), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t122456, NM(117), SITE(77882), t122457, uint32_t(4)); }); });
for (Walk t122459(listed({Value((-37.6)), Value((-35.4)), Value((-33.2)), Value((-31.0))})); t122459.next();) { Value y_58292 = t122459.now();
(void)({ const Value t122460 = P15_58281; ({ const Value t122461[] = {glue({TX(7428), y_58292, TX(8267)}), Value(0.8), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.95)}; invoke(t122460, NM(117), SITE(77883), t122461, uint32_t(4)); }); });
}
(void)({ const Value t122462 = P15_58281; ({ const Value t122463[] = {({ const Value t122464[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov4_741, undefined, t122464, uint32_t(3)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t122462, NM(127), SITE(77884), t122463, uint32_t(4)); }); });
(void)({ const Value t122465 = P15_58281; ({ const Value t122466[] = {({ const Value t122467[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov4_741, undefined, t122467, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t122465, NM(117), SITE(77885), t122466, uint32_t(4)); }); });
(void)({ const Value t122468 = P15_58281; ({ const Value t122469[] = {({ const Value t122470[] = {Value((-19.4)), Value((-37.0)), Value(4.0), Value(5.0)}; call(G.box4_742, undefined, t122470, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t122468, NM(116), SITE(77886), t122469, uint32_t(2)); }); });
(void)({ const Value t122471 = P15_58281; ({ const Value t122472[] = {({ const Value t122473[] = {TX(8268)}; call(G.shut_739, undefined, t122473, uint32_t(1)); }), Value((-40.0)), Value((-13.6)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)})})})}; invoke(t122471, NM(127), SITE(77887), t122472, uint32_t(4)); }); });
(void)({ const Value t122474 = P15_58281; ({ const Value t122475[] = {({ const Value t122476[] = {TX(8269)}; call(G.run2_740, undefined, t122476, uint32_t(1)); }), Value(0.35), listed({Value(196.0), Value(44.0), Value(36.0)}), Value(0.85)}; invoke(t122474, NM(117), SITE(77888), t122475, uint32_t(4)); }); });
(void)({ const Value t122477 = P15_58281; ({ const Value t122478[] = {({ const Value t122479[] = {Value(0.0), Value((-26.0)), Value(10.6)}; call(G.ov4_741, undefined, t122479, uint32_t(3)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t122477, NM(116), SITE(77889), t122478, uint32_t(2)); }); });
(void)({ const Value t122480 = P15_58281; ({ const Value t122481[] = {({ const Value t122482[] = {Value(0.0), Value((-26.0)), Value(10.4)}; call(G.ov4_741, undefined, t122482, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)}; invoke(t122480, NM(117), SITE(77890), t122481, uint32_t(4)); }); });
Value N8_58287 = ({ const Value t122483[] = {TX(8270)}; call(G.shut_739, undefined, t122483, uint32_t(1)); });
(void)({ const Value t122484 = P15_58281; ({ const Value t122485[] = {N8_58287, listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t122484, NM(116), SITE(77891), t122485, uint32_t(2)); }); });
(void)({ const Value t122486 = P15_58281; ({ const Value t122487[] = {N8_58287, Value(0.5), listed({Value(136.0), Value(142.0), Value(146.0)}), Value(0.8)}; invoke(t122486, NM(117), SITE(77892), t122487, uint32_t(4)); }); });
(void)({ const Value t122488 = P15_58281; ({ const Value t122489[] = {({ const Value t122490[] = {TX(8271)}; call(G.shut_739, undefined, t122490, uint32_t(1)); }), TX(70)}; invoke(t122488, NM(116), SITE(77893), t122489, uint32_t(2)); }); });
for (Walk t122491(listed({listed({Value(23.6), Value(28.0)}), listed({Value(47.4), Value(51.8)})})); t122491.next();) { const Value t122492 = listOf(t122491.now()); Value a2_58293 = element(t122492, 0.0); Value b_58294 = element(t122492, 1.0);
{ double y_58295 = (-26.9);
for (; (y_58295 > (-30.4)); (void)(y_58295 = (y_58295 - 1.1))) {
{ Value x_58296 = a2_58293;
for (; less(x_58296, b_58294, 0); (void)(x_58296 = add(x_58296, Value(1.3)))) {
(void)({ const Value t122495 = P15_58281; ({ const Value t122496[] = {({ const Value t122497[] = {({ Value t122498 = x_58296; add(t122498, Value((truthy(Jmod(Jround((y_58295 * 10.0)), 2.0)) ? 0.6 : 0.0))); }), Value(y_58295), Value(0.5)}; call(G.ov4_741, undefined, t122497, uint32_t(3)); }), Value(0.25), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.9)}; invoke(t122495, NM(117), SITE(77894), t122496, uint32_t(4)); }); });
} }
} }
}
Value L5_58288 = ({ const Value t122499[] = {TX(8272)}; call(G.shut_739, undefined, t122499, uint32_t(1)); });
(void)({ const Value t122500 = P15_58281; ({ const Value t122501[] = {L5_58288, listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t122500, NM(116), SITE(77895), t122501, uint32_t(2)); }); });
(void)({ const Value t122502 = P15_58281; ({ const Value t122503[] = {L5_58288, Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t122502, NM(117), SITE(77896), t122503, uint32_t(4)); }); });
{ double i_58297 = 0.0;
for (; (i_58297 < 9.0); (i_58297 = (i_58297 + 1.0))) {
{
double a2_58298 = (M_PI * (0.12 + (0.095 * i_58297)));
(void)({ const Value t122505 = P15_58281; ({ const Value t122506[] = {({ const Value t122507[] = {({ const Value t122508[] = {Value((37.7 - (std::cos(a2_58298) * 9.0)))}; call(G.R_733, undefined, t122508, uint32_t(1)); }), ({ const Value t122509[] = {Value(((-33.0) + (std::sin(a2_58298) * 7.6)))}; call(G.R_733, undefined, t122509, uint32_t(1)); }), Value(0.42)}; call(G.ov4_741, undefined, t122507, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t122505, NM(116), SITE(77897), t122506, uint32_t(2)); }); });
}
} }
(void)({ const Value t122510 = P15_58281; ({ const Value t122511[] = {({ const Value t122512[] = {TX(8273)}; call(G.shut_739, undefined, t122512, uint32_t(1)); }), listed({Value(92.0), Value(102.0), Value(92.0)})}; invoke(t122510, NM(116), SITE(77898), t122511, uint32_t(2)); }); });
(void)({ const Value t122513 = P15_58281; ({ const Value t122514[] = {({ const Value t122515[] = {TX(8273)}; call(G.shut_739, undefined, t122515, uint32_t(1)); }), Value((-35.0)), Value((-28.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t122513, NM(127), SITE(77899), t122514, uint32_t(4)); }); });
for (Walk t122516(({ const Value t122518 = listed({Value(29.0), Value(37.6), Value(46.2)}); invoke(t122518, NM(71), SITE(77900), nullptr, uint32_t(0)); })); t122516.next();) { const Value t122517 = listOf(t122516.now()); Value i_58299 = element(t122517, 0.0); Value x_58300 = element(t122517, 1.0);
{
(void)({ const Value t122519 = P15_58281; ({ const Value t122520[] = {({ const Value t122521[] = {x_58300, Value((-41.0)), Value(2.1)}; call(G.ov4_741, undefined, t122521, uint32_t(3)); }), TX(70)}; invoke(t122519, NM(116), SITE(77901), t122520, uint32_t(2)); }); });
(void)({ const Value t122522 = P15_58281; ({ const Value t122523[] = {({ const Value t122524[] = {x_58300, Value((-41.0)), Value(1.9)}; call(G.ov4_741, undefined, t122524, uint32_t(3)); }), Value(0.7), TX(152), Value(0.95)}; invoke(t122522, NM(117), SITE(77902), t122523, uint32_t(4)); }); });
if (equal(i_58299, Value(1.0))) {
(void)({ const Value t122525 = P15_58281; ({ const Value t122526[] = {({ const Value t122527[] = {x_58300, Value((-41.0)), Value(1.1)}; call(G.ov4_741, undefined, t122527, uint32_t(3)); }), listed({Value(186.0), Value(40.0), Value(34.0)})}; invoke(t122525, NM(116), SITE(77903), t122526, uint32_t(2)); }); });
} else {
(void)({ const Value t122528 = P15_58281; ({ const Value t122529[] = {glue({TX(89), Value((num(x_58300) - 0.9)), TX(8274)}), Value(0.4), TX(152), Value(0.8)}; invoke(t122528, NM(117), SITE(77904), t122529, uint32_t(4)); }); });
}
}
}
Value B14_58289 = ({ const Value t122530[] = {TX(8275)}; call(G.shut_739, undefined, t122530, uint32_t(1)); });
(void)({ const Value t122531 = P15_58281; ({ const Value t122532[] = {B14_58289, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t122531, NM(116), SITE(77905), t122532, uint32_t(2)); }); });
(void)({ const Value t122533 = P15_58281; ({ const Value t122534[] = {B14_58289, Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t122533, NM(117), SITE(77906), t122534, uint32_t(4)); }); });
for (Walk t122535(listed({listed({Value(29.4), Value((-50.4)), Value(2.9)}), listed({Value(34.6), Value((-47.4)), Value(2.0)}), listed({Value(40.6), Value((-47.4)), Value(2.0)}), listed({Value(45.8), Value((-50.4)), Value(2.9)})})); t122535.next();) { const Value t122536 = listOf(t122535.now()); Value x_58301 = element(t122536, 0.0); Value y_58302 = element(t122536, 1.0); Value r4_58303 = element(t122536, 2.0);
{
(void)({ const Value t122537 = P15_58281; ({ const Value t122538[] = {({ const Value t122539[] = {x_58301, y_58302, r4_58303}; call(G.ov4_741, undefined, t122539, uint32_t(3)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t122537, NM(116), SITE(77907), t122538, uint32_t(2)); }); });
(void)({ const Value t122540 = P15_58281; ({ const Value t122541[] = {({ const Value t122542[] = {x_58301, y_58302, r4_58303}; call(G.ov4_741, undefined, t122542, uint32_t(3)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.8)}; invoke(t122540, NM(117), SITE(77908), t122541, uint32_t(4)); }); });
(void)({ const Value t122543 = P15_58281; ({ const Value t122544[] = {glue({TX(89), x_58301, TX(1), Value((num(y_58302) - (num(r4_58303) * 0.7))), TX(2726), Value((num(r4_58303) * 1.4))}), Value(0.8), listed({Value(14.0), Value(15.0), Value(16.0)}), Value(1.0)}; invoke(t122543, NM(117), SITE(77909), t122544, uint32_t(4)); }); });
}
}
(void)({ const Value t122545 = P15_58281; ({ const Value t122546[] = {({ const Value t122547[] = {Value(33.6), Value((-53.8)), Value(8.0), Value(2.0), Value(0.8)}; call(G.box4_742, undefined, t122547, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t122545, NM(116), SITE(77910), t122546, uint32_t(2)); }); });
(void)({ const Value t122548 = P15_58281; ({ const Value t122549[] = {({ const Value t122550[] = {TX(8276)}; call(G.shut_739, undefined, t122550, uint32_t(1)); }), Value((-92.0)), Value((-56.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t122548, NM(127), SITE(77911), t122549, uint32_t(4)); }); });
(void)({ const Value t122551 = P15_58281; ({ const Value t122552[] = {({ const Value t122553[] = {Value(33.0), Value((-78.0)), Value(9.6), Value(2.6), Value(0.5)}; call(G.box4_742, undefined, t122553, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t122551, NM(116), SITE(77912), t122552, uint32_t(2)); }); });
(void)({ const Value t122554 = P15_58281; ({ const Value t122555[] = {({ const Value t122556[] = {Value(39.6), Value((-84.0)), Value(2.6), Value(8.0), Value(0.5)}; call(G.box4_742, undefined, t122556, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t122554, NM(116), SITE(77913), t122555, uint32_t(2)); }); });
(void)({ const Value t122557 = P15_58281; ({ const Value t122558[] = {({ const Value t122559[] = {Value(36.4), Value((-78.0)), Value(2.2), Value(14.0)}; call(G.box4_742, undefined, t122559, uint32_t(4)); }), Value(36.4), Value(38.6), G.SHINE_754}; invoke(t122557, NM(131), SITE(77914), t122558, uint32_t(4)); }); });
(void)({ const Value t122560 = P15_58281; ({ const Value t122561[] = {({ const Value t122562[] = {TX(8277)}; call(G.shut_739, undefined, t122562, uint32_t(1)); }), Value(35.0), Value(40.0), G.SHINE_754}; invoke(t122560, NM(131), SITE(77915), t122561, uint32_t(4)); }); });
return undefined;
}
// rear 25763
Value w8732(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58308 = c[0]; 
(void)({ const Value t122594 = P15_58308; ({ const Value t122595[] = {({ const Value t122596[] = {Value((-60.0)), Value(16.0), Value(120.0), Value(14.0)}; call(G.box4_742, undefined, t122596, uint32_t(4)); }), TX(70)}; invoke(t122594, NM(116), SITE(77925), t122595, uint32_t(2)); }); });
(void)({ const Value t122597 = P15_58308; ({ const Value t122598[] = {Value(75.2), Value(29.3), Value(20.5)}; invoke(t122597, NM(150), SITE(77926), t122598, uint32_t(3)); }); });
(void)({ const Value t122599 = P15_58308; ({ const Value t122600[] = {({ const Value t122601[] = {Value((-30.0)), Value(17.0), Value(52.0), Value(7.0), Value(2.0)}; call(G.box4_742, undefined, t122601, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t122599, NM(116), SITE(77927), t122600, uint32_t(2)); }); });
(void)({ const Value t122602[] = {P15_58308, ({ const Value t122603[] = {G.E53r_759}; call(G.half_737, undefined, t122603, uint32_t(1)); }), Value(177.0), Value(24.0), Value(131.7), Value(84.0)}; call(G.paint_744, undefined, t122602, uint32_t(6)); });
(void)({ const Value t122604 = P15_58308; ({ const Value t122605[] = {({ const Value t122606[] = {TX(8284)}; call(G.shut_739, undefined, t122606, uint32_t(1)); }), TX(70), Value(0.6)}; invoke(t122604, NM(129), SITE(77928), t122605, uint32_t(3)); }); });
(void)({ const Value t122607 = P15_58308; ({ const Value t122608[] = {({ const Value t122609[] = {TX(8285)}; call(G.run2_740, undefined, t122609, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t122607, NM(128), SITE(77929), t122608, uint32_t(4)); }); });
(void)({ const Value t122610[] = {P15_58308, ({ const Value t122611[] = {TX(8286)}; call(G.half_737, undefined, t122611, uint32_t(1)); }), ({ const Value t122612[] = {TX(8287)}; call(G.half_737, undefined, t122612, uint32_t(1)); }), Value(93.0), Value(122.0)}; call(G.pane2_746, undefined, t122610, uint32_t(5)); });
(void)({ const Value t122613 = P15_58308; ({ const Value t122614[] = {({ const Value t122615[] = {TX(8288)}; call(G.half_737, undefined, t122615, uint32_t(1)); }), Value(118.0), Value(123.6), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.7)})})}; invoke(t122613, NM(127), SITE(77930), t122614, uint32_t(4)); }); });
(void)({ const Value t122616 = P15_58308; ({ const Value t122617[] = {({ const Value t122618[] = {TX(8289)}; call(G.shut_739, undefined, t122618, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t122616, NM(116), SITE(77931), t122617, uint32_t(3)); }); });
(void)({ const Value t122619 = P15_58308; ({ const Value t122620[] = {TX(8290), Value(1.2), TX(70)}; invoke(t122619, NM(117), SITE(77932), t122620, uint32_t(3)); }); });
(void)({ const Value t122621 = P15_58308; ({ const Value t122622[] = {({ const Value t122623[] = {Value(20.8), Value(91.0), Value(2.5), Value(2.1)}; call(G.ov4_741, undefined, t122623, uint32_t(4)); }), TX(70)}; invoke(t122621, NM(116), SITE(77933), t122622, uint32_t(2)); }); });
(void)({ const Value t122624 = P15_58308; ({ const Value t122625[] = {({ const Value t122626[] = {TX(8291)}; call(G.half_737, undefined, t122626, uint32_t(1)); }), TX(152)}; invoke(t122624, NM(116), SITE(77934), t122625, uint32_t(2)); }); });
(void)({ const Value t122627 = P15_58308; ({ const Value t122628[] = {({ const Value t122629[] = {TX(8292)}; call(G.half_737, undefined, t122629, uint32_t(1)); }), listed({Value(40.0), Value(66.0), Value(120.0)})}; invoke(t122627, NM(116), SITE(77935), t122628, uint32_t(2)); }); });
(void)({ const Value t122630 = P15_58308; ({ const Value t122631[] = {({ const Value t122632[] = {TX(8293)}; call(G.shut_739, undefined, t122632, uint32_t(1)); }), TX(281)}; invoke(t122630, NM(129), SITE(77936), t122631, uint32_t(2)); }); });
(void)({ const Value t122633 = P15_58308; ({ const Value t122634[] = {({ const Value t122635[] = {TX(8294)}; call(G.shut_739, undefined, t122635, uint32_t(1)); }), TX(70), Value(0.4)}; invoke(t122633, NM(129), SITE(77937), t122634, uint32_t(3)); }); });
(void)({ const Value t122636 = P15_58308; ({ const Value t122637[] = {({ const Value t122638[] = {TX(8295)}; call(G.half_737, undefined, t122638, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t122636, NM(116), SITE(77938), t122637, uint32_t(3)); }); });
Value W9_58309 = ({ const Value t122639[] = {TX(8296)}; call(G.half_737, undefined, t122639, uint32_t(1)); });
(void)({ const Value t122640 = P15_58308; ({ const Value t122641[] = {W9_58309}; invoke(t122640, NM(116), SITE(77939), t122641, uint32_t(1)); }); });
(void)({ const Value t122642 = P15_58308; ({ const Value t122643[] = {W9_58309, Value(122.6), Value(133.6), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(0.45), TX(281), Value(0.1)}), listed({Value(0.8), TX(113), Value(0.25)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t122642, NM(127), SITE(77940), t122643, uint32_t(4)); }); });
(void)({ const Value t122644 = P15_58308; ({ const Value t122645[] = {W9_58309, Value(0.4), TX(123), Value(0.7)}; invoke(t122644, NM(117), SITE(77941), t122645, uint32_t(4)); }); });
(void)({ const Value t122646 = P15_58308; ({ const Value t122647[] = {({ const Value t122648[] = {TX(8297)}; call(G.half_737, undefined, t122648, uint32_t(1)); }), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.26)}), listed({Value(0.7), TX(281), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t122646, NM(127), SITE(77942), t122647, uint32_t(4)); }); });
(void)({ const Value t122649 = P15_58308; ({ const Value t122650[] = {({ const Value t122651[] = {TX(8298)}; call(G.half_737, undefined, t122651, uint32_t(1)); }), Value(81.4), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t122649, NM(127), SITE(77943), t122650, uint32_t(4)); }); });
(void)({ const Value t122652 = P15_58308; ({ const Value t122653[] = {({ const Value t122654[] = {TX(8299)}; call(G.arch_738, undefined, t122654, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t122652, NM(117), SITE(77944), t122653, uint32_t(4)); }); });
Value H7_58310 = ({ const Value t122655[] = {Value((-36.6)), Value(64.2), Value(73.2), Value(15.4), Value(1.4)}; call(G.box4_742, undefined, t122655, uint32_t(5)); });
(void)({ const Value t122656 = P15_58308; ({ const Value t122657[] = {H7_58310}; invoke(t122656, NM(116), SITE(77945), t122657, uint32_t(1)); }); });
(void)({ const Value t122658 = P15_58308; ({ const Value t122659[] = {H7_58310, Value(64.0), Value(80.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(0.25), TX(281), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t122658, NM(127), SITE(77946), t122659, uint32_t(4)); }); });
(void)({ const Value t122660 = P15_58308; ({ const Value t122661[] = {H7_58310, Value(0.4), TX(123), Value(0.6)}; invoke(t122660, NM(117), SITE(77947), t122661, uint32_t(4)); }); });
(void)({ const Value t122662 = P15_58308; ({ const Value t122663[] = {({ const Value t122664[] = {Value((-35.2)), Value(65.6), Value(70.4), Value(12.6), Value(0.8)}; call(G.box4_742, undefined, t122664, uint32_t(5)); }), TX(1971), Value(0.55)}; invoke(t122662, NM(116), SITE(77948), t122663, uint32_t(3)); }); });
(void)({ const Value t122665 = P15_58308; ({ const Value t122666[] = {TX(144), ({ const Value t122667[] = {Value(29.6), Value(65.8), Value(5.0), Value(12.2), Value(0.5)}; call(G.box4_742, undefined, t122667, uint32_t(5)); }), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t122665, NM(133), SITE(77949), t122666, uint32_t(3)); }); });
for (Walk t122668(listed({Value(68.0), Value(70.4), Value(72.8), Value(75.2)})); t122668.next();) { Value y_58312 = t122668.now();
(void)({ const Value t122669 = P15_58308; ({ const Value t122670[] = {glue({TX(8300), y_58312, TX(8301)}), Value(0.25), TX(70), Value(0.3)}; invoke(t122669, NM(128), SITE(77950), t122670, uint32_t(4)); }); });
}
(void)({ const Value t122671 = P15_58308; ({ const Value t122672[] = {Value(0.0), Value(71.8), Value(52.0), Value(11.0)}; invoke(t122671, NM(136), SITE(77951), t122672, uint32_t(4)); }); });
(void)({ const Value t122673 = P15_58308; ({ const Value t122674[] = {({ const Value t122675[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box4_742, undefined, t122675, uint32_t(5)); }), TX(70)}; invoke(t122673, NM(116), SITE(77952), t122674, uint32_t(2)); }); });
(void)({ const Value t122676 = P15_58308; ({ const Value t122677[] = {({ const Value t122678[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box4_742, undefined, t122678, uint32_t(5)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t122676, NM(117), SITE(77953), t122677, uint32_t(4)); }); });
(void)({ const Value t122679 = P15_58308; ({ const Value t122680[] = {({ const Value t122681[] = {Value((-5.4)), Value(58.6), Value(8.0), Value(2.9), Value(0.5)}; call(G.box4_742, undefined, t122681, uint32_t(5)); }), listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t122679, NM(116), SITE(77954), t122680, uint32_t(2)); }); });
(void)({ const Value t122682 = P15_58308; ({ const Value t122683[] = {({ const Value t122684[] = {Value(4.8), Value(60.0), Value(1.0)}; call(G.ov4_741, undefined, t122684, uint32_t(3)); }), TX(152)}; invoke(t122682, NM(116), SITE(77955), t122683, uint32_t(2)); }); });
(void)({ const Value t122685 = P15_58308; ({ const Value t122686[] = {({ const Value t122687[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box4_742, undefined, t122687, uint32_t(5)); }), listed({Value(30.0), Value(58.0), Value(130.0)})}; invoke(t122685, NM(116), SITE(77956), t122686, uint32_t(2)); }); });
(void)({ const Value t122688 = P15_58308; ({ const Value t122689[] = {({ const Value t122690[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box4_742, undefined, t122690, uint32_t(5)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t122688, NM(117), SITE(77957), t122689, uint32_t(4)); }); });
(void)({ const Value t122691 = P15_58308; ({ const Value t122692[] = {({ const Value t122693[] = {TX(8302)}; call(G.shut_739, undefined, t122693, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t122691, NM(129), SITE(77958), t122692, uint32_t(3)); }); });
(void)({ const Value t122694 = P15_58308; ({ const Value t122695[] = {TX(279), ({ const Value t122696[] = {TX(8303)}; call(G.shut_739, undefined, t122696, uint32_t(1)); }), listed({Value(186.0), Value(34.0), Value(26.0)})}; invoke(t122694, NM(133), SITE(77959), t122695, uint32_t(3)); }); });
(void)({ const Value t122697 = P15_58308; ({ const Value t122698[] = {TX(143), ({ const Value t122699[] = {TX(8304)}; call(G.shut_739, undefined, t122699, uint32_t(1)); }), listed({Value(232.0), Value(78.0), Value(28.0)})}; invoke(t122697, NM(133), SITE(77960), t122698, uint32_t(3)); }); });
(void)({ const Value t122700 = P15_58308; ({ const Value t122701[] = {TX(60), ({ const Value t122702[] = {TX(8305)}; call(G.shut_739, undefined, t122702, uint32_t(1)); }), listed({Value(186.0), Value(24.0), Value(26.0)})}; invoke(t122700, NM(133), SITE(77961), t122701, uint32_t(3)); }); });
for (Walk t122703(listed({Value(58.0), Value(60.2), Value(62.4), Value(68.0), Value(70.2), Value(72.4), Value(77.4)})); t122703.next();) { Value y_58313 = t122703.now();
(void)({ const Value t122704 = P15_58308; ({ const Value t122705[] = {glue({TX(133), y_58313, TX(8306)}), Value(0.22), TX(70), Value(0.32)}; invoke(t122704, NM(128), SITE(77962), t122705, uint32_t(4)); }); });
}
(void)({ const Value t122706 = P15_58308; ({ const Value t122707[] = {({ const Value t122708[] = {TX(8307)}; call(G.shut_739, undefined, t122708, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t122706, NM(135), SITE(77963), t122707, uint32_t(4)); }); });
Value B14_58311 = ({ const Value t122709[] = {TX(8308)}; call(G.half_737, undefined, t122709, uint32_t(1)); });
(void)({ const Value t122710 = P15_58308; ({ const Value t122711[] = {B14_58311}; invoke(t122710, NM(116), SITE(77964), t122711, uint32_t(1)); }); });
(void)({ const Value t122712 = P15_58308; ({ const Value t122713[] = {B14_58311, Value(23.4), Value(55.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.53), TX(281), Value(0.55)}), listed({Value(0.55), TX(281), Value(0.16)}), listed({Value(0.88), TX(113), Value(0.06)}), listed({Value(0.9), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t122712, NM(127), SITE(77965), t122713, uint32_t(4)); }); });
(void)({ const Value t122714 = P15_58308; ({ const Value t122715[] = {({ const Value t122716[] = {TX(8309)}; call(G.arch_738, undefined, t122716, uint32_t(1)); }), Value(0.6), TX(123), Value(0.95)}; invoke(t122714, NM(117), SITE(77966), t122715, uint32_t(4)); }); });
(void)({ const Value t122717 = P15_58308; ({ const Value t122718[] = {({ const Value t122719[] = {TX(8310)}; call(G.arch_738, undefined, t122719, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t122717, NM(117), SITE(77967), t122718, uint32_t(4)); }); });
(void)({ const Value t122720 = P15_58308; ({ const Value t122721[] = {({ const Value t122722[] = {TX(8311)}; call(G.run2_740, undefined, t122722, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t122720, NM(128), SITE(77968), t122721, uint32_t(4)); }); });
(void)({ const Value t122723 = P15_58308; ({ const Value t122724[] = {({ const Value t122725[] = {TX(8312)}; call(G.half_737, undefined, t122725, uint32_t(1)); }), TX(70)}; invoke(t122723, NM(116), SITE(77969), t122724, uint32_t(2)); }); });
(void)({ const Value t122726 = P15_58308; ({ const Value t122727[] = {TX(8313), Value(1.2), TX(281)}; invoke(t122726, NM(117), SITE(77970), t122727, uint32_t(3)); }); });
(void)({ const Value t122728 = P15_58308; ({ const Value t122729[] = {({ const Value t122730[] = {TX(8314)}; call(G.shut_739, undefined, t122730, uint32_t(1)); }), TX(70)}; invoke(t122728, NM(116), SITE(77971), t122729, uint32_t(2)); }); });
(void)({ const Value t122731 = P15_58308; ({ const Value t122732[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3), Value(false)}; invoke(t122731, NM(153), SITE(77972), t122732, uint32_t(5)); }); });
(void)({ const Value t122733 = P15_58308; ({ const Value t122734[] = {({ const Value t122735[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3)}; call(G.ov4_741, undefined, t122735, uint32_t(4)); }), Value(0.5), TX(152), Value(0.9)}; invoke(t122733, NM(117), SITE(77973), t122734, uint32_t(4)); }); });
(void)({ const Value t122736 = P15_58308; ({ const Value t122737[] = {({ const Value t122738[] = {TX(8315)}; call(G.run2_740, undefined, t122738, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t122736, NM(128), SITE(77974), t122737, uint32_t(4)); }); });
(void)({ const Value t122739 = P15_58308; ({ const Value t122740[] = {({ const Value t122741[] = {TX(8316)}; call(G.shut_739, undefined, t122741, uint32_t(1)); }), Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t122739, NM(135), SITE(77975), t122740, uint32_t(4)); }); });
(void)({ const Value t122742 = P15_58308; ({ const Value t122743[] = {({ const Value t122744[] = {TX(8317)}; call(G.run2_740, undefined, t122744, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t122742, NM(128), SITE(77976), t122743, uint32_t(4)); }); });
return undefined;
}
// dash 26849
Value w8771(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58477 = c[0]; 
(void)({ const Value t124941 = P15_58477; ({ const Value t124942[] = {({ const Value t124943[] = {Value(22.0), Value(21.0), Value(18.0), Value(7.0), Value(2.0)}; call(G.box4_742, undefined, t124943, uint32_t(5)); }), TX(70)}; invoke(t124941, NM(116), SITE(78693), t124942, uint32_t(2)); }); });
(void)({ const Value t124944 = P15_58477; ({ const Value t124945[] = {({ const Value t124946[] = {Value(23.2), Value(22.2), Value(15.6), Value(4.6), Value(1.2)}; call(G.box4_742, undefined, t124946, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t124944, NM(127), SITE(78694), t124945, uint32_t(4)); }); });
(void)({ const Value t124947 = P15_58477; ({ const Value t124948[] = {({ const Value t124949[] = {Value(29.8), Value(27.0), Value(2.4), Value(22.0)}; call(G.box4_742, undefined, t124949, uint32_t(4)); }), TX(70)}; invoke(t124947, NM(116), SITE(78695), t124948, uint32_t(2)); }); });
(void)({ const Value t124950 = P15_58477; ({ const Value t124951[] = {({ const Value t124952[] = {TX(8761)}; call(G.shut_739, undefined, t124952, uint32_t(1)); }), Value((-60.0)), Value((-23.6)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(0.8), listed({Value(58.0), Value(61.0), Value(64.0)})}), listed({Value(1.0), listed({Value(72.0), Value(76.0), Value(79.0)})})})}; invoke(t124950, NM(127), SITE(78696), t124951, uint32_t(4)); }); });
(void)({ const Value t124953 = P15_58477; ({ const Value t124954[] = {({ const Value t124955[] = {TX(8762)}; call(G.shut_739, undefined, t124955, uint32_t(1)); }), Value((-29.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t124953, NM(127), SITE(78697), t124954, uint32_t(4)); }); });
(void)({ const Value t124956 = P15_58477; ({ const Value t124957[] = {({ const Value t124958[] = {TX(8763)}; call(G.shut_739, undefined, t124958, uint32_t(1)); }), Value((-62.0)), Value((-42.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(46.0), Value(36.0)})}), listed({Value(0.7), listed({Value(44.0), Value(35.0), Value(28.0)})}), listed({Value(1.0), listed({Value(20.0), Value(18.0), Value(17.0)})})})}; invoke(t124956, NM(127), SITE(78698), t124957, uint32_t(4)); }); });
(void)({ const Value t124959 = P15_58477; ({ const Value t124960[] = {({ const Value t124961[] = {TX(8764)}; call(G.shut_739, undefined, t124961, uint32_t(1)); }), Value((-54.0)), Value((-49.0)), listed({listed({Value(0.0), listed({Value(76.0), Value(60.0), Value(46.0)})}), listed({Value(1.0), listed({Value(116.0), Value(94.0), Value(72.0)})})})}; invoke(t124959, NM(127), SITE(78699), t124960, uint32_t(4)); }); });
(void)({ const Value t124962 = P15_58477; ({ const Value t124963[] = {({ const Value t124964[] = {TX(8765)}; call(G.shut_739, undefined, t124964, uint32_t(1)); }), Value((-37.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t124962, NM(127), SITE(78700), t124963, uint32_t(4)); }); });
(void)({ const Value t124965 = P15_58477; ({ const Value t124966[] = {({ const Value t124967[] = {TX(8766)}; call(G.run2_740, undefined, t124967, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.5)}; invoke(t124965, NM(117), SITE(78701), t124966, uint32_t(4)); }); });
(void)({ const Value t124968 = P15_58477; ({ const Value t124969[] = {({ const Value t124970[] = {TX(8767)}; call(G.shut_739, undefined, t124970, uint32_t(1)); }), Value((-42.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(0.7), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t124968, NM(127), SITE(78702), t124969, uint32_t(4)); }); });
(void)({ const Value t124971 = P15_58477; ({ const Value t124972[] = {({ const Value t124973[] = {Value((-22.6)), Value((-31.6)), Value(1.7)}; call(G.ov4_741, undefined, t124973, uint32_t(3)); }), TX(70)}; invoke(t124971, NM(116), SITE(78703), t124972, uint32_t(2)); }); });
(void)({ const Value t124974 = P15_58477; ({ const Value t124975[] = {({ const Value t124976[] = {Value((-22.6)), Value((-31.6)), Value(1.2)}; call(G.ov4_741, undefined, t124976, uint32_t(3)); }), TX(149)}; invoke(t124974, NM(116), SITE(78704), t124975, uint32_t(2)); }); });
for (Walk t124977(listed({Value((-28.4)), Value((-34.4))})); t124977.next();) { Value x_58478 = t124977.now();
{
(void)({ const Value t124978 = P15_58477; ({ const Value t124979[] = {({ const Value t124980[] = {x_58478, Value((-32.0)), Value(2.0)}; call(G.ov4_741, undefined, t124980, uint32_t(3)); }), TX(70)}; invoke(t124978, NM(116), SITE(78705), t124979, uint32_t(2)); }); });
(void)({ const Value t124981 = P15_58477; ({ const Value t124982[] = {({ const Value t124983[] = {x_58478, Value((-32.0)), Value(1.5)}; call(G.ov4_741, undefined, t124983, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t124981, NM(116), SITE(78706), t124982, uint32_t(2)); }); });
}
}
(void)({ const Value t124984 = P15_58477; ({ const Value t124985[] = {({ const Value t124986[] = {Value(22.6), Value((-31.6)), Value(1.7)}; call(G.ov4_741, undefined, t124986, uint32_t(3)); }), TX(70)}; invoke(t124984, NM(116), SITE(78707), t124985, uint32_t(2)); }); });
(void)({ const Value t124987 = P15_58477; ({ const Value t124988[] = {({ const Value t124989[] = {Value(22.6), Value((-31.6)), Value(1.2)}; call(G.ov4_741, undefined, t124989, uint32_t(3)); }), listed({Value(44.0), Value(96.0), Value(60.0)})}; invoke(t124987, NM(116), SITE(78708), t124988, uint32_t(2)); }); });
for (Walk t124990(listed({Value((-54.0)), Value((-44.0))})); t124990.next();) { Value x_58479 = t124990.now();
{
(void)({ const Value t124991 = P15_58477; ({ const Value t124992[] = {({ const Value t124993[] = {x_58479, Value((-32.6)), Value(3.9)}; call(G.ov4_741, undefined, t124993, uint32_t(3)); }), TX(128)}; invoke(t124991, NM(116), SITE(78709), t124992, uint32_t(2)); }); });
(void)({ const Value t124994 = P15_58477; ({ const Value t124995[] = {({ const Value t124996[] = {x_58479, Value((-32.6)), Value(3.9)}; call(G.ov4_741, undefined, t124996, uint32_t(3)); }), Value((-36.6)), Value((-28.6)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t124994, NM(127), SITE(78710), t124995, uint32_t(4)); }); });
(void)({ const Value t124997 = P15_58477; ({ const Value t124998[] = {({ const Value t124999[] = {x_58479, Value((-32.6)), Value(3.9)}; call(G.ov4_741, undefined, t124999, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t124997, NM(117), SITE(78711), t124998, uint32_t(4)); }); });
(void)({ const Value t125000 = P15_58477; ({ const Value t125001[] = {({ const Value t125002[] = {x_58479, Value((-32.6)), Value(2.2)}; call(G.ov4_741, undefined, t125002, uint32_t(3)); }), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t125000, NM(117), SITE(78712), t125001, uint32_t(4)); }); });
}
}
(void)({ const Value t125003 = P15_58477; ({ const Value t125004[] = {({ const Value t125005[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t125005, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t125003, NM(116), SITE(78713), t125004, uint32_t(2)); }); });
(void)({ const Value t125006 = P15_58477; ({ const Value t125007[] = {({ const Value t125008[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t125008, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t125006, NM(117), SITE(78714), t125007, uint32_t(4)); }); });
for (Walk t125009(listed({Value(47.0), Value(61.0)})); t125009.next();) { Value x_58480 = t125009.now();
(void)({ const Value t125010 = P15_58477; ({ const Value t125011[] = {({ const Value t125012[] = {x_58480, Value((-40.0)), Value(1.5)}; call(G.ov4_741, undefined, t125012, uint32_t(3)); }), TX(152), Value(0.7)}; invoke(t125010, NM(116), SITE(78715), t125011, uint32_t(3)); }); });
}
(void)({ const Value t125013 = P15_58477; ({ const Value t125014[] = {({ const Value t125015[] = {Value(50.0), Value((-41.2)), Value(8.0), Value(2.4)}; call(G.box4_742, undefined, t125015, uint32_t(4)); }), listed({Value(52.0), Value(66.0), Value(58.0)}), Value(0.8)}; invoke(t125013, NM(116), SITE(78716), t125014, uint32_t(3)); }); });
return undefined;
}
// on 29788
Value w8922(const Call& c) { (void)c;     Value P15_59219 = c[0]; Value kind3_59220 = c[1]; 
return Value((equal(get(get(P15_59219, NM(171), SITE(80325)), NM(66), SITE(80326)), TX(8183)) || less(({ const Value t129163 = ({ Value t129161; t129161 = ({ const Value t129162 = get(get(P15_59219, NM(171), SITE(80327)), NM(66), SITE(80328)); if (t129162.none()) goto L129160; element(t129162, kind3_59220); }); L129160: t129161; }); truthy(t129163) ? t129163 : Value(0.0); }), Value(0.3), 1)));
}
// dash 34586
Value w9113(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60427 = c[0]; 
(void)({ const Value t137738 = P15_60427; ({ const Value t137739[] = {TX(11187), listed({Value(17.0), Value(18.0), Value(20.0)})}; invoke(t137738, NM(116), SITE(83554), t137739, uint32_t(2)); }); });
Value A3_60428 = ({ const Value t137740[] = {TX(11188)}; call(G.shut_739, undefined, t137740, uint32_t(1)); });
(void)({ const Value t137741 = P15_60427; ({ const Value t137742[] = {A3_60428, listed({Value(104.0), Value(111.0), Value(116.0)})}; invoke(t137741, NM(116), SITE(83555), t137742, uint32_t(2)); }); });
(void)({ const Value t137743 = P15_60427; ({ const Value t137744[] = {A3_60428, Value((-70.0)), Value((-40.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t137743, NM(127), SITE(83556), t137744, uint32_t(4)); }); });
{ double x_60432 = (-108.0);
for (; (x_60432 < (-72.0)); (void)(x_60432 = (x_60432 + 5.0))) {
(void)({ const Value t137746 = P15_60427; ({ const Value t137747[] = {({ const Value t137748[] = {Value(x_60432), Value(((-42.6) + ((x_60432 + 108.0) * 0.06))), Value(0.5)}; call(G.ov4_741, undefined, t137748, uint32_t(3)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t137746, NM(116), SITE(83557), t137747, uint32_t(2)); }); });
} }
Value Z7_60429 = ({ const Value t137749[] = {Value((-98.0)), Value((-58.0)), Value(40.0), Value(10.0), Value(4.8)}; call(G.box4_742, undefined, t137749, uint32_t(5)); });
(void)({ const Value t137750 = P15_60427; ({ const Value t137751[] = {Z7_60429, listed({Value(168.0), Value(34.0), Value(28.0)})}; invoke(t137750, NM(116), SITE(83558), t137751, uint32_t(2)); }); });
(void)({ const Value t137752 = P15_60427; ({ const Value t137753[] = {Z7_60429, Value((-58.0)), Value((-48.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(92), Value(0.05)}), listed({Value(0.8), TX(92), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.0)})})}; invoke(t137752, NM(127), SITE(83559), t137753, uint32_t(4)); }); });
(void)({ const Value t137754 = P15_60427; ({ const Value t137755[] = {({ const Value t137756[] = {Value((-60.0)), Value((-55.6)), Value(5.0), Value(5.2), Value(1.0)}; call(G.box4_742, undefined, t137756, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t137754, NM(116), SITE(83560), t137755, uint32_t(2)); }); });
for (Walk t137757(listed({Value((-90.0)), Value((-68.0))})); t137757.next();) { Value x_60433 = t137757.now();
(void)({ const Value t137758 = P15_60427; ({ const Value t137759[] = {({ const Value t137760[] = {x_60433, Value((-58.6)), Value(2.4), Value(11.0), Value(0.3)}; call(G.box4_742, undefined, t137760, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t137758, NM(116), SITE(83561), t137759, uint32_t(2)); }); });
}
(void)({ const Value t137761 = P15_60427; ({ const Value t137762[] = {TX(11189), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t137761, NM(116), SITE(83562), t137762, uint32_t(2)); }); });
Value H7_60430 = ({ const Value t137763[] = {TX(11190)}; call(G.shut_739, undefined, t137763, uint32_t(1)); });
(void)({ const Value t137764 = P15_60427; ({ const Value t137765[] = {H7_60430, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t137764, NM(116), SITE(83563), t137765, uint32_t(2)); }); });
(void)({ const Value t137766 = P15_60427; ({ const Value t137767[] = {H7_60430, Value((-41.0)), Value((-20.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)})})}; invoke(t137766, NM(127), SITE(83564), t137767, uint32_t(4)); }); });
(void)({ const Value t137768 = P15_60427; ({ const Value t137769[] = {({ const Value t137770[] = {TX(11191)}; call(G.run2_740, undefined, t137770, uint32_t(1)); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t137768, NM(117), SITE(83565), t137769, uint32_t(4)); }); });
Value R6_60431 = ({ const Value t137771[] = {TX(11192)}; call(G.shut_739, undefined, t137771, uint32_t(1)); });
(void)({ const Value t137772 = P15_60427; ({ const Value t137773[] = {R6_60431, listed({Value(38.0), Value(38.0), Value(40.0)})}; invoke(t137772, NM(116), SITE(83566), t137773, uint32_t(2)); }); });
(void)({ const Value t137774 = P15_60427; ({ const Value t137775[] = {R6_60431, Value((-24.0)), Value((-15.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.7), listed({Value(78.0), Value(78.0), Value(81.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(118.0), Value(119.0), Value(122.0)}), Value(0.6)})})}; invoke(t137774, NM(127), SITE(83567), t137775, uint32_t(4)); }); });
(void)({ const Value t137776[] = {P15_60427, Value((-46.4)), Value((-23.2)), Value(1.5), listed({Value(214.0), Value(218.0), Value(214.0)})}; call(G.bulb_911, undefined, t137776, uint32_t(5)); });
(void)({ const Value t137777[] = {P15_60427, Value((-31.6)), Value((-23.4)), Value(1.5), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_911, undefined, t137777, uint32_t(5)); });
(void)({ const Value t137778[] = {P15_60427, Value((-31.4)), Value((-32.8)), Value(1.4), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_911, undefined, t137778, uint32_t(5)); });
(void)({ const Value t137779[] = {P15_60427, Value((-13.0)), Value((-34.4)), Value(1.5), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t137779, uint32_t(5)); });
(void)({ const Value t137780[] = {P15_60427, Value(17.8), Value((-21.8)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t137780, uint32_t(5)); });
(void)({ const Value t137781[] = {P15_60427, Value((-62.6)), Value((-25.0)), Value(1.4), listed({Value(176.0), Value(34.0), Value(30.0)})}; call(G.bulb_911, undefined, t137781, uint32_t(5)); });
(void)({ const Value t137782 = P15_60427; ({ const Value t137783[] = {({ const Value t137784[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov4_741, undefined, t137784, uint32_t(3)); }), listed({Value(196.0), Value(32.0), Value(28.0)})}; invoke(t137782, NM(116), SITE(83568), t137783, uint32_t(2)); }); });
(void)({ const Value t137785 = P15_60427; ({ const Value t137786[] = {({ const Value t137787[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov4_741, undefined, t137787, uint32_t(3)); }), Value((-38.0)), Value((-33.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t137785, NM(127), SITE(83569), t137786, uint32_t(4)); }); });
(void)({ const Value t137788 = P15_60427; ({ const Value t137789[] = {({ const Value t137790[] = {Value((-38.6)), Value((-35.2)), Value(2.1)}; call(G.ov4_741, undefined, t137790, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t137788, NM(116), SITE(83570), t137789, uint32_t(2)); }); });
(void)({ const Value t137791 = P15_60427; ({ const Value t137792[] = {({ const Value t137793[] = {Value((-38.6)), Value((-35.2)), Value(1.0)}; call(G.ov4_741, undefined, t137793, uint32_t(3)); }), TX(70)}; invoke(t137791, NM(116), SITE(83571), t137792, uint32_t(2)); }); });
(void)({ const Value t137794 = P15_60427; ({ const Value t137795[] = {({ const Value t137796[] = {TX(11193)}; call(G.shut_739, undefined, t137796, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t137794, NM(116), SITE(83572), t137795, uint32_t(2)); }); });
for (Walk t137797(listed({Value((-60.0)), Value((-56.4))})); t137797.next();) { Value x_60434 = t137797.now();
(void)({ const Value t137798[] = {P15_60427, x_60434, Value((-33.6))}; call(G.flick_912, undefined, t137798, uint32_t(3)); });
}
(void)({ const Value t137799[] = {P15_60427, Value((-24.6)), Value((-36.6))}; call(G.flick_912, undefined, t137799, uint32_t(3)); });
(void)({ const Value t137800[] = {P15_60427, Value((-20.6)), Value((-36.8))}; call(G.flick_912, undefined, t137800, uint32_t(3)); });
for (Walk t137801(listed({listed({Value((-46.4)), Value((-20.6)), Value(6.0)}), listed({Value((-31.6)), Value((-20.8)), Value(7.0)}), listed({Value((-53.6)), Value((-30.8)), Value(6.0)}), listed({Value((-39.4)), Value((-30.9)), Value(5.4)}), listed({Value((-31.4)), Value((-30.6)), Value(5.0)}), listed({Value((-60.0)), Value((-37.4)), Value(7.0)}), listed({Value((-13.0)), Value((-37.0)), Value(6.0)})})); t137801.next();) { const Value t137802 = listOf(t137801.now()); Value x_60435 = element(t137802, 0.0); Value y_60436 = element(t137802, 1.0); Value w_60437 = element(t137802, 2.0);
{
(void)({ const Value t137803 = P15_60427; ({ const Value t137804[] = {({ const Value t137805[] = {Value((num(x_60435) - (num(w_60437) / 2.0))), Value((num(y_60436) - 0.6)), w_60437, Value(1.2), Value(0.2)}; call(G.box4_742, undefined, t137805, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t137803, NM(116), SITE(83573), t137804, uint32_t(2)); }); });
(void)({ const Value t137806 = P15_60427; ({ const Value t137807[] = {glue({TX(89), Value(((num(x_60435) - (num(w_60437) / 2.0)) + 0.8)), TX(1), y_60436, TX(7341), Value((num(add(x_60435, Value((num(w_60437) / 2.0)))) - 0.8))}), Value(0.5), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.75)}; invoke(t137806, NM(117), SITE(83574), t137807, uint32_t(4)); }); });
}
}
(void)({ const Value t137808[] = {P15_60427, listed({listed({Value((-76.0)), Value((-22.6))}), listed({Value((-68.6)), Value((-38.4))}), listed({Value(18.0), Value((-39.4))}), listed({Value(37.0), Value((-36.0))})})}; call(G.screws_910, undefined, t137808, uint32_t(2)); });
(void)({ const Value t137809 = P15_60427; ({ const Value t137810[] = {({ const Value t137811[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov4_741, undefined, t137811, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t137809, NM(116), SITE(83575), t137810, uint32_t(2)); }); });
(void)({ const Value t137812 = P15_60427; ({ const Value t137813[] = {({ const Value t137814[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov4_741, undefined, t137814, uint32_t(3)); }), Value((-48.4)), Value((-41.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t137812, NM(127), SITE(83576), t137813, uint32_t(4)); }); });
(void)({ const Value t137815 = P15_60427; ({ const Value t137816[] = {({ const Value t137817[] = {Value((-17.0)), Value((-45.0)), Value(1.7)}; call(G.ov4_741, undefined, t137817, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t137815, NM(116), SITE(83577), t137816, uint32_t(2)); }); });
(void)({ const Value t137818 = P15_60427; ({ const Value t137819[] = {TX(11194), Value(0.7), listed({Value(214.0), Value(60.0), Value(40.0)})}; invoke(t137818, NM(117), SITE(83578), t137819, uint32_t(3)); }); });
(void)({ const Value t137820 = P15_60427; ({ const Value t137821[] = {TX(11195), Value(2.0), listed({Value(168.0), Value(134.0), Value(70.0)}), Value(1.0)}; invoke(t137820, NM(117), SITE(83579), t137821, uint32_t(4)); }); });
(void)({ const Value t137822 = P15_60427; ({ const Value t137823[] = {TX(11196), Value(0.5), TX(92), Value(0.3)}; invoke(t137822, NM(117), SITE(83580), t137823, uint32_t(4)); }); });
(void)({ const Value t137824 = P15_60427; ({ const Value t137825[] = {({ const Value t137826[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov4_741, undefined, t137826, uint32_t(3)); }), TX(70)}; invoke(t137824, NM(116), SITE(83581), t137825, uint32_t(2)); }); });
(void)({ const Value t137827 = P15_60427; ({ const Value t137828[] = {({ const Value t137829[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov4_741, undefined, t137829, uint32_t(3)); }), Value((-50.0)), Value((-44.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t137827, NM(127), SITE(83582), t137828, uint32_t(4)); }); });
(void)({ const Value t137830 = P15_60427; ({ const Value t137831[] = {TX(11197), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t137830, NM(117), SITE(83583), t137831, uint32_t(3)); }); });
return undefined;
}
// gap 35065
Value w9129(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60571 = c[0]; Value L5_60572 = c[1]; Value X_60573 = c[2]; Value t138568 = c[3]; if (t138568.undef()) t138568 = Value(object()); const Value t138569 = t138568; needObject(t138569); Value t138570 = get(t138569, NM(2881), SITE(83848)); if (t138570.undef()) t138570 = Value(0.8); Value f0_60574 = t138570; Value t138571 = get(t138569, NM(2882), SITE(83849)); if (t138571.undef()) t138571 = Value(0.74); Value f1_60575 = t138571; Value t138572 = get(t138569, NM(549), SITE(83850)); if (t138572.undef()) t138572 = Value(10.0); Value e_60576 = t138572; Value t138573 = get(t138569, NM(61), SITE(83851)); if (t138573.undef()) t138573 = Value(14.0); Value r4_60577 = t138573; Value t138574 = get(t138569, NM(1965), SITE(83852)); if (t138574.undef()) t138574 = Value(4.0); Value bow4_60578 = t138574; Value t138575 = get(t138569, NM(8), SITE(83853)); if (t138575.undef()) t138575 = Value(0.0); Value y_60579 = t138575; Value t138576 = get(t138569, NM(4), SITE(83854)); if (t138576.undef()) t138576 = Value(0.7); Value w_60580 = t138576; Value t138577 = get(t138569, NM(60), SITE(83855)); if (t138577.undef()) t138577 = Value(0.85); Value a2_60581 = t138577; 
double y12_60582 = (num(L5_60572) - num(e_60576)); double x02_60583 = (num(({ const Value t138578[] = {add(y_60579, Value(2.0))}; call(X_60573, undefined, t138578, uint32_t(1)); })) * num(f0_60574)); double x12_60584 = (num(({ const Value t138579[] = {Value((y12_60582 - num(r4_60577)))}; call(X_60573, undefined, t138579, uint32_t(1)); })) * num(f1_60575));
(void)({ const Value t138580 = P15_60571; ({ const Value t138581[] = {glue({TX(89), ({ const Value t138582[] = {Value(x02_60583)}; call(G.N3_922, undefined, t138582, uint32_t(1)); }), TX(1), y_60579, TX(124), ({ const Value t138583[] = {Value(x02_60583)}; call(G.N3_922, undefined, t138583, uint32_t(1)); }), TX(1), ({ const Value t138584[] = {add(y_60579, Value(((y12_60582 - num(y_60579)) * 0.4)))}; call(G.N3_922, undefined, t138584, uint32_t(1)); }), TX(67), ({ const Value t138585[] = {Value((x12_60584 * 1.01))}; call(G.N3_922, undefined, t138585, uint32_t(1)); }), TX(1), ({ const Value t138586[] = {Value((y12_60582 - (num(r4_60577) * 2.4)))}; call(G.N3_922, undefined, t138586, uint32_t(1)); }), TX(67), ({ const Value t138587[] = {Value(x12_60584)}; call(G.N3_922, undefined, t138587, uint32_t(1)); }), TX(1), ({ const Value t138588[] = {Value((y12_60582 - num(r4_60577)))}; call(G.N3_922, undefined, t138588, uint32_t(1)); }), TX(90), ({ const Value t138589[] = {Value((x12_60584 * 0.985))}; call(G.N3_922, undefined, t138589, uint32_t(1)); }), TX(1), ({ const Value t138590[] = {Value((y12_60582 - 1.0))}; call(G.N3_922, undefined, t138590, uint32_t(1)); }), TX(67), ({ const Value t138591[] = {Value((x12_60584 - num(r4_60577)))}; call(G.N3_922, undefined, t138591, uint32_t(1)); }), TX(1), ({ const Value t138592[] = {Value(y12_60582)}; call(G.N3_922, undefined, t138592, uint32_t(1)); }), TX(90), ({ const Value t138593[] = {Value((x12_60584 * 0.4))}; call(G.N3_922, undefined, t138593, uint32_t(1)); }), TX(1), ({ const Value t138594[] = {add(Value(y12_60582), bow4_60578)}; call(G.N3_922, undefined, t138594, uint32_t(1)); }), TX(160), ({ const Value t138595[] = {add(Value(y12_60582), bow4_60578)}; call(G.N3_922, undefined, t138595, uint32_t(1)); })}), w_60580, TX(70), a2_60581}; invoke(t138580, NM(128), SITE(83856), t138581, uint32_t(4)); }); });
if (truthy(get(get(P15_60571, NM(171), SITE(83857)), NM(655), SITE(83858)))) {
{
double b_60585 = (num(w_60580) * 0.75);
(void)({ const Value t138596 = P15_60571; ({ const Value t138597[] = {glue({TX(89), ({ const Value t138598[] = {Value((x02_60583 - b_60585))}; call(G.N3_922, undefined, t138598, uint32_t(1)); }), TX(1), y_60579, TX(124), ({ const Value t138599[] = {Value((x02_60583 - b_60585))}; call(G.N3_922, undefined, t138599, uint32_t(1)); }), TX(1), ({ const Value t138600[] = {add(y_60579, Value(((y12_60582 - num(y_60579)) * 0.4)))}; call(G.N3_922, undefined, t138600, uint32_t(1)); }), TX(67), ({ const Value t138601[] = {Value(((x12_60584 * 1.01) - b_60585))}; call(G.N3_922, undefined, t138601, uint32_t(1)); }), TX(1), ({ const Value t138602[] = {Value((y12_60582 - (num(r4_60577) * 2.4)))}; call(G.N3_922, undefined, t138602, uint32_t(1)); }), TX(67), ({ const Value t138603[] = {Value((x12_60584 - b_60585))}; call(G.N3_922, undefined, t138603, uint32_t(1)); }), TX(1), ({ const Value t138604[] = {Value((y12_60582 - num(r4_60577)))}; call(G.N3_922, undefined, t138604, uint32_t(1)); }), TX(90), ({ const Value t138605[] = {Value(((x12_60584 * 0.985) - b_60585))}; call(G.N3_922, undefined, t138605, uint32_t(1)); }), TX(1), ({ const Value t138606[] = {Value(((y12_60582 - 1.0) - b_60585))}; call(G.N3_922, undefined, t138606, uint32_t(1)); }), TX(67), ({ const Value t138607[] = {Value((x12_60584 - num(r4_60577)))}; call(G.N3_922, undefined, t138607, uint32_t(1)); }), TX(1), ({ const Value t138608[] = {Value((y12_60582 - b_60585))}; call(G.N3_922, undefined, t138608, uint32_t(1)); }), TX(90), ({ const Value t138609[] = {Value((x12_60584 * 0.4))}; call(G.N3_922, undefined, t138609, uint32_t(1)); }), TX(1), ({ const Value t138610[] = {Value((num(add(Value(y12_60582), bow4_60578)) - b_60585))}; call(G.N3_922, undefined, t138610, uint32_t(1)); }), TX(160), ({ const Value t138611[] = {Value((num(add(Value(y12_60582), bow4_60578)) - b_60585))}; call(G.N3_922, undefined, t138611, uint32_t(1)); })}), Value(0.3), TX(92), Value((truthy(({ const Value t138612[] = {P15_60571}; call(G.pale_927, undefined, t138612, uint32_t(1)); })) ? 0.5 : 0.26))}; invoke(t138596, NM(128), SITE(83859), t138597, uint32_t(4)); }); });
}
}
return listed({Value(x12_60584), Value(y12_60582)});
}
// draw 35406
Value w9177(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60843 = c[0]; Value L5_60844 = c[1]; Value X_60845 = c[2]; 
const Value t139181 = listOf(({ const Value t139180[] = {P15_60843, L5_60844, X_60845, made(SHAPE(1477), {Value(0.88), Value(0.8), Value(7.0), Value(9.0), Value(5.0)})}; call(G.gap_926, undefined, t139180, uint32_t(4)); })); Value x_60846 = element(t139181, 0.0); Value y_60847 = element(t139181, 1.0);
(void)({ const Value t139182[] = {P15_60843, ({ const Value t139183[] = {Value((num(x_60846) * 0.84)), Value(0.0), Value((num(x_60846) * 0.36)), Value((num(y_60847) - 2.0))}; call(G.between_937, undefined, t139183, uint32_t(4)); }), Value(0.0), y_60847, Value(0.08)}; call(G.raise_929, undefined, t139182, uint32_t(5)); });
(void)({ const Value t139184[] = {P15_60843, ({ const Value t139185[] = {Value((num(x_60846) * 0.84)), Value(0.0), Value((num(x_60846) * 0.36)), Value((num(y_60847) - 2.0))}; call(G.two3_935, undefined, t139185, uint32_t(4)); }), Value(0.34)}; call(G.fold_928, undefined, t139184, uint32_t(3)); });
for (Walk t139186(listed({Value((-1.0)), Value(1.0)})); t139186.next();) { Value s2_60848 = t139186.now();
(void)({ const Value t139187[] = {P15_60843, listed({listed({Value(((num(s2_60848) * num(x_60846)) * 0.05)), Value((num(L5_60844) * 0.42))}), listed({Value(((num(s2_60848) * num(x_60846)) * 0.46)), Value((num(L5_60844) * 0.36))}), listed({Value(((num(s2_60848) * num(x_60846)) * 0.4)), Value((num(L5_60844) * 0.56))}), listed({Value(((num(s2_60848) * num(x_60846)) * 0.05)), Value((num(L5_60844) * 0.6))})}), made(SHAPE(1496), {Value(1.0), Value(2.0), Value(2.2)})}; call(G.hole3_930, undefined, t139187, uint32_t(3)); });
}
(void)({ const Value t139188[] = {P15_60843, listed({listed({Value((num(x_60846) * 0.6)), Value((num(L5_60844) * 0.5))}), listed({Value((num(x_60846) * 0.8)), Value((num(L5_60844) * 0.42))}), listed({Value((num(x_60846) * 0.76)), Value((num(L5_60844) * 0.56))})}), made(SHAPE(1497), {Value(1.0), Value(0.3)})}; call(G.hole3_930, undefined, t139188, uint32_t(3)); });
return undefined;
}
// draw 35483
Value w9189(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60902 = c[0]; Value L5_60903 = c[1]; Value X_60904 = c[2]; 
const Value t139322 = listOf(({ const Value t139321[] = {P15_60902, L5_60903, X_60904, made(SHAPE(1477), {Value(0.86), Value(0.9), Value(7.0), Value(12.0), Value(6.0)})}; call(G.gap_926, undefined, t139321, uint32_t(4)); })); Value x_60905 = element(t139322, 0.0); Value y_60906 = element(t139322, 1.0);
(void)({ const Value t139323[] = {P15_60902, ({ const Value t139324[] = {Value((num(x_60905) * 0.66)), Value(0.0), Value((num(x_60905) * 0.7)), Value((num(y_60906) - 3.0)), Value(3.0)}; call(G.between_937, undefined, t139324, uint32_t(5)); }), Value(0.0), y_60906, Value(0.08)}; call(G.raise_929, undefined, t139323, uint32_t(5)); });
(void)({ const Value t139325[] = {P15_60902, ({ const Value t139326[] = {Value((num(x_60905) * 0.66)), Value(0.0), Value((num(x_60905) * 0.7)), Value((num(y_60906) - 3.0)), Value(3.0)}; call(G.two3_935, undefined, t139326, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_928, undefined, t139325, uint32_t(4)); });
(void)({ const Value t139327[] = {P15_60902, Value((num(({ const Value t139328[] = {Value(4.0)}; call(X_60904, undefined, t139328, uint32_t(1)); })) * 0.86)), Value((num(({ const Value t139329[] = {Value((num(L5_60903) - 30.0))}; call(X_60904, undefined, t139329, uint32_t(1)); })) * 0.84)), Value(0.0), add(L5_60903, Value(20.0)), Value(7.0), Value(24.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t139327, uint32_t(8)); });
(void)({ const Value t139330[] = {P15_60902, listed({listed({Value(25.4), Value((num(L5_60903) * 0.34))}), listed({Value(36.6), Value((num(L5_60903) * 0.34))}), listed({Value(33.4), Value((num(L5_60903) * 0.385))}), listed({Value(31.6), Value((num(L5_60903) * 0.46))}), listed({Value(30.4), Value((num(L5_60903) * 0.46))}), listed({Value(28.6), Value((num(L5_60903) * 0.385))})}), made(SHAPE(1500), {Value(0.75), Value(1.4)})}; call(G.hole3_930, undefined, t139330, uint32_t(3)); });
Value q2_60907 = ({ const Value t139331[] = {Value((num(L5_60903) - 36.0))}; call(X_60904, undefined, t139331, uint32_t(1)); });
(void)({ const Value t139332[] = {P15_60902, Value((num(q2_60907) * 0.66)), Value((num(q2_60907) * 0.94)), Value((num(L5_60903) - 64.0)), Value((num(L5_60903) - 38.0))}; call(G.lid3_933, undefined, t139332, uint32_t(5)); });
return undefined;
}
// before 36032
Value w9271(const Call& c) { (void)c;     Value D11_61297 = c[0]; Value P15_61298 = c[1]; Value far8_61299 = c[2]; 
if (truthy(far8_61299)) {
return undefined;
}
for (Walk t140228(listed({Value(8.4), Value((-11.4))})); t140228.next();) { Value v_61300 = t140228.now();
{
(void)({ const Value t140229 = P15_61298; ({ const Value t140230[] = {({ const Value t140231 = D11_61297; ({ const Value t140232[] = {listed({listed({Value(58.0), Value((num(v_61300) - 1.0))}), listed({Value(78.0), v_61300})}), Value(false)}; invoke(t140231, NM(124), SITE(84386), t140232, uint32_t(2)); }); }), Value(1.6), TX(70), Value(0.8)}; invoke(t140229, NM(117), SITE(84387), t140230, uint32_t(4)); }); });
(void)({ const Value t140233 = P15_61298; ({ const Value t140234[] = {({ const Value t140235 = D11_61297; ({ const Value t140236[] = {listed({listed({Value(58.0), Value((num(v_61300) - 1.0))}), listed({Value(78.0), v_61300})}), Value(false)}; invoke(t140235, NM(124), SITE(84388), t140236, uint32_t(2)); }); }), Value(1.0), TX(116), Value(1.0)}; invoke(t140233, NM(117), SITE(84389), t140234, uint32_t(4)); }); });
}
}
return undefined;
}
// door 36808
Value w9322(const Call& c) { (void)c;     Value D11_61456 = c[0]; 
(void)({ const Value t141204 = D11_61456; ({ const Value t141205[] = {TX(11502), listed({Value(62.0), Value(38.0), Value(22.0)})}; invoke(t141204, NM(116), SITE(84846), t141205, uint32_t(2)); }); });
(void)({ const Value t141206 = D11_61456; ({ const Value t141207[] = {TX(11503), Value(0.3), listed({Value(140.0), Value(96.0), Value(62.0)}), Value(0.5)}; invoke(t141206, NM(117), SITE(84847), t141207, uint32_t(4)); }); });
(void)({ const Value t141208 = D11_61456; ({ const Value t141209[] = {TX(11502), Value(0.35), TX(70), Value(0.8)}; invoke(t141208, NM(48), SITE(84848), t141209, uint32_t(4)); }); });
(void)({ const Value t141210 = D11_61456; ({ const Value t141211[] = {({ const Value t141212 = D11_61456; ({ const Value t141213[] = {Value(8.0), Value(11.0), Value(18.4), Value(15.6), Value(1.4)}; invoke(t141212, NM(476), SITE(84849), t141213, uint32_t(5)); }); }), TX(70)}; invoke(t141210, NM(116), SITE(84850), t141211, uint32_t(2)); }); });
(void)({ const Value t141214 = D11_61456; ({ const Value t141215[] = {TX(11504), TX(116), Value(0.85), Value(1.6)}; invoke(t141214, NM(116), SITE(84851), t141215, uint32_t(4)); }); });
(void)({ const Value t141216 = D11_61456; ({ const Value t141217[] = {TX(11505), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t141216, NM(116), SITE(84852), t141217, uint32_t(4)); }); });
(void)({ const Value t141218 = D11_61456; ({ const Value t141219[] = {TX(11506), Value(0.6), listed({Value(108.0), Value(113.0), Value(118.0)}), Value(0.55), Value(5.0)}; invoke(t141218, NM(117), SITE(84853), t141219, uint32_t(5)); }); });
(void)({ const Value t141220 = D11_61456; ({ const Value t141221[] = {TX(11507), listed({Value(21.0), Value(23.0), Value(25.0)}), Value(1.0), Value(3.0)}; invoke(t141220, NM(116), SITE(84854), t141221, uint32_t(4)); }); });
(void)({ const Value t141222 = D11_61456; ({ const Value t141223[] = {TX(11508), Value(0.5), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5), Value(3.0)}; invoke(t141222, NM(117), SITE(84855), t141223, uint32_t(5)); }); });
return undefined;
}
// fit 37538
Value w9362(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W9_61620 = c[0]; 
const Value t141948 = self; needObject(t141948); Value B14_61621 = get(t141948, NM(365), SITE(85214)); Value G22_61622 = get(t141948, NM(703), SITE(85215)); Value L5_61623 = Value(array()); Value put7_61624 = Value(function(w9363, "put7", 3, {G22_61622, L5_61623, self}, 2));
if (equal(get(W9_61620, NM(126), SITE(85216)), Value(1.0))) {
(void)({ const Value t141949[] = {get(W9_61620, NM(125), SITE(85217)), get(W9_61620, NM(550), SITE(85218)), W9_61620}; call(put7_61624, undefined, t141949, uint32_t(3)); });
} else {
if (equal(get(W9_61620, NM(126), SITE(85219)), Value(3.0))) {
for (Walk t141950(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t141950.next();) { Value k_61637 = t141950.now();
(void)({ const Value t141951[] = {Value((((num(k_61637) * num(B14_61621)) * 0.29) - 9.0)), get(W9_61620, NM(550), SITE(85220)), W9_61620}; call(put7_61624, undefined, t141951, uint32_t(3)); });
}
} else {
if (truthy(get(W9_61620, NM(20), SITE(85221)))) {
{
(void)({ const Value t141952[] = {Value((((-num(B14_61621)) / 2.0) + 26.0)), get(W9_61620, NM(550), SITE(85222)), W9_61620}; call(put7_61624, undefined, t141952, uint32_t(3)); });
(void)({ const Value t141953[] = {Value(42.0), get(W9_61620, NM(124), SITE(85223)), W9_61620}; call(put7_61624, undefined, t141953, uint32_t(3)); });
}
} else {
{
double u_61638 = (((-num(B14_61621)) / 2.0) + 17.0); double r4_61639 = (num(get(W9_61620, NM(124), SITE(85224))) * 1.27);
(void)({ const Value t141954[] = {Value(u_61638), get(W9_61620, NM(550), SITE(85225)), W9_61620}; call(put7_61624, undefined, t141954, uint32_t(3)); });
(void)({ const Value t141955[] = {Value(({ double t141956 = (u_61638 + (num(B14_61621) * 0.48)); Jmin(t141956, (((num(B14_61621) / 2.0) - 4.0) - r4_61639)); })), get(W9_61620, NM(124), SITE(85226)), ({ Obj* t141957 = object(2); copyInto(t141957, W9_61620); t141957->put(NM(2731), Value(Jmin(112.0, ({ Value t141958 = get(element(L5_61623, 0.0), NM(2731), SITE(85227)); (num(t141958) / G.RAD2_974); })))); Value{t141957}; })}; call(put7_61624, undefined, t141955, uint32_t(3)); });
}
}
}
}
if (truthy(get(W9_61620, NM(12), SITE(85228)))) {
for (Walk t141959(L5_61623); t141959.next();) { Value q2_61640 = t141959.now();
{
(void)({ const double t141960 = (-num(get(q2_61640, NM(125), SITE(85229)))); set(q2_61640, NM(125), Value(t141960), SITE(85230)); t141960; });
Value a2_61641 = get(q2_61640, NM(2730), SITE(85231));
(void)({ const double t141961 = (M_PI - num(a2_61641)); set(q2_61640, NM(2730), Value(t141961), SITE(85232)); t141961; });
(void)({ const double t141962 = (M_PI - num(get(q2_61640, NM(2731), SITE(85233)))); set(q2_61640, NM(2731), Value(t141962), SITE(85234)); t141962; });
}
}
}
return L5_61623;
}
// ma 37615
Value w9382(const Call& c) { (void)c;     Value p_61670 = c[0]; 
return ({ const Value t142046 = Value((num(p_61670) * 7.56)); ({ const Value t142047[] = {Value(2.0)}; invoke(t142046, NM(437), SITE(85273), t142047, uint32_t(1)); }); });
}
// kitOf3 37772
Value w9395(const Call& c) { Globals& G = *now_; (void)c;     Value w_61705 = c[0]; Value t_61706 = c[1]; 
Value id_61707 = get(get(w_61705, NM(104), SITE(85285)), NM(80), SITE(85286)); bool big4_61708 = less(get(({ const Value t142086 = w_61705; ({ const Value t142087[] = {get(t_61706, NM(103), SITE(85287))}; invoke(t142086, NM(497), SITE(85288), t142087, uint32_t(1)); }); }), NM(763), SITE(85289)), Value(0.5), 1); Value k_61709 = (equal(id_61707, TX(560)) ? get(G.KITS2_1016, NM(1425), SITE(85290)) : ((equal(id_61707, TX(48)) || equal(id_61707, TX(47))) ? get(G.KITS2_1016, NM(2666), SITE(85291)) : (equal(id_61707, TX(509)) ? get(G.KITS2_1016, NM(1426), SITE(85292)) : (equal(id_61707, TX(493)) ? get(G.KITS2_1016, NM(294), SITE(85293)) : ((!big4_61708 && less(({ const Value t142088[] = {get(w_61705, NM(492), SITE(85297)), Value(1240.0), Value(double(i32(num(get(t_61706, NM(103), SITE(85298)))) | i32(0.0)))}; call(G.hash_268, undefined, t142088, uint32_t(3)); }), Value(0.45), 0)) ? get(G.KITS2_1016, NM(294), SITE(85294)) : (equal(id_61707, TX(56)) ? get(G.KITS2_1016, NM(1804), SITE(85295)) : get(G.KITS2_1016, NM(2900), SITE(85296))))))));
return ({ Obj* t142089 = object(5); copyInto(t142089, k_61709); t142089->put(NM(189), (truthy(({ const Value t142090[] = {t_61706}; call(G.warm_348, undefined, t142090, uint32_t(1)); })) ? G.WARMLIGHT_1014 : G.COOLLIGHT_1015)); t142089->put(NM(54), Value(((({ Value t142091 = get(t_61706, NM(101), SITE(85299)); (num(t142091) - num(get(t_61706, NM(103), SITE(85300)))); }) > 300.0) ? 120.0 : 0.0))); t142089->put(NM(474), Value((less(({ const Value t142092[] = {get(w_61705, NM(492), SITE(85301)), Value(1241.0), Value(double(i32(num(get(t_61706, NM(103), SITE(85302)))) | i32(0.0)))}; call(G.hash_268, undefined, t142092, uint32_t(3)); }), Value(0.7), 0) ? 1.0 : (-1.0)))); t142089->put(NM(34), Value(big4_61708)); Value{t142089}; });
}
// restore 38364
Value w9437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
if (truthy(lengthOf(G.stack2_1065, SITE(85444)))) {
{
(void)(G.ky_1064 = ({ const Value t142246 = G.stack2_1065; invoke(t142246, NM(79), SITE(85445), nullptr, uint32_t(0)); }));
(void)(G.kx_1063 = ({ const Value t142247 = G.stack2_1065; invoke(t142247, NM(79), SITE(85446), nullptr, uint32_t(0)); }));
}
}
(void)({ const Value t142248 = get(G.P_1053, NM(40), SITE(85447)); ({ const Value t142249[] = {self}; invoke(t142248, NM(516), SITE(85448), t142249, uint32_t(1)); }); });
return undefined;
}
// toFro 39879
Value w9549(const Call& c) { (void)c;     Value K2_62334 = c[0]; Value reach9_62335 = c[1]; Value speed_62336 = c[2]; Value t143071 = c[3]; if (t143071.undef()) t143071 = Value(0.0); Value ph_62337 = t143071; 
double T6_62338 = ((num(reach9_62335) * 2.0) / num(speed_62336)); double u_62339 = Jmod(num(add(Value((num(get(K2_62334, NM(502), SITE(86064))) / T6_62338)), ph_62337)), 2.0); double go4_62340 = ((u_62339 < 1.0) ? u_62339 : (2.0 - u_62339));
return made(SHAPE(1517), {Value((((go4_62340 - 0.5) * 2.0) * num(reach9_62335))), Value(((u_62339 < 1.0) ? 1.0 : (-1.0))), Value(((go4_62340 * num(reach9_62335)) * 2.0))});
}
// r4 40066
Value f9559(double n3_62383, Value sd_62380, Value i_62377) { Globals& G = *now_; 
return ({ const Value t143146[] = {sd_62380, Value((2600.0 + n3_62383)), i_62377}; call(G.hash_268, undefined, t143146, uint32_t(3)); });
}
// function 40137
Value w9570(const Call& c) { (void)c;     Value p_62445 = c[0]; Value q2_62446 = c[1]; 
return Value(({ bool t143260 = equal(get(q2_62446, NM(83), SITE(86233)), TX(2273)); (double(t143260) - double(equal(get(p_62445, NM(83), SITE(86234)), TX(2273)))); }));
}
// X 40461
Value f9585(Value a2_62513, Value x_62505, Value m3_62507, Value dir_62509) { 
return add(x_62505, Value(((num(a2_62513) * num(m3_62507)) * num(dir_62509))));
}
Value w9585(const Call& c) { (void)c; const Value x_62505 = c.fn->held_()[0]; const Value m3_62507 = c.fn->held_()[1]; const Value dir_62509 = c.fn->held_()[2]; return Value(f9585(c[0], x_62505, m3_62507, dir_62509)); }
// chamois 43573
Value w9907(const Call& c) { (void)c;     Value K2_64217 = c[0]; Value q2_64218 = c[1]; 
(void)({ const Value t147809 = K2_64217; ({ const Value t147810[] = {q2_64218, TX(2026), made(SHAPE(1543), {Value(12.0), (less(get(K2_64217, NM(613), SITE(89198)), Value(0.4), 1) ? listed({listed({TX(11693)})}) : listed({listed({TX(11694)})}))})}; invoke(t147809, NM(1570), SITE(89199), t147810, uint32_t(3)); }); });
return undefined;
}
// kirk 45723
Value w10025(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65247 = c[0]; Value k_65248 = c[1]; Value wall6_65249 = c[2]; Value roof6_65250 = c[3]; 
double h4_65251 = (13.0 + (Jmod(num(k_65248), 5.0) * 1.4)); double w_65252 = 5.6; double t_65253 = Jmod(num(k_65248), 4.0);
(void)({ const Value t151201 = P15_65247; ({ const Value t151202[] = {Value((w_65252 - 0.3)), Value((-1.0)), Value(15.5), Value(7.4), Value(6.4), wall6_65249, roof6_65250, Value(1.6)}; invoke(t151201, NM(282), SITE(91496), t151202, uint32_t(8)); }); });
(void)({ const Value t151203 = P15_65247; ({ const Value t151204[] = {Value((w_65252 + 2.2)), Value(1.6), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.1), Value(3.2), k_65248, made(SHAPE(510), {Value(1.0), Value(0.5)})}; invoke(t151203, NM(569), SITE(91497), t151204, uint32_t(10)); }); });
(void)({ const Value t151205 = P15_65247; ({ const Value t151206[] = {Value(0.0), Value((-1.0)), Value(w_65252), Value((h4_65251 + 1.0)), wall6_65249}; invoke(t151205, NM(476), SITE(91498), t151206, uint32_t(5)); }); });
(void)({ const Value t151207 = P15_65247; ({ const Value t151208[] = {Value(1.9), Value((h4_65251 - 4.4)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.8), Value(2.8), add(k_65248, Value(1.0)), made(SHAPE(510), {Value(1.0), Value(0.2)})}; invoke(t151207, NM(569), SITE(91499), t151208, uint32_t(10)); }); });
(void)({ const Value t151209 = P15_65247; ({ const Value t151210[] = {Value(2.0), Value(0.0), Value(1.6), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(false)}; invoke(t151209, NM(476), SITE(91500), t151210, uint32_t(6)); }); });
if ((t_65253 == 0.0)) {
(void)({ const Value t151211 = P15_65247; ({ const Value t151212[] = {listed({listed({Value((-0.4)), Value((h4_65251 - 0.2))}), listed({Value((w_65252 / 2.0)), Value((h4_65251 + 14.0))}), listed({Value((w_65252 + 0.4)), Value((h4_65251 - 0.2))})}), ({ const Value t151213 = P15_65247; ({ const Value t151214[] = {G.SLATE_1160}; invoke(t151213, NM(565), SITE(91501), t151214, uint32_t(1)); }); })}; invoke(t151211, NM(562), SITE(91502), t151212, uint32_t(2)); }); });
} else {
if ((t_65253 == 1.0)) {
(void)({ const Value t151215 = P15_65247; ({ const Value t151216[] = {listed({listed({Value((-0.4)), Value((h4_65251 - 0.2))}), listed({Value(0.5), Value((h4_65251 + 2.0))}), listed({Value((-0.1)), Value((h4_65251 + 4.0))}), listed({Value(1.6), Value((h4_65251 + 6.4))}), listed({Value((w_65252 / 2.0)), Value((h4_65251 + 10.0))}), listed({Value((w_65252 - 1.6)), Value((h4_65251 + 6.4))}), listed({Value((w_65252 + 0.1)), Value((h4_65251 + 4.0))}), listed({Value((w_65252 - 0.5)), Value((h4_65251 + 2.0))}), listed({Value((w_65252 + 0.4)), Value((h4_65251 - 0.2))})}), ({ const Value t151217 = P15_65247; ({ const Value t151218[] = {G.COPPER2_1376}; invoke(t151217, NM(565), SITE(91503), t151218, uint32_t(1)); }); })}; invoke(t151215, NM(562), SITE(91504), t151216, uint32_t(2)); }); });
} else {
if ((t_65253 == 2.0)) {
{
(void)({ const Value t151219 = P15_65247; ({ const Value t151220[] = {listed({listed({Value(0.0), Value((h4_65251 - 0.1))}), listed({Value((w_65252 / 2.0)), Value((h4_65251 + 5.0))}), listed({Value(w_65252), Value((h4_65251 - 0.1))})}), wall6_65249}; invoke(t151219, NM(562), SITE(91505), t151220, uint32_t(2)); }); });
(void)({ const Value t151221 = P15_65247; ({ const Value t151222[] = {listed({listed({Value((-0.5)), Value((h4_65251 - 0.6))}), listed({Value((w_65252 / 2.0)), Value((h4_65251 + 5.6))}), listed({Value((w_65252 + 0.5)), Value((h4_65251 - 0.6))}), listed({Value((w_65252 + 0.5)), Value(h4_65251)}), listed({Value((w_65252 / 2.0)), Value((h4_65251 + 6.4))}), listed({Value((-0.5)), Value(h4_65251)})}), ({ const Value t151223 = P15_65247; ({ const Value t151224[] = {roof6_65250}; invoke(t151223, NM(565), SITE(91506), t151224, uint32_t(1)); }); })}; invoke(t151221, NM(562), SITE(91507), t151222, uint32_t(2)); }); });
}
} else {
(void)({ const Value t151225 = P15_65247; ({ const Value t151226[] = {listed({listed({Value((-0.5)), Value((h4_65251 - 0.2))}), listed({Value(1.2), Value((h4_65251 + 4.0))}), listed({Value((w_65252 / 2.0)), Value((h4_65251 + 12.0))}), listed({Value((w_65252 - 1.2)), Value((h4_65251 + 4.0))}), listed({Value((w_65252 + 0.5)), Value((h4_65251 - 0.2))})}), ({ const Value t151227 = P15_65247; ({ const Value t151228[] = {roof6_65250}; invoke(t151227, NM(565), SITE(91508), t151228, uint32_t(1)); }); })}; invoke(t151225, NM(562), SITE(91509), t151226, uint32_t(2)); }); });
}
}
}
Value top3_65254 = add(Value(h4_65251), element(listed({Value(14.0), Value(10.0), Value(6.0), Value(12.0)}), t_65253));
(void)({ const Value t151229 = P15_65247; ({ const Value t151230[] = {listed({listed({listed({Value((w_65252 / 2.0)), top3_65254}), listed({Value((w_65252 / 2.0)), add(top3_65254, Value(1.8))})}), listed({listed({Value(((w_65252 / 2.0) - 0.5)), add(top3_65254, Value(1.2))}), listed({Value(((w_65252 / 2.0) + 0.5)), add(top3_65254, Value(1.2))})})}), get(P15_65247, NM(190), SITE(91510)), Value(0.9)}; invoke(t151229, NM(210), SITE(91511), t151230, uint32_t(3)); }); });
if (less(get(P15_65247, NM(302), SITE(91512)), Value(0.9), 1)) {
{
(void)({ const Value t151231 = P15_65247; ({ const Value t151232[] = {Value((w_65252 / 2.0)), Value((h4_65251 - 6.4)), Value(1.1), listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t151231, NM(349), SITE(91513), t151232, uint32_t(4)); }); });
}
}
(void)({ const Value t151233 = P15_65247; ({ const Value t151234[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_65251)}), listed({Value(w_65252), Value(h4_65251)}), listed({Value(w_65252), Value(0.0)})}), Value(0.45), Value(0.3)}; invoke(t151233, NM(567), SITE(91514), t151234, uint32_t(3)); }); });
return undefined;
}
// lanterns 47933
Value w10213(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66274 = c[0]; Value q2_66275 = c[1]; Value T6_66276 = c[2]; 
Value doy_66277 = ({ const Value t153702[] = {K2_66274}; call(G.doyOf_1165, undefined, t153702, uint32_t(1)); }); bool nov_66278 = (less(doy_66277, Value(304.0), 1) && less(doy_66277, Value(322.0), 0)); Value g_66279 = ({ const Value t153703[] = {K2_66274, Value(60.0), Value(0.8), Value((num(({ const Value t153704 = T6_66276; ({ const Value t153705[] = {Value(1.0)}; invoke(t153704, NM(61), SITE(93050), t153705, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153703, uint32_t(4)); });
if ((!nov_66278 && !truthy(({ const Value t153706[] = {K2_66274}; call(G.out_1443, undefined, t153706, uint32_t(1)); })))) {
return undefined;
}
if ((nov_66278 && less(get(get(K2_66274, NM(207), SITE(93051)), NM(630), SITE(93052)), Value((-11.0)), 0))) {
return undefined;
}
Value P15_66280 = f477(K2_66274, ({ Obj* t153707 = object(3); copyInto(t153707, T6_66276); t153707->put(NM(7), element(({ const Value t153708 = T6_66276; ({ const Value t153709[] = {({ Value t153710 = get(q2_66275, NM(103), SITE(93053)); add(t153710, get(g_66279, NM(7), SITE(93054))); })}; invoke(t153708, NM(81), SITE(93055), t153709, uint32_t(1)); }); }), 0.0)); t153707->put(NM(8), element(({ const Value t153711 = T6_66276; ({ const Value t153712[] = {({ Value t153713 = get(q2_66275, NM(103), SITE(93056)); add(t153713, get(g_66279, NM(7), SITE(93057))); })}; invoke(t153711, NM(81), SITE(93058), t153712, uint32_t(1)); }); }), 1.0)); Value{t153707}; }), undefined);
{ double e_66281 = 0.0;
for (; (e_66281 < 8.0); (e_66281 = (e_66281 + 1.0))) {
{
double a2_66282 = (({ double t153715 = (-num(get(g_66279, NM(370), SITE(93059)))); (t153715 * e_66281); }) * 1.05);
(void)({ const Value t153716 = K2_66274; ({ const Value t153717[] = {add(({ Value t153718 = get(q2_66275, NM(103), SITE(93060)); add(t153718, get(g_66279, NM(7), SITE(93061))); }), Value(a2_66282)), get(q2_66275, NM(493), SITE(93062)), ((Jmod(e_66281, 4.0) == 0.0) ? ({ Obj* t153719 = object(3); copyInto(t153719, ({ const Value t153720 = K2_66274; ({ const Value t153721[] = {({ Value t153722 = get(q2_66275, NM(495), SITE(93063)); add(t153722, Value(e_66281)); })}; invoke(t153720, NM(631), SITE(93064), t153721, uint32_t(1)); }); })); t153719->put(NM(496), Value(({ double t153723 = (num(get(g_66279, NM(474), SITE(93065))) * 4.4); (t153723 + e_66281); }))); t153719->put(NM(370), get(g_66279, NM(370), SITE(93066))); Value{t153719}; }) : ({ const Value t153724[] = {K2_66274, ({ Value t153725 = get(q2_66275, NM(495), SITE(93067)); add(t153725, Value(e_66281)); }), made(SHAPE(1596), {Value(({ double t153726 = (num(get(g_66279, NM(474), SITE(93068))) * 6.0); (t153726 + e_66281); })), get(g_66279, NM(370), SITE(93069)), (nov_66278 ? ({ 0.0; undefined; }) : TX(511)), ({ Value t153727 = listed({TX(11699), TX(1415), TX(11753)}); element(t153727, Jmod(e_66281, 3.0)); }), Value((nov_66278 ? 3.0 : 1.0)), ({ Value t153728 = listed({TX(11782), TX(680), TX(11783)}); element(t153728, Jmod(e_66281, 3.0)); })})}; call(G.kids_1166, undefined, t153724, uint32_t(3)); }))}; invoke(t153716, NM(505), SITE(93070), t153717, uint32_t(3)); }); });
if (truthy(({ const bool t153729 = nov_66278; !t153729 ? Value(t153729) : Value(Jmod(e_66281, 4.0)); }))) {
{
double lx2_66283 = (a2_66282 + (num(get(g_66279, NM(370), SITE(93071))) * 0.5));
(void)({ const Value t153730 = P15_66280; ({ const Value t153731[] = {listed({listed({listed({Value((lx2_66283 - (num(get(g_66279, NM(370), SITE(93072))) * 0.2))), Value(0.9)}), listed({Value(lx2_66283), Value(1.25)}), listed({Value(lx2_66283), Value(1.0)})})}), get(P15_66280, NM(190), SITE(93073)), Value(0.7)}; invoke(t153730, NM(210), SITE(93074), t153731, uint32_t(3)); }); });
{
Value q1_66284 = ({ Value t153732 = listed({listed({Value(230.0), Value(150.0), Value(60.0)}), listed({Value(220.0), Value(90.0), Value(80.0)}), listed({Value(240.0), Value(210.0), Value(100.0)})}); element(t153732, Jmod(e_66281, 3.0)); }); Value on14_66285 = ({ const Value t153733 = get(K2_66274, NM(207), SITE(93075)); ({ const Value t153734[] = {Value(0.7), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t153733, NM(220), SITE(93076), t153734, uint32_t(4)); }); });
(void)({ const Value t153735 = P15_66280; ({ const Value t153736[] = {Value(lx2_66283), Value(0.85), Value(2.2), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(0.16), Value(0.7)}; invoke(t153735, NM(572), SITE(93077), t153736, uint32_t(6)); }); });
(void)({ const Value t153737 = P15_66280; ({ const Value t153738[] = {Value(lx2_66283), Value(0.85), Value(0.17), (less(on14_66285, Value(0.02), 1) ? ({ const Value t153739 = K2_66274; ({ const Value t153740[] = {({ const Value t153741 = K2_66274; ({ const Value t153742[] = {({ const Value t153743 = get(K2_66274, NM(207), SITE(93078)); ({ const Value t153744[] = {q1_66284}; invoke(t153743, NM(193), SITE(93079), t153744, uint32_t(1)); }); }), ({ const Value t153745 = K2_66274; ({ const Value t153746[] = {q1_66284, listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.4)}; invoke(t153745, NM(556), SITE(93080), t153746, uint32_t(3)); }); }), on14_66285}; invoke(t153741, NM(556), SITE(93081), t153742, uint32_t(3)); }); })}; invoke(t153739, NM(555), SITE(93082), t153740, uint32_t(1)); }); }) : q1_66284), Value(false)}; invoke(t153737, NM(349), SITE(93083), t153738, uint32_t(5)); }); });
}
}
}
}
} }
return undefined;
}
// function 48523
Value w10249(const Call& c) { (void)c;   const Value r4_66399 = c.fn->held_()[0]; const Value a2_66395 = c.fn->held_()[1]; const Value b_66396 = c.fn->held_()[2]; const Value c2_66397 = c.fn->held_()[3]; Box* n3_66398 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value l_66402 = c[0]; 
return element(l_66402, std::floor(({ Value t153971 = f10247(a2_66395, b_66396, c2_66397, n3_66398); (num(t153971) * num(lengthOf(l_66402, SITE(93191)))); })));
}
// meadow 49384
Value w10269(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66461 = c[0]; Value l_66462 = c[1]; 
double u_66463 = (truthy(({ const Value t154039 = element(l_66462, 0.0); truthy(t154039) ? t154039 : element(l_66462, 2.0); })) ? ({ Value t154038 = ({ const Value t154033[] = {Value(({ Value t154035 = element(c2_66461, 1.0); (num(t154035) - ({ Value t154034 = element(c2_66461, 0.0); Jmax(num(t154034), num(element(c2_66461, 2.0))); })); })), Value((-6.0)), Value(4.5)}; call(G.ease_267, undefined, t154033, uint32_t(3)); }); (num(t154038) * num(({ const Value t154036[] = {Value(({ Value t154037 = element(c2_66461, 1.0); (num(t154037) - num(element(c2_66461, 2.0))); })), Value(3.0), Value(13.0)}; call(G.ease_267, undefined, t154036, uint32_t(3)); }))); }) : 0.0);
if (!truthy(u_66463)) {
return c2_66461;
}
double m3_66464 = ({ double t154041 = (0.5 * num(element(l_66462, 1.0))); (t154041 * (1.0 - num(({ const Value t154040[] = {element(c2_66461, 1.0), Value(84.0), Value(120.0)}; call(G.ease_267, undefined, t154040, uint32_t(3)); })))); });
return listed({Value(({ Value t154042 = element(c2_66461, 0.0); (num(t154042) * (1.0 + (u_66463 * num(add(element(l_66462, 0.0), Value(m3_66464)))))); })), Value(({ Value t154043 = element(c2_66461, 1.0); (num(t154043) * (1.0 + (u_66463 * num(add(element(l_66462, 1.0), Value(m3_66464)))))); })), Value(({ Value t154044 = element(c2_66461, 2.0); (num(t154044) * (1.0 + (u_66463 * num(add(element(l_66462, 2.0), Value((0.8 * m3_66464))))))); }))});
}
// curve3 49441
Value w10277(const Call& c) { (void)c;     Value d_66502 = c[0]; Value v_66503 = c[1]; Value a2_66504 = c[2]; Value j_66505 = c[3]; Value T6_66506 = c[4]; 
double V5_66507 = (num(v_66503) * num(T6_66506)); double A3_66508 = ((num(a2_66504) * num(T6_66506)) * num(T6_66506)); double J4_66509 = (((num(j_66505) * num(T6_66506)) * num(T6_66506)) * num(T6_66506)); double p_66510 = (((num(d_66502) - V5_66507) - (A3_66508 / 2.0)) - (J4_66509 / 6.0)); double q2_66511 = (((-V5_66507) - A3_66508) - (J4_66509 / 2.0)); double r4_66512 = ((-A3_66508) - J4_66509); double s2_66513 = (-J4_66509);
return made(SHAPE(1602), {T6_66506, Value(V5_66507), Value(A3_66508), Value(J4_66509), listed({Value(((((35.0 * p_66510) - (15.0 * q2_66511)) + (2.5 * r4_66512)) - (s2_66513 / 6.0))), Value((((((-84.0) * p_66510) + (39.0 * q2_66511)) - (7.0 * r4_66512)) + (s2_66513 / 2.0))), Value(((((70.0 * p_66510) - (34.0 * q2_66511)) + (6.5 * r4_66512)) - (s2_66513 / 2.0))), Value((((((-20.0) * p_66510) + (10.0 * q2_66511)) - (2.0 * r4_66512)) + (s2_66513 / 6.0)))})});
}
// ask 50777
Value w10364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slow5_66752 = c[0]; 
Value T6_66753 = get(self, NM(790), SITE(93637)); Value s2_66754 = get(T6_66753, NM(103), SITE(93638)); Value me_66755 = ({ const Value t154656 = T6_66753; ({ const Value t154657[] = {Value(({ Value t154658 = get(T6_66753, NM(143), SITE(93639)); Jmax(Jmax(0.0, num(t154658)), num(get(T6_66753, NM(792), SITE(93640)))); }))}; invoke(t154656, NM(159), SITE(93641), t154657, uint32_t(1)); }); }); Value o_66756 = element(({ const Value t154661 = ({ const Value t154659 = get(T6_66753, NM(117), SITE(93642)); ({ const Value t154660[] = {Value(function(w10365, "", 1, {s2_66754, T6_66753, me_66755}, 2))}; invoke(t154659, NM(70), SITE(93643), t154660, uint32_t(1)); }); }); ({ const Value t154662[] = {Value(function(w10366, "", 2, {}, 2))}; invoke(t154661, NM(78), SITE(93644), t154662, uint32_t(1)); }); }), 0.0);
if (!truthy(o_66756)) {
return null;
}
(void)({ const Value t154664 = o_66756; Value t154663 = get(t154664, NM(2955), SITE(93645)); if (t154663.none()) { t154663 = ({ Value t154666 = row({1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 2.0, 2.0, 3.0, 9.0}); element(t154666, std::floor((num(({ const Value t154665 = self; invoke(t154665, NM(1383), SITE(93647), nullptr, uint32_t(0)); })) * 10.0))); }); set(t154664, NM(2955), t154663, SITE(93646)); } t154663; });
if ((({ Value t154668 = get(T6_66753, NM(502), SITE(93648)); (num(t154668) - num(({ const Value t154667 = get(o_66756, NM(2956), SITE(93649)); !t154667.none() ? t154667 : Value((-9.0)); }))); }) < 0.7)) {
return o_66756;
}
(void)({ const Value t154669 = get(T6_66753, NM(502), SITE(93650)); set(o_66756, NM(2956), t154669, SITE(93651)); t154669; });
(void)({ const Value t154671 = add(({ const Value t154670 = get(o_66756, NM(1427), SITE(93652)); truthy(t154670) ? t154670 : Value(0.0); }), Value(1.0)); set(o_66756, NM(1427), t154671, SITE(93653)); t154671; });
if (({ Value t154672 = get(o_66756, NM(1427), SITE(93654)); less(t154672, get(o_66756, NM(2955), SITE(93655)), 0); })) {
return o_66756;
}
double n3_66757 = (6.0 + (4.0 * num(({ const Value t154673 = self; invoke(t154673, NM(1383), SITE(93656), nullptr, uint32_t(0)); }))));
(void)({ const Value t154674 = get(self, NM(2162), SITE(93657)); ({ const Value t154675[] = {made(SHAPE(1612), {o_66756, Value((truthy(slow5_66752) ? (0.9 + (1.4 * num(({ const Value t154676 = self; invoke(t154676, NM(1383), SITE(93658), nullptr, uint32_t(0)); })))) : (0.4 + (0.8 * num(({ const Value t154677 = self; invoke(t154677, NM(1383), SITE(93659), nullptr, uint32_t(0)); })))))), Value(function(w10367, "do", 1, {Value(n3_66757), T6_66753}, 2))})}; invoke(t154674, NM(2), SITE(93660), t154675, uint32_t(1)); }); });
return o_66756;
}
// solve 51876
Value w10462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_67179 = c[0]; Value dt_67180 = c[1]; Value st6_67181 = c[2]; Value s2_67182 = c[3]; Value v_67183 = c[4]; 
Value T6_67184 = get(self, NM(790), SITE(94853)); Value l_67185 = get(T6_67184, NM(117), SITE(94854)); bool me_67186 = equal(M7_67179, T6_67184); Value dir_67187 = get(M7_67179, NM(370), SITE(94855)); Value sm_67188 = get(M7_67179, NM(103), SITE(94856)); double vm_67189 = Jmax(0.0, num(get(M7_67179, NM(296), SITE(94857)))); Value all6_67190 = (me_67186 ? l_67185 : ({ Arr* t155781 = array(2); spread(t155781, l_67185); t155781->push(T6_67184); Value{t155781}; }));
Value E2_67191 = null; double tm_67192 = 99.0;
Value foes_67193 = Value(array());
for (Walk t155782(all6_67190); t155782.next();) { Value o_67203 = t155782.now();
{
if (truthy(({ const Value t155786 = ({ const bool t155783 = (equal(o_67203, M7_67179) || equal(get(o_67203, NM(370), SITE(94858)), dir_67187)); t155783 ? Value(t155783) : get(o_67203, NM(780), SITE(94859)); }); truthy(t155786) ? t155786 : ({ const bool t155785 = equal(o_67203, T6_67184); !t155785 ? Value(t155785) : ({ const Value t155784 = get(st6_67181, NM(442), SITE(94860)); truthy(t155784) ? t155784 : Value((less(get(T6_67184, NM(143), SITE(94861)), Value((-0.9)), 0) && less(v_67183, Value(3.0), 0))); }); }); }))) {
continue;
}
if ((less(({ const Value t155787 = self; ({ const Value t155788[] = {o_67203}; invoke(t155787, NM(776), SITE(94862), t155788, uint32_t(1)); }); }), Value(0.3), 1) && less(get(o_67203, NM(296), SITE(94863)), Value(1.0), 1))) {
continue;
}
double d_67204 = ({ double t155790 = ((num(get(o_67203, NM(103), SITE(94864))) - num(sm_67188)) * num(dir_67187)); (t155790 - (num(({ Value t155789 = get(o_67203, NM(85), SITE(94865)); add(t155789, get(M7_67179, NM(85), SITE(94866))); })) / 2.0)); });
if ((d_67204 < ((-num(({ Value t155791 = get(o_67203, NM(85), SITE(94867)); add(t155791, get(M7_67179, NM(85), SITE(94868))); }))) - 1.0))) {
continue;
}
double t_67205 = (d_67204 / Jmax(2.0, (vm_67189 + Jmax(0.0, num(get(o_67203, NM(296), SITE(94869)))))));
(void)({ const Value t155792 = foes_67193; ({ const Value t155793[] = {listed({o_67203, Value(t_67205)})}; invoke(t155792, NM(2), SITE(94870), t155793, uint32_t(1)); }); });
if ((t_67205 < tm_67192)) {
{
(void)(tm_67192 = t_67205);
(void)(E2_67191 = o_67203);
}
}
}
}
if ((!truthy(E2_67191) || (tm_67192 > 3.6))) {
return undefined;
}

Value by3_67195 = null; Value soon2_67196 = null; Value ahead3_67197 = null;
double ma_67198 = Jmax(0.0, tm_67192);
for (Walk t155794(all6_67190); t155794.next();) { Value o_67207 = t155794.now();
{
if (truthy(({ const Value t155799 = ({ const Value t155796 = ({ const bool t155795 = (equal(o_67207, M7_67179) || !equal(get(o_67207, NM(370), SITE(94871)), dir_67187)); t155795 ? Value(t155795) : get(o_67207, NM(780), SITE(94872)); }); truthy(t155796) ? t155796 : Value(((equal(o_67207, T6_67184) && less(get(T6_67184, NM(143), SITE(94873)), Value((-0.9)), 0)) && less(v_67183, Value(2.0), 0))); }); truthy(t155799) ? t155799 : Value(less(({ const Value t155797 = self; ({ const Value t155798[] = {o_67207}; invoke(t155797, NM(776), SITE(94874), t155798, uint32_t(1)); }); }), Value(0.62), 1)); }))) {
continue;
}
double d_67208 = ((num(get(o_67207, NM(103), SITE(94875))) - num(sm_67188)) * num(dir_67187)); double rel_67209 = (Jmax(0.0, num(get(o_67207, NM(296), SITE(94876)))) - vm_67189);
if ((std::fabs(d_67208) < (f10463(o_67207, M7_67179) + 1.2))) {
(void)(by3_67195 = o_67207);
} else {
if (((d_67208 > 0.0) && (!truthy(ahead3_67197) || (d_67208 < ((num(get(ahead3_67197, NM(103), SITE(94877))) - num(sm_67188)) * num(dir_67187)))))) {
(void)(ahead3_67197 = o_67207);
}
}
if (((std::fabs((d_67208 + (rel_67209 * ma_67198))) < (f10463(o_67207, M7_67179) + 2.4)) || ((d_67208 > 0.0) && ((d_67208 + (rel_67209 * ma_67198)) < f10463(o_67207, M7_67179))))) {
(void)(soon2_67196 = o_67207);
}
}
}
if (!equal(E2_67191, T6_67184)) {
{
Value f3_67210 = (me_67186 ? ({ const Value t155800 = T6_67184; ({ const Value t155801[] = {E2_67191, Value(tm_67192)}; invoke(t155800, NM(2998), SITE(94878), t155801, uint32_t(2)); }); }) : Value((tm_67192 < 2.4)));
(void)({ Value t155805 = E2_67191; ({ const double t155804 = ({ Value t155803 = ({ const Value t155802 = get(E2_67191, NM(66), SITE(94879)); truthy(t155802) ? t155802 : Value(0.0); }); Jmax(num(t155803), (truthy(f3_67210) ? 0.12 : 0.0)); }); set(t155805, NM(66), Value(t155804), SITE(94880)); t155804; }); });
if (truthy(({ const bool t155806 = me_67186; !t155806 ? Value(t155806) : f3_67210; }))) {
(void)({ const bool t155807 = true; set(E2_67191, NM(1521), Value(t155807), SITE(94881)); t155807; });
}
}
}
bool clear2_67199 = (!truthy(by3_67195) && !truthy(soon2_67196)); Value B14_67200 = ({ const Value t155808 = by3_67195; truthy(t155808) ? t155808 : soon2_67196; }); double tail4_67201 = (truthy(B14_67200) ? ({ double t155810 = ({ double t155809 = (f10463(B14_67200, M7_67179) + 1.6); (t155809 + ((num(get(B14_67200, NM(103), SITE(94882))) - num(sm_67188)) * num(dir_67187))); }); (t155810 / Jmax(0.5, (vm_67189 - Jmax(0.0, num(get(B14_67200, NM(296), SITE(94883))))))); }) : 0.0);
if (clear2_67199) {
{
if (((tm_67192 < 3.4) || (me_67186 && less(get(T6_67184, NM(792), SITE(94884)), Value(0.3), 0)))) {
{
if (({ double t155813 = tm_67192; (t155813 < (me_67186 ? 2.6 : Jmax(2.6, num(add(({ const Value t155811 = self; ({ const Value t155812[] = {M7_67179, Value(0.0)}; invoke(t155811, NM(2743), SITE(94885), t155812, uint32_t(2)); }); }), Value(1.0)))))); })) {
(void)({ const Value t155814 = self; ({ const Value t155815[] = {M7_67179, Value(tm_67192)}; invoke(t155814, NM(158), SITE(94886), t155815, uint32_t(2)); }); });
}
}
}
if ((tm_67192 < (me_67186 ? 1.3 : 1.9))) {
(void)({ const Value t155816 = self; ({ const Value t155817[] = {E2_67191, Value(tm_67192)}; invoke(t155816, NM(162), SITE(94887), t155817, uint32_t(2)); }); });
}
(void)({ const Value t155818 = self; ({ const Value t155819[] = {M7_67179, E2_67191, Value(tm_67192), st6_67181}; invoke(t155818, NM(1012), SITE(94888), t155819, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t155820 = self; ({ const Value t155821[] = {M7_67179, E2_67191, Value(tm_67192), st6_67181}; invoke(t155820, NM(1012), SITE(94889), t155821, uint32_t(4)); }); });
if (truthy(({ const Value t155822 = B14_67200; !truthy(t155822) ? t155822 : Value(((tail4_67201 + 0.55) < tm_67192)); }))) {
return undefined;
}
if (truthy(({ const Value t155828 = ({ const Value t155824 = ({ const Value t155823 = B14_67200; !truthy(t155823) ? t155823 : Value(!equal(B14_67200, T6_67184)); }); !truthy(t155824) ? t155824 : Value(equal(get(B14_67200, NM(370), SITE(94890)), dir_67187)); }); !truthy(t155828) ? t155828 : Value(({ double t155827 = tm_67192; less(Value(t155827), add(({ const Value t155825 = self; ({ const Value t155826[] = {B14_67200, Value(G.OUT_1679)}; invoke(t155825, NM(2743), SITE(94891), t155826, uint32_t(2)); }); }), Value(0.75)), 0); })); }))) {
(void)({ const Value t155829 = self; ({ const Value t155830[] = {B14_67200, Value(G.OUT_1679), Value(0.3), Value(true)}; invoke(t155829, NM(2207), SITE(94892), t155830, uint32_t(4)); }); });
}
if ((tm_67192 > 1.75)) {
return undefined;
}
Value q2_67202 = get(self, NM(1849), SITE(94893));
if (((!truthy(q2_67202) || !equal(get(q2_67202, NM(1416), SITE(94894)), M7_67179)) || ({ Value t155831 = get(q2_67202, NM(704), SITE(94895)); !equal(t155831, E2_67191); }))) {
{
if (((me_67186 || equal(E2_67191, T6_67184)) || equal(B14_67200, T6_67184))) {
({ const Value t155832 = get(self, NM(1972), SITE(94896)); const Value t155834 = get(t155832, NM(1849), SITE(94897)); const double t155835 = (num(t155834) + 1.0); set(t155832, NM(1849), Value(t155835), SITE(94898)); t155835; });
}
(void)(q2_67202 = ({ const Value t155838 = made(SHAPE(1632), {M7_67179, E2_67191, B14_67200, Value(2.0), Value((0.3 + (0.6 * num(({ const Value t155836 = self; invoke(t155836, NM(1383), SITE(94899), nullptr, uint32_t(0)); }))))), Value((0.3 + (0.5 * num(({ const Value t155837 = self; invoke(t155837, NM(1383), SITE(94900), nullptr, uint32_t(0)); })))))}); set(self, NM(1849), t155838, SITE(94901)); t155838; }));
}
} else {
(void)({ Value t155840 = q2_67202; ({ const double t155839 = Jmax(num(get(q2_67202, NM(174), SITE(94902))), 0.6); set(t155840, NM(174), Value(t155839), SITE(94903)); t155839; }); });
}
(void)({ const Value t155841 = self; ({ const Value t155842[] = {M7_67179, Value(G.LEFT_1678), Value(0.3), Value(true)}; invoke(t155841, NM(2207), SITE(94904), t155842, uint32_t(4)); }); });
(void)({ const Value t155843 = self; ({ const Value t155844[] = {B14_67200, Value(G.OUT_1679), get(q2_67202, NM(129), SITE(94905)), Value(true)}; invoke(t155843, NM(2207), SITE(94906), t155844, uint32_t(4)); }); });
for (Walk t155845(foes_67193); t155845.next();) { const Value t155846 = listOf(t155845.now()); Value o_67211 = element(t155846, 0.0); Value t_67212 = element(t155846, 1.0);
if (less(t_67212, Value(Jmax(1.75, num((equal(o_67211, T6_67184) ? Value(0.0) : add(({ const Value t155847 = self; ({ const Value t155848[] = {o_67211, Value(G.OUT_1679)}; invoke(t155847, NM(2743), SITE(94907), t155848, uint32_t(2)); }); }), Value(0.45)))))), 0)) {
(void)({ const Value t155849 = self; ({ const Value t155850[] = {o_67211, Value(G.OUT_1679), get(q2_67202, NM(549), SITE(94908)), Value(true)}; invoke(t155849, NM(2207), SITE(94909), t155850, uint32_t(4)); }); });
}
}
if ((!equal(B14_67200, T6_67184) && less(get(B14_67200, NM(296), SITE(94910)), Value((vm_67189 - 4.0)), 1))) {
(void)({ const double t155852 = Jmax(num(({ const Value t155851 = get(B14_67200, NM(2138), SITE(94911)); truthy(t155851) ? t155851 : Value(0.0); })), 0.2); set(B14_67200, NM(2138), Value(t155852), SITE(94912)); t155852; });
}
if (!equal(E2_67191, T6_67184)) {
(void)({ Value t155855 = E2_67191; ({ const double t155854 = Jmax(num(({ const Value t155853 = get(E2_67191, NM(2138), SITE(94913)); truthy(t155853) ? t155853 : Value(0.0); })), 0.4); set(t155855, NM(2138), Value(t155854), SITE(94914)); t155854; }); });
}
return undefined;
}
// function 51994
Value w10471(const Call& c) { (void)c;   const Value o_67233 = c.fn->held_()[0]; const Value v_67228 = c.fn->held_()[1];  Value q2_67238 = c[0]; 
return Value((((((!equal(q2_67238, o_67233) && less(get(q2_67238, NM(370), SITE(95019)), Value(0.0), 1)) && !truthy(get(q2_67238, NM(780), SITE(95020)))) && ({ Value t155938 = get(q2_67238, NM(296), SITE(95021)); less(t155938, Value((num(v_67228) - 2.5)), 0); })) && (std::fabs(({ Value t155939 = get(q2_67238, NM(103), SITE(95022)); (num(t155939) - num(get(o_67233, NM(103), SITE(95023)))); })) < 14.0)) && (std::fabs(({ Value t155940 = get(q2_67238, NM(81), SITE(95024)); (num(t155940) - num(get(o_67233, NM(81), SITE(95025)))); })) > 0.6)));
}
// ours 52275
Value w10491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_67316 = c[0]; 
Value T6_67317 = get(self, NM(790), SITE(95249)); Value H7_67318 = get(T6_67317, NM(1512), SITE(95250));
if (truthy(get(H7_67318, NM(220), SITE(95251)))) {
{
Value a2_67319 = get(H7_67318, NM(1556), SITE(95252));
return Value(({ double t156150 = (-G.LANE3_1692); (t156150 * num(element(a2_67319, ({ double t156149 = (num(lengthOf(a2_67319, SITE(95253))) - 1.0); Jmin(t156149, Jmax(0.0, Jround((num(t_67316) * 10.0)))); })))); }));
}
}
return Value((-num(({ const Value t156151[] = {get(T6_67317, NM(732), SITE(95254)), ({ Value t156153 = get(T6_67317, NM(143), SITE(95255)); add(t156153, ({ const Value t156152[] = {Value((num(get(T6_67317, NM(1583), SITE(95256))) * num(t_67316))), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t156152, uint32_t(3)); })); })}; call(G.oursAt_297, undefined, t156151, uint32_t(2)); }))));
}
// ask 52913
Value w10560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_67719 = c[0]; 
Value T6_67720 = get(self, NM(790), SITE(96034)); Value s2_67721 = get(T6_67720, NM(103), SITE(96035)); Value v_67722 = get(T6_67720, NM(296), SITE(96036));
if (truthy(({ const Value t156986 = ({ const bool t156985 = less(side8_67719, Value(0.0), 1); !t156985 ? Value(t156985) : get(self, NM(3009), SITE(96037)); }); !truthy(t156986) ? t156986 : Value(!equal(get(self, NM(152), SITE(96038)), null)); }))) {
{
(void)({ const bool t156987 = false; set(self, NM(3009), Value(t156987), SITE(96039)); t156987; });
(void)({ const double t156990 = (num(({ const Value t156988 = self; ({ const Value t156989[] = {s2_67721, v_67722}; invoke(t156988, NM(1892), SITE(96040), t156989, uint32_t(2)); }); })) - 1.0); set(self, NM(152), Value(t156990), SITE(96041)); t156990; });
return Value(true);
}
}
if (less(side8_67719, Value(0.0), 1)) {
{
if (equal(get(self, NM(152), SITE(96042)), null)) {
{
bool ok2_67723 = less(get(self, NM(117), SITE(96043)), Value(0.0), 1);
(void)({ const double t156991 = Jmax(0.0, (num(get(self, NM(117), SITE(96044))) - 1.0)); set(self, NM(117), Value(t156991), SITE(96045)); t156991; });
return Value(ok2_67723);
}
}
if (less(get(self, NM(152), SITE(96046)), Value(0.0), 1)) {
{
({ const Value t156992 = self; const Value t156994 = get(t156992, NM(152), SITE(96047)); const double t156995 = (num(t156994) - 1.0); set(t156992, NM(152), Value(t156995), SITE(96048)); t156995; });
return Value(true);
}
}
if (truthy(get(self, NM(656), SITE(96049)))) {
return Value(false);
}
(void)({ const Value t156996 = null; set(self, NM(152), t156996, SITE(96050)); t156996; });
(void)({ const double t156997 = Jmax(0.0, (num(get(self, NM(126), SITE(96051))) - 1.0)); set(self, NM(117), Value(t156997), SITE(96052)); t156997; });
return Value(true);
}
}
if (!equal(get(self, NM(152), SITE(96053)), null)) {
{
if (({ Value t157000 = add(get(self, NM(152), SITE(96054)), Value(1.0)); less(t157000, ({ const Value t156998 = self; ({ const Value t156999[] = {s2_67721, v_67722}; invoke(t156998, NM(1892), SITE(96055), t156999, uint32_t(2)); }); }), 3); })) {
{
if (truthy(({ const Value t157001 = get(self, NM(3009), SITE(96056)); truthy(t157001) ? t157001 : get(self, NM(656), SITE(96057)); }))) {
return Value(false);
}
(void)({ const Value t157004 = ({ const Value t157002 = self; ({ const Value t157003[] = {s2_67721, v_67722}; invoke(t157002, NM(640), SITE(96058), t157003, uint32_t(2)); }); }); set(self, NM(62), t157004, SITE(96059)); t157004; });
if (({ Value t157005 = get(self, NM(62), SITE(96060)); less(t157005, Value((G.SLIM_1712 + 0.08)), 0); })) {
{
(void)({ const Value t157006 = get(T6_67720, NM(502), SITE(96061)); set(self, NM(2697), t157006, SITE(96062)); t157006; });
return Value(false);
}
}
(void)({ const bool t157007 = true; set(self, NM(3009), Value(t157007), SITE(96063)); t157007; });
({ const Value t157008 = get(self, NM(1972), SITE(96064)); const Value t157010 = get(t157008, NM(3023), SITE(96065)); const double t157011 = (num(t157010) + 1.0); set(t157008, NM(3023), Value(t157011), SITE(96066)); t157011; });
return Value(true);
}
}
({ const Value t157012 = self; const Value t157014 = get(t157012, NM(152), SITE(96067)); const double t157015 = (num(t157014) + 1.0); set(t157012, NM(152), Value(t157015), SITE(96068)); t157015; });
return Value(true);
}
}
if (({ Value t157016 = get(self, NM(117), SITE(96069)); less(t157016, Value((num(get(self, NM(126), SITE(96070))) - 1.0)), 0); })) {
{
({ const Value t157017 = self; const Value t157019 = get(t157017, NM(117), SITE(96071)); const double t157020 = (num(t157019) + 1.0); set(t157017, NM(117), Value(t157020), SITE(96072)); t157020; });
return Value(true);
}
}
if (!equal(({ const Value t157021 = self; ({ const Value t157022[] = {s2_67721, ({ const Value t157023 = self; ({ const Value t157024[] = {v_67722, Value(1.35)}; invoke(t157023, NM(682), SITE(96073), t157024, uint32_t(2)); }); })}; invoke(t157021, NM(763), SITE(96074), t157022, uint32_t(2)); }); }), null)) {
{
(void)({ const Value t157025 = get(T6_67720, NM(502), SITE(96075)); set(self, NM(1283), t157025, SITE(96076)); t157025; });
return Value(false);
}
}
(void)({ const double t157026 = 0.0; set(self, NM(152), Value(t157026), SITE(96077)); t157026; });
return Value(true);
}
// function 53310
Value w10585(const Call& c) { (void)c;   const Value o_67912 = c.fn->held_()[0]; const Value a2_67917 = c.fn->held_()[1]; const Value z_67918 = c.fn->held_()[2]; const Value h4_67916 = c.fn->held_()[3];  Value e2_67925 = c[0]; 
return Value(((({ Value t157621 = get(get(e2_67925, NM(806), SITE(96692)), NM(370), SITE(96693)); !equal(t157621, get(o_67912, NM(370), SITE(96694))); }) && !(({ double t157622 = (Jmin(num(a2_67917), num(z_67918)) - num(h4_67916)); less(Value(t157622), add(get(e2_67925, NM(129), SITE(96695)), Value(0.05)), 1); }) || ({ Value t157623 = add(Value(Jmax(num(a2_67917), num(z_67918))), h4_67916); less(t157623, Value((num(get(e2_67925, NM(60), SITE(96696))) - 0.05)), 0); }))) && !(({ double t157624 = (num(a2_67917) - num(h4_67916)); less(Value(t157624), get(e2_67925, NM(129), SITE(96697)), 1); }) || ({ Value t157625 = add(a2_67917, h4_67916); less(t157625, get(e2_67925, NM(60), SITE(96698)), 0); }))));
}
// fieldwork 54129
Value w10642(const Call& c) { Globals& G = *now_; (void)c;     Value id_68277 = c[0]; Value now4_68278 = c[1]; 
Value l_68279 = element(G.FIELDS2_1747, id_68277); double q2_68280 = (truthy(({ const Value t158781 = l_68279; !truthy(t158781) ? t158781 : ({ const Value t158779 = l_68279; ({ const Value t158780[] = {Value(function(w10643, "", 1, {now4_68278}, 2))}; invoke(t158779, NM(73), SITE(97944), t158780, uint32_t(1)); }); }); })) ? 1.0 : 0.3); Value h4_68281 = ({ const Value t158782 = get(now4_68278, NM(488), SITE(97945)); !t158782.none() ? t158782 : Value(12.0); });
return Value(({ double t158787 = ({ double t158785 = (q2_68280 * num(({ const Value t158783[] = {Value((1.6 - (3.0 * num(({ const Value t158784 = get(now4_68278, NM(65), SITE(97946)); truthy(t158784) ? t158784 : Value(0.0); })))))}; call(G.clamp4_264, undefined, t158783, uint32_t(1)); }))); (t158785 * ((less(h4_68281, Value(5.0), 0) || less(h4_68281, Value(21.5), 1)) ? 0.0 : 1.0)); }); (t158787 * (less(({ const Value t158786 = get(now4_68278, NM(754), SITE(97947)); truthy(t158786) ? t158786 : Value(0.0); }), Value(0.3), 1) ? 0.3 : 1.0)); }));
}
// around 54543
Value w10685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68455 = c[0]; Value A3_68456 = c[1]; Value a2_68457 = c[2]; Value gap3_68458 = c[3]; Value m3_68459 = c[4]; Value stands5_68460 = c[5]; 
Value was_68461 = get(o_68455, NM(3068), SITE(98520));
(void)({ const double t159343 = 0.0; set(o_68455, NM(3068), Value(t159343), SITE(98521)); t159343; });
if (truthy(({ const bool t159344 = !truthy(m3_68459); t159344 ? Value(t159344) : get(o_68455, NM(2986), SITE(98522)); }))) {
return ({ const Value t159345 = get(self, NM(3015), SITE(98523)); ({ const Value t159346[] = {o_68455, a2_68457, gap3_68458, A3_68456, was_68461}; invoke(t159345, NM(2026), SITE(98524), t159346, uint32_t(5)); }); });
}
if (truthy(({ const Value t159353 = ({ const Value t159351 = ({ const Value t159349 = ({ const bool t159348 = (((((!truthy(stands5_68460) || less(get(o_68455, NM(370), SITE(98525)), Value(0.0), 0)) || less(get(o_68455, NM(296), SITE(98526)), Value(2.4), 1)) || less(gap3_68458, Value(9.0), 1)) || !((({ Value t159347 = get(o_68455, NM(428), SITE(98527)); (num(t159347) - num(get(o_68455, NM(81), SITE(98528)))); }) > 0.1) || less(get(o_68455, NM(81), SITE(98529)), Value(0.4), 1))) || !equal(get(A3_68456, NM(425), SITE(98530)), self)); t159348 ? Value(t159348) : get(o_68455, NM(1570), SITE(98531)); }); truthy(t159349) ? t159349 : get(o_68455, NM(1135), SITE(98532)); }); truthy(t159351) ? t159351 : Value(({ Value t159350 = get(o_68455, NM(2691), SITE(98533)); !equal(t159350, ({ 0.0; undefined; })); })); }); truthy(t159353) ? t159353 : Value(({ Value t159352 = get(o_68455, NM(621), SITE(98534)); less(t159352, get(self, NM(502), SITE(98535)), 1); })); }))) {
return a2_68457;
}
Value miss_68463 = ({ const Value t159354 = self; ({ const Value t159355[] = {o_68455}; invoke(t159354, NM(2454), SITE(98536), t159355, uint32_t(1)); }); }); Value to2_68464 = (truthy(m3_68459) ? get(o_68455, NM(428), SITE(98537)) : Value(1.0)); bool room9_68465 = ({ Value t159356 = get(A3_68456, NM(158), SITE(98538)); less(t159356, Value((2.0 + (3.0 * num(get(A3_68456, NM(3075), SITE(98539)))))), 1); }); Value near15_68466 = Value(function(w10687, "near15", 3, {o_68455, self}, 2));
if (less(miss_68463, Value(0.03), 0)) {
return (truthy(({ const Value t159357 = get(self, NM(117), SITE(98540)); ({ const Value t159358[] = {Value(function(w10689, "", 1, {o_68455, near15_68466}, 2))}; invoke(t159357, NM(73), SITE(98541), t159358, uint32_t(1)); }); })) ? a2_68457 : Value(f10686(o_68455, a2_68457)));
}
if (truthy(({ const bool t159364 = (!truthy(m3_68459) && ({ Value t159359 = get(o_68455, NM(81), SITE(98542)); less(t159359, Value(G.OUT__1761), 0); })); !t159364 ? Value(t159364) : ({ const Value t159360 = self; ({ const Value t159361[] = {o_68455, ({ const Value t159362 = self; ({ const Value t159363[] = {o_68455, gap3_68458, miss_68463}; invoke(t159362, NM(3081), SITE(98543), t159363, uint32_t(3)); }); })}; invoke(t159360, NM(2185), SITE(98544), t159361, uint32_t(2)); }); }); }))) {
{
(void)({ const double t159365 = 0.0; set(o_68455, NM(3077), Value(t159365), SITE(98545)); t159365; });
return Value(Jmin(num(a2_68457), (less(get(o_68455, NM(296), SITE(98546)), Value(0.1), 1) ? (-2.5) : 0.0)));
}
}
if (truthy(({ const bool t159368 = less(gap3_68458, Value((-0.2)), 0); t159368 ? Value(t159368) : ({ const Value t159366 = get(self, NM(117), SITE(98547)); ({ const Value t159367[] = {Value(function(w10690, "", 1, {near15_68466, to2_68464, o_68455}, 2))}; invoke(t159366, NM(73), SITE(98548), t159367, uint32_t(1)); }); }); }))) {
return a2_68457;
}
double need3_68468 = (0.9 + (num(miss_68463) / (G.LOCK2_1762 * 0.8)));
if ((room9_68465 && (equal(was_68461, Value(2.0)) ? less(gap3_68458, Value((need3_68468 + 0.3)), 0) : ((less(get(o_68455, NM(296), SITE(98549)), Value(0.1), 0) && less(gap3_68458, Value(need3_68468), 0)) && (!equal(was_68461, Value(1.0)) || less(gap3_68458, Value(0.8), 0)))))) {
{
(void)({ const double t159369 = 2.0; set(o_68455, NM(3068), Value(t159369), SITE(98550)); t159369; });
return Value(Jmin(num(a2_68457), 0.0));
}
}
return (less(gap3_68458, Value(0.65), 1) ? Value(f10686(o_68455, a2_68457)) : a2_68457);
}
// things3 55509
Value w10725(const Call& c) { Globals& G = *now_; (void)c;     Value more8_68827 = c[0]; 
for (Keys t160825(more8_68827); t160825.next();) { Value k_68828 = t160825.now();
if (!truthy(element(G.LIFE_1771, k_68828))) {
(void)({ Value t160829 = G.LIFE_1771; ({ const Value t160828 = (G.DOM2_1769 ? made(SHAPE(1673), {(truthy(get(element(more8_68827, k_68828), NM(129), SITE(100489))) ? ({ const Value t160826[] = {get(element(more8_68827, k_68828), NM(129), SITE(100488))}; call(G.P4_1768, undefined, t160826, uint32_t(1)); }) : null), (truthy(get(element(more8_68827, k_68828), NM(117), SITE(100491))) ? ({ const Value t160827[] = {get(element(more8_68827, k_68828), NM(117), SITE(100490))}; call(G.P4_1768, undefined, t160827, uint32_t(1)); }) : null)}) : element(more8_68827, k_68828)); put(t160829, k_68828, t160828); t160828; }); });
}
}
return undefined;
}
// function 56093
Value w10768(const Call& c) { (void)c;   const double x_68935 = num(c.fn->held_()[0]);  Value t_68954 = c[0]; 
return Value((less(Value(x_68935), get(t_68954, NM(103), SITE(100680)), 1) && less(Value(x_68935), get(t_68954, NM(101), SITE(100681)), 0)));
}
// function 56439
Value w10835(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value S03_69329 = c.fn->held_()[0]; const Value near15_69334 = c.fn->held_()[1]; const Value far8_69335 = c.fn->held_()[2]; const Value dirt2_69336 = c.fn->held_()[3]; const Value area6_69332 = c.fn->held_()[4]; const Value j_69328 = c.fn->held_()[5];  Value h4_69350 = c[0]; Value i_69351 = c[1]; 
Value X_69352 = add(S03_69329, Value(({ Value t161779 = ({ const Value t161778[] = {Value(0.0)}; call(h4_69350, undefined, t161778, uint32_t(1)); }); (num(t161779) * G.CELL6_1813); }))); Value o_69353 = ({ Value t161783 = listed({add(({ const Value t161780[] = {X_69352}; call(near15_69334, undefined, t161780, uint32_t(1)); }), Value(0.6)), Value(1.85), Value((num(({ const Value t161781[] = {X_69352}; call(far8_69335, undefined, t161781, uint32_t(1)); })) - 0.6))}); element(t161783, double(i32((num(({ const Value t161782[] = {Value(1.0)}; call(h4_69350, undefined, t161782, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
if (truthy(({ const Value t161784[] = {X_69352}; call(dirt2_69336, undefined, t161784, uint32_t(1)); }))) {
{ double e_69354 = 0.0;
for (; (e_69354 < 3.0); (e_69354 = (e_69354 + 1.0))) {
(void)({ const Value t161786[] = {({ const Value t161787 = self; ({ const Value t161788[] = {add(X_69352, Value(({ double t161790 = (e_69354 - 1.0); (t161790 * (0.5 + (1.2 * num(({ const Value t161789[] = {Value(2.0)}; call(h4_69350, undefined, t161789, uint32_t(1)); }))))); }))), add(o_69353, Value(((num(({ const Value t161791 = self; ({ const Value t161792[] = {Value(210.0), add(Value((num(j_69328) * 8.0)), i_69351), Value(e_69354)}; invoke(t161791, NM(140), SITE(100935), t161792, uint32_t(3)); }); })) - 0.5) * 0.7))), Value((0.07 + (0.09 * num(({ const Value t161793 = self; ({ const Value t161794[] = {Value(211.0), add(Value((num(j_69328) * 8.0)), i_69351), Value(e_69354)}; invoke(t161793, NM(140), SITE(100936), t161794, uint32_t(3)); }); }))))), Value(1.2), Value(({ double t161796 = ({ double t161795 = (num(j_69328) * 64.0); (t161795 + (num(i_69351) * 4.0)); }); (t161796 + e_69354); }))}; invoke(t161787, NM(1957), SITE(100937), t161788, uint32_t(5)); }); }), Value((truthy(double(i32(e_69354) & i32(1.0))) ? 1.16 : 0.74)), made(SHAPE(286), {Value(0.3)})}; call(area6_69332, undefined, t161786, uint32_t(3)); });
} }
}
return undefined;
}
// yawn 56586
Value w10883(const Call& c) { Globals& G = *now_; (void)c;     Value t_69488 = c[0]; 
double a2_69489 = ({ Value t162034 = ({ const Value t162032[] = {t_69488, Value(0.2), Value(0.9)}; call(G.ease3_1852, undefined, t162032, uint32_t(3)); }); (num(t162034) * (1.0 - num(({ const Value t162033[] = {t_69488, Value(2.4), Value(3.2)}; call(G.ease3_1852, undefined, t162033, uint32_t(3)); })))); });
return made(SHAPE(1694), {Value(((-0.1) * a2_69489)), ({ const Value t162035[] = {G.D4_1855, listed({Value(0.13), Value(0.08)}), Value(a2_69489)}; call(G.mid2_1854, undefined, t162035, uint32_t(3)); }), ({ const Value t162036[] = {G.E_1856, listed({Value((-0.22)), Value(0.4)}), Value(a2_69489)}; call(G.mid2_1854, undefined, t162036, uint32_t(3)); }), Value(((-0.35) * a2_69489))});
}
// doze 56627
Value w10899(const Call& c) { Globals& G = *now_; (void)c;     Value t_69512 = c[0]; 
return made(SHAPE(1704), {Value(0.47), Value((-0.12)), listed({Value(0.2), Value((-0.4))}), listed({Value(0.16), Value((-0.4))}), listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.56), Value(0.0)})}), Value((0.55 + (0.06 * num(({ const Value t162069[] = {Value((num(t_69512) * 1.3))}; call(G.sin3_1842, undefined, t162069, uint32_t(1)); })))))});
}
// function 57695
Value w10994(const Call& c) { (void)c;   const Value s2_69628 = c.fn->held_()[0];  Value i_69631 = c[0]; 
return ({ const Value t162282[] = {({ const Value t162283 = s2_69628; ({ const Value t162284[] = {i_69631, add(i_69631, Value(2.0))}; invoke(t162283, NM(74), SITE(101043), t162284, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(101042)), undefined, t162282, uint32_t(2)); });
}
// function 57710
Value w10996(const Call& c) { (void)c;   const Value q2_69639 = c.fn->held_()[0]; const Value k_69634 = c.fn->held_()[1];  Value v_69641 = c[0]; Value i_69642 = c[1]; 
return Value(Jround(num(add(v_69641, Value(((num(element(q2_69639, i_69642)) - num(v_69641)) * num(k_69634)))))));
}
// hare 60366
Value w11037(const Call& c) { (void)c;     Value run9_69844 = c[0]; 
return Value((truthy(run9_69844) ? 1.5 : 0.93));
}
// grow3 60894
Value f11073(Value v2_69981, double r4_69982, bool on14_69983) { 
return ({ const Value t162865 = v2_69981; ({ const Value t162866[] = {Value(function(w11074, "", 2, {Value(r4_69982), v2_69981, Value(on14_69983)}, 2))}; invoke(t162865, NM(16), SITE(101382), t162866, uint32_t(1)); }); });
}
// tarmac 61089
Value w11112(const Call& c) { Globals& G = *now_; (void)c;     Value d_70144 = c[0]; 
return ({ const Value t163228[] = {d_70144, Value(({ double t163231 = G.SIDE4_2001; (t163231 * (1.0 - (0.54 * num(({ const Value t163229[] = {({ const Value t163230[] = {d_70144}; call(G.abs5_1992, undefined, t163230, uint32_t(1)); }), add(get(G.STOP_1480, NM(428), SITE(101623)), Value(6.0)), add(get(G.STOP_1480, NM(428), SITE(101624)), Value(40.0))}; call(G.ease_267, undefined, t163229, uint32_t(3)); }))))); }))}; call(G.edge3_2009, undefined, t163228, uint32_t(2)); });
}
// function 61091
Value w11115(const Call& c) { Globals& G = *now_; (void)c;   const Value i_70146 = c.fn->held_()[0];  Value q2_70147 = c[0]; 
bool fuel2_70148 = equal(get(i_70146, NM(83), SITE(101627)), TX(54));
return made(SHAPE(1744), {q2_70147, Value(({ double t163240 = ({ Value t163238 = ({ const Value t163235[] = {q2_70147}; call(G.verge_2011, undefined, t163235, uint32_t(1)); }); (num(t163238) - (fuel2_70148 ? (5.4 * num(({ const Value t163236[] = {Value((66.0 - num(({ const Value t163237[] = {q2_70147}; call(G.abs5_1992, undefined, t163237, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t163236, uint32_t(3)); }))) : 0.0)); }); (t163240 - ((fuel2_70148 && less(({ const Value t163239[] = {q2_70147}; call(G.abs5_1992, undefined, t163239, uint32_t(1)); }), Value(60.0), 0)) ? 1.2 : 0.8)); }))});
}
// function 61419
Value w11159(const Call& c) { (void)c;     Value a2_70277 = c[0]; 
return ({ const bool t163520 = !truthy(get(a2_70277, NM(1135), SITE(101877))); !t163520 ? Value(t163520) : lengthOf(get(get(a2_70277, NM(846), SITE(101878)), NM(1615), SITE(101879)), SITE(101880)); });
}
// function 67997
static Sleeper g11388(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value x02_71204 = c.fn->held_()[0]; const Value X_71203 = c.fn->held_()[1]; const Value b_71201 = c.fn->held_()[2];  
double t_71205 = 0.0;
while ((t_71205 < 1.0)) {
{
(void)(t_71205 = ({ double t167154 = t_71205; (t167154 + (num((co_await Rest{undefined})) / 0.8)); }));
(void)({ const Value t167156 = add(x02_71204, Value(({ double t167155 = (num(X_71203) - num(x02_71204)); (t167155 * Jmin(1.0, t_71205)); }))); set(b_71201, NM(7), t167156, SITE(104586)); t167156; });
(void)({ const double t167159 = (((({ double t167158 = (4.0 * t_71205); (t167158 * (1.0 - t_71205)); }) * 1.5) > 0.0) ? (({ double t167157 = (4.0 * t_71205); (t167157 * (1.0 - t_71205)); }) * 1.5) : 0.0); set(b_71201, NM(145), Value(t167159), SITE(104587)); t167159; });
}
}
(void)({ const double t167160 = 0.0; set(b_71201, NM(145), Value(t167160), SITE(104588)); t167160; });
co_return undefined;
}
Value w11388(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11388(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68177
static Sleeper g11399(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_71238 = c.fn->held_()[0]; const Value S44_71234 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t167510 = d_71238; ({ const Value t167511[] = {add(element(get(S44_71234, NM(603), SITE(104840)), 1.0), Value(3.0)), get(S44_71234, NM(493), SITE(104841)), made(SHAPE(270), {Value(2.0)})}; invoke(t167510, NM(1127), SITE(104842), t167511, uint32_t(3)); }); })});
(void)({ const bool t167512 = true; set(d_71238, NM(1135), Value(t167512), SITE(104843)); t167512; });
co_return undefined;
}
Value w11399(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11399(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68450
Value w11429(const Call& c) { (void)c;   const Value S44_71303 = c.fn->held_()[0];  Value g_71320 = c[0]; 
return ({ const Value t168075 = S44_71303; ({ const Value t168076[] = {g_71320}; invoke(t168075, NM(453), SITE(105220), t168076, uint32_t(1)); }); });
}
// function 69862
Value w11516(const Call& c) { (void)c;     Value q2_71617 = c[0]; 
return Value(!truthy(get(q2_71617, NM(1072), SITE(106176))));
}
// dark2 70522
Value w11634(const Call& c) { Globals& G = *now_; (void)c;     Value q2_71980 = c[0]; 
return add(TX(1788), ({ const Value t170414 = ({ const Value t170412 = ({ const Value t170411[] = {q2_71980}; call(G.hx4_2195, undefined, t170411, uint32_t(1)); }); ({ const Value t170413[] = {Value(function(w11635, "", 1, {}, 2))}; invoke(t170412, NM(16), SITE(107247), t170413, uint32_t(1)); }); }); ({ const Value t170415[] = {TX(2)}; invoke(t170414, NM(17), SITE(107248), t170415, uint32_t(1)); }); }));
}
// lounger 70707
Value w11664(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72180 = c[0]; Value a2_72181 = c[1]; Value x_72182 = c[2]; Value y_72183 = c[3]; Value m3_72184 = c[4]; Value t_72185 = c[5]; Value line10_72186 = c[6]; 
Value P15_72187 = ({ const Value t170678[] = {K2_72180, a2_72181, x_72182, y_72183, m3_72184, line10_72186}; call(G.pen2_2212, undefined, t170678, uint32_t(6)); }); Value q2_72188 = ({ const Value t170679[] = {({ const Value t170680 = get(a2_72181, NM(512), SITE(107370)); truthy(t170680) ? t170680 : TX(869); })}; call(t_72185, undefined, t170679, uint32_t(1)); });
(void)({ const Value t170681 = P15_72187; ({ const Value t170682[] = {listed({listed({Value((-0.5)), Value(0.72)}), listed({Value((-0.1)), Value(0.28)}), listed({Value(1.0), Value(0.24)})}), q2_72188, Value(0.06)}; invoke(t170681, NM(49), SITE(107371), t170682, uint32_t(3)); }); });
(void)({ const Value t170683 = P15_72187; ({ const Value t170684[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(0.0), Value(0.0)})}), q2_72188}; invoke(t170683, NM(49), SITE(107372), t170684, uint32_t(2)); }); });
(void)({ const Value t170685 = P15_72187; ({ const Value t170686[] = {listed({listed({Value(0.85), Value(0.24)}), listed({Value(0.85), Value(0.0)})}), q2_72188}; invoke(t170685, NM(49), SITE(107373), t170686, uint32_t(2)); }); });
return undefined;
}
// helicopter 71322
Value w11725(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72621 = c[0]; Value x_72622 = c[1]; Value y_72623 = c[2]; Value m3_72624 = c[3]; Value d_72625 = c[4]; Value o_72626 = c[5]; 
double k_72627 = Jmax(num(m3_72624), 0.8);
(void)({ const Value t171628 = c2_72621; invoke(t171628, NM(35), SITE(108012), nullptr, uint32_t(0)); });
(void)({ const Value t171629 = c2_72621; ({ const Value t171630[] = {x_72622, y_72623}; invoke(t171629, NM(187), SITE(108013), t171630, uint32_t(2)); }); });
(void)({ const Value t171631 = c2_72621; ({ const Value t171632[] = {Value((num(d_72625) * 0.07))}; invoke(t171631, NM(279), SITE(108014), t171632, uint32_t(1)); }); });
(void)({ const Value t171633 = c2_72621; ({ const Value t171634[] = {Value((num(d_72625) * k_72627)), Value(k_72627)}; invoke(t171633, NM(188), SITE(108015), t171634, uint32_t(2)); }); });
(void)({ const Value t171637 = ({ const Value t171635 = o_72626; ({ const Value t171636[] = {(less(get(o_72626, NM(1197), SITE(108016)), Value(0.5), 0) ? listed({Value(204.0), Value(60.0), Value(46.0)}) : listed({Value(226.0), Value(190.0), Value(60.0)}))}; invoke(t171635, NM(178), SITE(108017), t171636, uint32_t(1)); }); }); set(c2_72621, NM(27), t171637, SITE(108018)); t171637; });
(void)({ const Value t171638 = get(o_72626, NM(190), SITE(108019)); set(c2_72621, NM(289), t171638, SITE(108020)); t171638; });
(void)({ const double t171639 = (0.7 / k_72627); set(c2_72621, NM(290), Value(t171639), SITE(108021)); t171639; });
(void)({ const Value t171640 = c2_72621; invoke(t171640, NM(119), SITE(108022), nullptr, uint32_t(0)); });
(void)({ const Value t171641 = c2_72621; ({ const Value t171642[] = {Value(2.9), Value(0.5)}; invoke(t171641, NM(326), SITE(108023), t171642, uint32_t(2)); }); });
(void)({ const Value t171643 = c2_72621; ({ const Value t171644[] = {Value(2.7), Value((-1.0)), Value(1.1), Value((-1.2))}; invoke(t171643, NM(327), SITE(108024), t171644, uint32_t(4)); }); });
(void)({ const Value t171645 = c2_72621; ({ const Value t171646[] = {Value((-1.2)), Value((-1.1))}; invoke(t171645, NM(276), SITE(108025), t171646, uint32_t(2)); }); });
(void)({ const Value t171647 = c2_72621; ({ const Value t171648[] = {Value((-6.0)), Value((-0.6))}; invoke(t171647, NM(276), SITE(108026), t171648, uint32_t(2)); }); });
(void)({ const Value t171649 = c2_72621; ({ const Value t171650[] = {Value((-6.6)), Value((-1.8))}; invoke(t171649, NM(276), SITE(108027), t171650, uint32_t(2)); }); });
(void)({ const Value t171651 = c2_72621; ({ const Value t171652[] = {Value((-6.1)), Value((-1.8))}; invoke(t171651, NM(276), SITE(108028), t171652, uint32_t(2)); }); });
(void)({ const Value t171653 = c2_72621; ({ const Value t171654[] = {Value((-5.4)), Value((-0.2))}; invoke(t171653, NM(276), SITE(108029), t171654, uint32_t(2)); }); });
(void)({ const Value t171655 = c2_72621; ({ const Value t171656[] = {Value((-1.3)), Value(0.7)}; invoke(t171655, NM(276), SITE(108030), t171656, uint32_t(2)); }); });
(void)({ const Value t171657 = c2_72621; ({ const Value t171658[] = {Value(1.2), Value(1.2), Value(2.9), Value(0.5)}; invoke(t171657, NM(327), SITE(108031), t171658, uint32_t(4)); }); });
(void)({ const Value t171659 = c2_72621; invoke(t171659, NM(204), SITE(108032), nullptr, uint32_t(0)); });
(void)({ const Value t171660 = c2_72621; invoke(t171660, NM(291), SITE(108033), nullptr, uint32_t(0)); });
(void)({ const Value t171663 = ({ const Value t171661 = o_72626; ({ const Value t171662[] = {listed({Value(58.0), Value(74.0), Value(86.0)})}; invoke(t171661, NM(178), SITE(108034), t171662, uint32_t(1)); }); }); set(c2_72621, NM(27), t171663, SITE(108035)); t171663; });
(void)({ const Value t171664 = c2_72621; invoke(t171664, NM(119), SITE(108036), nullptr, uint32_t(0)); });
(void)({ const Value t171665 = c2_72621; ({ const Value t171666[] = {Value(2.6), Value((-0.1))}; invoke(t171665, NM(326), SITE(108037), t171666, uint32_t(2)); }); });
(void)({ const Value t171667 = c2_72621; ({ const Value t171668[] = {Value(2.2), Value((-0.95)), Value(1.2), Value((-0.98))}; invoke(t171667, NM(327), SITE(108038), t171668, uint32_t(4)); }); });
(void)({ const Value t171669 = c2_72621; ({ const Value t171670[] = {Value(0.5), Value((-0.98))}; invoke(t171669, NM(276), SITE(108039), t171670, uint32_t(2)); }); });
(void)({ const Value t171671 = c2_72621; ({ const Value t171672[] = {Value(0.5), Value((-0.1))}; invoke(t171671, NM(276), SITE(108040), t171672, uint32_t(2)); }); });
(void)({ const Value t171673 = c2_72621; invoke(t171673, NM(277), SITE(108041), nullptr, uint32_t(0)); });
(void)({ const Value t171674 = c2_72621; ({ const Value t171675[] = {Value((-0.9)), Value((-0.9)), Value(1.1), Value(0.7)}; invoke(t171674, NM(120), SITE(108042), t171675, uint32_t(4)); }); });
(void)({ const Value t171676 = c2_72621; invoke(t171676, NM(204), SITE(108043), nullptr, uint32_t(0)); });
(void)({ const Value t171677 = c2_72621; invoke(t171677, NM(119), SITE(108044), nullptr, uint32_t(0)); });
(void)({ const Value t171678 = c2_72621; ({ const Value t171679[] = {Value((-6.3)), Value((-1.3)), Value(0.75), Value(0.0), Value(G.TAU21_2218)}; invoke(t171678, NM(275), SITE(108045), t171679, uint32_t(5)); }); });
(void)({ const Value t171680 = c2_72621; ({ const Value t171681[] = {Value((-1.6)), Value(1.6)}; invoke(t171680, NM(326), SITE(108046), t171681, uint32_t(2)); }); });
(void)({ const Value t171682 = c2_72621; ({ const Value t171683[] = {Value(2.2), Value(1.6)}; invoke(t171682, NM(276), SITE(108047), t171683, uint32_t(2)); }); });
(void)({ const Value t171684 = c2_72621; ({ const Value t171685[] = {Value((-0.6)), Value(0.9)}; invoke(t171684, NM(326), SITE(108048), t171685, uint32_t(2)); }); });
(void)({ const Value t171686 = c2_72621; ({ const Value t171687[] = {Value((-0.7)), Value(1.6)}; invoke(t171686, NM(276), SITE(108049), t171687, uint32_t(2)); }); });
(void)({ const Value t171688 = c2_72621; ({ const Value t171689[] = {Value(1.2), Value(0.9)}; invoke(t171688, NM(326), SITE(108050), t171689, uint32_t(2)); }); });
(void)({ const Value t171690 = c2_72621; ({ const Value t171691[] = {Value(1.3), Value(1.6)}; invoke(t171690, NM(276), SITE(108051), t171691, uint32_t(2)); }); });
(void)({ const Value t171692 = c2_72621; ({ const Value t171693[] = {Value(0.0), Value((-1.2))}; invoke(t171692, NM(326), SITE(108052), t171693, uint32_t(2)); }); });
(void)({ const Value t171694 = c2_72621; ({ const Value t171695[] = {Value(0.0), Value((-1.8))}; invoke(t171694, NM(276), SITE(108053), t171695, uint32_t(2)); }); });
(void)({ const Value t171696 = c2_72621; invoke(t171696, NM(291), SITE(108054), nullptr, uint32_t(0)); });
double w_72628 = (5.4 * std::cos((num(get(o_72626, NM(502), SITE(108055))) * 31.0)));
(void)({ const double t171697 = 0.35; set(c2_72621, NM(30), Value(t171697), SITE(108056)); t171697; });
(void)({ const Value t171698 = get(o_72626, NM(190), SITE(108057)); set(c2_72621, NM(27), t171698, SITE(108058)); t171698; });
(void)({ const Value t171699 = c2_72621; ({ const Value t171700[] = {Value((-5.4)), Value((-1.92)), Value(10.8), Value(0.16)}; invoke(t171699, NM(46), SITE(108059), t171700, uint32_t(4)); }); });
(void)({ const double t171701 = 1.0; set(c2_72621, NM(30), Value(t171701), SITE(108060)); t171701; });
(void)({ const Value t171702 = c2_72621; invoke(t171702, NM(119), SITE(108061), nullptr, uint32_t(0)); });
(void)({ const Value t171703 = c2_72621; ({ const Value t171704[] = {Value((-w_72628)), Value((-1.85))}; invoke(t171703, NM(326), SITE(108062), t171704, uint32_t(2)); }); });
(void)({ const Value t171705 = c2_72621; ({ const Value t171706[] = {Value(w_72628), Value((-1.85))}; invoke(t171705, NM(276), SITE(108063), t171706, uint32_t(2)); }); });
(void)({ const Value t171707 = c2_72621; invoke(t171707, NM(291), SITE(108064), nullptr, uint32_t(0)); });
(void)({ const Value t171708 = c2_72621; invoke(t171708, NM(40), SITE(108065), nullptr, uint32_t(0)); });
if (less(get(o_72626, NM(65), SITE(108066)), Value(0.1), 1)) {
(void)({ const Value t171709[] = {c2_72621, x_72622, y_72623, o_72626}; call(G.blink_2221, undefined, t171709, uint32_t(4)); });
}
return undefined;
}
// FIRES 72570
Value w11781(const Call& c) { Globals& G = *now_; (void)c;      
return G.FIRES_2422;
}
// tins 72622
Value w11833(const Call& c) { Globals& G = *now_; (void)c;      
return G.tins_2452;
}
// when 75579
Value w12010(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74005 = c[0]; 
return ({ const Value t174817[] = {get(q2_74005, NM(268), SITE(110280)), Value(0.4), Value(0.8)}; call(G.ease_267, undefined, t174817, uint32_t(3)); });
}
// grit 77411
Value w12156(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75245 = c[0]; 
const Value t177695 = K2_75245; needObject(t177695); Value c2_75246 = get(t177695, NM(186), SITE(112663)); Value box11_75247 = get(t177695, NM(476), SITE(112664)); Value css12_75248 = get(t177695, NM(555), SITE(112665)); Value mixc18_75249 = get(t177695, NM(556), SITE(112666)); Value L5_75250 = get(t177695, NM(207), SITE(112667)); Value here3_75251 = get(t177695, NM(501), SITE(112668)); Value f3_75252 = get(t177695, NM(116), SITE(112669)); Value dz_75253 = get(t177695, NM(587), SITE(112670)); Value WHITE36_75254 = get(t177695, NM(1225), SITE(112671)); Value PX_75255 = get(t177695, NM(592), SITE(112672)); Value PY_75256 = get(t177695, NM(593), SITE(112673)); Value world_75257 = get(t177695, NM(500), SITE(112674)); Value time_75258 = get(t177695, NM(502), SITE(112675)); Value a2_75259 = get(here3_75251, NM(534), SITE(112676)); Value own9_75260 = ({ const Value t177696 = self; ({ const Value t177697[] = {({ const Value t177698 = get(get(K2_75245, NM(268), SITE(112677)), NM(296), SITE(112678)); truthy(t177698) ? t177698 : Value(0.0); })}; invoke(t177696, NM(446), SITE(112679), t177697, uint32_t(1)); }); }); Value speed_75261 = add(own9_75260, get(here3_75251, NM(578), SITE(112680))); Value expo_75262 = ({ const Value t177699[] = {Value((1.05 * num(({ const Value t177700 = get(self, NM(1164), SITE(112681)); truthy(t177700) ? t177700 : Value(0.0); })))), Value(0.014), Value(0.03)}; call(G.clamp4_264, undefined, t177699, uint32_t(3)); }); double G22_75263 = 9.0; double big4_75264 = ({ double t177702 = std::sqrt((({ Value t177701 = get(box11_75247, NM(4), SITE(112682)); (num(t177701) * num(get(box11_75247, NM(140), SITE(112683)))); }) / 100000.0)); (t177702 * num(get(self, NM(802), SITE(112684)))); }); Value light5_75265 = ({ const Value t177703[] = {({ const Value t177704 = L5_75250; ({ const Value t177705[] = {listed({Value(246.0), Value(220.0), Value(178.0)})}; invoke(t177704, NM(193), SITE(112685), t177705, uint32_t(1)); }); }), WHITE36_75254, Value((0.3 * num(get(L5_75250, NM(576), SITE(112686)))))}; call(mixc18_75249, undefined, t177703, uint32_t(3)); }); Value deep4_75266 = ({ const Value t177706 = L5_75250; ({ const Value t177707[] = {listed({Value(140.0), Value(98.0), Value(58.0)})}; invoke(t177706, NM(193), SITE(112687), t177707, uint32_t(1)); }); });
for (Walk t177708(listed({listed({Value(0.0), Value(52.0), Value(420.0), Value(0.55), Value(0.8)}), listed({Value(1.0), Value(38.0), Value(420.0), Value(0.6), Value(0.5)}), listed({Value(2.0), Value(26.0), Value(360.0), Value(0.75), Value(0.9)}), listed({Value(3.0), Value(17.0), Value(130.0), Value(1.0), Value(0.5)})})); t177708.next();) { const Value t177709 = listOf(t177708.now()); Value e_75267 = element(t177709, 0.0); Value z_75268 = element(t177709, 1.0); Value n3_75269 = element(t177709, 2.0); Value w_75270 = element(t177709, 3.0); Value al_75271 = element(t177709, 4.0);
{
double m3_75272 = (num(f3_75252) / num(add(z_75268, dz_75253))); double W9_75273 = ((num(get(box11_75247, NM(4), SITE(112688))) / m3_75272) + G22_75263); double X0_75274 = (num(({ Value t177712 = get(K2_75245, NM(103), SITE(112689)); add(t177712, Value((({ Value t177711 = get(box11_75247, NM(7), SITE(112690)); (num(t177711) - num(({ const Value t177710[] = {get(K2_75245, NM(103), SITE(112691)), Value(1.0)}; call(PX_75255, undefined, t177710, uint32_t(2)); }))); }) / m3_75272))); })) - 3.0);
(void)({ const Value t177713 = c2_75246; invoke(t177713, NM(119), SITE(112692), nullptr, uint32_t(0)); });
{ double i_75275 = 0.0; double N8_75276 = Jround(((((num(n3_75269) * num(a2_75259)) * big4_75264) * W9_75273) / 40.0));
for (; (i_75275 < N8_75276); (i_75275 = (i_75275 + 1.0))) {
{
double k_75277 = (0.55 + (0.5 * num(({ const Value t177715[] = {Value(82.0), Value(i_75275), e_75267}; call(G.hash_268, undefined, t177715, uint32_t(3)); })))); const Value t177718 = listOf(({ const Value t177716[] = {({ const Value t177717[] = {Value(81.0), Value(i_75275), e_75267}; call(G.hash_268, undefined, t177717, uint32_t(3)); }), Value(W9_75273), Value(((num(get(self, NM(1300), SITE(112693))) * k_75277) + X0_75274))}; call(G.pass_2386, undefined, t177716, uint32_t(3)); })); Value d_75278 = element(t177718, 0.0); Value j_75279 = element(t177718, 1.0); Value X_75280 = add(Value(X0_75274), d_75278); double gust2_75281 = (0.5 + (0.5 * std::sin(({ double t177721 = ({ double t177720 = ({ double t177719 = (num(X_75280) * 0.21); (t177719 + (num(get(self, NM(1300), SITE(112694))) * 0.2)); }); (t177720 + (num(e_75267) * 2.0)); }); (t177721 + (std::sin((num(X_75280) * 0.07)) * 2.0)); }))));
if (less(({ const Value t177722[] = {Value(84.0), Value(i_75275), e_75267}; call(G.hash_268, undefined, t177722, uint32_t(3)); }), Value((0.25 + (0.75 * gust2_75281))), 1)) {
continue;
}
double up6_75282 = ({ double t177725 = (((-0.6) * std::log((1.0 - (0.985 * num(({ const Value t177723[] = {Value(83.0), Value(i_75275), e_75267, j_75279}; call(G.hash_268, undefined, t177723, uint32_t(4)); })))))) * (0.6 + (0.8 * gust2_75281))); (t177725 + (0.05 * std::sin(({ double t177724 = (num(time_75258) * 9.0); (t177724 + i_75275); })))); }); Value x_75283 = ({ const Value t177726[] = {X_75280, z_75268}; call(PX_75255, undefined, t177726, uint32_t(2)); }); Value y_75284 = ({ const Value t177727[] = {add(({ const Value t177728 = world_75257; ({ const Value t177729[] = {X_75280}; invoke(t177728, NM(42), SITE(112695), t177729, uint32_t(1)); }); }), Value(up6_75282)), z_75268}; call(PY_75256, undefined, t177727, uint32_t(2)); });
(void)({ const Value t177730 = c2_75246; ({ const Value t177731[] = {x_75283, y_75284}; invoke(t177730, NM(326), SITE(112696), t177731, uint32_t(2)); }); });
(void)({ const Value t177732 = c2_75246; ({ const Value t177733[] = {add(x_75283, ({ const Value t177734[] = {Value(((num(add(own9_75260, Value((num(get(here3_75251, NM(578), SITE(112697))) * k_75277)))) * num(expo_75262)) * m3_75272)), Value((-34.0)), Value(34.0)}; call(G.clamp4_264, undefined, t177734, uint32_t(3)); })), Value((num(y_75284) - (0.02 * m3_75272)))}; invoke(t177732, NM(276), SITE(112698), t177733, uint32_t(2)); }); });
}
} }
(void)({ const Value t177737 = ({ const Value t177735[] = {(truthy(double(i32(num(e_75267)) & i32(1.0))) ? deep4_75266 : light5_75265), Value(({ double t177736 = (num(al_75271) * (0.4 + (0.6 * num(get(L5_75250, NM(576), SITE(112699)))))); (t177736 * Jmax(0.45, Jpow((6.0 / (6.0 + ((std::fabs(num(speed_75261)) * num(expo_75262)) * m3_75272))), 0.5))); }))}; call(css12_75248, undefined, t177735, uint32_t(2)); }); set(c2_75246, NM(289), t177737, SITE(112700)); t177737; });
(void)({ const Value t177738 = w_75270; set(c2_75246, NM(290), t177738, SITE(112701)); t177738; });
(void)({ const Value t177739 = c2_75246; invoke(t177739, NM(291), SITE(112702), nullptr, uint32_t(0)); });
}
}
{ double i_75285 = 0.0;
for (; (i_75285 < 9.0); (i_75285 = (i_75285 + 1.0))) {
{
double W9_75286 = (75.0 + (45.0 * num(({ const Value t177741[] = {Value(84.0), Value(i_75285)}; call(G.hash_268, undefined, t177741, uint32_t(2)); })))); const Value t177747 = listOf(({ const Value t177742[] = {({ const Value t177743[] = {Value(86.0), Value(i_75285)}; call(G.hash_268, undefined, t177743, uint32_t(2)); }), Value(W9_75286), ({ Value t177746 = get(self, NM(103), SITE(112703)); add(t177746, Value(({ Value t177745 = get(self, NM(1300), SITE(112704)); (num(t177745) * (0.7 + (0.3 * num(({ const Value t177744[] = {Value(87.0), Value(i_75285)}; call(G.hash_268, undefined, t177744, uint32_t(2)); }))))); }))); })}; call(G.pass_2386, undefined, t177742, uint32_t(3)); })); Value d_75287 = element(t177747, 0.0); Value j_75288 = element(t177747, 1.0); double X_75289 = (num(d_75287) - (W9_75286 * 0.4)); double z_75290 = (16.0 + (34.0 * num(({ const Value t177748[] = {Value(85.0), Value(i_75285), j_75288}; call(G.hash_268, undefined, t177748, uint32_t(3)); })))); double m3_75291 = (num(f3_75252) / num(add(Value(z_75290), dz_75253)));
(void)({ Value t177757 = ({ const Value t177749[] = {add(get(self, NM(103), SITE(112705)), Value(X_75289)), Value(z_75290)}; call(PX_75255, undefined, t177749, uint32_t(2)); }); Value t177758 = ({ const Value t177750[] = {({ Value t177754 = add(({ const Value t177751 = world_75257; ({ const Value t177752[] = {add(get(self, NM(103), SITE(112706)), Value(X_75289))}; invoke(t177751, NM(42), SITE(112707), t177752, uint32_t(1)); }); }), Value(0.35)); add(t177754, Value((0.5 * num(({ const Value t177753[] = {Value(88.0), Value(i_75285), j_75288}; call(G.hash_268, undefined, t177753, uint32_t(3)); }))))); }), Value(z_75290)}; call(PY_75256, undefined, t177750, uint32_t(2)); }); double t177759 = ((5.0 + (12.0 * num(({ const Value t177755[] = {Value(89.0), Value(i_75285), j_75288}; call(G.hash_268, undefined, t177755, uint32_t(3)); })))) * m3_75291); double t177760 = ((0.3 + (0.6 * num(({ const Value t177756[] = {Value(90.0), Value(i_75285), j_75288}; call(G.hash_268, undefined, t177756, uint32_t(3)); })))) * m3_75291); Value t177761 = (truthy(double(i32(i_75285) & i32(1.0))) ? light5_75265 : deep4_75266); f2028(c2_75246, t177757, t177758, Value(t177759), Value(t177760), t177761, Value((0.26 * num(a2_75259)))); });
}
} }
return undefined;
}
// function 78549
Value w12289(const Call& c) { (void)c;   const Value o_75778 = c.fn->held_()[0];  Value p3_75780 = c[0]; 
return f2045(p3_75780, o_75778);
}
// function 78593
Value w12303(const Call& c) { Globals& G = *now_; (void)c;     Value p3_75821 = c[0]; 
(void)({ const Value t179082 = p3_75821; ({ const Value t179083[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), TX(4535), Value(0.03)}; invoke(t179082, NM(117), SITE(113491), t179083, uint32_t(3)); }); });
(void)({ const Value t179084 = p3_75821; ({ const Value t179085[] = {listed({listed({Value(0.0), Value(1.36)}), listed({Value(0.42), Value(1.3)}), listed({Value(0.42), Value(1.22)}), listed({Value(0.0), Value(1.14)})}), TX(1922), G.INK5_2470, Value(0.008)}; invoke(t179084, NM(124), SITE(113492), t179085, uint32_t(4)); }); });
(void)({ const Value t179086 = p3_75821; ({ const Value t179087[] = {listed({listed({Value(0.14), Value(1.342)}), listed({Value(0.28), Value(1.32)}), listed({Value(0.28), Value(1.19)}), listed({Value(0.14), Value(1.165)})}), TX(12297), Value(0.0)}; invoke(t179086, NM(124), SITE(113493), t179087, uint32_t(3)); }); });
return undefined;
}
// function 78653
Value w12305(const Call& c) { Globals& G = *now_; (void)c;     Value p2_75835 = c[0]; 
return ({ const Value t179100[] = {p2_75835, Value(0.04)}; call(G.spud_2479, undefined, t179100, uint32_t(2)); });
}
// r4 78898
Value f12345(double e_75965, Value s2_75961) { Globals& G = *now_; 
return ({ const Value t179339[] = {s2_75961, Value(e_75965)}; call(G.hash_268, undefined, t179339, uint32_t(2)); });
}
// put7 79372
Value w12357(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value kind3_75996 = c.fn->held_()[0]; const Value rnd5_76005 = c.fn->held_()[1]; const Value ds_76000 = c.fn->held_()[2]; const double a2_76007 = num(c.fn->held_()[3]); const Value H7_76006 = c.fn->held_()[4]; const Value X_75997 = c.fn->held_()[5]; const Value dir_76003 = c.fn->held_()[6]; const Value z_75998 = c.fn->held_()[7]; const Value v_75999 = c.fn->held_()[8]; const Value col_76002 = c.fn->held_()[9];  Value hard_76011 = c[0]; Value n3_76012 = c[1]; 
{ for (; ((less(n3_76012, Value(0.0), 1) && ({ Value t179388 = lengthOf(get(self, NM(117), SITE(113611)), SITE(113612)); less(t179388, Value(G.MOST8_2527), 0); })) && ((!truthy(hard_76011) || ({ Value t179389 = get(self, NM(203), SITE(113613)); less(t179389, Value(G.CLODS_2531), 0); })) || equal(kind3_75996, TX(452)))); (n3_76012 = Value((num(n3_76012) - 1.0)))) {
{
if (truthy(hard_76011)) {
({ const Value t179390 = self; const Value t179392 = get(t179390, NM(203), SITE(113614)); const double t179393 = (num(t179392) + 1.0); set(t179390, NM(203), Value(t179393), SITE(113615)); t179393; });
}
double lag_76013 = (num(call(rnd5_76005, undefined, nullptr, uint32_t(0))) * num(ds_76000)); bool moon3_76014 = equal(kind3_75996, TX(452)); Value u_76015 = call(rnd5_76005, undefined, nullptr, uint32_t(0)); double f3_76016 = (truthy(hard_76011) ? (0.12 + ((0.55 * num(u_76015)) * num(u_76015))) : (0.1 + (0.3 * num(u_76015)))); double up6_76017 = (truthy(hard_76011) ? ({ double t179396 = (0.8 + ({ double t179395 = (4.2 * Jpow(num(call(rnd5_76005, undefined, nullptr, uint32_t(0))), 1.6)); (t179395 * num(({ const Value t179394[] = {Value((a2_76007 / 26.0)), Value(0.35), Value(1.3)}; call(G.clamp10_2523, undefined, t179394, uint32_t(3)); }))); })); (t179396 * num(get(H7_76006, NM(145), SITE(113616)))); }) : ({ double t179399 = ({ double t179397 = (0.25 + (0.9 * num(call(rnd5_76005, undefined, nullptr, uint32_t(0))))); (t179397 * num(get(H7_76006, NM(145), SITE(113617)))); }); (t179399 * num(({ const Value t179398[] = {Value((a2_76007 / 22.0)), Value(0.4), Value(1.4)}; call(G.clamp10_2523, undefined, t179398, uint32_t(3)); }))); }));
(void)({ const Value t179400 = get(self, NM(117), SITE(113618)); ({ const Value t179401[] = {made(SHAPE(1876), {Value((num(X_75997) - (num(dir_76003) * lag_76013))), add(z_75998, Value(((num(call(rnd5_76005, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5))), Value((0.05 + (0.1 * num(call(rnd5_76005, undefined, nullptr, uint32_t(0)))))), Value((num(v_75999) * f3_76016)), Value((moon3_76014 ? (up6_76017 * 0.8) : up6_76017)), Value(0.0), Value((truthy(hard_76011) ? (moon3_76014 ? 9.0 : 2.2) : ({ double t179402 = (equal(kind3_75996, TX(1210)) ? 0.5 : 0.7); (t179402 + (0.8 * num(call(rnd5_76005, undefined, nullptr, uint32_t(0))))); }))), hard_76011, kind3_75996, col_76002, Value((truthy(hard_76011) ? (0.02 + (0.06 * Jpow(num(call(rnd5_76005, undefined, nullptr, uint32_t(0))), 2.2))) : (0.16 + (0.16 * num(call(rnd5_76005, undefined, nullptr, uint32_t(0))))))), call(rnd5_76005, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t179403 = self; const double t179405 = num(get(t179403, NM(126), SITE(113619))); const double t179406 = (t179405 + 1.0); set(t179403, NM(126), Value(t179406), SITE(113620)); t179405; }), 3.0)), Value((less(call(rnd5_76005, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value(({ Value t179407 = get(H7_76006, NM(152), SITE(113621)); (num(t179407) * (0.6 + (0.7 * num(call(rnd5_76005, undefined, nullptr, uint32_t(0)))))); }))})}; invoke(t179400, NM(2), SITE(113622), t179401, uint32_t(1)); }); });
}
} }
return undefined;
}
// alive 80894
Value w12437(const Call& c) { (void)c;     Value K2_76475 = c[0]; Value P15_76476 = c[1]; Value f3_76477 = c[2]; 
if (truthy(get(K2_76475, NM(761), SITE(114202)))) {
(void)({ const Value t180290 = get(K2_76475, NM(761), SITE(114203)); ({ const Value t180291[] = {f3_76477}; invoke(t180290, NM(2), SITE(114204), t180291, uint32_t(1)); }); });
} else {
(void)({ const Value t180292[] = {K2_76475, P15_76476}; call(f3_76477, undefined, t180292, uint32_t(2)); });
}
return undefined;
}
// has 88178
Value w12677(const Call& c) { (void)c;     Value R6_77980 = c[0]; 
return get(R6_77980, NM(1985), SITE(116430));
}
// at19 88180
Value f12678(double X_77987, Value K2_77924) { 
return ({ const Value t183913 = get(K2_77924, NM(500), SITE(116431)); ({ const Value t183914[] = {Value(X_77987), Value(function(w12679, "", 1, {}, 2))}; invoke(t183913, NM(267), SITE(116432), t183914, uint32_t(2)); }); });
}
// function 90302
Value w12875(const Call& c) { (void)c;     Value b_78800 = c[0]; 
return listed({listed({Value((-9.7)), b_78800}), listed({Value(9.7), b_78800})});
}
// function 90616
Value w12892(const Call& c) { Globals& G = *now_; (void)c;   const Value i_78946 = c.fn->held_()[0]; const Value K2_78945 = c.fn->held_()[1]; const Value P15_78949 = c.fn->held_()[2]; const Value T6_78947 = c.fn->held_()[3]; const Value L5_78952 = c.fn->held_()[4];   
double f3_78973 = (1.0 + (0.3 * num(({ const Value t186173[] = {Value(3.0), get(i_78946, NM(492), SITE(117750)), Value((num(get(K2_78945, NM(502), SITE(117751))) * 6.0))}; call(G.noise_269, undefined, t186173, uint32_t(3)); }))));
(void)({ const Value t186174[] = {K2_78945, ({ const Value t186175 = P15_78949; ({ const Value t186176[] = {Value((-7.0))}; invoke(t186175, NM(477), SITE(117752), t186176, uint32_t(1)); }); }), ({ const Value t186177 = P15_78949; ({ const Value t186178[] = {Value(0.6)}; invoke(t186177, NM(560), SITE(117753), t186178, uint32_t(1)); }); }), Value(((6.0 * num(get(T6_78947, NM(302), SITE(117754)))) * f3_78973)), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(get(L5_78952, NM(65), SITE(117755)))))}; call(G.glow2_2826, undefined, t186174, uint32_t(6)); });
(void)({ const Value t186179 = P15_78949; ({ const Value t186180[] = {listed({listed({Value((-7.5)), Value(0.0)}), listed({Value((-7.3)), Value((0.7 * f3_78973))}), listed({Value((-7.0)), Value((1.1 * f3_78973))}), listed({Value((-6.8)), Value((0.6 * f3_78973))}), listed({Value((-6.5)), Value(0.0)})}), ({ const Value t186181 = K2_78945; ({ const Value t186182[] = {listed({Value(255.0), Value(178.0), Value(84.0)}), Value(0.9)}; invoke(t186181, NM(555), SITE(117756), t186182, uint32_t(2)); }); }), Value(false)}; invoke(t186179, NM(562), SITE(117757), t186180, uint32_t(3)); }); });
(void)({ const Value t186183[] = {K2_78945, i_78946, Value((-9.0)), Value((num(get(i_78946, NM(493), SITE(117758))) - 1.0)), Value((31.0 + Jmod(num(get(i_78946, NM(492), SITE(117759))), 60.0))), made(SHAPE(1581), {TX(1320), TX(2171)})}; call(G.people2_2861, undefined, t186183, uint32_t(6)); });
(void)({ const Value t186184[] = {K2_78945, i_78946, Value((-5.0)), Value((num(get(i_78946, NM(493), SITE(117760))) - 1.0)), Value((32.0 + Jmod(num(get(i_78946, NM(492), SITE(117761))), 60.0))), made(SHAPE(1533), {TX(1320), TX(2171), Value((-1.0))})}; call(G.people2_2861, undefined, t186184, uint32_t(6)); });
return undefined;
}
// coyote 90916
Value w12932(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79179 = c[0]; Value q2_79180 = c[1]; Value T6_79181 = c[2]; 
Value howls_79182 = ({ const Value t186899[] = {K2_79179, ({ const Value t186900 = T6_79181; ({ const Value t186901[] = {Value(5.0)}; invoke(t186900, NM(61), SITE(118274), t186901, uint32_t(1)); }); }), Value((-2.0)), Value((-6.0))}; call(G.night__2859, undefined, t186899, uint32_t(4)); });
(void)({ const Value t186902[] = {K2_79179, howls_79182, Value(function(w12933, "", 0, {K2_79179, q2_79180, T6_79181}, 2))}; call(G.shown_2860, undefined, t186902, uint32_t(3)); });
double span7_79183 = 70.0; double t_79184 = Jmod(num(({ double t186905 = (num(get(K2_79179, NM(502), SITE(118275))) * 0.055); add(Value(t186905), ({ const Value t186903 = T6_79181; ({ const Value t186904[] = {Value(1.0)}; invoke(t186903, NM(61), SITE(118276), t186904, uint32_t(1)); }); })); })), 1.0); double go4_79185 = ((t_79184 < 0.4) ? ((t_79184 / 0.4) * 0.5) : ((t_79184 < 0.55) ? 0.5 : (0.5 + (((t_79184 - 0.55) / 0.45) * 0.5)))); bool on14_79186 = ((t_79184 < 0.4) || (t_79184 > 0.55)); double dir_79187 = (less(({ const Value t186906 = T6_79181; ({ const Value t186907[] = {Value(2.0)}; invoke(t186906, NM(61), SITE(118277), t186907, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_79188 = add(get(q2_79180, NM(103), SITE(118278)), Value(((dir_79187 * (go4_79185 - 0.5)) * span7_79183)));
(void)({ const Value t186908[] = {K2_79179, Value((1.0 - num(howls_79182))), Value(function(w12934, "", 0, {K2_79179, X_79188, q2_79180, Value(dir_79187), Value(on14_79186), Value(go4_79185), Value(span7_79183)}, 2))}; call(G.shown_2860, undefined, t186908, uint32_t(3)); });
return undefined;
}
// night2 93161
Value w13094(const Call& c) { (void)c;     Value e_79839 = c[0]; 
return Value(less(get(e_79839, NM(65), SITE(119079)), Value(0.75), 1));
}
// mod 93340
Value w13102(const Call& c) { (void)c;     Value a2_79856 = c[0]; Value n3_79857 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_79856), num(n3_79857))), n3_79857)), num(n3_79857)));
}
// archdam 94039
Value w13184(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80352 = c[0]; Value i_80353 = c[1]; Value T6_80354 = c[2]; 
Value o_80355 = ({ const Value t189492[] = {K2_80352, i_80353, T6_80354, Value(40.0)}; call(G.across_2699, undefined, t189492, uint32_t(4)); });
if (!truthy(o_80355)) {
return undefined;
}
Value up6_80356 = (truthy(get(i_80353, NM(1746), SITE(119829))) ? Value(0.0) : ({ const Value t189493[] = {K2_80352, get(i_80353, NM(103), SITE(119825)), get(o_80355, NM(493), SITE(119826)), get(get(o_80355, NM(329), SITE(119827)), NM(702), SITE(119828))}; call(G.hidden_2986, undefined, t189493, uint32_t(4)); }));
if (less(up6_80356, Value(60.0), 1)) {
return undefined;
}
Value P15_80357 = ({ const Value t189494[] = {K2_80352, ({ Obj* t189495 = object(2); copyInto(t189495, get(o_80355, NM(790), SITE(119830))); t189495->put(NM(8), Value(({ Value t189496 = get(get(o_80355, NM(790), SITE(119831)), NM(8), SITE(119832)); (num(t189496) - (num(up6_80356) * num(get(get(o_80355, NM(790), SITE(119833)), NM(302), SITE(119834))))); }))); Value{t189495}; }), made(SHAPE(1565), {Value(Jmax(1.0, (0.95 / num(get(get(o_80355, NM(790), SITE(119835)), NM(302), SITE(119836)))))), Value((less(({ const Value t189497 = T6_80354; ({ const Value t189498[] = {Value(1.0)}; invoke(t189497, NM(61), SITE(119837), t189498, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t189494, uint32_t(3)); }); Value rock3_80358 = listed({Value(138.0), Value(94.0), Value(76.0)}); Value W9_80359 = listed({Value(216.0), Value(206.0), Value(184.0)});
(void)({ const Value t189499 = P15_80357; ({ const Value t189500[] = {listed({listed({listed({Value((-122.0)), Value(78.0)}), listed({Value(122.0), Value(78.0)})})}), listed({Value(156.0), Value(152.0), Value(146.0)}), Value(Jmax(1.4, (2.4 * num(get(P15_80357, NM(302), SITE(119838))))))}; invoke(t189499, NM(210), SITE(119839), t189500, uint32_t(3)); }); });
Value arch4_80360 = Value(array()); Value st6_80361 = Value(array());
{ double e_80362 = 0.0;
for (; (e_80362 <= 20.0); (e_80362 = (e_80362 + 1.0))) {
{
double u_80363 = (((e_80362 / 20.0) * 2.0) - 1.0); double y_80364 = (14.0 + (58.0 * (1.0 - (u_80363 * u_80363))));
(void)({ const Value t189502 = arch4_80360; ({ const Value t189503[] = {listed({Value((u_80363 * 118.0)), Value(y_80364)})}; invoke(t189502, NM(2), SITE(119840), t189503, uint32_t(1)); }); });
if ((Jmod(e_80362, 2.0) == 0.0)) {
(void)({ const Value t189504 = st6_80361; ({ const Value t189505[] = {listed({listed({Value((u_80363 * 118.0)), Value(y_80364)}), listed({Value((u_80363 * 118.0)), Value(78.0)})})}; invoke(t189504, NM(2), SITE(119841), t189505, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t189506 = P15_80357; ({ const Value t189507[] = {listed({arch4_80360}), listed({Value(164.0), Value(158.0), Value(150.0)}), Value(Jmax(1.6, (4.0 * num(get(P15_80357, NM(302), SITE(119842))))))}; invoke(t189506, NM(210), SITE(119843), t189507, uint32_t(3)); }); });
(void)({ const Value t189508 = P15_80357; ({ const Value t189509[] = {st6_80361, listed({Value(160.0), Value(154.0), Value(146.0)}), Value(1.0)}; invoke(t189508, NM(210), SITE(119844), t189509, uint32_t(3)); }); });
for (Walk t189510(listed({Value((-1.0)), Value(1.0)})); t189510.next();) { Value d_80365 = t189510.now();
{
Value l_80366 = listed({listed({Value((num(d_80365) * 260.0)), Value((-20.0))})});
{ double e_80367 = 0.0;
for (; (e_80367 <= 10.0); (e_80367 = (e_80367 + 1.0))) {
(void)({ const Value t189512 = l_80366; ({ const Value t189513[] = {listed({Value((num(d_80365) * (250.0 - (e_80367 * 17.0)))), Value(({ double t189515 = (96.0 * std::sin((M_PI * Jmin(0.62, (((e_80367 / 10.0) * 0.62) + 0.02))))); (t189515 * (0.8 + (0.3 * num(({ const Value t189514[] = {get(i_80353, NM(492), SITE(119845)), Value(e_80367), add(d_80365, Value(1.0))}; call(G.hash_268, undefined, t189514, uint32_t(3)); }))))); }))})}; invoke(t189512, NM(2), SITE(119846), t189513, uint32_t(1)); }); });
} }
(void)({ const Value t189516 = l_80366; ({ const Value t189517[] = {listed({Value((num(d_80365) * 72.0)), Value(40.0)}), listed({Value((num(d_80365) * 66.0)), Value(18.0)}), listed({Value((num(d_80365) * 62.0)), Value((-20.0))})}; invoke(t189516, NM(2), SITE(119847), t189517, uint32_t(3)); }); });
(void)({ const Value t189518[] = {K2_80352, P15_80357, l_80366, rock3_80358, Value(9.0), Value(0.13)}; call(G.beds_2990, undefined, t189518, uint32_t(6)); });
(void)({ const Value t189519 = P15_80357; ({ const Value t189520[] = {listed({listed({Value((num(d_80365) * 66.0)), Value((-2.0))}), listed({Value((num(d_80365) * 66.0)), Value(9.0)}), listed({Value((num(d_80365) * 250.0)), Value(9.0)}), listed({Value((num(d_80365) * 262.0)), Value((-2.0))})}), listed({Value(214.0), Value(200.0), Value(182.0)}), Value(false)}; invoke(t189519, NM(562), SITE(119848), t189520, uint32_t(3)); }); });
}
}
(void)({ const Value t189521 = P15_80357; ({ const Value t189522[] = {listed({listed({Value((-70.0)), Value((-3.0))}), listed({Value((-70.0)), Value(15.0)}), listed({Value((-35.0)), Value(13.4)}), listed({Value(0.0), Value(13.0)}), listed({Value(35.0), Value(13.4)}), listed({Value(70.0), Value(15.0)}), listed({Value(70.0), Value((-3.0))})}), W9_80359}; invoke(t189521, NM(562), SITE(119849), t189522, uint32_t(2)); }); });
(void)({ const Value t189523 = P15_80357; ({ const Value t189524[] = {Value((-70.0)), Value(13.0), Value(140.0), Value(1.4), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t189523, NM(476), SITE(119850), t189524, uint32_t(5)); }); });
for (Walk t189525(listed({Value((-52.0)), Value((-26.0)), Value(26.0), Value(52.0)})); t189525.next();) { Value a2_80368 = t189525.now();
{
(void)({ const Value t189526 = P15_80357; ({ const Value t189527[] = {Value((num(a2_80368) - 4.6)), Value((-3.0)), Value(9.2), Value(26.0), W9_80359, Value(7.6)}; invoke(t189526, NM(570), SITE(119851), t189527, uint32_t(6)); }); });
(void)({ const Value t189528 = P15_80357; ({ const Value t189529[] = {Value((num(a2_80368) - 4.4)), Value(23.0), Value(8.8), Value(2.0), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t189528, NM(476), SITE(119852), t189529, uint32_t(5)); }); });
(void)({ const Value t189530 = P15_80357; ({ const Value t189531[] = {listed({listed({Value((num(a2_80368) - 3.0)), Value(25.0)}), listed({Value((num(a2_80368) - 1.4)), Value(28.6)}), listed({add(a2_80368, Value(1.4)), Value(28.6)}), listed({add(a2_80368, Value(3.0)), Value(25.0)})}), listed({Value(170.0), Value(140.0), Value(90.0)})}; invoke(t189530, NM(562), SITE(119853), t189531, uint32_t(2)); }); });
(void)({ const Value t189532 = P15_80357; ({ const Value t189533[] = {Value((num(a2_80368) - 2.4)), Value(16.0), Value(2.0), Value(1.0), Value(3.0), Value(0.0), Value(1.6), Value(4.0), add(get(i_80353, NM(492), SITE(119854)), a2_80368), made(SHAPE(513), {Value(1.0)})}; invoke(t189532, NM(569), SITE(119855), t189533, uint32_t(10)); }); });
(void)({ const Value t189534 = P15_80357; ({ const Value t189535[] = {listed({listed({Value((num(a2_80368) - 4.0)), Value(0.0)}), listed({Value((num(a2_80368) - 4.0)), Value(24.0)}), listed({add(a2_80368, Value(4.0)), Value(24.0)}), listed({add(a2_80368, Value(4.0)), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t189534, NM(567), SITE(119856), t189535, uint32_t(3)); }); });
}
}
{ double e_80369 = 0.0;
for (; (e_80369 < 9.0); (e_80369 = (e_80369 + 1.0))) {
(void)({ const Value t189537 = P15_80357; ({ const Value t189538[] = {Value(((-64.0) + (e_80369 * 16.0))), Value(16.6), Value(1.6), listed({Value(255.0), Value(226.0), Value(170.0)})}; invoke(t189537, NM(133), SITE(119857), t189538, uint32_t(4)); }); });
} }
(void)({ const Value t189539[] = {K2_80352, P15_80357, Value((-70.0)), Value(70.0), Value(9.0), Value((-3.0))}; call(G.mirror3_1168, undefined, t189539, uint32_t(6)); });
return undefined;
}
// function 94813
Value w13255(const Call& c) { (void)c;   const double a2_80815 = num(c.fn->held_()[0]);  Value __80816 = c[0]; Value e_80817 = c[1]; 
return listed({listed({Value((a2_80815 + (num(e_80817) * 4.86))), Value(0.0)}), listed({Value((a2_80815 + (num(e_80817) * 4.86))), Value(4.4)})});
}
// h4 94943
Value f13279(double j_80938, Value q2_80930, Box* e_80935) { Globals& G = *now_; 
return ({ const Value t191094[] = {get(q2_80930, NM(495), SITE(120823)), e_80935->v, Value((j_80938 + 60.0))}; call(G.hash_268, undefined, t191094, uint32_t(3)); });
}
// ropeteam 95096
Value w13295(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81033 = c[0]; Value q2_81034 = c[1]; Value T6_81035 = c[2]; 
Value P15_81036 = f477(K2_81033, T6_81035, undefined);
(void)({ const Value t191346 = P15_81036; ({ const Value t191347[] = {listed({listed({Value((-5.6)), Value((-0.3))}), listed({Value((-5.0)), Value(4.0)}), listed({Value((-3.4)), Value(8.4)}), listed({Value((-0.6)), Value(10.6)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))})}), listed({Value(204.0), Value(168.0), Value(136.0)})}; invoke(t191346, NM(562), SITE(121003), t191347, uint32_t(2)); }); });
(void)({ const Value t191348 = P15_81036; ({ const Value t191349[] = {listed({listed({Value(1.4), Value(10.0)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))}), listed({Value(2.0), Value((-0.3))}), listed({Value(2.8), Value(5.0)})}), Value(0.16)}; invoke(t191348, NM(215), SITE(121004), t191349, uint32_t(2)); }); });
(void)({ const Value t191350 = P15_81036; ({ const Value t191351[] = {listed({listed({listed({Value((-2.2)), Value(7.6)}), listed({Value((-1.4)), Value(4.0)}), listed({Value((-2.4)), Value(0.4)})}), listed({listed({Value(1.0), Value(9.0)}), listed({Value(1.4), Value(5.6)}), listed({Value(0.8), Value(2.0)})})}), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(1.0)}; invoke(t191350, NM(210), SITE(121005), t191351, uint32_t(3)); }); });
double b_81037 = (3.0 + (2.6 * (0.5 - (0.5 * std::cos(num(({ double t191352 = (num(get(K2_81033, NM(502), SITE(121006))) * 0.1); add(Value(t191352), get(q2_81034, NM(495), SITE(121007))); })))))));
(void)({ const Value t191353 = P15_81036; ({ const Value t191354[] = {listed({listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-1.0)), Value(10.2)}), listed({Value((-1.5)), Value((b_81037 + 0.1))})})}), listed({Value(230.0), Value(226.0), Value(210.0)}), Value(0.8)}; invoke(t191353, NM(210), SITE(121008), t191354, uint32_t(3)); }); });
(void)({ const Value t191355[] = {K2_81033, get(q2_81034, NM(493), SITE(121009)), ({ const Value t191356 = P15_81036; ({ const Value t191357[] = {Value((-1.6))}; invoke(t191356, NM(477), SITE(121010), t191357, uint32_t(1)); }); }), ({ const Value t191358 = P15_81036; ({ const Value t191359[] = {Value((b_81037 - 0.85))}; invoke(t191358, NM(560), SITE(121011), t191359, uint32_t(1)); }); }), Value(((num(get(q2_81034, NM(495), SITE(121012))) * 3.0) + 9.0)), made(SHAPE(1964), {Value(1.0), TX(12881), TX(12882), Value(4.0), TX(12883), made(SHAPE(1704), {Value(0.72), Value(0.06), listed({Value(0.3), Value((0.42 + (0.05 * std::sin((num(get(K2_81033, NM(502), SITE(121013))) * 0.8)))))}), listed({Value(0.2), Value(0.16)}), listed({listed({Value(0.3), Value(0.3)}), listed({Value(0.06), Value(0.0)})}), Value((-0.3))})})}; call(G.manAt_3005, undefined, t191355, uint32_t(6)); });
(void)({ const Value t191360[] = {K2_81033, q2_81034, Value((-3.8)), made(SHAPE(1582), {TX(1076), Value(1.0), Value(4.0), TX(2319)})}; call(G.one7_3004, undefined, t191360, uint32_t(4)); });
(void)({ const Value t191361[] = {K2_81033, q2_81034, Value(5.8), made(SHAPE(56), {TX(1320), Value((-1.0))}), Value(1.0)}; call(G.one7_3004, undefined, t191361, uint32_t(5)); });
return undefined;
}
// skaters 95384
Value w13326(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81201 = c[0]; Value q2_81202 = c[1]; Value T6_81203 = c[2]; 
Value P15_81204 = f477(K2_81201, T6_81203, undefined);
for (Walk t191717(listed({Value((-1.0)), Value(1.0)})); t191717.next();) { Value d_81206 = t191717.now();
(void)({ const Value t191718 = P15_81204; ({ const Value t191719[] = {({ const Value t191720 = listed({listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value(0.12)}), listed({Value(3.6), Value(0.45)}), listed({Value(4.0), Value(1.3)}), listed({Value(4.7), Value(1.3)}), listed({Value(4.7), Value(0.0)})}); ({ const Value t191721[] = {Value(function(w13327, "", 1, {d_81206}, 2))}; invoke(t191720, NM(16), SITE(121236), t191721, uint32_t(1)); }); }), listed({Value(176.0), Value(170.0), Value(160.0)})}; invoke(t191718, NM(562), SITE(121237), t191719, uint32_t(2)); }); });
}
Value g_81205 = ({ const Value t191722[] = {K2_81201, Value(2.1), Value(2.4), ({ const Value t191723 = T6_81203; ({ const Value t191724[] = {Value(1.0)}; invoke(t191723, NM(61), SITE(121238), t191724, uint32_t(1)); }); })}; call(G.toFro_1164, undefined, t191722, uint32_t(4)); });
(void)({ const Value t191725 = P15_81204; ({ const Value t191726[] = {listed({listed({listed({Value((num(get(g_81205, NM(7), SITE(121239))) - 0.4)), Value(0.14)}), listed({add(get(g_81205, NM(7), SITE(121240)), Value(0.4)), Value(0.14)})})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(Jmax(1.4, (0.05 * num(get(T6_81203, NM(302), SITE(121241))))))}; invoke(t191725, NM(210), SITE(121242), t191726, uint32_t(3)); }); });
for (Walk t191727(listed({Value((-0.24)), Value(0.24)})); t191727.next();) { Value a2_81209 = t191727.now();
(void)({ const Value t191728 = P15_81204; ({ const Value t191729[] = {add(get(g_81205, NM(7), SITE(121243)), a2_81209), Value(0.06), Value(0.05), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(false)}; invoke(t191728, NM(349), SITE(121244), t191729, uint32_t(5)); }); });
}
(void)({ const Value t191730[] = {K2_81201, get(q2_81202, NM(493), SITE(121245)), ({ const Value t191731 = P15_81204; ({ const Value t191732[] = {get(g_81205, NM(7), SITE(121246))}; invoke(t191731, NM(477), SITE(121247), t191732, uint32_t(1)); }); }), ({ const Value t191733 = P15_81204; ({ const Value t191734[] = {Value(0.15)}; invoke(t191733, NM(560), SITE(121248), t191734, uint32_t(1)); }); }), get(q2_81202, NM(495), SITE(121249)), made(SHAPE(1983), {({ const Value t191735 = get(g_81205, NM(370), SITE(121250)); truthy(t191735) ? t191735 : Value(1.0); }), Value(0.88), Value(4.0), TX(2510), TX(1458)})}; call(G.manAt_3005, undefined, t191730, uint32_t(6)); });
(void)({ const Value t191736[] = {K2_81201, q2_81202, Value(5.6), made(SHAPE(1984), {Value((-1.0)), Value(0.85), TX(1320)}), Value(1.0)}; call(G.one7_3004, undefined, t191736, uint32_t(5)); });
(void)({ const Value t191737[] = {K2_81201, q2_81202, Value((-5.4)), made(SHAPE(1978), {Value(1.0), Value(0.86), TX(1074)}), Value(2.0)}; call(G.one7_3004, undefined, t191737, uint32_t(5)); });
return undefined;
}
// icecreamvan 95442
Value w13333(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81243 = c[0]; Value q2_81244 = c[1]; Value T6_81245 = c[2]; 
Value P15_81246 = f477(K2_81243, T6_81245, undefined);
(void)({ const Value t191825 = T6_81245; ({ const Value t191826[] = {get(T6_81245, NM(7), SITE(121292)), get(T6_81245, NM(8), SITE(121293)), Value(2.8)}; invoke(t191825, NM(239), SITE(121294), t191826, uint32_t(3)); }); });
(void)({ const Value t191827 = P15_81246; ({ const Value t191828[] = {listed({listed({Value((-2.7)), Value(0.35)}), listed({Value((-2.7)), Value(2.5)}), listed({Value(1.6), Value(2.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.8), Value(1.3)}), listed({Value(2.8), Value(0.35)})}), listed({Value(240.0), Value(236.0), Value(226.0)})}; invoke(t191827, NM(562), SITE(121295), t191828, uint32_t(2)); }); });
(void)({ const Value t191829 = P15_81246; ({ const Value t191830[] = {Value((-1.9)), Value(1.15), Value(2.2), Value(0.85), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t191829, NM(476), SITE(121296), t191830, uint32_t(5)); }); });
(void)({ const Value t191831 = P15_81246; ({ const Value t191832[] = {listed({listed({Value((-2.1)), Value(2.1)}), listed({Value((-2.3)), Value(1.75)}), listed({Value(0.7), Value(1.75)}), listed({Value(0.5), Value(2.1)})}), listed({Value(226.0), Value(120.0), Value(140.0)})}; invoke(t191831, NM(562), SITE(121297), t191832, uint32_t(2)); }); });
(void)({ const Value t191833 = P15_81246; ({ const Value t191834[] = {listed({listed({Value(1.05), Value(1.45)}), listed({Value(1.05), Value(2.1)}), listed({Value(1.72), Value(2.1)}), listed({Value(2.05), Value(1.5)})}), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t191833, NM(562), SITE(121298), t191834, uint32_t(2)); }); });
(void)({ const Value t191835 = P15_81246; ({ const Value t191836[] = {listed({listed({listed({Value(1.0), Value(0.5)}), listed({Value(1.0), Value(2.2)}), listed({Value(1.76), Value(2.2)})}), listed({listed({Value(2.1), Value(1.44)}), listed({Value(2.1), Value(0.72)})})}), get(P15_81246, NM(190), SITE(121299)), Value(0.7)}; invoke(t191835, NM(210), SITE(121300), t191836, uint32_t(3)); }); });
(void)({ const Value t191837 = P15_81246; ({ const Value t191838[] = {Value(2.76), Value(0.9), Value(1.8), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t191837, NM(133), SITE(121301), t191838, uint32_t(4)); }); });
(void)({ const Value t191839 = P15_81246; ({ const Value t191840[] = {Value((-2.7)), Value(0.8), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t191839, NM(133), SITE(121302), t191840, uint32_t(4)); }); });
(void)({ const Value t191841 = P15_81246; ({ const Value t191842[] = {({ const Value t191843 = listed({listed({Value((-1.1)), Value(2.5)}), listed({Value((-0.75)), Value(3.1)}), listed({Value((-0.4)), Value(2.5)})}); ({ const Value t191844[] = {Value(function(w13334, "", 1, {}, 2))}; invoke(t191843, NM(16), SITE(121303), t191844, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(100.0)})}; invoke(t191841, NM(562), SITE(121304), t191842, uint32_t(2)); }); });
(void)({ const Value t191845 = P15_81246; ({ const Value t191846[] = {Value((-0.75)), Value(3.2), Value(0.3), listed({Value(246.0), Value(226.0), Value(230.0)})}; invoke(t191845, NM(349), SITE(121305), t191846, uint32_t(4)); }); });
for (Walk t191847(listed({Value((-1.8)), Value(1.8)})); t191847.next();) { Value a2_81249 = t191847.now();
(void)({ const Value t191848 = P15_81246; ({ const Value t191849[] = {a2_81249, Value(0.36), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t191848, NM(349), SITE(121306), t191849, uint32_t(4)); }); });
}
if (!truthy(({ const Value t191850[] = {K2_81243}; call(G.out5_3001, undefined, t191850, uint32_t(1)); }))) {
return undefined;
}
{ double e_81250 = 0.0;
for (; (e_81250 < 4.0); (e_81250 = (e_81250 + 1.0))) {
(void)({ const Value t191852[] = {K2_81243, q2_81244, Value(({ double t191855 = ((-4.0) + (e_81250 * 0.75)); (t191855 + (0.3 * num(({ const Value t191853 = T6_81245; ({ const Value t191854[] = {Value((e_81250 + 4.0))}; invoke(t191853, NM(61), SITE(121307), t191854, uint32_t(1)); }); })))); })), made(SHAPE(1987), {Value(((e_81250 == 1.0) ? (-1.0) : 1.0)), Value((0.62 + (0.16 * num(({ const Value t191856 = T6_81245; ({ const Value t191857[] = {Value((e_81250 + 9.0))}; invoke(t191856, NM(61), SITE(121308), t191857, uint32_t(1)); }); }))))), (truthy(e_81250) ? ({ 0.0; undefined; }) : TX(998)), ({ Value t191858 = listed({TX(1409), TX(497), TX(499), TX(925)}); element(t191858, e_81250); })}), Value(e_81250)}; call(G.doer_3006, undefined, t191852, uint32_t(5)); });
} }
return undefined;
}
// aspencarving 95562
Value w13347(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81304 = c[0]; Value q2_81305 = c[1]; Value T6_81306 = c[2]; 
Value P15_81307 = f477(K2_81304, T6_81306, undefined); double q0_81308 = std::fabs(num(get(q2_81305, NM(495), SITE(121389)))); Value S44_81309 = get(get(K2_81304, NM(580), SITE(121390)), NM(1639), SITE(121391)); Value leafy_81310 = ({ const Value t192001 = K2_81304; ({ const Value t192002[] = {({ const Value t192003 = K2_81304; ({ const Value t192004[] = {({ const Value t192005 = K2_81304; ({ const Value t192006[] = {get(q2_81305, NM(493), SITE(121392)), ({ const Value t192007 = K2_81304; ({ const Value t192008[] = {({ const Value t192009 = get(K2_81304, NM(207), SITE(121393)); ({ const Value t192010[] = {get(({ Value t192012 = G.leaf2_2903; f2820(t192012, ({ const Value t192011[] = {K2_81304}; call(G.doyOf_1165, undefined, t192011, uint32_t(1)); })); }), NM(1639), SITE(121394))}; invoke(t192009, NM(193), SITE(121395), t192010, uint32_t(1)); }); }), Value(0.45)}; invoke(t192007, NM(584), SITE(121396), t192008, uint32_t(2)); }); })}; invoke(t192005, NM(372), SITE(121397), t192006, uint32_t(2)); }); }), get(get(K2_81304, NM(207), SITE(121398)), NM(104), SITE(121399)), Value((0.5 * (1.0 - num(get(get(K2_81304, NM(207), SITE(121400)), NM(576), SITE(121401))))))}; invoke(t192003, NM(556), SITE(121402), t192004, uint32_t(3)); }); })}; invoke(t192001, NM(555), SITE(121403), t192002, uint32_t(1)); }); });
for (Walk t192013(listed({listed({Value((-1.8)), Value(0.3), Value(12.0), Value(1.0)}), listed({Value(2.6), Value(0.28), Value(11.0), Value(2.0)}), listed({Value(0.4), Value(0.42), Value(14.0), Value(3.0)})})); t192013.next();) { const Value t192014 = listOf(t192013.now()); Value a2_81311 = element(t192014, 0.0); Value w_81312 = element(t192014, 1.0); Value h4_81313 = element(t192014, 2.0); Value j_81314 = element(t192014, 3.0);
{
(void)({ const Value t192015 = get(K2_81304, NM(186), SITE(121404)); invoke(t192015, NM(119), SITE(121405), nullptr, uint32_t(0)); });
(void)({ const Value t192016 = K2_81304; ({ const Value t192017[] = {get(K2_81304, NM(186), SITE(121406)), element(S44_81309, ({ Value t192018 = add(Value(q0_81308), j_81314); Jmod(num(t192018), num(lengthOf(S44_81309, SITE(121407)))); })), ({ const Value t192019 = P15_81307; ({ const Value t192020[] = {a2_81311}; invoke(t192019, NM(477), SITE(121408), t192020, uint32_t(1)); }); }), ({ const Value t192021 = P15_81307; ({ const Value t192022[] = {Value(0.0)}; invoke(t192021, NM(560), SITE(121409), t192022, uint32_t(1)); }); }), Value((num(h4_81313) * num(get(T6_81306, NM(302), SITE(121410)))))}; invoke(t192016, NM(581), SITE(121411), t192017, uint32_t(5)); }); });
(void)({ const Value t192023 = leafy_81310; set(get(K2_81304, NM(186), SITE(121412)), NM(27), t192023, SITE(121413)); t192023; });
(void)({ const Value t192024 = get(K2_81304, NM(186), SITE(121414)); invoke(t192024, NM(204), SITE(121415), nullptr, uint32_t(0)); });
(void)({ Value t192026 = get(K2_81304, NM(186), SITE(121417)); ({ const Value t192025 = get(P15_81307, NM(190), SITE(121416)); set(t192026, NM(289), t192025, SITE(121418)); t192025; }); });
(void)({ const double t192027 = 0.7; set(get(K2_81304, NM(186), SITE(121419)), NM(290), Value(t192027), SITE(121420)); t192027; });
(void)({ const Value t192028 = get(K2_81304, NM(186), SITE(121421)); invoke(t192028, NM(35), SITE(121422), nullptr, uint32_t(0)); });
(void)({ const Value t192029 = get(K2_81304, NM(186), SITE(121423)); const Value t192031 = get(t192029, NM(30), SITE(121424)); const double t192032 = (num(t192031) * 0.5); set(t192029, NM(30), Value(t192032), SITE(121425)); t192032; });
(void)({ const Value t192033 = get(K2_81304, NM(186), SITE(121426)); invoke(t192033, NM(291), SITE(121427), nullptr, uint32_t(0)); });
(void)({ const Value t192034 = get(K2_81304, NM(186), SITE(121428)); invoke(t192034, NM(40), SITE(121429), nullptr, uint32_t(0)); });
(void)({ const Value t192035 = P15_81307; ({ const Value t192036[] = {listed({listed({Value((num(a2_81311) - (num(w_81312) / 2.0))), Value(0.0)}), listed({Value((num(a2_81311) - (num(w_81312) * 0.34))), Value((num(h4_81313) * 0.46))}), listed({add(a2_81311, Value((num(w_81312) * 0.34))), Value((num(h4_81313) * 0.46))}), listed({add(a2_81311, Value((num(w_81312) / 2.0))), Value(0.0)})}), listed({Value(224.0), Value(220.0), Value(206.0)})}; invoke(t192035, NM(562), SITE(121430), t192036, uint32_t(2)); }); });
{ double e_81315 = 0.0;
for (; (e_81315 < 7.0); (e_81315 = (e_81315 + 1.0))) {
(void)({ const Value t192038 = P15_81307; ({ const Value t192039[] = {listed({listed({listed({Value((num(a2_81311) - (num(w_81312) * 0.36))), Value((0.7 + ((e_81315 * num(h4_81313)) * 0.06)))}), listed({Value(({ double t192040 = (num(a2_81311) - (num(w_81312) * 0.36)); (t192040 + (num(w_81312) * 0.4)); })), Value((0.74 + ((e_81315 * num(h4_81313)) * 0.06)))})})}), listed({Value(74.0), Value(68.0), Value(62.0)}), Value(1.2)}; invoke(t192038, NM(210), SITE(121431), t192039, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t192041 = P15_81307; ({ const Value t192042[] = {listed({listed({listed({Value(0.26), Value(1.5)}), listed({Value(0.26), Value(1.8)}), listed({Value(0.4), Value(1.65)}), listed({Value(0.5), Value(1.8)}), listed({Value(0.5), Value(1.5)})}), listed({listed({Value(0.26), Value(1.2)}), listed({Value(0.54), Value(1.2)})})}), listed({Value(60.0), Value(54.0), Value(50.0)}), Value(1.0)}; invoke(t192041, NM(210), SITE(121432), t192042, uint32_t(3)); }); });
if (truthy(({ const Value t192043[] = {K2_81304}; call(G.out5_3001, undefined, t192043, uint32_t(1)); }))) {
{
(void)({ const Value t192044[] = {K2_81304, q2_81305, Value((-3.0)), made(SHAPE(276), {Value(1.0), TX(1075)})}; call(G.one7_3004, undefined, t192044, uint32_t(4)); });
(void)({ const Value t192045[] = {K2_81304, q2_81305, Value(1.2), made(SHAPE(1579), {Value((-1.0)), TX(1413)}), Value(1.0)}; call(G.one7_3004, undefined, t192045, uint32_t(5)); });
}
}
return undefined;
}
// camel 97511
Value w13509(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82256 = c[0]; 
Value L5_82258 = Value(array()); Value W9_82259 = listed({({ const Value t194276[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.3), Value(0.05), Value(0.04)}; call(G.stick2_3055, undefined, t194276, uint32_t(6)); })}); double n3_82260 = 5.0;
{ double i_82262 = 0.0;
for (; (i_82262 < n3_82260); (i_82262 = (i_82262 + 1.0))) {
{
double u_82263 = (((i_82262 / (n3_82260 - 1.0)) * 2.0) - 1.0); double x_82264 = (u_82263 * 0.56); double y_82265 = ((0.66 + (0.16 * (1.0 - (u_82263 * u_82263)))) + (0.06 * num(f13510((4.0 + i_82262), s2_82256))));
(void)({ const Value t194278 = W9_82259; ({ const Value t194279[] = {({ const Value t194280[] = {Value(0.05), Value(0.28), Value((x_82264 * 0.5)), Value((y_82265 - 0.2)), Value(0.032), Value(0.02)}; call(G.stick2_3055, undefined, t194280, uint32_t(6)); }), ({ const Value t194281[] = {Value((x_82264 * 0.5)), Value((y_82265 - 0.2)), Value(x_82264), Value(y_82265), Value(0.02), Value(0.008)}; call(G.stick2_3055, undefined, t194281, uint32_t(6)); })}; invoke(t194278, NM(2), SITE(122753), t194279, uint32_t(2)); }); });
(void)({ const Value t194282 = L5_82258; ({ const Value t194283[] = {({ const Value t194284[] = {Value(({ double t194285 = (num(s2_82256) * 9.0); (t194285 + i_82262); })), Value(x_82264), Value((y_82265 - 0.04)), Value((0.25 + (0.06 * num(f13510((20.0 + i_82262), s2_82256))))), Value((0.2 + (0.06 * num(f13510((30.0 + i_82262), s2_82256)))))}; call(G.cushion2_3057, undefined, t194284, uint32_t(5)); })}; invoke(t194282, NM(2), SITE(122754), t194283, uint32_t(1)); }); });
}
} }
return ({ const Value t194286[] = {({ const Value t194287[] = {L5_82258, W9_82259}; call(G.many2_3054, undefined, t194287, uint32_t(2)); }), G.flat6_3059}; call(G.far4_3058, undefined, t194286, uint32_t(2)); });
}
// vulturetree 98051
Value w13604(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82623 = c[0]; Value q2_82624 = c[1]; Value T6_82625 = c[2]; 
Value P15_82626 = ({ const Value t194746[] = {K2_82623, q2_82624, T6_82625}; call(G.straight3_3097, undefined, t194746, uint32_t(3)); }); Value wood5_82627 = ({ const Value t194747 = T6_82625; ({ const Value t194748[] = {listed({Value(126.0), Value(108.0), Value(92.0)})}; invoke(t194747, NM(204), SITE(122933), t194748, uint32_t(1)); }); }); double h4_82628 = 5.4;
(void)({ const Value t194749 = P15_82626; ({ const Value t194750[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(2.0)}), listed({Value((-0.1)), Value(3.4)}), listed({Value((-0.6)), Value(h4_82628)})}), listed({listed({Value(0.1), Value(1.9)}), listed({Value(1.3), Value(3.2)}), listed({Value(2.0), Value(3.7)})}), listed({listed({Value((-0.05)), Value(2.8)}), listed({Value((-1.4)), Value(3.8)}), listed({Value((-1.9)), Value(4.1)})}), listed({listed({Value(1.3), Value(3.2)}), listed({Value(1.5), Value(4.4)})})}), wood5_82627, Value(Jmax(1.8, (0.16 * num(get(P15_82626, NM(302), SITE(122934))))))}; invoke(t194749, NM(210), SITE(122935), t194750, uint32_t(3)); }); });
(void)({ const Value t194751 = listed({listed({Value((-0.6)), Value(h4_82628)}), listed({Value(1.9), Value(3.7)}), listed({Value((-1.8)), Value(4.1)}), listed({Value(1.5), Value(4.4)})}); ({ const Value t194752[] = {Value(function(w13605, "", 2, {T6_82625, K2_82623, q2_82624, P15_82626}, 2))}; invoke(t194751, NM(21), SITE(122936), t194752, uint32_t(1)); }); });
if ((std::fabs(({ Value t194753 = get(q2_82624, NM(103), SITE(122937)); (num(t194753) - num(get(K2_82623, NM(103), SITE(122938)))); })) < 90.0)) {
{
double u_82632 = Jmod(num(({ double t194756 = (num(get(K2_82623, NM(502), SITE(122939))) * 0.06); add(Value(t194756), ({ const Value t194754 = T6_82625; ({ const Value t194755[] = {Value(2.0)}; invoke(t194754, NM(61), SITE(122940), t194755, uint32_t(1)); }); })); })), 1.0); double a2_82633 = (u_82632 * G.TAU39_3084);
(void)({ const Value t194757 = get(K2_82623, NM(186), SITE(122941)); invoke(t194757, NM(119), SITE(122942), nullptr, uint32_t(0)); });
(void)({ const Value t194758 = K2_82623; ({ const Value t194759[] = {get(K2_82623, NM(186), SITE(122943)), ({ const Value t194760 = P15_82626; ({ const Value t194761[] = {Value((9.0 * std::cos(a2_82633)))}; invoke(t194760, NM(477), SITE(122944), t194761, uint32_t(1)); }); }), ({ const Value t194762 = P15_82626; ({ const Value t194763[] = {Value((11.0 + (1.5 * std::sin(a2_82633))))}; invoke(t194762, NM(560), SITE(122945), t194763, uint32_t(1)); }); }), Value((1.1 * num(get(P15_82626, NM(302), SITE(122946))))), Value(0.0), Value(0.0), Value((0.8 * std::sin(a2_82633))), Value(2.0)}; invoke(t194758, NM(1604), SITE(122947), t194759, uint32_t(8)); }); });
(void)({ Value t194767 = get(K2_82623, NM(186), SITE(122949)); ({ const Value t194766 = ({ const Value t194764 = K2_82623; ({ const Value t194765[] = {G.BLACK10_3087, Value(0.85)}; invoke(t194764, NM(555), SITE(122948), t194765, uint32_t(2)); }); }); set(t194767, NM(289), t194766, SITE(122950)); t194766; }); });
(void)({ Value t194769 = get(K2_82623, NM(186), SITE(122952)); ({ const double t194768 = Jmax(1.6, (0.16 * num(get(P15_82626, NM(302), SITE(122951))))); set(t194769, NM(290), Value(t194768), SITE(122953)); t194768; }); });
(void)({ const Value t194770 = get(K2_82623, NM(186), SITE(122954)); invoke(t194770, NM(291), SITE(122955), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// pumpWheel 98587
Value w13683(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83017 = c[0]; Value P15_83018 = c[1]; Value mat5_83019 = c[2]; Value x_83020 = c[3]; Value t195882 = c[4]; if (t195882.undef()) t195882 = Value(8.4); Value h4_83021 = t195882; 
Value steel_83022 = ({ const Value t195883[] = {listed({Value(146.0), Value(148.0), Value(144.0)})}; call(mat5_83019, undefined, t195883, uint32_t(1)); });
(void)({ const Value t195884 = P15_83018; ({ const Value t195885[] = {listed({listed({listed({Value((num(x_83020) - 1.2)), Value(0.0)}), listed({x_83020, h4_83021})}), listed({listed({add(x_83020, Value(1.2)), Value(0.0)}), listed({x_83020, h4_83021})}), listed({listed({Value((num(x_83020) - 0.85)), Value((num(h4_83021) * 0.3))}), listed({add(x_83020, Value(0.85)), Value((num(h4_83021) * 0.3))})}), listed({listed({Value((num(x_83020) - 0.55)), Value((num(h4_83021) * 0.56))}), listed({add(x_83020, Value(0.55)), Value((num(h4_83021) * 0.56))})}), listed({listed({Value((num(x_83020) - 1.15)), Value(0.1)}), listed({add(x_83020, Value(0.8)), Value((num(h4_83021) * 0.3))})}), listed({listed({add(x_83020, Value(0.85)), Value((num(h4_83021) * 0.3))}), listed({Value((num(x_83020) - 0.55)), Value((num(h4_83021) * 0.56))})})}), steel_83022, Value(Jmax(1.0, (0.11 * num(get(P15_83018, NM(302), SITE(123655))))))}; invoke(t195884, NM(210), SITE(123656), t195885, uint32_t(3)); }); });
(void)({ const Value t195886 = P15_83018; ({ const Value t195887[] = {listed({listed({Value((num(x_83020) - 1.2)), add(h4_83021, Value(0.1))}), listed({Value((num(x_83020) - 3.1)), add(h4_83021, Value(0.8))}), listed({Value((num(x_83020) - 3.1)), Value((num(h4_83021) - 0.5))})}), steel_83022}; invoke(t195886, NM(562), SITE(123657), t195887, uint32_t(2)); }); });
(void)({ const Value t195888[] = {K2_83017, P15_83018, x_83020, add(h4_83021, Value(0.1)), Value(1.7), Value(14.0), steel_83022}; call(G.wheel5_3119, undefined, t195888, uint32_t(7)); });
return undefined;
}
// nest 98788
Value w13712(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83171 = c[0]; Value i_83172 = c[1]; Value T6_83173 = c[2]; 
if (!truthy(({ const Value t196328[] = {K2_83171, i_83172, Value((-9.0)), Value(9.0)}; call(G.wide2_3118, undefined, t196328, uint32_t(4)); }))) {
return undefined;
}
Value P15_83174 = ({ const Value t196329[] = {K2_83171, i_83172, T6_83173}; call(G.at9_3117, undefined, t196329, uint32_t(3)); });
(void)({ Value t196332 = get(i_83172, NM(103), SITE(123952)); Value t196333 = get(i_83172, NM(493), SITE(123953)); double t196334 = (10.0 + (2.0 * num(({ const Value t196330 = T6_83173; ({ const Value t196331[] = {Value(1.0)}; invoke(t196330, NM(61), SITE(123954), t196331, uint32_t(1)); }); })))); Value t196335 = get(i_83172, NM(492), SITE(123955)); f2980(K2_83171, TX(2167), t196332, t196333, Value(t196334), t196335, get(T6_83173, NM(559), SITE(123956)), undefined, undefined); });
(void)({ Value t196336 = get(T6_83173, NM(559), SITE(123957)); f2990(K2_83171, P15_83174, t196336, (-0.9), 4.4, 2.7, 2.0, get(i_83172, NM(492), SITE(123958))); });
if (less(({ const Value t196337 = T6_83173; ({ const Value t196338[] = {Value(2.0)}; invoke(t196337, NM(61), SITE(123959), t196338, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ Value t196339 = get(T6_83173, NM(559), SITE(123960)); f2990(K2_83171, P15_83174, t196339, 3.0, 4.9, 1.3, 1.1, add(get(i_83172, NM(492), SITE(123961)), Value(1.0))); });
}
if (less(({ const Value t196340 = T6_83173; ({ const Value t196341[] = {Value(3.0)}; invoke(t196340, NM(61), SITE(123962), t196341, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t196342[] = {K2_83171, ({ const Value t196343[] = {K2_83171, get(i_83172, NM(492), SITE(123963)), Value(0.0)}; call(G.day10_3080, undefined, t196343, uint32_t(3)); }), Value(function(w13713, "", 0, {K2_83171, i_83172}, 2))}; call(G.show_3082, undefined, t196342, uint32_t(3)); });
}
return undefined;
}
// function 100125
Value w13831(const Call& c) { (void)c;   const Value P15_83752 = c.fn->held_()[0]; const Value K2_83754 = c.fn->held_()[1]; const Value S44_83751 = c.fn->held_()[2]; const Value cane2_83755 = c.fn->held_()[3]; const Value mat5_83753 = c.fn->held_()[4];   
{ double e_83756 = 0.0;
for (; (e_83756 < 3.0); (e_83756 = (e_83756 + 1.0))) {
{
double x_83757 = ((-1.6) + (e_83756 * 1.35));
(void)({ const Value t198154 = P15_83752; ({ const Value t198155[] = {listed({listed({Value((x_83757 - 0.56)), Value(0.0)}), listed({Value((x_83757 - 0.54)), Value(0.4)}), listed({Value((x_83757 - 0.3)), Value(0.68)}), listed({Value((x_83757 + 0.3)), Value(0.68)}), listed({Value((x_83757 + 0.54)), Value(0.4)}), listed({Value((x_83757 + 0.56)), Value(0.0)})}), ({ const Value t198156 = K2_83754; ({ const Value t198157[] = {({ const Value t198158 = get(K2_83754, NM(207), SITE(125162)); ({ const Value t198159[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t198158, NM(193), SITE(125163), t198159, uint32_t(1)); }); }), Value(0.35)}; invoke(t198156, NM(555), SITE(125164), t198157, uint32_t(2)); }); })}; invoke(t198154, NM(562), SITE(125165), t198155, uint32_t(2)); }); });
(void)({ const Value t198160 = K2_83754; ({ const Value t198161[] = {TX(1482), Value((num(add(get(S44_83751, NM(477), SITE(125166)), Value(x_83757))) - 0.14)), get(S44_83751, NM(493), SITE(125167)), made(SHAPE(2047), {Value((truthy(double(i32(e_83756) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t198162 = (num(get(K2_83754, NM(502), SITE(125168))) * 1.6); (t198162 + (e_83756 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t198164 = listed({TX(13056), TX(488), TX(13049)}); element(t198164, Jmod(num(({ double t198163 = e_83756; add(Value(t198163), get(S44_83751, NM(495), SITE(125169))); })), 3.0)); })})}; invoke(t198160, NM(1152), SITE(125170), t198161, uint32_t(4)); }); });
(void)({ const Value t198165 = P15_83752; ({ const Value t198166[] = {({ const Value t198169 = ({ const Value t198167 = global(NM(122), SITE(125171)); ({ const Value t198168[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w13832, "", 2, {Value(x_83757)}, 2))}; invoke(t198167, NM(123), SITE(125172), t198168, uint32_t(2)); }); }); ({ const Value t198170[] = {listed({listed({listed({Value((x_83757 - 0.56)), Value(0.3)}), listed({Value((x_83757 + 0.56)), Value(0.3)})}), listed({listed({Value((x_83757 - 0.3)), Value(0.68)}), listed({Value((x_83757 + 0.3)), Value(0.68)})})})}; invoke(t198169, NM(358), SITE(125173), t198170, uint32_t(1)); }); }), cane2_83755, Value(1.0)}; invoke(t198165, NM(210), SITE(125174), t198166, uint32_t(3)); }); });
}
} }
{ double e_83760 = 0.0;
for (; (e_83760 < 2.0); (e_83760 = (e_83760 + 1.0))) {
{
double t_83761 = ({ double t198172 = (num(get(K2_83754, NM(502), SITE(125175))) * 0.3); (t198172 + (e_83760 * 2.0)); });
(void)({ const Value t198173 = K2_83754; ({ const Value t198174[] = {TX(1482), add(({ Value t198175 = add(get(S44_83751, NM(477), SITE(125176)), Value(2.1)); add(t198175, Value((e_83760 * 0.8))); }), Value((0.4 * std::sin(t_83761)))), Value((num(get(S44_83751, NM(493), SITE(125177))) - 0.8)), made(SHAPE(2047), {Value(((std::cos(t_83761) > 0.0) ? 1.0 : (-1.0))), Value((t_83761 * 6.0)), Value(((std::sin(({ double t198176 = (num(get(K2_83754, NM(502), SITE(125178))) * 1.9); (t198176 + e_83760); })) > 0.1) ? 1.0 : 0.0)), ({ Value t198177 = listed({TX(13109), TX(872)}); element(t198177, e_83760); })})}; invoke(t198173, NM(1152), SITE(125179), t198174, uint32_t(4)); }); });
}
} }
(void)({ const Value t198178 = P15_83752; ({ const Value t198179[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.14)}), listed({Value(1.9), Value(0.14)}), listed({Value(1.8), Value(0.0)})}), ({ const Value t198180[] = {listed({Value(70.0), Value(116.0), Value(166.0)})}; call(mat5_83753, undefined, t198180, uint32_t(1)); })}; invoke(t198178, NM(562), SITE(125180), t198179, uint32_t(2)); }); });
return undefined;
}
// soil 101662
double f13973(double a2_84384, Value K2_84353, Value i_84354) { 
return ({ Value t199576 = ({ const Value t199572 = get(K2_84353, NM(104), SITE(125917)); ({ const Value t199573[] = {add(get(i_84354, NM(103), SITE(125918)), Value(a2_84384)), get(i_84354, NM(493), SITE(125919))}; invoke(t199572, NM(81), SITE(125920), t199573, uint32_t(2)); }); }); (num(t199576) - num(({ const Value t199574 = get(K2_84353, NM(104), SITE(125921)); ({ const Value t199575[] = {get(i_84354, NM(103), SITE(125922)), get(i_84354, NM(493), SITE(125923))}; invoke(t199574, NM(81), SITE(125924), t199575, uint32_t(2)); }); }))); });
}
// shade8 105050
Value w14194(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86247 = c[0]; Value a2_86248 = c[1]; 
return ({ const Value t205070 = K2_86247; ({ const Value t205071[] = {G.BLACK14_3287, a2_86248}; invoke(t205070, NM(555), SITE(129467), t205071, uint32_t(2)); }); });
}
// function 108023
Value w14419(const Call& c) { (void)c;   const Value S44_87339 = c.fn->held_()[0]; const double d_87342 = num(c.fn->held_()[1]);   
(void)f3045(S44_87339, (d_87342 * 1.35), 1.02, 1.8, 0.46, (truthy(double(i32(num(get(S44_87339, NM(495), SITE(131099)))) & i32(1.0))) ? listed({Value(120.0), Value(146.0), Value(66.0)}) : listed({Value(168.0), Value(150.0), Value(70.0)})), 5.0, MISSING);
(void)({ const Value t207946 = S44_87339; ({ const Value t207947[] = {Value((d_87342 * 2.9)), made(SHAPE(2066), {Value((-0.2)), Value((-d_87342)), TX(498)})}; invoke(t207946, NM(505), SITE(131100), t207947, uint32_t(2)); }); });
return undefined;
}
// function 108237
Value w14449(const Call& c) { (void)c;     Value __87463 = c[0]; Value e_87464 = c[1]; 
return listed({Value(((-16.0) + (num(e_87464) * 4.0))), Value(2.4)});
}
// ridge5 108304
Value w14464(const Call& c) { Globals& G = *now_; (void)c;     Value sd_87512 = c[0]; Value k_87513 = c[1]; Value X_87514 = c[2]; Value a2_87515 = c[3]; 
return Value((1.08 - Jhypot(num(({ const Value t208368[] = {sd_87512, k_87513, Value((num(X_87514) / num(a2_87515)))}; call(G.noise_269, undefined, t208368, uint32_t(3)); })), 0.16)));
}
// sawgrass 109331
Value w14542(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208707[] = {G.sawgrass_3436}; call(G.soft4_3438, undefined, t208707, uint32_t(1)); });
}
// function 112208
Value w14737(const Call& c) { (void)c;   const Value a2_89087 = c.fn->held_()[0]; const Value b_89088 = c.fn->held_()[1]; const Value n3_89089 = c.fn->held_()[2]; const Value y02_89090 = c.fn->held_()[3]; const Value y12_89091 = c.fn->held_()[4];  Value __89092 = c[0]; Value e_89093 = c[1]; 
return listed({listed({add(a2_89087, Value((((num(b_89088) - num(a2_89087)) * num(e_89093)) / num(n3_89089)))), y02_89090}), listed({add(a2_89087, Value((((num(b_89088) - num(a2_89087)) * num(e_89093)) / num(n3_89089)))), y12_89091})});
}
// firetower 112874
Value w14792(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89545 = c[0]; Value i_89546 = c[1]; Value T6_89547 = c[2]; 
Value P15_89548 = ({ const Value t214164[] = {K2_89545, T6_89547}; call(G.P04_3484, undefined, t214164, uint32_t(2)); }); const Value t214165 = T6_89547; needObject(t214165); Value mat5_89549 = get(t214165, NM(559), SITE(134740)); Value st6_89550 = ({ const Value t214166[] = {listed({Value(172.0), Value(176.0), Value(174.0)})}; call(mat5_89549, undefined, t214166, uint32_t(1)); }); double H7_89551 = 30.0;
(void)({ const Value t214167 = P15_89548; ({ const Value t214168[] = {({ Arr* t214169 = array(5); t214169->push(listed({listed({Value((-num(f14793(0.0, H7_89551)))), Value(0.0)}), listed({Value((-num(f14793(H7_89551, H7_89551)))), Value(H7_89551)})})); t214169->push(listed({listed({f14793(0.0, H7_89551), Value(0.0)}), listed({f14793(H7_89551, H7_89551), Value(H7_89551)})})); spread(t214169, ({ const Value t214170 = global(NM(122), SITE(134741)); ({ const Value t214171[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14794, "", 2, {Value(H7_89551)}, 2))}; invoke(t214170, NM(123), SITE(134742), t214171, uint32_t(2)); }); })); spread(t214169, ({ const Value t214172 = global(NM(122), SITE(134743)); ({ const Value t214173[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14795, "", 2, {Value(H7_89551)}, 2))}; invoke(t214172, NM(123), SITE(134744), t214173, uint32_t(2)); }); })); spread(t214169, ({ const Value t214174 = global(NM(122), SITE(134745)); ({ const Value t214175[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w14796, "", 2, {Value(H7_89551)}, 2))}; invoke(t214174, NM(123), SITE(134746), t214175, uint32_t(2)); }); })); Value{t214169}; }), st6_89550, Value(1.2)}; invoke(t214167, NM(210), SITE(134747), t214168, uint32_t(3)); }); });
(void)({ const Value t214176 = P15_89548; ({ const Value t214177[] = {listed({({ const Value t214178 = global(NM(122), SITE(134748)); ({ const Value t214179[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14797, "", 2, {}, 2))}; invoke(t214178, NM(123), SITE(134749), t214179, uint32_t(2)); }); })}), ({ const Value t214180[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_89549, undefined, t214180, uint32_t(1)); }), Value(1.3)}; invoke(t214176, NM(210), SITE(134750), t214177, uint32_t(3)); }); });
(void)({ const Value t214181 = P15_89548; ({ const Value t214182[] = {Value((-2.4)), Value(H7_89551), Value(4.8), Value(0.3), st6_89550}; invoke(t214181, NM(476), SITE(134751), t214182, uint32_t(5)); }); });
(void)({ const Value t214183 = P15_89548; ({ const Value t214184[] = {Value((-2.1)), Value((H7_89551 + 0.3)), Value(4.2), Value(2.6), ({ const Value t214185[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_89549, undefined, t214185, uint32_t(1)); })}; invoke(t214183, NM(476), SITE(134752), t214184, uint32_t(5)); }); });
(void)({ const Value t214186 = P15_89548; ({ const Value t214187[] = {Value((-1.8)), Value((H7_89551 + 1.2)), Value(3.6), Value(1.1), ({ const Value t214188[] = {K2_89545, Value(0.3)}; call(G.pane7_3173, undefined, t214188, uint32_t(2)); })}; invoke(t214186, NM(476), SITE(134753), t214187, uint32_t(5)); }); });
(void)({ const Value t214189 = P15_89548; ({ const Value t214190[] = {listed({listed({Value((-2.8)), Value((H7_89551 + 2.8))}), listed({Value(0.0), Value((H7_89551 + 4.8))}), listed({Value(2.8), Value((H7_89551 + 2.8))})}), ({ const Value t214191[] = {listed({Value(152.0), Value(84.0), Value(68.0)})}; call(mat5_89549, undefined, t214191, uint32_t(1)); })}; invoke(t214189, NM(562), SITE(134754), t214190, uint32_t(2)); }); });
(void)({ const Value t214192[] = {K2_89545, P15_89548, listed({listed({Value(0.0), Value((H7_89551 + 5.0))})}), G.RED15_3479}; call(G.lampRow_3234, undefined, t214192, uint32_t(4)); });
return undefined;
}
// species 114844
Value w14976(const Call& c) { (void)c;     Value r4_90368 = c[0]; 
return (less(r4_90368, Value(0.4), 0) ? listed({TX(2247), Value(5.0), Value(10.0)}) : (less(r4_90368, Value(0.64), 0) ? listed({TX(13515), Value(8.0), Value(15.0)}) : (less(r4_90368, Value(0.84), 0) ? listed({TX(13514), Value(3.0), Value(5.0)}) : listed({TX(13512), Value(1.0), Value(2.0)}))));
}
// ends3 115037
Value w14994(const Call& c) { (void)c;     Value q2_90427 = c[0]; 
return (less(get(q2_90427, NM(271), SITE(136092)), Value(0.0), 1) ? listed({Value(0.0), Value(1.0)}) : (less(get(q2_90427, NM(271), SITE(136091)), Value(0.0), 0) ? listed({Value(1.0), Value(0.0)}) : listed({Value(1.0), Value(1.0)})));
}
// box 115444
Value w15036(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90571 = c[0]; Value y_90572 = c[1]; Value w_90573 = c[2]; Value h4_90574 = c[3]; Value v_90575 = c[4]; Value t216780 = c[5]; if (t216780.undef()) t216780 = Value(0.34); Value s2_90576 = t216780; 
const Value t216781 = self; needObject(t216781); Value c2_90577 = get(t216781, NM(186), SITE(136287));
if (truthy(v_90575)) {
{
(void)({ const Value t216786 = (!truthy(({ const Value t216784 = global(NM(122), SITE(136289)); ({ const Value t216785[] = {v_90575}; invoke(t216784, NM(785), SITE(136290), t216785, uint32_t(1)); }); })) ? v_90575 : ({ const Value t216782 = self; ({ const Value t216783[] = {v_90575}; invoke(t216782, NM(806), SITE(136288), t216783, uint32_t(1)); }); })); set(c2_90577, NM(27), t216786, SITE(136291)); t216786; });
(void)({ const Value t216787 = c2_90577; ({ const Value t216788[] = {x_90571, y_90572, w_90573, h4_90574}; invoke(t216787, NM(46), SITE(136292), t216788, uint32_t(4)); }); });
}
}
if (truthy(s2_90576)) {
{
(void)({ const Value t216789 = self; ({ const Value t216790[] = {(equal(s2_90576, Value(true)) ? Value(0.34) : s2_90576)}; invoke(t216789, NM(190), SITE(136293), t216790, uint32_t(1)); }); });
(void)({ const Value t216791 = c2_90577; ({ const Value t216792[] = {x_90571, y_90572, w_90573, h4_90574}; invoke(t216791, NM(637), SITE(136294), t216792, uint32_t(4)); }); });
}
}
return undefined;
}
// R6 115662
double f15059(double u_90707, Value w_90697) { 
return ({ double t217031 = (num(w_90697) / 2.0); (t217031 - ((num(w_90697) * 0.34) * Jpow(u_90707, 1.3))); });
}
// stall 116160
Value w15114(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91053 = c[0]; Value w_91054 = c[1]; Value h4_91055 = c[2]; Value sd_91056 = c[3]; 
Value A3_91057 = ({ Value t217730 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)}), listed({Value(150.0), Value(92.0), Value(140.0)})}); element(t217730, Jmod(num(sd_91056), 5.0)); });
for (Walk t217731(listed({Value((-1.55)), Value(1.5)})); t217731.next();) { Value x_91058 = t217731.now();
(void)({ const Value t217732 = B14_91053; ({ const Value t217733[] = {x_91058, Value(0.0), Value(0.07), Value(2.6), G.POST2_3664}; invoke(t217732, NM(476), SITE(136685), t217733, uint32_t(5)); }); });
}
(void)({ const Value t217734 = B14_91053; ({ const Value t217735[] = {Value((-1.7)), Value(0.55), Value(3.4), Value(0.5), listed({Value(160.0), Value(120.0), Value(80.0)})}; invoke(t217734, NM(476), SITE(136686), t217735, uint32_t(5)); }); });
{ double r4_91059 = 0.0;
for (; (r4_91059 < 2.0); (r4_91059 = (r4_91059 + 1.0))) {
{ double i_91060 = 0.0;
for (; (i_91060 < 12.0); (i_91060 = (i_91060 + 1.0))) {
(void)({ const Value t217738 = B14_91053; ({ const Value t217739[] = {Value(({ double t217740 = ((-1.5) + (i_91060 * 0.27)); (t217740 + (r4_91059 * 0.1)); })), Value((1.13 + (r4_91059 * 0.15))), Value(0.13), ({ const Value t217741[] = {B14_91053, ((Jmod(num(sd_91056), 5.0) == 3.0) ? ({ Value t217742 = listed({listed({Value(226.0), Value(120.0), Value(170.0)}), listed({Value(250.0), Value(210.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(210.0)}), listed({Value(250.0), Value(250.0), Value(240.0)})}); element(t217742, double(i32(i_91060) & i32(3.0))); }) : ({ Value t217744 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)})}); element(t217744, double(i32(num(add(Value(({ double t217743 = std::floor((i_91060 / 3.0)); (t217743 + r4_91059); })), sd_91056))) & i32(3.0))); })), Value(0.8)}; call(G.dim3_3650, undefined, t217741, uint32_t(3)); })}; invoke(t217738, NM(349), SITE(136687), t217739, uint32_t(4)); }); });
} }
} }
{ double e_91061 = 0.0;
for (; (e_91061 < 8.0); (e_91061 = (e_91061 + 1.0))) {
(void)({ const Value t217746 = B14_91053; ({ const Value t217747[] = {listed({listed({Value(((-1.6) + (e_91061 * 0.4))), Value(2.95)}), listed({Value(((-1.95) + (e_91061 * 0.487))), Value(2.35)}), listed({Value(((-1.95) + ((e_91061 + 1.0) * 0.487))), Value(2.35)}), listed({Value(((-1.6) + ((e_91061 + 1.0) * 0.4))), Value(2.95)})}), (truthy(double(i32(e_91061) & i32(1.0))) ? A3_91057 : listed({Value(240.0), Value(234.0), Value(220.0)})), Value(0.2)}; invoke(t217746, NM(562), SITE(136688), t217747, uint32_t(3)); }); });
} }
if (truthy(get(B14_91053, NM(126), SITE(136689)))) {
{
(void)({ const Value t217748 = B14_91053; ({ const Value t217749[] = {Value(0.0), Value(2.2), Value(0.1), G.WARM21_3624}; invoke(t217748, NM(349), SITE(136690), t217749, uint32_t(4)); }); });
(void)({ const Value t217750 = B14_91053; ({ const Value t217751[] = {Value(0.0), Value(2.1), Value(2.2), G.WARM21_3624, Value(0.6)}; invoke(t217750, NM(524), SITE(136691), t217751, uint32_t(5)); }); });
}
}
return undefined;
}
// open5 118095
Value w15234(const Call& c) { (void)c;     Value K2_91454 = c[0]; Value t_91455 = c[1]; 
return ({ const bool t218635 = !!truthy(get(t_91455, NM(102), SITE(137292))); !t218635 ? Value(t218635) : ({ const Value t218633 = get(t_91455, NM(102), SITE(137293)); ({ const Value t218634[] = {Value(function(w15235, "", 1, {K2_91454}, 2))}; invoke(t218633, NM(73), SITE(137294), t218634, uint32_t(1)); }); }); });
}
// matOf 120808
Value w15389(const Call& c) { (void)c;     Value K2_92196 = c[0]; Value T6_92197 = c[1]; 
Value f3_92198 = Value(function(w15390, "f3", 1, {T6_92197}, 2));
(void)({ const Value t220609 = Value(function(w15391, "", 1, {K2_92196}, 2)); set(f3_92198, NM(1750), t220609, SITE(138428)); t220609; });
return f3_92198;
}
// function 121713
Value w15459(const Call& c) { Globals& G = *now_; (void)c;     Value v_92630 = c[0]; 
return Value(Jmin(236.0, Jround((num(v_92630) * G.WHITER_3881))));
}
// egrets 126337
Value w15771(const Call& c) { (void)c;     Value K2_94491 = c[0]; Value q2_94492 = c[1]; Value T6_94493 = c[2]; 
double n3_94494 = (2.0 + double(i32((num(({ const Value t226023 = T6_94493; ({ const Value t226024[] = {Value(1.0)}; invoke(t226023, NM(61), SITE(141268), t226024, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_94495 = 0.0;
for (; (j_94495 < n3_94494); (j_94495 = (j_94495 + 1.0))) {
(void)({ const Value t226026 = K2_94491; ({ const Value t226027[] = {TX(13142), ({ Value t226030 = get(q2_94492, NM(103), SITE(141269)); add(t226030, Value(((num(({ const Value t226028 = T6_94493; ({ const Value t226029[] = {Value((3.0 + j_94495))}; invoke(t226028, NM(61), SITE(141270), t226029, uint32_t(1)); }); })) - 0.5) * 22.0))); }), Value(({ Value t226033 = get(q2_94492, NM(493), SITE(141271)); (num(t226033) - (2.0 * num(({ const Value t226031 = T6_94493; ({ const Value t226032[] = {Value((14.0 + j_94495))}; invoke(t226031, NM(61), SITE(141272), t226032, uint32_t(1)); }); })))); })), made(SHAPE(1545), {Value((less(({ const Value t226034 = T6_94493; ({ const Value t226035[] = {Value((20.0 + j_94495))}; invoke(t226034, NM(61), SITE(141273), t226035, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13753), ((std::sin(({ double t226036 = (num(get(K2_94491, NM(502), SITE(141275))) * 0.23); (t226036 + (j_94495 * 2.1)); })) > 0.7) ? Value((num(get(K2_94491, NM(502), SITE(141274))) * 2.4)) : ({ 0.0; undefined; }))})}; invoke(t226026, NM(1152), SITE(141276), t226027, uint32_t(4)); }); });
} }
return undefined;
}
// manju 126664
Value w15807(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94748 = c[0]; Value q2_94749 = c[1]; Value T6_94750 = c[2]; 
Value P15_94751 = ({ const Value t226786[] = {K2_94748, T6_94750}; call(G.at11_4051, undefined, t226786, uint32_t(2)); }); Value f3_94752 = ({ const Value t226787[] = {K2_94748}; call(G.near6_3171, undefined, t226787, uint32_t(1)); });
(void)({ const Value t226788 = T6_94750; ({ const Value t226789[] = {get(T6_94750, NM(7), SITE(141702)), get(T6_94750, NM(8), SITE(141703)), Value(1.7)}; invoke(t226788, NM(239), SITE(141704), t226789, uint32_t(3)); }); });
(void)({ const Value t226790[] = {K2_94748, P15_94751, Value(2.6), TX(13784), listed({Value(120.0), Value(70.0), Value(50.0)}), listed({listed({Value(190.0), Value(130.0), Value(90.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}), get(q2_94749, NM(495), SITE(141705))}; call(G.stand4_4058, undefined, t226790, uint32_t(7)); });
{ double e_94753 = 0.0;
for (; (e_94753 < 3.0); (e_94753 = (e_94753 + 1.0))) {
(void)({ const Value t226792 = P15_94751; ({ const Value t226793[] = {Value((-0.9)), Value((0.86 + (e_94753 * 0.26))), Value(0.9), Value(0.24), ({ const Value t226794[] = {listed({Value(206.0), Value(170.0), Value(120.0)})}; call(f3_94752, undefined, t226794, uint32_t(1)); })}; invoke(t226792, NM(476), SITE(141706), t226793, uint32_t(5)); }); });
} }
(void)({ const Value t226795[] = {K2_94748, P15_94751, Value((-0.5)), Value(1.7), Value(0.7), Value(2.6), Value(1.3), get(q2_94749, NM(495), SITE(141707))}; call(G.steam_3953, undefined, t226795, uint32_t(8)); });
(void)({ const Value t226796 = K2_94748; ({ const Value t226797[] = {add(get(q2_94749, NM(103), SITE(141708)), Value(0.7)), add(get(q2_94749, NM(493), SITE(141709)), Value(0.3)), ({ Obj* t226798 = object(4); copyInto(t226798, ({ const Value t226799 = K2_94748; ({ const Value t226800[] = {get(q2_94749, NM(495), SITE(141710))}; invoke(t226799, NM(631), SITE(141711), t226800, uint32_t(1)); }); })); t226798->put(NM(460), TX(13750)); t226798->put(NM(297), Value(1.0)); t226798->put(NM(469), TX(2285)); Value{t226798}; })}; invoke(t226796, NM(505), SITE(141712), t226797, uint32_t(3)); }); });
if (less(({ const Value t226801 = T6_94750; ({ const Value t226802[] = {Value(1.0)}; invoke(t226801, NM(61), SITE(141713), t226802, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ double t226803 = (num(get(q2_94749, NM(103), SITE(141714))) - 1.9); double t226804 = (num(get(q2_94749, NM(493), SITE(141715))) - 0.2); Value t226805 = add(get(q2_94749, NM(495), SITE(141716)), Value(3.0)); f4010(K2_94748, Value(t226803), Value(t226804), t226805, made(SHAPE(2228), {Value(1.0)})); });
}
return undefined;
}
// foxshrine 126943
Value w15839(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94957 = c[0]; Value q2_94958 = c[1]; Value T6_94959 = c[2]; 
Value P15_94960 = ({ const Value t227384[] = {K2_94957, T6_94959}; call(G.at11_4051, undefined, t227384, uint32_t(2)); });
(void)({ const Value t227385 = T6_94959; ({ const Value t227386[] = {get(T6_94959, NM(7), SITE(142055)), get(T6_94959, NM(8), SITE(142056)), Value(1.6)}; invoke(t227385, NM(239), SITE(142057), t227386, uint32_t(3)); }); });
{ double e_94962 = 3.0;
for (; (e_94962 >= 0.0); (e_94962 = (e_94962 - 1.0))) {
(void)({ const Value t227388[] = {K2_94957, P15_94960, Value(((-0.9) + (e_94962 * 0.62))), Value((2.5 - (e_94962 * 0.14))), G.VERM_3889, Value(object())}; call(G.torii_3915, undefined, t227388, uint32_t(6)); });
} }
(void)({ const Value t227389[] = {K2_94957, P15_94960, Value(2.6), Value(1.0)}; call(G.foxes_4038, undefined, t227389, uint32_t(4)); });
Value f3_94961 = ({ const Value t227390[] = {K2_94957}; call(G.near6_3171, undefined, t227390, uint32_t(1)); });
(void)({ const Value t227391 = P15_94960; ({ const Value t227392[] = {Value(1.9), Value(0.0), Value(1.4), Value(1.0), ({ const Value t227393[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_94961, undefined, t227393, uint32_t(1)); })}; invoke(t227391, NM(476), SITE(142058), t227392, uint32_t(5)); }); });
(void)({ const Value t227394 = P15_94960; ({ const Value t227395[] = {Value(2.1), Value(1.0), Value(1.0), Value(0.8), ({ const Value t227396[] = {listed({Value(196.0), Value(60.0), Value(44.0)})}; call(f3_94961, undefined, t227396, uint32_t(1)); })}; invoke(t227394, NM(476), SITE(142059), t227395, uint32_t(5)); }); });
(void)({ const Value t227397 = P15_94960; ({ const Value t227398[] = {listed({listed({Value(1.7), Value(1.75)}), listed({Value(2.6), Value(2.4)}), listed({Value(3.5), Value(1.75)})}), ({ const Value t227399[] = {listed({Value(96.0), Value(100.0), Value(102.0)})}; call(f3_94961, undefined, t227399, uint32_t(1)); })}; invoke(t227397, NM(562), SITE(142060), t227398, uint32_t(2)); }); });
return undefined;
}
// bloom2 127088
Value w15858(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95066 = c[0]; Value q2_95067 = c[1]; Value T6_95068 = c[2]; Value col_95069 = c[3]; Value a2_95070 = c[4]; Value h4_95071 = c[5]; 
Value P15_95072 = ({ const Value t227679[] = {K2_95066, T6_95068}; call(G.at11_4051, undefined, t227679, uint32_t(2)); }); Value f3_95073 = ({ const Value t227680[] = {K2_95066}; call(G.near6_3171, undefined, t227680, uint32_t(1)); }); double n3_95074 = 60.0; Value l_95075 = Value(array());
{ double e_95076 = 0.0;
for (; (e_95076 < n3_95074); (e_95076 = (e_95076 + 1.0))) {
{
double x_95077 = ((-10.0) + ((20.0 * num(({ double t227683 = e_95076; add(Value(t227683), ({ const Value t227682[] = {get(q2_95067, NM(495), SITE(142210)), Value(e_95076)}; call(G.hash_268, undefined, t227682, uint32_t(2)); })); }))) / n3_95074));
(void)({ const Value t227684 = l_95075; ({ const Value t227685[] = {listed({listed({Value(x_95077), Value(0.0)}), listed({Value((x_95077 + (0.05 * std::sin(({ double t227686 = (num(get(K2_95066, NM(502), SITE(142211))) * 1.4); (t227686 + e_95076); }))))), Value((num(h4_95071) * (0.6 + (0.4 * num(({ const Value t227687[] = {get(q2_95067, NM(495), SITE(142212)), Value(e_95076), Value(2.0)}; call(G.hash_268, undefined, t227687, uint32_t(3)); }))))))})})}; invoke(t227684, NM(2), SITE(142213), t227685, uint32_t(1)); }); });
}
} }
(void)({ const Value t227688 = P15_95072; ({ const Value t227689[] = {l_95075, ({ const Value t227690[] = {listed({Value(108.0), Value(128.0), Value(79.0)})}; call(f3_95073, undefined, t227690, uint32_t(1)); }), Value(1.0)}; invoke(t227688, NM(210), SITE(142214), t227689, uint32_t(3)); }); });
if (less(a2_95070, Value(0.05), 1)) {
{
const Value t227691 = K2_95066; needObject(t227691); Value c2_95078 = get(t227691, NM(186), SITE(142215));
(void)({ const Value t227698 = ({ const Value t227692 = K2_95066; ({ const Value t227693[] = {({ const Value t227694 = K2_95066; ({ const Value t227695[] = {({ const Value t227696 = get(K2_95066, NM(207), SITE(142216)); ({ const Value t227697[] = {col_95069}; invoke(t227696, NM(193), SITE(142217), t227697, uint32_t(1)); }); }), get(get(K2_95066, NM(207), SITE(142218)), NM(104), SITE(142219)), Value(0.12)}; invoke(t227694, NM(556), SITE(142220), t227695, uint32_t(3)); }); }), a2_95070}; invoke(t227692, NM(555), SITE(142221), t227693, uint32_t(2)); }); }); set(c2_95078, NM(27), t227698, SITE(142222)); t227698; });
(void)({ const Value t227699 = c2_95078; invoke(t227699, NM(119), SITE(142223), nullptr, uint32_t(0)); });
for (Walk t227700(l_95075); t227700.next();) { const Value t227701 = listOf(t227700.now()); const Value t227702 = listOf(element(t227701, 1.0)); Value x_95079 = element(t227702, 0.0); Value y_95080 = element(t227702, 1.0);
{
double d_95081 = Jmax(0.8, (0.055 * num(get(P15_95072, NM(302), SITE(142224))))); Value v_95082 = ({ const Value t227703[] = {Value(double(i32((num(x_95079) * 977.0)) | i32(0.0))), Value(7.0)}; call(G.mod2_3958, undefined, t227703, uint32_t(2)); });
{ double e_95083 = 0.0;
for (; (e_95083 < 4.0); (e_95083 = (e_95083 + 1.0))) {
{
Value X_95084 = ({ const Value t227705 = P15_95072; ({ const Value t227706[] = {add(x_95079, Value((0.1 * ((num(({ const Value t227707[] = {add(Value((e_95083 * 3.0)), v_95082), Value(5.0)}; call(G.mod2_3958, undefined, t227707, uint32_t(2)); })) / 4.0) - 0.5))))}; invoke(t227705, NM(477), SITE(142225), t227706, uint32_t(1)); }); }); Value Y_95085 = ({ const Value t227708 = P15_95072; ({ const Value t227709[] = {Value((num(y_95080) - (e_95083 * 0.07)))}; invoke(t227708, NM(560), SITE(142226), t227709, uint32_t(1)); }); });
(void)({ const Value t227710 = c2_95078; ({ const Value t227711[] = {add(X_95084, Value(d_95081)), Y_95085}; invoke(t227710, NM(326), SITE(142227), t227711, uint32_t(2)); }); });
(void)({ const Value t227712 = c2_95078; ({ const Value t227713[] = {X_95084, Y_95085, Value(d_95081), Value(0.0), Value(7.0)}; invoke(t227712, NM(275), SITE(142228), t227713, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t227714 = c2_95078; invoke(t227714, NM(204), SITE(142229), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 128904
Value w16018(const Call& c) { (void)c;   const Value Q6_95741 = c.fn->held_()[0]; const Value W9_95743 = c.fn->held_()[1];  Value o_95752 = c[0]; 
return f16015(({ const Value t228972[] = {o_95752}; call(Q6_95741, undefined, t228972, uint32_t(1)); }), W9_95743);
}
// paint 130793
Value w16097(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96090 = c[0]; Value sc_96091 = c[1]; Value L5_96092 = c[2]; Value i_96093 = c[3]; 
const Value t229369 = T6_96090; needObject(t229369); Value box11_96094 = get(t229369, NM(476), SITE(143308)); Value flat12_96095 = get(t229369, NM(212), SITE(143309)); Value m3_96096 = get(i_96093, NM(103), SITE(143310)); double x_96097 = 14.6; double o0_96098 = 7.2; double o1_96099 = 18.2; double y_96100 = 4.45; double t_96101 = 5.8; Value w_96102 = listed({Value(232.0), Value(224.0), Value(202.0)}); const Value t229371 = listOf(({ const Value t229370[] = {get(sc_96091, NM(4), SITE(143311)), m3_96096}; call(G.bandsOf_1310, undefined, t229370, uint32_t(2)); })); Value c0_96103 = element(t229371, 0.0); Value c1_96104 = element(t229371, 1.0);
(void)({ const Value t229372[] = {Value((num(m3_96096) - x_96097)), add(m3_96096, Value(x_96097)), Value(o0_96098), Value(o1_96099), Value(y_96100), Value(t_96101), w_96102, Value(3.0), Value(10.0)}; call(box11_96094, undefined, t229372, uint32_t(9)); });
if (less(get(sc_96091, NM(613), SITE(143312)), Value(0.2), 1)) {
(void)({ const Value t229373[] = {Value((num(m3_96096) - x_96097)), add(m3_96096, Value(x_96097)), Value(o0_96098), Value(o1_96099), ({ const Value t229374 = sc_96091; ({ const Value t229375[] = {w_96102}; invoke(t229374, NM(584), SITE(143313), t229375, uint32_t(1)); }); }), Value((t_96101 + 0.01))}; call(flat12_96095, undefined, t229373, uint32_t(6)); });
}
(void)({ const Value t229376[] = {T6_96090, L5_96092, Value(((num(m3_96096) - x_96097) - 0.03)), add(add(m3_96096, Value(x_96097)), Value(0.03)), Value((o0_96098 - 0.03)), Value((o1_96099 + 0.03)), Value(y_96100), Value((y_96100 + 0.24)), c0_96103}; call(G.ring4_4284, undefined, t229376, uint32_t(9)); });
(void)({ const Value t229377[] = {T6_96090, L5_96092, Value(((num(m3_96096) - x_96097) - 0.03)), add(add(m3_96096, Value(x_96097)), Value(0.03)), Value((o0_96098 - 0.03)), Value((o1_96099 + 0.03)), Value((t_96101 - 0.16)), Value((t_96101 + 0.02)), c1_96104}; call(G.ring4_4284, undefined, t229377, uint32_t(9)); });
for (Walk t229378(listed({Value((-9.9)), Value(9.9)})); t229378.next();) { Value s2_96110 = t229378.now();
{
(void)({ const Value t229379[] = {Value((num(add(m3_96096, s2_96110)) - 0.3)), add(add(m3_96096, s2_96110), Value(0.3)), Value((G.P13_4270 - 0.3)), Value((G.P13_4270 + 0.3)), Value(0.15), Value(y_96100), w_96102}; call(box11_96094, undefined, t229379, uint32_t(7)); });
(void)({ const Value t229380[] = {Value((num(add(m3_96096, s2_96110)) - 0.32)), add(add(m3_96096, s2_96110), Value(0.32)), Value((G.P13_4270 - 0.32)), Value((G.P13_4270 + 0.32)), Value(0.15), Value(1.3), c0_96103}; call(box11_96094, undefined, t229380, uint32_t(7)); });
}
}
Value hue3_96106 = listed({c1_96104, listed({Value(220.0), Value(158.0), Value(56.0)}), c0_96103}); double b_96107 = (y_96100 + 0.3); double h4_96108 = (y_96100 + 1.02); double d_96109 = 0.04;
{ double e_96115 = 0.0;
for (; (e_96115 < 18.0); (e_96115 = (e_96115 + 1.0))) {
{
double s2_96116 = ({ double t229382 = (num(m3_96096) - 13.5); (t229382 + (1.5 * e_96115)); });
if ((std::fabs(((s2_96116 + 0.75) - num(m3_96096))) > 3.4)) {
(void)({ Value t229389 = ({ const Value t229383 = T6_96090; ({ const Value t229384[] = {Value((s2_96116 + 1.5)), Value((o0_96098 - d_96109)), Value(b_96107)}; invoke(t229383, NM(60), SITE(143314), t229384, uint32_t(3)); }); }); Value t229390 = ({ const Value t229385 = T6_96090; ({ const Value t229386[] = {Value(s2_96116), Value((o0_96098 - d_96109)), Value(b_96107)}; invoke(t229385, NM(60), SITE(143315), t229386, uint32_t(3)); }); }); Value t229391 = ({ const Value t229387 = T6_96090; ({ const Value t229388[] = {Value((s2_96116 + 0.75)), Value((o0_96098 - d_96109)), Value(h4_96108)}; invoke(t229387, NM(60), SITE(143316), t229388, uint32_t(3)); }); }); f16098(t229389, t229390, t229391, element(hue3_96106, Jmod(e_96115, 3.0)), L5_96092); });
}
}
} }
for (Walk t229392(listed({listed({Value(7.4), Value(0.0)}), listed({Value(8.6), Value(1.0)}), listed({Value(15.6), Value(1.0)}), listed({Value(16.8), Value(2.0)})})); t229392.next();) { const Value t229393 = listOf(t229392.now()); Value o_96117 = element(t229393, 0.0); Value e_96118 = element(t229393, 1.0);
(void)({ Value t229400 = ({ const Value t229394 = T6_96090; ({ const Value t229395[] = {Value(((num(m3_96096) - x_96097) - d_96109)), o_96117, Value(b_96107)}; invoke(t229394, NM(60), SITE(143317), t229395, uint32_t(3)); }); }); Value t229401 = ({ const Value t229396 = T6_96090; ({ const Value t229397[] = {Value(((num(m3_96096) - x_96097) - d_96109)), add(o_96117, Value(1.2)), Value(b_96107)}; invoke(t229396, NM(60), SITE(143318), t229397, uint32_t(3)); }); }); Value t229402 = ({ const Value t229398 = T6_96090; ({ const Value t229399[] = {Value(((num(m3_96096) - x_96097) - d_96109)), add(o_96117, Value(0.6)), Value(h4_96108)}; invoke(t229398, NM(60), SITE(143319), t229399, uint32_t(3)); }); }); f16098(t229400, t229401, t229402, element(hue3_96106, e_96118), L5_96092); });
}
return Value(y_96100);
}
// stone 131093
Value w16143(const Call& c) { Globals& G = *now_; (void)c;     Value l_96400 = c[0]; Value i_96401 = c[1]; 
(void)({ const Value t229848[] = {l_96400, Value((-14.2)), Value(27.42), Value(0.0), Value(10.93), Value(3.95), ({ Value t229851 = G.STONE6_4290; element(t229851, (truthy(({ const Value t229849 = G.LOWLAND_1278; ({ const Value t229850[] = {get(i_96401, NM(650), SITE(143560))}; invoke(t229849, NM(84), SITE(143561), t229850, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), Value(0.02)}; call(G.onEnd_4286, undefined, t229848, uint32_t(8)); });
return undefined;
}
// nose2 131684
Value f16204(double g_96735, double N8_96736, double y02_96737, double y12_96738, double w2_96739, Value c3_96740, double h4_96681, Value L5_96675, double near15_96683, double back6_96684, Value m3_96680, Value U2_96678, Value V5_96679) { 
double a2_96741 = (g_96735 * (h4_96681 - N8_96736)); double z_96742 = (g_96735 * h4_96681); double q2_96743 = (g_96735 * (h4_96681 - (N8_96736 * 0.42))); double y2_96744 = (y12_96738 - ((y12_96738 - y02_96737) * 0.34));
for (Walk t230346(listed({listed({Value(a2_96741), Value(q2_96743), Value(y12_96738), Value(y2_96744)}), listed({Value(q2_96743), Value(z_96742), Value(y2_96744), Value((y02_96737 + 0.5))})})); t230346.next();) { const Value t230347 = listOf(t230346.now()); Value u0_96745 = element(t230347, 0.0); Value u1_96746 = element(t230347, 1.0); Value a1_96747 = element(t230347, 2.0); Value b1_96748 = element(t230347, 3.0);
{
double lo_96749 = 1.0;
(void)({ const Value t230348 = L5_96675; ({ const Value t230349[] = {f16196(u0_96745, Value(lo_96749), Value((near15_96683 * w2_96739)), m3_96680, U2_96678, V5_96679), f16196(u1_96746, Value(lo_96749), Value((near15_96683 * w2_96739)), m3_96680, U2_96678, V5_96679), f16196(u1_96746, b1_96748, Value(((near15_96683 * w2_96739) * 0.96)), m3_96680, U2_96678, V5_96679), f16196(u0_96745, a1_96747, Value((near15_96683 * w2_96739)), m3_96680, U2_96678, V5_96679), c3_96740, Value(3.0)}; invoke(t230348, NM(1749), SITE(143894), t230349, uint32_t(6)); }); });
(void)({ const Value t230350 = L5_96675; ({ const Value t230351[] = {f16196(u0_96745, a1_96747, Value((-w2_96739)), m3_96680, U2_96678, V5_96679), f16196(u0_96745, a1_96747, Value(w2_96739), m3_96680, U2_96678, V5_96679), f16196(u1_96746, b1_96748, Value((w2_96739 * 0.96)), m3_96680, U2_96678, V5_96679), f16196(u1_96746, b1_96748, Value(((-w2_96739) * 0.96)), m3_96680, U2_96678, V5_96679), f16197(c3_96740, 1.04), Value(3.0)}; invoke(t230350, NM(1749), SITE(143895), t230351, uint32_t(6)); }); });
}
}
if ((back6_96684 == g_96735)) {
(void)({ const Value t230352 = L5_96675; ({ const Value t230353[] = {f16196(Value(z_96742), Value(1.0), Value((-w2_96739)), m3_96680, U2_96678, V5_96679), f16196(Value(z_96742), Value(1.0), Value(w2_96739), m3_96680, U2_96678, V5_96679), f16196(Value(z_96742), Value((y02_96737 + 0.5)), Value((w2_96739 * 0.96)), m3_96680, U2_96678, V5_96679), f16196(Value(z_96742), Value((y02_96737 + 0.5)), Value(((-w2_96739) * 0.96)), m3_96680, U2_96678, V5_96679), f16197(c3_96740, 0.82), Value(3.0)}; invoke(t230352, NM(1749), SITE(143896), t230353, uint32_t(6)); }); });
}
return undefined;
}
// truck 132868
Value w16251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97022 = c[0]; Value d_97023 = c[1]; Value c2_97024 = c[2]; 
(void)({ const Value t230754 = self; ({ const Value t230755[] = {X_97022, d_97023}; invoke(t230754, NM(81), SITE(144130), t230755, uint32_t(2)); }); });
(void)({ const Value t230756 = self; ({ const Value t230757[] = {X_97022, d_97023, c2_97024, Value(6.2), Value(2.75)}; invoke(t230756, NM(1842), SITE(144131), t230757, uint32_t(5)); }); });
(void)({ const Value t230758 = self; ({ const Value t230759[] = {add(X_97022, Value(0.9)), add(X_97022, Value(3.7)), Value(1.25), Value(2.2), Value((num(d_97023) - 0.025)), ({ const Value t230760[] = {get(G.C2_4379, NM(65), SITE(144132)), Value(1.1)}; call(G.dim10_4378, undefined, t230760, uint32_t(2)); })}; invoke(t230758, NM(621), SITE(144133), t230759, uint32_t(6)); }); });
(void)({ const Value t230761 = self; ({ const Value t230762[] = {add(X_97022, Value(0.9)), add(X_97022, Value(3.7)), Value(2.08), Value(2.14), Value((num(d_97023) - 0.035)), get(G.C2_4379, NM(133), SITE(144134)), Value(2.0)}; invoke(t230761, NM(621), SITE(144135), t230762, uint32_t(7)); }); });
(void)({ const Value t230763 = self; ({ const Value t230764[] = {add(X_97022, Value(0.8)), add(X_97022, Value(3.8)), Value((num(d_97023) - 1.0)), Value((num(d_97023) - 0.02)), Value(2.3), Value(2.45), ({ const Value t230765[] = {({ const Value t230766 = self; ({ const Value t230767[] = {G.TENTS_4380}; invoke(t230766, NM(1128), SITE(144136), t230767, uint32_t(1)); }); }), Value(1.0)}; call(G.dim10_4378, undefined, t230765, uint32_t(2)); })}; invoke(t230763, NM(700), SITE(144137), t230764, uint32_t(7)); }); });
(void)({ const Value t230768 = self; ({ const Value t230769[] = {add(X_97022, Value(0.8)), add(X_97022, Value(3.8)), Value(1.14), Value(1.25), Value((num(d_97023) - 0.22)), get(G.C2_4379, NM(1847), SITE(144138))}; invoke(t230768, NM(621), SITE(144139), t230769, uint32_t(6)); }); });
(void)({ const Value t230770 = self; ({ const Value t230771[] = {add(X_97022, Value(1.7)), add(d_97023, Value(0.1)), Value(0.92)}; invoke(t230770, NM(1778), SITE(144140), t230771, uint32_t(3)); }); });
(void)({ const Value t230772 = get(self, NM(197), SITE(144141)); ({ const Value t230773[] = {made(SHAPE(2251), {add(X_97022, Value(2.3)), Value((num(d_97023) - 0.3)), Value(2.1), Value(2.8), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(0.42), Value(1.2), Value(1.0)})}; invoke(t230772, NM(2), SITE(144142), t230773, uint32_t(1)); }); });
return undefined;
}
// P15 132992
Value f16270(Value i_97140, Value y_97141, Value X_97131, Value r4_97135, Value d_97132) { 
return listed({add(X_97131, Value((std::cos((((num(i_97140) * M_PI) / 4.0) + 0.39)) * num(r4_97135)))), y_97141, add(d_97132, Value((std::sin((((num(i_97140) * M_PI) / 4.0) + 0.39)) * num(r4_97135))))});
}
// flat 135229
Value w16412(const Call& c) { (void)c;   const Value L5_97990 = c.fn->held_()[0]; const Value a2_97993 = c.fn->held_()[1]; const Value sc_97989 = c.fn->held_()[2]; const Value out10_97992 = c.fn->held_()[3]; const Value at19_97991 = c.fn->held_()[4];  Value s0_98006 = c[0]; Value s1_98007 = c[1]; Value o0_98008 = c[2]; Value o1_98009 = c[3]; Value c2_98010 = c[4]; Value t233278 = c[5]; if (t233278.undef()) t233278 = Value(0.03); Value h4_98011 = t233278; Value t233279 = c[6]; if (t233279.undef()) t233279 = Value(3.0); Value k_98012 = t233279; Value t233280 = c[7]; if (t233280.undef()) t233280 = o0_98008; Value o2_98013 = t233280; Value t233281 = c[8]; if (t233281.undef()) t233281 = o1_98009; Value o3_98014 = t233281; 
return ({ const Value t233282 = L5_97990; ({ const Value t233283[] = {f16409(s0_98006, o0_98008, h4_98011, sc_97989, out10_97992, at19_97991), f16409(s0_98006, o1_98009, h4_98011, sc_97989, out10_97992, at19_97991), f16409(s1_98007, o3_98014, h4_98011, sc_97989, out10_97992, at19_97991), f16409(s1_98007, o2_98013, h4_98011, sc_97989, out10_97992, at19_97991), c2_98010, k_98012}; invoke(t233282, NM(1749), SITE(145387), t233283, uint32_t(6)); }); });
}
// lean2 137437
Value w16755(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99724 = c[0]; Value y_99725 = c[1]; 
return (equal(get(s2_99724, NM(83), SITE(147259)), TX(1081)) ? ({ Value t235895 = get(s2_99724, NM(129), SITE(147241)); add(t235895, Value(({ Value t235894 = ({ const Value t235890[] = {Value(({ double t235891 = (num(y_99725) - num(get(s2_99724, NM(368), SITE(147242)))); (t235891 / num(get(s2_99724, NM(140), SITE(147243)))); }))}; call(G.clamp4_264, undefined, t235890, uint32_t(1)); }); (num(t235894) * num(({ const Value t235892[] = {Value((({ Value t235893 = get(s2_99724, NM(4), SITE(147244)); (num(t235893) - num(get(s2_99724, NM(13), SITE(147245)))); }) / 2.0)), Value(0.0), Value((num(get(s2_99724, NM(1074), SITE(147246))) / 2.0))}; call(G.clamp4_264, undefined, t235892, uint32_t(3)); }))); }))); }) : (truthy(({ const Value t235901 = ({ const Value t235900 = get(s2_99724, NM(565), SITE(147254)); !truthy(t235900) ? t235900 : Value(!equal(get(get(s2_99724, NM(565), SITE(147255)), NM(83), SITE(147256)), TX(143))); }); !truthy(t235901) ? t235901 : Value(less(y_99725, get(get(s2_99724, NM(565), SITE(147257)), NM(368), SITE(147258)), 1)); })) ? ({ Value t235899 = get(s2_99724, NM(129), SITE(147247)); add(t235899, Value((({ Value t235898 = ({ const Value t235896[] = {Value(({ double t235897 = (num(y_99725) - num(get(get(s2_99724, NM(565), SITE(147248)), NM(368), SITE(147249)))); (t235897 / num(get(get(s2_99724, NM(565), SITE(147250)), NM(140), SITE(147251)))); }))}; call(G.clamp4_264, undefined, t235896, uint32_t(1)); }); (num(t235898) * num(get(s2_99724, NM(1074), SITE(147252)))); }) / 2.0))); }) : get(s2_99724, NM(129), SITE(147253))));
}
// dark4 137640
Value w16772(const Call& c) { (void)c;     Value c2_99791 = c[0]; Value k_99792 = c[1]; 
return ({ const Value t236029 = c2_99791; ({ const Value t236030[] = {Value(function(w16773, "", 1, {k_99792}, 2))}; invoke(t236029, NM(16), SITE(147352), t236030, uint32_t(1)); }); });
}
// ease7 138521
Value w16812(const Call& c) { Globals& G = *now_; (void)c;     Value x_99841 = c[0]; 
(void)(x_99841 = ({ const Value t236105[] = {x_99841}; call(G.clamp12_4540, undefined, t236105, uint32_t(1)); }));
return Value(({ double t236107 = ({ Value t236106 = x_99841; (num(t236106) * num(x_99841)); }); (t236107 * (3.0 - (2.0 * num(x_99841)))); }));
}
// data 140824
Value w16899(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t236917[] = {get(self, NM(129), SITE(147953)), Value(0.0), Value((num(get(self, NM(126), SITE(147954))) * 28.0))}; construct(global(NM(77), SITE(147955)), t236917, uint32_t(3)); });
}
// function 141724
Value w17029(const Call& c) { Globals& G = *now_; (void)c;   const Value B14_100930 = c.fn->held_()[0]; const double f3_100931 = num(c.fn->held_()[1]);  Value v_100932 = c[0]; Value i2_100933 = c[1]; 
return ({ const Value t238670[] = {v_100932, element(get(B14_100930, NM(124), SITE(149454)), i2_100933), Value(f3_100931)}; call(G.mix3_265, undefined, t238670, uint32_t(3)); });
}
// W9 141763
Value f17031(Value e_100954, Value b_100948, Value a2_100947) { Globals& G = *now_; 
return listed({({ const Value t238673[] = {get(e_100954, NM(103), SITE(149457))}; call(G.toFro3_4719, undefined, t238673, uint32_t(1)); }), Value((equal(e_100954, b_100948) ? (0.5 * num(get(b_100948, NM(996), SITE(149458)))) : (0.5 * num(get(a2_100947, NM(996), SITE(149459))))))});
}
// gx 143701
Value w17303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102519 = c[0]; Value x02_102520 = c[1]; Value x12_102521 = c[2]; Value stops2_102522 = c[3]; 
(void)({ const Value t242050 = self; ({ const Value t242051[] = {element(({ const Value t242052[] = {d_102519}; call(G.path3_4737, undefined, t242052, uint32_t(1)); }), 0.0), ({ const Value t242053 = get(self, NM(186), SITE(152894)); ({ const Value t242054[] = {x02_102520, Value(0.0), x12_102521, Value(0.0)}; invoke(t242053, NM(301), SITE(152895), t242054, uint32_t(4)); }); }), stops2_102522}; invoke(t242050, NM(3550), SITE(152896), t242051, uint32_t(3)); }); });
return undefined;
}
// function 145150
Value w17367(const Call& c) { (void)c;   const double a2_102752 = num(c.fn->held_()[0]);  Value v_102753 = c[0]; 
return Value((num(v_102753) * std::cos(a2_102752)));
}
// at 145443
Value w17414(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102936 = c[0]; 
if (truthy(({ const Value t242728 = get(q2_102936, NM(2649), SITE(153331)); !truthy(t242728) ? t242728 : Value(({ Value t242727 = element(get(q2_102936, NM(2649), SITE(153332)), 0.0); !equal(t242727, get(self, NM(1973), SITE(153333))); })); }))) {
{
(void)({ const Value t242729 = element(get(q2_102936, NM(2649), SITE(153334)), 0.0); set(self, NM(1973), t242729, SITE(153335)); t242729; });
(void)({ const Value t242730 = get(self, NM(1556), SITE(153336)); ({ const Value t242731[] = {element(get(q2_102936, NM(2649), SITE(153337)), 1.0)}; invoke(t242730, NM(2649), SITE(153338), t242731, uint32_t(1)); }); });
(void)({ Value t242733; t242733 = ({ const Value t242734 = get(self, NM(2202), SITE(153339)); if (t242734.none()) goto L242732; invoke(t242734, NM(1122), SITE(153340), nullptr, uint32_t(0)); }); L242732: t242733; });
(void)({ const Value t242735 = null; set(self, NM(2202), t242735, SITE(153341)); t242735; });
(void)({ const Value t242736 = construct(global(NM(679), SITE(153342)), nullptr, uint32_t(0)); set(self, NM(2319), t242736, SITE(153343)); t242736; });
}
}
(void)({ const Value t242737 = q2_102936; set(self, NM(806), t242737, SITE(153344)); t242737; });
if (truthy(({ const Value t242738 = get(q2_102936, NM(501), SITE(153345)); !truthy(t242738) ? t242738 : Value(!truthy(get(self, NM(484), SITE(153346)))); }))) {
(void)({ const Value t242739 = self; ({ const Value t242740[] = {q2_102936}; invoke(t242739, NM(756), SITE(153347), t242740, uint32_t(1)); }); });
}
return undefined;
}
// function 146351
Value w17523(const Call& c) { (void)c;     Value a2_103388 = c[0]; Value b_103389 = c[1]; 
return Value(({ Value t244017 = get(b_103389, NM(60), SITE(154563)); (num(t244017) - num(get(a2_103388, NM(60), SITE(154564)))); }));
}
// row 146564
Value w17540(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land2_103545 = c[0]; Value n3_103546 = c[1]; Value q2_103547 = c[2]; 
Value c2_103548 = ({ const Value t244250 = self; Value t244249 = get(t244250, NM(186), SITE(154693)); if (!truthy(t244249)) { t244249 = ({ const Value t244256 = ({ const Value t244251 = global(NM(50), SITE(154695)); ({ const Value t244252[] = {({ const Value t244253 = global(NM(5), SITE(154696)); ({ const Value t244254[] = {TX(19)}; invoke(t244253, NM(41), SITE(154697), t244254, uint32_t(1)); }); }), made(SHAPE(726), {Value(({ double t244255 = G.W7_4817; (t244255 * G.COLS4_4821); })), Value(G.H6_4818)})}; invoke(t244251, NM(55), SITE(154698), t244252, uint32_t(2)); }); }); ({ const Value t244257[] = {TX(20)}; invoke(t244256, NM(43), SITE(154699), t244257, uint32_t(1)); }); }); set(t244250, NM(186), t244249, SITE(154694)); } t244249; }); Value o_103549 = f400(land2_103545, n3_103546, q2_103547);
(void)({ const Value t244258 = c2_103548; ({ const Value t244259[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t244258, NM(118), SITE(154700), t244259, uint32_t(6)); }); });
(void)({ const Value t244260 = c2_103548; ({ const Value t244261[] = {Value(0.0), Value(0.0), Value(({ double t244262 = G.W7_4817; (t244262 * G.COLS4_4821); })), Value(G.H6_4818)}; invoke(t244260, NM(1927), SITE(154701), t244261, uint32_t(4)); }); });
{ double i_103550 = 0.0;
for (; ({ double t244264 = i_103550; (t244264 < G.COLS4_4821); }); (i_103550 = (i_103550 + 1.0))) {
{
(void)({ const Value t244265 = c2_103548; invoke(t244265, NM(35), SITE(154702), nullptr, uint32_t(0)); });
(void)({ const Value t244266 = c2_103548; invoke(t244266, NM(119), SITE(154703), nullptr, uint32_t(0)); });
(void)({ const Value t244267 = c2_103548; ({ const Value t244268[] = {Value((({ double t244269 = i_103550; (t244269 * G.W7_4817); }) + 1.0)), Value(1.0), Value((G.W7_4817 - 2.0)), Value((G.H6_4818 - 2.0))}; invoke(t244267, NM(120), SITE(154704), t244268, uint32_t(4)); }); });
(void)({ const Value t244270 = c2_103548; invoke(t244270, NM(121), SITE(154705), nullptr, uint32_t(0)); });
(void)({ const Value t244271 = c2_103548; ({ const Value t244272[] = {Value(({ double t244273 = (i_103550 + 0.5); (t244273 * G.W7_4817); })), Value((G.H6_4818 - 5.0))}; invoke(t244271, NM(187), SITE(154706), t244272, uint32_t(2)); }); });
(void)({ const Value t244274 = TX(13957); set(c2_103548, NM(27), t244274, SITE(154707)); t244274; });
(void)({ const Value t244275 = c2_103548; invoke(t244275, NM(119), SITE(154708), nullptr, uint32_t(0)); });
(void)({ const Value t244276 = c2_103548; ({ const Value t244277[] = {Value(0.0), Value(0.0), Value(({ double t244278 = (0.3 * G.H6_4818); (t244278 / G.HIGH4_4819); })), Value(3.4), Value(0.0), Value(0.0), Value(G.TAU61_4824)}; invoke(t244276, NM(324), SITE(154709), t244277, uint32_t(7)); }); });
(void)({ const Value t244279 = c2_103548; invoke(t244279, NM(204), SITE(154710), nullptr, uint32_t(0)); });
double m3_103551 = ({ double t244280 = G.H6_4818; (t244280 / G.HIGH4_4819); });
if (((i_103550 < 12.0) || (i_103550 == 21.0))) {
{
(void)({ const Value t244281 = c2_103548; ({ const Value t244282[] = {Value(m3_103551), Value((-m3_103551))}; invoke(t244281, NM(188), SITE(154711), t244282, uint32_t(2)); }); });
(void)({ double t244284 = ({ double t244283 = (Jmod(i_103550, 6.0) / 6.0); (t244283 * G.TAU61_4824); }); bool t244285 = ((i_103550 > 5.0) && (i_103550 < 12.0)); f403(c2_103548, o_103549, t244284, t244285, (i_103550 == 21.0)); });
}
} else {
(void)f1148(c2_103548, Value(0.0), Value(0.0), Value(m3_103551), ({ Obj* t244286 = object(6); copyInto(t244286, o_103549); t244286->put(NM(496), ((i_103550 < 20.0) ? Value(({ double t244287 = ((i_103550 - 12.0) / 8.0); (t244287 * G.TAU61_4824); })) : ({ 0.0; undefined; }))); t244286->put(NM(361), ((i_103550 < 20.0) ? TX(501) : TX(499))); t244286->put(NM(1062), n3_103546); t244286->put(NM(502), n3_103546); t244286->put(NM(49), TX(514)); Value{t244286}; }));
}
(void)({ const Value t244288 = c2_103548; invoke(t244288, NM(40), SITE(154712), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t244289 = get(self, NM(522), SITE(154713)); ({ const Value t244290[] = {get(self, NM(174), SITE(154714)), get(c2_103548, NM(1618), SITE(154715)), Value(0.0), Value((num(n3_103546) * G.H6_4818)), Value(equal(n3_103546, Value((G.KINDS2_1033 - 1.0))))}; invoke(t244289, NM(204), SITE(154716), t244290, uint32_t(5)); }); });
return undefined;
}
// function 147844
Value w17605(const Call& c) { (void)c;     Value a2_103995 = c[0]; Value b_103996 = c[1]; 
return Value(({ Value t245703 = get(b_103996, NM(550), SITE(155987)); (num(t245703) - num(get(a2_103995, NM(550), SITE(155988)))); }));
}
// rested 147854
Value w17606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104004 = c[0]; Value K2_104005 = c[1]; Value s2_104006 = c[2]; Value H7_104007 = c[3]; 
Value w_104008 = get(A3_104004, NM(4), SITE(155989)); Value t_104009 = get(A3_104004, NM(1556), SITE(155990));
for (Walk t245704(({ const Value t245705 = get(get(A3_104004, NM(173), SITE(155991)), NM(450), SITE(155992)); invoke(t245705, NM(1411), SITE(155993), nullptr, uint32_t(0)); })); t245704.next();) { Value e_104010 = t245704.now();
for (Walk t245706(get(e_104010, NM(663), SITE(155994))); t245706.next();) { Value i_104011 = t245706.now();
{
Value v_104012 = ({ Value t245708; t245708 = ({ const Value t245709 = i_104011; if (t245709.none()) goto L245707; get(t245709, NM(1015), SITE(155995)); }); L245707: t245708; });
if (((!truthy(({ Value t245711; t245711 = ({ const Value t245712 = v_104012; if (t245712.none()) goto L245710; get(t245712, NM(1500), SITE(155996)); }); L245710: t245711; })) || ({ Value t245713 = get(i_104011, NM(477), SITE(155997)); less(t245713, Value((num(s2_104006) - 30.0)), 0); })) || ({ Value t245714 = get(i_104011, NM(477), SITE(155998)); less(t245714, add(s2_104006, Value(900.0)), 1); }))) {
continue;
}
if (!(std::fabs(({ Value t245715 = get(v_104012, NM(2178), SITE(155999)); (num(t245715) - num(get(self, NM(502), SITE(156000)))); })) < 0.4)) {
{
(void)({ const Value t245716 = get(self, NM(502), SITE(156001)); set(v_104012, NM(2178), t245716, SITE(156002)); t245716; });
Value was_104013 = ({ const Value t245717 = get(v_104012, NM(1508), SITE(156003)); truthy(t245717) ? t245717 : Value(array()); });
(void)({ const Value t245724 = ({ const Value t245722 = ({ const Value t245720 = ({ const Value t245718 = K2_104005; ({ const Value t245719[] = {made(SHAPE(2272), {get(v_104012, NM(103), SITE(156004)), get(v_104012, NM(493), SITE(156005)), get(v_104012, NM(495), SITE(156006)), get(v_104012, NM(91), SITE(156007)), get(v_104012, NM(1500), SITE(156008)), Value(function(w17607, "r", 1, {w_104008, v_104012}, 2))})}; invoke(t245718, NM(1597), SITE(156009), t245719, uint32_t(1)); }); }); ({ const Value t245721[] = {Value(function(w17608, "", 1, {}, 2))}; invoke(t245720, NM(70), SITE(156010), t245721, uint32_t(1)); }); }); ({ const Value t245723[] = {Value(function(w17609, "", 2, {was_104013, i_104011, v_104012}, 2))}; invoke(t245722, NM(16), SITE(156011), t245723, uint32_t(1)); }); }); set(v_104012, NM(1508), t245724, SITE(156012)); t245724; });
}
}
for (Walk t245725(get(v_104012, NM(1508), SITE(156013))); t245725.next();) { Value o_104018 = t245725.now();
{
double d_104019 = (num(get(o_104018, NM(103), SITE(156014))) - num(s2_104006));
if ((d_104019 < (-14.0))) {
continue;
}
const Value t245729 = listOf(({ const Value t245727 = o_104018; Value t245726 = get(t245727, NM(3606), SITE(156015)); if (!truthy(t245726)) { t245726 = ({ const Value t245728[] = {o_104018, get(get(w_104008, NM(104), SITE(156017)), NM(80), SITE(156018))}; call(G.specOf_4773, undefined, t245728, uint32_t(2)); }); set(t245727, NM(3606), t245726, SITE(156016)); } t245726; })); Value key7_104020 = element(t245729, 0.0); Value spec2_104021 = element(t245729, 1.0); Value parts5_104022 = ({ const Value t245730 = get(A3_104004, NM(173), SITE(156019)); ({ const Value t245731[] = {key7_104020, spec2_104021}; invoke(t245730, NM(1137), SITE(156020), t245731, uint32_t(2)); }); });
if (!truthy(parts5_104022)) {
continue;
}
Value st6_104023 = ({ const Value t245732[] = {o_104018, Value(function(w17610, "", 0, {o_104018, H7_104007}, 2))}; call(G.sure_4903, undefined, t245732, uint32_t(2)); });
if (truthy(st6_104023)) {
(void)({ const Value t245733 = parts5_104022; ({ const Value t245734[] = {Value(function(w17611, "", 2, {st6_104023, o_104018, t_104009, s2_104006, v_104012, self}, 2))}; invoke(t245733, NM(21), SITE(156021), t245734, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// function 149124
Value w17719(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104513 = c.fn->held_()[0]; const Value st6_104478 = c.fn->held_()[1]; const Value s2_104482 = c.fn->held_()[2];   
return ({ const Value t247560 = get(self, NM(1525), SITE(157639)); ({ const Value t247561[] = {self, K2_104513, st6_104478, s2_104482}; invoke(t247560, NM(100), SITE(157640), t247561, uint32_t(4)); }); });
}
// whole2 149768
Value w17786(const Call& c) { Globals& G = *now_; (void)c;     Value i_105115 = c[0]; Value C7_105116 = c[1]; Value m3_105117 = c[2]; Value half6_105118 = c[3]; Value a2_105119 = c[4]; Value b_105120 = c[5]; Value at19_105121 = c[6]; Value s2_105122 = c[7]; 
Value L5_105123 = ({ const Value t248612 = ({ const Value t248611[] = {i_105115, C7_105116}; call(G.small_231, undefined, t248611, uint32_t(2)); }); ({ const Value t248613[] = {Value(function(w17787, "", 1, {}, 2))}; invoke(t248612, NM(70), SITE(158526), t248613, uint32_t(1)); }); });
Value best2_105125 = m3_105117; double low9_105126 = f17788(m3_105117, L5_105123, half6_105118);
if (!truthy(low9_105126)) {
return m3_105117;
}
{ double d_105132 = 0.1;
for (; (d_105132 <= 4.5); (void)(d_105132 = (d_105132 + 0.1))) {
for (Walk t248615(listed({add(m3_105117, Value((num(s2_105122) * d_105132))), Value((num(m3_105117) - (num(s2_105122) * d_105132)))})); t248615.next();) { Value v_105133 = t248615.now();
{
if (((less(v_105133, a2_105119, 0) || less(v_105133, b_105120, 1)) || ((!equal(at19_105121, null) && ({ double t248616 = (num(s2_105122) * num(v_105133)); (t248616 < (num(s2_105122) * num(at19_105121))); })) && ({ double t248617 = (num(s2_105122) * num(v_105133)); (t248617 < (num(s2_105122) * num(m3_105117))); })))) {
continue;
}
double n3_105134 = f17788(v_105133, L5_105123, half6_105118);
if ((n3_105134 < low9_105126)) {
{
(void)(low9_105126 = n3_105134);
(void)(best2_105125 = v_105133);
}
}
}
}
} }
return best2_105125;
}
// wheelAt 149980
Value w17817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_105237 = c[0]; 
Value C7_105238 = get(element(G.ENDS_940, i_105237), NM(1573), SITE(158722)); Value w_105239 = get(C7_105238, NM(150), SITE(158723));
if (truthy(get(element(G.ENDS_940, i_105237), NM(212), SITE(158724)))) {
return get(w_105239, NM(8), SITE(158725));
}
Value D11_105240 = ({ const Value t248825[] = {i_105237, C7_105238}; call(G.chief_236, undefined, t248825, uint32_t(2)); });
if (truthy(get(D11_105240, NM(150), SITE(158726)))) {
return Value(({ Value t248828 = get(w_105239, NM(8), SITE(158727)); Jmin(num(t248828), num(({ const Value t248826[] = {i_105237, get(w_105239, NM(7), SITE(158728)), add(get(w_105239, NM(61), SITE(158729)), Value(1.4)), ({ const Value t248827 = get(w_105239, NM(1228), SITE(158730)); truthy(t248827) ? t248827 : Value(1.0); })}; call(G.under_234, undefined, t248826, uint32_t(4)); }))); }));
}
double off3_105241 = std::fabs(({ Value t248829 = get(D11_105240, NM(7), SITE(158731)); (num(t248829) - num(get(w_105239, NM(7), SITE(158732)))); })); double dip2_105242 = ({ Value t248831 = get(w_105239, NM(61), SITE(158733)); (num(t248831) - std::sqrt(Jmax(0.0, (({ Value t248830 = get(w_105239, NM(61), SITE(158734)); (num(t248830) * num(get(w_105239, NM(61), SITE(158735)))); }) - (off3_105241 * off3_105241))))); });
return Value(({ Value t248838 = get(w_105239, NM(8), SITE(158736)); Value t248839 = ({ const Value t248832[] = {i_105237, get(w_105239, NM(7), SITE(158737)), add(get(w_105239, NM(61), SITE(158738)), Value(1.4)), ({ const Value t248833 = get(w_105239, NM(1228), SITE(158739)); truthy(t248833) ? t248833 : Value(1.0); })}; call(G.under_234, undefined, t248832, uint32_t(4)); }); Jmin(Jmin(num(t248838), num(t248839)), num((less(Value(off3_105241), get(w_105239, NM(61), SITE(158745)), 0) ? Value(({ double t248837 = ({ Value t248834 = get(D11_105240, NM(8), SITE(158740)); (num(t248834) - (num(get(D11_105240, NM(61), SITE(158741))) * 1.12)); }); (t248837 + ({ double t248836 = (dip2_105242 - num(get(w_105239, NM(61), SITE(158742)))); (t248836 * num(({ const Value t248835 = get(w_105239, NM(1228), SITE(158743)); truthy(t248835) ? t248835 : Value(1.0); }))); })); })) : get(w_105239, NM(8), SITE(158744))))); }));
}
// constructor 151026
Value w17884(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t250060 = Value(array()); set(self, NM(117), t250060, SITE(159845)); t250060; });
(void)({ const double t250061 = 0.0; set(self, NM(457), Value(t250061), SITE(159846)); t250061; });
(void)({ const double t250062 = 0.0; set(self, NM(578), Value(t250062), SITE(159847)); t250062; });
(void)({ const double t250063 = 0.0; set(self, NM(1069), Value(t250063), SITE(159848)); t250063; });
(void)({ const double t250064 = 0.0; set(self, NM(502), Value(t250064), SITE(159849)); t250064; });
(void)({ const double t250065 = (1.0 + double(i32((chance() * 900000.0)) | i32(0.0))); set(self, NM(126), Value(t250065), SITE(159850)); t250065; });
return self;
}
// skip 152083
Value w17963(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t250867 = self; invoke(t250867, NM(2649), SITE(160391), nullptr, uint32_t(0)); });
Value c2_106081 = get(self, NM(1456), SITE(160392));
(void)({ const double t250868 = 1.0; set(c2_106081, NM(1453), Value(t250868), SITE(160393)); t250868; });
(void)({ const double t250869 = 0.36; set(c2_106081, NM(81), Value(t250869), SITE(160394)); t250869; });
(void)({ const double t250870 = 0.0; set(c2_106081, NM(442), Value(t250870), SITE(160395)); t250870; });
(void)({ const Value t250871 = get(self, NM(166), SITE(160396)); set(c2_106081, NM(3736), t250871, SITE(160397)); t250871; });
return undefined;
}
// seam 153351
Value w18036(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_106721 = ({ const Value t253044 = get(self, NM(1223), SITE(162288)); truthy(t253044) ? t253044 : G.FILL2_5013; }); double l_106722 = (equal(element(c2_106721, 0.0), TX(1788)) ? (({ double t253055 = ({ double t253051 = (num(({ const Value t253045[] = {({ const Value t253046 = c2_106721; ({ const Value t253047[] = {Value(1.0), Value(3.0)}; invoke(t253046, NM(74), SITE(162290), t253047, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(162289)), undefined, t253045, uint32_t(2)); })) * 0.3); (t253051 + (num(({ const Value t253048[] = {({ const Value t253049 = c2_106721; ({ const Value t253050[] = {Value(3.0), Value(5.0)}; invoke(t253049, NM(74), SITE(162292), t253050, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(162291)), undefined, t253048, uint32_t(2)); })) * 0.59)); }); (t253055 + (num(({ const Value t253052[] = {({ const Value t253053 = c2_106721; ({ const Value t253054[] = {Value(5.0), Value(7.0)}; invoke(t253053, NM(74), SITE(162294), t253054, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(162293)), undefined, t253052, uint32_t(2)); })) * 0.11)); }) / 255.0) : 0.5);
return ((l_106722 < 0.15) ? TX(14058) : TX(2783));
}
// function 154276
Value w18102(const Call& c) { (void)c;   const double r4_107279 = num(c.fn->held_()[0]);  Value k_107281 = c[0]; 
return Value((num(k_107281) * r4_107279));
}
// waits 154875
Value w18166(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t255257; t255257 = ({ const Value t255258 = get(self, NM(3845), SITE(164307)); if (t255258.none()) goto L255256; get(t255258, NM(2592), SITE(164308)); }); L255256: t255257; }))) {
return made(SHAPE(2485), {get(get(self, NM(3845), SITE(164309)), NM(2592), SITE(164310))});
}
return ((!truthy(get(self, NM(1849), SITE(164314))) || !truthy(get(self, NM(2386), SITE(164315)))) ? null : (truthy(get(self, NM(1595), SITE(164313))) ? ({ const Value t255259 = get(self, NM(1595), SITE(164311)); invoke(t255259, NM(1713), SITE(164312), nullptr, uint32_t(0)); }) : made(SHAPE(2382), {G.START_252})));
}
// draw 154969
Value w18178(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107617 = c[0]; Value rival_107618 = c[1]; Value dt_107619 = c[2]; 
(void)({ const Value t255406 = get(self, NM(103), SITE(164474)); ({ const Value t255407[] = {Value(!truthy(({ Value t255409; t255409 = ({ const Value t255410 = get(self, NM(1595), SITE(164475)); if (t255410.none()) goto L255408; get(t255410, NM(280), SITE(164476)); }); L255408: t255409; })))}; invoke(t255406, NM(2638), SITE(164477), t255407, uint32_t(1)); }); });
{ Finally fin_255411([&] {
(void)({ const Value t255412 = get(self, NM(103), SITE(164478)); invoke(t255412, NM(101), SITE(164479), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t255413 = self; ({ const Value t255414[] = {t_107617, rival_107618, dt_107619}; invoke(t255413, NM(193), SITE(164480), t255414, uint32_t(3)); }); });
}
}
return undefined;
}
// set 155682
Value w18233(const Call& c) { Globals& G = *now_; (void)c;     Value k_107924 = c[0]; Value v_107925 = c[1]; 
return ({ const Value t256570[] = {add(({ const Value t256571[] = {get(G.D8_5145, NM(219), SITE(165637))}; call(G.pre_5141, undefined, t256571, uint32_t(1)); }), k_107924), v_107925}; call(G.write_5139, undefined, t256570, uint32_t(2)); });
}
// function 155944
Value w18270(const Call& c) { (void)c;   Box* id_107967 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_107968 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* on14_107973 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_107969 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value at19_107977 = c.fn->held_()[4]; Box* last4_107972 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_107970 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vx_107971 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* W9_107974 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* way4_107975 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value show4_107980 = c.fn->held_()[10];  Value e_108003 = c[0]; 
if (({ Value t256803 = get(e_108003, NM(2564), SITE(165874)); !equal(t256803, id_107967->v); })) {
return undefined;
}
double n3_108004 = ({ Value t256804 = get(e_108003, NM(2559), SITE(165875)); (num(t256804) - num(x02_107968->v)); });
if (!truthy(on14_107973->v)) {
{
if (((std::fabs(n3_108004) < 8.0) || (std::fabs(n3_108004) < std::fabs(({ Value t256805 = get(e_108003, NM(2560), SITE(165876)); (num(t256805) - num(y02_107969->v)); }))))) {
return undefined;
}
if (!truthy(call(at19_107977, undefined, nullptr, uint32_t(0)))) {
return ({ (id_107967->v = null); undefined; });
}
(void)(on14_107973->v = Value(true));
(void)(x02_107968->v = add(x02_107968->v, Value((Jsign(n3_108004) * 8.0))));
return undefined;
}
}
double dt_108005 = Jmax(1.0, ({ Value t256806 = get(e_108003, NM(2673), SITE(165877)); (num(t256806) - num(last4_107972->v)); }));
(void)(vx_107971->v = ({ Value t256808 = vx_107971->v; add(t256808, Value((({ double t256807 = ((n3_108004 - num(dx_107970->v)) / dt_108005); (t256807 - num(vx_107971->v)); }) * Jmin(1.0, (dt_108005 / 40.0))))); }));
(void)(last4_107972->v = get(e_108003, NM(2673), SITE(165878)));
(void)(dx_107970->v = Value(({ double t256809 = (-num(W9_107974->v)); Jmax(t256809, Jmin(num(W9_107974->v), n3_108004)); })));
(void)(way4_107975->v = Value((-Jsign(num(dx_107970->v)))));
if (truthy(way4_107975->v)) {
(void)({ const Value t256810[] = {way4_107975->v}; call(show4_107980, undefined, t256810, uint32_t(1)); });
}
(void)f18264(num(dx_107970->v), MISSING, at19_107977);
return undefined;
}
// function 155978
Value w18275(const Call& c) { (void)c;   const Value by3_108011 = c.fn->held_()[0];  const Value t256959 = listOf(c[0]); Value k_108020 = element(t256959, 0.0); Value n3_108021 = element(t256959, 1.0); 
return glue({TX(14212), k_108020, TX(2980), Value(equal(k_108020, by3_108011)), TX(5155), (equal(k_108020, by3_108011) ? TX(2612) : TX(2)), TX(5097), n3_108021, TX(5149)});
}
// drive 157287
Value w18393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108415 = c[0]; Value gas_108416 = c[1]; Value brake_108417 = c[2]; Value t258162 = c[3]; if (t258162.undef()) t258162 = Value(0.0); Value slope2_108418 = t258162; Value t258163 = c[4]; if (t258163.undef()) t258163 = Value(1.0); Value air_108419 = t258163; Value t258164 = c[5]; if (t258164.undef()) t258164 = Value(0.0); Value tow_108420 = t258164; Value t258165 = c[6]; if (t258165.undef()) t258165 = Value(1.0); Value mu_108421 = t258165; Value t258166 = c[7]; if (t258166.undef()) t258166 = Value(0.0); Value sloppy_108422 = t258166; 
Value q2_108423 = get(self, NM(806), SITE(167130)); Value v_108424 = get(self, NM(296), SITE(167131)); Value M7_108425 = get(self, NM(2010), SITE(167132));
(void)({ const Value t258167 = gas_108416; set(self, NM(2026), t258167, SITE(167133)); t258167; });
if ((less(get(self, NM(1069), SITE(167134)), Value(0.0), 1) && less(gas_108416, Value(0.0), 1))) {
{
(void)({ const Value t258168 = self; const Value t258170 = get(t258168, NM(1069), SITE(167135)); const double t258171 = (num(t258170) - num(dt_108415)); set(t258168, NM(1069), Value(t258171), SITE(167136)); t258171; });
if (less(get(self, NM(1069), SITE(167137)), Value(0.0), 1)) {
(void)(gas_108416 = Value(0.0));
}
}
}
Value k_108426 = ({ Value t258172 = get(q2_108423, NM(2025), SITE(167138)); element(t258172, (num(get(self, NM(38), SITE(167139))) - 1.0)); }); Value lim9_108427 = ({ const Value t258174 = ({ Value t258173 = get(q2_108423, NM(2053), SITE(167140)); element(t258173, (num(get(self, NM(38), SITE(167141))) - 1.0)); }); truthy(t258174) ? t258174 : get(q2_108423, NM(24), SITE(167142)); });
double r4_108428 = ({ double t258175 = (num(v_108424) * num(k_108426)); (t258175 * G.K_5239); });
if (less(get(self, NM(1996), SITE(167143)), Value(0.0), 1)) {
{
(void)({ const Value t258176 = self; const Value t258178 = get(t258176, NM(1996), SITE(167144)); const double t258179 = (num(t258178) - num(dt_108415)); set(t258176, NM(1996), Value(t258179), SITE(167145)); t258179; });
(void)(gas_108416 = Value(0.0));
}
} else {
if (((less(gas_108416, Value(0.3), 1) && ({ Value t258180 = get(self, NM(38), SITE(167146)); less(t258180, get(q2_108423, NM(2052), SITE(167147)), 0); })) && less(Value(r4_108428), lim9_108427, 1))) {
{
({ const Value t258181 = self; const Value t258183 = get(t258181, NM(38), SITE(167148)); const double t258184 = (num(t258183) + 1.0); set(t258181, NM(38), Value(t258184), SITE(167149)); t258184; });
(void)({ const Value t258185 = add(get(q2_108423, NM(1996), SITE(167150)), sloppy_108422); set(self, NM(1996), t258185, SITE(167151)); t258185; });
(void)(gas_108416 = Value(0.0));
(void)(r4_108428 = ({ double t258187 = (num(v_108424) * num(({ Value t258186 = get(q2_108423, NM(2025), SITE(167152)); element(t258186, (num(get(self, NM(38), SITE(167153))) - 1.0)); }))); (t258187 * G.K_5239); }));
}
} else {
if (less(get(self, NM(38), SITE(167154)), Value(1.0), 1)) {
{
double d_108440 = ({ double t258189 = (num(v_108424) * num(({ Value t258188 = get(q2_108423, NM(2025), SITE(167155)); element(t258188, (num(get(self, NM(38), SITE(167156))) - 2.0)); }))); (t258189 * G.K_5239); });
if (((d_108440 < (0.93 * num(({ const Value t258191 = ({ Value t258190 = get(q2_108423, NM(2053), SITE(167157)); element(t258190, (num(get(self, NM(38), SITE(167158))) - 2.0)); }); truthy(t258191) ? t258191 : get(q2_108423, NM(24), SITE(167159)); })))) && (({ double t258192 = r4_108428; (t258192 < (0.35 * num(get(q2_108423, NM(24), SITE(167160))))); }) || ({ double t258199 = ({ Value t258196 = ({ const Value t258193 = self; ({ const Value t258194[] = {Value(d_108440)}; invoke(t258193, NM(2660), SITE(167161), t258194, uint32_t(1)); }); }); (num(t258196) * num(({ Value t258195 = get(q2_108423, NM(2025), SITE(167162)); element(t258195, (num(get(self, NM(38), SITE(167163))) - 2.0)); }))); }); (t258199 > ((1.12 * num(({ const Value t258197 = self; ({ const Value t258198[] = {Value(r4_108428)}; invoke(t258197, NM(2660), SITE(167164), t258198, uint32_t(1)); }); }))) * num(k_108426))); })))) {
{
({ const Value t258200 = self; const Value t258202 = get(t258200, NM(38), SITE(167165)); const double t258203 = (num(t258202) - 1.0); set(t258200, NM(38), Value(t258203), SITE(167166)); t258203; });
if (!truthy(brake_108417)) {
(void)({ const double t258204 = (num(get(q2_108423, NM(1996), SITE(167167))) * 0.7); set(self, NM(1996), Value(t258204), SITE(167168)); t258204; });
}
(void)(r4_108428 = d_108440);
}
}
}
}
}
}
Value k1_108429 = ({ Value t258205 = get(q2_108423, NM(2025), SITE(167169)); element(t258205, (num(get(self, NM(38), SITE(167170))) - 1.0)); }); bool slip3_108430 = (equal(get(self, NM(38), SITE(167171)), Value(1.0)) && ({ double t258206 = r4_108428; (t258206 < (0.55 * num(get(q2_108423, NM(24), SITE(167172))))); }));
(void)({ const double t258209 = ((slip3_108430 && less(gas_108416, Value(0.0), 1)) ? ({ double t258207 = r4_108428; Jmax(t258207, (0.45 * num(get(q2_108423, NM(24), SITE(167173))))); }) : ({ Value t258208 = get(q2_108423, NM(2024), SITE(167174)); Jmax(num(t258208), r4_108428); })); set(self, NM(0), Value(t258209), SITE(167175)); t258209; });
(void)({ const Value t258210 = self; const Value t258212 = get(t258210, NM(3110), SITE(167176)); const Value t258213 = add(t258212, Value(({ double t258215 = ({ double t258214 = (less(gas_108416, Value(0.0), 1) ? 1.0 : 0.0); (t258214 - num(get(self, NM(3110), SITE(167177)))); }); (t258215 * Jmin(1.0, (num(dt_108415) * (less(gas_108416, Value(0.0), 1) ? 9.0 : 30.0)))); }))); set(t258210, NM(3110), t258213, SITE(167178)); t258213; });
(void)({ const Value t258216 = self; const Value t258218 = get(t258216, NM(2341), SITE(167179)); const Value t258219 = add(t258218, Value(({ double t258221 = ({ double t258220 = (less(gas_108416, Value(0.5), 1) ? 1.0 : 0.0); (t258220 - num(get(self, NM(2341), SITE(167180)))); }); (t258221 * Jmin(1.0, (num(dt_108415) / (less(gas_108416, Value(0.5), 1) ? 0.45 : 1.6)))); }))); set(t258216, NM(2341), t258219, SITE(167181)); t258219; });
Value b_108431 = get(q2_108423, NM(2054), SITE(167182)); double full_108432 = (truthy(b_108431) ? ({ double t258223 = (1.0 + ({ double t258222 = (num(b_108431) * num(get(self, NM(2341), SITE(167183)))); (t258222 * num(get(self, NM(2341), SITE(167184)))); })); (t258223 / num(add(Value(1.0), b_108431))); }) : 1.0);
double load_108433 = (({ double t258224 = (num(M7_108425) * G.G20_5238); (t258224 + (((num(get(q2_108423, NM(993), SITE(167185))) * num(air_108419)) * num(v_108424)) * num(v_108424))); }) * num(mu_108421)); double push_108434 = ({ double t258232 = ({ double t258231 = ({ double t258230 = ({ double t258229 = ({ double t258228 = (({ double t258227 = (num(({ const Value t258225 = self; ({ const Value t258226[] = {get(self, NM(0), SITE(167186))}; invoke(t258225, NM(2660), SITE(167187), t258226, uint32_t(1)); }); })) * num(k1_108429)); (t258227 * num(get(q2_108423, NM(2057), SITE(167188)))); }) * full_108432); (t258228 * num(get(self, NM(2060), SITE(167189)))); }); (t258229 * num((truthy(b_108431) ? Value((0.5 + (0.5 * num(air_108419)))) : air_108419))); }); Jmin(t258230, (load_108433 * num(get(q2_108423, NM(183), SITE(167190))))); }); (t258231 * num(gas_108416)); }); (t258232 * num(get(self, NM(3110), SITE(167191)))); }); double wind_108435 = ((({ double t258234 = (({ Value t258233 = get(q2_108423, NM(2055), SITE(167192)); (num(t258233) * num(get(q2_108423, NM(756), SITE(167193)))); }) * num(air_108419)); (t258234 * (1.0 - num(tow_108420))); }) * num(v_108424)) * num(v_108424)); double roll5_108436 = ((less(v_108424, Value(0.05), 1) || (push_108434 > 0.0)) ? (({ Value t258235 = get(q2_108423, NM(2056), SITE(167194)); (num(t258235) * G.G20_5238); }) * num(M7_108425)) : 0.0); double heavy2_108437 = ({ double t258236 = (num(M7_108425) * 1.05); (t258236 + ((slip3_108430 || !truthy(gas_108416)) ? 0.0 : ((num(get(q2_108423, NM(412), SITE(167195))) * num(k1_108429)) * num(k1_108429)))); });
double F6_108438 = ((push_108434 - wind_108435) - roll5_108436);
if (less(v_108424, get(q2_108423, NM(13), SITE(167196)), 3)) {
(void)(F6_108438 = ({ double t258241 = F6_108438; Jmin(t258241, ({ double t258240 = (({ Value t258237 = get(q2_108423, NM(2055), SITE(167197)); (num(t258237) * num(get(q2_108423, NM(756), SITE(167198)))); }) * num(air_108419)); (t258240 * ({ double t258239 = ({ Value t258238 = get(q2_108423, NM(13), SITE(167199)); (num(t258238) * num(get(q2_108423, NM(13), SITE(167200)))); }); (t258239 - (num(v_108424) * num(v_108424))); })); })); }));
}
(void)(F6_108438 = ({ double t258242 = F6_108438; (t258242 - ((G.G20_5238 * num(slope2_108418)) * num(M7_108425))); }));
if ((({ double t258243 = r4_108428; (t258243 > (num(get(q2_108423, NM(24), SITE(167201))) * 1.02)); }) && (F6_108438 > 0.0))) {
(void)(F6_108438 = 0.0);
}
double a2_108439 = (F6_108438 / heavy2_108437);
if (less(brake_108417, Value(0.0), 1)) {
(void)(a2_108439 = ({ double t258246 = a2_108439; (t258246 - ({ double t258245 = ((num(get(q2_108423, NM(392), SITE(167202))) * num(mu_108421)) * num(brake_108417)); (t258245 * (1.0 + ({ double t258244 = ((((0.5 * num(get(q2_108423, NM(993), SITE(167203)))) * num(air_108419)) * num(v_108424)) * num(v_108424)); (t258244 / (num(M7_108425) * G.G20_5238)); }))); })); }));
}
(void)({ const double t258247 = a2_108439; set(self, NM(60), Value(t258247), SITE(167204)); t258247; });
(void)({ const double t258248 = Jmax(0.0, num(add(v_108424, Value((a2_108439 * num(dt_108415)))))); set(self, NM(296), Value(t258248), SITE(167205)); t258248; });
return get(self, NM(296), SITE(167206));
}
// ponder 157786
Value w18422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108668 = c[0]; Value x_108669 = c[1]; Value v_108670 = c[2]; 
Value X_108671 = get(self, NM(1556), SITE(167712)); Value S44_108672 = get(self, NM(846), SITE(167713)); Value D11_108673 = get(self, NM(425), SITE(167714)); Value r4_108674 = get(self, NM(61), SITE(167715));
if ((!truthy(get(self, NM(2207), SITE(167716))) && ({ Value t258730 = call(r4_108674, undefined, nullptr, uint32_t(0)); less(t258730, Value(({ double t258729 = (({ Value t258728 = get(S44_108672, NM(3933), SITE(167717)); (num(t258728) * (1.4 - (0.9 * num(get(D11_108673, NM(989), SITE(167718)))))); }) / 60.0); (t258729 / num(get(S44_108672, NM(2690), SITE(167719)))); })), 0); }))) {
{
Value q2_108686 = call(r4_108674, undefined, nullptr, uint32_t(0));
(void)({ const Value t258731 = (less(q2_108686, Value(0.34), 0) ? TX(3556) : (less(q2_108686, Value(0.7), 0) ? TX(566) : TX(5200))); set(self, NM(2207), t258731, SITE(167720)); t258731; });
(void)({ const double t258732 = (0.5 + (0.9 * num(call(r4_108674, undefined, nullptr, uint32_t(0))))); set(self, NM(3919), Value(t258732), SITE(167721)); t258732; });
}
}
Value N8_108675 = ({ const Value t258733 = X_108671; ({ const Value t258734[] = {x_108669, Value(Jmax(30.0, (num(v_108670) * 3.0)))}; invoke(t258733, NM(673), SITE(167722), t258734, uint32_t(2)); }); }); Value T6_108676 = get(S44_108672, NM(57), SITE(167723));
double pace5_108677 = 0.0;
{ double j_108687 = 1.0;
for (; (j_108687 <= 4.0); (j_108687 = (j_108687 + 1.0))) {
(void)(pace5_108677 = ({ double t258741 = pace5_108677; (t258741 + (({ Value t258739 = ({ const Value t258736 = X_108671; ({ const Value t258737[] = {get(self, NM(142), SITE(167724)), add(x_108669, Value((({ double t258738 = (num(v_108670) * num(T6_108676)); (t258738 * j_108687); }) / 4.0)))}; invoke(t258736, NM(267), SITE(167725), t258737, uint32_t(2)); }); }); Value t258740 = add(v_108670, Value((1.2 * j_108687))); Jmin(Jmin(num(t258739), num(t258740)), num(get(get(self, NM(806), SITE(167726)), NM(13), SITE(167727)))); }) / 4.0)); }));
} }
Value best2_108678 = Value((-1000000000.0)); Value lane3_108679 = get(self, NM(776), SITE(167728)); Value mine7_108680 = Value((-1000000000.0)); bool hurry_108681 = false;
Value c2_108682 = ({ const Value t258742 = X_108671; ({ const Value t258743[] = {get(X_108671, NM(747), SITE(167729)), add(x_108669, Value((num(v_108670) * 1.6)))}; invoke(t258742, NM(267), SITE(167730), t258743, uint32_t(2)); }); }); double bend4_108683 = ((std::fabs(num(c2_108682)) > (1.0 / 420.0)) ? Jsign(num(c2_108682)) : 0.0);
double door5_108684 = (-1.0);
if ((less(get(self, NM(3920), SITE(167731)), Value(0.0), 2) && less(get(D11_108673, NM(706), SITE(167732)), Value(0.35), 1))) {
{ double i_108688 = 0.0;
for (; ({ double t258745 = i_108688; less(Value(t258745), get(H7_108668, NM(126), SITE(167733)), 0); }); (i_108688 = (i_108688 + 1.0))) {
{
Value b_108689 = ({ Value t258746 = get(H7_108668, NM(292), SITE(167734)); element(t258746, i_108688); });
if (truthy(({ const bool t258747 = (!truthy(get(b_108689, NM(3911), SITE(167735))) || equal(b_108689, self)); t258747 ? Value(t258747) : get(b_108689, NM(143), SITE(167736)); }))) {
continue;
}
double g_108690 = ({ double t258750 = ({ Value t258748 = get(self, NM(103), SITE(167737)); (num(t258748) - num(get(b_108689, NM(103), SITE(167738)))); }); (t258750 - (num(({ Value t258749 = get(b_108689, NM(85), SITE(167739)); add(t258749, get(self, NM(85), SITE(167740))); })) / 2.0)); }); double u_108691 = (num(get(b_108689, NM(296), SITE(167741))) - num(v_108670));
if (((((g_108690 > (7.0 + (u_108691 * 1.5))) && (g_108690 < 26.0)) && (u_108691 > 0.4)) && (std::fabs(({ Value t258751 = get(b_108689, NM(8), SITE(167742)); (num(t258751) - num(get(self, NM(8), SITE(167743)))); })) > 1.5))) {
(void)(door5_108684 = Jround((num(get(b_108689, NM(8), SITE(167744))) / 3.7)));
}
}
} }
}
{ double l_108692 = 0.0;
for (; less(Value(l_108692), N8_108675, 0); (l_108692 = (l_108692 + 1.0))) {
{
Value y2_108693 = ({ const Value t258753 = X_108671; ({ const Value t258754[] = {Value(l_108692), add(x_108669, v_108670)}; invoke(t258753, NM(8), SITE(167745), t258754, uint32_t(2)); }); });
Value val_108694 = ({ const Value t258755 = self; ({ const Value t258756[] = {H7_108668, Value(l_108692), y2_108693, x_108669, Value(0.0), Value(0.0), Value(pace5_108677), T6_108676, N8_108675, Value(2.0)}; invoke(t258755, NM(214), SITE(167746), t258756, uint32_t(10)); }); });
{ double i_108695 = 0.0;
for (; ({ double t258758 = i_108695; less(Value(t258758), get(H7_108668, NM(126), SITE(167747)), 0); }); (i_108695 = (i_108695 + 1.0))) {
{
Value b_108696 = ({ Value t258759 = get(H7_108668, NM(292), SITE(167748)); element(t258759, i_108695); }); double ds_108697 = ({ Value t258760 = get(b_108696, NM(103), SITE(167749)); (num(t258760) - num(get(self, NM(103), SITE(167750)))); });
if (truthy(({ const Value t258768 = ({ const Value t258767 = ({ const Value t258765 = ({ const Value t258764 = ({ const Value t258763 = ({ const Value t258761 = get(b_108696, NM(3911), SITE(167751)); !truthy(t258761) ? t258761 : Value(!truthy(get(b_108696, NM(143), SITE(167752)))); }); !truthy(t258763) ? t258763 : Value(!({ Value t258762 = get(b_108696, NM(2024), SITE(167753)); less(t258762, Value(G.IDLE3_5274), 1); })); }); !truthy(t258764) ? t258764 : Value((ds_108697 > 6.0)); }); !truthy(t258765) ? t258765 : Value((ds_108697 < 55.0)); }); !truthy(t258767) ? t258767 : Value(({ Value t258766 = get(b_108696, NM(296), SITE(167754)); less(t258766, Value((num(v_108670) - 3.0)), 1); })); }); !truthy(t258768) ? t258768 : Value((std::fabs((num(get(b_108696, NM(8), SITE(167755))) - num(y2_108693))) < 1.2)); }))) {
(void)(val_108694 = add(val_108694, Value(2.5)));
}
}
} }
(void)(val_108694 = Value(({ Value t258769 = val_108694; (num(t258769) - (0.5 * std::fabs((num(y2_108693) - num(get(self, NM(8), SITE(167756))))))); })));
if (({ double t258770 = l_108692; !equal(Value(t258770), get(self, NM(776), SITE(167757))); })) {
(void)(val_108694 = Value(({ Value t258771 = val_108694; (num(t258771) - (2.0 + (5.0 * (1.0 - num(get(D11_108673, NM(2976), SITE(167758))))))); })));
}
if (truthy(({ const double t258772 = bend4_108683; !truthy(t258772) ? Value(t258772) : Value(less(N8_108675, Value(1.0), 1)); }))) {
(void)(val_108694 = ({ Value t258774 = val_108694; add(t258774, Value((({ double t258773 = l_108692; (t258773 == ((bend4_108683 > 0.0) ? 0.0 : (num(N8_108675) - 1.0))); }) ? 2.5 : 0.0))); }));
}
if (({ double t258775 = l_108692; (t258775 == door5_108684); })) {
(void)(val_108694 = ({ Value t258776 = val_108694; add(t258776, Value((9.0 * num(get(D11_108673, NM(706), SITE(167759)))))); }));
}
if (({ double t258780 = l_108692; less(Value(t258780), ({ Value t258779 = get(X_108671, NM(484), SITE(167760)); element(t258779, ({ const Value t258777 = X_108671; ({ const Value t258778[] = {x_108669}; invoke(t258777, NM(152), SITE(167761), t258778, uint32_t(1)); }); })); }), 3); })) {
(void)(val_108694 = Value((num(val_108694) - 1.5)));
}
if (({ double t258781 = l_108692; equal(Value(t258781), get(self, NM(776), SITE(167762))); })) {
{
(void)(mine7_108680 = val_108694);
(void)(hurry_108681 = ({ Value t258782 = get(self, NM(1142), SITE(167763)); less(t258782, Value(G.SOON4_5277), 0); }));
}
} else {
if ((({ Value t258783 = val_108694; less(t258783, best2_108678, 2); }) || !truthy(({ const Value t258784 = self; ({ const Value t258785[] = {H7_108668, y2_108693, v_108670}; invoke(t258784, NM(530), SITE(167764), t258785, uint32_t(3)); }); })))) {
continue;
}
}
if (({ Value t258786 = val_108694; less(t258786, best2_108678, 1); })) {
{
(void)(best2_108678 = val_108694);
(void)(lane3_108679 = Value(l_108692));
}
}
}
} }
if (less(get(self, NM(776), SITE(167765)), N8_108675, 3)) {
{
if (less(lane3_108679, N8_108675, 3)) {
(void)(lane3_108679 = Value((num(N8_108675) - 1.0)));
}
}
} else {
if ((({ Value t258787 = lane3_108679; !equal(t258787, get(self, NM(776), SITE(167766))); }) && ({ Value t258789 = best2_108678; less(t258789, ({ Value t258788 = mine7_108680; add(t258788, Value((hurry_108681 ? 0.0 : 2.0))); }), 0); }))) {
(void)(lane3_108679 = get(self, NM(776), SITE(167767)));
}
}
if ((({ Value t258790 = lane3_108679; equal(t258790, Value(door5_108684)); }) && ({ Value t258791 = lane3_108679; !equal(t258791, get(self, NM(776), SITE(167768))); }))) {
(void)({ const double t258792 = 9.0; set(self, NM(3920), Value(t258792), SITE(167769)); t258792; });
}
(void)({ const Value t258793 = lane3_108679; set(self, NM(776), t258793, SITE(167770)); t258793; });
Value y_108685 = add(({ Value t258796 = ({ const Value t258794 = X_108671; ({ const Value t258795[] = {lane3_108679, add(x_108669, Value((num(v_108670) * 0.5)))}; invoke(t258794, NM(8), SITE(167771), t258795, uint32_t(2)); }); }); add(t258796, get(self, NM(245), SITE(167772))); }), Value((truthy(bend4_108683) ? ((-bend4_108683) * 0.35) : 0.0)));
if (equal(get(self, NM(502), SITE(167773)), null)) {
{
Value z_108698 = ({ const Value t258797 = self; ({ const Value t258798[] = {H7_108668, x_108669, v_108670, y_108685}; invoke(t258797, NM(2454), SITE(167774), t258798, uint32_t(4)); }); });
if (!equal(z_108698, null)) {
(void)(y_108685 = z_108698);
}
}
}
(void)(y_108685 = ({ const Value t258799 = self; ({ const Value t258800[] = {H7_108668, x_108669, v_108670, y_108685}; invoke(t258799, NM(15), SITE(167775), t258800, uint32_t(4)); }); }));
{ double i_108699 = 0.0;
for (; ({ double t258802 = i_108699; less(Value(t258802), get(H7_108668, NM(126), SITE(167776)), 0); }); (i_108699 = (i_108699 + 1.0))) {
{
Value b_108700 = ({ Value t258803 = get(H7_108668, NM(292), SITE(167777)); element(t258803, i_108699); });
if ((equal(b_108700, self) || ({ double t258806 = std::fabs(({ Value t258804 = get(b_108700, NM(103), SITE(167778)); (num(t258804) - num(get(self, NM(103), SITE(167779)))); })); (t258806 > ((num(({ Value t258805 = get(b_108700, NM(85), SITE(167780)); add(t258805, get(self, NM(85), SITE(167781))); })) / 2.0) + 1.5)); }))) {
continue;
}
double d_108701 = ({ Value t258807 = get(self, NM(8), SITE(167782)); (num(t258807) - num(get(b_108700, NM(8), SITE(167783)))); }); double a2_108702 = (std::fabs(d_108701) - (num(({ Value t258808 = get(b_108700, NM(4), SITE(167784)); add(t258808, get(self, NM(4), SITE(167785))); })) / 2.0));
if (((a2_108702 < 0.7) && (a2_108702 > (-0.5)))) {
{
Value to2_108703 = ({ Value t258810 = get(b_108700, NM(8), SITE(167786)); add(t258810, Value((Jsign(d_108701) * ((num(({ Value t258809 = get(b_108700, NM(4), SITE(167787)); add(t258809, get(self, NM(4), SITE(167788))); })) / 2.0) + 0.75)))); });
if ((((num(to2_108703) - num(y_108685)) * d_108701) > 0.0)) {
(void)(y_108685 = to2_108703);
}
}
}
}
} }
(void)({ const Value t258811 = y_108685; set(self, NM(792), t258811, SITE(167789)); t258811; });
return undefined;
}
// hear 158030
Value w18449(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108774 = get(get(self, NM(549), SITE(167994)), NM(1392), SITE(167995));
if (!truthy(n3_108774)) {
return undefined;
}
{ Value a2_108775 = ({ const Value t259031 = n3_108774; invoke(t259031, NM(2183), SITE(167997), nullptr, uint32_t(0)); }); double k_108776 = 0.0;
for (; truthy(({ const Value t259032 = a2_108775; !truthy(t259032) ? t259032 : Value((k_108776 < 300.0)); })); (void)(a2_108775 = (((k_108776 = (k_108776 + 1.0)) < 300.0) ? ({ const Value t259029 = n3_108774; invoke(t259029, NM(2183), SITE(167996), nullptr, uint32_t(0)); }) : null))) {
{
Value slot_108777 = element(a2_108775, 0.0); Value l_108778 = ({ const Value t259033 = a2_108775; ({ const Value t259034[] = {Value(1.0)}; invoke(t259033, NM(74), SITE(167998), t259034, uint32_t(1)); }); });
if ((less(slot_108777, Value(0.0), 3) || ({ Value t259035 = element(l_108778, 0.0); less(t259035, get(G.SAY4_5203, NM(3942), SITE(167999)), 1); }))) {
{
(void)({ Value t259037; t259037 = ({ const Value t259038 = get(self, NM(2597), SITE(168000)); if (t259038.none()) goto L259036; ({ const Value t259039[] = {slot_108777, l_108778}; invoke(t259038, NM(2183), SITE(168001), t259039, uint32_t(2)); }); }); L259036: t259037; });
continue;
}
}
if (({ Value t259040 = element(l_108778, 0.0); equal(t259040, get(G.SAY4_5203, NM(3938), SITE(168002))); })) {
{
(void)({ const bool t259041 = equal(element(l_108778, 2.0), Value(1.0)); set(self, NM(1892), Value(t259041), SITE(168003)); t259041; });
(void)({ const Value t259042 = get(self, NM(60), SITE(168004)); invoke(t259042, NM(3939), SITE(168005), nullptr, uint32_t(0)); });
(void)({ const Value t259043 = self; invoke(t259043, NM(1820), SITE(168006), nullptr, uint32_t(0)); });
Value H7_108779 = ({ const Value t259044 = get(self, NM(60), SITE(168007)); invoke(t259044, NM(2529), SITE(168008), nullptr, uint32_t(0)); });
if (truthy(({ const Value t259049 = ({ const Value t259047 = ({ const Value t259045 = get(self, NM(1892), SITE(168009)); !truthy(t259045) ? t259045 : Value(!truthy(get(self, NM(1891), SITE(168010)))); }); !truthy(t259047) ? t259047 : Value(!equal(({ const Value t259046 = get(self, NM(60), SITE(168011)); invoke(t259046, NM(1264), SITE(168012), nullptr, uint32_t(0)); }), TX(3026))); }); !truthy(t259049) ? t259049 : ({ const bool t259048 = !truthy(H7_108779); t259048 ? Value(t259048) : get(H7_108779, NM(610), SITE(168013)); }); }))) {
(void)({ const Value t259050 = get(self, NM(60), SITE(168014)); ({ const Value t259051[] = {(truthy(H7_108779) ? glue({get(get(self, NM(549), SITE(168015)), NM(424), SITE(168016)), TX(14287)}) : glue({get(get(self, NM(549), SITE(168017)), NM(424), SITE(168018)), TX(14288)})), TX(2), Value(4000.0)}; invoke(t259050, NM(1173), SITE(168019), t259051, uint32_t(3)); }); });
}
if (truthy(get(n3_108774, NM(3936), SITE(168020)))) {
(void)({ const Value t259052 = self; ({ const Value t259053[] = {n3_108774}; invoke(t259052, NM(99), SITE(168021), t259053, uint32_t(1)); }); });
}
}
} else {
if ((!truthy(get(n3_108774, NM(3936), SITE(168022))) && (({ Value t259054 = element(l_108778, 0.0); equal(t259054, get(G.SAY4_5203, NM(3941), SITE(168023))); }) || ({ Value t259055 = element(l_108778, 0.0); equal(t259055, get(G.SAY4_5203, NM(3942), SITE(168024))); })))) {
(void)({ const Value t259056 = self; ({ const Value t259057[] = {n3_108774, l_108778}; invoke(t259056, NM(304), SITE(168025), t259057, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// function 158614
Value w18514(const Call& c) { (void)c;     Value v_108969 = c[0]; 
return ({ Value t259824; t259824 = get(({ const Value t259825 = get(v_108969, NM(124), SITE(168954)); if (t259825.none()) goto L259823; get(t259825, NM(186), SITE(168955)); }), NM(425), SITE(168956)); L259823: t259824; });
}
// function 159521
Value w18605(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L5_109259 = c.fn->held_()[0];  Value b_109262 = c[0]; 
(void)({ const Value t261087 = b_109262; set(L5_109259, NM(129), t261087, SITE(170192)); t261087; });
(void)({ const bool t261088 = false; set(L5_109259, NM(1132), Value(t261088), SITE(170193)); t261088; });
if (!truthy(b_109262)) {
(void)({ const Value t261089 = add(get(self, NM(174), SITE(170194)), Value(60.0)); set(L5_109259, NM(1683), t261089, SITE(170195)); t261089; });
}
return undefined;
}
// function 159588
Value w18646(const Call& c) { Globals& G = *now_; (void)c;     Value e_109314 = c[0]; 
return Value((({ double t261405 = ({ double t261402 = ({ Value t261400 = ({ const Value t261397 = e_109314; ({ const Value t261398[] = {TX(14440), TX(636)}; invoke(t261397, NM(81), SITE(170351), t261398, uint32_t(2)); }); }); (num(t261400) * (truthy(({ const Value t261399[] = {e_109314, TX(14441), TX(14442)}; call(G.at16_5326, undefined, t261399, uint32_t(3)); })) ? 0.0 : 1.0)); }); (t261402 * num(({ Value t261401 = get(e_109314, NM(607), SITE(170352)); add(t261401, Value((0.3 * num(get(e_109314, NM(426), SITE(170353)))))); }))); }); (t261405 * num(add(Value(0.35), ({ const Value t261403 = e_109314; ({ const Value t261404[] = {Value(20.0), Value(160.0)}; invoke(t261403, NM(678), SITE(170354), t261404, uint32_t(2)); }); })))); }) * 0.8));
}
// function 159692
Value w18742(const Call& c) { Globals& G = *now_; (void)c;     Value e_109410 = c[0]; 
return Value((({ Value t262055 = ({ Value t262053 = ({ const Value t262049 = e_109410; ({ const Value t262050[] = {Value(700.0)}; invoke(t262049, NM(450), SITE(170660), t262050, uint32_t(1)); }); }); add(t262053, Value((0.4 * num(({ const Value t262051 = e_109410; ({ const Value t262052[] = {TX(492)}; invoke(t262051, NM(81), SITE(170661), t262052, uint32_t(1)); }); }))))); }); (num(t262055) * num(({ const Value t262054[] = {e_109410, Value(1.4), Value(3.0)}; call(G.airy_5331, undefined, t262054, uint32_t(3)); }))); }) * 0.5));
}
// function 159716
Value w18765(const Call& c) { Globals& G = *now_; (void)c;     Value e_109433 = c[0]; 
return Value((({ double t262280 = ({ Value t262278 = ({ const Value t262276[] = {e_109433, TX(492), TX(2103), TX(494), TX(2215), TX(14450)}; call(G.at16_5326, undefined, t262276, uint32_t(6)); }); (num(t262278) * num(({ const Value t262277[] = {e_109433, Value(13.5), Value(19.0)}; call(G.hours_5327, undefined, t262277, uint32_t(3)); }))); }); (t262280 * num(({ const Value t262279[] = {get(e_109433, NM(490), SITE(170752)), Value(20.0), Value(26.0)}; call(G.up3_5324, undefined, t262279, uint32_t(3)); }))); }) * 0.4));
}
// function 159747
Value w18792(const Call& c) { Globals& G = *now_; (void)c;     Value e_109460 = c[0]; 
return Value(({ double t262435 = ({ double t262432 = ({ double t262429 = ({ Value t262427 = ({ const Value t262423 = e_109460; ({ const Value t262424[] = {Value(186.0), Value(276.0)}; invoke(t262423, NM(678), SITE(170833), t262424, uint32_t(2)); }); }); (num(t262427) * num(({ const Value t262425 = e_109460; ({ const Value t262426[] = {Value(14.0), Value(28.0)}; invoke(t262425, NM(651), SITE(170834), t262426, uint32_t(2)); }); }))); }); (t262429 * num(({ const Value t262428[] = {get(e_109460, NM(490), SITE(170835)), Value(17.0), Value(22.0)}; call(G.up3_5324, undefined, t262428, uint32_t(3)); }))); }); (t262432 * num(({ const Value t262430 = e_109460; ({ const Value t262431[] = {TX(265), TX(14438), TX(14434), TX(179)}; invoke(t262430, NM(81), SITE(170836), t262431, uint32_t(4)); }); }))); }); (t262435 * (0.4 + (0.6 * num(({ const Value t262433 = e_109460; ({ const Value t262434[] = {Value(37.0)}; invoke(t262433, NM(96), SITE(170837), t262434, uint32_t(1)); }); }))))); }));
}
// eve5 159759
Value w18807(const Call& c) { (void)c;     Value e_109477 = c[0]; 
return Value(({ Value t262526 = ({ Value t262525 = get(e_109477, NM(426), SITE(170882)); add(t262525, get(e_109477, NM(607), SITE(170883))); }); (num(t262526) * double((less(get(e_109477, NM(488), SITE(170884)), Value(4.0), 1) || less(get(e_109477, NM(488), SITE(170885)), Value(1.0), 0)))); }));
}
// function 159877
Value w18866(const Call& c) { (void)c;     Value e_109542 = c[0]; 
return Value(({ double t262818 = ({ double t262817 = ({ double t262814 = ({ bool t262811 = less(get(e_109542, NM(140), SITE(171016)), Value(1200.0), 1); (double(t262811) * num(get(e_109542, NM(1063), SITE(171017)))); }); (t262814 * num(({ const Value t262812 = e_109542; ({ const Value t262813[] = {Value(355.0), Value(125.0), Value(20.0)}; invoke(t262812, NM(678), SITE(171018), t262813, uint32_t(3)); }); }))); }); (t262817 * num(({ const Value t262815 = e_109542; ({ const Value t262816[] = {Value(5.0), Value(25.0)}; invoke(t262815, NM(651), SITE(171019), t262816, uint32_t(2)); }); }))); }); (t262818 * (less(get(e_109542, NM(490), SITE(171020)), Value((-3.0)), 1) ? 0.5 : 0.12)); }));
}
// function 160230
Value w19010(const Call& c) { (void)c;     Value k_109770 = c[0]; 
return ({ const Value t264089 = k_109770; ({ const Value t264090[] = {regex(TX(14487), ""), TX(2)}; invoke(t264089, NM(1654), SITE(171897), t264090, uint32_t(2)); }); });
}
// function 160965
Value w19095(const Call& c) { (void)c;     Value p_110113 = c[0]; 
return Value((!equal(get(p_110113, NM(2328), SITE(173091)), TX(650)) || equal(get(p_110113, NM(152), SITE(173092)), TX(14534))));
}
// function 162034
Value w19206(const Call& c) { (void)c;      
return Value(object());
}
// now 162086
Value w19216(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ Value t266922; t266922 = ({ const Value t266923 = get(self, NM(876), SITE(174639)); if (t266923.none()) goto L266921; get(t266923, NM(484), SITE(174640)); }); L266921: t266922; })) ? ({ Obj* t266920 = object(1); { const Name k_ = nameOf(get(get(self, NM(876), SITE(174634)), NM(80), SITE(174635))); t266920->put(k_, get(get(self, NM(876), SITE(174636)), NM(789), SITE(174637))); } Value{t266920}; }) : get(self, NM(296), SITE(174638)));
}
// on14 162119
Value w19224(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value turn8_110603 = c.fn->held_()[0];   
return Value(equal(turn8_110603, get(self, NM(639), SITE(174719))));
}
// function 162197
Value w19248(const Call& c) { (void)c;     Value a2_110683 = c[0]; const Value t267183 = listOf(c[1]); Value c2_110684 = element(t267183, 1.0); 
return add(a2_110683, element(c2_110684, 1.0));
}
// figures 162377
Value w19305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sec7_110821 = c[0]; Value kmh_110822 = c[1]; Value t267599 = c[2]; if (t267599.undef()) t267599 = Value(false); Value loud_110823 = t267599; Value t267600 = c[3]; if (t267600.undef()) t267600 = Value(false); Value calm2_110824 = t267600; 
double c2_110825 = Jround((num(sec7_110821) * 100.0)); double a2_110826 = std::floor((c2_110825 / 100.0)); double z_110827 = Jmod(c2_110825, 100.0); double v_110828 = Jround((num(kmh_110822) * num(get(G.U_21, NM(152), SITE(175118))))); Value unit5_110829 = (less(get(G.U_21, NM(152), SITE(175119)), Value(1.0), 0) ? TX(1106) : TX(5465)); double h4_110830 = std::floor((v_110828 / 100.0)); Value ways3_110831 = Value(array());
Value sp_110832 = ((!(v_110828 >= 10.0) || (v_110828 >= 500.0)) ? null : (truthy(h4_110830) ? (truthy(Jmod(v_110828, 100.0)) ? listed({add(TX(975), Value(h4_110830)), add(TX(247), Value(Jmod(v_110828, 100.0))), unit5_110829}) : listed({add(TX(975), Value(h4_110830)), TX(14558), unit5_110829})) : listed({TX(759), add(TX(247), Value(v_110828)), unit5_110829}))); bool t_110833 = ((a2_110826 >= 1.0) && (a2_110826 <= 60.0));
if (truthy(({ const bool t267601 = t_110833; !t267601 ? Value(t267601) : sp_110832; }))) {
(void)({ const Value t267602 = ways3_110831; ({ const Value t267603[] = {({ Arr* t267604 = array(4); t267604->push(add(TX(72), Value(a2_110826))); t267604->push(add(TX(249), Value(z_110827))); t267604->push(Value(0.12)); spread(t267604, sp_110832); Value{t267604}; }), ({ Arr* t267605 = array(4); t267605->push(add(TX(72), Value(a2_110826))); t267605->push(add(TX(247), Value(z_110827))); t267605->push(Value(0.3)); spread(t267605, sp_110832); Value{t267605}; })}; invoke(t267602, NM(2), SITE(175120), t267603, uint32_t(2)); }); });
}
if (t_110833) {
(void)({ const Value t267606 = ways3_110831; ({ const Value t267607[] = {listed({add(TX(72), Value(a2_110826)), add(TX(247), Value(z_110827))})}; invoke(t267606, NM(2), SITE(175121), t267607, uint32_t(1)); }); });
}
return made(SHAPE(2655), {calm2_110824, (truthy(loud_110823) ? ways3_110831 : ({ Arr* t267608 = array(2); spread(t267608, ({ const Value t267609 = ways3_110831; ({ const Value t267610[] = {Value(function(w19306, "", 1, {}, 2))}; invoke(t267609, NM(16), SITE(175122), t267610, uint32_t(1)); }); })); spread(t267608, ways3_110831); Value{t267608}; }))});
}
// function 163065
Value w19356(const Call& c) { (void)c;     Value q2_111113 = c[0]; 
return Value((({ Value t268486 = element(q2_111113, 1.0); !equal(t268486, ({ 0.0; undefined; })); }) && less(element(q2_111113, 0.0), Value(300.0), 1)));
}
// seen 163762
Value w19405(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t269423 = ({ Value t269421; t269421 = ({ const Value t269422 = get(self, NM(500), SITE(176665)); if (t269422.none()) goto L269420; get(t269422, NM(1188), SITE(176666)); }); L269420: t269421; }); truthy(t269423) ? t269423 : get(self, NM(500), SITE(176667)); });
}
// height 163767
Value f19407(Value X_111381, Value s2_111377, Value H7_111378, Value w_111376) { Globals& G = *now_; 
Value u_111382 = ({ const Value t269433[] = {Value((less(X_111381, s2_111377, 0) ? ((num(s2_111377) - 500.0) - num(X_111381)) : ((num(X_111381) - num(s2_111377)) - 2400.0))), Value(0.0), Value(1600.0)}; call(G.ease_267, undefined, t269433, uint32_t(3)); });
return (less(u_111382, Value(0.0), 2) ? H7_111378 : ({ const Value t269434[] = {H7_111378, ({ const Value t269435 = w_111376; ({ const Value t269436[] = {X_111381}; invoke(t269435, NM(42), SITE(176676), t269436, uint32_t(1)); }); }), u_111382}; call(G.mix3_265, undefined, t269434, uint32_t(3)); }));
}
Value w19407(const Call& c) { (void)c; const Value s2_111377 = c.fn->held_()[0]; const Value H7_111378 = c.fn->held_()[1]; const Value w_111376 = c.fn->held_()[2]; return Value(f19407(c[0], s2_111377, H7_111378, w_111376)); }
// function 164085
Value w19448(const Call& c) { (void)c;     Value a2_111636 = c[0]; Value b_111637 = c[1]; 
return Value(({ const double t270011 = ({ Value t270009 = get(b_111637, NM(550), SITE(177184)); (num(t270009) - num(get(a2_111636, NM(550), SITE(177185)))); }); truthy(t270011) ? t270011 : ({ Value t270010 = get(a2_111636, NM(495), SITE(177186)); (num(t270010) - num(get(b_111637, NM(495), SITE(177187)))); }); }));
}
// marks 164346
Value w19489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value finish2_111892 = c[0]; Value k_111893 = c[1]; 
Value K2_111894 = get(self, NM(1195), SITE(177602));
if ((!truthy(({ Value t270507; t270507 = ({ const Value t270508 = K2_111894; if (t270508.none()) goto L270506; get(t270508, NM(175), SITE(177603)); }); L270506: t270507; })) || less(get(get(K2_111894, NM(501), SITE(177604)), NM(1385), SITE(177605)), Value(0.5), 1))) {
return undefined;
}
const Value t270509 = K2_111894; needObject(t270509); Value c2_111895 = get(t270509, NM(186), SITE(177606)); Value box11_111896 = get(t270509, NM(476), SITE(177607)); Value right2_111897 = get(t270509, NM(595), SITE(177608)); Value s2_111898 = get(t270509, NM(103), SITE(177609)); Value L5_111899 = get(t270509, NM(207), SITE(177610)); Value S44_111900 = get(t270509, NM(1902), SITE(177611)); double y02_111901 = (num(element(get(K2_111894, NM(175), SITE(177612)), 0.0)) - 3.0); Value y12_111902 = element(get(K2_111894, NM(175), SITE(177613)), 1.0); Value near15_111904 = ({ const Value t270510 = get(self, NM(450), SITE(177614)); !t270510.none() ? t270510 : Value((y02_111901 + 60.0)); }); Value far8_111905 = ({ const Value t270511 = get(self, NM(57), SITE(177615)); !t270511.none() ? t270511 : Value((y02_111901 + 14.0)); }); double edge7_111906 = Jmin(num(y12_111902), num(add(near15_111904, Value(((3.25 * (num(near15_111904) - num(far8_111905))) / 3.7))))); Value pale2_111907 = (equal(get(S44_111900, NM(93), SITE(177616)), Value(1.0)) ? listed({Value(226.0), Value(224.0), Value(216.0)}) : listed({Value(224.0), Value(226.0), Value(224.0)})); Value ink2_111908 = Value(function(w19491, "ink2", 1, {L5_111899, K2_111894}, 2)); Value flat12_111909 = Value(function(w19492, "flat12", 1, {self}, 2));
(void)({ const Value t270512 = c2_111895; invoke(t270512, NM(35), SITE(177617), nullptr, uint32_t(0)); });
(void)({ const Value t270513 = c2_111895; const Value t270515 = get(t270513, NM(30), SITE(177618)); const double t270516 = (num(t270515) * 0.86); set(t270513, NM(30), Value(t270516), SITE(177619)); t270516; });
if ((!equal(get(S44_111900, NM(749), SITE(177620)), TX(913)) && !equal(get(S44_111900, NM(749), SITE(177621)), TX(2604)))) {
{
if (f19493(Value((-0.4)), Value(0.1), box11_111896, right2_111897, K2_111894, s2_111898, k_111893)) {
{
(void)({ const Value t270518 = ({ const Value t270517[] = {pale2_111907}; call(flat12_111909, undefined, t270517, uint32_t(1)); }); set(c2_111895, NM(27), t270518, SITE(177622)); t270518; });
(void)({ const Value t270519 = c2_111895; ({ const Value t270520[] = {f19490(Value((-0.09)), box11_111896, K2_111894, s2_111898, k_111893), Value(y02_111901), Value(Jmax(2.0, (0.18 * num(k_111893)))), Value((edge7_111906 - y02_111901))}; invoke(t270519, NM(46), SITE(177623), t270520, uint32_t(4)); }); });
(void)({ const Value t270521 = c2_111895; const Value t270523 = get(t270521, NM(30), SITE(177624)); const double t270524 = (num(t270523) * 0.8); set(t270521, NM(30), Value(t270524), SITE(177625)); t270524; });
(void)({ const Value t270525 = c2_111895; ({ const Value t270526[] = {f19490(Value((-0.33)), box11_111896, K2_111894, s2_111898, k_111893), Value(y02_111901), Value(Jmax(1.0, (0.06 * num(k_111893)))), Value((edge7_111906 - y02_111901))}; invoke(t270525, NM(46), SITE(177626), t270526, uint32_t(4)); }); });
(void)({ const Value t270527 = c2_111895; const Value t270529 = get(t270527, NM(30), SITE(177627)); const double t270530 = (num(t270529) / 0.8); set(t270527, NM(30), Value(t270530), SITE(177628)); t270530; });
}
}
if (f19493(finish2_111892, add(finish2_111892, Value(1.7)), box11_111896, right2_111897, K2_111894, s2_111898, k_111893)) {
{ double i_111920 = 0.0;
for (; (i_111920 < 16.0); (i_111920 = (i_111920 + 1.0))) {
for (Walk t270532(listed({Value(0.0), Value(1.0)})); t270532.next();) { Value j_111921 = t270532.now();
{
double a2_111922 = (y02_111901 + (((edge7_111906 - y02_111901) * i_111920) / 16.0));
(void)({ const Value t270534 = ({ const Value t270533[] = {(truthy(double(i32(num(add(Value(i_111920), j_111921))) & i32(1.0))) ? pale2_111907 : listed({Value(30.0), Value(32.0), Value(34.0)}))}; call(flat12_111909, undefined, t270533, uint32_t(1)); }); set(c2_111895, NM(27), t270534, SITE(177629)); t270534; });
(void)({ const Value t270535 = c2_111895; ({ const Value t270536[] = {f19490(add(finish2_111892, Value((num(j_111921) * 0.8))), box11_111896, K2_111894, s2_111898, k_111893), Value(a2_111922), Value(((0.8 * num(k_111893)) + 0.5)), Value((((edge7_111906 - y02_111901) / 16.0) + 0.5))}; invoke(t270535, NM(46), SITE(177630), t270536, uint32_t(4)); }); });
}
}
} }
}
}
}
(void)({ const Value t270537 = c2_111895; invoke(t270537, NM(40), SITE(177631), nullptr, uint32_t(0)); });
if (less(get(c2_111895, NM(30), SITE(177632)), Value(0.98), 1)) {
{
double m4_111924 = (num(k_111893) * 0.62);
for (Walk t270538(({ const Value t270539 = get(self, NM(220), SITE(177633)); truthy(t270539) ? t270539 : Value(array()); })); t270538.next();) { Value f3_111926 = t270538.now();
{
if (!({ double t270540 = (num(element(element(get(f3_111926, NM(124), SITE(177634)), 0.0), 0.0)) - 1.0); f19493(Value(t270540), add(element(element(get(f3_111926, NM(124), SITE(177635)), 2.0), 0.0), Value(1.0)), box11_111896, right2_111897, K2_111894, s2_111898, k_111893); })) {
continue;
}
Value base11_111927 = ({ const Value t270541[] = {f19494(((-7.15) - num(element(get(f3_111926, NM(127), SITE(177636)), 1.0))), far8_111905, y02_111901, near15_111904), Value(y02_111901), y12_111902}; call(G.clamp4_264, undefined, t270541, uint32_t(3)); });
(void)({ const Value t270544 = ({ const Value t270542 = self; ({ const Value t270543[] = {get(f3_111926, NM(186), SITE(177637)), get(f3_111926, NM(152), SITE(177638)), get(f3_111926, NM(174), SITE(177639))}; invoke(t270542, NM(372), SITE(177640), t270543, uint32_t(3)); }); }); set(c2_111895, NM(27), t270544, SITE(177641)); t270544; });
(void)({ const Value t270545 = c2_111895; invoke(t270545, NM(119), SITE(177642), nullptr, uint32_t(0)); });
if (truthy(get(f3_111926, NM(171), SITE(177643)))) {
{
double r4_111928 = (({ Value t270546 = element(element(get(f3_111926, NM(124), SITE(177644)), 1.0), 0.0); (num(t270546) - num(element(element(get(f3_111926, NM(124), SITE(177645)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t270547 = c2_111895; ({ const Value t270548[] = {f19490(add(element(element(get(f3_111926, NM(124), SITE(177646)), 0.0), 0.0), Value(r4_111928)), box11_111896, K2_111894, s2_111898, k_111893), Value(({ double t270550 = (num(base11_111927) - (num(add(element(element(get(f3_111926, NM(124), SITE(177647)), 0.0), 1.0), Value(r4_111928))) * m4_111924)); (t270550 + ((({ Value t270549 = element(get(f3_111926, NM(127), SITE(177648)), 1.0); (num(t270549) - num(get(f3_111926, NM(550), SITE(177649)))); }) * m4_111924) * 0.25)); })), Value(Jmax(0.3, (r4_111928 * m4_111924))), Value(0.0), Value(G.TAU67_5415)}; invoke(t270547, NM(275), SITE(177650), t270548, uint32_t(5)); }); });
(void)({ const Value t270551 = c2_111895; invoke(t270551, NM(204), SITE(177651), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t270552 = get(f3_111926, NM(124), SITE(177652)); ({ const Value t270553[] = {Value(function(w19495, "", 2, {base11_111927, Value(m4_111924), f3_111926, c2_111895, box11_111896, K2_111894, s2_111898, k_111893}, 2))}; invoke(t270552, NM(21), SITE(177653), t270553, uint32_t(1)); }); });
(void)({ const Value t270554 = c2_111895; invoke(t270554, NM(204), SITE(177654), nullptr, uint32_t(0)); });
}
}
if (({ double t270555 = (G.TREE4_5425 - 1.0); f19493(Value(t270555), Value((G.TREE4_5425 + 1.0)), box11_111896, right2_111897, K2_111894, s2_111898, k_111893); })) {
(void)({ const Value t270556 = self; ({ const Value t270557[] = {f19490(Value(G.TREE4_5425), box11_111896, K2_111894, s2_111898, k_111893), f19494((-1.85), far8_111905, y02_111901, near15_111904), Value((num(k_111893) * 0.8)), ink2_111908, S44_111900}; invoke(t270556, NM(4177), SITE(177655), t270557, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t270559 = get(S44_111900, NM(565), SITE(177656)); truthy(t270559) ? t270559 : Value(!({ double t270558 = (num(finish2_111892) - 6.0); f19493(Value(t270558), add(finish2_111892, Value(6.0)), box11_111896, right2_111897, K2_111894, s2_111898, k_111893); })); }))) {
return undefined;
}
double foot8_111911 = y02_111901; double m3_111912 = (num(k_111893) * 0.6);
if (truthy(get(S44_111900, NM(1512), SITE(177657)))) {
{
Value bam_111942 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold2_111943 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
for (Walk t270560(listed({Value(0.0), Value(0.13)})); t270560.next();) { Value e_111944 = t270560.now();
(void)({ Value t270562 = listed({listed({Value((num(e_111944) - 0.05)), Value(0.0)}), listed({add(e_111944, Value(0.05)), Value(0.0)}), listed({add(e_111944, Value(0.09)), Value(5.3)}), listed({e_111944, Value(5.3)})}); f19497(t270562, ({ const Value t270561[] = {bam_111942, Value((truthy(e_111944) ? 0.84 : 1.0))}; call(G.dim14_5424, undefined, t270561, uint32_t(2)); }), ink2_111908, c2_111895, L5_111899, K2_111894, finish2_111892, m3_111912, foot8_111911, box11_111896, s2_111898, k_111893); });
}
(void)({ Value t270563 = listed({listed({Value((-0.1)), Value(4.3)}), listed({Value((-0.02)), Value(4.25)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f19497(t270563, listed({Value(218.0), Value(212.0), Value(196.0)}), ink2_111908, c2_111895, L5_111899, K2_111894, finish2_111892, m3_111912, foot8_111911, box11_111896, s2_111898, k_111893); });
(void)({ Value t270564 = listed({listed({Value((-0.1)), Value(4.72)}), listed({Value((-0.02)), Value(4.7)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f19497(t270564, listed({Value(44.0), Value(46.0), Value(48.0)}), ink2_111908, c2_111895, L5_111899, K2_111894, finish2_111892, m3_111912, foot8_111911, box11_111896, s2_111898, k_111893); });
{ double i_111945 = 0.0;
for (; (i_111945 < 26.0); (i_111945 = (i_111945 + 1.0))) {
{
const Value t270567 = listOf(({ double t270566 = (0.06 + (0.1 * std::sin((i_111945 * 1.1)))); f19496(Value(t270566), Value((0.5 + (i_111945 * 0.16))), finish2_111892, m3_111912, foot8_111911, box11_111896, K2_111894, s2_111898, k_111893); })); Value x_111946 = element(t270567, 0.0); Value y_111947 = element(t270567, 1.0);
(void)({ const Value t270568 = f19491(element(gold2_111943, (truthy(Jmod(i_111945, 4.0)) ? 0.0 : 1.0)), L5_111899, K2_111894); set(c2_111895, NM(27), t270568, SITE(177658)); t270568; });
(void)({ const Value t270569 = c2_111895; invoke(t270569, NM(119), SITE(177659), nullptr, uint32_t(0)); });
(void)({ const Value t270570 = c2_111895; ({ const Value t270571[] = {x_111946, y_111947, Value(Jmax(1.0, (0.1 * m3_111912))), Value(0.0), Value(G.TAU67_5415)}; invoke(t270570, NM(275), SITE(177660), t270571, uint32_t(5)); }); });
(void)({ const Value t270572 = c2_111895; invoke(t270572, NM(204), SITE(177661), nullptr, uint32_t(0)); });
}
} }
}
} else {
{
Value steel_111948 = listed({Value(128.0), Value(133.0), Value(137.0)});
(void)f19497(listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value((-0.3)), Value(7.5)})}), steel_111948, ink2_111908, c2_111895, L5_111899, K2_111894, finish2_111892, m3_111912, foot8_111911, box11_111896, s2_111898, k_111893);
(void)({ Value t270574 = listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value(0.12), Value(7.5)})}); f19497(t270574, ({ const Value t270573[] = {steel_111948, Value(0.8)}; call(G.dim14_5424, undefined, t270573, uint32_t(2)); }), ink2_111908, c2_111895, L5_111899, K2_111894, finish2_111892, m3_111912, foot8_111911, box11_111896, s2_111898, k_111893); });
(void)({ Value t270575 = listed({listed({Value((-0.34)), Value(5.9)}), listed({Value(0.34), Value(5.9)}), listed({Value(0.34), Value(7.2)}), listed({Value((-0.34)), Value(7.2)})}); f19497(t270575, listed({Value(30.0), Value(33.0), Value(36.0)}), ink2_111908, c2_111895, L5_111899, K2_111894, finish2_111892, m3_111912, foot8_111911, box11_111896, s2_111898, k_111893); });
{ double j_111949 = 0.0;
for (; (j_111949 < 3.0); (j_111949 = (j_111949 + 1.0))) {
(void)({ Value t270577 = listed({listed({Value(((-0.34) + (double(i32(j_111949) & i32(1.0)) * 0.34))), Value((5.9 + (j_111949 * 0.43)))}), listed({Value((double(i32(j_111949) & i32(1.0)) * 0.34)), Value((5.9 + (j_111949 * 0.43)))}), listed({Value((double(i32(j_111949) & i32(1.0)) * 0.34)), Value((6.33 + (j_111949 * 0.43)))}), listed({Value(((-0.34) + (double(i32(j_111949) & i32(1.0)) * 0.34))), Value((6.33 + (j_111949 * 0.43)))})}); f19497(t270577, listed({Value(228.0), Value(230.0), Value(228.0)}), ink2_111908, c2_111895, L5_111899, K2_111894, finish2_111892, m3_111912, foot8_111911, box11_111896, s2_111898, k_111893); });
} }
}
}
return undefined;
}
// function 164635
Value w19531(const Call& c) { (void)c;   const Value k_112082 = c.fn->held_()[0];  Value q2_112083 = c[0]; 
return Value(equal(get(q2_112083, NM(152), SITE(177811)), k_112082));
}
// drift 165222
Value w19567(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_112215 = c[0]; Value v_112216 = c[1]; Value dt_112217 = c[2]; Value hold4_112218 = c[3]; Value s2_112219 = c[4]; Value goes2_112220 = c[5]; 
double way4_112221 = std::fabs(num(v_112216)); double dir_112222 = Jsign(num(v_112216));
if (((way4_112221 < 0.02) || less(dt_112217, Value(0.0), 2))) {
{
(void)({ const double t271218 = ({ const double t271217 = 0.0; set(self, NM(851), Value(t271217), SITE(178321)); t271217; }); set(self, NM(125), Value(t271218), SITE(178322)); t271218; });
if ((std::fabs(({ Value t271219 = get(self, NM(481), SITE(178323)); (num(t271219) - f19568(d_112215, goes2_112220)); })) < 0.001)) {
(void)({ const double t271220 = f19568(d_112215, goes2_112220); set(self, NM(481), Value(t271220), SITE(178324)); t271220; });
}
(void)({ const Value t271221 = get(self, NM(481), SITE(178325)); set(self, NM(442), t271221, SITE(178326)); t271221; });
return undefined;
}
}
{ double left_112228 = Jmin(num(dt_112217), 0.5);
for (; (left_112228 > 0.000001); (void)(left_112228 = (left_112228 - 0.01))) {
{
double h4_112229 = Jmin(0.01, left_112228); double x_112230 = (num(d_112215) - (num(v_112216) * left_112228)); double L5_112231 = (truthy(({ const Value t271223 = goes2_112220; !truthy(t271223) ? t271223 : Value(((x_112230 * Jsign(num(v_112216))) < 0.0)); })) ? Jmax(45.0, ((-26.0) - (x_112230 * Jsign(num(v_112216))))) : 120.0); double need3_112232 = ((5.2 * std::fabs(({ double t271225 = f19568(Value((truthy(({ const Value t271224 = goes2_112220; !truthy(t271224) ? t271224 : Value(((x_112230 * num(v_112216)) < 0.0)); })) ? 0.0 : (x_112230 + (num(v_112216) * G.EYE6_5460)))), goes2_112220); (t271225 - num(get(self, NM(481), SITE(178327)))); }))) * Jpow((way4_112221 / L5_112231), 2.0)); double most2_112233 = Jmax(({ double t271226 = (9.81 * num(hold4_112218)); (t271226 * (1.0 - (0.4 * num(get(self, NM(1405), SITE(178328)))))); }), Jmin(30.0, need3_112232));
Value a2_112234 = ({ const Value t271227[] = {Value(({ double t271232 = (2.0 * ({ double t271230 = ({ double t271228 = f19569(x_112230, dir_112222, way4_112221, goes2_112220); (t271228 - num(get(self, NM(481), SITE(178329)))); }); (t271230 - ({ Value t271229 = get(self, NM(125), SITE(178330)); (num(t271229) * G.EYE6_5460); })); })); (t271232 / ({ double t271231 = G.EYE6_5460; (t271231 * G.EYE6_5460); })); })), Value((-most2_112233)), Value(most2_112233)}; call(G.clamp28_5461, undefined, t271227, uint32_t(3)); });
(void)({ const Value t271233 = self; const Value t271235 = get(t271233, NM(851), SITE(178331)); const Value t271236 = add(t271235, ({ const Value t271237[] = {Value((num(a2_112234) - num(get(self, NM(851), SITE(178332))))), Value(((-48.0) * h4_112229)), Value((48.0 * h4_112229))}; call(G.clamp28_5461, undefined, t271237, uint32_t(3)); })); set(t271233, NM(851), t271236, SITE(178333)); t271236; });
(void)({ const Value t271240 = ({ const Value t271238[] = {({ Value t271239 = get(self, NM(125), SITE(178334)); add(t271239, Value((num(get(self, NM(851), SITE(178335))) * h4_112229))); }), Value(((-0.38) * way4_112221)), Value((0.38 * way4_112221))}; call(G.clamp28_5461, undefined, t271238, uint32_t(3)); }); set(self, NM(125), t271240, SITE(178336)); t271240; });
(void)({ const Value t271241 = self; const Value t271243 = get(t271241, NM(481), SITE(178337)); const Value t271244 = add(t271243, Value((num(get(self, NM(125), SITE(178338))) * h4_112229))); set(t271241, NM(481), t271244, SITE(178339)); t271244; });
if (less(get(self, NM(481), SITE(178340)), Value((-0.9)), 0)) {
{
(void)({ const double t271245 = (-0.9); set(self, NM(481), Value(t271245), SITE(178341)); t271245; });
(void)({ const double t271246 = Jmax(0.0, num(get(self, NM(125), SITE(178342)))); set(self, NM(125), Value(t271246), SITE(178343)); t271246; });
}
}
if (truthy(({ const Value t271249 = ({ const Value t271247 = goes2_112220; !truthy(t271247) ? t271247 : Value((std::fabs(x_112230) < 40.0)); }); !truthy(t271249) ? t271249 : Value(({ Value t271248 = get(self, NM(481), SITE(178344)); less(t271248, add(get(G.STOP_1480, NM(442), SITE(178345)), Value(0.3)), 1); })); }))) {
{
(void)({ const Value t271250 = add(get(G.STOP_1480, NM(442), SITE(178346)), Value(0.3)); set(self, NM(481), t271250, SITE(178347)); t271250; });
(void)({ const double t271251 = Jmin(0.0, num(get(self, NM(125), SITE(178348)))); set(self, NM(125), Value(t271251), SITE(178349)); t271251; });
}
}
}
} }
if (((!truthy(goes2_112220) && (std::fabs(num(get(self, NM(481), SITE(178350)))) < 0.004)) && (std::fabs(num(get(self, NM(125), SITE(178351)))) < 0.02))) {
(void)({ const double t271254 = ({ const double t271253 = ({ const double t271252 = 0.0; set(self, NM(851), Value(t271252), SITE(178352)); t271252; }); set(self, NM(125), Value(t271253), SITE(178353)); t271253; }); set(self, NM(481), Value(t271254), SITE(178354)); t271254; });
}
(void)({ const Value t271255 = get(self, NM(481), SITE(178355)); set(self, NM(442), t271255, SITE(178356)); t271255; });
(void)({ const Value t271256 = self; ({ const Value t271257[] = {s2_112219, d_112215}; invoke(t271256, NM(452), SITE(178357), t271257, uint32_t(2)); }); });
return undefined;
}
// step 165750
Value w19603(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112425 = c[0]; const Value t271889 = c[1]; needObject(t271889); Value s2_112426 = get(t271889, NM(103), SITE(178951)); Value y_112427 = get(t271889, NM(8), SITE(178952)); Value v_112428 = get(t271889, NM(296), SITE(178953)); Value t271890 = get(t271889, NM(1175), SITE(178954)); if (t271890.undef()) t271890 = Value(0.0); Value slide4_112429 = t271890; Value t271891 = get(t271889, NM(4188), SITE(178955)); if (t271891.undef()) t271891 = Value(0.0); Value sick_112430 = t271891; Value t271892 = get(t271889, NM(1318), SITE(178956)); if (t271892.undef()) t271892 = Value(false); Value fire4_112431 = t271892; 
if (!less(dt_112425, Value(0.0), 1)) {
return undefined;
}
Value C7_112432 = get(self, NM(186), SITE(178957)); Value L5_112433 = get(self, NM(207), SITE(178958)); Value w_112434 = get(self, NM(4), SITE(178959));
if ((equal(get(self, NM(481), SITE(178960)), null) || (std::fabs((num(s2_112426) - num(get(self, NM(481), SITE(178961))))) > 4000.0))) {
{
(void)({ const Value t271893 = s2_112426; set(self, NM(481), t271893, SITE(178962)); t271893; });
(void)({ const Value t271894 = L5_112433; invoke(t271894, NM(530), SITE(178963), nullptr, uint32_t(0)); });
(void)({ const Value t271895 = s2_112426; set(element(get(self, NM(667), SITE(178964)), 1.0), NM(81), t271895, SITE(178965)); t271895; });
}
}
double x_112435 = (num(s2_112426) - num(get(self, NM(481), SITE(178966)))); double a2_112436 = std::fabs(num(v_112428));
(void)({ Value t271897 = get(w_112434, NM(124), SITE(178967)); ({ const double t271896 = (-num(y_112427)); set(t271897, NM(271), Value(t271896), SITE(178968)); t271896; }); });
(void)({ const Value t271898 = v_112428; set(L5_112433, NM(296), t271898, SITE(178969)); t271898; });
(void)({ const Value t271899 = add(Value(x_112435), get(C7_112432, NM(148), SITE(178970))); set(L5_112433, NM(321), t271899, SITE(178971)); t271899; });
(void)({ const double t271900 = x_112435; set(self, NM(7), Value(t271900), SITE(178972)); t271900; });
(void)({ const Value t271901 = y_112427; set(self, NM(8), t271901, SITE(178973)); t271901; });
(void)({ const double t271902 = x_112435; set(w_112434, NM(58), Value(t271902), SITE(178974)); t271902; });
(void)({ const double t271904 = (truthy(({ const Value t271903 = fire4_112431; truthy(t271903) ? t271903 : Value((less(sick_112430, Value(1.0), 3) && (a2_112436 < 3.0))); })) ? 0.97 : G.MOST20_5493); set(w_112434, NM(3), Value(t271904), SITE(178975)); t271904; });
if ((less(slide4_112429, Value(0.35), 1) && (a2_112436 > 6.0))) {
{ Value i_112437 = ({ const Value t271906 = L5_112433; ({ const Value t271907[] = {Value(0.0), Value(({ double t271909 = (46.0 * (num(slide4_112429) - 0.25)); (t271909 * num(({ const Value t271908[] = {Value((a2_112436 / 24.0))}; call(G.clamp4_264, undefined, t271908, uint32_t(1)); }))); })), dt_112425}; invoke(t271906, NM(669), SITE(178976), t271907, uint32_t(3)); }); });
for (; truthy(({ const double t271910 = num(i_112437); i_112437 = Value((t271910 - 1.0)); t271910; })); ) {
{
double n3_112438 = ({ const Value t271911 = self; const Value t271913 = get(t271911, NM(126), SITE(178977)); const double t271914 = (num(t271913) + 1.0); set(t271911, NM(126), Value(t271914), SITE(178978)); t271914; });
(void)({ const Value t271915 = L5_112433; ({ const Value t271916[] = {Value(0.0), Value((num(add(Value(x_112435), (less(({ const Value t271917[] = {Value(n3_112438)}; call(G.rand2_5492, undefined, t271917, uint32_t(1)); }), Value(0.45), 0) ? get(C7_112432, NM(149), SITE(178979)) : get(C7_112432, NM(148), SITE(178980))))) - 0.2)), Value(0.06), Value((num(v_112428) * (0.25 + (0.25 * num(({ const Value t271918[] = {Value((n3_112438 + 7.0))}; call(G.rand2_5492, undefined, t271918, uint32_t(1)); })))))), Value((0.2 + (0.4 * num(({ const Value t271919[] = {Value((n3_112438 + 9.0))}; call(G.rand2_5492, undefined, t271919, uint32_t(1)); }))))), Value((0.7 + (1.1 * num(({ const Value t271920[] = {Value((n3_112438 + 3.0))}; call(G.rand2_5492, undefined, t271920, uint32_t(1)); }))))), Value((0.35 + (0.6 * num(slide4_112429))))}; invoke(t271915, NM(1018), SITE(178981), t271916, uint32_t(7)); }); });
}
} }
}
if (truthy(({ const bool t271921 = less(sick_112430, Value(0.02), 1); t271921 ? Value(t271921) : fire4_112431; }))) {
{ Value i_112439 = ({ const Value t271923 = L5_112433; ({ const Value t271924[] = {Value(1.0), Value(({ double t271926 = (truthy(fire4_112431) ? 30.0 : (10.0 + (55.0 * num(sick_112430)))); (t271926 * num(({ const Value t271925[] = {Value((0.5 + (a2_112436 / 20.0))), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t271925, uint32_t(3)); }))); })), dt_112425}; invoke(t271923, NM(669), SITE(178982), t271924, uint32_t(3)); }); });
for (; truthy(({ const double t271927 = num(i_112439); i_112439 = Value((t271927 - 1.0)); t271927; })); ) {
{
double n3_112440 = ({ const Value t271928 = self; const Value t271930 = get(t271928, NM(126), SITE(178983)); const double t271931 = (num(t271930) + 1.0); set(t271928, NM(126), Value(t271931), SITE(178984)); t271931; }); bool black2_112441 = (truthy(fire4_112431) ? less(({ const Value t271932[] = {Value(n3_112440)}; call(G.rand2_5492, undefined, t271932, uint32_t(1)); }), Value(0.8), 0) : ({ Value t271934 = ({ const Value t271933[] = {Value(n3_112440)}; call(G.rand2_5492, undefined, t271933, uint32_t(1)); }); less(t271934, Value((0.15 + (num(sick_112430) * 0.7))), 0); }));
(void)({ const Value t271935 = L5_112433; ({ const Value t271936[] = {Value((black2_112441 ? 2.0 : 3.0)), ({ Value t271938 = add(Value(x_112435), get(self, NM(2134), SITE(178985))); add(t271938, Value(((num(({ const Value t271937[] = {Value((n3_112440 + 5.0))}; call(G.rand2_5492, undefined, t271937, uint32_t(1)); })) - 0.5) * 0.5))); }), Value((num(get(C7_112432, NM(140), SITE(178986))) * 0.6)), Value((num(v_112428) * ((a2_112436 > 3.0) ? 0.93 : 0.0))), Value((1.9 + (1.5 * num(({ const Value t271939[] = {Value((n3_112440 + 2.0))}; call(G.rand2_5492, undefined, t271939, uint32_t(1)); }))))), Value((1.2 + ({ double t271941 = (1.2 * num(({ const Value t271940[] = {Value((n3_112440 + 4.0))}; call(G.rand2_5492, undefined, t271940, uint32_t(1)); }))); (t271941 * num(add(Value(0.5), sick_112430))); }))), Value(({ double t271942 = (0.5 + (0.55 * num(sick_112430))); (t271942 + (truthy(fire4_112431) ? 0.7 : 0.0)); }))}; invoke(t271935, NM(1018), SITE(178987), t271936, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t271943 = self; const Value t271945 = get(t271943, NM(2529), SITE(178988)); const Value t271946 = add(t271945, Value(({ double t271948 = ({ double t271947 = (truthy(fire4_112431) ? 1.0 : 0.0); (t271947 - num(get(self, NM(2529), SITE(178989)))); }); (t271948 * (1.0 - std::exp(((-num(dt_112425)) / 1.6)))); }))); set(t271943, NM(2529), t271946, SITE(178990)); t271946; });
(void)({ const Value t271949 = (less(get(self, NM(2529), SITE(178992)), Value(0.03), 0) ? Value(0.0) : get(self, NM(2529), SITE(178991))); set(w_112434, NM(1318), t271949, SITE(178993)); t271949; });
(void)({ const Value t271951 = (truthy(({ const bool t271950 = (less(slide4_112429, Value(0.35), 1) || less(sick_112430, Value(0.02), 1)); t271950 ? Value(t271950) : fire4_112431; })) ? Value(0.0) : add(get(self, NM(2335), SITE(178994)), dt_112425)); set(self, NM(2335), t271951, SITE(178995)); t271951; });
(void)({ const Value t271952 = L5_112433; ({ const Value t271953[] = {dt_112425}; invoke(t271952, NM(2729), SITE(178996), t271953, uint32_t(1)); }); });
return undefined;
}
// function 167952
Value w19810(const Call& c) { (void)c;   const Value x02_113339 = c.fn->held_()[0]; const double e_113164 = num(c.fn->held_()[1]); const double y_113159 = num(c.fn->held_()[2]); const Value soft9_113162 = c.fn->held_()[3]; const Value x_113137 = c.fn->held_()[4]; Box* pour_113179 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* fuel2_113180 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* level2_113182 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value L5_113363 = c[0]; Value k_113364 = c[1]; 
return f19803(x02_113339, e_113164, (y_113159 + (num(k_113364) * 18.0)), L5_113363, soft9_113162, x_113137, pour_113179, fuel2_113180, level2_113182);
}
// function 168483
Value w19860(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t276027 = self; invoke(t276027, NM(1049), SITE(183425), nullptr, uint32_t(0)); });
}
// function 169113
Value w19930(const Call& c) { (void)c;     Value c2_113868 = c[0]; 
return ({ const Value t276751 = c2_113868; ({ const Value t276752[] = {TX(975)}; invoke(t276751, NM(202), SITE(184093), t276752, uint32_t(1)); }); });
}
// report 170472
Value w20026(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value me_114319 = c[0]; 
Value W9_114320 = get(self, NM(219), SITE(185823)); Value m3_114321 = get(self, NM(1062), SITE(185824)); Value X_114322 = get(self, NM(1556), SITE(185825));
(void)({ const Value t278385 = self; invoke(t278385, NM(1694), SITE(185826), nullptr, uint32_t(0)); });
Value O2_114323 = get(self, NM(3732), SITE(185827)); Value p_114324 = ({ const Value t278386 = O2_114323; ({ const Value t278387[] = {m3_114321}; invoke(t278386, NM(229), SITE(185828), t278387, uint32_t(1)); }); });
(void)({ const Value t278388 = add(p_114324, Value(1.0)); set(W9_114320, NM(1136), t278388, SITE(185829)); t278388; });
(void)({ const double t278391 = Jmax(0.0, ({ Value t278390 = ({ Value t278389 = get(X_114322, NM(486), SITE(185830)); add(t278389, get(X_114322, NM(85), SITE(185831))); }); (num(t278390) - num(get(m3_114321, NM(103), SITE(185832)))); })); set(W9_114320, NM(12), Value(t278391), SITE(185833)); t278391; });
(void)({ const Value t278392 = get(m3_114321, NM(2033), SITE(185834)); set(W9_114320, NM(2033), t278392, SITE(185835)); t278392; });
(void)({ const Value t278393 = get(m3_114321, NM(2255), SITE(185836)); set(W9_114320, NM(2255), t278393, SITE(185837)); t278393; });
(void)({ const Value t278394 = get(m3_114321, NM(143), SITE(185838)); set(W9_114320, NM(143), t278394, SITE(185839)); t278394; });
{
Value f3_114326 = get(W9_114320, NM(504), SITE(185840)); Value h4_114327 = get(m3_114321, NM(2033), SITE(185841));
(void)({ const double t278398 = (less(h4_114327, Value(60.0), 0) ? ({ double t278397 = ({ double t278395 = (std::sin((num(get(W9_114320, NM(174), SITE(185842))) * 0.5)) * 0.35); (t278395 * (1.0 - (num(h4_114327) / 60.0))); }); (t278397 + ({ double t278396 = (0.25 * (1.0 - (num(h4_114327) / 60.0))); (t278396 * (truthy(double(i32(num(get(self, NM(492), SITE(185843)))) & i32(1.0))) ? 1.0 : (-1.0))); })); }) : 0.0); set(f3_114326, NM(2057), Value(t278398), SITE(185844)); t278398; });
(void)({ const double t278399 = (less(h4_114327, Value(0.0), 2) ? 0.0 : 1.0); set(f3_114326, NM(449), Value(t278399), SITE(185845)); t278399; });
(void)({ const double t278400 = (less(h4_114327, Value(30.0), 0) ? (1.0 - (num(h4_114327) / 30.0)) : 0.0); set(f3_114326, NM(573), Value(t278400), SITE(185846)); t278400; });
(void)({ const bool t278401 = equal(get(m3_114321, NM(143), SITE(185847)), TX(2935)); set(f3_114326, NM(1318), Value(t278401), SITE(185848)); t278401; });
}

(void)({ const Value t278403 = (less(p_114324, Value(0.0), 1) ? ({ Value t278402 = element(O2_114323, (num(p_114324) - 1.0)); f20027(t278402, get(self, NM(60), SITE(185849)), true, m3_114321); }) : null); set(W9_114320, NM(682), t278403, SITE(185850)); t278403; });
(void)({ const Value t278405 = (less(p_114324, Value((num(lengthOf(O2_114323, SITE(185852))) - 1.0)), 0) ? ({ Value t278404 = element(O2_114323, add(p_114324, Value(1.0))); f20027(t278404, get(self, NM(129), SITE(185851)), false, m3_114321); }) : null); set(W9_114320, NM(1499), t278405, SITE(185853)); t278405; });
{ double i_114331 = 0.0;
for (; ({ double t278407 = i_114331; less(Value(t278407), lengthOf(get(self, NM(3902), SITE(185854)), SITE(185855)), 0); }); (i_114331 = (i_114331 + 1.0))) {
{
Value b_114332 = ({ Value t278408 = get(self, NM(3902), SITE(185856)); element(t278408, i_114331); }); Value f3_114333 = ({ Value t278409 = get(W9_114320, NM(1558), SITE(185857)); element(t278409, i_114331); });
(void)({ const Value t278410 = get(b_114332, NM(103), SITE(185858)); set(f3_114333, NM(103), t278410, SITE(185859)); t278410; });
(void)({ const Value t278411 = get(b_114332, NM(8), SITE(185860)); set(f3_114333, NM(8), t278411, SITE(185861)); t278411; });
(void)({ const Value t278412 = get(b_114332, NM(296), SITE(185862)); set(f3_114333, NM(296), t278412, SITE(185863)); t278412; });
(void)({ const Value t278413 = get(b_114332, NM(850), SITE(185864)); set(f3_114333, NM(850), t278413, SITE(185865)); t278413; });
(void)({ const Value t278414 = get(b_114332, NM(847), SITE(185866)); set(f3_114333, NM(847), t278414, SITE(185867)); t278414; });
(void)({ const Value t278415 = get(b_114332, NM(85), SITE(185868)); set(f3_114333, NM(85), t278415, SITE(185869)); t278415; });
(void)({ const Value t278416 = get(b_114332, NM(4), SITE(185870)); set(f3_114333, NM(4), t278416, SITE(185871)); t278416; });
(void)({ const Value t278417 = get(b_114332, NM(2033), SITE(185872)); set(f3_114333, NM(2033), t278417, SITE(185873)); t278417; });
(void)({ const Value t278418 = get(b_114332, NM(143), SITE(185874)); set(f3_114333, NM(143), t278418, SITE(185875)); t278418; });
(void)({ const Value t278421 = add(({ const Value t278419 = O2_114323; ({ const Value t278420[] = {b_114332}; invoke(t278419, NM(229), SITE(185876), t278420, uint32_t(1)); }); }), Value(1.0)); set(f3_114333, NM(1136), t278421, SITE(185877)); t278421; });
(void)({ const bool t278422 = !equal(get(b_114332, NM(502), SITE(185878)), null); set(f3_114333, NM(1072), Value(t278422), SITE(185879)); t278422; });
if (!truthy(get(b_114332, NM(1062), SITE(185880)))) {
{
(void)({ const Value t278423 = get(b_114332, NM(0), SITE(185881)); set(f3_114333, NM(0), t278423, SITE(185882)); t278423; });
(void)({ const Value t278424 = get(get(b_114332, NM(302), SITE(185883)), NM(38), SITE(185884)); set(f3_114333, NM(38), t278424, SITE(185885)); t278424; });
(void)({ const Value t278425 = get(b_114332, NM(2026), SITE(185886)); set(f3_114333, NM(2026), t278425, SITE(185887)); t278425; });
(void)({ const Value t278426 = get(b_114332, NM(392), SITE(185888)); set(f3_114333, NM(392), t278426, SITE(185889)); t278426; });
}
}
}
} }
if (truthy(({ const bool t278430 = equal(get(W9_114320, NM(1912), SITE(185890)), TX(2896)); !t278430 ? Value(t278430) : ({ const bool t278429 = !equal(get(m3_114321, NM(502), SITE(185891)), null); t278429 ? Value(t278429) : ({ const Value t278428 = get(m3_114321, NM(143), SITE(185892)); !truthy(t278428) ? t278428 : Value((less(get(m3_114321, NM(296), SITE(185893)), Value(1.0), 0) || (({ Value t278427 = get(W9_114320, NM(174), SITE(185894)); (num(t278427) - num(get(m3_114321, NM(3753), SITE(185895)))); }) > 12.0))); }); }); }))) {
{
(void)({ const Value t278431 = TX(2895); set(W9_114320, NM(1912), t278431, SITE(185896)); t278431; });
(void)({ const Value t278433 = ({ const Value t278432 = self; invoke(t278432, NM(2072), SITE(185897), nullptr, uint32_t(0)); }); set(W9_114320, NM(2072), t278433, SITE(185898)); t278433; });
}
} else {
if (truthy(({ const Value t278434 = get(W9_114320, NM(2072), SITE(185899)); !truthy(t278434) ? t278434 : Value(!truthy(get(get(W9_114320, NM(2072), SITE(185900)), NM(2365), SITE(185901)))); }))) {
{
Value r4_114334 = ({ const Value t278435 = self; invoke(t278435, NM(2072), SITE(185902), nullptr, uint32_t(0)); });
if (truthy(({ const Value t278438 = get(r4_114334, NM(2365), SITE(185903)); truthy(t278438) ? t278438 : Value((Jmod(num(({ const Value t278437 = add(({ const Value t278436 = get(self, NM(4302), SITE(185904)); truthy(t278436) ? t278436 : Value(0.0); }), Value(1.0)); set(self, NM(4302), t278437, SITE(185905)); t278437; })), 30.0) == 0.0)); }))) {
(void)({ const Value t278439 = r4_114334; set(W9_114320, NM(2072), t278439, SITE(185906)); t278439; });
}
}
}
}
return undefined;
}
// lines 171190
Value w20067(const Call& c) { Globals& G = *now_; (void)c;     Value x_114396 = c[0]; 
return ({ Arr* t278518 = array(6); t278518->push(listed({TX(2), TX(14981)})); t278518->push(listed({TX(2), TX(14982)})); t278518->push(listed({TX(248), TX(14983)})); t278518->push(listed({TX(2651), TX(14984), TX(606)})); spread(t278518, (truthy(get(x_114396, NM(2071), SITE(186033))) ? listed({listed({TX(2), glue({TX(14985), ({ const Value t278519[] = {get(x_114396, NM(2071), SITE(186031))}; call(G.sec4_5664, undefined, t278519, uint32_t(1)); }), TX(2883)})}), listed({TX(2651), TX(14986), TX(606)}), listed({TX(2), glue({({ const Value t278520[] = {add(get(x_114396, NM(2071), SITE(186032)), Value(0.04))}; call(G.sec4_5664, undefined, t278520, uint32_t(1)); }), TX(14987)})})}) : listed({listed({TX(2), TX(14988)}), listed({TX(2651), TX(14989), TX(606)}), listed({TX(2), TX(14990)})}))); t278518->push(listed({TX(2651), TX(14991), TX(606)})); Value{t278518}; });
}
// only 171470
Value w20152(const Call& c) { Globals& G = *now_; (void)c;     Value x_114473 = c[0]; 
return ({ const Value t278557 = ({ const Value t278556[] = {x_114473}; call(G.know_5669, undefined, t278556, uint32_t(1)); }); !truthy(t278557) ? t278557 : Value(equal(get(get(x_114473, NM(550), SITE(186104)), NM(4305), SITE(186105)), TX(2651))); });
}
// only 171786
Value w20240(const Call& c) { (void)c;     Value x_114556 = c[0]; 
return Value(!truthy(({ const Value t278628 = listed({TX(3238), TX(3237), TX(2593)}); ({ const Value t278629[] = {get(get(x_114556, NM(116), SITE(186207)), NM(142), SITE(186208))}; invoke(t278628, NM(443), SITE(186209), t278629, uint32_t(1)); }); })));
}
// function 171990
Value w20304(const Call& c) { (void)c;     Value x_114617 = c[0]; 
return get(get(x_114617, NM(116), SITE(186326)), NM(2215), SITE(186327));
}
// an 172505
Value w20350(const Call& c) { Globals& G = *now_; (void)c;     Value v_114672 = c[0]; 
return (looseEqual(v_114672, null) ? TX(3936) : ({ Value t278731 = (truthy(({ const Value t278727 = regex(TX(15913), ""); ({ const Value t278728[] = {({ const Value t278729[] = {v_114672}; call(G.sec5_5711, undefined, t278729, uint32_t(1)); })}; invoke(t278727, NM(72), SITE(186409), t278728, uint32_t(1)); }); })) ? TX(15911) : TX(15912)); add(t278731, ({ const Value t278730[] = {v_114672}; call(G.sec5_5711, undefined, t278730, uint32_t(1)); })); }));
}
// he 172728
Value w20385(const Call& c) { (void)c;     Value r4_114745 = c[0]; 
return (equal(get(r4_114745, NM(4314), SITE(186452)), TX(250)) ? TX(15920) : TX(15921));
}
// function 172768
Value w20392(const Call& c) { (void)c;     Value x_114756 = c[0]; 
return element(x_114756, 1.0);
}
// known3 172786
Value w20396(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114761 = c[0]; Value d_114762 = c[1]; 
(void)({ const Value t278862 = ({ const Value t278861[] = {add(get(s2_114761, NM(91), SITE(186472)), d_114762), Value(0.0), Value(100.0)}; call(G.clamp40_5705, undefined, t278861, uint32_t(3)); }); set(s2_114761, NM(91), t278862, SITE(186473)); t278862; });
return undefined;
}
// function 172901
Value w20438(const Call& c) { (void)c;   const Value id_114853 = c.fn->held_()[0];  Value c2_114854 = c[0]; 
return Value(({ Value t279021 = get(c2_114854, NM(80), SITE(186598)); equal(t279021, Value(num(id_114853))); }));
}
// function 173020
Value w20471(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_114907 = c.fn->held_()[0];  Value x_114909 = c[0]; 
return made(SHAPE(937), {get(({ Value t279126 = G.FAULTS_5742; element(t279126, get(x_114909, NM(116), SITE(186659))); }), NM(1117), SITE(186660)), get(({ const Value t279127[] = {get(x_114909, NM(116), SITE(186661)), get(car3_114907, NM(495), SITE(186662))}; call(G.faultOf_5752, undefined, t279127, uint32_t(2)); }), NM(186), SITE(186663))});
}
// rounds 173372
Value w20509(const Call& c) { (void)c;     Value s2_114968 = c[0]; Value t279254 = c[1]; if (t279254.undef()) t279254 = Value(8.0); Value n3_114969 = t279254; 
return made(SHAPE(2820), {TX(3500), n3_114969, glue({TX(15947), n3_114969, TX(15948)})});
}
// few 173373
Value w20510(const Call& c) { (void)c;     Value s2_114970 = c[0]; Value t279255 = c[1]; if (t279255.undef()) t279255 = Value(4.0); Value n3_114971 = t279255; 
return made(SHAPE(2820), {TX(3500), n3_114971, glue({TX(15947), n3_114971, TX(15948)})});
}
// ok 173443
Value w20533(const Call& c) { (void)c;     Value s2_114998 = c[0]; 
return Value((less(get(s2_114998, NM(91), SITE(186799)), Value(15.0), 1) && (Jmod(num(get(s2_114998, NM(2121), SITE(186800))), 2.0) == 0.0)));
}
// function 173455
Value w20567(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115018 = c.fn->held_()[0];  Value c2_115019 = c[0]; 
return ({ const Value t279336 = ({ const Value t279335[] = {s2_115018, c2_115019}; call(G.fit2_5888, undefined, t279335, uint32_t(2)); }); !truthy(t279336) ? t279336 : Value(!truthy(get(c2_115019, NM(2138), SITE(186828)))); });
}
// ok 173464
Value w20597(const Call& c) { (void)c;      
return Value(true);
}
// tyrePrice 174383
Value w20707(const Call& c) { Globals& G = *now_; (void)c;     Value i_115337 = c[0]; Value k_115338 = c[1]; Value wide4_115339 = c[2]; 
return ({ const Value t280584[] = {Value(({ double t280588 = ({ double t280587 = ({ Value t280585 = get(element(G.CARS6_5720, i_115337), NM(979), SITE(187781)); (num(t280585) * num(get(element(G.TYRES2_5739, k_115338), NM(743), SITE(187782)))); }); (t280587 / num(get(({ Value t280586 = G.TYRES2_5739; element(t280586, get(element(G.CARS6_5720, i_115337), NM(484), SITE(187783))); }), NM(743), SITE(187784)))); }); (t280588 * (truthy(wide4_115339) ? 1.2 : 1.0)); }))}; call(G.round52_5710, undefined, t280584, uint32_t(1)); });
}
// function 174485
Value w20732(const Call& c) { Globals& G = *now_; (void)c;     Value i_115388 = c[0]; 
return element(G.T5_5725, i_115388);
}
// asLeft 175542
Value w20785(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115500 = c[0]; Value c2_115501 = c[1]; 
return (truthy(({ const bool t280906 = ({ Value t280905 = get(c2_115501, NM(143), SITE(188097)); less(t280905, ({ const Value t280904[] = {s2_115500}; call(G.stamp2_5823, undefined, t280904, uint32_t(1)); }), 1); }); !t280906 ? Value(t280906) : get(c2_115501, NM(2319), SITE(188098)); })) ? ({ Obj* t280903 = object(2); copyInto(t280903, c2_115501); copyInto(t280903, get(c2_115501, NM(2319), SITE(188096))); Value{t280903}; }) : c2_115501);
}
// d 175613
Value f20814(Value v_115576, Value name_115577, Value note2_115578, Value e_115561) { Globals& G = *now_; 
return ({ const Value t281382[] = {glue({name_115577, TX(2834), ({ const Value t281383[] = {({ const Value t281384[] = {e_115561, v_115576}; call(G.clampDial_5936, undefined, t281384, uint32_t(2)); })}; call(G.sec5_5711, undefined, t281383, uint32_t(1)); })}), listed({TX(2355), ({ const Value t281385[] = {e_115561, v_115576}; call(G.clampDial_5936, undefined, t281385, uint32_t(2)); })}), made(SHAPE(2864), {((std::fabs((num(({ const Value t281387[] = {e_115561, v_115576}; call(G.clampDial_5936, undefined, t281387, uint32_t(2)); })) - num(v_115576))) < 0.006) ? note2_115578 : glue({TX(16442), (less(v_115576, ({ const Value t281386[] = {e_115561, v_115576}; call(G.clampDial_5936, undefined, t281386, uint32_t(2)); }), 1) ? TX(16443) : TX(16444)), TX(2883)})), ({ const Value t281388[] = {e_115561, v_115576}; call(G.clampDial_5936, undefined, t281388, uint32_t(2)); })})}; call(G.ch_5966, undefined, t281382, uint32_t(3)); });
}
// asks 175949
Value w20977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t282551 = get(self, NM(3851), SITE(189847)); needObject(t282551); Value S44_115883 = get(t282551, NM(846), SITE(189848)); Value r4_115884 = get(S44_115883, NM(680), SITE(189849));
if (truthy(({ Value t282553; t282553 = ({ const Value t282554 = r4_115884; if (t282554.none()) goto L282552; get(t282554, NM(474), SITE(189850)); }); L282552: t282553; }))) {
return ((!truthy(get(r4_115884, NM(2236), SITE(189851))) && equal(({ Value t282556; t282556 = get(({ const Value t282558 = get(({ const Value t282557 = get(self, NM(3851), SITE(189852)); invoke(t282557, NM(3845), SITE(189853), nullptr, uint32_t(0)); }), NM(2529), SITE(189854)); if (t282558.none()) goto L282555; get(t282558, NM(219), SITE(189855)); }), NM(1912), SITE(189856)); L282555: t282556; }), TX(2896))) ? TX(16720) : TX(2));
}
if (truthy(({ const Value t282567 = ({ const Value t282566 = ({ const bool t282562 = !truthy(({ Value t282560; t282560 = ({ const Value t282561 = r4_115884; if (t282561.none()) goto L282559; get(t282561, NM(695), SITE(189857)); }); L282559: t282560; })); t282562 ? Value(t282562) : get(r4_115884, NM(2179), SITE(189858)); }); truthy(t282566) ? t282566 : Value(!truthy(({ Value t282564; t282564 = ({ const Value t282565 = get(r4_115884, NM(147), SITE(189859)); if (t282565.none()) goto L282563; get(t282565, NM(1620), SITE(189860)); }); L282563: t282564; }))); }); truthy(t282567) ? t282567 : get(r4_115884, NM(2310), SITE(189861)); }))) {
return TX(2);
}
Value km_115885 = ({ const Value t282568 = self; ({ const Value t282569[] = {r4_115884}; invoke(t282568, NM(57), SITE(189862), t282569, uint32_t(1)); }); }); double left_115886 = (num(get(get(r4_115884, NM(147), SITE(189863)), NM(1620), SITE(189864))) - num(km_115885));
if ((less(km_115885, Value(0.3), 2) || (left_115886 <= 0.0))) {
return TX(2);
}
Value l_115887 = (truthy(get(get(r4_115884, NM(147), SITE(189867)), NM(104), SITE(189868))) ? listed({TX(16721)}) : listed({glue({TX(16722), get(get(r4_115884, NM(147), SITE(189865)), NM(1075), SITE(189866)), TX(16723)})}));
if (less(km_115885, Value(2.0), 3)) {
(void)({ const Value t282570 = l_115887; ({ const Value t282571[] = {TX(16724)}; invoke(t282570, NM(2), SITE(189869), t282571, uint32_t(1)); }); });
}
return glue({TX(2944), ({ const Value t282572 = G.U_21; ({ const Value t282573[] = {TX(3062), Value(left_115886), Value(1.0)}; invoke(t282572, NM(103), SITE(189870), t282573, uint32_t(3)); }); }), TX(16725), ({ const Value t282574 = l_115887; ({ const Value t282575[] = {TX(67)}; invoke(t282574, NM(17), SITE(189871), t282575, uint32_t(1)); }); }), TX(16726)});
}
// function 177232
Value w21103(const Call& c) { (void)c;   const Value c2_116229 = c.fn->held_()[0];  Value p_116236 = c[0]; 
return ({ const Value t283535 = p_116236; ({ const Value t283536[] = {add(TX(16799), get(get(c2_116229, NM(103), SITE(190962)), NM(4359), SITE(190963))), Value(0.0), Value(0.0), Value((11.0 / num(get(get(c2_116229, NM(789), SITE(190964)), NM(152), SITE(190965))))), TX(4220)}; invoke(t283535, NM(174), SITE(190966), t283536, uint32_t(5)); }); });
}
// end 177408
Value w21143(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gone2_116321 = c[0]; 
(void)({ const Value t283713 = get(self, NM(152), SITE(191156)); ({ const Value t283714[] = {listed({get(self, NM(174), SITE(191157)), get(self, NM(7), SITE(191158)), TX(500), made(SHAPE(2927), {get(self, NM(370), SITE(191159)), gone2_116321})})}; invoke(t283713, NM(2), SITE(191160), t283714, uint32_t(1)); }); });
return self;
}
// PLACES 178680
Value w21377(const Call& c) { Globals& G = *now_; (void)c;      
return G.PLACES7_6133;
}
// function 179877
Value w21499(const Call& c) { (void)c;   const Value c2_117059 = c.fn->held_()[0];  Value p_117060 = c[0]; 
(void)({ const Value t285707 = p_117060; ({ const Value t285708[] = {Value(0.0), Value(0.0), Value(0.14), Value(0.05), TX(17079), Value(1.0), Value(0.02)}; invoke(t285707, NM(61), SITE(192582), t285708, uint32_t(7)); }); });
(void)({ const Value t285709 = p_117060; ({ const Value t285710[] = {Value(0.07), Value(0.0), Value(0.008), ((Jmod(num(get(c2_117059, NM(174), SITE(192583))), 8.0) < 0.14) ? TX(6563) : TX(17080)), Value(0.0)}; invoke(t285709, NM(171), SITE(192584), t285710, uint32_t(5)); }); });
return undefined;
}
// function 182348
Value w21782(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117808 = c[0]; 
const Value t287501 = c2_117808; needObject(t287501); Value P15_117809 = get(t287501, NM(876), SITE(193784)); Value a2_117810 = get(P15_117809, NM(715), SITE(193785)); Value h4_117811 = ({ const Value t287502[] = {TX(3158), a2_117810}; construct(G.Way2_6036, t287502, uint32_t(2)); });
(void)({ const Value t287505 = ({ const Value t287503 = h4_117811; ({ const Value t287504[] = {add(a2_117810, Value(0.5)), Value(1.0), made(SHAPE(181), {TX(1077)})}; invoke(t287503, NM(1127), SITE(193786), t287504, uint32_t(3)); }); }); ({ const Value t287506[] = {Value((-1.0))}; invoke(t287505, NM(169), SITE(193787), t287506, uint32_t(1)); }); });
Value t0_117812 = get(h4_117811, NM(174), SITE(193788));
(void)({ const Value t287513 = ({ const Value t287511 = ({ const Value t287509 = ({ const Value t287507 = h4_117811; ({ const Value t287508[] = {TX(617), Value(4.4), made(SHAPE(181), {TX(1077)})}; invoke(t287507, NM(1131), SITE(193789), t287508, uint32_t(3)); }); }); ({ const Value t287510[] = {TX(1209), Value(2.0)}; invoke(t287509, NM(1131), SITE(193790), t287510, uint32_t(2)); }); }); ({ const Value t287512[] = {a2_117810}; invoke(t287511, NM(1127), SITE(193791), t287512, uint32_t(1)); }); }); invoke(t287513, NM(101), SITE(193792), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(h4_117811, NM(174), SITE(193793)), listed({listed({Value(5.4), TX(3158), TX(17246)})}), ({ const Value t287514 = listed({Value(1.57), Value(3.67)}); ({ const Value t287515[] = {Value(function(w21783, "", 1, {t0_117812}, 2))}; invoke(t287514, NM(16), SITE(193794), t287515, uint32_t(1)); }); }), Value(function(w21784, "at", 1, {h4_117811, a2_117810, P15_117809}, 2))});
}
// function 182387
Value w21793(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117839 = c[0]; 
const Value t287567 = c2_117839; needObject(t287567); Value P15_117840 = get(t287567, NM(876), SITE(193836)); Value w_117841 = ({ const Value t287568[] = {TX(3158), Value((num(get(P15_117840, NM(12), SITE(193837))) - 0.4)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t287568, uint32_t(3)); }); double a2_117842 = (num(get(P15_117840, NM(186), SITE(193838))) - 0.5); Value h4_117843 = ({ const Value t287569[] = {TX(3160), get(P15_117840, NM(715), SITE(193839))}; construct(G.Way2_6036, t287569, uint32_t(2)); }); Value k_117844 = ({ const Value t287570[] = {TX(1399), Value((num(get(P15_117840, NM(12), SITE(193840))) - 0.4)), made(SHAPE(1078), {Value(9.5), Value(1.0), made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t287570, uint32_t(3)); });
(void)({ const Value t287573 = ({ const Value t287571 = w_117841; ({ const Value t287572[] = {Value(a2_117842), Value(0.95)}; invoke(t287571, NM(1127), SITE(193841), t287572, uint32_t(2)); }); }); ({ const Value t287574[] = {Value(1.0)}; invoke(t287573, NM(169), SITE(193842), t287574, uint32_t(1)); }); });
Value t0_117845 = get(w_117841, NM(174), SITE(193843));
(void)({ const Value t287579 = ({ const Value t287577 = ({ const Value t287575 = w_117841; ({ const Value t287576[] = {TX(1121), Value(2.6), made(SHAPE(184), {TX(1074), TX(4165)})}; invoke(t287575, NM(1131), SITE(193844), t287576, uint32_t(3)); }); }); ({ const Value t287578[] = {Value((num(get(P15_117840, NM(12), SITE(193845))) - 0.5)), Value(1.05)}; invoke(t287577, NM(1127), SITE(193846), t287578, uint32_t(2)); }); }); ({ const Value t287580[] = {Value(1.0)}; invoke(t287579, NM(101), SITE(193847), t287580, uint32_t(1)); }); });
Value n0_117846 = add(t0_117845, Value(2.6));
(void)({ const double t287582 = ({ Value t287581 = get(k_117844, NM(174), SITE(193848)); Jmax(num(t287581), num(add(get(w_117841, NM(174), SITE(193849)), Value(0.3)))); }); set(k_117844, NM(174), Value(t287582), SITE(193850)); t287582; });
(void)({ Value t287584 = get(k_117844, NM(152), SITE(193852)); ({ const Value t287583 = listed({Value(0.0), Value((num(get(P15_117840, NM(12), SITE(193851))) - 0.4)), TX(500), made(SHAPE(1059), {Value(1.0)})}); put(t287584, Value(0.0), t287583); t287583; }); });
(void)({ const Value t287589 = ({ const Value t287587 = ({ const Value t287585 = k_117844; ({ const Value t287586[] = {Value(a2_117842), Value(0.62), made(SHAPE(181), {TX(1077)})}; invoke(t287585, NM(1127), SITE(193853), t287586, uint32_t(3)); }); }); ({ const Value t287588[] = {Value((num(get(P15_117840, NM(12), SITE(193854))) - 0.5)), Value(1.3), made(SHAPE(181), {TX(1077)})}; invoke(t287587, NM(1127), SITE(193855), t287588, uint32_t(3)); }); }); ({ const Value t287590[] = {Value(1.0)}; invoke(t287589, NM(101), SITE(193856), t287590, uint32_t(1)); }); });
(void)({ const Value t287601 = ({ const Value t287599 = ({ const Value t287597 = ({ const Value t287595 = ({ const Value t287593 = ({ const Value t287591 = h4_117843; ({ const Value t287592[] = {Value((num(t0_117845) - 0.6))}; invoke(t287591, NM(1142), SITE(193857), t287592, uint32_t(1)); }); }); ({ const Value t287594[] = {Value((-1.0))}; invoke(t287593, NM(169), SITE(193858), t287594, uint32_t(1)); }); }); ({ const Value t287596[] = {TX(1209), Value(3.4)}; invoke(t287595, NM(1131), SITE(193859), t287596, uint32_t(2)); }); }); ({ const Value t287598[] = {TX(925), Value(1.6)}; invoke(t287597, NM(1131), SITE(193860), t287598, uint32_t(2)); }); }); ({ const Value t287600[] = {TX(1396), Value(2.0)}; invoke(t287599, NM(1131), SITE(193861), t287600, uint32_t(2)); }); }); invoke(t287601, NM(101), SITE(193862), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {Value(({ Value t287602 = get(k_117844, NM(174), SITE(193863)); Jmax(num(t287602), num(get(h4_117843, NM(174), SITE(193864)))); })), listed({listed({add(t0_117845, Value(0.5)), TX(3160), TX(17251)})}), Value(array()), Value(function(w21794, "at", 1, {w_117841, k_117844, t0_117845, Value(a2_117842), P15_117840, h4_117843}, 0))});
}
// function 182526
Value w21833(const Call& c) { (void)c;     Value p2_117966 = c[0]; 
(void)({ const Value t287931 = p2_117966; ({ const Value t287932[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1938), Value(1.0), Value(0.02)}; invoke(t287931, NM(61), SITE(194118), t287932, uint32_t(7)); }); });
(void)({ const Value t287933 = p2_117966; ({ const Value t287934[] = {listed({listed({Value((-0.07)), Value(0.03)}), listed({Value((-0.17)), Value(0.15)})}), TX(1938), Value(0.02)}; invoke(t287933, NM(570), SITE(194119), t287934, uint32_t(3)); }); });
return undefined;
}
// up6 182548
double f21837(Value t_117984, double b_117977, double UP3_117978, Value t3_117981, double DOWN4_117982) { Globals& G = *now_; 
return ({ double t287968 = (0.62 * num(({ const Value t287966[] = {Value(((num(t_117984) - b_117977) / UP3_117978))}; call(G.clamp52_6276, undefined, t287966, uint32_t(1)); }))); (t287968 * (1.0 - num(({ const Value t287967[] = {t_117984, add(t3_117981, Value(0.05)), add(t3_117981, Value(DOWN4_117982))}; call(G.S40_6280, undefined, t287967, uint32_t(3)); })))); });
}
// function 182567
Value w21847(const Call& c) { (void)c;      
return Value(1.0);
}
// has 182746
Value w21881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118046 = c[0]; 
Value c2_118047 = ({ Value t288112; t288112 = element(({ const Value t288113 = get(self, NM(16), SITE(194287)); if (t288113.none()) goto L288111; get(t288113, NM(3979), SITE(194288)); }), id_118046); L288111: t288112; });
return Value((!!truthy(c2_118047) && !!truthy(({ Value t288115 = get(self, NM(4396), SITE(194289)); element(t288115, ({ const Value t288114 = element(c2_118047, 5.0); truthy(t288114) ? t288114 : Value(0.0); })); }))));
}
// function 183749
Value w22011(const Call& c) { (void)c;   const Value G22_118401 = c.fn->held_()[0]; const double up6_118409 = num(c.fn->held_()[1]);  Value p2_118451 = c[0]; 
return ({ const Value t289776 = p2_118451; ({ const Value t289777[] = {get(G22_118401, NM(2134), SITE(195888)), Value(0.0), Value(function(w22012, "", 1, {Value(up6_118409), G22_118401}, 2))}; invoke(t289776, NM(664), SITE(195889), t289777, uint32_t(3)); }); });
}
// function 184029
Value w22073(const Call& c) { (void)c;   const Value next3_118608 = c.fn->held_()[0];  Value c3_118619 = c[0]; 
return Value((!truthy(get(c3_118619, NM(2167), SITE(196342))) && !truthy(({ const Value t290213 = get(next3_118608, NM(1508), SITE(196343)); ({ const Value t290214[] = {Value(function(w22074, "", 1, {c3_118619}, 2))}; invoke(t290213, NM(73), SITE(196344), t290214, uint32_t(1)); }); }))));
}
// tractor 184933
Value w22226(const Call& c) { Globals& G = *now_; (void)c;     Value p_119016 = c[0]; Value t291090 = c[1]; if (t291090.undef()) t291090 = Value(object()); Value o_119017 = t291090; 
Value red_119018 = ({ const Value t291091 = get(o_119017, NM(24), SITE(197056)); truthy(t291091) ? t291091 : TX(17415); }); Value cream_119019 = TX(17416);
(void)({ const Value t291092 = p_119016; ({ const Value t291093[] = {listed({listed({Value(0.1), Value(0.55)}), listed({Value(2.2), Value(0.55)}), listed({Value(2.25), Value(0.8)}), listed({Value(0.1), Value(0.85)})}), TX(5939)}; invoke(t291092, NM(124), SITE(197057), t291093, uint32_t(2)); }); });
(void)({ const Value t291094 = p_119016; ({ const Value t291095[] = {TX(17417), red_119018}; invoke(t291094, NM(550), SITE(197058), t291095, uint32_t(2)); }); });
(void)({ const Value t291096 = p_119016; ({ const Value t291097[] = {TX(17418), TX(4833)}; invoke(t291096, NM(550), SITE(197059), t291097, uint32_t(2)); }); });
for (Walk t291098(listed({Value(0.86), Value(0.97), Value(1.08)})); t291098.next();) { Value y_119026 = t291098.now();
(void)({ const Value t291099 = p_119016; ({ const Value t291100[] = {listed({listed({Value(1.1), y_119026}), listed({Value(2.05), y_119026})}), TX(17419), Value(0.03)}; invoke(t291099, NM(117), SITE(197060), t291100, uint32_t(3)); }); });
}
(void)({ const Value t291101 = p_119016; ({ const Value t291102[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(1.98)})}), TX(5939), Value(0.07)}; invoke(t291101, NM(570), SITE(197061), t291102, uint32_t(3)); }); });
(void)({ const Value t291103 = p_119016; ({ const Value t291104[] = {listed({listed({Value(0.62), Value(1.3)}), listed({Value(0.36), Value(1.62)})}), TX(4833), Value(0.04)}; invoke(t291103, NM(570), SITE(197062), t291104, uint32_t(3)); }); });
(void)({ const Value t291105 = p_119016; ({ const Value t291106[] = {listed({listed({Value(0.22), Value(1.5)}), listed({Value(0.5), Value(1.74)})}), G.INK17_6391, Value(0.05)}; invoke(t291105, NM(117), SITE(197063), t291106, uint32_t(3)); }); });
(void)({ const Value t291107 = p_119016; ({ const Value t291108[] = {TX(17420), TX(4833)}; invoke(t291107, NM(550), SITE(197064), t291108, uint32_t(2)); }); });
(void)({ const Value t291109 = p_119016; ({ const Value t291110[] = {listed({listed({Value((-0.38)), Value(1.2)}), listed({Value((-0.44)), Value(1.5)})}), TX(4833), Value(0.06)}; invoke(t291109, NM(117), SITE(197065), t291110, uint32_t(3)); }); });
(void)f22227(0.0, 0.72, 16.0, p_119016, cream_119019, red_119018, o_119017);
(void)f22227(2.05, 0.4, 12.0, p_119016, cream_119019, red_119018, o_119017);
(void)({ const Value t291111 = p_119016; ({ const Value t291112[] = {TX(17421), red_119018}; invoke(t291111, NM(550), SITE(197066), t291112, uint32_t(2)); }); });
(void)({ const Value t291113 = p_119016; ({ const Value t291114[] = {Value(2.5), Value(1.2), Value(0.09), TX(17422)}; invoke(t291113, NM(171), SITE(197067), t291114, uint32_t(4)); }); });
return undefined;
}
// function 185382
Value w22285(const Call& c) { Globals& G = *now_; (void)c;   const double H7_119291 = num(c.fn->held_()[0]);  Value p2_119312 = c[0]; 
(void)({ const Value t291781 = p2_119312; ({ const Value t291782[] = {Value((H7_119291 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(17523), G.INK17_6391, Value(0.0), Value(0.02)}; invoke(t291781, NM(61), SITE(197394), t291782, uint32_t(8)); }); });
(void)({ const Value t291783 = p2_119312; ({ const Value t291784[] = {listed({listed({Value((H7_119291 + 1.05)), Value(1.5)}), listed({Value((H7_119291 + 1.05)), Value(2.22)})}), TX(17524), Value(0.045)}; invoke(t291783, NM(117), SITE(197395), t291784, uint32_t(3)); }); });
(void)({ const Value t291785 = p2_119312; ({ const Value t291786[] = {glue({TX(89), Value((H7_119291 + 0.46)), TX(17525), Value((H7_119291 + 0.47)), TX(17526), Value((H7_119291 + 0.68)), TX(17527), Value((H7_119291 + 0.89)), TX(17526), Value((H7_119291 + 0.9)), TX(17528)}), TX(17529), Value(0.0)}; invoke(t291785, NM(550), SITE(197396), t291786, uint32_t(3)); }); });
(void)({ const Value t291787 = p2_119312; ({ const Value t291788[] = {Value((H7_119291 + 0.68)), Value(1.89), Value(0.1), TX(17529), Value(0.0)}; invoke(t291787, NM(171), SITE(197397), t291788, uint32_t(5)); }); });
return undefined;
}
// over 185554
Value w22302(const Call& c) { Globals& G = *now_; (void)c;     Value p_119387 = c[0]; Value c2_119388 = c[1]; 
(void)({ const Value t292058 = ({ Arr* t292057 = array(1); spread(t292057, TX(17588)); Value{t292057}; }); ({ const Value t292059[] = {Value(function(w22303, "", 2, {c2_119388, p_119387}, 2))}; invoke(t292058, NM(21), SITE(197581), t292059, uint32_t(1)); }); });
Value G22_119389 = ({ const Value t292060 = G.bank6_6441; ({ const Value t292061[] = {c2_119388}; invoke(t292060, NM(292), SITE(197582), t292061, uint32_t(1)); }); });
if (less(G22_119389, Value(0.01), 1)) {
(void)({ const Value t292062 = p_119387; ({ const Value t292063[] = {Value((0.5 * num(G22_119389))), Value(function(w22305, "", 1, {}, 2))}; invoke(t292062, NM(1191), SITE(197583), t292063, uint32_t(2)); }); });
}
for (Walk t292064(listed({Value((-5.25)), Value(4.98)})); t292064.next();) { Value a2_119398 = t292064.now();
{
(void)({ const Value t292065 = p_119387; ({ const Value t292066[] = {listed({listed({Value((num(a2_119398) - 0.2)), Value(3.95)}), listed({Value((num(a2_119398) - 0.14)), Value(4.36)}), listed({add(a2_119398, Value(0.14)), Value(4.36)}), listed({add(a2_119398, Value(0.2)), Value(3.95)})}), TX(17589), Value(0.0)}; invoke(t292065, NM(124), SITE(197584), t292066, uint32_t(3)); }); });
(void)({ const Value t292067 = p_119387; ({ const Value t292068[] = {a2_119398, Value(4.15), Value(1.3), G.WARM27_6400, Value(0.5)}; invoke(t292067, NM(524), SITE(197585), t292068, uint32_t(5)); }); });
}
}
Value w_119390 = (({ Value t292071 = get(c2_119388, NM(174), SITE(197587)); less(t292071, Value(G.COME_6434), 1); }) ? ({ const Value t292069 = G.bank6_6441; ({ const Value t292070[] = {c2_119388}; invoke(t292069, NM(474), SITE(197586), t292070, uint32_t(1)); }); }) : null);
if (truthy(({ Value t292073; t292073 = ({ const Value t292074 = w_119390; if (t292074.none()) goto L292072; get(t292074, NM(446), SITE(197588)); }); L292072: t292073; }))) {
(void)({ const Value t292075 = p_119387; ({ const Value t292076[] = {get(w_119390, NM(477), SITE(197589)), Value((-0.42)), Value(function(w22306, "", 1, {}, 2))}; invoke(t292075, NM(664), SITE(197590), t292076, uint32_t(3)); }); });
}
return undefined;
}
// constructor 185646
Value w22321(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_119438 = c[0]; Value take3_119439 = c[1]; 
(void)({ const Value t292143 = app_119438; set(self, NM(3851), t292143, SITE(197622)); t292143; });
(void)({ const Value t292144 = take3_119439; set(self, NM(304), t292144, SITE(197623)); t292144; });
(void)({ const double t292145 = 40.0; set(self, NM(790), Value(t292145), SITE(197624)); t292145; });
(void)({ const Value t292146 = null; set(self, NM(220), t292146, SITE(197625)); t292146; });
(void)({ const double t292147 = 0.0; set(self, NM(174), Value(t292147), SITE(197626)); t292147; });
(void)({ const Value t292148 = null; set(self, NM(1286), t292148, SITE(197627)); t292148; });
(void)({ const Value t292149 = Value(object()); set(self, NM(3994), t292149, SITE(197628)); t292149; });
(void)({ const Value t292150 = made(SHAPE(3059), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1456), t292150, SITE(197629)); t292150; });
(void)({ const Value t292151 = made(SHAPE(3060), {TX(17590), null, Value(1.0)}); set(self, NM(446), t292151, SITE(197630)); t292151; });
Value b_119440 = ({ const Value t292154 = ({ const Value t292152 = global(NM(5), SITE(197631)); ({ const Value t292153[] = {TX(17402)}; invoke(t292152, NM(41), SITE(197632), t292153, uint32_t(1)); }); }); set(self, NM(476), t292154, SITE(197633)); t292154; });
(void)({ const Value t292155 = TX(17591); set(b_119440, NM(2555), t292155, SITE(197634)); t292155; });
(void)({ const Value t292156 = b_119440; ({ const Value t292157[] = {TX(64), TX(17592)}; invoke(t292156, NM(106), SITE(197635), t292157, uint32_t(2)); }); });
(void)({ const Value t292158 = TX(17593); set(b_119440, NM(108), t292158, SITE(197636)); t292158; });
(void)({ const Value t292161 = ({ const Value t292159 = b_119440; ({ const Value t292160[] = {TX(19)}; invoke(t292159, NM(2575), SITE(197637), t292160, uint32_t(1)); }); }); set(self, NM(186), t292161, SITE(197638)); t292161; });
(void)({ const Value t292164 = ({ const Value t292162 = get(self, NM(186), SITE(197639)); ({ const Value t292163[] = {TX(20), made(SHAPE(2767), {Value(true)})}; invoke(t292162, NM(43), SITE(197640), t292163, uint32_t(2)); }); }); set(self, NM(7), t292164, SITE(197641)); t292164; });
(void)({ const Value t292167 = ({ const Value t292165 = b_119440; ({ const Value t292166[] = {TX(3004)}; invoke(t292165, NM(2575), SITE(197642), t292166, uint32_t(1)); }); }); set(self, NM(2308), t292167, SITE(197643)); t292167; });
(void)({ const Value t292168 = Value(object()); set(self, NM(4423), t292168, SITE(197644)); t292168; });
for (Walk t292169(listed({TX(3345), TX(3343), TX(3344)})); t292169.next();) { Value id_119441 = t292169.now();
{
Value q2_119442 = ({ Value t292173 = get(self, NM(4423), SITE(197647)); ({ const Value t292172 = ({ const Value t292170 = global(NM(5), SITE(197645)); ({ const Value t292171[] = {TX(14143)}; invoke(t292170, NM(41), SITE(197646), t292171, uint32_t(1)); }); }); put(t292173, id_119441, t292172); t292172; }); });
(void)({ const Value t292174 = TX(14143); set(q2_119442, NM(199), t292174, SITE(197648)); t292174; });
(void)({ const Value t292175 = id_119441; set(get(q2_119442, NM(105), SITE(197649)), NM(1285), t292175, SITE(197650)); t292175; });
(void)({ const Value t292176 = q2_119442; ({ const Value t292177[] = {TX(5170), TX(17594)}; invoke(t292176, NM(106), SITE(197651), t292177, uint32_t(2)); }); });
(void)({ const Value t292178 = b_119440; ({ const Value t292179[] = {q2_119442}; invoke(t292178, NM(2554), SITE(197652), t292179, uint32_t(1)); }); });
}
}
(void)({ const Value t292182 = ({ const Value t292180 = global(NM(5), SITE(197653)); ({ const Value t292181[] = {TX(2592)}; invoke(t292180, NM(41), SITE(197654), t292181, uint32_t(1)); }); }); set(self, NM(2323), t292182, SITE(197655)); t292182; });
(void)({ const Value t292183 = get(self, NM(2323), SITE(197656)); ({ const Value t292184[] = {TX(17595), TX(17596)}; invoke(t292183, NM(106), SITE(197657), t292184, uint32_t(2)); }); });
(void)({ const Value t292185 = b_119440; ({ const Value t292186[] = {get(self, NM(2323), SITE(197658))}; invoke(t292185, NM(2554), SITE(197659), t292186, uint32_t(1)); }); });
(void)({ const Value t292187 = b_119440; ({ const Value t292188[] = {TX(4713), Value(function(w22322, "", 1, {self}, 2))}; invoke(t292187, NM(2561), SITE(197660), t292188, uint32_t(2)); }); });
(void)({ Value t292190; t292190 = ({ const Value t292192 = ({ const Value t292191 = get(global(NM(421), SITE(197661)), NM(5), SITE(197662)); if (t292191.none()) goto L292189; get(t292191, NM(4424), SITE(197663)); }); if (t292192.none()) goto L292189; const Value t292193 = get(t292192, NM(2561), SITE(197664)); if (t292193.none()) goto L292189; ({ const Value t292194[] = {TX(17325), Value(function(w22323, "", 0, {self}, 2))}; call(t292193, t292192, t292194, uint32_t(2)); }); }); L292189: t292190; });
return self;
}
// show 185747
Value w22331(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_119451 = c[0]; 
Value s2_119452 = get(self, NM(446), SITE(197749));
if (equal(get(s2_119452, NM(1136), SITE(197750)), p_119451)) {
return undefined;
}
(void)({ const Value t292276 = (less(get(s2_119452, NM(829), SITE(197753)), Value(0.5), 1) ? get(s2_119452, NM(1136), SITE(197751)) : get(s2_119452, NM(456), SITE(197752))); set(s2_119452, NM(456), t292276, SITE(197754)); t292276; });
(void)({ const Value t292277 = get(self, NM(4432), SITE(197755)); set(s2_119452, NM(4433), t292277, SITE(197756)); t292277; });
(void)({ const Value t292278 = p_119451; set(s2_119452, NM(1136), t292278, SITE(197757)); t292278; });
(void)({ const double t292279 = (truthy(get(self, NM(780), SITE(197758))) ? 1.0 : 0.0); set(s2_119452, NM(829), Value(t292279), SITE(197759)); t292279; });
(void)({ const Value t292280 = null; set(self, NM(4432), t292280, SITE(197760)); t292280; });
return undefined;
}
// function 186392
Value w22389(const Call& c) { Globals& G = *now_; (void)c;   const Value e_119817 = c.fn->held_()[0];  Value p2_119819 = c[0]; 
return ({ const Value t293299[] = {p2_119819, made(SHAPE(3069), {Value(less(e_119817, Value(0.008), 0)), (less(e_119817, Value(0.008), 0) ? TX(17676) : TX(17415))})}; call(G.tractor_6411, undefined, t293299, uint32_t(2)); });
}
// function 186828
Value w22463(const Call& c) { Globals& G = *now_; (void)c;   const Value w_120054 = c.fn->held_()[0]; const Value h4_120055 = c.fn->held_()[1]; const Value c2_120056 = c.fn->held_()[2]; const Value e_120057 = c.fn->held_()[3];  Value p3_120058 = c[0]; 
(void)({ const Value t293852 = p3_120058; ({ const Value t293853[] = {Value(0.0), Value((num(w_120054) * 1.4)), Value(0.45), Value(0.007)}; invoke(t293852, NM(239), SITE(199118), t293853, uint32_t(4)); }); });
(void)({ const Value t293854 = p3_120058; ({ const Value t293855[] = {Value((-num(w_120054))), Value(0.0), Value((2.0 * num(w_120054))), h4_120055, ({ const Value t293856 = p3_120058; ({ const Value t293857[] = {Value((-num(w_120054))), Value(0.0), w_120054, Value(0.0), listed({Value(0.0), TX(17741)}), listed({Value(0.35), c2_120056}), listed({Value(1.0), TX(17742)})}; invoke(t293856, NM(127), SITE(199119), t293857, uint32_t(7)); }); }), Value(1.0), Value(0.006), Value(0.0018)}; invoke(t293854, NM(61), SITE(199120), t293855, uint32_t(8)); }); });
(void)({ const Value t293858 = p3_120058; ({ const Value t293859[] = {Value(((-num(w_120054)) - 0.002)), Value((num(h4_120055) - 0.004)), Value(((2.0 * num(w_120054)) + 0.004)), Value(0.016), ({ const Value t293860 = p3_120058; ({ const Value t293861[] = {Value((-num(w_120054))), Value(0.0), w_120054, Value(0.0), listed({Value(0.0), TX(17743)}), listed({Value(0.35), e_120057}), listed({Value(1.0), TX(17744)})}; invoke(t293860, NM(127), SITE(199121), t293861, uint32_t(7)); }); }), Value(1.0), Value(0.004), Value(0.0016)}; invoke(t293858, NM(61), SITE(199122), t293859, uint32_t(8)); }); });
(void)({ const Value t293862 = p3_120058; ({ const Value t293863[] = {Value(0.0), add(h4_120055, Value(0.018)), Value(0.008), e_120057, G.INK19_6473, Value(0.0014)}; invoke(t293862, NM(171), SITE(199123), t293863, uint32_t(6)); }); });
(void)({ const Value t293864 = p3_120058; ({ const Value t293865[] = {Value(((-num(w_120054)) + 0.001)), Value(0.012), Value(((2.0 * num(w_120054)) - 0.002)), Value(0.006), e_120057, Value(0.0)}; invoke(t293864, NM(61), SITE(199124), t293865, uint32_t(6)); }); });
return undefined;
}
// planks3 187537
Value w22560(const Call& c) { Globals& G = *now_; (void)c;     Value p_120501 = c[0]; Value a2_120502 = c[1]; Value w_120503 = c[2]; Value h4_120504 = c[3]; Value c2_120505 = c[4]; Value t294887 = c[5]; if (t294887.undef()) t294887 = Value(0.24); Value n3_120506 = t294887; Value t294888 = c[6]; if (t294888.undef()) t294888 = Value(0.0); Value b_120507 = t294888; 
{ Value q2_120508 = a2_120502;
for (; ({ Value t294890 = q2_120508; less(t294890, Value((num(add(a2_120502, w_120503)) - 0.01)), 0); }); (void)(q2_120508 = add(q2_120508, n3_120506))) {
{
(void)({ const Value t294891 = p_120501; ({ const Value t294892[] = {q2_120508, b_120507, Value(Jmin(num(n3_120506), ({ Value t294893 = add(a2_120502, w_120503); (num(t294893) - num(q2_120508)); }))), h4_120504, c2_120505, Value(0.0)}; invoke(t294891, NM(61), SITE(199736), t294892, uint32_t(6)); }); });
if (less(({ const Value t294894[] = {Value(double(i32((num(q2_120508) * 9.0)) | i32(0.0))), Value(4.0)}; call(G.hash_268, undefined, t294894, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t294895 = p_120501; ({ const Value t294896[] = {q2_120508, b_120507, Value(Jmin(num(n3_120506), ({ Value t294897 = add(a2_120502, w_120503); (num(t294897) - num(q2_120508)); }))), h4_120504, TX(5644), Value(0.0)}; invoke(t294895, NM(61), SITE(199737), t294896, uint32_t(6)); }); });
}
(void)({ const Value t294898 = p_120501; ({ const Value t294899[] = {listed({listed({q2_120508, b_120507}), listed({q2_120508, add(b_120507, h4_120504)})}), TX(4078), Value(0.012)}; invoke(t294898, NM(117), SITE(199738), t294899, uint32_t(3)); }); });
}
} }
(void)({ const Value t294900 = p_120501; ({ const Value t294901[] = {a2_120502, b_120507, w_120503, h4_120504, Value(0.0), G.INK21_6520}; invoke(t294900, NM(61), SITE(199739), t294901, uint32_t(6)); }); });
return undefined;
}
// sheeted 187564
Value w22564(const Call& c) { Globals& G = *now_; (void)c;     Value me_120529 = c[0]; Value q2_120530 = c[1]; Value k_120531 = c[2]; 
Value key7_120532 = add(add(TX(17866), get(q2_120530, NM(495), SITE(199747))), k_120531);
if (truthy(element(me_120529, key7_120532))) {
return element(me_120529, key7_120532);
}
double w_120533 = std::ceil((num(add(({ const Value t294929[] = {q2_120530}; call(G.long3_6532, undefined, t294929, uint32_t(1)); }), Value(0.6))) * num(k_120531))); double h4_120534 = std::ceil((2.4 * num(k_120531))); Value c2_120535 = ({ const Value t294930 = global(NM(50), SITE(199748)); ({ const Value t294931[] = {({ const Value t294932 = global(NM(5), SITE(199749)); ({ const Value t294933[] = {TX(19)}; invoke(t294932, NM(41), SITE(199750), t294933, uint32_t(1)); }); }), made(SHAPE(726), {Value(w_120533), Value(h4_120534)})}; invoke(t294930, NM(55), SITE(199751), t294931, uint32_t(2)); }); }); Value x_120536 = ({ const Value t294934 = c2_120535; ({ const Value t294935[] = {TX(20)}; invoke(t294934, NM(43), SITE(199752), t294935, uint32_t(1)); }); }); Value p_120537 = ({ const Value t294936[] = {x_120536, k_120531}; construct(G.Pen8_6518, t294936, uint32_t(2)); });

(void)f22565(p_120537, w_120533, h4_120534, k_120531, q2_120530);
(void)({ const Value t294937 = TX(8167); set(x_120536, NM(517), t294937, SITE(199753)); t294937; });
(void)({ const Value t294938 = TX(17867); set(x_120536, NM(27), t294938, SITE(199754)); t294938; });
(void)({ const Value t294939 = x_120536; ({ const Value t294940[] = {Value(0.0), Value(0.0), Value(w_120533), Value(h4_120534)}; invoke(t294939, NM(46), SITE(199755), t294940, uint32_t(4)); }); });
(void)({ const Value t294941 = TX(533); set(x_120536, NM(517), t294941, SITE(199756)); t294941; });
Value g_120539 = ({ const Value t294942 = x_120536; ({ const Value t294943[] = {Value(0.0), Value((h4_120534 * 0.2)), Value(0.0), Value(h4_120534)}; invoke(t294942, NM(301), SITE(199757), t294943, uint32_t(4)); }); });
(void)({ const Value t294944 = g_120539; ({ const Value t294945[] = {Value(0.0), TX(17868)}; invoke(t294944, NM(45), SITE(199758), t294945, uint32_t(2)); }); });
(void)({ const Value t294946 = g_120539; ({ const Value t294947[] = {Value(0.5), TX(17869)}; invoke(t294946, NM(45), SITE(199759), t294947, uint32_t(2)); }); });
(void)({ const Value t294948 = g_120539; ({ const Value t294949[] = {Value(1.0), TX(17870)}; invoke(t294948, NM(45), SITE(199760), t294949, uint32_t(2)); }); });
(void)({ const Value t294950 = g_120539; set(x_120536, NM(27), t294950, SITE(199761)); t294950; });
(void)({ const Value t294951 = x_120536; ({ const Value t294952[] = {Value(0.0), Value(0.0), Value(w_120533), Value(h4_120534)}; invoke(t294951, NM(46), SITE(199762), t294952, uint32_t(4)); }); });
(void)({ const Value t294953 = p_120537; ({ const Value t294954[] = {Value(0.0), Value(h4_120534), Value(function(w22567, "", 1, {Value(w_120533), k_120531}, 2))}; invoke(t294953, NM(81), SITE(199763), t294954, uint32_t(3)); }); });
(void)({ const Value t294955 = TX(524); set(x_120536, NM(517), t294955, SITE(199764)); t294955; });
Value o_120540 = ({ const Value t294956 = global(NM(50), SITE(199765)); ({ const Value t294957[] = {({ const Value t294958 = global(NM(5), SITE(199766)); ({ const Value t294959[] = {TX(19)}; invoke(t294958, NM(41), SITE(199767), t294959, uint32_t(1)); }); }), made(SHAPE(726), {Value(w_120533), Value(h4_120534)})}; invoke(t294956, NM(55), SITE(199768), t294957, uint32_t(2)); }); }); Value y_120541 = ({ const Value t294960 = o_120540; ({ const Value t294961[] = {TX(20)}; invoke(t294960, NM(43), SITE(199769), t294961, uint32_t(1)); }); });
{ double i_120548 = 0.0;
for (; (i_120548 < 12.0); (i_120548 = (i_120548 + 1.0))) {
(void)({ const Value t294963 = y_120541; ({ const Value t294964[] = {c2_120535, Value((std::cos((({ double t294965 = i_120548; (t294965 * num(G.TAU87_6519)); }) / 12.0)) * 1.7)), Value((std::sin((({ double t294966 = i_120548; (t294966 * num(G.TAU87_6519)); }) / 12.0)) * 1.7))}; invoke(t294963, NM(47), SITE(199770), t294964, uint32_t(3)); }); });
} }
(void)({ const Value t294967 = TX(8167); set(y_120541, NM(517), t294967, SITE(199771)); t294967; });
(void)({ const Value t294968 = G.INK21_6520; set(y_120541, NM(27), t294968, SITE(199772)); t294968; });
(void)({ const Value t294969 = y_120541; ({ const Value t294970[] = {Value(0.0), Value(0.0), Value(w_120533), Value(h4_120534)}; invoke(t294969, NM(46), SITE(199773), t294970, uint32_t(4)); }); });
(void)({ const Value t294971 = TX(524); set(y_120541, NM(517), t294971, SITE(199774)); t294971; });
(void)({ const Value t294972 = y_120541; ({ const Value t294973[] = {c2_120535, Value(0.0), Value(0.0)}; invoke(t294972, NM(47), SITE(199775), t294973, uint32_t(3)); }); });
return ({ const Value t294974 = o_120540; put(me_120529, key7_120532, t294974); t294974; });
}
// live 188238
Value w22667(const Call& c) { (void)c;      
return Value(0.0);
}
// HALL4 189345
Value w22824(const Call& c) { (void)c;     Value kind3_121320 = c[0]; 
return made(SHAPE(1192), {Value(7.4), Value(0.5), listed({Value(158.0), Value(154.0), Value(148.0)}), listed({listed({Value(3.7), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(240.0), Value(212.0)}), Value(0.5)})}), listed({listed({Value(1.0), TX(4709), Value((-16.0)), Value(0.8), Value(0.4)})}), Value(function(w22825, "back", 4, {}, 2)), Value(function(w22828, "live", 3, {kind3_121320}, 2)), Value(function(w22829, "over", 1, {}, 2))});
}
// live 189842
Value w22910(const Call& c) { Globals& G = *now_; (void)c;     Value p_121520 = c[0]; Value t_121521 = c[1]; Value q3_121522 = c[2]; 
(void)({ const Value t297684 = q3_121522; ({ const Value t297685[] = {p_121520, t_121521, TX(3247), Value(1.65), made(SHAPE(635), {TX(499)})}; invoke(t297684, NM(2190), SITE(201000), t297685, uint32_t(5)); }); });
(void)({ const Value t297686 = p_121520; ({ const Value t297687[] = {Value(3.2), Value(0.0), Value(function(w22911, "", 1, {}, 2))}; invoke(t297686, NM(664), SITE(201001), t297687, uint32_t(3)); }); });
(void)({ const Value t297688[] = {p_121520, t_121521, Value(3.22), Value(0.86)}; call(G.steam3_6538, undefined, t297688, uint32_t(4)); });
(void)({ const Value t297689 = q3_121522; ({ const Value t297690[] = {p_121520, t_121521, TX(3051), Value(4.05), made(SHAPE(1579), {Value((-1.0)), TX(499)})}; invoke(t297689, NM(2190), SITE(201002), t297690, uint32_t(5)); }); });
Value a2_121523 = ({ const Value t297691 = q3_121522; ({ const Value t297692[] = {p_121520, t_121521, TX(15179), Value(6.7), made(SHAPE(3148), {Value((-1.0)), TX(18309), TX(18309), Value(9.4), Value(1.0)}), Value(0.32)}; invoke(t297691, NM(2190), SITE(201003), t297692, uint32_t(6)); }); });
if (!equal(a2_121523, null)) {
{
(void)({ const Value t297693 = p_121520; ({ const Value t297694[] = {a2_121523, Value(0.0), Value(function(w22913, "", 1, {}, 2))}; invoke(t297693, NM(664), SITE(201004), t297694, uint32_t(3)); }); });
}
}
return undefined;
}
// over 189890
Value w22918(const Call& c) { (void)c;     Value p_121542 = c[0]; 
return ({ const Value t297754 = p_121542; ({ const Value t297755[] = {Value(5.5), Value(2.1), Value(0.9), listed({Value(255.0), Value(80.0), Value(60.0)}), Value(0.22)}; invoke(t297754, NM(524), SITE(201029), t297755, uint32_t(5)); }); });
}
// live 190092
Value w22955(const Call& c) { Globals& G = *now_; (void)c;     Value p_121627 = c[0]; Value t_121628 = c[1]; Value q2_121629 = c[2]; 
(void)({ const Value t298013 = q2_121629; ({ const Value t298014[] = {p_121627, t_121628, TX(2649), Value(1.35), made(SHAPE(1194), {TX(1375), Value(1.0)})}; invoke(t298013, NM(2190), SITE(201134), t298014, uint32_t(5)); }); });
(void)({ const Value t298015 = q2_121629; ({ const Value t298016[] = {p_121627, t_121628, TX(3159), Value(3.65), made(SHAPE(1204), {Value((-1.0)), TX(1375), Value(1.0)})}; invoke(t298015, NM(2190), SITE(201135), t298016, uint32_t(5)); }); });
Value l_121630 = Value(array());
{ double i_121631 = 0.0;
for (; (i_121631 <= 12.0); (i_121631 = (i_121631 + 1.0))) {
{
double u_121632 = (i_121631 / 12.0);
(void)({ const Value t298018 = l_121630; ({ const Value t298019[] = {listed({({ const Value t298020[] = {Value(1.74), Value(3.26), Value(u_121632)}; call(G.mix38_6577, undefined, t298020, uint32_t(3)); }), Value((1.09 - ((((0.1 * 4.0) * u_121632) * (1.0 - u_121632)) * (1.0 + (0.1 * num(({ const Value t298021[] = {Value((num(t_121628) * 2.0))}; call(G.sin12_6578, undefined, t298021, uint32_t(1)); })))))))})}; invoke(t298018, NM(2), SITE(201136), t298019, uint32_t(1)); }); });
}
} }
(void)({ const Value t298022 = p_121627; ({ const Value t298023[] = {l_121630, G.INK22_6575, Value(0.03)}; invoke(t298022, NM(117), SITE(201137), t298023, uint32_t(3)); }); });
(void)({ const Value t298024 = p_121627; ({ const Value t298025[] = {l_121630, TX(4332), Value(0.018)}; invoke(t298024, NM(117), SITE(201138), t298025, uint32_t(3)); }); });
return undefined;
}
// salt 190184
Value w22968(const Call& c) { (void)c;      
return made(SHAPE(3174), {Value(7.4), Value(0.7), listed({Value(252.0), Value(246.0), Value(236.0)}), listed({listed({Value(1.0), TX(5030), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w22969, "back", 3, {}, 2)), Value(function(w22970, "live", 3, {}, 2))});
}
// over 190286
Value w22986(const Call& c) { (void)c;     Value p_121711 = c[0]; 
for (Walk t298278(listed({Value(2.6), Value(5.0)})); t298278.next();) { Value a2_121712 = t298278.now();
{
(void)({ const Value t298279 = p_121711; ({ const Value t298280[] = {listed({listed({a2_121712, Value(5.0)}), listed({a2_121712, Value(2.62)})}), TX(5932), Value(0.015)}; invoke(t298279, NM(117), SITE(201250), t298280, uint32_t(3)); }); });
(void)({ const Value t298281 = p_121711; ({ const Value t298282[] = {listed({listed({Value((num(a2_121712) - 0.25)), Value(2.48)}), listed({add(a2_121712, Value(0.25)), Value(2.48)}), listed({add(a2_121712, Value(0.11)), Value(2.66)}), listed({Value((num(a2_121712) - 0.11)), Value(2.66)})}), TX(17415)}; invoke(t298281, NM(124), SITE(201251), t298282, uint32_t(2)); }); });
(void)({ const Value t298283 = p_121711; ({ const Value t298284[] = {a2_121712, Value(2.46), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t298283, NM(524), SITE(201252), t298284, uint32_t(5)); }); });
}
}
return undefined;
}
// clockhand 190434
Value w23005(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121780 = c[0]; 
return ({ const Value t298414[] = {Value(0.86), Value(0.0), Value(function(w23006, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(158.0), Value(144.0), Value(134.0)}), listed({listed({Value(0.36), Value(0.36), Value(0.5), Value(0.42), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.6)})}), (equal(get(q2_121780, NM(1128), SITE(201322)), TX(9)) ? listed({listed({Value(1.0), TX(4709), Value((-14.0)), Value(0.5)}), listed({Value(2.2), TX(4713), Value((-4.0)), Value(0.5)})}) : listed({listed({Value(0.6), TX(4713), Value((-8.0)), Value(0.5)}), listed({Value(1.6), TX(4713), Value((-8.0)), Value(0.5)}), listed({Value(2.6), TX(4713), Value((-8.0)), Value(0.5)}), listed({Value(3.6), TX(4713), Value((-8.0)), Value(0.5)})})), Value(function(w23007, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t298414, uint32_t(4)); });
}
// function 190662
Value w23056(const Call& c) { (void)c;     Value p_121944 = c[0]; Value w_121945 = c[1]; Value h4_121946 = c[2]; 
(void)({ const Value t298831 = p_121944; ({ const Value t298832[] = {Value((-0.1)), Value((-0.1)), add(w_121945, Value(0.2)), add(h4_121946, Value(0.2)), TX(18498), Value(0.0)}; invoke(t298831, NM(61), SITE(201513), t298832, uint32_t(6)); }); });
(void)({ const Value t298833 = p_121944; ({ const Value t298834[] = {Value(0.78), Value((num(h4_121946) * 0.3)), Value(0.86), Value((num(h4_121946) * 0.56)), ({ const Value t298835 = p_121944; ({ const Value t298836[] = {Value(0.0), Value((num(h4_121946) * 0.3)), Value(0.0), Value((num(h4_121946) * 0.86)), listed({Value(0.0), TX(18284)}), listed({Value(0.35), TX(18285)}), listed({Value(1.0), TX(18286)})}; invoke(t298835, NM(127), SITE(201514), t298836, uint32_t(7)); }); }), TX(18280), Value(0.08), Value(0.04)}; invoke(t298833, NM(61), SITE(201515), t298834, uint32_t(8)); }); });
(void)({ const Value t298837 = p_121944; ({ const Value t298838[] = {listed({listed({Value(0.76), Value((num(h4_121946) * 0.88))}), listed({Value(1.0), Value((num(h4_121946) * 0.88))}), listed({Value(0.86), Value((num(h4_121946) * 0.28))}), listed({Value(0.76), Value((num(h4_121946) * 0.28))})}), TX(18499)}; invoke(t298837, NM(124), SITE(201516), t298838, uint32_t(2)); }); });
(void)({ const Value t298839 = p_121944; ({ const Value t298840[] = {Value((-0.1)), Value((num(h4_121946) * 0.14)), add(w_121945, Value(0.2)), Value(0.03), TX(17859)}; invoke(t298839, NM(61), SITE(201517), t298840, uint32_t(5)); }); });
return undefined;
}
// function 190740
Value w23075(const Call& c) { Globals& G = *now_; (void)c;     Value p_122003 = c[0]; Value w_122004 = c[1]; Value h4_122005 = c[2]; 
(void)({ const Value t298959[] = {p_122003, w_122004, h4_122005, TX(5026)}; call(G.speck2_6630, undefined, t298959, uint32_t(4)); });
{ double i_122006 = 0.0;
for (; (i_122006 < 90.0); (i_122006 = (i_122006 + 1.0))) {
{
double a2_122007 = (num(({ const Value t298961[] = {Value(1.0), Value(i_122006)}; call(G.hash_268, undefined, t298961, uint32_t(2)); })) * num(w_122004)); double b_122008 = (num(({ const Value t298962[] = {Value(2.0), Value(i_122006)}; call(G.hash_268, undefined, t298962, uint32_t(2)); })) * num(h4_122005));
(void)({ const Value t298963 = p_122003; ({ const Value t298964[] = {listed({listed({Value(a2_122007), Value((b_122008 - 0.04))}), listed({Value((a2_122007 + (0.03 * (num(({ const Value t298965[] = {Value(3.0), Value(i_122006)}; call(G.hash_268, undefined, t298965, uint32_t(2)); })) - 0.5)))), Value((b_122008 + 0.05))})}), (truthy(Jmod(i_122006, 3.0)) ? TX(18512) : TX(18513)), Value(0.005)}; invoke(t298963, NM(117), SITE(201568), t298964, uint32_t(3)); }); });
}
} }
(void)({ const Value t298966 = p_122003; ({ const Value t298967[] = {Value(0.12), Value((num(h4_122005) * 0.72)), Value(function(w23076, "", 1, {}, 2)), Value((-0.3))}; invoke(t298966, NM(664), SITE(201569), t298967, uint32_t(4)); }); });
return undefined;
}
// save 192616
Value w23433(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t301722 = get(get(self, NM(3851), SITE(203487)), NM(1637), SITE(203488)); ({ const Value t301723[] = {TX(5100), get(self, NM(103), SITE(203489))}; invoke(t301722, NM(76), SITE(203490), t301723, uint32_t(2)); }); });
return undefined;
}
// function 192693
Value w23442(const Call& c) { (void)c;     Value d_123076 = c[0]; 
return get(d_123076, NM(174), SITE(203611));
}
// function 192960
Value w23476(const Call& c) { (void)c;   const Value e_123137 = c.fn->held_()[0];  Value c2_123149 = c[0]; 
return Value(({ Value t302249 = get(c2_123149, NM(80), SITE(204133)); equal(t302249, get(get(e_123137, NM(127), SITE(204134)), NM(1137), SITE(204135))); }));
}
// function 193019
Value w23509(const Call& c) { Globals& G = *now_; (void)c;     const Value t302440 = listOf(c[0]); Value a2_123222 = element(t302440, 0.0); Value b_123223 = element(t302440, 1.0); 
return glue({TX(14813), ({ const Value t302441[] = {a2_123222}; call(G.h3_6722, undefined, t302441, uint32_t(1)); }), TX(14161), ({ const Value t302442[] = {b_123223}; call(G.h3_6722, undefined, t302442, uint32_t(1)); }), TX(18667)});
}
// known 193120
Value w23561(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(get(get(self, NM(103), SITE(204716)), NM(2089), SITE(204717)), NM(293), SITE(204718)), Value(0.0), 1));
}
// thumbs 193136
Value w23566(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_123345 = c[0]; Value c2_123346 = c[1]; Value shift_123347 = c[2]; 
double L5_123348 = (truthy(get(c2_123346, NM(12), SITE(204739))) ? 47.0 : 3.0); double R6_123349 = (truthy(get(c2_123346, NM(12), SITE(204740))) ? 3.0 : 47.0); Value on14_123350 = element(made(SHAPE(3264), {({ Arr* t302881 = array(2); t302881->push(TX(1958)); spread(t302881, (equal(get(c2_123346, NM(476), SITE(204741)), Value(2.0)) ? listed({TX(2583)}) : Value(array()))); Value{t302881}; }), listed({TX(72)}), ({ Arr* t302882 = array(3); t302882->push(TX(199)); t302882->push(TX(74)); spread(t302882, (equal(get(c2_123346, NM(476), SITE(204742)), Value(2.0)) ? listed({TX(2583)}) : Value(array()))); Value{t302882}; }), ({ Arr* t302883 = array(3); t302883->push(TX(74)); t302883->push(TX(199)); spread(t302883, (equal(get(c2_123346, NM(476), SITE(204743)), Value(2.0)) ? listed({TX(2583)}) : Value(array()))); Value{t302883}; }), (equal(get(c2_123346, NM(476), SITE(204744)), Value(2.0)) ? listed({TX(199), TX(2686), TX(6148)}) : listed({TX(199), TX(2686)})), (truthy(shift_123347) ? listed({TX(74), TX(2583)}) : listed({TX(74)}))}), n3_123345); Value up6_123351 = (truthy(({ const Value t302884 = shift_123347; !truthy(t302884) ? t302884 : Value(!truthy(get(c2_123346, NM(450), SITE(204745)))); })) ? listed({Value(16.0), Value(13.0)}) : listed({Value(37.0), Value(13.0)})); Value br_123352 = (truthy(shift_123347) ? (truthy(get(c2_123346, NM(450), SITE(204746))) ? listed({Value(16.0), Value(19.0)}) : listed({Value(31.0), Value(19.0)})) : listed({Value(16.0), Value(34.0)})); Value box11_123353 = Value(function(w23567, "box11", 4, {on14_123350}, 2));
return glue({TX(19064), ({ const Value t302885[] = {Value(L5_123348), listed({Value(3.0), Value(10.0)}), TX(72), (equal(n3_123345, TX(14423)) ? TX(5265) : TX(2))}; call(box11_123353, undefined, t302885, uint32_t(4)); }), (truthy(shift_123347) ? ({ const Value t302886[] = {Value(L5_123348), up6_123351, TX(2583), TX(2973)}; call(box11_123353, undefined, t302886, uint32_t(4)); }) : TX(2)), ({ const Value t302887[] = {Value(L5_123348), br_123352, TX(74), TX(5469)}; call(box11_123353, undefined, t302887, uint32_t(4)); }), ({ const Value t302888[] = {Value(R6_123349), listed({Value(3.0), Value(10.0)}), TX(1958), (equal(n3_123345, TX(4878)) ? TX(2926) : TX(2))}; call(box11_123353, undefined, t302888, uint32_t(4)); }), ({ const Value t302889[] = {Value(R6_123349), listed({Value(16.0), Value(34.0)}), TX(199), TX(5282)}; call(box11_123353, undefined, t302889, uint32_t(4)); }), TX(5180)});
}
// hand7 193184
Value f23603(Value a2_123431) { 
return (equal(element(a2_123431, 0.0), TX(3010)) ? TX(3160) : (truthy(({ const Value t303136 = listed({TX(625), TX(3139)}); ({ const Value t303137[] = {element(a2_123431, 0.0)}; invoke(t303136, NM(443), SITE(205012), t303137, uint32_t(1)); }); })) ? TX(3154) : (truthy(({ const Value t303134 = listed({TX(1076), TX(4836), TX(4837)}); ({ const Value t303135[] = {element(a2_123431, 0.0)}; invoke(t303134, NM(443), SITE(205011), t303135, uint32_t(1)); }); })) ? element(a2_123431, 3.0) : (equal(element(a2_123431, 0.0), TX(2582)) ? element(a2_123431, 2.0) : null))));
}
// set 193257
Value w23624(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_123463 = c[0]; 
(void)({ const Value t303302 = get(self, NM(296), SITE(205171)); ({ const Value t303303[] = {o_123463}; invoke(t303302, NM(76), SITE(205172), t303303, uint32_t(1)); }); });
return undefined;
}
// aUp 194748
Value w23782(const Call& c) { Globals& G = *now_; (void)c;      
if ((G.holdA_6917 == 1.0)) {
(void)({ const Value t304406 = G.host4_6744; ({ const Value t304407[] = {TX(3009), made(SHAPE(1209), {Value(6.0), Value(0.0)})}; invoke(t304406, NM(2528), SITE(206224), t304407, uint32_t(2)); }); });
}
if ((G.holdA_6917 == 5.0)) {
(void)call(G.handUp_6878, undefined, nullptr, uint32_t(0));
}
(void)(G.holdA_6917 = 0.0);
return undefined;
}
// function 195148
Value w23849(const Call& c) { (void)c;      
return f6877();
}
// hit2 195289
Value w23869(const Call& c) { Globals& G = *now_; (void)c;     Value p_123764 = c[0]; Value v_123765 = c[1]; Value text2_123766 = c[2]; Value label2_123767 = c[3]; 
return glue({TX(19301), p_123764, TX(19302), v_123765, TX(2981), label2_123767, (truthy(text2_123766) ? add(TX(2953), text2_123766) : TX(2)), TX(18625), text2_123766, TX(6835), G.CHEV_6997, TX(5149)});
}
// function 195383
Value w23919(const Call& c) { (void)c;   const Value k_123865 = c.fn->held_()[0];  Value q2_123866 = c[0]; 
return Value(equal(element(q2_123866, 0.0), k_123865));
}
// function 195598
Value w24006(const Call& c) { Globals& G = *now_; (void)c;   const Value second4_123965 = c.fn->held_()[0];  Value e_123967 = c[0]; 
Value q2_123968 = ({ const Value t305600 = second4_123965; ({ const Value t305601[] = {get(e_123967, NM(2564), SITE(207272))}; invoke(t305600, NM(75), SITE(207273), t305601, uint32_t(1)); }); });
(void)({ const Value t305602 = second4_123965; ({ const Value t305603[] = {get(e_123967, NM(2564), SITE(207274))}; invoke(t305602, NM(115), SITE(207275), t305603, uint32_t(1)); }); });
if ((!truthy(({ Value t305605; t305605 = ({ const Value t305606 = q2_123968; if (t305606.none()) goto L305604; element(t305606, 0.0); }); L305604: t305605; })) || (({ double t305609 = ({ Value t305607 = get(e_123967, NM(2559), SITE(207276)); (num(t305607) - num(element(q2_123968, 1.0))); }); Jhypot(t305609, ({ Value t305608 = get(e_123967, NM(2560), SITE(207277)); (num(t305608) - num(element(q2_123968, 2.0))); })); }) > 12.0))) {
return undefined;
}
(void)(G.clicked_7070 = false);
(void)({ const Value t305610[] = {Value(function(w24007, "", 0, {q2_123968}, 2)), Value(30.0)}; call(global(NM(223), SITE(207278)), undefined, t305610, uint32_t(2)); });
return undefined;
}
// function 195634
Value w24011(const Call& c) { Globals& G = *now_; (void)c;     Value i_123971 = c[0]; 
(void)({ Value t305633 = ({ const Value t305630 = G.shEl_6990; ({ const Value t305631[] = {glue({TX(14271), get(get(i_123971, NM(105), SITE(207303)), NM(103), SITE(207304)), TX(14272)})}; invoke(t305630, NM(2575), SITE(207305), t305631, uint32_t(1)); }); }); ({ const Value t305632 = (equal(get(get(i_123971, NM(105), SITE(207301)), NM(103), SITE(207302)), TX(54)) ? ({ const Value t305621 = G.U_21; ({ const Value t305622[] = {TX(5326), Value(num(get(i_123971, NM(114), SITE(207291)))), Value(1.0)}; invoke(t305621, NM(103), SITE(207292), t305622, uint32_t(3)); }); }) : (equal(get(get(i_123971, NM(105), SITE(207299)), NM(103), SITE(207300)), TX(19452)) ? glue({Value(std::floor(num(get(i_123971, NM(114), SITE(207293))))), TX(115), ({ const Value t305623 = Value(toStr(Value(std::floor(((Jmod(num(get(i_123971, NM(114), SITE(207294))), 1.0) * 60.0) + 0.01))))); ({ const Value t305624[] = {Value(2.0), TX(10)}; invoke(t305623, NM(1194), SITE(207295), t305624, uint32_t(2)); }); })}) : (equal(get(get(i_123971, NM(105), SITE(207297)), NM(103), SITE(207298)), TX(19441)) ? ({ const Value t305625 = G.U_21; ({ const Value t305626[] = {TX(5424), Value((108.0 * Jpow(num(({ const Value t305627[] = {i_123971}; call(G.worth2_7072, undefined, t305627, uint32_t(1)); })), 1.4)))}; invoke(t305625, NM(103), SITE(207296), t305626, uint32_t(2)); }); }) : (truthy(({ const Value t305629[] = {i_123971}; call(G.worth2_7072, undefined, t305629, uint32_t(1)); })) ? add(Value(Jround((num(({ const Value t305628[] = {i_123971}; call(G.worth2_7072, undefined, t305628, uint32_t(1)); })) * 100.0))), TX(5113)) : TX(3560))))); set(t305633, NM(109), t305632, SITE(207306)); t305632; }); });
return undefined;
}
// hear 196183
Value w24073(const Call& c) { Globals& G = *now_; (void)c;     Value car3_124032 = c[0]; Value broke_124033 = c[1]; 
return ({ const Value t306024 = G.runs4_7088; ({ const Value t306025[] = {car3_124032, broke_124033}; invoke(t306024, NM(2183), SITE(207638), t306025, uint32_t(2)); }); });
}
// function 197770
Value w24243(const Call& c) { Globals& G = *now_; (void)c;   const Value b_124240 = c.fn->held_()[0];   
Value w_124241 = get(get(b_124240, NM(105), SITE(208389)), NM(474), SITE(208390));
if (equal(w_124241, TX(3355))) {
(void)({ const Value t306910 = TX(3355); set(G.pick6_7090, NM(478), t306910, SITE(208391)); t306910; });
}
(void)f6870((equal(w_124241, TX(3355)) ? TX(3062) : w_124241), undefined);
(void)call(G.begin3_8505, undefined, nullptr, uint32_t(0));
if (equal(w_124241, TX(3355))) {
(void)f6862(TX(3026), undefined);
}
return undefined;
}
// function 197961
Value w24280(const Call& c) { (void)c;     Value r4_124270 = c[0]; 
return ({ const Value t307029[] = {r4_124270, Value(0.0)}; call(global(NM(223), SITE(208521)), undefined, t307029, uint32_t(2)); });
}
void endOf40() {}
extern const Place PLACES40[] = {{(const void*)w29, "leafwork.js:49 function"},
{(const void*)w126, "traffic.js:376 function"},
{(const void*)w170, "carforms.js:393 function"},
{(const void*)w270, "carart.js:1397 f3"},
{(const void*)w327, "carart.js:1561 function"},
{(const void*)w467, "mould.js:37 arc"},
{(const void*)f477, "germanykit.js:6 art"}, {(const void*)w477, "germanykit.js:6 art"},
{(const void*)w599, "alpsview.js:121 at19"},
{(const void*)f686, "road.js:115 bend4"}, {(const void*)w686, "road.js:115 bend4"},
{(const void*)w724, "road.js:161 function"},
{(const void*)f775, "road.js:50 moved2"},
{(const void*)f799, "road.js:201 sky3"}, {(const void*)w799, "road.js:201 sky3"},
{(const void*)w817, "road.js:220 function"},
{(const void*)f827, "road.js:236 q2"},
{(const void*)f872, "roadcars.js:142 under4"},
{(const void*)w890, "roadkit.js:58 function"},
{(const void*)f895, "roadsolid.js:19 follow2"},
{(const void*)w937, "figure.js:156 function"},
{(const void*)w1013, "figure.js:212 balloon"},
{(const void*)w1020, "figure.js:212 ratchet"},
{(const void*)w1059, "figure.js:215 balls"},
{(const void*)f1080, "fauna.js:188 mane"},
{(const void*)f1106, "fauna.js:280 edge7"},
{(const void*)w1192, "stationroom.js:83 function"},
{(const void*)f1278, "restplace.js:39 show4"},
{(const void*)g1355, "stationlocal.js:65 function"}, {(const void*)w1355, "stationlocal.js:65 function"},
{(const void*)w1465, "stationlocal.js:134 function"},
{(const void*)g1517, "stationlocal.js:170 function"}, {(const void*)w1517, "stationlocal.js:170 function"},
{(const void*)g1521, "stationwild.js:10 panic"}, {(const void*)w1521, "stationwild.js:10 panic"},
{(const void*)g1620, "stationwild.js:55 function"}, {(const void*)w1620, "stationwild.js:55 function"},
{(const void*)g1624, "stationwild.js:55 function"}, {(const void*)w1624, "stationwild.js:55 function"},
{(const void*)w1630, "stationwild.js:56 function"},
{(const void*)g1649, "stationwild.js:61 function"}, {(const void*)w1649, "stationwild.js:61 function"},
{(const void*)f1674, "stationrest.js:39 resting"},
{(const void*)g1846, "stationmoon.js:21 function"}, {(const void*)w1846, "stationmoon.js:21 function"},
{(const void*)f1925, "africabeasts.js:83 wild2"},
{(const void*)f1929, "africabeasts.js:95 head6"},
{(const void*)w1943, "africabeasts.js:108 function"},
{(const void*)f2062, "crops.js:36 farCrop"},
{(const void*)f2197, "roadpaint.js:87 run9"},
{(const void*)f2290, "roadview.js:379 low9"},
{(const void*)f2314, "roadview.js:410 across4"}, {(const void*)w2314, "roadview.js:410 across4"},
{(const void*)f2372, "roadview.js:520 streamAt"},
{(const void*)f2616, "roadview.js:293 nearAt"},
{(const void*)w2693, "roadview.js:914 function"},
{(const void*)f2699, "roadview.js:935 end2"},
{(const void*)w2829, "nevadaland.js:45 function"},
{(const void*)f2925, "nevadacanyon.js:63 flush2"},
{(const void*)w2936, "nevadacity.js:132 function"},
{(const void*)w2985, "africalittles.js:16 function"},
{(const void*)f3107, "asiaview.js:168 wall2"},
{(const void*)w3112, "asiaview.js:172 function"},
{(const void*)f3132, "asiaview.js:197 path4"},
{(const void*)f3318, "floridaplaces.js:48 sloughs"},
{(const void*)w3340, "floridaplaces.js:96 function"},
{(const void*)f3391, "moonlock.js:72 P15"},
{(const void*)f3420, "mooncity.js:35 mirror7"},
{(const void*)f3445, "mooncity.js:66 t"},
{(const void*)w3452, "mooncity.js:82 function"},
{(const void*)f3457, "mooncity.js:95 seen4"}, {(const void*)w3457, "mooncity.js:95 seen4"},
{(const void*)w3980, "japansights.js:90 function"},
{(const void*)f4066, "coarse.js:95 at19"},
{(const void*)f4093, "bridges.js:48 ground8"},
{(const void*)w4183, "earth.js:101 function"},
{(const void*)f4244, "stand.js:12 r4"},
{(const void*)w4249, "stand.js:21 function"},
{(const void*)w4311, "craters.js:12 function"},
{(const void*)f4329, "roofs.js:100 pumps2"},
{(const void*)f4373, "portal.js:34 Q6"},
{(const void*)f4398, "borewall.js:27 mid0"},
{(const void*)w4408, "borewall.js:39 function"},
{(const void*)f4543, "stop.js:18 mine7"},
{(const void*)f4557, "stop.js:60 house6"},
{(const void*)w4717, "form3.js:203 function"},
{(const void*)f4741, "houses.js:31 street7"},
{(const void*)w4878, "meet.js:111 function"},
{(const void*)f4891, "meet.js:128 P15"},
{(const void*)f4918, "lines.js:7 Y"},
{(const void*)w5017, "skin.js:17 weld"},
{(const void*)w5029, "skin.js:22 function"},
{(const void*)w5049, "solid.js:8 function"},
{(const void*)w5062, "solid.js:13 draw"},
{(const void*)w5207, "solid.js:117 function"},
{(const void*)w5291, "moonview.js:28 function"},
{(const void*)w5295, "moonview.js:38 function"},
{(const void*)w5334, "rear.js:67 function"},
{(const void*)f5529, "hello.js:108 sprite"},
{(const void*)w5638, "builder.js:54 function"},
{(const void*)w5734, "careerroad.js:46 hold"},
{(const void*)w5741, "careerroad.js:64 card"},
{(const void*)w5762, "career.js:78 function"},
{(const void*)f5771, "career.js:217 worth"}, {(const void*)w5771, "career.js:217 worth"},
{(const void*)w5785, "career.js:290 function"},
{(const void*)w5855, "career.js:535 function"},
{(const void*)w5881, "career.js:722 function"},
{(const void*)f5978, "career.js:930 row9"}, {(const void*)w5978, "career.js:930 row9"},
{(const void*)w6113, "shopunder.js:19 function"},
{(const void*)w6144, "shopunder.js:49 at"},
{(const void*)w6292, "shophome.js:57 function"},
{(const void*)w6335, "shophome.js:115 function"},
{(const void*)f6446, "shopshed.js:236 loses"}, {(const void*)w6446, "shopshed.js:236 loses"},
{(const void*)w6487, "shopshed.js:272 function"},
{(const void*)w6514, "shopshed.js:296 function"},
{(const void*)w6541, "shoppaint.js:52 function"},
{(const void*)w6548, "shopacts.js:18 function"},
{(const void*)w6703, "shopdeal.js:112 function"},
{(const void*)w6713, "shopbig.js:12 function"},
{(const void*)w6717, "shopbig.js:15 view"},
{(const void*)w6740, "shopbig.js:43 function"},
{(const void*)w6769, "lastweek.js:19 function"},
{(const void*)f6888, "main.js:584 keepHeat"},
{(const void*)w6897, "main.js:656 function"},
{(const void*)w6973, "draw.js:45 fingerTime"},
{(const void*)w6985, "draw.js:91 function"},
{(const void*)w7125, "draw.js:340 function"},
{(const void*)w7191, "dials2.js:79 live"},
{(const void*)w7208, "dials2.js:138 back"},
{(const void*)w7234, "dials2.js:208 function"},
{(const void*)w7246, "dials2.js:235 back"},
{(const void*)w7397, "dials.js:96 weave"},
{(const void*)w7429, "dials.js:145 lin"},
{(const void*)w7479, "dials.js:260 live"},
{(const void*)w7523, "dials.js:363 back"},
{(const void*)w7529, "dials.js:375 rowOf"},
{(const void*)f7604, "dials.js:453 col"},
{(const void*)w7663, "clocks.js:7 function"},
{(const void*)w7745, "clocks.js:232 set"},
{(const void*)w7801, "report.js:10 clear"},
{(const void*)w7826, "report.js:37 function"},
{(const void*)w7835, "report.js:45 send"},
{(const void*)w7844, "beat.js:11 function"},
{(const void*)w7915, "motion.js:75 pace"},
{(const void*)w8108, "traffic.js:96 back"},
{(const void*)w8180, "traffic.js:248 face"},
{(const void*)w8224, "traffic.js:299 keip"},
{(const void*)w8284, "traffic.js:426 lamps"},
{(const void*)w8357, "traffic.js:546 bars2"},
{(const void*)w8466, "eight.js:79 bonnet"},
{(const void*)w8489, "eight.js:352 bonnet"},
{(const void*)w8492, "eight.js:376 draw"},
{(const void*)w8509, "eight.js:566 dash"},
{(const void*)w8518, "eight.js:650 draw"},
{(const void*)w8570, "bones.js:36 HALF2"},
{(const void*)w8611, "dusk.js:40 fromSide"},
{(const void*)w8626, "carpipes.js:32 round5"},
{(const void*)w8635, "carart.js:1429 moveTo"},
{(const void*)f8646, "carart.js:1455 f3"},
{(const void*)w8679, "carart.js:1498 function"},
{(const void*)w8680, "carart.js:1498 function"},
{(const void*)w8729, "young.js:99 bonnet"},
{(const void*)w8730, "young.js:100 dash"},
{(const void*)w8732, "young.js:128 rear"},
{(const void*)w8771, "young.js:531 dash"},
{(const void*)w8922, "icons.js:13 on"},
{(const void*)w9113, "groupc.js:59 dash"},
{(const void*)w9129, "hoods.js:9 gap"},
{(const void*)w9177, "hoods.js:81 draw"},
{(const void*)w9189, "hoods.js:93 draw"},
{(const void*)w9271, "young.js:45 before"},
{(const void*)w9322, "icons.js:54 door"},
{(const void*)w9362, "blades.js:44 fit"},
{(const void*)w9382, "peoples.js:21 ma"},
{(const void*)w9395, "tunnelwall.js:15 kitOf3"},
{(const void*)w9437, "form.js:45 restore"},
{(const void*)w9549, "germanykit.js:42 toFro"},
{(const void*)f9559, "water.js:47 r4"},
{(const void*)w9570, "water.js:64 function"},
{(const void*)f9585, "germanyview.js:6 X"}, {(const void*)w9585, "germanyview.js:6 X"},
{(const void*)w9907, "alpsview.js:131 chamois"},
{(const void*)w10025, "germanysights.js:143 kirk"},
{(const void*)w10213, "germanylittles.js:107 lanterns"},
{(const void*)w10249, "road.js:7 function"},
{(const void*)w10269, "meadow.js:13 meadow"},
{(const void*)w10277, "roadlean.js:12 curve3"},
{(const void*)w10364, "roadhorn.js:55 ask"},
{(const void*)w10462, "roadclose.js:60 solve"},
{(const void*)w10471, "roadclose.js:85 function"},
{(const void*)w10491, "roadsolid.js:49 ours"},
{(const void*)w10560, "roadhand.js:56 ask"},
{(const void*)w10585, "roadhand.js:128 function"},
{(const void*)w10642, "roadcount.js:31 fieldwork"},
{(const void*)w10685, "traffic.js:99 around"},
{(const void*)w10725, "roadlife.js:21 things3"},
{(const void*)w10768, "roadage.js:59 function"},
{(const void*)w10835, "roadage.js:154 function"},
{(const void*)w10883, "figure.js:30 yawn"},
{(const void*)w10899, "figure.js:47 doze"},
{(const void*)w10994, "fauna.js:10 function"},
{(const void*)w10996, "fauna.js:11 function"},
{(const void*)w11037, "wildkin.js:139 hare"},
{(const void*)f11073, "roadside.js:51 grow3"},
{(const void*)w11112, "roadyard.js:22 tarmac"},
{(const void*)w11115, "roadyard.js:24 function"},
{(const void*)w11159, "stationroom.js:24 function"},
{(const void*)g11388, "stationplays.js:89 function"}, {(const void*)w11388, "stationplays.js:89 function"},
{(const void*)g11399, "stationplays.js:96 function"}, {(const void*)w11399, "stationplays.js:96 function"},
{(const void*)w11429, "stationplays.js:112 function"},
{(const void*)w11516, "stationlife.js:102 function"},
{(const void*)w11634, "stationlife.js:242 dark2"},
{(const void*)w11664, "stationlife.js:262 lounger"},
{(const void*)w11725, "roadsky.js:75 helicopter"},
{(const void*)w11781, "shopthings.js:1 FIRES"},
{(const void*)w11833, "shopthings.js:1 tins"},
{(const void*)w12010, "wild.js:14 when"},
{(const void*)w12156, "weatherview.js:187 grit"},
{(const void*)w12289, "shopwrecks.js:77 function"},
{(const void*)w12303, "shopwrecks.js:88 function"},
{(const void*)w12305, "shopwrecks.js:101 function"},
{(const void*)f12345, "cropforms.js:17 r4"},
{(const void*)w12357, "roaddust.js:22 put7"},
{(const void*)w12437, "stills.js:10 alive"},
{(const void*)w12677, "alpsland.js:37 has"},
{(const void*)f12678, "alpsland.js:40 at19"},
{(const void*)w12875, "nevadaview.js:169 function"},
{(const void*)w12892, "nevadaview.js:218 function"},
{(const void*)w12932, "nevadaview.js:274 coyote"},
{(const void*)w13094, "nevadathird.js:4 night2"},
{(const void*)w13102, "lap.js:3 mod"},
{(const void*)w13184, "nevadasights.js:84 archdam"},
{(const void*)w13255, "nevadasights.js:163 function"},
{(const void*)f13279, "nevadalittles.js:23 h4"},
{(const void*)w13295, "nevadalittles.js:50 ropeteam"},
{(const void*)w13326, "nevadalittles.js:93 skaters"},
{(const void*)w13333, "nevadalittles.js:100 icecreamvan"},
{(const void*)w13347, "nevadalittles.js:116 aspencarving"},
{(const void*)w13509, "africaplants.js:17 camel"},
{(const void*)w13604, "africalittles.js:41 vulturetree"},
{(const void*)w13683, "africaview.js:9 pumpWheel"},
{(const void*)w13712, "africaview.js:36 nest"},
{(const void*)w13831, "africamarket.js:23 function"},
{(const void*)f13973, "asiaview.js:241 soil"},
{(const void*)w14194, "africaplaces.js:7 shade8"},
{(const void*)w14419, "asiabazaar.js:34 function"},
{(const void*)w14449, "asiabazaar.js:72 function"},
{(const void*)w14464, "asia.js:7 ridge5"},
{(const void*)w14542, "floridaview.js:30 sawgrass"},
{(const void*)w14737, "floridaplaces.js:142 function"},
{(const void*)w14792, "floridaplaces.js:206 firetower"},
{(const void*)w14976, "florida.js:108 species"},
{(const void*)w14994, "moonlock.js:24 ends3"},
{(const void*)w15036, "moonstamp.js:16 box"},
{(const void*)f15059, "moonstamp.js:60 R6"},
{(const void*)w15114, "moontown.js:54 stall"},
{(const void*)w15234, "mooncity.js:196 open5"},
{(const void*)w15389, "dreamview.js:95 matOf"},
{(const void*)w15459, "dream.js:66 function"},
{(const void*)w15771, "japanlittles.js:68 egrets"},
{(const void*)w15807, "japanlittles.js:103 manju"},
{(const void*)w15839, "japanlittles.js:135 foxshrine"},
{(const void*)w15858, "japanlittles.js:154 bloom2"},
{(const void*)w16018, "stamps.js:59 function"},
{(const void*)w16097, "roofs.js:35 paint"},
{(const void*)w16143, "roofs.js:123 stone"},
{(const void*)f16204, "rails.js:80 nose2"},
{(const void*)w16251, "sites.js:55 truck"},
{(const void*)f16270, "sites.js:76 P15"},
{(const void*)w16412, "stop.js:15 flat"},
{(const void*)w16755, "form3.js:73 lean2"},
{(const void*)w16772, "form3.js:106 dark4"},
{(const void*)w16812, "lineup.js:5 ease7"},
{(const void*)w16899, "scene.js:39 data"},
{(const void*)w17029, "scene.js:212 function"},
{(const void*)f17031, "scene.js:217 W9"},
{(const void*)w17303, "pen.js:32 gx"},
{(const void*)w17367, "out.js:29 function"},
{(const void*)w17414, "maker.js:20 at"},
{(const void*)w17523, "moonview.js:72 function"},
{(const void*)w17540, "folk.js:8 row"},
{(const void*)w17605, "others.js:50 function"},
{(const void*)w17606, "others.js:53 rested"},
{(const void*)w17719, "view.js:80 function"},
{(const void*)w17786, "cab.js:13 whole2"},
{(const void*)w17817, "cab.js:62 wheelAt"},
{(const void*)w17884, "heat.js:8 constructor"},
{(const void*)w17963, "scene.js:284 skip"},
{(const void*)w18036, "scene.js:600 seam"},
{(const void*)w18102, "crash.js:104 function"},
{(const void*)w18166, "strip.js:20 waits"},
{(const void*)w18178, "strip.js:39 draw"},
{(const void*)w18233, "profile.js:8 set"},
{(const void*)w18270, "garage.js:39 function"},
{(const void*)w18275, "garage.js:46 function"},
{(const void*)w18393, "pace.js:31 drive"},
{(const void*)w18422, "rivals.js:137 ponder"},
{(const void*)w18449, "eveningroad.js:30 hear"},
{(const void*)w18514, "crowd.js:67 function"},
{(const void*)w18605, "crowd.js:314 function"},
{(const void*)w18646, "surroundlife.js:45 function"},
{(const void*)w18742, "surroundlife.js:146 function"},
{(const void*)w18765, "surroundlife.js:170 function"},
{(const void*)w18792, "surroundlife.js:199 function"},
{(const void*)w18807, "surroundlife.js:206 eve5"},
{(const void*)w18866, "surround.js:65 function"},
{(const void*)w19010, "surround.js:222 function"},
{(const void*)w19095, "station.js:99 function"},
{(const void*)w19206, "announcer.js:27 function"},
{(const void*)w19216, "announcer.js:44 now"},
{(const void*)w19224, "announcer.js:55 on14"},
{(const void*)w19248, "announcer.js:70 function"},
{(const void*)w19305, "announcer.js:122 figures"},
{(const void*)w19356, "stage.js:119 function"},
{(const void*)w19405, "venue.js:50 seen"},
{(const void*)f19407, "venue.js:53 height"}, {(const void*)w19407, "venue.js:53 height"},
{(const void*)w19448, "venue.js:119 function"},
{(const void*)w19489, "venue.js:163 marks"},
{(const void*)w19531, "board.js:45 function"},
{(const void*)w19567, "roaddock.js:55 drift"},
{(const void*)w19603, "plume.js:30 step"},
{(const void*)w19810, "tour.js:295 function"},
{(const void*)w19860, "hello.js:31 function"},
{(const void*)w19930, "pad.js:50 function"},
{(const void*)w20026, "heat.js:86 report"},
{(const void*)w20067, "story.js:62 lines"},
{(const void*)w20152, "story.js:228 only"},
{(const void*)w20240, "story.js:366 only"},
{(const void*)w20304, "story.js:484 function"},
{(const void*)w20350, "career.js:17 an"},
{(const void*)w20385, "career.js:172 he"},
{(const void*)w20392, "career.js:191 function"},
{(const void*)w20396, "career.js:194 known3"},
{(const void*)w20438, "career.js:251 function"},
{(const void*)w20471, "career.js:321 function"},
{(const void*)w20509, "career.js:459 rounds"},
{(const void*)w20510, "career.js:460 few"},
{(const void*)w20533, "career.js:490 ok"},
{(const void*)w20567, "career.js:499 function"},
{(const void*)w20597, "career.js:505 ok"},
{(const void*)w20707, "career.js:644 tyrePrice"},
{(const void*)w20732, "career.js:692 function"},
{(const void*)w20785, "career.js:965 asLeft"},
{(const void*)f20814, "career.js:1001 d"},
{(const void*)w20977, "careerrun.js:62 asks"},
{(const void*)w21103, "shopmarta.js:33 function"},
{(const void*)w21143, "shopway.js:25 end"},
{(const void*)w21377, "shopdrive.js:1 PLACES"},
{(const void*)w21499, "shophome.js:97 function"},
{(const void*)w21782, "shoplife.js:31 function"},
{(const void*)w21793, "shoplife.js:35 function"},
{(const void*)w21833, "shoplife.js:46 function"},
{(const void*)f21837, "shoplife.js:48 up6"},
{(const void*)w21847, "shoplife.js:55 function"},
{(const void*)w21881, "shopvoice.js:51 has"},
{(const void*)w22011, "shop.js:92 function"},
{(const void*)w22073, "shopview.js:34 function"},
{(const void*)w22226, "firstplaces.js:21 tractor"},
{(const void*)w22285, "firstplaces.js:124 function"},
{(const void*)w22302, "firstplaces.js:161 over"},
{(const void*)w22321, "firstevening.js:36 constructor"},
{(const void*)w22331, "firstevening.js:51 show"},
{(const void*)w22389, "firstevening.js:168 function"},
{(const void*)w22463, "tin.js:79 function"},
{(const void*)w22560, "weekcard.js:53 planks3"},
{(const void*)w22564, "weekcard.js:58 sheeted"},
{(const void*)w22667, "weekcard.js:144 live"},
{(const void*)w22824, "storyart.js:67 HALL4"},
{(const void*)w22910, "storyart.js:120 live"},
{(const void*)w22918, "storyart.js:121 over"},
{(const void*)w22955, "storyart.js:137 live"},
{(const void*)w22968, "storyart.js:143 salt"},
{(const void*)w22986, "storyart.js:151 over"},
{(const void*)w23005, "storyart.js:172 clockhand"},
{(const void*)w23056, "storyart.js:191 function"},
{(const void*)w23075, "storyart.js:197 function"},
{(const void*)w23433, "careerview.js:81 save"},
{(const void*)w23442, "careerview.js:99 function"},
{(const void*)w23476, "careerview.js:146 function"},
{(const void*)w23509, "careerview.js:176 function"},
{(const void*)w23561, "careerview.js:227 known"},
{(const void*)w23566, "careerview.js:240 thumbs"},
{(const void*)f23603, "careerview.js:268 hand7"},
{(const void*)w23624, "storyvoice.js:16 set"},
{(const void*)w23782, "main.js:301 aUp"},
{(const void*)w23849, "main.js:352 function"},
{(const void*)w23869, "main.js:386 hit2"},
{(const void*)w23919, "main.js:424 function"},
{(const void*)w24006, "main.js:483 function"},
{(const void*)w24011, "main.js:491 function"},
{(const void*)w24073, "main.js:552 hear"},
{(const void*)w24243, "main.js:823 function"},
{(const void*)w24280, "dyno.worker.js:8 function"},
{(const void*)endOf40, nullptr}};
extern const size_t PLACED40 = sizeof PLACES40 / sizeof(Place);
