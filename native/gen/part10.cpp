#include "game.hpp"
// done 8878
Value f132() { Globals& G = *now_; 
if (!truthy(G.c_276)) {
return Value(0.0);
}
if (equal(get(G.c_276, NM(278), SITE(1007)), Value(true))) {
{
(void)(G.n_283 = ({ const Value t1538 = global(NM(282), SITE(1008)); ({ const Value t1539[] = {G.c_276}; invoke(t1538, NM(82), SITE(1009), t1539, uint32_t(1)); }); }));
(void)(G.c_276 = null);
return G.n_283;
}
}
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
for (Walk t1540(G.NAMES_275); t1540.next();) { Value k_7234 = t1540.now();
(void)eraseAt(G.c_276, k_7234);
}
(void)(G.c_276 = null);
return G.n_283;
}
// chop 9110
Value f134(Value here3_7243, Value t_7244) { Globals& G = *now_; 
double h4_7245 = Jmod((Jmod(num(t_7244), 24.0) + 24.0), 24.0); double day17_7246 = (0.16 + (0.84 * std::exp((-Jpow(((h4_7245 - 14.8) / 4.3), 2.0))))); Value v_7247 = ({ const Value t1558 = get(here3_7243, NM(285), SITE(1019)); !t1558.none() ? t1558 : Value(2.0); }); Value k_7248 = ({ const Value t1559[] = {Value(day17_7246), Value(1.0), ({ const Value t1560[] = {v_7247, Value(5.0), Value(11.0)}; call(G.ease_28, undefined, t1560, uint32_t(3)); })}; call(G.mix_26, undefined, t1559, uint32_t(3)); });
return ({ const Value t1561[] = {({ const Value t1562[] = {Value(({ double t1564 = (num(v_7247) * num(k_7248)); (t1564 + (0.5 * num(({ const Value t1563 = get(here3_7243, NM(69), SITE(1020)); truthy(t1563) ? t1563 : Value(0.0); })))); })), Value(0.35), Value(10.5)}; call(G.ease_28, undefined, t1562, uint32_t(3)); })}; call(G.clamp_25, undefined, t1561, uint32_t(1)); });
}
// function 9284
Value w151(const Call& c) { Globals& G = *now_; (void)c;   const Value u_7453 = c.fn->held_()[0]; const Value b_7374 = c.fn->held_()[1]; const Value c2_7375 = c.fn->held_()[2];  Value p_7454 = c[0]; Value i_7455 = c[1]; 
Value y_7456 = ({ Value t1959 = ({ const Value t1956[] = {element(p_7454, 3.0), element(p_7454, 1.0), u_7453}; call(G.mix_26, undefined, t1956, uint32_t(3)); }); add(t1959, Value((1.2 * num(({ const Value t1957[] = {get(b_7374, NM(78), SITE(1320)), Value(3110.0), Value(({ Value t1958 = element(p_7454, 4.0); (num(t1958) / (num(get(b_7374, NM(173), SITE(1321))) * 0.3)); }))}; call(G.noise_30, undefined, t1957, uint32_t(3)); }))))); }); Value x_7457 = ({ const Value t1960[] = {element(p_7454, 2.0), element(p_7454, 0.0), u_7453}; call(G.mix_26, undefined, t1960, uint32_t(3)); });
(void)({ const Value t1961 = c2_7375; const Value t1962 = element(t1961, (truthy(i_7455) ? TX(87) : TX(88))); ({ const Value t1963[] = {x_7457, y_7456}; call(t1962, t1961, t1963, uint32_t(2)); }); });
return undefined;
}
// function 14682
Value w237(const Call& c) { (void)c;     Value v_8196 = c[0]; 
return Value((num(v_8196) * 0.85));
}
// hold4 16690
Value f264(double q2_8435, double m3_8363, double lim9_8351, Value X_8361, Value H5_8367) { Globals& G = *now_; 
{ double i_8436 = 2.0;
for (; (i_8436 < (m3_8363 - 1.0)); (i_8436 = (i_8436 + 1.0))) {
{
double d_8437 = ((lim9_8351 * q2_8435) * ({ Value t4260 = element(X_8361, i_8436); (num(t4260) - num(element(X_8361, (i_8436 - 1.0)))); }));
(void)({ double t4263 = i_8436; ({ const Value t4262 = ({ const Value t4261[] = {element(H5_8367, i_8436), Value((num(element(H5_8367, (i_8436 - 1.0))) - d_8437)), add(element(H5_8367, (i_8436 - 1.0)), Value(d_8437))}; call(G.clamp_25, undefined, t4261, uint32_t(3)); }); put(H5_8367, Value(t4263), t4262); t4262; }); });
}
} }
{ double i_8438 = (m3_8363 - 2.0);
for (; (i_8438 > 1.0); (i_8438 = (i_8438 - 1.0))) {
{
double d_8439 = ((lim9_8351 * q2_8435) * ({ Value t4265 = element(X_8361, (i_8438 + 1.0)); (num(t4265) - num(element(X_8361, i_8438))); }));
(void)({ double t4268 = i_8438; ({ const Value t4267 = ({ const Value t4266[] = {element(H5_8367, i_8438), Value((num(element(H5_8367, (i_8438 + 1.0))) - d_8439)), add(element(H5_8367, (i_8438 + 1.0)), Value(d_8439))}; call(G.clamp_25, undefined, t4266, uint32_t(3)); }); put(H5_8367, Value(t4268), t4267); t4267; }); });
}
} }
return undefined;
}
// function 16816
Value w272(const Call& c) { (void)c;   const Value r_8345 = c.fn->held_()[0]; const Value L2_8347 = c.fn->held_()[1];  Value __8521 = c[0]; Value i_8522 = c[1]; Value l_8523 = c[2]; 
return Value((({ Value t4331 = ({ Value t4330 = add(i_8522, Value(0.5)); add(t4330, ({ const Value t4328 = r_8345; ({ const Value t4329[] = {Value((-0.14)), Value(0.14)}; invoke(t4328, NM(404), SITE(2756), t4329, uint32_t(2)); }); })); }); (num(t4331) / num(lengthOf(l_8523, SITE(2757)))); }) * num(L2_8347)));
}
// journey 16587
Value f316(Value j_8673, Box* journeys9_8285, Box* JOURNEYS_8279, Box* seed2_8275) { 
return f311(journeys9_8285->v, j_8673, Value(function(w317, "", 0, {Value(reinterpret_cast<uint64_t>(JOURNEYS_8279), 0), j_8673, Value(reinterpret_cast<uint64_t>(seed2_8275), 0)}, 2)), 6.0);
}
// z 17197
Value w390(const Call& c) { Globals& G = *now_; (void)c;   const Value across2_8322 = c.fn->held_()[0]; Box* find_8315 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8314 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8285 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8279 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8275 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8293 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8287 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build7_8311 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_8277 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_8278 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_8889 = c[0]; Value at12_8890 = c[1]; Value t4781 = c[2]; if (t4781.undef()) t4781 = Value(1.0); Value dir_8891 = t4781; 
return ({ const Value t4782[] = {f359(s2_8889, find_8315, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311, land_8277, REG_8278), at12_8890, dir_8891}; call(G.zOf_40, undefined, t4782, uint32_t(3)); });
}
// hand5 21899
Value f468(Value q2_9673, Value d_9674, Value S37_9635) { 
return listed({({ Value t6603 = element(S37_9635, 0.0); add(t6603, element(({ const Value t6602 = q2_9673; truthy(t6602) ? t6602 : d_9674; }), 0.0)); }), ({ Value t6605 = element(S37_9635, 1.0); add(t6605, element(({ const Value t6604 = q2_9673; truthy(t6604) ? t6604 : d_9674; }), 1.0)); })});
}
// jack 22494
Value w551(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value line8_9768 = c.fn->held_()[3]; const Value c2_9764 = c.fn->held_()[4]; const Value w_9765 = c.fn->held_()[5];   
(void)({ Value t7199 = listed({listed({x_9775, y_9776}), listed({add(x_9775, Value(0.3)), Value(0.1)})}); f495(t7199, 0.03, ({ const Value t7198[] = {TX(384)}; call(tint4_9767, undefined, t7198, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
return undefined;
}
// harp 22540
Value w564(const Call& c) { (void)c;   const Value S37_9772 = c.fn->held_()[0]; const Value tint4_9767 = c.fn->held_()[1]; const Value area5_9770 = c.fn->held_()[2];   
return ({ Value t7266 = add(element(S37_9772, 0.0), Value(0.12)); Value t7267 = add(element(S37_9772, 1.0), Value(0.13)); f494(t7266, t7267, 0.06, 0.045, ({ const Value t7265[] = {TX(367)}; call(tint4_9767, undefined, t7265, uint32_t(1)); }), undefined, area5_9770); });
}
// locks2 23264
Value f606(Value l_10071, double len_10072, double gap3_10073, Box* c2_9849) { Globals& G = *now_; 
double n3_10074 = 0.0;
{ double i_10075 = 0.0;
for (; ({ double t8178 = (i_10075 + 1.0); less(Value(t8178), lengthOf(l_10071, SITE(5321)), 0); }); (i_10075 = (i_10075 + 1.0))) {
{
const Value t8179 = listOf(listed({element(l_10071, i_10075), element(l_10071, (i_10075 + 1.0))})); Value a2_10076 = element(t8179, 0.0); Value b_10077 = element(t8179, 1.0); Value k2_10078 = ({ const Value t8180[] = {Value(1.0), Value(Jround((num(({ const Value t8181[] = {Value(({ Value t8182 = element(b_10077, 0.0); (num(t8182) - num(element(a2_10076, 0.0))); })), Value(({ Value t8183 = element(b_10077, 1.0); (num(t8183) - num(element(a2_10076, 1.0))); }))}; call(G.hypot3_695, undefined, t8181, uint32_t(2)); })) / gap3_10073)))}; call(G.max3_691, undefined, t8180, uint32_t(2)); });
{ double e_10079 = 0.0;
for (; less(Value(e_10079), k2_10078, 0); (e_10079 = (e_10079 + 1.0))) {
{
Value x02_10080 = ({ const Value t8185[] = {element(a2_10076, 0.0), element(b_10077, 0.0), Value((e_10079 / num(k2_10078)))}; call(G.mix_26, undefined, t8185, uint32_t(3)); }); Value y02_10081 = ({ const Value t8186[] = {element(a2_10076, 1.0), element(b_10077, 1.0), Value((e_10079 / num(k2_10078)))}; call(G.mix_26, undefined, t8186, uint32_t(3)); }); Value x12_10082 = ({ const Value t8187[] = {element(a2_10076, 0.0), element(b_10077, 0.0), Value(((e_10079 + 1.0) / num(k2_10078)))}; call(G.mix_26, undefined, t8187, uint32_t(3)); }); Value y12_10083 = ({ const Value t8188[] = {element(a2_10076, 1.0), element(b_10077, 1.0), Value(((e_10079 + 1.0) / num(k2_10078)))}; call(G.mix_26, undefined, t8188, uint32_t(3)); }); double h4_10084 = (len_10072 * (0.65 + (0.7 * num(({ const Value t8189[] = {Value(({ const double t8190 = n3_10074; n3_10074 = (t8190 + 1.0); t8190; })), Value(95.0)}; call(G.hash_29, undefined, t8189, uint32_t(2)); }))))); double X_10085 = ((num(add(x02_10080, x12_10082)) / 2.0) - (h4_10084 * 0.25)); Value Y_10086 = ({ const Value t8191[] = {Value(0.015), Value(((num(add(y02_10081, y12_10083)) / 2.0) - h4_10084))}; call(G.max3_691, undefined, t8191, uint32_t(2)); });
(void)({ const Value t8192 = c2_9849->v; ({ const Value t8193[] = {add(x02_10080, Value(((X_10085 - num(x02_10080)) * 0.2))), add(y02_10081, Value(((num(Y_10086) - num(y02_10081)) * 0.6))), Value(X_10085), Y_10086}; invoke(t8192, NM(322), SITE(5322), t8193, uint32_t(4)); }); });
(void)({ const Value t8194 = c2_9849->v; ({ const Value t8195[] = {add(x12_10082, Value(((X_10085 - num(x12_10082)) * 0.6))), add(y12_10083, Value(((num(Y_10086) - num(y12_10083)) * 0.4))), x12_10082, y12_10083}; invoke(t8194, NM(322), SITE(5323), t8195, uint32_t(4)); }); });
}
} }
}
} }
return undefined;
}
// function 23385
Value w614(const Call& c) { (void)c;   Box* c2_9849 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_9855 = c.fn->held_()[1];   
(void)({ const Value t8320 = c2_9849->v; ({ const Value t8321[] = {get(q2_9855, NM(766), SITE(5400))}; invoke(t8320, NM(136), SITE(5401), t8321, uint32_t(1)); }); });
if (truthy(get(q2_9855, NM(16), SITE(5402)))) {
{
(void)f613(q2_9855, c2_9849);
(void)({ const Value t8322 = c2_9849->v; invoke(t8322, NM(136), SITE(5403), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 23392
Value w615(const Call& c) { (void)c;   const Value face4_9923 = c.fn->held_()[0]; Box* c2_9849 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_9855 = c.fn->held_()[2];   
if (!truthy(face4_9923)) {
(void)({ const Value t8323 = c2_9849->v; ({ const Value t8324[] = {get(q2_9855, NM(176), SITE(5404))}; invoke(t8323, NM(136), SITE(5405), t8324, uint32_t(1)); }); });
}
return undefined;
}
// eyeAt 23638
Value w626(const Call& c) { Globals& G = *now_; (void)c;   const bool near11_9865 = truthy(c.fn->held_()[0]); const double px3_9859 = num(c.fn->held_()[1]); const bool blink2_9882 = truthy(c.fn->held_()[2]); Box* c2_9849 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value ink_9876 = c.fn->held_()[4]; const Value hcol_9875 = c.fn->held_()[5]; const Value iris_10162 = c.fn->held_()[6]; const Value q2_9855 = c.fn->held_()[7];  Value X_10166 = c[0]; Value Y_10167 = c[1]; Value r_10168 = c[2]; 
if ((!near11_9865 && (px3_9859 < 20.0))) {
return undefined;
}
if (blink2_9882) {
{
(void)({ const Value t8763 = c2_9849->v; invoke(t8763, NM(132), SITE(5737), nullptr, uint32_t(0)); });
(void)({ const Value t8764 = c2_9849->v; ({ const Value t8765[] = {Value((num(X_10166) - num(r_10168))), Y_10167}; invoke(t8764, NM(139), SITE(5738), t8765, uint32_t(2)); }); });
(void)({ const Value t8766 = c2_9849->v; ({ const Value t8767[] = {add(X_10166, r_10168), Value((num(Y_10167) - (num(r_10168) * 0.2)))}; invoke(t8766, NM(138), SITE(5739), t8767, uint32_t(2)); }); });
(void)({ const Value t8768 = ink_9876; set(c2_9849->v, NM(131), t8768, SITE(5740)); t8768; });
(void)({ Value t8770 = c2_9849->v; ({ const double t8769 = (num(r_10168) * 0.5); set(t8770, NM(135), Value(t8769), SITE(5741)); t8769; }); });
(void)({ const Value t8771 = c2_9849->v; invoke(t8771, NM(136), SITE(5742), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t8772 = c2_9849->v; invoke(t8772, NM(132), SITE(5743), nullptr, uint32_t(0)); });
(void)({ const Value t8773 = c2_9849->v; ({ const Value t8774[] = {X_10166, Y_10167, Value((num(r_10168) * 1.18)), Value(0.0), Value(G.TAU15_687)}; invoke(t8773, NM(146), SITE(5744), t8774, uint32_t(5)); }); });
(void)({ Value t8777 = c2_9849->v; ({ const Value t8776 = ({ const Value t8775[] = {hcol_9875, TX(453), Value(0.5)}; call(G.blend2_702, undefined, t8775, uint32_t(3)); }); set(t8777, NM(49), t8776, SITE(5745)); t8776; }); });
(void)({ const Value t8778 = c2_9849->v; invoke(t8778, NM(134), SITE(5746), nullptr, uint32_t(0)); });
(void)({ const Value t8779 = c2_9849->v; invoke(t8779, NM(132), SITE(5747), nullptr, uint32_t(0)); });
(void)({ const Value t8780 = c2_9849->v; ({ const Value t8781[] = {X_10166, Y_10167, r_10168, Value(0.0), Value(G.TAU15_687)}; invoke(t8780, NM(146), SITE(5748), t8781, uint32_t(5)); }); });
(void)({ const Value t8782 = iris_10162; set(c2_9849->v, NM(49), t8782, SITE(5749)); t8782; });
(void)({ const Value t8783 = c2_9849->v; invoke(t8783, NM(134), SITE(5750), nullptr, uint32_t(0)); });
(void)({ const Value t8784 = c2_9849->v; invoke(t8784, NM(132), SITE(5751), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8786 = ({ const Value t8785 = get(q2_9855, NM(111), SITE(5752)); !truthy(t8785) ? t8785 : Value(!truthy(get(q2_9855, NM(754), SITE(5753)))); }); truthy(t8786) ? t8786 : get(q2_9855, NM(771), SITE(5754)); }))) {
(void)({ const Value t8787 = c2_9849->v; ({ const Value t8788[] = {X_10166, Y_10167, Value((truthy(get(q2_9855, NM(771), SITE(5755))) ? (num(r_10168) * 0.34) : (num(r_10168) * 0.75))), Value((truthy(get(q2_9855, NM(771), SITE(5756))) ? (num(r_10168) * 0.85) : (num(r_10168) * 0.34))), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8787, NM(133), SITE(5757), t8788, uint32_t(7)); }); });
} else {
(void)({ const Value t8789 = c2_9849->v; ({ const Value t8790[] = {X_10166, Y_10167, Value((num(r_10168) * 0.74)), Value(0.0), Value(G.TAU15_687)}; invoke(t8789, NM(146), SITE(5758), t8790, uint32_t(5)); }); });
}
(void)({ const Value t8791 = TX(453); set(c2_9849->v, NM(49), t8791, SITE(5759)); t8791; });
(void)({ const Value t8792 = c2_9849->v; invoke(t8792, NM(134), SITE(5760), nullptr, uint32_t(0)); });
if ((px3_9859 > 34.0)) {
{
(void)({ const Value t8793 = c2_9849->v; invoke(t8793, NM(132), SITE(5761), nullptr, uint32_t(0)); });
(void)({ const Value t8794 = c2_9849->v; ({ const Value t8795[] = {add(X_10166, Value((num(r_10168) * 0.3))), add(Y_10167, Value((num(r_10168) * 0.4))), Value((num(r_10168) * 0.28)), Value(0.0), Value(G.TAU15_687)}; invoke(t8794, NM(146), SITE(5762), t8795, uint32_t(5)); }); });
(void)({ const Value t8796 = TX(510); set(c2_9849->v, NM(49), t8796, SITE(5763)); t8796; });
(void)({ const Value t8797 = c2_9849->v; invoke(t8797, NM(134), SITE(5764), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 28245
static Sleeper g861(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11664 = c[0]; 
Value l_11665 = ({ const Value t13555[] = {S37_11664, Value(function(w862, "", 1, {}, 2)), Value(2.0)}; call(G.group_920, undefined, t13555, uint32_t(3)); });
(void)(co_await Each{({ const Value t13556 = S37_11664; ({ Arr* t13557 = array(1); spread(t13557, ({ const Value t13558 = l_11665; ({ const Value t13559[] = {Value(function(w863, "", 2, {S37_11664}, 2))}; invoke(t13558, NM(41), SITE(8619), t13559, uint32_t(1)); }); })); const Value t13557r = invoke(t13556, NM(232), SITE(8620), t13557->a, uint32_t(t13557->n)); keep(t13557); t13557r; }); })});
(void)(co_await Each{({ const Value t13560 = element(l_11665, 0.0); ({ const Value t13561[] = {TX(941), Value(5.0), made(SHAPE(92), {TX(941)})}; invoke(t13560, NM(890), SITE(8621), t13561, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13562 = element(l_11665, 1.0); ({ const Value t13563[] = {TX(452), Value(3.0)}; invoke(t13562, NM(890), SITE(8622), t13563, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13564 = S37_11664; ({ Arr* t13565 = array(1); spread(t13565, ({ const Value t13566 = l_11665; ({ const Value t13567[] = {Value(function(w864, "", 1, {}, 2))}; invoke(t13566, NM(41), SITE(8623), t13567, uint32_t(1)); }); })); const Value t13565r = invoke(t13564, NM(232), SITE(8624), t13565->a, uint32_t(t13565->n)); keep(t13565); t13565r; }); })});
(void)(co_await Each{({ const Value t13568 = S37_11664; ({ Arr* t13569 = array(1); spread(t13569, ({ const Value t13570 = l_11665; ({ const Value t13571[] = {Value(function(w865, "", 1, {}, 2))}; invoke(t13570, NM(41), SITE(8625), t13571, uint32_t(1)); }); })); const Value t13569r = invoke(t13568, NM(232), SITE(8626), t13569->a, uint32_t(t13569->n)); keep(t13569); t13569r; }); })});
(void)(co_await Each{({ const Value t13572 = S37_11664; ({ Arr* t13573 = array(1); spread(t13573, ({ const Value t13574 = l_11665; ({ const Value t13575[] = {Value(function(w866, "", 1, {}, 2))}; invoke(t13574, NM(41), SITE(8627), t13575, uint32_t(1)); }); })); const Value t13573r = invoke(t13572, NM(232), SITE(8628), t13573->a, uint32_t(t13573->n)); keep(t13573); t13573r; }); })});
co_return undefined;
}
Value w861(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g861(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28271
Value w869(const Call& c) { (void)c;     Value S37_11677 = c[0]; 
return ({ Obj* t13625 = object(5); copyInto(t13625, ({ const Value t13626 = S37_11677; ({ const Value t13627[] = {TX(653)}; invoke(t13626, NM(877), SITE(8660), t13627, uint32_t(1)); }); })); t13625->put(NM(115), Value(2.0)); t13625->put(NM(116), TX(945)); t13625->put(NM(113), Value(1.0)); t13625->put(NM(623), TX(305)); Value{t13625}; });
}
// function 28294
Value w875(const Call& c) { (void)c;   const Value L2_11683 = c.fn->held_()[0];  Value a2_11692 = c[0]; Value i_11693 = c[1]; 
(void)({ const double t13696 = 1.0; set(a2_11692, NM(85), Value(t13696), SITE(8709)); t13696; });
(void)({ const Value t13698 = ({ const Value t13697 = element(element(L2_11683, i_11693), 1.0); set(a2_11692, NM(433), t13697, SITE(8710)); t13697; }); set(a2_11692, NM(84), t13698, SITE(8711)); t13698; });
return undefined;
}
// function 28384
static Sleeper g887(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11715 = c[0]; 
Value l_11716 = ({ const Value t13826[] = {S37_11715, listed({TX(740), TX(968), TX(16)}), Value(3.0)}; call(G.group_920, undefined, t13826, uint32_t(3)); });
(void)(co_await Each{({ const Value t13827 = S37_11715; ({ Arr* t13828 = array(1); spread(t13828, ({ const Value t13829 = l_11716; ({ const Value t13830[] = {Value(function(w888, "", 2, {S37_11715}, 2))}; invoke(t13829, NM(41), SITE(8807), t13830, uint32_t(1)); }); })); const Value t13828r = invoke(t13827, NM(232), SITE(8808), t13828->a, uint32_t(t13828->n)); keep(t13828); t13828r; }); })});
(void)({ const double t13831 = 1.0; set(element(l_11716, 0.0), NM(85), Value(t13831), SITE(8809)); t13831; });
(void)({ Value t13834 = element(l_11716, 1.0); ({ const double t13833 = ({ const double t13832 = (-1.0); set(element(l_11716, 2.0), NM(85), Value(t13832), SITE(8810)); t13832; }); set(t13834, NM(85), Value(t13833), SITE(8811)); t13833; }); });
{ double i_11719 = 0.0;
for (; (i_11719 < 4.0); (i_11719 = (i_11719 + 1.0))) {
{
(void)(co_await Each{({ const Value t13836 = S37_11715; ({ const Value t13837[] = {({ const Value t13838 = element(l_11716, 0.0); ({ const Value t13839[] = {TX(743), ({ const Value t13840 = S37_11715; ({ const Value t13841[] = {Value(3.0), Value(6.0)}; invoke(t13840, NM(86), SITE(8812), t13841, uint32_t(2)); }); })}; invoke(t13838, NM(890), SITE(8813), t13839, uint32_t(2)); }); }), ({ const Value t13842 = element(l_11716, 1.0); ({ const Value t13843[] = {({ const Value t13844 = S37_11715; ({ const Value t13845[] = {TX(452), TX(45), TX(922)}; invoke(t13844, NM(887), SITE(8814), t13845, uint32_t(3)); }); }), ({ const Value t13846 = S37_11715; ({ const Value t13847[] = {Value(3.0), Value(6.0)}; invoke(t13846, NM(86), SITE(8815), t13847, uint32_t(2)); }); })}; invoke(t13842, NM(890), SITE(8816), t13843, uint32_t(2)); }); }), ({ const Value t13848 = element(l_11716, 2.0); ({ const Value t13849[] = {({ const Value t13850 = S37_11715; ({ const Value t13851[] = {TX(969), TX(922), TX(655)}; invoke(t13850, NM(887), SITE(8817), t13851, uint32_t(3)); }); }), ({ const Value t13852 = S37_11715; ({ const Value t13853[] = {Value(3.0), Value(6.0)}; invoke(t13852, NM(86), SITE(8818), t13853, uint32_t(2)); }); }), made(SHAPE(92), {(truthy(({ const Value t13854 = S37_11715; ({ const Value t13855[] = {Value(0.4)}; invoke(t13854, NM(571), SITE(8819), t13855, uint32_t(1)); }); })) ? TX(606) : ({ 0.0; undefined; }))})}; invoke(t13848, NM(890), SITE(8820), t13849, uint32_t(3)); }); })}; invoke(t13836, NM(232), SITE(8821), t13837, uint32_t(3)); }); })});
}
} }
(void)(co_await Each{({ const Value t13856 = S37_11715; ({ Arr* t13857 = array(1); spread(t13857, ({ const Value t13858 = l_11716; ({ const Value t13859[] = {Value(function(w889, "", 1, {}, 2))}; invoke(t13858, NM(41), SITE(8822), t13859, uint32_t(1)); }); })); const Value t13857r = invoke(t13856, NM(232), SITE(8823), t13857->a, uint32_t(t13857->n)); keep(t13857); t13857r; }); })});
(void)({ const Value t13860 = S37_11715; ({ const Value t13861[] = {TX(713), Value((-18.0)), element(l_11716, 0.0)}; invoke(t13860, NM(870), SITE(8824), t13861, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13862 = S37_11715; ({ Arr* t13863 = array(1); spread(t13863, ({ const Value t13864 = l_11716; ({ const Value t13865[] = {Value(function(w890, "", 1, {}, 2))}; invoke(t13864, NM(41), SITE(8825), t13865, uint32_t(1)); }); })); const Value t13863r = invoke(t13862, NM(232), SITE(8826), t13863->a, uint32_t(t13863->n)); keep(t13863); t13863r; }); })});
co_return undefined;
}
Value w887(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g887(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28683
Value w937(const Call& c) { (void)c;   const Value S37_11809 = c.fn->held_()[0];  Value h4_11816 = c[0]; Value i_11817 = c[1]; 
return ({ const Value t14519 = h4_11816; ({ const Value t14520[] = {({ Value t14521 = add(get(S37_11809, NM(0), SITE(9290)), Value(2.0)); add(t14521, Value((num(i_11817) * 1.3))); }), Value((num(get(S37_11809, NM(74), SITE(9291))) - 0.05)), made(SHAPE(169), {Value(2.4)})}; invoke(t14519, NM(886), SITE(9292), t14520, uint32_t(3)); }); });
}
// function 28697
Value w938(const Call& c) { (void)c;     Value q2_11819 = c[0]; 
return Value(({ const bool t14522 = true; set(q2_11819, NM(896), Value(t14522), SITE(9293)); t14522; }));
}
// function 30349
static Sleeper g1154(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_12285 = c.fn->held_()[0]; const Value S37_12284 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18100 = b_12285; ({ const Value t18101[] = {add(element(get(S37_12284, NM(288), SITE(11745)), 1.0), Value(4.0)), get(S37_12284, NM(74), SITE(11746)), made(SHAPE(169), {Value(1.1)})}; invoke(t18100, NM(886), SITE(11747), t18101, uint32_t(3)); }); })});
(void)({ const bool t18102 = true; set(b_12285, NM(896), Value(t18102), SITE(11748)); t18102; });
co_return undefined;
}
Value w1154(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1154(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31177
static Sleeper g1254(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12577 = c[0]; 
Value from3_12578 = ({ const Value t19760 = S37_12577; ({ const Value t19761[] = {TX(35), TX(32)}; invoke(t19760, NM(887), SITE(12784), t19761, uint32_t(2)); }); }); Value o_12579 = ({ const Value t19762 = S37_12577; ({ const Value t19763[] = {({ const Value t19764 = S37_12577; ({ const Value t19765[] = {TX(867), TX(653), TX(699), TX(652), TX(16)}; invoke(t19764, NM(887), SITE(12785), t19765, uint32_t(5)); }); }), from3_12578}; invoke(t19762, NM(888), SITE(12786), t19763, uint32_t(2)); }); }); Value d_12580 = ({ const Value t19766 = S37_12577; ({ const Value t19767[] = {({ const Value t19768 = S37_12577; ({ const Value t19769[] = {G.DOGS_933}; invoke(t19768, NM(887), SITE(12787), t19769, uint32_t(1)); }); }), o_12579}; invoke(t19766, NM(889), SITE(12788), t19767, uint32_t(2)); }); });
(void)({ const Value t19770 = ({ 0.0; undefined; }); set(o_12579, NM(10), t19770, SITE(12789)); t19770; });
(void)(co_await Each{({ const Value t19771 = o_12579; ({ const Value t19772[] = {get(S37_12577, NM(0), SITE(12790)), get(S37_12577, NM(74), SITE(12791)), G.slow_932}; invoke(t19771, NM(886), SITE(12792), t19772, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19773 = S37_12577; ({ const Value t19774[] = {({ const Value t19775[] = {S37_12577, d_12580, ({ const Value t19776 = S37_12577; ({ const Value t19777[] = {Value(2.0), Value(3.0)}; invoke(t19776, NM(887), SITE(12793), t19777, uint32_t(2)); }); })}; call(G.sniff_5364, undefined, t19775, uint32_t(3)); }), ({ const Value t19778 = o_12579; ({ const Value t19779[] = {({ const Value t19780 = S37_12577; ({ const Value t19781[] = {TX(46), TX(743), TX(47)}; invoke(t19780, NM(887), SITE(12794), t19781, uint32_t(3)); }); }), Value(6.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t19778, NM(890), SITE(12795), t19779, uint32_t(3)); }); })}; invoke(t19773, NM(232), SITE(12796), t19774, uint32_t(2)); }); })});
if (truthy(({ const Value t19782 = S37_12577; ({ const Value t19783[] = {Value(0.5)}; invoke(t19782, NM(571), SITE(12797), t19783, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t19784 = o_12579; ({ const Value t19785[] = {({ Value t19786 = get(S37_12577, NM(0), SITE(12798)); add(t19786, Value((num(get(o_12579, NM(85), SITE(12799))) * 1.6))); }), get(S37_12577, NM(74), SITE(12800)), G.slow_932}; invoke(t19784, NM(886), SITE(12801), t19785, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19787 = S37_12577; ({ const Value t19788[] = {({ const Value t19789[] = {S37_12577, d_12580, Value(2.0)}; call(G.sniff_5364, undefined, t19789, uint32_t(3)); }), ({ const Value t19790 = o_12579; ({ const Value t19791[] = {TX(663), Value(5.0)}; invoke(t19790, NM(890), SITE(12802), t19791, uint32_t(2)); }); })}; invoke(t19787, NM(232), SITE(12803), t19788, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t19792 = S37_12577; ({ const Value t19793[] = {Value(0.4)}; invoke(t19792, NM(571), SITE(12804), t19793, uint32_t(1)); }); }))) {
{
(void)({ const bool t19794 = true; set(d_12580, NM(891), Value(t19794), SITE(12805)); t19794; });
(void)(co_await Each{({ const Value t19795 = o_12579; ({ const Value t19796[] = {TX(770), Value(3.0)}; invoke(t19795, NM(890), SITE(12806), t19796, uint32_t(2)); }); })});
(void)({ const bool t19797 = false; set(d_12580, NM(891), Value(t19797), SITE(12807)); t19797; });
}
}
(void)(co_await Each{({ const Value t19798 = o_12579; ({ const Value t19799[] = {Value((equal(from3_12578, TX(35)) ? 1.0 : (-1.0))), G.slow_932}; invoke(t19798, NM(892), SITE(12808), t19799, uint32_t(2)); }); })});
co_return undefined;
}
Value w1254(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1254(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31207
static Sleeper g1256(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12586 = c[0]; 
Value o_12587 = ({ const Value t19849 = S37_12586; ({ const Value t19850[] = {({ const Value t19851 = S37_12586; ({ const Value t19852[] = {TX(699), TX(653), TX(702)}; invoke(t19851, NM(887), SITE(12847), t19852, uint32_t(3)); }); }), TX(35)}; invoke(t19849, NM(888), SITE(12848), t19850, uint32_t(2)); }); }); Value d_12588 = ({ const Value t19853 = S37_12586; ({ const Value t19854[] = {({ const Value t19855 = S37_12586; ({ const Value t19856[] = {TX(937), TX(1115), TX(1252)}; invoke(t19855, NM(887), SITE(12849), t19856, uint32_t(3)); }); }), o_12587, made(SHAPE(172), {Value(false)})}; invoke(t19853, NM(889), SITE(12850), t19854, uint32_t(3)); }); }); Value b_12589 = ({ const Value t19857 = S37_12586; ({ const Value t19858[] = {TX(926), Value(0.0), Value((num(get(S37_12586, NM(74), SITE(12851))) - 0.04)), made(SHAPE(177), {TX(943)})}; invoke(t19857, NM(895), SITE(12852), t19858, uint32_t(4)); }); });
(void)({ const bool t19859 = true; set(b_12589, NM(919), Value(t19859), SITE(12853)); t19859; });
(void)(co_await Each{({ const Value t19860 = o_12587; ({ const Value t19861[] = {Value((num(get(S37_12586, NM(0), SITE(12854))) - 3.0)), get(S37_12586, NM(74), SITE(12855)), G.slow_932}; invoke(t19860, NM(886), SITE(12856), t19861, uint32_t(3)); }); })});
(void)({ const double t19862 = 1.0; set(o_12587, NM(85), Value(t19862), SITE(12857)); t19862; });
{ double i_12590 = 0.0;
for (; ({ double t19866 = i_12590; less(Value(t19866), ({ const Value t19864 = S37_12586; ({ const Value t19865[] = {Value(2.0), Value(3.0)}; invoke(t19864, NM(887), SITE(12858), t19865, uint32_t(2)); }); }), 0); }); (i_12590 = (i_12590 + 1.0))) {
{
(void)({ const Value t19867 = add(get(o_12587, NM(0), SITE(12859)), Value(0.3)); set(b_12589, NM(0), t19867, SITE(12860)); t19867; });
(void)({ const double t19868 = 1.1; set(b_12589, NM(603), Value(t19868), SITE(12861)); t19868; });
(void)({ const bool t19869 = false; set(b_12589, NM(919), Value(t19869), SITE(12862)); t19869; });
Value to_12591 = ({ Value t19872 = get(S37_12586, NM(0), SITE(12863)); add(t19872, ({ const Value t19870 = S37_12586; ({ const Value t19871[] = {Value(1.6), Value(3.2)}; invoke(t19870, NM(86), SITE(12864), t19871, uint32_t(2)); }); })); }); Value high4_12592 = ({ const Value t19873 = S37_12586; ({ const Value t19874[] = {Value(1.6), Value(2.6)}; invoke(t19873, NM(86), SITE(12865), t19874, uint32_t(2)); }); });
(void)({ const bool t19875 = true; set(d_12588, NM(891), Value(t19875), SITE(12866)); t19875; });
(void)(co_await Each{({ const Value t19876 = o_12587; ({ const Value t19877[] = {TX(916), Value(0.5)}; invoke(t19876, NM(890), SITE(12867), t19877, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19878 = S37_12586; ({ const Value t19879[] = {({ const Value t19880[] = {S37_12586, b_12589, to_12591, Value(0.0), high4_12592}; call(G.lob_5361, undefined, t19880, uint32_t(5)); }), ({ const Value t19881 = d_12588; ({ const Value t19882[] = {Value((num(to_12591) - 1.0)), Value((num(get(S37_12586, NM(74), SITE(12868))) - 0.1)), made(SHAPE(169), {Value(Jmax(1.2, ({ double t19884 = (num(to_12591) - num(get(d_12588, NM(0), SITE(12869)))); (t19884 / num(({ const Value t19883[] = {Value(1.1), Value(0.0), high4_12592}; call(G.flight_935, undefined, t19883, uint32_t(3)); }))); })))})}; invoke(t19881, NM(886), SITE(12870), t19882, uint32_t(3)); }); })}; invoke(t19878, NM(232), SITE(12871), t19879, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19885 = d_12588; ({ const Value t19886[] = {Value((num(to_12591) - 0.3)), Value((num(get(S37_12586, NM(74), SITE(12872))) - 0.1))}; invoke(t19885, NM(886), SITE(12873), t19886, uint32_t(2)); }); })});
(void)({ const double t19887 = 0.9; set(d_12588, NM(727), Value(t19887), SITE(12874)); t19887; });
(void)(co_await Each{({ const Value t19888 = S37_12586; ({ const Value t19889[] = {Value(0.6)}; invoke(t19888, NM(822), SITE(12875), t19889, uint32_t(1)); }); })});
(void)({ const double t19890 = 0.0; set(d_12588, NM(727), Value(t19890), SITE(12876)); t19890; });
(void)({ const bool t19891 = true; set(b_12589, NM(919), Value(t19891), SITE(12877)); t19891; });
(void)(co_await Each{({ const Value t19892 = d_12588; ({ const Value t19893[] = {add(get(o_12587, NM(0), SITE(12878)), Value(0.7)), Value((num(get(S37_12586, NM(74), SITE(12879))) - 0.1)), made(SHAPE(169), {Value(2.4)})}; invoke(t19892, NM(886), SITE(12880), t19893, uint32_t(3)); }); })});
(void)({ const double t19894 = (-1.0); set(d_12588, NM(85), Value(t19894), SITE(12881)); t19894; });
(void)(co_await Each{({ const Value t19895 = o_12587; ({ const Value t19896[] = {TX(770), Value(1.6)}; invoke(t19895, NM(890), SITE(12882), t19896, uint32_t(2)); }); })});
}
} }
(void)({ const bool t19897 = true; set(b_12589, NM(896), Value(t19897), SITE(12883)); t19897; });
(void)({ const bool t19898 = false; set(d_12588, NM(891), Value(t19898), SITE(12884)); t19898; });
(void)(co_await Each{({ const Value t19899 = o_12587; ({ const Value t19900[] = {Value((-1.0)), G.slow_932}; invoke(t19899, NM(892), SITE(12885), t19900, uint32_t(2)); }); })});
co_return undefined;
}
Value w1256(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1256(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31292
static Sleeper g1260(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12610 = c[0]; 
Value T4_12611 = ({ const Value t20022 = get(S37_12610, NM(839), SITE(12963)); ({ const Value t20023[] = {S37_12610, get(S37_12610, NM(0), SITE(12964))}; invoke(t20022, NM(926), SITE(12965), t20023, uint32_t(2)); }); });
if (!truthy(T4_12611)) {
co_return undefined;
}
Value a2_12612 = ({ const Value t20024 = S37_12610; ({ const Value t20025[] = {({ const Value t20026 = S37_12610; ({ const Value t20027[] = {TX(653), TX(893), TX(699)}; invoke(t20026, NM(887), SITE(12966), t20027, uint32_t(3)); }); }), TX(35)}; invoke(t20024, NM(888), SITE(12967), t20025, uint32_t(2)); }); }); Value b_12613 = ({ const Value t20028 = S37_12610; ({ const Value t20029[] = {TX(867), TX(35)}; invoke(t20028, NM(888), SITE(12968), t20029, uint32_t(2)); }); }); const Value t20031 = listOf(({ const Value t20030[] = {T4_12611}; call(G.seats_926, undefined, t20030, uint32_t(1)); })); Value p_12614 = element(t20031, 0.0); Value q2_12615 = element(t20031, 1.0);
(void)({ const Value t20033 = ({ const Value t20032 = ({ 0.0; undefined; }); set(b_12613, NM(10), t20032, SITE(12969)); t20032; }); set(a2_12612, NM(10), t20033, SITE(12970)); t20033; });
(void)({ const Value t20034 = b_12613; const Value t20036 = get(t20034, NM(0), SITE(12971)); const double t20037 = (num(t20036) - 0.9); set(t20034, NM(0), Value(t20037), SITE(12972)); t20037; });
(void)(co_await Each{({ const Value t20038 = S37_12610; ({ const Value t20039[] = {({ const Value t20040 = a2_12612; ({ const Value t20041[] = {element(p_12614, 0.0), element(p_12614, 1.0), G.slow_932}; invoke(t20040, NM(886), SITE(12973), t20041, uint32_t(3)); }); }), ({ const Value t20042 = b_12613; ({ const Value t20043[] = {element(q2_12615, 0.0), element(q2_12615, 1.0), G.slow_932}; invoke(t20042, NM(886), SITE(12974), t20043, uint32_t(3)); }); })}; invoke(t20038, NM(232), SITE(12975), t20039, uint32_t(2)); }); })});
(void)({ const Value t20044 = element(p_12614, 2.0); set(a2_12612, NM(85), t20044, SITE(12976)); t20044; });
(void)({ const Value t20045 = element(q2_12615, 2.0); set(b_12613, NM(85), t20045, SITE(12977)); t20045; });
(void)({ const Value t20049 = ({ const Value t20048 = ({ const Value t20047 = ({ const Value t20046 = TX(847); set(b_12613, NM(84), t20046, SITE(12978)); t20046; }); set(b_12613, NM(433), t20047, SITE(12979)); t20047; }); set(a2_12612, NM(84), t20048, SITE(12980)); t20048; }); set(a2_12612, NM(433), t20049, SITE(12981)); t20049; });
(void)(co_await Each{({ const Value t20050 = S37_12610; ({ const Value t20051[] = {({ const Value t20052 = a2_12612; ({ const Value t20053[] = {TX(990), Value(8.0), made(SHAPE(92), {TX(675)})}; invoke(t20052, NM(890), SITE(12982), t20053, uint32_t(3)); }); }), ({ const Value t20054 = b_12613; ({ const Value t20055[] = {TX(1149), Value(8.0), made(SHAPE(92), {TX(657)})}; invoke(t20054, NM(890), SITE(12983), t20055, uint32_t(3)); }); })}; invoke(t20050, NM(232), SITE(12984), t20051, uint32_t(2)); }); })});
Value k_12616 = ({ const Value t20056 = S37_12610; ({ const Value t20057[] = {TX(1254), add(get(a2_12612, NM(0), SITE(12985)), Value(0.3)), Value((G.TZ_897 - 0.1)), made(SHAPE(235), {Value(1.1)})}; invoke(t20056, NM(895), SITE(12986), t20057, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20058 = a2_12612; ({ const Value t20059[] = {TX(991), Value(0.5), made(SHAPE(171), {Value(1.0)})}; invoke(t20058, NM(890), SITE(12987), t20059, uint32_t(3)); }); })});
(void)({ const Value t20060 = S37_12610; ({ const Value t20061[] = {({ const Value t20062 = b_12613; ({ const Value t20063[] = {TX(847), Value(6.0)}; invoke(t20062, NM(890), SITE(12988), t20063, uint32_t(2)); }); })}; invoke(t20060, NM(283), SITE(12989), t20061, uint32_t(1)); }); });
double to_12617 = ({ double t20064 = (num(element(get(S37_12610, NM(288), SITE(12990)), 1.0)) - 1.0); Jmin(t20064, (G.BIN_900 + 4.5)); });
(void)(co_await Each{({ const Value t20065[] = {S37_12610, k_12616, Value(to_12617), Value(0.0), Value(1.4)}; call(G.lob_5361, undefined, t20065, uint32_t(5)); })});
(void)({ const Value t20066 = S37_12610; ({ const Value t20067[] = {TX(1015), Value((-20.0)), b_12613}; invoke(t20066, NM(870), SITE(12991), t20067, uint32_t(3)); }); });
(void)({ const double t20068 = 0.0; set(a2_12612, NM(433), Value(t20068), SITE(12992)); t20068; });
(void)({ const Value t20069 = S37_12610; ({ const Value t20070[] = {({ const Value t20071 = b_12613; ({ const Value t20072[] = {TX(991), Value(6.0)}; invoke(t20071, NM(890), SITE(12993), t20072, uint32_t(2)); }); })}; invoke(t20069, NM(283), SITE(12994), t20070, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20073 = a2_12612; ({ const Value t20074[] = {TX(907), Value(1.6)}; invoke(t20073, NM(890), SITE(12995), t20074, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20075 = a2_12612; ({ const Value t20076[] = {Value((to_12617 - 0.3)), Value(24.3), G.slow_932}; invoke(t20075, NM(886), SITE(12996), t20076, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20077 = a2_12612; ({ const Value t20078[] = {TX(166), Value(1.6)}; invoke(t20077, NM(890), SITE(12997), t20078, uint32_t(2)); }); })});
(void)({ const bool t20079 = true; set(k_12616, NM(896), Value(t20079), SITE(12998)); t20079; });
(void)({ const Value t20080 = TX(675); set(a2_12612, NM(10), t20080, SITE(12999)); t20080; });
(void)(co_await Each{({ const Value t20081 = a2_12612; ({ const Value t20082[] = {Value((G.BIN_900 - 0.2)), Value(24.2), G.slow_932}; invoke(t20081, NM(886), SITE(13000), t20082, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20083 = a2_12612; ({ const Value t20084[] = {TX(166), Value(1.6)}; invoke(t20083, NM(890), SITE(13001), t20084, uint32_t(2)); }); })});
(void)({ const Value t20085 = ({ 0.0; undefined; }); set(a2_12612, NM(10), t20085, SITE(13002)); t20085; });
(void)(co_await Each{({ const Value t20086 = a2_12612; ({ const Value t20087[] = {TX(797), Value(1.6), made(SHAPE(171), {Value((-1.0))})}; invoke(t20086, NM(890), SITE(13003), t20087, uint32_t(3)); }); })});
(void)({ const double t20088 = 0.0; set(b_12613, NM(433), Value(t20088), SITE(13004)); t20088; });
(void)(co_await Each{({ const Value t20089 = S37_12610; ({ const Value t20090[] = {({ const Value t20091 = a2_12612; ({ const Value t20092[] = {Value(1.0), G.slow_932}; invoke(t20091, NM(892), SITE(13005), t20092, uint32_t(2)); }); }), ({ const Value t20093 = b_12613; ({ const Value t20094[] = {Value(1.0), G.slow_932}; invoke(t20093, NM(892), SITE(13006), t20094, uint32_t(2)); }); })}; invoke(t20089, NM(232), SITE(13007), t20090, uint32_t(2)); }); })});
co_return undefined;
}
Value w1260(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1260(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33206
Value w1357(const Call& c) { (void)c;     Value a2_12916 = c[0]; 
(void)({ const Value t22021 = ({ 0.0; undefined; }); set(a2_12916, NM(10), t22021, SITE(14247)); t22021; });
(void)({ const Value t22022 = a2_12916; const Value t22024 = get(t22022, NM(0), SITE(14248)); const double t22025 = (num(t22024) - 1.0); set(t22022, NM(0), Value(t22025), SITE(14249)); t22025; });
return undefined;
}
// closePath 40911
Value w1523(const Call& c) { (void)c;   const Value o_14091 = c.fn->held_()[0];   
return ({ const Value t24678 = o_14091; invoke(t24678, NM(137), SITE(16197), nullptr, uint32_t(0)); });
}
// function 41219
Value w1556(const Call& c) { (void)c;     const Value t24989 = listOf(c[0]); Value n3_14270 = element(t24989, 0.0); Value s2_14271 = element(t24989, 1.0); 
return listed({n3_14270, f1533(s2_14271)});
}
// through 41968
Value f1594(Value sp_14541, double r_14542, Value blur3_14543, double turn4_14544, Value ctx_14280, Value tone3_14298, double u_14306, Value base9_14308, Value lv_14293, double fin2_14295, Value P14_14297) { Globals& G = *now_; 
Value m3_14545 = get(sp_14541, NM(1041), SITE(17291)); Value line8_14549 = TX(1504); bool fine_14550 = ((r_14542 * u_14306) > 9.0);

if (truthy(blur3_14543)) {
{
(void)({ const Value t26080 = ctx_14280; invoke(t26080, NM(132), SITE(17292), nullptr, uint32_t(0)); });
(void)({ const Value t26081 = ctx_14280; ({ const Value t26082[] = {Value(0.0), Value(0.0), Value((r_14542 - num(get(m3_14545, NM(182), SITE(17293))))), Value(0.0), Value(G.TAU21_1091)}; invoke(t26081, NM(146), SITE(17294), t26082, uint32_t(5)); }); });
(void)({ const Value t26084 = ({ const Value t26083[] = {(truthy(get(m3_14545, NM(1042), SITE(17295))) ? TX(1523) : f1606(P14_14297))}; call(tone3_14298, undefined, t26083, uint32_t(1)); }); set(ctx_14280, NM(49), t26084, SITE(17296)); t26084; });
(void)({ const double t26085 = ((num(base9_14308) * (truthy(get(m3_14545, NM(1042), SITE(17297))) ? 0.16 : 0.42)) * num(blur3_14543)); set(ctx_14280, NM(151), Value(t26085), SITE(17298)); t26085; });
(void)({ const Value t26086 = ctx_14280; invoke(t26086, NM(134), SITE(17299), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t26087 = get(m3_14545, NM(207), SITE(17300)); !truthy(t26087) ? t26087 : Value(!truthy(element(get(m3_14545, NM(207), SITE(17301)), 2.0))); }))) {
(void)f1599(m3_14545, fine_14550, base9_14308, ctx_14280, line8_14549, lv_14293, tone3_14298, fin2_14295, blur3_14543, turn4_14544, u_14306);
}
if (truthy(get(m3_14545, NM(1042), SITE(17302)))) {
{
(void)({ const Value t26088 = ctx_14280; invoke(t26088, NM(54), SITE(17303), nullptr, uint32_t(0)); });
(void)({ const Value t26089 = ctx_14280; ({ const Value t26090[] = {Value(r_14542), Value(r_14542)}; invoke(t26089, NM(128), SITE(17304), t26090, uint32_t(2)); }); });
(void)({ const Value t26092 = ({ const Value t26091[] = {TX(1524)}; call(tone3_14298, undefined, t26091, uint32_t(1)); }); set(ctx_14280, NM(131), t26092, SITE(17305)); t26092; });
(void)({ const double t26094 = ({ double t26093 = (num(base9_14308) * (fine_14550 ? 0.95 : 0.7)); (t26093 * (1.0 - (num(blur3_14543) * 0.9))); }); set(ctx_14280, NM(151), Value(t26094), SITE(17306)); t26094; });
if (equal(lv_14293, Value(2.0))) {
{
(void)({ const Value t26096 = ({ const Value t26095[] = {TX(1525)}; call(tone3_14298, undefined, t26095, uint32_t(1)); }); set(ctx_14280, NM(131), t26096, SITE(17307)); t26096; });
(void)({ const double t26097 = (Jmax(0.62, (1.1 / u_14306)) / r_14542); set(ctx_14280, NM(135), Value(t26097), SITE(17308)); t26097; });
(void)({ const Value t26098 = ctx_14280; ({ const Value t26099[] = {element(sp_14541, 0.0)}; invoke(t26098, NM(136), SITE(17309), t26099, uint32_t(1)); }); });
(void)({ const Value t26101 = ({ const Value t26100[] = {TX(1524)}; call(tone3_14298, undefined, t26100, uint32_t(1)); }); set(ctx_14280, NM(131), t26101, SITE(17310)); t26101; });
}
}
(void)({ const double t26102 = (Jmax(0.3, (0.55 / u_14306)) / r_14542); set(ctx_14280, NM(135), Value(t26102), SITE(17311)); t26102; });
(void)({ const Value t26103 = ctx_14280; ({ const Value t26104[] = {element(sp_14541, (fine_14550 ? 0.0 : 1.0))}; invoke(t26103, NM(136), SITE(17312), t26104, uint32_t(1)); }); });
(void)({ const Value t26105 = ctx_14280; invoke(t26105, NM(61), SITE(17313), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t26106 = ctx_14280; invoke(t26106, NM(54), SITE(17314), nullptr, uint32_t(0)); });
(void)({ const Value t26107 = ctx_14280; ({ const Value t26108[] = {Value(r_14542), Value(r_14542)}; invoke(t26107, NM(128), SITE(17315), t26108, uint32_t(2)); }); });
(void)({ const Value t26111 = f1597(listed({({ const Value t26109[] = {f1606(P14_14297), TX(252), Value(0.3)}; call(G.mix4_1122, undefined, t26109, uint32_t(3)); }), f1606(P14_14297), ({ const Value t26110[] = {f1606(P14_14297), TX(1476), Value(0.35)}; call(G.mix4_1122, undefined, t26110, uint32_t(3)); })}), Value(1.0), ctx_14280, tone3_14298); set(ctx_14280, NM(49), t26111, SITE(17316)); t26111; });
(void)({ const double t26112 = (num(base9_14308) * (1.0 - (num(blur3_14543) * 0.85))); set(ctx_14280, NM(151), Value(t26112), SITE(17317)); t26112; });
(void)({ const Value t26113 = ctx_14280; ({ const Value t26114[] = {get(m3_14545, NM(542), SITE(17318)), TX(194)}; invoke(t26113, NM(134), SITE(17319), t26114, uint32_t(2)); }); });
(void)({ const Value t26117 = (less(({ const Value t26116[] = {f1606(P14_14297)}; call(G.lumOf_1130, undefined, t26116, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t26115[] = {TX(1526)}; call(tone3_14298, undefined, t26115, uint32_t(1)); }) : line8_14549); set(ctx_14280, NM(131), t26117, SITE(17320)); t26117; });
(void)({ const double t26118 = ((equal(lv_14293, Value(2.0)) ? 0.8 : 0.6) / (u_14306 * r_14542)); set(ctx_14280, NM(135), Value(t26118), SITE(17321)); t26118; });
(void)({ const double t26120 = ({ double t26119 = (num(base9_14308) * 0.8); (t26119 * (1.0 - num(blur3_14543))); }); set(ctx_14280, NM(151), Value(t26120), SITE(17322)); t26120; });
(void)({ const Value t26121 = ctx_14280; ({ const Value t26122[] = {get(m3_14545, NM(542), SITE(17323))}; invoke(t26121, NM(136), SITE(17324), t26122, uint32_t(1)); }); });
(void)({ const Value t26123 = ctx_14280; invoke(t26123, NM(61), SITE(17325), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t26124 = get(m3_14545, NM(207), SITE(17326)); !truthy(t26124) ? t26124 : element(get(m3_14545, NM(207), SITE(17327)), 2.0); }))) {
(void)f1599(m3_14545, fine_14550, base9_14308, ctx_14280, line8_14549, lv_14293, tone3_14298, fin2_14295, blur3_14543, turn4_14544, u_14306);
}
(void)f1595(Value(function(w1601, "", 0, {m3_14545, Value(r_14542), base9_14308, ctx_14280, lv_14293, tone3_14298, line8_14549, Value(fine_14550), P14_14297, Value(u_14306)}, 2)), ctx_14280, turn4_14544);
return undefined;
}
// zw 43971
double f1747(Value q2_15443) { 
return (({ double t27774 = f1734(q2_15443); (t27774 + f1735(q2_15443)); }) / 2.0);
}
Value w1747(const Call& c) { (void)c;  return Value(f1747(c[0])); }
// shape4 44825
static Sleeper g1774(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value kind3_15832 = c[0]; Value w_15833 = c[1]; Value h4_15834 = c[2]; Value seed2_15835 = c[3]; Value t28364 = c[4]; if (t28364.undef()) t28364 = Value(0.0); Value ph_15836 = t28364; Value t28365 = c[5]; if (t28365.undef()) t28365 = Value(object()); Value p_15837 = t28365; Value t28366 = c[6]; if (t28366.undef()) t28366 = ({ const Value t28367[] = {Value(((num(w_15833) * num(h4_15834)) * 4.0))}; construct(global(NM(1144), SITE(18618)), t28367, uint32_t(1)); }); Value out7_15838 = t28366; 
(void)(co_await Each{call(G.tiles_5428, undefined, nullptr, uint32_t(0))});
double W6_15839 = (num(w_15833) / num(h4_15834)); Value z_15840 = ({ const Value t28368[] = {Value((num(w_15833) * num(h4_15834)))}; construct(global(NM(485), SITE(18619)), t28368, uint32_t(1)); }); Value flat9_15841 = (truthy(element(G.BILL_1207, kind3_15832)) ? ({ const Value t28369[] = {Value((num(w_15833) * num(h4_15834)))}; construct(global(NM(485), SITE(18620)), t28369, uint32_t(1)); }) : null); Value plane2_15842 = element(G.PLANE_1209, kind3_15832);
Value f3_15843 = undefined;
(void)(G.F__1201 = Value(1.0));
if (truthy(element(G.BILL_1207, kind3_15832))) {
{
const Value t28374 = listOf(({ const Value t28370 = G.BILL_1207; const Value t28371 = element(t28370, kind3_15832); ({ const Value t28372[] = {Value(W6_15839), seed2_15835, ({ const Value t28373[] = {seed2_15835, Value(30.0)}; call(G.dice4_1202, undefined, t28373, uint32_t(2)); }), p_15837}; call(t28371, t28370, t28372, uint32_t(4)); }); })); Value l_15845 = element(t28374, 0.0); Value how_15846 = element(t28374, 1.0); Value look7_15847 = element(t28374, 2.0); Value skin__15848 = ({ const Value t28375[] = {(co_await Each{({ const Value t28376[] = {w_15833, h4_15834, seed2_15835, ph_15836, l_15845, how_15846}; call(G.billow_5430, undefined, t28376, uint32_t(6)); })}), seed2_15835, ph_15836, look7_15847}; call(G.skin_1204, undefined, t28375, uint32_t(4)); }); Value q2_15849 = (equal(kind3_15832, TX(1587)) ? ({ const Value t28377[] = {skin__15848, Value(W6_15839), seed2_15835, ph_15836, p_15837, look7_15847}; call(G.anvil_5433, undefined, t28377, uint32_t(6)); }) : skin__15848); double e_15850 = (equal(kind3_15832, TX(1587)) ? 0.03 : (0.05 * Jmin(1.0, W6_15839)));
(void)(f3_15843 = Value(function(w1775, "f3", 3, {q2_15849, Value(W6_15839), Value(e_15850)}, 2)));
}
} else {
if (truthy(plane2_15842)) {
{
Value q2_15854 = ({ const Value t28378[] = {seed2_15835, ph_15836, ({ const Value t28379[] = {seed2_15835, Value(23.0)}; call(G.dice4_1202, undefined, t28379, uint32_t(2)); }), p_15837}; call(plane2_15842, undefined, t28378, uint32_t(4)); }); const Value t28380 = p_15837; needObject(t28380); Value t28381 = get(t28380, NM(1145), SITE(18621)); if (t28381.undef()) t28381 = Value(0.05); Value t0_15855 = t28381; Value t28382 = get(t28380, NM(1146), SITE(18622)); if (t28382.undef()) t28382 = Value(0.8); Value t1_15856 = t28382; Value t28383 = get(t28380, NM(263), SITE(18623)); if (t28383.undef()) t28383 = Value(1.0); Value wide4_15857 = t28383; Value t28384 = get(t28380, NM(148), SITE(18624)); if (t28384.undef()) t28384 = Value(1.0); Value size2_15858 = t28384; Value t28385 = get(t28380, NM(478), SITE(18625)); if (t28385.undef()) t28385 = Value(0.22); Value ends4_15859 = t28385;
(void)(f3_15843 = Value(function(w1776, "f3", 2, {t0_15855, t1_15856, Value(W6_15839), size2_15858, q2_15854, wide4_15857, seed2_15835, ends4_15859, p_15837}, 2)));
}
} else {
{
Value q2_15867 = ({ const Value t28386 = G.KIND8_1208; const Value t28387 = element(t28386, kind3_15832); ({ const Value t28388[] = {Value(W6_15839), seed2_15835, ph_15836, p_15837}; call(t28387, t28386, t28388, uint32_t(4)); }); }); double e_15868 = (equal(kind3_15832, TX(1587)) ? 0.04 : (0.09 * Jmin(1.0, (W6_15839 / 2.0))));
(void)(f3_15843 = Value(function(w1777, "f3", 2, {q2_15867, Value(W6_15839), Value(e_15868), kind3_15832}, 2)));
}
}
}
{ double j_15871 = 0.0;
for (; less(Value(j_15871), h4_15834, 0); (j_15871 = (j_15871 + 1.0))) {
{
double y_15872 = (1.0 - ((j_15871 + 0.5) / num(h4_15834))); double o_15873 = (j_15871 * num(w_15833));
{ double i_15874 = 0.0;
for (; less(Value(i_15874), w_15833, 0); (i_15874 = (i_15874 + 1.0))) {
{
(void)({ const Value t28391[] = {Value(((i_15874 + 0.5) / num(h4_15834))), Value(y_15872), Value((o_15873 + i_15874))}; call(f3_15843, undefined, t28391, uint32_t(3)); });
double q2_15875 = ((o_15873 + i_15874) * 4.0); Value n3_15876 = ({ Value t28393 = G.GRAIN_31; element(t28393, double(i32(({ double t28392 = ((o_15873 + i_15874) * 7.0); (t28392 + (j_15871 * 1031.0)); })) & i32(8191.0))); });
(void)({ const Value t28395 = add(Value((num(({ const Value t28394[] = {G.A_1198}; call(G.clamp_25, undefined, t28394, uint32_t(1)); })) * 254.9)), n3_15876); put(out7_15838, Value(q2_15875), t28395); t28395; });
(void)({ const Value t28400 = ({ double t28399 = (num(({ const Value t28396[] = {G.O_1200}; call(G.clamp_25, undefined, t28396, uint32_t(1)); })) * 254.9); add(Value(t28399), ({ Value t28398 = G.GRAIN_31; element(t28398, double(i32((({ double t28397 = ((o_15873 + i_15874) * 7.0); (t28397 + (j_15871 * 1031.0)); }) + 3701.0)) & i32(8191.0))); })); }); put(out7_15838, Value((q2_15875 + 3.0)), t28400); t28400; });
(void)({ double t28402 = (o_15873 + i_15874); ({ const Value t28401 = G.H2_1199; put(z_15840, Value(t28402), t28401); t28401; }); });
if (truthy(flat9_15841)) {
(void)({ double t28404 = (o_15873 + i_15874); ({ const Value t28403 = G.F__1201; put(flat9_15841, Value(t28404), t28403); t28403; }); });
}
}
} }
(void)(co_await Rest{(truthy(element(G.BILL_1207, kind3_15832)) ? Value((num(w_15833) * 0.6)) : w_15833)});
}
} }
double k_15844 = (num(h4_15834) * num(({ const Value t28405 = get(p_15837, NM(1147), SITE(18626)); !t28405.none() ? t28405 : Value(0.3); })));
{ double j_15877 = 0.0;
for (; less(Value(j_15877), h4_15834, 0); (j_15877 = (j_15877 + 1.0))) {
{
double o_15878 = (j_15877 * num(w_15833)); double a2_15879 = (truthy(j_15877) ? (-num(w_15833)) : 0.0); Value b_15880 = (({ double t28407 = j_15877; (t28407 < (num(h4_15834) - 1.0)); }) ? w_15833 : Value(0.0));
{ double i_15881 = 0.0;
for (; less(Value(i_15881), w_15833, 0); (i_15881 = (i_15881 + 1.0))) {
{
double q2_15882 = (o_15878 + i_15881); double K_15883 = (truthy(flat9_15841) ? (k_15844 * num(element(flat9_15841, q2_15882))) : k_15844); double dx_15884 = (({ Value t28410 = element(z_15840, (q2_15882 + (({ double t28409 = i_15881; (t28409 < (num(w_15833) - 1.0)); }) ? 1.0 : 0.0))); (num(t28410) - num(element(z_15840, (q2_15882 - (truthy(i_15881) ? 1.0 : 0.0))))); }) * K_15883); double dy_15885 = (({ Value t28411 = element(z_15840, (q2_15882 + a2_15879)); (num(t28411) - num(element(z_15840, add(Value(q2_15882), b_15880)))); }) * K_15883); double l_15886 = (1.0 / std::sqrt(((1.0 + (dx_15884 * dx_15884)) + (dy_15885 * dy_15885))));
(void)({ const double t28412 = (128.0 - ((dx_15884 * l_15886) * 127.0)); put(out7_15838, Value(((q2_15882 * 4.0) + 1.0)), Value(t28412)); t28412; });
(void)({ const double t28413 = (128.0 - ((dy_15885 * l_15886) * 127.0)); put(out7_15838, Value(((q2_15882 * 4.0) + 2.0)), Value(t28413)); t28413; });
}
} }
(void)(co_await Rest{Value((num(w_15833) * 0.25))});
}
} }
co_return out7_15838;
}
Value w1774(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1774(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// h4 49801
Value f1871(double q2_17117, Value world_17108, double n3_17113) { Globals& G = *now_; 
return ({ const Value t30625[] = {get(world_17108, NM(72), SITE(19808)), Value(q2_17117), Value(n3_17113)}; call(G.hash_29, undefined, t30625, uint32_t(3)); });
}
// function 51143
Value w1929(const Call& c) { (void)c;     Value q2_17835 = c[0]; 
return Value(({ Value t33175 = get(q2_17835, NM(1345), SITE(21472)); !equal(t33175, ({ 0.0; undefined; })); }));
}
// all6 51316
Value f1941(double most_17941, Box* c2_17118, Value l_17937, Value draw4_17938) { 
(void)({ const Value t33458 = c2_17118->v; invoke(t33458, NM(132), SITE(21654), nullptr, uint32_t(0)); });
{ double i_17942 = 0.0;
for (; ({ double t33460 = i_17942; less(Value(t33460), lengthOf(l_17937, SITE(21655)), 0); }); (void)(i_17942 = (i_17942 + 5.0))) {
if (less(element(l_17937, (i_17942 + 3.0)), Value(most_17941), 2)) {
(void)({ const Value t33461[] = {Value(i_17942)}; call(draw4_17938, undefined, t33461, uint32_t(1)); });
}
} }
return undefined;
}
// sag 51858
Value f1972(Value A4_18203, Value B12_18204, double d_18205, double u_18206, double m3_18074) { 
double q2_18207 = (1.0 - u_18206); double e_18208 = ((num(({ Value t34336 = element(A4_18203, 1.0); add(t34336, element(B12_18204, 1.0)); })) / 2.0) + (d_18205 * m3_18074));
return listed({({ Value t34338 = element(A4_18203, 0.0); add(t34338, Value((({ Value t34337 = element(B12_18204, 0.0); (num(t34337) - num(element(A4_18203, 0.0))); }) * u_18206))); }), Value(({ double t34339 = (((q2_18207 * q2_18207) * num(element(A4_18203, 1.0))) + (((2.0 * q2_18207) * u_18206) * e_18208)); (t34339 + ((u_18206 * u_18206) * num(element(B12_18204, 1.0)))); }))});
}
// lift6 52734
Value f2039(Value X_18645, Value world_17120) { 
return ({ const Value t35544 = world_17120; ({ const Value t35545[] = {X_18645}; invoke(t35544, NM(338), SITE(22829), t35545, uint32_t(1)); }); });
}
// verge5 53322
Value f2086(Value R02_18933, Value world_17120, Value V3_17250, Box* X02_17246, double dX_17245, double M6_17248, Value bridges_17255, Box* tunnels_17256, Box* near11_17254, Box* smear_17212, Box* RG_17132, Box* stop2_17258, Box* s2_17141, Value off3_17129, Box* bare6_17162, Box* frost_17201, Box* L2_17171, Box* dry6_17202, Box* now3_17193, Box* ground4_17204, Box* carX_17145, Value box10_17119, Box* dz_17131, Box* f3_17139, Box* right_17149, Value N__17252, Box* c2_17118, Value edge5_17323, Value back4_17324, Box* PX_17150, Box* PY_17151, Value P14_17249, Box* line8_17207, Box* bot_17148, Box* yh_17147, Box* eye3_17143, Box* time_17133, Box* here3_17142, Box* pale2_17206, Box* white2_17165, Box* autumn2_17161, Box* rock2_17205, Box* LEAFS2_17196, Box* stations_17257, Box* doy_17160, Box* snowy7_17200, Box* H0_17144, Box* tone3_17211, Box* airy2_17209, Value st4_17121) { Globals& G = *now_; 
Value q2_18935 = ({ const Value t36336[] = {Value(((num(smear_17212->v) - 0.35) / 1.1))}; call(G.clamp_25, undefined, t36336, uint32_t(1)); }); Value RR_18936 = element(RG_17132->v, R02_18933); bool town2_18937 = ((!!truthy(get(RR_18936, NM(66), SITE(23331))) && !truthy(get(RR_18936, NM(418), SITE(23332)))) && !truthy(({ const Value t36337 = stop2_17258->v; !truthy(t36337) ? t36337 : Value((std::fabs((num(s2_17141->v) - num(get(stop2_17258->v, NM(81), SITE(23333))))) < 330.0)); }))); bool dryland_18938 = !!truthy(get(RR_18936, NM(453), SITE(23334))); bool stony_18939 = ((!!truthy(get(RR_18936, NM(1395), SITE(23335))) || dryland_18938) || !!truthy(get(RR_18936, NM(1380), SITE(23336)))); double zA_18940 = ((num(f2138(s2_17141->v, world_17120)) - 0.9) - num(off3_17129)); double summer3_18941 = (1.0 - num(bare6_17162->v));
Value leaf4_18942 = f2110(({ const Value t36338 = L2_17171->v; ({ const Value t36339[] = {f2111(({ const Value t36340 = f2106(get(RR_18936, NM(1378), SITE(23337)), doy_17160); truthy(t36340) ? t36340 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_17120, bare6_17162)}; invoke(t36338, NM(229), SITE(23338), t36339, uint32_t(1)); }); }), undefined, snowy7_17200, white2_17165); Value lo_18943 = ({ const Value t36341[] = {leaf4_18942, ground4_17204->v, Value(0.35)}; call(G.mixc_1313, undefined, t36341, uint32_t(3)); }); Value blade_18944 = Value(array());
if (town2_18937) {
{
Value E2_18960 = ({ const Value t36343 = G.drawRoad_5474; Value t36342 = get(t36343, NM(1433), SITE(23339)); if (!truthy(t36342)) { t36342 = ({ const Value t36344[] = {Value(400.0)}; construct(global(NM(485), SITE(23341)), t36344, uint32_t(1)); }); set(t36343, NM(1433), t36342, SITE(23340)); } t36342; }); Value E3_18961 = ({ const Value t36346 = G.drawRoad_5474; Value t36345 = get(t36346, NM(1434), SITE(23342)); if (!truthy(t36345)) { t36345 = ({ const Value t36347[] = {Value(400.0)}; construct(global(NM(485), SITE(23344)), t36347, uint32_t(1)); }); set(t36346, NM(1434), t36345, SITE(23343)); } t36345; }); double z2_18962 = (zA_18940 + 0.3); double zb_18963 = 23.2;
{ double i_18967 = 0.0;
for (; (i_18967 <= M6_17248); (i_18967 = (i_18967 + 1.0))) {
{
(void)({ double t36350 = i_18967; ({ const double t36349 = (num(element(N__17252, i_18967)) - 0.6); put(E2_18960, Value(t36350), Value(t36349)); t36349; }); });
(void)({ double t36352 = i_18967; ({ const double t36351 = (num(element(N__17252, i_18967)) - 1.1); put(E3_18961, Value(t36352), Value(t36351)); t36351; }); });
}
} }
(void)({ const Value t36353 = c2_17118->v; invoke(t36353, NM(132), SITE(23345), nullptr, uint32_t(0)); });
(void)f2171(E2_18960, Value(0.12), M6_17248, PX_17150, X02_17246, dX_17245, PY_17151, P14_17249, c2_17118, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144);
(void)f2172(E3_18961, undefined, M6_17248, c2_17118, PX_17150, X02_17246, dX_17245, PY_17151, P14_17249, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144);
(void)({ const Value t36354 = c2_17118->v; invoke(t36354, NM(137), SITE(23346), nullptr, uint32_t(0)); });
(void)({ Value t36359 = c2_17118->v; ({ const Value t36358 = ({ const Value t36355[] = {({ const Value t36356 = L2_17171->v; ({ const Value t36357[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t36356, NM(229), SITE(23347), t36357, uint32_t(1)); }); })}; call(G.css_1312, undefined, t36355, uint32_t(1)); }); set(t36359, NM(49), t36358, SITE(23348)); t36358; }); });
(void)({ const Value t36360 = c2_17118->v; invoke(t36360, NM(134), SITE(23349), nullptr, uint32_t(0)); });
(void)({ const Value t36361 = c2_17118->v; invoke(t36361, NM(132), SITE(23350), nullptr, uint32_t(0)); });
(void)f2171(E3_18961, Value(0.12), M6_17248, PX_17150, X02_17246, dX_17245, PY_17151, P14_17249, c2_17118, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144);
{ double i_18968 = M6_17248;
for (; (i_18968 >= 0.0); (i_18968 = (i_18968 - 1.0))) {
(void)({ const Value t36363 = c2_17118->v; ({ const Value t36364[] = {f2094(add(X02_17246->v, Value((i_18968 * dX_17245))), Value(zb_18963), carX_17145, s2_17141, f3_17139, dz_17131), Value(f2095(add(element(P14_17249, i_18968), Value(0.12)), Value(zb_18963), yh_17147, H0_17144, f3_17139, dz_17131))}; invoke(t36363, NM(138), SITE(23351), t36364, uint32_t(2)); }); });
} }
(void)({ const Value t36365 = c2_17118->v; invoke(t36365, NM(137), SITE(23352), nullptr, uint32_t(0)); });
(void)({ Value t36370 = c2_17118->v; ({ const Value t36369 = ({ const Value t36366[] = {({ const Value t36367 = L2_17171->v; ({ const Value t36368[] = {listed({Value(118.0), Value(120.0), Value(120.0)})}; invoke(t36367, NM(229), SITE(23353), t36368, uint32_t(1)); }); })}; call(G.css_1312, undefined, t36366, uint32_t(1)); }); set(t36370, NM(49), t36369, SITE(23354)); t36369; }); });
(void)({ const Value t36371 = c2_17118->v; invoke(t36371, NM(134), SITE(23355), nullptr, uint32_t(0)); });
const Value t36372 = listOf(f2088(z2_18962, s2_17141, carX_17145, box10_17119, dz_17131, f3_17139, right_17149)); Value a3_18964 = element(t36372, 0.0); Value b2_18965 = element(t36372, 1.0);
double j_18966 = (1.0 - num(({ const Value t36373[] = {Value(((num(smear_17212->v) - 0.3) / 0.3))}; call(G.clamp_25, undefined, t36373, uint32_t(1)); })));
if ((j_18966 > 0.05)) {
{
(void)({ const Value t36374 = c2_17118->v; invoke(t36374, NM(132), SITE(23356), nullptr, uint32_t(0)); });
{ double X_18969 = (std::floor((num(a3_18964) / 1.5)) * 1.5);
for (; less(Value(X_18969), b2_18965, 0); (void)(X_18969 = (X_18969 + 1.5))) {
{
(void)({ const Value t36376 = c2_17118->v; ({ const Value t36377[] = {f2094(Value(X_18969), Value((z2_18962 - 0.5)), carX_17145, s2_17141, f3_17139, dz_17131), Value(f2095(add(({ const Value t36378 = world_17120; ({ const Value t36379[] = {Value(X_18969)}; invoke(t36378, NM(338), SITE(23357), t36379, uint32_t(1)); }); }), Value(0.12)), Value((z2_18962 - 0.5)), yh_17147, H0_17144, f3_17139, dz_17131))}; invoke(t36376, NM(139), SITE(23358), t36377, uint32_t(2)); }); });
(void)({ const Value t36380 = c2_17118->v; ({ const Value t36381[] = {f2094(Value(X_18969), Value(23.2), carX_17145, s2_17141, f3_17139, dz_17131), Value(f2095(add(({ const Value t36382 = world_17120; ({ const Value t36383[] = {Value(X_18969)}; invoke(t36382, NM(338), SITE(23359), t36383, uint32_t(1)); }); }), Value(0.12)), Value(23.2), yh_17147, H0_17144, f3_17139, dz_17131))}; invoke(t36380, NM(138), SITE(23360), t36381, uint32_t(2)); }); });
}
} }
(void)({ Value t36387 = c2_17118->v; ({ const Value t36386 = ({ const Value t36384[] = {({ const Value t36385[] = {line8_17207->v, G.BLACK6_1389, Value(0.4)}; call(G.mixc_1313, undefined, t36385, uint32_t(3)); }), Value((0.45 * j_18966))}; call(G.css_1312, undefined, t36384, uint32_t(2)); }); set(t36387, NM(131), t36386, SITE(23361)); t36386; }); });
(void)({ const double t36388 = 0.8; set(c2_17118->v, NM(135), Value(t36388), SITE(23362)); t36388; });
(void)({ const Value t36389 = c2_17118->v; invoke(t36389, NM(136), SITE(23363), nullptr, uint32_t(0)); });
}
}
}
}
if (town2_18937) {
(void)({ double t36392 = (num(f2138(s2_17141->v, world_17120)) - 0.1); double t36393 = ({ double t36391 = (7.0 - num(dz_17131->v)); Jmax(t36391, (({ double t36390 = (4.6 * num(f3_17139->v)); (t36390 / Jmax(1.0, (num(bot_17148->v) - num(yh_17147->v)))); }) - num(dz_17131->v))); }); Value t36394 = get(world_17120, NM(338), SITE(23364)); f1899(Value(t36392), Value(t36393), t36394, get(world_17120, NM(338), SITE(23365)), near11_17254, box10_17119, right_17149, c2_17118, tone3_17211, line8_17207, L2_17171, airy2_17209, PX_17150, PY_17151, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144, frost_17201, snowy7_17200, white2_17165, ground4_17204, st4_17121, here3_17142); });
}
double z0_18946 = (town2_18937 ? 22.8 : zA_18940); double zMin_18947 = Jmax(8.5, (({ double t36395 = (num(eye3_17143->v) * num(f3_17139->v)); (t36395 / Jmax(1.0, (num(bot_17148->v) - num(yh_17147->v)))); }) - 1.0));
{ double e_18971 = 0.0;
for (; (e_18971 < 12.0); (e_18971 = (e_18971 + 1.0))) {
{
double z2_18972 = f2089(e_18971, z0_18946); double m4_18973 = (num(f3_17139->v) / num(add(Value(z2_18972), dz_17131->v))); const Value t36397 = listOf(f2088(z2_18972, s2_17141, carX_17145, box10_17119, dz_17131, f3_17139, right_17149)); Value a3_18974 = element(t36397, 0.0); Value b2_18975 = element(t36397, 1.0);
if ((less(add(Value(z2_18972), dz_17131->v), Value(zMin_18947), 0) || (less(add(Value(z2_18972), dz_17131->v), Value(19.0), 0) && less(dz_17131->v, Value(0.0), 1)))) {
continue;
}
double gap3_18976 = ((dryland_18938 ? 2.2 : (stony_18939 ? 1.0 : 0.62)) * ((e_18971 > 4.0) ? 0.82 : 1.0)); double i0_18977 = std::floor((num(a3_18974) / gap3_18976)); double i1_18978 = std::ceil((num(b2_18975) / gap3_18976));
if ((less(q2_18935, Value(0.97), 0) && !truthy(get(RR_18936, NM(1380), SITE(23366))))) {
{
for (Walk t36398(listed({Value(0.0), Value(1.0)})); t36398.next();) { Value two6_18979 = t36398.now();
{
(void)({ const Value t36399 = c2_17118->v; invoke(t36399, NM(132), SITE(23367), nullptr, uint32_t(0)); });
{ double i_18980 = i0_18977;
for (; (i_18980 <= i1_18978); (i_18980 = (i_18980 + 1.0))) {
{
Value r_18981 = ({ const Value t36401[] = {get(world_17120, NM(72), SITE(23368)), Value((700.0 + e_18971)), Value(i_18980)}; call(G.hash_29, undefined, t36401, uint32_t(3)); }); double some2_18982 = (dryland_18938 ? 0.5 : (stony_18939 ? 0.7 : 1.0));
if ((!equal(Value(double(less(({ const Value t36402[] = {get(world_17120, NM(72), SITE(23369)), Value((704.0 + e_18971)), Value(i_18980)}; call(G.hash_29, undefined, t36402, uint32_t(3)); }), Value(0.5), 0))), two6_18979) || less(r_18981, Value(some2_18982), 1))) {
continue;
}
double X_18983 = (({ double t36403 = i_18980; (t36403 + (num(r_18981) / some2_18982)); }) * gap3_18976);
if (f2087(X_18983, z2_18972, world_17120, V3_17250, X02_17246, dX_17245, M6_17248, bridges_17255, tunnels_17256, town2_18937, near11_17254, stop2_17258)) {
continue;
}
double zi_18984 = ((e_18971 > 2.0) ? (z2_18972 * (1.0 - (0.11 * num(({ const Value t36404[] = {get(world_17120, NM(72), SITE(23370)), Value(703.0), Value(i_18980)}; call(G.hash_29, undefined, t36404, uint32_t(3)); }))))) : z2_18972); Value x_18985 = f2094(Value(X_18983), Value(zi_18984), carX_17145, s2_17141, f3_17139, dz_17131); double y_18986 = (f2095(({ const Value t36405 = world_17120; ({ const Value t36406[] = {Value(X_18983)}; invoke(t36405, NM(338), SITE(23371), t36406, uint32_t(1)); }); }), Value(zi_18984), yh_17147, H0_17144, f3_17139, dz_17131) + 1.5); double t_18987 = (((0.12 + (0.34 * Jpow(num(({ const Value t36407[] = {get(world_17120, NM(72), SITE(23372)), Value((706.0 + e_18971)), Value(i_18980)}; call(G.hash_29, undefined, t36407, uint32_t(3)); })), 1.6))) * m4_18973) * (dryland_18938 ? 1.2 : 1.0)); double sway_18988 = ({ double t36410 = ({ double t36409 = (std::sin(({ double t36408 = (num(time_17133->v) * 1.6); (t36408 + (i_18980 * 0.9)); })) * 0.7); (t36409 - (num(get(here3_17142->v, NM(237), SITE(23373))) * 0.12)); }); (t36410 - (num(q2_18935) * 10.0)); }); double nb_18989 = (3.0 + double(i32((i_18980 * 7.0)) & i32(3.0)));
{ double j_18990 = 0.0;
for (; (j_18990 < nb_18989); (j_18990 = (j_18990 + 1.0))) {
{
Value u_18991 = ({ const Value t36412[] = {Value(i_18980), Value(j_18990), Value(e_18971)}; call(G.hash_29, undefined, t36412, uint32_t(3)); }); Value X13_18992 = add(x_18985, Value(((((num(u_18991) - 0.5) * gap3_18976) * m4_18973) * 0.7))); double T5_18993 = (t_18987 * (0.55 + (0.6 * num(({ const Value t36413[] = {Value(i_18980), Value(j_18990), Value(9.0)}; call(G.hash_29, undefined, t36413, uint32_t(3)); })))));
(void)({ const Value t36414 = c2_17118->v; ({ const Value t36415[] = {X13_18992, Value(y_18986)}; invoke(t36414, NM(139), SITE(23374), t36415, uint32_t(2)); }); });
(void)({ const Value t36416 = c2_17118->v; ({ const Value t36417[] = {X13_18992, Value((y_18986 - (T5_18993 * 0.7))), ({ Value t36418 = add(X13_18992, Value(sway_18988)); add(t36418, Value(((num(u_18991) - 0.5) * 5.0))); }), Value((y_18986 - T5_18993))}; invoke(t36416, NM(322), SITE(23375), t36417, uint32_t(4)); }); });
}
} }
}
} }
(void)({ Value t36423 = c2_17118->v; ({ const Value t36422 = ({ const Value t36419[] = {(truthy(two6_18979) ? leaf4_18942 : ({ const Value t36420[] = {leaf4_18942, (truthy(double(i32(e_18971) & i32(1.0))) ? G.BLACK6_1389 : pale2_17206->v), Value((truthy(double(i32(e_18971) & i32(1.0))) ? 0.3 : 0.2))}; call(G.mixc_1313, undefined, t36420, uint32_t(3)); })), Value(({ double t36421 = (0.6 + (0.3 * num(get(L2_17171->v, NM(223), SITE(23376))))); (t36421 * (1.0 - num(q2_18935))); }))}; call(G.css_1312, undefined, t36419, uint32_t(2)); }); set(t36423, NM(131), t36422, SITE(23377)); t36422; }); });
(void)({ const double t36424 = 1.0; set(c2_17118->v, NM(135), Value(t36424), SITE(23378)); t36424; });
(void)({ const Value t36425 = c2_17118->v; invoke(t36425, NM(136), SITE(23379), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_18935, Value(0.03), 1)) {
{
(void)({ const Value t36426 = c2_17118->v; invoke(t36426, NM(132), SITE(23380), nullptr, uint32_t(0)); });
double g2_18994 = (gap3_18976 * 2.2);
{ double i_18995 = std::floor(((num(a3_18974) - num(smear_17212->v)) / g2_18994));
for (; ({ double t36428 = i_18995; (t36428 <= ((num(b2_18975) / g2_18994) + 1.0)); }); (i_18995 = (i_18995 + 1.0))) {
{
Value r_18996 = ({ const Value t36429[] = {get(world_17120, NM(72), SITE(23381)), Value((712.0 + e_18971)), Value(i_18995)}; call(G.hash_29, undefined, t36429, uint32_t(3)); });
if (less(r_18996, Value(0.8), 1)) {
continue;
}
double X_18997 = (({ double t36430 = i_18995; (t36430 + (num(r_18996) / 0.8)); }) * g2_18994);
if (f2087(X_18997, z2_18972, world_17120, V3_17250, X02_17246, dX_17245, M6_17248, bridges_17255, tunnels_17256, town2_18937, near11_17254, stop2_17258)) {
continue;
}
double y_18998 = ({ double t36434 = f2095(({ const Value t36431 = world_17120; ({ const Value t36432[] = {Value(X_18997)}; invoke(t36431, NM(338), SITE(23382), t36432, uint32_t(1)); }); }), Value(z2_18972), yh_17147, H0_17144, f3_17139, dz_17131); (t36434 - ((0.08 + (0.3 * num(({ const Value t36433[] = {get(world_17120, NM(72), SITE(23383)), Value((718.0 + e_18971)), Value(i_18995)}; call(G.hash_29, undefined, t36433, uint32_t(3)); })))) * m4_18973)); }); double W6_18999 = (num(smear_17212->v) * (0.5 + (0.72 * num(({ const Value t36435[] = {get(world_17120, NM(72), SITE(23384)), Value((719.0 + e_18971)), Value(i_18995)}; call(G.hash_29, undefined, t36435, uint32_t(3)); })))));
(void)({ const Value t36436 = c2_17118->v; ({ const Value t36437[] = {f2094(Value((X_18997 - W6_18999)), Value(z2_18972), carX_17145, s2_17141, f3_17139, dz_17131), Value((y_18998 - (({ Value t36442 = ({ const Value t36438 = world_17120; ({ const Value t36439[] = {Value((X_18997 - W6_18999))}; invoke(t36438, NM(338), SITE(23385), t36439, uint32_t(1)); }); }); (num(t36442) - num(({ const Value t36440 = world_17120; ({ const Value t36441[] = {Value(X_18997)}; invoke(t36440, NM(338), SITE(23386), t36441, uint32_t(1)); }); }))); }) * m4_18973)))}; invoke(t36436, NM(139), SITE(23387), t36437, uint32_t(2)); }); });
(void)({ const Value t36443 = c2_17118->v; ({ const Value t36444[] = {f2094(Value((X_18997 + W6_18999)), Value(z2_18972), carX_17145, s2_17141, f3_17139, dz_17131), Value((y_18998 - (({ Value t36449 = ({ const Value t36445 = world_17120; ({ const Value t36446[] = {Value((X_18997 + W6_18999))}; invoke(t36445, NM(338), SITE(23388), t36446, uint32_t(1)); }); }); (num(t36449) - num(({ const Value t36447 = world_17120; ({ const Value t36448[] = {Value(X_18997)}; invoke(t36447, NM(338), SITE(23389), t36448, uint32_t(1)); }); }))); }) * m4_18973)))}; invoke(t36443, NM(138), SITE(23390), t36444, uint32_t(2)); }); });
}
} }
(void)({ Value t36453 = c2_17118->v; ({ const Value t36452 = ({ const Value t36450[] = {(truthy(double(i32(e_18971) & i32(1.0))) ? leaf4_18942 : lo_18943), Value(({ double t36451 = (0.62 * num(q2_18935)); (t36451 * (0.4 + (0.6 * Jmax(num(get(L2_17171->v, NM(223), SITE(23391))), 0.35)))); }))}; call(G.css_1312, undefined, t36450, uint32_t(2)); }); set(t36453, NM(131), t36452, SITE(23392)); t36452; }); });
(void)({ const double t36454 = 1.5; set(c2_17118->v, NM(135), Value(t36454), SITE(23393)); t36454; });
(void)({ const Value t36455 = c2_17118->v; invoke(t36455, NM(136), SITE(23394), nullptr, uint32_t(0)); });
}
}
}
} }
if (((((((!dryland_18938 && !truthy(get(RR_18936, NM(1380), SITE(23395)))) && less(white2_17165->v, Value(0.15), 0)) && (summer3_18941 > 0.3)) && less(autumn2_17161->v, Value(0.7), 0)) && less(q2_18935, Value(0.55), 0)) && less(get(L2_17171->v, NM(179), SITE(23396)), Value(0.99), 0))) {
{
Value cols_19000 = listed({listed({Value(224.0), Value(214.0), Value(120.0)}), listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(142.0), Value(122.0), Value(190.0)})});
{ double e_19001 = (town2_18937 ? 5.0 : 0.0);
for (; (e_19001 < 9.0); (e_19001 = (e_19001 + 1.0))) {
{
double z2_19002 = ((e_19001 < 3.0) ? ((zA_18940 - 1.0) - (e_19001 * 2.0)) : (f2089((e_19001 + 2.0), z0_18946) - 0.3));
if (less(add(Value(z2_19002), dz_17131->v), Value(zMin_18947), 0)) {
break;
}
double m4_19003 = (num(f3_17139->v) / num(add(Value(z2_19002), dz_17131->v))); const Value t36457 = listOf(f2088(z2_19002, s2_17141, carX_17145, box10_17119, dz_17131, f3_17139, right_17149)); Value a3_19004 = element(t36457, 0.0); Value b2_19005 = element(t36457, 1.0);
{ double i_19006 = std::floor((num(a3_19004) / 1.3));
for (; ({ double t36459 = i_19006; (t36459 < (num(b2_19005) / 1.3)); }); (i_19006 = (i_19006 + 1.0))) {
{
Value r_19007 = ({ const Value t36460[] = {get(world_17120, NM(72), SITE(23397)), Value((724.0 + e_19001)), Value(i_19006)}; call(G.hash_29, undefined, t36460, uint32_t(3)); }); double X_19008 = (num(add(Value(i_19006), r_19007)) * 1.3);
if ((less(r_19007, Value(({ double t36463 = (0.1 + (0.4 * num(({ const Value t36461[] = {get(world_17120, NM(72), SITE(23398)), Value(727.0), Value((X_19008 / 60.0))}; call(G.noise_30, undefined, t36461, uint32_t(3)); })))); (t36463 * num(({ const Value t36462 = get(RR_18936, NM(1107), SITE(23399)); !t36462.none() ? t36462 : Value(1.0); }))); })), 1) || f2087(X_19008, z2_19002, world_17120, V3_17250, X02_17246, dX_17245, M6_17248, bridges_17255, tunnels_17256, town2_18937, near11_17254, stop2_17258))) {
continue;
}
(void)({ Value t36473 = c2_17118->v; ({ const Value t36472 = ({ const Value t36464[] = {({ const Value t36465 = L2_17171->v; ({ const Value t36466[] = {element(cols_19000, double(i32(num(({ double t36469 = ((num(({ const Value t36467[] = {get(world_17120, NM(72), SITE(23400)), Value(728.0), Value((X_19008 / 90.0))}; call(G.noise_30, undefined, t36467, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t36469), ({ const Value t36468[] = {get(world_17120, NM(72), SITE(23401)), Value(729.0), Value(i_19006)}; call(G.hash_29, undefined, t36468, uint32_t(3)); })); }))) & i32(3.0)))}; invoke(t36465, NM(229), SITE(23402), t36466, uint32_t(1)); }); }), Value(({ double t36471 = (0.9 * (1.0 - (num(q2_18935) / 0.55))); (t36471 * (1.0 - num(({ const Value t36470[] = {get(L2_17171->v, NM(179), SITE(23403)), Value(0.4), Value(0.99)}; call(G.ease_28, undefined, t36470, uint32_t(3)); })))); }))}; call(G.css_1312, undefined, t36464, uint32_t(2)); }); set(t36473, NM(49), t36472, SITE(23404)); t36472; }); });
Value x_19009 = f2094(Value(X_19008), Value(z2_19002), carX_17145, s2_17141, f3_17139, dz_17131); double y_19010 = f2095(({ const Value t36474 = world_17120; ({ const Value t36475[] = {Value(X_19008)}; invoke(t36474, NM(338), SITE(23405), t36475, uint32_t(1)); }); }), Value(z2_19002), yh_17147, H0_17144, f3_17139, dz_17131); double up6_19011 = ((0.22 + (((e_19001 < 3.0) ? 0.4 : 0.2) * num(r_19007))) * m4_19003);
if (((m4_19003 > 16.0) && less(q2_18935, Value(0.3), 0))) {
{
(void)({ const Value t36476 = c2_17118->v; invoke(t36476, NM(132), SITE(23406), nullptr, uint32_t(0)); });
(void)({ const Value t36477 = c2_17118->v; ({ const Value t36478[] = {add(x_19009, Value(((num(r_19007) - 0.3) * 5.0))), Value(y_19010)}; invoke(t36477, NM(139), SITE(23407), t36478, uint32_t(2)); }); });
(void)({ const Value t36479 = c2_17118->v; ({ const Value t36480[] = {x_19009, Value((y_19010 - (up6_19011 * 0.5))), x_19009, Value((y_19010 - up6_19011))}; invoke(t36479, NM(322), SITE(23408), t36480, uint32_t(4)); }); });
(void)({ Value t36483 = c2_17118->v; ({ const Value t36482 = ({ const Value t36481[] = {lo_18943, Value(0.8)}; call(G.css_1312, undefined, t36481, uint32_t(2)); }); set(t36483, NM(131), t36482, SITE(23409)); t36482; }); });
(void)({ const double t36484 = 1.0; set(c2_17118->v, NM(135), Value(t36484), SITE(23410)); t36484; });
(void)({ const Value t36485 = c2_17118->v; invoke(t36485, NM(136), SITE(23411), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t36486 = c2_17118->v; invoke(t36486, NM(132), SITE(23412), nullptr, uint32_t(0)); });
(void)({ const Value t36487 = c2_17118->v; ({ const Value t36488[] = {x_19009, Value((y_19010 - up6_19011)), Value(Jmax(1.3, (0.055 * m4_19003))), Value(0.0), Value(G.TAU30_1375)}; invoke(t36487, NM(146), SITE(23413), t36488, uint32_t(5)); }); });
(void)({ const Value t36489 = c2_17118->v; invoke(t36489, NM(134), SITE(23414), nullptr, uint32_t(0)); });
}
} }
}
} }
}
}
if (stony_18939) {
{
Value tops2_19012 = Value(array());
(void)({ const Value t36490 = c2_17118->v; invoke(t36490, NM(132), SITE(23415), nullptr, uint32_t(0)); });
{ double e_19013 = 0.0;
for (; (e_19013 < 7.0); (e_19013 = (e_19013 + 1.0))) {
{
double z2_19014 = ((e_19013 < 3.0) ? ((zA_18940 - 0.6) - (e_19013 * 2.1)) : (f2089((e_19013 + 3.0), z0_18946) - 0.5));
if (less(add(Value(z2_19014), dz_17131->v), Value(zMin_18947), 0)) {
break;
}
double m4_19015 = (num(f3_17139->v) / num(add(Value(z2_19014), dz_17131->v))); const Value t36492 = listOf(f2088(z2_19014, s2_17141, carX_17145, box10_17119, dz_17131, f3_17139, right_17149)); Value a3_19016 = element(t36492, 0.0); Value b2_19017 = element(t36492, 1.0);
{ double i_19018 = std::floor((num(a3_19016) / 2.3));
for (; ({ double t36494 = i_19018; (t36494 < (num(b2_19017) / 2.3)); }); (i_19018 = (i_19018 + 1.0))) {
{
Value r_19019 = ({ const Value t36495[] = {get(world_17120, NM(72), SITE(23416)), Value((734.0 + e_19013)), Value(i_19018)}; call(G.hash_29, undefined, t36495, uint32_t(3)); }); double X_19020 = (num(add(Value(i_19018), r_19019)) * 2.3);
if ((less(r_19019, Value(0.45), 1) || f2087(X_19020, z2_19014, world_17120, V3_17250, X02_17246, dX_17245, M6_17248, bridges_17255, tunnels_17256, town2_18937, near11_17254, stop2_17258))) {
continue;
}
Value x_19021 = f2094(Value(X_19020), Value(z2_19014), carX_17145, s2_17141, f3_17139, dz_17131); double y_19022 = (f2095(({ const Value t36496 = world_17120; ({ const Value t36497[] = {Value(X_19020)}; invoke(t36496, NM(338), SITE(23417), t36497, uint32_t(1)); }); }), Value(z2_19014), yh_17147, H0_17144, f3_17139, dz_17131) + 1.0); double u_19023 = (((0.12 + (((0.8 * num(r_19019)) * num(r_19019)) * 2.0)) * m4_19015) * 0.6); double W6_19024 = (u_19023 + ((num(smear_17212->v) * m4_19015) * 0.25));
if ((u_19023 > 1.0)) {
(void)({ const Value t36498 = tops2_19012; ({ const Value t36499[] = {x_19021, Value(y_19022), Value(u_19023), Value(W6_19024)}; invoke(t36498, NM(5), SITE(23418), t36499, uint32_t(4)); }); });
}
(void)({ const Value t36500 = c2_17118->v; ({ const Value t36501[] = {Value((num(x_19021) - W6_19024)), Value(y_19022)}; invoke(t36500, NM(139), SITE(23419), t36501, uint32_t(2)); }); });
(void)({ const Value t36502 = c2_17118->v; ({ const Value t36503[] = {Value((num(x_19021) - (W6_19024 * 0.6))), Value((y_19022 - (u_19023 * 0.75)))}; invoke(t36502, NM(138), SITE(23420), t36503, uint32_t(2)); }); });
(void)({ const Value t36504 = c2_17118->v; ({ const Value t36505[] = {add(x_19021, Value((W6_19024 * 0.3))), Value((y_19022 - (u_19023 * 0.9)))}; invoke(t36504, NM(138), SITE(23421), t36505, uint32_t(2)); }); });
(void)({ const Value t36506 = c2_17118->v; ({ const Value t36507[] = {add(x_19021, Value(W6_19024)), Value((y_19022 - (u_19023 * 0.2)))}; invoke(t36506, NM(138), SITE(23422), t36507, uint32_t(2)); }); });
(void)({ const Value t36508 = c2_17118->v; ({ const Value t36509[] = {add(x_19021, Value((W6_19024 * 0.9))), Value(y_19022)}; invoke(t36508, NM(138), SITE(23423), t36509, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t36513 = c2_17118->v; ({ const Value t36512 = ({ const Value t36510[] = {({ const Value t36511[] = {rock2_17205->v, G.BLACK6_1389, Value(0.16)}; call(G.mixc_1313, undefined, t36511, uint32_t(3)); }), Value((1.0 - (0.35 * num(q2_18935))))}; call(G.css_1312, undefined, t36510, uint32_t(2)); }); set(t36513, NM(49), t36512, SITE(23424)); t36512; }); });
(void)({ const Value t36514 = c2_17118->v; invoke(t36514, NM(134), SITE(23425), nullptr, uint32_t(0)); });
(void)({ Value t36517 = c2_17118->v; ({ const Value t36516 = ({ const Value t36515[] = {line8_17207->v, Value((0.35 * (1.0 - num(q2_18935))))}; call(G.css_1312, undefined, t36515, uint32_t(2)); }); set(t36517, NM(131), t36516, SITE(23426)); t36516; }); });
(void)({ const double t36518 = 0.8; set(c2_17118->v, NM(135), Value(t36518), SITE(23427)); t36518; });
(void)({ const Value t36519 = c2_17118->v; invoke(t36519, NM(136), SITE(23428), nullptr, uint32_t(0)); });
if (truthy(lengthOf(tops2_19012, SITE(23429)))) {
{
(void)({ const Value t36520 = c2_17118->v; invoke(t36520, NM(132), SITE(23430), nullptr, uint32_t(0)); });
{ double i_19025 = 0.0;
for (; ({ double t36522 = i_19025; less(Value(t36522), lengthOf(tops2_19012, SITE(23431)), 0); }); (void)(i_19025 = (i_19025 + 4.0))) {
{
Value x_19026 = element(tops2_19012, i_19025); Value y_19027 = element(tops2_19012, (i_19025 + 1.0)); Value u_19028 = element(tops2_19012, (i_19025 + 2.0)); Value W6_19029 = element(tops2_19012, (i_19025 + 3.0));
(void)({ const Value t36523 = c2_17118->v; ({ const Value t36524[] = {Value((num(x_19026) - (num(W6_19029) * 0.6))), Value((num(y_19027) - (num(u_19028) * 0.75)))}; invoke(t36523, NM(139), SITE(23432), t36524, uint32_t(2)); }); });
(void)({ const Value t36525 = c2_17118->v; ({ const Value t36526[] = {add(x_19026, Value((num(W6_19029) * 0.3))), Value((num(y_19027) - (num(u_19028) * 0.9)))}; invoke(t36525, NM(138), SITE(23433), t36526, uint32_t(2)); }); });
(void)({ const Value t36527 = c2_17118->v; ({ const Value t36528[] = {add(x_19026, W6_19029), Value((num(y_19027) - (num(u_19028) * 0.2)))}; invoke(t36527, NM(138), SITE(23434), t36528, uint32_t(2)); }); });
(void)({ const Value t36529 = c2_17118->v; ({ const Value t36530[] = {add(x_19026, Value((num(W6_19029) * 0.25))), Value((num(y_19027) - (num(u_19028) * 0.52)))}; invoke(t36529, NM(138), SITE(23435), t36530, uint32_t(2)); }); });
(void)({ const Value t36531 = c2_17118->v; ({ const Value t36532[] = {Value((num(x_19026) - (num(W6_19029) * 0.55))), Value((num(y_19027) - (num(u_19028) * 0.5)))}; invoke(t36531, NM(138), SITE(23436), t36532, uint32_t(2)); }); });
(void)({ const Value t36533 = c2_17118->v; invoke(t36533, NM(137), SITE(23437), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t36537 = c2_17118->v; ({ const Value t36536 = ({ const Value t36534[] = {({ const Value t36535[] = {rock2_17205->v, pale2_17206->v, Value((0.13 + (0.15 * num(get(L2_17171->v, NM(223), SITE(23438))))))}; call(G.mixc_1313, undefined, t36535, uint32_t(3)); }), Value((1.0 - (0.5 * num(q2_18935))))}; call(G.css_1312, undefined, t36534, uint32_t(2)); }); set(t36537, NM(49), t36536, SITE(23439)); t36536; }); });
(void)({ const Value t36538 = c2_17118->v; invoke(t36538, NM(134), SITE(23440), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t36540 = ({ const Value t36539 = get(RR_18936, NM(173), SITE(23441)); !truthy(t36539) ? t36539 : Value(!town2_18937); }); !truthy(t36540) ? t36540 : Value(less(q2_18935, Value(0.97), 0)); }))) {
for (Walk t36541(get(RR_18936, NM(173), SITE(23442))); t36541.next();) { const Value t36542 = listOf(t36541.now()); Value name_19030 = element(t36542, 0.0); Value lo2_19031 = element(t36542, 1.0); Value hi_19032 = element(t36542, 2.0); Value share6_19033 = element(t36542, 3.0); Value col_19034 = element(t36542, 4.0);
{
Value G15_19035 = element(G.SHAPES2_1415, name_19030); Value C3_19036 = ({ const Value t36544 = ({ const Value t36543 = f2106(col_19034, doy_17160); truthy(t36543) ? t36543 : element(LEAFS2_17196->v, name_19030); }); truthy(t36544) ? t36544 : get(LEAFS2_17196->v, NM(855), SITE(23443)); });
{ double e_19037 = 3.0;
for (; (e_19037 < 12.0); (e_19037 = (e_19037 + 1.0))) {
{
double z2_19038 = (f2089(e_19037, z0_18946) - 0.7); double m4_19039 = (num(f3_17139->v) / num(add(Value(z2_19038), dz_17131->v))); const Value t36546 = listOf(f2088(z2_19038, s2_17141, carX_17145, box10_17119, dz_17131, f3_17139, right_17149)); Value a3_19040 = element(t36546, 0.0); Value b2_19041 = element(t36546, 1.0); double gap3_19042 = 3.1;
if (less(add(Value(z2_19038), dz_17131->v), Value(zMin_18947), 0)) {
break;
}
(void)({ const Value t36547 = c2_17118->v; invoke(t36547, NM(132), SITE(23444), nullptr, uint32_t(0)); });
{ double i_19043 = std::floor(((num(a3_19040) - (num(hi_19032) * 1.5)) / gap3_19042));
for (; ({ double t36549 = i_19043; (t36549 <= (num(add(b2_19041, Value((num(hi_19032) * 1.5)))) / gap3_19042)); }); (i_19043 = (i_19043 + 1.0))) {
{
Value r_19044 = ({ const Value t36550[] = {get(world_17120, NM(72), SITE(23445)), Value(({ double t36551 = (760.0 + e_19037); (t36551 + (num(lo2_19031) * 90.0)); })), Value(i_19043)}; call(G.hash_29, undefined, t36550, uint32_t(3)); });
if (less(r_19044, Value((num(share6_19033) * ((0.35 + (1.3 * num(({ const Value t36552[] = {get(world_17120, NM(72), SITE(23446)), Value(758.0), Value(({ double t36553 = (i_19043 / 9.0); (t36553 + (e_19037 * 3.3)); }))}; call(G.noise_30, undefined, t36552, uint32_t(3)); })))) + 0.3))), 1)) {
continue;
}
double X_19045 = (({ double t36554 = i_19043; (t36554 + (num(r_19044) / num(share6_19033))); }) * gap3_19042);
if (f2087(X_19045, z2_19038, world_17120, V3_17250, X02_17246, dX_17245, M6_17248, bridges_17255, tunnels_17256, town2_18937, near11_17254, stop2_17258)) {
continue;
}
double zi_19046 = (z2_19038 * (1.0 - (0.1 * num(({ const Value t36555[] = {get(world_17120, NM(72), SITE(23447)), Value(759.0), Value(i_19043)}; call(G.hash_29, undefined, t36555, uint32_t(3)); }))))); double T5_19047 = (num(({ const Value t36556[] = {lo2_19031, hi_19032, ({ const Value t36557[] = {get(world_17120, NM(72), SITE(23448)), Value((757.0 + e_19037)), Value(i_19043)}; call(G.hash_29, undefined, t36557, uint32_t(3)); })}; call(G.mix_26, undefined, t36556, uint32_t(3)); })) * m4_19039);
(void)({ const Value t36558[] = {c2_17118->v, ({ const Value t36562 = ({ const bool t36560 = (T5_19047 < 44.0); !t36560 ? Value(t36560) : get(element(G15_19035, double(i32(({ double t36559 = (i_19043 * 3.0); (t36559 + e_19037); })) & i32(3.0))), NM(523), SITE(23449)); }); truthy(t36562) ? t36562 : element(G15_19035, double(i32(({ double t36561 = (i_19043 * 3.0); (t36561 + e_19037); })) & i32(3.0))); }), f2094(Value(X_19045), Value(zi_19046), carX_17145, s2_17141, f3_17139, dz_17131), Value((f2095(({ const Value t36563 = world_17120; ({ const Value t36564[] = {Value(X_19045)}; invoke(t36563, NM(338), SITE(23450), t36564, uint32_t(1)); }); }), Value(zi_19046), yh_17147, H0_17144, f3_17139, dz_17131) + 2.0)), Value(T5_19047), Value((1.15 + (((num(smear_17212->v) * m4_19039) * 0.3) / T5_19047)))}; call(G.poly_1424, undefined, t36558, uint32_t(6)); });
}
} }
(void)({ Value t36570 = c2_17118->v; ({ const Value t36569 = ({ const Value t36565[] = {({ const Value t36566[] = {f2110(({ const Value t36567 = L2_17171->v; ({ const Value t36568[] = {C3_19036}; invoke(t36567, NM(229), SITE(23451), t36568, uint32_t(1)); }); }), Value(0.8), snowy7_17200, white2_17165), get(L2_17171->v, NM(62), SITE(23452)), Value((0.3 * (1.0 - num(get(L2_17171->v, NM(223), SITE(23453))))))}; call(G.mixc_1313, undefined, t36566, uint32_t(3)); }), Value((1.0 - (0.55 * num(q2_18935))))}; call(G.css_1312, undefined, t36565, uint32_t(2)); }); set(t36570, NM(49), t36569, SITE(23454)); t36569; }); });
(void)({ const Value t36571 = c2_17118->v; invoke(t36571, NM(134), SITE(23455), nullptr, uint32_t(0)); });
if ((less(q2_18935, Value(0.5), 0) && !truthy(get(G15_19035, NM(240), SITE(23456))))) {
{
(void)({ Value t36574 = c2_17118->v; ({ const Value t36573 = ({ const Value t36572[] = {line8_17207->v, Value((0.3 * (1.0 - (2.0 * num(q2_18935)))))}; call(G.css_1312, undefined, t36572, uint32_t(2)); }); set(t36574, NM(131), t36573, SITE(23457)); t36573; }); });
(void)({ const double t36575 = 0.8; set(c2_17118->v, NM(135), Value(t36575), SITE(23458)); t36575; });
(void)({ const Value t36576 = c2_17118->v; invoke(t36576, NM(136), SITE(23459), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
}
double G14_18949 = 340.0; double z_18950 = Jmin((zA_18940 - 3.6), (21.6 - num(off3_17129))); double m3_18951 = (num(f3_17139->v) / num(add(Value(z_18950), dz_17131->v))); const Value t36577 = listOf(f2088(z_18950, s2_17141, carX_17145, box10_17119, dz_17131, f3_17139, right_17149)); Value a2_18952 = element(t36577, 0.0); Value b_18953 = element(t36577, 1.0);
{ Box* j_19048 = box(Value(std::floor((num(a2_18952) / G14_18949))));
for (bool t36578 = false;; t36578 = true) { if (t36578) { j_19048 = box(j_19048->v); (j_19048->v = Value((num(j_19048->v) + 1.0)));
 } if (!({ Value t36579 = j_19048->v; less(t36579, Value(std::floor((num(b_18953) / G14_18949))), 2); })) break;
{
Value r_19049 = ({ const Value t36580[] = {get(world_17120, NM(72), SITE(23460)), Value(740.0), j_19048->v}; call(G.hash_29, undefined, t36580, uint32_t(3)); }); Value RF_19050 = element(RG_17132->v, get(({ const Value t36581 = world_17120; ({ const Value t36582[] = {Value((num(add(j_19048->v, Value(0.5))) * G14_18949)), Value(12.0)}; invoke(t36581, NM(6), SITE(23461), t36582, uint32_t(2)); }); }), NM(348), SITE(23462))); bool dryland2_19051 = !!truthy(get(RF_19050, NM(453), SITE(23463)));
if (truthy(({ const Value t36589 = ({ const Value t36586 = ({ const Value t36584 = ({ const Value t36583 = get(RF_19050, NM(66), SITE(23464)); !truthy(t36583) ? t36583 : Value(!truthy(get(RF_19050, NM(418), SITE(23465)))); }); truthy(t36584) ? t36584 : Value(town2_18937); }); truthy(t36586) ? t36586 : Value(less(r_19049, ({ const Value t36585 = get(RF_19050, NM(1435), SITE(23466)); !t36585.none() ? t36585 : Value((dryland2_19051 ? 0.55 : (less(get(RF_19050, NM(859), SITE(23467)), Value(0.7), 1) ? 0.3 : 0.62))); }), 1)); }); truthy(t36589) ? t36589 : ({ const Value t36587 = stations_17257->v; ({ const Value t36588[] = {Value(function(w2090, "", 1, {Value(reinterpret_cast<uint64_t>(j_19048), 0), Value(G14_18949)}, 2))}; invoke(t36587, NM(8), SITE(23468), t36588, uint32_t(1)); }); }); }))) {
continue;
}
Value kind3_19052 = (truthy(get(RF_19050, NM(1395), SITE(23469))) ? (less(r_19049, Value(0.3), 0) ? TX(1059) : TX(1708)) : ((dryland2_19051 || less(r_19049, Value(0.36), 0)) ? TX(1385) : TX(1708))); Value runs4_19054 = Value(array());
{
double A4_19057 = ((num(j_19048->v) * G14_18949) + 12.0); double B12_19058 = ({ double t36591 = (((num(j_19048->v) * G14_18949) + G14_18949) - 12.0); (t36591 - (90.0 * num(({ const Value t36590[] = {get(world_17120, NM(72), SITE(23470)), Value(741.0), j_19048->v}; call(G.hash_29, undefined, t36590, uint32_t(3)); })))); });
Value from3_19059 = null;
{ double X_19060 = A4_19057;
for (; (X_19060 < (B12_19058 + 12.0)); (void)(X_19060 = (X_19060 + 12.0))) {
{
bool ok2_19061 = ((((X_19060 + 12.0) <= B12_19058) && !f2087(X_19060, MISSING, world_17120, V3_17250, X02_17246, dX_17245, M6_17248, bridges_17255, tunnels_17256, town2_18937, near11_17254, stop2_17258)) && !f2087((X_19060 + 12.0), MISSING, world_17120, V3_17250, X02_17246, dX_17245, M6_17248, bridges_17255, tunnels_17256, town2_18937, near11_17254, stop2_17258));
if ((ok2_19061 && equal(from3_19059, null))) {
(void)(from3_19059 = Value(X_19060));
}
if ((!ok2_19061 && !equal(from3_19059, null))) {
{
double g_19062 = (equal(kind3_19052, TX(1059)) ? 0.0 : (equal(kind3_19052, TX(1385)) ? 3.2 : 2.4)); Value A5_19063 = (truthy(g_19062) ? Value((std::ceil((num(from3_19059) / g_19062)) * g_19062)) : from3_19059); double B13_19064 = (truthy(g_19062) ? (std::floor((X_19060 / g_19062)) * g_19062) : X_19060);
if ((less(Value(B13_19064), a2_18952, 1) && less(A5_19063, b_18953, 0))) {
(void)({ const Value t36593 = runs4_19054; ({ const Value t36594[] = {listed({Value(Jmax(num(A5_19063), num(a2_18952))), Value(Jmin(B13_19064, num(b_18953)))})}; invoke(t36593, NM(5), SITE(23471), t36594, uint32_t(1)); }); });
}
(void)(from3_19059 = null);
}
}
}
} }
}
for (Walk t36595(runs4_19054); t36595.next();) { const Value t36596 = listOf(t36595.now()); Value xa_19065 = element(t36596, 0.0); Value xb_19066 = element(t36596, 1.0);
{
if (((num(xb_19066) - num(xa_19065)) < 0.1)) {
continue;
}
double n3_19067 = Jmax(2.0, std::ceil(((num(xb_19066) - num(xa_19065)) / 3.0)));
if (equal(kind3_19052, TX(1059))) {
{
(void)({ const Value t36597 = c2_17118->v; invoke(t36597, NM(132), SITE(23472), nullptr, uint32_t(0)); });
{ double i_19075 = 0.0;
for (; (i_19075 <= n3_19067); (i_19075 = (i_19075 + 1.0))) {
{
Value X_19076 = add(xa_19065, Value((({ double t36599 = (num(xb_19066) - num(xa_19065)); (t36599 * i_19075); }) / n3_19067)));
(void)({ const Value t36600 = c2_17118->v; const Value t36601 = element(t36600, (truthy(i_19075) ? TX(87) : TX(88))); ({ const Value t36602[] = {f2094(X_19076, Value(z_18950), carX_17145, s2_17141, f3_17139, dz_17131), Value(f2095(Value(({ double t36604 = (f2091(X_19076, world_17120) + 0.72); (t36604 + (0.06 * num(({ const Value t36603[] = {get(world_17120, NM(72), SITE(23473)), Value(743.0), X_19076}; call(G.noise_30, undefined, t36603, uint32_t(3)); })))); })), Value(z_18950), yh_17147, H0_17144, f3_17139, dz_17131))}; call(t36601, t36600, t36602, uint32_t(2)); }); });
}
} }
{ double i_19077 = n3_19067;
for (; (i_19077 >= 0.0); (i_19077 = (i_19077 - 1.0))) {
{
Value X_19078 = add(xa_19065, Value((({ double t36606 = (num(xb_19066) - num(xa_19065)); (t36606 * i_19077); }) / n3_19067)));
(void)({ const Value t36607 = c2_17118->v; ({ const Value t36608[] = {f2094(X_19078, Value(z_18950), carX_17145, s2_17141, f3_17139, dz_17131), Value((f2095(Value(f2091(X_19078, world_17120)), Value(z_18950), yh_17147, H0_17144, f3_17139, dz_17131) + 2.0))}; invoke(t36607, NM(138), SITE(23474), t36608, uint32_t(2)); }); });
}
} }
(void)({ const Value t36609 = c2_17118->v; invoke(t36609, NM(137), SITE(23475), nullptr, uint32_t(0)); });
(void)({ Value t36613 = c2_17118->v; ({ const Value t36612 = ({ const Value t36610[] = {({ const Value t36611[] = {rock2_17205->v, G.BLACK6_1389, Value(0.1)}; call(G.mixc_1313, undefined, t36611, uint32_t(3)); })}; call(G.css_1312, undefined, t36610, uint32_t(1)); }); set(t36613, NM(49), t36612, SITE(23476)); t36612; }); });
(void)({ const Value t36614 = c2_17118->v; invoke(t36614, NM(134), SITE(23477), nullptr, uint32_t(0)); });
(void)({ Value t36617 = c2_17118->v; ({ const Value t36616 = ({ const Value t36615[] = {line8_17207->v, Value(0.7)}; call(G.css_1312, undefined, t36615, uint32_t(2)); }); set(t36617, NM(131), t36616, SITE(23478)); t36616; }); });
(void)({ const double t36618 = 1.0; set(c2_17118->v, NM(135), Value(t36618), SITE(23479)); t36618; });
(void)({ const Value t36619 = c2_17118->v; invoke(t36619, NM(136), SITE(23480), nullptr, uint32_t(0)); });
if (less(q2_18935, Value(0.8), 0)) {
{
(void)({ const Value t36620 = c2_17118->v; invoke(t36620, NM(132), SITE(23481), nullptr, uint32_t(0)); });
{ double i_19079 = std::floor((num(xa_19065) / 0.62));
for (; ({ double t36622 = i_19079; (t36622 < (num(xb_19066) / 0.62)); }); (i_19079 = (i_19079 + 1.0))) {
{
double X_19080 = (({ double t36624 = i_19079; (t36624 + (0.4 * num(({ const Value t36623[] = {get(world_17120, NM(72), SITE(23482)), Value(744.0), Value(i_19079)}; call(G.hash_29, undefined, t36623, uint32_t(3)); })))); }) * 0.62); double y_19081 = f2095(Value(f2091(Value(X_19080), world_17120)), Value(z_18950), yh_17147, H0_17144, f3_17139, dz_17131); double u_19082 = (truthy(double(i32(i_19079) & i32(1.0))) ? 0.36 : 0.0);
(void)({ const Value t36625 = c2_17118->v; ({ const Value t36626[] = {f2094(Value(X_19080), Value(z_18950), carX_17145, s2_17141, f3_17139, dz_17131), Value((y_19081 - (u_19082 * m3_18951)))}; invoke(t36625, NM(139), SITE(23483), t36626, uint32_t(2)); }); });
(void)({ const Value t36627 = c2_17118->v; ({ const Value t36628[] = {f2094(Value((X_19080 + 0.06)), Value(z_18950), carX_17145, s2_17141, f3_17139, dz_17131), Value((y_19081 - ((u_19082 + 0.34) * m3_18951)))}; invoke(t36627, NM(138), SITE(23484), t36628, uint32_t(2)); }); });
}
} }
(void)({ Value t36632 = c2_17118->v; ({ const Value t36631 = ({ const Value t36629[] = {({ const Value t36630[] = {rock2_17205->v, G.BLACK6_1389, Value(0.6)}; call(G.mixc_1313, undefined, t36630, uint32_t(3)); }), Value((0.8 * (1.0 - num(q2_18935))))}; call(G.css_1312, undefined, t36629, uint32_t(2)); }); set(t36632, NM(131), t36631, SITE(23485)); t36631; }); });
(void)({ const Value t36633 = c2_17118->v; invoke(t36633, NM(136), SITE(23486), nullptr, uint32_t(0)); });
(void)f2092(Value(0.36), 0.8, ({ const Value t36634[] = {rock2_17205->v, G.BLACK6_1389, Value(0.6)}; call(G.mixc_1313, undefined, t36634, uint32_t(3)); }), 0.7, c2_17118, n3_19067, xa_19065, xb_19066, PX_17150, z_18950, PY_17151, carX_17145, s2_17141, f3_17139, dz_17131, world_17120, yh_17147, H0_17144);
}
}
}
} else {
{
Value wood4_19083 = ({ const Value t36635 = L2_17171->v; ({ const Value t36636[] = {(equal(kind3_19052, TX(1385)) ? listed({Value(136.0), Value(118.0), Value(96.0)}) : listed({Value(150.0), Value(126.0), Value(98.0)}))}; invoke(t36635, NM(229), SITE(23487), t36636, uint32_t(1)); }); }); double gap3_19084 = (equal(kind3_19052, TX(1385)) ? 3.2 : 2.4); double W6_19085 = ((equal(kind3_19052, TX(1385)) ? 0.08 : 0.12) * m3_18951); double sm_19086 = ((num(smear_17212->v) * m3_18951) * 0.12);
if (equal(kind3_19052, TX(1385))) {
for (Walk t36637(listed({Value(0.35), Value(0.62), Value(0.88)})); t36637.next();) { Value u_19087 = t36637.now();
(void)f2092(u_19087, Jmax(0.8, (0.028 * m3_18951)), ({ const Value t36638 = L2_17171->v; ({ const Value t36639[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; invoke(t36638, NM(229), SITE(23488), t36639, uint32_t(1)); }); }), 0.7, c2_17118, n3_19067, xa_19065, xb_19066, PX_17150, z_18950, PY_17151, carX_17145, s2_17141, f3_17139, dz_17131, world_17120, yh_17147, H0_17144);
}
} else {
for (Walk t36640(listed({Value(0.42), Value(0.8)})); t36640.next();) { Value u_19088 = t36640.now();
(void)f2092(u_19088, (0.11 * m3_18951), wood4_19083, 0.95, c2_17118, n3_19067, xa_19065, xb_19066, PX_17150, z_18950, PY_17151, carX_17145, s2_17141, f3_17139, dz_17131, world_17120, yh_17147, H0_17144);
}
}
(void)({ const Value t36641 = c2_17118->v; invoke(t36641, NM(132), SITE(23489), nullptr, uint32_t(0)); });
{ double X_19089 = (std::ceil(((num(xa_19065) / gap3_19084) - 0.001)) * gap3_19084);
for (; ({ double t36643 = X_19089; less(Value(t36643), add(xb_19066, Value(0.01)), 0); }); (void)(X_19089 = (X_19089 + gap3_19084))) {
{
Value x_19090 = f2094(Value(X_19089), Value(z_18950), carX_17145, s2_17141, f3_17139, dz_17131); double y_19091 = f2095(Value(f2091(Value(X_19089), world_17120)), Value(z_18950), yh_17147, H0_17144, f3_17139, dz_17131);
(void)({ const Value t36644 = c2_17118->v; ({ const Value t36645[] = {Value(((num(x_19090) - (W6_19085 / 2.0)) - (sm_19086 / 2.0))), Value((y_19091 - (0.98 * m3_18951))), Value((W6_19085 + sm_19086)), Value(((0.98 * m3_18951) + 2.0))}; invoke(t36644, NM(227), SITE(23490), t36645, uint32_t(4)); }); });
}
} }
(void)({ Value t36648 = c2_17118->v; ({ const Value t36647 = ({ const Value t36646[] = {wood4_19083, Value(Jmax(0.7, (W6_19085 / (W6_19085 + (sm_19086 * 0.8)))))}; call(G.css_1312, undefined, t36646, uint32_t(2)); }); set(t36648, NM(49), t36647, SITE(23491)); t36647; }); });
(void)({ const Value t36649 = c2_17118->v; invoke(t36649, NM(134), SITE(23492), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// onGround 49896
Value f2101(Value X_19107, Value z_19108, Box* land_17136, Value world_17120) { Globals& G = *now_; 
return (less(z_19108, Value(53.0), 3) ? ({ const Value t36691 = land_17136->v; ({ const Value t36692[] = {X_19107, z_19108}; invoke(t36691, NM(6), SITE(23512), t36692, uint32_t(2)); }); }) : (less(z_19108, Value(45.0), 2) ? ({ const Value t36693 = world_17120; ({ const Value t36694[] = {X_19107}; invoke(t36693, NM(338), SITE(23513), t36694, uint32_t(1)); }); }) : ({ const Value t36695[] = {({ const Value t36696 = world_17120; ({ const Value t36697[] = {X_19107}; invoke(t36696, NM(338), SITE(23514), t36697, uint32_t(1)); }); }), ({ const Value t36698 = land_17136->v; ({ const Value t36699[] = {X_19107, Value(53.0)}; invoke(t36698, NM(6), SITE(23515), t36699, uint32_t(2)); }); }), Value(((num(z_19108) - 45.0) / 8.0))}; call(G.mix_26, undefined, t36695, uint32_t(3)); })));
}
Value w2101(const Call& c) { (void)c; Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_17120 = c.fn->held_()[1]; return Value(f2101(c[0], c[1], land_17136, world_17120)); }
// function 52544
Value w2183(const Call& c) { (void)c;   const double M6_17248 = num(c.fn->held_()[0]); Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_17245 = num(c.fn->held_()[2]); const Value A3_17251 = c.fn->held_()[3]; Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P14_17249 = c.fn->held_()[6]; Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* right_17149 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* bot_17148 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_17119 = c.fn->held_()[10]; Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[16].b);   
{ double i_19453 = 0.0;
for (; (i_19453 <= M6_17248); (i_19453 = (i_19453 + 1.0))) {
{
double X_19454 = num(add(X02_17246->v, Value((i_19453 * dX_17245)))); Value z_19455 = add(element(A3_17251, i_19453), Value(4.6)); Value x_19456 = f2094(Value(X_19454), z_19455, carX_17145, s2_17141, f3_17139, dz_17131); double y_19457 = f2095(element(P14_17249, i_19453), z_19455, yh_17147, H0_17144, f3_17139, dz_17131);
if (truthy(i_19453)) { (void)({ const Value t37058 = c2_17118->v; ({ const Value t37059[] = {x_19456, Value(y_19457)}; invoke(t37058, NM(138), SITE(23738), t37059, uint32_t(2)); }); });
 } else { (void)({ const Value t37060 = c2_17118->v; ({ const Value t37061[] = {x_19456, Value(y_19457)}; invoke(t37060, NM(139), SITE(23739), t37061, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t37062 = c2_17118->v; ({ const Value t37063[] = {add(right_17149->v, Value(20.0)), add(bot_17148->v, Value(2.0))}; invoke(t37062, NM(138), SITE(23740), t37063, uint32_t(2)); }); });
(void)({ const Value t37064 = c2_17118->v; ({ const Value t37065[] = {Value((num(get(box10_17119, NM(0), SITE(23741))) - 20.0)), add(bot_17148->v, Value(2.0))}; invoke(t37064, NM(138), SITE(23742), t37065, uint32_t(2)); }); });
(void)({ const Value t37066 = c2_17118->v; invoke(t37066, NM(137), SITE(23743), nullptr, uint32_t(0)); });
return undefined;
}
// function 53247
Value w2193(const Call& c) { (void)c;     Value a2_19483 = c[0]; Value b_19484 = c[1]; 
return Value(({ Value t37096 = element(b_19484, 0.0); (num(t37096) - num(element(a2_19483, 0.0))); }));
}
// function 54802
Value w2217(const Call& c) { (void)c;   const Value K_19647 = c.fn->held_()[0]; const Value R3_19653 = c.fn->held_()[1]; const double d_19664 = num(c.fn->held_()[2]);  Value z_19665 = c[0]; 
return listed({({ const Value t37591 = K_19647; ({ const Value t37592[] = {({ Value t37597 = ({ const Value t37593 = R3_19653; ({ const Value t37594[] = {z_19665}; invoke(t37593, NM(76), SITE(24168), t37594, uint32_t(1)); }); }); add(t37597, Value(((d_19664 * num(({ const Value t37595 = R3_19653; ({ const Value t37596[] = {z_19665}; invoke(t37595, NM(32), SITE(24169), t37596, uint32_t(1)); }); }))) / 2.0))); }), z_19665}; invoke(t37591, NM(260), SITE(24170), t37592, uint32_t(2)); }); }), ({ const Value t37598 = K_19647; ({ const Value t37599[] = {({ const Value t37600 = get(K_19647, NM(62), SITE(24171)); ({ const Value t37601[] = {({ Value t37606 = ({ const Value t37602 = R3_19653; ({ const Value t37603[] = {z_19665}; invoke(t37602, NM(76), SITE(24172), t37603, uint32_t(1)); }); }); add(t37606, Value(((d_19664 * num(({ const Value t37604 = R3_19653; ({ const Value t37605[] = {z_19665}; invoke(t37604, NM(32), SITE(24173), t37605, uint32_t(1)); }); }))) / 2.0))); }), z_19665}; invoke(t37600, NM(6), SITE(24174), t37601, uint32_t(2)); }); }), z_19665}; invoke(t37598, NM(261), SITE(24175), t37599, uint32_t(2)); }); })});
}
// flush2 57115
Value f2287(Value top2_20098, Value c2_20088, Value low9_20099, Value css11_20089, Value K_20081, double z_20095, Value L2_20091, Value mixc12_20090, Value wet6_20097, Value sd_20094, double m3_20096) { Globals& G = *now_; 
if (less(lengthOf(top2_20098, SITE(24684)), Value(3.0), 1)) {
{

(void)f2288(MISSING, c2_20088, top2_20098, low9_20099);
(void)({ const Value t38366 = ({ const Value t38360[] = {({ const Value t38361 = K_20081; ({ const Value t38362[] = {Value(z_20095), ({ const Value t38363 = L2_20091; ({ const Value t38364[] = {({ const Value t38365[] = {listed({Value(226.0), Value(204.0), Value(166.0)}), listed({Value(122.0), Value(88.0), Value(62.0)}), wet6_20097}; call(mixc12_20090, undefined, t38365, uint32_t(3)); })}; invoke(t38363, NM(229), SITE(24685), t38364, uint32_t(1)); }); })}; invoke(t38361, NM(248), SITE(24686), t38362, uint32_t(2)); }); })}; call(css11_20089, undefined, t38360, uint32_t(1)); }); set(c2_20088, NM(49), t38366, SITE(24687)); t38366; });
(void)({ const Value t38367 = c2_20088; invoke(t38367, NM(134), SITE(24688), nullptr, uint32_t(0)); });
(void)({ const Value t38368 = c2_20088; invoke(t38368, NM(132), SITE(24689), nullptr, uint32_t(0)); });
(void)({ const Value t38369 = top2_20098; ({ const Value t38370[] = {Value(function(w2290, "", 2, {c2_20088}, 2))}; invoke(t38369, NM(12), SITE(24690), t38370, uint32_t(1)); }); });
{ double i_20112 = (num(lengthOf(top2_20098, SITE(24691))) - 1.0);
for (; (i_20112 >= 0.0); (i_20112 = (i_20112 - 1.0))) {
(void)({ const Value t38372 = c2_20088; ({ const Value t38373[] = {element(element(top2_20098, i_20112), 0.0), ({ Value t38376 = element(element(top2_20098, i_20112), 1.0); add(t38376, Value(({ double t38375 = ((0.1 + (0.22 * num(({ const Value t38374[] = {sd_20094, Value(1812.0), Value(Jround((num(element(element(top2_20098, i_20112), 2.0)) / 3.0)))}; call(G.hash_29, undefined, t38374, uint32_t(3)); })))) * m3_20096); (t38375 * num(element(element(top2_20098, i_20112), 3.0))); }))); })}; invoke(t38372, NM(138), SITE(24692), t38373, uint32_t(2)); }); });
} }
(void)({ const Value t38377 = c2_20088; invoke(t38377, NM(137), SITE(24693), nullptr, uint32_t(0)); });
(void)({ const Value t38382 = ({ const Value t38378[] = {({ const Value t38379[] = {({ const Value t38380 = L2_20091; ({ const Value t38381[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t38380, NM(229), SITE(24694), t38381, uint32_t(1)); }); }), get(L2_20091, NM(62), SITE(24695)), Value(0.25)}; call(mixc12_20090, undefined, t38379, uint32_t(3)); })}; call(css11_20089, undefined, t38378, uint32_t(1)); }); set(c2_20088, NM(49), t38382, SITE(24696)); t38382; });
(void)({ const Value t38383 = c2_20088; invoke(t38383, NM(134), SITE(24697), nullptr, uint32_t(0)); });
(void)({ const Value t38384 = c2_20088; invoke(t38384, NM(132), SITE(24698), nullptr, uint32_t(0)); });
(void)({ const Value t38385 = top2_20098; ({ const Value t38386[] = {Value(function(w2291, "", 2, {c2_20088}, 2))}; invoke(t38385, NM(12), SITE(24699), t38386, uint32_t(1)); }); });
(void)({ const Value t38388 = ({ const Value t38387[] = {get(K_20081, NM(195), SITE(24700)), Value(0.5)}; call(css11_20089, undefined, t38387, uint32_t(2)); }); set(c2_20088, NM(131), t38388, SITE(24701)); t38388; });
(void)({ const double t38389 = 0.9; set(c2_20088, NM(135), Value(t38389), SITE(24702)); t38389; });
(void)({ const Value t38390 = c2_20088; invoke(t38390, NM(136), SITE(24703), nullptr, uint32_t(0)); });
if (less(wet6_20097, Value(0.1), 1)) {
{
(void)({ const Value t38393 = ({ const Value t38391[] = {({ const Value t38392[] = {get(L2_20091, NM(238), SITE(24704)), G.WHITE9_1562, Value(0.2)}; call(mixc12_20090, undefined, t38392, uint32_t(3)); }), Value((0.4 * num(wet6_20097)))}; call(css11_20089, undefined, t38391, uint32_t(2)); }); set(c2_20088, NM(49), t38393, SITE(24705)); t38393; });
{ double i_20115 = 1.0;
for (; ({ double t38395 = i_20115; (t38395 < (num(lengthOf(top2_20098, SITE(24706))) - 1.0)); }); (void)(i_20115 = (i_20115 + 2.0))) {
(void)({ const Value t38396 = c2_20088; ({ const Value t38397[] = {({ Value t38398 = element(element(top2_20098, i_20115), 0.0); add(t38398, Value(Jmod((num(get(K_20081, NM(94), SITE(24707))) * 14.0), 20.0))); }), ({ const Value t38399[] = {element(element(top2_20098, i_20115), 1.0), element(element(low9_20099, i_20115), 1.0), Value((0.3 + (0.5 * num(({ const Value t38400[] = {Value(i_20115), Value(9.0)}; call(G.hash_29, undefined, t38400, uint32_t(2)); })))))}; call(G.mix_26, undefined, t38399, uint32_t(3)); }), Value(9.0), Value(0.9)}; invoke(t38396, NM(235), SITE(24708), t38397, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const double t38402 = ({ const double t38401 = 0.0; set(low9_20099, NM(7), Value(t38401), SITE(24709)); t38401; }); set(top2_20098, NM(7), Value(t38402), SITE(24710)); t38402; });
return undefined;
}
// function 59109
Value w2375(const Call& c) { (void)c;     Value __20727 = c[0]; Value e_20728 = c[1]; 
return listed({listed({Value((num(e_20728) * 1.05)), Value(3.1)}), listed({Value((num(e_20728) * 1.05)), Value(4.0)})});
}
// win3 64484
Value f2450(double a2_21208, double n3_21209, Value K_21193, Value P14_21194, Value x_21197, Value mat5_21195, Value s2_21196, Value lit6_21202) { Globals& G = *now_; 
(void)({ const Value t40814[] = {K_21193, P14_21194, add(x_21197, Value(a2_21208)), Value(1.0), Value(1.1), Value(0.95), ({ const Value t40815[] = {listed({Value(58.0), Value(64.0), Value(70.0)})}; call(mat5_21195, undefined, t40815, uint32_t(1)); }), Value(((num(s2_21196) * 3.0) + n3_21209)), lit6_21202, ({ const Value t40816[] = {P14_21194}; call(G.all2_1831, undefined, t40816, uint32_t(1)); })}; call(G.window2_1822, undefined, t40814, uint32_t(10)); });
if (truthy(({ const Value t40817[] = {P14_21194}; call(G.all2_1831, undefined, t40817, uint32_t(1)); }))) {
(void)({ const Value t40818 = P14_21194; ({ const Value t40819[] = {listed({listed({listed({add(add(x_21197, Value(a2_21208)), Value(0.55)), Value(1.0)}), listed({add(add(x_21197, Value(a2_21208)), Value(0.55)), Value(1.95)})})}), ({ const Value t40820 = K_21193; ({ const Value t40821[] = {G.BLACK8_1826, Value(0.4)}; invoke(t40820, NM(188), SITE(26139), t40821, uint32_t(2)); }); }), Value(0.6)}; invoke(t40818, NM(205), SITE(26140), t40819, uint32_t(3)); }); });
}
return undefined;
}
// r 67234
Value f2546(Value e_21942, Value world_21929, Value n3_21928, Box* i_21937) { Globals& G = *now_; 
return ({ const Value t42283[] = {get(world_21929, NM(72), SITE(27081)), add(Value((2780.0 + (num(n3_21928) * 31.0))), e_21942), i_21937->v}; call(G.hash_29, undefined, t42283, uint32_t(3)); });
}
Value w2546(const Call& c) { (void)c; const Value world_21929 = c.fn->held_()[0]; const Value n3_21928 = c.fn->held_()[1]; Box* i_21937 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2546(c[0], world_21929, n3_21928, i_21937)); }
// function 68001
Value w2598(const Call& c) { (void)c;     Value q2_22350 = c[0]; 
return Value((truthy(get(q2_22350, NM(1110), SITE(27610))) ? 1.0 : 0.0));
}
// open10 70031
Value f2645(double X_22771, Value world_22759, Value sd_22762, Value K_22746, Value z_22747) { Globals& G = *now_; 
return ({ const Value t44146 = ({ const Value t44143 = ({ const Value t44140 = ({ const bool t44137 = (less(({ const Value t44132 = world_22759; ({ const Value t44133[] = {Value(X_22771), Value(function(w2646, "", 1, {}, 2))}; invoke(t44132, NM(266), SITE(28190), t44133, uint32_t(2)); }); }), Value(0.55), 1) && less(({ const Value t44134[] = {sd_22762, Value(2321.0), Value((X_22771 / 700.0))}; call(G.noise_30, undefined, t44134, uint32_t(3)); }), Value((-0.42)), 1)); !t44137 ? Value(t44137) : ({ const Value t44135 = K_22746; ({ const Value t44136[] = {Value(X_22771), Value(26.0)}; invoke(t44135, NM(269), SITE(28191), t44136, uint32_t(2)); }); }); }); !truthy(t44140) ? t44140 : Value(!truthy(({ const Value t44138 = get(K_22746, NM(173), SITE(28192)); ({ const Value t44139[] = {Value(function(w2647, "", 1, {Value(X_22771)}, 2))}; invoke(t44138, NM(8), SITE(28193), t44139, uint32_t(1)); }); }))); }); !truthy(t44143) ? t44143 : Value(less(({ const Value t44141 = get(K_22746, NM(62), SITE(28194)); ({ const Value t44142[] = {Value(X_22771), z_22747}; invoke(t44141, NM(425), SITE(28195), t44142, uint32_t(2)); }); }), Value(0.8), 1)); }); !truthy(t44146) ? t44146 : Value(less(({ const Value t44144 = get(K_22746, NM(62), SITE(28196)); ({ const Value t44145[] = {Value(X_22771), z_22747}; invoke(t44144, NM(270), SITE(28197), t44145, uint32_t(2)); }); }), Value(1.0), 0)); });
}
// r 70517
Value f2682(Value n3_23154, Value world_23128, Box* i_23148) { Globals& G = *now_; 
return ({ const Value t44899[] = {get(world_23128, NM(72), SITE(28569)), add(Value(2450.0), n3_23154), i_23148->v}; call(G.hash_29, undefined, t44899, uint32_t(3)); });
}
Value w2682(const Call& c) { (void)c; const Value world_23128 = c.fn->held_()[0]; Box* i_23148 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2682(c[0], world_23128, i_23148)); }
// sodalakes 71706
Value f2688(Value K_23161) { Globals& G = *now_; 
const Value t44906 = K_23161; needObject(t44906); Value c2_23162 = get(t44906, NM(99), SITE(28582)); Value css11_23163 = get(t44906, NM(188), SITE(28583)); Value mixc12_23164 = get(t44906, NM(189), SITE(28584)); Value L2_23165 = get(t44906, NM(190), SITE(28585)); Value PX_23166 = get(t44906, NM(260), SITE(28586)); Value PY_23167 = get(t44906, NM(261), SITE(28587)); Value world_23168 = get(t44906, NM(90), SITE(28588)); Value on13_23169 = ({ const Value t44907 = world_23168; ({ const Value t44908[] = {get(K_23161, NM(81), SITE(28589)), Value(function(w2689, "", 1, {}, 2))}; invoke(t44907, NM(266), SITE(28590), t44908, uint32_t(2)); }); });
if (less(on13_23169, Value(0.1), 0)) {
return undefined;
}
Value H5_23170 = ({ const Value t44909 = get(K_23161, NM(62), SITE(28591)); ({ const Value t44910[] = {get(K_23161, NM(81), SITE(28592)), Value(1300.0)}; invoke(t44909, NM(6), SITE(28593), t44910, uint32_t(2)); }); });
(void)({ const Value t44911 = c2_23162; invoke(t44911, NM(54), SITE(28594), nullptr, uint32_t(0)); });
(void)({ const Value t44912 = c2_23162; const Value t44914 = get(t44912, NM(151), SITE(28595)); const double t44915 = (num(t44914) * num(on13_23169)); set(t44912, NM(151), Value(t44915), SITE(28596)); t44915; });
for (Walk t44916(({ const Value t44918[] = {get(world_23168, NM(72), SITE(28597)), get(K_23161, NM(81), SITE(28598))}; call(G.lakes_2036, undefined, t44918, uint32_t(2)); })); t44916.next();) { const Value t44917 = listOf(t44916.now()); Value cx_23175 = element(t44917, 0.0); Value a2_23176 = element(t44917, 1.0); Value b_23177 = element(t44917, 2.0);
{
Value zc_23178 = add(Value(1000.0), b_23177);
if ((({ Value t44919 = element(f2690(add(cx_23175, Value((num(a2_23176) * 1.2))), zc_23178, PX_23166, PY_23167, H5_23170), 0.0); less(t44919, get(get(K_23161, NM(204), SITE(28599)), NM(0), SITE(28600)), 0); }) || ({ Value t44920 = element(f2690(Value((num(cx_23175) - (num(a2_23176) * 1.2))), zc_23178, PX_23166, PY_23167, H5_23170), 0.0); less(t44920, get(K_23161, NM(264), SITE(28601)), 1); }))) {
continue;
}
(void)f2691(1.07, c2_23162, world_23168, cx_23175, a2_23176, zc_23178, b_23177, PX_23166, PY_23167, H5_23170);
(void)({ const Value t44925 = ({ const Value t44921[] = {({ const Value t44922[] = {({ const Value t44923 = L2_23165; ({ const Value t44924[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t44923, NM(229), SITE(28602), t44924, uint32_t(1)); }); }), get(L2_23165, NM(62), SITE(28603)), Value((0.3 * (1.0 - num(get(L2_23165, NM(223), SITE(28604))))))}; call(mixc12_23164, undefined, t44922, uint32_t(3)); })}; call(css11_23163, undefined, t44921, uint32_t(1)); }); set(c2_23162, NM(49), t44925, SITE(28605)); t44925; });
(void)({ const Value t44926 = c2_23162; invoke(t44926, NM(134), SITE(28606), nullptr, uint32_t(0)); });
(void)f2691(1.0, c2_23162, world_23168, cx_23175, a2_23176, zc_23178, b_23177, PX_23166, PY_23167, H5_23170);
Value y02_23180 = element(f2690(cx_23175, add(zc_23178, b_23177), PX_23166, PY_23167, H5_23170), 1.0); Value y12_23181 = element(f2690(cx_23175, Value((num(zc_23178) - num(b_23177))), PX_23166, PY_23167, H5_23170), 1.0); Value g_23182 = ({ const Value t44927 = c2_23162; ({ const Value t44928[] = {Value(0.0), y02_23180, Value(0.0), y12_23181}; invoke(t44927, NM(225), SITE(28607), t44928, uint32_t(4)); }); });
(void)({ const Value t44929 = g_23182; ({ const Value t44930[] = {Value(0.0), ({ const Value t44931[] = {({ const Value t44932[] = {get(L2_23165, NM(238), SITE(28608)), get(L2_23165, NM(38), SITE(28609)), Value(0.3)}; call(mixc12_23164, undefined, t44932, uint32_t(3)); })}; call(css11_23163, undefined, t44931, uint32_t(1)); })}; invoke(t44929, NM(226), SITE(28610), t44930, uint32_t(2)); }); });
(void)({ const Value t44933 = g_23182; ({ const Value t44934[] = {Value(1.0), ({ const Value t44935[] = {({ const Value t44936[] = {({ const Value t44937[] = {get(L2_23165, NM(238), SITE(28611)), get(L2_23165, NM(38), SITE(28612)), Value(0.5)}; call(mixc12_23164, undefined, t44937, uint32_t(3)); }), ({ const Value t44938 = L2_23165; ({ const Value t44939[] = {listed({Value(120.0), Value(150.0), Value(150.0)})}; invoke(t44938, NM(229), SITE(28613), t44939, uint32_t(1)); }); }), Value(0.4)}; call(mixc12_23164, undefined, t44936, uint32_t(3)); })}; call(css11_23163, undefined, t44935, uint32_t(1)); })}; invoke(t44933, NM(226), SITE(28614), t44934, uint32_t(2)); }); });
(void)({ const Value t44940 = g_23182; set(c2_23162, NM(49), t44940, SITE(28615)); t44940; });
(void)({ const Value t44941 = c2_23162; invoke(t44941, NM(134), SITE(28616), nullptr, uint32_t(0)); });
Value pink_23183 = ({ const Value t44942[] = {({ const Value t44943 = L2_23165; ({ const Value t44944[] = {listed({Value(236.0), Value(140.0), Value(150.0)})}; invoke(t44943, NM(229), SITE(28617), t44944, uint32_t(1)); }); }), get(L2_23165, NM(62), SITE(28618)), Value((0.1 + (0.5 * (1.0 - num(get(L2_23165, NM(223), SITE(28619)))))))}; call(mixc12_23164, undefined, t44942, uint32_t(3)); });
{ double j_23190 = 0.0;
for (; (j_23190 < 3.0); (j_23190 = (j_23190 + 1.0))) {
{
(void)({ const Value t44946 = c2_23162; invoke(t44946, NM(132), SITE(28620), nullptr, uint32_t(0)); });
{ double e_23191 = 0.0;
for (; (e_23191 < 190.0); (e_23191 = (e_23191 + 1.0))) {
{
Value u_23192 = ({ const Value t44948[] = {Value(double(i32(num(cx_23175)) | i32(0.0))), Value(j_23190), Value(e_23191)}; call(G.hash_29, undefined, t44948, uint32_t(3)); }); double gz_23193 = ({ double t44950 = (M_PI * ((j_23190 == 2.0) ? (1.12 + (0.76 * num(u_23192))) : (0.1 + (0.8 * num(u_23192))))); (t44950 + (0.004 * std::sin(({ double t44949 = (num(get(K_23161, NM(94), SITE(28621))) * 0.13); (t44949 + e_23191); })))); }); double q2_23194 = ({ Value t44953 = ({ Value t44951 = listed({Value(0.97), Value(0.62), Value(0.97)}); element(t44951, j_23190); }); (num(t44953) - (0.06 * num(({ const Value t44952[] = {Value(e_23191), Value(j_23190), Value(3.0)}; call(G.hash_29, undefined, t44952, uint32_t(3)); })))); }); Value dens_23195 = ({ const Value t44954[] = {get(world_23168, NM(72), SITE(28622)), Value(2515.0), Value(({ double t44955 = (num(u_23192) * 9.0); (t44955 + j_23190); }))}; call(G.noise_30, undefined, t44954, uint32_t(3)); });
if (less(dens_23195, Value((-0.25)), 0)) {
continue;
}
const Value t44957 = listOf(({ Value t44956 = add(cx_23175, Value(((num(a2_23176) * q2_23194) * std::cos(gz_23193)))); f2690(t44956, add(zc_23178, Value(((num(b_23177) * q2_23194) * std::sin(gz_23193)))), PX_23166, PY_23167, H5_23170); })); Value x_23196 = element(t44957, 0.0); Value y_23197 = element(t44957, 1.0);
if ((less(x_23196, Value((num(get(get(K_23161, NM(204), SITE(28623)), NM(0), SITE(28624))) - 4.0)), 0) || less(x_23196, add(get(K_23161, NM(264), SITE(28625)), Value(4.0)), 1))) {
continue;
}
(void)({ const Value t44958 = c2_23162; ({ const Value t44959[] = {Value((num(x_23196) - 1.7)), Value((num(y_23197) - 1.6)), Value(3.4), Value(1.7)}; invoke(t44958, NM(227), SITE(28626), t44959, uint32_t(4)); }); });
}
} }
(void)({ const Value t44961 = ({ const Value t44960[] = {pink_23183, Value((0.9 - (0.2 * j_23190)))}; call(css11_23163, undefined, t44960, uint32_t(2)); }); set(c2_23162, NM(49), t44961, SITE(28627)); t44961; });
(void)({ const Value t44962 = c2_23162; invoke(t44962, NM(134), SITE(28628), nullptr, uint32_t(0)); });
}
} }
if (less(get(L2_23165, NM(291), SITE(28629)), Value(0.05), 1)) {
{
(void)f2691(0.98, c2_23162, world_23168, cx_23175, a2_23176, zc_23178, b_23177, PX_23166, PY_23167, H5_23170);
(void)({ const Value t44964 = ({ const Value t44963[] = {get(L2_23165, NM(195), SITE(28630)), Value((0.06 * num(get(L2_23165, NM(291), SITE(28631)))))}; call(css11_23163, undefined, t44963, uint32_t(2)); }); set(c2_23162, NM(49), t44964, SITE(28632)); t44964; });
(void)({ const Value t44965 = c2_23162; invoke(t44965, NM(134), SITE(28633), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t44966 = c2_23162; invoke(t44966, NM(61), SITE(28634), nullptr, uint32_t(0)); });
return undefined;
}
// p 78679
Value f2830(double x_24508, double y_24509, Value a2_24502, double k_24505) { 
return listed({add(a2_24502, Value((x_24508 * k_24505))), Value((y_24509 * k_24505))});
}
// make6 82109
Value f2874(double n3_24872, double W6_24869, double H5_24870, Value q2_24866, Value lo_24862, Value paint4_24865) { Globals& G = *now_; 
Value el2_24873 = ({ const Value t48688 = global(NM(30), SITE(30746)); ({ const Value t48689[] = {TX(303)}; invoke(t48688, NM(591), SITE(30747), t48689, uint32_t(1)); }); });
(void)({ const double t48690 = W6_24869; set(el2_24873, NM(51), Value(t48690), SITE(30748)); t48690; });
(void)({ const double t48691 = H5_24870; set(el2_24873, NM(338), Value(t48691), SITE(30749)); t48691; });
Value c2_24874 = ({ const Value t48692 = el2_24873; ({ const Value t48693[] = {TX(304)}; invoke(t48692, NM(592), SITE(30750), t48693, uint32_t(1)); }); });
if (!truthy(c2_24874)) {
return null;
}
(void)({ const Value t48694 = c2_24874; ({ const Value t48695[] = {q2_24866, Value(0.0), Value(0.0), Value((-num(q2_24866))), Value((W6_24869 / 2.0)), Value(((H5_24870 - 1.0) + (num(lo_24862) * num(q2_24866))))}; invoke(t48694, NM(1008), SITE(30751), t48695, uint32_t(6)); }); });
(void)({ const Value t48696[] = {({ const Value t48697[] = {c2_24874, Value(n3_24872), Value(({ double t48698 = (1.0 / num(q2_24866)); (t48698 * num(call(G.dpr_2371, undefined, nullptr, uint32_t(0)))); }))}; construct(G.Brush_2367, t48697, uint32_t(3)); })}; call(paint4_24865, undefined, t48696, uint32_t(1)); });
return el2_24873;
}
// scene 83169
Value f2876(Value K_24897, Value Q_24898, Value U2_24899, Value what_24900, double X_24901, double z_24902, Value r_24903, Value i_24904, Value kiosk_24905) { Globals& G = *now_; 
double m3_24906 = ({ Value t48738 = get(K_24897, NM(154), SITE(30784)); (num(t48738) / num(add(Value(z_24902), get(K_24897, NM(249), SITE(30785))))); }); Value P14_24907 = ({ const Value t48739[] = {K_24897, ({ const Value t48740 = K_24897; ({ const Value t48741[] = {Value(X_24901), Value(z_24902)}; invoke(t48740, NM(260), SITE(30786), t48741, uint32_t(2)); }); }), ({ const Value t48742 = K_24897; ({ const Value t48743[] = {add(({ const Value t48744 = Q_24898; ({ const Value t48745[] = {Value(X_24901)}; invoke(t48744, NM(336), SITE(30787), t48745, uint32_t(1)); }); }), Value(0.3)), Value(z_24902)}; invoke(t48742, NM(261), SITE(30788), t48743, uint32_t(2)); }); }), Value(m3_24906), ({ const Value t48746 = K_24897; ({ const Value t48747[] = {({ const Value t48748 = K_24897; ({ const Value t48749[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_24897, NM(190), SITE(30789)), NM(179), SITE(30790))}; invoke(t48748, NM(189), SITE(30791), t48749, uint32_t(3)); }); }), Value(0.6)}; invoke(t48746, NM(188), SITE(30792), t48747, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t48739, uint32_t(5)); });
(void)({ const double t48750 = 0.8; set(get(K_24897, NM(99), SITE(30793)), NM(135), Value(t48750), SITE(30794)); t48750; });
Value col_24909 = Value(function(w2878, "col", 1, {K_24897}, 2));
Value E2_24910 = made(SHAPE(443), {K_24897, Q_24898, U2_24899, Value(X_24901), Value(z_24902), r_24903, i_24904, get(K_24897, NM(94), SITE(30795)), get(U2_24899, NM(891), SITE(30796)), Value((less(get(K_24897, NM(68), SITE(30797)), Value(6.8), 1) && less(get(K_24897, NM(68), SITE(30798)), Value(21.2), 0))), Value(m3_24906), P14_24907, col_24909, Value(function(w2880, "who", 2, {K_24897, Value(X_24901), Value(z_24902), Q_24898, i_24904}, 2)), Value(function(w2881, "fig", 3, {K_24897, Value(z_24902), Q_24898, i_24904}, 2)), Value(function(w2882, "put", 5, {U2_24899, Value(X_24901), Value(z_24902)}, 2)), Value(function(w2884, "tree", 5, {U2_24899, Value(X_24901), Value(z_24902)}, 2)), Value(function(w2885, "kiosk", 1, {U2_24899, Value(X_24901), Value(z_24902), kiosk_24905}, 2))});
(void)({ const Value t48751 = G.ITEMS_2404; const Value t48752 = element(t48751, what_24900); ({ const Value t48753[] = {E2_24910}; call(t48752, t48751, t48753, uint32_t(1)); }); });
return undefined;
}
// Y 84787
Value f3052(Value p_26033, Value K_26002, Value G14_26012) { 
return ({ const Value t51601 = K_26002; ({ const Value t51602[] = {add(G14_26012, element(p_26033, 2.0)), element(p_26033, 1.0)}; invoke(t51601, NM(261), SITE(32547), t51602, uint32_t(2)); }); });
}
// function 89355
Value w3280(const Call& c) { (void)c;   const Value css11_27738 = c.fn->held_()[0]; const Value mixc12_27739 = c.fn->held_()[1]; const Value tone3_27740 = c.fn->held_()[2]; const Value z_27728 = c.fn->held_()[3]; const Value L2_27737 = c.fn->held_()[4]; const double dim6_27746 = num(c.fn->held_()[5]);  Value q2_27759 = c[0]; 
return ({ const Value t55122[] = {({ const Value t55123[] = {({ const Value t55124[] = {({ const Value t55125[] = {z_27728, ({ const Value t55126 = L2_27737; ({ const Value t55127[] = {q2_27759}; invoke(t55126, NM(229), SITE(34793), t55127, uint32_t(1)); }); })}; call(tone3_27740, undefined, t55125, uint32_t(2)); }), get(L2_27737, NM(62), SITE(34794)), Value(dim6_27746)}; call(mixc12_27739, undefined, t55124, uint32_t(3)); }), get(L2_27737, NM(62), SITE(34795)), Value(0.32)}; call(mixc12_27739, undefined, t55123, uint32_t(3)); })}; call(css11_27738, undefined, t55122, uint32_t(1)); });
}
// up6 89970
Value f3347(double d_28219, double H5_28164, Value a0_28187, Value b0_28188) { 
return Value(function(w3348, "", 1, {Value(d_28219), Value(H5_28164), a0_28187, b0_28188}, 2));
}
// bathhouse 90671
Value f3408(Value K_28665, Value P14_28666, double x_28667, double w_28668, Value s2_28669) { Globals& G = *now_; 
Value f3_28670 = ({ const Value t57438[] = {K_28665}; call(G.near6_1913, undefined, t57438, uint32_t(1)); }); Value wood4_28671 = ({ const Value t57439[] = {element(G.WOOD2_2732, 1.0)}; call(f3_28670, undefined, t57439, uint32_t(1)); }); Value tile_28672 = ({ const Value t57440[] = {({ Value t57442 = G.TILE5_2731; element(t57442, ({ const Value t57441[] = {s2_28669, Value(3.0)}; call(G.mod2_2693, undefined, t57441, uint32_t(2)); })); })}; call(f3_28670, undefined, t57440, uint32_t(1)); });
(void)({ const Value t57443 = P14_28666; ({ const Value t57444[] = {listed({listed({listed({Value((x_28667 + (w_28668 * 0.4))), Value(4.0)}), listed({Value((x_28667 + (w_28668 * 0.4))), Value(19.0)})})}), ({ const Value t57445[] = {listed({Value(176.0), Value(168.0), Value(156.0)})}; call(f3_28670, undefined, t57445, uint32_t(1)); }), Value(Jmax(2.0, (0.8 * num(get(P14_28666, NM(191), SITE(35854))))))}; invoke(t57443, NM(205), SITE(35855), t57444, uint32_t(3)); }); });
(void)({ const Value t57446 = P14_28666; ({ const Value t57447[] = {TX(2141), Value((x_28667 + (w_28668 * 0.4))), Value(15.0), Value(0.01), TX(26)}; invoke(t57446, NM(60), SITE(35856), t57447, uint32_t(5)); }); });
(void)({ const Value t57448 = P14_28666; ({ const Value t57449[] = {Value((x_28667 - (w_28668 / 2.0))), Value(0.0), Value(w_28668), Value(3.6), ({ const Value t57450[] = {G.PLASTER3_2733}; call(f3_28670, undefined, t57450, uint32_t(1)); })}; invoke(t57448, NM(204), SITE(35857), t57449, uint32_t(5)); }); });
(void)({ const Value t57451[] = {K_28665, P14_28666, Value((x_28667 - (w_28668 * 0.44))), Value(0.8), Value((w_28668 * 0.22)), Value(1.8), Value(3.0), s2_28669, wood4_28671}; call(G.shoji_2735, undefined, t57451, uint32_t(9)); });
(void)({ const Value t57452[] = {K_28665, P14_28666, Value((x_28667 + (w_28668 * 0.22))), Value(0.8), Value((w_28668 * 0.22)), Value(1.8), Value(3.0), add(s2_28669, Value(1.0)), wood4_28671}; call(G.shoji_2735, undefined, t57452, uint32_t(9)); });
(void)({ const Value t57453[] = {K_28665, P14_28666, Value(x_28667), Value(w_28668), Value(3.5), Value(2.8), tile_28672, made(SHAPE(519), {Value(1.0)})}; call(G.roof2_2648, undefined, t57453, uint32_t(8)); });
double y_28673 = 3.2;
(void)({ const Value t57454 = P14_28666; ({ const Value t57455[] = {Value((x_28667 - (w_28668 * 0.2))), Value(0.0), Value((w_28668 * 0.4)), Value(2.7), ({ const Value t57456 = K_28665; ({ const Value t57457[] = {({ const Value t57458 = K_28665; ({ const Value t57459[] = {({ const Value t57460 = get(K_28665, NM(190), SITE(35858)); ({ const Value t57461[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; invoke(t57460, NM(229), SITE(35859), t57461, uint32_t(1)); }); }), G.WARM21_2620, Value((0.85 * num(({ const Value t57462[] = {K_28665}; call(G.eve3_2639, undefined, t57462, uint32_t(1)); }))))}; invoke(t57458, NM(189), SITE(35860), t57459, uint32_t(3)); }); })}; invoke(t57456, NM(188), SITE(35861), t57457, uint32_t(1)); }); })}; invoke(t57454, NM(204), SITE(35862), t57455, uint32_t(5)); }); });
(void)({ const Value t57463 = P14_28666; ({ const Value t57464[] = {listed({listed({Value((x_28667 - (w_28668 * 0.3))), Value(y_28673)}), listed({Value((x_28667 - (w_28668 * 0.2))), Value(y_28673), Value((x_28667 - (w_28668 * 0.1))), Value((y_28673 + 1.0))}), listed({Value(x_28667), Value((y_28673 + 2.0)), Value((x_28667 + (w_28668 * 0.1))), Value((y_28673 + 1.0))}), listed({Value((x_28667 + (w_28668 * 0.2))), Value(y_28673), Value((x_28667 + (w_28668 * 0.3))), Value(y_28673)}), listed({Value((x_28667 + (w_28668 * 0.2))), Value((y_28673 - 0.6)), Value((x_28667 + (w_28668 * 0.1))), Value((y_28673 + 0.4))}), listed({Value(x_28667), Value((y_28673 + 1.0)), Value((x_28667 - (w_28668 * 0.1))), Value((y_28673 + 0.4))}), listed({Value((x_28667 - (w_28668 * 0.2))), Value((y_28673 - 0.6)), Value((x_28667 - (w_28668 * 0.3))), Value(y_28673)})}), tile_28672}; invoke(t57463, NM(456), SITE(35863), t57464, uint32_t(2)); }); });
(void)({ const Value t57465[] = {K_28665, P14_28666, Value((x_28667 - (w_28668 * 0.19))), Value(2.8), Value((w_28668 * 0.18)), Value(0.9), listed({Value(40.0), Value(70.0), Value(130.0)}), TX(2151)}; call(G.noren_2653, undefined, t57465, uint32_t(8)); });
(void)({ const Value t57466[] = {K_28665, P14_28666, Value((x_28667 + (w_28668 * 0.01))), Value(2.8), Value((w_28668 * 0.18)), Value(0.9), listed({Value(170.0), Value(50.0), Value(56.0)}), TX(2152)}; call(G.noren_2653, undefined, t57466, uint32_t(8)); });
(void)({ const Value t57467[] = {K_28665, P14_28666, Value((x_28667 + (w_28668 * 0.4))), Value(19.0), Value(1.4), Value(9.0), Value(0.6), s2_28669}; call(G.steam_2688, undefined, t57467, uint32_t(8)); });
return undefined;
}
// stationfront 90934
Value f3422(Value K_28785, Value i_28786, Value T4_28787) { Globals& G = *now_; 
Value P14_28788 = ({ const Value t57888[] = {K_28785, T4_28787}; call(G.at6_2743, undefined, t57888, uint32_t(2)); }); Value f3_28789 = ({ const Value t57889[] = {K_28785}; call(G.near6_1913, undefined, t57889, uint32_t(1)); }); const Value t57890 = K_28785; needObject(t57890); Value L2_28790 = get(t57890, NM(190), SITE(36057)); Value s2_28791 = get(i_28786, NM(72), SITE(36058)); Value wall4_28792 = ({ const Value t57891[] = {listed({Value(164.0), Value(84.0), Value(66.0)})}; call(f3_28789, undefined, t57891, uint32_t(1)); }); Value band5_28793 = ({ const Value t57892[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_28789, undefined, t57892, uint32_t(1)); }); Value slate_28794 = ({ const Value t57893[] = {listed({Value(84.0), Value(92.0), Value(100.0)})}; call(f3_28789, undefined, t57893, uint32_t(1)); });
(void)({ const Value t57894 = P14_28788; ({ const Value t57895[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(12.0), wall4_28792}; invoke(t57894, NM(204), SITE(36059), t57895, uint32_t(5)); }); });
for (Walk t57896(listed({Value(0.6), Value(4.0), Value(7.6), Value(11.4)})); t57896.next();) { Value y_28796 = t57896.now();
(void)({ const Value t57897 = P14_28788; ({ const Value t57898[] = {Value((-26.0)), y_28796, Value(52.0), Value(0.4), band5_28793, Value(false)}; invoke(t57897, NM(204), SITE(36060), t57898, uint32_t(6)); }); });
}
(void)({ const Value t57899[] = {K_28785, P14_28788, Value((-25.0)), Value(4.6), Value(50.0), Value(7.0), Value(18.0), Value(2.0), s2_28791, made(SHAPE(515), {Value(0.4), Value(0.7)})}; call(G.panes4_2646, undefined, t57899, uint32_t(10)); });
(void)({ const Value t57900 = P14_28788; ({ const Value t57901[] = {listed({listed({Value((-26.4)), Value(12.0)}), listed({Value((-24.6)), Value(15.0)}), listed({Value(24.6), Value(15.0)}), listed({Value(26.4), Value(12.0)})}), slate_28794}; invoke(t57900, NM(203), SITE(36061), t57901, uint32_t(2)); }); });
for (Walk t57902(listed({Value((-19.0)), Value(19.0)})); t57902.next();) { Value x_28797 = t57902.now();
{
(void)({ const Value t57903 = P14_28788; ({ const Value t57904[] = {Value((num(x_28797) - 5.4)), Value(0.0), Value(10.8), Value(15.0), wall4_28792}; invoke(t57903, NM(204), SITE(36062), t57904, uint32_t(5)); }); });
for (Walk t57905(listed({Value(4.0), Value(7.6), Value(11.4), Value(14.6)})); t57905.next();) { Value y_28798 = t57905.now();
(void)({ const Value t57906 = P14_28788; ({ const Value t57907[] = {Value((num(x_28797) - 5.6)), y_28798, Value(11.2), Value(0.4), band5_28793, Value(false)}; invoke(t57906, NM(204), SITE(36063), t57907, uint32_t(6)); }); });
}
(void)({ const Value t57908[] = {K_28785, P14_28788, Value((num(x_28797) - 4.6)), Value(4.6), Value(9.2), Value(10.0), Value(3.0), Value(3.0), add(s2_28791, x_28797), made(SHAPE(515), {Value(0.5), Value(0.66)})}; call(G.panes4_2646, undefined, t57908, uint32_t(10)); });
(void)({ const Value t57909 = P14_28788; ({ const Value t57910[] = {listed({listed({Value((num(x_28797) - 5.8)), Value(15.0)}), listed({Value((num(x_28797) - 5.4)), Value(19.0), Value((num(x_28797) - 1.6)), Value(20.6)}), listed({add(x_28797, Value(1.6)), Value(20.6)}), listed({add(x_28797, Value(5.4)), Value(19.0), add(x_28797, Value(5.8)), Value(15.0)})}), slate_28794}; invoke(t57909, NM(456), SITE(36064), t57910, uint32_t(2)); }); });
(void)({ const Value t57911 = P14_28788; ({ const Value t57912[] = {Value((num(x_28797) - 1.2)), Value(20.6), Value(2.4), Value(1.5), band5_28793}; invoke(t57911, NM(204), SITE(36065), t57912, uint32_t(5)); }); });
(void)({ const Value t57913 = P14_28788; ({ const Value t57914[] = {listed({listed({Value((num(x_28797) - 1.6)), Value(22.0)}), listed({x_28797, Value(24.4)}), listed({add(x_28797, Value(1.6)), Value(22.0)})}), slate_28794}; invoke(t57913, NM(203), SITE(36066), t57914, uint32_t(2)); }); });
}
}
(void)({ const Value t57915 = P14_28788; ({ const Value t57916[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(13.0), wall4_28792}; invoke(t57915, NM(204), SITE(36067), t57916, uint32_t(5)); }); });
(void)({ const Value t57917 = P14_28788; ({ const Value t57918[] = {listed({listed({Value((-6.6)), Value(13.0)}), listed({Value(0.0), Value(16.4)}), listed({Value(6.6), Value(13.0)})}), slate_28794}; invoke(t57917, NM(203), SITE(36068), t57918, uint32_t(2)); }); });
(void)({ const Value t57919 = P14_28788; ({ const Value t57920[] = {Value(0.0), Value(11.0), Value(1.2), ({ const Value t57921 = K_28785; ({ const Value t57922[] = {({ const Value t57923 = K_28785; ({ const Value t57924[] = {({ const Value t57925 = L2_28790; ({ const Value t57926[] = {listed({Value(240.0), Value(238.0), Value(226.0)})}; invoke(t57925, NM(229), SITE(36069), t57926, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(220.0)}), ({ const Value t57927[] = {K_28785}; call(G.eve3_2639, undefined, t57927, uint32_t(1)); })}; invoke(t57923, NM(189), SITE(36070), t57924, uint32_t(3)); }); })}; invoke(t57921, NM(188), SITE(36071), t57922, uint32_t(1)); }); })}; invoke(t57919, NM(207), SITE(36072), t57920, uint32_t(4)); }); });
Value h4_28795 = ({ const Value t57928[] = {K_28785}; call(G.hourOf_2628, undefined, t57928, uint32_t(1)); });
(void)({ const Value t57929 = P14_28788; ({ const Value t57930[] = {listed({listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t57931 = (num(h4_28795) / 12.0); (t57931 * G.TAU50_2618); })) * 0.6)), Value((11.0 + (std::cos(({ double t57932 = (num(h4_28795) / 12.0); (t57932 * G.TAU50_2618); })) * 0.6)))})}), listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t57933 = Jmod(num(h4_28795), 1.0); (t57933 * G.TAU50_2618); })) * 0.95)), Value((11.0 + (std::cos(({ double t57934 = Jmod(num(h4_28795), 1.0); (t57934 * G.TAU50_2618); })) * 0.95)))})})}), ({ const Value t57935[] = {listed({Value(30.0), Value(32.0), Value(36.0)})}; call(f3_28789, undefined, t57935, uint32_t(1)); }), Value(1.4)}; invoke(t57929, NM(205), SITE(36073), t57930, uint32_t(3)); }); });
(void)({ const Value t57936 = P14_28788; ({ const Value t57937[] = {Value((-8.0)), Value(3.4), Value(16.0), Value(0.5), ({ const Value t57938[] = {listed({Value(90.0), Value(100.0), Value(106.0)})}; call(f3_28789, undefined, t57938, uint32_t(1)); })}; invoke(t57936, NM(204), SITE(36074), t57937, uint32_t(5)); }); });
(void)({ const Value t57939 = P14_28788; ({ const Value t57940[] = {Value((-5.0)), Value(0.1), Value(10.0), Value(3.2), ({ const Value t57941 = K_28785; ({ const Value t57942[] = {({ const Value t57943 = K_28785; ({ const Value t57944[] = {({ const Value t57945 = L2_28790; ({ const Value t57946[] = {listed({Value(110.0), Value(100.0), Value(90.0)})}; invoke(t57945, NM(229), SITE(36075), t57946, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 + (0.6 * num(({ const Value t57947[] = {K_28785}; call(G.eve3_2639, undefined, t57947, uint32_t(1)); })))))}; invoke(t57943, NM(189), SITE(36076), t57944, uint32_t(3)); }); })}; invoke(t57941, NM(188), SITE(36077), t57942, uint32_t(1)); }); })}; invoke(t57939, NM(204), SITE(36078), t57940, uint32_t(5)); }); });
(void)({ const Value t57948[] = {K_28785, P14_28788, Value((-3.4)), Value(4.1), Value(6.8), Value(1.2), ({ Value t57950 = listed({TX(2163), TX(2164), TX(2165)}); element(t57950, ({ const Value t57949[] = {s2_28791, Value(3.0)}; call(G.mod2_2693, undefined, t57949, uint32_t(2)); })); }), listed({Value(40.0), Value(60.0), Value(110.0)}), made(SHAPE(509), {Value(0.9)})}; call(G.plate2_2645, undefined, t57948, uint32_t(9)); });
if (less(({ const Value t57951[] = {K_28785}; call(G.eve3_2639, undefined, t57951, uint32_t(1)); }), Value(0.03), 1)) {
for (Walk t57952(listed({Value((-22.0)), Value((-12.0)), Value(12.0), Value(22.0)})); t57952.next();) { Value x_28799 = t57952.now();
(void)({ const Value t57953[] = {K_28785, P14_28788, Value((num(x_28799) - 3.0)), Value(0.0), Value(6.0), Value(12.0), listed({Value(255.0), Value(196.0), Value(120.0)}), Value(0.32)}; call(G.halo4_2644, undefined, t57953, uint32_t(8)); });
}
}
{ double e_28800 = 0.0;
for (; (e_28800 < 3.0); (e_28800 = (e_28800 + 1.0))) {
(void)({ const Value t57955[] = {K_28785, Value(({ double t57956 = (num(get(i_28786, NM(81), SITE(36079))) - 14.0); (t57956 - (e_28800 * 5.4)); })), Value((num(get(i_28786, NM(74), SITE(36080))) - 3.4)), TX(2166), Value(1.0), add(s2_28791, Value(e_28800))}; call(G.park3_2746, undefined, t57955, uint32_t(6)); });
} }
if ((less(h4_28795, Value(5.0), 1) || less(h4_28795, Value(1.0), 0))) {
{ double e_28801 = 0.0;
for (; (e_28801 < 5.0); (e_28801 = (e_28801 + 1.0))) {
(void)({ const Value t57958[] = {K_28785, add(get(i_28786, NM(81), SITE(36081)), Value(6.0)), Value((num(get(i_28786, NM(74), SITE(36082))) - 0.8)), Value(({ double t57959 = (num(s2_28791) * 7.0); (t57959 + e_28801); })), Value(40.0), Value((1.1 + (0.08 * e_28801))), made(SHAPE(92), {(truthy(double(i32(e_28801) & i32(1.0))) ? TX(60) : ({ 0.0; undefined; }))})}; call(G.goes_2747, undefined, t57958, uint32_t(7)); });
} }
}
return undefined;
}
Value w3422(const Call& c) { (void)c;  return Value(f3422(c[0], c[1], c[2])); }
// run9 92446
Value f3474(Value X_29237, double z_29238, double h4_29239, double w_29240, Value q2_29241, double a2_29242, Value PX_29225, double len_29233, Value K_29221, Value PY_29226, Value c2_29222, Value css11_29224, Value f3_29228, Value dz_29229, Value world_29227) { 
Value x02_29243 = ({ const Value t59233[] = {Value((num(X_29237) - len_29233)), Value(z_29238)}; call(PX_29225, undefined, t59233, uint32_t(2)); }); Value x12_29244 = ({ const Value t59234[] = {add(X_29237, Value(len_29233)), Value(z_29238)}; call(PX_29225, undefined, t59234, uint32_t(2)); });
if ((less(x12_29244, get(get(K_29221, NM(204), SITE(36717)), NM(0), SITE(36718)), 0) || less(x02_29243, get(K_29221, NM(264), SITE(36719)), 1))) {
return undefined;
}
Value y02_29245 = ({ const Value t59235[] = {add(f3473(Value((num(X_29237) - len_29233)), world_29227), Value(h4_29239)), Value(z_29238)}; call(PY_29226, undefined, t59235, uint32_t(2)); }); Value y12_29246 = ({ const Value t59236[] = {add(f3473(add(X_29237, Value(len_29233)), world_29227), Value(h4_29239)), Value(z_29238)}; call(PY_29226, undefined, t59236, uint32_t(2)); }); Value g_29247 = ({ const Value t59237 = c2_29222; ({ const Value t59238[] = {x02_29243, Value(0.0), x12_29244, Value(0.0)}; invoke(t59237, NM(225), SITE(36720), t59238, uint32_t(4)); }); });
(void)({ const Value t59239 = g_29247; ({ const Value t59240[] = {Value(0.0), ({ const Value t59241[] = {q2_29241, Value(0.0)}; call(css11_29224, undefined, t59241, uint32_t(2)); })}; invoke(t59239, NM(226), SITE(36721), t59240, uint32_t(2)); }); });
(void)({ const Value t59242 = g_29247; ({ const Value t59243[] = {Value(0.5), ({ const Value t59244[] = {q2_29241, Value(a2_29242)}; call(css11_29224, undefined, t59244, uint32_t(2)); })}; invoke(t59242, NM(226), SITE(36722), t59243, uint32_t(2)); }); });
(void)({ const Value t59245 = g_29247; ({ const Value t59246[] = {Value(1.0), ({ const Value t59247[] = {q2_29241, Value(0.0)}; call(css11_29224, undefined, t59247, uint32_t(2)); })}; invoke(t59245, NM(226), SITE(36723), t59246, uint32_t(2)); }); });
(void)({ const Value t59248 = c2_29222; invoke(t59248, NM(132), SITE(36724), nullptr, uint32_t(0)); });
(void)({ const Value t59249 = c2_29222; ({ const Value t59250[] = {x02_29243, y02_29245}; invoke(t59249, NM(139), SITE(36725), t59250, uint32_t(2)); }); });
(void)({ const Value t59251 = c2_29222; ({ const Value t59252[] = {x12_29244, y12_29246}; invoke(t59251, NM(138), SITE(36726), t59252, uint32_t(2)); }); });
(void)({ const Value t59253 = g_29247; set(c2_29222, NM(131), t59253, SITE(36727)); t59253; });
(void)({ const double t59255 = ({ double t59254 = (w_29240 * num(f3_29228)); (t59254 / num(add(Value(z_29238), dz_29229))); }); set(c2_29222, NM(135), Value(t59255), SITE(36728)); t59255; });
(void)({ const Value t59256 = c2_29222; invoke(t59256, NM(136), SITE(36729), nullptr, uint32_t(0)); });
return undefined;
}
// mine4 96086
bool f3547(Value s2_29767, Value S03_29756, Value S110_29757) { 
return (less(s2_29767, S03_29756, 3) && less(s2_29767, S110_29757, 0));
}
// crew 99189
Value f3754(Value c2_31012, double m3_31013, Value H5_31014, Value tone3_31015) { Globals& G = *now_; if (missing(tone3_31015)) tone3_31015 = Value(function(w3755, "tone3", 1, {}, 2)); 
Value P14_31017 = get(H5_31014, NM(601), SITE(39015));
if (!truthy(P14_31017)) {
return undefined;
}
double w_31018 = (1.5 / m3_31013); double st4_31019 = (truthy(get(H5_31014, NM(79), SITE(39017))) ? std::sin(num(get(H5_31014, NM(79), SITE(39016)))) : 0.0); double up6_31020 = (0.02 * std::fabs(st4_31019));
(void)({ const Value t62297 = c2_31012; invoke(t62297, NM(54), SITE(39018), nullptr, uint32_t(0)); });
(void)({ const Value t62298 = c2_31012; ({ const Value t62299[] = {Value(m3_31013), Value((-m3_31013))}; invoke(t62298, NM(128), SITE(39019), t62299, uint32_t(2)); }); });
(void)({ const Value t62301 = ({ const Value t62300 = TX(70); set(c2_31012, NM(129), t62300, SITE(39020)); t62300; }); set(c2_31012, NM(130), t62301, SITE(39021)); t62301; });

for (Walk t62302(listed({Value((-1.0)), Value(1.0)})); t62302.next();) { Value s2_31030 = t62302.now();
{
double l_31031 = (Jmax(0.0, (num(s2_31030) * st4_31019)) * 0.1);
(void)({ Value t62304 = listed({listed({Value((num(s2_31030) * 0.085)), Value((0.9 + up6_31020))}), listed({Value((num(s2_31030) * 0.11)), Value((0.48 + l_31031))}), listed({Value((num(s2_31030) * 0.125)), Value((0.07 + l_31031))})}); f3756(t62304, 0.135, ({ const Value t62303[] = {G.LEGS7_3042}; call(tone3_31015, undefined, t62303, uint32_t(1)); }), tone3_31015, w_31018, c2_31012); });
(void)({ Value t62306 = listed({listed({Value((num(s2_31030) * 0.125)), Value((0.045 + l_31031))}), listed({Value((num(s2_31030) * 0.16)), Value((0.035 + l_31031))})}); f3756(t62306, 0.085, ({ const Value t62305[] = {TX(2273)}; call(tone3_31015, undefined, t62305, uint32_t(1)); }), tone3_31015, w_31018, c2_31012); });
}
}
double y_31022 = (1.42 + up6_31020);
(void)({ const Value t62307 = c2_31012; invoke(t62307, NM(132), SITE(39022), nullptr, uint32_t(0)); });
(void)({ const Value t62308 = c2_31012; ({ const Value t62309[] = {Value((-0.21)), Value(y_31022)}; invoke(t62308, NM(139), SITE(39023), t62309, uint32_t(2)); }); });
(void)({ const Value t62310 = c2_31012; ({ const Value t62311[] = {Value(0.0), Value((y_31022 + 0.07)), Value(0.21), Value(y_31022)}; invoke(t62310, NM(322), SITE(39024), t62311, uint32_t(4)); }); });
(void)({ const Value t62312 = c2_31012; ({ const Value t62313[] = {Value(0.165), Value((0.88 + up6_31020))}; invoke(t62312, NM(138), SITE(39025), t62313, uint32_t(2)); }); });
(void)({ const Value t62314 = c2_31012; ({ const Value t62315[] = {Value((-0.165)), Value((0.88 + up6_31020))}; invoke(t62314, NM(138), SITE(39026), t62315, uint32_t(2)); }); });
(void)({ const Value t62316 = c2_31012; invoke(t62316, NM(137), SITE(39027), nullptr, uint32_t(0)); });
(void)({ const Value t62318 = ({ const Value t62317[] = {G.SHIRT2_3040}; call(tone3_31015, undefined, t62317, uint32_t(1)); }); set(c2_31012, NM(49), t62318, SITE(39028)); t62318; });
(void)({ const Value t62320 = ({ const Value t62319[] = {G.DARK5_3044}; call(tone3_31015, undefined, t62319, uint32_t(1)); }); set(c2_31012, NM(131), t62320, SITE(39029)); t62320; });
(void)({ const double t62321 = w_31018; set(c2_31012, NM(135), Value(t62321), SITE(39030)); t62321; });
(void)({ const Value t62322 = c2_31012; invoke(t62322, NM(136), SITE(39031), nullptr, uint32_t(0)); });
(void)({ const Value t62323 = c2_31012; invoke(t62323, NM(134), SITE(39032), nullptr, uint32_t(0)); });
(void)({ const Value t62325 = ({ const Value t62324[] = {G.BAND2_3041}; call(tone3_31015, undefined, t62324, uint32_t(1)); }); set(c2_31012, NM(49), t62325, SITE(39033)); t62325; });
(void)({ const Value t62326 = c2_31012; ({ const Value t62327[] = {Value((-0.172)), Value((1.02 + up6_31020)), Value(0.344), Value(0.05)}; invoke(t62326, NM(235), SITE(39034), t62327, uint32_t(4)); }); });
for (Walk t62328(listed({Value((-1.0)), Value(1.0)})); t62328.next();) { Value s2_31032 = t62328.now();
(void)({ const Value t62329 = c2_31012; ({ const Value t62330[] = {Value(((num(s2_31032) * 0.115) - 0.022)), Value((1.07 + up6_31020)), Value(0.044), Value(0.36)}; invoke(t62329, NM(235), SITE(39035), t62330, uint32_t(4)); }); });
}
(void)({ const Value t62332 = ({ const Value t62331[] = {G.SKIN7_3043}; call(tone3_31015, undefined, t62331, uint32_t(1)); }); set(c2_31012, NM(49), t62332, SITE(39036)); t62332; });
(void)({ const Value t62333 = c2_31012; ({ const Value t62334[] = {Value((-0.045)), Value(y_31022), Value(0.09), Value(0.12)}; invoke(t62333, NM(235), SITE(39037), t62334, uint32_t(4)); }); });
(void)({ const Value t62335 = c2_31012; invoke(t62335, NM(132), SITE(39038), nullptr, uint32_t(0)); });
(void)({ const Value t62336 = c2_31012; ({ const Value t62337[] = {Value(0.0), Value((1.62 + up6_31020)), Value(0.088), Value(0.115), Value(0.0), Value(0.0), Value(G.TAU52_3032)}; invoke(t62336, NM(133), SITE(39039), t62337, uint32_t(7)); }); });
(void)({ const Value t62338 = c2_31012; invoke(t62338, NM(136), SITE(39040), nullptr, uint32_t(0)); });
(void)({ const Value t62339 = c2_31012; invoke(t62339, NM(134), SITE(39041), nullptr, uint32_t(0)); });
(void)({ const Value t62340 = c2_31012; invoke(t62340, NM(132), SITE(39042), nullptr, uint32_t(0)); });
(void)({ const Value t62341 = c2_31012; ({ const Value t62342[] = {Value(0.0), Value((1.655 + up6_31020)), Value(0.098), Value(0.092), Value(0.0), Value(0.0), Value(M_PI)}; invoke(t62341, NM(133), SITE(39043), t62342, uint32_t(7)); }); });
(void)({ const Value t62343 = c2_31012; invoke(t62343, NM(137), SITE(39044), nullptr, uint32_t(0)); });
(void)({ const Value t62345 = ({ const Value t62344[] = {G.CAP2_3045}; call(tone3_31015, undefined, t62344, uint32_t(1)); }); set(c2_31012, NM(49), t62345, SITE(39045)); t62345; });
(void)({ const Value t62346 = c2_31012; invoke(t62346, NM(134), SITE(39046), nullptr, uint32_t(0)); });
(void)({ const Value t62347 = c2_31012; ({ const Value t62348[] = {Value((-0.1)), Value((1.635 + up6_31020)), Value(0.2), Value(0.025)}; invoke(t62347, NM(235), SITE(39047), t62348, uint32_t(4)); }); });
(void)({ const Value t62350 = ({ const Value t62349[] = {TX(2274)}; call(tone3_31015, undefined, t62349, uint32_t(1)); }); set(c2_31012, NM(131), t62350, SITE(39048)); t62350; });
(void)({ const double t62351 = 0.012; set(c2_31012, NM(135), Value(t62351), SITE(39049)); t62351; });
(void)({ const Value t62352 = c2_31012; invoke(t62352, NM(132), SITE(39050), nullptr, uint32_t(0)); });
(void)({ const Value t62353 = c2_31012; ({ const Value t62354[] = {Value((-0.028)), Value((1.565 + up6_31020))}; invoke(t62353, NM(139), SITE(39051), t62354, uint32_t(2)); }); });
(void)({ const Value t62355 = c2_31012; ({ const Value t62356[] = {Value(0.028), Value((1.565 + up6_31020))}; invoke(t62355, NM(138), SITE(39052), t62356, uint32_t(2)); }); });
(void)({ const Value t62357 = c2_31012; invoke(t62357, NM(136), SITE(39053), nullptr, uint32_t(0)); });
for (Walk t62358(listed({Value((-1.0)), Value(1.0)})); t62358.next();) { Value s2_31033 = t62358.now();
{
Value S37_31034 = listed({Value((num(s2_31033) * 0.2)), Value((y_31022 - 0.045))}); Value e_31035 = listed({({ Value t62359 = element(S37_31034, 0.0); add(t62359, Value((num(s2_31033) * num(element(get(P14_31017, NM(586), SITE(39054)), 0.0))))); }), ({ Value t62360 = element(S37_31034, 1.0); add(t62360, element(get(P14_31017, NM(586), SITE(39055)), 1.0)); })}); Value h4_31036 = listed({({ Value t62361 = element(S37_31034, 0.0); add(t62361, Value((num(s2_31033) * num(element(get(P14_31017, NM(155), SITE(39056)), 0.0))))); }), ({ Value t62362 = element(S37_31034, 1.0); add(t62362, element(get(P14_31017, NM(155), SITE(39057)), 1.0)); })});
(void)({ Value t62364 = listed({S37_31034, e_31035, h4_31036}); f3756(t62364, 0.092, ({ const Value t62363[] = {G.SHIRT2_3040}; call(tone3_31015, undefined, t62363, uint32_t(1)); }), tone3_31015, w_31018, c2_31012); });
Value f3_31037 = get(H5_31014, NM(154), SITE(39058));
(void)({ const Value t62366 = ({ const Value t62365[] = {(equal(f3_31037, Value(1.0)) ? TX(2275) : TX(2276))}; call(tone3_31015, undefined, t62365, uint32_t(1)); }); set(c2_31012, NM(49), t62366, SITE(39059)); t62366; });
(void)({ const Value t62368 = ({ const Value t62367[] = {G.DARK5_3044}; call(tone3_31015, undefined, t62367, uint32_t(1)); }); set(c2_31012, NM(131), t62368, SITE(39060)); t62368; });
(void)({ const double t62369 = w_31018; set(c2_31012, NM(135), Value(t62369), SITE(39061)); t62369; });
(void)({ const Value t62370 = c2_31012; invoke(t62370, NM(132), SITE(39062), nullptr, uint32_t(0)); });
if (equal(f3_31037, Value(1.0))) {
(void)({ const Value t62371 = c2_31012; ({ const Value t62372[] = {element(h4_31036, 0.0), add(element(h4_31036, 1.0), Value(0.035)), Value(0.068), Value(0.066), Value(0.0), Value(0.0), Value(G.TAU52_3032)}; invoke(t62371, NM(133), SITE(39063), t62372, uint32_t(7)); }); });
} else {
if (equal(f3_31037, Value(2.0))) {
(void)({ const Value t62373 = c2_31012; ({ const Value t62374[] = {element(h4_31036, 0.0), add(element(h4_31036, 1.0), Value(0.05)), Value(0.038), Value(0.105), Value(0.0), Value(0.0), Value(G.TAU52_3032)}; invoke(t62373, NM(133), SITE(39064), t62374, uint32_t(7)); }); });
} else {
if (equal(f3_31037, Value(3.0))) {
(void)({ const Value t62375 = c2_31012; ({ const Value t62376[] = {element(h4_31036, 0.0), add(element(h4_31036, 1.0), Value(0.05)), Value(0.075), Value(0.095), Value(0.0), Value(0.0), Value(G.TAU52_3032)}; invoke(t62375, NM(133), SITE(39065), t62376, uint32_t(7)); }); });
} else {
(void)({ const Value t62377 = c2_31012; ({ const Value t62378[] = {element(h4_31036, 0.0), add(element(h4_31036, 1.0), Value(0.045)), Value(0.058), Value((0.088 - (0.03 * num(get(P14_31017, NM(755), SITE(39066)))))), Value(0.0), Value(0.0), Value(G.TAU52_3032)}; invoke(t62377, NM(133), SITE(39067), t62378, uint32_t(7)); }); });
}
}
}
(void)({ const Value t62379 = c2_31012; invoke(t62379, NM(136), SITE(39068), nullptr, uint32_t(0)); });
(void)({ const Value t62380 = c2_31012; invoke(t62380, NM(134), SITE(39069), nullptr, uint32_t(0)); });
if (equal(f3_31037, Value(1.0))) {
{
(void)({ const double t62381 = (w_31018 * 0.7); set(c2_31012, NM(135), Value(t62381), SITE(39070)); t62381; });
(void)({ const Value t62382 = c2_31012; invoke(t62382, NM(132), SITE(39071), nullptr, uint32_t(0)); });
for (Walk t62383(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t62383.next();) { Value i_31038 = t62383.now();
{
(void)({ const Value t62384 = c2_31012; ({ const Value t62385[] = {({ Value t62386 = element(h4_31036, 0.0); add(t62386, Value((num(i_31038) * 0.028))); }), add(element(h4_31036, 1.0), Value(0.05))}; invoke(t62384, NM(139), SITE(39072), t62385, uint32_t(2)); }); });
(void)({ const Value t62387 = c2_31012; ({ const Value t62388[] = {({ Value t62389 = element(h4_31036, 0.0); add(t62389, Value((num(i_31038) * 0.028))); }), add(element(h4_31036, 1.0), Value(0.085))}; invoke(t62387, NM(138), SITE(39073), t62388, uint32_t(2)); }); });
}
}
(void)({ const Value t62390 = c2_31012; invoke(t62390, NM(136), SITE(39074), nullptr, uint32_t(0)); });
}
}
if ((equal(f3_31037, Value(3.0)) || equal(f3_31037, Value(0.0)))) {
{
(void)({ const double t62391 = (w_31018 * 0.7); set(c2_31012, NM(135), Value(t62391), SITE(39075)); t62391; });
(void)({ const Value t62392 = c2_31012; invoke(t62392, NM(132), SITE(39076), nullptr, uint32_t(0)); });
for (Walk t62393(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t62393.next();) { Value i_31039 = t62393.now();
{
(void)({ const Value t62394 = c2_31012; ({ const Value t62395[] = {({ Value t62396 = element(h4_31036, 0.0); add(t62396, Value((num(i_31039) * 0.022))); }), add(element(h4_31036, 1.0), Value(0.075))}; invoke(t62394, NM(139), SITE(39077), t62395, uint32_t(2)); }); });
(void)({ const Value t62397 = c2_31012; ({ const Value t62398[] = {({ Value t62399 = element(h4_31036, 0.0); add(t62399, Value((num(i_31039) * 0.024))); }), add(element(h4_31036, 1.0), Value(0.125))}; invoke(t62397, NM(138), SITE(39078), t62398, uint32_t(2)); }); });
}
}
(void)({ const Value t62400 = c2_31012; invoke(t62400, NM(136), SITE(39079), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t62401 = c2_31012; invoke(t62401, NM(61), SITE(39080), nullptr, uint32_t(0)); });
return undefined;
}
// function 99381
Value w3761(const Call& c) { (void)c;     Value a2_31073 = c[0]; Value b_31074 = c[1]; 
return Value(({ Value t62479 = element(b_31074, 0.0); (num(t62479) - num(element(a2_31073, 0.0))); }));
}
// function 102426
Value w3951(const Call& c) { (void)c;     Value q2_32154 = c[0]; 
return element(get(q2_32154, NM(571), SITE(40159)), 2.0);
}
// sheetOf2 102437
Value f3954(Value q2_32159, Value sx_32160, double i_32161, double j_32162, double M6_32002, Value kind3_32019, Value skin2_32018, Value E2_31780, Box* trim_31782, Value bay4_31999, Value Hd_31808, double zH_31810, Value uH_31815, Value V3_31827, Value len_31791, double kS_31793, double S37_31785, double sideY_31794, double TT_31787, double tw_31795, double kE_31797, double th_31796) { 
if ((j_32162 >= M6_32002)) {
return f3947(q2_32159, element(kind3_32019, i_32161), sx_32160, E2_31780, trim_31782, bay4_31999, Hd_31808, zH_31810, uH_31815, V3_31827, len_31791, kS_31793, S37_31785, sideY_31794, TT_31787, tw_31795, kE_31797, th_31796);
}
const Value t64427 = listOf(f3820(q2_32159, Value(function(w3955, "", 1, {skin2_32018}, 2)))); Value a2_32163 = element(t64427, 0.0); Value r_32164 = element(t64427, 1.0);
(void)f3947(a2_32163, Value(1.0), sx_32160, E2_31780, trim_31782, bay4_31999, Hd_31808, zH_31810, uH_31815, V3_31827, len_31791, kS_31793, S37_31785, sideY_31794, TT_31787, tw_31795, kE_31797, th_31796);
if (!truthy(r_32164)) {
return undefined;
}
(void)({ const Value t64428 = ({ Value t64430 = r_32164; f3820(t64430, Value(function(w3956, "", 1, {skin2_32018}, 2))); }); const Value t64429 = listOf(t64428); a2_32163 = element(t64429, 0.0); r_32164 = element(t64429, 1.0); t64428; });
(void)f3947(a2_32163, Value(2.0), sx_32160, E2_31780, trim_31782, bay4_31999, Hd_31808, zH_31810, uH_31815, V3_31827, len_31791, kS_31793, S37_31785, sideY_31794, TT_31787, tw_31795, kE_31797, th_31796);
if (!truthy(r_32164)) {
return undefined;
}
(void)({ const Value t64431 = ({ Value t64433 = r_32164; f3820(t64433, Value(function(w3957, "", 1, {skin2_32018}, 2))); }); const Value t64432 = listOf(t64431); a2_32163 = element(t64432, 0.0); r_32164 = element(t64432, 1.0); t64431; });
(void)({ Value t64434 = a2_32163; f3947(t64434, element(kind3_32019, i_32161), sx_32160, E2_31780, trim_31782, bay4_31999, Hd_31808, zH_31810, uH_31815, V3_31827, len_31791, kS_31793, S37_31785, sideY_31794, TT_31787, tw_31795, kE_31797, th_31796); });
(void)f3947(r_32164, Value(3.0), sx_32160, E2_31780, trim_31782, bay4_31999, Hd_31808, zH_31810, uH_31815, V3_31827, len_31791, kS_31793, S37_31785, sideY_31794, TT_31787, tw_31795, kE_31797, th_31796);
return undefined;
}
// of2 102470
Value f3964(Value l_32194, Value base9_31997) { 
return Value(function(w3965, "", 1, {base9_31997, l_32194}, 2));
}
// car2 102865
Value f4039(Value q2_32612) { Globals& G = *now_; 
Value s2_32613 = get(q2_32612, NM(81), SITE(40277)); Value h4_32614 = element(element(s2_32613, (num(lengthOf(s2_32613, SITE(40278))) - 1.0)), 1.0); double w_32615 = num(({ const Value t64728 = global(NM(39), SITE(40279)); ({ Arr* t64729 = array(1); spread(t64729, ({ const Value t64730 = s2_32613; ({ const Value t64731[] = {Value(function(w4040, "", 1, {}, 2))}; invoke(t64730, NM(41), SITE(40280), t64731, uint32_t(1)); }); })); const Value t64729r = invoke(t64728, NM(252), SITE(40281), t64729->a, uint32_t(t64729->n)); keep(t64729); t64729r; }); })); Value low9_32616 = element(element(s2_32613, 0.0), 1.0); Value open10_32617 = get(q2_32612, NM(425), SITE(40282)); Value W6_32618 = ({ const Value t64732 = get(q2_32612, NM(32), SITE(40283)); truthy(t64732) ? t64732 : Value(Jround((2.0 * w_32615))); }); Value near11_32619 = ({ Value t64734 = get(q2_32612, NM(625), SITE(40284)); add(t64734, ({ const Value t64733 = get(q2_32612, NM(1711), SITE(40285)); !t64733.none() ? t64733 : Value(7.0); })); });
return ({ Obj* t64735 = object(11); t64735->put(NM(32), ({ const Value t64736[] = {W6_32618}; call(G.N4_3159, undefined, t64736, uint32_t(1)); })); t64735->put(NM(155), ({ const Value t64737 = get(q2_32612, NM(155), SITE(40286)); truthy(t64737) ? t64737 : h4_32614; })); t64735->put(NM(625), get(q2_32612, NM(625), SITE(40287))); t64735->put(NM(1695), s2_32613); t64735->put(NM(418), ({ const Value t64738 = get(q2_32612, NM(418), SITE(40288)); truthy(t64738) ? t64738 : G.CAR2_3182; })); t64735->put(NM(892), ({ const Value t64739[] = {({ const Value t64744 = get(q2_32612, NM(892), SITE(40289)); truthy(t64744) ? t64744 : add(Value(w_32615), ({ const Value t64743 = ({ Value t64741; t64741 = ({ const Value t64742 = get(q2_32612, NM(764), SITE(40290)); if (t64742.none()) goto L64740; element(t64742, 0.0); }); L64740: t64741; }); !t64743.none() ? t64743 : Value(14.0); })); })}; call(G.N4_3159, undefined, t64739, uint32_t(1)); })); copyInto(t64735, (truthy(get(q2_32612, NM(603), SITE(40291))) ? made(SHAPE(235), {Value(true)}) : Value(object()))); copyInto(t64735, (truthy(get(q2_32612, NM(545), SITE(40293))) ? made(SHAPE(593), {get(q2_32612, NM(545), SITE(40292))}) : Value(object()))); copyInto(t64735, ({ const Value t64745 = get(q2_32612, NM(1577), SITE(40294)); truthy(t64745) ? t64745 : Value(object()); })); t64735->put(NM(525), Value(function(w4041, "rear", 1, {q2_32612, low9_32616, Value(w_32615), near11_32619, s2_32613}, 0))); t64735->put(NM(330), Value(function(w4044, "front", 1, {q2_32612, low9_32616, s2_32613, open10_32617, Value(w_32615), near11_32619}, 0))); Value{t64735}; });
}
// function 102916
Value w4045(const Call& c) { (void)c;   const Value q2_32612 = c.fn->held_()[0]; const Value P14_32628 = c.fn->held_()[1];   
return ({ Value t64894; t64894 = ({ const Value t64895 = q2_32612; const Value t64896 = get(t64895, NM(613), SITE(40368)); if (t64896.none()) goto L64893; ({ const Value t64897[] = {P14_32628}; call(t64896, t64895, t64897, uint32_t(1)); }); }); L64893: t64894; });
}
// front 103511
Value w4054(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32648 = c.fn->held_()[0]; const Value low9_32652 = c.fn->held_()[1]; const Value s2_32649 = c.fn->held_()[2];  Value P14_32656 = c[0]; 
for (Walk t65003(({ const Value t65004 = get(q2_32648, NM(1719), SITE(40416)); truthy(t65004) ? t65004 : get(q2_32648, NM(93), SITE(40417)); })); t65003.next();) { Value t_32657 = t65003.now();
(void)({ const Value t65005 = P14_32656; ({ Arr* t65006 = array(1); spread(t65006, t_32657); const Value t65006r = invoke(t65005, NM(513), SITE(40418), t65006->a, uint32_t(t65006->n)); keep(t65006); t65006r; }); });
}
if (truthy(element(({ const Value t65007 = get(q2_32648, NM(1719), SITE(40419)); truthy(t65007) ? t65007 : get(q2_32648, NM(93), SITE(40420)); }), 0.0))) {
(void)({ const Value t65008[] = {P14_32656, Value(({ Value t65011 = element(element(({ const Value t65009 = get(q2_32648, NM(1719), SITE(40421)); truthy(t65009) ? t65009 : get(q2_32648, NM(93), SITE(40422)); }), 0.0), 0.0); (num(t65011) - (num(element(element(({ const Value t65010 = get(q2_32648, NM(1719), SITE(40423)); truthy(t65010) ? t65010 : get(q2_32648, NM(93), SITE(40424)); }), 0.0), 2.0)) * 0.3)); })), ({ const Value t65012 = get(q2_32648, NM(396), SITE(40425)); !t65012.none() ? t65012 : Value((num(low9_32652) - 8.0)); }), ({ const Value t65013 = get(q2_32648, NM(1108), SITE(40426)); !t65013.none() ? t65013 : Value(12.0); })}; call(G.below_3176, undefined, t65008, uint32_t(4)); });
}
(void)({ Value t65015; t65015 = ({ const Value t65016 = q2_32648; const Value t65017 = get(t65016, NM(431), SITE(40427)); if (t65017.none()) goto L65014; ({ const Value t65018[] = {P14_32656, Value(0.0)}; call(t65017, t65016, t65018, uint32_t(2)); }); }); L65014: t65015; });
(void)({ const Value t65019 = P14_32656; ({ const Value t65020[] = {({ const Value t65021[] = {s2_32649}; call(G.shell2_3167, undefined, t65021, uint32_t(1)); }), get(q2_32648, NM(199), SITE(40428))}; invoke(t65019, NM(154), SITE(40429), t65020, uint32_t(2)); }); });
(void)({ const Value t65022[] = {P14_32656, ({ const Value t65023[] = {s2_32649}; call(G.shell2_3167, undefined, t65023, uint32_t(1)); }), Value(function(w4055, "", 0, {q2_32648, P14_32656}, 2))}; call(G.inside7_3169, undefined, t65022, uint32_t(3)); });
(void)f4022(P14_32656, s2_32649, ({ const Value t65024 = get(q2_32648, NM(107), SITE(40430)); !t65024.none() ? t65024 : Value(0.35); }));
(void)({ const Value t65025 = q2_32648; ({ const Value t65026[] = {P14_32656}; invoke(t65025, NM(507), SITE(40431), t65026, uint32_t(1)); }); });
if (truthy(get(q2_32648, NM(1698), SITE(40432)))) {
(void)({ Arr* t65027 = array(4); t65027->push(P14_32656); spread(t65027, ({ const Value t65028 = get(q2_32648, NM(1698), SITE(40433)); ({ const Value t65029[] = {Value(0.0), Value(4.0)}; invoke(t65028, NM(187), SITE(40434), t65029, uint32_t(2)); }); })); t65027->push(Value(false)); t65027->push(element(get(q2_32648, NM(1698), SITE(40435)), 4.0)); const Value t65027r = call(G.bigear_3207, undefined, t65027->a, uint32_t(t65027->n)); keep(t65027); t65027r; });
}
if (!equal(get(q2_32648, NM(182), SITE(40436)), Value(0.0))) {
(void)({ const Value t65030 = P14_32656; ({ const Value t65031[] = {({ const Value t65032[] = {s2_32649}; call(G.shell2_3167, undefined, t65032, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.5)}; invoke(t65030, NM(156), SITE(40437), t65031, uint32_t(4)); }); });
}
(void)({ Value t65034; t65034 = ({ const Value t65035 = q2_32648; const Value t65036 = get(t65035, NM(454), SITE(40438)); if (t65036.none()) goto L65033; ({ const Value t65037[] = {P14_32656, Value(0.0)}; call(t65036, t65035, t65037, uint32_t(2)); }); }); L65033: t65034; });
return undefined;
}
// stack2 105180
Value f4067(Value P14_32705, double o_32706) { Globals& G = *now_; if (missing(o_32706)) o_32706 = 0.0; 
(void)({ const Value t65195 = P14_32705; ({ const Value t65196[] = {({ const Value t65197[] = {Value((-119.0)), Value(134.0), Value(119.0), Value(322.0), Value(6.0)}; call(G.bx_3162, undefined, t65197, uint32_t(5)); }), listed({Value(58.0), Value(44.0), Value(34.0)})}; invoke(t65195, NM(154), SITE(40502), t65196, uint32_t(2)); }); });
Value R3_32707 = listed({listed({Value(150.0), Value(17.0), Value(7.0)}), listed({Value(183.0), Value(17.4), Value(6.0)}), listed({Value(215.0), Value(16.0), Value(7.0)}), listed({Value(246.0), Value(17.6), Value(6.0)}), listed({Value(278.0), Value(16.6), Value(7.0)}), listed({Value(306.0), Value(15.4), Value(5.0)})});
(void)({ const Value t65198 = R3_32707; ({ const Value t65199[] = {Value(function(w4068, "", 2, {Value(o_32706), P14_32705}, 2))}; invoke(t65198, NM(12), SITE(40503), t65199, uint32_t(1)); }); });
return undefined;
}
// podend 107144
Value f4086(Value P14_32840, Value front5_32841) { Globals& G = *now_; 
Value d_32842 = ({ const Value t65637[] = {Value(84.0), Value(72.0), Value(188.0), Value(60.0), Value(16.0), Value((-1.0)), Value(3.0)}; call(G.pan_3164, undefined, t65637, uint32_t(7)); });
(void)({ const Value t65638[] = {P14_32840, d_32842, Value(84.0), Value(190.0), Value(2.8)}; call(G.one5_3205, undefined, t65638, uint32_t(5)); });
(void)({ const Value t65639[] = {P14_32840, d_32842, Value(function(w4087, "", 0, {P14_32840, front5_32841, d_32842}, 2))}; call(G.inside7_3169, undefined, t65639, uint32_t(3)); });
(void)({ const Value t65640 = P14_32840; ({ const Value t65641[] = {TX(2350), Value(1.6), TX(1408), Value(0.9)}; invoke(t65640, NM(156), SITE(40670), t65641, uint32_t(4)); }); });
(void)({ const Value t65642 = P14_32840; ({ const Value t65643[] = {({ const Value t65644[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(200.0), Value(2.0)}; call(G.bx_3162, undefined, t65644, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t65642, NM(154), SITE(40671), t65643, uint32_t(3)); }); });
(void)({ const Value t65645 = P14_32840; ({ const Value t65646[] = {({ const Value t65647[] = {Value((-18.0)), Value(196.0), Value(18.0), Value(198.4), Value(1.0)}; call(G.bx_3162, undefined, t65647, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t65645, NM(154), SITE(40672), t65646, uint32_t(3)); }); });
return undefined;
}
// most 120396
double f4102(Value l_32926, Value pad2_32927, double room7_32915) { 
return Jmax(1.0, ({ Value t65836 = lengthOf(l_32926, SITE(40802)); Jmin(num(t65836), std::floor(((room7_32915 + 6.0) / num(add(add(({ const Value t65832 = global(NM(39), SITE(40803)); ({ Arr* t65833 = array(1); spread(t65833, ({ const Value t65834 = l_32926; ({ const Value t65835[] = {Value(function(w4103, "", 1, {}, 2))}; invoke(t65834, NM(41), SITE(40804), t65835, uint32_t(1)); }); })); const Value t65833r = invoke(t65832, NM(252), SITE(40805), t65833->a, uint32_t(t65833->n)); keep(t65833); t65833r; }); }), pad2_32927), Value(6.0)))))); }));
}
// function 127080
Value w4157(const Call& c) { Globals& G = *now_; (void)c;     Value p2_33267 = c[0]; 
return ({ const Value t66507[] = {p2_33267, Value(0.34)}; call(G.leaf3_3789, undefined, t66507, uint32_t(2)); });
}
// shred 128257
Value f4178(Value x_33439, double a2_33440, double b_33441, Value turn4_33442, double seed2_33443, Value k_33444, Value T4_33445, Value indoor_33446) { 
Value body3_33448 = ({ const Value t66938[] = {TX(2516)}; call(T4_33445, undefined, t66938, uint32_t(1)); }); Value edge5_33449 = (truthy(indoor_33446) ? TX(1474) : ({ const Value t66939[] = {TX(1474)}; call(T4_33445, undefined, t66939, uint32_t(1)); })); Value light4_33450 = ({ const Value t66940[] = {TX(1526)}; call(T4_33445, undefined, t66940, uint32_t(1)); });
(void)({ const Value t66941 = TX(70); set(x_33439, NM(129), t66941, SITE(41400)); t66941; });
(void)({ const Value t66942 = body3_33448; set(x_33439, NM(49), t66942, SITE(41401)); t66942; });
(void)({ const Value t66943 = edge5_33449; set(x_33439, NM(131), t66943, SITE(41402)); t66943; });
(void)({ const double t66944 = 0.6; set(x_33439, NM(135), Value(t66944), SITE(41403)); t66944; });
if ((a2_33440 < (0.15 * num(k_33444)))) {
{
double c2_33457 = Jmax(1.6, (a2_33440 * 0.5)); double d2_33458 = Jmax(1.1, (b_33441 * 0.55));
(void)({ const Value t66945 = x_33439; invoke(t66945, NM(132), SITE(41404), nullptr, uint32_t(0)); });
(void)({ const Value t66946 = x_33439; ({ const Value t66947[] = {Value((-c2_33457)), Value((d2_33458 * 0.6))}; invoke(t66946, NM(139), SITE(41405), t66947, uint32_t(2)); }); });
(void)({ const Value t66948 = x_33439; ({ const Value t66949[] = {Value(((-c2_33457) * 0.7)), Value(((-d2_33458) * (0.5 + (0.5 * f4179(1.0, seed2_33443)))))}; invoke(t66948, NM(138), SITE(41406), t66949, uint32_t(2)); }); });
(void)({ const Value t66950 = x_33439; ({ const Value t66951[] = {Value((c2_33457 * 0.2)), Value((-d2_33458))}; invoke(t66950, NM(138), SITE(41407), t66951, uint32_t(2)); }); });
(void)({ const Value t66952 = x_33439; ({ const Value t66953[] = {Value(c2_33457), Value((((-d2_33458) * 0.2) * f4179(2.0, seed2_33443)))}; invoke(t66952, NM(138), SITE(41408), t66953, uint32_t(2)); }); });
(void)({ const Value t66954 = x_33439; ({ const Value t66955[] = {Value((c2_33457 * (0.5 + (0.4 * f4179(3.0, seed2_33443))))), Value((d2_33458 * 0.6))}; invoke(t66954, NM(138), SITE(41409), t66955, uint32_t(2)); }); });
(void)({ const Value t66956 = x_33439; invoke(t66956, NM(137), SITE(41410), nullptr, uint32_t(0)); });
(void)({ const Value t66957 = x_33439; invoke(t66957, NM(134), SITE(41411), nullptr, uint32_t(0)); });
(void)({ const Value t66958 = x_33439; invoke(t66958, NM(136), SITE(41412), nullptr, uint32_t(0)); });
return undefined;
}
}
double d_33451 = Jmax(1.5, (b_33441 * 0.5)); double bow4_33452 = Jmin((a2_33440 * 0.2), ((a2_33440 * a2_33440) / (2.6 * num(k_33444)))); double N8_33454 = Jmax(4.0, Jmin(12.0, Jround((a2_33440 / Jmax(3.2, (0.05 * num(k_33444)))))));
{
double l_33460 = ((bow4_33452 * (1.0 - std::cos(num(turn4_33442)))) * 0.5);
(void)({ const Value t66959 = x_33439; ({ const Value t66960[] = {Value((l_33460 * std::sin(num(turn4_33442)))), Value(((-l_33460) * std::cos(num(turn4_33442))))}; invoke(t66959, NM(153), SITE(41413), t66960, uint32_t(2)); }); });
}
(void)({ const Value t66962 = ({ const Value t66961[] = {TX(2517)}; call(T4_33445, undefined, t66961, uint32_t(1)); }); set(x_33439, NM(131), t66962, SITE(41414)); t66962; });
(void)({ const double t66963 = 0.6; set(x_33439, NM(135), Value(t66963), SITE(41415)); t66963; });
(void)({ const Value t66964 = x_33439; invoke(t66964, NM(132), SITE(41416), nullptr, uint32_t(0)); });
for (Walk t66965(listed({Value((-1.0)), Value(1.0)})); t66965.next();) { Value e_33461 = t66965.now();
{ double n3_33462 = 0.0;
for (; (n3_33462 < 3.0); (n3_33462 = (n3_33462 + 1.0))) {
{
double u_33463 = (num(e_33461) * 0.48); double l_33464 = ((0.04 + (0.05 * f4179(({ double t66967 = n3_33462; (t66967 + (num(e_33461) * 5.0)); }), seed2_33443))) * num(k_33444));
(void)({ const Value t66968 = x_33439; ({ const Value t66969[] = {Value((u_33463 * a2_33440)), Value(({ double t66970 = f4180(u_33463, bow4_33452); (t66970 + (((n3_33462 - 1.0) * d_33451) * 0.5)); }))}; invoke(t66968, NM(139), SITE(41417), t66969, uint32_t(2)); }); });
(void)({ const Value t66971 = x_33439; ({ const Value t66972[] = {Value(((u_33463 * a2_33440) + (num(e_33461) * l_33464))), Value(({ double t66974 = f4180(u_33463, bow4_33452); (t66974 + ({ double t66973 = ((n3_33462 - 1.0) * d_33451); (t66973 * (0.7 + f4179((n3_33462 + 9.0), seed2_33443))); })); }))}; invoke(t66971, NM(138), SITE(41418), t66972, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t66975 = x_33439; invoke(t66975, NM(136), SITE(41419), nullptr, uint32_t(0)); });
(void)({ const Value t66976 = x_33439; invoke(t66976, NM(132), SITE(41420), nullptr, uint32_t(0)); });
{ double n3_33465 = 0.0;
for (; (n3_33465 <= N8_33454); (n3_33465 = (n3_33465 + 1.0))) {
{
double u_33466 = ((n3_33465 / N8_33454) - 0.5);
(void)({ const Value t66978 = x_33439; ({ const Value t66979[] = {Value(((u_33466 * a2_33440) * (((n3_33465 == 0.0) || (n3_33465 == N8_33454)) ? (0.9 + (0.1 * f4179(4.0, seed2_33443))) : 1.0))), Value((f4180(u_33466, bow4_33452) - d_33451))}; invoke(t66978, NM(138), SITE(41421), t66979, uint32_t(2)); }); });
}
} }
(void)({ const Value t66980 = x_33439; ({ const Value t66981[] = {Value((a2_33440 * 0.5)), Value((f4180(0.5, bow4_33452) - (d_33451 * 0.1)))}; invoke(t66980, NM(138), SITE(41422), t66981, uint32_t(2)); }); });
(void)({ const Value t66982 = x_33439; ({ const Value t66983[] = {Value((a2_33440 * 0.455)), Value((f4180(0.455, bow4_33452) + (d_33451 * 0.3)))}; invoke(t66982, NM(138), SITE(41423), t66983, uint32_t(2)); }); });
(void)({ const Value t66984 = x_33439; ({ const Value t66985[] = {Value((a2_33440 * 0.485)), Value((f4180(0.485, bow4_33452) + (d_33451 * 0.8)))}; invoke(t66984, NM(138), SITE(41424), t66985, uint32_t(2)); }); });
{ double n3_33467 = N8_33454;
for (; (n3_33467 >= 0.0); (n3_33467 = (n3_33467 - 1.0))) {
{
double u_33468 = (((n3_33467 / N8_33454) - 0.5) * 0.94);
(void)({ const Value t66987 = x_33439; ({ const Value t66988[] = {Value((u_33468 * a2_33440)), Value((f4180(u_33468, bow4_33452) + (d_33451 * 0.85)))}; invoke(t66987, NM(138), SITE(41425), t66988, uint32_t(2)); }); });
}
} }
(void)({ const Value t66989 = x_33439; ({ const Value t66990[] = {Value(((-a2_33440) * 0.5)), Value((f4180(0.5, bow4_33452) + (d_33451 * 0.2)))}; invoke(t66989, NM(138), SITE(41426), t66990, uint32_t(2)); }); });
(void)({ const Value t66991 = x_33439; ({ const Value t66992[] = {Value(((-a2_33440) * 0.46)), Value((f4180(0.46, bow4_33452) - (d_33451 * 0.4)))}; invoke(t66991, NM(138), SITE(41427), t66992, uint32_t(2)); }); });
(void)({ const Value t66993 = x_33439; invoke(t66993, NM(137), SITE(41428), nullptr, uint32_t(0)); });
(void)({ const Value t66994 = x_33439; invoke(t66994, NM(134), SITE(41429), nullptr, uint32_t(0)); });
(void)({ const Value t66995 = edge5_33449; set(x_33439, NM(131), t66995, SITE(41430)); t66995; });
(void)({ const double t66996 = 0.7; set(x_33439, NM(135), Value(t66996), SITE(41431)); t66996; });
(void)({ const Value t66997 = x_33439; invoke(t66997, NM(136), SITE(41432), nullptr, uint32_t(0)); });
(void)({ const Value t66998 = light4_33450; set(x_33439, NM(131), t66998, SITE(41433)); t66998; });
(void)({ const double t66999 = Jmax(0.7, (d_33451 * 0.34)); set(x_33439, NM(135), Value(t66999), SITE(41434)); t66999; });
(void)({ const Value t67000 = TX(647); set(x_33439, NM(130), t67000, SITE(41435)); t67000; });
(void)({ const Value t67001 = x_33439; invoke(t67001, NM(132), SITE(41436), nullptr, uint32_t(0)); });
{ double n3_33469 = 0.0;
for (; (n3_33469 < N8_33454); (n3_33469 = (n3_33469 + 1.0))) {
{
double u_33470 = (((n3_33469 + 0.16) / N8_33454) - 0.5); double w_33471 = (((n3_33469 + 0.8) / N8_33454) - 0.5);
(void)({ const Value t67003 = x_33439; ({ const Value t67004[] = {Value((u_33470 * a2_33440)), Value((f4180(u_33470, bow4_33452) - (d_33451 * 0.8)))}; invoke(t67003, NM(139), SITE(41437), t67004, uint32_t(2)); }); });
(void)({ const Value t67005 = x_33439; ({ const Value t67006[] = {Value((w_33471 * a2_33440)), Value((f4180(w_33471, bow4_33452) - (d_33451 * 0.8)))}; invoke(t67005, NM(138), SITE(41438), t67006, uint32_t(2)); }); });
}
} }
(void)({ const Value t67007 = x_33439; invoke(t67007, NM(136), SITE(41439), nullptr, uint32_t(0)); });
return undefined;
}
// bubble2 135984
Value f4245(Value x_33808, Value text2_33809, Value a2_33810, double top2_33811, Value w_33812, double alpha_33813, Value wide4_33814) { Globals& G = *now_; if (missing(alpha_33813)) alpha_33813 = 1.0; if (missing(wide4_33814)) wide4_33814 = Value(128.0); 
if (!(alpha_33813 > 0.01)) {
return undefined;
}
(void)({ const Value t67666 = ({ const Value t67665[] = {Value(12.0), Value(500.0)}; call(G.F_114, undefined, t67665, uint32_t(2)); }); set(x_33808, NM(48), t67666, SITE(41818)); t67666; });
Value words2_33815 = ({ const Value t67667 = text2_33809; ({ const Value t67668[] = {TX(183)}; invoke(t67667, NM(45), SITE(41819), t67668, uint32_t(1)); }); }); Value L2_33816 = listed({TX(26)});
for (Walk t67669(words2_33815); t67669.next();) { Value q2_33822 = t67669.now();
{
Value s2_33823 = (truthy(({ const Value t67672 = L2_33816; ({ const Value t67673[] = {Value((-1.0))}; invoke(t67672, NM(6), SITE(41821), t67673, uint32_t(1)); }); })) ? add(add(({ const Value t67670 = L2_33816; ({ const Value t67671[] = {Value((-1.0))}; invoke(t67670, NM(6), SITE(41820), t67671, uint32_t(1)); }); }), TX(183)), q2_33822) : q2_33822);
if (truthy(({ const bool t67678 = less(get(({ const Value t67674 = x_33808; ({ const Value t67675[] = {s2_33823}; invoke(t67674, NM(50), SITE(41822), t67675, uint32_t(1)); }); }), NM(51), SITE(41823)), wide4_33814, 1); !t67678 ? Value(t67678) : ({ const Value t67676 = L2_33816; ({ const Value t67677[] = {Value((-1.0))}; invoke(t67676, NM(6), SITE(41824), t67677, uint32_t(1)); }); }); }))) {
(void)({ const Value t67679 = L2_33816; ({ const Value t67680[] = {q2_33822}; invoke(t67679, NM(5), SITE(41825), t67680, uint32_t(1)); }); });
} else {
(void)({ const Value t67681 = s2_33823; put(L2_33816, Value((num(lengthOf(L2_33816, SITE(41826))) - 1.0)), t67681); t67681; });
}
}
}
double W6_33817 = num(add(({ const Value t67682 = global(NM(39), SITE(41827)); ({ Arr* t67683 = array(1); spread(t67683, ({ const Value t67684 = L2_33816; ({ const Value t67685[] = {Value(function(w4246, "", 1, {x_33808}, 2))}; invoke(t67684, NM(41), SITE(41828), t67685, uint32_t(1)); }); })); const Value t67683r = invoke(t67682, NM(252), SITE(41829), t67683->a, uint32_t(t67683->n)); keep(t67683); t67683r; }); }), Value(14.0))); double H5_33818 = ((num(lengthOf(L2_33816, SITE(41830))) * 14.0) + 8.0); Value l_33819 = ({ const Value t67686[] = {Value((num(a2_33810) - (W6_33817 * 0.5))), Value(4.0), Value(((num(w_33812) - W6_33817) - 4.0))}; call(G.clamp22_4052, undefined, t67686, uint32_t(3)); }); double y_33820 = Jmax(3.0, ((top2_33811 - H5_33818) - 7.0)); Value p_33821 = ({ const Value t67687[] = {a2_33810, add(l_33819, Value(10.0)), Value((num(add(l_33819, Value(W6_33817))) - 10.0))}; call(G.clamp22_4052, undefined, t67687, uint32_t(3)); });
(void)({ const Value t67688 = x_33808; invoke(t67688, NM(54), SITE(41831), nullptr, uint32_t(0)); });
(void)({ const double t67689 = alpha_33813; set(x_33808, NM(151), Value(t67689), SITE(41832)); t67689; });
(void)({ const Value t67690 = TX(2544); set(x_33808, NM(49), t67690, SITE(41833)); t67690; });
(void)({ const Value t67691 = G.INK8_4055; set(x_33808, NM(131), t67691, SITE(41834)); t67691; });
(void)({ const double t67692 = 1.2; set(x_33808, NM(135), Value(t67692), SITE(41835)); t67692; });
(void)({ const Value t67693 = x_33808; invoke(t67693, NM(132), SITE(41836), nullptr, uint32_t(0)); });
(void)({ const Value t67694 = x_33808; ({ const Value t67695[] = {l_33819, Value(y_33820), Value(W6_33817), Value(H5_33818), Value(6.0)}; invoke(t67694, NM(1468), SITE(41837), t67695, uint32_t(5)); }); });
(void)({ const Value t67696 = x_33808; invoke(t67696, NM(136), SITE(41838), nullptr, uint32_t(0)); });
(void)({ const Value t67697 = x_33808; invoke(t67697, NM(134), SITE(41839), nullptr, uint32_t(0)); });
(void)({ const Value t67698 = x_33808; invoke(t67698, NM(132), SITE(41840), nullptr, uint32_t(0)); });
(void)({ const Value t67699 = x_33808; ({ const Value t67700[] = {Value((num(p_33821) - 5.0)), Value(((y_33820 + H5_33818) - 0.6))}; invoke(t67699, NM(139), SITE(41841), t67700, uint32_t(2)); }); });
(void)({ const Value t67701 = x_33808; ({ const Value t67702[] = {p_33821, Value(((y_33820 + H5_33818) + 6.0))}; invoke(t67701, NM(138), SITE(41842), t67702, uint32_t(2)); }); });
(void)({ const Value t67703 = x_33808; ({ const Value t67704[] = {add(p_33821, Value(5.0)), Value(((y_33820 + H5_33818) - 0.6))}; invoke(t67703, NM(138), SITE(41843), t67704, uint32_t(2)); }); });
(void)({ const Value t67705 = x_33808; invoke(t67705, NM(134), SITE(41844), nullptr, uint32_t(0)); });
(void)({ const Value t67706 = x_33808; invoke(t67706, NM(132), SITE(41845), nullptr, uint32_t(0)); });
(void)({ const Value t67707 = x_33808; ({ const Value t67708[] = {Value((num(p_33821) - 5.0)), Value((y_33820 + H5_33818))}; invoke(t67707, NM(139), SITE(41846), t67708, uint32_t(2)); }); });
(void)({ const Value t67709 = x_33808; ({ const Value t67710[] = {p_33821, Value(((y_33820 + H5_33818) + 6.0))}; invoke(t67709, NM(138), SITE(41847), t67710, uint32_t(2)); }); });
(void)({ const Value t67711 = x_33808; ({ const Value t67712[] = {add(p_33821, Value(5.0)), Value((y_33820 + H5_33818))}; invoke(t67711, NM(138), SITE(41848), t67712, uint32_t(2)); }); });
(void)({ const Value t67713 = x_33808; invoke(t67713, NM(136), SITE(41849), nullptr, uint32_t(0)); });
(void)({ const Value t67714 = TX(2545); set(x_33808, NM(49), t67714, SITE(41850)); t67714; });
(void)({ const Value t67715 = TX(34); set(x_33808, NM(52), t67715, SITE(41851)); t67715; });
(void)({ const Value t67716 = L2_33816; ({ const Value t67717[] = {Value(function(w4247, "", 2, {x_33808, l_33819, Value(W6_33817), Value(y_33820)}, 2))}; invoke(t67716, NM(12), SITE(41852), t67717, uint32_t(1)); }); });
(void)({ const Value t67718 = x_33808; invoke(t67718, NM(61), SITE(41853), nullptr, uint32_t(0)); });
(void)({ const Value t67719 = TX(35); set(x_33808, NM(52), t67719, SITE(41854)); t67719; });
return listed({l_33819, Value(y_33820), Value(W6_33817), Value(H5_33818)});
}
// function 140055
Value w4389(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_34319 = c.fn->held_()[0]; Box* n3_34316 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value f3_34314 = c.fn->held_()[2]; const Value l_34315 = c.fn->held_()[3]; const Value s2_34313 = c.fn->held_()[4];  Value __34320 = c[0]; Value k_34321 = c[1]; 
Value w_34322 = get(element(G.CLASSES_4187, c2_34319), NM(877), SITE(43049)); double m3_34323 = ({ const double t68869 = num(n3_34316->v); n3_34316->v = Value((t68869 + 1.0)); t68869; });
return made(SHAPE(673), {glue({element(f3_34314, Jmod(m3_34323, 30.0)), TX(183), element(l_34315, Jmod((m3_34323 + (11.0 * std::floor((m3_34323 / 30.0)))), 30.0))}), ({ Value t68870 = element(G.LOCALCARS_4209, c2_34319); element(t68870, Jmod(num(k_34321), num(lengthOf(element(G.LOCALCARS_4209, c2_34319), SITE(43050))))); }), ({ const Value t68871[] = {Value(({ Value t68873 = get(w_34322, NM(1438), SITE(43051)); (num(t68873) * num(({ const Value t68872[] = {s2_34313, Value(0.6), Value(1.5)}; call(G.between5_4156, undefined, t68872, uint32_t(3)); }))); }))}; call(G.r3_4148, undefined, t68871, uint32_t(1)); }), ({ const Value t68874[] = {Value(({ Value t68876 = get(w_34322, NM(1913), SITE(43052)); (num(t68876) * num(({ const Value t68875[] = {s2_34313, Value(0.8), Value(1.3)}; call(G.between5_4156, undefined, t68875, uint32_t(3)); }))); }))}; call(G.r3_4148, undefined, t68874, uint32_t(1)); }), ({ const Value t68877[] = {Value(({ Value t68879 = get(w_34322, NM(172), SITE(43053)); (num(t68879) * num(({ const Value t68878[] = {s2_34313, Value(0.75), Value(1.4)}; call(G.between5_4156, undefined, t68878, uint32_t(3)); }))); }))}; call(G.r3_4148, undefined, t68877, uint32_t(1)); }), ({ const Value t68880[] = {({ const Value t68881[] = {s2_34313, Value(0.99), Value(1.04)}; call(G.between5_4156, undefined, t68881, uint32_t(3)); })}; call(G.r3_4148, undefined, t68880, uint32_t(1)); }), Value(0.01)});
}
// pay 140075
Value f4391(Value s2_34326, Value v_34327, Value what_34328) { 
(void)(v_34327 = Value(Jround(num(v_34327))));
(void)({ const Value t68884 = s2_34326; const Value t68886 = get(t68884, NM(852), SITE(43055)); const Value t68887 = add(t68886, v_34327); set(t68884, NM(852), t68887, SITE(43056)); t68887; });
(void)({ Value t68891 = get(s2_34326, NM(1839), SITE(43058)); ({ const Value t68890 = ({ Value t68889 = ({ const Value t68888 = element(get(s2_34326, NM(1839), SITE(43057)), what_34328); truthy(t68888) ? t68888 : Value(0.0); }); add(t68889, v_34327); }); put(t68891, what_34328, t68890); t68890; }); });
if (truthy(v_34327)) {
{
(void)({ const Value t68894 = ({ const Value t68893 = s2_34326; Value t68892 = get(t68893, NM(1914), SITE(43059)); if (!truthy(t68892)) { t68892 = Value(array()); set(t68893, NM(1914), t68892, SITE(43060)); } t68892; }); ({ const Value t68895[] = {listed({what_34328, v_34327})}; invoke(t68894, NM(5), SITE(43061), t68895, uint32_t(1)); }); });
if (truthy(get(s2_34326, NM(1899), SITE(43062)))) {
(void)({ const Value t68898 = ({ const Value t68897 = get(s2_34326, NM(1899), SITE(43065)); Value t68896 = get(t68897, NM(1914), SITE(43063)); if (!truthy(t68896)) { t68896 = Value(array()); set(t68897, NM(1914), t68896, SITE(43064)); } t68896; }); ({ const Value t68899[] = {listed({what_34328, v_34327})}; invoke(t68898, NM(5), SITE(43066), t68899, uint32_t(1)); }); });
}
}
}
return v_34327;
}
Value w4391(const Call& c) { (void)c;  return Value(f4391(c[0], c[1], c[2])); }
// function 140366
Value w4416(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34432 = c.fn->held_()[0];  Value i2_34441 = c[0]; 
return Value((((equal(get(element(G.CARS3_4161, i2_34441), NM(9), SITE(43296)), TX(2311)) && less(get(element(G.CARS3_4161, i2_34441), NM(1878), SITE(43297)), Value(15000.0), 1)) && ({ Value t69227 = get(element(G.CARS3_4161, i2_34441), NM(1838), SITE(43298)); less(t69227, add(({ const Value t69226[] = {s2_34432}; call(G.tier_4290, undefined, t69226, uint32_t(1)); }), Value(2.0)), 2); })) && !truthy(({ const Value t69228 = get(s2_34432, NM(1363), SITE(43299)); ({ const Value t69229[] = {Value(function(w4417, "", 1, {i2_34441}, 2))}; invoke(t69228, NM(8), SITE(43300), t69229, uint32_t(1)); }); }))));
}
// function 141827
Value w4503(const Call& c) { (void)c;     Value __34723 = c[0]; Value k3_34724 = c[1]; 
return k3_34724;
}
// floor9 143165
Value f4610(Value c2_35078, double h4_35079, Value p2_35067, double x02_35061, double y02_35062, double W6_35059) { if (missing(h4_35079)) h4_35079 = 0.062; 
return ({ const Value t71868 = p2_35067; ({ const Value t71869[] = {Value(x02_35061), Value(y02_35062), Value(W6_35059), Value(h4_35079), c2_35078, Value(0.0)}; invoke(t71868, NM(97), SITE(45888), t71869, uint32_t(6)); }); });
}
// view 144514
Value w4743(const Call& c) { (void)c;   const Value G14_35557 = c.fn->held_()[0]; const Value a2_35568 = c.fn->held_()[1];  Value t_35584 = c[0]; 
return (less(t_35584, Value(8.7), 0) ? listed({add(get(G14_35557, NM(509), SITE(46485)), Value(0.35)), Value(0.85), Value(1.45)}) : ({ const Value t72824 = a2_35568; ({ const Value t72825[] = {t_35584}; invoke(t72824, NM(288), SITE(46486), t72825, uint32_t(1)); }); }));
}
// at 145394
Value w4820(const Call& c) { Globals& G = *now_; (void)c;   const double y02_35837 = num(c.fn->held_()[0]); const Value clear_35838 = c.fn->held_()[1]; const Value far6_35839 = c.fn->held_()[2]; const Value d_35836 = c.fn->held_()[3]; const Value mx_35840 = c.fn->held_()[4]; const Value G14_35831 = c.fn->held_()[5]; const Value i1_35832 = c.fn->held_()[6]; const Value i2_35833 = c.fn->held_()[7]; const Value H1_35834 = c.fn->held_()[8]; const Value H22_35835 = c.fn->held_()[9];  Value t_35844 = c[0]; 
bool old2_35845 = less(t_35844, Value(3.75), 0); Value y_35846 = (old2_35845 ? ({ const Value t73452[] = {Value(y02_35837), clear_35838, ({ const Value t73453[] = {t_35844, Value(0.3), Value(2.1)}; call(G.S17_4445, undefined, t73453, uint32_t(3)); })}; call(G.mix22_4441, undefined, t73452, uint32_t(3)); }) : ({ const Value t73454[] = {clear_35838, Value(y02_35837), ({ const Value t73455[] = {t_35844, Value(5.4), Value(7.0)}; call(G.S17_4445, undefined, t73455, uint32_t(3)); })}; call(G.mix22_4441, undefined, t73454, uint32_t(3)); })); double dx_35847 = (old2_35845 ? (1.5 * num(({ const Value t73456[] = {t_35844, Value(2.3), Value(3.7)}; call(G.S17_4445, undefined, t73456, uint32_t(3)); }))) : (less(t_35844, Value(5.4), 0) ? (1.5 * (1.0 - num(({ const Value t73457[] = {t_35844, Value(3.8), Value(5.3)}; call(G.S17_4445, undefined, t73457, uint32_t(3)); })))) : (1.2 * num(({ const Value t73458[] = {t_35844, Value(7.5), Value(8.6)}; call(G.S17_4445, undefined, t73458, uint32_t(3)); }))))); Value pull2_35848 = ({ const Value t73461 = ({ const Value t73459[] = {t_35844, Value(0.3), Value(2.1)}; call(G.on4_4446, undefined, t73459, uint32_t(3)); }); truthy(t73461) ? t73461 : ({ const Value t73460[] = {t_35844, Value(5.4), Value(7.0)}; call(G.on4_4446, undefined, t73460, uint32_t(3)); }); }); Value a2_35849 = add(far6_35839, Value((num(d_35836) * 0.07))); Value turn4_35850 = ({ const Value t73462[] = {t_35844, Value(9.7), Value(10.6)}; call(G.on4_4446, undefined, t73462, uint32_t(3)); }); bool run9_35851 = less(t_35844, Value(10.6), 1);
Value m3_35852 = undefined;
if (less(t_35844, Value(8.7), 0)) {
{
(void)(m3_35852 = made(SHAPE(767), {TX(2709), add(mx_35840, Value((truthy(pull2_35848) ? 0.0 : ({ double t73464 = (num(d_35836) * 0.2); (t73464 * num(({ const Value t73463[] = {Value(dx_35847), Value(0.0), Value(1.0)}; call(G.S17_4445, undefined, t73463, uint32_t(3)); }))); })))), Value((-num(d_35836))), t_35844, TX(3795)}));
if (truthy(pull2_35848)) {
(void)({ const Value t73465[] = {m3_35852, a2_35849, t_35844}; call(G.haul2_4498, undefined, t73465, uint32_t(3)); });
}
}
} else {
(void)(m3_35852 = ({ Value t73466 = listed({listed({Value(8.7), add(far6_35839, Value((num(d_35836) * 0.55))), TX(3795)}), listed({Value(9.0), add(far6_35839, Value((num(d_35836) * 0.55))), TX(643), made(SHAPE(782), {Value(1.0)})}), listed({Value(9.7), add(far6_35839, Value((num(d_35836) * 1.3))), TX(643)}), listed({Value(10.7), add(far6_35839, Value((num(d_35836) * 1.3))), TX(643)}), listed({Value(11.4), add(far6_35839, Value((num(d_35836) * 1.3))), TX(955)})}); f4709(t_35844, TX(2709), t73466, made(SHAPE(171), {Value((-num(d_35836)))})); }));
}
double gx_35853 = ({ Value t73467 = get(G14_35831, NM(99), SITE(46821)); (num(t73467) - (num(d_35836) * 0.9)); }); Value g_35854 = ({ Value t73468 = (less(t_35844, Value(7.1), 0) ? listed({listed({Value(0.0), Value(gx_35853), TX(922)})}) : listed({listed({Value(7.1), Value(gx_35853), TX(922)}), listed({Value(8.9), Value(gx_35853), TX(48), Value(object())}), listed({Value(9.6), Value((gx_35853 - (num(d_35836) * 0.6))), TX(643)}), listed({Value(11.3), Value((gx_35853 - (num(d_35836) * 0.6))), TX(955)})})); f4709(t_35844, TX(3063), t73468, made(SHAPE(783), {d_35836, Value(1.0)})); });
return made(SHAPE(784), {made(SHAPE(785), {Value(less(t_35844, Value(8.7), 0)), Value((truthy(turn4_35850) ? (std::sin((num(t_35844) * 24.0)) * 0.018) : (run9_35851 ? ({ double t73469 = (std::sin((num(t_35844) * 61.0)) * 0.012); (t73469 * (1.0 + (2.0 * std::exp(((-(num(t_35844) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_35851)}), Value(less(t_35844, Value(8.7), 0)), listed({m3_35852, g_35854}), (less(t_35844, Value(8.7), 0) ? listed({({ const Value t73470[] = {G14_35831, (old2_35845 ? i1_35832 : (less(t_35844, Value(7.2), 0) ? i2_35833 : ({ 0.0; undefined; }))), y_35846, ({ Value t73471 = get(G14_35831, NM(1805), SITE(46822)); add(t73471, Value((num(d_35836) * dx_35847))); }), (old2_35845 ? H1_35834 : H22_35835), t_35844, Value((truthy(pull2_35848) ? 1.0 : 0.0)), made(SHAPE(786), {Value((0.03 * std::sin((num(t_35844) * 4.0)))), Value((old2_35845 && equal(i1_35832, ({ const Value t73472[] = {get(G14_35831, NM(78), SITE(46823))}; call(G.bodyOf_158, undefined, t73472, uint32_t(1)); }))))}), d_35836}; call(G.slung_4497, undefined, t73470, uint32_t(9)); })}) : Value(array())), (truthy(pull2_35848) ? listed({({ const Value t73473[] = {({ Value t73474 = get(G14_35831, NM(1805), SITE(46824)); add(t73474, Value((num(d_35836) * 0.1))); }), a2_35849, t_35844}; call(G.handchain_4500, undefined, t73473, uint32_t(3)); })}) : Value(array())), (run9_35851 ? made(SHAPE(689), {Value((num(t_35844) - 10.6))}) : null)});
}
// function 145784
Value w4845(const Call& c) { (void)c;   const Value dim6_35898 = c.fn->held_()[0]; const Value D9_35896 = c.fn->held_()[1];  Value p2_35960 = c[0]; 
(void)({ const Value t73811 = p2_35960; ({ const Value t73812[] = {Value((-0.3)), Value(2.72), Value(3.4), Value(0.1), TX(3835)}; invoke(t73811, NM(97), SITE(47019), t73812, uint32_t(5)); }); });
for (Walk t73813(listed({Value(0.5), Value(2.2)})); t73813.next();) { Value a2_35961 = t73813.now();
(void)({ const Value t73814 = p2_35960; ({ const Value t73815[] = {a2_35961, Value(2.7), Value(0.07), TX(3694)}; invoke(t73814, NM(80), SITE(47020), t73815, uint32_t(4)); }); });
}
(void)({ const Value t73816 = p2_35960; ({ const Value t73817[] = {Value(0.0), Value(0.0), Value(2.7), Value(2.66), ({ const Value t73818[] = {get(D9_35896, NM(826), SITE(47021))}; call(dim6_35898, undefined, t73818, uint32_t(1)); })}; invoke(t73816, NM(97), SITE(47022), t73817, uint32_t(5)); }); });
{ double a2_35962 = 0.0;
for (; (a2_35962 < 2.7); (void)(a2_35962 = (a2_35962 + 0.27))) {
(void)({ const Value t73820 = p2_35960; ({ const Value t73821[] = {listed({listed({Value(a2_35962), Value(0.0)}), listed({Value(a2_35962), Value(2.66)})}), TX(3479), Value(0.012)}; invoke(t73820, NM(156), SITE(47023), t73821, uint32_t(3)); }); });
} }
for (Walk t73822(listed({listed({Value(0.05), Value(0.1), Value(2.65), Value(1.3)}), listed({Value(0.05), Value(1.38), Value(2.65), Value(2.58)})})); t73822.next();) { const Value t73823 = listOf(t73822.now()); Value a2_35963 = element(t73823, 0.0); Value b_35964 = element(t73823, 1.0); Value c2_35965 = element(t73823, 2.0); Value e_35966 = element(t73823, 3.0);
(void)({ const Value t73824 = p2_35960; ({ const Value t73825[] = {listed({listed({a2_35963, b_35964}), listed({c2_35965, e_35966})}), ({ const Value t73826[] = {get(D9_35896, NM(1025), SITE(47024))}; call(dim6_35898, undefined, t73826, uint32_t(1)); }), Value(0.1)}; invoke(t73824, NM(156), SITE(47025), t73825, uint32_t(3)); }); });
}
for (Walk t73827(listed({Value(0.06), Value(1.33), Value(2.6)})); t73827.next();) { Value y_35967 = t73827.now();
(void)({ const Value t73828 = p2_35960; ({ const Value t73829[] = {listed({listed({Value(0.04), y_35967}), listed({Value(2.66), y_35967})}), ({ const Value t73830[] = {get(D9_35896, NM(1025), SITE(47026))}; call(dim6_35898, undefined, t73830, uint32_t(1)); }), Value(0.1)}; invoke(t73828, NM(156), SITE(47027), t73829, uint32_t(3)); }); });
}
return undefined;
}
// function 146582
Value w4900(const Call& c) { Globals& G = *now_; (void)c;   const Value H5_36057 = c.fn->held_()[0];  Value p2_36125 = c[0]; 
if (truthy(({ const Value t74491[] = {H5_36057, TX(1669)}; call(G.has7_4546, undefined, t74491, uint32_t(2)); }))) {
{
(void)({ const Value t74492[] = {p2_36125}; call(G.bench_3746, undefined, t74492, uint32_t(1)); });
if (!truthy(({ const Value t74493[] = {H5_36057, TX(3905)}; call(G.has7_4546, undefined, t74493, uint32_t(2)); }))) {
(void)({ const Value t74494[] = {p2_36125}; call(G.under8_4551, undefined, t74494, uint32_t(1)); });
}
}
} else {
(void)({ const Value t74495[] = {p2_36125}; call(G.trestle_4550, undefined, t74495, uint32_t(1)); });
}
return undefined;
}
// function 146935
Value w4937(const Call& c) { (void)c;   const Value t_36183 = c.fn->held_()[0];  Value p2_36202 = c[0]; 
double a2_36203 = (0.16 * std::sin((num(t_36183) * 0.5)));
(void)({ const Value t74740 = p2_36202; ({ const Value t74741[] = {Value(a2_36203), Value(0.0), Value(function(w4938, "", 1, {t_36183}, 2)), Value(0.0), Value(((std::cos((num(t_36183) * 0.5)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t74740, NM(404), SITE(47495), t74741, uint32_t(6)); }); });
return undefined;
}
// diesel 147165
Value f4947(Value p_36236, Value s2_36237) { Globals& G = *now_; if (missing(s2_36237)) s2_36237 = Value(object()); 
(void)({ const Value t74819 = p_36236; ({ const Value t74820[] = {Value(0.0), Value(0.0), Value(function(w4948, "", 1, {}, 2)), Value(0.0), Value(1.68), Value(1.78)}; invoke(t74819, NM(404), SITE(47532), t74820, uint32_t(6)); }); });
double a2_36238 = (-0.66);
{ double n3_36241 = 0.0;
for (; (n3_36241 < 9.0); (n3_36241 = (n3_36241 + 1.0))) {
(void)({ const Value t74822 = p_36236; ({ const Value t74823[] = {Value(((a2_36238 + 0.06) + (n3_36241 * 0.135))), Value(0.22), Value(0.035), Value(0.42), TX(4067), Value(0.0)}; invoke(t74822, NM(97), SITE(47533), t74823, uint32_t(6)); }); });
} }
Value R3_36239 = ({ const Value t74824[] = {Value(9.0)}; call(G.rng6_4584, undefined, t74824, uint32_t(1)); });
if (!equal(get(s2_36237, NM(941), SITE(47534)), Value(0.0))) {
{ double n3_36242 = 0.0;
for (; (n3_36242 < 4.0); (n3_36242 = (n3_36242 + 1.0))) {
{
double x_36243 = (((a2_36238 + 0.19) + (n3_36242 * 0.135)) + 0.02);
(void)({ const Value t74826 = p_36236; ({ const Value t74827[] = {Value((x_36243 - 0.012)), Value(0.24), Value(0.05), Value((0.1 + (0.05 * num(call(R3_36239, undefined, nullptr, uint32_t(0)))))), TX(4056), Value(0.0)}; invoke(t74826, NM(97), SITE(47535), t74827, uint32_t(6)); }); });
{ double e_36244 = 0.0;
for (; (e_36244 < 7.0); (e_36244 = (e_36244 + 1.0))) {
{
double q2_36245 = ((x_36243 - 0.012) + (e_36244 * 0.008)); double h4_36246 = (0.06 + (0.11 * num(call(R3_36239, undefined, nullptr, uint32_t(0)))));
(void)({ const Value t74829 = p_36236; ({ const Value t74830[] = {glue({TX(2295), Value(q2_36245), TX(4068), Value((q2_36245 + 0.01)), TX(183), Value((0.3 + (h4_36246 * 0.6))), TX(183), Value((q2_36245 + ((num(call(R3_36239, undefined, nullptr, uint32_t(0))) - 0.5) * 0.09))), TX(183), Value((0.3 + h4_36246))}), Value(0.0), (truthy(double(i32(e_36244) & i32(1.0))) ? TX(4069) : TX(4070)), Value(0.007)}; invoke(t74829, NM(755), SITE(47536), t74830, uint32_t(4)); }); });
}
} }
}
} }
}
(void)({ const Value t74831 = p_36236; ({ const Value t74832[] = {Value((a2_36238 + 0.98)), Value(0.46), Value(0.26), Value(0.1), TX(2435), Value(0.0), Value(0.01)}; invoke(t74831, NM(97), SITE(47537), t74832, uint32_t(7)); }); });
(void)({ const Value t74833 = p_36236; ({ const Value t74834[] = {glue({TX(2295), Value((a2_36238 + 1.05)), TX(4071), Value((a2_36238 + 1.17)), TX(4072)}), Value(0.0), TX(2435), Value(0.009)}; invoke(t74833, NM(755), SITE(47538), t74834, uint32_t(4)); }); });
(void)({ const Value t74835 = p_36236; ({ const Value t74836[] = {Value((a2_36238 + 0.06)), Value(0.655), Value(1.2), Value(0.012), TX(2446), Value(0.0)}; invoke(t74835, NM(97), SITE(47539), t74836, uint32_t(6)); }); });
{ double n3_36247 = 0.0;
for (; (n3_36247 < 12.0); (n3_36247 = (n3_36247 + 1.0))) {
{
double x_36248 = ((a2_36238 + 0.1) + (num(call(R3_36239, undefined, nullptr, uint32_t(0))) * 1.1)); double y_36249 = (0.675 + (num(call(R3_36239, undefined, nullptr, uint32_t(0))) * 0.035));
(void)({ const Value t74838 = p_36236; ({ const Value t74839[] = {listed({listed({Value(x_36248), Value(y_36249)}), listed({Value(((x_36248 + 0.03) + (num(call(R3_36239, undefined, nullptr, uint32_t(0))) * 0.04))), Value((y_36249 + ((num(call(R3_36239, undefined, nullptr, uint32_t(0))) - 0.5) * 0.02)))})}), TX(2434), Value(0.004)}; invoke(t74838, NM(156), SITE(47540), t74839, uint32_t(3)); }); });
}
} }
for (Walk t74840(listed({listed({Value(0.0), Value(0.1)}), listed({Value(1.0), Value(0.22)}), listed({Value(2.0), Value(0.34)}), listed({Value(3.0), Value(0.46)})})); t74840.next();) { const Value t74841 = listOf(t74840.now()); Value n3_36250 = element(t74841, 0.0); Value x_36251 = element(t74841, 1.0);
(void)({ const Value t74842 = p_36236; ({ const Value t74843[] = {add(Value(a2_36238), x_36251), Value(0.71), Value(function(w4949, "", 1, {n3_36250}, 2))}; invoke(t74842, NM(404), SITE(47541), t74843, uint32_t(3)); }); });
}
return undefined;
}
// function 147713
Value w4975(const Call& c) { (void)c;   const Value t_36312 = c.fn->held_()[0]; const Value X_36306 = c.fn->held_()[1]; const Value u_36313 = c.fn->held_()[2];  Value p_36317 = c[0]; 
if (less(t_36312, Value(13.1), 1)) {
(void)({ const Value t75085 = p_36317; ({ const Value t75086[] = {add(X_36306, Value(1.65)), Value(0.0), Value(function(w4976, "", 1, {}, 2))}; invoke(t75085, NM(404), SITE(47642), t75086, uint32_t(3)); }); });
} else {
(void)({ const Value t75087 = p_36317; ({ const Value t75088[] = {X_36306, Value(0.02), Value(function(w4977, "", 1, {u_36313, t_36312}, 2))}; invoke(t75087, NM(404), SITE(47643), t75088, uint32_t(3)); }); });
}
return undefined;
}
// stops 147905
Value f5012(Value c2_36433, Value d_36434) { 
const Value t75319 = c2_36433; needObject(t75319); Value P14_36435 = get(t75319, NM(601), SITE(47799)); Value G14_36436 = get(t75319, NM(398), SITE(47800)); bool v_36437 = equal(get(d_36434, NM(107), SITE(47801)), TX(4094)); double dead2_36439 = 1.6; Value X_36440 = (v_36437 ? add(get(G14_36436, NM(507), SITE(47802)), Value(0.35)) : add(get(G14_36436, NM(99), SITE(47803)), Value(0.1))); double len_36441 = 11.5;
return made(SHAPE(814), {Value(len_36441), listed({Value(0.6)}), Value((v_36437 ? dead2_36439 : (len_36441 - 0.2))), (v_36437 ? listed({Value(7.0)}) : Value(array())), Value(function(w5015, "view", 1, {Value(v_36437), G14_36436, P14_36435}, 2)), (v_36437 ? Value(array()) : listed({listed({Value(7.6), TX(4053), TX(4122)})})), ({ Arr* t75320 = array(3); t75320->push(listed({Value(dead2_36439), TX(1390), Value(5.0), Value(0.3)})); spread(t75320, (v_36437 ? Value(array()) : listed({listed({Value((dead2_36439 - 0.05)), TX(4119), Value(6.0), Value(0.4), Value((dead2_36439 + 0.9))}), listed({Value((dead2_36439 + 0.9)), TX(4120), Value(3.0), Value(0.5)}), listed({Value((dead2_36439 + 0.91)), TX(3650), Value(2.0), Value(0.5)})}))); t75320->push(listed({Value(4.5), TX(1108)})); Value{t75320}; }), Value(function(w5016, "at", 1, {G14_36436, Value(v_36437), X_36440, P14_36435, Value(dead2_36439), d_36434}, 0))});
}
Value w5012(const Call& c) { (void)c;  return Value(f5012(c[0], c[1])); }
// at 148094
Value w5085(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36638 = c.fn->held_()[0]; const Value G14_36639 = c.fn->held_()[1]; const double hit2_36640 = num(c.fn->held_()[2]); const Value d_36644 = c.fn->held_()[3];  Value t_36648 = c[0]; 
double dx_36649 = f5082(t_36648, hit2_36640); Value a2_36650 = ({ Value t75646 = listed({listed({Value(0.0), add(get(P14_36638, NM(264), SITE(48052)), Value(0.4)), TX(48)}), listed({Value(3.0), add(get(P14_36638, NM(264), SITE(48053)), Value(0.4)), TX(48)}), listed({Value(5.4), add(get(G14_36639, NM(507), SITE(48054)), Value(0.85)), TX(743)}), listed({Value(8.0), add(get(G14_36639, NM(507), SITE(48055)), Value(0.85)), TX(906)})}); f4709(t_36648, TX(2514), t75646, made(SHAPE(171), {Value((-1.0))})); }); Value b_36651 = ({ Value t75647 = listed({listed({Value(0.0), add(get(P14_36638, NM(264), SITE(48056)), Value(1.1)), TX(48)}), listed({Value(3.4), add(get(P14_36638, NM(264), SITE(48057)), Value(1.1)), TX(48)}), listed({Value(6.2), add(get(G14_36639, NM(507), SITE(48058)), Value(1.45)), TX(4078)})}); f4709(t_36648, TX(4134), t75647, made(SHAPE(171), {Value((-1.0))})); }); Value r_36652 = ({ Value t75648 = listed({listed({Value(0.0), Value((num(get(P14_36638, NM(37), SITE(48059))) - 0.6)), TX(48)}), listed({Value(5.8), Value((num(get(P14_36638, NM(37), SITE(48060))) - 0.6)), TX(48)}), listed({Value(7.2), Value((num(get(G14_36639, NM(509), SITE(48061))) - 1.35)), TX(743)})}); f4709(t_36648, TX(2599), t75648, made(SHAPE(171), {Value(1.0)})); }); double q2_36653 = (1.0 - std::exp(((-Jmax(0.0, (num(t_36648) - hit2_36640))) * 2.4)));
Value w_36654 = ({ const Value t75649[] = {Value(((num(t_36648) - hit2_36640) / 0.9))}; call(G.clamp37_4578, undefined, t75649, uint32_t(1)); });
return made(SHAPE(835), {made(SHAPE(841), {Value(dx_36649), Value(({ double t75650 = ((-0.09) * num(w_36654)); (t75650 * (1.0 - num(w_36654))); })), Value((dx_36649 / 0.4)), Value((dx_36649 / 0.4)), Value(0.0), Value(false), Value((less(t_36648, Value(4.0), 0) ? 1.0 : 0.0))}), ({ const Value t75653 = listed({({ const Value t75651 = d_36644; ({ const Value t75652[] = {t_36648}; invoke(t75651, NM(6), SITE(48062), t75652, uint32_t(1)); }); }), a2_36650, b_36651, r_36652}); ({ const Value t75654[] = {Value(function(w5086, "", 1, {P14_36638}, 2))}; invoke(t75653, NM(4), SITE(48063), t75654, uint32_t(1)); }); }), listed({Value(function(w5087, "", 1, {P14_36638, t_36648, Value(hit2_36640)}, 2))}), listed({Value(function(w5088, "", 1, {P14_36638, t_36648, Value(dx_36649), G14_36639, Value(hit2_36640), Value(q2_36653)}, 2))}), Value(function(w5091, "fx", 2, {Value(hit2_36640), t_36648}, 2))});
}
// function 148214
Value w5120(const Call& c) { (void)c;   const Value d1_36747 = c.fn->held_()[0]; const Value d0_36746 = c.fn->held_()[1];  Value q2_36752 = c[0]; 
return Value(({ Value t75906 = get(q2_36752, NM(1), SITE(48213)); equal(t75906, ({ Value t75903; t75903 = ({ const Value t75905 = ({ const Value t75904 = d1_36747; truthy(t75904) ? t75904 : d0_36746; }); if (t75905.none()) goto L75902; get(t75905, NM(1), SITE(48214)); }); L75902: t75903; })); }));
}
// engineOut 148589
Value f5188(Value c2_37057) { Globals& G = *now_; 
const Value t76416 = c2_37057; needObject(t76416); Value G14_37058 = get(t76416, NM(398), SITE(48525));
if (truthy(({ const Value t76417 = get(G14_37058, NM(2027), SITE(48526)); !truthy(t76417) ? t76417 : Value(!equal(get(G14_37058, NM(9), SITE(48527)), TX(1268))); }))) {
return f5191(c2_37057, TX(1091));
}
double y02_37059 = (equal(get(G14_37058, NM(9), SITE(48528)), TX(1268)) ? 0.7 : 0.24); Value clear_37060 = add(get(G14_37058, NM(2040), SITE(48529)), Value(0.12)); const Value t76419 = ({ const Value t76418[] = {G14_37058}; call(G.arch2_4649, undefined, t76418, uint32_t(1)); }); needObject(t76419); Value d_37061 = get(t76419, NM(755), SITE(48530)); Value i_37062 = get(G14_37058, NM(78), SITE(48531));
return made(SHAPE(760), {TX(1091), listed({({ Value t76420 = get(G14_37058, NM(1805), SITE(48532)); add(t76420, Value((num(d_37061) * 0.9))); }), Value(1.25), Value(1.35)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), get(c2_37057, NM(877), SITE(48533)), TX(1091)})}), ({ Arr* t76421 = array(3); t76421->push(listed({Value(0.3), TX(4228), Value((-4.0))})); spread(t76421, ({ const Value t76422[] = {({ const Value t76423[] = {Value(0.0), Value(2.5)}; call(G.strokes_4419, undefined, t76423, uint32_t(2)); }), TX(190)}; call(G.cue_4422, undefined, t76422, uint32_t(2)); })); t76421->push(listed({Value(2.97), TX(3652), Value(0.0), Value(0.5), Value(4.24)})); Value{t76421}; }), Value(function(w5189, "at", 1, {Value(y02_37059), clear_37060, c2_37057, G14_37058, d_37061, i_37062}, 0))});
}
Value w5188(const Call& c) { (void)c;  return Value(f5188(c[0])); }
// function 151110
Value w5277(const Call& c) { (void)c;     Value l_37439 = c[0]; 
return ({ const Value t77072 = global(NM(39), SITE(48949)); ({ Arr* t77073 = array(1); spread(t77073, ({ const Value t77074 = l_37439; ({ const Value t77075[] = {Value(function(w5278, "", 1, {}, 2))}; invoke(t77074, NM(41), SITE(48950), t77075, uint32_t(1)); }); })); const Value t77073r = invoke(t77072, NM(251), SITE(48951), t77073->a, uint32_t(t77073->n)); keep(t77073); t77073r; }); });
}
// view 151410
Value w5318(const Call& c) { (void)c;   const double cut3_37603 = num(c.fn->held_()[0]); const Value e_37600 = c.fn->held_()[1]; const Value G14_37599 = c.fn->held_()[2]; const Value a2_37601 = c.fn->held_()[3];  Value t_37605 = c[0]; 
return (less(t_37605, Value(cut3_37603), 0) ? listed({add(get(e_37600, NM(0), SITE(49220)), Value(0.25)), Value(0.42), Value(3.4)}) : listed({Value((num(add(add(get(G14_37599, NM(509), SITE(49221)), a2_37601), Value(1.6))) / 2.0)), Value(1.15), Value(1.2)}));
}
// planOf 153465
Value f5366(Value from3_37781, Value moves_37782) { Globals& G = *now_; 
Value P14_37783 = made(SHAPE(943), {Value(array()), listed({listed({Value((-1.0)), from3_37781})}), Value(array()), Value(array()), Value(array()), listed({listed({Value((-1.0)), Value((less(from3_37781, Value(0.0), 2) ? 1.0 : 0.0))})}), Value(0.0)});
Value T4_37784 = Value(0.35); Value v_37785 = from3_37781;
for (Walk t77658(moves_37782); t77658.next();) { const Value t77659 = listOf(t77658.now()); Value what_37787 = element(t77659, 0.0); Value d_37788 = element(t77659, 1.0);
{
Value a2_37789 = ({ const Value t77660[] = {v_37785}; call(G.heapOf_4875, undefined, t77660, uint32_t(1)); }); Value b_37790 = ({ const Value t77661[] = {add(v_37785, d_37788)}; call(G.heapOf_4875, undefined, t77661, uint32_t(1)); }); Value H5_37791 = get(P14_37783, NM(522), SITE(49428)); bool big3_37792 = (std::fabs(num(d_37788)) >= G.PACK_4862); double cross3_37793 = ({ Value t77662 = get(b_37790, NM(2153), SITE(49429)); (num(t77662) - num(get(a2_37789, NM(2153), SITE(49430)))); }); double notes_37794 = Jmin(5.0, std::ceil((std::fabs(num(d_37788)) / 400.0))); Value some2_37795 = ((std::fabs(num(d_37788)) < 100.0) ? TX(4338) : Value(notes_37794)); Value half5_37796 = ((std::fabs(cross3_37793) > 4.0) ? TX(1877) : TX(60)); Value stack3_37797 = (equal(half5_37796, TX(1877)) ? listed({Value(0.33), Value(0.13)}) : listed({Value(0.55), Value((0.06 + (0.021 * Jmin(4.0, Jmod(num(get(((cross3_37793 > 0.0) ? b_37790 : a2_37789), NM(2153), SITE(49431))), 10.0)))))})); Value t0_37798 = T4_37784;
Box* t_37799 = box(T4_37784);
if ((less(v_37785, Value(0.0), 2) && less(add(v_37785, d_37788), Value(0.0), 1))) {
{
(void)({ const Value t77663 = get(P14_37783, NM(760), SITE(49432)); ({ const Value t77664[] = {listed({t_37799->v, Value(0.0)})}; invoke(t77663, NM(5), SITE(49433), t77664, uint32_t(1)); }); });
(void)({ const Value t77665 = get(P14_37783, NM(1982), SITE(49434)); ({ const Value t77666[] = {listed({add(t_37799->v, Value(0.3)), TX(4118), Value((-6.0)), Value(0.8)})}; invoke(t77665, NM(5), SITE(49435), t77666, uint32_t(1)); }); });
(void)(t_37799->v = add(t_37799->v, Value(0.25)));
}
}
Value go4_37800 = Value(function(w5367, "go4", 3, {Value(reinterpret_cast<uint64_t>(t_37799), 0), H5_37791}, 2));
(void)({ const Value t77667 = H5_37791; ({ const Value t77668[] = {({ Arr* t77669 = array(3); t77669->push(t_37799->v); spread(t77669, G.OFF3_4868); t77669->push((less(d_37788, Value(0.0), 1) ? (((cross3_37793 > 0.0) && big3_37792) ? half5_37796 : some2_37795) : Value(0.0))); Value{t77669}; })}; invoke(t77667, NM(5), SITE(49436), t77668, uint32_t(1)); }); });
if ((less(d_37788, Value(0.0), 1) && big3_37792)) {
{
if ((cross3_37793 > 0.0)) {
{
(void)({ Arr* t77670 = array(3); spread(t77670, stack3_37797); t77670->push(Value(0.0)); t77670->push(Value(0.5)); const Value t77670r = call(go4_37800, undefined, t77670->a, uint32_t(t77670->n)); keep(t77670); t77670r; });
(void)f5368(Value(({ Value t77671 = get(b_37790, NM(2153), SITE(49437)); (num(t77671) * G.PACK_4862); })), TX(654), P14_37783, t_37799);
}
}
(void)({ const Value t77672[] = {Value(G.TIN5_4866), Value(0.25), Value(0.0), Value(0.3)}; call(go4_37800, undefined, t77672, uint32_t(4)); });
(void)f5368(add(v_37785, d_37788), TX(674), P14_37783, t_37799);
}
} else {
if (less(d_37788, Value(0.0), 1)) {
{
(void)({ const Value t77673[] = {Value(G.TIN5_4866), Value(0.27), some2_37795}; call(go4_37800, undefined, t77673, uint32_t(3)); });
(void)({ const Value t77674[] = {Value(G.TIN5_4866), Value(0.215), Value(0.0), Value(0.14)}; call(go4_37800, undefined, t77674, uint32_t(4)); });
(void)({ Value t77676 = ((cross3_37793 > 0.0) ? Value((({ Value t77675 = get(b_37790, NM(2153), SITE(49438)); (num(t77675) * G.PACK_4862); }) - 1.0)) : add(v_37785, d_37788)); f5368(t77676, (equal(some2_37795, TX(4338)) ? TX(932) : TX(674)), P14_37783, t_37799); });
if ((cross3_37793 > 0.0)) {
{
(void)({ const Value t77677[] = {Value(G.TIN5_4866), Value(0.2), TX(60), Value(0.16)}; call(go4_37800, undefined, t77677, uint32_t(4)); });
(void)f5368(({ double t77679 = ({ Value t77678 = get(a2_37789, NM(2153), SITE(49439)); (num(t77678) * G.PACK_4862); }); add(Value(t77679), get(b_37790, NM(1379), SITE(49440))); }), TX(674), P14_37783, t_37799);
(void)({ Arr* t77680 = array(3); spread(t77680, stack3_37797); t77680->push(Value(0.0)); t77680->push(Value(0.34)); const Value t77680r = call(go4_37800, undefined, t77680->a, uint32_t(t77680->n)); keep(t77680); t77680r; });
(void)f5368(add(v_37785, d_37788), TX(654), P14_37783, t_37799);
}
}
}
} else {
if (truthy(({ const bool t77681 = (cross3_37793 < 0.0); !t77681 ? Value(t77681) : get(a2_37789, NM(2153), SITE(49441)); }))) {
{
(void)({ Arr* t77682 = array(3); spread(t77682, stack3_37797); t77682->push((big3_37792 ? half5_37796 : TX(60))); t77682->push(Value(0.5)); const Value t77682r = call(go4_37800, undefined, t77682->a, uint32_t(t77682->n)); keep(t77682); t77682r; });
(void)f5368(({ Value t77684 = get(a2_37789, NM(1379), SITE(49442)); add(t77684, Value(({ Value t77683 = get(b_37790, NM(2153), SITE(49443)); (num(t77683) * G.PACK_4862); }))); }), TX(654), P14_37783, t_37799);
(void)({ const Value t77685[] = {Value(G.TIN5_4866), Value(0.24), (big3_37792 ? half5_37796 : Value(notes_37794)), Value(0.34)}; call(go4_37800, undefined, t77685, uint32_t(4)); });
(void)f5368(add(v_37785, d_37788), TX(674), P14_37783, t_37799);
}
} else {
{
(void)({ const Value t77686[] = {Value(G.TIN5_4866), Value(0.27), Value(0.0)}; call(go4_37800, undefined, t77686, uint32_t(3)); });
(void)({ const Value t77687[] = {Value(G.TIN5_4866), Value(0.205), (less(get(a2_37789, NM(141), SITE(49444)), Value(0.0), 1) ? some2_37795 : Value(0.0)), Value(0.14)}; call(go4_37800, undefined, t77687, uint32_t(4)); });
(void)({ Value t77688 = add(v_37785, d_37788); f5368(t77688, (equal(some2_37795, TX(4338)) ? TX(932) : TX(674)), P14_37783, t_37799); });
(void)({ const Value t77689[] = {Value(G.TIN5_4866), Value(0.27), (less(get(a2_37789, NM(141), SITE(49445)), Value(0.0), 1) ? some2_37795 : Value(0.0)), Value(0.12)}; call(go4_37800, undefined, t77689, uint32_t(4)); });
}
}
}
}
(void)({ Arr* t77690 = array(3); spread(t77690, G.OFF3_4868); t77690->push(Value(0.0)); t77690->push(Value(0.4)); const Value t77690r = call(go4_37800, undefined, t77690->a, uint32_t(t77690->n)); keep(t77690); t77690r; });
(void)({ const Value t77691 = get(P14_37783, NM(877), SITE(49446)); ({ const Value t77692[] = {listed({t0_37798, what_37787})}; invoke(t77691, NM(5), SITE(49447), t77692, uint32_t(1)); }); });
(void)({ const Value t77693 = get(P14_37783, NM(1900), SITE(49448)); ({ const Value t77694[] = {listed({add(t0_37798, Value(0.1)), what_37787, d_37788})}; invoke(t77693, NM(5), SITE(49449), t77694, uint32_t(1)); }); });
(void)({ const Value t77695 = get(P14_37783, NM(1982), SITE(49450)); ({ const Value t77696[] = {listed({add(t0_37798, Value(0.2)), TX(4123), Value((-9.0)), Value(0.4)})}; invoke(t77695, NM(5), SITE(49451), t77696, uint32_t(1)); }); });
(void)(v_37785 = add(v_37785, d_37788));
if ((less(v_37785, Value(0.0), 2) && ((num(v_37785) - num(d_37788)) > 0.0))) {
{
(void)({ const Value t77697 = get(P14_37783, NM(760), SITE(49452)); ({ const Value t77698[] = {listed({t_37799->v, Value(1.0)})}; invoke(t77697, NM(5), SITE(49453), t77698, uint32_t(1)); }); });
(void)({ const Value t77699 = get(P14_37783, NM(1982), SITE(49454)); ({ const Value t77700[] = {listed({add(t_37799->v, Value(0.36)), TX(4118), Value((-2.0)), Value(0.85)})}; invoke(t77699, NM(5), SITE(49455), t77700, uint32_t(1)); }); });
(void)({ const Value t77701 = add(t_37799->v, Value(0.45)); set(P14_37783, NM(2154), t77701, SITE(49456)); t77701; });
}
}
(void)(T4_37784 = add(t_37799->v, Value(0.04)));
}
}
double f3_37786 = Jmin(1.0, (6.4 / num(T4_37784)));
for (Walk t77702(listed({TX(4339), TX(4340), TX(2571), TX(4341), TX(4342), TX(4343)})); t77702.next();) { Value k_37808 = t77702.now();
for (Walk t77703(element(P14_37783, k_37808)); t77703.next();) { Value q2_37809 = t77703.now();
if (less(element(q2_37809, 0.0), Value(0.0), 1)) {
(void)({ const Value t77704 = q2_37809; const Value t77705 = Value(0.0); const Value t77706 = element(t77704, t77705); const double t77707 = (num(t77706) * f3_37786); put(t77704, t77705, Value(t77707)); t77707; });
}
}
}
if (truthy(get(P14_37783, NM(2154), SITE(49457)))) {
(void)({ const Value t77708 = P14_37783; const Value t77710 = get(t77708, NM(2154), SITE(49458)); const double t77711 = (num(t77710) * f3_37786); set(t77708, NM(2154), Value(t77711), SITE(49459)); t77711; });
}
(void)({ const double t77713 = ({ double t77712 = (num(T4_37784) * f3_37786); (t77712 + (truthy(get(P14_37783, NM(2154), SITE(49460))) ? 3.0 : 0.9)); }); set(P14_37783, NM(82), Value(t77713), SITE(49461)); t77713; });
return P14_37783;
}
// sitIn 158114
Value f5431() { Globals& G = *now_; 
if (!G.shut2_4994) {
return undefined;
}
(void)({ const Value t78564 = G.tour_5152; invoke(t78564, NM(1657), SITE(50394), nullptr, uint32_t(0)); });
(void)(G.shut2_4994 = false);
(void)({ const Value t78565 = get(G.body2_4958, NM(43), SITE(50395)); ({ const Value t78566[] = {TX(49)}; invoke(t78565, NM(2239), SITE(50396), t78566, uint32_t(1)); }); });
return undefined;
}
// clear 1509
Value w5618(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t81077 = Value(object()); set(self, NM(191), t81077, SITE(52869)); t81077; });
return undefined;
}
// plan 1583
Value w5630(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t81175 = get(self, NM(81), SITE(52957)); needObject(t81175); Value w_38833 = get(t81175, NM(32), SITE(52958)); Value h4_38834 = get(t81175, NM(155), SITE(52959)); double cols_38835 = Jmax(1.0, Jmin(4.0, std::floor((num(w_38833) / 158.0)))); Value items_38836 = ({ const Value t81176 = get(self, NM(192), SITE(52960)); ({ const Value t81177[] = {Value(function(w5631, "", 1, {}, 2))}; invoke(t81176, NM(447), SITE(52961), t81177, uint32_t(1)); }); });
Value total2_38837 = ({ const Value t81178 = items_38836; ({ const Value t81179[] = {Value(function(w5633, "", 2, {}, 2)), Value(0.0)}; invoke(t81178, NM(473), SITE(52962), t81179, uint32_t(2)); }); });
Box* row7_38838 = box(Value(Jmin(40.0, (num(h4_38834) / (num(total2_38837) / cols_38835))))); Value out7_38839 = undefined;
{ for (; less(row7_38838->v, Value(22.0), 1); (void)(row7_38838->v = Value((num(row7_38838->v) - 0.5)))) {
{
double fit3_38845 = (num(h4_38834) / num(row7_38838->v));
double col_38846 = 0.0; double y_38847 = 0.0;
(void)(out7_38839 = Value(array()));
for (Walk t81181(items_38836); t81181.next();) { Value it_38848 = t81181.now();
{
double k_38849 = (truthy(get(it_38848, NM(86), SITE(52963))) ? 0.72 : 1.0);
if ((({ double t81182 = (y_38847 + k_38849); (t81182 + (truthy(get(it_38848, NM(86), SITE(52964))) ? 1.0 : 0.0)); }) > (fit3_38845 + 0.02))) {
{
(col_38846 = (col_38846 + 1.0));
(void)(y_38847 = 0.0);
}
}
if ((col_38846 >= cols_38835)) {
break;
}
(void)({ const Value t81183 = out7_38839; ({ const Value t81184[] = {({ Obj* t81185 = object(3); copyInto(t81185, it_38848); t81185->put(NM(199), Value(col_38846)); t81185->put(NM(33), Value(({ double t81186 = y_38847; (t81186 * num(row7_38838->v)); }))); Value{t81185}; })}; invoke(t81183, NM(5), SITE(52965), t81184, uint32_t(1)); }); });
(void)(y_38847 = (y_38847 + k_38849));
}
}
if (({ Value t81187 = lengthOf(out7_38839, SITE(52966)); equal(t81187, lengthOf(items_38836, SITE(52967))); })) {
break;
}
}
} }
if (({ Value t81191 = ({ Value t81189; t81189 = ({ const Value t81190 = out7_38839; if (t81190.none()) goto L81188; lengthOf(t81190, SITE(52968)); }); L81188: t81189; }); !equal(t81191, lengthOf(items_38836, SITE(52969))); })) {
{
Value l_38850 = ({ const Value t81192 = items_38836; ({ const Value t81193[] = {Value(function(w5634, "", 1, {}, 2))}; invoke(t81192, NM(4), SITE(52970), t81193, uint32_t(1)); }); });
double n3_38851 = Jmax(1.0, std::floor((num(w_38833) / 112.0))); double room7_38852 = (n3_38851 * Jmax(1.0, std::floor((num(h4_38834) / 19.0))));
if (less(lengthOf(l_38850, SITE(52971)), Value(room7_38852), 1)) {
{
Value twice_38855 = ({ const Value t81196 = ({ const Value t81194 = l_38850; ({ const Value t81195[] = {Value(function(w5635, "", 1, {self}, 2))}; invoke(t81194, NM(4), SITE(52972), t81195, uint32_t(1)); }); }); ({ const Value t81197[] = {Value(0.0), Value((num(lengthOf(l_38850, SITE(52973))) - room7_38852))}; invoke(t81196, NM(187), SITE(52974), t81197, uint32_t(2)); }); });
(void)(l_38850 = ({ const Value t81200 = ({ const Value t81198 = l_38850; ({ const Value t81199[] = {Value(function(w5636, "", 1, {twice_38855}, 2))}; invoke(t81198, NM(4), SITE(52975), t81199, uint32_t(1)); }); }); ({ const Value t81201[] = {Value(0.0), Value(room7_38852)}; invoke(t81200, NM(187), SITE(52976), t81201, uint32_t(2)); }); }));
}
}
double rows2_38853 = std::ceil((num(lengthOf(l_38850, SITE(52977))) / n3_38851));
(void)(row7_38838->v = Value((num(h4_38834) / rows2_38853)));
return made(SHAPE(995), {Value(n3_38851), Value((num(w_38833) / n3_38851)), row7_38838->v, ({ const Value t81202 = l_38850; ({ const Value t81203[] = {Value(function(w5637, "", 2, {Value(rows2_38853), Value(reinterpret_cast<uint64_t>(row7_38838), 0)}, 2))}; invoke(t81202, NM(41), SITE(52978), t81203, uint32_t(1)); }); })});
}
}
return made(SHAPE(995), {Value(cols_38835), Value((num(w_38833) / cols_38835)), row7_38838->v, out7_38839});
}
// back 2267
Value w5731(const Call& c) { (void)c;   const Value TALL9_39188 = c.fn->held_()[0]; const Value U2_39185 = c.fn->held_()[1]; const Value figured_39202 = c.fn->held_()[2]; const Value LEAN0_39193 = c.fn->held_()[3];  Value p_39331 = c[0]; Value S37_39332 = c[1]; Value D9_39333 = c[2]; 
(void)({ const Value t82174 = p_39331; ({ const Value t82175[] = {row({-150.0, -78.0, -34.0, -99.0, 34.0, -99.0, 150.0, -78.0, 138.0, 99.0, -138.0, 99.0}), Value(10.0), ({ const Value t82176 = p_39331; ({ const Value t82177[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(4887), TX(4888), TX(4889)}; invoke(t82176, NM(1031), SITE(53728), t82177, uint32_t(7)); }); }), TX(4890), Value(1.6)}; invoke(t82174, NM(242), SITE(53729), t82175, uint32_t(5)); }); });
(void)({ const Value t82178 = p_39331; ({ const Value t82179[] = {row({-141.0, -70.0, -32.0, -91.0, 32.0, -91.0, 141.0, -70.0, 131.0, 91.0, -131.0, 91.0}), Value(8.0), TX(4891), TX(2247)}; invoke(t82178, NM(242), SITE(53730), t82179, uint32_t(4)); }); });
for (Walk t82180(listed({Value((-1.0)), Value(1.0)})); t82180.next();) { Value m3_39334 = t82180.now();
{
(void)({ const Value t82181 = p_39331; ({ const Value t82182[] = {Value(((num(m3_39334) * 68.0) - 66.0)), Value(((-78.0) + 0.0)), Value(132.0), Value(132.0), Value(10.0), TX(4892), TX(4893), Value(1.2)}; invoke(t82181, NM(204), SITE(53731), t82182, uint32_t(8)); }); });
(void)({ const Value t82183 = p_39331; ({ const Value t82184[] = {Value((num(m3_39334) * 68.0)), Value((-12.0)), Value(63.0), TX(231), TX(4894)}; invoke(t82183, NM(650), SITE(53732), t82184, uint32_t(5)); }); });
}
}
(void)({ const Value t82185 = p_39331; ({ const Value t82186[] = {S37_39332, get(S37_39332, NM(1067), SITE(53733)), get(S37_39332, NM(252), SITE(53734)), Value(58.0), Value(6.0), TX(4895)}; invoke(t82185, NM(869), SITE(53735), t82186, uint32_t(6)); }); });
(void)({ const Value t82187 = p_39331; ({ const Value t82188[] = {S37_39332, Value(61.0), made(SHAPE(1025), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(4896), TX(4896), TX(4897)})})}; invoke(t82187, NM(2433), SITE(53736), t82188, uint32_t(3)); }); });
(void)({ const Value t82189 = p_39331; ({ const Value t82190[] = {S37_39332, Value(42.0), Value(13.0), TX(4896), made(SHAPE(1023), {TALL9_39188, TX(4898)})}; invoke(t82189, NM(2434), SITE(53737), t82190, uint32_t(5)); }); });
(void)({ const Value t82191 = p_39331; ({ const Value t82192[] = {add(TX(4899), get(S37_39332, NM(2435), SITE(53738))), Value((-68.0)), Value(26.0), Value(7.4), TX(4900)}; invoke(t82191, NM(565), SITE(53739), t82192, uint32_t(5)); }); });
(void)({ double t82193 = f5708(D9_39333); f5714(p_39331, 68.0, (-12.0), 66.0, t82193, made(SHAPE(543), {TX(4896)}), figured_39202, LEAN0_39193, U2_39185); });
(void)({ const Value t82194 = p_39331; ({ const Value t82195[] = {get(U2_39185, NM(86), SITE(53740)), Value(68.0), Value(26.0), Value(8.0), TX(4900)}; invoke(t82194, NM(565), SITE(53741), t82195, uint32_t(5)); }); });
(void)({ const Value t82196 = listed({TX(4901), TX(4902), TX(4903), TX(4904)}); ({ const Value t82197[] = {Value(function(w5732, "", 2, {p_39331}, 2))}; invoke(t82196, NM(12), SITE(53742), t82197, uint32_t(1)); }); });
return undefined;
}
// function 3232
Value w5803(const Call& c) { (void)c;   const Value clk2_39174 = c.fn->held_()[0]; const Value p_39840 = c.fn->held_()[1]; const Value W6_39843 = c.fn->held_()[2];  const Value t83589 = listOf(c[0]); Value x_39849 = element(t83589, 0.0); Value y_39850 = element(t83589, 1.0); Value i_39851 = c[1]; 
double r_39852 = (less(i_39851, Value(2.0), 0) ? 17.0 : 13.0);
{ double k_39853 = 0.0;
for (; (k_39853 <= 4.0); (k_39853 = (k_39853 + 1.0))) {
{
Value a2_39854 = ({ const Value t83591[] = {Value(((-60.0) + (k_39853 * 30.0)))}; call(clk2_39174, undefined, t83591, uint32_t(1)); }); double c2_39855 = std::cos(num(a2_39854)); double s2_39856 = std::sin(num(a2_39854));
(void)({ const Value t83592 = p_39840; ({ const Value t83593[] = {((equal(i_39851, Value(3.0)) ? (k_39853 == 0.0) : (!equal(i_39851, Value(1.0)) && (k_39853 == 4.0))) ? TX(5199) : W6_39843), Value((truthy(Jmod(k_39853, 2.0)) ? 0.9 : 1.6)), add(x_39849, Value((c2_39855 * r_39852))), add(add(y_39850, Value(6.0)), Value((s2_39856 * r_39852))), add(x_39849, Value((c2_39855 * (r_39852 - 4.4)))), add(add(y_39850, Value(6.0)), Value((s2_39856 * (r_39852 - 4.4))))}; invoke(t83592, NM(195), SITE(54551), t83593, uint32_t(6)); }); });
}
} }
(void)({ const Value t83594 = p_39840; ({ const Value t83595[] = {element(listed({TX(4758), TX(4760), TX(4765), TX(4762)}), i_39851), x_39849, add(y_39850, Value((less(i_39851, Value(2.0), 0) ? 16.0 : 14.0))), Value(5.2), TX(1543), made(SHAPE(1034), {Value(4.6), Value(26.0)})}; invoke(t83594, NM(565), SITE(54552), t83595, uint32_t(6)); }); });
return undefined;
}
// function 3305
Value w5809(const Call& c) { (void)c;   const Value p_39893 = c.fn->held_()[0]; const Value l_39899 = c.fn->held_()[1]; const Value m3_39900 = c.fn->held_()[2];  const Value t83722 = listOf(c[0]); Value c2_39905 = element(t83722, 0.0); Value on13_39906 = element(t83722, 1.0); Value i_39907 = c[1]; 
return ({ const Value t83723 = p_39893; ({ const Value t83724[] = {Value(({ double t83725 = (num(l_39899) - 15.0); (t83725 + (num(i_39907) * 15.0)); })), Value((num(m3_39900) - 28.0)), Value(4.8), (truthy(on13_39906) ? c2_39905 : TX(197))}; invoke(t83723, NM(207), SITE(54627), t83724, uint32_t(4)); }); });
}
// back 3807
Value w5855(const Call& c) { (void)c; Value self = c.self;  const Value figured_39202 = c.fn->held_()[0]; const Value U2_39185 = c.fn->held_()[1]; const Value clk2_39174 = c.fn->held_()[2];  Value p_40227 = c[0]; Value S37_40228 = c[1]; Value D9_40229 = c[2]; 
Value W6_40230 = TX(5331); Value st4_40231 = made(SHAPE(997), {Value(0.72), Value(0.14), Value(0.9)}); Value x_40232 = get(p_40227, NM(0), SITE(55050));
(void)({ const Value t84482 = p_40227; ({ const Value t84483[] = {row({-170.0, 78.0, -164.0, 6.0, -128.0, -70.0, -60.0, -96.0, 60.0, -96.0, 128.0, -70.0, 164.0, 6.0, 170.0, 78.0, 156.0, 92.0, -156.0, 92.0}), row({14.0, 40.0, 40.0, 40.0, 40.0, 40.0, 40.0, 14.0, 10.0, 10.0}), ({ const Value t84484 = p_40227; ({ const Value t84485[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(4995), TX(1514), TX(4812)}; invoke(t84484, NM(1031), SITE(55051), t84485, uint32_t(7)); }); }), TX(4815), Value(1.4)}; invoke(t84482, NM(242), SITE(55052), t84483, uint32_t(5)); }); });
(void)({ const Value t84486 = p_40227; ({ const Value t84487[] = {row({-160.0, 74.0, -155.0, 8.0, -122.0, -62.0, -58.0, -86.0, 58.0, -86.0, 122.0, -62.0, 155.0, 8.0, 160.0, 74.0, 150.0, 82.0, -150.0, 82.0}), row({10.0, 36.0, 36.0, 36.0, 36.0, 36.0, 36.0, 10.0, 8.0, 8.0}), TX(4956), TX(4789), Value(1.2)}; invoke(t84486, NM(242), SITE(55053), t84487, uint32_t(5)); }); });
for (Walk t84488(listed({Value((-60.0)), Value(60.0)})); t84488.next();) { Value X_40233 = t84488.now();
{
(void)({ const Value t84489 = p_40227; ({ const Value t84490[] = {X_40233, Value(8.0), Value(60.0), TX(231), TX(4793)}; invoke(t84489, NM(650), SITE(55054), t84490, uint32_t(5)); }); });
(void)({ const Value t84491 = p_40227; ({ const Value t84492[] = {X_40233, Value(8.0), Value(61.0), Value(2.2), ({ const Value t84493 = p_40227; ({ const Value t84494[] = {X_40233, Value(8.0), Value(61.0)}; invoke(t84493, NM(1016), SITE(55055), t84494, uint32_t(3)); }); })}; invoke(t84491, NM(306), SITE(55056), t84492, uint32_t(5)); }); });
(void)({ const Value t84495 = p_40227; ({ const Value t84496[] = {X_40233, Value(8.0), Value(59.6), Value(0.7), TX(4789)}; invoke(t84495, NM(306), SITE(55057), t84496, uint32_t(5)); }); });
}
}
(void)({ const Value t84497 = p_40227; ({ const Value t84498[] = {S37_40228, Value(57.0), made(SHAPE(1022), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.8), Value(1.3), Value(0.0)}), listed({W6_40230, W6_40230, W6_40230}), TX(5332)})}; invoke(t84497, NM(2433), SITE(55058), t84498, uint32_t(3)); }); });
(void)({ const Value t84499 = p_40227; ({ const Value t84500[] = {S37_40228, get(S37_40228, NM(1067), SITE(55059)), get(S37_40228, NM(252), SITE(55060)), Value(55.4), Value(3.2), TX(5333)}; invoke(t84499, NM(869), SITE(55061), t84500, uint32_t(6)); }); });
(void)({ const Value t84501 = p_40227; ({ const Value t84502[] = {S37_40228, Value(41.0), Value(11.0), W6_40230, made(SHAPE(1036), {st4_40231})}; invoke(t84501, NM(2434), SITE(55062), t84502, uint32_t(5)); }); });
(void)({ const Value t84503 = p_40227; ({ const Value t84504[] = {add(add(TX(4805), get(S37_40228, NM(2435), SITE(55063))), TX(4819)), Value((-60.0)), Value(45.0), Value(6.8), TX(4804), made(SHAPE(1026), {Value(44.0)})}; invoke(t84503, NM(565), SITE(55064), t84504, uint32_t(6)); }); });
(void)({ const Value t84505[] = {p_40227, Value(60.0), Value(8.0), Value(57.0), Value(f5708(D9_40229)), made(SHAPE(1047), {Value((-140.0)), Value(140.0), Value(7.6), ({ Obj* t84506 = object(2); copyInto(t84506, st4_40231); t84506->put(NM(32), Value(0.64)); Value{t84506}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.27)})}; call(figured_39202, undefined, t84505, uint32_t(6)); });
(void)({ const Value t84507 = p_40227; ({ const Value t84508[] = {get(U2_39185, NM(86), SITE(55065)), Value(60.0), Value(45.0), Value(6.8), TX(4804)}; invoke(t84507, NM(565), SITE(55066), t84508, uint32_t(5)); }); });
(void)({ const Value t84509 = get(self, NM(1121), SITE(55067)); ({ const Value t84510[] = {Value(function(w5856, "", 2, {clk2_39174, p_40227, W6_40230, st4_40231}, 2))}; invoke(t84509, NM(12), SITE(55068), t84510, uint32_t(1)); }); });
(void)({ const Value t84511 = p_40227; ({ const Value t84512[] = {Value((-7.0)), Value(2.0), Value(14.0), Value(46.0), Value(3.0), TX(4793), TX(5136), Value(0.8)}; invoke(t84511, NM(204), SITE(55069), t84512, uint32_t(8)); }); });
return undefined;
}
// pos 5738
Value w5987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41058 = c[0]; Value r_41059 = c[1]; 
Value f3_41060 = ({ const Value t86536[] = {Value((num(r_41059) / num(get(S37_41058, NM(252), SITE(56340)))))}; call(G.clamp3_167, undefined, t86536, uint32_t(1)); });
return listed({({ const Value t86537 = self; ({ const Value t86538[] = {f3_41060}; invoke(t86537, NM(76), SITE(56341), t86538, uint32_t(1)); }); }), ({ Value t86542 = add(({ const Value t86539 = self; ({ const Value t86540[] = {f3_41060}; invoke(t86539, NM(38), SITE(56342), t86540, uint32_t(1)); }); }), Value(12.0)); add(t86542, Value((9.0 * num(({ const Value t86541[] = {Value((num(f3_41060) * 3.0))}; call(G.clamp3_167, undefined, t86541, uint32_t(1)); }))))); }), Value(0.0), Value(1.0)});
}
// clip2 6032
Value f6011(Value c2_41197, Value x_41193) { Globals& G = *now_; 
(void)({ const Value t86983 = c2_41197; set(x_41193, NM(131), t86983, SITE(56619)); t86983; });
(void)({ const double t86984 = 2.6; set(x_41193, NM(135), Value(t86984), SITE(56620)); t86984; });
(void)({ const Value t86985 = TX(70); set(x_41193, NM(129), t86985, SITE(56621)); t86985; });
(void)({ const Value t86986 = x_41193; invoke(t86986, NM(132), SITE(56622), nullptr, uint32_t(0)); });
(void)({ const Value t86987 = x_41193; ({ const Value t86988[] = {Value(22.0), Value(3.0)}; invoke(t86987, NM(139), SITE(56623), t86988, uint32_t(2)); }); });
(void)({ const Value t86989 = x_41193; ({ const Value t86990[] = {Value(56.0), Value(3.0)}; invoke(t86989, NM(138), SITE(56624), t86990, uint32_t(2)); }); });
(void)({ const Value t86991 = x_41193; ({ const Value t86992[] = {Value(56.0), Value((-0.6)), Value(3.6), Value((G.PI_165 / 2.0)), Value(((-G.PI_165) / 2.0)), Value(true)}; invoke(t86991, NM(146), SITE(56625), t86992, uint32_t(6)); }); });
(void)({ const Value t86993 = x_41193; ({ const Value t86994[] = {Value((-12.0)), Value((-4.2))}; invoke(t86993, NM(138), SITE(56626), t86994, uint32_t(2)); }); });
(void)({ const Value t86995 = x_41193; ({ const Value t86996[] = {Value((-12.0)), Value(1.0), Value(5.2), Value(((-G.PI_165) / 2.0)), Value((G.PI_165 / 2.0)), Value(true)}; invoke(t86995, NM(146), SITE(56627), t86996, uint32_t(6)); }); });
(void)({ const Value t86997 = x_41193; ({ const Value t86998[] = {Value(68.0), Value(6.2)}; invoke(t86997, NM(138), SITE(56628), t86998, uint32_t(2)); }); });
(void)({ const Value t86999 = x_41193; invoke(t86999, NM(136), SITE(56629), nullptr, uint32_t(0)); });
return undefined;
}
// back 6749
Value w6089(const Call& c) { Globals& G = *now_; (void)c;     Value p_41525 = c[0]; Value S37_41526 = c[1]; 
(void)({ const Value t87984 = p_41525; ({ const Value t87985[] = {Value((-123.0)), Value((-99.0)), Value(246.0), Value(198.0), Value(22.0), ({ const Value t87986 = p_41525; ({ const Value t87987[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5343), TX(5117)}; invoke(t87986, NM(1031), SITE(57274), t87987, uint32_t(6)); }); }), TX(5461), Value(1.4)}; invoke(t87984, NM(204), SITE(57275), t87985, uint32_t(8)); }); });
(void)({ const Value t87988 = p_41525; ({ const Value t87989[] = {Value((-90.0)), Value((-88.0)), Value(108.0), Value(176.0), Value(12.0), ({ const Value t87990 = p_41525; ({ const Value t87991[] = {Value((-36.0)), Value(0.0), Value(80.0)}; invoke(t87990, NM(1016), SITE(57276), t87991, uint32_t(3)); }); })}; invoke(t87988, NM(204), SITE(57277), t87989, uint32_t(6)); }); });
(void)({ const Value t87992 = p_41525; ({ const Value t87993[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), Value(8.0), TX(4789)}; invoke(t87992, NM(204), SITE(57278), t87993, uint32_t(6)); }); });
for (Walk t87994(listed({listed({Value((-86.0)), Value(48.0)}), listed({Value((-24.0)), Value(58.0)})})); t87994.next();) { const Value t87995 = listOf(t87994.now()); Value y_41527 = element(t87995, 0.0); Value h4_41528 = element(t87995, 1.0);
{
(void)({ const Value t87996 = p_41525; ({ const Value t87997[] = {Value(38.0), y_41527, Value(70.0), h4_41528, Value(8.0), ({ const Value t87998 = p_41525; ({ const Value t87999[] = {Value(73.0), add(y_41527, Value(20.0)), Value(40.0)}; invoke(t87998, NM(1016), SITE(57279), t87999, uint32_t(3)); }); })}; invoke(t87996, NM(204), SITE(57280), t87997, uint32_t(6)); }); });
(void)({ const Value t88000 = p_41525; ({ const Value t88001[] = {Value(42.0), add(y_41527, Value(4.0)), Value(62.0), Value((num(h4_41528) - 8.0)), Value(5.0), TX(4815)}; invoke(t88000, NM(204), SITE(57281), t88001, uint32_t(6)); }); });
}
}
(void)({ const Value t88002 = p_41525; ({ const Value t88003[] = {TX(5003), Value(73.0), Value((-31.0)), Value(7.4), TX(5396), made(SHAPE(1094), {TX(5246), Value(5.0)})}; invoke(t88002, NM(565), SITE(57282), t88003, uint32_t(6)); }); });
(void)({ const Value t88004 = p_41525; ({ const Value t88005[] = {add(TX(5052), get(S37_41526, NM(2435), SITE(57283))), Value(73.0), Value(53.0), Value(8.0), TX(5885), made(SHAPE(1083), {TX(5246), Value(700.0), Value(5.0), Value(68.0)})}; invoke(t88004, NM(565), SITE(57284), t88005, uint32_t(6)); }); });
(void)({ const Value t88006 = p_41525; ({ const Value t88007[] = {Value(42.0), Value(63.0), Value(62.0), Value(2.4), TX(5127)}; invoke(t88006, NM(227), SITE(57285), t88007, uint32_t(5)); }); });
(void)({ const Value t88008 = p_41525; ({ const Value t88009[] = {Value((Jround((num(get(S37_41526, NM(1067), SITE(57286))) / 100.0)) * 100.0)), Value(73.0), Value(76.0), Value(11.0), TX(5886), ({ Obj* t88010 = object(2); copyInto(t88010, G.SANS_189); t88010->put(NM(2402), Value(60.0)); Value{t88010}; })}; invoke(t88008, NM(2432), SITE(57287), t88009, uint32_t(6)); }); });
return undefined;
}
// back 6810
Value w6093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41549 = c[0]; Value S37_41550 = c[1]; Value D9_41551 = c[2]; 
(void)({ const Value t88062 = p_41549; ({ const Value t88063[] = {Value((-162.0)), Value((-74.0)), Value(324.0), Value(148.0), Value(8.0), ({ const Value t88064 = p_41549; ({ const Value t88065[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t88064, NM(1016), SITE(57323), t88065, uint32_t(3)); }); })}; invoke(t88062, NM(204), SITE(57324), t88063, uint32_t(6)); }); });
(void)({ const Value t88066 = p_41549; ({ const Value t88067[] = {Value((-157.0)), Value((-69.0)), Value(314.0), Value(138.0), Value(6.0), TX(4970)}; invoke(t88066, NM(204), SITE(57325), t88067, uint32_t(6)); }); });
(void)({ const Value t88068 = p_41549; ({ const Value t88069[] = {Value((-157.0)), Value(38.0), Value(314.0), Value(31.0), Value(3.0), TX(5889), TX(5890), Value(9.0)}; invoke(t88068, NM(583), SITE(57326), t88069, uint32_t(8)); }); });
(void)({ const Value t88070 = p_41549; ({ const Value t88071[] = {Value((-150.0)), Value((-62.0)), Value(300.0), Value(94.0), Value(4.0), TX(5891), TX(5892), Value(1.2)}; invoke(t88070, NM(204), SITE(57327), t88071, uint32_t(8)); }); });
(void)({ const Value t88072[] = {Value(38.0), Value(function(w6094, "", 2, {p_41549, S37_41550, self}, 2))}; call(G.rowOf_198, undefined, t88072, uint32_t(2)); });
double n3_41552 = ({ Value t88073 = get(S37_41550, NM(252), SITE(57328)); (num(t88073) / num(get(S37_41550, NM(2454), SITE(57329)))); }); Value e_41553 = ({ const Value t88074 = p_41549; ({ const Value t88075[] = {S37_41550, Value((280.0 / n3_41552)), Value(8.0), Value(0.85)}; invoke(t88074, NM(268), SITE(57330), t88075, uint32_t(4)); }); });
{ Value i_41556 = Value(0.0);
for (; less(i_41556, Value(n3_41552), 2); (void)(i_41556 = add(i_41556, e_41553))) {
(void)({ const Value t88077 = p_41549; ({ const Value t88078[] = {Value(toStr(Value(({ double t88080 = ({ Value t88079 = i_41556; (num(t88079) * num(get(S37_41550, NM(2454), SITE(57331)))); }); (t88080 / num(get(S37_41550, NM(2435), SITE(57332)))); })))), ({ const Value t88081[] = {({ const Value t88082 = self; ({ const Value t88083[] = {Value((num(i_41556) / n3_41552))}; invoke(t88082, NM(76), SITE(57333), t88083, uint32_t(1)); }); }), Value((-138.0)), Value(138.0)}; call(G.clamp3_167, undefined, t88081, uint32_t(3)); }), Value((-51.0)), Value(8.0), (({ double t88085 = ({ Value t88084 = i_41556; (num(t88084) * num(get(S37_41550, NM(2454), SITE(57334)))); }); less(Value(t88085), get(S37_41550, NM(1067), SITE(57335)), 3); }) ? TX(5881) : TX(5893)), made(SHAPE(1063), {TX(5246), Value(700.0)})}; invoke(t88077, NM(60), SITE(57336), t88078, uint32_t(6)); }); });
} }
(void)({ const Value t88086 = p_41549; ({ const Value t88087[] = {TX(5894), Value(1.2), Value((-44.0)), Value((-16.0)), Value((-44.0)), Value(26.0)}; invoke(t88086, NM(195), SITE(57337), t88087, uint32_t(6)); }); });
(void)({ const Value t88088 = p_41549; ({ const Value t88089[] = {TX(5894), Value(1.2), Value(68.0), Value((-16.0)), Value(68.0), Value(26.0)}; invoke(t88088, NM(195), SITE(57338), t88089, uint32_t(6)); }); });
{ double i_41557 = 0.0;
for (; (i_41557 < 7.0); (i_41557 = (i_41557 + 1.0))) {
(void)({ const Value t88091 = p_41549; ({ const Value t88092[] = {Value(((-138.0) + (i_41557 * 40.0))), Value(46.0), Value(34.0), Value(15.0), Value(3.0), ({ const Value t88093 = p_41549; ({ const Value t88094[] = {Value(0.0), Value(46.0), Value(0.0), Value(61.0), TX(5895), TX(5598)}; invoke(t88093, NM(1031), SITE(57339), t88094, uint32_t(6)); }); }), TX(5204)}; invoke(t88091, NM(204), SITE(57340), t88092, uint32_t(7)); }); });
} }
return undefined;
}
// mirrorPx 8526
Value w6176(const Call& c) { Globals& G = *now_; (void)c;     Value K_41940 = c[0]; Value x02_41941 = c[1]; Value x12_41942 = c[2]; Value y02_41943 = c[3]; Value H5_41944 = c[4]; Value t88926 = c[5]; if (t88926.undef()) t88926 = Value(1.0); Value m3_41945 = t88926; 
const Value t88927 = K_41940; needObject(t88927); Value c2_41946 = get(t88927, NM(99), SITE(58023)); Value css11_41947 = get(t88927, NM(188), SITE(58024)); Value mixc12_41948 = get(t88927, NM(189), SITE(58025)); Value L2_41949 = get(t88927, NM(190), SITE(58026)); Value q2_41950 = ({ const Value t88928[] = {get(L2_41949, NM(62), SITE(58027)), G.BLACK2_263, Value(0.3)}; call(mixc12_41948, undefined, t88928, uint32_t(3)); }); double n3_41951 = 9.0;
(void)({ const Value t88929 = c2_41946; invoke(t88929, NM(132), SITE(58028), nullptr, uint32_t(0)); });
(void)({ const Value t88930 = c2_41946; ({ const Value t88931[] = {x02_41941, y02_41943}; invoke(t88930, NM(139), SITE(58029), t88931, uint32_t(2)); }); });
(void)({ const Value t88932 = c2_41946; ({ const Value t88933[] = {x12_41942, y02_41943}; invoke(t88932, NM(138), SITE(58030), t88933, uint32_t(2)); }); });
if (less(H5_41944, Value(4.0), 0)) {
{
(void)({ const Value t88934 = c2_41946; ({ const Value t88935[] = {x12_41942, add(y02_41943, H5_41944)}; invoke(t88934, NM(138), SITE(58031), t88935, uint32_t(2)); }); });
(void)({ const Value t88936 = c2_41946; ({ const Value t88937[] = {x02_41941, add(y02_41943, H5_41944)}; invoke(t88936, NM(138), SITE(58032), t88937, uint32_t(2)); }); });
}
} else {
{
{ double e_41953 = 0.0;
for (; (e_41953 <= n3_41951); (e_41953 = (e_41953 + 1.0))) {
{
double v_41954 = (e_41953 / n3_41951); double d_41955 = (((truthy(double(i32(e_41953) & i32(1.0))) ? 0.8 : 2.6) * v_41954) * num(m3_41945));
(void)({ const Value t88939 = c2_41946; ({ const Value t88940[] = {Value((num(x12_41942) - d_41955)), add(y02_41943, Value((num(H5_41944) * v_41954)))}; invoke(t88939, NM(138), SITE(58033), t88940, uint32_t(2)); }); });
}
} }
{ double e_41956 = n3_41951;
for (; (e_41956 >= 0.0); (e_41956 = (e_41956 - 1.0))) {
{
double v_41957 = (e_41956 / n3_41951); double d_41958 = (((truthy(double(i32(e_41956) & i32(1.0))) ? 0.8 : 2.6) * v_41957) * num(m3_41945));
(void)({ const Value t88942 = c2_41946; ({ const Value t88943[] = {add(x02_41941, Value(d_41958)), add(y02_41943, Value((num(H5_41944) * v_41957)))}; invoke(t88942, NM(138), SITE(58034), t88943, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t88944 = c2_41946; invoke(t88944, NM(137), SITE(58035), nullptr, uint32_t(0)); });
Value G14_41952 = ({ const Value t88945 = c2_41946; ({ const Value t88946[] = {Value(0.0), y02_41943, Value(0.0), add(y02_41943, H5_41944)}; invoke(t88945, NM(225), SITE(58036), t88946, uint32_t(4)); }); });
(void)({ const Value t88947 = G14_41952; ({ const Value t88948[] = {Value(0.0), ({ const Value t88949[] = {q2_41950, Value(0.34)}; call(css11_41947, undefined, t88949, uint32_t(2)); })}; invoke(t88947, NM(226), SITE(58037), t88948, uint32_t(2)); }); });
(void)({ const Value t88950 = G14_41952; ({ const Value t88951[] = {Value(1.0), ({ const Value t88952[] = {q2_41950, Value((less(H5_41944, Value(4.0), 0) ? 0.2 : 0.04))}; call(css11_41947, undefined, t88952, uint32_t(2)); })}; invoke(t88950, NM(226), SITE(58038), t88951, uint32_t(2)); }); });
(void)({ const Value t88953 = G14_41952; set(c2_41946, NM(49), t88953, SITE(58039)); t88953; });
(void)({ const Value t88954 = c2_41946; invoke(t88954, NM(134), SITE(58040), nullptr, uint32_t(0)); });
return undefined;
}
// function 9107
Value w6230(const Call& c) { (void)c;     Value q2_42161 = c[0]; 
return Value(less(get(q2_42161, NM(173), SITE(58361)), Value(1200.0), 0));
}
// still2 9209
Value w6233(const Call& c) { Globals& G = *now_; (void)c;     Value K_42164 = c[0]; Value H5_42165 = c[1]; Value far6_42166 = c[2]; Value own8_42167 = c[3]; 
return ({ Value t89318 = ({ const Value t89313 = K_42164; ({ const Value t89314[] = {H5_42165, far6_42166}; invoke(t89313, NM(261), SITE(58367), t89314, uint32_t(2)); }); }); double t89319 = (0.58 - (0.5 * num(({ const Value t89315[] = {K_42164}; call(G.roughOf_323, undefined, t89315, uint32_t(1)); })))); f142(K_42164, H5_42165, far6_42166, t89318, t89319, ({ const Value t89316 = get(K_42164, NM(190), SITE(58368)); ({ const Value t89317[] = {own8_42167}; invoke(t89316, NM(229), SITE(58369), t89317, uint32_t(1)); }); }), Value(90.0)); });
}
// function 10256
Value w6319(const Call& c) { (void)c;   const Value used_42692 = c.fn->held_()[0];  Value a2_42706 = c[0]; Value b_42707 = c[1]; 
return (({ Value t90719 = f6318(b_42707, used_42692); less(t90719, f6318(a2_42706, used_42692), 0); }) ? b_42707 : a2_42706);
}
// before 10552
Value w6349(const Call& c) { Globals& G = *now_; (void)c;     Value K_42830 = c[0]; Value i_42831 = c[1]; Value z_42832 = c[2]; Value wide4_42833 = c[3]; Value more7_42834 = c[4]; 
double m3_42835 = ({ Value t90983 = get(K_42830, NM(154), SITE(59420)); (num(t90983) / num(add(z_42832, get(K_42830, NM(249), SITE(59421))))); }); Value mat5_42836 = ({ const Value t90984[] = {K_42830, z_42832}; call(G.matAt_381, undefined, t90984, uint32_t(2)); }); Value sd_42837 = get(i_42831, NM(72), SITE(59422));
{ Box* e_42838 = box(Value(0.0));
for (bool t90985 = false;; t90985 = true) { if (t90985) { e_42838 = box(e_42838->v); (e_42838->v = Value((num(e_42838->v) + 1.0)));
 } if (!({ Value t90986 = e_42838->v; less(t90986, Value((num(wide4_42833) / 13.0)), 0); })) break;
{
double X_42839 = ({ double t90990 = ({ double t90988 = ({ Value t90987 = get(i_42831, NM(81), SITE(59423)); (num(t90987) - (num(wide4_42833) / 2.0)); }); (t90988 + (num(add(e_42838->v, Value(0.5))) * 13.0)); }); (t90990 + (3.0 * num(({ const Value t90989[] = {sd_42837, e_42838->v, Value(41.0)}; call(G.hash_29, undefined, t90989, uint32_t(3)); })))); });
if (less(({ const Value t90991[] = {sd_42837, e_42838->v, Value(42.0)}; call(G.hash_29, undefined, t90991, uint32_t(3)); }), Value(0.3), 0)) {
continue;
}
Value P14_42840 = f89(K_42830, made(SHAPE(29), {({ const Value t90992 = K_42830; ({ const Value t90993[] = {Value(X_42839), z_42832}; invoke(t90992, NM(260), SITE(59424), t90993, uint32_t(2)); }); }), add(({ const Value t90994 = K_42830; ({ const Value t90995[] = {({ const Value t90996 = get(K_42830, NM(62), SITE(59425)); ({ const Value t90997[] = {Value(X_42839), z_42832}; invoke(t90996, NM(6), SITE(59426), t90997, uint32_t(2)); }); }), z_42832}; invoke(t90994, NM(261), SITE(59427), t90995, uint32_t(2)); }); }), Value(1.0)), Value(m3_42835), mat5_42836, ({ const Value t90998 = K_42830; ({ const Value t90999[] = {get(K_42830, NM(195), SITE(59428)), Value(0.5)}; invoke(t90998, NM(188), SITE(59429), t90999, uint32_t(2)); }); }), Value(function(w6350, "r", 1, {sd_42837, Value(reinterpret_cast<uint64_t>(e_42838), 0)}, 2))}), undefined);
if ((({ Value t91002 = ({ const Value t91000 = P14_42840; ({ const Value t91001[] = {Value(0.0)}; invoke(t91000, NM(76), SITE(59430), t91001, uint32_t(1)); }); }); less(t91002, Value((num(get(get(K_42830, NM(204), SITE(59431)), NM(0), SITE(59432))) - 50.0)), 0); }) || ({ Value t91005 = ({ const Value t91003 = P14_42840; ({ const Value t91004[] = {Value(0.0)}; invoke(t91003, NM(76), SITE(59433), t91004, uint32_t(1)); }); }); less(t91005, add(get(K_42830, NM(264), SITE(59434)), Value(50.0)), 1); }))) {
continue;
}
if (less(({ const Value t91006[] = {sd_42837, e_42838->v, Value(43.0)}; call(G.hash_29, undefined, t91006, uint32_t(3)); }), Value(0.72), 0)) {
(void)({ const Value t91007 = P14_42840; ({ const Value t91008[] = {Value(0.0), Value(0.0), Value((6.5 + (2.5 * num(({ const Value t91009[] = {sd_42837, e_42838->v, Value(44.0)}; call(G.hash_29, undefined, t91009, uint32_t(3)); }))))), TX(70), Value(double(i32(num(e_42838->v)) & i32(7.0)))}; invoke(t91007, NM(221), SITE(59435), t91008, uint32_t(5)); }); });
} else {
{
(void)({ const Value t91010 = P14_42840; ({ const Value t91011[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t91010, NM(205), SITE(59436), t91011, uint32_t(3)); }); });
(void)({ const Value t91012 = P14_42840; ({ const Value t91013[] = {Value((-0.3)), Value(4.3), Value(0.6), Value(0.8), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t91012, NM(204), SITE(59437), t91013, uint32_t(5)); }); });
(void)({ const Value t91014 = P14_42840; ({ const Value t91015[] = {Value(0.0), Value(4.7), Value(3.0), G.WARM3_262, Value(1.0), Value(0.4)}; invoke(t91014, NM(217), SITE(59438), t91015, uint32_t(6)); }); });
(void)({ const Value t91016 = P14_42840; ({ const Value t91017[] = {Value(0.0), Value(4.4), Value(5.0), G.WARM3_262, Value(0.3), Value(0.4)}; invoke(t91016, NM(219), SITE(59439), t91017, uint32_t(6)); }); });
}
}
}
} }
if ((less(get(get(K_42830, NM(190), SITE(59440)), NM(321), SITE(59441)), Value((-16.0)), 1) || less(get(K_42830, NM(68), SITE(59442)), Value(17.0), 1))) {
{ double e_42842 = 0.0;
for (; ({ double t91019 = e_42842; (t91019 < (num(wide4_42833) / 9.0)); }); (e_42842 = (e_42842 + 1.0))) {
{
Value v_42843 = ({ const Value t91020[] = {K_42830, Value((14.0 + (8.0 * num(({ const Value t91021[] = {sd_42837, Value(e_42842), Value(45.0)}; call(G.hash_29, undefined, t91021, uint32_t(3)); }))))), Value(1.3), Value((num(({ const Value t91022[] = {sd_42837, Value(e_42842), Value(46.0)}; call(G.hash_29, undefined, t91022, uint32_t(3)); })) * 2.0))}; call(G.toFro_269, undefined, t91020, uint32_t(4)); }); double go4_42844 = Jmod(e_42842, 3.0); Value X_42845 = ({ double t91025 = ({ double t91024 = ({ Value t91023 = get(i_42831, NM(81), SITE(59443)); (num(t91023) - (num(wide4_42833) / 2.0)); }); (t91024 + ((e_42842 + 0.5) * 9.0)); }); add(Value(t91025), (truthy(go4_42844) ? get(v_42843, NM(0), SITE(59444)) : Value(0.0))); });
(void)({ const Value t91026 = K_42830; ({ const Value t91027[] = {X_42845, Value(({ double t91029 = (num(z_42832) - 2.0); (t91029 - (2.0 * num(({ const Value t91028[] = {sd_42837, Value(e_42842), Value(47.0)}; call(G.hash_29, undefined, t91028, uint32_t(3)); })))); })), ({ Obj* t91030 = object(4); copyInto(t91030, ({ const Value t91031 = K_42830; ({ const Value t91032[] = {Value(double(i32(num(add(sd_42837, Value((e_42842 * 7.0))))) & i32(4095.0)))}; invoke(t91031, NM(323), SITE(59445), t91032, uint32_t(1)); }); })); t91030->put(NM(85), get(v_42843, NM(85), SITE(59446))); t91030->put(NM(79), (truthy(go4_42844) ? get(v_42843, NM(1204), SITE(59447)) : ({ 0.0; undefined; }))); t91030->put(NM(10), ({ const Value t91034 = ({ Value t91033 = listed({Value(0.0), TX(308), TX(1955), Value(0.0), TX(606)}); element(t91033, Jmod(e_42842, 5.0)); }); truthy(t91034) ? t91034 : ({ 0.0; undefined; }); })); Value{t91030}; })}; invoke(t91026, NM(96), SITE(59448), t91027, uint32_t(3)); }); });
}
} }
}
(void)({ Value t91036; t91036 = ({ const Value t91037 = more7_42834; if (t91037.none()) goto L91035; ({ const Value t91038[] = {Value((num(z_42832) - 5.0))}; call(t91037, undefined, t91038, uint32_t(1)); }); }); L91035: t91036; });
return undefined;
}
// function 10573
Value w6352(const Call& c) { (void)c;   const Value K_42846 = c.fn->held_()[0]; const Value z_42848 = c.fn->held_()[1];  Value X12_42851 = c[0]; 
return ({ const Value t91044 = get(K_42846, NM(62), SITE(59450)); ({ const Value t91045[] = {X12_42851, z_42848}; invoke(t91044, NM(6), SITE(59451), t91045, uint32_t(2)); }); });
}
// q2 11273
Value f6395(Value l_43154, Value f3_43155, Value c2_43147, Value X_43149, Value m3_43148, Value y_43150) { 
(void)({ const Value t91822 = c2_43147; invoke(t91822, NM(132), SITE(59968), nullptr, uint32_t(0)); });
(void)({ const Value t91823 = l_43154; ({ const Value t91824[] = {Value(function(w6396, "", 2, {c2_43147, X_43149, m3_43148, y_43150}, 2))}; invoke(t91823, NM(12), SITE(59969), t91824, uint32_t(1)); }); });
(void)({ const Value t91825 = c2_43147; invoke(t91825, NM(137), SITE(59970), nullptr, uint32_t(0)); });
(void)({ const Value t91826 = f3_43155; set(c2_43147, NM(49), t91826, SITE(59971)); t91826; });
(void)({ const Value t91827 = c2_43147; invoke(t91827, NM(134), SITE(59972), nullptr, uint32_t(0)); });
(void)({ const Value t91828 = c2_43147; invoke(t91828, NM(136), SITE(59973), nullptr, uint32_t(0)); });
return undefined;
}
// function 12922
Value w6501(const Call& c) { (void)c;     const Value t94314 = listOf(c[0]); Value x_43958 = element(t94314, 0.0); Value y_43959 = element(t94314, 1.0); 
return listed({add(x_43958, Value(0.7)), Value((num(y_43959) - 2.2))});
}
// merlons 13935
Value f6567(double a2_44545, double b_44546, double w_44547, Value q2_44548, Value P14_44537, Value T4_44531, double g_44532) { 
{ double e_44549 = 0.0;
for (; (e_44549 <= std::floor(((w_44547 / 2.4) - 0.5))); (e_44549 = (e_44549 + 1.0))) {
(void)({ const Value t96242 = P14_44537; ({ const Value t96243[] = {Value(((a2_44545 + (e_44549 * 2.4)) + 0.2)), Value((b_44546 - 0.1)), Value(1.3), Value(1.5), q2_44548, Value(((num(get(T4_44531, NM(191), SITE(62959))) * g_44532) > 1.2))}; invoke(t96242, NM(204), SITE(62960), t96243, uint32_t(6)); }); });
} }
return undefined;
}
// function 14430
Value w6626(const Call& c) { (void)c;   const Value c2_44918 = c.fn->held_()[0];  const Value t97061 = listOf(c[0]); Value x_44923 = element(t97061, 0.0); Value y_44924 = element(t97061, 1.0); Value e_44925 = c[1]; 
return ({ const Value t97062 = c2_44918; const Value t97063 = element(t97062, (truthy(e_44925) ? TX(87) : TX(88))); ({ const Value t97064[] = {x_44923, y_44924}; call(t97063, t97062, t97064, uint32_t(2)); }); });
}
// shade 14576
Value w6635(const Call& c) { (void)c;     Value sd_44972 = c[0]; Value e_44973 = c[1]; Value n3_44974 = c[2]; 
double v_44976 = f6636(e_44973, sd_44972, n3_44974);
return Value(((v_44976 == f6636(Value((num(e_44973) - 1.0)), sd_44972, n3_44974)) ? Jmod((v_44976 + 1.0), num(n3_44974)) : v_44976));
}
// cafe 15816
Value w6722(const Call& c) { Globals& G = *now_; (void)c;     Value K_45361 = c[0]; Value q2_45362 = c[1]; Value T4_45363 = c[2]; 
Value P14_45364 = f89(K_45361, T4_45363, undefined);
if ((!truthy(({ const Value t98047[] = {K_45361}; call(G.warm2_497, undefined, t98047, uint32_t(1)); })) || less(get(get(K_45361, NM(91), SITE(64067)), NM(69), SITE(64068)), Value(0.25), 1))) {
return undefined;
}
if (less(get(get(K_45361, NM(190), SITE(64069)), NM(321), SITE(64070)), Value((-11.0)), 1)) {
{
Value g_45365 = ({ const Value t98048[] = {K_45361, Value(4.0), Value(0.8), ({ const Value t98049 = T4_45363; ({ const Value t98050[] = {Value(9.0)}; invoke(t98049, NM(97), SITE(64071), t98050, uint32_t(1)); }); })}; call(G.toFro_269, undefined, t98048, uint32_t(4)); });
(void)({ const Value t98051 = K_45361; ({ const Value t98052[] = {({ Value t98053 = get(q2_45362, NM(81), SITE(64072)); add(t98053, get(g_45365, NM(0), SITE(64073))); }), add(get(q2_45362, NM(74), SITE(64074)), Value(0.6)), made(SHAPE(1171), {TX(6118), TX(6119), TX(67), TX(606), Value((num(get(g_45365, NM(1204), SITE(64075))) * 4.4)), get(g_45365, NM(85), SITE(64076))})}; invoke(t98051, NM(96), SITE(64077), t98052, uint32_t(3)); }); });
}
}
{ double e_45366 = 0.0;
for (; (e_45366 < 3.0); (e_45366 = (e_45366 + 1.0))) {
{
double a2_45367 = ((e_45366 - 1.0) * 3.6);
(void)({ const Value t98055[] = {P14_45364, Value(a2_45367), Value(2.5), Value(1.35), ({ Value t98057 = listed({listed({Value(190.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(180.0)}), listed({Value(70.0), Value(110.0), Value(96.0)})}); element(t98057, Jmod(double(i32(num(({ double t98056 = e_45366; add(Value(t98056), get(q2_45362, NM(78), SITE(64078))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella_501, undefined, t98055, uint32_t(5)); });
(void)({ const Value t98058 = P14_45364; ({ const Value t98059[] = {Value(a2_45367), Value(0.74), Value(0.42), Value(0.06), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t98058, NM(208), SITE(64079), t98059, uint32_t(5)); }); });
(void)({ const Value t98060 = P14_45364; ({ const Value t98061[] = {listed({listed({listed({Value(a2_45367), Value(0.0)}), listed({Value(a2_45367), Value(0.74)})})}), get(P14_45364, NM(196), SITE(64080)), Value(1.0)}; invoke(t98060, NM(205), SITE(64081), t98061, uint32_t(3)); }); });
if (less(get(get(K_45361, NM(190), SITE(64082)), NM(321), SITE(64083)), Value((-11.0)), 1)) {
{
(void)({ const Value t98062[] = {K_45361, q2_45362, Value((a2_45367 - 0.85)), made(SHAPE(1118), {TX(847), TX(1025), Value(1.0), (truthy(double(i32(e_45366) & i32(1.0))) ? TX(606) : ({ 0.0; undefined; }))}), Value((e_45366 * 2.0))}; call(G.one2_498, undefined, t98062, uint32_t(5)); });
if (less(({ const Value t98063 = T4_45363; ({ const Value t98064[] = {Value(e_45366)}; invoke(t98063, NM(97), SITE(64084), t98064, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t98065[] = {K_45361, q2_45362, Value((a2_45367 + 0.85)), made(SHAPE(1119), {TX(847), TX(1025), Value((-1.0))}), Value(((e_45366 * 2.0) + 1.0))}; call(G.one2_498, undefined, t98065, uint32_t(5)); });
}
}
}
}
} }
return undefined;
}
// function 18321
Value w6818(const Call& c) { (void)c;     Value q2_45739 = c[0]; Value e_45740 = c[1]; 
return add(q2_45739, element(e_45740, 1.0));
}
// react 20267
Value w7008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_46673 = c[0]; Value s2_46674 = c[1]; Value v_46675 = c[2]; Value N8_46676 = c[3]; 
Value T4_46677 = get(self, NM(798), SITE(67180)); Value me_46678 = ({ const Value t101425 = self; ({ const Value t101426[] = {get(T4_46677, NM(892), SITE(67181))}; invoke(t101425, NM(33), SITE(67182), t101426, uint32_t(1)); }); }); Value goal_46679 = ({ const Value t101427 = self; ({ const Value t101428[] = {get(self, NM(493), SITE(67183))}; invoke(t101427, NM(33), SITE(67184), t101428, uint32_t(1)); }); });
(void)({ const double t101429 = Jmax(0.0, (num(get(self, NM(2078), SITE(67185))) - num(dt_46673))); set(self, NM(2078), Value(t101429), SITE(67186)); t101429; });
for (Walk t101430(get(T4_46677, NM(156), SITE(67187))); t101430.next();) { Value o_46682 = t101430.now();
if (((less(get(o_46682, NM(2575), SITE(67188)), Value(0.0), 1) && less(get(o_46682, NM(85), SITE(67189)), Value(0.0), 1)) && !truthy(get(o_46682, NM(497), SITE(67190))))) {
{
for (Walk t101431(get(T4_46677, NM(156), SITE(67191))); t101431.next();) { Value q2_46683 = t101431.now();
if (((((((!equal(q2_46683, o_46682) && less(get(q2_46683, NM(85), SITE(67192)), Value(0.0), 1)) && !truthy(get(q2_46683, NM(497), SITE(67193)))) && ({ Value t101432 = get(q2_46683, NM(81), SITE(67194)); less(t101432, get(o_46682, NM(81), SITE(67195)), 1); })) && (std::fabs(({ Value t101433 = get(q2_46683, NM(6), SITE(67196)); (num(t101433) - num(get(o_46682, NM(6), SITE(67197)))); })) < 0.58)) && ({ double t101438 = ({ double t101436 = ({ Value t101434 = get(q2_46683, NM(81), SITE(67198)); (num(t101434) - num(get(o_46682, NM(81), SITE(67199)))); }); (t101436 - (num(({ Value t101435 = get(q2_46683, NM(11), SITE(67200)); add(t101435, get(o_46682, NM(11), SITE(67201))); })) / 2.0)); }); (t101438 < (5.0 + (Jmax(0.0, ({ Value t101437 = get(o_46682, NM(141), SITE(67202)); (num(t101437) - num(get(q2_46683, NM(141), SITE(67203)))); })) * 2.4))); })) && !less(get(q2_46683, NM(2575), SITE(67204)), Value(0.3), 1))) {
(void)({ const Value t101439 = add(get(o_46682, NM(2575), SITE(67205)), Value(0.4)); set(q2_46683, NM(2575), t101439, SITE(67206)); t101439; });
}
}
}
}
}
bool shut3_46680 = (equal(N8_46676, Value(1.0)) && !truthy(({ const Value t101440 = self; ({ const Value t101441[] = {add(s2_46674, Value((num(v_46675) * 1.5)))}; invoke(t101440, NM(59), SITE(67207), t101441, uint32_t(1)); }); })));
bool shoved_46681 = false;
for (Walk t101442(get(T4_46677, NM(156), SITE(67208))); t101442.next();) { Value o_46684 = t101442.now();
{
if (truthy(({ const Value t101444 = get(o_46684, NM(497), SITE(67209)); truthy(t101444) ? t101444 : ({ const Value t101443 = get(o_46684, NM(547), SITE(67210)); !truthy(t101443) ? t101443 : Value(less(get(o_46684, NM(85), SITE(67211)), Value(0.0), 1)); }); }))) {
continue;
}
double d_46685 = (num(get(o_46684, NM(81), SITE(67212))) - num(s2_46674)); double half5_46686 = (num(({ Value t101445 = get(o_46684, NM(11), SITE(67213)); add(t101445, get(T4_46677, NM(11), SITE(67214))); })) / 2.0); double g_46687 = (std::fabs(d_46685) - half5_46686);
if ((g_46687 > 700.0)) {
continue;
}
Value NEAR3_46688 = ({ const Value t101446 = self; ({ const Value t101447[] = {o_46684}; invoke(t101446, NM(173), SITE(67215), t101447, uint32_t(1)); }); });
if (less(get(o_46684, NM(85), SITE(67216)), Value(0.0), 1)) {
{
double lat2_46689 = std::fabs((num(get(o_46684, NM(6), SITE(67217))) - num(me_46678))); bool path4_46690 = less(Value(Jmin(lat2_46689, std::fabs((num(get(o_46684, NM(6), SITE(67218))) - num(goal_46679))))), NEAR3_46688, 0); double rel_46691 = (num(v_46675) - num(get(o_46684, NM(141), SITE(67219))));
if (!path4_46690) {
{
(void)({ const double t101448 = 0.0; set(o_46684, NM(2575), Value(t101448), SITE(67220)); t101448; });
if (({ Value t101449 = get(o_46684, NM(2587), SITE(67221)); !equal(t101449, ({ 0.0; undefined; })); })) {
{
(void)({ const double t101452 = ({ Value t101451 = get(o_46684, NM(2587), SITE(67222)); Jmax(num(t101451), ({ Value t101450 = get(o_46684, NM(141), SITE(67223)); (num(t101450) - (((d_46685 < 0.0) ? 22.0 : 10.0) * num(dt_46673))); })); }); set(o_46684, NM(141), Value(t101452), SITE(67224)); t101452; });
if (({ Value t101453 = get(o_46684, NM(141), SITE(67225)); less(t101453, get(o_46684, NM(2587), SITE(67226)), 2); })) {
(void)({ const Value t101454 = ({ 0.0; undefined; }); set(o_46684, NM(2587), t101454, SITE(67227)); t101454; });
}
}
}
}
}
if (((((({ Value t101455 = get(o_46684, NM(2548), SITE(67228)); !equal(t101455, ({ 0.0; undefined; })); }) && (d_46685 > 0.0)) && less(Value(lat2_46689), add(NEAR3_46688, Value(0.1)), 0)) && less(get(o_46684, NM(141), SITE(67229)), Value(9.0), 0)) && (rel_46691 > 3.0))) {
(void)({ const Value t101456 = o_46684; const Value t101458 = get(t101456, NM(141), SITE(67230)); const Value t101459 = add(t101458, Value(((((g_46687 > 14.0) || (lat2_46689 > 0.3)) ? 9.0 : 4.0) * num(dt_46673)))); set(t101456, NM(141), t101459, SITE(67231)); t101459; });
}
if (less(get(o_46684, NM(2575), SITE(67232)), Value(0.0), 1)) {
{
(void)({ const Value t101460 = o_46684; const Value t101462 = get(t101460, NM(2575), SITE(67233)); const double t101463 = (num(t101462) - num(dt_46673)); set(t101460, NM(2575), Value(t101463), SITE(67234)); t101463; });
if (({ Value t101464 = get(o_46684, NM(141), SITE(67235)); less(t101464, add(v_46675, Value(3.0)), 0); })) {
(void)({ const Value t101465 = o_46684; const Value t101467 = get(t101465, NM(141), SITE(67236)); const Value t101468 = add(t101467, Value(((shut3_46680 ? 11.0 : 6.5) * num(dt_46673)))); set(t101465, NM(141), t101468, SITE(67237)); t101468; });
}
}
}
double t_46692 = ((g_46687 < 0.0) ? 0.0 : ((rel_46691 > 0.3) ? (g_46687 / rel_46691) : 99.0)); double far6_46693 = Jmin(1.5, ((2.0 * half5_46686) / Jmax(1.0, rel_46691)));
if (((({ Value t101469 = get(o_46684, NM(2548), SITE(67238)); !equal(t101469, ({ 0.0; undefined; })); }) && (d_46685 > (-half5_46686))) && (t_46692 < 2.8))) {
{
Value B8_46694 = ({ const Value t101470 = self; ({ const Value t101471[] = {Value(t_46692), Value((t_46692 + far6_46693)), o_46684}; invoke(t101470, NM(1175), SITE(67239), t101471, uint32_t(3)); }); }); Value z_46695 = ({ const Value t101472 = get(T4_46677, NM(32), SITE(67240)); ({ const Value t101473[] = {get(o_46684, NM(81), SITE(67241)), get(o_46684, NM(2548), SITE(67242)), Value(1.0)}; invoke(t101472, NM(74), SITE(67243), t101473, uint32_t(3)); }); });
if (truthy(({ const Value t101477 = ({ const Value t101474 = self; ({ const Value t101475[] = {o_46684, B8_46694, z_46695, Value(0.05)}; invoke(t101474, NM(2588), SITE(67244), t101475, uint32_t(4)); }); }); !truthy(t101477) ? t101477 : Value(!({ Value t101476 = get(o_46684, NM(1599), SITE(67245)); less(t101476, get(T4_46677, NM(94), SITE(67246)), 1); })); }))) {
{
Value r_46696 = ({ const Value t101478 = self; ({ const Value t101479[] = {o_46684, Value(t_46692), B8_46694, Value(Jmin(9.0, ((t_46692 + far6_46693) + 1.5)))}; invoke(t101478, NM(1204), SITE(67247), t101479, uint32_t(4)); }); });
if (truthy(r_46696)) {
{
(void)({ const Value t101480 = add(get(T4_46677, NM(94), SITE(67248)), Value(0.25)); set(o_46684, NM(1599), t101480, SITE(67249)); t101480; });
(void)({ const Value t101481 = self; ({ const Value t101482[] = {o_46684, r_46696, Value(t_46692), (truthy(get(r_46696, NM(820), SITE(67250))) ? TX(6180) : TX(931))}; invoke(t101481, NM(2585), SITE(67251), t101482, uint32_t(4)); }); });
}
}
}
}
}
}
if ((({ Value t101483 = get(o_46684, NM(2548), SITE(67252)); !equal(t101483, ({ 0.0; undefined; })); }) && ({ Value t101484 = get(o_46684, NM(2548), SITE(67253)); less(t101484, Value((num(get(get(T4_46677, NM(442), SITE(67254)), NM(86), SITE(67255))) - 0.7)), 1); }))) {
(void)({ const Value t101485 = self; ({ const Value t101486[] = {o_46684, me_46678}; invoke(t101485, NM(405), SITE(67256), t101486, uint32_t(2)); }); });
}
if (({ Value t101487 = get(o_46684, NM(2548), SITE(67257)); !equal(t101487, ({ 0.0; undefined; })); })) {
{
if (((((g_46687 > 1.0) && ({ Value t101488 = get(o_46684, NM(2549), SITE(67258)); less(t101488, get(T4_46677, NM(94), SITE(67259)), 1); })) && equal(({ Value t101490; t101490 = ({ const Value t101491 = get(get(T4_46677, NM(802), SITE(67260)), NM(2235), SITE(67261)); if (t101491.none()) goto L101489; get(t101491, NM(1122), SITE(67262)); }); L101489: t101490; }), o_46684)) && ({ Value t101492 = get(o_46684, NM(6), SITE(67263)); less(t101492, add(get(get(T4_46677, NM(442), SITE(67264)), NM(86), SITE(67265)), Value(0.15)), 0); }))) {
continue;
}
if (((d_46685 > ((-half5_46686) - 1.0)) && ((d_46685 < (half5_46686 + 5.0)) || ((rel_46691 > 0.0) && (t_46692 < 2.6))))) {
(void)({ const Value t101493 = get(T4_46677, NM(802), SITE(67266)); ({ const Value t101494[] = {o_46684, get(o_46684, NM(2548), SITE(67267)), Value(0.7), Value(true)}; invoke(t101493, NM(1900), SITE(67268), t101494, uint32_t(4)); }); });
} else {
(void)({ const Value t101495 = self; ({ const Value t101496[] = {o_46684}; invoke(t101495, NM(420), SITE(67269), t101496, uint32_t(1)); }); });
}
}
}
if ((((d_46685 > 0.0) && path4_46690) && less(v_46675, Value(2.0), 1))) {
{
if ((t_46692 < 2.2)) {
(void)({ const bool t101497 = true; set(T4_46677, NM(916), Value(t101497), SITE(67270)); t101497; });
}
if ((((less(N8_46676, Value(1.0), 1) && less(get(o_46684, NM(493), SITE(67271)), Value(0.0), 1)) && less(Value(t_46692), ({ const Value t101498 = self; ({ const Value t101499[] = {o_46684}; invoke(t101498, NM(1607), SITE(67272), t101499, uint32_t(1)); }); }), 0)) && ({ Value t101500 = get(o_46684, NM(2589), SITE(67273)); equal(t101500, ({ 0.0; undefined; })); }))) {
{
(void)({ const bool t101502 = less(({ const Value t101501 = T4_46677; invoke(t101501, NM(1274), SITE(67274), nullptr, uint32_t(0)); }), Value(0.72), 0); set(o_46684, NM(2589), Value(t101502), SITE(67275)); t101502; });
if (truthy(get(o_46684, NM(2589), SITE(67276)))) {
{
(void)({ const double t101503 = 4.0; set(o_46684, NM(2515), Value(t101503), SITE(67277)); t101503; });
(void)({ const double t101504 = 0.0; set(o_46684, NM(2516), Value(t101504), SITE(67278)); t101504; });
}
}
}
}
if (((((t_46692 < 3.2) || ((g_46687 < 1.6) && (rel_46691 > (-0.4)))) && ({ Value t101505 = get(o_46684, NM(2548), SITE(67279)); equal(t101505, ({ 0.0; undefined; })); })) && !(less(get(o_46684, NM(2575), SITE(67280)), Value(0.0), 1) && (rel_46691 < 9.0)))) {
{
Value B8_46697 = ({ const Value t101506 = self; ({ const Value t101507[] = {Value(Jmin(t_46692, 4.0)), Value((t_46692 + far6_46693)), o_46684}; invoke(t101506, NM(1175), SITE(67281), t101507, uint32_t(3)); }); });
if (truthy(({ const Value t101508 = self; ({ const Value t101509[] = {o_46684, B8_46697}; invoke(t101508, NM(2588), SITE(67282), t101509, uint32_t(2)); }); }))) {
(void)({ const Value t101510 = self; ({ const Value t101511[] = {o_46684, v_46675, N8_46676, Value(t_46692), B8_46697, Value(rel_46691)}; invoke(t101510, NM(2573), SITE(67283), t101511, uint32_t(6)); }); });
}
}
}
if (((lat2_46689 < (num(NEAR3_46688) - 0.06)) && (g_46687 < 0.9))) {
{
(void)({ const Value t101513 = o_46684; Value t101512 = get(t101513, NM(2587), SITE(67284)); if (t101512.none()) { t101512 = get(o_46684, NM(141), SITE(67286)); set(t101513, NM(2587), t101512, SITE(67285)); } t101512; });
(void)({ const double t101515 = ({ Value t101514 = get(o_46684, NM(141), SITE(67287)); Jmax(num(t101514), num(add(v_46675, Value(1.2)))); }); set(o_46684, NM(141), Value(t101515), SITE(67288)); t101515; });
(void)({ const double t101519 = ({ Value t101518 = get(o_46684, NM(81), SITE(67289)); Jmax(num(t101518), ({ Value t101517 = add(add(s2_46674, Value(half5_46686)), Value(0.9)); Jmin(num(t101517), num(({ Value t101516 = get(o_46684, NM(81), SITE(67290)); add(t101516, Value((9.0 * num(dt_46673)))); }))); })); }); set(o_46684, NM(81), Value(t101519), SITE(67291)); t101519; });
(void)(shoved_46681 = true);
}
}
}
} else {
if ((((((d_46685 < 0.0) && less(Value(lat2_46689), NEAR3_46688, 0)) && ({ Value t101520 = get(o_46684, NM(141), SITE(67292)); less(t101520, add(v_46675, Value(0.5)), 1); })) && ((g_46687 / (num(get(o_46684, NM(141), SITE(67293))) - num(v_46675))) < 1.5)) && !({ Value t101521 = get(o_46684, NM(442), SITE(67294)); less(t101521, get(T4_46677, NM(94), SITE(67295)), 1); }))) {
{
(void)({ const Value t101522 = add(get(T4_46677, NM(94), SITE(67296)), Value(5.0)); set(o_46684, NM(442), t101522, SITE(67297)); t101522; });
({ const Value t101523 = get(self, NM(2147), SITE(67298)); const Value t101525 = get(t101523, NM(1657), SITE(67299)); const double t101526 = (num(t101525) + 1.0); set(t101523, NM(1657), Value(t101526), SITE(67300)); t101526; });
(void)({ const Value t101527 = self; ({ const Value t101528[] = {o_46684, Value(((rel_46691 < (-8.0)) ? G.LONG_600 : G.DOUBLE_601)), TX(6182)}; invoke(t101527, NM(1980), SITE(67301), t101528, uint32_t(3)); }); });
}
}
}
if (((((((g_46687 < 0.6) && (lat2_46689 > 0.02)) && (lat2_46689 < 1.3)) && less(Value(std::fabs((num(goal_46679) - num(get(o_46684, NM(6), SITE(67302)))))), NEAR3_46688, 0)) && ({ double t101529 = Jsign((num(goal_46679) - num(me_46678))); (t101529 == Jsign((num(get(o_46684, NM(6), SITE(67303))) - num(me_46678)))); })) && !({ Value t101530 = get(o_46684, NM(2583), SITE(67304)); less(t101530, get(T4_46677, NM(94), SITE(67305)), 1); }))) {
{
(void)({ const Value t101531 = add(get(T4_46677, NM(94), SITE(67306)), Value(2.0)); set(o_46684, NM(2583), t101531, SITE(67307)); t101531; });
({ const Value t101532 = get(self, NM(2147), SITE(67308)); const Value t101534 = get(t101532, NM(2576), SITE(67309)); const double t101535 = (num(t101534) + 1.0); set(t101532, NM(2576), Value(t101535), SITE(67310)); t101535; });
(void)({ const double t101536 = 1.0; set(self, NM(2078), Value(t101536), SITE(67311)); t101536; });
(void)({ const Value t101537 = TX(728); set(self, NM(1276), t101537, SITE(67312)); t101537; });
(void)({ const Value t101538 = self; ({ const Value t101539[] = {o_46684, Value(G.LONG_600), TX(6177), Value(0.05)}; invoke(t101538, NM(1980), SITE(67313), t101539, uint32_t(4)); }); });
double up6_46698 = (less(goal_46679, me_46678, 1) ? 1.0 : (-1.0)); Value h4_46699 = ({ const Value t101540[] = {T4_46677}; call(G.halfOf_635, undefined, t101540, uint32_t(1)); }); double z0_46700 = ({ double t101541 = G.OURS_33; (t101541 + (G.LANE_32 * num(goal_46679))); }); Value r_46701 = ({ const Value t101542 = get(self, NM(616), SITE(67314)); ({ const Value t101543[] = {o_46684, Value(0.35), made(SHAPE(1216), {Value((z0_46700 - num(h4_46699))), add(Value(z0_46700), h4_46699)}), Value(2.5)}; invoke(t101542, NM(326), SITE(67315), t101543, uint32_t(4)); }); });
if (truthy(({ const Value t101547 = r_46701; !truthy(t101547) ? t101547 : Value(((({ Value t101546 = get(r_46701, NM(74), SITE(67316)); (num(t101546) - num(({ const Value t101544 = get(self, NM(616), SITE(67317)); ({ const Value t101545[] = {o_46684}; invoke(t101544, NM(74), SITE(67318), t101545, uint32_t(1)); }); }))); }) * up6_46698) > 0.0)); }))) {
(void)({ const Value t101548 = self; ({ const Value t101549[] = {o_46684, r_46701, Value(0.35), TX(931)}; invoke(t101548, NM(2585), SITE(67319), t101549, uint32_t(4)); }); });
} else {
(void)({ const double t101550 = ((d_46685 > 0.0) ? 1.0 : (-1.0)); set(o_46684, NM(2590), Value(t101550), SITE(67320)); t101550; });
}
}
}
if (truthy(get(o_46684, NM(2590), SITE(67321)))) {
{
if (((g_46687 > 1.6) || ((lat2_46689 > 1.3) && (std::fabs((num(goal_46679) - num(get(o_46684, NM(6), SITE(67322))))) > 1.0)))) {
(void)({ const double t101551 = 0.0; set(o_46684, NM(2590), Value(t101551), SITE(67323)); t101551; });
} else {
if (less(get(o_46684, NM(2590), SITE(67324)), Value(0.0), 1)) {
(void)({ const Value t101552 = o_46684; const Value t101554 = get(t101552, NM(141), SITE(67325)); const Value t101555 = add(t101554, Value((8.0 * num(dt_46673)))); set(t101552, NM(141), t101555, SITE(67326)); t101555; });
} else {
(void)({ const double t101557 = Jmax(0.0, ({ Value t101556 = get(o_46684, NM(141), SITE(67327)); (num(t101556) - (8.0 * num(dt_46673))); })); set(o_46684, NM(141), Value(t101557), SITE(67328)); t101557; });
}
}
}
}
}
} else {
(void)({ const Value t101558 = self; ({ const Value t101559[] = {o_46684, dt_46673, s2_46674, v_46675, Value(d_46685), Value(half5_46686)}; invoke(t101558, NM(2591), SITE(67329), t101559, uint32_t(6)); }); });
}
}
}
if (shoved_46681) {
{
Value l_46702 = ({ const Value t101562 = ({ const Value t101560 = get(T4_46677, NM(156), SITE(67330)); ({ const Value t101561[] = {Value(function(w7009, "", 1, {s2_46674, me_46678}, 2))}; invoke(t101560, NM(4), SITE(67331), t101561, uint32_t(1)); }); }); ({ const Value t101563[] = {Value(function(w7010, "", 2, {}, 2))}; invoke(t101562, NM(21), SITE(67332), t101563, uint32_t(1)); }); });
{ double i_46706 = 1.0;
for (; ({ double t101565 = i_46706; less(Value(t101565), lengthOf(l_46702, SITE(67333)), 0); }); (i_46706 = (i_46706 + 1.0))) {
{
Value p_46707 = element(l_46702, (i_46706 - 1.0)); Value q2_46708 = element(l_46702, i_46706); Value need3_46709 = add(({ Value t101567 = get(p_46707, NM(81), SITE(67334)); add(t101567, Value((num(({ Value t101566 = get(p_46707, NM(11), SITE(67335)); add(t101566, get(q2_46708, NM(11), SITE(67336))); })) / 2.0))); }), Value(0.6));
if (less(get(q2_46708, NM(81), SITE(67337)), need3_46709, 0)) {
{
(void)({ const double t101569 = Jmin(num(need3_46709), num(({ Value t101568 = get(q2_46708, NM(81), SITE(67338)); add(t101568, Value((9.0 * num(dt_46673)))); }))); set(q2_46708, NM(81), Value(t101569), SITE(67339)); t101569; });
(void)({ const Value t101571 = q2_46708; Value t101570 = get(t101571, NM(2587), SITE(67340)); if (t101570.none()) { t101570 = get(q2_46708, NM(141), SITE(67342)); set(t101571, NM(2587), t101570, SITE(67341)); } t101570; });
(void)({ const double t101573 = ({ Value t101572 = get(q2_46708, NM(141), SITE(67343)); Jmax(num(t101572), num(get(p_46707, NM(141), SITE(67344)))); }); set(q2_46708, NM(141), Value(t101573), SITE(67345)); t101573; });
(void)({ const double t101575 = Jmax(num(({ const Value t101574 = get(q2_46708, NM(2575), SITE(67346)); truthy(t101574) ? t101574 : Value(0.0); })), 1.0); set(q2_46708, NM(2575), Value(t101575), SITE(67347)); t101575; });
}
}
}
} }
}
}
return undefined;
}
// tog 21633
Value w7059(const Call& c) { Globals& G = *now_; (void)c;     Value t_47121 = c[0]; Value T4_47122 = c[1]; Value up6_47123 = c[2]; Value t102987 = c[3]; if (t102987.undef()) t102987 = Value(0.5); Value r_47124 = t102987; 
return Value(({ Value t102990 = ({ const Value t102988[] = {Value(Jmod(num(t_47121), num(T4_47122))), r_47124, add(r_47124, Value(0.6))}; call(G.ease2_678, undefined, t102988, uint32_t(3)); }); (num(t102990) * (1.0 - num(({ const Value t102989[] = {Value(Jmod(num(t_47121), num(T4_47122))), add(add(r_47124, Value(0.6)), up6_47123), add(add(r_47124, Value(1.2)), up6_47123)}; call(G.ease2_678, undefined, t102989, uint32_t(3)); })))); }));
}
// lotus 21714
Value w7097(const Call& c) { Globals& G = *now_; (void)c;     Value t_47178 = c[0]; 
return made(SHAPE(1242), {Value(0.13), Value(0.0), listed({Value(0.32), Value((-0.4))}), listed({Value(0.24), Value((-0.4))}), listed({listed({Value(0.18), Value(0.04)}), listed({Value(0.3), Value(0.04)})}), Value((0.02 * num(({ const Value t103076[] = {t_47178}; call(G.sin2_668, undefined, t103076, uint32_t(1)); }))))});
}
// P4 22678
Value w7195(const Call& c) { Globals& G = *now_; (void)c;     Value s2_47319 = c[0]; 
return (G.DOM3_698 ? ({ const Value t103318[] = {s2_47319}; construct(global(NM(342), SITE(69164)), t103318, uint32_t(1)); }) : s2_47319);
}
// function 25882
Value w7282(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_47732 = c[0]; 
return ({ const Value t104082 = ({ const Value t104080 = get(self, NM(1404), SITE(69637)); ({ const Value t104081[] = {element(q2_47732, 0.0)}; invoke(t104080, NM(10), SITE(69638), t104081, uint32_t(1)); }); }); !truthy(t104082) ? t104082 : Value(!truthy(element(q2_47732, 2.0))); });
}
// spot 26230
Value w7335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_47875 = c[0]; 
Value p_47876 = get(self, NM(571), SITE(69879)); Value l_47877 = ({ const Value t104370 = ({ const Value t104368 = get(p_47876, NM(830), SITE(69880)); ({ const Value t104369[] = {Value(function(w7336, "", 1, {}, 2))}; invoke(t104368, NM(4), SITE(69881), t104369, uint32_t(1)); }); }); ({ const Value t104371[] = {Value(function(w7337, "", 1, {}, 2))}; invoke(t104370, NM(41), SITE(69882), t104371, uint32_t(1)); }); });
if (truthy(get(p_47876, NM(398), SITE(69883)))) {
{ Value x_47881 = add(element(get(p_47876, NM(398), SITE(69884)), 0.0), Value(0.3));
for (; ({ Value t104373 = x_47881; less(t104373, element(get(p_47876, NM(398), SITE(69885)), 1.0), 0); }); (void)(x_47881 = add(x_47881, Value(0.9)))) {
(void)({ const Value t104374 = l_47877; ({ const Value t104375[] = {made(SHAPE(173), {x_47881, get(G.IN_865, NM(330), SITE(69886)), TX(622)}), made(SHAPE(173), {x_47881, get(G.IN_865, NM(508), SITE(69887)), TX(622)})}; invoke(t104374, NM(5), SITE(69888), t104375, uint32_t(2)); }); });
} }
}
Value f3_47878 = ({ const Value t104376 = l_47877; ({ const Value t104377[] = {Value(function(w7338, "", 1, {self}, 2))}; invoke(t104376, NM(4), SITE(69889), t104377, uint32_t(1)); }); });
return ({ const Value t104378 = S37_47875; ({ const Value t104379[] = {(truthy(lengthOf(f3_47878, SITE(69890))) ? f3_47878 : l_47877)}; invoke(t104378, NM(887), SITE(69891), t104379, uint32_t(1)); }); });
}
// guest 26411
static Sleeper g7354(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_47935 = c[0]; Value there2_47936 = c[1]; Value t104673 = c[2]; if (t104673.undef()) t104673 = Value(0.0); Value i_47937 = t104673; 
Value p_47938 = get(self, NM(571), SITE(70147));
Value a2_47939 = undefined;
if (truthy(there2_47936)) {
{
(void)(a2_47939 = ({ const Value t104674 = S37_47935; ({ const Value t104675[] = {({ const Value t104676 = S37_47935; ({ const Value t104677[] = {TX(665)}; invoke(t104676, NM(877), SITE(70148), t104677, uint32_t(1)); }); }), ({ Value t104678 = get(p_47938, NM(827), SITE(70149)); add(t104678, Value((truthy(double(i32(num(i_47937)) & i32(1.0))) ? (-0.6) : 0.6))); }), get(G.IN_865, NM(330), SITE(70150))}; invoke(t104674, NM(421), SITE(70151), t104675, uint32_t(3)); }); }));
(void)({ const bool t104679 = true; set(a2_47939, NM(404), Value(t104679), SITE(70152)); t104679; });
if (equal(get(a2_47939, NM(10), SITE(70153)), TX(6217))) {
(void)({ Value t104681 = a2_47939; ({ const Value t104680 = ({ 0.0; undefined; }); set(t104681, NM(10), t104680, SITE(70154)); t104680; }); });
}
if (truthy(({ const Value t104688 = ({ const bool t104685 = !looseEqual(get(p_47938, NM(798), SITE(70155)), null); !t104685 ? Value(t104685) : ({ const bool t104684 = equal(i_47937, Value(0.0)); t104684 ? Value(t104684) : ({ const Value t104682 = S37_47935; ({ const Value t104683[] = {Value(0.35)}; invoke(t104682, NM(571), SITE(70156), t104683, uint32_t(1)); }); }); }); }); !truthy(t104688) ? t104688 : ({ const Value t104686 = get(self, NM(926), SITE(70157)); ({ const Value t104687[] = {null}; invoke(t104686, NM(241), SITE(70158), t104687, uint32_t(1)); }); }); }))) {
{
(void)({ Value t104691 = a2_47939; ({ const Value t104690 = ({ Value t104689 = get(p_47938, NM(798), SITE(70159)); add(t104689, Value((truthy(element(get(self, NM(926), SITE(70160)), 0.0)) ? 0.62 : (-0.62)))); }); set(t104691, NM(0), t104690, SITE(70161)); t104690; }); });
(void)({ Value t104693 = a2_47939; ({ const Value t104692 = add(get(G.IN_865, NM(330), SITE(70162)), Value(0.3)); set(t104693, NM(74), t104692, SITE(70163)); t104692; }); });
(void)(co_await Each{({ const Value t104694 = self; ({ const Value t104695[] = {a2_47939, ({ const Value t104696 = S37_47935; ({ const Value t104697[] = {Value(20.0), Value(80.0)}; invoke(t104696, NM(86), SITE(70164), t104697, uint32_t(2)); }); })}; invoke(t104694, NM(735), SITE(70165), t104695, uint32_t(2)); }); })});
}
} else {
{
Value q2_47940 = ({ const Value t104698 = self; ({ const Value t104699[] = {S37_47935}; invoke(t104698, NM(794), SITE(70166), t104699, uint32_t(1)); }); });
(void)({ Value t104701 = a2_47939; ({ const Value t104700 = get(q2_47940, NM(0), SITE(70167)); set(t104701, NM(0), t104700, SITE(70168)); t104700; }); });
(void)({ Value t104703 = a2_47939; ({ const Value t104702 = get(q2_47940, NM(74), SITE(70169)); set(t104703, NM(74), t104702, SITE(70170)); t104702; }); });
(void)(co_await Each{({ const Value t104704 = a2_47939; ({ const Value t104705[] = {({ const Value t104706 = S37_47935; ({ const Value t104707[] = {TX(166), TX(969), TX(743)}; invoke(t104706, NM(887), SITE(70171), t104707, uint32_t(3)); }); }), ({ const Value t104708 = S37_47935; ({ const Value t104709[] = {Value(1.0), Value(5.0)}; invoke(t104708, NM(86), SITE(70172), t104709, uint32_t(2)); }); })}; invoke(t104704, NM(890), SITE(70173), t104705, uint32_t(2)); }); })});
}
}
}
} else {
(void)(a2_47939 = ({ const Value t104710 = S37_47935; ({ const Value t104711[] = {TX(665), ({ const Value t104712 = S37_47935; ({ const Value t104713[] = {TX(35), TX(32)}; invoke(t104712, NM(887), SITE(70174), t104713, uint32_t(2)); }); }), Value(23.7)}; invoke(t104710, NM(888), SITE(70175), t104711, uint32_t(3)); }); }));
}
if (!truthy(there2_47936)) {
{
(void)(co_await Each{({ const Value t104714 = a2_47939; ({ const Value t104715[] = {get(p_47938, NM(827), SITE(70176)), Value(24.2)}; invoke(t104714, NM(886), SITE(70177), t104715, uint32_t(2)); }); })});
(void)({ const Value t104716 = S37_47935; ({ const Value t104717[] = {TX(1117), Value((-20.0)), a2_47939}; invoke(t104716, NM(870), SITE(70178), t104717, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t104718 = self; ({ const Value t104719[] = {a2_47939, ({ const Value t104720 = S37_47935; ({ const Value t104721[] = {Value(9.0), Value(38.0)}; invoke(t104720, NM(86), SITE(70179), t104721, uint32_t(2)); }); })}; invoke(t104718, NM(2619), SITE(70180), t104719, uint32_t(2)); }); })});
if (truthy(({ const bool t104724 = !truthy(there2_47936); !t104724 ? Value(t104724) : ({ const Value t104722 = S37_47935; ({ const Value t104723[] = {Value(0.6)}; invoke(t104722, NM(571), SITE(70181), t104723, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t104725 = self; ({ const Value t104726[] = {a2_47939, ({ const Value t104727 = S37_47935; ({ const Value t104728[] = {Value(40.0), Value(150.0)}; invoke(t104727, NM(86), SITE(70182), t104728, uint32_t(2)); }); })}; invoke(t104725, NM(735), SITE(70183), t104726, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t104729 = a2_47939; ({ const Value t104730[] = {get(p_47938, NM(827), SITE(70184)), Value(24.2)}; invoke(t104729, NM(886), SITE(70185), t104730, uint32_t(2)); }); })});
(void)({ const Value t104731 = S37_47935; ({ const Value t104732[] = {TX(1117), Value((-22.0)), a2_47939}; invoke(t104731, NM(870), SITE(70186), t104732, uint32_t(3)); }); });
if (truthy(({ const Value t104733 = S37_47935; ({ const Value t104734[] = {Value(0.25)}; invoke(t104733, NM(571), SITE(70187), t104734, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t104735 = a2_47939; ({ const Value t104736[] = {({ const Value t104737 = S37_47935; ({ const Value t104738[] = {TX(655), TX(46), TX(656), TX(711)}; invoke(t104737, NM(887), SITE(70188), t104738, uint32_t(4)); }); }), ({ const Value t104739 = S37_47935; ({ const Value t104740[] = {Value(3.0), Value(9.0)}; invoke(t104739, NM(86), SITE(70189), t104740, uint32_t(2)); }); }), made(SHAPE(92), {({ const Value t104741 = S37_47935; ({ const Value t104742[] = {TX(606), TX(46), TX(657)}; invoke(t104741, NM(887), SITE(70190), t104742, uint32_t(3)); }); })})}; invoke(t104735, NM(890), SITE(70191), t104736, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t104743 = a2_47939; ({ const Value t104744[] = {Value(0.0), made(SHAPE(455), {Value(23.7)})}; invoke(t104743, NM(892), SITE(70192), t104744, uint32_t(2)); }); })});
co_return undefined;
}
Value w7354(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7354(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hx3 26709
Value w7355(const Call& c) { (void)c;     Value s2_47941 = c[0]; 
return ({ const Value t104745 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t104746[] = {Value(function(w7356, "", 1, {s2_47941}, 2))}; invoke(t104745, NM(41), SITE(70193), t104746, uint32_t(1)); }); });
}
// others 27112
Value w7381(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(78), SITE(70442))) ? ({ const Value t105115 = get(self, NM(156), SITE(70440)); ({ const Value t105116[] = {Value(function(w7382, "", 1, {}, 2))}; invoke(t105115, NM(4), SITE(70441), t105116, uint32_t(1)); }); }) : Value(array()));
}
// function 32533
Value w7545(const Call& c) { (void)c;     Value a2_48574 = c[0]; 
return ({ const Value t107839 = a2_48574; ({ const Value t107840[] = {Value(1.0)}; invoke(t107839, NM(892), SITE(72646), t107840, uint32_t(1)); }); });
}
// function 32620
static Sleeper g7558(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_48587 = c.fn->held_()[0]; const Value i_48608 = c.fn->held_()[1]; const Value b_48607 = c.fn->held_()[2]; const bool walks_48590 = truthy(c.fn->held_()[3]); const Value to_48597 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t108009 = S37_48587; ({ const Value t108010[] = {Value((num(i_48608) * num(({ const Value t108011 = S37_48587; ({ const Value t108012[] = {Value(0.05), Value(0.3)}; invoke(t108011, NM(86), SITE(72767), t108012, uint32_t(2)); }); }))))}; invoke(t108009, NM(822), SITE(72768), t108010, uint32_t(1)); }); })});
(void)({ const double t108013 = 1.0; set(b_48607, NM(891), Value(t108013), SITE(72769)); t108013; });
if (walks_48590) {
(void)(co_await Each{({ const Value t108014 = b_48607; ({ const Value t108015[] = {to_48597, made(SHAPE(169), {Value(1.6)})}; invoke(t108014, NM(892), SITE(72770), t108015, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t108016 = b_48607; ({ const Value t108017[] = {({ Value t108020 = get(b_48607, NM(0), SITE(72771)); add(t108020, Value((num(to_48597) * num(({ const Value t108018 = S37_48587; ({ const Value t108019[] = {Value(12.0), Value(16.0)}; invoke(t108018, NM(86), SITE(72772), t108019, uint32_t(2)); }); }))))); }), ({ const Value t108021 = S37_48587; ({ const Value t108022[] = {Value(6.0), Value(9.0)}; invoke(t108021, NM(86), SITE(72773), t108022, uint32_t(2)); }); }), made(SHAPE(244), {Value(false)})}; invoke(t108016, NM(908), SITE(72774), t108017, uint32_t(3)); }); })});
}
(void)({ const bool t108023 = true; set(b_48607, NM(896), Value(t108023), SITE(72775)); t108023; });
co_return undefined;
}
Value w7558(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7558(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33705
Value w7604(const Call& c) { (void)c;   const Value R3_48764 = c.fn->held_()[0];   
return Value(less(get(R3_48764, NM(425), SITE(73358)), Value(0.05), 0));
}
// dash 34067
Value w7654(const Call& c) { (void)c; Value self = c.self;  const Value g_48900 = c.fn->held_()[0]; const Value L2_48901 = c.fn->held_()[1];   
(void)({ const bool t109278 = false; set(g_48900, NM(474), Value(t109278), SITE(73761)); t109278; });
(void)({ const Value t109279 = get(g_48900, NM(93), SITE(73762)); set(g_48900, NM(82), t109279, SITE(73763)); t109279; });
(void)({ const bool t109280 = true; set(g_48900, NM(916), Value(t109280), SITE(73764)); t109280; });
(void)({ const Value t109281 = L2_48901; ({ const Value t109282[] = {TX(6277), Value((-10.0)), self}; invoke(t109281, NM(870), SITE(73765), t109282, uint32_t(3)); }); });
return undefined;
}
// before 34352
Value w7692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_49027 = ({ const Value t109713 = self; ({ const Value t109714[] = {Value(0.0), G.CALM_990}; invoke(t109713, NM(887), SITE(74204), t109714, uint32_t(2)); }); });
if (!truthy(p_49027)) {
return undefined;
}
Value S37_49028 = ({ const Value t109715 = self; ({ const Value t109716[] = {p_49027, get(p_49027, NM(794), SITE(74205))}; invoke(t109715, NM(857), SITE(74206), t109716, uint32_t(2)); }); }); double T4_49029 = (6.0 + (40.0 * num(({ const Value t109717 = self; invoke(t109717, NM(1274), SITE(74207), nullptr, uint32_t(0)); }))));
{ try {
{ double t_49030 = 0.0;
for (; truthy(({ const bool t109722 = (t_49030 < T4_49029); !t109722 ? Value(t109722) : ({ const Value t109720 = get(self, NM(2646), SITE(74208)); ({ const Value t109721[] = {S37_49028}; invoke(t109720, NM(241), SITE(74209), t109721, uint32_t(1)); }); }); })); (void)(t_49030 = (t_49030 + 0.1))) {
{
(void)({ const Value t109723 = self; const Value t109725 = get(t109723, NM(93), SITE(74210)); const Value t109726 = add(t109725, Value(0.1)); set(t109723, NM(93), t109726, SITE(74211)); t109726; });
if (!truthy(({ const Value t109727 = S37_49028; ({ const Value t109728[] = {Value(0.1)}; invoke(t109727, NM(370), SITE(74212), t109728, uint32_t(1)); }); }))) {
(void)({ const Value t109729 = self; ({ const Value t109730[] = {S37_49028}; invoke(t109729, NM(82), SITE(74213), t109730, uint32_t(1)); }); });
}
}
} }
}
 catch (Thrown& t109718) { (void)t109718; Value e_49031 = t109718.v;
(void)({ const Value t109731 = self; ({ const Value t109732[] = {S37_49028}; invoke(t109731, NM(82), SITE(74214), t109732, uint32_t(1)); }); });
if (truthy(get(self, NM(2648), SITE(74215)))) {
throw Thrown{({ const Value t109733 = global(NM(2), SITE(74216)); ({ const Value t109734[] = {e_49031, made(SHAPE(1330), {get(p_49027, NM(1), SITE(74217))})}; invoke(t109733, NM(400), SITE(74218), t109734, uint32_t(2)); }); })};
}
} }
(void)({ const double t109735 = 0.0; set(get(self, NM(892), SITE(74219)), NM(7), Value(t109735), SITE(74220)); t109735; });
return undefined;
}
// function 34462
Value w7720(const Call& c) { Globals& G = *now_; (void)c;   const Value x_49108 = c.fn->held_()[0]; const Value h4_49112 = c.fn->held_()[1]; const Value z_49109 = c.fn->held_()[2];  Value b_49114 = c[0]; 
return Value(((({ Value t109947 = get(get(b_49114, NM(100), SITE(74432)), NM(79), SITE(74433)); equal(t109947, ({ 0.0; undefined; })); }) && ({ Value t109949 = ({ const Value t109948[] = {Value((num(get(get(b_49114, NM(100), SITE(74434)), NM(0), SITE(74435))) - num(x_49108)))}; call(G.abs7_975, undefined, t109948, uint32_t(1)); }); less(t109949, add(get(b_49114, NM(32), SITE(74436)), h4_49112), 0); })) && ({ Value t109951 = ({ const Value t109950[] = {Value((num(get(get(b_49114, NM(100), SITE(74437)), NM(74), SITE(74438))) - num(z_49109)))}; call(G.abs7_975, undefined, t109950, uint32_t(1)); }); less(t109951, add(get(b_49114, NM(755), SITE(74439)), Value(0.22)), 0); })));
}
// courier 34744
Value w7772(const Call& c) { Globals& G = *now_; (void)c;     Value K_49322 = c[0]; Value a2_49323 = c[1]; Value x_49324 = c[2]; Value y_49325 = c[3]; Value m3_49326 = c[4]; Value t_49327 = c[5]; Value line8_49328 = c[6]; 
Value P14_49329 = ({ const Value t110352[] = {K_49322, a2_49323, x_49324, y_49325, m3_49326, line8_49328}; call(G.pen2_997, undefined, t110352, uint32_t(6)); });
(void)({ const Value t110353 = P14_49329; ({ const Value t110354[] = {Value(0.0), Value(0.02), Value(0.5), Value(0.05), TX(6285)}; invoke(t110353, NM(208), SITE(74747), t110354, uint32_t(5)); }); });
for (Walk t110355(listed({Value((-0.3)), Value(0.0), Value(0.3)})); t110355.next();) { Value q2_49330 = t110355.now();
(void)({ const Value t110356[] = {P14_49329, t_49327, q2_49330, Value(0.12)}; call(G.wheel2_998, undefined, t110356, uint32_t(4)); });
}
(void)({ const Value t110357 = P14_49329; ({ const Value t110358[] = {listed({listed({Value((-0.42)), Value(0.18)}), listed({Value((-0.44)), Value(0.5)}), listed({Value((-0.36)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.44), Value(0.46)}), listed({Value(0.42), Value(0.18)})}), ({ const Value t110359[] = {({ const Value t110360 = get(a2_49323, NM(121), SITE(74748)); truthy(t110360) ? t110360 : TX(6286); })}; call(t_49327, undefined, t110359, uint32_t(1)); })}; invoke(t110357, NM(242), SITE(74749), t110358, uint32_t(2)); }); });
(void)({ const Value t110361 = P14_49329; ({ const Value t110362[] = {listed({listed({Value(0.2), Value(0.3)}), listed({Value(0.2), Value(0.52)}), listed({Value(0.33), Value(0.52)}), listed({Value(0.41), Value(0.42)}), listed({Value(0.41), Value(0.3)})}), ({ const Value t110363[] = {TX(6287)}; call(t_49327, undefined, t110363, uint32_t(1)); })}; invoke(t110361, NM(242), SITE(74750), t110362, uint32_t(2)); }); });
(void)({ const Value t110364 = P14_49329; ({ const Value t110365[] = {listed({listed({Value((-0.36)), Value(0.4)}), listed({Value(0.12), Value(0.4)})}), ({ const Value t110366[] = {TX(6288)}; call(t_49327, undefined, t110366, uint32_t(1)); }), Value(0.05)}; invoke(t110364, NM(195), SITE(74751), t110365, uint32_t(3)); }); });
(void)({ const Value t110367 = P14_49329; ({ const Value t110368[] = {listed({listed({Value((-0.34)), Value(0.62)}), listed({Value((-0.34)), Value(1.16)})}), line8_49328, Value(0.014)}; invoke(t110367, NM(195), SITE(74752), t110368, uint32_t(3)); }); });
(void)({ const Value t110369 = P14_49329; ({ const Value t110370[] = {listed({listed({Value((-0.34)), Value(1.16)}), listed({Value((-0.12)), Value(1.09)}), listed({Value((-0.34)), Value(1.02)})}), ({ const Value t110371[] = {TX(1028)}; call(t_49327, undefined, t110371, uint32_t(1)); })}; invoke(t110369, NM(242), SITE(74753), t110370, uint32_t(2)); }); });
(void)({ const Value t110372 = P14_49329; ({ const Value t110373[] = {Value(0.4), Value(0.36), Value(0.03), TX(6289), Value(false)}; invoke(t110372, NM(207), SITE(74754), t110373, uint32_t(5)); }); });
return undefined;
}
// puddle 34780
Value w7777(const Call& c) { Globals& G = *now_; (void)c;     Value K_49365 = c[0]; Value a2_49366 = c[1]; Value x_49367 = c[2]; Value y_49368 = c[3]; Value m3_49369 = c[4]; Value t_49370 = c[5]; 
double u_49371 = ({ Value t110425 = ({ const Value t110421[] = {Value((num(get(a2_49366, NM(93), SITE(74772))) / 4.0))}; call(G.clamp5_979, undefined, t110421, uint32_t(1)); }); (num(t110425) * num(({ const Value t110422[] = {Value(((({ Value t110424 = ({ const Value t110423 = get(a2_49366, NM(903), SITE(74773)); !t110423.none() ? t110423 : Value(1000000000.0); }); (num(t110424) - num(get(K_49365, NM(94), SITE(74774)))); }) > (-100000000.0)) ? 1.0 : 0.0))}; call(G.clamp5_979, undefined, t110422, uint32_t(1)); }))); }); Value P14_49372 = ({ const Value t110426[] = {K_49365, a2_49366, x_49367, y_49368, m3_49369}; call(G.pen2_997, undefined, t110426, uint32_t(5)); });
(void)({ const Value t110427 = P14_49372; ({ const Value t110428[] = {Value(0.0), Value(0.0), Value((num(({ const Value t110429 = get(a2_49366, NM(148), SITE(74775)); truthy(t110429) ? t110429 : Value(0.35); })) * u_49371)), Value(0.035), ({ const Value t110430 = K_49365; ({ const Value t110431[] = {listed({Value(20.0), Value(26.0), Value(30.0)}), Value(0.4)}; invoke(t110430, NM(188), SITE(74776), t110431, uint32_t(2)); }); })}; invoke(t110427, NM(208), SITE(74777), t110428, uint32_t(5)); }); });
return undefined;
}
// dots 35559
Value w7852(const Call& c) { Globals& G = *now_; (void)c;     Value x02_49922 = c[0]; Value x12_49923 = c[1]; Value y02_49924 = c[2]; Value y12_49925 = c[3]; Value g_49926 = c[4]; Value sd_49927 = c[5]; 
Value t_49928 = TX(26);
{ double j_49929 = 0.0; Value y_49930 = y02_49924;
for (; less(y_49930, y12_49925, 0); (void)(y_49930 = ({ Value t111622 = y_49930; add(t111622, Value((num(g_49926) * 0.8))); })), (j_49929 = (j_49929 + 1.0))) {
{ double i_49931 = 0.0; Value x_49932 = add(x02_49922, Value(((double(i32(j_49929) & i32(1.0)) * num(g_49926)) / 2.0)));
for (; less(x_49932, x12_49923, 0); (void)(x_49932 = add(x_49932, g_49926)), (i_49931 = (i_49931 + 1.0))) {
{
Value X_49933 = ({ Value t111627 = x_49932; add(t111627, Value(({ double t111626 = (num(g_49926) * 0.4); (t111626 * (num(({ const Value t111625[] = {sd_49927, Value(i_49931), Value(j_49929)}; call(G.hash_29, undefined, t111625, uint32_t(3)); })) - 0.5)); }))); }); Value Y_49934 = ({ Value t111630 = y_49930; add(t111630, Value(({ double t111629 = (num(g_49926) * 0.3); (t111629 * (num(({ const Value t111628[] = {sd_49927, Value(i_49931), Value(j_49929), Value(2.0)}; call(G.hash_29, undefined, t111628, uint32_t(4)); })) - 0.5)); }))); }); double r_49935 = (num(g_49926) * (0.2 + (0.1 * num(({ const Value t111631[] = {sd_49927, Value(i_49931), Value(j_49929), Value(3.0)}; call(G.hash_29, undefined, t111631, uint32_t(4)); })))));
(void)(t_49928 = ({ Value t111648 = t_49928; add(t111648, glue({TX(2295), ({ const Value t111632 = add(X_49933, Value(r_49935)); ({ const Value t111633[] = {Value(3.0)}; invoke(t111632, NM(145), SITE(75548), t111633, uint32_t(1)); }); }), TX(183), ({ const Value t111634 = Y_49934; ({ const Value t111635[] = {Value(3.0)}; invoke(t111634, NM(145), SITE(75549), t111635, uint32_t(1)); }); }), TX(1751), ({ const Value t111636 = X_49933; ({ const Value t111637[] = {Value(3.0)}; invoke(t111636, NM(145), SITE(75550), t111637, uint32_t(1)); }); }), TX(183), ({ const Value t111638 = add(Y_49934, Value((r_49935 * 0.8))); ({ const Value t111639[] = {Value(3.0)}; invoke(t111638, NM(145), SITE(75551), t111639, uint32_t(1)); }); }), TX(1751), ({ const Value t111640 = Value((num(X_49933) - r_49935)); ({ const Value t111641[] = {Value(3.0)}; invoke(t111640, NM(145), SITE(75552), t111641, uint32_t(1)); }); }), TX(183), ({ const Value t111642 = Y_49934; ({ const Value t111643[] = {Value(3.0)}; invoke(t111642, NM(145), SITE(75553), t111643, uint32_t(1)); }); }), TX(1751), ({ const Value t111644 = X_49933; ({ const Value t111645[] = {Value(3.0)}; invoke(t111644, NM(145), SITE(75554), t111645, uint32_t(1)); }); }), TX(183), ({ const Value t111646 = Value((num(Y_49934) - (r_49935 * 0.8))); ({ const Value t111647[] = {Value(3.0)}; invoke(t111646, NM(145), SITE(75555), t111647, uint32_t(1)); }); }), TX(3407)})); }));
}
} }
} }
return t_49928;
}
// draw 37864
Value w7913(const Call& c) { Globals& G = *now_; (void)c;     Value x_50213 = c[0]; Value w_50214 = c[1]; Value h4_50215 = c[2]; Value r_50216 = c[3]; 
(void)({ const Value t112159 = TX(6354); set(x_50213, NM(49), t112159, SITE(76010)); t112159; });
(void)({ const Value t112160 = x_50213; ({ const Value t112161[] = {Value(0.0), Value(0.0), w_50214, h4_50215}; invoke(t112160, NM(235), SITE(76011), t112161, uint32_t(4)); }); });
(void)({ const Value t112162[] = {x_50213, w_50214, h4_50215, r_50216, listed({TX(6355), TX(6356), TX(6357), TX(6358)}), Value(26.0), Value(0.35)}; call(G.cloudy_1070, undefined, t112162, uint32_t(7)); });
{ double i_50217 = 0.0;
for (; (i_50217 < 150.0); (i_50217 = (i_50217 + 1.0))) {
{
Value t_50218 = call(r_50216, undefined, nullptr, uint32_t(0)); double X_50219 = (num(w_50214) * num(t_50218)); double Y_50220 = ({ double t112166 = (num(h4_50215) * (0.62 - (0.3 * num(t_50218)))); (t112166 + ({ double t112165 = ({ double t112164 = (num(h4_50215) * 0.3); (t112164 * (num(call(r_50216, undefined, nullptr, uint32_t(0))) - 0.5)); }); (t112165 * num(call(r_50216, undefined, nullptr, uint32_t(0)))); })); }); double R3_50221 = (num(h4_50215) * (0.05 + (0.16 * num(call(r_50216, undefined, nullptr, uint32_t(0)))))); Value g_50222 = ({ const Value t112167 = x_50213; ({ const Value t112168[] = {Value(X_50219), Value(Y_50220), Value(0.0), Value(X_50219), Value(Y_50220), Value(R3_50221)}; invoke(t112167, NM(236), SITE(76012), t112168, uint32_t(6)); }); });
(void)({ const Value t112169 = g_50222; ({ const Value t112170[] = {Value(0.0), TX(6359)}; invoke(t112169, NM(226), SITE(76013), t112170, uint32_t(2)); }); });
(void)({ const Value t112171 = g_50222; ({ const Value t112172[] = {Value(1.0), TX(6360)}; invoke(t112171, NM(226), SITE(76014), t112172, uint32_t(2)); }); });
(void)({ const Value t112173 = g_50222; set(x_50213, NM(49), t112173, SITE(76015)); t112173; });
(void)({ const Value t112174 = x_50213; ({ const Value t112175[] = {Value((X_50219 - R3_50221)), Value((Y_50220 - R3_50221)), Value((2.0 * R3_50221)), Value((2.0 * R3_50221))}; invoke(t112174, NM(235), SITE(76016), t112175, uint32_t(4)); }); });
}
} }
{ double i_50223 = 0.0;
for (; (i_50223 < 520.0); (i_50223 = (i_50223 + 1.0))) {
{
(void)({ const double t112177 = (0.3 + (0.7 * num(call(r_50216, undefined, nullptr, uint32_t(0))))); set(x_50213, NM(151), Value(t112177), SITE(76017)); t112177; });
(void)({ const Value t112179 = ({ Value t112178 = listed({TX(252), TX(6361), TX(6362)}); element(t112178, Jmod(i_50223, 3.0)); }); set(x_50213, NM(49), t112179, SITE(76018)); t112179; });
double s2_50224 = ((Jpow(num(call(r_50216, undefined, nullptr, uint32_t(0))), 6.0) * 2.4) + 0.5);
(void)({ const Value t112180 = x_50213; invoke(t112180, NM(132), SITE(76019), nullptr, uint32_t(0)); });
(void)({ const Value t112181 = x_50213; ({ const Value t112182[] = {Value((num(call(r_50216, undefined, nullptr, uint32_t(0))) * num(w_50214))), Value((num(call(r_50216, undefined, nullptr, uint32_t(0))) * num(h4_50215))), Value(s2_50224), Value(0.0), Value(7.0)}; invoke(t112181, NM(146), SITE(76020), t112182, uint32_t(5)); }); });
(void)({ const Value t112183 = x_50213; invoke(t112183, NM(134), SITE(76021), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t112184 = 1.0; set(x_50213, NM(151), Value(t112184), SITE(76022)); t112184; });
return undefined;
}
// round4 38274
Value w7949(const Call& c) { (void)c;     Value g_50375 = c[0]; Value M6_50376 = c[1]; Value tone3_50377 = c[2]; 
for (Walk t112498(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.14), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.48), Value(1.0)}), listed({Value(0.74), Value(0.0)}), listed({Value(0.9), Value(3.0)}), listed({Value(1.0), Value(0.0)})})); t112498.next();) { const Value t112499 = listOf(t112498.now()); Value t_50378 = element(t112499, 0.0); Value n3_50379 = element(t112499, 1.0);
(void)({ const Value t112500 = g_50375; ({ const Value t112501[] = {t_50378, ({ const Value t112502[] = {element(M6_50376, n3_50379)}; call(tone3_50377, undefined, t112502, uint32_t(1)); })}; invoke(t112500, NM(226), SITE(76172), t112501, uint32_t(2)); }); });
}
return g_50375;
}
// bears 42831
Value w7998(const Call& c) { (void)c;     Value R3_50529 = c[0]; 
return (truthy(get(R3_50529, NM(1380), SITE(76368))) ? listed({Value(0.1), Value(0.55), Value(0.2), Value(0.0)}) : (truthy(get(R3_50529, NM(453), SITE(76367))) ? listed({Value(0.34), Value(0.3), Value(0.22), Value(0.03)}) : (truthy(get(R3_50529, NM(1395), SITE(76366))) ? listed({Value(0.42), Value(0.3), Value(0.12), Value(0.1)}) : (truthy(get(R3_50529, NM(1379), SITE(76365))) ? listed({Value(0.5), Value(0.12), Value(0.22), Value(0.02)}) : listed({Value(0.62), Value(0.05), Value(0.1), Value(0.17)})))));
}
// paint 43083
Value w8009(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50612 = c[0]; Value kind3_50613 = c[1]; Value s2_50614 = c[2]; 
const Value t113015 = K_50612; needObject(t113015); Value L2_50615 = get(t113015, NM(190), SITE(76518)); Value mixc12_50616 = get(t113015, NM(189), SITE(76519)); Value ground4_50617 = get(t113015, NM(336), SITE(76520)); Value WHITE30_50618 = get(t113015, NM(992), SITE(76521)); Value BLACK22_50619 = get(t113015, NM(993), SITE(76522));
(void)({ s2_50614; undefined; });
return (equal(kind3_50613, TX(1571)) ? ({ const Value t113016[] = {get(L2_50615, NM(62), SITE(76523)), listed({Value(226.0), Value(233.0), Value(240.0)}), Value((0.25 + (0.6 * num(get(L2_50615, NM(223), SITE(76524))))))}; call(mixc12_50616, undefined, t113016, uint32_t(3)); }) : (equal(kind3_50613, TX(1553)) ? ({ const Value t113017[] = {ground4_50617, WHITE30_50618, Value(0.12)}; call(mixc12_50616, undefined, t113017, uint32_t(3)); }) : (equal(kind3_50613, TX(1572)) ? ({ const Value t113018[] = {ground4_50617, BLACK22_50619, Value(0.45)}; call(mixc12_50616, undefined, t113018, uint32_t(3)); }) : (equal(kind3_50613, TX(650)) ? ({ const Value t113019[] = {({ const Value t113020 = L2_50615; ({ const Value t113021[] = {listed({Value(176.0), Value(154.0), Value(116.0)})}; invoke(t113020, NM(229), SITE(76525), t113021, uint32_t(1)); }); }), ({ const Value t113022[] = {get(L2_50615, NM(238), SITE(76526)), ground4_50617, Value(0.5)}; call(mixc12_50616, undefined, t113022, uint32_t(3)); }), Value(0.25)}; call(mixc12_50616, undefined, t113019, uint32_t(3)); }) : ({ const Value t113023[] = {ground4_50617, ({ const Value t113024[] = {get(L2_50615, NM(238), SITE(76527)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.55 * num(get(L2_50615, NM(223), SITE(76528)))))}; call(mixc12_50616, undefined, t113024, uint32_t(3)); }), Value((equal(kind3_50613, TX(1573)) ? 0.5 : 0.46))}; call(mixc12_50616, undefined, t113023, uint32_t(3)); })))));
}
// lanes2 43329
Value f8068(Value X_50847, Value w_50791) { Globals& G = *now_; 
Value q2_50848 = ({ const Value t113466 = w_50791; ({ const Value t113467[] = {X_50847}; invoke(t113466, NM(87), SITE(76843), t113467, uint32_t(1)); }); });
return listed({({ const Value t113468[] = {q2_50848, Value(1.0)}; call(G.lanesOf_44, undefined, t113468, uint32_t(2)); }), ({ const Value t113469[] = {q2_50848, Value((-1.0))}; call(G.lanesOf_44, undefined, t113469, uint32_t(2)); }), q2_50848});
}
// g 43613
Value f8116(Value z_51137, Value X_51138) { 
return (equal(Value(kindOf(z_51137)), TX(1581)) ? z_51137 : ({ const Value t113975[] = {X_51138}; call(z_51137, undefined, t113975, uint32_t(1)); }));
}
// work 45541
Value w8215(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_51820 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
if (!truthy(call(G.DOM8_1255, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value rush2_51889 = get(_Heaven_51820->v, NM(916), SITE(77360));
double left_51890 = (truthy(rush2_51889) ? 300000.0 : (({ Value t115072 = get(self, NM(86), SITE(77361)); less(t115072, Value(G.WARM6_1253), 0); }) ? G.START2_1252 : G.STEADY_1251)); double guard2_51891 = 0.0;
while ((less(get(self, NM(2672), SITE(77362)), Value(0.0), 1) && (left_51890 > 0.0))) {
{
(void)call(G.tileRow_1194, undefined, nullptr, uint32_t(0));
({ const Value t115073 = self; const Value t115075 = get(t115073, NM(2672), SITE(77363)); const double t115076 = (num(t115075) - 1.0); set(t115073, NM(2672), Value(t115076), SITE(77364)); t115076; });
(void)(left_51890 = (left_51890 - 420.0));
}
}
if (truthy(get(self, NM(2672), SITE(77365)))) {
{
(void)({ const bool t115077 = true; set(self, NM(891), Value(t115077), SITE(77366)); t115077; });
return undefined;
}
}
if ((!truthy(get(self, NM(1804), SITE(77367))) && !truthy(get(self, NM(2671), SITE(77368))))) {
{
for (Walk t115078(({ const Value t115079 = get(self, NM(413), SITE(77369)); invoke(t115079, NM(1114), SITE(77370), nullptr, uint32_t(0)); })); t115078.next();) { Value q2_51892 = t115078.now();
if (truthy(({ const Value t115087 = ({ const Value t115085 = ({ const Value t115083 = ({ const Value t115081 = ({ const Value t115080 = get(q2_51892, NM(100), SITE(77371)); !truthy(t115080) ? t115080 : Value(!truthy(get(q2_51892, NM(169), SITE(77372)))); }); !truthy(t115081) ? t115081 : get(q2_51892, NM(642), SITE(77373)); }); !truthy(t115083) ? t115083 : Value(({ Value t115082 = get(q2_51892, NM(2677), SITE(77374)); less(t115082, Value((num(get(self, NM(86), SITE(77375))) - 1.0)), 3); })); }); !truthy(t115085) ? t115085 : Value((({ Value t115084 = get(self, NM(94), SITE(77376)); (num(t115084) - num(get(q2_51892, NM(1209), SITE(77377)))); }) > 1.5)); }); !truthy(t115087) ? t115087 : Value(({ Value t115086 = get(self, NM(1416), SITE(77378)); less(t115086, Value((G.MOST6_1254 * 0.8)), 0); })); }))) {
{
(void)({ const Value t115089 = made(SHAPE(1409), {q2_51892, Value(true), ({ const Value t115088[] = {get(q2_51892, NM(9), SITE(77379)), get(q2_51892, NM(581), SITE(77380)), get(q2_51892, NM(1160), SITE(77381)), get(q2_51892, NM(72), SITE(77382)), add(get(q2_51892, NM(2363), SITE(77383)), Value(1.0)), get(q2_51892, NM(571), SITE(77384))}; call(G.shape4_5434, undefined, t115088, uint32_t(6)); })}); set(self, NM(1804), t115089, SITE(77385)); t115089; });
break;
}
}
}
}
}
if (truthy(({ const bool t115090 = !truthy(get(self, NM(1804), SITE(77386))); !t115090 ? Value(t115090) : get(self, NM(2671), SITE(77387)); }))) {
{
Value q2_51893 = get(self, NM(2671), SITE(77388));
(void)({ const Value t115092 = made(SHAPE(1410), {q2_51893, ({ const Value t115091[] = {get(q2_51893, NM(9), SITE(77389)), get(q2_51893, NM(581), SITE(77390)), get(q2_51893, NM(1160), SITE(77391)), get(q2_51893, NM(72), SITE(77392)), get(q2_51893, NM(2363), SITE(77393)), get(q2_51893, NM(571), SITE(77394))}; call(G.shape4_5434, undefined, t115091, uint32_t(6)); })}); set(self, NM(1804), t115092, SITE(77395)); t115092; });
}
}
if (truthy(({ const bool t115093 = !truthy(get(self, NM(2670), SITE(77396))); !t115093 ? Value(t115093) : get(self, NM(359), SITE(77397)); }))) {
(void)({ const Value t115094 = made(SHAPE(1407), {get(self, NM(359), SITE(77398)), Value(0.0)}); set(self, NM(2670), t115094, SITE(77399)); t115094; });
}
if (truthy(get(self, NM(2670), SITE(77400)))) {
{
Value d_51894 = get(self, NM(2670), SITE(77401)); Value q2_51895 = get(d_51894, NM(524), SITE(77402)); double all6_51896 = ({ Value t115095 = get(q2_51895, NM(581), SITE(77403)); (num(t115095) * num(get(q2_51895, NM(1160), SITE(77404)))); });
if (!truthy(get(d_51894, NM(1156), SITE(77405)))) {
{
(void)({ const Value t115096 = self; ({ const Value t115097[] = {q2_51895}; invoke(t115096, NM(196), SITE(77406), t115097, uint32_t(1)); }); });
(void)({ const Value t115098 = get(self, NM(2673), SITE(77407)); set(d_51894, NM(2673), t115098, SITE(77408)); t115098; });
(void)({ const Value t115101 = ({ const Value t115099 = self; ({ const Value t115100[] = {q2_51895}; invoke(t115099, NM(666), SITE(77409), t115100, uint32_t(1)); }); }); set(d_51894, NM(1156), t115101, SITE(77410)); t115101; });
(void)({ const Value t115105 = (truthy(get(q2_51895, NM(169), SITE(77415))) ? ({ const Value t115102[] = {Value(({ double t115104 = ({ Value t115103 = get(self, NM(94), SITE(77411)); (num(t115103) - num(get(q2_51895, NM(127), SITE(77412)))); }); (t115104 / num(get(get(q2_51895, NM(810), SITE(77413)), NM(268), SITE(77414)))); }))}; call(G.clamp_25, undefined, t115102, uint32_t(1)); }) : Value(0.0)); set(d_51894, NM(818), t115105, SITE(77416)); t115105; });
}
}
double to_51897 = Jmin(all6_51896, num(({ Value t115108 = get(d_51894, NM(78), SITE(77417)); add(t115108, Value(({ double t115107 = (truthy(rush2_51889) ? all6_51896 : 0.0); Jmax(t115107, (({ Value t115106 = get(self, NM(86), SITE(77418)); less(t115106, Value(G.WARM6_1253), 0); }) ? 120000.0 : 34000.0)); }))); })));
if (truthy(get(d_51894, NM(1156), SITE(77419)))) {
(void)({ const Value t115109[] = {get(q2_51895, NM(100), SITE(77420)), get(q2_51895, NM(169), SITE(77421)), get(d_51894, NM(818), SITE(77422)), get(get(d_51894, NM(1156), SITE(77423)), NM(594), SITE(77424)), get(self, NM(2673), SITE(77425)), get(self, NM(1640), SITE(77426)), get(d_51894, NM(78), SITE(77427)), Value(to_51897)}; call(G.tint3_5435, undefined, t115109, uint32_t(8)); });
}
(void)(left_51890 = ({ double t115110 = left_51890; (t115110 - ((to_51897 - num(get(d_51894, NM(78), SITE(77428)))) * 0.012)); }));
(void)({ const double t115111 = to_51897; set(d_51894, NM(78), Value(t115111), SITE(77429)); t115111; });
if ((to_51897 >= all6_51896)) {
{
(void)({ const Value t115112 = self; ({ const Value t115113[] = {q2_51895, d_51894}; invoke(t115112, NM(1003), SITE(77430), t115113, uint32_t(2)); }); });
(void)({ const Value t115114 = null; set(self, NM(2670), t115114, SITE(77431)); t115114; });
}
}
}
}
while (truthy(({ const Value t115117 = ({ const Value t115115 = get(self, NM(1804), SITE(77432)); !truthy(t115115) ? t115115 : Value((left_51890 > 0.0)); }); !truthy(t115117) ? t115117 : Value((({ const double t115116 = guard2_51891; guard2_51891 = (t115116 + 1.0); t115116; }) < 4000.0)); }))) {
{
Value j_51898 = get(self, NM(1804), SITE(77433)); Value r_51899 = ({ const Value t115118 = get(j_51898, NM(192), SITE(77434)); invoke(t115118, NM(469), SITE(77435), nullptr, uint32_t(0)); });
if (!truthy(get(r_51899, NM(825), SITE(77436)))) {
{
(void)(left_51890 = ({ double t115120 = left_51890; (t115120 - ({ Value t115119 = get(r_51899, NM(470), SITE(77437)); (num(t115119) * num(get(get(get(j_51898, NM(524), SITE(77438)), NM(810), SITE(77439)), NM(500), SITE(77440)))); })); }));
continue;
}
}
Value q2_51900 = get(j_51898, NM(524), SITE(77441));
(void)({ const Value t115121 = self; const Value t115123 = get(t115121, NM(1416), SITE(77442)); const Value t115124 = add(t115123, Value(({ Value t115125 = get(q2_51900, NM(581), SITE(77443)); (num(t115125) * num(get(q2_51900, NM(1160), SITE(77444)))); }))); set(t115121, NM(1416), t115124, SITE(77445)); t115124; });
if (truthy(get(j_51898, NM(469), SITE(77446)))) {
{
(void)({ const Value t115126 = get(r_51899, NM(470), SITE(77447)); set(q2_51900, NM(169), t115126, SITE(77448)); t115126; });
(void)({ const Value t115127 = get(self, NM(94), SITE(77449)); set(q2_51900, NM(127), t115127, SITE(77450)); t115127; });
}
} else {
{
(void)({ const Value t115128 = get(r_51899, NM(470), SITE(77451)); set(q2_51900, NM(100), t115128, SITE(77452)); t115128; });
(void)({ const Value t115129 = get(self, NM(86), SITE(77453)); set(q2_51900, NM(6), t115129, SITE(77454)); t115129; });
}
}
(void)({ const Value t115130 = null; set(self, NM(1804), t115130, SITE(77455)); t115130; });
}
}
(void)({ const bool t115135 = !!truthy(({ const Value t115134 = ({ const Value t115132 = ({ const Value t115131 = get(self, NM(2671), SITE(77456)); truthy(t115131) ? t115131 : get(self, NM(2670), SITE(77457)); }); truthy(t115132) ? t115132 : get(self, NM(359), SITE(77458)); }); truthy(t115134) ? t115134 : ({ const Value t115133 = get(self, NM(1804), SITE(77459)); !truthy(t115133) ? t115133 : Value(!truthy(get(get(self, NM(1804), SITE(77460)), NM(469), SITE(77461)))); }); })); set(self, NM(891), Value(t115135), SITE(77462)); t115135; });
(void)({ const Value t115136 = null; set(self, NM(2671), t115136, SITE(77463)); t115136; });
(void)({ const double t115137 = 0.0; set(self, NM(2169), Value(t115137), SITE(77464)); t115137; });
(void)({ const Value t115138 = null; set(self, NM(359), t115138, SITE(77465)); t115138; });
(void)({ const double t115139 = 0.0; set(self, NM(1143), Value(t115139), SITE(77466)); t115139; });
if (((Jmod(num(get(self, NM(86), SITE(77467))), 40.0) == 0.0) || ({ Value t115140 = get(self, NM(1416), SITE(77468)); less(t115140, Value(G.MOST6_1254), 1); }))) {
{
for (Walk t115141(get(self, NM(413), SITE(77469))); t115141.next();) { const Value t115142 = listOf(t115141.now()); Value k_51901 = element(t115142, 0.0); Value q2_51902 = element(t115142, 1.0);
if (({ Value t115145 = get(q2_51902, NM(2677), SITE(77470)); less(t115145, Value(({ Value t115144 = get(self, NM(86), SITE(77471)); (num(t115144) - (({ Value t115143 = get(self, NM(1416), SITE(77472)); less(t115143, Value(G.MOST6_1254), 1); }) ? 2.0 : 260.0)); })), 0); })) {
(void)({ const Value t115146 = self; ({ const Value t115147[] = {k_51901, q2_51902}; invoke(t115146, NM(881), SITE(77473), t115147, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// function 46087
Value w8231(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value T4_51982 = c.fn->held_()[0]; const Value arid_51983 = c.fn->held_()[1];  const Value t115390 = listOf(c[0]); Value k_51986 = element(t115390, 0.0); Value w_51987 = element(t115390, 1.0); 
return listed({k_51986, Value((equal(k_51986, get(self, NM(907), SITE(77709))) ? 0.0 : (num(w_51987) * (((equal(k_51986, TX(6439)) || equal(k_51986, TX(6440))) || equal(k_51986, TX(6441))) ? (less(T4_51982, Value(5.0), 0) ? 1.8 : (less(T4_51982, Value(12.0), 0) ? 0.5 : 0.06)) : (equal(k_51986, TX(4696)) ? (less(T4_51982, Value(17.0), 1) ? 2.0 : 0.1) : (equal(k_51986, TX(6438)) ? (less(T4_51982, Value(16.0), 1) ? 1.0 : 0.2) : (equal(k_51986, TX(6437)) ? (0.5 + (4.0 * num(arid_51983))) : 1.0)))))))});
}
// xAt 47427
Value f8330(Value h4_52536, Value K_52504, Value q2_52505, Value time_52511, Value z_52513) { Globals& G = *now_; 
return ({ const Value t117478 = K_52504; ({ const Value t117479[] = {({ Value t117489 = ({ Value t117485 = ({ Value t117480 = get(q2_52505, NM(76), SITE(79460)); add(t117480, Value(((num(get(q2_52505, NM(1705), SITE(79461))) * num(h4_52536)) * 0.55))); }); add(t117485, Value(({ double t117484 = (22.0 * num(({ const Value t117481[] = {Value(7.0), Value(1.0), Value(({ double t117482 = (num(h4_52536) / 120.0); (t117482 + (num(time_52511) * 0.16)); }))}; call(G.noise_30, undefined, t117481, uint32_t(3)); }))); (t117484 * num(({ const Value t117483[] = {h4_52536, Value(0.0), Value(80.0)}; call(G.ease_28, undefined, t117483, uint32_t(3)); }))); }))); }); add(t117489, Value(({ double t117488 = (6.0 * std::sin(({ double t117486 = (num(h4_52536) / 38.0); (t117486 - (num(time_52511) * 1.3)); }))); (t117488 * num(({ const Value t117487[] = {h4_52536, Value(0.0), Value(40.0)}; call(G.ease_28, undefined, t117487, uint32_t(3)); }))); }))); }), z_52513}; invoke(t117478, NM(260), SITE(79462), t117479, uint32_t(2)); }); });
}
// snowy3 55672
Value w8715(const Call& c) { (void)c;     Value K_55070 = c[0]; 
return Value(less(get(K_55070, NM(300), SITE(83085)), Value(0.4), 1));
}
// summitcross 56016
Value w8752(const Call& c) { Globals& G = *now_; (void)c;     Value K_55283 = c[0]; Value q2_55284 = c[1]; Value T4_55285 = c[2]; 
Value P14_55286 = f89(K_55283, T4_55285, undefined);
(void)({ const Value t123243 = P14_55286; ({ const Value t123244[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(0.2), Value(0.95)}), listed({Value(1.1), Value(0.6)}), listed({Value(1.7), Value(0.0)})}), listed({Value(140.0), Value(138.0), Value(134.0)})}; invoke(t123243, NM(203), SITE(83336), t123244, uint32_t(2)); }); });
(void)({ const Value t123245 = P14_55286; ({ const Value t123246[] = {Value((-0.11)), Value(0.8), Value(0.22), Value(3.4), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t123245, NM(204), SITE(83337), t123246, uint32_t(5)); }); });
(void)({ const Value t123247 = P14_55286; ({ const Value t123248[] = {Value((-0.95)), Value(3.0), Value(1.9), Value(0.2), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t123247, NM(204), SITE(83338), t123248, uint32_t(5)); }); });
(void)({ const Value t123249 = P14_55286; ({ const Value t123250[] = {Value((-0.2)), Value(1.5), Value(0.4), Value(0.3), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t123249, NM(204), SITE(83339), t123250, uint32_t(5)); }); });
if (truthy(({ const Value t123251[] = {K_55283}; call(G.out3_1533, undefined, t123251, uint32_t(1)); }))) {
{
(void)({ const Value t123252[] = {K_55283, q2_55284, Value((-2.3)), made(SHAPE(1118), {TX(847), TX(1833), Value(1.0), TX(60)})}; call(G.one3_1536, undefined, t123252, uint32_t(4)); });
(void)({ const Value t123253[] = {K_55283, q2_55284, Value(2.6), made(SHAPE(1457), {Value((-1.0)), TX(940), TX(60)}), Value(1.0)}; call(G.one3_1536, undefined, t123253, uint32_t(5)); });
}
}
return undefined;
}
// rig 56796
Value w8843(const Call& c) { Globals& G = *now_; (void)c;     Value name_55647 = c[0]; Value high4_55648 = c[1]; Value box10_55649 = c[2]; Value ribs3_55650 = c[3]; 
(void)({ Value t123949 = G.RIG_1591; ({ const Value t123948 = listed({({ const Value t123946[] = {box10_55649}; call(G.P23_1565, undefined, t123946, uint32_t(1)); }), ({ const Value t123947[] = {ribs3_55650}; call(G.P23_1565, undefined, t123947, uint32_t(1)); })}); put(t123949, name_55647, t123948); t123948; }); });
(void)({ Value t123950 = made(SHAPE(1468), {Value(9.45), Value(1.7), Value(4.2), listed({Value(3.0), Value(1.15)}), TX(6632), TX(6633), TX(6634), listed({listed({Value(2.35), Value(0.5)}), listed({Value(3.65), Value(0.5)}), listed({Value(8.37), Value(0.5)})}), listed({Value(9.25), Value(1.5)}), listed({Value(1.7), Value(0.95)}), listed({Value(5.55), Value(2.62)}), G.cab2_1588, TX(6635)}); f2247(name_55647, t123950, made(SHAPE(1469), {Value(3.4), Value((-12.3)), high4_55648, TX(6636), listed({listed({Value((-10.9)), Value(0.5)}), listed({Value((-9.6)), Value(0.5)})}), listed({Value((-12.3)), Value(0.95)})}), undefined); });
return undefined;
}
// function 60414
Value w9119(const Call& c) { (void)c;     Value b_56991 = c[0]; 
return listed({listed({Value((-6.2)), b_56991}), listed({Value((-5.4)), b_56991})});
}
// tradepost 60561
Value w9134(const Call& c) { Globals& G = *now_; (void)c;     Value K_57085 = c[0]; Value i_57086 = c[1]; Value T4_57087 = c[2]; 
Value P14_57088 = ({ const Value t127559[] = {K_57085, T4_57087}; call(G.kit3_1717, undefined, t127559, uint32_t(2)); }); Value Q_57089 = ({ const Value t127560[] = {K_57085, get(T4_57087, NM(76), SITE(85950)), get(T4_57087, NM(33), SITE(85951)), get(T4_57087, NM(191), SITE(85952)), get(T4_57087, NM(195), SITE(85953))}; call(G.pen3_1569, undefined, t127560, uint32_t(5)); }); Value log_57090 = listed({Value(138.0), Value(98.0), Value(70.0)});
(void)({ const Value t127561 = P14_57088; ({ const Value t127562[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(4.0), log_57090}; invoke(t127561, NM(204), SITE(85954), t127562, uint32_t(5)); }); });
(void)({ const Value t127563 = P14_57088; ({ const Value t127564[] = {({ const Value t127565 = global(NM(126), SITE(85955)); ({ const Value t127566[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w9135, "", 2, {}, 2))}; invoke(t127565, NM(127), SITE(85956), t127566, uint32_t(2)); }); }), listed({Value(104.0), Value(72.0), Value(52.0)}), Value(0.8)}; invoke(t127563, NM(205), SITE(85957), t127564, uint32_t(3)); }); });
(void)({ const Value t127567 = P14_57088; ({ const Value t127568[] = {Value((-12.6)), Value(4.0), Value(25.2), Value(1.7), listed({Value(186.0), Value(82.0), Value(58.0)})}; invoke(t127567, NM(204), SITE(85958), t127568, uint32_t(5)); }); });
(void)({ const Value t127569 = P14_57088; ({ const Value t127570[] = {({ Value t127571 = listed({TX(6985), TX(6986), TX(6987)}); element(t127571, Jmod(num(get(i_57086, NM(72), SITE(85959))), 3.0)); }), Value(0.0), Value(4.35), Value(1.2), listed({Value(246.0), Value(236.0), Value(208.0)})}; invoke(t127569, NM(60), SITE(85960), t127570, uint32_t(5)); }); });
(void)({ const Value t127572 = P14_57088; ({ const Value t127573[] = {Value((-9.8)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.8), Value(1.8), get(i_57086, NM(72), SITE(85961)), made(SHAPE(408), {Value(1.0)})}; invoke(t127572, NM(214), SITE(85962), t127573, uint32_t(10)); }); });
(void)({ const Value t127574 = P14_57088; ({ const Value t127575[] = {Value(4.0), Value(1.1), Value(2.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(1.8), add(get(i_57086, NM(72), SITE(85963)), Value(1.0)), made(SHAPE(408), {Value(1.0)})}; invoke(t127574, NM(214), SITE(85964), t127575, uint32_t(10)); }); });
(void)({ const Value t127576 = P14_57088; ({ const Value t127577[] = {Value((-0.7)), Value(0.0), Value(1.6), Value(2.5), listed({Value(70.0), Value(110.0), Value(116.0)})}; invoke(t127576, NM(204), SITE(85965), t127577, uint32_t(5)); }); });
(void)({ const Value t127578 = P14_57088; ({ const Value t127579[] = {listed({listed({Value((-13.0)), Value(3.0)}), listed({Value((-13.0)), Value(3.4)}), listed({Value(13.0), Value(3.4)}), listed({Value(13.0), Value(3.0)})}), listed({Value(160.0), Value(132.0), Value(100.0)})}; invoke(t127578, NM(203), SITE(85966), t127579, uint32_t(2)); }); });
(void)({ const Value t127580 = P14_57088; ({ const Value t127581[] = {({ const Value t127582 = listed({Value((-12.6)), Value((-4.4)), Value(4.4), Value(12.6)}); ({ const Value t127583[] = {Value(function(w9136, "", 1, {}, 2))}; invoke(t127582, NM(41), SITE(85967), t127583, uint32_t(1)); }); }), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(Jmax(1.3, (0.24 * num(get(P14_57088, NM(191), SITE(85968))))))}; invoke(t127580, NM(205), SITE(85969), t127581, uint32_t(3)); }); });
(void)({ const Value t127584 = P14_57088; ({ const Value t127585[] = {listed({listed({listed({Value((-12.6)), Value(1.0)}), listed({Value((-2.0)), Value(1.0)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.4)}; invoke(t127584, NM(205), SITE(85970), t127585, uint32_t(3)); }); });
if (less(get(get(K_57085, NM(91), SITE(85971)), NM(69), SITE(85972)), Value(0.2), 0)) {
{ double e_57094 = 0.0;
for (; (e_57094 < 4.0); (e_57094 = (e_57094 + 1.0))) {
{
double a2_57095 = ((-11.6) + (e_57094 * 2.5));
(void)({ const Value t127587 = P14_57088; ({ const Value t127588[] = {Value(a2_57095), Value(0.3), Value(1.8), Value(0.9), ({ Value t127589 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(70.0), Value(74.0), Value(90.0)}), listed({Value(206.0), Value(150.0), Value(74.0)})}); element(t127589, e_57094); })}; invoke(t127587, NM(204), SITE(85973), t127588, uint32_t(5)); }); });
(void)({ const Value t127590 = P14_57088; ({ const Value t127591[] = {Value(a2_57095), Value(0.65), Value(1.8), Value(0.2), ({ Value t127592 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(74.0)}), listed({Value(70.0), Value(74.0), Value(90.0)})}); element(t127592, e_57094); }), Value(false)}; invoke(t127590, NM(204), SITE(85974), t127591, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t127593 = P14_57088; ({ const Value t127594[] = {listed({listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(9.0)})})}), get(P14_57088, NM(196), SITE(85975)), Value(1.8)}; invoke(t127593, NM(205), SITE(85976), t127594, uint32_t(3)); }); });
(void)({ const Value t127595 = P14_57088; ({ const Value t127596[] = {listed({listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(9.4)}), listed({Value(20.0), Value(9.4)}), listed({Value(22.0), Value(7.9)}), listed({Value(20.0), Value(6.4)})}), listed({Value(58.0), Value(116.0), Value(122.0)})}; invoke(t127595, NM(203), SITE(85977), t127596, uint32_t(2)); }); });
(void)({ const Value t127597[] = {K_57085, Q_57089, TX(6988), Value(18.0), Value(7.4), Value(1.2), get(G.NEON2_1566, NM(864), SITE(85978)), ({ const Value t127598[] = {K_57085, get(i_57086, NM(72), SITE(85979))}; call(G.flick_1573, undefined, t127598, uint32_t(2)); })}; call(G.neonText_1572, undefined, t127597, uint32_t(8)); });
(void)({ const Value t127599 = P14_57088; ({ const Value t127600[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-17.4)), Value(5.6)}), listed({Value((-15.8)), Value(0.0)})}), listed({Value(226.0), Value(208.0), Value(176.0)})}; invoke(t127599, NM(203), SITE(85980), t127600, uint32_t(2)); }); });
(void)({ const Value t127601 = P14_57088; ({ const Value t127602[] = {listed({listed({listed({Value((-17.9)), Value(5.0)}), listed({Value((-17.0)), Value(6.6)})}), listed({listed({Value((-16.9)), Value(5.0)}), listed({Value((-17.8)), Value(6.6)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.0)}; invoke(t127601, NM(205), SITE(85981), t127602, uint32_t(3)); }); });
(void)({ const Value t127603[] = {K_57085, i_57086, Value((num(get(i_57086, NM(74), SITE(85982))) - 1.0)), listed({listed({Value((-22.0)), TX(1915), element(G.PAINT_1727, 4.0)}), listed({Value(9.0), TX(299), TX(6989), Value(1.0), Value(7.0)})})}; call(G.cars2_1724, undefined, t127603, uint32_t(4)); });
(void)({ const Value t127604[] = {K_57085, i_57086, Value((num(get(i_57086, NM(74), SITE(85983))) - 1.4)), listed({listed({Value(2.4), made(SHAPE(1176), {Value(2.0), TX(6638), Value((-1.0))})}), listed({Value((-7.0)), made(SHAPE(175), {Value(1.0), TX(606)})})})}; call(G.people3_1723, undefined, t127604, uint32_t(4)); });
return undefined;
}
// blimphall 61283
Value w9193(const Call& c) { Globals& G = *now_; (void)c;     Value K_57483 = c[0]; Value i_57484 = c[1]; Value T4_57485 = c[2]; 
Value P14_57486 = ({ const Value t128797[] = {K_57483, T4_57485, made(SHAPE(1150), {({ const Value t128798 = K_57483; ({ const Value t128799[] = {Value(0.5), get(T4_57485, NM(191), SITE(86739))}; invoke(t128798, NM(349), SITE(86740), t128799, uint32_t(2)); }); }), Value((less(({ const Value t128800 = T4_57485; ({ const Value t128801[] = {Value(1.0)}; invoke(t128800, NM(97), SITE(86741), t128801, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128797, uint32_t(3)); }); Value l_57487 = listed({listed({Value((-96.0)), Value((-8.0))})});
{ double e_57490 = 0.0;
for (; (e_57490 <= 16.0); (e_57490 = (e_57490 + 1.0))) {
{
double a2_57491 = (M_PI * (1.0 - (e_57490 / 16.0)));
(void)({ const Value t128803 = l_57487; ({ const Value t128804[] = {listed({Value(((-52.0) + (44.0 * std::cos(a2_57491)))), Value((56.0 * Jpow(std::sin(a2_57491), 0.8)))})}; invoke(t128803, NM(5), SITE(86742), t128804, uint32_t(1)); }); });
}
} }
(void)({ const Value t128805 = l_57487; ({ const Value t128806[] = {listed({Value((-8.0)), Value((-8.0))})}; invoke(t128805, NM(5), SITE(86743), t128806, uint32_t(1)); }); });
(void)({ const Value t128807 = P14_57486; ({ const Value t128808[] = {l_57487, listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t128807, NM(203), SITE(86744), t128808, uint32_t(2)); }); });
(void)({ const Value t128809 = P14_57486; ({ const Value t128810[] = {listed({listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-52.0)), Value(56.0)})}), listed({listed({Value((-72.0)), Value(0.0)}), listed({Value((-60.0)), Value(54.0)})}), listed({listed({Value((-32.0)), Value(0.0)}), listed({Value((-44.0)), Value(54.0)})}), listed({listed({Value((-88.0)), Value(0.0)}), listed({Value((-72.0)), Value(46.0)})}), listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-32.0)), Value(46.0)})})}), listed({Value(138.0), Value(130.0), Value(118.0)}), Value(0.9)}; invoke(t128809, NM(205), SITE(86745), t128810, uint32_t(3)); }); });
(void)({ const Value t128811 = P14_57486; ({ const Value t128812[] = {listed({listed({Value((-8.0)), Value((-8.0))}), listed({Value((-8.0)), Value(0.0)}), listed({Value((-14.0)), Value(30.0)}), listed({Value((-24.0)), Value(46.0)}), listed({Value((-38.0)), Value(54.0)}), listed({Value(0.0), Value(54.0)}), listed({Value(40.0), Value(44.0)}), listed({Value(60.0), Value(24.0)}), listed({Value(62.0), Value((-8.0))})}), listed({Value(158.0), Value(150.0), Value(138.0)})}; invoke(t128811, NM(203), SITE(86746), t128812, uint32_t(2)); }); });
(void)({ const Value t128813 = P14_57486; ({ const Value t128814[] = {({ const Value t128815 = listed({Value(10.0), Value(26.0), Value(42.0)}); ({ const Value t128816[] = {Value(function(w9194, "", 1, {}, 2))}; invoke(t128815, NM(41), SITE(86747), t128816, uint32_t(1)); }); }), listed({Value(130.0), Value(122.0), Value(112.0)}), Value(0.8)}; invoke(t128813, NM(205), SITE(86748), t128814, uint32_t(3)); }); });
double b_57488 = (20.0 + (1.2 * std::sin((num(get(K_57483, NM(94), SITE(86749))) * 0.3)))); double a0_57489 = 112.0;
(void)({ const Value t128817 = P14_57486; ({ const Value t128818[] = {Value(a0_57489), Value(b_57488), Value(30.0), Value(8.4), listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t128817, NM(208), SITE(86750), t128818, uint32_t(5)); }); });
(void)({ const Value t128819 = P14_57486; ({ const Value t128820[] = {listed({listed({Value((a0_57489 - 28.0)), Value((b_57488 - 2.0))}), listed({Value(a0_57489), Value((b_57488 - 8.2))}), listed({Value((a0_57489 + 28.0)), Value((b_57488 - 2.0))}), listed({Value((a0_57489 + 20.0)), Value((b_57488 - 5.6))}), listed({Value(a0_57489), Value((b_57488 - 8.4))}), listed({Value((a0_57489 - 20.0)), Value((b_57488 - 5.6))})}), Value(0.2)}; invoke(t128819, NM(210), SITE(86751), t128820, uint32_t(2)); }); });
(void)({ const Value t128821 = P14_57486; ({ const Value t128822[] = {Value((a0_57489 - 5.0)), Value((b_57488 - 11.0)), Value(10.0), Value(2.8), listed({Value(90.0), Value(100.0), Value(112.0)})}; invoke(t128821, NM(204), SITE(86752), t128822, uint32_t(5)); }); });
(void)({ const Value t128823 = P14_57486; ({ const Value t128824[] = {listed({listed({Value((a0_57489 + 22.0)), Value((b_57488 + 4.0))}), listed({Value((a0_57489 + 29.0)), Value((b_57488 + 10.0))}), listed({Value((a0_57489 + 34.0)), Value((b_57488 + 10.0))}), listed({Value((a0_57489 + 30.0)), Value((b_57488 + 1.0))})}), listed({Value(196.0), Value(76.0), Value(56.0)})}; invoke(t128823, NM(203), SITE(86753), t128824, uint32_t(2)); }); });
(void)({ const Value t128825 = P14_57486; ({ const Value t128826[] = {listed({listed({listed({Value((a0_57489 - 34.0)), Value((-6.0))}), listed({Value((a0_57489 - 34.0)), Value((b_57488 + 1.0))}), listed({Value((a0_57489 - 29.0)), Value(b_57488)})})}), get(P14_57486, NM(196), SITE(86754)), Value(1.2)}; invoke(t128825, NM(205), SITE(86755), t128826, uint32_t(3)); }); });
(void)({ const Value t128827 = P14_57486; ({ const Value t128828[] = {Value((a0_57489 - 34.0)), Value((b_57488 + 1.6)), Value(2.0), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t128827, NM(217), SITE(86756), t128828, uint32_t(4)); }); });
return undefined;
}
// petroglyphs 61929
Value w9273(const Call& c) { Globals& G = *now_; (void)c;     Value K_57937 = c[0]; Value q2_57938 = c[1]; Value T4_57939 = c[2]; 
Value P14_57940 = f89(K_57937, T4_57939, undefined);
(void)({ const Value t129929 = P14_57940; ({ const Value t129930[] = {listed({listed({Value((-3.6)), Value((-0.2))}), listed({Value((-3.3)), Value(2.0)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(1.4), Value(3.5)}), listed({Value(3.2), Value(2.5)}), listed({Value(3.8), Value((-0.2))})}), listed({Value(134.0), Value(80.0), Value(62.0)})}; invoke(t129929, NM(203), SITE(87459), t129930, uint32_t(2)); }); });
Value c2_57941 = listed({Value(232.0), Value(186.0), Value(148.0)}); double w_57942 = Jmax(1.0, (0.09 * num(get(T4_57939, NM(191), SITE(87460)))));
(void)({ const Value t129931 = P14_57940; ({ const Value t129932[] = {listed({listed({listed({Value((-2.6)), Value(1.6)}), listed({Value((-1.6)), Value(1.6)})}), listed({listed({Value((-2.5)), Value(1.6)}), listed({Value((-2.5)), Value(1.2)})}), listed({listed({Value((-1.7)), Value(1.6)}), listed({Value((-1.7)), Value(1.2)})}), listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.4)), Value(1.9)}), listed({Value((-1.7)), Value(2.1)})}), listed({listed({Value(1.6), Value(2.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.2), Value(2.4)}), listed({Value(1.6), Value(2.4)})}), listed({listed({Value(1.7), Value(1.5)}), listed({Value(1.6), Value(1.0)})}), listed({listed({Value(2.1), Value(1.5)}), listed({Value(2.2), Value(1.0)})}), listed({listed({Value(1.6), Value(2.2)}), listed({Value(1.2), Value(1.8)})}), listed({listed({Value(2.2), Value(2.2)}), listed({Value(2.6), Value(1.8)})})}), c2_57941, Value(w_57942)}; invoke(t129931, NM(205), SITE(87461), t129932, uint32_t(3)); }); });
Value s2_57943 = Value(array());
{ double e_57944 = 0.0;
for (; (e_57944 < 18.0); (e_57944 = (e_57944 + 1.0))) {
(void)({ const Value t129934 = s2_57943; ({ const Value t129935[] = {listed({Value((0.1 + (({ double t129936 = std::cos((e_57944 * 0.62)); (t129936 * e_57944); }) * 0.035))), Value((2.1 + (({ double t129937 = std::sin((e_57944 * 0.62)); (t129937 * e_57944); }) * 0.035)))})}; invoke(t129934, NM(5), SITE(87462), t129935, uint32_t(1)); }); });
} }
(void)({ const Value t129938 = P14_57940; ({ const Value t129939[] = {listed({s2_57943}), c2_57941, Value(w_57942)}; invoke(t129938, NM(205), SITE(87463), t129939, uint32_t(3)); }); });
if (truthy(({ const Value t129940[] = {K_57937}; call(G.out4_1740, undefined, t129940, uint32_t(1)); }))) {
(void)({ const Value t129941[] = {K_57937, q2_57938, Value((-5.0)), made(SHAPE(198), {TX(607), Value(1.0)})}; call(G.one4_1743, undefined, t129941, uint32_t(4)); });
}
return undefined;
}
// swimmers 62304
Value w9312(const Call& c) { Globals& G = *now_; (void)c;     Value K_58155 = c[0]; Value q2_58156 = c[1]; Value T4_58157 = c[2]; 
if (!truthy(({ const Value t130473[] = {K_58155, q2_58156}; call(G.byWater_1738, undefined, t130473, uint32_t(2)); }))) {
return undefined;
}
if (!truthy(({ const Value t130474[] = {K_58155}; call(G.out4_1740, undefined, t130474, uint32_t(1)); }))) {
return undefined;
}
Value P14_58158 = f89(K_58155, T4_58157, undefined);
{ double e_58159 = 0.0;
for (; (e_58159 < 3.0); (e_58159 = (e_58159 + 1.0))) {
{
(void)({ const Value t130476 = P14_58158; ({ const Value t130477[] = {Value(((-4.0) + (e_58159 * 2.7))), Value(0.0), Value(1.8), Value(0.07), ({ Value t130478 = listed({listed({Value(206.0), Value(80.0), Value(70.0)}), listed({Value(80.0), Value(140.0), Value(180.0)}), listed({Value(236.0), Value(200.0), Value(100.0)})}); element(t130478, e_58159); }), Value(false)}; invoke(t130476, NM(204), SITE(87789), t130477, uint32_t(6)); }); });
(void)({ const Value t130479[] = {K_58155, q2_58156, Value(((-3.0) + (e_58159 * 2.7))), made(SHAPE(1535), {((e_58159 == 1.0) ? TX(940) : TX(847)), TX(7059), Value((truthy(double(i32(e_58159) & i32(1.0))) ? (-1.0) : 1.0))}), Value(e_58159)}; call(G.one4_1743, undefined, t130479, uint32_t(5)); });
}
} }
(void)({ const Value t130480 = K_58155; ({ const Value t130481[] = {add(get(q2_58156, NM(81), SITE(87790)), Value(5.0)), get(q2_58156, NM(74), SITE(87791)), ({ const Value t130482[] = {K_58155, get(q2_58156, NM(78), SITE(87792)), made(SHAPE(1536), {Value(1.0), TX(7060), TX(940)})}; call(G.kids_271, undefined, t130482, uint32_t(3)); })}; invoke(t130480, NM(96), SITE(87793), t130481, uint32_t(3)); }); });
(void)({ const Value t130483 = P14_58158; ({ const Value t130484[] = {Value(5.8), Value(0.42), Value(0.42), listed({Value(236.0), Value(120.0), Value(90.0)})}; invoke(t130483, NM(207), SITE(87794), t130484, uint32_t(4)); }); });
(void)({ const Value t130485 = P14_58158; ({ const Value t130486[] = {Value(5.8), Value(0.42), Value(0.2), listed({Value(240.0), Value(232.0), Value(214.0)}), Value(false)}; invoke(t130485, NM(207), SITE(87795), t130486, uint32_t(5)); }); });
return undefined;
}
// kayaks 62404
Value w9325(const Call& c) { Globals& G = *now_; (void)c;     Value K_58224 = c[0]; Value q2_58225 = c[1]; Value T4_58226 = c[2]; 
if (!truthy(({ const Value t130654[] = {K_58224, q2_58225}; call(G.byWater_1738, undefined, t130654, uint32_t(2)); }))) {
return undefined;
}
Value P14_58227 = f89(K_58224, T4_58226, undefined);
{ double e_58228 = 0.0;
for (; (e_58228 < 4.0); (e_58228 = (e_58228 + 1.0))) {
(void)({ const Value t130656 = P14_58227; ({ const Value t130657[] = {listed({listed({Value(((-4.0) + (e_58228 * 0.2))), Value((0.1 + (e_58228 * 0.3)))}), listed({Value(((-3.4) + (e_58228 * 0.2))), Value((0.36 + (e_58228 * 0.3)))}), listed({Value((1.0 + (e_58228 * 0.2))), Value((0.36 + (e_58228 * 0.3)))}), listed({Value((1.8 + (e_58228 * 0.2))), Value((0.12 + (e_58228 * 0.3)))}), listed({Value(((-1.0) + (e_58228 * 0.2))), Value((0.02 + (e_58228 * 0.3)))})}), ({ Value t130658 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(80.0), Value(150.0), Value(180.0)}), listed({Value(220.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(80.0)})}); element(t130658, e_58228); })}; invoke(t130656, NM(203), SITE(87905), t130657, uint32_t(2)); }); });
} }
(void)({ const Value t130659[] = {P14_58227, TX(7076), Value(4.0), Value(1.3), Value(0.45), listed({Value(60.0), Value(100.0), Value(120.0)}), Value(0.0)}; call(G.board4_1749, undefined, t130659, uint32_t(7)); });
if (truthy(({ const Value t130660[] = {K_58224}; call(G.out4_1740, undefined, t130660, uint32_t(1)); }))) {
{
(void)({ const Value t130661[] = {K_58224, q2_58225, Value(2.6), made(SHAPE(1163), {Value(1.0), TX(608)})}; call(G.one4_1743, undefined, t130661, uint32_t(4)); });
(void)({ const Value t130662[] = {K_58224, q2_58225, Value(6.4), made(SHAPE(171), {Value((-1.0))}), Value(1.0)}; call(G.one4_1743, undefined, t130662, uint32_t(5)); });
}
}
return undefined;
}
// function 63162
Value w9409(const Call& c) { (void)c;     Value u_58718 = c[0]; 
return listed({Value((-num(f9405((58.0 + (num(u_58718) * 92.0)))))), Value((58.0 + (num(u_58718) * 92.0)))});
}
// function 63425
Value w9432(const Call& c) { (void)c;   const double a2_58888 = num(c.fn->held_()[0]); const double w_58889 = num(c.fn->held_()[1]);  Value __58891 = c[0]; Value e_58892 = c[1]; 
return listed({listed({Value(a2_58888), Value((3.0 + (num(e_58892) * 0.5)))}), listed({Value((a2_58888 + w_58889)), Value((3.0 + (num(e_58892) * 0.5)))})});
}
// function 63964
Value w9458(const Call& c) { (void)c;     Value q2_59012 = c[0]; 
return Value(!truthy(({ const Value t132682 = listed({TX(6837), TX(6946), TX(1667)}); ({ const Value t132683[] = {element(q2_59012, 0.0)}; invoke(t132682, NM(241), SITE(89153), t132683, uint32_t(1)); }); })));
}
// jacaranda 64419
Value w9513(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132975[] = {Value(5.0), Value(function(w9514, "", 1, {}, 2))}; call(G.set5_1792, undefined, t132975, uint32_t(2)); });
}
// function 64419
Value w9514(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59264 = c[0]; 
return ({ const Value t132976[] = {add(s2_59264, Value(80.0)), made(SHAPE(1564), {Value(0.3), Value(0.56), Value(7.0), Value(0.06)})}; call(G.round6_1801, undefined, t132976, uint32_t(2)); });
}
// function 66605
Value w9767(const Call& c) { (void)c;   const Value X_60488 = c.fn->held_()[0]; const Value z_60489 = c.fn->held_()[1]; const Value n3_60487 = c.fn->held_()[2]; const Value o_60490 = c.fn->held_()[3];  Value K2_60491 = c[0]; 
return f9762(K2_60491, X_60488, z_60489, Value(function(w9768, "", 0, {K2_60491, n3_60487, X_60488, z_60489, o_60490}, 2)));
}
// bikes 67094
Value w9831(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60689 = c[0]; 
const Value t136992 = S37_60689; needObject(t136992); Value P14_60690 = get(t136992, NM(601), SITE(91779)); Value mat5_60691 = get(t136992, NM(197), SITE(91780)); Value K_60692 = get(t136992, NM(956), SITE(91781));
(void)({ const Value t136993[] = {S37_60689, Value(0.0), Value(3.0), Value(2.1), listed({Value(150.0), Value(150.0), Value(146.0)})}; call(G.tarp_5546, undefined, t136993, uint32_t(5)); });
{ double e_60693 = 0.0;
for (; (e_60693 < 4.0); (e_60693 = (e_60693 + 1.0))) {
{
(void)({ const double t136995 = 1.2; set(get(K_60692, NM(99), SITE(91782)), NM(135), Value(t136995), SITE(91783)); t136995; });
(void)({ const Value t136996 = P14_60690; ({ const Value t136997[] = {Value(((-2.2) + (e_60693 * 0.1))), Value((0.36 + (e_60693 * 0.02))), Value(0.34), ({ const Value t136998 = K_60692; ({ const Value t136999[] = {({ const Value t137000 = get(K_60692, NM(190), SITE(91784)); ({ const Value t137001[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t137000, NM(229), SITE(91785), t137001, uint32_t(1)); }); }), Value((truthy(e_60693) ? 0.5 : 0.9))}; invoke(t136998, NM(188), SITE(91786), t136999, uint32_t(2)); }); }), Value(false)}; invoke(t136996, NM(207), SITE(91787), t136997, uint32_t(5)); }); });
(void)({ const Value t137002 = P14_60690; ({ const Value t137003[] = {Value(((-2.2) + (e_60693 * 0.1))), Value((0.36 + (e_60693 * 0.02))), Value(0.26), ({ const Value t137004[] = {listed({Value(170.0), Value(140.0), Value(110.0)})}; call(mat5_60691, undefined, t137004, uint32_t(1)); }), Value(false)}; invoke(t137002, NM(207), SITE(91788), t137003, uint32_t(5)); }); });
}
} }
(void)({ const Value t137005 = S37_60689; ({ const Value t137006[] = {Value(function(w9832, "", 0, {K_60692, S37_60689}, 2))}; invoke(t137005, NM(1003), SITE(91789), t137006, uint32_t(1)); }); });
(void)({ const Value t137007 = P14_60690; ({ const Value t137008[] = {Value(1.9), Value(0.0), Value(0.7), Value(0.36), ({ const Value t137009[] = {listed({Value(176.0), Value(66.0), Value(52.0)})}; call(mat5_60691, undefined, t137009, uint32_t(1)); })}; invoke(t137007, NM(204), SITE(91790), t137008, uint32_t(5)); }); });
(void)({ const Value t137010[] = {S37_60689, listed({Value(2.6)})}; call(G.buyers_1894, undefined, t137010, uint32_t(2)); });
return undefined;
}
// region 69875
Value w10019(const Call& c) { (void)c;     Value K_62045 = c[0]; Value X_62046 = c[1]; 
return get(({ const Value t140733 = get(K_62045, NM(90), SITE(94250)); ({ const Value t140734[] = {X_62046}; invoke(t140733, NM(64), SITE(94251), t140734, uint32_t(1)); }); }), NM(65), SITE(94252));
}
// P02 71640
Value w10128(const Call& c) { Globals& G = *now_; (void)c;     Value K_62937 = c[0]; Value T4_62938 = c[1]; Value t143324 = c[2]; if (t143324.undef()) t143324 = Value(1.0); Value dir_62939 = t143324; Value t143325 = c[3]; if (t143325.undef()) t143325 = Value(1.0); Value up6_62940 = t143325; 
(void)({ const double t143326 = 0.9; set(get(K_62937, NM(99), SITE(95790)), NM(135), Value(t143326), SITE(95791)); t143326; });
return ({ const Value t143327[] = {K_62937, get(T4_62938, NM(76), SITE(95792)), add(get(T4_62938, NM(33), SITE(95793)), up6_62940), get(T4_62938, NM(191), SITE(95794)), get(T4_62938, NM(195), SITE(95795)), dir_62939}; call(G.pen4_1916, undefined, t143327, uint32_t(6)); });
}
// function 72527
Value w10196(const Call& c) { (void)c;   const Value r_63385 = c.fn->held_()[0]; Box* e_63388 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_63390 = c[0]; 
return ({ const Value t144551[] = {add(a2_63390, Value((num(e_63388->v) * 7.0)))}; call(r_63385, undefined, t144551, uint32_t(1)); });
}
// function 72997
Value w10246(const Call& c) { Globals& G = *now_; (void)c;   const double n3_63718 = num(c.fn->held_()[0]); const Value q2_63716 = c.fn->held_()[1]; const double dir_63719 = num(c.fn->held_()[2]); const Value u_63721 = c.fn->held_()[3]; const Value K_63715 = c.fn->held_()[4]; const Value T4_63717 = c.fn->held_()[5]; const bool run9_63720 = truthy(c.fn->held_()[6]); const Value f3_63723 = c.fn->held_()[7];   
{ double j_63724 = 0.0;
for (; (j_63724 < n3_63718); (j_63724 = (j_63724 + 1.0))) {
{
Value X_63725 = ({ Value t145565 = get(q2_63716, NM(81), SITE(97123)); add(t145565, Value((dir_63719 * (num(u_63721) - (j_63724 * 3.3))))); }); const Value t145567 = listOf(({ const Value t145566[] = {K_63715, X_63725, get(q2_63716, NM(74), SITE(97124))}; call(G.foot4_1958, undefined, t145566, uint32_t(3)); })); Value x_63726 = element(t145567, 0.0); Value y_63727 = element(t145567, 1.0); Value m3_63728 = element(t145567, 2.0); Value P14_63729 = ({ const Value t145568[] = {K_63715, x_63726, y_63727, m3_63728, get(T4_63717, NM(196), SITE(97125)), Value(dir_63719)}; call(G.pen4_1916, undefined, t145568, uint32_t(6)); }); double b_63730 = (run9_63720 ? (0.03 * std::sin(({ double t145569 = (num(u_63721) * 3.0); (t145569 + j_63724); }))) : 0.0); Value w_63731 = ({ Value t145571 = G.WOOL_2051; element(t145571, Jmod(double(i32(num(({ Value t145570 = get(q2_63716, NM(78), SITE(97126)); add(t145570, Value(j_63724)); }))) & i32(255.0)), 5.0)); });
(void)({ const Value t145572 = K_63715; ({ const Value t145573[] = {TX(958), X_63725, get(q2_63716, NM(74), SITE(97127)), made(SHAPE(1654), {Value(dir_63719), (run9_63720 ? Value(({ double t145574 = (num(u_63721) * 1.5); (t145574 + j_63724); })) : ({ 0.0; undefined; })), Value((run9_63720 ? 0.0 : (0.7 * double(i32(j_63724) & i32(1.0))))), ({ Value t145575 = get(K_63715, NM(94), SITE(97128)); add(t145575, Value(j_63724)); }), ({ Value t145577 = listed({TX(7330), TX(6122), TX(7331), TX(6674)}); element(t145577, Jmod(double(i32(num(({ Value t145576 = get(q2_63716, NM(78), SITE(97129)); add(t145576, Value(j_63724)); }))) & i32(255.0)), 4.0)); }), Value(0.88)})}; invoke(t145572, NM(914), SITE(97130), t145573, uint32_t(4)); }); });
(void)({ const Value t145578 = P14_63729; ({ const Value t145579[] = {listed({listed({listed({Value(0.0), Value((1.46 + b_63730))}), listed({Value(0.26), Value((1.12 + b_63730))}), listed({Value(0.18), Value((0.74 + b_63730))})})}), ({ const Value t145580[] = {listed({Value(54.0), Value(50.0), Value(52.0)})}; call(f3_63723, undefined, t145580, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_63728))))}; invoke(t145578, NM(205), SITE(97131), t145579, uint32_t(3)); }); });
(void)({ const Value t145581 = P14_63729; ({ const Value t145582[] = {Value(0.02), Value((2.12 + b_63730)), Value(0.13), ({ const Value t145583[] = {listed({Value(106.0), Value(74.0), Value(56.0)})}; call(f3_63723, undefined, t145583, uint32_t(1)); })}; invoke(t145581, NM(207), SITE(97132), t145582, uint32_t(4)); }); });
(void)({ const Value t145584 = P14_63729; ({ const Value t145585[] = {listed({listed({Value((-0.4)), Value((1.04 + b_63730))}), listed({Value((-0.26)), Value((1.92 + b_63730))}), listed({Value(0.02), Value((2.02 + b_63730))}), listed({Value(0.24), Value((1.88 + b_63730))}), listed({Value(0.36), Value((1.1 + b_63730))})}), ({ const Value t145586[] = {w_63731}; call(f3_63723, undefined, t145586, uint32_t(1)); })}; invoke(t145584, NM(203), SITE(97133), t145585, uint32_t(2)); }); });
if (less(m3_63728, Value(4.0), 1)) {
(void)({ const Value t145587 = P14_63729; ({ const Value t145588[] = {listed({listed({listed({Value((-0.38)), Value((1.2 + b_63730))}), listed({Value(0.34), Value((1.24 + b_63730))})}), listed({listed({Value((-0.36)), Value((1.36 + b_63730))}), listed({Value(0.32), Value((1.4 + b_63730))})})}), ({ const Value t145589[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_63723, undefined, t145589, uint32_t(1)); }), Value(1.0)}; invoke(t145587, NM(205), SITE(97134), t145588, uint32_t(3)); }); });
}
(void)({ const Value t145590[] = {K_63715, P14_63729, Value(0.03), Value((2.18 + b_63730))}; call(G.strawhat_2050, undefined, t145590, uint32_t(4)); });
}
} }
return undefined;
}
// species 73380
Value w10287(const Call& c) { (void)c;     Value r_63893 = c[0]; 
return (less(r_63893, Value(0.2), 0) ? listed({TX(7244), Value(7.0), Value(14.0)}) : (less(r_63893, Value(0.36), 0) ? listed({TX(7363), Value(7.0), Value(13.0)}) : (less(r_63893, Value(0.58), 0) ? listed({TX(7359), Value(7.0), Value(13.0)}) : (less(r_63893, Value(0.72), 0) ? listed({TX(7224), Value(8.0), Value(15.0)}) : (less(r_63893, Value(0.9), 0) ? listed({TX(7364), Value(1.8), Value(3.6)}) : listed({TX(7360), Value(2.0), Value(4.0)}))))));
}
// species 74157
Value w10312(const Call& c) { (void)c;     Value r_63920 = c[0]; 
return (less(r_63920, Value(0.66), 0) ? listed({TX(1905), Value(8.0), Value(16.0)}) : (less(r_63920, Value(0.8), 0) ? listed({TX(1836), Value(7.0), Value(12.0)}) : (less(r_63920, Value(0.92), 0) ? listed({TX(7365), Value(2.4), Value(4.2)}) : listed({TX(77), Value(1.0), Value(2.4)}))));
}
// function 74594
Value w10361(const Call& c) { Globals& G = *now_; (void)c;   const Value X_64048 = c.fn->held_()[0]; const Value w_64049 = c.fn->held_()[1];  Value q2_64050 = c[0]; 
return Value(((equal(get(q2_64050, NM(9), SITE(97463)), TX(159)) && less(get(q2_64050, NM(74), SITE(97464)), Value(90.0), 0)) && ({ double t146229 = std::fabs((num(X_64048) - num(get(q2_64050, NM(81), SITE(97465))))); less(Value(t146229), add(({ const Value t146228 = ({ Value t146227 = G.WIDE4_2101; element(t146227, get(q2_64050, NM(140), SITE(97466))); }); truthy(t146228) ? t146228 : Value(9.0); }), w_64049), 0); })));
}
// function 76601
Value w10508(const Call& c) { (void)c;     Value __64748 = c[0]; Value e_64749 = c[1]; 
return listed({add(Value((-9.5)), e_64749), Value(3.35)});
}
// beachcart 77273
Value w10562(const Call& c) { Globals& G = *now_; (void)c;     Value K_65185 = c[0]; Value q2_65186 = c[1]; Value T4_65187 = c[2]; 
Value P14_65188 = ({ const Value t149339[] = {K_65185, T4_65187}; call(G.small5_2154, undefined, t149339, uint32_t(2)); }); Value f3_65189 = get(T4_65187, NM(134), SITE(99239)); const Value t149340 = T4_65187; needObject(t149340); Value r_65190 = get(t149340, NM(97), SITE(99240));
(void)({ const Value t149341[] = {K_65185, P14_65188, Value(0.2), Value(3.0), ({ const Value t149342[] = {listed({Value(232.0), Value(190.0), Value(92.0)})}; call(f3_65189, undefined, t149342, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2190, undefined, t149341, uint32_t(6)); });
(void)({ const Value t149343 = P14_65188; ({ const Value t149344[] = {Value((-1.6)), Value(0.5), Value(3.2), Value(1.1), ({ const Value t149345[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_65189, undefined, t149345, uint32_t(1)); })}; invoke(t149343, NM(204), SITE(99241), t149344, uint32_t(5)); }); });
(void)({ const Value t149346 = P14_65188; ({ const Value t149347[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.3), ({ const Value t149348[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; call(f3_65189, undefined, t149348, uint32_t(1)); }), Value(false)}; invoke(t149346, NM(204), SITE(99242), t149347, uint32_t(6)); }); });
(void)({ const Value t149349 = P14_65188; ({ const Value t149350[] = {Value((-0.9)), Value(0.4), Value(0.4), ({ const Value t149351[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_65189, undefined, t149351, uint32_t(1)); })}; invoke(t149349, NM(207), SITE(99243), t149350, uint32_t(4)); }); });
(void)({ const Value t149352 = P14_65188; ({ const Value t149353[] = {Value(0.9), Value(0.4), Value(0.4), ({ const Value t149354[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_65189, undefined, t149354, uint32_t(1)); })}; invoke(t149352, NM(207), SITE(99244), t149353, uint32_t(4)); }); });
(void)({ const Value t149355 = P14_65188; ({ const Value t149356[] = {({ Value t149358 = listed({TX(7519), TX(7520), TX(7521)}); element(t149358, double(i32((num(({ const Value t149357[] = {Value(1.0)}; call(r_65190, undefined, t149357, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0), Value(1.24), Value(0.34), ({ const Value t149359 = K_65185; ({ const Value t149360[] = {listed({Value(60.0), Value(80.0), Value(96.0)})}; invoke(t149359, NM(188), SITE(99245), t149360, uint32_t(1)); }); })}; invoke(t149355, NM(60), SITE(99246), t149356, uint32_t(5)); }); });
(void)({ const Value t149361 = K_65185; ({ const Value t149362[] = {Value((num(get(q2_65186, NM(81), SITE(99247))) - 2.2)), get(q2_65186, NM(74), SITE(99248)), ({ Obj* t149363 = object(3); copyInto(t149363, ({ const Value t149364 = K_65185; ({ const Value t149365[] = {get(q2_65186, NM(78), SITE(99249))}; invoke(t149364, NM(323), SITE(99250), t149365, uint32_t(1)); }); })); t149363->put(NM(115), Value(2.0)); t149363->put(NM(116), TX(7354)); Value{t149363}; })}; invoke(t149361, NM(96), SITE(99251), t149362, uint32_t(3)); }); });
(void)({ const Value t149366[] = {K_65185, add(get(q2_65186, NM(81), SITE(99252)), Value(2.4)), get(q2_65186, NM(74), SITE(99253)), add(get(q2_65186, NM(78), SITE(99254)), Value(7.0)), made(SHAPE(1502), {Value(0.7), Value((-1.0))})}; call(G.swim_2160, undefined, t149366, uint32_t(5)); });
return undefined;
}
// share4 78245
Value w10662(const Call& c) { (void)c;     Value K_65773 = c[0]; Value X_65774 = c[1]; Value k_65775 = c[2]; 
return ({ const Value t150887 = get(K_65773, NM(90), SITE(100271)); ({ const Value t150888[] = {X_65774, Value(function(w10663, "", 1, {k_65775}, 2))}; invoke(t150887, NM(266), SITE(100272), t150888, uint32_t(2)); }); });
}
// ring5 79800
Value f10764(double k_66524, double R3_66513, double H5_66514) { 
return listed({({ const Value t153371 = global(NM(126), SITE(101584)); ({ const Value t153372[] = {made(SHAPE(9), {Value(49.0)}), Value(function(w10765, "", 2, {Value(k_66524), Value(R3_66513), Value(H5_66514)}, 2))}; invoke(t153371, NM(127), SITE(101585), t153372, uint32_t(2)); }); })});
}
// otters 79993
Value w10786(const Call& c) { Globals& G = *now_; (void)c;     Value K_66653 = c[0]; Value q2_66654 = c[1]; Value T4_66655 = c[2]; 
Value lev_66656 = ({ const Value t153767[] = {K_66653, get(q2_66654, NM(81), SITE(101796))}; call(G.levOf_2246, undefined, t153767, uint32_t(2)); }); Value P14_66657 = ({ const Value t153768[] = {K_66653, get(T4_66655, NM(0), SITE(101797)), ({ const Value t153769 = K_66653; ({ const Value t153770[] = {lev_66656, get(q2_66654, NM(74), SITE(101798))}; invoke(t153769, NM(261), SITE(101799), t153770, uint32_t(2)); }); }), get(T4_66655, NM(191), SITE(101800)), get(T4_66655, NM(196), SITE(101801))}; call(G.pen4_1916, undefined, t153768, uint32_t(5)); }); Value f3_66658 = get(T4_66655, NM(134), SITE(101802));
(void)({ const Value t153771 = P14_66657; ({ const Value t153772[] = {listed({listed({Value((-2.6)), Value((-0.1))}), listed({Value((-2.8)), Value(0.2)}), listed({Value(2.4), Value(0.44)}), listed({Value(3.0), Value(0.26)}), listed({Value(2.8), Value(0.1)})}), ({ const Value t153773[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; call(f3_66658, undefined, t153773, uint32_t(1)); })}; invoke(t153771, NM(203), SITE(101803), t153772, uint32_t(2)); }); });
{ double e_66659 = 0.0;
for (; (e_66659 < 3.0); (e_66659 = (e_66659 + 1.0))) {
{
double w_66660 = ({ double t153775 = (num(get(K_66653, NM(94), SITE(101804))) * 0.8); (t153775 + (e_66659 * 2.0)); }); double a2_66661 = (((-1.5) + (e_66659 * 1.4)) + (0.3 * std::sin(w_66660))); double up6_66662 = (0.1 * Jmax(0.0, std::sin((w_66660 * 1.7)))); double b_66663 = (0.3 + (e_66659 * 0.03)); double d_66664 = (truthy(double(i32(e_66659) & i32(1.0))) ? (-1.0) : 1.0); Value c0_66666 = ({ const Value t153776[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_66658, undefined, t153776, uint32_t(1)); });
(void)({ const Value t153777 = P14_66657; ({ const Value t153778[] = {listed({listed({Value(f10787((-0.5), a2_66661, d_66664)), Value(b_66663)}), listed({Value(f10787((-0.44), a2_66661, d_66664)), Value(((b_66663 + 0.3) + up6_66662)), Value(f10787(0.1, a2_66661, d_66664)), Value(((b_66663 + 0.3) + up6_66662))}), listed({Value(f10787(0.4, a2_66661, d_66664)), Value(((b_66663 + 0.5) + up6_66662)), Value(f10787(0.56, a2_66661, d_66664)), Value(((b_66663 + 0.4) + up6_66662))}), listed({Value(f10787(0.7, a2_66661, d_66664)), Value((b_66663 + 0.3)), Value(f10787(0.5, a2_66661, d_66664)), Value((b_66663 + 0.2))}), listed({Value(f10787(0.3, a2_66661, d_66664)), Value(b_66663)})}), c0_66666}; invoke(t153777, NM(456), SITE(101805), t153778, uint32_t(2)); }); });
(void)({ const Value t153779 = P14_66657; ({ const Value t153780[] = {listed({listed({listed({Value(f10787((-0.46), a2_66661, d_66664)), Value((b_66663 + 0.08))}), listed({Value(f10787((-1.0), a2_66661, d_66664)), Value((b_66663 - 0.04))})})}), c0_66666, Value(Jmax(1.2, (0.1 * num(get(P14_66657, NM(191), SITE(101806))))))}; invoke(t153779, NM(205), SITE(101807), t153780, uint32_t(3)); }); });
(void)({ const Value t153781 = P14_66657; ({ const Value t153782[] = {listed({listed({Value(f10787(0.4, a2_66661, d_66664)), Value(((b_66663 + 0.3) + up6_66662))}), listed({Value(f10787(0.66, a2_66661, d_66664)), Value(((b_66663 + 0.36) + up6_66662))}), listed({Value(f10787(0.52, a2_66661, d_66664)), Value((b_66663 + 0.18))})}), ({ const Value t153783[] = {listed({Value(176.0), Value(154.0), Value(130.0)})}; call(f3_66658, undefined, t153783, uint32_t(1)); }), Value(false)}; invoke(t153781, NM(456), SITE(101808), t153782, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 80610
Value w10849(const Call& c) { (void)c;     Value e_66982 = c[0]; 
return Value(less(get(get(e_66982, NM(91), SITE(102320)), NM(69), SITE(102321)), Value(0.3), 0));
}
// function 81110
Value w10889(const Call& c) { (void)c;     Value e_67057 = c[0]; 
return Value(less(get(e_67057, NM(179), SITE(102363)), Value(0.3), 1));
}
// function 82443
Value w11010(const Call& c) { Globals& G = *now_; (void)c;   const Value w_67573 = c.fn->held_()[0];  Value k_67575 = c[0]; Value i_67576 = c[1]; 
return listed({({ const Value t155602[] = {get(w_67573, NM(72), SITE(102880)), Value(7900.0), i_67576}; call(G.hash_29, undefined, t155602, uint32_t(3)); }), k_67575});
}
// ground 84019
Value w11156(const Call& c) { (void)c;      
return Value((-0.3));
}
// r 86128
Value f11241(double n4_68425, Value i_68413) { Globals& G = *now_; 
return ({ const Value t157506[] = {get(i_68413, NM(72), SITE(103972)), Value(n4_68425)}; call(G.hash_29, undefined, t157506, uint32_t(2)); });
}
// iceworks 86266
Value w11250(const Call& c) { Globals& G = *now_; (void)c;     Value K_68502 = c[0]; Value i_68503 = c[1]; Value T4_68504 = c[2]; 
Value P14_68505 = ({ const Value t157679[] = {K_68502, i_68503, T4_68504}; call(G.begin2_2574, undefined, t157679, uint32_t(3)); }); Value mat5_68506 = ({ const Value t157680[] = {K_68502, T4_68504}; call(G.matOf_2591, undefined, t157680, uint32_t(2)); }); const Value t157681 = K_68502; needObject(t157681); Value L2_68507 = get(t157681, NM(190), SITE(104083)); Value c2_68508 = get(t157681, NM(99), SITE(104084)); Value time_68509 = get(t157681, NM(94), SITE(104085));
{ double e_68510 = 0.0;
for (; (e_68510 < 4.0); (e_68510 = (e_68510 + 1.0))) {
{
double x_68511 = ((-26.0) + (e_68510 * 9.0)); double R3_68512 = 3.8;
(void)({ const Value t157683 = P14_68505; ({ const Value t157684[] = {Value(x_68511), Value(5.2), Value(R3_68512), ({ const Value t157685[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_68506, undefined, t157685, uint32_t(1)); }), Value(true)}; invoke(t157683, NM(207), SITE(104086), t157684, uint32_t(5)); }); });
(void)({ const Value t157686 = P14_68505; ({ const Value t157687[] = {listed({listed({listed({Value((x_68511 - 3.0)), Value(0.0)}), listed({Value((x_68511 - 2.0)), Value(2.4)})}), listed({listed({Value((x_68511 + 3.0)), Value(0.0)}), listed({Value((x_68511 + 2.0)), Value(2.4)})}), listed({listed({Value((x_68511 - R3_68512)), Value(5.2)}), listed({Value((x_68511 + R3_68512)), Value(5.2)})})}), null, Value(1.0)}; invoke(t157686, NM(205), SITE(104087), t157687, uint32_t(3)); }); });
}
} }
(void)({ const Value t157688 = P14_68505; ({ const Value t157689[] = {Value(12.0), Value(0.0), Value(16.0), Value(9.0), ({ const Value t157690[] = {listed({Value(150.0), Value(158.0), Value(164.0)})}; call(mat5_68506, undefined, t157690, uint32_t(1)); })}; invoke(t157688, NM(204), SITE(104088), t157689, uint32_t(5)); }); });
(void)({ const Value t157691 = P14_68505; ({ const Value t157692[] = {Value(13.0), Value(5.0), Value(14.0), Value(2.0), ({ const Value t157693 = K_68502; ({ const Value t157694[] = {({ const Value t157695 = K_68502; ({ const Value t157696[] = {({ const Value t157697 = mat5_68506; ({ const Value t157698[] = {listed({Value(80.0), Value(92.0), Value(104.0)})}; invoke(t157697, NM(1593), SITE(104089), t157698, uint32_t(1)); }); }), G.WARM17_2357, Value((0.8 * num(get(L2_68507, NM(179), SITE(104090)))))}; invoke(t157695, NM(189), SITE(104091), t157696, uint32_t(3)); }); })}; invoke(t157693, NM(188), SITE(104092), t157694, uint32_t(1)); }); })}; invoke(t157691, NM(204), SITE(104093), t157692, uint32_t(5)); }); });
(void)({ const Value t157699 = P14_68505; ({ const Value t157700[] = {f3202(P14_68505, Value(32.0), 2.2, 1.2, Value(25.0), 6.0), null, Value(0.9)}; invoke(t157699, NM(205), SITE(104094), t157700, uint32_t(3)); }); });
(void)({ const Value t157701 = P14_68505; ({ const Value t157702[] = {listed({listed({listed({Value(12.0), Value(7.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(6.0), Value(5.2)})}), listed({listed({Value(28.0), Value(7.0)}), listed({Value(32.0), Value(20.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value((-52.0)), Value(0.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value(12.0), Value(8.4)})})}), ({ const Value t157703[] = {listed({Value(170.0), Value(176.0), Value(180.0)})}; call(mat5_68506, undefined, t157703, uint32_t(1)); }), Value(1.8)}; invoke(t157701, NM(205), SITE(104095), t157702, uint32_t(3)); }); });
(void)({ const Value t157704 = P14_68505; ({ const Value t157705[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-54.0)), Value(5.0), Value((-46.0)), Value(0.0)})}), ({ const Value t157706[] = {listed({Value(188.0), Value(204.0), Value(216.0)})}; call(mat5_68506, undefined, t157706, uint32_t(1)); })}; invoke(t157704, NM(456), SITE(104096), t157705, uint32_t(2)); }); });
{ double e_68513 = 0.0;
for (; (e_68513 < 6.0); (e_68513 = (e_68513 + 1.0))) {
{
double u_68514 = Jmod(({ double t157708 = (num(time_68509) * 0.12); (t157708 + (e_68513 / 6.0)); }), 1.0);
(void)({ const Value t157709 = P14_68505; ({ const Value t157710[] = {({ const Value t157711[] = {Value((-40.0)), Value(12.0), Value(u_68514)}; call(G.mix_26, undefined, t157711, uint32_t(3)); }), ({ const Value t157712[] = {Value(3.4), Value(8.8), Value(u_68514)}; call(G.mix_26, undefined, t157712, uint32_t(3)); }), Value(0.5), ({ const Value t157713[] = {listed({Value(206.0), Value(222.0), Value(234.0)})}; call(mat5_68506, undefined, t157713, uint32_t(1)); }), Value(false)}; invoke(t157709, NM(207), SITE(104097), t157710, uint32_t(5)); }); });
}
} }
(void)({ const Value t157714[] = {K_68502, P14_68505, Value(32.0), Value(25.6)}; call(G.blinker_2592, undefined, t157714, uint32_t(4)); });
if (less(get(L2_68507, NM(179), SITE(104098)), Value(0.02), 1)) {
for (Walk t157715(listed({Value((-10.0)), Value(20.0)})); t157715.next();) { Value x_68515 = t157715.now();
(void)({ const Value t157716[] = {K_68502, ({ const Value t157717 = P14_68505; ({ const Value t157718[] = {x_68515}; invoke(t157717, NM(76), SITE(104099), t157718, uint32_t(1)); }); }), ({ const Value t157719 = P14_68505; ({ const Value t157720[] = {Value(6.0)}; invoke(t157719, NM(198), SITE(104100), t157720, uint32_t(1)); }); }), Value((18.0 * num(get(P14_68505, NM(191), SITE(104101))))), G.COOL_2358, Value((0.3 * num(get(L2_68507, NM(179), SITE(104102)))))}; call(G.glow2_1917, undefined, t157716, uint32_t(6)); });
}
}
(void)({ const double t157721 = 1.0; set(c2_68508, NM(151), Value(t157721), SITE(104103)); t157721; });
return undefined;
}
// roof2 88458
Value w11430(const Call& c) { Globals& G = *now_; (void)c;     Value K_69480 = c[0]; Value P14_69481 = c[1]; Value x_69482 = c[2]; Value w_69483 = c[3]; Value y_69484 = c[4]; Value h4_69485 = c[5]; Value col_69486 = c[6]; Value t160225 = c[7]; if (t160225.undef()) t160225 = Value(object()); Value o_69487 = t160225; 
const Value t160226 = K_69480; needObject(t160226); Value c2_69488 = get(t160226, NM(99), SITE(105563)); Value kind3_69489 = ({ const Value t160227 = get(o_69487, NM(9), SITE(105564)); truthy(t160227) ? t160227 : TX(2149); }); Value e_69490 = ({ const Value t160228 = get(o_69487, NM(892), SITE(105565)); !t160228.none() ? t160228 : Value(1.4); }); Value W6_69491 = add(Value((num(w_69483) / 2.0)), e_69490); Value up6_69492 = ({ const Value t160229 = get(o_69487, NM(603), SITE(105566)); !t160229.none() ? t160229 : Value((0.05 * num(W6_69491))); }); Value R3_69493 = (equal(kind3_69489, TX(140)) ? ({ double t160231 = (num(w_69483) / 2.0); add(Value(t160231), ({ const Value t160230 = get(o_69487, NM(1109), SITE(105567)); !t160230.none() ? t160230 : Value(0.5); })); }) : Value((equal(kind3_69489, TX(145)) ? Jmax(0.6, ({ double t160232 = (num(w_69483) / 2.0); (t160232 - (num(h4_69485) * 1.05)); })) : Jmax(1.0, (num(w_69483) * 0.36))))); double k_69494 = (equal(kind3_69489, TX(140)) ? 1.0 : 0.46); Value t_69495 = ({ const Value t160233 = get(o_69487, NM(968), SITE(105568)); !t160233.none() ? t160233 : Value(Jmax(0.16, (num(h4_69485) * 0.07))); }); Value l_69496 = Value(array()); double n3_69497 = 7.0;
if (equal(kind3_69489, TX(140))) {
{
(void)({ const Value t160234 = l_69496; ({ const Value t160235[] = {listed({Value((num(x_69482) - num(R3_69493))), y_69484}), listed({Value(((num(x_69482) - num(R3_69493)) + 0.12)), add(y_69484, h4_69485)})}; invoke(t160234, NM(5), SITE(105569), t160235, uint32_t(2)); }); });
(void)({ const Value t160236 = l_69496; ({ const Value t160237[] = {listed({Value((num(add(x_69482, R3_69493)) - 0.12)), add(y_69484, h4_69485)}), listed({add(x_69482, R3_69493), y_69484})}; invoke(t160236, NM(5), SITE(105570), t160237, uint32_t(2)); }); });
(void)({ const Value t160238 = P14_69481; ({ const Value t160239[] = {l_69496, col_69486}; invoke(t160238, NM(203), SITE(105571), t160239, uint32_t(2)); }); });
}
} else {
{
{ double i_69501 = 0.0;
for (; (i_69501 <= n3_69497); (i_69501 = (i_69501 + 1.0))) {
{
double u_69502 = (i_69501 / n3_69497); double v_69503 = (((u_69502 * u_69502) * 0.4) + (u_69502 * 0.6));
(void)({ const Value t160241 = l_69496; ({ const Value t160242[] = {listed({Value((num(x_69482) - num(({ const Value t160243[] = {W6_69491, Value((num(R3_69493) * 1.04)), Value(u_69502)}; call(G.mix_26, undefined, t160243, uint32_t(3)); })))), ({ Value t160244 = add(y_69484, Value((num(up6_69492) * Jpow((1.0 - u_69502), 3.0)))); add(t160244, Value(((num(h4_69485) * k_69494) * v_69503))); })})}; invoke(t160241, NM(5), SITE(105572), t160242, uint32_t(1)); }); });
}
} }
if (equal(kind3_69489, TX(2149))) {
(void)({ const Value t160245 = l_69496; ({ const Value t160246[] = {listed({Value((num(x_69482) - num(R3_69493))), add(add(y_69484, Value((num(h4_69485) * k_69494))), Value(0.02))}), listed({Value((num(x_69482) - (num(R3_69493) * 0.985))), add(y_69484, h4_69485)})}; invoke(t160245, NM(5), SITE(105573), t160246, uint32_t(2)); }); });
} else {
(void)({ const Value t160247 = l_69496; ({ const Value t160248[] = {listed({Value((num(x_69482) - (num(R3_69493) * 0.96))), add(y_69484, h4_69485)})}; invoke(t160247, NM(5), SITE(105574), t160248, uint32_t(1)); }); });
}
Value m3_69500 = lengthOf(l_69496, SITE(105575));
{ double i_69504 = (num(m3_69500) - 1.0);
for (; (i_69504 >= 0.0); (i_69504 = (i_69504 - 1.0))) {
(void)({ const Value t160250 = l_69496; ({ const Value t160251[] = {listed({Value(({ double t160252 = (2.0 * num(x_69482)); (t160252 - num(element(element(l_69496, i_69504), 0.0))); })), element(element(l_69496, i_69504), 1.0)})}; invoke(t160250, NM(5), SITE(105576), t160251, uint32_t(1)); }); });
} }
{ double i_69505 = n3_69497;
for (; (i_69505 >= (-n3_69497)); (i_69505 = (i_69505 - 1.0))) {
{
double u_69506 = (i_69505 / n3_69497);
(void)({ const Value t160254 = l_69496; ({ const Value t160255[] = {listed({add(x_69482, Value((u_69506 * num(W6_69491)))), add(y_69484, Value((num(up6_69492) * Jpow(std::fabs(u_69506), 4.0))))})}; invoke(t160254, NM(5), SITE(105577), t160255, uint32_t(1)); }); });
}
} }
(void)({ const Value t160256 = P14_69481; ({ const Value t160257[] = {l_69496, col_69486}; invoke(t160256, NM(203), SITE(105578), t160257, uint32_t(2)); }); });
}
}
if ((less(get(P14_69481, NM(191), SITE(105579)), Value(2.4), 1) && !truthy(get(o_69487, NM(73), SITE(105580))))) {
{
Value g_69507 = Value(array()); double s2_69508 = ({ Value t160259 = ({ const Value t160258 = get(o_69487, NM(143), SITE(105581)); truthy(t160258) ? t160258 : Value(0.46); }); Jmax(num(t160259), (3.0 / num(get(P14_69481, NM(191), SITE(105582))))); }); Value a2_69509 = (equal(kind3_69489, TX(140)) ? R3_69493 : W6_69491);
{ double q3_69510 = ((-num(a2_69509)) + s2_69508);
for (; less(Value(q3_69510), a2_69509, 0); (void)(q3_69510 = (q3_69510 + s2_69508))) {
{
double u_69511 = (q3_69510 / num(a2_69509)); Value top2_69512 = (less(Value(std::fabs(q3_69510)), R3_69493, 0) ? h4_69485 : Value(({ double t160263 = (num(h4_69485) * k_69494); (t160263 * Jpow(num(({ const Value t160261[] = {Value(({ double t160262 = (num(a2_69509) - std::fabs(q3_69510)); (t160262 / (num(a2_69509) - num(R3_69493))); }))}; call(G.clamp_25, undefined, t160261, uint32_t(1)); })), 1.25)); })));
if (less(top2_69512, Value((num(h4_69485) * 0.12)), 1)) {
(void)({ const Value t160264 = g_69507; ({ const Value t160265[] = {listed({listed({add(x_69482, Value(q3_69510)), add(add(y_69484, Value((num(up6_69492) * Jpow(std::fabs(u_69511), 4.0)))), t_69495)}), listed({add(x_69482, Value(({ double t160267 = q3_69510; (t160267 * num((equal(kind3_69489, TX(140)) ? Value(1.0) : ({ const Value t160266[] = {Value(1.0), Value((num(R3_69493) / num(a2_69509))), Value((num(top2_69512) / num(h4_69485)))}; call(G.mix_26, undefined, t160266, uint32_t(3)); })))); }))), Value(({ Value t160268 = add(y_69484, top2_69512); (num(t160268) - (0.05 * num(h4_69485))); }))})})}; invoke(t160264, NM(5), SITE(105583), t160265, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t160269 = P14_69481; ({ const Value t160270[] = {g_69507, ({ const Value t160271[] = {K_69480, Value(0.13)}; call(G.shade7_2647, undefined, t160271, uint32_t(2)); }), Value(0.7)}; invoke(t160269, NM(205), SITE(105584), t160270, uint32_t(3)); }); });
}
}
if (truthy(get(o_69487, NM(1502), SITE(105585)))) {
{
(void)({ const Value t160272 = P14_69481; ({ const Value t160273[] = {({ const Value t160274 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t160275[] = {Value(function(w11431, "", 1, {x_69482, W6_69491, R3_69493, y_69484, h4_69485}, 2))}; invoke(t160274, NM(41), SITE(105586), t160275, uint32_t(1)); }); }), ({ const Value t160276[] = {K_69480, Value(0.08)}; call(G.shade7_2647, undefined, t160276, uint32_t(2)); }), Value(0.8)}; invoke(t160272, NM(205), SITE(105587), t160273, uint32_t(3)); }); });
}
}
(void)({ const Value t160277 = P14_69481; ({ const Value t160278[] = {listed({listed({Value((num(x_69482) - num((equal(kind3_69489, TX(140)) ? R3_69493 : W6_69491)))), add(y_69484, (equal(kind3_69489, TX(140)) ? Value(0.0) : up6_69492))}), listed({Value((num(x_69482) - (num(W6_69491) * 0.5))), y_69484, x_69482, y_69484}), listed({add(x_69482, Value((num(W6_69491) * 0.5))), y_69484, add(x_69482, (equal(kind3_69489, TX(140)) ? R3_69493 : W6_69491)), add(y_69484, (equal(kind3_69489, TX(140)) ? Value(0.0) : up6_69492))}), listed({add(x_69482, Value((num((equal(kind3_69489, TX(140)) ? R3_69493 : W6_69491)) * 0.98))), Value(({ double t160279 = (num(y_69484) - num(t_69495)); (t160279 + (equal(kind3_69489, TX(140)) ? 0.0 : (num(up6_69492) * 0.8))); }))}), listed({add(x_69482, Value((num(W6_69491) * 0.5))), Value((num(y_69484) - num(t_69495))), x_69482, Value((num(y_69484) - num(t_69495)))}), listed({Value((num(x_69482) - (num(W6_69491) * 0.5))), Value((num(y_69484) - num(t_69495))), Value((num(x_69482) - (num((equal(kind3_69489, TX(140)) ? R3_69493 : W6_69491)) * 0.98))), Value(({ double t160280 = (num(y_69484) - num(t_69495)); (t160280 + (equal(kind3_69489, TX(140)) ? 0.0 : (num(up6_69492) * 0.8))); }))})}), ({ const Value t160281 = K_69480; ({ const Value t160282[] = {({ const Value t160283 = K_69480; ({ const Value t160284[] = {({ const Value t160285 = get(K_69480, NM(190), SITE(105588)); ({ const Value t160286[] = {({ const Value t160287 = get(o_69487, NM(1108), SITE(105589)); truthy(t160287) ? t160287 : listed({Value(84.0), Value(72.0), Value(62.0)}); })}; invoke(t160285, NM(229), SITE(105590), t160286, uint32_t(1)); }); }), G.BLACK19_2622, Value(0.25)}; invoke(t160283, NM(189), SITE(105591), t160284, uint32_t(3)); }); })}; invoke(t160281, NM(188), SITE(105592), t160282, uint32_t(1)); }); }), Value(false)}; invoke(t160277, NM(456), SITE(105593), t160278, uint32_t(3)); }); });
Value rr2_69498 = (equal(kind3_69489, TX(140)) ? Value((num(R3_69493) - 0.1)) : R3_69493); Value q2_69499 = ({ const Value t160288 = get(o_69487, NM(1036), SITE(105594)); truthy(t160288) ? t160288 : col_69486; });
(void)({ const Value t160289 = P14_69481; ({ const Value t160290[] = {Value((num(x_69482) - num(rr2_69498))), Value((num(add(y_69484, h4_69485)) - 0.02)), Value((num(rr2_69498) * 2.0)), Value(Jmax(0.16, (num(h4_69485) * 0.085))), q2_69499}; invoke(t160289, NM(204), SITE(105595), t160290, uint32_t(5)); }); });
if ((!equal(get(o_69487, NM(478), SITE(105596)), Value(false)) && less(get(P14_69481, NM(191), SITE(105597)), Value(2.0), 1))) {
for (Walk t160291(listed({Value((-1.0)), Value(1.0)})); t160291.next();) { Value d_69514 = t160291.now();
(void)({ const Value t160292 = P14_69481; ({ const Value t160293[] = {listed({listed({add(x_69482, Value((num(d_69514) * num(rr2_69498)))), Value((num(add(y_69484, h4_69485)) - 0.05))}), listed({add(x_69482, Value((num(d_69514) * num(add(rr2_69498, Value(0.1)))))), ({ Value t160294 = add(y_69484, h4_69485); add(t160294, Value((num(h4_69485) * 0.2))); })}), listed({add(x_69482, Value((num(d_69514) * (num(rr2_69498) - 0.16)))), ({ Value t160295 = add(y_69484, h4_69485); add(t160295, Value((num(h4_69485) * 0.085))); })})}), q2_69499}; invoke(t160292, NM(203), SITE(105598), t160293, uint32_t(2)); }); });
}
}
return undefined;
}
// function 88488
Value w11431(const Call& c) { Globals& G = *now_; (void)c;   const Value x_69482 = c.fn->held_()[0]; const Value W6_69491 = c.fn->held_()[1]; const Value R3_69493 = c.fn->held_()[2]; const Value y_69484 = c.fn->held_()[3]; const Value h4_69485 = c.fn->held_()[4];  Value u_69513 = c[0]; 
return listed({listed({Value((num(x_69482) - num(({ const Value t160296[] = {W6_69491, R3_69493, u_69513}; call(G.mix_26, undefined, t160296, uint32_t(3)); })))), add(y_69484, Value(((num(h4_69485) * num(u_69513)) * 0.96)))}), listed({add(x_69482, ({ const Value t160297[] = {W6_69491, R3_69493, u_69513}; call(G.mix_26, undefined, t160297, uint32_t(3)); })), add(y_69484, Value(((num(h4_69485) * num(u_69513)) * 0.96)))})});
}
// lot2 90692
Value w11539(const Call& c) { Globals& G = *now_; (void)c;     Value K_70100 = c[0]; Value i_70101 = c[1]; Value x02_70102 = c[2]; Value x12_70103 = c[3]; Value z0_70104 = c[4]; Value z1_70105 = c[5]; Value q2_70106 = c[6]; 
const Value t161234 = K_70100; needObject(t161234); Value c2_70107 = get(t161234, NM(99), SITE(106019)); double n3_70108 = 10.0;
(void)({ const Value t161235 = c2_70107; invoke(t161235, NM(132), SITE(106020), nullptr, uint32_t(0)); });
{ double e_70113 = 0.0;
for (; (e_70113 <= n3_70108); (e_70113 = (e_70113 + 1.0))) {
(void)({ const Value t161237 = c2_70107; const Value t161238 = element(t161237, (truthy(e_70113) ? TX(87) : TX(88))); ({ Arr* t161239 = array(1); spread(t161239, f11540(e_70113, z0_70104, i_70101, x02_70102, x12_70103, n3_70108, K_70100)); const Value t161239r = call(t161238, t161237, t161239->a, uint32_t(t161239->n)); keep(t161239); t161239r; }); });
} }
{ double e_70114 = n3_70108;
for (; (e_70114 >= 0.0); (e_70114 = (e_70114 - 1.0))) {
(void)({ const Value t161241 = c2_70107; ({ Arr* t161242 = array(1); spread(t161242, f11540(e_70114, z1_70105, i_70101, x02_70102, x12_70103, n3_70108, K_70100)); const Value t161242r = invoke(t161241, NM(138), SITE(106021), t161242->a, uint32_t(t161242->n)); keep(t161242); t161242r; }); });
} }
(void)({ const Value t161243 = c2_70107; invoke(t161243, NM(137), SITE(106022), nullptr, uint32_t(0)); });
(void)({ const Value t161247 = ({ const Value t161245 = ({ const Value t161244[] = {K_70100}; call(G.near6_1913, undefined, t161244, uint32_t(1)); }); ({ const Value t161246[] = {q2_70106}; call(t161245, undefined, t161246, uint32_t(1)); }); }); set(c2_70107, NM(49), t161247, SITE(106023)); t161247; });
(void)({ const Value t161248 = c2_70107; invoke(t161248, NM(134), SITE(106024), nullptr, uint32_t(0)); });
return undefined;
}
// konbini 90760
Value w11548(const Call& c) { Globals& G = *now_; (void)c;     Value K_70164 = c[0]; Value i_70165 = c[1]; Value T4_70166 = c[2]; 
const Value t161308 = T4_70166; needObject(t161308); Value r_70167 = get(t161308, NM(97), SITE(106058)); Value P14_70168 = ({ const Value t161309[] = {K_70164, T4_70166}; call(G.at6_2743, undefined, t161309, uint32_t(2)); }); Value f3_70169 = ({ const Value t161310[] = {K_70164}; call(G.near6_1913, undefined, t161310, uint32_t(1)); }); double w_70170 = (14.0 + (3.0 * num(({ const Value t161311[] = {Value(1.0)}; call(r_70167, undefined, t161311, uint32_t(1)); })))); Value s2_70171 = get(i_70165, NM(72), SITE(106059));
(void)({ const Value t161312 = P14_70168; ({ const Value t161313[] = {listed({listed({Value((-19.0)), Value((-0.1))}), listed({Value(19.0), Value((-0.1))}), listed({Value(20.6), Value((-1.3))}), listed({Value((-20.6)), Value((-1.3))})}), ({ const Value t161314[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; call(f3_70169, undefined, t161314, uint32_t(1)); }), Value(false)}; invoke(t161312, NM(203), SITE(106060), t161313, uint32_t(3)); }); });
(void)({ Value t161315 = get(i_70165, NM(81), SITE(106061)); f3409(K_70164, P14_70168, ((-w_70170) / 2.0), w_70170, s2_70171, t161315, get(i_70165, NM(74), SITE(106062))); });
const Value t161318 = listOf(({ Value t161317 = G.KONBINI_2750; element(t161317, ({ const Value t161316[] = {s2_70171, Value(4.0)}; call(G.mod2_2693, undefined, t161316, uint32_t(2)); })); })); Value st4_70172 = element(t161318, 1.0);
(void)({ const Value t161319 = P14_70168; ({ const Value t161320[] = {listed({listed({listed({Value(((w_70170 / 2.0) + 4.4)), Value(0.0)}), listed({Value(((w_70170 / 2.0) + 4.4)), Value(5.4)})})}), ({ const Value t161321[] = {listed({Value(180.0), Value(182.0), Value(184.0)})}; call(f3_70169, undefined, t161321, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P14_70168, NM(191), SITE(106063))))))}; invoke(t161319, NM(205), SITE(106064), t161320, uint32_t(3)); }); });
(void)({ const Value t161322 = st4_70172; ({ const Value t161323[] = {Value(function(w11549, "", 2, {P14_70168, Value(w_70170), K_70164}, 2))}; invoke(t161322, NM(12), SITE(106065), t161323, uint32_t(1)); }); });
(void)({ const Value t161324 = P14_70168; ({ const Value t161325[] = {Value(((w_70170 / 2.0) + 3.1)), Value(5.92), Value(2.6), Value(1.62), null}; invoke(t161324, NM(204), SITE(106066), t161325, uint32_t(5)); }); });
(void)({ const Value t161326 = P14_70168; ({ const Value t161327[] = {element(({ Value t161329 = G.KONBINI_2750; element(t161329, ({ const Value t161328[] = {s2_70171, Value(4.0)}; call(G.mod2_2693, undefined, t161328, uint32_t(2)); })); }), 0.0), Value(((w_70170 / 2.0) + 4.4)), Value(6.5), Value(0.52), ({ const Value t161330 = K_70164; ({ const Value t161331[] = {element(st4_70172, 0.0), Value(0.98)}; invoke(t161330, NM(188), SITE(106067), t161331, uint32_t(2)); }); })}; invoke(t161326, NM(60), SITE(106068), t161327, uint32_t(5)); }); });
(void)({ const Value t161332[] = {K_70164, P14_70168, Value(((w_70170 / 2.0) + 3.4)), Value(5.0), Value(2.0), Value(0.7), TX(7806), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(510), {Value(0.8), listed({Value(60.0), Value(60.0), Value(66.0)})})}; call(G.plate2_2645, undefined, t161332, uint32_t(9)); });
(void)({ const Value t161333[] = {K_70164, P14_70168, Value(((w_70170 / 2.0) + 3.1)), Value(5.0), Value(2.6), Value(2.6), element(st4_70172, 0.0), Value(0.5)}; call(G.halo4_2644, undefined, t161333, uint32_t(8)); });
for (Walk t161334(listed({listed({Value((((-w_70170) / 2.0) - 3.4)), Value(0.0)}), listed({Value(1.6), Value(1.0)}), listed({Value(((w_70170 / 2.0) + 1.0)), Value(2.0)})})); t161334.next();) { const Value t161335 = listOf(t161334.now()); Value a2_70175 = element(t161335, 0.0); Value k_70176 = element(t161335, 1.0);
if (less(({ const Value t161336[] = {add(Value(10.0), k_70176)}; call(r_70167, undefined, t161336, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t161337[] = {K_70164, add(get(i_70165, NM(81), SITE(106069)), a2_70175), Value((num(get(i_70165, NM(74), SITE(106070))) - 3.2)), ({ Value t161339 = listed({TX(2109), TX(2110), TX(2113), TX(2203), TX(2112), TX(2166)}); element(t161339, double(i32((num(({ const Value t161338[] = {add(Value(14.0), k_70176)}; call(r_70167, undefined, t161338, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((less(({ const Value t161340[] = {add(Value(18.0), k_70176)}; call(r_70167, undefined, t161340, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), add(s2_70171, k_70176)}; call(G.park3_2746, undefined, t161337, uint32_t(6)); });
}
}
return undefined;
}
// campers 91879
Value w11597(const Call& c) { Globals& G = *now_; (void)c;     Value K_70574 = c[0]; Value i_70575 = c[1]; Value T4_70576 = c[2]; 
Value P14_70577 = ({ const Value t162513[] = {K_70574, T4_70576}; call(G.at6_2743, undefined, t162513, uint32_t(2)); }); Value f3_70578 = ({ const Value t162514[] = {K_70574}; call(G.near6_1913, undefined, t162514, uint32_t(1)); }); Value s2_70579 = get(i_70575, NM(72), SITE(106673)); const Value t162515 = K_70574; needObject(t162515); Value L2_70580 = get(t162515, NM(190), SITE(106674));
{ double e_70581 = 0.0;
for (; (e_70581 < 4.0); (e_70581 = (e_70581 + 1.0))) {
{
double a2_70582 = ({ double t162519 = ((-14.0) + (e_70581 * 8.0)); (t162519 + (2.0 * num(({ const Value t162517 = T4_70576; ({ const Value t162518[] = {Value(e_70581)}; invoke(t162517, NM(97), SITE(106675), t162518, uint32_t(1)); }); })))); }); Value q2_70583 = ({ Value t162521 = listed({listed({Value(214.0), Value(178.0), Value(110.0)}), listed({Value(120.0), Value(142.0), Value(110.0)}), listed({Value(206.0), Value(96.0), Value(60.0)}), listed({Value(110.0), Value(140.0), Value(170.0)})}); element(t162521, ({ const Value t162520[] = {add(Value(e_70581), s2_70579), Value(4.0)}; call(G.mod2_2693, undefined, t162520, uint32_t(2)); })); });
(void)({ const Value t162522 = P14_70577; ({ const Value t162523[] = {listed({listed({Value((a2_70582 - 2.3)), Value(0.0)}), listed({Value(a2_70582), Value(2.3)}), listed({Value((a2_70582 + 2.6)), Value(0.0)})}), ({ const Value t162524 = K_70574; ({ const Value t162525[] = {({ const Value t162526 = K_70574; ({ const Value t162527[] = {({ const Value t162528 = K_70574; ({ const Value t162529[] = {({ const Value t162530 = L2_70580; ({ const Value t162531[] = {q2_70583}; invoke(t162530, NM(229), SITE(106676), t162531, uint32_t(1)); }); }), get(L2_70580, NM(62), SITE(106677)), Value(0.14)}; invoke(t162528, NM(189), SITE(106678), t162529, uint32_t(3)); }); }), listed({Value(255.0), Value(200.0), Value(120.0)}), Value((0.55 * num(({ const Value t162532[] = {K_70574}; call(G.eve3_2639, undefined, t162532, uint32_t(1)); }))))}; invoke(t162526, NM(189), SITE(106679), t162527, uint32_t(3)); }); })}; invoke(t162524, NM(188), SITE(106680), t162525, uint32_t(1)); }); })}; invoke(t162522, NM(203), SITE(106681), t162523, uint32_t(2)); }); });
(void)({ const Value t162533 = P14_70577; ({ const Value t162534[] = {listed({listed({Value((a2_70582 - 0.7)), Value(0.0)}), listed({Value(a2_70582), Value(1.5)}), listed({Value((a2_70582 + 0.6)), Value(0.0)})}), ({ const Value t162535[] = {({ const Value t162536 = K_70574; ({ const Value t162537[] = {q2_70583, G.BLACK19_2622, Value(0.3)}; invoke(t162536, NM(189), SITE(106682), t162537, uint32_t(3)); }); })}; call(f3_70578, undefined, t162535, uint32_t(1)); }), Value(false)}; invoke(t162533, NM(203), SITE(106683), t162534, uint32_t(3)); }); });
if (less(({ const Value t162538[] = {K_70574}; call(G.eve3_2639, undefined, t162538, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t162539[] = {K_70574, ({ const Value t162540 = P14_70577; ({ const Value t162541[] = {Value(a2_70582)}; invoke(t162540, NM(76), SITE(106684), t162541, uint32_t(1)); }); }), ({ const Value t162542 = P14_70577; ({ const Value t162543[] = {Value(1.0)}; invoke(t162542, NM(198), SITE(106685), t162543, uint32_t(1)); }); }), Value((3.0 * num(get(P14_70577, NM(191), SITE(106686))))), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.35 * num(({ const Value t162544[] = {K_70574}; call(G.eve3_2639, undefined, t162544, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t162539, uint32_t(6)); });
}
}
} }
(void)({ const Value t162545[] = {K_70574, P14_70577, Value(1.4), s2_70579}; call(G.fire3_2768, undefined, t162545, uint32_t(4)); });
(void)({ const Value t162546[] = {K_70574, add(get(i_70575, NM(81), SITE(106687)), Value(1.6)), Value((num(get(i_70575, NM(74), SITE(106688))) - 0.5)), Value(3.0), s2_70579, Value(5.0), made(SHAPE(1165), {TX(847), TX(909)})}; call(G.crowd_2745, undefined, t162546, uint32_t(7)); });
(void)({ const Value t162547[] = {K_70574, P14_70577, listed({listed({Value((-19.0)), Value(9.0), TX(2111)}), listed({Value(18.0), Value(8.0), TX(2150)}), listed({Value(22.0), Value(10.0), TX(2111)})}), s2_70579}; call(G.trees_2748, undefined, t162547, uint32_t(4)); });
(void)({ const Value t162548[] = {K_70574, add(get(i_70575, NM(81), SITE(106689)), Value(12.0)), get(i_70575, NM(74), SITE(106690)), TX(2110), Value((-1.0)), s2_70579}; call(G.park3_2746, undefined, t162548, uint32_t(6)); });
return undefined;
}
// monkeybath 92176
Value w11626(const Call& c) { Globals& G = *now_; (void)c;     Value K_70782 = c[0]; Value i_70783 = c[1]; Value T4_70784 = c[2]; 
Value P14_70785 = ({ const Value t163198[] = {K_70782, T4_70784}; call(G.at6_2743, undefined, t163198, uint32_t(2)); }); Value f3_70786 = ({ const Value t163199[] = {K_70782}; call(G.near6_1913, undefined, t163199, uint32_t(1)); }); Value s2_70787 = get(i_70783, NM(72), SITE(107048));
{ double e_70788 = 0.0;
for (; (e_70788 < 9.0); (e_70788 = (e_70788 + 1.0))) {
(void)({ const Value t163201 = P14_70785; ({ const Value t163202[] = {({ const Value t163203[] = {add(s2_70787, Value(e_70788)), Value(((-6.0) + (e_70788 * 1.5))), Value((0.3 + (0.3 * Jpow(std::sin((e_70788 * 1.4)), 2.0)))), Value(1.0), Value(0.7), Value(8.0), Value(0.3)}; call(G.blob2_1930, undefined, t163203, uint32_t(7)); }), ({ const Value t163204[] = {(truthy(({ const bool t163205 = less(get(K_70782, NM(300), SITE(107049)), Value(0.4), 1); !t163205 ? Value(t163205) : Value(double(i32(e_70788) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : listed({Value(120.0), Value(118.0), Value(112.0)}))}; call(f3_70786, undefined, t163204, uint32_t(1)); })}; invoke(t163201, NM(203), SITE(107050), t163202, uint32_t(2)); }); });
} }
(void)({ const Value t163206 = P14_70785; ({ const Value t163207[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-4.0)), Value(0.4)}), listed({Value(5.0), Value(0.4)}), listed({Value(6.0), Value((-0.1))}), listed({Value(5.0), Value((-0.7))}), listed({Value((-4.0)), Value((-0.7))})}), ({ const Value t163208 = K_70782; ({ const Value t163209[] = {({ const Value t163210 = K_70782; ({ const Value t163211[] = {get(get(K_70782, NM(190), SITE(107051)), NM(238), SITE(107052)), ({ const Value t163212 = get(K_70782, NM(190), SITE(107053)); ({ const Value t163213[] = {listed({Value(130.0), Value(160.0), Value(158.0)})}; invoke(t163212, NM(229), SITE(107054), t163213, uint32_t(1)); }); }), Value(0.5)}; invoke(t163210, NM(189), SITE(107055), t163211, uint32_t(3)); }); })}; invoke(t163208, NM(188), SITE(107056), t163209, uint32_t(1)); }); }), Value(false)}; invoke(t163206, NM(203), SITE(107057), t163207, uint32_t(3)); }); });
{ double e_70789 = 0.0;
for (; (e_70789 < 6.0); (e_70789 = (e_70789 + 1.0))) {
{
double a2_70790 = ((-4.0) + (e_70789 * 1.7));
if ((Jmod(e_70789, 3.0) < 2.0)) {
{
(void)({ const Value t163215 = P14_70785; ({ const Value t163216[] = {Value(a2_70790), Value(0.5), Value(0.26), ({ const Value t163217[] = {listed({Value(134.0), Value(116.0), Value(98.0)})}; call(f3_70786, undefined, t163217, uint32_t(1)); })}; invoke(t163215, NM(207), SITE(107058), t163216, uint32_t(4)); }); });
(void)({ const Value t163218 = P14_70785; ({ const Value t163219[] = {Value((a2_70790 + 0.06)), Value(0.5), Value(0.15), ({ const Value t163220[] = {listed({Value(206.0), Value(120.0), Value(104.0)})}; call(f3_70786, undefined, t163220, uint32_t(1)); }), Value(false)}; invoke(t163218, NM(207), SITE(107059), t163219, uint32_t(5)); }); });
}
} else {
(void)({ const Value t163221 = K_70782; ({ const Value t163222[] = {TX(563), add(get(i_70783, NM(81), SITE(107060)), Value(a2_70790)), get(i_70783, NM(74), SITE(107061)), made(SHAPE(1770), {Value((truthy(double(i32(e_70789) & i32(1.0))) ? 1.0 : (-1.0))), TX(7853), TX(7854)})}; invoke(t163221, NM(914), SITE(107062), t163222, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t163223[] = {K_70782, P14_70785, Value((-5.2)), Value(6.2), Value((-0.62)), s2_70787, Value(9.0)}; call(G.rim_2766, undefined, t163223, uint32_t(7)); });
{ double e_70791 = 0.0;
for (; (e_70791 < 3.0); (e_70791 = (e_70791 + 1.0))) {
(void)({ const Value t163225[] = {K_70782, P14_70785, Value(((-3.0) + (e_70791 * 3.4))), Value(0.3), Value(1.5), Value(6.0), Value(0.9), add(s2_70787, Value(e_70791))}; call(G.steam_2688, undefined, t163225, uint32_t(8)); });
} }
(void)({ const Value t163226[] = {K_70782, P14_70785, listed({listed({Value((-9.0)), Value(9.0), TX(2150)}), listed({Value(9.0), Value(13.0), TX(2187)}), listed({Value(12.0), Value(11.0), TX(2187)})}), s2_70787}; call(G.trees_2748, undefined, t163226, uint32_t(4)); });
return undefined;
}
// dogwalk 92717
Value w11679(const Call& c) { Globals& G = *now_; (void)c;     Value K_71095 = c[0]; Value q2_71096 = c[1]; Value T4_71097 = c[2]; 
(void)({ const Value t163983[] = {K_71095, get(q2_71096, NM(81), SITE(107447)), get(q2_71096, NM(74), SITE(107448)), get(q2_71096, NM(78), SITE(107449)), Value(46.0), Value(1.1), Value(object()), Value(function(w11680, "", 3, {K_71095, q2_71096, T4_71097}, 2))}; call(G.goes_2747, undefined, t163983, uint32_t(8)); });
return undefined;
}
// bow2 94813
Value w11857(const Call& c) { (void)c;     Value p_72035 = c[0]; Value o_72036 = c[1]; 
Value k_72037 = (less(o_72036, Value(0.0), 0) ? get(p_72035, NM(2873), SITE(108833)) : get(p_72035, NM(1383), SITE(108834))); double d_72038 = std::fabs(num(o_72036));
if ((!less(k_72037, Value(0.00002), 1) || (d_72038 < 60.0))) {
return o_72036;
}
double R3_72039 = ((0.9 / num(k_72037)) - 60.0);
return Value((Jsign(num(o_72036)) * (60.0 + (R3_72039 * std::tanh(((d_72038 - 60.0) / R3_72039))))));
}
// function 95237
Value w11893(const Call& c) { (void)c;      
return undefined;
}
// wagon 95757
Value w11940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_72432 = c[0]; Value j_72433 = c[1]; Value n3_72434 = c[2]; Value f3_72435 = c[3]; Value b_72436 = c[4]; Value r_72437 = c[5]; Value far6_72438 = c[6]; Value seed2_72439 = c[7]; 
Value L2_72440 = get(self, NM(190), SITE(109404)); Value d_72441 = listed({Value(({ Value t167103 = element(f3_72435, 0.0); (num(t167103) - num(element(b_72436, 0.0))); })), Value(({ Value t167104 = element(f3_72435, 1.0); (num(t167104) - num(element(b_72436, 1.0))); })), Value(({ Value t167105 = element(f3_72435, 2.0); (num(t167105) - num(element(b_72436, 2.0))); }))}); double len_72442 = ({ const double t167107 = ({ Value t167106 = element(d_72441, 0.0); Jhypot(num(t167106), num(element(d_72441, 2.0))); }); truthy(t167107) ? t167107 : 1.0; }); Value U2_72443 = ({ const Value t167108 = d_72441; ({ const Value t167109[] = {Value(function(w11941, "", 1, {Value(len_72442)}, 2))}; invoke(t167108, NM(41), SITE(109405), t167109, uint32_t(1)); }); }); Value V3_72444 = listed({Value((-num(element(U2_72443, 2.0)))), Value(0.0), element(U2_72443, 0.0)}); Value m3_72445 = ({ const Value t167110 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t167111[] = {Value(function(w11942, "", 1, {f3_72435, b_72436}, 2))}; invoke(t167110, NM(41), SITE(109406), t167111, uint32_t(1)); }); }); double h4_72446 = (len_72442 / 2.0); double near11_72448 = ((({ double t167114 = ({ Value t167112 = element(m3_72445, 0.0); (num(t167112) * num(element(V3_72444, 0.0))); }); (t167114 + ({ Value t167113 = element(m3_72445, 2.0); (num(t167113) * num(element(V3_72444, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); double back4_72449 = ((({ double t167117 = ({ Value t167115 = element(m3_72445, 0.0); (num(t167115) * num(element(U2_72443, 0.0))); }); (t167117 + ({ Value t167116 = element(m3_72445, 2.0); (num(t167116) * num(element(U2_72443, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value dim6_72451 = get(self, NM(179), SITE(109407));

Value glass3_72455 = (less(dim6_72451, Value(0.3), 1) ? ({ const Value t167118[] = {G.GLASS6_2907, listed({Value(255.0), Value(226.0), Value(170.0)}), dim6_72451}; call(G.mix33_2904, undefined, t167118, uint32_t(3)); }) : G.GLASS6_2907); double gk_72456 = (less(dim6_72451, Value(0.3), 1) ? 2.0 : 3.0);
Value lamp8_72458 = Value(function(w11950, "lamp8", 2, {dim6_72451, m3_72445, U2_72443, V3_72444, self}, 2));

bool first3_72460 = equal(j_72433, Value(0.0)); bool last3_72461 = equal(j_72433, Value((num(n3_72434) - 1.0)));
(void)f11948(h4_72446, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444);
if (equal(what_72432, TX(7958))) {
{
double w2_72515 = 1.68; double N8_72516 = 13.0;
if ((first3_72460 || last3_72461)) {
{
double g_72517 = (first3_72460 ? 1.0 : (-1.0));
(void)f11951(g_72517, N8_72516, 1.1, 4.5, w2_72515, G.WHITE24_2898, h4_72446, L2_72440, near11_72448, back4_72449, m3_72445, U2_72443, V3_72444);
(void)f11947(((g_72517 > 0.0) ? (-h4_72446) : ((-h4_72446) + N8_72516)), ((g_72517 > 0.0) ? (h4_72446 - N8_72516) : h4_72446), 0.9, 4.5, w2_72515, G.WHITE24_2898, undefined, back4_72449, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444);
(void)f11946(((g_72517 > 0.0) ? (-h4_72446) : ((-h4_72446) + (N8_72516 * 0.3))), Value(((g_72517 > 0.0) ? (h4_72446 - (N8_72516 * 0.3)) : h4_72446)), 1.5, 2.0, w2_72515, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444);
(void)f11949(((g_72517 > 0.0) ? ((-h4_72446) + 2.0) : (((-h4_72446) + N8_72516) + 1.0)), ((g_72517 > 0.0) ? ((h4_72446 - N8_72516) - 1.0) : (h4_72446 - 2.0)), 2.6, 3.4, w2_72515, 1.4, 0.8, far6_72438, glass3_72455, gk_72456, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444);
(void)({ const Value t167119 = L2_72440; ({ const Value t167120[] = {f11943(Value((g_72517 * (h4_72446 - (N8_72516 * 0.5)))), Value(3.5), (-1.0), m3_72445, U2_72443, V3_72444), f11943(Value((g_72517 * (h4_72446 - (N8_72516 * 0.5)))), Value(3.5), 1.0, m3_72445, U2_72443, V3_72444), f11943(Value((g_72517 * (h4_72446 - (N8_72516 * 0.72)))), Value(4.15), 1.0, m3_72445, U2_72443, V3_72444), f11943(Value((g_72517 * (h4_72446 - (N8_72516 * 0.72)))), Value(4.15), (-1.0), m3_72445, U2_72443, V3_72444), G.GLASS6_2907, Value(3.0)}; invoke(t167119, NM(1588), SITE(109408), t167120, uint32_t(6)); }); });
(void)({ const Value t167121[] = {Value((g_72517 * h4_72446)), Value(1.7)}; call(lamp8_72458, undefined, t167121, uint32_t(2)); });
}
} else {
{
(void)f11947((-h4_72446), h4_72446, 0.9, 4.5, w2_72515, G.WHITE24_2898, undefined, back4_72449, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444);
(void)f11946((-h4_72446), Value(h4_72446), 1.5, 2.0, w2_72515, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444);
(void)f11949(((-h4_72446) + 2.0), (h4_72446 - 2.0), 2.6, 3.4, w2_72515, 1.4, 0.8, far6_72438, glass3_72455, gk_72456, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444);
}
}
return undefined;
}
}
if (equal(what_72432, TX(6755))) {
{
double engines_72518 = (2.0 + double(i32((num(({ const Value t167122[] = {Value(5.0)}; call(r_72437, undefined, t167122, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value kind3_72519 = (less(({ const Value t167124[] = {Value(6.0)}; call(r_72437, undefined, t167124, uint32_t(1)); }), Value(0.6), 0) ? TX(3904) : (less(({ const Value t167123[] = {Value(6.0)}; call(r_72437, undefined, t167123, uint32_t(1)); }), Value(0.8), 0) ? TX(6672) : TX(6673))); double w2_72520 = 1.5;
if (less(j_72433, Value(engines_72518), 0)) {
{
Value c3_72521 = listed({Value(196.0), Value(104.0), Value(48.0)});
(void)f11947((-h4_72446), (h4_72446 - 0.3), 1.0, 1.9, w2_72520, listed({Value(48.0), Value(46.0), Value(48.0)}), undefined, back4_72449, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444);
(void)f11947(((-h4_72446) + 0.6), (h4_72446 - 4.8), 1.9, 4.3, 1.15, c3_72521, undefined, back4_72449, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444);
(void)f11947((h4_72446 - 4.6), (h4_72446 - 2.0), 1.9, 4.8, w2_72520, c3_72521, undefined, back4_72449, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444);
(void)f11947((h4_72446 - 2.0), (h4_72446 - 0.5), 1.9, 3.0, 1.0, c3_72521, undefined, back4_72449, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444);
(void)f11946((h4_72446 - 4.0), Value((h4_72446 - 2.6)), 3.4, 4.3, w2_72520, G.GLASS6_2907, 3.0, 0.02, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444);
if (first3_72460) {
(void)({ const Value t167125[] = {Value(h4_72446), Value(3.2)}; call(lamp8_72458, undefined, t167125, uint32_t(2)); });
}
return undefined;
}
}
if ((equal(kind3_72519, TX(3904)) || (Jmod(num(j_72433), 9.0) < 3.0))) {
{
(void)f11947((-h4_72446), h4_72446, 0.9, 1.25, 1.3, G.DARK4_2897, undefined, back4_72449, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444);
Value a2_72522 = ({ const Value t167126[] = {add(Value(10.0), j_72433)}; call(r_72437, undefined, t167126, uint32_t(1)); });
(void)f11947(((-h4_72446) + 0.7), (h4_72446 - 0.7), 1.25, 3.95, 1.3, ({ Value t167128 = G.BOX3_2905; element(t167128, double(i32((num(({ const Value t167127[] = {add(Value(20.0), j_72433)}; call(r_72437, undefined, t167127, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back4_72449, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444);
if (less(a2_72522, Value(0.16), 3)) {
{
double q2_72523 = (less(a2_72522, Value(0.4), 0) ? 2.6 : 0.0);
(void)f11947((((-h4_72446) + 0.7) + q2_72523), ((h4_72446 - 0.7) - q2_72523), 3.98, 6.7, 1.3, ({ Value t167130 = G.BOX3_2905; element(t167130, double(i32((num(({ const Value t167129[] = {add(Value(60.0), j_72433)}; call(r_72437, undefined, t167129, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back4_72449, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444);
}
}
}
} else {
if (equal(kind3_72519, TX(6672))) {
{
Value c3_72524 = ({ Value t167131 = G.BOX3_2905; element(t167131, (truthy(Jmod(num(j_72433), 5.0)) ? 6.0 : 4.0)); });
(void)f11947((-h4_72446), h4_72446, 0.9, 1.2, 1.2, G.DARK4_2897, undefined, back4_72449, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444);
{ double e_72526 = 0.0;
for (; (e_72526 < 5.0); (e_72526 = (e_72526 + 1.0))) {
{
const Value t167133 = listOf(f11952(e_72526)); Value v0_72528 = element(t167133, 0.0); Value y02_72529 = element(t167133, 1.0); const Value t167134 = listOf(f11952((e_72526 + 1.0))); Value v1_72530 = element(t167134, 0.0); Value y12_72531 = element(t167134, 1.0);
(void)({ const Value t167135 = L2_72440; ({ const Value t167136[] = {f11943(Value(((-h4_72446) + 1.0)), y02_72529, (near11_72448 * num(v0_72528)), m3_72445, U2_72443, V3_72444), f11943(Value((h4_72446 - 1.0)), y02_72529, (near11_72448 * num(v0_72528)), m3_72445, U2_72443, V3_72444), f11943(Value((h4_72446 - 1.0)), y12_72531, (near11_72448 * num(v1_72530)), m3_72445, U2_72443, V3_72444), f11943(Value(((-h4_72446) + 1.0)), y12_72531, (near11_72448 * num(v1_72530)), m3_72445, U2_72443, V3_72444), f11944(c3_72524, (0.78 + (0.1 * e_72526))), Value(3.0)}; invoke(t167135, NM(1588), SITE(109409), t167136, uint32_t(6)); }); });
}
} }
double u_72525 = (back4_72449 * (h4_72446 - 1.0));
{ double e_72533 = 0.0;
for (; (e_72533 < 8.0); (e_72533 = (e_72533 + 1.0))) {
{
double q2_72534 = ((e_72533 * M_PI) / 4.0); double q1_72535 = (q2_72534 + (M_PI / 4.0));
(void)({ const Value t167138 = L2_72440; ({ const Value t167139[] = {f11943(Value(u_72525), Value(2.8), 0.0, m3_72445, U2_72443, V3_72444), f11943(Value(u_72525), Value((2.8 + (1.5 * std::sin(q2_72534)))), (1.5 * std::cos(q2_72534)), m3_72445, U2_72443, V3_72444), f11943(Value(u_72525), Value((2.8 + (1.5 * std::sin(q1_72535)))), (1.5 * std::cos(q1_72535)), m3_72445, U2_72443, V3_72444), f11943(Value(u_72525), Value(2.8), 0.0, m3_72445, U2_72443, V3_72444), f11944(c3_72524, 0.75), Value(3.0)}; invoke(t167138, NM(1588), SITE(109410), t167139, uint32_t(6)); }); });
}
} }
(void)f11947((-1.0), 1.0, 4.2, 4.8, 0.6, G.DARK4_2897, undefined, back4_72449, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444);
}
} else {
{
Value c3_72536 = ({ Value t167140 = G.BOX3_2905; element(t167140, (truthy(Jmod(num(j_72433), 4.0)) ? 4.0 : 5.0)); });
(void)f11947(((-h4_72446) + 0.4), (h4_72446 - 0.4), 2.0, 4.6, w2_72520, c3_72536, listed({Value(58.0), Value(54.0), Value(52.0)}), back4_72449, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444);
(void)f11946(((-h4_72446) + 3.0), Value((h4_72446 - 3.0)), 1.0, 2.0, 1.1, f11944(c3_72536, 0.7), MISSING, MISSING, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444);
}
}
}
return undefined;
}
}
if (equal(what_72432, TX(7959))) {
{
double w2_72537 = 1.45;
if (first3_72460) {
{
Value c3_72538 = listed({Value(176.0), Value(62.0), Value(50.0)});
(void)f11947((-h4_72446), (h4_72446 - 3.0), 1.0, 4.1, w2_72537, c3_72538, listed({Value(92.0), Value(60.0), Value(54.0)}), back4_72449, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444);
(void)f11951(1.0, 3.0, 2.2, 4.1, w2_72537, c3_72538, h4_72446, L2_72440, near11_72448, back4_72449, m3_72445, U2_72443, V3_72444);
(void)f11946((-h4_72446), Value((h4_72446 - 0.4)), 1.6, 2.1, w2_72537, listed({Value(222.0), Value(186.0), Value(84.0)}), 3.0, 0.02, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444);
(void)f11946((h4_72446 - 3.6), Value((h4_72446 - 2.2)), 2.9, 3.7, w2_72537, G.GLASS6_2907, 3.0, 0.03, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444);
(void)({ const Value t167141[] = {Value(h4_72446), Value(2.2)}; call(lamp8_72458, undefined, t167141, uint32_t(2)); });
return undefined;
}
}
(void)({ Value t167142 = listed({Value(54.0), Value(86.0), Value(140.0)}); f11947((-h4_72446), h4_72446, 1.0, 3.9, w2_72537, t167142, listed({Value(74.0), Value(76.0), Value(78.0)}), back4_72449, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444); });
(void)f11946((-h4_72446), Value(h4_72446), 2.05, 3.15, w2_72537, listed({Value(206.0), Value(204.0), Value(192.0)}), 3.0, 0.015, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444);
(void)f11946((-h4_72446), Value(h4_72446), 1.25, 1.5, w2_72537, listed({Value(176.0), Value(62.0), Value(50.0)}), 3.0, 0.015, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444);
(void)f11949(((-h4_72446) + 1.4), (h4_72446 - 1.2), 2.2, 3.0, w2_72537, 2.24, 1.35, far6_72438, glass3_72455, gk_72456, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444);
if (last3_72461) {
(void)({ const Value t167143[] = {Value((-h4_72446)), Value(1.6)}; call(lamp8_72458, undefined, t167143, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_72432, TX(2061))) {
{
double w2_72539 = 1.42; Value c3_72540 = ({ Value t167144 = G.LOCAL_2906; element(t167144, double(i32(Jmod((Jmod(num(seed2_72439), 4.0) + 4.0), 4.0)) | i32(0.0))); });
(void)f11947((-h4_72446), h4_72446, 0.9, 3.8, w2_72539, c3_72540, listed({Value(150.0), Value(154.0), Value(156.0)}), back4_72449, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444);
(void)f11946((-h4_72446), Value(h4_72446), 1.95, 3.15, w2_72539, listed({Value(240.0), Value(232.0), Value(208.0)}), 3.0, 0.015, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444);
(void)f11949(((-h4_72446) + 1.6), (h4_72446 - 1.4), 2.1, 3.0, w2_72539, 2.0, 1.5, far6_72438, glass3_72455, gk_72456, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444);
double u_72541 = (back4_72449 * h4_72446);
(void)({ const Value t167145 = L2_72440; ({ const Value t167146[] = {f11943(Value((u_72541 + (back4_72449 * 0.03))), Value(2.2), (-1.0), m3_72445, U2_72443, V3_72444), f11943(Value((u_72541 + (back4_72449 * 0.03))), Value(2.2), 1.0, m3_72445, U2_72443, V3_72444), f11943(Value((u_72541 + (back4_72449 * 0.03))), Value(3.1), 1.0, m3_72445, U2_72443, V3_72444), f11943(Value((u_72541 + (back4_72449 * 0.03))), Value(3.1), (-1.0), m3_72445, U2_72443, V3_72444), glass3_72455, Value(gk_72456)}; invoke(t167145, NM(1588), SITE(109411), t167146, uint32_t(6)); }); });
if (first3_72460) {
(void)({ const Value t167147[] = {Value(h4_72446), Value(1.7)}; call(lamp8_72458, undefined, t167147, uint32_t(2)); });
}
if (last3_72461) {
(void)({ const Value t167148[] = {Value((-h4_72446)), Value(1.7)}; call(lamp8_72458, undefined, t167148, uint32_t(2)); });
}
return undefined;
}
}
bool red_72462 = equal(what_72432, TX(6525)); double w_72463 = (red_72462 ? 1.32 : 1.48); Value c2_72464 = (red_72462 ? listed({Value(190.0), Value(44.0), Value(38.0)}) : listed({Value(176.0), Value(62.0), Value(52.0)}));
if ((first3_72460 && !red_72462)) {
{
(void)f11951(1.0, 7.0, 1.4, 4.1, w_72463, c2_72464, h4_72446, L2_72440, near11_72448, back4_72449, m3_72445, U2_72443, V3_72444);
(void)f11947((-h4_72446), (h4_72446 - 7.0), 1.0, 4.1, w_72463, c2_72464, listed({Value(120.0), Value(116.0), Value(114.0)}), back4_72449, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444);
(void)({ const Value t167149 = L2_72440; ({ const Value t167150[] = {f11943(Value((h4_72446 - 3.4)), Value(3.05), (-1.1), m3_72445, U2_72443, V3_72444), f11943(Value((h4_72446 - 3.4)), Value(3.05), 1.1, m3_72445, U2_72443, V3_72444), f11943(Value((h4_72446 - 5.0)), Value(3.75), 1.1, m3_72445, U2_72443, V3_72444), f11943(Value((h4_72446 - 5.0)), Value(3.75), (-1.1), m3_72445, U2_72443, V3_72444), G.GLASS6_2907, Value(3.0)}; invoke(t167149, NM(1588), SITE(109412), t167150, uint32_t(6)); }); });
}
} else {
(void)f11947((-h4_72446), h4_72446, 1.0, (red_72462 ? 3.7 : 4.1), w_72463, c2_72464, listed({Value(122.0), Value(118.0), Value(116.0)}), back4_72449, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444);
}
(void)f11946((-h4_72446), Value(((first3_72460 && !red_72462) ? (h4_72446 - 3.0) : h4_72446)), 1.05, 1.45, w_72463, f11944(c2_72464, 0.72), 3.0, 0.015, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444);
(void)f11949(((-h4_72446) + 1.2), (first3_72460 ? (h4_72446 - (red_72462 ? 5.0 : 8.0)) : (h4_72446 - 1.0)), 2.2, 3.15, w_72463, (red_72462 ? 2.1 : 2.4), (red_72462 ? 1.5 : 1.8), far6_72438, glass3_72455, gk_72456, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444);
if (first3_72460) {
(void)({ const Value t167151[] = {Value(h4_72446), Value(1.8)}; call(lamp8_72458, undefined, t167151, uint32_t(2)); });
}
if (last3_72461) {
(void)({ const Value t167152[] = {Value((-h4_72446)), Value(1.8)}; call(lamp8_72458, undefined, t167152, uint32_t(2)); });
}
return undefined;
}
// paint 96036
Value w11961(const Call& c) { (void)c;   const Value K_72559 = c.fn->held_()[0]; const Value B8_72587 = c.fn->held_()[1]; const Value kind3_72576 = c.fn->held_()[2]; const Value v_72571 = c.fn->held_()[3]; const Value o_72579 = c.fn->held_()[4];   
(void)({ const double t167267 = 1.0; set(get(K_72559, NM(99), SITE(109492)), NM(151), Value(t167267), SITE(109493)); t167267; });
if (truthy(B8_72587)) { (void)({ const Value t167268 = K_72559; ({ const Value t167269[] = {kind3_72576, get(K_72559, NM(81), SITE(109494)), get(v_72571, NM(74), SITE(109495)), o_72579}; invoke(t167268, NM(914), SITE(109496), t167269, uint32_t(4)); }); });
 } else { (void)({ const Value t167270 = K_72559; ({ const Value t167271[] = {get(K_72559, NM(81), SITE(109497)), get(v_72571, NM(74), SITE(109498)), o_72579}; invoke(t167270, NM(96), SITE(109499), t167271, uint32_t(3)); }); });
 }
return undefined;
}
// asia 96272
Value w11973(const Call& c) { Globals& G = *now_; (void)c;     Value R3_72633 = c[0]; 
return ({ Arr* t167301 = array(3); spread(t167301, (equal(get(R3_72633, NM(351), SITE(109514)), TX(1838)) ? listed({listed({Value(95.0), Value(84.0), Value(102.4), Value(40.0)})}) : Value(array()))); spread(t167301, (truthy(get(R3_72633, NM(1530), SITE(109515))) ? listed({listed({Value(150.0), Value(124.0), Value(100.0), Value(24.0)})}) : Value(array()))); spread(t167301, (truthy(get(R3_72633, NM(1531), SITE(109516))) ? G.FARS_2941 : Value(array()))); Value{t167301}; });
}
// japan 96276
Value w11977(const Call& c) { (void)c;     Value R3_72637 = c[0]; 
return (truthy(get(R3_72637, NM(1531), SITE(109526))) ? ({ Arr* t167309 = array(4); spread(t167309, (truthy(get(R3_72637, NM(66), SITE(109525))) ? listed({listed({Value(150.0), Value(150.0), Value(100.0), Value(200.0)})}) : Value(array()))); t167309->push(listed({Value(260.0), Value(260.0), Value(200.0), Value(260.0)})); t167309->push(listed({Value(480.0), Value(480.0), Value(200.0), Value(260.0)})); t167309->push(listed({Value(900.0), Value(900.0), Value(400.0), Value(330.0)})); Value{t167309}; }) : null);
}
// function 96900
Value w12108(const Call& c) { (void)c;     Value f3_73267 = c[0]; 
return add(get(f3_73267, NM(1630), SITE(110228)), Value(0.5));
}
// height 97117
Value w12158(const Call& c) { (void)c;   const Value g_73552 = c.fn->held_()[0];   
return g_73552;
}
// o 97143
Value w12168(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_73598 = c.fn->held_()[0]; const Value z_73600 = c.fn->held_()[1];  Value f3_73614 = c[0]; 
return ({ const Value t168848 = self; ({ const Value t168849[] = {get(Q_73598, NM(77), SITE(110487)), f3_73614, z_73600}; invoke(t168848, NM(367), SITE(110488), t168849, uint32_t(3)); }); });
}
// at11 97143
Value f12169(Value p_73615, Value o2_73616, Value y_73617, Value pt_73606) { 
return ({ const Value t168850[] = {p_73615, o2_73616, Value((num(y_73617) - num(get(p_73615, NM(176), SITE(110489)))))}; call(pt_73606, undefined, t168850, uint32_t(3)); });
}
Value w12169(const Call& c) { (void)c; const Value pt_73606 = c.fn->held_()[0]; return Value(f12169(c[0], c[1], c[2], pt_73606)); }
// function 97148
Value w12176(const Call& c) { (void)c;   const Value o_73609 = c.fn->held_()[0]; const double e_73613 = num(c.fn->held_()[1]);  Value f3_73624 = c[0]; 
return add(({ const Value t168856[] = {f3_73624}; call(o_73609, undefined, t168856, uint32_t(1)); }), Value(e_73613));
}
// function 97162
Value w12181(const Call& c) { (void)c;   const Value o_73644 = c.fn->held_()[0]; const Value e_73648 = c.fn->held_()[1];  Value f3_73650 = c[0]; 
return add(({ const Value t168885[] = {f3_73650}; call(o_73644, undefined, t168885, uint32_t(1)); }), e_73648);
}
// P14 97225
Value f12215(Value e_73767, double r_73768, double u_73769, Value pt_73755, Value f3_73763, Value o_73764) { 
Value p_73770 = ({ const Value t169006[] = {f3_73763, add(o_73764, Value(((std::sin(num(e_73767)) * r_73768) * 0.5))), Value(u_73769)}; call(pt_73755, undefined, t169006, uint32_t(3)); }); double d_73771 = (std::cos(num(e_73767)) * r_73768);
return listed({({ Value t169007 = element(p_73770, 0.0); add(t169007, Value((num(get(f3_73763, NM(86), SITE(110594))) * d_73771))); }), element(p_73770, 1.0), Value(({ Value t169008 = element(p_73770, 2.0); (num(t169008) - (num(get(f3_73763, NM(99), SITE(110595))) * d_73771)); }))});
}
// function 97650
Value w12280(const Call& c) { (void)c;      
return Value((-8.2));
}
// constructor 99404
Value w12367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t169961 = ({ const Value t169960[] = {Value((G.NS2_3055 * 9.0))}; construct(global(NM(485), SITE(111445)), t169960, uint32_t(1)); }); set(self, NM(616), t169961, SITE(111446)); t169961; });
(void)({ const Value t169963 = ({ const Value t169962[] = {Value((G.NK_3056 * 6.0))}; construct(global(NM(485), SITE(111447)), t169962, uint32_t(1)); }); set(self, NM(956), t169963, SITE(111448)); t169963; });
(void)({ const Value t169965 = ({ const Value t169964[] = {Value((G.NB_3057 * 11.0))}; construct(global(NM(485), SITE(111449)), t169964, uint32_t(1)); }); set(self, NM(766), t169965, SITE(111450)); t169965; });
(void)({ const Value t169967 = ({ const Value t169966[] = {Value((G.NB_3057 * 3.0))}; construct(global(NM(485), SITE(111451)), t169966, uint32_t(1)); }); set(self, NM(585), t169967, SITE(111452)); t169967; });
(void)({ const Value t169969 = ({ const Value t169968[] = {Value((G.NM3_3058 * 4.0))}; construct(global(NM(485), SITE(111453)), t169968, uint32_t(1)); }); set(self, NM(1122), t169969, SITE(111454)); t169969; });
(void)({ const double t169970 = 0.0; set(self, NM(29), Value(t169970), SITE(111455)); t169970; });
(void)({ const double t169973 = ({ const double t169972 = ({ const double t169971 = 0.0; set(self, NM(2924), Value(t169971), SITE(111456)); t169971; }); set(self, NM(2925), Value(t169972), SITE(111457)); t169972; }); set(self, NM(2926), Value(t169973), SITE(111458)); t169973; });
(void)({ const Value t169975 = ({ const Value t169974[] = {Value(12.0)}; construct(global(NM(485), SITE(111459)), t169974, uint32_t(1)); }); set(self, NM(2534), t169975, SITE(111460)); t169975; });
(void)({ const double t169976 = (-0.5); set(self, NM(237), Value(t169976), SITE(111461)); t169976; });
(void)({ const double t169977 = 0.0; set(self, NM(193), Value(t169977), SITE(111462)); t169977; });
return self;
}
// function 100541
Value w12482(const Call& c) { (void)c;   Box* X_74962 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_74966 = c[0]; 
return Value((({ Value t171355 = X_74962->v; less(t171355, get(q2_74966, NM(81), SITE(112522)), 1); }) && ({ Value t171356 = X_74962->v; less(t171356, get(q2_74966, NM(82), SITE(112523)), 0); })));
}
// function 100541
Value w12483(const Call& c) { (void)c;   Box* X_74962 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_74967 = c[0]; 
return Value((({ Value t171357 = X_74962->v; less(t171357, Value((num(get(i_74967, NM(81), SITE(112524))) - 9.0)), 1); }) && ({ Value t171358 = X_74962->v; less(t171358, add(get(i_74967, NM(82), SITE(112525)), Value(9.0)), 0); })));
}
// dim6 100588
Value f12490(Value c2_75001, double k_75002) { 
return ({ const Value t171477 = c2_75001; ({ const Value t171478[] = {Value(function(w12491, "", 1, {Value(k_75002)}, 2))}; invoke(t171477, NM(41), SITE(112627), t171478, uint32_t(1)); }); });
}
// function 100877
Value w12542(const Call& c) { (void)c;     Value p2_75309 = c[0]; 
return get(p2_75309, NM(176), SITE(113409));
}
// at11 100887
Value w12545(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_75239 = c.fn->held_()[0]; const Value z_75319 = c.fn->held_()[1];  Value X_75323 = c[0]; 
return (less(get(i_75239, NM(77), SITE(113416)), Value(0.0), 0) ? ({ const Value t172150 = self; ({ const Value t172151[] = {X_75323, z_75319}; invoke(t172150, NM(37), SITE(113414), t172151, uint32_t(2)); }); }) : ({ const Value t172152 = self; ({ const Value t172153[] = {X_75323, z_75319}; invoke(t172152, NM(264), SITE(113415), t172153, uint32_t(2)); }); }));
}
// tend 101403
Value w12605(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_75751 = c[0]; Value tex2_75752 = c[1]; Value all6_75753 = c[2]; 
Value q2_75754 = get(self, NM(1593), SITE(114213));
if (!truthy(q2_75754)) {
return undefined;
}
(void)({ const Value t172891 = tex2_75752; set(self, NM(1283), t172891, SITE(114214)); t172891; });
Value A3_75755 = ({ const Value t172892 = tex2_75752; ({ const Value t172893[] = {get(q2_75754, NM(1), SITE(114215))}; invoke(t172892, NM(147), SITE(114216), t172893, uint32_t(1)); }); }); Value g_75756 = get(gl_75751, NM(192), SITE(114217));
if (!truthy(A3_75755)) {
return undefined;
}
if (!truthy(get(self, NM(1345), SITE(114218)))) {
{
(void)({ const Value t172895 = self; Value t172894 = get(t172895, NM(1629), SITE(114219)); if (!truthy(t172894)) { t172894 = Value(array()); set(t172895, NM(1629), t172894, SITE(114220)); } t172894; });
Value i_75758 = ({ const Value t172896 = get(self, NM(1629), SITE(114221)); ({ const Value t172897[] = {Value(function(w12606, "", 1, {self}, 2))}; invoke(t172896, NM(475), SITE(114222), t172897, uint32_t(1)); }); });
Value t_75759 = (less(i_75758, Value(0.0), 0) ? null : element(get(self, NM(1629), SITE(114223)), i_75758));
if (((!truthy(t_75759) || ({ Value t172898 = get(t_75759, NM(32), SITE(114224)); !equal(t172898, get(A3_75755, NM(32), SITE(114225))); })) || ({ Value t172899 = get(t_75759, NM(155), SITE(114226)); !equal(t172899, get(A3_75755, NM(155), SITE(114227))); }))) {
{
if (truthy(t_75759)) {
{
(void)({ const Value t172900 = gl_75751; ({ const Value t172901[] = {t_75759}; invoke(t172900, NM(896), SITE(114228), t172901, uint32_t(1)); }); });
(void)({ const Value t172902 = get(self, NM(1629), SITE(114229)); ({ const Value t172903[] = {i_75758, Value(1.0)}; invoke(t172902, NM(284), SITE(114230), t172903, uint32_t(2)); }); });
}
}
(void)({ const Value t172904 = get(self, NM(1629), SITE(114231)); ({ const Value t172905[] = {(t_75759 = ({ const Value t172906 = gl_75751; ({ const Value t172907[] = {get(A3_75755, NM(32), SITE(114232)), get(A3_75755, NM(155), SITE(114233))}; invoke(t172906, NM(1461), SITE(114234), t172907, uint32_t(2)); }); }))}; invoke(t172904, NM(5), SITE(114235), t172905, uint32_t(1)); }); });
}
}
(void)({ const Value t172908 = t_75759; set(q2_75754, NM(93), t172908, SITE(114236)); t172908; });
}
}
Value n3_75757 = (truthy(({ const Value t172909 = all6_75753; truthy(t172909) ? t172909 : Value(!truthy(element(get(self, NM(107), SITE(114238)), 0.0))); })) ? get(A3_75755, NM(155), SITE(114237)) : Value(128.0));
(void)({ const Value t172910 = g_75756; ({ const Value t172911[] = {get(g_75756, NM(2975), SITE(114239)), get(get(q2_75754, NM(93), SITE(114240)), NM(154), SITE(114241))}; invoke(t172910, NM(2976), SITE(114242), t172911, uint32_t(2)); }); });
(void)({ const Value t172912 = g_75756; ({ const Value t172913[] = {Value(0.0), Value(0.0), get(A3_75755, NM(32), SITE(114243)), get(A3_75755, NM(155), SITE(114244))}; invoke(t172912, NM(2977), SITE(114245), t172913, uint32_t(4)); }); });
(void)({ const Value t172914 = g_75756; ({ const Value t172915[] = {get(g_75756, NM(2978), SITE(114246))}; invoke(t172914, NM(1676), SITE(114247), t172915, uint32_t(1)); }); });
(void)({ const Value t172916 = g_75756; ({ const Value t172917[] = {Value(0.0), get(self, NM(1345), SITE(114248)), get(A3_75755, NM(32), SITE(114249)), n3_75757}; invoke(t172916, NM(2979), SITE(114250), t172917, uint32_t(4)); }); });
(void)({ const Value t172918 = g_75756; ({ const Value t172919[] = {get(g_75756, NM(1675), SITE(114251))}; invoke(t172918, NM(2980), SITE(114252), t172919, uint32_t(1)); }); });
(void)({ const Value t172920 = g_75756; ({ const Value t172921[] = {get(g_75756, NM(2981), SITE(114253))}; invoke(t172920, NM(2980), SITE(114254), t172921, uint32_t(1)); }); });
(void)({ const Value t172922 = gl_75751; ({ const Value t172923[] = {A3_75755, Value(0.0)}; invoke(t172922, NM(887), SITE(114255), t172923, uint32_t(2)); }); });
(void)({ const Value t172924 = gl_75751; ({ const Value t172925[] = {TX(8008), made(SHAPE(1857), {Value(0.0)})}; invoke(t172924, NM(568), SITE(114256), t172925, uint32_t(2)); }); });
(void)({ const Value t172926 = g_75756; ({ const Value t172927[] = {get(get(gl_75751, NM(1588), SITE(114257)), NM(141), SITE(114258))}; invoke(t172926, NM(2982), SITE(114259), t172927, uint32_t(1)); }); });
(void)({ const Value t172928 = g_75756; ({ const Value t172929[] = {get(g_75756, NM(2983), SITE(114260)), Value(0.0), Value(4.0)}; invoke(t172928, NM(2984), SITE(114261), t172929, uint32_t(3)); }); });
(void)({ const Value t172930 = g_75756; ({ const Value t172931[] = {get(g_75756, NM(2978), SITE(114262))}; invoke(t172930, NM(2980), SITE(114263), t172931, uint32_t(1)); }); });
(void)({ const Value t172932 = g_75756; ({ const Value t172933[] = {get(g_75756, NM(2975), SITE(114264)), null}; invoke(t172932, NM(2976), SITE(114265), t172933, uint32_t(2)); }); });
(void)({ const Value t172934 = g_75756; ({ const Value t172935[] = {null}; invoke(t172934, NM(2982), SITE(114266), t172935, uint32_t(1)); }); });
(void)({ const Value t172936 = self; const Value t172938 = get(t172936, NM(1345), SITE(114267)); const Value t172939 = add(t172938, n3_75757); set(t172936, NM(1345), t172939, SITE(114268)); t172939; });
if (({ Value t172940 = get(self, NM(1345), SITE(114269)); less(t172940, get(A3_75755, NM(155), SITE(114270)), 3); })) {
{
(void)({ const Value t172941 = null; set(self, NM(1593), t172941, SITE(114271)); t172941; });
(void)({ const Value t172942 = self; ({ const Value t172943[] = {q2_75754}; invoke(t172942, NM(1003), SITE(114272), t172943, uint32_t(1)); }); });
}
}
return undefined;
}
// mixc7 101630
Value w12625(const Call& c) { (void)c;     Value a2_75856 = c[0]; Value b_75857 = c[1]; Value t_75858 = c[2]; 
return ({ const Value t173256 = a2_75856; ({ const Value t173257[] = {Value(function(w12626, "", 2, {b_75857, t_75858}, 2))}; invoke(t173256, NM(41), SITE(114584), t173257, uint32_t(1)); }); });
}
// shell2 102759
Value w12678(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76070 = c[0]; 
Value d_76071 = ({ const Value t173594 = G.shells_3166; ({ const Value t173595[] = {s2_76070}; invoke(t173594, NM(147), SITE(114720), t173595, uint32_t(1)); }); });
if (!truthy(d_76071)) {
(void)({ const Value t173596 = G.shells_3166; ({ const Value t173597[] = {s2_76070, (d_76071 = add(add(TX(2295), ({ const Value t173606 = ({ const Value t173604 = ({ Arr* t173598 = array(2); spread(t173598, s2_76070); spread(t173598, ({ const Value t173602 = ({ const Value t173601 = ({ const Value t173599 = s2_76070; ({ const Value t173600[] = {Value(0.0), (truthy(element(element(s2_76070, (num(lengthOf(s2_76070, SITE(114721))) - 1.0)), 0.0)) ? ({ 0.0; undefined; }) : Value((-1.0)))}; invoke(t173599, NM(187), SITE(114722), t173600, uint32_t(2)); }); }); invoke(t173601, NM(177), SITE(114723), nullptr, uint32_t(0)); }); ({ const Value t173603[] = {Value(function(w12679, "", 1, {}, 2))}; invoke(t173602, NM(41), SITE(114724), t173603, uint32_t(1)); }); })); Value{t173598}; }); ({ const Value t173605[] = {Value(function(w12680, "", 1, {}, 2))}; invoke(t173604, NM(41), SITE(114725), t173605, uint32_t(1)); }); }); ({ const Value t173607[] = {TX(2296)}; invoke(t173606, NM(42), SITE(114726), t173607, uint32_t(1)); }); })), TX(2297)))}; invoke(t173596, NM(150), SITE(114727), t173597, uint32_t(2)); }); });
}
return d_76071;
}
// back 103708
Value w12748(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76252 = c[0]; 
(void)({ const Value t174342 = P14_76252; ({ const Value t174343[] = {({ const Value t174344[] = {Value((-108.0)), Value(74.0), Value(108.0), Value(292.0), Value(6.0)}; call(G.bx_3162, undefined, t174344, uint32_t(5)); }), Value(0.6), TX(2318), Value(0.5)}; invoke(t174342, NM(156), SITE(114952), t174343, uint32_t(4)); }); });
(void)({ const Value t174345[] = {P14_76252, ({ const Value t174346[] = {Value((-48.0)), Value(176.0), Value(48.0), Value(232.0), Value(8.0)}; call(G.bx_3162, undefined, t174346, uint32_t(5)); }), Value(176.0), Value(232.0), Value(3.0)}; call(G.one5_3205, undefined, t174345, uint32_t(5)); });
(void)({ const Value t174347 = P14_76252; ({ const Value t174348[] = {({ const Value t174349[] = {Value((-48.0)), Value(214.0), Value(48.0), Value(232.0), Value(6.0)}; call(G.bx_3162, undefined, t174349, uint32_t(5)); }), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(0.3)}; invoke(t174347, NM(154), SITE(114953), t174348, uint32_t(3)); }); });
(void)({ const Value t174350 = P14_76252; ({ const Value t174351[] = {TX(8089), Value(0.5), TX(1408), Value(0.3)}; invoke(t174350, NM(156), SITE(114954), t174351, uint32_t(4)); }); });
(void)({ const Value t174352 = P14_76252; ({ const Value t174353[] = {({ const Value t174354[] = {Value(20.0), Value(84.0), Value(92.0), Value(160.0), Value(5.0)}; call(G.bx_3162, undefined, t174354, uint32_t(5)); }), Value(0.8), TX(2318), Value(0.7)}; invoke(t174352, NM(156), SITE(114955), t174353, uint32_t(4)); }); });
(void)({ const Value t174355 = P14_76252; ({ const Value t174356[] = {({ const Value t174357[] = {Value(52.0), Value(118.0), Value(60.0), Value(122.0), Value(1.0)}; call(G.bx_3162, undefined, t174357, uint32_t(5)); }), TX(2304)}; invoke(t174355, NM(154), SITE(114956), t174356, uint32_t(2)); }); });
(void)({ const Value t174358[] = {P14_76252, Value((-98.0)), Value((-74.0)), Value(92.0), Value(286.0), Value(8.0)}; call(G.rungs_3206, undefined, t174358, uint32_t(6)); });
for (Walk t174359(listed({Value(146.0), Value(164.0)})); t174359.next();) { Value y_76253 = t174359.now();
{
(void)({ const Value t174360 = P14_76252; ({ const Value t174361[] = {glue({TX(8090), y_76253, TX(8091), y_76253}), Value(2.4), TX(2336), Value(1.0)}; invoke(t174360, NM(156), SITE(114957), t174361, uint32_t(4)); }); });
(void)({ const Value t174362 = P14_76252; ({ const Value t174363[] = {glue({TX(8090), Value((num(y_76253) - 1.0)), TX(8091), Value((num(y_76253) - 1.0))}), Value(0.5), TX(1408), Value(0.4)}; invoke(t174362, NM(156), SITE(114958), t174363, uint32_t(4)); }); });
}
}
(void)({ const Value t174364[] = {P14_76252, Value(48.0), Value(74.0), TX(2318), Value(114.0), Value(104.0)}; call(G.bump2_5903, undefined, t174364, uint32_t(6)); });
for (Walk t174365(listed({listed({TX(1711), Value(103.0)}), listed({TX(23), Value(92.0)}), listed({TX(2329), Value(81.0)})})); t174365.next();) { const Value t174366 = listOf(t174365.now()); Value k_76254 = element(t174366, 0.0); Value y_76255 = element(t174366, 1.0);
(void)({ const Value t174367 = P14_76252; ({ const Value t174368[] = {k_76254, ({ const Value t174369[] = {Value(103.0), y_76255, Value(4.6)}; call(G.ov_3163, undefined, t174369, uint32_t(3)); })}; invoke(t174367, NM(217), SITE(114959), t174368, uint32_t(2)); }); });
}
for (Walk t174370(listed({Value(103.0), Value(92.0), Value(81.0)})); t174370.next();) { Value y_76256 = t174370.now();
(void)({ const Value t174371 = P14_76252; ({ const Value t174372[] = {({ const Value t174373[] = {Value(103.0), y_76256, Value(5.4)}; call(G.ov_3163, undefined, t174373, uint32_t(3)); }), Value(0.9), TX(2304), Value(0.9)}; invoke(t174371, NM(1709), SITE(114960), t174372, uint32_t(4)); }); });
}
(void)({ const Value t174374[] = {P14_76252, Value(62.0), TX(1685)}; call(G.plate3_5904, undefined, t174374, uint32_t(3)); });
(void)({ const Value t174375 = P14_76252; ({ const Value t174376[] = {({ const Value t174377[] = {Value(74.0), Value(58.0), Value(92.0), Value(62.0), Value(1.0)}; call(G.bx_3162, undefined, t174377, uint32_t(5)); }), TX(8035)}; invoke(t174375, NM(169), SITE(114961), t174376, uint32_t(2)); }); });
(void)({ const Value t174378 = P14_76252; ({ const Value t174379[] = {TX(1405), ({ const Value t174380[] = {Value((-12.0)), Value(286.0), Value(12.0), Value(289.0), Value(1.0)}; call(G.bx_3162, undefined, t174380, uint32_t(5)); })}; invoke(t174378, NM(217), SITE(114962), t174379, uint32_t(2)); }); });
(void)({ const Value t174381 = P14_76252; ({ const Value t174382[] = {({ const Value t174383[] = {Value(104.0), Value(288.0), Value(110.0), Value(291.6), Value(1.0)}; call(G.bx_3162, undefined, t174383, uint32_t(5)); }), TX(22)}; invoke(t174381, NM(169), SITE(114963), t174382, uint32_t(2)); }); });
(void)({ const Value t174384[] = {P14_76252, Value((-66.0)), Value(47.0), Value(3.0)}; call(G.pipe2_3177, undefined, t174384, uint32_t(4)); });
return undefined;
}
// first 103801
Value w12753(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76266 = c[0]; Value back4_76267 = c[1]; 
double x_76268 = (truthy(back4_76267) ? 1.0 : (-1.0));
(void)({ const Value t174466 = P14_76266; ({ const Value t174467[] = {({ const Value t174468[] = {Value(Jmin((76.0 * x_76268), (101.0 * x_76268))), Value(244.0), Value(Jmax((76.0 * x_76268), (101.0 * x_76268))), Value(257.0), Value(3.0)}; call(G.bx_3162, undefined, t174468, uint32_t(5)); }), TX(2336)}; invoke(t174466, NM(154), SITE(114984), t174467, uint32_t(2)); }); });
(void)({ const Value t174469 = P14_76266; ({ const Value t174470[] = {({ const Value t174471[] = {Value(Jmin((76.0 * x_76268), (101.0 * x_76268))), Value(244.0), Value(Jmax((76.0 * x_76268), (101.0 * x_76268))), Value(257.0), Value(3.0)}; call(G.bx_3162, undefined, t174471, uint32_t(5)); }), Value(0.5), TX(1408), Value(0.6)}; invoke(t174469, NM(156), SITE(114985), t174470, uint32_t(4)); }); });
return undefined;
}
// function 104061
Value w12770(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76315 = c.fn->held_()[0];   
return ({ const Value t174863 = P14_76315; ({ const Value t174864[] = {({ const Value t174865[] = {Value((-114.0)), Value(60.0), Value(114.0), Value(254.0)}; call(G.bx_3162, undefined, t174865, uint32_t(4)); }), TX(1408), Value(0.34)}; invoke(t174863, NM(154), SITE(115093), t174864, uint32_t(3)); }); });
}
// nose 104225
Value w12783(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76335 = c[0]; 
(void)({ Value t174984 = ({ const Value t174983[] = {listed({Value(52.0), Value(74.0), Value(3.0)}), listed({Value(86.0), Value(80.0), Value(6.0)}), listed({Value(92.0), Value(108.0), Value(9.0)}), listed({Value(66.0), Value(98.0), Value(5.0)})}; call(G.pp_3161, undefined, t174983, uint32_t(4)); }); f4036(P14_76335, t174984, Value(74.0), Value(108.0), Value(74.0), Value(87.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t174985 = P14_76335; ({ const Value t174986[] = {TX(1711), ({ const Value t174987[] = {listed({Value(86.0), Value(80.0), Value(3.0)}), listed({Value(93.6), Value(86.0), Value(3.0)}), listed({Value(92.6), Value(109.0), Value(4.0)}), listed({Value(89.4), Value(104.0), Value(3.0)})}; call(G.pp_3161, undefined, t174987, uint32_t(4)); })}; invoke(t174985, NM(217), SITE(115121), t174986, uint32_t(2)); }); });
Value d_76336 = ({ const Value t174988[] = {Value(74.0), Value(47.0), Value(94.0), Value(58.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t174988, uint32_t(7)); });
(void)({ const Value t174989[] = {P14_76335, d_76336, Value(74.0), Value(94.0)}; call(G.hole2_3187, undefined, t174989, uint32_t(4)); });
(void)({ const Value t174990[] = {P14_76335, Value(76.0), Value(94.0), Value(3.0), Value(48.0), Value(56.0), TX(1407), Value(0.85), Value(2.0)}; call(G.slats_3186, undefined, t174990, uint32_t(9)); });
(void)({ const Value t174991[] = {P14_76335, ({ const Value t174992[] = {Value(43.0), Value(44.0), Value(50.0), Value(48.0), Value(3.0)}; call(G.pan_3164, undefined, t174992, uint32_t(5)); }), Value(43.0), Value(50.0)}; call(G.hole2_3187, undefined, t174991, uint32_t(4)); });
(void)({ const Value t174993 = P14_76335; ({ const Value t174994[] = {({ const Value t174995[] = {Value(72.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3163, undefined, t174995, uint32_t(4)); }), TX(1408)}; invoke(t174993, NM(169), SITE(115122), t174994, uint32_t(2)); }); });
(void)f4048(P14_76335, 72.0, 52.0, 4.0);
return undefined;
}
// nose 104805
Value w12834(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76432 = c[0]; 
(void)({ Value t175705 = listed({Value(104.0), Value(63.0), Value(162.0), Value(56.0), Value(7.0), Value((-1.0)), Value(1.2)}); f4056(P14_76432, t175705, TX(32), made(SHAPE(1865), {Value(136.0), Value(29.0), Value(0.82)})); });
(void)({ Value t175707 = ({ const Value t175706[] = {listed({Value(46.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(71.0), Value(86.0), Value(4.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_3161, undefined, t175706, uint32_t(4)); }); f4036(P14_76432, t175707, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.4, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t175708 = P14_76432; ({ const Value t175709[] = {TX(1711), ({ const Value t175710[] = {Value(61.0), Value(56.0), Value(71.0), Value(61.0), Value(1.4)}; call(G.bx_3162, undefined, t175710, uint32_t(5)); })}; invoke(t175708, NM(217), SITE(115324), t175709, uint32_t(2)); }); });
(void)({ const Value t175711 = P14_76432; ({ const Value t175712[] = {({ const Value t175713[] = {Value((-42.0)), Value(72.0), Value(42.0), Value(84.0), Value(3.0)}; call(G.bx_3162, undefined, t175713, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.6)}; invoke(t175711, NM(156), SITE(115325), t175712, uint32_t(4)); }); });
(void)({ const Value t175714[] = {P14_76432, ({ const Value t175715[] = {Value((-32.0)), Value(56.0), Value(32.0), Value(60.0), Value(1.4)}; call(G.bx_3162, undefined, t175715, uint32_t(5)); }), Value(56.0), Value(60.0)}; call(G.hole2_3187, undefined, t175714, uint32_t(4)); });
(void)({ const Value t175716[] = {P14_76432, Value(34.0), Value(53.0), TX(2318), Value(73.0), Value(64.0)}; call(G.bump2_5903, undefined, t175716, uint32_t(6)); });
(void)({ const Value t175717[] = {P14_76432, Value(44.0)}; call(G.keip_3233, undefined, t175717, uint32_t(2)); });
return undefined;
}
// mir 113952
Value w13329(const Call& c) { (void)c;     Value d_78575 = c[0]; 
return ({ const Value t190932 = d_78575; ({ const Value t190933[] = {regex(TX(4273), "g"), Value(function(w13330, "", 3, {}, 2))}; invoke(t190932, NM(1497), SITE(120582), t190933, uint32_t(2)); }); });
}
// bonnet 115897
Value w13411(const Call& c) { (void)c;     Value P14_79068 = c[0]; 
Value N8_79069 = TX(11384);
(void)({ const Value t194270 = P14_79068; ({ const Value t194271[] = {N8_79069, Value((-20.0)), Value((-8.4)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.55), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t194270, NM(192), SITE(121865), t194271, uint32_t(4)); }); });
(void)({ const Value t194272 = P14_79068; ({ const Value t194273[] = {TX(11385), Value(0.4), TX(2299), Value(0.6)}; invoke(t194272, NM(156), SITE(121866), t194273, uint32_t(4)); }); });
(void)({ const Value t194274 = P14_79068; ({ const Value t194275[] = {TX(11386), Value(0.9), TX(1400), Value(0.3)}; invoke(t194274, NM(156), SITE(121867), t194275, uint32_t(4)); }); });
(void)({ const Value t194276 = P14_79068; ({ const Value t194277[] = {TX(11387), Value(0.4), TX(2299), Value(0.4)}; invoke(t194276, NM(156), SITE(121868), t194277, uint32_t(4)); }); });
for (Walk t194278(listed({Value(6.0), Value(46.0)})); t194278.next();) { Value x_79070 = t194278.now();
(void)({ const Value t194279 = P14_79068; ({ const Value t194280[] = {glue({TX(2295), Value((num(x_79070) - 6.0)), TX(11388), add(x_79070, Value(6.0)), TX(11388), add(x_79070, Value(7.0)), TX(11389), Value((num(x_79070) - 7.0)), TX(11390)}), TX(1408), Value(0.55)}; invoke(t194279, NM(154), SITE(121869), t194280, uint32_t(3)); }); });
}
(void)({ const Value t194281 = P14_79068; ({ const Value t194282[] = {TX(11391), Value(0.8), TX(2336), Value(0.9)}; invoke(t194281, NM(156), SITE(121870), t194282, uint32_t(4)); }); });
return undefined;
}
// N5 119280
Value w13521(const Call& c) { (void)c;     Value v_79906 = c[0]; 
return Value(num(({ const Value t200549 = v_79906; ({ const Value t200550[] = {Value(2.0)}; invoke(t200549, NM(145), SITE(124148), t200550, uint32_t(1)); }); })));
}
// function 120639
Value w13685(const Call& c) { (void)c;     Value d_80608 = c[0]; 
return listed({d_80608, Value(false)});
}
// on 122940
Value w13902(const Call& c) { Globals& G = *now_; (void)c;     Value p_82025 = c[0]; Value v_82026 = c[1]; 
(void)({ const Value t206097[] = {p_82025, v_82026, Value((-5.0)), Value((-2.8)), Value(9.6), TX(12677), TX(12678), Value(2.9)}; call(G.TEMPS_3627, undefined, t206097, uint32_t(8)); });
return undefined;
}
// a2 123094
Value f13915(double f3_82095) { Globals& G = *now_; 
return ({ const Value t206237[] = {({ const Value t206238[] = {Value((-92.0)), Value(92.0), Value(f3_82095)}; call(G.mix8_3602, undefined, t206238, uint32_t(3)); })}; call(G.rad_3603, undefined, t206237, uint32_t(1)); });
}
// R2 123810
Value w13983(const Call& c) { (void)c;     Value n3_82491 = c[0]; 
return Value((Jround((num(n3_82491) * 100.0)) / 100.0));
}
// creeper 126100
Value w14215(const Call& c) { Globals& G = *now_; (void)c;      
return G.creeper_3729;
}
// in 126215
Value w14262(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83265 = c[0]; Value b_83266 = c[1]; Value f3_83267 = c[2]; Value t209944 = c[3]; if (t209944.undef()) t209944 = Value(0.0); Value rot_83268 = t209944; Value t209945 = c[4]; if (t209945.undef()) t209945 = Value(1.0); Value sx_83269 = t209945; Value t209946 = c[5]; if (t209946.undef()) t209946 = sx_83269; Value sy_83270 = t209946; 
Value x_83271 = get(self, NM(0), SITE(131063));
(void)({ const Value t209947 = x_83271; invoke(t209947, NM(54), SITE(131064), nullptr, uint32_t(0)); });
(void)({ const Value t209948 = x_83271; ({ const Value t209949[] = {a2_83265, b_83266}; invoke(t209948, NM(153), SITE(131065), t209949, uint32_t(2)); }); });
if (truthy(rot_83268)) {
(void)({ const Value t209950 = x_83271; ({ const Value t209951[] = {rot_83268}; invoke(t209950, NM(526), SITE(131066), t209951, uint32_t(1)); }); });
}
if ((!equal(sx_83269, Value(1.0)) || !equal(sy_83270, Value(1.0)))) {
(void)({ const Value t209952 = x_83271; ({ const Value t209953[] = {sx_83269, sy_83270}; invoke(t209952, NM(128), SITE(131067), t209953, uint32_t(2)); }); });
}
Value was_83272 = get(self, NM(107), SITE(131068));
(void)({ const Value t209954 = self; const Value t209956 = get(t209954, NM(107), SITE(131069)); const double t209957 = (num(t209956) * std::fabs(num(sx_83269))); set(t209954, NM(107), Value(t209957), SITE(131070)); t209957; });
(void)({ const Value t209958[] = {self}; call(f3_83267, undefined, t209958, uint32_t(1)); });
(void)({ const Value t209959 = was_83272; set(self, NM(107), t209959, SITE(131071)); t209959; });
(void)({ const Value t209960 = x_83271; invoke(t209960, NM(61), SITE(131072), nullptr, uint32_t(0)); });
return undefined;
}
// fires 126451
Value w14295(const Call& c) { Globals& G = *now_; (void)c;     Value place6_83414 = c[0]; 
Value i_83415 = ({ const Value t210220[] = {place6_83414}; call(G.engineOf_159, undefined, t210220, uint32_t(1)); });
if (truthy(element(G.OWN7_3732, i_83415))) {
return element(G.OWN7_3732, i_83415);
}
const Value t210222 = listOf(({ const Value t210221 = element(G.ENGINES_3730, i_83415); truthy(t210221) ? t210221 : listed({Value(4.0), TX(2392)}); })); Value n3_83416 = element(t210222, 0.0); Value k_83417 = element(t210222, 1.0);
return ({ const Value t210224 = ({ Value t210223 = G.FIRES_3731; element(t210223, add(k_83417, n3_83416)); }); truthy(t210224) ? t210224 : TX(26); });
}
// draw 127479
Value w14418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_83793 = c[0]; Value px3_83794 = c[1]; Value py2_83795 = c[2]; Value k_83796 = c[3]; Value span6_83797 = c[4]; Value t211320 = c[5]; if (t211320.undef()) t211320 = null; Value from3_83798 = t211320; 
if ((((!G.DOM10_3800 || !truthy(lengthOf(get(self, NM(156), SITE(131856)), SITE(131857)))) || less(get(self, NM(1735), SITE(131858)), Value(0.05), 0)) || less(k_83796, Value(9.0), 0))) {
return undefined;
}
double calm2_83799 = (1.0 - num(({ const Value t211321[] = {get(self, NM(237), SITE(131859)), Value(3.0), Value(9.0)}; call(G.ease8_3802, undefined, t211321, uint32_t(3)); })));
if ((calm2_83799 <= 0.02)) {
return undefined;
}
Value M6_83800 = ({ const Value t211322 = x_83793; invoke(t211322, NM(1291), SITE(131860), nullptr, uint32_t(0)); }); Value D9_83801 = get(M6_83800, NM(100), SITE(131861)); Value cv_83802 = get(x_83793, NM(1461), SITE(131862));
if ((!less(D9_83801, Value(0.0), 1) || (std::fabs(num(get(M6_83800, NM(169), SITE(131863)))) > 0.01))) {
return undefined;
}
double L2_83803 = (num(add(span6_83797, Value(0.75))) * num(k_83796)); double T4_83804 = (1.5 * num(k_83796)); double X02_83805 = Jmax(0.0, std::floor(num(({ double t211323 = ((num(px3_83794) - L2_83803) * num(D9_83801)); add(Value(t211323), get(M6_83800, NM(586), SITE(131864))); })))); double Y02_83806 = Jmax(0.0, std::floor(num(({ double t211324 = ((num(py2_83795) - T4_83804) * num(D9_83801)); add(Value(t211324), get(M6_83800, NM(154), SITE(131865))); })))); double W6_83807 = (({ Value t211326 = get(cv_83802, NM(51), SITE(131866)); Jmin(num(t211326), std::ceil(num(({ double t211325 = (num(add(px3_83794, Value(L2_83803))) * num(D9_83801)); add(Value(t211325), get(M6_83800, NM(586), SITE(131867))); })))); }) - X02_83805); double H5_83808 = (({ Value t211328 = get(cv_83802, NM(338), SITE(131868)); Jmin(num(t211328), std::ceil(num(({ double t211327 = (num(py2_83795) * num(D9_83801)); add(Value(t211327), get(M6_83800, NM(154), SITE(131869))); })))); }) - Y02_83806);
if (((W6_83807 < 8.0) || (H5_83808 < 8.0))) {
return undefined;
}
if (equal(get(x_83793, NM(278), SITE(131870)), Value(true))) {
return ({ const Value t211329 = self; ({ const Value t211330[] = {x_83793, from3_83798, made(SHAPE(1988), {px3_83794, py2_83795, k_83796, span6_83797, D9_83801, Value(X02_83805), Value(Y02_83806), Value(W6_83807), Value(H5_83808), Value(calm2_83799), get(M6_83800, NM(586), SITE(131871)), get(M6_83800, NM(154), SITE(131872))})}; invoke(t211329, NM(2277), SITE(131873), t211330, uint32_t(3)); }); });
}
if (truthy(get(x_83793, NM(757), SITE(131874)))) {
return undefined;
}
double ox_83809 = X02_83805; double oy_83810 = Y02_83806; Value src_83811 = from3_83798;
if (!truthy(src_83811)) {
{
(void)(ox_83809 = (oy_83810 = 0.0));
(void)(src_83811 = (G.shot_3806 = ({ const Value t211331[] = {G.shot_3806, Value(W6_83807), Value(H5_83808)}; call(G.paper_3808, undefined, t211331, uint32_t(3)); })));
Value g_83812 = ({ const Value t211332 = G.shot_3806; ({ const Value t211333[] = {TX(304)}; invoke(t211332, NM(592), SITE(131875), t211333, uint32_t(1)); }); });
(void)({ const Value t211334 = TX(2245); set(g_83812, NM(273), t211334, SITE(131876)); t211334; });
(void)({ const Value t211335 = g_83812; ({ const Value t211336[] = {cv_83802, Value(X02_83805), Value(Y02_83806), Value(W6_83807), Value(H5_83808), Value(0.0), Value(0.0), Value(W6_83807), Value(H5_83808)}; invoke(t211335, NM(152), SITE(131877), t211336, uint32_t(9)); }); });
}
}
for (Walk t211337(get(self, NM(156), SITE(131878))); t211337.next();) { Value q2_83813 = t211337.now();
{
double u_83814 = ({ Value t211338 = get(q2_83813, NM(1143), SITE(131879)); (num(t211338) / num(get(q2_83813, NM(839), SITE(131880)))); }); double a2_83815 = (({ double t211339 = (std::sin((M_PI * Jmin(1.0, (((u_83814 * 1.6) > 1.0) ? (0.5 + ((u_83814 - 0.625) / 0.75)) : (u_83814 * 0.8))))) * num(get(q2_83813, NM(1366), SITE(131881)))); (t211339 * num(get(self, NM(1735), SITE(131882)))); }) * calm2_83799); double up6_83816 = ({ Value t211340 = get(q2_83813, NM(1143), SITE(131883)); (num(t211340) * num(get(q2_83813, NM(354), SITE(131884)))); }); double tall_83817 = (Jmin(num(get(q2_83813, NM(969), SITE(131885))), (0.12 + (up6_83816 * 1.25))) * num(k_83796));
if (((a2_83815 < 0.03) || (tall_83817 < 5.0))) {
continue;
}
double lean5_83818 = ((-(0.05 + (0.09 * num(get(self, NM(237), SITE(131886)))))) * num(k_83796)); Value base9_83819 = add(px3_83794, Value(((num(get(q2_83813, NM(6), SITE(131887))) * num(span6_83797)) * num(k_83796))));
double w_83820 = std::ceil((((num(get(q2_83813, NM(263), SITE(131888))) * 3.4) * num(k_83796)) * num(D9_83801))); double h4_83821 = std::ceil((tall_83817 * num(D9_83801))); double x02_83822 = Jround(((num(({ double t211341 = (num(base9_83819) * num(D9_83801)); add(Value(t211341), get(M6_83800, NM(586), SITE(131889))); })) - X02_83805) - (w_83820 / 2.0))); double y02_83823 = Jround(((num(({ double t211342 = (num(py2_83795) * num(D9_83801)); add(Value(t211342), get(M6_83800, NM(154), SITE(131890))); })) - Y02_83806) - h4_83821)); double sl_83824 = Jmax(1.0, Jround(num(D9_83801)));
(void)(G.cell_3807 = ({ const Value t211343[] = {G.cell_3807, Value(w_83820), Value(h4_83821)}; call(G.paper_3808, undefined, t211343, uint32_t(3)); }));
Value c2_83825 = ({ const Value t211344 = G.cell_3807; ({ const Value t211345[] = {TX(304)}; invoke(t211344, NM(592), SITE(131891), t211345, uint32_t(1)); }); });
(void)({ const Value t211346 = TX(98); set(c2_83825, NM(273), t211346, SITE(131892)); t211346; });
(void)({ const Value t211347 = c2_83825; ({ const Value t211348[] = {Value(0.0), Value(0.0), Value(w_83820), Value(h4_83821)}; invoke(t211347, NM(1687), SITE(131893), t211348, uint32_t(4)); }); });
{ double j_83827 = 0.0;
for (; (j_83827 < h4_83821); (void)(j_83827 = (j_83827 + sl_83824))) {
{
double m3_83828 = (((h4_83821 - j_83827) / num(D9_83801)) / num(k_83796)); double f3_83829 = (1.0 - (j_83827 / h4_83821)); double amp_83830 = ((((num(D9_83801) * num(k_83796)) * 0.034) * a2_83815) * (1.0 - (0.45 * f3_83829))); double dx_83831 = (amp_83830 * num(({ Value t211352 = ({ const Value t211350[] = {Value(((m3_83828 * 6.0) - (up6_83816 * 6.0))), get(q2_83813, NM(81), SITE(131894))}; call(G.noise2_3804, undefined, t211350, uint32_t(2)); }); add(t211352, Value((0.3 * num(({ const Value t211351[] = {Value(((m3_83828 * 13.0) - (up6_83816 * 12.0))), add(get(q2_83813, NM(81), SITE(131895)), Value(3.0))}; call(G.noise2_3804, undefined, t211351, uint32_t(2)); }))))); }))); double dy_83832 = ((amp_83830 * 0.4) * num(({ const Value t211353[] = {Value(((m3_83828 * 7.0) - (up6_83816 * 8.0))), add(get(q2_83813, NM(81), SITE(131896)), Value(5.0))}; call(G.noise2_3804, undefined, t211353, uint32_t(2)); }))); Value sx_83833 = ({ const Value t211354[] = {Value((x02_83822 + dx_83831)), Value(0.0), Value((W6_83807 - 1.0))}; call(G.clamp17_3801, undefined, t211354, uint32_t(3)); }); Value sy_83834 = ({ const Value t211355[] = {Value(((y02_83823 + j_83827) + dy_83832)), Value(0.0), Value((H5_83808 - sl_83824))}; call(G.clamp17_3801, undefined, t211355, uint32_t(3)); }); double sw_83835 = Jmin(w_83820, (W6_83807 - num(sx_83833)));
if ((sw_83835 > 1.0)) {
(void)({ const Value t211356 = c2_83825; ({ const Value t211357[] = {src_83811, add(Value(ox_83809), sx_83833), add(Value(oy_83810), sy_83834), Value(sw_83835), Value(sl_83824), Value(0.0), Value(j_83827), Value(sw_83835), Value(sl_83824)}; invoke(t211356, NM(152), SITE(131897), t211357, uint32_t(9)); }); });
}
}
} }
{
double b_83836 = (((0.02 * num(k_83796)) * num(D9_83801)) * a2_83815);
(void)({ const double t211358 = 0.5; set(c2_83825, NM(151), Value(t211358), SITE(131898)); t211358; });
(void)({ const Value t211359 = c2_83825; ({ const Value t211360[] = {G.cell_3807, Value(0.0), Value(0.0), Value(w_83820), Value(h4_83821), Value(b_83836), Value(((-b_83836) * 0.6)), Value(w_83820), Value(h4_83821)}; invoke(t211359, NM(152), SITE(131899), t211360, uint32_t(9)); }); });
(void)({ const double t211361 = 0.33; set(c2_83825, NM(151), Value(t211361), SITE(131900)); t211361; });
(void)({ const Value t211362 = c2_83825; ({ const Value t211363[] = {G.cell_3807, Value(0.0), Value(0.0), Value(w_83820), Value(h4_83821), Value((-b_83836)), Value((b_83836 * 0.6)), Value(w_83820), Value(h4_83821)}; invoke(t211362, NM(152), SITE(131901), t211363, uint32_t(9)); }); });
(void)({ const double t211364 = 1.0; set(c2_83825, NM(151), Value(t211364), SITE(131902)); t211364; });
}
(void)({ const Value t211365 = TX(1723); set(c2_83825, NM(273), t211365, SITE(131903)); t211365; });
Value G14_83826 = ({ const Value t211366 = c2_83825; ({ const Value t211367[] = {Value(0.0), Value(0.0), Value(w_83820), Value(0.0)}; invoke(t211366, NM(225), SITE(131904), t211367, uint32_t(4)); }); });
(void)({ const Value t211368 = G14_83826; ({ const Value t211369[] = {Value(0.0), TX(1427)}; invoke(t211368, NM(226), SITE(131905), t211369, uint32_t(2)); }); });
(void)({ const Value t211370 = G14_83826; ({ const Value t211371[] = {Value(0.3), TX(13236)}; invoke(t211370, NM(226), SITE(131906), t211371, uint32_t(2)); }); });
(void)({ const Value t211372 = G14_83826; ({ const Value t211373[] = {Value(0.7), TX(13236)}; invoke(t211372, NM(226), SITE(131907), t211373, uint32_t(2)); }); });
(void)({ const Value t211374 = G14_83826; ({ const Value t211375[] = {Value(1.0), TX(1427)}; invoke(t211374, NM(226), SITE(131908), t211375, uint32_t(2)); }); });
(void)({ const Value t211376 = G14_83826; set(c2_83825, NM(49), t211376, SITE(131909)); t211376; });
(void)({ const Value t211377 = c2_83825; ({ const Value t211378[] = {Value(0.0), Value(0.0), Value(w_83820), Value(h4_83821)}; invoke(t211377, NM(235), SITE(131910), t211378, uint32_t(4)); }); });
(void)(G14_83826 = ({ const Value t211379 = c2_83825; ({ const Value t211380[] = {Value(0.0), Value(0.0), Value(0.0), Value(h4_83821)}; invoke(t211379, NM(225), SITE(131911), t211380, uint32_t(4)); }); }));
(void)({ const Value t211381 = G14_83826; ({ const Value t211382[] = {Value(0.0), TX(1427)}; invoke(t211381, NM(226), SITE(131912), t211382, uint32_t(2)); }); });
(void)({ const Value t211383 = G14_83826; ({ const Value t211384[] = {Value(0.35), TX(2543)}; invoke(t211383, NM(226), SITE(131913), t211384, uint32_t(2)); }); });
(void)({ const Value t211385 = G14_83826; ({ const Value t211386[] = {Value(0.9), TX(2247)}; invoke(t211385, NM(226), SITE(131914), t211386, uint32_t(2)); }); });
(void)({ const Value t211387 = G14_83826; ({ const Value t211388[] = {Value(1.0), TX(1427)}; invoke(t211387, NM(226), SITE(131915), t211388, uint32_t(2)); }); });
(void)({ const Value t211389 = G14_83826; set(c2_83825, NM(49), t211389, SITE(131916)); t211389; });
(void)({ const Value t211390 = c2_83825; ({ const Value t211391[] = {Value(0.0), Value(0.0), Value(w_83820), Value(h4_83821)}; invoke(t211390, NM(235), SITE(131917), t211391, uint32_t(4)); }); });
(void)({ const Value t211392 = x_83793; ({ const Value t211393[] = {G.cell_3807, Value(0.0), Value(0.0), Value(w_83820), Value(h4_83821), Value((((X02_83805 + x02_83822) - num(get(M6_83800, NM(586), SITE(131918)))) / num(D9_83801))), Value((((Y02_83806 + y02_83823) - num(get(M6_83800, NM(154), SITE(131919)))) / num(D9_83801))), Value((w_83820 / num(D9_83801))), Value((h4_83821 / num(D9_83801)))}; invoke(t211392, NM(152), SITE(131920), t211393, uint32_t(9)); }); });
}
}
return undefined;
}
// playing 128527
Value w14497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_84127 = get(self, NM(1961), SITE(132359));
return Value((!!truthy(get(self, NM(395), SITE(132360))) && (((less(lengthOf(get(self, NM(101), SITE(132361)), SITE(132362)), Value(0.0), 1) || !!truthy(get(self, NM(3182), SITE(132363)))) || (!!truthy(get(self, NM(2003), SITE(132364))) && less(get(get(self, NM(2003), SITE(132365)), NM(93), SITE(132366)), Value(3.0), 0))) || (!!truthy(w_84127) && less(get(w_84127, NM(1420), SITE(132367)), Value((-45.0)), 1)))));
}
// call_ 128806
Value f14524(double n3_84300) { Globals& G = *now_; 
return listed({({ const Value t212767[] = {TX(46)}; call(G.has5_3876, undefined, t212767, uint32_t(1)); }), ({ const Value t212768[] = {TX(46), Value(n3_84300)}; call(G.act_3873, undefined, t212768, uint32_t(2)); }), ({ const Value t212769[] = {TX(26)}; call(G.has5_3876, undefined, t212769, uint32_t(1)); })});
}
// function 128828
Value w14525(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_84306 = c[0]; 
return ({ const Value t212770 = self; ({ const Value t212771[] = {s2_84306}; invoke(t212770, NM(3225), SITE(132821), t212771, uint32_t(1)); }); });
}
// brigade 128883
Value w14535(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84335 = c[0]; Value spare4_84336 = c[1]; 
if (truthy(get(self, NM(838), SITE(132878)))) {
return undefined;
}
double near11_84337 = ({ Value t212830 = add(X_84335, get(get(self, NM(99), SITE(132879)), NM(1805), SITE(132880))); (num(t212830) - (truthy(get(self, NM(2003), SITE(132881))) ? 1.55 : 1.9)); }); Value a2_84338 = ({ const Value t212831 = self; ({ const Value t212832[] = {Value((near11_84337 - (truthy(spare4_84336) ? 15.0 : 13.0)))}; invoke(t212831, NM(3228), SITE(132882), t212832, uint32_t(1)); }); });
(void)({ const Value t212833 = TX(2524); set(a2_84338, NM(10), t212833, SITE(132883)); t212833; });
(void)({ const Value t212834 = a2_84338; ({ const Value t212835[] = {(truthy(spare4_84336) ? listed({({ const Value t212836[] = {TX(48), Value(1.6)}; call(G.act_3873, undefined, t212836, uint32_t(2)); }), ({ const Value t212837[] = {Value((near11_84337 - 0.8)), made(SHAPE(2014), {Value(1.35)})}; call(G.walk2_3869, undefined, t212837, uint32_t(2)); }), ({ const Value t212838[] = {TX(48), Value(2.5)}; call(G.act_3873, undefined, t212838, uint32_t(2)); }), ({ const Value t212839[] = {TX(1278), Value(3.0)}; call(G.act_3873, undefined, t212839, uint32_t(2)); }), ({ const Value t212840[] = {Value(180.0), Value(0.4)}; call(G.turn3_3872, undefined, t212840, uint32_t(2)); }), ({ const Value t212841[] = {Value((near11_84337 - 40.0))}; call(G.walk2_3869, undefined, t212841, uint32_t(1)); })}) : listed({({ const Value t212842[] = {TX(48), Value(0.8)}; call(G.act_3873, undefined, t212842, uint32_t(2)); }), ({ const Value t212843[] = {Value(near11_84337), Value(4.2)}; call(G.run5_3871, undefined, t212843, uint32_t(2)); }), ({ const Value t212844[] = {TX(747), Value(9.0)}; call(G.act_3873, undefined, t212844, uint32_t(2)); }), ({ const Value t212845[] = {TX(48), Value(1.5)}; call(G.act_3873, undefined, t212845, uint32_t(2)); }), ({ const Value t212846[] = {TX(1278), Value(3.0)}; call(G.act_3873, undefined, t212846, uint32_t(2)); }), ({ const Value t212847[] = {Value(180.0), Value(0.4)}; call(G.turn3_3872, undefined, t212847, uint32_t(2)); }), ({ const Value t212848[] = {Value((near11_84337 - 40.0))}; call(G.walk2_3869, undefined, t212848, uint32_t(1)); })}))}; invoke(t212834, NM(3216), SITE(132884), t212835, uint32_t(1)); }); });
if (!truthy(spare4_84336)) {
(void)({ const Value t212849 = a2_84338; set(self, NM(664), t212849, SITE(132885)); t212849; });
}
return undefined;
}
// function 129293
Value w14552(const Call& c) { (void)c;     Value h4_84519 = c[0]; 
return h4_84519;
}
// flames 130178
Value w14599(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84949 = c[0]; Value v_84950 = c[1]; 
(void)({ Value t214823 = ({ const Value t214816 = v_84950; ({ const Value t214817[] = {({ Value t214818 = get(self, NM(297), SITE(134668)); add(t214818, get(get(self, NM(99), SITE(134669)), NM(1805), SITE(134670))); })}; invoke(t214816, NM(76), SITE(134671), t214817, uint32_t(1)); }); }); double t214824 = ({ Value t214821 = get(v_84950, NM(33), SITE(134672)); (num(t214821) - ({ double t214820 = ({ double t214819 = (truthy(get(self, NM(2003), SITE(134675))) ? (0.55 - (0.3 * num(get(get(self, NM(2003), SITE(134673)), NM(2694), SITE(134674))))) : 0.62); (t214819 * num(get(get(self, NM(2929), SITE(134676)), NM(401), SITE(134677)))); }); (t214820 * num(get(v_84950, NM(107), SITE(134678)))); })); }); Value t214825 = get(v_84950, NM(107), SITE(134679)); Value t214826 = get(self, NM(1211), SITE(134680)); Value t214827 = get(self, NM(94), SITE(134681)); double t214828 = (num(get(self, NM(237), SITE(134682))) * 0.35); f3759(x_84949, t214823, t214824, t214825, t214826, t214827, t214828, 1.0, ({ const Value t214822 = get(self, NM(141), SITE(134683)); truthy(t214822) ? t214822 : Value(0.0); })); });
return undefined;
}
// showing 131008
Value w14662(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(1353), SITE(135717))) && less(get(self, NM(107), SITE(135718)), Value(0.5), 1)));
}
// side7 131515
Value f14701(Value n3_85670) { 
return ({ Value t216823; t216823 = ({ const Value t216826 = ({ const Value t216824 = global(NM(30), SITE(136698)); ({ const Value t216825[] = {n3_85670}; invoke(t216824, NM(2231), SITE(136699), t216825, uint32_t(1)); }); }); if (t216826.none()) goto L216822; invoke(t216826, NM(36), SITE(136700), nullptr, uint32_t(0)); }); L216822: t216823; });
}
// keys2 131623
Value w14728(const Call& c) { (void)c;     Value id_85735 = c[0]; 
return ({ const Value t216955 = ({ const Value t216953 = global(NM(2), SITE(136800)); ({ const Value t216954[] = {global(NM(3291), SITE(136801))}; invoke(t216953, NM(415), SITE(136802), t216954, uint32_t(1)); }); }); ({ const Value t216956[] = {Value(function(w14729, "", 1, {id_85735}, 2))}; invoke(t216955, NM(4), SITE(136803), t216956, uint32_t(1)); }); });
}
// add 131642
Value w14740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value name_85746 = c[0]; 
double id_85747 = ({ const Value t216984 = G.D7_3940; const double t216986 = num(get(t216984, NM(469), SITE(136826))); const double t216987 = (t216986 + 1.0); set(t216984, NM(469), Value(t216987), SITE(136827)); t216986; }); Value from3_85748 = ({ const Value t216988[] = {get(G.D7_3940, NM(907), SITE(136828))}; call(G.pre_3936, undefined, t216988, uint32_t(1)); }); Value n3_85749 = ({ const Value t216993 = ({ const Value t216991 = ({ const Value t216990 = ({ const Value t216989 = name_85746; truthy(t216989) ? t216989 : TX(26); }); invoke(t216990, NM(1025), SITE(136829), nullptr, uint32_t(0)); }); ({ const Value t216992[] = {Value(0.0), Value(18.0)}; invoke(t216991, NM(187), SITE(136830), t216992, uint32_t(2)); }); }); truthy(t216993) ? t216993 : glue({TX(13328), Value((id_85747 + 1.0))}); });
for (Walk t216994(G.TAKE_3939); t216994.next();) { Value k_85750 = t216994.now();
{
Value v_85751 = ({ const Value t216995 = global(NM(3291), SITE(136831)); ({ const Value t216996[] = {add(from3_85748, k_85750)}; invoke(t216995, NM(3292), SITE(136832), t216996, uint32_t(1)); }); });
if (!looseEqual(v_85751, null)) {
(void)({ const Value t216997 = global(NM(3291), SITE(136833)); ({ const Value t216998[] = {add(({ const Value t216999[] = {Value(id_85747)}; call(G.pre_3936, undefined, t216999, uint32_t(1)); }), k_85750), v_85751}; invoke(t216997, NM(3294), SITE(136834), t216998, uint32_t(2)); }); });
}
}
}
(void)({ const Value t217000 = get(G.D7_3940, NM(83), SITE(136835)); ({ const Value t217001[] = {made(SHAPE(2055), {Value(id_85747), n3_85749, ({ const Value t217002 = global(NM(486), SITE(136836)); invoke(t217002, NM(907), SITE(136837), nullptr, uint32_t(0)); })})}; invoke(t217000, NM(5), SITE(136838), t217001, uint32_t(1)); }); });
(void)({ const double t217003 = id_85747; set(G.D7_3940, NM(907), Value(t217003), SITE(136839)); t217003; });
(void)({ const Value t217004 = self; invoke(t217004, NM(54), SITE(136840), nullptr, uint32_t(0)); });
return Value(id_85747);
}
// beside4 131830
Value w14760(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value d_85800 = c[0]; 
Value l_85801 = ({ const Value t217139[] = {({ const Value t217144 = ({ Value t217141; t217141 = ({ const Value t217142 = get(self, NM(3285), SITE(136997)); const Value t217143 = get(t217142, NM(83), SITE(136998)); if (t217143.none()) goto L217140; call(t217143, t217142, nullptr, uint32_t(0)); }); L217140: t217141; }); truthy(t217144) ? t217144 : get(get(self, NM(3285), SITE(136999)), NM(1363), SITE(137000)); }), ({ const Value t217145 = get(get(self, NM(3285), SITE(137001)), NM(1479), SITE(137002)); ({ const Value t217146[] = {TX(13342), TX(2531)}; invoke(t217145, NM(147), SITE(137003), t217146, uint32_t(2)); }); })}; call(G.row4_3930, undefined, t217139, uint32_t(2)); });
return element(l_85801, ({ Value t217150 = ({ Value t217149 = add(({ const Value t217147 = l_85801; ({ const Value t217148[] = {get(self, NM(78), SITE(137004))}; invoke(t217147, NM(328), SITE(137005), t217148, uint32_t(1)); }); }), d_85800); add(t217149, lengthOf(l_85801, SITE(137006))); }); Jmod(num(t217150), num(lengthOf(l_85801, SITE(137007)))); }));
}
// open 131921
Value w14772(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_85823 = c[0]; 
(void)({ const Value t217208 = i_85823; set(self, NM(78), t217208, SITE(137053)); t217208; });
const Value t217209 = get(self, NM(3285), SITE(137054)); needObject(t217209); Value cars6_85824 = get(t217209, NM(1363), SITE(137055)); Value best2_85825 = get(t217209, NM(1908), SITE(137056));
Value by2_85826 = ({ const Value t217210 = get(get(self, NM(3285), SITE(137057)), NM(1479), SITE(137058)); ({ const Value t217211[] = {TX(13342), TX(2531)}; invoke(t217210, NM(147), SITE(137059), t217211, uint32_t(2)); }); });
(void)({ Value t217227 = get(self, NM(83), SITE(137066)); ({ const Value t217226 = ({ Value t217225 = glue({TX(13350), ({ const Value t217214 = ({ const Value t217212 = G.SORTS_3928; ({ const Value t217213[] = {Value(function(w14773, "", 1, {by2_85826}, 2))}; invoke(t217212, NM(41), SITE(137060), t217213, uint32_t(1)); }); }); ({ const Value t217215[] = {TX(26)}; invoke(t217214, NM(42), SITE(137061), t217215, uint32_t(1)); }); }), TX(4396)}); add(t217225, ({ const Value t217223 = ({ const Value t217221 = f4203(({ const Value t217220 = ({ Value t217217; t217217 = ({ const Value t217218 = get(self, NM(3285), SITE(137062)); const Value t217219 = get(t217218, NM(83), SITE(137063)); if (t217219.none()) goto L217216; call(t217219, t217218, nullptr, uint32_t(0)); }); L217216: t217217; }); truthy(t217220) ? t217220 : cars6_85824; }), by2_85826); ({ const Value t217222[] = {Value(function(w14774, "", 1, {best2_85825, i_85823, self}, 2))}; invoke(t217221, NM(41), SITE(137064), t217222, uint32_t(1)); }); }); ({ const Value t217224[] = {TX(26)}; invoke(t217223, NM(42), SITE(137065), t217224, uint32_t(1)); }); })); }); set(t217227, NM(2213), t217226, SITE(137067)); t217226; }); });
(void)({ const Value t217230 = ({ const Value t217228 = get(self, NM(83), SITE(137068)); ({ const Value t217229[] = {TX(13351)}; invoke(t217228, NM(2234), SITE(137069), t217229, uint32_t(1)); }); }); ({ const Value t217231[] = {Value(function(w14776, "", 1, {i_85823}, 2))}; invoke(t217230, NM(12), SITE(137070), t217231, uint32_t(1)); }); });
(void)({ const Value t217232 = G.U_107; ({ const Value t217233[] = {null, element(cars6_85824, i_85823)}; invoke(t217232, NM(150), SITE(137071), t217233, uint32_t(2)); }); });
(void)({ Value t217235; t217235 = ({ const Value t217238 = ({ const Value t217236 = get(self, NM(83), SITE(137072)); ({ const Value t217237[] = {TX(13352)}; invoke(t217236, NM(2231), SITE(137073), t217237, uint32_t(1)); }); }); if (t217238.none()) goto L217234; ({ const Value t217239[] = {made(SHAPE(2060), {TX(13353), TX(34)})}; invoke(t217238, NM(3311), SITE(137074), t217239, uint32_t(1)); }); }); L217234: t217235; });
Value c2_85827 = element(cars6_85824, i_85823); Value s2_85828 = get(c2_85827, NM(1175), SITE(137075)); Value t_85829 = ({ const Value t217242 = ({ const Value t217240 = get(self, NM(3285), SITE(137076)); ({ const Value t217241[] = {i_85823}; invoke(t217240, NM(3312), SITE(137077), t217241, uint32_t(1)); }); }); set(self, NM(93), t217242, SITE(137078)); t217242; }); Value b_85830 = ({ const Value t217243[] = {i_85823}; call(best2_85825, undefined, t217243, uint32_t(1)); }); bool na_85831 = equal(get(s2_85828, NM(1884), SITE(137079)), TX(2801));
Value open10_85832 = get(get(get(get(self, NM(3285), SITE(137080)), NM(3303), SITE(137081)), NM(2184), SITE(137082)), NM(1983), SITE(137083)); Value fuel2_85833 = get(get(get(get(self, NM(3285), SITE(137084)), NM(3303), SITE(137085)), NM(2184), SITE(137086)), NM(414), SITE(137087));
(void)({ Value t217308 = get(self, NM(204), SITE(137158)); ({ const Value t217307 = glue({TX(13354), ({ const Value t217246 = ({ const Value t217244 = element(G.PAINTS_1068, i_85823); ({ const Value t217245[] = {Value(function(w14778, "", 2, {i_85823}, 2))}; invoke(t217244, NM(41), SITE(137088), t217245, uint32_t(1)); }); }); ({ const Value t217247[] = {TX(26)}; invoke(t217246, NM(42), SITE(137089), t217247, uint32_t(1)); }); }), TX(13355), ({ const Value t217248[] = {get(({ const Value t217249[] = {i_85823}; call(G.worn_1078, undefined, t217249, uint32_t(1)); }), NM(86), SITE(137090))}; call(G.h_3951, undefined, t217248, uint32_t(1)); }), TX(13356), ({ const Value t217250[] = {({ const Value t217251[] = {c2_85827}; call(G.called_3948, undefined, t217251, uint32_t(1)); })}; call(G.h_3951, undefined, t217250, uint32_t(1)); }), TX(13357), ({ const Value t217252[] = {({ const Value t217253[] = {c2_85827}; call(G.called_3948, undefined, t217253, uint32_t(1)); })}; call(G.h_3951, undefined, t217252, uint32_t(1)); }), TX(13358), (truthy(({ const Value t217255[] = {i_85823}; call(G.own6_3947, undefined, t217255, uint32_t(1)); })) ? glue({TX(13359), ({ const Value t217254[] = {get(s2_85828, NM(18), SITE(137091))}; call(G.h_3951, undefined, t217254, uint32_t(1)); }), TX(13360)}) : TX(26)), ({ const Value t217256[] = {get(s2_85828, NM(2173), SITE(137092))}; call(G.h_3951, undefined, t217256, uint32_t(1)); }), TX(13361), ({ const Value t217257 = G.U_107; ({ const Value t217258[] = {TX(4354), get(c2_85827, NM(1741), SITE(137093))}; invoke(t217257, NM(81), SITE(137094), t217258, uint32_t(2)); }); }), TX(13362), ({ const Value t217259 = G.U_107; ({ const Value t217260[] = {TX(7973), get(s2_85828, NM(2384), SITE(137095))}; invoke(t217259, NM(81), SITE(137096), t217260, uint32_t(2)); }); }), TX(13363), get(({ Value t217261 = G.DIST2_110; element(t217261, get(get(get(self, NM(3285), SITE(137097)), NM(3303), SITE(137098)), NM(1300), SITE(137099))); }), NM(18), SITE(137100)), TX(4405), ({ const Value t217263 = get(({ Value t217262 = get(c2_85827, NM(1300), SITE(137101)); element(t217262, get(get(get(self, NM(3285), SITE(137102)), NM(3303), SITE(137103)), NM(1300), SITE(137104))); }), NM(1774), SITE(137105)); ({ const Value t217264[] = {Value(2.0)}; invoke(t217263, NM(145), SITE(137106), t217264, uint32_t(1)); }); }), TX(13364), (truthy(b_85830) ? add(({ const Value t217265 = get(b_85830, NM(1919), SITE(137107)); ({ const Value t217266[] = {Value(2.0)}; invoke(t217265, NM(145), SITE(137108), t217266, uint32_t(1)); }); }), TX(2641)) : TX(13365)), TX(13366), (truthy(open10_85832) ? TX(26) : glue({TX(13367)})), TX(13368), (na_85831 ? TX(26) : f14777(TX(4510), (equal(get(s2_85828, NM(1884), SITE(137109)), TX(2549)) ? TX(13369) : TX(13370)), 0.6, Value(1.8), 0.01, TX(13371), open10_85832)), TX(13372), f14777(TX(4233), TX(13373), 0.0, Value(0.8), 0.05, TX(13374), open10_85832), TX(13372), f14777(TX(13375), TX(13376), 0.9, Value(1.2), 0.01, TX(13377), open10_85832), TX(13372), (!truthy(fuel2_85833) ? TX(26) : ({ Value t217272 = get(({ const Value t217267[] = {s2_85828}; call(G.tankOf_112, undefined, t217267, uint32_t(1)); }), NM(252), SITE(137110)); f14777(TX(17), TX(13378), 0.1, t217272, 0.1, glue({(!equal(({ const Value t217270 = G.U_107; ({ const Value t217271[] = {TX(4694)}; invoke(t217270, NM(18), SITE(137112), t217271, uint32_t(1)); }); }), TX(1751)) ? glue({TX(13379), (equal(({ const Value t217268 = G.U_107; ({ const Value t217269[] = {TX(7973)}; invoke(t217268, NM(18), SITE(137111), t217269, uint32_t(1)); }); }), TX(8017)) ? TX(13380) : TX(13381))}) : TX(13382)), TX(13383)}), open10_85832); })), TX(13372), f14777(TX(2019), TX(13384), 0.1, Value(0.8), 0.01, TX(13385), open10_85832), TX(13372), (truthy(get(s2_85828, NM(895), SITE(137118))) ? TX(26) : glue({TX(13386), get(f4099(({ const Value t217273 = G.TYRES_3952; ({ const Value t217274[] = {Value(function(w14779, "", 2, {}, 2))}; invoke(t217273, NM(41), SITE(137113), t217274, uint32_t(1)); }); }), MISSING), NM(46), SITE(137114)), TX(4410), ({ const Value t217277 = ({ const Value t217275 = G.TYRES_3952; ({ const Value t217276[] = {Value(function(w14780, "", 2, {t_85829, open10_85832}, 2))}; invoke(t217275, NM(41), SITE(137115), t217276, uint32_t(1)); }); }); ({ const Value t217278[] = {TX(26)}; invoke(t217277, NM(42), SITE(137116), t217278, uint32_t(1)); }); }), TX(13387), element(({ Value t217280 = G.TYRES_3952; element(t217280, ({ const Value t217279 = get(t_85829, NM(716), SITE(137117)); truthy(t217279) ? t217279 : Value(0.0); })); }), 1.0), TX(13388), f14777(TX(4248), TX(13389), 0.7, Value(1.5), 0.05, TX(13390), open10_85832)})), TX(13391), (truthy(open10_85832) ? TX(13392) : TX(26)), TX(13393), f14777(TX(4249), TX(13394), 0.6, Value(1.8), 0.01, TX(13395), open10_85832), ({ const Value t217283 = ({ const Value t217281 = get(s2_85828, NM(1750), SITE(137119)); ({ const Value t217282[] = {Value(function(w14781, "", 2, {open10_85832}, 2))}; invoke(t217281, NM(41), SITE(137120), t217282, uint32_t(1)); }); }); ({ const Value t217284[] = {TX(26)}; invoke(t217283, NM(42), SITE(137121), t217284, uint32_t(1)); }); }), TX(13396), ({ const Value t217285 = G.U_107; ({ const Value t217286[] = {TX(7973), get(s2_85828, NM(2384), SITE(137122))}; invoke(t217285, NM(81), SITE(137123), t217286, uint32_t(2)); }); }), TX(13363), get(({ Value t217287 = G.DIST2_110; element(t217287, get(get(get(self, NM(3285), SITE(137124)), NM(3303), SITE(137125)), NM(1300), SITE(137126))); }), NM(18), SITE(137127)), TX(4405), ({ const Value t217289 = get(({ Value t217288 = get(c2_85827, NM(1300), SITE(137128)); element(t217288, get(get(get(self, NM(3285), SITE(137129)), NM(3303), SITE(137130)), NM(1300), SITE(137131))); }), NM(1774), SITE(137132)); ({ const Value t217290[] = {Value(3.0)}; invoke(t217289, NM(145), SITE(137133), t217290, uint32_t(1)); }); }), TX(13397), ({ const Value t217291 = G.U_107; ({ const Value t217292[] = {get(({ Value t217293 = get(c2_85827, NM(1300), SITE(137134)); element(t217293, get(get(get(self, NM(3285), SITE(137135)), NM(3303), SITE(137136)), NM(1300), SITE(137137))); }), NM(1871), SITE(137138))}; invoke(t217291, NM(141), SITE(137139), t217292, uint32_t(1)); }); }), TX(183), get(G.U_107, NM(86), SITE(137140)), TX(13398), ({ const Value t217294 = get(self, NM(3285), SITE(137141)); invoke(t217294, NM(3313), SITE(137142), nullptr, uint32_t(0)); }), TX(4405), (truthy(b_85830) ? ({ Value t217300 = add(({ Value t217299 = add(({ const Value t217295 = get(b_85830, NM(1919), SITE(137143)); ({ const Value t217296[] = {Value(3.0)}; invoke(t217295, NM(145), SITE(137144), t217296, uint32_t(1)); }); }), TX(13397)); add(t217299, ({ const Value t217297 = G.U_107; ({ const Value t217298[] = {get(b_85830, NM(1871), SITE(137145))}; invoke(t217297, NM(141), SITE(137146), t217298, uint32_t(1)); }); })); }), TX(183)); add(t217300, get(G.U_107, NM(86), SITE(137147))); }) : TX(13365)), TX(13399), ({ const Value t217301 = G.U_107; ({ const Value t217302[] = {TX(2270), get(({ Value t217303 = get(c2_85827, NM(1300), SITE(137148)); element(t217303, get(get(get(self, NM(3285), SITE(137149)), NM(3303), SITE(137150)), NM(1300), SITE(137151))); }), NM(2203), SITE(137152))}; invoke(t217301, NM(81), SITE(137153), t217302, uint32_t(2)); }); }), TX(13400), (truthy(get(c2_85827, NM(2253), SITE(137157))) ? ({ Value t217306 = add(add(TX(13401), ({ const Value t217304 = G.U_107; ({ const Value t217305[] = {get(c2_85827, NM(2253), SITE(137154))}; invoke(t217304, NM(141), SITE(137155), t217305, uint32_t(1)); }); })), TX(183)); add(t217306, get(G.U_107, NM(86), SITE(137156))); }) : TX(189)), TX(13402)}); set(t217308, NM(2213), t217307, SITE(137159)); t217307; }); });
(void)({ const Value t217309 = self; invoke(t217309, NM(77), SITE(137160), nullptr, uint32_t(0)); });
{
Value t2_85855 = ({ const Value t217310 = get(self, NM(204), SITE(137161)); ({ const Value t217311[] = {TX(13345)}; invoke(t217310, NM(2231), SITE(137162), t217311, uint32_t(1)); }); });
Box* was_85856 = box(({ Value t217312 = add(get(t2_85855, NM(3274), SITE(137163)), TX(2288)); add(t217312, get(t2_85855, NM(3314), SITE(137164))); }));
(void)({ Value t217314; t217314 = ({ const Value t217315 = get(self, NM(772), SITE(137165)); if (t217315.none()) goto L217313; invoke(t217315, NM(3315), SITE(137166), nullptr, uint32_t(0)); }); L217313: t217314; });
(void)({ const Value t217317 = ({ const Value t217316[] = {Value(function(w14782, "", 0, {t2_85855, Value(reinterpret_cast<uint64_t>(was_85856), 0), self}, 2))}; construct(global(NM(2400), SITE(137167)), t217316, uint32_t(1)); }); set(self, NM(772), t217317, SITE(137168)); t217317; });
(void)({ const Value t217318 = get(self, NM(772), SITE(137169)); ({ const Value t217319[] = {t2_85855}; invoke(t217318, NM(2401), SITE(137170), t217319, uint32_t(1)); }); });
}
(void)({ const Value t217323 = ({ const Value t217320[] = {({ const Value t217321 = get(self, NM(204), SITE(137171)); ({ const Value t217322[] = {TX(13403)}; invoke(t217321, NM(2231), SITE(137172), t217322, uint32_t(1)); }); })}; construct(G.Curve_154, t217320, uint32_t(1)); }); set(self, NM(456), t217323, SITE(137173)); t217323; });
(void)({ const Value t217327 = ({ const Value t217324[] = {({ const Value t217325 = get(self, NM(204), SITE(137174)); ({ const Value t217326[] = {TX(13404)}; invoke(t217325, NM(2231), SITE(137175), t217326, uint32_t(1)); }); })}; construct(G.Gears_155, t217324, uint32_t(1)); }); set(self, NM(2168), t217327, SITE(137176)); t217327; });
(void)({ Value t217329 = get(get(self, NM(2168), SITE(137177)), NM(81), SITE(137178)); ({ const Value t217328 = Value(function(w14783, "", 0, {self}, 2)); set(t217329, NM(2399), t217328, SITE(137179)); t217328; }); });
(void)({ const Value t217332 = ({ const Value t217330 = get(self, NM(204), SITE(137180)); ({ const Value t217331[] = {TX(13405)}; invoke(t217330, NM(2234), SITE(137181), t217331, uint32_t(1)); }); }); ({ const Value t217333[] = {Value(function(w14784, "", 1, {t_85829, self}, 2))}; invoke(t217332, NM(12), SITE(137182), t217333, uint32_t(1)); }); });
(void)({ Value t217335 = get(self, NM(204), SITE(137183)); ({ const Value t217334 = Value(function(w14786, "", 1, {i_85823, t_85829, self}, 2)); set(t217335, NM(3299), t217334, SITE(137184)); t217334; }); });
(void)({ const Value t217336 = self; invoke(t217336, NM(3304), SITE(137185), nullptr, uint32_t(0)); });
(void)({ const Value t217337 = self; ({ const Value t217338[] = {i_85823, t_85829}; invoke(t217337, NM(1812), SITE(137186), t217338, uint32_t(2)); }); });
return undefined;
}
// function 133368
Value w14975(const Call& c) { Globals& G = *now_; (void)c;     Value e_86336 = c[0]; 
return Value(({ double t219578 = ({ double t219575 = ({ Value t219572 = ({ const Value t219570[] = {e_86336, TX(6947), TX(13516), TX(13513), TX(7668)}; call(G.at9_3983, undefined, t219570, uint32_t(5)); }); (num(t219572) * (truthy(({ const Value t219571 = get(e_86336, NM(1290), SITE(139193)); truthy(t219571) ? t219571 : Value(less(get(e_86336, NM(69), SITE(139194)), Value(0.1), 1)); })) ? 1.4 : 0.1)); }); (t219575 * num(({ Value t219574 = ({ Value t219573 = get(e_86336, NM(292), SITE(139195)); add(t219573, get(e_86336, NM(3417), SITE(139196))); }); add(t219574, Value((0.5 * num(get(e_86336, NM(223), SITE(139197)))))); }))); }); (t219578 * num(({ const Value t219576 = e_86336; ({ const Value t219577[] = {Value(95.0), Value(255.0)}; invoke(t219576, NM(368), SITE(139198), t219577, uint32_t(2)); }); }))); }));
}
// function 133430
Value w15033(const Call& c) { Globals& G = *now_; (void)c;     Value e_86394 = c[0]; 
return Value((({ double t219934 = ({ double t219931 = ({ Value t219928 = ({ const Value t219925 = e_86394; ({ const Value t219926[] = {Value(222.0), Value(276.0), Value(7.0)}; invoke(t219925, NM(368), SITE(139366), t219926, uint32_t(3)); }); }); (num(t219928) * num(({ const Value t219927[] = {get(e_86394, NM(70), SITE(139367)), Value(20.0), Value(25.0)}; call(G.up3_3981, undefined, t219927, uint32_t(3)); }))); }); (t219931 * num(({ const Value t219929 = e_86394; ({ const Value t219930[] = {Value(4.0), Value(14.0)}; invoke(t219929, NM(350), SITE(139368), t219930, uint32_t(2)); }); }))); }); (t219934 * num(({ const Value t219932 = e_86394; ({ const Value t219933[] = {TX(97), TX(168), TX(1708)}; invoke(t219932, NM(6), SITE(139369), t219933, uint32_t(3)); }); }))); }) * 1.6));
}
// function 133643
Value w15182(const Call& c) { (void)c;     Value e_86551 = c[0]; 
return Value(({ double t220895 = ({ double t220894 = ({ double t220891 = ({ Value t220890 = ({ const Value t220886 = e_86551; ({ const Value t220887[] = {TX(13505), TX(177)}; invoke(t220886, NM(6), SITE(139816), t220887, uint32_t(2)); }); }); (num(t220890) * num(({ const Value t220888 = e_86551; ({ const Value t220889[] = {Value(0.0), Value(5.0)}; invoke(t220888, NM(350), SITE(139817), t220889, uint32_t(2)); }); }))); }); (t220891 * (equal(get(e_86551, NM(348), SITE(139818)), TX(7142)) ? 1.5 : 0.5)); }); (t220894 * num(add(Value(0.5), ({ const Value t220892 = e_86551; ({ const Value t220893[] = {Value(50.0), Value(210.0)}; invoke(t220892, NM(368), SITE(139819), t220893, uint32_t(2)); }); })))); }); (t220895 * (truthy(get(e_86551, NM(2881), SITE(139820))) ? 0.5 : 1.0)); }));
}
// function 133681
Value w15218(const Call& c) { (void)c;     Value e_86587 = c[0]; 
return Value(({ Value t221126 = ({ double t221122 = (0.25 * num(({ const Value t221118 = e_86587; ({ const Value t221119[] = {TX(168), TX(1654), TX(97)}; invoke(t221118, NM(6), SITE(139941), t221119, uint32_t(3)); }); }))); add(Value(t221122), ({ const Value t221120 = e_86587; ({ const Value t221121[] = {Value(1500.0)}; invoke(t221120, NM(173), SITE(139942), t221121, uint32_t(1)); }); })); }); (num(t221126) * ({ double t221125 = ({ double t221123 = (num(get(e_86587, NM(3416), SITE(139943))) * 1.8); (t221123 + (0.35 * num(get(e_86587, NM(223), SITE(139944))))); }); (t221125 + ({ double t221124 = (equal(get(e_86587, NM(62), SITE(139945)), TX(13540)) ? 0.4 : 0.12); (t221124 * num(get(e_86587, NM(292), SITE(139946)))); })); })); }));
}
// at 133832
Value w15296(const Call& c) { (void)c;   const Value tags_86674 = c.fn->held_()[0];  Value t_86685 = restArgs(c, 0); 
return Value((truthy(({ const Value t221788 = t_86685; ({ const Value t221789[] = {Value(function(w15297, "", 1, {tags_86674}, 2))}; invoke(t221788, NM(8), SITE(140358), t221789, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 135952
Value w15564(const Call& c) { (void)c;     Value l_87706 = c[0]; 
return ({ const Value t225194 = l_87706; ({ const Value t225195[] = {Value(function(w15565, "", 1, {}, 2))}; invoke(t225194, NM(41), SITE(143582), t225195, uint32_t(1)); }); });
}
// sweeps 136262
Value w15589(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_87798 = c[0]; 
Value B8_87799 = get(get(self, NM(2108), SITE(143969)), NM(766), SITE(143970));
{ double i_87800 = 0.0;
for (; ({ double t225517 = i_87800; less(Value(t225517), lengthOf(B8_87799, SITE(143971)), 0); }); (void)(i_87800 = (i_87800 + 11.0))) {
if (((less(element(B8_87799, (i_87800 + 9.0)), Value(0.0), 1) && less(element(B8_87799, (i_87800 + 1.0)), Value(0.2), 0)) && (std::fabs((({ Value t225518 = element(B8_87799, i_87800); (num(t225518) - num(get(m3_87798, NM(0), SITE(143972)))); }) + 0.35)) < 0.22))) {
{
(void)({ double t225521 = i_87800; ({ const double t225520 = ({ double t225519 = (num(get(m3_87798, NM(0), SITE(143973))) - 0.5); (t225519 - (chance() * 0.16)); }); put(B8_87799, Value(t225521), Value(t225520)); t225520; }); });
(void)({ double t225523 = (i_87800 + 1.0); ({ const double t225522 = (0.02 + (chance() * 0.1)); put(B8_87799, Value(t225523), Value(t225522)); t225522; }); });
(void)({ const double t225524 = 3.0; put(B8_87799, Value((i_87800 + 9.0)), Value(t225524)); t225524; });
}
}
} }
return undefined;
}
// function 136850
Value w15626(const Call& c) { (void)c;   const Value x_88047 = c.fn->held_()[0]; const Value a3_88073 = c.fn->held_()[1]; const double y2_88074 = num(c.fn->held_()[2]); const Value k_88049 = c.fn->held_()[3]; const double shake_88056 = num(c.fn->held_()[4]);   
(void)({ const Value t226297 = x_88047; invoke(t226297, NM(132), SITE(144547), nullptr, uint32_t(0)); });
(void)({ const Value t226298 = x_88047; ({ const Value t226299[] = {a3_88073, Value((y2_88074 - (0.12 * num(k_88049))))}; invoke(t226298, NM(139), SITE(144548), t226299, uint32_t(2)); }); });
(void)({ const Value t226300 = x_88047; ({ const Value t226301[] = {add(a3_88073, Value(shake_88056)), Value((-9.0))}; invoke(t226300, NM(138), SITE(144549), t226301, uint32_t(2)); }); });
return undefined;
}
// clock 137020
Value w15633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88136 = c[0]; 
const Value t226508 = listOf(get(self, NM(1921), SITE(144682))); Value a2_88137 = element(t226508, 0.0); Value b_88138 = element(t226508, 1.0); Value r_88139 = element(t226508, 2.0);
if (less(r_88139, Value(5.0), 0)) {
return undefined;
}
Value d_88140 = construct(global(NM(486), SITE(144683)), nullptr, uint32_t(0)); Value m3_88141 = ({ Value t226511 = ({ const Value t226509 = d_88140; invoke(t226509, NM(1273), SITE(144684), nullptr, uint32_t(0)); }); add(t226511, Value((num(({ const Value t226510 = d_88140; invoke(t226510, NM(3520), SITE(144685), nullptr, uint32_t(0)); })) / 60.0))); }); double h4_88142 = ({ double t226513 = Jmod(num(({ const Value t226512 = d_88140; invoke(t226512, NM(1272), SITE(144686), nullptr, uint32_t(0)); })), 12.0); (t226513 + (num(m3_88141) / 60.0)); });
(void)({ const Value t226514 = x_88136; invoke(t226514, NM(132), SITE(144687), nullptr, uint32_t(0)); });
(void)({ const Value t226515 = x_88136; ({ const Value t226516[] = {a2_88137, b_88138, r_88139, Value(0.0), Value(G.TAU63_4053)}; invoke(t226515, NM(146), SITE(144688), t226516, uint32_t(5)); }); });
(void)({ const Value t226517 = TX(5475); set(x_88136, NM(49), t226517, SITE(144689)); t226517; });
(void)({ const Value t226518 = x_88136; invoke(t226518, NM(134), SITE(144690), nullptr, uint32_t(0)); });
(void)({ const Value t226519 = G.INK8_4055; set(x_88136, NM(131), t226519, SITE(144691)); t226519; });
(void)({ const double t226520 = 1.5; set(x_88136, NM(135), Value(t226520), SITE(144692)); t226520; });
(void)({ const Value t226521 = x_88136; invoke(t226521, NM(136), SITE(144693), nullptr, uint32_t(0)); });
(void)({ const double t226522 = 0.8; set(x_88136, NM(135), Value(t226522), SITE(144694)); t226522; });
(void)({ const Value t226523 = x_88136; invoke(t226523, NM(132), SITE(144695), nullptr, uint32_t(0)); });
{ double n3_88148 = 0.0;
for (; (n3_88148 < 12.0); (n3_88148 = (n3_88148 + 1.0))) {
{
double u_88149 = (({ double t226525 = n3_88148; (t226525 * G.TAU63_4053); }) / 12.0);
(void)({ const Value t226526 = x_88136; ({ const Value t226527[] = {add(a2_88137, Value(((std::cos(u_88149) * num(r_88139)) * 0.78))), add(b_88138, Value(((std::sin(u_88149) * num(r_88139)) * 0.78)))}; invoke(t226526, NM(139), SITE(144696), t226527, uint32_t(2)); }); });
(void)({ const Value t226528 = x_88136; ({ const Value t226529[] = {add(a2_88137, Value(((std::cos(u_88149) * num(r_88139)) * 0.9))), add(b_88138, Value(((std::sin(u_88149) * num(r_88139)) * 0.9)))}; invoke(t226528, NM(138), SITE(144697), t226529, uint32_t(2)); }); });
}
} }
(void)({ const Value t226530 = x_88136; invoke(t226530, NM(136), SITE(144698), nullptr, uint32_t(0)); });
(void)f15634((h4_88142 / 12.0), 0.48, 1.5, undefined, x_88136, a2_88137, b_88138, r_88139);
(void)f15634((num(m3_88141) / 60.0), 0.72, 1.1, undefined, x_88136, a2_88137, b_88138, r_88139);
(void)({ double t226532 = (num(({ const Value t226531 = d_88140; invoke(t226531, NM(3520), SITE(144699), nullptr, uint32_t(0)); })) / 60.0); f15634(t226532, 0.76, 0.6, G.RED17_4060, x_88136, a2_88137, b_88138, r_88139); });
return undefined;
}
// function 137479
Value w15680(const Call& c) { (void)c;     Value p_88458 = c[0]; Value q2_88459 = c[1]; 
return Value(({ Value t227359 = get(p_88458, NM(81), SITE(145517)); (num(t227359) - num(get(q2_88459, NM(81), SITE(145518)))); }));
}
// draw4 138551
Value f15775(Value P14_88852, Value X_88853, Value Y_88854, Value x_88774) { Globals& G = *now_; 
(void)({ const Value t228790 = x_88774; invoke(t228790, NM(54), SITE(147273), nullptr, uint32_t(0)); });
(void)({ const Value t228791 = get(G.C_113, NM(59), SITE(147274)); set(x_88774, NM(131), t228791, SITE(147275)); t228791; });
(void)({ const double t228792 = 1.2; set(x_88774, NM(135), Value(t228792), SITE(147276)); t228792; });
(void)({ const Value t228793 = TX(70); set(x_88774, NM(129), t228793, SITE(147277)); t228793; });
(void)({ const Value t228794 = x_88774; invoke(t228794, NM(132), SITE(147278), nullptr, uint32_t(0)); });
(void)({ const Value t228795 = P14_88852; ({ const Value t228796[] = {Value(function(w15776, "", 2, {x_88774, X_88853, Y_88854}, 2))}; invoke(t228795, NM(12), SITE(147279), t228796, uint32_t(1)); }); });
(void)({ const Value t228797 = x_88774; invoke(t228797, NM(136), SITE(147280), nullptr, uint32_t(0)); });
(void)({ const Value t228798 = x_88774; invoke(t228798, NM(61), SITE(147281), nullptr, uint32_t(0)); });
return undefined;
}
// ease12 138744
Value w15797(const Call& c) { (void)c;     Value a2_88904 = c[0]; Value b_88905 = c[1]; Value x_88906 = c[2]; 
double u_88907 = Jmax(0.0, Jmin(1.0, ({ double t228921 = (num(x_88906) - num(a2_88904)); (t228921 / (num(b_88905) - num(a2_88904))); })));
return Value(((u_88907 * u_88907) * (3.0 - (2.0 * u_88907))));
}
// go4 138776
Value w15803(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* go4_88914 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value now3_88917 = c[0]; 
if (truthy(get(self, NM(454), SITE(147413)))) {
return undefined;
}
double dt_88918 = (truthy(get(self, NM(1276), SITE(147415))) ? Jmin(0.1, ((num(now3_88917) - num(get(self, NM(1276), SITE(147414)))) / 1000.0)) : 0.0);
(void)({ const Value t228952 = now3_88917; set(self, NM(1276), t228952, SITE(147416)); t228952; });
if (!truthy(({ const Value t228953 = self; invoke(t228953, NM(497), SITE(147417), nullptr, uint32_t(0)); }))) {
(void)({ const Value t228954 = self; const Value t228956 = get(t228954, NM(93), SITE(147418)); const Value t228957 = add(t228956, Value(dt_88918)); set(t228954, NM(93), t228957, SITE(147419)); t228957; });
}
(void)({ const Value t228958 = self; ({ const Value t228959[] = {(truthy(({ const Value t228960 = self; invoke(t228960, NM(497), SITE(147421), nullptr, uint32_t(0)); })) ? Value(1.7) : get(self, NM(93), SITE(147420)))}; invoke(t228958, NM(271), SITE(147422), t228959, uint32_t(1)); }); });
(void)({ const Value t228961[] = {go4_88914->v}; call(global(NM(2274), SITE(147423)), undefined, t228961, uint32_t(1)); });
return undefined;
}
// find 138945
Value w15816(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value best2_88976 = null;
for (Walk t229149(({ const Value t229150 = self; invoke(t229150, NM(147), SITE(147544), nullptr, uint32_t(0)); })); t229149.next();) { Value p_88977 = t229149.now();
if (truthy(({ const Value t229155 = ({ const Value t229152 = ({ const Value t229151 = p_88977; !truthy(t229151) ? t229151 : Value(!equal(get(p_88977, NM(3575), SITE(147545)), Value(false))); }); !truthy(t229152) ? t229152 : Value(less(lengthOf(get(p_88977, NM(2395), SITE(147546)), SITE(147547)), Value(6.0), 3)); }); !truthy(t229155) ? t229155 : Value((!truthy(best2_88976) || (({ Value t229153 = get(p_88977, NM(3576), SITE(147548)); less(t229153, get(best2_88976, NM(3576), SITE(147549)), 1); }) && (std::fabs(({ Value t229154 = get(p_88977, NM(3576), SITE(147550)); (num(t229154) - num(get(best2_88976, NM(3576), SITE(147551)))); })) > 4000.0)))); }))) {
(void)(best2_88976 = p_88977);
}
}
return best2_88976;
}
// function 139037
Value w15835(const Call& c) { (void)c;     Value b_89017 = c[0]; Value i_89018 = c[1]; 
return (truthy(({ const Value t229335 = get(b_89017, NM(3549), SITE(147716)); truthy(t229335) ? t229335 : Value(less(get(b_89017, NM(470), SITE(147717)), Value(0.3), 1)); })) ? i_89018 : Value((-1.0)));
}
// jobName 140373
Value w15982(const Call& c) { Globals& G = *now_; (void)c;     Value j_89325 = c[0]; 
return (equal(get(j_89325, NM(107), SITE(148170)), TX(2311)) ? glue({TX(13857), ({ const Value t229954[] = {get(j_89325, NM(78), SITE(148165))}; call(G.a_4174, undefined, t229954, uint32_t(1)); })}) : glue({TX(13858), get(j_89325, NM(140), SITE(148166)), TX(2892), element(({ const Value t229956 = get(({ Value t229955 = G.RIVALS_4204; element(t229955, get(j_89325, NM(1682), SITE(148167))); }), NM(86), SITE(148168)); ({ const Value t229957[] = {TX(183)}; invoke(t229956, NM(45), SITE(148169), t229957, uint32_t(1)); }); }), 0.0)}));
}
// text 140704
Value w16026(const Call& c) { (void)c;      
return TX(13888);
}
// on 141587
Value w16165(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89676 = c[0]; 
(void)({ const Value t231219[] = {({ const Value t231220 = get(s2_89676, NM(1900), SITE(149143)); truthy(t231220) ? t231220 : get(s2_89676, NM(454), SITE(149144)); }), TX(14114)}; call(G.need2_4307, undefined, t231219, uint32_t(2)); });
if (truthy(({ const Value t231221 = get(s2_89676, NM(454), SITE(149145)); !truthy(t231221) ? t231221 : Value(!truthy(get(s2_89676, NM(1900), SITE(149146)))); }))) {
{
(void)({ const Value t231222[] = {Value(false), TX(14115)}; call(G.need2_4307, undefined, t231222, uint32_t(2)); });
}
}
(void)({ const Value t231223 = null; set(s2_89676, NM(1900), t231223, SITE(149147)); t231223; });
return undefined;
}
// function 142660
Value w16251(const Call& c) { (void)c;     Value c2_89837 = c[0]; 
return get(c2_89837, NM(1), SITE(149712));
}
// diary 142813
Value w16357(const Call& c) { Globals& G = *now_; (void)c;     Value s2_90045 = c[0]; 
return made(SHAPE(2313), {TX(3365), TX(3367), TX(26), G.SCREENS_4362, get(s2_90045, NM(1901), SITE(150619)), Value(array())});
}
// wait 143048
Value w16401(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_90146 = c[0]; 
return Value(({ Value t232921 = get(get(run9_90146, NM(822), SITE(151039)), NM(1968), SITE(151040)); (num(t232921) - num(get(get(run9_90146, NM(822), SITE(151041)), NM(1926), SITE(151042)))); }));
}
// function 144211
Value w16519(const Call& c) { (void)c;   const Value c2_90457 = c.fn->held_()[0];  Value p_90458 = c[0]; 
return ({ const Value t233729 = p_90458; ({ const Value t233730[] = {Value(0.17), Value(0.0), Value(function(w16520, "", 1, {c2_90457}, 2))}; invoke(t233729, NM(404), SITE(151919), t233730, uint32_t(3)); }); });
}
// function 145267
Value w16681(const Call& c) { Globals& G = *now_; (void)c;   const Value l_90834 = c.fn->held_()[0]; const Value V3_90831 = c.fn->held_()[1];  Value m3_90835 = c[0]; Value n3_90836 = c[1]; 
return ({ const Value t234613 = l_90834; ({ const Value t234614[] = {made(SHAPE(2342), {add(TX(1318), n3_90836), ({ const Value t234615 = V3_90831; ({ const Value t234616[] = {Value((num(m3_90835) - 0.25))}; invoke(t234615, NM(76), SITE(152580), t234616, uint32_t(1)); }); }), Value(({ Value t234618 = get(V3_90831, NM(799), SITE(152581)); (num(t234618) - ({ double t234617 = (G.HIGH5_4448 - 0.7); (t234617 * num(get(V3_90831, NM(107), SITE(152582)))); })); })), Value((0.5 * num(get(V3_90831, NM(107), SITE(152583))))), Value((0.3 * num(get(V3_90831, NM(107), SITE(152584)))))})}; invoke(t234613, NM(5), SITE(152585), t234614, uint32_t(1)); }); });
}
// STORIES 145585
Value w16759(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES2_4574;
}
// idle 145593
Value w16767(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle3_6081;
}
// hex11 145630
Value w16795(const Call& c) { (void)c;     Value h4_90986 = c[0]; 
return ({ const Value t235018 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t235019[] = {Value(function(w16796, "", 1, {h4_90986}, 2))}; invoke(t235018, NM(41), SITE(152854), t235019, uint32_t(1)); }); });
}
// function 146144
Value w16834(const Call& c) { (void)c;   Box* s2_91099 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_91099->v = Value(Jmod((num(s2_91099->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// plan 147435
Value w17011(const Call& c) { (void)c;     Value i_91525 = c[0]; Value wide4_91526 = c[1]; Value G14_91527 = c[2]; 
return made(SHAPE(1986), {Value(array()), Value(object()), get(G14_91527, NM(99), SITE(154019)), Value((num(get(G14_91527, NM(509), SITE(154020))) - 0.3)), add(get(G14_91527, NM(507), SITE(154021)), Value(0.3)), add(get(G14_91527, NM(507), SITE(154022)), Value(1.2)), Value((num(get(G14_91527, NM(509), SITE(154023))) - 0.02))});
}
// function 149301
Value w17193(const Call& c) { Globals& G = *now_; (void)c;     Value c2_92031 = c[0]; 
const Value t237674 = c2_92031; needObject(t237674); Value P14_92032 = get(t237674, NM(601), SITE(154694)); Value G14_92033 = get(t237674, NM(398), SITE(154695)); Value x_92034 = add(get(P14_92032, NM(99), SITE(154696)), Value(0.7)); Value w_92035 = ({ const Value t237675[] = {TX(2710), get(P14_92032, NM(420), SITE(154697))}; construct(G.Way2_4423, t237675, uint32_t(2)); });
(void)({ const Value t237678 = ({ const Value t237676 = w_92035; ({ const Value t237677[] = {x_92034}; invoke(t237676, NM(886), SITE(154698), t237677, uint32_t(1)); }); }); ({ const Value t237679[] = {Value((-1.0))}; invoke(t237678, NM(613), SITE(154699), t237679, uint32_t(1)); }); });
Value t0_92036 = get(w_92035, NM(93), SITE(154700));
(void)({ const Value t237686 = ({ const Value t237684 = ({ const Value t237682 = ({ const Value t237680 = w_92035; ({ const Value t237681[] = {TX(673), Value(3.4), made(SHAPE(95), {TX(762), TX(319)})}; invoke(t237680, NM(890), SITE(154701), t237681, uint32_t(3)); }); }); ({ const Value t237683[] = {TX(743), Value(1.8)}; invoke(t237682, NM(890), SITE(154702), t237683, uint32_t(2)); }); }); ({ const Value t237685[] = {get(P14_92032, NM(420), SITE(154703))}; invoke(t237684, NM(886), SITE(154704), t237685, uint32_t(1)); }); }); invoke(t237686, NM(82), SITE(154705), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {get(w_92035, NM(93), SITE(154706)), listed({listed({add(t0_92036, Value(3.5)), TX(2710), TX(15084)})}), Value(array()), Value(function(w17194, "at", 1, {w_92035, x_92034, G14_92033, t0_92036}, 2))});
}
// at 149470
Value w17238(const Call& c) { (void)c;   const Value w_92173 = c.fn->held_()[0];  Value t_92174 = c[0]; 
return made(SHAPE(2348), {({ const Value t238072 = w_92173; ({ const Value t238073[] = {t_92174}; invoke(t238072, NM(6), SITE(155007), t238073, uint32_t(1)); }); })});
}
// function 149986
Value w17314(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_92326 = c.fn->held_()[0];  Value k_92343 = c[0]; 
return ({ const Value t238560[] = {I2_92326, k_92343}; call(G.takes_4703, undefined, t238560, uint32_t(2)); });
}
// function 150010
Value w17321(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_92329 = c.fn->held_()[0];  Value k_92354 = c[0]; 
return ({ const Value t238589[] = {({ const Value t238590 = get(s2_92329, NM(3329), SITE(155464)); truthy(t238590) ? t238590 : Value(object()); }), k_92354}; call(G.takes_4703, undefined, t238589, uint32_t(2)); });
}
// function 150514
Value w17388(const Call& c) { (void)c;   Box* X_92536 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Y_92537 = c.fn->held_()[1];  Value q2_92540 = c[0]; 
double dx_92541 = ({ double t239420 = ({ Value t239417 = get(q2_92540, NM(0), SITE(156302)); (num(t239417) - num(X_92536->v)); }); Jmax(Jmax(t239420, 0.0), ({ double t239419 = ({ Value t239418 = X_92536->v; (num(t239418) - num(get(q2_92540, NM(0), SITE(156303)))); }); (t239419 - num(get(q2_92540, NM(32), SITE(156304)))); })); }); double dy_92542 = ({ double t239422 = (num(get(q2_92540, NM(33), SITE(156305))) - num(Y_92537)); Jmax(Jmax(t239422, 0.0), ({ double t239421 = (num(Y_92537) - num(get(q2_92540, NM(33), SITE(156306)))); (t239421 - num(get(q2_92540, NM(155), SITE(156307)))); })); });
return listed({Value(((Jhypot(dx_92541, dy_92542) * 40.0) + std::sqrt(({ Value t239423 = get(q2_92540, NM(32), SITE(156308)); (num(t239423) * num(get(q2_92540, NM(155), SITE(156309)))); })))), q2_92540, Value(Jhypot(dx_92541, dy_92542))});
}
// puff2 151382
Value w17553(const Call& c) { (void)c;     Value x_93006 = c[0]; Value X_93007 = c[1]; Value Y_93008 = c[2]; Value r_93009 = c[3]; Value col_93010 = c[4]; Value a2_93011 = c[5]; 
Value G14_93012 = ({ const Value t240689 = x_93006; ({ const Value t240690[] = {X_93007, Y_93008, Value(0.0), X_93007, Y_93008, Value(Jmax(1.0, num(r_93009)))}; invoke(t240689, NM(236), SITE(157535), t240690, uint32_t(6)); }); });
(void)({ const Value t240691 = G14_93012; ({ const Value t240692[] = {Value(0.0), glue({TX(73), element(col_93010, 0.0), TX(25), element(col_93010, 1.0), TX(25), element(col_93010, 2.0), TX(25), a2_93011, TX(74)})}; invoke(t240691, NM(226), SITE(157536), t240692, uint32_t(2)); }); });
(void)({ const Value t240693 = G14_93012; ({ const Value t240694[] = {Value(1.0), glue({TX(73), element(col_93010, 0.0), TX(25), element(col_93010, 1.0), TX(25), element(col_93010, 2.0), TX(241)})}; invoke(t240693, NM(226), SITE(157537), t240694, uint32_t(2)); }); });
(void)({ const Value t240695 = G14_93012; set(x_93006, NM(49), t240695, SITE(157538)); t240695; });
(void)({ const Value t240696 = x_93006; ({ const Value t240697[] = {Value((num(X_93007) - num(r_93009))), Value((num(Y_93008) - num(r_93009))), Value((2.0 * num(r_93009))), Value((2.0 * num(r_93009)))}; invoke(t240696, NM(235), SITE(157539), t240697, uint32_t(4)); }); });
return undefined;
}
// function 151684
Value w17594(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_93105 = c[0]; 
(void)({ const Value t240953 = e_93105; invoke(t240953, NM(3324), SITE(157723), nullptr, uint32_t(0)); });
if (truthy(({ const Value t240958 = ({ const Value t240954 = get(e_93105, NM(3301), SITE(157724)); ({ const Value t240955[] = {TX(13341)}; invoke(t240954, NM(3302), SITE(157725), t240955, uint32_t(1)); }); }); truthy(t240958) ? t240958 : ({ const Value t240956 = get(e_93105, NM(3301), SITE(157726)); ({ const Value t240957[] = {TX(15158)}; invoke(t240956, NM(3302), SITE(157727), t240957, uint32_t(1)); }); }); }))) {
(void)({ const Value t240959 = self; invoke(t240959, NM(802), SITE(157728), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 151699
Value w17596(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_93109 = c[0]; 
return ({ const Value t241006 = G.Film_4768; ({ const Value t241007[] = {q2_93109, ({ const Value t241008 = self; ({ const Value t241009[] = {q2_93109}; invoke(t241008, NM(898), SITE(157765), t241009, uint32_t(1)); }); })}; invoke(t241006, NM(2697), SITE(157766), t241007, uint32_t(2)); }); });
}
// out7 152161
Value f17657(Value b_93384, double n3_93385, double big3_93386, Value col_93387, double al_93388, Value life_93389, Value t_93367, Value ex_93371, Value p_93364) { Globals& G = *now_; 
double a2_93390 = (num(t_93367) - num(b_93384));
if (((a2_93390 <= 0.0) || less(Value(a2_93390), life_93389, 1))) {
return undefined;
}
double q2_93391 = (a2_93390 / num(life_93389)); double s2_93392 = (1.0 - std::exp(((-a2_93390) * 1.9))); double X_93393 = (({ double t241633 = (num(get(ex_93371, NM(0), SITE(158093))) - 0.05); (t241633 - (((big3_93386 * 1.15) * s2_93392) * (0.7 + (0.5 * num(({ const Value t241632[] = {Value(9.0), Value(n3_93385)}; call(G.hash_29, undefined, t241632, uint32_t(2)); })))))); }) - (0.1 * a2_93390)); Value Y_93394 = add(({ Value t241635 = get(ex_93371, NM(33), SITE(158094)); add(t241635, Value(((0.16 + (0.3 * num(({ const Value t241634[] = {Value(8.0), Value(n3_93385)}; call(G.hash_29, undefined, t241634, uint32_t(2)); })))) * a2_93390))); }), Value((0.05 * std::sin(((a2_93390 * 2.0) + n3_93385))))); double g_93395 = f17656(X_93393, Y_93394);
(void)({ const Value t241636[] = {p_93364, Value(X_93393), Value(Jmax(num(Y_93394), 0.05)), Value(((0.05 + ((big3_93386 * 0.5) * std::sqrt(q2_93391))) * (0.7 + (0.5 * num(({ const Value t241637[] = {Value(7.0), Value(n3_93385)}; call(G.hash_29, undefined, t241637, uint32_t(2)); })))))), ({ const Value t241638 = col_93387; ({ const Value t241639[] = {Value(function(w17658, "", 1, {Value(g_93395)}, 2))}; invoke(t241638, NM(41), SITE(158095), t241639, uint32_t(1)); }); }), Value(((al_93388 * Jmin(1.0, (a2_93390 * 9.0))) * Jpow((1.0 - q2_93391), 1.1))), Value(n3_93385)}; call(G.smoke4_4790, undefined, t241636, uint32_t(7)); });
return undefined;
}
// function 152306
Value w17687(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93471 = c.fn->held_()[0]; const Value p_93470 = c.fn->held_()[1];  Value q2_93501 = c[0]; Value n3_93502 = c[1]; 
Value o_93503 = ({ const Value t241884 = G.lot3_4817; ({ const Value t241885[] = {c2_93471, n3_93502}; invoke(t241884, NM(171), SITE(158241), t241885, uint32_t(2)); }); }); double g_93504 = (0.16 + (0.84 * num(o_93503)));
if (less(get(get(q2_93501, NM(1353), SITE(158242)), NM(338), SITE(158243)), Value(1.3), 0)) {
return undefined;
}
(void)({ const Value t241886 = p_93470; ({ const Value t241887[] = {Value((num(({ Value t241892 = get(q2_93501, NM(0), SITE(158244)); add(t241892, ({ const Value t241891 = ({ Value t241889; t241889 = ({ const Value t241890 = get(get(q2_93501, NM(1353), SITE(158245)), NM(512), SITE(158246)); if (t241890.none()) goto L241888; get(t241890, NM(0), SITE(158247)); }); L241888: t241889; }); !t241891.none() ? t241891 : Value(1.0); })); })) - 0.1)), get(get(q2_93501, NM(1353), SITE(158248)), NM(338), SITE(158249)), Value(function(w17688, "", 1, {Value(g_93504), q2_93501}, 2))}; invoke(t241886, NM(404), SITE(158250), t241887, uint32_t(3)); }); });
return undefined;
}
// function 152461
Value w17701(const Call& c) { Globals& G = *now_; (void)c;   const Value r_93564 = c.fn->held_()[0]; const double a2_93562 = num(c.fn->held_()[1]); const Value c2_93559 = c.fn->held_()[2]; const Value w_93560 = c.fn->held_()[3];  Value x_93568 = c[0]; Value k_93569 = c[1]; 
(void)({ const Value t242136 = x_93568; ({ const Value t242137[] = {Value(0.0), Value(((-num(r_93564)) * num(k_93569)))}; invoke(t242136, NM(153), SITE(158405), t242137, uint32_t(2)); }); });
(void)({ const Value t242138 = x_93568; ({ const Value t242139[] = {Value((-a2_93562))}; invoke(t242138, NM(526), SITE(158406), t242139, uint32_t(1)); }); });
(void)({ const Value t242140 = x_93568; ({ const Value t242141[] = {Value(0.0), Value((num(r_93564) * num(k_93569)))}; invoke(t242140, NM(153), SITE(158407), t242141, uint32_t(2)); }); });
Value q2_93570 = ({ const Value t242142[] = {x_93568, k_93569}; construct(G.Pen4_3714, t242142, uint32_t(2)); });
(void)({ const Value t242143 = x_93568; ({ const Value t242144[] = {k_93569, Value((-num(k_93569)))}; invoke(t242143, NM(128), SITE(158408), t242144, uint32_t(2)); }); });
(void)({ const Value t242145 = q2_93570; ({ const Value t242146[] = {get(get(get(c2_93559, NM(755), SITE(158409)), NM(1851), SITE(158410)), NM(78), SITE(158411)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(1983), {get(get(get(c2_93559, NM(755), SITE(158412)), NM(1851), SITE(158413)), NM(990), SITE(158414)), Value(2.0), Value(((-({ Value t242147 = (truthy(get(w_93560, NM(445), SITE(158417))) ? get(w_93560, NM(89), SITE(158415)) : get(w_93560, NM(76), SITE(158416))); (num(t242147) - num(get(w_93560, NM(88), SITE(158418)))); })) / num(r_93564)))})}; invoke(t242145, NM(898), SITE(158419), t242146, uint32_t(5)); }); });
return undefined;
}
// function 152478
Value w17705(const Call& c) { Globals& G = *now_; (void)c;   const Value o_93581 = c.fn->held_()[0];  Value v_93583 = c[0]; Value i_93584 = c[1]; 
return Value(double(i32(num(({ const Value t242186[] = {element(listed({Value(62.0), Value(70.0), Value(78.0)}), i_93584), v_93583, o_93581}; call(G.mix34_4778, undefined, t242186, uint32_t(3)); }))) | i32(0.0)));
}
// wall 152881
Value w17755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242675 = self; needObject(t242675); Value L2_93732 = get(t242675, NM(190), SITE(158924)); Value w_93733 = get(t242675, NM(32), SITE(158925)); Value pd_93734 = get(t242675, NM(3750), SITE(158926)); double s2_93735 = ({ double t242676 = (1700.0 / (num(w_93733) * num(pd_93734))); Jmin(t242676, num((truthy(get(self, NM(423), SITE(158928))) ? Value(1.0) : get(L2_93732, NM(5), SITE(158927))))); }); Value c2_93736 = ({ const Value t242677 = self; ({ const Value t242678[] = {Value(((num(w_93733) * num(pd_93734)) * s2_93735)), Value(((num(get(L2_93732, NM(798), SITE(158929))) * num(pd_93734)) * s2_93735))}; invoke(t242677, NM(1461), SITE(158930), t242678, uint32_t(2)); }); }); Value x_93737 = ({ const Value t242679 = c2_93736; ({ const Value t242680[] = {TX(304)}; invoke(t242679, NM(592), SITE(158931), t242680, uint32_t(1)); }); }); Value P14_93738 = get(L2_93732, NM(2493), SITE(158932)); Value R3_93739 = ({ const Value t242681[] = {Value(5.0)}; call(G.rng8_4840, undefined, t242681, uint32_t(1)); }); Value r_93740 = get(L2_93732, NM(392), SITE(158933));
(void)({ const Value t242682 = x_93737; ({ const Value t242683[] = {Value((num(pd_93734) * s2_93735)), Value((num(pd_93734) * s2_93735))}; invoke(t242682, NM(128), SITE(158934), t242683, uint32_t(2)); }); });
(void)({ const Value t242684 = TX(15446); set(x_93737, NM(49), t242684, SITE(158935)); t242684; });
(void)({ const Value t242685 = x_93737; ({ const Value t242686[] = {Value(0.0), Value(0.0), w_93733, get(L2_93732, NM(798), SITE(158936))}; invoke(t242685, NM(235), SITE(158937), t242686, uint32_t(4)); }); });
{ double a2_93750 = 0.0;
for (; less(Value(a2_93750), w_93733, 0); (void)(a2_93750 = ({ double t242687 = a2_93750; (t242687 + (num(r_93740) * 0.11)); }))) {
{
(void)({ const Value t242689 = TX(15447); set(x_93737, NM(49), t242689, SITE(158938)); t242689; });
(void)({ const Value t242690 = x_93737; ({ const Value t242691[] = {Value(a2_93750), Value(0.0), Value((num(r_93740) * 0.05)), get(L2_93732, NM(798), SITE(158939))}; invoke(t242690, NM(235), SITE(158940), t242691, uint32_t(4)); }); });
}
} }
{ double i_93751 = 0.0;
for (; ({ double t242693 = i_93751; (t242693 < ((num(w_93733) * num(get(L2_93732, NM(798), SITE(158941)))) / 900.0)); }); (i_93751 = (i_93751 + 1.0))) {
{
(void)({ const Value t242694 = (less(call(R3_93739, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15448) : TX(15449)); set(x_93737, NM(49), t242694, SITE(158942)); t242694; });
(void)({ const Value t242695 = x_93737; ({ const Value t242696[] = {Value((num(call(R3_93739, undefined, nullptr, uint32_t(0))) * num(w_93733))), Value(({ Value t242697 = call(R3_93739, undefined, nullptr, uint32_t(0)); (num(t242697) * num(get(L2_93732, NM(798), SITE(158943)))); })), Value((2.0 + (5.0 * num(call(R3_93739, undefined, nullptr, uint32_t(0)))))), Value(1.2)}; invoke(t242695, NM(235), SITE(158944), t242696, uint32_t(4)); }); });
}
} }
double q2_93741 = (num(r_93740) * 0.1); Value y02_93742 = ({ Value t242699 = ({ Value t242698 = get(P14_93738, NM(33), SITE(158945)); add(t242698, get(P14_93738, NM(155), SITE(158946))); }); add(t242699, Value((num(r_93740) * 0.07))); });
(void)({ const Value t242700 = TX(15450); set(x_93737, NM(49), t242700, SITE(158947)); t242700; });
(void)({ const Value t242701 = x_93737; ({ const Value t242702[] = {Value(0.0), y02_93742, w_93733, Value((num(get(L2_93732, NM(798), SITE(158948))) - num(y02_93742)))}; invoke(t242701, NM(235), SITE(158949), t242702, uint32_t(4)); }); });
{ Value y2_93752 = y02_93742; double n3_93753 = 0.0;
for (; ({ Value t242704 = y2_93752; less(t242704, get(L2_93732, NM(798), SITE(158950)), 0); }); (void)(y2_93752 = add(y2_93752, Value(q2_93741))), (n3_93753 = (n3_93753 + 1.0))) {
{ double a2_93754 = (-Jmod((num(w_93733) / 2.0), q2_93741));
for (; less(Value(a2_93754), w_93733, 0); (void)(a2_93754 = (a2_93754 + q2_93741))) {
{
(void)({ const Value t242708 = glue({TX(73), (less(call(R3_93739, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15451) : TX(15452)), TX(25), ({ const Value t242706 = Value((0.12 * num(call(R3_93739, undefined, nullptr, uint32_t(0))))); ({ const Value t242707[] = {Value(3.0)}; invoke(t242706, NM(145), SITE(158951), t242707, uint32_t(1)); }); }), TX(74)}); set(x_93737, NM(49), t242708, SITE(158952)); t242708; });
(void)({ const Value t242709 = x_93737; ({ const Value t242710[] = {Value(a2_93754), y2_93752, Value(q2_93741), Value(q2_93741)}; invoke(t242709, NM(235), SITE(158953), t242710, uint32_t(4)); }); });
(void)({ const Value t242711 = TX(15453); set(x_93737, NM(131), t242711, SITE(158954)); t242711; });
(void)({ const double t242712 = 1.0; set(x_93737, NM(135), Value(t242712), SITE(158955)); t242712; });
(void)({ const Value t242713 = x_93737; ({ const Value t242714[] = {Value(a2_93754), y2_93752, Value(q2_93741), Value(q2_93741)}; invoke(t242713, NM(332), SITE(158956), t242714, uint32_t(4)); }); });
if (!truthy(n3_93753)) {
{
(void)({ const Value t242715 = TX(3855); set(x_93737, NM(49), t242715, SITE(158957)); t242715; });
(void)({ const Value t242716 = x_93737; ({ const Value t242717[] = {Value((a2_93754 + 1.0)), y2_93752, Value((q2_93741 - 2.0)), Value((num(r_93740) * 0.022))}; invoke(t242716, NM(235), SITE(158958), t242717, uint32_t(4)); }); });
}
}
}
} }
} }
double f3_93743 = (num(r_93740) * 0.062); double g_93744 = (num(r_93740) * 0.045);
(void)({ const Value t242718 = TX(14949); set(x_93737, NM(49), t242718, SITE(158959)); t242718; });
(void)({ const Value t242719 = x_93737; ({ const Value t242720[] = {Value((((num(get(P14_93738, NM(0), SITE(158960))) - f3_93743) - g_93744) + 3.0)), Value((((num(get(P14_93738, NM(33), SITE(158961))) - f3_93743) - g_93744) + 4.0)), add(get(P14_93738, NM(32), SITE(158962)), Value((2.0 * (f3_93743 + g_93744)))), add(get(P14_93738, NM(155), SITE(158963)), Value((2.0 * (f3_93743 + g_93744))))}; invoke(t242719, NM(235), SITE(158964), t242720, uint32_t(4)); }); });
(void)({ double t242721 = ((num(get(P14_93738, NM(0), SITE(158965))) - f3_93743) - g_93744); double t242722 = ((num(get(P14_93738, NM(33), SITE(158966))) - f3_93743) - g_93744); Value t242723 = add(get(P14_93738, NM(32), SITE(158967)), Value((2.0 * (f3_93743 + g_93744)))); f17756(Value(t242721), Value(t242722), t242723, add(add(add(get(P14_93738, NM(155), SITE(158968)), Value(f3_93743)), Value(g_93744)), Value(g_93744)), TX(15454), x_93737); });
(void)({ double t242724 = (num(get(P14_93738, NM(0), SITE(158969))) - g_93744); double t242725 = (num(get(P14_93738, NM(33), SITE(158970))) - g_93744); Value t242726 = add(get(P14_93738, NM(32), SITE(158971)), Value((2.0 * g_93744))); f17756(Value(t242724), Value(t242725), t242726, add(get(P14_93738, NM(155), SITE(158972)), Value((2.0 * g_93744))), TX(15455), x_93737); });
(void)({ const Value t242727 = TX(15456); set(x_93737, NM(49), t242727, SITE(158973)); t242727; });
(void)({ const Value t242728 = x_93737; ({ const Value t242729[] = {Value((num(get(P14_93738, NM(0), SITE(158974))) - g_93744)), Value((num(get(P14_93738, NM(33), SITE(158975))) - g_93744)), add(get(P14_93738, NM(32), SITE(158976)), Value((2.0 * g_93744))), Value((g_93744 * 0.35))}; invoke(t242728, NM(235), SITE(158977), t242729, uint32_t(4)); }); });
(void)({ Value t242732 = add(({ Value t242730 = get(P14_93738, NM(0), SITE(158978)); add(t242730, get(P14_93738, NM(32), SITE(158979))); }), Value((g_93744 * 0.22))); Value t242733 = ({ Value t242731 = get(P14_93738, NM(33), SITE(158980)); add(t242731, Value((num(get(P14_93738, NM(155), SITE(158981))) * 0.46))); }); f17756(t242732, t242733, Value((g_93744 * 0.5)), Value((num(r_93740) * 0.05)), TX(15391), x_93737); });
(void)({ const Value t242734 = x_93737; invoke(t242734, NM(132), SITE(158982), nullptr, uint32_t(0)); });
(void)({ const Value t242735 = x_93737; ({ const Value t242736[] = {add(({ Value t242737 = get(P14_93738, NM(0), SITE(158983)); add(t242737, get(P14_93738, NM(32), SITE(158984))); }), Value((g_93744 * 0.3))), ({ Value t242739 = ({ Value t242738 = get(P14_93738, NM(33), SITE(158985)); add(t242738, Value((num(get(P14_93738, NM(155), SITE(158986))) * 0.46))); }); add(t242739, Value((num(r_93740) * 0.01))); }), Value((g_93744 * 0.34)), Value((num(r_93740) * 0.13)), Value(2.0)}; invoke(t242735, NM(1468), SITE(158987), t242736, uint32_t(5)); }); });
(void)({ const Value t242740 = TX(1535); set(x_93737, NM(49), t242740, SITE(158988)); t242740; });
(void)({ const Value t242741 = x_93737; invoke(t242741, NM(134), SITE(158989), nullptr, uint32_t(0)); });
(void)({ const Value t242742 = x_93737; invoke(t242742, NM(136), SITE(158990), nullptr, uint32_t(0)); });
(void)({ double t242746 = ({ double t242743 = ((num(get(P14_93738, NM(0), SITE(158991))) - f3_93743) - g_93744); (t242743 - (num(r_93740) * 0.05)); }); Value t242747 = add(({ Value t242744 = get(P14_93738, NM(33), SITE(158992)); add(t242744, get(P14_93738, NM(155), SITE(158993))); }), Value(g_93744)); Value t242748 = ({ Value t242745 = add(get(P14_93738, NM(32), SITE(158994)), Value((2.0 * (f3_93743 + g_93744)))); add(t242745, Value((num(r_93740) * 0.1))); }); f17756(Value(t242746), t242747, t242748, Value((num(r_93740) * 0.05)), TX(15457), x_93737); });
(void)({ const Value t242749 = TX(15458); set(x_93737, NM(49), t242749, SITE(158995)); t242749; });
(void)({ const Value t242750 = x_93737; ({ const Value t242751[] = {Value(({ double t242752 = ((num(get(P14_93738, NM(0), SITE(158996))) - f3_93743) - g_93744); (t242752 - (num(r_93740) * 0.05)); })), ({ Value t242754 = add(({ Value t242753 = get(P14_93738, NM(33), SITE(158997)); add(t242753, get(P14_93738, NM(155), SITE(158998))); }), Value(g_93744)); add(t242754, Value((num(r_93740) * 0.05))); }), ({ Value t242755 = add(get(P14_93738, NM(32), SITE(158999)), Value((2.0 * (f3_93743 + g_93744)))); add(t242755, Value((num(r_93740) * 0.1))); }), Value((num(r_93740) * 0.02))}; invoke(t242750, NM(235), SITE(159000), t242751, uint32_t(4)); }); });
Value m3_93746 = ({ const Value t242756 = self; ({ const Value t242757[] = {Value((num(w_93733) / 4.0)), Value((num(get(L2_93732, NM(798), SITE(159001))) / 4.0))}; invoke(t242756, NM(1461), SITE(159002), t242757, uint32_t(2)); }); }); Value y_93747 = ({ const Value t242758 = m3_93746; ({ const Value t242759[] = {TX(304)}; invoke(t242758, NM(592), SITE(159003), t242759, uint32_t(1)); }); });
(void)({ const Value t242760 = y_93747; ({ const Value t242761[] = {Value(0.25), Value(0.25)}; invoke(t242760, NM(128), SITE(159004), t242761, uint32_t(2)); }); });
(void)({ const Value t242762 = TX(15459); set(y_93747, NM(49), t242762, SITE(159005)); t242762; });
(void)({ const Value t242763 = y_93747; ({ const Value t242764[] = {Value(0.0), Value(0.0), w_93733, get(L2_93732, NM(798), SITE(159006))}; invoke(t242763, NM(235), SITE(159007), t242764, uint32_t(4)); }); });
(void)({ const Value t242765 = TX(283); set(y_93747, NM(273), t242765, SITE(159008)); t242765; });
Value lx2_93748 = get(get(L2_93732, NM(217), SITE(159009)), NM(0), SITE(159010)); double D9_93749 = Jmax(num(w_93733), num(get(L2_93732, NM(798), SITE(159011))));
(void)({ Value t242766 = add(get(L2_93732, NM(798), SITE(159012)), Value((D9_93749 * 0.04))); f1825(y_93747, lx2_93748, t242766, Value((D9_93749 * 0.62)), Value((D9_93749 * 0.52)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.62)); });
(void)({ Value t242768 = ({ Value t242767 = get(get(L2_93732, NM(217), SITE(159013)), NM(33), SITE(159014)); add(t242767, get(get(L2_93732, NM(217), SITE(159015)), NM(97), SITE(159016))); }); f1825(y_93747, lx2_93748, t242768, Value((D9_93749 * 0.3)), Value((D9_93749 * 0.34)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.3)); });
(void)({ Value t242771 = ({ Value t242769 = get(get(L2_93732, NM(1089), SITE(159017)), NM(0), SITE(159018)); add(t242769, Value((num(get(get(L2_93732, NM(1089), SITE(159019)), NM(32), SITE(159020))) / 2.0))); }); Value t242772 = ({ Value t242770 = get(get(L2_93732, NM(1089), SITE(159021)), NM(33), SITE(159022)); add(t242770, Value((num(get(get(L2_93732, NM(1089), SITE(159023)), NM(32), SITE(159024))) * 0.7))); }); double t242773 = (num(get(get(L2_93732, NM(1089), SITE(159025)), NM(32), SITE(159026))) * 1.3); double t242774 = (num(get(get(L2_93732, NM(1089), SITE(159027)), NM(32), SITE(159028))) * 1.5); f1825(y_93747, t242771, t242772, Value(t242773), Value(t242774), listed({Value(255.0), Value(214.0), Value(156.0)}), Value(0.3)); });
(void)({ const Value t242775 = TX(1722); set(x_93737, NM(273), t242775, SITE(159029)); t242775; });
(void)({ const Value t242776 = x_93737; ({ const Value t242777[] = {m3_93746, Value(1.0), Value(1.0), Value((num(get(m3_93746, NM(51), SITE(159030))) - 2.0)), Value((num(get(m3_93746, NM(338), SITE(159031))) - 2.0)), Value(0.0), Value(0.0), w_93733, get(L2_93732, NM(798), SITE(159032))}; invoke(t242776, NM(152), SITE(159033), t242777, uint32_t(9)); }); });
(void)({ const Value t242778 = TX(98); set(x_93737, NM(273), t242778, SITE(159034)); t242778; });
(void)({ const Value t242779 = x_93737; ({ const Value t242780[] = {get(P14_93738, NM(0), SITE(159035)), get(P14_93738, NM(33), SITE(159036)), get(P14_93738, NM(32), SITE(159037)), get(P14_93738, NM(155), SITE(159038))}; invoke(t242779, NM(1687), SITE(159039), t242780, uint32_t(4)); }); });
return made(SHAPE(789), {c2_93736});
}
// function 153111
Value w17765(const Call& c) { Globals& G = *now_; (void)c;     Value __93855 = c[0]; Value i_93856 = c[1]; 
return listed({({ const Value t243114[] = {Value(1.0), i_93856}; call(G.hash_29, undefined, t243114, uint32_t(2)); }), ({ const Value t243115[] = {Value(2.0), i_93856}; call(G.hash_29, undefined, t243115, uint32_t(2)); }), Value((0.7 + (1.5 * Jpow(num(({ const Value t243116[] = {Value(3.0), i_93856}; call(G.hash_29, undefined, t243116, uint32_t(2)); })), 2.4))))});
}
// function 153345
Value w17800(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* i_94042 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value m3_94039 = c.fn->held_()[1];  Value p2_94047 = c[0]; 
return ({ const Value t243487 = self; ({ const Value t243488[] = {p2_94047, Value((({ Value t243489 = i_94042->v; equal(t243489, Value((num(m3_94039) - 1.0))); }) || ({ Value t243490 = i_94042->v; equal(t243490, Value((num(m3_94039) - 2.0))); })))}; invoke(t243487, NM(451), SITE(159603), t243488, uint32_t(2)); }); });
}
// held 153901
Value w17889(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94327 = c[0]; Value a2_94328 = c[1]; Value t244196 = c[2]; if (t244196.undef()) t244196 = Value(0.0); Value off3_94329 = t244196; 
if (!equal(Value(kindOf(get(a2_94328, NM(474), SITE(160122)))), TX(1581))) {
return undefined;
}
{ Box* i_94330 = box(Value(0.0));
for (bool t244197 = false;; t244197 = true) { if (t244197) { i_94330 = box(i_94330->v); (i_94330->v = Value((num(i_94330->v) + 1.0)));
 } if (!({ Value t244198 = i_94330->v; less(t244198, get(a2_94328, NM(474), SITE(160123)), 0); })) break;
(void)({ const Value t244199 = p_94327; ({ const Value t244200[] = {({ Value t244202 = add(get(a2_94328, NM(0), SITE(160124)), off3_94329); add(t244202, Value((({ Value t244201 = i_94330->v; (num(t244201) - ((num(get(a2_94328, NM(474), SITE(160125))) - 1.0) / 2.0)); }) * 0.007))); }), add(get(a2_94328, NM(33), SITE(160126)), Value(0.006)), Value(function(w17890, "", 1, {Value(reinterpret_cast<uint64_t>(i_94330), 0), self}, 2)), Value((({ Value t244203 = i_94330->v; (num(t244203) - ((num(get(a2_94328, NM(474), SITE(160127))) - 1.0) / 2.0)); }) * 0.11))}; invoke(t244199, NM(404), SITE(160128), t244200, uint32_t(4)); }); });
} }
return undefined;
}
// moth 153916
Value w17892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94334 = c[0]; 
double u_94335 = ({ Value t244219 = get(self, NM(93), SITE(160146)); (num(t244219) - num(get(get(self, NM(601), SITE(160147)), NM(2154), SITE(160148)))); });
if (((u_94335 < 0.0) || (u_94335 > 2.7))) {
return undefined;
}
double a2_94336 = ((((G.TIN5_4866 + 0.2) + (0.06 * std::sin((u_94335 * 3.1)))) - (0.13 * u_94335)) + (0.012 * std::sin((u_94335 * 11.0)))); double b_94337 = ((0.07 + (0.15 * u_94335)) + (0.022 * std::sin((u_94335 * 7.3)))); double f3_94338 = std::fabs(std::sin((u_94335 * 19.0)));
(void)({ const Value t244220 = p_94334; ({ const Value t244221[] = {Value(a2_94336), Value(b_94337), Value(function(w17893, "", 1, {Value(f3_94338)}, 2)), Value((0.3 * std::sin((u_94335 * 5.0))))}; invoke(t244220, NM(404), SITE(160149), t244221, uint32_t(4)); }); });
return undefined;
}
// cell2 153944
Value w17894(const Call& c) { Globals& G = *now_; (void)c;     Value n3_94341 = c[0]; 
const Value t244227 = listOf(G.CAL_4890); Value x_94342 = element(t244227, 0.0); Value w_94343 = element(t244227, 2.0); double W6_94344 = ((0.92 / 4.0) * num(w_94343)); double H5_94345 = ((1.06 / 5.0) * num(w_94343));
return listed({({ Value t244228 = add(x_94342, Value((0.04 * num(w_94343)))); add(t244228, Value(((Jmod(num(n3_94341), 4.0) + 0.5) * W6_94344))); }), Value(({ double t244231 = ({ Value t244230 = ({ Value t244229 = element(G.CAL_4890, 1.0); add(t244229, Value((1.42 * num(w_94343)))); }); (num(t244230) - (0.32 * num(w_94343))); }); (t244231 - ((double(i32((num(n3_94341) / 4.0)) | i32(0.0)) + 0.5) * H5_94345)); })), Value(W6_94344), Value(H5_94345)});
}
// page3 154445
Value w17960(const Call& c) { Globals& G = *now_; (void)c;     Value p_94694 = c[0]; Value W6_94695 = c[1]; Value h4_94696 = c[2]; Value no_94697 = c[3]; Value f3_94698 = c[4]; 
(void)({ const Value t244977 = p_94694; ({ const Value t244978[] = {Value(0.0), Value(0.0), W6_94695, h4_94696, TX(15701), G.INK21_4904, Value(0.003), Value(0.0025)}; invoke(t244977, NM(97), SITE(160551), t244978, uint32_t(8)); }); });
(void)({ const Value t244979 = p_94694; ({ const Value t244980[] = {Value(0.012), Value((num(h4_94696) - 0.02)), Value((num(W6_94695) - 0.024)), Value(0.0016), TX(15702), Value(0.0)}; invoke(t244979, NM(97), SITE(160552), t244980, uint32_t(6)); }); });
(void)({ const Value t244981 = p_94694; ({ const Value t244982[] = {Value(toStr(no_94697)), Value((num(W6_94695) / 2.0)), Value((num(h4_94696) - 0.0165)), Value(0.011), TX(15703), TX(34), Value(600.0)}; invoke(t244981, NM(93), SITE(160553), t244982, uint32_t(7)); }); });
(void)({ const Value t244983[] = {p_94694}; call(f3_94698, undefined, t244983, uint32_t(1)); });
return undefined;
}
// live 154514
Value w17968(const Call& c) { Globals& G = *now_; (void)c;   const double T4_94728 = num(c.fn->held_()[0]); const double C3_94730 = num(c.fn->held_()[1]); const Value q2_94726 = c.fn->held_()[2]; const bool big3_94727 = truthy(c.fn->held_()[3]); const double V3_94729 = num(c.fn->held_()[4]);  Value p_94737 = c[0]; Value t_94738 = c[1]; 
for (Walk t245086(listed({listed({Value(1.6), Value(1.0), Value(10.0), Value(0.36)}), listed({Value(5.9), Value((-1.0)), Value(9.0), Value(0.4)})})); t245086.next();) { const Value t245087 = listOf(t245086.now()); Value a2_94740 = element(t245087, 0.0); Value b_94741 = element(t245087, 1.0); Value i_94742 = element(t245087, 2.0); Value y_94743 = element(t245087, 3.0);
{
double u_94744 = ((num(t_94738) - num(a2_94740)) / 1.5);
if (((u_94744 > 0.0) && (u_94744 < 1.0))) {
(void)({ const Value t245088 = p_94737; ({ const Value t245089[] = {i_94742, (less(b_94741, Value(0.0), 1) ? ({ const Value t245090[] = {Value((-3.0)), Value(14.0), Value(u_94744)}; call(G.mix38_4906, undefined, t245090, uint32_t(3)); }) : ({ const Value t245091[] = {Value(14.0), Value((-3.0)), Value(u_94744)}; call(G.mix38_4906, undefined, t245091, uint32_t(3)); })), y_94743, Value(0.9), made(SHAPE(2488), {Value(1.0), b_94741, Value(1.0), Value((num(t_94738) * 40.0)), Value(1.0)})}; invoke(t245088, NM(898), SITE(160603), t245089, uint32_t(5)); }); });
}
}
}
(void)({ const Value t245092 = p_94737; ({ const Value t245093[] = {Value(T4_94728), Value(2.4), Value(0.5), Value(0.07)}; invoke(t245092, NM(281), SITE(160604), t245093, uint32_t(4)); }); });
double lean5_94739 = 0.03;
(void)({ const Value t245094 = p_94737; ({ const Value t245095[] = {Value((T4_94728 + 0.3)), Value(0.3), Value(function(w17969, "", 1, {Value(C3_94730), q2_94726}, 2)), Value((-lean5_94739))}; invoke(t245094, NM(404), SITE(160605), t245095, uint32_t(4)); }); });
(void)({ const Value t245096 = p_94737; ({ const Value t245097[] = {Value((T4_94728 + 0.1)), Value(0.0), Value(function(w17970, "", 1, {}, 2))}; invoke(t245096, NM(404), SITE(160606), t245097, uint32_t(3)); }); });
if (big3_94727) {
(void)({ const Value t245098[] = {p_94737, get(q2_94726, NM(3006), SITE(160607)), Value((V3_94729 + (num(({ const Value t245099[] = {get(q2_94726, NM(3006), SITE(160608))}; call(G.long2_4916, undefined, t245099, uint32_t(1)); })) / 2.0))), Value(1.0)}; call(G.auto_4918, undefined, t245098, uint32_t(4)); });
} else {
{
(void)({ const Value t245100 = p_94737; ({ const Value t245101[] = {Value((V3_94729 + 2.4)), Value(2.6), Value(0.5), Value(0.07)}; invoke(t245100, NM(281), SITE(160609), t245101, uint32_t(4)); }); });
(void)({ const Value t245102 = p_94737; ({ const Value t245103[] = {glue({TX(2295), Value(V3_94729), TX(15723), Value((V3_94729 + 5.0)), TX(15724), Value((V3_94729 + 0.12)), TX(1501), Value(V3_94729), TX(15725), Value(V3_94729), TX(15726)}), ({ const Value t245104 = p_94737; ({ const Value t245105[] = {Value(0.0), Value(0.4), Value(0.0), Value(2.2), listed({Value(0.0), TX(15727)}), listed({Value(0.6), TX(14973)}), listed({Value(1.0), TX(15685)})}; invoke(t245104, NM(192), SITE(160610), t245105, uint32_t(7)); }); })}; invoke(t245102, NM(755), SITE(160611), t245103, uint32_t(2)); }); });
(void)({ const Value t245106 = p_94737; ({ const Value t245107[] = {Value(V3_94729), Value(0.34), Value(5.0), Value(0.14), TX(5202)}; invoke(t245106, NM(97), SITE(160612), t245107, uint32_t(5)); }); });
(void)({ const Value t245108 = p_94737; ({ const Value t245109[] = {Value((V3_94729 + 0.3)), Value(1.35), Value(1.1), Value(0.5), TX(15728), G.INK21_4904, Value(0.04)}; invoke(t245108, NM(97), SITE(160613), t245109, uint32_t(7)); }); });
(void)({ const Value t245110 = p_94737; ({ const Value t245111[] = {listed({listed({Value((V3_94729 + 1.7)), Value(0.5)}), listed({Value((V3_94729 + 1.7)), Value(2.1)})}), TX(3825), Value(0.015)}; invoke(t245110, NM(156), SITE(160614), t245111, uint32_t(3)); }); });
(void)({ const Value t245112 = p_94737; ({ const Value t245113[] = {Value((V3_94729 - 0.02)), Value(0.72), Value(0.1), Value(0.42), TX(3535)}; invoke(t245112, NM(97), SITE(160615), t245113, uint32_t(5)); }); });
(void)({ const Value t245114 = p_94737; ({ const Value t245115[] = {Value((V3_94729 - 0.02)), Value(1.14), Value(0.1), Value(0.14), TX(15729)}; invoke(t245114, NM(97), SITE(160616), t245115, uint32_t(5)); }); });
(void)({ const Value t245116 = p_94737; ({ const Value t245117[] = {Value((V3_94729 + 1.25)), Value(0.33), Value(0.33), TX(4855)}; invoke(t245116, NM(80), SITE(160617), t245117, uint32_t(4)); }); });
(void)({ const Value t245118 = p_94737; ({ const Value t245119[] = {Value((V3_94729 + 1.25)), Value(0.33), Value(0.18), TX(2467)}; invoke(t245118, NM(80), SITE(160618), t245119, uint32_t(4)); }); });
}
}
(void)({ const Value t245120[] = {p_94737, Value((big3_94727 ? 2.75 : 6.35)), get(q2_94726, NM(1), SITE(160619)), ({ Obj* t245121 = object(5); t245121->put(NM(93), t_94738); t245121->put(NM(84), ((less(t_94738, Value(4.1), 1) && less(t_94738, Value(6.2), 0)) ? TX(690) : TX(716))); t245121->put(NM(10), TX(46)); t245121->put(NM(85), Value((-1.0))); copyInto(t245121, ((less(t_94738, Value(4.1), 1) && less(t_94738, Value(6.2), 0)) ? made(SHAPE(2489), {TX(716), made(SHAPE(2490), {Value(({ double t245124 = (0.3 * num(({ const Value t245122[] = {t_94738, Value(4.1), Value(4.6)}; call(G.st3_4861, undefined, t245122, uint32_t(3)); }))); (t245124 * (1.0 - num(({ const Value t245123[] = {t_94738, Value(5.7), Value(6.2)}; call(G.st3_4861, undefined, t245123, uint32_t(3)); })))); })), Value(({ double t245127 = (0.12 * num(({ const Value t245125[] = {t_94738, Value(4.1), Value(4.6)}; call(G.st3_4861, undefined, t245125, uint32_t(3)); }))); (t245127 * (1.0 - num(({ const Value t245126[] = {t_94738, Value(5.7), Value(6.2)}; call(G.st3_4861, undefined, t245126, uint32_t(3)); })))); }))})}) : Value(0.0))); Value{t245121}; })}; call(G.man2_4914, undefined, t245120, uint32_t(4)); });
(void)({ const Value t245128[] = {p_94737, t_94738, Value(11.0), Value(26.0)}; call(G.splash_4920, undefined, t245128, uint32_t(4)); });
(void)({ const Value t245129[] = {p_94737, t_94738, Value(11.0), Value(2.8), Value(90.0), get(q2_94726, NM(72), SITE(160620))}; call(G.rain_4919, undefined, t245129, uint32_t(6)); });
return undefined;
}
// pic 155652
Value w18162(const Call& c) { Globals& G = *now_; (void)c;     Value g_95232 = c[0]; 
return glue({TX(15913), get(g_95232, NM(78), SITE(161239)), TX(13425), (truthy(get(g_95232, NM(1752), SITE(161242))) ? glue({TX(15914), ({ const Value t246506[] = {get(g_95232, NM(1752), SITE(161240))}; call(G.idOf_1079, undefined, t246506, uint32_t(1)); }), TX(15915)}) : glue({TX(15916), ({ const Value t246507 = get(g_95232, NM(990), SITE(161241)); !t246507.none() ? t246507 : Value(0.0); }), TX(15915)})), TX(15917)});
}
// function 155748
Value w18184(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_95261 = c[0]; 
return ({ const Value t246615 = self; ({ const Value t246616[] = {e_95261}; invoke(t246615, NM(3762), SITE(161330), t246616, uint32_t(1)); }); });
}
// function 156254
Value w18315(const Call& c) { (void)c;     Value l_95540 = c[0]; Value k_95541 = c[1]; 
return glue({TX(4402), add(k_95541, Value(1.0)), TX(4405), (equal(get(l_95540, NM(988), SITE(162482)), TX(3084)) ? TX(14256) : TX(16126)), (truthy(get(l_95540, NM(1921), SITE(162485))) ? glue({TX(16127), ({ const Value t247677 = get(l_95540, NM(1921), SITE(162483)); ({ const Value t247678[] = {Value(2.0)}; invoke(t247677, NM(145), SITE(162484), t247678, uint32_t(1)); }); })}) : TX(26)), (less(get(l_95540, NM(1438), SITE(162486)), Value(0.0), 0) ? TX(16128) : TX(26)), TX(4405), (looseEqual(get(l_95540, NM(1919), SITE(162489)), null) ? TX(3158) : ({ const Value t247679 = get(l_95540, NM(1919), SITE(162487)); ({ const Value t247680[] = {Value(3.0)}; invoke(t247679, NM(145), SITE(162488), t247680, uint32_t(1)); }); })), TX(4408)});
}
// lampStep 157156
Value w18419(const Call& c) { Globals& G = *now_; (void)c;     Value t_95677 = c[0]; Value dark4_95678 = c[1]; 
bool p_95679 = less(get(t_95677, NM(1366), SITE(163138)), Value(0.0), 1);
(void)({ Value t248385 = G.lamps2_5050; ({ const bool t248384 = !!truthy(dark4_95678); set(t248385, NM(179), Value(t248384), SITE(163139)); t248384; }); });
if (!p_95679) {
{
(void)({ const bool t248386 = true; set(G.lamps2_5050, NM(1337), Value(t248386), SITE(163140)); t248386; });
(void)call(G.lampUp_5053, undefined, nullptr, uint32_t(0));
}
}
(void)({ Value t248389 = G.lamps2_5050; ({ const double t248388 = (truthy(({ const bool t248387 = p_95679; !t248387 ? Value(t248387) : (truthy(get(G.lamps2_5050, NM(1337), SITE(163142))) ? dark4_95678 : get(G.lamps2_5050, NM(2169), SITE(163141))); })) ? 1.0 : 0.0); set(t248389, NM(423), Value(t248388), SITE(163143)); t248388; }); });
(void)({ Value t248391 = G.lamps2_5050; ({ const double t248390 = (p_95679 ? Jmax((less(get(t_95677, NM(510), SITE(163145)), Value(0.05), 1) ? (0.4 + (0.6 * num(get(t_95677, NM(510), SITE(163144))))) : 0.0), 0.0) : 0.0); set(t248391, NM(510), Value(t248390), SITE(163146)); t248390; }); });
(void)({ Value t248393 = G.LAMP5_5055; ({ const bool t248392 = (!!truthy(get(get(G.S36_4984, NM(898), SITE(163147)), NM(895), SITE(163148))) && !truthy(call(G.live2_5036, undefined, nullptr, uint32_t(0)))); set(t248393, NM(919), Value(t248392), SITE(163149)); t248392; }); });
Value b_95680 = G.LIGHTS2_5056;
if (({ Value t248396 = ({ const Value t248394 = get(b_95680, NM(43), SITE(163150)); ({ const Value t248395[] = {TX(2241)}; invoke(t248394, NM(2207), SITE(163151), t248395, uint32_t(1)); }); }); !equal(t248396, Value(less(get(G.lamps2_5050, NM(423), SITE(163152)), Value(0.0), 1))); })) {
{
(void)({ const Value t248397 = get(b_95680, NM(43), SITE(163153)); ({ const Value t248398[] = {TX(2241), Value(less(get(G.lamps2_5050, NM(423), SITE(163154)), Value(0.0), 1))}; invoke(t248397, NM(44), SITE(163155), t248398, uint32_t(2)); }); });
(void)({ const Value t248399 = b_95680; ({ const Value t248400[] = {TX(4461), Value(less(get(G.lamps2_5050, NM(423), SITE(163156)), Value(0.0), 1))}; invoke(t248399, NM(2216), SITE(163157), t248400, uint32_t(2)); }); });
}
}
return undefined;
}
// function 157328
Value w18459(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248510[] = {Value(1.0)}; call(G.next2_5080, undefined, t248510, uint32_t(1)); });
}
// pick6 157576
Value w18492(const Call& c) { (void)c;     Value k_95728 = c[0]; Value o_95729 = c[1]; Value on13_95730 = c[2]; 
Value q2_95731 = f4099(o_95729, MISSING);
return glue({TX(16277), get(q2_95731, NM(46), SITE(163423)), TX(4410), ({ const Value t248659 = ({ const Value t248657 = get(q2_95731, NM(156), SITE(163424)); ({ const Value t248658[] = {Value(function(w18493, "", 2, {k_95728, on13_95730, q2_95731}, 2))}; invoke(t248657, NM(41), SITE(163425), t248658, uint32_t(1)); }); }); ({ const Value t248660[] = {TX(26)}; invoke(t248659, NM(42), SITE(163426), t248660, uint32_t(1)); }); }), TX(4396)});
}
// race 158162
Value w18633(const Call& c) { Globals& G = *now_; (void)c;     Value run9_95902 = c[0]; Value o_95903 = c[1]; 
return ({ const Value t249465 = G.runs3_5158; ({ const Value t249466[] = {run9_95902, o_95903}; invoke(t249465, NM(2158), SITE(164178), t249466, uint32_t(2)); }); });
}
// open 158162
Value w18640(const Call& c) { Globals& G = *now_; (void)c;     Value car3_95911 = c[0]; 
if (!truthy(get(G.S36_4984, NM(2198), SITE(164185)))) {
return Value(false);
}
(void)({ const Value t249475 = G.host3_4965; ({ const Value t249476[] = {f5257(TX(2672), ({ const Value t249480 = ({ Value t249478; t249478 = ({ const Value t249479 = get(G.host3_4965, NM(3377), SITE(164186)); if (t249479.none()) goto L249477; get(t249479, NM(3499), SITE(164187)); }); L249477: t249478; }); truthy(t249480) ? t249480 : Value(48000.0); }), undefined)}; invoke(t249475, NM(1351), SITE(164188), t249476, uint32_t(1)); }); });
if (truthy(({ const Value t249481 = G.runs3_5158; ({ const Value t249482[] = {car3_95911, null, Value(true)}; invoke(t249481, NM(1859), SITE(164189), t249482, uint32_t(3)); }); }))) {
return Value(true);
}
(void)({ const Value t249483 = G.host3_4965; ({ const Value t249484[] = {null}; invoke(t249483, NM(1351), SITE(164190), t249484, uint32_t(1)); }); });
return Value(false);
}
// function 158824
Value w18719(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.lean3_3513, undefined, nullptr, uint32_t(0));
for (Walk t249757(listed({get(G.tour_5152, NM(90), SITE(164407)), get(G.tour_5152, NM(799), SITE(164408))})); t249757.next();) { Value w_95973 = t249757.now();
if (truthy(w_95973)) {
(void)({ Value t249759; t249759 = ({ const Value t249761 = get(({ const Value t249760[] = {w_95973}; call(G.liveOf_1422, undefined, t249760, uint32_t(1)); }), NM(1312), SITE(164409)); if (t249761.none()) goto L249758; invoke(t249761, NM(149), SITE(164410), nullptr, uint32_t(0)); }); L249758: t249759; });
}
}
return undefined;
}
// ask2 158963
Value f18728(Box* t0_95981, Box* every_95983, Box* id_95982, Box* ask2_95984) { Globals& G = *now_; 
Value n3_95985 = ({ const Value t249803 = global(NM(997), SITE(164471)); invoke(t249803, NM(907), SITE(164472), nullptr, uint32_t(0)); }); double dt_95986 = Jmin(0.1, ((num(n3_95985) - num(t0_95981->v)) / 1000.0));
(void)(t0_95981->v = n3_95985);
if (truthy(({ const Value t249804 = get(G.S36_4984, NM(898), SITE(164473)); !truthy(t249804) ? t249804 : Value(!truthy(get(global(NM(30), SITE(164474)), NM(919), SITE(164475)))); }))) {
{
(void)({ const Value t249805 = G.pad_5175; ({ const Value t249806[] = {Value(dt_95986)}; invoke(t249805, NM(3804), SITE(164476), t249806, uint32_t(1)); }); });
if (truthy(get(G.pad_5175, NM(171), SITE(164477)))) {
{
(void)call(G.footwork_5138, undefined, nullptr, uint32_t(0));
(void)({ Value t249810 = G.rum_5174; ({ const Value t249809 = ({ const Value t249808 = ({ Value t249807 = G.POWER2_4134; element(t249807, get(get(G.S36_4984, NM(2221), SITE(164478)), NM(3061), SITE(164479))); }); !t249808.none() ? t249808 : Value(1.0); }); set(t249810, NM(1366), t249809, SITE(164480)); t249809; }); });
bool road6_95988 = equal(get(G.S36_4984, NM(988), SITE(164481)), TX(2610));
(void)({ const Value t249811 = G.rum_5174; ({ const Value t249812[] = {get(G.host3_4965, NM(907), SITE(164482)), Value(dt_95986), made(SHAPE(2575), {({ const Value t249815 = get(G.S36_4984, NM(2198), SITE(164483)); !truthy(t249815) ? t249815 : ({ const Value t249813 = listed({TX(2610), TX(15), TX(2058)}); ({ const Value t249814[] = {get(G.S36_4984, NM(288), SITE(164484))}; invoke(t249813, NM(241), SITE(164485), t249814, uint32_t(1)); }); }); }), (road6_95988 ? get(G.tour_5152, NM(1863), SITE(164486)) : null)})}; invoke(t249811, NM(370), SITE(164487), t249812, uint32_t(3)); }); });
if (truthy(({ const bool t249816 = road6_95988; !t249816 ? Value(t249816) : get(G.tour_5152, NM(1863), SITE(164488)); }))) {
(void)({ const bool t249817 = false; set(get(G.tour_5152, NM(1863), SITE(164489)), NM(257), Value(t249817), SITE(164490)); t249817; });
}
}
}
}
}
double e_95987 = (truthy(({ const Value t249818 = get(G.pad_5175, NM(171), SITE(164491)); !truthy(t249818) ? t249818 : Value(!truthy(get(global(NM(30), SITE(164492)), NM(919), SITE(164493)))); })) ? 8.0 : 250.0);
if (!equal(Value(e_95987), every_95983->v)) {
{
(void)({ const Value t249819[] = {id_95982->v}; call(global(NM(2196), SITE(164494)), undefined, t249819, uint32_t(1)); });
(void)(id_95982->v = ({ const Value t249820[] = {ask2_95984->v, (every_95983->v = Value(e_95987))}; call(global(NM(2199), SITE(164495)), undefined, t249820, uint32_t(2)); }));
}
}
return undefined;
}
Value w18728(const Call& c) { (void)c; Box* t0_95981 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* every_95983 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* id_95982 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ask2_95984 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f18728(t0_95981, every_95983, id_95982, ask2_95984)); }
void endOf10() {}
extern const Place PLACES10[] = {{(const void*)f132, "form.js:56 done"},
{(const void*)f134, "water.js:87 chop"},
{(const void*)w151, "waterface.js:43 function"},
{(const void*)w237, "germanyland.js:126 function"},
{(const void*)f264, "road.js:76 hold4"},
{(const void*)w272, "road.js:123 function"},
{(const void*)f316, "road.js:26 journey"},
{(const void*)w390, "road.js:211 z"},
{(const void*)f468, "figure.js:148 hand5"},
{(const void*)w551, "figure.js:197 jack"},
{(const void*)w564, "figure.js:198 harp"},
{(const void*)f606, "fauna.js:185 locks2"},
{(const void*)w614, "fauna.js:195 function"},
{(const void*)w615, "fauna.js:195 function"},
{(const void*)w626, "fauna.js:222 eyeAt"},
{(const void*)g861, "stationlocal.js:70 function"}, {(const void*)w861, "stationlocal.js:70 function"},
{(const void*)w869, "stationlocal.js:73 function"},
{(const void*)w875, "stationlocal.js:80 function"},
{(const void*)g887, "stationlocal.js:91 function"}, {(const void*)w887, "stationlocal.js:91 function"},
{(const void*)w937, "stationlocal.js:121 function"},
{(const void*)w938, "stationlocal.js:121 function"},
{(const void*)g1154, "stationwild.js:63 function"}, {(const void*)w1154, "stationwild.js:63 function"},
{(const void*)g1254, "stationmoonrest.js:15 function"}, {(const void*)w1254, "stationmoonrest.js:15 function"},
{(const void*)g1256, "stationmoonrest.js:17 function"}, {(const void*)w1256, "stationmoonrest.js:17 function"},
{(const void*)g1260, "stationmoonrest.js:25 function"}, {(const void*)w1260, "stationmoonrest.js:25 function"},
{(const void*)w1357, "stationmoon.js:30 function"},
{(const void*)w1523, "carart.js:1235 closePath"},
{(const void*)w1556, "carart.js:1301 function"},
{(const void*)f1594, "carart.js:1411 through"},
{(const void*)f1747, "roadpaint.js:84 zw"}, {(const void*)w1747, "roadpaint.js:84 zw"},
{(const void*)g1774, "cloudpaint.js:188 shape4"}, {(const void*)w1774, "cloudpaint.js:188 shape4"},
{(const void*)f1871, "roadview.js:130 h4"},
{(const void*)w1929, "roadview.js:366 function"},
{(const void*)f1941, "roadview.js:397 all6"},
{(const void*)f1972, "roadview.js:440 sag"},
{(const void*)f2039, "roadview.js:578 lift6"},
{(const void*)f2086, "roadview.js:676 verge5"},
{(const void*)f2101, "roadview.js:157 onGround"}, {(const void*)w2101, "roadview.js:157 onGround"},
{(const void*)w2183, "roadview.js:549 function"},
{(const void*)w2193, "roadview.js:654 function"},
{(const void*)w2217, "alpsvillage.js:34 function"},
{(const void*)f2287, "nevadaview.js:128 flush2"},
{(const void*)w2375, "nevadaland.js:159 function"},
{(const void*)f2450, "africahouses.js:24 win3"},
{(const void*)f2546, "africamarket.js:91 r"}, {(const void*)w2546, "africamarket.js:91 r"},
{(const void*)w2598, "asiaview.js:154 function"},
{(const void*)f2645, "asiaplaces.js:59 open10"},
{(const void*)f2682, "asiaplaces.js:139 r"}, {(const void*)w2682, "asiaplaces.js:139 r"},
{(const void*)f2688, "africaplaces.js:34 sodalakes"},
{(const void*)f2830, "floridaplaces.js:122 p"},
{(const void*)f2874, "moonstamp.js:38 make6"},
{(const void*)f2876, "moontown.js:136 scene"},
{(const void*)f3052, "mooncity.js:212 Y"},
{(const void*)w3280, "japantokyo.js:57 function"},
{(const void*)f3347, "japantokyo.js:175 up6"},
{(const void*)f3408, "japantowns.js:45 bathhouse"},
{(const void*)f3422, "japansights.js:46 stationfront"}, {(const void*)w3422, "japansights.js:46 stationfront"},
{(const void*)f3474, "japanroad.js:24 run9"},
{(const void*)f3547, "stop.js:15 mine4"},
{(const void*)f3754, "lineup.js:41 crew"},
{(const void*)w3761, "loose.js:34 function"},
{(const void*)w3951, "solid.js:70 function"},
{(const void*)f3954, "solid.js:71 sheetOf2"},
{(const void*)f3964, "solid.js:72 of2"},
{(const void*)f4039, "traffic.js:47 car2"},
{(const void*)w4045, "traffic.js:57 function"},
{(const void*)w4054, "traffic.js:153 front"},
{(const void*)f4067, "traffic.js:376 stack2"},
{(const void*)f4086, "traffic.js:622 podend"},
{(const void*)f4102, "rows.js:8 most"},
{(const void*)w4157, "shopwrecks.js:31 function"},
{(const void*)f4178, "scene.js:228 shred"},
{(const void*)f4245, "stage.js:13 bubble2"},
{(const void*)w4389, "career.js:169 function"},
{(const void*)f4391, "career.js:178 pay"}, {(const void*)w4391, "career.js:178 pay"},
{(const void*)w4416, "career.js:328 function"},
{(const void*)w4503, "career.js:664 function"},
{(const void*)f4610, "shopcal.js:10 floor9"},
{(const void*)w4743, "shopunder.js:49 view"},
{(const void*)w4820, "shopollie.js:161 at"},
{(const void*)w4845, "shopdrive.js:39 function"},
{(const void*)w4900, "shophome.js:63 function"},
{(const void*)w4937, "shophome.js:116 function"},
{(const void*)f4947, "shopshed.js:22 diesel"},
{(const void*)w4975, "shopshed.js:138 function"},
{(const void*)f5012, "shopshed.js:197 stops"}, {(const void*)w5012, "shopshed.js:197 stops"},
{(const void*)w5085, "shopshed.js:269 at"},
{(const void*)w5120, "shopshed.js:301 function"},
{(const void*)f5188, "shopacts.js:63 engineOut"}, {(const void*)w5188, "shopacts.js:63 engineOut"},
{(const void*)w5277, "shopdeal.js:27 function"},
{(const void*)w5318, "shopbig.js:15 view"},
{(const void*)f5366, "tin.js:18 planOf"},
{(const void*)f5431, "main.js:408 sitIn"},
{(const void*)w5618, "draw.js:81 clear"},
{(const void*)w5630, "draw.js:109 plan"},
{(const void*)w5731, "dials2.js:53 back"},
{(const void*)w5803, "dials2.js:254 function"},
{(const void*)w5809, "dials2.js:267 function"},
{(const void*)w5855, "dials2.js:372 back"},
{(const void*)w5987, "dials.js:235 pos"},
{(const void*)f6011, "dials.js:283 clip2"},
{(const void*)w6089, "dials.js:389 back"},
{(const void*)w6093, "dials.js:395 back"},
{(const void*)w6176, "germanykit.js:68 mirrorPx"},
{(const void*)w6230, "water.js:84 function"},
{(const void*)w6233, "waterface.js:29 still2"},
{(const void*)w6319, "germanchurches.js:62 function"},
{(const void*)w6349, "germanydom.js:54 before"},
{(const void*)w6352, "germanydom.js:56 function"},
{(const void*)f6395, "alpsview.js:41 q2"},
{(const void*)w6501, "germanysights.js:33 function"},
{(const void*)f6567, "germanysights.js:161 merlons"},
{(const void*)w6626, "germanyland.js:65 function"},
{(const void*)w6635, "germanyland.js:107 shade"},
{(const void*)w6722, "germanylittles.js:82 cafe"},
{(const void*)w6818, "roadcars.js:171 function"},
{(const void*)w7008, "roadhand.js:94 react"},
{(const void*)w7059, "figure.js:6 tog"},
{(const void*)w7097, "figure.js:47 lotus"},
{(const void*)w7195, "fauna.js:14 P4"},
{(const void*)w7282, "roadside.js:87 function"},
{(const void*)w7335, "stationroom.js:26 spot"},
{(const void*)g7354, "stationroom.js:62 guest"}, {(const void*)w7354, "stationroom.js:62 guest"},
{(const void*)w7355, "roadstop.js:11 hx3"},
{(const void*)w7381, "roadstop.js:119 others"},
{(const void*)w7545, "stationplays.js:101 function"},
{(const void*)g7558, "stationplays.js:106 function"}, {(const void*)w7558, "stationplays.js:106 function"},
{(const void*)w7604, "stationlife.js:45 function"},
{(const void*)w7654, "stationlife.js:105 dash"},
{(const void*)w7692, "stationlife.js:161 before"},
{(const void*)w7720, "stationlife.js:187 function"},
{(const void*)w7772, "stationlife.js:247 courier"},
{(const void*)w7777, "stationlife.js:252 puddle"},
{(const void*)w7852, "africabeasts.js:9 dots"},
{(const void*)w7913, "paint.js:75 draw"},
{(const void*)w7949, "carpipes.js:32 round4"},
{(const void*)w7998, "groundwork.js:6 bears"},
{(const void*)w8009, "roaddust.js:38 paint"},
{(const void*)f8068, "roadage.js:92 lanes2"},
{(const void*)f8116, "roadpaint.js:9 g"},
{(const void*)w8215, "clouds.js:146 work"},
{(const void*)w8231, "weather.js:57 function"},
{(const void*)f8330, "wild.js:145 xAt"},
{(const void*)w8715, "alpslittles.js:4 snowy3"},
{(const void*)w8752, "alpslittles.js:62 summitcross"},
{(const void*)w8843, "nevadaview.js:59 rig"},
{(const void*)w9119, "nevadasights.js:40 function"},
{(const void*)w9134, "nevadasights.js:57 tradepost"},
{(const void*)w9193, "nevadasights.js:130 blimphall"},
{(const void*)w9273, "nevadalittles.js:60 petroglyphs"},
{(const void*)w9312, "nevadalittles.js:107 swimmers"},
{(const void*)w9325, "nevadalittles.js:124 kayaks"},
{(const void*)w9409, "nevadacity.js:51 function"},
{(const void*)w9432, "nevadacity.js:101 function"},
{(const void*)w9458, "nevada.js:38 function"},
{(const void*)w9513, "africaplants.js:32 jacaranda"},
{(const void*)w9514, "africaplants.js:32 function"},
{(const void*)w9767, "stalls.js:22 function"},
{(const void*)w9831, "africamarket.js:47 bikes"},
{(const void*)w10019, "asiaplaces.js:9 region"},
{(const void*)w10128, "africaplaces.js:7 P02"},
{(const void*)w10196, "africaplaces.js:162 function"},
{(const void*)w10246, "africaplaces.js:227 function"},
{(const void*)w10287, "africa.js:70 species"},
{(const void*)w10312, "africa.js:161 species"},
{(const void*)w10361, "asiabazaar.js:40 function"},
{(const void*)w10508, "floridaview.js:164 function"},
{(const void*)w10562, "floridaview.js:231 beachcart"},
{(const void*)w10662, "floridaplaces.js:45 share4"},
{(const void*)f10764, "floridaplaces.js:238 ring5"},
{(const void*)w10786, "floridaplaces.js:262 otters"},
{(const void*)w10849, "floridacity.js:60 function"},
{(const void*)w10889, "florida.js:76 function"},
{(const void*)w11010, "moontown.js:9 function"},
{(const void*)w11156, "mooncity.js:127 ground"},
{(const void*)f11241, "moonsights.js:9 r"},
{(const void*)w11250, "moonsights.js:22 iceworks"},
{(const void*)w11430, "japankit.js:61 roof2"},
{(const void*)w11431, "japankit.js:66 function"},
{(const void*)w11539, "japansights.js:7 lot2"},
{(const void*)w11548, "japansights.js:23 konbini"},
{(const void*)w11597, "japanplaces.js:56 campers"},
{(const void*)w11626, "japanplaces.js:83 monkeybath"},
{(const void*)w11679, "japanlittles.js:60 dogwalk"},
{(const void*)w11857, "track.js:27 bow2"},
{(const void*)w11893, "stamps.js:49 function"},
{(const void*)w11940, "rails.js:67 wagon"},
{(const void*)w11961, "alive.js:16 paint"},
{(const void*)w11973, "backs.js:8 asia"},
{(const void*)w11977, "backs.js:12 japan"},
{(const void*)w12108, "moon.js:100 function"},
{(const void*)w12158, "moon.js:138 height"},
{(const void*)w12168, "moon.js:143 o"},
{(const void*)f12169, "moon.js:143 at11"}, {(const void*)w12169, "moon.js:143 at11"},
{(const void*)w12176, "moon.js:143 function"},
{(const void*)w12181, "moon.js:145 function"},
{(const void*)f12215, "moon.js:151 P14"},
{(const void*)w12280, "moon.js:228 function"},
{(const void*)w12367, "loose.js:40 constructor"},
{(const void*)w12482, "scene.js:114 function"},
{(const void*)w12483, "scene.js:114 function"},
{(const void*)f12490, "scene.js:125 dim6"},
{(const void*)w12542, "scene.js:178 function"},
{(const void*)w12545, "scene.js:181 at11"},
{(const void*)w12605, "sky.js:37 tend"},
{(const void*)w12625, "pen.js:13 mixc7"},
{(const void*)w12678, "traffic.js:15 shell2"},
{(const void*)w12748, "traffic.js:186 back"},
{(const void*)w12753, "traffic.js:195 first"},
{(const void*)w12770, "traffic.js:232 function"},
{(const void*)w12783, "traffic.js:254 nose"},
{(const void*)w12834, "traffic.js:317 nose"},
{(const void*)w13329, "icons.js:15 mir"},
{(const void*)w13411, "cars3.js:81 bonnet"},
{(const void*)w13521, "hoods.js:5 N5"},
{(const void*)w13685, "moonview.js:10 function"},
{(const void*)w13902, "clocks.js:61 on"},
{(const void*)f13915, "clocks.js:116 a2"},
{(const void*)w13983, "room.js:9 R2"},
{(const void*)w14215, "shopthings.js:1 creeper"},
{(const void*)w14262, "shopthings.js:22 in"},
{(const void*)w14295, "shopthings.js:68 fires"},
{(const void*)w14418, "heat.js:17 draw"},
{(const void*)w14497, "scene.js:286 playing"},
{(const void*)f14524, "scene.js:384 call_"},
{(const void*)w14525, "scene.js:391 function"},
{(const void*)w14535, "scene.js:405 brigade"},
{(const void*)w14552, "scene.js:521 function"},
{(const void*)w14599, "scene.js:662 flames"},
{(const void*)w14662, "ride.js:24 showing"},
{(const void*)f14701, "strip.js:73 side7"},
{(const void*)w14728, "profile.js:5 keys2"},
{(const void*)w14740, "profile.js:15 add"},
{(const void*)w14760, "garage.js:34 beside4"},
{(const void*)w14772, "garage.js:46 open"},
{(const void*)w14975, "surroundlife.js:65 function"},
{(const void*)w15033, "surroundlife.js:126 function"},
{(const void*)w15182, "surround.js:72 function"},
{(const void*)w15218, "surround.js:109 function"},
{(const void*)w15296, "surround.js:186 at"},
{(const void*)w15564, "announcer.js:85 function"},
{(const void*)w15589, "stage.js:67 sweeps"},
{(const void*)w15626, "stage.js:143 function"},
{(const void*)w15633, "stage.js:160 clock"},
{(const void*)w15680, "roaddock.js:21 function"},
{(const void*)f15775, "tour.js:173 draw4"},
{(const void*)w15797, "hello.js:3 ease12"},
{(const void*)w15803, "hello.js:20 go4"},
{(const void*)w15816, "pad.js:27 find"},
{(const void*)w15835, "pad.js:48 function"},
{(const void*)w15982, "career.js:331 jobName"},
{(const void*)w16026, "career.js:452 text"},
{(const void*)w16165, "career.js:590 on"},
{(const void*)w16251, "career.js:883 function"},
{(const void*)w16357, "career.js:952 diary"},
{(const void*)w16401, "careerrun.js:75 wait"},
{(const void*)w16519, "shopmarta.js:40 function"},
{(const void*)w16681, "shopollie.js:125 function"},
{(const void*)w16759, "shophome.js:1 STORIES"},
{(const void*)w16767, "shophome.js:1 idle"},
{(const void*)w16795, "shopdrive.js:7 hex11"},
{(const void*)w16834, "shophome.js:5 function"},
{(const void*)w17011, "shopshed.js:66 plan"},
{(const void*)w17193, "shoplife.js:34 function"},
{(const void*)w17238, "shoplife.js:47 at"},
{(const void*)w17314, "shopsound.js:30 function"},
{(const void*)w17321, "shopsound.js:33 function"},
{(const void*)w17388, "shop.js:59 function"},
{(const void*)w17553, "shopbig.js:5 puff2"},
{(const void*)w17594, "shopfilm.js:37 function"},
{(const void*)w17596, "shopfilm.js:41 function"},
{(const void*)f17657, "firstplaces.js:92 out7"},
{(const void*)w17687, "firstplaces.js:126 function"},
{(const void*)w17701, "firstplaces.js:158 function"},
{(const void*)w17705, "firstplaces.js:162 function"},
{(const void*)w17755, "firstevening.js:97 wall"},
{(const void*)w17765, "firstevening.js:136 function"},
{(const void*)w17800, "firstevening.js:174 function"},
{(const void*)w17889, "tin.js:114 held"},
{(const void*)w17892, "tin.js:117 moth"},
{(const void*)w17894, "lastweek.js:10 cell2"},
{(const void*)w17960, "weekcard.js:52 page3"},
{(const void*)w17968, "weekcard.js:63 live"},
{(const void*)w18162, "careerview.js:8 pic"},
{(const void*)w18184, "careerview.js:70 function"},
{(const void*)w18315, "careerview.js:231 function"},
{(const void*)w18419, "main.js:227 lampStep"},
{(const void*)w18459, "main.js:246 function"},
{(const void*)w18492, "main.js:294 pick6"},
{(const void*)w18633, "main.js:417 race"},
{(const void*)w18640, "main.js:417 open"},
{(const void*)w18719, "main.js:552 function"},
{(const void*)f18728, "main.js:581 ask2"}, {(const void*)w18728, "main.js:581 ask2"},
{(const void*)endOf10, nullptr}};
extern const size_t PLACED10 = sizeof PLACES10 / sizeof(Place);
