#include "game.hpp"
// inside 9157
double f25(Value w_7181, Value s2_7182) { Globals& G = *now_; 
double k_7183 = 0.0;
for (Walk t244(({ const Value t245 = w_7181; ({ const Value t246[] = {Value((num(s2_7182) - 20.0)), add(s2_7182, Value(20.0)), TX(47)}; invoke(t245, NM(74), SITE(156), t246, uint32_t(3)); }); })); t244.next();) { Value t_7184 = t244.now();
if (!truthy(get(t_7184, NM(76), SITE(157)))) {
(void)(k_7183 = ({ double t250 = k_7183; Jmax(t250, ({ Value t249 = ({ const Value t247[] = {Value((num(s2_7182) - num(get(t_7184, NM(77), SITE(158))))), Value((-1.0)), Value(15.0)}; call(G.ease_225, undefined, t247, uint32_t(3)); }); (num(t249) * (1.0 - num(({ const Value t248[] = {Value((num(s2_7182) - num(get(t_7184, NM(75), SITE(159))))), Value((-15.0)), Value(1.0)}; call(G.ease_225, undefined, t248, uint32_t(3)); })))); })); }));
}
}
if ((equal(get(get(w_7181, NM(78), SITE(160)), NM(49), SITE(161)), TX(42)) && (k_7183 < 0.4))) {
for (Walk t251(({ const Value t252 = w_7181; ({ const Value t253[] = {Value((num(s2_7182) - 20.0)), add(s2_7182, Value(20.0)), TX(48)}; invoke(t252, NM(74), SITE(162), t253, uint32_t(3)); }); })); t251.next();) { Value g_7185 = t251.now();
(void)(k_7183 = ({ double t257 = k_7183; Jmax(t257, ({ double t256 = (0.4 * num(({ const Value t254[] = {Value((num(s2_7182) - num(get(g_7185, NM(77), SITE(163))))), Value((-1.0)), Value(9.0)}; call(G.ease_225, undefined, t254, uint32_t(3)); }))); (t256 * (1.0 - num(({ const Value t255[] = {Value((num(s2_7182) - num(get(g_7185, NM(75), SITE(164))))), Value((-9.0)), Value(1.0)}; call(G.ease_225, undefined, t255, uint32_t(3)); })))); })); }));
}
}
return k_7183;
}
// function 10393
Value w125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value stop2_7805 = c.fn->held_()[0];  Value t_7915 = c[0]; Value q2_7916 = c[1]; 
if ((equal(Value(kindOf(q2_7916)), TX(100)) && (equal(q2_7916, TX(101)) || less(element(({ const Value t1170[] = {q2_7916}; call(G.colourOf_385, undefined, t1170, uint32_t(1)); }), 1.0), Value(0.55), 0)))) {
(void)({ const Value t1171 = G.SOFT_383; ({ const Value t1172[] = {self}; invoke(t1171, NM(232), SITE(777), t1172, uint32_t(1)); }); });
}
(void)({ const Value t1173 = stop2_7805; ({ const Value t1174[] = {self, t_7915, q2_7916}; invoke(t1173, NM(226), SITE(778), t1174, uint32_t(3)); }); });
return undefined;
}
// tube 10552
Value w145(const Call& c) { Globals& G = *now_; (void)c;   Box* P14_7939 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_7926 = num(c.fn->held_()[1]); const Value css12_7922 = c.fn->held_()[2]; const Value L3_7924 = c.fn->held_()[3]; const Value c2_7921 = c.fn->held_()[4];  Value a2_8039 = c[0]; Value b_8040 = c[1]; Value w_8041 = c[2]; Value h4_8042 = c[3]; Value q2_8043 = c[4]; Value t1340 = c[5]; if (t1340.undef()) t1340 = w_8041; Value w1_8044 = t1340; 
double e_8045 = ((num(w_8041) - num(w1_8044)) / 2.0);
(void)({ const Value t1341 = P14_7939->v; ({ const Value t1342[] = {f146(0.0, 1.0, a2_8039, w_8041, b_8040, e_8045, w1_8044, h4_8042), q2_8043, Value(false)}; invoke(t1341, NM(245), SITE(873), t1342, uint32_t(3)); }); });
if (((m3_7926 * num(w_8041)) > 2.0)) {
{
(void)({ const Value t1343 = P14_7939->v; ({ const Value t1344[] = {f146(0.62, 1.0, a2_8039, w_8041, b_8040, e_8045, w1_8044, h4_8042), Value(0.16)}; invoke(t1343, NM(250), SITE(874), t1344, uint32_t(2)); }); });
(void)({ const Value t1345 = P14_7939->v; ({ const Value t1346[] = {f146(0.84, 1.0, a2_8039, w_8041, b_8040, e_8045, w1_8044, h4_8042), Value(0.16)}; invoke(t1345, NM(250), SITE(875), t1346, uint32_t(2)); }); });
(void)({ const Value t1347 = P14_7939->v; ({ const Value t1348[] = {f146(0.1, 0.28, a2_8039, w_8041, b_8040, e_8045, w1_8044, h4_8042)}; invoke(t1347, NM(244), SITE(876), t1348, uint32_t(1)); }); });
(void)({ const Value t1350 = ({ const Value t1349[] = {G.WHITE2_393, Value((0.12 * num(get(L3_7924, NM(263), SITE(877)))))}; call(css12_7922, undefined, t1349, uint32_t(2)); }); set(c2_7921, NM(25), t1350, SITE(878)); t1350; });
(void)({ const Value t1351 = c2_7921; invoke(t1351, NM(161), SITE(879), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1352 = P14_7939->v; ({ const Value t1353[] = {listed({listed({listed({a2_8039, b_8040}), listed({add(a2_8039, Value(e_8045)), add(b_8040, h4_8042)}), listed({Value((num(add(a2_8039, w_8041)) - e_8045)), add(b_8040, h4_8042)}), listed({add(a2_8039, w_8041), b_8040})})})}; invoke(t1352, NM(246), SITE(880), t1353, uint32_t(1)); }); });
return undefined;
}
// Y 13272
double f234(Value b_8884, Value y_8849, Value m3_8850) { 
return (num(y_8849) - (num(b_8884) * num(m3_8850)));
}
// function 15187
Value w269(const Call& c) { (void)c;   const Value a2_9168 = c.fn->held_()[0]; Box* x_9194 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double b_9169 = num(c.fn->held_()[2]);  const Value t3772 = listOf(c[0]); Value u_9197 = element(t3772, 0.0); Value v_9198 = element(t3772, 1.0); 
return listed({add(add(a2_9168, x_9194->v), u_9197), add(Value(b_9169), v_9198)});
}
// function 19001
Value w301(const Call& c) { (void)c;   const Value s2_9418 = c.fn->held_()[0];  Value a2_9421 = c[0]; Value b_9422 = c[1]; 
return Value(({ double t4281 = std::fabs((num(get(a2_9421, NM(77), SITE(2695))) - num(s2_9418))); (t4281 - std::fabs((num(get(b_9422, NM(77), SITE(2696))) - num(s2_9418)))); }));
}
// trend 19099
Value w307(const Call& c) { (void)c;   Box* top2_9507 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Ha_9499 = c.fn->held_()[1]; Box* peak3_9506 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_9559 = c.fn->held_()[3]; const Value Hb_9500 = c.fn->held_()[4];  Value x2_9564 = c[0]; 
return (less(x2_9564, top2_9507->v, 0) ? f305(x2_9564, Ha_9499, peak3_9506, top2_9507, run9_9559) : f306(x2_9564, Hb_9500, peak3_9506, top2_9507, run9_9559));
}
// run9 19101
double f308(Value h4_9569, Value V3_9565, Value R3_9495) { 
return Jmax(900.0, ({ double t4764 = (1.5 * std::fabs((num(h4_9569) - num(V3_9565)))); (t4764 / ((num(get(R3_9495, NM(288), SITE(2998))) / 100.0) * 0.7)); }));
}
// function 19118
Value w313(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_9498 = c.fn->held_()[0]; const Value floor9_9510 = c.fn->held_()[1]; Box* trend_9509 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value R3_9495 = c.fn->held_()[3]; Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value id_9493 = c.fn->held_()[5];  Value x2_9579 = c[0]; Value i_9580 = c[1]; 
double w_9581 = ({ double t4779 = ({ Value t4778 = ({ const Value t4776[] = {x2_9579, Value(0.0), Value(2500.0)}; call(G.ease_225, undefined, t4776, uint32_t(3)); }); (num(t4778) * num(({ const Value t4777[] = {Value((num(L3_9498) - num(x2_9579))), Value(0.0), Value(2500.0)}; call(G.ease_225, undefined, t4777, uint32_t(3)); }))); }); (t4779 * num(f311(x2_9579, seed2_9426, id_9493))); });
return Value(Jmax(num(floor9_9510), num(({ Value t4786 = ({ const Value t4780[] = {x2_9579}; call(trend_9509->v, undefined, t4780, uint32_t(1)); }); add(t4786, Value((w_9581 * ({ double t4785 = ({ Value t4782 = get(R3_9495, NM(474), SITE(2999)); (num(t4782) * num(({ const Value t4781[] = {seed2_9426->v, add(Value(300.0), id_9493), Value(((num(x2_9579) / num(get(R3_9495, NM(70), SITE(3000)))) * 2.0))}; call(G.noise_227, undefined, t4781, uint32_t(3)); }))); }); (t4785 + ({ Value t4784 = get(R3_9495, NM(475), SITE(3001)); (num(t4784) * ((num(({ const Value t4783[] = {seed2_9426->v, Value(52.0), id_9493, i_9580}; call(G.hash_226, undefined, t4783, uint32_t(4)); })) * 2.0) - 1.0)); })); })))); }))));
}
// function 19322
Value w338(const Call& c) { (void)c;   const Value what_9715 = c.fn->held_()[0]; const Value x2_9716 = c.fn->held_()[1];  Value q2_9717 = c[0]; 
return Value((equal(element(q2_9717, 0.0), what_9715) && (std::fabs((num(element(q2_9717, 1.0)) - num(x2_9716))) < 8000.0)));
}
// function 19325
Value w341(const Call& c) { (void)c;   const Value was_9544 = c.fn->held_()[0];  Value q2_9728 = c[0]; 
return Value(!truthy(({ const Value t4925 = was_9544; ({ const Value t4926[] = {element(q2_9728, 0.0)}; invoke(t4925, NM(277), SITE(3074), t4926, uint32_t(1)); }); })));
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
// cup 25640
Value w564(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value o_10989 = c.fn->held_()[3]; const Value area5_10986 = c.fn->held_()[4];   
return ({ double t7786 = (num(x_10991) - 0.03); double t7787 = (num(y_10992) - 0.03); f555(Value(t7786), Value(t7787), 0.075, 0.11, ({ const Value t7784[] = {({ const Value t7785 = get(o_10989, NM(149), SITE(5309)); truthy(t7785) ? t7785 : TX(343); })}; call(tint4_10983, undefined, t7784, uint32_t(1)); }), undefined, area5_10986); });
}
// probe 25904
Value w633(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value disc_10987 = c.fn->held_()[3]; const Value it_10993 = c.fn->held_()[4]; const Value line8_10984 = c.fn->held_()[5]; const Value c2_10980 = c.fn->held_()[6]; const Value w_10981 = c.fn->held_()[7];   
(void)({ Value t8107 = listed({listed({Value((num(x_10991) - 0.05)), y_10992}), listed({add(x_10991, Value(0.2)), Value((num(y_10992) - 0.06))})}); f556(t8107, 0.02, ({ const Value t8106[] = {TX(395)}; call(tint4_10983, undefined, t8106, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t8108[] = {Value((num(x_10991) - 0.05)), y_10992, Value(0.03), it_10993, Value(false)}; call(disc_10987, undefined, t8108, uint32_t(5)); });
return undefined;
}
// warm15 30972
Value f857(Value a2_12665, Value css12_12630, Value n3_12641) { if (missing(a2_12665)) a2_12665 = Value(1.0); 
return ({ const Value t13306[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_12641))) * num(a2_12665)))}; call(css12_12630, undefined, t13306, uint32_t(2)); });
}
Value w857(const Call& c) { (void)c; const Value css12_12630 = c.fn->held_()[0]; const Value n3_12641 = c.fn->held_()[1]; return Value(f857(c[0], css12_12630, n3_12641)); }
// fill 31079
Value f882(Value list5_12773, Value col_12774, double al_12775, Value c2_12728, Value K_12722, Value X_12736, Value Y_12737, double T4_12733, Value css12_12729) { if (missing(al_12775)) al_12775 = 1.0; 
if ((!truthy(({ Value t13533; t13533 = ({ const Value t13534 = list5_12773; if (t13534.none()) goto L13532; lengthOf(t13534, SITE(8703)); }); L13532: t13533; })) || (al_12775 < 0.02))) {
return undefined;
}
(void)({ const Value t13535 = c2_12728; invoke(t13535, NM(159), SITE(8704), nullptr, uint32_t(0)); });
for (Walk t13536(list5_12773); t13536.next();) { Value q2_12776 = t13536.now();
(void)({ const Value t13537 = K_12722; ({ const Value t13538[] = {c2_12728, q2_12776, X_12736, Y_12737, Value(T4_12733)}; invoke(t13537, NM(278), SITE(8705), t13538, uint32_t(5)); }); });
}
(void)({ const Value t13540 = ({ const Value t13539[] = {col_12774, Value(al_12775)}; call(css12_12729, undefined, t13539, uint32_t(2)); }); set(c2_12728, NM(25), t13540, SITE(8706)); t13540; });
(void)({ const Value t13541 = c2_12728; invoke(t13541, NM(161), SITE(8707), nullptr, uint32_t(0)); });
return undefined;
}
// function 31754
Value w956(const Call& c) { (void)c;     Value a2_12982 = c[0]; 
return ({ const Value t14613 = a2_12982; ({ const Value t14614[] = {Value((-1.0))}; invoke(t14613, NM(924), SITE(9290), t14614, uint32_t(1)); }); });
}
// function 31841
Value w968(const Call& c) { (void)c;     Value b_13010 = c[0]; 
return Value(({ const double t14807 = (-1.0); set(b_13010, NM(114), Value(t14807), SITE(9420)); t14807; }));
}
// function 31891
Value w977(const Call& c) { (void)c;     Value S37_13024 = c[0]; 
return ({ Obj* t14911 = object(4); copyInto(t14911, ({ const Value t14912 = S37_13024; ({ const Value t14913[] = {({ const Value t14914 = S37_13024; ({ const Value t14915[] = {TX(672), TX(886), TX(718)}; invoke(t14914, NM(919), SITE(9487), t14915, uint32_t(3)); }); })}; invoke(t14912, NM(909), SITE(9488), t14913, uint32_t(1)); }); })); t14911->put(NM(141), Value(1.0)); t14911->put(NM(140), Value(1.0)); t14911->put(NM(667), Value(1.0)); Value{t14911}; });
}
// stop 32084
Value w999(const Call& c) { (void)c;   const Value S37_13072 = c.fn->held_()[0];   
return Value(less(get(S37_13072, NM(122), SITE(9764)), Value(200.0), 1));
}
// function 32525
Value w1084(const Call& c) { (void)c;   const Value S37_13244 = c.fn->held_()[0];  Value a2_13246 = c[0]; Value i_13247 = c[1]; 
return ({ const Value t16338 = a2_13246; ({ const Value t16339[] = {({ Value t16340 = get(S37_13244, NM(7), SITE(10471)); add(t16340, Value((0.8 * (num(i_13247) - 1.0)))); }), get(S37_13244, NM(108), SITE(10472))}; invoke(t16338, NM(918), SITE(10473), t16339, uint32_t(2)); }); });
}
// function 32704
static Sleeper g1110(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13302 = c[0]; 
const Value t16702 = listOf(({ const Value t16701[] = {S37_13302, Value(function(w1111, "", 2, {}, 2)), Value(2.0)}; call(G.group2_1112, undefined, t16701, uint32_t(3)); })); Value w_13303 = element(t16702, 0.0); Value m3_13304 = element(t16702, 1.0);
(void)(co_await Each{({ const Value t16703 = S37_13302; ({ const Value t16704[] = {({ const Value t16705 = w_13303; ({ const Value t16706[] = {add(get(S37_13302, NM(7), SITE(10685)), Value(0.5)), get(S37_13302, NM(108), SITE(10686))}; invoke(t16705, NM(918), SITE(10687), t16706, uint32_t(2)); }); }), ({ const Value t16707 = m3_13304; ({ const Value t16708[] = {Value((num(get(S37_13302, NM(7), SITE(10688))) - 0.5)), get(S37_13302, NM(108), SITE(10689))}; invoke(t16707, NM(918), SITE(10690), t16708, uint32_t(2)); }); })}; invoke(t16703, NM(270), SITE(10691), t16704, uint32_t(2)); }); })});
(void)({ const double t16709 = (-1.0); set(w_13303, NM(114), Value(t16709), SITE(10692)); t16709; });
(void)({ const double t16710 = 1.0; set(m3_13304, NM(114), Value(t16710), SITE(10693)); t16710; });
(void)(co_await Each{({ const Value t16711 = m3_13304; ({ const Value t16712[] = {TX(988), Value(2.0)}; invoke(t16711, NM(922), SITE(10694), t16712, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16713 = S37_13302; ({ const Value t16714[] = {({ const Value t16715 = m3_13304; ({ const Value t16716[] = {TX(1115), Value(5.0), made(SHAPE(104), {TX(1043)})}; invoke(t16715, NM(922), SITE(10695), t16716, uint32_t(3)); }); }), ({ const Value t16717 = w_13303; ({ const Value t16718[] = {TX(926), Value(5.0)}; invoke(t16717, NM(922), SITE(10696), t16718, uint32_t(2)); }); })}; invoke(t16713, NM(270), SITE(10697), t16714, uint32_t(2)); }); })});
if (truthy(({ const Value t16719 = S37_13302; ({ const Value t16720[] = {Value(0.8)}; invoke(t16719, NM(221), SITE(10698), t16720, uint32_t(1)); }); }))) {
{
(void)({ const Value t16721 = S37_13302; ({ const Value t16722[] = {TX(791), Value((-16.0)), w_13303}; invoke(t16721, NM(902), SITE(10699), t16722, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16723 = S37_13302; ({ const Value t16724[] = {({ const Value t16725 = m3_13304; ({ const Value t16726[] = {TX(791), Value(2.0)}; invoke(t16725, NM(922), SITE(10700), t16726, uint32_t(2)); }); }), ({ const Value t16727 = w_13303; ({ const Value t16728[] = {TX(950), Value(2.0)}; invoke(t16727, NM(922), SITE(10701), t16728, uint32_t(2)); }); })}; invoke(t16723, NM(270), SITE(10702), t16724, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16729 = w_13303; ({ const Value t16730[] = {Value((num(get(S37_13302, NM(7), SITE(10703))) - 0.1)), get(S37_13302, NM(108), SITE(10704)), made(SHAPE(191), {Value(true)})}; invoke(t16729, NM(918), SITE(10705), t16730, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16731 = S37_13302; ({ const Value t16732[] = {({ const Value t16733 = m3_13304; ({ const Value t16734[] = {TX(1116), Value(4.0)}; invoke(t16733, NM(922), SITE(10706), t16734, uint32_t(2)); }); }), ({ const Value t16735 = w_13303; ({ const Value t16736[] = {TX(1116), Value(4.0)}; invoke(t16735, NM(922), SITE(10707), t16736, uint32_t(2)); }); })}; invoke(t16731, NM(270), SITE(10708), t16732, uint32_t(2)); }); })});
(void)({ const Value t16737 = S37_13302; ({ const Value t16738[] = {TX(965), Value((-18.0)), m3_13304}; invoke(t16737, NM(902), SITE(10709), t16738, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16739 = S37_13302; ({ const Value t16740[] = {({ const Value t16741 = w_13303; ({ const Value t16742[] = {Value(1.0)}; invoke(t16741, NM(924), SITE(10710), t16742, uint32_t(1)); }); }), ({ const Value t16743 = m3_13304; ({ const Value t16744[] = {Value(1.0)}; invoke(t16743, NM(924), SITE(10711), t16744, uint32_t(1)); }); })}; invoke(t16739, NM(270), SITE(10712), t16740, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t16745 = w_13303; ({ const Value t16746[] = {TX(792), Value(2.4)}; invoke(t16745, NM(922), SITE(10713), t16746, uint32_t(2)); }); })});
(void)({ const Value t16747 = S37_13302; ({ const Value t16748[] = {({ const Value t16749 = w_13303; ({ const Value t16750[] = {Value(1.0), made(SHAPE(181), {Value(1.9)})}; invoke(t16749, NM(924), SITE(10714), t16750, uint32_t(2)); }); })}; invoke(t16747, NM(317), SITE(10715), t16748, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16751 = m3_13304; ({ const Value t16752[] = {TX(1115), Value(3.0)}; invoke(t16751, NM(922), SITE(10716), t16752, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16753 = m3_13304; ({ const Value t16754[] = {TX(866), Value(0.1)}; invoke(t16753, NM(922), SITE(10717), t16754, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16755 = m3_13304; ({ const Value t16756[] = {TX(1117), Value(4.0)}; invoke(t16755, NM(922), SITE(10718), t16756, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16757 = m3_13304; ({ const Value t16758[] = {TX(686), Value(2.0)}; invoke(t16757, NM(922), SITE(10719), t16758, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16759 = m3_13304; ({ const Value t16760[] = {Value(12.0)}; invoke(t16759, NM(360), SITE(10720), t16760, uint32_t(1)); }); })});
(void)({ const Value t16761 = TX(694); set(m3_13304, NM(57), t16761, SITE(10721)); t16761; });
(void)(co_await Each{({ const Value t16762 = m3_13304; ({ const Value t16763[] = {TX(674), Value(6.0), made(SHAPE(104), {TX(694)})}; invoke(t16762, NM(922), SITE(10722), t16763, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16764 = m3_13304; ({ const Value t16765[] = {Value((-1.0))}; invoke(t16764, NM(924), SITE(10723), t16765, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1110(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1110(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// function 33059
static Sleeper g1150(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13397 = c.fn->held_()[0]; const Value l_13399 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17510 = S37_13397; ({ const Value t17511[] = {Value(1.4)}; invoke(t17510, NM(856), SITE(11252), t17511, uint32_t(1)); }); })});
(void)({ const Value t17512 = l_13399; ({ const Value t17513[] = {Value(function(w1151, "", 1, {}, 2))}; invoke(t17512, NM(21), SITE(11253), t17513, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17514 = S37_13397; ({ Arr* t17515 = array(1); spread(t17515, ({ const Value t17516 = l_13399; ({ const Value t17517[] = {Value(function(w1152, "", 1, {S37_13397}, 2))}; invoke(t17516, NM(16), SITE(11254), t17517, uint32_t(1)); }); })); const Value t17515r = invoke(t17514, NM(270), SITE(11255), t17515->a, uint32_t(t17515->n)); keep(t17515); t17515r; }); })});
(void)({ const Value t17518 = l_13399; ({ const Value t17519[] = {Value(function(w1153, "", 1, {}, 2))}; invoke(t17518, NM(21), SITE(11256), t17519, uint32_t(1)); }); });
co_return undefined;
}
Value w1150(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1150(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33062
Value w1152(const Call& c) { (void)c;   const Value S37_13397 = c.fn->held_()[0];  Value r_13407 = c[0]; 
return ({ const Value t17521 = r_13407; ({ const Value t17522[] = {Value((num(element(get(S37_13397, NM(322), SITE(11258)), 0.0)) - 2.0)), get(r_13407, NM(108), SITE(11259)), made(SHAPE(181), {Value(3.6)})}; invoke(t17521, NM(918), SITE(11260), t17522, uint32_t(3)); }); });
}
// function 33619
static Sleeper g1209(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13527 = c[0]; 
Value a2_13528 = ({ const Value t18653 = S37_13527; ({ const Value t18654[] = {({ Obj* t18655 = object(5); copyInto(t18655, ({ const Value t18656 = S37_13527; ({ const Value t18657[] = {TX(672)}; invoke(t18656, NM(909), SITE(12058), t18657, uint32_t(1)); }); })); t18655->put(NM(141), Value(1.0)); t18655->put(NM(276), Value(1.0)); t18655->put(NM(139), Value(1.0)); t18655->put(NM(667), Value(1.0)); Value{t18655}; }), TX(12)}; invoke(t18653, NM(920), SITE(12059), t18654, uint32_t(2)); }); }); Value g_13529 = ({ const Value t18658 = S37_13527; ({ const Value t18659[] = {TX(996), a2_13528, made(SHAPE(149), {Value(0.55)})}; invoke(t18658, NM(921), SITE(12060), t18659, uint32_t(3)); }); });
(void)({ const Value t18660 = TX(694); set(a2_13528, NM(57), t18660, SITE(12061)); t18660; });
(void)(co_await Each{({ const Value t18661 = a2_13528; ({ const Value t18662[] = {get(S37_13527, NM(7), SITE(12062)), get(S37_13527, NM(108), SITE(12063)), made(SHAPE(181), {Value(0.9)})}; invoke(t18661, NM(918), SITE(12064), t18662, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18663 = a2_13528; ({ const Value t18664[] = {TX(674), Value(4.0), made(SHAPE(104), {TX(694)})}; invoke(t18663, NM(922), SITE(12065), t18664, uint32_t(3)); }); })});
(void)({ const Value t18665 = S37_13527; ({ const Value t18666[] = {TX(936), Value((-10.0)), a2_13528}; invoke(t18665, NM(902), SITE(12066), t18666, uint32_t(3)); }); });
Value b_13530 = ({ const Value t18667 = S37_13527; ({ const Value t18668[] = {TX(684), TX(9)}; invoke(t18667, NM(920), SITE(12067), t18668, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18669 = b_13530; ({ const Value t18670[] = {add(get(S37_13527, NM(7), SITE(12068)), Value(2.4)), get(S37_13527, NM(108), SITE(12069))}; invoke(t18669, NM(918), SITE(12070), t18670, uint32_t(2)); }); })});
(void)({ const Value t18671 = S37_13527; ({ const Value t18672[] = {TX(986), Value((-12.0)), b_13530}; invoke(t18671, NM(902), SITE(12071), t18672, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18673 = S37_13527; ({ const Value t18674[] = {({ const Value t18675 = b_13530; ({ const Value t18676[] = {TX(926), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t18675, NM(922), SITE(12072), t18676, uint32_t(3)); }); }), ({ const Value t18677 = a2_13528; ({ const Value t18678[] = {TX(959), Value(2.0)}; invoke(t18677, NM(922), SITE(12073), t18678, uint32_t(2)); }); })}; invoke(t18673, NM(270), SITE(12074), t18674, uint32_t(2)); }); })});
(void)({ const bool t18679 = true; set(g_13529, NM(923), Value(t18679), SITE(12075)); t18679; });
(void)(co_await Each{({ const Value t18680 = g_13529; ({ const Value t18681[] = {add(get(S37_13527, NM(7), SITE(12076)), Value(1.5)), Value((num(get(S37_13527, NM(108), SITE(12077))) - 0.1)), made(SHAPE(181), {Value(1.6)})}; invoke(t18680, NM(918), SITE(12078), t18681, uint32_t(3)); }); })});
(void)({ const Value t18682 = S37_13527; ({ const Value t18683[] = {({ const Value t18684 = b_13530; ({ const Value t18685[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18684, NM(924), SITE(12079), t18685, uint32_t(2)); }); })}; invoke(t18682, NM(317), SITE(12080), t18683, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18686 = a2_13528; ({ const Value t18687[] = {TX(731), Value(2.4)}; invoke(t18686, NM(922), SITE(12081), t18687, uint32_t(2)); }); })});
(void)({ const Value t18688 = S37_13527; ({ const Value t18689[] = {TX(732), Value((-12.0)), a2_13528}; invoke(t18688, NM(902), SITE(12082), t18689, uint32_t(3)); }); });
(void)({ const bool t18690 = false; set(g_13529, NM(923), Value(t18690), SITE(12083)); t18690; });
if (({ Value t18691 = get(get(S37_13527, NM(929), SITE(12084)), NM(861), SITE(12085)); !equal(t18691, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t18692 = S37_13527; ({ const Value t18693[] = {({ const Value t18694 = Value(function(w1210, "", 0, {S37_13527}, 0)); call(t18694, undefined, nullptr, uint32_t(0)); })}; invoke(t18692, NM(317), SITE(12086), t18693, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18695 = a2_13528; ({ const Value t18696[] = {Value(14.0), made(SHAPE(240), {Value(false)})}; invoke(t18695, NM(360), SITE(12087), t18696, uint32_t(2)); }); })});
(void)({ const Value t18697 = TX(694); set(a2_13528, NM(57), t18697, SITE(12088)); t18697; });
}
}
(void)(co_await Each{({ const Value t18698 = a2_13528; ({ const Value t18699[] = {Value(1.0), made(SHAPE(181), {Value(1.0)})}; invoke(t18698, NM(924), SITE(12089), t18699, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18700 = S37_13527; ({ const Value t18701[] = {Value(12.0)}; invoke(t18700, NM(856), SITE(12090), t18701, uint32_t(1)); }); })});
co_return undefined;
}
Value w1209(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1209(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36504
static Sleeper g1416(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14153 = c[0]; 
const Value t22555 = listOf(({ const Value t22554[] = {S37_14153, TX(679), Value(2.0), TX(12), Value(1.7)}; call(G.group4_1138, undefined, t22554, uint32_t(5)); })); Value a2_14154 = element(t22555, 0.0); Value b_14155 = element(t22555, 1.0); Value c2_14156 = ({ const Value t22556 = S37_14153; ({ const Value t22557[] = {TX(672), TX(12)}; invoke(t22556, NM(920), SITE(14562), t22557, uint32_t(2)); }); }); Value g_14157 = ({ const Value t22558 = S37_14153; ({ const Value t22559[] = {TX(1324), Value((num(get(a2_14154, NM(7), SITE(14563))) - 0.85)), get(S37_14153, NM(108), SITE(14564)), made(SHAPE(247), {Value(0.5)})}; invoke(t22558, NM(927), SITE(14565), t22559, uint32_t(4)); }); });
(void)({ const Value t22563 = ({ const Value t22562 = ({ const Value t22561 = ({ const Value t22560 = TX(919); set(b_14155, NM(113), t22560, SITE(14566)); t22560; }); set(a2_14154, NM(113), t22561, SITE(14567)); t22561; }); set(b_14155, NM(458), t22562, SITE(14568)); t22562; }); set(a2_14154, NM(458), t22563, SITE(14569)); t22563; });
(void)({ const Value t22564 = c2_14156; const Value t22566 = get(t22564, NM(7), SITE(14570)); const double t22567 = (num(t22566) - 5.0); set(t22564, NM(7), Value(t22567), SITE(14571)); t22567; });
Value tie_14158 = ({ const Value t22568 = S37_14153; ({ const Value t22569[] = {({ const Value t22570 = Value(function(w1417, "", 0, {g_14157, a2_14154, b_14155}, 0)); call(t22570, undefined, nullptr, uint32_t(0)); })}; invoke(t22568, NM(317), SITE(14572), t22569, uint32_t(1)); }); });
(void)({ tie_14158; undefined; });
(void)(co_await Each{({ const Value t22571 = S37_14153; ({ const Value t22572[] = {({ const Value t22573 = a2_14154; ({ const Value t22574[] = {add(get(S37_14153, NM(7), SITE(14573)), Value(0.85)), get(S37_14153, NM(108), SITE(14574)), made(SHAPE(202), {Value(0.6), Value(true)})}; invoke(t22573, NM(918), SITE(14575), t22574, uint32_t(3)); }); }), ({ const Value t22575 = b_14155; ({ const Value t22576[] = {Value((num(get(S37_14153, NM(7), SITE(14576))) - 0.85)), get(S37_14153, NM(108), SITE(14577)), made(SHAPE(202), {Value(0.6), Value(true)})}; invoke(t22575, NM(918), SITE(14578), t22576, uint32_t(3)); }); })}; invoke(t22571, NM(270), SITE(14579), t22572, uint32_t(2)); }); })});
(void)({ const double t22577 = 0.02; set(g_14157, NM(635), Value(t22577), SITE(14580)); t22577; });
(void)({ const double t22579 = ({ const double t22578 = 0.0; set(b_14155, NM(458), Value(t22578), SITE(14581)); t22578; }); set(a2_14154, NM(458), Value(t22579), SITE(14582)); t22579; });
(void)(co_await Each{({ const Value t22580 = S37_14153; ({ const Value t22581[] = {({ const Value t22582 = a2_14154; ({ const Value t22583[] = {TX(1054), Value(3.0)}; invoke(t22582, NM(922), SITE(14583), t22583, uint32_t(2)); }); }), ({ const Value t22584 = b_14155; ({ const Value t22585[] = {TX(682), Value(3.0)}; invoke(t22584, NM(922), SITE(14584), t22585, uint32_t(2)); }); })}; invoke(t22580, NM(270), SITE(14585), t22581, uint32_t(2)); }); })});
(void)({ const Value t22586 = S37_14153; ({ const Value t22587[] = {({ const Value t22588 = c2_14156; ({ const Value t22589[] = {Value((num(get(S37_14153, NM(7), SITE(14586))) - 2.4)), get(S37_14153, NM(108), SITE(14587)), G.slow3_1137}; invoke(t22588, NM(918), SITE(14588), t22589, uint32_t(3)); }); })}; invoke(t22586, NM(317), SITE(14589), t22587, uint32_t(1)); }); });
(void)({ const double t22590 = 1.0; set(g_14157, NM(204), Value(t22590), SITE(14590)); t22590; });
(void)({ const Value t22591 = S37_14153; ({ const Value t22592[] = {TX(1130), Value((-20.0)), g_14157}; invoke(t22591, NM(902), SITE(14591), t22592, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22593 = S37_14153; ({ const Value t22594[] = {({ const Value t22595 = a2_14154; ({ const Value t22596[] = {TX(790), Value(1.6)}; invoke(t22595, NM(922), SITE(14592), t22596, uint32_t(2)); }); }), ({ const Value t22597 = b_14155; ({ const Value t22598[] = {TX(790), Value(1.6)}; invoke(t22597, NM(922), SITE(14593), t22598, uint32_t(2)); }); })}; invoke(t22593, NM(270), SITE(14594), t22594, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22599 = c2_14156; ({ const Value t22600[] = {TX(470), Value(2.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22599, NM(922), SITE(14595), t22600, uint32_t(3)); }); })});
(void)({ const double t22601 = 0.0; set(g_14157, NM(204), Value(t22601), SITE(14596)); t22601; });
(void)({ const double t22602 = 0.5; set(g_14157, NM(635), Value(t22602), SITE(14597)); t22602; });
(void)({ const Value t22604 = ({ const Value t22603 = TX(919); set(b_14155, NM(458), t22603, SITE(14598)); t22603; }); set(a2_14154, NM(458), t22604, SITE(14599)); t22604; });
(void)(co_await Each{({ const Value t22605 = S37_14153; ({ const Value t22606[] = {({ const Value t22607 = a2_14154; ({ const Value t22608[] = {add(element(get(S37_14153, NM(322), SITE(14600)), 1.0), Value(4.0)), get(S37_14153, NM(108), SITE(14601)), made(SHAPE(202), {Value(1.0), Value(true)})}; invoke(t22607, NM(918), SITE(14602), t22608, uint32_t(3)); }); }), ({ const Value t22609 = b_14155; ({ const Value t22610[] = {add(element(get(S37_14153, NM(322), SITE(14603)), 1.0), Value(2.3)), get(S37_14153, NM(108), SITE(14604)), made(SHAPE(202), {Value(1.0), Value(true)})}; invoke(t22609, NM(918), SITE(14605), t22610, uint32_t(3)); }); }), ({ const Value t22611 = Value(function(w1418, "", 0, {S37_14153, c2_14156}, 0)); call(t22611, undefined, nullptr, uint32_t(0)); })}; invoke(t22605, NM(270), SITE(14606), t22606, uint32_t(3)); }); })});
(void)({ const bool t22614 = ({ const bool t22613 = ({ const bool t22612 = true; set(b_14155, NM(928), Value(t22612), SITE(14607)); t22612; }); set(a2_14154, NM(928), Value(t22613), SITE(14608)); t22613; }); set(g_14157, NM(928), Value(t22614), SITE(14609)); t22614; });
(void)(co_await Each{({ const Value t22615 = c2_14156; ({ const Value t22616[] = {Value(1.0), G.slow3_1137}; invoke(t22615, NM(924), SITE(14610), t22616, uint32_t(2)); }); })});
co_return undefined;
}
Value w1416(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1416(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39469
Value w1506(const Call& c) { (void)c;   const double W8_14581 = num(c.fn->held_()[0]); const Value c2_14495 = c.fn->held_()[1]; const Value q2_14501 = c.fn->held_()[2];   
(void)({ const double t23909 = W8_14581; set(c2_14495, NM(162), Value(t23909), SITE(15630)); t23909; });
(void)({ const Value t23910 = c2_14495; ({ const Value t23911[] = {get(q2_14501, NM(96), SITE(15631))}; invoke(t23910, NM(163), SITE(15632), t23911, uint32_t(1)); }); });
return undefined;
}
// function 44209
Value w1572(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_15164 = c.fn->held_()[0];  Value t_15200 = c[0]; 
if (equal(element(t_15200, 0.0), TX(1392))) {
{
const Value t25238 = listOf(({ const Value t25236 = ({ const Value t25234 = t_15200; ({ const Value t25235[] = {Value(1.0)}; invoke(t25234, NM(211), SITE(16566), t25235, uint32_t(1)); }); }); ({ const Value t25237[] = {TX(1)}; invoke(t25236, NM(20), SITE(16567), t25237, uint32_t(1)); }); })); Value n3_15207 = element(t25238, 0.0); Value R3_15208 = element(t25238, 1.0); Value a2_15209 = element(t25238, 2.0); Value b_15210 = element(t25238, 3.0); Value t25239 = element(t25238, 4.0); if (t25239.undef()) t25239 = Value(0.0); Value dx_15211 = t25239; Value t25240 = element(t25238, 5.0); if (t25240.undef()) t25240 = Value(0.0); Value dy_15212 = t25240; Value c3_15213 = element(ax2_15164, (equal(n3_15207, TX(1346)) ? (num(lengthOf(ax2_15164, SITE(16568))) - 1.0) : (equal(n3_15207, TX(1393)) ? 1.0 : 0.0)));
return made(SHAPE(297), {Value(1.0), Value(({ double t25241 = (num(get(c3_15213, NM(7), SITE(16569))) * 100.0); (t25241 + num(dx_15211)); })), Value(({ double t25242 = (num(get(c3_15213, NM(126), SITE(16570))) * 100.0); (t25242 + num(dy_15212)); })), Value(num(R3_15208)), Value(num(a2_15209)), Value(num(b_15210))});
}
}
Value e_15201 = ({ const Value t25243 = t_15200; ({ const Value t25244[] = {TX(1394)}; invoke(t25243, NM(357), SITE(16571), t25244, uint32_t(1)); }); }); Value on13_15202 = ({ const Value t25245 = t_15200; ({ const Value t25246[] = {TX(1395)}; invoke(t25245, NM(1059), SITE(16572), t25246, uint32_t(1)); }); }); Value c2_15203 = ({ const Value t25250 = ({ const Value t25249 = ({ const Value t25247 = t_15200; ({ const Value t25248[] = {TX(1396)}; invoke(t25247, NM(1059), SITE(16573), t25248, uint32_t(1)); }); }); truthy(t25249) ? t25249 : Value(less(e_15201, Value(0.0), 1)); }); truthy(t25250) ? t25250 : on13_15202; }); const Value t25256 = listOf(({ const Value t25251[] = {(less(e_15201, Value(0.0), 1) ? ({ const Value t25252 = t_15200; ({ const Value t25253[] = {Value(0.0), e_15201}; invoke(t25252, NM(211), SITE(16574), t25253, uint32_t(2)); }); }) : (truthy(c2_15203) ? ({ const Value t25254 = t_15200; ({ const Value t25255[] = {Value(0.0), Value((-1.0))}; invoke(t25254, NM(211), SITE(16575), t25255, uint32_t(2)); }); }) : t_15200))}; call(G.num3_1295, undefined, t25251, uint32_t(1)); })); Value x_15204 = element(t25256, 0.0); Value y_15205 = element(t25256, 1.0); Value r_15206 = element(t25256, 2.0);
return made(SHAPE(298), {x_15204, y_15205, r_15206, on13_15202, Value((less(e_15201, Value(0.0), 1) ? num(({ const Value t25257 = t_15200; ({ const Value t25258[] = {add(e_15201, Value(1.0)), Value((-1.0))}; invoke(t25257, NM(211), SITE(16576), t25258, uint32_t(2)); }); })) : 0.0)), ({ const Value t25259 = c2_15203; truthy(t25259) ? t25259 : Value(less(r_15206, Value(0.0), 1)); })});
}
// arc 44394
Value w1599(const Call& c) { (void)c;   const Value o_15374 = c.fn->held_()[0]; const double t_15368 = num(c.fn->held_()[1]); const double c2_15369 = num(c.fn->held_()[2]); const double d_15370 = num(c.fn->held_()[3]);  Value x_15386 = c[0]; Value y_15387 = c[1]; Value r_15388 = c[2]; Value a2_15389 = c[3]; Value b_15390 = c[4]; Value cc_15391 = c[5]; 
return ({ const Value t25572 = o_15374; ({ Arr* t25573 = array(5); spread(t25573, f1594(x_15386, y_15387, c2_15369, d_15370)); t25573->push(Value((num(r_15388) / 100.0))); t25573->push(add(a2_15389, Value(t_15368))); t25573->push(add(b_15390, Value(t_15368))); t25573->push(cc_15391); const Value t25573r = invoke(t25572, NM(175), SITE(16768), t25573->a, uint32_t(t25573->n)); keep(t25573); t25573r; }); });
}
// function 45939
Value w1690(const Call& c) { (void)c;   const Value ctx_15563 = c.fn->held_()[0]; const Value rgb10_15601 = c.fn->held_()[1]; const Value base10_15591 = c.fn->held_()[2]; const double fin2_15578 = num(c.fn->held_()[3]); const double u_15589 = num(c.fn->held_()[4]);  Value q2_15938 = c[0]; 
return f1655(q2_15938, 1.0, ctx_15563, rgb10_15601, base10_15591, fin2_15578, u_15589);
}
// function 52997
Value w1850(const Call& c) { (void)c;   const Value m3_17585 = c.fn->held_()[0];  Value v_17591 = c[0]; Value i_17592 = c[1]; 
return Value(((num(v_17591) * Jround((num(element(get(m3_17585, NM(181), SITE(19817)), i_17592)) * 24.0))) / 24.0));
}
// function 53235
Value w1899(const Call& c) { (void)c;   const Value mid5_17759 = c.fn->held_()[0]; const Value Q2_17733 = c.fn->held_()[1]; const Value e_17846 = c.fn->held_()[2];  Value i_17847 = c[0]; 
return Value(({ double t30811 = f1894(element(Q2_17733, i_17847)); (t30811 + (num(e_17846) * 0.17)); }));
}
// halo2 54277
Value f1964(Value K_18489, Value x_18490, double y_18491, double r_18492, Value col_18493, double a2_18494) { 
(void)(a2_18494 = ({ double t31951 = a2_18494; (t31951 * num(get(K_18489, NM(1000), SITE(20538)))); }));
if (((a2_18494 < 0.012) || (r_18492 < 2.0))) {
return undefined;
}
const Value t31952 = K_18489; needObject(t31952); Value c2_18495 = get(t31952, NM(128), SITE(20539)); Value css12_18496 = get(t31952, NM(233), SITE(20540)); Value g_18497 = ({ const Value t31953 = c2_18495; ({ const Value t31954[] = {x_18490, Value(y_18491), Value(0.0), x_18490, Value(y_18491), Value(r_18492)}; invoke(t31953, NM(42), SITE(20541), t31954, uint32_t(6)); }); });
(void)({ const Value t31955 = g_18497; ({ const Value t31956[] = {Value(0.0), ({ const Value t31957[] = {col_18493, Value(a2_18494)}; call(css12_18496, undefined, t31957, uint32_t(2)); })}; invoke(t31955, NM(43), SITE(20542), t31956, uint32_t(2)); }); });
(void)({ const Value t31958 = g_18497; ({ const Value t31959[] = {Value(0.16), ({ const Value t31960[] = {col_18493, Value((a2_18494 * 0.52))}; call(css12_18496, undefined, t31960, uint32_t(2)); })}; invoke(t31958, NM(43), SITE(20543), t31959, uint32_t(2)); }); });
(void)({ const Value t31961 = g_18497; ({ const Value t31962[] = {Value(0.45), ({ const Value t31963[] = {col_18493, Value((a2_18494 * 0.16))}; call(css12_18496, undefined, t31963, uint32_t(2)); })}; invoke(t31961, NM(43), SITE(20544), t31962, uint32_t(2)); }); });
(void)({ const Value t31964 = g_18497; ({ const Value t31965[] = {Value(1.0), ({ const Value t31966[] = {col_18493, Value(0.0)}; call(css12_18496, undefined, t31966, uint32_t(2)); })}; invoke(t31964, NM(43), SITE(20545), t31965, uint32_t(2)); }); });
(void)({ const Value t31967 = g_18497; set(c2_18495, NM(25), t31967, SITE(20546)); t31967; });
(void)({ const Value t31968 = c2_18495; ({ const Value t31969[] = {Value((num(x_18490) - r_18492)), Value((y_18491 - r_18492)), Value((r_18492 * 2.0)), Value((r_18492 * 2.0))}; invoke(t31968, NM(44), SITE(20547), t31969, uint32_t(4)); }); });
return undefined;
}
// mouth2 55928
Value f1999(Value X_19066, Value za_19067, Value zb_19068, Value Ha_19069, Value Hb_19070, Box* PX_18609, Box* PY_18610, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { 

return listed({f2000((-3.4), za_19067, ({ const Value t33953[] = {Value((num(X_19066) - 3.4))}; call(Ha_19069, undefined, t33953, uint32_t(1)); }), PX_18609, X_19066, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603), f2000(3.4, za_19067, ({ const Value t33954[] = {add(X_19066, Value(3.4))}; call(Ha_19069, undefined, t33954, uint32_t(1)); }), PX_18609, X_19066, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603), f2000(3.4, zb_19068, ({ const Value t33955[] = {add(X_19066, Value(3.4))}; call(Hb_19070, undefined, t33955, uint32_t(1)); }), PX_18609, X_19066, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603), f2000((-3.4), zb_19068, ({ const Value t33956[] = {Value((num(X_19066) - 3.4))}; call(Hb_19070, undefined, t33956, uint32_t(1)); }), PX_18609, X_19066, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)});
}
// W8 56652
double f2063(double y_19556) { 
return (3.4 - ((2.7 * y_19556) / 30.0));
}
// function 57121
Value w2078(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_19569 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double W8_19719 = num(c.fn->held_()[2]); const double m3_19568 = num(c.fn->held_()[3]); Box* y_19570 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double T5_19720 = num(c.fn->held_()[5]);  const Value t35847 = listOf(c[0]); Value a2_19722 = element(t35847, 0.0); Value b_19723 = element(t35847, 1.0); Value j_19724 = c[1]; 
return ({ const Value t35848 = c2_18573->v; const Value t35849 = element(t35848, (truthy(j_19724) ? TX(102) : TX(103))); ({ const Value t35850[] = {({ Value t35851 = X_19569->v; add(t35851, Value((((num(a2_19722) * W8_19719) * 0.5) * m3_19568))); }), Value(({ Value t35852 = y_19570->v; (num(t35852) - ((num(b_19723) * T5_19720) * m3_19568)); }))}; call(t35849, t35848, t35850, uint32_t(2)); }); });
}
// pt 57291
Value f2094(double u_19828, double w__19829, Value x_19781, double K_19824, double S37_19823, double m3_19776, Value y_19782) { 
return listed({add(x_19781, Value((((u_19828 * K_19824) - (w__19829 * S37_19823)) * m3_19776))), Value((num(y_19782) - (((4.0 + (u_19828 * S37_19823)) + (w__19829 * K_19824)) * m3_19776)))});
}
// along3 57472
Value f2108(Value a2_19944, Value b_19945, Value d_19946) { 
Value l_19947 = listed({a2_19944});
{ double i_19948 = (std::floor((num(a2_19944) / num(d_19946))) + 1.0);
for (; ({ double t36463 = (i_19948 * num(d_19946)); (t36463 < (num(b_19945) - 0.01)); }); (i_19948 = (i_19948 + 1.0))) {
if (({ double t36464 = (i_19948 * num(d_19946)); less(Value(t36464), add(a2_19944, Value(0.01)), 1); })) {
(void)({ const Value t36465 = l_19947; ({ const Value t36466[] = {Value((i_19948 * num(d_19946)))}; invoke(t36465, NM(2), SITE(23369), t36466, uint32_t(1)); }); });
}
} }
(void)({ const Value t36467 = l_19947; ({ const Value t36468[] = {b_19945}; invoke(t36467, NM(2), SITE(23370), t36468, uint32_t(1)); }); });
return l_19947;
}
Value w2108(const Call& c) { (void)c;  return Value(f2108(c[0], c[1], c[2])); }
// flood2 58977
Value f2327(Value X_21164, Value z_21165, Value dir_21166, double E2_21167, Value reach7_21168, Value hi_21169, double gap3_21170, Box* dz_18586, Box* f3_18594, Box* PX_18609, Box* PY_18610, Value world_18575, Box* right_18608, Value box10_18574, Value pools4_18837, Box* c2_18573, Box* yh_18606, Box* white2_18624, Box* L3_18630, Box* carX_18604, Box* RG_18587, Box* here3_18601, Value edge5_18788, Value A3_18712, Value back5_18789, Value N__18713, Box* bot_18607, Box* s2_18596, Box* H0_18603, Box* ra_18625, Box* rt_18627, Box* rb_18626, double M7_18709, Box* X02_18707, double dX_18706, Value P14_18710) { Globals& G = *now_; if (missing(hi_21169)) hi_21169 = Value(0.0); if (missing(gap3_21170)) gap3_21170 = 0.55; 
Value Z6_21171 = add(z_21165, dz_18586->v); double m3_21172 = (num(f3_18594->v) / num(Z6_21171)); Value x_21173 = f2216(X_21164, z_21165, carX_18604, s2_18596, f3_18594, dz_18586); double y_21174 = f2217(({ const Value t38976 = world_18575; ({ const Value t38977[] = {X_21164}; invoke(t38976, NM(40), SITE(24837), t38977, uint32_t(1)); }); }), z_21165, yh_18606, H0_18603, f3_18594, dz_18586);
if (((E2_21167 < 0.02) || (less(dir_21166, Value(0.0), 1) ? (less(x_21173, right_18608->v, 1) || less(x_21173, Value(({ Value t38978 = get(box10_18574, NM(7), SITE(24838)); (num(t38978) - ((num(reach7_21168) * m3_21172) * 1.2)); })), 0)) : (less(x_21173, get(box10_18574, NM(7), SITE(24839)), 0) || less(x_21173, add(right_18608->v, Value(((num(reach7_21168) * m3_21172) * 1.2))), 1))))) {
return undefined;
}
Value mid5_21175 = add(X_21164, Value(((num(dir_21166) * num(reach7_21168)) * 0.3))); Value had_21176 = ({ const Value t38979 = pools4_18837; ({ const Value t38980[] = {Value(function(w2328, "", 2, {mid5_21175, reach7_21168}, 2)), Value(0.0)}; invoke(t38979, NM(498), SITE(24840), t38980, uint32_t(2)); }); });
(void)({ const Value t38981 = pools4_18837; ({ const Value t38982[] = {listed({mid5_21175, reach7_21168, Value(E2_21167)})}; invoke(t38981, NM(2), SITE(24841), t38982, uint32_t(1)); }); });
Value dodge_21177 = call(G.dodges_1757, undefined, nullptr, uint32_t(0)); double top2_21178 = 5.0; double steps3_21179 = (truthy(({ const Value t38983 = dodge_21177; !truthy(t38983) ? t38983 : Value(!equal(get(c2_18573->v, NM(312), SITE(24842)), Value(true))); })) ? 0.0 : 3.0); Value near__21180 = f2260(X_21164, world_18575); double tall2_21181 = Jmax(0.8, ((y_21174 - num(yh_18606->v)) / m3_21172)); Value T5_21182 = ({ const Value t38984[] = {made(SHAPE(411), {Z6_21171, Value(tall2_21181), f3_18594->v, dir_21166, hi_21169, reach7_21168, Value(gap3_21170), listed({Value((num((less(near__21180, Value(90.0), 0) ? near__21180 : Value((num(z_21165) - 2.0)))) - num(z_21165))), Value((num(f2259(X_21164, world_18575)) - num(z_21165)))}), Value(((less(f2221(TX(1594), RG_18587, ra_18625, rt_18627, rb_18626), Value(0.4), 1) || less(white2_18624->v, Value(0.4), 1)) ? 0.72 : 0.9)), Value(steps3_21179), get(L3_18630->v, NM(619), SITE(24843)), Value(top2_21178)})}; call(G.patch_6013, undefined, t38984, uint32_t(1)); });
if (!truthy(T5_21182)) {
return undefined;
}
Value k2_21183 = ({ const Value t38985[] = {Value(((E2_21167 / num(add(Value(1.0), had_21176))) / top2_21178))}; call(G.clamp4_222, undefined, t38985, uint32_t(1)); }); double up6_21184 = (({ double t38990 = f2217(({ const Value t38986 = world_18575; ({ const Value t38987[] = {add(X_21164, Value((num(dir_21166) * 25.0)))}; invoke(t38986, NM(40), SITE(24844), t38987, uint32_t(1)); }); }), z_21165, yh_18606, H0_18603, f3_18594, dz_18586); (t38990 - f2217(({ const Value t38988 = world_18575; ({ const Value t38989[] = {X_21164}; invoke(t38988, NM(40), SITE(24845), t38989, uint32_t(1)); }); }), z_21165, yh_18606, H0_18603, f3_18594, dz_18586)); }) / (25.0 * m3_21172)); double lean5_21185 = ((num(x_21173) - num(carX_18604->v)) / (tall2_21181 * m3_21172));

(void)({ const Value t38991 = c2_18573->v; invoke(t38991, NM(31), SITE(24846), nullptr, uint32_t(0)); });
if (truthy(get(element(RG_18587->v, get(here3_18601->v, NM(376), SITE(24847))), NM(127), SITE(24848)))) {
{
(void)({ const Value t38992 = c2_18573->v; invoke(t38992, NM(159), SITE(24849), nullptr, uint32_t(0)); });
(void)f2299(A3_18712, undefined, M7_18709, PX_18609, X02_18707, dX_18706, PY_18610, P14_18710, c2_18573, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
(void)f2300(N__18713, undefined, M7_18709, c2_18573, PX_18609, X02_18707, dX_18706, PY_18610, P14_18710, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
(void)({ const Value t38993 = c2_18573->v; invoke(t38993, NM(290), SITE(24850), nullptr, uint32_t(0)); });
}
}
if (equal(get(c2_18573->v, NM(312), SITE(24851)), Value(true))) {
{
(void)({ const Value t38994 = TX(1866); set(c2_18573->v, NM(220), t38994, SITE(24852)); t38994; });
(void)({ Value t38996 = c2_18573->v; ({ const double t38995 = ((Jpow((1.0 + (num(k2_21183) * top2_21178)), (1.0 / steps3_21179)) - 1.0) / (Jpow((1.0 + top2_21178), (1.0 / steps3_21179)) - 1.0)); set(t38996, NM(45), Value(t38995), SITE(24853)); t38995; }); });
(void)f2329(c2_18573->v, dir_21166, up6_21184, lean5_21185, x_21173, y_21174);
{ double i_21203 = 0.0;
for (; (i_21203 < steps3_21179); (i_21203 = (i_21203 + 1.0))) {
(void)({ const Value t38998 = c2_18573->v; ({ const Value t38999[] = {get(T5_21182, NM(631), SITE(24854)), get(T5_21182, NM(222), SITE(24855)), get(T5_21182, NM(224), SITE(24856)), Value(({ Value t39000 = get(T5_21182, NM(223), SITE(24857)); (num(t39000) - num(get(T5_21182, NM(222), SITE(24858)))); })), Value(({ Value t39001 = get(T5_21182, NM(225), SITE(24859)); (num(t39001) - num(get(T5_21182, NM(224), SITE(24860)))); }))}; invoke(t38998, NM(46), SITE(24861), t38999, uint32_t(5)); }); });
} }
(void)({ const Value t39002 = c2_18573->v; invoke(t39002, NM(38), SITE(24862), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(dodge_21177)) {
{
(void)({ const Value t39003 = TX(1867); set(c2_18573->v, NM(220), t39003, SITE(24863)); t39003; });
(void)({ const Value t39004 = k2_21183; set(c2_18573->v, NM(45), t39004, SITE(24864)); t39004; });
(void)f2329(c2_18573->v, dir_21166, up6_21184, lean5_21185, x_21173, y_21174);
(void)({ const Value t39005 = c2_18573->v; ({ const Value t39006[] = {get(T5_21182, NM(631), SITE(24865)), get(T5_21182, NM(222), SITE(24866)), get(T5_21182, NM(224), SITE(24867)), Value(({ Value t39007 = get(T5_21182, NM(223), SITE(24868)); (num(t39007) - num(get(T5_21182, NM(222), SITE(24869)))); })), Value(({ Value t39008 = get(T5_21182, NM(225), SITE(24870)); (num(t39008) - num(get(T5_21182, NM(224), SITE(24871)))); }))}; invoke(t39005, NM(46), SITE(24872), t39006, uint32_t(5)); }); });
(void)({ const Value t39009 = c2_18573->v; invoke(t39009, NM(38), SITE(24873), nullptr, uint32_t(0)); });
return undefined;
}
}
if ((!truthy(get(c2_18573->v, NM(1498), SITE(24874))) || !truthy(get(c2_18573->v, NM(215), SITE(24875))))) {
{
(void)({ const Value t39010 = c2_18573->v; invoke(t39010, NM(38), SITE(24876), nullptr, uint32_t(0)); });
return undefined;
}
}
Value M_2_21187 = ({ const Value t39011 = c2_18573->v; invoke(t39011, NM(215), SITE(24877), nullptr, uint32_t(0)); }); Value xs_21188 = ({ const Value t39012 = listed({get(T5_21182, NM(222), SITE(24878)), get(T5_21182, NM(223), SITE(24879))}); ({ const Value t39013[] = {Value(function(w2330, "", 1, {T5_21182, x_21173, dir_21166, Value(lean5_21185)}, 2))}; invoke(t39012, NM(472), SITE(24880), t39013, uint32_t(1)); }); }); Value ys_21189 = ({ const Value t39014 = listed({get(T5_21182, NM(222), SITE(24881)), get(T5_21182, NM(223), SITE(24882))}); ({ const Value t39015[] = {Value(function(w2332, "", 1, {T5_21182, Value(y_21174), Value(up6_21184)}, 2))}; invoke(t39014, NM(472), SITE(24883), t39015, uint32_t(1)); }); }); double x02_21190 = std::floor(num(({ double t39020 = ({ Value t39019 = get(M_2_21187, NM(95), SITE(24884)); (num(t39019) * ({ Value t39018 = get(box10_18574, NM(7), SITE(24885)); Jmax(num(t39018), num(({ const Value t39016 = global(NM(14), SITE(24886)); ({ Arr* t39017 = array(1); spread(t39017, xs_21188); const Value t39017r = invoke(t39016, NM(287), SITE(24887), t39017->a, uint32_t(t39017->n)); keep(t39017); t39017r; }); }))); })); }); add(Value(t39020), get(M_2_21187, NM(216), SITE(24888))); }))); double x2_21191 = std::ceil(num(({ double t39024 = ({ Value t39023 = get(M_2_21187, NM(95), SITE(24889)); (num(t39023) * Jmin(num(right_18608->v), num(({ const Value t39021 = global(NM(14), SITE(24890)); ({ Arr* t39022 = array(1); spread(t39022, xs_21188); const Value t39022r = invoke(t39021, NM(288), SITE(24891), t39022->a, uint32_t(t39022->n)); keep(t39022); t39022r; }); })))); }); add(Value(t39024), get(M_2_21187, NM(216), SITE(24892))); }))); double y02_21192 = std::floor(num(({ double t39029 = ({ Value t39028 = get(M_2_21187, NM(217), SITE(24893)); (num(t39028) * ({ Value t39027 = get(box10_18574, NM(8), SITE(24894)); Jmax(num(t39027), num(({ const Value t39025 = global(NM(14), SITE(24895)); ({ Arr* t39026 = array(1); spread(t39026, ys_21189); const Value t39026r = invoke(t39025, NM(287), SITE(24896), t39026->a, uint32_t(t39026->n)); keep(t39026); t39026r; }); }))); })); }); add(Value(t39029), get(M_2_21187, NM(181), SITE(24897))); }))); double y2_21193 = std::ceil(num(({ double t39033 = ({ Value t39032 = get(M_2_21187, NM(217), SITE(24898)); (num(t39032) * Jmin(num(bot_18607->v), num(({ const Value t39030 = global(NM(14), SITE(24899)); ({ Arr* t39031 = array(1); spread(t39031, ys_21189); const Value t39031r = invoke(t39030, NM(288), SITE(24900), t39031->a, uint32_t(t39031->n)); keep(t39031); t39031r; }); })))); }); add(Value(t39033), get(M_2_21187, NM(181), SITE(24901))); }))); double w0_21194 = (x2_21191 - x02_21190); double h0_21195 = (y2_21193 - y02_21192);
if (((w0_21194 < 2.0) || (h0_21195 < 2.0))) {
{
(void)({ const Value t39034 = c2_18573->v; invoke(t39034, NM(38), SITE(24902), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t39035 = G.pool__1755; if (t39035.none()) { t39035 = ({ const Value t39036 = global(NM(5), SITE(24903)); ({ const Value t39037[] = {TX(18)}; invoke(t39036, NM(39), SITE(24904), t39037, uint32_t(1)); }); }); G.pool__1755 = t39035; } t39035; });
if ((less(get(G.pool__1755, NM(27), SITE(24905)), Value(w0_21194), 0) || less(get(G.pool__1755, NM(40), SITE(24906)), Value(h0_21195), 0))) {
{
(void)({ Value t39039 = G.pool__1755; ({ const double t39038 = Jmax(num(get(G.pool__1755, NM(27), SITE(24907))), w0_21194); set(t39039, NM(27), Value(t39038), SITE(24908)); t39038; }); });
(void)({ Value t39041 = G.pool__1755; ({ const double t39040 = Jmax(num(get(G.pool__1755, NM(40), SITE(24909))), h0_21195); set(t39041, NM(40), Value(t39040), SITE(24910)); t39040; }); });
}
}
Value p_21196 = ({ const Value t39042 = G.pool__1755; ({ const Value t39043[] = {TX(19)}; invoke(t39042, NM(41), SITE(24911), t39043, uint32_t(1)); }); });
(void)({ const Value t39044 = c2_18573->v; ({ const Value t39045[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t39044, NM(1039), SITE(24912), t39045, uint32_t(6)); }); });
(void)({ const Value t39046 = TX(296); set(c2_18573->v, NM(220), t39046, SITE(24913)); t39046; });
double part__21197 = ((Jpow((1.0 + (num(k2_21183) * top2_21178)), (1.0 / steps3_21179)) - 1.0) / (Jpow((1.0 + top2_21178), (1.0 / steps3_21179)) - 1.0));
{ double i_21208 = 0.0;
for (; (i_21208 < steps3_21179); (i_21208 = (i_21208 + 1.0))) {
{
(void)({ const Value t39048 = p_21196; ({ const Value t39049[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t39048, NM(1039), SITE(24914), t39049, uint32_t(6)); }); });
(void)({ const Value t39050 = TX(97); set(p_21196, NM(220), t39050, SITE(24915)); t39050; });
(void)({ const Value t39051 = p_21196; ({ const Value t39052[] = {get(c2_18573->v, NM(1498), SITE(24916)), Value(x02_21190), Value(y02_21192), Value(w0_21194), Value(h0_21195), Value(0.0), Value(0.0), Value(w0_21194), Value(h0_21195)}; invoke(t39051, NM(46), SITE(24917), t39052, uint32_t(9)); }); });
(void)({ const Value t39053 = TX(1868); set(p_21196, NM(220), t39053, SITE(24918)); t39053; });
(void)({ const Value t39054 = p_21196; ({ const Value t39055[] = {get(M_2_21187, NM(95), SITE(24919)), get(M_2_21187, NM(96), SITE(24920)), get(M_2_21187, NM(128), SITE(24921)), get(M_2_21187, NM(217), SITE(24922)), Value((num(get(M_2_21187, NM(216), SITE(24923))) - x02_21190)), Value((num(get(M_2_21187, NM(181), SITE(24924))) - y02_21192))}; invoke(t39054, NM(1039), SITE(24925), t39055, uint32_t(6)); }); });
(void)f2329(p_21196, dir_21166, up6_21184, lean5_21185, x_21173, y_21174);
(void)({ const Value t39056 = p_21196; ({ const Value t39057[] = {get(T5_21182, NM(631), SITE(24926)), get(T5_21182, NM(222), SITE(24927)), get(T5_21182, NM(224), SITE(24928)), Value(({ Value t39058 = get(T5_21182, NM(223), SITE(24929)); (num(t39058) - num(get(T5_21182, NM(222), SITE(24930)))); })), Value(({ Value t39059 = get(T5_21182, NM(225), SITE(24931)); (num(t39059) - num(get(T5_21182, NM(224), SITE(24932)))); }))}; invoke(t39056, NM(46), SITE(24933), t39057, uint32_t(5)); }); });
(void)({ const Value t39060 = TX(1869); set(p_21196, NM(220), t39060, SITE(24934)); t39060; });
(void)({ const Value t39061 = TX(1357); set(p_21196, NM(25), t39061, SITE(24935)); t39061; });
(void)({ const Value t39062 = p_21196; ({ const Value t39063[] = {add(get(T5_21182, NM(222), SITE(24936)), Value(2.0)), add(get(T5_21182, NM(224), SITE(24937)), Value(2.0)), Value((({ Value t39064 = get(T5_21182, NM(223), SITE(24938)); (num(t39064) - num(get(T5_21182, NM(222), SITE(24939)))); }) - 4.0)), Value((({ Value t39065 = get(T5_21182, NM(225), SITE(24940)); (num(t39065) - num(get(T5_21182, NM(224), SITE(24941)))); }) - 4.0))}; invoke(t39062, NM(44), SITE(24942), t39063, uint32_t(4)); }); });
(void)({ const double t39066 = part__21197; set(c2_18573->v, NM(45), Value(t39066), SITE(24943)); t39066; });
(void)({ const Value t39067 = c2_18573->v; ({ const Value t39068[] = {G.pool__1755, Value(0.0), Value(0.0), Value(w0_21194), Value(h0_21195), Value(x02_21190), Value(y02_21192), Value(w0_21194), Value(h0_21195)}; invoke(t39067, NM(46), SITE(24944), t39068, uint32_t(9)); }); });
}
} }
(void)({ const Value t39069 = c2_18573->v; invoke(t39069, NM(38), SITE(24945), nullptr, uint32_t(0)); });
return undefined;
}
// function 62314
Value w2404(const Call& c) { (void)c;   const Value x_21560 = c.fn->held_()[0]; const double w_21562 = num(c.fn->held_()[1]); const Value y_21561 = c.fn->held_()[2]; const double h4_21563 = num(c.fn->held_()[3]); const Value o_21564 = c.fn->held_()[4];  const Value t39995 = listOf(c[0]); Value a2_21594 = element(t39995, 0.0); Value b_21595 = element(t39995, 1.0); Value i_21596 = c[1]; 
return listed({add(x_21560, Value(((num(f2403(a2_21594, i_21596, o_21564)) * w_21562) * 0.5))), Value((num(y_21561) - ({ double t39996 = (num(f2403(b_21595, add(i_21596, Value(40.0)), o_21564)) * h4_21563); (t39996 * (truthy(b_21595) ? 1.0 : 0.0)); })))});
}
// function 62567
Value w2422(const Call& c) { (void)c;   const Value K_21709 = c.fn->held_()[0]; const Value n3_21710 = c.fn->held_()[1]; const Value z_21711 = c.fn->held_()[2]; const Value i0_21712 = c.fn->held_()[3]; const Value N8_21713 = c.fn->held_()[4]; const Value x02_21714 = c.fn->held_()[5]; const Value dx_21715 = c.fn->held_()[6]; const Value SP_21716 = c.fn->held_()[7]; const Value Y_21717 = c.fn->held_()[8];   
return f2423(K_21709, n3_21710, z_21711, i0_21712, N8_21713, x02_21714, dx_21715, SP_21716, Y_21717);
}
// googie 62643
Value f2437(Value K_21835, Value P14_21836, double a2_21837, Value o_21838) { Globals& G = *now_; 
const Value t40375 = K_21835; needObject(t40375); Value c2_21839 = get(t40375, NM(128), SITE(25875)); Value L3_21840 = get(t40375, NM(171), SITE(25876)); Value mat5_21841 = ({ const Value t40376[] = {K_21835}; call(G.near5_1890, undefined, t40376, uint32_t(1)); }); Value n3_21842 = ({ Value t40377 = G.COLS2_1922; element(t40377, Jmod(num(get(o_21838, NM(106), SITE(25877))), 6.0)); }); Value n22_21843 = ({ Value t40378 = G.COLS2_1922; element(t40378, Jmod(num(add(get(o_21838, NM(106), SITE(25878)), Value(3.0))), 6.0)); }); Value on13_21844 = ({ const Value t40379[] = {K_21835, get(o_21838, NM(106), SITE(25879))}; call(G.flick_1896, undefined, t40379, uint32_t(2)); }); Value H6_21845 = ({ const Value t40380 = get(o_21838, NM(182), SITE(25880)); truthy(t40380) ? t40380 : Value(13.0); }); Value panel_21846 = ({ const Value t40381[] = {({ Value t40382 = listed({listed({Value(52.0), Value(116.0), Value(118.0)}), listed({Value(168.0), Value(62.0), Value(50.0)}), listed({Value(44.0), Value(76.0), Value(116.0)}), listed({Value(196.0), Value(138.0), Value(58.0)})}); element(t40382, double(i32(num(get(o_21838, NM(106), SITE(25881)))) & i32(3.0))); })}; call(mat5_21841, undefined, t40381, uint32_t(1)); }); Value cream_21847 = ({ const Value t40383[] = {listed({Value(226.0), Value(214.0), Value(184.0)})}; call(mat5_21841, undefined, t40383, uint32_t(1)); });
(void)({ const Value t40384 = P14_21836; ({ const Value t40385[] = {Value((a2_21837 - 1.3)), Value(0.0), Value(0.34), Value((num(H6_21845) - 1.0)), ({ const Value t40386[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_21841, undefined, t40386, uint32_t(1)); })}; invoke(t40384, NM(82), SITE(25882), t40385, uint32_t(5)); }); });
(void)({ const Value t40387 = P14_21836; ({ const Value t40388[] = {Value((a2_21837 + 1.0)), Value(0.0), Value(0.34), add(H6_21845, Value(0.6)), ({ const Value t40389[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_21841, undefined, t40389, uint32_t(1)); })}; invoke(t40387, NM(82), SITE(25883), t40388, uint32_t(5)); }); });
(void)({ const Value t40390[] = {K_21835, ({ const Value t40391 = P14_21836; ({ const Value t40392[] = {Value(a2_21837)}; invoke(t40391, NM(83), SITE(25884), t40392, uint32_t(1)); }); }), ({ const Value t40393 = P14_21836; ({ const Value t40394[] = {Value((num(H6_21845) - 2.6))}; invoke(t40393, NM(241), SITE(25885), t40394, uint32_t(1)); }); }), Value((11.0 * num(get(P14_21836, NM(235), SITE(25886))))), element(G.NEON2_1889, n3_21842), Value(((0.34 * num(get(L3_21840, NM(203), SITE(25887)))) * num(on13_21844)))}; call(G.glow_1893, undefined, t40390, uint32_t(6)); });
(void)({ const Value t40395 = P14_21836; ({ const Value t40396[] = {listed({listed({Value((a2_21837 - 5.2)), Value((num(H6_21845) - 1.5))}), listed({Value((a2_21837 - 4.4)), Value((num(H6_21845) - 0.1))}), listed({Value((a2_21837 + 4.6)), add(H6_21845, Value(1.1))}), listed({Value((a2_21837 + 5.6)), Value((num(H6_21845) - 0.2))}), listed({Value((a2_21837 + 4.9)), Value((num(H6_21845) - 1.5))}), listed({Value((a2_21837 - 1.0)), Value((num(H6_21845) - 2.9))})}), panel_21846}; invoke(t40395, NM(245), SITE(25888), t40396, uint32_t(2)); }); });
(void)({ const Value t40397[] = {K_21835, P14_21836, get(o_21838, NM(64), SITE(25889)), Value((a2_21837 + 0.1)), Value((num(H6_21845) - 1.15)), Value((1.35 * Jmin(1.0, (9.0 / num(lengthOf(get(o_21838, NM(64), SITE(25890)), SITE(25891))))))), get(G.NEON2_1889, NM(332), SITE(25892)), on13_21844}; call(G.neonText_1895, undefined, t40397, uint32_t(8)); });
(void)({ const Value t40398 = P14_21836; ({ const Value t40399[] = {Value((a2_21837 - 3.6)), Value((num(H6_21845) - 5.4)), Value(7.2), Value(2.3), cream_21847}; invoke(t40398, NM(82), SITE(25893), t40399, uint32_t(5)); }); });
(void)({ const Value t40400[] = {K_21835, P14_21836, ({ const Value t40401 = get(o_21838, NM(1516), SITE(25894)); truthy(t40401) ? t40401 : TX(1886); }), Value(a2_21837), Value((num(H6_21845) - 4.95)), Value(1.7), element(G.NEON2_1889, n3_21842), on13_21844}; call(G.neonText_1895, undefined, t40400, uint32_t(8)); });
(void)({ const Value t40402 = P14_21836; ({ const Value t40403[] = {Value((a2_21837 - 2.6)), Value((num(H6_21845) - 7.0)), Value(5.2), Value(1.2), ({ const Value t40404[] = {listed({Value(60.0), Value(58.0), Value(62.0)})}; call(mat5_21841, undefined, t40404, uint32_t(1)); })}; invoke(t40402, NM(82), SITE(25895), t40403, uint32_t(5)); }); });
(void)({ const Value t40405[] = {K_21835, P14_21836, ({ const Value t40407 = get(o_21838, NM(1517), SITE(25896)); truthy(t40407) ? t40407 : ({ Value t40406 = listed({TX(1887), TX(1888), TX(1889), TX(1890)}); element(t40406, Jmod(num(get(o_21838, NM(106), SITE(25897))), 4.0)); }); }), Value(a2_21837), Value((num(H6_21845) - 6.7)), Value(0.8), element(G.NEON2_1889, n22_21843)}; call(G.neonText_1895, undefined, t40405, uint32_t(7)); });
Value A3_21848 = listed({listed({Value((a2_21837 + 5.6)), Value((num(H6_21845) - 1.2))}), listed({Value((a2_21837 + 6.6)), Value((num(H6_21845) - 3.6))}), listed({Value((a2_21837 + 5.2)), Value((num(H6_21845) - 6.6))}), listed({Value((a2_21837 + 1.4)), Value((num(H6_21845) - 8.6))}), listed({Value((a2_21837 - 3.0)), Value((num(H6_21845) - 9.4))})});
(void)({ const Value t40408[] = {K_21835, P14_21836, listed({A3_21848}), get(G.NEON2_1889, NM(896), SITE(25898)), Value(1.5)}; call(G.tube3_1894, undefined, t40408, uint32_t(5)); });
(void)({ const Value t40409[] = {K_21835, P14_21836, listed({listed({listed({Value((a2_21837 - 1.6)), Value((num(H6_21845) - 8.4))}), listed({Value((a2_21837 - 3.2)), Value((num(H6_21845) - 9.4))}), listed({Value((a2_21837 - 1.8)), Value((num(H6_21845) - 10.4))})})}), get(G.NEON2_1889, NM(896), SITE(25899)), Value(1.5)}; call(G.tube3_1894, undefined, t40409, uint32_t(5)); });
if ((less(get(L3_21840, NM(203), SITE(25900)), Value(0.01), 1) && less(get(P14_21836, NM(235), SITE(25901)), Value(3.0), 1))) {
{ double e_21851 = 0.0;
for (; (e_21851 < 12.0); (e_21851 = (e_21851 + 1.0))) {
{
double u_21852 = ((e_21851 / 11.0) * 3.999); double q2_21853 = double(i32(u_21852) | i32(0.0)); Value x_21854 = ({ const Value t40411[] = {element(element(A3_21848, q2_21853), 0.0), element(element(A3_21848, (q2_21853 + 1.0)), 0.0), Value((u_21852 - q2_21853))}; call(G.mix3_223, undefined, t40411, uint32_t(3)); }); Value y_21855 = ({ const Value t40412[] = {element(element(A3_21848, q2_21853), 1.0), element(element(A3_21848, (q2_21853 + 1.0)), 1.0), Value((u_21852 - q2_21853))}; call(G.mix3_223, undefined, t40412, uint32_t(3)); });
if ((Jmod(({ double t40413 = e_21851; (t40413 + std::floor((num(get(K_21835, NM(123), SITE(25902))) * 7.0))); }), 3.0) == 0.0)) {
{
(void)({ const Value t40416 = ({ const Value t40414 = K_21835; ({ const Value t40415[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), get(L3_21840, NM(203), SITE(25903))}; invoke(t40414, NM(233), SITE(25904), t40415, uint32_t(2)); }); }); set(c2_21839, NM(25), t40416, SITE(25905)); t40416; });
(void)({ const Value t40417 = c2_21839; ({ const Value t40418[] = {Value((num(({ const Value t40419 = P14_21836; ({ const Value t40420[] = {x_21854}; invoke(t40419, NM(83), SITE(25906), t40420, uint32_t(1)); }); })) - 1.1)), Value((num(({ const Value t40421 = P14_21836; ({ const Value t40422[] = {y_21855}; invoke(t40421, NM(241), SITE(25907), t40422, uint32_t(1)); }); })) - 1.1)), Value(2.2), Value(2.2)}; invoke(t40417, NM(44), SITE(25908), t40418, uint32_t(4)); }); });
}
}
}
} }
}
Value S37_21849 = Value(array()); double S210_21850 = 1.5;
{ double e_21856 = 0.0;
for (; (e_21856 < 8.0); (e_21856 = (e_21856 + 1.0))) {
{
double t_21857 = (({ double t40424 = (e_21856 / 8.0); (t40424 * G.TAU34_1884); }) + 0.2); double r_21858 = (truthy(double(i32(e_21856) & i32(1.0))) ? 0.8 : S210_21850);
(void)({ const Value t40425 = S37_21849; ({ const Value t40426[] = {listed({listed({Value((a2_21837 + 1.2)), add(H6_21845, Value(2.4))}), listed({Value(((a2_21837 + 1.2) + (std::cos(t_21857) * r_21858))), add(add(H6_21845, Value(2.4)), Value((std::sin(t_21857) * r_21858)))})})}; invoke(t40425, NM(2), SITE(25909), t40426, uint32_t(1)); }); });
}
} }
(void)({ const Value t40427[] = {K_21835, P14_21836, S37_21849, get(G.NEON2_1889, NM(896), SITE(25910)), Value(1.2), Value((0.5 + (0.5 * ((std::sin(num(({ double t40428 = (num(get(K_21835, NM(123), SITE(25911))) * 2.2); add(Value(t40428), get(o_21838, NM(106), SITE(25912))); }))) > (-0.4)) ? 1.0 : 0.3))))}; call(G.tube3_1894, undefined, t40427, uint32_t(6)); });
return undefined;
}
// function 64076
Value w2471(const Call& c) { (void)c;   const Value c2_22089 = c.fn->held_()[0]; const Value x02_22084 = c.fn->held_()[1]; const Value SP_22086 = c.fn->held_()[2]; const Value Y_22087 = c.fn->held_()[3]; const Value K_22081 = c.fn->held_()[4]; const Value css12_22090 = c.fn->held_()[5]; const Value L3_22091 = c.fn->held_()[6]; const Value z_22088 = c.fn->held_()[7]; const double wet__22092 = num(c.fn->held_()[8]);  Value a2_22095 = c[0]; Value b_22096 = c[1]; 
(void)({ const Value t40958 = c2_22089; invoke(t40958, NM(159), SITE(26201), nullptr, uint32_t(0)); });
{ Value i_22097 = a2_22095;
for (; less(i_22097, b_22096, 2); (i_22097 = Value((num(i_22097) + 1.0)))) {
(void)({ const Value t40960 = c2_22089; ({ const Value t40961[] = {add(x02_22084, Value((num(i_22097) * num(SP_22086)))), element(Y_22087, i_22097)}; invoke(t40960, NM(165), SITE(26202), t40961, uint32_t(2)); }); });
} }
(void)({ const Value t40962 = c2_22089; ({ const Value t40963[] = {add(x02_22084, Value((num(b_22096) * num(SP_22086)))), get(K_22081, NM(294), SITE(26203))}; invoke(t40962, NM(165), SITE(26204), t40963, uint32_t(2)); }); });
(void)({ const Value t40964 = c2_22089; ({ const Value t40965[] = {add(x02_22084, Value((num(a2_22095) * num(SP_22086)))), get(K_22081, NM(294), SITE(26205))}; invoke(t40964, NM(165), SITE(26206), t40965, uint32_t(2)); }); });
(void)({ const Value t40966 = c2_22089; invoke(t40966, NM(164), SITE(26207), nullptr, uint32_t(0)); });
(void)({ const Value t40970 = ({ const Value t40967[] = {({ const Value t40968 = K_22081; ({ const Value t40969[] = {get(L3_22091, NM(274), SITE(26208)), get(L3_22091, NM(13), SITE(26209)), Value((less(z_22088, Value(400.0), 1) ? 0.15 : 0.4))}; invoke(t40968, NM(234), SITE(26210), t40969, uint32_t(3)); }); }), Value((0.55 * wet__22092))}; call(css12_22090, undefined, t40967, uint32_t(2)); }); set(c2_22089, NM(25), t40970, SITE(26211)); t40970; });
(void)({ const Value t40971 = c2_22089; invoke(t40971, NM(161), SITE(26212), nullptr, uint32_t(0)); });
return undefined;
}
// function 72687
Value w2690(const Call& c) { (void)c;   const Value w_23641 = c.fn->held_()[0];  Value a2_23669 = c[0]; 
return listed({listed({Value((num(a2_23669) * num(w_23641))), Value(0.1)}), listed({Value((num(a2_23669) * num(w_23641))), Value(3.05)})});
}
// function 72783
Value w2700(const Call& c) { (void)c;   const double X_23706 = num(c.fn->held_()[0]);  Value q2_23710 = c[0]; 
return Value(((equal(get(q2_23710, NM(56), SITE(28318)), TX(52)) && less(Value(X_23706), add(get(q2_23710, NM(77), SITE(28319)), Value(30.0)), 1)) && (X_23706 < (num(get(q2_23710, NM(75), SITE(28320))) - 40.0))));
}
// function 75498
Value w2783(const Call& c) { (void)c;     Value q2_24432 = c[0]; 
return ({ const Value t45991 = get(q2_24432, NM(1565), SITE(29258)); truthy(t45991) ? t45991 : Value(0.0); });
}
// town2 75858
Value f2814(double X_24725, Value K_24703) { Globals& G = *now_; 
return ({ const Value t46604[] = {K_24703, Value(X_24725)}; call(G.homeAt_310, undefined, t46604, uint32_t(2)); });
}
// state4 83965
Value f2956(double X_26069, Value sd_26058, Value n3_26040, Value F6_26057) { Globals& G = *now_; 
return ({ const Value t49358[] = {sd_26058, add(Value(1760.0), n3_26040), Value(std::floor((X_26069 / num(F6_26057))))}; call(G.hash_226, undefined, t49358, uint32_t(3)); });
}
// function 84252
Value w2975(const Call& c) { (void)c;     Value v_26281 = c[0]; 
return Value(((num(v_26281) * 0.6) + 70.0));
}
// function 89634
Value w3131(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_27294 = c.fn->held_()[0]; const double X_27299 = num(c.fn->held_()[1]); const Value r_27298 = c.fn->held_()[2];   
return ({ const Value t52314 = U2_27294; ({ const Value t52315[] = {TX(2138), Value(X_27299), Value(56.0), Value(24.0), Value(9.0), Value(double(i32((num(({ const Value t52316[] = {Value(1.0)}; call(r_27298, undefined, t52316, uint32_t(1)); })) * 8.0)) | i32(0.0))), get(G.TOWER2_2700, NM(1618), SITE(32917))}; invoke(t52314, NM(936), SITE(32918), t52315, uint32_t(7)); }); });
}
// r 90076
Value f3172(double n3_27605, Value Q2_27591, Value z_27592, Box* i_27598) { Globals& G = *now_; 
return ({ const Value t53154[] = {get(Q2_27591, NM(106), SITE(33367)), Value((7650.0 + n3_27605)), z_27592, i_27598->v}; call(G.hash_226, undefined, t53154, uint32_t(4)); });
}
// function 90942
Value w3261(const Call& c) { Globals& G = *now_; (void)c;   const double q2_28222 = num(c.fn->held_()[0]); const double d_28209 = num(c.fn->held_()[1]); const Value m3_28220 = c.fn->held_()[2]; const double R3_28221 = num(c.fn->held_()[3]);  Value i_28224 = c[0]; 
double a2_28225 = ((q2_28222 + ((d_28209 > 0.0) ? 0.0 : M_PI)) + ((num(i_28224) * G.TAU48_2785) / 3.0));
return listed({add(element(m3_28220, 0.0), Value(((std::cos(a2_28225) * R3_28221) * 1.25))), add(element(m3_28220, 1.0), Value(((std::sin(a2_28225) * R3_28221) * 0.52)))});
}
// el2 92836
Value f3337(Value l2_28854, double k_28855, Value c2_28749) { Globals& G = *now_; 
(void)({ const Value t55869 = c2_28749; invoke(t55869, NM(159), SITE(35066), nullptr, uint32_t(0)); });
{ double i_28856 = 0.0;
for (; ({ double t55871 = i_28856; less(Value(t55871), lengthOf(l2_28854, SITE(35067)), 0); }); (void)(i_28856 = (i_28856 + 3.0))) {
{
(void)({ const Value t55872 = c2_28749; ({ const Value t55873[] = {({ Value t55874 = element(l2_28854, i_28856); add(t55874, element(l2_28854, (i_28856 + 2.0))); }), element(l2_28854, (i_28856 + 1.0))}; invoke(t55872, NM(166), SITE(35068), t55873, uint32_t(2)); }); });
(void)({ const Value t55875 = c2_28749; ({ const Value t55876[] = {element(l2_28854, i_28856), element(l2_28854, (i_28856 + 1.0)), element(l2_28854, (i_28856 + 2.0)), Value(Jmax(0.5, (num(element(l2_28854, (i_28856 + 2.0))) * k_28855))), Value(0.0), Value(0.0), Value(G.TAU52_2888)}; invoke(t55875, NM(160), SITE(35069), t55876, uint32_t(7)); }); });
}
} }
(void)({ const Value t55877 = c2_28749; invoke(t55877, NM(161), SITE(35070), nullptr, uint32_t(0)); });
return undefined;
}
// function 94671
Value w3407(const Call& c) { (void)c;     Value q2_29373 = c[0]; 
return Value(equal(get(q2_29373, NM(56), SITE(35777)), TX(41)));
}
// function 95392
Value w3474(const Call& c) { (void)c;   const Value a2_29872 = c.fn->held_()[0]; const Value w_29873 = c.fn->held_()[1]; const double g_29882 = num(c.fn->held_()[2]);  Value __29890 = c[0]; Value e_29891 = c[1]; 
return listed({listed({({ Value t58137 = add(a2_29872, Value(1.0)); add(t58137, Value(({ double t58136 = (num(e_29891) * (num(w_29873) - 2.0)); (t58136 / Jround((num(w_29873) / 3.0))); }))); }), Value(0.2)}), listed({({ Value t58139 = add(a2_29872, Value(1.0)); add(t58139, Value(({ double t58138 = (num(e_29891) * (num(w_29873) - 2.0)); (t58138 / Jround((num(w_29873) / 3.0))); }))); }), Value((g_29882 - 1.0))})});
}
// function 96145
Value w3552(const Call& c) { (void)c;   const double x_30383 = num(c.fn->held_()[0]); const double w_30384 = num(c.fn->held_()[1]); const double h4_30388 = num(c.fn->held_()[2]);  Value u_30396 = c[0]; 
return listed({listed({Value((x_30383 + (num(u_30396) * w_30384))), Value(0.4)}), listed({Value((x_30383 + (num(u_30396) * w_30384))), Value((0.4 + h4_30388))})});
}
// function 97025
Value w3618(const Call& c) { Globals& G = *now_; (void)c;   const double a2_30955 = num(c.fn->held_()[0]); const Value wheel5_30960 = c.fn->held_()[1]; const double h4_30956 = num(c.fn->held_()[2]);  Value e_30961 = c[0]; 
return listed({listed({Value((a2_30955 - (0.5 * std::cos(num(add(wheel5_30960, Value(((num(e_30961) * G.TAU53_2944) / 6.0)))))))), Value(((h4_30956 + 0.3) - (0.5 * std::sin(num(add(wheel5_30960, Value(((num(e_30961) * G.TAU53_2944) / 6.0))))))))}), listed({Value((a2_30955 + (0.5 * std::cos(num(add(wheel5_30960, Value(((num(e_30961) * G.TAU53_2944) / 6.0)))))))), Value(((h4_30956 + 0.3) + (0.5 * std::sin(num(add(wheel5_30960, Value(((num(e_30961) * G.TAU53_2944) / 6.0))))))))})});
}
// robed2 98154
Value f3636(Value K_31090, Value X_31091, Value z_31092, Value seed2_31093, Value o_31094) { Globals& G = *now_; if (missing(o_31094)) o_31094 = Value(object()); 
Value l_31095 = (truthy(get(o_31094, NM(840), SITE(37981))) ? G.COTTON2_3114 : G.SILK2_3113); Value q2_31096 = ({ const Value t61504 = get(o_31094, NM(173), SITE(37982)); truthy(t61504) ? t61504 : element(l_31095, ({ const Value t61502[] = {Value(({ double t61503 = (num(seed2_31093) * 5.0); (t61503 + double(i32(num(seed2_31093)) >> (u32(2.0) & 31))); })), lengthOf(l_31095, SITE(37983))}; call(G.mod2_3019, undefined, t61502, uint32_t(2)); })); }); Value b_31097 = ({ const Value t61509 = get(o_31094, NM(655), SITE(37984)); truthy(t61509) ? t61509 : (truthy(get(o_31094, NM(840), SITE(37985))) ? ({ Value t61506 = listed({listed({Value(190.0), Value(60.0), Value(66.0)}), listed({Value(54.0), Value(60.0), Value(90.0)}), listed({Value(226.0), Value(180.0), Value(70.0)})}); element(t61506, ({ const Value t61505[] = {seed2_31093, Value(3.0)}; call(G.mod2_3019, undefined, t61505, uint32_t(2)); })); }) : ({ Value t61508 = listed({listed({Value(226.0), Value(200.0), Value(130.0)}), listed({Value(200.0), Value(80.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}); element(t61508, ({ const Value t61507[] = {seed2_31093, Value(4.0)}; call(G.mod2_3019, undefined, t61507, uint32_t(2)); })); })); }); const Value t61510 = o_31094; needObject(t61510); Value t61511 = get(t61510, NM(114), SITE(37986)); if (t61511.undef()) t61511 = Value(1.0); Value dir_31098 = t61511; Value walk5_31099 = get(t61510, NM(111), SITE(37987)); Value pose3_31100 = get(t61510, NM(113), SITE(37988)); Value t61512 = get(t61510, NM(135), SITE(37989)); if (t61512.undef()) t61512 = Value(1.0); Value k_31101 = t61512; Value has9_31102 = get(t61510, NM(57), SITE(37990)); Value x_31103 = ({ const Value t61513 = K_31090; ({ const Value t61514[] = {X_31091, z_31092}; invoke(t61513, NM(296), SITE(37991), t61514, uint32_t(2)); }); });
if ((less(x_31103, Value((num(get(get(K_31090, NM(82), SITE(37992)), NM(7), SITE(37993))) - 30.0)), 0) || less(x_31103, add(get(K_31090, NM(300), SITE(37994)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t61515 = K_31090; ({ const Value t61516[] = {X_31091, z_31092, ({ Obj* t61517 = object(9); copyInto(t61517, ({ const Value t61518 = K_31090; ({ const Value t61519[] = {seed2_31093}; invoke(t61518, NM(353), SITE(37995), t61519, uint32_t(1)); }); })); t61517->put(NM(130), ({ const Value t61520[] = {q2_31096}; call(G.hex5_3112, undefined, t61520, uint32_t(1)); })); t61517->put(NM(131), ({ const Value t61521[] = {({ const Value t61522 = q2_31096; ({ const Value t61523[] = {Value(function(w3637, "", 1, {}, 2))}; invoke(t61522, NM(16), SITE(37996), t61523, uint32_t(1)); }); })}; call(G.hex5_3112, undefined, t61521, uint32_t(1)); })); t61517->put(NM(114), dir_31098); t61517->put(NM(111), walk5_31099); t61517->put(NM(113), pose3_31100); t61517->put(NM(135), k_31101); t61517->put(NM(57), has9_31102); copyInto(t61517, ({ const Value t61524 = get(o_31094, NM(1615), SITE(37997)); truthy(t61524) ? t61524 : Value(object()); })); Value{t61517}; })}; invoke(t61515, NM(125), SITE(37998), t61516, uint32_t(3)); }); });
double m3_31104 = (({ Value t61525 = get(K_31090, NM(181), SITE(37999)); (num(t61525) / num(add(z_31092, get(K_31090, NM(285), SITE(38000))))); }) * num(k_31101)); double y_31105 = ({ Value t61534 = ({ Value t61532 = ({ const Value t61526 = K_31090; ({ const Value t61527[] = {(less(z_31092, Value(52.0), 0) ? ({ const Value t61528 = get(K_31090, NM(119), SITE(38001)); ({ const Value t61529[] = {X_31091}; invoke(t61528, NM(40), SITE(38002), t61529, uint32_t(1)); }); }) : ({ const Value t61530 = get(K_31090, NM(78), SITE(38003)); ({ const Value t61531[] = {X_31091, z_31092}; invoke(t61530, NM(53), SITE(38004), t61531, uint32_t(2)); }); })), z_31092}; invoke(t61526, NM(297), SITE(38005), t61527, uint32_t(2)); }); }); add(t61532, Value((less(z_31092, Value(52.0), 0) ? 0.0 : 1.0))); }); (num(t61534) - (num(({ const Value t61533 = get(o_31094, NM(635), SITE(38006)); truthy(t61533) ? t61533 : Value(0.0); })) * m3_31104)); });
if (((m3_31104 < 6.0) || equal(pose3_31100, TX(866)))) {
return undefined;
}
Value P14_31106 = ({ const Value t61535[] = {K_31090, x_31103, Value(y_31105), Value(m3_31104), ({ const Value t61536 = K_31090; ({ const Value t61537[] = {get(K_31090, NM(48), SITE(38007)), Value(0.5)}; invoke(t61536, NM(233), SITE(38008), t61537, uint32_t(2)); }); }), dir_31098}; call(G.pen6_2956, undefined, t61535, uint32_t(6)); }); Value f3_31107 = ({ const Value t61538[] = {K_31090}; call(G.near6_2238, undefined, t61538, uint32_t(1)); }); double st4_31108 = (equal(walk5_31099, ({ 0.0; undefined; })) ? 0.02 : (0.05 * std::fabs(std::sin(num(walk5_31099)))));
(void)({ const Value t61539 = P14_31106; ({ const Value t61540[] = {listed({listed({Value((-0.13)), Value(0.96)}), listed({Value(((-0.17) - st4_31108)), Value(0.1)}), listed({Value((0.2 + st4_31108)), Value(0.1)}), listed({Value(0.15), Value(0.96)})}), ({ const Value t61541[] = {q2_31096}; call(f3_31107, undefined, t61541, uint32_t(1)); }), Value((m3_31104 > 14.0))}; invoke(t61539, NM(245), SITE(38009), t61540, uint32_t(3)); }); });
(void)({ const Value t61542 = P14_31106; ({ const Value t61543[] = {listed({listed({listed({Value(0.07), Value(0.92)}), listed({Value((0.12 + st4_31108)), Value(0.12)})})}), ({ const Value t61544[] = {({ const Value t61545[] = {q2_31096, G.BLACK20_2948, Value(0.3)}; call(G.rgb7_2960, undefined, t61545, uint32_t(3)); })}; call(f3_31107, undefined, t61544, uint32_t(1)); }), Value(0.7)}; invoke(t61542, NM(246), SITE(38010), t61543, uint32_t(3)); }); });
(void)({ const Value t61546 = P14_31106; ({ const Value t61547[] = {Value((-0.14)), Value(0.98), Value(0.3), Value(0.24), ({ const Value t61548[] = {b_31097}; call(f3_31107, undefined, t61548, uint32_t(1)); }), Value(false)}; invoke(t61546, NM(82), SITE(38011), t61547, uint32_t(6)); }); });
if ((!equal(get(o_31094, NM(1659), SITE(38012)), Value(1.0)) && (m3_31104 > 7.0))) {
(void)({ const Value t61549 = P14_31106; ({ const Value t61550[] = {Value((-0.24)), Value(1.0), Value(0.12), Value(0.24), ({ const Value t61551[] = {b_31097}; call(f3_31107, undefined, t61551, uint32_t(1)); }), Value(false)}; invoke(t61549, NM(82), SITE(38013), t61550, uint32_t(6)); }); });
}
if (!equal(get(o_31094, NM(1660), SITE(38014)), Value(0.0))) {
(void)({ const Value t61552 = P14_31106; ({ const Value t61553[] = {listed({listed({Value((-0.02)), Value(1.36)}), listed({Value((-0.12)), Value(0.96)}), listed({Value(0.04), Value(0.92)}), listed({Value(0.1), Value(1.3)})}), ({ const Value t61554[] = {({ const Value t61555[] = {q2_31096, G.BLACK20_2948, Value(0.1)}; call(G.rgb7_2960, undefined, t61555, uint32_t(3)); })}; call(f3_31107, undefined, t61554, uint32_t(1)); }), Value(false)}; invoke(t61552, NM(245), SITE(38015), t61553, uint32_t(3)); }); });
}
return undefined;
}
// marks2 101808
Value f3712(Value w_31715, Value a2_31716, Value b_31717) { Globals& G = *now_; 
Value l_31718 = Value(array());
for (Walk t62490((truthy(({ const Value t62493 = get(w_31715, NM(92), SITE(38472)); truthy(t62493) ? t62493 : get(get(w_31715, NM(78), SITE(38473)), NM(848), SITE(38474)); })) ? G.NONE3_3254 : ({ const Value t62491 = w_31715; ({ const Value t62492[] = {Value((num(a2_31716) - 90.0)), add(b_31717, Value(90.0)), TX(47)}; invoke(t62491, NM(74), SITE(38471), t62492, uint32_t(3)); }); }))); t62490.next();) { Value t_31719 = t62490.now();
for (Walk t62494(listed({listed({get(t_31719, NM(77), SITE(38475)), Value(1.0)}), listed({get(t_31719, NM(75), SITE(38476)), Value((-1.0))})})); t62494.next();) { const Value t62495 = listOf(t62494.now()); Value m3_31720 = element(t62495, 0.0); Value dir_31721 = element(t62495, 1.0);
for (Walk t62496(listed({Value((-26.0)), Value((-G.RUN2_3250)), Value((-13.0)), Value((-8.0)), Value((-4.0)), Value((-0.01)), Value(0.01), Value(5.0), Value(11.0), Value(18.0)})); t62496.next();) { Value e_31722 = t62496.now();
(void)({ const Value t62497 = l_31718; ({ const Value t62498[] = {add(m3_31720, Value((num(dir_31721) * num(e_31722))))}; invoke(t62497, NM(2), SITE(38477), t62498, uint32_t(1)); }); });
}
}
}
return l_31718;
}
// function 102190
Value w3762(const Call& c) { (void)c;     Value v_32161 = c[0]; 
return Value((num(v_32161) / 255.0));
}
// css12 102502
Value f3802(Value v_32502, Value tone3_32463) { 
const Value t63726 = listOf(({ const Value t63725[] = {v_32502}; call(tone3_32463, undefined, t63725, uint32_t(1)); })); Value r_32503 = element(t63726, 0.0); Value g_32504 = element(t63726, 1.0); Value b_32505 = element(t63726, 2.0);
return glue({TX(2404), Value(double(i32(num(r_32503)) | i32(0.0))), TX(1), Value(double(i32(num(g_32504)) | i32(0.0))), TX(1), Value(double(i32(num(b_32505)) | i32(0.0))), TX(21)});
}
// plate5 104765
Value f3846(Value X_32775, Value l_32776, Value o_32777, Value w_32778, Value out10_32660) { 
Value c2_32779 = listed({Value(156.0), Value(152.0), Value(142.0)});
(void)({ Value t64142 = listed({listed({Value((num(X_32775) - 0.12)), Value((num(o_32777) - 0.1))}), listed({add(add(X_32775, l_32776), Value(0.1)), Value((num(o_32777) - 0.08))}), listed({add(add(X_32775, l_32776), Value(0.08)), add(add(o_32777, w_32778), Value(0.1))}), listed({Value((num(X_32775) - 0.1)), add(add(o_32777, w_32778), Value(0.08))})}); f3836(t64142, listed({Value(86.0), Value(82.0), Value(76.0)}), 3.0, undefined, out10_32660); });
(void)f3836(listed({listed({X_32775, o_32777}), listed({add(X_32775, l_32776), add(o_32777, Value(0.05))}), listed({Value((num(add(X_32775, l_32776)) - 0.05)), add(o_32777, w_32778)}), listed({add(X_32775, Value(0.04)), Value((num(add(o_32777, w_32778)) - 0.04))})}), c2_32779, 4.0, undefined, out10_32660);
(void)({ Value t64143 = listed({add(X_32775, Value((num(l_32776) * 0.48))), o_32777}); Value t64144 = listed({add(X_32775, Value((num(l_32776) * 0.5))), add(o_32777, w_32778)}); f3837(t64143, t64144, 0.05, listed({Value(116.0), Value(112.0), Value(104.0)}), 5.0, MISSING, out10_32660); });
(void)({ Value t64145 = listed({add(X_32775, Value((num(l_32776) * 0.5))), add(o_32777, Value((num(w_32778) * 0.4)))}); Value t64146 = listed({add(X_32775, Value((num(l_32776) * 0.8))), add(o_32777, Value((num(w_32778) * 0.62)))}); f3837(t64145, t64146, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_32660); });
(void)({ Value t64147 = listed({add(X_32775, Value((num(l_32776) * 0.8))), add(o_32777, Value((num(w_32778) * 0.62)))}); Value t64148 = listed({add(X_32775, l_32776), add(o_32777, Value((num(w_32778) * 0.55)))}); f3837(t64147, t64148, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_32660); });
(void)({ Value t64149 = listed({listed({add(X_32775, Value((num(l_32776) * 0.1))), add(o_32777, Value((num(w_32778) * 0.2)))}), listed({add(X_32775, Value((num(l_32776) * 0.34))), add(o_32777, Value((num(w_32778) * 0.16)))}), listed({add(X_32775, Value((num(l_32776) * 0.3))), add(o_32777, Value((num(w_32778) * 0.6)))}), listed({add(X_32775, Value((num(l_32776) * 0.14))), add(o_32777, Value((num(w_32778) * 0.5)))})}); f3836(t64149, listed({Value(142.0), Value(137.0), Value(126.0)}), 5.0, undefined, out10_32660); });
return undefined;
}
// function 104984
Value w3875(const Call& c) { (void)c;   const Value t_32965 = c.fn->held_()[0];  Value v_32966 = c[0]; 
return Value((128.0 * (1.0 + ((num(v_32966) - 1.0) * num(t_32965)))));
}
// function 107794
Value w4029(const Call& c) { (void)c;   Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_33601 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double o_33930 = num(c.fn->held_()[2]);  Value q2_33959 = c[0]; 
return listed({element(q2_33959, 0.0), element(q2_33959, 1.0), add(add(B12_33600->v, D9_33601->v), Value(o_33930))});
}
// col 109394
Value f4187(Value X_34882, Value cache2_34769, Value sc_34762, Value S03_34766, Value out10_34764) { 
Value p_34883 = ({ const Value t68079 = cache2_34769; ({ const Value t68080[] = {X_34882}; invoke(t68079, NM(176), SITE(42102), t68080, uint32_t(1)); }); });
if (!truthy(p_34883)) {
(void)({ const Value t68081 = cache2_34769; ({ const Value t68082[] = {X_34882, (p_34883 = ({ const Value t68083 = sc_34762; ({ const Value t68084[] = {add(S03_34766, X_34882), out10_34764}; invoke(t68083, NM(173), SITE(42103), t68084, uint32_t(2)); }); }))}; invoke(t68081, NM(179), SITE(42104), t68082, uint32_t(2)); }); });
}
return p_34883;
}
// tone3 109747
Value f4210(Value q2_35093, Value K_35087, Value L3_35088) { Globals& G = *now_; 
return ({ const Value t68260 = K_35087; ({ const Value t68261[] = {({ const Value t68262 = K_35087; ({ const Value t68263[] = {({ const Value t68264 = L3_35088; ({ const Value t68265[] = {({ const Value t68266[] = {q2_35093}; call(G.hex3_1627, undefined, t68266, uint32_t(1)); })}; invoke(t68264, NM(267), SITE(42237), t68265, uint32_t(1)); }); }), get(L3_35088, NM(78), SITE(42238)), Value((0.3 * num(get(L3_35088, NM(203), SITE(42239)))))}; invoke(t68262, NM(234), SITE(42240), t68263, uint32_t(3)); }); })}; invoke(t68260, NM(233), SITE(42241), t68261, uint32_t(1)); }); });
}
Value w4210(const Call& c) { (void)c; const Value K_35087 = c.fn->held_()[0]; const Value L3_35088 = c.fn->held_()[1]; return Value(f4210(c[0], K_35087, L3_35088)); }
// function 110132
Value w4266(const Call& c) { (void)c;   const Value near13_35410 = c.fn->held_()[0]; const Value hh_35409 = c.fn->held_()[1]; const double H6_35393 = num(c.fn->held_()[2]); const Value a0_35405 = c.fn->held_()[3]; const Value b0_35406 = c.fn->held_()[4];  Value p_35431 = c[0]; 
return Value((f4259(p_35431, hh_35409, H6_35393, a0_35405, b0_35406) - 0.3));
}
// deep4 113014
double f4377(Value q2_36063, double k_36042) { 
return (({ Value t69624 = element(q2_36063, 1.0); (num(t69624) - num(element(q2_36063, 0.0))); }) / k_36042);
}
// function 113976
Value w4563(const Call& c) { (void)c;     Value p_37116 = c[0]; 
return element(p_37116, 1.0);
}
// function 118328
Value w4616(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37378 = c.fn->held_()[0]; const Value front6_37379 = c.fn->held_()[1]; const Value d_37380 = c.fn->held_()[2];   
(void)({ const Value t72202 = P14_37378; ({ const Value t72203[] = {({ const Value t72204[] = {Value((-70.0)), Value(84.0), Value(70.0), Value(108.0), Value(4.0)}; call(G.bx_3628, undefined, t72204, uint32_t(5)); }), listed({Value(20.0), Value(24.0), Value(27.0)}), Value(0.7)}; invoke(t72202, NM(181), SITE(44374), t72203, uint32_t(3)); }); });
for (Walk t72205((truthy(front6_37379) ? listed({listed({Value((-34.0)), Value(136.0), Value(1.0)}), listed({Value(30.0), Value(140.0), Value(3.0)})}) : listed({listed({Value((-30.0)), Value(138.0), Value(0.0)}), listed({Value(34.0), Value(134.0), Value(2.0)})}))); t72205.next();) { const Value t72206 = listOf(t72205.now()); Value x_37381 = element(t72206, 0.0); Value y_37382 = element(t72206, 1.0); Value c2_37383 = element(t72206, 2.0);
{
(void)({ const Value t72207 = P14_37378; ({ const Value t72208[] = {({ const Value t72209[] = {Value((num(x_37381) - 16.0)), Value((num(y_37382) - 40.0)), add(x_37381, Value(16.0)), Value((num(y_37382) - 8.0)), Value(5.0)}; call(G.bx_3628, undefined, t72209, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; invoke(t72207, NM(181), SITE(44375), t72208, uint32_t(3)); }); });
(void)({ const Value t72210[] = {P14_37378, listed({listed({x_37381, y_37382, c2_37383})}), Value(0.8)}; call(G.crowd2_3741, undefined, t72210, uint32_t(3)); });
}
}
(void)({ const Value t72211 = P14_37378; ({ const Value t72212[] = {d_37380, Value(84.0), Value(188.0), listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)}), Value(0.45)}), listed({Value(1.0), G.SKY3_3638, Value(0.42)})})}; invoke(t72211, NM(236), SITE(44376), t72212, uint32_t(4)); }); });
return undefined;
}
// function 141923
Value w4747(const Call& c) { (void)c;     Value a2_38271 = c[0]; Value b_38272 = c[1]; 
return Value(({ Value t74041 = get(b_38272, NM(1842), SITE(45573)); (num(t74041) - num(get(a2_38271, NM(1842), SITE(45574)))); }));
}
// function 142484
Value w4764(const Call& c) { (void)c;     Value p2_38355 = c[0]; 
return Value(less(p2_38355, Value(0.3), 1));
}
// t 142500
double f4769(double d_38368, Value g_38364) { 
Value k_38369 = ({ const Value t74231 = g_38364; ({ const Value t74232[] = {Value(function(w4770, "", 1, {Value(d_38368)}, 2))}; invoke(t74231, NM(500), SITE(45710), t74232, uint32_t(1)); }); });
return (less(k_38369, Value(1.0), 0) ? NAN : ((num(k_38369) - ({ double t74234 = (num(element(g_38364, k_38369)) - d_38368); (t74234 / Jmax(0.000001, ({ Value t74233 = element(g_38364, k_38369); (num(t74233) - num(element(g_38364, (num(k_38369) - 1.0)))); }))); })) / 10.0));
}
// function 145982
Value w4794(const Call& c) { (void)c;   const Value said_38468 = c.fn->held_()[0];  Value b_38494 = c[0]; Value i_38495 = c[1]; 
return ({ Arr* t74431 = array(2); spread(t74431, b_38494); t74431->push(made(SHAPE(686), {element(said_38468, i_38495), Value(true)})); Value{t74431}; });
}
// real2 151031
Value w4804(const Call& c) { Globals& G = *now_; (void)c;     Value lists_38561 = restArgs(c, 0); 
if (G.REAL_4565) {
{
for (Walk t74581(({ const Value t74582 = lists_38561; invoke(t74582, NM(637), SITE(45908), nullptr, uint32_t(0)); })); t74581.next();) { Value c2_38562 = t74581.now();
if (truthy(({ Value t74583 = G.NAMES11_4566; element(t74583, get(c2_38562, NM(110), SITE(45909))); }))) {
{
for (Walk t74584(listed({get(c2_38562, NM(470), SITE(45910)), get(c2_38562, NM(1169), SITE(45911))})); t74584.next();) { Value v_38563 = t74584.now();
if (truthy(v_38563)) {
(void)({ const Value t74586 = ({ Value t74585 = G.NAMES11_4566; element(t74585, get(c2_38562, NM(110), SITE(45912))); }); set(v_38563, NM(64), t74586, SITE(45913)); t74586; });
}
}
}
}
}
}
}
return undefined;
}
// function 153248
Value w5014(const Call& c) { (void)c;   const Value s2_39285 = c.fn->held_()[0];  Value id2_39297 = c[0]; 
return Value(!truthy(get(element(get(s2_39285, NM(1951), SITE(47645)), id2_39297), NM(1125), SITE(47646))));
}
// function 153437
Value w5039(const Call& c) { (void)c;   const Value here3_39376 = c.fn->held_()[0]; const Value had_39375 = c.fn->held_()[1];  Value t_39384 = c[0]; 
return Value((!truthy(({ const Value t76676 = here3_39376; ({ const Value t76677[] = {t_39384}; invoke(t76676, NM(277), SITE(47934), t76677, uint32_t(1)); }); })) && !truthy(({ const Value t76680 = ({ const Value t76678 = had_39375; ({ const Value t76679[] = {Value((-5.0))}; invoke(t76678, NM(211), SITE(47935), t76679, uint32_t(1)); }); }); ({ const Value t76681[] = {t_39384}; invoke(t76680, NM(277), SITE(47936), t76681, uint32_t(1)); }); }))));
}
// function 155300
Value w5141(const Call& c) { (void)c;     Value x_39780 = c[0]; 
return ({ const Value t78379 = regex(TX(3502), ""); ({ const Value t78380[] = {x_39780}; invoke(t78379, NM(210), SITE(49695), t78380, uint32_t(1)); }); });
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
// function 156652
Value w5252(const Call& c) { (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p2_40174 = c[0]; 
return ({ const Value t79582 = p2_40174; ({ const Value t79583[] = {Value(0.21), Value(0.62), Value(function(w5253, "", 1, {s2_40132}, 2)), Value((-0.035))}; invoke(t79582, NM(431), SITE(50672), t79583, uint32_t(4)); }); });
}
// function 156706
Value w5275(const Call& c) { (void)c;     Value p2_40203 = c[0]; 
(void)({ const Value t79655 = p2_40203; ({ const Value t79656[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t79655, NM(315), SITE(50714), t79656, uint32_t(3)); }); });
(void)({ const Value t79657 = p2_40203; ({ const Value t79658[] = {Value(0.32), Value(0.0), Value(function(w5276, "", 1, {}, 2))}; invoke(t79657, NM(431), SITE(50715), t79658, uint32_t(3)); }); });
return undefined;
}
// at 157584
Value w5332(const Call& c) { Globals& G = *now_; (void)c;   const Value X_40425 = c.fn->held_()[0]; const Value c2_40422 = c.fn->held_()[1]; const Value mx_40427 = c.fn->held_()[2]; const Value G16_40424 = c.fn->held_()[3]; const bool clu_40426 = truthy(c.fn->held_()[4]);  Value t_40428 = c[0]; 
if ((less(t_40428, Value(1.15), 0) || less(t_40428, Value(3.75), 1))) {
{
Value pull2_40430 = ({ const Value t80113[] = {t_40428, Value((less(t_40428, Value(2.0), 0) ? 0.05 : 3.8))}; call(G.swing2_4923, undefined, t80113, uint32_t(2)); });
return made(SHAPE(853), {Value(array()), null, made(SHAPE(854), {pull2_40430}), listed({({ const Value t80114[] = {add(X_40425, Value(0.3)), t_40428, pull2_40430}; call(G.soles_4943, undefined, t80114, uint32_t(3)); })})});
}
}
Value m3_40429 = made(SHAPE(855), {get(c2_40422, NM(909), SITE(51036)), mx_40427, Value((-1.0)), t_40428, TX(3934)});
(void)({ double t80115 = (num(mx_40427) - 0.42); double t80116 = (0.72 + (0.02 * std::sin((num(t_40428) * 3.0)))); f5323(m3_40429, Value(t80115), Value(t80116), made(SHAPE(856), {Value(1.0)})); });
return made(SHAPE(857), {listed({m3_40429}), listed({Value(function(w5333, "", 1, {X_40425, G16_40424, mx_40427, Value(clu_40426), t_40428}, 2))})});
}
// function 158906
Value w5455(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0]; const Value D9_40817 = c.fn->held_()[1];  Value p2_40876 = c[0]; 
(void)({ const Value t81209 = p2_40876; ({ const Value t81210[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.16), ({ const Value t81211[] = {TX(4116)}; call(dim12_40819, undefined, t81211, uint32_t(1)); }), Value(1.0), Value(0.02)}; invoke(t81209, NM(126), SITE(51627), t81210, uint32_t(7)); }); });
(void)({ const Value t81212 = p2_40876; ({ const Value t81213[] = {get(D9_40817, NM(1186), SITE(51628)), Value(0.1), Value(0.035), Value(0.12), TX(4117)}; invoke(t81212, NM(122), SITE(51629), t81213, uint32_t(5)); }); });
return undefined;
}
// function 158975
Value w5466(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p2_40905 = c[0]; 
(void)({ const Value t81327 = p2_40905; ({ const Value t81328[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t81327, NM(315), SITE(51671), t81328, uint32_t(3)); }); });
for (Walk t81329(listed({Value(0.12), Value(0.66)})); t81329.next();) { Value a2_40906 = t81329.now();
(void)({ const Value t81330 = p2_40905; ({ const Value t81331[] = {a2_40906, Value(0.06), Value(0.055), TX(210)}; invoke(t81330, NM(112), SITE(51672), t81331, uint32_t(4)); }); });
}
(void)({ const Value t81332 = p2_40905; ({ const Value t81333[] = {listed({listed({Value(0.1), Value(0.12)}), listed({Value(0.7), Value(0.14)})}), ({ const Value t81334[] = {TX(1697)}; call(dim12_40819, undefined, t81334, uint32_t(1)); }), Value(0.02)}; invoke(t81332, NM(183), SITE(51673), t81333, uint32_t(3)); }); });
(void)({ const Value t81335 = p2_40905; ({ const Value t81336[] = {listed({listed({Value(0.7), Value(0.14)}), listed({Value(0.62), Value(0.5)})}), ({ const Value t81337[] = {TX(1697)}; call(dim12_40819, undefined, t81337, uint32_t(1)); }), Value(0.02)}; invoke(t81335, NM(183), SITE(51674), t81336, uint32_t(3)); }); });
(void)({ const Value t81338 = p2_40905; ({ const Value t81339[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value(0.72), Value(0.8)}), listed({Value(0.64), Value(0.48)}), listed({Value(0.12), Value(0.48)})}), Value(0.0), ({ const Value t81340[] = {TX(1697)}; call(dim12_40819, undefined, t81340, uint32_t(1)); }), Value(0.016)}; invoke(t81338, NM(221), SITE(51675), t81339, uint32_t(4)); }); });
{ double n3_40907 = 1.0;
for (; (n3_40907 < 7.0); (n3_40907 = (n3_40907 + 1.0))) {
(void)({ const Value t81342 = p2_40905; ({ const Value t81343[] = {listed({listed({Value((0.04 + (n3_40907 * 0.1))), Value((0.91 - (n3_40907 * 0.017)))}), listed({Value((0.12 + (n3_40907 * 0.075))), Value(0.48)})}), ({ const Value t81344[] = {TX(1697)}; call(dim12_40819, undefined, t81344, uint32_t(1)); }), Value(0.007)}; invoke(t81342, NM(183), SITE(51676), t81343, uint32_t(3)); }); });
} }
(void)({ const Value t81345 = p2_40905; ({ const Value t81346[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value((-0.04)), Value(1.0)})}), ({ const Value t81347[] = {TX(4068)}; call(dim12_40819, undefined, t81347, uint32_t(1)); }), Value(0.026)}; invoke(t81345, NM(183), SITE(51677), t81346, uint32_t(3)); }); });
(void)({ const Value t81348 = p2_40905; ({ const Value t81349[] = {Value(0.3), Value(0.5), Value(function(w5467, "", 1, {}, 2)), Value(0.5), Value(0.55)}; invoke(t81348, NM(431), SITE(51678), t81349, uint32_t(5)); }); });
return undefined;
}
// function 159744
Value w5519(const Call& c) { (void)c;   const double L3_41054 = num(c.fn->held_()[0]);  Value p3_41057 = c[0]; 
return ({ const Value t81963 = p3_41057; ({ const Value t81964[] = {Value(0.16), Value(function(w5520, "", 0, {p3_41057, Value(L3_41054)}, 2))}; invoke(t81963, NM(984), SITE(51992), t81964, uint32_t(2)); }); });
}
// at 160939
Value w5609(const Call& c) { Globals& G = *now_; (void)c;   const Value y_41285 = c.fn->held_()[0]; const Value t0_41288 = c.fn->held_()[1]; const Value w_41284 = c.fn->held_()[2]; const Value c3_41291 = c.fn->held_()[3]; const bool v_41286 = truthy(c.fn->held_()[4]); const Value d_41281 = c.fn->held_()[5]; const Value G16_41283 = c.fn->held_()[6]; const double hx7_41294 = num(c.fn->held_()[7]); const double hy2_41295 = num(c.fn->held_()[8]); const Value l_41293 = c.fn->held_()[9]; const Value c22_41290 = c.fn->held_()[10];  Value t_41297 = c[0]; 
Value m3_41298 = ({ const Value t82652 = y_41285; ({ const Value t82653[] = {t_41297}; invoke(t82652, NM(53), SITE(52362), t82653, uint32_t(1)); }); });
if ((({ Value t82654 = get(m3_41298, NM(111), SITE(52363)); equal(t82654, ({ 0.0; undefined; })); }) && less(t_41297, t0_41288, 1))) {
{
(void)({ const double t82655 = 0.0; set(m3_41298, NM(108), Value(t82655), SITE(52364)); t82655; });
if (less(t_41297, add(t0_41288, Value(0.9)), 0)) {
(void)({ Value t82656 = add(element(w_41284, 0.0), Value(0.04)); f5323(m3_41298, t82656, add(element(w_41284, 1.0), Value(0.04)), undefined); });
}
if (less(t_41297, c3_41291, 1)) {
{
(void)({ const Value t82657 = (v_41286 ? TX(988) : TX(926)); set(m3_41298, NM(113), t82657, SITE(52365)); t82657; });
}
}
}
}
return made(SHAPE(893), {({ const Value t82658[] = {d_41281}; call(G.low7_5110, undefined, t82658, uint32_t(1)); }), listed({m3_41298}), listed({({ const Value t82659[] = {d_41281, G16_41283, get(({ const Value t82660[] = {d_41281}; call(G.low7_5110, undefined, t82660, uint32_t(1)); }), NM(169), SITE(52366))}; call(G.ghost_5113, undefined, t82659, uint32_t(3)); })}), listed({Value(function(w5610, "", 1, {t_41297, t0_41288, G16_41283, c3_41291, Value(hx7_41294), Value(hy2_41295), l_41293, c22_41290, d_41281}, 2))})});
}
// function 161036
Value w5623(const Call& c) { (void)c;     Value p2_41351 = c[0]; 
return ({ const Value t82733 = p2_41351; ({ const Value t82734[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.0), Value(0.06)}), listed({Value(0.1), Value(0.02)})}), TX(1625), Value(0.035)}; invoke(t82733, NM(255), SITE(52414), t82734, uint32_t(3)); }); });
}
// fx 161149
Value w5667(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41477 = c.fn->held_()[0]; const double t0_41469 = num(c.fn->held_()[1]); const double x02_41470 = num(c.fn->held_()[2]); const Value G16_41467 = c.fn->held_()[3];  Value x__41484 = c[0]; Value V3_41485 = c[1]; 
if (truthy(({ const Value t82897[] = {t_41477, Value((t0_41469 + 0.28)), Value((t0_41469 + 1.6))}; call(G.on6_5089, undefined, t82897, uint32_t(3)); }))) {
(void)({ const Value t82898[] = {x__41484, ({ const Value t82899 = V3_41485; ({ const Value t82900[] = {add(f5662(t_41477, x02_41470, G16_41467, t0_41469), Value(0.4))}; invoke(t82899, NM(83), SITE(52541), t82900, uint32_t(1)); }); }), Value(({ Value t82901 = get(V3_41485, NM(8), SITE(52542)); (num(t82901) - (0.04 * num(get(V3_41485, NM(135), SITE(52543))))); })), get(V3_41485, NM(135), SITE(52544)), t_41477, Value(16.0), Value(0.9)}; call(G.sparks2_4908, undefined, t82898, uint32_t(7)); });
}
return undefined;
}
// function 161179
Value w5675(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41497 = c.fn->held_()[0]; const double push_41509 = num(c.fn->held_()[1]);  Value p_41515 = c[0]; 
return ({ const Value t82971[] = {p_41515, add(get(P14_41497, NM(341), SITE(52606)), Value(0.72)), Value(6.0), Value((push_41509 * 0.25))}; call(G.tyres_5099, undefined, t82971, uint32_t(4)); });
}
// function 161489
Value w5755(const Call& c) { (void)c;     Value p2_41794 = c[0]; 
return ({ const Value t83473 = p2_41794; ({ const Value t83474[] = {Value(0.0), Value(0.4), Value(0.45)}; invoke(t83473, NM(315), SITE(52957), t83474, uint32_t(3)); }); });
}
// function 161612
Value w5768(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41851 = c.fn->held_()[0];  Value p2_41871 = c[0]; 
return ({ const Value t83642 = p2_41871; ({ const Value t83643[] = {Value(0.0), Value(0.3), Value((0.5 * (1.0 - num(({ const Value t83644[] = {t_41851, Value(2.6), Value(2.9)}; call(G.S21_5146, undefined, t83644, uint32_t(3)); })))))}; invoke(t83642, NM(315), SITE(53043), t83643, uint32_t(3)); }); });
}
// function 162678
Value w5868(const Call& c) { Globals& G = *now_; (void)c;   const Value room8_42219 = c.fn->held_()[0];  Value k_42232 = c[0]; 
return Value(equal(element(element(G.RARE4_5179, k_42232), 0.0), room8_42219));
}
// round12 164384
Value f5892(Value c2_42372, Value d_42373) { Globals& G = *now_; 
const Value t84501 = c2_42372; needObject(t84501); Value P14_42374 = get(t84501, NM(633), SITE(53572)); Value G16_42375 = get(t84501, NM(425), SITE(53573)); Value q2_42376 = ({ Value t84502 = G.SELLERS_5240; element(t84502, get(d_42373, NM(100), SITE(53574))); }); Value a2_42377 = ({ const Value t84503[] = {P14_42374}; call(G.spot4_5242, undefined, t84503, uint32_t(1)); }); Value f3_42378 = get(G16_42375, NM(359), SITE(53575)); Value e_42379 = ({ const Value t84504[] = {G16_42375}; call(G.pipe5_5235, undefined, t84504, uint32_t(1)); }); Value y_42380 = ({ const Value t84505[] = {TX(2880), add(a2_42377, Value(0.1))}; construct(G.Way2_4929, t84505, uint32_t(2)); }); Value X_42381 = add(({ Value t84506 = get(f3_42378, NM(7), SITE(53576)); add(t84506, get(f3_42378, NM(126), SITE(53577))); }), Value(0.2));
(void)({ const Value t84513 = ({ const Value t84511 = ({ const Value t84509 = ({ const Value t84507 = y_42380; ({ const Value t84508[] = {Value((-1.0))}; invoke(t84507, NM(644), SITE(53578), t84508, uint32_t(1)); }); }); ({ const Value t84510[] = {TX(762), Value(0.7)}; invoke(t84509, NM(922), SITE(53579), t84510, uint32_t(2)); }); }); ({ const Value t84512[] = {X_42381, Value(1.1)}; invoke(t84511, NM(918), SITE(53580), t84512, uint32_t(2)); }); }); ({ const Value t84514[] = {Value((-1.0))}; invoke(t84513, NM(644), SITE(53581), t84514, uint32_t(1)); }); });
Value kick_42382 = add(get(y_42380, NM(122), SITE(53582)), Value(0.45));
(void)({ const Value t84531 = ({ const Value t84529 = ({ const Value t84527 = ({ const Value t84525 = ({ const Value t84523 = ({ const Value t84521 = ({ const Value t84519 = ({ const Value t84517 = ({ const Value t84515 = y_42380; ({ const Value t84516[] = {TX(765), Value(1.2)}; invoke(t84515, NM(922), SITE(53583), t84516, uint32_t(2)); }); }); ({ const Value t84518[] = {TX(61), Value(0.5)}; invoke(t84517, NM(922), SITE(53584), t84518, uint32_t(2)); }); }); ({ const Value t84520[] = {TX(789), Value(2.2)}; invoke(t84519, NM(922), SITE(53585), t84520, uint32_t(2)); }); }); ({ const Value t84522[] = {get(G16_42375, NM(128), SITE(53586)), Value(1.2)}; invoke(t84521, NM(918), SITE(53587), t84522, uint32_t(2)); }); }); ({ const Value t84524[] = {Value((-1.0))}; invoke(t84523, NM(644), SITE(53588), t84524, uint32_t(1)); }); }); ({ const Value t84526[] = {TX(788), Value(1.7)}; invoke(t84525, NM(922), SITE(53589), t84526, uint32_t(2)); }); }); ({ const Value t84528[] = {add(get(e_42379, NM(7), SITE(53590)), Value(0.35)), Value(1.3)}; invoke(t84527, NM(918), SITE(53591), t84528, uint32_t(2)); }); }); ({ const Value t84530[] = {Value((-1.0))}; invoke(t84529, NM(644), SITE(53592), t84530, uint32_t(1)); }); }); ({ const Value t84532[] = {TX(789), Value(2.3)}; invoke(t84531, NM(922), SITE(53593), t84532, uint32_t(2)); }); });
Value back5_42383 = get(y_42380, NM(122), SITE(53594));
(void)({ const Value t84541 = ({ const Value t84539 = ({ const Value t84537 = ({ const Value t84535 = ({ const Value t84533 = y_42380; ({ const Value t84534[] = {TX(61), Value(0.6)}; invoke(t84533, NM(922), SITE(53595), t84534, uint32_t(2)); }); }); ({ const Value t84536[] = {a2_42377, Value(1.6)}; invoke(t84535, NM(918), SITE(53596), t84536, uint32_t(2)); }); }); ({ const Value t84538[] = {Value(1.0)}; invoke(t84537, NM(644), SITE(53597), t84538, uint32_t(1)); }); }); ({ const Value t84540[] = {TX(941), Value(3.4)}; invoke(t84539, NM(922), SITE(53598), t84540, uint32_t(2)); }); }); invoke(t84541, NM(75), SITE(53599), nullptr, uint32_t(0)); });
Value A3_42384 = add(kick_42382, Value(1.6)); Value B12_42385 = add(A3_42384, Value(3.0)); Value C5_42386 = add(B12_42385, Value(2.7)); Value D9_42387 = add(C5_42386, Value(2.7)); Value len2_42388 = add(D9_42387, Value(3.2)); double sill3_42389 = Jmax(0.5, num(add(get(G16_42375, NM(528), SITE(53600)), Value(0.28))));
return made(SHAPE(885), {len2_42388, listed({A3_42384, B12_42385, C5_42386, D9_42387}), Value(function(w5893, "view", 1, {A3_42384, B12_42385, f3_42378, G16_42375, C5_42386, Value(sill3_42389), D9_42387, e_42379, P14_42374}, 2)), listed({listed({add(kick_42382, Value(0.5)), get(q2_42376, NM(909), SITE(53601)), get(q2_42376, NM(49), SITE(53602))})}), ({ Arr* t84542 = array(4); t84542->push(listed({Value(0.1), TX(4399), Value(0.0), Value(0.5), len2_42388})); t84542->push(listed({kick_42382, TX(4417), Value(0.0), Value(0.6)})); spread(t84542, (truthy(get(q2_42376, NM(2270), SITE(53603))) ? listed({listed({kick_42382, TX(1222), Value(0.0), Value(0.9)})}) : Value(array()))); spread(t84542, (truthy(get(q2_42376, NM(524), SITE(53604))) ? listed({listed({kick_42382, TX(967), Value(0.0), Value(0.5), add(kick_42382, Value(1.2))})}) : Value(array()))); Value{t84542}; }), Value(function(w5894, "at", 1, {D9_42387, y_42380, back5_42383, a2_42377, q2_42376, kick_42382, c2_42372, G16_42375, d_42373, A3_42384, B12_42385, f3_42378}, 0))});
}
// function 164505
Value w5921(const Call& c) { (void)c;   const Value q2_42498 = c.fn->held_()[0];  Value o2_42502 = c[0]; 
return Value(({ Value t84798 = get(o2_42502, NM(49), SITE(53811)); equal(t84798, get(q2_42498, NM(49), SITE(53812))); }));
}
// function 170378
Value w6000(const Call& c) { (void)c;     Value p2_42845 = c[0]; 
return ({ const Value t85454 = p2_42845; ({ const Value t85455[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.3), ({ const Value t85456 = p2_42845; ({ const Value t85457[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(4723)}), listed({Value(0.45), TX(4724)}), listed({Value(1.0), TX(4725)})}; invoke(t85456, NM(236), SITE(54329), t85457, uint32_t(7)); }); })}; invoke(t85454, NM(126), SITE(54330), t85455, uint32_t(5)); }); });
}
// buttons 174646
Value f6064() { Globals& G = *now_; 
(void)({ const Value t86268 = get(G.body2_5558, NM(18), SITE(55220)); ({ const Value t86269[] = {TX(2448), call(G.away2_5828, undefined, nullptr, uint32_t(0))}; invoke(t86268, NM(19), SITE(55221), t86269, uint32_t(2)); }); });
(void)({ Value t86271 = get(G.body2_5558, NM(2362), SITE(55224)); ({ const Value t86270 = (truthy(call(G.away2_5828, undefined, nullptr, uint32_t(0))) ? get(G.S36_5584, NM(1019), SITE(55222)) : get(G.S36_5584, NM(322), SITE(55223))); set(t86271, NM(322), t86270, SITE(55225)); t86270; }); });
(void)({ Value t86273 = get(G.body2_5558, NM(2362), SITE(55227)); ({ const Value t86272 = get(G.S36_5584, NM(2371), SITE(55226)); set(t86273, NM(2371), t86272, SITE(55228)); t86272; }); });
(void)({ const Value t86276 = ({ const Value t86274 = global(NM(5), SITE(55229)); ({ const Value t86275[] = {TX(4843)}; invoke(t86274, NM(2372), SITE(55230), t86275, uint32_t(1)); }); }); ({ const Value t86277[] = {Value(function(w6065, "", 1, {}, 2))}; invoke(t86276, NM(21), SITE(55231), t86277, uint32_t(1)); }); });
(void)({ const Value t86280 = ({ const Value t86278 = global(NM(5), SITE(55232)); ({ const Value t86279[] = {TX(4844)}; invoke(t86278, NM(2372), SITE(55233), t86279, uint32_t(1)); }); }); ({ const Value t86281[] = {Value(function(w6066, "", 1, {}, 2))}; invoke(t86280, NM(21), SITE(55234), t86281, uint32_t(1)); }); });
Value R3_43044 = call(G.ruled2_5658, undefined, nullptr, uint32_t(0));
(void)({ Value t86286 = ({ const Value t86284[] = {TX(4851)}; call(G.__5557, undefined, t86284, uint32_t(1)); }); ({ const Value t86285 = glue({TX(4845), (truthy(get(R3_43044, NM(82), SITE(55237))) ? ({ Value t86282 = listed({TX(2), TX(4846), TX(4847)}); element(t86282, get(R3_43044, NM(82), SITE(55235))); }) : ({ Value t86283 = listed({TX(4848), TX(4849), TX(4850)}); element(t86283, get(R3_43044, NM(1372), SITE(55236))); }))}); set(t86286, NM(2351), t86285, SITE(55238)); t86285; }); });
for (Walk t86287(listed({TX(4852), TX(4853)})); t86287.next();) { Value k_43047 = t86287.now();
{
(void)({ const Value t86289 = get(({ const Value t86288[] = {add(TX(1341), k_43047)}; call(G.__5557, undefined, t86288, uint32_t(1)); }), NM(18), SITE(55239)); ({ const Value t86290[] = {TX(2415), Value(!!truthy(element(R3_43044, k_43047)))}; invoke(t86289, NM(19), SITE(55240), t86290, uint32_t(2)); }); });
(void)({ const Value t86292 = ({ const Value t86291[] = {add(TX(1341), k_43047)}; call(G.__5557, undefined, t86291, uint32_t(1)); }); ({ const Value t86293[] = {TX(4854), Value(!!truthy(element(R3_43044, k_43047)))}; invoke(t86292, NM(2356), SITE(55241), t86293, uint32_t(2)); }); });
}
}
(void)({ Value t86300 = ({ const Value t86298[] = {TX(4856)}; call(G.__5557, undefined, t86298, uint32_t(1)); }); ({ const Value t86299 = ({ Value t86297 = ({ const Value t86295[] = {TX(4855)}; call(G.__5557, undefined, t86295, uint32_t(1)); }); ({ const Value t86296 = ({ Value t86294 = call(G.ears3_5751, undefined, nullptr, uint32_t(0)); element(t86294, get(G.S36_5584, NM(726), SITE(55242))); }); set(t86297, NM(2317), t86296, SITE(55243)); t86296; }); }); set(t86300, NM(2317), t86299, SITE(55244)); t86299; }); });
for (Walk t86301(listed({TX(4857), TX(4858)})); t86301.next();) { Value q2_43048 = t86301.now();
(void)({ Value t86306 = get(({ const Value t86304[] = {q2_43048}; call(G.__5557, undefined, t86304, uint32_t(1)); }), NM(2362), SITE(55249)); ({ const Value t86305 = ((equal(get(G.S36_5584, NM(726), SITE(55246)), Value(1.0)) && !truthy(({ const Value t86302 = G.BIKE_5670; ({ const Value t86303[] = {get(G.S36_5584, NM(110), SITE(55247))}; invoke(t86302, NM(277), SITE(55248), t86303, uint32_t(1)); }); }))) ? Value(3.0) : get(G.S36_5584, NM(726), SITE(55245))); set(t86306, NM(1343), t86305, SITE(55250)); t86305; }); });
}
{
Value on13_43049 = ({ const bool t86307 = (equal(get(G.S36_5584, NM(322), SITE(55251)), TX(2787)) || equal(get(G.S36_5584, NM(322), SITE(55252)), TX(38))); !t86307 ? Value(t86307) : get(G.tour_5829, NM(1701), SITE(55253)); });
(void)({ const Value t86308 = get(G.body2_5558, NM(18), SITE(55254)); ({ const Value t86309[] = {TX(4859), on13_43049}; invoke(t86308, NM(19), SITE(55255), t86309, uint32_t(2)); }); });
(void)({ const Value t86310 = get(G.body2_5558, NM(18), SITE(55256)); ({ const Value t86311[] = {TX(4860), ({ const Value t86312 = on13_43049; !truthy(t86312) ? t86312 : Value(equal(get(G.S36_5584, NM(726), SITE(55257)), Value(2.0))); })}; invoke(t86310, NM(19), SITE(55258), t86311, uint32_t(2)); }); });
(void)({ Value t86315 = ({ const Value t86313[] = {TX(4861)}; call(G.__5557, undefined, t86313, uint32_t(1)); }); ({ const bool t86314 = (!truthy(on13_43049) || !equal(get(G.S36_5584, NM(322), SITE(55259)), TX(2787))); set(t86315, NM(952), Value(t86314), SITE(55260)); t86314; }); });
if (!equal(get(G.S36_5584, NM(322), SITE(55261)), TX(38))) {
(void)({ const Value t86316 = G.strip4_5576; invoke(t86316, NM(2373), SITE(55262), nullptr, uint32_t(0)); });
}
if (!equal(get(G.S36_5584, NM(322), SITE(55263)), TX(2787))) {
(void)({ const Value t86317 = G.tour_5829; invoke(t86317, NM(2374), SITE(55264), nullptr, uint32_t(0)); });
}
for (Walk t86318(listed({TX(4862), TX(4863)})); t86318.next();) { Value q2_43050 = t86318.now();
(void)({ Value t86321 = get(({ const Value t86319[] = {q2_43050}; call(G.__5557, undefined, t86319, uint32_t(1)); }), NM(2362), SITE(55265)); ({ const double t86320 = (truthy(on13_43049) ? 1.0 : 0.0); set(t86321, NM(101), Value(t86320), SITE(55266)); t86320; }); });
}
}
(void)({ const Value t86322 = get(G.body2_5558, NM(18), SITE(55267)); ({ const Value t86323[] = {TX(4830), Value(!!truthy(get(R3_43044, NM(790), SITE(55268))))}; invoke(t86322, NM(19), SITE(55269), t86323, uint32_t(2)); }); });
{
Value i_43051 = ({ const Value t86324[] = {TX(4864)}; call(G.__5557, undefined, t86324, uint32_t(1)); });
if (({ Value t86325 = get(get(i_43051, NM(2362), SITE(55270)), NM(115), SITE(55271)); !equal(t86325, Value(toStr(get(G.S36_5584, NM(422), SITE(55272))))); })) {
{
(void)({ Value t86327 = get(i_43051, NM(2362), SITE(55274)); ({ const Value t86326 = get(G.S36_5584, NM(422), SITE(55273)); set(t86327, NM(115), t86326, SITE(55275)); t86326; }); });
(void)({ const Value t86332 = glue({TX(4865), ({ const Value t86330 = ({ const Value t86328 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t86329[] = {Value(function(w6067, "", 1, {}, 2))}; invoke(t86328, NM(16), SITE(55276), t86329, uint32_t(1)); }); }); ({ const Value t86331[] = {TX(2)}; invoke(t86330, NM(17), SITE(55277), t86331, uint32_t(1)); }); }), TX(4866)}); set(i_43051, NM(2351), t86332, SITE(55278)); t86332; });
}
}
}
(void)({ Value t86336 = ({ const Value t86334[] = {TX(4867)}; call(G.__5557, undefined, t86334, uint32_t(1)); }); ({ const Value t86335 = get(({ Value t86333 = G.LEVELS3_4009; element(t86333, get(G.S36_5584, NM(422), SITE(55279))); }), NM(64), SITE(55280)); set(t86336, NM(2317), t86335, SITE(55281)); t86335; }); });
(void)({ const Value t86338 = get(({ const Value t86337[] = {TX(4868)}; call(G.__5557, undefined, t86337, uint32_t(1)); }), NM(18), SITE(55282)); ({ const Value t86339[] = {TX(4869), Value(less(lengthOf(({ const Value t86340[] = {get(G.S36_5584, NM(422), SITE(55283)), R3_43044}; call(G.changed_4010, undefined, t86340, uint32_t(2)); }), SITE(55284)), Value(0.0), 1))}; invoke(t86338, NM(19), SITE(55285), t86339, uint32_t(2)); }); });
(void)({ Value t86344 = ({ const Value t86342[] = {TX(4868)}; call(G.__5557, undefined, t86342, uint32_t(1)); }); ({ const Value t86343 = add(TX(4870), ({ const Value t86341[] = {get(G.S36_5584, NM(422), SITE(55286)), R3_43044}; call(G.levelName_4011, undefined, t86341, uint32_t(2)); })); set(t86344, NM(1939), t86343, SITE(55287)); t86343; }); });
(void)({ const Value t86345 = get(G.body2_5558, NM(18), SITE(55288)); ({ const Value t86346[] = {TX(4871), Value(!truthy(get(R3_43044, NM(1048), SITE(55289))))}; invoke(t86345, NM(19), SITE(55290), t86346, uint32_t(2)); }); });
(void)({ const Value t86348 = get(({ const Value t86347[] = {TX(4872)}; call(G.__5557, undefined, t86347, uint32_t(1)); }), NM(18), SITE(55291)); ({ const Value t86349[] = {TX(2415), get(G.S36_5584, NM(2324), SITE(55292))}; invoke(t86348, NM(19), SITE(55293), t86349, uint32_t(2)); }); });
if ((!equal(get(G.S36_5584, NM(1019), SITE(55294)), TX(2787)) || !truthy(({ Value t86351; t86351 = ({ const Value t86353 = get(get(({ const Value t86352[] = {TX(4872)}; call(G.__5557, undefined, t86352, uint32_t(1)); }), NM(2362), SITE(55295)), NM(77), SITE(55296)); if (t86353.none()) goto L86350; ({ const Value t86354[] = {TX(4873)}; invoke(t86353, NM(354), SITE(55297), t86354, uint32_t(1)); }); }); L86350: t86351; })))) {
(void)({ Value t86356 = ({ const Value t86355[] = {TX(4872)}; call(G.__5557, undefined, t86355, uint32_t(1)); }); f6083(t86356, (equal(get(G.S36_5584, NM(1019), SITE(55298)), TX(2787)) ? TX(4873) : TX(4874))); });
}
(void)({ Value t86360 = ({ const Value t86358[] = {TX(4875)}; call(G.__5557, undefined, t86358, uint32_t(1)); }); ({ const Value t86359 = get(({ Value t86357 = G.DIST2_24; element(t86357, get(G.S36_5584, NM(1337), SITE(55299))); }), NM(64), SITE(55300)); set(t86360, NM(2317), t86359, SITE(55301)); t86359; }); });
(void)f6077();
return undefined;
}
// hud 175229
Value f6086(Value t_43096) { Globals& G = *now_; 
bool st4_43097 = equal(get(G.S36_5584, NM(1019), SITE(55562)), TX(38)); Value ph_43098 = get(t_43096, NM(1756), SITE(55563)); Value tn_43099 = get(get(G.S36_5584, NM(930), SITE(55564)), NM(2117), SITE(55565)); Value moving_43100 = (st4_43097 ? ({ const bool t86623 = ((less(ph_43098, Value(1.0), 3) && less(ph_43098, Value(3.0), 2)) && !truthy(get(get(G.S36_5584, NM(336), SITE(55566)), NM(329), SITE(55567)))); t86623 ? Value(t86623) : ({ const Value t86622 = ({ const Value t86619 = ({ const bool t86615 = (!truthy(ph_43098) && !truthy(G.sheet9_5780)); !t86615 ? Value(t86615) : ({ const Value t86613 = get(G.body2_5558, NM(18), SITE(55568)); ({ const Value t86614[] = {TX(4754)}; invoke(t86613, NM(2345), SITE(55569), t86614, uint32_t(1)); }); }); }); !truthy(t86619) ? t86619 : Value(!truthy(({ Value t86617; t86617 = ({ const Value t86618 = get(G.S36_5584, NM(1784), SITE(55570)); if (t86618.none()) goto L86616; get(t86618, NM(2386), SITE(55571)); }); L86616: t86617; }))); }); !truthy(t86622) ? t86622 : Value((({ Value t86621 = ({ const Value t86620 = global(NM(1028), SITE(55572)); invoke(t86620, NM(939), SITE(55573), nullptr, uint32_t(0)); }); (num(t86621) - num(G.woke_5749)); }) > 5000.0)); }); }) : Value(((less(get(t_43096, NM(1830), SITE(55574)), Value(4.0), 1) || less(get(G.S36_5584, NM(1866), SITE(55575)), Value(0.1), 1)) || (((equal(get(G.S36_5584, NM(322), SITE(55576)), TX(2787)) && !truthy(G.sheet9_5780)) && (({ Value t86625 = ({ const Value t86624 = global(NM(1028), SITE(55577)); invoke(t86624, NM(939), SITE(55578), nullptr, uint32_t(0)); }); (num(t86625) - num(G.woke_5749)); }) > 5000.0)) && !truthy(({ Value t86627; t86627 = ({ const Value t86628 = get(G.S36_5584, NM(1784), SITE(55579)); if (t86628.none()) goto L86626; get(t86628, NM(2075), SITE(55580)); }); L86626: t86627; }))))));
(void)({ const Value t86629 = get(G.body2_5558, NM(18), SITE(55581)); ({ const Value t86630[] = {TX(4885), ({ const bool t86631 = !truthy(call(G.away2_5828, undefined, nullptr, uint32_t(0))); !t86631 ? Value(t86631) : moving_43100; })}; invoke(t86629, NM(19), SITE(55582), t86630, uint32_t(2)); }); });
(void)({ const Value t86632 = get(G.body2_5558, NM(18), SITE(55583)); ({ const Value t86633[] = {TX(1795), Value(less(get(t_43096, NM(1830), SITE(55584)), Value(4.0), 1))}; invoke(t86632, NM(19), SITE(55585), t86633, uint32_t(2)); }); });
(void)({ const Value t86634 = get(G.body2_5558, NM(18), SITE(55586)); ({ const Value t86635[] = {TX(4927), Value((!less(get(t_43096, NM(2322), SITE(55587)), Value(0.0), 1) && !less(get(t_43096, NM(1830), SITE(55588)), Value(4.0), 1)))}; invoke(t86634, NM(19), SITE(55589), t86635, uint32_t(2)); }); });
(void)f6053();
(void)f6054();
(void)({ const Value t86636 = get(G.body2_5558, NM(18), SITE(55590)); ({ const Value t86637[] = {TX(4928), Value((equal(get(get(G.S36_5584, NM(2327), SITE(55591)), NM(2328), SITE(55592)), Value(0.0)) || ((less(get(t_43096, NM(1840), SITE(55593)), Value(99.0), 1) && less(get(t_43096, NM(1847), SITE(55594)), Value(99.0), 1)) && less(get(t_43096, NM(1696), SITE(55595)), Value(99.0), 1))))}; invoke(t86636, NM(19), SITE(55596), t86637, uint32_t(2)); }); });
Value tips_43101 = get(get(G.S36_5584, NM(2327), SITE(55597)), NM(1048), SITE(55598)); Value light4_43102 = get(get(G.S36_5584, NM(2327), SITE(55599)), NM(271), SITE(55600));
if (truthy(({ const Value t86638 = G.cranking_5726; !truthy(t86638) ? t86638 : Value(less(get(t_43096, NM(2322), SITE(55601)), Value(0.0), 1)); }))) {
(void)({ const Value t86639[] = {Value(false)}; call(G.crank6_5727, undefined, t86639, uint32_t(1)); });
}
if (((((((((st4_43097 && equal(ph_43098, Value(0.0))) && less(get(t_43096, NM(2322), SITE(55602)), Value(0.0), 1)) && !equal(get(t_43096, NM(35), SITE(55603)), Value(1.0))) && less(get(t_43096, NM(35), SITE(55604)), Value(0.0), 3)) && !truthy(get(t_43096, NM(2387), SITE(55605)))) && less(get(G.S36_5584, NM(535), SITE(55606)), Value(0.4), 1)) && !truthy(call(G.pro_5659, undefined, nullptr, uint32_t(0)))) && ({ Value t86642 = ({ const Value t86640 = global(NM(1028), SITE(55607)); invoke(t86640, NM(939), SITE(55608), nullptr, uint32_t(0)); }); less(t86642, ({ const Value t86641 = get(G.S36_5584, NM(457), SITE(55609)); truthy(t86641) ? t86641 : Value(0.0); }), 1); }))) {
{
(void)({ Value t86645 = G.S36_5584; ({ const Value t86644 = add(({ const Value t86643 = global(NM(1028), SITE(55610)); invoke(t86643, NM(939), SITE(55611), nullptr, uint32_t(0)); }), Value(600.0)); set(t86645, NM(457), t86644, SITE(55612)); t86644; }); });
(void)({ const Value t86646 = G.host3_5565; ({ const Value t86647[] = {TX(4889), made(SHAPE(61), {Value((less(get(t_43096, NM(35), SITE(55613)), Value(1.0), 1) ? (-1.0) : 1.0))})}; invoke(t86646, NM(2318), SITE(55614), t86647, uint32_t(2)); }); });
}
}
bool dead2_43103 = less(get(t_43096, NM(1840), SITE(55615)), Value(0.0), 2); bool idle5_43104 = (!less(get(t_43096, NM(2322), SITE(55616)), Value(0.0), 1) && !dead2_43103);
(void)({ const Value t86648 = get(G.body2_5558, NM(18), SITE(55617)); ({ const Value t86649[] = {TX(4929), Value(dead2_43103)}; invoke(t86648, NM(19), SITE(55618), t86649, uint32_t(2)); }); });
(void)({ const Value t86650 = get(G.body2_5558, NM(18), SITE(55619)); ({ const Value t86651[] = {TX(4930), Value(!less(get(t_43096, NM(1394), SITE(55620)), Value(0.0), 1))}; invoke(t86650, NM(19), SITE(55621), t86651, uint32_t(2)); }); });
(void)({ const Value t86652 = get(G.body2_5558, NM(18), SITE(55622)); ({ const Value t86653[] = {TX(180), Value(((!st4_43097 && less(get(t_43096, NM(2388), SITE(55623)), Value(30.0), 0)) && less(get(t_43096, NM(1830), SITE(55624)), Value(3.0), 0)))}; invoke(t86652, NM(19), SITE(55625), t86653, uint32_t(2)); }); });
(void)({ const Value t86655 = get(({ const Value t86654[] = {TX(4806)}; call(G.__5557, undefined, t86654, uint32_t(1)); }), NM(18), SITE(55626)); ({ const Value t86656[] = {TX(3235), Value((idle5_43104 && !truthy(G.cranking_5726)))}; invoke(t86655, NM(19), SITE(55627), t86656, uint32_t(2)); }); });
if (less(get(t_43096, NM(499), SITE(55628)), Value(0.0), 1)) {
{
double m3_43111 = Jround((Jmin(0.97, num(get(t_43096, NM(499), SITE(55629)))) * 100.0));
if (!equal(Value(m3_43111), get(G.S36_5584, NM(757), SITE(55630)))) {
{
(void)({ const double t86657 = m3_43111; set(G.S36_5584, NM(757), Value(t86657), SITE(55631)); t86657; });
(void)({ Value t86660 = get(({ const Value t86658[] = {TX(4931)}; call(G.__5557, undefined, t86658, uint32_t(1)); }), NM(22), SITE(55632)); ({ const Value t86659 = add(Value(m3_43111), TX(4815)); set(t86660, NM(1870), t86659, SITE(55633)); t86659; }); });
}
}
}
}
if (idle5_43104) {
{
(void)({ Value t86661 = G.slotA_5859; f6083(t86661, (less(get(t_43096, NM(1394), SITE(55634)), Value(0.0), 1) ? TX(4932) : TX(4933))); });
(void)({ const bool t86662 = false; set(G.slotA_5859, NM(2389), Value(t86662), SITE(55635)); t86662; });
(void)({ const Value t86663 = get(G.slotA_5859, NM(18), SITE(55636)); ({ const Value t86664[] = {TX(4830), Value(!less(get(t_43096, NM(1394), SITE(55637)), Value(0.0), 1))}; invoke(t86663, NM(19), SITE(55638), t86664, uint32_t(2)); }); });
}
} else {
if ((st4_43097 && equal(ph_43098, Value(0.0)))) {
{
(void)f6083(G.slotA_5859, TX(4934));
(void)({ Value t86666 = G.slotA_5859; ({ const bool t86665 = less(get(t_43096, NM(1840), SITE(55639)), Value(0.0), 2); set(t86666, NM(2389), Value(t86665), SITE(55640)); t86665; }); });
(void)({ const Value t86667 = get(G.slotA_5859, NM(18), SITE(55641)); ({ const Value t86668[] = {TX(4830), Value((!!truthy(tips_43101) && equal(({ const Value t86669[] = {t_43096}; call(G.warmth_5624, undefined, t86669, uint32_t(1)); }), Value(0.0))))}; invoke(t86667, NM(19), SITE(55642), t86668, uint32_t(2)); }); });
}
} else {
{
(void)f6083(G.slotA_5859, TX(4935));
(void)({ const bool t86670 = st4_43097; set(G.slotA_5859, NM(2389), Value(t86670), SITE(55643)); t86670; });
(void)({ const Value t86671 = get(G.slotA_5859, NM(18), SITE(55644)); ({ const Value t86672[] = {TX(4830)}; invoke(t86671, NM(2375), SITE(55645), t86672, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t86674 = (!idle5_43104 && !(st4_43097 && equal(ph_43098, Value(0.0)))); !t86674 ? Value(t86674) : ({ const Value t86673[] = {t_43096}; call(G.isHand_5721, undefined, t86673, uint32_t(1)); }); }))) {
{
(void)({ Value t86675 = G.slotA_5859; f6083(t86675, call(G.handName_5672, undefined, nullptr, uint32_t(0))); });
(void)({ const bool t86676 = false; set(G.slotA_5859, NM(2389), Value(t86676), SITE(55646)); t86676; });
}
}
(void)({ Value t86678 = G.slotA_5859; ({ const bool t86677 = (((st4_43097 && less(ph_43098, Value(0.0), 1)) && !idle5_43104) || (!!truthy(get(get(G.S36_5584, NM(930), SITE(55647)), NM(927), SITE(55648))) && less(get(t_43096, NM(1830), SITE(55649)), Value(4.0), 1))); set(t86678, NM(952), Value(t86677), SITE(55650)); t86677; }); });
Value am_43105 = call(G.auto2_5741, undefined, nullptr, uint32_t(0)); Value bot_43106 = ({ const bool t86679 = less(get(tn_43099, NM(2051), SITE(55651)), Value(0.0), 1); !t86679 ? Value(t86679) : call(G.nosNow_5640, undefined, nullptr, uint32_t(0)); });
(void)({ Value t86685 = G.up5_5861; ({ const Value t86684 = ({ const Value t86683 = ({ const bool t86682 = !!truthy(get(get(G.S36_5584, NM(930), SITE(55652)), NM(927), SITE(55653))); t86682 ? Value(t86682) : ({ const Value t86681 = ({ const Value t86680 = am_43105; !truthy(t86680) ? t86680 : Value(less(get(t_43096, NM(35), SITE(55654)), Value(0.0), 1)); }); !truthy(t86681) ? t86681 : Value(!truthy(call(G.live2_5671, undefined, nullptr, uint32_t(0)))); }); }); truthy(t86683) ? t86683 : Value(((idle5_43104 && !truthy(G.cranking_5726)) && !truthy(call(G.live2_5671, undefined, nullptr, uint32_t(0))))); }); set(t86685, NM(952), t86684, SITE(55655)); t86684; }); });
bool ch2_43107 = (st4_43097 && less(get(get(get(G.S36_5584, NM(930), SITE(55656)), NM(1433), SITE(55657)), NM(2390), SITE(55658)), Value(0.0), 1));
if (truthy(get(G.pad2_5854, NM(101), SITE(55659)))) {
{
(void)({ const Value t86686[] = {G.slotA_5859, (truthy(call(G.live2_5671, undefined, nullptr, uint32_t(0))) ? ((st4_43097 && equal(ph_43098, Value(0.0))) ? TX(4902) : TX(3036)) : (idle5_43104 ? TX(4574) : ((st4_43097 && equal(ph_43098, Value(0.0))) ? TX(4902) : (st4_43097 ? TX(2) : TX(4574)))))}; call(G.hint2_5856, undefined, t86686, uint32_t(2)); });
(void)({ const Value t86687[] = {G.slotB_5860, (truthy(call(G.live2_5671, undefined, nullptr, uint32_t(0))) ? TX(2724) : (idle5_43104 ? TX(4574) : (truthy(bot_43106) ? TX(4902) : ((ch2_43107 && less(ph_43098, Value(2.0), 3)) ? TX(3036) : TX(2724)))))}; call(G.hint2_5856, undefined, t86687, uint32_t(2)); });
}
}
if (idle5_43104) {
{
(void)({ Value t86688 = G.slotB_5860; f6083(t86688, (less(get(t_43096, NM(2391), SITE(55660)), Value(0.0), 1) ? TX(4936) : (truthy(call(G.easy_5737, undefined, nullptr, uint32_t(0))) ? TX(4937) : TX(4938)))); });
(void)({ const bool t86689 = false; set(G.slotB_5860, NM(2389), Value(t86689), SITE(55661)); t86689; });
(void)({ const Value t86690 = get(G.slotB_5860, NM(18), SITE(55662)); ({ const Value t86691[] = {TX(1426)}; invoke(t86690, NM(232), SITE(55663), t86691, uint32_t(1)); }); });
}
} else {
if (truthy(bot_43106)) {
{
(void)({ Value t86692 = G.slotB_5860; f6083(t86692, (less(get(t_43096, NM(676), SITE(55665)), Value(0.0), 1) ? (less(get(t_43096, NM(2051), SITE(55664)), Value(0.1), 1) ? TX(4939) : TX(4940)) : TX(4941))); });
(void)({ const bool t86693 = false; set(G.slotB_5860, NM(2389), Value(t86693), SITE(55666)); t86693; });
(void)({ const Value t86694 = get(G.slotB_5860, NM(18), SITE(55667)); ({ const Value t86695[] = {TX(1426), Value(less(get(t_43096, NM(2051), SITE(55668)), Value(0.1), 1))}; invoke(t86694, NM(19), SITE(55669), t86695, uint32_t(2)); }); });
(void)({ Value t86697 = get(get(G.slotB_5860, NM(2364), SITE(55671)), NM(22), SITE(55672)); ({ const Value t86696 = add(get(t_43096, NM(676), SITE(55670)), TX(4815)); set(t86697, NM(27), t86696, SITE(55673)); t86696; }); });
}
} else {
{
if (truthy(get(G.slotB_5860, NM(2364), SITE(55674)))) { (void)({ const double t86698 = 0.0; set(get(get(G.slotB_5860, NM(2364), SITE(55675)), NM(22), SITE(55676)), NM(27), Value(t86698), SITE(55677)); t86698; });
 }
(void)({ Value t86700 = G.slotB_5860; f6083(t86700, ((ch2_43107 && less(ph_43098, Value(2.0), 3)) ? (equal(get(t_43096, NM(1773), SITE(55679)), Value(1.0)) ? TX(4942) : (equal(get(t_43096, NM(1773), SITE(55678)), Value(2.0)) ? TX(4943) : TX(4944))) : ({ const Value t86699[] = {t_43096, am_43105}; call(G.lower_5867, undefined, t86699, uint32_t(2)); }))); });
(void)({ const Value t86701 = get(G.slotB_5860, NM(18), SITE(55680)); ({ const Value t86702[] = {TX(1426), Value(((((!!truthy(tips_43101) && ch2_43107) && equal(ph_43098, Value(3.0))) && equal(get(t_43096, NM(1773), SITE(55681)), Value(0.0))) && ({ Value t86703 = get(t_43096, NM(1830), SITE(55682)); less(t86703, get(get(get(G.S36_5584, NM(930), SITE(55683)), NM(1433), SITE(55684)), NM(2390), SITE(55685)), 0); })))}; invoke(t86701, NM(19), SITE(55686), t86702, uint32_t(2)); }); });
(void)({ Value t86709 = G.slotB_5860; ({ const Value t86708 = ({ const Value t86707 = ({ const bool t86705 = ((ch2_43107 && less(ph_43098, Value(2.0), 3)) && less(get(t_43096, NM(1773), SITE(55687)), Value(0.0), 1)); t86705 ? Value(t86705) : ({ const Value t86704 = am_43105; !truthy(t86704) ? t86704 : Value(less(get(t_43096, NM(35), SITE(55688)), Value(0.0), 0)); }); }); truthy(t86707) ? t86707 : ({ const Value t86706[] = {t_43096}; call(G.noBack_5735, undefined, t86706, uint32_t(1)); }); }); set(t86709, NM(2389), t86708, SITE(55689)); t86708; }); });
}
}
}
if (truthy(call(G.live2_5671, undefined, nullptr, uint32_t(0)))) {
{
Value k_43112 = ({ const Value t86710[] = {TX(4898)}; call(G.__5557, undefined, t86710, uint32_t(1)); }); bool pw_43113 = less(get(t_43096, NM(1394), SITE(55690)), Value(0.0), 1);
(void)f6083(k_43112, ((dead2_43103 && !truthy(get(G.S36_5584, NM(1784), SITE(55695)))) ? ((st4_43097 && less(get(get(G.S36_5584, NM(2327), SITE(55691)), NM(2328), SITE(55692)), Value(2.0), 0)) ? TX(4945) : TX(4946)) : (less(get(t_43096, NM(2391), SITE(55694)), Value(0.0), 1) ? TX(4936) : ((!pw_43113 && !truthy(call(G.easy_5737, undefined, nullptr, uint32_t(0)))) ? TX(4947) : (less(get(t_43096, NM(2322), SITE(55693)), Value(0.0), 1) ? TX(4935) : (truthy(call(G.easy_5737, undefined, nullptr, uint32_t(0))) ? TX(4937) : TX(4938)))))));
(void)({ const Value t86711 = get(k_43112, NM(18), SITE(55696)); ({ const Value t86712[] = {TX(4830), Value((!pw_43113 || !less(get(t_43096, NM(2322), SITE(55697)), Value(0.0), 1)))}; invoke(t86711, NM(19), SITE(55698), t86712, uint32_t(2)); }); });
(void)({ const Value t86713 = get(k_43112, NM(18), SITE(55699)); ({ const Value t86714[] = {TX(1426), Value(less(get(t_43096, NM(2391), SITE(55700)), Value(0.0), 1))}; invoke(t86713, NM(19), SITE(55701), t86714, uint32_t(2)); }); });
bool burn2_43114 = ((st4_43097 && equal(ph_43098, Value(0.0))) && !truthy(call(G.weak_5724, undefined, nullptr, uint32_t(0))));
(void)({ Value t86716 = G.slotA_5859; ({ const bool t86715 = (!burn2_43114 && !((ch2_43107 && less(ph_43098, Value(2.0), 3)) && less(ph_43098, Value(4.0), 0))); set(t86716, NM(952), Value(t86715), SITE(55702)); t86715; }); });
if (burn2_43114) {
{
(void)f6083(G.slotA_5859, TX(4934));
(void)({ Value t86718 = G.slotA_5859; ({ const bool t86717 = less(get(t_43096, NM(1840), SITE(55703)), Value(0.0), 2); set(t86718, NM(2389), Value(t86717), SITE(55704)); t86717; }); });
(void)({ const Value t86719 = get(G.slotA_5859, NM(18), SITE(55705)); ({ const Value t86720[] = {TX(4830), Value((!!truthy(tips_43101) && less(({ const Value t86721[] = {t_43096}; call(G.warmth_5624, undefined, t86721, uint32_t(1)); }), Value(0.0), 0)))}; invoke(t86719, NM(19), SITE(55706), t86720, uint32_t(2)); }); });
(void)({ const Value t86722 = get(G.slotA_5859, NM(18), SITE(55707)); ({ const Value t86723[] = {TX(2415), Value(less(get(t_43096, NM(260), SITE(55708)), Value(0.2), 1))}; invoke(t86722, NM(19), SITE(55709), t86723, uint32_t(2)); }); });
}
} else {
if (!truthy(get(G.slotA_5859, NM(952), SITE(55710)))) {
{
(void)({ Value t86724 = G.slotA_5859; f6083(t86724, (equal(get(t_43096, NM(1773), SITE(55712)), Value(1.0)) ? TX(4942) : (equal(get(t_43096, NM(1773), SITE(55711)), Value(2.0)) ? TX(4943) : TX(4944)))); });
(void)({ Value t86726 = G.slotA_5859; ({ const bool t86725 = less(get(t_43096, NM(1773), SITE(55713)), Value(0.0), 1); set(t86726, NM(2389), Value(t86725), SITE(55714)); t86725; }); });
(void)({ const Value t86727 = get(G.slotA_5859, NM(18), SITE(55715)); ({ const Value t86728[] = {TX(4830), Value((((!!truthy(tips_43101) && equal(ph_43098, Value(3.0))) && equal(get(t_43096, NM(1773), SITE(55716)), Value(0.0))) && ({ Value t86729 = get(t_43096, NM(1830), SITE(55717)); less(t86729, get(get(get(G.S36_5584, NM(930), SITE(55718)), NM(1433), SITE(55719)), NM(2390), SITE(55720)), 0); })))}; invoke(t86727, NM(19), SITE(55721), t86728, uint32_t(2)); }); });
}
}
}
(void)({ Value t86732 = ({ const Value t86730[] = {TX(4897)}; call(G.__5557, undefined, t86730, uint32_t(1)); }); ({ const bool t86731 = (!truthy(get(G.slotA_5859, NM(952), SITE(55722))) || !!truthy(get(get(G.S36_5584, NM(930), SITE(55723)), NM(927), SITE(55724)))); set(t86732, NM(952), Value(t86731), SITE(55725)); t86731; }); });
(void)({ Value t86734 = G.slotB_5860; ({ const bool t86733 = !!truthy(get(get(G.S36_5584, NM(930), SITE(55726)), NM(927), SITE(55727))); set(t86734, NM(952), Value(t86733), SITE(55728)); t86733; }); });
(void)({ Value t86736 = G.slotB_5860; f6083(t86736, ({ const Value t86735[] = {t_43096, am_43105}; call(G.lower_5867, undefined, t86735, uint32_t(2)); })); });
(void)({ Value t86741 = G.slotB_5860; ({ const Value t86740 = ({ const Value t86739 = ({ const Value t86737 = am_43105; !truthy(t86737) ? t86737 : Value(less(get(t_43096, NM(35), SITE(55729)), Value(0.0), 0)); }); truthy(t86739) ? t86739 : ({ const Value t86738[] = {t_43096}; call(G.noBack_5735, undefined, t86738, uint32_t(1)); }); }); set(t86741, NM(2389), t86740, SITE(55730)); t86740; }); });
(void)({ const Value t86742 = get(G.slotB_5860, NM(18), SITE(55731)); ({ const Value t86743[] = {TX(1426)}; invoke(t86742, NM(2375), SITE(55732), t86743, uint32_t(1)); }); });
(void)({ const Value t86745 = get(({ const Value t86744[] = {TX(4806)}; call(G.__5557, undefined, t86744, uint32_t(1)); }), NM(18), SITE(55733)); ({ const Value t86746[] = {TX(3235)}; invoke(t86745, NM(2375), SITE(55734), t86746, uint32_t(1)); }); });
}
} else {
{
(void)({ const bool t86748 = true; set(({ const Value t86747[] = {TX(4897)}; call(G.__5557, undefined, t86747, uint32_t(1)); }), NM(952), Value(t86748), SITE(55735)); t86748; });
(void)({ const bool t86749 = false; set(G.slotB_5860, NM(952), Value(t86749), SITE(55736)); t86749; });
}
}
(void)({ Value t86752 = G.up5_5861; ({ const Value t86751 = ({ const Value t86750 = am_43105; !truthy(t86750) ? t86750 : Value(less(get(t_43096, NM(35), SITE(55737)), Value(0.0), 1)); }); set(t86752, NM(2389), t86751, SITE(55738)); t86751; }); });
(void)({ const Value t86753 = get(G.up5_5861, NM(18), SITE(55739)); ({ const Value t86754[] = {TX(4948), ({ const Value t86755 = am_43105; !truthy(t86755) ? t86755 : Value(less(get(t_43096, NM(35), SITE(55740)), Value(0.0), 1)); })}; invoke(t86753, NM(19), SITE(55741), t86754, uint32_t(2)); }); });
(void)({ Value t86758 = ({ const Value t86756[] = {TX(4898)}; call(G.__5557, undefined, t86756, uint32_t(1)); }); ({ const bool t86757 = !truthy(call(G.live2_5671, undefined, nullptr, uint32_t(0))); set(t86758, NM(952), Value(t86757), SITE(55742)); t86757; }); });
{
Value l_43115 = ({ const Value t86759[] = {TX(4949)}; call(G.__5557, undefined, t86759, uint32_t(1)); });
(void)({ const bool t86760 = ((!equal(get(G.S36_5584, NM(1019), SITE(55743)), TX(2787)) || !!truthy(get(G.S36_5584, NM(1784), SITE(55744)))) || less(get(t_43096, NM(1830), SITE(55745)), Value(15.0), 1)); set(l_43115, NM(952), Value(t86760), SITE(55746)); t86760; });
if (({ Value t86762 = get(get(l_43115, NM(2362), SITE(55747)), NM(77), SITE(55748)); !equal(t86762, ({ Value t86761 = G.LANDS5_4525; element(t86761, get(get(G.tour_5829, NM(179), SITE(55749)), NM(78), SITE(55750))); })); })) {
{
(void)({ Value t86765 = get(l_43115, NM(2362), SITE(55753)); ({ const Value t86764 = ({ Value t86763 = G.LANDS5_4525; element(t86763, get(get(G.tour_5829, NM(179), SITE(55751)), NM(78), SITE(55752))); }); set(t86765, NM(77), t86764, SITE(55754)); t86764; }); });
(void)({ Value t86769 = get(l_43115, NM(2392), SITE(55758)); ({ const Value t86768 = ({ const Value t86766 = get(get(l_43115, NM(2362), SITE(55755)), NM(77), SITE(55756)); ({ const Value t86767[] = {TX(4950), TX(2)}; invoke(t86766, NM(1537), SITE(55757), t86767, uint32_t(2)); }); }); set(t86769, NM(2317), t86768, SITE(55759)); t86768; }); });
}
}
}
(void)({ Value t86772 = ({ const Value t86770[] = {TX(4899)}; call(G.__5557, undefined, t86770, uint32_t(1)); }); ({ const bool t86771 = !!truthy(get(get(G.S36_5584, NM(930), SITE(55760)), NM(927), SITE(55761))); set(t86772, NM(952), Value(t86771), SITE(55762)); t86771; }); });
(void)({ Value t86774 = ({ const Value t86773[] = {TX(4897)}; call(G.__5557, undefined, t86773, uint32_t(1)); }); f6083(t86774, call(G.handName_5672, undefined, nullptr, uint32_t(0))); });
(void)({ const Value t86776 = get(({ const Value t86775[] = {TX(4897)}; call(G.__5557, undefined, t86775, uint32_t(1)); }), NM(18), SITE(55763)); ({ const Value t86777[] = {TX(2415), G.handOn_5673}; invoke(t86776, NM(19), SITE(55764), t86777, uint32_t(2)); }); });
(void)({ const Value t86778 = get(G.slotA_5859, NM(18), SITE(55765)); ({ const Value t86779[] = {TX(2415), ({ const Value t86782 = ({ const Value t86781 = ({ const bool t86780 = !truthy(call(G.live2_5671, undefined, nullptr, uint32_t(0))); !t86780 ? Value(t86780) : G.handOn_5673; }); !truthy(t86781) ? t86781 : Value(!idle5_43104); }); !truthy(t86782) ? t86782 : Value(!(st4_43097 && equal(ph_43098, Value(0.0)))); })}; invoke(t86778, NM(19), SITE(55766), t86779, uint32_t(2)); }); });
if (({ Value t86786 = get(get(G.up5_5861, NM(2362), SITE(55767)), NM(77), SITE(55768)); !equal(t86786, ({ Value t86785 = get(G.up5_5861, NM(2362), SITE(55769)); ({ const Value t86784 = ({ const Value t86783[] = {t_43096, am_43105}; call(G.higher_5868, undefined, t86783, uint32_t(2)); }); set(t86785, NM(77), t86784, SITE(55770)); t86784; }); })); })) {
(void)({ Value t86788 = get(G.up5_5861, NM(2392), SITE(55773)); ({ const Value t86787 = get(get(G.up5_5861, NM(2362), SITE(55771)), NM(77), SITE(55772)); set(t86788, NM(2317), t86787, SITE(55774)); t86787; }); });
}
(void)({ const Value t86790 = get(({ const Value t86789[] = {TX(4901)}; call(G.__5557, undefined, t86789, uint32_t(1)); }), NM(18), SITE(55775)); ({ const Value t86791[] = {TX(2415), Value(less(get(t_43096, NM(260), SITE(55776)), Value(0.2), 1))}; invoke(t86790, NM(19), SITE(55777), t86791, uint32_t(2)); }); });
if (less(get(tn_43099, NM(2051), SITE(55778)), Value(0.0), 1)) {
{
Value g_43116 = ({ const Value t86792[] = {TX(4951)}; call(G.__5557, undefined, t86792, uint32_t(1)); }); Value s2_43117 = (truthy(({ const Value t86793 = call(G.live2_5671, undefined, nullptr, uint32_t(0)); !truthy(t86793) ? t86793 : bot_43106; })) ? (less(get(t_43096, NM(676), SITE(55780)), Value(0.0), 1) ? (less(get(t_43096, NM(2051), SITE(55779)), Value(0.1), 1) ? TX(4939) : TX(4940)) : TX(4941)) : TX(4952));
if (!equal(get(g_43116, NM(2317), SITE(55781)), s2_43117)) {
(void)({ const Value t86794 = s2_43117; set(g_43116, NM(2317), t86794, SITE(55782)); t86794; });
}
}
}
(void)({ const Value t86795 = get(G.up5_5861, NM(18), SITE(55783)); ({ const Value t86796[] = {TX(4953), Value((((!!truthy(light4_43102) && less(get(t_43096, NM(2393), SITE(55784)), Value(0.0), 1)) && ({ Value t86798 = get(t_43096, NM(0), SITE(55785)); less(t86798, Value(({ Value t86797 = get(t_43096, NM(2393), SITE(55786)); (num(t86797) - (num(get(t_43096, NM(1845), SITE(55787))) * 0.02)); })), 1); })) && !truthy(get(t_43096, NM(2387), SITE(55788)))))}; invoke(t86795, NM(19), SITE(55789), t86796, uint32_t(2)); }); });
if (((!st4_43097 && equal(get(get(G.S36_5584, NM(2327), SITE(55790)), NM(2328), SITE(55791)), Value(0.0))) && ((dead2_43103 || less(get(t_43096, NM(1847), SITE(55792)), Value(0.0), 2)) || less(get(t_43096, NM(2071), SITE(55793)), Value(0.0), 1)))) {
{
if (!truthy(get(G.S36_5584, NM(2394), SITE(55794)))) {
(void)({ Value t86800 = G.S36_5584; ({ const Value t86799 = get(t_43096, NM(122), SITE(55795)); set(t86800, NM(2394), t86799, SITE(55796)); t86799; }); });
} else {
if ((({ double t86802 = ({ Value t86801 = get(t_43096, NM(122), SITE(55797)); (num(t86801) - num(get(G.S36_5584, NM(2394), SITE(55798)))); }); (t86802 > (truthy(get(get(G.S36_5584, NM(1034), SITE(55799)), NM(2367), SITE(55800))) ? 14.0 : 4.0)); }) || ({ Value t86803 = get(t_43096, NM(122), SITE(55801)); less(t86803, get(G.S36_5584, NM(2394), SITE(55802)), 0); }))) {
{
(void)({ const double t86804 = 0.0; set(G.S36_5584, NM(2394), Value(t86804), SITE(55803)); t86804; });
(void)f6024();
if (dead2_43103) {
(void)({ const Value t86805 = G.host3_5565; ({ const Value t86806[] = {TX(3177), made(SHAPE(1053), {Value(false)})}; invoke(t86805, NM(2318), SITE(55804), t86806, uint32_t(2)); }); });
}
}
}
}
}
} else {
(void)({ const double t86807 = 0.0; set(G.S36_5584, NM(2394), Value(t86807), SITE(55805)); t86807; });
}
Value fixIt_43108 = (equal(get(get(G.S36_5584, NM(2327), SITE(55808)), NM(2328), SITE(55809)), Value(0.0)) ? TX(4954) : ((equal(get(get(G.S36_5584, NM(2327), SITE(55806)), NM(2328), SITE(55807)), Value(1.0)) && st4_43097) ? TX(4955) : TX(4956)));
if (st4_43097) {
{
if (less(get(t_43096, NM(1840), SITE(55810)), Value(0.0), 2)) {
(void)({ const Value t86808[] = {add(TX(4957), fixIt_43108), TX(2754)}; call(G.say3_6976, undefined, t86808, uint32_t(2)); });
} else {
if (less(get(t_43096, NM(1847), SITE(55811)), Value(0.0), 2)) {
(void)({ const Value t86809[] = {add(TX(4958), fixIt_43108), TX(2754)}; call(G.say3_6976, undefined, t86809, uint32_t(2)); });
} else {
if (((equal(ph_43098, Value(0.0)) && ({ Value t86810 = get(t_43096, NM(2395), SITE(55812)); less(t86810, Value(G.ASTRAY_3451), 1); })) && less(get(t_43096, NM(1830), SITE(55813)), Value(1.0), 0))) {
{
(void)({ const Value t86811 = G.host3_5565; ({ const Value t86812[] = {TX(4803)}; invoke(t86811, NM(2318), SITE(55814), t86812, uint32_t(1)); }); });
(void)({ const Value t86813[] = {TX(4959), TX(2), Value(3000.0)}; call(G.say3_6976, undefined, t86813, uint32_t(3)); });
}
} else {
if (truthy(({ const Value t86816 = ({ const bool t86814 = (((equal(ph_43098, Value(0.0)) && !idle5_43104) && !equal(get(t_43096, NM(35), SITE(55815)), Value(1.0))) && !truthy(get(t_43096, NM(2387), SITE(55816)))); !t86814 ? Value(t86814) : call(G.pro_5659, undefined, nullptr, uint32_t(0)); }); !truthy(t86816) ? t86816 : Value(!truthy(get(({ const Value t86815[] = {get(t_43096, NM(2395), SITE(55817))}; call(G.beams2_3452, undefined, t86815, uint32_t(1)); }), NM(479), SITE(55818)))); }))) {
(void)({ const Value t86817[] = {glue({TX(4960), (truthy(get(({ const Value t86818[] = {get(t_43096, NM(2395), SITE(55819))}; call(G.beams2_3452, undefined, t86818, uint32_t(1)); }), NM(1493), SITE(55820))) ? TX(2) : TX(4961))}), TX(2)}; call(G.say3_6976, undefined, t86817, uint32_t(2)); });
} else {
if ((equal(ph_43098, Value(0.0)) && idle5_43104)) {
(void)({ const Value t86819[] = {({ const Value t86820[] = {t_43096}; call(G.wake4_5875, undefined, t86820, uint32_t(1)); }), (less(get(t_43096, NM(2391), SITE(55821)), Value(0.0), 1) ? TX(2786) : TX(2))}; call(G.say3_6976, undefined, t86819, uint32_t(2)); });
} else {
if ((idle5_43104 && less(ph_43098, Value(4.0), 0))) {
(void)({ const Value t86821[] = {(less(get(t_43096, NM(2378), SITE(55822)), Value(0.0), 2) ? TX(4962) : TX(4963)), TX(2754)}; call(G.say3_6976, undefined, t86821, uint32_t(2)); });
} else {
if (truthy(({ const bool t86823 = (equal(ph_43098, Value(0.0)) && less(get(t_43096, NM(260), SITE(55823)), Value(0.1), 0)); !t86823 ? Value(t86823) : ({ const Value t86822[] = {get(t_43096, NM(2395), SITE(55824)), get(get(G.S36_5584, NM(2327), SITE(55825)), NM(1452), SITE(55826))}; call(G.word2_3453, undefined, t86822, uint32_t(2)); }); }))) {
(void)({ Arr* t86824 = array(1); spread(t86824, ({ const Value t86825[] = {get(t_43096, NM(2395), SITE(55827)), get(get(G.S36_5584, NM(2327), SITE(55828)), NM(1452), SITE(55829)), get(G.S36_5584, NM(1748), SITE(55830)), Value(equal(call(G.boxNow_5657, undefined, nullptr, uint32_t(0)), Value(2.0)))}; call(G.word2_3453, undefined, t86825, uint32_t(4)); })); const Value t86824r = call(G.say3_6976, undefined, t86824->a, uint32_t(t86824->n)); keep(t86824); t86824r; });
} else {
if (!truthy(tips_43101)) {
(void)({ const Value t86826[] = {(equal(ph_43098, Value(0.0)) ? glue({TX(4964), ({ const Value t86827 = G.U_21; ({ const Value t86828[] = {TX(4965), get(t_43096, NM(2396), SITE(55831))}; invoke(t86827, NM(77), SITE(55832), t86828, uint32_t(2)); }); })}) : ((equal(ph_43098, Value(3.0)) && less(get(t_43096, NM(984), SITE(55833)), Value(0.8), 0)) ? TX(4966) : TX(2))), (equal(ph_43098, Value(3.0)) ? TX(4967) : TX(2))}; call(G.say3_6976, undefined, t86826, uint32_t(2)); });
} else {
if (truthy(({ const Value t86834 = ({ const Value t86833 = ({ const bool t86832 = equal(ph_43098, Value(0.0)); !t86832 ? Value(t86832) : ({ Value t86830; t86830 = ({ const Value t86831 = get(G.venue_5830, NM(1035), SITE(55834)); if (t86831.none()) goto L86829; get(t86831, NM(923), SITE(55835)); }); L86829: t86830; }); }); !truthy(t86833) ? t86833 : Value(less(get(t_43096, NM(1755), SITE(55836)), Value((-1.0)), 1)); }); !truthy(t86834) ? t86834 : Value(less(get(t_43096, NM(1830), SITE(55837)), Value(1.0), 0)); }))) {
(void)({ const Value t86835[] = {TX(4968), TX(4967)}; call(G.say3_6976, undefined, t86835, uint32_t(2)); });
} else {
if (equal(ph_43098, Value(0.0))) {
{
Value w_43119 = ({ const Value t86836[] = {t_43096}; call(G.warmth_5624, undefined, t86836, uint32_t(1)); }); Value T4_43120 = glue({TX(4964), ({ const Value t86837 = G.U_21; ({ const Value t86838[] = {TX(4965), get(t_43096, NM(2396), SITE(55838))}; invoke(t86837, NM(77), SITE(55839), t86838, uint32_t(2)); }); })});
(void)({ const Value t86839[] = {(truthy(({ const bool t86843 = less(w_43119, Value(0.0), 0); !t86843 ? Value(t86843) : call(G.weak_5724, undefined, nullptr, uint32_t(0)); })) ? glue({T4_43120, TX(4969)}) : (less(w_43119, Value(0.0), 0) ? glue({T4_43120, TX(4970), ({ const Value t86840 = G.U_21; ({ const Value t86841[] = {TX(4965), Value(std::ceil(num(({ const Value t86842 = get(t_43096, NM(2397), SITE(55840)); !t86842.none() ? t86842 : Value(78.0); }))))}; invoke(t86840, NM(77), SITE(55841), t86841, uint32_t(2)); }); }), TX(4971)}) : (less(w_43119, Value(0.0), 1) ? glue({T4_43120, TX(4972)}) : glue({T4_43120, TX(4973)})))), (truthy(w_43119) ? TX(2) : TX(2786))}; call(G.say3_6976, undefined, t86839, uint32_t(2)); });
}
} else {
if (truthy(({ const bool t86846 = equal(ph_43098, Value(1.0)); !t86846 ? Value(t86846) : ({ const Value t86844 = G.runs4_5837; ({ const Value t86845[] = {t_43096}; invoke(t86844, NM(1516), SITE(55842), t86845, uint32_t(1)); }); }); }))) {
(void)({ const Value t86847[] = {({ const Value t86848 = G.runs4_5837; ({ const Value t86849[] = {t_43096}; invoke(t86848, NM(1516), SITE(55843), t86849, uint32_t(1)); }); }), TX(4967)}; call(G.say3_6976, undefined, t86847, uint32_t(2)); });
} else {
if ((equal(ph_43098, Value(1.0)) && less(get(t_43096, NM(71), SITE(55844)), Value(0.8), 1))) {
(void)({ const Value t86850[] = {((equal(get(t_43096, NM(35), SITE(55846)), Value(0.0)) && !truthy(get(t_43096, NM(2387), SITE(55847)))) ? TX(4974) : (less(get(G.S36_5584, NM(535), SITE(55845)), Value(0.05), 1) ? TX(4975) : TX(4976))), TX(4967)}; call(G.say3_6976, undefined, t86850, uint32_t(2)); });
} else {
if (equal(ph_43098, Value(1.0))) {
(void)({ const Value t86851[] = {(truthy(get(G.S36_5584, NM(1738), SITE(55848))) ? TX(4977) : TX(4978))}; call(G.say3_6976, undefined, t86851, uint32_t(1)); });
} else {
if (equal(ph_43098, Value(2.0))) {
(void)({ const Value t86852[] = {((equal(get(t_43096, NM(35), SITE(55849)), Value(0.0)) && !truthy(get(t_43096, NM(2387), SITE(55850)))) ? TX(4974) : TX(2))}; call(G.say3_6976, undefined, t86852, uint32_t(1)); });
} else {
if (equal(ph_43098, Value(3.0))) {
(void)({ const Value t86853[] = {((ch2_43107 && equal(get(t_43096, NM(1773), SITE(55864)), Value(0.0))) ? (({ Value t86856 = get(t_43096, NM(1830), SITE(55856)); less(t86856, get(get(get(G.S36_5584, NM(930), SITE(55857)), NM(1433), SITE(55858)), NM(2390), SITE(55859)), 1); }) ? glue({TX(4979), ({ const Value t86854 = G.U_21; ({ const Value t86855[] = {get(get(get(G.S36_5584, NM(930), SITE(55851)), NM(1433), SITE(55852)), NM(2390), SITE(55853))}; invoke(t86854, NM(167), SITE(55854), t86855, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(55855)), TX(4980)}) : TX(4981)) : (less(get(t_43096, NM(2071), SITE(55863)), Value(0.0), 1) ? TX(4982) : ((less(get(t_43096, NM(977), SITE(55861)), Value(0.4), 1) && !truthy(get(t_43096, NM(2398), SITE(55862)))) ? TX(4983) : (less(get(t_43096, NM(984), SITE(55860)), Value(0.8), 0) ? TX(4966) : TX(2))))), ((less(get(t_43096, NM(977), SITE(55865)), Value(0.4), 1) || less(get(t_43096, NM(984), SITE(55866)), Value(0.8), 0)) ? TX(4967) : TX(2))}; call(G.say3_6976, undefined, t86853, uint32_t(2)); });
} else {
if (less(ph_43098, Value(4.0), 3)) {
(void)({ const Value t86857[] = {TX(2)}; call(G.say3_6976, undefined, t86857, uint32_t(1)); });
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
if ((equal(ph_43098, Value(0.0)) && !idle5_43104)) {
(void)({ const Value t86858 = G.pa_5566; ({ const Value t86859[] = {TX(60), TX(4984), TX(3335), (less(get(t_43096, NM(2323), SITE(55867)), Value(45.0), 0) ? TX(4985) : TX(4986))}; invoke(t86858, NM(1864), SITE(55868), t86859, uint32_t(4)); }); });
}
if ((((equal(ph_43098, Value(2.0)) && !truthy(get(get(G.S36_5584, NM(2340), SITE(55869)), NM(854), SITE(55870)))) && less(get(t_43096, NM(1755), SITE(55871)), Value(1.0), 1)) && less(get(t_43096, NM(1755), SITE(55872)), Value(25.0), 0))) {
{
if (less(get(t_43096, NM(1994), SITE(55873)), Value(0.6), 1)) {
{
(void)({ const double t86860 = 1.0; set(get(G.S36_5584, NM(2340), SITE(55874)), NM(854), Value(t86860), SITE(55875)); t86860; });
(void)({ const Value t86861 = G.pa_5566; ({ const Value t86862[] = {Value(0.0), TX(4987)}; invoke(t86861, NM(967), SITE(55876), t86862, uint32_t(2)); }); });
}
} else {
if ((({ Value t86863 = get(t_43096, NM(0), SITE(55877)); less(t86863, Value((num(get(get(G.S36_5584, NM(930), SITE(55878)), NM(1864), SITE(55879))) * 1.25)), 0); }) && less(get(t_43096, NM(547), SITE(55880)), Value(0.5), 1))) {
{
(void)({ const double t86864 = 1.0; set(get(G.S36_5584, NM(2340), SITE(55881)), NM(854), Value(t86864), SITE(55882)); t86864; });
(void)({ const Value t86865 = G.pa_5566; ({ const Value t86866[] = {Value(0.0), TX(4988)}; invoke(t86865, NM(967), SITE(55883), t86866, uint32_t(2)); }); });
}
}
}
}
}
if ((((equal(ph_43098, Value(0.0)) && !idle5_43104) && !truthy(get(get(G.S36_5584, NM(2340), SITE(55884)), NM(441), SITE(55885)))) && ({ Value t86867 = get(t_43096, NM(2378), SITE(55886)); less(t86867, call(G.lasts_5594, undefined, nullptr, uint32_t(0)), 0); }))) {
{
(void)({ const double t86868 = 1.0; set(get(G.S36_5584, NM(2340), SITE(55887)), NM(441), Value(t86868), SITE(55888)); t86868; });
(void)({ const Value t86869[] = {glue({TX(4989), ({ const Value t86870 = G.U_21; ({ const Value t86871[] = {TX(4990), get(t_43096, NM(2378), SITE(55889)), Value(1.0)}; invoke(t86870, NM(77), SITE(55890), t86871, uint32_t(3)); }); })}), TX(4967), Value(4000.0)}; call(G.say3_6976, undefined, t86869, uint32_t(3)); });
}
}
if ((((((equal(ph_43098, Value(0.0)) && !idle5_43104) && !truthy(get(get(G.S36_5584, NM(2340), SITE(55891)), NM(1493), SITE(55892)))) && less(get(G.S36_5584, NM(535), SITE(55893)), Value(0.3), 1)) && less(get(t_43096, NM(1755), SITE(55894)), Value((-3.0)), 1)) && less(get(t_43096, NM(1830), SITE(55895)), Value(0.3), 1))) {
{
(void)({ const double t86872 = 1.0; set(get(G.S36_5584, NM(2340), SITE(55896)), NM(1493), Value(t86872), SITE(55897)); t86872; });
(void)({ const Value t86873 = G.pa_5566; ({ const Value t86874[] = {Value(0.0), TX(4991)}; invoke(t86873, NM(967), SITE(55898), t86874, uint32_t(2)); }); });
}
}
(void)({ const Value t86875[] = {t_43096}; call(G.rein_5633, undefined, t86875, uint32_t(1)); });
(void)({ const Value t86876[] = {t_43096}; call(G.reach6_5734, undefined, t86876, uint32_t(1)); });
if (less(ph_43098, Value(1.0), 3)) {
(void)f6084(t_43096);
}
bool over21_43118 = (((less(ph_43098, Value(1.0), 3) && less(ph_43098, Value(4.0), 0)) && less(get(t_43096, NM(1830), SITE(55899)), Value(1.0), 0)) && ((dead2_43103 || less(get(t_43096, NM(1847), SITE(55900)), Value(0.0), 2)) || less(get(t_43096, NM(2378), SITE(55901)), Value(0.0), 2)));
if (((equal(ph_43098, Value(3.0)) && !truthy(get(get(G.S36_5584, NM(2340), SITE(55902)), NM(2399), SITE(55903)))) && !truthy(get(get(G.S36_5584, NM(336), SITE(55904)), NM(329), SITE(55905))))) {
{
double left_43121 = ({ Value t86878 = ({ Value t86877 = get(get(get(G.S36_5584, NM(930), SITE(55906)), NM(1433), SITE(55907)), NM(1704), SITE(55908)); add(t86877, get(get(get(G.S36_5584, NM(930), SITE(55909)), NM(1433), SITE(55910)), NM(1863), SITE(55911))); }); (num(t86878) - num(get(t_43096, NM(1755), SITE(55912)))); }); double v_43122 = (num(get(t_43096, NM(1830), SITE(55913))) / 3.6);
if ((((((v_43122 * v_43122) / 2.0) / Jmax(1.0, left_43121)) > ((less(get(get(get(G.S36_5584, NM(930), SITE(55914)), NM(1433), SITE(55915)), NM(2400), SITE(55916)), Value(1.0), 0) && !equal(get(t_43096, NM(1773), SITE(55917)), Value(1.0))) ? 9.0 : 7.2)) && less(get(t_43096, NM(1830), SITE(55918)), Value(60.0), 1))) {
{
(void)({ const double t86879 = 1.0; set(get(G.S36_5584, NM(2340), SITE(55919)), NM(2399), Value(t86879), SITE(55920)); t86879; });
(void)({ const Value t86880 = G.pa_5566; ({ const Value t86881[] = {Value(0.0), TX(4085)}; invoke(t86880, NM(967), SITE(55921), t86881, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t86883 = ({ const bool t86882 = equal(ph_43098, Value(2.0)); !t86882 ? Value(t86882) : get(G.S36_5584, NM(2342), SITE(55922)); }); !truthy(t86883) ? t86883 : Value(!looseEqual(get(get(G.S36_5584, NM(336), SITE(55923)), NM(303), SITE(55924)), null)); }))) {
{
double q2_43123 = ({ Value t86884 = get(t_43096, NM(1755), SITE(55925)); (num(t86884) / num(get(get(get(G.S36_5584, NM(930), SITE(55926)), NM(1433), SITE(55927)), NM(1704), SITE(55928)))); });
Value d0_43124 = get(get(G.S36_5584, NM(336), SITE(55929)), NM(303), SITE(55930)); double side7_43125 = ((std::fabs(num(d0_43124)) < 0.04) ? 0.0 : (less(d0_43124, Value(0.0), 0) ? 1.0 : (-1.0)));
if (truthy(({ const double t86885 = side7_43125; !truthy(t86885) ? Value(t86885) : Value(less(get(t_43096, NM(1755), SITE(55931)), Value(40.0), 1)); }))) {
{
if (truthy(({ const Value t86886 = get(get(G.S36_5584, NM(2340), SITE(55932)), NM(84), SITE(55933)); !truthy(t86886) ? t86886 : Value(!equal(get(get(G.S36_5584, NM(2340), SITE(55934)), NM(84), SITE(55935)), Value(side7_43125))); }))) {
(void)({ const Value t86887 = G.pa_5566; ({ const Value t86888[] = {Value(0.0), ((side7_43125 > 0.0) ? TX(4992) : TX(3342))}; invoke(t86887, NM(967), SITE(55936), t86888, uint32_t(2)); }); });
}
(void)({ const double t86889 = side7_43125; set(get(G.S36_5584, NM(2340), SITE(55937)), NM(84), Value(t86889), SITE(55938)); t86889; });
}
}
if (((q2_43123 > 0.8) && !truthy(get(get(G.S36_5584, NM(2340), SITE(55939)), NM(30), SITE(55940))))) {
{
(void)({ const double t86890 = 1.0; set(get(G.S36_5584, NM(2340), SITE(55941)), NM(30), Value(t86890), SITE(55942)); t86890; });
(void)({ const Value t86891 = G.pa_5566; ({ const Value t86892[] = {Value(0.0), TX(4993)}; invoke(t86891, NM(967), SITE(55943), t86892, uint32_t(2)); }); });
}
}
if (((q2_43123 > 0.5) && !truthy(get(get(G.S36_5584, NM(2340), SITE(55944)), NM(345), SITE(55945))))) {
{
(void)({ const double t86893 = 1.0; set(get(G.S36_5584, NM(2340), SITE(55946)), NM(345), Value(t86893), SITE(55947)); t86893; });
Value d_43126 = get(get(G.S36_5584, NM(336), SITE(55948)), NM(303), SITE(55949));
(void)({ const Value t86894 = G.pa_5566; ({ const Value t86895[] = {Value(0.0), ((std::fabs(num(d_43126)) < 0.08) ? TX(4994) : (less(d_43126, Value(0.0), 0) ? TX(4859) : TX(4923)))}; invoke(t86894, NM(967), SITE(55950), t86895, uint32_t(2)); }); });
}
}
}
}
if (((less(ph_43098, Value(4.0), 3) || over21_43118) && !truthy(get(get(G.S36_5584, NM(336), SITE(55951)), NM(329), SITE(55952))))) {
{
(void)({ const Value t86897 = get(G.S36_5584, NM(336), SITE(55955)); Value t86896 = get(t86897, NM(856), SITE(55953)); if (!truthy(t86896)) { t86896 = ({ const Value t86898 = global(NM(1028), SITE(55956)); invoke(t86898, NM(939), SITE(55957), nullptr, uint32_t(0)); }); set(t86897, NM(856), t86896, SITE(55954)); } t86896; });
double w_43127 = ({ Value t86900 = ({ const Value t86899 = global(NM(1028), SITE(55958)); invoke(t86899, NM(939), SITE(55959), nullptr, uint32_t(0)); }); (num(t86900) - num(get(get(G.S36_5584, NM(336), SITE(55960)), NM(856), SITE(55961)))); });
if ((w_43127 > (over21_43118 ? 3000.0 : 850.0))) {
(void)f6039(t_43096);
}
}
}
if (truthy(({ const Value t86905 = ({ const Value t86902 = get(get(G.S36_5584, NM(336), SITE(55962)), NM(329), SITE(55963)); !truthy(t86902) ? t86902 : Value(({ Value t86901 = get(get(G.S36_5584, NM(336), SITE(55964)), NM(1729), SITE(55965)); equal(t86901, ({ 0.0; undefined; })); })); }); !truthy(t86905) ? t86905 : Value((({ Value t86904 = ({ const Value t86903 = global(NM(1028), SITE(55966)); invoke(t86903, NM(939), SITE(55967), nullptr, uint32_t(0)); }); (num(t86904) - num(get(get(G.S36_5584, NM(336), SITE(55968)), NM(856), SITE(55969)))); }) > 1700.0)); }))) {
{
if (!truthy(get(get(G.strip4_5576, NM(1989), SITE(55970)), NM(2401), SITE(55971)))) {
(void)f6038(true);
} else {
if (truthy(({ const bool t86909 = (({ Value t86907 = ({ const Value t86906 = global(NM(1028), SITE(55972)); invoke(t86906, NM(939), SITE(55973), nullptr, uint32_t(0)); }); (num(t86907) - num(get(get(G.S36_5584, NM(336), SITE(55974)), NM(856), SITE(55975)))); }) > 3500.0); !t86909 ? Value(t86909) : get(({ const Value t86908[] = {TX(4763)}; call(G.__5557, undefined, t86908, uint32_t(1)); }), NM(952), SITE(55976)); }))) {
(void)({ const bool t86911 = false; set(({ const Value t86910[] = {TX(4763)}; call(G.__5557, undefined, t86910, uint32_t(1)); }), NM(952), Value(t86911), SITE(55977)); t86911; });
}
}
}
}
}
} else {
(void)f6085(t_43096);
}
{
bool o_43128 = (equal(get(G.S36_5584, NM(1019), SITE(55978)), TX(2787)) && !!truthy(get(G.tour_5829, NM(924), SITE(55979))));
if (!(o_43128 == G.shut2_5599)) {
{
(void)(G.shut2_5599 = o_43128);
(void)({ const Value t86912 = get(G.body2_5558, NM(18), SITE(55980)); ({ const Value t86913[] = {TX(62), Value(o_43128)}; invoke(t86912, NM(19), SITE(55981), t86913, uint32_t(2)); }); });
if (!o_43128) {
{
(void)call(G.pedals_5632, undefined, nullptr, uint32_t(0));
if (truthy(G.inD_5833)) {
(void)({ const Value t86914 = G.host3_5565; ({ const Value t86915[] = {TX(4889), made(SHAPE(61), {Value(1.0)})}; invoke(t86914, NM(2318), SITE(55982), t86915, uint32_t(2)); }); });
}
(void)(G.inD_5833 = Value(false));
}
}
}
}
if (truthy(({ const Value t86918 = ({ const bool t86916 = equal(get(G.S36_5584, NM(1019), SITE(55983)), TX(2787)); !t86916 ? Value(t86916) : get(G.tour_5829, NM(119), SITE(55984)); }); !truthy(t86918) ? t86918 : Value(({ Value t86917 = G.parkedIn_5691; !equal(t86917, get(G.tour_5829, NM(119), SITE(55985))); })); }))) {
{
bool first3_43129 = !truthy(G.parkedIn_5691);
(void)(G.parkedIn_5691 = get(G.tour_5829, NM(119), SITE(55986)));
(void)({ const Value t86919[] = {Value(!first3_43129)}; call(G.parkIt_5692, undefined, t86919, uint32_t(1)); });
}
}
if (!o_43128) {
(void)({ const Value t86920[] = {t_43096}; call(G.unpark_5694, undefined, t86920, uint32_t(1)); });
}
}
(void)({ const Value t86921[] = {({ const Value t86922 = global(NM(1028), SITE(55987)); invoke(t86922, NM(939), SITE(55988), nullptr, uint32_t(0)); })}; call(G.parks_5690, undefined, t86921, uint32_t(1)); });
Value place9_43109 = ({ const bool t86924 = equal(get(G.S36_5584, NM(1019), SITE(55989)), TX(2787)); !t86924 ? Value(t86924) : ({ const Value t86923 = get(G.tour_5829, NM(924), SITE(55990)); truthy(t86923) ? t86923 : get(G.tour_5829, NM(2380), SITE(55991)); }); }); Value tw_43110 = (truthy(({ const bool t86928 = equal(get(G.S36_5584, NM(1019), SITE(55993)), TX(2787)); !t86928 ? Value(t86928) : ({ const Value t86927 = place9_43109; truthy(t86927) ? t86927 : Value(((!idle5_43104 && !dead2_43103) && less(get(t_43096, NM(1847), SITE(55994)), Value(0.0), 1))); }); })) ? ({ const Value t86925 = G.tour_5829; ({ const Value t86926[] = {t_43096}; invoke(t86925, NM(1516), SITE(55992), t86926, uint32_t(1)); }); }) : null);
if (equal(get(G.S36_5584, NM(1019), SITE(55995)), TX(2787))) {
{
Value fs_43130 = get(get(G.tour_5829, NM(441), SITE(55996)), NM(520), SITE(55997)); bool rs_43131 = ((equal(({ Value t86930; t86930 = ({ const Value t86931 = get(get(G.tour_5829, NM(441), SITE(55998)), NM(522), SITE(55999)); if (t86931.none()) goto L86929; get(t86931, NM(56), SITE(56000)); }); L86929: t86930; }), TX(41)) && !equal(fs_43130, TX(203))) && less(get(t_43096, NM(2378), SITE(56001)), Value(0.0), 1)); Value w_43132 = (truthy(get(G.tour_5829, NM(924), SITE(56003))) ? TX(4995) : (truthy(get(G.tour_5829, NM(2380), SITE(56002))) ? TX(3651) : (rs_43131 ? TX(4996) : TX(4886)))); Value f3_43133 = ({ const Value t86932[] = {TX(4888)}; call(G.__5557, undefined, t86932, uint32_t(1)); });
if (!equal(get(f3_43133, NM(2317), SITE(56004)), w_43132)) {
(void)({ const Value t86933 = w_43132; set(f3_43133, NM(2317), t86933, SITE(56005)); t86933; });
}
Value on13_43134 = ({ const bool t86936 = (!!truthy(get(G.tour_5829, NM(883), SITE(56006))) && !truthy(get(get(G.tour_5829, NM(883), SITE(56007)), NM(431), SITE(56008)))); !t86936 ? Value(t86936) : ({ const Value t86935 = ({ const Value t86934 = get(get(G.tour_5829, NM(883), SITE(56009)), NM(363), SITE(56010)); truthy(t86934) ? t86934 : Value(equal(get(get(G.tour_5829, NM(883), SITE(56011)), NM(494), SITE(56012)), (rs_43131 ? TX(41) : TX(40)))); }); truthy(t86935) ? t86935 : Value((!!truthy(get(get(G.tour_5829, NM(883), SITE(56013)), NM(494), SITE(56014))) && equal(fs_43130, TX(203)))); }); });
if (!equal(({ const Value t86937 = get(f3_43133, NM(18), SITE(56015)); ({ const Value t86938[] = {TX(4997)}; invoke(t86937, NM(2345), SITE(56016), t86938, uint32_t(1)); }); }), on13_43134)) {
{
(void)({ const Value t86939 = get(f3_43133, NM(18), SITE(56017)); ({ const Value t86940[] = {TX(4997), on13_43134}; invoke(t86939, NM(19), SITE(56018), t86940, uint32_t(2)); }); });
(void)({ const Value t86941 = f3_43133; ({ const Value t86942[] = {TX(4854), on13_43134}; invoke(t86941, NM(2356), SITE(56019), t86942, uint32_t(2)); }); });
}
}
(void)({ const Value t86943 = get(f3_43133, NM(18), SITE(56020)); ({ const Value t86944[] = {TX(4830), ({ const Value t86948 = ({ const Value t86947 = ({ const Value t86945 = listed({TX(205), TX(26), TX(204), TX(206), TX(2748), TX(656), TX(41)}); ({ const Value t86946[] = {fs_43130}; invoke(t86945, NM(277), SITE(56021), t86946, uint32_t(1)); }); }); truthy(t86947) ? t86947 : Value(!!truthy(get(G.tour_5829, NM(924), SITE(56022)))); }); truthy(t86948) ? t86948 : Value(less(get(t_43096, NM(2378), SITE(56023)), Value(0.0), 2)); })}; invoke(t86943, NM(19), SITE(56024), t86944, uint32_t(2)); }); });
}
}
if ((((((equal(get(G.S36_5584, NM(1019), SITE(56025)), TX(2787)) && !idle5_43104) && !dead2_43103) && less(get(t_43096, NM(35), SITE(56026)), Value(0.0), 3)) && less(get(t_43096, NM(1402), SITE(56027)), Value((-1.0)), 0)) && !G.shut2_5599)) {
(void)({ const Value t86949[] = {TX(4998), TX(4967)}; call(G.say3_6976, undefined, t86949, uint32_t(2)); });
} else {
if (truthy(({ const Value t86950[] = {t_43096}; call(G.pressed_5871, undefined, t86950, uint32_t(1)); }))) {
(void)({ const Value t86951[] = {TX(4999)}; call(G.say3_6976, undefined, t86951, uint32_t(1)); });
} else {
if (truthy(({ const Value t86952[] = {t_43096}; call(G.idleRev_5872, undefined, t86952, uint32_t(1)); }))) {
(void)({ const Value t86953[] = {(truthy(call(G.auto2_5741, undefined, nullptr, uint32_t(0))) ? TX(5000) : TX(5001)), TX(4967)}; call(G.say3_6976, undefined, t86953, uint32_t(2)); });
} else {
if (truthy(tw_43110)) {
(void)({ const Value t86954[] = {element(tw_43110, 0.0), element(tw_43110, 1.0)}; call(G.say3_6976, undefined, t86954, uint32_t(2)); });
} else {
if (truthy(({ const Value t86962 = ({ const Value t86961 = ({ const Value t86960 = ({ const Value t86959 = ({ const Value t86958 = ({ const Value t86957 = ({ const Value t86956 = ({ const bool t86955 = st4_43097; !t86955 ? Value(t86955) : G.handOn_5673; }); !truthy(t86956) ? t86956 : Value(!G.pulled_5678); }); !truthy(t86957) ? t86957 : Value(!idle5_43104); }); !truthy(t86958) ? t86958 : Value(!dead2_43103); }); !truthy(t86959) ? t86959 : Value(less(get(G.S36_5584, NM(1866), SITE(56028)), Value(0.2), 1)); }); !truthy(t86960) ? t86960 : Value(!equal(get(t_43096, NM(35), SITE(56029)), Value(0.0))); }); !truthy(t86961) ? t86961 : Value(less(get(t_43096, NM(1830), SITE(56030)), Value(2.0), 0)); }); !truthy(t86962) ? t86962 : Value(!less(get(t_43096, NM(260), SITE(56031)), Value(0.2), 1)); }))) {
(void)({ const Value t86963[] = {glue({call(G.handName_5672, undefined, nullptr, uint32_t(0)), TX(5002)}), TX(4967)}; call(G.say3_6976, undefined, t86963, uint32_t(2)); });
} else {
if (!st4_43097) {
(void)({ const Value t86964[] = {(equal(get(G.host3_5565, NM(2116), SITE(56051)), TX(5012)) ? TX(5003) : (less(get(t_43096, NM(1840), SITE(56050)), Value(0.0), 2) ? add(TX(5004), fixIt_43108) : (less(get(t_43096, NM(1847), SITE(56049)), Value(0.0), 2) ? add(TX(5005), fixIt_43108) : (truthy(get(get(G.S36_5584, NM(930), SITE(56047)), NM(927), SITE(56048))) ? TX(2) : (idle5_43104 ? ({ const Value t86965[] = {t_43096}; call(G.wake4_5875, undefined, t86965, uint32_t(1)); }) : (truthy(({ const Value t86981 = ({ const Value t86979 = ({ const Value t86978 = G.handOn_5673; !truthy(t86978) ? t86978 : Value(((equal(get(G.S36_5584, NM(1019), SITE(56044)), TX(2787)) && G.handSelf_5676) || !G.pulled_5678)); }); !truthy(t86979) ? t86979 : Value(less(get(t_43096, NM(1830), SITE(56045)), Value(1.0), 0)); }); !truthy(t86981) ? t86981 : ({ const bool t86980 = (!truthy(call(G.easy_5737, undefined, nullptr, uint32_t(0))) || !equal(get(t_43096, NM(35), SITE(56046)), Value(0.0))); t86980 ? Value(t86980) : call(G.auto2_5741, undefined, nullptr, uint32_t(0)); }); })) ? (truthy(call(G.easy_5737, undefined, nullptr, uint32_t(0))) ? glue({call(G.handName_5672, undefined, nullptr, uint32_t(0)), TX(5006)}) : (truthy(get(G.S36_5584, NM(1748), SITE(56032))) ? TX(5007) : glue({call(G.handName_5672, undefined, nullptr, uint32_t(0)), TX(5008)}))) : (truthy(({ const Value t86977 = ({ const Value t86975 = tips_43101; !truthy(t86975) ? t86975 : Value(less(get(t_43096, NM(2323), SITE(56041)), Value(45.0), 0)); }); !truthy(t86977) ? t86977 : Value(({ Value t86976 = get(t_43096, NM(0), SITE(56042)); less(t86976, Value((num(get(t_43096, NM(1845), SITE(56043))) * 0.6)), 1); })); })) ? TX(5009) : (truthy(({ const Value t86974 = ({ const Value t86973 = ({ const Value t86972 = ({ const Value t86971 = tips_43101; !truthy(t86971) ? t86971 : Value(equal(get(t_43096, NM(35), SITE(56038)), Value(0.0))); }); !truthy(t86972) ? t86972 : get(t_43096, NM(2322), SITE(56039)); }); !truthy(t86973) ? t86973 : Value(!equal(call(G.boxNow_5657, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t86974) ? t86974 : Value(less(get(t_43096, NM(1830), SITE(56040)), Value(2.0), 0)); })) ? TX(5010) : (truthy(({ const Value t86970 = ({ const Value t86969 = ({ const Value t86968 = ({ const Value t86967 = ({ const Value t86966 = tips_43101; !truthy(t86966) ? t86966 : Value(equal(get(t_43096, NM(35), SITE(56033)), Value(0.0))); }); !truthy(t86967) ? t86967 : get(t_43096, NM(2322), SITE(56034)); }); !truthy(t86968) ? t86968 : Value(less(get(t_43096, NM(1830), SITE(56035)), Value(2.0), 0)); }); !truthy(t86969) ? t86969 : Value(equal(get(G.S36_5584, NM(1019), SITE(56036)), TX(2201))); }); !truthy(t86970) ? t86970 : Value(!truthy(get(G.S36_5584, NM(2324), SITE(56037)))); })) ? TX(5011) : TX(2)))))))))), ((less(get(t_43096, NM(1840), SITE(56052)), Value(0.0), 2) || less(get(t_43096, NM(1847), SITE(56053)), Value(0.0), 2)) ? TX(2754) : TX(2))}; call(G.say3_6976, undefined, t86964, uint32_t(2)); });
}
}
}
}
}
}
return undefined;
}
// function 547
Value w6177(const Call& c) { (void)c;   const double rows3_43351 = num(c.fn->held_()[0]); Box* row7_43336 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value it_43356 = c[0]; Value i_43357 = c[1]; 
return ({ Obj* t87908 = object(3); copyInto(t87908, it_43356); t87908->put(NM(173), Value(double(i32((num(i_43357) / rows3_43351)) | i32(0.0)))); t87908->put(NM(8), Value(({ double t87909 = Jmod(num(i_43357), rows3_43351); (t87909 * num(row7_43336->v)); }))); Value{t87908}; });
}
// live 5137
Value w6585(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45793 = c[0]; Value S37_45794 = c[1]; Value D9_45795 = c[2]; Value v_45796 = c[3]; 
Value f3_45797 = ({ const Value t93713[] = {Value(({ Value t93714 = get(v_45796, NM(0), SITE(60748)); (num(t93714) / num(get(S37_45794, NM(288), SITE(60749)))); }))}; call(G.clamp2_98, undefined, t93713, uint32_t(1)); }); double R3_45798 = ({ Value t93715 = get(S37_45794, NM(1097), SITE(60750)); (num(t93715) / num(get(S37_45794, NM(288), SITE(60751)))); }); Value t_45799 = get(v_45796, NM(122), SITE(60752));
(void)({ const Value t93716 = self; ({ const Value t93717[] = {p_45793, Value(0.0), Value(Jmin(num(f3_45797), R3_45798)), (truthy(get(v_45796, NM(1275), SITE(60753))) ? TX(5992) : TX(265))}; invoke(t93716, NM(568), SITE(60754), t93717, uint32_t(4)); }); });
if (less(f3_45797, Value(R3_45798), 1)) {
(void)({ const Value t93718 = self; ({ const Value t93719[] = {p_45793, Value(R3_45798), f3_45797, TX(5993)}; invoke(t93718, NM(568), SITE(60755), t93719, uint32_t(4)); }); });
}
(void)({ const Value t93720[] = {p_45793, get(v_45796, NM(899), SITE(60756)), Value(17.0), Value(14.0), Value(50.0), TX(265), Value(74.0), made(SHAPE(1169), {TX(9), Value(700.0), Value(1.0)})}; call(G.num2_135, undefined, t93720, uint32_t(8)); });
(void)({ const Value t93721 = p_45793; ({ const Value t93722[] = {get(v_45796, NM(2517), SITE(60757)), Value(27.0), Value(28.0), Value(9.5), TX(5989), made(SHAPE(1170), {TX(12), Value(1.0), Value(27.0)})}; invoke(t93721, NM(37), SITE(60758), t93722, uint32_t(6)); }); });
(void)({ const Value t93723 = p_45793; ({ const Value t93724[] = {Value(58.0), Value((-11.0)), Value(44.0), Value(47.0), Value(4.0), ({ const Value t93725 = v_45796; ({ const Value t93726[] = {TX(5994), TX(5995)}; invoke(t93725, NM(239), SITE(60759), t93726, uint32_t(2)); }); })}; invoke(t93723, NM(82), SITE(60760), t93724, uint32_t(6)); }); });
(void)({ const Value t93727 = p_45793; ({ const Value t93728[] = {get(v_45796, NM(35), SITE(60761)), Value(80.0), Value(13.5), Value(42.0), TX(265), made(SHAPE(1171), {Value(700.0), Value(1.0), Value(38.0)})}; invoke(t93727, NM(37), SITE(60762), t93728, uint32_t(6)); }); });
Value s2_45800 = ({ const Value t93729[] = {Value((std::fabs(num(({ const Value t93730 = get(t_45799, NM(1994), SITE(60763)); truthy(t93730) ? t93730 : Value(0.0); }))) / 0.3))}; call(G.clamp2_98, undefined, t93729, uint32_t(1)); });
(void)({ const Value t93731 = p_45793; ({ const Value t93732[] = {Value((-74.0)), Value(49.0), Value((68.0 * (1.0 - num(s2_45800)))), Value(7.0), (less(s2_45800, Value(0.66), 1) ? TX(5993) : (less(s2_45800, Value(0.4), 1) ? TX(5996) : TX(5997)))}; invoke(t93731, NM(214), SITE(60764), t93732, uint32_t(5)); }); });
(void)({ const Value t93733 = p_45793; ({ const Value t93734[] = {Value(32.0), Value(49.0), Value((72.0 * num(({ const Value t93735[] = {({ const Value t93736 = get(t_45799, NM(547), SITE(60765)); truthy(t93736) ? t93736 : Value(0.0); })}; call(G.clamp2_98, undefined, t93735, uint32_t(1)); })))), Value(7.0), TX(5998)}; invoke(t93733, NM(214), SITE(60766), t93734, uint32_t(5)); }); });
(void)({ const Value t93737 = p_45793; ({ const Value t93738[] = {Value(0.0), Value((-77.5)), Value(4.6), TX(265), get(v_45796, NM(242), SITE(60767)), TX(5843)}; invoke(t93737, NM(257), SITE(60768), t93738, uint32_t(6)); }); });
for (Walk t93739(listed({listed({Value((-129.0)), Value((-34.0)), TX(5984), Value(equal(get(v_45796, NM(35), SITE(60769)), TX(17)))}), listed({Value((-129.0)), Value((-8.0)), TX(5996), get(t_45799, NM(2540), SITE(60770))}), listed({Value((-129.0)), Value(18.0), TX(5996), get(t_45799, NM(2398), SITE(60771))}), listed({Value(129.0), Value((-34.0)), TX(5983), Value(less(get(t_45799, NM(2481), SITE(60772)), Value(0.7), 0))}), listed({Value(129.0), Value((-8.0)), TX(5983), Value(less(get(t_45799, NM(2515), SITE(60773)), Value(108.0), 1))}), listed({Value(129.0), Value(18.0), TX(5996), Value(less(get(t_45799, NM(2378), SITE(60774)), Value(1.5), 0))})})); t93739.next();) { const Value t93740 = listOf(t93739.now()); Value px3_45801 = element(t93740, 0.0); Value py2_45802 = element(t93740, 1.0); Value c2_45803 = element(t93740, 2.0); Value on13_45804 = element(t93740, 3.0);
(void)({ const Value t93741 = p_45793; ({ const Value t93742[] = {px3_45801, py2_45802, Value(5.0), (truthy(({ const Value t93744 = get(v_45796, NM(101), SITE(60775)); !truthy(t93744) ? t93744 : ({ const Value t93743 = on13_45804; truthy(t93743) ? t93743 : get(v_45796, NM(210), SITE(60776)); }); })) ? c2_45803 : TX(5999))}; invoke(t93741, NM(231), SITE(60777), t93742, uint32_t(4)); }); });
}
return undefined;
}
// live 5918
Value w6655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46149 = c[0]; Value S37_46150 = c[1]; Value D9_46151 = c[2]; Value v_46152 = c[3]; 
(void)({ const Value t94853[] = {Value(46.0), Value(function(w6656, "", 2, {v_46152, S37_46150, p_46149, self}, 2))}; call(G.rowOf_137, undefined, t94853, uint32_t(2)); });
(void)({ const Value t94854 = p_46149; ({ const Value t94855[] = {get(v_46152, NM(899), SITE(61471)), Value(24.0), Value(64.0), Value(30.0), TX(6195), TX(6194), made(SHAPE(1116), {Value(3.0), Value(78.0)})}; invoke(t94854, NM(2516), SITE(61472), t94855, uint32_t(7)); }); });
(void)({ const Value t94856 = p_46149; ({ const Value t94857[] = {get(v_46152, NM(2517), SITE(61473)), Value(75.0), Value(73.0), Value(8.6), TX(6191), made(SHAPE(1115), {Value(24.0)})}; invoke(t94856, NM(37), SITE(61474), t94857, uint32_t(6)); }); });
(void)({ const Value t94858 = p_46149; ({ const Value t94859[] = {get(v_46152, NM(35), SITE(61475)), Value((-105.0)), Value(64.0), Value(30.0), ({ const Value t94860 = v_46152; ({ const Value t94861[] = {TX(6195), TX(6196)}; invoke(t94860, NM(239), SITE(61476), t94861, uint32_t(2)); }); }), TX(6194), made(SHAPE(1115), {Value(32.0)})}; invoke(t94858, NM(2516), SITE(61477), t94859, uint32_t(7)); }); });
Value f3_46153 = (truthy(get(v_46152, NM(101), SITE(61479))) ? ({ const Value t94862[] = {get(v_46152, NM(122), SITE(61478)), D9_46151}; call(G.fuel_119, undefined, t94862, uint32_t(2)); }) : Value(0.0));
(void)({ const Value t94863[] = {Value(6.0), Value(function(w6657, "", 2, {p_46149, f3_46153, v_46152}, 2))}; call(G.rowOf_137, undefined, t94863, uint32_t(2)); });
return undefined;
}
// X 6020
Value w6669(const Call& c) { (void)c;     Value f3_46209 = c[0]; 
return Value(((-96.0) + (192.0 * num(f3_46209))));
}
// shine 7659
Value w6853(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_47018 = c[0]; Value glow3_47019 = c[1]; Value D9_47020 = c[2]; 
if (!less(glow3_47019, Value(0.02), 1)) {
return undefined;
}
Value l_47021 = ({ const Value t96904 = ({ const Value t96902 = get(self, NM(171), SITE(63314)); ({ const Value t96903[] = {Value(function(w6854, "", 1, {}, 2))}; invoke(t96902, NM(52), SITE(63315), t96903, uint32_t(1)); }); }); ({ const Value t96905[] = {Value(function(w6855, "", 1, {}, 2))}; invoke(t96904, NM(16), SITE(63316), t96905, uint32_t(1)); }); });
if (truthy(({ const Value t96906 = D9_47020; !truthy(t96906) ? t96906 : Value(!truthy(get(D9_47020, NM(539), SITE(63317)))); }))) {
(void)({ const Value t96907 = l_47021; ({ const Value t96908[] = {listed({get(D9_47020, NM(7), SITE(63318)), Value((-num(get(D9_47020, NM(8), SITE(63319))))), get(D9_47020, NM(126), SITE(63320)), ({ const Value t96917 = ({ const Value t96916 = ({ Value t96910; t96910 = ({ const Value t96911 = element(get(self, NM(171), SITE(63321)), 0.0); if (t96911.none()) goto L96909; get(t96911, NM(115), SITE(63322)); }); L96909: t96910; }); truthy(t96916) ? t96916 : ({ Value t96913; t96913 = ({ const Value t96915 = ({ const Value t96914 = element(get(self, NM(171), SITE(63323)), 0.0); if (t96914.none()) goto L96912; get(t96914, NM(2557), SITE(63324)); }); if (t96915.none()) goto L96912; element(t96915, 0.0); }); L96912: t96913; }); }); truthy(t96917) ? t96917 : TX(6238); })})}; invoke(t96907, NM(2), SITE(63325), t96908, uint32_t(1)); }); });
}
(void)({ const Value t96918 = x_47018; invoke(t96918, NM(31), SITE(63326), nullptr, uint32_t(0)); });
(void)({ const Value t96919 = TX(6317); set(x_47018, NM(220), t96919, SITE(63327)); t96919; });
for (Walk t96920(l_47021); t96920.next();) { const Value t96921 = listOf(t96920.now()); Value X_47024 = element(t96921, 0.0); Value Y_47025 = element(t96921, 1.0); Value r_47026 = element(t96921, 2.0); Value n3_47027 = element(t96921, 3.0);
{
Value q2_47028 = ({ const Value t96922[] = {n3_47027}; call(G.rgb_154, undefined, t96922, uint32_t(1)); }); Value y_47029 = add(Y_47025, Value((num(r_47026) * 0.22))); double R3_47030 = (num(r_47026) * 1.9); Value g_47031 = ({ const Value t96923 = x_47018; ({ const Value t96924[] = {X_47024, y_47029, Value((num(r_47026) * 0.7)), X_47024, y_47029, Value(R3_47030)}; invoke(t96923, NM(42), SITE(63328), t96924, uint32_t(6)); }); });
for (Walk t96925(listed({listed({Value(0.0), Value(0.115)}), listed({Value(0.35), Value(0.072)}), listed({Value(0.7), Value(0.022)}), listed({Value(1.0), Value(0.0)})})); t96925.next();) { const Value t96926 = listOf(t96925.now()); Value at14_47032 = element(t96926, 0.0); Value a2_47033 = element(t96926, 1.0);
(void)({ const Value t96927 = g_47031; ({ const Value t96928[] = {at14_47032, ({ const Value t96929[] = {q2_47028, Value((num(a2_47033) * num(glow3_47019)))}; call(G.css_155, undefined, t96929, uint32_t(2)); })}; invoke(t96927, NM(43), SITE(63329), t96928, uint32_t(2)); }); });
}
(void)({ const Value t96930 = x_47018; invoke(t96930, NM(31), SITE(63330), nullptr, uint32_t(0)); });
(void)({ const Value t96931 = x_47018; invoke(t96931, NM(159), SITE(63331), nullptr, uint32_t(0)); });
(void)({ const Value t96932 = x_47018; ({ const Value t96933[] = {Value((num(X_47024) - R3_47030)), Value((num(Y_47025) - (num(r_47026) * 1.36))), Value((2.0 * R3_47030)), Value((num(r_47026) * 3.6))}; invoke(t96932, NM(214), SITE(63332), t96933, uint32_t(4)); }); });
(void)({ const Value t96934 = x_47018; invoke(t96934, NM(290), SITE(63333), nullptr, uint32_t(0)); });
(void)({ const Value t96935 = g_47031; set(x_47018, NM(25), t96935, SITE(63334)); t96935; });
(void)({ const Value t96936 = x_47018; invoke(t96936, NM(159), SITE(63335), nullptr, uint32_t(0)); });
(void)({ const Value t96937 = x_47018; ({ const Value t96938[] = {X_47024, y_47029, Value(R3_47030), Value(0.0), Value(G.TAU3_149)}; invoke(t96937, NM(175), SITE(63336), t96938, uint32_t(5)); }); });
(void)({ const Value t96939 = x_47018; invoke(t96939, NM(161), SITE(63337), nullptr, uint32_t(0)); });
(void)({ const Value t96940 = x_47018; invoke(t96940, NM(38), SITE(63338), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t96941 = x_47018; invoke(t96941, NM(38), SITE(63339), nullptr, uint32_t(0)); });
return undefined;
}
// mirror2 11956
Value w7173(const Call& c) { Globals& G = *now_; (void)c;     Value K_48619 = c[0]; Value a2_48620 = c[1]; Value b_48621 = c[2]; Value y_48622 = c[3]; Value h4_48623 = c[4]; 
return ({ const Value t100400[] = {K_48619, Value(Jmin(num(a2_48620), num(b_48621))), Value(Jmax(num(a2_48620), num(b_48621))), y_48622, Value(Jmax(1.0, num(h4_48623))), Value(Jmax(1.0, (num(h4_48623) / 5.0)))}; call(G.mirrorPx_404, undefined, t100400, uint32_t(6)); });
}
// draw 12430
Value w7219(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48877 = c[0]; Value r_48878 = c[1]; Value s2_48879 = c[2]; 
(void)({ const Value t100971 = P14_48877; ({ const Value t100972[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(11.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(46.0), Value(11.0)}), listed({Value(46.0), Value((-2.0))})}), listed({Value(168.0), Value(104.0), Value(84.0)})}; invoke(t100971, NM(245), SITE(66513), t100972, uint32_t(2)); }); });
(void)({ const Value t100973 = P14_48877; ({ const Value t100974[] = {listed({listed({Value(13.0), Value(10.6)}), listed({Value(30.0), Value(17.0)}), listed({Value(47.0), Value(10.6)}), listed({Value(47.0), Value(11.6)}), listed({Value(30.0), Value(18.0)}), listed({Value(13.0), Value(11.6)})}), ({ const Value t100975 = P14_48877; ({ const Value t100976[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; invoke(t100975, NM(249), SITE(66514), t100976, uint32_t(1)); }); })}; invoke(t100973, NM(245), SITE(66515), t100974, uint32_t(2)); }); });
(void)({ const Value t100977 = P14_48877; ({ const Value t100978[] = {Value(18.0), Value(1.0), Value(7.0), Value(4.0), Value(3.6), Value(2.7), Value(2.7), Value(2.1), s2_48879, made(SHAPE(1236), {Value(1.0), Value(0.34), listed({Value(86.0), Value(104.0), Value(128.0)}), listed({Value(255.0), Value(176.0), Value(120.0)})})}; invoke(t100977, NM(254), SITE(66516), t100978, uint32_t(10)); }); });
for (Walk t100979(listed({Value(2.0), Value(6.6)})); t100979.next();) { Value a2_48880 = t100979.now();
(void)({ const Value t100980 = P14_48877; ({ const Value t100981[] = {a2_48880, Value((-2.0)), Value(1.5), Value(33.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t100980, NM(82), SITE(66517), t100981, uint32_t(5)); }); });
}
for (Walk t100982(listed({Value(9.0), Value(18.0)})); t100982.next();) { Value b_48881 = t100982.now();
(void)({ const Value t100983 = P14_48877; ({ const Value t100984[] = {Value(3.5), b_48881, Value(3.1), Value(0.8), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t100983, NM(82), SITE(66518), t100984, uint32_t(5)); }); });
}
(void)({ const Value t100985 = P14_48877; ({ const Value t100986[] = {Value(3.6), Value(22.0), Value(2.9), Value(7.0), listed({Value(70.0), Value(68.0), Value(66.0)}), Value(false)}; invoke(t100985, NM(82), SITE(66519), t100986, uint32_t(6)); }); });
(void)({ const Value t100987 = P14_48877; ({ const Value t100988[] = {Value(5.0), Value(24.6), Value(1.1), listed({Value(120.0), Value(96.0), Value(62.0)})}; invoke(t100987, NM(231), SITE(66520), t100988, uint32_t(4)); }); });
(void)({ const Value t100989 = P14_48877; ({ const Value t100990[] = {Value(1.6), Value(30.0), Value(7.0), Value(1.2), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t100989, NM(82), SITE(66521), t100990, uint32_t(5)); }); });
(void)({ const Value t100991[] = {P14_48877, Value(5.0), Value(31.2), Value(3.4)}; call(G.cross_492, undefined, t100991, uint32_t(4)); });
(void)({ const Value t100992 = P14_48877; ({ const Value t100993[] = {Value(8.0), Value((-2.0)), Value(6.4), Value(6.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t100992, NM(82), SITE(66522), t100993, uint32_t(5)); }); });
(void)({ const Value t100994[] = {P14_48877, Value(9.0), Value(1.0), Value(3.0), Value(1.7), Value(1.2), Value(2.0), add(s2_48879, Value(1.0)), Value(0.5)}; call(G.win_491, undefined, t100994, uint32_t(9)); });
return undefined;
}
// oldfront 12747
Value w7245(const Call& c) { Globals& G = *now_; (void)c;     Value K_48994 = c[0]; Value l_48995 = c[1]; Value T4_48996 = c[2]; 
Value p_48997 = element(l_48995, 0.0); Value P14_48998 = f126(K_48994, made(SHAPE(33), {get(p_48997, NM(7), SITE(66690)), get(p_48997, NM(8), SITE(66691)), get(T4_48996, NM(235), SITE(66692)), ({ const Value t101280[] = {K_48994, get(T4_48996, NM(108), SITE(66693))}; call(G.matAt_513, undefined, t101280, uint32_t(2)); }), get(T4_48996, NM(239), SITE(66694)), get(T4_48996, NM(126), SITE(66695))}), undefined); double G16_48999 = 58.0;
double a2_49000 = 0.0; Box* e_49001 = box(Value(0.0));
if (less(({ const Value t101281 = T4_48996; ({ const Value t101282[] = {Value(3.0)}; invoke(t101281, NM(126), SITE(66696), t101282, uint32_t(1)); }); }), Value(0.12), 0)) {
{
(void)({ const Value t101283 = P14_48998; ({ const Value t101284[] = {Value(8.0), Value(0.0), Value(15.0), TX(82), Value(2.0)}; invoke(t101283, NM(261), SITE(66697), t101284, uint32_t(5)); }); });
(void)({ const Value t101285 = P14_48998; ({ const Value t101286[] = {Value(20.0), Value(0.0), Value(17.0), TX(82), Value(5.0)}; invoke(t101285, NM(261), SITE(66698), t101286, uint32_t(5)); }); });
(void)({ const Value t101287 = P14_48998; ({ const Value t101288[] = {Value(34.0), Value(0.0), Value(14.0), TX(82), Value(1.0)}; invoke(t101287, NM(261), SITE(66699), t101288, uint32_t(5)); }); });
(void)({ const Value t101289 = P14_48998; ({ const Value t101290[] = {Value(48.0), Value(0.0), Value(16.0), TX(82), Value(3.0)}; invoke(t101289, NM(261), SITE(66700), t101290, uint32_t(5)); }); });
return undefined;
}
}
while ((a2_49000 < (G16_48999 - 6.0))) {
{
double w_49003 = ({ double t101291 = (G16_48999 - a2_49000); Jmin(t101291, (5.6 + (3.0 * num(f7246(1.0, T4_48996, e_49001))))); });
if (less(f7246(5.0, T4_48996, e_49001), Value(0.13), 0)) {
{
(void)({ double t101293 = a2_49000; double t101294 = Jmin((G16_48999 - a2_49000), 14.0); double t101295 = (15.0 + (4.0 * num(f7246(2.0, T4_48996, e_49001)))); double t101296 = double(i32(num(({ double t101292 = (num(get(T4_48996, NM(236), SITE(66701))) * 9.0); add(Value(t101292), e_49001->v); }))) & i32(1023.0)); f226(P14_48998, t101293, t101294, t101295, t101296, get(T4_48996, NM(235), SITE(66702)), undefined); });
(void)(a2_49000 = ({ double t101297 = a2_49000; (t101297 + Jmin((G16_48999 - a2_49000), 14.0)); }));
}
} else {
{
(void)({ double t101300 = a2_49000; double t101301 = (13.0 + (5.5 * num(f7246(2.0, T4_48996, e_49001)))); Value t101302 = ({ Value t101298 = G.TINTS_521; element(t101298, double(i32((num(f7246(3.0, T4_48996, e_49001)) * 9.0)) | i32(0.0))); }); double t101303 = double(i32(num(({ double t101299 = (num(get(T4_48996, NM(236), SITE(66703))) * 13.0); add(Value(t101299), e_49001->v); }))) & i32(4095.0)); f224(P14_48998, t101300, w_49003, t101301, t101302, t101303, get(T4_48996, NM(235), SITE(66704))); });
(void)(a2_49000 = (a2_49000 + w_49003));
}
}
(e_49001->v = Value((num(e_49001->v) + 1.0)));
}
}
(void)({ const Value t101304 = P14_48998; ({ const Value t101305[] = {Value((-1.0)), Value((-6.0)), Value((G16_48999 + 2.0)), Value(6.4), listed({Value(148.0), Value(140.0), Value(128.0)})}; invoke(t101304, NM(82), SITE(66705), t101305, uint32_t(5)); }); });
(void)({ const Value t101306 = P14_48998; ({ const Value t101307[] = {Value(20.0), Value(1.0), Value(16.0), G.WARM4_394, Value(0.2)}; invoke(t101306, NM(259), SITE(66706), t101307, uint32_t(5)); }); });
{ double q2_49005 = 0.0;
for (; (q2_49005 < 6.0); (q2_49005 = (q2_49005 + 1.0))) {
(void)({ const Value t101309 = P14_48998; ({ const Value t101310[] = {Value((3.0 + (q2_49005 * 10.0))), Value(2.6), Value(1.6), G.WARM4_394, Value(0.9), Value((0.2 + (0.1 * q2_49005)))}; invoke(t101309, NM(257), SITE(66707), t101310, uint32_t(6)); }); });
} }
return undefined;
}
// smoke 13240
Value w7293(const Call& c) { Globals& G = *now_; (void)c;     Value K_49300 = c[0]; Value x_49301 = c[1]; Value y_49302 = c[2]; Value m3_49303 = c[3]; Value h4_49304 = c[4]; 
const Value t102053 = K_49300; needObject(t102053); Value c2_49305 = get(t102053, NM(128), SITE(67200)); Value css12_49306 = get(t102053, NM(233), SITE(67201)); Value mixc16_49307 = get(t102053, NM(234), SITE(67202)); Value L3_49308 = get(t102053, NM(171), SITE(67203));
Value col_49309 = ({ const Value t102054[] = {get(L3_49308, NM(274), SITE(67204)), G.WHITE5_540, Value(0.3)}; call(mixc16_49307, undefined, t102054, uint32_t(3)); });
{ double e_49310 = 0.0;
for (; (e_49310 < 9.0); (e_49310 = (e_49310 + 1.0))) {
{
Value u_49311 = ({ Value t102056 = get(K_49300, NM(123), SITE(67205)); f58(t102056, 0.09, e_49310, Value(9.0), h4_49304); });
Value X_49312 = add(x_49301, Value((({ double t102060 = (({ double t102058 = (num(u_49311) * 9.0); (t102058 + (std::sin(({ double t102057 = (num(u_49311) * 7.0); (t102057 + (num(h4_49304) * 9.0)); })) * 0.7)); }) * num(m3_49303)); (t102060 * (-Jsign(num(({ const Value t102059 = get(get(K_49300, NM(120), SITE(67206)), NM(273), SITE(67207)); truthy(t102059) ? t102059 : Value(1.0); }))))); }) * 0.5))); double Y_49313 = (num(y_49302) - ((num(u_49311) * 7.0) * num(m3_49303))); double r_49314 = ((0.22 + (num(u_49311) * 1.25)) * num(m3_49303));
(void)({ double t102061 = (0.34 * Jpow((1.0 - num(u_49311)), 1.4)); f66(c2_49305, X_49312, Value(Y_49313), r_49314, col_49309, Value(t102061), Value(e_49310)); });
}
} }
(void)({ css12_49306; undefined; });
return undefined;
}
// peakcable 13689
Value w7316(const Call& c) { Globals& G = *now_; (void)c;     Value K_49460 = c[0]; Value i_49461 = c[1]; Value T4_49462 = c[2]; 
Value P14_49463 = f126(K_49460, T4_49462, made(SHAPE(183), {Value((less(({ const Value t102449 = T4_49462; ({ const Value t102450[] = {Value(1.0)}; invoke(t102449, NM(126), SITE(67504), t102450, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double h4_49464 = (215.0 + (60.0 * num(({ const Value t102451 = T4_49462; ({ const Value t102452[] = {Value(2.0)}; invoke(t102451, NM(126), SITE(67505), t102452, uint32_t(1)); }); })))); double W8_49465 = 230.0; double peak3_49466 = 330.0; Value l_49469 = Value(array());
{ double a3_49483 = (peak3_49466 - W8_49465);
for (; (a3_49483 <= ((peak3_49466 + W8_49465) + 0.1)); (void)(a3_49483 = (a3_49483 + (W8_49465 / 20.0)))) {
(void)({ const Value t102454 = l_49469; ({ const Value t102455[] = {listed({Value(a3_49483), Value(f7318(a3_49483, peak3_49466, W8_49465, h4_49464, i_49461, K_49460, P14_49463))})}; invoke(t102454, NM(2), SITE(67506), t102455, uint32_t(1)); }); });
} }
Value foot8_49470 = Value(array());
{ double a3_49484 = (peak3_49466 + W8_49465);
for (; (a3_49484 >= ((peak3_49466 - W8_49465) - 0.1)); (void)(a3_49484 = (a3_49484 - (W8_49465 / 6.0)))) {
(void)({ const Value t102457 = foot8_49470; ({ const Value t102458[] = {listed({Value(a3_49484), Value((f7317(Value(a3_49484), K_49460, i_49461, P14_49463) - 2.0))})}; invoke(t102457, NM(2), SITE(67507), t102458, uint32_t(1)); }); });
} }
(void)({ const Value t102459 = P14_49463; ({ const Value t102460[] = {({ Arr* t102461 = array(2); spread(t102461, l_49469); spread(t102461, foot8_49470); Value{t102461}; }), ({ const Value t102462 = K_49460; ({ const Value t102463[] = {listed({Value(126.0), Value(122.0), Value(116.0)}), Value(0.35)}; invoke(t102462, NM(281), SITE(67508), t102463, uint32_t(2)); }); })}; invoke(t102459, NM(245), SITE(67509), t102460, uint32_t(2)); }); });
(void)({ const Value t102464 = P14_49463; ({ const Value t102465[] = {({ Arr* t102466 = array(5); t102466->push(listed({Value(peak3_49466), Value(f7318(peak3_49466, peak3_49466, W8_49465, h4_49464, i_49461, K_49460, P14_49463))})); spread(t102466, ({ const Value t102467 = l_49469; ({ const Value t102468[] = {Value(function(w7319, "", 1, {Value(peak3_49466)}, 2))}; invoke(t102467, NM(52), SITE(67510), t102468, uint32_t(1)); }); })); t102466->push(listed({Value((peak3_49466 + W8_49465)), Value((f7317(Value((peak3_49466 + W8_49465)), K_49460, i_49461, P14_49463) - 1.0))})); t102466->push(listed({Value((peak3_49466 + 60.0)), Value((f7317(Value((peak3_49466 + 60.0)), K_49460, i_49461, P14_49463) - 1.0))})); t102466->push(listed({Value((peak3_49466 + 26.0)), Value((h4_49464 * 0.5))})); Value{t102466}; }), Value(0.16)}; invoke(t102464, NM(250), SITE(67511), t102465, uint32_t(2)); }); });
Value v_49471 = Value(array());
{ double e_49486 = 0.0;
for (; (e_49486 < 16.0); (e_49486 = (e_49486 + 1.0))) {
{
double a3_49487 = (peak3_49466 + (((num(({ const Value t102470 = T4_49462; ({ const Value t102471[] = {Value(3.0), Value(e_49486)}; invoke(t102470, NM(126), SITE(67512), t102471, uint32_t(2)); }); })) - 0.5) * W8_49465) * 1.5)); double b_49488 = ({ double t102474 = f7318(a3_49487, peak3_49466, W8_49465, h4_49464, i_49461, K_49460, P14_49463); (t102474 * (0.35 + (0.6 * num(({ const Value t102472 = T4_49462; ({ const Value t102473[] = {Value(4.0), Value(e_49486)}; invoke(t102472, NM(126), SITE(67513), t102473, uint32_t(2)); }); }))))); });
if ((b_49488 > (f7317(Value(a3_49487), K_49460, i_49461, P14_49463) + 20.0))) {
(void)({ const Value t102475 = v_49471; ({ const Value t102476[] = {listed({listed({Value(a3_49487), Value(b_49488)}), listed({Value((a3_49487 + 2.0)), Value((b_49488 - 9.0))}), listed({Value((a3_49487 + (6.0 * (num(({ const Value t102477 = T4_49462; ({ const Value t102478[] = {Value(5.0), Value(e_49486)}; invoke(t102477, NM(126), SITE(67514), t102478, uint32_t(2)); }); })) - 0.3)))), Value((b_49488 - 20.0))})})}; invoke(t102475, NM(2), SITE(67515), t102476, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t102479 = P14_49463; ({ const Value t102480[] = {v_49471, ({ const Value t102481 = K_49460; ({ const Value t102482[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.3)}; invoke(t102481, NM(233), SITE(67516), t102482, uint32_t(2)); }); }), Value(Jmax(0.6, (0.5 * num(get(P14_49463, NM(235), SITE(67517))))))}; invoke(t102479, NM(246), SITE(67518), t102480, uint32_t(3)); }); });
if (less(get(K_49460, NM(332), SITE(67519)), Value(0.3), 1)) {
(void)({ const Value t102483[] = {K_49460, P14_49463, ({ const Value t102484 = l_49469; ({ const Value t102485[] = {Value(function(w7320, "", 1, {K_49460, i_49461, P14_49463}, 2))}; invoke(t102484, NM(52), SITE(67520), t102485, uint32_t(1)); }); }), Value(function(w7321, "", 1, {T4_49462, K_49460, i_49461, P14_49463}, 2))}; call(G.cap_554, undefined, t102483, uint32_t(4)); });
}
{ double e_49491 = 0.0;
for (; (e_49491 < 22.0); (e_49491 = (e_49491 + 1.0))) {
{
double a3_49492 = ((peak3_49466 - W8_49465) + (((2.0 * W8_49465) * ({ double t102489 = e_49491; (t102489 + (0.8 * num(({ const Value t102487 = T4_49462; ({ const Value t102488[] = {Value(6.0), Value(e_49491)}; invoke(t102487, NM(126), SITE(67521), t102488, uint32_t(2)); }); })))); })) / 22.0));
(void)({ const Value t102490 = P14_49463; ({ const Value t102491[] = {Value(a3_49492), Value(({ double t102496 = (f7317(Value(a3_49492), K_49460, i_49461, P14_49463) - 0.5); (t102496 + ({ double t102495 = (({ double t102492 = f7318(a3_49492, peak3_49466, W8_49465, h4_49464, i_49461, K_49460, P14_49463); (t102492 - f7317(Value(a3_49492), K_49460, i_49461, P14_49463)); }) * 0.12); (t102495 * num(({ const Value t102493 = T4_49462; ({ const Value t102494[] = {Value(7.0), Value(e_49491)}; invoke(t102493, NM(126), SITE(67522), t102494, uint32_t(2)); }); }))); })); })), Value((13.0 + (8.0 * num(({ const Value t102497 = T4_49462; ({ const Value t102498[] = {Value(8.0), Value(e_49491)}; invoke(t102497, NM(126), SITE(67523), t102498, uint32_t(2)); }); }))))), TX(105), Value(e_49491)}; invoke(t102490, NM(261), SITE(67524), t102491, uint32_t(5)); }); });
}
} }
double mast4_49472 = 178.0; double top2_49473 = (h4_49464 - 1.0); Value a0_49474 = listed({Value(6.0), Value(8.0)}); Value a1_49475 = listed({Value(mast4_49472), Value((f7318(mast4_49472, peak3_49466, W8_49465, h4_49464, i_49461, K_49460, P14_49463) + 26.0))}); Value a2_49476 = listed({Value((peak3_49466 - 10.0)), Value((top2_49473 + 6.0))});
(void)({ const Value t102499 = P14_49463; ({ const Value t102500[] = {Value((peak3_49466 - 14.0)), Value((h4_49464 - 9.0)), Value(30.0), Value(11.0), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t102499, NM(82), SITE(67525), t102500, uint32_t(5)); }); });
(void)({ const Value t102501 = P14_49463; ({ const Value t102502[] = {listed({listed({Value((peak3_49466 - 16.0)), Value((h4_49464 + 2.0))}), listed({Value((peak3_49466 - 14.0)), Value((h4_49464 + 7.0))}), listed({Value((peak3_49466 + 14.0)), Value((h4_49464 + 4.5))}), listed({Value((peak3_49466 + 17.0)), Value((h4_49464 + 1.5))})}), ({ const Value t102503 = P14_49463; ({ const Value t102504[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t102503, NM(249), SITE(67526), t102504, uint32_t(1)); }); })}; invoke(t102501, NM(245), SITE(67527), t102502, uint32_t(2)); }); });
(void)({ const Value t102505 = P14_49463; ({ const Value t102506[] = {Value((peak3_49466 - 10.0)), Value((h4_49464 - 4.0)), Value(6.0), Value(1.0), Value(4.2), Value(0.0), Value(2.8), Value(2.6), get(i_49461, NM(106), SITE(67528)), made(SHAPE(427), {Value(1.0)})}; invoke(t102505, NM(254), SITE(67529), t102506, uint32_t(10)); }); });
(void)({ const Value t102507 = P14_49463; ({ const Value t102508[] = {listed({listed({Value((mast4_49472 - 4.0)), Value((f7318(mast4_49472, peak3_49466, W8_49465, h4_49464, i_49461, K_49460, P14_49463) - 4.0))}), listed({Value((mast4_49472 - 1.2)), element(a1_49475, 1.0)}), listed({Value((mast4_49472 + 1.2)), element(a1_49475, 1.0)}), listed({Value((mast4_49472 + 4.0)), Value((f7318(mast4_49472, peak3_49466, W8_49465, h4_49464, i_49461, K_49460, P14_49463) - 4.0))})}), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t102507, NM(245), SITE(67530), t102508, uint32_t(2)); }); });
(void)({ const Value t102509 = P14_49463; ({ const Value t102510[] = {listed({listed({listed({Value((mast4_49472 - 5.0)), element(a1_49475, 1.0)}), listed({Value((mast4_49472 + 5.0)), element(a1_49475, 1.0)})})}), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(Jmax(1.0, (1.2 * num(get(P14_49463, NM(235), SITE(67531))))))}; invoke(t102509, NM(246), SITE(67532), t102510, uint32_t(3)); }); });
for (Walk t102511(listed({Value(0.0), Value(2.4)})); t102511.next();) { Value o_49498 = t102511.now();
{
Value q2_49499 = Value(array());
{ double e_49500 = 0.0;
for (; (e_49500 <= 26.0); (e_49500 = (e_49500 + 1.0))) {
{
const Value t102513 = listOf(f7323((e_49500 / 26.0), a0_49474, a1_49475, a2_49476)); Value a3_49501 = element(t102513, 0.0); Value b_49502 = element(t102513, 1.0);
(void)({ const Value t102514 = q2_49499; ({ const Value t102515[] = {listed({a3_49501, Value((num(b_49502) - num(o_49498)))})}; invoke(t102514, NM(2), SITE(67533), t102515, uint32_t(1)); }); });
}
} }
(void)({ const Value t102516 = P14_49463; ({ const Value t102517[] = {listed({q2_49499}), get(P14_49463, NM(239), SITE(67534)), Value(0.7)}; invoke(t102516, NM(246), SITE(67535), t102517, uint32_t(3)); }); });
}
}
double u_49479 = ((1.0 - std::cos(num(({ double t102518 = (num(get(K_49460, NM(123), SITE(67536))) / 42.0); add(Value(t102518), get(i_49461, NM(106), SITE(67537))); })))) / 2.0);
if (less(get(get(K_49460, NM(171), SITE(67538)), NM(352), SITE(67539)), Value((-5.0)), 1)) {
for (Walk t102519(listed({listed({Value(u_49479), Value(0.0)}), listed({Value((1.0 - u_49479)), Value(2.4)})})); t102519.next();) { const Value t102520 = listOf(t102519.now()); Value q2_49503 = element(t102520, 0.0); Value o_49504 = element(t102520, 1.0);
{
const Value t102521 = listOf(f7323((0.03 + (0.94 * num(q2_49503))), a0_49474, a1_49475, a2_49476)); Value a3_49505 = element(t102521, 0.0); Value b_49506 = element(t102521, 1.0); double s2_49507 = Jmax(1.0, (1.5 / num(get(P14_49463, NM(235), SITE(67540)))));
(void)({ const Value t102522 = P14_49463; ({ const Value t102523[] = {listed({listed({listed({a3_49505, Value((num(b_49506) - num(o_49504)))}), listed({a3_49505, Value(((num(b_49506) - num(o_49504)) - (3.4 * s2_49507)))})})}), get(P14_49463, NM(239), SITE(67541)), Value(0.8)}; invoke(t102522, NM(246), SITE(67542), t102523, uint32_t(3)); }); });
(void)({ const Value t102524 = P14_49463; ({ const Value t102525[] = {Value((num(a3_49505) - (3.0 * s2_49507))), Value(((num(b_49506) - num(o_49504)) - (6.4 * s2_49507))), Value((6.0 * s2_49507)), Value((3.2 * s2_49507)), listed({Value(186.0), Value(58.0), Value(48.0)})}; invoke(t102524, NM(82), SITE(67543), t102525, uint32_t(5)); }); });
(void)({ Value t102528 = get(P14_49463, NM(128), SITE(67544)); ({ const Value t102527 = ({ const Value t102526[] = {K_49460, Value(0.8)}; call(G.css__555, undefined, t102526, uint32_t(2)); }); set(t102528, NM(25), t102527, SITE(67545)); t102527; }); });
(void)({ const Value t102529 = get(P14_49463, NM(128), SITE(67546)); ({ const Value t102530[] = {Value(({ Value t102535 = ({ const Value t102531 = P14_49463; ({ const Value t102532[] = {Value((num(a3_49505) - (2.5 * s2_49507)))}; invoke(t102531, NM(83), SITE(67547), t102532, uint32_t(1)); }); }); Jmin(num(t102535), num(({ const Value t102533 = P14_49463; ({ const Value t102534[] = {add(a3_49505, Value((2.5 * s2_49507)))}; invoke(t102533, NM(83), SITE(67548), t102534, uint32_t(1)); }); }))); })), ({ const Value t102536 = P14_49463; ({ const Value t102537[] = {Value(((num(b_49506) - num(o_49504)) - (3.7 * s2_49507)))}; invoke(t102536, NM(241), SITE(67549), t102537, uint32_t(1)); }); }), Value(((5.0 * s2_49507) * num(get(P14_49463, NM(235), SITE(67550))))), Value(((1.3 * s2_49507) * num(get(P14_49463, NM(235), SITE(67551)))))}; invoke(t102529, NM(44), SITE(67552), t102530, uint32_t(4)); }); });
}
}
}
(void)({ const Value t102538 = P14_49463; ({ const Value t102539[] = {Value((-20.0)), Value((f7317(Value((-20.0)), K_49460, i_49461, P14_49463) - 2.0)), Value(28.0), Value((11.0 - f7317(Value((-20.0)), K_49460, i_49461, P14_49463))), listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t102538, NM(82), SITE(67553), t102539, uint32_t(5)); }); });
(void)({ const Value t102540 = P14_49463; ({ const Value t102541[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.0)), Value(13.0)}), listed({Value(8.0), Value(15.0)}), listed({Value(12.0), Value(10.0)})}), ({ const Value t102542 = P14_49463; ({ const Value t102543[] = {listed({Value(128.0), Value(74.0), Value(60.0)})}; invoke(t102542, NM(249), SITE(67554), t102543, uint32_t(1)); }); })}; invoke(t102540, NM(245), SITE(67555), t102541, uint32_t(2)); }); });
(void)({ const Value t102544 = P14_49463; ({ const Value t102545[] = {Value((-17.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.6), Value(0.0), Value(3.0), Value(2.4), add(get(i_49461, NM(106), SITE(67556)), Value(1.0)), made(SHAPE(427), {Value(1.0)})}; invoke(t102544, NM(254), SITE(67557), t102545, uint32_t(10)); }); });
(void)({ const Value t102546 = P14_49463; ({ const Value t102547[] = {Value(3.4), Value((f7317(Value(4.0), K_49460, i_49461, P14_49463) - 1.0)), Value(2.0), Value((3.0 - (f7317(Value(4.0), K_49460, i_49461, P14_49463) * 0.5))), listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t102546, NM(82), SITE(67558), t102547, uint32_t(5)); }); });
return undefined;
}
// sleigh 14453
Value w7370(const Call& c) { Globals& G = *now_; (void)c;     Value K_49828 = c[0]; Value q2_49829 = c[1]; Value T4_49830 = c[2]; 
Value a2_49831 = ({ const Value t103539[] = {K_49828, Value(0.0), Value(90.0), Value(2.6), Value((num(({ const Value t103540 = T4_49830; ({ const Value t103541[] = {Value(1.0)}; invoke(t103540, NM(126), SITE(68304), t103541, uint32_t(1)); }); })) * 2.0))}; call(G.loop_549, undefined, t103539, uint32_t(5)); }); Value X_49832 = ({ Value t103542 = get(q2_49829, NM(77), SITE(68305)); add(t103542, get(a2_49831, NM(7), SITE(68306))); }); Value d_49833 = get(a2_49831, NM(114), SITE(68307)); const Value t103543 = K_49828; needObject(t103543); Value c2_49834 = get(t103543, NM(128), SITE(68308)); const Value t103544 = T4_49830; needObject(t103544); Value m3_49835 = get(t103544, NM(235), SITE(68309)); const Value t103547 = listOf(({ const Value t103545 = T4_49830; ({ const Value t103546[] = {Value((num(X_49832) - (num(d_49833) * 3.2)))}; invoke(t103545, NM(53), SITE(68310), t103546, uint32_t(1)); }); })); Value x_49836 = element(t103547, 0.0); Value y_49837 = element(t103547, 1.0);
(void)({ const Value t103548 = K_49828; ({ const Value t103549[] = {TX(977), X_49832, get(q2_49829, NM(108), SITE(68311)), made(SHAPE(399), {d_49833, Value((num(get(a2_49831, NM(80), SITE(68312))) * 1.6)), TX(6544), get(K_49828, NM(123), SITE(68313))})}; invoke(t103548, NM(946), SITE(68314), t103549, uint32_t(4)); }); });
(void)({ const Value t103550 = c2_49834; invoke(t103550, NM(31), SITE(68315), nullptr, uint32_t(0)); });
(void)({ const Value t103551 = c2_49834; invoke(t103551, NM(159), SITE(68316), nullptr, uint32_t(0)); });
(void)({ const Value t103552 = c2_49834; ({ const Value t103553[] = {Value((num(x_49836) - (4.0 * num(m3_49835)))), Value((num(y_49837) - (4.0 * num(m3_49835)))), Value((8.0 * num(m3_49835))), Value((3.5 * num(m3_49835)))}; invoke(t103552, NM(214), SITE(68317), t103553, uint32_t(4)); }); });
(void)({ const Value t103554 = c2_49834; invoke(t103554, NM(290), SITE(68318), nullptr, uint32_t(0)); });
for (Walk t103555(listed({Value((-0.7)), Value(0.5)})); t103555.next();) { Value e_49838 = t103555.now();
(void)({ const Value t103556 = K_49828; ({ const Value t103557[] = {Value((num(X_49832) - (num(d_49833) * (3.2 - num(e_49838))))), get(q2_49829, NM(108), SITE(68319)), ({ Obj* t103558 = object(6); copyInto(t103558, ({ const Value t103559 = K_49828; ({ const Value t103560[] = {({ Value t103561 = get(q2_49829, NM(110), SITE(68320)); add(t103561, Value((less(e_49838, Value(0.0), 1) ? 1.0 : 0.0))); })}; invoke(t103559, NM(353), SITE(68321), t103560, uint32_t(1)); }); })); t103558->put(NM(113), TX(866)); t103558->put(NM(114), d_49833); t103558->put(NM(143), Value(3.0)); t103558->put(NM(144), ({ Value t103562 = G.HATS_556; element(t103562, (less(e_49838, Value(0.0), 1) ? 1.0 : 3.0)); })); t103558->put(NM(135), Value(0.95)); Value{t103558}; })}; invoke(t103556, NM(125), SITE(68322), t103557, uint32_t(3)); }); });
}
(void)({ const Value t103563 = c2_49834; invoke(t103563, NM(38), SITE(68323), nullptr, uint32_t(0)); });
(void)({ const Value t103564 = get(T4_49830, NM(239), SITE(68324)); set(c2_49834, NM(158), t103564, SITE(68325)); t103564; });
(void)({ const double t103565 = 1.0; set(c2_49834, NM(162), Value(t103565), SITE(68326)); t103565; });
(void)({ const Value t103568 = ({ const Value t103566 = T4_49830; ({ const Value t103567[] = {listed({Value(140.0), Value(46.0), Value(40.0)})}; invoke(t103566, NM(161), SITE(68327), t103567, uint32_t(1)); }); }); set(c2_49834, NM(25), t103568, SITE(68328)); t103568; });
(void)({ const Value t103569 = c2_49834; invoke(t103569, NM(159), SITE(68329), nullptr, uint32_t(0)); });
(void)({ const Value t103570 = c2_49834; ({ const Value t103571[] = {Value((num(x_49836) - ((num(d_49833) * 1.5) * num(m3_49835)))), Value((num(y_49837) - (1.3 * num(m3_49835))))}; invoke(t103570, NM(166), SITE(68330), t103571, uint32_t(2)); }); });
(void)({ const Value t103572 = c2_49834; ({ const Value t103573[] = {Value((num(x_49836) - ((num(d_49833) * 1.4) * num(m3_49835)))), Value((num(y_49837) - (0.35 * num(m3_49835)))), x_49836, Value((num(y_49837) - (0.4 * num(m3_49835))))}; invoke(t103572, NM(212), SITE(68331), t103573, uint32_t(4)); }); });
(void)({ const Value t103574 = c2_49834; ({ const Value t103575[] = {add(x_49836, Value(((num(d_49833) * 1.1) * num(m3_49835)))), Value((num(y_49837) - (0.45 * num(m3_49835))))}; invoke(t103574, NM(165), SITE(68332), t103575, uint32_t(2)); }); });
(void)({ const Value t103576 = c2_49834; ({ const Value t103577[] = {add(x_49836, Value(((num(d_49833) * 1.3) * num(m3_49835)))), Value((num(y_49837) - (1.05 * num(m3_49835))))}; invoke(t103576, NM(165), SITE(68333), t103577, uint32_t(2)); }); });
(void)({ const Value t103578 = c2_49834; ({ const Value t103579[] = {add(x_49836, Value(((num(d_49833) * 0.4) * num(m3_49835)))), Value((num(y_49837) - (0.8 * num(m3_49835))))}; invoke(t103578, NM(165), SITE(68334), t103579, uint32_t(2)); }); });
(void)({ const Value t103580 = c2_49834; ({ const Value t103581[] = {Value((num(x_49836) - ((num(d_49833) * 0.6) * num(m3_49835)))), Value((num(y_49837) - (0.8 * num(m3_49835))))}; invoke(t103580, NM(165), SITE(68335), t103581, uint32_t(2)); }); });
(void)({ const Value t103582 = c2_49834; invoke(t103582, NM(164), SITE(68336), nullptr, uint32_t(0)); });
(void)({ const Value t103583 = c2_49834; invoke(t103583, NM(161), SITE(68337), nullptr, uint32_t(0)); });
(void)({ const Value t103584 = c2_49834; invoke(t103584, NM(163), SITE(68338), nullptr, uint32_t(0)); });
(void)({ const Value t103585 = c2_49834; invoke(t103585, NM(159), SITE(68339), nullptr, uint32_t(0)); });
(void)({ const Value t103586 = c2_49834; ({ const Value t103587[] = {Value((num(x_49836) - ((num(d_49833) * 1.5) * num(m3_49835)))), y_49837}; invoke(t103586, NM(166), SITE(68340), t103587, uint32_t(2)); }); });
(void)({ const Value t103588 = c2_49834; ({ const Value t103589[] = {add(x_49836, Value(((num(d_49833) * 1.3) * num(m3_49835)))), y_49837}; invoke(t103588, NM(165), SITE(68341), t103589, uint32_t(2)); }); });
(void)({ const Value t103590 = c2_49834; ({ const Value t103591[] = {add(x_49836, Value(((num(d_49833) * 1.8) * num(m3_49835)))), Value((num(y_49837) - (0.1 * num(m3_49835)))), add(x_49836, Value(((num(d_49833) * 1.7) * num(m3_49835)))), Value((num(y_49837) - (0.6 * num(m3_49835))))}; invoke(t103590, NM(212), SITE(68342), t103591, uint32_t(4)); }); });
for (Walk t103592(listed({Value((-0.9)), Value(0.7)})); t103592.next();) { Value e_49839 = t103592.now();
{
(void)({ const Value t103593 = c2_49834; ({ const Value t103594[] = {add(x_49836, Value(((num(d_49833) * num(e_49839)) * num(m3_49835)))), y_49837}; invoke(t103593, NM(166), SITE(68343), t103594, uint32_t(2)); }); });
(void)({ const Value t103595 = c2_49834; ({ const Value t103596[] = {add(x_49836, Value(((num(d_49833) * num(e_49839)) * num(m3_49835)))), Value((num(y_49837) - (0.45 * num(m3_49835))))}; invoke(t103595, NM(165), SITE(68344), t103596, uint32_t(2)); }); });
}
}
(void)({ const Value t103597 = c2_49834; ({ const Value t103598[] = {add(x_49836, Value(((num(d_49833) * 1.2) * num(m3_49835)))), Value((num(y_49837) - (0.6 * num(m3_49835))))}; invoke(t103597, NM(166), SITE(68345), t103598, uint32_t(2)); }); });
(void)({ const Value t103599 = c2_49834; ({ const Value t103600[] = {add(x_49836, Value(((num(d_49833) * 3.6) * num(m3_49835)))), Value((num(y_49837) - (1.05 * num(m3_49835))))}; invoke(t103599, NM(165), SITE(68346), t103600, uint32_t(2)); }); });
(void)({ const Value t103601 = c2_49834; invoke(t103601, NM(163), SITE(68347), nullptr, uint32_t(0)); });
return undefined;
}
// painter 14846
Value w7393(const Call& c) { (void)c;     Value K_50019 = c[0]; Value q2_50020 = c[1]; Value T4_50021 = c[2]; 
const Value t104262 = K_50019; needObject(t104262); Value c2_50022 = get(t104262, NM(128), SITE(68862)); const Value t104263 = T4_50021; needObject(t104263); Value x_50023 = get(t104263, NM(7), SITE(68863)); Value y_50024 = get(t104263, NM(8), SITE(68864)); Value m3_50025 = get(t104263, NM(235), SITE(68865));
(void)({ const Value t104264 = get(T4_50021, NM(239), SITE(68866)); set(c2_50022, NM(158), t104264, SITE(68867)); t104264; });
(void)({ const double t104265 = 1.0; set(c2_50022, NM(162), Value(t104265), SITE(68868)); t104265; });
(void)({ const Value t104266 = c2_50022; invoke(t104266, NM(159), SITE(68869), nullptr, uint32_t(0)); });
(void)({ const Value t104267 = c2_50022; ({ const Value t104268[] = {Value((num(x_50023) - (0.5 * num(m3_50025)))), y_50024}; invoke(t104267, NM(166), SITE(68870), t104268, uint32_t(2)); }); });
(void)({ const Value t104269 = c2_50022; ({ const Value t104270[] = {x_50023, Value((num(y_50024) - (1.8 * num(m3_50025))))}; invoke(t104269, NM(165), SITE(68871), t104270, uint32_t(2)); }); });
(void)({ const Value t104271 = c2_50022; ({ const Value t104272[] = {add(x_50023, Value((0.5 * num(m3_50025)))), y_50024}; invoke(t104271, NM(165), SITE(68872), t104272, uint32_t(2)); }); });
(void)({ const Value t104273 = c2_50022; invoke(t104273, NM(163), SITE(68873), nullptr, uint32_t(0)); });
(void)({ const Value t104276 = ({ const Value t104274 = T4_50021; ({ const Value t104275[] = {listed({Value(228.0), Value(224.0), Value(210.0)})}; invoke(t104274, NM(161), SITE(68874), t104275, uint32_t(1)); }); }); set(c2_50022, NM(25), t104276, SITE(68875)); t104276; });
(void)({ const Value t104277 = c2_50022; invoke(t104277, NM(159), SITE(68876), nullptr, uint32_t(0)); });
(void)({ const Value t104278 = c2_50022; ({ const Value t104279[] = {Value((num(x_50023) - (0.5 * num(m3_50025)))), Value((num(y_50024) - (1.6 * num(m3_50025)))), Value((1.0 * num(m3_50025))), Value((0.75 * num(m3_50025)))}; invoke(t104278, NM(214), SITE(68877), t104279, uint32_t(4)); }); });
(void)({ const Value t104280 = c2_50022; invoke(t104280, NM(161), SITE(68878), nullptr, uint32_t(0)); });
(void)({ const Value t104281 = c2_50022; invoke(t104281, NM(163), SITE(68879), nullptr, uint32_t(0)); });
(void)({ const Value t104284 = ({ const Value t104282 = T4_50021; ({ const Value t104283[] = {listed({Value(110.0), Value(140.0), Value(160.0)})}; invoke(t104282, NM(161), SITE(68880), t104283, uint32_t(1)); }); }); set(c2_50022, NM(25), t104284, SITE(68881)); t104284; });
(void)({ const Value t104285 = c2_50022; ({ const Value t104286[] = {Value((num(x_50023) - (0.44 * num(m3_50025)))), Value((num(y_50024) - (1.54 * num(m3_50025)))), Value((0.88 * num(m3_50025))), Value((0.3 * num(m3_50025)))}; invoke(t104285, NM(44), SITE(68882), t104286, uint32_t(4)); }); });
(void)({ const Value t104289 = ({ const Value t104287 = T4_50021; ({ const Value t104288[] = {listed({Value(106.0), Value(122.0), Value(82.0)})}; invoke(t104287, NM(161), SITE(68883), t104288, uint32_t(1)); }); }); set(c2_50022, NM(25), t104289, SITE(68884)); t104289; });
(void)({ const Value t104290 = c2_50022; ({ const Value t104291[] = {Value((num(x_50023) - (0.44 * num(m3_50025)))), Value((num(y_50024) - (1.24 * num(m3_50025)))), Value((0.88 * num(m3_50025))), Value((0.33 * num(m3_50025)))}; invoke(t104290, NM(44), SITE(68885), t104291, uint32_t(4)); }); });
(void)({ const Value t104292 = K_50019; ({ const Value t104293[] = {add(get(q2_50020, NM(77), SITE(68886)), Value(1.1)), get(q2_50020, NM(108), SITE(68887)), ({ Obj* t104294 = object(5); copyInto(t104294, ({ const Value t104295 = K_50019; ({ const Value t104296[] = {get(q2_50020, NM(110), SITE(68888))}; invoke(t104295, NM(353), SITE(68889), t104296, uint32_t(1)); }); })); t104294->put(NM(113), TX(657)); t104294->put(NM(114), Value((-1.0))); t104294->put(NM(143), Value(2.0)); t104294->put(NM(144), TX(6539)); Value{t104294}; })}; invoke(t104292, NM(125), SITE(68890), t104293, uint32_t(3)); }); });
return undefined;
}
// storehouses 15400
Value w7418(const Call& c) { Globals& G = *now_; (void)c;     Value K_50223 = c[0]; Value i_50224 = c[1]; Value T4_50225 = c[2]; 
Value R3_50226 = ({ const Value t104829[] = {K_50223}; call(G.river2_571, undefined, t104829, uint32_t(1)); }); Value y_50227 = (truthy(R3_50226) ? ({ const Value t104830 = K_50223; ({ const Value t104831[] = {get(R3_50226, NM(422), SITE(69237)), get(i_50224, NM(108), SITE(69238))}; invoke(t104830, NM(297), SITE(69239), t104831, uint32_t(2)); }); }) : get(T4_50225, NM(8), SITE(69240))); double n3_50228 = 7.0;
{ double e_50229 = 0.0;
for (; (e_50229 < n3_50228); (e_50229 = (e_50229 + 1.0))) {
{
double w_50230 = 23.0; Value P14_50231 = ({ Value t104834 = ({ Obj* t104833 = object(2); copyInto(t104833, T4_50225); t104833->put(NM(8), y_50227); Value{t104833}; }); f126(K_50223, t104834, made(SHAPE(927), {Value(((e_50229 - (n3_50228 / 2.0)) * w_50230))})); }); Value s2_50232 = ({ Value t104835 = get(i_50224, NM(106), SITE(69241)); add(t104835, Value((e_50229 * 5.0))); }); double h4_50233 = (23.0 + (5.0 * num(({ const Value t104836 = T4_50225; ({ const Value t104837[] = {Value(2.0), Value(e_50229)}; invoke(t104836, NM(126), SITE(69242), t104837, uint32_t(2)); }); })))); Value wall4_50234 = ({ Value t104840 = listed({listed({Value(148.0), Value(70.0), Value(54.0)}), listed({Value(158.0), Value(82.0), Value(62.0)}), listed({Value(134.0), Value(66.0), Value(54.0)})}); element(t104840, double(i32((num(({ const Value t104838 = T4_50225; ({ const Value t104839[] = {Value(3.0), Value(e_50229)}; invoke(t104838, NM(126), SITE(69243), t104839, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t104841 = P14_50231; ({ const Value t104842[] = {Value(0.0), Value((-1.0)), Value(w_50230), Value(h4_50233), wall4_50234}; invoke(t104841, NM(82), SITE(69244), t104842, uint32_t(5)); }); });
(void)({ const Value t104843 = P14_50231; ({ const Value t104844[] = {Value(0.0), Value((-1.0)), Value(w_50230), Value(3.0), listed({Value(122.0), Value(112.0), Value(104.0)}), Value(false)}; invoke(t104843, NM(82), SITE(69245), t104844, uint32_t(6)); }); });
(void)({ const Value t104845 = P14_50231; ({ const Value t104846[] = {Value(1.4), Value(4.0), Value(7.0), Value(5.0), Value(3.1), Value(4.2), Value(1.3), Value(2.4), s2_50232, made(SHAPE(1269), {Value(0.92), Value(0.75)})}; invoke(t104845, NM(254), SITE(69246), t104846, uint32_t(10)); }); });
bool gab_50235 = less(({ const Value t104847 = T4_50225; ({ const Value t104848[] = {Value(4.0), Value(e_50229)}; invoke(t104847, NM(126), SITE(69247), t104848, uint32_t(2)); }); }), Value(0.55), 0);
if (gab_50235) {
(void)({ const Value t104849 = P14_50231; ({ const Value t104850[] = {listed({listed({Value((w_50230 * 0.3)), Value((h4_50233 - 1.0))}), listed({Value((w_50230 * 0.3)), Value((h4_50233 + 3.0))}), listed({Value((w_50230 * 0.37)), Value((h4_50233 + 3.0))}), listed({Value((w_50230 * 0.37)), Value((h4_50233 + 6.0))}), listed({Value((w_50230 * 0.44)), Value((h4_50233 + 6.0))}), listed({Value((w_50230 * 0.5)), Value((h4_50233 + 9.6))}), listed({Value((w_50230 * 0.56)), Value((h4_50233 + 6.0))}), listed({Value((w_50230 * 0.63)), Value((h4_50233 + 6.0))}), listed({Value((w_50230 * 0.63)), Value((h4_50233 + 3.0))}), listed({Value((w_50230 * 0.7)), Value((h4_50233 + 3.0))}), listed({Value((w_50230 * 0.7)), Value((h4_50233 - 1.0))})}), wall4_50234}; invoke(t104849, NM(245), SITE(69248), t104850, uint32_t(2)); }); });
}
(void)({ const Value t104851 = P14_50231; ({ const Value t104852[] = {({ Arr* t104853 = array(4); t104853->push(listed({Value((-0.2)), Value((h4_50233 - 1.0))})); t104853->push(listed({Value(2.4), Value((h4_50233 + 4.4))})); t104853->push(listed({Value((gab_50235 ? (w_50230 * 0.3) : (w_50230 - 2.4))), Value((h4_50233 + 4.4))})); spread(t104853, (gab_50235 ? listed({listed({Value((w_50230 * 0.3)), Value((h4_50233 - 1.0))})}) : listed({listed({Value((w_50230 + 0.2)), Value((h4_50233 - 1.0))})}))); Value{t104853}; }), ({ const Value t104854 = P14_50231; ({ const Value t104855[] = {G.COPPER2_577}; invoke(t104854, NM(249), SITE(69249), t104855, uint32_t(1)); }); })}; invoke(t104851, NM(245), SITE(69250), t104852, uint32_t(2)); }); });
if (gab_50235) {
(void)({ const Value t104856 = P14_50231; ({ const Value t104857[] = {listed({listed({Value((w_50230 * 0.7)), Value((h4_50233 - 1.0))}), listed({Value((w_50230 * 0.7)), Value((h4_50233 + 4.4))}), listed({Value((w_50230 - 2.4)), Value((h4_50233 + 4.4))}), listed({Value((w_50230 + 0.2)), Value((h4_50233 - 1.0))})}), ({ const Value t104858 = P14_50231; ({ const Value t104859[] = {G.COPPER2_577}; invoke(t104858, NM(249), SITE(69251), t104859, uint32_t(1)); }); })}; invoke(t104856, NM(245), SITE(69252), t104857, uint32_t(2)); }); });
}
if ((Jmod(e_50229, 3.0) == 1.0)) {
{
(void)({ const Value t104860 = P14_50231; ({ const Value t104861[] = {Value((w_50230 - 3.4)), Value(0.0), Value(5.4), Value((h4_50233 + 8.0)), wall4_50234}; invoke(t104860, NM(82), SITE(69253), t104861, uint32_t(5)); }); });
(void)({ const Value t104862 = P14_50231; ({ const Value t104863[] = {listed({listed({Value((w_50230 - 4.0)), Value((h4_50233 + 8.0))}), listed({Value((w_50230 - 0.7)), Value((h4_50233 + 17.0))}), listed({Value((w_50230 + 2.6)), Value((h4_50233 + 8.0))})}), G.COPPER2_577}; invoke(t104862, NM(245), SITE(69254), t104863, uint32_t(2)); }); });
}
}
if (less(get(T4_50225, NM(235), SITE(69255)), Value(0.9), 1)) {
{
Value l_50236 = Value(array());
{ double q2_50237 = 0.0;
for (; (q2_50237 < 5.0); (q2_50237 = (q2_50237 + 1.0))) {
(void)({ const Value t104865 = l_50236; ({ const Value t104866[] = {listed({listed({Value(((w_50230 * 0.5) - 1.4)), Value((3.5 + (q2_50237 * 4.2)))}), listed({Value(((w_50230 * 0.5) + 1.4)), Value((3.5 + (q2_50237 * 4.2)))})})}; invoke(t104865, NM(2), SITE(69256), t104866, uint32_t(1)); }); });
} }
(void)({ const Value t104867 = P14_50231; ({ const Value t104868[] = {l_50236, listed({Value(206.0), Value(190.0), Value(160.0)}), Value(1.0)}; invoke(t104867, NM(246), SITE(69257), t104868, uint32_t(3)); }); });
}
}
(void)({ const Value t104869 = P14_50231; ({ const Value t104870[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_50233)}), listed({Value(w_50230), Value(h4_50233)}), listed({Value(w_50230), Value(0.0)})}), Value(0.34), Value(0.3)}; invoke(t104869, NM(252), SITE(69258), t104870, uint32_t(3)); }); });
}
} }
(void)({ const Value t104871[] = {K_50223, f126(K_50223, ({ Obj* t104872 = object(2); copyInto(t104872, T4_50225); t104872->put(NM(8), y_50227); Value{t104872}; }), undefined), Value((-80.0)), Value(80.0), Value(3.0)}; call(G.mirror_405, undefined, t104871, uint32_t(5)); });
return undefined;
}
// move 17282
Value w7558(const Call& c) { Globals& G = *now_; (void)c;     Value K_51241 = c[0]; Value i_51242 = c[1]; Value T4_51243 = c[2]; Value z_51244 = c[3]; 
double m3_51245 = ({ Value t107646 = get(K_51241, NM(181), SITE(70913)); (num(t107646) / num(add(z_51244, get(K_51241, NM(285), SITE(70914))))); });
return listed({({ Obj* t107647 = object(2); copyInto(t107647, i_51242); t107647->put(NM(108), z_51244); Value{t107647}; }), ({ Obj* t107648 = object(5); copyInto(t107648, T4_51243); t107648->put(NM(83), ({ const Value t107649 = K_51241; ({ const Value t107650[] = {get(i_51242, NM(77), SITE(70915)), z_51244}; invoke(t107649, NM(296), SITE(70916), t107650, uint32_t(2)); }); })); t107648->put(NM(8), ({ const Value t107651 = K_51241; ({ const Value t107652[] = {({ const Value t107653 = get(K_51241, NM(78), SITE(70917)); ({ const Value t107654[] = {get(i_51242, NM(77), SITE(70918)), z_51244}; invoke(t107653, NM(53), SITE(70919), t107654, uint32_t(2)); }); }), z_51244}; invoke(t107651, NM(297), SITE(70920), t107652, uint32_t(2)); }); })); t107648->put(NM(235), Value(m3_51245)); t107648->put(NM(240), ({ const Value t107655[] = {K_51241, z_51244}; call(G.near22_602, undefined, t107655, uint32_t(2)); })); Value{t107648}; })});
}
// function 20139
Value w7714(const Call& c) { (void)c;     Value i_51922 = c[0]; 
return glue({TX(1643), Value(((-10.7) + (num(i_51922) * 1.36))), TX(6647)});
}
// soon2 21003
Value w7763(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* n3_52078 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value o_52083 = c[0]; Value f3_52084 = c[1]; 
return ({ const Value t109690 = get(self, NM(1947), SITE(72311)); ({ const Value t109691[] = {made(SHAPE(1313), {o_52083, Value(({ double t109693 = (0.45 + (1.3 * num(({ const Value t109692 = self; invoke(t109692, NM(1269), SITE(72312), nullptr, uint32_t(0)); })))); (t109693 + (num(n3_52078->v) * 0.5)); })), f3_52084})}; invoke(t109690, NM(2), SITE(72313), t109691, uint32_t(1)); }); });
}
// function 21017
Value w7765(const Call& c) { (void)c;     Value q2_52090 = c[0]; 
(void)({ const double t109696 = 0.9; set(q2_52090, NM(204), Value(t109696), SITE(72315)); t109696; });
return undefined;
}
// every 21652
Value w7826(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_52332 = c[0]; Value t110394 = c[1]; if (t110394.undef()) t110394 = Value(1.0); Value k_52333 = t110394; 
Value share6_52334 = ({ const Value t110395[] = {({ const Value t110396 = get(st4_52332, NM(60), SITE(73032)); !t110396.none() ? t110396 : Value(1.0); }), Value(0.3), Value(2.0)}; call(G.clamp4_222, undefined, t110395, uint32_t(3)); }); double m3_52335 = (((60.0 * num(({ Value t110399 = G.EVERY2_776; element(t110399, ({ const Value t110397[] = {Value(Jround(num(({ const Value t110398 = get(st4_52332, NM(422), SITE(73033)); !t110398.none() ? t110398 : Value(1.0); })))), Value(0.0), Value(4.0)}; call(G.clamp4_222, undefined, t110397, uint32_t(3)); })); }))) * num(k_52333)) / num(share6_52334));
return Value((m3_52335 * (0.35 + (0.65 * (-std::log((1.0 - (0.97 * num(({ const Value t110400 = self; invoke(t110400, NM(1269), SITE(73034), nullptr, uint32_t(0)); }))))))))));
}
// function 21805
Value w7839(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_52415 = c.fn->held_()[0]; const Value v_52416 = c.fn->held_()[1];  Value o2_52430 = c[0]; 
return Value((((less(get(o2_52430, NM(114), SITE(73329)), Value(0.0), 0) && !truthy(get(o2_52430, NM(523), SITE(73330)))) && less(get(o2_52430, NM(77), SITE(73331)), s2_52415, 1)) && ({ double t110638 = (num(get(o2_52430, NM(77), SITE(73332))) - num(s2_52415)); (t110638 < ({ double t110637 = G.FAR_777; (t110637 + (num(v_52416) * 0.3)); })); })));
}
// list 22484
Value w7901(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52764 = c[0]; Value t_52765 = c[1]; Value me_52766 = c[2]; Value W8_52767 = c[3]; 
Value l_52768 = ({ const Value t111396 = self; ({ const Value t111397[] = {o_52764, W8_52767}; invoke(t111396, NM(979), SITE(74104), t111397, uint32_t(2)); }); }); Value us_52769 = made(SHAPE(1341), {get(self, NM(830), SITE(74105)), get(me_52766, NM(95), SITE(74106)), get(me_52766, NM(96), SITE(74107)), Value(Jmax(0.0, num(t_52765))), W8_52767, get(me_52766, NM(75), SITE(74108))});
(void)({ const Value t111398 = l_52768; ({ const Value t111399[] = {us_52769}; invoke(t111398, NM(2), SITE(74109), t111399, uint32_t(1)); }); });
return l_52768;
}
// meets 23195
Value w7961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53138 = c[0]; Value dt_53139 = c[1]; Value s2_53140 = c[2]; Value v_53141 = c[3]; Value d_53142 = c[4]; Value half5_53143 = c[5]; 
Value T4_53144 = get(self, NM(830), SITE(75207));
if (less(d_53142, Value((-num(half5_53143))), 0)) {
{
if (({ Value t112454 = get(o_53138, NM(2730), SITE(75208)); !equal(t112454, ({ 0.0; undefined; })); })) {
(void)({ const Value t112455 = self; ({ const Value t112456[] = {o_53138}; invoke(t112455, NM(447), SITE(75209), t112456, uint32_t(1)); }); });
}
return undefined;
}
}
double t_53145 = ({ double t112457 = Jmax(0.0, (num(d_53142) - num(half5_53143))); (t112457 / Jmax(2.0, num(add(v_53141, get(o_53138, NM(167), SITE(75210)))))); });
if ((t_53145 > 4.6)) {
{
if ((({ Value t112458 = get(o_53138, NM(2730), SITE(75211)); !equal(t112458, ({ 0.0; undefined; })); }) && !less(get(o_53138, NM(2728), SITE(75212)), Value(0.0), 1))) {
(void)({ const Value t112459 = ({ 0.0; undefined; }); set(o_53138, NM(2730), t112459, SITE(75213)); t112459; });
}
return undefined;
}
}
double far7_53146 = ({ double t112460 = (2.0 * num(half5_53143)); (t112460 / Jmax(2.0, num(add(v_53141, get(o_53138, NM(167), SITE(75214)))))); }); Value B12_53147 = ({ const Value t112461 = self; ({ const Value t112462[] = {Value(t_53145), Value((t_53145 + far7_53146)), o_53138}; invoke(t112461, NM(1169), SITE(75215), t112462, uint32_t(3)); }); }); Value z_53148 = ({ const Value t112463 = get(T4_53144, NM(4), SITE(75216)); ({ const Value t112464[] = {get(o_53138, NM(77), SITE(75217)), get(o_53138, NM(53), SITE(75218)), Value((-1.0))}; invoke(t112463, NM(108), SITE(75219), t112464, uint32_t(3)); }); }); double y_53149 = ({ double t112465 = (num(z_53148) - G.OURS_230); (t112465 / G.LANE_229); }); bool mine5_53150 = ({ double t112470 = std::fabs((y_53149 - num(({ const Value t112466 = self; ({ const Value t112467[] = {get(T4_53144, NM(924), SITE(75220))}; invoke(t112466, NM(8), SITE(75221), t112467, uint32_t(1)); }); })))); less(Value(t112470), ({ const Value t112468 = self; ({ const Value t112469[] = {o_53138}; invoke(t112468, NM(197), SITE(75222), t112469, uint32_t(1)); }); }), 0); }); Value hit2_53151 = ({ const Value t112471 = self; ({ const Value t112472[] = {o_53138, B12_53147, z_53148}; invoke(t112471, NM(2779), SITE(75223), t112472, uint32_t(3)); }); });
if (truthy(({ const Value t112476 = ({ const bool t112473 = mine5_53150; t112473 ? Value(t112473) : hit2_53151; }); !truthy(t112476) ? t112476 : ({ const Value t112474 = T4_53144; ({ const Value t112475[] = {o_53138, Value(t_53145)}; invoke(t112474, NM(2741), SITE(75224), t112475, uint32_t(2)); }); }); }))) {
{
(void)({ const double t112478 = Jmax(num(({ const Value t112477 = get(o_53138, NM(204), SITE(75225)); truthy(t112477) ? t112477 : Value(0.0); })), 0.3); set(o_53138, NM(204), Value(t112478), SITE(75226)); t112478; });
if (!truthy(get(o_53138, NM(2787), SITE(75227)))) {
{
(void)({ const double t112479 = 1.0; set(o_53138, NM(2787), Value(t112479), SITE(75228)); t112479; });
(void)({ const Value t112480 = self; ({ const Value t112481[] = {o_53138, Value(G.LONG_751), TX(6677), Value(0.2)}; invoke(t112480, NM(2112), SITE(75229), t112481, uint32_t(4)); }); });
}
}
}
}
if (({ Value t112482 = get(o_53138, NM(2730), SITE(75230)); !equal(t112482, ({ 0.0; undefined; })); })) {
{
Value to_53157 = ({ const Value t112483 = get(T4_53144, NM(4), SITE(75231)); ({ const Value t112484[] = {get(o_53138, NM(77), SITE(75232)), Value(({ Value t112485 = get(o_53138, NM(2730), SITE(75233)); (num(t112485) - num(get(get(o_53138, NM(554), SITE(75234)), NM(235), SITE(75235)))); })), Value((-1.0))}; invoke(t112483, NM(108), SITE(75236), t112484, uint32_t(3)); }); });
if (truthy(({ const Value t112489 = ({ const Value t112486 = self; ({ const Value t112487[] = {o_53138, B12_53147, to_53157, Value(0.05)}; invoke(t112486, NM(2779), SITE(75237), t112487, uint32_t(4)); }); }); !truthy(t112489) ? t112489 : Value(!({ Value t112488 = get(o_53138, NM(1637), SITE(75238)); less(t112488, get(T4_53144, NM(123), SITE(75239)), 1); })); }))) {
{
Value r4_53158 = ({ const Value t112490 = self; ({ const Value t112491[] = {o_53138, Value(t_53145), B12_53147, Value(((t_53145 + far7_53146) + 1.6))}; invoke(t112490, NM(80), SITE(75240), t112491, uint32_t(4)); }); });
if (truthy(r4_53158)) {
{
(void)({ const Value t112492 = add(get(T4_53144, NM(123), SITE(75241)), Value(0.2)); set(o_53138, NM(1637), t112492, SITE(75242)); t112492; });
(void)({ const Value t112493 = self; ({ const Value t112494[] = {o_53138, r4_53158, Value(t_53145), (truthy(get(r4_53158, NM(854), SITE(75243))) ? TX(6680) : TX(6681))}; invoke(t112493, NM(2774), SITE(75244), t112494, uint32_t(4)); }); });
}
}
}
}
if ((t_53145 < 1.9)) {
{
double step4_53159 = (({ Value t112497 = ({ const Value t112495 = get(self, NM(601), SITE(75245)); ({ const Value t112496[] = {o_53138}; invoke(t112495, NM(1590), SITE(75246), t112496, uint32_t(1)); }); }); (num(t112497) * G.LANE_229); }) * t_53145); Value z1_53160 = add(z_53148, ({ const Value t112498[] = {Value((num(to_53157) - num(z_53148))), Value((-step4_53159)), Value(step4_53159)}; call(G.clamp4_222, undefined, t112498, uint32_t(3)); }));
(void)({ const Value t112502 = (truthy(({ const Value t112500 = self; ({ const Value t112501[] = {o_53138, B12_53147, z1_53160, Value(0.0)}; invoke(t112500, NM(2779), SITE(75248), t112501, uint32_t(4)); }); })) ? z1_53160 : ({ const Value t112499 = get(o_53138, NM(2768), SITE(75247)); !truthy(t112499) ? t112499 : Value(Jmax(num(z1_53160), num(z_53148))); })); set(o_53138, NM(2768), t112502, SITE(75249)); t112502; });
}
}
(void)({ const Value t112503 = get(T4_53144, NM(833), SITE(75250)); ({ const Value t112504[] = {o_53138, get(o_53138, NM(2730), SITE(75251)), Value(0.5), Value(true)}; invoke(t112503, NM(1994), SITE(75252), t112504, uint32_t(4)); }); });
if (truthy(get(o_53138, NM(2772), SITE(75253)))) {
(void)({ const double t112506 = Jmax(num(({ const Value t112505 = get(o_53138, NM(1920), SITE(75254)); truthy(t112505) ? t112505 : Value(0.0); })), 0.2); set(o_53138, NM(1920), Value(t112506), SITE(75255)); t112506; });
}
if (((({ double t112511 = std::fabs((y_53149 - num(({ const Value t112507 = self; ({ const Value t112508[] = {get(T4_53144, NM(924), SITE(75256))}; invoke(t112507, NM(8), SITE(75257), t112508, uint32_t(1)); }); })))); (t112511 < (num(({ const Value t112509 = self; ({ const Value t112510[] = {o_53138}; invoke(t112509, NM(197), SITE(75258), t112510, uint32_t(1)); }); })) - 0.1)); }) && (t_53145 < 0.3)) && less(get(o_53138, NM(167), SITE(75259)), Value(3.0), 1))) {
(void)({ const Value t112512 = o_53138; const Value t112514 = get(t112512, NM(53), SITE(75260)); const Value t112515 = add(t112514, Value((((less(Value(y_53149), ({ const Value t112516 = self; ({ const Value t112517[] = {get(T4_53144, NM(924), SITE(75261))}; invoke(t112516, NM(8), SITE(75262), t112517, uint32_t(1)); }); }), 0) ? 1.0 : (-1.0)) * 0.7) * num(dt_53139)))); set(t112512, NM(53), t112515, SITE(75263)); t112515; });
}
return undefined;
}
}
if (!truthy(hit2_53151)) {
return undefined;
}
double nerve_53152 = (0.2 + (1.5 * num(({ const Value t112518 = self; ({ const Value t112519[] = {o_53138}; invoke(t112518, NM(2771), SITE(75264), t112519, uint32_t(1)); }); })))); Value r_53153 = ({ const Value t112520 = self; ({ const Value t112521[] = {o_53138, Value(t_53145), B12_53147, Value(((t_53145 + far7_53146) + 1.6))}; invoke(t112520, NM(80), SITE(75265), t112521, uint32_t(4)); }); });
if (truthy(r_53153)) {
{
if ((less(get(r_53153, NM(2759), SITE(75266)), Value(nerve_53152), 1) || less(get(r_53153, NM(856), SITE(75267)), Value(0.0), 1))) {
return undefined;
}
if (truthy(({ const Value t112526 = ({ const bool t112522 = ((std::fabs(num(v_53141)) < 4.0) && less(get(o_53138, NM(167), SITE(75268)), Value(7.0), 0)); !t112522 ? Value(t112522) : get(r_53153, NM(2760), SITE(75269)); }); !truthy(t112526) ? t112526 : Value((({ double t112525 = ({ Value t112524 = ({ const Value t112523 = get(o_53138, NM(2751), SITE(75270)); truthy(t112523) ? t112523 : Value(0.0); }); (num(t112524) * num(get(o_53138, NM(114), SITE(75271)))); }); (t112525 * (num(get(r_53153, NM(108), SITE(75272))) - num(z_53148))); }) < (-0.05))); }))) {
{
(void)({ const Value t112527 = add(get(T4_53144, NM(123), SITE(75273)), Value(0.2)); set(o_53138, NM(341), t112527, SITE(75274)); t112527; });
return undefined;
}
}
(void)({ const Value t112528 = self; ({ const Value t112529[] = {o_53138, r_53153, Value(t_53145), (truthy(get(r_53153, NM(854), SITE(75275))) ? TX(6680) : TX(6681))}; invoke(t112528, NM(2774), SITE(75276), t112529, uint32_t(4)); }); });
if (truthy(get(r_53153, NM(854), SITE(75277)))) {
({ const Value t112530 = get(self, NM(2278), SITE(75278)); const Value t112532 = get(t112530, NM(92), SITE(75279)); const double t112533 = (num(t112532) + 1.0); set(t112530, NM(92), Value(t112533), SITE(75280)); t112533; });
}
return undefined;
}
}
if ((std::fabs(num(v_53141)) < 4.0)) {
{
(void)({ const Value t112534 = add(get(T4_53144, NM(123), SITE(75281)), Value(0.2)); set(o_53138, NM(341), t112534, SITE(75282)); t112534; });
return undefined;
}
}
if ((t_53145 > 1.9)) {
return undefined;
}
Value E2_53154 = ({ const Value t112535 = get(self, NM(601), SITE(75283)); ({ const Value t112536[] = {o_53138, Value(1.0)}; invoke(t112535, NM(1305), SITE(75284), t112536, uint32_t(2)); }); }); Value h4_53155 = ({ const Value t112537[] = {o_53138}; call(G.halfOf_800, undefined, t112537, uint32_t(1)); }); Value up6_53156 = ({ const Value t112538 = get(self, NM(601), SITE(75285)); ({ const Value t112539[] = {o_53138, ((less(z_53148, Value((num(({ Value t112540 = get(B12_53147, NM(95), SITE(75288)); add(t112540, get(B12_53147, NM(96), SITE(75289))); })) / 2.0)), 1) || less(get(get(T4_53144, NM(467), SITE(75290)), NM(115), SITE(75291)), Value(1.5), 0)) ? Value(((num(get(E2_53154, NM(624), SITE(75286))) - num(h4_53155)) - 0.05)) : add(add(get(E2_53154, NM(1054), SITE(75287)), h4_53155), Value(0.05)))}; invoke(t112538, NM(3), SITE(75292), t112539, uint32_t(2)); }); });
({ const Value t112541 = get(self, NM(2278), SITE(75293)); const Value t112543 = get(t112541, NM(92), SITE(75294)); const double t112544 = (num(t112543) + 1.0); set(t112541, NM(92), Value(t112544), SITE(75295)); t112544; });
(void)({ const double t112545 = 1.0; set(self, NM(2217), Value(t112545), SITE(75296)); t112545; });
(void)({ const Value t112546 = TX(6681); set(self, NM(1271), t112546, SITE(75297)); t112546; });
(void)({ const double t112548 = Jmax(num(({ const Value t112547 = get(o_53138, NM(1920), SITE(75298)); truthy(t112547) ? t112547 : Value(0.0); })), 0.5); set(o_53138, NM(1920), Value(t112548), SITE(75299)); t112548; });
(void)({ const Value t112549 = self; ({ const Value t112550[] = {o_53138, made(SHAPE(1350), {up6_53156, Value(false), Value(true)}), Value(t_53145), TX(6681)}; invoke(t112549, NM(2774), SITE(75300), t112550, uint32_t(4)); }); });
if ((!truthy(get(self, NM(303), SITE(75301))) && less(get(get(T4_53144, NM(467), SITE(75302)), NM(115), SITE(75303)), Value(1.5), 0))) {
{
(void)({ const double t112551 = 0.5; set(self, NM(2766), Value(t112551), SITE(75304)); t112551; });
for (Walk t112552(get(T4_53144, NM(183), SITE(75305))); t112552.next();) { Value q2_53161 = t112552.now();
if ((((less(get(q2_53161, NM(114), SITE(75306)), Value(0.0), 1) && !truthy(get(q2_53161, NM(523), SITE(75307)))) && ({ double t112554 = std::fabs((num(get(q2_53161, NM(77), SITE(75308))) - num(s2_53140))); (t112554 < ((num(({ Value t112553 = get(q2_53161, NM(58), SITE(75309)); add(t112553, get(T4_53144, NM(58), SITE(75310))); })) / 2.0) + 12.0)); })) && less(get(q2_53161, NM(53), SITE(75311)), Value(0.5), 0))) {
(void)({ const Value t112555 = get(T4_53144, NM(833), SITE(75312)); ({ const Value t112556[] = {q2_53161, Value((-0.22)), Value(0.5), Value(true)}; invoke(t112555, NM(1994), SITE(75313), t112556, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// thin 23498
Value w7990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_53267 = c[0]; 
(void)({ const Value t112900 = ({ const Value t112898 = get(self, NM(183), SITE(75668)); ({ const Value t112899[] = {Value(function(w7991, "", 1, {k_53267, self}, 2))}; invoke(t112898, NM(52), SITE(75669), t112899, uint32_t(1)); }); }); set(self, NM(183), t112900, SITE(75670)); t112900; });
return undefined;
}
// home 23514
Value w7993(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53279 = c[0]; Value lane3_53280 = c[1]; Value q2_53281 = c[2]; 
double edge5_53282 = (equal(get(o_53279, NM(135), SITE(75692)), TX(1969)) ? 0.4 : 0.0);
return (less(get(o_53279, NM(114), SITE(75696)), Value(0.0), 1) ? ({ const Value t112923 = lane3_53280; truthy(t112923) ? t112923 : Value((-edge5_53282)); }) : Value(((truthy(get(o_53279, NM(2737), SITE(75695))) ? (num(lane3_53280) - num(get(q2_53281, NM(235), SITE(75693)))) : Jmin((-1.0), (num(lane3_53280) - num(get(q2_53281, NM(235), SITE(75694)))))) - edge5_53282)));
}
// third 23949
Value w8019(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53468 = c[0]; Value v_53469 = c[1]; 
bool over21_53470 = less(get(self, NM(924), SITE(76447)), Value(1.6), 1);
bool slow5_53471 = false; bool block7_53472 = false;
for (Walk t113539(get(self, NM(183), SITE(76448))); t113539.next();) { Value q2_53473 = t113539.now();
{
if (truthy(({ const bool t113540 = less(get(q2_53473, NM(114), SITE(76449)), Value(0.0), 0); t113540 ? Value(t113540) : get(q2_53473, NM(523), SITE(76450)); }))) {
continue;
}
double d_53474 = (num(get(q2_53473, NM(77), SITE(76451))) - num(s2_53468)); double g_53475 = (std::fabs(d_53474) - (num(({ Value t113541 = get(q2_53473, NM(58), SITE(76452)); add(t113541, get(self, NM(58), SITE(76453))); })) / 2.0)); double dv2_53476 = ((d_53474 > 0.0) ? (num(v_53469) - num(get(q2_53473, NM(167), SITE(76454)))) : (num(get(q2_53473, NM(167), SITE(76455))) - num(v_53469)));
if (((less(get(q2_53473, NM(53), SITE(76456)), Value(0.5), 1) && less(get(q2_53473, NM(53), SITE(76457)), Value(1.5), 0)) || equal(get(q2_53473, NM(519), SITE(76458)), Value(1.0)))) {
{
if (((((d_53474 > 0.0) && (dv2_53476 > 0.4)) && (g_53475 < Jmax(13.0, (dv2_53476 * 2.8)))) || (less(get(self, NM(924), SITE(76459)), Value(1.2), 1) && (g_53475 < (3.0 + ((d_53474 < 0.0) ? (0.06 * num(v_53469)) : 0.0)))))) {
(void)(slow5_53471 = true);
}
}
}
if ((less(get(q2_53473, NM(53), SITE(76460)), Value(1.45), 1) || equal(get(q2_53473, NM(519), SITE(76461)), Value(2.0)))) {
{
if ((over21_53470 ? (((d_53474 > 0.0) && (dv2_53476 > 0.0)) && ((g_53475 / dv2_53476) < 1.2)) : ((g_53475 < 2.5) || ((dv2_53476 > 0.0) && ((g_53475 / dv2_53476) < ((d_53474 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block7_53472 = true);
}
}
}
}
}
return Value(((slow5_53471 && !block7_53472) ? 2.0 : 1.0));
}
// steady 25065
Value w8164(const Call& c) { Globals& G = *now_; (void)c;     Value t_53885 = c[0]; 
return made(SHAPE(1405), {Value(0.1), listed({Value(0.46), Value(((-0.02) + (0.02 * num(({ const Value t114804[] = {Value((num(t_53885) * 3.0))}; call(G.sin2_846, undefined, t114804, uint32_t(1)); })))))}), listed({Value(0.44), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), Value((-0.05))});
}
// lat 29351
Value w8281(const Call& c) { Globals& G = *now_; (void)c;     Value d_54392 = c[0]; Value u_54393 = c[1]; 
return Value(({ double t115730 = ({ Value t115726 = ({ const Value t115724[] = {d_54392}; call(G.slip_679, undefined, t115724, uint32_t(1)); }); (num(t115726) * num(({ const Value t115725[] = {u_54393, get(G.STOP_674, NM(854), SITE(78247))}; call(G.min5_997, undefined, t115725, uint32_t(2)); }))); }); (t115730 + ({ Value t115729 = ({ const Value t115727[] = {Value(0.0), Value((num(u_54393) - num(get(G.STOP_674, NM(854), SITE(78248)))))}; call(G.max5_998, undefined, t115727, uint32_t(2)); }); (num(t115729) * num(({ const Value t115728[] = {d_54392}; call(G.beside_1005, undefined, t115728, uint32_t(1)); }))); })); }));
}
// need 29465
Value w8291(const Call& c) { Globals& G = *now_; (void)c;     Value len2_54418 = c[0]; Value t115767 = c[1]; if (t115767.undef()) t115767 = Value(1.8); Value wid_54419 = t115767; 
Value k_54420 = add(add(Value(Jround((num(len2_54418) * 5.0))), TX(197)), wid_54419);
Value n3_54421 = ({ const Value t115768 = G.need__1024; ({ const Value t115769[] = {k_54420}; invoke(t115768, NM(176), SITE(78267), t115769, uint32_t(1)); }); });
if (({ Value t115770 = n3_54421; equal(t115770, ({ 0.0; undefined; })); })) {
{
{ (void)(n3_54421 = Value(0.3));
for (; less(n3_54421, Value(6.0), 0); (void)(n3_54421 = add(n3_54421, Value(0.1)))) {
if (!truthy(get(({ Value t115774 = made(SHAPE(1414), {Value(0.0), get(G.STOP_674, NM(854), SITE(78268)), Value(0.0), len2_54418, Value(0.0), wid_54419}); Value t115775 = get(G.YARD_1002, NM(862), SITE(78269)); f757(t115774, t115775, Value(0.0), listed({made(SHAPE(1413), {({ const Value t115772[] = {add(({ double t115773 = (num(len2_54418) / 2.0); add(Value(t115773), n3_54421); }), Value(2.2)), get(G.STOP_674, NM(854), SITE(78270)), Value(4.4), Value(1.8)}; call(G.box3_1014, undefined, t115772, uint32_t(4)); })})}), Value(14.0), MISSING, undefined, undefined, undefined); }), NM(858), SITE(78271)))) {
break;
}
} }
(void)({ const Value t115776 = G.need__1024; ({ const Value t115777[] = {k_54420, n3_54421}; invoke(t115776, NM(179), SITE(78272), t115777, uint32_t(2)); }); });
}
}
return n3_54421;
}
// function 29512
Value w8300(const Call& c) { (void)c;     Value a2_54458 = c[0]; Value b_54459 = c[1]; 
return Value(({ Value t115855 = element(b_54459, 1.0); (num(t115855) - num(element(a2_54458, 1.0))); }));
}
// ease3 29570
Value w8310(const Call& c) { Globals& G = *now_; (void)c;     Value x_54474 = c[0]; Value a2_54475 = c[1]; Value b_54476 = c[2]; 
(void)(x_54474 = ({ const Value t115894[] = {Value(({ double t115895 = (num(x_54474) - num(a2_54475)); (t115895 / (num(b_54476) - num(a2_54475))); }))}; call(G.clamp5_1049, undefined, t115894, uint32_t(1)); }));
return Value(({ double t115897 = ({ Value t115896 = x_54474; (num(t115896) * num(x_54474)); }); (t115897 * (3.0 - (2.0 * num(x_54474)))); }));
}
// locked 29633
Value w8317(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(self, NM(873), SITE(78407)), NM(917), SITE(78408))) ? ({ const Value t115927 = ({ const Value t115926 = get(self, NM(873), SITE(78404)); invoke(t115926, NM(270), SITE(78405), nullptr, uint32_t(0)); }); ({ const Value t115928[] = {Value(function(w8318, "", 1, {}, 2))}; invoke(t115927, NM(52), SITE(78406), t115928, uint32_t(1)); }); }) : Value(array()));
}
// most 29749
double f8334(bool wide4_54542, Value S37_54538) { 
return (f8335(S37_54538) ? 1.0 : (wide4_54542 ? 3.0 : 2.0));
}
// front 30374
Value w8354(const Call& c) { Globals& G = *now_; (void)c;     Value B12_54601 = c[0]; Value T4_54602 = c[1]; Value L3_54603 = c[2]; 
for (Walk t116411(L3_54603); t116411.next();) { const Value t116412 = listOf(t116411.now()); Value k_54604 = element(t116412, 0.0); Value x_54605 = element(t116412, 1.0);
{
if (equal(k_54604, TX(1608))) {
{
(void)({ const Value t116413 = B12_54601; ({ const Value t116414[] = {x_54605, Value(0.0), Value(1.3), Value(1.9), ({ const Value t116415 = T4_54602; ({ const Value t116416[] = {listed({Value(206.0), Value(220.0), Value(226.0)})}; invoke(t116415, NM(633), SITE(78817), t116416, uint32_t(1)); }); })}; invoke(t116413, NM(214), SITE(78818), t116414, uint32_t(5)); }); });
(void)({ const Value t116417 = B12_54601; ({ const Value t116418[] = {add(x_54605, Value(0.1)), Value(0.2), Value(1.1), Value(1.1), ({ const Value t116419 = T4_54602; ({ const Value t116420[] = {listed({Value(150.0), Value(178.0), Value(192.0)})}; invoke(t116419, NM(633), SITE(78819), t116420, uint32_t(1)); }); }), Value(false)}; invoke(t116417, NM(214), SITE(78820), t116418, uint32_t(6)); }); });
(void)({ const Value t116421 = B12_54601; ({ const Value t116422[] = {TX(6717), add(x_54605, Value(0.65)), Value(1.48), Value(0.3), TX(6718), Value(700.0), TX(11)}; invoke(t116421, NM(37), SITE(78821), t116422, uint32_t(7)); }); });
}
} else {
if (equal(k_54604, TX(4817))) {
{
(void)({ const Value t116423 = B12_54601; ({ const Value t116424[] = {x_54605, Value(0.0), Value(1.5), Value(1.2), null}; invoke(t116423, NM(214), SITE(78822), t116424, uint32_t(5)); }); });
{ double e_54606 = 0.0;
for (; (e_54606 < 2.0); (e_54606 = (e_54606 + 1.0))) {
{ double q2_54607 = 0.0;
for (; (q2_54607 < 4.0); (q2_54607 = (q2_54607 + 1.0))) {
(void)({ const Value t116427 = B12_54601; ({ const Value t116428[] = {({ Value t116429 = add(x_54605, Value(0.08)); add(t116429, Value((q2_54607 * 0.35))); }), Value((0.06 + (e_54606 * 0.58))), Value(0.28), Value(0.46), ({ const Value t116430 = T4_54602; ({ const Value t116431[] = {(truthy(e_54606) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; invoke(t116430, NM(633), SITE(78823), t116431, uint32_t(1)); }); }), Value(false)}; invoke(t116427, NM(214), SITE(78824), t116428, uint32_t(6)); }); });
} }
} }
(void)({ const Value t116432 = B12_54601; ({ const Value t116433[] = {listed({listed({listed({x_54605, Value(0.6)}), listed({add(x_54605, Value(1.5)), Value(0.6)})})})}; invoke(t116432, NM(246), SITE(78825), t116433, uint32_t(1)); }); });
}
} else {
if (equal(k_54604, TX(641))) {
{
(void)({ const Value t116434 = B12_54601; ({ const Value t116435[] = {x_54605, Value(0.0), Value(0.8), Value(1.25), ({ const Value t116436 = T4_54602; ({ const Value t116437[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t116436, NM(633), SITE(78826), t116437, uint32_t(1)); }); })}; invoke(t116434, NM(214), SITE(78827), t116435, uint32_t(5)); }); });
{ double e_54608 = 0.0;
for (; (e_54608 < 3.0); (e_54608 = (e_54608 + 1.0))) {
(void)({ const Value t116439 = B12_54601; ({ const Value t116440[] = {add(x_54605, Value(0.08)), Value((0.18 + (e_54608 * 0.36))), Value(0.64), Value(0.28), ({ const Value t116441 = T4_54602; ({ const Value t116442[] = {(truthy(double(i32(e_54608) & i32(1.0))) ? listed({Value(206.0), Value(198.0), Value(176.0)}) : listed({Value(190.0), Value(196.0), Value(198.0)}))}; invoke(t116441, NM(633), SITE(78828), t116442, uint32_t(1)); }); }), Value(false)}; invoke(t116439, NM(214), SITE(78829), t116440, uint32_t(6)); }); });
} }
}
} else {
if (equal(k_54604, TX(6719))) {
{
(void)({ const Value t116443 = B12_54601; ({ const Value t116444[] = {x_54605, Value(0.0), Value(0.6), Value(0.38), ({ const Value t116445 = T4_54602; ({ const Value t116446[] = {listed({Value(142.0), Value(90.0), Value(64.0)})}; invoke(t116445, NM(633), SITE(78830), t116446, uint32_t(1)); }); })}; invoke(t116443, NM(214), SITE(78831), t116444, uint32_t(5)); }); });
{ double q2_54609 = 0.0;
for (; (q2_54609 < 5.0); (q2_54609 = (q2_54609 + 1.0))) {
(void)({ const Value t116448 = B12_54601; ({ const Value t116449[] = {({ Value t116450 = add(x_54605, Value(0.05)); add(t116450, Value((q2_54609 * 0.125))); }), Value((0.46 + (0.07 * double(i32(q2_54609) & i32(1.0))))), Value(0.1), ({ const Value t116451 = T4_54602; ({ const Value t116452[] = {(truthy(Jmod(q2_54609, 2.0)) ? listed({Value(84.0), Value(112.0), Value(66.0)}) : (less(({ const Value t116453 = T4_54602; ({ const Value t116454[] = {Value(80.0)}; invoke(t116453, NM(126), SITE(78832), t116454, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(178.0), Value(74.0), Value(84.0)}) : listed({Value(206.0), Value(172.0), Value(80.0)})))}; invoke(t116451, NM(633), SITE(78833), t116452, uint32_t(1)); }); })}; invoke(t116448, NM(231), SITE(78834), t116449, uint32_t(4)); }); });
} }
}
} else {
if (equal(k_54604, TX(930))) {
{
(void)({ const Value t116455 = B12_54601; ({ const Value t116456[] = {x_54605, Value(0.0), Value(0.42), Value(0.85), ({ const Value t116457 = T4_54602; ({ const Value t116458[] = {listed({Value(70.0), Value(84.0), Value(78.0)})}; invoke(t116457, NM(633), SITE(78835), t116458, uint32_t(1)); }); })}; invoke(t116455, NM(214), SITE(78836), t116456, uint32_t(5)); }); });
(void)({ const Value t116459 = B12_54601; ({ const Value t116460[] = {Value((num(x_54605) - 0.03)), Value(0.85), Value(0.48), Value(0.1), ({ const Value t116461 = T4_54602; ({ const Value t116462[] = {listed({Value(54.0), Value(62.0), Value(62.0)})}; invoke(t116461, NM(633), SITE(78837), t116462, uint32_t(1)); }); })}; invoke(t116459, NM(214), SITE(78838), t116460, uint32_t(5)); }); });
}
} else {
if (equal(k_54604, TX(6720))) {
{
(void)({ const Value t116463 = B12_54601; ({ const Value t116464[] = {x_54605, Value(0.0), Value(0.95), Value(1.85), ({ const Value t116465 = T4_54602; ({ const Value t116466[] = {get(T4_54602, NM(867), SITE(78839))}; invoke(t116465, NM(633), SITE(78840), t116466, uint32_t(1)); }); })}; invoke(t116463, NM(214), SITE(78841), t116464, uint32_t(5)); }); });
(void)({ const Value t116467 = B12_54601; ({ const Value t116468[] = {add(x_54605, Value(0.1)), Value(0.55), Value(0.55), Value(1.1), ({ const Value t116469 = T4_54602; ({ const Value t116470[] = {listed({Value(40.0), Value(48.0), Value(54.0)})}; invoke(t116469, NM(633), SITE(78842), t116470, uint32_t(1)); }); }), Value(false)}; invoke(t116467, NM(214), SITE(78843), t116468, uint32_t(6)); }); });
{ double e_54610 = 0.0;
for (; (e_54610 < 3.0); (e_54610 = (e_54610 + 1.0))) {
{ double q2_54611 = 0.0;
for (; (q2_54611 < 3.0); (q2_54611 = (q2_54611 + 1.0))) {
(void)({ const Value t116473 = B12_54601; ({ const Value t116474[] = {({ Value t116475 = add(x_54605, Value(0.14)); add(t116475, Value((q2_54611 * 0.17))); }), Value((0.64 + (e_54610 * 0.33))), Value(0.11), Value(0.22), ({ const Value t116476 = T4_54602; ({ const Value t116477[] = {({ Value t116479 = G.GOODS2_1062; element(t116479, Jmod(({ double t116478 = (e_54610 * 3.0); (t116478 + q2_54611); }), 7.0)); })}; invoke(t116476, NM(633), SITE(78844), t116477, uint32_t(1)); }); }), Value(false)}; invoke(t116473, NM(214), SITE(78845), t116474, uint32_t(6)); }); });
} }
} }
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
// roomOf 30407
Value w8355(const Call& c) { Globals& G = *now_; (void)c;     Value world_54612 = c[0]; Value i_54613 = c[1]; 
Value R3_54614 = ({ const Value t116480 = G.made2_1065; ({ const Value t116481[] = {i_54613}; invoke(t116480, NM(176), SITE(78846), t116481, uint32_t(1)); }); });
if (({ Value t116482 = R3_54614; equal(t116482, ({ 0.0; undefined; })); })) {
{
Value s2_54615 = get(get(world_54612, NM(78), SITE(78847)), NM(522), SITE(78848)); Value q2_54616 = (truthy(({ Value t116491; t116491 = ({ const Value t116492 = s2_54615; if (t116492.none()) goto L116490; get(t116492, NM(360), SITE(78852)); }); L116490: t116491; })) ? ({ Value t116484; t116484 = ({ const Value t116485 = s2_54615; const Value t116486 = get(t116485, NM(419), SITE(78849)); if (t116486.none()) goto L116483; ({ const Value t116487[] = {i_54613}; call(t116486, t116485, t116487, uint32_t(1)); }); }); L116483: t116484; }) : ({ const Value t116489 = ({ Value t116488 = G.ROOMS_1064; element(t116488, get(i_54613, NM(91), SITE(78850))); }); truthy(t116489) ? t116489 : get(G.ROOMS_1064, NM(522), SITE(78851)); }));
(void)({ const Value t116493 = G.made2_1065; ({ const Value t116494[] = {i_54613, (R3_54614 = (truthy(q2_54616) ? ({ Obj* t116495 = object(1); copyInto(t116495, q2_54616); Value{t116495}; }) : null))}; invoke(t116493, NM(179), SITE(78853), t116494, uint32_t(2)); }); });
}
}
return R3_54614;
}
// function 30691
Value w8395(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_54735 = c.fn->held_()[0]; const Value i_54736 = c.fn->held_()[1]; Box* r_54786 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q3_54788 = c[0]; 
return ({ const Value t117252 = ({ const Value t117248 = ({ const Value t117247 = ({ const bool t117246 = ((!equal(q3_54788, g_54735) && !truthy(get(q3_54788, NM(2823), SITE(79610)))) && !truthy(get(q3_54788, NM(363), SITE(79611)))); !t117246 ? Value(t117246) : ({ const bool t117245 = less(get(q3_54788, NM(122), SITE(79612)), Value(0.0), 0); t117245 ? Value(t117245) : get(q3_54788, NM(928), SITE(79613)); }); }); !truthy(t117247) ? t117247 : Value((std::fabs(num(get(q3_54788, NM(167), SITE(79614)))) < 0.1)); }); !truthy(t117248) ? t117248 : Value(!less(get(q3_54788, NM(533), SITE(79615)), Value(0.0), 1)); }); !truthy(t117252) ? t117252 : Value(({ Value t117251 = get(q3_54788, NM(82), SITE(79616)); f755(t117251, ({ const Value t117249 = self; ({ const Value t117250[] = {g_54735, i_54736, add(r_54786->v, Value(0.5))}; invoke(t117249, NM(555), SITE(79617), t117250, uint32_t(3)); }); }), Value(0.05), Value(0.05)); })); });
}
// function 31234
static Sleeper g8428(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_54895 = c.fn->held_()[0]; const Value c2_54911 = c.fn->held_()[1]; const Value v_54901 = c.fn->held_()[2];  
(void)({ const double t117524 = (truthy(({ const Value t117522 = S37_54895; ({ const Value t117523[] = {Value(0.6)}; invoke(t117522, NM(221), SITE(79856), t117523, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_54911, NM(761), Value(t117524), SITE(79857)); t117524; });
(void)(co_await Each{({ const Value t117525 = S37_54895; ({ const Value t117526[] = {({ const Value t117527 = S37_54895; ({ const Value t117528[] = {Value(2.0), Value(5.0)}; invoke(t117527, NM(115), SITE(79858), t117528, uint32_t(2)); }); })}; invoke(t117525, NM(856), SITE(79859), t117526, uint32_t(1)); }); })});
(void)({ const double t117529 = 0.0; set(c2_54911, NM(761), Value(t117529), SITE(79860)); t117529; });
if (truthy(({ const Value t117530 = S37_54895; ({ const Value t117531[] = {Value(0.5)}; invoke(t117530, NM(221), SITE(79861), t117531, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t117532 = c2_54911; ({ const Value t117533[] = {({ Value t117536 = get(c2_54911, NM(7), SITE(79862)); add(t117536, ({ const Value t117534 = S37_54895; ({ const Value t117535[] = {Value((-0.8)), Value(0.8)}; invoke(t117534, NM(115), SITE(79863), t117535, uint32_t(2)); }); })); }), get(c2_54911, NM(108), SITE(79864)), made(SHAPE(181), {Value((num(v_54901) * 0.6))})}; invoke(t117532, NM(918), SITE(79865), t117533, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w8428(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8428(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ends 33973
Value w8476(const Call& c) { (void)c;     Value S37_55029 = c[0]; Value g_55030 = c[1]; 
return listed({Value(({ double t118114 = ({ Value t118113 = get(g_55030, NM(77), SITE(80283)); (num(t118113) - num(get(get(S37_55029, NM(929), SITE(80284)), NM(77), SITE(80285)))); }); (t118114 - (num(get(g_55030, NM(58), SITE(80286))) / 2.0)); })), Value(({ double t118116 = ({ Value t118115 = get(g_55030, NM(77), SITE(80287)); (num(t118115) - num(get(get(S37_55029, NM(929), SITE(80288)), NM(77), SITE(80289)))); }); (t118116 + (num(get(g_55030, NM(58), SITE(80290))) / 2.0)); })), Value((30.0 - num(get(g_55030, NM(854), SITE(80291)))))});
}
// function 35563
Value w8501(const Call& c) { (void)c;   const Value buy2_55112 = c.fn->held_()[0];   
return get(buy2_55112, NM(860), SITE(80650));
}
// function 35739
static Sleeper g8513(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55149 = c[0]; 
Value a2_55150 = ({ const Value t118905 = S37_55149; ({ const Value t118906[] = {TX(944), TX(12)}; invoke(t118905, NM(920), SITE(80869), t118906, uint32_t(2)); }); }); Value b_55151 = ({ const Value t118907 = S37_55149; ({ const Value t118908[] = {TX(721), TX(12)}; invoke(t118907, NM(920), SITE(80870), t118908, uint32_t(2)); }); });
(void)({ const Value t118909 = b_55151; const Value t118911 = get(t118909, NM(7), SITE(80871)); const double t118912 = (num(t118911) - 1.0); set(t118909, NM(7), Value(t118912), SITE(80872)); t118912; });
Value m3_55152 = ({ const Value t118913 = S37_55149; ({ const Value t118914[] = {({ const Value t118915 = S37_55149; ({ const Value t118916[] = {TX(886), TX(672), TX(671)}; invoke(t118915, NM(919), SITE(80873), t118916, uint32_t(3)); }); }), TX(12)}; invoke(t118913, NM(920), SITE(80874), t118914, uint32_t(2)); }); });
(void)({ const Value t118917 = m3_55152; const Value t118919 = get(t118917, NM(7), SITE(80875)); const double t118920 = (num(t118919) - 2.4); set(t118917, NM(7), Value(t118920), SITE(80876)); t118920; });
(void)({ const Value t118921 = S37_55149; ({ const Value t118922[] = {({ const Value t118923 = m3_55152; ({ const Value t118924[] = {Value((num(get(S37_55149, NM(7), SITE(80877))) - 2.0)), get(S37_55149, NM(108), SITE(80878))}; invoke(t118923, NM(918), SITE(80879), t118924, uint32_t(2)); }); })}; invoke(t118921, NM(317), SITE(80880), t118922, uint32_t(1)); }); });
{ double i_55153 = 0.0;
for (; (i_55153 < 6.0); (i_55153 = (i_55153 + 1.0))) {
{
Value x_55154 = ({ Value t118928 = get(S37_55149, NM(7), SITE(80881)); add(t118928, ({ const Value t118926 = S37_55149; ({ const Value t118927[] = {Value((-3.0)), Value(3.0)}; invoke(t118926, NM(115), SITE(80882), t118927, uint32_t(2)); }); })); });
if (truthy(({ const Value t118929 = S37_55149; ({ const Value t118930[] = {Value(0.35)}; invoke(t118929, NM(221), SITE(80883), t118930, uint32_t(1)); }); }))) {
(void)({ const Value t118931 = S37_55149; ({ const Value t118932[] = {TX(958), Value((-18.0)), a2_55150}; invoke(t118931, NM(902), SITE(80884), t118932, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t118933 = S37_55149; ({ const Value t118934[] = {({ const Value t118935 = a2_55150; ({ const Value t118936[] = {x_55154, get(S37_55149, NM(108), SITE(80885)), made(SHAPE(191), {Value(true)})}; invoke(t118935, NM(918), SITE(80886), t118936, uint32_t(3)); }); }), ({ const Value t118937 = b_55151; ({ const Value t118938[] = {add(x_55154, Value((truthy(double(i32(i_55153) & i32(1.0))) ? 0.8 : (-0.8)))), get(S37_55149, NM(108), SITE(80887)), made(SHAPE(191), {Value(true)})}; invoke(t118937, NM(918), SITE(80888), t118938, uint32_t(3)); }); })}; invoke(t118933, NM(270), SITE(80889), t118934, uint32_t(2)); }); })});
if (truthy(({ const Value t118939 = S37_55149; ({ const Value t118940[] = {Value(0.12)}; invoke(t118939, NM(221), SITE(80890), t118940, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t118941 = a2_55150; ({ const Value t118942[] = {TX(1005), Value(1.6)}; invoke(t118941, NM(922), SITE(80891), t118942, uint32_t(2)); }); })});
(void)({ const Value t118943 = S37_55149; ({ const Value t118944[] = {TX(1222), Value((-18.0)), a2_55150}; invoke(t118943, NM(902), SITE(80892), t118944, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118945 = S37_55149; ({ const Value t118946[] = {({ const Value t118947 = m3_55152; ({ const Value t118948[] = {Value((num(get(a2_55150, NM(7), SITE(80893))) - 0.5)), get(S37_55149, NM(108), SITE(80894)), made(SHAPE(191), {Value(true)})}; invoke(t118947, NM(918), SITE(80895), t118948, uint32_t(3)); }); }), ({ const Value t118949 = a2_55150; ({ const Value t118950[] = {TX(1117), Value(2.0)}; invoke(t118949, NM(922), SITE(80896), t118950, uint32_t(2)); }); })}; invoke(t118945, NM(270), SITE(80897), t118946, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118951 = S37_55149; ({ const Value t118952[] = {({ const Value t118953 = m3_55152; ({ const Value t118954[] = {TX(1116), Value(4.0)}; invoke(t118953, NM(922), SITE(80898), t118954, uint32_t(2)); }); }), ({ const Value t118955 = a2_55150; ({ const Value t118956[] = {TX(1117), Value(3.5)}; invoke(t118955, NM(922), SITE(80899), t118956, uint32_t(2)); }); })}; invoke(t118951, NM(270), SITE(80900), t118952, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const Value t118957 = m3_55152; ({ const Value t118958[] = {a2_55150}; invoke(t118957, NM(91), SITE(80901), t118958, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118959 = m3_55152; ({ const Value t118960[] = {TX(959), Value(2.0)}; invoke(t118959, NM(922), SITE(80902), t118960, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118961 = S37_55149; ({ const Value t118962[] = {({ const Value t118963 = m3_55152; ({ const Value t118964[] = {Value(1.0)}; invoke(t118963, NM(924), SITE(80903), t118964, uint32_t(1)); }); }), ({ const Value t118965 = a2_55150; ({ const Value t118966[] = {Value(1.0)}; invoke(t118965, NM(924), SITE(80904), t118966, uint32_t(1)); }); }), ({ const Value t118967 = b_55151; ({ const Value t118968[] = {Value(1.0)}; invoke(t118967, NM(924), SITE(80905), t118968, uint32_t(1)); }); })}; invoke(t118961, NM(270), SITE(80906), t118962, uint32_t(3)); }); })});
co_return undefined;
}
Value w8513(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8513(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36047
static Sleeper g8544(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_55239 = c.fn->held_()[0]; const Value S37_55224 = c.fn->held_()[1];  
{ double i_55240 = 0.0;
for (; (i_55240 < 6.0); (i_55240 = (i_55240 + 1.0))) {
{
(void)(co_await Each{({ const Value t119587 = b_55239; ({ const Value t119588[] = {({ Value t119591 = get(b_55239, NM(7), SITE(81328)); add(t119591, ({ const Value t119589 = S37_55224; ({ const Value t119590[] = {Value((-0.8)), Value(0.8)}; invoke(t119589, NM(115), SITE(81329), t119590, uint32_t(2)); }); })); }), get(b_55239, NM(108), SITE(81330)), made(SHAPE(181), {Value(0.5)})}; invoke(t119587, NM(918), SITE(81331), t119588, uint32_t(3)); }); })});
(void)({ const double t119592 = 1.0; set(b_55239, NM(761), Value(t119592), SITE(81332)); t119592; });
(void)(co_await Each{({ const Value t119593 = S37_55224; ({ const Value t119594[] = {({ const Value t119595 = S37_55224; ({ const Value t119596[] = {Value(0.6), Value(2.0)}; invoke(t119595, NM(115), SITE(81333), t119596, uint32_t(2)); }); })}; invoke(t119593, NM(856), SITE(81334), t119594, uint32_t(1)); }); })});
(void)({ const double t119597 = 0.0; set(b_55239, NM(761), Value(t119597), SITE(81335)); t119597; });
(void)(co_await Each{({ const Value t119598 = S37_55224; ({ const Value t119599[] = {({ const Value t119600 = S37_55224; ({ const Value t119601[] = {Value(0.2), Value(1.0)}; invoke(t119600, NM(115), SITE(81336), t119601, uint32_t(2)); }); })}; invoke(t119598, NM(856), SITE(81337), t119599, uint32_t(1)); }); })});
}
} }
co_return undefined;
}
Value w8544(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8544(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonFits 36353
Value w8577(const Call& c) { Globals& G = *now_; (void)c;     Value p_55322 = c[0]; Value N8_55323 = c[1]; 
return (truthy(get(N8_55323, NM(490), SITE(81765))) ? ({ const bool t120201 = !truthy(get(p_55322, NM(917), SITE(81752))); !t120201 ? Value(t120201) : ({ const Value t120200 = ({ const Value t120189 = get(p_55322, NM(325), SITE(81753)); truthy(t120189) ? t120189 : ({ Value t120186; t120186 = ({ const Value t120187 = get(p_55322, NM(900), SITE(81754)); if (t120187.none()) goto L120185; ({ const Value t120188[] = {TX(55)}; invoke(t120187, NM(277), SITE(81755), t120188, uint32_t(1)); }); }); L120185: t120186; }); }); truthy(t120200) ? t120200 : ({ const bool t120199 = (!truthy(get(p_55322, NM(900), SITE(81756))) && !truthy(({ const Value t120190 = G.AWAY_1135; ({ const Value t120191[] = {get(p_55322, NM(49), SITE(81757))}; invoke(t120190, NM(57), SITE(81758), t120191, uint32_t(1)); }); }))); !t120199 ? Value(t120199) : ({ const bool t120198 = !truthy(({ Value t120193; t120193 = ({ const Value t120194 = get(p_55322, NM(950), SITE(81759)); if (t120194.none()) goto L120192; ({ const Value t120195[] = {TX(55)}; invoke(t120194, NM(277), SITE(81760), t120195, uint32_t(1)); }); }); L120192: t120193; })); t120198 ? Value(t120198) : ({ const Value t120196 = G.AIRY_1134; ({ const Value t120197[] = {get(p_55322, NM(49), SITE(81761))}; invoke(t120196, NM(57), SITE(81762), t120197, uint32_t(1)); }); }); }); }); }); }) : Value((!!truthy(get(p_55322, NM(325), SITE(81763))) && !truthy(get(p_55322, NM(490), SITE(81764))))));
}
// put 37386
Value w8618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55487 = c[0]; Value t120721 = c[1]; if (t120721.undef()) t120721 = get(self, NM(7), SITE(82205)); Value x_55488 = t120721; Value t120722 = c[2]; if (t120722.undef()) t120722 = get(self, NM(108), SITE(82206)); Value z_55489 = t120722; 
Value a2_55490 = ({ const Value t120723[] = {self, (equal(Value(kindOf(o_55487)), TX(100)) ? ({ const Value t120724 = self; ({ const Value t120725[] = {o_55487}; invoke(t120724, NM(909), SITE(82207), t120725, uint32_t(1)); }); }) : o_55487), x_55488, z_55489}; construct(G.Actor_1177, t120723, uint32_t(4)); });
(void)({ const Value t120726 = get(self, NM(183), SITE(82208)); ({ const Value t120727[] = {a2_55490}; invoke(t120726, NM(2), SITE(82209), t120727, uint32_t(1)); }); });
return a2_55490;
}
// x 37479
Value w8636(const Call& c) { (void)c;   const Value g_55537 = c.fn->held_()[0]; const Value L3_55538 = c.fn->held_()[1];   
return Value(({ Value t120835 = get(g_55537, NM(77), SITE(82308)); (num(t120835) - num(get(get(L3_55538, NM(929), SITE(82309)), NM(77), SITE(82310)))); }));
}
// deep4 37960
Value f8720(Value a2_55807, Value c2_55808, Value P14_55790, Value b_55804) { Globals& G = *now_; 
double X_55809 = ({ Value t121675 = add(a2_55807, P14_55790); (num(t121675) - num(get(b_55804, NM(7), SITE(83140)))); }); double Y_55810 = ({ double t121676 = (30.0 - num(c2_55808)); (t121676 - num(get(b_55804, NM(8), SITE(83141)))); });
return ({ const Value t121677[] = {Value(({ Value t121680 = ({ const Value t121678[] = {Value(({ double t121679 = (X_55809 * num(get(b_55804, NM(128), SITE(83142)))); (t121679 + (Y_55810 * num(get(b_55804, NM(77), SITE(83143))))); }))}; call(G.abs7_1164, undefined, t121678, uint32_t(1)); }); (num(t121680) - num(get(b_55804, NM(95), SITE(83144)))); })), Value(({ Value t121683 = ({ const Value t121681[] = {Value(({ double t121682 = (Y_55810 * num(get(b_55804, NM(128), SITE(83145)))); (t121682 - (X_55809 * num(get(b_55804, NM(77), SITE(83146))))); }))}; call(G.abs7_1164, undefined, t121681, uint32_t(1)); }); (num(t121683) - num(get(b_55804, NM(96), SITE(83147)))); }))}; call(G.max8_1163, undefined, t121677, uint32_t(2)); });
}
// skateboard 38418
Value w8804(const Call& c) { Globals& G = *now_; (void)c;     Value K_56293 = c[0]; Value a2_56294 = c[1]; Value x_56295 = c[2]; Value y_56296 = c[3]; Value m3_56297 = c[4]; Value t_56298 = c[5]; 
Value P14_56299 = ({ const Value t122418[] = {K_56293, a2_56294, x_56295, y_56296, m3_56297}; call(G.pen2_1186, undefined, t122418, uint32_t(5)); });
(void)({ const Value t122419 = P14_56299; ({ const Value t122420[] = {listed({listed({Value((-0.42)), Value(0.13)}), listed({Value((-0.32)), Value(0.1)}), listed({Value(0.32), Value(0.1)}), listed({Value(0.42), Value(0.13)})}), ({ const Value t122421[] = {TX(430)}; call(t_56298, undefined, t122421, uint32_t(1)); }), Value(0.035)}; invoke(t122419, NM(48), SITE(83559), t122420, uint32_t(3)); }); });
(void)({ const Value t122422 = P14_56299; ({ const Value t122423[] = {Value((-0.24)), Value(0.04), Value(0.04), ({ const Value t122424[] = {TX(80)}; call(t_56298, undefined, t122424, uint32_t(1)); }), Value(false)}; invoke(t122422, NM(231), SITE(83560), t122423, uint32_t(5)); }); });
(void)({ const Value t122425 = P14_56299; ({ const Value t122426[] = {Value(0.24), Value(0.04), Value(0.04), ({ const Value t122427[] = {TX(80)}; call(t_56298, undefined, t122427, uint32_t(1)); }), Value(false)}; invoke(t122425, NM(231), SITE(83561), t122426, uint32_t(5)); }); });
return undefined;
}
// spot 39758
Value w8855(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_56621 = c[0]; 
Value q2_56622 = ({ const Value t123364 = get(self, NM(801), SITE(84247)); ({ const Value t123365[] = {n3_56621}; invoke(t123364, NM(176), SITE(84248), t123365, uint32_t(1)); }); });
if (({ Value t123366 = q2_56622; !equal(t123366, ({ 0.0; undefined; })); })) {
return q2_56622;
}
(void)(q2_56622 = null);
Value w_56623 = get(self, NM(4), SITE(84249)); Value H6_56624 = get(get(w_56623, NM(78), SITE(84250)), NM(2729), SITE(84251));
if (truthy(({ const Value t123367 = H6_56624; !truthy(t123367) ? t123367 : Value(less(n3_56621, Value(0.0), 1)); }))) {
{ double i_56628 = 0.0;
for (; ((i_56628 < 5.0) && !truthy(q2_56622)); (i_56628 = (i_56628 + 1.0))) {
{
double s2_56629 = ({ Value t123370 = ({ Value t123369 = add(n3_56621, Value(0.08)); add(t123369, Value((0.84 * num(f8856(1.0, i_56628, w_56623, n3_56621))))); }); (num(t123370) * G.CELL6_1211); }); Value c2_56630 = ({ const Value t123371 = w_56623; ({ const Value t123372[] = {Value(s2_56629)}; invoke(t123371, NM(87), SITE(84252), t123372, uint32_t(1)); }); }); Value R3_56631 = ({ Value t123373 = get(get(w_56623, NM(78), SITE(84253)), NM(392), SITE(84254)); element(t123373, get(c2_56630, NM(89), SITE(84255))); });
if (truthy(({ const bool t123376 = (({ Value t123375 = f8856(2.0, MISSING, w_56623, n3_56621); less(t123375, ({ const Value t123374 = get(R3_56631, NM(467), SITE(84256)); truthy(t123374) ? t123374 : Value(0.0); }), 1); }) || !truthy(element(H6_56624, get(c2_56630, NM(89), SITE(84257))))); t123376 ? Value(t123376) : get(R3_56631, NM(432), SITE(84258)); }))) {
break;
}
if (truthy(({ const Value t123394 = ({ const Value t123389 = ({ const Value t123384 = ({ const Value t123377 = listed({Value(0.0), Value((-400.0)), Value(300.0)}); ({ const Value t123378[] = {Value(function(w8857, "", 1, {w_56623, Value(s2_56629)}, 2))}; invoke(t123377, NM(304), SITE(84259), t123378, uint32_t(1)); }); }); !truthy(t123384) ? t123384 : Value(!truthy(({ Value t123380; t123380 = ({ const Value t123381 = self; const Value t123382 = get(t123381, NM(341), SITE(84260)); if (t123382.none()) goto L123379; ({ const Value t123383[] = {Value((s2_56629 - 45.0)), Value((s2_56629 + 45.0))}; call(t123382, t123381, t123383, uint32_t(2)); }); }); L123379: t123380; }))); }); !truthy(t123389) ? t123389 : Value(!truthy(({ const Value t123387 = ({ const Value t123385 = w_56623; ({ const Value t123386[] = {Value((s2_56629 - 420.0)), Value((s2_56629 + 420.0))}; invoke(t123385, NM(74), SITE(84261), t123386, uint32_t(2)); }); }); ({ const Value t123388[] = {Value(function(w8858, "", 1, {Value(s2_56629)}, 2))}; invoke(t123387, NM(55), SITE(84262), t123388, uint32_t(1)); }); }))); }); !truthy(t123394) ? t123394 : Value(!truthy(({ const Value t123392 = ({ const Value t123390 = w_56623; ({ const Value t123391[] = {Value((s2_56629 - 9000.0)), Value((s2_56629 + 60.0))}; invoke(t123390, NM(74), SITE(84263), t123391, uint32_t(2)); }); }); ({ const Value t123393[] = {Value(function(w8859, "", 1, {Value(s2_56629)}, 2))}; invoke(t123392, NM(55), SITE(84264), t123393, uint32_t(1)); }); }))); }))) {
(void)(q2_56622 = made(SHAPE(1483), {Value(s2_56629), n3_56621, get(c2_56630, NM(89), SITE(84265))}));
}
}
} }
}
if (less(get(get(self, NM(801), SITE(84266)), NM(177), SITE(84267)), Value(400.0), 1)) {
(void)({ const Value t123395 = get(self, NM(801), SITE(84268)); invoke(t123395, NM(178), SITE(84269), nullptr, uint32_t(0)); });
}
(void)({ const Value t123396 = get(self, NM(801), SITE(84270)); ({ const Value t123397[] = {n3_56621, q2_56622}; invoke(t123396, NM(179), SITE(84271), t123397, uint32_t(2)); }); });
return q2_56622;
}
// run3 40903
Value w8897(const Call& c) { (void)c;     Value P14_56811 = c[0]; 
return Value(function(w8898, "", 1, {P14_56811}, 2));
}
// ventsOf 41584
Value w8936(const Call& c) { Globals& G = *now_; (void)c;     Value i_57008 = c[0]; Value d_57009 = c[1]; 
Value l_57010 = Value(array()); Value out10_57011 = Value(object());
for (Walk t124092(({ const Value t124093 = element(G.VENTS_1276, i_57008); truthy(t124093) ? t124093 : Value(array()); })); t124092.next();) { Value row7_57012 = t124092.now();
{
if (truthy(({ const Value t124094 = row7_57012; ({ const Value t124095[] = {TX(6913)}; invoke(t124094, NM(354), SITE(84774), t124095, uint32_t(1)); }); }))) {
{
const Value t124100 = listOf(({ const Value t124098 = ({ const Value t124096 = row7_57012; ({ const Value t124097[] = {Value(5.0)}; invoke(t124096, NM(211), SITE(84775), t124097, uint32_t(1)); }); }); ({ const Value t124099[] = {TX(115)}; invoke(t124098, NM(20), SITE(84776), t124099, uint32_t(1)); }); })); Value k_57016 = element(t124100, 0.0); Value r_57017 = element(t124100, 1.0); const Value t124105 = listOf(({ const Value t124103 = ({ const Value t124101 = r_57017; ({ const Value t124102[] = {TX(1372)}; invoke(t124101, NM(20), SITE(84777), t124102, uint32_t(1)); }); }); ({ const Value t124104[] = {global(NM(1043), SITE(84778))}; invoke(t124103, NM(16), SITE(84779), t124104, uint32_t(1)); }); })); Value a2_57018 = element(t124105, 0.0); Value t124106 = element(t124105, 1.0); if (t124106.undef()) t124106 = a2_57018; Value b_57019 = t124106;
{ Value n3_57020 = a2_57018;
for (; less(n3_57020, b_57019, 2); (n3_57020 = Value((num(n3_57020) + 1.0)))) {
(void)({ const Value t124111 = ({ const Value t124109 = out10_57011; const Value t124110 = k_57016; Value t124108 = element(t124109, t124110); if (!truthy(t124108)) { t124108 = construct(global(NM(454), SITE(84780)), nullptr, uint32_t(0)); put(t124109, t124110, t124108); } t124108; }); ({ const Value t124112[] = {n3_57020}; invoke(t124111, NM(232), SITE(84781), t124112, uint32_t(1)); }); });
} }
continue;
}
}
Value m3_57013 = ({ const Value t124113 = row7_57012; ({ const Value t124114[] = {regex(TX(6914), "")}; invoke(t124113, NM(1045), SITE(84782), t124114, uint32_t(1)); }); });
if (!truthy(m3_57013)) {
throw Thrown{({ const Value t124115[] = {add(add(add(TX(6915), i_57008), TX(2765)), row7_57012)}; call(global(NM(1491), SITE(84783)), undefined, t124115, uint32_t(1)); })};
}
Value v_57014 = ({ const Value t124119 = ({ const Value t124117 = ({ const Value t124116 = element(m3_57013, 2.0); invoke(t124116, NM(1056), SITE(84784), nullptr, uint32_t(0)); }); ({ const Value t124118[] = {TX(197)}; invoke(t124117, NM(20), SITE(84785), t124118, uint32_t(1)); }); }); ({ const Value t124120[] = {global(NM(1043), SITE(84786))}; invoke(t124119, NM(16), SITE(84787), t124120, uint32_t(1)); }); }); Value q2_57015 = ((equal(element(m3_57013, 1.0), TX(1359)) || equal(element(m3_57013, 1.0), TX(1358))) ? made(SHAPE(1492), {element(v_57014, 0.0), element(v_57014, 1.0), ({ const Value t124121 = element(v_57014, 2.0); truthy(t124121) ? t124121 : Value(0.0); }), ({ const Value t124122 = element(v_57014, 3.0); truthy(t124122) ? t124122 : Value(1.0); })}) : (equal(element(m3_57013, 1.0), TX(1360)) ? made(SHAPE(1205), {element(v_57014, 0.0), element(v_57014, 1.0)}) : made(SHAPE(771), {element(v_57014, 0.0)})));
if (!truthy(({ const Value t124123 = regex(TX(6916), ""); ({ const Value t124124[] = {element(m3_57013, 3.0)}; invoke(t124123, NM(210), SITE(84788), t124124, uint32_t(1)); }); }))) {
{
(void)({ const Value t124125 = l_57010; ({ const Value t124126[] = {({ Obj* t124127 = object(3); t124127->put(NM(56), element(m3_57013, 1.0)); copyInto(t124127, q2_57015); t124127->put(NM(244), element(m3_57013, 3.0)); Value{t124127}; })}; invoke(t124125, NM(2), SITE(84789), t124126, uint32_t(1)); }); });
continue;
}
}
for (Walk t124128(({ const Value t124129 = element(m3_57013, 3.0); ({ const Value t124130[] = {TX(197)}; invoke(t124129, NM(20), SITE(84790), t124130, uint32_t(1)); }); })); t124128.next();) { Value ref_57021 = t124128.now();
{
const Value t124133 = listOf(({ const Value t124131 = ref_57021; ({ const Value t124132[] = {TX(115)}; invoke(t124131, NM(20), SITE(84791), t124132, uint32_t(1)); }); })); Value k_57022 = element(t124133, 0.0); Value r_57023 = element(t124133, 1.0); const Value t124138 = listOf(({ const Value t124136 = ({ const Value t124134 = r_57023; ({ const Value t124135[] = {TX(1372)}; invoke(t124134, NM(20), SITE(84792), t124135, uint32_t(1)); }); }); ({ const Value t124137[] = {global(NM(1043), SITE(84793))}; invoke(t124136, NM(16), SITE(84794), t124137, uint32_t(1)); }); })); Value a2_57024 = element(t124138, 0.0); Value t124139 = element(t124138, 1.0); if (t124139.undef()) t124139 = a2_57024; Value b_57025 = t124139; Value S37_57026 = ({ const Value t124140[] = {element(d_57009, k_57022)}; call(G.split_1277, undefined, t124140, uint32_t(1)); });
{ Value n3_57027 = a2_57024;
for (; less(n3_57027, b_57025, 2); (n3_57027 = Value((num(n3_57027) + 1.0)))) {
{
if (!truthy(element(S37_57026, n3_57027))) {
throw Thrown{({ const Value t124142[] = {add(add(add(TX(6915), i_57008), TX(2765)), ref_57021)}; call(global(NM(1491), SITE(84795)), undefined, t124142, uint32_t(1)); })};
}
(void)({ const Value t124146 = ({ const Value t124144 = out10_57011; const Value t124145 = k_57022; Value t124143 = element(t124144, t124145); if (!truthy(t124143)) { t124143 = construct(global(NM(454), SITE(84796)), nullptr, uint32_t(0)); put(t124144, t124145, t124143); } t124143; }); ({ const Value t124147[] = {n3_57027}; invoke(t124146, NM(232), SITE(84797), t124147, uint32_t(1)); }); });
(void)({ const Value t124148 = l_57010; ({ const Value t124149[] = {({ Obj* t124150 = object(3); t124150->put(NM(56), element(m3_57013, 1.0)); copyInto(t124150, q2_57015); t124150->put(NM(244), element(S37_57026, n3_57027)); Value{t124150}; })}; invoke(t124148, NM(2), SITE(84798), t124149, uint32_t(1)); }); });
}
} }
}
}
}
}
return made(SHAPE(1493), {l_57010, out10_57011});
}
// pen 46137
Value w9026(const Call& c) { Globals& G = *now_; (void)c;      
return G.pen3_1576;
}
// function 47170
Value w9230(const Call& c) { Globals& G = *now_; (void)c;   const Value l_58053 = c.fn->held_()[0]; const Value ph_58051 = c.fn->held_()[1]; const double d_58055 = num(c.fn->held_()[2]);  Value x_58059 = c[0]; Value y_58060 = c[1]; 
double a2_58061 = 0.0;
Value m3_58062 = ({ const Value t125990[] = {({ double t125991 = (num(x_58059) * 0.8); add(Value(t125991), element(element(l_58053, 0.0), 5.0)); }), Value(({ double t125992 = (num(y_58060) * 0.8); (t125992 + (num(ph_58051) * 0.012)); }))}; call(G.fb_1378, undefined, t125990, uint32_t(2)); }); Value m22_58063 = ({ const Value t125993[] = {Value((num(x_58059) * 1.9)), ({ double t125994 = (num(y_58060) * 1.9); add(Value(t125994), element(element(l_58053, 0.0), 5.0)); })}; call(G.fb_1378, undefined, t125993, uint32_t(2)); });
for (Walk t125995(l_58053); t125995.next();) { const Value t125996 = listOf(t125995.now()); Value hx7_58064 = element(t125996, 0.0); Value hy2_58065 = element(t125996, 1.0); Value L3_58066 = element(t125996, 2.0); Value drop3_58067 = element(t125996, 3.0); Value w_58068 = element(t125996, 4.0); Value s2_58069 = element(t125996, 5.0); Value k_58070 = element(t125996, 6.0);
{
double t_58071 = (((num(x_58059) - num(hx7_58064)) * d_58055) / num(L3_58066));
if (((t_58071 < (-0.16)) || (t_58071 > 1.05))) {
continue;
}
double p_58072 = Jmax(0.0, t_58071); double yc_58073 = ({ double t125997 = (num(hy2_58065) - ((num(drop3_58067) * (1.0 - std::exp(((-1.7) * p_58072)))) / 0.82)); (t125997 + ((t_58071 < 0.1) ? (((((0.5 * (0.1 - t_58071)) * (0.1 - t_58071)) * 8.0) * num(w_58068)) * 6.0) : 0.0)); }); double W_2_58074 = (num(w_58068) * ((1.0 - (0.1 * p_58072)) + ((0.9 * p_58072) * p_58072))); double v_58075 = (({ double t125998 = (num(y_58060) - yc_58073); (t125998 + (0.03 * num(m3_58062))); }) / W_2_58074);
if (((v_58075 < (-2.6)) || (v_58075 > 3.4))) {
continue;
}
Value th2_58076 = ({ const Value t125999[] = {add(Value((t_58071 * 0.13)), s2_58069), Value((({ double t126000 = ((v_58075 * 0.17) + (0.05 * num(m22_58063))); (t126000 + (num(s2_58069) * 0.713)); }) + 0.31))}; call(G.fb_1378, undefined, t125999, uint32_t(2)); }); double tuft3_58077 = std::exp((-Jpow(((t_58071 - 0.02) / 0.11), 2.0))); Value up6_58078 = ((v_58075 > 0.0) ? ({ const Value t126001[] = {Value(0.85), Value(0.3), Value(tuft3_58077)}; call(G.mix3_223, undefined, t126001, uint32_t(3)); }) : Value(1.5)); double e_58079 = ({ double t126005 = ({ double t126003 = std::exp((((-v_58075) * v_58075) * num(up6_58078))); (t126003 * num(({ const Value t126002[] = {Value(t_58071), Value((-0.16)), Value(0.03)}; call(G.ease_225, undefined, t126002, uint32_t(3)); }))); }); (t126005 * (1.0 - num(({ const Value t126004[] = {Value((t_58071 + (0.2 * num(m3_58062)))), Value(0.42), Value(1.02)}; call(G.ease_225, undefined, t126004, uint32_t(3)); })))); });
(void)(a2_58061 = ({ double t126009 = a2_58061; (t126009 + ({ double t126008 = (num(k_58070) * e_58079); (t126008 * num(({ const Value t126006[] = {Value(({ double t126007 = (0.4 + (1.25 * num(th2_58076))); (t126007 + ((1.1 * tuft3_58077) * num(add(Value(0.7), m22_58063)))); }))}; call(G.clamp4_222, undefined, t126006, uint32_t(1)); }))); })); }));
}
}
(void)(G.A_1380 = Value((1.0 - std::exp(((-1.6) * a2_58061)))));
(void)(G.H2_1381 = Value(0.0));
(void)(G.O_1382 = Value((0.2 * (1.0 - num(G.A_1380)))));
return undefined;
}
// when 49159
Value w9336(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58711 = c[0]; 
return ({ const Value t127696[] = {get(q2_58711, NM(121), SITE(86884)), Value(0.28), Value(0.8)}; call(G.ease_225, undefined, t127696, uint32_t(3)); });
}
// function 50463
Value w9451(const Call& c) { (void)c;   const Value R3_59329 = c.fn->held_()[0];  Value i_59382 = c[0]; 
return Value((num(element(get(R3_59329, NM(1385), SITE(88493)), i_59382)) - 0.1));
}
// arc 51168
Value w9504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60087 = c[0]; Value b_60088 = c[1]; Value r_60089 = c[2]; Value u_60090 = c[3]; Value v_60091 = c[4]; Value s2_60092 = c[5]; Value w_60093 = c[6]; 
Value x_60094 = get(self, NM(7), SITE(89398));
(void)({ const Value t130773 = x_60094; invoke(t130773, NM(159), SITE(89399), nullptr, uint32_t(0)); });
(void)({ const Value t130774 = x_60094; ({ const Value t130775[] = {a2_60087, b_60088, r_60089, u_60090, v_60091}; invoke(t130774, NM(175), SITE(89400), t130775, uint32_t(5)); }); });
(void)({ const Value t130776 = self; ({ const Value t130777[] = {s2_60092, w_60093}; invoke(t130776, NM(239), SITE(89401), t130777, uint32_t(2)); }); });
return undefined;
}
// gearbox 51430
Value w9528(const Call& c) { Globals& G = *now_; (void)c;     Value p_60194 = c[0]; Value t130981 = c[1]; if (t130981.undef()) t130981 = Value(object()); Value s2_60195 = t130981; 
if (truthy(get(s2_60195, NM(116), SITE(89525)))) {
{
(void)({ const Value t130982 = p_60194; ({ const Value t130983[] = {TX(6997), ({ const Value t130984 = p_60194; ({ const Value t130985[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.36), listed({Value(0.0), TX(6998)}), listed({Value(1.0), TX(1632)})}; invoke(t130984, NM(236), SITE(89526), t130985, uint32_t(6)); }); })}; invoke(t130982, NM(217), SITE(89527), t130983, uint32_t(2)); }); });
(void)({ const Value t130986 = p_60194; ({ const Value t130987[] = {Value((-0.1)), Value(0.14), Value(0.085), TX(1625)}; invoke(t130986, NM(112), SITE(89528), t130987, uint32_t(4)); }); });
(void)({ const Value t130988 = p_60194; ({ const Value t130989[] = {Value((-0.1)), Value(0.14), Value(0.035), TX(1629)}; invoke(t130988, NM(112), SITE(89529), t130989, uint32_t(4)); }); });
(void)({ const Value t130990 = p_60194; ({ const Value t130991[] = {Value((-0.02)), Value(0.33), Value(0.07), Value(0.05), TX(1636)}; invoke(t130990, NM(126), SITE(89530), t130991, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t130992 = p_60194; ({ const Value t130993[] = {TX(6999), ({ const Value t130994 = p_60194; ({ const Value t130995[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.38), listed({Value(0.0), TX(6998)}), listed({Value(1.0), TX(1632)})}; invoke(t130994, NM(236), SITE(89531), t130995, uint32_t(6)); }); })}; invoke(t130992, NM(217), SITE(89532), t130993, uint32_t(2)); }); });
(void)({ const Value t130996 = p_60194; ({ const Value t130997[] = {Value((-0.4)), Value(0.15), Value(0.07), Value(0.06), G.STEEL3_1497}; invoke(t130996, NM(126), SITE(89533), t130997, uint32_t(5)); }); });
for (Walk t130998(listed({Value((-0.18)), Value((-0.06)), Value(0.06)})); t130998.next();) { Value a2_60196 = t130998.now();
(void)({ const Value t130999 = p_60194; ({ const Value t131000[] = {listed({listed({a2_60196, Value(0.09)}), listed({a2_60196, Value(0.28)})}), TX(7000), Value(0.01)}; invoke(t130999, NM(183), SITE(89534), t131000, uint32_t(3)); }); });
}
(void)({ const Value t131001 = p_60194; ({ const Value t131002[] = {Value((-0.13)), Value(0.28), Value(0.09), Value(0.035), TX(1636)}; invoke(t131001, NM(126), SITE(89535), t131002, uint32_t(5)); }); });
(void)({ const Value t131003 = p_60194; ({ const Value t131004[] = {listed({listed({Value((-0.09)), Value(0.3)}), listed({Value((-0.12)), Value(0.43)})}), G.STEEL3_1497, Value(0.016)}; invoke(t131003, NM(255), SITE(89536), t131004, uint32_t(3)); }); });
(void)({ const Value t131005 = p_60194; ({ const Value t131006[] = {Value((-0.12)), Value(0.44), Value(0.02), G.BLACK5_1502}; invoke(t131005, NM(112), SITE(89537), t131006, uint32_t(4)); }); });
}
}
if (truthy(get(s2_60195, NM(371), SITE(89538)))) {
{
double X_60197 = (truthy(get(s2_60195, NM(116), SITE(89539))) ? 0.2 : 0.3);
(void)({ const Value t131007 = p_60194; ({ const Value t131008[] = {Value(X_60197), Value(0.16), Value(0.045), Value(0.035), G.STEEL3_1497}; invoke(t131007, NM(126), SITE(89540), t131008, uint32_t(5)); }); });
}
}
return undefined;
}
// function 51527
Value w9539(const Call& c) { Globals& G = *now_; (void)c;     Value p3_60237 = c[0]; 
{ double n3_60238 = 0.0;
for (; (n3_60238 < 4.0); (n3_60238 = (n3_60238 + 1.0))) {
(void)({ const Value t131147 = p3_60237; ({ const Value t131148[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t131149 = n3_60238; (t131149 * G.TAU28_1488); }) / 4.0)) * 0.11)), Value((std::sin((({ double t131150 = n3_60238; (t131150 * G.TAU28_1488); }) / 4.0)) * 0.11))})}), TX(1628), Value(0.02)}; invoke(t131147, NM(183), SITE(89613), t131148, uint32_t(3)); }); });
} }
return undefined;
}
// state 52206
Value w9638(const Call& c) { (void)c;      
return made(SHAPE(1569), {Value(0.0)});
}
// frac3 53947
Value w9716(const Call& c) { (void)c;     Value x_60923 = c[0]; 
return Value((num(x_60923) - std::floor(num(x_60923))));
}
// cograil 59598
Value w9833(const Call& c) { Globals& G = *now_; (void)c;     Value K_61619 = c[0]; Value i_61620 = c[1]; Value T4_61621 = c[2]; 
Value R3_61622 = ({ const Value t134278[] = {K_61619}; call(G.river3_1763, undefined, t134278, uint32_t(1)); }); Value z0_61623 = (truthy(R3_61622) ? Value(Jmax(300.0, num(add(({ const Value t134279[] = {get(K_61619, NM(119), SITE(91507)), get(i_61620, NM(77), SITE(91508))}; call(G.far2_477, undefined, t134279, uint32_t(2)); }), Value(26.0))))) : get(i_61620, NM(108), SITE(91509))); double d_61624 = (less(({ const Value t134280 = T4_61621; ({ const Value t134281[] = {Value(1.0)}; invoke(t134280, NM(126), SITE(91510), t134281, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_61625 = 26.0; Value l_61627 = Value(array());
Value head6_61628 = null;
{ double e_61637 = 0.0;
for (; (e_61637 <= n3_61625); (e_61637 = (e_61637 + 1.0))) {
(void)({ const Value t134283 = l_61627; ({ const Value t134284[] = {f9834(Value((e_61637 / n3_61625)), z0_61623, i_61620, d_61624, K_61619)}; invoke(t134283, NM(2), SITE(91511), t134284, uint32_t(1)); }); });
} }
const Value t134285 = K_61619; needObject(t134285); Value c2_61629 = get(t134285, NM(128), SITE(91512));
double top2_61630 = 1000000000.0; bool on13_61631 = false;
(void)({ const Value t134286 = c2_61629; invoke(t134286, NM(159), SITE(91513), nullptr, uint32_t(0)); });
for (Walk t134287(l_61627); t134287.next();) { const Value t134288 = listOf(t134287.now()); Value x_61638 = element(t134288, 0.0); Value y_61639 = element(t134288, 1.0);
{
if (less(y_61639, Value((top2_61630 + 0.5)), 0)) {
{
(void)({ const Value t134289 = c2_61629; const Value t134290 = element(t134289, (on13_61631 ? TX(102) : TX(103))); ({ const Value t134291[] = {x_61638, y_61639}; call(t134290, t134289, t134291, uint32_t(2)); }); });
(void)(on13_61631 = true);
(void)(head6_61628 = ({ const Value t134292 = l_61627; ({ const Value t134293[] = {Value(function(w9835, "", 1, {x_61638}, 2))}; invoke(t134292, NM(355), SITE(91514), t134293, uint32_t(1)); }); }));
(void)(top2_61630 = Jmin(top2_61630, num(y_61639)));
}
} else {
(void)(on13_61631 = false);
}
}
}
if ((({ Value t134294 = element(element(l_61627, 0.0), 1.0); (num(t134294) - top2_61630); }) < 14.0)) {
return undefined;
}
(void)({ const Value t134297 = ({ const Value t134295 = T4_61621; ({ const Value t134296[] = {listed({Value(170.0), Value(158.0), Value(140.0)})}; invoke(t134295, NM(240), SITE(91515), t134296, uint32_t(1)); }); }); set(c2_61629, NM(158), t134297, SITE(91516)); t134297; });
(void)({ const double t134298 = 1.6; set(c2_61629, NM(162), Value(t134298), SITE(91517)); t134298; });
(void)({ const Value t134299 = c2_61629; invoke(t134299, NM(163), SITE(91518), nullptr, uint32_t(0)); });
if (truthy(head6_61628)) {
{
Value P14_61641 = ({ Value t134301 = ({ Obj* t134300 = object(4); copyInto(t134300, T4_61621); t134300->put(NM(83), element(head6_61628, 0.0)); t134300->put(NM(8), element(head6_61628, 1.0)); t134300->put(NM(235), Value(Jmax(num(element(head6_61628, 2.0)), 0.5))); Value{t134300}; }); f126(K_61619, t134301, made(SHAPE(183), {Value(d_61624)})); });
(void)({ const Value t134302 = P14_61641; ({ const Value t134303[] = {Value((-4.0)), Value((-0.6)), Value(20.0), Value(5.0), Value(4.4), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(122.0), Value(84.0), Value(68.0)}), Value(0.0), Value(1.0)}; invoke(t134302, NM(151), SITE(91519), t134303, uint32_t(9)); }); });
(void)({ const Value t134304 = P14_61641; ({ const Value t134305[] = {Value((-1.0)), Value(1.2), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(2.4), Value(2.0), get(i_61620, NM(106), SITE(91520))}; invoke(t134304, NM(254), SITE(91521), t134305, uint32_t(9)); }); });
}
}
double u_61632 = ((std::sin(num(({ double t134306 = (num(get(K_61619, NM(123), SITE(91522))) * 0.035); add(Value(t134306), get(i_61620, NM(106), SITE(91523))); }))) + 1.0) / 2.0);
if ((less(get(K_61619, NM(102), SITE(91524)), Value(7.0), 1) && less(get(K_61619, NM(102), SITE(91525)), Value(21.0), 0))) {
for (Walk t134307(listed({Value((0.04 + (0.92 * u_61632))), Value((0.96 - (0.92 * u_61632)))})); t134307.next();) { Value v_61642 = t134307.now();
{
const Value t134308 = listOf(f9834(v_61642, z0_61623, i_61620, d_61624, K_61619)); Value x_61643 = element(t134308, 0.0); Value y_61644 = element(t134308, 1.0); Value m3_61645 = element(t134308, 2.0); const Value t134309 = listOf(f9834(Value(Jmin(1.0, num(add(v_61642, Value(0.03))))), z0_61623, i_61620, d_61624, K_61619)); Value x2_61646 = element(t134309, 0.0); Value y2_61647 = element(t134309, 1.0);
bool hid_61648 = false;
{ double q2_61652 = 0.0;
for (; ({ double t134311 = q2_61652; (t134311 < (num(v_61642) * n3_61625)); }); (q2_61652 = (q2_61652 + 1.0))) {
if (({ Value t134312 = element(element(l_61627, q2_61652), 1.0); less(t134312, Value((num(y_61644) - 1.0)), 0); })) {
(void)(hid_61648 = true);
}
} }
if (hid_61648) {
continue;
}
double a2_61649 = ({ double t134313 = (num(y2_61647) - num(y_61644)); std::atan2(t134313, (num(x2_61646) - num(x_61643))); }); double W8_61650 = Jmax(6.0, (17.0 * num(m3_61645))); double H6_61651 = Jmax(2.4, (4.0 * num(m3_61645)));
(void)({ const Value t134314 = c2_61629; invoke(t134314, NM(31), SITE(91526), nullptr, uint32_t(0)); });
(void)({ const Value t134315 = c2_61629; ({ const Value t134316[] = {x_61643, Value((num(y_61644) - 0.5))}; invoke(t134315, NM(180), SITE(91527), t134316, uint32_t(2)); }); });
(void)({ const Value t134317 = c2_61629; ({ const Value t134318[] = {Value(((std::fabs(a2_61649) > (M_PI / 2.0)) ? (a2_61649 + M_PI) : a2_61649))}; invoke(t134317, NM(556), SITE(91528), t134318, uint32_t(1)); }); });
(void)({ const Value t134321 = ({ const Value t134319 = T4_61621; ({ const Value t134320[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t134319, NM(240), SITE(91529), t134320, uint32_t(1)); }); }); set(c2_61629, NM(25), t134321, SITE(91530)); t134321; });
(void)({ const Value t134322 = c2_61629; ({ const Value t134323[] = {Value(((-W8_61650) / 2.0)), Value((-H6_61651)), Value(W8_61650), Value(H6_61651)}; invoke(t134322, NM(44), SITE(91531), t134323, uint32_t(4)); }); });
(void)({ const Value t134332 = ({ const Value t134324 = K_61619; ({ const Value t134325[] = {({ const Value t134326 = K_61619; ({ const Value t134327[] = {({ const Value t134328 = get(K_61619, NM(171), SITE(91532)); ({ const Value t134329[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t134328, NM(267), SITE(91533), t134329, uint32_t(1)); }); }), G.WARM4_394, Value((0.8 * num(({ const Value t134330 = get(K_61619, NM(171), SITE(91534)); ({ const Value t134331[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t134330, NM(101), SITE(91535), t134331, uint32_t(4)); }); }))))}; invoke(t134326, NM(234), SITE(91536), t134327, uint32_t(3)); }); })}; invoke(t134324, NM(233), SITE(91537), t134325, uint32_t(1)); }); }); set(c2_61629, NM(25), t134332, SITE(91538)); t134332; });
{ double e_61653 = 0.0;
for (; (e_61653 < 7.0); (e_61653 = (e_61653 + 1.0))) {
(void)({ const Value t134334 = c2_61629; ({ const Value t134335[] = {Value((((-0.45) + (e_61653 * 0.13)) * W8_61650)), Value(((-H6_61651) * 0.8)), Value((W8_61650 * 0.1)), Value((H6_61651 * 0.38))}; invoke(t134334, NM(44), SITE(91539), t134335, uint32_t(4)); }); });
} }
(void)({ const Value t134336 = get(T4_61621, NM(48), SITE(91540)); set(c2_61629, NM(158), t134336, SITE(91541)); t134336; });
(void)({ const double t134337 = 0.7; set(c2_61629, NM(162), Value(t134337), SITE(91542)); t134337; });
(void)({ const Value t134338 = c2_61629; ({ const Value t134339[] = {Value(((-W8_61650) / 2.0)), Value((-H6_61651)), Value(W8_61650), Value(H6_61651)}; invoke(t134338, NM(361), SITE(91543), t134339, uint32_t(4)); }); });
(void)({ const Value t134340 = c2_61629; invoke(t134340, NM(38), SITE(91544), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 59721
Value w9844(const Call& c) { Globals& G = *now_; (void)c;   const Value at14_61715 = c.fn->held_()[0]; const Value l_61716 = c.fn->held_()[1]; const Value d_61714 = c.fn->held_()[2]; const Value i_61699 = c.fn->held_()[3];  const Value t134593 = listOf(c[0]); Value a2_61722 = element(t134593, 0.0); Value b_61723 = element(t134593, 1.0); Value e_61724 = c[1]; 
const Value t134595 = listOf(element(at14_61715, ({ double t134594 = (num(lengthOf(at14_61715, SITE(91692))) - 1.0); Jmin(t134594, num(add(e_61724, Value(1.0)))); }))); Value a22_61725 = element(t134595, 0.0); Value b2_61726 = element(t134595, 1.0);
{ double q2_61727 = 0.0;
for (; (q2_61727 < 4.0); (q2_61727 = (q2_61727 + 1.0))) {
{
double u_61728 = (q2_61727 / 4.0);
(void)({ const Value t134597 = l_61716; ({ const Value t134598[] = {listed({Value((num(d_61714) * num(({ Value t134602 = ({ const Value t134599[] = {a2_61722, a22_61725, Value(u_61728)}; call(G.mix3_223, undefined, t134599, uint32_t(3)); }); add(t134602, Value((9.0 * (num(({ const Value t134600[] = {get(i_61699, NM(106), SITE(91693)), Value(({ double t134601 = (num(e_61724) * 4.0); (t134601 + q2_61727); })), d_61714}; call(G.hash_226, undefined, t134600, uint32_t(3)); })) - 0.5)))); })))), ({ Value t134606 = ({ const Value t134603[] = {b_61723, b2_61726, Value(u_61728)}; call(G.mix3_223, undefined, t134603, uint32_t(3)); }); add(t134606, Value((less(b_61723, Value(0.0), 1) ? (26.0 * (num(({ const Value t134604[] = {get(i_61699, NM(106), SITE(91694)), Value(({ double t134605 = (num(e_61724) * 4.0); (t134605 + q2_61727); })), add(d_61714, Value(7.0))}; call(G.hash_226, undefined, t134604, uint32_t(3)); })) - 0.5)) : 0.0))); })})}; invoke(t134597, NM(2), SITE(91695), t134598, uint32_t(1)); }); });
}
} }
return undefined;
}
// lift6 59860
double f9853(Value x_61816, Value a2_61808, double flat10_61811, Value w_61809, Value h4_61810, Value i_61801) { Globals& G = *now_; 
double d_61817 = ({ double t134846 = Jmax(0.0, (std::fabs((num(x_61816) - num(a2_61808))) - flat10_61811)); (t134846 / (num(w_61809) - flat10_61811)); }); double n3_61818 = Jmin(1.0, (d_61817 * 6.0));
return ({ double t134848 = ((num(h4_61810) * (0.98 - (0.98 * Jpow(d_61817, 1.15)))) - 8.0); (t134848 + ((n3_61818 * (1.0 - d_61817)) * ((9.0 * num(({ const Value t134847[] = {get(i_61801, NM(106), SITE(91827)), add(a2_61808, Value(200.0)), Value((num(x_61816) / 13.0))}; call(G.noise_227, undefined, t134847, uint32_t(3)); }))) - 4.0))); });
}
// function 60253
Value w9902(const Call& c) { (void)c;   const Value s2_62079 = c.fn->held_()[0];  Value i_62080 = c[0]; 
return ({ const Value t135505[] = {({ const Value t135506 = s2_62079; ({ const Value t135507[] = {i_62080, add(i_62080, Value(2.0))}; invoke(t135506, NM(211), SITE(92290), t135507, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(92289)), undefined, t135505, uint32_t(2)); });
}
// one3 61149
Value w10007(const Call& c) { (void)c;     Value K_62477 = c[0]; Value q2_62478 = c[1]; Value d_62479 = c[2]; Value o_62480 = c[3]; Value t136311 = c[4]; if (t136311.undef()) t136311 = Value(0.0); Value i_62481 = t136311; 
return ({ const Value t136312 = K_62477; ({ const Value t136313[] = {add(get(q2_62478, NM(77), SITE(92820)), d_62479), get(q2_62478, NM(108), SITE(92821)), ({ Obj* t136314 = object(2); copyInto(t136314, ({ const Value t136315 = K_62477; ({ const Value t136316[] = {add(Value((num(get(q2_62478, NM(110), SITE(92822))) * 3.0)), i_62481)}; invoke(t136315, NM(353), SITE(92823), t136316, uint32_t(1)); }); })); copyInto(t136314, o_62480); Value{t136314}; })}; invoke(t136312, NM(125), SITE(92824), t136313, uint32_t(3)); }); });
}
// board3 61168
Value w10013(const Call& c) { (void)c;     Value P14_62506 = c[0]; Value t_62507 = c[1]; Value a2_62508 = c[2]; Value b_62509 = c[3]; Value size2_62510 = c[4]; Value q2_62511 = c[5]; Value post2_62512 = c[6]; 
double w_62513 = (((num(lengthOf(t_62507, SITE(92842))) * num(size2_62510)) * 0.62) + 0.5);
if (!equal(post2_62512, ({ 0.0; undefined; }))) {
(void)({ const Value t136351 = P14_62506; ({ const Value t136352[] = {listed({listed({listed({Value((num(a2_62508) - (w_62513 * 0.4))), post2_62512}), listed({Value((num(a2_62508) - (w_62513 * 0.4))), b_62509})}), listed({listed({add(a2_62508, Value((w_62513 * 0.4))), post2_62512}), listed({add(a2_62508, Value((w_62513 * 0.4))), b_62509})})}), get(P14_62506, NM(239), SITE(92843)), Value(Jmax(1.0, (0.07 * num(get(P14_62506, NM(235), SITE(92844))))))}; invoke(t136351, NM(246), SITE(92845), t136352, uint32_t(3)); }); });
}
(void)({ const Value t136353 = P14_62506; ({ const Value t136354[] = {Value((num(a2_62508) - (w_62513 / 2.0))), b_62509, Value(w_62513), Value((num(size2_62510) * 1.3)), q2_62511}; invoke(t136353, NM(82), SITE(92846), t136354, uint32_t(5)); }); });
(void)({ const Value t136355 = P14_62506; ({ const Value t136356[] = {t_62507, a2_62508, add(b_62509, Value((num(size2_62510) * 0.32))), size2_62510, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t136355, NM(37), SITE(92847), t136356, uint32_t(5)); }); });
return undefined;
}
// washing 61247
Value w10019(const Call& c) { Globals& G = *now_; (void)c;     Value K_62549 = c[0]; Value q2_62550 = c[1]; Value T4_62551 = c[2]; 
Value P14_62552 = f126(K_62549, T4_62551, undefined); Value w_62553 = ({ const Value t136439[] = {Value((num(({ const Value t136440 = get(get(K_62549, NM(120), SITE(92882)), NM(319), SITE(92883)); truthy(t136440) ? t136440 : Value(2.0); })) / 9.0)), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t136439, uint32_t(3)); });
(void)({ const Value t136441 = P14_62552; ({ const Value t136442[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.2)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.3)}; invoke(t136441, NM(246), SITE(92884), t136442, uint32_t(3)); }); });
(void)({ const Value t136443 = P14_62552; ({ const Value t136444[] = {listed({({ const Value t136445 = global(NM(154), SITE(92885)); ({ const Value t136446[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w10020, "", 2, {}, 2))}; invoke(t136445, NM(100), SITE(92886), t136446, uint32_t(2)); }); })}), get(P14_62552, NM(239), SITE(92887)), Value(0.8)}; invoke(t136443, NM(246), SITE(92888), t136444, uint32_t(3)); }); });
if (truthy(({ const bool t136448 = (less(get(get(K_62549, NM(120), SITE(92889)), NM(103), SITE(92890)), Value(0.1), 1) || less(get(get(K_62549, NM(171), SITE(92891)), NM(352), SITE(92892)), Value(0.0), 0)); t136448 ? Value(t136448) : ({ const Value t136447[] = {K_62549}; call(G.snowy3_1858, undefined, t136447, uint32_t(1)); }); }))) {
return undefined;
}
{ double e_62556 = 0.0;
for (; (e_62556 < 7.0); (e_62556 = (e_62556 + 1.0))) {
{
double a2_62557 = ((-3.5) + (e_62556 * 1.02)); double b_62558 = (2.06 - (0.3 * std::sin((((e_62556 + 0.6) / 8.0) * M_PI)))); double s2_62559 = ({ double t136451 = ((0.12 * std::sin(({ double t136450 = (num(get(K_62549, NM(123), SITE(92893))) * 2.0); (t136450 + e_62556); }))) * num(w_62553)); (t136451 + (0.3 * num(w_62553))); });
(void)({ const Value t136452 = P14_62552; ({ const Value t136453[] = {listed({listed({Value(a2_62557), Value(b_62558)}), listed({Value((a2_62557 + 0.75)), Value(b_62558)}), listed({Value(((a2_62557 + 0.75) + s2_62559)), Value((b_62558 - 0.85))}), listed({Value((a2_62557 + s2_62559)), Value((b_62558 - 0.85))})}), ({ Value t136454 = listed({listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(150.0), Value(178.0), Value(200.0)}), listed({Value(214.0), Value(120.0), Value(110.0)}), listed({Value(236.0), Value(226.0), Value(180.0)})}); element(t136454, double(i32((e_62556 * 3.0)) & i32(3.0))); })}; invoke(t136452, NM(245), SITE(92894), t136453, uint32_t(2)); }); });
}
} }
return undefined;
}
// cowfight 61409
Value w10034(const Call& c) { Globals& G = *now_; (void)c;     Value K_62642 = c[0]; Value q2_62643 = c[1]; Value T4_62644 = c[2]; 
if (!truthy(({ const Value t136669[] = {K_62642}; call(G.out4_1856, undefined, t136669, uint32_t(1)); }))) {
return undefined;
}
Value P14_62645 = f126(K_62642, T4_62644, undefined); double u_62646 = (0.5 * std::sin((num(get(K_62642, NM(123), SITE(93017))) * 0.5)));
(void)({ const Value t136670 = K_62642; ({ const Value t136671[] = {TX(451), Value(((num(get(q2_62643, NM(77), SITE(93018))) - 1.2) + u_62646)), get(q2_62643, NM(108), SITE(93019)), made(SHAPE(399), {Value(1.0), Value((num(get(K_62642, NM(123), SITE(93020))) * 0.8)), TX(7375), get(K_62642, NM(123), SITE(93021))})}; invoke(t136670, NM(946), SITE(93022), t136671, uint32_t(4)); }); });
(void)({ const Value t136672 = K_62642; ({ const Value t136673[] = {TX(451), add(add(get(q2_62643, NM(77), SITE(93023)), Value(1.9)), Value(u_62646)), get(q2_62643, NM(108), SITE(93024)), made(SHAPE(399), {Value((-1.0)), Value((num(get(K_62642, NM(123), SITE(93025))) * 0.8)), TX(7376), get(K_62642, NM(123), SITE(93026))})}; invoke(t136672, NM(946), SITE(93027), t136673, uint32_t(4)); }); });
(void)({ const Value t136674 = P14_62645; ({ const Value t136675[] = {({ Arr* t136676 = array(3); t136676->push(listed({listed({Value((-11.0)), Value(0.9)}), listed({Value(11.0), Value(0.9)})})); t136676->push(listed({listed({Value((-11.0)), Value(0.45)}), listed({Value(11.0), Value(0.45)})})); spread(t136676, ({ const Value t136677 = listed({Value((-11.0)), Value((-7.0)), Value((-3.6)), Value(3.6), Value(7.0), Value(11.0)}); ({ const Value t136678[] = {Value(function(w10035, "", 1, {}, 2))}; invoke(t136677, NM(16), SITE(93028), t136678, uint32_t(1)); }); })); Value{t136676}; }), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(1.1)}; invoke(t136674, NM(246), SITE(93029), t136675, uint32_t(3)); }); });
{ double e_62648 = 0.0;
for (; (e_62648 < 10.0); (e_62648 = (e_62648 + 1.0))) {
(void)({ const Value t136680[] = {K_62642, q2_62643, Value(((e_62648 < 5.0) ? ((-10.4) + (e_62648 * 1.1)) : (1.0 + (e_62648 * 1.05)))), made(SHAPE(1596), {Value(((e_62648 < 5.0) ? 1.0 : (-1.0))), Value(((Jmod(e_62648, 4.0) == 0.0) ? 2.0 : 0.0)), TX(7377)}), Value(e_62648)}; call(G.one3_1859, undefined, t136680, uint32_t(5)); });
} }
return undefined;
}
// sagebush 62234
Value w10121(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63023 = c[0]; 
Value m3_63024 = Value(array()); double n3_63025 = (4.0 + double(i32((num(({ const Value t137421[] = {s2_63023, Value(70.0)}; call(G.hash_226, undefined, t137421, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_63026 = 0.0;
for (; (i_63026 < n3_63025); (i_63026 = (i_63026 + 1.0))) {
{
double u_63027 = ((((i_63026 + 0.5) / n3_63025) * 2.0) - 1.0); double r_63028 = ((0.22 + (0.11 * num(({ const Value t137423[] = {s2_63023, Value(71.0), Value(i_63026)}; call(G.hash_226, undefined, t137423, uint32_t(3)); })))) + (0.07 * (1.0 - std::fabs(u_63027)))); double x_63029 = (u_63027 * 0.6);
(void)({ const Value t137424 = m3_63024; ({ const Value t137425[] = {({ const Value t137426[] = {Value(0.0), Value(0.0), Value((x_63029 * 0.8)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_1900, undefined, t137426, uint32_t(6)); })}; invoke(t137424, NM(2), SITE(93454), t137425, uint32_t(1)); }); });
(void)({ const Value t137427 = m3_63024; ({ const Value t137428[] = {({ const Value t137429[] = {add(s2_63023, Value(i_63026)), Value(x_63029), Value(((0.32 + ((0.24 * (1.0 - (u_63027 * u_63027))) * num(({ const Value t137430[] = {s2_63023, Value(72.0), Value(i_63026)}; call(G.hash_226, undefined, t137430, uint32_t(3)); })))) + (0.12 * (1.0 - std::fabs(u_63027))))), Value(r_63028), Value(17.0)}; call(G.head3_1907, undefined, t137429, uint32_t(5)); }), ({ const Value t137431[] = {add(add(s2_63023, Value(i_63026)), Value(9.0)), Value(((x_63029 * 0.8) + 0.1)), Value(0.2), Value((r_63028 * 0.8)), Value(13.0)}; call(G.head3_1907, undefined, t137431, uint32_t(5)); })}; invoke(t137427, NM(2), SITE(93455), t137428, uint32_t(2)); }); });
}
} }
return ({ const Value t137432[] = {({ const Value t137433[] = {m3_63024}; call(G.many_1898, undefined, t137433, uint32_t(1)); }), Value(0.85)}; call(G.low3_1899, undefined, t137432, uint32_t(2)); });
}
// bigboards 63173
Value w10178(const Call& c) { Globals& G = *now_; (void)c;     Value K_63366 = c[0]; Value i_63367 = c[1]; Value T4_63368 = c[2]; 
const Value t138667 = T4_63368; needObject(t138667); Value r_63369 = get(t138667, NM(126), SITE(94175)); Value P14_63370 = ({ const Value t138668[] = {K_63366, get(T4_63368, NM(83), SITE(94176)), add(get(T4_63368, NM(8), SITE(94177)), Value(1.0)), get(T4_63368, NM(235), SITE(94178)), get(T4_63368, NM(48), SITE(94179))}; call(G.pen4_1892, undefined, t138668, uint32_t(5)); }); Value mat5_63371 = ({ const Value t138669[] = {K_63366}; call(G.near5_1890, undefined, t138669, uint32_t(1)); }); Value l_63372 = get(get(get(get(K_63366, NM(119), SITE(94180)), NM(78), SITE(94181)), NM(1436), SITE(94182)), NM(2986), SITE(94183));
(void)({ const double t138670 = 1.0; set(get(K_63366, NM(128), SITE(94184)), NM(162), Value(t138670), SITE(94185)); t138670; });
{ double j_63373 = 0.0;
for (; (j_63373 < 3.0); (j_63373 = (j_63373 + 1.0))) {
{
double a2_63374 = ((-30.0) + (j_63373 * 28.0)); Value col_63375 = ({ Value t138673 = listed({listed({Value(44.0), Value(74.0), Value(108.0)}), listed({Value(168.0), Value(56.0), Value(44.0)}), listed({Value(214.0), Value(168.0), Value(70.0)}), listed({Value(52.0), Value(96.0), Value(78.0)}), listed({Value(212.0), Value(206.0), Value(190.0)})}); element(t138673, double(i32((num(({ const Value t138672[] = {Value(j_63373)}; call(r_63369, undefined, t138672, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); bool lightc_63376 = less(({ Value t138674 = element(col_63375, 0.0); add(t138674, element(col_63375, 1.0)); }), Value(330.0), 1); Value t_63377 = element(l_63372, ({ Value t138676 = ({ Value t138675 = get(i_63367, NM(106), SITE(94186)); add(t138675, Value((j_63373 * 3.0))); }); Jmod(num(t138676), num(lengthOf(l_63372, SITE(94187)))); })); bool old3_63378 = less(({ const Value t138677[] = {Value((10.0 + j_63373))}; call(r_63369, undefined, t138677, uint32_t(1)); }), Value(0.2), 0);
(void)({ const Value t138678 = P14_63370; ({ const Value t138679[] = {listed({listed({listed({Value((a2_63374 - 4.0)), Value(0.0)}), listed({Value((a2_63374 - 4.0)), Value(3.0)})}), listed({listed({Value((a2_63374 + 4.0)), Value(0.0)}), listed({Value((a2_63374 + 4.0)), Value(3.0)})})}), ({ const Value t138680[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_63371, undefined, t138680, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(T4_63368, NM(235), SITE(94188))))))}; invoke(t138678, NM(246), SITE(94189), t138679, uint32_t(3)); }); });
(void)({ const Value t138681 = P14_63370; ({ const Value t138682[] = {Value((a2_63374 - 8.0)), Value(3.0), Value(16.0), Value(5.4), ({ const Value t138683[] = {(old3_63378 ? listed({Value(186.0), Value(178.0), Value(160.0)}) : col_63375)}; call(mat5_63371, undefined, t138683, uint32_t(1)); })}; invoke(t138681, NM(82), SITE(94190), t138682, uint32_t(5)); }); });
if (old3_63378) {
{
(void)({ const Value t138684 = P14_63370; ({ const Value t138685[] = {listed({listed({Value((a2_63374 - 8.0)), Value(3.0)}), listed({Value((a2_63374 - 8.0)), Value(6.0)}), listed({Value((a2_63374 - 5.0)), Value(5.2)}), listed({Value((a2_63374 - 4.4)), Value(3.0)})}), ({ const Value t138686[] = {listed({Value(126.0), Value(104.0), Value(84.0)})}; call(mat5_63371, undefined, t138686, uint32_t(1)); }), Value(false)}; invoke(t138684, NM(245), SITE(94191), t138685, uint32_t(3)); }); });
(void)({ const Value t138687 = P14_63370; ({ const Value t138688[] = {TX(7431), Value(a2_63374), Value(5.1), Value(1.3), ({ const Value t138689 = K_63366; ({ const Value t138690[] = {G.BLACK8_1887, Value(0.4)}; invoke(t138689, NM(233), SITE(94192), t138690, uint32_t(2)); }); })}; invoke(t138687, NM(37), SITE(94193), t138688, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t138691 = P14_63370; ({ const Value t138692[] = {t_63377, Value(a2_63374), Value(4.8), Value(Jmin(2.6, (21.0 / num(lengthOf(t_63377, SITE(94194)))))), ({ const Value t138693 = K_63366; ({ const Value t138694[] = {(lightc_63376 ? G.BLACK8_1887 : G.WHITE9_1885), Value(0.9)}; invoke(t138693, NM(233), SITE(94195), t138694, uint32_t(2)); }); })}; invoke(t138691, NM(37), SITE(94196), t138692, uint32_t(5)); }); });
if (less(({ const Value t138695[] = {Value((20.0 + j_63373))}; call(r_63369, undefined, t138695, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t138696 = P14_63370; ({ const Value t138697[] = {({ Value t138699 = listed({TX(7432), TX(7433), TX(1835)}); element(t138699, double(i32((num(({ const Value t138698[] = {Value((30.0 + j_63373))}; call(r_63369, undefined, t138698, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(a2_63374), Value(3.6), Value(0.85), ({ const Value t138700 = K_63366; ({ const Value t138701[] = {(lightc_63376 ? G.BLACK8_1887 : G.WHITE9_1885), Value(0.7)}; invoke(t138700, NM(233), SITE(94197), t138701, uint32_t(2)); }); })}; invoke(t138696, NM(37), SITE(94198), t138697, uint32_t(5)); }); });
}
}
}
if (less(get(get(K_63366, NM(171), SITE(94199)), NM(203), SITE(94200)), Value(0.01), 1)) {
for (Walk t138702(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t138702.next();) { Value e_63379 = t138702.now();
{
(void)({ Value t138706 = get(K_63366, NM(128), SITE(94204)); ({ const Value t138705 = ({ const Value t138703 = K_63366; ({ const Value t138704[] = {G.WARM9_1886, get(get(K_63366, NM(171), SITE(94201)), NM(203), SITE(94202))}; invoke(t138703, NM(233), SITE(94203), t138704, uint32_t(2)); }); }); set(t138706, NM(25), t138705, SITE(94205)); t138705; }); });
(void)({ const Value t138707 = get(K_63366, NM(128), SITE(94206)); ({ const Value t138708[] = {({ const Value t138709 = P14_63370; ({ const Value t138710[] = {add(Value(a2_63374), e_63379)}; invoke(t138709, NM(83), SITE(94207), t138710, uint32_t(1)); }); }), ({ const Value t138711 = P14_63370; ({ const Value t138712[] = {Value(2.7)}; invoke(t138711, NM(241), SITE(94208), t138712, uint32_t(1)); }); }), Value(2.0), Value(1.4)}; invoke(t138707, NM(44), SITE(94209), t138708, uint32_t(4)); }); });
(void)({ const Value t138713[] = {K_63366, ({ const Value t138714 = P14_63370; ({ const Value t138715[] = {add(Value(a2_63374), e_63379)}; invoke(t138714, NM(83), SITE(94210), t138715, uint32_t(1)); }); }), ({ const Value t138716 = P14_63370; ({ const Value t138717[] = {Value(3.6)}; invoke(t138716, NM(241), SITE(94211), t138717, uint32_t(1)); }); }), Value((3.4 * num(get(T4_63368, NM(235), SITE(94212))))), G.WARM9_1886, Value((0.3 * num(get(get(K_63366, NM(171), SITE(94213)), NM(203), SITE(94214)))))}; call(G.glow_1893, undefined, t138713, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// stall 63469
Value w10224(const Call& c) { Globals& G = *now_; (void)c;     Value K_63613 = c[0]; Value q2_63614 = c[1]; Value T4_63615 = c[2]; 
Value P14_63616 = ({ const Value t139348[] = {K_63613, q2_63614, T4_63615}; call(G.straight_1929, undefined, t139348, uint32_t(3)); }); Value wood4_63617 = ({ const Value t139349 = T4_63615; ({ const Value t139350[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t139349, NM(161), SITE(94682), t139350, uint32_t(1)); }); });
(void)({ const Value t139351 = P14_63616; ({ const Value t139352[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.2)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.3)})})}), wood4_63617, Value(Jmax(1.5, (0.09 * num(get(T4_63615, NM(235), SITE(94683))))))}; invoke(t139351, NM(246), SITE(94684), t139352, uint32_t(3)); }); });
(void)({ const Value t139353 = P14_63616; ({ const Value t139354[] = {listed({listed({Value((-2.9)), Value(2.1)}), listed({Value((-2.8)), Value(2.45)}), listed({Value(2.9), Value(2.7)}), listed({Value(2.9), Value(2.3)})}), ({ const Value t139355 = T4_63615; ({ const Value t139356[] = {listed({Value(150.0), Value(132.0), Value(96.0)})}; invoke(t139355, NM(161), SITE(94685), t139356, uint32_t(1)); }); })}; invoke(t139353, NM(245), SITE(94686), t139354, uint32_t(2)); }); });
(void)({ const Value t139357 = P14_63616; ({ const Value t139358[] = {Value((-2.2)), Value(0.7), Value(4.4), Value(0.1), wood4_63617}; invoke(t139357, NM(82), SITE(94687), t139358, uint32_t(5)); }); });
{ double e_63618 = 0.0;
for (; (e_63618 < 5.0); (e_63618 = (e_63618 + 1.0))) {
(void)({ const Value t139360 = P14_63616; ({ const Value t139361[] = {Value(((-2.0) + (e_63618 * 0.84))), Value(0.0), Value(0.5), Value(0.74), ({ const Value t139362 = T4_63615; ({ const Value t139363[] = {({ Value t139364 = listed({listed({Value(164.0), Value(60.0), Value(48.0)}), listed({Value(60.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(160.0), Value(84.0)})}); element(t139364, Jmod(e_63618, 3.0)); })}; invoke(t139362, NM(161), SITE(94688), t139363, uint32_t(1)); }); }), Value(false)}; invoke(t139360, NM(82), SITE(94689), t139361, uint32_t(6)); }); });
} }
{ double e_63619 = 0.0;
for (; (e_63619 < 9.0); (e_63619 = (e_63619 + 1.0))) {
(void)({ const Value t139366 = P14_63616; ({ const Value t139367[] = {Value(((-1.9) + (e_63619 * 0.46))), Value(0.86), Value(0.06), ({ const Value t139368 = T4_63615; ({ const Value t139369[] = {(truthy(double(i32(e_63619) & i32(1.0))) ? listed({Value(92.0), Value(186.0), Value(184.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)}))}; invoke(t139368, NM(161), SITE(94690), t139369, uint32_t(1)); }); })}; invoke(t139366, NM(231), SITE(94691), t139367, uint32_t(4)); }); });
} }
(void)({ const Value t139370 = P14_63616; ({ const Value t139371[] = {Value(0.4), Value(1.1), Value(1.5), Value(0.9), ({ const Value t139372 = T4_63615; ({ const Value t139373[] = {listed({Value(164.0), Value(62.0), Value(48.0)})}; invoke(t139372, NM(161), SITE(94692), t139373, uint32_t(1)); }); })}; invoke(t139370, NM(82), SITE(94693), t139371, uint32_t(5)); }); });
(void)({ const Value t139374 = P14_63616; ({ const Value t139375[] = {listed({listed({listed({Value(0.4), Value(1.55)}), listed({Value(1.15), Value(1.9)}), listed({Value(1.9), Value(1.55)}), listed({Value(1.15), Value(1.2)}), listed({Value(0.4), Value(1.55)})})}), ({ const Value t139376 = T4_63615; ({ const Value t139377[] = {listed({Value(224.0), Value(208.0), Value(172.0)})}; invoke(t139376, NM(161), SITE(94694), t139377, uint32_t(1)); }); }), Value(1.2)}; invoke(t139374, NM(246), SITE(94695), t139375, uint32_t(3)); }); });
(void)({ const Value t139378 = K_63613; ({ const Value t139379[] = {Value((num(get(q2_63614, NM(77), SITE(94696))) - 1.2)), add(get(q2_63614, NM(108), SITE(94697)), Value(0.5)), ({ Obj* t139380 = object(4); copyInto(t139380, ({ const Value t139381 = K_63613; ({ const Value t139382[] = {get(q2_63614, NM(110), SITE(94698))}; invoke(t139381, NM(353), SITE(94699), t139382, uint32_t(1)); }); })); t139380->put(NM(132), TX(448)); t139380->put(NM(113), TX(866)); t139380->put(NM(538), TX(928)); Value{t139380}; })}; invoke(t139378, NM(125), SITE(94700), t139379, uint32_t(3)); }); });
if (less(({ const Value t139383 = T4_63615; ({ const Value t139384[] = {Value(1.0)}; invoke(t139383, NM(126), SITE(94701), t139384, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t139385 = K_63613; ({ const Value t139386[] = {add(get(q2_63614, NM(77), SITE(94702)), Value(3.4)), Value((num(get(q2_63614, NM(108), SITE(94703))) - 0.4)), ({ Obj* t139387 = object(3); copyInto(t139387, ({ const Value t139388 = K_63613; ({ const Value t139389[] = {add(get(q2_63614, NM(110), SITE(94704)), Value(9.0))}; invoke(t139388, NM(353), SITE(94705), t139389, uint32_t(1)); }); })); t139387->put(NM(114), Value((-1.0))); t139387->put(NM(57), TX(624)); Value{t139387}; })}; invoke(t139385, NM(125), SITE(94706), t139386, uint32_t(3)); }); });
}
return undefined;
}
// photo 63481
Value w10225(const Call& c) { (void)c;     Value K_63620 = c[0]; Value q2_63621 = c[1]; Value T4_63622 = c[2]; 
double len2_63623 = 5.0;
(void)({ const Value t139390 = K_63620; ({ const Value t139391[] = {made(SHAPE(434), {({ Value t139394 = listed({TX(2056), TX(312), TX(205), TX(6556)}); element(t139394, double(i32((num(({ const Value t139392 = T4_63622; ({ const Value t139393[] = {Value(1.0)}; invoke(t139392, NM(126), SITE(94707), t139393, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_63621, NM(77), SITE(94708))) - 6.0)), Value(1.0), Value(0.0), Value(len2_63623), ({ Value t139397 = listed({TX(7497), TX(7498), TX(7499), TX(7500)}); element(t139397, double(i32((num(({ const Value t139395 = T4_63622; ({ const Value t139396[] = {Value(2.0)}; invoke(t139395, NM(126), SITE(94709), t139396, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_63621, NM(108), SITE(94710)), get(get(K_63620, NM(119), SITE(94711)), NM(40), SITE(94712))}; invoke(t139390, NM(1476), SITE(94713), t139391, uint32_t(3)); }); });
{ double j_63624 = 0.0;
for (; ({ double t139401 = j_63624; (t139401 < (2.0 + double(i32((num(({ const Value t139399 = T4_63622; ({ const Value t139400[] = {Value(3.0)}; invoke(t139399, NM(126), SITE(94714), t139400, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_63624 = (j_63624 + 1.0))) {
(void)({ const Value t139402 = K_63620; ({ const Value t139403[] = {({ Value t139404 = get(q2_63621, NM(77), SITE(94715)); add(t139404, Value((j_63624 * 1.5))); }), ({ Value t139405 = get(q2_63621, NM(108), SITE(94716)); add(t139405, Value((0.3 * j_63624))); }), ({ Obj* t139406 = object(6); copyInto(t139406, ({ const Value t139407 = K_63620; ({ const Value t139408[] = {({ Value t139409 = get(q2_63621, NM(110), SITE(94717)); add(t139409, Value(j_63624)); })}; invoke(t139407, NM(353), SITE(94718), t139408, uint32_t(1)); }); })); t139406->put(NM(143), Value((less(({ const Value t139410 = T4_63622; ({ const Value t139411[] = {Value((6.0 + j_63624))}; invoke(t139410, NM(126), SITE(94719), t139411, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t139406->put(NM(144), TX(7501)); t139406->put(NM(113), ((j_63624 == 1.0) ? TX(959) : TX(61))); t139406->put(NM(57), ((j_63624 == 0.0) ? TX(624) : ({ 0.0; undefined; }))); t139406->put(NM(114), Value((truthy(j_63624) ? (-1.0) : 1.0))); Value{t139406}; })}; invoke(t139402, NM(125), SITE(94720), t139403, uint32_t(3)); }); });
} }
return undefined;
}
// function 65051
Value w10345(const Call& c) { Globals& G = *now_; (void)c;     Value e_64102 = c[0]; 
return ({ const Value t140279 = ({ const Value t140278[] = {e_64102}; call(G.warm8_2004, undefined, t140278, uint32_t(1)); }); !truthy(t140279) ? t140279 : Value(less(get(get(e_64102, NM(120), SITE(95251)), NM(104), SITE(95252)), Value(19.0), 1)); });
}
// beds 65750
Value w10387(const Call& c) { Globals& G = *now_; (void)c;     Value K_64260 = c[0]; Value P14_64261 = c[1]; Value l_64262 = c[2]; Value q2_64263 = c[3]; Value t140486 = c[4]; if (t140486.undef()) t140486 = Value(6.0); Value n3_64264 = t140486; Value t140487 = c[5]; if (t140487.undef()) t140487 = Value(0.3); Value al_64265 = t140487; 
(void)({ const Value t140488 = P14_64261; ({ const Value t140489[] = {l_64262, ({ const Value t140490 = K_64260; ({ const Value t140491[] = {q2_64263, Value(0.3)}; invoke(t140490, NM(281), SITE(95354), t140491, uint32_t(2)); }); })}; invoke(t140488, NM(245), SITE(95355), t140489, uint32_t(2)); }); });
Value xs_64266 = ({ const Value t140492 = l_64262; ({ const Value t140493[] = {Value(function(w10388, "", 1, {}, 2))}; invoke(t140492, NM(16), SITE(95356), t140493, uint32_t(1)); }); }); Value ys_64267 = ({ const Value t140494 = l_64262; ({ const Value t140495[] = {Value(function(w10389, "", 1, {}, 2))}; invoke(t140494, NM(16), SITE(95357), t140495, uint32_t(1)); }); }); double a2_64268 = num(({ const Value t140496 = global(NM(14), SITE(95358)); ({ Arr* t140497 = array(1); spread(t140497, xs_64266); const Value t140497r = invoke(t140496, NM(287), SITE(95359), t140497->a, uint32_t(t140497->n)); keep(t140497); t140497r; }); })); double b_64269 = num(({ const Value t140498 = global(NM(14), SITE(95360)); ({ Arr* t140499 = array(1); spread(t140499, xs_64266); const Value t140499r = invoke(t140498, NM(288), SITE(95361), t140499->a, uint32_t(t140499->n)); keep(t140499); t140499r; }); })); double y02_64270 = num(({ const Value t140500 = global(NM(14), SITE(95362)); ({ Arr* t140501 = array(1); spread(t140501, ys_64267); const Value t140501r = invoke(t140500, NM(287), SITE(95363), t140501->a, uint32_t(t140501->n)); keep(t140501); t140501r; }); })); double y12_64271 = num(({ const Value t140502 = global(NM(14), SITE(95364)); ({ Arr* t140503 = array(1); spread(t140503, ys_64267); const Value t140503r = invoke(t140502, NM(288), SITE(95365), t140503->a, uint32_t(t140503->n)); keep(t140503); t140503r; }); })); Value c2_64272 = get(K_64260, NM(128), SITE(95366));
(void)({ const Value t140504 = c2_64272; invoke(t140504, NM(31), SITE(95367), nullptr, uint32_t(0)); });
(void)({ const Value t140505 = P14_64261; ({ const Value t140506[] = {l_64262}; invoke(t140505, NM(244), SITE(95368), t140506, uint32_t(1)); }); });
(void)({ const Value t140507 = c2_64272; invoke(t140507, NM(290), SITE(95369), nullptr, uint32_t(0)); });
{ double e_64275 = 0.0;
for (; less(Value(e_64275), n3_64264, 0); (e_64275 = (e_64275 + 1.0))) {
{
double u_64276 = (({ double t140510 = e_64275; (t140510 + (0.5 * num(({ const Value t140509[] = {n3_64264, Value(e_64275)}; call(G.hash_226, undefined, t140509, uint32_t(2)); })))); }) / num(n3_64264)); Value y_64277 = ({ const Value t140511[] = {Value(y02_64270), Value(y12_64271), Value(u_64276)}; call(G.mix3_223, undefined, t140511, uint32_t(3)); }); double h4_64278 = ({ double t140513 = ((y12_64271 - y02_64270) / num(n3_64264)); (t140513 * (0.24 + (0.3 * num(({ const Value t140512[] = {Value(e_64275), n3_64264}; call(G.hash_226, undefined, t140512, uint32_t(2)); }))))); }); Value p_64279 = Value(array());
{ double k_64280 = 0.0;
for (; (k_64280 <= 8.0); (k_64280 = (k_64280 + 1.0))) {
(void)({ const Value t140515 = p_64279; ({ const Value t140516[] = {listed({({ const Value t140517[] = {Value(a2_64268), Value(b_64269), Value((k_64280 / 8.0))}; call(G.mix3_223, undefined, t140517, uint32_t(3)); }), ({ Value t140519 = add(y_64277, Value(h4_64278)); add(t140519, Value((((y12_64271 - y02_64270) * 0.012) * (num(({ const Value t140518[] = {Value(e_64275), Value(k_64280)}; call(G.hash_226, undefined, t140518, uint32_t(2)); })) - 0.5)))); })})}; invoke(t140515, NM(2), SITE(95370), t140516, uint32_t(1)); }); });
} }
{ double k_64281 = 8.0;
for (; (k_64281 >= 0.0); (k_64281 = (k_64281 - 1.0))) {
(void)({ const Value t140521 = p_64279; ({ const Value t140522[] = {listed({({ const Value t140523[] = {Value(a2_64268), Value(b_64269), Value((k_64281 / 8.0))}; call(G.mix3_223, undefined, t140523, uint32_t(3)); }), add(y_64277, Value((((y12_64271 - y02_64270) * 0.012) * (num(({ const Value t140524[] = {Value(e_64275), Value(k_64281), Value(1.0)}; call(G.hash_226, undefined, t140524, uint32_t(3)); })) - 0.5))))})}; invoke(t140521, NM(2), SITE(95371), t140522, uint32_t(1)); }); });
} }
(void)({ const Value t140525 = P14_64261; ({ const Value t140526[] = {p_64279}; invoke(t140525, NM(244), SITE(95372), t140526, uint32_t(1)); }); });
(void)({ const Value t140531 = ({ const Value t140527 = K_64260; ({ const Value t140528[] = {({ const Value t140529 = get(K_64260, NM(171), SITE(95373)); ({ const Value t140530[] = {(truthy(double(i32(e_64275) & i32(1.0))) ? listed({Value(232.0), Value(190.0), Value(156.0)}) : listed({Value(132.0), Value(66.0), Value(52.0)}))}; invoke(t140529, NM(267), SITE(95374), t140530, uint32_t(1)); }); }), Value((num(al_64265) * (0.3 + (0.7 * num(get(get(K_64260, NM(171), SITE(95375)), NM(263), SITE(95376)))))))}; invoke(t140527, NM(233), SITE(95377), t140528, uint32_t(2)); }); }); set(c2_64272, NM(25), t140531, SITE(95378)); t140531; });
(void)({ const Value t140532 = c2_64272; invoke(t140532, NM(161), SITE(95379), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t140533 = c2_64272; invoke(t140533, NM(38), SITE(95380), nullptr, uint32_t(0)); });
return undefined;
}
// needle 66166
Value w10433(const Call& c) { Globals& G = *now_; (void)c;     Value K_64559 = c[0]; Value i_64560 = c[1]; Value T4_64561 = c[2]; 
double g_64562 = Jmin(1.0, ((158.0 / num(get(T4_64561, NM(235), SITE(95798)))) / 260.0)); Value P14_64563 = ({ const Value t141278[] = {K_64559, T4_64561, made(SHAPE(807), {Value(g_64562)})}; call(G.kit3_2042, undefined, t141278, uint32_t(3)); }); Value q2_64564 = listed({Value(212.0), Value(208.0), Value(200.0)});
(void)({ const Value t141279 = P14_64563; ({ const Value t141280[] = {listed({listed({Value((-15.0)), Value((-30.0))}), listed({Value((-6.0)), Value(60.0)}), listed({Value((-5.0)), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))})}), q2_64564}; invoke(t141279, NM(245), SITE(95799), t141280, uint32_t(2)); }); });
(void)({ const Value t141281 = P14_64563; ({ const Value t141282[] = {listed({listed({Value(1.0), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))}), listed({Value(4.0), Value((-30.0))})}), Value(0.18)}; invoke(t141281, NM(250), SITE(95800), t141282, uint32_t(2)); }); });
(void)({ const Value t141283 = P14_64563; ({ const Value t141284[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(200.0)})})}), listed({Value(170.0), Value(166.0), Value(160.0)}), Value(0.9)}; invoke(t141283, NM(246), SITE(95801), t141284, uint32_t(3)); }); });
(void)({ const Value t141285 = P14_64563; ({ const Value t141286[] = {listed({listed({Value((-5.0)), Value(196.0)}), listed({Value((-20.0)), Value(210.0)}), listed({Value((-21.0)), Value(222.0)}), listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)}), listed({Value(21.0), Value(222.0)}), listed({Value(20.0), Value(210.0)}), listed({Value(5.0), Value(196.0)})}), listed({Value(190.0), Value(190.0), Value(190.0)})}; invoke(t141285, NM(245), SITE(95802), t141286, uint32_t(2)); }); });
(void)({ const Value t141287 = P14_64563; ({ const Value t141288[] = {Value((-19.0)), Value(212.0), Value(9.0), Value(2.0), Value(4.3), Value(5.0), Value(3.4), Value(3.0), get(i_64560, NM(106), SITE(95803)), made(SHAPE(424), {Value(1.0), Value(0.95)})}; invoke(t141287, NM(254), SITE(95804), t141288, uint32_t(10)); }); });
(void)({ const Value t141289 = P14_64563; ({ const Value t141290[] = {listed({listed({Value((-2.4)), Value(230.0)}), listed({Value((-0.8)), Value(262.0)}), listed({Value(0.8), Value(262.0)}), listed({Value(2.4), Value(230.0)})}), q2_64564}; invoke(t141289, NM(245), SITE(95805), t141290, uint32_t(2)); }); });
if (less(get(get(K_64559, NM(171), SITE(95806)), NM(203), SITE(95807)), Value(0.02), 1)) {
{
Value C5_64565 = ({ const Value t141291[] = {K_64559, Value(3.0), Value(18.0)}; call(G.hue2_1976, undefined, t141291, uint32_t(3)); });
(void)({ const Value t141292 = P14_64563; ({ const Value t141293[] = {listed({listed({listed({Value((-20.0)), Value(210.0)}), listed({Value(20.0), Value(210.0)})}), listed({listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)})})}), ({ const Value t141294 = K_64559; ({ const Value t141295[] = {C5_64565, Value((0.9 * num(get(get(K_64559, NM(171), SITE(95808)), NM(203), SITE(95809)))))}; invoke(t141294, NM(233), SITE(95810), t141295, uint32_t(2)); }); }), Value(2.0)}; invoke(t141292, NM(246), SITE(95811), t141293, uint32_t(3)); }); });
(void)({ const Value t141296 = P14_64563; ({ const Value t141297[] = {Value(0.0), Value(218.0), Value(46.0), C5_64565, Value(0.24)}; invoke(t141296, NM(259), SITE(95812), t141297, uint32_t(5)); }); });
}
}
(void)({ const Value t141298 = P14_64563; ({ const Value t141299[] = {Value(0.0), Value(262.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.95)}; invoke(t141298, NM(257), SITE(95813), t141299, uint32_t(5)); }); });
return undefined;
}
// sternwheeler 66632
Value w10470(const Call& c) { Globals& G = *now_; (void)c;     Value K_64800 = c[0]; Value i_64801 = c[1]; Value T4_64802 = c[2]; 
Value o_64803 = ({ const Value t142070[] = {K_64800, i_64801, T4_64802, Value(2.6), Value(900.0)}; call(G.afloat2_1770, undefined, t142070, uint32_t(5)); });
if (!truthy(o_64803)) {
return undefined;
}
Value P14_64804 = ({ const Value t142071[] = {K_64800, get(o_64803, NM(830), SITE(96315)), made(SHAPE(1583), {get(o_64803, NM(114), SITE(96316)), Value(Jmax(1.0, (1.5 / num(get(o_64803, NM(235), SITE(96317))))))})}; call(G.kit3_2042, undefined, t142071, uint32_t(3)); }); Value W8_64805 = listed({Value(238.0), Value(236.0), Value(228.0)});
(void)({ const Value t142072 = P14_64804; ({ const Value t142073[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(1.5)}), listed({Value(17.0), Value(1.6)}), listed({Value(20.0), Value(2.0)}), listed({Value(18.0), Value(0.0)})}), W8_64805}; invoke(t142072, NM(245), SITE(96318), t142073, uint32_t(2)); }); });
(void)({ const Value t142074 = P14_64804; ({ const Value t142075[] = {Value((-15.0)), Value(1.5), Value(28.0), Value(2.6), W8_64805}; invoke(t142074, NM(82), SITE(96319), t142075, uint32_t(5)); }); });
(void)({ const Value t142076 = P14_64804; ({ const Value t142077[] = {Value((-13.0)), Value(4.1), Value(23.0), Value(2.4), W8_64805}; invoke(t142076, NM(82), SITE(96320), t142077, uint32_t(5)); }); });
(void)({ const Value t142078 = P14_64804; ({ const Value t142079[] = {Value((-3.0)), Value(6.5), Value(10.0), Value(2.2), W8_64805}; invoke(t142078, NM(82), SITE(96321), t142079, uint32_t(5)); }); });
for (Walk t142080(listed({listed({Value((-14.0)), Value(2.2), Value(10.0)}), listed({Value((-12.0)), Value(4.8), Value(8.0)}), listed({Value((-2.0)), Value(7.0), Value(4.0)})})); t142080.next();) { const Value t142081 = listOf(t142080.now()); Value a2_64807 = element(t142081, 0.0); Value b_64808 = element(t142081, 1.0); Value n3_64809 = element(t142081, 2.0);
(void)({ const Value t142082 = P14_64804; ({ const Value t142083[] = {a2_64807, b_64808, n3_64809, Value(1.0), Value(2.7), Value(0.0), Value(1.5), Value(1.2), add(get(i_64801, NM(106), SITE(96322)), n3_64809), made(SHAPE(432), {Value(0.95)})}; invoke(t142082, NM(254), SITE(96323), t142083, uint32_t(10)); }); });
}
for (Walk t142084(listed({Value(4.1), Value(6.5)})); t142084.next();) { Value b_64810 = t142084.now();
(void)({ const Value t142085 = P14_64804; ({ const Value t142086[] = {({ Arr* t142087 = array(3); t142087->push(listed({listed({Value((-16.0)), b_64810}), listed({Value(14.0), b_64810})})); t142087->push(listed({listed({Value((-16.0)), add(b_64810, Value(0.9))}), listed({Value(14.0), add(b_64810, Value(0.9))})})); spread(t142087, ({ const Value t142088 = global(NM(154), SITE(96324)); ({ const Value t142089[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w10471, "", 2, {b_64810}, 2))}; invoke(t142088, NM(100), SITE(96325), t142089, uint32_t(2)); }); })); Value{t142087}; }), listed({Value(186.0), Value(60.0), Value(52.0)}), Value(1.0)}; invoke(t142085, NM(246), SITE(96326), t142086, uint32_t(3)); }); });
}
for (Walk t142090(listed({Value(1.0), Value(5.0)})); t142090.next();) { Value a2_64813 = t142090.now();
{
(void)({ const Value t142091 = P14_64804; ({ const Value t142092[] = {a2_64813, Value(8.7), Value(1.1), Value(5.4), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t142091, NM(255), SITE(96327), t142092, uint32_t(5)); }); });
(void)({ const Value t142093 = P14_64804; ({ const Value t142094[] = {listed({listed({Value((num(a2_64813) - 0.4)), Value(14.1)}), listed({Value((num(a2_64813) - 0.1)), Value(14.8)}), listed({add(a2_64813, Value(1.2)), Value(14.8)}), listed({add(a2_64813, Value(1.5)), Value(14.1)})}), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t142093, NM(245), SITE(96328), t142094, uint32_t(2)); }); });
}
}
if (less(get(get(K_64800, NM(120), SITE(96329)), NM(103), SITE(96330)), Value(0.5), 0)) {
(void)({ const Value t142095 = P14_64804; ({ const Value t142096[] = {Value(3.0), Value(15.0), Value(0.4), Value(2.0), Value(9.0), Value(0.24), Value(9.0)}; invoke(t142095, NM(260), SITE(96331), t142096, uint32_t(7)); }); });
}
double w_64806 = (num(get(K_64800, NM(123), SITE(96332))) * 1.3);
(void)({ const Value t142097 = P14_64804; ({ const Value t142098[] = {Value((-19.6)), Value(2.8), Value(3.1), null}; invoke(t142097, NM(231), SITE(96333), t142098, uint32_t(4)); }); });
(void)({ const Value t142099 = P14_64804; ({ const Value t142100[] = {({ const Value t142101 = global(NM(154), SITE(96334)); ({ const Value t142102[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w10472, "", 2, {Value(w_64806)}, 2))}; invoke(t142101, NM(100), SITE(96335), t142102, uint32_t(2)); }); }), listed({Value(196.0), Value(56.0), Value(48.0)}), Value(1.6)}; invoke(t142099, NM(246), SITE(96336), t142100, uint32_t(3)); }); });
{ double e_64816 = 0.0;
for (; (e_64816 < 9.0); (e_64816 = (e_64816 + 1.0))) {
(void)({ const Value t142104 = P14_64804; ({ const Value t142105[] = {Value(((-14.0) + (e_64816 * 3.4))), Value(4.2), Value(1.5), listed({Value(255.0), Value(222.0), Value(150.0)})}; invoke(t142104, NM(257), SITE(96337), t142105, uint32_t(4)); }); });
} }
(void)({ const Value t142106[] = {K_64800, P14_64804, Value((-22.0)), Value(26.0)}; call(G.wake3_1771, undefined, t142106, uint32_t(4)); });
(void)({ const Value t142107[] = {K_64800, P14_64804, Value((-18.0)), Value(18.0), Value(3.0)}; call(G.mirror_405, undefined, t142107, uint32_t(5)); });
(void)({ const double t142108 = 1.0; set(get(K_64800, NM(128), SITE(96338)), NM(45), Value(t142108), SITE(96339)); t142108; });
return undefined;
}
// slottour 67448
Value w10565(const Call& c) { Globals& G = *now_; (void)c;     Value K_65358 = c[0]; Value q2_65359 = c[1]; Value T4_65360 = c[2]; 
(void)({ const Value t143497[] = {K_65358, q2_65359, Value(0.0), TX(1284), Value(5.6), TX(7511)}; call(G.lying2_2073, undefined, t143497, uint32_t(6)); });
if (!truthy(({ const Value t143498[] = {K_65358}; call(G.out5_2065, undefined, t143498, uint32_t(1)); }))) {
return undefined;
}
{ double e_65361 = 0.0;
for (; (e_65361 < 6.0); (e_65361 = (e_65361 + 1.0))) {
(void)({ const Value t143500[] = {K_65358, q2_65359, Value((4.0 + (e_65361 * 0.95))), made(SHAPE(1661), {Value((truthy(e_65361) ? (-1.0) : 1.0)), Value((truthy(double(i32(e_65361) & i32(1.0))) ? 2.0 : 1.0)), ((e_65361 == 2.0) ? TX(624) : ((e_65361 == 4.0) ? TX(72) : ({ 0.0; undefined; }))), Value(((e_65361 == 5.0) ? 0.7 : 1.0))}), Value(e_65361)}; call(G.one4_2068, undefined, t143500, uint32_t(5)); });
} }
return undefined;
}
// lemonade 67720
Value w10595(const Call& c) { Globals& G = *now_; (void)c;     Value K_65525 = c[0]; Value q2_65526 = c[1]; Value T4_65527 = c[2]; 
Value P14_65528 = f126(K_65525, T4_65527, undefined);
if (truthy(({ const Value t143869[] = {K_65525}; call(G.out5_2065, undefined, t143869, uint32_t(1)); }))) {
(void)({ const Value t143870 = K_65525; ({ const Value t143871[] = {add(get(q2_65526, NM(77), SITE(97436)), Value(0.3)), add(get(q2_65526, NM(108), SITE(97437)), Value(0.5)), ({ const Value t143872[] = {K_65525, get(q2_65526, NM(110), SITE(97438)), made(SHAPE(1643), {Value(1.0), Value(0.78)})}; call(G.kids_403, undefined, t143872, uint32_t(3)); })}; invoke(t143870, NM(125), SITE(97439), t143871, uint32_t(3)); }); });
}
(void)({ const Value t143873 = P14_65528; ({ const Value t143874[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(0.95), listed({Value(236.0), Value(206.0), Value(84.0)})}; invoke(t143873, NM(82), SITE(97440), t143874, uint32_t(5)); }); });
(void)({ const Value t143875[] = {P14_65528, TX(7822), Value(0.0), Value(1.9), Value(0.34), listed({Value(90.0), Value(140.0), Value(90.0)}), Value(0.95)}; call(G.board4_2074, undefined, t143875, uint32_t(7)); });
(void)({ const Value t143876 = P14_65528; ({ const Value t143877[] = {Value((-0.6)), Value(0.95), Value(0.34), Value(0.45), listed({Value(240.0), Value(226.0), Value(130.0)})}; invoke(t143876, NM(255), SITE(97441), t143877, uint32_t(5)); }); });
if (!truthy(({ const Value t143878[] = {K_65525}; call(G.out5_2065, undefined, t143878, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t143879 = K_65525; ({ const Value t143880[] = {Value((num(get(q2_65526, NM(77), SITE(97442))) - 1.5)), get(q2_65526, NM(108), SITE(97443)), ({ const Value t143881[] = {K_65525, add(get(q2_65526, NM(110), SITE(97444)), Value(1.0)), made(SHAPE(1288), {Value(1.0), TX(959)})}; call(G.kids_403, undefined, t143881, uint32_t(3)); })}; invoke(t143879, NM(125), SITE(97445), t143880, uint32_t(3)); }); });
(void)({ const Value t143882[] = {K_65525, q2_65526, Value(1.9), made(SHAPE(187), {Value((-1.0)), TX(623)})}; call(G.one4_2068, undefined, t143882, uint32_t(4)); });
return undefined;
}
// muledeer 67856
Value w10609(const Call& c) { Globals& G = *now_; (void)c;     Value K_65593 = c[0]; Value q2_65594 = c[1]; Value T4_65595 = c[2]; 
(void)({ const Value t144080[] = {K_65593, q2_65594, (less(({ const Value t144081 = T4_65595; ({ const Value t144082[] = {Value(2.0)}; invoke(t144081, NM(126), SITE(97549), t144082, uint32_t(1)); }); }), Value(0.4), 0) ? TX(1828) : TX(1827)), Value((2.0 + double(i32((num(({ const Value t144083 = T4_65595; ({ const Value t144084[] = {Value(1.0)}; invoke(t144083, NM(126), SITE(97550), t144084, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(9.0), made(SHAPE(1686), {TX(1827), listed({TX(7799), TX(7830)}), Value(0.86)})}; call(G.flock_2078, undefined, t144080, uint32_t(6)); });
return undefined;
}
// javelinas 68392
Value w10672(const Call& c) { Globals& G = *now_; (void)c;     Value K_65944 = c[0]; Value q2_65945 = c[1]; Value T4_65946 = c[2]; 
(void)({ const Value t144982[] = {K_65944, q2_65945, TX(1299), Value((4.0 + double(i32((num(({ const Value t144983 = T4_65946; ({ const Value t144984[] = {Value(1.0)}; invoke(t144983, NM(126), SITE(98118), t144984, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(6.0), made(SHAPE(1705), {listed({TX(7882), TX(7883)}), Value(0.72), TX(7884)})}; call(G.flock_2078, undefined, t144982, uint32_t(6)); });
return undefined;
}
// leg3 68677
Value f10699(double s2_66136, Value P14_66126, Value K_66123, Value i_66124, Value q2_66128) { Globals& G = *now_; 
Value o_66137 = ({ const Value t145478[] = {Value(8.0), Value(function(w10700, "", 1, {Value(s2_66136)}, 2))}; call(G.ring_2093, undefined, t145478, uint32_t(2)); }); Value n3_66138 = ({ const Value t145479[] = {Value(8.0), Value(function(w10701, "", 1, {Value(s2_66136)}, 2))}; call(G.ring_2093, undefined, t145479, uint32_t(2)); });
(void)({ const Value t145480 = P14_66126; ({ const Value t145481[] = {({ Arr* t145482 = array(2); spread(t145482, o_66137); spread(t145482, ({ const Value t145484 = ({ const Value t145483 = n3_66138; invoke(t145483, NM(211), SITE(98417), nullptr, uint32_t(0)); }); invoke(t145484, NM(201), SITE(98418), nullptr, uint32_t(0)); })); Value{t145482}; }), ({ const Value t145485 = K_66123; ({ const Value t145486[] = {({ const Value t145487 = K_66123; ({ const Value t145488[] = {({ const Value t145489 = K_66123; ({ const Value t145490[] = {get(i_66124, NM(108), SITE(98419)), ({ const Value t145491 = get(K_66123, NM(171), SITE(98420)); ({ const Value t145492[] = {q2_66128}; invoke(t145491, NM(267), SITE(98421), t145492, uint32_t(1)); }); })}; invoke(t145489, NM(284), SITE(98422), t145490, uint32_t(2)); }); }), get(get(K_66123, NM(171), SITE(98423)), NM(78), SITE(98424)), Value(0.3)}; invoke(t145487, NM(234), SITE(98425), t145488, uint32_t(3)); }); }), Value(0.34)}; invoke(t145485, NM(233), SITE(98426), t145486, uint32_t(2)); }); }), Value(false)}; invoke(t145480, NM(245), SITE(98427), t145481, uint32_t(3)); }); });
(void)({ const Value t145493 = P14_66126; ({ const Value t145494[] = {o_66137, n3_66138, Value(9.0), q2_66128, Value(1.0)}; invoke(t145493, NM(256), SITE(98428), t145494, uint32_t(5)); }); });
return undefined;
}
// set5 69733
Value w10759(const Call& c) { (void)c;     Value n3_66447 = c[0]; Value f3_66448 = c[1]; 
return ({ const Value t146258 = global(NM(154), SITE(98900)); ({ const Value t146259[] = {made(SHAPE(11), {n3_66447}), Value(function(w10760, "", 2, {f3_66448}, 2))}; invoke(t146258, NM(100), SITE(98901), t146259, uint32_t(2)); }); });
}
// r 71999
Value f11030(double n3_67807, Value i_67797) { Globals& G = *now_; 
return ({ const Value t149703[] = {get(i_67797, NM(106), SITE(101015)), Value(n3_67807)}; call(G.hash_226, undefined, t149703, uint32_t(2)); });
}
// function 72020
Value w11031(const Call& c) { (void)c;     Value a2_67812 = c[0]; 
return listed({listed({Value((num(a2_67812) * 0.5)), Value(6.5)}), listed({a2_67812, Value(2.9)})});
}
// underlorry 74660
Value w11263(const Call& c) { Globals& G = *now_; (void)c;     Value K_69099 = c[0]; Value q2_69100 = c[1]; Value T4_69101 = c[2]; 
const Value t153269 = T4_69101; needObject(t153269); Value r_69102 = get(t153269, NM(126), SITE(103223)); Value m3_69103 = get(t153269, NM(235), SITE(103224)); Value P14_69104 = ({ const Value t153270[] = {K_69099, get(T4_69101, NM(7), SITE(103225)), get(T4_69101, NM(8), SITE(103226)), m3_69103, get(T4_69101, NM(239), SITE(103227))}; call(G.pen5_2241, undefined, t153270, uint32_t(5)); }); Value f3_69105 = get(T4_69101, NM(161), SITE(103228)); Value H6_69106 = (less(get(q2_69100, NM(108), SITE(103231)), Value(52.0), 0) ? get(get(K_69099, NM(119), SITE(103229)), NM(40), SITE(103230)) : Value(function(w11264, "", 1, {K_69099, q2_69100}, 2)));
(void)({ const Value t153271 = K_69099; ({ const Value t153272[] = {made(SHAPE(1772), {TX(1997), get(q2_69100, NM(110), SITE(103232)), get(q2_69100, NM(77), SITE(103233)), Value(1.0), Value(0.0), Value(8.3), ({ Value t153273 = listed({TX(8042), TX(8053), TX(8054), TX(8055)}); element(t153273, double(i32(num(get(q2_69100, NM(110), SITE(103234)))) & i32(3.0))); }), TX(8056), Value(0.0), Value(1.0), Value(true)}), get(q2_69100, NM(108), SITE(103235)), H6_69106}; invoke(t153271, NM(1476), SITE(103236), t153272, uint32_t(3)); }); });
double sw_69107 = (0.05 * std::sin((num(get(K_69099, NM(123), SITE(103237))) * 0.8)));
(void)({ const Value t153274 = P14_69104; ({ const Value t153275[] = {listed({listed({Value((-1.5)), Value(0.92)}), listed({Value(((-0.2) + sw_69107)), Value(0.12), Value(2.1), Value(0.92)}), listed({Value(((-0.2) + sw_69107)), Value((-0.04)), Value((-1.5)), Value(0.92)})}), ({ const Value t153276[] = {listed({Value(206.0), Value(170.0), Value(86.0)})}; call(f3_69105, undefined, t153276, uint32_t(1)); })}; invoke(t153274, NM(481), SITE(103238), t153275, uint32_t(2)); }); });
(void)({ const Value t153277 = P14_69104; ({ const Value t153278[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value(sw_69107), Value(0.34), Value(1.2), Value(0.62)})}), null, ({ const Value t153279[] = {listed({Value(84.0), Value(100.0), Value(128.0)})}; call(f3_69105, undefined, t153279, uint32_t(1)); })}; invoke(t153277, NM(481), SITE(103239), t153278, uint32_t(3)); }); });
(void)({ const Value t153280 = P14_69104; ({ const Value t153281[] = {Value((-0.96)), Value(0.66), Value(0.12), ({ const Value t153282[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_69105, undefined, t153282, uint32_t(1)); })}; invoke(t153280, NM(231), SITE(103240), t153281, uint32_t(4)); }); });
(void)({ const Value t153283 = P14_69104; ({ const Value t153284[] = {listed({listed({Value(5.2), Value(0.0)}), listed({Value(5.9), Value(0.9)}), listed({Value(6.6), Value(0.0)})}), ({ const Value t153285[] = {listed({Value(192.0), Value(72.0), Value(54.0)})}; call(f3_69105, undefined, t153285, uint32_t(1)); })}; invoke(t153283, NM(245), SITE(103241), t153284, uint32_t(2)); }); });
if (less(({ const Value t153286[] = {Value(1.0)}; call(r_69102, undefined, t153286, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t153287 = K_69099; ({ const Value t153288[] = {Value((num(get(q2_69100, NM(77), SITE(103242))) - 5.6)), get(q2_69100, NM(108), SITE(103243)), ({ Obj* t153289 = object(3); copyInto(t153289, ({ const Value t153290 = K_69099; ({ const Value t153291[] = {get(q2_69100, NM(110), SITE(103244))}; invoke(t153290, NM(353), SITE(103245), t153291, uint32_t(1)); }); })); t153289->put(NM(113), TX(866)); t153289->put(NM(538), TX(1044)); Value{t153289}; })}; invoke(t153287, NM(125), SITE(103246), t153288, uint32_t(3)); }); });
}
return undefined;
}
// function 75308
Value w11304(const Call& c) { (void)c;   const Value a2_69434 = c.fn->held_()[0];  const Value t154202 = listOf(c[0]); Value x_69436 = element(t154202, 0.0); Value y_69437 = element(t154202, 1.0); 
return listed({({ Value t154203 = add(a2_69434, Value(0.1)); add(t154203, Value((num(x_69436) * 3.4))); }), Value((0.5 + (num(y_69437) * 3.2)))});
}
// S7 75339
Value w11309(const Call& c) { (void)c;     Value w_69458 = c[0]; Value d_69459 = c[1]; Value h4_69460 = c[2]; Value at14_69461 = c[3]; Value m3_69462 = restArgs(c, 4); 
return made(SHAPE(1786), {listed({w_69458, d_69459, h4_69460}), at14_69461, m3_69462});
}
// palmlorry 77022
Value w11411(const Call& c) { Globals& G = *now_; (void)c;     Value K_70263 = c[0]; Value q2_70264 = c[1]; Value T4_70265 = c[2]; 
Value P14_70266 = ({ const Value t156627[] = {K_70263, get(T4_70265, NM(7), SITE(105359)), get(T4_70265, NM(8), SITE(105360)), get(T4_70265, NM(235), SITE(105361)), get(T4_70265, NM(239), SITE(105362))}; call(G.pen5_2241, undefined, t156627, uint32_t(5)); }); Value f3_70267 = get(T4_70265, NM(161), SITE(105363));
(void)({ const Value t156628 = K_70263; ({ const Value t156629[] = {made(SHAPE(1772), {TX(1997), get(q2_70264, NM(110), SITE(105364)), get(q2_70264, NM(77), SITE(105365)), Value(1.0), Value(0.0), Value(8.3), ({ Value t156630 = listed({TX(8042), TX(8053), TX(8055)}); element(t156630, Jmod(double(i32(num(get(q2_70264, NM(110), SITE(105366)))) & i32(255.0)), 3.0)); }), TX(8056), Value(0.0), Value(1.0), Value(true)}), get(q2_70264, NM(108), SITE(105367)), ({ const Value t156631[] = {K_70263, q2_70264}; call(G.verge3_2338, undefined, t156631, uint32_t(2)); })}; invoke(t156628, NM(1476), SITE(105368), t156629, uint32_t(3)); }); });

{ double j_70276 = 0.0;
for (; (j_70276 < 2.0); (j_70276 = (j_70276 + 1.0))) {
{ double e_70277 = 0.0;
for (; ({ double t156634 = e_70277; (t156634 < (15.0 - (j_70276 * 3.0))); }); (e_70277 = (e_70277 + 1.0))) {
(void)({ double t156638 = ({ double t156635 = ((-3.9) + (j_70276 * 0.6)); (t156635 + (e_70277 * 0.4)); }); double t156639 = ({ double t156636 = (2.98 + (j_70276 * 0.3)); (t156636 + (0.06 * double(i32(e_70277) & i32(1.0)))); }); f11412(t156638, t156639, ({ double t156637 = e_70277; (t156637 + (j_70276 * 5.0)); }), q2_70264, P14_70266, f3_70267, T4_70265); });
} }
} }
{ double j_70278 = 0.0;
for (; (j_70278 < 2.0); (j_70278 = (j_70278 + 1.0))) {
{ double e_70279 = 0.0;
for (; ({ double t156642 = e_70279; (t156642 < (7.0 - (j_70278 * 2.0))); }); (e_70279 = (e_70279 + 1.0))) {
(void)({ double t156645 = ({ double t156643 = ((-6.7) + (j_70278 * 0.4)); (t156643 + (e_70279 * 0.4)); }); double t156646 = (0.2 + (j_70278 * 0.32)); f11412(t156645, t156646, (({ double t156644 = e_70279; (t156644 + j_70278); }) + 3.0), q2_70264, P14_70266, f3_70267, T4_70265); });
} }
} }
(void)({ const Value t156647 = K_70263; ({ const Value t156648[] = {Value((num(get(q2_70264, NM(77), SITE(105369))) - 5.0)), Value((num(get(q2_70264, NM(108), SITE(105370))) - 0.3)), ({ Obj* t156649 = object(3); copyInto(t156649, ({ const Value t156650 = K_70263; ({ const Value t156651[] = {get(q2_70264, NM(110), SITE(105371))}; invoke(t156650, NM(353), SITE(105372), t156651, uint32_t(1)); }); })); t156649->put(NM(113), TX(959)); t156649->put(NM(114), Value(1.0)); Value{t156649}; })}; invoke(t156647, NM(125), SITE(105373), t156648, uint32_t(3)); }); });
(void)({ const Value t156652 = K_70263; ({ const Value t156653[] = {Value((num(get(q2_70264, NM(77), SITE(105374))) - 7.4)), Value((num(get(q2_70264, NM(108), SITE(105375))) - 0.3)), ({ Obj* t156654 = object(4); copyInto(t156654, ({ const Value t156655 = K_70263; ({ const Value t156656[] = {add(get(q2_70264, NM(110), SITE(105376)), Value(1.0))}; invoke(t156655, NM(353), SITE(105377), t156656, uint32_t(1)); }); })); t156654->put(NM(113), TX(625)); t156654->put(NM(114), Value(1.0)); t156654->put(NM(57), TX(934)); Value{t156654}; })}; invoke(t156652, NM(125), SITE(105378), t156653, uint32_t(3)); }); });
return undefined;
}
// function 78439
Value w11525(const Call& c) { (void)c;   const double n3_71040 = num(c.fn->held_()[0]); const Value K_71034 = c.fn->held_()[1]; const Value q2_71035 = c.fn->held_()[2]; const double dir_71037 = num(c.fn->held_()[3]); const Value u_71038 = c.fn->held_()[4]; const Value S37_71041 = c.fn->held_()[5];   
{ double j_71042 = 0.0;
for (; (j_71042 < n3_71040); (j_71042 = (j_71042 + 1.0))) {
(void)({ const Value t158831 = K_71034; ({ const Value t158832[] = {({ Value t158833 = get(q2_71035, NM(77), SITE(106632)); add(t158833, Value((dir_71037 * (num(u_71038) - (j_71042 * 1.5))))); }), ({ Value t158834 = get(q2_71035, NM(108), SITE(106633)); add(t158834, Value((double(i32(j_71042) & i32(1.0)) * 0.8))); }), ({ Obj* t158835 = object(7); copyInto(t158835, ({ const Value t158836 = K_71034; ({ const Value t158837[] = {({ Value t158838 = get(q2_71035, NM(110), SITE(106634)); add(t158838, Value(j_71042)); })}; invoke(t158836, NM(353), SITE(106635), t158837, uint32_t(1)); }); })); t158835->put(NM(130), element(S37_71041, Jmod(double(i32(num(({ Value t158839 = get(q2_71035, NM(110), SITE(106636)); add(t158839, Value(j_71042)); }))) & i32(255.0)), 5.0))); t158835->put(NM(131), TX(979)); t158835->put(NM(114), Value(dir_71037)); t158835->put(NM(111), Value(({ double t158840 = (num(u_71038) * 2.4); (t158840 + (j_71042 * 0.6)); }))); t158835->put(NM(336), Value(true)); t158835->put(NM(135), Value(0.98)); Value{t158835}; })}; invoke(t158831, NM(125), SITE(106637), t158832, uint32_t(3)); }); });
} }
return undefined;
}
// eve 78654
Value w11556(const Call& c) { (void)c;     Value e_71210 = c[0]; 
return Value((less(get(e_71210, NM(203), SITE(106946)), Value(0.35), 1) && less(get(get(e_71210, NM(120), SITE(106947)), NM(103), SITE(106948)), Value(0.2), 0)));
}
// species 79412
Value w11596(const Call& c) { (void)c;     Value r_71338 = c[0]; 
return (less(r_71338, Value(0.56), 0) ? listed({TX(8131), Value(1.0), Value(2.6)}) : (less(r_71338, Value(0.7), 0) ? listed({TX(7990), Value(1.2), Value(2.6)}) : (less(r_71338, Value(0.84), 0) ? listed({TX(88), Value(0.8), Value(1.8)}) : listed({TX(110), Value(0.6), Value(2.0)}))));
}
// poultry 80154
Value w11645(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71454 = c[0]; 
const Value t159742 = S37_71454; needObject(t159742); Value P14_71455 = get(t159742, NM(633), SITE(107155)); Value mat5_71456 = get(t159742, NM(240), SITE(107156)); Value K_71457 = get(t159742, NM(988), SITE(107157)); Value cane2_71458 = ({ const Value t159743[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_71456, undefined, t159743, uint32_t(1)); });
(void)({ const Value t159744 = S37_71454; ({ const Value t159745[] = {Value(function(w11646, "", 0, {P14_71455, K_71457, S37_71454, cane2_71458, mat5_71456}, 2))}; invoke(t159744, NM(1034), SITE(107158), t159745, uint32_t(1)); }); });
if (less(({ const Value t159746 = S37_71454; ({ const Value t159747[] = {Value(3.0)}; invoke(t159746, NM(126), SITE(107159), t159747, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t159748[] = {S37_71454, Value(0.0), ({ const Value t159749 = S37_71454; ({ const Value t159750[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t159749, NM(919), SITE(107160), t159750, uint32_t(2)); }); })}; call(G.sunshade_6264, undefined, t159748, uint32_t(3)); });
}
(void)({ const Value t159751[] = {S37_71454, listed({Value((-2.7))})}; call(G.buyers2_2419, undefined, t159751, uint32_t(2)); });
return undefined;
}
// P03 80309
Value w11671(const Call& c) { Globals& G = *now_; (void)c;     Value K_71538 = c[0]; Value T4_71539 = c[1]; Value i_71540 = c[2]; 
(void)({ const double t159929 = 0.9; set(get(K_71538, NM(128), SITE(107280)), NM(162), Value(t159929), SITE(107281)); t159929; });
return ({ const Value t159930[] = {K_71538, get(T4_71539, NM(83), SITE(107282)), add(({ const Value t159931 = K_71538; ({ const Value t159932[] = {({ const Value t159933 = get(K_71538, NM(119), SITE(107283)); ({ const Value t159934[] = {get(i_71540, NM(77), SITE(107284))}; invoke(t159933, NM(40), SITE(107285), t159934, uint32_t(1)); }); }), get(i_71540, NM(108), SITE(107286))}; invoke(t159931, NM(297), SITE(107287), t159932, uint32_t(2)); }); }), Value(1.0)), get(T4_71539, NM(235), SITE(107288)), get(T4_71539, NM(48), SITE(107289))}; call(G.pen5_2241, undefined, t159930, uint32_t(5)); });
}
// function 80439
Value w11685(const Call& c) { (void)c;     Value e_71622 = c[0]; 
return Value(less(get(e_71622, NM(203), SITE(107414)), Value(0.4), 0));
}
// mangrove 81432
Value w11750(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71844 = c[0]; 
Value m3_71845 = Value(array());
{ double i_71847 = 0.0;
for (; (i_71847 < 7.0); (i_71847 = (i_71847 + 1.0))) {
{
double u_71848 = (((i_71847 / 6.0) * 2.0) - 1.0);
(void)({ const Value t160476 = m3_71845; ({ const Value t160477[] = {({ const Value t160478[] = {Value(({ double t160479 = (num(s2_71844) * 7.0); (t160479 + i_71847); })), Value((u_71848 * 0.56)), Value(((0.62 + (0.1 * (1.0 - (u_71848 * u_71848)))) + (0.06 * num(({ const Value t160480[] = {s2_71844, Value(i_71847)}; call(G.hash_226, undefined, t160480, uint32_t(2)); }))))), Value(0.22), Value(0.2), Value(11.0), Value(0.24)}; call(G.blob2_2255, undefined, t160478, uint32_t(7)); })}; invoke(t160476, NM(2), SITE(107578), t160477, uint32_t(1)); }); });
}
} }
(void)({ const Value t160481 = m3_71845; ({ const Value t160482[] = {({ const Value t160483[] = {Value((num(s2_71844) * 3.0)), Value(0.0), Value(0.8), Value(0.36), Value(0.17), Value(12.0), Value(0.2)}; call(G.blob2_2255, undefined, t160483, uint32_t(7)); })}; invoke(t160481, NM(2), SITE(107579), t160482, uint32_t(1)); }); });
{ double i_71849 = 0.0;
for (; (i_71849 < 9.0); (i_71849 = (i_71849 + 1.0))) {
{
double x_71850 = ((((i_71849 / 8.0) * 2.0) - 1.0) * 0.6); double k_71851 = (0.06 * (num(({ const Value t160485[] = {s2_71844, Value(i_71849), Value(2.0)}; call(G.hash_226, undefined, t160485, uint32_t(3)); })) - 0.5));
(void)({ const Value t160486 = m3_71845; ({ const Value t160487[] = {listed({listed({Value((x_71850 * 0.7)), Value(0.5)}), listed({Value(((x_71850 * 0.95) + k_71851)), Value(0.24)}), listed({Value(((x_71850 * 1.05) + k_71851)), Value(0.0)}), listed({Value((((x_71850 * 1.05) + k_71851) + 0.022)), Value(0.0)}), listed({Value((((x_71850 * 0.95) + k_71851) + 0.024)), Value(0.25)}), listed({Value(((x_71850 * 0.7) + 0.03)), Value(0.5)})})}; invoke(t160486, NM(2), SITE(107580), t160487, uint32_t(1)); }); });
}
} }
Value g_71846 = ({ const Value t160488[] = {m3_71845}; call(G.many3_2251, undefined, t160488, uint32_t(1)); });
(void)({ const double t160489 = 12.0; set(g_71846, NM(1420), Value(t160489), SITE(107581)); t160489; });
(void)({ const Value t160490 = listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.76)), Value(0.5)}), listed({Value((-0.5)), Value(0.84)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(0.3), Value(0.96)}), listed({Value(0.62), Value(0.76)}), listed({Value(0.78), Value(0.46)}), listed({Value(0.68), Value(0.0)})}); set(g_71846, NM(337), t160490, SITE(107582)); t160490; });
return g_71846;
}
// bannerplane 82057
Value w11789(const Call& c) { Globals& G = *now_; (void)c;     Value K_72048 = c[0]; Value i_72049 = c[1]; Value T4_72050 = c[2]; 
const Value t161006 = K_72048; needObject(t161006); Value c2_72051 = get(t161006, NM(128), SITE(107853)); Value css12_72052 = get(t161006, NM(233), SITE(107854)); Value L3_72053 = get(t161006, NM(171), SITE(107855)); Value time_72054 = get(t161006, NM(123), SITE(107856)); const Value t161010 = listOf(({ const Value t161007[] = {add(time_72054, Value((num(({ const Value t161008 = T4_72050; ({ const Value t161009[] = {Value(2.0)}; invoke(t161008, NM(126), SITE(107857), t161009, uint32_t(1)); }); })) * 200.0))), Value(19.0), Value(620.0), Value(110.0)}; call(G.lap_2036, undefined, t161007, uint32_t(4)); })); Value u_72055 = element(t161010, 0.0); Value off3_72056 = element(t161010, 1.0); Value h4_72057 = element(t161010, 2.0); double fade__72058 = ({ double t161013 = (1.0 - num(({ const Value t161011[] = {get(L3_72053, NM(203), SITE(107858)), Value(0.25), Value(0.7)}; call(G.ease_225, undefined, t161011, uint32_t(3)); }))); (t161013 * (1.0 - num(({ const Value t161012[] = {get(get(K_72048, NM(120), SITE(107859)), NM(103), SITE(107860)), Value(0.1), Value(0.4)}; call(G.ease_225, undefined, t161012, uint32_t(3)); })))); });
if ((fade__72058 < 0.02)) {
return undefined;
}
double dir_72059 = (less(h4_72057, Value(0.0), 0) ? (-1.0) : 1.0); Value z_72060 = add(get(i_72049, NM(108), SITE(107861)), off3_72056); double m3_72061 = ({ Value t161014 = get(K_72048, NM(181), SITE(107862)); (num(t161014) / num(add(z_72060, get(K_72048, NM(285), SITE(107863))))); }); Value x_72062 = ({ const Value t161015 = K_72048; ({ const Value t161016[] = {add(get(i_72049, NM(77), SITE(107864)), u_72055), z_72060}; invoke(t161015, NM(296), SITE(107865), t161016, uint32_t(2)); }); }); double y_72063 = ({ double t161022 = ({ Value t161021 = ({ const Value t161017 = K_72048; ({ const Value t161018[] = {add(({ const Value t161019 = get(K_72048, NM(119), SITE(107866)); ({ const Value t161020[] = {get(i_72049, NM(77), SITE(107867))}; invoke(t161019, NM(40), SITE(107868), t161020, uint32_t(1)); }); }), Value(13.0)), z_72060}; invoke(t161017, NM(297), SITE(107869), t161018, uint32_t(2)); }); }); (num(t161021) - Jmin(30.0, ((0.035 * num(get(i_72049, NM(108), SITE(107870)))) * m3_72061))); }); (t161022 + (1.2 * std::sin((num(time_72054) * 0.8)))); }); Value P14_72064 = ({ const Value t161023[] = {K_72048, Value(0.0), Value(0.0), Value((m3_72061 * 1.7)), get(T4_72050, NM(48), SITE(107871)), Value(dir_72059)}; call(G.pen5_2241, undefined, t161023, uint32_t(6)); }); Value t_72065 = ({ Value t161024 = listed({TX(8230), TX(8231), TX(8232), TX(8233), TX(8234)}); element(t161024, Jmod(num(get(i_72049, NM(106), SITE(107872))), 5.0)); });
if ((less(x_72062, Value((num(get(get(K_72048, NM(82), SITE(107873)), NM(7), SITE(107874))) - (60.0 * m3_72061))), 0) || less(x_72062, add(get(K_72048, NM(300), SITE(107875)), Value((60.0 * m3_72061))), 1))) {
return undefined;
}
(void)({ const Value t161025 = c2_72051; invoke(t161025, NM(31), SITE(107876), nullptr, uint32_t(0)); });
(void)({ const Value t161026 = c2_72051; ({ const Value t161027[] = {x_72062, Value(y_72063)}; invoke(t161026, NM(180), SITE(107877), t161027, uint32_t(2)); }); });
(void)({ const Value t161028 = c2_72051; ({ const Value t161029[] = {Value(Jmax(0.12, std::fabs(num(h4_72057)))), Value(1.0)}; invoke(t161028, NM(155), SITE(107878), t161029, uint32_t(2)); }); });
(void)({ const double t161030 = fade__72058; set(c2_72051, NM(45), Value(t161030), SITE(107879)); t161030; });
(void)({ const double t161031 = 0.9; set(c2_72051, NM(162), Value(t161031), SITE(107880)); t161031; });
(void)({ const Value t161032 = P14_72064; ({ const Value t161033[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)}), listed({Value((-3.1)), Value(1.0)}), listed({Value((-2.6)), Value(0.3)}), listed({Value(0.6), Value(0.8)}), listed({Value(1.6), Value(0.7), Value(2.2), Value(0.1)}), listed({Value(1.0), Value((-0.5)), Value((-3.4)), Value(0.0)})}), ({ const Value t161034 = T4_72050; ({ const Value t161035[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t161034, NM(240), SITE(107881), t161035, uint32_t(1)); }); })}; invoke(t161032, NM(481), SITE(107882), t161033, uint32_t(2)); }); });
(void)({ const Value t161036 = P14_72064; ({ const Value t161037[] = {listed({listed({Value((-0.8)), Value(0.9)}), listed({Value(1.0), Value(1.1)}), listed({Value(1.1), Value(0.85)}), listed({Value((-0.8)), Value(0.7)})}), ({ const Value t161038 = T4_72050; ({ const Value t161039[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t161038, NM(240), SITE(107883), t161039, uint32_t(1)); }); })}; invoke(t161036, NM(245), SITE(107884), t161037, uint32_t(2)); }); });
(void)({ const Value t161040 = P14_72064; ({ const Value t161041[] = {listed({listed({listed({Value(0.2), Value((-0.3))}), listed({Value(0.5), Value((-0.9))})}), listed({listed({Value(2.3), Value((-0.7))}), listed({Value(2.3), Value(0.9)})})}), ({ const Value t161042[] = {get(K_72048, NM(48), SITE(107885)), Value(0.7)}; call(css12_72052, undefined, t161042, uint32_t(2)); })}; invoke(t161040, NM(246), SITE(107886), t161041, uint32_t(2)); }); });
double w_72066 = (num(lengthOf(t_72065, SITE(107887))) * 1.25); double a2_72067 = ((-8.0) - w_72066);
(void)({ const Value t161043 = P14_72064; ({ const Value t161044[] = {listed({listed({listed({Value((-3.5)), Value(0.1)}), listed({Value((-8.0)), Value(0.0)})})}), ({ const Value t161045[] = {get(K_72048, NM(48), SITE(107888)), Value(0.5)}; call(css12_72052, undefined, t161045, uint32_t(2)); }), Value(0.7)}; invoke(t161043, NM(246), SITE(107889), t161044, uint32_t(3)); }); });
Value top2_72069 = Value(array()); Value bot_72070 = Value(array());
{ double e_72073 = 0.0;
for (; (e_72073 <= 12.0); (e_72073 = (e_72073 + 1.0))) {
{
double q2_72074 = (a2_72067 + ((w_72066 * e_72073) / 12.0));
(void)({ const Value t161047 = top2_72069; ({ const Value t161048[] = {listed({Value(q2_72074), Value((1.1 + f11790(q2_72074, time_72054)))})}; invoke(t161047, NM(2), SITE(107890), t161048, uint32_t(1)); }); });
(void)({ const Value t161049 = bot_72070; ({ const Value t161050[] = {listed({Value(q2_72074), Value(((-1.1) + f11790(q2_72074, time_72054)))})}; invoke(t161049, NM(2), SITE(107891), t161050, uint32_t(1)); }); });
}
} }
(void)({ const Value t161051 = P14_72064; ({ const Value t161052[] = {({ Arr* t161053 = array(2); spread(t161053, top2_72069); spread(t161053, ({ const Value t161054 = bot_72070; invoke(t161054, NM(201), SITE(107892), nullptr, uint32_t(0)); })); Value{t161053}; }), ({ const Value t161055[] = {({ const Value t161056 = K_72048; ({ const Value t161057[] = {({ const Value t161058 = L3_72053; ({ const Value t161059[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t161058, NM(267), SITE(107893), t161059, uint32_t(1)); }); }), get(L3_72053, NM(274), SITE(107894)), Value(0.15)}; invoke(t161056, NM(234), SITE(107895), t161057, uint32_t(3)); }); }), Value(0.92)}; call(css12_72052, undefined, t161055, uint32_t(2)); })}; invoke(t161051, NM(245), SITE(107896), t161052, uint32_t(2)); }); });
Value n3_72071 = lengthOf(t_72065, SITE(107897));
{ double e_72075 = 0.0;
for (; less(Value(e_72075), n3_72071, 0); (e_72075 = (e_72075 + 1.0))) {
{
double q2_72076 = ((dir_72059 > 0.0) ? (a2_72067 + (((e_72075 + 0.5) * w_72066) / num(n3_72071))) : ((a2_72067 + w_72066) - (((e_72075 + 0.5) * w_72066) / num(n3_72071))));
(void)({ const Value t161061 = P14_72064; ({ const Value t161062[] = {element(t_72065, e_72075), Value(q2_72076), Value(((-0.62) + f11790(q2_72076, time_72054))), Value(1.55), ({ const Value t161063[] = {({ const Value t161064 = K_72048; ({ const Value t161065[] = {({ const Value t161066 = L3_72053; ({ const Value t161067[] = {listed({Value(184.0), Value(52.0), Value(50.0)})}; invoke(t161066, NM(267), SITE(107898), t161067, uint32_t(1)); }); }), get(L3_72053, NM(274), SITE(107899)), Value(0.15)}; invoke(t161064, NM(234), SITE(107900), t161065, uint32_t(3)); }); })}; call(css12_72052, undefined, t161063, uint32_t(1)); })}; invoke(t161061, NM(37), SITE(107901), t161062, uint32_t(5)); }); });
}
} }
(void)({ const Value t161068 = c2_72051; invoke(t161068, NM(38), SITE(107902), nullptr, uint32_t(0)); });
return undefined;
}
// function 82193
Value w11801(const Call& c) { (void)c;     Value __72175 = c[0]; Value e_72176 = c[1]; 
return listed({add(Value((-9.5)), e_72176), Value(3.35)});
}
// pondfountain 83329
Value w11914(const Call& c) { Globals& G = *now_; (void)c;     Value K_73004 = c[0]; Value q2_73005 = c[1]; Value T4_73006 = c[2]; 
Value P14_73007 = ({ const Value t164043[] = {K_73004, T4_73006}; call(G.small6_2480, undefined, t164043, uint32_t(2)); }); const Value t164044 = K_73004; needObject(t164044); Value c2_73008 = get(t164044, NM(128), SITE(109760)); Value css12_73009 = get(t164044, NM(233), SITE(109761)); Value L3_73010 = get(t164044, NM(171), SITE(109762)); Value time_73011 = get(t164044, NM(123), SITE(109763));
(void)({ const Value t164045 = c2_73008; invoke(t164045, NM(159), SITE(109764), nullptr, uint32_t(0)); });
(void)({ const Value t164046 = c2_73008; ({ const Value t164047[] = {get(T4_73006, NM(7), SITE(109765)), get(T4_73006, NM(8), SITE(109766)), Value((13.0 * num(get(T4_73006, NM(235), SITE(109767))))), Value((1.5 * num(get(T4_73006, NM(235), SITE(109768))))), Value(0.0), Value(0.0), Value(G.TAU42_2467)}; invoke(t164046, NM(160), SITE(109769), t164047, uint32_t(7)); }); });
(void)({ const Value t164051 = ({ const Value t164048[] = {({ const Value t164049 = K_73004; ({ const Value t164050[] = {get(L3_73010, NM(274), SITE(109770)), get(L3_73010, NM(13), SITE(109771)), Value(0.3)}; invoke(t164049, NM(234), SITE(109772), t164050, uint32_t(3)); }); })}; call(css12_73009, undefined, t164048, uint32_t(1)); }); set(c2_73008, NM(25), t164051, SITE(109773)); t164051; });
(void)({ const Value t164052 = c2_73008; invoke(t164052, NM(161), SITE(109774), nullptr, uint32_t(0)); });
(void)({ const Value t164054 = ({ const Value t164053[] = {get(K_73004, NM(48), SITE(109775)), Value(0.4)}; call(css12_73009, undefined, t164053, uint32_t(2)); }); set(c2_73008, NM(158), t164054, SITE(109776)); t164054; });
(void)({ const Value t164055 = c2_73008; invoke(t164055, NM(163), SITE(109777), nullptr, uint32_t(0)); });
double h4_73012 = (3.4 + (0.3 * std::sin((num(time_73011) * 1.3))));
(void)({ const Value t164056 = P14_73007; ({ const Value t164057[] = {listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-1.6)), Value((h4_73012 * 1.2)), Value(0.0), Value(h4_73012)}), listed({Value(1.6), Value((h4_73012 * 1.2)), Value(2.2), Value(0.0)}), listed({Value(0.9), Value((h4_73012 * 0.5)), Value(0.0), Value((h4_73012 * 0.7))}), listed({Value((-0.9)), Value((h4_73012 * 0.5)), Value((-2.2)), Value(0.0)})}), ({ const Value t164058[] = {({ const Value t164059 = K_73004; ({ const Value t164060[] = {get(L3_73010, NM(274), SITE(109778)), G.WHITE15_2468, Value(((0.4 * num(get(L3_73010, NM(263), SITE(109779)))) + 0.1))}; invoke(t164059, NM(234), SITE(109780), t164060, uint32_t(3)); }); }), Value(0.55)}; call(css12_73009, undefined, t164058, uint32_t(2)); }), Value(false)}; invoke(t164056, NM(481), SITE(109781), t164057, uint32_t(3)); }); });
return undefined;
}
// pool3 83821
Value w11950(const Call& c) { Globals& G = *now_; (void)c;     Value sd_73180 = c[0]; Value i_73181 = c[1]; 
return (less(({ const Value t164432[] = {sd_73180, Value(1446.0), i_73181}; call(G.hash_226, undefined, t164432, uint32_t(3)); }), Value(0.8), 1) ? null : listed({Value(({ Value t164430 = ({ Value t164429 = add(i_73181, Value(0.4)); add(t164429, Value((0.2 * num(({ const Value t164428[] = {sd_73180, Value(1447.0), i_73181}; call(G.hash_226, undefined, t164428, uint32_t(3)); }))))); }); (num(t164430) * G.POOL2_2566); })), Value((30.0 + (22.0 * num(({ const Value t164431[] = {sd_73180, Value(1448.0), i_73181}; call(G.hash_226, undefined, t164431, uint32_t(3)); })))))}));
}
// brickfort 84800
Value w11998(const Call& c) { Globals& G = *now_; (void)c;     Value K_73505 = c[0]; Value i_73506 = c[1]; Value T4_73507 = c[2]; 
Value P14_73508 = ({ const Value t165455[] = {K_73505, T4_73507}; call(G.P04_2543, undefined, t165455, uint32_t(2)); }); const Value t165456 = T4_73507; needObject(t165456); Value mat5_73509 = get(t165456, NM(240), SITE(110535)); Value br_73510 = ({ const Value t165457[] = {listed({Value(168.0), Value(96.0), Value(76.0)})}; call(mat5_73509, undefined, t165457, uint32_t(1)); }); Value dk_73511 = ({ const Value t165458[] = {listed({Value(92.0), Value(62.0), Value(54.0)})}; call(mat5_73509, undefined, t165458, uint32_t(1)); }); Value g_73512 = ({ const Value t165459[] = {listed({Value(135.0), Value(145.0), Value(98.0)})}; call(mat5_73509, undefined, t165459, uint32_t(1)); });
(void)({ const Value t165460 = P14_73508; ({ const Value t165461[] = {listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-46.0)), Value(7.0)}), listed({Value(46.0), Value(7.0)}), listed({Value(52.0), Value(0.0)})}), br_73510}; invoke(t165460, NM(245), SITE(110536), t165461, uint32_t(2)); }); });
(void)({ const Value t165462 = P14_73508; ({ const Value t165463[] = {listed({listed({Value((-46.0)), Value(7.0)}), listed({Value((-40.0)), Value(9.6)}), listed({Value(40.0), Value(9.6)}), listed({Value(46.0), Value(7.0)})}), g_73512}; invoke(t165462, NM(245), SITE(110537), t165463, uint32_t(2)); }); });
{ double e_73514 = 0.0;
for (; (e_73514 < 13.0); (e_73514 = (e_73514 + 1.0))) {
{
double x_73515 = ((-39.0) + (e_73514 * 6.5));
if ((e_73514 == 6.0)) {
continue;
}
(void)({ const Value t165465 = P14_73508; ({ const Value t165466[] = {listed({listed({Value((x_73515 - 1.9)), Value(0.4)}), listed({Value((x_73515 - 1.9)), Value(3.0)}), listed({Value(x_73515), Value(5.4), Value((x_73515 + 1.9)), Value(3.0)}), listed({Value((x_73515 + 1.9)), Value(0.4)})}), dk_73511}; invoke(t165465, NM(481), SITE(110538), t165466, uint32_t(2)); }); });
}
} }
(void)({ const Value t165467 = P14_73508; ({ const Value t165468[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(8.6), ({ const Value t165469[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_73509, undefined, t165469, uint32_t(1)); })}; invoke(t165467, NM(82), SITE(110539), t165468, uint32_t(5)); }); });
(void)({ const Value t165470 = P14_73508; ({ const Value t165471[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(0.0), Value(5.8), Value(2.0), Value(3.6)}), listed({Value(2.0), Value(0.0)})}), dk_73511}; invoke(t165470, NM(481), SITE(110540), t165471, uint32_t(2)); }); });
(void)({ const Value t165472 = P14_73508; ({ const Value t165473[] = {Value((-46.0)), Value(6.7), Value(92.0), Value(0.5), ({ const Value t165474[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_73509, undefined, t165474, uint32_t(1)); }), Value(false)}; invoke(t165472, NM(82), SITE(110541), t165473, uint32_t(6)); }); });
(void)({ const Value t165475 = P14_73508; ({ const Value t165476[] = {listed({listed({listed({Value(22.0), Value(10.2)}), listed({Value(25.4), Value(10.7)})})}), ({ const Value t165477[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_73509, undefined, t165477, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P14_73508, NM(235), SITE(110542))))))}; invoke(t165475, NM(246), SITE(110543), t165476, uint32_t(3)); }); });
(void)({ const Value t165478 = P14_73508; ({ const Value t165479[] = {Value(21.0), Value(9.4), Value(2.6), Value(0.7), ({ const Value t165480[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_73509, undefined, t165480, uint32_t(1)); })}; invoke(t165478, NM(82), SITE(110544), t165479, uint32_t(5)); }); });
(void)({ const Value t165481 = P14_73508; ({ const Value t165482[] = {listed({listed({listed({Value((-26.0)), Value(10.2)}), listed({Value((-22.6)), Value(10.7)})})}), ({ const Value t165483[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_73509, undefined, t165483, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P14_73508, NM(235), SITE(110545))))))}; invoke(t165481, NM(246), SITE(110546), t165482, uint32_t(3)); }); });
(void)({ const Value t165484 = P14_73508; ({ const Value t165485[] = {Value((-27.0)), Value(9.4), Value(2.6), Value(0.7), ({ const Value t165486[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_73509, undefined, t165486, uint32_t(1)); })}; invoke(t165484, NM(82), SITE(110547), t165485, uint32_t(5)); }); });
(void)({ const Value t165487 = P14_73508; ({ const Value t165488[] = {listed({listed({listed({Value(0.0), Value(8.6)}), listed({Value(0.0), Value(19.0)})})}), ({ const Value t165489[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_73509, undefined, t165489, uint32_t(1)); }), Value(1.4)}; invoke(t165487, NM(246), SITE(110548), t165488, uint32_t(3)); }); });
double s2_73513 = (0.3 * std::sin((num(get(K_73505, NM(123), SITE(110549))) * 2.0)));
{ double e_73516 = 0.0;
for (; (e_73516 < 5.0); (e_73516 = (e_73516 + 1.0))) {
(void)({ const Value t165491 = P14_73508; ({ const Value t165492[] = {listed({listed({Value(0.0), Value((18.8 - (e_73516 * 0.7)))}), listed({Value(3.0), Value(((18.8 - (e_73516 * 0.7)) + s2_73513))}), listed({Value(5.6), Value(((18.8 - (e_73516 * 0.7)) - (s2_73513 * 0.4)))}), listed({Value(5.6), Value(((18.1 - (e_73516 * 0.7)) - (s2_73513 * 0.4)))}), listed({Value(3.0), Value(((18.1 - (e_73516 * 0.7)) + s2_73513))}), listed({Value(0.0), Value((18.1 - (e_73516 * 0.7)))})}), ({ const Value t165493[] = {(truthy(double(i32(e_73516) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(226.0)}) : listed({Value(190.0), Value(62.0), Value(56.0)}))}; call(mat5_73509, undefined, t165493, uint32_t(1)); }), Value(false)}; invoke(t165491, NM(245), SITE(110550), t165492, uint32_t(3)); }); });
} }
(void)({ const Value t165494 = P14_73508; ({ const Value t165495[] = {Value(0.0), Value(17.0), Value(2.4), Value(1.8), ({ const Value t165496[] = {listed({Value(54.0), Value(76.0), Value(116.0)})}; call(mat5_73509, undefined, t165496, uint32_t(1)); }), Value(false)}; invoke(t165494, NM(82), SITE(110551), t165495, uint32_t(6)); }); });
return undefined;
}
// bigdish 85372
Value w12052(const Call& c) { Globals& G = *now_; (void)c;     Value K_73920 = c[0]; Value i_73921 = c[1]; Value T4_73922 = c[2]; 
Value P14_73923 = ({ const Value t166843[] = {K_73920, T4_73922}; call(G.P04_2543, undefined, t166843, uint32_t(2)); }); const Value t166844 = T4_73922; needObject(t166844); Value mat5_73924 = get(t166844, NM(240), SITE(111247)); Value m3_73925 = get(t166844, NM(235), SITE(111248)); Value w_73926 = ({ const Value t166845[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(mat5_73924, undefined, t166845, uint32_t(1)); }); Value g_73927 = ({ const Value t166846[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(mat5_73924, undefined, t166846, uint32_t(1)); }); double a2_73928 = (0.5 + (0.24 * std::sin(num(({ double t166847 = (num(get(K_73920, NM(123), SITE(111249))) * 0.01); add(Value(t166847), get(i_73921, NM(106), SITE(111250))); }))))); const Value t166848 = K_73920; needObject(t166848); Value c2_73929 = get(t166848, NM(128), SITE(111251));
(void)({ const Value t166849 = P14_73923; ({ const Value t166850[] = {Value((-8.0)), Value(0.0), Value(16.0), Value(5.0), ({ const Value t166851[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(mat5_73924, undefined, t166851, uint32_t(1)); })}; invoke(t166849, NM(82), SITE(111252), t166850, uint32_t(5)); }); });
(void)({ const Value t166852 = P14_73923; ({ const Value t166853[] = {Value((-5.0)), Value(1.4), Value(10.0), Value(1.8), ({ const Value t166854[] = {K_73920, Value(0.4)}; call(G.pane3_2240, undefined, t166854, uint32_t(2)); })}; invoke(t166852, NM(82), SITE(111253), t166853, uint32_t(5)); }); });
(void)({ const Value t166855 = P14_73923; ({ const Value t166856[] = {listed({listed({Value((-3.0)), Value(5.0)}), listed({Value((-1.2)), Value(12.0)}), listed({Value(1.2), Value(12.0)}), listed({Value(3.0), Value(5.0)})}), g_73927}; invoke(t166855, NM(245), SITE(111254), t166856, uint32_t(2)); }); });
(void)({ const Value t166857 = c2_73929; invoke(t166857, NM(31), SITE(111255), nullptr, uint32_t(0)); });
(void)({ const Value t166858 = c2_73929; ({ const Value t166859[] = {({ const Value t166860 = P14_73923; ({ const Value t166861[] = {Value(0.0)}; invoke(t166860, NM(83), SITE(111256), t166861, uint32_t(1)); }); }), ({ const Value t166862 = P14_73923; ({ const Value t166863[] = {Value(12.2)}; invoke(t166862, NM(241), SITE(111257), t166863, uint32_t(1)); }); })}; invoke(t166858, NM(180), SITE(111258), t166859, uint32_t(2)); }); });
(void)({ const Value t166864 = c2_73929; ({ const Value t166865[] = {Value((-a2_73928))}; invoke(t166864, NM(556), SITE(111259), t166865, uint32_t(1)); }); });
Value D9_73930 = ({ const Value t166866[] = {K_73920, Value(0.0), Value(0.0), Value((num(m3_73925) * 0.62)), get(T4_73922, NM(48), SITE(111260))}; call(G.pen5_2241, undefined, t166866, uint32_t(5)); });
(void)({ const Value t166867 = D9_73930; ({ const Value t166868[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value((-9.0)), Value(0.0), Value(0.0), Value((-1.4))}), listed({Value(9.0), Value(0.0), Value(13.0), Value(7.0)})}), w_73926}; invoke(t166867, NM(481), SITE(111261), t166868, uint32_t(2)); }); });
(void)({ const Value t166869 = D9_73930; ({ const Value t166870[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value(0.0), Value(9.4), Value(13.0), Value(7.0)}), listed({Value(0.0), Value(4.8), Value((-13.0)), Value(7.0)})}), g_73927}; invoke(t166869, NM(481), SITE(111262), t166870, uint32_t(2)); }); });
(void)({ const Value t166871 = D9_73930; ({ const Value t166872[] = {listed({listed({listed({Value((-7.0)), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(7.0), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(0.0), Value(5.8)}), listed({Value(0.0), Value(13.0)})})}), g_73927, Value(1.2)}; invoke(t166871, NM(246), SITE(111263), t166872, uint32_t(3)); }); });
(void)({ const Value t166873 = D9_73930; ({ const Value t166874[] = {Value(0.0), Value(13.0), Value(0.8), w_73926}; invoke(t166873, NM(231), SITE(111264), t166874, uint32_t(4)); }); });
(void)({ const Value t166875 = D9_73930; ({ const Value t166876[] = {({ const Value t166877 = global(NM(154), SITE(111265)); ({ const Value t166878[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w12053, "", 2, {}, 2))}; invoke(t166877, NM(100), SITE(111266), t166878, uint32_t(2)); }); }), g_73927, Value(1.0)}; invoke(t166875, NM(246), SITE(111267), t166876, uint32_t(3)); }); });
(void)({ const Value t166879 = c2_73929; invoke(t166879, NM(38), SITE(111268), nullptr, uint32_t(0)); });
(void)({ const Value t166880 = P14_73923; ({ const Value t166881[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(2.2)})}), listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(2.2)})}), listed({listed({Value((-20.0)), Value(2.0)}), listed({Value((-10.0)), Value(2.0)})}), listed({listed({Value(10.0), Value(2.0)}), listed({Value(20.0), Value(2.0)})})}), g_73927, Value(1.0)}; invoke(t166880, NM(246), SITE(111269), t166881, uint32_t(3)); }); });
(void)({ const Value t166882[] = {K_73920, P14_73923, listed({listed({Value(0.0), Value(5.0)})}), G.WARM16_2536, Value(1.0), Value(4.0)}; call(G.lampRow_2292, undefined, t166882, uint32_t(6)); });
return undefined;
}
// function 85417
Value w12063(const Call& c) { (void)c;     Value x_73974 = c[0]; 
return f12061(listed({listed({x_73974, Value(0.4)}), listed({x_73974, Value(13.0)})}));
}
// launchcrowd 85776
Value w12101(const Call& c) { Globals& G = *now_; (void)c;     Value K_74231 = c[0]; Value q2_74232 = c[1]; Value T4_74233 = c[2]; 
Value P14_74234 = ({ const Value t167776[] = {K_74231, T4_74233}; call(G.S0_2585, undefined, t167776, uint32_t(2)); }); Value f3_74235 = get(T4_74233, NM(161), SITE(111791));
{ double e_74237 = 0.0;
for (; (e_74237 < 5.0); (e_74237 = (e_74237 + 1.0))) {
{
double a2_74238 = ((-4.5) + (e_74237 * 2.1));
(void)({ const Value t167778 = P14_74234; ({ const Value t167779[] = {listed({listed({listed({Value((a2_74238 - 0.3)), Value(0.0)}), listed({Value((a2_74238 + 0.2)), Value(0.5)}), listed({Value((a2_74238 - 0.3)), Value(0.5)}), listed({Value((a2_74238 + 0.2)), Value(0.0)})}), listed({listed({Value((a2_74238 - 0.3)), Value(0.5)}), listed({Value((a2_74238 - 0.42)), Value(1.05)})})}), ({ const Value t167780[] = {({ Value t167782 = G.SHADE_2475; element(t167782, Jmod(double(i32(num(({ double t167781 = e_74237; add(Value(t167781), get(q2_74232, NM(110), SITE(111792))); }))) & i32(1023.0)), 6.0)); })}; call(f3_74235, undefined, t167780, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(T4_74233, NM(235), SITE(111793))))))}; invoke(t167778, NM(246), SITE(111794), t167779, uint32_t(3)); }); });
(void)({ const Value t167783 = K_74231; ({ const Value t167784[] = {add(get(q2_74232, NM(77), SITE(111795)), Value(a2_74238)), get(q2_74232, NM(108), SITE(111796)), ({ Obj* t167785 = object(6); copyInto(t167785, ({ const Value t167786 = K_74231; ({ const Value t167787[] = {({ Value t167788 = get(q2_74232, NM(110), SITE(111797)); add(t167788, Value(e_74237)); })}; invoke(t167786, NM(353), SITE(111798), t167787, uint32_t(1)); }); })); t167785->put(NM(113), ((e_74237 == 2.0) ? TX(61) : TX(866))); t167785->put(NM(538), TX(1044)); t167785->put(NM(114), Value(1.0)); t167785->put(NM(57), ((e_74237 == 2.0) ? TX(624) : ((e_74237 == 3.0) ? TX(623) : ({ 0.0; undefined; })))); t167785->put(NM(135), Value(((e_74237 == 4.0) ? 0.7 : 1.0))); Value{t167785}; })}; invoke(t167783, NM(125), SITE(111799), t167784, uint32_t(3)); }); });
}
} }
(void)({ const Value t167789 = P14_74234; ({ const Value t167790[] = {Value(6.4), Value(0.0), Value(0.6), Value(0.42), ({ const Value t167791[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_74235, undefined, t167791, uint32_t(1)); })}; invoke(t167789, NM(82), SITE(111800), t167790, uint32_t(5)); }); });
(void)({ const Value t167792 = P14_74234; ({ const Value t167793[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.4), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(1.3)})})}), ({ const Value t167794[] = {listed({Value(72.0), Value(74.0), Value(74.0)})}; call(f3_74235, undefined, t167794, uint32_t(1)); }), Value(1.2)}; invoke(t167792, NM(246), SITE(111801), t167793, uint32_t(3)); }); });
(void)({ const Value t167795 = P14_74234; ({ const Value t167796[] = {listed({listed({listed({Value(7.6), Value(1.2)}), listed({Value(8.6), Value(1.66)})})}), ({ const Value t167797[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(f3_74235, undefined, t167797, uint32_t(1)); }), Value(Jmax(2.0, (0.18 * num(get(T4_74233, NM(235), SITE(111802))))))}; invoke(t167795, NM(246), SITE(111803), t167796, uint32_t(3)); }); });
(void)({ const Value t167798 = P14_74234; ({ const Value t167799[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.6)})})}), ({ const Value t167800[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_74235, undefined, t167800, uint32_t(1)); }), Value(1.3)}; invoke(t167798, NM(246), SITE(111804), t167799, uint32_t(3)); }); });
double s2_74236 = (0.1 * std::sin((num(get(K_74231, NM(123), SITE(111805))) * 2.6)));
(void)({ const Value t167801 = P14_74234; ({ const Value t167802[] = {listed({listed({Value((-6.0)), Value(2.6)}), listed({Value((-5.0)), Value((2.5 + s2_74236))}), listed({Value((-5.0)), Value((2.0 + s2_74236))}), listed({Value((-6.0)), Value(2.0)})}), ({ const Value t167803[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(f3_74235, undefined, t167803, uint32_t(1)); })}; invoke(t167801, NM(245), SITE(111806), t167802, uint32_t(2)); }); });
return undefined;
}
// park4 85943
bool f12112(Value q2_74304, Value sd_74300) { Globals& G = *now_; 
return less(({ const Value t167959[] = {sd_74300, Value(2700.0), q2_74304}; call(G.hash_226, undefined, t167959, uint32_t(3)); }), Value(0.74), 1);
}
// species 86429
Value w12162(const Call& c) { (void)c;     Value r_74464 = c[0]; 
return (less(r_74464, Value(0.34), 0) ? listed({TX(8369), Value(6.0), Value(13.0)}) : (less(r_74464, Value(0.6), 0) ? listed({TX(2059), Value(4.0), Value(9.0)}) : (less(r_74464, Value(0.84), 0) ? listed({TX(8402), Value(1.4), Value(2.4)}) : listed({TX(2095), Value(2.0), Value(4.0)}))));
}
// function 86921
Value w12195(const Call& c) { (void)c;     Value e_74497 = c[0]; 
return Value(less(get(get(e_74497, NM(120), SITE(112114)), NM(103), SITE(112115)), Value(0.3), 0));
}
// stack 87856
Value w12284(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74856 = c[0]; Value w_74857 = c[1]; Value h4_74858 = c[2]; Value sd_74859 = c[3]; 
double n3_74860 = Jmax(2.0, Jround((num(h4_74858) / 10.0))); double hh_74861 = (num(h4_74858) / n3_74860);
{ Box* i_74862 = box(Value(0.0));
for (bool t168899 = false;; t168899 = true) { if (t168899) { i_74862 = box(i_74862->v); (i_74862->v = Value((num(i_74862->v) + 1.0)));
 } if (!less(i_74862->v, Value(n3_74860), 0)) break;
{
double W8_74864 = (num(w_74857) * (0.66 + (0.3 * num(f12285(1.0, sd_74859, i_74862))))); double x_74865 = ({ double t168900 = (num(w_74857) - W8_74864); (t168900 * (num(f12285(2.0, sd_74859, i_74862)) - 0.5)); }); Value q2_74866 = ({ Value t168901 = listed({element(G.STONE3_2690, 0.0), element(G.STONE3_2690, 2.0), listed({Value(168.0), Value(122.0), Value(96.0)}), listed({Value(118.0), Value(140.0), Value(146.0)}), element(G.STONE3_2690, 4.0)}); element(t168901, double(i32((num(f12285(3.0, sd_74859, i_74862)) * 5.0)) | i32(0.0))); });
(void)({ const Value t168902 = B12_74856; ({ const Value t168903[] = {Value((x_74865 - (W8_74864 / 2.0))), Value((num(i_74862->v) * hh_74861)), Value(W8_74864), Value((hh_74861 - 0.7)), q2_74866}; invoke(t168902, NM(82), SITE(112513), t168903, uint32_t(5)); }); });
(void)({ const Value t168904 = B12_74856; ({ const Value t168905[] = {Value(((x_74865 - (W8_74864 / 2.0)) + 0.7)), Value(((x_74865 + (W8_74864 / 2.0)) - 0.7)), Value(((num(i_74862->v) * hh_74861) + 0.8)), Value(((num(add(i_74862->v, Value(1.0))) * hh_74861) - 1.4)), Value(3.3), Value(3.4), Value(0.68), Value(0.56), add(sd_74859, i_74862->v), Value(0.66)}; invoke(t168904, NM(1606), SITE(112514), t168905, uint32_t(10)); }); });
if (less(f12285(4.0, sd_74859, i_74862), Value(0.7), 0)) {
(void)({ const Value t168906 = B12_74856; ({ const Value t168907[] = {Value((x_74865 - (W8_74864 / 2.0))), Value(((num(add(i_74862->v, Value(1.0))) * hh_74861) - 0.8)), Value((W8_74864 * (0.4 + (0.6 * num(f12285(5.0, sd_74859, i_74862)))))), Value(1.5), add(sd_74859, i_74862->v)}; invoke(t168906, NM(71), SITE(112515), t168907, uint32_t(5)); }); });
}
if (less(f12285(6.0, sd_74859, i_74862), Value(0.3), 0)) {
(void)({ const Value t168908 = B12_74856; ({ const Value t168909[] = {Value((x_74865 + (W8_74864 * 0.2))), Value(((num(i_74862->v) * hh_74861) + 1.0)), Value((W8_74864 * 0.2)), Value((hh_74861 - 3.0)), ({ const Value t168910 = B12_74856; ({ const Value t168911[] = {G.ROSE_2685, Value(0.5), Value(0.3)}; invoke(t168910, NM(101), SITE(112516), t168911, uint32_t(3)); }); }), Value(0.0)}; invoke(t168908, NM(82), SITE(112517), t168909, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t168912[] = {B12_74856, Value((num(w_74857) * 0.5)), h4_74858, sd_74859}; call(G.roofing_2699, undefined, t168912, uint32_t(4)); });
return undefined;
}
// r 87890
Value f12289(double i_74889, Value sd_74883) { Globals& G = *now_; 
return ({ const Value t168967[] = {sd_74883, Value(8.0), Value(i_74889)}; call(G.hash_226, undefined, t168967, uint32_t(3)); });
}
// crates 88606
Value w12377(const Call& c) { (void)c;     Value E2_75341 = c[0]; 
(void)({ const Value t170013 = E2_75341; ({ const Value t170014[] = {TX(2138), Value(0.0), Value(0.0), Value(3.4), Value(1.5), Value(double(i32(num(get(E2_75341, NM(110), SITE(113044)))) & i32(3.0)))}; invoke(t170013, NM(448), SITE(113045), t170014, uint32_t(6)); }); });
if (less(get(E2_75341, NM(923), SITE(113046)), Value(0.3), 1)) {
(void)({ const Value t170015 = E2_75341; ({ const Value t170016[] = {Value(1.0), Value(1.9), made(SHAPE(1852), {TX(919), TX(928), Value((-1.0)), TX(6567), Value(0.0)})}; invoke(t170015, NM(909), SITE(113047), t170016, uint32_t(3)); }); });
}
return undefined;
}
// domePlace 88915
Value w12415(const Call& c) { Globals& G = *now_; (void)c;     Value w_75475 = c[0]; Value d_75476 = c[1]; 
return ({ const Value t170272[] = {w_75475, add(TX(5767), Value(Jround(num(get(d_75476, NM(77), SITE(113232)))))), Value(function(w12416, "", 0, {d_75476, w_75475}, 2))}; call(G.remember_2746, undefined, t170272, uint32_t(3)); });
}
// seen 91036
Value w12486(const Call& c) { Globals& G = *now_; (void)c;     Value K_75650 = c[0]; 
return ({ const Value t170572 = ({ const Value t170571[] = {get(K_75650, NM(119), SITE(113463)), Value((num(get(K_75650, NM(117), SITE(113464))) - 30.0)), add(get(K_75650, NM(118), SITE(113465)), Value(30.0))}; call(G.locksNear_2649, undefined, t170571, uint32_t(3)); }); ({ const Value t170573[] = {Value(function(w12487, "", 1, {K_75650}, 2))}; invoke(t170572, NM(52), SITE(113466), t170573, uint32_t(1)); }); });
}
// function 91706
Value w12530(const Call& c) { (void)c;   const double k_75827 = num(c.fn->held_()[0]); const Value B12_75824 = c.fn->held_()[1];  Value q2_75828 = c[0]; 
return listed({Value((num(element(q2_75828, 0.0)) * k_75827)), Value((num(element(q2_75828, 1.0)) * k_75827)), Value(({ Value t170984 = element(q2_75828, 2.0); (num(t170984) * (k_75827 + (0.06 * num(get(B12_75824, NM(115), SITE(113643)))))); }))});
}
// function 94021
Value w12715(const Call& c) { (void)c;     Value v_76845 = c[0]; 
return Value(double(i32(num(v_76845)) >> (u32(3.0) & 31)));
}
// function 94349
Value w12761(const Call& c) { (void)c;   const Value c2_77156 = c.fn->held_()[0]; const Value at14_77159 = c.fn->held_()[1];  Value p_77165 = c[0]; Value i_77166 = c[1]; 
return ({ const Value t174267 = c2_77156; const Value t174268 = element(t174267, (truthy(i_77166) ? TX(102) : TX(103))); ({ Arr* t174269 = array(1); spread(t174269, ({ const Value t174270[] = {p_77165}; call(at14_77159, undefined, t174270, uint32_t(1)); })); const Value t174269r = call(t174268, t174267, t174269->a, uint32_t(t174269->n)); keep(t174269); t174269r; }); });
}
// pair 95464
Value w12799(const Call& c) { (void)c;     Value K_77377 = c[0]; Value X_77378 = c[1]; Value G16_77379 = c[2]; Value p_77380 = c[3]; Value q2_77381 = c[4]; 
if (({ Value t174598 = add(X_77378, Value((num(G16_77379) / 2.0))); less(t174598, get(K_77377, NM(77), SITE(115673)), 0); })) {
{
(void)call(p_77380, undefined, nullptr, uint32_t(0));
(void)call(q2_77381, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)call(q2_77381, undefined, nullptr, uint32_t(0));
(void)call(p_77380, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// pick7 96410
Value f12848(double q2_77626, Value seed2_77614) { Globals& G = *now_; 
return ({ Value t175015 = G.BAND_2952; element(t175015, ({ const Value t175014[] = {add(Value((q2_77626 * 5.0)), seed2_77614), Value(8.0)}; call(G.mod2_3019, undefined, t175014, uint32_t(2)); })); });
}
// oysterrafts 97564
Value w12898(const Call& c) { Globals& G = *now_; (void)c;     Value K_78037 = c[0]; Value i_78038 = c[1]; Value T4_78039 = c[2]; 
{ double e_78042 = 0.0;
for (; (e_78042 < 5.0); (e_78042 = (e_78042 + 1.0))) {
for (Walk t176221(listed({Value(0.0), Value(1.0)})); t176221.next();) { Value k_78043 = t176221.now();
{
Value z2_78044 = ({ Value t176222 = get(i_78038, NM(108), SITE(116484)); add(t176222, Value((16.0 * num(k_78043)))); }); Value P15_78045 = ({ const Value t176223[] = {K_78037, ({ const Value t176224 = K_78037; ({ const Value t176225[] = {Value(({ double t176227 = ({ double t176226 = (num(get(i_78038, NM(77), SITE(116485))) - 60.0); (t176226 + (e_78042 * 27.0)); }); (t176227 + (num(k_78043) * 12.0)); })), z2_78044}; invoke(t176224, NM(296), SITE(116486), t176225, uint32_t(2)); }); }), Value((num(({ const Value t176228 = K_78037; ({ const Value t176229[] = {Value(0.0), z2_78044}; invoke(t176228, NM(297), SITE(116487), t176229, uint32_t(2)); }); })) - 0.1)), Value(({ Value t176230 = get(K_78037, NM(181), SITE(116488)); (num(t176230) / num(add(z2_78044, get(K_78037, NM(285), SITE(116489))))); })), get(T4_78039, NM(48), SITE(116490))}; call(G.pen6_2956, undefined, t176223, uint32_t(5)); });
(void)({ const Value t176231 = P15_78045; ({ const Value t176232[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(0.5), ({ const Value t176233 = T4_78039; ({ const Value t176234[] = {listed({Value(146.0), Value(120.0), Value(88.0)})}; invoke(t176233, NM(240), SITE(116491), t176234, uint32_t(1)); }); })}; invoke(t176231, NM(82), SITE(116492), t176232, uint32_t(5)); }); });
(void)({ const Value t176235 = P15_78045; ({ const Value t176236[] = {({ const Value t176237 = global(NM(154), SITE(116493)); ({ const Value t176238[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w12899, "", 2, {}, 2))}; invoke(t176237, NM(100), SITE(116494), t176238, uint32_t(2)); }); }), ({ const Value t176239 = T4_78039; ({ const Value t176240[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t176239, NM(240), SITE(116495), t176240, uint32_t(1)); }); }), Value(1.0)}; invoke(t176235, NM(246), SITE(116496), t176236, uint32_t(3)); }); });
}
}
} }
double z_78040 = (num(get(i_78038, NM(108), SITE(116497))) - 6.0); Value P14_78041 = ({ const Value t176241[] = {K_78037, ({ const Value t176242 = K_78037; ({ const Value t176243[] = {add(get(i_78038, NM(77), SITE(116498)), Value(8.0)), Value(z_78040)}; invoke(t176242, NM(296), SITE(116499), t176243, uint32_t(2)); }); }), ({ const Value t176244 = K_78037; ({ const Value t176245[] = {Value(0.0), Value(z_78040)}; invoke(t176244, NM(297), SITE(116500), t176245, uint32_t(2)); }); }), Value(({ Value t176246 = get(K_78037, NM(181), SITE(116501)); (num(t176246) / num(add(Value(z_78040), get(K_78037, NM(285), SITE(116502))))); })), get(T4_78039, NM(48), SITE(116503))}; call(G.pen6_2956, undefined, t176241, uint32_t(5)); });
(void)({ const Value t176247[] = {K_78037, P14_78041, get(i_78038, NM(106), SITE(116504)), get(T4_78039, NM(240), SITE(116505))}; call(G.boat3_3092, undefined, t176247, uint32_t(4)); });
if (less(get(get(K_78037, NM(171), SITE(116506)), NM(263), SITE(116507)), Value(0.3), 1)) {
(void)get(K_78037, NM(125), SITE(116508));
}
return undefined;
}
// buskers 98792
Value w13023(const Call& c) { Globals& G = *now_; (void)c;     Value K_78857 = c[0]; Value q2_78858 = c[1]; Value T4_78859 = c[2]; 
Value P14_78860 = ({ const Value t178614[] = {K_78857, T4_78859}; call(G.at7_3111, undefined, t178614, uint32_t(2)); }); Value f3_78861 = ({ const Value t178615[] = {K_78857}; call(G.near6_2238, undefined, t178615, uint32_t(1)); });
(void)({ const Value t178616 = T4_78859; ({ const Value t178617[] = {get(T4_78859, NM(7), SITE(117802)), get(T4_78859, NM(8), SITE(117803)), Value(1.2)}; invoke(t178616, NM(315), SITE(117804), t178617, uint32_t(3)); }); });
(void)({ const Value t178618 = K_78857; ({ const Value t178619[] = {get(q2_78858, NM(77), SITE(117805)), get(q2_78858, NM(108), SITE(117806)), ({ Obj* t178620 = object(3); copyInto(t178620, ({ const Value t178621 = K_78857; ({ const Value t178622[] = {get(q2_78858, NM(110), SITE(117807))}; invoke(t178621, NM(353), SITE(117808), t178622, uint32_t(1)); }); })); t178620->put(NM(113), TX(657)); t178620->put(NM(114), Value(1.0)); Value{t178620}; })}; invoke(t178618, NM(125), SITE(117809), t178619, uint32_t(3)); }); });
(void)({ const Value t178623 = P14_78860; ({ const Value t178624[] = {listed({listed({Value(0.02), Value(1.0)}), listed({Value(0.2), Value(0.84), Value(0.4), Value(0.98)}), listed({Value(0.42), Value(1.16), Value(0.2), Value(1.18)})}), ({ const Value t178625[] = {listed({Value(190.0), Value(120.0), Value(60.0)})}; call(f3_78861, undefined, t178625, uint32_t(1)); })}; invoke(t178623, NM(481), SITE(117810), t178624, uint32_t(2)); }); });
(void)({ const Value t178626 = P14_78860; ({ const Value t178627[] = {listed({listed({listed({Value(0.38), Value(1.12)}), listed({Value(0.86), Value(1.4)})})}), ({ const Value t178628[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(f3_78861, undefined, t178628, uint32_t(1)); }), Value(1.4)}; invoke(t178626, NM(246), SITE(117811), t178627, uint32_t(3)); }); });
(void)({ const Value t178629 = P14_78860; ({ const Value t178630[] = {Value(0.9), Value(0.0), Value(0.5), Value(0.6), ({ const Value t178631[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_78861, undefined, t178631, uint32_t(1)); })}; invoke(t178629, NM(82), SITE(117812), t178630, uint32_t(5)); }); });
(void)({ const Value t178632 = P14_78860; ({ const Value t178633[] = {listed({listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t178634[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_78861, undefined, t178634, uint32_t(1)); }), Value(0.9)}; invoke(t178632, NM(246), SITE(117813), t178633, uint32_t(3)); }); });
(void)({ const Value t178635[] = {K_78857, Value((num(get(q2_78858, NM(77), SITE(117814))) - 2.4)), Value((num(get(q2_78858, NM(108), SITE(117815))) - 0.2)), Value(3.0), get(q2_78858, NM(110), SITE(117816)), Value(2.0), made(SHAPE(183), {Value(1.0)})}; call(G.crowd_3074, undefined, t178635, uint32_t(7)); });
return undefined;
}
// logs 99056
Value w13053(const Call& c) { Globals& G = *now_; (void)c;     Value K_79053 = c[0]; Value q2_79054 = c[1]; Value T4_79055 = c[2]; 
Value P14_79056 = ({ const Value t179176[] = {K_79053, T4_79055}; call(G.at7_3111, undefined, t179176, uint32_t(2)); }); Value f3_79057 = ({ const Value t179177[] = {K_79053}; call(G.near6_2238, undefined, t179177, uint32_t(1)); });
(void)({ const Value t179178 = T4_79055; ({ const Value t179179[] = {get(T4_79055, NM(7), SITE(118134)), get(T4_79055, NM(8), SITE(118135)), Value(2.4)}; invoke(t179178, NM(315), SITE(118136), t179179, uint32_t(3)); }); });
{ double y_79058 = 0.0;
for (; (y_79058 < 3.0); (y_79058 = (y_79058 + 1.0))) {
{ double e_79059 = 0.0;
for (; ({ double t179182 = e_79059; (t179182 < (5.0 - y_79058)); }); (e_79059 = (e_79059 + 1.0))) {
(void)({ const Value t179183 = P14_79056; ({ const Value t179184[] = {Value(({ double t179185 = ((-1.8) + (e_79059 * 0.82)); (t179185 + (y_79058 * 0.41)); })), Value((0.4 + (y_79058 * 0.7))), Value(0.4), ({ const Value t179186[] = {({ const Value t179187[] = {listed({Value(200.0), Value(158.0), Value(110.0)}), listed({Value(168.0), Value(124.0), Value(82.0)}), ({ const Value t179188[] = {get(q2_79054, NM(110), SITE(118137)), Value(e_79059), Value(y_79058)}; call(G.hash_226, undefined, t179188, uint32_t(3)); })}; call(G.rgb7_2960, undefined, t179187, uint32_t(3)); })}; call(f3_79057, undefined, t179186, uint32_t(1)); })}; invoke(t179183, NM(231), SITE(118138), t179184, uint32_t(4)); }); });
} }
} }
(void)({ const Value t179189 = P14_79056; ({ const Value t179190[] = {listed({listed({listed({Value((-2.5)), Value(0.0)}), listed({Value((-2.4)), Value(1.6)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.0), Value(1.6)})})}), ({ const Value t179191[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_79057, undefined, t179191, uint32_t(1)); }), Value(1.8)}; invoke(t179189, NM(246), SITE(118139), t179190, uint32_t(3)); }); });
return undefined;
}
// FAR7 101252
Value w13212(const Call& c) { Globals& G = *now_; (void)c;     Value p_79724 = c[0]; 
return ({ const Value t180428[] = {Value((18.0 * ({ double t180432 = ({ Value t180429 = element(p_79724, 3.0); (num(t180429) - num(element(p_79724, 0.0))); }); double t180433 = ({ Value t180430 = element(p_79724, 4.0); (num(t180430) - num(element(p_79724, 1.0))); }); Jhypot({t180432, t180433, ({ Value t180431 = element(p_79724, 5.0); (num(t180431) - num(element(p_79724, 2.0))); })}); }))), Value(180.0), Value(1500.0)}; call(G.clamp4_222, undefined, t180428, uint32_t(3)); });
}
// sh3 101616
Value f13260(Value c3_80010, double k_80011) { 
return ({ const Value t180890 = c3_80010; ({ const Value t180891[] = {Value(function(w13261, "", 1, {Value(k_80011)}, 2))}; invoke(t180890, NM(16), SITE(119248), t180891, uint32_t(1)); }); });
}
// side7 101617
Value f13262(Value u0_80013, Value u1_80014, double y02_80015, double y12_80016, double w2_80017, Value c3_80018, double k_80019, double e_80020, Value L3_79980, double near13_79988, Value m3_79985, Value U2_79983, Value V3_79984) { if (missing(k_80019)) k_80019 = 3.0; if (missing(e_80020)) e_80020 = 0.0; 
return ({ const Value t180892 = L3_79980; ({ const Value t180893[] = {f13259(u0_80013, Value(y02_80015), Value((near13_79988 * (w2_80017 + e_80020))), m3_79985, U2_79983, V3_79984), f13259(u1_80014, Value(y02_80015), Value((near13_79988 * (w2_80017 + e_80020))), m3_79985, U2_79983, V3_79984), f13259(u1_80014, Value(y12_80016), Value((near13_79988 * (w2_80017 + e_80020))), m3_79985, U2_79983, V3_79984), f13259(u0_80013, Value(y12_80016), Value((near13_79988 * (w2_80017 + e_80020))), m3_79985, U2_79983, V3_79984), c3_80018, Value(k_80019)}; invoke(t180892, NM(1626), SITE(119249), t180893, uint32_t(6)); }); });
}
// gable 102834
Value w13303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80210 = c[0]; Value X12_80211 = c[1]; Value d0_80212 = c[2]; Value d1_80213 = c[3]; Value y02_80214 = c[4]; Value y12_80215 = c[5]; Value up6_80216 = c[6]; Value c2_80217 = c[7]; Value roof4_80218 = c[8]; Value t181048 = c[9]; if (t181048.undef()) t181048 = Value(0.4); Value over21_80219 = t181048; 
double m3_80220 = (num(add(d0_80212, d1_80213)) / 2.0);
(void)({ const Value t181049 = self; ({ const Value t181050[] = {X02_80210, X12_80211, d0_80212, d1_80213, y02_80214, y12_80215, c2_80217}; invoke(t181049, NM(82), SITE(119353), t181050, uint32_t(7)); }); });
for (Walk t181051(listed({X02_80210, X12_80211})); t181051.next();) { Value X_80221 = t181051.now();
(void)({ const Value t181052 = self; ({ const Value t181053[] = {listed({listed({X_80221, y12_80215, d0_80212}), listed({X_80221, y12_80215, d1_80213}), listed({X_80221, add(y12_80215, up6_80216), Value(m3_80220)}), listed({X_80221, add(y12_80215, up6_80216), Value(m3_80220)})}), ({ const Value t181054[] = {c2_80217, Value(0.74)}; call(G.dim6_3307, undefined, t181054, uint32_t(2)); })}; invoke(t181052, NM(644), SITE(119354), t181053, uint32_t(2)); }); });
}
(void)({ const Value t181055 = self; ({ const Value t181056[] = {Value((num(X02_80210) - num(over21_80219))), add(X12_80211, over21_80219), Value((num(d0_80212) - num(over21_80219))), Value(m3_80220), Value((num(y12_80215) - ({ double t181057 = (num(over21_80219) * num(up6_80216)); (t181057 / (m3_80220 - num(d0_80212))); }))), add(y12_80215, up6_80216), roof4_80218}; invoke(t181055, NM(418), SITE(119355), t181056, uint32_t(7)); }); });
(void)({ const Value t181058 = self; ({ const Value t181059[] = {Value((num(X02_80210) - num(over21_80219))), add(X12_80211, over21_80219), add(d1_80213, over21_80219), Value(m3_80220), Value((num(y12_80215) - ({ double t181060 = (num(over21_80219) * num(up6_80216)); (t181060 / (m3_80220 - num(d0_80212))); }))), add(y12_80215, up6_80216), ({ const Value t181061[] = {roof4_80218, Value(0.8)}; call(G.dim6_3307, undefined, t181061, uint32_t(2)); })}; invoke(t181058, NM(418), SITE(119356), t181059, uint32_t(7)); }); });
return undefined;
}
// q2 103451
Value f13362(double t_80693, Value X_80683, double lean5_80686, Value h4_80685) { 
return add(X_80683, Value(((((lean5_80686 * num(h4_80685)) * 0.3) * t_80693) * t_80693)));
}
// seamOn 104967
Value w13459(const Call& c) { (void)c;     Value f3_81241 = c[0]; 
return Value(Jmin(0.8, Jmax(0.56, (0.52 / num(f3_81241)))));
}
// florida 105465
Value w13477(const Call& c) { Globals& G = *now_; (void)c;     Value R3_81330 = c[0]; 
return ({ Arr* t183869 = array(2); spread(t183869, (truthy(get(R3_81330, NM(3037), SITE(120766))) ? listed({listed({Value(95.0), Value(88.0), Value(108.0), Value(120.0)})}) : Value(array()))); spread(t183869, (truthy(get(R3_81330, NM(1570), SITE(120767))) ? G.FARS_3367 : Value(array()))); Value{t183869}; });
}
// put 105646
Value w13503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_81409 = c[0]; Value y_81410 = c[1]; Value z_81411 = c[2]; Value cx_81412 = c[3]; Value cz_81413 = c[4]; Value q2_81414 = c[5]; Value h4_81415 = c[6]; Value col_81416 = c[7]; Value sway2_81417 = c[8]; Value flip4_81418 = c[9]; 
double W8_81419 = ((num(get(q2_81414, NM(4), SITE(120912))) * num(h4_81415)) / 2.0); double H6_81420 = (num(get(q2_81414, NM(182), SITE(120913))) * num(h4_81415)); Value u0_81421 = ({ Value t184076 = get(q2_81414, NM(853), SITE(120914)); add(t184076, Value((truthy(flip4_81418) ? 0.1235 : 0.0015))); }); Value u1_81422 = ({ Value t184077 = get(q2_81414, NM(853), SITE(120915)); add(t184077, Value((truthy(flip4_81418) ? 0.0015 : 0.1235))); }); Value v0_81423 = add(get(q2_81414, NM(167), SITE(120916)), Value(0.1245)); Value v1_81424 = add(get(q2_81414, NM(167), SITE(120917)), Value(0.001)); Value V3_81425 = listed({listed({Value((-1.0)), Value(0.0), u0_81421, v0_81423}), listed({Value(1.0), Value(0.0), u1_81422, v0_81423}), listed({Value(1.0), Value(1.0), u1_81422, v1_81424}), listed({Value((-1.0)), Value(0.0), u0_81421, v0_81423}), listed({Value(1.0), Value(1.0), u1_81422, v1_81424}), listed({Value((-1.0)), Value(1.0), u0_81421, v1_81424})});
if (({ double t184078 = (num(add(get(self, NM(115), SITE(120918)), Value(6.0))) * 24.0); less(Value(t184078), get(get(self, NM(96), SITE(120919)), NM(3127), SITE(120920)), 1); })) {
return undefined;
}
for (Walk t184079(V3_81425); t184079.next();) { const Value t184080 = listOf(t184079.now()); Value a2_81426 = element(t184080, 0.0); Value b_81427 = element(t184080, 1.0); Value u_81428 = element(t184080, 2.0); Value v_81429 = element(t184080, 3.0);
{
double i_81430 = (num(get(self, NM(115), SITE(120921))) * 6.0); double j_81431 = ((num(get(self, NM(115), SITE(120922))) * 24.0) + 20.0);
(void)({ Value t184082 = get(self, NM(181), SITE(120923)); ({ const Value t184081 = add(x_81409, Value(((num(cx_81412) * num(a2_81426)) * W8_81419))); put(t184082, Value(i_81430), t184081); t184081; }); });
(void)({ Value t184084 = get(self, NM(181), SITE(120924)); ({ const Value t184083 = add(y_81410, Value((num(b_81427) * H6_81420))); put(t184084, Value((i_81430 + 1.0)), t184083); t184083; }); });
(void)({ Value t184086 = get(self, NM(181), SITE(120925)); ({ const Value t184085 = add(z_81411, Value(((num(cz_81413) * num(a2_81426)) * W8_81419))); put(t184086, Value((i_81430 + 2.0)), t184085); t184085; }); });
(void)({ const Value t184087 = u_81428; put(get(self, NM(181), SITE(120926)), Value((i_81430 + 3.0)), t184087); t184087; });
(void)({ const Value t184088 = v_81429; put(get(self, NM(181), SITE(120927)), Value((i_81430 + 4.0)), t184088); t184088; });
(void)({ Value t184091 = get(self, NM(853), SITE(120928)); ({ const Value t184090 = ({ const Value t184089[] = {element(col_81416, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t184089, uint32_t(3)); }); put(t184091, Value(j_81431), t184090); t184090; }); });
(void)({ Value t184094 = get(self, NM(853), SITE(120929)); ({ const Value t184093 = ({ const Value t184092[] = {element(col_81416, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t184092, uint32_t(3)); }); put(t184094, Value((j_81431 + 1.0)), t184093); t184093; }); });
(void)({ Value t184097 = get(self, NM(853), SITE(120930)); ({ const Value t184096 = ({ const Value t184095[] = {element(col_81416, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t184095, uint32_t(3)); }); put(t184097, Value((j_81431 + 2.0)), t184096); t184096; }); });
(void)({ Value t184099 = get(self, NM(853), SITE(120931)); ({ const double t184098 = ((num(b_81427) * num(sway2_81417)) * 255.0); put(t184099, Value((j_81431 + 3.0)), Value(t184098)); t184098; }); });
({ const Value t184100 = self; const Value t184102 = get(t184100, NM(115), SITE(120932)); const double t184103 = (num(t184102) + 1.0); set(t184100, NM(115), Value(t184103), SITE(120933)); t184103; });
}
}
return undefined;
}
// rise 105851
Value w13536(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_81598 = c[0]; Value p_81599 = c[1]; Value d_81600 = c[2]; Value h4_81601 = c[3]; 
Value t_81602 = get(M7_81598, NM(122), SITE(121195));
if ((!truthy(t_81602) || less(d_81600, Value(10.0), 0))) {
return h4_81601;
}
double e_81603 = ({ double t184415 = ({ Value t184413 = get(t_81602, NM(77), SITE(121196)); (num(t184413) - num(get(p_81599, NM(77), SITE(121197)))); }); Jmax(t184415, ({ Value t184414 = get(p_81599, NM(77), SITE(121198)); (num(t184414) - num(get(t_81602, NM(75), SITE(121199)))); })); }); double R3_81604 = (26.0 + (30.0 * num(({ const Value t184416[] = {d_81600, Value(17.0), Value(90.0)}; call(G.ease_225, undefined, t184416, uint32_t(3)); }))));
if (((e_81603 < 0.0) || (e_81603 >= R3_81604))) {
return h4_81601;
}
double T4_81605 = Jmax(num(h4_81601), num(({ Value t184418 = get(p_81599, NM(200), SITE(121200)); add(t184418, Value((10.3 * (1.0 - num(({ const Value t184417[] = {d_81600, Value(40.0), Value(460.0)}; call(G.ease_225, undefined, t184417, uint32_t(3)); })))))); })));
return add(h4_81601, Value(({ double t184420 = (T4_81605 - num(h4_81601)); (t184420 * (1.0 - num(({ const Value t184419[] = {Value(e_81603), Value(0.0), Value(R3_81604)}; call(G.ease_225, undefined, t184419, uint32_t(3)); })))); })));
}
// lock 106178
Value w13610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_81551 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_82010 = c[0]; Value q2_82011 = c[1]; 
const Value t185044 = k_82010; needObject(t185044); Value sc_82012 = get(t185044, NM(1146), SITE(121510)); Value L3_82013 = get(t185044, NM(171), SITE(121511)); Value F6_82014 = get(t185044, NM(283), SITE(121512)); Value pt_82015 = get(t185044, NM(3137), SITE(121513)); Value band5_82016 = get(t185044, NM(568), SITE(121514)); Value across2_82017 = get(t185044, NM(116), SITE(121515)); Value line8_82018 = get(t185044, NM(48), SITE(121516)); Value fine_82019 = get(t185044, NM(832), SITE(121517)); Value out10_82020 = get(t185044, NM(924), SITE(121518)); Value S03_82021 = get(t185044, NM(3138), SITE(121519)); Value S110_82022 = get(t185044, NM(3139), SITE(121520)); double a2_82023 = Jmax(num(get(q2_82011, NM(95), SITE(121521))), num(S03_82021)); double b_82024 = Jmin(num(get(q2_82011, NM(96), SITE(121522))), num(S110_82022)); double H6_82025 = 6.2; Value l_82026 = ({ const Value t185045[] = {Value(a2_82023), Value(b_82024), Value((truthy(fine_82019) ? 12.0 : 36.0))}; call(line8_82018, undefined, t185045, uint32_t(3)); }); bool glass3_82027 = equal(get(q2_82011, NM(56), SITE(121523)), TX(1410)); double l0_82028 = (-8.2); Value r0_82029 = Value(function(w13611, "r0", 1, {}, 2)); Value at14_82030 = Value(function(w13612, "at14", 3, {pt_82015}, 2));
if ((b_82024 <= a2_82023)) {
return undefined;
}
(void)({ const Value t185046[] = {l_82026, Value(l0_82028), Value(H6_82025), r0_82029, Value(H6_82025), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(18.0)}; call(band5_82016, undefined, t185046, uint32_t(7)); });
(void)({ const Value t185047[] = {l_82026, Value(function(w13613, "", 1, {}, 2)), Value(0.02), Value((-6.3)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band5_82016, undefined, t185047, uint32_t(7)); });
(void)({ const Value t185048[] = {l_82026, Value((-6.3)), Value(0.0), Value((-6.3)), Value(0.22), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band5_82016, undefined, t185048, uint32_t(7)); });
(void)({ const Value t185049[] = {l_82026, Value((-6.3)), Value(0.22), Value(l0_82028), Value(0.22), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band5_82016, undefined, t185049, uint32_t(7)); });
(void)({ const Value t185050[] = {l_82026, Value(function(w13614, "", 1, {}, 2)), Value(0.02), Value(function(w13615, "", 1, {}, 2)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band5_82016, undefined, t185050, uint32_t(7)); });
(void)({ const Value t185051[] = {l_82026, Value(function(w13616, "", 1, {}, 2)), Value(0.0), Value(function(w13617, "", 1, {}, 2)), Value(0.2), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band5_82016, undefined, t185051, uint32_t(7)); });
(void)({ const Value t185052[] = {l_82026, Value(function(w13618, "", 1, {}, 2)), Value(0.2), r0_82029, Value(0.2), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band5_82016, undefined, t185052, uint32_t(7)); });
if (truthy(fine_82019)) {
{
Value G16_82041 = get(q2_82011, NM(1585), SITE(121524));
{ double i_82042 = 0.0;
for (; ({ double t185054 = (i_82042 + 1.0); less(Value(t185054), lengthOf(G16_82041, SITE(121525)), 0); }); (i_82042 = (i_82042 + 1.0))) {
{
double x_82043 = Jmax(a2_82023, num(add(element(G16_82041, i_82042), Value(1.1)))); double y_82044 = Jmin(b_82024, (num(element(G16_82041, (i_82042 + 1.0))) - 1.1));
if (((y_82044 - x_82043) > 0.5)) {
for (Walk t185055(listed({Value(1.02), Value(1.47)})); t185055.next();) { Value h4_82045 = t185055.now();
(void)({ const Value t185056[] = {({ const Value t185057[] = {Value(x_82043), Value(y_82044), Value(12.0)}; call(line8_82018, undefined, t185057, uint32_t(3)); }), Value((-6.4)), h4_82045, Value((-6.4)), add(h4_82045, Value(0.06)), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(18.0)}; call(band5_82016, undefined, t185056, uint32_t(7)); });
}
}
}
} }
{ Box* s2_82046 = box(Value((std::ceil((a2_82023 / 2.4)) * 2.4)));
for (bool t185058 = false;; t185058 = true) { if (t185058) { s2_82046 = box(s2_82046->v); (void)(s2_82046->v = add(s2_82046->v, Value(2.4)));
 } if (!less(s2_82046->v, Value(b_82024), 0)) break;
if (((({ Value t185059 = s2_82046->v; less(t185059, element(G16_82041, 0.0), 1); }) && ({ Value t185062 = s2_82046->v; less(t185062, ({ const Value t185060 = G16_82041; ({ const Value t185061[] = {Value((-1.0))}; invoke(t185060, NM(53), SITE(121526), t185061, uint32_t(1)); }); }), 0); })) && !truthy(({ const Value t185063 = G16_82041; ({ const Value t185064[] = {Value(function(w13619, "", 1, {Value(reinterpret_cast<uint64_t>(s2_82046), 0)}, 2))}; invoke(t185063, NM(55), SITE(121527), t185064, uint32_t(1)); }); })))) {
(void)({ const Value t185065 = sc_82012; ({ const Value t185066[] = {L3_82013, ({ const Value t185067[] = {s2_82046->v}; call(F6_82014, undefined, t185067, uint32_t(1)); }), at14_82030, Value((-6.4)), Value(0.06), Value(1.3), Value(0.06), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(0.22), Value(18.0)}; invoke(t185065, NM(882), SITE(121528), t185066, uint32_t(10)); }); });
}
} }
}
}
if (!glass3_82027) {
{
(void)({ const Value t185068[] = {l_82026, Value((l0_82028 - 0.06)), Value(0.0), Value((l0_82028 - 0.06)), Value(H6_82025), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band5_82016, undefined, t185068, uint32_t(7)); });
(void)({ const Value t185069[] = {l_82026, Value(function(w13620, "", 1, {r0_82029}, 2)), Value(0.0), Value(function(w13621, "", 1, {r0_82029}, 2)), Value(H6_82025), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band5_82016, undefined, t185069, uint32_t(7)); });
for (Walk t185070(listed({get(q2_82011, NM(95), SITE(121529)), get(q2_82011, NM(96), SITE(121530))})); t185070.next();) { Value s2_82050 = t185070.now();
if ((less(s2_82050, S03_82021, 3) && less(s2_82050, S110_82022, 0))) {
{
Value f3_82051 = ({ const Value t185071[] = {s2_82050}; call(F6_82014, undefined, t185071, uint32_t(1)); }); Value c2_82052 = listed({Value(104.0), Value(102.0), Value(98.0)});
(void)({ const Value t185072[] = {s2_82050, Value((-8.7)), add(f13611(f3_82051), Value(0.5)), Value(6.04), Value(7.2), c2_82052, Value(18.0)}; call(across2_82017, undefined, t185072, uint32_t(7)); });
(void)({ const Value t185073[] = {s2_82050, Value((-8.7)), Value((-8.16)), Value((-0.1)), Value(6.1), c2_82052, Value(18.0)}; call(across2_82017, undefined, t185073, uint32_t(7)); });
(void)({ const Value t185074[] = {s2_82050, Value((num(f13611(f3_82051)) - 0.04)), add(f13611(f3_82051), Value(0.5)), Value((-0.1)), Value(6.1), c2_82052, Value(18.0)}; call(across2_82017, undefined, t185074, uint32_t(7)); });
(void)({ const Value t185075 = _Moon_81551->v; ({ const Value t185076[] = {({ const Value t185077 = _Moon_81551->v; ({ const Value t185078[] = {f3_82051}; invoke(t185077, NM(3141), SITE(121531), t185078, uint32_t(1)); }); }), Value(7.2), Value(function(w13622, "", 4, {L3_82013, pt_82015, f3_82051, c2_82052}, 2))}; invoke(t185075, NM(3144), SITE(121532), t185076, uint32_t(3)); }); });
}
}
}
}
} else {
{
Value W8_82057 = listed({Value(206.0), Value(208.0), Value(204.0)}); double lo_82058 = (-8.55); Value ro_82059 = Value(function(w13623, "ro", 1, {}, 2)); double roof4_82060 = 7.7;
for (Walk t185079(listed({Value(lo_82058), ro_82059})); t185079.next();) { Value o_82062 = t185079.now();
{
(void)({ const Value t185080[] = {l_82026, o_82062, Value((H6_82025 - 0.1)), o_82062, Value(roof4_82060), W8_82057, Value(3.0)}; call(band5_82016, undefined, t185080, uint32_t(7)); });
(void)({ const Value t185081[] = {l_82026, o_82062, Value((-1.6)), o_82062, Value(1.75), ({ const Value t185082[] = {W8_82057, Value(0.84)}; call(G.dim7_3384, undefined, t185082, uint32_t(2)); }), Value(3.0)}; call(band5_82016, undefined, t185081, uint32_t(7)); });
for (Walk t185083(f3299(q2_82011)); t185083.next();) { Value e_82063 = t185083.now();
{
if ((less(get(e_82063, NM(83), SITE(121533)), S03_82021, 0) || less(get(e_82063, NM(83), SITE(121534)), S110_82022, 3))) {
continue;
}
double x_82064 = ({ Value t185084 = get(e_82063, NM(83), SITE(121535)); (num(t185084) - (num(get(e_82063, NM(770), SITE(121536))) / 2.0)); });
for (Walk t185085((equal(get(e_82063, NM(135), SITE(121537)), TX(166)) ? listed({listed({Value((-6.0)), Value((-5.1)), Value(1.75), Value(4.75)}), listed({Value((-0.5)), Value(0.5), Value(1.75), Value(4.75)}), listed({Value(5.1), Value(6.0), Value(1.75), Value(4.75)}), listed({Value((-6.0)), Value(6.0), Value(4.75), Value(H6_82025)})}) : listed({listed({Value((-6.0)), Value(6.0), Value(1.75), Value(H6_82025)})}))); t185085.next();) { const Value t185086 = listOf(t185085.now()); Value v0_82067 = element(t185086, 0.0); Value v1_82068 = element(t185086, 1.0); Value y02_82069 = element(t185086, 2.0); Value y12_82070 = element(t185086, 3.0);
(void)({ const Value t185087[] = {listed({Value(f13624(v0_82067, x_82064, e_82063)), Value(f13624(v1_82068, x_82064, e_82063))}), o_82062, y02_82069, o_82062, y12_82070, W8_82057, Value(3.0)}; call(band5_82016, undefined, t185087, uint32_t(7)); });
}
if (truthy(({ const bool t185088 = equal(get(e_82063, NM(135), SITE(121538)), TX(166)); !t185088 ? Value(t185088) : fine_82019; }))) {
for (Walk t185089(listed({listed({Value((-5.1)), Value(1.0)}), listed({Value((-0.5)), Value(1.0)}), listed({Value(0.5), Value(1.0)}), listed({Value(5.1), Value(1.0)})})); t185089.next();) { const Value t185090 = listOf(t185089.now()); Value v_82071 = element(t185090, 0.0); Value i_82072 = element(t185090, 1.0);
{
Value f3_82073 = ({ const Value t185091[] = {Value(f13624(v_82071, x_82064, e_82063))}; call(F6_82014, undefined, t185091, uint32_t(1)); }); Value z_82074 = (equal(Value(kindOf(o_82062)), TX(111)) ? ({ const Value t185092[] = {f3_82073}; call(o_82062, undefined, t185092, uint32_t(1)); }) : o_82062); double n3_82075 = (less(z_82074, Value(0.0), 0) ? 0.35 : (-0.35));
(void)({ i_82072; undefined; });
(void)({ const Value t185093 = L3_82013; ({ const Value t185094[] = {({ const Value t185095[] = {f3_82073, z_82074, Value(1.75)}; call(pt_82015, undefined, t185095, uint32_t(3)); }), ({ const Value t185096[] = {f3_82073, add(z_82074, Value(n3_82075)), Value(1.75)}; call(pt_82015, undefined, t185096, uint32_t(3)); }), ({ const Value t185097[] = {f3_82073, add(z_82074, Value(n3_82075)), Value(4.75)}; call(pt_82015, undefined, t185097, uint32_t(3)); }), ({ const Value t185098[] = {f3_82073, z_82074, Value(4.75)}; call(pt_82015, undefined, t185098, uint32_t(3)); }), ({ const Value t185099[] = {W8_82057, Value(0.6)}; call(G.dim7_3384, undefined, t185099, uint32_t(2)); }), Value(3.0)}; invoke(t185093, NM(1626), SITE(121539), t185094, uint32_t(6)); }); });
}
}
}
}
}
}
}
(void)({ const Value t185100[] = {l_82026, Value(lo_82058), Value(roof4_82060), ro_82059, Value(roof4_82060), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; call(band5_82016, undefined, t185100, uint32_t(7)); });
for (Walk t185101(listed({get(q2_82011, NM(95), SITE(121540)), get(q2_82011, NM(96), SITE(121541))})); t185101.next();) { Value s2_82076 = t185101.now();
if ((less(s2_82076, S03_82021, 3) && less(s2_82076, S110_82022, 0))) {
{
Value f3_82077 = ({ const Value t185102[] = {s2_82076}; call(F6_82014, undefined, t185102, uint32_t(1)); });
(void)({ const Value t185103[] = {s2_82076, Value(lo_82058), f13623(f3_82077), Value(H6_82025), Value(roof4_82060), W8_82057, Value(3.0)}; call(across2_82017, undefined, t185103, uint32_t(7)); });
(void)({ const Value t185104[] = {s2_82076, Value(lo_82058), Value(l0_82028), Value((-1.0)), Value(H6_82025), W8_82057, Value(3.0)}; call(across2_82017, undefined, t185104, uint32_t(7)); });
(void)({ const Value t185105[] = {s2_82076, f13611(f3_82077), f13623(f3_82077), Value((-1.0)), Value(H6_82025), W8_82057, Value(3.0)}; call(across2_82017, undefined, t185105, uint32_t(7)); });
}
}
}
}
}
(void)({ const Value t185106 = get(q2_82011, NM(1585), SITE(121542)); ({ const Value t185107[] = {Value(function(w13625, "", 2, {S03_82021, S110_82022, F6_82014, r0_82029, L3_82013, pt_82015, Value(l0_82028), Value(H6_82025), fine_82019, sc_82012, at14_82030, Value(glass3_82027), q2_82011}, 2))}; invoke(t185106, NM(21), SITE(121543), t185107, uint32_t(1)); }); });
return undefined;
}
// function 106456
Value w13691(const Call& c) { (void)c;   const Value o_82420 = c.fn->held_()[0];  Value f3_82427 = c[0]; 
return Value((num(({ const Value t185592[] = {f3_82427}; call(o_82420, undefined, t185592, uint32_t(1)); })) - 0.7));
}
// free 106651
Value w13746(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_82677 = c.fn->held_()[0];   
return ({ const Value t185889 = get(self, NM(312), SITE(122079)); ({ const Value t185890[] = {t_82677}; invoke(t185889, NM(928), SITE(122080), t185890, uint32_t(1)); }); });
}
// leafy 110709
Value w13984(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83641 = c[0]; Value z_83642 = c[1]; Value side7_83643 = c[2]; 
if (((equal(get(get(get(self, NM(4), SITE(123657)), NM(78), SITE(123658)), NM(49), SITE(123659)), TX(653)) || equal(get(get(get(self, NM(4), SITE(123660)), NM(78), SITE(123661)), NM(49), SITE(123662)), TX(42))) && less(({ const Value t187819 = get(self, NM(4), SITE(123663)); ({ const Value t187820[] = {X_83641, Value(function(w13985, "", 1, {}, 2))}; invoke(t187819, NM(302), SITE(123664), t187820, uint32_t(2)); }); }), Value(0.05), 1))) {
return f3662(self, X_83641, z_83642, side7_83643);
}
const Value t187823 = listOf(({ const Value t187821 = get(self, NM(4), SITE(123665)); ({ const Value t187822[] = {X_83641}; invoke(t187821, NM(400), SITE(123666), t187822, uint32_t(1)); }); })); Value a2_83644 = element(t187823, 0.0); Value b_83645 = element(t187823, 1.0); Value t_83646 = element(t187823, 2.0); Value A3_83647 = get(element(get(get(self, NM(78), SITE(123667)), NM(372), SITE(123668)), a2_83644), NM(655), SITE(123669)); Value B12_83648 = get(element(get(get(self, NM(78), SITE(123670)), NM(372), SITE(123671)), b_83645), NM(655), SITE(123672)); Value F6_83649 = (less(t_83646, Value(0.5), 0) ? ({ const Value t187824 = A3_83647; truthy(t187824) ? t187824 : B12_83648; }) : ({ const Value t187825 = B12_83648; truthy(t187825) ? t187825 : A3_83647; }));
return (truthy(F6_83649) ? ({ const Value t187826 = self; ({ const Value t187827[] = {element(F6_83649, 2.0)}; invoke(t187826, NM(939), SITE(123673), t187827, uint32_t(1)); }); }) : listed({Value(62.0), Value(86.0), Value(54.0)}));
}
// function 110916
Value w14031(const Call& c) { (void)c;     Value v_83856 = c[0]; Value i2_83857 = c[1]; 
return add(v_83856, Value((num(i2_83857) * 7.0)));
}
// function 110940
Value w14035(const Call& c) { (void)c;     Value v_83874 = c[0]; 
return Value((num(v_83874) * 0.8));
}
// function 111334
Value w14123(const Call& c) { (void)c;   const Value X_84298 = c.fn->held_()[0];  Value q3_84321 = c[0]; 
return Value((equal(get(q3_84321, NM(56), SITE(124898)), TX(316)) && (({ double t189188 = std::fabs((num(X_84298) - num(get(q3_84321, NM(77), SITE(124899))))); Jmin(t189188, std::fabs((num(X_84298) - num(get(q3_84321, NM(75), SITE(124900)))))); }) < 36.0)));
}
// constructor 112275
Value w14238(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ask2_85129 = c[0]; 
(void)({ const Value t190900 = ask2_85129; set(self, NM(517), t190900, SITE(126869)); t190900; });
(void)({ const Value t190901 = listed({null, null}); set(self, NM(135), t190901, SITE(126870)); t190901; });
(void)({ const double t190902 = 1.0; set(self, NM(122), Value(t190902), SITE(126871)); t190902; });
(void)({ const double t190903 = 0.0; set(self, NM(1136), Value(t190903), SITE(126872)); t190903; });
(void)({ const double t190904 = 0.0; set(self, NM(115), Value(t190904), SITE(126873)); t190904; });
(void)({ const double t190905 = 14.0; set(self, NM(479), Value(t190905), SITE(126874)); t190905; });
(void)({ const bool t190906 = true; set(self, NM(1273), Value(t190906), SITE(126875)); t190906; });
return self;
}
// seat 113964
Value w14328(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85508 = c[0]; Value x_85509 = c[1]; Value y_85510 = c[2]; Value t191773 = c[3]; if (t191773.undef()) t191773 = Value(1.0); Value s2_85511 = t191773; Value t191774 = c[4]; if (t191774.undef()) t191774 = Value(0.45); Value a2_85512 = t191774; 
return ({ const Value t191775 = P14_85508; ({ const Value t191776[] = {({ const Value t191777[] = {listed({Value((num(x_85509) - (11.0 * num(s2_85511)))), Value((num(y_85510) - (14.0 * num(s2_85511)))), Value(3.0)}), listed({add(x_85509, Value((11.0 * num(s2_85511)))), Value((num(y_85510) - (14.0 * num(s2_85511)))), Value(3.0)}), listed({add(x_85509, Value((9.0 * num(s2_85511)))), add(y_85510, Value((7.0 * num(s2_85511)))), Value(5.0)}), listed({Value((num(x_85509) - (9.0 * num(s2_85511)))), add(y_85510, Value((7.0 * num(s2_85511)))), Value(5.0)})}; call(G.pp_3627, undefined, t191777, uint32_t(4)); }), listed({Value(14.0), Value(18.0), Value(21.0)}), a2_85512}; invoke(t191775, NM(96), SITE(127535), t191776, uint32_t(3)); }); });
}
// nose 115457
Value w14433(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85772 = c[0]; 
(void)({ Value t193199 = listed({Value(146.0), Value(88.0), Value(220.0), Value(82.0), Value(9.0), Value((-1.4)), Value(1.6)}); f4585(P14_85772, t193199, TX(12), made(SHAPE(2053), {Value(184.0), Value(42.0), Value(1.0)})); });
(void)({ const Value t193200 = P14_85772; ({ const Value t193201[] = {({ const Value t193202[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3630, undefined, t193202, uint32_t(7)); }), Value(108.0), Value(142.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t193200, NM(236), SITE(127933), t193201, uint32_t(4)); }); });
(void)({ const Value t193203 = P14_85772; ({ const Value t193204[] = {({ const Value t193205[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3630, undefined, t193205, uint32_t(7)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t193203, NM(183), SITE(127934), t193204, uint32_t(4)); }); });
Value d_85773 = ({ const Value t193206[] = {Value(76.0), Value(48.0), Value(100.0), Value(50.0), Value(4.0)}; call(G.pan2_3630, undefined, t193206, uint32_t(5)); });
(void)({ const Value t193207[] = {P14_85772, d_85773, Value(76.0), Value(100.0)}; call(G.hole2_3653, undefined, t193207, uint32_t(4)); });
(void)({ const Value t193208[] = {P14_85772, Value(78.0), Value(98.0), Value(5.0), Value(47.0), Value(48.0), TX(2549), Value(0.7), Value(1.0)}; call(G.slats_3652, undefined, t193208, uint32_t(9)); });
(void)({ const Value t193209 = P14_85772; ({ const Value t193210[] = {d_85773, Value(1.2), TX(1423), Value(0.8)}; invoke(t193209, NM(183), SITE(127935), t193210, uint32_t(4)); }); });
(void)f4564(P14_85772, TX(180), Value(72.0), 90.0, 10.4, TX(1423), undefined);
(void)({ const Value t193211 = P14_85772; ({ const Value t193212[] = {TX(1857), ({ const Value t193213[] = {Value(62.0), Value(66.0), Value(84.0), Value(72.0), Value(1.6)}; call(G.bx_3628, undefined, t193213, uint32_t(5)); })}; invoke(t193211, NM(257), SITE(127936), t193212, uint32_t(2)); }); });
(void)({ const Value t193214[] = {P14_85772, Value(40.0), Value(60.0), TX(1423), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_6676, undefined, t193214, uint32_t(7)); });
(void)({ const Value t193215 = P14_85772; ({ const Value t193216[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t193215, NM(573), SITE(127937), t193216, uint32_t(4)); }); });
return undefined;
}
// mooncar 118049
Value w14621(const Call& c) { (void)c;     Value q2_86262 = c[0]; 
return f4579(({ Obj* t196153 = object(4); t196153->put(NM(135), Value(0.7)); t196153->put(NM(655), Value(100.0)); copyInto(t196153, q2_86262); t196153->put(NM(1615), ({ Obj* t196154 = object(2); t196154->put(NM(1034), listed({TX(7986), TX(9118)})); copyInto(t196154, ({ const Value t196155 = get(q2_86262, NM(1615), SITE(128862)); truthy(t196155) ? t196155 : Value(object()); })); Value{t196154}; })); Value{t196153}; }));
}
// lid 118634
Value w14673(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86367 = c[0]; 
(void)({ const Value t196732 = P14_86367; ({ const Value t196733[] = {({ const Value t196734[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx_3628, undefined, t196734, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196732, NM(181), SITE(129035), t196733, uint32_t(3)); }); });
return undefined;
}
// function 119865
Value w14742(const Call& c) { (void)c;   const Value k_86661 = c.fn->held_()[0];  Value t_86663 = c[0]; 
const Value t199109 = listOf(({ const Value t199107 = ({ const Value t199105 = t_86663; ({ const Value t199106[] = {TX(1)}; invoke(t199105, NM(20), SITE(129826), t199106, uint32_t(1)); }); }); ({ const Value t199108[] = {global(NM(1043), SITE(129827))}; invoke(t199107, NM(16), SITE(129828), t199108, uint32_t(1)); }); })); Value a2_86664 = element(t199109, 0.0); Value b_86665 = element(t199109, 1.0);
return glue({Value((num(a2_86664) * num(k_86661))), TX(1), b_86665});
}
// function 119921
Value w14745(const Call& c) { (void)c;   const Value k_86680 = c.fn->held_()[0];  Value p_86683 = c[0]; 
if (equal(p_86683, TX(1391))) {
return p_86683;
}
Value h4_86684 = ({ const Value t199159 = p_86683; ({ const Value t199160[] = {TX(1396)}; invoke(t199159, NM(1059), SITE(129848), t199160, uint32_t(1)); }); }); const Value t199167 = listOf(({ const Value t199165 = ({ const Value t199163 = ({ const Value t199161 = p_86683; ({ const Value t199162[] = {TX(1396), TX(2)}; invoke(t199161, NM(1537), SITE(129849), t199162, uint32_t(2)); }); }); ({ const Value t199164[] = {TX(1)}; invoke(t199163, NM(20), SITE(129850), t199164, uint32_t(1)); }); }); ({ const Value t199166[] = {global(NM(1043), SITE(129851))}; invoke(t199165, NM(16), SITE(129852), t199166, uint32_t(1)); }); })); Value a2_86685 = element(t199167, 0.0); Value b_86686 = element(t199167, 1.0);
return glue({Value((num(a2_86685) * num(k_86680))), TX(1), b_86686, (truthy(h4_86684) ? TX(1396) : TX(2))});
}
// tube7 120737
Value f14768(Value d_86884, double w_86885, Value P14_86878) { 
(void)({ const Value t200864 = P14_86878; ({ const Value t200865[] = {d_86884, Value((w_86885 + 0.6)), TX(1424), Value(0.35)}; invoke(t200864, NM(183), SITE(130459), t200865, uint32_t(4)); }); });
(void)({ const Value t200866 = P14_86878; ({ const Value t200867[] = {d_86884, Value(w_86885), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t200866, NM(183), SITE(130460), t200867, uint32_t(4)); }); });
(void)({ const Value t200868 = P14_86878; ({ const Value t200869[] = {d_86884, Value((w_86885 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t200868, NM(183), SITE(130461), t200869, uint32_t(4)); }); });
(void)({ const Value t200870 = P14_86878; ({ const Value t200871[] = {d_86884, Value((w_86885 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t200870, NM(183), SITE(130462), t200871, uint32_t(4)); }); });
return undefined;
}
// draw 121743
Value w14828(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87253 = c[0]; 
Value c2_87254 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t202787[] = {P14_87253, Value(6.0), Value(23.0)}; call(G.stalks_3796, undefined, t202787, uint32_t(3)); });
for (Walk t202788(listed({Value((-1.0)), Value(1.0)})); t202788.next();) { Value k_87255 = t202788.now();
(void)({ const Value t202789[] = {P14_87253, listed({listed({Value((num(k_87255) * 5.0)), Value(0.6)}), listed({Value((num(k_87255) * 17.0)), Value(2.4)})}), Value(9.6), Value(6.0), c2_87254}; call(G.spoke2_3794, undefined, t202789, uint32_t(5)); });
}
(void)({ const Value t202790[] = {P14_87253, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(10.4), Value(6.4), c2_87254}; call(G.spoke2_3794, undefined, t202790, uint32_t(5)); });
(void)({ const Value t202791[] = {P14_87253, Value(18.2), Value(3.5), c2_87254}; call(G.rim2_3793, undefined, t202791, uint32_t(4)); });
(void)({ const Value t202792 = P14_87253; ({ const Value t202793[] = {({ const Value t202794[] = {Value(0.0), Value(0.0), Value(16.4)}; call(G.ov2_3786, undefined, t202794, uint32_t(3)); }), Value(0.3), listed({Value(222.0), Value(178.0), Value(44.0)}), Value(0.55)}; invoke(t202792, NM(183), SITE(131106), t202793, uint32_t(4)); }); });
(void)({ const Value t202795 = P14_87253; ({ const Value t202796[] = {({ const Value t202797[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov2_3786, undefined, t202797, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t202795, NM(181), SITE(131107), t202796, uint32_t(2)); }); });
(void)({ const Value t202798 = P14_87253; ({ const Value t202799[] = {({ const Value t202800[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov2_3786, undefined, t202800, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t202798, NM(183), SITE(131108), t202799, uint32_t(4)); }); });
(void)({ const Value t202801 = P14_87253; ({ const Value t202802[] = {({ const Value t202803[] = {Value(0.0), Value(0.4), Value(5.2)}; call(G.ov2_3786, undefined, t202803, uint32_t(3)); }), Value((-5.0)), Value(5.6), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t202801, NM(236), SITE(131109), t202802, uint32_t(4)); }); });
(void)({ const Value t202804 = P14_87253; ({ const Value t202805[] = {({ const Value t202806[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3786, undefined, t202806, uint32_t(3)); }), listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t202804, NM(181), SITE(131110), t202805, uint32_t(2)); }); });
(void)({ const Value t202807 = P14_87253; ({ const Value t202808[] = {({ const Value t202809[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3786, undefined, t202809, uint32_t(3)); }), Value(0.3), TX(2549), Value(0.8)}; invoke(t202807, NM(183), SITE(131111), t202808, uint32_t(4)); }); });
{ double i_87256 = 0.0;
for (; (i_87256 < 6.0); (i_87256 = (i_87256 + 1.0))) {
{
double a2_87257 = (((i_87256 * M_PI) / 3.0) + 0.5);
(void)({ const Value t202811 = P14_87253; ({ const Value t202812[] = {({ const Value t202813[] = {({ const Value t202814[] = {Value((std::cos(a2_87257) * 7.3))}; call(G.R_3778, undefined, t202814, uint32_t(1)); }), ({ const Value t202815[] = {Value((0.4 + (std::sin(a2_87257) * 5.4)))}; call(G.R_3778, undefined, t202815, uint32_t(1)); }), Value(0.45)}; call(G.ov2_3786, undefined, t202813, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t202811, NM(181), SITE(131112), t202812, uint32_t(2)); }); });
}
} }
return undefined;
}
// bonnet 124176
Value w14923(const Call& c) { (void)c;     Value P14_87725 = c[0]; 
(void)({ const Value t207394 = P14_87725; ({ const Value t207395[] = {TX(11190), Value((-20.0)), Value((-11.6)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t207394, NM(236), SITE(132708), t207395, uint32_t(4)); }); });
(void)({ const Value t207396 = P14_87725; ({ const Value t207397[] = {TX(11191), Value(0.4), TX(2505), Value(0.6)}; invoke(t207396, NM(183), SITE(132709), t207397, uint32_t(4)); }); });
(void)({ const Value t207398 = P14_87725; ({ const Value t207399[] = {TX(11192), Value(0.4), TX(2505), Value(0.35)}; invoke(t207398, NM(183), SITE(132710), t207399, uint32_t(4)); }); });
(void)({ const Value t207400 = P14_87725; ({ const Value t207401[] = {TX(11193), Value(0.9), TX(1424), Value(1.0)}; invoke(t207400, NM(183), SITE(132711), t207401, uint32_t(4)); }); });
(void)({ const Value t207402 = P14_87725; ({ const Value t207403[] = {TX(11194), Value(0.9), TX(1424), Value(1.0)}; invoke(t207402, NM(183), SITE(132712), t207403, uint32_t(4)); }); });
return undefined;
}
// draw 124388
Value w14932(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87762 = c[0]; 
(void)({ const Value t207782 = P14_87762; ({ const Value t207783[] = {({ const Value t207784[] = {Value(0.0), Value(0.0), Value(18.8)}; call(G.ell_3835, undefined, t207784, uint32_t(3)); }), Value(2.7), listed({Value(142.0), Value(70.0), Value(32.0)}), Value(1.0)}; invoke(t207782, NM(183), SITE(132858), t207783, uint32_t(4)); }); });
(void)({ const Value t207785 = P14_87762; ({ const Value t207786[] = {({ const Value t207787[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3835, undefined, t207787, uint32_t(3)); }), Value(0.8), listed({Value(198.0), Value(118.0), Value(66.0)}), Value(0.8)}; invoke(t207785, NM(183), SITE(132859), t207786, uint32_t(4)); }); });
(void)({ const Value t207788 = P14_87762; ({ const Value t207789[] = {({ const Value t207790[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_3835, undefined, t207790, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(40.0), Value(18.0)}), Value(0.8)}; invoke(t207788, NM(183), SITE(132860), t207789, uint32_t(4)); }); });
for (Walk t207791(listed({Value(10.0), Value(170.0), Value(270.0)})); t207791.next();) { Value a2_87763 = t207791.now();
{
double c2_87764 = std::cos(((num(a2_87763) * M_PI) / 180.0)); double s2_87765 = std::sin(((num(a2_87763) * M_PI) / 180.0));
Value S37_87767 = glue({TX(1643), f14933(Value(3.0), 2.2, c2_87764, s2_87765), TX(2502), f14933(Value(17.8), 2.7, c2_87764, s2_87765), TX(2502), f14933(Value(17.8), (-2.7), c2_87764, s2_87765), TX(2502), f14933(Value(3.0), (-2.2), c2_87764, s2_87765), TX(2503)});
(void)({ const Value t207792 = P14_87762; ({ const Value t207793[] = {S37_87767, TX(2549)}; invoke(t207792, NM(181), SITE(132861), t207793, uint32_t(2)); }); });
(void)({ const Value t207794 = P14_87762; ({ const Value t207795[] = {S37_87767, Value(0.35), TX(2505), Value(0.5)}; invoke(t207794, NM(183), SITE(132862), t207795, uint32_t(4)); }); });
(void)({ const Value t207796 = listed({listed({Value(7.6), Value(0.7)}), listed({Value(9.8), Value(0.9)}), listed({Value(12.4), Value(1.15)}), listed({Value(15.2), Value(1.4)})}); ({ const Value t207797[] = {Value(function(w14934, "", 1, {P14_87762, Value(c2_87764), Value(s2_87765)}, 2))}; invoke(t207796, NM(21), SITE(132863), t207797, uint32_t(1)); }); });
}
}
(void)({ const Value t207798 = P14_87762; ({ const Value t207799[] = {({ const Value t207800[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_3835, undefined, t207800, uint32_t(3)); }), TX(2549)}; invoke(t207798, NM(181), SITE(132864), t207799, uint32_t(2)); }); });
(void)({ const Value t207801 = P14_87762; ({ const Value t207802[] = {({ const Value t207803[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_3835, undefined, t207803, uint32_t(3)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t207801, NM(183), SITE(132865), t207802, uint32_t(4)); }); });
(void)({ const Value t207804 = P14_87762; ({ const Value t207805[] = {({ const Value t207806[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ell_3835, undefined, t207806, uint32_t(3)); }), TX(1424)}; invoke(t207804, NM(181), SITE(132866), t207805, uint32_t(2)); }); });
(void)({ const Value t207807 = P14_87762; ({ const Value t207808[] = {({ const Value t207809[] = {Value(0.0), Value(0.0), Value(3.5)}; call(G.ell_3835, undefined, t207809, uint32_t(3)); }), Value(0.4), TX(2549), Value(0.9)}; invoke(t207807, NM(183), SITE(132867), t207808, uint32_t(4)); }); });
return undefined;
}
// dash 127061
Value w15060(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88491 = c[0]; 
Value T4_88492 = TX(12179);
(void)({ const Value t212316 = P14_88491; ({ const Value t212317[] = {T4_88492, listed({Value(32.0), Value(34.0), Value(34.0)})}; invoke(t212316, NM(181), SITE(134640), t212317, uint32_t(2)); }); });
(void)({ const Value t212318 = P14_88491; ({ const Value t212319[] = {TX(12180), Value((-22.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1424), Value(0.1)}), listed({Value(0.4), listed({Value(60.0), Value(62.0), Value(62.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(115.0)}), Value(0.7)})})}; invoke(t212318, NM(236), SITE(134641), t212319, uint32_t(4)); }); });
Value A3_88493 = TX(12181);
(void)({ const Value t212320[] = {P14_88491, A3_88493, Value((-48.0)), Value(26.0), Value((-38.0)), Value((-20.6))}; call(G.wood2_3901, undefined, t212320, uint32_t(6)); });
(void)({ const Value t212321 = P14_88491; ({ const Value t212322[] = {A3_88493, Value(0.5), TX(2549), Value(0.85)}; invoke(t212321, NM(183), SITE(134642), t212322, uint32_t(4)); }); });
for (Walk t212323(listed({listed({Value((-32.6)), Value((-23.6))}), listed({Value((-15.0)), Value((-23.4))}), listed({Value(1.6), Value((-22.6))}), listed({Value((-15.4)), Value((-35.4))}), listed({Value(2.6), Value((-33.8))}), listed({Value(24.0), Value((-22.4))}), listed({Value(24.0), Value((-33.6))})})); t212323.next();) { const Value t212324 = listOf(t212323.now()); Value x_88496 = element(t212324, 0.0); Value y_88497 = element(t212324, 1.0);
{
(void)({ const Value t212325 = P14_88491; ({ const Value t212326[] = {({ const Value t212327[] = {x_88496, y_88497, Value(0.5)}; call(G.ell_3835, undefined, t212327, uint32_t(3)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t212325, NM(181), SITE(134643), t212326, uint32_t(2)); }); });
(void)({ const Value t212328 = P14_88491; ({ const Value t212329[] = {({ const Value t212330[] = {x_88496, y_88497, Value(0.5)}; call(G.ell_3835, undefined, t212330, uint32_t(3)); }), Value(0.15), TX(2549), Value(0.7)}; invoke(t212328, NM(183), SITE(134644), t212329, uint32_t(4)); }); });
}
}
for (Walk t212331(listed({Value((-42.0)), Value((-37.2))})); t212331.next();) { Value x_88498 = t212331.now();
{
(void)({ const Value t212332[] = {P14_88491, x_88498, Value((-26.0))}; call(G.rocker_3902, undefined, t212332, uint32_t(3)); });
}
}
(void)({ const Value t212333 = P14_88491; ({ const Value t212334[] = {({ const Value t212335[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box7_3836, undefined, t212335, uint32_t(5)); }), TX(1424)}; invoke(t212333, NM(181), SITE(134645), t212334, uint32_t(2)); }); });
(void)({ const Value t212336 = P14_88491; ({ const Value t212337[] = {({ const Value t212338[] = {Value((-42.0)), Value((-32.6)), Value(2.5), Value(3.6), Value(0.2)}; call(G.box7_3836, undefined, t212338, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t212336, NM(181), SITE(134646), t212337, uint32_t(2)); }); });
(void)({ const Value t212339 = P14_88491; ({ const Value t212340[] = {({ const Value t212341[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box7_3836, undefined, t212341, uint32_t(5)); }), Value(0.3), TX(2549), Value(0.85)}; invoke(t212339, NM(183), SITE(134647), t212340, uint32_t(4)); }); });
(void)({ const Value t212342[] = {P14_88491, Value((-37.2)), Value((-32.6))}; call(G.rocker_3902, undefined, t212342, uint32_t(3)); });
(void)({ const Value t212343[] = {P14_88491, Value(13.6), Value((-31.6)), Value(2.4), Value(3.8)}; call(G.rocker_3902, undefined, t212343, uint32_t(5)); });
(void)({ const Value t212344[] = {P14_88491, Value(19.0), Value((-31.4)), Value(2.4), Value(3.8)}; call(G.rocker_3902, undefined, t212344, uint32_t(5)); });
Value B12_88494 = TX(12182); Value G16_88495 = TX(12183);
(void)({ const Value t212345[] = {P14_88491, B12_88494, Value(26.0), Value(45.0), Value((-27.0)), Value((-20.4))}; call(G.wood2_3901, undefined, t212345, uint32_t(6)); });
(void)({ const Value t212346[] = {P14_88491, G16_88495, Value(45.0), Value(140.0), Value((-31.0)), Value((-20.4))}; call(G.wood2_3901, undefined, t212346, uint32_t(6)); });
(void)({ const Value t212347 = P14_88491; ({ const Value t212348[] = {G16_88495, Value((-31.0)), Value((-20.4)), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(220.0), Value(190.0), Value(160.0)}), Value(0.16)})})}; invoke(t212347, NM(236), SITE(134648), t212348, uint32_t(4)); }); });
(void)({ const Value t212349 = P14_88491; ({ const Value t212350[] = {TX(12184), Value(0.5), TX(2549), Value(0.8)}; invoke(t212349, NM(183), SITE(134649), t212350, uint32_t(4)); }); });
(void)({ const Value t212351 = P14_88491; ({ const Value t212352[] = {({ const Value t212353[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box7_3836, undefined, t212353, uint32_t(5)); }), TX(1424)}; invoke(t212351, NM(181), SITE(134650), t212352, uint32_t(2)); }); });
(void)({ const Value t212354 = P14_88491; ({ const Value t212355[] = {({ const Value t212356[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box7_3836, undefined, t212356, uint32_t(5)); }), Value(0.3), TX(2549), Value(0.8)}; invoke(t212354, NM(183), SITE(134651), t212355, uint32_t(4)); }); });
(void)({ const Value t212357 = P14_88491; ({ const Value t212358[] = {({ const Value t212359[] = {Value(34.4), Value((-22.9)), Value(8.6), Value(1.1), Value(0.2)}; call(G.box7_3836, undefined, t212359, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(58.0)})}; invoke(t212357, NM(181), SITE(134652), t212358, uint32_t(2)); }); });
(void)({ const Value t212360 = P14_88491; ({ const Value t212361[] = {TX(12185), Value(0.25), listed({Value(214.0), Value(60.0), Value(40.0)}), Value(1.0)}; invoke(t212360, NM(183), SITE(134653), t212361, uint32_t(4)); }); });
{ double i_88499 = 0.0;
for (; (i_88499 < 5.0); (i_88499 = (i_88499 + 1.0))) {
(void)({ const Value t212363 = P14_88491; ({ const Value t212364[] = {({ const Value t212365[] = {Value((30.8 + (i_88499 * 1.8))), Value((-24.8)), Value(1.4), Value(0.8), Value(0.1)}; call(G.box7_3836, undefined, t212365, uint32_t(5)); }), listed({Value(88.0), Value(92.0), Value(94.0)})}; invoke(t212363, NM(181), SITE(134654), t212364, uint32_t(2)); }); });
} }
for (Walk t212366(listed({Value(27.8), Value(41.4)})); t212366.next();) { Value x_88500 = t212366.now();
{
(void)({ const Value t212367 = P14_88491; ({ const Value t212368[] = {({ const Value t212369[] = {x_88500, Value((-23.6)), Value(1.4), Value(3.2), Value(0.4)}; call(G.box7_3836, undefined, t212369, uint32_t(5)); }), TX(2549)}; invoke(t212367, NM(181), SITE(134655), t212368, uint32_t(2)); }); });
(void)({ const Value t212370 = P14_88491; ({ const Value t212371[] = {glue({TX(1643), x_88500, TX(12186)}), Value(0.3), TX(1424), Value(0.7)}; invoke(t212370, NM(183), SITE(134656), t212371, uint32_t(4)); }); });
}
}
(void)({ const Value t212372 = P14_88491; ({ const Value t212373[] = {TX(12187), listed({Value(44.0), Value(46.0), Value(47.0)})}; invoke(t212372, NM(181), SITE(134657), t212373, uint32_t(2)); }); });
(void)({ const Value t212374 = P14_88491; ({ const Value t212375[] = {TX(12188), Value(0.4), TX(1424), Value(0.8)}; invoke(t212374, NM(183), SITE(134658), t212375, uint32_t(4)); }); });
(void)({ const Value t212376[] = {P14_88491, Value(31.0), Value((-31.0)), Value(8.4), Value(4.6), Value(2.0), TX(2549)}; call(G.slats2_3862, undefined, t212376, uint32_t(7)); });
(void)({ const Value t212377[] = {P14_88491, Value(40.0), Value((-30.9)), Value(8.4), Value(4.6), Value(2.0), TX(2549)}; call(G.slats2_3862, undefined, t212377, uint32_t(7)); });
(void)({ const Value t212378 = P14_88491; ({ const Value t212379[] = {TX(12189), listed({Value(30.0), Value(32.0), Value(32.0)})}; invoke(t212378, NM(181), SITE(134659), t212379, uint32_t(2)); }); });
(void)({ const Value t212380 = P14_88491; ({ const Value t212381[] = {TX(12190), Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(87.0), Value(88.0)}), Value(0.5)})})}; invoke(t212380, NM(236), SITE(134660), t212381, uint32_t(4)); }); });
(void)({ const Value t212382 = P14_88491; ({ const Value t212383[] = {TX(12191), Value(0.4), TX(1424), Value(0.8)}; invoke(t212382, NM(183), SITE(134661), t212383, uint32_t(4)); }); });
(void)({ const Value t212384 = P14_88491; ({ const Value t212385[] = {({ const Value t212386[] = {Value(68.0), Value((-35.0)), Value(1.1)}; call(G.ell_3835, undefined, t212386, uint32_t(3)); }), TX(2549)}; invoke(t212384, NM(181), SITE(134662), t212385, uint32_t(2)); }); });
(void)({ const Value t212387 = P14_88491; ({ const Value t212388[] = {({ const Value t212389[] = {Value(68.0), Value((-35.0)), Value(0.4)}; call(G.ell_3835, undefined, t212389, uint32_t(3)); }), TX(1424)}; invoke(t212387, NM(181), SITE(134663), t212388, uint32_t(2)); }); });
(void)({ const Value t212390 = P14_88491; ({ const Value t212391[] = {TX(12192), Value((-42.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(83.0), Value(84.0)}), Value(0.55)})})}; invoke(t212390, NM(236), SITE(134664), t212391, uint32_t(4)); }); });
(void)({ const Value t212392 = P14_88491; ({ const Value t212393[] = {({ const Value t212394[] = {Value(7.6), Value((-39.4)), Value(1.5)}; call(G.ell_3835, undefined, t212394, uint32_t(3)); }), TX(1424)}; invoke(t212392, NM(181), SITE(134665), t212393, uint32_t(2)); }); });
(void)({ const Value t212395 = P14_88491; ({ const Value t212396[] = {({ const Value t212397[] = {Value(7.6), Value((-39.4)), Value(1.1)}; call(G.ell_3835, undefined, t212397, uint32_t(3)); }), TX(2549)}; invoke(t212395, NM(181), SITE(134666), t212396, uint32_t(2)); }); });
(void)({ const Value t212398 = P14_88491; ({ const Value t212399[] = {TX(12193), Value(0.3), TX(1424), Value(0.9)}; invoke(t212398, NM(183), SITE(134667), t212399, uint32_t(4)); }); });
(void)({ const Value t212400[] = {P14_88491, Value(52.0), Value(18.6), Value(25.0), Value(6.6)}; call(G.mirror7_3841, undefined, t212400, uint32_t(5)); });
return undefined;
}
// front 127650
Value w15077(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88651 = c[0]; 
Value D9_88652 = ({ const Value t213389[] = {G.F39_3908}; call(G.sym_3833, undefined, t213389, uint32_t(1)); });
(void)({ const Value t213390 = P14_88651; ({ const Value t213391[] = {Value(74.4), Value(32.0), Value(22.5)}; invoke(t213390, NM(539), SITE(135059), t213391, uint32_t(3)); }); });
(void)({ const Value t213392 = P14_88651; ({ const Value t213393[] = {TX(12390), TX(1416)}; invoke(t213392, NM(96), SITE(135060), t213393, uint32_t(2)); }); });
(void)({ const Value t213394 = P14_88651; ({ const Value t213395[] = {TX(12388), TX(1416)}; invoke(t213394, NM(181), SITE(135061), t213395, uint32_t(2)); }); });
(void)({ const Value t213396[] = {P14_88651, Value(118.0), Value(13.0), Value(22.0)}; call(G.under7_3839, undefined, t213396, uint32_t(4)); });
(void)({ const Value t213397 = P14_88651; ({ const Value t213398[] = {D9_88652}; invoke(t213397, NM(181), SITE(135062), t213398, uint32_t(1)); }); });
(void)({ const Value t213399[] = {P14_88651, D9_88652, Value(88.5), Value(19.0), Value(141.5)}; call(G.round11_3837, undefined, t213399, uint32_t(5)); });
Value W8_88653 = TX(12391);
(void)({ const Value t213400[] = {P14_88651, W8_88653, TX(12392), Value(93.0), Value(132.0), listed({listed({Value(35.0), Value(110.0), Value(21.0), Value(16.0)})})}; call(G.pane6_3840, undefined, t213400, uint32_t(6)); });
(void)({ const Value t213401 = P14_88651; ({ const Value t213402[] = {({ const Value t213403[] = {Value(0.0), Value(121.4), Value(25.0), Value(6.0), Value(2.0)}; call(G.box7_3836, undefined, t213403, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t213401, NM(181), SITE(135063), t213402, uint32_t(3)); }); });
(void)({ const Value t213404 = P14_88651; ({ const Value t213405[] = {TX(12393), Value(0.9), TX(1424), Value(1.0)}; invoke(t213404, NM(183), SITE(135064), t213405, uint32_t(4)); }); });
(void)({ const Value t213406 = P14_88651; ({ const Value t213407[] = {({ const Value t213408[] = {Value((-58.0)), Value(92.6), Value(1.3)}; call(G.ell_3835, undefined, t213408, uint32_t(3)); }), TX(1424)}; invoke(t213406, NM(181), SITE(135065), t213407, uint32_t(2)); }); });
(void)({ const Value t213409 = P14_88651; ({ const Value t213410[] = {({ const Value t213411[] = {Value(6.0), Value(92.8), Value(1.3)}; call(G.ell_3835, undefined, t213411, uint32_t(3)); }), TX(1424)}; invoke(t213409, NM(181), SITE(135066), t213410, uint32_t(2)); }); });
Value N8_88654 = TX(12394);
(void)({ const Value t213412 = P14_88651; ({ const Value t213413[] = {N8_88654, Value(68.0), Value(92.0), listed({listed({Value(0.0), TX(1355), Value(0.55)}), listed({Value(0.5), TX(1355), Value(0.24)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t213412, NM(236), SITE(135067), t213413, uint32_t(4)); }); });
(void)({ const Value t213414 = P14_88651; ({ const Value t213415[] = {TX(12395), Value(0.5), TX(2505), Value(0.8)}; invoke(t213414, NM(1805), SITE(135068), t213415, uint32_t(4)); }); });
(void)({ const Value t213416 = P14_88651; ({ const Value t213417[] = {TX(12396), Value(68.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.34)}), listed({Value(0.7), TX(1416), Value(0.16)}), listed({Value(1.0), TX(1416), Value(0.02)})})}; invoke(t213416, NM(1806), SITE(135069), t213417, uint32_t(4)); }); });
(void)({ const Value t213418 = P14_88651; ({ const Value t213419[] = {TX(12397), Value(0.45), TX(1355), Value(0.6)}; invoke(t213418, NM(1805), SITE(135070), t213419, uint32_t(4)); }); });
Value V3_88655 = TX(12398);
(void)({ const Value t213420 = P14_88651; ({ const Value t213421[] = {V3_88655, listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t213420, NM(96), SITE(135071), t213421, uint32_t(2)); }); });
{ double x_88660 = 5.0;
for (; (x_88660 < 30.0); (void)(x_88660 = (x_88660 + 1.5))) {
(void)({ const Value t213423 = P14_88651; ({ const Value t213424[] = {glue({TX(1643), Value(x_88660), TX(12399), Value((x_88660 + 0.4)), TX(12400)}), Value(0.25), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t213423, NM(1805), SITE(135072), t213424, uint32_t(4)); }); });
} }
(void)({ const Value t213425 = P14_88651; ({ const Value t213426[] = {V3_88655, Value(0.45), TX(2505), Value(0.8)}; invoke(t213425, NM(1805), SITE(135073), t213426, uint32_t(4)); }); });
(void)({ const Value t213427 = P14_88651; ({ const Value t213428[] = {TX(12401), Value(80.0), Value(87.0), listed({listed({Value(0.0), TX(1416), Value(0.7)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t213427, NM(1806), SITE(135074), t213428, uint32_t(4)); }); });
(void)({ const Value t213429 = P14_88651; ({ const Value t213430[] = {TX(12402), Value(0.5), TX(1416), Value(0.4)}; invoke(t213429, NM(183), SITE(135075), t213430, uint32_t(4)); }); });
(void)({ const Value t213431 = P14_88651; ({ const Value t213432[] = {TX(12403), TX(1424), Value(0.85)}; invoke(t213431, NM(181), SITE(135076), t213432, uint32_t(3)); }); });
(void)({ const Value t213433 = P14_88651; ({ const Value t213434[] = {TX(12403), Value(0.4), TX(2505), Value(0.6)}; invoke(t213433, NM(183), SITE(135077), t213434, uint32_t(4)); }); });
(void)({ const Value t213435 = P14_88651; ({ const Value t213436[] = {TX(12404), Value(0.55), TX(2505), Value(0.85)}; invoke(t213435, NM(183), SITE(135078), t213436, uint32_t(4)); }); });
Value G16_88656 = TX(12405);
(void)({ const Value t213437 = P14_88651; ({ const Value t213438[] = {TX(12406), Value(53.0), Value(67.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t213437, NM(236), SITE(135079), t213438, uint32_t(4)); }); });
(void)({ const Value t213439 = P14_88651; ({ const Value t213440[] = {G16_88656, TX(1424)}; invoke(t213439, NM(181), SITE(135080), t213440, uint32_t(2)); }); });
(void)({ const Value t213441[] = {P14_88651, Value(0.0), Value(25.0), Value(55.6), Value(66.0), Value(2.6)}; call(G.mesh2_3909, undefined, t213441, uint32_t(6)); });
(void)({ const Value t213442 = P14_88651; ({ const Value t213443[] = {G16_88656, Value(0.5), TX(2505), Value(0.8)}; invoke(t213442, NM(183), SITE(135081), t213443, uint32_t(4)); }); });
(void)({ const Value t213444 = P14_88651; ({ const Value t213445[] = {TX(12407), Value(0.45), TX(2505), Value(0.7)}; invoke(t213444, NM(1805), SITE(135082), t213445, uint32_t(4)); }); });
Value L3_88657 = TX(12408);
(void)({ const Value t213446 = P14_88651; ({ const Value t213447[] = {L3_88657, listed({Value(38.0), Value(43.0), Value(46.0)})}; invoke(t213446, NM(96), SITE(135083), t213447, uint32_t(2)); }); });
(void)({ const Value t213448 = P14_88651; ({ const Value t213449[] = {TX(12409), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t213448, NM(96), SITE(135084), t213449, uint32_t(2)); }); });
(void)({ const Value t213450 = P14_88651; ({ const Value t213451[] = {TX(12410), listed({Value(176.0), Value(186.0), Value(191.0)})}; invoke(t213450, NM(96), SITE(135085), t213451, uint32_t(2)); }); });
(void)({ const Value t213452 = P14_88651; ({ const Value t213453[] = {TX(180), ({ const Value t213454[] = {Value(48.6), Value(61.6), Value(3.6)}; call(G.ell_3835, undefined, t213454, uint32_t(3)); })}; invoke(t213452, NM(257), SITE(135086), t213453, uint32_t(2)); }); });
(void)({ const Value t213455 = P14_88651; ({ const Value t213456[] = {TX(8818), ({ const Value t213457[] = {Value(38.2), Value(61.4), Value(3.0), Value(7.0), Value(0.6)}; call(G.box7_3836, undefined, t213457, uint32_t(5)); })}; invoke(t213455, NM(257), SITE(135087), t213456, uint32_t(2)); }); });
{ double x_88661 = 42.0;
for (; (x_88661 < 57.0); (void)(x_88661 = (x_88661 + 1.4))) {
(void)({ const Value t213459 = P14_88651; ({ const Value t213460[] = {glue({TX(1643), Value(x_88661), TX(12411), Value(x_88661), TX(12249)}), Value(0.18), TX(2532), Value(0.5)}; invoke(t213459, NM(1805), SITE(135088), t213460, uint32_t(4)); }); });
} }
(void)({ const Value t213461 = P14_88651; ({ const Value t213462[] = {TX(1857), TX(12412), listed({Value(196.0), Value(178.0), Value(148.0)})}; invoke(t213461, NM(257), SITE(135089), t213462, uint32_t(3)); }); });
(void)({ const Value t213463 = P14_88651; ({ const Value t213464[] = {TX(12413), Value(0.5), TX(1424), Value(0.85)}; invoke(t213463, NM(1805), SITE(135090), t213464, uint32_t(4)); }); });
(void)({ const Value t213465 = P14_88651; ({ const Value t213466[] = {L3_88657, Value(56.0), Value(67.4), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t213465, NM(1806), SITE(135091), t213466, uint32_t(4)); }); });
(void)({ const Value t213467 = P14_88651; ({ const Value t213468[] = {L3_88657, Value(0.5), TX(2505), Value(0.85)}; invoke(t213467, NM(1805), SITE(135092), t213468, uint32_t(4)); }); });
(void)({ const Value t213469 = P14_88651; ({ const Value t213470[] = {TX(12414), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t213469, NM(236), SITE(135093), t213470, uint32_t(4)); }); });
(void)({ const Value t213471 = P14_88651; ({ const Value t213472[] = {TX(12415), Value(0.45), TX(2505), Value(0.7)}; invoke(t213471, NM(1805), SITE(135094), t213472, uint32_t(4)); }); });
(void)({ const Value t213473 = P14_88651; ({ const Value t213474[] = {TX(12416), Value(28.0), Value(51.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.6), TX(1416), Value(0.08)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t213473, NM(1806), SITE(135095), t213474, uint32_t(4)); }); });
(void)({ const Value t213475 = P14_88651; ({ const Value t213476[] = {TX(12417), Value(0.4), TX(2505), Value(0.5)}; invoke(t213475, NM(1805), SITE(135096), t213476, uint32_t(4)); }); });
Value O2_88658 = TX(12418);
(void)({ const Value t213477 = P14_88651; ({ const Value t213478[] = {O2_88658, TX(1424)}; invoke(t213477, NM(96), SITE(135097), t213478, uint32_t(2)); }); });
(void)({ const Value t213479[] = {P14_88651, Value(45.4), Value(57.4), Value(29.6), Value(46.0), Value(2.8)}; call(G.mesh2_3909, undefined, t213479, uint32_t(6)); });
(void)({ const Value t213480 = P14_88651; ({ const Value t213481[] = {O2_88658, Value(0.45), TX(2505), Value(0.8)}; invoke(t213480, NM(1805), SITE(135098), t213481, uint32_t(4)); }); });
(void)({ const Value t213482 = P14_88651; ({ const Value t213483[] = {({ const Value t213484[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_3835, undefined, t213484, uint32_t(3)); }), TX(1416)}; invoke(t213482, NM(96), SITE(135099), t213483, uint32_t(2)); }); });
(void)({ const Value t213485 = P14_88651; ({ const Value t213486[] = {({ const Value t213487[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_3835, undefined, t213487, uint32_t(3)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t213485, NM(1805), SITE(135100), t213486, uint32_t(4)); }); });
(void)({ const Value t213488 = P14_88651; ({ const Value t213489[] = {({ const Value t213490[] = {Value(67.0), Value(38.8), Value(9.0)}; call(G.ell_3835, undefined, t213490, uint32_t(3)); }), TX(1424)}; invoke(t213488, NM(96), SITE(135101), t213489, uint32_t(2)); }); });
(void)({ const Value t213491 = P14_88651; ({ const Value t213492[] = {({ const Value t213493[] = {Value(67.0), Value(38.8), Value(7.8)}; call(G.ell_3835, undefined, t213493, uint32_t(3)); }), TX(1423)}; invoke(t213491, NM(96), SITE(135102), t213492, uint32_t(2)); }); });
(void)({ const Value t213494 = P14_88651; ({ const Value t213495[] = {({ const Value t213496[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_3835, undefined, t213496, uint32_t(3)); }), listed({Value(160.0), Value(170.0), Value(176.0)})}; invoke(t213494, NM(96), SITE(135103), t213495, uint32_t(2)); }); });
(void)({ const Value t213497 = P14_88651; ({ const Value t213498[] = {({ const Value t213499[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_3835, undefined, t213499, uint32_t(3)); }), Value(31.0), Value(46.0), listed({listed({Value(0.0), TX(1575), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t213497, NM(1806), SITE(135104), t213498, uint32_t(4)); }); });
(void)({ const Value t213500 = P14_88651; ({ const Value t213501[] = {TX(12419), Value(0.25), TX(2532), Value(0.6)}; invoke(t213500, NM(1805), SITE(135105), t213501, uint32_t(4)); }); });
(void)({ const Value t213502 = P14_88651; ({ const Value t213503[] = {({ const Value t213504[] = {Value(67.0), Value(38.8), Value(3.0)}; call(G.ell_3835, undefined, t213504, uint32_t(3)); }), Value(0.25), TX(2532), Value(0.6)}; invoke(t213502, NM(1805), SITE(135106), t213503, uint32_t(4)); }); });
Value M7_88659 = TX(12420);
(void)({ const Value t213505 = P14_88651; ({ const Value t213506[] = {M7_88659, TX(1424)}; invoke(t213505, NM(181), SITE(135107), t213506, uint32_t(2)); }); });
(void)({ const Value t213507 = P14_88651; ({ const Value t213508[] = {({ const Value t213509[] = {Value(0.0), Value(37.4), Value(58.0), Value(15.0), Value(1.0)}; call(G.box7_3836, undefined, t213509, uint32_t(5)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.6)}), listed({Value(0.5), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)})})}; invoke(t213507, NM(236), SITE(135108), t213508, uint32_t(4)); }); });
{ double y_88662 = 31.0;
for (; (y_88662 < 45.0); (void)(y_88662 = (y_88662 + 1.2))) {
(void)({ const Value t213511 = P14_88651; ({ const Value t213512[] = {glue({TX(12421), Value(y_88662), TX(12422), Value(y_88662)}), Value(0.4), TX(1424), Value(0.7)}; invoke(t213511, NM(183), SITE(135109), t213512, uint32_t(4)); }); });
} }
(void)({ const Value t213513[] = {P14_88651, Value(0.0), Value(33.0), Value(28.0), Value(46.4), Value(3.4), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(0.8)}; call(G.mesh2_3909, undefined, t213513, uint32_t(8)); });
(void)({ const Value t213514 = P14_88651; ({ const Value t213515[] = {M7_88659, Value(0.5), TX(2505), Value(0.8)}; invoke(t213514, NM(183), SITE(135110), t213515, uint32_t(4)); }); });
(void)({ const Value t213516 = P14_88651; ({ const Value t213517[] = {TX(12423), Value(28.0), Value(48.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t213516, NM(1806), SITE(135111), t213517, uint32_t(4)); }); });
(void)({ const Value t213518 = P14_88651; ({ const Value t213519[] = {TX(12424), Value(0.35), TX(2505), Value(0.5)}; invoke(t213518, NM(1805), SITE(135112), t213519, uint32_t(4)); }); });
(void)({ const Value t213520 = P14_88651; ({ const Value t213521[] = {TX(12425), Value(0.55), TX(2505), Value(0.75)}; invoke(t213520, NM(183), SITE(135113), t213521, uint32_t(4)); }); });
(void)({ const Value t213522 = P14_88651; ({ const Value t213523[] = {TX(12426), Value(18.0), Value(26.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.5), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t213522, NM(236), SITE(135114), t213523, uint32_t(4)); }); });
(void)({ const Value t213524 = P14_88651; ({ const Value t213525[] = {TX(12427), TX(1424)}; invoke(t213524, NM(96), SITE(135115), t213525, uint32_t(2)); }); });
(void)({ const Value t213526 = P14_88651; ({ const Value t213527[] = {TX(12428), Value(0.5), TX(1416), Value(0.9)}; invoke(t213526, NM(1805), SITE(135116), t213527, uint32_t(4)); }); });
for (Walk t213528(listed({Value(32.0), Value(36.6), Value(41.2), Value(45.8)})); t213528.next();) { Value y_88663 = t213528.now();
(void)({ const Value t213529 = P14_88651; ({ const Value t213530[] = {glue({TX(12429), y_88663, TX(12430), add(y_88663, Value(0.3)), TX(12430), add(y_88663, Value(2.2)), TX(12431), add(y_88663, Value(1.8)), TX(2503)}), TX(1424), Value(0.85)}; invoke(t213529, NM(96), SITE(135117), t213530, uint32_t(3)); }); });
}
(void)({ const Value t213531 = P14_88651; ({ const Value t213532[] = {({ const Value t213533[] = {Value(39.6), Value(37.6), Value(34.6), Value(18.0), Value(0.8)}; call(G.box7_3836, undefined, t213533, uint32_t(5)); }), TX(1424)}; invoke(t213531, NM(181), SITE(135118), t213532, uint32_t(2)); }); });
(void)({ const Value t213534 = P14_88651; ({ const Value t213535[] = {Value(39.6), Value(37.6), Value(33.0), Value(16.5)}; invoke(t213534, NM(573), SITE(135119), t213535, uint32_t(4)); }); });
(void)({ const Value t213536 = P14_88651; ({ const Value t213537[] = {({ const Value t213538[] = {Value(80.6), Value(79.6), Value(1.3), Value(1.0)}; call(G.ell_3835, undefined, t213538, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t213536, NM(96), SITE(135120), t213537, uint32_t(2)); }); });
return undefined;
}
// function 128870
Value w15115(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88955 = c.fn->held_()[0];   
(void)({ const Value t215634[] = {P14_88955, G.T55r_3928, Value(162.5), Value(40.0), Value(133.5), Value(92.0)}; call(G.paint2_3789, undefined, t215634, uint32_t(6)); });
(void)({ const Value t215635[] = {P14_88955, ({ const Value t215636[] = {TX(12824)}; call(G.half2_3782, undefined, t215636, uint32_t(1)); }), ({ const Value t215637[] = {TX(12825)}; call(G.half2_3782, undefined, t215637, uint32_t(1)); }), Value(93.0), Value(124.0)}; call(G.pane5_3791, undefined, t215635, uint32_t(5)); });
(void)({ const Value t215638 = P14_88955; ({ const Value t215639[] = {({ const Value t215640[] = {TX(12826)}; call(G.half2_3782, undefined, t215640, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)}), Value(0.75)}; invoke(t215638, NM(181), SITE(135897), t215639, uint32_t(3)); }); });
for (Walk t215641(listed({Value((-30.0)), Value(30.0)})); t215641.next();) { Value x_88957 = t215641.now();
(void)({ const Value t215642 = P14_88955; ({ const Value t215643[] = {({ const Value t215644[] = {glue({Value((num(x_88957) - 10.0)), TX(12827), Value((num(x_88957) - 8.6)), TX(12828), Value((num(x_88957) - 5.0)), TX(12829), add(x_88957, Value(5.0)), TX(12829), add(x_88957, Value(8.6)), TX(12828), add(x_88957, Value(10.0)), TX(12830)})}; call(G.shut_3784, undefined, t215644, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t215642, NM(96), SITE(135898), t215643, uint32_t(3)); }); });
}
for (Walk t215645(listed({Value(99.0), Value(105.0), Value(111.0), Value(117.0)})); t215645.next();) { Value y_88958 = t215645.now();
(void)({ const Value t215646 = P14_88955; ({ const Value t215647[] = {({ const Value t215648[] = {glue({TX(9429), add(y_88958, Value(0.4)), TX(197), Value((56.0 - ((num(y_88958) - 95.0) * 0.44))), TX(1), y_88958})}; call(G.arch2_3783, undefined, t215648, uint32_t(1)); }), Value(0.2), TX(2532), Value(0.3)}; invoke(t215646, NM(183), SITE(135899), t215647, uint32_t(4)); }); });
}
(void)({ const Value t215649 = P14_88955; ({ const Value t215650[] = {({ const Value t215651[] = {TX(12831)}; call(G.half2_3782, undefined, t215651, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.6)}; invoke(t215649, NM(183), SITE(135900), t215650, uint32_t(4)); }); });
(void)({ const Value t215652 = P14_88955; ({ const Value t215653[] = {({ const Value t215654[] = {TX(12832)}; call(G.run4_3785, undefined, t215654, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t215652, NM(183), SITE(135901), t215653, uint32_t(4)); }); });
(void)({ const Value t215655 = P14_88955; ({ const Value t215656[] = {({ const Value t215657[] = {Value(4.0), Value(92.4), Value(1.6), Value(1.2)}; call(G.ov2_3786, undefined, t215657, uint32_t(4)); }), TX(1424)}; invoke(t215655, NM(181), SITE(135902), t215656, uint32_t(2)); }); });
(void)({ const Value t215658 = P14_88955; ({ const Value t215659[] = {({ const Value t215660[] = {TX(12833)}; call(G.half2_3782, undefined, t215660, uint32_t(1)); }), Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.26)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t215658, NM(236), SITE(135903), t215659, uint32_t(4)); }); });
(void)({ const Value t215661 = P14_88955; ({ const Value t215662[] = {({ const Value t215663[] = {TX(12834)}; call(G.half2_3782, undefined, t215663, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(1416), Value(0.26)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t215661, NM(236), SITE(135904), t215662, uint32_t(4)); }); });
(void)({ const Value t215664 = P14_88955; ({ const Value t215665[] = {({ const Value t215666[] = {Value(0.0), Value(86.8), Value(1.3)}; call(G.ov2_3786, undefined, t215666, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t215664, NM(181), SITE(135905), t215665, uint32_t(3)); }); });
(void)({ const Value t215667 = P14_88955; ({ const Value t215668[] = {({ const Value t215669[] = {TX(12835)}; call(G.run4_3785, undefined, t215669, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t215667, NM(1805), SITE(135906), t215668, uint32_t(4)); }); });
return undefined;
}
// function 131955
Value w15394(const Call& c) { Globals& G = *now_; (void)c;   const Value K_90206 = c.fn->held_()[0]; const Value g_90233 = c.fn->held_()[1];   
return f1517(K_90206, ({ Value t220676 = get(g_90233, NM(77), SITE(138119)); (num(t220676) - G.SIGN2_1214); }), g_90233);
}
// behind_ 134004
Value w15564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_91367 = c[0]; Value L3_91368 = c[1]; Value s2_91369 = c[2]; Value tar5_91370 = c[3]; Value visible_91371 = c[4]; 
if (truthy(({ const Value t223372 = get(get(K_91367, NM(120), SITE(140428)), NM(249), SITE(140429)); truthy(t223372) ? t223372 : ({ Value t223370; t223370 = ({ const Value t223371 = get(get(self, NM(4), SITE(140430)), NM(1746), SITE(140431)); if (t223371.none()) goto L223369; get(t223371, NM(249), SITE(140432)); }); L223369: t223370; }); }))) {
return made(SHAPE(1420), {Value(1.0)});
}
const Value t223375 = listOf(({ const Value t223373 = get(self, NM(4), SITE(140433)); ({ const Value t223374[] = {s2_91369}; invoke(t223373, NM(400), SITE(140434), t223374, uint32_t(1)); }); })); Value a2_91372 = element(t223375, 0.0); Value b_91373 = element(t223375, 1.0); Value t_91374 = element(t223375, 2.0); Value RG_91375 = get(get(get(self, NM(4), SITE(140435)), NM(78), SITE(140436)), NM(392), SITE(140437)); Value F6_91377 = get(get(get(self, NM(312), SITE(140438)), NM(3273), SITE(140439)), NM(3317), SITE(140440)); Value snow2_91378 = listed({Value((num(element(F6_91377, 0.0)) * 255.0)), Value((num(element(F6_91377, 1.0)) * 255.0)), Value((num(element(F6_91377, 2.0)) * 255.0))}); double mist5_91379 = (0.75 * (1.0 - num(({ const Value t223376[] = {visible_91371, Value(80.0), Value(1500.0)}; call(G.ease_225, undefined, t223376, uint32_t(3)); })))); Value mixc16_91381 = get(K_91367, NM(234), SITE(140441)); Value g_91382 = ({ const Value t223377[] = {f15565(element(RG_91375, a2_91372), K_91367), f15565(element(RG_91375, b_91373), K_91367), t_91374}; call(mixc16_91381, undefined, t223377, uint32_t(3)); });
return made(SHAPE(2155), {({ const Value t223378[] = {({ const Value t223379 = L3_91368; ({ const Value t223380[] = {Value(0.0), Value(16.0)}; invoke(t223379, NM(321), SITE(140442), t223380, uint32_t(2)); }); }), get(L3_91368, NM(274), SITE(140443)), Value((mist5_91379 * 0.6))}; call(mixc16_91381, undefined, t223378, uint32_t(3)); }), ({ const Value t223381 = get(L3_91368, NM(274), SITE(140444)); invoke(t223381, NM(211), SITE(140445), nullptr, uint32_t(0)); }), f15566(({ const Value t223382[] = {({ const Value t223383 = L3_91368; ({ const Value t223384[] = {g_91382}; invoke(t223383, NM(267), SITE(140446), t223384, uint32_t(1)); }); }), snow2_91378, Value((0.94 * num(element(F6_91377, 3.0))))}; call(mixc16_91381, undefined, t223382, uint32_t(3)); }), (0.08 + (mist5_91379 * 0.8)), K_91367, L3_91368), f15566(({ const Value t223385[] = {({ const Value t223386 = L3_91368; ({ const Value t223387[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t223386, NM(267), SITE(140447), t223387, uint32_t(1)); }); }), snow2_91378, Value(({ double t223388 = (0.8 * num(tar5_91370)); (t223388 * (less(element(F6_91377, 3.0), Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(mixc16_91381, undefined, t223385, uint32_t(3)); }), (0.05 + (mist5_91379 * 0.7)), K_91367, L3_91368)});
}
// run 134526
Value w15624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_91667 = c[0]; Value g_91668 = c[1]; const Value t224428 = c[2]; needObject(t224428); Value v_91669 = get(t224428, NM(167), SITE(141364)); Value f3_91670 = get(t224428, NM(181), SITE(141365)); Value w_91671 = get(t224428, NM(4), SITE(141366)); Value h4_91672 = get(t224428, NM(182), SITE(141367)); Value yh_91673 = get(t224428, NM(612), SITE(141368)); Value gr_91674 = get(t224428, NM(3328), SITE(141369)); Value up6_91675 = get(t224428, NM(635), SITE(141370)); Value dir_91676 = get(t224428, NM(114), SITE(141371)); Value chase_91677 = get(t224428, NM(2714), SITE(141372)); Value hood_91678 = get(t224428, NM(1279), SITE(141373)); Value K_91679 = get(t224428, NM(988), SITE(141374)); Value L3_91680 = get(t224428, NM(171), SITE(141375)); 
double far7_91681 = ((std::fabs(num(v_91669)) * 0.024) * num(({ const Value t224429[] = {Value(std::fabs(num(v_91669))), Value(22.0), Value(72.0)}; call(G.ease_225, undefined, t224429, uint32_t(3)); })));
(void)({ const Value t224430 = g_91668; ({ const Value t224431[] = {get(g_91668, NM(3223), SITE(141376))}; invoke(t224430, NM(3222), SITE(141377), t224431, uint32_t(1)); }); });
if ((far7_91681 > 0.06)) {
{
{
(void)({ const Value t224432 = g_91668; ({ const Value t224433[] = {get(g_91668, NM(3223), SITE(141378))}; invoke(t224432, NM(1674), SITE(141379), t224433, uint32_t(1)); }); });
(void)({ const Value t224434 = g_91668; ({ const Value t224435[] = {get(g_91668, NM(3293), SITE(141380))}; invoke(t224434, NM(3294), SITE(141381), t224435, uint32_t(1)); }); });
(void)({ const Value t224436 = g_91668; ({ const Value t224437[] = {Value(false)}; invoke(t224436, NM(1675), SITE(141382), t224437, uint32_t(1)); }); });
(void)({ const Value t224438 = g_91668; ({ const Value t224439[] = {get(g_91668, NM(1673), SITE(141383))}; invoke(t224438, NM(3222), SITE(141384), t224439, uint32_t(1)); }); });
(void)({ const Value t224440 = g_91668; ({ const Value t224441[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t224440, NM(3345), SITE(141385), t224441, uint32_t(4)); }); });
(void)({ const Value t224442 = g_91668; ({ const Value t224443[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t224442, NM(3296), SITE(141386), t224443, uint32_t(4)); }); });
(void)({ const Value t224444 = g_91668; ({ const Value t224445[] = {get(g_91668, NM(3302), SITE(141387))}; invoke(t224444, NM(178), SITE(141388), t224445, uint32_t(1)); }); });
{ double n3_91684 = 1.0;
for (; (n3_91684 < 9.0); (n3_91684 = (n3_91684 + 1.0))) {
{
(void)({ const Value t224447 = gl_91667; ({ const Value t224448[] = {TX(13453), made(SHAPE(2169), {({ const Value t224449 = gl_91667; ({ const Value t224450[] = {Value((4.0 * Jpow(1.7, (n3_91684 - 1.0))))}; invoke(t224449, NM(127), SITE(141389), t224450, uint32_t(1)); }); }), Value((1.0 - (0.08 * n3_91684)))})}; invoke(t224447, NM(599), SITE(141390), t224448, uint32_t(2)); }); });
(void)({ const Value t224451 = g_91668; ({ const Value t224452[] = {get(get(gl_91667, NM(1626), SITE(141391)), NM(167), SITE(141392))}; invoke(t224451, NM(3224), SITE(141393), t224452, uint32_t(1)); }); });
(void)({ const Value t224453 = g_91668; ({ const Value t224454[] = {get(g_91668, NM(3225), SITE(141394)), Value(0.0), Value(4.0)}; invoke(t224453, NM(3226), SITE(141395), t224454, uint32_t(3)); }); });
}
} }
(void)({ const Value t224455 = g_91668; ({ const Value t224456[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t224455, NM(3345), SITE(141396), t224456, uint32_t(4)); }); });
(void)({ const Value t224457 = g_91668; ({ const Value t224458[] = {Value(true)}; invoke(t224457, NM(1675), SITE(141397), t224458, uint32_t(1)); }); });
(void)({ const Value t224459 = g_91668; ({ const Value t224460[] = {get(g_91668, NM(3223), SITE(141398))}; invoke(t224459, NM(3222), SITE(141399), t224460, uint32_t(1)); }); });
}
Value pace5_91682 = ({ const Value t224461 = get(get(self, NM(979), SITE(141400)), NM(183), SITE(141401)); ({ const Value t224462[] = {Value(function(w15625, "", 1, {v_91669}, 2))}; invoke(t224461, NM(52), SITE(141402), t224462, uint32_t(1)); }); });
if (truthy(chase_91677)) {
(void)({ const Value t224463 = pace5_91682; ({ const Value t224464[] = {chase_91677}; invoke(t224463, NM(2), SITE(141403), t224464, uint32_t(1)); }); });
}
if (truthy(lengthOf(pace5_91682, SITE(141404)))) {
{
(void)({ const Value t224465 = g_91668; ({ const Value t224466[] = {get(g_91668, NM(3223), SITE(141405))}; invoke(t224465, NM(1674), SITE(141406), t224466, uint32_t(1)); }); });
(void)({ const Value t224467 = g_91668; ({ const Value t224468[] = {Value(false)}; invoke(t224467, NM(1675), SITE(141407), t224468, uint32_t(1)); }); });
(void)({ const Value t224469 = g_91668; ({ const Value t224470[] = {get(g_91668, NM(1673), SITE(141408))}; invoke(t224469, NM(3222), SITE(141409), t224470, uint32_t(1)); }); });
(void)({ const Value t224471 = g_91668; ({ const Value t224472[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t224471, NM(3345), SITE(141410), t224472, uint32_t(4)); }); });
for (Walk t224473(pace5_91682); t224473.next();) { Value q2_91686 = t224473.now();
(void)({ const Value t224474 = self; ({ const Value t224475[] = {get(q2_91686, NM(221), SITE(141411)), listed({get(q2_91686, NM(7), SITE(141412)), get(q2_91686, NM(8), SITE(141413)), get(q2_91686, NM(108), SITE(141414))}), get(q2_91686, NM(95), SITE(141415)), get(q2_91686, NM(169), SITE(141416)), get(q2_91686, NM(544), SITE(141417)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_91679, L3_91680, Value(2.0), get(q2_91686, NM(3087), SITE(141418)), get(q2_91686, NM(112), SITE(141419))}; invoke(t224474, NM(6), SITE(141420), t224475, uint32_t(11)); }); });
}
(void)({ const Value t224476 = g_91668; ({ const Value t224477[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t224476, NM(3345), SITE(141421), t224477, uint32_t(4)); }); });
(void)({ const Value t224478 = g_91668; ({ const Value t224479[] = {Value(true)}; invoke(t224478, NM(1675), SITE(141422), t224479, uint32_t(1)); }); });
(void)({ const Value t224480 = g_91668; ({ const Value t224481[] = {get(g_91668, NM(3223), SITE(141423))}; invoke(t224480, NM(3222), SITE(141424), t224481, uint32_t(1)); }); });
}
}
Value t_91683 = ({ const Value t224482 = gl_91667; invoke(t224482, NM(3356), SITE(141425), nullptr, uint32_t(0)); });
(void)({ const Value t224483 = g_91668; ({ const Value t224484[] = {get(g_91668, NM(1673), SITE(141426))}; invoke(t224483, NM(3222), SITE(141427), t224484, uint32_t(1)); }); });
(void)({ const Value t224485 = gl_91667; ({ const Value t224486[] = {TX(6459), made(SHAPE(2170), {Value(0.0), listed({Value((0.5 + ((std::tan(num(({ const Value t224487[] = {dir_91676, Value((-0.6)), Value(0.6)}; call(G.clamp4_222, undefined, t224487, uint32_t(3)); }))) * num(f3_91670)) / num(w_91671)))), Value((1.0 - ((num(yh_91673) - (num(gr_91674) * num(f3_91670))) / num(h4_91672))))}), listed({Value(({ double t224488 = (far7_91681 * num(h4_91672)); (t224488 / (num(up6_91675) * num(f3_91670))); })), Value(({ double t224489 = (far7_91681 * num(w_91671)); (t224489 / (8.5 * num(f3_91670))); })), Value(0.3), Value(far7_91681)})})}; invoke(t224485, NM(599), SITE(141428), t224486, uint32_t(2)); }); });
(void)({ const Value t224490 = gl_91667; ({ const Value t224491[] = {t_91683}; invoke(t224490, NM(919), SITE(141429), t224491, uint32_t(1)); }); });
(void)({ const Value t224492 = gl_91667; ({ const Value t224493[] = {({ Obj* t224494 = object(2); copyInto(t224494, get(gl_91667, NM(1626), SITE(141430))); t224494->put(NM(115), Value(0.0)); Value{t224494}; }), Value(0.0), Value(0.0)}; invoke(t224492, NM(307), SITE(141431), t224493, uint32_t(3)); }); });
(void)({ const Value t224495 = g_91668; ({ const Value t224496[] = {get(get(gl_91667, NM(1626), SITE(141432)), NM(167), SITE(141433))}; invoke(t224495, NM(3224), SITE(141434), t224496, uint32_t(1)); }); });
(void)({ const Value t224497 = g_91668; ({ const Value t224498[] = {get(g_91668, NM(3225), SITE(141435)), Value(0.0), Value(4.0)}; invoke(t224497, NM(3226), SITE(141436), t224498, uint32_t(3)); }); });
(void)({ const Value t224499 = g_91668; ({ const Value t224500[] = {get(g_91668, NM(1673), SITE(141437))}; invoke(t224499, NM(1674), SITE(141438), t224500, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t224501 = g_91668; ({ const Value t224502[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t224501, NM(3345), SITE(141439), t224502, uint32_t(4)); }); });
(void)({ const Value t224503 = g_91668; ({ const Value t224504[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t224503, NM(3296), SITE(141440), t224504, uint32_t(4)); }); });
(void)({ const Value t224505 = g_91668; ({ const Value t224506[] = {get(g_91668, NM(3302), SITE(141441))}; invoke(t224505, NM(178), SITE(141442), t224506, uint32_t(1)); }); });
(void)({ const Value t224507 = g_91668; ({ const Value t224508[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t224507, NM(3345), SITE(141443), t224508, uint32_t(4)); }); });
if (truthy(({ const Value t224509 = hood_91678; !truthy(t224509) ? t224509 : Value(double(i32(num(get(self, NM(115), SITE(141444)))) & i32(1.0))); }))) {
(void)({ const Value t224510 = gl_91667; invoke(t224510, NM(3356), SITE(141445), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t224511 = g_91668; ({ const Value t224512[] = {get(g_91668, NM(3223), SITE(141446))}; invoke(t224511, NM(1674), SITE(141447), t224512, uint32_t(1)); }); });
return undefined;
}
// felt 134994
Value w15682(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t225283 = c[0]; if (t225283.undef()) t225283 = Value(0.9); Value w_92077 = t225283; Value t225284 = c[1]; if (t225284.undef()) t225284 = TX(1424); Value col_92078 = t225284; 
Value e_92079 = Value(array());
{ Value u_92080 = ({ Value t225287 = element(get(get(self, NM(554), SITE(142043)), NM(188), SITE(142044)), 0.0); add(t225287, Value((num(element(({ const Value t225286 = get(get(self, NM(554), SITE(142045)), NM(299), SITE(142046)); truthy(t225286) ? t225286 : listed({Value(9.0)}); }), 0.0)) * 0.6))); });
for (; less(u_92080, Value(104.0), 2); (void)(u_92080 = add(u_92080, Value(6.0)))) {
(void)({ const Value t225288 = e_92079; ({ const Value t225289[] = {listed({u_92080, ({ Value t225292 = ({ const Value t225290 = self; ({ const Value t225291[] = {u_92080}; invoke(t225290, NM(13), SITE(142047), t225291, uint32_t(1)); }); }); add(t225292, Value((num(w_92077) * 0.3))); })})}; invoke(t225288, NM(2), SITE(142048), t225289, uint32_t(1)); }); });
} }
(void)({ const Value t225293 = get(self, NM(633), SITE(142049)); ({ const Value t225294[] = {({ const Value t225295 = self; ({ const Value t225296[] = {e_92079, Value(false)}; invoke(t225295, NM(221), SITE(142050), t225296, uint32_t(2)); }); }), w_92077, col_92078, Value(0.95)}; invoke(t225293, NM(183), SITE(142051), t225294, uint32_t(4)); }); });
return undefined;
}
// P13 137518
Value w15880(const Call& c) { (void)c;     Value kind3_92914 = c[0]; Value out10_92915 = c[1]; Value sill3_92916 = c[2]; Value top2_92917 = c[3]; Value eng_92918 = c[4]; Value deg_92919 = c[5]; Value hz_92920 = c[6]; Value shake_92921 = c[7]; Value order3_92922 = c[8]; Value more7_92923 = c[9]; 
return ({ Obj* t228363 = object(10); t228363->put(NM(56), kind3_92914); t228363->put(NM(924), out10_92915); t228363->put(NM(528), sill3_92916); t228363->put(NM(13), top2_92917); t228363->put(NM(1916), eng_92918); t228363->put(NM(3410), deg_92919); t228363->put(NM(2466), hz_92920); t228363->put(NM(2217), shake_92921); t228363->put(NM(3411), order3_92922); copyInto(t228363, more7_92923); Value{t228363}; });
}
// look 137695
Value w15900(const Call& c) { Globals& G = *now_; (void)c;     Value o_92972 = c[0]; Value u_92973 = c[1]; 
return ({ const Value t228449[] = {o_92972, Value(G.STAND2_4228), Value((4.0 + std::sin((num(u_92973) * 1.1)))), Value((20.0 + (8.0 * num(({ const Value t228450[] = {Value((num(u_92973) - 0.5))}; call(G.ease9_4208, undefined, t228450, uint32_t(1)); }))))), TX(762), TX(762)}; call(G.pose2_4244, undefined, t228449, uint32_t(6)); });
}
// shrug 137714
Value w15904(const Call& c) { Globals& G = *now_; (void)c;     Value o_92981 = c[0]; Value u_92982 = c[1]; 
double s2_92983 = ({ Value t228485 = ({ const Value t228483[] = {Value((num(u_92982) * 4.0))}; call(G.ease9_4208, undefined, t228483, uint32_t(1)); }); (num(t228485) * (1.0 - num(({ const Value t228484[] = {Value(((num(u_92982) * 4.0) - 4.4))}; call(G.ease9_4208, undefined, t228484, uint32_t(1)); })))); });
(void)({ const Value t228486[] = {o_92981, Value(G.STAND2_4228), Value((-2.0)), Value((6.0 - (10.0 * s2_92983))), TX(2111), TX(2111)}; call(G.pose2_4244, undefined, t228486, uint32_t(6)); });
{ double h4_92984 = 9.0;
for (; (h4_92984 < 13.0); (void)(h4_92984 = (h4_92984 + 2.0))) {
{
(void)({ double t228490 = h4_92984; ({ const Value t228489 = ({ const Value t228488[] = {element(o_92981, h4_92984), element(get(G.SPOTS_4242, NM(924), SITE(144050)), 0.0), Value(s2_92983)}; call(G.mix13_4207, undefined, t228488, uint32_t(3)); }); put(o_92981, Value(t228490), t228489); t228489; }); });
(void)({ double t228493 = (h4_92984 + 1.0); ({ const Value t228492 = ({ const Value t228491[] = {element(o_92981, (h4_92984 + 1.0)), Value((num(element(get(G.SPOTS_4242, NM(924), SITE(144051)), 1.0)) - 0.06)), Value(s2_92983)}; call(G.mix13_4207, undefined, t228491, uint32_t(3)); }); put(o_92981, Value(t228493), t228492); t228492; }); });
}
} }
(void)({ const double t228494 = (1.0 + s2_92983); put(o_92981, Value(13.0), Value(t228494)); t228494; });
return undefined;
}
// beam 139259
Value w16011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93552 = c[0]; Value v_93553 = c[1]; 
Value k_93554 = get(v_93553, NM(135), SITE(145671));
{ double i_93555 = 0.0;
for (; (i_93555 < 2.0); (i_93555 = (i_93555 + 1.0))) {
{
double m3_93556 = (truthy(i_93555) ? 0.0 : (-0.178)); bool on13_93557 = (less(get(self, NM(532), SITE(145672)), Value((m3_93556 - 0.02)), 3) && (({ Value t230599 = get(self, NM(532), SITE(145673)); (num(t230599) - ({ Value t230598 = get(get(self, NM(3158), SITE(145674)), NM(532), SITE(145675)); (num(t230598) - num(get(get(self, NM(3158), SITE(145676)), NM(534), SITE(145677)))); })); }) < m3_93556)); Value p_93558 = ({ const Value t230600 = v_93553; ({ const Value t230601[] = {Value(m3_93556)}; invoke(t230600, NM(83), SITE(145678), t230601, uint32_t(1)); }); }); double h4_93559 = Jmax(4.0, (0.1 * num(k_93554)));
(void)({ const Value t230602 = TX(5098); set(x_93552, NM(158), t230602, SITE(145679)); t230602; });
(void)({ const double t230603 = 1.0; set(x_93552, NM(162), Value(t230603), SITE(145680)); t230603; });
(void)({ const Value t230604 = x_93552; invoke(t230604, NM(159), SITE(145681), nullptr, uint32_t(0)); });
(void)({ const Value t230605 = x_93552; ({ const Value t230606[] = {p_93558, get(v_93553, NM(8), SITE(145682))}; invoke(t230605, NM(166), SITE(145683), t230606, uint32_t(2)); }); });
(void)({ const Value t230607 = x_93552; ({ const Value t230608[] = {p_93558, Value((num(get(v_93553, NM(8), SITE(145684))) - h4_93559))}; invoke(t230607, NM(165), SITE(145685), t230608, uint32_t(2)); }); });
(void)({ const Value t230609 = x_93552; invoke(t230609, NM(163), SITE(145686), nullptr, uint32_t(0)); });
(void)({ const Value t230610 = (on13_93557 ? TX(1460) : TX(2423)); set(x_93552, NM(25), t230610, SITE(145687)); t230610; });
(void)({ const Value t230611 = x_93552; invoke(t230611, NM(159), SITE(145688), nullptr, uint32_t(0)); });
(void)({ const Value t230612 = x_93552; ({ const Value t230613[] = {p_93558, Value((num(get(v_93553, NM(8), SITE(145689))) - h4_93559)), Value(Jmax(1.1, (0.04 * num(k_93554)))), Value(0.0), Value(G.TAU62_4201)}; invoke(t230612, NM(175), SITE(145690), t230613, uint32_t(5)); }); });
(void)({ const Value t230614 = x_93552; invoke(t230614, NM(161), SITE(145691), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 139847
Value w16044(const Call& c) { (void)c;     Value h4_93898 = c[0]; 
return h4_93898;
}
// crush 140590
Value w16093(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_94256 = c[0]; 
Value f3_94257 = get(get(self, NM(221), SITE(147404)), NM(1829), SITE(147405));
if (truthy(({ const bool t232491 = less(f3_94257, Value(0.01), 0); t232491 ? Value(t232491) : get(sh3_94256, NM(637), SITE(147406)); }))) {
return null;
}
double nose_94258 = ((-num(get(sh3_94256, NM(58), SITE(147407)))) / 2.0); double l_94259 = ({ double t232492 = (num(get(sh3_94256, NM(58), SITE(147408))) * 0.27); Jmax(t232492, (num(f3_94257) * 1.6)); }); Value o_94260 = ({ const Value t232494 = self; Value t232493 = get(t232494, NM(1642), SITE(147409)); if (!truthy(t232493)) { t232493 = made(SHAPE(1343), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}); set(t232494, NM(1642), t232493, SITE(147410)); } t232493; });
(void)({ const double t232495 = (nose_94258 + l_94259); put(get(o_94260, NM(95), SITE(147411)), Value(0.0), Value(t232495)); t232495; });
(void)({ const Value t232496 = f3_94257; put(get(o_94260, NM(95), SITE(147412)), Value(1.0), t232496); t232496; });
(void)({ Value t232498 = get(o_94260, NM(95), SITE(147414)); ({ const double t232497 = (num(element(get(self, NM(106), SITE(147413)), 5.0)) * 9.0); put(t232498, Value(2.0), Value(t232497)); t232497; }); });
(void)({ Value t232500 = get(o_94260, NM(95), SITE(147416)); ({ const Value t232499 = get(self, NM(1122), SITE(147415)); put(t232500, Value(3.0), t232499); t232499; }); });
(void)({ Value t232507 = get(o_94260, NM(96), SITE(147422)); ({ const Value t232506 = (truthy(({ Value t232504; t232504 = ({ const Value t232505 = get(sh3_94256, NM(583), SITE(147420)); if (t232505.none()) goto L232503; lengthOf(t232505, SITE(147421)); }); L232503: t232504; })) ? ({ const Value t232501 = global(NM(14), SITE(147417)); ({ Arr* t232502 = array(1); spread(t232502, get(sh3_94256, NM(583), SITE(147418))); const Value t232502r = invoke(t232501, NM(287), SITE(147419), t232502->a, uint32_t(t232502->n)); keep(t232502); t232502r; }); }) : Value((nose_94258 + 0.8))); put(t232507, Value(0.0), t232506); t232506; }); });
(void)({ Value t232509 = get(o_94260, NM(96), SITE(147425)); ({ const Value t232508 = get(get(self, NM(128), SITE(147423)), NM(126), SITE(147424)); put(t232509, Value(1.0), t232508); t232508; }); });
(void)({ const double t232510 = nose_94258; put(get(o_94260, NM(96), SITE(147426)), Value(2.0), Value(t232510)); t232510; });
(void)({ Value t232512 = get(o_94260, NM(96), SITE(147428)); ({ const Value t232511 = get(sh3_94256, NM(182), SITE(147427)); put(t232512, Value(3.0), t232511); t232511; }); });
return o_94260;
}
// function 143741
Value w16439(const Call& c) { Globals& G = *now_; (void)c;     Value e_95521 = c[0]; 
return Value((({ double t236806 = ({ Value t236803 = ({ const Value t236800[] = {e_95521, TX(2022), TX(14006)}; call(G.at12_4391, undefined, t236800, uint32_t(3)); }); (num(t236803) * num(({ Value t236802 = ({ Value t236801 = get(e_95521, NM(326), SITE(151572)); add(t236801, get(e_95521, NM(3664), SITE(151573))); }); add(t236802, get(e_95521, NM(3663), SITE(151574))); }))); }); (t236806 * num(({ const Value t236804 = e_95521; ({ const Value t236805[] = {Value(78.0), Value(172.0)}; invoke(t236804, NM(395), SITE(151575), t236805, uint32_t(2)); }); }))); }) * 0.5));
}
// function 143862
Value w16551(const Call& c) { Globals& G = *now_; (void)c;     Value e_95633 = c[0]; 
return Value((({ Value t237603 = (equal(get(e_95633, NM(78), SITE(151955)), TX(34)) ? ({ const Value t237599 = e_95633; ({ const Value t237600[] = {TX(191), TX(1829)}; invoke(t237599, NM(53), SITE(151954), t237600, uint32_t(2)); }); }) : ({ const Value t237601[] = {e_95633, TX(7995), TX(14029), TX(14047)}; call(G.at12_4391, undefined, t237601, uint32_t(4)); })); (num(t237603) * num(({ const Value t237602[] = {e_95633, Value(3.0), Value(6.0)}; call(G.airy_4396, undefined, t237602, uint32_t(3)); }))); }) * 0.5));
}
// function 143874
Value w16562(const Call& c) { Globals& G = *now_; (void)c;     Value e_95644 = c[0]; 
return Value((({ double t237726 = ({ double t237723 = ({ Value t237720 = ({ Value t237719 = ({ const Value t237716 = e_95644; ({ const Value t237717[] = {Value(2200.0)}; invoke(t237716, NM(197), SITE(151998), t237717, uint32_t(1)); }); }); add(t237719, Value((0.3 * num(({ const Value t237718[] = {e_95644, TX(1907), TX(1908)}; call(G.at12_4391, undefined, t237718, uint32_t(3)); }))))); }); (num(t237720) * ((!equal(get(e_95644, NM(78), SITE(151999)), TX(34)) && equal(get(e_95644, NM(1901), SITE(152000)), Value(0.0))) ? 0.0 : 1.0)); }); (t237723 * num(({ const Value t237721 = e_95644; ({ const Value t237722[] = {Value(4.0), Value(10.0)}; invoke(t237721, NM(377), SITE(152001), t237722, uint32_t(2)); }); }))); }); (t237726 * num(({ const Value t237724 = e_95644; ({ const Value t237725[] = {Value(265.0), Value(112.0)}; invoke(t237724, NM(395), SITE(152002), t237725, uint32_t(2)); }); }))); }) * 0.35));
}
// function 143933
Value w16620(const Call& c) { Globals& G = *now_; (void)c;     Value e_95705 = c[0]; 
return ({ const Value t238083[] = {get(e_95705, NM(104), SITE(152182)), Value(0.0), Value(4.0)}; call(G.up3_4389, undefined, t238083, uint32_t(3)); });
}
// function 144041
Value w16669(const Call& c) { (void)c;     Value e_95759 = c[0]; 
return Value((({ double t238308 = ({ double t238305 = ({ Value t238302 = ({ const Value t238300 = e_95759; ({ const Value t238301[] = {TX(1854)}; invoke(t238300, NM(53), SITE(152275), t238301, uint32_t(1)); }); }); (num(t238302) * double((less(get(e_95759, NM(182), SITE(152276)), Value(1000.0), 1) && less(get(e_95759, NM(182), SITE(152277)), Value(2100.0), 0)))); }); (t238305 * num(({ const Value t238303 = e_95759; ({ const Value t238304[] = {Value(0.0), Value(5.0)}; invoke(t238303, NM(377), SITE(152278), t238304, uint32_t(2)); }); }))); }); (t238308 * num(add(Value(0.4), ({ const Value t238306 = e_95759; ({ const Value t238307[] = {Value(210.0), Value(310.0)}; invoke(t238306, NM(395), SITE(152279), t238307, uint32_t(2)); }); })))); }) * 0.8));
}
// function 144052
Value w16680(const Call& c) { (void)c;     Value e_95770 = c[0]; 
return Value(({ double t238405 = ({ double t238404 = (equal(get(e_95770, NM(78), SITE(152332)), TX(34)) ? (0.02 + (0.6 * num(({ const Value t238399 = e_95770; ({ const Value t238400[] = {Value(2200.0)}; invoke(t238399, NM(197), SITE(152330), t238400, uint32_t(1)); }); })))) : (0.12 + (0.85 * num(({ const Value t238401 = e_95770; ({ const Value t238402[] = {Value(2200.0)}; invoke(t238401, NM(197), SITE(152331), t238402, uint32_t(1)); }); }))))); (t238404 * ({ double t238403 = (0.7 + (0.8 * num(get(e_95770, NM(3664), SITE(152333))))); (t238403 + (0.5 * num(get(e_95770, NM(326), SITE(152334))))); })); }); (t238405 * double(less(get(e_95770, NM(182), SITE(152335)), Value(1900.0), 0))); }));
}
// function 144074
Value w16699(const Call& c) { (void)c;     Value e_95789 = c[0]; 
return Value((({ Value t238535 = ({ const Value t238531 = e_95789; ({ const Value t238532[] = {TX(1903)}; invoke(t238531, NM(53), SITE(152404), t238532, uint32_t(1)); }); }); (num(t238535) * num(({ const Value t238533 = e_95789; ({ const Value t238534[] = {Value((-1.0)), Value(5.0)}; invoke(t238533, NM(377), SITE(152405), t238534, uint32_t(2)); }); }))); }) * 1.6));
}
// function 144127
Value w16749(const Call& c) { Globals& G = *now_; (void)c;     Value e_95839 = c[0]; 
return Value(({ double t238859 = ({ double t238856 = ({ Value t238854 = ({ const Value t238850 = e_95839; ({ const Value t238851[] = {Value(165.0), Value(245.0), Value(8.0)}; invoke(t238850, NM(395), SITE(152589), t238851, uint32_t(3)); }); }); (num(t238854) * num(({ const Value t238852 = e_95839; ({ const Value t238853[] = {TX(182)}; invoke(t238852, NM(53), SITE(152590), t238853, uint32_t(1)); }); }))); }); (t238856 * num(({ const Value t238855[] = {get(e_95839, NM(273), SITE(152591)), Value(0.8), Value(2.5)}; call(G.up4_4411, undefined, t238855, uint32_t(3)); }))); }); (t238859 * num(({ Value t238858 = ({ Value t238857 = get(e_95839, NM(263), SITE(152592)); add(t238857, get(e_95839, NM(3664), SITE(152593))); }); add(t238858, Value((0.4 * num(get(e_95839, NM(326), SITE(152594)))))); }))); }));
}
// function 145288
Value w16923(const Call& c) { (void)c;   const Value g_96392 = c.fn->held_()[0]; const Value s2_96391 = c.fn->held_()[1];   
{ try {
(void)({ const Value t241114 = g_96392; invoke(t241114, NM(3562), SITE(154592), nullptr, uint32_t(0)); });
(void)({ const Value t241115 = s2_96391; invoke(t241115, NM(3562), SITE(154593), nullptr, uint32_t(0)); });
}
 catch (Thrown& t241113) { (void)t241113; 
} }
return undefined;
}
// shape 145503
Value w16949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_96464 = ({ Value t241392 = G.HORN_4431; element(t241392, ({ const Value t241391 = get(self, NM(78), SITE(154906)); truthy(t241391) ? t241391 : TX(35); })); }); double n3_96465 = 1025.0; Value w_96466 = ({ const Value t241393[] = {Value(n3_96465)}; construct(global(NM(510), SITE(154907)), t241393, uint32_t(1)); });
(void)({ const Value t241394 = get(self, NM(78), SITE(154908)); set(self, NM(3727), t241394, SITE(154909)); t241394; });
{ double i_96467 = 0.0;
for (; (i_96467 < n3_96465); (i_96467 = (i_96467 + 1.0))) {
{
double x_96468 = (((i_96467 / (n3_96465 - 1.0)) * 2.0) - 1.0);
(void)({ double t241398 = i_96467; ({ const double t241397 = ({ double t241396 = std::tanh((num(get(h4_96464, NM(1848), SITE(154910))) * (x_96468 + ((0.12 * x_96468) * x_96468)))); (t241396 / std::tanh(num(get(h4_96464, NM(1848), SITE(154911))))); }); put(w_96466, Value(t241398), Value(t241397)); t241397; }); });
}
} }
(void)({ const Value t241399 = w_96466; set(get(self, NM(1307), SITE(154912)), NM(481), t241399, SITE(154913)); t241399; });
(void)({ Value t241401 = get(get(self, NM(3732), SITE(154915)), NM(3645), SITE(154916)); ({ const Value t241400 = get(h4_96464, NM(1054), SITE(154914)); set(t241401, NM(495), t241400, SITE(154917)); t241400; }); });
(void)({ Value t241403 = get(get(self, NM(3733), SITE(154919)), NM(3645), SITE(154920)); ({ const double t241402 = (num(get(h4_96464, NM(1054), SITE(154918))) * 0.8); set(t241403, NM(495), Value(t241402), SITE(154921)); t241402; }); });
(void)({ Value t241405 = get(get(self, NM(3728), SITE(154923)), NM(3645), SITE(154924)); ({ const double t241404 = (num(get(h4_96464, NM(1054), SITE(154922))) * 1.3); set(t241405, NM(495), Value(t241404), SITE(154925)); t241404; }); });
(void)({ Value t241407 = get(get(self, NM(3735), SITE(154927)), NM(3645), SITE(154928)); ({ const Value t241406 = element(get(h4_96464, NM(553), SITE(154926)), 0.0); set(t241407, NM(495), t241406, SITE(154929)); t241406; }); });
(void)({ Value t241409 = get(get(self, NM(3735), SITE(154931)), NM(627), SITE(154932)); ({ const Value t241408 = element(get(h4_96464, NM(553), SITE(154930)), 1.0); set(t241409, NM(495), t241408, SITE(154933)); t241408; }); });
(void)({ Value t241411 = get(get(self, NM(3736), SITE(154935)), NM(3645), SITE(154936)); ({ const Value t241410 = get(h4_96464, NM(624), SITE(154934)); set(t241411, NM(495), t241410, SITE(154937)); t241410; }); });
(void)({ Value t241413 = get(get(self, NM(3737), SITE(154939)), NM(3645), SITE(154940)); ({ const double t241412 = (num(get(h4_96464, NM(624), SITE(154938))) * 1.15); set(t241413, NM(495), Value(t241412), SITE(154941)); t241412; }); });
(void)({ Value t241415 = get(get(self, NM(3678), SITE(154943)), NM(627), SITE(154944)); ({ const double t241414 = (num(get(h4_96464, NM(3678), SITE(154942))) * 2.0); set(t241415, NM(495), Value(t241414), SITE(154945)); t241414; }); });
return undefined;
}
// function 146368
Value w17058(const Call& c) { (void)c;     Value a2_96907 = c[0]; const Value t242738 = listOf(c[1]); Value c2_96908 = element(t242738, 1.0); 
return add(a2_96907, element(c2_96908, 1.0));
}
// function 146400
Value w17063(const Call& c) { (void)c;   const Value lim9_96916 = c.fn->held_()[0];  Value c2_96934 = c[0]; 
return Value(({ Value t242824 = get(c2_96934, NM(1041), SITE(156153)); less(t242824, add(lim9_96916, Value(0.001)), 2); }));
}
// duo 146509
Value w17102(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value moment2_97012 = c[0]; Value t243057 = c[1]; if (t243057.undef()) t243057 = Value(1.0); Value chance_97013 = t243057; 
if ((less(lengthOf(({ const Value t243058 = global(NM(50), SITE(156336)); ({ const Value t243059[] = {get(self, NM(939), SITE(156337))}; invoke(t243058, NM(442), SITE(156338), t243059, uint32_t(1)); }); }), SITE(156339)), Value(2.0), 0) || less(({ const Value t243060 = self; invoke(t243060, NM(1269), SITE(156340), nullptr, uint32_t(0)); }), chance_97013, 1))) {
return Value(false);
}
Value o_97014 = get(self, NM(2162), SITE(156341)); Value H6_97015 = get(self, NM(1896), SITE(156342)); Value day17_97016 = ({ const Value t243061 = global(NM(511), SITE(156343)); invoke(t243061, NM(939), SITE(156344), nullptr, uint32_t(0)); }); Value n3_97017 = ({ const Value t243063 = ({ const Value t243062 = element(G.DUO_4458, moment2_97012); truthy(t243062) ? t243062 : Value(array()); }); ({ const Value t243064[] = {Value(function(w17103, "", 1, {o_97014, day17_97016, H6_97015, self}, 2))}; invoke(t243063, NM(52), SITE(156345), t243064, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_97017, SITE(156346)))) {
return Value(false);
}
Value k_97018 = element(n3_97017, std::floor(({ Value t243066 = ({ const Value t243065 = self; invoke(t243065, NM(1269), SITE(156347), nullptr, uint32_t(0)); }); (num(t243066) * num(lengthOf(n3_97017, SITE(156348)))); }))); Value seq_97019 = ({ const Value t243074 = ({ Arr* t243067 = array(2); spread(t243067, ({ const Value t243069 = ({ Value t243068 = get(get(self, NM(167), SITE(156349)), NM(127), SITE(156350)); element(t243068, add(TX(14137), k_97018)); }); ({ const Value t243070[] = {Value(function(w17104, "", 1, {}, 2))}; invoke(t243069, NM(16), SITE(156351), t243070, uint32_t(1)); }); })); spread(t243067, ({ const Value t243072 = ({ Value t243071 = element(get(self, NM(167), SITE(156352)), o_97014); element(t243071, add(TX(14137), k_97018)); }); ({ const Value t243073[] = {Value(function(w17105, "", 1, {o_97014}, 2))}; invoke(t243072, NM(16), SITE(156353), t243073, uint32_t(1)); }); })); Value{t243067}; }); ({ const Value t243075[] = {Value(function(w17106, "", 2, {}, 2))}; invoke(t243074, NM(67), SITE(156354), t243075, uint32_t(1)); }); });
if (truthy(({ const Value t243076 = seq_97019; ({ const Value t243077[] = {Value(function(w17107, "", 1, {self}, 2))}; invoke(t243076, NM(55), SITE(156355), t243077, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t243078 = day17_97016; put(H6_97015, add(TX(14137), k_97018), t243078); t243078; });
(void)({ const Value t243079 = self; invoke(t243079, NM(638), SITE(156356), nullptr, uint32_t(0)); });
for (Walk t243080(seq_97019); t243080.next();) { const Value t243081 = listOf(t243080.now()); Value w_97027 = element(t243081, 0.0); Value c2_97028 = element(t243081, 1.0);
(void)({ const Value t243082 = self; ({ const Value t243083[] = {listed({Value(0.22), c2_97028}), Value(false), w_97027}; invoke(t243082, NM(890), SITE(156357), t243083, uint32_t(3)); }); });
}
return Value(true);
}
// function 146887
Value w17149(const Call& c) { (void)c;   const Value n3_97172 = c.fn->held_()[0];  Value m3_97173 = c[0]; Value kw_97174 = c[1]; Value i_97175 = c[2]; 
Value v_97176 = (truthy(n3_97172) ? Value(({ double t243527 = ((num(kw_97174) * 30000.0) / M_PI); (t243527 / (num(i_97175) * 100.0)); })) : kw_97174);
return ((less(i_97175, Value(3.0), 1) && less(v_97176, element(m3_97173, 1.0), 1)) ? listed({Value((num(i_97175) * 100.0)), v_97176}) : m3_97173);
}
// function 148073
Value w17240(const Call& c) { (void)c;   const Value w_97714 = c.fn->held_()[0];  Value v_97715 = c[0]; Value i_97716 = c[1]; 
return Value(Jmax(num(v_97715), num(element(w_97714, i_97716))));
}
// function 149343
Value w17368(const Call& c) { (void)c;   const Value s0_98473 = c.fn->held_()[0]; const Value type_98470 = c.fn->held_()[1];  Value i_98480 = c[0]; 
return Value((({ Value t247095 = get(i_98480, NM(77), SITE(159888)); less(t247095, Value((num(s0_98473) - 400.0)), 1); }) && ((equal(get(i_98480, NM(56), SITE(159889)), TX(316)) || equal(get(i_98480, NM(56), SITE(159890)), TX(52))) || (equal(type_98470, TX(495)) && equal(get(i_98480, NM(56), SITE(159891)), TX(47))))));
}
// depart 149431
Value w17377(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_98499 = get(self, NM(447), SITE(160062));
if (!truthy(H6_98499)) {
return undefined;
}
(void)({ const Value t247205 = ({ const Value t247204 = null; set(self, NM(910), t247204, SITE(160063)); t247204; }); set(self, NM(447), t247205, SITE(160064)); t247205; });
(void)({ const Value t247206 = global(NM(50), SITE(160065)); ({ const Value t247207[] = {self, H6_98499, made(SHAPE(2411), {null, null})}; invoke(t247206, NM(427), SITE(160066), t247207, uint32_t(3)); }); });
(void)({ const Value t247208 = self; invoke(t247208, NM(371), SITE(160067), nullptr, uint32_t(0)); });
return undefined;
}
// shine 149933
Value w17427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(258), SITE(161060))) ? (less(get(get(self, NM(258), SITE(161055)), NM(450), SITE(161056)), Value(0.3), 1) || less(get(get(self, NM(258), SITE(161057)), NM(428), SITE(161058)), Value(0.05), 1)) : !!truthy(get(self, NM(203), SITE(161059)))));
}
// function 150366
Value w17481(const Call& c) { (void)c;     Value q2_98913 = c[0]; 
return ({ const Value t248706[] = {q2_98913, Value(900.0)}; call(global(NM(1030), SITE(161901)), undefined, t248706, uint32_t(2)); });
}
// tease 151606
Value w17574(const Call& c) { (void)c;      
return TX(14416);
}
// lines 151646
Value w17588(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14473)}), listed({TX(3169), TX(14474), TX(14475)}), listed({TX(14387), TX(14476), TX(14477)}), listed({TX(3169), TX(14478), TX(14479)}), listed({TX(2886), TX(14480), TX(14481)}), listed({TX(3169), TX(14482), TX(6409)}), listed({TX(2), TX(14483)}), listed({TX(3169), TX(14484), TX(14485)}), listed({TX(3169), TX(14486), TX(14475)})});
}
// ask 151685
Value w17597(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14515), TX(14516), TX(14517)}), listed({TX(2783), TX(14518), TX(14519)})})});
}
// lines 152162
Value w17742(const Call& c) { (void)c;     Value x_99294 = c[0]; 
return listed({listed({TX(2), TX(15080)}), listed({TX(2), TX(15081)}), listed({TX(2453), TX(15082), TX(15083)}), listed({TX(1392), TX(15084)}), listed({TX(2776), TX(15085), TX(15086)}), listed({TX(2), TX(15087)}), listed({TX(1392), TX(15088), TX(3110)}), listed({TX(2), TX(15089)}), listed({TX(1392), TX(15090)}), listed({TX(2), TX(15091)}), listed({TX(1392), TX(2162)}), listed({TX(2), TX(15092)}), listed({TX(3166), TX(15093), TX(15094)}), listed({TX(2), TX(15095)}), listed({TX(1392), TX(15096)}), listed({TX(2), TX(15097)}), listed({TX(2453), TX(15098), TX(14410)}), listed({TX(2453), TX(15099), TX(14410)}), listed({TX(1392), TX(15100)}), listed({TX(2776), TX(15101), TX(14949)}), listed({TX(3166), TX(15102), TX(3342)}), listed({TX(2776), TX(15103), TX(15104)})});
}
// function 152385
Value w17804(const Call& c) { Globals& G = *now_; (void)c;     Value x_99355 = c[0]; 
return Value(!truthy(({ const Value t249539[] = {x_99355, TX(2960)}; call(G.out7_4592, undefined, t249539, uint32_t(2)); })));
}
// function 153428
Value w17994(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99682 = c[0]; 
return ({ const Value t250081 = ({ const Value t250080[] = {q2_99682}; call(G.q4_4769, undefined, t250080, uint32_t(1)); }); !truthy(t250081) ? t250081 : get(q2_99682, NM(122), SITE(163155)); });
}
// tier 153442
Value w18001(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99692 = c[0]; 
return Value((truthy(({ const Value t250109 = ({ const Value t250108 = ({ const Value t250107 = get(get(s2_99692, NM(2038), SITE(163180)), NM(2105), SITE(163181)); truthy(t250107) ? t250107 : get(get(s2_99692, NM(2038), SITE(163182)), NM(2712), SITE(163183)); }); truthy(t250108) ? t250108 : get(get(s2_99692, NM(2038), SITE(163184)), NM(371), SITE(163185)); }); truthy(t250109) ? t250109 : Value(less(get(s2_99692, NM(64), SITE(163186)), Value(72.0), 3)); })) ? 3.0 : (truthy(({ const Value t250106 = ({ const Value t250105 = ({ const Value t250104 = ({ const Value t250103 = get(get(s2_99692, NM(2038), SITE(163171)), NM(1738), SITE(163172)); truthy(t250103) ? t250103 : get(get(s2_99692, NM(2038), SITE(163173)), NM(3142), SITE(163174)); }); truthy(t250104) ? t250104 : get(get(s2_99692, NM(2038), SITE(163175)), NM(1616), SITE(163176)); }); truthy(t250105) ? t250105 : get(get(s2_99692, NM(2038), SITE(163177)), NM(30), SITE(163178)); }); truthy(t250106) ? t250106 : Value(less(get(s2_99692, NM(64), SITE(163179)), Value(40.0), 3)); })) ? 2.0 : (truthy(({ const Value t250102 = ({ const Value t250099[] = {({ const Value t250100 = global(NM(50), SITE(163167)); ({ const Value t250101[] = {get(s2_99692, NM(2038), SITE(163168))}; invoke(t250100, NM(1296), SITE(163169), t250101, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t250099, uint32_t(1)); }); truthy(t250102) ? t250102 : Value(less(get(s2_99692, NM(64), SITE(163170)), Value(18.0), 3)); })) ? 1.0 : 0.0))));
}
// classFor 153545
Value w18013(const Call& c) { (void)c;     Value s2_99717 = c[0]; 
Value c2_99718 = ({ const Value t250144 = element(({ const Value t250142 = ({ const Value t250140 = ({ const Value t250138 = get(s2_99717, NM(1391), SITE(163204)); ({ const Value t250139[] = {Value(function(w18014, "", 1, {}, 2))}; invoke(t250138, NM(52), SITE(163205), t250139, uint32_t(1)); }); }); ({ const Value t250141[] = {Value(function(w18015, "", 1, {}, 2))}; invoke(t250140, NM(16), SITE(163206), t250141, uint32_t(1)); }); }); ({ const Value t250143[] = {Value(function(w18016, "", 2, {}, 2))}; invoke(t250142, NM(67), SITE(163207), t250143, uint32_t(1)); }); }), 0.0); !t250144.none() ? t250144 : Value(15.0); });
return (less(c2_99718, Value(11.6), 0) ? TX(3581) : (less(c2_99718, Value(13.6), 0) ? TX(3336) : TX(15383)));
}
// function 153546
Value w18016(const Call& c) { (void)c;     Value x_99721 = c[0]; Value y_99722 = c[1]; 
return Value((num(x_99721) - num(y_99722)));
}
// text 153601
Value w18032(const Call& c) { (void)c;      
return TX(15392);
}
// ok 153609
Value w18048(const Call& c) { (void)c;     Value s2_99744 = c[0]; 
return ({ const Value t250180 = get(s2_99744, NM(1391), SITE(163241)); ({ const Value t250181[] = {Value(function(w18049, "", 1, {s2_99744}, 2))}; invoke(t250180, NM(55), SITE(163242), t250181, uint32_t(1)); }); });
}
// ok 153618
Value w18087(const Call& c) { (void)c;     Value s2_99768 = c[0]; 
return Value(less(get(s2_99768, NM(885), SITE(163290)), Value(900.0), 1));
}
// fieldOf 154834
Value w18239(const Call& c) { (void)c;     Value e_100147 = c[0]; Value id_100148 = c[1]; 
return ({ Value t251595; t251595 = ({ const Value t251596 = get(e_100147, NM(2107), SITE(164330)); if (t251596.none()) goto L251594; element(t251596, id_100148); }); L251594: t251595; });
}
// function 155827
Value w18378(const Call& c) { (void)c;     Value x_100426 = c[0]; 
return ({ const Value t252830 = ({ const Value t252826 = ({ const Value t252825 = get(x_100426, NM(554), SITE(165589)); !truthy(t252825) ? t252825 : Value(!truthy(get(get(x_100426, NM(554), SITE(165590)), NM(910), SITE(165591)))); }); !truthy(t252826) ? t252826 : Value(!truthy(get(get(x_100426, NM(554), SITE(165592)), NM(236), SITE(165593)))); }); !truthy(t252830) ? t252830 : ({ const bool t252829 = !truthy(get(get(x_100426, NM(235), SITE(165594)), NM(854), SITE(165595))); t252829 ? Value(t252829) : ({ const Value t252827 = regex(TX(15743), ""); ({ const Value t252828[] = {get(get(x_100426, NM(235), SITE(165596)), NM(854), SITE(165597))}; invoke(t252827, NM(210), SITE(165598), t252828, uint32_t(1)); }); }); }); });
}
// paint 155842
Value w18382(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100434 = c[0]; Value id_100435 = c[1]; 
Value c2_100436 = ({ const Value t252846[] = {s2_100434, id_100435}; call(G.own7_4719, undefined, t252846, uint32_t(2)); });
if (!truthy(c2_100436)) {
return ({ const Value t252847 = G.V2_4869; ({ const Value t252848[] = {s2_100434}; invoke(t252847, NM(2094), SITE(165613), t252848, uint32_t(1)); }); });
}
Value now4_100437 = ({ const Value t252849[] = {c2_100436}; call(G.coatOf_4694, undefined, t252849, uint32_t(1)); });
return made(SHAPE(2539), {TX(4183), TX(16044), glue({({ const Value t252850[] = {get(c2_100436, NM(110), SITE(165614))}; call(G.The_4626, undefined, t252850, uint32_t(1)); }), TX(15456), ({ const Value t252852 = get(({ const Value t252851[] = {get(c2_100436, NM(110), SITE(165615)), now4_100437}; call(G.paintOf2_1263, undefined, t252851, uint32_t(2)); }), NM(115), SITE(165616)); invoke(t252852, NM(1980), SITE(165617), nullptr, uint32_t(0)); }), TX(16045)}), get(c2_100436, NM(110), SITE(165618)), now4_100437, listed({TX(192), get(c2_100436, NM(49), SITE(165619))}), listed({made(SHAPE(2540), {get(c2_100436, NM(110), SITE(165620)), TX(16046), ({ const Value t252854 = ({ Value t252853 = G.PAINTS_1257; element(t252853, get(c2_100436, NM(110), SITE(165621))); }); ({ const Value t252855[] = {Value(function(w18384, "", 2, {c2_100436, now4_100437, s2_100434}, 2))}; invoke(t252854, NM(16), SITE(165622), t252855, uint32_t(1)); }); })}), made(SHAPE(2540), {get(c2_100436, NM(110), SITE(165623)), TX(16047), ({ const Value t252858 = ({ const Value t252856 = global(NM(50), SITE(165624)); ({ const Value t252857[] = {G.WILD3_1260}; invoke(t252856, NM(51), SITE(165625), t252857, uint32_t(1)); }); }); ({ const Value t252859[] = {Value(function(w18385, "", 1, {c2_100436, now4_100437, s2_100434}, 2))}; invoke(t252858, NM(16), SITE(165626), t252859, uint32_t(1)); }); })}), made(SHAPE(2540), {get(c2_100436, NM(110), SITE(165627)), TX(16048), ({ const Value t252860 = G.PLAIN3_1262; ({ const Value t252861[] = {Value(function(w18386, "", 1, {c2_100436, now4_100437, s2_100434}, 2))}; invoke(t252860, NM(16), SITE(165628), t252861, uint32_t(1)); }); })})})});
}
// function 155846
Value w18384(const Call& c) { (void)c;   const Value c2_100436 = c.fn->held_()[0]; const Value now4_100437 = c.fn->held_()[1]; const Value s2_100434 = c.fn->held_()[2];  Value p_100441 = c[0]; Value n3_100442 = c[1]; 
return f18383(n3_100442, get(p_100441, NM(115), SITE(165633)), c2_100436, now4_100437, s2_100434);
}
// function 155849
Value w18389(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100450 = c[0]; Value b_100451 = c[1]; 
return Value(({ Value t252890 = get(element(G.CARS4_4615, a2_100450), NM(2016), SITE(165646)); (num(t252890) - num(get(element(G.CARS4_4615, b_100451), NM(2016), SITE(165647)))); }));
}
// function 155858
Value w18400(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100458 = c.fn->held_()[0];  Value f3_100470 = c[0]; 
return get(({ const Value t253000[] = {f3_100470, get(c2_100458, NM(110), SITE(165797))}; call(G.faultOf_4647, undefined, t253000, uint32_t(2)); }), NM(64), SITE(165798));
}
// LIVE 156282
Value w18494(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE5_4900;
}
// mixc13 156457
Value w18501(const Call& c) { (void)c;     Value a2_100697 = c[0]; Value b_100698 = c[1]; Value u_100699 = c[2]; 
return ({ const Value t253698 = a2_100697; ({ const Value t253699[] = {Value(function(w18502, "", 2, {b_100698, u_100699}, 2))}; invoke(t253698, NM(16), SITE(166665), t253699, uint32_t(1)); }); });
}
// set 156934
Value w18555(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100790 = c[0]; Value coat3_100791 = c[1]; Value t253887 = c[2]; if (t253887.undef()) t253887 = Value(object()); Value info_100792 = t253887; 
(void)({ const Value t253888 = i_100790; set(self, NM(110), t253888, SITE(166880)); t253888; });
(void)({ const Value t253889 = coat3_100791; set(self, NM(1021), t253889, SITE(166881)); t253889; });
(void)({ const Value t253890 = get(self, NM(1146), SITE(166882)); ({ const Value t253891[] = {i_100790, ({ Obj* t253892 = object(2); copyInto(t253892, info_100792); t253892->put(NM(1433), null); Value{t253892}; })}; invoke(t253890, NM(2315), SITE(166883), t253891, uint32_t(2)); }); });
(void)({ const double t253893 = 0.0; set(get(self, NM(1146), SITE(166884)), NM(422), Value(t253893), SITE(166885)); t253893; });
(void)({ const Value t253894 = f5298(i_100790, get(self, NM(1146), SITE(166886))); set(self, NM(236), t253894, SITE(166887)); t253894; });
return self;
}
// function 157321
Value w18584(const Call& c) { (void)c;     Value c2_100935 = c[0]; 
return ({ const Value t254293 = c2_100935; ({ const Value t254294[] = {TX(3782), Value(function(w18585, "", 1, {c2_100935}, 2))}; invoke(t254293, NM(2212), SITE(167240), t254294, uint32_t(2)); }); });
}
// go 157461
Value w18617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_101008 = c[0]; Value t254443 = c[1]; if (t254443.undef()) t254443 = Value(1.15); Value v_101009 = t254443; Value t254444 = c[2]; if (t254444.undef()) t254444 = Value(object()); Value o_101010 = t254444; 
if ((std::fabs((num(x_101008) - num(get(self, NM(7), SITE(167401))))) > 0.03)) {
{
(void)({ const Value t254445 = get(self, NM(135), SITE(167402)); ({ const Value t254446[] = {listed({get(self, NM(122), SITE(167403)), get(self, NM(7), SITE(167404)), TX(61), o_101010})}; invoke(t254445, NM(2), SITE(167405), t254446, uint32_t(1)); }); });
(void)({ const Value t254447 = self; const Value t254449 = get(t254447, NM(122), SITE(167406)); const Value t254450 = add(t254449, Value((std::fabs((num(x_101008) - num(get(self, NM(7), SITE(167407))))) / num(v_101009)))); set(t254447, NM(122), t254450, SITE(167408)); t254450; });
(void)({ const Value t254451 = (truthy(get(o_101010, NM(533), SITE(167411))) ? get(self, NM(114), SITE(167409)) : Value(Jsign((num(x_101008) - num(get(self, NM(7), SITE(167410))))))); set(self, NM(114), t254451, SITE(167412)); t254451; });
(void)({ const Value t254452 = x_101008; set(self, NM(7), t254452, SITE(167413)); t254452; });
}
}
return self;
}
// covered 157508
Value w18638(const Call& c) { Globals& G = *now_; (void)c;      
return G.covered_4975;
}
// function 158297
Value w18729(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101228 = c.fn->held_()[0];  Value p_101229 = c[0]; 
return ({ const Value t255039[] = {p_101229, get(c2_101228, NM(122), SITE(167770)), made(SHAPE(2575), {get(get(c2_101228, NM(77), SITE(167771)), NM(363), SITE(167772))})}; call(G.lathe_4970, undefined, t255039, uint32_t(3)); });
}
// at 158476
Value w18760(const Call& c) { (void)c;   const Value a2_101330 = c.fn->held_()[0]; const Value more7_101331 = c.fn->held_()[1];  Value t_101335 = c[0]; 
Value q2_101336 = ({ const Value t255251 = a2_101330; ({ const Value t255252[] = {t_101335}; invoke(t255251, NM(53), SITE(167977), t255252, uint32_t(1)); }); });
for (Walk t255253(({ const Value t255254 = get(q2_101336, NM(2190), SITE(167978)); truthy(t255254) ? t255254 : Value(array()); })); t255253.next();) { Value m3_101337 = t255253.now();
{
if (equal(get(m3_101337, NM(909), SITE(167979)), TX(2886))) {
(void)({ const Value t255255 = TX(2885); set(m3_101337, NM(909), t255255, SITE(167980)); t255255; });
}
if (equal(get(m3_101337, NM(909), SITE(167981)), TX(944))) {
(void)({ const Value t255256 = TX(3315); set(m3_101337, NM(909), t255256, SITE(167982)); t255256; });
}
}
}
return ({ Obj* t255257 = object(2); copyInto(t255257, q2_101336); copyInto(t255257, more7_101331); Value{t255257}; });
}
// function 159135
Value w18878(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101488 = c.fn->held_()[0]; const Value P14_101490 = c.fn->held_()[1]; const double L3_101493 = num(c.fn->held_()[2]); const double u_101489 = num(c.fn->held_()[3]);  Value p_101496 = c[0]; 
return ({ const Value t255687 = p_101496; ({ const Value t255688[] = {({ Value t255689 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0), Value(13.0)}); element(t255689, Jmod(std::floor((num(get(c2_101488, NM(122), SITE(168291))) / 27.0)), 5.0)); }), ({ const Value t255690[] = {Value((num(get(P14_101490, NM(12), SITE(168292))) - 2.6)), add(add(get(P14_101490, NM(12), SITE(168293)), Value(L3_101493)), Value(1.0)), Value(u_101489)}; call(G.mix23_5016, undefined, t255690, uint32_t(3)); }), Value(0.0), Value(0.42), made(SHAPE(1567), {Value(0.0), Value(1.0), Value((u_101489 * 60.0))})}; invoke(t255687, NM(930), SITE(168294), t255688, uint32_t(5)); }); });
}
// function 160169
Value w19013(const Call& c) { (void)c;   const Value x_101848 = c.fn->held_()[0];  Value p_101852 = c[0]; 
return ({ const Value t256735 = p_101852; ({ const Value t256736[] = {Value((num(x_101848) - 0.56)), Value(0.0), Value(function(w19014, "", 1, {}, 2))}; invoke(t256735, NM(431), SITE(169076), t256736, uint32_t(3)); }); });
}
// function 160765
Value w19114(const Call& c) { (void)c;     Value m3_102141 = c[0]; 
return listed({Value((num(element(m3_102141, 1.0)) / 100.0)), Value((num(element(m3_102141, 2.0)) / 100.0))});
}
// S21 161568
Value w19182(const Call& c) { Globals& G = *now_; (void)c;     Value t_102306 = c[0]; Value a2_102307 = c[1]; Value b_102308 = c[2]; 
return ({ const Value t257899[] = {Value(({ double t257900 = (num(t_102306) - num(a2_102307)); (t257900 / (num(b_102308) - num(a2_102307))); }))}; call(G.ease18_5144, undefined, t257899, uint32_t(1)); });
}
// at 162360
Value w19240(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102446 = c.fn->held_()[0]; const Value x02_102444 = c.fn->held_()[1]; const Value x12_102445 = c.fn->held_()[2];  Value t_102447 = c[0]; 
bool back5_102448 = less(t_102447, Value((num(get(w_102446, NM(122), SITE(169930))) - 3.4)), 1); Value u_102449 = (back5_102448 ? Value((1.0 - num(({ const Value t258118[] = {Value((((num(t_102447) - num(get(w_102446, NM(122), SITE(169931)))) + 3.4) / 1.2))}; call(G.clamp41_5169, undefined, t258118, uint32_t(1)); })))) : ({ const Value t258119[] = {Value(((num(t_102447) - 0.8) / 1.2))}; call(G.clamp41_5169, undefined, t258119, uint32_t(1)); })); Value x_102450 = ({ const Value t258120[] = {add(x02_102444, Value(0.2)), x12_102445, u_102449}; call(G.mix28_5170, undefined, t258120, uint32_t(3)); }); bool sit2_102451 = (!back5_102448 && less(t_102447, Value(2.0), 1));
return made(SHAPE(2627), {({ const Value t258121 = w_102446; ({ const Value t258122[] = {t_102447}; invoke(t258121, NM(53), SITE(169932), t258122, uint32_t(1)); }); }), made(SHAPE(2628), {Value(1.0)}), listed({Value(function(w19241, "", 1, {x_102450, t_102447, Value(sit2_102451), u_102449, Value(back5_102448)}, 2))})});
}
// at 162467
Value w19271(const Call& c) { (void)c;   const Value w_102533 = c.fn->held_()[0]; const Value k_102536 = c.fn->held_()[1]; const Value t0_102537 = c.fn->held_()[2]; const double a2_102534 = num(c.fn->held_()[3]); const Value P14_102532 = c.fn->held_()[4]; const Value h4_102535 = c.fn->held_()[5];  Value t_102539 = c[0]; 
Value m3_102540 = ({ const Value t258346 = w_102533; ({ const Value t258347[] = {t_102539}; invoke(t258346, NM(53), SITE(170127), t258347, uint32_t(1)); }); }); Value q2_102541 = ({ const Value t258348 = k_102536; ({ const Value t258349[] = {t_102539}; invoke(t258348, NM(53), SITE(170128), t258349, uint32_t(1)); }); }); Value front6_102542 = (truthy(m3_102540) ? (less(t_102539, t0_102537, 0) ? get(m3_102540, NM(7), SITE(170129)) : Value(a2_102534)) : Value(a2_102534)); Value gone2_102543 = (truthy(({ const Value t258351 = q2_102541; !truthy(t258351) ? t258351 : Value(less(t_102539, Value(({ Value t258350 = get(k_102536, NM(122), SITE(170132)); (num(t258350) - (((a2_102534 - num(get(P14_102532, NM(12), SITE(170133)))) + 0.5) / 1.3)); })), 0)); })) ? get(q2_102541, NM(7), SITE(170130)) : Value((less(t_102539, Value((num(get(k_102536, NM(122), SITE(170131))) - 3.0)), 1) ? 99.0 : (-99.0))));
return made(SHAPE(2637), {({ const Value t258352 = h4_102535; ({ const Value t258353[] = {t_102539}; invoke(t258352, NM(53), SITE(170134), t258353, uint32_t(1)); }); }), listed({({ const Value t258355 = m3_102540; !truthy(t258355) ? t258355 : ({ Obj* t258354 = object(4); copyInto(t258354, m3_102540); t258354->put(NM(57), TX(623)); t258354->put(NM(149), TX(3856)); t258354->put(NM(638), Value(1.0)); Value{t258354}; }); }), q2_102541}), ({ const Value t258358 = ({ const Value t258356 = global(NM(154), SITE(170135)); ({ const Value t258357[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w19272, "", 2, {P14_102532}, 2))}; invoke(t258356, NM(100), SITE(170136), t258357, uint32_t(2)); }); }); ({ const Value t258359[] = {Value(function(w19273, "", 1, {front6_102542, gone2_102543}, 2))}; invoke(t258358, NM(52), SITE(170137), t258359, uint32_t(1)); }); })});
}
// function 162647
Value w19334(const Call& c) { (void)c;      
return Value(1.0);
}
// function 162656
Value w19341(const Call& c) { Globals& G = *now_; (void)c;     Value r_102701 = c[0]; 
return listed({r_102701, ({ const Value t258745 = get(element(G.OWN9_5127, r_102701), NM(3961), SITE(170444)); truthy(t258745) ? t258745 : Value(array()); })});
}
// say 162827
Value w19361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102744 = c[0]; Value t258880 = c[1]; if (t258880.undef()) t258880 = Value(object()); const Value t258881 = t258880; needObject(t258881); Value t258882 = get(t258881, NM(419), SITE(170562)); if (t258882.undef()) t258882 = TX(2884); Value room8_102745 = t258882; Value t258883 = get(t258881, NM(627), SITE(170563)); if (t258883.undef()) t258883 = Value(1.0); Value gain2_102746 = t258883; Value t258884 = get(t258881, NM(741), SITE(170564)); if (t258884.undef()) t258884 = Value(0.0); Value pan3_102747 = t258884; Value t258885 = get(t258881, NM(542), SITE(170565)); if (t258885.undef()) t258885 = Value(0.0); Value behind6_102748 = t258885; Value as_102749 = get(t258881, NM(2168), SITE(170566)); Value t258886 = get(t258881, NM(856), SITE(170567)); if (t258886.undef()) t258886 = Value(0.0); Value wait_102750 = t258886; 
Value x_102751 = get(self, NM(1992), SITE(170568)); Value k_102752 = ({ const Value t258887 = self; ({ const Value t258888[] = {id_102744, as_102749}; invoke(t258887, NM(3963), SITE(170569), t258888, uint32_t(2)); }); }); Value g_102753 = ({ const Value t258889 = self; invoke(t258889, NM(627), SITE(170570), nullptr, uint32_t(0)); });
(void)({ const Value t258890 = null; set(self, NM(1645), t258890, SITE(170571)); t258890; });
if (truthy(({ const Value t258908 = ({ const Value t258896 = ({ const Value t258895 = ({ const Value t258894 = ({ const Value t258891 = x_102751; !truthy(t258891) ? t258891 : g_102753; }); !truthy(t258894) ? t258894 : Value(!truthy(({ const Value t258892 = self; ({ const Value t258893[] = {k_102752}; invoke(t258892, NM(57), SITE(170572), t258893, uint32_t(1)); }); }))); }); !truthy(t258895) ? t258895 : get(self, NM(2696), SITE(170573)); }); !truthy(t258896) ? t258896 : Value(!truthy(get(self, NM(16), SITE(170574)))); }); truthy(t258908) ? t258908 : ({ const Value t258907 = ({ const Value t258904 = ({ const Value t258901 = ({ const Value t258900 = ({ Value t258898; t258898 = element(({ const Value t258899 = get(self, NM(16), SITE(170575)); if (t258899.none()) goto L258897; get(t258899, NM(3577), SITE(170576)); }), k_102752); L258897: t258898; }); !truthy(t258900) ? t258900 : x_102751; }); !truthy(t258901) ? t258901 : g_102753; }); !truthy(t258904) ? t258904 : Value(!truthy(({ const Value t258902 = self; ({ const Value t258903[] = {k_102752}; invoke(t258902, NM(57), SITE(170577), t258903, uint32_t(1)); }); }))); }); !truthy(t258907) ? t258907 : Value(({ Value t258906 = get(self, NM(1559), SITE(170578)); less(t258906, ({ const Value t258905 = global(NM(511), SITE(170579)); invoke(t258905, NM(939), SITE(170580), nullptr, uint32_t(0)); }), 0); })); }); }))) {
{
Value at14_102754 = ({ Value t258910 = ({ const Value t258909 = global(NM(511), SITE(170581)); invoke(t258909, NM(939), SITE(170582), nullptr, uint32_t(0)); }); add(t258910, Value((num(wait_102750) * 1000.0))); });
(void)({ const Value t258911 = made(SHAPE(2649), {id_102744, made(SHAPE(2650), {room8_102745, gain2_102746, pan3_102747, behind6_102748, as_102749}), at14_102754, add(at14_102754, Value(2000.0))}); set(self, NM(1645), t258911, SITE(170583)); t258911; });
Value p_102755 = ({ Value t258913; t258913 = element(element(({ const Value t258914 = get(self, NM(16), SITE(170584)); if (t258914.none()) goto L258912; get(t258914, NM(3577), SITE(170585)); }), k_102752), 5.0); L258912: t258913; });
if ((!looseEqual(p_102755, null) && !truthy(element(get(self, NM(923), SITE(170586)), p_102755)))) {
(void)({ const Value t258915 = self; ({ const Value t258916[] = {x_102751, listed({element(get(get(self, NM(16), SITE(170587)), NM(909), SITE(170588)), p_102755)})}; invoke(t258915, NM(570), SITE(170589), t258916, uint32_t(2)); }); });
}
}
}
if (((((!truthy(x_102751) || !equal(get(x_102751, NM(520), SITE(170590)), TX(14001))) || !truthy(g_102753)) || !less(gain2_102746, Value(0.0), 1)) || !truthy(({ const Value t258917 = self; ({ const Value t258918[] = {k_102752}; invoke(t258917, NM(57), SITE(170591), t258918, uint32_t(1)); }); })))) {
return Value(0.0);
}
{ try {
const Value t258920 = listOf(element(get(get(self, NM(16), SITE(170592)), NM(3577), SITE(170593)), k_102752)); Value at14_102756 = element(t258920, 0.0); Value len2_102757 = element(t258920, 1.0); Value t258921 = element(t258920, 5.0); if (t258921.undef()) t258921 = Value(0.0); Value part_102758 = t258921; Value P14_102759 = element(get(self, NM(3962), SITE(170594)), part_102758); Value b_102760 = ({ const Value t258922 = x_102751; ({ const Value t258923[] = {get(P14_102759, NM(3962), SITE(170595)), at14_102756, len2_102757}; invoke(t258922, NM(3205), SITE(170596), t258923, uint32_t(3)); }); });
if (!truthy(b_102760)) {
return Value(0.0);
}
Value who4_102761 = ({ const Value t258924 = element(element(get(get(self, NM(16), SITE(170597)), NM(3577), SITE(170598)), k_102752), 6.0); truthy(t258924) ? t258924 : element(id_102744, 0.0); });
(void)({ const Value t258925 = self; ({ const Value t258926[] = {who4_102761}; invoke(t258925, NM(2377), SITE(170599), t258926, uint32_t(1)); }); });
Value s2_102762 = ({ const Value t258927 = x_102751; invoke(t258927, NM(3648), SITE(170600), nullptr, uint32_t(0)); }); Value v_102763 = ({ const Value t258928 = x_102751; invoke(t258928, NM(3643), SITE(170601), nullptr, uint32_t(0)); });
(void)({ const Value t258929 = b_102760; set(s2_102762, NM(1662), t258929, SITE(170602)); t258929; });
(void)({ Value t258934 = get(v_102763, NM(627), SITE(170603)); ({ const double t258933 = ({ Value t258932 = ({ const Value t258930[] = {gain2_102746, Value(0.0), Value(2.0)}; call(G.lim7_5186, undefined, t258930, uint32_t(3)); }); (num(t258932) * (1.0 - (0.35 * num(({ const Value t258931[] = {behind6_102748, Value(0.0), Value(1.0)}; call(G.lim7_5186, undefined, t258931, uint32_t(3)); }))))); }); set(t258934, NM(495), Value(t258933), SITE(170604)); t258933; }); });
Value e_102764 = s2_102762;
if (less(behind6_102748, Value(0.0), 1)) {
{
Value l_102767 = ({ const Value t258935 = x_102751; invoke(t258935, NM(3644), SITE(170605), nullptr, uint32_t(0)); });
(void)({ const Value t258936 = TX(13999); set(l_102767, NM(89), t258936, SITE(170606)); t258936; });
(void)({ Value t258939 = get(l_102767, NM(3645), SITE(170607)); ({ const double t258938 = ((7000.0 * (1.0 - num(({ const Value t258937[] = {behind6_102748, Value(0.0), Value(1.0)}; call(G.lim7_5186, undefined, t258937, uint32_t(3)); })))) + 1300.0); set(t258939, NM(495), Value(t258938), SITE(170608)); t258938; }); });
(void)({ const Value t258940 = s2_102762; ({ const Value t258941[] = {l_102767}; invoke(t258940, NM(3635), SITE(170609), t258941, uint32_t(1)); }); });
(void)(e_102764 = l_102767);
}
}
for (Walk t258942(listed({listed({TX(16719), Value(220.0), element(({ const Value t258944[] = {room8_102745}; call(G.tone2_5192, undefined, t258944, uint32_t(1)); }), 0.0)}), listed({TX(16720), Value(2600.0), element(({ const Value t258945[] = {room8_102745}; call(G.tone2_5192, undefined, t258945, uint32_t(1)); }), 1.0)})})); t258942.next();) { const Value t258943 = listOf(t258942.now()); Value type_102768 = element(t258943, 0.0); Value f3_102769 = element(t258943, 1.0); Value db5_102770 = element(t258943, 2.0);
if (truthy(get(x_102751, NM(3644), SITE(170610)))) {
{
Value l_102771 = ({ const Value t258946 = x_102751; invoke(t258946, NM(3644), SITE(170611), nullptr, uint32_t(0)); });
(void)({ const Value t258947 = type_102768; set(l_102771, NM(89), t258947, SITE(170612)); t258947; });
(void)({ const Value t258948 = f3_102769; set(get(l_102771, NM(3645), SITE(170613)), NM(495), t258948, SITE(170614)); t258948; });
if (truthy(get(l_102771, NM(627), SITE(170615)))) {
{
(void)({ const Value t258949 = db5_102770; set(get(l_102771, NM(627), SITE(170616)), NM(495), t258949, SITE(170617)); t258949; });
if (equal(type_102768, TX(16720))) {
(void)({ const Value t258950 = self; ({ const Value t258951[] = {get(l_102771, NM(627), SITE(170618)), db5_102770, add(get(x_102751, NM(3625), SITE(170619)), Value(Jmax(0.0, num(wait_102750)))), len2_102757}; invoke(t258950, NM(363), SITE(170620), t258951, uint32_t(4)); }); });
}
}
}
(void)({ const Value t258952 = e_102764; ({ const Value t258953[] = {l_102771}; invoke(t258952, NM(3635), SITE(170621), t258953, uint32_t(1)); }); });
(void)(e_102764 = l_102771);
}
}
}
(void)({ const Value t258954 = e_102764; ({ const Value t258955[] = {v_102763}; invoke(t258954, NM(3635), SITE(170622), t258955, uint32_t(1)); }); });
Value to_102765 = ({ const Value t258956 = self; ({ const Value t258957[] = {room8_102745}; invoke(t258956, NM(419), SITE(170623), t258957, uint32_t(1)); }); });
if (truthy(get(x_102751, NM(3653), SITE(170624)))) {
{
Value p_102772 = ({ const Value t258958 = x_102751; invoke(t258958, NM(3653), SITE(170625), nullptr, uint32_t(0)); });
(void)({ Value t258961 = get(p_102772, NM(741), SITE(170626)); ({ const double t258960 = (num(({ const Value t258959[] = {pan3_102747, Value((-1.0)), Value(1.0)}; call(G.lim7_5186, undefined, t258959, uint32_t(3)); })) * 0.7); set(t258961, NM(495), Value(t258960), SITE(170627)); t258960; }); });
(void)({ const Value t258962 = v_102763; ({ const Value t258963[] = {p_102772}; invoke(t258962, NM(3635), SITE(170628), t258963, uint32_t(1)); }); });
(void)({ const Value t258964 = p_102772; ({ const Value t258965[] = {get(self, NM(588), SITE(170629))}; invoke(t258964, NM(3635), SITE(170630), t258965, uint32_t(1)); }); });
}
} else {
(void)({ const Value t258966 = v_102763; ({ const Value t258967[] = {get(self, NM(588), SITE(170631))}; invoke(t258966, NM(3635), SITE(170632), t258967, uint32_t(1)); }); });
}
(void)({ const Value t258968 = v_102763; ({ const Value t258969[] = {to_102765}; invoke(t258968, NM(3635), SITE(170633), t258969, uint32_t(1)); }); });
Value q2_102766 = made(SHAPE(2651), {s2_102762, v_102763});
(void)({ const Value t258970 = get(self, NM(101), SITE(170634)); ({ const Value t258971[] = {who4_102761, q2_102766}; invoke(t258970, NM(179), SITE(170635), t258971, uint32_t(2)); }); });
(void)({ const Value t258972 = Value(function(w19362, "", 0, {who4_102761, q2_102766, v_102763, self}, 2)); set(s2_102762, NM(3655), t258972, SITE(170636)); t258972; });
(void)({ const Value t258973 = s2_102762; ({ const Value t258974[] = {(less(wait_102750, Value(0.0), 1) ? add(get(x_102751, NM(3625), SITE(170637)), wait_102750) : Value(0.0))}; invoke(t258973, NM(932), SITE(170638), t258974, uint32_t(1)); }); });
return len2_102757;
}
 catch (Thrown& t258919) { (void)t258919; Value e_102773 = t258919.v;
(void)({ const Value t258975 = global(NM(2281), SITE(170639)); ({ const Value t258976[] = {TX(14130), id_102744, e_102773}; invoke(t258975, NM(36), SITE(170640), t258976, uint32_t(3)); }); });
return Value(0.0);
} }
}
// function 163880
Value w19499(const Call& c) { (void)c;   const Value f3_103170 = c.fn->held_()[0];  Value p2_103171 = c[0]; 
return ({ const Value t260547 = p2_103171; ({ const Value t260548[] = {TX(1391), Value(0.0), Value(0.0), Value((0.13 + (0.07 * num(f3_103170)))), glue({TX(16519), Value((1.0 - num(f3_103170))), TX(21)})}; invoke(t260547, NM(122), SITE(172183), t260548, uint32_t(5)); }); });
}
// function 163893
Value w19501(const Call& c) { (void)c;   const Value S37_103114 = c.fn->held_()[0];  Value m4_103176 = c[0]; 
return ({ const bool t260553 = ({ Value t260549 = get(m4_103176, NM(909), SITE(172185)); equal(t260549, get(S37_103114, NM(909), SITE(172186))); }); t260553 ? Value(t260553) : ({ const bool t260552 = equal(get(S37_103114, NM(909), SITE(172187)), TX(3315)); !t260552 ? Value(t260552) : ({ const Value t260550 = regex(TX(16753), ""); ({ const Value t260551[] = {get(m4_103176, NM(909), SITE(172188))}; invoke(t260550, NM(210), SITE(172189), t260551, uint32_t(1)); }); }); }); });
}
// function 163975
Value w19515(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103248 = c[0]; 
(void)({ const Value t260727[] = {p2_103248}; call(G.brick_1557, undefined, t260727, uint32_t(1)); });
(void)({ const Value t260728 = p2_103248; ({ const Value t260729[] = {Value(0.04), Value(0.065), Value(function(w19516, "", 1, {}, 2))}; invoke(t260728, NM(431), SITE(172399), t260729, uint32_t(3)); }); });
return undefined;
}
// function 164962
Value w19693(const Call& c) { (void)c;   const Value look7_103650 = c.fn->held_()[0]; const Value m3_103649 = c.fn->held_()[1]; const Value T4_103651 = c.fn->held_()[2];  Value x_103652 = c[0]; Value k_103653 = c[1]; 
return f523(x_103652, Value(0.0), Value(0.0), k_103653, ({ Obj* t261777 = object(3); copyInto(t261777, look7_103650); copyInto(t261777, m3_103649); t261777->put(NM(123), T4_103651); Value{t261777}; }));
}
// tree4 164993
Value w19701(const Call& c) { (void)c;     Value p_103694 = c[0]; Value x_103695 = c[1]; Value y_103696 = c[2]; Value h4_103697 = c[3]; Value R3_103698 = c[4]; 
Box* arm3_103699 = box();
arm3_103699->v = Value(function(w19702, "arm3", 5, {p_103694, Value(reinterpret_cast<uint64_t>(arm3_103699), 0), R3_103698}, 2));
(void)({ const Value t261826[] = {x_103695, y_103696, Value((num(h4_103697) * 0.3)), Value((M_PI / 2.0)), Value((num(h4_103697) * 0.032))}; call(arm3_103699->v, undefined, t261826, uint32_t(5)); });
return undefined;
}
// function 165715
Value w19792(const Call& c) { (void)c;   const Value f3_104115 = c.fn->held_()[0];  Value __104116 = c[0]; Value i_104117 = c[1]; 
return ({ const Value t262875[] = {Value((num(i_104117) / 69.0))}; call(f3_104115, undefined, t262875, uint32_t(1)); });
}
// show 165822
Value w19808(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104143 = c[0]; 
Value s2_104144 = get(self, NM(1125), SITE(174015));
if (equal(get(s2_104144, NM(929), SITE(174016)), p_104143)) {
return undefined;
}
(void)({ const Value t263025 = (less(get(s2_104144, NM(588), SITE(174019)), Value(0.5), 1) ? get(s2_104144, NM(929), SITE(174017)) : get(s2_104144, NM(385), SITE(174018))); set(s2_104144, NM(385), t263025, SITE(174020)); t263025; });
(void)({ const Value t263026 = get(self, NM(4002), SITE(174021)); set(s2_104144, NM(4003), t263026, SITE(174022)); t263026; });
(void)({ const Value t263027 = p_104143; set(s2_104144, NM(929), t263027, SITE(174023)); t263027; });
(void)({ const double t263028 = (truthy(get(self, NM(523), SITE(174024))) ? 1.0 : 0.0); set(s2_104144, NM(588), Value(t263028), SITE(174025)); t263028; });
(void)({ const Value t263029 = null; set(self, NM(4002), t263029, SITE(174026)); t263029; });
return undefined;
}
// draw 166962
Value w19946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(88), SITE(175418)))) {
(void)({ const Value t264659 = self; invoke(t264659, NM(4008), SITE(175419), nullptr, uint32_t(0)); });
}
const Value t264660 = self; needObject(t264660); Value x_104757 = get(t264660, NM(7), SITE(175420)); Value k_104758 = get(t264660, NM(135), SITE(175421)); Value P14_104759 = get(t264660, NM(633), SITE(175422)); Value t_104760 = get(t264660, NM(122), SITE(175423)); Value p_104761 = ({ const Value t264661[] = {x_104757, k_104758}; construct(G.Pen6_5364, t264661, uint32_t(2)); });
(void)({ const bool t264662 = true; set(p_104761, NM(832), Value(t264662), SITE(175424)); t264662; });
(void)({ const Value t264663 = x_104757; ({ const Value t264664[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t264663, NM(1039), SITE(175425), t264664, uint32_t(6)); }); });
(void)({ const Value t264665 = TX(97); set(x_104757, NM(220), t264665, SITE(175426)); t264665; });
(void)({ const Value t264666 = x_104757; ({ const Value t264667[] = {get(self, NM(88), SITE(175427)), Value(0.0), Value(0.0)}; invoke(t264666, NM(46), SITE(175428), t264667, uint32_t(3)); }); });
(void)({ const Value t264668 = p_104761; ({ const Value t264669[] = {Value(0.0), get(self, NM(224), SITE(175429)), Value(function(w19947, "", 1, {P14_104759, t_104760, self}, 2))}; invoke(t264668, NM(53), SITE(175430), t264669, uint32_t(3)); }); });
(void)({ const Value t264670 = TX(1868); set(x_104757, NM(220), t264670, SITE(175431)); t264670; });
(void)({ const Value t264671 = x_104757; ({ const Value t264672[] = {get(self, NM(271), SITE(175432)), Value(0.0), Value(0.0)}; invoke(t264671, NM(46), SITE(175433), t264672, uint32_t(3)); }); });
(void)({ const Value t264673 = TX(97); set(x_104757, NM(220), t264673, SITE(175434)); t264673; });
return undefined;
}
// function 167179
Value w19977(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value a2_104859 = c.fn->held_()[0]; const double f3_104863 = num(c.fn->held_()[1]); const double g_104864 = num(c.fn->held_()[2]); const Value y02_104860 = c.fn->held_()[3]; const Value w_104861 = c.fn->held_()[4]; const Value h4_104862 = c.fn->held_()[5];  Value p2_104866 = c[0]; 
(void)({ const Value t264951 = p2_104866; ({ const Value t264952[] = {Value((((num(a2_104859) - f3_104863) - g_104864) + 0.006)), Value((((num(y02_104860) - f3_104863) - g_104864) - 0.008)), add(w_104861, Value((2.0 * (f3_104863 + g_104864)))), add(h4_104862, Value((2.0 * (f3_104863 + g_104864)))), TX(17242), Value(0.0)}; invoke(t264951, NM(126), SITE(175636), t264952, uint32_t(6)); }); });
(void)({ const Value t264953 = p2_104866; ({ const Value t264954[] = {Value(((num(a2_104859) - f3_104863) - g_104864)), Value((num(y02_104860) - f3_104863)), add(w_104861, Value((2.0 * (f3_104863 + g_104864)))), add(add(h4_104862, Value((2.0 * f3_104863))), Value(g_104864)), TX(17061), G.INK19_5391, Value(0.0), Value(0.002)}; invoke(t264953, NM(126), SITE(175637), t264954, uint32_t(8)); }); });
(void)({ const Value t264955 = p2_104866; ({ const Value t264956[] = {Value((num(a2_104859) - g_104864)), Value((num(y02_104860) - g_104864)), add(w_104861, Value((2.0 * g_104864))), add(h4_104862, Value((2.0 * g_104864))), TX(17062), G.INK19_5391, Value(0.0), Value(0.002)}; invoke(t264955, NM(126), SITE(175638), t264956, uint32_t(8)); }); });
(void)({ const Value t264957 = p2_104866; ({ const Value t264958[] = {Value((num(a2_104859) - g_104864)), add(add(y02_104860, h4_104862), Value((g_104864 * 0.6))), add(w_104861, Value((2.0 * g_104864))), Value((g_104864 * 0.4)), TX(17065), Value(0.0)}; invoke(t264957, NM(126), SITE(175639), t264958, uint32_t(6)); }); });
(void)({ const Value t264959 = p2_104866; ({ const Value t264960[] = {add(add(a2_104859, w_104861), Value((g_104864 * 0.25))), add(y02_104860, Value((num(h4_104862) * 0.46))), Value((g_104864 * 0.5)), Value(0.03), TX(16999), G.INK19_5391, Value(0.0), Value(0.0014)}; invoke(t264959, NM(126), SITE(175640), t264960, uint32_t(8)); }); });
(void)({ const Value t264961 = p2_104866; ({ const Value t264962[] = {add(add(a2_104859, w_104861), Value((g_104864 * 0.3))), Value((num(add(y02_104860, Value((num(h4_104862) * 0.46)))) - 0.045)), Value((g_104864 * 0.36)), Value(0.055), TX(1559), G.INK19_5391, Value(0.003), Value(0.0014)}; invoke(t264961, NM(126), SITE(175641), t264962, uint32_t(8)); }); });
(void)({ const Value t264963 = p2_104866; ({ const Value t264964[] = {Value((-0.01)), Value((-0.03)), Value(1.02), Value(0.03), TX(17205), Value(0.0)}; invoke(t264963, NM(126), SITE(175642), t264964, uint32_t(6)); }); });
(void)({ const Value t264965 = self; ({ const Value t264966[] = {p2_104866}; invoke(t264965, NM(1712), SITE(175643), t264966, uint32_t(1)); }); });
(void)({ const Value t264967 = self; ({ const Value t264968[] = {p2_104866}; invoke(t264967, NM(4009), SITE(175644), t264968, uint32_t(1)); }); });
(void)({ const Value t264969 = p2_104866; ({ const Value t264970[] = {element(G.NAIL_5400, 0.0), element(G.NAIL_5400, 1.0), Value(0.005), TX(7002), G.INK19_5391, Value(0.0014)}; invoke(t264969, NM(112), SITE(175645), t264970, uint32_t(6)); }); });
(void)({ const Value t264971 = p2_104866; ({ const Value t264972[] = {Value((((num(a2_104859) - f3_104863) - g_104864) - 0.012)), Value((((num(y02_104860) - f3_104863) - g_104864) - 0.006)), add(add(w_104861, Value((2.0 * (f3_104863 + g_104864)))), Value(0.024)), Value(0.02), TX(17064), G.INK19_5391, Value(0.002), Value(0.0018)}; invoke(t264971, NM(126), SITE(175646), t264972, uint32_t(8)); }); });
(void)({ const Value t264973 = p2_104866; ({ const Value t264974[] = {Value(0.66), Value(0.0), Value(function(w19978, "", 1, {}, 2))}; invoke(t264973, NM(431), SITE(175647), t264974, uint32_t(3)); }); });
return undefined;
}
// live 168347
Value w20150(const Call& c) { Globals& G = *now_; (void)c;     Value p_105514 = c[0]; Value t_105515 = c[1]; 
(void)({ const Value t266499 = p_105514; ({ const Value t266500[] = {Value(0.55), Value(0.02), Value(function(w20151, "", 1, {}, 2))}; invoke(t266499, NM(431), SITE(176348), t266500, uint32_t(3)); }); });
Value u_105516 = ({ const Value t266501[] = {t_105515, Value(3.9), Value(4.9)}; call(G.st3_5370, undefined, t266501, uint32_t(3)); }); double x_105517 = 3.35;
(void)({ const Value t266502 = p_105514; ({ const Value t266503[] = {Value(x_105517), Value(0.02), Value(function(w20152, "", 1, {u_105516}, 2))}; invoke(t266502, NM(431), SITE(176349), t266503, uint32_t(3)); }); });
(void)({ const Value t266504[] = {p_105514, t_105515, TX(17421), listed({listed({Value(0.0), Value(6.1)}), listed({Value(1.0), Value(6.1)}), listed({Value(2.6), Value(5.05)}), listed({Value(9.0), Value(5.05)})}), (less(t_105515, Value(1.5), 0) ? made(SHAPE(1288), {Value((-1.0)), TX(941)}) : made(SHAPE(2754), {Value((-1.0)), made(SHAPE(1378), {listed({({ const Value t266505[] = {Value(0.3), Value(0.2), u_105516}; call(G.mix38_5415, undefined, t266505, uint32_t(3)); }), ({ Value t266507 = ({ const Value t266506[] = {Value((-0.5)), Value((-0.56)), u_105516}; call(G.mix38_5415, undefined, t266506, uint32_t(3)); }); add(t266507, Value((less(t_105515, Value(3.0), 0) ? 0.1 : 0.0))); })}), listed({Value(0.16), Value((-0.5))}), ({ const Value t266508[] = {Value(0.3), Value((-0.02)), u_105516}; call(G.mix38_5415, undefined, t266508, uint32_t(3)); }), Value(0.15)})}))}; call(G.walk3_5424, undefined, t266504, uint32_t(5)); });
return undefined;
}
// function 168433
Value w20170(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105549 = c[0]; 
(void)({ const Value t266647 = p2_105549; ({ const Value t266648[] = {Value(0.0), Value(0.4), Value(0.4)}; invoke(t266647, NM(315), SITE(176394), t266648, uint32_t(3)); }); });
for (Walk t266649(listed({listed({Value((-0.38)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.04), Value(0.0)})})); t266649.next();) { const Value t266650 = listOf(t266649.now()); Value a2_105550 = element(t266650, 0.0); Value b_105551 = element(t266650, 1.0);
(void)({ const Value t266651 = p2_105549; ({ const Value t266652[] = {listed({listed({Value(0.0), Value(1.18)}), listed({a2_105550, b_105551})}), TX(1636), Value(0.03)}; invoke(t266651, NM(255), SITE(176395), t266652, uint32_t(3)); }); });
}
(void)({ const Value t266653 = p2_105549; ({ const Value t266654[] = {Value((-0.3)), Value(1.2), Value(0.52), Value(0.28), TX(4480), G.INK20_5413, Value(0.02)}; invoke(t266653, NM(126), SITE(176396), t266654, uint32_t(7)); }); });
(void)({ const Value t266655 = p2_105549; ({ const Value t266656[] = {Value((-0.16)), Value(1.6), Value(0.13), TX(1635)}; invoke(t266655, NM(112), SITE(176397), t266656, uint32_t(4)); }); });
(void)({ const Value t266657 = p2_105549; ({ const Value t266658[] = {Value(0.12), Value(1.58), Value(0.11), TX(1635)}; invoke(t266657, NM(112), SITE(176398), t266658, uint32_t(4)); }); });
(void)({ const Value t266659 = p2_105549; ({ const Value t266660[] = {Value((-0.16)), Value(1.6), Value(0.03), TX(1697), Value(0.0)}; invoke(t266659, NM(112), SITE(176399), t266660, uint32_t(5)); }); });
(void)({ const Value t266661 = p2_105549; ({ const Value t266662[] = {Value(0.12), Value(1.58), Value(0.03), TX(1697), Value(0.0)}; invoke(t266661, NM(112), SITE(176400), t266662, uint32_t(5)); }); });
(void)({ const Value t266663 = p2_105549; ({ const Value t266664[] = {Value(0.22), Value(1.27), Value(0.16), Value(0.14), TX(5574)}; invoke(t266663, NM(126), SITE(176401), t266664, uint32_t(5)); }); });
(void)({ const Value t266665 = p2_105549; ({ const Value t266666[] = {Value(0.37), Value(1.23), Value(0.05), Value(0.22), TX(5182)}; invoke(t266665, NM(126), SITE(176402), t266666, uint32_t(5)); }); });
return undefined;
}
// photo 168707
Value w20212(const Call& c) { (void)c;     Value q2_105665 = c[0]; 
return made(SHAPE(2763), {Value(1.5), Value(0.0), Value(7.0), listed({Value(240.0), Value(228.0), Value(204.0)}), listed({listed({Value(0.4), Value(1.8), Value(0.3), Value(0.0)}), listed({Value(1.1), Value(1.24), Value(0.19), Value(0.0)}), listed({Value(2.3), Value(0.28), Value(0.2), Value(0.0)}), listed({Value(2.7), Value(0.3), Value(0.24), Value(0.0)}), listed({Value(3.6), Value(0.9), Value(0.3), TX(17492)}), listed({Value(4.1), Value(1.115), Value(0.27), TX(17492)}), listed({Value(4.35), Value(1.115), Value(0.13), TX(17492)}), listed({Value(4.65), Value(0.87), Value(0.12), TX(17492)}), listed({Value(4.95), Value(0.865), Value(0.265), TX(17492)}), listed({Value(5.2), Value(1.11), Value(0.28), TX(17492)}), listed({Value(6.2), Value(1.8), Value(0.32), TX(17492)})}), listed({listed({Value(1.1), TX(693), Value(2.0), Value(0.7)}), listed({Value(1.7), TX(693), Value(0.0), Value(0.4)}), listed({Value(4.1), TX(4520), Value((-1.0)), Value(0.7), Value(0.0), Value(5.2)}), listed({Value(0.3), TX(4403), Value((-11.0)), Value(0.1)})}), Value(function(w20213, "back", 1, {}, 2)), Value(function(w20215, "live", 2, {}, 2))});
}
// draw 168846
Value w20239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(88), SITE(176679)))) {
(void)({ const Value t267201 = self; invoke(t267201, NM(4008), SITE(176680), nullptr, uint32_t(0)); });
}
Value E2_105743 = get(self, NM(426), SITE(176681)); Value x_105744 = get(self, NM(7), SITE(176682)); Value t_105745 = ({ const Value t267202 = self; invoke(t267202, NM(939), SITE(176683), nullptr, uint32_t(0)); }); Value p_105746 = ({ const Value t267203[] = {x_105744, get(self, NM(1302), SITE(176684))}; construct(G.Pen8_5411, t267203, uint32_t(2)); }); Value at14_105747 = Value(function(w20240, "at14", 1, {p_105746, self}, 2));
(void)({ const Value t267204 = x_105744; ({ const Value t267205[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t267204, NM(1039), SITE(176685), t267205, uint32_t(6)); }); });
(void)({ const Value t267206 = x_105744; ({ const Value t267207[] = {get(self, NM(88), SITE(176686)), Value(0.0), Value(0.0)}; invoke(t267206, NM(46), SITE(176687), t267207, uint32_t(3)); }); });
(void)({ const Value t267208[] = {Value(function(w20241, "", 1, {E2_105743, t_105745}, 2))}; call(at14_105747, undefined, t267208, uint32_t(1)); });
if (truthy(lengthOf(get(get(self, NM(633), SITE(176688)), NM(552), SITE(176689)), SITE(176690)))) {
(void)({ const Value t267209[] = {Value(function(w20242, "", 1, {self}, 2))}; call(at14_105747, undefined, t267209, uint32_t(1)); });
}
if (truthy(get(E2_105743, NM(721), SITE(176691)))) {
(void)({ const Value t267210 = self; ({ const Value t267211[] = {get(self, NM(271), SITE(176692)), ({ const Value t267212 = E2_105743; ({ const Value t267213[] = {t_105745}; invoke(t267212, NM(721), SITE(176693), t267213, uint32_t(1)); }); })}; invoke(t267210, NM(257), SITE(176694), t267211, uint32_t(2)); }); });
}
(void)({ const Value t267214 = TX(1868); set(x_105744, NM(220), t267214, SITE(176695)); t267214; });
(void)({ const Value t267215 = x_105744; ({ const Value t267216[] = {get(self, NM(271), SITE(176696)), Value(0.0), Value(0.0)}; invoke(t267215, NM(46), SITE(176697), t267216, uint32_t(3)); }); });
(void)({ const Value t267217 = TX(97); set(x_105744, NM(220), t267217, SITE(176698)); t267217; });
if (truthy(get(E2_105743, NM(479), SITE(176699)))) {
(void)({ const Value t267218[] = {Value(function(w20243, "", 1, {E2_105743, t_105745}, 2))}; call(at14_105747, undefined, t267218, uint32_t(1)); });
}
return undefined;
}
// ridge7 169162
Value f20254(double n3_105809, double hi_105810, Value c3_105811, double k_105812, Value y_105805, Value w_105804, Value p_105803) { Globals& G = *now_; 
Value l_105813 = listed({listed({Value((-0.2)), Value((num(y_105805) - 0.3))})});
{ double i_105814 = 0.0;
for (; (i_105814 <= n3_105809); (i_105814 = (i_105814 + 1.0))) {
(void)({ const Value t267299 = l_105813; ({ const Value t267300[] = {listed({Value((({ double t267301 = (i_105814 / n3_105809); (t267301 * num(add(w_105804, Value(0.4)))); }) - 0.2)), add(y_105805, Value((hi_105810 * (0.35 + (0.65 * num(({ const Value t267302[] = {Value(k_105812), Value(i_105814)}; call(G.hash_226, undefined, t267302, uint32_t(2)); })))))))})}; invoke(t267299, NM(2), SITE(176739), t267300, uint32_t(1)); }); });
} }
(void)({ const Value t267303 = l_105813; ({ const Value t267304[] = {listed({add(w_105804, Value(0.2)), Value((num(y_105805) - 0.3))})}; invoke(t267303, NM(2), SITE(176740), t267304, uint32_t(1)); }); });
(void)({ const Value t267305 = p_105803; ({ const Value t267306[] = {l_105813, c3_105811, Value(0.0)}; invoke(t267305, NM(221), SITE(176741), t267306, uint32_t(3)); }); });
return undefined;
}
// table9 169288
Value w20279(const Call& c) { (void)c;     Value p_105935 = c[0]; Value a2_105936 = c[1]; Value w_105937 = c[2]; Value t267510 = c[3]; if (t267510.undef()) t267510 = Value(0.74); Value y_105938 = t267510; Value t267511 = c[4]; if (t267511.undef()) t267511 = TX(17305); Value c2_105939 = t267511; 
(void)({ const Value t267512 = p_105935; ({ const Value t267513[] = {a2_105936, Value((num(y_105938) - 0.05)), w_105937, Value(0.05), ({ const Value t267514 = p_105935; ({ const Value t267515[] = {Value(0.0), Value((num(y_105938) - 0.05)), Value(0.0), y_105938, listed({Value(0.0), TX(17170)}), listed({Value(1.0), TX(17168)})}; invoke(t267514, NM(236), SITE(176825), t267515, uint32_t(6)); }); })}; invoke(t267512, NM(126), SITE(176826), t267513, uint32_t(5)); }); });
for (Walk t267516(listed({Value(0.06), Value((num(w_105937) - 0.13))})); t267516.next();) { Value x_105940 = t267516.now();
(void)({ const Value t267517 = p_105935; ({ const Value t267518[] = {add(a2_105936, x_105940), Value(0.0), Value(0.07), Value((num(y_105938) - 0.05)), c2_105939}; invoke(t267517, NM(126), SITE(176827), t267518, uint32_t(5)); }); });
}
return undefined;
}
// salt 170257
Value w20445(const Call& c) { (void)c;      
return made(SHAPE(2822), {Value(7.4), Value(0.7), listed({Value(252.0), Value(246.0), Value(236.0)}), listed({listed({Value(1.0), TX(4726), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w20446, "back", 3, {}, 2)), Value(function(w20447, "live", 3, {}, 2))});
}
// live 170667
Value w20519(const Call& c) { Globals& G = *now_; (void)c;     Value p_106588 = c[0]; Value t_106589 = c[1]; Value q3_106590 = c[2]; 
if (less(({ Value t269451; t269451 = ({ const Value t269452 = get(q3_106590, NM(217), SITE(177709)); if (t269452.none()) goto L269450; get(t269452, NM(115), SITE(177710)); }); L269450: t269451; }), Value(20.0), 1)) {
{
(void)({ const Value t269453 = p_106588; ({ const Value t269454[] = {Value(0.8), Value(((num(get(q3_106590, NM(200), SITE(177711))) * 0.02) + 0.025)), Value(function(w20520, "", 1, {t_106589}, 2))}; invoke(t269453, NM(431), SITE(177712), t269454, uint32_t(3)); }); });
return undefined;
}
}
Value u_106591 = ({ const Value t269455[] = {q3_106590, t_106589, Value(0.6), Value(2.4)}; call(G.since_5516, undefined, t269455, uint32_t(4)); });
(void)({ double t269458 = (0.98 - (0.16 * num(u_106591))); double t269459 = ((num(get(q3_106590, NM(200), SITE(177713))) * 0.5) - 0.1); double t269460 = ((-0.12) + (0.02 * num(({ const Value t269456[] = {Value((num(t_106589) * 1.4))}; call(G.sin11_5471, undefined, t269456, uint32_t(1)); })))); f5993(p_106588, TX(205), Value(t269458), Value(t269459), Value(t269460), 1.0, ({ Obj* t269457 = object(2); copyInto(t269457, get(G.CUFF_5520, NM(2004), SITE(177714))); t269457->put(NM(114), Value((-1.0))); Value{t269457}; })); });
return undefined;
}
// function 170852
Value w20561(const Call& c) { Globals& G = *now_; (void)c;     Value p_106719 = c[0]; Value w_106720 = c[1]; Value h4_106721 = c[2]; 
(void)({ const Value t269758[] = {p_106719, w_106720, h4_106721, TX(5237)}; call(G.speck2_5522, undefined, t269758, uint32_t(4)); });
(void)({ const Value t269759 = p_106719; ({ const Value t269760[] = {Value((-0.1)), Value((num(h4_106721) * 0.7)), add(w_106720, Value(0.2)), Value((num(h4_106721) * 0.1)), TX(17967), Value(0.0)}; invoke(t269759, NM(126), SITE(177852), t269760, uint32_t(6)); }); });
return undefined;
}
// bertdusk 171220
Value w20637(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106953 = c[0]; 
return ({ const Value t270314[] = {Value(1.8), Value(0.0), Value(function(w20638, "", 3, {}, 2)), made(SHAPE(2835), {listed({Value(150.0), Value(132.0), Value(150.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.6)})}), listed({listed({Value(1.0), TX(4593), Value((-16.0)), Value(0.6), Value(0.8)})}), Value(function(w20640, "live", 3, {}, 2)), Value(function(w20642, "over", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t270314, uint32_t(4)); });
}
// talk 171366
Value w20668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_107028 = c[0]; Value t_107029 = c[1]; 
return Value((equal(get(self, NM(909), SITE(178263)), who4_107028) && less(t_107029, get(self, NM(871), SITE(178264)), 0)));
}
// function 171387
Value w20670(const Call& c) { Globals& G = *now_; (void)c;   const Value o_107034 = c.fn->held_()[0];  Value c2_107046 = c[0]; Value k_107047 = c[1]; 
const Value t270557 = listOf((truthy(lengthOf(get(o_107034, NM(1046), SITE(178296)), SITE(178297))) ? get(o_107034, NM(1046), SITE(178295)) : listed({Value(0.03), Value(1.6)}))); Value hx7_107048 = element(t270557, 0.0); Value hy2_107049 = element(t270557, 1.0); double X_107050 = ({ double t270559 = (num(hx7_107048) * num(k_107047)); (t270559 * num(({ const Value t270558 = get(o_107034, NM(114), SITE(178298)); truthy(t270558) ? t270558 : Value(1.0); }))); }); double Y_107051 = ((-num(hy2_107049)) * num(k_107047));
(void)({ const Value t270560 = TX(337); set(c2_107046, NM(25), t270560, SITE(178299)); t270560; });
(void)({ const Value t270561 = G.INK21_5468; set(c2_107046, NM(158), t270561, SITE(178300)); t270561; });
(void)({ const double t270562 = Jmax(1.0, (0.012 * num(k_107047))); set(c2_107046, NM(162), Value(t270562), SITE(178301)); t270562; });
(void)({ const Value t270563 = c2_107046; invoke(t270563, NM(159), SITE(178302), nullptr, uint32_t(0)); });
(void)({ const Value t270564 = c2_107046; ({ const Value t270565[] = {Value(X_107050), Value(Y_107051), Value((0.155 * num(k_107047))), Value(0.0), G.TAU86_5467}; invoke(t270564, NM(175), SITE(178303), t270565, uint32_t(5)); }); });
(void)({ const Value t270566 = c2_107046; invoke(t270566, NM(161), SITE(178304), nullptr, uint32_t(0)); });
(void)({ const Value t270567 = c2_107046; invoke(t270567, NM(163), SITE(178305), nullptr, uint32_t(0)); });
(void)({ const Value t270568 = TX(234); set(c2_107046, NM(25), t270568, SITE(178306)); t270568; });
(void)({ const Value t270569 = c2_107046; invoke(t270569, NM(159), SITE(178307), nullptr, uint32_t(0)); });
(void)({ const Value t270570 = c2_107046; ({ const Value t270571[] = {Value((X_107050 + ((equal(get(o_107034, NM(114), SITE(178308)), Value((-1.0))) ? (-0.16) : 0.02) * num(k_107047)))), Value((Y_107051 - (0.05 * num(k_107047)))), Value((0.14 * num(k_107047))), Value((0.085 * num(k_107047))), Value((0.02 * num(k_107047)))}; invoke(t270570, NM(1508), SITE(178309), t270571, uint32_t(5)); }); });
(void)({ const Value t270572 = c2_107046; invoke(t270572, NM(161), SITE(178310), nullptr, uint32_t(0)); });
return undefined;
}
// function 172351
Value w20881(const Call& c) { (void)c;     Value g_107495 = c[0]; 
return ({ Value t272354; t272354 = ({ const Value t272355 = get(g_107495, NM(74), SITE(180232)); if (t272355.none()) goto L272353; lengthOf(t272355, SITE(180233)); }); L272353: t272354; });
}
// function 172354
Value w20889(const Call& c) { Globals& G = *now_; (void)c;     Value r_107502 = c[0]; 
return glue({TX(18344), (truthy(element(r_107502, 3.0)) ? TX(633) : TX(2)), TX(18358), element(r_107502, 0.0), TX(2701), ({ const Value t272387[] = {element(r_107502, 1.0)}; call(G.h3_5544, undefined, t272387, uint32_t(1)); }), TX(2701), element(r_107502, 2.0), TX(2702)});
}
// under11 172580
Value w20937(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S36_5584, NM(1784), SITE(180563))) ? TX(2) : ({ const Value t272724 = ({ Value t272722; t272722 = get(({ const Value t272723 = G.place8_5587; if (t272723.none()) goto L272721; get(t272723, NM(364), SITE(180561)); }), NM(193), SITE(180562)); L272721: t272722; }); truthy(t272724) ? t272724 : TX(2); }));
}
// function 173919
Value w21098(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273707 = get(G.S36_5584, NM(1784), SITE(181513)); truthy(t273707) ? t273707 : f6068(TX(192), undefined); });
}
// atLine 173927
Value w21101(const Call& c) { Globals& G = *now_; (void)c;     Value e_107768 = c[0]; 
Value r_107769 = (((equal(get(G.S36_5584, NM(322), SITE(181520)), TX(2787)) || equal(get(G.S36_5584, NM(322), SITE(181521)), TX(38))) && !truthy(({ const Value t273716 = e_107768; ({ const Value t273717[] = {TX(18491)}; invoke(t273716, NM(3549), SITE(181522), t273717, uint32_t(1)); }); }))) ? ({ const Value t273715 = ({ const Value t273714[] = {TX(4753)}; call(G.__5557, undefined, t273714, uint32_t(1)); }); invoke(t273715, NM(11), SITE(181519), nullptr, uint32_t(0)); }) : null);
(void)({ Value t273721 = get(e_107768, NM(22), SITE(181526)); ({ const Value t273720 = ({ const Value t273718 = get(get(e_107768, NM(22), SITE(181523)), NM(4056), SITE(181524)); ({ const Value t273719[] = {regex(TX(18492), "g"), TX(2)}; invoke(t273718, NM(1537), SITE(181525), t273719, uint32_t(2)); }); }); set(t273721, NM(4056), t273720, SITE(181527)); t273720; }); });
if (truthy(({ Value t273723; t273723 = ({ const Value t273724 = r_107769; if (t273724.none()) goto L273722; get(t273724, NM(27), SITE(181528)); }); L273722: t273723; }))) {
{
(void)({ Value t273727 = get(e_107768, NM(22), SITE(181531)); ({ const Value t273726 = add(Value(Jround(num(({ Value t273725 = get(r_107769, NM(12), SITE(181529)); add(t273725, Value((num(get(r_107769, NM(27), SITE(181530))) / 2.0))); })))), TX(8)); set(t273727, NM(12), t273726, SITE(181532)); t273726; }); });
(void)({ const Value t273728 = TX(1442); set(get(e_107768, NM(22), SITE(181533)), NM(13), t273728, SITE(181534)); t273728; });
(void)({ Value t273731 = get(e_107768, NM(22), SITE(181537)); ({ const Value t273730 = add(Value(Jround((({ Value t273729 = global(NM(10), SITE(181535)); (num(t273729) - num(get(r_107769, NM(1870), SITE(181536)))); }) + 1.0))), TX(8)); set(t273731, NM(1870), t273730, SITE(181538)); t273730; }); });
}
}
return undefined;
}
// function 174410
Value w21231(const Call& c) { Globals& G = *now_; (void)c;     Value e_107935 = c[0]; 
Value b_107936 = ({ const Value t274456 = get(e_107935, NM(3548), SITE(182258)); ({ const Value t274457[] = {TX(18882)}; invoke(t274456, NM(3549), SITE(182259), t274457, uint32_t(1)); }); });
if (!truthy(b_107936)) {
return undefined;
}
const Value t274458 = get(b_107936, NM(2362), SITE(182260)); needObject(t274458); Value p_107937 = get(t274458, NM(221), SITE(182261)); Value v_107938 = get(t274458, NM(167), SITE(182262)); const Value t274461 = listOf(({ const Value t274459 = p_107937; ({ const Value t274460[] = {TX(2801)}; invoke(t274459, NM(20), SITE(182263), t274460, uint32_t(1)); }); })); Value g_107939 = element(t274461, 0.0); Value k_107940 = element(t274461, 1.0);
if (equal(p_107937, TX(4994))) {
{
(void)(G.asking_5798 = (G.chosen_5799 = null));
(void)({ const Value t274462 = null; set(G.pad2_5854, NM(856), t274462, SITE(182264)); t274462; });
return f6061(G.sheet9_5780, undefined);
}
}
if (equal(p_107937, TX(18883))) {
{
(void)(G.asking_5798 = (equal(G.asking_5798, v_107938) ? null : v_107938));
(void)({ const Value t274463 = null; set(G.pad2_5854, NM(856), t274463, SITE(182265)); t274463; });
if (truthy(G.asking_5798)) {
(void)({ const Value t274464 = G.pad2_5854; ({ const Value t274465[] = {Value(function(w21232, "", 1, {}, 2))}; invoke(t274464, NM(1878), SITE(182266), t274465, uint32_t(1)); }); });
}
}
}
if (equal(p_107937, TX(18884))) {
{
(void)({ Value t274469 = G.rum_5853; ({ const Value t274468 = ({ const Value t274467 = ({ Value t274466 = G.POWER2_4563; element(t274466, get(get(G.S36_5584, NM(2360), SITE(182267)), NM(3306), SITE(182268))); }); truthy(t274467) ? t274467 : Value(1.0); }); set(t274469, NM(1394), t274468, SITE(182269)); t274468; }); });
(void)({ const Value t274470 = G.rum_5853; invoke(t274470, NM(210), SITE(182270), nullptr, uint32_t(0)); });
(void)({ const bool t274471 = true; set(G.rum_5853, NM(2082), Value(t274471), SITE(182271)); t274471; });
}
}
if (equal(p_107937, TX(18885))) {
{
Value c2_107946 = ({ const Value t274472 = G.store4_4339; ({ const Value t274473[] = {TX(93), Value(object())}; invoke(t274472, NM(176), SITE(182272), t274473, uint32_t(2)); }); });
(void)eraseName(c2_107946, NM(16));
(void)({ const Value t274474 = G.store4_4339; ({ const Value t274475[] = {TX(93), c2_107946}; invoke(t274474, NM(179), SITE(182273), t274475, uint32_t(2)); }); });
(void)f6079();
}
}
if (equal(p_107937, TX(2490))) {
(void)(G.chosen_5799 = (equal(G.chosen_5799, v_107938) ? null : v_107938));
}
if (equal(p_107937, TX(18886))) {
{
Value m3_107947 = ({ const Value t274476 = global(NM(50), SITE(182274)); ({ const Value t274477[] = {({ const Value t274480 = ({ const Value t274478 = global(NM(50), SITE(182275)); ({ const Value t274479[] = {get(G.pad2_5854, NM(16), SITE(182276))}; invoke(t274478, NM(51), SITE(182277), t274479, uint32_t(1)); }); }); ({ const Value t274481[] = {Value(function(w21235, "", 1, {}, 2))}; invoke(t274480, NM(16), SITE(182278), t274481, uint32_t(1)); }); })}; invoke(t274476, NM(1082), SITE(182279), t274477, uint32_t(1)); }); });
if (truthy(v_107938)) {
(void)({ const Value t274485 = ({ const Value t274484 = ({ Arr* t274482 = array(2); spread(t274482, ({ const Value t274483[] = {element(m3_107947, v_107938)}; call(G.codes_4551, undefined, t274483, uint32_t(1)); })); t274482->push(G.chosen_5799); Value{t274482}; }); invoke(t274484, NM(17), SITE(182280), nullptr, uint32_t(0)); }); put(m3_107947, v_107938, t274485); t274485; });
}
(void)({ const Value t274486[] = {made(SHAPE(2906), {m3_107947})}; call(G.padPut_5815, undefined, t274486, uint32_t(1)); });
}
}
if (equal(g_107939, TX(93))) {
{
if ((equal(k_107940, TX(18887)) || equal(k_107940, TX(18888)))) {
(void)({ const Value t274487[] = {({ Obj* t274488 = object(2); { const Name k_ = nameOf(k_107940); t274488->put(k_, Value(num(v_107938))); } t274488->put(NM(16), Value(object())); Value{t274488}; })}; call(G.padPut_5815, undefined, t274487, uint32_t(1)); });
} else {
(void)({ const Value t274489[] = {({ Obj* t274490 = object(1); { const Name k_ = nameOf(k_107940); t274490->put(k_, (equal(k_107940, TX(2711)) ? v_107938 : Value(num(v_107938)))); } Value{t274490}; })}; call(G.padPut_5815, undefined, t274489, uint32_t(1)); });
}
}
}
if (equal(p_107937, TX(2975))) {
return ({ const Value t274494 = f6061(v_107938, Value(true)); truthy(t274494) ? t274494 : Value(({ const double t274493 = 0.0; set(({ const Value t274491 = G.shEl_5783; ({ const Value t274492[] = {TX(4834)}; invoke(t274491, NM(2369), SITE(182281), t274492, uint32_t(1)); }); }), NM(2370), Value(t274493), SITE(182282)); t274493; })); });
}
if (equal(p_107937, TX(18889))) {
{
if (truthy(({ const Value t274495 = G.shown2_5785; ({ const Value t274496[] = {v_107938}; invoke(t274495, NM(57), SITE(182283), t274496, uint32_t(1)); }); }))) { (void)({ const Value t274497 = G.shown2_5785; ({ const Value t274498[] = {v_107938}; invoke(t274497, NM(496), SITE(182284), t274498, uint32_t(1)); }); });
 } else { (void)({ const Value t274499 = G.shown2_5785; ({ const Value t274500[] = {v_107938}; invoke(t274499, NM(232), SITE(182285), t274500, uint32_t(1)); }); });
 }
Value n3_107951 = ({ const Value t274501 = G.shEl_5783; ({ const Value t274502[] = {glue({TX(18890), v_107938, TX(13966)})}; invoke(t274501, NM(2369), SITE(182286), t274502, uint32_t(1)); }); });
(void)({ const bool t274505 = !truthy(({ const Value t274503 = G.shown2_5785; ({ const Value t274504[] = {v_107938}; invoke(t274503, NM(57), SITE(182287), t274504, uint32_t(1)); }); })); set(n3_107951, NM(952), Value(t274505), SITE(182288)); t274505; });
(void)({ const Value t274506 = b_107936; ({ const Value t274507[] = {TX(18891), ({ const Value t274508 = G.shown2_5785; ({ const Value t274509[] = {v_107938}; invoke(t274508, NM(57), SITE(182289), t274509, uint32_t(1)); }); })}; invoke(t274506, NM(2356), SITE(182290), t274507, uint32_t(2)); }); });
return undefined;
}
}
if (equal(g_107939, TX(58))) {
{
(void)({ Value t274511 = get(G.S36_5584, NM(2286), SITE(182291)); ({ const double t274510 = num(v_107938); put(t274511, k_107940, Value(t274510)); t274510; }); });
(void)({ const Value t274512 = G.store4_4339; ({ const Value t274513[] = {TX(58), get(G.S36_5584, NM(2286), SITE(182292))}; invoke(t274512, NM(179), SITE(182293), t274513, uint32_t(2)); }); });
(void)({ const Value t274514 = G.pa_5566; ({ const Value t274515[] = {get(G.S36_5584, NM(2286), SITE(182294))}; invoke(t274514, NM(2368), SITE(182295), t274515, uint32_t(1)); }); });
(void)f6025();
if (!equal(k_107940, TX(4593))) {
(void)({ const Value t274516[] = {Value(function(w21237, "", 0, {}, 2)), Value(250.0)}; call(global(NM(1030), SITE(182296)), undefined, t274516, uint32_t(2)); });
}
}
}
if ((equal(p_107937, TX(18892)) && !truthy(({ const Value t274517 = get(b_107936, NM(18), SITE(182297)); ({ const Value t274518[] = {TX(2415)}; invoke(t274517, NM(2345), SITE(182298), t274518, uint32_t(1)); }); })))) {
{
(void)f6023();
(void)({ const Value t274519 = G.drivers_4341; ({ const Value t274520[] = {Value(num(v_107938))}; invoke(t274519, NM(599), SITE(182299), t274520, uint32_t(1)); }); });
return ({ const Value t274521 = global(NM(2581), SITE(182300)); invoke(t274521, NM(4048), SITE(182301), nullptr, uint32_t(0)); });
}
}
if (equal(p_107937, TX(18893))) {
{
(void)f6023();
(void)({ const Value t274522 = G.drivers_4341; ({ const Value t274523[] = {TX(2)}; invoke(t274522, NM(232), SITE(182302), t274523, uint32_t(1)); }); });
return ({ const Value t274524 = global(NM(2581), SITE(182303)); invoke(t274524, NM(4048), SITE(182304), nullptr, uint32_t(0)); });
}
}
if (equal(p_107937, TX(18894))) {
{
if (!truthy(G.sureD_5824)) {
(void)(G.sureD_5824 = ({ const Value t274525[] = {Value(function(w21238, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(1030), SITE(182305)), undefined, t274525, uint32_t(2)); }));
} else {
{
(void)({ const Value t274526[] = {G.sureD_5824}; call(global(NM(1214), SITE(182306)), undefined, t274526, uint32_t(1)); });
(void)(G.sureD_5824 = Value(0.0));
(void)({ Value t274528 = G.S36_5584; ({ const Value t274527 = ({ 0.0; undefined; }); set(t274528, NM(2321), t274527, SITE(182307)); t274527; }); });
(void)({ const Value t274529 = G.drivers_4341; ({ const Value t274530[] = {get(get(G.drivers_4341, NM(939), SITE(182308)), NM(49), SITE(182309))}; invoke(t274529, NM(2375), SITE(182310), t274530, uint32_t(1)); }); });
return ({ const Value t274531 = global(NM(2581), SITE(182311)); invoke(t274531, NM(4048), SITE(182312), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(p_107937, TX(2418))) {
{
(void)({ const Value t274532[] = {glue({TX(18895), get(get(G.drivers_4341, NM(939), SITE(182314)), NM(64), SITE(182315)), TX(14133)}), ({ const Value t274533 = G.drivers_4341; invoke(t274533, NM(3356), SITE(182316), nullptr, uint32_t(0)); })}; call(global(NM(4062), SITE(182313)), undefined, t274532, uint32_t(2)); });
}
}
if (equal(p_107937, TX(18896))) {
{
(void)({ const Value t274534[] = {Value(function(w21239, "", 1, {b_107936}, 2))}; call(global(NM(4063), SITE(182317)), undefined, t274534, uint32_t(1)); });
return undefined;
}
}
if (equal(p_107937, TX(18677))) {
{
(void)({ Value t274536 = G.S36_5584; ({ const double t274535 = num(v_107938); set(t274536, NM(2336), Value(t274535), SITE(182318)); t274535; }); });
(void)({ const Value t274537 = G.store4_4339; ({ const Value t274538[] = {TX(18677), get(G.S36_5584, NM(2336), SITE(182319))}; invoke(t274537, NM(179), SITE(182320), t274538, uint32_t(2)); }); });
if (!truthy(get(G.S36_5584, NM(2336), SITE(182321)))) {
(void)f6029(Value(true));
}
(void)f6025();
}
}
if (equal(p_107937, TX(2974))) {
(void)f6058(Value(num(v_107938)), undefined);
}
if (equal(g_107939, TX(18897))) {
(void)f6057(k_107940, Value(num(v_107938)));
}
if (truthy(({ const Value t274544 = ({ const Value t274543 = ({ const Value t274542 = ({ const Value t274541 = get(G.S36_5584, NM(1784), SITE(182322)); !truthy(t274541) ? t274541 : ({ const Value t274539 = listed({TX(2440), TX(2802), TX(18513), TX(3336), TX(4803), TX(18898)}); ({ const Value t274540[] = {p_107937}; invoke(t274539, NM(277), SITE(182323), t274540, uint32_t(1)); }); }); }); !truthy(t274542) ? t274542 : Value(!equal(v_107938, TX(4626))); }); !truthy(t274543) ? t274543 : Value(!equal(v_107938, TX(18502))); }); !truthy(t274544) ? t274544 : Value(!equal(v_107938, TX(18512))); }))) {
return undefined;
}
if ((equal(p_107937, TX(4739)) && !truthy(get(G.S36_5584, NM(1784), SITE(182324))))) {
(void)f6012(v_107938, undefined);
}
if (equal(p_107937, TX(2440))) {
{
(void)({ Value t274548 = G.S36_5584; ({ const double t274547 = ({ Value t274546 = G.S36_5584; ({ const double t274545 = num(v_107938); set(t274546, NM(1337), Value(t274545), SITE(182325)); t274545; }); }); set(t274548, NM(337), Value(t274547), SITE(182326)); t274547; }); });
(void)({ const Value t274549 = G.store4_4339; ({ const Value t274550[] = {TX(2440), get(G.S36_5584, NM(337), SITE(182327))}; invoke(t274549, NM(179), SITE(182328), t274550, uint32_t(2)); }); });
(void)f6017(undefined);
if (equal(get(G.S36_5584, NM(322), SITE(182329)), TX(192))) {
(void)({ const Value t274551 = G.garage2_5835; ({ const Value t274552[] = {call(G.mineNow_5601, undefined, nullptr, uint32_t(0))}; invoke(t274551, NM(371), SITE(182330), t274552, uint32_t(1)); }); });
}
}
}
if (equal(p_107937, TX(2802))) {
{
(void)({ const Value t274553 = v_107938; set(G.S36_5584, NM(1757), t274553, SITE(182331)); t274553; });
(void)({ const Value t274554 = G.store4_4339; ({ const Value t274555[] = {TX(2802), v_107938}; invoke(t274554, NM(179), SITE(182332), t274555, uint32_t(2)); }); });
(void)f6034();
}
}
if (equal(p_107937, TX(18513))) {
{
(void)({ Value t274557 = G.S36_5584; ({ const double t274556 = num(v_107938); set(t274557, NM(2343), Value(t274556), SITE(182333)); t274556; }); });
(void)({ const Value t274558 = G.store4_4339; ({ const Value t274559[] = {TX(18513), Value(num(v_107938))}; invoke(t274558, NM(179), SITE(182334), t274559, uint32_t(2)); }); });
(void)f6034();
}
}
if (equal(p_107937, TX(3336))) {
{
(void)({ Value t274561 = G.S36_5584; ({ const double t274560 = num(v_107938); set(t274561, NM(1738), Value(t274560), SITE(182335)); t274560; }); });
(void)({ const Value t274562 = G.store4_4339; ({ const Value t274563[] = {TX(3336), Value(num(v_107938))}; invoke(t274562, NM(179), SITE(182336), t274563, uint32_t(2)); }); });
(void)f6025();
(void)({ Value t274565 = G.strip4_5576; ({ const Value t274564 = get(G.S36_5584, NM(1738), SITE(182337)); set(t274565, NM(1738), t274564, SITE(182338)); t274564; }); });
}
}
if (equal(p_107937, TX(994))) {
{
(void)({ Value t274567 = G.S36_5584; ({ const double t274566 = num(v_107938); set(t274567, NM(726), Value(t274566), SITE(182339)); t274566; }); });
(void)({ const Value t274568 = G.store4_4339; ({ const Value t274569[] = {TX(994), get(G.S36_5584, NM(726), SITE(182340))}; invoke(t274568, NM(179), SITE(182341), t274569, uint32_t(2)); }); });
(void)f6025();
}
}
if (equal(g_107939, TX(14220))) {
{
(void)({ const Value t274570 = G.tour_5829; ({ const Value t274571[] = {k_107940, Value(num(v_107938))}; invoke(t274570, NM(448), SITE(182342), t274571, uint32_t(2)); }); });
(void)({ const Value t274572 = G.tour_5829; invoke(t274572, NM(371), SITE(182343), nullptr, uint32_t(0)); });
if (equal(k_107940, TX(1763))) {
(void)call(G.homeland_5747, undefined, nullptr, uint32_t(0));
}
}
}
if ((equal(p_107937, TX(18630)) && !truthy(get(G.S36_5584, NM(1784), SITE(182344))))) {
{
Value n3_107953 = ({ const Value t274573 = G.tour_5829; ({ const Value t274574[] = {v_107938}; invoke(t274573, NM(4064), SITE(182345), t274574, uint32_t(1)); }); });
if (truthy(n3_107953)) {
{
(void)({ const Value t274575 = G.tour_5829; invoke(t274575, NM(371), SITE(182346), nullptr, uint32_t(0)); });
if (equal(get(G.S36_5584, NM(1019), SITE(182347)), TX(2787))) {
{
(void)({ const Value t274576 = G.host3_5565; ({ const Value t274577[] = {TX(4803)}; invoke(t274576, NM(2318), SITE(182348), t274577, uint32_t(1)); }); });
(void)({ const Value t274578[] = {add(n3_107953, TX(18899)), TX(2), Value(4000.0)}; call(G.say3_6976, undefined, t274578, uint32_t(3)); });
}
}
(void)f6061(G.sheet9_5780, undefined);
if (!equal(get(G.S36_5584, NM(322), SITE(182349)), TX(2787))) {
(void)f6068(TX(2787), undefined);
}
return undefined;
}
}
}
}
if (equal(p_107937, TX(18900))) {
{
(void)({ const Value t274579 = G.tour_5829; invoke(t274579, NM(1273), SITE(182350), nullptr, uint32_t(0)); });
(void)({ const Value t274580 = G.tour_5829; invoke(t274580, NM(371), SITE(182351), nullptr, uint32_t(0)); });
}
}
if (equal(g_107939, TX(3172))) {
{
(void)({ Value t274582 = get(G.S36_5584, NM(1034), SITE(182352)); ({ const double t274581 = num(v_107938); put(t274582, k_107940, Value(t274581)); t274581; }); });
(void)({ const Value t274583 = G.store4_4339; ({ const Value t274584[] = {TX(3172), get(G.S36_5584, NM(1034), SITE(182353))}; invoke(t274583, NM(179), SITE(182354), t274584, uint32_t(2)); }); });
if (equal(k_107940, TX(18901))) {
(void)({ const Value t274585 = G.report_205; ({ const Value t274586[] = {Value(num(v_107938))}; invoke(t274585, NM(363), SITE(182355), t274586, uint32_t(1)); }); });
}
(void)f6060();
if (equal(get(G.S36_5584, NM(322), SITE(182356)), TX(192))) {
(void)({ const Value t274587 = G.garage2_5835; ({ const Value t274588[] = {call(G.mineNow_5601, undefined, nullptr, uint32_t(0))}; invoke(t274587, NM(371), SITE(182357), t274588, uint32_t(1)); }); });
}
}
}
if (equal(g_107939, TX(18902))) {
{
(void)({ Value t274590 = get(G.S36_5584, NM(2360), SITE(182358)); ({ const double t274589 = num(v_107938); put(t274590, k_107940, Value(t274589)); t274589; }); });
(void)({ const Value t274591 = G.store4_4339; ({ const Value t274592[] = {TX(18902), get(G.S36_5584, NM(2360), SITE(182359))}; invoke(t274591, NM(179), SITE(182360), t274592, uint32_t(2)); }); });
(void)f6060();
if (equal(k_107940, TX(18903))) {
{
(void)({ const Value t274593 = TX(2); set(G.tilt_5778, NM(520), t274593, SITE(182361)); t274593; });
(void)call(G.tiltNow_5779, undefined, nullptr, uint32_t(0));
}
}
}
}
if (equal(p_107937, TX(14205))) {
{
Value l_107954 = ({ Arr* t274594 = array(1); spread(t274594, ({ const Value t274595 = get(get(G.S36_5584, NM(1034), SITE(182362)), NM(84), SITE(182363)); truthy(t274595) ? t274595 : G.SIDE_STD_79; })); Value{t274594}; });
if (!truthy(v_107938)) {
(void)(l_107954 = null);
} else {
if (truthy(({ const Value t274596 = l_107954; ({ const Value t274597[] = {v_107938}; invoke(t274596, NM(277), SITE(182364), t274597, uint32_t(1)); }); }))) {
(void)(l_107954 = ({ const Value t274598 = l_107954; ({ const Value t274599[] = {Value(function(w21240, "", 1, {v_107938}, 2))}; invoke(t274598, NM(52), SITE(182365), t274599, uint32_t(1)); }); }));
} else {
{
(void)({ const Value t274600 = l_107954; ({ const Value t274601[] = {v_107938}; invoke(t274600, NM(2), SITE(182366), t274601, uint32_t(1)); }); });
if (less(lengthOf(l_107954, SITE(182367)), Value(8.0), 1)) {
(void)({ const Value t274602 = l_107954; invoke(t274602, NM(242), SITE(182368), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t274604 = get(G.S36_5584, NM(1034), SITE(182369)); ({ const Value t274603 = l_107954; set(t274604, NM(84), t274603, SITE(182370)); t274603; }); });
(void)({ const Value t274605 = G.store4_4339; ({ const Value t274606[] = {TX(3172), get(G.S36_5584, NM(1034), SITE(182371))}; invoke(t274605, NM(179), SITE(182372), t274606, uint32_t(2)); }); });
(void)f6060();
}
}
if (equal(p_107937, TX(4803))) {
(void)({ const Value t274607 = G.RESET_5821; const Value t274608 = element(t274607, v_107938); call(t274608, t274607, nullptr, uint32_t(0)); });
}
if (equal(p_107937, TX(18898))) {
{
if (!truthy(G.sure2_5823)) {
{
(void)(G.sure2_5823 = ({ const Value t274609[] = {Value(function(w21241, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(1030), SITE(182373)), undefined, t274609, uint32_t(2)); }));
}
} else {
{
(void)({ const Value t274610[] = {G.sure2_5823}; call(global(NM(1214), SITE(182374)), undefined, t274610, uint32_t(1)); });
(void)(G.sure2_5823 = Value(0.0));
(void)({ const double t274611 = 1.0; set(G.S36_5584, NM(422), Value(t274611), SITE(182375)); t274611; });
for (Walk t274612(({ const Value t274613 = global(NM(50), SITE(182376)); ({ const Value t274614[] = {G.RESET_5821}; invoke(t274613, NM(1296), SITE(182377), t274614, uint32_t(1)); }); })); t274612.next();) { Value f3_107956 = t274612.now();
(void)call(f3_107956, undefined, nullptr, uint32_t(0));
}
}
}
}
}
(void)f6061(G.sheet9_5780, Value(true));
(void)f6064();
return undefined;
}
void endOf12() {}
extern const Place PLACES12[] = {{(const void*)f25, "shelter.js:10 inside"},
{(const void*)w125, "mould.js:32 function"},
{(const void*)w145, "germanykit.js:26 tube"},
{(const void*)f234, "alpsview.js:14 Y"},
{(const void*)w269, "window.js:22 function"},
{(const void*)w301, "road.js:10 function"},
{(const void*)w307, "road.js:64 trend"},
{(const void*)f308, "road.js:65 run9"},
{(const void*)w313, "road.js:72 function"},
{(const void*)w338, "road.js:138 function"},
{(const void*)w341, "road.js:138 function"},
{(const void*)f542, "figure.js:162 arm3"},
{(const void*)w564, "figure.js:206 cup"},
{(const void*)w633, "figure.js:214 probe"},
{(const void*)f857, "restplace.js:38 warm15"}, {(const void*)w857, "restplace.js:38 warm15"},
{(const void*)f882, "restplace.js:64 fill"},
{(const void*)w956, "stationlocal.js:80 function"},
{(const void*)w968, "stationlocal.js:92 function"},
{(const void*)w977, "stationlocal.js:97 function"},
{(const void*)w999, "stationlocal.js:113 stop"},
{(const void*)w1084, "stationlocal.js:161 function"},
{(const void*)g1110, "stationwild.js:18 function"}, {(const void*)w1110, "stationwild.js:18 function"},
{(const void*)g1142, "stationwild.js:31 function"}, {(const void*)w1142, "stationwild.js:31 function"},
{(const void*)g1150, "stationwild.js:33 function"}, {(const void*)w1150, "stationwild.js:33 function"},
{(const void*)w1152, "stationwild.js:33 function"},
{(const void*)g1209, "stationwild.js:58 function"}, {(const void*)w1209, "stationwild.js:58 function"},
{(const void*)g1416, "stationmoon.js:21 function"}, {(const void*)w1416, "stationmoon.js:21 function"},
{(const void*)w1506, "africabeasts.js:102 function"},
{(const void*)w1572, "carart.js:1184 function"},
{(const void*)w1599, "carart.js:1236 arc"},
{(const void*)w1690, "carart.js:1473 function"},
{(const void*)w1850, "roadpaint.js:27 function"},
{(const void*)w1899, "roadpaint.js:74 function"},
{(const void*)f1964, "lightview.js:26 halo2"},
{(const void*)f1999, "roadview.js:334 mouth2"},
{(const void*)f2063, "roadview.js:437 W8"},
{(const void*)w2078, "roadview.js:467 function"},
{(const void*)f2094, "roadview.js:498 pt"},
{(const void*)f2108, "roadview.js:525 along3"}, {(const void*)w2108, "roadview.js:525 along3"},
{(const void*)f2327, "roadview.js:753 flood2"},
{(const void*)w2404, "nevadaview.js:76 function"},
{(const void*)w2422, "nevadaview.js:119 function"},
{(const void*)f2437, "nevadaview.js:141 googie"},
{(const void*)w2471, "nevadaland.js:55 function"},
{(const void*)w2690, "africamarket.js:66 function"},
{(const void*)w2700, "africamarket.js:91 function"},
{(const void*)w2783, "asiaplaces.js:33 function"},
{(const void*)f2814, "asiaplaces.js:103 town2"},
{(const void*)f2956, "floridaplaces.js:70 state4"},
{(const void*)w2975, "floridaplaces.js:116 function"},
{(const void*)w3131, "mooncity.js:128 function"},
{(const void*)f3172, "mooncity.js:180 r"},
{(const void*)w3261, "moonsky.js:80 function"},
{(const void*)f3337, "dreamview.js:43 el2"},
{(const void*)w3407, "japankit.js:170 function"},
{(const void*)w3474, "japantokyo.js:139 function"},
{(const void*)w3552, "japantowns.js:23 function"},
{(const void*)w3618, "japanplaces.js:11 function"},
{(const void*)f3636, "japanlittles.js:22 robed2"},
{(const void*)f3712, "portal.js:20 marks2"},
{(const void*)w3762, "borewall.js:52 function"},
{(const void*)f3802, "fans.js:31 css12"},
{(const void*)f3846, "sites.js:323 plate5"},
{(const void*)w3875, "mend.js:15 function"},
{(const void*)w4029, "form3.js:131 function"},
{(const void*)f4187, "meet.js:17 col"},
{(const void*)f4210, "meet.js:98 tone3"}, {(const void*)w4210, "meet.js:98 tone3"},
{(const void*)w4266, "tokyo.js:35 function"},
{(const void*)f4377, "solid.js:19 deep4"},
{(const void*)w4563, "traffic.js:28 function"},
{(const void*)w4616, "traffic.js:622 function"},
{(const void*)w4747, "order.js:10 function"},
{(const void*)w4764, "ground.js:28 function"},
{(const void*)f4769, "ground.js:34 t"},
{(const void*)w4794, "radio.js:25 function"},
{(const void*)w4804, "realnames.js:20 real2"},
{(const void*)w5014, "career.js:360 function"},
{(const void*)w5039, "career.js:413 function"},
{(const void*)w5141, "career.js:839 function"},
{(const void*)w5210, "career.js:938 hint"},
{(const void*)w5252, "shoprudy.js:31 function"},
{(const void*)w5275, "shoprudy.js:39 function"},
{(const void*)w5332, "shopunder.js:26 at"},
{(const void*)w5455, "shopdrive.js:37 function"},
{(const void*)w5466, "shopdrive.js:42 function"},
{(const void*)w5519, "shophome.js:64 function"},
{(const void*)w5609, "shopshed.js:171 at"},
{(const void*)w5623, "shopshed.js:193 function"},
{(const void*)w5667, "shopshed.js:240 fx"},
{(const void*)w5675, "shopshed.js:254 function"},
{(const void*)w5755, "shoppaint.js:52 function"},
{(const void*)w5768, "shopacts.js:23 function"},
{(const void*)w5868, "shoplife.js:73 function"},
{(const void*)f5892, "shopdeal.js:63 round12"},
{(const void*)w5921, "shopdeal.js:113 function"},
{(const void*)w6000, "storyart.js:152 function"},
{(const void*)f6064, "main.js:452 buttons"},
{(const void*)f6086, "main.js:546 hud"},
{(const void*)w6177, "draw.js:125 function"},
{(const void*)w6585, "dials.js:278 live"},
{(const void*)w6655, "dials.js:408 live"},
{(const void*)w6669, "dials.js:421 X"},
{(const void*)w6853, "clocks.js:260 shine"},
{(const void*)w7173, "germanyview.js:83 mirror2"},
{(const void*)w7219, "germanchurches.js:34 draw"},
{(const void*)w7245, "germanydom.js:36 oldfront"},
{(const void*)w7293, "alpsview.js:9 smoke"},
{(const void*)w7316, "alpsview.js:59 peakcable"},
{(const void*)w7370, "alpsview.js:139 sleigh"},
{(const void*)w7393, "alpsview.js:161 painter"},
{(const void*)w7418, "germanysights.js:49 storehouses"},
{(const void*)w7558, "germanyland.js:165 move"},
{(const void*)w7714, "roadcars.js:15 function"},
{(const void*)w7763, "roadhorn.js:66 soon2"},
{(const void*)w7765, "roadhorn.js:68 function"},
{(const void*)w7826, "roadclose.js:12 every"},
{(const void*)w7839, "roadclose.js:49 function"},
{(const void*)w7901, "roadroom.js:48 list"},
{(const void*)w7961, "roadhand.js:139 meets"},
{(const void*)w7990, "traffic.js:29 thin"},
{(const void*)w7993, "traffic.js:31 home"},
{(const void*)w8019, "traffic.js:116 third"},
{(const void*)w8164, "figure.js:135 steady"},
{(const void*)w8281, "roadyard.js:12 lat"},
{(const void*)w8291, "roadyard.js:49 need"},
{(const void*)w8300, "roadyard.js:66 function"},
{(const void*)w8310, "stationroom.js:5 ease3"},
{(const void*)w8317, "stationroom.js:23 locked"},
{(const void*)f8334, "stationroom.js:46 most"},
{(const void*)w8354, "roadstop.js:80 front"},
{(const void*)w8355, "roadstop.js:89 roomOf"},
{(const void*)w8395, "roadstop.js:160 function"},
{(const void*)g8428, "stationlocal.js:9 function"}, {(const void*)w8428, "stationlocal.js:9 function"},
{(const void*)w8476, "stationrest.js:37 ends"},
{(const void*)w8501, "stationplays.js:81 function"},
{(const void*)g8513, "stationplays.js:89 function"}, {(const void*)w8513, "stationplays.js:89 function"},
{(const void*)g8544, "stationplays.js:106 function"}, {(const void*)w8544, "stationplays.js:106 function"},
{(const void*)w8577, "stationmoon.js:6 moonFits"},
{(const void*)w8618, "stationlife.js:85 put"},
{(const void*)w8636, "stationlife.js:105 x"},
{(const void*)f8720, "stationlife.js:200 deep4"},
{(const void*)w8804, "stationlife.js:263 skateboard"},
{(const void*)w8855, "roadherd.js:17 spot"},
{(const void*)w8897, "bodylight.js:6 run3"},
{(const void*)w8936, "carvents.js:39 ventsOf"},
{(const void*)w9026, "shopwrecks.js:1 pen"},
{(const void*)w9230, "cloudpaint.js:144 function"},
{(const void*)w9336, "wild.js:12 when"},
{(const void*)w9451, "weatherview.js:83 function"},
{(const void*)w9504, "shopthings.js:31 arc"},
{(const void*)w9528, "shopthings.js:81 gearbox"},
{(const void*)w9539, "shopthings.js:95 function"},
{(const void*)w9638, "shopwrecks.js:107 state"},
{(const void*)w9716, "light.js:155 frac3"},
{(const void*)w9833, "alpssights.js:46 cograil"},
{(const void*)w9844, "alpssights.js:65 function"},
{(const void*)f9853, "alpssights.js:80 lift6"},
{(const void*)w9902, "alpsvillage.js:32 function"},
{(const void*)w10007, "alpslittles.js:4 one3"},
{(const void*)w10013, "alpslittles.js:11 board3"},
{(const void*)w10019, "alpslittles.js:25 washing"},
{(const void*)w10034, "alpslittles.js:49 cowfight"},
{(const void*)w10121, "nevadaview.js:37 sagebush"},
{(const void*)w10178, "nevadaview.js:233 bigboards"},
{(const void*)w10224, "nevadaview.js:286 stall"},
{(const void*)w10225, "nevadaview.js:287 photo"},
{(const void*)w10345, "nevadaregions.js:47 function"},
{(const void*)w10387, "nevadasights.js:17 beds"},
{(const void*)w10433, "nevadasights.js:64 needle"},
{(const void*)w10470, "nevadasights.js:112 sternwheeler"},
{(const void*)w10565, "nevadalittles.js:58 slottour"},
{(const void*)w10595, "nevadalittles.js:97 lemonade"},
{(const void*)w10609, "nevadalittles.js:112 muledeer"},
{(const void*)w10672, "nevadalittles.js:187 javelinas"},
{(const void*)f10699, "nevadacity.js:51 leg3"},
{(const void*)w10759, "africaplants.js:3 set5"},
{(const void*)f11030, "africaview.js:158 r"},
{(const void*)w11031, "africaview.js:160 function"},
{(const void*)w11263, "asiaview.js:321 underlorry"},
{(const void*)w11304, "asiaview.js:420 function"},
{(const void*)w11309, "asiaview.js:427 S7"},
{(const void*)w11411, "asiaplaces.js:243 palmlorry"},
{(const void*)w11525, "africaplaces.js:209 function"},
{(const void*)w11556, "africa.js:9 eve"},
{(const void*)w11596, "africa.js:120 species"},
{(const void*)w11645, "asiabazaar.js:32 poultry"},
{(const void*)w11671, "asiabazaar.js:63 P03"},
{(const void*)w11685, "asiabazaar.js:81 function"},
{(const void*)w11750, "floridaview.js:25 mangrove"},
{(const void*)w11789, "floridaview.js:154 bannerplane"},
{(const void*)w11801, "floridaview.js:167 function"},
{(const void*)w11914, "floridaview.js:297 pondfountain"},
{(const void*)w11950, "floridaplaces.js:38 pool3"},
{(const void*)w11998, "floridaplaces.js:183 brickfort"},
{(const void*)w12052, "floridaplaces.js:235 bigdish"},
{(const void*)w12063, "floridaplaces.js:240 function"},
{(const void*)w12101, "floridaplaces.js:288 launchcrowd"},
{(const void*)f12112, "floridacity.js:7 park4"},
{(const void*)w12162, "florida.js:45 species"},
{(const void*)w12195, "florida.js:99 function"},
{(const void*)w12284, "moonstamp.js:64 stack"},
{(const void*)f12289, "moonstamp.js:68 r"},
{(const void*)w12377, "moontown.js:100 crates"},
{(const void*)w12415, "mooncity.js:16 domePlace"},
{(const void*)w12486, "moonlockview.js:13 seen"},
{(const void*)w12530, "moonlockview.js:125 function"},
{(const void*)w12715, "japankit.js:47 function"},
{(const void*)w12761, "japankit.js:116 function"},
{(const void*)w12799, "japantokyo.js:151 pair"},
{(const void*)f12848, "japansights.js:26 pick7"},
{(const void*)w12898, "japanplaces.js:63 oysterrafts"},
{(const void*)w13023, "japanlittles.js:104 buskers"},
{(const void*)w13053, "japanlittles.js:134 logs"},
{(const void*)w13212, "steam.js:2 FAR7"},
{(const void*)f13260, "rails.js:74 sh3"},
{(const void*)f13262, "rails.js:76 side7"},
{(const void*)w13303, "sites.js:33 gable"},
{(const void*)f13362, "sites.js:116 q2"},
{(const void*)w13459, "mend.js:8 seamOn"},
{(const void*)w13477, "backs.js:7 florida"},
{(const void*)w13503, "close.js:21 put"},
{(const void*)w13536, "moon.js:34 rise"},
{(const void*)w13610, "moon.js:110 lock"},
{(const void*)w13691, "moon.js:157 function"},
{(const void*)w13746, "moon.js:182 free"},
{(const void*)w13984, "scene.js:94 leafy"},
{(const void*)w14031, "scene.js:118 function"},
{(const void*)w14035, "scene.js:122 function"},
{(const void*)w14123, "scene.js:197 function"},
{(const void*)w14238, "sky.js:27 constructor"},
{(const void*)w14328, "traffic.js:23 seat"},
{(const void*)w14433, "traffic.js:260 nose"},
{(const void*)w14621, "traffic.js:587 mooncar"},
{(const void*)w14673, "traffic.js:657 lid"},
{(const void*)w14742, "eight.js:362 function"},
{(const void*)w14745, "eight.js:378 function"},
{(const void*)f14768, "eight.js:631 tube7"},
{(const void*)w14828, "young.js:206 draw"},
{(const void*)w14923, "street.js:246 bonnet"},
{(const void*)w14932, "street.js:316 draw"},
{(const void*)w15060, "cars3.js:83 dash"},
{(const void*)w15077, "cars3.js:238 front"},
{(const void*)w15115, "cars2.js:150 function"},
{(const void*)w15394, "herd.js:19 function"},
{(const void*)w15564, "view.js:11 behind_"},
{(const void*)w15624, "view.js:94 run"},
{(const void*)w15682, "room.js:43 felt"},
{(const void*)w15880, "scene.js:21 P13"},
{(const void*)w15900, "scene.js:128 look"},
{(const void*)w15904, "scene.js:132 shrug"},
{(const void*)w16011, "scene.js:526 beam"},
{(const void*)w16044, "scene.js:617 function"},
{(const void*)w16093, "crash.js:84 crush"},
{(const void*)w16439, "surroundlife.js:27 function"},
{(const void*)w16551, "surroundlife.js:145 function"},
{(const void*)w16562, "surroundlife.js:157 function"},
{(const void*)w16620, "surroundlife.js:208 function"},
{(const void*)w16669, "surround.js:58 function"},
{(const void*)w16680, "surround.js:69 function"},
{(const void*)w16699, "surround.js:90 function"},
{(const void*)w16749, "surround.js:142 function"},
{(const void*)w16923, "station.js:133 function"},
{(const void*)w16949, "station.js:169 shape"},
{(const void*)w17058, "announcer.js:70 function"},
{(const void*)w17063, "announcer.js:79 function"},
{(const void*)w17102, "announcer.js:111 duo"},
{(const void*)w17149, "stage.js:75 function"},
{(const void*)w17240, "venue.js:92 function"},
{(const void*)w17368, "tour.js:26 function"},
{(const void*)w17377, "tour.js:41 depart"},
{(const void*)w17427, "tour.js:156 shine"},
{(const void*)w17481, "tilt.js:15 function"},
{(const void*)w17574, "story.js:61 tease"},
{(const void*)w17588, "story.js:87 lines"},
{(const void*)w17597, "story.js:106 ask"},
{(const void*)w17742, "story.js:354 lines"},
{(const void*)w17804, "story.js:462 function"},
{(const void*)w17994, "career.js:407 function"},
{(const void*)w18001, "career.js:415 tier"},
{(const void*)w18013, "career.js:464 classFor"},
{(const void*)w18016, "career.js:464 function"},
{(const void*)w18032, "career.js:488 text"},
{(const void*)w18048, "career.js:493 ok"},
{(const void*)w18087, "career.js:502 ok"},
{(const void*)w18239, "career.js:736 fieldOf"},
{(const void*)w18378, "career.js:1029 function"},
{(const void*)w18382, "career.js:1034 paint"},
{(const void*)w18384, "career.js:1036 function"},
{(const void*)w18389, "career.js:1039 function"},
{(const void*)w18400, "career.js:1044 function"},
{(const void*)w18494, "shoprudy.js:1 LIVE"},
{(const void*)w18501, "shopyard.js:4 mixc13"},
{(const void*)w18555, "shopcar.js:6 set"},
{(const void*)w18584, "shopmarta.js:36 function"},
{(const void*)w18617, "shopway.js:23 go"},
{(const void*)w18638, "shopollie.js:1 covered"},
{(const void*)w18729, "shopollie.js:106 function"},
{(const void*)w18760, "shopollie.js:137 at"},
{(const void*)w18878, "shopdrive.js:59 function"},
{(const void*)w19013, "shophome.js:135 function"},
{(const void*)w19114, "shopshed.js:101 function"},
{(const void*)w19182, "shopacts.js:8 S21"},
{(const void*)w19240, "shoplife.js:25 at"},
{(const void*)w19271, "shoplife.js:35 at"},
{(const void*)w19334, "shoplife.js:57 function"},
{(const void*)w19341, "shoplife.js:61 function"},
{(const void*)w19361, "shopvoice.js:54 say"},
{(const void*)w19499, "shop.js:96 function"},
{(const void*)w19501, "shop.js:98 function"},
{(const void*)w19515, "shop.js:112 function"},
{(const void*)w19693, "firstplaces.js:12 function"},
{(const void*)w19701, "firstplaces.js:18 tree4"},
{(const void*)w19792, "firstevening.js:29 function"},
{(const void*)w19808, "firstevening.js:51 show"},
{(const void*)w19946, "tin.js:90 draw"},
{(const void*)w19977, "lastweek.js:30 function"},
{(const void*)w20150, "weekcard.js:147 live"},
{(const void*)w20170, "weekcard.js:158 function"},
{(const void*)w20212, "weekcard.js:188 photo"},
{(const void*)w20239, "weekcard.js:213 draw"},
{(const void*)f20254, "storyart.js:21 ridge7"},
{(const void*)w20279, "storyart.js:42 table9"},
{(const void*)w20445, "storyart.js:142 salt"},
{(const void*)w20519, "storyart.js:187 live"},
{(const void*)w20561, "storyart.js:200 function"},
{(const void*)w20637, "storyart.js:228 bertdusk"},
{(const void*)w20668, "storyart.js:254 talk"},
{(const void*)w20670, "storyart.js:259 function"},
{(const void*)w20881, "careerview.js:251 function"},
{(const void*)w20889, "careerview.js:252 function"},
{(const void*)w20937, "main.js:38 under11"},
{(const void*)w21098, "main.js:301 function"},
{(const void*)w21101, "main.js:305 atLine"},
{(const void*)w21231, "main.js:424 function"},
{(const void*)endOf12, nullptr}};
extern const size_t PLACED12 = sizeof PLACES12 / sizeof(Place);
