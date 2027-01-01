#include "game.hpp"
// big 12081
Value f109(Value q2_9359) { Globals& G = *now_; 
Value s2_9360 = get(q2_9359, NM(103), SITE(581)); double w_9361 = num(({ const Value t1250 = global(NM(14), SITE(582)); ({ Arr* t1251 = array(1); spread(t1251, ({ const Value t1252 = s2_9360; ({ const Value t1253[] = {Value(function(w110, "", 1, {}, 2))}; invoke(t1252, NM(16), SITE(583), t1253, uint32_t(1)); }); })); const Value t1251r = invoke(t1250, NM(130), SITE(584), t1251->a, uint32_t(t1251->n)); keep(t1251); t1251r; }); })); Value h4_9362 = element(element(s2_9360, (num(lengthOf(s2_9360, SITE(585))) - 1.0)), 1.0); Value low9_9363 = element(element(s2_9360, 0.0), 1.0);
return ({ Obj* t1254 = object(10); t1254->put(NM(4), ({ const Value t1255 = get(q2_9359, NM(4), SITE(586)); truthy(t1255) ? t1255 : Value(Jround((2.0 * w_9361))); })); t1254->put(NM(140), ({ const Value t1256 = get(q2_9359, NM(140), SITE(587)); truthy(t1256) ? t1256 : h4_9362; })); t1254->put(NM(138), get(q2_9359, NM(138), SITE(588))); t1254->put(NM(141), s2_9360); t1254->put(NM(142), ({ const Value t1257 = get(q2_9359, NM(142), SITE(589)); truthy(t1257) ? t1257 : G.VAN_466; })); t1254->put(NM(143), ({ const Value t1258[] = {({ const Value t1261 = get(q2_9359, NM(143), SITE(590)); truthy(t1261) ? t1261 : add((truthy(get(q2_9359, NM(173), SITE(594))) ? ({ Value t1260 = ({ Value t1259 = element(get(q2_9359, NM(173), SITE(591)), 0.0); add(t1259, element(get(q2_9359, NM(173), SITE(592)), 2.0)); }); add(t1260, element(get(q2_9359, NM(173), SITE(593)), 4.0)); }) : Value(w_9361)), Value(1.0)); })}; call(G.N2_442, undefined, t1258, uint32_t(1)); })); copyInto(t1254, (truthy(get(q2_9359, NM(145), SITE(595))) ? made(SHAPE(8), {Value(true)}) : Value(object()))); copyInto(t1254, ({ const Value t1262 = get(q2_9359, NM(147), SITE(596)); truthy(t1262) ? t1262 : Value(object()); })); t1254->put(NM(148), Value(function(w111, "rear", 1, {q2_9359, low9_9363, s2_9360}, 0))); t1254->put(NM(149), Value(function(w113, "front", 1, {q2_9359, low9_9363, s2_9360}, 0))); Value{t1254}; });
}
// function 19705
Value w187(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_9958 = c.fn->held_()[0]; const Value al_9969 = c.fn->held_()[1]; const Value B14_9959 = c.fn->held_()[2]; const Value fu_9970 = c.fn->held_()[3]; const Value H7_9961 = c.fn->held_()[4]; const Value kn_9967 = c.fn->held_()[5];  Value k_9975 = c[0]; Value n3_9976 = c[1]; 
Value S44_9977 = (truthy(get(s2_9958, NM(253), SITE(1226))) ? element(get(s2_9958, NM(253), SITE(1222)), n3_9976) : listed({element(get(s2_9958, NM(252), SITE(1223)), 0.0), element(get(s2_9958, NM(252), SITE(1224)), 1.0), Value((num(element(get(s2_9958, NM(252), SITE(1225)), 2.0)) * num(k_9975)))})); Value a2_9978 = ({ const Value t2695[] = {({ const Value t2696[] = {S44_9977, al_9969, Value((-num(get(B14_9959, NM(261), SITE(1227)))))}; call(G.add_626, undefined, t2696, uint32_t(3)); }), fu_9970, get(B14_9959, NM(262), SITE(1228))}; call(G.add_626, undefined, t2695, uint32_t(3)); }); Value h4_9979 = ({ const Value t2697[] = {H7_9961, listed({Value(0.0), Value(0.0), Value((num(get(B14_9959, NM(246), SITE(1229))) * num(k_9975)))})}; call(G.add_626, undefined, t2697, uint32_t(2)); }); Value r4_9980 = ({ const Value t2698[] = {h4_9979, a2_9978, get(B14_9959, NM(263), SITE(1230)), get(B14_9959, NM(264), SITE(1231)), listed({Value(1.0), Value(0.75), Value(((num(k_9975) * num(kn_9967)) * 2.0))})}; call(G.two2_632, undefined, t2698, uint32_t(5)); });
return made(SHAPE(19), {h4_9979, get(r4_9980, NM(58), SITE(1232)), get(r4_9980, NM(101), SITE(1233)), S44_9977, al_9969, fu_9970, get(r4_9980, NM(214), SITE(1234))});
}
// wheelMesh 19906
Value w206(const Call& c) { Globals& G = *now_; (void)c;     Value c2_10098 = c[0]; Value r4_10099 = c[1]; Value tilt2_10100 = c[2]; Value k_10101 = c[3]; Value face7_10102 = c[4]; 
double t_10103 = (num(tilt2_10100) * G.rad2_625); Value up6_10104 = listed({Value(std::sin(t_10103)), Value(std::cos(t_10103)), Value(0.0)}); Value ax2_10105 = listed({Value(std::cos(t_10103)), Value((-std::sin(t_10103))), Value(0.0)});
{ double i_10111 = 0.0;
for (; (i_10111 < 18.0); (i_10111 = (i_10111 + 1.0))) {
{ double j_10112 = 0.0;
for (; (j_10112 < 5.0); (j_10112 = (j_10112 + 1.0))) {
{
double A3_10113 = ((i_10111 / 9.0) * M_PI); double B14_10114 = (((i_10111 + 1.0) / 9.0) * M_PI); double u_10115 = ((j_10112 / 2.5) * M_PI); double v_10116 = (((j_10112 + 1.0) / 2.5) * M_PI); Value p_10117 = f207(A3_10113, 0.0, u_10115, up6_10104, c2_10098, r4_10099, ax2_10105); Value q2_10118 = f207(B14_10114, 0.0, u_10115, up6_10104, c2_10098, r4_10099, ax2_10105); Value s2_10119 = f207(B14_10114, 0.0, v_10116, up6_10104, c2_10098, r4_10099, ax2_10105); Value w_10120 = f207(A3_10113, 0.0, v_10116, up6_10104, c2_10098, r4_10099, ax2_10105);
(void)({ const Value t2854[] = {element(p_10117, 0.0), element(q2_10118, 0.0), element(s2_10119, 0.0), element(p_10117, 1.0), element(q2_10118, 1.0), element(s2_10119, 1.0), k_10101}; call(face7_10102, undefined, t2854, uint32_t(7)); });
(void)({ const Value t2855[] = {element(p_10117, 0.0), element(s2_10119, 0.0), element(w_10120, 0.0), element(p_10117, 1.0), element(s2_10119, 1.0), element(w_10120, 1.0), k_10101}; call(face7_10102, undefined, t2855, uint32_t(7)); });
}
} }
} }
(void)f200(listed({({ const Value t2856[] = {({ const Value t2857[] = {c2_10098, listed({Value(0.0), Value(0.0), Value((-num(r4_10099)))})}; call(G.add_626, undefined, t2857, uint32_t(2)); }), Value(1.6), Value(1.6)}; call(G.st_636, undefined, t2856, uint32_t(3)); }), ({ const Value t2858[] = {c2_10098, Value(2.6), Value(5.0)}; call(G.st_636, undefined, t2858, uint32_t(3)); }), ({ const Value t2859[] = {({ const Value t2860[] = {c2_10098, listed({Value(0.0), Value(0.0), r4_10099})}; call(G.add_626, undefined, t2860, uint32_t(2)); }), Value(1.6), Value(1.6)}; call(G.st_636, undefined, t2859, uint32_t(3)); })}), k_10101, face7_10102, Value(6.0), undefined, undefined);
return undefined;
}
// function 24163
Value w317(const Call& c) { (void)c;   const Value p_10729 = c.fn->held_()[0]; const Value tone3_10739 = c.fn->held_()[1]; const Value ctx_10721 = c.fn->held_()[2]; const Value d_10728 = c.fn->held_()[3];  Value c2_10847 = c[0]; Value n3_10848 = c[1]; 
return ({ const Value t4548 = element(p_10729, add(TX(369), n3_10848)); !truthy(t4548) ? t4548 : ({ ({ const Value t4544 = ({ const Value t4543[] = {c2_10847}; call(tone3_10739, undefined, t4543, uint32_t(1)); }); set(ctx_10721, NM(289), t4544, SITE(2578)); t4544; }); ({ const double t4545 = (truthy(get(d_10728, NM(189), SITE(2579))) ? 0.8 : 1.5); set(ctx_10721, NM(290), Value(t4545), SITE(2580)); t4545; }); (({ const Value t4546 = ctx_10721; ({ const Value t4547[] = {element(p_10729, add(TX(369), n3_10848))}; invoke(t4546, NM(291), SITE(2581), t4547, uint32_t(1)); }); })); }); });
}
// carLies 39285
Value f443(Value D11_11694, Value ground8_11695, Value X_11696, Value z_11697, double len3_11698, Value dir_11699, double near15_11700, double soft9_11701, double foot8_11702) { Globals& G = *now_; if (missing(soft9_11701)) soft9_11701 = 0.0; if (missing(foot8_11702)) foot8_11702 = 0.0; 
double high4_11703 = ((len3_11698 > 7.0) ? 3.4 : ((len3_11698 < 3.0) ? 0.95 : 1.0)); Value o_11704 = Value(array());
for (Walk t6486(listed({Value((-0.82)), Value(0.82)})); t6486.next();) { Value side8_11705 = t6486.now();
{
for (Walk t6487(((len3_11698 > 7.0) ? listed({Value((-0.48)), Value(0.48)}) : listed({Value((-0.48)), Value((-0.42)), Value(0.42), Value(0.48)}))); t6487.next();) { Value e_11706 = t6487.now();
{
double dz_11707 = ((num(side8_11705) * (((len3_11698 > 7.0) || (std::fabs(num(e_11706)) < 0.45)) ? 1.0 : 0.55)) + (Jsign(num(side8_11705)) * foot8_11702)); Value a2_11708 = add(add(X_11696, Value((num(e_11706) * len3_11698))), Value((Jsign(num(e_11706)) * foot8_11702)));
(void)({ const Value t6488 = o_11704; ({ const Value t6489[] = {listed({a2_11708, ({ const Value t6490[] = {a2_11708, add(z_11697, Value(dz_11707))}; call(ground8_11695, undefined, t6490, uint32_t(2)); }), Value(Jmax(near15_11700, num(add(z_11697, Value(dz_11707)))))})}; invoke(t6488, NM(2), SITE(4071), t6489, uint32_t(1)); }); });
}
}
for (Walk t6491(((len3_11698 > 7.0) ? G.BOX3_1130 : G.CAR2_1129)); t6491.next();) { const Value t6492 = listOf(t6491.now()); Value u_11709 = element(t6492, 0.0); Value h4_11710 = element(t6492, 1.0);
{
double dz_11711 = (num(side8_11705) * (((len3_11698 > 7.0) || (std::fabs(num(u_11709)) < 0.45)) ? 1.0 : 0.55));
double T6_11712 = (num(h4_11710) * high4_11703); double r4_11713 = (foot8_11702 + ((soft9_11701 * T6_11712) * Jhypot(1.0, num(get(D11_11694, NM(117), SITE(4072)))))); Value a2_11714 = ({ Value t6494 = ({ Value t6493 = add(X_11696, Value(((num(u_11709) * len3_11698) * num(dir_11699)))); add(t6493, Value((num(get(D11_11694, NM(7), SITE(4073))) * T6_11712))); }); add(t6494, Value((Jsign((num(u_11709) * num(dir_11699))) * r4_11713))); }); double b_11715 = Jmax(near15_11700, num(add(({ Value t6495 = add(z_11697, Value(dz_11711)); add(t6495, Value((num(get(D11_11694, NM(493), SITE(4074))) * T6_11712))); }), Value((Jsign(num(side8_11705)) * r4_11713)))));
(void)({ const Value t6496 = o_11704; ({ const Value t6497[] = {listed({a2_11714, ({ const Value t6498[] = {a2_11714, Value(b_11715)}; call(ground8_11695, undefined, t6498, uint32_t(2)); }), Value(b_11715)})}; invoke(t6496, NM(2), SITE(4075), t6497, uint32_t(1)); }); });
}
}
}
}
return o_11704;
}
// ruffle 40287
Value f524(Value K2_12297, double a2_12298) { Globals& G = *now_; if (missing(a2_12298)) a2_12298 = 1.0; 
const Value t7452 = K2_12297; needObject(t7452); Value c2_12299 = get(t7452, NM(186), SITE(4650)); Value css12_12300 = get(t7452, NM(555), SITE(4651)); Value mixc18_12301 = get(t7452, NM(556), SITE(4652)); Value L5_12302 = get(t7452, NM(207), SITE(4653)); Value here3_12303 = get(t7452, NM(501), SITE(4654)); Value r4_12304 = ({ const Value t7453[] = {K2_12297}; call(G.roughOf_1183, undefined, t7453, uint32_t(1)); });
if (less(r4_12304, Value(0.03), 0)) {
return undefined;
}
(void)({ const Value t7457 = ({ const Value t7454[] = {({ const Value t7455[] = {({ const Value t7456[] = {get(L5_12302, NM(13), SITE(4655)), get(L5_12302, NM(579), SITE(4656)), Value((0.55 * num(get(here3_12303, NM(533), SITE(4657)))))}; call(mixc18_12301, undefined, t7456, uint32_t(3)); }), get(L5_12302, NM(104), SITE(4658)), Value(0.22)}; call(mixc18_12301, undefined, t7455, uint32_t(3)); }), Value(((0.42 * num(r4_12304)) * a2_12298))}; call(css12_12300, undefined, t7454, uint32_t(2)); }); set(c2_12299, NM(27), t7457, SITE(4659)); t7457; });
(void)({ const Value t7458 = c2_12299; invoke(t7458, NM(204), SITE(4660), nullptr, uint32_t(0)); });
return undefined;
}
// function 41332
Value w561(const Call& c) { Globals& G = *now_; (void)c;   const Value world_12625 = c.fn->held_()[0]; const Value dom_12636 = c.fn->held_()[1]; const Value c2_12633 = c.fn->held_()[2];  Value a2_12649 = c[0]; Value b_12650 = c[1]; 
return Value(({ Value t8129 = f559(1.0, ({ const Value t8125 = G.NAMES3_1227; ({ const Value t8126[] = {a2_12649}; invoke(t8125, NM(229), SITE(5081), t8126, uint32_t(1)); }); }), world_12625, dom_12636, c2_12633); (num(t8129) - num(f559(1.0, ({ const Value t8127 = G.NAMES3_1227; ({ const Value t8128[] = {b_12650}; invoke(t8127, NM(229), SITE(5082), t8128, uint32_t(1)); }); }), world_12625, dom_12636, c2_12633))); }));
}
// r4 41600
Value f573(double n4_12738, double i_12729) { Globals& G = *now_; 
return ({ const Value t8306[] = {Value(i_12729), Value(n4_12738), Value(71.0)}; call(G.hash_268, undefined, t8306, uint32_t(3)); });
}
// r4 42683
Value f584(double n3_12835, Value o_12804) { Globals& G = *now_; 
return ({ const Value t8641[] = {get(o_12804, NM(492), SITE(5388)), Value(n3_12835)}; call(G.hash_268, undefined, t8641, uint32_t(2)); });
}
// function 46512
Value w638(const Call& c) { (void)c;   const double a2_13269 = num(c.fn->held_()[0]); const double g0_13219 = num(c.fn->held_()[1]); Box* f3_13268 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double f0_13220 = num(c.fn->held_()[3]);  Value e_13270 = c[0]; 
return listed({listed({Value(((a2_13269 + 0.1) + (num(e_13270) * 0.457))), Value(((g0_13219 + ((num(f3_13268->v) - 1.0) * f0_13220)) + 0.2))}), listed({Value(((a2_13269 + 0.1) + (num(e_13270) * 0.457))), Value(((g0_13219 + ((num(f3_13268->v) - 1.0) * f0_13220)) + 1.15))})});
}
// pair 48501
Value w664(const Call& c) { (void)c;   const Value F6_13377 = c.fn->held_()[0]; Box* over25_13384 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value d_13372 = c.fn->held_()[2]; Box* side8_13383 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* x_13381 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double stop2_13380 = num(c.fn->held_()[5]); const Value arcs_13378 = c.fn->held_()[6]; Box* psi_13382 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_13373 = c.fn->held_()[8]; const Value turn8_13374 = c.fn->held_()[9]; const Value calm2_13379 = c.fn->held_()[10];   
(void)({ double t9913 = ({ Value t9912 = f659(0.9, 1.3, d_13372); (num(t9912) * num(get(F6_13377, NM(58), SITE(6152)))); }); f657(t9913, f659(0.4, 0.7, d_13372), 0.0, F6_13377, side8_13383, d_13372, x_13381, stop2_13380, over25_13384, arcs_13378, psi_13382, L5_13373, turn8_13374, calm2_13379); });
(void)f660(get(F6_13377, NM(359), SITE(6153)), d_13372, x_13381);
if (!truthy(over25_13384->v)) {
(void)({ double t9915 = ({ Value t9914 = f659(1.1, 1.6, d_13372); (num(t9914) * num(get(F6_13377, NM(319), SITE(6154)))); }); f657(t9915, f659(0.45, 0.8, d_13372), 1.0, F6_13377, side8_13383, d_13372, x_13381, stop2_13380, over25_13384, arcs_13378, psi_13382, L5_13373, turn8_13374, calm2_13379); });
}
(void)f660(get(F6_13377, NM(359), SITE(6155)), d_13372, x_13381);
return undefined;
}
// fuel 48832
Value w704(const Call& c) { (void)c;   const Value taken2_13545 = c.fn->held_()[0]; const Value put7_13547 = c.fn->held_()[1]; const Value r4_13503 = c.fn->held_()[2]; const Value c2_13501 = c.fn->held_()[3]; Box* NAMES14_13437 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value items_13544 = c.fn->held_()[5];  Value x2_13716 = c[0]; Value over25_13717 = c[1]; 
(void)({ const Value t10594 = taken2_13545; ({ const Value t10595[] = {listed({Value((num(x2_13716) - 1100.0)), add(x2_13716, Value(350.0))})}; invoke(t10594, NM(2), SITE(6568), t10595, uint32_t(1)); }); });
(void)f689(TX(54), x2_13716, made(SHAPE(118), {f745(r4_13503, get(c2_13501, NM(199), SITE(6569)), NAMES14_13437), TX(638), get(c2_13501, NM(199), SITE(6570)), over25_13717, Value(std::floor((num(call(r4_13503, undefined, nullptr, uint32_t(0))) * 1000000.0))), TX(2), Value((Jround((num(add(Value(1.72), ({ const Value t10596 = r4_13503; ({ const Value t10597[] = {Value((-0.05)), Value(0.05)}; invoke(t10596, NM(664), SITE(6571), t10597, uint32_t(2)); }); }))) * 1000.0)) / 1000.0))}), c2_13501, items_13544);
return undefined;
}
// tops2 49042
Value f790(Value a2_13981, Value b_13982, Box* find2_13473, Box* here3_13472, Box* journeys9_13442, Box* JOURNEYS_13436, Box* seed2_13432, Box* N8_13450, Box* chapters_13444, Box* build9_13468) { 
Value out10_13983 = Value(array());
Value c2_13984 = f783(a2_13981, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468);
{ double n3_13985 = 0.0;
for (; truthy(({ const bool t10903 = (n3_13985 < 9.0); !t10903 ? Value(t10903) : c2_13984; })); (n3_13985 = (n3_13985 + 1.0))) {
{
Value l_13986 = get(c2_13984, NM(728), SITE(6836));
{ double i_13987 = 0.0;
for (; ({ double t10905 = i_13987; less(Value(t10905), lengthOf(l_13986, SITE(6837)), 0); }); (i_13987 = (i_13987 + 1.0))) {
{
Value x02_13988 = ({ Value t10906 = get(c2_13984, NM(486), SITE(6838)); add(t10906, get(element(l_13986, i_13987), NM(7), SITE(6839))); }); Value x12_13989 = (({ double t10908 = (i_13987 + 1.0); less(Value(t10908), lengthOf(l_13986, SITE(6843)), 0); }) ? ({ Value t10907 = get(c2_13984, NM(486), SITE(6840)); add(t10907, get(element(l_13986, (i_13987 + 1.0)), NM(7), SITE(6841))); }) : get(c2_13984, NM(101), SITE(6842)));
if ((less(x12_13989, a2_13981, 2) || less(x02_13988, b_13982, 3))) {
continue;
}
Value made6_13990 = ({ const Value t10909 = get(element(l_13986, i_13987), NM(93), SITE(6844)); truthy(t10909) ? t10909 : (equal(get(element(l_13986, i_13987), NM(91), SITE(6845)), TX(641)) ? TX(641) : TX(43)); }); Value q2_13991 = ({ const Value t10910 = out10_13983; ({ const Value t10911[] = {Value((-1.0))}; invoke(t10910, NM(81), SITE(6846), t10911, uint32_t(1)); }); });
if (truthy(({ const Value t10913 = ({ const Value t10912 = q2_13991; !truthy(t10912) ? t10912 : Value(equal(get(q2_13991, NM(93), SITE(6847)), made6_13990)); }); !truthy(t10913) ? t10913 : Value(!equal(made6_13990, TX(46))); }))) {
(void)({ const Value t10914 = x12_13989; set(q2_13991, NM(129), t10914, SITE(6848)); t10914; });
} else {
(void)({ const Value t10915 = out10_13983; ({ const Value t10916[] = {made(SHAPE(123), {x02_13988, x12_13989, made6_13990, get(element(l_13986, i_13987), NM(91), SITE(6849)), get(element(l_13986, i_13987), NM(92), SITE(6850))})}; invoke(t10915, NM(2), SITE(6851), t10916, uint32_t(1)); }); });
}
}
} }
if (less(get(c2_13984, NM(101), SITE(6852)), b_13982, 3)) {
break;
}
(void)(c2_13984 = f783(add(get(c2_13984, NM(101), SITE(6853)), Value(1.0)), here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468));
}
} }
return out10_13983;
}
Value w790(const Call& c) { (void)c; Box* find2_13473 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13472 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13442 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13432 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13450 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13444 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13468 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f790(c[0], c[1], find2_13473, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468)); }
// function 49175
Value w814(const Call& c) { (void)c;   const Value b_14067 = c.fn->held_()[0]; const Value a2_14066 = c.fn->held_()[1]; const Value kind4_14068 = c.fn->held_()[2]; const Value out10_14069 = c.fn->held_()[3];  Value c2_14070 = c[0]; 
for (Walk t11014(get(c2_14070, NM(663), SITE(6931))); t11014.next();) { Value i_14071 = t11014.now();
if (((less(get(i_14071, NM(103), SITE(6932)), b_14067, 0) && less(({ const Value t11015 = get(i_14071, NM(101), SITE(6933)); !t11015.none() ? t11015 : get(i_14071, NM(103), SITE(6934)); }), a2_14066, 3)) && (!truthy(kind4_14068) || equal(get(i_14071, NM(83), SITE(6935)), kind4_14068)))) {
(void)({ const Value t11016 = out10_14069; ({ const Value t11017[] = {i_14071}; invoke(t11016, NM(2), SITE(6936), t11017, uint32_t(1)); }); });
}
}
return undefined;
}
// run9 60205
Value f1140(double off3_16197, double a2_16198, double b_16199, double x02_16200, double x12_16201, double lift6_16202, double f3_16176, double big4_16177) { Globals& G = *now_; 
double u_16203 = Jmod((Jmod((f3_16176 - off3_16197), 1.0) + 1.0), 1.0);
if (((u_16203 >= a2_16198) && (u_16203 < b_16199))) {
return listed({Value((num(({ const Value t17499[] = {Value(x02_16200), Value(x12_16201), Value(((u_16203 - a2_16198) / (b_16199 - a2_16198)))}; call(G.mix3_265, undefined, t17499, uint32_t(3)); })) * big4_16177)), Value(0.0), Value(((u_16203 - a2_16198) / (b_16199 - a2_16198)))});
}
double v_16204 = (((u_16203 < a2_16198) ? ((u_16203 + 1.0) - b_16199) : (u_16203 - b_16199)) / ((1.0 - b_16199) + a2_16198)); double e_16205 = ((v_16204 * v_16204) * (3.0 - (2.0 * v_16204)));
return listed({Value((num(({ const Value t17500[] = {Value(x12_16201), Value(x02_16200), Value(e_16205)}; call(G.mix3_265, undefined, t17500, uint32_t(3)); })) * big4_16177)), Value(((lift6_16202 * num(({ const Value t17501[] = {Value((v_16204 * num(G.PI5_1921)))}; call(G.sin5_1916, undefined, t17501, uint32_t(1)); }))) * big4_16177)), Value((1.0 - v_16204))});
}
// hits 61112
bool f1163(Value p_16399, Value q2_16400, Value m3_16401, Value n3_16402) { Globals& G = *now_; if (missing(m3_16401)) m3_16401 = Value(0.0); if (missing(n3_16402)) n3_16402 = m3_16401; 
double X_16403 = ({ Value t18008 = get(q2_16400, NM(7), SITE(11413)); (num(t18008) - num(get(p_16399, NM(7), SITE(11414)))); }); double Y_16404 = ({ Value t18009 = get(q2_16400, NM(8), SITE(11415)); (num(t18009) - num(get(p_16399, NM(8), SITE(11416)))); }); Value a2_16405 = add(get(p_16399, NM(60), SITE(11417)), n3_16402); Value b_16406 = add(get(p_16399, NM(129), SITE(11418)), m3_16401);
if ((((X_16403 * X_16403) + (Y_16404 * Y_16404)) > Jpow(num(({ Value t18011 = ({ Value t18010 = add(a2_16405, b_16406); add(t18010, get(q2_16400, NM(60), SITE(11419))); }); add(t18011, get(q2_16400, NM(129), SITE(11420))); })), 2.0))) {
return false;
}
Value C7_16407 = ({ const Value t18012[] = {Value(({ double t18015 = ({ Value t18013 = get(p_16399, NM(186), SITE(11421)); (num(t18013) * num(get(q2_16400, NM(186), SITE(11422)))); }); (t18015 + ({ Value t18014 = get(p_16399, NM(103), SITE(11423)); (num(t18014) * num(get(q2_16400, NM(103), SITE(11424)))); })); }))}; call(G.abs5_1992, undefined, t18012, uint32_t(1)); }); Value S44_16408 = ({ const Value t18016[] = {Value(({ double t18019 = ({ Value t18017 = get(p_16399, NM(186), SITE(11425)); (num(t18017) * num(get(q2_16400, NM(103), SITE(11426)))); }); (t18019 - ({ Value t18018 = get(p_16399, NM(103), SITE(11427)); (num(t18018) * num(get(q2_16400, NM(186), SITE(11428)))); })); }))}; call(G.abs5_1992, undefined, t18016, uint32_t(1)); });
return (((({ Value t18023 = ({ const Value t18020[] = {Value(({ double t18021 = (X_16403 * num(get(p_16399, NM(186), SITE(11429)))); (t18021 + (Y_16404 * num(get(p_16399, NM(103), SITE(11430))))); }))}; call(G.abs5_1992, undefined, t18020, uint32_t(1)); }); less(t18023, ({ Value t18022 = add(a2_16405, Value((num(get(q2_16400, NM(60), SITE(11431))) * num(C7_16407)))); add(t18022, Value((num(get(q2_16400, NM(129), SITE(11432))) * num(S44_16408)))); }), 0); }) && ({ Value t18027 = ({ const Value t18024[] = {Value(({ double t18025 = ((-X_16403) * num(get(p_16399, NM(103), SITE(11433)))); (t18025 + (Y_16404 * num(get(p_16399, NM(186), SITE(11434))))); }))}; call(G.abs5_1992, undefined, t18024, uint32_t(1)); }); less(t18027, ({ Value t18026 = add(b_16406, Value((num(get(q2_16400, NM(60), SITE(11435))) * num(S44_16408)))); add(t18026, Value((num(get(q2_16400, NM(129), SITE(11436))) * num(C7_16407)))); }), 0); })) && ({ Value t18032 = ({ const Value t18028[] = {Value(({ double t18029 = (X_16403 * num(get(q2_16400, NM(186), SITE(11437)))); (t18029 + (Y_16404 * num(get(q2_16400, NM(103), SITE(11438))))); }))}; call(G.abs5_1992, undefined, t18028, uint32_t(1)); }); less(t18032, ({ Value t18031 = ({ Value t18030 = get(q2_16400, NM(60), SITE(11439)); add(t18030, Value((num(a2_16405) * num(C7_16407)))); }); add(t18031, Value((num(b_16406) * num(S44_16408)))); }), 0); })) && ({ Value t18037 = ({ const Value t18033[] = {Value(({ double t18034 = ((-X_16403) * num(get(q2_16400, NM(103), SITE(11440)))); (t18034 + (Y_16404 * num(get(q2_16400, NM(186), SITE(11441))))); }))}; call(G.abs5_1992, undefined, t18033, uint32_t(1)); }); less(t18037, ({ Value t18036 = ({ Value t18035 = get(q2_16400, NM(129), SITE(11442)); add(t18035, Value((num(a2_16405) * num(S44_16408)))); }); add(t18036, Value((num(b_16406) * num(C7_16407)))); }), 0); }));
}
// rows6 61701
Value f1193(Value V5_16596, Value x_16597, double y_16598, double w_16599, double h4_16600, double m3_16601, Value id_16602, Value tall2_16603, Value r4_16524, Value heap5_16552) { Globals& G = *now_; if (missing(tall2_16603)) tall2_16603 = Value(0.0); 
{ double e_16604 = 0.0;
for (; (e_16604 < m3_16601); (e_16604 = (e_16604 + 1.0))) {
{
double y02_16605 = (y_16598 + ((e_16604 * h4_16600) / m3_16601));
Value u_16606 = add(x_16597, Value(0.04)); double k_16607 = 0.0; double col_16608 = double(i32((num(({ const Value t18702[] = {id_16602, Value(e_16604)}; call(r4_16524, undefined, t18702, uint32_t(2)); })) * 7.0)) | i32(0.0));
while (({ Value t18703 = u_16606; less(t18703, Value((num(add(x_16597, Value(w_16599))) - 0.07)), 0); })) {
{
if ((Jmod(k_16607, 4.0) == 0.0)) {
(void)(col_16608 = double(i32((num(({ const Value t18704[] = {id_16602, Value(e_16604), Value(k_16607)}; call(r4_16524, undefined, t18704, uint32_t(3)); })) * 7.0)) | i32(0.0)));
}
double g_16609 = (truthy(tall2_16603) ? 0.085 : (0.1 + (0.12 * num(({ const Value t18705[] = {id_16602, Value(e_16604), Value(double(i32(k_16607) >> (u32(2.0) & 31))), Value(3.0)}; call(r4_16524, undefined, t18705, uint32_t(4)); }))))); double t_16610 = ((h4_16600 / m3_16601) * (truthy(tall2_16603) ? 0.7 : (0.42 + (0.38 * num(({ const Value t18706[] = {id_16602, Value(e_16604), Value(double(i32(k_16607) >> (u32(2.0) & 31))), Value(4.0)}; call(r4_16524, undefined, t18706, uint32_t(4)); }))))));
if (less(({ const Value t18707[] = {id_16602, Value(e_16604), Value(k_16607), Value(5.0)}; call(r4_16524, undefined, t18707, uint32_t(4)); }), Value(0.08), 1)) {
(void)({ double t18710 = col_16608; Value t18711 = u_16606; f1189(V5_16596, t18710, t18711, (y02_16605 + 0.03), (num(({ const Value t18708[] = {Value(g_16609), Value(({ double t18709 = (num(add(x_16597, Value(w_16599))) - 0.04); (t18709 - num(u_16606)); }))}; call(G.min7_2047, undefined, t18708, uint32_t(2)); })) - 0.015), t_16610, heap5_16552); });
}
(void)(u_16606 = add(u_16606, Value((g_16609 + 0.008))));
(k_16607 = (k_16607 + 1.0));
}
}
}
} }
return undefined;
}
// r 62606
Value w1252(const Call& c) { Globals& G = *now_; (void)c;   const Value i_16947 = c.fn->held_()[0];  Value n3_16968 = c[0]; 
return ({ const Value t19298[] = {({ const Value t19299 = get(i_16947, NM(492), SITE(12257)); truthy(t19299) ? t19299 : Value(1.0); }), n3_16968}; call(G.hash_268, undefined, t19298, uint32_t(2)); });
}
// function 63334
Value w1283(const Call& c) { (void)c;   const Value i_17098 = c.fn->held_()[0]; const Value ink2_17106 = c.fn->held_()[1]; const Value z_17124 = c.fn->held_()[2];  Value K3_17135 = c[0]; 
return ({ const Value t19697 = f1233(K3_17135, i_17098, ink2_17106, undefined); ({ const Value t19698[] = {z_17124}; call(t19697, undefined, t19698, uint32_t(1)); }); });
}
// function 63544
Value w1317(const Call& c) { (void)c;     Value v_17285 = c[0]; 
return Value((num(v_17285) * 0.8));
}
// function 64376
Value w1420(const Call& c) { (void)c;     Value q2_17533 = c[0]; 
return Value(({ const bool t21522 = true; set(q2_17533, NM(1135), Value(t21522), SITE(13625)); t21522; }));
}
// when 64474
Value w1431(const Call& c) { (void)c;     Value N8_17557 = c[0]; 
return Value((less(get(N8_17557, NM(488), SITE(13761)), Value(5.4), 1) && less(get(N8_17557, NM(488), SITE(13762)), Value(7.5), 0)));
}
// function 65086
static Sleeper g1539(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17780 = c[0]; 
Value a2_17781 = ({ const Value t23120 = S44_17780; ({ const Value t23121[] = {({ Obj* t23122 = object(3); copyInto(t23122, ({ const Value t23123 = S44_17780; ({ const Value t23124[] = {TX(1165)}; invoke(t23123, NM(425), SITE(14681), t23124, uint32_t(1)); }); })); t23122->put(NM(460), TX(1283)); t23122->put(NM(258), TX(1571)); Value{t23122}; }), TX(13)}; invoke(t23120, NM(1129), SITE(14682), t23121, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23125 = a2_17781; ({ const Value t23126[] = {get(S44_17780, NM(7), SITE(14683)), get(S44_17780, NM(493), SITE(14684))}; invoke(t23125, NM(1127), SITE(14685), t23126, uint32_t(2)); }); })});
Value l_17782 = ({ const Value t23127[] = {S44_17780, listed({TX(1399), TX(1342), TX(1168)}), Value(3.0), TX(9), Value(0.7)}; call(G.group3_2136, undefined, t23127, uint32_t(5)); });
(void)({ const Value t23128 = S44_17780; ({ const Value t23129[] = {({ const Value t23130 = a2_17781; ({ const Value t23131[] = {TX(1572), Value(16.0), made(SHAPE(181), {TX(1573)})}; invoke(t23130, NM(1131), SITE(14686), t23131, uint32_t(3)); }); })}; invoke(t23128, NM(453), SITE(14687), t23129, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23132 = S44_17780; ({ Arr* t23133 = array(1); spread(t23133, ({ const Value t23134 = l_17782; ({ const Value t23135[] = {Value(function(w1540, "", 2, {S44_17780}, 2))}; invoke(t23134, NM(16), SITE(14688), t23135, uint32_t(1)); }); })); const Value t23133r = invoke(t23132, NM(292), SITE(14689), t23133->a, uint32_t(t23133->n)); keep(t23133); t23133r; }); })});
(void)({ const Value t23136 = l_17782; ({ const Value t23137[] = {Value(function(w1541, "", 1, {}, 2))}; invoke(t23136, NM(21), SITE(14690), t23137, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23138 = S44_17780; ({ Arr* t23139 = array(1); spread(t23139, ({ const Value t23140 = l_17782; ({ const Value t23141[] = {Value(function(w1542, "", 1, {S44_17780}, 2))}; invoke(t23140, NM(16), SITE(14691), t23141, uint32_t(1)); }); })); const Value t23139r = invoke(t23138, NM(292), SITE(14692), t23139->a, uint32_t(t23139->n)); keep(t23139); t23139r; }); })});
(void)({ const Value t23142 = ({ 0.0; undefined; }); set(a2_17781, NM(84), t23142, SITE(14693)); t23142; });
(void)({ const Value t23143 = S44_17780; ({ const Value t23144[] = {TX(1573), get(S44_17780, NM(7), SITE(14694)), get(S44_17780, NM(493), SITE(14695))}; invoke(t23143, NM(411), SITE(14696), t23144, uint32_t(3)); }); });
(void)({ const Value t23145 = S44_17780; ({ const Value t23146[] = {TX(1421), Value((-20.0)), a2_17781}; invoke(t23145, NM(1113), SITE(14697), t23146, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23147 = S44_17780; ({ Arr* t23148 = array(2); t23148->push(({ const Value t23149 = a2_17781; ({ const Value t23150[] = {TX(1382), Value(2.0)}; invoke(t23149, NM(1131), SITE(14698), t23150, uint32_t(2)); }); })); spread(t23148, ({ const Value t23151 = l_17782; ({ const Value t23152[] = {Value(function(w1543, "", 1, {}, 2))}; invoke(t23151, NM(16), SITE(14699), t23152, uint32_t(1)); }); })); const Value t23148r = invoke(t23147, NM(292), SITE(14700), t23148->a, uint32_t(t23148->n)); keep(t23148); t23148r; }); })});
(void)({ const Value t23153 = S44_17780; ({ const Value t23154[] = {TX(1412), Value((-16.0)), element(l_17782, 0.0)}; invoke(t23153, NM(1113), SITE(14701), t23154, uint32_t(3)); }); });
(void)({ const Value t23157 = ({ const Value t23155 = get(S44_17780, NM(117), SITE(14702)); ({ const Value t23156[] = {Value(function(w1544, "", 1, {}, 2))}; invoke(t23155, NM(70), SITE(14703), t23156, uint32_t(1)); }); }); ({ const Value t23158[] = {Value(function(w1545, "", 1, {}, 2))}; invoke(t23157, NM(21), SITE(14704), t23158, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23159 = a2_17781; ({ const Value t23160[] = {TX(1364), Value(2.4)}; invoke(t23159, NM(1131), SITE(14705), t23160, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23161 = S44_17780; ({ Arr* t23162 = array(2); t23162->push(({ const Value t23163 = a2_17781; ({ const Value t23164[] = {Value((-1.0))}; invoke(t23163, NM(143), SITE(14706), t23164, uint32_t(1)); }); })); spread(t23162, ({ const Value t23165 = l_17782; ({ const Value t23166[] = {Value(function(w1546, "", 1, {}, 2))}; invoke(t23165, NM(16), SITE(14707), t23166, uint32_t(1)); }); })); const Value t23162r = invoke(t23161, NM(292), SITE(14708), t23162->a, uint32_t(t23162->n)); keep(t23162); t23162r; }); })});
co_return undefined;
}
Value w1539(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1539(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 65103
Value w1547(const Call& c) { (void)c;     Value N8_17791 = c[0]; 
return Value(less(get(N8_17791, NM(578), SITE(14719)), Value(9.0), 0));
}
// function 65381
static Sleeper g1572(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17865 = c[0]; 
Value o_17866 = ({ const Value t23779 = S44_17865; ({ const Value t23780[] = {TX(1368), TX(13)}; invoke(t23779, NM(1129), SITE(15145), t23780, uint32_t(2)); }); }); Value d_17867 = ({ const Value t23781 = S44_17865; ({ const Value t23782[] = {({ const Value t23783 = S44_17865; ({ const Value t23784[] = {TX(1587), TX(1410)}; invoke(t23783, NM(1128), SITE(15146), t23784, uint32_t(2)); }); }), o_17866}; invoke(t23781, NM(1130), SITE(15147), t23782, uint32_t(2)); }); });
(void)({ const Value t23785 = TX(498); set(o_17866, NM(84), t23785, SITE(15148)); t23785; });
(void)({ const Value t23787 = ({ const Value t23786 = TX(1183); set(o_17866, NM(361), t23786, SITE(15149)); t23786; }); set(o_17866, NM(723), t23787, SITE(15150)); t23787; });
(void)(co_await Each{({ const Value t23788 = o_17866; ({ const Value t23789[] = {get(S44_17865, NM(7), SITE(15151)), get(S44_17865, NM(493), SITE(15152)), made(SHAPE(277), {Value(true)})}; invoke(t23788, NM(1127), SITE(15153), t23789, uint32_t(3)); }); })});
Value p_17868 = (co_await Each{({ const Value t23790[] = {S44_17865, d_17867, Value(1.8)}; call(G.poo_7502, undefined, t23790, uint32_t(3)); })});
(void)({ const bool t23791 = true; set(o_17866, NM(400), Value(t23791), SITE(15154)); t23791; });
(void)(co_await Each{({ const Value t23792 = o_17866; ({ const Value t23793[] = {add(get(S44_17865, NM(7), SITE(15155)), Value(1.6)), get(S44_17865, NM(493), SITE(15156)), made(SHAPE(277), {Value(true)})}; invoke(t23792, NM(1127), SITE(15157), t23793, uint32_t(3)); }); })});
Value b_17869 = ({ const Value t23794 = S44_17865; ({ const Value t23795[] = {TX(1131), TX(13)}; invoke(t23794, NM(1129), SITE(15158), t23795, uint32_t(2)); }); });
(void)({ const Value t23796 = TX(498); set(b_17869, NM(84), t23796, SITE(15159)); t23796; });
(void)({ const Value t23798 = ({ const Value t23797 = TX(498); set(b_17869, NM(361), t23797, SITE(15160)); t23797; }); set(b_17869, NM(723), t23798, SITE(15161)); t23798; });
(void)(co_await Each{({ const Value t23799 = b_17869; ({ const Value t23800[] = {add(get(p_17868, NM(7), SITE(15162)), Value(0.05)), get(S44_17865, NM(493), SITE(15163)), made(SHAPE(277), {Value(true)})}; invoke(t23799, NM(1127), SITE(15164), t23800, uint32_t(3)); }); })});
(void)({ const Value t23801 = S44_17865; ({ const Value t23802[] = {TX(1438), Value((-24.0)), b_17869}; invoke(t23801, NM(1113), SITE(15165), t23802, uint32_t(3)); }); });
(void)({ const double t23803 = 0.0; set(b_17869, NM(723), Value(t23803), SITE(15166)); t23803; });
(void)({ const Value t23804 = ({ 0.0; undefined; }); set(b_17869, NM(84), t23804, SITE(15167)); t23804; });
(void)({ const double t23805 = 0.0; set(p_17868, NM(1142), Value(t23805), SITE(15168)); t23805; });
(void)(co_await Each{({ const Value t23806 = b_17869; ({ const Value t23807[] = {TX(1382), Value(2.4)}; invoke(t23806, NM(1131), SITE(15169), t23807, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23808 = b_17869; ({ const Value t23809[] = {TX(1212), Value(3.0)}; invoke(t23808, NM(1131), SITE(15170), t23809, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23810 = S44_17865; ({ const Value t23811[] = {({ const Value t23812 = b_17869; ({ const Value t23813[] = {TX(1379), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t23812, NM(1131), SITE(15171), t23813, uint32_t(3)); }); }), ({ const Value t23814 = o_17866; ({ const Value t23815[] = {TX(1237), Value(3.0), made(SHAPE(276), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t23814, NM(1131), SITE(15172), t23815, uint32_t(3)); }); })}; invoke(t23810, NM(292), SITE(15173), t23811, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23816 = S44_17865; ({ const Value t23817[] = {({ const Value t23818 = o_17866; ({ const Value t23819[] = {Value(1.0), made(SHAPE(270), {Value(2.0)})}; invoke(t23818, NM(143), SITE(15174), t23819, uint32_t(2)); }); }), ({ const Value t23820 = b_17869; ({ const Value t23821[] = {Value((-1.0))}; invoke(t23820, NM(143), SITE(15175), t23821, uint32_t(1)); }); })}; invoke(t23816, NM(292), SITE(15176), t23817, uint32_t(2)); }); })});
co_return undefined;
}
Value w1572(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1572(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65469
static Sleeper g1592(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17883 = c.fn->held_()[0]; const Value i_17908 = c.fn->held_()[1]; const Value a2_17907 = c.fn->held_()[2]; const Value D11_17885 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t24085 = S44_17883; ({ const Value t24086[] = {Value((num(i_17908) * 0.5))}; invoke(t24085, NM(1069), SITE(15357), t24086, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24087 = a2_17907; ({ const Value t24088[] = {Value((num(D11_17885) - (num(i_17908) * 0.6))), get(G.Z_2151, NM(496), SITE(15358)), made(SHAPE(281), {Value(true)})}; invoke(t24087, NM(1127), SITE(15359), t24088, uint32_t(3)); }); })});
co_return undefined;
}
Value w1592(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1592(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65650
static Sleeper g1605(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17937 = c[0]; 
Value v_17938 = (co_await Each{({ const Value t24299 = S44_17937; ({ const Value t24300[] = {made(SHAPE(318), {TX(1561)})}; invoke(t24299, NM(1137), SITE(15516), t24300, uint32_t(1)); }); })});
if (!truthy(v_17938)) {
co_return undefined;
}
Value a2_17939 = ({ const Value t24301 = v_17938; ({ const Value t24302[] = {({ const Value t24303 = S44_17937; ({ const Value t24304[] = {TX(1165), TX(1119), TX(1590)}; invoke(t24303, NM(1128), SITE(15517), t24304, uint32_t(3)); }); })}; invoke(t24301, NM(143), SITE(15518), t24302, uint32_t(1)); }); });
(void)({ const double t24305 = 0.0; set(a2_17939, NM(896), Value(t24305), SITE(15519)); t24305; });
(void)(co_await Each{({ const Value t24306 = a2_17939; ({ const Value t24307[] = {add(get(v_17938, NM(158), SITE(15520)), Value(0.5)), get(v_17938, NM(271), SITE(15521))}; invoke(t24306, NM(1127), SITE(15522), t24307, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24308 = a2_17939; ({ const Value t24309[] = {TX(530), Value(13.0), made(SHAPE(298), {TX(1535), Value((-1.0))})}; invoke(t24308, NM(1131), SITE(15523), t24309, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24310 = a2_17939; ({ const Value t24311[] = {TX(499), Value(1.6), made(SHAPE(272), {Value(1.0)})}; invoke(t24310, NM(1131), SITE(15524), t24311, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24312 = a2_17939; ({ const Value t24313[] = {TX(499), Value(1.4), made(SHAPE(272), {Value((-1.0))})}; invoke(t24312, NM(1131), SITE(15525), t24313, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24314 = v_17938; ({ const Value t24315[] = {a2_17939}; invoke(t24314, NM(1138), SITE(15526), t24315, uint32_t(1)); }); })});
(void)({ const Value t24316 = v_17938; invoke(t24316, NM(1139), SITE(15527), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24317 = S44_17937; ({ const Value t24318[] = {Value(1.0)}; invoke(t24317, NM(1069), SITE(15528), t24318, uint32_t(1)); }); })});
(void)({ const Value t24319 = v_17938; invoke(t24319, NM(1161), SITE(15529), nullptr, uint32_t(0)); });
Value b_17940 = ({ const Value t24320 = S44_17937; ({ const Value t24321[] = {TX(1363), TX(78)}; invoke(t24320, NM(1129), SITE(15530), t24321, uint32_t(2)); }); });
(void)({ const Value t24322 = S44_17937; ({ const Value t24323[] = {TX(1506), Value((-8.0)), b_17940}; invoke(t24322, NM(1113), SITE(15531), t24323, uint32_t(3)); }); });
(void)({ const Value t24324 = TX(1077); set(b_17940, NM(84), t24324, SITE(15532)); t24324; });
(void)(co_await Each{({ const Value t24325 = b_17940; ({ const Value t24326[] = {add(({ const Value t24327[] = {S44_17937}; call(G.door_2135, undefined, t24327, uint32_t(1)); }), Value(6.0)), get(G.Z_2151, NM(1162), SITE(15533)), made(SHAPE(281), {Value(true)})}; invoke(t24325, NM(1127), SITE(15534), t24326, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24328 = b_17940; ({ const Value t24329[] = {TX(1379), Value(3.4)}; invoke(t24328, NM(1131), SITE(15535), t24329, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24330 = b_17940; ({ const Value t24331[] = {TX(1494), Value(3.0)}; invoke(t24330, NM(1131), SITE(15536), t24331, uint32_t(2)); }); })});
if (truthy(({ const Value t24332 = S44_17937; ({ const Value t24333[] = {Value(0.5)}; invoke(t24332, NM(124), SITE(15537), t24333, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t24334 = b_17940; ({ const Value t24335[] = {TX(1376), Value(4.0), made(SHAPE(181), {TX(1139)})}; invoke(t24334, NM(1131), SITE(15538), t24335, uint32_t(3)); }); })});
Value c2_17941 = (co_await Each{({ const Value t24336[] = {S44_17937, Value((num(({ const Value t24337[] = {S44_17937}; call(G.door_2135, undefined, t24337, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_7487, undefined, t24336, uint32_t(3)); })});
if (truthy(c2_17941)) {
{
(void)({ const double t24338 = (-1.0); set(b_17940, NM(370), Value(t24338), SITE(15539)); t24338; });
(void)(co_await Each{({ const Value t24339 = b_17940; ({ const Value t24340[] = {TX(925), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t24339, NM(1131), SITE(15540), t24340, uint32_t(3)); }); })});
(void)({ const Value t24341 = S44_17937; ({ const Value t24342[] = {TX(1185), Value((-10.0)), c2_17941}; invoke(t24341, NM(1113), SITE(15541), t24342, uint32_t(3)); }); });
(void)({ const Value t24343 = c2_17941; invoke(t24343, NM(1161), SITE(15542), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24344 = b_17940; ({ const Value t24345[] = {TX(1261), Value(2.0)}; invoke(t24344, NM(1131), SITE(15543), t24345, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t24346 = b_17940; invoke(t24346, NM(715), SITE(15544), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1605(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1605(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66495
Value w1698(const Call& c) { (void)c;     Value a2_18160 = c[0]; 
return ({ const Value t25983 = a2_18160; ({ const Value t25984[] = {Value((-1.0))}; invoke(t25983, NM(143), SITE(16634), t25984, uint32_t(1)); }); });
}
// function 66777
static Sleeper g1732(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18253 = c[0]; 
Value a2_18254 = ({ const Value t26618 = S44_18253; ({ const Value t26619[] = {TX(1342), TX(13)}; invoke(t26618, NM(1129), SITE(17052), t26619, uint32_t(2)); }); }); Value b_18255 = ({ const Value t26620 = S44_18253; ({ const Value t26621[] = {TX(1119), TX(13)}; invoke(t26620, NM(1129), SITE(17053), t26621, uint32_t(2)); }); });
(void)({ const double t26622 = 0.0; set(b_18255, NM(884), Value(t26622), SITE(17054)); t26622; });
(void)({ const double t26623 = 0.0; set(b_18255, NM(900), Value(t26623), SITE(17055)); t26623; });
(void)(co_await Each{({ const Value t26624 = S44_18253; ({ const Value t26625[] = {({ const Value t26626 = a2_18254; ({ const Value t26627[] = {Value((num(get(S44_18253, NM(7), SITE(17056))) - 0.7)), get(S44_18253, NM(493), SITE(17057))}; invoke(t26626, NM(1127), SITE(17058), t26627, uint32_t(2)); }); }), ({ const Value t26628 = b_18255; ({ const Value t26629[] = {get(S44_18253, NM(7), SITE(17059)), get(S44_18253, NM(493), SITE(17060))}; invoke(t26628, NM(1127), SITE(17061), t26629, uint32_t(2)); }); })}; invoke(t26624, NM(292), SITE(17062), t26625, uint32_t(2)); }); })});
Value c2_18256 = ({ const Value t26630 = S44_18253; ({ const Value t26631[] = {TX(1497), get(S44_18253, NM(7), SITE(17063)), add(get(S44_18253, NM(493), SITE(17064)), Value(0.03))}; invoke(t26630, NM(411), SITE(17065), t26631, uint32_t(3)); }); });
(void)({ const double t26632 = 1.0; set(b_18255, NM(370), Value(t26632), SITE(17066)); t26632; });
(void)({ const Value t26634 = ({ const Value t26633 = TX(1320); set(b_18255, NM(361), t26633, SITE(17067)); t26633; }); set(b_18255, NM(723), t26634, SITE(17068)); t26634; });
(void)({ const Value t26635 = TX(1682); set(b_18255, NM(891), t26635, SITE(17069)); t26635; });
{ double i_18257 = 0.0;
for (; (i_18257 < 5.0); (i_18257 = (i_18257 + 1.0))) {
{
(void)({ const Value t26637 = S44_18253; ({ const Value t26638[] = {TX(1683), Value((-26.0)), a2_18254}; invoke(t26637, NM(1113), SITE(17070), t26638, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26639 = a2_18254; ({ const Value t26640[] = {TX(1138), ({ const Value t26641 = S44_18253; ({ const Value t26642[] = {Value(4.0), Value(7.0)}; invoke(t26641, NM(126), SITE(17071), t26642, uint32_t(2)); }); }), made(SHAPE(272), {Value(1.0)})}; invoke(t26639, NM(1131), SITE(17072), t26640, uint32_t(3)); }); })});
if ((i_18257 == 3.0)) {
{
(void)(co_await Each{({ const Value t26643 = a2_18254; ({ const Value t26644[] = {TX(1382), Value(1.6)}; invoke(t26643, NM(1131), SITE(17073), t26644, uint32_t(2)); }); })});
(void)({ const double t26645 = 1.0; set(b_18255, NM(900), Value(t26645), SITE(17074)); t26645; });
}
}
}
} }
(void)({ const double t26646 = 0.0; set(b_18255, NM(723), Value(t26646), SITE(17075)); t26646; });
(void)({ const Value t26647 = TX(500); set(b_18255, NM(361), t26647, SITE(17076)); t26647; });
(void)({ const bool t26648 = true; set(c2_18256, NM(1135), Value(t26648), SITE(17077)); t26648; });
(void)(co_await Each{({ const Value t26649 = b_18255; ({ const Value t26650[] = {TX(1442), Value(3.0)}; invoke(t26649, NM(1131), SITE(17078), t26650, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26651 = S44_18253; ({ const Value t26652[] = {({ const Value t26653 = a2_18254; ({ const Value t26654[] = {TX(1237), Value(2.0)}; invoke(t26653, NM(1131), SITE(17079), t26654, uint32_t(2)); }); }), ({ const Value t26655 = b_18255; ({ const Value t26656[] = {TX(1382), Value(2.0)}; invoke(t26655, NM(1131), SITE(17080), t26656, uint32_t(2)); }); })}; invoke(t26651, NM(292), SITE(17081), t26652, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26657 = S44_18253; ({ const Value t26658[] = {({ const Value t26659 = a2_18254; ({ const Value t26660[] = {Value((-1.0))}; invoke(t26659, NM(143), SITE(17082), t26660, uint32_t(1)); }); }), ({ const Value t26661 = b_18255; ({ const Value t26662[] = {Value((-1.0))}; invoke(t26661, NM(143), SITE(17083), t26662, uint32_t(1)); }); })}; invoke(t26657, NM(292), SITE(17084), t26658, uint32_t(2)); }); })});
co_return undefined;
}
Value w1732(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1732(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// B14 68773
Value f1821(Value id_18582, double r4_18583, Value o_18584, Value f3_18585, Value P15_18569, Value MO_18570) { 
return ({ const Value t28596[] = {id_18582, Value(r4_18583), ({ Obj* t28597 = object(4); t28597->put(NM(1111), MO_18570); t28597->put(NM(606), Value(1.0)); t28597->put(NM(754), Value(true)); copyInto(t28597, o_18584); Value{t28597}; }), f3_18585}; call(P15_18569, undefined, t28596, uint32_t(4)); });
}
// T6 69236
Value f1897(Value x2_18779, Value z2_18780) { Globals& G = *now_; 
return ((less(z2_18780, Value(24.8), 1) && less(z2_18780, Value(26.0), 0)) ? ({ const Value t29624 = G.TABLES_2104; ({ const Value t29625[] = {Value(function(w1898, "", 1, {x2_18779}, 2))}; invoke(t29624, NM(208), SITE(19016), t29625, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// draw2 70487
Value f1916(Value K2_18908, Value a2_18909, Value x_18910, Value y_18911, double m3_18912) { Globals& G = *now_; 
Value roof6_18913 = (({ Value t29856 = get(a2_18909, NM(563), SITE(19186)); !equal(t29856, ({ 0.0; undefined; })); }) ? get(a2_18909, NM(563), SITE(19174)) : Value((equal(({ Value t29853; t29853 = ({ const Value t29855 = ({ const Value t29854 = get(K2_18908, NM(1083), SITE(19183)); if (t29854.none()) goto L29852; get(t29854, NM(1136), SITE(19184)); }); if (t29855.none()) goto L29852; get(t29855, NM(83), SITE(19185)); }); L29852: t29853; }), TX(54)) ? ({ double t29842 = ({ Value t29840 = ({ const Value t29837[] = {Value(((17.0 - num(({ const Value t29838[] = {get(a2_18909, NM(7), SITE(19175))}; call(G.abs8_2190, undefined, t29838, uint32_t(1)); }))) / 4.0))}; call(G.clamp7_2194, undefined, t29837, uint32_t(1)); }); (num(t29840) * num(({ const Value t29839[] = {Value(((25.0 - num(get(a2_18909, NM(493), SITE(19176)))) / 2.0))}; call(G.clamp7_2194, undefined, t29839, uint32_t(1)); }))); }); (t29842 * num(({ const Value t29841[] = {Value(((num(get(a2_18909, NM(493), SITE(19177))) - 12.4) / 2.0))}; call(G.clamp7_2194, undefined, t29841, uint32_t(1)); }))); }) : (equal(({ Value t29849; t29849 = ({ const Value t29851 = ({ const Value t29850 = get(K2_18908, NM(1083), SITE(19180)); if (t29850.none()) goto L29848; get(t29850, NM(1136), SITE(19181)); }); if (t29851.none()) goto L29848; get(t29851, NM(83), SITE(19182)); }); L29848: t29849; }), TX(55)) ? (0.15 + ({ double t29847 = (0.65 * num(({ const Value t29843[] = {Value(((num(get(a2_18909, NM(493), SITE(19178))) - 20.0) / 3.0))}; call(G.clamp7_2194, undefined, t29843, uint32_t(1)); }))); (t29847 * num(({ Arr* t29844 = array(1); spread(t29844, ({ const Value t29845 = G.LAMPS3_2108; ({ const Value t29846[] = {Value(function(w1917, "", 1, {a2_18909}, 2))}; invoke(t29845, NM(16), SITE(19179), t29846, uint32_t(1)); }); })); const Value t29844r = call(G.max9_2189, undefined, t29844->a, uint32_t(t29844->n)); keep(t29844); t29844r; }))); })) : 0.25)))); Value tint4_18914 = ({ const Value t29857[] = {K2_18908, roof6_18913}; call(G.toner_2208, undefined, t29857, uint32_t(2)); }); Value line10_18915 = (truthy(get(K2_18908, NM(1082), SITE(19189))) ? TX(1786) : ({ const Value t29858 = K2_18908; ({ const Value t29859[] = {get(K2_18908, NM(49), SITE(19187)), Value(0.7)}; invoke(t29858, NM(555), SITE(19188), t29859, uint32_t(2)); }); }));
if (truthy(get(a2_18909, NM(1191), SITE(19190)))) {
{
(void)({ const Value t29860 = get(K2_18908, NM(186), SITE(19191)); invoke(t29860, NM(35), SITE(19192), nullptr, uint32_t(0)); });
(void)({ const Value t29861 = get(K2_18908, NM(186), SITE(19193)); const Value t29863 = get(t29861, NM(30), SITE(19194)); const double t29864 = (num(t29863) * num(({ const Value t29865[] = {get(a2_18909, NM(1191), SITE(19195))}; call(G.clamp7_2194, undefined, t29865, uint32_t(1)); }))); set(t29861, NM(30), Value(t29864), SITE(19196)); t29864; });
}
}
if (truthy(get(a2_18909, NM(1143), SITE(19197)))) {
{
(void)({ const Value t29872 = ({ const Value t29871 = ({ Value t29870 = G.THINGS_2215; element(t29870, ({ const Value t29869 = ({ const Value t29868 = ({ const Value t29866[] = {K2_18908, a2_18909}; call(G.outside_2209, undefined, t29866, uint32_t(2)); }); !truthy(t29868) ? t29868 : ({ Value t29867 = G.PACKS2_2214; element(t29867, get(a2_18909, NM(1143), SITE(19198))); }); }); truthy(t29869) ? t29869 : get(a2_18909, NM(1143), SITE(19199)); })); }); truthy(t29871) ? t29871 : Value(function(w1918, "", 0, {}, 2)); }); ({ const Value t29873[] = {K2_18908, a2_18909, x_18910, y_18911, Value(m3_18912), tint4_18914, line10_18915}; call(t29872, undefined, t29873, uint32_t(7)); }); });
}
} else {
if (truthy(get(a2_18909, NM(1152), SITE(19200)))) {
{
Value B14_18917 = ({ Value t29874 = G.BEASTS_1948; element(t29874, get(a2_18909, NM(1152), SITE(19201))); }); Value lying5_18918 = get(a2_18909, NM(993), SITE(19202)); Value cloth4_18919 = ({ const bool t29876 = !truthy(get(K2_18908, NM(1082), SITE(19203))); !t29876 ? Value(t29876) : ({ const Value t29875[] = {K2_18908, a2_18909}; call(G.clothes_2210, undefined, t29875, uint32_t(2)); }); });
if (truthy(B14_18917)) {
{
if ((!truthy(get(a2_18909, NM(145), SITE(19204))) && !truthy(get(a2_18909, NM(602), SITE(19205))))) {
(void)({ Value t29881 = x_18910; Value t29882 = y_18911; f1914(K2_18908, t29881, t29882, (({ Value t29880 = ({ const Value t29878 = get(B14_18917, NM(62), SITE(19206)); truthy(t29878) ? t29878 : ({ const Value t29877[] = {Value(0.2), Value((num(get(B14_18917, NM(227), SITE(19207))) * 0.7))}; call(G.max9_2189, undefined, t29877, uint32_t(2)); }); }); (num(t29880) * num(({ const Value t29879 = get(a2_18909, NM(152), SITE(19208)); truthy(t29879) ? t29879 : Value(1.0); }))); }) * m3_18912)); });
}
Value o_18920 = made(SHAPE(367), {get(a2_18909, NM(370), SITE(19209)), (({ Value t29889 = get(a2_18909, NM(496), SITE(19218)); equal(t29889, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : (truthy(get(B14_18917, NM(451), SITE(19217))) ? get(a2_18909, NM(496), SITE(19210)) : Value(({ double t29888 = ({ Value t29887 = get(a2_18909, NM(496), SITE(19211)); (num(t29887) / num(({ const Value t29886 = ({ const Value t29885 = ({ const Value t29883[] = {get(a2_18909, NM(1152), SITE(19212)), get(a2_18909, NM(617), SITE(19213)), get(a2_18909, NM(152), SITE(19214))}; call(G.STRIDE_1901, undefined, t29883, uint32_t(3)); }); truthy(t29885) ? t29885 : ({ Value t29884 = G.PACE_2169; element(t29884, get(a2_18909, NM(1152), SITE(19215))); }); }); truthy(t29886) ? t29886 : Value((num(get(B14_18917, NM(227), SITE(19216))) * 0.85)); }))); }); (t29888 * G.TAU20_2193); })))), get(a2_18909, NM(80), SITE(19219)), tint4_18914, get(a2_18909, NM(256), SITE(19220)), get(a2_18909, NM(654), SITE(19221)), get(a2_18909, NM(756), SITE(19222)), get(a2_18909, NM(380), SITE(19223)), get(a2_18909, NM(985), SITE(19224)), get(a2_18909, NM(617), SITE(19225)), get(a2_18909, NM(390), SITE(19226)), get(a2_18909, NM(1039), SITE(19227)), get(a2_18909, NM(739), SITE(19228)), get(a2_18909, NM(1033), SITE(19229)), get(a2_18909, NM(258), SITE(19230)), get(a2_18909, NM(877), SITE(19231)), get(a2_18909, NM(1034), SITE(19232)), ({ const Value t29890 = get(a2_18909, NM(990), SITE(19233)); truthy(t29890) ? t29890 : Value(0.0); }), ({ double t29893 = ({ Value t29892 = get(K2_18908, NM(502), SITE(19234)); (num(t29892) * num(({ const Value t29891 = get(a2_18909, NM(983), SITE(19235)); truthy(t29891) ? t29891 : Value(5.0); }))); }); add(Value(t29893), get(a2_18909, NM(80), SITE(19236))); }), get(a2_18909, NM(1178), SITE(19237)), get(a2_18909, NM(991), SITE(19238)), lying5_18918, get(a2_18909, NM(152), SITE(19239)), get(K2_18908, NM(502), SITE(19240)), Value(0.8), line10_18915});
if (truthy(get(a2_18909, NM(1192), SITE(19241)))) {
{
(void)({ const Value t29894 = get(K2_18908, NM(186), SITE(19242)); invoke(t29894, NM(35), SITE(19243), nullptr, uint32_t(0)); });
(void)({ const Value t29895 = get(K2_18908, NM(186), SITE(19244)); ({ const Value t29896[] = {x_18910, y_18911}; invoke(t29895, NM(187), SITE(19245), t29896, uint32_t(2)); }); });
(void)({ const Value t29897 = get(K2_18908, NM(186), SITE(19246)); ({ const Value t29898[] = {get(a2_18909, NM(1192), SITE(19247))}; invoke(t29897, NM(279), SITE(19248), t29898, uint32_t(1)); }); });
(void)(x_18910 = (y_18911 = Value(0.0)));
}
}
if (truthy(({ const Value t29899 = get(B14_18917, NM(451), SITE(19249)); !truthy(t29899) ? t29899 : Value(!less(get(a2_18909, NM(390), SITE(19250)), Value(0.01), 1)); }))) {
(void)({ const Value t29900 = B14_18917; ({ const Value t29901[] = {get(K2_18908, NM(186), SITE(19251)), x_18910, y_18911, Value(m3_18912), ({ Obj* t29902 = object(2); copyInto(t29902, o_18920); t29902->put(NM(372), Value(function(w1919, "tone", 1, {tint4_18914}, 2))); Value{t29902}; })}; invoke(t29900, NM(451), SITE(19252), t29901, uint32_t(5)); }); });
} else {
(void)({ Value t29918 = get(K2_18908, NM(186), SITE(19253)); Value t29919 = get(a2_18909, NM(1152), SITE(19254)); Value t29920 = x_18910; Value t29921 = y_18911; f1145(t29918, t29919, t29920, t29921, Value(m3_18912), ({ Obj* t29903 = object(8); copyInto(t29903, o_18920); copyInto(t29903, (truthy(cloth4_18919) ? made(SHAPE(368), {made(SHAPE(369), {({ const Value t29904[] = {get(cloth4_18919, NM(408), SITE(19255))}; call(tint4_18914, undefined, t29904, uint32_t(1)); }), ({ const Value t29905[] = {get(cloth4_18919, NM(510), SITE(19256))}; call(tint4_18914, undefined, t29905, uint32_t(1)); }), ({ const Value t29907 = get(cloth4_18919, NM(348), SITE(19257)); !truthy(t29907) ? t29907 : ({ const Value t29906[] = {get(cloth4_18919, NM(348), SITE(19258))}; call(tint4_18914, undefined, t29906, uint32_t(1)); }); })})}) : Value(0.0))); t29903->put(NM(204), ({ const Value t29908[] = {(truthy(cloth4_18919) ? get(cloth4_18919, NM(178), SITE(19259)) : get(a2_18909, NM(178), SITE(19260)))}; call(tint4_18914, undefined, t29908, uint32_t(1)); })); t29903->put(NM(239), ({ const Value t29909[] = {({ const Value t29910[] = {(truthy(cloth4_18919) ? get(cloth4_18919, NM(178), SITE(19261)) : get(a2_18909, NM(178), SITE(19262)))}; call(G.dark2_2211, undefined, t29910, uint32_t(1)); })}; call(tint4_18914, undefined, t29909, uint32_t(1)); })); t29903->put(NM(986), ({ const Value t29912 = get(a2_18909, NM(986), SITE(19263)); !truthy(t29912) ? t29912 : ({ const Value t29911[] = {get(a2_18909, NM(986), SITE(19264))}; call(tint4_18914, undefined, t29911, uint32_t(1)); }); })); t29903->put(NM(255), (truthy(get(a2_18909, NM(255), SITE(19267))) ? ({ const Value t29913[] = {get(a2_18909, NM(255), SITE(19265))}; call(tint4_18914, undefined, t29913, uint32_t(1)); }) : (truthy(cloth4_18919) ? ({ const Value t29914[] = {get(a2_18909, NM(178), SITE(19266))}; call(tint4_18914, undefined, t29914, uint32_t(1)); }) : ({ 0.0; undefined; })))); t29903->put(NM(1012), ({ const Value t29915[] = {TX(928)}; call(tint4_18914, undefined, t29915, uint32_t(1)); })); t29903->put(NM(1010), ({ const Value t29917 = get(a2_18909, NM(1010), SITE(19268)); !truthy(t29917) ? t29917 : ({ const Value t29916[] = {TX(1787)}; call(tint4_18914, undefined, t29916, uint32_t(1)); }); })); Value{t29903}; })); });
}
if (truthy(get(a2_18909, NM(1192), SITE(19269)))) {
(void)({ const Value t29922 = get(K2_18908, NM(186), SITE(19270)); invoke(t29922, NM(40), SITE(19271), nullptr, uint32_t(0)); });
}
}
}
}
} else {
{
if (!truthy(get(a2_18909, NM(145), SITE(19272)))) {
(void)({ Value t29924 = x_18910; Value t29925 = y_18911; f1914(K2_18908, t29924, t29925, ((0.35 * m3_18912) * num(({ const Value t29923 = get(a2_18909, NM(152), SITE(19273)); truthy(t29923) ? t29923 : Value(1.0); })))); });
}
Value out10_18923 = ({ const Value t29926[] = {K2_18908, a2_18909}; call(G.outside_2209, undefined, t29926, uint32_t(2)); });
(void)({ Value t29930 = get(K2_18908, NM(186), SITE(19274)); Value t29931 = x_18910; Value t29932 = y_18911; f931(t29930, t29931, t29932, Value(m3_18912), ({ Obj* t29927 = object(6); copyInto(t29927, a2_18909); copyInto(t29927, ({ const Value t29928[] = {K2_18908, a2_18909}; call(G.clothes_2210, undefined, t29928, uint32_t(2)); })); t29927->put(NM(168), tint4_18914); t29927->put(NM(49), line10_18915); t29927->put(NM(502), ({ Value t29929 = get(K2_18908, NM(502), SITE(19275)); add(t29929, get(a2_18909, NM(80), SITE(19276))); })); t29927->put(NM(174), get(a2_18909, NM(174), SITE(19277))); Value{t29927}; })); });
if (truthy(({ const Value t29933 = get(a2_18909, NM(220), SITE(19278)); !truthy(t29933) ? t29933 : Value(!truthy(out10_18923)); }))) {
{
const Value t29934 = listOf(get(a2_18909, NM(220), SITE(19279))); Value k_18924 = element(t29934, 0.0); Value dx_18925 = element(t29934, 1.0); Value dy_18926 = element(t29934, 2.0); Value col_18927 = element(t29934, 3.0); double h4_18928 = (num(({ const Value t29935 = get(a2_18909, NM(152), SITE(19280)); truthy(t29935) ? t29935 : Value(1.0); })) * m3_18912);
(void)({ Value t29941 = get(K2_18908, NM(186), SITE(19281)); Value t29942 = ({ Value t29936 = x_18910; add(t29936, Value(((num(get(a2_18909, NM(370), SITE(19282))) * num(dx_18925)) * h4_18928))); }); double t29943 = ({ Value t29937 = y_18911; (num(t29937) - (num(dy_18926) * h4_18928)); }); f1145(t29941, k_18924, t29942, Value(t29943), Value(m3_18912), made(SHAPE(370), {get(a2_18909, NM(370), SITE(19283)), ({ const Value t29938[] = {({ const Value t29939 = col_18927; truthy(t29939) ? t29939 : TX(489); })}; call(tint4_18914, undefined, t29938, uint32_t(1)); }), ({ const Value t29940[] = {TX(521)}; call(tint4_18914, undefined, t29940, uint32_t(1)); }), line10_18915, Value((num(get(K2_18908, NM(502), SITE(19284))) * 4.0)), get(K2_18908, NM(502), SITE(19285)), get(a2_18909, NM(80), SITE(19286))})); });
}
}
}
}
}
if (truthy(get(a2_18909, NM(1191), SITE(19287)))) {
(void)({ const Value t29944 = get(K2_18908, NM(186), SITE(19288)); invoke(t29944, NM(40), SITE(19289), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 70488
Value w1917(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_18909 = c.fn->held_()[0];  Value x2_18916 = c[0]; 
return ({ const Value t29945[] = {Value((1.5 - (num(({ const Value t29946[] = {Value((num(get(a2_18909, NM(7), SITE(19290))) - num(x2_18916)))}; call(G.abs8_2190, undefined, t29946, uint32_t(1)); })) / 6.0)))}; call(G.clamp7_2194, undefined, t29945, uint32_t(1)); });
}
// trunk3 71826
Value f1932(double T6_19042, Value q2_18986, Value o_18985, Value wag_18992, bool moving_18993, double ph_18997, Value c2_18980) { Globals& G = *now_; 
const Value t30240 = listOf(get(q2_18986, NM(52), SITE(19572))); Value tx_19043 = element(t30240, 0.0); Value ty_19044 = element(t30240, 1.0); Value W9_19045 = element(t30240, 2.0); Value len3_19046 = element(t30240, 3.0); Value e_19047 = ({ const Value t30241 = get(o_18985, NM(990), SITE(19573)); truthy(t30241) ? t30241 : Value(0.0); }); double sw_19048 = ({ double t30242 = (std::sin((num(wag_18992) * 0.7)) * 0.12); (t30242 + (moving_18993 ? (std::sin((ph_18997 * G.TAU22_2222)) * 0.08) : 0.0)); }); double n3_19049 = 8.0; Value L5_19050 = Value(array()); Value R6_19051 = Value(array());
{ double i_19052 = 0.0;
for (; (i_19052 <= n3_19049); (i_19052 = (i_19052 + 1.0))) {
{
double u_19053 = (i_19052 / n3_19049); double X_19054 = ({ double t30246 = ({ Value t30245 = ({ Value t30244 = add(tx_19043, Value((num(W9_19045) * (0.32 + (0.3 * std::sin((u_19053 * 2.4))))))); add(t30244, Value(((((sw_19048 * u_19053) * u_19053) * num(len3_19046)) * 0.5))); }); (num(t30245) - (((u_19053 * u_19053) * num(W9_19045)) * 0.5)); }); (t30246 - (((num(e_19047) * Jmax(0.0, (u_19053 - 0.55))) * num(len3_19046)) * 0.9)); }); double Y_19055 = ({ double t30248 = (num(ty_19044) - ({ double t30247 = (u_19053 * num(len3_19046)); (t30247 * (1.0 - (0.12 * num(e_19047)))); })); (t30248 + (((num(e_19047) * Jpow(Jmax(0.0, (u_19053 - 0.62)), 1.2)) * num(len3_19046)) * 0.9)); }); double t_19056 = ((num(W9_19045) * ((0.5 - (0.34 * u_19053)) + (0.24 * Jpow((1.0 - u_19053), 5.0)))) + T6_19042);
(void)({ const Value t30249 = L5_19050; ({ const Value t30250[] = {listed({Value((X_19054 - t_19056)), Value((Y_19055 + (t_19056 * 0.3)))})}; invoke(t30249, NM(2), SITE(19574), t30250, uint32_t(1)); }); });
(void)({ const Value t30251 = R6_19051; ({ const Value t30252[] = {listed({Value((X_19054 + t_19056)), Value((Y_19055 - (t_19056 * 0.1)))})}; invoke(t30251, NM(1181), SITE(19575), t30252, uint32_t(1)); }); });
}
} }
(void)({ const Value t30253 = c2_18980; invoke(t30253, NM(119), SITE(19576), nullptr, uint32_t(0)); });
for (Walk t30254(({ Arr* t30255 = array(2); spread(t30255, L5_19050); spread(t30255, R6_19051); Value{t30255}; })); t30254.next();) { Value p_19057 = t30254.now();
(void)({ const Value t30256 = c2_18980; ({ Arr* t30257 = array(1); spread(t30257, p_19057); const Value t30257r = invoke(t30256, NM(276), SITE(19577), t30257->a, uint32_t(t30257->n)); keep(t30257); t30257r; }); });
}
(void)({ const Value t30258 = c2_18980; invoke(t30258, NM(277), SITE(19578), nullptr, uint32_t(0)); });
return undefined;
}
// function 79692
Value w2121(const Call& c) { (void)c;   const Value X_20976 = c.fn->held_()[0];  Value q2_20977 = c[0]; 
return Value((less(X_20976, get(q2_20977, NM(60), SITE(21948)), 3) && less(X_20976, get(q2_20977, NM(129), SITE(21949)), 0)));
}
// h4 79902
Value f2147(double e_21145, Value hash3_21096, Value sd_21101, Box* i_21139) { 
return ({ const Value t34264[] = {sd_21101, Value((1762.0 + e_21145)), i_21139->v}; call(hash3_21096, undefined, t34264, uint32_t(3)); });
}
// H7 82876
double f2287(Value i_22521, Value P15_22160, Value V5_22161) { 
return ({ Value t37758 = element(P15_22160, i_22521); (num(t37758) - num(element(V5_22161, i_22521))); });
}
// h22 82956
Value f2298(double X_22614, Value R22_22612, Box* land2_22039, double n3_22593, Box* f3_22042, double dx2_22611, Value world_22023) { 
return (truthy(R22_22612) ? ({ Value t37957 = get(R22_22612, NM(140), SITE(24281)); element(t37957, ({ const Value t37955 = land2_22039->v; ({ const Value t37956[] = {Value((n3_22593 + 1.0)), f3_22042->v, Value(Jround((X_22614 / dx2_22611)))}; invoke(t37955, NM(1494), SITE(24282), t37956, uint32_t(3)); }); })); }) : Value(({ Value t37962 = ({ const Value t37958 = world_22023; ({ const Value t37959[] = {Value(X_22614)}; invoke(t37958, NM(42), SITE(24283), t37959, uint32_t(1)); }); }); (num(t37962) - num(({ const Value t37960 = land2_22039->v; ({ const Value t37961[] = {Value(X_22614), Value(30.0)}; invoke(t37960, NM(599), SITE(24284), t37961, uint32_t(2)); }); }))); })));
}
// function 83443
Value w2340(const Call& c) { (void)c;   Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38621 = c2_22021->v; invoke(t38621, NM(204), SITE(24589), nullptr, uint32_t(0)); });
}
// dim15 84963
Value f2451(Value q2_23826, Value a2_23827, Box* tone3_22122, Value z_23817, Box* L5_22079, Box* ground8_22115, Box* airy2_22120, Value st6_22024, Box* here3_22049) { Globals& G = *now_; if (missing(a2_23827)) a2_23827 = Value(0.0); 
return ({ const Value t40995[] = {({ const Value t40996[] = {({ const Value t40997[] = {f2592(z_23817, ({ const Value t40998 = L5_22079->v; ({ const Value t40999[] = {({ const Value t41000[] = {q2_23826}; call(G.hex5_2553, undefined, t41000, uint32_t(1)); })}; invoke(t40998, NM(193), SITE(25992), t40999, uint32_t(1)); }); }), ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049), get(L5_22079->v, NM(104), SITE(25993)), Value((0.35 * num(get(L5_22079->v, NM(65), SITE(25994)))))}; call(G.mixc3_2555, undefined, t40997, uint32_t(3)); }), G.BLACK8_2634, a2_23827}; call(G.mixc3_2555, undefined, t40996, uint32_t(3)); })}; call(G.css2_2554, undefined, t40995, uint32_t(1)); });
}
Value w2451(const Call& c) { (void)c; Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23817 = c.fn->held_()[1]; Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22024 = c.fn->held_()[5]; Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2451(c[0], c[1], tone3_22122, z_23817, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049)); }
// function 85347
Value w2473(const Call& c) { (void)c;     Value q2_23961 = c[0]; 
return Value(less(element(q2_23961, 1.0), Value(1.0), 1));
}
// function 85541
Value w2501(const Call& c) { (void)c;   Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_24098 = c[0]; Value i_24099 = c[1]; 
return ({ const Value t41785 = c2_22021->v; const Value t41786 = element(t41785, (truthy(i_24099) ? TX(257) : TX(258))); ({ Arr* t41787 = array(1); spread(t41787, p_24098); const Value t41787r = call(t41786, t41785, t41787->a, uint32_t(t41787->n)); keep(t41787); t41787r; }); });
}
// board10 85722
Value f2511(Value X_24190, Value z_24191, Value up6_24192, Value W9_24193, Value H7_24194, Value fill_24195, Value rim4_24196, Value line_2_24197, Box* f3_22042, Box* dz_22034, Box* PX_22057, Box* PY_22058, Value world_22023, Box* smear_22123, Box* line10_22118, Box* c2_22021, Box* carX_22052, Box* s2_22044, Box* yh_22054, Box* H0_22051) { Globals& G = *now_; if (missing(line_2_24197)) line_2_24197 = Value(1.0); 
double m3_24198 = (num(f3_22042->v) / num(add(z_24191, dz_22034->v))); Value x_24199 = f2571(X_24190, z_24191, carX_22052, s2_22044, f3_22042, dz_22034); double y_24200 = f2572(({ const Value t41896 = world_22023; ({ const Value t41897[] = {X_24190}; invoke(t41896, NM(42), SITE(26480), t41897, uint32_t(1)); }); }), z_24191, yh_22054, H0_22051, f3_22042, dz_22034); double blur3_24201 = ((num(smear_22123->v) * m3_24198) * 0.4);
(void)({ Value t41900 = c2_22021->v; ({ const Value t41899 = ({ const Value t41898[] = {line10_22118->v, Value(0.9)}; call(G.css2_2554, undefined, t41898, uint32_t(2)); }); set(t41900, NM(289), t41899, SITE(26481)); t41899; }); });
(void)({ const double t41901 = Jmax(1.4, (0.07 * m3_24198)); set(c2_22021->v, NM(290), Value(t41901), SITE(26482)); t41901; });
(void)({ const Value t41902 = c2_22021->v; invoke(t41902, NM(119), SITE(26483), nullptr, uint32_t(0)); });
(void)({ const Value t41903 = c2_22021->v; ({ const Value t41904[] = {x_24199, Value(y_24200)}; invoke(t41903, NM(326), SITE(26484), t41904, uint32_t(2)); }); });
(void)({ const Value t41905 = c2_22021->v; ({ const Value t41906[] = {x_24199, Value((y_24200 - (num(up6_24192) * m3_24198)))}; invoke(t41905, NM(276), SITE(26485), t41906, uint32_t(2)); }); });
(void)({ const Value t41907 = c2_22021->v; invoke(t41907, NM(291), SITE(26486), nullptr, uint32_t(0)); });
(void)({ Value t41910 = c2_22021->v; ({ const double t41909 = (1.0 - (0.55 * num(({ const Value t41908[] = {Value((blur3_24201 / 22.0))}; call(G.clamp4_264, undefined, t41908, uint32_t(1)); })))); set(t41910, NM(30), Value(t41909), SITE(26487)); t41909; }); });
(void)({ const Value t41911 = c2_22021->v; invoke(t41911, NM(119), SITE(26488), nullptr, uint32_t(0)); });
(void)({ const Value t41912 = c2_22021->v; ({ const Value t41913[] = {Value(((num(x_24199) - (num(W9_24193) / 2.0)) - (blur3_24201 / 2.0))), Value(((y_24200 - (num(up6_24192) * m3_24198)) - num(H7_24194))), add(W9_24193, Value(blur3_24201)), H7_24194}; invoke(t41912, NM(120), SITE(26489), t41913, uint32_t(4)); }); });
(void)({ const Value t41914 = fill_24195; set(c2_22021->v, NM(27), t41914, SITE(26490)); t41914; });
(void)({ const Value t41915 = c2_22021->v; invoke(t41915, NM(204), SITE(26491), nullptr, uint32_t(0)); });
(void)({ const Value t41916 = rim4_24196; set(c2_22021->v, NM(289), t41916, SITE(26492)); t41916; });
(void)({ const Value t41917 = line_2_24197; set(c2_22021->v, NM(290), t41917, SITE(26493)); t41917; });
(void)({ const Value t41918 = c2_22021->v; invoke(t41918, NM(291), SITE(26494), nullptr, uint32_t(0)); });
return listed({x_24199, Value(({ double t41919 = (y_24200 - (num(up6_24192) * m3_24198)); (t41919 - (num(H7_24194) / 2.0)); }))});
}
Value w2511(const Call& c) { (void)c; Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22023 = c.fn->held_()[4]; Box* smear_22123 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* line10_22118 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f2511(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], f3_22042, dz_22034, PX_22057, PY_22058, world_22023, smear_22123, line10_22118, c2_22021, carX_22052, s2_22044, yh_22054, H0_22051)); }
// function 86343
Value w2557(const Call& c) { (void)c;   Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t43010 = c2_22021->v; invoke(t43010, NM(204), SITE(27184), nullptr, uint32_t(0)); });
}
// function 82599
Value w2648(const Call& c) { (void)c;   Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x02_24885 = c.fn->held_()[1]; Box* Y_22189 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double N8_24886 = num(c.fn->held_()[3]); Box* SP_22124 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bot_22055 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
(void)({ const Value t43439 = c2_22021->v; ({ const Value t43440[] = {x02_24885, element(Y_22189->v, 0.0)}; invoke(t43439, NM(326), SITE(27444), t43440, uint32_t(2)); }); });
{ double i_24889 = 1.0;
for (; (i_24889 < N8_24886); (i_24889 = (i_24889 + 1.0))) {
(void)({ const Value t43442 = c2_22021->v; ({ const Value t43443[] = {add(x02_24885, Value(({ double t43444 = i_24889; (t43444 * num(SP_22124->v)); }))), element(Y_22189->v, i_24889)}; invoke(t43442, NM(276), SITE(27445), t43443, uint32_t(2)); }); });
} }
(void)({ const Value t43445 = c2_22021->v; ({ const Value t43446[] = {add(x02_24885, Value((N8_24886 * num(SP_22124->v)))), add(bot_22055->v, Value(2.0))}; invoke(t43445, NM(276), SITE(27446), t43446, uint32_t(2)); }); });
(void)({ const Value t43447 = c2_22021->v; ({ const Value t43448[] = {x02_24885, add(bot_22055->v, Value(2.0))}; invoke(t43447, NM(276), SITE(27447), t43448, uint32_t(2)); }); });
(void)({ const Value t43449 = c2_22021->v; invoke(t43449, NM(277), SITE(27448), nullptr, uint32_t(0)); });
return undefined;
}
// function 87772
Value w2727(const Call& c) { (void)c;     Value p_25345 = c[0]; 
return element(p_25345, 0.0);
}
// fronts5 92110
Value f2882(Value K2_26387) { Globals& G = *now_; 
Value kinds4_26388 = ({ const Value t46165[] = {({ const Value t46168 = ({ const Value t46166 = get(K2_26387, NM(450), SITE(29250)); ({ const Value t46167[] = {Value(function(w2883, "", 1, {}, 2))}; invoke(t46166, NM(70), SITE(29251), t46167, uint32_t(1)); }); }); ({ const Value t46169[] = {Value(function(w2884, "", 1, {K2_26387}, 2))}; invoke(t46168, NM(16), SITE(29252), t46169, uint32_t(1)); }); })}; construct(global(NM(306), SITE(29253)), t46165, uint32_t(1)); });
if (truthy(({ const Value t46170 = kinds4_26388; ({ const Value t46171[] = {TX(52)}; invoke(t46170, NM(84), SITE(29254), t46171, uint32_t(1)); }); }))) {
(void)f2885(K2_26387);
}
if (truthy(({ const Value t46172 = kinds4_26388; ({ const Value t46173[] = {TX(2119)}; invoke(t46172, NM(84), SITE(29255), t46173, uint32_t(1)); }); }))) {
(void)({ const Value t46174 = get(get(K2_26387, NM(500), SITE(29256)), NM(104), SITE(29257)); ({ const Value t46175[] = {K2_26387, G.cells2_2924}; invoke(t46174, NM(1653), SITE(29258), t46175, uint32_t(2)); }); });
}
if (truthy(({ const Value t46176 = kinds4_26388; ({ const Value t46177[] = {TX(2103)}; invoke(t46176, NM(84), SITE(29259), t46177, uint32_t(1)); }); }))) {
(void)f2900(K2_26387);
}
if (truthy(({ const Value t46178 = kinds4_26388; ({ const Value t46179[] = {TX(492)}; invoke(t46178, NM(84), SITE(29260), t46179, uint32_t(1)); }); }))) {
(void)({ const Value t46180 = G.view3_2881; ({ const Value t46181[] = {K2_26387}; invoke(t46180, NM(1483), SITE(29261), t46181, uint32_t(1)); }); });
}
return undefined;
}
Value w2882(const Call& c) { (void)c;  return Value(f2882(c[0])); }
// X 99374
Value w3005(const Call& c) { (void)c;   const Value P15_27170 = c.fn->held_()[0];  Value a2_27205 = c[0]; 
return ({ const Value t48093 = P15_27170; ({ const Value t48094[] = {a2_27205}; invoke(t48093, NM(477), SITE(30350), t48094, uint32_t(1)); }); });
}
// tarp 99909
Value w3043(const Call& c) { (void)c;     Value S44_27521 = c[0]; Value x_27522 = c[1]; Value w_27523 = c[2]; Value h4_27524 = c[3]; Value col_27525 = c[4]; Value t48725 = c[5]; if (t48725.undef()) t48725 = Value(object()); const Value t48726 = t48725; needObject(t48726); Value stripe_27526 = get(t48726, NM(348), SITE(30768)); Value t48727 = get(t48726, NM(700), SITE(30769)); if (t48727.undef()) t48727 = Value(0.25); Value slope2_27527 = t48727; 
const Value t48728 = S44_27521; needObject(t48728); Value P15_27528 = get(t48728, NM(876), SITE(30770)); Value mat5_27529 = get(t48728, NM(559), SITE(30771)); Value r4_27530 = get(t48728, NM(61), SITE(30772));
(void)({ const Value t48729 = P15_27528; ({ const Value t48730[] = {listed({listed({listed({Value(((num(x_27522) - (num(w_27523) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_27522) - (num(w_27523) / 2.0)) + 0.1)), h4_27524})}), listed({listed({Value((num(add(x_27522, Value((num(w_27523) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_27522, Value((num(w_27523) / 2.0)))) - 0.1)), add(h4_27524, slope2_27527)})})}), get(S44_27521, NM(53), SITE(30773)), get(S44_27521, NM(407), SITE(30774))}; invoke(t48729, NM(210), SITE(30775), t48730, uint32_t(3)); }); });
Value top3_27531 = listed({listed({Value(((num(x_27522) - (num(w_27523) / 2.0)) - 0.3)), Value((num(h4_27524) - 0.16))}), listed({Value((num(x_27522) - (num(w_27523) / 2.0))), add(h4_27524, Value(0.12))}), listed({add(x_27522, Value((num(w_27523) * 0.1))), Value((num(add(h4_27524, Value((num(slope2_27527) * 0.6)))) - 0.05))}), listed({add(add(x_27522, Value((num(w_27523) / 2.0))), Value(0.1)), add(add(h4_27524, slope2_27527), Value(0.12))}), listed({add(add(x_27522, Value((num(w_27523) / 2.0))), Value(0.35)), Value((num(add(h4_27524, slope2_27527)) - 0.2))})}); Value low9_27532 = Value(array());
{ double e_27533 = 6.0;
for (; (e_27533 >= 0.0); (e_27533 = (e_27533 - 1.0))) {
(void)({ const Value t48732 = low9_27532; ({ const Value t48733[] = {listed({Value(({ double t48735 = ((num(x_27522) - (num(w_27523) / 2.0)) - 0.3); (t48735 + (({ Value t48734 = add(w_27523, Value(0.65)); (num(t48734) * e_27533); }) / 6.0)); })), Value(({ double t48739 = ({ double t48737 = ({ double t48736 = (num(h4_27524) - 0.18); (t48736 + (((num(slope2_27527) * e_27533) / 6.0) * 0.9)); }); (t48737 - (truthy(double(i32(e_27533) & i32(1.0))) ? 0.0 : 0.13)); }); (t48739 - (0.04 * num(({ const Value t48738[] = {Value((40.0 + e_27533))}; call(r4_27530, undefined, t48738, uint32_t(1)); })))); }))})}; invoke(t48732, NM(2), SITE(30776), t48733, uint32_t(1)); }); });
} }
(void)({ const Value t48740 = P15_27528; ({ const Value t48741[] = {({ Arr* t48742 = array(2); spread(t48742, top3_27531); spread(t48742, low9_27532); Value{t48742}; }), ({ const Value t48743[] = {col_27525}; call(mat5_27529, undefined, t48743, uint32_t(1)); })}; invoke(t48740, NM(562), SITE(30777), t48741, uint32_t(2)); }); });
if (truthy(stripe_27526)) {
{ double e_27534 = 0.0;
for (; (e_27534 < 3.0); (e_27534 = (e_27534 + 1.0))) {
{
double a2_27535 = ({ double t48745 = (num(x_27522) - (num(w_27523) / 2.0)); (t48745 + (num(w_27523) * (0.08 + (e_27534 * 0.33)))); }); double b_27536 = (num(w_27523) * 0.15); Value y_27537 = add(h4_27524, Value((num(slope2_27527) * (0.08 + (e_27534 * 0.33)))));
(void)({ const Value t48746 = P15_27528; ({ const Value t48747[] = {listed({listed({Value(a2_27535), add(y_27537, Value(0.08))}), listed({Value((a2_27535 + b_27536)), add(y_27537, Value(0.1))}), listed({Value(((a2_27535 + b_27536) + 0.06)), Value((num(y_27537) - 0.24))}), listed({Value((a2_27535 - 0.04)), Value((num(y_27537) - 0.24))})}), ({ const Value t48748[] = {stripe_27526}; call(mat5_27529, undefined, t48748, uint32_t(1)); }), Value(false)}; invoke(t48746, NM(562), SITE(30778), t48747, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// stilt 101591
Value f3137(Value K2_28258, Value P15_28259, double a2_28260, double w_28261, double up6_28262, Value r4_28263, double u_28264, Value mat5_28265, Value o_28266) { Globals& G = *now_; if (missing(o_28266)) o_28266 = Value(object()); 
Value wood5_28267 = ({ const Value t50188[] = {({ Value t50190 = G.TEAK_3221; element(t50190, double(i32((num(({ const Value t50189[] = {Value(u_28264)}; call(r4_28263, undefined, t50189, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28265, undefined, t50188, uint32_t(1)); }); Value old3_28268 = ({ const Value t50191[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(mat5_28265, undefined, t50191, uint32_t(1)); }); Value roof6_28269 = ({ const Value t50192[] = {(less(({ const Value t50196[] = {Value((u_28264 + 1.0))}; call(r4_28263, undefined, t50196, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t50194 = G.TIN3_3220; element(t50194, double(i32((num(({ const Value t50193[] = {Value((u_28264 + 2.0))}; call(r4_28263, undefined, t50193, uint32_t(1)); })) * 5.0)) | i32(0.0))); }) : (less(({ const Value t50195[] = {Value((u_28264 + 1.0))}; call(r4_28263, undefined, t50195, uint32_t(1)); }), Value(0.78), 0) ? listed({Value(142.0), Value(124.0), Value(92.0)}) : listed({Value(156.0), Value(88.0), Value(66.0)})))}; call(mat5_28265, undefined, t50192, uint32_t(1)); }); double h4_28270 = (2.3 + (0.4 * num(({ const Value t50197[] = {Value((u_28264 + 3.0))}; call(r4_28263, undefined, t50197, uint32_t(1)); })))); Value paint4_28271 = (less(({ const Value t50201[] = {Value((u_28264 + 4.0))}; call(r4_28263, undefined, t50201, uint32_t(1)); }), Value(0.3), 0) ? ({ const Value t50198[] = {({ Value t50200 = listed({listed({Value(96.0), Value(146.0), Value(158.0)}), listed({Value(122.0), Value(160.0), Value(122.0)}), listed({Value(196.0), Value(170.0), Value(116.0)})}); element(t50200, double(i32((num(({ const Value t50199[] = {Value((u_28264 + 5.0))}; call(r4_28263, undefined, t50199, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28265, undefined, t50198, uint32_t(1)); }) : wood5_28267); Value down5_28272 = ({ const Value t50202 = get(o_28266, NM(993), SITE(31653)); truthy(t50202) ? t50202 : Value(0.0); }); Value l_28273 = Value(array()); double n3_28274 = Jmax(2.0, Jround((w_28261 / 2.2)));
{ double e_28275 = 0.0;
for (; (e_28275 <= n3_28274); (e_28275 = (e_28275 + 1.0))) {
(void)({ const Value t50204 = l_28273; ({ const Value t50205[] = {listed({listed({Value((a2_28260 + ((w_28261 * e_28275) / n3_28274))), Value((-num(down5_28272)))}), listed({Value(({ double t50207 = (a2_28260 + ((w_28261 * e_28275) / n3_28274)); (t50207 + (0.05 * (num(({ const Value t50206[] = {Value(((u_28264 + 6.0) + e_28275))}; call(r4_28263, undefined, t50206, uint32_t(1)); })) - 0.5))); })), Value(up6_28262)})})}; invoke(t50204, NM(2), SITE(31654), t50205, uint32_t(1)); }); });
} }
(void)({ const Value t50208 = P15_28259; ({ const Value t50209[] = {l_28273, old3_28268, Value(Jmax(1.0, (0.16 * num(get(P15_28259, NM(302), SITE(31655))))))}; invoke(t50208, NM(210), SITE(31656), t50209, uint32_t(3)); }); });
if (((up6_28262 > 1.6) && less(get(P15_28259, NM(302), SITE(31657)), Value(2.0), 1))) {
(void)({ const Value t50210 = P15_28259; ({ const Value t50211[] = {listed({listed({listed({Value(a2_28260), Value((up6_28262 * 0.3))}), listed({Value((a2_28260 + (w_28261 / n3_28274))), Value((up6_28262 * 0.95))})}), listed({listed({Value((a2_28260 + w_28261)), Value((up6_28262 * 0.3))}), listed({Value(((a2_28260 + w_28261) - (w_28261 / n3_28274))), Value((up6_28262 * 0.95))})})}), old3_28268, Value(0.8)}; invoke(t50210, NM(210), SITE(31658), t50211, uint32_t(3)); }); });
}
(void)({ const Value t50212 = P15_28259; ({ const Value t50213[] = {Value((a2_28260 - 0.5)), Value((up6_28262 - 0.16)), Value((w_28261 + 1.0)), Value(0.26), old3_28268}; invoke(t50212, NM(476), SITE(31659), t50213, uint32_t(5)); }); });
(void)({ const Value t50214 = P15_28259; ({ const Value t50215[] = {add(Value(a2_28260), ({ const Value t50216 = get(o_28266, NM(1684), SITE(31660)); !t50216.none() ? t50216 : Value(1.6); })), Value((up6_28262 + 0.1)), Value((w_28261 - num(({ const Value t50217 = get(o_28266, NM(1684), SITE(31661)); !t50217.none() ? t50217 : Value(1.6); })))), Value(h4_28270), paint4_28271}; invoke(t50214, NM(476), SITE(31662), t50215, uint32_t(5)); }); });
if (less(get(P15_28259, NM(302), SITE(31663)), Value(3.0), 1)) {
{
Value b_28276 = Value(array());
{ double y_28277 = (up6_28262 + 0.5);
for (; (y_28277 < (up6_28262 + h4_28270)); (void)(y_28277 = (y_28277 + 0.42))) {
(void)({ const Value t50219 = b_28276; ({ const Value t50220[] = {listed({listed({Value((a2_28260 + 1.6)), Value(y_28277)}), listed({Value((a2_28260 + w_28261)), Value(y_28277)})})}; invoke(t50219, NM(2), SITE(31664), t50220, uint32_t(1)); }); });
} }
(void)({ const Value t50221 = P15_28259; ({ const Value t50222[] = {b_28276, ({ const Value t50223 = K2_28258; ({ const Value t50224[] = {G.BLACK12_3166, Value(0.15)}; invoke(t50223, NM(555), SITE(31665), t50224, uint32_t(2)); }); }), Value(0.6)}; invoke(t50221, NM(210), SITE(31666), t50222, uint32_t(3)); }); });
}
}
(void)({ const Value t50225 = P15_28259; ({ const Value t50226[] = {Value((a2_28260 + (w_28261 * 0.44))), Value((up6_28262 + 0.1)), Value(0.8), Value(1.8), ({ const Value t50227[] = {K2_28258, ({ const Value t50228[] = {Value((u_28264 + 12.0))}; call(r4_28263, undefined, t50228, uint32_t(1)); }), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t50227, uint32_t(3)); })}; invoke(t50225, NM(476), SITE(31667), t50226, uint32_t(5)); }); });
(void)({ const Value t50229 = P15_28259; ({ const Value t50230[] = {Value((a2_28260 + (w_28261 * 0.7))), Value((up6_28262 + 0.9)), Value(0.9), Value(0.9), ({ const Value t50231[] = {K2_28258, ({ const Value t50232[] = {Value((u_28264 + 13.0))}; call(r4_28263, undefined, t50232, uint32_t(1)); }), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t50231, uint32_t(3)); })}; invoke(t50229, NM(476), SITE(31668), t50230, uint32_t(5)); }); });
(void)({ const Value t50233 = P15_28259; ({ const Value t50234[] = {listed({listed({listed({Value((a2_28260 - 0.4)), Value((up6_28262 + 0.95))}), listed({Value((a2_28260 + 1.6)), Value((up6_28262 + 0.95))})}), listed({listed({Value((a2_28260 - 0.3)), Value(up6_28262)}), listed({Value((a2_28260 - 0.3)), Value((up6_28262 + h4_28270))})}), listed({listed({Value((a2_28260 + 0.6)), Value(up6_28262)}), listed({Value((a2_28260 + 0.6)), Value((up6_28262 + 0.95))})})}), old3_28268, Value(Jmax(0.8, (0.09 * num(get(P15_28259, NM(302), SITE(31669))))))}; invoke(t50233, NM(210), SITE(31670), t50234, uint32_t(3)); }); });
if (less(({ const Value t50235[] = {Value((u_28264 + 7.0))}; call(r4_28263, undefined, t50235, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t50236 = P15_28259; ({ const Value t50237[] = {listed({listed({Value((a2_28260 - 0.9)), Value(((up6_28262 + h4_28270) - 0.1))}), listed({Value((a2_28260 - 0.1)), Value(((up6_28262 + h4_28270) + 1.5))}), listed({Value(((a2_28260 + w_28261) + 0.1)), Value(((up6_28262 + h4_28270) + 1.5))}), listed({Value(((a2_28260 + w_28261) + 0.9)), Value(((up6_28262 + h4_28270) - 0.1))})}), roof6_28269}; invoke(t50236, NM(562), SITE(31671), t50237, uint32_t(2)); }); });
} else {
(void)({ const Value t50238 = P15_28259; ({ const Value t50239[] = {listed({listed({Value((a2_28260 - 0.8)), Value(((up6_28262 + h4_28270) - 0.2))}), listed({Value((a2_28260 + (w_28261 / 2.0))), Value(((up6_28262 + h4_28270) + 1.9))}), listed({Value(((a2_28260 + w_28261) + 0.8)), Value(((up6_28262 + h4_28270) - 0.2))})}), roof6_28269}; invoke(t50238, NM(562), SITE(31672), t50239, uint32_t(2)); }); });
}
if (less(get(P15_28259, NM(302), SITE(31673)), Value(3.0), 1)) {
{
Value b_28278 = Value(array());
{ double e_28279 = 1.0;
for (; (e_28279 < 8.0); (e_28279 = (e_28279 + 1.0))) {
(void)({ const Value t50241 = b_28278; ({ const Value t50242[] = {listed({listed({({ const Value t50243[] = {Value((a2_28260 - 0.8)), Value(((a2_28260 + w_28261) + 0.8)), Value((e_28279 / 8.0))}; call(G.mix3_265, undefined, t50243, uint32_t(3)); }), Value((up6_28262 + h4_28270))}), listed({({ const Value t50244[] = {Value((a2_28260 - 0.1)), Value(((a2_28260 + w_28261) + 0.1)), Value((e_28279 / 8.0))}; call(G.mix3_265, undefined, t50244, uint32_t(3)); }), Value(((up6_28262 + h4_28270) + 1.3))})})}; invoke(t50241, NM(2), SITE(31674), t50242, uint32_t(1)); }); });
} }
if (less(({ const Value t50245[] = {Value((u_28264 + 7.0))}; call(r4_28263, undefined, t50245, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t50246 = P15_28259; ({ const Value t50247[] = {b_28278, ({ const Value t50248 = K2_28258; ({ const Value t50249[] = {G.BLACK12_3166, Value(0.14)}; invoke(t50248, NM(555), SITE(31675), t50249, uint32_t(2)); }); }), Value(0.6)}; invoke(t50246, NM(210), SITE(31676), t50247, uint32_t(3)); }); });
}
}
}
if (((up6_28262 > 1.0) && !truthy(down5_28272))) {
{
(void)({ const Value t50250 = P15_28259; ({ const Value t50251[] = {listed({listed({listed({Value((a2_28260 - 0.4)), Value(0.0)}), listed({Value((a2_28260 + 0.5)), Value(up6_28262)})}), listed({listed({Value((a2_28260 + 0.1)), Value(0.0)}), listed({Value((a2_28260 + 1.0)), Value(up6_28262)})}), listed({listed({Value((a2_28260 - 0.15)), Value((up6_28262 * 0.3))}), listed({Value((a2_28260 + 0.35)), Value((up6_28262 * 0.3))})}), listed({listed({Value((a2_28260 + 0.15)), Value((up6_28262 * 0.62))}), listed({Value((a2_28260 + 0.68)), Value((up6_28262 * 0.62))})})}), old3_28268, Value(1.0)}; invoke(t50250, NM(210), SITE(31677), t50251, uint32_t(3)); }); });
}
}
return undefined;
}
// r4 103412
Value f3162(Value e_28536, Value sd_28515, Value z_28503, Box* i_28527) { Globals& G = *now_; 
return ({ const Value t50858[] = {sd_28515, add(add(Value(2310.0), z_28503), e_28536), i_28527->v}; call(G.hash_268, undefined, t50858, uint32_t(3)); });
}
Value w3162(const Call& c) { (void)c; const Value sd_28515 = c.fn->held_()[0]; const Value z_28503 = c.fn->held_()[1]; Box* i_28527 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3162(c[0], sd_28515, z_28503, i_28527)); }
// function 103887
Value w3200(const Call& c) { (void)c;   const Value c2_28857 = c.fn->held_()[0]; const Value PX_28861 = c.fn->held_()[1]; const double z_28866 = num(c.fn->held_()[2]); const double m3_28867 = num(c.fn->held_()[3]); const Value PY_28862 = c.fn->held_()[4]; const Value world_28860 = c.fn->held_()[5];  Value X_28906 = c[0]; Value i_28907 = c[1]; 
return ({ const Value t51757 = c2_28857; const Value t51758 = element(t51757, (truthy(i_28907) ? TX(257) : TX(258))); ({ const Value t51759[] = {({ const Value t51760[] = {X_28906, Value(z_28866)}; call(PX_28861, undefined, t51760, uint32_t(2)); }), Value((f3198(X_28906, PY_28862, world_28860, z_28866, m3_28867) + (0.35 * m3_28867)))}; call(t51758, t51757, t51759, uint32_t(2)); }); });
}
// run9 111248
Value f3298(double G22_29820, bool kind3_29821, Value draw5_29822, Value s2_29808, Value PX_29804, double z_29812, Value box11_29803, double m3_29813, Value right2_29802, Value world_29801, Value K2_29800, Value c2_29811, Value ink2_29815, Value clearOf_29810, Value around2_29809, Value wide4_29817, Value PY_29805, Value mat5_29814) { Globals& G = *now_; 
double a2_29823 = (std::floor(((num(s2_29808) - ((({ Value t53510 = ({ const Value t53509[] = {s2_29808, Value(z_29812)}; call(PX_29804, undefined, t53509, uint32_t(2)); }); (num(t53510) - num(get(box11_29803, NM(7), SITE(33529)))); }) + 60.0) / m3_29813)) / G22_29820)) - 1.0); double b_29824 = std::ceil((num(add(s2_29808, Value((((num(right2_29802) - num(({ const Value t53511[] = {s2_29808, Value(z_29812)}; call(PX_29804, undefined, t53511, uint32_t(2)); }))) + 40.0) / m3_29813)))) / G22_29820));
{ Box* i_29825 = box(Value(a2_29823));
for (bool t53512 = false;; t53512 = true) { if (t53512) { i_29825 = box(i_29825->v); (i_29825->v = Value((num(i_29825->v) + 1.0)));
 } if (!less(i_29825->v, Value(b_29824), 2)) break;
{
double X_29826 = (num(i_29825->v) * G22_29820); Value r4_29827 = Value(function(w3299, "r4", 1, {world_29801, Value(reinterpret_cast<uint64_t>(i_29825), 0)}, 2)); Value t_29828 = ({ const Value t53513[] = {K2_29800, Value(X_29826), Value((X_29826 + G22_29820))}; call(G.homeAt_1029, undefined, t53513, uint32_t(3)); });
(void)({ const double t53514 = 0.9; set(c2_29811, NM(290), Value(t53514), SITE(33530)); t53514; });
(void)({ const Value t53515 = ink2_29815; set(c2_29811, NM(289), t53515, SITE(33531)); t53515; });
if (truthy(({ const bool t53519 = (((!truthy(t_29828) || !(f3297((X_29826 + (G22_29820 / 2.0)), world_29801) == kind3_29821)) || less(f3299(Value(0.0), world_29801, i_29825), Value(0.93), 1)) || !truthy(({ const Value t53516[] = {Value((X_29826 + (G22_29820 / 2.0))), Value(26.0)}; call(clearOf_29810, undefined, t53516, uint32_t(2)); }))); t53519 ? Value(t53519) : ({ const Value t53517 = around2_29809; ({ const Value t53518[] = {Value(function(w3300, "", 1, {Value(X_29826), Value(G22_29820), wide4_29817}, 2))}; invoke(t53517, NM(73), SITE(33532), t53518, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t53520[] = {K2_29800, ({ const Value t53521[] = {K2_29800, ({ const Value t53522[] = {Value(X_29826), Value(z_29812)}; call(PX_29804, undefined, t53522, uint32_t(2)); }), add(({ const Value t53523[] = {({ const Value t53524 = world_29801; ({ const Value t53525[] = {Value((X_29826 + (G22_29820 / 2.0)))}; invoke(t53524, NM(42), SITE(33533), t53525, uint32_t(1)); }); }), Value(z_29812)}; call(PY_29805, undefined, t53523, uint32_t(2)); }), Value(2.0)), Value(m3_29813), ink2_29815}; call(G.pen5_3174, undefined, t53521, uint32_t(5)); }), r4_29827, mat5_29814, i_29825->v, Value(G22_29820), Value(X_29826)}; call(draw5_29822, undefined, t53520, uint32_t(7)); });
}
} }
return undefined;
}
// function 111308
Value w3307(const Call& c) { (void)c;   const double cx_29881 = num(c.fn->held_()[0]); const double y02_29864 = num(c.fn->held_()[1]); const double top3_29865 = num(c.fn->held_()[2]); const double H7_29882 = num(c.fn->held_()[3]);  Value x_29898 = c[0]; 
return listed({listed({add(Value(cx_29881), x_29898), Value((y02_29864 + 0.2))}), listed({add(Value(cx_29881), x_29898), Value((top3_29865 + (H7_29882 * 0.7)))})});
}
// either3 111907
Value f3336(Value k_30174, Value A3_30171, Value B14_30172) { 
return ({ const Value t54191 = element(A3_30171, k_30174); truthy(t54191) ? t54191 : element(B14_30172, k_30174); });
}
// function 111972
Value w3339(const Call& c) { (void)c;   const double a2_30218 = num(c.fn->held_()[0]); const double b_30219 = num(c.fn->held_()[1]);  const Value t54411 = listOf(c[0]); Value x_30224 = element(t54411, 0.0); Value y_30225 = element(t54411, 1.0); 
return listed({Value(Jmin(num(x_30224), (a2_30218 + b_30219))), y_30225});
}
// function 112090
Value w3347(const Call& c) { (void)c;     Value v_30308 = c[0]; 
return Value(((num(v_30308) * 0.6) + 70.0));
}
// scene 116616
Value f3399(Value K2_30717, Value Q6_30718, Value U2_30719, Value what_30720, double X_30721, double z_30722, Value r4_30723, Value i_30724, Value kiosk2_30725) { Globals& G = *now_; 
double m3_30726 = ({ Value t55703 = get(K2_30717, NM(116), SITE(34730)); (num(t55703) / num(add(Value(z_30722), get(K2_30717, NM(587), SITE(34731))))); }); Value P15_30727 = ({ const Value t55704[] = {K2_30717, ({ const Value t55705 = K2_30717; ({ const Value t55706[] = {Value(X_30721), Value(z_30722)}; invoke(t55705, NM(592), SITE(34732), t55706, uint32_t(2)); }); }), ({ const Value t55707 = K2_30717; ({ const Value t55708[] = {add(({ const Value t55709 = Q6_30718; ({ const Value t55710[] = {Value(X_30721)}; invoke(t55709, NM(640), SITE(34733), t55710, uint32_t(1)); }); }), Value(0.3)), Value(z_30722)}; invoke(t55707, NM(593), SITE(34734), t55708, uint32_t(2)); }); }), Value(m3_30726), ({ const Value t55711 = K2_30717; ({ const Value t55712[] = {({ const Value t55713 = K2_30717; ({ const Value t55714[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K2_30717, NM(207), SITE(34735)), NM(65), SITE(34736))}; invoke(t55713, NM(556), SITE(34737), t55714, uint32_t(3)); }); }), Value(0.6)}; invoke(t55711, NM(555), SITE(34738), t55712, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t55704, uint32_t(5)); });
(void)({ const double t55715 = 0.8; set(get(K2_30717, NM(186), SITE(34739)), NM(290), Value(t55715), SITE(34740)); t55715; });
Value col_30729 = Value(function(w3401, "col", 1, {K2_30717}, 2));
Value E2_30730 = made(SHAPE(548), {K2_30717, Q6_30718, U2_30719, Value(X_30721), Value(z_30722), r4_30723, i_30724, get(K2_30717, NM(502), SITE(34741)), get(U2_30719, NM(1132), SITE(34742)), Value((less(get(K2_30717, NM(488), SITE(34743)), Value(6.8), 1) && less(get(K2_30717, NM(488), SITE(34744)), Value(21.2), 0))), Value(m3_30726), P15_30727, col_30729, Value(function(w3403, "who", 2, {K2_30717, Value(X_30721), Value(z_30722), Q6_30718, i_30724}, 2)), Value(function(w3404, "fig", 3, {K2_30717, Value(z_30722), Q6_30718, i_30724}, 2)), Value(function(w3405, "put", 5, {U2_30719, Value(X_30721), Value(z_30722)}, 2)), Value(function(w3407, "tree", 5, {U2_30719, Value(X_30721), Value(z_30722)}, 2)), Value(function(w3408, "kiosk", 1, {U2_30719, Value(X_30721), Value(z_30722), kiosk2_30725}, 2))});
(void)({ const Value t55716 = G.ITEMS_3671; const Value t55717 = element(t55716, what_30720); ({ const Value t55718[] = {E2_30730}; call(t55717, t55716, t55718, uint32_t(1)); }); });
return undefined;
}
// pussy 117065
Value f3447(Value K2_31075, Value x_31076, double y_31077, double m3_31078, Value id_31079) { Globals& G = *now_; 
if (truthy(get(G.BEASTS_1948, NM(1727), SITE(35268)))) {
(void)({ Value t56464 = get(K2_31075, NM(186), SITE(35269)); f1145(t56464, TX(1366), x_31076, Value(y_31077), Value(m3_31078), made(SHAPE(558), {Value((truthy(Jmod(num(id_31079), 2.0)) ? 1.0 : (-1.0))), Value(0.7), ({ const Value t56460 = K2_31075; ({ const Value t56461[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.6)}; invoke(t56460, NM(555), SITE(35270), t56461, uint32_t(2)); }); }), add(Value((num(get(K2_31075, NM(502), SITE(35271))) * 2.0)), id_31079), get(K2_31075, NM(502), SITE(35272)), ({ Value t56462 = listed({TX(2305), TX(2306), TX(1487), TX(2307)}); element(t56462, Jmod(num(id_31079), 4.0)); }), ({ Value t56463 = listed({TX(2308), TX(2309), TX(2310), TX(2311)}); element(t56463, Jmod(num(id_31079), 4.0)); })})); });
}
return undefined;
}
// function 117226
Value w3462(const Call& c) { Globals& G = *now_; (void)c;   const Value seen4_31150 = c.fn->held_()[0]; const double z_31177 = num(c.fn->held_()[1]); const Value thing2_31152 = c.fn->held_()[2]; const bool rock3_31149 = truthy(c.fn->held_()[3]); const Value Q6_31141 = c.fn->held_()[4]; const Value K2_31140 = c.fn->held_()[5]; const Value busy3_31147 = c.fn->held_()[6]; const Value time_31145 = c.fn->held_()[7];  Value i_31178 = c[0]; Value r4_31179 = c[1]; 
double X_31180 = (num(add(i_31178, Value(0.5))) * 15.0);
if (!f3457(Value(X_31180), Value(z_31177), Value(10.0), K2_31140, Q6_31141)) {
return undefined;
}
if (less(({ const Value t56725[] = {Value(0.0)}; call(r4_31179, undefined, t56725, uint32_t(1)); }), Value(0.14), 0)) {
{
for (Walk t56726(listed({Value((-4.4)), Value(0.0), Value(4.2)})); t56726.next();) { Value e_31184 = t56726.now();
(void)({ Value t56730 = add(Value(X_31180), e_31184); Value t56731 = add(Value((z_31177 - 1.0)), ({ const Value t56727[] = {Value(double(i32(num(add(e_31184, Value(9.0)))) | i32(0.0)))}; call(r4_31179, undefined, t56727, uint32_t(1)); })); double t56732 = double(i32((5.0 + (2.0 * num(({ const Value t56728[] = {Value(2.0)}; call(r4_31179, undefined, t56728, uint32_t(1)); }))))) | i32(0.0)); double t56733 = double(i32((7.0 + (3.0 * num(({ const Value t56729[] = {Value(3.0)}; call(r4_31179, undefined, t56729, uint32_t(1)); }))))) | i32(0.0)); double t56734 = double(i32(double(i32(num(add(Value((num(i_31178) * 7.0)), e_31184))) | i32(0.0))) & i32(15.0)); f3460(TX(691), t56730, t56731, Value(t56732), Value(t56733), Value(t56734), get(G.TOWER2_3641, NM(574), SITE(35432)), seen4_31150, K2_31140, Q6_31141); });
}
return undefined;
}
}
double h4_31181 = Jround((4.6 + (3.3 * (1.0 + double(i32((Jpow(num(({ const Value t56735[] = {Value(1.0)}; call(r4_31179, undefined, t56735, uint32_t(1)); })), 1.4) * (rock3_31149 ? 7.0 : 4.0))) | i32(0.0)))))); double sd_31182 = std::floor((100000.0 * num(({ const Value t56736[] = {Value(4.0)}; call(r4_31179, undefined, t56736, uint32_t(1)); }))));
Value own9_31183 = ({ const bool t56740 = less(({ const Value t56737[] = {Value(5.0)}; call(r4_31179, undefined, t56737, uint32_t(1)); }), Value(0.74), 0); !t56740 ? Value(t56740) : ({ const Value t56738[] = {get(Q6_31141, NM(1252), SITE(35433)), ({ const Value t56739[] = {Value(6.0)}; call(r4_31179, undefined, t56739, uint32_t(1)); })}; call(G.frontOf_3663, undefined, t56738, uint32_t(2)); }); });
if (truthy(own9_31183)) {
{
if (({ Value t56743 = ({ const Value t56741 = Q6_31141; ({ const Value t56742[] = {Value(X_31180), Value(z_31177)}; invoke(t56741, NM(1306), SITE(35434), t56742, uint32_t(2)); }); }); less(t56743, add(get(own9_31183, NM(140), SITE(35435)), Value(5.0)), 0); })) {
return undefined;
}
(void)({ const Value t56744[] = {K2_31140, glue({TX(2313), get(Q6_31141, NM(80), SITE(35436)), get(Q6_31141, NM(1252), SITE(35437)), TX(254), i_31178}), Value(15.6), Value((-0.3)), Value(({ Value t56747 = ({ Value t56745 = get(own9_31183, NM(140), SITE(35438)); add(t56745, get(own9_31183, NM(13), SITE(35439))); }); Jmin(num(t56747), num(({ const Value t56746[] = {K2_31140, Value(z_31177)}; call(G.up2_3694, undefined, t56746, uint32_t(2)); }))); })), ({ const Value t56748 = K2_31140; ({ const Value t56749[] = {Value(X_31180), Value(z_31177)}; invoke(t56748, NM(592), SITE(35440), t56749, uint32_t(2)); }); }), ({ const Value t56750 = K2_31140; ({ const Value t56751[] = {add(({ const Value t56752 = Q6_31141; ({ const Value t56753[] = {Value(X_31180)}; invoke(t56752, NM(640), SITE(35441), t56753, uint32_t(1)); }); }), Value(0.3)), Value(z_31177)}; invoke(t56750, NM(593), SITE(35442), t56751, uint32_t(2)); }); }), Value(({ Value t56754 = get(K2_31140, NM(116), SITE(35443)); (num(t56754) / num(add(Value(z_31177), get(K2_31140, NM(587), SITE(35444))))); })), Value(function(w3463, "", 1, {Q6_31141, own9_31183, Value(sd_31182), i_31178}, 2))}; call(G.lay2_7773, undefined, t56744, uint32_t(9)); });
}
} else {
if (less(({ const Value t56755 = Q6_31141; ({ const Value t56756[] = {Value(X_31180), Value(z_31177)}; invoke(t56755, NM(1306), SITE(35445), t56756, uint32_t(2)); }); }), Value(h4_31181), 0)) {
return undefined;
} else {
(void)({ const Value t56757[] = {K2_31140, glue({TX(2313), get(Q6_31141, NM(80), SITE(35446)), get(Q6_31141, NM(1252), SITE(35447)), TX(254), i_31178}), Value(15.6), Value((-0.3)), Value(Jmin((h4_31181 + 5.0), num(({ const Value t56758[] = {K2_31140, Value(z_31177)}; call(G.up2_3694, undefined, t56758, uint32_t(2)); })))), ({ const Value t56759 = K2_31140; ({ const Value t56760[] = {Value(X_31180), Value(z_31177)}; invoke(t56759, NM(592), SITE(35448), t56760, uint32_t(2)); }); }), ({ const Value t56761 = K2_31140; ({ const Value t56762[] = {add(({ const Value t56763 = Q6_31141; ({ const Value t56764[] = {Value(X_31180)}; invoke(t56763, NM(640), SITE(35449), t56764, uint32_t(1)); }); }), Value(0.3)), Value(z_31177)}; invoke(t56761, NM(593), SITE(35450), t56762, uint32_t(2)); }); }), Value(({ Value t56765 = get(K2_31140, NM(116), SITE(35451)); (num(t56765) / num(add(Value(z_31177), get(K2_31140, NM(587), SITE(35452))))); })), Value(function(w3464, "", 1, {Value(h4_31181), Value(sd_31182), Value(rock3_31149), i_31178, Q6_31141}, 2))}; call(G.lay2_7773, undefined, t56757, uint32_t(9)); });
}
}
if (!truthy(get(K2_31140, NM(1731), SITE(35453)))) {
{
{ double e_31187 = 0.0;
for (; (e_31187 < 2.0); (e_31187 = (e_31187 + 1.0))) {
if (({ Value t56768 = ({ const Value t56767[] = {Value((10.0 + e_31187))}; call(r4_31179, undefined, t56767, uint32_t(1)); }); less(t56768, Value(((0.55 * num(busy3_31147)) + 0.1)), 0); })) {
{
double T6_31188 = (14.0 + (16.0 * num(({ const Value t56769[] = {Value((12.0 + e_31187))}; call(r4_31179, undefined, t56769, uint32_t(1)); })))); double u_31189 = Jmod((num(add(time_31145, Value((90.0 * num(({ const Value t56770[] = {Value((14.0 + e_31187))}; call(r4_31179, undefined, t56770, uint32_t(1)); })))))) / T6_31188), 2.0); double q2_31190 = ((u_31189 < 1.0) ? u_31189 : (2.0 - u_31189)); double a2_31191 = ({ double t56773 = (num(({ const Value t56771[] = {Value(q2_31190), Value(0.1), Value(0.42)}; call(G.ease_267, undefined, t56771, uint32_t(3)); })) * 0.5); (t56773 + (num(({ const Value t56772[] = {Value(q2_31190), Value(0.6), Value(0.9)}; call(G.ease_267, undefined, t56772, uint32_t(3)); })) * 0.5)); }); double dir_31192 = ((u_31189 < 1.0) ? 1.0 : (-1.0)); bool go4_31193 = (((q2_31190 > 0.1) && (q2_31190 < 0.42)) || ((q2_31190 > 0.6) && (q2_31190 < 0.9)));
(void)({ double t56779 = (truthy(own9_31183) ? (z_31177 - 0.8) : (z_31177 + 0.4)); Value t56780 = ({ Obj* t56774 = object(5); copyInto(t56774, f3439(Value(std::floor((num(({ const Value t56775[] = {Value((16.0 + e_31187))}; call(r4_31179, undefined, t56775, uint32_t(1)); })) * 1000000.0))))); t56774->put(NM(361), (go4_31193 ? ({ 0.0; undefined; }) : ({ Value t56777 = listed({TX(500), TX(497), TX(1209), TX(499)}); element(t56777, double(i32((num(({ const Value t56776[] = {Value((18.0 + e_31187))}; call(r4_31179, undefined, t56776, uint32_t(1)); })) * 4.0)) | i32(0.0))); }))); t56774->put(NM(496), (go4_31193 ? Value((((a2_31191 * 7.6) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t56774->put(NM(370), Value(dir_31192)); t56774->put(NM(80), Value(({ double t56778 = (num(i_31178) * 3.0); (t56778 + e_31187); }))); Value{t56774}; }); f3442(K2_31140, Value(((X_31180 - 5.0) + (7.6 * a2_31191))), Value(t56779), t56780, (truthy(own9_31183) ? 0.0 : 0.35)); });
}
}
} }
}
}
if (((!truthy(own9_31183) && (h4_31181 > 9.0)) && less(({ const Value t56781[] = {Value(20.0)}; call(r4_31179, undefined, t56781, uint32_t(1)); }), Value(0.5), 0))) {
{
Value l_31194 = ({ const Value t56782[] = {Value(sd_31182), Value(14.4), Value(h4_31181)}; call(G.balconies_3703, undefined, t56782, uint32_t(3)); }); Value q2_31195 = element(l_31194, double(i32(({ Value t56784 = ({ const Value t56783[] = {Value(21.0)}; call(r4_31179, undefined, t56783, uint32_t(1)); }); (num(t56784) * num(lengthOf(l_31194, SITE(35454)))); })) | i32(0.0)));
if (truthy(q2_31195)) {
{
Value x_31196 = ({ Value t56787 = add(Value(X_31180), element(q2_31195, 0.0)); add(t56787, Value(({ Value t56786 = element(q2_31195, 1.0); (num(t56786) * (0.68 + (0.24 * num(({ const Value t56785[] = {Value(22.0)}; call(r4_31179, undefined, t56785, uint32_t(1)); }))))); }))); }); double m3_31197 = ({ Value t56788 = get(K2_31140, NM(116), SITE(35455)); (num(t56788) / num(add(Value(z_31177), get(K2_31140, NM(587), SITE(35456))))); }); Value P16_31198 = ({ const Value t56789[] = {K2_31140, ({ const Value t56790 = K2_31140; ({ const Value t56791[] = {x_31196, Value(z_31177)}; invoke(t56790, NM(592), SITE(35457), t56791, uint32_t(2)); }); }), ({ const Value t56792 = K2_31140; ({ const Value t56793[] = {({ const Value t56794 = get(K2_31140, NM(500), SITE(35458)); ({ const Value t56795[] = {x_31196}; invoke(t56794, NM(42), SITE(35459), t56795, uint32_t(1)); }); }), Value(z_31177)}; invoke(t56792, NM(593), SITE(35460), t56793, uint32_t(2)); }); }), Value(m3_31197), ({ const Value t56796 = K2_31140; ({ const Value t56797[] = {get(K2_31140, NM(49), SITE(35461)), Value(0.5)}; invoke(t56796, NM(555), SITE(35462), t56797, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t56789, uint32_t(5)); }); Value t_31199 = ({ const Value t56798 = K2_31140; ({ const Value t56799[] = {({ const Value t56800 = K2_31140; ({ const Value t56801[] = {({ const Value t56802 = get(K2_31140, NM(207), SITE(35463)); ({ const Value t56803[] = {listed({Value(200.0), Value(206.0), Value(206.0)})}; invoke(t56802, NM(193), SITE(35464), t56803, uint32_t(1)); }); }), listed({Value(96.0), Value(100.0), Value(104.0)}), get(get(K2_31140, NM(207), SITE(35465)), NM(65), SITE(35466))}; invoke(t56800, NM(556), SITE(35467), t56801, uint32_t(3)); }); })}; invoke(t56798, NM(555), SITE(35468), t56799, uint32_t(1)); }); });
(void)({ Value t56809 = ({ Obj* t56804 = object(4); copyInto(t56804, f3439(Value(std::floor((num(({ const Value t56805[] = {Value(23.0)}; call(r4_31179, undefined, t56805, uint32_t(1)); })) * 1000000.0))))); t56804->put(NM(361), ({ Value t56807 = listed({TX(500), TX(1121), TX(498), TX(497)}); element(t56807, double(i32((num(({ const Value t56806[] = {Value(24.0)}; call(r4_31179, undefined, t56806, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t56804->put(NM(370), Value((less(({ const Value t56808[] = {Value(25.0)}; call(r4_31179, undefined, t56808, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t56804->put(NM(80), i_31178); Value{t56804}; }); f3442(K2_31140, x_31196, Value(z_31177), t56809, (num(element(q2_31195, 2.0)) - 0.13)); });
(void)({ const Value t56810 = P16_31198; ({ const Value t56811[] = {listed({listed({listed({Value((-0.5)), add(element(q2_31195, 2.0), Value(0.65))}), listed({Value(0.5), add(element(q2_31195, 2.0), Value(0.65))})})}), t_31199, Value(Jmax(1.0, (0.07 * m3_31197)))}; invoke(t56810, NM(210), SITE(35469), t56811, uint32_t(3)); }); });
(void)({ const Value t56812 = P16_31198; ({ const Value t56813[] = {({ const Value t56814 = listed({Value((-0.4)), Value(0.0), Value(0.4)}); ({ const Value t56815[] = {Value(function(w3465, "", 1, {q2_31195}, 2))}; invoke(t56814, NM(16), SITE(35470), t56815, uint32_t(1)); }); }), t_31199, Value(Jmax(0.7, (0.03 * m3_31197)))}; invoke(t56812, NM(210), SITE(35471), t56813, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// ripples 117937
Value f3547(Value K2_31636, Value Q6_31637) { Globals& G = *now_; 
if (truthy(get(K2_31636, NM(1720), SITE(36075)))) {
return undefined;
}
const Value t57930 = K2_31636; needObject(t57930); Value c2_31638 = get(t57930, NM(186), SITE(36076)); Value l_31639 = Value(array());
{ double i_31640 = 0.0;
for (; (i_31640 < 46.0); (i_31640 = (i_31640 + 1.0))) {
{
double z_31641 = (66.0 * Jpow(6.6, num(({ const Value t57932[] = {Value(9.0), Value(i_31640)}; call(G.hash_268, undefined, t57932, uint32_t(2)); })))); double G22_31642 = (z_31641 * 1.5); double n3_31643 = std::floor((num(({ Value t57934 = get(K2_31636, NM(103), SITE(36077)); add(t57934, Value(((num(({ const Value t57933[] = {Value(8.0), Value(i_31640)}; call(G.hash_268, undefined, t57933, uint32_t(2)); })) - 0.5) * G22_31642))); })) / G22_31642)); double X_31644 = ({ double t57939 = (num(({ Value t57937 = add(Value(n3_31643), ({ const Value t57935[] = {Value(7.0), Value(i_31640)}; call(G.hash_268, undefined, t57935, uint32_t(2)); })); add(t57937, Value(((num(({ const Value t57936[] = {Value(6.0), Value(i_31640), Value(n3_31643)}; call(G.hash_268, undefined, t57936, uint32_t(3)); })) - 0.5) * 0.5))); })) * G22_31642); (t57939 + ((std::sin(({ double t57938 = (num(get(K2_31636, NM(502), SITE(36078))) * 0.4); (t57938 + i_31640); })) * z_31641) * 0.01)); });
if ((less(Value(X_31644), add(({ const Value t57940 = Q6_31637; ({ const Value t57941[] = {Value(z_31641)}; invoke(t57940, NM(60), SITE(36079), t57941, uint32_t(1)); }); }), Value(6.0)), 0) || (X_31644 > (num(({ const Value t57942 = Q6_31637; ({ const Value t57943[] = {Value(z_31641)}; invoke(t57942, NM(129), SITE(36080), t57943, uint32_t(1)); }); })) - 6.0)))) {
continue;
}
(void)({ const Value t57944 = l_31639; ({ const Value t57945[] = {listed({({ const Value t57946 = K2_31636; ({ const Value t57947[] = {Value(X_31644), Value(z_31641)}; invoke(t57946, NM(592), SITE(36081), t57947, uint32_t(2)); }); }), ({ const Value t57948 = K2_31636; ({ const Value t57949[] = {Value(({ Value t57952 = ({ const Value t57950 = Q6_31637; ({ const Value t57951[] = {Value(X_31644)}; invoke(t57950, NM(640), SITE(36082), t57951, uint32_t(1)); }); }); (num(t57952) - G.DEEP2_3717); })), Value(z_31641)}; invoke(t57948, NM(593), SITE(36083), t57949, uint32_t(2)); }); }), Value((4.0 + (14.0 * num(({ const Value t57953[] = {Value(5.0), Value(i_31640)}; call(G.hash_268, undefined, t57953, uint32_t(2)); })))))})}; invoke(t57944, NM(2), SITE(36084), t57945, uint32_t(1)); }); });
}
} }
(void)({ const Value t57958 = ({ const Value t57954 = K2_31636; ({ const Value t57955[] = {({ const Value t57956 = K2_31636; ({ const Value t57957[] = {listed({Value(150.0), Value(180.0), Value(200.0)}), G.WARM21_3624, Value((0.4 * num(get(get(K2_31636, NM(207), SITE(36085)), NM(65), SITE(36086)))))}; invoke(t57956, NM(556), SITE(36087), t57957, uint32_t(3)); }); }), Value(0.22)}; invoke(t57954, NM(555), SITE(36088), t57955, uint32_t(2)); }); }); set(c2_31638, NM(27), t57958, SITE(36089)); t57958; });
for (Walk t57959(l_31639); t57959.next();) { const Value t57960 = listOf(t57959.now()); Value x_31645 = element(t57960, 0.0); Value y_31646 = element(t57960, 1.0); Value w_31647 = element(t57960, 2.0);
(void)({ const Value t57961 = c2_31638; ({ const Value t57962[] = {Value((num(x_31645) - (num(w_31647) / 2.0))), y_31646, w_31647, Value(0.9)}; invoke(t57961, NM(46), SITE(36090), t57962, uint32_t(4)); }); });
}
return undefined;
}
// bend2 118407
Value f3606(Value a2_31992, Value b_31993, Value t_31994, Value s2_31995, Value world_31996, Value hour_31997) { Globals& G = *now_; if (missing(hour_31997)) hour_31997 = Value(12.0); 
double v_31998 = (truthy(world_31996) ? Jround((num(({ const Value t58719[] = {world_31996, s2_31995}; call(G.depthAt_3615, undefined, t58719, uint32_t(2)); })) * 40.0)) : 0.0); double d_31999 = (truthy(v_31998) ? Jround((num(({ const Value t58720[] = {Value(Jmod((Jmod(num(hour_31997), 24.0) + 24.0), 24.0))}; call(G.lampDay_3682, undefined, t58720, uint32_t(1)); })) * 30.0)) : 0.0); double g_32000 = (truthy(d_31999) ? Jround((num(({ const Value t58721[] = {world_31996, s2_31995}; call(G.lampOf_3614, undefined, t58721, uint32_t(2)); })) * 24.0)) : 0.0); double k_32001 = ((((v_31998 * 100.0) + d_31999) * 100.0) + g_32000);
Value q2_32002 = ({ const Value t58722 = G.bends_3730; ({ const Value t58723[] = {Value(k_32001)}; invoke(t58722, NM(75), SITE(36623), t58723, uint32_t(1)); }); });
if (!truthy(q2_32002)) {
{
if (less(get(G.bends_3730, NM(111), SITE(36624)), Value(400.0), 1)) {
(void)({ const Value t58724 = G.bends_3730; invoke(t58724, NM(530), SITE(36625), nullptr, uint32_t(0)); });
}
(void)({ const Value t58725 = G.bends_3730; ({ const Value t58726[] = {Value(k_32001), (q2_32002 = f3607((v_31998 / 40.0), (d_31999 / 30.0), (g_32000 / 24.0)))}; invoke(t58725, NM(76), SITE(36626), t58726, uint32_t(2)); }); });
}
}
return q2_32002;
}
Value w3606(const Call& c) { (void)c;  return Value(f3606(c[0], c[1], c[2], c[3], c[4], c[5])); }
// pet 120515
Value f3694(Value K2_32741, Value X_32742, double z_32743, Value kind3_32744, double id_32745, Value o_32746) { Globals& G = *now_; if (missing(o_32746)) o_32746 = Value(object()); 
Value B14_32747 = element(G.BEASTS_1948, kind3_32744); Value q2_32748 = ({ const Value t60362[] = {Value(id_32745)}; call(G.coat_2043, undefined, t60362, uint32_t(1)); }); Value t_32749 = ({ const Value t60363[] = {K2_32741}; call(G.tone__3844, undefined, t60363, uint32_t(1)); }); double m3_32750 = ({ Value t60364 = get(K2_32741, NM(116), SITE(37579)); (num(t60364) / num(add(Value(z_32743), get(K2_32741, NM(587), SITE(37580))))); }); Value l_32751 = ({ const Value t60365 = element(G.COATS_2167, kind3_32744); truthy(t60365) ? t60365 : listed({TX(489)}); });
if (!truthy(({ const Value t60366[] = {B14_32747}; call(G.DRESS_2042, undefined, t60366, uint32_t(1)); }))) {
return undefined;
}
(void)({ Value t60395 = get(K2_32741, NM(186), SITE(37581)); Value t60396 = ({ const Value t60367 = K2_32741; ({ const Value t60368[] = {X_32742, Value(z_32743)}; invoke(t60367, NM(592), SITE(37582), t60368, uint32_t(2)); }); }); double t60397 = ({ Value t60376 = add(({ const Value t60369 = K2_32741; ({ const Value t60370[] = {((z_32743 < 52.0) ? ({ const Value t60371 = get(K2_32741, NM(500), SITE(37583)); ({ const Value t60372[] = {X_32742}; invoke(t60371, NM(42), SITE(37584), t60372, uint32_t(1)); }); }) : ({ const Value t60373 = get(K2_32741, NM(104), SITE(37585)); ({ const Value t60374[] = {X_32742, Value(z_32743)}; invoke(t60373, NM(81), SITE(37586), t60374, uint32_t(2)); }); })), Value(z_32743)}; invoke(t60369, NM(593), SITE(37587), t60370, uint32_t(2)); }); }), Value(1.0)); (num(t60376) - (num(({ const Value t60375 = get(o_32746, NM(145), SITE(37588)); truthy(t60375) ? t60375 : Value(0.0); })) * m3_32750)); }); f1145(t60395, kind3_32744, t60396, Value(t60397), Value(m3_32750), ({ Obj* t60377 = object(8); t60377->put(NM(4), Value(0.75)); t60377->put(NM(49), ({ const Value t60378 = K2_32741; ({ const Value t60379[] = {get(K2_32741, NM(49), SITE(37589)), Value(0.7)}; invoke(t60378, NM(555), SITE(37590), t60379, uint32_t(2)); }); })); t60377->put(NM(983), Value(((num(get(K2_32741, NM(502), SITE(37591))) * 5.0) + id_32745))); copyInto(t60377, o_32746); t60377->put(NM(204), ({ const Value t60380[] = {get(q2_32748, NM(178), SITE(37592))}; call(t_32749, undefined, t60380, uint32_t(1)); })); t60377->put(NM(239), ({ const Value t60381 = K2_32741; ({ const Value t60382[] = {({ const Value t60383 = K2_32741; ({ const Value t60384[] = {({ const Value t60385 = get(K2_32741, NM(207), SITE(37593)); ({ const Value t60386[] = {({ const Value t60388 = ({ const Value t60387[] = {get(q2_32748, NM(178), SITE(37594))}; call(G.hx6_3845, undefined, t60387, uint32_t(1)); }); ({ const Value t60389[] = {Value(function(w3695, "", 1, {}, 2))}; invoke(t60388, NM(16), SITE(37595), t60389, uint32_t(1)); }); })}; invoke(t60385, NM(193), SITE(37596), t60386, uint32_t(1)); }); }), get(get(K2_32741, NM(207), SITE(37597)), NM(104), SITE(37598)), Value((0.2 * num(get(get(K2_32741, NM(207), SITE(37599)), NM(65), SITE(37600)))))}; invoke(t60383, NM(556), SITE(37601), t60384, uint32_t(3)); }); })}; invoke(t60381, NM(555), SITE(37602), t60382, uint32_t(1)); }); })); t60377->put(NM(255), ({ const Value t60390[] = {element(l_32751, Jmod(id_32745, num(lengthOf(l_32751, SITE(37603)))))}; call(t_32749, undefined, t60390, uint32_t(1)); })); t60377->put(NM(880), made(SHAPE(369), {({ const Value t60391[] = {get(q2_32748, NM(408), SITE(37604))}; call(t_32749, undefined, t60391, uint32_t(1)); }), ({ const Value t60392[] = {get(q2_32748, NM(510), SITE(37605))}; call(t_32749, undefined, t60392, uint32_t(1)); }), ({ const Value t60394 = get(q2_32748, NM(348), SITE(37606)); !truthy(t60394) ? t60394 : ({ const Value t60393[] = {get(q2_32748, NM(348), SITE(37607))}; call(t_32749, undefined, t60393, uint32_t(1)); }); })})); Value{t60377}; })); });
return undefined;
}
// r4 121354
Value f3734(Value n3_33066, Value world_33042, Box* i_33061) { Globals& G = *now_; 
return ({ const Value t60956[] = {get(world_33042, NM(492), SITE(37989)), add(Value(3700.0), n3_33066), i_33061->v}; call(G.hash_268, undefined, t60956, uint32_t(3)); });
}
Value w3734(const Call& c) { (void)c; const Value world_33042 = c.fn->held_()[0]; Box* i_33061 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3734(c[0], world_33042, i_33061)); }
// door5 121368
Value f3742(double x_33093, double y_33094, Value P15_33069, Value dark5_33080, Value warm16_33082, Value L5_33075, Value K2_33068) { Globals& G = *now_; if (missing(y_33094)) y_33094 = 0.0; 
(void)({ const Value t61061 = P15_33069; ({ const Value t61062[] = {Value((x_33093 - 1.2)), Value(y_33094), Value(2.4), Value(2.9), dark5_33080}; invoke(t61061, NM(476), SITE(38034), t61062, uint32_t(5)); }); });
(void)({ const Value t61063 = P15_33069; ({ const Value t61064[] = {Value((x_33093 - 0.8)), Value((y_33094 + 0.1)), Value(1.6), Value(2.4), warm16_33082}; invoke(t61063, NM(476), SITE(38035), t61064, uint32_t(5)); }); });
if (less(get(L5_33075, NM(65), SITE(38036)), Value(0.02), 1)) {
(void)({ const Value t61065[] = {K2_33068, ({ const Value t61066 = P15_33069; ({ const Value t61067[] = {Value(x_33093)}; invoke(t61066, NM(477), SITE(38037), t61067, uint32_t(1)); }); }), ({ const Value t61068 = P15_33069; ({ const Value t61069[] = {Value((y_33094 + 1.6))}; invoke(t61068, NM(560), SITE(38038), t61069, uint32_t(1)); }); }), Value((3.4 * num(get(P15_33069, NM(302), SITE(38039))))), G.WARM24_3827, Value((0.5 * num(get(L5_33075, NM(65), SITE(38040)))))}; call(G.glow3_3175, undefined, t61065, uint32_t(6)); });
}
return undefined;
}
// function 123925
Value w3918(const Call& c) { (void)c;   const double x_34368 = num(c.fn->held_()[0]); const double pw_34378 = num(c.fn->held_()[1]); const double y_34379 = num(c.fn->held_()[2]);  Value d_34380 = c[0]; 
return listed({listed({Value((x_34368 + ((num(d_34380) * pw_34378) * 0.46))), Value(0.6)}), listed({Value((x_34368 + ((num(d_34380) * pw_34378) * 0.46))), Value(y_34379)})});
}
// templegate 124492
Value f3961(Value K2_34718, Value i_34719, Value T6_34720) { Globals& G = *now_; 
Value P15_34721 = ({ const Value t65045[] = {K2_34718, T6_34720}; call(G.at10_4012, undefined, t65045, uint32_t(2)); }); Value f3_34722 = ({ const Value t65046[] = {K2_34718}; call(G.near6_3171, undefined, t65046, uint32_t(1)); }); Value s2_34723 = get(i_34719, NM(492), SITE(40034));
(void)({ const Value t65047[] = {K2_34718, P15_34721, listed({listed({Value((-13.0)), Value(12.0), TX(2387)}), listed({Value(12.0), Value(14.0), TX(2387)}), listed({Value((-18.0)), Value(9.0), TX(2477)}), listed({Value(18.0), Value(12.0), TX(2387)}), listed({Value(9.0), Value(7.0), TX(2477)})}), s2_34723}; call(G.trees_4017, undefined, t65047, uint32_t(4)); });
for (Walk t65048(listed({Value((-1.0)), Value(1.0)})); t65048.next();) { Value d_34724 = t65048.now();
{
(void)({ const Value t65049 = P15_34721; ({ const Value t65050[] = {Value(((num(d_34724) * 14.0) - 8.0)), Value(0.0), Value(16.0), Value(2.1), ({ const Value t65051[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(f3_34722, undefined, t65051, uint32_t(1)); })}; invoke(t65049, NM(476), SITE(40035), t65050, uint32_t(5)); }); });
(void)({ const Value t65052 = P15_34721; ({ const Value t65053[] = {listed({listed({Value(((num(d_34724) * 14.0) - 8.3)), Value(2.0)}), listed({Value(((num(d_34724) * 14.0) - 7.9)), Value(2.7)}), listed({Value(((num(d_34724) * 14.0) + 7.9)), Value(2.7)}), listed({Value(((num(d_34724) * 14.0) + 8.3)), Value(2.0)})}), ({ const Value t65054[] = {element(G.TILE5_4000, 1.0)}; call(f3_34722, undefined, t65054, uint32_t(1)); })}; invoke(t65052, NM(562), SITE(40036), t65053, uint32_t(2)); }); });
}
}
(void)({ double t65059 = (9.0 + (3.0 * num(({ const Value t65055 = T6_34720; ({ const Value t65056[] = {Value(1.0)}; invoke(t65055, NM(61), SITE(40037), t65056, uint32_t(1)); }); })))); f3921(K2_34718, P15_34721, 0.0, t65059, made(SHAPE(642), {s2_34723, ({ Value t65058 = listed({TX(2513), TX(2514), TX(2515)}); element(t65058, ({ const Value t65057[] = {s2_34723, Value(3.0)}; call(G.mod2_3958, undefined, t65057, uint32_t(2)); })); })})); });
for (Walk t65060(listed({Value((-1.0)), Value(1.0)})); t65060.next();) { Value d_34725 = t65060.now();
(void)({ const Value t65061[] = {K2_34718, P15_34721, Value((num(d_34725) * 8.0)), Value(2.0)}; call(G.lantern_4006, undefined, t65061, uint32_t(4)); });
}
(void)G.komainu_4007;
return undefined;
}
Value w3961(const Call& c) { (void)c;  return Value(f3961(c[0], c[1], c[2])); }
// strollers 126100
Value f4012(Value K2_35188) { Globals& G = *now_; 
Value t_35189 = ({ const Value t66366[] = {K2_35188}; call(G.hourOf_3893, undefined, t66366, uint32_t(1)); }); double G22_35190 = 3.6; const Value t66367 = K2_35188; needObject(t66367); Value c2_35191 = get(t66367, NM(186), SITE(40754)); Value world_35192 = get(t66367, NM(500), SITE(40755)); Value d_35193 = ({ const Value t66368[] = {K2_35188}; call(G.dayOf2_3892, undefined, t66368, uint32_t(1)); }); bool dress9_35194 = less(get(get(K2_35188, NM(501), SITE(40756)), NM(489), SITE(40757)), Value(0.1), 0);
double any2_35195 = 0.0;
for (Walk t66369(listed({get(K2_35188, NM(498), SITE(40758)), get(K2_35188, NM(103), SITE(40759)), get(K2_35188, NM(499), SITE(40760))})); t66369.next();) { Value X_35196 = t66369.now();
if (truthy(({ Value t66374 = G.CROWD_4067; element(t66374, ({ Value t66371; t66371 = ({ const Value t66373 = ({ const Value t66372[] = {K2_35188, X_35196}; call(G.lookAt2_3961, undefined, t66372, uint32_t(2)); }); if (t66373.none()) goto L66370; get(t66373, NM(256), SITE(40761)); }); L66370: t66371; })); }))) {
(void)(any2_35195 = 1.0);
}
}
if (!truthy(any2_35195)) {
return undefined;
}
{ double row9_35197 = 0.0;
for (; (row9_35197 < 3.0); (row9_35197 = (row9_35197 + 1.0))) {
{ double i_35198 = std::floor(((num(get(K2_35188, NM(498), SITE(40762))) - 26.0) / G22_35190)); double e_35199 = std::ceil((num(add(get(K2_35188, NM(499), SITE(40763)), Value(26.0))) / G22_35190));
for (; (i_35198 <= e_35199); (i_35198 = (i_35198 + 1.0))) {
{
double s2_35200 = ({ double t66377 = (i_35198 * 3.0); (t66377 + row9_35197); }); Value h4_35201 = ({ const Value t66378[] = {Value(s2_35200), Value(71.0)}; call(G.hash_268, undefined, t66378, uint32_t(2)); }); double X0_35202 = (num(({ double t66380 = i_35198; add(Value(t66380), ({ const Value t66379[] = {Value(s2_35200), Value(72.0)}; call(G.hash_268, undefined, t66379, uint32_t(2)); })); })) * G22_35190); Value look7_35203 = ({ Value t66382; t66382 = ({ const Value t66384 = ({ const Value t66383[] = {K2_35188, Value(X0_35202)}; call(G.lookAt2_3961, undefined, t66383, uint32_t(2)); }); if (t66384.none()) goto L66381; get(t66384, NM(256), SITE(40764)); }); L66381: t66382; }); Value n3_35204 = element(G.CROWD_4067, look7_35203);
if (!truthy(n3_35204)) {
continue;
}
Value on14_35205 = ({ const Value t66385[] = {Value((((({ double t66390 = (num(n3_35204) * num(({ const Value t66387 = ({ const Value t66386 = element(G.BUSY_4069, look7_35203); truthy(t66386) ? t66386 : G.DAYTIME_4070; }); ({ const Value t66388[] = {t_35189}; call(t66387, undefined, t66388, uint32_t(1)); }); }))); (t66390 * (1.0 - (0.45 * num(({ const Value t66389[] = {Value((num(get(get(K2_35188, NM(501), SITE(40765)), NM(489), SITE(40766))) * 2.0))}; call(G.clamp4_264, undefined, t66389, uint32_t(1)); }))))); }) * 0.62) - num(h4_35201)) * 45.0))}; call(G.clamp4_264, undefined, t66385, uint32_t(1)); });
if ((((((less(on14_35205, Value(0.02), 0) || less(({ const Value t66391 = world_35192; ({ const Value t66392[] = {Value((X0_35202 - 24.0))}; invoke(t66391, NM(685), SITE(40767), t66392, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t66393 = world_35192; ({ const Value t66394[] = {Value(X0_35202)}; invoke(t66393, NM(685), SITE(40768), t66394, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t66395 = world_35192; ({ const Value t66396[] = {Value((X0_35202 + 24.0))}; invoke(t66395, NM(685), SITE(40769), t66396, uint32_t(1)); }); }), Value(0.0), 1)) || !truthy(({ Value t66398; t66398 = ({ const Value t66400 = ({ const Value t66399[] = {K2_35188, Value((X0_35202 - 25.0))}; call(G.lookAt2_3961, undefined, t66399, uint32_t(2)); }); if (t66400.none()) goto L66397; get(t66400, NM(256), SITE(40770)); }); L66397: t66398; }))) || !truthy(({ Value t66402; t66402 = ({ const Value t66404 = ({ const Value t66403[] = {K2_35188, Value((X0_35202 + 25.0))}; call(G.lookAt2_3961, undefined, t66403, uint32_t(2)); }); if (t66404.none()) goto L66401; get(t66404, NM(256), SITE(40771)); }); L66401: t66402; })))) {
continue;
}
double dir_35206 = (less(({ const Value t66405[] = {Value(s2_35200), Value(73.0)}; call(G.hash_268, undefined, t66405, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool still13_35207 = less(({ const Value t66406[] = {Value(s2_35200), Value(74.0)}; call(G.hash_268, undefined, t66406, uint32_t(2)); }), Value(0.14), 0); const Value t66410 = listOf((still13_35207 ? listed({Value(0.0), Value(1.0)}) : ({ const Value t66407[] = {get(K2_35188, NM(502), SITE(40772)), Value((0.8 + (0.75 * num(({ const Value t66408[] = {Value(s2_35200), Value(75.0)}; call(G.hash_268, undefined, t66408, uint32_t(2)); }))))), Value(48.0), Value((num(({ const Value t66409[] = {Value(s2_35200), Value(76.0)}; call(G.hash_268, undefined, t66409, uint32_t(2)); })) * 48.0)), Value(2.6)}; call(G.way_3955, undefined, t66407, uint32_t(5)); }))); Value u_35208 = element(t66410, 0.0); Value a2_35209 = element(t66410, 1.0);
if (((num(a2_35209) * num(on14_35205)) < 0.03)) {
continue;
}
Value g_35210 = get(c2_35191, NM(30), SITE(40773)); double z_35211 = ({ double t66412 = (46.2 - (row9_35197 * 1.35)); (t66412 + (0.5 * num(({ const Value t66411[] = {Value(s2_35200), Value(77.0)}; call(G.hash_268, undefined, t66411, uint32_t(2)); })))); }); double X_35212 = (X0_35202 + (dir_35206 * num(u_35208))); bool pair3_35213 = (!still13_35207 && less(({ const Value t66413[] = {Value(s2_35200), Value(78.0)}; call(G.hash_268, undefined, t66413, uint32_t(2)); }), Value(0.22), 0));
(void)({ const double t66414 = ((num(g_35210) * num(a2_35209)) * num(on14_35205)); set(c2_35191, NM(30), Value(t66414), SITE(40774)); t66414; });

if (pair3_35213) {
(void)f4013((X_35212 - (dir_35206 * 0.75)), (s2_35200 + 50021.0), still13_35207, u_35208, look7_35203, dress9_35194, t_35189, K2_35188, z_35211, d_35193, dir_35206);
}
(void)f4013(X_35212, s2_35200, still13_35207, u_35208, look7_35203, dress9_35194, t_35189, K2_35188, z_35211, d_35193, dir_35206);
(void)({ const Value t66415 = g_35210; set(c2_35191, NM(30), t66415, SITE(40775)); t66415; });
}
} }
} }
return undefined;
}
// marks2 129355
Value f4071(Value w_35691, Value land2_35692, Value a2_35693, Value b_35694, Value fine2_35695) { Globals& G = *now_; 
Value l_35696 = Value(array());
for (Walk t67157((truthy(get(w_35691, NM(482), SITE(41175))) ? G.NONE4_4178 : ({ const Value t67158 = w_35691; ({ const Value t67159[] = {Value((num(a2_35693) - 180.0)), add(b_35694, Value(180.0)), TX(495)}; invoke(t67158, NM(100), SITE(41174), t67159, uint32_t(3)); }); }))); t67157.next();) { Value q2_35697 = t67157.now();
{
for (Walk t67160(listed({listed({get(q2_35697, NM(103), SITE(41176)), Value(1.0)}), listed({get(q2_35697, NM(101), SITE(41177)), Value((-1.0))})})); t67160.next();) { const Value t67161 = listOf(t67160.now()); Value m3_35698 = element(t67161, 0.0); Value dir_35699 = element(t67161, 1.0);
for (Walk t67162(row({-14.0, -8.0, -3.5, -0.01, 0.01, 1.99, 2.01, 7.0, 15.0, 25.0})); t67162.next();) { Value e_35700 = t67162.now();
(void)({ const Value t67163 = l_35696; ({ const Value t67164[] = {add(m3_35698, Value((num(dir_35699) * num(e_35700))))}; invoke(t67163, NM(2), SITE(41178), t67164, uint32_t(1)); }); });
}
}
if ((!truthy(get(q2_35697, NM(137), SITE(41179))) && less(get(q2_35697, NM(718), SITE(41180)), Value(4.0), 1))) {
(void)({ const Value t67165 = l_35696; ({ Arr* t67166 = array(1); spread(t67166, ({ const Value t67167 = f4198(land2_35692, q2_35697); ({ const Value t67168[] = {Value(function(w4072, "", 2, {fine2_35695}, 2))}; invoke(t67167, NM(70), SITE(41181), t67168, uint32_t(1)); }); })); const Value t67166r = invoke(t67165, NM(2), SITE(41182), t67166->a, uint32_t(t67166->n)); keep(t67166); t67166r; }); });
}
}
}
return l_35696;
}
// function 129744
Value w4130(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36110 = c.fn->held_()[0];  Value e_36126 = c[0]; 
return ({ const Value t67986[] = {sc_36110, get(e_36126, NM(1195), SITE(41800))}; call(G.G__4210, undefined, t67986, uint32_t(2)); });
}
// function 129744
Value w4131(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36110 = c.fn->held_()[0];  Value e_36127 = c[0]; 
return ({ const Value t67988 = get(e_36127, NM(1195), SITE(41803)); Value t67987 = get(t67988, NM(789), SITE(41801)); if (t67987.none()) { t67987 = ({ const Value t67989[] = {({ const Value t67990 = sc_36110; ({ const Value t67991[] = {({ const Value t67992[] = {get(get(e_36127, NM(1195), SITE(41804)), NM(186), SITE(41805)), get(get(e_36127, NM(1195), SITE(41806)), NM(619), SITE(41807)), Value(0.42)}; call(G.mixc7_4190, undefined, t67992, uint32_t(3)); }), Value(0.9)}; invoke(t67990, NM(584), SITE(41808), t67991, uint32_t(2)); }); }), get(get(e_36127, NM(1195), SITE(41809)), NM(259), SITE(41810))}; call(G.dim5_4191, undefined, t67989, uint32_t(2)); }); set(t67988, NM(789), t67987, SITE(41802)); } t67987; });
}
// function 129779
Value w4144(const Call& c) { (void)c;   const Value o_36115 = c.fn->held_()[0]; const Value sc_36110 = c.fn->held_()[1];  Value e_36147 = c[0]; 
return listed({Value((0.22 * num(({ Value t68016 = ({ const Value t68014 = o_36115; ({ const Value t68015[] = {e_36147}; invoke(t68014, NM(7), SITE(41845), t68015, uint32_t(1)); }); }); add(t68016, Value((0.35 * num(get(e_36147, NM(493), SITE(41846)))))); })))), Value((2150.0 + (2.6 * ({ Value t68019 = get(e_36147, NM(140), SITE(41847)); (num(t68019) - num(({ const Value t68017 = get(sc_36110, NM(4), SITE(41848)); ({ const Value t68018[] = {get(e_36147, NM(103), SITE(41849))}; invoke(t68017, NM(42), SITE(41850), t68018, uint32_t(1)); }); }))); }))))});
}
// function 129818
Value w4153(const Call& c) { (void)c;   Box* I2_36150 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* near15_36152 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sc_36110 = c.fn->held_()[2];  Value e_36178 = c[0]; 
return f4147(e_36178, (({ Value t68048 = get(get(e_36178, NM(1195), SITE(41890)), NM(116), SITE(41891)); equal(t68048, I2_36150->v); }) ? get(e_36178, NM(1195), SITE(41889)) : near15_36152->v), sc_36110);
}
// function 134702
Value w4478(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_38514 = c.fn->held_()[0]; const Value X_38646 = c.fn->held_()[1];  Value k_38649 = c[0]; 
return ({ Value t71953 = element(lime_38514, k_38649); add(t71953, Value(({ double t71952 = ((140.0 - num(element(lime_38514, k_38649))) * 0.5); (t71952 * num(({ const Value t71951[] = {Value((num(X_38646) / 90.0))}; call(G.clamp4_264, undefined, t71951, uint32_t(1)); }))); }))); });
}
// put7 134859
Value f4496(Value p_38763, double nx_38764, double nz_38765, double h4_38766, Value c2_38767, Value V5_38746) { 
return ({ const Value t72144 = V5_38746; ({ const Value t72145[] = {element(p_38763, 0.0), element(p_38763, 1.0), element(p_38763, 2.0), Value(nx_38764), Value(nz_38765), Value(h4_38766), c2_38767}; invoke(t72144, NM(2), SITE(44264), t72145, uint32_t(7)); }); });
}
// lines7 134860
Value f4499(double s2_38771, Value w_38739) { 
Value q2_38772 = ({ const Value t72149 = w_38739; ({ const Value t72150[] = {Value(s2_38771)}; invoke(t72149, NM(497), SITE(44266), t72150, uint32_t(1)); }); });
return listed({Value((-1.78)), add(({ double t72153 = (3.7 * (num(({ Value t72151 = get(q2_38772, NM(126), SITE(44267)); add(t72151, get(q2_38772, NM(302), SITE(44268))); })) - 1.0)); add(Value(t72153), ({ const Value t72152 = get(q2_38772, NM(1422), SITE(44269)); truthy(t72152) ? t72152 : Value(0.0); })); }), Value(1.78))});
}
// function 134878
Value w4506(const Call& c) { (void)c;   const Value f3_38782 = c.fn->held_()[0];  Value v_38800 = c[0]; Value i_38801 = c[1]; 
return Value(std::sqrt((num(v_38800) * num(element(f3_38782, i_38801)))));
}
// function 134936
Value w4511(const Call& c) { Globals& G = *now_; (void)c;   const double S03_38742 = num(c.fn->held_()[0]); const Value S110_38743 = c.fn->held_()[1]; const Value P15_38740 = c.fn->held_()[2]; const double step5_38747 = num(c.fn->held_()[3]); const Value at19_38741 = c.fn->held_()[4];  Value q2_38853 = c[0]; 
return ((less(element(q2_38853, 0.0), Value((S03_38742 - 0.000001)), 3) && ({ Value t72264 = element(q2_38853, 0.0); less(t72264, add(S110_38743, Value(0.000001)), 2); })) ? ({ Value t72263 = ({ const Value t72261[] = {Value(S03_38742), ({ const Value t72262[] = {S110_38743, element(q2_38853, 0.0)}; call(G.min10_4405, undefined, t72262, uint32_t(2)); })}; call(G.max10_4406, undefined, t72261, uint32_t(2)); }); f4495(t72263, element(q2_38853, 1.0), P15_38740, S03_38742, step5_38747, at19_38741); }) : null);
}
// function 135092
Value w4527(const Call& c) { Globals& G = *now_; (void)c;   const double lit8_38974 = num(c.fn->held_()[0]); const Value light5_38978 = c.fn->held_()[1]; const double tone3_38985 = num(c.fn->held_()[2]); const Value air_38980 = c.fn->held_()[3]; const Value more8_38975 = c.fn->held_()[4];  Value u_38987 = c[0]; Value i_38988 = c[1]; 
return ({ const Value t72416[] = {Value((((num(u_38987) * lit8_38974) * num(light5_38978)) * tone3_38985)), element(G.AIR7_4428, i_38988), Value(Jmin(0.92, num(add(air_38980, more8_38975))))}; call(G.mix3_265, undefined, t72416, uint32_t(3)); });
}
// at_ 137715
double f4646(Value y2_39819, Value p_39795, Value q2_39796) { Globals& G = *now_; 
Value g_39820 = ({ const Value t74154[] = {p_39795, ({ const Value t74155[] = {y2_39819, add(get(q2_39796, NM(368), SITE(45845)), Value(0.02)), Value((num(get(q2_39796, NM(369), SITE(45846))) - 0.02))}; call(G.clamp4_264, undefined, t74155, uint32_t(3)); })}; call(G.span5_4498, undefined, t74154, uint32_t(2)); });
return (truthy(g_39820) ? (({ Value t74156 = element(g_39820, 1.0); (num(t74156) - num(element(g_39820, 0.0))); }) / 2.0) : 0.0);
}
// at19 138309
Value f4743(Value x_40393, Value b_40394, Value off3_40373, Value sg_40377, Value cols3_40379, Value sc_40369, Value M7_40378, Value out10_40371) { Globals& G = *now_; 
Value p_40395 = f4742(x_40393, cols3_40379, sc_40369, M7_40378, sg_40377, out10_40371); Value o_40396 = ({ const Value t74870[] = {p_40395, ({ Value t74872 = ({ const Value t74871[] = {p_40395}; call(off3_40373, undefined, t74871, uint32_t(1)); }); add(t74872, Value((num(sg_40377) * num(b_40394)))); })}; call(G.lay3_4147, undefined, t74870, uint32_t(2)); });
return listed({({ Value t74873 = get(p_40395, NM(7), SITE(46436)); add(t74873, element(o_40396, 0.0)); }), ({ Value t74874 = get(p_40395, NM(493), SITE(46437)); add(t74874, element(o_40396, 1.0)); })});
}
Value w4743(const Call& c) { (void)c; const Value off3_40373 = c.fn->held_()[0]; const Value sg_40377 = c.fn->held_()[1]; const Value cols3_40379 = c.fn->held_()[2]; const Value sc_40369 = c.fn->held_()[3]; const Value M7_40378 = c.fn->held_()[4]; const Value out10_40371 = c.fn->held_()[5]; return Value(f4743(c[0], c[1], off3_40373, sg_40377, cols3_40379, sc_40369, M7_40378, out10_40371)); }
// at 138349
Value w4749(const Call& c) { (void)c;   const Value at19_40381 = c.fn->held_()[0]; const Value y02_40415 = c.fn->held_()[1]; const Value out10_40371 = c.fn->held_()[2]; const Value off3_40373 = c.fn->held_()[3]; const Value sg_40377 = c.fn->held_()[4]; const Value cols3_40379 = c.fn->held_()[5]; const Value sc_40369 = c.fn->held_()[6]; const Value M7_40378 = c.fn->held_()[7];  Value x_40418 = c[0]; Value y_40419 = c[1]; Value b_40420 = c[2]; 
Value q2_40421 = f4743(x_40418, b_40420, off3_40373, sg_40377, cols3_40379, sc_40369, M7_40378, out10_40371);
return listed({element(q2_40421, 0.0), add(Value((num(y02_40415) - num(get(out10_40371, NM(8), SITE(46469))))), y_40419), element(q2_40421, 1.0)});
}
// land2 138367
Value f4754(Value x_40447, Value b_40448, Value walk6_40432, Value sc_40425, Value off3_40429, Value mid6_40428, double sg_40430, Value cols3_40434, Value out10_40427) { 
Value p_40449 = f4752(x_40447, cols3_40434, sc_40425, mid6_40428, sg_40430, out10_40427);
return (((less(b_40448, Value(0.1), 0) && less(x_40447, element(walk6_40432, 0.0), 1)) && less(x_40447, element(walk6_40432, 1.0), 0)) ? ({ Value t74942 = get(p_40449, NM(542), SITE(46500)); add(t74942, element(walk6_40432, 2.0)); }) : ({ const Value t74943 = sc_40425; ({ const Value t74944[] = {p_40449, Value(1.0), add(off3_40429, b_40448), Value((num(mid6_40428) - (sg_40430 * num(x_40447))))}; invoke(t74943, NM(1264), SITE(46501), t74944, uint32_t(4)); }); }));
}
// turn4 139129
Value f4792(Value K2_40712, Value i0_40713, Value X_40714, Value d_40715, double a2_40716) { 
double u_40717 = std::cos(a2_40716); double v_40718 = std::sin(a2_40716);
{ Value i_40719 = i0_40713;
for (; ({ Value t75475 = i_40719; less(t75475, lengthOf(get(K2_40712, NM(116), SITE(46931)), SITE(46932)), 0); }); (i_40719 = Value((num(i_40719) + 1.0)))) {
{
Value f3_40720 = ({ Value t75476 = get(K2_40712, NM(116), SITE(46933)); element(t75476, i_40719); });
(void)({ const Value t75479 = ({ const Value t75477 = get(f3_40720, NM(124), SITE(46934)); ({ const Value t75478[] = {Value(function(w4793, "", 1, {X_40714, Value(u_40717), d_40715, Value(v_40718)}, 2))}; invoke(t75477, NM(16), SITE(46935), t75478, uint32_t(1)); }); }); set(f3_40720, NM(124), t75479, SITE(46936)); t75479; });
(void)({ const double t75483 = ({ Value t75480 = element(element(get(f3_40720, NM(124), SITE(46937)), 0.0), 2.0); Value t75481 = element(element(get(f3_40720, NM(124), SITE(46938)), 1.0), 2.0); Value t75482 = element(element(get(f3_40720, NM(124), SITE(46939)), 2.0), 2.0); Jmin(Jmin(Jmin(num(t75480), num(t75481)), num(t75482)), num(element(element(get(f3_40720, NM(124), SITE(46940)), 3.0), 2.0))); }); set(f3_40720, NM(550), Value(t75483), SITE(46941)); t75483; });
}
} }
return undefined;
}
// portrait 139389
Value f4809(Value c2_40807, Value x_40808, Value y_40809, Value m3_40810, Value q2_40811, Value tone3_40812, Value line10_40813, Value time_40814) { Globals& G = *now_; if (missing(time_40814)) time_40814 = Value(0.0); 
Value o_40815 = made(SHAPE(721), {({ const Value t75681 = ({ const Value t75680 = get(q2_40811, NM(370), SITE(47088)); !t75680.none() ? t75680 : get(q2_40811, NM(1127), SITE(47089)); }); !t75681.none() ? t75681 : Value(1.0); }), get(q2_40811, NM(496), SITE(47090)), get(q2_40811, NM(617), SITE(47091)), time_40814, line10_40813, Value(0.75), get(q2_40811, NM(80), SITE(47092)), get(q2_40811, NM(111), SITE(47093)), Value((less(get(q2_40811, NM(171), SITE(47094)), Value(4.4), 1) && less(m3_40810, Value(18.0), 0)))});
if (((equal(get(q2_40811, NM(152), SITE(47095)), TX(1559)) || equal(get(q2_40811, NM(152), SITE(47096)), TX(1142))) || equal(get(q2_40811, NM(152), SITE(47097)), TX(966)))) {
(void)({ Value t75690 = get(q2_40811, NM(152), SITE(47098)); f1145(c2_40807, t75690, x_40808, y_40809, m3_40810, ({ Obj* t75682 = object(10); copyInto(t75682, o_40815); t75682->put(NM(168), tone3_40812); t75682->put(NM(193), tone3_40812); t75682->put(NM(204), ({ const Value t75683[] = {TX(2656)}; call(tone3_40812, undefined, t75683, uint32_t(1)); })); t75682->put(NM(239), ({ const Value t75684[] = {TX(2657)}; call(tone3_40812, undefined, t75684, uint32_t(1)); })); t75682->put(NM(1012), ({ const Value t75685[] = {TX(2658)}; call(tone3_40812, undefined, t75685, uint32_t(1)); })); t75682->put(NM(990), (({ Value t75687 = get(q2_40811, NM(496), SITE(47100)); equal(t75687, ({ 0.0; undefined; })); }) ? ({ const Value t75686 = get(q2_40811, NM(990), SITE(47099)); truthy(t75686) ? t75686 : Value(0.0); }) : Value(0.0))); t75682->put(NM(993), get(q2_40811, NM(993), SITE(47101))); t75682->put(NM(1010), ({ const Value t75689 = get(q2_40811, NM(1010), SITE(47102)); !truthy(t75689) ? t75689 : ({ const Value t75688[] = {TX(1787)}; call(tone3_40812, undefined, t75688, uint32_t(1)); }); })); t75682->put(NM(983), Value((num(time_40814) * 2.0))); Value{t75682}; })); });
} else {
if ((equal(get(q2_40811, NM(152), SITE(47103)), TX(1492)) || equal(get(q2_40811, NM(152), SITE(47104)), TX(1482)))) {
{
(void)({ double t75695 = (num(m3_40810) * (equal(get(q2_40811, NM(152), SITE(47105)), TX(1492)) ? 1.18 : 1.0)); f1145(c2_40807, TX(1482), x_40808, y_40809, Value(t75695), ({ Obj* t75691 = object(6); copyInto(t75691, o_40815); t75691->put(NM(168), tone3_40812); t75691->put(NM(193), tone3_40812); t75691->put(NM(204), ({ const Value t75692[] = {TX(2659)}; call(tone3_40812, undefined, t75692, uint32_t(1)); })); t75691->put(NM(239), ({ const Value t75693[] = {TX(2660)}; call(tone3_40812, undefined, t75693, uint32_t(1)); })); t75691->put(NM(990), ({ const Value t75694 = get(q2_40811, NM(990), SITE(47106)); truthy(t75694) ? t75694 : Value(0.0); })); Value{t75691}; })); });
if (equal(get(q2_40811, NM(152), SITE(47107)), TX(1492))) {
{
double e_40816 = ((num(get(o_40815, NM(370), SITE(47108))) * num(m3_40810)) * 1.18);
(void)f4810(listed({listed({Value((-0.13)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.37)), Value(0.53)}), listed({Value((-0.43)), Value(0.43)}), listed({Value((-0.41)), Value(0.3)}), listed({Value((-0.3)), Value(0.24)}), listed({Value((-0.16)), Value(0.2)})}), TX(2661), tone3_40812, c2_40807, x_40808, e_40816, y_40809, m3_40810);
(void)f4810(listed({listed({Value(0.09), Value(0.47)}), listed({Value(0.1), Value(0.53)}), listed({Value(0.13), Value(0.49)}), listed({Value(0.15), Value(0.54)}), listed({Value(0.17), Value(0.49)}), listed({Value(0.19), Value(0.51)}), listed({Value(0.19), Value(0.45)})}), TX(2662), tone3_40812, c2_40807, x_40808, e_40816, y_40809, m3_40810);
}
}
}
} else {
if (equal(get(q2_40811, NM(152), SITE(47109)), TX(2245))) {
{
double e_40823 = (num(get(o_40815, NM(370), SITE(47110))) * num(m3_40810)); Value g_40825 = TX(2663);
(void)({ const Value t75697 = ({ const Value t75696[] = {TX(2664)}; call(tone3_40812, undefined, t75696, uint32_t(1)); }); set(c2_40807, NM(27), t75697, SITE(47111)); t75697; });
(void)({ const Value t75698 = c2_40807; invoke(t75698, NM(119), SITE(47112), nullptr, uint32_t(0)); });
for (Walk t75699(({ const Value t75702 = listed({listed({Value((-0.28)), Value(0.44)}), listed({Value(0.36), Value(0.47)}), listed({Value(0.42), Value(0.78)}), listed({Value((-0.33)), Value(0.84)})}); invoke(t75702, NM(71), SITE(47113), nullptr, uint32_t(0)); })); t75699.next();) { const Value t75700 = listOf(t75699.now()); Value i_40832 = element(t75700, 0.0); const Value t75701 = listOf(element(t75700, 1.0)); Value a2_40833 = element(t75701, 0.0); Value b_40834 = element(t75701, 1.0);
if (truthy(i_40832)) { (void)({ const Value t75703 = c2_40807; ({ const Value t75704[] = {add(x_40808, Value((num(a2_40833) * e_40823))), Value((num(y_40809) - (num(b_40834) * num(m3_40810))))}; invoke(t75703, NM(276), SITE(47114), t75704, uint32_t(2)); }); });
 } else { (void)({ const Value t75705 = c2_40807; ({ const Value t75706[] = {add(x_40808, Value((num(a2_40833) * e_40823))), Value((num(y_40809) - (num(b_40834) * num(m3_40810))))}; invoke(t75705, NM(326), SITE(47115), t75706, uint32_t(2)); }); });
 }
}
(void)({ const Value t75707 = c2_40807; invoke(t75707, NM(204), SITE(47116), nullptr, uint32_t(0)); });
(void)({ const Value t75709 = ({ const Value t75708[] = {TX(2665)}; call(tone3_40812, undefined, t75708, uint32_t(1)); }); set(c2_40807, NM(27), t75709, SITE(47117)); t75709; });
(void)({ const Value t75710 = c2_40807; invoke(t75710, NM(119), SITE(47118), nullptr, uint32_t(0)); });
for (Walk t75711(({ const Value t75714 = listed({listed({Value((-0.34)), Value(0.7)}), listed({Value(0.1), Value(0.62)}), listed({Value(0.44), Value(0.76)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.1), Value(1.1)}), listed({Value((-0.36)), Value(1.02)})}); invoke(t75714, NM(71), SITE(47119), nullptr, uint32_t(0)); })); t75711.next();) { const Value t75712 = listOf(t75711.now()); Value i_40835 = element(t75712, 0.0); const Value t75713 = listOf(element(t75712, 1.0)); Value a2_40836 = element(t75713, 0.0); Value b_40837 = element(t75713, 1.0);
if (truthy(i_40835)) { (void)({ const Value t75715 = c2_40807; ({ const Value t75716[] = {add(x_40808, Value((num(a2_40836) * e_40823))), Value((num(y_40809) - (num(b_40837) * num(m3_40810))))}; invoke(t75715, NM(276), SITE(47120), t75716, uint32_t(2)); }); });
 } else { (void)({ const Value t75717 = c2_40807; ({ const Value t75718[] = {add(x_40808, Value((num(a2_40836) * e_40823))), Value((num(y_40809) - (num(b_40837) * num(m3_40810))))}; invoke(t75717, NM(326), SITE(47121), t75718, uint32_t(2)); }); });
 }
}
(void)({ const Value t75719 = c2_40807; invoke(t75719, NM(204), SITE(47122), nullptr, uint32_t(0)); });
(void)({ const Value t75721 = ({ const Value t75720 = TX(225); set(c2_40807, NM(325), t75720, SITE(47123)); t75720; }); set(c2_40807, NM(303), t75721, SITE(47124)); t75721; });
(void)f4812(listed({listed({Value((-0.42)), Value(0.2)}), listed({Value(0.44), Value(0.2)}), listed({Value(0.36), Value(0.32)}), listed({Value((-0.3)), Value(0.42)})}), 0.03, g_40825, tone3_40812, c2_40807, m3_40810, x_40808, e_40823, y_40809);
(void)f4812(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value(0.5), Value(0.84)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.3)), Value(0.42)}), listed({Value((-0.4)), Value(0.95)})}), 0.026, g_40825, tone3_40812, c2_40807, m3_40810, x_40808, e_40823, y_40809);
{ double i_40838 = 1.0;
for (; (i_40838 < 7.0); (i_40838 = (i_40838 + 1.0))) {
{
double u_40839 = (i_40838 / 7.0);
(void)f4812(listed({listed({Value(((-0.4) + (0.9 * u_40839))), Value((0.95 - (0.11 * u_40839)))}), listed({Value(((-0.3) + (0.7 * u_40839))), Value((0.42 + (0.04 * u_40839)))})}), 0.011, g_40825, tone3_40812, c2_40807, m3_40810, x_40808, e_40823, y_40809);
}
} }
for (Walk t75723(listed({Value(0.3), Value(0.62)})); t75723.next();) { Value v_40840 = t75723.now();
(void)f4812(listed({listed({Value(((-0.3) - (0.1 * num(v_40840)))), Value((0.42 + (0.53 * num(v_40840))))}), listed({Value((0.4 + (0.1 * num(v_40840)))), Value((0.46 + (0.38 * num(v_40840))))})}), 0.011, g_40825, tone3_40812, c2_40807, m3_40810, x_40808, e_40823, y_40809);
}
(void)f4812(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value((-0.55)), Value(1.02)})}), 0.04, TX(2666), tone3_40812, c2_40807, m3_40810, x_40808, e_40823, y_40809);
for (Walk t75724(listed({Value((-0.36)), Value(0.4)})); t75724.next();) { Value a2_40841 = t75724.now();
{
(void)({ const Value t75726 = ({ const Value t75725[] = {TX(2667)}; call(tone3_40812, undefined, t75725, uint32_t(1)); }); set(c2_40807, NM(27), t75726, SITE(47125)); t75726; });
(void)({ const Value t75727 = c2_40807; invoke(t75727, NM(119), SITE(47126), nullptr, uint32_t(0)); });
(void)({ const Value t75728 = c2_40807; ({ const Value t75729[] = {add(x_40808, Value((num(a2_40841) * e_40823))), Value((num(y_40809) - (0.07 * num(m3_40810)))), Value((0.07 * num(m3_40810))), Value(0.0), Value(G.TAU59_4588)}; invoke(t75728, NM(275), SITE(47127), t75729, uint32_t(5)); }); });
(void)({ const Value t75730 = c2_40807; invoke(t75730, NM(204), SITE(47128), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(get(q2_40811, NM(152), SITE(47129)), TX(2668))) {
{
double e_40842 = (num(get(o_40815, NM(370), SITE(47130))) * num(m3_40810));
(void)f4814((-0.72), 0.3, 0.16, 0.82, TX(2669), tone3_40812, c2_40807, x_40808, e_40842, y_40809, m3_40810, line10_40813);
(void)f4814(0.3, 0.78, 0.16, 0.5, TX(2669), tone3_40812, c2_40807, x_40808, e_40842, y_40809, m3_40810, line10_40813);
(void)f4814((-0.72), 0.78, 0.1, 0.18, TX(2670), tone3_40812, c2_40807, x_40808, e_40842, y_40809, m3_40810, line10_40813);
(void)f4814(0.62, 0.72, 0.5, 1.02, TX(2671), tone3_40812, c2_40807, x_40808, e_40842, y_40809, m3_40810, line10_40813);
(void)({ double t75733 = (num(x_40808) - (0.12 * e_40842)); double t75734 = (num(y_40809) - (0.4 * num(m3_40810))); f931(c2_40807, Value(t75733), Value(t75734), m3_40810, ({ Obj* t75731 = object(10); copyInto(t75731, get(G.CLOTH7_4593, NM(1778), SITE(47131))); t75731->put(NM(460), TX(2672)); t75731->put(NM(361), TX(1320)); t75731->put(NM(168), tone3_40812); t75731->put(NM(370), get(o_40815, NM(370), SITE(47132))); t75731->put(NM(49), line10_40813); t75731->put(NM(502), time_40814); t75731->put(NM(80), Value(9.0)); t75731->put(NM(297), Value(1.0)); t75731->put(NM(469), ({ const Value t75732[] = {TX(2672)}; call(tone3_40812, undefined, t75732, uint32_t(1)); })); Value{t75731}; })); });
for (Walk t75735(listed({Value((-0.5)), Value(0.5)})); t75735.next();) { Value a2_40849 = t75735.now();
{
(void)({ const Value t75737 = ({ const Value t75736[] = {TX(2673)}; call(tone3_40812, undefined, t75736, uint32_t(1)); }); set(c2_40807, NM(27), t75737, SITE(47133)); t75737; });
(void)({ const Value t75738 = c2_40807; invoke(t75738, NM(119), SITE(47134), nullptr, uint32_t(0)); });
(void)({ const Value t75739 = c2_40807; ({ const Value t75740[] = {add(x_40808, Value((num(a2_40849) * e_40842))), Value((num(y_40809) - (0.15 * num(m3_40810)))), Value((0.15 * num(m3_40810))), Value(0.0), Value(G.TAU59_4588)}; invoke(t75739, NM(275), SITE(47135), t75740, uint32_t(5)); }); });
(void)({ const Value t75741 = c2_40807; invoke(t75741, NM(204), SITE(47136), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t75742 = glue({TX(2674), Value((0.35 + (0.65 * double((std::sin((num(time_40814) * 7.0)) > 0.0))))), TX(22)}); set(c2_40807, NM(27), t75742, SITE(47137)); t75742; });
(void)({ const Value t75743 = c2_40807; invoke(t75743, NM(119), SITE(47138), nullptr, uint32_t(0)); });
(void)({ const Value t75744 = c2_40807; ({ const Value t75745[] = {Value((num(x_40808) - (0.62 * e_40842))), Value((num(y_40809) - (0.92 * num(m3_40810)))), Value((0.07 * num(m3_40810))), Value(0.0), Value(G.TAU59_4588)}; invoke(t75744, NM(275), SITE(47139), t75745, uint32_t(5)); }); });
(void)({ const Value t75746 = c2_40807; invoke(t75746, NM(204), SITE(47140), nullptr, uint32_t(0)); });
(void)f4814(0.78, 0.92, 0.02, 0.2, TX(2675), tone3_40812, c2_40807, x_40808, e_40842, y_40809, m3_40810, line10_40813);
}
} else {
{
Value w_40850 = ({ const Value t75748 = ({ Value t75747 = G.CLOTH7_4593; element(t75747, get(q2_40811, NM(152), SITE(47141))); }); truthy(t75748) ? t75748 : get(G.CLOTH7_4593, NM(1901), SITE(47142)); });
(void)f931(c2_40807, x_40808, y_40809, m3_40810, ({ Obj* t75749 = object(12); copyInto(t75749, w_40850); t75749->put(NM(80), get(q2_40811, NM(80), SITE(47143))); t75749->put(NM(361), ({ const Value t75750 = get(q2_40811, NM(361), SITE(47144)); truthy(t75750) ? t75750 : (truthy(get(q2_40811, NM(96), SITE(47145))) ? TX(499) : TX(500)); })); t75749->put(NM(168), tone3_40812); t75749->put(NM(370), get(o_40815, NM(370), SITE(47146))); t75749->put(NM(496), get(q2_40811, NM(496), SITE(47147))); t75749->put(NM(617), ({ const Value t75751 = get(q2_40811, NM(617), SITE(47148)); !truthy(t75751) ? t75751 : Value(!equal(get(q2_40811, NM(152), SITE(47149)), TX(2676))); })); t75749->put(NM(502), time_40814); t75749->put(NM(49), line10_40813); t75749->put(NM(152), ({ const Value t75752 = get(w_40850, NM(152), SITE(47150)); truthy(t75752) ? t75752 : Value(1.0); })); copyInto(t75749, (truthy(({ const Value t75754 = get(q2_40811, NM(96), SITE(47151)); !truthy(t75754) ? t75754 : Value(({ Value t75753 = get(q2_40811, NM(496), SITE(47152)); !equal(t75753, ({ 0.0; undefined; })); })); })) ? made(SHAPE(722), {Value(1.0), made(SHAPE(160), {listed({Value(0.34), Value((0.1 + (0.16 * std::sin((num(time_40814) * 9.0)))))}), listed({Value((-0.2)), Value(((-0.2) + (0.1 * std::sin(((num(time_40814) * 9.0) + 1.0)))))})})}) : Value(0.0))); t75749->put(NM(84), (equal(get(q2_40811, NM(152), SITE(47153)), TX(2677)) ? TX(1389) : ({ 0.0; undefined; }))); Value{t75749}; }));
if (equal(get(q2_40811, NM(152), SITE(47154)), TX(2678))) {
{
double e_40851 = (num(get(o_40815, NM(370), SITE(47155))) * num(m3_40810)); Value g_40852 = ({ const Value t75755[] = {TX(883)}; call(tone3_40812, undefined, t75755, uint32_t(1)); });
(void)({ const Value t75756 = g_40852; set(c2_40807, NM(27), t75756, SITE(47156)); t75756; });
(void)({ const Value t75757 = c2_40807; invoke(t75757, NM(119), SITE(47157), nullptr, uint32_t(0)); });
(void)({ const Value t75758 = c2_40807; ({ const Value t75759[] = {add(x_40808, Value((0.3 * e_40851))), Value((num(y_40809) - (1.06 * num(m3_40810))))}; invoke(t75758, NM(326), SITE(47158), t75759, uint32_t(2)); }); });
(void)({ const Value t75760 = c2_40807; ({ const Value t75761[] = {add(x_40808, Value((0.46 * e_40851))), Value((num(y_40809) - (1.06 * num(m3_40810))))}; invoke(t75760, NM(276), SITE(47159), t75761, uint32_t(2)); }); });
(void)({ const Value t75762 = c2_40807; ({ const Value t75763[] = {add(x_40808, Value((0.42 * e_40851))), Value((num(y_40809) - (1.24 * num(m3_40810))))}; invoke(t75762, NM(276), SITE(47160), t75763, uint32_t(2)); }); });
(void)({ const Value t75764 = c2_40807; ({ const Value t75765[] = {add(x_40808, Value((0.34 * e_40851))), Value((num(y_40809) - (1.24 * num(m3_40810))))}; invoke(t75764, NM(276), SITE(47161), t75765, uint32_t(2)); }); });
(void)({ const Value t75766 = c2_40807; invoke(t75766, NM(277), SITE(47162), nullptr, uint32_t(0)); });
(void)({ const Value t75767 = c2_40807; invoke(t75767, NM(204), SITE(47163), nullptr, uint32_t(0)); });
for (Walk t75768(listed({listed({Value(0.05), Value(0.98)}), listed({Value(0.12), Value(0.94)})})); t75768.next();) { const Value t75769 = listOf(t75768.now()); Value a2_40853 = element(t75769, 0.0); Value b_40854 = element(t75769, 1.0);
{
(void)({ const Value t75770 = c2_40807; invoke(t75770, NM(119), SITE(47164), nullptr, uint32_t(0)); });
(void)({ const Value t75771 = c2_40807; ({ const Value t75772[] = {add(x_40808, Value((num(a2_40853) * e_40851))), Value((num(y_40809) - (num(b_40854) * num(m3_40810)))), Value((0.042 * num(m3_40810))), Value(0.0), Value(G.TAU59_4588)}; invoke(t75771, NM(275), SITE(47165), t75772, uint32_t(5)); }); });
(void)({ const Value t75774 = ({ const Value t75773[] = {TX(2679)}; call(tone3_40812, undefined, t75773, uint32_t(1)); }); set(c2_40807, NM(27), t75774, SITE(47166)); t75774; });
(void)({ const Value t75775 = c2_40807; invoke(t75775, NM(204), SITE(47167), nullptr, uint32_t(0)); });
(void)({ const Value t75776 = line10_40813; set(c2_40807, NM(289), t75776, SITE(47168)); t75776; });
(void)({ const double t75777 = 0.7; set(c2_40807, NM(290), Value(t75777), SITE(47169)); t75777; });
(void)({ const Value t75778 = c2_40807; invoke(t75778, NM(291), SITE(47170), nullptr, uint32_t(0)); });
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
// function 144025
Value w5045(const Call& c) { (void)c;   const Value q2_42328 = c.fn->held_()[0];  Value x_42331 = c[0]; 
return Value((Jround((num(x_42331) - num(element(get(q2_42328, NM(7), SITE(48426)), 0.0)))) * 4.0));
}
// function 144084
Value w5064(const Call& c) { (void)c;   const Value K2_42348 = c.fn->held_()[0]; const Value k_42390 = c.fn->held_()[1];  Value X_42392 = c[0]; 
return Value(((num(add(X_42392, Value((num(get(K2_42348, NM(85), SITE(48556))) / 2.0)))) * 100.0) * num(k_42390)));
}
// put7 144424
Value f5112(Value p_42681, Value uv_42682, Value k_42683, Value m3_42684, Value n3_42685, Value V5_42515, Value len3_42474) { 
return ({ const Value t79274 = V5_42515; ({ const Value t79275[] = {Value((num(element(p_42681, 0.0)) / 100.0)), Value((num(element(p_42681, 1.0)) / 100.0)), Value((({ double t79276 = (num(len3_42474) / 2.0); (t79276 - num(element(p_42681, 2.0))); }) / 100.0)), element(uv_42682, 0.0), element(uv_42682, 1.0), k_42683, m3_42684, element(n3_42685, 0.0), element(n3_42685, 1.0), Value((-num(element(n3_42685, 2.0))))}; invoke(t79274, NM(2), SITE(49221), t79275, uint32_t(10)); }); });
}
Value w5112(const Call& c) { (void)c; const Value V5_42515 = c.fn->held_()[0]; const Value len3_42474 = c.fn->held_()[1]; return Value(f5112(c[0], c[1], c[2], c[3], c[4], V5_42515, len3_42474)); }
// function 144467
Value w5121(const Call& c) { (void)c;   const Value u_42770 = c.fn->held_()[0];  Value v_42771 = c[0]; 
return Value((std::fabs((num(v_42771) - num(u_42770))) > 0.003));
}
// traces 147487
Value f5305(Value A3_43754, Value st6_43755, Value s2_43756, Value side8_43757, Value out10_43758) { Globals& G = *now_; 
(void)({ const double t80229 = 0.0; set(out10_43758, NM(82), Value(t80229), SITE(49697)); t80229; });
Value R6_43759 = get(st6_43755, NM(1971), SITE(49698)); Value m3_43760 = ({ Value t80231; t80231 = ({ const Value t80232 = R6_43759; if (t80232.none()) goto L80230; get(t80232, NM(302), SITE(49699)); }); L80230: t80231; });
if ((!truthy(m3_43760) || !truthy(get(m3_43760, NM(1972), SITE(49700))))) {
return out10_43758;
}
Value P15_43761 = get(m3_43760, NM(876), SITE(49701)); Value F6_43762 = ({ const Value t80233[] = {A3_43754, R6_43759}; call(G.feet2_4868, undefined, t80233, uint32_t(2)); }); double pair3_43763 = (truthy(get(R6_43759, NM(844), SITE(49702))) ? 1.0 : 2.0);
{ double i_43764 = 0.0;
for (; ({ double t80235 = i_43764; (t80235 < G.NR2_4853); }); (i_43764 = (i_43764 + 1.0))) {
{
if (!truthy(({ Value t80236 = get(m3_43760, NM(789), SITE(49703)); element(t80236, i_43764); }))) {
continue;
}
double j_43765 = ({ double t80237 = i_43764; (t80237 * G.RP_4854); }); double a2_43766 = ({ double t80238 = (num(s2_43756) - num(element(P15_43761, j_43765))); (t80238 - num(get(R6_43759, NM(103), SITE(49704)))); }); double b_43767 = ({ double t80239 = (num(s2_43756) - num(element(P15_43761, (j_43765 + 3.0)))); (t80239 - num(get(R6_43759, NM(103), SITE(49705)))); });
if (((Jmax(a2_43766, b_43767) < 2.2) || (Jmin(a2_43766, b_43767) > 60.0))) {
continue;
}
double k_43768 = ({ double t80243 = ({ Value t80240 = element(P15_43761, (j_43765 + 2.0)); Jmax(num(t80240), num(element(P15_43761, (j_43765 + 5.0)))); }); (t80243 * num(({ const Value t80241 = m3_43760; ({ const Value t80242[] = {Value(i_43764)}; invoke(t80241, NM(12), SITE(49706), t80242, uint32_t(1)); }); }))); });
if ((k_43768 < 0.06)) {
continue;
}
Value half6_43769 = element(F6_43762, (num(element(P15_43761, (j_43765 + 6.0))) * 2.0)); Value h4_43770 = element(F6_43762, ((num(element(P15_43761, (j_43765 + 6.0))) * 2.0) + 1.0));
{ double t_43771 = 0.0;
for (; (t_43771 < pair3_43763); (t_43771 = (t_43771 + 1.0))) {
{
Value g_43772 = ({ double t80245 = (num(get(R6_43759, NM(171), SITE(49707))) - num(side8_43757)); add(Value(t80245), ((pair3_43763 == 1.0) ? Value(0.0) : (truthy(t_43771) ? half6_43769 : Value((-num(half6_43769)))))); });
(void)({ const Value t80246 = out10_43758; ({ const Value t80247[] = {listed({Value(a2_43766), add(element(P15_43761, (j_43765 + 1.0)), g_43772), Value(b_43767), add(element(P15_43761, (j_43765 + 4.0)), g_43772), h4_43770, Value(k_43768)})}; invoke(t80246, NM(2), SITE(49708), t80247, uint32_t(1)); }); });
}
} }
}
} }
return out10_43758;
}
// withShort 156228
Value f5416(Value c2_44651) { 
if (truthy(({ const Value t82233 = ({ const bool t82232 = !truthy(get(c2_44651, NM(1450), SITE(51123))); t82232 ? Value(t82232) : element(get(c2_44651, NM(1450), SITE(51124)), 5.0); }); truthy(t82233) ? t82233 : Value(!truthy(get(c2_44651, NM(1189), SITE(51125)))); }))) {
return c2_44651;
}
Value g_44652 = get(c2_44651, NM(1189), SITE(51126)); double M7_44653 = 100.584; double et_44655 = ({ double t82234 = f5417(M7_44653, g_44652); (t82234 - f5417(0.305, g_44652)); });
if (!(et_44655 > 0.0)) {
return c2_44651;
}
(void)({ Value t82243 = get(c2_44651, NM(1450), SITE(51132)); ({ const Value t82242 = made(SHAPE(797), {Value(num(({ const Value t82235 = Value(et_44655); ({ const Value t82236[] = {Value(3.0)}; invoke(t82235, NM(437), SITE(51127), t82236, uint32_t(1)); }); }))), Value(num(({ const Value t82238 = Value(((((M7_44653 + 6.0) - (M7_44653 - 14.0)) / ({ double t82237 = f5417((M7_44653 + 6.0), g_44652); (t82237 - f5417((M7_44653 - 14.0), g_44652)); })) * 3.6)); ({ const Value t82239[] = {Value(1.0)}; invoke(t82238, NM(437), SITE(51128), t82239, uint32_t(1)); }); }))), Value(num(({ const Value t82240 = Value((num(get(element(get(c2_44651, NM(1450), SITE(51129)), 0.0), NM(1431), SITE(51130))) * 0.55)); ({ const Value t82241[] = {Value(2.0)}; invoke(t82240, NM(437), SITE(51131), t82241, uint32_t(1)); }); }))), Value(200.0)}); put(t82243, Value(5.0), t82242); t82242; }); });
return c2_44651;
}
Value w5416(const Call& c) { (void)c;  return Value(f5416(c[0])); }
// wall5 156608
Value f5442(Value o_44856, Value track3_44857, Value damage_44858, double round14_44859) { Globals& G = *now_; 
if (!truthy(track3_44857)) {
return undefined;
}
double x_44860 = ({ Value t82565 = get(o_44856, NM(103), SITE(51336)); (num(t82565) - num(get(track3_44857, NM(486), SITE(51337)))); }); Value k_44861 = ({ const Value t82566 = track3_44857; ({ const Value t82567[] = {Value(x_44860)}; invoke(t82566, NM(152), SITE(51338), t82567, uint32_t(1)); }); }); Value h4_44862 = ({ const Value t82568[] = {o_44856}; call(G.halfWide_5194, undefined, t82568, uint32_t(1)); });
(void)({ const Value t82569 = add(element(get(track3_44857, NM(2048), SITE(51339)), k_44861), h4_44862); set(o_44856, NM(2046), t82569, SITE(51340)); t82569; });
(void)({ const double t82570 = (num(element(get(track3_44857, NM(2049), SITE(51341)), k_44861)) - num(h4_44862)); set(o_44856, NM(2045), Value(t82570), SITE(51342)); t82570; });
if (truthy(get(o_44856, NM(1062), SITE(51343)))) {
return undefined;
}
bool low9_44863 = ({ Value t82571 = get(o_44856, NM(8), SITE(51344)); less(t82571, get(o_44856, NM(2046), SITE(51345)), 0); }); bool high4_44864 = ({ Value t82572 = get(o_44856, NM(8), SITE(51346)); less(t82572, get(o_44856, NM(2045), SITE(51347)), 1); });
if ((!low9_44863 && !high4_44864)) {
return undefined;
}
(void)({ const Value t82573 = (low9_44863 ? get(o_44856, NM(2046), SITE(51348)) : get(o_44856, NM(2045), SITE(51349))); set(o_44856, NM(8), t82573, SITE(51350)); t82573; });
Value u_44865 = (low9_44863 ? Value((-num(get(o_44856, NM(850), SITE(51351))))) : get(o_44856, NM(850), SITE(51352)));
if ((less(u_44865, Value(0.0), 1) && !truthy(round14_44859))) {
{
if (less(u_44865, Value(G.FREE2_5201), 3)) {
(void)f5434(o_44856, G.WALL6_5197, u_44865, damage_44858);
}
(void)({ const double t82576 = Jmax(0.0, ({ Value t82575 = get(o_44856, NM(296), SITE(51353)); (num(t82575) - ({ Value t82574 = get(o_44856, NM(296), SITE(51354)); Jmin(num(t82574), (0.5 * num(u_44865))); })); })); set(o_44856, NM(296), Value(t82576), SITE(51355)); t82576; });
(void)({ const double t82577 = ((low9_44863 ? 1.0 : (-1.0)) * Jmin(1.0, (0.2 * num(u_44865)))); set(o_44856, NM(850), Value(t82577), SITE(51356)); t82577; });
}
} else {
if (less(u_44865, Value(0.0), 1)) {
(void)({ const double t82578 = 0.0; set(o_44856, NM(850), Value(t82578), SITE(51357)); t82578; });
}
}
return undefined;
}
// tile 165016
Value f5516(Value c2_45324, Value q2_45325, bool on14_45326) { Globals& G = *now_; 
double lo_45328 = num(({ const Value t83400 = global(NM(14), SITE(52072)); ({ Arr* t83401 = array(1); spread(t83401, get(q2_45325, NM(1461), SITE(52073))); const Value t83401r = invoke(t83400, NM(134), SITE(52074), t83401->a, uint32_t(t83401->n)); keep(t83401); t83401r; }); })); double hi_45329 = num(({ const Value t83402 = global(NM(14), SITE(52075)); ({ Arr* t83403 = array(1); spread(t83403, get(q2_45325, NM(1461), SITE(52076))); const Value t83403r = invoke(t83402, NM(130), SITE(52077), t83403->a, uint32_t(t83403->n)); keep(t83403); t83403r; }); })); double span7_45330 = Jmax(40.0, (hi_45329 - lo_45328)); double n3_45331 = (num(lengthOf(get(q2_45325, NM(1461), SITE(52078)), SITE(52079))) - 1.0); Value H7_45332 = ({ const Value t83404 = get(q2_45325, NM(1461), SITE(52080)); ({ const Value t83405[] = {Value(function(w5519, "", 2, {Value(n3_45331), Value(lo_45328), Value(span7_45330)}, 2))}; invoke(t83404, NM(16), SITE(52081), t83405, uint32_t(1)); }); }); Value a2_45333 = element(get(q2_45325, NM(616), SITE(52082)), 0.0); Value z_45334 = ({ const Value t83406 = get(q2_45325, NM(616), SITE(52083)); ({ const Value t83407[] = {Value((-1.0))}; invoke(t83406, NM(81), SITE(52084), t83407, uint32_t(1)); }); }); double up6_45335 = (Jround((({ Value t83410 = ({ const Value t83408 = get(q2_45325, NM(1461), SITE(52085)); ({ const Value t83409[] = {Value(function(w5520, "", 3, {q2_45325}, 2)), Value(0.0)}; invoke(t83408, NM(132), SITE(52086), t83409, uint32_t(2)); }); }); (num(t83410) * (truthy(call(G.mile_5434, undefined, nullptr, uint32_t(0))) ? 3.2808 : 1.0)); }) / 10.0)) * 10.0); Value line10_45336 = glue({({ const Value t83411[] = {get(c2_45324, NM(85), SITE(52087))}; call(G.lengthOf_5439, undefined, t83411, uint32_t(1)); }), (truthy(get(q2_45325, NM(134), SITE(52089))) ? glue({TX(2975), get(q2_45325, NM(134), SITE(52088)), TX(2976)}) : TX(2))}); const Value t83412 = listOf(listed({Value(Jmin(92.0, Jmax(1.0, num(element(z_45334, 0.0))))), Value(Jmax(14.0, num(element(z_45334, 1.0))))})); Value fx2_45337 = element(t83412, 0.0); Value fy2_45338 = element(t83412, 1.0);
Value flag3_45339 = ({ const Value t83415 = ({ const Value t83413 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t83414[] = {Value(function(w5521, "", 1, {fx2_45337, fy2_45338}, 2))}; invoke(t83413, NM(16), SITE(52090), t83414, uint32_t(1)); }); }); ({ const Value t83416[] = {TX(2)}; invoke(t83415, NM(17), SITE(52091), t83416, uint32_t(1)); }); });
return glue({TX(2977), (on14_45326 ? TX(2978) : TX(2)), TX(2979), get(c2_45324, NM(80), SITE(52092)), TX(2980), Value(!!on14_45326), TX(2981), ({ const Value t83417[] = {get(c2_45324, NM(91), SITE(52093))}; call(G.esc2_5456, undefined, t83417, uint32_t(1)); }), TX(2834), line10_45336, TX(2834), ({ const Value t83418 = get(q2_45325, NM(2075), SITE(52094)); truthy(t83418) ? t83418 : TX(2); }), (truthy(get(q2_45325, NM(2071), SITE(52096))) ? glue({TX(2982), ({ const Value t83419[] = {get(q2_45325, NM(2071), SITE(52095))}; call(G.clock3_5457, undefined, t83419, uint32_t(1)); })}) : TX(2)), TX(2983), f5517(get(q2_45325, NM(616), SITE(52097))), TX(2984), ({ const Value t83420 = element(a2_45333, 0.0); ({ const Value t83421[] = {Value(1.0)}; invoke(t83420, NM(437), SITE(52098), t83421, uint32_t(1)); }); }), TX(2985), ({ const Value t83422 = element(a2_45333, 1.0); ({ const Value t83423[] = {Value(1.0)}; invoke(t83422, NM(437), SITE(52099), t83423, uint32_t(1)); }); }), TX(2986), ({ const Value t83424 = Value((num(fx2_45337) - 1.2)); ({ const Value t83425[] = {Value(1.0)}; invoke(t83424, NM(437), SITE(52100), t83425, uint32_t(1)); }); }), TX(2987), ({ const Value t83426 = Value((num(fy2_45338) - 13.0)); ({ const Value t83427[] = {Value(1.0)}; invoke(t83426, NM(437), SITE(52101), t83427, uint32_t(1)); }); }), TX(2988), flag3_45339, TX(2989), ({ const Value t83428[] = {get(c2_45324, NM(91), SITE(52102))}; call(G.esc2_5456, undefined, t83428, uint32_t(1)); }), TX(2990), line10_45336, TX(2991), ({ const Value t83429 = get(q2_45325, NM(2075), SITE(52103)); truthy(t83429) ? t83429 : TX(2); }), TX(2964), (truthy(({ const bool t83430 = on14_45326; !t83430 ? Value(t83430) : get(c2_45324, NM(656), SITE(52104)); })) ? TX(2992) : TX(2)), TX(2993), f5517(H7_45332), TX(2994), Value(up6_45335), TX(67), (truthy(call(G.mile_5434, undefined, nullptr, uint32_t(0))) ? TX(2995) : TX(249)), TX(2996), (truthy(get(q2_45325, NM(2071), SITE(52106))) ? glue({TX(2997), ({ const Value t83431[] = {get(q2_45325, NM(2071), SITE(52105))}; call(G.clock3_5457, undefined, t83431, uint32_t(1)); }), TX(2964)}) : TX(2)), TX(2998)});
}
// function 170699
Value w5552(const Call& c) { (void)c;   Box* bodily_45538 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value b_45579 = c.fn->held_()[1]; Box* FAULTS2_45480 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_45594 = c[0]; 
return ({ const bool t83838 = f5612(x2_45594, FAULTS2_45480); t83838 ? Value(t83838) : ({ const Value t83837 = ({ const Value t83836 = get(b_45579, NM(400), SITE(52503)); !truthy(t83836) ? t83836 : Value(!truthy(f5601(b_45579))); }); !truthy(t83837) ? t83837 : Value(equal(get(element(FAULTS2_45480->v, get(x2_45594, NM(116), SITE(52504))), NM(1945), SITE(52505)), TX(178))); }); });
}
// shareOf 172290
Value f5716(Value s2_46088, Value c2_46089, Value wrecks_46065, Value round53_46048, Value worth3_46049) { Globals& G = *now_; 
double k_46090 = (less(f5714(s2_46088), Value(2.0), 3) ? 1.0 : 0.0);
return ({ const Value t85010[] = {({ const Value t85011[] = {Value(({ Value t85013 = ({ const Value t85012[] = {c2_46089}; call(worth3_46049, undefined, t85012, uint32_t(1)); }); (num(t85013) * num(element(G.SHARE6_5693, k_46090))); })), Value((60.0 * (1.0 + k_46090))), Value((1200.0 * (1.0 + k_46090)))}; call(G.clamp39_5698, undefined, t85011, uint32_t(3)); })}; call(round53_46048, undefined, t85010, uint32_t(1)); });
}
// phood 173113
Value w5806(const Call& c) { (void)c;      
return TX(3418);
}
// function 173348
Value w5839(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46514 = c.fn->held_()[0];  Value c2_46518 = c[0]; 
return ({ const Value t86426 = ({ const Value t86425[] = {s2_46514, c2_46518}; call(G.ready6_5821, undefined, t86425, uint32_t(2)); }); !truthy(t86426) ? t86426 : Value(!truthy(get(c2_46518, NM(2146), SITE(54937)))); });
}
// nextRun 174741
Value f5909(Value s2_46760) { Globals& G = *now_; 
Value e_46761 = get(s2_46760, NM(2240), SITE(55776));
if ((!truthy(e_46761) || !equal(get(e_46761, NM(1912), SITE(55777)), TX(965)))) {
return null;
}
Value car3_46762 = ({ const Value t87276[] = {s2_46760}; call(G.carOf2_5920, undefined, t87276, uint32_t(1)); }); Value race2_46763 = ({ const bool t87277 = equal(get(e_46761, NM(1221), SITE(55778)), TX(3355)); !t87277 ? Value(t87277) : get(e_46761, NM(2333), SITE(55779)); }); Value t_46764 = (truthy(race2_46763) ? get(e_46761, NM(2196), SITE(55780)) : null); double w_46765 = (truthy(({ const Value t87279 = race2_46763; !truthy(t87279) ? t87279 : get(e_46761, NM(2290), SITE(55783)); })) ? ({ Value t87278 = get(e_46761, NM(2291), SITE(55781)); Jmax(num(t87278), num(get(t_46764, NM(2291), SITE(55782)))); }) : 0.0);
return ({ Obj* t87280 = object(23); t87280->put(NM(83), get(e_46761, NM(83), SITE(55784))); t87280->put(NM(576), ({ const Value t87281[] = {s2_46760}; call(G.dayOf3_5954, undefined, t87281, uint32_t(1)); })); t87280->put(NM(1136), made(SHAPE(958), {({ const Value t87282 = get(e_46761, NM(1571), SITE(55785)); truthy(t87282) ? t87282 : TX(2); }), ({ const Value t87283 = get(e_46761, NM(1902), SITE(55786)); truthy(t87283) ? t87283 : (truthy(get(e_46761, NM(1571), SITE(55790))) ? null : (equal(get(e_46761, NM(83), SITE(55789)), TX(3551)) ? TX(3653) : (equal(get(e_46761, NM(83), SITE(55788)), TX(3580)) ? (equal(get(e_46761, NM(221), SITE(55787)), TX(3605)) ? TX(2215) : TX(3653)) : TX(3335)))); })})); copyInto(t87280, (truthy(({ const Value t87284[] = {s2_46760, e_46761, get(e_46761, NM(1450), SITE(55791))}; call(G.flat10_5814, undefined, t87284, uint32_t(3)); })) ? made(SHAPE(718), {Value(400.0)}) : Value(object()))); t87280->put(NM(425), (((!truthy(get(e_46761, NM(1571), SITE(55794))) && !truthy(get(e_46761, NM(1902), SITE(55795)))) && !truthy(({ const Value t87288 = listed({TX(3551), TX(3580)}); ({ const Value t87289[] = {get(e_46761, NM(83), SITE(55796))}; invoke(t87288, NM(443), SITE(55797), t87289, uint32_t(1)); }); }))) ? ({ const Value t87285 = G.TALE_5978; ({ const Value t87286[] = {s2_46760, made(SHAPE(959), {({ const Value t87287[] = {s2_46760}; call(G.dayOf3_5954, undefined, t87287, uint32_t(1)); }), (truthy(race2_46763) ? get(e_46761, NM(2333), SITE(55792)) : TX(2))})}; invoke(t87285, NM(2204), SITE(55793), t87286, uint32_t(2)); }); }) : TX(2))); t87280->put(NM(602), ({ Obj* t87290 = object(5); copyInto(t87290, ({ const Value t87291[] = {e_46761}; call(G.skyAt_5915, undefined, t87291, uint32_t(1)); })); t87290->put(NM(576), ({ const Value t87292[] = {get(s2_46760, NM(2121), SITE(55798)), ({ const Value t87295 = ({ Value t87294 = made(SHAPE(960), {Value(4.0), Value(5.0), Value(6.0)}); element(t87294, ({ const Value t87293[] = {s2_46760}; call(G.dayOf3_5954, undefined, t87293, uint32_t(1)); })); }); truthy(t87295) ? t87295 : Value(0.0); })}; call(G.yearDay_5651, undefined, t87292, uint32_t(2)); })); t87290->put(NM(492), ({ const Value t87296[] = {s2_46760}; call(G.landSeed_5916, undefined, t87296, uint32_t(1)); })); t87290->put(NM(1125), Value(std::floor((num(({ const Value t87297[] = {({ const Value t87298 = get(s2_46760, NM(492), SITE(55799)); truthy(t87298) ? t87298 : Value(1.0); }), ({ const Value t87299[] = {s2_46760}; call(G.stamp2_5823, undefined, t87299, uint32_t(1)); }), lengthOf(get(e_46761, NM(221), SITE(55800)), SITE(55801)), Value(5.0)}; call(G.hash_268, undefined, t87297, uint32_t(4)); })) * 1000000.0)))); t87290->put(NM(81), Value(1.0)); Value{t87290}; })); t87280->put(NM(2356), Value(!!truthy(get(e_46761, NM(754), SITE(55802))))); t87280->put(NM(2261), Value(({ Value t87303 = ({ const Value t87300[] = {get(car3_46762, NM(495), SITE(55803)), get(e_46761, NM(1450), SITE(55804)), ({ const Value t87301[] = {e_46761}; call(G.groundOf_5810, undefined, t87301, uint32_t(1)); })}; call(G.over22_5809, undefined, t87300, uint32_t(3)); }); (num(t87303) * num(({ const Value t87302[] = {s2_46760, e_46761, get(car3_46762, NM(495), SITE(55805)), get(e_46761, NM(1450), SITE(55806))}; call(G.flatK_5815, undefined, t87302, uint32_t(4)); }))); }))); t87280->put(NM(1221), get(e_46761, NM(1221), SITE(55807))); t87280->put(NM(1450), get(e_46761, NM(1450), SITE(55808))); t87280->put(NM(574), (truthy(get(e_46761, NM(1894), SITE(55809))) ? TX(3654) : TX(1104))); t87280->put(NM(1137), f5900(s2_46760, car3_46762)); t87280->put(NM(2291), (truthy(({ const Value t87304 = get(e_46761, NM(2290), SITE(55811)); !truthy(t87304) ? t87304 : race2_46763; })) ? get(e_46761, NM(2291), SITE(55810)) : null)); t87280->put(NM(702), get(s2_46760, NM(702), SITE(55812))); t87280->put(NM(177), Value(!truthy(lengthOf(get(e_46761, NM(2089), SITE(55813)), SITE(55814))))); t87280->put(NM(2357), Value((truthy(get(e_46761, NM(1437), SITE(55816))) ? (truthy(get(e_46761, NM(2342), SITE(55815))) ? 30.0 : 12.0) : 45.0))); t87280->put(NM(2358), Value(!truthy(get(e_46761, NM(2335), SITE(55817))))); t87280->put(NM(516), f5904(s2_46760)); t87280->put(NM(2290), get(e_46761, NM(2290), SITE(55818))); t87280->put(NM(211), Value(!!truthy(get(e_46761, NM(211), SITE(55819))))); t87280->put(NM(1134), get(e_46761, NM(1134), SITE(55820))); t87280->put(NM(1069), (truthy(race2_46763) ? made(SHAPE(961), {({ const Value t87305[] = {Value((truthy(get(e_46761, NM(2290), SITE(55823))) ? (w_46765 - num(get(e_46761, NM(2291), SITE(55821)))) : Jmax(0.0, (-num(get(e_46761, NM(1134), SITE(55822)))))))}; call(G.r2_5706, undefined, t87305, uint32_t(1)); }), ({ const Value t87306[] = {Value((truthy(get(e_46761, NM(2290), SITE(55826))) ? (w_46765 - num(get(t_46764, NM(2291), SITE(55824)))) : Jmax(0.0, num(get(e_46761, NM(1134), SITE(55825))))))}; call(G.r2_5706, undefined, t87306, uint32_t(1)); })}) : made(SHAPE(961), {Value(0.0), Value(0.0)}))); t87280->put(NM(2196), (truthy(race2_46763) ? made(SHAPE(962), {get(e_46761, NM(2333), SITE(55827)), (truthy(get(e_46761, NM(2034), SITE(55830))) ? ({ const Value t87307[] = {get(e_46761, NM(2034), SITE(55828))}; call(G.carName_5726, undefined, t87307, uint32_t(1)); }) : ({ const Value t87308[] = {s2_46760, get(e_46761, NM(2333), SITE(55829))}; call(G.nameOf2_5829, undefined, t87308, uint32_t(2)); })), get(t_46764, NM(495), SITE(55831)), get(t_46764, NM(1591), SITE(55832)), get(t_46764, NM(2090), SITE(55833)), get(t_46764, NM(2291), SITE(55834)), (truthy(get(t_46764, NM(2090), SITE(55843))) ? ({ const Value t87309[] = {Value(({ double t87317 = ({ double t87315 = ({ Value t87312 = get(t_46764, NM(2090), SITE(55835)); (num(t87312) / num(({ Value t87311 = get(({ Value t87310 = G.T5_5725; element(t87310, get(t_46764, NM(495), SITE(55836))); }), NM(2021), SITE(55837)); element(t87311, get(e_46761, NM(1450), SITE(55838))); }))); }); (t87315 / num(({ const Value t87313[] = {get(t_46764, NM(495), SITE(55839)), get(e_46761, NM(1450), SITE(55840)), ({ const Value t87314[] = {e_46761}; call(G.groundOf_5810, undefined, t87314, uint32_t(1)); })}; call(G.over22_5809, undefined, t87313, uint32_t(3)); }))); }); (t87317 / num(({ const Value t87316[] = {s2_46760, e_46761, get(t_46764, NM(495), SITE(55841)), get(e_46761, NM(1450), SITE(55842))}; call(G.flatK_5815, undefined, t87316, uint32_t(4)); }))); }))}; call(G.r3_5707, undefined, t87309, uint32_t(1)); }) : Value(1.0))}) : null)); Value{t87280}; });
}
// settleIn 174776
Value f5911(Value s2_46769, Value res_46770) { Globals& G = *now_; 
Value e_46771 = get(s2_46769, NM(2240), SITE(55845));
(void)({ const Value t87319[] = {({ const Value t87320 = e_46771; !truthy(t87320) ? t87320 : Value(equal(get(e_46771, NM(1912), SITE(55846)), TX(965))); }), TX(3655)}; call(G.need2_5896, undefined, t87319, uint32_t(2)); });
(void)({ const Value t87321 = Value(array()); set(s2_46769, NM(2239), t87321, SITE(55847)); t87321; });
(void)({ const Value t87322 = null; set(e_46771, NM(2195), t87322, SITE(55848)); t87322; });
Value car3_46772 = ({ const Value t87323[] = {s2_46769}; call(G.carOf2_5920, undefined, t87323, uint32_t(1)); }); Value start3_46773 = f5900(s2_46769, car3_46772); Value notes_46774 = ({ const Value t87324 = Value(array()); set(e_46771, NM(1883), t87324, SITE(55849)); t87324; }); Value me_46775 = made(SHAPE(916), {Value(({ const double t87325 = num(get(res_46770, NM(1591), SITE(55850))); truthy(t87325) ? t87325 : 0.0; })), (looseEqual(get(res_46770, NM(2090), SITE(55852)), null) ? null : Value(num(get(res_46770, NM(2090), SITE(55851))))), (equal(get(e_46771, NM(1221), SITE(55854)), TX(3656)) ? null : get(e_46771, NM(2291), SITE(55853)))});
(void)({ const double t87326 = 0.0; set(e_46771, NM(1286), Value(t87326), SITE(55855)); t87326; });
(void)({ const Value t87327 = get(e_46771, NM(2089), SITE(55856)); ({ const Value t87328[] = {({ Obj* t87329 = object(3); copyInto(t87329, me_46775); t87329->put(NM(2022), ({ const Value t87330 = get(res_46770, NM(2022), SITE(55857)); !t87330.none() ? t87330 : null; })); t87329->put(NM(1221), get(e_46771, NM(1221), SITE(55858))); Value{t87329}; })}; invoke(t87327, NM(2), SITE(55859), t87328, uint32_t(1)); }); });
({ const Value t87331 = get(s2_46769, NM(2089), SITE(55860)); const Value t87333 = get(t87331, NM(293), SITE(55861)); const double t87334 = (num(t87333) + 1.0); set(t87331, NM(293), Value(t87334), SITE(55862)); t87334; });
({ const Value t87335 = car3_46772; const Value t87337 = get(t87335, NM(293), SITE(55863)); const double t87338 = (num(t87337) + 1.0); set(t87335, NM(293), Value(t87338), SITE(55864)); t87338; });
(void)({ const Value t87339[] = {car3_46772, Value(0.005)}; call(G.learn_5842, undefined, t87339, uint32_t(2)); });
if (truthy(get(car3_46772, NM(2149), SITE(55865)))) {
({ const Value t87340 = car3_46772; const Value t87342 = get(t87340, NM(2149), SITE(55866)); const double t87343 = (num(t87342) + 1.0); set(t87340, NM(2149), Value(t87343), SITE(55867)); t87343; });
}
bool race2_46776 = equal(get(e_46771, NM(1221), SITE(55868)), TX(3355));
if (race2_46776) {
(void)({ const bool t87344 = (!equal(get(e_46771, NM(2137), SITE(55869)), Value(false)) && equal(get(res_46770, NM(476), SITE(55870)), Value(2.0))); set(e_46771, NM(2137), Value(t87344), SITE(55871)); t87344; });
}
Value hurt_46777 = f5912(s2_46769, e_46771, car3_46772, res_46770, start3_46773, notes_46774);
if (!looseEqual(get(me_46775, NM(2090), SITE(55872)), null)) {
{
(void)({ const Value t87345 = get(car3_46772, NM(2089), SITE(55873)); ({ const Value t87346[] = {({ Obj* t87347 = object(7); t87347->put(NM(550), get(e_46771, NM(1450), SITE(55874))); t87347->put(NM(2090), ({ const Value t87348[] = {get(me_46775, NM(2090), SITE(55875))}; call(G.r3_5707, undefined, t87348, uint32_t(1)); })); t87347->put(NM(1591), ({ const Value t87349[] = {get(me_46775, NM(1591), SITE(55876))}; call(G.r3_5707, undefined, t87349, uint32_t(1)); })); t87347->put(NM(4), ({ const Value t87350[] = {s2_46769}; call(G.stamp2_5823, undefined, t87350, uint32_t(1)); })); t87347->put(NM(126), Value((truthy(get(hurt_46777, NM(1115), SITE(55877))) ? 1.0 : 0.0))); t87347->put(NM(103), get(start3_46773, NM(221), SITE(55878))); copyInto(t87347, (truthy(({ const Value t87352[] = {e_46771}; call(G.groundOf_5810, undefined, t87352, uint32_t(1)); })) ? made(SHAPE(963), {({ const Value t87351[] = {e_46771}; call(G.groundOf_5810, undefined, t87351, uint32_t(1)); })}) : Value(object()))); Value{t87347}; })}; invoke(t87345, NM(2), SITE(55879), t87346, uint32_t(1)); }); });
if (less(lengthOf(get(car3_46772, NM(2089), SITE(55880)), SITE(55881)), Value(14.0), 1)) {
(void)({ const Value t87353 = get(car3_46772, NM(2089), SITE(55882)); invoke(t87353, NM(224), SITE(55883), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t87356 = (((!truthy(get(e_46771, NM(2335), SITE(55884))) && equal(get(e_46771, NM(1450), SITE(55885)), Value(2.0))) && !truthy(get(e_46771, NM(1119), SITE(55886)))) && !truthy(({ const Value t87354[] = {e_46771}; call(G.groundOf_5810, undefined, t87354, uint32_t(1)); }))); !t87356 ? Value(t87356) : ({ const Value t87355[] = {e_46771}; call(G.atHome_5813, undefined, t87355, uint32_t(1)); }); }))) {
(void)({ Value t87361 = get(s2_46769, NM(610), SITE(55890)); Value t87362 = get(car3_46772, NM(495), SITE(55891)); ({ const double t87360 = ({ Value t87359 = ({ const Value t87358 = ({ Value t87357 = get(s2_46769, NM(610), SITE(55887)); element(t87357, get(car3_46772, NM(495), SITE(55888))); }); !t87358.none() ? t87358 : Value(99.0); }); Jmin(num(t87359), num(get(me_46775, NM(2090), SITE(55889)))); }); put(t87361, t87362, Value(t87360)); t87360; }); });
}
if (equal(get(e_46771, NM(1450), SITE(55892)), Value(2.0))) {
{
Value at19_46781 = (truthy(({ const Value t87365[] = {e_46771}; call(G.atHome_5813, undefined, t87365, uint32_t(1)); })) ? get(get(s2_46769, NM(2089), SITE(55893)), NM(2071), SITE(55894)) : (!truthy(get(e_46771, NM(640), SITE(55898))) ? ({ const Value t87364 = get(s2_46769, NM(2089), SITE(55897)); Value t87363 = get(t87364, NM(57), SITE(55895)); if (!truthy(t87363)) { t87363 = Value(object()); set(t87364, NM(57), t87363, SITE(55896)); } t87363; }) : null)); Value b_46782 = ({ Value t87367; t87367 = ({ const Value t87368 = at19_46781; if (t87368.none()) goto L87366; element(t87368, get(car3_46772, NM(495), SITE(55899))); }); L87366: t87367; });
if (truthy(({ const Value t87369 = at19_46781; !truthy(t87369) ? t87369 : Value((!truthy(b_46782) || less(get(me_46775, NM(2090), SITE(55900)), b_46782, 0))); }))) {
(void)({ Value t87372 = get(car3_46772, NM(495), SITE(55902)); ({ const Value t87371 = ({ const Value t87370[] = {get(me_46775, NM(2090), SITE(55901))}; call(G.r3_5707, undefined, t87370, uint32_t(1)); }); put(at19_46781, t87372, t87371); t87371; }); });
}
(void)f5846(s2_46769, TX(3502), made(SHAPE(964), {get(car3_46772, NM(495), SITE(55903)), get(me_46775, NM(2090), SITE(55904))}));
}
}
}
}
if (truthy(({ const bool t87373 = less(get(e_46771, NM(1450), SITE(55905)), Value(0.0), 1); t87373 ? Value(t87373) : get(e_46771, NM(1437), SITE(55906)); }))) {
{
for (Walk t87374(get(car3_46772, NM(2132), SITE(55907))); t87374.next();) { Value x_46783 = t87374.now();
if (truthy(({ const Value t87384 = ({ const Value t87382 = ({ const bool t87380 = !truthy(get(x_46783, NM(2116), SITE(55908))); !t87380 ? Value(t87380) : ({ const bool t87379 = less(({ const Value t87375 = get(x_46783, NM(127), SITE(55909)); !t87375.none() ? t87375 : Value(1.0); }), Value(0.6), 3); t87379 ? Value(t87379) : ({ const bool t87378 = less(({ const Value t87376 = get(car3_46772, NM(2186), SITE(55910)); truthy(t87376) ? t87376 : Value(0.0); }), Value(20.0), 3); !t87378 ? Value(t87378) : ({ const Value t87377[] = {car3_46772, x_46783}; call(G.plain11_5851, undefined, t87377, uint32_t(2)); }); }); }); }); !truthy(t87382) ? t87382 : Value(equal(get(({ Value t87381 = G.FAULTS_5742; element(t87381, get(x_46783, NM(116), SITE(55911))); }), NM(1869), SITE(55912)), TX(2385))); }); !truthy(t87384) ? t87384 : ({ const Value t87383[] = {s2_46769, Value(0.5)}; call(G.hit_5716, undefined, t87383, uint32_t(2)); }); }))) {
{
(void)({ const bool t87385 = true; set(x_46783, NM(2116), Value(t87385), SITE(55913)); t87385; });
if (!truthy(get(hurt_46777, NM(2359), SITE(55914)))) {
(void)({ const Value t87386 = notes_46774; ({ const Value t87387[] = {get(({ const Value t87388[] = {get(x_46783, NM(116), SITE(55915)), get(car3_46772, NM(495), SITE(55916))}; call(G.faultOf_5752, undefined, t87388, uint32_t(2)); }), NM(186), SITE(55917))}; invoke(t87386, NM(2), SITE(55918), t87387, uint32_t(1)); }); });
}
}
}
}
}
}
if (!truthy(get(e_46771, NM(1119), SITE(55919)))) {
(void)f5788(s2_46769, car3_46772, Value(1.0));
}
if (equal(get(e_46771, NM(83), SITE(55920)), TX(3553))) {
(void)({ Value t87391 = get(s2_46769, NM(2143), SITE(55921)); ({ const Value t87390 = ({ const Value t87389[] = {s2_46769}; call(G.stamp2_5823, undefined, t87389, uint32_t(1)); }); set(t87391, NM(446), t87390, SITE(55922)); t87390; }); });
}
Value dead2_46778 = get(hurt_46777, NM(2360), SITE(55923));
if (equal(get(e_46771, NM(1221), SITE(55924)), TX(3656))) {
{
({ const Value t87392 = e_46771; const Value t87394 = get(t87392, NM(2326), SITE(55925)); const double t87395 = (num(t87394) - 1.0); set(t87392, NM(2326), Value(t87395), SITE(55926)); t87395; });
(void)({ const Value t87396 = TX(3637); set(e_46771, NM(1912), t87396, SITE(55927)); t87396; });
(void)({ const Value t87400 = (looseEqual(get(me_46775, NM(2090), SITE(55933)), null) ? TX(3657) : glue({({ const Value t87397[] = {get(me_46775, NM(2090), SITE(55928)), Value(3.0)}; call(G.sec5_5711, undefined, t87397, uint32_t(2)); }), (truthy(get(res_46770, NM(2022), SITE(55929))) ? TX(2) : TX(2)), TX(3658), (less(get(me_46775, NM(1591), SITE(55932)), Value(0.0), 0) ? add(TX(3659), ({ const Value t87398[] = {Value((-num(get(me_46775, NM(1591), SITE(55930))))), Value(3.0)}; call(G.sec5_5711, undefined, t87398, uint32_t(2)); })) : ({ const Value t87399[] = {get(me_46775, NM(1591), SITE(55931)), Value(3.0)}; call(G.sec5_5711, undefined, t87399, uint32_t(2)); })), TX(2883)})); set(e_46771, NM(2361), t87400, SITE(55934)); t87400; });
if (truthy(({ const Value t87401 = get(e_46771, NM(2290), SITE(55935)); !truthy(t87401) ? t87401 : Value(!looseEqual(get(me_46775, NM(2090), SITE(55936)), null)); }))) {
(void)({ const Value t87405 = ({ const Value t87402[] = {e_46771, ({ const Value t87403[] = {car3_46772, get(e_46771, NM(1450), SITE(55937)), ({ const Value t87404[] = {e_46771}; call(G.groundOf_5810, undefined, t87404, uint32_t(1)); })}; call(G.expected_5817, undefined, t87403, uint32_t(3)); })}; call(G.clampDial_5936, undefined, t87402, uint32_t(2)); }); set(e_46771, NM(2291), t87405, SITE(55938)); t87405; });
}
if (truthy(dead2_46778)) {
{
(void)({ const Value t87406 = get(e_46771, NM(2238), SITE(55939)); ({ const Value t87407[] = {dead2_46778}; invoke(t87406, NM(2), SITE(55940), t87407, uint32_t(1)); }); });
(void)({ const Value t87408 = TX(3305); set(e_46771, NM(1912), t87408, SITE(55941)); t87408; });
(void)({ const bool t87409 = false; set(e_46771, NM(2362), Value(t87409), SITE(55942)); t87409; });
(void)({ const bool t87410 = true; set(e_46771, NM(2147), Value(t87410), SITE(55943)); t87410; });
}
} else {
if ((equal(get(e_46771, NM(83), SITE(55944)), TX(3553)) && less(get(e_46771, NM(2326), SITE(55945)), Value(0.0), 2))) {
(void)f5922(s2_46769);
}
}
return undefined;
}
}
if (equal(get(e_46771, NM(83), SITE(55946)), TX(3551))) {
{
(void)f5921(s2_46769, e_46771, car3_46772, me_46775, dead2_46778);
return undefined;
}
}
Value o_46779 = ({ const Value t87411[] = {me_46775, get(e_46771, NM(2196), SITE(55947)), made(SHAPE(965), {get(e_46771, NM(2290), SITE(55948)), get(e_46771, NM(1134), SITE(55949)), get(e_46771, NM(211), SITE(55950))})}; call(G.decide_8253, undefined, t87411, uint32_t(3)); });
if (truthy(({ const Value t87413 = ({ const Value t87412 = get(e_46771, NM(985), SITE(55951)); !truthy(t87412) ? t87412 : Value(equal(get(e_46771, NM(2333), SITE(55952)), TX(3642))); }); !truthy(t87413) ? t87413 : get(o_46779, NM(154), SITE(55953)); }))) {
{
(void)({ const bool t87414 = true; set(e_46771, NM(2363), Value(t87414), SITE(55954)); t87414; });
}
}
({ const Value t87415 = get(s2_46769, NM(2089), SITE(55955)); const Value t87417 = get(t87415, NM(1168), SITE(55956)); const double t87418 = (num(t87417) + 1.0); set(t87415, NM(1168), Value(t87418), SITE(55957)); t87418; });
if (less(get(me_46775, NM(1591), SITE(55958)), Value(0.0), 0)) {
({ const Value t87419 = get(s2_46769, NM(2089), SITE(55959)); const Value t87421 = get(t87419, NM(1887), SITE(55960)); const double t87422 = (num(t87421) + 1.0); set(t87419, NM(1887), Value(t87422), SITE(55961)); t87422; });
}
if ((!truthy(get(o_46779, NM(154), SITE(55962))) && (equal(get(o_46779, NM(2292), SITE(55963)), TX(3368)) || equal(get(o_46779, NM(2292), SITE(55964)), TX(3367))))) {
({ const Value t87423 = get(s2_46769, NM(2089), SITE(55965)); const Value t87425 = get(t87423, NM(2281), SITE(55966)); const double t87426 = (num(t87425) + 1.0); set(t87423, NM(2281), Value(t87426), SITE(55967)); t87426; });
}
(void)f5846(s2_46769, ((less(get(me_46775, NM(1591), SITE(55968)), Value(0.0), 0) || (!truthy(get(o_46779, NM(154), SITE(55969))) && equal(get(o_46779, NM(2292), SITE(55970)), TX(3368)))) ? TX(3503) : TX(3498)), undefined);
if (equal(get(e_46771, NM(83), SITE(55971)), TX(981))) {
{
(void)({ Value t87428 = get(s2_46769, NM(2143), SITE(55973)); ({ const Value t87427 = get(e_46771, NM(2295), SITE(55972)); set(t87428, NM(2350), t87427, SITE(55974)); t87427; }); });
(void)({ Value t87436 = get(s2_46769, NM(2143), SITE(55981)); ({ const double t87435 = ({ Value t87434 = ({ const Value t87429 = get(get(s2_46769, NM(2143), SITE(55975)), NM(2351), SITE(55976)); !t87429.none() ? t87429 : Value(0.0); }); Jmax(num(t87434), num(({ const Value t87432 = ({ const Value t87430 = global(NM(50), SITE(55977)); ({ const Value t87431[] = {G.CLASSES_5756}; invoke(t87430, NM(112), SITE(55978), t87431, uint32_t(1)); }); }); ({ const Value t87433[] = {get(e_46771, NM(2295), SITE(55979))}; invoke(t87432, NM(229), SITE(55980), t87433, uint32_t(1)); }); }))); }); set(t87436, NM(2351), Value(t87435), SITE(55982)); t87435; }); });
}
}
if (truthy(({ const Value t87437[] = {get(e_46771, NM(2333), SITE(55983))}; call(G.isRival_5827, undefined, t87437, uint32_t(1)); }))) {
(void)({ Value t87438 = get(e_46771, NM(2333), SITE(55984)); f5918(s2_46769, t87438, get(o_46779, NM(154), SITE(55985)), car3_46772, e_46771); });
}
(void)({ const Value t87439 = o_46779; set(e_46771, NM(1312), t87439, SITE(55986)); t87439; });
(void)({ const Value t87440 = get(e_46771, NM(15), SITE(55987)); set(e_46771, NM(2364), t87440, SITE(55988)); t87440; });
(void)({ const Value t87441 = f5919(s2_46769, e_46771, me_46775, o_46779); set(e_46771, NM(2361), t87441, SITE(55989)); t87441; });
(void)({ const Value t87447 = (truthy(({ const Value t87446 = ({ const Value t87445[] = {get(e_46771, NM(2333), SITE(55995))}; call(G.isRival_5827, undefined, t87445, uint32_t(1)); }); !truthy(t87446) ? t87446 : Value(!truthy(get(e_46771, NM(2034), SITE(55996)))); })) ? ({ const Value t87442 = G.TALE_5978; ({ const Value t87443[] = {s2_46769, get(e_46771, NM(2333), SITE(55990)), (truthy(get(o_46779, NM(154), SITE(55991))) ? TX(2288) : TX(2562)), ({ Value t87444 = get(s2_46769, NM(2166), SITE(55992)); element(t87444, get(e_46771, NM(2333), SITE(55993))); })}; invoke(t87442, NM(69), SITE(55994), t87443, uint32_t(4)); }); }) : TX(2)); set(e_46771, NM(2250), t87447, SITE(55997)); t87447; });
if (truthy(get(o_46779, NM(154), SITE(55998)))) {
{
({ const Value t87448 = get(s2_46769, NM(2089), SITE(55999)); const Value t87450 = get(t87448, NM(2220), SITE(56000)); const double t87451 = (num(t87450) + 1.0); set(t87448, NM(2220), Value(t87451), SITE(56001)); t87451; });
({ const Value t87452 = e_46771; const Value t87454 = get(t87452, NM(2220), SITE(56002)); const double t87455 = (num(t87454) + 1.0); set(t87452, NM(2220), Value(t87455), SITE(56003)); t87455; });
(void)({ const Value t87456 = get(e_46771, NM(1039), SITE(56004)); ({ const Value t87457[] = {get(e_46771, NM(2333), SITE(56005))}; invoke(t87456, NM(2), SITE(56006), t87457, uint32_t(1)); }); });
(void)f5846(s2_46769, TX(3500), undefined);
if (truthy(({ const Value t87458[] = {get(e_46771, NM(2333), SITE(56007))}; call(G.isRival_5827, undefined, t87458, uint32_t(1)); }))) {
(void)f5846(s2_46769, TX(3501), made(SHAPE(966), {get(e_46771, NM(2333), SITE(56008))}));
}
(void)({ const Value t87459[] = {s2_46769, Value((less(get(s2_46769, NM(91), SITE(56009)), Value(50.0), 0) ? 0.7 : 0.35))}; call(G.known3_5790, undefined, t87459, uint32_t(2)); });
if (equal(get(e_46771, NM(83), SITE(56010)), TX(981))) {
(void)({ const Value t87460[] = {s2_46769, e_46771, TX(3154), Value(10.0)}; call(G.gain_5933, undefined, t87460, uint32_t(4)); });
}
}
} else {
{
(void)({ const Value t87461 = get(o_46779, NM(2292), SITE(56011)); set(e_46771, NM(1869), t87461, SITE(56012)); t87461; });
if (equal(get(e_46771, NM(83), SITE(56013)), TX(981))) {
(void)({ const Value t87462[] = {s2_46769, e_46771, get(e_46771, NM(2333), SITE(56014)), Value(10.0)}; call(G.gain_5933, undefined, t87462, uint32_t(4)); });
}
}
}
if (truthy(dead2_46778)) {
{
(void)({ const Value t87463 = get(e_46771, NM(2238), SITE(56015)); ({ const Value t87464[] = {dead2_46778}; invoke(t87463, NM(2), SITE(56016), t87464, uint32_t(1)); }); });
(void)({ const bool t87465 = true; set(e_46771, NM(2147), Value(t87465), SITE(56017)); t87465; });
}
}
bool last4_46780 = ({ Value t87466 = get(e_46771, NM(15), SITE(56018)); less(t87466, get(e_46771, NM(1168), SITE(56019)), 3); });
if (truthy(({ const Value t87468 = ({ const Value t87467 = get(o_46779, NM(154), SITE(56020)); !truthy(t87467) ? t87467 : Value(!last4_46780); }); !truthy(t87468) ? t87468 : Value(!truthy(dead2_46778)); }))) {
{
(void)({ const Value t87469 = TX(3306); set(e_46771, NM(1912), t87469, SITE(56021)); t87469; });
return undefined;
}
}
if (truthy(({ const Value t87470 = get(o_46779, NM(154), SITE(56022)); !truthy(t87470) ? t87470 : Value(last4_46780); }))) {
{
(void)({ const bool t87471 = true; set(e_46771, NM(2251), Value(t87471), SITE(56023)); t87471; });
(void)({ const Value t87472 = TX(2895); set(e_46771, NM(1912), t87472, SITE(56024)); t87472; });
}
} else {
if (truthy(get(o_46779, NM(154), SITE(56025)))) {
{
(void)({ const Value t87473 = TX(2895); set(e_46771, NM(1912), t87473, SITE(56026)); t87473; });
(void)({ const Value t87474 = get(e_46771, NM(2238), SITE(56027)); ({ const Value t87475[] = {TX(3660)}; invoke(t87474, NM(2), SITE(56028), t87475, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t87476 = TX(3305); set(e_46771, NM(1912), t87476, SITE(56029)); t87476; });
(void)({ const bool t87478 = ((((!!truthy(get(e_46771, NM(2327), SITE(56030))) && equal(get(e_46771, NM(15), SITE(56031)), Value(1.0))) && !truthy(get(e_46771, NM(2349), SITE(56032)))) && !truthy(dead2_46778)) && ({ Value t87477 = get(s2_46769, NM(2106), SITE(56033)); less(t87477, get(e_46771, NM(2327), SITE(56034)), 3); })); set(e_46771, NM(2362), Value(t87478), SITE(56035)); t87478; });
if (last4_46780) {
(void)({ const bool t87479 = true; set(e_46771, NM(2365), Value(t87479), SITE(56036)); t87479; });
}
}
}
}
if ((equal(get(e_46771, NM(1912), SITE(56037)), TX(2895)) || !truthy(get(e_46771, NM(2362), SITE(56038))))) {
(void)({ const bool t87480 = false; set(e_46771, NM(2362), Value(t87480), SITE(56039)); t87480; });
}
return undefined;
}
// hint 175502
Value w5996(const Call& c) { Globals& G = *now_; (void)c;     Value s2_47045 = c[0]; Value screen5_47046 = c[1]; Value arg_47047 = c[2]; 
if ((!equal(screen5_47046, TX(3932)) && (less(get(get(s2_47045, NM(2089), SITE(57180)), NM(1168), SITE(57181)), Value(2.0), 1) || less(get(s2_47045, NM(678), SITE(57182)), Value(1.0), 1)))) {
return TX(2);
}
Value e_47048 = get(s2_47045, NM(2240), SITE(57183));
if (truthy(e_47048)) {
return (equal(get(e_47048, NM(1912), SITE(57194)), TX(965)) ? (truthy(get(e_47048, NM(1894), SITE(57184))) ? TX(3978) : TX(3979)) : ((!equal(get(e_47048, NM(1912), SITE(57192)), TX(3637)) || !truthy(get(e_47048, NM(2290), SITE(57193)))) ? TX(2) : ((less(get(e_47048, NM(2326), SITE(57189)), Value(0.0), 1) && !truthy(lengthOf(({ const Value t88644[] = {({ const Value t88646 = ({ const Value t88645[] = {s2_47045}; call(G.carOf2_5920, undefined, t88645, uint32_t(1)); }); truthy(t88646) ? t88646 : made(SHAPE(983), {Value(array())}); }), get(e_47048, NM(1450), SITE(57190)), ({ const Value t88647[] = {e_47048}; call(G.groundOf_5810, undefined, t88647, uint32_t(1)); })}; call(G.lastRuns_5816, undefined, t88644, uint32_t(3)); }), SITE(57191)))) ? (truthy(get(e_47048, NM(211), SITE(57186))) ? TX(3980) : glue({TX(3981), ({ const Value t88642[] = {get(e_47048, NM(495), SITE(57185))}; call(G.marked_5736, undefined, t88642, uint32_t(1)); }), TX(2883)})) : (truthy(get(e_47048, NM(211), SITE(57188))) ? TX(2) : glue({TX(3982), ({ const Value t88643[] = {get(e_47048, NM(495), SITE(57187))}; call(G.marked_5736, undefined, t88643, uint32_t(1)); }), TX(3983)})))));
}
if (equal(screen5_47046, TX(3166))) {
return (truthy(({ const Value t88652 = get(s2_47045, NM(2270), SITE(57205)); truthy(t88652) ? t88652 : get(s2_47045, NM(2207), SITE(57206)); })) ? TX(2) : ((!truthy(lengthOf(get(s2_47045, NM(1508), SITE(57202)), SITE(57203))) && !truthy(get(s2_47045, NM(2088), SITE(57204)))) ? TX(3984) : (truthy(({ const Value t88651 = ({ const Value t88650 = get(get(s2_47045, NM(2089), SITE(57195)), NM(1168), SITE(57196)); truthy(t88650) ? t88650 : Value((!truthy(get(s2_47045, NM(2088), SITE(57197))) && !truthy(({ const Value t88648 = get(s2_47045, NM(1508), SITE(57198)); ({ const Value t88649[] = {Value(function(w5997, "", 1, {s2_47045}, 2))}; invoke(t88648, NM(73), SITE(57199), t88649, uint32_t(1)); }); })))); }); truthy(t88651) ? t88651 : Value(!truthy(get(element(get(f5963(s2_47045), NM(2387), SITE(57200)), 1.0), NM(2071), SITE(57201)))); })) ? TX(2) : f5993(s2_47045))));
}
if (equal(screen5_47046, TX(3945))) {
return (truthy(lengthOf(get(s2_47045, NM(1508), SITE(57207)), SITE(57208))) ? TX(2) : TX(3985));
}
if (equal(screen5_47046, TX(3932))) {
{
Value q2_47050 = f5864(s2_47045, arg_47047); Value c2_47051 = ({ const Value t88655 = get(s2_47045, NM(2088), SITE(57209)); truthy(t88655) ? t88655 : element(({ const Value t88653 = get(s2_47045, NM(1508), SITE(57210)); ({ const Value t88654[] = {Value(function(w5998, "", 1, {q2_47050}, 2))}; invoke(t88653, NM(70), SITE(57211), t88654, uint32_t(1)); }); }), 0.0); }); double late3_47052 = (truthy(({ const Value t88662 = c2_47051; !truthy(t88662) ? t88662 : get(q2_47050, NM(2328), SITE(57216)); })) ? ({ Value t88661 = ({ const Value t88656[] = {c2_47051}; call(G.expected_5817, undefined, t88656, uint32_t(1)); }); (num(t88661) - num(({ const Value t88657 = global(NM(14), SITE(57212)); ({ Arr* t88658 = array(1); spread(t88658, ({ const Value t88659 = get(q2_47050, NM(1508), SITE(57213)); ({ const Value t88660[] = {Value(function(w5999, "", 1, {}, 2))}; invoke(t88659, NM(16), SITE(57214), t88660, uint32_t(1)); }); })); const Value t88658r = invoke(t88657, NM(134), SITE(57215), t88658->a, uint32_t(t88658->n)); keep(t88658); t88658r; }); }))); }) : 0.0);
if ((late3_47052 > 0.4)) {
return glue({TX(3986), ((late3_47052 > 1.5) ? add(Value(Jround(late3_47052)), TX(3987)) : TX(3988)), TX(3989)});
}
return (truthy(({ const Value t88668 = ({ const Value t88667 = ({ const bool t88666 = !truthy(({ Value t88664; t88664 = ({ const Value t88665 = q2_47050; if (t88665.none()) goto L88663; get(t88665, NM(2290), SITE(57217)); }); L88663: t88664; })); t88666 ? Value(t88666) : get(q2_47050, NM(211), SITE(57218)); }); truthy(t88667) ? t88667 : Value(less(get(get(s2_47045, NM(2089), SITE(57219)), NM(1168), SITE(57220)), Value(2.0), 1)); }); truthy(t88668) ? t88668 : Value(less(get(s2_47045, NM(678), SITE(57221)), Value(1.0), 1)); })) ? TX(2) : TX(3990));
}
}
return TX(2);
}
// function 176581
Value w6037(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47230 = c.fn->held_()[0];  Value p2_47271 = c[0]; 
return ({ const Value t89193[] = {p2_47271, made(SHAPE(994), {Value(equal(get(s2_47230, NM(2397), SITE(57551)), TX(1108)))})}; call(G.pegboard_2440, undefined, t89193, uint32_t(2)); });
}
// function 178141
Value w6190(const Call& c) { (void)c;   const Value n3_47760 = c.fn->held_()[0]; const Value c2_47759 = c.fn->held_()[1]; const Value d_47742 = c.fn->held_()[2];  Value p3_47761 = c[0]; 
return ({ const Value t90319 = p3_47761; ({ const Value t90320[] = {(equal(n3_47760, Value(0.0)) ? TX(4374) : TX(4375)), f6183(c2_47759, d_47742), Value(0.0)}; invoke(t90319, NM(550), SITE(58203), t90320, uint32_t(3)); }); });
}
// function 178831
Value w6240(const Call& c) { (void)c;   const Value dim15_47917 = c.fn->held_()[0];  Value p2_47973 = c[0]; 
(void)({ const Value t90812 = p2_47973; ({ const Value t90813[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.46), ({ const Value t90814[] = {TX(4422)}; call(dim15_47917, undefined, t90814, uint32_t(1)); }), Value(1.0), Value(0.015)}; invoke(t90812, NM(61), SITE(58504), t90813, uint32_t(7)); }); });
(void)({ const Value t90815 = p2_47973; ({ const Value t90816[] = {Value(0.07), Value(0.22), Value(0.22), Value(0.14), ({ const Value t90817[] = {listed({Value(84.0), Value(96.0), Value(104.0)})}; call(dim15_47917, undefined, t90817, uint32_t(1)); })}; invoke(t90815, NM(61), SITE(58505), t90816, uint32_t(5)); }); });
(void)({ const Value t90818 = p2_47973; ({ const Value t90819[] = {TX(548), Value(0.18), Value(0.1), Value(0.06), ({ const Value t90820[] = {TX(4423)}; call(dim15_47917, undefined, t90820, uint32_t(1)); })}; invoke(t90818, NM(174), SITE(58506), t90819, uint32_t(5)); }); });
return undefined;
}
// shedStar 180772
Value w6369(const Call& c) { Globals& G = *now_; (void)c;     const Value t92054 = c[0]; needObject(t92054); Value P15_48324 = get(t92054, NM(876), SITE(59115)); 
Value X_48325 = get(P15_48324, NM(186), SITE(59116)); double y02_48326 = 0.73; Value r4_48327 = ({ const Value t92055[] = {TX(3051), add(X_48325, Value(1.3))}; construct(G.Way2_6036, t92055, uint32_t(2)); }); Value z_48328 = ({ const Value t92056[] = {TX(3070), Value((num(X_48325) - 1.2))}; construct(G.Way2_6036, t92056, uint32_t(2)); }); Value y_48329 = ({ const Value t92057[] = {TX(3154), Value((num(X_48325) - 2.7))}; construct(G.Way2_6036, t92057, uint32_t(2)); });
(void)({ const Value t92068 = ({ const Value t92066 = ({ const Value t92064 = ({ const Value t92062 = ({ const Value t92060 = ({ const Value t92058 = r4_48327; ({ const Value t92059[] = {Value((-1.0))}; invoke(t92058, NM(169), SITE(59117), t92059, uint32_t(1)); }); }); ({ const Value t92061[] = {TX(1209), Value(2.7)}; invoke(t92060, NM(1131), SITE(59118), t92061, uint32_t(2)); }); }); ({ const Value t92063[] = {TX(4243), Value(1.2), made(SHAPE(1039), {made(SHAPE(1040), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t92062, NM(1131), SITE(59119), t92063, uint32_t(3)); }); }); ({ const Value t92065[] = {TX(1375), Value(9.0)}; invoke(t92064, NM(1131), SITE(59120), t92065, uint32_t(2)); }); }); ({ const Value t92067[] = {TX(1237), Value(9.0)}; invoke(t92066, NM(1131), SITE(59121), t92067, uint32_t(2)); }); }); invoke(t92068, NM(101), SITE(59122), nullptr, uint32_t(0)); });
(void)({ const Value t92079 = ({ const Value t92077 = ({ const Value t92075 = ({ const Value t92073 = ({ const Value t92071 = ({ const Value t92069 = z_48328; ({ const Value t92070[] = {Value((-1.0))}; invoke(t92069, NM(169), SITE(59123), t92070, uint32_t(1)); }); }); ({ const Value t92072[] = {TX(497), Value(2.4)}; invoke(t92071, NM(1131), SITE(59124), t92072, uint32_t(2)); }); }); ({ const Value t92074[] = {Value(1.0)}; invoke(t92073, NM(169), SITE(59125), t92074, uint32_t(1)); }); }); ({ const Value t92076[] = {TX(286), Value(2.2)}; invoke(t92075, NM(1131), SITE(59126), t92076, uint32_t(2)); }); }); ({ const Value t92078[] = {TX(925), Value(40.0)}; invoke(t92077, NM(1131), SITE(59127), t92078, uint32_t(2)); }); }); invoke(t92079, NM(101), SITE(59128), nullptr, uint32_t(0)); });
(void)({ const Value t92088 = ({ const Value t92086 = ({ const Value t92084 = ({ const Value t92082 = ({ const Value t92080 = y_48329; ({ const Value t92081[] = {Value((num(X_48325) - 1.95)), Value(0.9)}; invoke(t92080, NM(1127), SITE(59129), t92081, uint32_t(2)); }); }); ({ const Value t92083[] = {Value(1.0)}; invoke(t92082, NM(169), SITE(59130), t92083, uint32_t(1)); }); }); ({ const Value t92085[] = {TX(1209), Value(5.4)}; invoke(t92084, NM(1131), SITE(59131), t92085, uint32_t(2)); }); }); ({ const Value t92087[] = {TX(4669), Value(40.0)}; invoke(t92086, NM(1131), SITE(59132), t92087, uint32_t(2)); }); }); invoke(t92088, NM(101), SITE(59133), nullptr, uint32_t(0)); });
return made(SHAPE(1041), {Value(16.4), listed({Value(7.6), Value(13.1)}), Value(function(w6370, "view", 1, {X_48325, Value(y02_48326)}, 2)), listed({listed({Value(0.2), TX(3070), TX(4670)}), listed({Value(4.0), TX(3070), TX(4671)}), listed({Value(8.2), TX(3051), TX(4676)}), listed({Value(13.5), TX(3070), TX(4678)})}), listed({listed({Value(2.87), TX(1077), Value(5.0)}), listed({Value(10.9), TX(1440)})}), Value(function(w6371, "at", 1, {z_48328, r4_48327, y_48329, X_48325, Value(y02_48326)}, 0))});
}
// fx 180955
Value w6407(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_48435 = truthy(c.fn->held_()[0]); const Value G22_48426 = c.fn->held_()[1]; const Value d_48424 = c.fn->held_()[2]; const Value t_48434 = c.fn->held_()[3]; const double t1_48429 = num(c.fn->held_()[4]);  Value x_48441 = c[0]; Value V5_48442 = c[1]; Value X__48443 = c[2]; 
if (run9_48435) {
(void)({ const Value t92321[] = {x_48441, V5_48442, G22_48426, get(d_48424, NM(495), SITE(59272)), t_48434, Value(7.0), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.5)}; call(G.hazy_6211, undefined, t92321, uint32_t(8)); });
}
if (truthy(({ const Value t92322[] = {t_48434, Value(t1_48429), Value((t1_48429 + 0.5))}; call(G.on7_6196, undefined, t92322, uint32_t(3)); }))) {
(void)({ const Value t92323[] = {x_48441, ({ const Value t92324 = V5_48442; ({ const Value t92325[] = {Value((num(get(G22_48426, NM(166), SITE(59273))) - 0.3))}; invoke(t92324, NM(477), SITE(59274), t92325, uint32_t(1)); }); }), Value(({ Value t92326 = get(V5_48442, NM(8), SITE(59275)); (num(t92326) - (0.06 * num(get(V5_48442, NM(152), SITE(59276))))); })), get(V5_48442, NM(152), SITE(59277)), t_48434, Value(12.0), Value(0.5)}; call(G.sparks2_6015, undefined, t92323, uint32_t(7)); });
}
if (truthy(({ const Value t92327[] = {t_48434, Value((t1_48429 - 0.1)), Value((t1_48429 + 1.2))}; call(G.on7_6196, undefined, t92327, uint32_t(3)); }))) {
{
double u_48444 = (((num(t_48434) - t1_48429) + 0.1) / 1.3);
(void)({ Value t92331 = ({ const Value t92328 = V5_48442; ({ const Value t92329[] = {Value((num(get(G22_48426, NM(166), SITE(59278))) - 0.4))}; invoke(t92328, NM(477), SITE(59279), t92329, uint32_t(1)); }); }); double t92332 = ({ Value t92330 = get(V5_48442, NM(8), SITE(59280)); (num(t92330) - (0.1 * num(get(V5_48442, NM(152), SITE(59281))))); }); double t92333 = ((0.5 + u_48444) * num(get(V5_48442, NM(152), SITE(59282)))); double t92334 = ((0.12 + (0.2 * u_48444)) * num(get(V5_48442, NM(152), SITE(59283)))); f2028(x_48441, t92331, Value(t92332), Value(t92333), Value(t92334), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - u_48444)))); });
}
}
return undefined;
}
// painter 181320
Value f6524(Value who3_48793, Value q2_48794, Value t_48795, double v_48796, Value more8_48797) { Globals& G = *now_; 
Value m3_48798 = ({ Obj* t92951 = object(9); t92951->put(NM(425), who3_48793); t92951->put(NM(7), Value(((({ Value t92952 = get(q2_48794, NM(7), SITE(59732)); (num(t92952) - G.GAP5_6243); }) - 0.115) - 0.42))); t92951->put(NM(370), Value(1.0)); t92951->put(NM(361), TX(1213)); t92951->put(NM(174), t_48795); t92951->put(NM(84), TX(4766)); t92951->put(NM(496), Value((num(get(q2_48794, NM(7), SITE(59733))) / 0.42))); t92951->put(NM(877), Value((truthy(get(q2_48794, NM(145), SITE(59734))) ? 0.0 : 0.58))); copyInto(t92951, more8_48797); Value{t92951}; });
(void)({ const Value t92953 = made(SHAPE(1097), {listed({Value(0.12), Value((-0.4))}), Value((truthy(get(q2_48794, NM(145), SITE(59735))) ? 0.06 : 1.15)), Value((truthy(get(q2_48794, NM(145), SITE(59736))) ? 0.0 : (-0.35)))}); set(m3_48798, NM(876), t92953, SITE(59737)); t92953; });
double h4_48799 = ((truthy(get(q2_48794, NM(145), SITE(59738))) ? 0.9 : 0.58) - 0.01); double a2_48800 = ((num(get(get(m3_48798, NM(876), SITE(59739)), NM(245), SITE(59740))) * 0.6) + 0.04); Value k_48801 = ({ const Value t92957 = ({ Value t92955; t92955 = ({ const Value t92956 = more8_48797; if (t92956.none()) goto L92954; get(t92956, NM(152), SITE(59741)); }); L92954: t92955; }); truthy(t92957) ? t92957 : Value(1.0); }); double sx_48802 = (std::sin(a2_48800) * 0.52); double sy_48803 = (h4_48799 + (std::cos(a2_48800) * 0.52));
(void)({ Value t92961 = get(m3_48798, NM(876), SITE(59745)); ({ const Value t92960 = listed({Value(((({ double t92959 = (({ Value t92958 = get(q2_48794, NM(7), SITE(59742)); (num(t92958) - G.GAP5_6243); }) - 0.115); (t92959 - num(get(m3_48798, NM(7), SITE(59743)))); }) / num(k_48801)) - sx_48802)), Value((((num(get(q2_48794, NM(8), SITE(59744))) - 0.03) / num(k_48801)) - sy_48803))}); set(t92961, NM(329), t92960, SITE(59746)); t92960; }); });
return m3_48798;
}
// function 181517
Value w6547(const Call& c) { Globals& G = *now_; (void)c;     Value n4_48947 = c[0]; 
return listed({Value((0.02 + (num(n4_48947) * G.NUT_6255))), TX(4802)});
}
// function 181690
Value w6596(const Call& c) { Globals& G = *now_; (void)c;   const bool fresh5_49106 = truthy(c.fn->held_()[0]);  Value p2_49113 = c[0]; 
return ({ const Value t93500[] = {p2_49113, made(SHAPE(1006), {Value(fresh5_49106)})}; call(G.clutch_2427, undefined, t93500, uint32_t(2)); });
}
// function 184180
Value w6676(const Call& c) { (void)c;     Value l_49458 = c[0]; 
return ({ const Value t94109 = global(NM(14), SITE(60449)); ({ Arr* t94110 = array(1); spread(t94110, ({ const Value t94111 = l_49458; ({ const Value t94112[] = {Value(function(w6677, "", 1, {}, 2))}; invoke(t94111, NM(16), SITE(60450), t94112, uint32_t(1)); }); })); const Value t94110r = invoke(t94109, NM(134), SITE(60451), t94110->a, uint32_t(t94110->n)); keep(t94110); t94110r; }); });
}
// function 184346
Value w6686(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_49497 = c.fn->held_()[0]; const Value t_49509 = c.fn->held_()[1]; const Value in__49507 = c.fn->held_()[2]; const Value d_49496 = c.fn->held_()[3];  Value p_49518 = c[0]; 
return ({ const Value t94226[] = {p_49518, Value(({ double t94228 = (num(get(P15_49497, NM(186), SITE(60546))) - 0.1); (t94228 + (0.3 * num(({ const Value t94227[] = {t_49509, add(in__49507, Value(3.0)), add(in__49507, Value(3.6))}; call(G.S41_6339, undefined, t94227, uint32_t(3)); })))); })), Value(0.02), Value(0.8), ({ const Value t94230 = ({ Value t94229 = listed({listed({TX(4868), TX(4869)}), listed({TX(4870), TX(4871)}), listed({TX(4872), TX(4873)})}); element(t94229, get(d_49496, NM(123), SITE(60547))); }); truthy(t94230) ? t94230 : listed({TX(4872), TX(4873)}); }), Value((-0.12))}; call(G.card3_6345, undefined, t94226, uint32_t(6)); });
}
// function 184476
Value w6714(const Call& c) { (void)c;      
return Value(0.3);
}
// function 184476
Value w6715(const Call& c) { Globals& G = *now_; (void)c;   const Value d_49607 = c.fn->held_()[0];  Value l_49613 = c[0]; 
return ({ const Value t94427 = element(l_49613, 2.0); !truthy(t94427) ? t94427 : Value(!truthy(({ const Value t94426 = get(d_49607, NM(1512), SITE(60713)); !truthy(t94426) ? t94426 : Value(({ Value t94425 = element(l_49613, 1.0); equal(t94425, ({ const Value t94424[] = {get(d_49607, NM(673), SITE(60714))}; call(G.HOST_6326, undefined, t94424, uint32_t(1)); })); })); }))); });
}
// function 184594
Value w6750(const Call& c) { (void)c;   const Value t_49729 = c.fn->held_()[0];  Value p3_49751 = c[0]; 
{ double n3_49752 = 0.0;
for (; (n3_49752 < 3.0); (n3_49752 = (n3_49752 + 1.0))) {
{
Value f3_49753 = f417(t_49729, 0.5, n3_49752, Value(3.0), undefined);
(void)({ const Value t94580 = p3_49751; ({ const Value t94581[] = {Value((0.03 * std::sin(({ double t94582 = (num(f3_49753) * 7.0); (t94582 + n3_49752); })))), Value((0.95 + (num(f3_49753) * 0.3))), Value((0.02 + (0.03 * num(f3_49753)))), glue({TX(4920), Value((0.3 * (1.0 - num(f3_49753)))), TX(22)}), Value(0.0)}; invoke(t94580, NM(171), SITE(60807), t94581, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 191609
Value w6797(const Call& c) { Globals& G = *now_; (void)c;   const Value prices_49973 = c.fn->held_()[0];  Value i_49985 = c[0]; 
return ({ const Value t95179 = ({ const Value t95178[] = {i_49985}; call(G.hasPace_5245, undefined, t95178, uint32_t(1)); }); !truthy(t95179) ? t95179 : Value(less(element(prices_49973, i_49985), Value(0.0), 1)); });
}
// function 196327
Value w6885(const Call& c) { Globals& G = *now_; (void)c;     Value v_50228 = c[0]; Value n3_50229 = c[1]; 
return ({ const Value t96375 = G.host4_6744; ({ const Value t96376[] = {TX(3009), made(SHAPE(1209), {add(Value(40.0), n3_50229), v_50228})}; invoke(t96375, NM(2528), SITE(62577), t96376, uint32_t(2)); }); });
}
// hud 197089
Value f6903(Value t_50307) { Globals& G = *now_; 
bool st6_50308 = equal(get(G.S43_6763, NM(1221), SITE(62973)), TX(52)); Value ph_50309 = get(t_50307, NM(1912), SITE(62974)); Value tn_50310 = get(get(G.S43_6763, NM(1137), SITE(62975)), NM(2346), SITE(62976)); bool asleep_50311 = (!less(get(t_50307, NM(2532), SITE(62977)), Value(0.0), 1) && !(std::fabs(num(get(t_50307, NM(1991), SITE(62978)))) > 4.0)); Value waits_50312 = ({ const bool t96726 = (asleep_50311 && !truthy(({ const Value t96719 = get(G.body2_6737, NM(18), SITE(62979)); ({ const Value t96720[] = {TX(5058)}; invoke(t96719, NM(2082), SITE(62980), t96720, uint32_t(1)); }); }))); !t96726 ? Value(t96726) : ({ const Value t96725 = ({ const Value t96721 = get(G.body2_6737, NM(18), SITE(62981)); ({ const Value t96722[] = {TX(1949)}; invoke(t96721, NM(2082), SITE(62982), t96722, uint32_t(1)); }); }); truthy(t96725) ? t96725 : ({ const Value t96723 = get(G.body2_6737, NM(18), SITE(62983)); ({ const Value t96724[] = {TX(2594)}; invoke(t96723, NM(2082), SITE(62984), t96724, uint32_t(1)); }); }); }); }); Value moving_50313 = (truthy(waits_50312) ? Value(false) : (st6_50308 ? ({ const bool t96737 = ((less(ph_50309, Value(1.0), 3) && less(ph_50309, Value(3.0), 2)) && !truthy(get(get(G.S43_6763, NM(617), SITE(62985)), NM(610), SITE(62986)))); t96737 ? Value(t96737) : ({ const Value t96736 = ({ const Value t96733 = ({ const bool t96729 = (!truthy(ph_50309) && !truthy(G.sheet9_6988)); !t96729 ? Value(t96729) : ({ const Value t96727 = get(G.body2_6737, NM(18), SITE(62987)); ({ const Value t96728[] = {TX(5058)}; invoke(t96727, NM(2082), SITE(62988), t96728, uint32_t(1)); }); }); }); !truthy(t96733) ? t96733 : Value(!truthy(({ Value t96731; t96731 = ({ const Value t96732 = get(G.S43_6763, NM(680), SITE(62989)); if (t96732.none()) goto L96730; get(t96732, NM(2615), SITE(62990)); }); L96730: t96731; }))); }); !truthy(t96736) ? t96736 : Value((({ Value t96735 = ({ const Value t96734 = global(NM(218), SITE(62991)); invoke(t96734, NM(219), SITE(62992), nullptr, uint32_t(0)); }); (num(t96735) - num(G.woke_6946)); }) > 5000.0)); }); }) : Value(((less(get(t_50307, NM(1991), SITE(62993)), Value(4.0), 1) || less(get(G.S43_6763, NM(2026), SITE(62994)), Value(0.1), 1)) || (((equal(get(G.S43_6763, NM(603), SITE(62995)), TX(3062)) && !truthy(G.sheet9_6988)) && (({ Value t96739 = ({ const Value t96738 = global(NM(218), SITE(62996)); invoke(t96738, NM(219), SITE(62997), nullptr, uint32_t(0)); }); (num(t96739) - num(G.woke_6946)); }) > 5000.0)) && !truthy(({ Value t96741; t96741 = ({ const Value t96742 = get(G.S43_6763, NM(680), SITE(62998)); if (t96742.none()) goto L96740; get(t96742, NM(2310), SITE(62999)); }); L96740: t96741; })))))));
(void)({ const Value t96743 = get(G.body2_6737, NM(18), SITE(63000)); ({ const Value t96744[] = {TX(5196), Value(!!truthy(({ const bool t96745 = !truthy(call(G.away2_7077, undefined, nullptr, uint32_t(0))); !t96745 ? Value(t96745) : moving_50313; })))}; invoke(t96743, NM(19), SITE(63001), t96744, uint32_t(2)); }); });
(void)({ const Value t96746 = get(G.body2_6737, NM(18), SITE(63002)); ({ const Value t96747[] = {TX(5253), Value(!!truthy(G.sheet9_6988))}; invoke(t96746, NM(19), SITE(63003), t96747, uint32_t(2)); }); });
if (truthy(({ const Value t96753 = ({ const Value t96750 = ({ const Value t96749 = ({ const Value t96748 = get(G.pad2_7151, NM(220), SITE(63004)); !truthy(t96748) ? t96748 : Value(less(get(t_50307, NM(1991), SITE(63005)), Value(15.0), 1)); }); !truthy(t96749) ? t96749 : Value(!less(call(G.phase_6942, undefined, nullptr, uint32_t(0)), Value(0.0), 1)); }); !truthy(t96750) ? t96750 : Value(!truthy(get(G.tour_7080, NM(2529), SITE(63006)))); }); !truthy(t96753) ? t96753 : Value(less(({ const Value t96751 = G.store4_5146; ({ const Value t96752[] = {TX(5254), Value(0.0)}; invoke(t96751, NM(75), SITE(63007), t96752, uint32_t(2)); }); }), Value(3.0), 0)); }))) {
(void)({ const Value t96754[] = {TX(5255), TX(5255), TX(5255)}; call(G.nudge_6896, undefined, t96754, uint32_t(3)); });
}
(void)({ const Value t96755 = get(G.body2_6737, NM(18), SITE(63008)); ({ const Value t96756[] = {TX(2002), Value(less(get(t_50307, NM(1991), SITE(63009)), Value(4.0), 1))}; invoke(t96755, NM(19), SITE(63010), t96756, uint32_t(2)); }); });
(void)({ const Value t96757 = get(G.body2_6737, NM(18), SITE(63011)); ({ const Value t96758[] = {TX(5256), Value(!!asleep_50311)}; invoke(t96757, NM(19), SITE(63012), t96758, uint32_t(2)); }); });
(void)({ const Value t96759 = get(G.body2_6737, NM(18), SITE(63013)); ({ const Value t96760[] = {TX(5257), Value((!(std::fabs(num(get(t_50307, NM(1991), SITE(63014)))) > 4.0) && !(st6_50308 && less(ph_50309, Value(0.0), 1))))}; invoke(t96759, NM(19), SITE(63015), t96760, uint32_t(2)); }); });
(void)f6852();
(void)f6853();
(void)f6854();
(void)({ const Value t96761 = get(G.body2_6737, NM(18), SITE(63016)); ({ const Value t96762[] = {TX(5258), Value((equal(get(get(G.S43_6763, NM(2537), SITE(63017)), NM(2538), SITE(63018)), Value(0.0)) || ({ double t96767 = ({ Value t96763 = get(t_50307, NM(2000), SITE(63019)); Value t96764 = get(t_50307, NM(2007), SITE(63020)); Jmin(Jmin(num(t96763), num(t96764)), num(get(t_50307, NM(1844), SITE(63021)))); }); (t96767 > (truthy(({ const Value t96765 = get(G.body2_6737, NM(18), SITE(63022)); ({ const Value t96766[] = {TX(5258)}; invoke(t96765, NM(2082), SITE(63023), t96766, uint32_t(1)); }); })) ? 90.0 : 99.0)); })))}; invoke(t96761, NM(19), SITE(63024), t96762, uint32_t(2)); }); });
(void)({ const Value t96768[] = {t_50307}; call(G.bottled_7181, undefined, t96768, uint32_t(1)); });
if ((!G.drove_7043 && less(get(t_50307, NM(1991), SITE(63025)), Value(20.0), 1))) {
{
(void)(G.drove_7043 = true);
Value k_50324 = ({ const Value t96769 = G.store4_5146; ({ const Value t96770[] = {TX(5259), Value(0.0)}; invoke(t96769, NM(75), SITE(63026), t96770, uint32_t(2)); }); });
if (less(k_50324, Value(G.LEARN_7041), 0)) {
(void)({ const Value t96771 = G.store4_5146; ({ const Value t96772[] = {TX(5259), add(k_50324, Value(1.0))}; invoke(t96771, NM(76), SITE(63027), t96772, uint32_t(2)); }); });
}
}
}
Value tips_50314 = get(get(G.S43_6763, NM(2537), SITE(63028)), NM(63), SITE(63029)); Value light5_50315 = get(get(G.S43_6763, NM(2537), SITE(63030)), NM(189), SITE(63031));
if (truthy(({ const Value t96773 = G.cranking_6923; !truthy(t96773) ? t96773 : Value(less(get(t_50307, NM(2532), SITE(63032)), Value(0.0), 1)); }))) {
(void)({ const Value t96774[] = {Value(false)}; call(G.crank7_6924, undefined, t96774, uint32_t(1)); });
}
if (((((((((st6_50308 && equal(ph_50309, Value(0.0))) && less(get(t_50307, NM(2532), SITE(63033)), Value(0.0), 1)) && !equal(get(t_50307, NM(38), SITE(63034)), Value(1.0))) && less(get(t_50307, NM(38), SITE(63035)), Value(0.0), 3)) && !truthy(get(t_50307, NM(2596), SITE(63036)))) && less(get(G.S43_6763, NM(392), SITE(63037)), Value(0.4), 1)) && !truthy(call(G.pro_6848, undefined, nullptr, uint32_t(0)))) && ({ Value t96777 = ({ const Value t96775 = global(NM(218), SITE(63038)); invoke(t96775, NM(219), SITE(63039), nullptr, uint32_t(0)); }); less(t96777, ({ const Value t96776 = get(G.S43_6763, NM(177), SITE(63040)); truthy(t96776) ? t96776 : Value(0.0); }), 1); }))) {
{
(void)({ Value t96780 = G.S43_6763; ({ const Value t96779 = add(({ const Value t96778 = global(NM(218), SITE(63041)); invoke(t96778, NM(219), SITE(63042), nullptr, uint32_t(0)); }), Value(600.0)); set(t96780, NM(177), t96779, SITE(63043)); t96779; }); });
(void)({ const Value t96781 = G.host4_6744; ({ const Value t96782[] = {TX(5200), made(SHAPE(119), {Value((less(get(t_50307, NM(38), SITE(63044)), Value(1.0), 1) ? (-1.0) : 1.0))})}; invoke(t96781, NM(2528), SITE(63045), t96782, uint32_t(2)); }); });
}
}
bool dead2_50316 = less(get(t_50307, NM(2000), SITE(63046)), Value(0.0), 2); bool idle5_50317 = (!less(get(t_50307, NM(2532), SITE(63047)), Value(0.0), 1) && !dead2_50316);
(void)({ const Value t96783 = get(G.body2_6737, NM(18), SITE(63048)); ({ const Value t96784[] = {TX(5260), Value(!!dead2_50316)}; invoke(t96783, NM(19), SITE(63049), t96784, uint32_t(2)); }); });
(void)({ const Value t96785 = get(G.body2_6737, NM(18), SITE(63050)); ({ const Value t96786[] = {TX(5261), Value(!less(get(t_50307, NM(449), SITE(63051)), Value(0.0), 1))}; invoke(t96785, NM(19), SITE(63052), t96786, uint32_t(2)); }); });
(void)({ const Value t96787 = get(G.body2_6737, NM(18), SITE(63053)); ({ const Value t96788[] = {TX(117), Value(((!st6_50308 && less(get(t_50307, NM(2616), SITE(63054)), Value(30.0), 0)) && less(get(t_50307, NM(1991), SITE(63055)), Value(3.0), 0)))}; invoke(t96787, NM(19), SITE(63056), t96788, uint32_t(2)); }); });
(void)({ const Value t96790 = get(({ const Value t96789[] = {TX(5104)}; call(G.__6736, undefined, t96789, uint32_t(1)); }), NM(18), SITE(63057)); ({ const Value t96791[] = {TX(3560), Value(!!(idle5_50317 && !truthy(G.cranking_6923)))}; invoke(t96790, NM(19), SITE(63058), t96791, uint32_t(2)); }); });
if (less(get(t_50307, NM(761), SITE(63059)), Value(0.0), 1)) {
{
double m3_50325 = Jround((Jmin(0.97, num(get(t_50307, NM(761), SITE(63060)))) * 100.0));
if (!equal(Value(m3_50325), get(G.S43_6763, NM(986), SITE(63061)))) {
{
(void)({ const double t96792 = m3_50325; set(G.S43_6763, NM(986), Value(t96792), SITE(63062)); t96792; });
(void)({ Value t96795 = get(({ const Value t96793[] = {TX(5262)}; call(G.__6736, undefined, t96793, uint32_t(1)); }), NM(22), SITE(63063)); ({ const Value t96794 = add(Value(m3_50325), TX(5113)); set(t96795, NM(2081), t96794, SITE(63064)); t96794; }); });
}
}
}
}
if (idle5_50317) {
{
(void)({ Value t96796 = G.slotA_7156; f6900(t96796, (less(get(t_50307, NM(449), SITE(63065)), Value(0.0), 1) ? TX(5263) : TX(5264))); });
(void)({ const bool t96797 = false; set(G.slotA_7156, NM(2601), Value(t96797), SITE(63066)); t96797; });
(void)({ const Value t96798 = get(G.slotA_7156, NM(18), SITE(63067)); ({ const Value t96799[] = {TX(5130), Value(!less(get(t_50307, NM(449), SITE(63068)), Value(0.0), 1))}; invoke(t96798, NM(19), SITE(63069), t96799, uint32_t(2)); }); });
}
} else {
if ((st6_50308 && equal(ph_50309, Value(0.0)))) {
{
(void)f6900(G.slotA_7156, TX(5265));
(void)({ Value t96801 = G.slotA_7156; ({ const bool t96800 = less(get(t_50307, NM(2000), SITE(63070)), Value(0.0), 2); set(t96801, NM(2601), Value(t96800), SITE(63071)); t96800; }); });
(void)({ const Value t96802 = get(G.slotA_7156, NM(18), SITE(63072)); ({ const Value t96803[] = {TX(5130), Value((!!truthy(tips_50314) && equal(({ const Value t96804[] = {t_50307}; call(G.warmth_6806, undefined, t96804, uint32_t(1)); }), Value(0.0))))}; invoke(t96802, NM(19), SITE(63073), t96803, uint32_t(2)); }); });
}
} else {
{
(void)f6900(G.slotA_7156, TX(5266));
(void)({ const bool t96805 = st6_50308; set(G.slotA_7156, NM(2601), Value(t96805), SITE(63074)); t96805; });
(void)({ const Value t96806 = get(G.slotA_7156, NM(18), SITE(63075)); ({ const Value t96807[] = {TX(5130)}; invoke(t96806, NM(2582), SITE(63076), t96807, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t96809 = (!idle5_50317 && !(st6_50308 && equal(ph_50309, Value(0.0)))); !t96809 ? Value(t96809) : ({ const Value t96808[] = {t_50307}; call(G.isHand_6918, undefined, t96808, uint32_t(1)); }); }))) {
{
(void)({ Value t96810 = G.slotA_7156; f6900(t96810, call(G.handName_6861, undefined, nullptr, uint32_t(0))); });
(void)({ const bool t96811 = false; set(G.slotA_7156, NM(2601), Value(t96811), SITE(63077)); t96811; });
}
}
(void)({ Value t96813 = G.slotA_7156; ({ const bool t96812 = (((st6_50308 && less(ph_50309, Value(0.0), 1)) && !idle5_50317) || (!!truthy(get(get(G.S43_6763, NM(1137), SITE(63078)), NM(411), SITE(63079))) && less(get(t_50307, NM(1991), SITE(63080)), Value(4.0), 1))); set(t96813, NM(1158), Value(t96812), SITE(63081)); t96812; }); });
Value am_50318 = call(G.auto2_6938, undefined, nullptr, uint32_t(0)); Value bot_50319 = ({ const bool t96814 = less(get(tn_50310, NM(2289), SITE(63082)), Value(0.0), 1); !t96814 ? Value(t96814) : call(G.nosNow_6829, undefined, nullptr, uint32_t(0)); });
(void)({ Value t96820 = G.up5_7158; ({ const Value t96819 = ({ const Value t96818 = ({ const bool t96817 = !!truthy(get(get(G.S43_6763, NM(1137), SITE(63083)), NM(411), SITE(63084))); t96817 ? Value(t96817) : ({ const Value t96816 = ({ const Value t96815 = am_50318; !truthy(t96815) ? t96815 : Value(less(get(t_50307, NM(38), SITE(63085)), Value(0.0), 1)); }); !truthy(t96816) ? t96816 : Value(!truthy(call(G.live2_6860, undefined, nullptr, uint32_t(0)))); }); }); truthy(t96818) ? t96818 : Value(((idle5_50317 && !truthy(G.cranking_6923)) && !truthy(call(G.live2_6860, undefined, nullptr, uint32_t(0))))); }); set(t96820, NM(1158), t96819, SITE(63086)); t96819; }); });
bool ch2_50320 = (st6_50308 && less(get(get(get(G.S43_6763, NM(1137), SITE(63087)), NM(1556), SITE(63088)), NM(2617), SITE(63089)), Value(0.0), 1));
if (truthy(get(G.pad2_7151, NM(220), SITE(63090)))) {
{
(void)({ const Value t96821[] = {G.slotA_7156, (truthy(call(G.live2_6860, undefined, nullptr, uint32_t(0))) ? ((st6_50308 && equal(ph_50309, Value(0.0))) ? TX(5227) : TX(3365)) : (idle5_50317 ? TX(4878) : ((st6_50308 && equal(ph_50309, Value(0.0))) ? TX(5227) : (st6_50308 ? TX(2) : TX(4878)))))}; call(G.hint2_7153, undefined, t96821, uint32_t(2)); });
(void)({ const Value t96822[] = {G.slotB_7157, (truthy(call(G.live2_6860, undefined, nullptr, uint32_t(0))) ? TX(3002) : (idle5_50317 ? TX(4878) : (truthy(bot_50319) ? TX(5227) : ((ch2_50320 && less(ph_50309, Value(2.0), 3)) ? TX(3365) : TX(3002)))))}; call(G.hint2_7153, undefined, t96822, uint32_t(2)); });
}
}
if (idle5_50317) {
{
(void)({ Value t96823 = G.slotB_7157; f6900(t96823, (less(get(t_50307, NM(2618), SITE(63091)), Value(0.0), 1) ? TX(5267) : (truthy(call(G.easy_6934, undefined, nullptr, uint32_t(0))) ? TX(5268) : TX(5269)))); });
(void)({ const bool t96824 = false; set(G.slotB_7157, NM(2601), Value(t96824), SITE(63092)); t96824; });
(void)({ const Value t96825 = get(G.slotB_7157, NM(18), SITE(63093)); ({ const Value t96826[] = {TX(149)}; invoke(t96825, NM(307), SITE(63094), t96826, uint32_t(1)); }); });
}
} else {
if (truthy(bot_50319)) {
{
(void)({ Value t96827 = G.slotB_7157; f6900(t96827, (less(get(t_50307, NM(908), SITE(63096)), Value(0.0), 1) ? (less(get(t_50307, NM(2289), SITE(63095)), Value(0.1), 1) ? TX(2915) : TX(5270)) : TX(5271))); });
(void)({ const bool t96828 = false; set(G.slotB_7157, NM(2601), Value(t96828), SITE(63097)); t96828; });
(void)({ const Value t96829 = get(G.slotB_7157, NM(18), SITE(63098)); ({ const Value t96830[] = {TX(149), Value(less(get(t_50307, NM(2289), SITE(63099)), Value(0.1), 1))}; invoke(t96829, NM(19), SITE(63100), t96830, uint32_t(2)); }); });
}
} else {
{
(void)({ Value t96832 = G.slotB_7157; f6900(t96832, ((ch2_50320 && less(ph_50309, Value(2.0), 3)) ? (equal(get(t_50307, NM(1929), SITE(63102)), Value(1.0)) ? TX(5272) : (equal(get(t_50307, NM(1929), SITE(63101)), Value(2.0)) ? TX(5273) : TX(5274))) : ({ const Value t96831[] = {t_50307, am_50318}; call(G.lower_7165, undefined, t96831, uint32_t(2)); }))); });
(void)({ const Value t96833 = get(G.slotB_7157, NM(18), SITE(63103)); ({ const Value t96834[] = {TX(149), Value(!!((((!!truthy(tips_50314) && ch2_50320) && equal(ph_50309, Value(3.0))) && equal(get(t_50307, NM(1929), SITE(63104)), Value(0.0))) && ({ Value t96835 = get(t_50307, NM(1991), SITE(63105)); less(t96835, get(get(get(G.S43_6763, NM(1137), SITE(63106)), NM(1556), SITE(63107)), NM(2617), SITE(63108)), 0); })))}; invoke(t96833, NM(19), SITE(63109), t96834, uint32_t(2)); }); });
(void)({ Value t96841 = G.slotB_7157; ({ const Value t96840 = ({ const Value t96839 = ({ const bool t96837 = ((ch2_50320 && less(ph_50309, Value(2.0), 3)) && less(get(t_50307, NM(1929), SITE(63110)), Value(0.0), 1)); t96837 ? Value(t96837) : ({ const Value t96836 = am_50318; !truthy(t96836) ? t96836 : Value(less(get(t_50307, NM(38), SITE(63111)), Value(0.0), 0)); }); }); truthy(t96839) ? t96839 : ({ const Value t96838[] = {t_50307}; call(G.noBack_6932, undefined, t96838, uint32_t(1)); }); }); set(t96841, NM(2601), t96840, SITE(63112)); t96840; }); });
}
}
}
if (truthy(call(G.live2_6860, undefined, nullptr, uint32_t(0)))) {
{
Value k_50326 = ({ const Value t96842[] = {TX(5223)}; call(G.__6736, undefined, t96842, uint32_t(1)); }); bool pw_50327 = less(get(t_50307, NM(449), SITE(63113)), Value(0.0), 1);
(void)f6900(k_50326, (((dead2_50316 && !truthy(get(G.S43_6763, NM(680), SITE(63118)))) && !truthy(get(G.tour_7080, NM(2529), SITE(63119)))) ? ((st6_50308 && less(get(get(G.S43_6763, NM(2537), SITE(63114)), NM(2538), SITE(63115)), Value(2.0), 0)) ? TX(5275) : TX(5276)) : (less(get(t_50307, NM(2618), SITE(63117)), Value(0.0), 1) ? TX(5267) : ((!pw_50327 && !truthy(call(G.easy_6934, undefined, nullptr, uint32_t(0)))) ? TX(5277) : (less(get(t_50307, NM(2532), SITE(63116)), Value(0.0), 1) ? TX(5266) : (truthy(call(G.easy_6934, undefined, nullptr, uint32_t(0))) ? TX(5268) : TX(5269)))))));
(void)({ const Value t96843 = get(k_50326, NM(18), SITE(63120)); ({ const Value t96844[] = {TX(5130), Value((!pw_50327 || !less(get(t_50307, NM(2532), SITE(63121)), Value(0.0), 1)))}; invoke(t96843, NM(19), SITE(63122), t96844, uint32_t(2)); }); });
(void)({ const Value t96845 = get(k_50326, NM(18), SITE(63123)); ({ const Value t96846[] = {TX(149), Value(less(get(t_50307, NM(2618), SITE(63124)), Value(0.0), 1))}; invoke(t96845, NM(19), SITE(63125), t96846, uint32_t(2)); }); });
bool burn2_50328 = ((st6_50308 && equal(ph_50309, Value(0.0))) && !truthy(call(G.weak_6921, undefined, nullptr, uint32_t(0))));
(void)({ Value t96848 = G.slotA_7156; ({ const bool t96847 = (!burn2_50328 && !((ch2_50320 && less(ph_50309, Value(2.0), 3)) && less(ph_50309, Value(4.0), 0))); set(t96848, NM(1158), Value(t96847), SITE(63126)); t96847; }); });
if (burn2_50328) {
{
(void)f6900(G.slotA_7156, TX(5265));
(void)({ Value t96850 = G.slotA_7156; ({ const bool t96849 = less(get(t_50307, NM(2000), SITE(63127)), Value(0.0), 2); set(t96850, NM(2601), Value(t96849), SITE(63128)); t96849; }); });
(void)({ const Value t96851 = get(G.slotA_7156, NM(18), SITE(63129)); ({ const Value t96852[] = {TX(5130), Value((!!truthy(tips_50314) && less(({ const Value t96853[] = {t_50307}; call(G.warmth_6806, undefined, t96853, uint32_t(1)); }), Value(0.0), 0)))}; invoke(t96851, NM(19), SITE(63130), t96852, uint32_t(2)); }); });
(void)({ const Value t96854 = get(G.slotA_7156, NM(18), SITE(63131)); ({ const Value t96855[] = {TX(2612), Value(less(get(t_50307, NM(573), SITE(63132)), Value(0.2), 1))}; invoke(t96854, NM(19), SITE(63133), t96855, uint32_t(2)); }); });
}
} else {
if (!truthy(get(G.slotA_7156, NM(1158), SITE(63134)))) {
{
(void)({ Value t96856 = G.slotA_7156; f6900(t96856, (equal(get(t_50307, NM(1929), SITE(63136)), Value(1.0)) ? TX(5272) : (equal(get(t_50307, NM(1929), SITE(63135)), Value(2.0)) ? TX(5273) : TX(5274)))); });
(void)({ Value t96858 = G.slotA_7156; ({ const bool t96857 = less(get(t_50307, NM(1929), SITE(63137)), Value(0.0), 1); set(t96858, NM(2601), Value(t96857), SITE(63138)); t96857; }); });
(void)({ const Value t96859 = get(G.slotA_7156, NM(18), SITE(63139)); ({ const Value t96860[] = {TX(5130), Value((((!!truthy(tips_50314) && equal(ph_50309, Value(3.0))) && equal(get(t_50307, NM(1929), SITE(63140)), Value(0.0))) && ({ Value t96861 = get(t_50307, NM(1991), SITE(63141)); less(t96861, get(get(get(G.S43_6763, NM(1137), SITE(63142)), NM(1556), SITE(63143)), NM(2617), SITE(63144)), 0); })))}; invoke(t96859, NM(19), SITE(63145), t96860, uint32_t(2)); }); });
}
}
}
(void)({ Value t96864 = ({ const Value t96862[] = {TX(5222)}; call(G.__6736, undefined, t96862, uint32_t(1)); }); ({ const bool t96863 = (!truthy(get(G.slotA_7156, NM(1158), SITE(63146))) || !!truthy(get(get(G.S43_6763, NM(1137), SITE(63147)), NM(411), SITE(63148)))); set(t96864, NM(1158), Value(t96863), SITE(63149)); t96863; }); });
(void)({ Value t96866 = G.slotB_7157; ({ const bool t96865 = !!truthy(get(get(G.S43_6763, NM(1137), SITE(63150)), NM(411), SITE(63151))); set(t96866, NM(1158), Value(t96865), SITE(63152)); t96865; }); });
(void)({ Value t96868 = G.slotB_7157; f6900(t96868, ({ const Value t96867[] = {t_50307, am_50318}; call(G.lower_7165, undefined, t96867, uint32_t(2)); })); });
(void)({ Value t96873 = G.slotB_7157; ({ const Value t96872 = ({ const Value t96871 = ({ const Value t96869 = am_50318; !truthy(t96869) ? t96869 : Value(less(get(t_50307, NM(38), SITE(63153)), Value(0.0), 0)); }); truthy(t96871) ? t96871 : ({ const Value t96870[] = {t_50307}; call(G.noBack_6932, undefined, t96870, uint32_t(1)); }); }); set(t96873, NM(2601), t96872, SITE(63154)); t96872; }); });
(void)({ const Value t96874 = get(G.slotB_7157, NM(18), SITE(63155)); ({ const Value t96875[] = {TX(149)}; invoke(t96874, NM(2582), SITE(63156), t96875, uint32_t(1)); }); });
(void)({ const Value t96877 = get(({ const Value t96876[] = {TX(5104)}; call(G.__6736, undefined, t96876, uint32_t(1)); }), NM(18), SITE(63157)); ({ const Value t96878[] = {TX(3560)}; invoke(t96877, NM(2582), SITE(63158), t96878, uint32_t(1)); }); });
}
} else {
{
(void)({ const bool t96880 = true; set(({ const Value t96879[] = {TX(5222)}; call(G.__6736, undefined, t96879, uint32_t(1)); }), NM(1158), Value(t96880), SITE(63159)); t96880; });
(void)({ const bool t96881 = false; set(G.slotB_7157, NM(1158), Value(t96881), SITE(63160)); t96881; });
}
}
(void)({ Value t96884 = G.up5_7158; ({ const Value t96883 = ({ const Value t96882 = am_50318; !truthy(t96882) ? t96882 : Value(less(get(t_50307, NM(38), SITE(63161)), Value(0.0), 1)); }); set(t96884, NM(2601), t96883, SITE(63162)); t96883; }); });
(void)({ const Value t96885 = get(G.up5_7158, NM(18), SITE(63163)); ({ const Value t96886[] = {TX(5278), Value(!!truthy(({ const Value t96887 = am_50318; !truthy(t96887) ? t96887 : Value(less(get(t_50307, NM(38), SITE(63164)), Value(0.0), 1)); })))}; invoke(t96885, NM(19), SITE(63165), t96886, uint32_t(2)); }); });
(void)({ Value t96890 = ({ const Value t96888[] = {TX(5223)}; call(G.__6736, undefined, t96888, uint32_t(1)); }); ({ const bool t96889 = !truthy(call(G.live2_6860, undefined, nullptr, uint32_t(0))); set(t96890, NM(1158), Value(t96889), SITE(63166)); t96889; }); });
{
Value l_50329 = ({ const Value t96891[] = {TX(5279)}; call(G.__6736, undefined, t96891, uint32_t(1)); });
(void)({ const bool t96892 = ((!equal(get(G.S43_6763, NM(1221), SITE(63167)), TX(3062)) || !!truthy(get(G.S43_6763, NM(680), SITE(63168)))) || less(get(t_50307, NM(1991), SITE(63169)), Value(15.0), 1)); set(l_50329, NM(1158), Value(t96892), SITE(63170)); t96892; });
if (({ Value t96894 = get(get(l_50329, NM(105), SITE(63171)), NM(103), SITE(63172)); !equal(t96894, ({ Value t96893 = G.LANDS6_5546; element(t96893, get(get(G.tour_7080, NM(76), SITE(63173)), NM(104), SITE(63174))); })); })) {
{
(void)({ Value t96897 = get(l_50329, NM(105), SITE(63177)); ({ const Value t96896 = ({ Value t96895 = G.LANDS6_5546; element(t96895, get(get(G.tour_7080, NM(76), SITE(63175)), NM(104), SITE(63176))); }); set(t96897, NM(103), t96896, SITE(63178)); t96896; }); });
(void)({ Value t96901 = get(l_50329, NM(2619), SITE(63182)); ({ const Value t96900 = ({ const Value t96898 = get(get(l_50329, NM(105), SITE(63179)), NM(103), SITE(63180)); ({ const Value t96899[] = {TX(5280), TX(2)}; invoke(t96898, NM(1654), SITE(63181), t96899, uint32_t(2)); }); }); set(t96901, NM(109), t96900, SITE(63183)); t96900; }); });
}
}
}
(void)({ Value t96904 = ({ const Value t96902[] = {TX(5224)}; call(G.__6736, undefined, t96902, uint32_t(1)); }); ({ const bool t96903 = !!truthy(get(get(G.S43_6763, NM(1137), SITE(63184)), NM(411), SITE(63185))); set(t96904, NM(1158), Value(t96903), SITE(63186)); t96903; }); });
(void)({ Value t96906 = ({ const Value t96905[] = {TX(5222)}; call(G.__6736, undefined, t96905, uint32_t(1)); }); f6900(t96906, call(G.handName_6861, undefined, nullptr, uint32_t(0))); });
(void)({ const Value t96908 = get(({ const Value t96907[] = {TX(5222)}; call(G.__6736, undefined, t96907, uint32_t(1)); }), NM(18), SITE(63187)); ({ const Value t96909[] = {TX(2612), Value(!!truthy(G.handOn_6862))}; invoke(t96908, NM(19), SITE(63188), t96909, uint32_t(2)); }); });
(void)({ const Value t96910 = get(G.slotA_7156, NM(18), SITE(63189)); ({ const Value t96911[] = {TX(2612), Value(!!truthy(({ const Value t96916 = ({ const Value t96915 = ({ const Value t96914 = ({ const bool t96912 = !truthy(call(G.live2_6860, undefined, nullptr, uint32_t(0))); !t96912 ? Value(t96912) : G.handOn_6862; }); !truthy(t96914) ? t96914 : ({ const Value t96913[] = {t_50307}; call(G.isHand_6918, undefined, t96913, uint32_t(1)); }); }); !truthy(t96915) ? t96915 : Value(!idle5_50317); }); !truthy(t96916) ? t96916 : Value(!(st6_50308 && equal(ph_50309, Value(0.0)))); })))}; invoke(t96910, NM(19), SITE(63190), t96911, uint32_t(2)); }); });
if (({ Value t96920 = get(get(G.up5_7158, NM(105), SITE(63191)), NM(103), SITE(63192)); !equal(t96920, ({ Value t96919 = get(G.up5_7158, NM(105), SITE(63193)); ({ const Value t96918 = ({ const Value t96917[] = {t_50307, am_50318}; call(G.higher_7166, undefined, t96917, uint32_t(2)); }); set(t96919, NM(103), t96918, SITE(63194)); t96918; }); })); })) {
(void)({ Value t96922 = get(G.up5_7158, NM(2619), SITE(63197)); ({ const Value t96921 = get(get(G.up5_7158, NM(105), SITE(63195)), NM(103), SITE(63196)); set(t96922, NM(109), t96921, SITE(63198)); t96921; }); });
}
(void)({ const Value t96924 = get(({ const Value t96923[] = {TX(5226)}; call(G.__6736, undefined, t96923, uint32_t(1)); }), NM(18), SITE(63199)); ({ const Value t96925[] = {TX(2612), Value(less(get(t_50307, NM(573), SITE(63200)), Value(0.2), 1))}; invoke(t96924, NM(19), SITE(63201), t96925, uint32_t(2)); }); });
if (less(get(tn_50310, NM(2289), SITE(63202)), Value(0.0), 1)) {
{
Value g_50330 = ({ const Value t96926[] = {TX(5281)}; call(G.__6736, undefined, t96926, uint32_t(1)); }); Value s2_50331 = (truthy(({ const Value t96929 = ({ const Value t96928 = ({ const Value t96927 = call(G.live2_6860, undefined, nullptr, uint32_t(0)); !truthy(t96927) ? t96927 : call(G.nosOn_6828, undefined, nullptr, uint32_t(0)); }); !truthy(t96928) ? t96928 : Value(less(get(G.S43_6763, NM(2026), SITE(63205)), Value(0.5), 1)); }); !truthy(t96929) ? t96929 : Value((st6_50308 || less(get(t_50307, NM(908), SITE(63206)), Value(0.0), 1))); })) ? (less(get(t_50307, NM(908), SITE(63204)), Value(0.0), 1) ? (less(get(t_50307, NM(2289), SITE(63203)), Value(0.1), 1) ? TX(2915) : TX(5270)) : TX(5271)) : TX(5282));
if (!equal(get(g_50330, NM(109), SITE(63207)), s2_50331)) {
(void)({ const Value t96930 = s2_50331; set(g_50330, NM(109), t96930, SITE(63208)); t96930; });
}
}
}
(void)({ const Value t96931 = get(G.up5_7158, NM(18), SITE(63209)); ({ const Value t96932[] = {TX(5283), Value((((!!truthy(light5_50315) && less(get(t_50307, NM(2620), SITE(63210)), Value(0.0), 1)) && ({ Value t96934 = get(t_50307, NM(0), SITE(63211)); less(t96934, Value(({ Value t96933 = get(t_50307, NM(2620), SITE(63212)); (num(t96933) - (num(get(t_50307, NM(2005), SITE(63213))) * 0.02)); })), 1); })) && !truthy(get(t_50307, NM(2596), SITE(63214)))))}; invoke(t96931, NM(19), SITE(63215), t96932, uint32_t(2)); }); });
if ((((!st6_50308 && !truthy(get(G.tour_7080, NM(2529), SITE(63216)))) && equal(get(get(G.S43_6763, NM(2537), SITE(63217)), NM(2538), SITE(63218)), Value(0.0))) && ((dead2_50316 || less(get(t_50307, NM(2007), SITE(63219)), Value(0.0), 2)) || less(get(t_50307, NM(2245), SITE(63220)), Value(0.0), 1)))) {
{
if (!truthy(get(G.S43_6763, NM(2621), SITE(63221)))) {
(void)({ Value t96936 = G.S43_6763; ({ const Value t96935 = get(t_50307, NM(174), SITE(63222)); set(t96936, NM(2621), t96935, SITE(63223)); t96935; }); });
} else {
if ((({ double t96938 = ({ Value t96937 = get(t_50307, NM(174), SITE(63224)); (num(t96937) - num(get(G.S43_6763, NM(2621), SITE(63225)))); }); (t96938 > (truthy(get(get(G.S43_6763, NM(233), SITE(63226)), NM(2573), SITE(63227))) ? 14.0 : 4.0)); }) || ({ Value t96939 = get(t_50307, NM(174), SITE(63228)); less(t96939, get(G.S43_6763, NM(2621), SITE(63229)), 0); }))) {
{
(void)({ const double t96940 = 0.0; set(G.S43_6763, NM(2621), Value(t96940), SITE(63230)); t96940; });
(void)f6823();
if (dead2_50316) {
(void)({ const Value t96941 = G.host4_6744; ({ const Value t96942[] = {TX(3502), made(SHAPE(1210), {Value(false)})}; invoke(t96941, NM(2528), SITE(63231), t96942, uint32_t(2)); }); });
}
}
}
}
}
} else {
(void)({ const double t96943 = 0.0; set(G.S43_6763, NM(2621), Value(t96943), SITE(63232)); t96943; });
}
Value fixIt_50321 = (truthy(get(G.tour_7080, NM(2529), SITE(63237))) ? TX(2) : (equal(get(get(G.S43_6763, NM(2537), SITE(63235)), NM(2538), SITE(63236)), Value(0.0)) ? TX(5284) : ((equal(get(get(G.S43_6763, NM(2537), SITE(63233)), NM(2538), SITE(63234)), Value(1.0)) && st6_50308) ? TX(5285) : TX(5286))));
if (st6_50308) {
{
if (less(get(t_50307, NM(2000), SITE(63238)), Value(0.0), 2)) {
(void)({ const Value t96944[] = {add(TX(5287), fixIt_50321), TX(3030)}; call(G.say4_8458, undefined, t96944, uint32_t(2)); });
} else {
if (less(get(t_50307, NM(2007), SITE(63239)), Value(0.0), 2)) {
(void)({ const Value t96945[] = {add(TX(5288), fixIt_50321), TX(3030)}; call(G.say4_8458, undefined, t96945, uint32_t(2)); });
} else {
if (truthy(({ const Value t96946 = G.evening2_6999; ({ const Value t96947[] = {t_50307}; invoke(t96946, NM(1634), SITE(63240), t96947, uint32_t(1)); }); }))) {
(void)({ Arr* t96948 = array(1); spread(t96948, ({ const Value t96949 = G.evening2_6999; ({ const Value t96950[] = {t_50307}; invoke(t96949, NM(1634), SITE(63241), t96950, uint32_t(1)); }); })); const Value t96948r = call(G.say4_8458, undefined, t96948->a, uint32_t(t96948->n)); keep(t96948); t96948r; });
} else {
if (((equal(ph_50309, Value(0.0)) && ({ Value t96951 = get(t_50307, NM(2622), SITE(63242)); less(t96951, Value(G.ASTRAY_4547), 1); })) && less(get(t_50307, NM(1991), SITE(63243)), Value(1.0), 0))) {
{
(void)({ const Value t96952 = G.host4_6744; ({ const Value t96953[] = {TX(5101)}; invoke(t96952, NM(2528), SITE(63244), t96953, uint32_t(1)); }); });
(void)({ const Value t96954[] = {TX(5289), TX(2), Value(3000.0)}; call(G.say4_8458, undefined, t96954, uint32_t(3)); });
}
} else {
if (truthy(({ const Value t96957 = ({ const bool t96955 = (((equal(ph_50309, Value(0.0)) && !idle5_50317) && !equal(get(t_50307, NM(38), SITE(63245)), Value(1.0))) && !truthy(get(t_50307, NM(2596), SITE(63246)))); !t96955 ? Value(t96955) : call(G.pro_6848, undefined, nullptr, uint32_t(0)); }); !truthy(t96957) ? t96957 : Value(!truthy(get(({ const Value t96956[] = {get(t_50307, NM(2622), SITE(63247))}; call(G.beams2_4548, undefined, t96956, uint32_t(1)); }), NM(159), SITE(63248)))); }))) {
(void)({ const Value t96958[] = {glue({TX(5290), (truthy(get(({ const Value t96959[] = {get(t_50307, NM(2622), SITE(63249))}; call(G.beams2_4548, undefined, t96959, uint32_t(1)); }), NM(1613), SITE(63250))) ? TX(2) : TX(5291))}), TX(2)}; call(G.say4_8458, undefined, t96958, uint32_t(2)); });
} else {
if ((equal(ph_50309, Value(0.0)) && idle5_50317)) {
(void)({ const Value t96960[] = {({ const Value t96961[] = {t_50307}; call(G.wake5_7173, undefined, t96961, uint32_t(1)); }), (less(get(t_50307, NM(2618), SITE(63251)), Value(0.0), 1) ? TX(3061) : TX(2))}; call(G.say4_8458, undefined, t96960, uint32_t(2)); });
} else {
if ((idle5_50317 && less(ph_50309, Value(4.0), 0))) {
(void)({ const Value t96962[] = {(less(get(t_50307, NM(2585), SITE(63252)), Value(0.0), 2) ? TX(5292) : TX(5293)), TX(3030)}; call(G.say4_8458, undefined, t96962, uint32_t(2)); });
} else {
if ((((((equal(ph_50309, Value(0.0)) && equal(get(t_50307, NM(38), SITE(63253)), Value(0.0))) && !truthy(get(t_50307, NM(2596), SITE(63254)))) && less(get(t_50307, NM(573), SITE(63255)), Value(0.1), 0)) && (std::fabs(num(get(t_50307, NM(1991), SITE(63256)))) < 1.0)) && !truthy(get(({ const Value t96963[] = {get(t_50307, NM(2622), SITE(63257))}; call(G.beams2_4548, undefined, t96963, uint32_t(1)); }), NM(159), SITE(63258))))) {
(void)({ const Value t96964[] = {glue({TX(5294), (truthy(call(G.auto2_6938, undefined, nullptr, uint32_t(0))) ? TX(5295) : TX(5296)), (truthy(get(({ const Value t96965[] = {get(t_50307, NM(2622), SITE(63259))}; call(G.beams2_4548, undefined, t96965, uint32_t(1)); }), NM(1613), SITE(63260))) ? TX(2) : TX(5297))}), TX(2)}; call(G.say4_8458, undefined, t96964, uint32_t(2)); });
} else {
if (truthy(({ const bool t96967 = (equal(ph_50309, Value(0.0)) && less(get(t_50307, NM(573), SITE(63261)), Value(0.1), 0)); !t96967 ? Value(t96967) : ({ const Value t96966[] = {get(t_50307, NM(2622), SITE(63262)), get(get(G.S43_6763, NM(2537), SITE(63263)), NM(1574), SITE(63264))}; call(G.word3_4549, undefined, t96966, uint32_t(2)); }); }))) {
(void)({ Arr* t96968 = array(1); spread(t96968, ({ const Value t96969[] = {get(t_50307, NM(2622), SITE(63265)), get(get(G.S43_6763, NM(2537), SITE(63266)), NM(1574), SITE(63267)), get(G.S43_6763, NM(1904), SITE(63268)), Value(equal(call(G.boxNow_6846, undefined, nullptr, uint32_t(0)), Value(2.0)))}; call(G.word3_4549, undefined, t96969, uint32_t(4)); })); const Value t96968r = call(G.say4_8458, undefined, t96968->a, uint32_t(t96968->n)); keep(t96968); t96968r; });
} else {
if (!truthy(tips_50314)) {
(void)({ const Value t96970[] = {(equal(ph_50309, Value(0.0)) ? glue({TX(5298), ({ const Value t96971 = G.U_21; ({ const Value t96972[] = {TX(5299), get(t_50307, NM(2623), SITE(63269))}; invoke(t96971, NM(103), SITE(63270), t96972, uint32_t(2)); }); })}) : ((equal(ph_50309, Value(3.0)) && less(get(t_50307, NM(1191), SITE(63271)), Value(0.8), 0)) ? TX(5300) : TX(2))), (equal(ph_50309, Value(3.0)) ? TX(5301) : TX(2))}; call(G.say4_8458, undefined, t96970, uint32_t(2)); });
} else {
if (truthy(({ const Value t96976 = ({ const Value t96975 = ({ const bool t96974 = equal(ph_50309, Value(0.0)); !t96974 ? Value(t96974) : get(({ const Value t96973[] = {get(t_50307, NM(2622), SITE(63272))}; call(G.beams2_4548, undefined, t96973, uint32_t(1)); }), NM(1613), SITE(63273)); }); !truthy(t96975) ? t96975 : Value((std::fabs(num(get(t_50307, NM(1991), SITE(63274)))) > 0.25)); }); !truthy(t96976) ? t96976 : Value(!less(get(G.S43_6763, NM(392), SITE(63275)), Value(0.4), 1)); }))) {
(void)({ const Value t96977[] = {TX(5302), TX(5301)}; call(G.say4_8458, undefined, t96977, uint32_t(2)); });
} else {
if (truthy(({ const bool t96979 = equal(ph_50309, Value(0.0)); !t96979 ? Value(t96979) : ({ const Value t96978[] = {t_50307}; call(G.lightly_7178, undefined, t96978, uint32_t(1)); }); }))) {
(void)({ const Value t96980[] = {TX(5303), TX(5301)}; call(G.say4_8458, undefined, t96980, uint32_t(2)); });
} else {
if (truthy(({ const Value t96986 = ({ const Value t96985 = ({ const bool t96984 = equal(ph_50309, Value(0.0)); !t96984 ? Value(t96984) : ({ Value t96982; t96982 = ({ const Value t96983 = get(G.venue_7081, NM(234), SITE(63276)); if (t96983.none()) goto L96981; get(t96983, NM(1132), SITE(63277)); }); L96981: t96982; }); }); !truthy(t96985) ? t96985 : Value(less(get(t_50307, NM(1911), SITE(63278)), Value((-1.0)), 1)); }); !truthy(t96986) ? t96986 : Value(less(get(t_50307, NM(1991), SITE(63279)), Value(1.0), 0)); }))) {
(void)({ const Value t96987[] = {TX(5304), TX(5301)}; call(G.say4_8458, undefined, t96987, uint32_t(2)); });
} else {
if (equal(ph_50309, Value(0.0))) {
{
Value w_50333 = ({ const Value t96988[] = {t_50307}; call(G.warmth_6806, undefined, t96988, uint32_t(1)); }); Value T6_50334 = glue({TX(5298), ({ const Value t96989 = G.U_21; ({ const Value t96990[] = {TX(5299), get(t_50307, NM(2623), SITE(63280))}; invoke(t96989, NM(103), SITE(63281), t96990, uint32_t(2)); }); })});
(void)({ const Value t96991[] = {(truthy(({ const bool t96995 = less(w_50333, Value(0.0), 0); !t96995 ? Value(t96995) : call(G.weak_6921, undefined, nullptr, uint32_t(0)); })) ? glue({T6_50334, TX(5305)}) : (less(w_50333, Value(0.0), 0) ? glue({T6_50334, TX(5306), ({ const Value t96992 = G.U_21; ({ const Value t96993[] = {TX(5299), Value(std::ceil(num(({ const Value t96994 = get(t_50307, NM(2624), SITE(63282)); !t96994.none() ? t96994 : Value(78.0); }))))}; invoke(t96992, NM(103), SITE(63283), t96993, uint32_t(2)); }); }), TX(5307)}) : (less(w_50333, Value(0.0), 1) ? glue({T6_50334, TX(5308)}) : glue({T6_50334, TX(5309)})))), (truthy(w_50333) ? TX(2) : TX(3061))}; call(G.say4_8458, undefined, t96991, uint32_t(2)); });
}
} else {
if (truthy(({ const bool t96998 = equal(ph_50309, Value(1.0)); !t96998 ? Value(t96998) : ({ const Value t96996 = G.runs4_7088; ({ const Value t96997[] = {t_50307}; invoke(t96996, NM(1634), SITE(63284), t96997, uint32_t(1)); }); }); }))) {
(void)({ const Value t96999[] = {({ const Value t97000 = G.runs4_7088; ({ const Value t97001[] = {t_50307}; invoke(t97000, NM(1634), SITE(63285), t97001, uint32_t(1)); }); }), TX(5301)}; call(G.say4_8458, undefined, t96999, uint32_t(2)); });
} else {
if ((equal(ph_50309, Value(1.0)) && less(get(t_50307, NM(97), SITE(63286)), Value(0.8), 1))) {
(void)({ const Value t97002[] = {((equal(get(t_50307, NM(38), SITE(63288)), Value(0.0)) && !truthy(get(t_50307, NM(2596), SITE(63289)))) ? TX(5310) : (less(get(G.S43_6763, NM(392), SITE(63287)), Value(0.05), 1) ? TX(5311) : TX(5312))), TX(5301)}; call(G.say4_8458, undefined, t97002, uint32_t(2)); });
} else {
if (equal(ph_50309, Value(1.0))) {
(void)({ const Value t97003[] = {(truthy(get(G.S43_6763, NM(1894), SITE(63290))) ? TX(5313) : TX(5314))}; call(G.say4_8458, undefined, t97003, uint32_t(1)); });
} else {
if (equal(ph_50309, Value(2.0))) {
(void)({ const Value t97004[] = {((equal(get(t_50307, NM(38), SITE(63291)), Value(0.0)) && !truthy(get(t_50307, NM(2596), SITE(63292)))) ? TX(5310) : (truthy(({ const Value t97005[] = {t_50307}; call(G.topped_7177, undefined, t97005, uint32_t(1)); })) ? call(G.upWord_7174, undefined, nullptr, uint32_t(0)) : TX(2))), (truthy(({ const Value t97006[] = {t_50307}; call(G.topped_7177, undefined, t97006, uint32_t(1)); })) ? TX(5301) : TX(2))}; call(G.say4_8458, undefined, t97004, uint32_t(2)); });
} else {
if (equal(ph_50309, Value(3.0))) {
(void)({ const Value t97007[] = {((ch2_50320 && equal(get(t_50307, NM(1929), SITE(63306)), Value(0.0))) ? (({ Value t97010 = get(t_50307, NM(1991), SITE(63298)); less(t97010, get(get(get(G.S43_6763, NM(1137), SITE(63299)), NM(1556), SITE(63300)), NM(2617), SITE(63301)), 1); }) ? glue({TX(5315), ({ const Value t97008 = G.U_21; ({ const Value t97009[] = {get(get(get(G.S43_6763, NM(1137), SITE(63293)), NM(1556), SITE(63294)), NM(2617), SITE(63295))}; invoke(t97008, NM(296), SITE(63296), t97009, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(63297)), TX(5316)}) : TX(5317)) : (less(get(t_50307, NM(2245), SITE(63305)), Value(0.0), 1) ? TX(5318) : ((less(get(t_50307, NM(1184), SITE(63303)), Value(0.4), 1) && !truthy(get(t_50307, NM(1799), SITE(63304)))) ? TX(5319) : (less(get(t_50307, NM(1191), SITE(63302)), Value(0.8), 0) ? TX(5300) : TX(2))))), ((less(get(t_50307, NM(1184), SITE(63307)), Value(0.4), 1) || less(get(t_50307, NM(1191), SITE(63308)), Value(0.8), 0)) ? TX(5301) : TX(2))}; call(G.say4_8458, undefined, t97007, uint32_t(2)); });
} else {
if (less(ph_50309, Value(4.0), 3)) {
(void)({ const Value t97011[] = {TX(2)}; call(G.say4_8458, undefined, t97011, uint32_t(1)); });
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
if ((equal(ph_50309, Value(0.0)) && !idle5_50317)) {
(void)({ const Value t97012 = G.pa_6745; ({ const Value t97013[] = {TX(499), TX(5320), TX(3335), (less(get(t_50307, NM(2533), SITE(63309)), Value(45.0), 0) ? TX(5321) : TX(5322))}; invoke(t97012, NM(2024), SITE(63310), t97013, uint32_t(4)); }); });
}
if ((((equal(ph_50309, Value(2.0)) && !truthy(get(get(G.S43_6763, NM(2236), SITE(63311)), NM(442), SITE(63312)))) && less(get(t_50307, NM(1911), SITE(63313)), Value(1.0), 1)) && less(get(t_50307, NM(1911), SITE(63314)), Value(25.0), 0))) {
{
if (less(get(t_50307, NM(2207), SITE(63315)), Value(0.6), 1)) {
{
(void)({ const double t97014 = 1.0; set(get(G.S43_6763, NM(2236), SITE(63316)), NM(442), Value(t97014), SITE(63317)); t97014; });
(void)({ const Value t97015 = G.pa_6745; ({ const Value t97016[] = {Value(0.0), TX(5323)}; invoke(t97015, NM(1173), SITE(63318), t97016, uint32_t(2)); }); });
}
} else {
if ((({ Value t97017 = get(t_50307, NM(0), SITE(63319)); less(t97017, Value((num(get(get(G.S43_6763, NM(1137), SITE(63320)), NM(2024), SITE(63321))) * 1.25)), 0); }) && less(get(t_50307, NM(803), SITE(63322)), Value(0.5), 1))) {
{
(void)({ const double t97018 = 1.0; set(get(G.S43_6763, NM(2236), SITE(63323)), NM(442), Value(t97018), SITE(63324)); t97018; });
(void)({ const Value t97019 = G.pa_6745; ({ const Value t97020[] = {Value(0.0), TX(5324)}; invoke(t97019, NM(1173), SITE(63325), t97020, uint32_t(2)); }); });
}
}
}
}
}
if ((((equal(ph_50309, Value(0.0)) && !idle5_50317) && !truthy(get(get(G.S43_6763, NM(2236), SITE(63326)), NM(710), SITE(63327)))) && ({ Value t97021 = get(t_50307, NM(2585), SITE(63328)); less(t97021, call(G.lasts2_6773, undefined, nullptr, uint32_t(0)), 0); }))) {
{
(void)({ const double t97022 = 1.0; set(get(G.S43_6763, NM(2236), SITE(63329)), NM(710), Value(t97022), SITE(63330)); t97022; });
(void)({ const Value t97023[] = {glue({TX(5325), ({ const Value t97024 = G.U_21; ({ const Value t97025[] = {TX(5326), get(t_50307, NM(2585), SITE(63331)), Value(1.0)}; invoke(t97024, NM(103), SITE(63332), t97025, uint32_t(3)); }); })}), TX(5301), Value(4000.0)}; call(G.say4_8458, undefined, t97023, uint32_t(3)); });
}
}
if ((((((equal(ph_50309, Value(0.0)) && !idle5_50317) && !truthy(get(get(G.S43_6763, NM(2236), SITE(63333)), NM(1613), SITE(63334)))) && less(get(G.S43_6763, NM(392), SITE(63335)), Value(0.3), 1)) && less(get(t_50307, NM(1911), SITE(63336)), Value((-3.0)), 1)) && less(get(t_50307, NM(1991), SITE(63337)), Value(0.3), 1))) {
{
(void)({ const double t97026 = 1.0; set(get(G.S43_6763, NM(2236), SITE(63338)), NM(1613), Value(t97026), SITE(63339)); t97026; });
(void)({ const Value t97027 = G.pa_6745; ({ const Value t97028[] = {Value(0.0), TX(5327)}; invoke(t97027, NM(1173), SITE(63340), t97028, uint32_t(2)); }); });
}
}
(void)({ const Value t97029[] = {t_50307}; call(G.rein_6819, undefined, t97029, uint32_t(1)); });
(void)({ const Value t97030[] = {t_50307}; call(G.reach8_6931, undefined, t97030, uint32_t(1)); });
if (less(ph_50309, Value(1.0), 3)) {
(void)f6901(t_50307);
} else {
{
(void)({ Value t97033 = get(G.HUD_71, NM(617), SITE(63343)); ({ const Value t97032 = ({ const Value t97031 = TX(2); set(get(G.HUD_71, NM(617), SITE(63341)), NM(359), t97031, SITE(63342)); t97031; }); set(t97033, NM(502), t97032, SITE(63344)); t97032; }); });
(void)({ const Value t97034[] = {call(G.rivalData_6796, undefined, nullptr, uint32_t(0))}; call(G.beside7_7163, undefined, t97034, uint32_t(1)); });
}
}
bool over25_50332 = (((less(ph_50309, Value(1.0), 3) && less(ph_50309, Value(4.0), 0)) && less(get(t_50307, NM(1991), SITE(63345)), Value(1.0), 0)) && ((dead2_50316 || less(get(t_50307, NM(2007), SITE(63346)), Value(0.0), 2)) || less(get(t_50307, NM(2585), SITE(63347)), Value(0.0), 2)));
if (((equal(ph_50309, Value(3.0)) && !truthy(get(get(G.S43_6763, NM(2236), SITE(63348)), NM(2625), SITE(63349)))) && !truthy(get(get(G.S43_6763, NM(617), SITE(63350)), NM(610), SITE(63351))))) {
{
double left_50335 = ({ Value t97036 = ({ Value t97035 = get(get(get(G.S43_6763, NM(1137), SITE(63352)), NM(1556), SITE(63353)), NM(1852), SITE(63354)); add(t97035, get(get(get(G.S43_6763, NM(1137), SITE(63355)), NM(1556), SITE(63356)), NM(2023), SITE(63357))); }); (num(t97036) - num(get(t_50307, NM(1911), SITE(63358)))); }); double v_50336 = (num(get(t_50307, NM(1991), SITE(63359))) / 3.6);
if ((((((v_50336 * v_50336) / 2.0) / Jmax(1.0, left_50335)) > ((less(get(get(get(G.S43_6763, NM(1137), SITE(63360)), NM(1556), SITE(63361)), NM(2626), SITE(63362)), Value(1.0), 0) && !equal(get(t_50307, NM(1929), SITE(63363)), Value(1.0))) ? 9.0 : 7.2)) && less(get(t_50307, NM(1991), SITE(63364)), Value(60.0), 1))) {
{
(void)({ const double t97037 = 1.0; set(get(G.S43_6763, NM(2236), SITE(63365)), NM(2625), Value(t97037), SITE(63366)); t97037; });
(void)({ const Value t97038 = G.pa_6745; ({ const Value t97039[] = {Value(0.0), TX(4394)}; invoke(t97038, NM(1173), SITE(63367), t97039, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t97041 = ({ const bool t97040 = equal(ph_50309, Value(2.0)); !t97040 ? Value(t97040) : get(G.S43_6763, NM(2551), SITE(63368)); }); !truthy(t97041) ? t97041 : Value(!looseEqual(get(get(G.S43_6763, NM(617), SITE(63369)), NM(359), SITE(63370)), null)); }))) {
{
double q2_50337 = ({ Value t97042 = get(t_50307, NM(1911), SITE(63371)); (num(t97042) / num(get(get(get(G.S43_6763, NM(1137), SITE(63372)), NM(1556), SITE(63373)), NM(1852), SITE(63374)))); });
Value d0_50338 = get(get(G.S43_6763, NM(617), SITE(63375)), NM(359), SITE(63376)); double side8_50339 = ((std::fabs(num(d0_50338)) < 0.04) ? 0.0 : (less(d0_50338, Value(0.0), 0) ? 1.0 : (-1.0)));
if (truthy(({ const double t97043 = side8_50339; !truthy(t97043) ? Value(t97043) : Value(less(get(t_50307, NM(1911), SITE(63377)), Value(40.0), 1)); }))) {
{
if (truthy(({ const Value t97044 = get(get(G.S43_6763, NM(2236), SITE(63378)), NM(271), SITE(63379)); !truthy(t97044) ? t97044 : Value(!equal(get(get(G.S43_6763, NM(2236), SITE(63380)), NM(271), SITE(63381)), Value(side8_50339))); }))) {
(void)({ const Value t97045 = G.pa_6745; ({ const Value t97046[] = {Value(0.0), ((side8_50339 > 0.0) ? TX(5328) : TX(3305))}; invoke(t97045, NM(1173), SITE(63382), t97046, uint32_t(2)); }); });
}
(void)({ const double t97047 = side8_50339; set(get(G.S43_6763, NM(2236), SITE(63383)), NM(271), Value(t97047), SITE(63384)); t97047; });
}
}
if (((q2_50337 > 0.8) && !truthy(get(get(G.S43_6763, NM(2236), SITE(63385)), NM(34), SITE(63386))))) {
{
(void)({ const double t97048 = 1.0; set(get(G.S43_6763, NM(2236), SITE(63387)), NM(34), Value(t97048), SITE(63388)); t97048; });
(void)({ const Value t97049 = G.pa_6745; ({ const Value t97050[] = {Value(0.0), TX(5329)}; invoke(t97049, NM(1173), SITE(63389), t97050, uint32_t(2)); }); });
}
}
if (((q2_50337 > 0.5) && !truthy(get(get(G.S43_6763, NM(2236), SITE(63390)), NM(295), SITE(63391))))) {
{
(void)({ const double t97051 = 1.0; set(get(G.S43_6763, NM(2236), SITE(63392)), NM(295), Value(t97051), SITE(63393)); t97051; });
Value d_50340 = get(get(G.S43_6763, NM(617), SITE(63394)), NM(359), SITE(63395));
(void)({ const Value t97052 = G.pa_6745; ({ const Value t97053[] = {Value(0.0), ((std::fabs(num(d_50340)) < 0.08) ? TX(5330) : (less(d_50340, Value(0.0), 0) ? TX(2903) : TX(2906)))}; invoke(t97052, NM(1173), SITE(63396), t97053, uint32_t(2)); }); });
}
}
}
}
if (((less(ph_50309, Value(4.0), 3) || over25_50332) && !truthy(get(get(G.S43_6763, NM(617), SITE(63397)), NM(610), SITE(63398))))) {
{
(void)({ const Value t97055 = get(G.S43_6763, NM(617), SITE(63401)); Value t97054 = get(t97055, NM(1069), SITE(63399)); if (!truthy(t97054)) { t97054 = ({ const Value t97056 = global(NM(218), SITE(63402)); invoke(t97056, NM(219), SITE(63403), nullptr, uint32_t(0)); }); set(t97055, NM(1069), t97054, SITE(63400)); } t97054; });
double w_50341 = ({ Value t97058 = ({ const Value t97057 = global(NM(218), SITE(63404)); invoke(t97057, NM(219), SITE(63405), nullptr, uint32_t(0)); }); (num(t97058) - num(get(get(G.S43_6763, NM(617), SITE(63406)), NM(1069), SITE(63407)))); });
if ((w_50341 > (over25_50332 ? 3000.0 : 850.0))) {
(void)f6838(t_50307);
}
}
}
if (truthy(({ const Value t97063 = ({ const Value t97060 = get(get(G.S43_6763, NM(617), SITE(63408)), NM(610), SITE(63409)); !truthy(t97060) ? t97060 : Value(({ Value t97059 = get(get(G.S43_6763, NM(617), SITE(63410)), NM(1820), SITE(63411)); equal(t97059, ({ 0.0; undefined; })); })); }); !truthy(t97063) ? t97063 : Value((({ Value t97062 = ({ const Value t97061 = global(NM(218), SITE(63412)); invoke(t97061, NM(219), SITE(63413), nullptr, uint32_t(0)); }); (num(t97062) - num(get(get(G.S43_6763, NM(617), SITE(63414)), NM(1069), SITE(63415)))); }) > 1700.0)); }))) {
{
if (truthy(({ const bool t97066 = !truthy(get(get(G.strip5_6755, NM(2202), SITE(63416)), NM(2627), SITE(63417))); t97066 ? Value(t97066) : ({ const Value t97064 = get(G.body2_6737, NM(18), SITE(63418)); ({ const Value t97065[] = {TX(2903)}; invoke(t97064, NM(2082), SITE(63419), t97065, uint32_t(1)); }); }); }))) {
(void)f6837(true, undefined);
} else {
if (truthy(({ const bool t97070 = (({ Value t97068 = ({ const Value t97067 = global(NM(218), SITE(63420)); invoke(t97067, NM(219), SITE(63421), nullptr, uint32_t(0)); }); (num(t97068) - num(get(get(G.S43_6763, NM(617), SITE(63422)), NM(1069), SITE(63423)))); }) > 3500.0); !t97070 ? Value(t97070) : get(({ const Value t97069[] = {TX(5066)}; call(G.__6736, undefined, t97069, uint32_t(1)); }), NM(1158), SITE(63424)); }))) {
(void)({ const bool t97072 = false; set(({ const Value t97071[] = {TX(5066)}; call(G.__6736, undefined, t97071, uint32_t(1)); }), NM(1158), Value(t97072), SITE(63425)); t97072; });
}
}
}
}
}
} else {
(void)f6902(t_50307);
}
{
bool o_50342 = (equal(get(G.S43_6763, NM(1221), SITE(63426)), TX(3062)) && !!truthy(get(G.tour_7080, NM(143), SITE(63427))));
if (!(o_50342 == G.shut2_6778)) {
{
(void)(G.shut2_6778 = o_50342);
(void)({ const Value t97073 = get(G.body2_6737, NM(18), SITE(63428)); ({ const Value t97074[] = {TX(501), Value(!!o_50342)}; invoke(t97073, NM(19), SITE(63429), t97074, uint32_t(2)); }); });
if (!o_50342) {
{
(void)call(G.pedals_6818, undefined, nullptr, uint32_t(0));
if (truthy(G.inD_7084)) {
(void)({ const Value t97075 = G.host4_6744; ({ const Value t97076[] = {TX(5200), made(SHAPE(119), {Value(1.0)})}; invoke(t97075, NM(2528), SITE(63430), t97076, uint32_t(2)); }); });
}
(void)(G.inD_7084 = Value(false));
}
}
}
}
if (truthy(({ const Value t97079 = ({ const bool t97077 = equal(get(G.S43_6763, NM(1221), SITE(63431)), TX(3062)); !t97077 ? Value(t97077) : get(G.tour_7080, NM(500), SITE(63432)); }); !truthy(t97079) ? t97079 : Value(({ Value t97078 = G.parkedIn_6880; !equal(t97078, get(G.tour_7080, NM(500), SITE(63433))); })); }))) {
{
bool first4_50343 = !truthy(G.parkedIn_6880);
(void)(G.parkedIn_6880 = get(G.tour_7080, NM(500), SITE(63434)));
(void)({ const Value t97080[] = {Value(!first4_50343)}; call(G.parkIt_6881, undefined, t97080, uint32_t(1)); });
}
}
if (!o_50342) {
(void)({ const Value t97081[] = {t_50307}; call(G.unpark_6883, undefined, t97081, uint32_t(1)); });
}
}
(void)({ const Value t97082[] = {({ const Value t97083 = global(NM(218), SITE(63435)); invoke(t97083, NM(219), SITE(63436), nullptr, uint32_t(0)); })}; call(G.parks_6879, undefined, t97082, uint32_t(1)); });
Value place9_50322 = ({ const bool t97085 = equal(get(G.S43_6763, NM(1221), SITE(63437)), TX(3062)); !t97085 ? Value(t97085) : ({ const Value t97084 = get(G.tour_7080, NM(143), SITE(63438)); truthy(t97084) ? t97084 : get(G.tour_7080, NM(2587), SITE(63439)); }); }); Value tw_50323 = (truthy(({ const bool t97089 = equal(get(G.S43_6763, NM(1221), SITE(63441)), TX(3062)); !t97089 ? Value(t97089) : ({ const Value t97088 = place9_50322; truthy(t97088) ? t97088 : Value(((!idle5_50317 && !dead2_50316) && less(get(t_50307, NM(2007), SITE(63442)), Value(0.0), 1))); }); })) ? ({ const Value t97086 = G.tour_7080; ({ const Value t97087[] = {t_50307}; invoke(t97086, NM(1634), SITE(63440), t97087, uint32_t(1)); }); }) : null);
if (equal(get(G.S43_6763, NM(1221), SITE(63443)), TX(3062))) {
{
Value fs_50344 = get(get(G.tour_7080, NM(710), SITE(63444)), NM(777), SITE(63445)); bool rs_50345 = ((equal(({ Value t97091; t97091 = ({ const Value t97092 = get(get(G.tour_7080, NM(710), SITE(63446)), NM(779), SITE(63447)); if (t97092.none()) goto L97090; get(t97092, NM(83), SITE(63448)); }); L97090: t97091; }), TX(55)) && !equal(fs_50344, TX(305))) && less(get(t_50307, NM(2585), SITE(63449)), Value(0.0), 1)); Value w_50346 = (truthy(get(G.tour_7080, NM(143), SITE(63451))) ? TX(5331) : (truthy(get(G.tour_7080, NM(2587), SITE(63450))) ? TX(3962) : (rs_50345 ? TX(5332) : TX(5198)))); Value f3_50347 = ({ const Value t97093[] = {TX(5197)}; call(G.__6736, undefined, t97093, uint32_t(1)); });
(void)f61(f3_50347, w_50346, undefined);
Value on14_50348 = ({ const bool t97094 = (!!truthy(get(G.tour_7080, NM(1098), SITE(63452))) && !truthy(get(get(G.tour_7080, NM(1098), SITE(63453)), NM(664), SITE(63454)))); !t97094 ? Value(t97094) : get(get(G.tour_7080, NM(1098), SITE(63455)), NM(639), SITE(63456)); });
if (!equal(({ const Value t97095 = get(f3_50347, NM(18), SITE(63457)); ({ const Value t97096[] = {TX(5333)}; invoke(t97095, NM(2082), SITE(63458), t97096, uint32_t(1)); }); }), on14_50348)) {
{
(void)({ const Value t97097 = get(f3_50347, NM(18), SITE(63459)); ({ const Value t97098[] = {TX(5333), Value(!!truthy(on14_50348))}; invoke(t97097, NM(19), SITE(63460), t97098, uint32_t(2)); }); });
(void)({ const Value t97099 = f3_50347; ({ const Value t97100[] = {TX(5170), on14_50348}; invoke(t97099, NM(106), SITE(63461), t97100, uint32_t(2)); }); });
}
}
(void)({ const Value t97101 = get(f3_50347, NM(18), SITE(63462)); ({ const Value t97102[] = {TX(5130), ({ const Value t97106 = ({ const Value t97105 = ({ const Value t97103 = listed({TX(265), TX(40), TX(650), TX(63), TX(3024), TX(1103), TX(55)}); ({ const Value t97104[] = {fs_50344}; invoke(t97103, NM(443), SITE(63463), t97104, uint32_t(1)); }); }); truthy(t97105) ? t97105 : Value(!!truthy(get(G.tour_7080, NM(143), SITE(63464)))); }); truthy(t97106) ? t97106 : Value(less(get(t_50307, NM(2585), SITE(63465)), Value(0.0), 2)); })}; invoke(t97101, NM(19), SITE(63466), t97102, uint32_t(2)); }); });
}
}
if ((equal(get(G.S43_6763, NM(1221), SITE(63467)), TX(3062)) && !G.shut2_6778)) {
(void)({ const Value t97107[] = {t_50307}; call(G.lockWords_6805, undefined, t97107, uint32_t(1)); });
}
if ((((((equal(get(G.S43_6763, NM(1221), SITE(63468)), TX(3062)) && !idle5_50317) && !dead2_50316) && less(get(t_50307, NM(38), SITE(63469)), Value(0.0), 3)) && less(get(t_50307, NM(1519), SITE(63470)), Value((-1.0)), 0)) && !G.shut2_6778)) {
(void)({ const Value t97108[] = {TX(5334), TX(5301)}; call(G.say4_8458, undefined, t97108, uint32_t(2)); });
} else {
if (truthy(({ const Value t97110 = ({ const Value t97109[] = {t_50307}; call(G.pressed_7169, undefined, t97109, uint32_t(1)); }); !truthy(t97110) ? t97110 : Value(!truthy(call(G.early2_7106, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t97111[] = {TX(5335)}; call(G.say4_8458, undefined, t97111, uint32_t(1)); });
} else {
if (truthy(({ const Value t97113 = ({ const Value t97112[] = {t_50307}; call(G.idleRev_7170, undefined, t97112, uint32_t(1)); }); !truthy(t97113) ? t97113 : Value(!truthy(call(G.early2_7106, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t97114[] = {(truthy(call(G.auto2_6938, undefined, nullptr, uint32_t(0))) ? TX(5336) : TX(5337)), TX(5301)}; call(G.say4_8458, undefined, t97114, uint32_t(2)); });
} else {
if (truthy(({ const bool t97116 = ((equal(get(G.S43_6763, NM(1221), SITE(63471)), TX(3062)) && !idle5_50317) && !dead2_50316); !t97116 ? Value(t97116) : ({ const Value t97115[] = {t_50307}; call(G.topped_7177, undefined, t97115, uint32_t(1)); }); }))) {
(void)({ const Value t97117[] = {call(G.upWord_7174, undefined, nullptr, uint32_t(0)), TX(5301)}; call(G.say4_8458, undefined, t97117, uint32_t(2)); });
} else {
if (truthy(({ const Value t97119 = ({ const bool t97118 = equal(get(G.S43_6763, NM(1221), SITE(63472)), TX(3062)); !t97118 ? Value(t97118) : get(G.tour_7080, NM(2529), SITE(63473)); }); !truthy(t97119) ? t97119 : Value(!idle5_50317); }))) {
(void)({ Arr* t97120 = array(1); spread(t97120, ({ const Value t97123 = ({ const Value t97121[] = {get(G.tour_7080, NM(2529), SITE(63474)), ({ const Value t97122 = call(G.mine6_7107, undefined, nullptr, uint32_t(0)); !truthy(t97122) ? t97122 : Value(!less(get(t_50307, NM(38), SITE(63475)), Value(0.0), 1)); }), Value(!truthy(call(G.mine6_7107, undefined, nullptr, uint32_t(0))))}; call(G.steady_5455, undefined, t97121, uint32_t(3)); }); truthy(t97123) ? t97123 : listed({TX(2), TX(2)}); })); const Value t97120r = call(G.say4_8458, undefined, t97120->a, uint32_t(t97120->n)); keep(t97120); t97120r; });
} else {
if (truthy(tw_50323)) {
(void)({ const Value t97124[] = {element(tw_50323, 0.0), element(tw_50323, 1.0)}; call(G.say4_8458, undefined, t97124, uint32_t(2)); });
} else {
if (truthy(({ const Value t97132 = ({ const Value t97131 = ({ const Value t97130 = ({ const Value t97129 = ({ const Value t97128 = ({ const Value t97127 = ({ const Value t97126 = ({ const bool t97125 = st6_50308; !t97125 ? Value(t97125) : G.handOn_6862; }); !truthy(t97126) ? t97126 : Value(!G.pulled_6867); }); !truthy(t97127) ? t97127 : Value(!idle5_50317); }); !truthy(t97128) ? t97128 : Value(!dead2_50316); }); !truthy(t97129) ? t97129 : Value(less(get(G.S43_6763, NM(2026), SITE(63476)), Value(0.2), 1)); }); !truthy(t97130) ? t97130 : Value(!equal(get(t_50307, NM(38), SITE(63477)), Value(0.0))); }); !truthy(t97131) ? t97131 : Value(less(get(t_50307, NM(1991), SITE(63478)), Value(2.0), 0)); }); !truthy(t97132) ? t97132 : Value(!less(get(t_50307, NM(573), SITE(63479)), Value(0.2), 1)); }))) {
(void)({ const Value t97133[] = {glue({call(G.handName_6861, undefined, nullptr, uint32_t(0)), TX(5338)}), TX(5301)}; call(G.say4_8458, undefined, t97133, uint32_t(2)); });
} else {
if (!st6_50308) {
(void)({ const Value t97134[] = {(equal(get(G.host4_6744, NM(2345), SITE(63499)), TX(5348)) ? TX(5339) : (less(get(t_50307, NM(2000), SITE(63498)), Value(0.0), 2) ? add(TX(5340), fixIt_50321) : (less(get(t_50307, NM(2007), SITE(63497)), Value(0.0), 2) ? add(TX(5341), fixIt_50321) : (truthy(get(get(G.S43_6763, NM(1137), SITE(63495)), NM(411), SITE(63496))) ? TX(2) : (idle5_50317 ? ({ const Value t97135[] = {t_50307}; call(G.wake5_7173, undefined, t97135, uint32_t(1)); }) : (truthy(({ const Value t97151 = ({ const Value t97149 = ({ const Value t97148 = G.handOn_6862; !truthy(t97148) ? t97148 : Value(((equal(get(G.S43_6763, NM(1221), SITE(63492)), TX(3062)) && G.handSelf_6865) || !G.pulled_6867)); }); !truthy(t97149) ? t97149 : Value(less(get(t_50307, NM(1991), SITE(63493)), Value(1.0), 0)); }); !truthy(t97151) ? t97151 : ({ const bool t97150 = (!truthy(call(G.easy_6934, undefined, nullptr, uint32_t(0))) || !equal(get(t_50307, NM(38), SITE(63494)), Value(0.0))); t97150 ? Value(t97150) : call(G.auto2_6938, undefined, nullptr, uint32_t(0)); }); })) ? (truthy(call(G.easy_6934, undefined, nullptr, uint32_t(0))) ? glue({call(G.handName_6861, undefined, nullptr, uint32_t(0)), TX(5342)}) : (truthy(get(G.S43_6763, NM(1904), SITE(63480))) ? TX(5343) : glue({call(G.handName_6861, undefined, nullptr, uint32_t(0)), TX(5344)}))) : (truthy(({ const Value t97147 = ({ const Value t97145 = tips_50314; !truthy(t97145) ? t97145 : Value(less(get(t_50307, NM(2533), SITE(63489)), Value(45.0), 0)); }); !truthy(t97147) ? t97147 : Value(({ Value t97146 = get(t_50307, NM(0), SITE(63490)); less(t97146, Value((num(get(t_50307, NM(2005), SITE(63491))) * 0.6)), 1); })); })) ? TX(5345) : (truthy(({ const Value t97144 = ({ const Value t97143 = ({ const Value t97142 = ({ const Value t97141 = tips_50314; !truthy(t97141) ? t97141 : Value(equal(get(t_50307, NM(38), SITE(63486)), Value(0.0))); }); !truthy(t97142) ? t97142 : get(t_50307, NM(2532), SITE(63487)); }); !truthy(t97143) ? t97143 : Value(!equal(call(G.boxNow_6846, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t97144) ? t97144 : Value(less(get(t_50307, NM(1991), SITE(63488)), Value(2.0), 0)); })) ? TX(5346) : (truthy(({ const Value t97140 = ({ const Value t97139 = ({ const Value t97138 = ({ const Value t97137 = ({ const Value t97136 = tips_50314; !truthy(t97136) ? t97136 : Value(equal(get(t_50307, NM(38), SITE(63481)), Value(0.0))); }); !truthy(t97137) ? t97137 : get(t_50307, NM(2532), SITE(63482)); }); !truthy(t97138) ? t97138 : Value(less(get(t_50307, NM(1991), SITE(63483)), Value(2.0), 0)); }); !truthy(t97139) ? t97139 : Value(equal(get(G.S43_6763, NM(1221), SITE(63484)), TX(2385))); }); !truthy(t97140) ? t97140 : Value(!truthy(get(G.S43_6763, NM(2534), SITE(63485)))); })) ? TX(5347) : TX(2)))))))))), ((less(get(t_50307, NM(2000), SITE(63500)), Value(0.0), 2) || less(get(t_50307, NM(2007), SITE(63501)), Value(0.0), 2)) ? TX(3030) : TX(2))}; call(G.say4_8458, undefined, t97134, uint32_t(2)); });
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
// reach 27
Value w6941(const Call& c) { Globals& G = *now_; (void)c;      
return G.reach_228;
}
// there 676
Value w7012(const Call& c) { (void)c;      
return Value(!equal(get(get(get(global(NM(5), SITE(64624)), NM(6), SITE(64625)), NM(105), SITE(64626)), NM(603), SITE(64627)), TX(2385)));
}
// function 1473
Value w7150(const Call& c) { Globals& G = *now_; (void)c;   const Value shiftAt_51191 = c.fn->held_()[0]; const Value red_51198 = c.fn->held_()[1]; const Value ratios_51190 = c.fn->held_()[2]; const Value x_51193 = c.fn->held_()[3]; Box* from4_51204 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double vmax_51200 = num(c.fn->held_()[5]); const Value w_51194 = c.fn->held_()[6]; const Value h4_51195 = c.fn->held_()[7]; const double foot8_51197 = num(c.fn->held_()[8]);  Value k_51210 = c[0]; Value g_51211 = c[1]; 
Value r12_51212 = ({ const Value t99525 = element(shiftAt_51191, g_51211); !t99525.none() ? t99525 : red_51198; }); double r0_51213 = (truthy(g_51211) ? ({ double t99527 = (num(({ const Value t99526 = element(shiftAt_51191, (num(g_51211) - 1.0)); !t99526.none() ? t99526 : red_51198; })) * num(k_51210)); (t99527 / num(element(ratios_51190, (num(g_51211) - 1.0)))); }) : 0.0); Value a2_51214 = listed({Value(f7148(f7147(Value(r0_51213), k_51210), vmax_51200, w_51194)), Value(f7149(Value(r0_51213), h4_51195, foot8_51197, red_51198))}); Value b_51215 = listed({Value(f7148(f7147(r12_51212, k_51210), vmax_51200, w_51194)), Value(f7149(r12_51212, h4_51195, foot8_51197, red_51198))});
(void)({ const Value t99528 = get(G.C_30, NM(211), SITE(65770)); set(x_51193, NM(289), t99528, SITE(65771)); t99528; });
(void)({ const double t99529 = 1.8; set(x_51193, NM(290), Value(t99529), SITE(65772)); t99529; });
(void)({ const Value t99530 = x_51193; invoke(t99530, NM(119), SITE(65773), nullptr, uint32_t(0)); });
if (truthy(g_51211)) {
{
(void)({ const Value t99531 = x_51193; ({ const Value t99532[] = {Value(f7148(num(from4_51204->v), vmax_51200, w_51194)), Value(f7149(({ const Value t99533 = element(shiftAt_51191, (num(g_51211) - 1.0)); !t99533.none() ? t99533 : red_51198; }), h4_51195, foot8_51197, red_51198))}; invoke(t99531, NM(326), SITE(65774), t99532, uint32_t(2)); }); });
(void)({ const Value t99534 = x_51193; ({ Arr* t99535 = array(1); spread(t99535, a2_51214); const Value t99535r = invoke(t99534, NM(276), SITE(65775), t99535->a, uint32_t(t99535->n)); keep(t99535); t99535r; }); });
}
} else {
(void)({ const Value t99536 = x_51193; ({ Arr* t99537 = array(1); spread(t99537, a2_51214); const Value t99537r = invoke(t99536, NM(326), SITE(65776), t99537->a, uint32_t(t99537->n)); keep(t99537); t99537r; }); });
}
(void)({ const Value t99538 = x_51193; ({ Arr* t99539 = array(1); spread(t99539, b_51215); const Value t99539r = invoke(t99538, NM(276), SITE(65777), t99539->a, uint32_t(t99539->n)); keep(t99539); t99539r; }); });
(void)({ const Value t99540 = x_51193; invoke(t99540, NM(291), SITE(65778), nullptr, uint32_t(0)); });
(void)(from4_51204->v = Value(f7147(r12_51212, k_51210)));
(void)({ const Value t99541[] = {x_51193, Value(toStr(add(g_51211, Value(1.0)))), Value(((num(({ Value t99542 = element(a2_51214, 0.0); add(t99542, element(b_51215, 0.0)); })) / 2.0) + 6.0)), Value(((num(({ Value t99543 = element(a2_51214, 1.0); add(t99543, element(b_51215, 1.0)); })) / 2.0) + 12.0)), Value(13.0), get(G.C_30, NM(39), SITE(65779)), TX(13), Value(600.0)}; call(G.label_60, undefined, t99541, uint32_t(8)); });
return undefined;
}
// Q6 1968
Value f7197(double m3_51515, Value f3_51516, Value clk2_51216, Value clamp64_51218, Value p_51508, Value R6_51513) { 
Value w_51517 = ({ const Value t100267[] = {Value(((m3_51515 - 34.0) + (68.0 * num(({ const Value t100268[] = {f3_51516}; call(clamp64_51218, undefined, t100268, uint32_t(1)); })))))}; call(clk2_51216, undefined, t100267, uint32_t(1)); });
(void)({ const Value t100269 = p_51508; ({ const Value t100270[] = {R6_51513, Value(2.2), Value(((-108.0) + (std::cos(num(w_51517)) * 27.0))), Value(((-38.0) + (std::sin(num(w_51517)) * 27.0))), Value(((-108.0) + (std::cos(num(w_51517)) * 36.0))), Value(((-38.0) + (std::sin(num(w_51517)) * 36.0)))}; invoke(t100269, NM(49), SITE(66210), t100270, uint32_t(6)); }); });
return undefined;
}
// max 2511
Value w7235(const Call& c) { (void)c;      
return Value(8000.0);
}
// function 3401
Value w7315(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52369 = c.fn->held_()[0]; const Value clk2_51216 = c.fn->held_()[1]; const Value clamp64_51218 = c.fn->held_()[2]; const Value N8_52374 = c.fn->held_()[3]; const Value hub2_52375 = c.fn->held_()[4];  Value f3_52376 = c[0]; Value i_52377 = c[1]; 
const Value t102416 = listOf(element(get(self, NM(1253), SITE(67457)), i_52377)); Value X_52378 = element(t102416, 0.0); Value y_52379 = element(t102416, 1.0);
(void)({ const Value t102417 = p_52369; ({ const Value t102418[] = {X_52378, add(y_52379, Value(5.0)), ({ const Value t102419[] = {Value(((-52.0) + (104.0 * num(({ const Value t102420[] = {f3_52376, Value((-0.02)), Value(1.02)}; call(clamp64_51218, undefined, t102420, uint32_t(3)); })))))}; call(clk2_51216, undefined, t102419, uint32_t(1)); }), TX(5566), Value(20.0), Value(2.4), N8_52374, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t102417, NM(1512), SITE(67458), t102418, uint32_t(9)); }); });
(void)({ const Value t102421 = p_52369; ({ const Value t102422[] = {X_52378, add(y_52379, Value(5.0)), Value(4.0), hub2_52375}; invoke(t102421, NM(349), SITE(67459), t102422, uint32_t(4)); }); });
return undefined;
}
// back 5031
Value w7443(const Call& c) { Globals& G = *now_; (void)c;     Value p_53115 = c[0]; Value S44_53116 = c[1]; 
(void)({ const Value t103803 = p_53115; ({ const Value t103804[] = {Value(0.0), Value(0.0), Value(100.0), TX(6165)}; invoke(t103803, NM(349), SITE(68362), t103804, uint32_t(4)); }); });
(void)({ const Value t103805 = p_53115; ({ const Value t103806[] = {Value(0.0), Value(0.0), Value(98.0), TX(376), TX(2927)}; invoke(t103805, NM(914), SITE(68363), t103806, uint32_t(5)); }); });
(void)({ const Value t103807 = p_53115; ({ const Value t103808[] = {S44_53116, get(S44_53116, NM(24), SITE(68364)), get(S44_53116, NM(130), SITE(68365)), Value(93.0), Value(5.0), TX(317)}; invoke(t103807, NM(1112), SITE(68366), t103808, uint32_t(6)); }); });
(void)({ const Value t103809 = p_53115; ({ const Value t103810[] = {S44_53116, Value(95.0), made(SHAPE(1033), {listed({TX(441), TX(6166), TX(6167)})})}; invoke(t103809, NM(2733), SITE(68367), t103810, uint32_t(3)); }); });
(void)({ const Value t103811 = p_53115; ({ const Value t103812[] = {S44_53116, Value(71.0), Value(13.0), TX(441), made(SHAPE(1296), {G.DIN_167, TX(317)})}; invoke(t103811, NM(2734), SITE(68368), t103812, uint32_t(5)); }); });
(void)({ const Value t103813 = p_53115; ({ const Value t103814[] = {add(TX(5796), get(S44_53116, NM(2735), SITE(68369))), Value(0.0), Value((-36.0)), Value(8.0), TX(6168)}; invoke(t103813, NM(440), SITE(68370), t103814, uint32_t(5)); }); });
return undefined;
}
// max 5246
Value w7462(const Call& c) { (void)c;     Value r4_53199 = c[0]; Value lim9_53200 = c[1]; 
return Value((std::ceil(((num(r4_53199) * Jmax(1.05, (num(lim9_53200) * 1.04))) / 2000.0)) * 2000.0));
}
// back 5383
Value w7472(const Call& c) { Globals& G = *now_; (void)c;     Value p_53260 = c[0]; Value S44_53261 = c[1]; Value D11_53262 = c[2]; 
Value x_53263 = get(p_53260, NM(7), SITE(68714));
(void)({ const Value t104355 = p_53260; ({ const Value t104356[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(12.0), TX(1913), TX(5848), Value(1.4)}; invoke(t104355, NM(476), SITE(68715), t104356, uint32_t(8)); }); });
(void)({ const Value t104357 = p_53260; ({ const Value t104358[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), TX(677)}; invoke(t104357, NM(2742), SITE(68716), t104358, uint32_t(5)); }); });
for (Walk t104359(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t104359.next();) { const Value t104360 = listOf(t104359.now()); Value a2_53264 = element(t104360, 0.0); Value b_53265 = element(t104360, 1.0);
(void)({ const Value t104361 = p_53260; ({ const Value t104362[] = {a2_53264, b_53265, Value(4.6), Value((num(a2_53264) * num(b_53265)))}; invoke(t104361, NM(2744), SITE(68717), t104362, uint32_t(4)); }); });
}
for (Walk t104363(listed({listed({Value((-101.0)), Value((-48.0)), TX(6287), Value(1.0)}), listed({Value((-101.0)), Value(24.0), TX(5487), Value(1.0)}), listed({Value(101.0), Value((-48.0)), ({ const Value t104365[] = {D11_53262}; call(G.two_160, undefined, t104365, uint32_t(1)); }), Value(0.0)}), listed({Value(101.0), Value(24.0), TX(5495), Value(0.0)})})); t104363.next();) { const Value t104364 = listOf(t104363.now()); Value px3_53266 = element(t104364, 0.0); Value py2_53267 = element(t104364, 1.0); Value name_53268 = element(t104364, 2.0); Value yel_53269 = element(t104364, 3.0);
{
(void)({ const Value t104366 = p_53260; ({ const Value t104367[] = {px3_53266, py2_53267, Value(26.0), TX(5726)}; invoke(t104366, NM(349), SITE(68718), t104367, uint32_t(4)); }); });
(void)({ const Value t104368 = p_53260; ({ const Value t104369[] = {px3_53266, py2_53267, Value(25.4), Value(1.4), TX(6288)}; invoke(t104368, NM(48), SITE(68719), t104369, uint32_t(5)); }); });
(void)({ const Value t104370 = p_53260; ({ const Value t104371[] = {px3_53266, py2_53267, Value(23.4), TX(6289)}; invoke(t104370, NM(349), SITE(68720), t104371, uint32_t(4)); }); });
if (truthy(yel_53269)) {
{
(void)({ const Value t104372 = TX(6290); set(x_53263, NM(27), t104372, SITE(68721)); t104372; });
(void)({ const Value t104373 = x_53263; invoke(t104373, NM(119), SITE(68722), nullptr, uint32_t(0)); });
(void)({ const Value t104374 = x_53263; ({ const Value t104375[] = {px3_53266, py2_53267, Value(23.4), ({ const Value t104376[] = {Value(118.0)}; call(G.clk_137, undefined, t104376, uint32_t(1)); }), ({ const Value t104377[] = {Value(242.0)}; call(G.clk_137, undefined, t104377, uint32_t(1)); })}; invoke(t104374, NM(275), SITE(68723), t104375, uint32_t(5)); }); });
(void)({ const Value t104378 = x_53263; invoke(t104378, NM(204), SITE(68724), nullptr, uint32_t(0)); });
}
}
{ double i_53270 = 0.0;
for (; (i_53270 <= 6.0); (i_53270 = (i_53270 + 1.0))) {
{
Value a2_53271 = ({ const Value t104380[] = {Value(((-116.0) + (i_53270 * 38.7)))}; call(G.clk_137, undefined, t104380, uint32_t(1)); }); double c2_53272 = std::cos(num(a2_53271)); double s2_53273 = std::sin(num(a2_53271));
(void)({ const Value t104381 = p_53260; ({ const Value t104382[] = {TX(5546), Value((truthy(Jmod(i_53270, 2.0)) ? 1.2 : 2.2)), add(px3_53266, Value((c2_53272 * 22.0))), add(py2_53267, Value((s2_53273 * 22.0))), add(px3_53266, Value((c2_53272 * 16.5))), add(py2_53267, Value((s2_53273 * 16.5)))}; invoke(t104381, NM(49), SITE(68725), t104382, uint32_t(6)); }); });
}
} }
(void)({ const Value t104383 = p_53260; ({ const Value t104384[] = {name_53268, px3_53266, add(py2_53267, Value(15.5)), Value(7.0), (truthy(yel_53269) ? TX(990) : TX(6291)), made(SHAPE(1350), {Value(5.4), Value(600.0), Value(27.0)})}; invoke(t104383, NM(440), SITE(68726), t104384, uint32_t(6)); }); });
}
}
(void)({ const Value t104385 = p_53260; ({ const Value t104386[] = {Value(0.0), Value((-8.0)), Value(86.0), TX(4852)}; invoke(t104385, NM(349), SITE(68727), t104386, uint32_t(4)); }); });
(void)({ const Value t104387 = p_53260; ({ const Value t104388[] = {Value(0.0), Value((-8.0)), Value(85.0), Value(1.6), TX(6292)}; invoke(t104387, NM(48), SITE(68728), t104388, uint32_t(5)); }); });
(void)({ const Value t104389 = p_53260; ({ const Value t104390[] = {Value(0.0), Value((-8.0)), Value(81.0), TX(6293), TX(6294)}; invoke(t104389, NM(914), SITE(68729), t104390, uint32_t(5)); }); });
(void)({ const Value t104391 = p_53260; ({ const Value t104392[] = {S44_53261, Value(78.0), made(SHAPE(1295), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(3.4), Value(1.8), Value(1.1)}), listed({TX(5681), TX(5681), TX(6295)}), TX(6296)})}; invoke(t104391, NM(2733), SITE(68730), t104392, uint32_t(3)); }); });
(void)({ const Value t104393 = p_53260; ({ const Value t104394[] = {S44_53261, get(S44_53261, NM(24), SITE(68731)), get(S44_53261, NM(130), SITE(68732)), Value(79.4), Value(3.4), TX(6296)}; invoke(t104393, NM(1112), SITE(68733), t104394, uint32_t(6)); }); });
(void)({ const Value t104395 = p_53260; ({ const Value t104396[] = {S44_53261, Value(56.0), Value(14.5), TX(5681), made(SHAPE(1296), {G.WERKS_165, TX(6296)})}; invoke(t104395, NM(2734), SITE(68734), t104396, uint32_t(5)); }); });
(void)({ const Value t104397 = p_53260; ({ const Value t104398[] = {add(add(TX(5534), get(S44_53261, NM(2735), SITE(68735))), TX(6297)), Value(0.0), Value(21.0), Value(7.6), TX(5902), made(SHAPE(1343), {TX(5979), Value(700.0), Value(60.0)})}; invoke(t104397, NM(39), SITE(68736), t104398, uint32_t(6)); }); });
(void)({ const Value t104399 = p_53260; ({ const Value t104400[] = {Value((-43.0)), Value(74.0), Value(86.0), Value(21.0), Value(3.0), TX(6298), TX(6299), Value(1.4)}; invoke(t104399, NM(154), SITE(68737), t104400, uint32_t(8)); }); });
return undefined;
}
// back 5764
Value w7495(const Call& c) { Globals& G = *now_; (void)c;     Value p_53401 = c[0]; Value S44_53402 = c[1]; 
double q2_53403 = 97.0; double c2_53404 = 44.0; Value O2_53405 = listed({Value((-c2_53404)), Value((-q2_53403)), Value(c2_53404), Value((-q2_53403)), Value(q2_53403), Value((-c2_53404)), Value(q2_53403), Value(c2_53404), Value(c2_53404), Value(q2_53403), Value((-c2_53404)), Value(q2_53403), Value((-q2_53403)), Value(c2_53404), Value((-q2_53403)), Value((-c2_53404))});
(void)({ const Value t104975 = p_53401; ({ const Value t104976[] = {O2_53405, Value(7.0), TX(5824), TX(6029), Value(1.4)}; invoke(t104975, NM(581), SITE(69094), t104976, uint32_t(5)); }); });
(void)({ const Value t104977 = p_53401; ({ const Value t104978[] = {Value((-97.0)), Value((-97.0)), Value(194.0), Value(194.0), TX(6399)}; invoke(t104977, NM(2742), SITE(69095), t104978, uint32_t(5)); }); });
for (Walk t104979(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t104979.next();) { const Value t104980 = listOf(t104979.now()); Value a2_53406 = element(t104980, 0.0); Value b_53407 = element(t104980, 1.0);
{
(void)({ const Value t104981 = p_53401; ({ const Value t104982[] = {Value((num(a2_53406) * 68.0)), Value((num(b_53407) * 68.0)), Value(8.6), TX(6336)}; invoke(t104981, NM(349), SITE(69096), t104982, uint32_t(4)); }); });
(void)({ const Value t104983 = p_53401; ({ const Value t104984[] = {Value((num(a2_53406) * 68.0)), Value((num(b_53407) * 68.0)), Value(6.4), Value(((num(a2_53406) * num(b_53407)) * 0.8))}; invoke(t104983, NM(2744), SITE(69097), t104984, uint32_t(4)); }); });
}
}
(void)({ const Value t104985 = p_53401; ({ const Value t104986[] = {Value(0.0), Value(0.0), Value(87.0), TX(5516)}; invoke(t104985, NM(349), SITE(69098), t104986, uint32_t(4)); }); });
(void)({ const Value t104987 = p_53401; ({ const Value t104988[] = {Value(0.0), Value(0.0), Value(86.0), Value(1.6), TX(5771)}; invoke(t104987, NM(48), SITE(69099), t104988, uint32_t(5)); }); });
(void)({ const Value t104989 = p_53401; ({ const Value t104990[] = {Value(0.0), Value(0.0), Value(83.0), TX(6400), TX(6401)}; invoke(t104989, NM(914), SITE(69100), t104990, uint32_t(5)); }); });
(void)({ const Value t104991 = p_53401; ({ const Value t104992[] = {S44_53402, Value(77.0), made(SHAPE(1355), {Value(5.0), Value(5.0), listed({Value(13.0), Value(0.0), Value(8.0)}), listed({Value(4.0), Value(0.0), Value(1.6)}), listed({TX(6402), Value(0.0), TX(6403)})})}; invoke(t104991, NM(2733), SITE(69101), t104992, uint32_t(3)); }); });
(void)({ const Value t104993 = p_53401; ({ const Value t104994[] = {S44_53402, Value(50.0), Value(18.0), TX(6402), made(SHAPE(1311), {G.AIR2_171})}; invoke(t104993, NM(2734), SITE(69102), t104994, uint32_t(5)); }); });
(void)({ const Value t104995 = p_53401; ({ const Value t104996[] = {TX(6404), Value((-4.0)), Value(27.0), Value(10.5), TX(6402), made(SHAPE(1343), {TX(5979), Value(700.0), Value(44.0)})}; invoke(t104995, NM(39), SITE(69103), t104996, uint32_t(6)); }); });
(void)({ const Value t104997 = p_53401; ({ const Value t104998[] = {(equal(get(S44_53402, NM(2735), SITE(69104)), Value(100.0)) ? TX(6405) : TX(6406)), Value((-5.0)), Value(38.5), Value(6.4), TX(6403), made(SHAPE(1362), {TX(5979), Value(700.0), Value(6.0), Value(34.0)})}; invoke(t104997, NM(440), SITE(69105), t104998, uint32_t(6)); }); });
(void)({ const Value t104999 = p_53401; ({ const Value t105000[] = {Value((-29.0)), Value(50.0), Value(58.0), Value(25.0), Value(2.0), TX(4856), TX(6407)}; invoke(t104999, NM(476), SITE(69106), t105000, uint32_t(7)); }); });
return undefined;
}
// function 6462
Value w7561(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53721 = c.fn->held_()[0]; const Value S44_53722 = c.fn->held_()[1];  Value i_53727 = c[0]; Value f3_53728 = c[1]; 
(void)({ const Value t105980 = self; ({ const Value t105981[] = {p_53721, Value((-1.0)), f3_53728, (({ double t105982 = (num(f3_53728) * num(get(S44_53722, NM(130), SITE(69736)))); less(Value(t105982), get(S44_53722, NM(24), SITE(69737)), 3); }) ? TX(6583) : TX(6584))}; invoke(t105980, NM(1726), SITE(69738), t105981, uint32_t(4)); }); });
return undefined;
}
// norm 7993
Value w7716(const Call& c) { Globals& G = *now_; (void)c;     Value i_54481 = c[0]; 
Value P15_54482 = element(G.PANELS_224, i_54481);
if (!truthy(P15_54482)) {
return Value(array());
}
const Value t107750 = P15_54482; needObject(t107750); Value list5_54483 = get(t107750, NM(100), SITE(71328)); Value look7_54484 = restOf(t107750, {NM(100)});
return ({ const Value t107751 = list5_54483; ({ const Value t107752[] = {Value(function(w7717, "", 1, {look7_54484}, 2))}; invoke(t107751, NM(16), SITE(71329), t107752, uint32_t(1)); }); });
}
// function 8247
Value w7763(const Call& c) { (void)c;     Value c2_54643 = c[0]; 
return Value(((!truthy(get(c2_54643, NM(150), SITE(71740))) && less(get(c2_54643, NM(61), SITE(71741)), Value(2.6), 1)) && !equal(get(c2_54643, NM(152), SITE(71742)), TX(5441))));
}
// step 8942
Value w7854(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55019 = c[0]; Value dt_55020 = c[1]; 
if (truthy(({ Value t109197; t109197 = ({ const Value t109198 = q2_55019; if (t109198.none()) goto L109196; get(t109198, NM(2854), SITE(72764)); }); L109196: t109197; }))) {
(void)({ const Value t109199 = self; ({ const Value t109200[] = {get(q2_55019, NM(2854), SITE(72765))}; invoke(t109199, NM(1173), SITE(72766), t109200, uint32_t(1)); }); });
}
if (less(get(self, NM(12), SITE(72767)), Value(0.0), 1)) {
{
(void)({ const Value t109201 = self; const Value t109203 = get(t109201, NM(12), SITE(72768)); const double t109204 = (num(t109203) - num(dt_55020)); set(t109201, NM(12), Value(t109204), SITE(72769)); t109204; });
if (truthy(({ Value t109206; t109206 = ({ const Value t109207 = q2_55019; if (t109207.none()) goto L109205; get(t109207, NM(798), SITE(72770)); }); L109205: t109206; }))) {
(void)({ const double t109208 = 0.0; set(self, NM(12), Value(t109208), SITE(72771)); t109208; });
} else {
return made(SHAPE(1406), {Value(true), Value(0.0), get(self, NM(2854), SITE(72772)), Value(true), Value(false)});
}
}
}
if (truthy(({ const Value t109210 = ({ const bool t109209 = !truthy(q2_55019); t109209 ? Value(t109209) : get(q2_55019, NM(220), SITE(72773)); }); truthy(t109210) ? t109210 : Value(!truthy(get(q2_55019, NM(798), SITE(72774)))); }))) {
{
if (truthy(({ const Value t109211 = get(self, NM(174), SITE(72775)); truthy(t109211) ? t109211 : get(self, NM(152), SITE(72776)); }))) {
(void)({ const Value t109212 = self; invoke(t109212, NM(442), SITE(72777), nullptr, uint32_t(0)); });
}
return made(SHAPE(1406), {Value(false), Value((truthy(({ Value t109214; t109214 = ({ const Value t109215 = q2_55019; if (t109215.none()) goto L109213; get(t109215, NM(220), SITE(72778)); }); L109213: t109214; })) ? 1.0 : 0.0)), TX(2), Value(false), Value(false)});
}
}
(void)({ const Value t109216 = self; const Value t109218 = get(t109216, NM(174), SITE(72779)); const Value t109219 = add(t109218, dt_55020); set(t109216, NM(174), t109219, SITE(72780)); t109219; });
Value l_55021 = get(q2_55019, NM(798), SITE(72781)); double k_55022 = ({ Value t109224 = ({ const Value t109220 = l_55021; ({ const Value t109221[] = {Value(function(w7855, "", 2, {}, 2)), Value(0.0)}; invoke(t109220, NM(132), SITE(72782), t109221, uint32_t(2)); }); }); (num(t109224) / num(({ const Value t109222 = l_55021; ({ const Value t109223[] = {Value(function(w7856, "", 2, {}, 2)), Value(0.0)}; invoke(t109222, NM(132), SITE(72783), t109223, uint32_t(2)); }); }))); });
if (less(Value(k_55022), add(get(self, NM(152), SITE(72784)), Value(0.0001)), 1)) {
{
(void)({ const double t109225 = Jmin(1.0, k_55022); set(self, NM(152), Value(t109225), SITE(72785)); t109225; });
(void)({ const double t109226 = 0.0; set(self, NM(780), Value(t109226), SITE(72786)); t109226; });
}
} else {
(void)({ const Value t109227 = self; const Value t109229 = get(t109227, NM(780), SITE(72787)); const Value t109230 = add(t109229, dt_55020); set(t109227, NM(780), t109230, SITE(72788)); t109230; });
}
Value i_55023 = ({ const Value t109231 = l_55021; ({ const Value t109232[] = {Value(function(w7857, "", 1, {}, 2))}; invoke(t109231, NM(711), SITE(72789), t109232, uint32_t(1)); }); });
if (less(i_55023, Value(0.0), 0)) {
(void)(i_55023 = Value((num(lengthOf(l_55021, SITE(72790))) - 1.0)));
}
(void)({ const double t109235 = ({ Value t109234 = get(self, NM(1634), SITE(72791)); Jmax(num(t109234), ({ Value t109233 = i_55023; Jmin(num(t109233), (num(lengthOf(l_55021, SITE(72792))) - 1.0)); })); }); set(self, NM(1634), Value(t109235), SITE(72793)); t109235; });
(void)({ const Value t109240 = ({ const Value t109239 = ({ Value t109237; t109237 = ({ const Value t109238 = element(l_55021, get(self, NM(1634), SITE(72794))); if (t109238.none()) goto L109236; element(t109238, 0.0); }); L109236: t109237; }); truthy(t109239) ? t109239 : TX(2); }); set(self, NM(39), t109240, SITE(72795)); t109240; });
if ((({ Value t109241 = get(self, NM(174), SITE(72796)); less(t109241, Value(G.LATE2_253), 1); }) && less(get(self, NM(152), SITE(72797)), Value(0.999), 0))) {
(void)({ const bool t109242 = true; set(self, NM(233), Value(t109242), SITE(72798)); t109242; });
}
return made(SHAPE(1407), {get(self, NM(233), SITE(72799)), get(self, NM(152), SITE(72800)), get(self, NM(39), SITE(72801)), Value(false), Value(true), Value(({ Value t109243 = get(self, NM(780), SITE(72802)); less(t109243, Value(G.GIVE_UP_254), 1); }))});
}
// S2 9033
Value w7868(const Call& c) { (void)c;     Value t_55081 = c[0]; 
return Value(({ double t109366 = (num(t_55081) * num(t_55081)); (t109366 * (3.0 - (2.0 * num(t_55081)))); }));
}
// hit 9763
Value w7912(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_55236 = c[0]; 
if ((less(get(self, NM(1236), SITE(73000)), Value(0.12), 0) && less(px3_55236, get(self, NM(2860), SITE(73001)), 2))) {
return undefined;
}
(void)({ const Value t109621 = px3_55236; set(self, NM(2860), t109621, SITE(73002)); t109621; });
(void)({ const double t109622 = 0.0; set(self, NM(1236), Value(t109622), SITE(73003)); t109622; });
return undefined;
}
// draw 10514
Value w7966(const Call& c) { (void)c;     Value x_55721 = c[0]; Value w_55722 = c[1]; Value h4_55723 = c[2]; 
Value g_55724 = ({ const Value t110536 = x_55721; ({ const Value t110537[] = {Value(0.0), Value(0.0), Value(0.0), h4_55723}; invoke(t110536, NM(301), SITE(73722), t110537, uint32_t(4)); }); });
(void)({ const Value t110538 = listed({listed({TX(6878), Value(0.0)}), listed({TX(6879), Value(0.34)}), listed({TX(6880), Value(0.47)}), listed({TX(6881), Value(0.53)}), listed({TX(6882), Value(0.75)}), listed({TX(6883), Value(1.0)})}); ({ const Value t110539[] = {Value(function(w7967, "", 1, {g_55724}, 2))}; invoke(t110538, NM(21), SITE(73723), t110539, uint32_t(1)); }); });
(void)({ const Value t110540 = g_55724; set(x_55721, NM(27), t110540, SITE(73724)); t110540; });
(void)({ const Value t110541 = x_55721; ({ const Value t110542[] = {Value(0.0), Value(0.0), w_55722, h4_55723}; invoke(t110541, NM(46), SITE(73725), t110542, uint32_t(4)); }); });
return undefined;
}
// function 11208
Value w8057(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56061 = c.fn->held_()[0];  Value s2_56079 = c[0]; 
return ({ const Value t111139[] = {K2_56061, listed({Value(87.0), Value(99.0), Value((num(s2_56079) * 58.0))}), listed({Value(67.0), Value(156.0), Value((num(s2_56079) * 56.0))}), Value(2.2), G.DARK3_418}; call(G.rod_433, undefined, t111139, uint32_t(5)); });
}
// nose 12760
Value w8182(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56421 = c[0]; 
(void)({ Value t112669 = ({ const Value t112668[] = {listed({Value(48.0), Value(70.0), Value(3.0)}), listed({Value(80.0), Value(72.0), Value(6.0)}), listed({Value(82.0), Value(92.0), Value(8.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_444, undefined, t112668, uint32_t(4)); }); f97(P15_56421, t112669, Value(70.0), Value(92.0), Value(63.0), Value(79.0), 6.0, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t112670 = P15_56421; ({ const Value t112671[] = {TX(143), ({ const Value t112672[] = {listed({Value(79.0), Value(73.0), Value(2.0)}), listed({Value(84.4), Value(74.0), Value(3.0)}), listed({Value(83.6), Value(93.0), Value(4.0)}), listed({Value(80.0), Value(91.0), Value(2.0)})}; call(G.pp_444, undefined, t112672, uint32_t(4)); })}; invoke(t112670, NM(133), SITE(74364), t112671, uint32_t(2)); }); });
Value d_56422 = ({ const Value t112673[] = {Value(72.0), Value(44.0), Value(86.0), Value(48.0), Value(3.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112673, uint32_t(7)); });
(void)({ const Value t112674[] = {P15_56421, d_56422, Value(72.0), Value(86.0)}; call(G.hole_470, undefined, t112674, uint32_t(4)); });
(void)({ const Value t112675[] = {P15_56421, Value(73.0), Value(85.0), Value(2.0), Value(43.0), Value(46.0), TX(152), Value(0.7), Value(1.6)}; call(G.slats_469, undefined, t112675, uint32_t(9)); });
(void)({ const Value t112676 = P15_56421; ({ const Value t112677[] = {({ const Value t112678[] = {Value(66.0), Value(42.0), Value(6.0), Value(4.4)}; call(G.ov3_446, undefined, t112678, uint32_t(4)); }), TX(70)}; invoke(t112676, NM(129), SITE(74365), t112677, uint32_t(2)); }); });
(void)f107(P15_56421, 66.0, 42.0, 3.8);
return undefined;
}
// nose 13443
Value w8235(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56524 = c[0]; 
(void)({ Value t113452 = ({ const Value t113451[] = {listed({Value(46.0), Value(70.0), Value(3.0)}), listed({Value(76.0), Value(73.0), Value(5.0)}), listed({Value(80.6), Value(88.0), Value(7.0)}), listed({Value(52.0), Value(85.0), Value(4.0)})}; call(G.pp_444, undefined, t113451, uint32_t(4)); }); f97(P15_56524, t113452, Value(70.0), Value(88.0), Value(62.0), Value(78.0), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t113453 = P15_56524; ({ const Value t113454[] = {TX(143), ({ const Value t113455[] = {listed({Value(76.0), Value(74.0), Value(2.0)}), listed({Value(83.4), Value(77.0), Value(3.0)}), listed({Value(82.0), Value(89.0), Value(4.0)}), listed({Value(78.0), Value(87.0), Value(2.0)})}; call(G.pp_444, undefined, t113455, uint32_t(4)); })}; invoke(t113453, NM(133), SITE(74584), t113454, uint32_t(2)); }); });
Value d_56525 = ({ const Value t113456[] = {Value(62.0), Value(40.0), Value(80.0), Value(45.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t113456, uint32_t(7)); });
(void)({ const Value t113457[] = {P15_56524, d_56525, Value(62.0), Value(80.0)}; call(G.hole_470, undefined, t113457, uint32_t(4)); });
(void)({ const Value t113458[] = {P15_56524, Value(63.0), Value(80.0), Value(4.0), Value(40.0), Value(44.0), TX(152), Value(0.75), Value(1.4)}; call(G.slats_469, undefined, t113458, uint32_t(9)); });
(void)({ const Value t113459 = P15_56524; ({ const Value t113460[] = {d_56525, Value(1.1), TX(116), Value(0.8)}; invoke(t113459, NM(117), SITE(74585), t113460, uint32_t(4)); }); });
(void)({ const Value t113461[] = {P15_56524, ({ const Value t113462[] = {Value(29.0), Value(44.0), Value(37.0), Value(47.0), Value(3.0)}; call(G.pan_447, undefined, t113462, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole_470, undefined, t113461, uint32_t(4)); });
(void)({ const Value t113463 = P15_56524; ({ const Value t113464[] = {({ const Value t113465[] = {Value(16.0), Value(108.0), Value(40.0), Value(116.0), Value(1.0)}; call(G.bx3_445, undefined, t113465, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t113463, NM(116), SITE(74586), t113464, uint32_t(2)); }); });
(void)({ const Value t113466 = P15_56524; ({ const Value t113467[] = {({ const Value t113468[] = {Value(18.0), Value(109.4), Value(38.0), Value(114.8), Value(0.6)}; call(G.bx3_445, undefined, t113468, uint32_t(5)); }), listed({Value(190.0), Value(70.0), Value(52.0)}), Value(0.75)}; invoke(t113466, NM(116), SITE(74587), t113467, uint32_t(3)); }); });
(void)f116(P15_56524);
(void)({ const Value t113469[] = {P15_56524, Value(44.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate_7235, undefined, t113469, uint32_t(5)); });
return undefined;
}
// first 14150
Value w8285(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56653 = c[0]; Value back6_56654 = c[1]; 
if (truthy(back6_56654)) {
{
(void)({ const Value t114045 = P15_56653; ({ const Value t114046[] = {({ const Value t114047[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx3_445, undefined, t114047, uint32_t(5)); }), TX(165)}; invoke(t114045, NM(116), SITE(74764), t114046, uint32_t(2)); }); });
(void)({ const Value t114048 = P15_56653; ({ const Value t114049[] = {({ const Value t114050[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx3_445, undefined, t114050, uint32_t(5)); }), Value(88.0), Value(276.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t114048, NM(127), SITE(74765), t114049, uint32_t(4)); }); });
}
}
(void)({ const Value t114051[] = {P15_56653, Value(92.0), Value(118.0)}; call(G.deck_529, undefined, t114051, uint32_t(3)); });
(void)({ const Value t114052 = P15_56653; ({ const Value t114053[] = {({ const Value t114054[] = {Value(104.0), Value(90.0), Value(122.0), Value(118.0), Value(3.0)}; call(G.bx3_445, undefined, t114054, uint32_t(5)); }), TX(165)}; invoke(t114052, NM(129), SITE(74766), t114053, uint32_t(2)); }); });
return undefined;
}
// drawbar 14517
Value w8318(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56737 = c[0]; Value t114411 = c[1]; if (t114411.undef()) t114411 = Value(46.0); Value y_56738 = t114411; Value t114412 = c[2]; if (t114412.undef()) t114412 = Value(46.0); Value w_56739 = t114412; 
(void)({ const Value t114413 = P15_56737; ({ const Value t114414[] = {glue({TX(89), w_56739, TX(1), add(y_56738, Value(6.0)), TX(7129), Value((num(y_56738) - 2.0))}), Value(6.0), TX(129), Value(1.0)}; invoke(t114413, NM(128), SITE(74880), t114414, uint32_t(4)); }); });
(void)({ const Value t114415 = P15_56737; ({ const Value t114416[] = {glue({TX(89), w_56739, TX(1), add(y_56738, Value(3.4)), TX(7129), Value((num(y_56738) - 4.6))}), Value(1.2), TX(70), Value(0.5)}; invoke(t114415, NM(128), SITE(74881), t114416, uint32_t(4)); }); });
(void)({ const Value t114417 = P15_56737; ({ const Value t114418[] = {({ const Value t114419[] = {Value((-6.0)), Value((num(y_56738) - 9.0)), Value(6.0), add(y_56738, Value(7.0)), Value(3.0)}; call(G.bx3_445, undefined, t114419, uint32_t(5)); }), TX(119)}; invoke(t114417, NM(116), SITE(74882), t114418, uint32_t(2)); }); });
(void)({ const Value t114420 = P15_56737; ({ const Value t114421[] = {({ const Value t114422[] = {Value(12.0), Value(4.0), Value(17.0), add(y_56738, Value(14.0)), Value(1.0)}; call(G.bx3_445, undefined, t114422, uint32_t(5)); }), TX(128)}; invoke(t114420, NM(116), SITE(74883), t114421, uint32_t(2)); }); });
(void)({ const Value t114423 = P15_56737; ({ const Value t114424[] = {({ const Value t114425[] = {Value(14.5), Value(10.0), Value(4.0), Value(10.0)}; call(G.ov3_446, undefined, t114425, uint32_t(4)); }), TX(154)}; invoke(t114423, NM(116), SITE(74884), t114424, uint32_t(2)); }); });
return undefined;
}
// function 14577
Value w8325(const Call& c) { (void)c;   const Value dx_56752 = c.fn->held_()[0]; const Value y_56753 = c.fn->held_()[1];  Value p_56759 = c[0]; 
return glue({add(element(p_56759, 0.0), dx_56752), TX(1), add(element(p_56759, 1.0), y_56753)});
}
// sub 19681
Value w8549(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57717 = c[0]; Value b_57718 = c[1]; 
return ({ const Value t121032[] = {a2_57717, b_57718, Value((-1.0))}; call(G.add_626, undefined, t121032, uint32_t(3)); });
}
// knobs 23875
Value w8645(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58012 = c[0]; Value R6_58013 = c[1]; 
double n3_58014 = Jround(((G.TAU6_678 * num(R6_58013)) / 4.6)); double b_58015 = (num(R6_58013) - 1.5);
Box* l_58016 = box(element(G.TREAD_704, R6_58013));
if (!truthy(l_58016->v)) {
{
(void)(l_58016->v = ({ Value t121616 = G.TREAD_704; ({ const Value t121615 = Value(array()); put(t121616, R6_58013, t121615); t121615; }); }));
{ double i_58017 = 0.0;
for (; (i_58017 < n3_58014); (i_58017 = (i_58017 + 1.0))) {
{
double t_58018 = (({ double t121618 = i_58017; (t121618 * G.TAU6_678); }) / n3_58014);
(void)f8646(Value(b_58015), (-1.45), l_58016, t_58018, R6_58013);
(void)f8646(R6_58013, (-1.15), l_58016, t_58018, R6_58013);
(void)f8646(R6_58013, 1.15, l_58016, t_58018, R6_58013);
(void)f8646(Value(b_58015), 1.45, l_58016, t_58018, R6_58013);
}
} }
}
}
(void)({ const Value t121619 = l_58016->v; ({ const Value t121620[] = {Value(function(w8647, "", 2, {c2_58012}, 2))}; invoke(t121619, NM(21), SITE(77522), t121620, uint32_t(1)); }); });
(void)({ const Value t121621 = c2_58012; invoke(t121621, NM(277), SITE(77523), nullptr, uint32_t(0)); });
return undefined;
}
// draw 26319
Value w8749(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58402 = c[0]; 
Value c2_58403 = listed({Value(44.0), Value(48.0), Value(51.0)});
(void)({ const Value t123812[] = {P15_58402, Value(5.0)}; call(G.stalks_751, undefined, t123812, uint32_t(2)); });
for (Walk t123813(listed({Value((-1.0)), Value(1.0)})); t123813.next();) { Value k_58405 = t123813.now();
{
(void)({ const Value t123814[] = {P15_58402, listed({listed({Value((num(k_58405) * 6.0)), Value(1.0)}), listed({Value((num(k_58405) * 17.0)), Value(1.0)})}), Value(7.0), Value(5.4), c2_58403}; call(G.spoke2_749, undefined, t123814, uint32_t(5)); });
(void)({ const Value t123815[] = {P15_58402, listed({listed({Value((num(k_58405) * 3.4)), Value((-4.0))}), listed({Value((num(k_58405) * 8.2)), Value((-16.2))})}), Value(6.4), Value(5.4), c2_58403}; call(G.spoke2_749, undefined, t123815, uint32_t(5)); });
}
}
(void)({ const Value t123816[] = {P15_58402, Value(18.6), Value(3.2), c2_58403}; call(G.rim_748, undefined, t123816, uint32_t(4)); });
Value h4_58404 = ({ const Value t123817[] = {TX(8518)}; call(G.half_737, undefined, t123817, uint32_t(1)); });
(void)({ const Value t123818 = P15_58402; ({ const Value t123819[] = {h4_58404, Value((-8.0)), Value(6.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t123818, NM(127), SITE(78329), t123819, uint32_t(4)); }); });
(void)({ const Value t123820 = P15_58402; ({ const Value t123821[] = {h4_58404, Value(0.4), TX(70), Value(0.8)}; invoke(t123820, NM(117), SITE(78330), t123821, uint32_t(4)); }); });
(void)({ const Value t123822 = P15_58402; ({ const Value t123823[] = {({ const Value t123824[] = {TX(8519)}; call(G.run2_740, undefined, t123824, uint32_t(1)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t123822, NM(128), SITE(78331), t123823, uint32_t(4)); }); });
(void)({ const Value t123825 = P15_58402; ({ const Value t123826[] = {({ const Value t123827[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov4_741, undefined, t123827, uint32_t(3)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t123825, NM(117), SITE(78332), t123826, uint32_t(4)); }); });
return undefined;
}
// front 26515
Value w8756(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58431 = c[0]; 
(void)({ const Value t124206 = P15_58431; ({ const Value t124207[] = {({ const Value t124208[] = {Value((-62.0)), Value(17.0), Value(124.0), Value(16.0)}; call(G.box4_742, undefined, t124208, uint32_t(4)); }), TX(70)}; invoke(t124206, NM(116), SITE(78453), t124207, uint32_t(2)); }); });
(void)({ const Value t124209 = P15_58431; ({ const Value t124210[] = {Value(75.2), Value(32.6), Value(22.5)}; invoke(t124209, NM(150), SITE(78454), t124210, uint32_t(3)); }); });
(void)({ const Value t124211 = P15_58431; ({ const Value t124212[] = {({ const Value t124213[] = {TX(8607)}; call(G.half_737, undefined, t124213, uint32_t(1)); }), Value(19.0), Value(26.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(119)})})}; invoke(t124211, NM(127), SITE(78455), t124212, uint32_t(4)); }); });
(void)({ const Value t124214[] = {P15_58431, ({ const Value t124215[] = {G.E59f_768}; call(G.half_737, undefined, t124215, uint32_t(1)); }), Value(175.5), Value(24.0), Value(132.3), Value(94.0)}; call(G.paint_744, undefined, t124214, uint32_t(6)); });
(void)({ const Value t124216[] = {P15_58431, ({ const Value t124217[] = {TX(8608)}; call(G.half_737, undefined, t124217, uint32_t(1)); }), ({ const Value t124218[] = {TX(8609)}; call(G.half_737, undefined, t124218, uint32_t(1)); }), Value(95.0), Value(125.0)}; call(G.pane2_746, undefined, t124216, uint32_t(5)); });
(void)({ const Value t124219 = P15_58431; ({ const Value t124220[] = {({ const Value t124221[] = {TX(8610)}; call(G.run2_740, undefined, t124221, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124219, NM(117), SITE(78456), t124220, uint32_t(4)); }); });
(void)({ const Value t124222 = P15_58431; ({ const Value t124223[] = {({ const Value t124224[] = {TX(8611)}; call(G.run2_740, undefined, t124224, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124222, NM(117), SITE(78457), t124223, uint32_t(4)); }); });
(void)({ const Value t124225 = P15_58431; ({ const Value t124226[] = {({ const Value t124227[] = {TX(8612)}; call(G.half_737, undefined, t124227, uint32_t(1)); }), Value(66.0), Value(96.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(0.45), TX(113), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t124225, NM(127), SITE(78458), t124226, uint32_t(4)); }); });
(void)({ const Value t124228 = P15_58431; ({ const Value t124229[] = {({ const Value t124230[] = {TX(8613)}; call(G.run2_740, undefined, t124230, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t124228, NM(128), SITE(78459), t124229, uint32_t(4)); }); });
(void)({ const Value t124231 = P15_58431; ({ const Value t124232[] = {({ const Value t124233[] = {TX(8614)}; call(G.run2_740, undefined, t124233, uint32_t(1)); }), Value(0.45), TX(123), Value(0.4)}; invoke(t124231, NM(128), SITE(78460), t124232, uint32_t(4)); }); });
(void)({ const Value t124234 = P15_58431; ({ const Value t124235[] = {({ const Value t124236[] = {TX(8615)}; call(G.shut_739, undefined, t124236, uint32_t(1)); }), Value(72.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124234, NM(135), SITE(78461), t124235, uint32_t(4)); }); });
(void)({ const Value t124237 = P15_58431; ({ const Value t124238[] = {({ const Value t124239[] = {TX(8616)}; call(G.arch_738, undefined, t124239, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t124237, NM(117), SITE(78462), t124238, uint32_t(4)); }); });
(void)({ const Value t124240 = P15_58431; ({ const Value t124241[] = {({ const Value t124242[] = {TX(8617)}; call(G.half_737, undefined, t124242, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t124240, NM(116), SITE(78463), t124241, uint32_t(3)); }); });
Value o_58432 = TX(8618);
(void)({ const Value t124243 = P15_58431; ({ const Value t124244[] = {({ const Value t124245[] = {o_58432}; call(G.shut_739, undefined, t124245, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t124243, NM(129), SITE(78464), t124244, uint32_t(3)); }); });
(void)({ const Value t124246 = P15_58431; ({ const Value t124247[] = {TX(7020), ({ const Value t124248[] = {TX(8619)}; call(G.shut_739, undefined, t124248, uint32_t(1)); }), listed({Value(156.0), Value(162.0), Value(164.0)})}; invoke(t124246, NM(133), SITE(78465), t124247, uint32_t(3)); }); });
(void)({ const Value t124249 = P15_58431; ({ const Value t124250[] = {TX(117), ({ const Value t124251[] = {TX(8620)}; call(G.shut_739, undefined, t124251, uint32_t(1)); }), listed({Value(140.0), Value(148.0), Value(152.0)})}; invoke(t124249, NM(133), SITE(78466), t124250, uint32_t(3)); }); });
(void)({ const Value t124252 = P15_58431; ({ const Value t124253[] = {({ const Value t124254[] = {TX(8620)}; call(G.shut_739, undefined, t124254, uint32_t(1)); }), Value(58.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.26)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t124252, NM(135), SITE(78467), t124253, uint32_t(4)); }); });
(void)({ const Value t124255 = P15_58431; ({ const Value t124256[] = {TX(143), ({ const Value t124257[] = {TX(8621)}; call(G.shut_739, undefined, t124257, uint32_t(1)); }), listed({Value(206.0), Value(128.0), Value(40.0)})}; invoke(t124255, NM(133), SITE(78468), t124256, uint32_t(3)); }); });
for (Walk t124258(listed({Value(49.0), Value(53.0), Value(57.0), Value(61.0), Value(65.0)})); t124258.next();) { Value x_58433 = t124258.now();
(void)({ const Value t124259 = P15_58431; ({ const Value t124260[] = {glue({TX(89), x_58433, TX(8622)}), Value(0.25), TX(119), Value(0.4)}; invoke(t124259, NM(128), SITE(78469), t124260, uint32_t(4)); }); });
}
(void)({ const Value t124261 = P15_58431; ({ const Value t124262[] = {({ const Value t124263[] = {Value(56.6), Value(66.0), Value(5.0)}; call(G.ov4_741, undefined, t124263, uint32_t(3)); }), Value(0.35), TX(119), Value(0.3)}; invoke(t124261, NM(128), SITE(78470), t124262, uint32_t(4)); }); });
for (Walk t124264(listed({Value(36.0), Value(39.6)})); t124264.next();) { Value x_58434 = t124264.now();
(void)({ const Value t124265 = P15_58431; ({ const Value t124266[] = {glue({TX(89), x_58434, TX(8623), Value((less(x_58434, Value(38.0), 0) ? 68.0 : 71.0))}), Value(0.25), TX(119), Value(0.4)}; invoke(t124265, NM(128), SITE(78471), t124266, uint32_t(4)); }); });
}
(void)({ const Value t124267 = P15_58431; ({ const Value t124268[] = {({ const Value t124269[] = {TX(8624)}; call(G.half_737, undefined, t124269, uint32_t(1)); }), Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.02)}), listed({Value(0.86), TX(113), Value(0.42)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124267, NM(127), SITE(78472), t124268, uint32_t(4)); }); });
(void)({ const Value t124270 = P15_58431; ({ const Value t124271[] = {({ const Value t124272[] = {TX(8625)}; call(G.arch_738, undefined, t124272, uint32_t(1)); }), Value(0.55), TX(123), Value(0.8)}; invoke(t124270, NM(117), SITE(78473), t124271, uint32_t(4)); }); });
for (Walk t124273(listed({Value(53.6), Value(50.4), Value(47.0)})); t124273.next();) { Value y_58435 = t124273.now();
(void)({ const Value t124274 = P15_58431; ({ const Value t124275[] = {({ const Value t124276[] = {glue({TX(8485), y_58435, TX(8626), y_58435, TX(8602), Value((num(y_58435) - 1.0))})}; call(G.arch_738, undefined, t124276, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t124274, NM(117), SITE(78474), t124275, uint32_t(4)); }); });
}
(void)({ const Value t124277 = P15_58431; ({ const Value t124278[] = {({ const Value t124279[] = {TX(8627)}; call(G.half_737, undefined, t124279, uint32_t(1)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(119)}), listed({Value(0.5), TX(70)}), listed({Value(1.0), TX(70)})})}; invoke(t124277, NM(127), SITE(78475), t124278, uint32_t(4)); }); });
(void)({ const Value t124280 = P15_58431; ({ const Value t124281[] = {({ const Value t124282[] = {TX(8627)}; call(G.half_737, undefined, t124282, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t124280, NM(117), SITE(78476), t124281, uint32_t(4)); }); });
(void)({ const Value t124283 = P15_58431; ({ const Value t124284[] = {TX(8628), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.9)}; invoke(t124283, NM(117), SITE(78477), t124284, uint32_t(4)); }); });
(void)({ const Value t124285 = P15_58431; ({ const Value t124286[] = {({ const Value t124287[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov4_741, undefined, t124287, uint32_t(3)); }), TX(281)}; invoke(t124285, NM(129), SITE(78478), t124286, uint32_t(2)); }); });
(void)({ const Value t124288 = P15_58431; ({ const Value t124289[] = {({ const Value t124290[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov4_741, undefined, t124290, uint32_t(3)); }), Value(30.0), Value(44.0), listed({listed({Value(0.0), TX(1971), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.9)})})}; invoke(t124288, NM(135), SITE(78479), t124289, uint32_t(4)); }); });
(void)({ const Value t124291 = P15_58431; ({ const Value t124292[] = {({ const Value t124293[] = {Value(50.4), Value(36.6), Value(4.7)}; call(G.ov4_741, undefined, t124293, uint32_t(3)); }), TX(70)}; invoke(t124291, NM(129), SITE(78480), t124292, uint32_t(2)); }); });
(void)({ const Value t124294 = P15_58431; ({ const Value t124295[] = {({ const Value t124296[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov4_741, undefined, t124296, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t124294, NM(129), SITE(78481), t124295, uint32_t(2)); }); });
(void)({ const Value t124297 = P15_58431; ({ const Value t124298[] = {({ const Value t124299[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov4_741, undefined, t124299, uint32_t(3)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t124297, NM(135), SITE(78482), t124298, uint32_t(4)); }); });
(void)({ const Value t124300 = P15_58431; ({ const Value t124301[] = {TX(8629), Value(0.25), TX(119), Value(0.5)}; invoke(t124300, NM(128), SITE(78483), t124301, uint32_t(4)); }); });
(void)({ const Value t124302 = P15_58431; ({ const Value t124303[] = {({ const Value t124304[] = {TX(8630)}; call(G.shut_739, undefined, t124304, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(70)})})}; invoke(t124302, NM(135), SITE(78484), t124303, uint32_t(4)); }); });
(void)({ const Value t124305 = P15_58431; ({ const Value t124306[] = {({ const Value t124307[] = {TX(8630)}; call(G.shut_739, undefined, t124307, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t124305, NM(128), SITE(78485), t124306, uint32_t(4)); }); });
(void)({ const Value t124308 = P15_58431; ({ const Value t124309[] = {({ const Value t124310[] = {TX(8631)}; call(G.half_737, undefined, t124310, uint32_t(1)); }), Value(24.0), Value(29.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124308, NM(127), SITE(78486), t124309, uint32_t(4)); }); });
(void)({ const Value t124311 = P15_58431; ({ const Value t124312[] = {({ const Value t124313[] = {TX(8632)}; call(G.arch_738, undefined, t124313, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t124311, NM(117), SITE(78487), t124312, uint32_t(4)); }); });
(void)({ const Value t124314 = P15_58431; ({ const Value t124315[] = {Value(0.0), Value(49.6), Value(30.6), Value(15.4)}; invoke(t124314, NM(136), SITE(78488), t124315, uint32_t(4)); }); });
(void)({ const Value t124316 = P15_58431; ({ const Value t124317[] = {({ const Value t124318[] = {TX(8633)}; call(G.run2_740, undefined, t124318, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124316, NM(128), SITE(78489), t124317, uint32_t(4)); }); });
return undefined;
}
// bonnet 28741
Value w8870(const Call& c) { (void)c;     Value P15_58935 = c[0]; 
(void)({ const Value t127365 = P15_58935; ({ const Value t127366[] = {TX(9154), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t127365, NM(127), SITE(79606), t127366, uint32_t(4)); }); });
(void)({ const Value t127367 = P15_58935; ({ const Value t127368[] = {TX(9155), Value(0.4), TX(123), Value(0.6)}; invoke(t127367, NM(117), SITE(79607), t127368, uint32_t(4)); }); });
return undefined;
}
// draw 28928
Value w8877(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58969 = c[0]; 
Value o_58970 = TX(9233);
(void)({ const Value t127681 = P15_58969; ({ const Value t127682[] = {o_58970, Value(3.6), listed({Value(34.0), Value(35.0), Value(37.0)}), Value(1.0)}; invoke(t127681, NM(117), SITE(79731), t127682, uint32_t(4)); }); });
(void)({ const Value t127683 = P15_58969; ({ const Value t127684[] = {TX(9234), Value(0.6), listed({Value(100.0), Value(101.0), Value(103.0)}), Value(0.5)}; invoke(t127683, NM(117), SITE(79732), t127684, uint32_t(4)); }); });
(void)({ const Value t127685 = P15_58969; ({ const Value t127686[] = {TX(9235), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t127685, NM(128), SITE(79733), t127686, uint32_t(4)); }); });
(void)({ const Value t127687 = P15_58969; ({ const Value t127688[] = {TX(9236), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t127687, NM(128), SITE(79734), t127688, uint32_t(4)); }); });
(void)({ const Value t127689 = P15_58969; ({ const Value t127690[] = {TX(9237), TX(70)}; invoke(t127689, NM(129), SITE(79735), t127690, uint32_t(2)); }); });
(void)({ const Value t127691 = P15_58969; ({ const Value t127692[] = {TX(9238), Value(0.7), TX(152), Value(0.85)}; invoke(t127691, NM(128), SITE(79736), t127692, uint32_t(4)); }); });
for (Walk t127693(listed({listed({Value(10.0), Value(1.4)}), listed({Value(13.0), Value(1.4)}), listed({Value(10.0), Value((-1.6))}), listed({Value(13.0), Value((-1.6))})})); t127693.next();) { const Value t127694 = listOf(t127693.now()); Value x_58971 = element(t127694, 0.0); Value y_58972 = element(t127694, 1.0);
(void)({ const Value t127695 = P15_58969; ({ const Value t127696[] = {({ const Value t127697[] = {x_58971, y_58972, Value(2.2), Value(2.0), Value(0.4)}; call(G.box5_806, undefined, t127697, uint32_t(5)); }), TX(119)}; invoke(t127695, NM(129), SITE(79737), t127696, uint32_t(2)); }); });
}
(void)({ const Value t127698 = P15_58969; ({ const Value t127699[] = {TX(9239), TX(70)}; invoke(t127698, NM(116), SITE(79738), t127699, uint32_t(2)); }); });
(void)({ const Value t127700 = P15_58969; ({ const Value t127701[] = {TX(9240), Value(0.9), TX(152), Value(0.85)}; invoke(t127700, NM(128), SITE(79739), t127701, uint32_t(4)); }); });
(void)({ const Value t127702 = P15_58969; ({ const Value t127703[] = {({ const Value t127704[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_805, undefined, t127704, uint32_t(3)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t127702, NM(116), SITE(79740), t127703, uint32_t(2)); }); });
(void)({ const Value t127705 = P15_58969; ({ const Value t127706[] = {({ const Value t127707[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_805, undefined, t127707, uint32_t(3)); }), Value((-8.6)), Value(5.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.6)})})}; invoke(t127705, NM(127), SITE(79741), t127706, uint32_t(4)); }); });
(void)({ const Value t127708 = P15_58969; ({ const Value t127709[] = {({ const Value t127710[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_805, undefined, t127710, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t127708, NM(117), SITE(79742), t127709, uint32_t(4)); }); });
(void)({ const Value t127711 = P15_58969; ({ const Value t127712[] = {({ const Value t127713[] = {Value(0.0), Value((-1.4)), Value(2.7)}; call(G.ell_805, undefined, t127713, uint32_t(3)); }), TX(152), Value(0.85)}; invoke(t127711, NM(116), SITE(79743), t127712, uint32_t(3)); }); });
(void)({ const Value t127714 = P15_58969; ({ const Value t127715[] = {({ const Value t127716[] = {Value(0.0), Value((-1.4)), Value(2.2)}; call(G.ell_805, undefined, t127716, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t127714, NM(116), SITE(79744), t127715, uint32_t(2)); }); });
return undefined;
}
// dash 30087
Value w8943(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59317 = c[0]; 
(void)({ const Value t129695[] = {P15_59317, TX(9641), Value((-28.0)), Value((-15.4))}; call(G.lid2_849, undefined, t129695, uint32_t(4)); });
(void)({ const Value t129696 = P15_59317; ({ const Value t129697[] = {TX(9642), TX(70)}; invoke(t129696, NM(116), SITE(80528), t129697, uint32_t(2)); }); });
(void)({ const Value t129698 = P15_59317; ({ const Value t129699[] = {TX(9643), Value((-39.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(22.0), Value(24.0), Value(26.0)})})})}; invoke(t129698, NM(127), SITE(80529), t129699, uint32_t(4)); }); });
(void)({ const Value t129700 = P15_59317; ({ const Value t129701[] = {TX(9644), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t129700, NM(116), SITE(80530), t129701, uint32_t(2)); }); });
(void)({ const Value t129702 = P15_59317; ({ const Value t129703[] = {({ const Value t129704[] = {Value(28.4), Value((-29.4)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_837, undefined, t129704, uint32_t(5)); }), listed({Value(128.0), Value(24.0), Value(22.0)})}; invoke(t129702, NM(116), SITE(80531), t129703, uint32_t(2)); }); });
(void)({ const Value t129705 = P15_59317; ({ const Value t129706[] = {({ const Value t129707[] = {Value(28.4), Value((-33.0)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_837, undefined, t129707, uint32_t(5)); }), TX(70)}; invoke(t129705, NM(116), SITE(80532), t129706, uint32_t(2)); }); });
(void)({ const Value t129708 = P15_59317; ({ const Value t129709[] = {({ const Value t129710[] = {Value(34.0), Value((-28.6)), Value(7.4), Value(2.0), Value(0.3)}; call(G.rr_837, undefined, t129710, uint32_t(5)); }), listed({Value(66.0), Value(18.0), Value(18.0)})}; invoke(t129708, NM(116), SITE(80533), t129709, uint32_t(2)); }); });
{ double i_59318 = 0.0;
for (; (i_59318 < 9.0); (i_59318 = (i_59318 + 1.0))) {
(void)({ const Value t129712 = P15_59317; ({ const Value t129713[] = {({ const Value t129714[] = {Value((34.0 + (Jmod(i_59318, 3.0) * 2.6))), Value(((-31.2) - (double(i32((i_59318 / 3.0)) | i32(0.0)) * 1.9))), Value(2.0), Value(1.3), Value(0.2)}; call(G.rr_837, undefined, t129714, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t129712, NM(116), SITE(80534), t129713, uint32_t(2)); }); });
} }
(void)({ const Value t129715[] = {P15_59317, Value(44.4), Value((-35.4)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t129715, uint32_t(7)); });
(void)({ const Value t129716[] = {P15_59317, Value(57.0), Value((-35.6)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t129716, uint32_t(7)); });
(void)({ const Value t129717 = P15_59317; ({ const Value t129718[] = {TX(9645), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t129717, NM(116), SITE(80535), t129718, uint32_t(2)); }); });
(void)({ const Value t129719 = P15_59317; ({ const Value t129720[] = {TX(9646), Value(0.5), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)}; invoke(t129719, NM(117), SITE(80536), t129720, uint32_t(4)); }); });
(void)({ const Value t129721 = P15_59317; ({ const Value t129722[] = {({ const Value t129723[] = {Value(36.0), Value((-50.0)), Value(22.0), Value(6.4), Value(0.6)}; call(G.rr_837, undefined, t129723, uint32_t(5)); }), TX(70)}; invoke(t129721, NM(116), SITE(80537), t129722, uint32_t(2)); }); });
for (Walk t129724(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0)})); t129724.next();) { Value x_59319 = t129724.now();
(void)({ const Value t129725 = P15_59317; ({ const Value t129726[] = {({ const Value t129727[] = {x_59319, Value((-45.6)), Value(2.2), Value(0.9), Value(0.2)}; call(G.rr_837, undefined, t129727, uint32_t(5)); }), listed({Value(120.0), Value(92.0), Value(40.0)})}; invoke(t129725, NM(116), SITE(80538), t129726, uint32_t(2)); }); });
}
(void)({ const Value t129728[] = {P15_59317, Value((-52.0)), Value((-35.0)), Value(16.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t129728, uint32_t(7)); });
(void)({ const Value t129729 = P15_59317; ({ const Value t129730[] = {TX(9647), Value(0.5), TX(70), Value(0.8)}; invoke(t129729, NM(117), SITE(80539), t129730, uint32_t(4)); }); });
(void)({ const Value t129731[] = {P15_59317, Value((-46.0)), Value((-43.6)), Value(2.6)}; call(G.knob_847, undefined, t129731, uint32_t(4)); });
(void)({ const Value t129732 = P15_59317; ({ const Value t129733[] = {TX(9648), Value(0.5), TX(70), Value(0.8)}; invoke(t129732, NM(117), SITE(80540), t129733, uint32_t(4)); }); });
(void)({ const Value t129734[] = {P15_59317, Value(71.4), Value((-39.4)), Value(8.6), Value(5.6), Value(4.0), Value(1.0)}; call(G.vent4_846, undefined, t129734, uint32_t(7)); });
(void)({ const Value t129735 = P15_59317; ({ const Value t129736[] = {TX(9649), Value(0.5), TX(70), Value(0.7)}; invoke(t129735, NM(117), SITE(80541), t129736, uint32_t(4)); }); });
(void)({ const Value t129737[] = {P15_59317, Value(36.0), Value(17.6), Value(26.0), Value(6.8)}; call(G.mirror2_850, undefined, t129737, uint32_t(5)); });
return undefined;
}
// draw 32696
Value w9039(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59977 = c[0]; 
(void)({ const Value t134164 = P15_59977; ({ const Value t134165[] = {({ const Value t134166[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t134166, uint32_t(3)); }), Value(2.8), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t134164, NM(117), SITE(82278), t134165, uint32_t(4)); }); });
(void)({ const Value t134167 = P15_59977; ({ const Value t134168[] = {({ const Value t134169[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_805, undefined, t134169, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.55)}; invoke(t134167, NM(117), SITE(82279), t134168, uint32_t(4)); }); });
(void)({ const Value t134170 = P15_59977; ({ const Value t134171[] = {({ const Value t134172[] = {Value(0.0), Value(0.0), Value(17.3)}; call(G.ell_805, undefined, t134172, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t134170, NM(117), SITE(82280), t134171, uint32_t(4)); }); });
for (Walk t134173(listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(1.0), Value(0.3)}), listed({Value((-1.0)), Value((-0.74))}), listed({Value(1.0), Value((-0.74))})})); t134173.next();) { const Value t134174 = listOf(t134173.now()); Value x_59979 = element(t134174, 0.0); Value y_59980 = element(t134174, 1.0);
(void)({ const Value t134175 = P15_59977; ({ const Value t134176[] = {glue({TX(89), Value((num(x_59979) * 6.0)), TX(1), Value(((num(y_59980) * 8.0) + 1.8)), TX(69), Value((num(x_59979) * (less(y_59980, Value(0.0), 1) ? 17.0 : 12.0))), TX(1), Value(((num(y_59980) * 17.0) + 2.0)), TX(69), Value((num(x_59979) * (less(y_59980, Value(0.0), 1) ? 17.4 : 13.6))), TX(1), Value(((num(y_59980) * 17.0) - 1.6)), TX(69), Value((num(x_59979) * 7.0)), TX(1), Value(((num(y_59980) * 8.0) - 2.0)), TX(91)}), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t134175, NM(116), SITE(82281), t134176, uint32_t(2)); }); });
}
Value H7_59978 = TX(10528);
(void)({ const Value t134177 = P15_59977; ({ const Value t134178[] = {H7_59978, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t134177, NM(116), SITE(82282), t134178, uint32_t(2)); }); });
(void)({ const Value t134179 = P15_59977; ({ const Value t134180[] = {H7_59978, Value((-10.0)), Value(6.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(100.0), Value(104.0), Value(107.0)}), Value(0.55)})})}; invoke(t134179, NM(127), SITE(82283), t134180, uint32_t(4)); }); });
(void)({ const Value t134181 = P15_59977; ({ const Value t134182[] = {H7_59978, Value(0.4), TX(70), Value(0.85)}; invoke(t134181, NM(117), SITE(82284), t134182, uint32_t(4)); }); });
(void)({ const Value t134183 = P15_59977; ({ const Value t134184[] = {TX(10529), Value(0.3), TX(70), Value(0.5)}; invoke(t134183, NM(117), SITE(82285), t134184, uint32_t(4)); }); });
(void)({ const Value t134185 = P15_59977; ({ const Value t134186[] = {({ const Value t134187[] = {Value(0.0), Value(0.4), Value(6.6), Value(1.5), Value(0.4)}; call(G.box5_806, undefined, t134187, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(79.0)})}; invoke(t134185, NM(116), SITE(82286), t134186, uint32_t(2)); }); });
return undefined;
}
// constructor 37483
Value w9352(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_61568 = c[0]; const Value t141866 = listOf(c[1]); Value B14_61569 = element(t141866, 0.0); Value T6_61570 = element(t141866, 1.0); Value G22_61571 = element(t141866, 2.0); Value steep3_61572 = element(t141866, 3.0); Value W9_61573 = element(t141866, 4.0); 
Value C7_61574 = get(element(G.ENDS_940, i_61568), NM(1573), SITE(85159)); Value S44_61575 = element(G.SIDES_971, i_61568); double s2_61576 = (equal(get(C7_61574, NM(271), SITE(85160)), TX(9)) ? 1.0 : (-1.0)); Value n3_61577 = get(S44_61575, NM(450), SITE(85161)); Value f3_61578 = ((!truthy(get(S44_61575, NM(57), SITE(85164))) || equal(get(S44_61575, NM(57), SITE(85165)), TX(472))) ? (truthy(get(S44_61575, NM(57), SITE(85162))) ? n3_61577 : made(SHAPE(1504), {listed({Value(71.0), Value((-22.0))}), listed({Value(98.0), Value(24.0)})})) : get(S44_61575, NM(57), SITE(85163)));
(void)({ const Value t141867 = i_61568; set(self, NM(1137), t141867, SITE(85166)); t141867; });
(void)({ const double t141868 = s2_61576; set(self, NM(103), Value(t141868), SITE(85167)); t141868; });
(void)({ const Value t141869 = B14_61569; set(self, NM(365), t141869, SITE(85168)); t141869; });
(void)({ const Value t141870 = T6_61570; set(self, NM(790), t141870, SITE(85169)); t141870; });
(void)({ const Value t141871 = G22_61571; set(self, NM(703), t141871, SITE(85170)); t141871; });
(void)({ const double t141872 = std::sin((num(steep3_61572) * G.RAD2_974)); set(self, NM(2895), Value(t141872), SITE(85171)); t141872; });
(void)({ const double t141873 = std::cos((num(steep3_61572) * G.RAD2_974)); set(self, NM(2896), Value(t141873), SITE(85172)); t141873; });
Value edge7_61579 = Value(function(w9353, "edge7", 2, {}, 2)); double y02_61580 = (num(({ Value t141874 = element(get(n3_61577, NM(191), SITE(85173)), 1.0); add(t141874, element(get(f3_61578, NM(191), SITE(85174)), 1.0)); })) / 2.0);
(void)({ const double t141875 = y02_61580; set(self, NM(368), Value(t141875), SITE(85175)); t141875; });
(void)({ const Value t141876 = Value(function(w9354, "", 1, {Value(s2_61576), edge7_61579, n3_61577}, 2)); set(self, NM(450), t141876, SITE(85176)); t141876; });
(void)({ const Value t141877 = Value(function(w9355, "", 1, {Value(s2_61576), edge7_61579, f3_61578}, 2)); set(self, NM(57), t141877, SITE(85177)); t141877; });
Value P15_61581 = listed({listed({Value(((-num(B14_61569)) / 2.0)), Value(0.0)}), listed({Value((num(B14_61569) / 2.0)), Value(0.0)}), listed({Value((num(T6_61570) / 2.0)), G22_61571}), listed({Value(((-num(T6_61570)) / 2.0)), G22_61571})}); Value Q6_61582 = listed({listed({({ const Value t141878 = self; ({ const Value t141879[] = {Value(y02_61580)}; invoke(t141878, NM(450), SITE(85178), t141879, uint32_t(1)); }); }), Value(y02_61580)}), listed({({ const Value t141880 = self; ({ const Value t141881[] = {Value(y02_61580)}; invoke(t141880, NM(57), SITE(85179), t141881, uint32_t(1)); }); }), Value(y02_61580)}), listed({({ const Value t141882 = self; ({ const Value t141883[] = {Value(G.HEAD_975)}; invoke(t141882, NM(57), SITE(85180), t141883, uint32_t(1)); }); }), Value(G.HEAD_975)}), listed({({ const Value t141884 = self; ({ const Value t141885[] = {Value(G.HEAD_975)}; invoke(t141884, NM(450), SITE(85181), t141885, uint32_t(1)); }); }), Value(G.HEAD_975)})});
(void)({ const Value t141887 = ({ const Value t141886[] = {P15_61581, Q6_61582}; call(G.lay_979, undefined, t141886, uint32_t(2)); }); set(self, NM(542), t141887, SITE(85182)); t141887; });
(void)({ const Value t141889 = ({ const Value t141888[] = {Q6_61582, P15_61581}; call(G.lay_979, undefined, t141888, uint32_t(2)); }); set(self, NM(1294), t141889, SITE(85183)); t141889; });
(void)({ const double t141891 = ({ const double t141890 = 1.0; set(self, NM(2897), Value(t141890), SITE(85184)); t141890; }); set(self, NM(2898), Value(t141891), SITE(85185)); t141891; });
(void)({ const double t141893 = ({ const double t141892 = 0.0; set(self, NM(560), Value(t141892), SITE(85186)); t141892; }); set(self, NM(477), Value(t141893), SITE(85187)); t141893; });
Value X_61583 = Value(array()); double lo_61584 = ({ Value t141894 = element(element(Q6_61582, 0.0), 0.0); Jmin(num(t141894), num(element(element(Q6_61582, 1.0), 0.0))); }); double hi_61585 = ({ Value t141895 = element(element(Q6_61582, 0.0), 0.0); Jmax(num(t141895), num(element(element(Q6_61582, 1.0), 0.0))); });
{ double x_61593 = lo_61584;
for (; (x_61593 < hi_61585); (void)(x_61593 = (x_61593 + 2.0))) {
(void)({ const Value t141897 = X_61583; ({ const Value t141898[] = {listed({Value(x_61593), ({ const Value t141899 = self; ({ const Value t141900[] = {Value(x_61593)}; invoke(t141899, NM(796), SITE(85188), t141900, uint32_t(1)); }); })})}; invoke(t141897, NM(2), SITE(85189), t141898, uint32_t(1)); }); });
} }
(void)({ const Value t141901 = X_61583; ({ const Value t141902[] = {listed({Value(hi_61585), ({ const Value t141903 = self; ({ const Value t141904[] = {Value(hi_61585)}; invoke(t141903, NM(796), SITE(85190), t141904, uint32_t(1)); }); })})}; invoke(t141901, NM(2), SITE(85191), t141902, uint32_t(1)); }); });
(void)({ const Value t141906 = ({ Arr* t141905 = array(2); spread(t141905, X_61583); spread(t141905, ((s2_61576 < 0.0) ? listed({element(Q6_61582, 2.0), element(Q6_61582, 3.0)}) : listed({element(Q6_61582, 3.0), element(Q6_61582, 2.0)}))); Value{t141905}; }); set(self, NM(192), t141906, SITE(85192)); t141906; });
(void)({ const Value t141909 = ({ const Value t141907 = self; ({ const Value t141908[] = {W9_61573}; invoke(t141907, NM(1960), SITE(85193), t141908, uint32_t(1)); }); }); set(self, NM(257), t141909, SITE(85194)); t141909; });
return self;
}
// level 40092
Value w9562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_62412 = c[0]; Value low9_62413 = c[1]; 
double lo_62414 = 1000000000.0; double hi_62415 = (-1000000000.0);
{ double q2_62420 = (-6.0);
for (; (q2_62420 <= 6.0); (q2_62420 = (q2_62420 + 1.0))) {
{
Value h4_62421 = ({ const Value t143177 = get(self, NM(4), SITE(86156)); ({ const Value t143178[] = {({ Value t143180 = get(b_62412, NM(103), SITE(86157)); add(t143180, Value(({ double t143179 = (q2_62420 / 6.0); (t143179 * num(get(b_62412, NM(295), SITE(86158)))); }))); })}; invoke(t143177, NM(42), SITE(86159), t143178, uint32_t(1)); }); });
(void)(lo_62414 = Jmin(lo_62414, num(h4_62421)));
(void)(hi_62415 = Jmax(hi_62415, num(h4_62421)));
}
} }
Value X3_62416 = ({ const Value t143181 = listed({Value((-0.45)), Value(0.0), Value(0.45)}); ({ const Value t143182[] = {Value(function(w9563, "", 1, {b_62412}, 2))}; invoke(t143181, NM(16), SITE(86160), t143182, uint32_t(1)); }); }); double edge7_62417 = num(({ const Value t143183 = global(NM(14), SITE(86161)); ({ Arr* t143184 = array(1); spread(t143184, ({ const Value t143185 = X3_62416; ({ const Value t143186[] = {Value(function(w9564, "", 1, {self}, 2))}; invoke(t143185, NM(16), SITE(86162), t143186, uint32_t(1)); }); })); const Value t143184r = invoke(t143183, NM(130), SITE(86163), t143184->a, uint32_t(t143184->n)); keep(t143184); t143184r; }); })); Value most2_62418 = ({ const Value t143187[] = {get(b_62412, NM(450), SITE(86164)), Value(edge7_62417)}; call(G.sill_1173, undefined, t143187, uint32_t(2)); }); Value here3_62419 = ({ const Value t143188 = get(self, NM(4), SITE(86165)); ({ const Value t143189[] = {get(b_62412, NM(103), SITE(86166))}; invoke(t143188, NM(42), SITE(86167), t143189, uint32_t(1)); }); });
if (equal(get(b_62412, NM(83), SITE(86168)), TX(2273))) {
{
if (((lo_62414 < 24.0) || (hi_62415 > 420.0))) {
return null;
}
(void)({ const double t143190 = 0.0; set(b_62412, NM(207), Value(t143190), SITE(86169)); t143190; });
}
} else {
{
(void)({ const double t143192 = ({ double t143191 = (num(here3_62419) - (num(low9_62413) * num(most2_62418))); Jmin(t143191, (lo_62414 - 1.6)); }); set(b_62412, NM(207), Value(t143192), SITE(86170)); t143192; });
if (((({ double t143193 = (num(here3_62419) - num(get(b_62412, NM(207), SITE(86171)))); (t143193 > (num(most2_62418) * 1.05)); }) || ({ double t143195 = ({ double t143194 = hi_62415; (t143194 - num(get(b_62412, NM(207), SITE(86172)))); }); (t143195 > (num(most2_62418) * 1.5)); })) || less(get(b_62412, NM(207), SITE(86173)), Value(0.4), 0))) {
return null;
}
}
}
(void)({ const double t143197 = std::sqrt(({ Value t143196 = get(b_62412, NM(450), SITE(86174)); (num(t143196) * num(get(b_62412, NM(57), SITE(86175)))); })); set(b_62412, NM(58), Value(t143197), SITE(86176)); t143197; });
(void)({ const double t143199 = (std::log(({ Value t143198 = get(b_62412, NM(57), SITE(86177)); (num(t143198) / num(get(b_62412, NM(450), SITE(86178)))); })) / 2.0); set(b_62412, NM(329), Value(t143199), SITE(86179)); t143199; });
return b_62412;
}
// settlement 44788
Value w9969(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64723 = c[0]; Value i_64724 = c[1]; Value T6_64725 = c[2]; 
double n3_64726 = (4.0 + double(i32((num(({ const Value t149533 = T6_64725; ({ const Value t149534[] = {Value(1.0)}; invoke(t149533, NM(61), SITE(90492), t149534, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_64727 = double(i32((num(({ const Value t149535 = T6_64725; ({ const Value t149536[] = {Value(2.0)}; invoke(t149535, NM(61), SITE(90493), t149536, uint32_t(1)); }); })) * 3.0)) | i32(0.0));
{ double e_64728 = 0.0;
for (; (e_64728 < n3_64726); (e_64728 = (e_64728 + 1.0))) {
{
Value P15_64729 = f477(K2_64723, T6_64725, made(SHAPE(1559), {Value(((e_64728 - (n3_64726 / 2.0)) * 16.5)), Value(1.0)})); Value s2_64730 = ({ Value t149538 = get(i_64724, NM(492), SITE(90494)); add(t149538, Value((e_64728 * 7.0))); }); Value wall6_64731 = element(listed({listed({Value(150.0), Value(82.0), Value(62.0)}), listed({Value(142.0), Value(94.0), Value(76.0)}), listed({Value(206.0), Value(198.0), Value(180.0)})}), k_64727);
(void)({ const Value t149539 = P15_64729; ({ const Value t149540[] = {Value(0.0), Value((-0.3)), Value(13.4), Value(5.6), Value(4.2), wall6_64731, G.TILE_1161, Value(1.6)}; invoke(t149539, NM(282), SITE(90495), t149540, uint32_t(8)); }); });
(void)({ const Value t149541 = P15_64729; ({ const Value t149542[] = {listed({listed({Value(4.0), Value(5.0)}), listed({Value(4.0), Value(7.6)}), listed({Value(6.7), Value(10.0)}), listed({Value(9.4), Value(7.6)}), listed({Value(9.4), Value(5.0)})}), (truthy(k_64727) ? listed({Value(208.0), Value(200.0), Value(184.0)}) : wall6_64731)}; invoke(t149541, NM(562), SITE(90496), t149542, uint32_t(2)); }); });
(void)({ const Value t149543 = P15_64729; ({ const Value t149544[] = {Value(1.3), Value(1.0), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.1), Value(1.4), s2_64730, made(SHAPE(81), {listed({Value(222.0), Value(220.0), Value(210.0)})})}; invoke(t149543, NM(569), SITE(90497), t149544, uint32_t(10)); }); });
(void)({ const Value t149545 = P15_64729; ({ const Value t149546[] = {Value(5.2), Value(6.0), Value(2.0), Value(1.0), Value(1.9), Value(0.0), Value(1.0), Value(1.2), add(s2_64730, Value(1.0))}; invoke(t149545, NM(569), SITE(90498), t149546, uint32_t(9)); }); });
(void)({ const Value t149547 = P15_64729; ({ const Value t149548[] = {Value(5.9), Value(0.0), Value(1.5), Value(2.2), listed({Value(84.0), Value(100.0), Value(84.0)})}; invoke(t149547, NM(476), SITE(90499), t149548, uint32_t(5)); }); });
(void)({ const Value t149549 = P15_64729; ({ const Value t149550[] = {Value(3.0), Value(9.4), Value(0.9), Value(1.6), listed({Value(120.0), Value(74.0), Value(60.0)})}; invoke(t149549, NM(476), SITE(90500), t149550, uint32_t(5)); }); });
if ((less(({ const Value t149551[] = {s2_64730, Value(3.0)}; call(G.hash_268, undefined, t149551, uint32_t(2)); }), Value(0.6), 0) && !truthy(get(K2_64723, NM(561), SITE(90501))))) {
(void)({ const Value t149552 = P15_64729; ({ const Value t149553[] = {Value(3.4), Value(11.4), Value(0.3), Value(1.3), Value(7.0), Value((0.2 * num(({ const Value t149554[] = {get(get(K2_64723, NM(501), SITE(90502)), NM(490), SITE(90503)), Value(14.0), Value(6.0)}; call(G.ease_267, undefined, t149554, uint32_t(3)); })))), Value(5.0)}; invoke(t149552, NM(573), SITE(90504), t149553, uint32_t(7)); }); });
}
if (less(get(T6_64725, NM(302), SITE(90505)), Value(1.6), 1)) {
(void)({ const Value t149555 = P15_64729; ({ const Value t149556[] = {listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.8), Value(1.5)}), listed({Value(15.8), Value(1.5)}), listed({Value(16.0), Value(0.0)})}), listed({Value(78.0), Value(104.0), Value(60.0)})}; invoke(t149555, NM(562), SITE(90506), t149556, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// digger 45265
Value w9994(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64983 = c[0]; Value i_64984 = c[1]; Value T6_64985 = c[2]; 
Value P15_64986 = f477(K2_64983, T6_64985, made(SHAPE(272), {Value((less(({ const Value t150365 = T6_64985; ({ const Value t150366[] = {Value(1.0)}; invoke(t150365, NM(61), SITE(90979), t150366, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_64987 = ({ Value t150369 = listed({listed({Value(88.0), Value(98.0), Value(108.0)}), listed({Value(164.0), Value(74.0), Value(52.0)}), listed({Value(74.0), Value(100.0), Value(122.0)})}); element(t150369, double(i32((num(({ const Value t150367 = T6_64985; ({ const Value t150368[] = {Value(2.0)}; invoke(t150367, NM(61), SITE(90980), t150368, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_64988 = Jmax(1.7, (3.0 * num(get(T6_64985, NM(302), SITE(90981))))); double sw_64989 = (5.0 * std::sin(num(({ double t150370 = (num(get(K2_64983, NM(502), SITE(90982))) * 0.03); add(Value(t150370), get(i_64984, NM(492), SITE(90983))); })))); double t_64990 = (num(get(K2_64983, NM(502), SITE(90984))) * 0.3);
for (Walk t150371(listed({Value((-16.0)), Value(2.0), Value(20.0)})); t150371.next();) { Value a3_64994 = t150371.now();
(void)({ const Value t150372 = P15_64986; ({ const Value t150373[] = {a3_64994, Value(0.0), Value(14.0), Value(5.4), listed({Value(78.0), Value(80.0), Value(82.0)})}; invoke(t150372, NM(476), SITE(90985), t150373, uint32_t(5)); }); });
}
(void)({ const Value t150374 = P15_64986; ({ const Value t150375[] = {Value((-14.0)), Value(5.0), Value(46.0), Value(7.0), q2_64987}; invoke(t150374, NM(476), SITE(90986), t150375, uint32_t(5)); }); });
(void)({ const Value t150376 = P15_64986; ({ const Value t150377[] = {Value((-2.0)), Value(12.0), Value(20.0), Value(16.0), q2_64987}; invoke(t150376, NM(476), SITE(90987), t150377, uint32_t(5)); }); });
(void)({ const Value t150378 = P15_64986; ({ const Value t150379[] = {Value(0.0), Value(14.0), Value(5.0), Value(3.0), Value(3.8), Value(5.0), Value(1.8), Value(1.6), get(i_64984, NM(492), SITE(90988)), made(SHAPE(513), {Value(1.0)})}; invoke(t150378, NM(569), SITE(90989), t150379, uint32_t(10)); }); });
(void)({ const Value t150380 = P15_64986; ({ const Value t150381[] = {listed({listed({listed({Value(8.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(16.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-84.0)), Value((24.0 + sw_64989))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-46.0)), Value((24.0 + (sw_64989 * 0.5)))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value(66.0), Value(34.0)})}), listed({listed({Value(10.0), Value(60.0)}), listed({Value(66.0), Value(34.0)})})}), q2_64987, Value(Jmax(1.0, (1.1 * num(get(T6_64985, NM(302), SITE(90990))))))}; invoke(t150380, NM(210), SITE(90991), t150381, uint32_t(3)); }); });
(void)({ const Value t150382 = P15_64986; ({ const Value t150383[] = {listed({listed({Value(0.0), Value(26.0)}), listed({Value((-92.0)), Value((18.0 + sw_64989))})}), listed({listed({Value(0.0), Value(20.0)}), listed({Value((-92.0)), Value((14.0 + sw_64989))})}), Value(14.0), q2_64987, Value((w_64988 * 0.5))}; invoke(t150382, NM(571), SITE(90992), t150383, uint32_t(5)); }); });
(void)({ const Value t150384 = P15_64986; ({ const Value t150385[] = {Value(0.0), Value(23.0), Value((-92.0)), Value((16.0 + sw_64989)), Value(2.6), q2_64987}; invoke(t150384, NM(563), SITE(90993), t150385, uint32_t(6)); }); });
(void)({ const Value t150386 = P15_64986; ({ const Value t150387[] = {listed({listed({Value(16.0), Value(28.0)}), listed({Value(70.0), Value(36.0)})}), listed({listed({Value(16.0), Value(20.0)}), listed({Value(70.0), Value(30.0)})}), Value(8.0), q2_64987, Value((w_64988 * 0.5))}; invoke(t150386, NM(571), SITE(90994), t150387, uint32_t(5)); }); });
(void)({ const Value t150388 = P15_64986; ({ const Value t150389[] = {Value(62.0), Value(26.0), Value(16.0), Value(14.0), listed({Value(116.0), Value(118.0), Value(118.0)})}; invoke(t150388, NM(476), SITE(90995), t150389, uint32_t(5)); }); });
(void)({ const Value t150390 = P15_64986; ({ const Value t150391[] = {Value(20.0), Value(14.0), Value(128.0), Value(26.0), Value(2.8), q2_64987}; invoke(t150390, NM(563), SITE(90996), t150391, uint32_t(6)); }); });
(void)({ const Value t150392 = P15_64986; ({ const Value t150393[] = {listed({listed({Value(20.0), Value(16.0)}), listed({Value(128.0), Value(28.0)})}), listed({listed({Value(20.0), Value(12.0)}), listed({Value(128.0), Value(24.0)})}), Value(16.0), q2_64987, Value((w_64988 * 0.4))}; invoke(t150392, NM(571), SITE(90997), t150393, uint32_t(5)); }); });
double a2_64991 = (-96.0); double b_64992 = (14.0 + sw_64989);
(void)({ const Value t150394 = P15_64986; ({ const Value t150395[] = {Value(a2_64991), Value(b_64992), Value(10.5), null}; invoke(t150394, NM(349), SITE(90998), t150395, uint32_t(4)); }); });
(void)({ const Value t150396 = P15_64986; ({ const Value t150397[] = {Value(a2_64991), Value(b_64992), Value(7.6), q2_64987}; invoke(t150396, NM(349), SITE(90999), t150397, uint32_t(4)); }); });
Value l_64993 = Value(array());
{ double e_64995 = 0.0;
for (; (e_64995 < 14.0); (e_64995 = (e_64995 + 1.0))) {
{
double u_64996 = (t_64990 + (({ double t150399 = e_64995; (t150399 * G.TAU8_1155); }) / 14.0));
(void)({ const Value t150400 = l_64993; ({ const Value t150401[] = {listed({listed({Value((a2_64991 + (std::cos(u_64996) * 7.6))), Value((b_64992 + (std::sin(u_64996) * 7.6)))}), listed({Value((a2_64991 + (std::cos(u_64996) * 11.4))), Value((b_64992 + (std::sin(u_64996) * 11.4)))}), listed({Value((a2_64991 + (std::cos((u_64996 + 0.2)) * 11.2))), Value((b_64992 + (std::sin((u_64996 + 0.2)) * 11.2)))})})}; invoke(t150400, NM(2), SITE(91000), t150401, uint32_t(1)); }); });
}
} }
(void)({ const Value t150402 = P15_64986; ({ const Value t150403[] = {l_64993, q2_64987, Value(Jmax(1.0, (1.1 * num(get(T6_64985, NM(302), SITE(91001))))))}; invoke(t150402, NM(210), SITE(91002), t150403, uint32_t(3)); }); });
(void)({ const Value t150404 = P15_64986; ({ const Value t150405[] = {Value(10.0), Value(90.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t150404, NM(133), SITE(91003), t150405, uint32_t(4)); }); });
for (Walk t150406(listed({listed({Value((-88.0)), Value(24.0)}), listed({Value((-40.0)), Value(26.0)}), listed({Value(8.0), Value(30.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(120.0), Value(28.0)})})); t150406.next();) { const Value t150407 = listOf(t150406.now()); Value u_64997 = element(t150407, 0.0); Value v_64998 = element(t150407, 1.0);
(void)({ const Value t150408 = P15_64986; ({ const Value t150409[] = {u_64997, v_64998, Value(2.0), listed({Value(255.0), Value(238.0), Value(200.0)}), Value(1.0)}; invoke(t150408, NM(133), SITE(91004), t150409, uint32_t(5)); }); });
}
(void)({ const Value t150410 = P15_64986; ({ const Value t150411[] = {Value((-90.0)), Value(12.0), Value(46.0), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(0.35)}; invoke(t150410, NM(572), SITE(91005), t150411, uint32_t(5)); }); });
(void)({ const Value t150412 = P15_64986; ({ const Value t150413[] = {listed({listed({Value(126.0), Value((-2.0))}), listed({Value(132.0), Value((9.0 + (3.0 * std::sin(num(get(i_64984, NM(492), SITE(91006)))))))}), listed({Value(150.0), Value((-2.0))})}), listed({Value(92.0), Value(82.0), Value(68.0)})}; invoke(t150412, NM(562), SITE(91007), t150413, uint32_t(2)); }); });
if (less(get(get(K2_64983, NM(501), SITE(91008)), NM(754), SITE(91009)), Value(0.3), 0)) {
{ double e_64999 = 0.0;
for (; (e_64999 < 4.0); (e_64999 = (e_64999 + 1.0))) {
(void)({ const Value t150415 = P15_64986; ({ const Value t150416[] = {Value(((a2_64991 - 4.0) + (e_64999 * 2.0))), Value(2.0), Value(2.0), Value(9.0), Value(9.0), Value(0.12), Value(4.0), listed({Value(170.0), Value(150.0), Value(120.0)})}; invoke(t150415, NM(573), SITE(91010), t150416, uint32_t(8)); }); });
} }
}
return undefined;
}
// function 45894
Value w10039(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65350 = c[0]; Value i_65351 = c[1]; Value T6_65352 = c[2]; 
return ({ const Value t151599 = G.sights3_1378; ({ const Value t151600[] = {K2_65350, i_65351, T6_65352}; invoke(t151599, NM(2920), SITE(91721), t151600, uint32_t(3)); }); });
}
// function 46780
Value w10124(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65817 = c.fn->held_()[0];  Value K2_65818 = c[0]; Value i_65819 = c[1]; Value T6_65820 = c[2]; 
if (less(({ const Value t152520[] = {K2_65818, i_65819}; call(G.inPit_1430, undefined, t152520, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t152521 = G.sights3_1378; const Value t152522 = element(t152521, k_65817); ({ const Value t152523[] = {K2_65818, i_65819, T6_65820}; call(t152522, t152521, t152523, uint32_t(3)); }); });
} else {
(void)({ const Value t152524 = G.sights3_1378; ({ Arr* t152525 = array(2); t152525->push(K2_65818); spread(t152525, ({ const Value t152526[] = {K2_65818, i_65819, T6_65820, Value((104.0 + (40.0 * num(({ const Value t152527 = T6_65820; ({ const Value t152528[] = {Value(40.0)}; invoke(t152527, NM(61), SITE(92300), t152528, uint32_t(1)); }); })))))}; call(G.move_1428, undefined, t152526, uint32_t(4)); })); const Value t152525r = invoke(t152524, NM(2929), SITE(92301), t152525->a, uint32_t(t152525->n)); keep(t152525); t152525r; }); });
}
return undefined;
}
// day 46792
Value w10132(const Call& c) { (void)c;     Value e_65831 = c[0]; 
return Value(less(get(e_65831, NM(604), SITE(92311)), Value((-4.0)), 1));
}
// function 48046
Value w10224(const Call& c) { Globals& G = *now_; (void)c;   const Value g_66331 = c.fn->held_()[0]; const Value late3_66328 = c.fn->held_()[1]; const Value b_66330 = c.fn->held_()[2]; const double on14_66327 = num(c.fn->held_()[3]);  Value v_66332 = c[0]; Value q2_66333 = c[1]; 
return ({ const Value t153886[] = {({ const Value t153887[] = {v_66332, element(g_66331, q2_66333), Value((0.6 * num(late3_66328)))}; call(G.mix3_265, undefined, t153887, uint32_t(3)); }), element(b_66330, q2_66333), Value(on14_66327)}; call(G.mix3_265, undefined, t153886, uint32_t(3)); });
}
// countsDown 49237
Value w10255(const Call& c) { (void)c;     Value land2_66414 = c[0]; 
return Value(!truthy(({ const Value t153975 = listed({TX(48), TX(47), TX(509), TX(560)}); ({ const Value t153976[] = {get(land2_66414, NM(80), SITE(93194))}; invoke(t153975, NM(443), SITE(93195), t153976, uint32_t(1)); }); })));
}
// function 50778
Value w10366(const Call& c) { (void)c;     Value a2_66759 = c[0]; Value b_66760 = c[1]; 
return Value(({ Value t154680 = get(a2_66759, NM(103), SITE(93669)); (num(t154680) - num(get(b_66760, NM(103), SITE(93670)))); }));
}
// function 51592
Value w10430(const Call& c) { (void)c;     Value q2_67023 = c[0]; 
return Value(!truthy(get(q2_67023, NM(822), SITE(94410))));
}
// function 51815
Value w10453(const Call& c) { (void)c;   const Value s2_67138 = c.fn->held_()[0];  Value o_67139 = c[0]; 
return ({ const Value t155665 = ({ const Value t155663 = ({ const bool t155661 = (less(get(o_67139, NM(370), SITE(94733)), Value(0.0), 1) && !truthy(get(o_67139, NM(780), SITE(94734)))); !t155661 ? Value(t155661) : ({ const Value t155660 = get(o_67139, NM(776), SITE(94735)); truthy(t155660) ? t155660 : Value(less(get(o_67139, NM(81), SITE(94736)), Value(0.3), 1)); }); }); !truthy(t155663) ? t155663 : Value(({ Value t155662 = get(o_67139, NM(103), SITE(94737)); less(t155662, Value((num(s2_67138) - 220.0)), 1); })); }); !truthy(t155665) ? t155665 : Value(({ Value t155664 = get(o_67139, NM(103), SITE(94738)); less(t155664, add(s2_67138, Value(300.0)), 0); })); });
}
// secs 52439
Value w10505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67408 = c[0]; Value dz_67409 = c[1]; 
return ({ Value t156379 = ({ const Value t156376 = self; ({ const Value t156377[] = {o_67408, dz_67409}; invoke(t156376, NM(166), SITE(95501), t156377, uint32_t(2)); }); }); add(t156379, ({ const Value t156378[] = {o_67408}; call(G.tailOf_1690, undefined, t156378, uint32_t(1)); })); });
}
// z 52469
Value w10511(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67437 = c[0]; 
return ({ const Value t156424 = get(get(self, NM(790), SITE(95522)), NM(4), SITE(95523)); ({ const Value t156425[] = {get(o_67437, NM(103), SITE(95524)), get(o_67437, NM(81), SITE(95525)), get(o_67437, NM(370), SITE(95526))}; invoke(t156424, NM(493), SITE(95527), t156425, uint32_t(3)); }); });
}
// may 53853
Value w10623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68163 = c[0]; Value gap3_68164 = c[1]; Value need3_68165 = c[2]; Value want_68166 = c[3]; Value t158418 = c[4]; if (t158418.undef()) t158418 = Value(false); Value on14_68167 = t158418; 
Value T6_68168 = get(self, NM(790), SITE(97536)); Value w_68169 = get(T6_68168, NM(4), SITE(97537)); Value v_68170 = get(T6_68168, NM(296), SITE(97538)); bool creeps_68171 = less(v_68170, Value(3.0), 0); double L5_68172 = ((num(({ const Value t158421 = get(({ const Value t158419 = get(T6_68168, NM(474), SITE(97539)); ({ const Value t158420[] = {add(get(o_68163, NM(103), SITE(97540)), Value(60.0))}; invoke(t158419, NM(81), SITE(97541), t158420, uint32_t(1)); }); }), NM(733), SITE(97542)); truthy(t158421) ? t158421 : Value(90.0); })) / 3.6) * 1.05); double top3_68173 = (creeps_68171 ? Jmin(num(want_68166), (truthy(({ const Value t158422[] = {o_68163}; call(G.heavy_1729, undefined, t158422, uint32_t(1)); })) ? 7.0 : 8.5)) : ({ Value t158423 = get(o_68163, NM(440), SITE(97543)); Jmin(num(t158423), Jmax(num(want_68166), Jmin(num(add(v_68170, Value(4.5))), (L5_68172 * 1.04)))); })); double push_68174 = ({ double t158430 = (truthy(({ const Value t158424[] = {o_68163}; call(G.heavy_1729, undefined, t158424, uint32_t(1)); })) ? 0.8 : 1.5); Jmin(t158430, (0.8 * ({ Value t158429 = ({ const Value t158425[] = {o_68163}; call(G.drive_1637, undefined, t158425, uint32_t(1)); }); (num(t158429) - ({ double t158428 = G.G5_1724; (t158428 * num(get(({ const Value t158426 = get(T6_68168, NM(474), SITE(97544)); ({ const Value t158427[] = {get(o_68163, NM(103), SITE(97545))}; invoke(t158426, NM(81), SITE(97546), t158427, uint32_t(1)); }); }), NM(674), SITE(97547)))); })); }))); });
if ((less(Value(top3_68173), add(v_68170, Value(1.2)), 0) || ((push_68174 < 0.2) && ({ Value t158431 = get(o_68163, NM(296), SITE(97548)); less(t158431, add(v_68170, Value(1.5)), 0); })))) {
return Value(!truthy(({ const double t158432 = 1.0; set(o_68163, NM(1283), Value(t158432), SITE(97549)); t158432; })));
}
Value place9_68175 = ({ const Value t158433[] = {add(need3_68165, Value(0.06)), Value(0.1), Value(1.0)}; call(G.clamp4_264, undefined, t158433, uint32_t(3)); }); bool small11_68176 = less(({ double t158435 = (num(place9_68175) * G.LANE4_1723); add(Value(t158435), ({ const Value t158434[] = {o_68163}; call(G.halfOf_1700, undefined, t158434, uint32_t(1)); })); }), Value(1.9), 0); double miss_68177 = Jmax(0.0, (num(need3_68165) - num(get(o_68163, NM(81), SITE(97550))))); Value D11_68178 = add(add(({ Value t158438 = ({ double t158437 = Jmax(num(gap3_68164), ({ double t158436 = (-num(get(o_68163, NM(85), SITE(97551)))); (t158436 - num(get(T6_68168, NM(85), SITE(97552)))); })); add(Value(t158437), get(o_68163, NM(85), SITE(97553))); }); add(t158438, get(T6_68168, NM(85), SITE(97554))); }), Value(3.0)), Value((0.35 * Jmax(0.0, num(v_68170))))); Value x12_68179 = ({ const Value t158439 = self; ({ const Value t158440[] = {o_68163, Value(miss_68177)}; invoke(t158439, NM(617), SITE(97555), t158440, uint32_t(2)); }); });
double t_68180 = 0.0; double x_68181 = 0.0; Value u_68182 = get(o_68163, NM(296), SITE(97556)); double rel_68183 = 0.0;
while ((less(Value(rel_68183), D11_68178, 0) && (t_68180 < 24.0))) {
{
double k_68190 = ((((miss_68177 > 0.05) && less(Value(x_68181), x12_68179, 0)) && less(u_68182, Value(4.0), 0)) ? 2.4 : top3_68173);
(void)(u_68182 = ({ Value t158442 = u_68182; add(t158442, ({ const Value t158441[] = {Value((k_68190 - num(u_68182))), Value(((-2.0) * 0.2)), Value((Jmax(0.2, push_68174) * 0.2))}; call(G.clamp4_264, undefined, t158441, uint32_t(3)); })); }));
(void)(x_68181 = ({ double t158443 = x_68181; (t158443 + (num(u_68182) * 0.2)); }));
(void)(rel_68183 = ({ double t158444 = rel_68183; (t158444 + ((num(u_68182) - num(v_68170)) * 0.2)); }));
(void)(t_68180 = (t_68180 + 0.2));
}
}
if ((less(Value(rel_68183), D11_68178, 0) || (!creeps_68171 && (t_68180 > 15.0)))) {
return Value(!truthy(({ const double t158445 = 2.0; set(o_68163, NM(1283), Value(t158445), SITE(97557)); t158445; })));
}
Value end2_68184 = ({ Value t158447 = ({ Value t158446 = get(o_68163, NM(103), SITE(97558)); add(t158446, Value(x_68181)); }); add(t158447, Value((num(get(o_68163, NM(85), SITE(97559))) / 2.0))); }); double over25_68185 = ({ double t158449 = t_68180; (t158449 + (truthy(on14_68167) ? 0.2 : (truthy(({ const Value t158448[] = {o_68163}; call(G.heavy_1729, undefined, t158448, uint32_t(1)); })) ? 1.6 : 1.0))); }); double t0_68186 = (Jmax(0.0, num(gap3_68164)) / Jmax(0.5, (num(get(o_68163, NM(296), SITE(97560))) - num(v_68170)))); double wait_68187 = (less(get(o_68163, NM(296), SITE(97562)), Value(4.0), 1) ? Jmax(0.0, ((t0_68186 - num(({ const Value t158450 = self; ({ const Value t158451[] = {o_68163, Value(miss_68177)}; invoke(t158450, NM(2743), SITE(97561), t158451, uint32_t(2)); }); }))) - 1.0)) : 0.0);
bool rail4_68188 = !equal(({ const Value t158452 = get(T6_68168, NM(1512), SITE(97563)); ({ const Value t158453[] = {Value(({ Value t158454 = get(o_68163, NM(103), SITE(97564)); Jmin(num(t158454), num(get(T6_68168, NM(103), SITE(97565)))); })), Value(Jmax(40.0, (num(end2_68184) - num(get(o_68163, NM(103), SITE(97566))))))}; invoke(t158452, NM(763), SITE(97567), t158453, uint32_t(2)); }); }), null);
if ((rail4_68188 && less(add(({ double t158456 = (num(place9_68175) * G.LANE4_1723); add(Value(t158456), ({ const Value t158455[] = {o_68163}; call(G.halfOf_1700, undefined, t158455, uint32_t(1)); })); }), Value(0.1)), Value(1.9), 1))) {
return Value(!truthy(({ const double t158457 = 3.0; set(o_68163, NM(1283), Value(t158457), SITE(97568)); t158457; })));
}
Value host5_68189 = (truthy(({ const Value t158462 = get(o_68163, NM(2415), SITE(97570)); !truthy(t158462) ? t158462 : Value(({ Value t158461 = get(T6_68168, NM(502), SITE(97571)); less(t158461, ({ Value t158459; t158459 = ({ const Value t158460 = get(get(o_68163, NM(2415), SITE(97572)), NM(3047), SITE(97573)); if (t158460.none()) goto L158458; get(t158460, NM(1081), SITE(97574)); }); L158458: t158459; }), 0); })); })) ? get(o_68163, NM(2415), SITE(97569)) : null);
for (Walk t158463(get(T6_68168, NM(117), SITE(97575))); t158463.next();) { Value q2_68191 = t158463.now();
{
if (truthy(({ const bool t158465 = equal(q2_68191, o_68163); t158465 ? Value(t158465) : ({ const Value t158464 = get(q2_68191, NM(780), SITE(97576)); !truthy(t158464) ? t158464 : Value(less(get(q2_68191, NM(370), SITE(97577)), Value(0.0), 1)); }); }))) {
continue;
}
double h4_68192 = (num(get(q2_68191, NM(85), SITE(97578))) / 2.0);
if (less(get(q2_68191, NM(370), SITE(97579)), Value(0.0), 0)) {
{
if (truthy(({ const Value t158467 = host5_68189; !truthy(t158467) ? t158467 : Value(({ Value t158466 = get(q2_68191, NM(103), SITE(97580)); less(t158466, get(host5_68189, NM(103), SITE(97581)), 3); })); }))) {
{
if (({ Value t158470 = add(end2_68184, Value((truthy(on14_68167) ? 1.0 : 2.5))); less(t158470, Value(({ Value t158469 = get(get(host5_68189, NM(3047), SITE(97582)), NM(704), SITE(97583)); Jmin(num(t158469), ({ Value t158468 = get(host5_68189, NM(103), SITE(97584)); (num(t158468) - (num(get(host5_68189, NM(85), SITE(97585))) / 2.0)); })); })), 1); })) {
return Value(!truthy(({ const double t158471 = 4.0; set(o_68163, NM(1283), Value(t158471), SITE(97586)); t158471; })));
}
continue;
}
}
if (truthy(({ const Value t158477 = ({ const bool t158476 = ({ Value t158473 = add(get(q2_68191, NM(103), SITE(97587)), Value(h4_68192)); less(t158473, Value(({ Value t158472 = get(o_68163, NM(103), SITE(97588)); (num(t158472) - (num(get(o_68163, NM(85), SITE(97589))) / 2.0)); })), 0); }); t158476 ? Value(t158476) : ({ const Value t158474 = self; ({ const Value t158475[] = {o_68163, place9_68175, q2_68191}; invoke(t158474, NM(1849), SITE(97590), t158475, uint32_t(3)); }); }); }); truthy(t158477) ? t158477 : get(q2_68191, NM(780), SITE(97591)); }))) {
continue;
}
double vx_68193 = (less(get(q2_68191, NM(296), SITE(97594)), Value(0.5), 1) ? ({ Value t158479 = get(q2_68191, NM(296), SITE(97592)); Jmax(num(t158479), Jmin(num(({ const Value t158478 = get(q2_68191, NM(2526), SITE(97593)); truthy(t158478) ? t158478 : Value(0.0); })), L5_68172)); }) : 0.0);
if (({ double t158483 = ({ Value t158480 = add(get(q2_68191, NM(103), SITE(97595)), Value(h4_68192)); (num(t158480) - (num(get(q2_68191, NM(296), SITE(97596))) * wait_68187)); }); (t158483 < (({ Value t158482 = ({ Value t158481 = get(o_68163, NM(103), SITE(97597)); add(t158481, Value((num(get(o_68163, NM(296), SITE(97598))) * wait_68187))); }); (num(t158482) - (num(get(o_68163, NM(85), SITE(97599))) / 2.0)); }) - 1.0)); })) {
continue;
}
if (({ double t158484 = ((num(get(q2_68191, NM(103), SITE(97600))) - h4_68192) - (vx_68193 * over25_68185)); less(Value(t158484), add(end2_68184, Value((truthy(on14_68167) ? 1.0 : 3.0))), 0); })) {
return Value(!truthy(({ const double t158485 = 4.0; set(o_68163, NM(1283), Value(t158485), SITE(97601)); t158485; })));
}
}
} else {
if (({ Value t158486 = get(q2_68191, NM(103), SITE(97602)); less(t158486, get(T6_68168, NM(103), SITE(97603)), 1); })) {
{
if (((less(get(q2_68191, NM(81), SITE(97604)), Value(0.6), 0) && ({ double t158489 = ({ double t158488 = (num(get(q2_68191, NM(103), SITE(97605))) - h4_68192); (t158488 + ({ Value t158487 = get(q2_68191, NM(296), SITE(97606)); (num(t158487) * t_68180); })); }); less(Value(t158489), add(end2_68184, Value(2.0)), 0); })) && !(equal(get(q2_68191, NM(2986), SITE(97607)), Value(2.0)) && ({ Value t158490 = get(q2_68191, NM(296), SITE(97608)); less(t158490, add(v_68170, Value(1.0)), 1); })))) {
return Value(!truthy(({ const double t158491 = 5.0; set(o_68163, NM(1283), Value(t158491), SITE(97609)); t158491; })));
}
}
} else {
if (({ Value t158492 = get(q2_68191, NM(103), SITE(97610)); less(t158492, get(o_68163, NM(103), SITE(97611)), 1); })) {
{
if ((((!equal(get(q2_68191, NM(2986), SITE(97612)), Value(2.0)) || (less(get(q2_68191, NM(296), SITE(97613)), Value(1.5), 0) && !truthy(on14_68167))) && ({ Value t158493 = get(q2_68191, NM(81), SITE(97614)); less(t158493, Value((num(need3_68165) - 0.1)), 0); })) && less(get(q2_68191, NM(81), SITE(97615)), Value((-0.5)), 1))) {
return Value(!truthy(({ const double t158494 = 6.0; set(o_68163, NM(1283), Value(t158494), SITE(97616)); t158494; })));
}
}
} else {
if ((less(get(q2_68191, NM(81), SITE(97617)), Value(0.4), 1) && !small11_68176)) {
{
double g_68194 = ({ double t158497 = ({ Value t158495 = get(o_68163, NM(103), SITE(97618)); (num(t158495) - num(get(q2_68191, NM(103), SITE(97619)))); }); (t158497 - (num(({ Value t158496 = get(q2_68191, NM(85), SITE(97620)); add(t158496, get(o_68163, NM(85), SITE(97621))); })) / 2.0)); });
if ((g_68194 < (3.0 + (Jmax(0.0, ({ Value t158498 = get(q2_68191, NM(296), SITE(97622)); (num(t158498) - num(get(o_68163, NM(296), SITE(97623)))); })) * 3.0)))) {
return Value(!truthy(({ const double t158499 = 7.0; set(o_68163, NM(1283), Value(t158499), SITE(97624)); t158499; })));
}
}
}
}
}
}
}
}
if (!small11_68176) {
{
for (Walk t158500(get(T6_68168, NM(2985), SITE(97625))); t158500.next();) { Value h4_68195 = t158500.now();
if ((({ Value t158501 = get(h4_68195, NM(103), SITE(97626)); less(t158501, Value((num(get(o_68163, NM(103), SITE(97627))) - 5.0)), 1); }) && ({ double t158503 = ({ Value t158502 = get(h4_68195, NM(103), SITE(97628)); (num(t158502) - num(get(h4_68195, NM(295), SITE(97629)))); }); less(Value(t158503), add(end2_68184, Value(14.0)), 0); }))) {
return Value(!truthy(({ const double t158504 = 8.0; set(o_68163, NM(1283), Value(t158504), SITE(97630)); t158504; })));
}
}
}
}
if (!small11_68176) {
{
Value tunnel_68196 = ({ const Value t158509 = get(({ const Value t158505 = get(T6_68168, NM(474), SITE(97631)); ({ const Value t158506[] = {get(T6_68168, NM(103), SITE(97632))}; invoke(t158505, NM(81), SITE(97633), t158506, uint32_t(1)); }); }), NM(720), SITE(97634)); truthy(t158509) ? t158509 : get(({ const Value t158507 = get(T6_68168, NM(474), SITE(97635)); ({ const Value t158508[] = {get(o_68163, NM(103), SITE(97636))}; invoke(t158507, NM(81), SITE(97637), t158508, uint32_t(1)); }); }), NM(720), SITE(97638)); }); Value see3_68197 = (truthy(({ const Value t158515 = ({ const Value t158514 = tunnel_68196; !truthy(t158514) ? t158514 : Value(creeps_68171); }); !truthy(t158515) ? t158515 : Value(less(get(o_68163, NM(3058), SITE(97645)), Value(6.0), 1)); })) ? Value(200.0) : ({ const Value t158510 = get(T6_68168, NM(15), SITE(97639)); ({ const Value t158511[] = {get(o_68163, NM(103), SITE(97640)), Value(1.0), Value(Jmax(60.0, ({ Value t158513 = get(T6_68168, NM(57), SITE(97641)); (num(t158513) - ({ Value t158512 = get(o_68163, NM(103), SITE(97642)); (num(t158512) - num(get(T6_68168, NM(103), SITE(97643)))); })); })))}; invoke(t158510, NM(2416), SITE(97644), t158511, uint32_t(3)); }); })); double full_68198 = ((num(end2_68184) - num(get(o_68163, NM(103), SITE(97646)))) + (L5_68172 * over25_68185));
if (less(see3_68197, Value((creeps_68171 ? Jmin(full_68198, ((20.0 + (L5_68172 * 1.1)) + ((L5_68172 * L5_68172) / 7.0))) : full_68198)), 0)) {
return Value(!truthy(({ const double t158516 = 9.0; set(o_68163, NM(1283), Value(t158516), SITE(97647)); t158516; })));
}
}
}
(void)({ const double t158517 = top3_68173; set(o_68163, NM(3059), Value(t158517), SITE(97648)); t158517; });
(void)({ const Value t158518 = place9_68175; set(o_68163, NM(1136), t158518, SITE(97649)); t158518; });
(void)({ const Value t158519 = add(get(T6_68168, NM(502), SITE(97650)), Value(over25_68185)); set(o_68163, NM(3060), t158519, SITE(97651)); t158519; });
(void)({ const Value t158520 = end2_68184; set(o_68163, NM(3061), t158520, SITE(97652)); t158520; });
return Value(true);
}
// who 54272
Value w10657(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_68306 = c[0]; Value road7_68307 = c[1]; 
Value id_68308 = get(get(get(self, NM(4), SITE(98079)), NM(104), SITE(98080)), NM(80), SITE(98081)); Value W9_68309 = get(self, NM(668), SITE(98082));
(void)({ const double t158918 = 0.0; set(W9_68309, NM(82), Value(t158918), SITE(98083)); t158918; });
double all6_68310 = 0.0;
for (Walk t158919(l_68306); t158919.next();) { Value e_68312 = t158919.now();
{
double x_68313 = (truthy(({ const Value t158925 = element(e_68312, 4.0); !truthy(t158925) ? t158925 : Value(!truthy(({ const Value t158922 = e_68312; const Value t158923 = element(t158922, Value(4.0)); ({ const Value t158924[] = {get(self, NM(219), SITE(98085))}; call(t158923, t158922, t158924, uint32_t(1)); }); }))); })) ? 0.0 : ({ Value t158921 = element(e_68312, 1.0); (num(t158921) * num(({ Value t158920 = element(e_68312, 0.0); f900(t158920, id_68308, get(self, NM(219), SITE(98084)), road7_68307); }))); }));
(void)({ const Value t158926 = W9_68309; ({ const Value t158927[] = {Value(x_68313)}; invoke(t158926, NM(2), SITE(98086), t158927, uint32_t(1)); }); });
(void)(all6_68310 = (all6_68310 + x_68313));
}
}
double a2_68311 = ({ Value t158929 = ({ const Value t158928 = self; invoke(t158928, NM(1383), SITE(98087), nullptr, uint32_t(0)); }); (num(t158929) * all6_68310); });
{ double i_68314 = 0.0;
for (; ({ double t158931 = i_68314; less(Value(t158931), lengthOf(l_68306, SITE(98088)), 0); }); (i_68314 = (i_68314 + 1.0))) {
if ((less(element(W9_68309, i_68314), Value(0.0), 1) && ((a2_68311 = ({ double t158932 = a2_68311; (t158932 - num(element(W9_68309, i_68314))); })) <= 0.0))) {
return element(l_68306, i_68314);
}
} }
return element(l_68306, 0.0);
}
// lost 56042
Value w10747(const Call& c) { Globals& G = *now_; (void)c;     Value paint4_68902 = c[0]; 
return ({ const Value t160960[] = {Value(((0.72 - num(paint4_68902)) * 0.62)), Value(0.0), Value(0.34)}; call(G.clamp4_264, undefined, t160960, uint32_t(3)); });
}
// function 56465
Value w10840(const Call& c) { (void)c;   const Value area6_69364 = c.fn->held_()[0]; const Value k_69362 = c.fn->held_()[1];  Value p_69384 = c[0]; 
return ({ const Value t161857[] = {p_69384, ({ const Value t161858 = get(k_69362, NM(168), SITE(100958)); ({ const Value t161859[] = {Value(function(w10841, "", 2, {}, 2))}; invoke(t161858, NM(16), SITE(100959), t161859, uint32_t(1)); }); }), made(SHAPE(286), {Value(2.0)})}; call(area6_69364, undefined, t161857, uint32_t(3)); });
}
// shove 56686
Value w10931(const Call& c) { (void)c;     Value t_69553 = c[0]; 
return made(SHAPE(1719), {listed({Value(0.52), Value((-0.1))}), listed({Value(0.5), Value((-0.14))}), Value(0.45), Value(0.84), listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})})});
}
// wipe 56692
Value w10937(const Call& c) { Globals& G = *now_; (void)c;     Value t_69555 = c[0]; 
return made(SHAPE(714), {listed({Value((0.44 + (0.08 * num(({ const Value t162151[] = {Value((num(t_69555) * 4.0))}; call(G.sin3_1842, undefined, t162151, uint32_t(1)); }))))), Value((0.02 + (0.16 * num(({ const Value t162152[] = {Value((num(t_69555) * 2.6))}; call(G.sin3_1842, undefined, t162152, uint32_t(1)); })))))}), listed({Value(0.1), Value((-0.46))}), Value(0.12)});
}
// pushup 56721
Value w10960(const Call& c) { Globals& G = *now_; (void)c;     Value t_69579 = c[0]; 
double u_69580 = (0.5 + (0.5 * num(({ const Value t162182[] = {Value((num(t_69579) * 3.4))}; call(G.sin3_1842, undefined, t162182, uint32_t(1)); }))));
return made(SHAPE(1704), {({ const Value t162183[] = {Value(0.22), Value(0.36), Value(u_69580)}; call(G.mix6_1851, undefined, t162183, uint32_t(3)); }), ({ const Value t162184[] = {Value(1.5), Value(1.32), Value(u_69580)}; call(G.mix6_1851, undefined, t162184, uint32_t(3)); }), listed({Value(0.04), ({ const Value t162185[] = {Value((-0.2)), Value((-0.45)), Value(u_69580)}; call(G.mix6_1851, undefined, t162185, uint32_t(3)); })}), listed({Value(0.0), ({ const Value t162186[] = {Value((-0.2)), Value((-0.45)), Value(u_69580)}; call(G.mix6_1851, undefined, t162186, uint32_t(3)); })}), listed({listed({Value((-0.86)), Value(0.03)}), listed({Value((-0.88)), Value(0.03)})}), Value((-0.5))});
}
// function 60994
Value w11091(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value town2_70073 = c.fn->held_()[0]; const Value side8_70072 = c.fn->held_()[1]; const Value n3_70071 = c.fn->held_()[2];   
Value w_70074 = get(self, NM(4), SITE(101519)); double G22_70075 = (truthy(town2_70073) ? G.TOWN2_1970 : G.SPOT_1976);
{ double i_70079 = 0.0;
for (; ({ double t163069 = i_70079; (t163069 < (truthy(town2_70073) ? 2.0 : 4.0)); }); (i_70079 = (i_70079 + 1.0))) {
{
double X_70080 = Jround((num(({ Value t163070 = add(n3_70071, Value(0.1)); add(t163070, Value((0.8 * num(f11092(1.0, i_70079, w_70074, side8_70072, town2_70073, n3_70071))))); })) * G22_70075));
if (truthy(town2_70073)) {
(void)(X_70080 = ((std::floor((X_70080 / 35.0)) * 35.0) + 17.0));
}
if (!truthy((truthy(town2_70073) ? ({ const Value t163071 = self; ({ const Value t163072[] = {Value(X_70080), side8_70072}; invoke(t163071, NM(1584), SITE(101520), t163072, uint32_t(2)); }); }) : ({ const Value t163073 = self; ({ const Value t163074[] = {Value(X_70080), side8_70072}; invoke(t163073, NM(3006), SITE(101521), t163074, uint32_t(2)); }); })))) {
continue;
}
Value R6_70081 = get(({ const Value t163075 = w_70074; ({ const Value t163076[] = {Value(X_70080)}; invoke(t163075, NM(480), SITE(101522), t163076, uint32_t(1)); }); }), NM(329), SITE(101523)); Value r4_70082 = (truthy(town2_70073) ? Value(8.0) : ({ Value t163077 = get(G.BAY_1969, NM(295), SITE(101524)); add(t163077, get(G.BAY_1969, NM(617), SITE(101525))); })); Value o_70083 = made(SHAPE(1741), {Value(X_70080), Value((X_70080 - num(r4_70082))), add(Value(X_70080), r4_70082), side8_70072, Value(!!truthy(town2_70073)), Value((equal(({ const Value t163078 = w_70074; ({ const Value t163079[] = {Value(X_70080)}; invoke(t163078, NM(93), SITE(101526), t163079, uint32_t(1)); }); }), TX(43)) && ({ Value t163080 = f11092(2.0, MISSING, w_70074, side8_70072, town2_70073, n3_70071); less(t163080, Value((truthy(get(R6_70081, NM(744), SITE(101527))) ? 0.15 : 0.5)), 0); }))), null}); Value l_70084 = ({ const Value t163086 = ({ Arr* t163081 = array(2); spread(t163081, ({ const Value t163082 = get(R6_70081, NM(461), SITE(101528)); truthy(t163082) ? t163082 : Value(array()); })); spread(t163081, ({ const Value t163084 = ({ const Value t163083 = get(R6_70081, NM(1554), SITE(101529)); truthy(t163083) ? t163083 : Value(array()); }); ({ const Value t163085[] = {Value(function(w11093, "", 1, {}, 2))}; invoke(t163084, NM(16), SITE(101530), t163085, uint32_t(1)); }); })); Value{t163081}; }); ({ const Value t163087[] = {Value(function(w11094, "", 1, {self}, 2))}; invoke(t163086, NM(70), SITE(101531), t163087, uint32_t(1)); }); }); Value sum5_70085 = ({ const Value t163088 = l_70084; ({ const Value t163089[] = {Value(function(w11095, "", 2, {}, 2)), Value(0.0)}; invoke(t163088, NM(132), SITE(101532), t163089, uint32_t(2)); }); });
if ((less(sum5_70085, Value(0.0), 1) && ({ Value t163090 = f11092(3.0, MISSING, w_70074, side8_70072, town2_70073, n3_70071); less(t163090, Value((truthy(town2_70073) ? 0.5 : 0.3)), 0); }))) {
{
double u_70090 = (num(f11092(4.0, MISSING, w_70074, side8_70072, town2_70073, n3_70071)) * num(sum5_70085)); Value p_70091 = element(l_70084, 0.0);
for (Walk t163091(l_70084); t163091.next();) { Value q3_70094 = t163091.now();
if (((u_70090 = ({ double t163093 = u_70090; (t163093 - num(({ const Value t163092[] = {q3_70094}; call(G.much_1989, undefined, t163092, uint32_t(1)); }))); })) <= 0.0)) {
{
(void)(p_70091 = q3_70094);
break;
}
}
}
double id_70092 = ({ double t163095 = ({ double t163094 = (700000.0 + (double(i32(num(n3_70071)) & i32(262143.0)) * 4.0)); (t163094 + (less(side8_70072, Value(0.0), 1) ? 1.0 : 0.0)); }); (t163095 + (truthy(town2_70073) ? 2.0 : 0.0)); }); Value q2_70093 = ({ const Value t163096 = w_70074; ({ const Value t163097[] = {Value(X_70080)}; invoke(t163096, NM(497), SITE(101533), t163097, uint32_t(1)); }); });
(void)({ const Value t163102 = made(SHAPE(1742), {Value(X_70080), (less(side8_70072, Value(0.0), 0) ? ({ Value t163101 = ({ Value t163100 = add(({ const Value t163098 = w_70074; ({ const Value t163099[] = {Value(X_70080), Value((-num(get(q2_70093, NM(302), SITE(101534))))), Value((-1.0))}; invoke(t163098, NM(493), SITE(101535), t163099, uint32_t(3)); }); }), Value(1.9)); add(t163100, get(q2_70093, NM(57), SITE(101536))); }); add(t163101, (truthy(town2_70073) ? get(G.BAY_1969, NM(1584), SITE(101537)) : get(G.BAY_1969, NM(442), SITE(101538)))); }) : Value(37.4)), element(p_70091, 0.0), Value(id_70092), Value(function(w11096, "r", 1, {w_70074, Value(id_70092)}, 2)), element(p_70091, 5.0), side8_70072, (truthy(town2_70073) ? get(G.BAY_1969, NM(1584), SITE(101539)) : get(G.BAY_1969, NM(442), SITE(101540)))}); set(o_70083, NM(806), t163102, SITE(101541)); t163102; });
}
}
if (truthy(({ const bool t163103 = !truthy(town2_70073); t163103 ? Value(t163103) : get(o_70083, NM(806), SITE(101542)); }))) {
return o_70083;
}
}
} }
return null;
}
// need 61205
Value w11122(const Call& c) { Globals& G = *now_; (void)c;     Value len3_70169 = c[0]; Value t163266 = c[1]; if (t163266.undef()) t163266 = Value(1.8); Value wid_70170 = t163266; 
Value k_70171 = add(add(Value(Jround((num(len3_70169) * 5.0))), TX(67)), wid_70170);
Value n3_70172 = ({ const Value t163267 = G.need__2026; ({ const Value t163268[] = {k_70171}; invoke(t163267, NM(75), SITE(101641), t163268, uint32_t(1)); }); });
if (({ Value t163269 = n3_70172; equal(t163269, ({ 0.0; undefined; })); })) {
{
{ (void)(n3_70172 = Value(0.3));
for (; less(n3_70172, Value(6.0), 0); (void)(n3_70172 = add(n3_70172, Value(0.1)))) {
if (!truthy(get(({ Value t163273 = made(SHAPE(1746), {Value(0.0), get(G.STOP_1480, NM(442), SITE(101642)), Value(0.0), len3_70169, Value(0.0), wid_70170}); Value t163274 = get(G.YARD_2000, NM(1074), SITE(101643)); f1165(t163273, t163274, Value(0.0), listed({made(SHAPE(1745), {({ const Value t163271[] = {add(({ double t163272 = (num(len3_70169) / 2.0); add(Value(t163272), n3_70172); }), Value(2.2)), get(G.STOP_1480, NM(442), SITE(101644)), Value(4.4), Value(1.8)}; call(G.box8_2016, undefined, t163271, uint32_t(4)); })})}), Value(14.0), MISSING, undefined, undefined, undefined); }), NM(1070), SITE(101645)))) {
break;
}
} }
(void)({ const Value t163275 = G.need__2026; ({ const Value t163276[] = {k_70171, n3_70172}; invoke(t163275, NM(76), SITE(101646), t163276, uint32_t(2)); }); });
}
}
return n3_70172;
}
// opens 61214
Value w11123(const Call& c) { Globals& G = *now_; (void)c;     Value x_70173 = c[0]; Value len3_70174 = c[1]; Value mid6_70175 = c[2]; Value things21_70176 = c[3]; 
return Value(!truthy(get(({ Value t163280 = made(SHAPE(1746), {x_70173, get(G.YARD_2000, NM(1502), SITE(101647)), Value(0.0), len3_70174, Value(0.0), Value(1.8)}); Value t163281 = get(G.YARD_2000, NM(1074), SITE(101648)); f1165(t163280, t163281, mid6_70175, ({ Arr* t163277 = array(2); spread(t163277, things21_70176); t163277->push(made(SHAPE(1745), {({ const Value t163278[] = {add(({ Value t163279 = add(x_70173, Value((num(len3_70174) / 2.0))); add(t163279, Value(G.KEEP6_2002)); }), Value(2.25)), get(G.YARD_2000, NM(1502), SITE(101649)), Value(4.5), Value(1.8)}; call(G.box8_2016, undefined, t163278, uint32_t(4)); })})); Value{t163277}; }), Value(18.0), MISSING, undefined, undefined, undefined); }), NM(1070), SITE(101650))));
}
// function 61222
Value w11126(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_70180 = c.fn->held_()[0];  Value q2_70182 = c[0]; Value n3_70183 = c[1]; 
return (truthy(n3_70183) ? q2_70182 : made(SHAPE(167), {({ const Value t163292[] = {mid6_70180, Value(11.8), Value(33.6), Value(1.7)}; call(G.box8_2016, undefined, t163292, uint32_t(4)); }), Value(true)}));
}
// function 61343
Value w11143(const Call& c) { (void)c;   const Value v_70240 = c.fn->held_()[0];  Value i_70241 = c[0]; 
return ({ const Value t163438[] = {({ const Value t163439 = v_70240; ({ const Value t163440[] = {i_70241, add(i_70241, Value(2.0))}; invoke(t163439, NM(74), SITE(101798), t163440, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(101797)), undefined, t163438, uint32_t(2)); });
}
// tube 62113
Value w11201(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70491 = c[0]; Value i_70492 = c[1]; Value B14_70493 = c[2]; Value T6_70494 = c[3]; 
Value P15_70495 = get(T6_70494, NM(876), SITE(102382)); Value wall6_70496 = ({ Value t164292 = listed({listed({Value(232.0), Value(200.0), Value(116.0)}), listed({Value(150.0), Value(196.0), Value(186.0)}), listed({Value(226.0), Value(170.0), Value(158.0)}), listed({Value(170.0), Value(190.0), Value(214.0)})}); element(t164292, Jmod(num(get(i_70492, NM(492), SITE(102383))), 4.0)); }); Value white2_70497 = listed({Value(244.0), Value(240.0), Value(228.0)}); Value sheet10_70498 = listed({Value(142.0), Value(150.0), Value(150.0)}); Value C7_70499 = get(get(K2_70491, NM(207), SITE(102384)), NM(65), SITE(102385));
(void)({ const Value t164293 = B14_70493; ({ const Value t164294[] = {Value(2.6), Value(0.0), Value(6.6), Value(3.1), ({ const Value t164295[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(P15_70495, undefined, t164295, uint32_t(1)); })}; invoke(t164293, NM(120), SITE(102386), t164294, uint32_t(5)); }); });
(void)({ const Value t164296 = B14_70493; ({ const Value t164297[] = {listed({listed({Value(2.6), Value(3.7)}), listed({Value(2.6), Value(3.0)}), listed({Value(9.8), Value(2.7)}), listed({Value(9.8), Value(3.1)})}), ({ const Value t164298[] = {sheet10_70498}; call(P15_70495, undefined, t164298, uint32_t(1)); })}; invoke(t164296, NM(581), SITE(102387), t164297, uint32_t(2)); }); });
(void)({ const Value t164299 = B14_70493; ({ const Value t164300[] = {Value((-3.0)), Value(0.0), Value(5.6), Value(13.0), ({ const Value t164301[] = {wall6_70496}; call(P15_70495, undefined, t164301, uint32_t(1)); })}; invoke(t164299, NM(120), SITE(102388), t164300, uint32_t(5)); }); });
(void)({ const Value t164302 = T6_70494; ({ const Value t164303[] = {B14_70493}; invoke(t164302, NM(673), SITE(102389), t164303, uint32_t(1)); }); });
(void)({ const Value t164304 = B14_70493; ({ const Value t164305[] = {Value((-3.0)), Value(2.95), Value(5.6), Value(0.8), ({ const Value t164306 = K2_70491; ({ const Value t164307[] = {({ const Value t164308[] = {listed({Value(94.0), Value(156.0), Value(138.0)})}; call(P15_70495, undefined, t164308, uint32_t(1)); })}; invoke(t164306, NM(555), SITE(102390), t164307, uint32_t(1)); }); })}; invoke(t164304, NM(120), SITE(102391), t164305, uint32_t(5)); }); });
(void)({ const Value t164309[] = {K2_70491, B14_70493, T6_70494, TX(11902), Value((-0.2)), Value(3.16), Value(0.43), listed({Value(250.0), Value(244.0), Value(226.0)})}; call(G.say2_2066, undefined, t164309, uint32_t(8)); });
{ double f3_70500 = 0.0;
for (; (f3_70500 < 3.0); (f3_70500 = (f3_70500 + 1.0))) {
{
double y_70501 = (4.1 + (f3_70500 * 3.0));
(void)({ const Value t164311[] = {B14_70493, Value((-2.3)), Value((y_70501 + 0.1)), Value(1.5), Value(2.1), ({ const Value t164312[] = {K2_70491, T6_70494, ({ const Value t164313[] = {get(i_70492, NM(492), SITE(102392)), Value(f3_70500)}; call(G.hash_268, undefined, t164313, uint32_t(2)); })}; call(G.lit4_2065, undefined, t164312, uint32_t(3)); })}; call(G.lone2_2073, undefined, t164311, uint32_t(6)); });
(void)({ const Value t164314[] = {B14_70493, Value(0.2), Value((y_70501 + 0.1)), Value(1.7), Value(2.1), ({ const Value t164315[] = {K2_70491, T6_70494, ({ const Value t164316[] = {get(i_70492, NM(492), SITE(102393)), Value((f3_70500 + 5.0))}; call(G.hash_268, undefined, t164316, uint32_t(2)); })}; call(G.lit4_2065, undefined, t164315, uint32_t(3)); })}; call(G.lone2_2073, undefined, t164314, uint32_t(6)); });
(void)({ const Value t164317 = B14_70493; ({ const Value t164318[] = {listed({listed({listed({Value((-1.55)), Value((y_70501 + 0.1))}), listed({Value((-1.55)), Value((y_70501 + 2.2))})}), listed({listed({Value(1.05), Value((y_70501 + 0.1))}), listed({Value(1.05), Value((y_70501 + 2.2))})})}), Value(1.1), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)})}; invoke(t164317, NM(210), SITE(102394), t164318, uint32_t(4)); }); });
(void)({ const Value t164319 = B14_70493; ({ const Value t164320[] = {Value((-3.1)), Value((y_70501 - 0.22)), Value(5.8), Value(0.24), ({ const Value t164321[] = {white2_70497}; call(P15_70495, undefined, t164321, uint32_t(1)); })}; invoke(t164319, NM(120), SITE(102395), t164320, uint32_t(5)); }); });
if (less(get(B14_70493, NM(302), SITE(102396)), Value(5.0), 1)) {
(void)({ const Value t164322 = B14_70493; ({ const Value t164323[] = {({ Arr* t164324 = array(2); spread(t164324, ({ const Value t164325[] = {Value(y_70501), Value((y_70501 + 0.85)), Value((-2.9)), Value(2.5), Value(0.36)}; call(G.cols_2068, undefined, t164325, uint32_t(5)); })); t164324->push(listed({listed({Value((-3.0)), Value((y_70501 + 0.85))}), listed({Value(2.6), Value((y_70501 + 0.85))})})); Value{t164324}; }), Value(0.9), Value(0.95), white2_70497}; invoke(t164322, NM(210), SITE(102397), t164323, uint32_t(4)); }); });
}
{ double e_70502 = 0.0;
for (; (e_70502 < 5.0); (e_70502 = (e_70502 + 1.0))) {
if (less(({ const Value t164327[] = {get(i_70492, NM(492), SITE(102398)), Value(f3_70500), Value((e_70502 + 9.0))}; call(G.hash_268, undefined, t164327, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t164328 = B14_70493; ({ const Value t164329[] = {Value(((-2.6) + (e_70502 * 1.15))), Value(((y_70501 + 0.95) + (0.1 * double(i32(e_70502) & i32(1.0))))), Value(0.26), ({ const Value t164330[] = {((Jmod(e_70502, 3.0) == 1.0) ? listed({Value(206.0), Value(84.0), Value(128.0)}) : listed({Value(96.0), Value(134.0), Value(76.0)}))}; call(P15_70495, undefined, t164330, uint32_t(1)); })}; invoke(t164328, NM(349), SITE(102399), t164329, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t164331 = B14_70493; ({ const Value t164332[] = {listed({listed({Value((-3.2)), Value(12.9)}), listed({Value((-3.2)), Value(13.35)}), listed({Value((-1.4)), Value(13.35)}), listed({Value((-0.2)), Value(14.3)}), listed({Value(1.0), Value(13.35)}), listed({Value(2.8), Value(13.35)}), listed({Value(2.8), Value(12.9)})}), ({ const Value t164333[] = {white2_70497}; call(P15_70495, undefined, t164333, uint32_t(1)); })}; invoke(t164331, NM(581), SITE(102400), t164332, uint32_t(2)); }); });
(void)({ const Value t164334[] = {K2_70491, B14_70493, T6_70494, TX(11903), Value(6.2), Value(3.02), Value(0.44), white2_70497}; call(G.say2_2066, undefined, t164334, uint32_t(8)); });
{ double e_70503 = 0.0;
for (; (e_70503 < 4.0); (e_70503 = (e_70503 + 1.0))) {
(void)({ const Value t164336 = B14_70493; ({ const Value t164337[] = {Value(9.6), Value((e_70503 * 0.24)), Value(0.86), Value(0.24), ({ const Value t164338[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; call(P15_70495, undefined, t164338, uint32_t(1)); })}; invoke(t164336, NM(120), SITE(102401), t164337, uint32_t(5)); }); });
} }
if (!truthy(get(T6_70494, NM(682), SITE(102402)))) {
{
(void)({ const Value t164339 = B14_70493; ({ const Value t164340[] = {Value(1.0), Value(13.35), Value(1.3), Value(1.3), ({ const Value t164341[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(P15_70495, undefined, t164341, uint32_t(1)); })}; invoke(t164339, NM(120), SITE(102403), t164340, uint32_t(5)); }); });
(void)({ const Value t164342 = B14_70493; ({ const Value t164343[] = {Value(10.9), Value(0.3), Value(1.2), Value(0.5), ({ const Value t164344[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; call(P15_70495, undefined, t164344, uint32_t(1)); })}; invoke(t164342, NM(120), SITE(102404), t164343, uint32_t(5)); }); });
(void)({ const Value t164345 = B14_70493; ({ const Value t164346[] = {Value(11.1), Value(0.2), Value(0.2), ({ const Value t164347[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70495, undefined, t164347, uint32_t(1)); })}; invoke(t164345, NM(349), SITE(102405), t164346, uint32_t(4)); }); });
(void)({ const Value t164348 = B14_70493; ({ const Value t164349[] = {Value(11.9), Value(0.2), Value(0.2), ({ const Value t164350[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70495, undefined, t164350, uint32_t(1)); })}; invoke(t164348, NM(349), SITE(102406), t164349, uint32_t(4)); }); });
{ double e_70504 = 0.0;
for (; (e_70504 < 4.0); (e_70504 = (e_70504 + 1.0))) {
{
double x_70505 = ((-4.4) - (e_70504 * 0.62)); Value q2_70506 = ({ const Value t164352[] = {(truthy(double(i32(e_70504) & i32(1.0))) ? listed({Value(56.0), Value(104.0), Value(170.0)}) : listed({Value(196.0), Value(58.0), Value(48.0)}))}; call(P15_70495, undefined, t164352, uint32_t(1)); });
(void)({ const Value t164353 = B14_70493; ({ const Value t164354[] = {listed({listed({Value(x_70505), Value(0.0)}), listed({Value((x_70505 + 0.06)), Value(0.42)}), listed({Value((x_70505 + 0.4)), Value(0.42)}), listed({Value((x_70505 + 0.46)), Value(0.0)})}), q2_70506}; invoke(t164353, NM(581), SITE(102407), t164354, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t164355 = B14_70493; ({ const Value t164356[] = {listed({listed({Value(2.24), Value(0.0)}), listed({Value(2.24), Value(0.55)}), listed({Value(2.14), Value(0.55)}), listed({Value(2.52), Value(0.86)}), listed({Value(2.9), Value(0.55)}), listed({Value(2.8), Value(0.55)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t164357[] = {listed({Value(190.0), Value(60.0), Value(46.0)})}; call(P15_70495, undefined, t164357, uint32_t(1)); })}; invoke(t164355, NM(581), SITE(102408), t164356, uint32_t(2)); }); });
(void)({ const Value t164358 = B14_70493; ({ const Value t164359[] = {Value(2.36), Value(0.12), Value(0.32), Value(0.34), ({ const Value t164360 = K2_70491; ({ const Value t164361[] = {({ const Value t164362 = K2_70491; ({ const Value t164363[] = {({ const Value t164364[] = {listed({Value(222.0), Value(168.0), Value(60.0)})}; call(P15_70495, undefined, t164364, uint32_t(1)); }), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.7 * num(C7_70499)))}; invoke(t164362, NM(556), SITE(102409), t164363, uint32_t(3)); }); })}; invoke(t164360, NM(555), SITE(102410), t164361, uint32_t(1)); }); }), Value(false)}; invoke(t164358, NM(120), SITE(102411), t164359, uint32_t(6)); }); });
(void)({ const Value t164365 = B14_70493; ({ const Value t164366[] = {listed({listed({listed({Value(2.6), Value(0.4)}), listed({Value(2.6), Value(1.05)})})}), Value(0.8), Value(0.8), listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t164365, NM(210), SITE(102412), t164366, uint32_t(4)); }); });
(void)({ const Value t164367[] = {B14_70493, T6_70494, Value((-3.6)), Value(0.5), listed({Value(186.0), Value(104.0), Value(70.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}; call(G.pot_2071, undefined, t164367, uint32_t(6)); });
return undefined;
}
// truck 66330
Value w11356(const Call& c) { (void)c;     Value S44_71102 = c[0]; 
return ({ const Value t166573 = get(get(get(S44_71102, NM(1083), SITE(104147)), NM(1516), SITE(104148)), NM(117), SITE(104149)); ({ const Value t166574[] = {Value(function(w11357, "", 1, {S44_71102}, 2))}; invoke(t166573, NM(208), SITE(104150), t166574, uint32_t(1)); }); });
}
// room_ 70327
Value w11594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_71836 = c[0]; Value z_71837 = c[1]; Value w_71838 = c[2]; Value crowd6_71839 = c[3]; 
Value h4_71840 = ({ const Value t170081[] = {Value(0.4), Value(((num(w_71838) / 2.0) - 0.2))}; call(G.max9_2189, undefined, t170081, uint32_t(2)); });
return ({ const bool t170088 = !truthy(({ const Value t170083 = ({ const Value t170082 = self; invoke(t170082, NM(1187), SITE(106967), nullptr, uint32_t(0)); }); ({ const Value t170084[] = {Value(function(w11595, "", 1, {x_71836, h4_71840, z_71837}, 2))}; invoke(t170083, NM(73), SITE(106968), t170084, uint32_t(1)); }); })); !t170088 ? Value(t170088) : ({ const Value t170087 = crowd6_71839; truthy(t170087) ? t170087 : Value(!truthy(({ const Value t170085 = f1903(self); ({ const Value t170086[] = {Value(function(w11596, "", 1, {x_71836, h4_71840, z_71837}, 2))}; invoke(t170085, NM(73), SITE(106969), t170086, uint32_t(1)); }); }))); }); });
}
// rnd 71018
Value w11711(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t171191[] = {get(get(self, NM(4), SITE(107636)), NM(492), SITE(107637)), Value(830.0), Value(({ const Value t171192 = self; const Value t171194 = get(t171192, NM(126), SITE(107638)); const double t171195 = (num(t171194) + 1.0); set(t171192, NM(126), Value(t171195), SITE(107639)); t171195; }))}; call(G.hash_268, undefined, t171191, uint32_t(3)); });
}
// INK 72571
Value w11782(const Call& c) { Globals& G = *now_; (void)c;      
return G.INK4_2401;
}
// u 75339
Value f11993(double n3_73940, double a2_73941, double b_73942, Value h4_73916) { Globals& G = *now_; 
return ({ const Value t174650[] = {Value(a2_73941), Value(b_73942), ({ const Value t174651[] = {Value(n3_73940)}; call(h4_73916, undefined, t174651, uint32_t(1)); })}; call(G.mix3_265, undefined, t174650, uint32_t(3)); });
}
// fly 75663
Value w12025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74059 = c[0]; Value e_74060 = c[1]; 
Value R6_74061 = ({ Value t174942 = G.RATES2_2381; element(t174942, get(e_74060, NM(152), SITE(110419))); }); const Value t174943 = K2_74059; needObject(t174943); Value c2_74062 = get(t174943, NM(186), SITE(110420)); double m3_74063 = ({ Value t174945 = get(K2_74059, NM(116), SITE(110421)); (num(t174945) / num(({ Value t174944 = get(e_74060, NM(493), SITE(110422)); add(t174944, get(K2_74059, NM(587), SITE(110423))); }))); }); Value t_74064 = get(e_74060, NM(174), SITE(110424)); Value x_74065 = ({ const Value t174946 = K2_74059; ({ const Value t174947[] = {get(e_74060, NM(477), SITE(110425)), get(e_74060, NM(493), SITE(110426))}; invoke(t174946, NM(592), SITE(110427), t174947, uint32_t(2)); }); }); double hop2_74066 = (truthy(get(R6_74061, NM(1038), SITE(110433))) ? ({ double t174949 = std::fabs(std::sin(num(({ double t174948 = (num(t_74064) * 2.6); add(Value(t174948), get(e_74060, NM(80), SITE(110428))); })))); (t174949 * num(get(R6_74061, NM(1038), SITE(110429)))); }) : ({ double t174953 = ({ Value t174951 = get(e_74060, NM(140), SITE(110430)); (num(t174951) * (0.8 + (0.35 * num(({ const Value t174950[] = {get(e_74060, NM(80), SITE(110431)), Value(5.0), Value((num(t_74064) * 0.5))}; call(G.noise_269, undefined, t174950, uint32_t(3)); }))))); }); (t174953 + (0.5 * std::sin(num(({ double t174952 = (num(t_74064) * 1.4); add(Value(t174952), get(e_74060, NM(80), SITE(110432))); }))))); }));
if ((less(x_74065, Value((num(get(get(K2_74059, NM(476), SITE(110434)), NM(7), SITE(110435))) - (6.0 * m3_74063))), 0) || less(x_74065, add(get(K2_74059, NM(595), SITE(110436)), Value((6.0 * m3_74063))), 1))) {
return undefined;
}
Value y_74067 = ({ const Value t174954 = K2_74059; ({ const Value t174955[] = {add(({ const Value t174956 = self; ({ const Value t174957[] = {K2_74059, get(e_74060, NM(477), SITE(110437)), get(e_74060, NM(493), SITE(110438))}; invoke(t174956, NM(640), SITE(110439), t174957, uint32_t(3)); }); }), Value(Jmax(0.0, hop2_74066))), get(e_74060, NM(493), SITE(110440))}; invoke(t174954, NM(593), SITE(110441), t174955, uint32_t(2)); }); }); Value P15_74068 = Value(function(w12026, "P15", 1, {K2_74059, e_74060, self}, 2)); Value ink2_74069 = get(K2_74059, NM(190), SITE(110442));
if (equal(get(e_74060, NM(152), SITE(110443)), TX(999))) {
{
(void)({ const Value t174959 = ({ const Value t174958[] = {listed({Value(222.0), Value(226.0), Value(228.0)})}; call(P15_74068, undefined, t174958, uint32_t(1)); }); set(c2_74062, NM(289), t174959, SITE(110444)); t174959; });
(void)({ const double t174960 = 1.5; set(c2_74062, NM(290), Value(t174960), SITE(110445)); t174960; });
(void)({ const Value t174961 = c2_74062; invoke(t174961, NM(119), SITE(110446), nullptr, uint32_t(0)); });
(void)({ const Value t174962 = K2_74059; ({ const Value t174963[] = {c2_74062, x_74065, y_74067, Value(Jmax(4.0, (0.7 * m3_74063))), Value((num(t_74064) * 13.0)), Value(1.0), Value((0.5 * std::sin((num(t_74064) * 3.0)))), Value(1.0)}; invoke(t174962, NM(1604), SITE(110447), t174963, uint32_t(8)); }); });
(void)({ const Value t174964 = c2_74062; invoke(t174964, NM(291), SITE(110448), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(get(e_74060, NM(152), SITE(110449)), TX(906))) {
{
(void)({ const Value t174965 = c2_74062; invoke(t174965, NM(35), SITE(110450), nullptr, uint32_t(0)); });
(void)({ const Value t174966 = c2_74062; ({ const Value t174967[] = {x_74065, y_74067}; invoke(t174966, NM(187), SITE(110451), t174967, uint32_t(2)); }); });
(void)({ const Value t174968 = c2_74062; ({ const Value t174969[] = {Value(({ double t174971 = (0.22 * std::sin(num(({ double t174970 = (num(t_74064) * 0.7); add(Value(t174970), get(e_74060, NM(80), SITE(110452))); })))); (t174971 + (0.1 * std::sin((num(t_74064) * 1.9)))); }))}; invoke(t174968, NM(279), SITE(110453), t174969, uint32_t(1)); }); });
(void)({ const Value t174972 = K2_74059; ({ const Value t174973[] = {c2_74062, TX(906), Value(0.0), Value((1.0 * m3_74063)), Value(m3_74063), made(SHAPE(1859), {Value((-num(get(e_74060, NM(169), SITE(110454))))), Value((std::sin((num(t_74064) * 0.8)) * 0.55)), Value((0.1 + (0.05 * std::sin((num(t_74064) * 7.5))))), ({ const Value t174974[] = {listed({Value(142.0), Value(100.0), Value(74.0)})}; call(P15_74068, undefined, t174974, uint32_t(1)); }), ({ const Value t174975[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P15_74068, undefined, t174975, uint32_t(1)); }), ({ const Value t174976[] = {listed({Value(222.0), Value(216.0), Value(204.0)})}; call(P15_74068, undefined, t174976, uint32_t(1)); }), ({ const Value t174977[] = {listed({Value(216.0), Value(206.0), Value(184.0)})}; call(P15_74068, undefined, t174977, uint32_t(1)); }), ({ const Value t174978[] = {listed({Value(202.0), Value(162.0), Value(78.0)})}; call(P15_74068, undefined, t174978, uint32_t(1)); }), ink2_74069, Value((num(t_74064) * 1.6)), Value(0.8)})}; invoke(t174972, NM(1605), SITE(110455), t174973, uint32_t(6)); }); });
(void)({ const Value t174979 = c2_74062; invoke(t174979, NM(40), SITE(110456), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t174980 = c2_74062; invoke(t174980, NM(35), SITE(110457), nullptr, uint32_t(0)); });
(void)({ const Value t174981 = c2_74062; ({ const Value t174982[] = {x_74065, y_74067}; invoke(t174981, NM(187), SITE(110458), t174982, uint32_t(2)); }); });
{
Value b_74071 = ({ const Value t174984 = ({ Value t174983 = G.BIG3_2382; element(t174983, get(e_74060, NM(152), SITE(110459))); }); truthy(t174984) ? t174984 : Value(1.0); }); double M7_74072 = (m3_74063 * num(b_74071));
(void)({ const Value t174985 = c2_74062; ({ const Value t174986[] = {Value(M7_74072), Value((-M7_74072))}; invoke(t174985, NM(188), SITE(110460), t174986, uint32_t(2)); }); });
(void)({ const double t174987 = (Jmin(1.0, (M7_74072 / 22.0)) / M7_74072); set(c2_74062, NM(290), Value(t174987), SITE(110461)); t174987; });
}
(void)({ const Value t174989 = ({ const Value t174988 = TX(225); set(c2_74062, NM(325), t174988, SITE(110462)); t174988; }); set(c2_74062, NM(303), t174989, SITE(110463)); t174989; });
(void)({ const Value t174990 = ink2_74069; set(c2_74062, NM(289), t174990, SITE(110464)); t174990; });
(void)({ const Value t174991 = self; const Value t174992 = element(t174991, get(e_74060, NM(152), SITE(110465))); ({ const Value t174993[] = {K2_74059, e_74060, c2_74062, P15_74068, t_74064, Value(m3_74063)}; call(t174992, t174991, t174993, uint32_t(6)); }); });
(void)({ const Value t174994 = c2_74062; invoke(t174994, NM(40), SITE(110466), nullptr, uint32_t(0)); });
if (truthy(({ const Value t174995 = get(R6_74061, NM(2971), SITE(110467)); !truthy(t174995) ? t174995 : Value(less(get(e_74060, NM(493), SITE(110468)), Value(37.0), 1)); }))) {
(void)({ const Value t174996 = K2_74059; ({ const Value t174997[] = {Value(({ Value t175000 = get(e_74060, NM(477), SITE(110469)); (num(t175000) - ({ double t174999 = Jsign(num(({ const Value t174998 = get(e_74060, NM(3210), SITE(110470)); truthy(t174998) ? t174998 : Value(1.0); }))); (t174999 * (2.2 + (0.7 * std::sin((num(t_74064) * 0.8))))); })); })), get(e_74060, NM(493), SITE(110471)), ({ Obj* t175001 = object(5); copyInto(t175001, ({ const Value t175002 = K2_74059; ({ const Value t175003[] = {get(e_74060, NM(80), SITE(110472))}; invoke(t175002, NM(631), SITE(110473), t175003, uint32_t(1)); }); })); t175001->put(NM(496), Value((num(t_74064) * 9.5))); t175001->put(NM(617), Value(true)); t175001->put(NM(370), Value(Jsign(num(({ const Value t175004 = get(e_74060, NM(3210), SITE(110474)); truthy(t175004) ? t175004 : Value(1.0); }))))); t175001->put(NM(214), Value(true)); Value{t175001}; })}; invoke(t174996, NM(505), SITE(110475), t174997, uint32_t(3)); }); });
}
return undefined;
}
// seat 75742
Value w12031(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74092 = c[0]; Value col_74093 = c[1]; Value y_74094 = c[2]; 
(void)({ const Value t175073 = col_74093; set(c2_74092, NM(289), t175073, SITE(110518)); t175073; });
Value w_74095 = get(c2_74092, NM(290), SITE(110519));
(void)({ const double t175074 = Jmax(0.07, (num(w_74095) * 1.3)); set(c2_74092, NM(290), Value(t175074), SITE(110520)); t175074; });
(void)({ const Value t175075 = c2_74092; invoke(t175075, NM(119), SITE(110521), nullptr, uint32_t(0)); });
(void)({ const Value t175076 = c2_74092; ({ const Value t175077[] = {Value((-0.22)), y_74094}; invoke(t175076, NM(326), SITE(110522), t175077, uint32_t(2)); }); });
(void)({ const Value t175078 = c2_74092; ({ const Value t175079[] = {Value((-0.18)), add(y_74094, Value(0.45))}; invoke(t175078, NM(276), SITE(110523), t175079, uint32_t(2)); }); });
(void)({ const Value t175080 = c2_74092; ({ const Value t175081[] = {Value((-0.3)), add(y_74094, Value(0.95))}; invoke(t175080, NM(276), SITE(110524), t175081, uint32_t(2)); }); });
(void)({ const Value t175082 = c2_74092; ({ const Value t175083[] = {Value(0.24), y_74094}; invoke(t175082, NM(326), SITE(110525), t175083, uint32_t(2)); }); });
(void)({ const Value t175084 = c2_74092; ({ const Value t175085[] = {Value(0.2), add(y_74094, Value(0.45))}; invoke(t175084, NM(276), SITE(110526), t175085, uint32_t(2)); }); });
(void)({ const Value t175086 = c2_74092; ({ const Value t175087[] = {Value((-0.18)), add(y_74094, Value(0.45))}; invoke(t175086, NM(276), SITE(110527), t175087, uint32_t(2)); }); });
(void)({ const Value t175088 = c2_74092; ({ const Value t175089[] = {Value(0.2), add(y_74094, Value(0.45))}; invoke(t175088, NM(326), SITE(110528), t175089, uint32_t(2)); }); });
(void)({ const Value t175090 = c2_74092; ({ const Value t175091[] = {Value(0.2), add(y_74094, Value(0.66))}; invoke(t175090, NM(276), SITE(110529), t175091, uint32_t(2)); }); });
(void)({ const Value t175092 = c2_74092; ({ const Value t175093[] = {Value((-0.23)), add(y_74094, Value(0.66))}; invoke(t175092, NM(276), SITE(110530), t175093, uint32_t(2)); }); });
(void)({ const Value t175094 = c2_74092; invoke(t175094, NM(291), SITE(110531), nullptr, uint32_t(0)); });
(void)({ const Value t175095 = w_74095; set(c2_74092, NM(290), t175095, SITE(110532)); t175095; });
return undefined;
}
// function 76297
Value w12070(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_74273 = c.fn->held_()[0]; const Value o_74280 = c.fn->held_()[1]; const Value z_74281 = c.fn->held_()[2];   
return ({ const Value t175902 = self; ({ const Value t175903[] = {K2_74273, o_74280, z_74281}; invoke(t175902, NM(197), SITE(111093), t175903, uint32_t(3)); }); });
}
// function 78678
Value w12312(const Call& c) { (void)c;   const double L5_75857 = num(c.fn->held_()[0]); const Value R6_75855 = c.fn->held_()[1];  Value p2_75859 = c[0]; 
{ double a2_75860 = (-0.2);
for (; (a2_75860 < L5_75857); (void)(a2_75860 = (a2_75860 + 0.5))) {
(void)({ const Value t179153 = p2_75859; ({ const Value t179154[] = {Value(a2_75860), Value((0.3 + (num(call(R6_75855, undefined, nullptr, uint32_t(0))) * 0.35))), Value(0.45), TX(12317), Value(0.0)}; invoke(t179153, NM(171), SITE(113532), t179154, uint32_t(5)); }); });
} }
(void)({ const Value t179155 = p2_75859; ({ const Value t179156[] = {Value(0.0), Value(0.0), Value(L5_75857), Value(0.42), TX(12318), Value(0.0)}; invoke(t179155, NM(61), SITE(113533), t179156, uint32_t(6)); }); });
(void)({ const Value t179157 = p2_75859; ({ const Value t179158[] = {Value(0.0), Value(0.1), Value(L5_75857), Value(0.24), TX(1900), Value(0.0)}; invoke(t179157, NM(61), SITE(113534), t179158, uint32_t(6)); }); });
(void)({ const Value t179159 = p2_75859; ({ const Value t179160[] = {Value(0.0), Value(0.16), Value(L5_75857), Value(0.03), TX(1840), Value(0.0)}; invoke(t179159, NM(61), SITE(113535), t179160, uint32_t(6)); }); });
(void)({ const Value t179161 = p2_75859; ({ const Value t179162[] = {Value((L5_75857 * 0.3)), Value(0.3), Value(function(w12313, "", 1, {}, 2))}; invoke(t179161, NM(664), SITE(113536), t179162, uint32_t(3)); }); });
(void)({ const Value t179163 = p2_75859; ({ const Value t179164[] = {Value((L5_75857 - 1.0)), Value(0.3), Value(function(w12314, "", 1, {}, 2))}; invoke(t179163, NM(664), SITE(113537), t179164, uint32_t(3)); }); });
for (Walk t179165(listed({Value(0.4), Value((L5_75857 * 0.55)), Value((L5_75857 - 0.3))})); t179165.next();) { Value a2_75864 = t179165.now();
(void)({ const Value t179166 = p2_75859; ({ const Value t179167[] = {a2_75864, Value(0.3), Value(function(w12315, "", 1, {}, 2))}; invoke(t179166, NM(664), SITE(113538), t179167, uint32_t(3)); }); });
}
return undefined;
}
// vinerow 78897
Value w12344(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75961 = c[0]; 
Value leaf4_75963 = Value(array()); Value wood5_75964 = Value(array());
{ double i_75966 = 0.0;
for (; (i_75966 < 3.0); (i_75966 = (i_75966 + 1.0))) {
{
double x_75967 = ({ double t179323 = ((-0.84) + (0.82 * i_75966)); (t179323 + (0.12 * (num(f12345(i_75966, s2_75961)) - 0.5))); });
(void)({ const Value t179324 = wood5_75964; ({ const Value t179325[] = {({ const Value t179326[] = {Value(x_75967), Value(0.0), Value((x_75967 + (0.08 * (num(f12345((5.0 + i_75966), s2_75961)) - 0.5)))), Value(0.46), Value(0.03), Value(0.02)}; call(G.pole_2511, undefined, t179326, uint32_t(6)); })}; invoke(t179324, NM(2), SITE(113584), t179325, uint32_t(1)); }); });
}
} }
{ double i_75968 = 0.0;
for (; (i_75968 < 17.0); (i_75968 = (i_75968 + 1.0))) {
{
double u_75969 = ((((i_75968 + 0.5) / 17.0) * 2.0) - 1.0); double x_75970 = ((u_75969 * 1.06) + (0.05 * (num(f12345((10.0 + i_75968), s2_75961)) - 0.5))); bool low9_75971 = (Jmod(i_75968, 3.0) == 1.0); double y_75972 = (low9_75971 ? (0.47 + (0.08 * num(f12345((30.0 + i_75968), s2_75961)))) : (0.68 + (0.11 * (num(f12345((30.0 + i_75968), s2_75961)) - 0.5))));
if (less(f12345((50.0 + i_75968), s2_75961), Value(0.09), 0)) {
continue;
}
(void)({ const Value t179328 = leaf4_75963; ({ const Value t179329[] = {({ const Value t179330[] = {Value(({ double t179331 = (num(s2_75961) * 29.0); (t179331 + i_75968); })), Value(x_75970), Value(y_75972), Value((0.095 + (0.035 * num(f12345((70.0 + i_75968), s2_75961))))), Value((low9_75971 ? 0.1 : (0.135 + (0.035 * num(f12345((90.0 + i_75968), s2_75961)))))), Value(13.0), Value(0.42)}; call(G.tuft_2510, undefined, t179330, uint32_t(7)); })}; invoke(t179328, NM(2), SITE(113585), t179329, uint32_t(1)); }); });
}
} }
{ double i_75973 = 0.0;
for (; (i_75973 < 6.0); (i_75973 = (i_75973 + 1.0))) {
{
double x_75974 = ((-1.0) + (2.0 * num(f12345((110.0 + i_75973), s2_75961)))); double t_75975 = (0.88 + (0.12 * num(f12345((120.0 + i_75973), s2_75961)))); double d_75976 = (0.1 * (num(f12345((130.0 + i_75973), s2_75961)) - 0.5));
(void)({ const Value t179333 = leaf4_75963; ({ const Value t179334[] = {listed({listed({Value((x_75974 - 0.022)), Value(0.7)}), listed({Value(((x_75974 + d_75976) - 0.012)), Value(t_75975)}), listed({Value(((x_75974 + d_75976) + 0.03)), Value((t_75975 - 0.03))}), listed({Value((x_75974 + 0.026)), Value(0.7)})}), ({ const Value t179335[] = {Value(({ double t179336 = (num(s2_75961) * 7.0); (t179336 + i_75973); })), Value((x_75974 + (d_75976 * 0.6))), ({ const Value t179337[] = {Value(0.7), Value(t_75975), Value(0.6)}; call(G.mix3_265, undefined, t179337, uint32_t(3)); }), Value(0.045), Value(0.04), Value(7.0), Value(0.5)}; call(G.tuft_2510, undefined, t179335, uint32_t(7)); })}; invoke(t179333, NM(2), SITE(113586), t179334, uint32_t(2)); }); });
}
} }
return made(SHAPE(1875), {({ Arr* t179338 = array(2); spread(t179338, wood5_75964); spread(t179338, leaf4_75963); Value{t179338}; }), wood5_75964});
}
// high4 88186
double f12680(double i_77993, double e_77994, Value d_77982, Value sd_77933, Value i0_77927, double m3_77936) { Globals& G = *now_; 
return (({ double t183917 = Jmin(1.0, (num(element(d_77982, i_77993)) * 5.0)); (t183917 * (5.0 + (8.0 * num(({ const Value t183916[] = {sd_77933, Value(1706.0), add(i0_77927, Value(i_77993)), Value(e_77994)}; call(G.hash_268, undefined, t183916, uint32_t(4)); }))))); }) * m3_77936);
}
// species 89269
Value w12790(const Call& c) { (void)c;     Value r4_78440 = c[0]; 
return (less(r4_78440, Value(0.4), 0) ? listed({TX(537), Value(10.0), Value(20.0)}) : (less(r4_78440, Value(0.85), 0) ? listed({TX(225), Value(6.0), Value(12.0)}) : listed({TX(24), Value(1.2), Value(2.4)})));
}
// function 89829
Value w12853(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78723 = c[0]; 
return ({ const Value t185295[] = {({ const Value t185296[] = {s2_78723}; call(G.creosote_2845, undefined, t185296, uint32_t(1)); }), ({ const Value t185297[] = {s2_78723}; call(G.wands_2843, undefined, t185297, uint32_t(1)); })}; call(G.plain3_2841, undefined, t185295, uint32_t(2)); });
}
// golden 91439
Value w12985(const Call& c) { (void)c;     Value a2_79463 = c[0]; Value b_79464 = c[1]; 
return Value(function(w12986, "", 1, {a2_79463, b_79464}, 2));
}
// aspen 91509
Value w13008(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79578 = c[0]; 
double lean6_79579 = ((num(({ const Value t187809[] = {s2_79578, Value(1.0)}; call(G.hash_268, undefined, t187809, uint32_t(2)); })) - 0.5) * 0.06); Value T6_79580 = ({ const Value t187810[] = {Value(0.0), Value(0.0), Value(lean6_79579), Value(0.9), Value(0.021), Value(0.008)}; call(G.stem_2896, undefined, t187810, uint32_t(6)); }); Value m3_79581 = listed({T6_79580});
{ double e_79583 = 0.0;
for (; (e_79583 < 6.0); (e_79583 = (e_79583 + 1.0))) {
{
double u_79584 = (e_79583 / 5.0); double w_79585 = (0.085 + (0.075 * std::sin((M_PI * (0.18 + (0.72 * u_79584))))));
(void)({ const Value t187812 = m3_79581; ({ const Value t187813[] = {({ const Value t187814[] = {Value(({ double t187815 = (num(s2_79578) * 7.0); (t187815 + e_79583); })), Value(((lean6_79579 * u_79584) + ((num(({ const Value t187816[] = {s2_79578, Value(e_79583), Value(2.0)}; call(G.hash_268, undefined, t187816, uint32_t(3)); })) - 0.5) * 0.07))), Value((0.4 + (0.52 * u_79584))), Value(w_79585), Value(0.105), Value(11.0), Value(0.8)}; call(G.blob_2895, undefined, t187814, uint32_t(7)); })}; invoke(t187812, NM(2), SITE(118845), t187813, uint32_t(1)); }); });
}
} }
Value g_79582 = ({ const Value t187817[] = {m3_79581}; call(G.group6_2897, undefined, t187817, uint32_t(1)); });
(void)({ const Value t187820 = listed({({ const Value t187818[] = {Value(0.0), Value(0.0), Value((lean6_79579 * 0.5)), Value(0.46), Value(0.022), Value(0.015)}; call(G.stem_2896, undefined, t187818, uint32_t(6)); }), ({ const Value t187819[] = {Value((lean6_79579 * 0.5)), Value(0.45), Value(lean6_79579), Value(0.82), Value(0.01), Value(0.005)}; call(G.stem_2896, undefined, t187819, uint32_t(6)); })}); set(g_79582, NM(53), t187820, SITE(118846)); t187820; });
return g_79582;
}
// edge5 92846
Value w13086(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79802 = c[0]; Value X_79803 = c[1]; 
Value q2_79804 = ({ Value t188170 = ({ const Value t188168[] = {sd_79802, Value(1961.0), Value((num(X_79803) / 760.0))}; call(G.noise_269, undefined, t188168, uint32_t(3)); }); add(t188170, Value((0.35 * num(({ const Value t188169[] = {sd_79802, Value(1962.0), Value((num(X_79803) / 190.0))}; call(G.noise_269, undefined, t188169, uint32_t(3)); }))))); });
return Value((less(q2_79804, Value((-0.34)), 1) ? 56.0 : ({ double t188173 = (56.0 + (290.0 * num(({ const Value t188171[] = {Value(((-0.34) - num(q2_79804))), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t188171, uint32_t(3)); })))); (t188173 + (14.0 * num(({ const Value t188172[] = {sd_79802, Value(1963.0), Value((num(X_79803) / 60.0))}; call(G.noise_269, undefined, t188172, uint32_t(3)); })))); })));
}
// cars2 93387
Value w13114(const Call& c) { (void)c;     Value K2_79903 = c[0]; Value i_79904 = c[1]; Value z_79905 = c[2]; Value l_79906 = c[3]; 
for (Walk t188280(l_79906); t188280.next();) { const Value t188281 = listOf(t188280.now()); Value d_79907 = element(t188281, 0.0); Value k_79908 = element(t188281, 1.0); Value paint4_79909 = element(t188281, 2.0); Value t188282 = element(t188281, 3.0); if (t188282.undef()) t188282 = Value(1.0); Value dir_79910 = t188282; Value t188283 = element(t188281, 4.0); if (t188283.undef()) t188283 = Value(4.7); Value len3_79911 = t188283;
(void)({ const Value t188284 = K2_79903; ({ const Value t188285[] = {made(SHAPE(520), {k_79908, add(get(i_79904, NM(103), SITE(119118)), d_79907), dir_79910, Value(0.0), len3_79911, paint4_79909, Value(0.0), Value(1.0), Value(true)}), z_79905, Value(function(w13115, "", 1, {K2_79903, z_79905}, 2))}; invoke(t188284, NM(1596), SITE(119119), t188285, uint32_t(3)); }); });
}
return undefined;
}
// function 93846
Value w13167(const Call& c) { (void)c;   Box* e_80250 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_80253 = c[0]; 
return Value(({ Value t189170 = f13166(element(element(p_80253, 0.0), 0.0)); equal(t189170, e_80250->v); }));
}
// speedboats 94133
Value w13190(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80398 = c[0]; Value i_80399 = c[1]; Value T6_80400 = c[2]; 
Value o_80401 = ({ const Value t189626[] = {K2_80398, i_80399, T6_80400, Value(11.0), Value(760.0)}; call(G.afloat2_2700, undefined, t189626, uint32_t(5)); });
if (!truthy(o_80401)) {
return undefined;
}
Value P15_80402 = ({ const Value t189627[] = {K2_80398, get(o_80401, NM(790), SITE(119911)), made(SHAPE(1889), {get(o_80401, NM(370), SITE(119912)), Value(Jmax(1.0, (2.0 / num(get(o_80401, NM(302), SITE(119913))))))})}; call(G.kit3_2978, undefined, t189627, uint32_t(3)); });
(void)({ const Value t189628 = P15_80402; ({ const Value t189629[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.5)), Value(1.0)}), listed({Value(0.6), Value(1.15)}), listed({Value(3.8), Value(1.2)}), listed({Value(2.4), Value(0.05)})}), ({ Value t189630 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(44.0), Value(92.0), Value(150.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}); element(t189630, Jmod(num(get(i_80399, NM(492), SITE(119914))), 3.0)); })}; invoke(t189628, NM(562), SITE(119915), t189629, uint32_t(2)); }); });
(void)({ const Value t189631 = P15_80402; ({ const Value t189632[] = {listed({listed({Value((-0.6)), Value(1.1)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.2), Value(1.8)}), listed({Value(0.5), Value(1.1)})}), listed({Value(120.0), Value(150.0), Value(164.0)})}; invoke(t189631, NM(562), SITE(119916), t189632, uint32_t(2)); }); });
if (truthy(({ const Value t189633[] = {K2_80398}; call(G.day6_2979, undefined, t189633, uint32_t(1)); }))) {
{
(void)({ const Value t189634 = P15_80402; ({ const Value t189635[] = {listed({listed({Value((-1.7)), Value(1.0)}), listed({Value((-1.62)), Value(1.62)}), listed({Value((-1.18)), Value(1.62)}), listed({Value((-1.1)), Value(1.0)})}), listed({Value(196.0), Value(92.0), Value(66.0)})}; invoke(t189634, NM(562), SITE(119917), t189635, uint32_t(2)); }); });
(void)({ const Value t189636 = P15_80402; ({ const Value t189637[] = {listed({listed({listed({Value((-1.3)), Value(1.5)}), listed({Value((-0.5)), Value(1.4)})})}), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(Jmax(1.0, (0.1 * num(get(P15_80402, NM(302), SITE(119918))))))}; invoke(t189636, NM(210), SITE(119919), t189637, uint32_t(3)); }); });
(void)({ const Value t189638 = P15_80402; ({ const Value t189639[] = {Value((-1.38)), Value(1.84), Value(0.15), listed({Value(206.0), Value(164.0), Value(130.0)})}; invoke(t189638, NM(349), SITE(119920), t189639, uint32_t(4)); }); });
(void)({ const Value t189640 = P15_80402; ({ const Value t189641[] = {listed({listed({Value((-1.54)), Value(1.88)}), listed({Value((-1.5)), Value(2.02)}), listed({Value((-1.26)), Value(2.02)}), listed({Value((-1.14)), Value(1.88)})}), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(false)}; invoke(t189640, NM(562), SITE(119921), t189641, uint32_t(3)); }); });
(void)({ const Value t189642 = P15_80402; ({ const Value t189643[] = {listed({listed({listed({Value((-3.2)), Value(1.0)}), listed({Value((-15.0)), Value(0.9)})})}), listed({Value(230.0), Value(230.0), Value(224.0)}), Value(0.7)}; invoke(t189642, NM(210), SITE(119922), t189643, uint32_t(3)); }); });
(void)({ const Value t189644 = P15_80402; ({ const Value t189645[] = {listed({listed({listed({Value((-15.0)), Value(0.9)}), listed({Value((-15.8)), Value(1.3)}), listed({Value((-15.5)), Value(0.1)})})}), listed({Value(60.0), Value(90.0), Value(120.0)}), Value(Jmax(1.4, (0.3 * num(get(P15_80402, NM(302), SITE(119923))))))}; invoke(t189644, NM(210), SITE(119924), t189645, uint32_t(3)); }); });
(void)({ const Value t189646 = P15_80402; ({ const Value t189647[] = {Value((-15.8)), Value(1.6), Value(0.2), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(false)}; invoke(t189646, NM(349), SITE(119925), t189647, uint32_t(5)); }); });
}
}
(void)({ const Value t189648 = P15_80402; ({ const Value t189649[] = {listed({listed({listed({Value((-3.4)), Value(0.2)}), listed({Value((-26.0)), Value((-0.3))})}), listed({listed({Value((-3.2)), Value((-0.1))}), listed({Value((-24.0)), Value((-1.0))})})}), ({ const Value t189650 = K2_80398; ({ const Value t189651[] = {({ const Value t189652 = K2_80398; ({ const Value t189653[] = {get(get(K2_80398, NM(207), SITE(119926)), NM(104), SITE(119927)), G.WHITE3_1156, Value((0.3 + (0.5 * num(get(get(K2_80398, NM(207), SITE(119928)), NM(576), SITE(119929))))))}; invoke(t189652, NM(556), SITE(119930), t189653, uint32_t(3)); }); }), Value(0.6)}; invoke(t189650, NM(555), SITE(119931), t189651, uint32_t(2)); }); }), Value(1.6)}; invoke(t189648, NM(210), SITE(119932), t189649, uint32_t(3)); }); });
(void)({ const double t189654 = 1.0; set(get(K2_80398, NM(186), SITE(119933)), NM(30), Value(t189654), SITE(119934)); t189654; });
return undefined;
}
// boneyard 94408
Value w13213(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80553 = c[0]; Value i_80554 = c[1]; Value T6_80555 = c[2]; 
Value P15_80556 = ({ const Value t190098[] = {K2_80553, T6_80555, made(SHAPE(1565), {({ const Value t190099 = K2_80553; ({ const Value t190100[] = {Value(0.9), get(T6_80555, NM(302), SITE(120220))}; invoke(t190099, NM(34), SITE(120221), t190100, uint32_t(2)); }); }), Value((less(({ const Value t190101 = T6_80555; ({ const Value t190102[] = {Value(1.0)}; invoke(t190101, NM(61), SITE(120222), t190102, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190098, uint32_t(3)); }); Value C7_80557 = listed({listed({Value(176.0), Value(60.0), Value(50.0)}), listed({Value(40.0), Value(84.0), Value(140.0)}), listed({Value(220.0), Value(160.0), Value(50.0)}), listed({Value(70.0), Value(130.0), Value(100.0)}), listed({Value(120.0), Value(70.0), Value(130.0)}), listed({Value(200.0), Value(110.0), Value(60.0)}), listed({Value(60.0), Value(66.0), Value(76.0)})});
{ double q2_80558 = 2.0;
for (; (q2_80558 >= 0.0); (q2_80558 = (q2_80558 - 1.0))) {
{ double e_80559 = 0.0;
for (; (e_80559 < 4.0); (e_80559 = (e_80559 + 1.0))) {
{
Value s2_80560 = ({ Value t190106 = ({ Value t190105 = get(i_80554, NM(492), SITE(120223)); add(t190105, Value((e_80559 * 3.0))); }); add(t190106, Value((q2_80558 * 7.0))); }); Value len3_80561 = ({ Value t190107 = listed({Value(38.0), Value(44.0), Value(56.0), Value(40.0)}); element(t190107, double(i32(double(i32(num(s2_80560)) >> (u32(1.0) & 31))) & i32(3.0))); });
(void)({ const Value t190108[] = {P15_80556, Value(({ double t190111 = ({ double t190109 = ((-118.0) + (e_80559 * 58.0)); (t190109 + (q2_80558 * 15.0)); }); (t190111 + (8.0 * num(({ const Value t190110[] = {s2_80560, Value(1.0)}; call(G.hash_268, undefined, t190110, uint32_t(2)); })))); })), Value(((q2_80558 * 5.4) - 1.0)), len3_80561, element(C7_80557, Jmod(num(s2_80560), 7.0)), s2_80560, made(SHAPE(1956), {Value(true)})}; call(G.liner_2992, undefined, t190108, uint32_t(7)); });
}
} }
} }
(void)({ const Value t190112[] = {K2_80553, i_80554, Value((num(get(i_80554, NM(493), SITE(120224))) - 1.0)), listed({listed({Value((-24.0)), TX(1735), TX(11780)})})}; call(G.cars2_2985, undefined, t190112, uint32_t(4)); });
return undefined;
}
// blimphall 94499
Value w13221(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80607 = c[0]; Value i_80608 = c[1]; Value T6_80609 = c[2]; 
Value P15_80610 = ({ const Value t190262[] = {K2_80607, T6_80609, made(SHAPE(1565), {({ const Value t190263 = K2_80607; ({ const Value t190264[] = {Value(0.5), get(T6_80609, NM(302), SITE(120306))}; invoke(t190263, NM(34), SITE(120307), t190264, uint32_t(2)); }); }), Value((less(({ const Value t190265 = T6_80609; ({ const Value t190266[] = {Value(1.0)}; invoke(t190265, NM(61), SITE(120308), t190266, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190262, uint32_t(3)); }); Value l_80611 = listed({listed({Value((-96.0)), Value((-8.0))})});
{ double e_80614 = 0.0;
for (; (e_80614 <= 16.0); (e_80614 = (e_80614 + 1.0))) {
{
double a2_80615 = (M_PI * (1.0 - (e_80614 / 16.0)));
(void)({ const Value t190268 = l_80611; ({ const Value t190269[] = {listed({Value(((-52.0) + (44.0 * std::cos(a2_80615)))), Value((56.0 * Jpow(std::sin(a2_80615), 0.8)))})}; invoke(t190268, NM(2), SITE(120309), t190269, uint32_t(1)); }); });
}
} }
(void)({ const Value t190270 = l_80611; ({ const Value t190271[] = {listed({Value((-8.0)), Value((-8.0))})}; invoke(t190270, NM(2), SITE(120310), t190271, uint32_t(1)); }); });
(void)({ const Value t190272 = P15_80610; ({ const Value t190273[] = {l_80611, listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t190272, NM(562), SITE(120311), t190273, uint32_t(2)); }); });
(void)({ const Value t190274 = P15_80610; ({ const Value t190275[] = {listed({listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-52.0)), Value(56.0)})}), listed({listed({Value((-72.0)), Value(0.0)}), listed({Value((-60.0)), Value(54.0)})}), listed({listed({Value((-32.0)), Value(0.0)}), listed({Value((-44.0)), Value(54.0)})}), listed({listed({Value((-88.0)), Value(0.0)}), listed({Value((-72.0)), Value(46.0)})}), listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-32.0)), Value(46.0)})})}), listed({Value(138.0), Value(130.0), Value(118.0)}), Value(0.9)}; invoke(t190274, NM(210), SITE(120312), t190275, uint32_t(3)); }); });
(void)({ const Value t190276 = P15_80610; ({ const Value t190277[] = {listed({listed({Value((-8.0)), Value((-8.0))}), listed({Value((-8.0)), Value(0.0)}), listed({Value((-14.0)), Value(30.0)}), listed({Value((-24.0)), Value(46.0)}), listed({Value((-38.0)), Value(54.0)}), listed({Value(0.0), Value(54.0)}), listed({Value(40.0), Value(44.0)}), listed({Value(60.0), Value(24.0)}), listed({Value(62.0), Value((-8.0))})}), listed({Value(158.0), Value(150.0), Value(138.0)})}; invoke(t190276, NM(562), SITE(120313), t190277, uint32_t(2)); }); });
(void)({ const Value t190278 = P15_80610; ({ const Value t190279[] = {({ const Value t190280 = listed({Value(10.0), Value(26.0), Value(42.0)}); ({ const Value t190281[] = {Value(function(w13222, "", 1, {}, 2))}; invoke(t190280, NM(16), SITE(120314), t190281, uint32_t(1)); }); }), listed({Value(130.0), Value(122.0), Value(112.0)}), Value(0.8)}; invoke(t190278, NM(210), SITE(120315), t190279, uint32_t(3)); }); });
double b_80612 = (20.0 + (1.2 * std::sin((num(get(K2_80607, NM(502), SITE(120316))) * 0.3)))); double a0_80613 = 112.0;
(void)({ const Value t190282 = P15_80610; ({ const Value t190283[] = {Value(a0_80613), Value(b_80612), Value(30.0), Value(8.4), listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t190282, NM(564), SITE(120317), t190283, uint32_t(5)); }); });
(void)({ const Value t190284 = P15_80610; ({ const Value t190285[] = {listed({listed({Value((a0_80613 - 28.0)), Value((b_80612 - 2.0))}), listed({Value(a0_80613), Value((b_80612 - 8.2))}), listed({Value((a0_80613 + 28.0)), Value((b_80612 - 2.0))}), listed({Value((a0_80613 + 20.0)), Value((b_80612 - 5.6))}), listed({Value(a0_80613), Value((b_80612 - 8.4))}), listed({Value((a0_80613 - 20.0)), Value((b_80612 - 5.6))})}), Value(0.2)}; invoke(t190284, NM(215), SITE(120318), t190285, uint32_t(2)); }); });
(void)({ const Value t190286 = P15_80610; ({ const Value t190287[] = {Value((a0_80613 - 5.0)), Value((b_80612 - 11.0)), Value(10.0), Value(2.8), listed({Value(90.0), Value(100.0), Value(112.0)})}; invoke(t190286, NM(476), SITE(120319), t190287, uint32_t(5)); }); });
(void)({ const Value t190288 = P15_80610; ({ const Value t190289[] = {listed({listed({Value((a0_80613 + 22.0)), Value((b_80612 + 4.0))}), listed({Value((a0_80613 + 29.0)), Value((b_80612 + 10.0))}), listed({Value((a0_80613 + 34.0)), Value((b_80612 + 10.0))}), listed({Value((a0_80613 + 30.0)), Value((b_80612 + 1.0))})}), listed({Value(196.0), Value(76.0), Value(56.0)})}; invoke(t190288, NM(562), SITE(120320), t190289, uint32_t(2)); }); });
(void)({ const Value t190290 = P15_80610; ({ const Value t190291[] = {listed({listed({listed({Value((a0_80613 - 34.0)), Value((-6.0))}), listed({Value((a0_80613 - 34.0)), Value((b_80612 + 1.0))}), listed({Value((a0_80613 - 29.0)), Value(b_80612)})})}), get(P15_80610, NM(190), SITE(120321)), Value(1.2)}; invoke(t190290, NM(210), SITE(120322), t190291, uint32_t(3)); }); });
(void)({ const Value t190292 = P15_80610; ({ const Value t190293[] = {Value((a0_80613 - 34.0)), Value((b_80612 + 1.6)), Value(2.0), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t190292, NM(133), SITE(120323), t190293, uint32_t(4)); }); });
return undefined;
}
// function 94755
Value w13248(const Call& c) { (void)c;     Value a2_80783 = c[0]; 
return listed({listed({a2_80783, Value(0.0)}), listed({a2_80783, Value(11.0)})});
}
// lightball 96227
Value w13428(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81763 = c[0]; Value i_81764 = c[1]; Value T6_81765 = c[2]; 
Value P15_81766 = ({ const Value t193087[] = {K2_81763, T6_81765}; call(G.kit4_3020, undefined, t193087, uint32_t(2)); }); Value c2_81767 = get(K2_81763, NM(186), SITE(122077)); double R6_81768 = 78.0; double h4_81769 = 34.0; Value d_81770 = get(get(K2_81763, NM(207), SITE(122078)), NM(65), SITE(122079)); Value L5_81771 = get(K2_81763, NM(207), SITE(122080)); Value x_81772 = ({ const Value t193088 = P15_81766; ({ const Value t193089[] = {Value(0.0)}; invoke(t193088, NM(477), SITE(122081), t193089, uint32_t(1)); }); }); Value y_81773 = ({ const Value t193090 = P15_81766; ({ const Value t193091[] = {Value(h4_81769)}; invoke(t193090, NM(560), SITE(122082), t193091, uint32_t(1)); }); }); double r4_81774 = (R6_81768 * num(get(P15_81766, NM(302), SITE(122083)))); double lum2_81775 = (0.5 + (0.5 * num(d_81770))); double u_81776 = ({ double t193092 = (num(get(K2_81763, NM(502), SITE(122084))) / 14.0); (t193092 + Jmod(num(get(i_81764, NM(492), SITE(122085))), 5.0)); }); double e0_81777 = std::floor(u_81776); Value f3_81778 = ({ const Value t193093[] = {Value((u_81776 - e0_81777)), Value(0.78), Value(1.0)}; call(G.ease_267, undefined, t193093, uint32_t(3)); });
(void)({ const Value t193094 = P15_81766; ({ const Value t193095[] = {Value((-84.0)), Value((-20.0)), Value(168.0), Value(26.0), listed({Value(96.0), Value(98.0), Value(106.0)})}; invoke(t193094, NM(476), SITE(122086), t193095, uint32_t(5)); }); });
(void)({ const Value t193096 = P15_81766; ({ const Value t193097[] = {Value((-78.0)), Value(1.0), Value(20.0), Value(1.0), Value(7.8), Value(0.0), Value(6.0), Value(3.4), get(i_81764, NM(492), SITE(122087)), made(SHAPE(510), {Value(1.0), Value(0.9)})}; invoke(t193096, NM(569), SITE(122088), t193097, uint32_t(10)); }); });
if (less(d_81770, Value(0.02), 1)) {
(void)({ const Value t193098[] = {K2_81763, x_81772, Value((num(y_81773) - (r4_81774 * 0.1))), Value((r4_81774 * 1.9)), ({ const Value t193099[] = {K2_81763, Value(Jmod(num(get(i_81764, NM(492), SITE(122089))), 7.0)), Value(14.0)}; call(G.hue2_2912, undefined, t193099, uint32_t(3)); }), Value((0.3 * num(d_81770)))}; call(G.glow2_2826, undefined, t193098, uint32_t(6)); });
}
(void)({ const Value t193100 = c2_81767; invoke(t193100, NM(35), SITE(122090), nullptr, uint32_t(0)); });
(void)({ const Value t193101 = c2_81767; invoke(t193101, NM(119), SITE(122091), nullptr, uint32_t(0)); });
(void)({ const Value t193102 = c2_81767; ({ const Value t193103[] = {Value(((num(x_81772) - r4_81774) - 2.0)), Value(((num(y_81773) - r4_81774) - 2.0)), Value(((2.0 * r4_81774) + 4.0)), Value(((r4_81774 + 2.0) + (32.0 * num(get(P15_81766, NM(302), SITE(122092))))))}; invoke(t193102, NM(120), SITE(122093), t193103, uint32_t(4)); }); });
(void)({ const Value t193104 = c2_81767; invoke(t193104, NM(121), SITE(122094), nullptr, uint32_t(0)); });
(void)({ const Value t193105 = c2_81767; invoke(t193105, NM(119), SITE(122095), nullptr, uint32_t(0)); });
(void)({ const Value t193106 = c2_81767; ({ const Value t193107[] = {x_81772, y_81773, Value(r4_81774), Value(0.0), Value(G.TAU8_1155)}; invoke(t193106, NM(275), SITE(122096), t193107, uint32_t(5)); }); });
(void)({ const Value t193116 = ({ const Value t193108 = K2_81763; ({ const Value t193109[] = {({ const Value t193110 = K2_81763; ({ const Value t193111[] = {({ const Value t193112 = K2_81763; ({ const Value t193113[] = {get(i_81764, NM(493), SITE(122097)), ({ const Value t193114 = L5_81771; ({ const Value t193115[] = {listed({Value(44.0), Value(46.0), Value(54.0)})}; invoke(t193114, NM(193), SITE(122098), t193115, uint32_t(1)); }); })}; invoke(t193112, NM(372), SITE(122099), t193113, uint32_t(2)); }); }), get(L5_81771, NM(579), SITE(122100)), Value(0.1)}; invoke(t193110, NM(556), SITE(122101), t193111, uint32_t(3)); }); })}; invoke(t193108, NM(555), SITE(122102), t193109, uint32_t(1)); }); }); set(c2_81767, NM(27), t193116, SITE(122103)); t193116; });
(void)({ const Value t193117 = c2_81767; invoke(t193117, NM(204), SITE(122104), nullptr, uint32_t(0)); });
(void)({ const Value t193118 = c2_81767; invoke(t193118, NM(121), SITE(122105), nullptr, uint32_t(0)); });
(void)({ const Value t193119 = TX(225); set(c2_81767, NM(303), t193119, SITE(122106)); t193119; });
for (Walk t193120((less(f3_81778, Value(0.0), 1) ? listed({listed({Value(e0_81777), Value(1.0)}), listed({Value((e0_81777 + 1.0)), f3_81778})}) : listed({listed({Value(e0_81777), Value(1.0)})}))); t193120.next();) { const Value t193121 = listOf(t193120.now()); Value k_81818 = element(t193121, 0.0); Value al_81819 = element(t193121, 1.0);
{
(void)({ const double t193122 = (num(al_81819) * lum2_81775); set(c2_81767, NM(30), Value(t193122), SITE(122107)); t193122; });
(void)f13429(Jmod((Jmod(num(k_81818), 6.0) + 6.0), 6.0), K2_81763, c2_81767, x_81772, r4_81774, y_81773, i_81764, L5_81771, d_81770);
}
}
(void)({ const double t193123 = 1.0; set(c2_81767, NM(30), Value(t193123), SITE(122108)); t193123; });
Value g_81780 = ({ const Value t193124 = c2_81767; ({ const Value t193125[] = {Value((num(x_81772) - (r4_81774 * 0.3))), Value((num(y_81773) - (r4_81774 * 0.35))), Value((r4_81774 * 0.2)), x_81772, y_81773, Value(r4_81774)}; invoke(t193124, NM(44), SITE(122109), t193125, uint32_t(6)); }); });
(void)({ const Value t193126 = g_81780; ({ const Value t193127[] = {Value(0.0), ({ const Value t193128 = K2_81763; ({ const Value t193129[] = {G.WHITE3_1156, Value((0.1 * num(get(L5_81771, NM(576), SITE(122110)))))}; invoke(t193128, NM(555), SITE(122111), t193129, uint32_t(2)); }); })}; invoke(t193126, NM(45), SITE(122112), t193127, uint32_t(2)); }); });
(void)({ const Value t193130 = g_81780; ({ const Value t193131[] = {Value(0.7), ({ const Value t193132 = K2_81763; ({ const Value t193133[] = {G.BLACK3_1158, Value(0.0)}; invoke(t193132, NM(555), SITE(122113), t193133, uint32_t(2)); }); })}; invoke(t193130, NM(45), SITE(122114), t193131, uint32_t(2)); }); });
(void)({ const Value t193134 = g_81780; ({ const Value t193135[] = {Value(1.0), ({ const Value t193136 = K2_81763; ({ const Value t193137[] = {G.BLACK3_1158, Value(0.42)}; invoke(t193136, NM(555), SITE(122115), t193137, uint32_t(2)); }); })}; invoke(t193134, NM(45), SITE(122116), t193135, uint32_t(2)); }); });
(void)({ const Value t193138 = g_81780; set(c2_81767, NM(27), t193138, SITE(122117)); t193138; });
(void)({ const Value t193139 = c2_81767; ({ const Value t193140[] = {Value((num(x_81772) - r4_81774)), Value((num(y_81773) - r4_81774)), Value((2.0 * r4_81774)), Value((2.0 * r4_81774))}; invoke(t193139, NM(46), SITE(122118), t193140, uint32_t(4)); }); });
if ((r4_81774 > 60.0)) {
{
(void)({ const Value t193143 = ({ const Value t193141 = K2_81763; ({ const Value t193142[] = {G.BLACK3_1158, Value(0.16)}; invoke(t193141, NM(555), SITE(122119), t193142, uint32_t(2)); }); }); set(c2_81767, NM(289), t193143, SITE(122120)); t193143; });
(void)({ const double t193144 = 0.7; set(c2_81767, NM(290), Value(t193144), SITE(122121)); t193144; });
(void)({ const Value t193145 = c2_81767; invoke(t193145, NM(119), SITE(122122), nullptr, uint32_t(0)); });
{ double e_81820 = 1.0;
for (; (e_81820 < 6.0); (e_81820 = (e_81820 + 1.0))) {
{
(void)({ const Value t193147 = c2_81767; ({ const Value t193148[] = {add(x_81772, Value((r4_81774 * std::cos((e_81820 * 0.52))))), y_81773}; invoke(t193147, NM(326), SITE(122123), t193148, uint32_t(2)); }); });
(void)({ const Value t193149 = c2_81767; ({ const Value t193150[] = {x_81772, y_81773, Value(std::fabs((r4_81774 * std::cos((e_81820 * 0.52))))), Value(r4_81774), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t193149, NM(324), SITE(122124), t193150, uint32_t(7)); }); });
}
} }
{ double e_81821 = (-4.0);
for (; (e_81821 < 5.0); (e_81821 = (e_81821 + 1.0))) {
{
double q2_81822 = (std::sqrt((1.0 - Jpow((e_81821 / 5.0), 2.0))) * r4_81774);
(void)({ const Value t193152 = c2_81767; ({ const Value t193153[] = {Value((num(x_81772) - q2_81822)), Value((num(y_81773) - ((e_81821 / 5.0) * r4_81774)))}; invoke(t193152, NM(326), SITE(122125), t193153, uint32_t(2)); }); });
(void)({ const Value t193154 = c2_81767; ({ const Value t193155[] = {add(x_81772, Value(q2_81822)), Value((num(y_81773) - ((e_81821 / 5.0) * r4_81774)))}; invoke(t193154, NM(276), SITE(122126), t193155, uint32_t(2)); }); });
}
} }
(void)({ const Value t193156 = c2_81767; invoke(t193156, NM(291), SITE(122127), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t193157 = c2_81767; invoke(t193157, NM(40), SITE(122128), nullptr, uint32_t(0)); });
(void)({ const Value t193158 = c2_81767; invoke(t193158, NM(119), SITE(122129), nullptr, uint32_t(0)); });
(void)({ const Value t193159 = c2_81767; ({ const Value t193160[] = {x_81772, y_81773, Value(r4_81774), Value((M_PI * 0.87)), Value((M_PI * 2.13))}; invoke(t193159, NM(275), SITE(122130), t193160, uint32_t(5)); }); });
(void)({ const Value t193165 = ({ const Value t193161 = K2_81763; ({ const Value t193162[] = {({ const Value t193163 = K2_81763; ({ const Value t193164[] = {get(L5_81771, NM(104), SITE(122131)), get(L5_81771, NM(579), SITE(122132)), Value(0.4)}; invoke(t193163, NM(556), SITE(122133), t193164, uint32_t(3)); }); }), Value(0.7)}; invoke(t193161, NM(555), SITE(122134), t193162, uint32_t(2)); }); }); set(c2_81767, NM(289), t193165, SITE(122135)); t193165; });
(void)({ const double t193166 = 1.0; set(c2_81767, NM(290), Value(t193166), SITE(122136)); t193166; });
(void)({ const Value t193167 = c2_81767; invoke(t193167, NM(291), SITE(122137), nullptr, uint32_t(0)); });
for (Walk t193168(listed({Value((-92.0)), Value((-70.0)), Value((-48.0)), Value(50.0), Value(74.0), Value(94.0)})); t193168.next();) { Value a2_81823 = t193168.now();
(void)({ const Value t193169[] = {P15_81766, a2_81823, Value(0.0), Value((11.0 + double(i32(num(a2_81823)) & i32(3.0)))), Value(double(i32(num(a2_81823)) & i32(15.0)))}; call(G.palm2_2703, undefined, t193169, uint32_t(5)); });
}
return undefined;
}
// raftcamp 96720
Value w13466(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82062 = c[0]; Value i_82063 = c[1]; Value T6_82064 = c[2]; 
Value P15_82065 = ({ const Value t194011[] = {K2_82062, ({ const Value t194012[] = {K2_82062, i_82063, T6_82064}; call(G.atRoad_3022, undefined, t194012, uint32_t(3)); })}; call(G.kit4_3020, undefined, t194011, uint32_t(2)); });
{
Value G22_82070 = get(({ Value t194015 = get(K2_82062, NM(646), SITE(122613)); element(t194015, get(({ const Value t194013 = get(K2_82062, NM(500), SITE(122614)); ({ const Value t194014[] = {get(i_82063, NM(103), SITE(122615)), Value(12.0)}; invoke(t194013, NM(81), SITE(122616), t194014, uint32_t(2)); }); }), NM(650), SITE(122617))); }), NM(640), SITE(122618));
(void)({ const Value t194016 = P15_82065; ({ const Value t194017[] = {listed({listed({Value((-3.4)), Value((-0.3))}), listed({Value((-1.6)), Value(0.12)}), listed({Value(2.0), Value(0.34)}), listed({Value(9.0), Value(0.42)}), listed({Value(17.0), Value(0.36)}), listed({Value(21.0), Value(0.16)}), listed({Value(23.0), Value((-0.3))})}), ({ const Value t194018 = K2_82062; ({ const Value t194019[] = {({ const Value t194020 = K2_82062; ({ const Value t194021[] = {Value(0.0), ({ const Value t194022 = get(K2_82062, NM(207), SITE(122619)); ({ const Value t194023[] = {(truthy(({ const Value t194024 = global(NM(122), SITE(122620)); ({ const Value t194025[] = {G22_82070}; invoke(t194024, NM(785), SITE(122621), t194025, uint32_t(1)); }); })) ? G22_82070 : listed({Value(178.0), Value(128.0), Value(98.0)}))}; invoke(t194022, NM(193), SITE(122622), t194023, uint32_t(1)); }); })}; invoke(t194020, NM(372), SITE(122623), t194021, uint32_t(2)); }); })}; invoke(t194018, NM(555), SITE(122624), t194019, uint32_t(1)); }); }), Value(false)}; invoke(t194016, NM(562), SITE(122625), t194017, uint32_t(3)); }); });
}
(void)f13467((-12.0), listed({Value(150.0), Value(156.0), Value(160.0)}), P15_82065);
(void)f13467((-4.4), listed({Value(196.0), Value(160.0), Value(62.0)}), P15_82065);
for (Walk t194026(listed({listed({Value(7.0), listed({Value(206.0), Value(110.0), Value(66.0)})}), listed({Value(12.4), listed({Value(84.0), Value(124.0), Value(92.0)})}), listed({Value(18.0), listed({Value(80.0), Value(112.0), Value(150.0)})})})); t194026.next();) { const Value t194027 = listOf(t194026.now()); Value a2_82071 = element(t194027, 0.0); Value q2_82072 = element(t194027, 1.0);
{
(void)({ const Value t194028 = P15_82065; ({ const Value t194029[] = {listed({listed({Value((num(a2_82071) - 1.7)), Value(0.0)}), listed({Value((num(a2_82071) - 0.3)), Value(1.3)}), listed({add(a2_82071, Value(0.4)), Value(1.3)}), listed({add(a2_82071, Value(1.7)), Value(0.0)})}), q2_82072}; invoke(t194028, NM(562), SITE(122626), t194029, uint32_t(2)); }); });
(void)({ const Value t194030 = P15_82065; ({ const Value t194031[] = {listed({listed({add(a2_82071, Value(0.4)), Value(1.3)}), listed({add(a2_82071, Value(1.7)), Value(0.0)}), listed({add(a2_82071, Value(0.2)), Value(0.0)})}), Value(0.2)}; invoke(t194030, NM(215), SITE(122627), t194031, uint32_t(2)); }); });
if (less(get(get(K2_82062, NM(207), SITE(122628)), NM(65), SITE(122629)), Value(0.3), 1)) {
(void)({ const Value t194032 = P15_82065; ({ const Value t194033[] = {a2_82071, Value(0.5), Value(2.0), G.WARM4_1157, Value(0.5)}; invoke(t194032, NM(572), SITE(122630), t194033, uint32_t(5)); }); });
}
}
}
(void)({ const Value t194034 = P15_82065; ({ const Value t194035[] = {Value(0.4), Value(0.7), Value(2.6), Value(0.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t194034, NM(476), SITE(122631), t194035, uint32_t(5)); }); });
(void)({ const Value t194036 = P15_82065; ({ const Value t194037[] = {listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(0.7)})}), listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.7)})})}), get(P15_82065, NM(190), SITE(122632)), Value(1.0)}; invoke(t194036, NM(210), SITE(122633), t194037, uint32_t(3)); }); });
(void)({ const Value t194038 = P15_82065; ({ const Value t194039[] = {Value(0.7), Value(0.8), Value(0.5), Value(0.3), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t194038, NM(476), SITE(122634), t194039, uint32_t(5)); }); });
(void)({ const Value t194040 = P15_82065; ({ const Value t194041[] = {Value(1.0), Value(1.2), Value(0.1), Value(0.6), Value(4.0), Value(0.22), Value(5.0)}; invoke(t194040, NM(573), SITE(122635), t194041, uint32_t(7)); }); });
if (less(get(get(K2_82062, NM(207), SITE(122636)), NM(65), SITE(122637)), Value(0.3), 1)) {
(void)({ const Value t194042 = P15_82065; ({ const Value t194043[] = {Value(3.6), Value(0.4), Value(5.0), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; invoke(t194042, NM(572), SITE(122638), t194043, uint32_t(5)); }); });
}
if (less(get(get(K2_82062, NM(501), SITE(122639)), NM(489), SITE(122640)), Value(0.3), 0)) {
(void)({ const Value t194044 = listed({listed({Value((-8.0)), made(SHAPE(1962), {Value((-1.0)), TX(1076), Value(2.0)})}), listed({Value(0.2), made(SHAPE(1579), {Value(1.0), TX(1076)})}), listed({Value(4.4), made(SHAPE(1579), {Value((-1.0)), TX(1320)})}), listed({Value(5.4), made(SHAPE(1579), {Value((-1.0)), TX(1320)})}), listed({Value(9.6), made(SHAPE(276), {Value((-1.0)), TX(1074)})})}); ({ const Value t194045[] = {Value(function(w13469, "", 2, {K2_82062, i_82063}, 2))}; invoke(t194044, NM(21), SITE(122641), t194045, uint32_t(1)); }); });
}
return undefined;
}
// reed 97599
Value w13524(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82363 = c[0]; 
Value L5_82364 = Value(array());
{ double i_82365 = 0.0;
for (; (i_82365 < 13.0); (i_82365 = (i_82365 + 1.0))) {
{
double x_82366 = ({ double t194389 = ((i_82365 - 6.0) * 0.1); (t194389 + (0.05 * num(({ const Value t194388[] = {s2_82363, Value(i_82365)}; call(G.hash_268, undefined, t194388, uint32_t(2)); })))); }); double t_82367 = (0.7 + (0.3 * num(({ const Value t194390[] = {s2_82363, Value(i_82365), Value(2.0)}; call(G.hash_268, undefined, t194390, uint32_t(3)); })))); double d_82368 = (0.16 * (num(({ const Value t194391[] = {s2_82363, Value(i_82365), Value(3.0)}; call(G.hash_268, undefined, t194391, uint32_t(3)); })) - 0.4));
(void)({ const Value t194392 = L5_82364; ({ const Value t194393[] = {({ const Value t194394[] = {Value(x_82366), Value(0.0), Value((x_82366 + d_82368)), Value(t_82367), Value(0.013), Value(0.005)}; call(G.stick2_3055, undefined, t194394, uint32_t(6)); })}; invoke(t194392, NM(2), SITE(122771), t194393, uint32_t(1)); }); });
if ((Jmod(i_82365, 3.0) == 0.0)) {
(void)({ const Value t194395 = L5_82364; ({ const Value t194396[] = {listed({listed({Value(((x_82366 + d_82368) - 0.02)), Value((t_82367 - 0.14))}), listed({Value(((x_82366 + d_82368) - 0.035)), Value(t_82367)}), listed({Value((x_82366 + d_82368)), Value((t_82367 + 0.06))}), listed({Value(((x_82366 + d_82368) + 0.035)), Value(t_82367)}), listed({Value(((x_82366 + d_82368) + 0.02)), Value((t_82367 - 0.14))})})}; invoke(t194395, NM(2), SITE(122772), t194396, uint32_t(1)); }); });
}
}
} }
return ({ const Value t194397[] = {({ const Value t194398[] = {L5_82364}; call(G.many2_3054, undefined, t194398, uint32_t(1)); }), listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.6)), Value(0.8)}), listed({Value((-0.3)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.3), Value(0.9)}), listed({Value(0.62), Value(0.82)}), listed({Value(0.66), Value(0.0)})})}; call(G.far4_3058, undefined, t194397, uint32_t(2)); });
}
// tuft 97656
Value w13552(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194463[] = {({ const Value t194464[] = {Value(8.0), G.tuft2_3071}; call(G.set6_3053, undefined, t194464, uint32_t(2)); })}; call(G.bare3_3077, undefined, t194463, uint32_t(1)); });
}
// baobab 98658
Value w13692(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83080 = c[0]; Value i_83081 = c[1]; Value T6_83082 = c[2]; 
if (!truthy(({ const Value t196020[] = {K2_83080, i_83081, Value((-14.0)), Value(14.0)}; call(G.wide2_3118, undefined, t196020, uint32_t(4)); }))) {
return undefined;
}
Value P15_83083 = ({ const Value t196021[] = {K2_83080, i_83081, T6_83082}; call(G.at9_3117, undefined, t196021, uint32_t(3)); }); double h4_83084 = (11.0 + (4.0 * num(({ const Value t196022 = T6_83082; ({ const Value t196023[] = {Value(1.0)}; invoke(t196022, NM(61), SITE(123745), t196023, uint32_t(1)); }); })))); double w_83085 = (2.1 + (0.8 * num(({ const Value t196024 = T6_83082; ({ const Value t196025[] = {Value(2.0)}; invoke(t196024, NM(61), SITE(123746), t196025, uint32_t(1)); }); })))); Value bark2_83086 = ({ const Value t196026 = T6_83082; ({ const Value t196027[] = {listed({Value(164.0), Value(132.0), Value(114.0)})}; invoke(t196026, NM(559), SITE(123747), t196027, uint32_t(1)); }); }); Value ends4_83088 = Value(array());
(void)({ Value t196029; t196029 = ({ const Value t196030 = T6_83082; const Value t196031 = get(t196030, NM(239), SITE(123748)); if (t196031.none()) goto L196028; ({ const Value t196032[] = {({ const Value t196033 = P15_83083; ({ const Value t196034[] = {Value(0.0)}; invoke(t196033, NM(477), SITE(123749), t196034, uint32_t(1)); }); }), ({ const Value t196035 = P15_83083; ({ const Value t196036[] = {Value(0.0)}; invoke(t196035, NM(560), SITE(123750), t196036, uint32_t(1)); }); }), Value(4.0)}; call(t196031, t196030, t196032, uint32_t(3)); }); }); L196028: t196029; });
for (Walk t196037(listed({Value((-1.05)), Value((-0.55)), Value((-0.12)), Value(0.34), Value(0.8), Value(1.15)})); t196037.next();) { Value a2_83099 = t196037.now();
(void)f13693(((num(a2_83099) * w_83085) * 0.62), (h4_83084 * 0.56), a2_83099, ((h4_83084 * 0.24) * (1.1 - (0.3 * std::fabs(num(a2_83099))))), 0.62, 2.0, P15_83083, bark2_83086, T6_83082, ends4_83088);
}
(void)({ const Value t196038 = P15_83083; ({ const Value t196039[] = {listed({listed({Value(((-w_83085) * 1.3)), Value(0.0)}), listed({Value((-w_83085)), Value((h4_83084 * 0.06))}), listed({Value(((-w_83085) * 0.92)), Value((h4_83084 * 0.2))}), listed({Value(((-w_83085) * 0.98)), Value((h4_83084 * 0.36))}), listed({Value(((-w_83085) * 0.8)), Value((h4_83084 * 0.5))}), listed({Value(((-w_83085) * 0.5)), Value((h4_83084 * 0.6))}), listed({Value(((-w_83085) * 0.16)), Value((h4_83084 * 0.57))}), listed({Value((w_83085 * 0.2)), Value((h4_83084 * 0.61))}), listed({Value((w_83085 * 0.58)), Value((h4_83084 * 0.57))}), listed({Value((w_83085 * 0.84)), Value((h4_83084 * 0.48))}), listed({Value((w_83085 * 1.02)), Value((h4_83084 * 0.33))}), listed({Value((w_83085 * 0.94)), Value((h4_83084 * 0.16))}), listed({Value((w_83085 * 1.04)), Value((h4_83084 * 0.05))}), listed({Value((w_83085 * 1.36)), Value(0.0)})}), bark2_83086}; invoke(t196038, NM(562), SITE(123751), t196039, uint32_t(2)); }); });
(void)({ const Value t196040 = P15_83083; ({ const Value t196041[] = {listed({listed({Value((w_83085 * 0.3)), Value(0.0)}), listed({Value((w_83085 * 0.42)), Value((h4_83084 * 0.3))}), listed({Value((w_83085 * 0.34)), Value((h4_83084 * 0.59))}), listed({Value((w_83085 * 0.58)), Value((h4_83084 * 0.57))}), listed({Value((w_83085 * 0.84)), Value((h4_83084 * 0.48))}), listed({Value((w_83085 * 1.02)), Value((h4_83084 * 0.33))}), listed({Value((w_83085 * 0.94)), Value((h4_83084 * 0.16))}), listed({Value((w_83085 * 1.04)), Value((h4_83084 * 0.05))}), listed({Value((w_83085 * 1.36)), Value(0.0)})}), ({ const Value t196042 = K2_83080; ({ const Value t196043[] = {G.BLACK10_3087, Value(0.14)}; invoke(t196042, NM(555), SITE(123752), t196043, uint32_t(2)); }); }), Value(false)}; invoke(t196040, NM(562), SITE(123753), t196041, uint32_t(3)); }); });
if (less(get(P15_83083, NM(302), SITE(123754)), Value(3.0), 1)) {
(void)({ const Value t196044 = P15_83083; ({ const Value t196045[] = {({ const Value t196046 = listed({Value((-0.7)), Value((-0.35)), Value(0.05), Value(0.5)}); ({ const Value t196047[] = {Value(function(w13694, "", 1, {Value(w_83085), Value(h4_83084)}, 2))}; invoke(t196046, NM(16), SITE(123755), t196047, uint32_t(1)); }); }), ({ const Value t196048 = K2_83080; ({ const Value t196049[] = {G.BLACK10_3087, Value(0.2)}; invoke(t196048, NM(555), SITE(123756), t196049, uint32_t(2)); }); }), Value(0.8)}; invoke(t196044, NM(210), SITE(123757), t196045, uint32_t(3)); }); });
}
Value g_83089 = ({ const Value t196050[] = {K2_83080}; call(G.green2_3127, undefined, t196050, uint32_t(1)); });
if (less(g_83089, Value(0.15), 1)) {
{
for (Walk t196051(ends4_83088); t196051.next();) { const Value t196052 = listOf(t196051.now()); Value a2_83101 = element(t196052, 0.0); Value b_83102 = element(t196052, 1.0);
if (less(b_83102, Value((h4_83084 * 0.74)), 1)) {
{
(void)({ const Value t196053 = P15_83083; ({ const Value t196054[] = {listed({listed({Value((num(a2_83101) - 1.1)), b_83102}), listed({Value((num(a2_83101) - 0.7)), add(b_83102, Value(0.7))}), listed({a2_83101, add(b_83102, Value(0.9))}), listed({add(a2_83101, Value(0.8)), add(b_83102, Value(0.6))}), listed({add(a2_83101, Value(1.1)), b_83102}), listed({a2_83101, Value((num(b_83102) - 0.3))})}), ({ const Value t196055 = T6_83082; ({ const Value t196056[] = {listed({Value(117.0), Value(135.0), Value(87.0)}), Value((0.9 * num(g_83089)))}; invoke(t196055, NM(559), SITE(123758), t196056, uint32_t(2)); }); }), Value(false)}; invoke(t196053, NM(562), SITE(123759), t196054, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t196057 = K2_83080; ({ const Value t196058[] = {Value((num(get(i_83081, NM(103), SITE(123760))) - 3.4)), Value((num(get(i_83081, NM(493), SITE(123761))) - 1.0)), ({ Obj* t196059 = object(3); copyInto(t196059, ({ const Value t196060 = K2_83080; ({ const Value t196061[] = {Value(Jmod(num(get(i_83081, NM(492), SITE(123762))), 97.0))}; invoke(t196060, NM(631), SITE(123763), t196061, uint32_t(1)); }); })); t196059->put(NM(361), TX(1320)); t196059->put(NM(801), TX(2171)); Value{t196059}; })}; invoke(t196057, NM(505), SITE(123764), t196058, uint32_t(3)); }); });
(void)({ const Value t196062 = K2_83080; ({ const Value t196063[] = {Value((num(get(i_83081, NM(103), SITE(123765))) - 4.6)), Value((num(get(i_83081, NM(493), SITE(123766))) - 1.0)), ({ Obj* t196064 = object(4); copyInto(t196064, ({ const Value t196065 = K2_83080; ({ const Value t196066[] = {Value(Jmod(num(get(i_83081, NM(492), SITE(123767))), 91.0))}; invoke(t196065, NM(631), SITE(123768), t196066, uint32_t(1)); }); })); t196064->put(NM(361), TX(1320)); t196064->put(NM(801), TX(2171)); t196064->put(NM(370), Value(1.0)); Value{t196064}; })}; invoke(t196062, NM(505), SITE(123769), t196063, uint32_t(3)); }); });
return undefined;
}
// function 99864
Value w13795(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83642 = c.fn->held_()[0];  Value X_83651 = c[0]; Value z_83652 = c[1]; Value o_83653 = c[2]; 
return ({ const Value t197892[] = {K2_83642, null, Value(function(w13796, "", 1, {X_83651, z_83652, o_83653}, 2))}; call(G.alive_2608, undefined, t197892, uint32_t(3)); });
}
// function 99864
Value w13797(const Call& c) { (void)c;   const Value K3_83654 = c.fn->held_()[0]; const Value X_83651 = c.fn->held_()[1]; const Value z_83652 = c.fn->held_()[2]; const Value o_83653 = c.fn->held_()[3];   
return ({ const Value t197893 = K3_83654; ({ const Value t197894[] = {X_83651, z_83652, o_83653}; invoke(t197893, NM(505), SITE(125031), t197894, uint32_t(3)); }); });
}
// function 100083
Value w13825(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_83727 = c.fn->held_()[0]; const Value S44_83724 = c.fn->held_()[1]; const Value P15_83725 = c.fn->held_()[2]; const Value mat5_83726 = c.fn->held_()[3];   
{ double e_83728 = 0.0;
for (; (e_83728 < 5.0); (e_83728 = (e_83728 + 1.0))) {
{
double x_83729 = ((-1.8) + (e_83728 * 0.86)); double n3_83730 = (3.0 + double(i32((num(({ const Value t198098[] = {Value((20.0 + e_83728))}; call(r4_83727, undefined, t198098, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value q2_83731 = ({ Value t198100 = G.PLASTIC_3137; element(t198100, Jmod(double(i32(num(({ double t198099 = (e_83728 * 2.0); add(Value(t198099), get(S44_83724, NM(495), SITE(125133))); }))) & i32(7.0)), 6.0)); });
{ double k_83732 = 0.0;
for (; (k_83732 < n3_83730); (k_83732 = (k_83732 + 1.0))) {
(void)({ const Value t198102 = P15_83725; ({ const Value t198103[] = {listed({listed({Value((x_83729 - 0.3)), Value((k_83732 * 0.16))}), listed({Value((x_83729 - 0.4)), Value(((k_83732 * 0.16) + 0.24))}), listed({Value((x_83729 + 0.4)), Value(((k_83732 * 0.16) + 0.24))}), listed({Value((x_83729 + 0.3)), Value((k_83732 * 0.16))})}), ({ const Value t198104[] = {(truthy(double(i32(k_83732) & i32(1.0))) ? ({ const Value t198105 = q2_83731; ({ const Value t198106[] = {Value(function(w13826, "", 1, {}, 2))}; invoke(t198105, NM(16), SITE(125134), t198106, uint32_t(1)); }); }) : q2_83731)}; call(mat5_83726, undefined, t198104, uint32_t(1)); })}; invoke(t198102, NM(562), SITE(125135), t198103, uint32_t(2)); }); });
} }
}
} }
{ double e_83734 = 0.0;
for (; (e_83734 < 3.0); (e_83734 = (e_83734 + 1.0))) {
{
double x_83735 = (2.4 + (e_83734 * 0.1)); double y_83736 = (e_83734 * 0.44);
(void)({ const Value t198108 = P15_83725; ({ const Value t198109[] = {listed({listed({Value((x_83735 - 0.16)), Value(y_83736)}), listed({Value((x_83735 - 0.17)), Value((y_83736 + 0.34))}), listed({Value((x_83735 - 0.06)), Value((y_83736 + 0.42))}), listed({Value((x_83735 + 0.14)), Value((y_83736 + 0.42))}), listed({Value((x_83735 + 0.17)), Value((y_83736 + 0.34))}), listed({Value((x_83735 + 0.17)), Value(y_83736)})}), ({ const Value t198110[] = {listed({Value(230.0), Value(188.0), Value(62.0)})}; call(mat5_83726, undefined, t198110, uint32_t(1)); })}; invoke(t198108, NM(562), SITE(125136), t198109, uint32_t(2)); }); });
}
} }
(void)({ const Value t198111 = P15_83725; ({ const Value t198112[] = {listed({listed({listed({Value((-2.2)), Value(1.9)}), listed({Value(2.6), Value(2.0)})})}), get(S44_83724, NM(190), SITE(125137)), Value(1.0)}; invoke(t198111, NM(210), SITE(125138), t198112, uint32_t(3)); }); });
(void)f3049(S44_83724, 0.2, 1.95, 4.0, 8.0, G.PLASTIC_3137, 0.34);
return undefined;
}
// function 100160
Value w13836(const Call& c) { (void)c;     Value v_83772 = c[0]; 
return Value((num(v_83772) * 0.8));
}
// dayOf 100518
Value w13880(const Call& c) { (void)c;     Value K2_83907 = c[0]; 
return Value(Jmod(num(({ Value t198699 = get(get(K2_83907, NM(500), SITE(125494)), NM(629), SITE(125495)); add(t198699, Value((num(get(get(K2_83907, NM(268), SITE(125496)), NM(174), SITE(125497))) / 24.0))); })), 365.0));
}
// bark2 100770
Value f13917(double x_84146, double w_84147, double l_84148, double foot8_84149, Value s__84150, Value leafy_84130) { Globals& G = *now_; 
Box* y_84151 = box(Value(0.12));
{ for (; less(y_84151->v, Value(0.9), 0); (void)(y_84151->v = add(y_84151->v, Value(0.01)))) {
if (truthy(({ const Value t199065 = listed({Value(0.0), Value(0.02)}); ({ const Value t199066[] = {Value(function(w13918, "", 1, {leafy_84130, Value(x_84146), Value(l_84148), Value(reinterpret_cast<uint64_t>(y_84151), 0)}, 2))}; invoke(t199065, NM(597), SITE(125651), t199066, uint32_t(1)); }); }))) {
break;
}
} }
return ({ const Value t199067[] = {Value(x_84146), Value(w_84147), add(y_84151->v, Value(0.012)), Value(l_84148), Value(foot8_84149), s__84150, Value(0.6)}; call(G.stemOf_3194, undefined, t199067, uint32_t(7)); });
}
// wetbush 100892
Value w13946(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199228[] = {Value(4.0), G.thicket_3201}; call(G.set7_3181, undefined, t199228, uint32_t(2)); });
}
// bigmarket 102219
Value w14009(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84763 = c[0]; Value i_84764 = c[1]; Value T6_84765 = c[2]; 
const Value t200793 = T6_84765; needObject(t200793); Value r4_84766 = get(t200793, NM(61), SITE(126719)); Value P15_84767 = ({ const Value t200794[] = {K2_84763, i_84764, T6_84765, Value(22.0)}; call(G.street2_3232, undefined, t200794, uint32_t(4)); }); Value mat5_84768 = ({ const Value t200795[] = {K2_84763}; call(G.near6_3171, undefined, t200795, uint32_t(1)); }); const Value t200796 = K2_84763; needObject(t200796); Value c2_84769 = get(t200796, NM(186), SITE(126720)); Value L5_84770 = get(t200796, NM(207), SITE(126721));
(void)({ const double t200797 = 0.9; set(c2_84769, NM(290), Value(t200797), SITE(126722)); t200797; });
(void)({ const Value t200798 = P15_84767; ({ const Value t200799[] = {listed({listed({Value((-19.0)), Value(5.0)}), listed({Value((-14.0)), Value(9.0), Value(0.0), Value(9.6)}), listed({Value(14.0), Value(9.0), Value(19.0), Value(5.0)})}), ({ const Value t200800[] = {listed({Value(150.0), Value(90.0), Value(66.0)})}; call(mat5_84768, undefined, t200800, uint32_t(1)); })}; invoke(t200798, NM(747), SITE(126723), t200799, uint32_t(2)); }); });
(void)({ const Value t200801 = P15_84767; ({ const Value t200802[] = {Value((-18.0)), Value(0.0), Value(36.0), Value(5.0), ({ const Value t200803 = K2_84763; ({ const Value t200804[] = {({ const Value t200805 = K2_84763; ({ const Value t200806[] = {({ const Value t200807 = L5_84770; ({ const Value t200808[] = {listed({Value(74.0), Value(66.0), Value(60.0)})}; invoke(t200807, NM(193), SITE(126724), t200808, uint32_t(1)); }); }), G.WARM15_3165, Value((0.5 * num(get(L5_84770, NM(65), SITE(126725)))))}; invoke(t200805, NM(556), SITE(126726), t200806, uint32_t(3)); }); })}; invoke(t200803, NM(555), SITE(126727), t200804, uint32_t(1)); }); })}; invoke(t200801, NM(476), SITE(126728), t200802, uint32_t(5)); }); });
{ double e_84771 = 0.0;
for (; (e_84771 < 9.0); (e_84771 = (e_84771 + 1.0))) {
(void)({ const Value t200810 = P15_84767; ({ const Value t200811[] = {Value(((-18.0) + (e_84771 * 4.4))), Value(0.0), Value(0.5), Value(5.0), ({ const Value t200812[] = {listed({Value(212.0), Value(186.0), Value(120.0)})}; call(mat5_84768, undefined, t200812, uint32_t(1)); })}; invoke(t200810, NM(476), SITE(126729), t200811, uint32_t(5)); }); });
} }
(void)({ const Value t200813 = P15_84767; ({ const Value t200814[] = {Value((-6.0)), Value(8.4), Value(12.0), Value(2.2), ({ const Value t200815[] = {listed({Value(176.0), Value(58.0), Value(46.0)})}; call(mat5_84768, undefined, t200815, uint32_t(1)); })}; invoke(t200813, NM(476), SITE(126730), t200814, uint32_t(5)); }); });
(void)({ const Value t200816 = P15_84767; ({ const Value t200817[] = {({ const Value t200819 = ({ const Value t200818[] = {get(K2_84763, NM(500), SITE(126731)), get(i_84764, NM(103), SITE(126732)), TX(3945)}; call(G.wordAt_998, undefined, t200818, uint32_t(3)); }); truthy(t200819) ? t200819 : TX(13125); }), Value(0.0), Value(8.85), Value(1.5), ({ const Value t200820 = K2_84763; ({ const Value t200821[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.95)}; invoke(t200820, NM(555), SITE(126733), t200821, uint32_t(2)); }); })}; invoke(t200816, NM(39), SITE(126734), t200817, uint32_t(5)); }); });
{ double e_84772 = 0.0;
for (; (e_84772 < 8.0); (e_84772 = (e_84772 + 1.0))) {
{
double a2_84773 = ((-17.0) + (e_84772 * 4.4)); Value q2_84774 = ({ const Value t200823[] = {({ Value t200824 = listed({listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(150.0)}), listed({Value(212.0), Value(168.0), Value(74.0)}), listed({Value(111.0), Value(135.0), Value(91.0)})}); element(t200824, Jmod(e_84772, 4.0)); })}; call(mat5_84768, undefined, t200823, uint32_t(1)); });
(void)({ const Value t200825 = P15_84767; ({ const Value t200826[] = {listed({listed({Value(a2_84773), Value(2.6)}), listed({Value((a2_84773 + 0.5)), Value(3.3)}), listed({Value((a2_84773 + 3.3)), Value(3.3)}), listed({Value((a2_84773 + 3.8)), Value(2.6)})}), q2_84774}; invoke(t200825, NM(562), SITE(126735), t200826, uint32_t(2)); }); });
(void)({ const Value t200827 = P15_84767; ({ const Value t200828[] = {Value((a2_84773 + 0.3)), Value(0.0), Value(3.2), Value(0.8), ({ const Value t200829[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(mat5_84768, undefined, t200829, uint32_t(1)); })}; invoke(t200827, NM(476), SITE(126736), t200828, uint32_t(5)); }); });
{ double k_84775 = 0.0;
for (; (k_84775 < 5.0); (k_84775 = (k_84775 + 1.0))) {
(void)({ const Value t200831 = P15_84767; ({ const Value t200832[] = {Value(((a2_84773 + 0.7) + (k_84775 * 0.55))), Value(0.95), Value(0.26), ({ const Value t200833[] = {({ Value t200835 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t200835, Jmod(({ double t200834 = e_84772; (t200834 + k_84775); }), 4.0)); })}; call(mat5_84768, undefined, t200833, uint32_t(1)); }), Value(false)}; invoke(t200831, NM(349), SITE(126737), t200832, uint32_t(5)); }); });
} }
if (less(get(L5_84770, NM(65), SITE(126738)), Value(0.01), 1)) {
(void)({ const Value t200836[] = {K2_84763, P15_84767, listed({listed({Value((a2_84773 + 1.8)), Value(2.5)})}), G.WARM15_3165, Value(1.0), Value(1.6)}; call(G.lampRow_3234, undefined, t200836, uint32_t(6)); });
}
}
} }
{ double e_84776 = 0.0;
for (; (e_84776 < 5.0); (e_84776 = (e_84776 + 1.0))) {
(void)({ const Value t200838[] = {K2_84763, Value(({ double t200841 = ({ double t200839 = (num(get(i_84764, NM(103), SITE(126739))) - 15.0); (t200839 + (e_84776 * 7.0)); }); (t200841 + (2.0 * num(({ const Value t200840[] = {Value(e_84776)}; call(r4_84766, undefined, t200840, uint32_t(1)); })))); })), Value((num(get(i_84764, NM(493), SITE(126740))) - 1.6)), Value(({ double t200842 = Jmod(num(get(i_84764, NM(492), SITE(126741))), 50.0); (t200842 + e_84776); })), made(SHAPE(276), {Value((truthy(double(i32(e_84776) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(Jmod(e_84776, 2.0)) ? ({ 0.0; undefined; }) : TX(1074))})}; call(G.farmer_3227, undefined, t200838, uint32_t(5)); });
} }
return undefined;
}
// spirit 102456
Value w14028(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84934 = c[0]; Value q2_84935 = c[1]; Value T6_84936 = c[2]; 
const Value t201325 = T6_84936; needObject(t201325); Value m3_84937 = get(t201325, NM(302), SITE(127053)); Value P15_84938 = ({ const Value t201326[] = {K2_84934, get(T6_84936, NM(7), SITE(127054)), get(T6_84936, NM(8), SITE(127055)), m3_84937, get(T6_84936, NM(190), SITE(127056))}; call(G.pen5_3174, undefined, t201326, uint32_t(5)); }); Value f3_84939 = get(T6_84936, NM(204), SITE(127057)); const Value t201327 = K2_84934; needObject(t201327); Value c2_84940 = get(t201327, NM(186), SITE(127058)); Value time_84941 = get(t201327, NM(502), SITE(127059));
(void)({ const Value t201328 = T6_84936; ({ const Value t201329[] = {get(T6_84936, NM(7), SITE(127060)), get(T6_84936, NM(8), SITE(127061)), Value(0.7)}; invoke(t201328, NM(239), SITE(127062), t201329, uint32_t(3)); }); });
(void)({ const double t201330 = 0.9; set(c2_84940, NM(290), Value(t201330), SITE(127063)); t201330; });
(void)({ const Value t201331 = P15_84938; ({ const Value t201332[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(1.2), ({ const Value t201333[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_84939, undefined, t201333, uint32_t(1)); })}; invoke(t201331, NM(476), SITE(127064), t201332, uint32_t(5)); }); });
(void)({ const Value t201334 = P15_84938; ({ const Value t201335[] = {Value((-0.7)), Value(1.2), Value(1.4), Value(0.12), ({ const Value t201336[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_84939, undefined, t201336, uint32_t(1)); })}; invoke(t201334, NM(476), SITE(127065), t201335, uint32_t(5)); }); });
(void)({ const Value t201337 = P15_84938; ({ const Value t201338[] = {Value((-0.42)), Value(1.32), Value(0.84), Value(0.62), ({ const Value t201339[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(f3_84939, undefined, t201339, uint32_t(1)); })}; invoke(t201337, NM(476), SITE(127066), t201338, uint32_t(5)); }); });
(void)({ const Value t201340 = P15_84938; ({ const Value t201341[] = {Value((-0.14)), Value(1.32), Value(0.28), Value(0.46), ({ const Value t201342 = K2_84934; ({ const Value t201343[] = {({ const Value t201344 = K2_84934; ({ const Value t201345[] = {({ const Value t201346 = get(K2_84934, NM(207), SITE(127067)); ({ const Value t201347[] = {listed({Value(60.0), Value(40.0), Value(36.0)})}; invoke(t201346, NM(193), SITE(127068), t201347, uint32_t(1)); }); }), G.WARM15_3165, Value((0.8 * num(get(get(K2_84934, NM(207), SITE(127069)), NM(65), SITE(127070)))))}; invoke(t201344, NM(556), SITE(127071), t201345, uint32_t(3)); }); })}; invoke(t201342, NM(555), SITE(127072), t201343, uint32_t(1)); }); })}; invoke(t201340, NM(476), SITE(127073), t201341, uint32_t(5)); }); });
(void)({ const Value t201348 = P15_84938; ({ const Value t201349[] = {listed({listed({Value((-0.86)), Value(2.1)}), listed({Value((-0.5)), Value(1.9), Value((-0.26)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(0.26), Value(2.55)}), listed({Value(0.5), Value(1.9), Value(0.86), Value(2.1)}), listed({Value(0.56), Value(1.9)}), listed({Value((-0.56)), Value(1.9)})}), ({ const Value t201350[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(f3_84939, undefined, t201350, uint32_t(1)); })}; invoke(t201348, NM(747), SITE(127074), t201349, uint32_t(2)); }); });
(void)({ const Value t201351 = P15_84938; ({ const Value t201352[] = {listed({listed({Value((-0.5)), Value(1.32)}), listed({Value(0.0), Value(0.9), Value(0.5), Value(1.32)})}), null, ({ const Value t201353[] = {listed({Value(236.0), Value(176.0), Value(60.0)})}; call(f3_84939, undefined, t201353, uint32_t(1)); })}; invoke(t201351, NM(747), SITE(127075), t201352, uint32_t(3)); }); });
(void)({ const Value t201354 = P15_84938; ({ const Value t201355[] = {Value((-0.56)), Value(1.4), Value(0.07), ({ const Value t201356[] = {listed({Value(190.0), Value(50.0), Value(46.0)})}; call(f3_84939, undefined, t201356, uint32_t(1)); }), Value(false)}; invoke(t201354, NM(349), SITE(127076), t201355, uint32_t(5)); }); });
if (less(get(get(K2_84934, NM(207), SITE(127077)), NM(65), SITE(127078)), Value(0.01), 1)) {
(void)({ const Value t201357[] = {K2_84934, ({ const Value t201358 = P15_84938; ({ const Value t201359[] = {Value(0.0)}; invoke(t201358, NM(477), SITE(127079), t201359, uint32_t(1)); }); }), ({ const Value t201360 = P15_84938; ({ const Value t201361[] = {Value(1.6)}; invoke(t201360, NM(560), SITE(127080), t201361, uint32_t(1)); }); }), Value((1.6 * num(m3_84937))), G.WARM15_3165, Value((0.4 * num(get(get(K2_84934, NM(207), SITE(127081)), NM(65), SITE(127082)))))}; call(G.glow3_3175, undefined, t201357, uint32_t(6)); });
}
{ double e_84942 = 0.0;
for (; (e_84942 < 3.0); (e_84942 = (e_84942 + 1.0))) {
{
Value u_84943 = f417(time_84941, 0.2, e_84942, Value(3.0), undefined);
(void)({ Value t201370 = ({ const Value t201363 = P15_84938; ({ const Value t201364[] = {Value((0.55 + (std::sin(({ double t201365 = (num(u_84943) * 6.0); (t201365 + e_84942); })) * 0.1)))}; invoke(t201363, NM(477), SITE(127083), t201364, uint32_t(1)); }); }); Value t201371 = ({ const Value t201366 = P15_84938; ({ const Value t201367[] = {Value((1.4 + (num(u_84943) * 1.5)))}; invoke(t201366, NM(560), SITE(127084), t201367, uint32_t(1)); }); }); double t201372 = ((0.05 + (num(u_84943) * 0.18)) * num(m3_84937)); Value t201373 = ({ const Value t201368 = K2_84934; ({ const Value t201369[] = {get(get(K2_84934, NM(207), SITE(127085)), NM(579), SITE(127086)), G.WHITE14_3164, Value(0.3)}; invoke(t201368, NM(556), SITE(127087), t201369, uint32_t(3)); }); }); double t201374 = (0.3 * (1.0 - num(u_84943))); f425(c2_84940, t201370, t201371, t201372, t201373, Value(t201374), Value(e_84942)); });
}
} }
return undefined;
}
// pearlfarm 103977
Value w14103(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85476 = c[0]; Value i_85477 = c[1]; Value T6_85478 = c[2]; 
const Value t202734 = K2_85476; needObject(t202734); Value c2_85479 = get(t202734, NM(186), SITE(128029)); const Value t202735 = T6_85478; needObject(t202735); Value r4_85480 = get(t202735, NM(61), SITE(128030));
{ double j_85482 = 0.0;
for (; (j_85482 < 5.0); (j_85482 = (j_85482 + 1.0))) {
{
Value z_85483 = ({ Value t202737 = get(i_85477, NM(493), SITE(128031)); add(t202737, Value((j_85482 * 22.0))); }); double m3_85484 = ({ Value t202738 = get(K2_85476, NM(116), SITE(128032)); (num(t202738) / num(add(z_85483, get(K2_85476, NM(587), SITE(128033))))); }); Value y_85485 = ({ const Value t202739 = K2_85476; ({ const Value t202740[] = {Value(0.0), z_85483}; invoke(t202739, NM(593), SITE(128034), t202740, uint32_t(2)); }); }); Value dark5_85486 = Value(array());
{ double e_85487 = (-26.0);
for (; (e_85487 <= 26.0); (e_85487 = (e_85487 + 1.0))) {
{
Value x_85488 = ({ const Value t202742 = K2_85476; ({ const Value t202743[] = {({ Value t202745 = ({ Value t202744 = get(i_85477, NM(103), SITE(128035)); add(t202744, Value((e_85487 * 2.9))); }); add(t202745, Value((double(i32(j_85482) & i32(1.0)) * 1.4))); }), z_85483}; invoke(t202742, NM(592), SITE(128036), t202743, uint32_t(2)); }); });
if ((less(x_85488, Value((num(get(get(K2_85476, NM(476), SITE(128037)), NM(7), SITE(128038))) - 4.0)), 1) && less(x_85488, add(get(K2_85476, NM(595), SITE(128039)), Value(4.0)), 0))) {
(void)({ const Value t202746 = dark5_85486; ({ const Value t202747[] = {listed({x_85488, add(y_85485, Value((0.5 * std::sin(({ double t202749 = ({ double t202748 = (num(get(K2_85476, NM(502), SITE(128040))) * 1.1); (t202748 + (e_85487 * 0.7)); }); (t202749 + j_85482); })))))})}; invoke(t202746, NM(2), SITE(128041), t202747, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t202750 = c2_85479; invoke(t202750, NM(119), SITE(128042), nullptr, uint32_t(0)); });
for (Walk t202751(dark5_85486); t202751.next();) { const Value t202752 = listOf(t202751.now()); Value x_85489 = element(t202752, 0.0); Value yy_85490 = element(t202752, 1.0);
{
(void)({ const Value t202753 = c2_85479; ({ const Value t202754[] = {add(add(x_85489, Value((0.42 * m3_85484))), Value(0.5)), yy_85490}; invoke(t202753, NM(326), SITE(128043), t202754, uint32_t(2)); }); });
(void)({ const Value t202755 = c2_85479; ({ const Value t202756[] = {x_85489, yy_85490, Value(((0.42 * m3_85484) + 0.5)), Value(0.0), Value(G.TAU42_3249)}; invoke(t202755, NM(275), SITE(128044), t202756, uint32_t(5)); }); });
}
}
(void)({ const Value t202759 = ({ const Value t202757 = T6_85478; ({ const Value t202758[] = {(truthy(double(i32(j_85482) & i32(1.0))) ? listed({Value(214.0), Value(214.0), Value(206.0)}) : listed({Value(52.0), Value(62.0), Value(68.0)}))}; invoke(t202757, NM(559), SITE(128045), t202758, uint32_t(1)); }); }); set(c2_85479, NM(27), t202759, SITE(128046)); t202759; });
(void)({ const Value t202760 = c2_85479; invoke(t202760, NM(204), SITE(128047), nullptr, uint32_t(0)); });
}
} }
Value P15_85481 = ({ const Value t202761[] = {K2_85476, ({ const Value t202762 = K2_85476; ({ const Value t202763[] = {({ Value t202765 = get(i_85477, NM(103), SITE(128048)); add(t202765, Value(((num(({ const Value t202764[] = {Value(1.0)}; call(r4_85480, undefined, t202764, uint32_t(1)); })) - 0.5) * 60.0))); }), Value((num(get(i_85477, NM(493), SITE(128049))) - 8.0))}; invoke(t202762, NM(592), SITE(128050), t202763, uint32_t(2)); }); }), ({ const Value t202766 = K2_85476; ({ const Value t202767[] = {Value(0.0), Value((num(get(i_85477, NM(493), SITE(128051))) - 8.0))}; invoke(t202766, NM(593), SITE(128052), t202767, uint32_t(2)); }); }), Value(({ Value t202769 = get(K2_85476, NM(116), SITE(128053)); (num(t202769) / num(({ double t202768 = (num(get(i_85477, NM(493), SITE(128054))) - 8.0); add(Value(t202768), get(K2_85476, NM(587), SITE(128055))); }))); })), get(T6_85478, NM(49), SITE(128056))}; call(G.pen5_3174, undefined, t202761, uint32_t(5)); });
(void)({ const double t202770 = 0.9; set(c2_85479, NM(290), Value(t202770), SITE(128057)); t202770; });
(void)({ const Value t202771[] = {K2_85476, ({ const Value t202772 = P15_85481; ({ const Value t202773[] = {Value(0.0)}; invoke(t202772, NM(477), SITE(128058), t202773, uint32_t(1)); }); }), ({ const Value t202774 = P15_85481; ({ const Value t202775[] = {Value(0.0)}; invoke(t202774, NM(560), SITE(128059), t202775, uint32_t(1)); }); }), Value((9.0 * num(get(P15_85481, NM(302), SITE(128060))))), Value((1.6 * num(get(P15_85481, NM(302), SITE(128061)))))}; call(G.mirrorOf_3231, undefined, t202771, uint32_t(5)); });
(void)({ const Value t202776 = P15_85481; ({ const Value t202777[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t202778 = T6_85478; ({ const Value t202779[] = {listed({Value(116.0), Value(94.0), Value(74.0)})}; invoke(t202778, NM(559), SITE(128062), t202779, uint32_t(1)); }); })}; invoke(t202776, NM(476), SITE(128063), t202777, uint32_t(5)); }); });
(void)({ const Value t202780 = P15_85481; ({ const Value t202781[] = {Value((-2.6)), Value(0.5), Value(4.4), Value(2.2), ({ const Value t202782 = T6_85478; ({ const Value t202783[] = {listed({Value(150.0), Value(172.0), Value(150.0)})}; invoke(t202782, NM(559), SITE(128064), t202783, uint32_t(1)); }); })}; invoke(t202780, NM(476), SITE(128065), t202781, uint32_t(5)); }); });
(void)({ const Value t202784 = P15_85481; ({ const Value t202785[] = {listed({listed({Value((-3.4)), Value(2.6)}), listed({Value((-2.6)), Value(3.6)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t202786 = T6_85478; ({ const Value t202787[] = {({ Value t202789 = G.TIN3_3220; element(t202789, double(i32((num(({ const Value t202788[] = {Value(2.0)}; call(r4_85480, undefined, t202788, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t202786, NM(559), SITE(128066), t202787, uint32_t(1)); }); })}; invoke(t202784, NM(562), SITE(128067), t202785, uint32_t(2)); }); });
(void)({ const Value t202790 = P15_85481; ({ const Value t202791[] = {Value((-1.0)), Value(0.5), Value(0.9), Value(1.7), ({ const Value t202792[] = {K2_85476, Value(0.3), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t202792, uint32_t(3)); })}; invoke(t202790, NM(476), SITE(128068), t202791, uint32_t(5)); }); });
if ((less(get(P15_85481, NM(302), SITE(128069)), Value(1.6), 1) && less(get(get(K2_85476, NM(207), SITE(128070)), NM(65), SITE(128071)), Value(0.6), 0))) {
(void)({ const Value t202793 = K2_85476; ({ const Value t202794[] = {add(({ Value t202796 = get(i_85477, NM(103), SITE(128072)); add(t202796, Value(((num(({ const Value t202795[] = {Value(1.0)}; call(r4_85480, undefined, t202795, uint32_t(1)); })) - 0.5) * 60.0))); }), Value(3.6)), Value((num(get(i_85477, NM(493), SITE(128073))) - 8.2)), ({ Obj* t202797 = object(3); copyInto(t202797, ({ const Value t202798 = K2_85476; ({ const Value t202799[] = {get(i_85477, NM(492), SITE(128074))}; invoke(t202798, NM(631), SITE(128075), t202799, uint32_t(1)); }); })); t202797->put(NM(361), TX(1076)); t202797->put(NM(370), Value(1.0)); Value{t202797}; })}; invoke(t202793, NM(505), SITE(128076), t202794, uint32_t(3)); }); });
}
if (less(get(get(K2_85476, NM(207), SITE(128077)), NM(65), SITE(128078)), Value(0.01), 1)) {
(void)({ const Value t202800[] = {K2_85476, P15_85481, listed({listed({Value(2.4), Value(2.4)})}), G.KEROSENE_3219, Value(1.0), Value(2.6)}; call(G.lampRow_3234, undefined, t202800, uint32_t(6)); });
}
return undefined;
}
// islandferry 104063
Value w14110(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85540 = c[0]; Value i_85541 = c[1]; Value T6_85542 = c[2]; 
const Value t202961 = T6_85542; needObject(t202961); Value r4_85543 = get(t202961, NM(61), SITE(128171)); const Value t202965 = listOf(({ const Value t202962[] = {({ Value t202964 = get(K2_85540, NM(502), SITE(128172)); add(t202964, Value((400.0 * num(({ const Value t202963[] = {Value(2.0)}; call(r4_85543, undefined, t202963, uint32_t(1)); }))))); }), Value(4.4), Value(430.0), Value(40.0)}; call(G.lap_2972, undefined, t202962, uint32_t(4)); })); Value u_85544 = element(t202965, 0.0); Value off3_85545 = element(t202965, 1.0); Value h4_85546 = element(t202965, 2.0); Value z_85547 = add(get(i_85541, NM(493), SITE(128173)), off3_85545); double m3_85548 = ({ Value t202966 = get(K2_85540, NM(116), SITE(128174)); (num(t202966) / num(add(z_85547, get(K2_85540, NM(587), SITE(128175))))); }); Value x_85549 = ({ const Value t202967 = K2_85540; ({ const Value t202968[] = {add(get(i_85541, NM(103), SITE(128176)), u_85544), z_85547}; invoke(t202967, NM(592), SITE(128177), t202968, uint32_t(2)); }); }); Value y_85550 = ({ const Value t202969 = K2_85540; ({ const Value t202970[] = {Value(0.0), z_85547}; invoke(t202969, NM(593), SITE(128178), t202970, uint32_t(2)); }); }); Value P15_85551 = ({ const Value t202971[] = {K2_85540, x_85549, y_85550, Value(m3_85548), get(T6_85542, NM(49), SITE(128179)), ({ const Value t202972[] = {h4_85546, Value(0.28)}; call(G.broad_2974, undefined, t202972, uint32_t(2)); })}; call(G.pen5_3174, undefined, t202971, uint32_t(6)); }); const Value t202973 = K2_85540; needObject(t202973); Value c2_85552 = get(t202973, NM(186), SITE(128180)); Value L5_85553 = get(t202973, NM(207), SITE(128181));
if ((less(x_85549, Value((num(get(get(K2_85540, NM(476), SITE(128182)), NM(7), SITE(128183))) - (30.0 * m3_85548))), 0) || less(x_85549, add(get(K2_85540, NM(595), SITE(128184)), Value((30.0 * m3_85548))), 1))) {
return undefined;
}
(void)({ const Value t202974 = c2_85552; invoke(t202974, NM(35), SITE(128185), nullptr, uint32_t(0)); });
(void)({ const double t202975 = 0.9; set(c2_85552, NM(290), Value(t202975), SITE(128186)); t202975; });
(void)({ const Value t202976[] = {K2_85540, x_85549, y_85550, Value((34.0 * m3_85548)), Value((2.6 * m3_85548)), Value(0.24)}; call(G.mirrorOf_3231, undefined, t202976, uint32_t(6)); });
(void)({ const Value t202977 = P15_85551; ({ const Value t202978[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-15.4)), Value(0.2), Value((-14.0)), Value((-0.1))}), listed({Value(12.0), Value((-0.1))}), listed({Value(16.0), Value(0.8), Value(18.6), Value(3.6)}), listed({Value(14.0), Value(2.9)}), listed({Value((-16.0)), Value(2.8)})}), ({ const Value t202979 = T6_85542; ({ const Value t202980[] = {listed({Value(64.0), Value(106.0), Value(146.0)})}; invoke(t202979, NM(559), SITE(128187), t202980, uint32_t(1)); }); })}; invoke(t202977, NM(747), SITE(128188), t202978, uint32_t(2)); }); });
(void)({ const Value t202981 = P15_85551; ({ const Value t202982[] = {Value((-15.0)), Value(2.8), Value(26.0), Value(2.4), ({ const Value t202983 = T6_85542; ({ const Value t202984[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t202983, NM(559), SITE(128189), t202984, uint32_t(1)); }); })}; invoke(t202981, NM(476), SITE(128190), t202982, uint32_t(5)); }); });
(void)({ const Value t202985 = P15_85551; ({ const Value t202986[] = {Value((-13.0)), Value(5.2), Value(20.0), Value(2.2), ({ const Value t202987 = T6_85542; ({ const Value t202988[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t202987, NM(559), SITE(128191), t202988, uint32_t(1)); }); })}; invoke(t202985, NM(476), SITE(128192), t202986, uint32_t(5)); }); });
(void)({ const Value t202989 = P15_85551; ({ const Value t202990[] = {listed({listed({Value((-14.0)), Value(7.4)}), listed({Value((-13.4)), Value(7.8)}), listed({Value(8.0), Value(7.8)}), listed({Value(8.6), Value(7.4)})}), ({ const Value t202991 = T6_85542; ({ const Value t202992[] = {listed({Value(190.0), Value(92.0), Value(70.0)})}; invoke(t202991, NM(559), SITE(128193), t202992, uint32_t(1)); }); })}; invoke(t202989, NM(562), SITE(128194), t202990, uint32_t(2)); }); });
(void)({ const Value t202993 = P15_85551; ({ const Value t202994[] = {Value(3.4), Value(7.8), Value(3.8), Value(1.9), ({ const Value t202995 = T6_85542; ({ const Value t202996[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; invoke(t202995, NM(559), SITE(128195), t202996, uint32_t(1)); }); })}; invoke(t202993, NM(476), SITE(128196), t202994, uint32_t(5)); }); });
{ double e_85554 = 0.0;
for (; (e_85554 < 10.0); (e_85554 = (e_85554 + 1.0))) {
{
(void)({ const Value t202998 = P15_85551; ({ const Value t202999[] = {Value(((-14.0) + (e_85554 * 2.4))), Value(3.6), Value(1.5), Value(0.9), ({ const Value t203000[] = {K2_85540, ({ const Value t203001[] = {Value((20.0 + e_85554))}; call(r4_85543, undefined, t203001, uint32_t(1)); })}; call(G.pane7_3173, undefined, t203000, uint32_t(2)); }), Value(false)}; invoke(t202998, NM(476), SITE(128197), t202999, uint32_t(6)); }); });
if ((e_85554 < 8.0)) {
(void)({ const Value t203002 = P15_85551; ({ const Value t203003[] = {Value(((-12.4) + (e_85554 * 2.4))), Value(6.0), Value(1.5), Value(0.8), ({ const Value t203004[] = {K2_85540, ({ const Value t203005[] = {Value((30.0 + e_85554))}; call(r4_85543, undefined, t203005, uint32_t(1)); })}; call(G.pane7_3173, undefined, t203004, uint32_t(2)); }), Value(false)}; invoke(t203002, NM(476), SITE(128198), t203003, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t203006 = P15_85551; ({ const Value t203007[] = {Value((-8.0)), Value(7.8), Value(2.0), Value(2.4), ({ const Value t203008 = T6_85542; ({ const Value t203009[] = {listed({Value(208.0), Value(164.0), Value(70.0)})}; invoke(t203008, NM(559), SITE(128199), t203009, uint32_t(1)); }); })}; invoke(t203006, NM(476), SITE(128200), t203007, uint32_t(5)); }); });
(void)({ const Value t203010 = P15_85551; ({ const Value t203011[] = {listed({listed({listed({Value(8.4), Value(5.9)}), listed({Value(15.0), Value(4.4)})}), listed({listed({Value(8.4), Value(5.2)}), listed({Value(8.4), Value(5.9)})}), listed({listed({Value(12.0), Value(3.0)}), listed({Value(12.0), Value(5.0)})})}), get(T6_85542, NM(49), SITE(128201)), Value(0.9)}; invoke(t203010, NM(210), SITE(128202), t203011, uint32_t(3)); }); });
{ double e_85555 = 0.0;
for (; (e_85555 < 4.0); (e_85555 = (e_85555 + 1.0))) {
{
Value v_85556 = ({ Value t203013 = get(K2_85540, NM(502), SITE(128203)); f417(t203013, 0.16, e_85555, Value(4.0), undefined); });
(void)({ Value t203020 = ({ const Value t203014 = P15_85551; ({ const Value t203015[] = {Value(((-7.0) - (num(v_85556) * 9.0)))}; invoke(t203014, NM(477), SITE(128204), t203015, uint32_t(1)); }); }); Value t203021 = ({ const Value t203016 = P15_85551; ({ const Value t203017[] = {Value((10.6 + (num(v_85556) * 3.0)))}; invoke(t203016, NM(560), SITE(128205), t203017, uint32_t(1)); }); }); double t203022 = ((0.5 + (1.8 * num(v_85556))) * m3_85548); Value t203023 = ({ const Value t203018 = K2_85540; ({ const Value t203019[] = {get(L5_85553, NM(579), SITE(128206)), listed({Value(90.0), Value(92.0), Value(94.0)}), Value(0.4)}; invoke(t203018, NM(556), SITE(128207), t203019, uint32_t(3)); }); }); double t203024 = (0.4 * (1.0 - num(v_85556))); f425(c2_85552, t203020, t203021, t203022, t203023, Value(t203024), Value(e_85555)); });
}
} }
(void)({ const Value t203025 = P15_85551; ({ const Value t203026[] = {listed({listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-30.0)), Value((-0.3))})}), listed({listed({Value((-16.0)), Value((-0.3))}), listed({Value((-24.0)), Value((-0.7))})})}), ({ const Value t203027 = K2_85540; ({ const Value t203028[] = {({ const Value t203029 = K2_85540; ({ const Value t203030[] = {get(L5_85553, NM(49), SITE(128208)), G.WHITE15_3250, Value((0.4 * num(get(L5_85553, NM(576), SITE(128209)))))}; invoke(t203029, NM(556), SITE(128210), t203030, uint32_t(3)); }); }), Value(0.5)}; invoke(t203027, NM(555), SITE(128211), t203028, uint32_t(2)); }); }), Value(1.0)}; invoke(t203025, NM(210), SITE(128212), t203026, uint32_t(3)); }); });
if (less(get(L5_85553, NM(65), SITE(128213)), Value(0.01), 1)) {
{
(void)({ const Value t203031[] = {K2_85540, P15_85551, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value((-2.0)), Value(5.0)}), listed({Value(6.0), Value(5.0)}), listed({Value(16.0), Value(4.6)})}), G.WARM16_3251, Value(1.0), Value(2.4)}; call(G.lampRow_3234, undefined, t203031, uint32_t(6)); });
}
}
(void)({ const Value t203032 = c2_85552; invoke(t203032, NM(40), SITE(128214), nullptr, uint32_t(0)); });
return undefined;
}
// shadow2 105052
Value w14196(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86251 = c[0]; Value P15_86252 = c[1]; Value l_86253 = c[2]; Value t205075 = c[3]; if (t205075.undef()) t205075 = Value(0.13); Value a2_86254 = t205075; 
if (less(get(get(K2_86251, NM(207), SITE(129469)), NM(575), SITE(129470)), Value(0.05), 1)) {
(void)({ const Value t205076[] = {({ const Value t205077[] = {K2_86251}; call(G.sunSide_1153, undefined, t205077, uint32_t(1)); }), Value(function(w14197, "", 2, {P15_86252, l_86253, K2_86251, a2_86254}, 2))}; call(G.halves_1154, undefined, t205076, uint32_t(2)); });
}
return undefined;
}
// function 105053
Value w14198(const Call& c) { (void)c;   const Value d_86255 = c.fn->held_()[0]; const Value P15_86252 = c.fn->held_()[1];  const Value t205083 = listOf(c[0]); Value x_86257 = element(t205083, 0.0); Value y_86258 = element(t205083, 1.0); 
return listed({Value(({ double t205084 = (num(x_86257) * (-num(d_86255))); (t205084 * num(get(P15_86252, NM(370), SITE(129475)))); })), y_86258});
}
// function 105411
Value w14217(const Call& c) { (void)c;   const Value raw_86355 = c.fn->held_()[0]; const Value j_86361 = c.fn->held_()[1];  Value q2_86362 = c[0]; 
return Value(less(({ const Value t205208[] = {j_86361}; call(raw_86355, undefined, t205208, uint32_t(1)); }), q2_86362, 0));
}
// dhowyard 106016
Value w14265(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86724 = c[0]; Value i_86725 = c[1]; Value T6_86726 = c[2]; 
Value P15_86727 = ({ const Value t206380[] = {K2_86724, T6_86726, ({ const Value t206381[] = {T6_86726}; call(G.flip2_3293, undefined, t206381, uint32_t(1)); }), Value(2.0)}; call(G.P02_3290, undefined, t206380, uint32_t(4)); }); Value wood5_86728 = ({ const Value t206382 = T6_86726; ({ const Value t206383[] = {listed({Value(150.0), Value(110.0), Value(78.0)})}; invoke(t206382, NM(559), SITE(130164), t206383, uint32_t(1)); }); }); Value rib_86729 = ({ const Value t206384 = T6_86726; ({ const Value t206385[] = {listed({Value(186.0), Value(146.0), Value(104.0)})}; invoke(t206384, NM(559), SITE(130165), t206385, uint32_t(1)); }); });
(void)({ const Value t206386 = P15_86727; ({ const Value t206387[] = {listed({listed({Value((-9.0)), Value(4.6)}), listed({Value((-8.4)), Value(1.4), Value((-6.0)), Value(0.7)}), listed({Value(5.0), Value(0.7)}), listed({Value(8.4), Value(1.6), Value(11.0), Value(4.8)}), listed({Value(6.0), Value(3.3), Value(0.0), Value(3.0)}), listed({Value((-5.0)), Value(3.2), Value((-9.0)), Value(4.6)})}), wood5_86728}; invoke(t206386, NM(747), SITE(130166), t206387, uint32_t(2)); }); });
(void)({ const Value t206388 = P15_86727; ({ const Value t206389[] = {({ const Value t206390 = global(NM(122), SITE(130167)); ({ const Value t206391[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14266, "", 2, {}, 2))}; invoke(t206390, NM(123), SITE(130168), t206391, uint32_t(2)); }); }), rib_86729, Value(Jmax(1.2, (0.2 * num(get(T6_86726, NM(302), SITE(130169))))))}; invoke(t206388, NM(210), SITE(130170), t206389, uint32_t(3)); }); });
(void)({ const Value t206392 = P15_86727; ({ const Value t206393[] = {listed({listed({listed({Value((-8.4)), Value(2.6)}), listed({Value(9.0), Value(2.6)})}), listed({listed({Value((-7.6)), Value(1.6)}), listed({Value(7.6), Value(1.6)})})}), ({ const Value t206394[] = {K2_86724, Value(0.24)}; call(G.shade8_3292, undefined, t206394, uint32_t(2)); }), Value(0.8)}; invoke(t206392, NM(210), SITE(130171), t206393, uint32_t(3)); }); });
(void)({ const Value t206395 = P15_86727; ({ const Value t206396[] = {listed({listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.2)})}), listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-0.4)), Value(1.4)})}), listed({listed({Value(8.6), Value(0.0)}), listed({Value(6.8), Value(2.2)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.2), Value(1.2)})})}), ({ const Value t206397 = T6_86726; ({ const Value t206398[] = {listed({Value(120.0), Value(96.0), Value(74.0)})}; invoke(t206397, NM(559), SITE(130172), t206398, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T6_86726, NM(302), SITE(130173))))))}; invoke(t206395, NM(210), SITE(130174), t206396, uint32_t(3)); }); });
(void)({ const Value t206399[] = {K2_86724, ({ const Value t206400[] = {K2_86724, get(i_86725, NM(492), SITE(130175))}; call(G.day10_3080, undefined, t206400, uint32_t(2)); }), Value(function(w14267, "", 0, {K2_86724, i_86725}, 2))}; call(G.show_3082, undefined, t206399, uint32_t(3)); });
(void)({ Value t206401 = add(get(i_86725, NM(103), SITE(130176)), Value(17.0)); Value t206402 = add(get(i_86725, NM(493), SITE(130177)), Value(1.0)); f2980(K2_86724, TX(2239), t206401, t206402, Value(11.0), Value(2.0), get(T6_86726, NM(559), SITE(130178)), undefined, undefined); });
(void)({ double t206403 = (num(get(i_86725, NM(103), SITE(130179))) - 15.0); Value t206404 = add(get(i_86725, NM(493), SITE(130180)), Value(1.0)); f2980(K2_86724, TX(2239), Value(t206403), t206404, Value(9.0), Value(4.0), get(T6_86726, NM(559), SITE(130181)), undefined, undefined); });
(void)({ const Value t206405 = P15_86727; ({ const Value t206406[] = {listed({listed({listed({Value(12.0), Value(0.3)}), listed({Value(18.0), Value(0.3)})}), listed({listed({Value(12.4), Value(0.6)}), listed({Value(17.4), Value(0.6)})})}), rib_86729, Value(Jmax(1.4, (0.3 * num(get(T6_86726, NM(302), SITE(130182))))))}; invoke(t206405, NM(210), SITE(130183), t206406, uint32_t(3)); }); });
return undefined;
}
// function 108172
Value w14444(const Call& c) { (void)c;   const double x_87429 = num(c.fn->held_()[0]);  Value __87430 = c[0]; Value k_87431 = c[1]; 
return listed({listed({Value((x_87429 + 0.1)), Value((4.0 + (num(k_87431) * 0.5)))}), listed({Value((x_87429 + 2.1)), Value((4.0 + (num(k_87431) * 0.5)))})});
}
// function 108288
Value w14456(const Call& c) { (void)c;     Value e_87499 = c[0]; 
return Value(less(get(e_87499, NM(65), SITE(131324)), Value(0.4), 0));
}
// species 108620
Value w14492(const Call& c) { (void)c;     Value r4_87593 = c[0]; 
return (less(r4_87593, Value(0.56), 0) ? listed({TX(34), Value(6.0), Value(13.0)}) : (less(r4_87593, Value(0.7), 0) ? listed({TX(2564), Value(5.0), Value(9.0)}) : (less(r4_87593, Value(0.84), 0) ? listed({TX(13314), Value(1.2), Value(2.8)}) : listed({TX(1490), Value(2.4), Value(4.0)}))));
}
// function 109350
Value w14545(const Call& c) { (void)c;     Value c2_87758 = c[0]; Value a2_87759 = c[1]; Value b_87760 = c[2]; Value y_87761 = c[3]; 
(void)({ const Value t208718 = c2_87758; ({ const Value t208719[] = {Value((num(a2_87759) - 0.3)), add(y_87761, Value(0.14))}; invoke(t208718, NM(326), SITE(131500), t208719, uint32_t(2)); }); });
(void)({ const Value t208720 = c2_87758; ({ const Value t208721[] = {Value((num(add(a2_87759, b_87760)) / 2.0)), add(y_87761, Value(0.3)), add(b_87760, Value(0.5)), add(y_87761, Value(0.22))}; invoke(t208720, NM(327), SITE(131501), t208721, uint32_t(4)); }); });
(void)({ const Value t208722 = c2_87758; ({ const Value t208723[] = {Value((num(add(a2_87759, b_87760)) / 2.0)), add(y_87761, Value(0.1)), Value((num(a2_87759) - 0.3)), add(y_87761, Value(0.14))}; invoke(t208722, NM(327), SITE(131502), t208723, uint32_t(4)); }); });
return Value(true);
}
// function 109643
Value w14551(const Call& c) { (void)c;     Value __87772 = c[0]; Value s2_87773 = c[1]; 
return ({ const Value t208730 = global(NM(122), SITE(131511)); ({ const Value t208731[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w14552, "", 2, {s2_87773}, 2))}; invoke(t208730, NM(123), SITE(131512), t208731, uint32_t(2)); }); });
}
// function 110401
Value w14610(const Call& c) { (void)c;   const Value time_88270 = c.fn->held_()[0]; const double R6_88278 = num(c.fn->held_()[1]);  Value __88288 = c[0]; Value e_88289 = c[1]; 
double a2_88290 = ({ double t210547 = ((num(e_88289) / 8.0) * M_PI); (t210547 + (num(time_88270) * 0.06)); });
return listed({listed({Value((50.0 - (R6_88278 * std::cos(a2_88290)))), Value((27.0 - (R6_88278 * std::sin(a2_88290))))}), listed({Value((50.0 + (R6_88278 * std::cos(a2_88290)))), Value((27.0 + (R6_88278 * std::sin(a2_88290))))})});
}
// function 110539
Value w14620(const Call& c) { (void)c;   const Value K2_88363 = c.fn->held_()[0]; const Value i_88364 = c.fn->held_()[1];  Value X_88379 = c[0]; 
return ({ const Value t210813 = get(K2_88363, NM(104), SITE(132723)); ({ const Value t210814[] = {X_88379, Value((num(get(i_88364, NM(493), SITE(132724))) - 3.0))}; invoke(t210813, NM(81), SITE(132725), t210814, uint32_t(2)); }); });
}
// function 111142
Value w14687(const Call& c) { (void)c;   const double k_88854 = num(c.fn->held_()[0]);  Value p_88858 = c[0]; 
return ({ const Value t212141 = p_88858; ({ const Value t212142[] = {Value(function(w14688, "", 1, {Value(k_88854)}, 2))}; invoke(t212141, NM(16), SITE(133635), t212142, uint32_t(1)); }); });
}
// lev_ 111194
Value w14693(const Call& c) { (void)c;     Value K2_88887 = c[0]; Value X_88888 = c[1]; 
return ({ Value t212253 = ({ const Value t212250 = ({ const Value t212249 = ({ Value t212242; t212242 = ({ const Value t212244 = get(({ Value t212243 = get(K2_88887, NM(646), SITE(133714)); element(t212243, get(K2_88887, NM(647), SITE(133715))); }), NM(701), SITE(133716)); if (t212244.none()) goto L212241; get(t212244, NM(702), SITE(133717)); }); L212241: t212242; }); truthy(t212249) ? t212249 : ({ Value t212246; t212246 = ({ const Value t212248 = get(({ Value t212247 = get(K2_88887, NM(646), SITE(133718)); element(t212247, get(K2_88887, NM(649), SITE(133719))); }), NM(701), SITE(133720)); if (t212248.none()) goto L212245; get(t212248, NM(702), SITE(133721)); }); L212245: t212246; }); }); truthy(t212250) ? t212250 : Value(0.0); }); add(t212253, Value(Jmax(0.0, (num(({ const Value t212251 = get(K2_88887, NM(500), SITE(133722)); ({ const Value t212252[] = {X_88888}; invoke(t212251, NM(42), SITE(133723), t212252, uint32_t(1)); }); })) - 5.5)))); });
}
// pool3 111659
Value w14727(const Call& c) { Globals& G = *now_; (void)c;     Value sd_89047 = c[0]; Value i_89048 = c[1]; 
return (less(({ const Value t212583[] = {sd_89047, Value(1446.0), i_89048}; call(G.hash_268, undefined, t212583, uint32_t(3)); }), Value(0.8), 1) ? null : listed({Value(({ Value t212581 = ({ Value t212580 = add(i_89048, Value(0.4)); add(t212580, Value((0.2 * num(({ const Value t212579[] = {sd_89047, Value(1447.0), i_89048}; call(G.hash_268, undefined, t212579, uint32_t(3)); }))))); }); (num(t212581) * G.POOL2_3507); })), Value((30.0 + (22.0 * num(({ const Value t212582[] = {sd_89047, Value(1448.0), i_89048}; call(G.hash_268, undefined, t212582, uint32_t(3)); })))))}));
}
// dominopark 112385
Value w14753(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89219 = c[0]; Value i_89220 = c[1]; Value T6_89221 = c[2]; 
Value P15_89222 = ({ const Value t213045[] = {K2_89219, i_89220, T6_89221}; call(G.PT3_3485, undefined, t213045, uint32_t(3)); }); Value mat5_89223 = ({ const Value t213046[] = {K2_89219}; call(G.near6_3171, undefined, t213046, uint32_t(1)); }); Value post2_89224 = ({ const Value t213047[] = {listed({Value(104.0), Value(72.0), Value(60.0)})}; call(mat5_89223, undefined, t213047, uint32_t(1)); }); Value tile2_89225 = ({ const Value t213048[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_89223, undefined, t213048, uint32_t(1)); });
(void)({ const Value t213049 = P15_89222; ({ const Value t213050[] = {Value((-21.0)), Value(0.1), Value(42.0), Value(0.3), ({ const Value t213051[] = {listed({Value(196.0), Value(128.0), Value(96.0)})}; call(mat5_89223, undefined, t213051, uint32_t(1)); })}; invoke(t213049, NM(476), SITE(134165), t213050, uint32_t(5)); }); });
(void)({ const Value t213052 = P15_89222; ({ const Value t213053[] = {Value((-20.0)), Value(0.3), Value(40.0), Value(3.4), ({ const Value t213054[] = {listed({Value(226.0), Value(196.0), Value(146.0)})}; call(mat5_89223, undefined, t213054, uint32_t(1)); })}; invoke(t213052, NM(476), SITE(134166), t213053, uint32_t(5)); }); });
(void)({ const Value t213055 = P15_89222; ({ const Value t213056[] = {Value((-14.0)), Value(2.0), Value(1.1), ({ const Value t213057[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_89223, undefined, t213057, uint32_t(1)); }), Value(false)}; invoke(t213055, NM(349), SITE(134167), t213056, uint32_t(5)); }); });
(void)({ const Value t213058 = P15_89222; ({ const Value t213059[] = {({ const Value t213060 = global(NM(122), SITE(134168)); ({ const Value t213061[] = {made(SHAPE(6), {Value(10.0)}), Value(function(w14754, "", 2, {}, 2))}; invoke(t213060, NM(123), SITE(134169), t213061, uint32_t(2)); }); }), ({ const Value t213062[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_89223, undefined, t213062, uint32_t(1)); }), Value(1.4)}; invoke(t213058, NM(210), SITE(134170), t213059, uint32_t(3)); }); });
(void)({ const Value t213063 = P15_89222; ({ const Value t213064[] = {listed({listed({Value((-9.0)), Value(1.0)}), listed({Value((-8.6)), Value(2.1), Value((-7.8)), Value(1.8)}), listed({Value((-7.0)), Value(2.3), Value((-6.8)), Value(1.5)}), listed({Value((-7.0)), Value(0.7), Value((-7.8)), Value(1.0)}), listed({Value((-8.6)), Value(0.5), Value((-9.0)), Value(1.0)})}), ({ const Value t213065[] = {listed({Value(150.0), Value(84.0), Value(54.0)})}; call(mat5_89223, undefined, t213065, uint32_t(1)); })}; invoke(t213063, NM(747), SITE(134171), t213064, uint32_t(2)); }); });
(void)({ const Value t213066 = P15_89222; ({ const Value t213067[] = {listed({listed({listed({Value((-7.0)), Value(1.6)}), listed({Value((-4.8)), Value(2.4)})})}), ({ const Value t213068[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_89223, undefined, t213068, uint32_t(1)); }), Value(2.4)}; invoke(t213066, NM(210), SITE(134172), t213067, uint32_t(3)); }); });
{ double e_89231 = 0.0;
for (; (e_89231 < 6.0); (e_89231 = (e_89231 + 1.0))) {
(void)({ const Value t213070 = P15_89222; ({ const Value t213071[] = {listed({listed({Value((2.0 + (e_89231 * 2.4))), Value(0.5)}), listed({Value((2.4 + (e_89231 * 2.4))), Value((2.2 + double(i32(e_89231) & i32(1.0)))), Value((4.4 + (e_89231 * 2.4))), Value(0.5)})}), ({ const Value t213072[] = {({ Value t213073 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(134.0), Value(162.0), Value(112.0)})}); element(t213073, double(i32(e_89231) & i32(1.0))); })}; call(mat5_89223, undefined, t213072, uint32_t(1)); }), Value(false)}; invoke(t213070, NM(747), SITE(134173), t213071, uint32_t(3)); }); });
} }
for (Walk t213074(listed({Value((-20.0)), Value((-10.0)), Value(0.0), Value(10.0), Value(20.0)})); t213074.next();) { Value a2_89232 = t213074.now();
(void)({ const Value t213075 = P15_89222; ({ const Value t213076[] = {listed({listed({listed({a2_89232, Value(0.3)}), listed({a2_89232, Value(4.0)})})}), post2_89224, Value(Jmax(1.6, (0.34 * num(get(P15_89222, NM(302), SITE(134174))))))}; invoke(t213075, NM(210), SITE(134175), t213076, uint32_t(3)); }); });
}
(void)({ const Value t213077 = P15_89222; ({ const Value t213078[] = {listed({listed({Value((-22.0)), Value(3.9)}), listed({Value((-20.0)), Value(5.8)}), listed({Value(20.0), Value(5.8)}), listed({Value(22.0), Value(3.9)})}), tile2_89225}; invoke(t213077, NM(562), SITE(134176), t213078, uint32_t(2)); }); });
if (less(get(P15_89222, NM(302), SITE(134177)), Value(3.0), 1)) {
(void)({ const Value t213079 = P15_89222; ({ const Value t213080[] = {({ const Value t213081 = global(NM(122), SITE(134178)); ({ const Value t213082[] = {made(SHAPE(6), {Value(27.0)}), Value(function(w14755, "", 2, {}, 2))}; invoke(t213081, NM(123), SITE(134179), t213082, uint32_t(2)); }); }), ({ const Value t213083[] = {K2_89219, Value(0.14)}; call(G.dark3_3486, undefined, t213083, uint32_t(2)); }), Value(0.8)}; invoke(t213079, NM(210), SITE(134180), t213080, uint32_t(3)); }); });
}
double H7_89226 = 58.4; bool on14_89227 = ((less(get(get(K2_89219, NM(268), SITE(134181)), NM(174), SITE(134182)), Value(8.0), 1) && less(get(get(K2_89219, NM(268), SITE(134183)), NM(174), SITE(134184)), Value(21.0), 0)) && less(get(get(K2_89219, NM(501), SITE(134185)), NM(489), SITE(134186)), Value(0.4), 0));
{ double e_89235 = 0.0;
for (; (e_89235 < 5.0); (e_89235 = (e_89235 + 1.0))) {
{
double a2_89236 = ((-16.0) + (e_89235 * 8.0));
(void)({ const Value t213085 = P15_89222; ({ const Value t213086[] = {Value((a2_89236 - 0.8)), Value(0.9), Value(1.6), Value(0.12), ({ const Value t213087[] = {listed({Value(92.0), Value(128.0), Value(96.0)})}; call(mat5_89223, undefined, t213087, uint32_t(1)); })}; invoke(t213085, NM(476), SITE(134187), t213086, uint32_t(5)); }); });
(void)({ const Value t213088 = P15_89222; ({ const Value t213089[] = {listed({listed({listed({Value(a2_89236), Value(0.2)}), listed({Value(a2_89236), Value(0.9)})})}), post2_89224, Value(2.0)}; invoke(t213088, NM(210), SITE(134188), t213089, uint32_t(3)); }); });
if (on14_89227) {
{
(void)({ const Value t213090[] = {K2_89219, P15_89222, Value((num(add(get(i_89220, NM(103), SITE(134189)), Value(a2_89236))) - 1.15)), Value(H7_89226), ({ Obj* t213091 = object(6); copyInto(t213091, ({ const Value t213092 = K2_89219; ({ const Value t213093[] = {({ Value t213094 = get(i_89220, NM(492), SITE(134190)); add(t213094, Value((e_89235 * 4.0))); })}; invoke(t213092, NM(631), SITE(134191), t213093, uint32_t(1)); }); })); t213091->put(NM(361), TX(1320)); t213091->put(NM(801), TX(1384)); t213091->put(NM(370), Value(1.0)); t213091->put(NM(297), Value(double(i32(e_89235) & i32(1.0)))); t213091->put(NM(469), TX(13458)); Value{t213091}; })}; call(G.folkAt_3491, undefined, t213090, uint32_t(5)); });
(void)({ const Value t213095[] = {K2_89219, P15_89222, add(add(get(i_89220, NM(103), SITE(134192)), Value(a2_89236)), Value(1.15)), Value(H7_89226), ({ Obj* t213096 = object(6); copyInto(t213096, ({ const Value t213097 = K2_89219; ({ const Value t213098[] = {add(({ Value t213099 = get(i_89220, NM(492), SITE(134193)); add(t213099, Value((e_89235 * 4.0))); }), Value(1.0))}; invoke(t213097, NM(631), SITE(134194), t213098, uint32_t(1)); }); })); t213096->put(NM(361), TX(1320)); t213096->put(NM(801), TX(1384)); t213096->put(NM(370), Value((-1.0))); t213096->put(NM(297), Value(1.0)); t213096->put(NM(469), TX(12896)); Value{t213096}; })}; call(G.folkAt_3491, undefined, t213095, uint32_t(5)); });
if (truthy(Jmod(e_89235, 2.0))) {
(void)({ const Value t213100[] = {K2_89219, P15_89222, add(add(get(i_89220, NM(103), SITE(134195)), Value(a2_89236)), Value(2.6)), Value((H7_89226 + 0.4)), ({ Obj* t213101 = object(2); copyInto(t213101, ({ const Value t213102 = K2_89219; ({ const Value t213103[] = {add(({ Value t213104 = get(i_89220, NM(492), SITE(134196)); add(t213104, Value((e_89235 * 4.0))); }), Value(2.0))}; invoke(t213102, NM(631), SITE(134197), t213103, uint32_t(1)); }); })); t213101->put(NM(370), Value((-1.0))); Value{t213101}; })}; call(G.folkAt_3491, undefined, t213100, uint32_t(5)); });
}
}
}
}
} }
(void)({ const Value t213105 = P15_89222; ({ const Value t213106[] = {TX(13459), Value(0.0), Value(4.5), Value(0.8), ({ const Value t213107 = K2_89219; ({ const Value t213108[] = {listed({Value(250.0), Value(238.0), Value(214.0)}), Value(0.95)}; invoke(t213107, NM(555), SITE(134198), t213108, uint32_t(2)); }); })}; invoke(t213105, NM(39), SITE(134199), t213106, uint32_t(5)); }); });
(void)({ const Value t213109[] = {K2_89219, P15_89222, ({ const Value t213110 = listed({Value((-16.0)), Value((-8.0)), Value(0.0), Value(8.0), Value(16.0)}); ({ const Value t213111[] = {Value(function(w14756, "", 1, {}, 2))}; invoke(t213110, NM(16), SITE(134200), t213111, uint32_t(1)); }); }), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t213109, uint32_t(6)); });
return undefined;
}
// t 113252
Value f14837(Value x_89836, Value y_89837) { 
return listed({Value(({ double t215155 = (num(x_89836) * 0.998); (t215155 - (num(y_89837) * 0.05)); })), add(add(y_89837, Value((num(x_89836) * 0.05))), Value(3.4))});
}
// r 113856
Value w14900(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_90204 = c.fn->held_()[0];  Value n3_90209 = c[0]; 
return ({ const Value t216177[] = {seed2_90204, n3_90209}; call(G.hash_268, undefined, t216177, uint32_t(2)); });
}
// shade 113856
Value w14902(const Call& c) { (void)c;      
return undefined;
}
// function 114717
Value w14971(const Call& c) { Globals& G = *now_; (void)c;     Value e_90363 = c[0]; 
return ({ const Value t216466 = ({ const Value t216465 = ({ const Value t216464[] = {e_90363}; call(G.night6_3560, undefined, t216464, uint32_t(1)); }); !truthy(t216465) ? t216465 : Value(less(get(e_90363, NM(614), SITE(136020)), Value(70.0), 1)); }); !truthy(t216466) ? t216466 : Value(less(get(e_90363, NM(614), SITE(136021)), Value(170.0), 0)); });
}
// chapter 115321
Value w15012(const Call& c) { (void)c;     Value w_90488 = c[0]; Value s2_90489 = c[1]; 
Value c2_90490 = ({ const Value t216651 = w_90488; ({ const Value t216652[] = {s2_90489}; invoke(t216651, NM(480), SITE(136195), t216652, uint32_t(1)); }); });
return c2_90490;
}
// soundAt 115341
Value w15019(const Call& c) { Globals& G = *now_; (void)c;     Value w_90507 = c[0]; Value s2_90508 = c[1]; 
Value r4_90509 = ({ const Value t216673[] = {w_90507, s2_90508}; call(G.roofOver_3609, undefined, t216673, uint32_t(2)); });
return (!truthy(r4_90509) ? TX(2) : (truthy(({ const Value t216679[] = {w_90507, s2_90508}; call(G.lockAt_3589, undefined, t216679, uint32_t(2)); })) ? TX(1101) : (equal(r4_90509, TX(273)) ? TX(273) : ({ const Value t216678 = ({ Value t216675; t216675 = ({ const Value t216677 = ({ const Value t216676[] = {w_90507, s2_90508}; call(G.hallAt_3608, undefined, t216676, uint32_t(2)); }); if (t216677.none()) goto L216674; get(t216677, NM(83), SITE(136214)); }); L216674: t216675; }); truthy(t216678) ? t216678 : TX(1101); }))));
}
// function 115622
Value w15052(const Call& c) { (void)c;     Value v_90669 = c[0]; Value i_90670 = c[1]; 
return (truthy(double(i32(num(i_90670)) & i32(1.0))) ? v_90669 : Value((-num(v_90669))));
}
// hx5 116717
Value w15177(const Call& c) { (void)c;     Value s2_91293 = c[0]; 
return ({ const Value t218371 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t218372[] = {Value(function(w15178, "", 1, {s2_91293}, 2))}; invoke(t218371, NM(16), SITE(137095), t218372, uint32_t(1)); }); });
}
// tramsAt 116725
Value w15182(const Call& c) { Globals& G = *now_; (void)c;     Value Q6_91304 = c[0]; Value z_91305 = c[1]; Value time_91306 = c[2]; 
Value a2_91307 = ({ const Value t218387 = Q6_91304; ({ const Value t218388[] = {z_91305}; invoke(t218387, NM(60), SITE(137109), t218388, uint32_t(1)); }); }); Value b_91308 = ({ const Value t218389 = Q6_91304; ({ const Value t218390[] = {z_91305}; invoke(t218389, NM(129), SITE(137110), t218390, uint32_t(1)); }); }); double T6_91309 = Jmax(900.0, ((num(b_91308) - num(a2_91307)) + 80.0)); double n3_91310 = Jmax(1.0, Jround((T6_91309 / 700.0))); Value l_91311 = Value(array());
{ double j_91312 = 0.0;
for (; (j_91312 < 2.0); (j_91312 = (j_91312 + 1.0))) {
{ double i_91313 = 0.0;
for (; (i_91313 < n3_91310); (i_91313 = (i_91313 + 1.0))) {
{
double u_91314 = (num(({ const Value t218393[] = {({ Value t218395 = ({ Value t218394 = add(time_91306, Value(((j_91312 * T6_91309) / 21.0))); add(t218394, Value(Jmod(num(get(Q6_91304, NM(492), SITE(137111))), 60.0))); }); add(t218395, Value((((i_91313 * T6_91309) / n3_91310) / 10.5))); }), Value(10.5), Value(T6_91309)}; call(G.flow_3683, undefined, t218393, uint32_t(3)); })) - 40.0);
(void)({ const Value t218396 = l_91311; ({ const Value t218397[] = {made(SHAPE(2171), {(truthy(j_91312) ? Value((num(b_91308) - u_91314)) : add(a2_91307, Value(u_91314))), Value((truthy(j_91312) ? (-1.0) : 1.0)), Value(j_91312)})}; invoke(t218396, NM(2), SITE(137112), t218397, uint32_t(1)); }); });
}
} }
} }
return l_91311;
}
// function 124185
Value w15627(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93466 = c.fn->held_()[0]; const Value P15_93467 = c.fn->held_()[1]; const Value seed2_93469 = c.fn->held_()[2];  const Value t223064 = listOf(c[0]); Value a2_93470 = element(t223064, 0.0); Value h4_93471 = element(t223064, 1.0); Value n3_93472 = element(t223064, 2.0); Value e_93473 = c[1]; 
return ({ const Value t223065[] = {K2_93466, P15_93467, a2_93470, h4_93471, n3_93472, ({ const Value t223066[] = {add(seed2_93469, e_93473), Value(6.0)}; call(G.mod2_3958, undefined, t223066, uint32_t(2)); })}; call(G.grow2_3945, undefined, t223065, uint32_t(6)); });
}
// kannon 125058
Value w15652(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93678 = c[0]; Value i_93679 = c[1]; Value T6_93680 = c[2]; 
(void)({ const double t223641 = 0.9; set(get(K2_93678, NM(186), SITE(140013)), NM(290), Value(t223641), SITE(140014)); t223641; });
Value P15_93681 = ({ const Value t223642[] = {K2_93678, get(T6_93680, NM(477), SITE(140015)), add(get(T6_93680, NM(8), SITE(140016)), Value(1.0)), Value((num(get(T6_93680, NM(302), SITE(140017))) * 0.46)), get(T6_93680, NM(49), SITE(140018))}; call(G.pen6_3895, undefined, t223642, uint32_t(5)); }); Value q2_93682 = ({ const Value t223643 = T6_93680; ({ const Value t223644[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; invoke(t223643, NM(559), SITE(140019), t223644, uint32_t(1)); }); }); Value dk_93683 = ({ const Value t223645 = T6_93680; ({ const Value t223646[] = {listed({Value(196.0), Value(198.0), Value(194.0)})}; invoke(t223645, NM(559), SITE(140020), t223646, uint32_t(1)); }); }); double k_93684 = 0.62;

(void)({ const Value t223647 = P15_93681; ({ const Value t223648[] = {Value(f15653((-14.0), k_93684)), Value(0.0), Value(f15653(28.0, k_93684)), Value(6.0), ({ const Value t223649 = T6_93680; ({ const Value t223650[] = {G.CONC2_4028}; invoke(t223649, NM(559), SITE(140021), t223650, uint32_t(1)); }); })}; invoke(t223647, NM(476), SITE(140022), t223648, uint32_t(5)); }); });
(void)({ const Value t223651 = P15_93681; ({ const Value t223652[] = {listed({listed({Value(f15653((-11.0), k_93684)), Value(6.0)}), listed({Value(f15653((-13.0), k_93684)), Value(34.0), Value(f15653((-10.0), k_93684)), Value(52.0)}), listed({Value(f15653((-12.0), k_93684)), Value(66.0), Value(f15653((-7.0), k_93684)), Value(72.0)}), listed({Value(f15653((-5.0), k_93684)), Value(74.0), Value(f15653((-4.0), k_93684)), Value(76.0)}), listed({Value(f15653((-6.4), k_93684)), Value(82.0), Value(f15653((-4.0), k_93684)), Value(90.0)}), listed({Value(f15653(0.0, k_93684)), Value(97.0), Value(f15653(4.0, k_93684)), Value(90.0)}), listed({Value(f15653(6.4, k_93684)), Value(82.0), Value(f15653(4.0, k_93684)), Value(76.0)}), listed({Value(f15653(5.0, k_93684)), Value(74.0), Value(f15653(7.0, k_93684)), Value(72.0)}), listed({Value(f15653(12.0, k_93684)), Value(66.0), Value(f15653(10.0, k_93684)), Value(52.0)}), listed({Value(f15653(13.0, k_93684)), Value(34.0), Value(f15653(11.0, k_93684)), Value(6.0)})}), q2_93682}; invoke(t223651, NM(747), SITE(140023), t223652, uint32_t(2)); }); });
(void)({ const Value t223653 = P15_93681; ({ const Value t223654[] = {listed({listed({listed({Value(f15653((-7.0), k_93684)), Value(60.0)}), listed({Value(f15653((-3.0), k_93684)), Value(40.0)}), listed({Value(f15653((-4.0), k_93684)), Value(8.0)})}), listed({listed({Value(f15653(7.0, k_93684)), Value(60.0)}), listed({Value(f15653(3.0, k_93684)), Value(40.0)}), listed({Value(f15653(5.0, k_93684)), Value(8.0)})}), listed({listed({Value(f15653((-6.0), k_93684)), Value(66.0)}), listed({Value(0.0), Value(58.0)}), listed({Value(f15653(6.0, k_93684)), Value(66.0)})}), listed({listed({Value(f15653((-3.0), k_93684)), Value(82.0)}), listed({Value(f15653(3.0, k_93684)), Value(82.0)})})}), dk_93683, Value(1.0)}; invoke(t223653, NM(210), SITE(140024), t223654, uint32_t(3)); }); });
(void)({ const Value t223655 = P15_93681; ({ const Value t223656[] = {listed({listed({Value(f15653((-3.6), k_93684)), Value(85.0)}), listed({Value(f15653((-3.4), k_93684)), Value(79.4), Value(0.0), Value(78.6)}), listed({Value(f15653(3.4, k_93684)), Value(79.4), Value(f15653(3.6, k_93684)), Value(85.0)}), listed({Value(f15653(2.6, k_93684)), Value(89.6), Value(0.0), Value(90.0)}), listed({Value(f15653((-2.6), k_93684)), Value(89.6), Value(f15653((-3.6), k_93684)), Value(85.0)})}), ({ const Value t223657 = T6_93680; ({ const Value t223658[] = {listed({Value(244.0), Value(243.0), Value(236.0)})}; invoke(t223657, NM(559), SITE(140025), t223658, uint32_t(1)); }); }), Value(false)}; invoke(t223655, NM(747), SITE(140026), t223656, uint32_t(3)); }); });
if (less(get(P15_93681, NM(302), SITE(140027)), Value(0.5), 1)) {
{
for (Walk t223659(listed({Value((-1.0)), Value(1.0)})); t223659.next();) { Value d_93687 = t223659.now();
(void)({ const Value t223660 = P15_93681; ({ const Value t223661[] = {listed({listed({Value((num(d_93687) * f15653(0.8, k_93684))), Value(85.2)}), listed({Value((num(d_93687) * f15653(1.7, k_93684))), Value(84.7), Value((num(d_93687) * f15653(2.6, k_93684))), Value(85.2)})}), null, dk_93683}; invoke(t223660, NM(747), SITE(140028), t223661, uint32_t(3)); }); });
}
(void)({ const Value t223662 = P15_93681; ({ const Value t223663[] = {listed({listed({Value(f15653((-0.9), k_93684)), Value(81.4)}), listed({Value(0.0), Value(81.0), Value(f15653(0.9, k_93684)), Value(81.4)})}), null, dk_93683}; invoke(t223662, NM(747), SITE(140029), t223663, uint32_t(3)); }); });
(void)({ const Value t223664 = P15_93681; ({ const Value t223665[] = {listed({listed({listed({Value(0.0), Value(85.0)}), listed({Value(f15653(0.3, k_93684)), Value(83.0)}), listed({Value(f15653((-0.3), k_93684)), Value(82.8)})})}), dk_93683, Value(0.8)}; invoke(t223664, NM(210), SITE(140030), t223665, uint32_t(3)); }); });
}
}
(void)({ const Value t223666 = P15_93681; ({ const Value t223667[] = {listed({listed({Value(f15653((-3.2), k_93684)), Value(89.6)}), listed({Value(0.0), Value(94.6), Value(f15653(3.2, k_93684)), Value(89.6)}), listed({Value(0.0), Value(91.0), Value(f15653((-3.2), k_93684)), Value(89.6)})}), dk_93683, Value(false)}; invoke(t223666, NM(747), SITE(140031), t223667, uint32_t(3)); }); });
(void)({ const Value t223668 = P15_93681; ({ const Value t223669[] = {listed({listed({Value(f15653((-3.0), k_93684)), Value(60.0)}), listed({Value(f15653((-1.4), k_93684)), Value(63.6), Value(0.0), Value(64.0)}), listed({Value(f15653(1.4, k_93684)), Value(63.6), Value(f15653(3.0, k_93684)), Value(60.0)}), listed({Value(0.0), Value(58.4), Value(f15653((-3.0), k_93684)), Value(60.0)})}), q2_93682}; invoke(t223668, NM(747), SITE(140032), t223669, uint32_t(2)); }); });
if (less(({ const Value t223670[] = {K2_93678}; call(G.eve3_3904, undefined, t223670, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t223671[] = {K2_93678, P15_93681, Value((-9.0)), Value(0.0), Value(18.0), Value(90.0), listed({Value(240.0), Value(236.0), Value(214.0)}), Value(0.5)}; call(G.halo4_3909, undefined, t223671, uint32_t(8)); });
}
return undefined;
}
// function 125120
Value w15662(const Call& c) { (void)c;   const double dir_93724 = num(c.fn->held_()[0]);  Value __93729 = c[0]; Value e_93730 = c[1]; 
return f15660(Value((num(e_93730) / 12.0)), dir_93724);
}
// spa 126098
Value w15750(const Call& c) { Globals& G = *now_; (void)c;     Value t_94352 = c[0]; 
return Value(Jmin(1.0, ({ double t225511 = (0.06 + (0.4 * num(({ const Value t225509[] = {t_94352, Value(10.0), Value(2.0)}; call(G.bump2_4068, undefined, t225509, uint32_t(3)); })))); (t225511 + (0.9 * num(({ const Value t225510[] = {t_94352, Value(19.0), Value(2.2)}; call(G.bump2_4068, undefined, t225510, uint32_t(3)); })))); })));
}
// teapickers 126963
Value w15841(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94968 = c[0]; Value q2_94969 = c[1]; Value T6_94970 = c[2]; 
double n3_94971 = (3.0 + double(i32((num(({ const Value t227418 = T6_94970; ({ const Value t227419[] = {Value(1.0)}; invoke(t227418, NM(61), SITE(142066), t227419, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P15_94972 = ({ const Value t227420[] = {K2_94968, T6_94970}; call(G.at11_4051, undefined, t227420, uint32_t(2)); }); Value f3_94973 = ({ const Value t227421[] = {K2_94968}; call(G.near6_3171, undefined, t227421, uint32_t(1)); });
{ double j_94974 = 0.0;
for (; (j_94974 < n3_94971); (j_94974 = (j_94974 + 1.0))) {
{
double a2_94975 = ((j_94974 - (n3_94971 / 2.0)) * 1.8);
(void)({ const Value t227423 = K2_94968; ({ const Value t227424[] = {add(get(q2_94969, NM(103), SITE(142067)), Value(a2_94975)), get(q2_94969, NM(493), SITE(142068)), ({ Obj* t227425 = object(8); copyInto(t227425, ({ const Value t227426 = K2_94968; ({ const Value t227427[] = {({ Value t227428 = get(q2_94969, NM(495), SITE(142069)); add(t227428, Value(j_94974)); })}; invoke(t227426, NM(631), SITE(142070), t227427, uint32_t(1)); }); })); t227425->put(NM(460), TX(13750)); t227425->put(NM(258), TX(13750)); t227425->put(NM(297), Value(2.0)); t227425->put(NM(469), TX(12896)); t227425->put(NM(361), TX(1076)); t227425->put(NM(502), Value(({ double t227429 = (num(get(K2_94968, NM(502), SITE(142071))) * 0.5); (t227429 + j_94974); }))); t227425->put(NM(370), Value((truthy(double(i32(j_94974) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t227425}; })}; invoke(t227423, NM(505), SITE(142072), t227424, uint32_t(3)); }); });
(void)({ const Value t227430 = P15_94972; ({ const Value t227431[] = {listed({listed({listed({Value((a2_94975 - 0.16)), Value(1.3)}), listed({Value((a2_94975 + 0.16)), Value(1.0)})})}), ({ const Value t227432[] = {listed({Value(200.0), Value(50.0), Value(50.0)})}; call(f3_94973, undefined, t227432, uint32_t(1)); }), Value(1.4)}; invoke(t227430, NM(210), SITE(142073), t227431, uint32_t(3)); }); });
(void)({ const Value t227433 = P15_94972; ({ const Value t227434[] = {listed({listed({Value((a2_94975 + (truthy(double(i32(j_94974) & i32(1.0))) ? 0.16 : (-0.16)))), Value(1.22)}), listed({Value((a2_94975 + (truthy(double(i32(j_94974) & i32(1.0))) ? 0.5 : (-0.5)))), Value(1.22)}), listed({Value((a2_94975 + (truthy(double(i32(j_94974) & i32(1.0))) ? 0.44 : (-0.44)))), Value(0.78)}), listed({Value((a2_94975 + (truthy(double(i32(j_94974) & i32(1.0))) ? 0.16 : (-0.16)))), Value(0.78)})}), ({ const Value t227435[] = {listed({Value(190.0), Value(156.0), Value(106.0)})}; call(f3_94973, undefined, t227435, uint32_t(1)); })}; invoke(t227433, NM(562), SITE(142074), t227434, uint32_t(2)); }); });
}
} }
return undefined;
}
// mat5 127290
Value f15873(Value q2_95160, Value K2_95151, Value T6_95154) { 
return ({ const Value t227932 = K2_95151; ({ const Value t227933[] = {({ const Value t227934 = T6_95154; ({ const Value t227935[] = {q2_95160}; invoke(t227934, NM(876), SITE(142349), t227935, uint32_t(1)); }); })}; invoke(t227932, NM(555), SITE(142350), t227933, uint32_t(1)); }); });
}
// function 128609
Value w15974(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_95550 = c[0]; 
if (less(get(self, NM(1063), SITE(142748)), Value(0.02), 1)) {
(void)({ const double t228615 = ({ Value t228614 = ({ const Value t228613 = get(o_95550, NM(1063), SITE(142749)); truthy(t228613) ? t228613 : Value(0.0); }); Jmax(num(t228614), num(get(self, NM(1063), SITE(142750)))); }); set(o_95550, NM(1063), Value(t228615), SITE(142751)); t228615; });
}
return undefined;
}
// function 128622
Value w15977(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K2_95557 = c[0]; 
(void)({ const Value t228623 = ({ const Value t228622[] = {get(self, NM(4), SITE(142756))}; call(G.heavenOf_2335, undefined, t228622, uint32_t(1)); }); ({ const Value t228624[] = {K2_95557}; invoke(t228623, NM(1285), SITE(142757), t228624, uint32_t(1)); }); });
return Value(1.0);
}
// function 128923
Value w16021(const Call& c) { (void)c;   const Value faces3_95745 = c.fn->held_()[0];  Value g_95760 = c[0]; Value i_95761 = c[1]; 
(void)({ const Value t228975 = g_95760; put(faces3_95745, i_95761, t228975); t228975; });
return undefined;
}
// kiosk 131065
Value w16139(const Call& c) { Globals& G = *now_; (void)c;     Value l_96376 = c[0]; 
for (Walk t229826(listed({listed({Value(28.6), Value(1.0)}), listed({Value(28.6), Value(4.0)}), listed({Value(31.9), Value(4.0)})})); t229826.next();) { const Value t229827 = listOf(t229826.now()); Value o_96377 = element(t229827, 0.0); Value y_96378 = element(t229827, 1.0);
(void)({ const Value t229828[] = {l_96376, Value((-14.1)), o_96377, y_96378, Value(1.0), Value(1.7), listed({Value(74.0), Value(104.0), Value(84.0)})}; call(G.endWindow_4287, undefined, t229828, uint32_t(7)); });
}
return undefined;
}
// function 131499
Value w16167(const Call& c) { (void)c;   const Value c2_96484 = c.fn->held_()[0];  Value i_96492 = c[0]; 
return ({ const Value t230011 = get(c2_96484, NM(3390), SITE(143670)); ({ const Value t230012[] = {i_96492, Value(4.6)}; invoke(t230011, NM(1613), SITE(143671), t230012, uint32_t(2)); }); });
}
// washing 133076
Value w16276(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97208 = c[0]; Value X1_97209 = c[1]; Value d_97210 = c[2]; Value y_97211 = c[3]; Value t231085 = c[4]; if (t231085.undef()) t231085 = Value(0.0); Value y02_97212 = t231085; 
for (Walk t231086(listed({X0_97208, X1_97209})); t231086.next();) { Value X_97216 = t231086.now();
(void)({ const Value t231087 = self; ({ const Value t231088[] = {X_97216, d_97210, y02_97212, add(y_97211, Value(0.06)), Value(0.06), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t231087, NM(725), SITE(144280), t231088, uint32_t(6)); }); });
}
(void)({ const Value t231089 = self; ({ const Value t231090[] = {X0_97208, y_97211, d_97210, X1_97209, Value((num(y_97211) - 0.04)), d_97210, Value(0.02), get(G.C2_4379, NM(65), SITE(144281))}; invoke(t231089, NM(146), SITE(144282), t231090, uint32_t(8)); }); });
Value x_97213 = add(X0_97208, Value(0.15)); double i_97214 = 0.0;
Value l_97215 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(206.0), Value(200.0), Value(184.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)}), listed({Value(78.0), Value(112.0), Value(76.0)}), listed({Value(116.0), Value(50.0), Value(64.0)})});
while (({ Value t231091 = x_97213; less(t231091, Value((num(X1_97209) - 0.3)), 0); })) {
{
double w_97217 = ((Jmod(i_97214, 3.0) == 1.0) ? 1.0 : 0.5); double h4_97218 = ((Jmod(i_97214, 3.0) == 1.0) ? 1.15 : 0.62); Value c2_97219 = element(l_97215, Jmod((Jmod((i_97214 + Jround(num(X0_97208))), 6.0) + 6.0), 6.0));
if (less(add(x_97213, Value(w_97217)), X1_97209, 1)) {
break;
}
(void)({ const Value t231092 = self; ({ const Value t231093[] = {listed({listed({x_97213, Value(({ double t231094 = (num(y_97211) - h4_97218); (t231094 - (0.03 * double(i32(i_97214) & i32(1.0)))); })), Value((num(d_97210) - 0.04))}), listed({add(x_97213, Value(w_97217)), Value(({ double t231095 = (num(y_97211) - h4_97218); (t231095 + (0.04 * double(i32(i_97214) & i32(1.0)))); })), add(d_97210, Value(0.03))}), listed({add(x_97213, Value(w_97217)), y_97211, d_97210}), listed({x_97213, y_97211, d_97210})}), c2_97219}; invoke(t231092, NM(169), SITE(144283), t231093, uint32_t(2)); }); });
if (!(Jmod(i_97214, 3.0) == 1.0)) {
for (Walk t231096(listed({Value((-0.12)), Value(w_97217)})); t231096.next();) { Value e_97220 = t231096.now();
(void)({ const Value t231097 = self; ({ const Value t231098[] = {add(x_97213, e_97220), add(add(x_97213, e_97220), Value(0.12)), Value((num(y_97211) - 0.3)), Value((num(y_97211) - 0.04)), d_97210, ({ const Value t231099[] = {c2_97219, Value(0.92)}; call(G.dim10_4378, undefined, t231099, uint32_t(2)); })}; invoke(t231097, NM(621), SITE(144284), t231098, uint32_t(6)); }); });
}
}
(void)(x_97213 = add(x_97213, Value((w_97217 + 0.28))));
(i_97214 = (i_97214 + 1.0));
}
}
return undefined;
}
// europe 135547
Value w16424(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98039 = c[0]; 
return (truthy(get(R6_98039, NM(3419), SITE(145414))) ? ({ const Value t233315[] = {listed({Value(260.0), Value(236.0), Value(120.0), Value(90.0)}), listed({Value(480.0), Value(440.0), Value(192.0), Value(130.0)})}; call(G.own6_4460, undefined, t233315, uint32_t(2)); }) : (truthy(get(R6_98039, NM(662), SITE(145413))) ? ({ const Value t233316[] = {listed({Value(480.0), Value(452.0), Value(208.0), Value(100.0)})}; call(G.own6_4460, undefined, t233316, uint32_t(1)); }) : (truthy(get(R6_98039, NM(661), SITE(145412))) ? ({ const Value t233317[] = {listed({Value(260.0), Value(170.0), Value(84.0), Value(70.0)}), listed({Value(480.0), Value(330.0), Value(220.0), Value(90.0)})}; call(G.own6_4460, undefined, t233317, uint32_t(2)); }) : (truthy(get(R6_98039, NM(2915), SITE(145411))) ? ({ const Value t233318[] = {listed({Value(150.0), Value(226.0), Value(116.0), Value(60.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(130.0)})}; call(G.own6_4460, undefined, t233318, uint32_t(2)); }) : (truthy(get(R6_98039, NM(2916), SITE(145410))) ? ({ const Value t233319[] = {listed({Value(260.0), Value(176.0), Value(104.0), Value(90.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(170.0)})}; call(G.own6_4460, undefined, t233319, uint32_t(2)); }) : null)))));
}
// off3 136447
Value f16602(Value q2_98998, Value side8_98986, Value stopNear_98981) { 
return Value(function(w16603, "", 2, {side8_98986, stopNear_98981, q2_98998}, 2));
}
// function 136547
Value w16633(const Call& c) { (void)c;   const Value h4_99127 = c.fn->held_()[0];  Value s2_99142 = c[0]; 
return Value((less(s2_99142, add(get(h4_99127, NM(60), SITE(146509)), Value(18.0)), 1) && less(s2_99142, Value((num(get(h4_99127, NM(129), SITE(146510))) - 18.0)), 0)));
}
// function 136549
Value w16635(const Call& c) { (void)c;   const Value o_99139 = c.fn->held_()[0]; const Value e_99143 = c.fn->held_()[1];  Value f3_99145 = c[0]; 
return add(({ const Value t235088[] = {f3_99145}; call(o_99139, undefined, t235088, uint32_t(1)); }), e_99143);
}
// rails 136598
Value w16664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99224 = c[0]; Value h4_99225 = c[1]; Value Q6_99226 = c[2]; Value l_99227 = c[3]; const Value t235158 = c[4]; needObject(t235158); Value z_99228 = get(t235158, NM(493), SITE(146551)); 
const Value t235159 = k_99224; needObject(t235159); Value band7_99229 = get(t235159, NM(417), SITE(146552)); Value fine2_99230 = get(t235159, NM(285), SITE(146553)); Value m3_99231 = ({ const Value t235160 = l_99227; ({ const Value t235161[] = {Value(function(w16665, "", 1, {h4_99225}, 2))}; invoke(t235160, NM(70), SITE(146554), t235161, uint32_t(1)); }); });
if ((!truthy(fine2_99230) || less(lengthOf(m3_99231, SITE(146555)), Value(2.0), 0))) {
return undefined;
}
Value o_99232 = Value(function(w16666, "o", 1, {Q6_99226, z_99228, self}, 2));
for (Walk t235162(listed({Value(0.85), Value(1.35)})); t235162.next();) { Value u_99236 = t235162.now();
(void)({ const Value t235163[] = {m3_99231, o_99232, u_99236, o_99232, add(u_99236, Value(0.07)), listed({Value(190.0), Value(196.0), Value(198.0)}), get(self, NM(3434), SITE(146556))}; call(band7_99229, undefined, t235163, uint32_t(7)); });
}
(void)({ const Value t235164[] = {m3_99231, o_99232, Value(0.1), o_99232, Value(0.16), listed({Value(150.0), Value(156.0), Value(158.0)}), get(self, NM(3434), SITE(146557))}; call(band7_99229, undefined, t235164, uint32_t(7)); });
double s0_99233 = (std::ceil((num(element(m3_99231, 0.0)) / 5.0)) * 5.0);
{ Value s2_99237 = (less(Value(s0_99233), ({ const Value t235166 = m3_99231; ({ const Value t235167[] = {Value((-1.0))}; invoke(t235166, NM(81), SITE(146558), t235167, uint32_t(1)); }); }), 0) ? Value(s0_99233) : element(m3_99231, 0.0));
for (; ({ Value t235170 = s2_99237; less(t235170, ({ const Value t235168 = m3_99231; ({ const Value t235169[] = {Value((-1.0))}; invoke(t235168, NM(81), SITE(146559), t235169, uint32_t(1)); }); }), 0); }); (void)(s2_99237 = add(s2_99237, Value(5.0)))) {
(void)({ const Value t235171 = get(k_99224, NM(1245), SITE(146560)); ({ const Value t235172[] = {get(k_99224, NM(207), SITE(146561)), ({ const Value t235173 = k_99224; ({ const Value t235174[] = {s2_99237}; invoke(t235173, NM(586), SITE(146562), t235174, uint32_t(1)); }); }), Value(function(w16667, "", 3, {k_99224}, 2)), ({ const Value t235175[] = {({ const Value t235176 = k_99224; ({ const Value t235177[] = {s2_99237}; invoke(t235176, NM(586), SITE(146563), t235177, uint32_t(1)); }); })}; call(o_99232, undefined, t235175, uint32_t(1)); }), Value(0.07), Value(1.4), Value(0.07), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.0), get(self, NM(3434), SITE(146564))}; invoke(t235171, NM(1097), SITE(146565), t235172, uint32_t(10)); }); });
} }
return undefined;
}
// o 136601
Value w16666(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99226 = c.fn->held_()[0]; const Value z_99228 = c.fn->held_()[1];  Value f3_99235 = c[0]; 
return ({ const Value t235178 = self; ({ const Value t235179[] = {get(Q6_99226, NM(271), SITE(146568)), f3_99235, z_99228}; invoke(t235178, NM(677), SITE(146569), t235179, uint32_t(3)); }); });
}
// read4 138169
Value w16781(const Call& c) { Globals& G = *now_; (void)c;     Value what_99821 = c[0]; Value ground8_99822 = c[1]; 
Value H7_99823 = (truthy(ground8_99822) ? ({ Obj* t236081 = object(2); copyInto(t236081, ({ const Value t236082[] = {what_99821}; call(G.hintOf_4538, undefined, t236082, uint32_t(1)); })); t236081->put(NM(640), ground8_99822); Value{t236081}; }) : ({ const Value t236083[] = {what_99821}; call(G.hintOf_4538, undefined, t236083, uint32_t(1)); }));
return (truthy(get(H7_99823, NM(212), SITE(147385))) ? null : Value(function(w16782, "", 1, {H7_99823}, 2)));
}
// arena 138500
Value w16794(const Call& c) { Globals& G = *now_; (void)c;      
return G.arena_8109;
}
// go 138656
Value w16817(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t236118 = 3.4; set(self, NM(103), Value(t236118), SITE(147426)); t236118; });
(void)({ const double t236119 = 1.5; set(self, NM(171), Value(t236119), SITE(147427)); t236119; });
(void)({ const double t236120 = 0.0; set(self, NM(174), Value(t236120), SITE(147428)); t236120; });
(void)({ const Value t236121 = null; set(self, NM(876), t236121, SITE(147429)); t236121; });
(void)({ const double t236122 = 0.0; set(self, NM(220), Value(t236122), SITE(147430)); t236122; });
return undefined;
}
// stride 139387
Value w16855(const Call& c) { Globals& G = *now_; (void)c;     Value k_100044 = c[0]; 
return ({ const Value t236690 = element(made(SHAPE(2306), {Value(1.2), Value(1.3), Value(1.45)}), k_100044); truthy(t236690) ? t236690 : ({ const Value t236689 = ({ const Value t236688[] = {(equal(k_100044, TX(1492)) ? TX(1482) : k_100044), Value(false)}; call(G.STRIDE_1901, undefined, t236688, uint32_t(2)); }); truthy(t236689) ? t236689 : Value(1.4); }); });
}
// nevada 140550
Value w16875(const Call& c) { (void)c;     Value R6_100100 = c[0]; 
return (truthy(get(R6_100100, NM(1657), SITE(147856))) ? ({ Arr* t236771 = array(3); t236771->push(listed({Value(3600.0), Value(2360.0), Value(215.0), Value(0.4), Value(2900.0)})); spread(t236771, (truthy(({ const bool t236772 = less(get(R6_100100, NM(1657), SITE(147852)), Value(1800.0), 2); t236772 ? Value(t236772) : get(R6_100100, NM(366), SITE(147853)); })) ? listed({listed({Value(1800.0), Value(1248.0), Value(195.0), Value(0.6), Value(1500.0)})}) : Value(array()))); spread(t236771, (truthy(({ const bool t236773 = less(get(R6_100100, NM(1657), SITE(147854)), Value(900.0), 2); t236773 ? Value(t236773) : get(R6_100100, NM(366), SITE(147855)); })) ? listed({listed({Value(900.0), Value(960.0), Value(150.0), Value(1.0), Value(800.0)})}) : Value(array()))); Value{t236771}; }) : null);
}
// mild 140931
Value w16912(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100190 = c[0]; Value d_100191 = c[1]; Value h4_100192 = c[2]; 
Value m3_100193 = get(get(self, NM(4), SITE(148105)), NM(482), SITE(148106)); double k_100194 = (1.0 - num(({ const Value t237044[] = {Value(({ double t237046 = ((num(get(m3_100193, NM(103), SITE(148107))) - 60.0) - num(X_100190)); Jmax(Jmax(t237046, (({ double t237045 = (num(X_100190) - num(get(m3_100193, NM(103), SITE(148108)))); (t237045 - num(get(m3_100193, NM(101), SITE(148109)))); }) - 100.0)), 0.0); })), Value(0.0), Value(500.0)}; call(G.ease_267, undefined, t237044, uint32_t(3)); })));
if ((k_100194 <= 0.0)) {
return h4_100192;
}
Value H7_100195 = ({ const Value t237047 = get(self, NM(4), SITE(148110)); ({ const Value t237048[] = {X_100190}; invoke(t237047, NM(42), SITE(148111), t237048, uint32_t(1)); }); });
if (truthy(({ Value t237050; t237050 = ({ const Value t237051 = get(get(self, NM(4), SITE(148112)), NM(1902), SITE(148113)); if (t237051.none()) goto L237049; get(t237051, NM(565), SITE(148114)); }); L237049: t237050; }))) {
return ({ const Value t237052[] = {h4_100192, Value((num(H7_100195) - 0.5)), Value((k_100194 * (1.0 - num(({ const Value t237053[] = {d_100191, Value(40.0), Value(90.0)}; call(G.ease_267, undefined, t237053, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t237052, uint32_t(3)); });
}
double r4_100196 = ({ double t237054 = (Jmax(0.0, (num(d_100191) - 14.0)) * 0.045); (t237054 + (Jmax(0.0, (num(d_100191) - 130.0)) * 0.22)); });
return ({ const Value t237055[] = {h4_100192, ({ const Value t237056[] = {h4_100192, Value(((num(H7_100195) - r4_100196) - 0.06)), add(H7_100195, Value(r4_100196))}; call(G.clamp4_264, undefined, t237056, uint32_t(3)); }), Value(k_100194)}; call(G.mix3_265, undefined, t237055, uint32_t(3)); });
}
// f3 141261
Value f16956(Value l_100464, Value X_100461, Value z_100462, Value side8_100459, Value d_100463) { 
(void)({ const double t237593 = 0.0; set(l_100464, NM(3253), Value(t237593), SITE(148518)); t237593; });
Value v_100467 = ({ const Value t237594 = l_100464; ({ const Value t237595[] = {X_100461, z_100462, side8_100459}; invoke(t237594, NM(599), SITE(148519), t237595, uint32_t(3)); }); }); Value fan2_100468 = (less(v_100467, Value(9.0), 1) ? get(l_100464, NM(3253), SITE(148520)) : Value(0.0)); double r4_100469 = (2.5 + (num(d_100463) * 0.04));
return listed({v_100467, ({ const Value t237596 = l_100464; ({ const Value t237597[] = {Value((num(X_100461) - 3.0)), z_100462, side8_100459}; invoke(t237596, NM(599), SITE(148521), t237597, uint32_t(3)); }); }), ({ const Value t237598 = l_100464; ({ const Value t237599[] = {add(X_100461, Value(3.0)), z_100462, side8_100459}; invoke(t237598, NM(599), SITE(148522), t237599, uint32_t(3)); }); }), ({ const Value t237600 = l_100464; ({ const Value t237601[] = {X_100461, Value((num(z_100462) - r4_100469)), side8_100459}; invoke(t237600, NM(599), SITE(148523), t237601, uint32_t(3)); }); }), ({ const Value t237602 = l_100464; ({ const Value t237603[] = {X_100461, add(z_100462, Value(r4_100469)), side8_100459}; invoke(t237602, NM(599), SITE(148524), t237603, uint32_t(3)); }); }), fan2_100468});
}
// sheet 141325
Value w16963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100520 = c[0]; Value side8_100521 = c[1]; Value o_100522 = c[2]; Value X_100523 = c[3]; 
double d_100524 = (num(o_100522) - num((less(side8_100521, Value(0.0), 0) ? get(p_100520, NM(1784), SITE(148592)) : get(p_100520, NM(1785), SITE(148593))))); double k_100525 = std::floor((num(X_100523) / G.PIECE_4679)); Value D11_100526 = ({ const Value t237683 = self; ({ const Value t237684[] = {Value(k_100525)}; invoke(t237683, NM(3477), SITE(148594), t237684, uint32_t(1)); }); }); double N8_100527 = (num(lengthOf(D11_100526, SITE(148595))) - 1.0);
if (((d_100524 <= 0.0) || less(Value(d_100524), element(D11_100526, N8_100527), 3))) {
{
Value q2_100547 = (equal(X_100523, get(p_100520, NM(103), SITE(148596))) ? p_100520 : ({ Obj* t237685 = object(2); copyInto(t237685, p_100520); t237685->put(NM(103), X_100523); Value{t237685}; }));
return ({ const Value t237686 = self; ({ const Value t237687[] = {q2_100547, side8_100521, o_100522, ({ const Value t237688 = self; ({ const Value t237689[] = {p_100520, Value((num(side8_100521) * num(o_100522)))}; invoke(t237688, NM(1807), SITE(148597), t237689, uint32_t(2)); }); })}; invoke(t237686, NM(989), SITE(148598), t237687, uint32_t(4)); }); });
}
}
Value l_100528 = ({ const Value t237690 = self; ({ const Value t237691[] = {Value(k_100525)}; invoke(t237690, NM(3479), SITE(148599), t237691, uint32_t(1)); }); });
double i_100529 = 0.0; double e_100530 = (num(lengthOf(l_100528, SITE(148600))) - 1.0);
while ((({ double t237692 = e_100530; (t237692 - i_100529); }) > 1.0)) {
{
double m3_100548 = double(i32(({ double t237693 = i_100529; (t237693 + e_100530); })) >> (u32(1.0) & 31));
if (less(get(element(l_100528, m3_100548), NM(103), SITE(148601)), X_100523, 2)) {
(void)(i_100529 = m3_100548);
} else {
(void)(e_100530 = m3_100548);
}
}
}
Box* A3_100531 = box(element(l_100528, i_100529)); Box* B14_100532 = box(element(l_100528, (i_100529 + 1.0)));
double n3_100533 = (less(side8_100521, Value(0.0), 0) ? 0.0 : 1.0); Value wide4_100534 = ({ const Value t237696 = ({ const Value t237694 = get(A3_100531->v, NM(319), SITE(148602)); truthy(t237694) ? t237694 : get(B14_100532->v, NM(319), SITE(148603)); }); !truthy(t237696) ? t237696 : Value(less(Value(d_100524), element(D11_100526, ({ const Value t237695[] = {D11_100526}; call(G.outer_4689, undefined, t237695, uint32_t(1)); })), 1)); });
if (truthy(wide4_100534)) {
{
(void)(A3_100531->v = ({ const Value t237697 = get(A3_100531->v, NM(319), SITE(148604)); truthy(t237697) ? t237697 : A3_100531->v; }));
(void)(B14_100532->v = ({ const Value t237698 = get(B14_100532->v, NM(320), SITE(148605)); truthy(t237698) ? t237698 : B14_100532->v; }));
}
}
Value u_100535 = ({ const Value t237699[] = {Value(({ double t237701 = (num(X_100523) - num(get(A3_100531->v, NM(103), SITE(148606)))); (t237701 / ({ Value t237700 = get(B14_100532->v, NM(103), SITE(148607)); (num(t237700) - num(get(A3_100531->v, NM(103), SITE(148608)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t237699, uint32_t(3)); }); double r4_100536 = std::fabs(num(({ const Value t237702[] = {p_100520, Value((num(side8_100521) * num(o_100522)))}; call(G.bow2_4151, undefined, t237702, uint32_t(2)); }))); Value at19_100537 = Value(function(w16964, "at19", 1, {Value(reinterpret_cast<uint64_t>(A3_100531), 0), side8_100521, Value(reinterpret_cast<uint64_t>(B14_100532), 0), Value(n3_100533), u_100535, self}, 2));
double j_100538 = (N8_100527 - 1.0);
while (((j_100538 > 0.0) && less(element(D11_100526, j_100538), Value(d_100524), 1))) {
(j_100538 = (j_100538 - 1.0));
}
while (((j_100538 > 0.0) && less(({ const Value t237703[] = {Value(j_100538)}; call(at19_100537, undefined, t237703, uint32_t(1)); }), Value(r4_100536), 1))) {
(j_100538 = (j_100538 - 1.0));
}
while (((j_100538 < (N8_100527 - 1.0)) && less(({ const Value t237704[] = {Value((j_100538 + 1.0))}; call(at19_100537, undefined, t237704, uint32_t(1)); }), Value(r4_100536), 0))) {
(j_100538 = (j_100538 + 1.0));
}
Value r0_100539 = ({ const Value t237705[] = {Value(j_100538)}; call(at19_100537, undefined, t237705, uint32_t(1)); }); Value r12_100540 = ({ const Value t237706[] = {Value((j_100538 + 1.0))}; call(at19_100537, undefined, t237706, uint32_t(1)); }); Value v_100541 = (((num(r12_100540) - num(r0_100539)) > 0.01) ? ({ const Value t237707[] = {Value(({ double t237708 = (r4_100536 - num(r0_100539)); (t237708 / (num(r12_100540) - num(r0_100539))); })), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t237707, uint32_t(3)); }) : Value(0.0)); Value a2_100542 = ({ Value t237709 = element(get(A3_100531->v, NM(140), SITE(148609)), n3_100533); element(t237709, j_100538); }); Value c2_100543 = ({ Value t237710 = element(get(B14_100532->v, NM(140), SITE(148610)), n3_100533); element(t237710, (j_100538 + 1.0)); }); Value f3_100544 = ({ Value t237711 = element(get(A3_100531->v, NM(140), SITE(148611)), n3_100533); element(t237711, (j_100538 + 1.0)); }); Value b_100545 = ({ Value t237712 = element(get(B14_100532->v, NM(140), SITE(148612)), n3_100533); element(t237712, j_100538); });
Value C7_100546 = get(self, NM(1726), SITE(148613));
(void)({ const Value t237713 = A3_100531->v; set(C7_100546, NM(60), t237713, SITE(148614)); t237713; });
(void)({ const Value t237714 = B14_100532->v; set(C7_100546, NM(129), t237714, SITE(148615)); t237714; });
(void)({ const double t237715 = j_100538; set(C7_100546, NM(632), Value(t237715), SITE(148616)); t237715; });
(void)({ const Value t237716 = u_100535; set(C7_100546, NM(125), t237716, SITE(148617)); t237716; });
(void)({ const Value t237717 = v_100541; set(C7_100546, NM(296), t237717, SITE(148618)); t237717; });
if (truthy(({ const Value t237720 = wide4_100534; !truthy(t237720) ? t237720 : Value(({ double t237719 = j_100538; equal(Value(t237719), ({ const Value t237718[] = {D11_100526}; call(G.outer_4689, undefined, t237718, uint32_t(1)); })); })); }))) {
{
double m3_100550 = ({ double t237728 = ({ Value t237726 = get(element(l_100528, double(i32(num(({ Value t237725 = ({ const Value t237721 = l_100528; ({ const Value t237722[] = {A3_100531->v}; invoke(t237721, NM(229), SITE(148619), t237722, uint32_t(1)); }); }); add(t237725, ({ const Value t237723 = l_100528; ({ const Value t237724[] = {B14_100532->v}; invoke(t237723, NM(229), SITE(148620), t237724, uint32_t(1)); }); })); }))) >> (u32(1.0) & 31))), NM(103), SITE(148621)); (num(t237726) - num(get(A3_100531->v, NM(103), SITE(148622)))); }); (t237728 / ({ Value t237727 = get(B14_100532->v, NM(103), SITE(148623)); (num(t237727) - num(get(A3_100531->v, NM(103), SITE(148624)))); })); });
if (less(u_100535, Value((m3_100550 * (1.0 - num(v_100541)))), 2)) {
return ({ Value t237729 = add(a2_100542, Value((num(v_100541) * (num(f3_100544) - num(a2_100542))))); add(t237729, Value((num(u_100535) * (num(b_100545) - num(a2_100542))))); });
}
if (less(u_100535, Value((m3_100550 + ((1.0 - m3_100550) * num(v_100541)))), 3)) {
return Value(({ Value t237731 = add(b_100545, Value((num(v_100541) * (num(c2_100543) - num(b_100545))))); (num(t237731) - ({ double t237730 = (1.0 - num(u_100535)); (t237730 * (num(b_100545) - num(a2_100542))); })); }));
}
double w_100551 = (num(u_100535) - ((1.0 - num(v_100541)) * m3_100550));
return Value(({ double t237735 = ({ double t237734 = ({ double t237733 = (1.0 - num(v_100541)); (t237733 * num(({ const Value t237732[] = {a2_100542, b_100545, Value(m3_100550)}; call(G.mix3_265, undefined, t237732, uint32_t(3)); }))); }); (t237734 + (w_100551 * num(c2_100543))); }); (t237735 + ((num(v_100541) - w_100551) * num(f3_100544))); }));
}
}
return (less(side8_100521, Value(0.0), 1) ? (less(v_100541, u_100535, 1) ? ({ Value t237736 = add(a2_100542, Value((num(v_100541) * (num(f3_100544) - num(a2_100542))))); add(t237736, Value((num(u_100535) * (num(c2_100543) - num(f3_100544))))); }) : ({ Value t237737 = add(a2_100542, Value((num(u_100535) * (num(b_100545) - num(a2_100542))))); add(t237737, Value((num(v_100541) * (num(c2_100543) - num(b_100545))))); })) : (less(add(u_100535, v_100541), Value(1.0), 0) ? ({ Value t237738 = add(a2_100542, Value((num(u_100535) * (num(b_100545) - num(a2_100542))))); add(t237738, Value((num(v_100541) * (num(f3_100544) - num(a2_100542))))); }) : ({ Value t237741 = add(c2_100543, Value(({ double t237739 = (1.0 - num(u_100535)); (t237739 * (num(f3_100544) - num(c2_100543))); }))); add(t237741, Value(({ double t237740 = (1.0 - num(v_100541)); (t237740 * (num(b_100545) - num(c2_100543))); }))); })));
}
// function 141535
Value w17002(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_100775 = c[0]; 
return ({ const Value t238501 = self; ({ const Value t238502[] = {i_100775}; invoke(t238501, NM(1136), SITE(149274), t238502, uint32_t(1)); }); });
}
// o 141834
double f17056(Value q2_101010, Value e_101008) { 
return (num(e_101008) * num(add((less(e_101008, Value(0.0), 0) ? get(q2_101010, NM(1784), SITE(149506)) : get(q2_101010, NM(1785), SITE(149507))), Value(0.5))));
}
// function 141843
Value w17057(const Call& c) { (void)c;     Value i_101011 = c[0]; 
return Value((equal(get(i_101011, NM(83), SITE(149508)), TX(54)) || (equal(get(i_101011, NM(83), SITE(149509)), TX(55)) && ({ Value t238716 = get(i_101011, NM(492), SITE(149510)); !equal(t238716, ({ 0.0; undefined; })); }))));
}
// C7 142140
Value w17112(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value cols3_101279 = c.fn->held_()[0]; const Value out10_101273 = c.fn->held_()[1];  Value X_101285 = c[0]; 
Value p_101286 = ({ const Value t239375 = cols3_101279; ({ const Value t239376[] = {X_101285}; invoke(t239375, NM(75), SITE(150029), t239376, uint32_t(1)); }); });
if (!truthy(p_101286)) {
(void)({ const Value t239377 = cols3_101279; ({ const Value t239378[] = {X_101285, (p_101286 = ({ const Value t239379 = self; ({ const Value t239380[] = {X_101285, out10_101273}; invoke(t239379, NM(178), SITE(150030), t239380, uint32_t(2)); }); }))}; invoke(t239377, NM(76), SITE(150031), t239378, uint32_t(2)); }); });
}
return p_101286;
}
// function 142227
Value w17132(const Call& c) { (void)c;     Value v_101381 = c[0]; 
return Value((num(v_101381) * 0.94));
}
// function 142455
Value w17166(const Call& c) { Globals& G = *now_; (void)c;   const Value g_101659 = c.fn->held_()[0]; const Value ch2_101618 = c.fn->held_()[1];  Value e_101660 = c[0]; 
return Value(({ double t239977 = std::fabs(({ Value t239976 = get(e_101660, NM(103), SITE(150577)); (num(t239976) - f17164(g_101659, ch2_101618)); })); less(Value(t239977), add(get(G.STOP_1480, NM(123), SITE(150578)), Value(30.0)), 0); }));
}
// at19 142811
Value w17202(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double n3_101851 = num(c.fn->held_()[0]); const Value i_101848 = c.fn->held_()[1]; const Value c2_101850 = c.fn->held_()[2]; const Value out10_101849 = c.fn->held_()[3]; const bool wet7_101853 = truthy(c.fn->held_()[4]);  Value e_101858 = c[0]; 
double u_101859 = (num(e_101858) / n3_101851); double X_101860 = ({ Value t240570 = get(i_101848, NM(477), SITE(151405)); (num(t240570) - ({ Value t240569 = get(i_101848, NM(271), SITE(151406)); (num(t240569) * num(({ const Value t240568[] = {get(c2_101850, NM(321), SITE(151407)), get(c2_101850, NM(322), SITE(151408)), Value(u_101859)}; call(G.mix3_265, undefined, t240568, uint32_t(3)); }))); })); }); Value p_101861 = ({ const Value t240571 = self; ({ const Value t240572[] = {Value(X_101860), out10_101849}; invoke(t240571, NM(178), SITE(151409), t240572, uint32_t(2)); }); }); Value edge7_101862 = (less(get(i_101848, NM(271), SITE(151412)), Value(0.0), 0) ? get(p_101861, NM(1784), SITE(151410)) : get(p_101861, NM(1785), SITE(151411))); double lat2_101863 = ({ Value t240574 = get(i_101848, NM(271), SITE(151413)); (num(t240574) * ({ double t240573 = std::fabs(num(get(i_101848, NM(677), SITE(151414)))); Jmax(t240573, num(add(edge7_101862, Value(12.0)))); })); }); Value o_101864 = ({ const Value t240575[] = {p_101861, Value(lat2_101863)}; call(G.lay3_4147, undefined, t240575, uint32_t(2)); }); Value h4_101865 = (wet7_101853 ? Value(1000000000.0) : ({ const Value t240576 = self; ({ const Value t240577[] = {p_101861, get(i_101848, NM(271), SITE(151415)), Value(std::fabs(lat2_101863)), Value(X_101860)}; invoke(t240576, NM(1264), SITE(151416), t240577, uint32_t(4)); }); }));
return made(SHAPE(2348), {({ Value t240578 = get(p_101861, NM(7), SITE(151417)); add(t240578, element(o_101864, 0.0)); }), ({ Value t240579 = get(p_101861, NM(493), SITE(151418)); add(t240579, element(o_101864, 1.0)); }), Value(u_101859), Value(Jmax((-40.0), Jmin(0.0, ({ double t240581 = ({ double t240580 = (num(h4_101865) - 0.6); (t240580 - num(get(i_101848, NM(191), SITE(151419)))); }); (t240581 - num(get(c2_101850, NM(368), SITE(151420)))); }))))});
}
// f 143653
Value w17293(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102477 = c[0]; Value t241968 = c[1]; if (t241968.undef()) t241968 = TX(120); Value col_102478 = t241968; Value t241969 = c[2]; if (t241969.undef()) t241969 = Value(1.0); Value a2_102479 = t241969; 
if (truthy(({ const Value t241970 = get(self, NM(1264), SITE(152839)); !truthy(t241970) ? t241970 : Value(equal(col_102478, TX(120))); }))) {
(void)({ const Value t241972 = element(({ const Value t241971[] = {d_102477}; call(G.path3_4737, undefined, t241971, uint32_t(1)); }), 0.0); set(self, NM(284), t241972, SITE(152840)); t241972; });
}
(void)({ const Value t241973 = self; ({ const Value t241974[] = {element(({ const Value t241975[] = {d_102477}; call(G.path3_4737, undefined, t241975, uint32_t(1)); }), 0.0), col_102478, a2_102479}; invoke(t241973, NM(3549), SITE(152841), t241974, uint32_t(3)); }); });
return undefined;
}
// function 145679
Value w17441(const Call& c) { (void)c;     Value a2_103004 = c[0]; Value b_103005 = c[1]; 
return Value(({ Value t243029 = get(element(a2_103004, 1.0), NM(446), SITE(153720)); (num(t243029) - num(get(element(b_103005, 1.0), NM(446), SITE(153721)))); }));
}
// stopsFor 145920
Value w17457(const Call& c) { (void)c;     Value level2_103066 = c[0]; 
return Value(less(level2_103066, Value(1.0), 2));
}
// function 148894
Value w17691(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104513 = c.fn->held_()[0]; const Value s2_104482 = c.fn->held_()[1]; const Value st6_104478 = c.fn->held_()[2];   
return ({ const Value t247454 = get(self, NM(1186), SITE(157544)); ({ const Value t247455[] = {self, K2_104513, s2_104482, get(st6_104478, NM(1137), SITE(157545))}; invoke(t247454, NM(1136), SITE(157546), t247455, uint32_t(4)); }); });
}
// unlike 149856
Value w17806(const Call& c) { (void)c;     Value a2_105167 = c[0]; Value b_105168 = c[1]; 
if (({ Value t248662 = get(a2_105167, NM(664), SITE(158570)); !equal(t248662, get(b_105168, NM(664), SITE(158571))); })) {
return Value(true);
}
if (truthy(get(a2_105167, NM(664), SITE(158572)))) {
return Value(false);
}
double most2_105169 = 0.0;
for (Walk t248663(listed({TX(1718), TX(14021), TX(1968), TX(3062)})); t248663.next();) { Value k_105170 = t248663.now();
(void)(most2_105169 = ({ double t248669 = most2_105169; Jmax(t248669, ({ double t248668 = ({ double t248666 = std::fabs(({ Value t248664 = element(element(a2_105167, k_105170), 0.0); (num(t248664) - num(element(element(b_105168, k_105170), 0.0))); })); (t248666 + std::fabs(({ Value t248665 = element(element(a2_105167, k_105170), 1.0); (num(t248665) - num(element(element(b_105168, k_105170), 1.0))); }))); }); (t248668 + std::fabs(({ Value t248667 = element(element(a2_105167, k_105170), 2.0); (num(t248667) - num(element(element(b_105168, k_105170), 2.0))); }))); })); }));
}
return Value((most2_105169 > 24.0));
}
// clear 150219
Value w17837(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t249279 = 0.0; set(self, NM(126), Value(t249279), SITE(159257)); t249279; });
(void)({ const double t249285 = ({ const double t249284 = ({ const double t249283 = ({ const double t249282 = ({ const double t249281 = ({ const double t249280 = 0.0; set(self, NM(584), Value(t249280), SITE(159258)); t249280; }); set(self, NM(899), Value(t249281), SITE(159259)); t249281; }); set(self, NM(3717), Value(t249282), SITE(159260)); t249282; }); set(self, NM(458), Value(t249283), SITE(159261)); t249283; }); set(self, NM(285), Value(t249284), SITE(159262)); t249284; }); set(self, NM(2967), Value(t249285), SITE(159263)); t249285; });
(void)({ const bool t249286 = true; set(self, NM(1390), Value(t249286), SITE(159264)); t249286; });
(void)({ const double t249287 = 0.0; set(self, NM(3718), Value(t249287), SITE(159265)); t249287; });
(void)({ const Value t249288 = get(self, NM(818), SITE(159266)); ({ const Value t249289[] = {Value(0.0)}; invoke(t249288, NM(204), SITE(159267), t249289, uint32_t(1)); }); });
(void)({ const Value t249290 = get(self, NM(3716), SITE(159268)); ({ const Value t249291[] = {Value(0.0)}; invoke(t249290, NM(204), SITE(159269), t249291, uint32_t(1)); }); });
return undefined;
}
// at20 150679
Value f17863(Value a2_105680, double r4_105681, Value p_105658, Value A3_105677) { 
(void)({ const Value t250012 = p_105658; ({ const Value t250013[] = {add(get(A3_105677, NM(125), SITE(159816)), Value((std::cos(num(a2_105680)) * r4_105681))), add(get(A3_105677, NM(4), SITE(159817)), Value((std::sin(num(a2_105680)) * r4_105681)))}; invoke(t250012, NM(428), SITE(159818), t250013, uint32_t(2)); }); });
return listed({get(p_105658, NM(477), SITE(159819)), get(p_105658, NM(560), SITE(159820))});
}
// mix12 151137
Value w17891(const Call& c) { (void)c;     Value a2_105836 = c[0]; Value b_105837 = c[1]; Value f3_105838 = c[2]; 
return add(a2_105836, Value(((num(b_105837) - num(a2_105836)) * num(f3_105838))));
}
// clip 151629
Value w17941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105991 = c[0]; Value u_105992 = c[1]; 
Value K2_105993 = get(p_105991, NM(112), SITE(160173)); Value n3_105994 = lengthOf(K2_105993, SITE(160174));
double i_105995 = 0.0;
while ((({ double t250653 = i_105995; (t250653 < (num(n3_105994) - 2.0)); }) && less(get(element(K2_105993, (i_105995 + 1.0)), NM(174), SITE(160175)), u_105992, 2))) {
(i_105995 = (i_105995 + 1.0));
}
Value a2_105996 = element(K2_105993, i_105995); Value b_105997 = element(K2_105993, (i_105995 + 1.0)); double h4_105998 = ({ Value t250654 = get(b_105997, NM(174), SITE(160176)); (num(t250654) - num(get(a2_105996, NM(174), SITE(160177)))); }); Value f3_105999 = ({ const Value t250655[] = {Value(((num(u_105992) - num(get(a2_105996, NM(174), SITE(160178)))) / h4_105998))}; call(G.clamp19_5015, undefined, t250655, uint32_t(1)); }); Value z_106000 = element(K2_105993, (i_105995 - 1.0)); Value e_106001 = element(K2_105993, (i_105995 + 2.0)); double f22_106002 = (num(f3_105999) * num(f3_105999)); double f32_106003 = (f22_106002 * num(f3_105999));
{ double j_106004 = 0.0;
for (; (j_106004 < 15.0); (j_106004 = (j_106004 + 1.0))) {
{
Value v0_106005 = ({ Value t250657 = get(a2_105996, NM(296), SITE(160179)); element(t250657, j_106004); }); Value v1_106006 = ({ Value t250658 = get(b_105997, NM(296), SITE(160180)); element(t250658, j_106004); }); double d_106007 = ((num(v1_106006) - num(v0_106005)) / h4_105998);
double m0_106008 = 0.0; double m1_106009 = 0.0;
if (truthy(z_106000)) {
{
double q2_106011 = ({ double t250661 = (num(v0_106005) - num(({ Value t250659 = get(z_106000, NM(296), SITE(160181)); element(t250659, j_106004); }))); (t250661 / ({ Value t250660 = get(a2_105996, NM(174), SITE(160182)); (num(t250660) - num(get(z_106000, NM(174), SITE(160183)))); })); });
if (((q2_106011 * d_106007) > 0.0)) {
(void)(m0_106008 = (((2.0 * q2_106011) * d_106007) / (q2_106011 + d_106007)));
}
}
}
if (truthy(e_106001)) {
{
double q2_106012 = ({ double t250664 = (num(({ Value t250662 = get(e_106001, NM(296), SITE(160184)); element(t250662, j_106004); })) - num(v1_106006)); (t250664 / ({ Value t250663 = get(e_106001, NM(174), SITE(160185)); (num(t250663) - num(get(b_105997, NM(174), SITE(160186)))); })); });
if (((q2_106012 * d_106007) > 0.0)) {
(void)(m1_106009 = (((2.0 * q2_106012) * d_106007) / (q2_106012 + d_106007)));
}
}
}
double v_106010 = ({ double t250668 = ({ double t250667 = ({ double t250666 = ((((2.0 * f32_106003) - (3.0 * f22_106002)) + 1.0) * num(v0_106005)); (t250666 + ({ double t250665 = (num(add(Value((f32_106003 - (2.0 * f22_106002))), f3_105999)) * h4_105998); (t250665 * m0_106008); })); }); (t250667 + (((3.0 * f22_106002) - (2.0 * f32_106003)) * num(v1_106006))); }); (t250668 + (((f32_106003 - f22_106002) * h4_105998) * m1_106009)); });
if (({ double t250669 = j_106004; (t250669 < G.N6_5047); })) {
(void)({ Value t250671 = get(self, NM(126), SITE(160187)); ({ const double t250670 = v_106010; put(t250671, Value(j_106004), Value(t250670)); t250670; }); });
} else {
if ((j_106004 == 13.0)) {
(void)({ const Value t250672 = add(get(p_105991, NM(7), SITE(160188)), Value(v_106010)); set(self, NM(7), t250672, SITE(160189)); t250672; });
} else {
(void)({ const double t250673 = v_106010; set(self, NM(169), Value(t250673), SITE(160190)); t250673; });
}
}
}
} }
(void)({ Value t250675 = get(self, NM(126), SITE(160191)); ({ const double t250674 = 0.0; put(t250675, Value(G.N6_5047), Value(t250674)); t250674; }); });
if (truthy(get(p_105991, NM(177), SITE(160192)))) {
(void)({ const Value t250676 = get(self, NM(103), SITE(160193)); ({ const Value t250677[] = {get(self, NM(126), SITE(160194))}; invoke(t250676, NM(76), SITE(160195), t250677, uint32_t(1)); }); });
} else {
(void)({ const Value t250678 = self; ({ const Value t250679[] = {Value((num(u_105992) / 0.25))}; invoke(t250678, NM(684), SITE(160196), t250679, uint32_t(1)); }); });
}
(void)({ const Value t250680 = (less(f3_105999, Value(0.5), 0) ? get(a2_105996, NM(1963), SITE(160197)) : get(b_105997, NM(1963), SITE(160198))); set(self, NM(1963), t250680, SITE(160199)); t250680; });
return undefined;
}
// fold 153189
Value w18030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106628 = c[0]; Value ox_106629 = c[1]; Value y_106630 = c[2]; Value k_106631 = c[3]; Value c2_106632 = c[4]; Value o_106633 = c[5]; 
Value g_106634 = get(self, NM(3449), SITE(162060)); Value f3_106635 = get(c2_106632, NM(116), SITE(162061)); Value s2_106636 = get(c2_106632, NM(492), SITE(162062)); bool bus_106637 = equal(get(self, NM(83), SITE(162063)), TX(769)); double split4_106638 = (bus_106637 ? 0.01 : ((num(get(g_106634, NM(3453), SITE(162064))) * 2.0) + 0.03)); Value H7_106639 = add(get(g_106634, NM(227), SITE(162065)), Value(1.2)); double wA_106640 = (({ Value t252825 = get(g_106634, NM(149), SITE(162066)); (num(t252825) - num(get(g_106634, NM(3453), SITE(162067)))); }) - 0.05); double wB_106641 = ({ Value t252827 = get(g_106634, NM(166), SITE(162068)); Jmin(num(t252827), num(add(({ Value t252826 = get(g_106634, NM(149), SITE(162069)); add(t252826, get(g_106634, NM(3453), SITE(162070))); }), Value(0.05)))); }); double cowl_106642 = (bus_106637 ? (num(get(g_106634, NM(166), SITE(162071))) - 0.75) : Jmax((wA_106640 - 0.4), ({ double t252828 = (num(get(g_106634, NM(166), SITE(162072))) - 1.9); (t252828 - (num(f3_106635) * 0.3)); }))); Value sev_106643 = ({ const Value t252829[] = {Value((num(f3_106635) / 0.8))}; call(G.clamp19_5015, undefined, t252829, uint32_t(1)); }); double room9_106644 = (num(get(g_106634, NM(166), SITE(162073))) - cowl_106642);
(void)({ const Value t252830 = x_106628; invoke(t252830, NM(35), SITE(162074), nullptr, uint32_t(0)); });
(void)({ const Value t252831 = x_106628; invoke(t252831, NM(119), SITE(162075), nullptr, uint32_t(0)); });
(void)({ const Value t252832 = x_106628; ({ const Value t252833[] = {add(ox_106629, Value(((num(get(g_106634, NM(394), SITE(162076))) - 1.0) * num(k_106631)))), Value((num(y_106630) - (num(H7_106639) * num(k_106631)))), Value(((((cowl_106642 - num(get(g_106634, NM(394), SITE(162077)))) + 1.0) * num(k_106631)) + 0.6)), Value(((num(H7_106639) * num(k_106631)) + 6.0))}; invoke(t252832, NM(120), SITE(162078), t252833, uint32_t(4)); }); });
(void)({ const Value t252834 = x_106628; invoke(t252834, NM(121), SITE(162079), nullptr, uint32_t(0)); });
(void)f301(x_106628, get(self, NM(495), SITE(162080)), ox_106629, y_106630, k_106631, o_106633);
(void)({ const Value t252835 = x_106628; invoke(t252835, NM(40), SITE(162081), nullptr, uint32_t(0)); });
double W9_106645 = (room9_106644 / 4.0); double sum5_106646 = (4.0 + (0.35 * num(({ Value t252838 = ({ Value t252837 = ({ Value t252836 = element(s2_106636, 0.0); add(t252836, element(s2_106636, 1.0)); }); add(t252837, element(s2_106636, 2.0)); }); add(t252838, element(s2_106636, 3.0)); })))); double rise_106647 = (bus_106637 ? 0.3 : 1.0);
double a2_106648 = cowl_106642; double h0_106649 = 0.0;
{ double i_106655 = 0.0;
for (; (i_106655 < 4.0); (i_106655 = (i_106655 + 1.0))) {
{
double h1_106656 = ((((i_106655 == 0.0) ? (0.13 * (1.0 + (0.4 * num(element(s2_106636, 4.0))))) : ((i_106655 == 1.0) ? (0.3 * (1.0 + (0.3 * num(element(s2_106636, 5.0))))) : ((i_106655 == 2.0) ? 0.1 : (-0.12)))) * num(sev_106643)) * rise_106647); double b2_106657 = ((i_106655 == 3.0) ? (num(get(g_106634, NM(166), SITE(162082))) - num(f3_106635)) : ({ double t252840 = a2_106648; (t252840 + Jmax((0.08 * W9_106645), (W9_106645 - ((num(f3_106635) * (1.0 + (0.35 * num(element(s2_106636, i_106655))))) / sum5_106646)))); }));
(void)({ const Value t252841 = self; ({ const Value t252842[] = {x_106628, ox_106629, y_106630, k_106631, o_106633, Value((cowl_106642 + (i_106655 * W9_106645))), Value((cowl_106642 + ((i_106655 + 1.0) * W9_106645))), Value(a2_106648), Value(Jmax((a2_106648 + 0.02), b2_106657)), Value(split4_106638), H7_106639, Value(h0_106649), Value(h1_106656)}; invoke(t252841, NM(3516), SITE(162083), t252842, uint32_t(13)); }); });
(void)(a2_106648 = Jmax((a2_106648 + 0.02), b2_106657));
(void)(h0_106649 = h1_106656);
}
} }
if (bus_106637) {
return undefined;
}
double over25_106650 = Jmax(0.0, (num(get(g_106634, NM(166), SITE(162084))) - wB_106641)); double t1_106651 = Jmin(num(f3_106635), (over25_106650 * 0.72)); double t2_106652 = (num(f3_106635) - t1_106651); double A3_106653 = Jmax((cowl_106642 + 0.02), (wA_106640 - t2_106652)); double B14_106654 = (A3_106653 + ((wB_106641 - wA_106640) * 0.97));
(void)({ const Value t252843 = self; ({ const Value t252844[] = {x_106628, ox_106629, y_106630, k_106631, o_106633, Value(cowl_106642), Value(wA_106640), Value(cowl_106642), Value(A3_106653), Value(0.0), Value(split4_106638), Value(0.0), Value((0.02 * num(sev_106643)))}; invoke(t252843, NM(3516), SITE(162085), t252844, uint32_t(13)); }); });
(void)({ const Value t252845 = self; ({ const Value t252846[] = {x_106628, ox_106629, y_106630, k_106631, o_106633, Value(wB_106641), get(g_106634, NM(166), SITE(162086)), Value(B14_106654), Value(Jmax((B14_106654 + 0.03), (num(get(g_106634, NM(166), SITE(162087))) - num(f3_106635)))), Value(0.0), Value(split4_106638), Value(0.0), Value(((-0.05) * num(sev_106643)))}; invoke(t252845, NM(3516), SITE(162088), t252846, uint32_t(13)); }); });
(void)({ const Value t252847 = self; ({ const Value t252848[] = {x_106628, ox_106629, y_106630, k_106631, o_106633, Value(wA_106640), Value(wB_106641), Value(A3_106653), Value(B14_106654), Value(0.0), Value(split4_106638), Value(0.0), Value(0.0)}; invoke(t252847, NM(3516), SITE(162089), t252848, uint32_t(13)); }); });
return undefined;
}
// wide 154648
Value w18134(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107423 = c[0]; Value box11_107424 = c[1]; Value q2_107425 = c[2]; 
double more8_107426 = (truthy(get(q2_107425, NM(680), SITE(163858))) ? 0.5 : 1.0); double base11_107427 = (truthy(get(q2_107425, NM(260), SITE(163859))) ? 0.33 : 0.29); Value C7_107428 = ({ const bool t254826 = equal(get(q2_107425, NM(1456), SITE(163860)), Value(2.0)); !t254826 ? Value(t254826) : ({ Value t254824; t254824 = ({ const Value t254825 = element(G.ENDS_940, i_107423); if (t254825.none()) goto L254823; get(t254825, NM(1573), SITE(163861)); }); L254823: t254824; }); });
if (!truthy(C7_107428)) {
return Value((base11_107427 + (more8_107426 * (equal(get(q2_107425, NM(1456), SITE(163867)), Value(0.0)) ? (truthy(get(q2_107425, NM(260), SITE(163863))) ? 0.11 : ((equal(i_107423, Value(15.0)) && !truthy(get(q2_107425, NM(680), SITE(163862)))) ? 0.012 : 0.025)) : (truthy(({ const bool t254828 = equal(get(q2_107425, NM(1456), SITE(163866)), Value(1.0)); !t254828 ? Value(t254828) : ({ const Value t254827[] = {i_107423}; call(G.lensOf_4997, undefined, t254827, uint32_t(1)); }); })) ? (truthy(get(q2_107425, NM(260), SITE(163864))) ? 0.09 : 0.07) : (truthy(get(q2_107425, NM(260), SITE(163865))) ? 0.17 : 0.13))))));
}
return ({ const Value t254829[] = {Value(({ double t254833 = (-num(({ const Value t254830 = G.Cab_4983; ({ const Value t254831[] = {i_107423, box11_107424, ({ const Value t254832[] = {box11_107424}; call(G.scaleOf_5105, undefined, t254832, uint32_t(1)); }), q2_107425}; invoke(t254830, NM(3837), SITE(163868), t254831, uint32_t(4)); }); }))); (t254833 / num(get(box11_107424, NM(140), SITE(163869)))); })), Value(base11_107427), Value((truthy(get(q2_107425, NM(260), SITE(163870))) ? 0.48 : 0.42))}; call(G.clamp21_5103, undefined, t254829, uint32_t(3)); });
}
// list 155685
Value w18235(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256574 = get(G.D8_5145, NM(100), SITE(165638)); ({ const Value t256575[] = {Value(function(w18236, "", 1, {}, 2))}; invoke(t256574, NM(16), SITE(165639), t256575, uint32_t(1)); }); });
}
// function 155725
Value w18247(const Call& c) { Globals& G = *now_; (void)c;     Value k_107942 = c[0]; 
return listed({({ const Value t256639 = k_107942; ({ const Value t256640[] = {lengthOf(({ const Value t256641[] = {get(G.D8_5145, NM(219), SITE(165701))}; call(G.pre_5141, undefined, t256641, uint32_t(1)); }), SITE(165702))}; invoke(t256639, NM(74), SITE(165703), t256640, uint32_t(1)); }); }), ({ const Value t256642 = global(NM(3862), SITE(165704)); ({ const Value t256643[] = {k_107942}; invoke(t256642, NM(3863), SITE(165705), t256643, uint32_t(1)); }); })});
}
// function 155982
Value w18278(const Call& c) { Globals& G = *now_; (void)c;   const Value i_108008 = c.fn->held_()[0];  Value b2_108025 = c[0]; 
return ({ Value t256979 = get(b2_108025, NM(2606), SITE(166054)); double t256980 = num(get(get(b2_108025, NM(105), SITE(166055)), NM(495), SITE(166056))); f5407(t256979, Value(t256980), made(SHAPE(807), {Value(17.0), (equal(Value(num(get(get(b2_108025, NM(105), SITE(166058)), NM(495), SITE(166059)))), i_108008) ? get(G.C_30, NM(39), SITE(166057)) : TX(14110))})); });
}
// function 156016
Value w18287(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_108014 = c.fn->held_()[0];  Value inp_108044 = c[0]; 
Value k_108045 = get(get(inp_108044, NM(105), SITE(166072)), NM(152), SITE(166073)); double g_108046 = ((equal(element(k_108045, 0.0), TX(199)) && less(lengthOf(k_108045, SITE(166075)), Value(4.0), 0)) ? num(({ const Value t257001 = k_108045; ({ const Value t257002[] = {Value(1.0)}; invoke(t257001, NM(74), SITE(166074), t257002, uint32_t(1)); }); })) : (-1.0));
(void)({ const Value t257004 = ((g_108046 >= 0.0) ? ({ const Value t257003 = element(get(t_108014, NM(2052), SITE(166076)), g_108046); !t257003.none() ? t257003 : Value(1.0); }) : element(t_108014, k_108045)); set(inp_108044, NM(114), t257004, SITE(166077)); t257004; });
(void)({ const Value t257005 = Value(function(w18288, "", 0, {Value(g_108046), inp_108044, t_108014, k_108045, self}, 2)); set(inp_108044, NM(3885), t257005, SITE(166078)); t257005; });
return undefined;
}
// ground5 157048
Value w18367(const Call& c) { Globals& G = *now_; (void)c;     Value t257820 = c[0]; if (t257820.undef()) t257820 = Value(object()); const Value t257821 = t257820; needObject(t257821); Value t257822 = get(t257821, NM(754), SITE(166883)); if (t257822.undef()) t257822 = Value(0.0); Value wet7_108307 = t257822; Value t257823 = get(t257821, NM(561), SITE(166884)); if (t257823.undef()) t257823 = Value(0.0); Value snow2_108308 = t257823; Value t257824 = get(t257821, NM(3172), SITE(166885)); if (t257824.undef()) t257824 = Value(0.0); Value ice_108309 = t257824; Value t257825 = get(t257821, NM(3046), SITE(166886)); if (t257825.undef()) t257825 = Value(false); Value easy2_108310 = t257825; 
double k_108311 = ({ double t257830 = ({ double t257828 = (1.0 - (0.3 * num(({ const Value t257826[] = {wet7_108307, Value(0.0), Value(0.35)}; call(G.ease13_5226, undefined, t257826, uint32_t(3)); })))); (t257828 * (1.0 - (0.7 * num(({ const Value t257827[] = {snow2_108308}; call(G.clamp24_5225, undefined, t257827, uint32_t(1)); }))))); }); (t257830 * (1.0 - (0.84 * num(({ const Value t257829[] = {ice_108309}; call(G.clamp24_5225, undefined, t257829, uint32_t(1)); }))))); });
return Value((truthy(easy2_108310) ? (0.5 + (0.5 * k_108311)) : Jmax(0.12, k_108311)));
}
// hasPace 157237
Value w18384(const Call& c) { Globals& G = *now_; (void)c;     Value i_108395 = c[0]; 
return Value((!!truthy(element(G.PACE5_5223, i_108395)) && !!truthy(({ const Value t258117[] = {i_108395}; call(G.carOf_5244, undefined, t258117, uint32_t(1)); }))));
}
// roll 157569
Value w18413(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108513 = c[0]; Value k_108514 = c[1]; 
Value X_108515 = get(self, NM(1556), SITE(167433)); double to2_108516 = ({ Value t258461 = add(({ Value t258459 = element(get(X_108515, NM(2048), SITE(167434)), k_108514); add(t258459, Value((num(get(self, NM(4), SITE(167435))) / 2.0))); }), Value(0.1)); Jmax(num(t258461), (({ Value t258460 = element(get(X_108515, NM(595), SITE(167436)), k_108514); (num(t258460) - (num(get(self, NM(4), SITE(167437))) / 2.0)); }) - 0.4)); }); Value v_108517 = get(self, NM(296), SITE(167438));
(void)({ const double t258462 = 0.0; set(self, NM(2026), Value(t258462), SITE(167439)); t258462; });
(void)({ const double t258463 = 0.2; set(self, NM(392), Value(t258463), SITE(167440)); t258463; });
(void)({ Value t258466 = get(self, NM(302), SITE(167443)); ({ const double t258465 = Jmax(0.0, ({ Value t258464 = get(get(self, NM(302), SITE(167441)), NM(0), SITE(167442)); (num(t258464) - (4000.0 * num(dt_108513))); })); set(t258466, NM(0), Value(t258465), SITE(167444)); t258465; }); });
(void)({ const double t258467 = Jmax(0.0, (num(v_108517) - ((2.2 + ((0.004 * num(v_108517)) * num(v_108517))) * num(dt_108513)))); set(self, NM(296), Value(t258467), SITE(167445)); t258467; });
double d_108518 = (to2_108516 - num(get(self, NM(8), SITE(167446))));
(void)({ const Value t258468 = self; const Value t258470 = get(t258468, NM(850), SITE(167447)); const Value t258471 = add(t258470, ({ const Value t258472[] = {Value(({ Value t258474 = ({ const Value t258473[] = {Value((d_108518 * 0.8)), Value(((-0.25) * num(get(self, NM(296), SITE(167448))))), Value((0.25 * num(get(self, NM(296), SITE(167449)))))}; call(G.clamp4_264, undefined, t258473, uint32_t(3)); }); (num(t258474) - num(get(self, NM(850), SITE(167450)))); })), Value(((-4.0) * num(dt_108513))), Value((4.0 * num(dt_108513)))}; call(G.clamp4_264, undefined, t258472, uint32_t(3)); })); set(t258468, NM(850), t258471, SITE(167451)); t258471; });
if (less(get(self, NM(296), SITE(167452)), Value(0.05), 0)) {
(void)({ const double t258475 = 0.0; set(self, NM(850), Value(t258475), SITE(167453)); t258475; });
}
(void)({ const Value t258476 = self; const Value t258478 = get(t258476, NM(8), SITE(167454)); const Value t258479 = add(t258478, Value((num(get(self, NM(850), SITE(167455))) * num(dt_108513)))); set(t258476, NM(8), t258479, SITE(167456)); t258479; });
(void)({ const Value t258480 = self; const Value t258482 = get(t258480, NM(103), SITE(167457)); const Value t258483 = add(t258482, Value(((num(add(v_108517, get(self, NM(296), SITE(167458)))) / 2.0) * num(dt_108513)))); set(t258480, NM(103), t258483, SITE(167459)); t258483; });
(void)({ const Value t258484 = self; const Value t258486 = get(t258484, NM(847), SITE(167460)); const Value t258487 = add(t258486, Value(({ double t258490 = ({ double t258489 = ({ Value t258488 = get(self, NM(850), SITE(167461)); std::atan2(num(t258488), Jmax(4.0, num(get(self, NM(296), SITE(167462))))); }); (t258489 - num(get(self, NM(847), SITE(167463)))); }); (t258490 * Jmin(1.0, (num(dt_108513) * 8.0))); }))); set(t258484, NM(847), t258487, SITE(167464)); t258487; });
if (less(get(self, NM(296), SITE(167465)), Value(0.05), 0)) {
(void)({ const Value t258491 = self; const Value t258493 = get(t258491, NM(3922), SITE(167466)); const Value t258494 = add(t258493, dt_108513); set(t258491, NM(3922), t258494, SITE(167467)); t258494; });
}
return undefined;
}
// fresh 158555
Value w18506(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t259621 = made(SHAPE(2560), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(false), Value(object()), get(self, NM(174), SITE(168789)), get(self, NM(174), SITE(168790))}); set(self, NM(219), t259621, SITE(168791)); t259621; });
(void)({ const double t259622 = G.READY2_5302; set(self, NM(2861), Value(t259622), SITE(168792)); t259622; });
return undefined;
}
// function 159282
Value w18579(const Call& c) { (void)c;     Value r4_109176 = c[0]; 
return (truthy(get(r4_109176, NM(1328), SITE(169818))) ? ({ const Value t260723 = r4_109176; invoke(t260723, NM(4031), SITE(169817), nullptr, uint32_t(0)); }) : null);
}
// function 159664
Value w18717(const Call& c) { Globals& G = *now_; (void)c;     Value e_109385 = c[0]; 
return Value(({ Value t261861 = ({ const Value t261858[] = {e_109385, TX(1289), TX(622), TX(13264)}; call(G.at16_5326, undefined, t261858, uint32_t(4)); }); (num(t261861) * num(({ const Value t261859 = e_109385; ({ const Value t261860[] = {Value((-1.0)), Value(5.0)}; invoke(t261859, NM(651), SITE(170574), t261860, uint32_t(2)); }); }))); }));
}
// function 159789
Value w18826(const Call& c) { (void)c;     Value e_109497 = c[0]; 
return Value(1.0);
}
// function 159868
Value w18857(const Call& c) { (void)c;     Value e_109533 = c[0]; 
return Value((({ double t262738 = ({ double t262735 = ({ bool t262732 = less(get(e_109533, NM(140), SITE(170972)), Value(1500.0), 1); (double(t262732) * num(({ const Value t262730 = e_109533; ({ const Value t262731[] = {TX(14439)}; invoke(t262730, NM(81), SITE(170973), t262731, uint32_t(1)); }); }))); }); (t262735 * num(({ const Value t262733 = e_109533; ({ const Value t262734[] = {Value(4.0), Value(12.0)}; invoke(t262733, NM(651), SITE(170974), t262734, uint32_t(2)); }); }))); }); (t262738 * num(({ const Value t262736 = e_109533; ({ const Value t262737[] = {Value(118.0), Value(272.0)}; invoke(t262736, NM(678), SITE(170975), t262737, uint32_t(2)); }); }))); }) * 1.5));
}
// function 159977
Value w18969(const Call& c) { (void)c;     Value e_109645 = c[0]; 
return ({ const Value t263521 = e_109645; ({ const Value t263522[] = {TX(646)}; invoke(t263521, NM(81), SITE(171413), t263522, uint32_t(1)); }); });
}
// function 160088
Value w18993(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value what_109694 = c.fn->held_()[0]; const Value r4_109695 = c.fn->held_()[1];  Value i_109696 = c[0]; 
return Value((equal(get(i_109696, NM(478), SITE(171593)), what_109694) && less(Value(({ double t263774 = ({ Value t263773 = get(i_109696, NM(103), SITE(171594)); (num(t263773) - num(get(self, NM(1911), SITE(171595)))); }); Jhypot(t263774, num(get(i_109696, NM(493), SITE(171596)))); })), r4_109695, 0)));
}
// drop 161189
Value w19123(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_110201 = c[0]; Value t265654 = c[1]; if (t265654.undef()) t265654 = Value(0.3); Value s2_110202 = t265654; 
Value i_110203 = ({ const Value t265655 = get(self, NM(1474), SITE(173399)); ({ const Value t265656[] = {v_110201}; invoke(t265655, NM(229), SITE(173400), t265656, uint32_t(1)); }); });
if (less(i_110203, Value(0.0), 3)) {
(void)({ const Value t265657 = get(self, NM(1474), SITE(173401)); ({ const Value t265658[] = {i_110203, Value(1.0)}; invoke(t265657, NM(526), SITE(173402), t265658, uint32_t(2)); }); });
}
(void)({ const bool t265659 = true; set(v_110201, NM(2360), Value(t265659), SITE(173403)); t265659; });
if (truthy(get(v_110201, NM(870), SITE(173404)))) {
{ try {
Value a2_110204 = get(get(self, NM(2205), SITE(173405)), NM(4026), SITE(173406));
(void)({ const Value t265661 = get(get(v_110201, NM(870), SITE(173407)), NM(870), SITE(173408)); ({ const Value t265662[] = {a2_110204}; invoke(t265661, NM(4027), SITE(173409), t265662, uint32_t(1)); }); });
(void)({ const Value t265663 = get(get(v_110201, NM(870), SITE(173410)), NM(870), SITE(173411)); ({ const Value t265664[] = {Value(0.0), a2_110204, Value((num(s2_110202) / 4.0))}; invoke(t265663, NM(4028), SITE(173412), t265664, uint32_t(3)); }); });
(void)({ const Value t265665 = get(v_110201, NM(1061), SITE(173413)); ({ const Value t265666[] = {add(a2_110204, Value((num(s2_110202) * 1.3)))}; invoke(t265665, NM(1150), SITE(173414), t265666, uint32_t(1)); }); });
}
 catch (Thrown& t265660) { (void)t265660; 
} }
}
return undefined;
}
// eddies 161357
Value w19141(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_110249 = c[0]; Value seed2_110250 = c[1]; Value t265865 = c[2]; if (t265865.undef()) t265865 = Value(0.0); Value h4_110251 = t265865; 
Value t_110252 = get(self, NM(174), SITE(173655)); double n3_110253 = ({ double t265870 = ({ double t265868 = (std::sin(({ double t265866 = (num(t_110252) * 1.27); (t265866 + (num(seed2_110250) * 5.0)); })) * 0.4); (t265868 + (std::sin(({ double t265867 = (num(t_110252) * 3.1); (t265867 + (num(seed2_110250) * 11.0)); })) * 0.3)); }); (t265870 + (std::sin(({ double t265869 = (num(t_110252) * 0.43); (t265869 + (num(seed2_110250) * 2.0)); })) * 0.3)); });
return Value(Jpow(2.0, (({ double t265875 = Jmin(1.0, (num(d_110249) / 800.0)); (t265875 * (0.6 + (0.06 * Jmin(10.0, num(({ const Value t265874 = ({ Value t265872; t265872 = ({ const Value t265873 = get(get(self, NM(4106), SITE(173656)), NM(549), SITE(173657)); if (t265873.none()) goto L265871; get(t265873, NM(578), SITE(173658)); }); L265871: t265872; }); !t265874.none() ? t265874 : Value(3.0); })))))); }) * ((0.9 * n3_110253) - 0.35))));
}
// air 161859
Value w19188(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t266634; t266634 = ({ const Value t266635 = get(self, NM(100), SITE(174352)); if (t266635.none()) goto L266633; lengthOf(t266635, SITE(174353)); }); L266633: t266634; }))) {
return null;
}
double t_110496 = ({ Value t266638 = ({ Value t266637 = ({ const Value t266636 = self; invoke(t266636, NM(2212), SITE(174354), nullptr, uint32_t(0)); }); add(t266637, get(self, NM(492), SITE(174355))); }); Jmod(num(t266638), num(get(self, NM(292), SITE(174356)))); }); Value q2_110497 = ({ const Value t266639 = get(self, NM(100), SITE(174357)); ({ const Value t266640[] = {Value(function(w19189, "", 1, {Value(t_110496)}, 2))}; invoke(t266639, NM(1868), SITE(174358), t266640, uint32_t(1)); }); });
return made(SHAPE(2645), {q2_110497, Value(({ double t266641 = (t_110496 - num(get(q2_110497, NM(81), SITE(174359)))); (t266641 - G.GAP4_5375); }))});
}
// clock 163482
Value w19377(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111273 = c[0]; 
const Value t268977 = listOf(get(self, NM(2291), SITE(176262))); Value a2_111274 = element(t268977, 0.0); Value b_111275 = element(t268977, 1.0); Value r4_111276 = element(t268977, 2.0);
if (less(r4_111276, Value(5.0), 0)) {
return undefined;
}
Value d_111277 = construct(global(NM(768), SITE(176263)), nullptr, uint32_t(0)); Value m3_111278 = ({ Value t268980 = ({ const Value t268978 = d_111277; invoke(t268978, NM(1382), SITE(176264), nullptr, uint32_t(0)); }); add(t268980, Value((num(({ const Value t268979 = d_111277; invoke(t268979, NM(4163), SITE(176265), nullptr, uint32_t(0)); })) / 60.0))); }); double h4_111279 = ({ double t268982 = Jmod(num(({ const Value t268981 = d_111277; invoke(t268981, NM(1381), SITE(176266), nullptr, uint32_t(0)); })), 12.0); (t268982 + (num(m3_111278) / 60.0)); });
(void)({ const Value t268983 = x_111273; invoke(t268983, NM(119), SITE(176267), nullptr, uint32_t(0)); });
(void)({ const Value t268984 = x_111273; ({ const Value t268985[] = {a2_111274, b_111275, r4_111276, Value(0.0), Value(G.TAU66_5402)}; invoke(t268984, NM(275), SITE(176268), t268985, uint32_t(5)); }); });
(void)({ const Value t268986 = TX(6229); set(x_111273, NM(27), t268986, SITE(176269)); t268986; });
(void)({ const Value t268987 = x_111273; invoke(t268987, NM(204), SITE(176270), nullptr, uint32_t(0)); });
(void)({ const Value t268988 = G.INK8_5404; set(x_111273, NM(289), t268988, SITE(176271)); t268988; });
(void)({ const double t268989 = 1.5; set(x_111273, NM(290), Value(t268989), SITE(176272)); t268989; });
(void)({ const Value t268990 = x_111273; invoke(t268990, NM(291), SITE(176273), nullptr, uint32_t(0)); });
(void)({ const double t268991 = 0.8; set(x_111273, NM(290), Value(t268991), SITE(176274)); t268991; });
(void)({ const Value t268992 = x_111273; invoke(t268992, NM(119), SITE(176275), nullptr, uint32_t(0)); });
{ double n3_111285 = 0.0;
for (; (n3_111285 < 12.0); (n3_111285 = (n3_111285 + 1.0))) {
{
double u_111286 = (({ double t268994 = n3_111285; (t268994 * G.TAU66_5402); }) / 12.0);
(void)({ const Value t268995 = x_111273; ({ const Value t268996[] = {add(a2_111274, Value(((std::cos(u_111286) * num(r4_111276)) * 0.78))), add(b_111275, Value(((std::sin(u_111286) * num(r4_111276)) * 0.78)))}; invoke(t268995, NM(326), SITE(176276), t268996, uint32_t(2)); }); });
(void)({ const Value t268997 = x_111273; ({ const Value t268998[] = {add(a2_111274, Value(((std::cos(u_111286) * num(r4_111276)) * 0.9))), add(b_111275, Value(((std::sin(u_111286) * num(r4_111276)) * 0.9)))}; invoke(t268997, NM(276), SITE(176277), t268998, uint32_t(2)); }); });
}
} }
(void)({ const Value t268999 = x_111273; invoke(t268999, NM(291), SITE(176278), nullptr, uint32_t(0)); });
(void)f19378((h4_111279 / 12.0), 0.48, 1.5, undefined, x_111273, a2_111274, b_111275, r4_111276);
(void)f19378((num(m3_111278) / 60.0), 0.72, 1.1, undefined, x_111273, a2_111274, b_111275, r4_111276);
(void)({ double t269001 = (num(({ const Value t269000 = d_111277; invoke(t269000, NM(4163), SITE(176279), nullptr, uint32_t(0)); })) / 60.0); f19378(t269001, 0.76, 0.6, G.RED21_5409, x_111273, a2_111274, b_111275, r4_111276); });
return undefined;
}
// function 164199
Value w19469(const Call& c) { (void)c;     Value v_111771 = c[0]; 
return Value((num(v_111771) * 255.0));
}
// wake4 166014
Value w19621(const Call& c) { Globals& G = *now_; (void)c;     Value gap3_112529 = c[0]; Value dy_112530 = c[1]; Value t272234 = c[2]; if (t272234.undef()) t272234 = Value(false); Value big4_112531 = t272234; 
return Value(((less(gap3_112529, Value(0.0), 0) || less(gap3_112529, Value(45.0), 1)) ? 0.0 : ({ double t272238 = ({ double t272236 = (truthy(big4_112531) ? 0.42 : 0.32); (t272236 * std::exp(({ double t272235 = (-num(gap3_112529)); (t272235 / (truthy(big4_112531) ? 16.0 : 9.0)); }))); }); (t272238 * num(({ const Value t272237[] = {Value(((1.7 - std::fabs(num(dy_112530))) / 0.9))}; call(G.clamp30_5503, undefined, t272237, uint32_t(1)); }))); })));
}
// function 166265
Value w19648(const Call& c) { (void)c;   const Value tour2_112610 = c.fn->held_()[0];  Value s__112649 = c[0]; 
return get(({ const Value t272811 = get(get(tour2_112610, NM(2529), SITE(179857)), NM(1830), SITE(179858)); ({ const Value t272812[] = {s__112649}; invoke(t272811, NM(81), SITE(179859), t272812, uint32_t(1)); }); }), NM(747), SITE(179860));
}
// constructor 166455
Value w19658(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t272951 = ({ const double t272950 = 0.0; set(self, NM(129), Value(t272950), SITE(179943)); t272950; }); set(self, NM(493), Value(t272951), SITE(179944)); t272951; });
return self;
}
// function 168484
Value w19861(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t276028 = self; ({ const Value t276029[] = {Value(1.0)}; invoke(t276028, NM(639), SITE(183426), t276029, uint32_t(1)); }); });
}
// function 168558
Value w19876(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u_113621 = c[0]; Value i_113622 = c[1]; 
return ({ const Value t276094 = get(u_113621, NM(18), SITE(183515)); ({ const Value t276095[] = {TX(2612), Value(equal(i_113622, get(self, NM(2125), SITE(183516))))}; invoke(t276094, NM(19), SITE(183517), t276095, uint32_t(2)); }); });
}
// learn 169092
Value w19927(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value done2_113860 = c[0]; Value held6_113861 = c[1]; 
(void)({ const Value t276716 = done2_113860; set(self, NM(1069), t276716, SITE(184059)); t276716; });
(void)({ const Value t276718 = ({ const Value t276717 = null; set(self, NM(2254), t276717, SITE(184060)); t276717; }); set(self, NM(481), t276718, SITE(184061)); t276718; });
(void)({ const Value t276719 = held6_113861; set(self, NM(1154), t276719, SITE(184062)); t276719; });
return undefined;
}
// round 169770
Value w19979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_114081 = c[0]; Value H7_114082 = c[1]; Value x_114083 = c[2]; Value k_114084 = c[3]; 
Value X_114085 = get(self, NM(1556), SITE(184784)); Value home2_114086 = ({ const Value t277528 = X_114085; ({ const Value t277529[] = {get(o_114081, NM(776), SITE(184785)), x_114083}; invoke(t277528, NM(8), SITE(184786), t277529, uint32_t(2)); }); });
Value b_114087 = null; double gap3_114088 = ({ double t277531 = (25.0 + (2.5 * num(get(o_114081, NM(296), SITE(184787))))); (t277531 + (({ Value t277530 = get(o_114081, NM(296), SITE(184788)); (num(t277530) * num(get(o_114081, NM(296), SITE(184789)))); }) / 4.0)); });
{ double j_114093 = 0.0;
for (; ({ double t277533 = j_114093; less(Value(t277533), get(H7_114082, NM(126), SITE(184790)), 0); }); (j_114093 = (j_114093 + 1.0))) {
{
Value q2_114094 = ({ Value t277534 = get(H7_114082, NM(292), SITE(184791)); element(t277534, j_114093); });
if (((!truthy(get(q2_114094, NM(3911), SITE(184792))) || less(get(q2_114094, NM(296), SITE(184793)), Value(4.0), 1)) || (!truthy(get(q2_114094, NM(143), SITE(184794))) && !less(get(q2_114094, NM(2024), SITE(184795)), Value(1.0), 1)))) {
continue;
}
double g_114095 = ({ double t277537 = ({ Value t277535 = get(q2_114094, NM(103), SITE(184796)); (num(t277535) - num(get(o_114081, NM(103), SITE(184797)))); }); (t277537 - (num(({ Value t277536 = get(q2_114094, NM(85), SITE(184798)); add(t277536, get(o_114081, NM(85), SITE(184799))); })) / 2.0)); });
if ((((g_114095 > gap3_114088) || (g_114095 < (({ double t277538 = (-num(get(q2_114094, NM(85), SITE(184800)))); (t277538 - num(get(o_114081, NM(85), SITE(184801)))); }) - 3.0))) || ({ double t277540 = std::fabs((num(get(q2_114094, NM(8), SITE(184802))) - num(home2_114086))); (t277540 > ((num(({ Value t277539 = get(q2_114094, NM(4), SITE(184803)); add(t277539, get(o_114081, NM(4), SITE(184804))); })) / 2.0) + 0.35)); }))) {
continue;
}
(void)(b_114087 = q2_114094);
(void)(gap3_114088 = g_114095);
}
} }
if (truthy(({ const bool t277541 = !truthy(b_114087); t277541 ? Value(t277541) : get(o_114081, NM(3789), SITE(184805)); }))) {
{
(void)({ const Value t277543 = ({ const Value t277542 = null; set(o_114081, NM(474), t277542, SITE(184806)); t277542; }); set(o_114081, NM(1290), t277543, SITE(184807)); t277543; });
return undefined;
}
}
(void)({ const Value t277544 = b_114087; set(o_114081, NM(1290), t277544, SITE(184808)); t277544; });
double h4_114089 = (num(({ Value t277545 = get(b_114087, NM(4), SITE(184809)); add(t277545, get(o_114081, NM(4), SITE(184810))); })) / 2.0);
if (((!equal(get(o_114081, NM(474), SITE(184811)), null) && (std::fabs(({ Value t277546 = get(o_114081, NM(474), SITE(184812)); (num(t277546) - num(get(b_114087, NM(8), SITE(184813)))); })) > (h4_114089 + 0.3))) && ({ double t277548 = gap3_114088; (t277548 < (7.0 + (({ Value t277547 = get(o_114081, NM(296), SITE(184814)); (num(t277547) * num(get(o_114081, NM(296), SITE(184815)))); }) / 6.0))); }))) {
return undefined;
}
(void)({ const Value t277549 = null; set(o_114081, NM(474), t277549, SITE(184816)); t277549; });
Value lo_114090 = add(({ Value t277550 = element(get(X_114085, NM(595), SITE(184817)), k_114084); add(t277550, Value((num(get(o_114081, NM(4), SITE(184818))) / 2.0))); }), Value(0.1)); double hi_114091 = (({ double t277555 = ({ Value t277554 = element(get(X_114085, NM(12), SITE(184819)), k_114084); Jmin(num(t277554), num(({ Value t277553 = get(X_114085, NM(12), SITE(184820)); element(t277553, ({ const Value t277551 = X_114085; ({ const Value t277552[] = {add(add(x_114083, Value(gap3_114088)), Value(12.0))}; invoke(t277551, NM(152), SITE(184821), t277552, uint32_t(1)); }); })); }))); }); (t277555 - (num(get(o_114081, NM(4), SITE(184822))) / 2.0)); }) - 0.1); double one11_114092 = (({ double t277556 = (hi_114091 - num(get(b_114087, NM(8), SITE(184823)))); (t277556 > (num(get(b_114087, NM(8), SITE(184824))) - num(lo_114090))); }) ? 1.0 : (-1.0));
for (Walk t277557(listed({Value(one11_114092), Value((-one11_114092))})); t277557.next();) { Value d_114096 = t277557.now();
{
Value z_114097 = ({ const Value t277558[] = {({ Value t277559 = get(b_114087, NM(8), SITE(184825)); add(t277559, Value((num(d_114096) * (h4_114089 + 0.85)))); }), lo_114090, Value(hi_114091)}; call(G.clamp4_264, undefined, t277558, uint32_t(3)); });
if ((std::fabs((num(z_114097) - num(get(b_114087, NM(8), SITE(184826))))) < (h4_114089 + 0.35))) {
continue;
}
bool free4_114098 = ({ double t277560 = gap3_114088; (t277560 < (16.0 + (1.6 * num(get(o_114081, NM(296), SITE(184827)))))); });
{ double j_114099 = 0.0;
for (; (({ double t277562 = j_114099; less(Value(t277562), get(H7_114082, NM(126), SITE(184828)), 0); }) && free4_114098); (j_114099 = (j_114099 + 1.0))) {
{
Value q2_114100 = ({ Value t277563 = get(H7_114082, NM(292), SITE(184829)); element(t277563, j_114099); });
if (((equal(q2_114100, o_114081) || equal(q2_114100, b_114087)) || (((!truthy(get(q2_114100, NM(3911), SITE(184830))) && ({ Value t277564 = get(q2_114100, NM(103), SITE(184831)); less(t277564, get(o_114081, NM(103), SITE(184832)), 0); })) && ({ Value t277565 = get(q2_114100, NM(776), SITE(184833)); equal(t277565, get(o_114081, NM(776), SITE(184834))); })) && equal(get(q2_114100, NM(474), SITE(184835)), null)))) {
continue;
}
double w_114101 = ((num(({ Value t277566 = get(q2_114100, NM(4), SITE(184836)); add(t277566, get(o_114081, NM(4), SITE(184837))); })) / 2.0) + 0.3);
if (((std::fabs((num(get(q2_114100, NM(8), SITE(184838))) - num(z_114097))) > w_114101) && (std::fabs((num((truthy(get(q2_114100, NM(3911), SITE(184841))) ? get(q2_114100, NM(792), SITE(184839)) : get(q2_114100, NM(428), SITE(184840)))) - num(z_114097))) > w_114101))) {
continue;
}
double e_114102 = ({ Value t277567 = get(q2_114100, NM(103), SITE(184842)); (num(t277567) - num(get(o_114081, NM(103), SITE(184843)))); }); double L5_114103 = (num(({ Value t277568 = get(q2_114100, NM(85), SITE(184844)); add(t277568, get(o_114081, NM(85), SITE(184845))); })) / 2.0);
if (((e_114102 > 0.0) ? ((less(Value((e_114102 - L5_114103)), add(({ double t277569 = gap3_114088; add(Value(t277569), get(b_114087, NM(85), SITE(184846))); }), Value(8.0)), 0) && less(get(q2_114100, NM(296), SITE(184847)), Value(6.0), 0)) || (e_114102 < L5_114103)) : (((-e_114102) - L5_114103) < Jmax(5.0, (({ Value t277570 = add(get(q2_114100, NM(296), SITE(184848)), Value(2.0)); (num(t277570) - Jmin(num(get(o_114081, NM(296), SITE(184849))), 4.0)); }) * 4.0))))) {
(void)(free4_114098 = false);
}
}
} }
if (free4_114098) {
{
(void)({ const Value t277571 = z_114097; set(o_114081, NM(474), t277571, SITE(184850)); t277571; });
(void)({ const double t277572 = (less(d_114096, Value(0.0), 1) ? (-1.0) : 1.0); set(o_114081, NM(653), Value(t277572), SITE(184851)); t277572; });
(void)({ const double t277573 = 0.0; set(o_114081, NM(4215), Value(t277573), SITE(184852)); t277573; });
return undefined;
}
}
}
}
return undefined;
}
// ready 170243
Value w20017(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (equal(get(get(self, NM(219), SITE(185481)), NM(1912), SITE(185482)), TX(2396))) {
{
(void)({ const Value t278078 = TX(644); set(get(self, NM(219), SITE(185483)), NM(1912), t278078, SITE(185484)); t278078; });
(void)({ const double t278079 = 0.0; set(self, NM(2212), Value(t278079), SITE(185485)); t278079; });
(void)({ const Value t278080 = get(get(self, NM(1062), SITE(185486)), NM(103), SITE(185487)); set(self, NM(123), t278080, SITE(185488)); t278080; });
}
}
return undefined;
}
// function 170545
Value w20033(const Call& c) { (void)c;     Value r4_114356 = c[0]; 
return get(r4_114356, NM(1062), SITE(185988));
}
// log 171200
Value w20070(const Call& c) { (void)c;     Value x_114399 = c[0]; Value k_114400 = c[1]; 
return glue({TX(15005), (equal(k_114400, TX(14994)) ? TX(15006) : TX(15007))});
}
// act 171369
Value w20122(const Call& c) { (void)c;     Value x_114444 = c[0]; 
(void)({ const double t278535 = 1.0; set(get(x_114444, NM(116), SITE(186074)), NM(2125), Value(t278535), SITE(186075)); t278535; });
return undefined;
}
// ask 171769
Value w20235(const Call& c) { (void)c;      
return listed({TX(15665), listed({listed({TX(2385), TX(15666), TX(15667)}), listed({TX(5041), TX(15668), TX(15669)})})});
}
// ok 172266
Value w20337(const Call& c) { (void)c;     Value q2_114653 = c[0]; 
return Value((less(get(get(q2_114653, NM(997), SITE(186398)), NM(126), SITE(186399)), Value(5.0), 3) && !equal(get(q2_114653, NM(1913), SITE(186400)), TX(2651))));
}
// function 173024
Value w20473(const Call& c) { (void)c;   const Value s2_114910 = c.fn->held_()[0]; const Value car3_114911 = c.fn->held_()[1]; const Value x_114912 = c.fn->held_()[2];  Value h4_114916 = c[0]; 
return f5852(s2_114910, car3_114911, get(x_114912, NM(116), SITE(186676)), h4_114916);
}
// q4 173265
Value w20485(const Call& c) { (void)c;     Value q2_114935 = c[0]; 
return Value(equal(get(q2_114935, NM(152), SITE(186708)), TX(2743)));
}
// function 173269
Value w20492(const Call& c) { (void)c;     Value q2_114942 = c[0]; 
return Value(less(get(q2_114942, NM(8), SITE(186718)), Value(2000.0), 0));
}
// function 173600
Value w20610(const Call& c) { (void)c;   const Value id_115059 = c.fn->held_()[0];  Value x_115061 = c[0]; 
return Value(({ Value t279422 = get(x_115061, NM(80), SITE(186900)); equal(t279422, Value(num(id_115059))); }));
}
// swap 173871
Value w20648(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115179 = c[0]; Value id_115180 = c[1]; Value k_115181 = c[2]; 
(void)({ const Value t279897[] = {s2_115179}; call(G.free2_5897, undefined, t279897, uint32_t(1)); });
Value c2_115182 = ({ const Value t279898[] = {s2_115179, id_115180}; call(G.own8_5824, undefined, t279898, uint32_t(2)); }); Value n3_115183 = ({ Value t279900; t279900 = ({ Value t279902 = ({ const Value t279901 = c2_115182; if (t279901.none()) goto L279899; get(t279901, NM(1080), SITE(187257)); }); element(t279902, num(k_115181)); }); L279899: t279900; });
(void)({ const Value t279903[] = {n3_115183, TX(3198)}; call(G.need2_5896, undefined, t279903, uint32_t(2)); });
(void)({ Value t279905 = get(c2_115182, NM(1080), SITE(187259)); double t279906 = num(k_115181); ({ const Value t279904 = get(c2_115182, NM(1844), SITE(187258)); put(t279905, Value(t279906), t279904); t279904; }); });
(void)({ const Value t279907 = n3_115183; set(c2_115182, NM(1844), t279907, SITE(187260)); t279907; });
return undefined;
}
// week 175548
Value w20788(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115506 = c[0]; 
Value g_115507 = Value(array()); Value ev_115508 = f5866(s2_115506); Value show4_115509 = ({ const Value t280919 = ({ const Value t280917 = ev_115508; ({ const Value t280918[] = {Value(function(w20789, "", 1, {s2_115506}, 2))}; invoke(t280917, NM(16), SITE(188105), t280918, uint32_t(1)); }); }); ({ const Value t280920[] = {Value(function(w20790, "", 1, {}, 2))}; invoke(t280919, NM(70), SITE(188106), t280920, uint32_t(1)); }); }); Value refs_115510 = ({ const Value t280921[] = {s2_115506}; call(G.refsOf_5961, undefined, t280921, uint32_t(1)); }); Value fits3_115511 = Value(function(w20791, "fits3", 1, {refs_115510, s2_115506}, 2));
if (truthy(get(s2_115506, NM(244), SITE(188107)))) {
(void)({ const Value t280922 = g_115507; ({ const Value t280923[] = {made(SHAPE(848), {get(get(s2_115506, NM(244), SITE(188108)), NM(107), SITE(188109)), get(get(s2_115506, NM(244), SITE(188110)), NM(39), SITE(188111)), listed({({ const Value t280924[] = {element(get(get(s2_115506, NM(244), SITE(188112)), NM(60), SITE(188113)), 0.0), listed({TX(1320), Value(1.0)}), ({ Obj* t280925 = object(3); copyInto(t280925, (less(({ const Value t280928[] = {s2_115506}; call(G.sitPay_5887, undefined, t280928, uint32_t(1)); }), Value(0.0), 0) ? made(SHAPE(2840), {Value((-num(({ const Value t280926[] = {s2_115506}; call(G.sitPay_5887, undefined, t280926, uint32_t(1)); }))))}) : made(SHAPE(2833), {({ const Value t280927[] = {s2_115506}; call(G.sitPay_5887, undefined, t280927, uint32_t(1)); })}))); t280925->put(NM(742), element(get(get(s2_115506, NM(244), SITE(188114)), NM(60), SITE(188115)), 1.0)); t280925->put(NM(442), ((equal(get(get(s2_115506, NM(244), SITE(188144)), NM(152), SITE(188145)), TX(3044)) && ({ Value t280940 = get(s2_115506, NM(2106), SITE(188146)); less(t280940, Value((-num(({ const Value t280939[] = {s2_115506}; call(G.sitPay_5887, undefined, t280939, uint32_t(1)); })))), 0); })) ? TX(3526) : (truthy(({ const bool t280938 = equal(get(get(s2_115506, NM(244), SITE(188141)), NM(152), SITE(188142)), TX(16119)); !t280938 ? Value(t280938) : get(s2_115506, NM(2270), SITE(188143)); })) ? TX(3617) : (truthy(({ const Value t280937 = ({ const Value t280935 = listed({TX(4932), TX(1399), TX(13598), TX(16144), TX(765), TX(768)}); ({ const Value t280936[] = {get(get(s2_115506, NM(244), SITE(188137)), NM(152), SITE(188138))}; invoke(t280935, NM(443), SITE(188139), t280936, uint32_t(1)); }); }); !truthy(t280937) ? t280937 : Value(!truthy(get(s2_115506, NM(2173), SITE(188140)))); })) ? TX(3199) : ((((((equal(get(get(s2_115506, NM(244), SITE(188122)), NM(152), SITE(188123)), TX(3370)) && less(get(s2_115506, NM(2106), SITE(188124)), Value(5.0), 0)) || (equal(get(get(s2_115506, NM(244), SITE(188125)), NM(152), SITE(188126)), TX(178)) && less(get(s2_115506, NM(2106), SITE(188127)), Value(120.0), 0))) || (equal(get(get(s2_115506, NM(244), SITE(188128)), NM(152), SITE(188129)), TX(966)) && less(get(s2_115506, NM(2106), SITE(188130)), Value(60.0), 0))) || (equal(get(get(s2_115506, NM(244), SITE(188131)), NM(152), SITE(188132)), TX(1101)) && less(get(s2_115506, NM(2106), SITE(188133)), Value(90.0), 0))) || (equal(get(get(s2_115506, NM(244), SITE(188134)), NM(152), SITE(188135)), TX(3070)) && less(get(s2_115506, NM(2106), SITE(188136)), Value(400.0), 0))) ? TX(3526) : (truthy(({ const Value t280934 = ({ const Value t280930 = ({ Value t280929 = G.SITS4_5889; element(t280929, get(get(s2_115506, NM(244), SITE(188116)), NM(152), SITE(188117))); }); ({ const Value t280931[] = {s2_115506}; invoke(t280930, NM(1328), SITE(188118), t280931, uint32_t(1)); }); }); truthy(t280934) ? t280934 : ({ const Value t280932 = listed({TX(1071), TX(16119), TX(16120)}); ({ const Value t280933[] = {get(get(s2_115506, NM(244), SITE(188119)), NM(152), SITE(188120))}; invoke(t280932, NM(443), SITE(188121), t280933, uint32_t(1)); }); }); })) ? TX(2) : TX(16121))))))); Value{t280925}; })}; call(G.ch_5966, undefined, t280924, uint32_t(3)); }), ({ const Value t280941[] = {element(get(get(s2_115506, NM(244), SITE(188147)), NM(129), SITE(188148)), 0.0), listed({TX(1320), Value(0.0)}), made(SHAPE(850), {element(get(get(s2_115506, NM(244), SITE(188149)), NM(129), SITE(188150)), 1.0)})}; call(G.ch_5966, undefined, t280941, uint32_t(3)); })})})}; invoke(t280922, NM(2), SITE(188151), t280923, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_115506, NM(2144), SITE(188152)), SITE(188153)))) {
(void)({ const Value t280942 = g_115507; ({ const Value t280943[] = {made(SHAPE(848), {glue({TX(16285), ({ const Value t280944[] = {({ Value t280946; t280946 = ({ const Value t280947 = element(get(s2_115506, NM(1508), SITE(188154)), 0.0); if (t280947.none()) goto L280945; get(t280947, NM(495), SITE(188155)); }); L280945: t280946; })}; call(G.ride5_5735, undefined, t280944, uint32_t(1)); })}), TX(16286), ({ Arr* t280948 = array(2); spread(t280948, ({ const Value t280949 = get(s2_115506, NM(2144), SITE(188156)); ({ const Value t280950[] = {Value(function(w20793, "", 2, {s2_115506}, 2))}; invoke(t280949, NM(16), SITE(188157), t280950, uint32_t(1)); }); })); t280948->push(({ const Value t280951[] = {TX(16287), listed({TX(16288)})}; call(G.ch_5966, undefined, t280951, uint32_t(2)); })); Value{t280948}; })})}; invoke(t280942, NM(2), SITE(188158), t280943, uint32_t(1)); }); });
}
for (Walk t280952(listed({TX(3236), TX(3235)})); t280952.next();) { Value day17_115519 = t280952.now();
{
Value l_115520 = ({ const Value t280953 = show4_115509; ({ const Value t280954[] = {Value(function(w20794, "", 1, {day17_115519}, 2))}; invoke(t280953, NM(70), SITE(188159), t280954, uint32_t(1)); }); }); Value ok2_115521 = ({ const Value t280955 = l_115520; ({ const Value t280956[] = {fits3_115511}; invoke(t280955, NM(70), SITE(188160), t280956, uint32_t(1)); }); }); double rest5_115522 = ({ Value t280957 = lengthOf(l_115520, SITE(188161)); (num(t280957) - num(lengthOf(ok2_115521, SITE(188162)))); });
if (truthy(lengthOf(l_115520, SITE(188163)))) {
(void)({ const Value t280958 = g_115507; ({ const Value t280959[] = {made(SHAPE(848), {day17_115519, (truthy(lengthOf(ok2_115521, SITE(188165))) ? (truthy(({ const double t280960 = rest5_115522; !truthy(t280960) ? Value(t280960) : Value(equal(day17_115519, TX(3235))); })) ? glue({Value(rest5_115522), TX(16289)}) : TX(2)) : (truthy(lengthOf(refs_115510, SITE(188164))) ? TX(16290) : TX(16291))), ({ const Value t280961 = ok2_115521; ({ const Value t280962[] = {Value(function(w20795, "", 1, {s2_115506, refs_115510}, 2))}; invoke(t280961, NM(16), SITE(188166), t280962, uint32_t(1)); }); })})}; invoke(t280958, NM(2), SITE(188167), t280959, uint32_t(1)); }); });
} else {
(void)({ const Value t280963 = g_115507; ({ const Value t280964[] = {made(SHAPE(848), {day17_115519, TX(16292), Value(array())})}; invoke(t280963, NM(2), SITE(188168), t280964, uint32_t(1)); }); });
}
}
}
(void)({ const Value t280965 = g_115507; ({ const Value t280966[] = {made(SHAPE(848), {TX(3124), glue({get(s2_115506, NM(2173), SITE(188169)), TX(16186)}), ({ Arr* t280967 = array(5); t280967->push(({ const Value t280968[] = {TX(16293), listed({TX(5200)}), made(SHAPE(2841), {({ const Value t280969[] = {s2_115506}; call(G.shiftPay_5822, undefined, t280969, uint32_t(1)); }), add((truthy(get(s2_115506, NM(2270), SITE(188170))) ? TX(2) : TX(16294)), TX(16295)), Value(1.0), (less(get(s2_115506, NM(2268), SITE(188171)), Value(3.0), 3) ? TX(16296) : TX(2))})}; call(G.ch_5966, undefined, t280968, uint32_t(3)); })); spread(t280967, ({ const Value t280972 = ({ const Value t280970 = get(s2_115506, NM(1508), SITE(188172)); ({ const Value t280971[] = {Value(function(w20799, "", 1, {}, 2))}; invoke(t280970, NM(70), SITE(188173), t280971, uint32_t(1)); }); }); ({ const Value t280973[] = {Value(function(w20800, "", 1, {}, 2))}; invoke(t280972, NM(16), SITE(188174), t280973, uint32_t(1)); }); })); spread(t280967, ({ const Value t280976 = ({ const Value t280974 = get(s2_115506, NM(1508), SITE(188175)); ({ const Value t280975[] = {Value(function(w20801, "", 1, {s2_115506}, 2))}; invoke(t280974, NM(70), SITE(188176), t280975, uint32_t(1)); }); }); ({ const Value t280977[] = {Value(function(w20802, "", 1, {}, 2))}; invoke(t280976, NM(16), SITE(188177), t280977, uint32_t(1)); }); })); spread(t280967, ({ const Value t280980 = ({ const Value t280978 = get(s2_115506, NM(1508), SITE(188178)); ({ const Value t280979[] = {Value(function(w20803, "", 1, {s2_115506}, 2))}; invoke(t280978, NM(70), SITE(188179), t280979, uint32_t(1)); }); }); ({ const Value t280981[] = {Value(function(w20804, "", 1, {}, 2))}; invoke(t280980, NM(16), SITE(188180), t280981, uint32_t(1)); }); })); spread(t280967, (truthy(({ const Value t280996 = lengthOf(get(s2_115506, NM(695), SITE(188199)), SITE(188200)); truthy(t280996) ? t280996 : ({ const Value t280994 = get(s2_115506, NM(1508), SITE(188201)); ({ const Value t280995[] = {Value(function(w20805, "", 1, {}, 2))}; invoke(t280994, NM(73), SITE(188202), t280995, uint32_t(1)); }); }); })) ? listed({({ const Value t280982[] = {(truthy(lengthOf(get(s2_115506, NM(695), SITE(188182)), SITE(188183))) ? ({ const Value t280983[] = {element(get(s2_115506, NM(695), SITE(188181)), 0.0)}; call(G.jobName_5870, undefined, t280983, uint32_t(1)); }) : TX(16297)), listed({TX(3062)}), ({ Obj* t280984 = object(4); copyInto(t280984, (truthy(lengthOf(get(s2_115506, NM(695), SITE(188186)), SITE(188187))) ? made(SHAPE(2833), {get(element(get(s2_115506, NM(695), SITE(188184)), 0.0), NM(1075), SITE(188185))}) : Value(object()))); t280984->put(NM(742), (less(lengthOf(get(s2_115506, NM(695), SITE(188196)), SITE(188197)), Value(1.0), 1) ? glue({TX(16298), ({ const Value t280985[] = {({ const Value t280986[] = {element(get(s2_115506, NM(695), SITE(188188)), 1.0)}; call(G.jobName_5870, undefined, t280986, uint32_t(1)); })}; call(G.low6_5784, undefined, t280985, uint32_t(1)); }), TX(2834), ({ const Value t280987[] = {get(element(get(s2_115506, NM(695), SITE(188189)), 1.0), NM(1075), SITE(188190))}; call(G.money_5709, undefined, t280987, uint32_t(1)); }), TX(2883)}) : (truthy(lengthOf(get(s2_115506, NM(695), SITE(188194)), SITE(188195))) ? TX(16299) : glue({TX(16300), ({ const Value t280988[] = {({ Value t280990; t280990 = ({ const Value t280993 = ({ const Value t280991 = get(s2_115506, NM(1508), SITE(188191)); ({ const Value t280992[] = {Value(function(w20806, "", 1, {}, 2))}; invoke(t280991, NM(208), SITE(188192), t280992, uint32_t(1)); }); }); if (t280993.none()) goto L280989; get(t280993, NM(495), SITE(188193)); }); L280989: t280990; })}; call(G.ride5_5735, undefined, t280988, uint32_t(1)); }), TX(2883)})))); t280984->put(NM(2173), Value(1.0)); t280984->put(NM(442), (truthy(get(s2_115506, NM(2173), SITE(188198))) ? TX(2) : TX(3199))); Value{t280984}; })}; call(G.go_5967, undefined, t280982, uint32_t(3)); })}) : Value(array()))); Value{t280967}; })})}; invoke(t280965, NM(2), SITE(188203), t280966, uint32_t(1)); }); });
{
Value q2_115536 = ({ const Value t280997 = G.WAY6_5976; ({ const Value t280998[] = {s2_115506}; invoke(t280997, NM(1820), SITE(188204), t280998, uint32_t(1)); }); });
if (truthy(q2_115536)) {
(void)({ const Value t280999 = g_115507; ({ const Value t281000[] = {made(SHAPE(848), {get(q2_115536, NM(107), SITE(188205)), get(q2_115536, NM(39), SITE(188206)), listed({({ const Value t281001[] = {get(q2_115536, NM(680), SITE(188207)), listed({TX(3297)}), made(SHAPE(850), {glue({get(q2_115536, NM(576), SITE(188208)), TX(16301)})})}; call(G.go_5967, undefined, t281001, uint32_t(3)); })})})}; invoke(t280999, NM(2), SITE(188209), t281000, uint32_t(1)); }); });
}
}
for (Walk t281002(get(s2_115506, NM(2145), SITE(188210))); t281002.next();) { Value p_115537 = t281002.now();
(void)({ const Value t281003 = g_115507; ({ const Value t281004[] = {made(SHAPE(848), {({ const Value t281005[] = {get(p_115537, NM(1625), SITE(188211))}; call(G.cap3_5783, undefined, t281005, uint32_t(1)); }), glue({get(p_115537, NM(39), SITE(188212)), TX(3038), get(p_115537, NM(219), SITE(188213)), TX(2937), get(p_115537, NM(1320), SITE(188214)), TX(16302), get(p_115537, NM(1081), SITE(188215)), TX(3038), ({ const Value t281006[] = {Value(({ Value t281007 = get(p_115537, NM(1075), SITE(188216)); (num(t281007) - num(get(p_115537, NM(145), SITE(188217)))); }))}; call(G.money_5709, undefined, t281006, uint32_t(1)); }), TX(2883)}), Value(array())})}; invoke(t281003, NM(2), SITE(188218), t281004, uint32_t(1)); }); });
}
(void)({ const Value t281008 = g_115507; ({ const Value t281009[] = {made(SHAPE(845), {TX(2), listed({({ const Value t281010[] = {(({ Value t281011 = get(s2_115506, NM(2121), SITE(188219)); less(t281011, Value(G.WEEKS_5703), 3); }) ? TX(3940) : TX(3941)), listed({TX(3166)}), ({ Obj* t281012 = object(3); t281012->put(NM(742), ({ const Value t281018 = ({ const Value t281016 = listed({(!truthy(get(s2_115506, NM(2270), SITE(188220))) ? TX(16303) : TX(2)), ({ const Value t281014 = ({ const Value t281013[] = {s2_115506}; call(G.weekText_5909, undefined, t281013, uint32_t(1)); }); ({ const Value t281015[] = {TX(2834)}; invoke(t281014, NM(17), SITE(188221), t281015, uint32_t(1)); }); })}); ({ const Value t281017[] = {global(NM(332), SITE(188222))}; invoke(t281016, NM(70), SITE(188223), t281017, uint32_t(1)); }); }); ({ const Value t281019[] = {TX(67)}; invoke(t281018, NM(17), SITE(188224), t281019, uint32_t(1)); }); })); t281012->put(NM(2176), Value(true)); copyInto(t281012, ({ const Value t281020[] = {({ const Value t281021[] = {({ const Value t281023 = ({ const Value t281022[] = {s2_115506}; call(G.weekSum_5908, undefined, t281022, uint32_t(1)); }); ({ const Value t281024[] = {Value(function(w20807, "", 1, {}, 2))}; invoke(t281023, NM(16), SITE(188225), t281024, uint32_t(1)); }); })}; call(G.sum3_5708, undefined, t281021, uint32_t(1)); })}; call(G.net4_5910, undefined, t281020, uint32_t(1)); })); Value{t281012}; })}; call(G.ch_5966, undefined, t281010, uint32_t(3)); })})})}; invoke(t281008, NM(2), SITE(188226), t281009, uint32_t(1)); }); });
return made(SHAPE(2842), {TX(3166), ({ const Value t281025[] = {get(s2_115506, NM(2239), SITE(188227))}; call(G.movesText_5789, undefined, t281025, uint32_t(1)); }), glue({TX(3911), get(s2_115506, NM(678), SITE(188228)), TX(16253), get(s2_115506, NM(2121), SITE(188229)), TX(2937), Value(G.WEEKS_5703)}), ({ const Value t281031 = ({ Value t281027; t281027 = ({ const Value t281030 = ({ const Value t281028 = get(s2_115506, NM(2278), SITE(188230)); ({ const Value t281029[] = {Value((-1.0))}; invoke(t281028, NM(81), SITE(188231), t281029, uint32_t(1)); }); }); if (t281030.none()) goto L281026; get(t281030, NM(174), SITE(188232)); }); L281026: t281027; }); truthy(t281031) ? t281031 : TX(2); }), g_115507, G.SCREENS_5969});
}
// function 175631
Value w20823(const Call& c) { (void)c;     Value x_115600 = c[0]; 
return Value(!truthy(get(x_115600, NM(442), SITE(188704))));
}
// restore 175964
Value w20979(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t282580 = get(self, NM(3851), SITE(189875)); needObject(t282580); Value S44_115890 = get(t282580, NM(846), SITE(189876)); Value applyCar2_115891 = get(t282580, NM(3950), SITE(189877)); Value host5_115892 = get(t282580, NM(2415), SITE(189878)); Value k_115893 = get(self, NM(1308), SITE(189879));
if (!truthy(k_115893)) {
return undefined;
}
(void)({ const Value t282581 = get(get(host5_115892, NM(219), SITE(189880)), NM(2533), SITE(189881)); set(self, NM(2529), t282581, SITE(189882)); t282581; });
if (truthy(get(k_115893, NM(602), SITE(189883)))) {
{
Value v_115895 = ({ const Value t282582 = get(self, NM(3851), SITE(189884)); invoke(t282582, NM(3844), SITE(189885), nullptr, uint32_t(0)); });
(void)({ const Value t282583 = v_115895; ({ const Value t282584[] = {({ const Value t282589 = ({ Value t282586; t282586 = ({ const Value t282587 = get(self, NM(3851), SITE(189886)); const Value t282588 = get(t282587, NM(1902), SITE(189887)); if (t282588.none()) goto L282585; call(t282588, t282587, nullptr, uint32_t(0)); }); L282585: t282586; }); truthy(t282589) ? t282589 : null; })}; invoke(t282583, NM(1902), SITE(189888), t282584, uint32_t(1)); }); });
(void)({ const bool t282590 = false; set(v_115895, NM(2356), Value(t282590), SITE(189889)); t282590; });
(void)({ const Value t282591 = TX(2); set(v_115895, NM(425), t282591, SITE(189890)); t282591; });
}
}
Value road7_115894 = ({ const Value t282592 = get(self, NM(3851), SITE(189891)); invoke(t282592, NM(3845), SITE(189892), nullptr, uint32_t(0)); });
if (truthy(road7_115894)) {
{
(void)({ const double t282593 = 0.0; set(road7_115894, NM(792), Value(t282593), SITE(189893)); t282593; });
(void)({ Value t282595; t282595 = ({ const Value t282596 = road7_115894; const Value t282597 = get(t282596, NM(2595), SITE(189894)); if (t282597.none()) goto L282594; call(t282597, t282596, nullptr, uint32_t(0)); }); L282594: t282595; });
}
}
(void)({ const Value t282598 = global(NM(50), SITE(189895)); ({ const Value t282599[] = {S44_115890, made(SHAPE(2912), {null, get(k_115893, NM(495), SITE(189896)), (equal(get(k_115893, NM(1221), SITE(189898)), TX(2)) ? TX(52) : get(k_115893, NM(1221), SITE(189897))), get(k_115893, NM(1450), SITE(189899)), get(k_115893, NM(2537), SITE(189900)), get(k_115893, NM(702), SITE(189901)), get(k_115893, NM(1894), SITE(189902)), ({ 0.0; undefined; })})}; invoke(t282598, NM(55), SITE(189903), t282599, uint32_t(2)); }); });
(void)({ const Value t282600 = null; set(self, NM(1308), t282600, SITE(189904)); t282600; });
(void)call(applyCar2_115891, undefined, nullptr, uint32_t(0));
(void)({ const Value t282601 = host5_115892; ({ const Value t282602[] = {TX(2823), made(SHAPE(119), {Value(false)})}; invoke(t282601, NM(2528), SITE(189905), t282602, uint32_t(2)); }); });
(void)({ const double t282603 = 0.0; set(get(host5_115892, NM(219), SITE(189906)), NM(2532), Value(t282603), SITE(189907)); t282603; });
return undefined;
}
// add11 176013
bool f20984(Value k_115912, bool yes_115913, double need3_115914, Value n3_115905, double q2_115906) { 
(void)({ const Value t282707 = (yes_115913 ? add(({ const Value t282706 = element(n3_115905, k_115912); truthy(t282706) ? t282706 : Value(0.0); }), Value(q2_115906)) : Value(0.0)); put(n3_115905, k_115912, t282707); t282707; });
return less(element(n3_115905, k_115912), Value(need3_115914), 3);
}
// function 176739
Value w21039(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116024 = c.fn->held_()[0]; const Value B14_116026 = c.fn->held_()[1]; const Value on14_116025 = c.fn->held_()[2];  Value m3_116027 = c[0]; Value n3_116028 = c[1]; 
return ({ const Value t282981 = get(c2_116024, NM(124), SITE(190423)); ({ const Value t282982[] = {({ const Value t282983 = c2_116024; ({ const Value t282984[] = {m3_116027}; invoke(t282983, NM(477), SITE(190424), t282984, uint32_t(1)); }); }), Value((num(B14_116026) - ({ double t282985 = (G.HIGH7_6002 - 0.34); (t282985 * num(get(get(c2_116024, NM(789), SITE(190425)), NM(152), SITE(190426)))); }))), Value(function(w21040, "", 1, {on14_116025, n3_116028}, 2))}; invoke(t282981, NM(81), SITE(190427), t282982, uint32_t(3)); }); });
}
// function 177304
Value w21124(const Call& c) { (void)c;   const Value c2_116273 = c.fn->held_()[0];  Value p_116274 = c[0]; 
(void)({ const Value t283635 = p_116274; ({ const Value t283636[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1938), Value(1.0), Value(0.02)}; invoke(t283635, NM(61), SITE(191101), t283636, uint32_t(7)); }); });
(void)({ const Value t283637 = p_116274; ({ const Value t283638[] = {listed({listed({Value(0.07), Value(0.03)}), listed({Value(0.19), Value(0.16)})}), TX(1938), Value(0.02)}; invoke(t283637, NM(570), SITE(191102), t283638, uint32_t(3)); }); });
double u_116275 = Jmod(num(get(c2_116273, NM(174), SITE(191103))), 6.0);
if ((u_116275 < 0.5)) {
(void)({ const Value t283639 = p_116274; ({ const Value t283640[] = {Value(0.2), Value((0.15 - ((u_116275 * u_116275) * 0.6))), Value(0.006), Value(0.01), TX(4037), Value(0.0)}; invoke(t283639, NM(549), SITE(191104), t283640, uint32_t(6)); }); });
}
return undefined;
}
// function 178240
Value w21256(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116544 = c[0]; 
double a2_116545 = (truthy(get(get(c2_116544, NM(103), SITE(191529)), NM(3756), SITE(191530))) ? 0.5 : (num(get(c2_116544, NM(174), SITE(191528))) * 1.9)); double R6_116546 = 1.08; double Y_116547 = ({ Value t284312 = get(get(c2_116544, NM(789), SITE(191531)), NM(481), SITE(191532)); (num(t284312) - ({ double t284311 = (G.HIGH8_6061 - 0.45); (t284311 * num(get(get(c2_116544, NM(789), SITE(191533)), NM(152), SITE(191534)))); })); });
(void)({ const Value t284313 = get(c2_116544, NM(124), SITE(191535)); ({ const Value t284314[] = {({ const Value t284315 = c2_116544; ({ const Value t284316[] = {get(get(c2_116544, NM(876), SITE(191536)), NM(1795), SITE(191537))}; invoke(t284315, NM(477), SITE(191538), t284316, uint32_t(1)); }); }), Value(Y_116547), Value(function(w21257, "", 1, {Value(a2_116545), Value(R6_116546)}, 2))}; invoke(t284313, NM(81), SITE(191539), t284314, uint32_t(3)); }); });
return undefined;
}
// at 178612
Value w21333(const Call& c) { (void)c;   const Value h4_116757 = c.fn->held_()[0]; const Value r4_116756 = c.fn->held_()[1];  Value t_116760 = c[0]; 
return made(SHAPE(2943), {({ const Value t284842 = h4_116757; ({ const Value t284843[] = {t_116760}; invoke(t284842, NM(81), SITE(191934), t284843, uint32_t(1)); }); }), listed({({ const Value t284844 = r4_116756; ({ const Value t284845[] = {t_116760}; invoke(t284844, NM(81), SITE(191935), t284845, uint32_t(1)); }); })})});
}
// plan 178664
Value w21366(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan8_8348;
}
// function 179825
Value w21480(const Call& c) { (void)c;   const double o_117023 = num(c.fn->held_()[0]); const Value t_117021 = c.fn->held_()[1]; const Value s2_117020 = c.fn->held_()[2];  Value p_117026 = c[0]; 
return ({ const Value t285616 = p_117026; ({ const Value t285617[] = {Value(0.0), Value(0.0), Value(function(w21481, "", 1, {Value(o_117023)}, 2)), Value(({ double t285620 = (0.02 * std::sin((num(t_117021) * 0.8))); (t285620 + ({ double t285619 = (num(({ const Value t285618 = get(s2_117020, NM(2057), SITE(192499)); truthy(t285618) ? t285618 : Value(0.0); })) * 0.2); (t285619 * std::sin((num(t_117021) * 5.0))); })); }))}; invoke(t285616, NM(664), SITE(192500), t285617, uint32_t(4)); }); });
}
// function 179877
Value w21498(const Call& c) { (void)c;     Value c2_117059 = c[0]; 
return ({ const Value t285705 = c2_117059; ({ const Value t285706[] = {TX(4494), Value(function(w21499, "", 1, {c2_117059}, 2))}; invoke(t285705, NM(2432), SITE(192581), t285706, uint32_t(2)); }); });
}
// function 180045
Value w21520(const Call& c) { (void)c;   const Value a2_117117 = c.fn->held_()[0]; const Value t_117114 = c.fn->held_()[1]; const Value run9_117116 = c.fn->held_()[2]; const Value t1_117113 = c.fn->held_()[3];  Value p_117118 = c[0]; 
return ({ const Value t285864 = p_117118; ({ const Value t285865[] = {a2_117117, Value(0.0), Value(function(w21521, "", 1, {t_117114, run9_117116}, 2)), Value(0.0), Value((less(t_117114, t1_117113, 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t285864, NM(664), SITE(192729), t285865, uint32_t(6)); }); });
}
// function 180099
Value w21537(const Call& c) { (void)c;     Value p2_117161 = c[0]; 
(void)({ const Value t285994 = p2_117161; ({ const Value t285995[] = {Value(0.2), Value(0.28), Value(0.5)}; invoke(t285994, NM(239), SITE(192815), t285995, uint32_t(3)); }); });
(void)({ const Value t285996 = p2_117161; ({ const Value t285997[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.44), TX(17097), Value(1.0), Value(0.01)}; invoke(t285996, NM(61), SITE(192816), t285997, uint32_t(7)); }); });
{ double n3_117162 = 0.0;
for (; (n3_117162 < 3.0); (n3_117162 = (n3_117162 + 1.0))) {
(void)({ const Value t285999 = p2_117161; ({ const Value t286000[] = {Value(0.04), Value((0.06 + (n3_117162 * 0.13))), Value(0.32), Value(0.08), TX(17098), Value(0.0)}; invoke(t285999, NM(61), SITE(192817), t286000, uint32_t(6)); }); });
} }
return undefined;
}
// function 180599
Value w21623(const Call& c) { (void)c;     Value p3_117387 = c[0]; 
(void)({ const Value t286693 = p3_117387; ({ const Value t286694[] = {TX(17188), TX(4544)}; invoke(t286693, NM(550), SITE(193240), t286694, uint32_t(2)); }); });
(void)({ const Value t286695 = p3_117387; ({ const Value t286696[] = {Value((-0.16)), Value(0.4), Value(0.13), Value(0.07), TX(17189), Value(0.0)}; invoke(t286695, NM(549), SITE(193241), t286696, uint32_t(6)); }); });
(void)({ const Value t286697 = p3_117387; ({ const Value t286698[] = {TX(17190), TX(4544)}; invoke(t286697, NM(550), SITE(193242), t286698, uint32_t(2)); }); });
(void)({ const Value t286699 = p3_117387; ({ const Value t286700[] = {Value(0.5), Value(0.53), Value(0.012), TX(1913), Value(0.0)}; invoke(t286699, NM(171), SITE(193243), t286700, uint32_t(5)); }); });
return undefined;
}
// function 182292
Value w21764(const Call& c) { (void)c;   const Value x_117758 = c.fn->held_()[0]; const Value t_117755 = c.fn->held_()[1]; const bool sit2_117759 = truthy(c.fn->held_()[2]); const Value u_117757 = c.fn->held_()[3]; const bool back6_117756 = truthy(c.fn->held_()[4]);  Value p_117760 = c[0]; 
return ({ const Value t287380 = p_117760; ({ const Value t287381[] = {x_117758, Value(0.0), Value(function(w21765, "", 1, {t_117755, Value(sit2_117759), u_117757}, 2)), Value(0.0), Value((back6_117756 ? (-1.0) : 1.0)), Value(1.0)}; invoke(t287380, NM(664), SITE(193671), t287381, uint32_t(6)); }); });
}
// function 182336
Value w21777(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117793 = c[0]; 
const Value t287458 = c2_117793; needObject(t287458); Value P15_117794 = get(t287458, NM(876), SITE(193741)); double x_117795 = (num(get(get(get(P15_117794, NM(81), SITE(193742)), NM(653), SITE(193743)), NM(7), SITE(193744))) - 0.3); Value w_117796 = ({ const Value t287459[] = {TX(3158), get(P15_117794, NM(715), SITE(193745)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t287459, uint32_t(3)); }); Value h4_117797 = ({ const Value t287460[] = {TX(3158), get(P15_117794, NM(715), SITE(193746))}; construct(G.Way2_6036, t287460, uint32_t(2)); });
(void)({ const Value t287473 = ({ const Value t287471 = ({ const Value t287469 = ({ const Value t287467 = ({ const Value t287465 = ({ const Value t287463 = ({ const Value t287461 = w_117796; ({ const Value t287462[] = {Value(x_117795)}; invoke(t287461, NM(1127), SITE(193747), t287462, uint32_t(1)); }); }); ({ const Value t287464[] = {Value(1.0)}; invoke(t287463, NM(169), SITE(193748), t287464, uint32_t(1)); }); }); ({ const Value t287466[] = {TX(1209), Value(1.4)}; invoke(t287465, NM(1131), SITE(193749), t287466, uint32_t(2)); }); }); ({ const Value t287468[] = {TX(286), Value(1.6), made(SHAPE(1039), {made(SHAPE(1697), {listed({Value(0.42), Value(0.42)}), listed({Value(0.3), Value(0.4)}), Value((-0.3))})})}; invoke(t287467, NM(1131), SITE(193750), t287468, uint32_t(3)); }); }); ({ const Value t287470[] = {TX(1209), Value(2.0)}; invoke(t287469, NM(1131), SITE(193751), t287470, uint32_t(2)); }); }); ({ const Value t287472[] = {get(P15_117794, NM(715), SITE(193752))}; invoke(t287471, NM(1127), SITE(193753), t287472, uint32_t(1)); }); }); invoke(t287473, NM(101), SITE(193754), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117796, NM(174), SITE(193755)), listed({listed({Value((((x_117795 - num(get(P15_117794, NM(715), SITE(193756)))) / 1.15) + 3.4)), TX(3158), TX(17244)})}), Value(array()), Value(function(w21778, "at", 1, {w_117796, Value(x_117795), P15_117794}, 2))});
}
// cues 183511
Value w21965(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value dt_118301 = c.fn->held_()[0]; const Value h4_118302 = c.fn->held_()[1];  Value o_118306 = c[0]; Value now4_118307 = c[1]; Value from4_118308 = c[2]; Value to2_118309 = c[3]; 
(void)({ const Value t289150 = o_118306; Value t289149 = get(t289150, NM(2319), SITE(195280)); if (!truthy(t289149)) { t289149 = construct(global(NM(306), SITE(195282)), nullptr, uint32_t(0)); set(t289150, NM(2319), t289149, SITE(195281)); } t289149; });
for (Walk t289151(get(o_118306, NM(2412), SITE(195283))); t289151.next();) { Value q2_118310 = t289151.now();
{
if (truthy(({ const Value t289156 = ({ const Value t289152 = get(o_118306, NM(2319), SITE(195284)); ({ const Value t289153[] = {q2_118310}; invoke(t289152, NM(84), SITE(195285), t289153, uint32_t(1)); }); }); truthy(t289156) ? t289156 : Value(({ double t289155 = ({ Value t289154 = element(q2_118310, 0.0); (num(t289154) - num(call(now4_118307, undefined, nullptr, uint32_t(0)))); }); less(Value(t289155), add(Value(G.AHEAD4_6308), dt_118301), 1); })); }))) {
continue;
}
(void)({ const Value t289157 = get(o_118306, NM(2319), SITE(195286)); ({ const Value t289158[] = {q2_118310}; invoke(t289157, NM(307), SITE(195287), t289158, uint32_t(1)); }); });
if ((less(element(q2_118310, 0.0), to2_118309, 3) || (({ Value t289159 = element(q2_118310, 0.0); less(t289159, Value((num(from4_118308) - 0.02)), 0); }) && !({ Value t289160 = element(q2_118310, 4.0); less(t289160, add(call(now4_118307, undefined, nullptr, uint32_t(0)), Value(0.1)), 1); })))) {
continue;
}
(void)({ Value t289162; t289162 = ({ const Value t289163 = h4_118302; const Value t289164 = get(t289163, NM(2345), SITE(195288)); if (t289164.none()) goto L289161; ({ const Value t289165[] = {element(q2_118310, 1.0), ({ const Value t289166 = element(q2_118310, 2.0); truthy(t289166) ? t289166 : Value(0.0); }), ({ const Value t289167 = self; ({ const Value t289168[] = {element(q2_118310, 3.0)}; invoke(t289167, NM(2222), SITE(195289), t289168, uint32_t(1)); }); }), Value(function(w21966, "", 0, {q2_118310, now4_118307}, 2)), (({ Value t289169 = element(q2_118310, 4.0); equal(t289169, ({ 0.0; undefined; })); }) ? null : Value(function(w21967, "", 0, {q2_118310, now4_118307}, 2))), made(SHAPE(3016), {o_118306})}; call(t289164, t289163, t289165, uint32_t(6)); }); }); L289161: t289162; });
}
}
return undefined;
}
// function 183569
Value w21982(const Call& c) { (void)c;   const Value V5_118323 = c.fn->held_()[0];  Value q2_118331 = c[0]; 
return Value(((less(({ Value t289268 = get(q2_118331, NM(7), SITE(195404)); add(t289268, get(q2_118331, NM(4), SITE(195405))); }), Value(0.0), 1) && ({ Value t289269 = get(q2_118331, NM(7), SITE(195406)); less(t289269, get(V5_118323, NM(4), SITE(195407)), 0); })) && less(({ Value t289270 = get(q2_118331, NM(8), SITE(195408)); add(t289270, get(q2_118331, NM(140), SITE(195409))); }), Value(0.0), 1)));
}
// function 183585
Value w21985(const Call& c) { (void)c;   const double m3_118334 = num(c.fn->held_()[0]);  Value q2_118339 = c[0]; 
return Value(less(element(q2_118339, 2.0), Value(m3_118334), 0));
}
// swap 184061
Value w22083(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_118633 = c[0]; Value was_118634 = c[1]; Value next3_118635 = c[2]; 
const Value t290245 = listOf(a2_118633); Value n3_118636 = element(t290245, 0.0); Value id_118637 = element(t290245, 1.0); Value x_118638 = element(t290245, 2.0); Value w_118639 = element(t290245, 3.0); Value b_118640 = ({ const Value t290246 = get(was_118634, NM(1508), SITE(196377)); ({ const Value t290247[] = {Value(function(w22084, "", 1, {id_118637}, 2))}; invoke(t290246, NM(208), SITE(196378), t290247, uint32_t(1)); }); }); Value c2_118641 = ({ const Value t290248 = get(next3_118635, NM(1508), SITE(196379)); ({ const Value t290249[] = {Value(function(w22085, "", 1, {id_118637}, 2))}; invoke(t290248, NM(208), SITE(196380), t290249, uint32_t(1)); }); });
if ((!truthy(b_118640) || !truthy(c2_118641))) {
return ({ 0.0; undefined; });
}
if (equal(n3_118636, TX(191))) {
{
Value k_118654 = ({ const Value t290256 = ({ Value t290251; t290251 = ({ const Value t290252 = get(get(next3_118635, NM(2143), SITE(196381)), NM(2146), SITE(196382)); if (t290252.none()) goto L290250; get(t290252, NM(152), SITE(196383)); }); L290250: t290251; }); truthy(t290256) ? t290256 : ({ Value t290254; t290254 = ({ const Value t290255 = get(get(was_118634, NM(2143), SITE(196384)), NM(2146), SITE(196385)); if (t290255.none()) goto L290253; get(t290255, NM(152), SITE(196386)); }); L290253: t290254; }); }); Value say6_118655 = ({ const Value t290262 = element(({ const Value t290257[] = {x_118638, add(TX(17333), k_118654)}; call(G.about_6275, undefined, t290257, uint32_t(2)); }), 0.0); truthy(t290262) ? t290262 : ({ Value t290259; t290259 = ({ const Value t290261 = ({ const Value t290260 = element(G.DOOMED_131, k_118654); if (t290260.none()) goto L290258; get(t290260, NM(2323), SITE(196387)); }); if (t290261.none()) goto L290258; element(t290261, x_118638); }); L290258: t290259; }); });
return (truthy(({ const Value t290263 = element(G.ROOM15_6324, x_118638); !truthy(t290263) ? t290263 : say6_118655; })) ? Value(function(w22086, "", 0, {x_118638, next3_118635, id_118637, say6_118655, self}, 2)) : null);
}
}
if (equal(n3_118636, TX(1563))) {
return null;
}
Value job3_118642 = (equal(({ Value t290265; t290265 = ({ const Value t290266 = get(b_118640, NM(2133), SITE(196389)); if (t290266.none()) goto L290264; get(t290266, NM(478), SITE(196390)); }); L290264: t290265; }), TX(3019)) ? get(b_118640, NM(2133), SITE(196388)) : null);
if ((!truthy(({ const Value t290267 = listed({TX(3129), TX(604), TX(55), TX(3096)}); ({ const Value t290268[] = {n3_118636}; invoke(t290267, NM(443), SITE(196391), t290268, uint32_t(1)); }); })) && !truthy(({ const bool t290269 = equal(n3_118636, TX(3139)); !t290269 ? Value(t290269) : job3_118642; })))) {
return ({ 0.0; undefined; });
}
if ((equal(n3_118636, TX(604)) && equal(w_118639, TX(3142)))) {
return null;
}
Value build9_118643 = ({ const Value t290270 = get(c2_118641, NM(717), SITE(196392)); truthy(t290270) ? t290270 : get(b_118640, NM(717), SITE(196393)); }); Value kit5_118644 = ({ const Value t290272 = build9_118643; !truthy(t290272) ? t290272 : ({ Value t290271 = G.KITS_130; element(t290271, get(build9_118643, NM(152), SITE(196394))); }); }); Value step5_118645 = (equal(n3_118636, TX(3139)) ? get(job3_118642, NM(681), SITE(196395)) : (equal(n3_118636, TX(3129)) ? ({ const Value t290276 = ({ Value t290274; t290274 = ({ const Value t290275 = get(c2_118641, NM(2133), SITE(196396)); if (t290275.none()) goto L290273; get(t290275, NM(681), SITE(196397)); }); L290273: t290274; }); truthy(t290276) ? t290276 : TX(3020); }) : (equal(n3_118636, TX(604)) ? x_118638 : (equal(n3_118636, TX(55)) ? TX(3026) : TX(272))))); bool done2_118646 = !truthy(({ Value t290278; t290278 = ({ const Value t290279 = get(c2_118641, NM(2133), SITE(196398)); if (t290279.none()) goto L290277; get(t290279, NM(12), SITE(196399)); }); L290277: t290278; })); Value who3_118647 = (equal(n3_118636, TX(604)) ? w_118639 : (equal(n3_118636, TX(55)) ? TX(3160) : TX(3154))); Value act5_118648 = (equal(step5_118645, TX(272)) ? TX(3019) : ({ Value t290281; t290281 = ({ const Value t290285 = ({ const Value t290283 = ({ const Value t290282 = kit5_118644; if (t290282.none()) goto L290280; get(t290282, NM(869), SITE(196400)); }); ({ const Value t290284[] = {Value(function(w22087, "", 1, {step5_118645}, 2))}; invoke(t290283, NM(208), SITE(196401), t290284, uint32_t(1)); }); }); if (t290285.none()) goto L290280; get(t290285, NM(2190), SITE(196402)); }); L290280: t290281; }));
if ((!truthy(act5_118648) || (equal(act5_118648, TX(3019)) && !done2_118646))) {
return null;
}
bool whole3_118649 = (equal(step5_118645, TX(272)) ? ({ Value t290286 = get(b_118640, NM(495), SITE(196403)); !equal(t290286, get(c2_118641, NM(495), SITE(196404))); }) : !!truthy(({ Value t290288; t290288 = ({ const Value t290289 = get(get(build9_118643, NM(2134), SITE(196405)), NM(391), SITE(196406)); if (t290289.none()) goto L290287; get(t290289, NM(292), SITE(196407)); }); L290287: t290288; }))); Value room9_118650 = ({ const Value t290290 = self; ({ const Value t290291[] = {who3_118647}; invoke(t290290, NM(81), SITE(196408), t290291, uint32_t(1)); }); }); Value last4_118651 = ({ const Value t290292[] = {next3_118635}; call(G.jobShow_5894, undefined, t290292, uint32_t(1)); });
return ({ const Value t290293 = self; ({ const Value t290294[] = {next3_118635, id_118637, room9_118650, act5_118648, made(SHAPE(3035), {Value((equal(act5_118648, TX(3019)) && !whole3_118649)), (equal(step5_118645, TX(272)) ? ({ const Value t290295[] = {get(b_118640, NM(495), SITE(196409))}; call(G.engineOf_128, undefined, t290295, uint32_t(1)); }) : ({ const Value t290296[] = {get(b_118640, NM(495), SITE(196410))}; call(G.bodyOf_127, undefined, t290296, uint32_t(1)); })), (equal(step5_118645, TX(272)) ? ({ const Value t290297[] = {get(b_118640, NM(495), SITE(196411))}; call(G.bodyOf_127, undefined, t290297, uint32_t(1)); }) : get(kit5_118644, NM(2000), SITE(196412))), (equal(({ const Value t290298[] = {room9_118650}; call(G.HOST_6326, undefined, t290298, uint32_t(1)); }), who3_118647) ? null : who3_118647), Value((equal(who3_118647, TX(3158)) && !!truthy(({ Value t290300; t290300 = ({ const Value t290301 = last4_118651; if (t290301.none()) goto L290299; get(t290301, NM(4328), SITE(196413)); }); L290299: t290300; })))), Value(function(w22088, "engine", 1, {next3_118635, c2_118641, self}, 2))})}; invoke(t290293, NM(1103), SITE(196414), t290294, uint32_t(5)); }); });
}
// function 184062
Value w22085(const Call& c) { (void)c;   const Value id_118637 = c.fn->held_()[0];  Value c3_118653 = c[0]; 
return Value(({ Value t290303 = get(c3_118653, NM(80), SITE(196416)); equal(t290303, Value(num(id_118637))); }));
}
// cam 184960
Value w22229(const Call& c) { (void)c;      
return made(SHAPE(287), {Value(0.0), Value(1.0)});
}
// function 185260
Value w22259(const Call& c) { (void)c;   const double g_119220 = num(c.fn->held_()[0]);  Value v_119221 = c[0]; 
return Value((num(v_119221) * g_119220));
}
// bake 185970
Value w22353(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_119536 = c[0]; 
return ({ const Value t292575 = get(self, NM(4431), SITE(198083)); const Value t292576 = k_119536; Value t292574 = element(t292575, t292576); if (!truthy(t292574)) { t292574 = (equal(k_119536, TX(1531)) ? ({ const Value t292577 = self; invoke(t292577, NM(621), SITE(198084), nullptr, uint32_t(0)); }) : (equal(k_119536, TX(1109)) ? ({ const Value t292578 = self; invoke(t292578, NM(1165), SITE(198085), nullptr, uint32_t(0)); }) : ({ const Value t292579 = self; ({ const Value t292580[] = {k_119536}; invoke(t292579, NM(1136), SITE(198086), t292580, uint32_t(1)); }); }))); put(t292575, t292576, t292574); } t292574; });
}
// function 186314
Value w22378(const Call& c) { Globals& G = *now_; (void)c;   const double l_119748 = num(c.fn->held_()[0]);  Value p3_119762 = c[0]; 
(void)({ const Value t293162 = p3_119762; ({ const Value t293163[] = {Value(0.0), Value((-0.019)), Value((l_119748 - 0.06)), Value(0.038), TX(4447), Value(1.0), Value(0.006), Value(0.005)}; invoke(t293162, NM(61), SITE(198632), t293163, uint32_t(8)); }); });
(void)({ const Value t293164 = p3_119762; ({ const Value t293165[] = {listed({listed({Value((l_119748 - 0.06)), Value((-0.019))}), listed({Value(l_119748), Value(0.0)}), listed({Value((l_119748 - 0.06)), Value(0.019)})}), TX(17660), G.INK18_6447, Value(0.005)}; invoke(t293164, NM(124), SITE(198633), t293165, uint32_t(4)); }); });
(void)({ const Value t293166 = p3_119762; ({ const Value t293167[] = {listed({listed({Value((l_119748 - 0.018)), Value((-0.006))}), listed({Value(l_119748), Value(0.0)}), listed({Value((l_119748 - 0.018)), Value(0.006)})}), TX(17658), Value(0.0)}; invoke(t293166, NM(124), SITE(198634), t293167, uint32_t(3)); }); });
(void)({ const Value t293168 = p3_119762; ({ const Value t293169[] = {Value(0.0), Value((-0.019)), Value(0.03), Value(0.038), TX(4587), G.INK18_6447, Value(0.0), Value(0.005)}; invoke(t293168, NM(61), SITE(198635), t293169, uint32_t(8)); }); });
return undefined;
}
// key 186386
Value w22387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_119813 = ({ const Value t293281 = get(get(self, NM(3994), SITE(198726)), NM(2267), SITE(198727)); truthy(t293281) ? t293281 : Value(0.0); }); double turn8_119814 = (truthy(get(self, NM(4429), SITE(198728))) ? 1.0 : 0.0);
(void)({ const Value t293285 = (truthy(get(self, NM(780), SITE(198731))) ? Value(0.0) : ({ Value t293284 = ({ const Value t293282 = get(self, NM(1304), SITE(198729)); truthy(t293282) ? t293282 : Value(0.0); }); add(t293284, Value(((turn8_119814 - num(({ const Value t293283 = get(self, NM(1304), SITE(198730)); truthy(t293283) ? t293283 : Value(0.0); }))) * 0.3))); })); set(self, NM(1304), t293285, SITE(198732)); t293285; });
Value q2_119815 = get(self, NM(1304), SITE(198733)); double z_119816 = (0.012 * num(a2_119813));
(void)({ const Value t293286 = self; ({ const Value t293287[] = {Value(0.0), Value((-0.035)), Value((-0.012)), Value(0.075), Value(0.062), Value(0.62)}; invoke(t293286, NM(4440), SITE(198734), t293287, uint32_t(6)); }); });
(void)({ const Value t293288 = self; ({ const Value t293289[] = {Value(0.0), Value(0.05), Value(0.0), Value(0.055), Value(0.035), Value(0.5)}; invoke(t293288, NM(4440), SITE(198735), t293289, uint32_t(6)); }); });
for (Walk t293290(listed({Value(0.0), Value(0.004), Value(0.008)})); t293290.next();) { Value e_119817 = t293290.now();
(void)({ const Value t293291 = self; ({ const Value t293292[] = {Value(0.0), add(e_119817, Value(z_119816)), Value(function(w22388, "", 1, {e_119817, q2_119815}, 2))}; invoke(t293291, NM(1301), SITE(198736), t293292, uint32_t(3)); }); });
}
(void)({ const Value t293293 = self; ({ const Value t293294[] = {Value(0.0), Value((0.006 + z_119816)), Value(function(w22390, "", 1, {}, 2))}; invoke(t293293, NM(1301), SITE(198737), t293294, uint32_t(3)); }); });
(void)({ const Value t293295 = self; ({ const Value t293296[] = {Value(0.0), Value((0.007 + z_119816)), Value(function(w22391, "", 1, {q2_119815}, 2))}; invoke(t293295, NM(1301), SITE(198738), t293296, uint32_t(3)); }); });
return undefined;
}
// function 186469
Value w22410(const Call& c) { (void)c;   const Value b_119849 = c.fn->held_()[0]; const double h4_119845 = num(c.fn->held_()[1]); Box* z_119879 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_119843 = num(c.fn->held_()[3]); const double rot_119846 = num(c.fn->held_()[4]);  Value p_119880 = c[0]; 
return ({ const Value t293442 = p_119880; ({ const Value t293443[] = {Value(0.0), Value(0.0), Value(function(w22411, "", 1, {b_119849, Value(h4_119845), Value(reinterpret_cast<uint64_t>(z_119879), 0), Value(th2_119843)}, 2)), Value(rot_119846)}; invoke(t293442, NM(664), SITE(198799), t293443, uint32_t(4)); }); });
}
// function 186559
Value w22435(const Call& c) { (void)c;     Value a2_119967 = c[0]; Value q2_119968 = c[1]; 
return add(a2_119967, element(q2_119968, 1.0));
}
// pack 186922
Value w22476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120098 = c[0]; Value a2_120099 = c[1]; Value b_120100 = c[2]; Value n3_120101 = c[3]; Value held6_120102 = c[4]; 
(void)({ const Value t293987 = p_120098; ({ const Value t293988[] = {Value((num(a2_120099) - 0.078)), b_120100, Value(0.156), Value(0.021), ({ const Value t293989 = p_120098; ({ const Value t293990[] = {Value(0.0), b_120100, Value(0.0), add(b_120100, Value(0.021)), listed({Value(0.0), TX(17768)}), listed({Value(1.0), TX(17769)})}; invoke(t293989, NM(127), SITE(199220), t293990, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0016)}; invoke(t293987, NM(61), SITE(199221), t293988, uint32_t(8)); }); });
{ double i_120103 = 1.0;
for (; (i_120103 < 5.0); (i_120103 = (i_120103 + 1.0))) {
(void)({ const Value t293992 = p_120098; ({ const Value t293993[] = {listed({listed({Value((num(a2_120099) - 0.075)), add(b_120100, Value((i_120103 * 0.0042)))}), listed({add(a2_120099, Value(0.075)), add(b_120100, Value((i_120103 * 0.0042)))})}), TX(17770), Value(0.0008)}; invoke(t293992, NM(117), SITE(199222), t293993, uint32_t(3)); }); });
} }
(void)({ const Value t293994 = p_120098; ({ const Value t293995[] = {Value(({ double t293997 = (num(a2_120099) - 0.012); (t293997 + (truthy(held6_120102) ? 0.0 : ((num(({ const Value t293996[] = {Value(9.0), n3_120101}; call(G.hash_268, undefined, t293996, uint32_t(2)); })) - 0.5) * 0.03))); })), Value((num(b_120100) - 0.001)), Value(0.02), Value(0.023), TX(17771), TX(17772), Value(0.002), Value(0.001)}; invoke(t293994, NM(61), SITE(199223), t293995, uint32_t(8)); }); });
return undefined;
}
// function 187117
Value w22501(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120180 = c[0]; 
(void)({ const Value t294233 = p3_120180; ({ const Value t294234[] = {Value(0.0), Value(0.06), Value(0.45), Value(0.007)}; invoke(t294233, NM(239), SITE(199395), t294234, uint32_t(4)); }); });
(void)({ const Value t294235 = p3_120180; ({ const Value t294236[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), G.INK20_6498, Value(0.0135)}; invoke(t294235, NM(275), SITE(199396), t294236, uint32_t(7)); }); });
(void)({ const Value t294237 = p3_120180; ({ const Value t294238[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), TX(17796), Value(0.009)}; invoke(t294237, NM(275), SITE(199397), t294238, uint32_t(7)); }); });
(void)({ const Value t294239 = p3_120180; ({ const Value t294240[] = {TX(17797), ({ const Value t294241 = p3_120180; ({ const Value t294242[] = {Value((-0.04)), Value(0.0), Value(0.04), Value(0.0), listed({Value(0.0), TX(17671)}), listed({Value(0.4), TX(17798)}), listed({Value(1.0), TX(17799)})}; invoke(t294241, NM(127), SITE(199398), t294242, uint32_t(7)); }); }), Value(1.0), Value(0.0018)}; invoke(t294239, NM(550), SITE(199399), t294240, uint32_t(4)); }); });
(void)({ const Value t294243 = p3_120180; ({ const Value t294244[] = {Value(0.0), Value(0.088), Value(0.04), Value(0.0095), TX(17800), G.INK20_6498, Value(0.0014)}; invoke(t294243, NM(549), SITE(199400), t294244, uint32_t(7)); }); });
(void)({ const Value t294245 = p3_120180; ({ const Value t294246[] = {Value(0.0), Value(0.087), Value(0.034), Value(0.0068), TX(17675), Value(0.0)}; invoke(t294245, NM(549), SITE(199401), t294246, uint32_t(6)); }); });
return undefined;
}
// bands 187299
Value w22525(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120332 = c[0]; Value a2_120333 = c[1]; Value b_120334 = c[2]; Value sway2_120335 = c[3]; 
double n3_120336 = Jmin(10.0, num(lengthOf(get(get(self, NM(550), SITE(199552)), NM(2494), SITE(199553)), SITE(199554))));
(void)({ const Value t294537 = p_120332; ({ const Value t294538[] = {a2_120333, b_120334, Value(function(w22526, "", 1, {Value(n3_120336)}, 2)), sway2_120335}; invoke(t294537, NM(664), SITE(199555), t294538, uint32_t(4)); }); });
return undefined;
}
// live 187828
Value w22599(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120630 = c.fn->held_()[0];  Value p_120631 = c[0]; Value t_120632 = c[1]; 
if (!truthy(get(q2_120630, NM(1890), SITE(199885)))) {
(void)({ const Value t295258[] = {p_120631, get(q2_120630, NM(1062), SITE(199886)), Value(6.6), Value(1.0)}; call(G.auto_6534, undefined, t295258, uint32_t(4)); });
}
(void)({ const Value t295259[] = {p_120631, Value(1.9), ({ const Value t295260 = get(q2_120630, NM(80), SITE(199887)); truthy(t295260) ? t295260 : TX(15607); }), made(SHAPE(1200), {t_120632, TX(497)})}; call(G.man2_6530, undefined, t295259, uint32_t(4)); });
(void)({ const Value t295261[] = {p_120631, Value(3.1), TX(3154), made(SHAPE(3088), {add(t_120632, Value(2.0)), Value((-1.0)), TX(1121), TX(1074), TX(4382)})}; call(G.man2_6530, undefined, t295261, uint32_t(4)); });
return undefined;
}
// function 187925
Value w22619(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120678 = c[0]; 
return ({ const Value t295354 = p3_120678; ({ const Value t295355[] = {Value((-0.02)), Value(0.0), Value(0.1), Value(0.17), TX(17927), G.INK21_6520, Value(0.004), Value(0.008)}; invoke(t295354, NM(61), SITE(199929), t295355, uint32_t(8)); }); });
}
// LOOK9 189078
Value w22774(const Call& c) { Globals& G = *now_; (void)c;     Value who3_121104 = c[0]; 
return ({ const Value t296535 = ({ const Value t296534 = ({ const Value t296533 = ({ const Value t296532 = element(G.OWN10_6581, who3_121104); truthy(t296532) ? t296532 : element(made(SHAPE(3120), {get(G.LOOKS6_6282, NM(4444), SITE(200478)), get(G.LOOKS6_6282, NM(455), SITE(200479)), get(G.LOOKS6_6282, NM(2320), SITE(200480))}), who3_121104); }); truthy(t296533) ? t296533 : element(G.WHO2_6529, who3_121104); }); truthy(t296534) ? t296534 : element(G.LOOKS6_6282, who3_121104); }); truthy(t296535) ? t296535 : get(G.LOOKS6_6282, NM(1119), SITE(200481)); });
}
// tower5 189172
Value w22792(const Call& c) { (void)c;     Value p_121203 = c[0]; Value a2_121204 = c[1]; Value y_121205 = c[2]; Value s2_121206 = c[3]; Value t296700 = c[4]; if (t296700.undef()) t296700 = Value(object()); Value o_121207 = t296700; 
return ({ const Value t296701 = p_121203; ({ const Value t296702[] = {a2_121204, y_121205, Value(function(w22793, "", 1, {o_121207}, 2)), Value(0.0), s2_121206}; invoke(t296701, NM(664), SITE(200545), t296702, uint32_t(5)); }); });
}
// chalk 189378
Value w22830(const Call& c) { Globals& G = *now_; (void)c;     Value p_121339 = c[0]; Value a2_121340 = c[1]; Value t_121341 = c[2]; Value t297030 = c[3]; if (t297030.undef()) t297030 = TX(18174); Value s2_121342 = t297030; 
double x02_121343 = (num(a2_121340) - (num(({ Value t297031 = get(element(G.ART2_708, 59.0), NM(394), SITE(200715)); add(t297031, get(element(G.ART2_708, 59.0), NM(166), SITE(200716))); })) / 2.0));
(void)({ const Value t297032 = p_121339; ({ const Value t297033[] = {Value((x02_121343 + 0.45)), Value(0.97), Value(function(w22831, "", 1, {s2_121342}, 2)), Value((-0.02))}; invoke(t297032, NM(664), SITE(200717), t297033, uint32_t(4)); }); });
return undefined;
}
// function 189781
Value w22903(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121499 = c[0]; 
(void)({ const Value t297626 = p2_121499; ({ const Value t297627[] = {TX(18294), TX(18295)}; invoke(t297626, NM(550), SITE(200975), t297627, uint32_t(2)); }); });
(void)({ const Value t297628 = p2_121499; ({ const Value t297629[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.14)})}), TX(18295), Value(0.03)}; invoke(t297628, NM(117), SITE(200976), t297629, uint32_t(3)); }); });
(void)({ const Value t297630 = p2_121499; ({ const Value t297631[] = {Value(0.0), Value(0.17), Value(0.09), Value(0.0), Value(M_PI), G.INK22_6575, Value(0.014)}; invoke(t297630, NM(275), SITE(200977), t297631, uint32_t(7)); }); });
return undefined;
}
// back 189993
Value w22939(const Call& c) { Globals& G = *now_; (void)c;     Value p_121587 = c[0]; Value w_121588 = c[1]; Value h4_121589 = c[2]; Value q2_121590 = c[3]; 
(void)({ const Value t297877[] = {p_121587, Value((-0.1)), add(w_121588, Value(0.2)), add(h4_121589, Value(0.2)), TX(17559)}; call(G.block7_6542, undefined, t297877, uint32_t(5)); });
(void)({ const Value t297878 = p_121587; ({ const Value t297879[] = {Value((-0.1)), Value((-2.0)), add(w_121588, Value(0.2)), Value(2.0), ({ const Value t297880 = p_121587; ({ const Value t297881[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(18342)}), listed({Value(1.0), TX(18343)})}; invoke(t297880, NM(127), SITE(201073), t297881, uint32_t(6)); }); }), Value(0.0)}; invoke(t297878, NM(61), SITE(201074), t297879, uint32_t(6)); }); });
(void)({ const Value t297882 = p_121587; ({ const Value t297883[] = {Value(2.35), Value(1.35), Value(function(w22940, "", 1, {}, 2))}; invoke(t297882, NM(664), SITE(201075), t297883, uint32_t(3)); }); });
(void)({ const Value t297884 = p_121587; ({ const Value t297885[] = {Value(4.3), Value(1.2), Value(0.9), Value(0.7), ({ const Value t297886 = p_121587; ({ const Value t297887[] = {Value(0.0), Value(1.2), Value(0.0), Value(1.9), listed({Value(0.0), TX(18314)}), listed({Value(1.0), TX(18313)})}; invoke(t297886, NM(127), SITE(201076), t297887, uint32_t(6)); }); }), TX(18131), Value(0.0), Value(0.06)}; invoke(t297884, NM(61), SITE(201077), t297885, uint32_t(8)); }); });
(void)({ const Value t297888 = p_121587; ({ const Value t297889[] = {Value(0.22), Value(0.0), Value(function(w22941, "", 1, {}, 2))}; invoke(t297888, NM(664), SITE(201078), t297889, uint32_t(3)); }); });
if (truthy(get(q2_121590, NM(1062), SITE(201079)))) {
(void)({ const Value t297890[] = {p_121587, get(q2_121590, NM(1062), SITE(201080)), Value(4.4), Value(1.0)}; call(G.auto_6534, undefined, t297890, uint32_t(4)); });
}
return undefined;
}
// live 190667
Value w23057(const Call& c) { Globals& G = *now_; (void)c;     Value p_121947 = c[0]; Value t_121948 = c[1]; Value q3_121949 = c[2]; 
(void)({ const Value t298841[] = {p_121947, Value(1.22), Value(((num(get(q3_121949, NM(542), SITE(201518))) * 0.14) + 0.03)), TX(17830), Value(1.5)}; call(G.MUG_6636, undefined, t298841, uint32_t(5)); });
(void)({ const Value t298842[] = {p_121947, t_121948, Value(1.22), Value(((num(get(q3_121949, NM(542), SITE(201519))) * 0.14) + 0.2)), Value(3.0)}; call(G.steam3_6538, undefined, t298842, uint32_t(5)); });
(void)({ double t298846 = (num(({ const Value t298843[] = {q3_121949, Value(1.25)}; call(G.pit2_6623, undefined, t298843, uint32_t(2)); })) - 0.04); f6771(p_121947, TX(15116), 0.56, Value(t298846), 1.25, made(SHAPE(3190), {t_121948, TX(1375), listed({Value(0.26), Value((-0.3))}), TX(4984), Value(function(w23058, "what", 2, {}, 2)), ({ const Value t298844 = q3_121949; ({ const Value t298845[] = {TX(15116), t_121948}; invoke(t298844, NM(2503), SITE(201520), t298845, uint32_t(2)); }); }), (equal(get(q3_121949, NM(1128), SITE(201521)), TX(13072)) ? TX(2) : ((Jmod(num(t_121948), 8.0) > 4.0) ? TX(3002) : TX(2))), TX(4956)})); });
return undefined;
}
// function 190859
Value w23103(const Call& c) { Globals& G = *now_; (void)c;     Value p_122086 = c[0]; Value w_122087 = c[1]; Value h4_122088 = c[2]; 
(void)({ const Value t299151[] = {p_122086, w_122087, h4_122088, TX(18325), TX(18326)}; call(G.night10_6539, undefined, t299151, uint32_t(5)); });
for (Walk t299152(listed({listed({Value(0.12), TX(18329)}), listed({Value(1.42), TX(18330)})})); t299152.next();) { const Value t299153 = listOf(t299152.now()); Value a2_122089 = element(t299153, 0.0); Value c2_122090 = element(t299153, 1.0);
{
(void)({ const Value t299154 = p_122086; ({ const Value t299155[] = {Value((num(a2_122089) - 0.3)), Value((num(h4_122088) * 0.2)), Value(0.72), Value((num(h4_122088) * 0.4)), c2_122090}; invoke(t299154, NM(61), SITE(201667), t299155, uint32_t(5)); }); });
(void)({ const Value t299156 = p_122086; ({ const Value t299157[] = {listed({listed({Value((num(a2_122089) - 0.4)), Value((num(h4_122088) * 0.6))}), listed({add(a2_122089, Value(0.5)), Value((num(h4_122088) * 0.6))}), listed({add(a2_122089, Value(0.36)), Value((num(h4_122088) * 0.74))}), listed({Value((num(a2_122089) - 0.26)), Value((num(h4_122088) * 0.74))})}), TX(18332)}; invoke(t299156, NM(124), SITE(201668), t299157, uint32_t(2)); }); });
(void)({ const Value t299158 = p_122086; ({ const Value t299159[] = {a2_122089, Value((num(h4_122088) * 0.2)), Value(0.16), Value((num(h4_122088) * 0.26)), TX(18295)}; invoke(t299158, NM(61), SITE(201669), t299159, uint32_t(5)); }); });
}
}
(void)({ const Value t299160 = p_122086; ({ const Value t299161[] = {Value((-0.1)), Value((-0.1)), add(w_122087, Value(0.2)), Value((num(h4_122088) * 0.32)), TX(18241), Value(0.0)}; invoke(t299160, NM(61), SITE(201670), t299161, uint32_t(6)); }); });
return undefined;
}
// function 191053
Value w23141(const Call& c) { Globals& G = *now_; (void)c;     Value p_122208 = c[0]; Value w_122209 = c[1]; Value h4_122210 = c[2]; 
(void)({ const Value t299449[] = {p_122208, w_122209, h4_122210, TX(18587)}; call(G.boards11_6631, undefined, t299449, uint32_t(4)); });
return undefined;
}
// function 191074
Value w23147(const Call& c) { Globals& G = *now_; (void)c;   const Value u_122227 = c.fn->held_()[0];  Value p2_122228 = c[0]; 
(void)({ const Value t299472 = p2_122228; ({ const Value t299473[] = {Value(((-0.085) + (0.05 * num(u_122227)))), Value((-0.028)), Value(0.15), Value(0.056), TX(18498), G.INK22_6575, Value(0.002), Value(0.0018)}; invoke(t299472, NM(61), SITE(201809), t299473, uint32_t(8)); }); });
(void)({ const Value t299474 = p2_122228; ({ const Value t299475[] = {listed({listed({Value(((-0.045) + (0.05 * num(u_122227)))), Value((-0.02))}), listed({Value((0.0 + (0.05 * num(u_122227)))), Value(0.034)}), listed({Value((0.045 + (0.05 * num(u_122227)))), Value(0.026)}), listed({Value((0.055 + (0.05 * num(u_122227)))), Value((-0.018))})}), TX(18592), G.INK22_6575, Value(0.0014)}; invoke(t299474, NM(124), SITE(201810), t299475, uint32_t(4)); }); });
(void)({ const Value t299476 = p2_122228; ({ const Value t299477[] = {listed({listed({Value(((-0.03) + (0.05 * num(u_122227)))), Value((-0.01))}), listed({Value((0.04 + (0.05 * num(u_122227)))), Value(0.02)})}), TX(18593), Value(0.004)}; invoke(t299476, NM(117), SITE(201811), t299477, uint32_t(3)); }); });
(void)({ const Value t299478 = p2_122228; ({ const Value t299479[] = {Value((0.008 + (0.05 * num(u_122227)))), Value(0.006), Value(function(w23148, "", 1, {}, 2)), Value(0.12)}; invoke(t299478, NM(664), SITE(201812), t299479, uint32_t(4)); }); });
(void)({ const Value t299480 = p2_122228; ({ const Value t299481[] = {Value((-0.09)), Value((-0.032)), Value(0.075), Value(0.064), TX(18206), G.INK22_6575, Value(0.003), Value(0.002)}; invoke(t299480, NM(61), SITE(201813), t299481, uint32_t(8)); }); });
(void)({ const Value t299482 = p2_122228; ({ const Value t299483[] = {Value((-0.082)), Value((-0.024)), Value(0.06), Value(0.048), TX(18124), G.INK22_6575, Value(0.002), Value(0.001)}; invoke(t299482, NM(61), SITE(201814), t299483, uint32_t(8)); }); });
(void)({ const Value t299484 = p2_122228; ({ const Value t299485[] = {listed({listed({Value((-0.062)), Value((-0.012))}), listed({Value((-0.052)), Value(0.016)}), listed({Value((-0.042)), Value((-0.012))})}), TX(18206), Value(0.0)}; invoke(t299484, NM(124), SITE(201815), t299485, uint32_t(3)); }); });
return undefined;
}
// function 191090
Value w23150(const Call& c) { Globals& G = *now_; (void)c;     Value p_122231 = c[0]; Value w_122232 = c[1]; Value h4_122233 = c[2]; 
(void)({ const Value t299495[] = {p_122231, w_122232, h4_122233, made(SHAPE(3205), {Value(0.46), listed({TX(18596), TX(18597)}), listed({TX(18598), TX(18599)}), TX(18600), TX(18601), listed({Value(0.8), Value(0.14)})})}; call(G.FAR15_6627, undefined, t299495, uint32_t(4)); });
(void)({ const Value t299496 = p_122231; ({ const Value t299497[] = {Value((-0.1)), Value((num(h4_122233) * 0.9)), add(w_122232, Value(0.2)), Value((num(h4_122233) * 0.2)), TX(18466), G.INK22_6575, Value(0.0), Value(0.005)}; invoke(t299496, NM(61), SITE(201820), t299497, uint32_t(8)); }); });
(void)({ const Value t299498 = p_122231; ({ const Value t299499[] = {listed({listed({Value(1.42), Value((num(h4_122233) * 0.9))}), listed({Value(1.52), Value((num(h4_122233) * 0.9))}), listed({Value(1.8), Value((num(h4_122233) * 0.24))}), listed({Value(1.7), Value((num(h4_122233) * 0.24))})}), TX(18466), G.INK22_6575, Value(0.005)}; invoke(t299498, NM(124), SITE(201821), t299499, uint32_t(4)); }); });
(void)({ const Value t299500 = p_122231; ({ const Value t299501[] = {Value((-0.1)), Value((num(h4_122233) * 0.86)), add(w_122232, Value(0.2)), Value((num(h4_122233) * 0.045)), TX(5879), Value(0.0)}; invoke(t299500, NM(61), SITE(201822), t299501, uint32_t(6)); }); });
return undefined;
}
// function 191147
Value w23161(const Call& c) { Globals& G = *now_; (void)c;     Value p_122267 = c[0]; Value w_122268 = c[1]; Value h4_122269 = c[2]; 
(void)({ const Value t299573[] = {p_122267, w_122268, h4_122269, made(SHAPE(3207), {Value(0.42), listed({TX(18363), TX(18364)}), listed({TX(18365), TX(18366)}), TX(18367), TX(18368), TX(18369)})}; call(G.FAR15_6627, undefined, t299573, uint32_t(4)); });
(void)({ const Value t299574 = p_122267; ({ const Value t299575[] = {Value(1.42), Value(((num(h4_122269) * 0.42) - 0.02)), Value(function(w23162, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t299574, NM(664), SITE(201865), t299575, uint32_t(5)); }); });
for (Walk t299576(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t299576.next();) { const Value t299577 = listOf(t299576.now()); Value a2_122271 = element(t299577, 0.0); Value b_122272 = element(t299577, 1.0);
(void)({ const Value t299578 = p_122267; ({ const Value t299579[] = {a2_122271, Value((num(h4_122269) * num(b_122272))), Value(0.03), TX(18117), Value(0.0)}; invoke(t299578, NM(171), SITE(201866), t299579, uint32_t(5)); }); });
}
return undefined;
}
// function 191252
Value w23183(const Call& c) { (void)c;     Value q2_122329 = c[0]; 
return element(q2_122329, 1.0);
}
// back 192325
Value w23372(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_122947 = c.fn->held_()[0];  Value p_122949 = c[0]; 
(void)({ const Value t301352[] = {p_122949, Value((-0.1)), Value(2.7), add(W9_122947, Value(0.1)), Value(2.85), Value(0.3)}; call(G.bunting2_6674, undefined, t301352, uint32_t(6)); });
return undefined;
}
// count 192413
Value w23390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t301467 = get(self, NM(476), SITE(203242)); ({ const bool t301466 = !truthy(get(self, NM(1132), SITE(203241))); set(t301467, NM(2601), Value(t301466), SITE(203243)); t301466; }); });
return undefined;
}
// function 193086
Value w23548(const Call& c) { (void)c;     Value g_123300 = c[0]; 
return get(g_123300, NM(2168), SITE(204657));
}
// function 193166
Value w23583(const Call& c) { (void)c;     Value c2_123394 = c[0]; 
return ({ const Value t302999 = ({ const Value t302998 = get(c2_123394, NM(2296), SITE(204892)); truthy(t302998) ? t302998 : Value(array()); }); ({ const Value t303000[] = {Value(function(w23584, "", 2, {}, 2))}; invoke(t302999, NM(206), SITE(204893), t303000, uint32_t(1)); }); });
}
// function 193184
Value w23602(const Call& c) { (void)c;     Value g_123430 = c[0]; 
return Value(equal(get(g_123430, NM(107), SITE(205010)), TX(16459)));
}
// function 194014
Value w23694(const Call& c) { Globals& G = *now_; (void)c;     Value t_123577 = c[0]; Value k_123578 = c[1]; 
Value r4_123579 = get(G.S43_6763, NM(617), SITE(205637));
if (truthy(({ const Value t303812 = ({ const Value t303811 = r4_123579; !truthy(t303811) ? t303811 : Value(less(get(t_123577, NM(1912), SITE(205638)), Value(1.0), 3)); }); !truthy(t303812) ? t303812 : Value(less(get(t_123577, NM(1912), SITE(205639)), Value(3.0), 2)); }))) {
{
Value q2_123580 = ({ const Value t303814 = r4_123579; Value t303813 = get(t303814, NM(4487), SITE(205640)); if (!truthy(t303813)) { t303813 = listed({({ const Value t303815[] = {get(r4_123579, NM(1189), SITE(205642)), Value(10.0), Value(3.0)}; construct(G.Tape_5172, t303815, uint32_t(3)); }), ({ const Value t303816[] = {get(r4_123579, NM(0), SITE(205643)), Value(20.0), Value(0.0)}; construct(G.Tape_5172, t303816, uint32_t(3)); }), ({ const Value t303817[] = {get(r4_123579, NM(2026), SITE(205644)), Value(20.0), Value(2.0)}; construct(G.Tape_5172, t303817, uint32_t(3)); })}); set(t303814, NM(4487), t303813, SITE(205641)); } t303813; });
(void)({ const Value t303818 = element(q2_123580, 0.0); ({ const Value t303819[] = {get(t_123577, NM(97), SITE(205645)), get(t_123577, NM(1911), SITE(205646)), Value(1400.0)}; invoke(t303818, NM(307), SITE(205647), t303819, uint32_t(3)); }); });
(void)({ const Value t303820 = element(q2_123580, 1.0); ({ const Value t303821[] = {get(t_123577, NM(97), SITE(205648)), get(t_123577, NM(0), SITE(205649)), Value(2800.0)}; invoke(t303820, NM(307), SITE(205650), t303821, uint32_t(3)); }); });
(void)({ const Value t303822 = element(q2_123580, 2.0); ({ const Value t303823[] = {get(t_123577, NM(97), SITE(205651)), get(t_123577, NM(803), SITE(205652)), Value(2800.0)}; invoke(t303822, NM(307), SITE(205653), t303823, uint32_t(3)); }); });
}
}
return undefined;
}
// upDown 194424
Value w23734(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t304144 = true; set(G.S43_6763, NM(1877), Value(t304144), SITE(205983)); t304144; });
(void)(G.footOnly_6849 = ({ const Value t304145 = call(G.pro_6848, undefined, nullptr, uint32_t(0)); !truthy(t304145) ? t304145 : call(G.starts_6851, undefined, nullptr, uint32_t(0)); }));
if (truthy(({ const Value t304146 = call(G.pro_6848, undefined, nullptr, uint32_t(0)); !truthy(t304146) ? t304146 : Value(less(get(get(G.host4_6744, NM(219), SITE(205984)), NM(38), SITE(205985)), Value(0.0), 3)); }))) {
{
(void)(G.byUp_6852 = 1.0);
(void)call(G.foot7_6856, undefined, nullptr, uint32_t(0));
Value t_123644 = get(G.host4_6744, NM(219), SITE(205986));
(void)({ const Value t304147[] = {G.inT_6850}; call(global(NM(1327), SITE(205987)), undefined, t304147, uint32_t(1)); });
if (((((equal(get(t_123644, NM(38), SITE(205988)), Value(0.0)) && !truthy(get(t_123644, NM(2596), SITE(205989)))) && less(get(t_123644, NM(2532), SITE(205990)), Value(0.0), 1)) && (std::fabs(num(get(t_123644, NM(1991), SITE(205991)))) < 3.0)) && !less(get(t_123644, NM(1912), SITE(205992)), Value(1.0), 1))) {
(void)(G.inT_6850 = ({ const Value t304148[] = {Value(function(w23735, "", 0, {}, 2)), Value(130.0)}; call(global(NM(223), SITE(205993)), undefined, t304148, uint32_t(2)); }));
}
}
} else {
(void)({ const Value t304149 = G.host4_6744; ({ const Value t304150[] = {TX(5200), made(SHAPE(119), {Value(1.0)})}; invoke(t304149, NM(2528), SITE(205994), t304150, uint32_t(2)); }); });
}
return undefined;
}
// parkIt 194512
Value w23748(const Call& c) { Globals& G = *now_; (void)c;     Value stop2_123651 = c[0]; 
if (truthy(({ const Value t304183 = ({ const bool t304181 = (!equal(get(G.S43_6763, NM(1221), SITE(206037)), TX(3062)) || G.shut2_6778); t304181 ? Value(t304181) : get(get(G.S43_6763, NM(1137), SITE(206038)), NM(411), SITE(206039)); }); truthy(t304183) ? t304183 : Value(!truthy(({ const bool t304182 = equal(get(G.S43_6763, NM(603), SITE(206040)), TX(3062)); t304182 ? Value(t304182) : stop2_123651; }))); }))) {
return undefined;
}
if (truthy(({ const Value t304185 = stop2_123651; !truthy(t304185) ? t304185 : Value((less(get(get(G.host4_6744, NM(219), SITE(206041)), NM(2532), SITE(206042)), Value(0.0), 1) || (std::fabs(num(({ const Value t304184 = get(get(G.host4_6744, NM(219), SITE(206043)), NM(1991), SITE(206044)); truthy(t304184) ? t304184 : Value(0.0); }))) > 0.3))); }))) {
(void)({ const Value t304186 = G.host4_6744; ({ const Value t304187[] = {TX(5101)}; invoke(t304186, NM(2528), SITE(206045), t304187, uint32_t(1)); }); });
}
(void)(G.handSelf_6865 = true);
(void)({ const Value t304188[] = {Value(true)}; call(G.takes2_6875, undefined, t304188, uint32_t(1)); });
(void)(G.handOn_6862 = Value(true));
(void)(G.pulled_6867 = false);
(void)(G.heldIn_6882 = (truthy(stop2_123651) ? Value(0.0) : get(get(G.host4_6744, NM(219), SITE(206046)), NM(38), SITE(206047))));
(void)({ const Value t304189 = G.host4_6744; ({ const Value t304190[] = {TX(3009), made(SHAPE(1209), {Value(70.0), Value(1.0)})}; invoke(t304189, NM(2528), SITE(206048), t304190, uint32_t(2)); }); });
return undefined;
}
// lampStep 194650
Value w23771(const Call& c) { Globals& G = *now_; (void)c;     Value t_123680 = c[0]; Value dark5_123681 = c[1]; 
bool p_123682 = less(get(t_123680, NM(449), SITE(206148)), Value(0.0), 1);
(void)({ Value t304337 = G.lamps3_6901; ({ const bool t304336 = !!truthy(dark5_123681); set(t304337, NM(65), Value(t304336), SITE(206149)); t304336; }); });
{
Value m3_123684 = call(G.byHand_6894, undefined, nullptr, uint32_t(0));
if (!equal(m3_123684, get(G.lamps3_6901, NM(1891), SITE(206150)))) {
{
(void)({ const Value t304338 = m3_123684; set(G.lamps3_6901, NM(1891), t304338, SITE(206151)); t304338; });
(void)({ Value t304340 = G.lamps3_6901; ({ const bool t304339 = !truthy(m3_123684); set(t304340, NM(1487), Value(t304339), SITE(206152)); t304339; }); });
if (truthy(m3_123684)) {
(void)({ Value t304342 = G.lamps3_6901; ({ const bool t304341 = less(get(G.lamps3_6901, NM(433), SITE(206153)), Value(0.0), 1); set(t304342, NM(2526), Value(t304341), SITE(206154)); t304341; }); });
}
}
}
}
if (!p_123682) {
{
(void)({ Value t304344 = G.lamps3_6901; ({ const bool t304343 = !truthy(get(G.lamps3_6901, NM(1891), SITE(206155))); set(t304344, NM(1487), Value(t304343), SITE(206156)); t304343; }); });
(void)call(G.lampUp_6904, undefined, nullptr, uint32_t(0));
}
} else {
if (truthy(({ const Value t304347 = ({ const Value t304346 = ({ const Value t304345 = dark5_123681; !truthy(t304345) ? t304345 : get(G.lamps3_6901, NM(1891), SITE(206157)); }); !truthy(t304346) ? t304346 : Value(!truthy(get(G.lamps3_6901, NM(2526), SITE(206158)))); }); !truthy(t304347) ? t304347 : Value(less(get(t_123680, NM(2532), SITE(206159)), Value(0.0), 1)); }))) {
(void)({ const Value t304348[] = {TX(1781), TX(19253), TX(644)}; call(G.nudge_6896, undefined, t304348, uint32_t(3)); });
}
}
(void)({ Value t304351 = G.lamps3_6901; ({ const double t304350 = (truthy(({ const bool t304349 = p_123682; !t304349 ? Value(t304349) : (truthy(get(G.lamps3_6901, NM(1487), SITE(206161))) ? dark5_123681 : get(G.lamps3_6901, NM(2526), SITE(206160))); })) ? 1.0 : 0.0); set(t304351, NM(433), Value(t304350), SITE(206162)); t304350; }); });
(void)({ Value t304353 = G.lamps3_6901; ({ const bool t304352 = (p_123682 && less(get(t_123680, NM(38), SITE(206163)), Value(0.0), 0)); set(t304353, NM(158), Value(t304352), SITE(206164)); t304352; }); });
(void)({ Value t304355 = G.lamps3_6901; ({ const double t304354 = (p_123682 ? Jmax((less(get(t_123680, NM(392), SITE(206166)), Value(0.05), 1) ? (0.4 + (0.6 * num(get(t_123680, NM(392), SITE(206165))))) : 0.0), 0.0) : 0.0); set(t304355, NM(392), Value(t304354), SITE(206167)); t304354; }); });
(void)({ Value t304357 = G.LAMP10_6906; ({ const bool t304356 = (!!truthy(get(get(G.S43_6763, NM(1137), SITE(206168)), NM(411), SITE(206169))) && !truthy(call(G.live2_6860, undefined, nullptr, uint32_t(0)))); set(t304357, NM(1158), Value(t304356), SITE(206170)); t304356; }); });
Value b_123683 = G.LIGHTS2_6907;
if (({ Value t304360 = ({ const Value t304358 = get(b_123683, NM(18), SITE(206171)); ({ const Value t304359[] = {TX(2612)}; invoke(t304358, NM(2082), SITE(206172), t304359, uint32_t(1)); }); }); !equal(t304360, Value(less(get(G.lamps3_6901, NM(433), SITE(206173)), Value(0.0), 1))); })) {
{
(void)({ const Value t304361 = get(b_123683, NM(18), SITE(206174)); ({ const Value t304362[] = {TX(2612), Value(less(get(G.lamps3_6901, NM(433), SITE(206175)), Value(0.0), 1))}; invoke(t304361, NM(19), SITE(206176), t304362, uint32_t(2)); }); });
(void)({ const Value t304363 = b_123683; ({ const Value t304364[] = {TX(5170), Value(less(get(G.lamps3_6901, NM(433), SITE(206177)), Value(0.0), 1))}; invoke(t304363, NM(106), SITE(206178), t304364, uint32_t(2)); }); });
}
}
return undefined;
}
// down4 194794
Value w23795(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t304446 = true; set(G.S43_6763, NM(1877), Value(t304446), SITE(206260)); t304446; });
if (truthy(({ const Value t304448 = ({ const Value t304447 = get(G.S43_6763, NM(1904), SITE(206261)); !truthy(t304447) ? t304447 : Value(equal(get(get(G.host4_6744, NM(219), SITE(206262)), NM(38), SITE(206263)), Value(0.0))); }); !truthy(t304448) ? t304448 : Value(!truthy(get(get(G.host4_6744, NM(219), SITE(206264)), NM(2596), SITE(206265)))); }))) {
return (truthy(({ const Value t304451[] = {get(G.host4_6744, NM(219), SITE(206268))}; call(G.noBack_6932, undefined, t304451, uint32_t(1)); })) ? Value(0.0) : (less(get(get(G.host4_6744, NM(219), SITE(206266)), NM(1991), SITE(206267)), Value(5.0), 0) ? ({ const Value t304449[] = {Value(true)}; call(G.walk5_6930, undefined, t304449, uint32_t(1)); }) : ({ const Value t304450[] = {TX(19255), TX(5301), Value(1500.0)}; call(G.say4_8458, undefined, t304450, uint32_t(3)); })));
}
(void)({ const Value t304452 = G.host4_6744; ({ const Value t304453[] = {TX(5200), made(SHAPE(119), {Value((-1.0))})}; invoke(t304452, NM(2528), SITE(206269), t304453, uint32_t(2)); }); });
return undefined;
}
// footwork 195483
Value w23966(const Call& c) { Globals& G = *now_; (void)c;      
Value f3_123933 = call(G.feet3_7051, undefined, nullptr, uint32_t(0)); Value was_123934 = G.padFeet_7050;
if (equal(f3_123933, was_123934)) {
return undefined;
}
(void)({ const Value t305401 = G.pad2_7151; invoke(t305401, NM(4277), SITE(207109), nullptr, uint32_t(0)); });
(void)f6896();
if (truthy(({ const Value t305402 = get(G.S43_6763, NM(2547), SITE(207110)); !truthy(t305402) ? t305402 : Value(!truthy(call(G.away2_7077, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t305403[] = {(equal(f3_123933, Value(2.0)) ? glue({TX(19687), ({ const Value t305404 = G.pad2_7151; ({ const Value t305405[] = {TX(14890)}; invoke(t305404, NM(91), SITE(207111), t305405, uint32_t(1)); }); }), TX(19688)}) : (equal(f3_123933, Value(1.0)) ? glue({TX(19689), ({ const Value t305406 = G.pad2_7151; ({ const Value t305407[] = {TX(14890)}; invoke(t305406, NM(91), SITE(207112), t305407, uint32_t(1)); }); }), TX(19690)}) : TX(2))), TX(2), Value(4200.0)}; call(G.say4_8458, undefined, t305403, uint32_t(3)); });
}
return undefined;
}
// function 195946
Value w24031(const Call& c) { Globals& G = *now_; (void)c;      
Value b_124003 = ({ const Value t305941 = G.shEl_6990; ({ const Value t305942[] = {TX(19727)}; invoke(t305941, NM(2575), SITE(207545), t305942, uint32_t(1)); }); });
if (truthy(({ const Value t305944 = b_124003; !truthy(t305944) ? t305944 : ({ Value t305943 = G.isStd_7062; element(t305943, G.sheet9_6988); }); }))) {
(void)({ const Value t305947 = ({ const Value t305945 = G.isStd_7062; const Value t305946 = element(t305945, G.sheet9_6988); call(t305946, t305945, nullptr, uint32_t(0)); }); set(b_124003, NM(2601), t305947, SITE(207546)); t305947; });
}
return undefined;
}
// here2 196610
Value w24139(const Call& c) { Globals& G = *now_; (void)c;      
Value l_124119 = call(G.things20_7122, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t306388 = G.focusOn_7123; !truthy(t306388) ? t306388 : ({ const Value t306386 = l_124119; ({ const Value t306387[] = {G.focusOn_7123}; invoke(t306386, NM(443), SITE(207948), t306387, uint32_t(1)); }); }); })) ? G.focusOn_7123 : null);
}
// first3 196614
Value w24140(const Call& c) { Globals& G = *now_; (void)c;      
Value l_124120 = ({ const Value t306389 = call(G.things20_7122, undefined, nullptr, uint32_t(0)); ({ const Value t306390[] = {Value(function(w24141, "", 1, {}, 2))}; invoke(t306389, NM(70), SITE(207949), t306390, uint32_t(1)); }); }); Value a2_124121 = ({ const Value t306391 = l_124120; ({ const Value t306392[] = {Value(function(w24142, "", 1, {}, 2))}; invoke(t306391, NM(70), SITE(207950), t306392, uint32_t(1)); }); });
return ({ const Value t306417 = ({ const Value t306416 = ({ const Value t306413 = ({ const Value t306412 = ({ const Value t306409 = ({ const Value t306406 = ({ const Value t306403 = ({ const Value t306400 = ({ const Value t306394 = ({ const Value t306393 = G.sheet9_6988; !truthy(t306393) ? t306393 : Value(!equal(G.sheet9_6988, TX(3248))); }); !truthy(t306394) ? t306394 : Value(!equal(G.sheet9_6988, TX(3026))); }); !truthy(t306400) ? t306400 : ({ const Value t306399 = ({ const Value t306395 = l_124120; ({ const Value t306396[] = {Value(function(w24143, "", 1, {}, 2))}; invoke(t306395, NM(208), SITE(207951), t306396, uint32_t(1)); }); }); truthy(t306399) ? t306399 : ({ const Value t306397 = a2_124121; ({ const Value t306398[] = {Value(function(w24144, "", 1, {}, 2))}; invoke(t306397, NM(208), SITE(207952), t306398, uint32_t(1)); }); }); }); }); truthy(t306403) ? t306403 : ({ const Value t306401 = a2_124121; ({ const Value t306402[] = {Value(function(w24145, "", 1, {}, 2))}; invoke(t306401, NM(208), SITE(207953), t306402, uint32_t(1)); }); }); }); truthy(t306406) ? t306406 : ({ const Value t306404 = a2_124121; ({ const Value t306405[] = {Value(function(w24146, "", 1, {}, 2))}; invoke(t306404, NM(208), SITE(207954), t306405, uint32_t(1)); }); }); }); truthy(t306409) ? t306409 : ({ const Value t306407 = a2_124121; ({ const Value t306408[] = {Value(function(w24147, "", 1, {}, 2))}; invoke(t306407, NM(208), SITE(207955), t306408, uint32_t(1)); }); }); }); truthy(t306412) ? t306412 : ({ const Value t306410 = a2_124121; ({ const Value t306411[] = {Value(function(w24148, "", 1, {}, 2))}; invoke(t306410, NM(208), SITE(207956), t306411, uint32_t(1)); }); }); }); truthy(t306413) ? t306413 : element(a2_124121, 0.0); }); truthy(t306416) ? t306416 : ({ const Value t306414 = l_124120; ({ const Value t306415[] = {Value(function(w24149, "", 1, {}, 2))}; invoke(t306414, NM(208), SITE(207957), t306415, uint32_t(1)); }); }); }); truthy(t306417) ? t306417 : element(l_124120, 0.0); });
}
// settle4 196638
Value w24155(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t306489[] = {(!truthy(call(G.inMenu_7120, undefined, nullptr, uint32_t(0))) ? null : (truthy(({ const Value t306490 = call(G.things20_7122, undefined, nullptr, uint32_t(0)); ({ const Value t306491[] = {G.beneath2_7142}; invoke(t306490, NM(443), SITE(207995), t306491, uint32_t(1)); }); })) ? G.beneath2_7142 : call(G.first3_7136, undefined, nullptr, uint32_t(0))))}; call(G.point_7132, undefined, t306489, uint32_t(1)); });
(void)(G.beneath2_7142 = null);
return undefined;
}
// function 196716
Value w24198(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306551 = ({ const Value t306549 = ({ const Value t306546[] = {Value((-1.0))}; call(G.across3_7147, undefined, t306546, uint32_t(1)); }); truthy(t306549) ? t306549 : ({ const Value t306548 = call(G.still12_7146, undefined, nullptr, uint32_t(0)); !truthy(t306548) ? t306548 : ({ const Value t306547[] = {Value((-1.0))}; call(G.turn7_7148, undefined, t306547, uint32_t(1)); }); }); }); truthy(t306551) ? t306551 : ({ const bool t306550 = !equal(get(G.S43_6763, NM(1221), SITE(208040)), TX(52)); !t306550 ? Value(t306550) : call(G.cycBox_6968, undefined, nullptr, uint32_t(0)); }); });
}
// heat 197828
Value w24254(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.tour_7080, NM(2529), SITE(208415));
}
void endOf10() {}
extern const Place PLACES10[] = {{(const void*)f109, "traffic.js:150 big"},
{(const void*)w187, "bones.js:14 function"},
{(const void*)w206, "bones.js:79 wheelMesh"},
{(const void*)w317, "carart.js:1529 function"},
{(const void*)f443, "shadows.js:44 carLies"},
{(const void*)f524, "waterface.js:25 ruffle"},
{(const void*)w561, "germanchurches.js:49 function"},
{(const void*)f573, "germanydom.js:38 r4"},
{(const void*)f584, "alpsview.js:14 r4"},
{(const void*)w638, "germanyland.js:128 function"},
{(const void*)w664, "bends.js:20 pair"},
{(const void*)w704, "road.js:136 fuel"},
{(const void*)f790, "road.js:190 tops2"}, {(const void*)w790, "road.js:190 tops2"},
{(const void*)w814, "road.js:219 function"},
{(const void*)f1140, "wildkin.js:118 run9"},
{(const void*)f1163, "roadyard.js:36 hits"},
{(const void*)f1193, "stationroom.js:84 rows6"},
{(const void*)w1252, "roadstop.js:52 r"},
{(const void*)w1283, "restplace.js:41 function"},
{(const void*)w1317, "restplace.js:83 function"},
{(const void*)w1420, "stationlocal.js:110 function"},
{(const void*)w1431, "stationlocal.js:123 when"},
{(const void*)g1539, "stationwild.js:19 function"}, {(const void*)w1539, "stationwild.js:19 function"},
{(const void*)w1547, "stationwild.js:20 when"},
{(const void*)g1572, "stationwild.js:32 function"}, {(const void*)w1572, "stationwild.js:32 function"},
{(const void*)g1592, "stationwild.js:39 function"}, {(const void*)w1592, "stationwild.js:39 function"},
{(const void*)g1605, "stationwild.js:49 function"}, {(const void*)w1605, "stationwild.js:49 function"},
{(const void*)w1698, "stationrest.js:54 function"},
{(const void*)g1732, "stationrest.js:69 function"}, {(const void*)w1732, "stationrest.js:69 function"},
{(const void*)f1821, "stationmoon.js:11 B14"},
{(const void*)f1897, "stationway.js:28 T6"},
{(const void*)f1916, "stationlife.js:235 draw2"},
{(const void*)w1917, "stationlife.js:236 function"},
{(const void*)f1932, "africabeasts.js:98 trunk3"},
{(const void*)w2121, "roadpaint.js:22 function"},
{(const void*)f2147, "roadpaint.js:52 h4"},
{(const void*)f2287, "roadview.js:377 H7"},
{(const void*)f2298, "roadview.js:390 h22"},
{(const void*)w2340, "roadview.js:467 function"},
{(const void*)f2451, "roadview.js:656 dim15"}, {(const void*)w2451, "roadview.js:656 dim15"},
{(const void*)w2473, "roadview.js:726 function"},
{(const void*)w2501, "roadview.js:759 function"},
{(const void*)f2511, "roadview.js:785 board10"}, {(const void*)w2511, "roadview.js:785 board10"},
{(const void*)w2557, "roadview.js:888 function"},
{(const void*)w2648, "roadview.js:330 function"},
{(const void*)w2727, "alpsvillage.js:34 function"},
{(const void*)f2882, "nevadaland.js:144 fronts5"}, {(const void*)w2882, "nevadaland.js:144 fronts5"},
{(const void*)w3005, "africaview.js:91 X"},
{(const void*)w3043, "stalls.js:36 tarp"},
{(const void*)f3137, "asiaview.js:222 stilt"},
{(const void*)f3162, "asiaplaces.js:50 r4"}, {(const void*)w3162, "asiaplaces.js:50 r4"},
{(const void*)w3200, "asiaplaces.js:131 function"},
{(const void*)f3298, "floridaview.js:316 run9"},
{(const void*)w3307, "floridaview.js:331 function"},
{(const void*)f3336, "floridaplaces.js:83 either3"},
{(const void*)w3339, "floridaplaces.js:96 function"},
{(const void*)w3347, "floridaplaces.js:116 function"},
{(const void*)f3399, "moontown.js:137 scene"},
{(const void*)f3447, "mooncity.js:68 pussy"},
{(const void*)w3462, "mooncity.js:97 function"},
{(const void*)f3547, "mooncity.js:181 ripples"},
{(const void*)f3606, "moonsky.js:9 bend2"}, {(const void*)w3606, "moonsky.js:9 bend2"},
{(const void*)f3694, "dreamview.js:21 pet"},
{(const void*)f3734, "dreamview.js:171 r4"}, {(const void*)w3734, "dreamview.js:171 r4"},
{(const void*)f3742, "dreamview.js:175 door5"},
{(const void*)w3918, "japantowns.js:17 function"},
{(const void*)f3961, "japansights.js:59 templegate"}, {(const void*)w3961, "japansights.js:59 templegate"},
{(const void*)f4012, "japanlittles.js:41 strollers"},
{(const void*)f4071, "bridges.js:10 marks2"},
{(const void*)w4130, "earth.js:72 function"},
{(const void*)w4131, "earth.js:72 function"},
{(const void*)w4144, "earth.js:77 function"},
{(const void*)w4153, "earth.js:83 function"},
{(const void*)w4478, "sites.js:335 function"},
{(const void*)f4496, "mend.js:15 put7"},
{(const void*)f4499, "mend.js:17 lines7"},
{(const void*)w4506, "mend.js:19 function"},
{(const void*)w4511, "mend.js:23 function"},
{(const void*)w4527, "canyon.js:28 function"},
{(const void*)f4646, "form3.js:158 at_"},
{(const void*)f4743, "houses.js:32 at19"}, {(const void*)w4743, "houses.js:32 at19"},
{(const void*)w4749, "houses.js:36 at"},
{(const void*)f4754, "houses.js:41 land2"},
{(const void*)f4792, "storypeople.js:13 turn4"},
{(const void*)f4809, "cast.js:47 portrait"},
{(const void*)w5045, "skin.js:39 function"},
{(const void*)w5064, "solid.js:13 function"},
{(const void*)f5112, "solid.js:59 put7"}, {(const void*)w5112, "solid.js:59 put7"},
{(const void*)w5121, "solid.js:65 function"},
{(const void*)f5305, "marks.js:21 traces"},
{(const void*)f5416, "ground.js:33 withShort"}, {(const void*)w5416, "ground.js:33 withShort"},
{(const void*)f5442, "body.js:54 wall5"},
{(const void*)f5516, "board.js:139 tile"},
{(const void*)w5552, "builder.js:31 function"},
{(const void*)f5716, "careerroad.js:21 shareOf"},
{(const void*)w5806, "career.js:365 phood"},
{(const void*)w5839, "career.js:441 function"},
{(const void*)f5909, "career.js:766 nextRun"},
{(const void*)f5911, "career.js:773 settleIn"},
{(const void*)w5996, "career.js:944 hint"},
{(const void*)w6037, "shoprudy.js:31 function"},
{(const void*)w6190, "shopollie.js:92 function"},
{(const void*)w6240, "shopdrive.js:37 function"},
{(const void*)w6369, "shopshed.js:134 shedStar"},
{(const void*)w6407, "shopshed.js:193 fx"},
{(const void*)f6524, "shoppaint.js:18 painter"},
{(const void*)w6547, "shopacts.js:18 function"},
{(const void*)w6596, "shopacts.js:76 function"},
{(const void*)w6676, "shopdeal.js:27 function"},
{(const void*)w6686, "shopdeal.js:77 function"},
{(const void*)w6714, "shopbig.js:12 function"},
{(const void*)w6715, "shopbig.js:12 function"},
{(const void*)w6750, "shopbig.js:54 function"},
{(const void*)w6797, "careerfield.js:12 function"},
{(const void*)w6885, "main.js:568 function"},
{(const void*)f6903, "main.js:693 hud"},
{(const void*)w6941, "clocks.js:1 reach"},
{(const void*)w7012, "draw.js:170 there"},
{(const void*)w7150, "draw.js:381 function"},
{(const void*)f7197, "dials2.js:100 Q6"},
{(const void*)w7235, "dials2.js:211 max"},
{(const void*)w7315, "dials2.js:400 function"},
{(const void*)w7443, "dials.js:161 back"},
{(const void*)w7462, "dials.js:204 max"},
{(const void*)w7472, "dials.js:232 back"},
{(const void*)w7495, "dials.js:300 back"},
{(const void*)w7561, "dials.js:411 function"},
{(const void*)w7716, "clocks.js:208 norm"},
{(const void*)w7763, "clocks.js:268 function"},
{(const void*)w7854, "ready.js:18 step"},
{(const void*)w7868, "noise.js:2 S2"},
{(const void*)w7912, "motion.js:46 hit"},
{(const void*)w7966, "paint.js:85 draw"},
{(const void*)w8057, "threewheel.js:52 function"},
{(const void*)w8182, "traffic.js:250 nose"},
{(const void*)w8235, "traffic.js:325 nose"},
{(const void*)w8285, "traffic.js:429 first"},
{(const void*)w8318, "traffic.js:482 drawbar"},
{(const void*)w8325, "traffic.js:493 function"},
{(const void*)w8549, "bones.js:5 sub"},
{(const void*)w8645, "carart.js:1455 knobs"},
{(const void*)w8749, "young.js:329 draw"},
{(const void*)w8756, "young.js:406 front"},
{(const void*)w8870, "street.js:197 bonnet"},
{(const void*)w8877, "street.js:257 draw"},
{(const void*)w8943, "icons.js:158 dash"},
{(const void*)w9039, "cars3.js:330 draw"},
{(const void*)w9352, "blades.js:29 constructor"},
{(const void*)w9562, "water.js:57 level"},
{(const void*)w9969, "germanysights.js:39 settlement"},
{(const void*)w9994, "germanysights.js:95 digger"},
{(const void*)w10039, "germanysights.js:186 function"},
{(const void*)w10124, "germanyland.js:177 function"},
{(const void*)w10132, "germanyregions.js:7 day"},
{(const void*)w10224, "europe.js:14 function"},
{(const void*)w10255, "road.js:258 countsDown"},
{(const void*)w10366, "roadhorn.js:56 function"},
{(const void*)w10430, "roadfast.js:77 function"},
{(const void*)w10453, "roadclose.js:46 function"},
{(const void*)w10505, "roadroom.js:18 secs"},
{(const void*)w10511, "roadroom.js:25 z"},
{(const void*)w10623, "roadpast.js:27 may"},
{(const void*)w10657, "traffic.js:31 who"},
{(const void*)w10747, "roadage.js:44 lost"},
{(const void*)w10840, "roadage.js:161 function"},
{(const void*)w10931, "figure.js:79 shove"},
{(const void*)w10937, "figure.js:85 wipe"},
{(const void*)w10960, "figure.js:108 pushup"},
{(const void*)w11091, "roadside.js:87 function"},
{(const void*)w11122, "roadyard.js:59 need"},
{(const void*)w11123, "roadyard.js:61 opens"},
{(const void*)w11126, "roadyard.js:67 function"},
{(const void*)w11143, "moonsuit.js:18 function"},
{(const void*)w11201, "stationkinds.js:74 tube"},
{(const void*)w11356, "stationrest.js:37 truck"},
{(const void*)w11594, "stationlife.js:190 room_"},
{(const void*)w11711, "roadsky.js:32 rnd"},
{(const void*)w11782, "shopthings.js:1 INK"},
{(const void*)f11993, "weather.js:199 u"},
{(const void*)w12025, "wild.js:45 fly"},
{(const void*)w12031, "wild.js:57 seat"},
{(const void*)w12070, "wild.js:120 function"},
{(const void*)w12312, "shopwrecks.js:110 function"},
{(const void*)w12344, "cropforms.js:17 vinerow"},
{(const void*)f12680, "alpsland.js:41 high4"},
{(const void*)w12790, "alps.js:35 species"},
{(const void*)w12853, "nevadaview.js:46 function"},
{(const void*)w12985, "nevadaland.js:6 golden"},
{(const void*)w13008, "nevadaland.js:27 aspen"},
{(const void*)w13086, "nevadacanyon.js:12 edge5"},
{(const void*)w13114, "nevadasights.js:8 cars2"},
{(const void*)w13167, "nevadasights.js:62 function"},
{(const void*)w13190, "nevadasights.js:92 speedboats"},
{(const void*)w13213, "nevadasights.js:122 boneyard"},
{(const void*)w13221, "nevadasights.js:130 blimphall"},
{(const void*)w13248, "nevadasights.js:157 function"},
{(const void*)w13428, "nevadacity.js:30 lightball"},
{(const void*)w13466, "nevadacity.js:113 raftcamp"},
{(const void*)w13524, "africaplants.js:28 reed"},
{(const void*)w13552, "africaplants.js:35 tuft"},
{(const void*)w13692, "africaview.js:20 baobab"},
{(const void*)w13795, "stalls.js:22 function"},
{(const void*)w13797, "stalls.js:22 function"},
{(const void*)w13825, "africamarket.js:19 function"},
{(const void*)w13836, "africamarket.js:27 function"},
{(const void*)w13880, "asiaview.js:9 dayOf"},
{(const void*)f13917, "asiaview.js:50 bark2"},
{(const void*)w13946, "asiaview.js:65 wetbush"},
{(const void*)w14009, "asiaview.js:330 bigmarket"},
{(const void*)w14028, "asiaview.js:356 spirit"},
{(const void*)w14103, "asiaplaces.js:153 pearlfarm"},
{(const void*)w14110, "asiaplaces.js:164 islandferry"},
{(const void*)w14196, "africaplaces.js:8 shadow2"},
{(const void*)w14198, "africaplaces.js:8 function"},
{(const void*)w14217, "africaplaces.js:94 function"},
{(const void*)w14265, "africaplaces.js:172 dhowyard"},
{(const void*)w14444, "asiabazaar.js:66 function"},
{(const void*)w14456, "asiabazaar.js:81 function"},
{(const void*)w14492, "asia.js:64 species"},
{(const void*)w14545, "floridaview.js:47 function"},
{(const void*)w14551, "floridaview.js:113 function"},
{(const void*)w14610, "floridaview.js:204 function"},
{(const void*)w14620, "floridaview.js:213 function"},
{(const void*)w14687, "floridaview.js:292 function"},
{(const void*)w14693, "floridaview.js:299 lev_"},
{(const void*)w14727, "floridaplaces.js:38 pool3"},
{(const void*)w14753, "floridaplaces.js:161 dominopark"},
{(const void*)f14837, "floridaplaces.js:240 t"},
{(const void*)w14900, "floridacity.js:25 r"},
{(const void*)w14902, "floridacity.js:25 shade"},
{(const void*)w14971, "florida.js:94 function"},
{(const void*)w15012, "moonplace.js:25 chapter"},
{(const void*)w15019, "moonplace.js:33 soundAt"},
{(const void*)w15052, "moonstamp.js:54 function"},
{(const void*)w15177, "mooncity.js:5 hx5"},
{(const void*)w15182, "mooncity.js:10 tramsAt"},
{(const void*)w15627, "japansights.js:12 function"},
{(const void*)w15652, "japanplaces.js:35 kannon"},
{(const void*)w15662, "japanplaces.js:40 function"},
{(const void*)w15750, "japanlittles.js:40 spa"},
{(const void*)w15841, "japanlittles.js:138 teapickers"},
{(const void*)f15873, "japancars.js:44 mat5"},
{(const void*)w15974, "stamps.js:11 function"},
{(const void*)w15977, "stamps.js:15 function"},
{(const void*)w16021, "stamps.js:59 function"},
{(const void*)w16139, "roofs.js:118 kiosk"},
{(const void*)w16167, "rails.js:19 function"},
{(const void*)w16276, "sites.js:88 washing"},
{(const void*)w16424, "backs.js:10 europe"},
{(const void*)f16602, "moon.js:139 off3"},
{(const void*)w16633, "moon.js:157 function"},
{(const void*)w16635, "moon.js:157 function"},
{(const void*)w16664, "moon.js:162 rails"},
{(const void*)w16666, "moon.js:162 o"},
{(const void*)w16781, "houses.js:8 read4"},
{(const void*)w16794, "meet.js:1 arena"},
{(const void*)w16817, "lineup.js:28 go"},
{(const void*)w16855, "cast.js:44 stride"},
{(const void*)w16875, "skyline.js:6 nevada"},
{(const void*)w16912, "scene.js:52 mild"},
{(const void*)f16956, "scene.js:131 f3"},
{(const void*)w16963, "scene.js:144 sheet"},
{(const void*)w17002, "scene.js:196 function"},
{(const void*)f17056, "scene.js:233 o"},
{(const void*)w17057, "scene.js:236 function"},
{(const void*)w17112, "scene.js:292 C7"},
{(const void*)w17132, "scene.js:305 function"},
{(const void*)w17166, "scene.js:356 function"},
{(const void*)w17202, "scene.js:399 at19"},
{(const void*)w17293, "pen.js:25 f"},
{(const void*)w17441, "mirror.js:21 function"},
{(const void*)w17457, "rules.js:43 stopsFor"},
{(const void*)w17691, "view.js:53 function"},
{(const void*)w17806, "cab.js:38 unlike"},
{(const void*)w17837, "glass.js:13 clear"},
{(const void*)f17863, "glass.js:93 at20"},
{(const void*)w17891, "scene.js:15 mix12"},
{(const void*)w17941, "scene.js:182 clip"},
{(const void*)w18030, "scene.js:576 fold"},
{(const void*)w18134, "ride.js:41 wide"},
{(const void*)w18235, "profile.js:11 list"},
{(const void*)w18247, "profile.js:18 function"},
{(const void*)w18278, "garage.js:47 function"},
{(const void*)w18287, "garage.js:64 function"},
{(const void*)w18367, "wheel.js:17 ground5"},
{(const void*)w18384, "pace.js:9 hasPace"},
{(const void*)w18413, "rivals.js:89 roll"},
{(const void*)w18506, "crowd.js:39 fresh"},
{(const void*)w18579, "crowd.js:260 function"},
{(const void*)w18717, "surroundlife.js:119 function"},
{(const void*)w18826, "surroundlife.js:211 function"},
{(const void*)w18857, "surround.js:56 function"},
{(const void*)w18969, "surround.js:164 function"},
{(const void*)w18993, "surround.js:189 function"},
{(const void*)w19123, "station.js:147 drop"},
{(const void*)w19141, "station.js:175 eddies"},
{(const void*)w19188, "radio.js:38 air"},
{(const void*)w19377, "stage.js:164 clock"},
{(const void*)w19469, "venue.js:139 function"},
{(const void*)w19621, "bend.js:26 wake4"},
{(const void*)w19648, "reins.js:44 function"},
{(const void*)w19658, "jolt.js:12 constructor"},
{(const void*)w19861, "hello.js:31 function"},
{(const void*)w19876, "hello.js:41 function"},
{(const void*)w19927, "pad.js:45 learn"},
{(const void*)w19979, "others.js:39 round"},
{(const void*)w20017, "heat.js:56 ready"},
{(const void*)w20033, "heat.js:98 function"},
{(const void*)w20070, "story.js:69 log"},
{(const void*)w20122, "story.js:162 act"},
{(const void*)w20235, "story.js:359 ask"},
{(const void*)w20337, "roadwords.js:33 ok"},
{(const void*)w20473, "career.js:322 function"},
{(const void*)w20485, "career.js:406 q4"},
{(const void*)w20492, "career.js:409 function"},
{(const void*)w20610, "career.js:554 function"},
{(const void*)w20648, "career.js:579 swap"},
{(const void*)w20788, "career.js:969 week"},
{(const void*)w20823, "career.js:1008 function"},
{(const void*)w20979, "careerrun.js:67 restore"},
{(const void*)f20984, "careerrun.js:76 add11"},
{(const void*)w21039, "shoprudy.js:63 function"},
{(const void*)w21124, "shopmarta.js:45 function"},
{(const void*)w21256, "shopollie.js:108 function"},
{(const void*)w21333, "shopollie.js:186 at"},
{(const void*)w21366, "shophome.js:1 plan"},
{(const void*)w21480, "shophome.js:89 function"},
{(const void*)w21498, "shophome.js:97 function"},
{(const void*)w21520, "shophome.js:130 function"},
{(const void*)w21537, "shophome.js:135 function"},
{(const void*)w21623, "shopshed.js:83 function"},
{(const void*)w21764, "shoplife.js:25 function"},
{(const void*)w21777, "shoplife.js:29 function"},
{(const void*)w21965, "shop.js:47 cues"},
{(const void*)w21982, "shop.js:57 function"},
{(const void*)w21985, "shop.js:59 function"},
{(const void*)w22083, "shopview.js:43 swap"},
{(const void*)w22085, "shopview.js:44 function"},
{(const void*)w22229, "firstplaces.js:29 cam"},
{(const void*)w22259, "firstplaces.js:94 function"},
{(const void*)w22353, "firstevening.js:95 bake"},
{(const void*)w22378, "firstevening.js:153 function"},
{(const void*)w22387, "firstevening.js:166 key"},
{(const void*)w22410, "firstevening.js:181 function"},
{(const void*)w22435, "tin.js:16 function"},
{(const void*)w22476, "tin.js:102 pack"},
{(const void*)w22501, "lastweek.js:34 function"},
{(const void*)w22525, "lastweek.js:79 bands"},
{(const void*)w22599, "weekcard.js:98 live"},
{(const void*)w22619, "weekcard.js:112 function"},
{(const void*)w22774, "storyart.js:18 LOOK9"},
{(const void*)w22792, "storyart.js:36 tower5"},
{(const void*)w22830, "storyart.js:70 chalk"},
{(const void*)w22903, "storyart.js:115 function"},
{(const void*)w22939, "storyart.js:132 back"},
{(const void*)w23057, "storyart.js:191 live"},
{(const void*)w23103, "storyart.js:208 function"},
{(const void*)w23141, "storyart.js:220 function"},
{(const void*)w23147, "storyart.js:222 function"},
{(const void*)w23150, "storyart.js:224 function"},
{(const void*)w23161, "storyart.js:229 function"},
{(const void*)w23183, "storyart.js:247 function"},
{(const void*)w23372, "roadcards.js:100 back"},
{(const void*)w23390, "roadcards.js:112 count"},
{(const void*)w23548, "careerview.js:212 function"},
{(const void*)w23583, "careerview.js:260 function"},
{(const void*)w23602, "careerview.js:268 function"},
{(const void*)w23694, "main.js:175 function"},
{(const void*)w23734, "main.js:266 upDown"},
{(const void*)w23748, "main.js:277 parkIt"},
{(const void*)w23771, "main.js:290 lampStep"},
{(const void*)w23795, "main.js:306 down4"},
{(const void*)w23966, "main.js:459 footwork"},
{(const void*)w24031, "main.js:520 function"},
{(const void*)w24139, "main.js:620 here2"},
{(const void*)w24140, "main.js:620 first3"},
{(const void*)w24155, "main.js:626 settle4"},
{(const void*)w24198, "main.js:635 function"},
{(const void*)w24254, "main.js:830 heat"},
{(const void*)endOf10, nullptr}};
extern const size_t PLACED10 = sizeof PLACES10 / sizeof(Place);
