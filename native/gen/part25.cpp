#include "game.hpp"
// profile 10013
Value f74(Value sh3_7898) { Globals& G = *now_; 
if (truthy(get(sh3_7898, NM(205), SITE(584)))) {
return get(sh3_7898, NM(205), SITE(585));
}
Value o_7899 = ({ const Value t735 = G.LEVELS_388; ({ const Value t736[] = {Value(function(w75, "", 1, {sh3_7898}, 2))}; invoke(t735, NM(16), SITE(586), t736, uint32_t(1)); }); });
{ try {
(void)({ const Value t738 = o_7899; set(sh3_7898, NM(205), t738, SITE(587)); t738; });
}
 catch (Thrown& t737) { (void)t737; 
} }
return o_7899;
}
// box 10631
Value w135(const Call& c) { (void)c;   Box* P15_8336 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_8347 = c[0]; Value b_8348 = c[1]; Value w_8349 = c[2]; Value h4_8350 = c[3]; Value q2_8351 = c[4]; Value t1279 = c[5]; if (t1279.undef()) t1279 = Value(true); Value s2_8352 = t1279; 
(void)({ const Value t1280 = P15_8336->v; ({ const Value t1281[] = {listed({listed({a2_8347, b_8348}), listed({add(a2_8347, w_8349), b_8348}), listed({add(a2_8347, w_8349), add(b_8348, h4_8350)}), listed({a2_8347, add(b_8348, h4_8350)})}), q2_8351, s2_8352}; invoke(t1280, NM(260), SITE(874), t1281, uint32_t(3)); }); });
return undefined;
}
// chop 11565
Value f173(Value here3_8673, Value t_8674) { Globals& G = *now_; 
double h4_8675 = Jmod((Jmod(num(t_8674), 24.0) + 24.0), 24.0); double day17_8676 = (0.16 + (0.84 * std::exp((-Jpow(((h4_8675 - 14.8) / 4.3), 2.0))))); Value v_8677 = ({ const Value t1945 = get(here3_8673, NM(334), SITE(1279)); !t1945.none() ? t1945 : Value(2.0); }); Value k_8678 = ({ const Value t1946[] = {Value(day17_8676), Value(1.0), ({ const Value t1947[] = {v_8677, Value(5.0), Value(11.0)}; call(G.ease_227, undefined, t1947, uint32_t(3)); })}; call(G.mix3_225, undefined, t1946, uint32_t(3)); });
return ({ const Value t1948[] = {({ const Value t1949[] = {Value(({ double t1951 = (num(v_8677) * num(k_8678)); (t1951 + (0.5 * num(({ const Value t1950 = get(here3_8673, NM(128), SITE(1280)); truthy(t1950) ? t1950 : Value(0.0); })))); })), Value(0.35), Value(10.5)}; call(G.ease_227, undefined, t1949, uint32_t(3)); })}; call(G.clamp4_224, undefined, t1948, uint32_t(1)); });
}
// grade 19923
Value f323(double m3_9941, Value H6_9945, Value X_9939, Value G17_9946) { 
{ double i_10016 = 0.0;
for (; (i_10016 < m3_9941); (i_10016 = (i_10016 + 1.0))) {
(void)({ double t4988 = i_10016; ({ const double t4987 = ({ double t4986 = ({ Value t4984 = element(H6_9945, (i_10016 + 1.0)); (num(t4984) - num(element(H6_9945, i_10016))); }); (t4986 / ({ Value t4985 = element(X_9939, (i_10016 + 1.0)); (num(t4985) - num(element(X_9939, i_10016))); })); }); put(G17_9946, Value(t4988), Value(t4987)); t4987; }); });
} }
return undefined;
}
// function 20117
Value w352(const Call& c) { (void)c;   const Value seen2_9973 = c.fn->held_()[0]; Box* x2_10156 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value put__9976 = c.fn->held_()[2];  Value q2_10165 = c[0]; 
return Value((!truthy(({ const Value t5137 = seen2_9973; ({ const Value t5138[] = {element(q2_10165, 0.0)}; invoke(t5137, NM(57), SITE(3246), t5138, uint32_t(1)); }); })) && !truthy(({ Value t5139 = element(q2_10165, 0.0); f349(t5139, x2_10156->v, put__9976); }))));
}
// function 20225
Value w372(const Call& c) { (void)c;   Box* x_10221 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_10223 = c[0]; 
return Value(((((((equal(get(i_10223, NM(56), SITE(3282)), TX(60)) || equal(get(i_10223, NM(56), SITE(3283)), TX(47))) || equal(get(i_10223, NM(56), SITE(3284)), TX(40))) || equal(get(i_10223, NM(56), SITE(3285)), TX(41))) && ({ Value t5184 = x_10221->v; less(t5184, Value((num(get(i_10223, NM(7), SITE(3286))) - 260.0)), 1); })) && ({ Value t5187 = x_10221->v; less(t5187, add(({ Value t5186 = get(i_10223, NM(7), SITE(3287)); add(t5186, ({ const Value t5185 = get(i_10223, NM(58), SITE(3288)); truthy(t5185) ? t5185 : Value(0.0); })); }), Value(260.0)), 0); })) || ((equal(get(i_10223, NM(56), SITE(3289)), TX(194)) || equal(get(i_10223, NM(56), SITE(3290)), TX(198))) && (std::fabs(({ Value t5188 = x_10221->v; (num(t5188) - num(get(i_10223, NM(7), SITE(3291)))); })) < 90.0))));
}
// inside13 20359
Value f444(Value c2_10447, Value kind4_10448, Value s2_10449) { 
for (Walk t5510(get(c2_10447, NM(456), SITE(3561))); t5510.next();) { Value i_10450 = t5510.now();
if (((equal(get(i_10450, NM(56), SITE(3562)), kind4_10448) && less(s2_10449, get(i_10450, NM(77), SITE(3563)), 3)) && less(s2_10449, get(i_10450, NM(75), SITE(3564)), 0))) {
return i_10450;
}
}
return null;
}
// rod 27015
Value w632(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value line8_11543 = c.fn->held_()[3]; const Value c2_11539 = c.fn->held_()[4]; const Value w_11540 = c.fn->held_()[5];   
(void)({ Value t8436 = listed({listed({Value((num(x_11550) - 0.3)), Value((num(y_11551) - 0.3))}), listed({add(x_11550, Value(0.5)), add(y_11551, Value(1.2))})}); f580(t8436, 0.018, ({ const Value t8435[] = {TX(434)}; call(tint4_11542, undefined, t8435, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
return undefined;
}
// function 33935
Value w1063(const Call& c) { (void)c;     Value a2_13798 = c[0]; 
return ({ const Value t16194 = a2_13798; ({ const Value t16195[] = {Value(1.0)}; invoke(t16194, NM(951), SITE(10470), t16195, uint32_t(1)); }); });
}
// function 33947
static Sleeper g1069(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13808 = c[0]; 
Value a2_13809 = ({ const Value t16222 = S37_13808; ({ const Value t16223[] = {TX(727), TX(12)}; invoke(t16222, NM(947), SITE(10485), t16223, uint32_t(2)); }); });
(void)({ const Value t16224 = TX(1092); set(a2_13809, NM(57), t16224, SITE(10486)); t16224; });
(void)(co_await Each{({ const Value t16225 = a2_13809; ({ const Value t16226[] = {get(S37_13808, NM(7), SITE(10487)), get(S37_13808, NM(133), SITE(10488))}; invoke(t16225, NM(945), SITE(10489), t16226, uint32_t(2)); }); })});
(void)({ const double t16227 = 1.0; set(a2_13809, NM(139), Value(t16227), SITE(10490)); t16227; });
(void)({ const Value t16228 = S37_13808; ({ const Value t16229[] = {({ const Value t16230 = a2_13809; ({ const Value t16231[] = {TX(718), Value(6.0), made(SHAPE(118), {TX(1092)})}; invoke(t16230, NM(949), SITE(10491), t16231, uint32_t(3)); }); })}; invoke(t16228, NM(332), SITE(10492), t16229, uint32_t(1)); }); });
Value m3_13810 = ({ const Value t16232 = S37_13808; ({ const Value t16233[] = {TX(1093), null, made(SHAPE(232), {add(element(get(S37_13808, NM(337), SITE(10493)), 1.0), Value(1.0)), Value((num(get(S37_13808, NM(133), SITE(10494))) - 0.1)), Value((-1.0))})}; invoke(t16232, NM(948), SITE(10495), t16233, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16234 = m3_13810; ({ const Value t16235[] = {add(get(S37_13808, NM(7), SITE(10496)), Value(1.0)), Value((num(get(S37_13808, NM(133), SITE(10497))) - 0.1)), made(SHAPE(207), {Value(2.6)})}; invoke(t16234, NM(945), SITE(10498), t16235, uint32_t(3)); }); })});
(void)({ const Value t16236 = TX(622); set(m3_13810, NM(973), t16236, SITE(10499)); t16236; });
(void)({ const Value t16237 = S37_13808; ({ const Value t16238[] = {TX(621), Value((-14.0)), m3_13810}; invoke(t16237, NM(930), SITE(10500), t16238, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16239 = S37_13808; ({ const Value t16240[] = {Value(2.0)}; invoke(t16239, NM(881), SITE(10501), t16240, uint32_t(1)); }); })});
(void)({ const Value t16241 = TX(1093); set(m3_13810, NM(973), t16241, SITE(10502)); t16241; });
(void)(co_await Each{({ const Value t16242 = m3_13810; ({ const Value t16243[] = {add(get(S37_13808, NM(7), SITE(10503)), Value(0.3)), Value((num(get(S37_13808, NM(133), SITE(10504))) - 0.1)), made(SHAPE(207), {Value(3.0)})}; invoke(t16242, NM(945), SITE(10505), t16243, uint32_t(3)); }); })});
(void)({ const Value t16244 = ({ 0.0; undefined; }); set(a2_13809, NM(57), t16244, SITE(10506)); t16244; });
(void)({ const Value t16245 = S37_13808; ({ const Value t16246[] = {TX(1042), Value((-14.0)), a2_13809}; invoke(t16245, NM(930), SITE(10507), t16246, uint32_t(3)); }); });
(void)({ const Value t16247 = S37_13808; ({ const Value t16248[] = {({ const Value t16249 = a2_13809; ({ const Value t16250[] = {TX(983), Value(2.0)}; invoke(t16249, NM(949), SITE(10508), t16250, uint32_t(2)); }); })}; invoke(t16247, NM(332), SITE(10509), t16248, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16251 = m3_13810; ({ const Value t16252[] = {add(get(S37_13808, NM(7), SITE(10510)), Value(3.4)), Value((num(get(S37_13808, NM(133), SITE(10511))) - 0.1)), made(SHAPE(207), {Value(3.4)})}; invoke(t16251, NM(945), SITE(10512), t16252, uint32_t(3)); }); })});
(void)({ const Value t16253 = TX(622); set(m3_13810, NM(973), t16253, SITE(10513)); t16253; });
(void)({ const double t16254 = 1.0; set(m3_13810, NM(790), Value(t16254), SITE(10514)); t16254; });
(void)(co_await Each{({ const Value t16255 = S37_13808; ({ const Value t16256[] = {({ const Value t16257 = S37_13808; ({ const Value t16258[] = {Value(4.0), Value(8.0)}; invoke(t16257, NM(140), SITE(10515), t16258, uint32_t(2)); }); })}; invoke(t16255, NM(881), SITE(10516), t16256, uint32_t(1)); }); })});
(void)({ const double t16259 = 0.0; set(m3_13810, NM(790), Value(t16259), SITE(10517)); t16259; });
(void)(co_await Each{({ const Value t16260 = a2_13809; ({ const Value t16261[] = {TX(776), Value(2.4)}; invoke(t16260, NM(949), SITE(10518), t16261, uint32_t(2)); }); })});
(void)({ const Value t16262 = TX(1093); set(m3_13810, NM(973), t16262, SITE(10519)); t16262; });
(void)({ const Value t16263 = S37_13808; ({ const Value t16264[] = {({ const Value t16265 = Value(function(w1070, "", 0, {m3_13810, S37_13808}, 0)); call(t16265, undefined, nullptr, uint32_t(0)); })}; invoke(t16263, NM(332), SITE(10520), t16264, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16266 = a2_13809; ({ const Value t16267[] = {Value((-1.0))}; invoke(t16266, NM(951), SITE(10521), t16267, uint32_t(1)); }); })});
co_return undefined;
}
Value w1069(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1069(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wild 34423
Value f1144(Value P15_13969) { Globals& G = *now_; 
(void)({ const Value t17231[] = {TX(1123), Value(2.0), made(SHAPE(242), {G.NM_1288, TX(721), Value(1.0), TX(40)}), Value(function(w1145, "", 1, {}, 0))}; call(P15_13969, undefined, t17231, uint32_t(4)); });
(void)({ const Value t17232[] = {TX(1124), Value(2.0), made(SHAPE(243), {G.NM_1288, listed({TX(66), TX(712), TX(721)}), Value(5.0)}), Value(function(w1146, "", 1, {}, 0))}; call(P15_13969, undefined, t17232, uint32_t(4)); });
(void)({ const Value t17233[] = {TX(1125), Value(2.0), made(SHAPE(243), {G.NM_1288, listed({TX(66), TX(712), TX(721)}), Value(4.0)}), Value(function(w1153, "", 1, {}, 0))}; call(P15_13969, undefined, t17233, uint32_t(4)); });
(void)({ const Value t17234[] = {TX(1126), Value(2.0), made(SHAPE(243), {G.NM_1288, listed({TX(66), TX(721), TX(712)}), Value(4.0)}), Value(function(w1155, "", 1, {}, 0))}; call(P15_13969, undefined, t17234, uint32_t(4)); });
(void)({ const Value t17235[] = {TX(1127), Value(2.0), made(SHAPE(244), {G.NM_1288, listed({TX(66), TX(712), TX(721)}), Value(5.0), Value(function(w1163, "when", 1, {}, 2))}), Value(function(w1164, "", 1, {}, 0))}; call(P15_13969, undefined, t17235, uint32_t(4)); });
(void)({ const Value t17236[] = {TX(1128), Value(2.0), made(SHAPE(243), {G.NM_1288, listed({TX(721), TX(66), TX(712)}), Value(6.0)}), Value(function(w1165, "", 1, {}, 0))}; call(P15_13969, undefined, t17236, uint32_t(4)); });
(void)({ const Value t17237[] = {TX(1129), Value(2.0), made(SHAPE(243), {G.NM_1288, listed({TX(66), TX(712)}), Value(4.0)}), Value(function(w1167, "", 1, {}, 0))}; call(P15_13969, undefined, t17237, uint32_t(4)); });
(void)({ const Value t17238[] = {TX(1130), Value(2.0), made(SHAPE(243), {G.NM_1288, listed({TX(66), TX(721)}), Value(3.0)}), Value(function(w1168, "", 1, {}, 0))}; call(P15_13969, undefined, t17238, uint32_t(4)); });
(void)({ const Value t17239[] = {TX(1131), Value(2.0), made(SHAPE(243), {G.NM_1288, listed({TX(66), TX(721), TX(712)}), Value(7.0)}), Value(function(w1169, "", 1, {}, 0))}; call(P15_13969, undefined, t17239, uint32_t(4)); });
(void)({ const Value t17240[] = {TX(1132), Value(2.0), made(SHAPE(245), {G.NM_1288, TX(1133), Value(4.0), TX(40)}), Value(function(w1173, "", 1, {}, 0))}; call(P15_13969, undefined, t17240, uint32_t(4)); });
(void)({ const Value t17241[] = {TX(1134), Value(2.0), made(SHAPE(246), {G.NM_1288, listed({TX(721), TX(712), TX(66)}), Value(6.0), Value(false)}), Value(function(w1174, "", 1, {}, 0))}; call(P15_13969, undefined, t17241, uint32_t(4)); });
(void)({ const Value t17242[] = {TX(1135), Value(2.0), made(SHAPE(242), {G.NM_1288, TX(721), Value(1.0), TX(40)}), Value(function(w1175, "", 1, {}, 0))}; call(P15_13969, undefined, t17242, uint32_t(4)); });
(void)({ const Value t17243[] = {TX(1136), Value(2.0), made(SHAPE(247), {G.NM_1288, TX(721), Value(1.0), TX(40), Value(true)}), Value(function(w1176, "", 1, {}, 0))}; call(P15_13969, undefined, t17243, uint32_t(4)); });
(void)({ const Value t17244[] = {TX(1137), Value(2.0), made(SHAPE(242), {G.NM_1288, TX(721), Value(1.0), TX(40)}), Value(function(w1178, "", 1, {}, 0))}; call(P15_13969, undefined, t17244, uint32_t(4)); });
(void)({ const Value t17245[] = {TX(1138), Value(2.0), made(SHAPE(200), {listed({TX(34), TX(33)}), listed({TX(712), TX(721), TX(66)}), Value(5.0), Value(true)}), Value(function(w1179, "", 1, {}, 0))}; call(P15_13969, undefined, t17245, uint32_t(4)); });
(void)({ const Value t17246[] = {TX(1139), Value(2.0), made(SHAPE(248), {G.NM_1288, listed({TX(702), TX(66), TX(712)}), Value(4.0), Value(true)}), Value(function(w1185, "", 1, {}, 0))}; call(P15_13969, undefined, t17246, uint32_t(4)); });
(void)({ const Value t17247[] = {TX(1140), Value(2.0), made(SHAPE(243), {G.NM_1288, listed({TX(721), TX(66)}), Value(4.0)}), Value(function(w1188, "", 1, {}, 0))}; call(P15_13969, undefined, t17247, uint32_t(4)); });
(void)({ const Value t17248[] = {TX(1141), Value(2.0), made(SHAPE(249), {listed({TX(33), TX(35)}), listed({TX(66), TX(702), TX(712)}), Value(4.0), Value(true), Value(true)}), Value(function(w1189, "", 1, {}, 0))}; call(P15_13969, undefined, t17248, uint32_t(4)); });
(void)({ const Value t17249[] = {TX(1142), Value(3.0), made(SHAPE(250), {G.NM_1288, TX(66), Value(1.0), TX(40), TX(1143), Value(true)}), Value(function(w1197, "", 1, {}, 0))}; call(P15_13969, undefined, t17249, uint32_t(4)); });
(void)({ const Value t17250[] = {TX(1144), Value(3.0), made(SHAPE(250), {G.NM_1288, TX(721), Value(1.0), TX(40), TX(1143), Value(true)}), Value(function(w1217, "", 1, {}, 0))}; call(P15_13969, undefined, t17250, uint32_t(4)); });
(void)({ const Value t17251[] = {TX(1145), Value(3.0), made(SHAPE(251), {G.NM_1288, listed({TX(712), TX(721), TX(66)}), Value(6.0), TX(1146)}), Value(function(w1220, "", 1, {}, 0))}; call(P15_13969, undefined, t17251, uint32_t(4)); });
(void)({ const Value t17252[] = {TX(1147), Value(3.0), made(SHAPE(252), {G.NM_1288, TX(721), Value(1.0), TX(40), TX(1143)}), Value(function(w1221, "", 1, {}, 0))}; call(P15_13969, undefined, t17252, uint32_t(4)); });
(void)({ const Value t17253[] = {TX(1148), Value(3.0), made(SHAPE(252), {G.NM_1288, TX(66), Value(1.0), TX(40), TX(1143)}), Value(function(w1222, "", 1, {}, 0))}; call(P15_13969, undefined, t17253, uint32_t(4)); });
(void)({ const Value t17254[] = {TX(1149), Value(3.0), made(SHAPE(251), {G.NM_1288, listed({TX(721), TX(66), TX(712)}), Value(5.0), TX(1143)}), Value(function(w1224, "", 1, {}, 0))}; call(P15_13969, undefined, t17254, uint32_t(4)); });
(void)({ const Value t17255[] = {TX(1150), Value(3.0), made(SHAPE(251), {G.NM_1288, listed({TX(66), TX(721)}), Value(5.0), TX(1143)}), Value(function(w1225, "", 1, {}, 0))}; call(P15_13969, undefined, t17255, uint32_t(4)); });
(void)({ const Value t17256[] = {TX(1151), Value(3.0), made(SHAPE(252), {G.NM_1288, TX(742), Value(1.0), TX(40), TX(1143)}), Value(function(w1226, "", 1, {}, 0))}; call(P15_13969, undefined, t17256, uint32_t(4)); });
(void)({ const Value t17257[] = {TX(1152), Value(3.0), made(SHAPE(116), {listed({TX(57)}), listed({TX(66), TX(721)}), Value(6.0)}), Value(function(w1228, "", 1, {}, 0))}; call(P15_13969, undefined, t17257, uint32_t(4)); });
(void)({ const Value t17258[] = {TX(1153), Value(3.0), made(SHAPE(200), {listed({TX(57)}), listed({TX(721), TX(66)}), Value(7.0), Value(false)}), Value(function(w1233, "", 1, {}, 0))}; call(P15_13969, undefined, t17258, uint32_t(4)); });
(void)({ const Value t17259[] = {TX(1154), Value(3.0), made(SHAPE(137), {listed({TX(57)}), TX(742), Value(1.0)}), Value(function(w1241, "", 1, {}, 0))}; call(P15_13969, undefined, t17259, uint32_t(4)); });
(void)({ const Value t17260[] = {TX(1155), Value(3.0), made(SHAPE(253), {listed({TX(33)}), TX(66), Value(1.0), TX(40), Value(12.0)}), Value(function(w1248, "", 1, {}, 0))}; call(P15_13969, undefined, t17260, uint32_t(4)); });
(void)({ const Value t17261[] = {TX(1156), Value(3.0), made(SHAPE(116), {listed({TX(33)}), listed({TX(721), TX(66)}), Value(6.0)}), Value(function(w1252, "", 1, {}, 0))}; call(P15_13969, undefined, t17261, uint32_t(4)); });
(void)({ const Value t17262[] = {TX(1157), Value(3.0), made(SHAPE(116), {listed({TX(42), TX(34)}), listed({TX(702), TX(66), TX(712)}), Value(6.0)}), Value(function(w1254, "", 1, {}, 0))}; call(P15_13969, undefined, t17262, uint32_t(4)); });
(void)({ const Value t17263[] = {TX(1158), Value(3.0), made(SHAPE(116), {listed({TX(34), TX(35), TX(42), TX(57)}), listed({TX(721), TX(66)}), Value(7.0)}), Value(function(w1257, "", 1, {}, 0))}; call(P15_13969, undefined, t17263, uint32_t(4)); });
(void)({ const Value t17264[] = {TX(1159), Value(3.0), made(SHAPE(200), {listed({TX(74), TX(136)}), listed({TX(66), TX(721)}), Value(7.0), Value(false)}), Value(function(w1260, "", 1, {}, 0))}; call(P15_13969, undefined, t17264, uint32_t(4)); });
(void)({ const Value t17265[] = {TX(1160), Value(3.0), made(SHAPE(165), {listed({TX(74)}), TX(721), Value(1.0), TX(40)}), Value(function(w1266, "", 1, {}, 0))}; call(P15_13969, undefined, t17265, uint32_t(4)); });
(void)({ const Value t17266[] = {TX(1161), Value(3.0), made(SHAPE(137), {listed({TX(74)}), listed({TX(721), TX(702), TX(712)}), Value(1.0)}), Value(function(w1271, "", 1, {}, 0))}; call(P15_13969, undefined, t17266, uint32_t(4)); });
(void)({ const Value t17267[] = {TX(347), Value(3.0), made(SHAPE(254), {G.NM_1288, TX(721), Value(1.0), TX(1143), Value(true)}), Value(function(w1274, "", 1, {}, 0))}; call(P15_13969, undefined, t17267, uint32_t(4)); });
(void)({ const Value t17268[] = {TX(1162), Value(3.0), made(SHAPE(205), {listed({TX(59)}), listed({TX(721), TX(66)}), Value(5.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1280, "", 1, {}, 0))}; call(P15_13969, undefined, t17268, uint32_t(4)); });
return undefined;
}
// function 35577
Value w1277(const Call& c) { (void)c;     Value q2_14269 = c[0]; 
return ({ const Value t19786 = q2_14269; ({ const Value t19787[] = {TX(807), Value(3.0)}; invoke(t19786, NM(949), SITE(12929), t19787, uint32_t(2)); }); });
}
// function 35947
Value w1320(const Call& c) { (void)c;   const Value S37_14383 = c.fn->held_()[0];  Value dx_14385 = c[0]; Value i_14386 = c[1]; 
Value a2_14387 = ({ const Value t20461 = S37_14383; ({ const Value t20462[] = {({ const Value t20463 = S37_14383; ({ const Value t20464[] = {TX(39), TX(714), TX(714)}; invoke(t20463, NM(946), SITE(13321), t20464, uint32_t(3)); }); }), TX(12)}; invoke(t20461, NM(947), SITE(13322), t20462, uint32_t(2)); }); });
(void)({ const Value t20465 = a2_14387; const Value t20467 = get(t20465, NM(7), SITE(13323)); const double t20468 = (num(t20467) - (num(i_14386) * 0.8)); set(t20465, NM(7), Value(t20468), SITE(13324)); t20468; });
(void)({ const Value t20469 = add(get(S37_14383, NM(7), SITE(13325)), dx_14385); set(a2_14387, NM(522), t20469, SITE(13326)); t20469; });
return a2_14387;
}
// function 36166
static Sleeper g1347(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14461 = c[0]; 
Value a2_14462 = ({ const Value t20926 = S37_14461; ({ const Value t20927[] = {({ const Value t20928 = S37_14461; ({ const Value t20929[] = {TX(715), TX(39)}; invoke(t20928, NM(946), SITE(13632), t20929, uint32_t(2)); }); }), TX(12)}; invoke(t20926, NM(947), SITE(13633), t20927, uint32_t(2)); }); }); Value b_14463 = ({ const Value t20930 = S37_14461; ({ const Value t20931[] = {TX(855), get(S37_14461, NM(7), SITE(13634)), get(S37_14461, NM(133), SITE(13635)), made(SHAPE(223), {Value(1.1)})}; invoke(t20930, NM(954), SITE(13636), t20931, uint32_t(4)); }); });
(void)({ const bool t20932 = true; set(b_14463, NM(979), Value(t20932), SITE(13637)); t20932; });
(void)({ const double t20933 = 0.8; set(a2_14462, NM(160), Value(t20933), SITE(13638)); t20933; });
(void)(co_await Each{({ const Value t20934 = a2_14462; ({ const Value t20935[] = {Value((num(get(S37_14461, NM(7), SITE(13639))) - 0.8)), get(S37_14461, NM(133), SITE(13640))}; invoke(t20934, NM(945), SITE(13641), t20935, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20936 = a2_14462; ({ const Value t20937[] = {TX(202), Value(2.0)}; invoke(t20936, NM(949), SITE(13642), t20937, uint32_t(2)); }); })});
(void)({ const bool t20938 = false; set(b_14463, NM(979), Value(t20938), SITE(13643)); t20938; });
(void)({ const Value t20939 = S37_14461; ({ const Value t20940[] = {TX(1039), Value((-20.0)), b_14463}; invoke(t20939, NM(930), SITE(13644), t20940, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20941 = a2_14462; ({ const Value t20942[] = {TX(389), Value(3.0)}; invoke(t20941, NM(949), SITE(13645), t20942, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20943 = a2_14462; ({ const Value t20944[] = {get(S37_14461, NM(7), SITE(13646)), get(S37_14461, NM(133), SITE(13647))}; invoke(t20943, NM(945), SITE(13648), t20944, uint32_t(2)); }); })});
(void)({ const double t20946 = ({ const double t20945 = 1.0; set(a2_14462, NM(88), Value(t20945), SITE(13649)); t20945; }); set(a2_14462, NM(95), Value(t20946), SITE(13650)); t20946; });
(void)(co_await Each{({ const Value t20947 = a2_14462; ({ const Value t20948[] = {TX(670), ({ const Value t20949 = S37_14461; ({ const Value t20950[] = {Value(16.0), Value(28.0)}; invoke(t20949, NM(140), SITE(13651), t20950, uint32_t(2)); }); }), made(SHAPE(284), {Value(1.0)})}; invoke(t20947, NM(949), SITE(13652), t20948, uint32_t(3)); }); })});
(void)({ const Value t20951 = a2_14462; ({ const Value t20952[] = {TX(1261), Value((-20.0))}; invoke(t20951, NM(994), SITE(13653), t20952, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20953 = a2_14462; ({ const Value t20954[] = {TX(670), Value(8.0)}; invoke(t20953, NM(949), SITE(13654), t20954, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20955 = a2_14462; ({ const Value t20956[] = {TX(751), Value(1.4)}; invoke(t20955, NM(949), SITE(13655), t20956, uint32_t(2)); }); })});
(void)({ const bool t20957 = true; set(b_14463, NM(955), Value(t20957), SITE(13656)); t20957; });
(void)(co_await Each{({ const Value t20958 = a2_14462; ({ const Value t20959[] = {Value((-1.0))}; invoke(t20958, NM(951), SITE(13657), t20959, uint32_t(1)); }); })});
co_return undefined;
}
Value w1347(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1347(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36681
Value w1405(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14645 = c[0]; 
return ({ const Value t22098 = a2_14645; ({ const Value t22099[] = {Value((-1.0)), G.slow2_1299}; invoke(t22098, NM(951), SITE(14377), t22099, uint32_t(2)); }); });
}
// function 38536
static Sleeper g1498(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14936 = c.fn->held_()[0]; const Value a2_14937 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23840 = S37_14936; ({ const Value t23841[] = {Value(1.0)}; invoke(t23840, NM(881), SITE(15539), t23841, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23842 = a2_14937; ({ const Value t23843[] = {Value((-1.0)), made(SHAPE(218), {Value(true)})}; invoke(t23842, NM(951), SITE(15540), t23843, uint32_t(2)); }); })});
co_return undefined;
}
Value w1498(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1498(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shines 41821
Value f1566(Value col2_15375, Value mixc17_15358, Value L3_15359, double g_15353) { 
return ({ const Value t24987[] = {({ const Value t24988 = L3_15359; ({ const Value t24989[] = {col2_15375}; invoke(t24988, NM(282), SITE(16625), t24989, uint32_t(1)); }); }), ({ const Value t24990[] = {col2_15375, listed({Value(5.0), Value(7.0), Value(8.0)}), Value(((0.4 * num(get(L3_15359, NM(341), SITE(16626)))) * (1.0 - Jmin(1.0, g_15353))))}; call(mixc17_15358, undefined, t24990, uint32_t(3)); }), Value(Jmax(num(get(L3_15359, NM(341), SITE(16627))), Jmin(1.0, g_15353)))}; call(mixc17_15358, undefined, t24987, uint32_t(3)); });
}
Value w1566(const Call& c) { (void)c; const Value mixc17_15358 = c.fn->held_()[0]; const Value L3_15359 = c.fn->held_()[1]; const double g_15353 = num(c.fn->held_()[2]); return Value(f1566(c[0], mixc17_15358, L3_15359, g_15353)); }
// function 42751
Value w1579(const Call& c) { (void)c;     Value l_15497 = c[0]; 
return Value(less(lengthOf(l_15497, SITE(16766)), Value(2.0), 1));
}
// e0 55102
double f1914(Value X_18473, Value world_18449, Value noise4_18458, Value sd_18462, Value calm2_18468) { Globals& G = *now_; 
return ({ double t31512 = ({ double t31510 = (num(({ const Value t31506[] = {({ const Value t31507 = world_18449; ({ const Value t31508[] = {X_18473}; invoke(t31507, NM(141), SITE(20621), t31508, uint32_t(1)); }); })}; call(G.nearOf_242, undefined, t31506, uint32_t(1)); })) - 0.25); (t31510 - (0.55 * num(({ const Value t31509[] = {sd_18462, Value(1741.0), Value((num(X_18473) / 7.0))}; call(noise4_18458, undefined, t31509, uint32_t(3)); })))); }); (t31512 - ((0.3 * num(({ const Value t31511[] = {sd_18462, Value(1742.0), Value((num(X_18473) / 1.9))}; call(noise4_18458, undefined, t31511, uint32_t(3)); }))) * num(calm2_18468))); });
}
Value w1914(const Call& c) { (void)c; const Value world_18449 = c.fn->held_()[0]; const Value noise4_18458 = c.fn->held_()[1]; const Value sd_18462 = c.fn->held_()[2]; const Value calm2_18468 = c.fn->held_()[3]; return Value(f1914(c[0], world_18449, noise4_18458, sd_18462, calm2_18468)); }
// in1 55294
double f1966(Value q2_18675) { Globals& G = *now_; 
return (({ double t31764 = G.OURS_233; (t31764 + ({ double t31763 = G.LANE_232; (t31763 * (num(get(q2_18675, NM(140), SITE(20769))) - 0.5)); })); }) - 0.15);
}
// T6 58461
Value f2102(double i_20203, Box* B13_19543, Box* Y_19542, Value RIM3_19546, Value cap5_20200, Box* RG_19396, Box* ra_19434, Box* rb_19435, Value world_19384, double n3_20188, double i0_20191) { Globals& G = *now_; 
return ({ Value t35594 = ({ const Value t35582[] = {element(B13_19543->v, i_20203), element(Y_19542->v, i_20203), ({ const Value t35583[] = {element(RIM3_19546, i_20203), Value(0.0), Value(26.0)}; call(G.ease_227, undefined, t35583, uint32_t(3)); })}; call(G.mix3_225, undefined, t35582, uint32_t(3)); }); add(t35594, Value(({ Value t35593 = ({ const Value t35584[] = {element(RIM3_19546, i_20203), Value(0.0), Value(26.0)}; call(G.ease_227, undefined, t35584, uint32_t(3)); }); (num(t35593) * ({ Value t35592 = add(cap5_20200, Value(({ double t35590 = ({ Value t35585 = element(B13_19543->v, i_20203); (num(t35585) - num(element(Y_19542->v, i_20203))); }); (t35590 * num(({ Value t35589 = ({ const Value t35587 = ({ const Value t35586 = get(element(RG_19396->v, ra_19434->v), NM(1437), SITE(22961)); truthy(t35586) ? t35586 : get(element(RG_19396->v, rb_19435->v), NM(1437), SITE(22962)); }); truthy(t35587) ? t35587 : Value(0.16); }); add(t35589, Value((0.12 * num(({ const Value t35588[] = {get(world_19384, NM(131), SITE(22963)), Value((742.0 + n3_20188)), Value(((i0_20191 + i_20203) / 5.0))}; call(G.noise_229, undefined, t35588, uint32_t(3)); }))))); }))); }))); Jmin(num(t35592), ({ Value t35591 = element(B13_19543->v, i_20203); (num(t35591) - num(element(Y_19542->v, i_20203))); })); })); }))); });
}
// eachTree 58974
Value f2144(Value l_20524, Value draw4_20525, Value line9_20526, Box* c2_19382) { Globals& G = *now_; 

{ double i_20530 = 0.0;
for (; ({ double t36411 = i_20530; less(Value(t36411), lengthOf(l_20524, SITE(23441)), 0); }); (void)(i_20530 = (i_20530 + 5.0))) {
if (less(element(l_20524, (i_20530 + 3.0)), Value(34.0), 1)) {
{
(void)({ const Value t36412 = c2_19382->v; invoke(t36412, NM(174), SITE(23442), nullptr, uint32_t(0)); });
(void)({ const Value t36413[] = {Value(i_20530)}; call(draw4_20525, undefined, t36413, uint32_t(1)); });
(void)({ const Value t36414 = c2_19382->v; invoke(t36414, NM(176), SITE(23443), nullptr, uint32_t(0)); });
}
}
} }
(void)f2145(34.0, c2_19382, l_20524, draw4_20525);
(void)({ const Value t36415[] = {Value(function(w2146, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19382), 0)}, 2))}; call(G.plain_468, undefined, t36415, uint32_t(1)); });
if (truthy(line9_20526)) {
(void)f2145(1000000000.0, c2_19382, l_20524, draw4_20525);
}
return undefined;
}
// tone 59905
Value w2204(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_20985 = c.fn->held_()[1]; Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_19385 = c.fn->held_()[5]; Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value v2_20996 = c[0]; 
return ({ const Value t37837[] = {({ const Value t37838[] = {f2339(z_20985, ({ const Value t37839 = L3_19439->v; ({ const Value t37840[] = {v2_20996}; invoke(t37839, NM(282), SITE(24275), t37840, uint32_t(1)); }); }), ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410), get(L3_19439->v, NM(78), SITE(24276)), Value((0.35 * num(get(L3_19439->v, NM(218), SITE(24277)))))}; call(G.mixc2_1814, undefined, t37838, uint32_t(3)); })}; call(G.css2_1813, undefined, t37837, uint32_t(1)); });
}
// keep 57193
Value w2345(const Call& c) { (void)c;   Box* K_21856 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_21859 = c[0]; Value x_21860 = c[1]; Value y_21861 = c[2]; Value m3_21862 = c[3]; Value b_21863 = c[4]; Value f4_21864 = c[5]; Value mk_21865 = c[6]; 
return ({ const Value t39994[] = {K_21856->v, ({ Value t39996; t39996 = ({ const Value t39997 = mk_21865; if (t39997.none()) goto L39995; ({ const Value t39998[] = {K_21856->v}; call(t39997, undefined, t39998, uint32_t(1)); }); }); L39995: t39996; })}; call(f4_21864, undefined, t39994, uint32_t(2)); });
}
// function 57702
Value w2378(const Call& c) { (void)c;     Value i_22001 = c[0]; 
return Value(less(get(i_22001, NM(133), SITE(25701)), Value(45.0), 1));
}
// function 60191
Value w2410(const Call& c) { (void)c;   const double X_22200 = num(c.fn->held_()[0]);  Value q2_22201 = c[0]; 
return Value(((equal(get(q2_22201, NM(66), SITE(25745)), TX(28)) && less(Value(X_22200), get(q2_22201, NM(120), SITE(25746)), 1)) && less(Value(X_22200), get(q2_22201, NM(121), SITE(25747)), 0)));
}
// mk 71758
Value f2679(Value K2_23940, Value x_23936, Value y_23937, double m3_23919, Value z_23914, Value L3_23912, Value zr_23908, Value r_23931) { Globals& G = *now_; 
return f128(K2_23940, made(SHAPE(38), {x_23936, y_23937, Value(m3_23919), ({ const Value t44020[] = {K2_23940, z_23914}; call(G.near23_2010, undefined, t44020, uint32_t(2)); }), ({ const Value t44021 = K2_23940; ({ const Value t44022[] = {({ const Value t44023 = K2_23940; ({ const Value t44024[] = {get(K2_23940, NM(48), SITE(28131)), get(L3_23912, NM(289), SITE(28132)), ({ const Value t44025 = K2_23940; ({ const Value t44026[] = {z_23914}; invoke(t44025, NM(307), SITE(28133), t44026, uint32_t(1)); }); })}; invoke(t44023, NM(249), SITE(28134), t44024, uint32_t(3)); }); }), Value((less(zr_23908, Value(480.0), 2) ? 0.6 : 0.4))}; invoke(t44021, NM(248), SITE(28135), t44022, uint32_t(2)); }); }), r_23931}), undefined);
}
Value w2679(const Call& c) { (void)c; const Value x_23936 = c.fn->held_()[0]; const Value y_23937 = c.fn->held_()[1]; const double m3_23919 = num(c.fn->held_()[2]); const Value z_23914 = c.fn->held_()[3]; const Value L3_23912 = c.fn->held_()[4]; const Value zr_23908 = c.fn->held_()[5]; const Value r_23931 = c.fn->held_()[6]; return Value(f2679(c[0], x_23936, y_23937, m3_23919, z_23914, L3_23912, zr_23908, r_23931)); }
// counter2 74112
Value f2732(double a2_24254, double w_24255, double b_24256, double h4_24257, Value P15_24234, Value K_24233, Value r_24235, Value lit7_24240, bool all6_24244) { Globals& G = *now_; if (missing(b_24256)) b_24256 = 0.9; if (missing(h4_24257)) h4_24257 = 1.3; 
(void)({ const Value t44757 = P15_24234; ({ const Value t44758[] = {Value(a2_24254), Value(b_24256), Value(w_24255), Value(h4_24257), ({ const Value t44759 = K_24233; ({ const Value t44760[] = {({ const Value t44761 = K_24233; ({ const Value t44762[] = {({ const Value t44763 = get(K_24233, NM(186), SITE(28553)); ({ const Value t44764[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t44763, NM(282), SITE(28554), t44764, uint32_t(1)); }); }), G.WARM12_2339, Value(((less(({ const Value t44765[] = {Value(9.0)}; call(r_24235, undefined, t44765, uint32_t(1)); }), Value(0.75), 0) ? 0.7 : 0.1) * num(lit7_24240)))}; invoke(t44761, NM(249), SITE(28555), t44762, uint32_t(3)); }); })}; invoke(t44759, NM(248), SITE(28556), t44760, uint32_t(1)); }); })}; invoke(t44757, NM(107), SITE(28557), t44758, uint32_t(5)); }); });
if (all6_24244) {
(void)({ const Value t44766 = P15_24234; ({ const Value t44767[] = {listed({listed({listed({Value((a2_24254 + (w_24255 / 3.0))), Value(b_24256)}), listed({Value((a2_24254 + (w_24255 / 3.0))), Value((b_24256 + h4_24257))})}), listed({listed({Value((a2_24254 + (w_24255 * 0.66))), Value(b_24256)}), listed({Value((a2_24254 + (w_24255 * 0.66))), Value((b_24256 + h4_24257))})})}), ({ const Value t44768 = K_24233; ({ const Value t44769[] = {G.BLACK9_2340, Value(0.45)}; invoke(t44768, NM(248), SITE(28558), t44769, uint32_t(2)); }); }), Value(0.7)}; invoke(t44766, NM(261), SITE(28559), t44767, uint32_t(3)); }); });
}
return undefined;
}
// mat5 75299
Value f2801(Value q2_24803, Value K_24786, Value z_24793) { 
return ({ const Value t45811 = K_24786; ({ const Value t45812[] = {({ const Value t45813 = K_24786; ({ const Value t45814[] = {({ const Value t45815 = K_24786; ({ const Value t45816[] = {z_24793, ({ const Value t45817 = get(K_24786, NM(186), SITE(29241)); ({ const Value t45818[] = {q2_24803}; invoke(t45817, NM(282), SITE(29242), t45818, uint32_t(1)); }); })}; invoke(t45815, NM(299), SITE(29243), t45816, uint32_t(2)); }); }), get(get(K_24786, NM(186), SITE(29244)), NM(78), SITE(29245)), Value((0.14 + (0.36 * (1.0 - num(get(get(K_24786, NM(186), SITE(29246)), NM(278), SITE(29247)))))))}; invoke(t45813, NM(249), SITE(29248), t45814, uint32_t(3)); }); })}; invoke(t45811, NM(248), SITE(29249), t45812, uint32_t(1)); }); });
}
Value w2801(const Call& c) { (void)c; const Value K_24786 = c.fn->held_()[0]; const Value z_24793 = c.fn->held_()[1]; return Value(f2801(c[0], K_24786, z_24793)); }
// paddies 75706
Value f2806(Value K_24818, Value n3_24819, Value z_24820, Value i0_24821, Value N8_24822, Value x02_24823, Value dx_24824, Value SP_24825, Value Y_24826) { Globals& G = *now_; 
const Value t45824 = K_24818; needObject(t45824); Value c2_24827 = get(t45824, NM(154), SITE(29258)); Value L3_24828 = get(t45824, NM(186), SITE(29259)); Value css12_24829 = get(t45824, NM(248), SITE(29260)); Value mixc17_24830 = get(t45824, NM(249), SITE(29261)); Value world_24831 = get(t45824, NM(144), SITE(29262)); Value land2_24832 = get(t45824, NM(78), SITE(29263)); Value PX_24833 = get(t45824, NM(311), SITE(29264)); Value PY_24834 = get(t45824, NM(312), SITE(29265)); Value tone3_24835 = get(t45824, NM(299), SITE(29266)); Value W9_24836 = element(G.PLOT_2461, z_24820); Value z2_24837 = ({ Value t45825 = G.ROWS4_2421; element(t45825, add(n3_24819, Value(1.0))); }); Value sd_24838 = get(world_24831, NM(131), SITE(29267)); Value d0_24839 = ({ const Value t45826[] = {K_24818}; call(G.dayOf_2425, undefined, t45826, uint32_t(1)); }); double dx2_24840 = ({ double t45827 = (num(get(K_24818, NM(1494), SITE(29268))) * num(z2_24837)); (t45827 / num(get(K_24818, NM(196), SITE(29269)))); }); Value bunds_24843 = Value(array()); Value row7_24844 = Value(object()); double m3_24845 = ({ Value t45828 = get(K_24818, NM(196), SITE(29270)); (num(t45828) / num(add(z2_24837, get(K_24818, NM(300), SITE(29271))))); });
{ Box* i_24851 = box(Value((std::floor(((num(i0_24821) * num(dx_24824)) / num(W9_24836))) - 1.0))); double b_24852 = (std::ceil(((num(add(i0_24821, N8_24822)) * num(dx_24824)) / num(W9_24836))) + 1.0);
for (bool t45829 = false;; t45829 = true) { if (t45829) { i_24851 = box(i_24851->v); (i_24851->v = Value((num(i_24851->v) + 1.0)));
 } if (!less(i_24851->v, Value(b_24852), 2)) break;
{
double X_24854 = (num(({ Value t45830 = i_24851->v; add(t45830, Value((0.22 * num(f2809(9.0, sd_24838, i_24851, n3_24819))))); })) * num(W9_24836)); double xb_24855 = (num(({ Value t45832 = add(i_24851->v, Value(1.0)); add(t45832, Value((0.22 * num(({ const Value t45831[] = {sd_24838, Value(1409.0), add(i_24851->v, Value(1.0)), n3_24819}; call(G.hash_228, undefined, t45831, uint32_t(4)); }))))); })) * num(W9_24836));
if (((less(({ const Value t45833 = world_24831; ({ const Value t45834[] = {Value(((X_24854 + xb_24855) / 2.0)), Value(function(w2810, "", 1, {}, 2))}; invoke(t45833, NM(317), SITE(29272), t45834, uint32_t(2)); }); }), Value(0.75), 0) || less(f2809(0.0, sd_24838, i_24851, n3_24819), Value(0.93), 1)) || less(({ const Value t45835 = land2_24832; ({ const Value t45836[] = {Value(X_24854), z_24820}; invoke(t45835, NM(321), SITE(29273), t45836, uint32_t(2)); }); }), Value(0.5), 1))) {
continue;
}
Value l1_24856 = ({ const Value t45837[] = {Value(X_24854), z_24820}; call(PX_24833, undefined, t45837, uint32_t(2)); }); Value r12_24857 = ({ const Value t45838[] = {Value(xb_24855), z_24820}; call(PX_24833, undefined, t45838, uint32_t(2)); }); Value l2_24858 = ({ const Value t45839[] = {Value(X_24854), z2_24837}; call(PX_24833, undefined, t45839, uint32_t(2)); }); Value r22_24859 = ({ const Value t45840[] = {Value(xb_24855), z2_24837}; call(PX_24833, undefined, t45840, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_24857), num(r22_24859))), get(get(K_24818, NM(107), SITE(29274)), NM(7), SITE(29275)), 0) || less(Value(Jmin(num(l1_24856), num(l2_24858))), get(K_24818, NM(315), SITE(29276)), 1))) {
continue;
}
Value ya_24860 = f2807(X_24854, dx_24824, i0_24821, N8_24822, Y_24826); Value yb_24861 = f2807(xb_24855, dx_24824, i0_24821, N8_24822, Y_24826); Value yc_24862 = f2808(X_24854, PY_24834, land2_24832, n3_24819, K_24818, dx2_24840, z2_24837); Value yd_24863 = f2808(xb_24855, PY_24834, land2_24832, n3_24819, K_24818, dx2_24840, z2_24837);
if ((less(yc_24862, add(ya_24860, Value(0.8)), 0) && less(yd_24863, add(yb_24861, Value(0.8)), 0))) {
continue;
}
const Value t45841 = listOf(f2805(add(d0_24839, Value(((num(f2809(1.0, sd_24838, i_24851, n3_24819)) - 0.5) * 34.0))), undefined)); Value k_24864 = element(t45841, 0.0); Value u_24865 = element(t45841, 1.0);
bool wet7_24868 = ((equal(k_24864, TX(61)) || equal(k_24864, TX(36))) || ((equal(k_24864, TX(2033)) && less(get(get(K_24818, NM(145), SITE(29277)), NM(508), SITE(29278)), Value(0.4), 1)) && less(f2809(2.0, sd_24838, i_24851, n3_24819), Value(0.6), 0)));
(void)f2812(0.0, 1.0, 0.0, 1.0, c2_24827, l1_24856, r12_24857, l2_24858, r22_24859, ya_24860, yb_24861, yc_24862, yd_24863);
if (wet7_24868) {
{
(void)({ const Value t45843 = ({ const Value t45842[] = {K_24818}; call(G.sheen_2460, undefined, t45842, uint32_t(1)); }); set(c2_24827, NM(25), t45843, SITE(29279)); t45843; });
(void)({ const Value t45844[] = {Value(function(w2813, "", 0, {c2_24827}, 2))}; call(G.plain_468, undefined, t45844, uint32_t(1)); });
if (equal(k_24864, TX(36))) {
{
(void)({ const Value t45849 = ({ const Value t45845[] = {({ const Value t45846[] = {z_24820, ({ const Value t45847 = L3_24828; ({ const Value t45848[] = {listed({Value(123.0), Value(145.0), Value(86.0)})}; invoke(t45847, NM(282), SITE(29280), t45848, uint32_t(1)); }); })}; call(tone3_24835, undefined, t45846, uint32_t(2)); }), Value((0.24 + (0.34 * num(u_24865))))}; call(css12_24829, undefined, t45845, uint32_t(2)); }); set(c2_24827, NM(25), t45849, SITE(29281)); t45849; });
(void)({ const Value t45850[] = {Value(function(w2814, "", 0, {c2_24827}, 2))}; call(G.plain_468, undefined, t45850, uint32_t(1)); });
}
}
}
} else {
{
Value q2_24877 = (equal(k_24864, TX(43)) ? ({ const Value t45851[] = {({ const Value t45852[] = {listed({Value(138.0), Value(159.0), Value(95.0)}), listed({Value(103.0), Value(126.0), Value(72.0)}), u_24865}; call(mixc17_24830, undefined, t45852, uint32_t(3)); }), listed({Value(126.0), Value(147.0), Value(87.0)}), Value((num(f2809(3.0, sd_24838, i_24851, n3_24819)) * 0.5))}; call(mixc17_24830, undefined, t45851, uint32_t(3)); }) : (equal(k_24864, TX(2032)) ? ({ const Value t45853[] = {listed({Value(149.0), Value(155.0), Value(92.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t45854[] = {add(u_24865, Value((0.3 * (num(f2809(3.0, sd_24838, i_24851, n3_24819)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_227, undefined, t45854, uint32_t(3)); })}; call(mixc17_24830, undefined, t45853, uint32_t(3)); }) : listed({Value(156.0), Value(142.0), Value(100.0)})));
(void)({ const Value t45861 = ({ const Value t45855[] = {({ const Value t45856[] = {z_24820, ({ const Value t45857 = L3_24828; ({ const Value t45858[] = {({ const Value t45859 = K_24818; ({ const Value t45860[] = {q2_24877}; invoke(t45859, NM(365), SITE(29282), t45860, uint32_t(1)); }); })}; invoke(t45857, NM(282), SITE(29283), t45858, uint32_t(1)); }); })}; call(tone3_24835, undefined, t45856, uint32_t(2)); })}; call(css12_24829, undefined, t45855, uint32_t(1)); }); set(c2_24827, NM(25), t45861, SITE(29284)); t45861; });
(void)({ const Value t45862[] = {Value(function(w2815, "", 0, {c2_24827}, 2))}; call(G.plain_468, undefined, t45862, uint32_t(1)); });
}
}
if ((less(z_24820, Value(260.0), 2) && less(get(L3_24828, NM(278), SITE(29285)), Value(0.05), 1))) {
{
Value e1_24878 = ({ const Value t45863[] = {Value(Jround(({ double t45864 = (num(r22_24859) - num(l2_24858)); (t45864 / (equal(k_24864, TX(43)) ? 9.0 : 6.0)); }))), Value(3.0), Value(34.0)}; call(G.clamp4_224, undefined, t45863, uint32_t(3)); }); Value col_24879 = (equal(k_24864, TX(36)) ? ({ const Value t45865 = L3_24828; ({ const Value t45866[] = {listed({Value(102.0), Value(123.0), Value(70.0)})}; invoke(t45865, NM(282), SITE(29286), t45866, uint32_t(1)); }); }) : (equal(k_24864, TX(61)) ? ({ const Value t45867 = L3_24828; ({ const Value t45868[] = {listed({Value(120.0), Value(110.0), Value(84.0)})}; invoke(t45867, NM(282), SITE(29287), t45868, uint32_t(1)); }); }) : (equal(k_24864, TX(2033)) ? ({ const Value t45869 = L3_24828; ({ const Value t45870[] = {listed({Value(116.0), Value(104.0), Value(72.0)})}; invoke(t45869, NM(282), SITE(29288), t45870, uint32_t(1)); }); }) : (equal(k_24864, TX(2032)) ? ({ const Value t45871 = L3_24828; ({ const Value t45872[] = {listed({Value(150.0), Value(116.0), Value(50.0)})}; invoke(t45871, NM(282), SITE(29289), t45872, uint32_t(1)); }); }) : ({ const Value t45873 = L3_24828; ({ const Value t45874[] = {listed({Value(81.0), Value(99.0), Value(56.0)})}; invoke(t45873, NM(282), SITE(29290), t45874, uint32_t(1)); }); }))))); Value key7_24880 = k_24864;
Value G17_24881 = ({ const Value t45876 = row7_24844; const Value t45877 = key7_24880; Value t45875 = element(t45876, t45877); if (!truthy(t45875)) { t45875 = made(SHAPE(468), {col_24879, Value(array())}); put(t45876, t45877, t45875); } t45875; });
{ double e_24882 = 1.0;
for (; less(Value(e_24882), e1_24878, 0); (e_24882 = (e_24882 + 1.0))) {
if ((!equal(k_24864, TX(61)) || (Jmod(e_24882, 4.0) == 0.0))) {
(void)({ const Value t45879 = get(G17_24881, NM(198), SITE(29291)); ({ const Value t45880[] = {listed({f2811((e_24882 / num(e1_24878)), 0.04, l1_24856, r12_24857, l2_24858, r22_24859, ya_24860, yb_24861, yc_24862, yd_24863), f2811(({ double t45881 = (e_24882 / num(e1_24878)); (t45881 + (0.012 * (num(f2809(4.0, sd_24838, i_24851, n3_24819)) - 0.5))); }), 0.97, l1_24856, r12_24857, l2_24858, r22_24859, ya_24860, yb_24861, yc_24862, yd_24863)})}; invoke(t45879, NM(2), SITE(29292), t45880, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t45882 = bunds_24843; ({ const Value t45883[] = {listed({f2811(0.0, 0.0, l1_24856, r12_24857, l2_24858, r22_24859, ya_24860, yb_24861, yc_24862, yd_24863), f2811(0.0, 1.0, l1_24856, r12_24857, l2_24858, r22_24859, ya_24860, yb_24861, yc_24862, yd_24863)}), listed({f2811(0.0, 1.0, l1_24856, r12_24857, l2_24858, r22_24859, ya_24860, yb_24861, yc_24862, yd_24863), f2811(1.0, 1.0, l1_24856, r12_24857, l2_24858, r22_24859, ya_24860, yb_24861, yc_24862, yd_24863)})}; invoke(t45882, NM(2), SITE(29293), t45883, uint32_t(2)); }); });
if ((less(f2809(5.0, sd_24838, i_24851, n3_24819), Value(0.5), 0) && less(z_24820, Value(400.0), 0))) {
(void)({ const Value t45884 = bunds_24843; ({ const Value t45885[] = {listed({f2811(0.0, 0.5, l1_24856, r12_24857, l2_24858, r22_24859, ya_24860, yb_24861, yc_24862, yd_24863), f2811(1.0, (0.46 + (0.1 * num(f2809(6.0, sd_24838, i_24851, n3_24819)))), l1_24856, r12_24857, l2_24858, r22_24859, ya_24860, yb_24861, yc_24862, yd_24863)})}; invoke(t45884, NM(2), SITE(29294), t45885, uint32_t(1)); }); });
}
}
} }
for (Keys t45886(row7_24844); t45886.next();) { Value k_24883 = t45886.now();
{
Value q2_24884 = element(row7_24844, k_24883);
(void)({ const Value t45887 = c2_24827; invoke(t45887, NM(174), SITE(29295), nullptr, uint32_t(0)); });
for (Walk t45888(get(q2_24884, NM(198), SITE(29296))); t45888.next();) { const Value t45889 = listOf(t45888.now()); Value a2_24885 = element(t45889, 0.0); Value b_24886 = element(t45889, 1.0);
{
(void)({ const Value t45890 = c2_24827; ({ const Value t45891[] = {element(a2_24885, 0.0), element(a2_24885, 1.0)}; invoke(t45890, NM(181), SITE(29297), t45891, uint32_t(2)); }); });
(void)({ const Value t45892 = c2_24827; ({ const Value t45893[] = {element(b_24886, 0.0), element(b_24886, 1.0)}; invoke(t45892, NM(180), SITE(29298), t45893, uint32_t(2)); }); });
}
}
if (equal(k_24883, TX(36))) {
(void)({ const Value t45894 = c2_24827; ({ const Value t45895[] = {listed({Value(1.4), Value(2.6)})}; invoke(t45894, NM(1153), SITE(29299), t45895, uint32_t(1)); }); });
}
(void)({ const Value t45897 = ({ const Value t45896[] = {get(q2_24884, NM(188), SITE(29300)), Value((equal(k_24883, TX(36)) ? 0.8 : 0.3))}; call(css12_24829, undefined, t45896, uint32_t(2)); }); set(c2_24827, NM(173), t45897, SITE(29301)); t45897; });
(void)({ const double t45898 = (equal(k_24883, TX(36)) ? 1.1 : 0.7); set(c2_24827, NM(177), Value(t45898), SITE(29302)); t45898; });
(void)({ const Value t45899 = c2_24827; invoke(t45899, NM(178), SITE(29303), nullptr, uint32_t(0)); });
(void)({ const Value t45900 = c2_24827; ({ const Value t45901[] = {Value(array())}; invoke(t45900, NM(1153), SITE(29304), t45901, uint32_t(1)); }); });
}
}
(void)({ const Value t45902 = c2_24827; invoke(t45902, NM(174), SITE(29305), nullptr, uint32_t(0)); });
for (Walk t45903(bunds_24843); t45903.next();) { const Value t45904 = listOf(t45903.now()); Value a2_24887 = element(t45904, 0.0); Value b_24888 = element(t45904, 1.0);
{
(void)({ const Value t45905 = c2_24827; ({ const Value t45906[] = {element(a2_24887, 0.0), element(a2_24887, 1.0)}; invoke(t45905, NM(181), SITE(29306), t45906, uint32_t(2)); }); });
(void)({ const Value t45907 = c2_24827; ({ const Value t45908[] = {element(b_24888, 0.0), element(b_24888, 1.0)}; invoke(t45907, NM(180), SITE(29307), t45908, uint32_t(2)); }); });
}
}
Value w_24846 = ({ const Value t45909[] = {Value((0.34 * m3_24845)), Value(0.8), Value(2.6)}; call(G.clamp4_224, undefined, t45909, uint32_t(3)); });
(void)({ const Value t45915 = ({ const Value t45910[] = {({ const Value t45911[] = {({ const Value t45912[] = {z_24820, ({ const Value t45913 = L3_24828; ({ const Value t45914[] = {listed({Value(116.0), Value(123.0), Value(78.0)})}; invoke(t45913, NM(282), SITE(29308), t45914, uint32_t(1)); }); })}; call(tone3_24835, undefined, t45912, uint32_t(2)); }), get(L3_24828, NM(78), SITE(29309)), Value(0.25)}; call(mixc17_24830, undefined, t45911, uint32_t(3)); }), Value(0.95)}; call(css12_24829, undefined, t45910, uint32_t(2)); }); set(c2_24827, NM(173), t45915, SITE(29310)); t45915; });
(void)({ const Value t45916 = w_24846; set(c2_24827, NM(177), t45916, SITE(29311)); t45916; });
(void)({ const Value t45917 = c2_24827; invoke(t45917, NM(178), SITE(29312), nullptr, uint32_t(0)); });
if (less(z_24820, Value(200.0), 0)) {
{
(void)({ const Value t45919 = ({ const Value t45918[] = {get(K_24818, NM(48), SITE(29313)), Value(0.22)}; call(css12_24829, undefined, t45918, uint32_t(2)); }); set(c2_24827, NM(173), t45919, SITE(29314)); t45919; });
(void)({ const double t45920 = 0.7; set(c2_24827, NM(177), Value(t45920), SITE(29315)); t45920; });
(void)({ const Value t45921 = c2_24827; invoke(t45921, NM(178), SITE(29316), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 77748
Value w2880(const Call& c) { (void)c;   const double X_25444 = num(c.fn->held_()[0]); const Value wide4_25442 = c.fn->held_()[1];  Value q2_25448 = c[0]; 
return Value(((equal(get(q2_25448, NM(56), SITE(30046)), TX(194)) && less(get(q2_25448, NM(133), SITE(30047)), Value(90.0), 0)) && ({ double t47150 = std::fabs(((X_25444 + 2.6) - num(get(q2_25448, NM(77), SITE(30048))))); less(Value(t47150), ({ const Value t47149 = element(wide4_25442, get(q2_25448, NM(110), SITE(30049))); truthy(t47149) ? t47149 : Value(9.0); }), 0); })));
}
// function 86756
Value w3072(const Call& c) { (void)c;     Value __27312 = c[0]; Value e_27313 = c[1]; 
return listed({Value((3.0 + (num(e_27313) * 1.4))), Value((4.4 - (0.5 * std::sin((num(e_27313) * 1.6)))))});
}
// fly2 89710
Value w3098(const Call& c) { Globals& G = *now_; (void)c;     Value world_27549 = c[0]; Value who4_27550 = c[1]; Value X_27551 = c[2]; Value v_27552 = c[3]; Value t_27553 = c[4]; const Value t51794 = c[5]; needObject(t51794); Value t51795 = get(t51794, NM(3), SITE(32513)); if (t51795.undef()) t51795 = Value(90.0); Value most_27554 = t51795; Value t51796 = get(t51794, NM(233), SITE(32514)); if (t51796.undef()) t51796 = Value(function(w3099, "much2", 0, {}, 2)); Value much2_27555 = t51796; Value t51797 = get(t51794, NM(562), SITE(32515)); if (t51797.undef()) t51797 = Value(40.0); Value back5_27556 = t51797; Value r_27557 = get(t51794, NM(152), SITE(32516)); 
Value all6_27558 = ({ const Value t51798 = G.flights_2826; ({ const Value t51799[] = {world_27549}; invoke(t51798, NM(191), SITE(32517), t51799, uint32_t(1)); }); });
if (!truthy(all6_27558)) {
(void)({ const Value t51800 = G.flights_2826; ({ const Value t51801[] = {world_27549, (all6_27558 = construct(global(NM(412), SITE(32518)), nullptr, uint32_t(0)))}; invoke(t51800, NM(194), SITE(32519), t51801, uint32_t(2)); }); });
}
if (less(get(all6_27558, NM(192), SITE(32520)), Value(60.0), 1)) {
{
for (Walk t51802(all6_27558); t51802.next();) { const Value t51803 = listOf(t51802.now()); Value k_27562 = element(t51803, 0.0); Value q2_27563 = element(t51803, 1.0);
if ((std::fabs((num(t_27553) - num(get(q2_27563, NM(147), SITE(32521))))) > 4.0)) {
(void)({ const Value t51804 = all6_27558; ({ const Value t51805[] = {k_27562}; invoke(t51804, NM(516), SITE(32522), t51805, uint32_t(1)); }); });
}
}
}
}
Value f3_27559 = ({ const Value t51806 = all6_27558; ({ const Value t51807[] = {who4_27550}; invoke(t51806, NM(191), SITE(32523), t51807, uint32_t(1)); }); });
double dt_27560 = (truthy(f3_27559) ? (num(t_27553) - num(get(f3_27559, NM(147), SITE(32524)))) : 0.0); double run9_27561 = (truthy(f3_27559) ? (num(X_27551) - num(get(f3_27559, NM(108), SITE(32525)))) : 0.0);
if ((((!truthy(f3_27559) || (dt_27560 < 0.0)) || (dt_27560 > 0.5)) || (std::fabs(run9_27561) > (40.0 + std::fabs(num(v_27552)))))) {
{
(void)({ const Value t51808 = all6_27558; ({ const Value t51809[] = {who4_27550, (f3_27559 = ({ const Value t51810[] = {X_27551, t_27553}; call(G.fresh_2827, undefined, t51810, uint32_t(2)); }))}; invoke(t51808, NM(194), SITE(32526), t51809, uint32_t(2)); }); });
return get(f3_27559, NM(198), SITE(32527));
}
}
if ((dt_27560 > 0.0)) {
{
if ((std::fabs(num(v_27552)) > 3.0)) {
{
double s2_27564 = ({ const double t51811 = Jsign(run9_27561); truthy(t51811) ? t51811 : 1.0; }); double n0_27565 = std::floor(({ double t51812 = (num(get(f3_27559, NM(108), SITE(32528))) * s2_27564); (t51812 / G.STEP8_2829); })); double n1_27566 = std::floor(({ double t51813 = (num(X_27551) * s2_27564); (t51813 / G.STEP8_2829); })); double first3_27567 = Jmax((n0_27565 + 1.0), (n1_27566 - num(most_27554)));
{ double i_27568 = first3_27567;
for (; (i_27568 <= n1_27566); (i_27568 = (i_27568 + 1.0))) {
{
double at15_27569 = (({ double t51815 = i_27568; (t51815 * G.STEP8_2829); }) * s2_27564); double u_27570 = Jmin(1.0, Jmax(0.0, ({ double t51817 = (at15_27569 - num(get(f3_27559, NM(108), SITE(32529)))); (t51817 / ({ const double t51816 = run9_27561; truthy(t51816) ? t51816 : 1.0; })); }))); double id_27571 = ({ const Value t51818 = f3_27559; const double t51820 = num(get(t51818, NM(140), SITE(32530))); const double t51821 = (t51820 + 1.0); set(t51818, NM(140), Value(t51821), SITE(32531)); t51820; });
if (({ Value t51824 = ({ const Value t51822[] = {Value(id_27571), Value(1.0)}; call(r_27557, undefined, t51822, uint32_t(2)); }); less(t51824, ({ const Value t51823[] = {Value(at15_27569)}; call(much2_27555, undefined, t51823, uint32_t(1)); }), 1); })) {
continue;
}
double a2_27572 = (0.04 + (0.32 * Jpow(num(({ const Value t51825[] = {Value(id_27571), Value(2.0)}; call(r_27557, undefined, t51825, uint32_t(2)); })), 2.0))); double k_27573 = (std::fabs(num(v_27552)) * (0.45 + (0.55 * num(({ const Value t51826[] = {Value(id_27571), Value(3.0)}; call(r_27557, undefined, t51826, uint32_t(2)); })))));
(void)({ const Value t51827 = get(f3_27559, NM(198), SITE(32532)); ({ const Value t51828[] = {made(SHAPE(480), {Value(at15_27569), add(get(f3_27559, NM(147), SITE(32533)), Value((u_27570 * dt_27560))), Value(((s2_27564 * k_27573) * (1.0 - std::cos(a2_27572)))), Value((k_27573 * std::sin(a2_27572))), ({ const Value t51829[] = {Value(id_27571), Value(4.0)}; call(r_27557, undefined, t51829, uint32_t(2)); }), Value(id_27571)})}; invoke(t51827, NM(2), SITE(32534), t51828, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t51830 = X_27551; set(f3_27559, NM(108), t51830, SITE(32535)); t51830; });
(void)({ const Value t51831 = t_27553; set(f3_27559, NM(147), t51831, SITE(32536)); t51831; });
(void)({ Value t51835 = f3_27559; ({ const Value t51834 = ({ const Value t51832 = get(f3_27559, NM(198), SITE(32537)); ({ const Value t51833[] = {Value(function(w3100, "", 1, {t_27553, X_27551, back5_27556}, 2))}; invoke(t51832, NM(52), SITE(32538), t51833, uint32_t(1)); }); }); set(t51835, NM(198), t51834, SITE(32539)); t51834; }); });
if (less(lengthOf(get(f3_27559, NM(198), SITE(32540)), SITE(32541)), most_27554, 1)) {
(void)({ const Value t51836 = get(f3_27559, NM(198), SITE(32542)); ({ const Value t51837[] = {Value(0.0), Value((num(lengthOf(get(f3_27559, NM(198), SITE(32543)), SITE(32544))) - num(most_27554)))}; invoke(t51836, NM(333), SITE(32545), t51837, uint32_t(2)); }); });
}
}
}
return get(f3_27559, NM(198), SITE(32546));
}
// stepLocks 89820
Value f3104(Value w_27596, Value dt_27597, Value me_27598, Value cars6_27599) { Globals& G = *now_; if (missing(cars6_27599)) cars6_27599 = Value(array()); 
Box* A3_27600 = box(({ const Value t51882 = G.all3_2845; ({ const Value t51883[] = {w_27596}; invoke(t51882, NM(191), SITE(32578), t51883, uint32_t(1)); }); }));
if (!truthy(A3_27600->v)) {
(void)({ const Value t51884 = G.all3_2845; ({ const Value t51885[] = {w_27596, (A3_27600->v = made(SHAPE(483), {construct(global(NM(412), SITE(32579)), nullptr, uint32_t(0)), get(me_27598, NM(77), SITE(32580)), get(me_27598, NM(182), SITE(32581)), Value(0.0), Value(1.0), Value(0.0)}))}; invoke(t51884, NM(194), SITE(32582), t51885, uint32_t(2)); }); });
}
bool jump_27601 = ({ double t51887 = std::fabs(({ Value t51886 = get(me_27598, NM(77), SITE(32583)); (num(t51886) - num(get(A3_27600->v, NM(77), SITE(32584)))); })); (t51887 > (30.0 + (std::fabs(num(get(me_27598, NM(182), SITE(32585)))) * 0.6))); });
if (less(dt_27597, Value(0.0), 1)) {
(void)({ Value t51892 = A3_27600->v; ({ const Value t51891 = (jump_27601 ? Value(0.0) : ({ const Value t51888[] = {get(A3_27600->v, NM(120), SITE(32586)), ({ const Value t51889[] = {Value((({ Value t51890 = get(me_27598, NM(182), SITE(32587)); (num(t51890) - num(get(A3_27600->v, NM(182), SITE(32588)))); }) / num(dt_27597))), Value((-40.0)), Value(40.0)}; call(G.clamp4_224, undefined, t51889, uint32_t(3)); }), Value(Jmin(1.0, (num(dt_27597) * 12.0)))}; call(G.mix3_225, undefined, t51888, uint32_t(3)); })); set(t51892, NM(120), t51891, SITE(32589)); t51891; }); });
}
(void)({ Value t51894 = A3_27600->v; ({ const Value t51893 = get(me_27598, NM(77), SITE(32590)); set(t51894, NM(77), t51893, SITE(32591)); t51893; }); });
(void)({ Value t51896 = A3_27600->v; ({ const Value t51895 = get(me_27598, NM(182), SITE(32592)); set(t51896, NM(182), t51895, SITE(32593)); t51895; }); });
(void)({ const Value t51897 = A3_27600->v; const Value t51899 = get(t51897, NM(147), SITE(32594)); const Value t51900 = add(t51899, dt_27597); set(t51897, NM(147), t51900, SITE(32595)); t51900; });
if (less(get(me_27598, NM(182), SITE(32596)), Value(0.25), 1)) {
(void)({ const double t51901 = 1.0; set(A3_27600->v, NM(139), Value(t51901), SITE(32597)); t51901; });
} else {
if (less(get(me_27598, NM(182), SITE(32598)), Value((-0.25)), 0)) {
(void)({ const double t51902 = (-1.0); set(A3_27600->v, NM(139), Value(t51902), SITE(32599)); t51902; });
}
}
Value near13_27602 = ({ const Value t51903[] = {w_27596, Value((num(get(me_27598, NM(77), SITE(32600))) - 1300.0)), add(get(me_27598, NM(77), SITE(32601)), Value(1300.0))}; call(G.locksNear_2841, undefined, t51903, uint32_t(3)); }); Value shut3_27603 = Value(array());
for (Walk t51904(({ const Value t51905 = get(A3_27600->v, NM(631), SITE(32602)); invoke(t51905, NM(458), SITE(32603), nullptr, uint32_t(0)); })); t51904.next();) { Value id_27604 = t51904.now();
if (!truthy(({ const Value t51906 = near13_27602; ({ const Value t51907[] = {Value(function(w3105, "", 1, {id_27604}, 2))}; invoke(t51906, NM(55), SITE(32604), t51907, uint32_t(1)); }); }))) {
(void)({ const Value t51908 = get(A3_27600->v, NM(631), SITE(32605)); ({ const Value t51909[] = {id_27604}; invoke(t51908, NM(516), SITE(32606), t51909, uint32_t(1)); }); });
}
}
for (Walk t51910(near13_27602); t51910.next();) { Value q2_27606 = t51910.now();
{
Box* S37_27607 = box(({ const Value t51911 = get(A3_27600->v, NM(631), SITE(32607)); ({ const Value t51912[] = {get(q2_27606, NM(49), SITE(32608))}; invoke(t51911, NM(191), SITE(32609), t51912, uint32_t(1)); }); })); bool settle3_27608 = jump_27601;
if (!truthy(S37_27607->v)) {
{
(void)({ const Value t51913 = get(A3_27600->v, NM(631), SITE(32610)); ({ const Value t51914[] = {get(q2_27606, NM(49), SITE(32611)), (S37_27607->v = ({ const Value t51915[] = {q2_27606}; call(G.fresh2_2846, undefined, t51915, uint32_t(1)); }))}; invoke(t51913, NM(194), SITE(32612), t51914, uint32_t(2)); }); });
(void)(settle3_27608 = true);
}
}
Value n3_27609 = lengthOf(get(q2_27606, NM(1609), SITE(32613)), SITE(32614)); Value eager_27610 = ({ const Value t51917 = ({ const Value t51916[] = {n3_27609}; construct(global(NM(528), SITE(32615)), t51916, uint32_t(1)); }); ({ const Value t51918[] = {Value(99.0)}; invoke(t51917, NM(176), SITE(32616), t51918, uint32_t(1)); }); }); Value mine5_27611 = ({ const Value t51919[] = {n3_27609}; construct(global(NM(1165), SITE(32617)), t51919, uint32_t(1)); }); Value held6_27612 = ({ const Value t51920[] = {n3_27609}; construct(global(NM(1165), SITE(32618)), t51920, uint32_t(1)); }); Value asks_27613 = Value(array()); Value under14_27614 = ({ const Value t51921 = global(NM(169), SITE(32619)); ({ const Value t51922[] = {made(SHAPE(12), {n3_27609}), Value(function(w3106, "", 0, {}, 2))}; invoke(t51921, NM(125), SITE(32620), t51922, uint32_t(2)); }); });

if ((({ Value t51923 = get(me_27598, NM(77), SITE(32621)); less(t51923, Value((num(get(q2_27606, NM(120), SITE(32622))) - 600.0)), 1); }) && ({ Value t51924 = get(me_27598, NM(77), SITE(32623)); less(t51924, add(get(q2_27606, NM(121), SITE(32624)), Value(600.0)), 0); }))) {
(void)({ Value t51925 = get(me_27598, NM(77), SITE(32625)); Value t51926 = get(me_27598, NM(182), SITE(32626)); f3109(t51925, t51926, get(me_27598, NM(58), SITE(32627)), true, undefined, A3_27600, n3_27609, q2_27606, S37_27607, held6_27612, eager_27610, mine5_27611, under14_27614, asks_27613); });
}
Value there2_27617 = ({ const Value t51927 = cars6_27599; ({ const Value t51928[] = {Value(function(w3110, "", 1, {q2_27606}, 2))}; invoke(t51927, NM(52), SITE(32628), t51928, uint32_t(1)); }); });
for (Walk t51929(there2_27617); t51929.next();) { Value o_27660 = t51929.now();
{
if (less(get(o_27660, NM(1164), SITE(32629)), Value(0.3), 0)) {
{ double k_27661 = 0.0;
for (; less(Value(k_27661), n3_27609, 0); (k_27661 = (k_27661 + 1.0))) {
{
double x_27662 = ({ double t51934 = ({ double t51933 = ({ Value t51932 = ({ Value t51931 = get(q2_27606, NM(1609), SITE(32630)); element(t51931, k_27661); }); (num(t51932) - num(get(o_27660, NM(77), SITE(32631)))); }); (t51933 * num(get(o_27660, NM(139), SITE(32632)))); }); (t51934 - (num(get(o_27660, NM(58), SITE(32633))) / 2.0)); });
if ((((x_27662 > 0.0) && (x_27662 < 140.0)) && less(({ Value t51935 = get(S37_27607->v, NM(137), SITE(32634)); element(t51935, k_27661); }), Value(0.5), 0))) {
(void)({ const double t51936 = Jmin(num(get(o_27660, NM(182), SITE(32635))), std::sqrt((3.0 * Jmax(0.0, (x_27662 - 8.0))))); set(o_27660, NM(182), Value(t51936), SITE(32636)); t51936; });
}
}
} }
}
(void)({ Value t51938 = get(o_27660, NM(77), SITE(32637)); double t51939 = ({ Value t51937 = get(o_27660, NM(182), SITE(32638)); (num(t51937) * num(get(o_27660, NM(139), SITE(32639)))); }); f3109(t51938, Value(t51939), get(o_27660, NM(58), SITE(32640)), false, o_27660, A3_27600, n3_27609, q2_27606, S37_27607, held6_27612, eager_27610, mine5_27611, under14_27614, asks_27613); });
}
}
Box* tail3_27618 = box(Value(0.0));
if (less(get(me_27598, NM(182), SITE(32641)), Value((-0.3)), 0)) {
for (Walk t51940(({ const Value t51943 = ({ const Value t51941 = there2_27617; ({ const Value t51942[] = {Value(function(w3111, "", 1, {me_27598}, 2))}; invoke(t51941, NM(52), SITE(32642), t51942, uint32_t(1)); }); }); ({ const Value t51944[] = {Value(function(w3112, "", 2, {}, 2))}; invoke(t51943, NM(67), SITE(32643), t51944, uint32_t(1)); }); })); t51940.next();) { Value o_27666 = t51940.now();
{
double x_27667 = ({ Value t51945 = get(me_27598, NM(77), SITE(32644)); (num(t51945) - num(get(o_27666, NM(77), SITE(32645)))); });
if (({ double t51947 = (x_27667 - (num(get(o_27666, NM(58), SITE(32646))) / 2.0)); less(Value(t51947), add(({ const Value t51946 = tail3_27618->v; truthy(t51946) ? t51946 : Value((num(get(me_27598, NM(58), SITE(32647))) / 2.0)); }), Value(9.0)), 1); })) {
break;
}
(void)(tail3_27618->v = Value(({ Value t51948 = tail3_27618->v; Jmax(num(t51948), (x_27667 + (num(get(o_27666, NM(58), SITE(32648))) / 2.0))); })));
}
}
}
if (truthy(tail3_27618->v)) {
(void)({ Value t51952 = ({ Value t51950 = get(me_27598, NM(77), SITE(32649)); add(t51950, Value((({ double t51949 = (num(get(me_27598, NM(58), SITE(32650))) / 2.0); (t51949 - num(tail3_27618->v)); }) / 2.0))); }); Value t51953 = get(me_27598, NM(182), SITE(32651)); f3109(t51952, t51953, ({ Value t51951 = tail3_27618->v; add(t51951, Value((num(get(me_27598, NM(58), SITE(32652))) / 2.0))); }), true, undefined, A3_27600, n3_27609, q2_27606, S37_27607, held6_27612, eager_27610, mine5_27611, under14_27614, asks_27613); });
}
double u_27619 = std::fabs(num(get(me_27598, NM(182), SITE(32653)))); bool close3_27620 = (({ Value t51954 = get(me_27598, NM(77), SITE(32654)); less(t51954, Value(((num(get(q2_27606, NM(120), SITE(32655))) - 60.0) - (u_27619 * 7.0))), 1); }) && ({ Value t51955 = get(me_27598, NM(77), SITE(32656)); less(t51955, add(add(get(q2_27606, NM(121), SITE(32657)), Value(60.0)), Value((u_27619 * 7.0))), 0); })); bool idle5_27621 = (((u_27619 < 0.7) && ({ Value t51956 = get(me_27598, NM(77), SITE(32658)); less(t51956, get(q2_27606, NM(120), SITE(32659)), 1); })) && ({ Value t51957 = get(me_27598, NM(77), SITE(32660)); less(t51957, get(q2_27606, NM(121), SITE(32661)), 0); })); Value open11_27623 = ({ const Value t51958[] = {n3_27609}; construct(global(NM(1165), SITE(32662)), t51958, uint32_t(1)); });
double given3_27624 = 0.0;
{ double k_27670 = 0.0;
for (; less(Value(k_27670), n3_27609, 0); (k_27670 = (k_27670 + 1.0))) {
{
Value g_27671 = ({ Value t51960 = get(S37_27607->v, NM(1611), SITE(32663)); element(t51960, k_27670); });
for (Walk t51961(g_27671); t51961.next();) { Value o_27672 = t51961.now();
{
double x_27673 = ({ double t51964 = ({ Value t51963 = ({ Value t51962 = get(q2_27606, NM(1609), SITE(32664)); element(t51962, k_27670); }); (num(t51963) - num(get(o_27672, NM(77), SITE(32665)))); }); (t51964 * num(get(o_27672, NM(139), SITE(32666)))); });
if ((((x_27673 < (((-num(get(o_27672, NM(58), SITE(32667)))) / 2.0) - 2.0)) || !truthy(({ const Value t51965 = there2_27617; ({ const Value t51966[] = {o_27672}; invoke(t51965, NM(292), SITE(32668), t51966, uint32_t(1)); }); }))) || (less(get(o_27672, NM(182), SITE(32669)), Value(0.2), 0) && (x_27673 > 26.0)))) {
(void)({ const Value t51967 = g_27671; ({ const Value t51968[] = {o_27672}; invoke(t51967, NM(516), SITE(32670), t51968, uint32_t(1)); }); });
}
}
}
if (truthy(get(g_27671, NM(192), SITE(32671)))) {
(given3_27624 = (given3_27624 + 1.0));
}
if (truthy(({ const Value t51971 = ({ const Value t51970 = ({ const Value t51969 = element(mine5_27611, k_27670); !truthy(t51969) ? t51969 : Value(less(element(eager_27610, k_27670), Value(98.0), 0)); }); truthy(t51970) ? t51970 : element(held6_27612, k_27670); }); truthy(t51971) ? t51971 : get(g_27671, NM(192), SITE(32672)); }))) {
(void)({ const double t51972 = 1.0; put(open11_27623, Value(k_27670), Value(t51972)); t51972; });
} else {
if ((less(({ Value t51973 = get(S37_27607->v, NM(137), SITE(32673)); element(t51973, k_27670); }), Value(0.0), 1) || less(({ Value t51974 = get(S37_27607->v, NM(182), SITE(32674)); element(t51974, k_27670); }), Value(0.0), 1))) {
(void)({ const double t51975 = 2.0; put(open11_27623, Value(k_27670), Value(t51975)); t51975; });
}
}
}
} }
Value W9_27625 = get(S37_27607->v, NM(1612), SITE(32675)); Value now4_27626 = get(A3_27600->v, NM(147), SITE(32676));
for (Walk t51976(({ const Value t51977 = W9_27625; invoke(t51977, NM(458), SITE(32677), nullptr, uint32_t(0)); })); t51976.next();) { Value o_27675 = t51976.now();
if (!truthy(({ const Value t51978 = there2_27617; ({ const Value t51979[] = {o_27675}; invoke(t51978, NM(292), SITE(32678), t51979, uint32_t(1)); }); }))) {
(void)({ const Value t51980 = W9_27625; ({ const Value t51981[] = {o_27675}; invoke(t51980, NM(516), SITE(32679), t51981, uint32_t(1)); }); });
}
}
(void)({ const Value t51982 = asks_27613; ({ const Value t51983[] = {Value(function(w3115, "", 2, {W9_27625, now4_27626}, 2))}; invoke(t51982, NM(67), SITE(32680), t51983, uint32_t(1)); }); });
bool refused_27628 = false; double long5_27629 = (truthy(lengthOf(asks_27613, SITE(32681))) ? f3114(element(element(asks_27613, 0.0), 2.0), W9_27625, now4_27626) : 0.0); Value whose2_27630 = ({ Value t51985; t51985 = ({ const Value t51986 = element(asks_27613, 0.0); if (t51986.none()) goto L51984; element(t51986, 1.0); }); L51984: t51985; });
for (Walk t51987(asks_27613); t51987.next();) { const Value t51988 = listOf(t51987.now()); Value t_27678 = element(t51988, 0.0); Value k_27679 = element(t51988, 1.0); Value o_27680 = element(t51988, 2.0);
{
Value g_27681 = element(get(S37_27607->v, NM(1611), SITE(32682)), k_27679);
if (!truthy(({ const Value t51989 = g_27681; ({ const Value t51990[] = {o_27680}; invoke(t51989, NM(57), SITE(32683), t51990, uint32_t(1)); }); }))) {
{
double left_27682 = 0.0; bool full_27683 = false;
{ double j_27686 = 0.0;
for (; less(Value(j_27686), n3_27609, 0); (j_27686 = (j_27686 + 1.0))) {
if (((!equal(Value(j_27686), k_27679) && !truthy(element(open11_27623, j_27686))) && !(close3_27620 && f3113(Value(j_27686), q2_27606, me_27598, A3_27600, idle5_27621, tail3_27618, u_27619)))) {
(left_27682 = (left_27682 + 1.0));
}
} }
for (Walk t51992(there2_27617); t51992.next();) { Value r_27687 = t51992.now();
if (((!equal(r_27687, o_27680) && ({ Value t51993 = get(r_27687, NM(139), SITE(32684)); equal(t51993, get(o_27680, NM(139), SITE(32685))); })) && less(get(r_27687, NM(182), SITE(32686)), Value(3.0), 0))) {
{
double x_27688 = ({ double t51996 = ({ double t51995 = ({ Value t51994 = get(r_27687, NM(77), SITE(32687)); (num(t51994) - num(element(get(q2_27606, NM(1609), SITE(32688)), k_27679))); }); (t51995 * num(get(o_27680, NM(139), SITE(32689)))); }); (t51996 - (num(get(r_27687, NM(58), SITE(32690))) / 2.0)); });
if (((x_27688 > ((-num(get(r_27687, NM(58), SITE(32691)))) - 1.0)) && less(Value(x_27688), add(get(o_27680, NM(58), SITE(32692)), Value(5.0)), 0))) {
(void)(full_27683 = true);
}
}
}
}
if (((({ Value t51997 = get(o_27680, NM(139), SITE(32693)); equal(t51997, get(A3_27600->v, NM(139), SITE(32694))); }) && (u_27619 > 0.5)) && (u_27619 < 3.0))) {
{
double x_27689 = ({ double t52000 = ({ double t51999 = ({ Value t51998 = get(me_27598, NM(77), SITE(32695)); (num(t51998) - num(element(get(q2_27606, NM(1609), SITE(32696)), k_27679))); }); (t51999 * num(get(o_27680, NM(139), SITE(32697)))); }); (t52000 - (num(get(me_27598, NM(58), SITE(32698))) / 2.0)); });
if (((x_27689 > ((-num(get(me_27598, NM(58), SITE(32699)))) - 1.0)) && less(Value(x_27689), add(get(o_27680, NM(58), SITE(32700)), Value(5.0)), 0))) {
(void)(full_27683 = true);
}
}
}
double most_27684 = (less(n3_27609, Value(4.0), 0) ? 1.0 : ({ double t52001 = ((close3_27620 && (u_27619 > 3.0)) ? 1.0 : (close3_27620 ? 2.0 : (num(n3_27609) - 2.0))); (t52001 + (((f3114(o_27680, W9_27625, now4_27626) > 8.0) && (left_27682 > 1.0)) ? 1.0 : 0.0)); })); Value ok2_27685 = ({ const Value t52007 = ({ const Value t52006 = ({ const bool t52003 = (!full_27683 && (left_27682 > 0.0)); !t52003 ? Value(t52003) : ({ const Value t52002 = get(g_27681, NM(192), SITE(32701)); truthy(t52002) ? t52002 : Value((given3_27624 < most_27684)); }); }); !truthy(t52006) ? t52006 : Value(((((long5_27629 < 8.0) || equal(k_27679, whose2_27630)) || (f3114(o_27680, W9_27625, now4_27626) > 7.0)) || (({ double t52005 = ({ Value t52004 = element(get(q2_27606, NM(1609), SITE(32702)), k_27679); (num(t52004) - num(get(o_27680, NM(77), SITE(32703)))); }); (t52005 * num(get(o_27680, NM(139), SITE(32704)))); }) < 0.0))); }); !truthy(t52007) ? t52007 : Value(!((((close3_27620 && f3113(k_27679, q2_27606, me_27598, A3_27600, idle5_27621, tail3_27618, u_27619)) && !truthy(element(mine5_27611, k_27679))) && equal(element(get(S37_27607->v, NM(137), SITE(32705)), k_27679), Value(0.0))) && (u_27619 > 8.0))); });
if ((!truthy(ok2_27685) && !(less(get(S37_27607->v, NM(881), SITE(32706)), Value(40.0), 1) && !full_27683))) {
{
(void)(refused_27628 = true);
if ((less(get(o_27680, NM(182), SITE(32707)), Value(1.0), 0) && !truthy(({ const Value t52008 = W9_27625; ({ const Value t52009[] = {o_27680}; invoke(t52008, NM(57), SITE(32708), t52009, uint32_t(1)); }); })))) {
(void)({ const Value t52010 = W9_27625; ({ const Value t52011[] = {o_27680, now4_27626}; invoke(t52010, NM(194), SITE(32709), t52011, uint32_t(2)); }); });
}
(void)f3107(k_27679, get(o_27680, NM(139), SITE(32710)), g_27681, shut3_27603, q2_27606, S37_27607, under14_27614);
continue;
}
}
if (truthy(({ const Value t52013 = ({ const bool t52012 = !truthy(ok2_27685); !t52012 ? Value(t52012) : get(q2_27606, NM(109), SITE(32711)); }); !truthy(t52013) ? t52013 : Value(!truthy(left_27682)); }))) {
({ const Value t52014 = S37_27607->v; const Value t52016 = get(t52014, NM(1613), SITE(32712)); const double t52017 = (num(t52016) + 1.0); set(t52014, NM(1613), Value(t52017), SITE(32713)); t52017; });
}
if (!truthy(get(g_27681, NM(192), SITE(32714)))) {
(given3_27624 = (given3_27624 + 1.0));
}
(void)({ const Value t52018 = g_27681; ({ const Value t52019[] = {o_27680}; invoke(t52018, NM(247), SITE(32715), t52019, uint32_t(1)); }); });
(void)({ const double t52020 = 1.0; put(open11_27623, k_27679, Value(t52020)); t52020; });
(void)({ const double t52021 = 0.0; set(S37_27607->v, NM(881), Value(t52021), SITE(32716)); t52021; });
(void)({ const Value t52022 = W9_27625; ({ const Value t52023[] = {o_27680}; invoke(t52022, NM(516), SITE(32717), t52023, uint32_t(1)); }); });
}
}
(void)({ const double t52024 = Jmin(num(element(eager_27610, k_27679)), Jmax(0.2, num(t_27678))); put(eager_27610, k_27679, Value(t52024)); t52024; });
}
}
(void)({ Value t52026 = S37_27607->v; ({ const Value t52025 = (refused_27628 ? add(get(S37_27607->v, NM(881), SITE(32718)), dt_27597) : Value(0.0)); set(t52026, NM(881), t52025, SITE(32719)); t52025; }); });
bool sealed_27631 = false;

{ double k_27694 = 0.0;
for (; less(Value(k_27694), n3_27609, 0); (k_27694 = (k_27694 + 1.0))) {
if ((!truthy(get(({ Value t52028 = get(S37_27607->v, NM(1611), SITE(32720)); element(t52028, k_27694); }), NM(192), SITE(32721))) || less(({ Value t52029 = get(S37_27607->v, NM(137), SITE(32722)); element(t52029, k_27694); }), Value(0.0), 1))) {
(void)({ Value t52031 = get(S37_27607->v, NM(316), SITE(32723)); ({ const double t52030 = 0.0; put(t52031, Value(k_27694), Value(t52030)); t52030; }); });
}
} }
{ Box* k_27695 = box(Value(0.0));
for (bool t52032 = false;; t52032 = true) { if (t52032) { k_27695 = box(k_27695->v); (k_27695->v = Value((num(k_27695->v) + 1.0)));
 } if (!less(k_27695->v, n3_27609, 0)) break;
if (truthy(({ const Value t52040 = ({ const Value t52035 = ({ const bool t52034 = ((f3116(k_27695->v, S37_27607) && !truthy(element(mine5_27611, k_27695->v))) && !truthy(element(held6_27612, k_27695->v))); !t52034 ? Value(t52034) : get(({ Value t52033 = get(S37_27607->v, NM(1611), SITE(32724)); element(t52033, k_27695->v); }), NM(192), SITE(32725)); }); !truthy(t52035) ? t52035 : Value((less(f3117(S37_27607), Value(1.0), 1) || !truthy(get(q2_27606, NM(109), SITE(32726))))); }); !truthy(t52040) ? t52040 : ({ const Value t52038 = ({ Arr* t52036 = array(1); spread(t52036, ({ Value t52037 = get(S37_27607->v, NM(1611), SITE(32727)); element(t52037, k_27695->v); })); Value{t52036}; }); ({ const Value t52039[] = {Value(function(w3119, "", 1, {q2_27606, Value(reinterpret_cast<uint64_t>(k_27695), 0)}, 2))}; invoke(t52038, NM(55), SITE(32728), t52039, uint32_t(1)); }); }); }))) {
(void)({ Value t52042 = get(S37_27607->v, NM(316), SITE(32729)); ({ const double t52041 = 1.0; put(t52042, k_27695->v, Value(t52041)); t52041; }); });
}
} }
bool few_27634 = less(f3117(S37_27607), Value(2.0), 0);
if (truthy(({ const Value t52047 = ({ const Value t52044 = ({ const bool t52043 = few_27634; !t52043 ? Value(t52043) : get(q2_27606, NM(109), SITE(32730)); }); !truthy(t52044) ? t52044 : Value(!settle3_27608); }); !truthy(t52047) ? t52047 : ({ const Value t52045 = mine5_27611; ({ const Value t52046[] = {Value(function(w3120, "", 2, {eager_27610, Value(reinterpret_cast<uint64_t>(S37_27607), 0)}, 2))}; invoke(t52045, NM(55), SITE(32731), t52046, uint32_t(1)); }); }); }))) {
{
{ Box* k_27699 = box(Value(0.0));
for (bool t52048 = false;; t52048 = true) { if (t52048) { k_27699 = box(k_27699->v); (k_27699->v = Value((num(k_27699->v) + 1.0)));
 } if (!less(k_27699->v, n3_27609, 0)) break;
if (truthy(({ const Value t52055 = ({ const bool t52050 = (!truthy(element(mine5_27611, k_27699->v)) && !truthy(element(held6_27612, k_27699->v))); !t52050 ? Value(t52050) : get(({ Value t52049 = get(S37_27607->v, NM(1611), SITE(32732)); element(t52049, k_27699->v); }), NM(192), SITE(32733)); }); !truthy(t52055) ? t52055 : Value(!truthy(({ const Value t52053 = ({ Arr* t52051 = array(1); spread(t52051, ({ Value t52052 = get(S37_27607->v, NM(1611), SITE(32734)); element(t52052, k_27699->v); })); Value{t52051}; }); ({ const Value t52054[] = {Value(function(w3121, "", 1, {q2_27606, Value(reinterpret_cast<uint64_t>(k_27699), 0)}, 2))}; invoke(t52053, NM(55), SITE(32735), t52054, uint32_t(1)); }); }))); }))) {
{
for (Walk t52056(({ Value t52057 = get(S37_27607->v, NM(1611), SITE(32736)); element(t52057, k_27699->v); })); t52056.next();) { Value o_27702 = t52056.now();
if (!truthy(({ const Value t52058 = W9_27625; ({ const Value t52059[] = {o_27702}; invoke(t52058, NM(57), SITE(32737), t52059, uint32_t(1)); }); }))) {
(void)({ const Value t52060 = W9_27625; ({ const Value t52061[] = {o_27702, now4_27626}; invoke(t52060, NM(194), SITE(32738), t52061, uint32_t(2)); }); });
}
}
(void)({ const Value t52063 = ({ Value t52062 = get(S37_27607->v, NM(1611), SITE(32739)); element(t52062, k_27699->v); }); invoke(t52063, NM(193), SITE(32740), nullptr, uint32_t(0)); });
(void)({ Value t52065 = get(S37_27607->v, NM(316), SITE(32741)); ({ const double t52064 = 0.0; put(t52065, k_27699->v, Value(t52064)); t52064; }); });
(void)({ const double t52066 = 2.0; put(open11_27623, k_27699->v, Value(t52066)); t52066; });
(void)f3107(k_27699->v, Value(1.0), undefined, shut3_27603, q2_27606, S37_27607, under14_27614);
(void)f3107(k_27699->v, Value((-1.0)), undefined, shut3_27603, q2_27606, S37_27607, under14_27614);
}
}
} }
}
}
if (truthy(({ const Value t52068 = ({ const bool t52067 = few_27634; !t52067 ? Value(t52067) : get(q2_27606, NM(109), SITE(32742)); }); !truthy(t52068) ? t52068 : Value(!settle3_27608); }))) {
{
{ double k_27703 = 0.0;
for (; less(Value(k_27703), n3_27609, 0); (k_27703 = (k_27703 + 1.0))) {
if ((((f3116(Value(k_27703), S37_27607) && equal(element(open11_27623, k_27703), Value(1.0))) && !truthy(element(held6_27612, k_27703))) && (!truthy(element(mine5_27611, k_27703)) || less(element(eager_27610, k_27703), Value(0.95), 1)))) {
{
(void)({ const double t52070 = 0.0; put(open11_27623, Value(k_27703), Value(t52070)); t52070; });
if (!truthy(element(mine5_27611, k_27703))) {
for (Walk t52071(({ Value t52072 = get(S37_27607->v, NM(1611), SITE(32743)); element(t52072, k_27703); })); t52071.next();) { Value o_27704 = t52071.now();
(void)({ double t52073 = k_27703; f3107(Value(t52073), get(o_27704, NM(139), SITE(32744)), undefined, shut3_27603, q2_27606, S37_27607, under14_27614); });
}
}
}
}
} }
}
}
for (Walk t52074(asks_27613); t52074.next();) { const Value t52075 = listOf(t52074.now()); Value t_27705 = element(t52075, 0.0); Value k_27706 = element(t52075, 1.0); Value o_27707 = element(t52075, 2.0);
if (truthy(({ const Value t52080 = ({ const Value t52079 = ({ const Value t52078 = ({ const Value t52076 = element(get(S37_27607->v, NM(1611), SITE(32745)), k_27706); ({ const Value t52077[] = {o_27707}; invoke(t52076, NM(57), SITE(32746), t52077, uint32_t(1)); }); }); !truthy(t52078) ? t52078 : Value(less(element(get(S37_27607->v, NM(137), SITE(32747)), k_27706), Value(0.97), 0)); }); !truthy(t52079) ? t52079 : Value(!truthy(element(get(S37_27607->v, NM(316), SITE(32748)), k_27706))); }); !truthy(t52080) ? t52080 : Value(less(t_27705, Value((((1.0 - num(element(get(S37_27607->v, NM(137), SITE(32749)), k_27706))) * 1.1) + 0.35)), 0)); }))) {
(void)f3107(k_27706, get(o_27707, NM(139), SITE(32750)), undefined, shut3_27603, q2_27606, S37_27607, under14_27614);
}
}
{ double k_27708 = 0.0;
for (; less(Value(k_27708), n3_27609, 0); (k_27708 = (k_27708 + 1.0))) {
{
double want_27709 = (equal(element(open11_27623, k_27708), Value(1.0)) ? 1.0 : 0.0);
if (settle3_27608) {
{
(void)({ Value t52083 = get(S37_27607->v, NM(137), SITE(32751)); ({ const double t52082 = want_27709; put(t52083, Value(k_27708), Value(t52082)); t52082; }); });
(void)({ Value t52085 = get(S37_27607->v, NM(182), SITE(32752)); ({ const double t52084 = 0.0; put(t52085, Value(k_27708), Value(t52084)); t52084; }); });
}
} else {
{
Value T5_27712 = (truthy(want_27709) ? ({ const Value t52086[] = {Value(((num(element(eager_27610, k_27708)) - 0.3) * 0.86)), Value((truthy(element(held6_27612, k_27708)) ? 0.7 : (less(element(eager_27610, k_27708), Value(1.3), 0) ? 0.8 : G.QUICK_2835))), Value(G.CALM3_2836)}; call(G.clamp4_224, undefined, t52086, uint32_t(3)); }) : (truthy(({ const bool t52088 = few_27634; !t52088 ? Value(t52088) : get(q2_27606, NM(109), SITE(32753)); })) ? Value(0.85) : ({ const Value t52087[] = {Value((17.0 / Jmax(5.0, u_27619))), Value(1.0), Value(2.6)}; call(G.clamp4_224, undefined, t52087, uint32_t(3)); }))); double a2_27713 = (4.6 / (num(T5_27712) * num(T5_27712))); double d_27714 = (want_27709 - num(({ Value t52089 = get(S37_27607->v, NM(137), SITE(32754)); element(t52089, k_27708); }))); double to_27715 = (Jsign(d_27714) * Jmin(std::sqrt(((2.0 * a2_27713) * std::fabs(d_27714))), (2.1 / num(T5_27712))));
(void)({ const Value t52090 = get(S37_27607->v, NM(182), SITE(32755)); const Value t52091 = Value(k_27708); const Value t52092 = element(t52090, t52091); const Value t52093 = add(t52092, ({ const Value t52094[] = {Value((to_27715 - num(({ Value t52095 = get(S37_27607->v, NM(182), SITE(32756)); element(t52095, k_27708); })))), Value((((-a2_27713) * num(dt_27597)) * 1.6)), Value(((a2_27713 * num(dt_27597)) * 1.6))}; call(G.clamp4_224, undefined, t52094, uint32_t(3)); })); put(t52090, t52091, t52093); t52093; });
Value x_27716 = ({ Value t52098 = ({ Value t52096 = get(S37_27607->v, NM(137), SITE(32757)); element(t52096, k_27708); }); add(t52098, Value((num(({ Value t52097 = get(S37_27607->v, NM(182), SITE(32758)); element(t52097, k_27708); })) * num(dt_27597)))); });
if ((truthy(want_27709) ? less(x_27716, Value(0.996), 1) : less(x_27716, Value(0.004), 0))) {
{
(void)(x_27716 = Value(want_27709));
(void)({ Value t52100 = get(S37_27607->v, NM(182), SITE(32759)); ({ const double t52099 = 0.0; put(t52100, Value(k_27708), Value(t52099)); t52099; }); });
}
}
(void)({ Value t52103 = get(S37_27607->v, NM(137), SITE(32760)); double t52104 = k_27708; ({ const Value t52102 = ({ const Value t52101[] = {x_27716}; call(G.clamp4_224, undefined, t52101, uint32_t(1)); }); put(t52103, Value(t52104), t52102); t52102; }); });
}
}
Value at15_27710 = ({ Value t52105 = get(q2_27606, NM(1609), SITE(32761)); element(t52105, k_27708); }); bool here3_27711 = (!settle3_27608 && (std::fabs((num(at15_27710) - num(get(me_27598, NM(77), SITE(32762))))) < 45.0));
if (((here3_27711 && !equal(({ Value t52106 = get(S37_27607->v, NM(182), SITE(32763)); element(t52106, k_27708); }), Value(0.0))) && !truthy(({ Value t52107 = get(S37_27607->v, NM(945), SITE(32764)); element(t52107, k_27708); })))) {
(void)({ const Value t52108 = get(S37_27607->v, NM(951), SITE(32765)); ({ const Value t52109[] = {made(SHAPE(484), {TX(1107), Value((-13.0)), Value(0.5), at15_27710})}; invoke(t52108, NM(2), SITE(32766), t52109, uint32_t(1)); }); });
}
if (truthy(({ const Value t52113 = ({ const bool t52111 = here3_27711; !t52111 ? Value(t52111) : ({ Value t52110 = get(S37_27607->v, NM(945), SITE(32767)); element(t52110, k_27708); }); }); !truthy(t52113) ? t52113 : Value(equal(({ Value t52112 = get(S37_27607->v, NM(182), SITE(32768)); element(t52112, k_27708); }), Value(0.0))); }))) {
(void)({ const Value t52114 = get(S37_27607->v, NM(951), SITE(32769)); ({ const Value t52115[] = {made(SHAPE(484), {TX(1040), Value((truthy(want_27709) ? (-20.0) : (-12.0))), Value(0.62), at15_27710})}; invoke(t52114, NM(2), SITE(32770), t52115, uint32_t(1)); }); });
}
(void)({ Value t52118 = get(S37_27607->v, NM(945), SITE(32772)); double t52119 = k_27708; ({ const double t52117 = (!equal(({ Value t52116 = get(S37_27607->v, NM(182), SITE(32771)); element(t52116, k_27708); }), Value(0.0)) ? 1.0 : 0.0); put(t52118, Value(t52119), Value(t52117)); t52117; }); });
if ((equal(({ Value t52120 = get(S37_27607->v, NM(137), SITE(32773)); element(t52120, k_27708); }), Value(0.0)) && equal(({ Value t52121 = get(S37_27607->v, NM(182), SITE(32774)); element(t52121, k_27708); }), Value(0.0)))) {
(void)(sealed_27631 = true);
}
}
} }
if (less(dt_27597, Value(0.0), 1)) {
for (Walk t52122(there2_27617); t52122.next();) { Value o_27717 = t52122.now();
{ double k_27718 = 0.0;
for (; less(Value(k_27718), n3_27609, 0); (k_27718 = (k_27718 + 1.0))) {
{
double x_27719 = ({ double t52127 = ({ double t52126 = ({ Value t52125 = ({ Value t52124 = get(q2_27606, NM(1609), SITE(32775)); element(t52124, k_27718); }); (num(t52125) - num(get(o_27717, NM(77), SITE(32776)))); }); (t52126 * num(get(o_27717, NM(139), SITE(32777)))); }); (t52127 - (num(get(o_27717, NM(58), SITE(32778))) / 2.0)); });
if ((((x_27719 < (-0.2)) || (x_27719 > 30.0)) || less(({ Value t52128 = get(S37_27607->v, NM(137), SITE(32779)); element(t52128, k_27718); }), Value(0.97), 3))) {
continue;
}
double left_27720 = (less(({ Value t52132 = get(S37_27607->v, NM(182), SITE(32782)); element(t52132, k_27718); }), Value(0.0), 1) ? ({ double t52131 = (0.99 - num(({ Value t52129 = get(S37_27607->v, NM(137), SITE(32780)); element(t52129, k_27718); }))); (t52131 / num(({ Value t52130 = get(S37_27607->v, NM(182), SITE(32781)); element(t52130, k_27718); }))); }) : 99.0);
if ((x_27719 < (num(get(o_27717, NM(182), SITE(32783))) * left_27720))) {
(void)({ const double t52133 = Jmin(num(get(o_27717, NM(182), SITE(32784))), Jmax((x_27719 / (left_27720 + 0.08)), std::sqrt((11.0 * Jmax(0.0, (x_27719 - 0.5)))))); set(o_27717, NM(182), Value(t52133), SITE(32785)); t52133; });
}
}
} }
}
}
if (truthy(({ const Value t52135 = ({ const bool t52134 = !sealed_27631; !t52134 ? Value(t52134) : get(q2_27606, NM(109), SITE(32786)); }); !truthy(t52135) ? t52135 : Value(!settle3_27608); }))) {
(void)({ Value t52138 = S37_27607->v; ({ const Value t52137 = add(({ const Value t52136 = get(S37_27607->v, NM(1615), SITE(32787)); truthy(t52136) ? t52136 : Value(0.0); }), dt_27597); set(t52138, NM(1615), t52137, SITE(32788)); t52137; }); });
}
const Value t52140 = listOf(({ const Value t52139[] = {q2_27606}; call(G.ends3_2843, undefined, t52139, uint32_t(1)); })); Value lo_27635 = element(t52140, 0.0); Value hi_27636 = element(t52140, 1.0); Value flow2_27638 = ({ const Value t52141[] = {get(q2_27606, NM(1610), SITE(32789))}; construct(global(NM(528), SITE(32790)), t52141, uint32_t(1)); });
(void)({ const Value t52142 = get(S37_27607->v, NM(936), SITE(32791)); ({ const Value t52143[] = {Value(0.0)}; invoke(t52142, NM(176), SITE(32792), t52143, uint32_t(1)); }); });
for (Walk t52144(cars6_27599); t52144.next();) { Value o_27722 = t52144.now();
{
if (truthy(get(o_27722, NM(541), SITE(32793)))) {
continue;
}
Value i_27723 = ({ const Value t52145[] = {q2_27606, get(o_27722, NM(77), SITE(32794))}; call(G.roomAt_2844, undefined, t52145, uint32_t(2)); });
if ((less(i_27723, Value(0.0), 3) && less(i_27723, get(q2_27606, NM(1610), SITE(32795)), 0))) {
(void)({ Value t52148 = get(S37_27607->v, NM(936), SITE(32800)); ({ const Value t52147 = (less(get(o_27722, NM(182), SITE(32799)), Value(0.3), 1) ? get(o_27722, NM(139), SITE(32796)) : ({ const Value t52146 = element(get(S37_27607->v, NM(936), SITE(32797)), i_27723); truthy(t52146) ? t52146 : get(o_27722, NM(139), SITE(32798)); })); put(t52148, i_27723, t52147); t52147; }); });
}
}
}
{
Value i_27724 = ({ const Value t52149[] = {q2_27606, get(me_27598, NM(77), SITE(32801))}; call(G.roomAt_2844, undefined, t52149, uint32_t(2)); });
if ((less(i_27724, Value(0.0), 3) && less(i_27724, get(q2_27606, NM(1610), SITE(32802)), 0))) {
(void)({ Value t52151 = get(S37_27607->v, NM(936), SITE(32804)); ({ const Value t52150 = get(A3_27600->v, NM(139), SITE(32803)); put(t52151, i_27724, t52150); t52150; }); });
}
}
{ double k_27725 = 0.0;
for (; less(Value(k_27725), n3_27609, 0); (k_27725 = (k_27725 + 1.0))) {
if (less(({ Value t52153 = get(S37_27607->v, NM(137), SITE(32805)); element(t52153, k_27725); }), Value(0.0), 1)) {
{
double f3_27726 = (({ double t52156 = ({ Value t52154 = f3122(Value((k_27725 - 1.0)), lo_27635, q2_27606, hi_27636, S37_27607); (num(t52154) - num(f3122(Value(k_27725), lo_27635, q2_27606, hi_27636, S37_27607))); }); (t52156 * (1.0 - std::exp((((-2.6) * num(({ Value t52155 = get(S37_27607->v, NM(137), SITE(32806)); element(t52155, k_27725); }))) * num(dt_27597))))); }) * 0.5);
if ((k_27725 > 0.0)) {
(void)({ const Value t52157 = flow2_27638; const Value t52158 = Value((k_27725 - 1.0)); const Value t52159 = element(t52157, t52158); const double t52160 = (num(t52159) - f3_27726); put(t52157, t52158, Value(t52160)); t52160; });
}
if (({ double t52161 = k_27725; less(Value(t52161), get(q2_27606, NM(1610), SITE(32807)), 0); })) {
(void)({ const Value t52162 = flow2_27638; const Value t52163 = Value(k_27725); const Value t52164 = element(t52162, t52163); const Value t52165 = add(t52164, Value(f3_27726)); put(t52162, t52163, t52165); t52165; });
}
}
}
} }
{ double i_27727 = 0.0;
for (; ({ double t52167 = i_27727; less(Value(t52167), get(q2_27606, NM(1610), SITE(32808)), 0); }); (i_27727 = (i_27727 + 1.0))) {
{
bool calm2_27728 = (!truthy(({ Value t52168 = get(S37_27607->v, NM(137), SITE(32809)); element(t52168, i_27727); })) && !truthy(({ Value t52169 = get(S37_27607->v, NM(137), SITE(32810)); element(t52169, (i_27727 + 1.0)); }))); Value goal_27729 = (truthy(({ const Value t52175 = ({ const Value t52174 = ({ Value t52173 = get(S37_27607->v, NM(936), SITE(32812)); element(t52173, i_27727); }); !truthy(t52174) ? t52174 : Value(calm2_27728); }); !truthy(t52175) ? t52175 : get(q2_27606, NM(109), SITE(32813)); })) ? f3122(({ double t52171 = i_27727; add(Value(t52171), ({ Value t52170 = get(S37_27607->v, NM(936), SITE(32811)); element(t52170, i_27727); })); }), lo_27635, q2_27606, hi_27636, S37_27607) : ({ const Value t52172[] = {q2_27606, Value(i_27727)}; call(G.rest_2842, undefined, t52172, uint32_t(2)); })); Value was_27730 = ({ Value t52176 = get(S37_27607->v, NM(236), SITE(32814)); element(t52176, i_27727); }); Value pump_27731 = (settle3_27608 ? Value(0.0) : ({ const Value t52177[] = {Value((num(goal_27729) - num(({ Value t52178 = get(S37_27607->v, NM(236), SITE(32815)); element(t52178, i_27727); })))), Value(((-0.15) * num(dt_27597))), Value((0.15 * num(dt_27597)))}; call(G.clamp4_224, undefined, t52177, uint32_t(3)); }));
(void)({ Value t52184 = get(S37_27607->v, NM(236), SITE(32817)); double t52185 = i_27727; ({ const Value t52183 = (settle3_27608 ? ({ const Value t52179[] = {q2_27606, Value(i_27727)}; call(G.rest_2842, undefined, t52179, uint32_t(2)); }) : ({ const Value t52180[] = {add(({ Value t52182 = ({ Value t52181 = get(S37_27607->v, NM(236), SITE(32816)); element(t52181, i_27727); }); add(t52182, element(flow2_27638, i_27727)); }), pump_27731)}; call(G.clamp4_224, undefined, t52180, uint32_t(1)); })); put(t52184, Value(t52185), t52183); t52183; }); });
if (less(dt_27597, Value(0.0), 1)) {
(void)({ Value t52190 = get(S37_27607->v, NM(232), SITE(32820)); double t52191 = i_27727; ({ const Value t52189 = ({ const Value t52186[] = {({ Value t52187 = get(S37_27607->v, NM(232), SITE(32818)); element(t52187, i_27727); }), Value(((num(({ Value t52188 = get(S37_27607->v, NM(236), SITE(32819)); element(t52188, i_27727); })) - num(was_27730)) / num(dt_27597))), Value(Jmin(1.0, (num(dt_27597) * 6.0)))}; call(G.mix3_225, undefined, t52186, uint32_t(3)); }); put(t52190, Value(t52191), t52189); t52189; }); });
}
(void)({ Value t52198 = get(S37_27607->v, NM(1616), SITE(32824)); double t52199 = i_27727; ({ const Value t52197 = ({ const Value t52192[] = {({ Value t52196 = ({ Value t52193 = get(S37_27607->v, NM(1616), SITE(32821)); element(t52193, i_27727); }); add(t52196, Value((truthy(({ const Value t52195 = ({ Value t52194 = get(S37_27607->v, NM(936), SITE(32822)); element(t52194, i_27727); }); !truthy(t52195) ? t52195 : Value(!truthy(get(q2_27606, NM(109), SITE(32823)))); })) ? (num(dt_27597) / 0.5) : ((-num(dt_27597)) / 1.2)))); })}; call(G.clamp4_224, undefined, t52192, uint32_t(1)); }); put(t52198, Value(t52199), t52197); t52197; }); });
}
} }
{
Value i_27732 = ({ const Value t52200[] = {q2_27606, get(me_27598, NM(77), SITE(32825))}; call(G.roomAt_2844, undefined, t52200, uint32_t(2)); }); double d_27733 = ({ double t52203 = std::fabs(num(({ const Value t52201 = element(get(S37_27607->v, NM(232), SITE(32826)), i_27732); truthy(t52201) ? t52201 : Value(0.0); }))); (t52203 + (num(({ const Value t52202 = element(get(S37_27607->v, NM(1616), SITE(32827)), i_27732); truthy(t52202) ? t52202 : Value(0.0); })) * 0.1)); });
if ((((less(i_27732, Value(0.0), 3) && less(i_27732, get(q2_27606, NM(1610), SITE(32828)), 0)) && (d_27733 > 0.025)) && ({ Value t52204 = get(A3_27600->v, NM(147), SITE(32829)); less(t52204, get(S37_27607->v, NM(1617), SITE(32830)), 1); }))) {
{
(void)({ Value t52206 = S37_27607->v; ({ const Value t52205 = add(get(A3_27600->v, NM(147), SITE(32831)), Value(1.5)); set(t52206, NM(1617), t52205, SITE(32832)); t52205; }); });
(void)({ const Value t52207 = get(S37_27607->v, NM(951), SITE(32833)); ({ const Value t52208[] = {made(SHAPE(484), {TX(2143), Value(((-27.0) + (60.0 * Jmin(0.2, d_27733)))), Value((0.55 + (0.1 * Jmod(num(get(A3_27600->v, NM(147), SITE(32834))), 1.0)))), add(get(me_27598, NM(77), SITE(32835)), Value(6.0))})}; invoke(t52207, NM(2), SITE(32836), t52208, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(S37_27607->v, NM(951), SITE(32837)), SITE(32838)), Value(6.0), 1)) {
(void)({ const Value t52209 = get(S37_27607->v, NM(951), SITE(32839)); ({ const Value t52210[] = {Value(0.0), Value((num(lengthOf(get(S37_27607->v, NM(951), SITE(32840)), SITE(32841))) - 6.0))}; invoke(t52209, NM(333), SITE(32842), t52210, uint32_t(2)); }); });
}
}
}
}
return shut3_27603;
}
Value w3104(const Call& c) { (void)c;  return Value(f3104(c[0], c[1], c[2], c[3])); }
// function 89831
Value w3105(const Call& c) { (void)c;   const Value id_27604 = c.fn->held_()[0];  Value q2_27605 = c[0]; 
return Value(equal(get(q2_27605, NM(49), SITE(32843)), id_27604));
}
// function 91980
Value w3192(const Call& c) { (void)c;   const Value draw4_28250 = c.fn->held_()[0]; const Value w_28247 = c.fn->held_()[1]; const Value h4_28248 = c.fn->held_()[2]; const Value sd_28249 = c.fn->held_()[3];  Value B13_28251 = c[0]; 
return ({ const Value t53394[] = {B13_28251, w_28247, h4_28248, sd_28249}; call(draw4_28250, undefined, t53394, uint32_t(4)); });
}
// function 92553
Value w3265(const Call& c) { Globals& G = *now_; (void)c;   const double w_28597 = num(c.fn->held_()[0]); const double h4_28598 = num(c.fn->held_()[1]); const double sd_28596 = num(c.fn->held_()[2]);  Value B13_28600 = c[0]; 
return ({ const Value t54276 = G.TOWER2_2892; ({ const Value t54277[] = {B13_28600, Value(w_28597), Value(h4_28598), Value(sd_28596)}; invoke(t54276, NM(276), SITE(34118), t54277, uint32_t(4)); }); });
}
// front6 92993
bool f3304(Value p_28927, Value K_28898, double Zc_28909, Value G17_28908) { 
return (({ double t55236 = ({ double t55233 = ({ Value t55231 = element(p_28927, 3.0); (num(t55231) * ({ Value t55230 = get(K_28898, NM(77), SITE(34724)); (num(t55230) - num(element(p_28927, 0.0))); })); }); (t55233 + ({ Value t55232 = element(p_28927, 4.0); (num(t55232) * (Zc_28909 - num(element(p_28927, 1.0)))); })); }); (t55236 + ({ Value t55235 = element(p_28927, 5.0); (num(t55235) * ({ double t55234 = (num(get(K_28898, NM(643), SITE(34725))) - num(G17_28908)); (t55234 - num(element(p_28927, 2.0))); })); })); }) > 0.0);
}
// function 94315
Value w3408(const Call& c) { (void)c;     Value v_29695 = c[0]; 
return Value((num(v_29695) * 0.8));
}
// e 95358
Value f3434(double q2_29902, double X_29894, double m3_29889, Value Y_29850, Value N8_29846, Value dx_29848, Value i0_29845) { 
return add(f3432((X_29894 + (q2_29902 / m3_29889)), Y_29850, N8_29846, dx_29848, i0_29845), Value(0.5));
}
// tunnelmouth 99167
Value f3683(Value K_31712, Value i_31713, Value T5_31714) { Globals& G = *now_; 
Value P15_31715 = ({ const Value t61529[] = {K_31712, T5_31714}; call(G.at7_3264, undefined, t61529, uint32_t(2)); }); Value f3_31716 = ({ const Value t61530[] = {K_31712}; call(G.near6_2424, undefined, t61530, uint32_t(1)); }); const Value t61531 = K_31712; needObject(t61531); Value L3_31717 = get(t61531, NM(186), SITE(38222)); Value n3_31718 = ({ const Value t61532[] = {K_31712}; call(G.eve3_3157, undefined, t61532, uint32_t(1)); });
(void)({ const Value t61533 = P15_31715; ({ const Value t61534[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.4), ({ const Value t61535 = K_31712; ({ const Value t61536[] = {({ const Value t61537 = K_31712; ({ const Value t61538[] = {({ const Value t61539 = K_31712; ({ const Value t61540[] = {({ const Value t61541 = L3_31717; ({ const Value t61542[] = {listed({Value(150.0), Value(168.0), Value(176.0)})}; invoke(t61541, NM(282), SITE(38223), t61542, uint32_t(1)); }); }), get(L3_31717, NM(289), SITE(38224)), Value(0.3)}; invoke(t61539, NM(249), SITE(38225), t61540, uint32_t(3)); }); }), listed({Value(250.0), Value(250.0), Value(240.0)}), Value((0.5 * num(n3_31718)))}; invoke(t61537, NM(249), SITE(38226), t61538, uint32_t(3)); }); }), Value(0.9)}; invoke(t61535, NM(248), SITE(38227), t61536, uint32_t(2)); }); })}; invoke(t61533, NM(107), SITE(38228), t61534, uint32_t(5)); }); });
(void)({ const Value t61543 = P15_31715; ({ const Value t61544[] = {Value((-3.6)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t61545 = K_31712; ({ const Value t61546[] = {({ const Value t61547 = K_31712; ({ const Value t61548[] = {({ const Value t61549 = L3_31717; ({ const Value t61550[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t61549, NM(282), SITE(38229), t61550, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 + (0.5 * num(n3_31718))))}; invoke(t61547, NM(249), SITE(38230), t61548, uint32_t(3)); }); })}; invoke(t61545, NM(248), SITE(38231), t61546, uint32_t(1)); }); })}; invoke(t61543, NM(107), SITE(38232), t61544, uint32_t(5)); }); });
(void)({ const Value t61551 = P15_31715; ({ const Value t61552[] = {({ const Value t61553 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.4)}); ({ const Value t61554[] = {Value(function(w3684, "", 1, {}, 2))}; invoke(t61553, NM(16), SITE(38233), t61554, uint32_t(1)); }); }), ({ const Value t61555[] = {listed({Value(130.0), Value(130.0), Value(128.0)})}; call(f3_31716, undefined, t61555, uint32_t(1)); }), Value(1.0)}; invoke(t61551, NM(261), SITE(38234), t61552, uint32_t(3)); }); });
(void)({ const Value t61556 = P15_31715; ({ const Value t61557[] = {Value((-4.3)), Value(3.3), Value(8.6), Value(0.3), ({ const Value t61558[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(f3_31716, undefined, t61558, uint32_t(1)); })}; invoke(t61556, NM(107), SITE(38235), t61557, uint32_t(5)); }); });
(void)({ const Value t61559[] = {K_31712, P15_31715, Value(0.2), Value(2.3), Value(3.6), Value(0.9), TX(2346), listed({Value(30.0), Value(92.0), Value(178.0)}), Value(object())}; call(G.plate4_3163, undefined, t61559, uint32_t(9)); });
(void)({ const Value t61560[] = {K_31712, P15_31715, Value(5.2), Value(3.0), Value(1.3), Value(1.3), TX(2347), listed({Value(30.0), Value(92.0), Value(178.0)})}; call(G.pole_3270, undefined, t61560, uint32_t(8)); });
Value t_31719 = ({ const Value t61561[] = {K_31712}; call(G.hourOf_3146, undefined, t61561, uint32_t(1)); });
if ((less(t_31719, Value(5.5), 1) || less(t_31719, Value(0.5), 0))) {
{ double e_31721 = 0.0;
for (; (e_31721 < 3.0); (e_31721 = (e_31721 + 1.0))) {
(void)({ const Value t61563[] = {K_31712, add(get(i_31713, NM(77), SITE(38236)), Value(3.0)), Value((num(get(i_31713, NM(133), SITE(38237))) - 0.5)), Value(({ double t61564 = (num(get(i_31713, NM(131), SITE(38238))) * 5.0); (t61564 + e_31721); })), Value(26.0), Value(1.2)}; call(G.goes_3268, undefined, t61563, uint32_t(6)); });
} }
}
(void)({ const Value t61565[] = {K_31712, P15_31715, Value((-8.0)), Value(6.5), TX(2288), ({ const Value t61566[] = {get(i_31713, NM(131), SITE(38239)), Value(6.0)}; call(G.mod2_3211, undefined, t61566, uint32_t(2)); })}; call(G.grow2_3198, undefined, t61565, uint32_t(6)); });
return undefined;
}
Value w3683(const Call& c) { (void)c;  return Value(f3683(c[0], c[1], c[2])); }
// bigferry 99505
Value f3706(Value K_31966, Value i_31967, Value T5_31968) { Globals& G = *now_; 
const Value t62315 = listOf(({ const Value t62311[] = {({ Value t62314 = get(K_31966, NM(148), SITE(38587)); add(t62314, Value((500.0 * num(({ const Value t62312 = T5_31968; ({ const Value t62313[] = {Value(1.0)}; invoke(t62312, NM(152), SITE(38588), t62313, uint32_t(1)); }); }))))); }), Value(8.5), Value(1200.0), Value(160.0)}; call(G.lap_2225, undefined, t62311, uint32_t(4)); })); Value u_31969 = element(t62315, 0.0); Value off3_31970 = element(t62315, 1.0); Value h4_31971 = element(t62315, 2.0); Value z_31972 = add(get(i_31967, NM(133), SITE(38589)), off3_31970); Value P15_31973 = ({ const Value t62316[] = {K_31966, ({ const Value t62317 = K_31966; ({ const Value t62318[] = {add(get(i_31967, NM(77), SITE(38590)), u_31969), z_31972}; invoke(t62317, NM(311), SITE(38591), t62318, uint32_t(2)); }); }), ({ const Value t62319 = K_31966; ({ const Value t62320[] = {Value(0.0), z_31972}; invoke(t62319, NM(312), SITE(38592), t62320, uint32_t(2)); }); }), Value(({ Value t62321 = get(K_31966, NM(196), SITE(38593)); (num(t62321) / num(add(z_31972, get(K_31966, NM(300), SITE(38594))))); })), get(T5_31968, NM(48), SITE(38595)), ({ const Value t62322[] = {h4_31971, Value(0.2)}; call(G.broad_2227, undefined, t62322, uint32_t(2)); })}; call(G.pen6_3148, undefined, t62316, uint32_t(6)); }); Value q2_31974 = get(T5_31968, NM(255), SITE(38596)); const Value t62323 = K_31966; needObject(t62323); Value L3_31975 = get(t62323, NM(186), SITE(38597));
if ((({ Value t62327 = ({ const Value t62324 = P15_31973; ({ const Value t62325[] = {Value(0.0)}; invoke(t62324, NM(108), SITE(38598), t62325, uint32_t(1)); }); }); less(t62327, Value(({ Value t62326 = get(get(K_31966, NM(107), SITE(38599)), NM(7), SITE(38600)); (num(t62326) - (160.0 * num(get(P15_31973, NM(250), SITE(38601))))); })), 0); }) || ({ Value t62331 = ({ const Value t62328 = P15_31973; ({ const Value t62329[] = {Value(0.0)}; invoke(t62328, NM(108), SITE(38602), t62329, uint32_t(1)); }); }); less(t62331, ({ Value t62330 = get(K_31966, NM(315), SITE(38603)); add(t62330, Value((160.0 * num(get(P15_31973, NM(250), SITE(38604)))))); }), 1); }))) {
return undefined;
}
(void)({ const Value t62332 = P15_31973; ({ const Value t62333[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-66.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t62334[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; call(q2_31974, undefined, t62334, uint32_t(1)); })}; invoke(t62332, NM(260), SITE(38605), t62333, uint32_t(2)); }); });
(void)({ const Value t62335 = P15_31973; ({ const Value t62336[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-65.0)), Value(3.0)}), listed({Value(65.4), Value(3.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t62337[] = {listed({Value(44.0), Value(70.0), Value(120.0)})}; call(q2_31974, undefined, t62337, uint32_t(1)); })}; invoke(t62335, NM(260), SITE(38606), t62336, uint32_t(2)); }); });
(void)({ const Value t62338 = P15_31973; ({ const Value t62339[] = {Value((-60.0)), Value(9.0), Value(104.0), Value(5.0), ({ const Value t62340[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_31974, undefined, t62340, uint32_t(1)); })}; invoke(t62338, NM(107), SITE(38607), t62339, uint32_t(5)); }); });
(void)({ const Value t62341 = P15_31973; ({ const Value t62342[] = {Value((-54.0)), Value(14.0), Value(88.0), Value(4.0), ({ const Value t62343[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_31974, undefined, t62343, uint32_t(1)); })}; invoke(t62341, NM(107), SITE(38608), t62342, uint32_t(5)); }); });
(void)({ const Value t62344 = P15_31973; ({ const Value t62345[] = {Value(16.0), Value(18.0), Value(14.0), Value(4.0), ({ const Value t62346[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_31974, undefined, t62346, uint32_t(1)); })}; invoke(t62344, NM(107), SITE(38609), t62345, uint32_t(5)); }); });
(void)({ const Value t62347 = P15_31973; ({ const Value t62348[] = {Value((-34.0)), Value(18.0), Value(9.0), Value(8.0), ({ const Value t62349[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_31974, undefined, t62349, uint32_t(1)); })}; invoke(t62347, NM(107), SITE(38610), t62348, uint32_t(5)); }); });
(void)({ const Value t62350 = P15_31973; ({ const Value t62351[] = {Value((-34.0)), Value(22.0), Value(9.0), Value(1.6), ({ const Value t62352[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_31974, undefined, t62352, uint32_t(1)); }), Value(false)}; invoke(t62350, NM(107), SITE(38611), t62351, uint32_t(6)); }); });
(void)({ const Value t62353[] = {K_31966, P15_31973, Value((-58.0)), Value(9.6), Value(100.0), Value(8.0), Value(30.0), Value(2.0), get(i_31967, NM(131), SITE(38612)), made(SHAPE(557), {Value(0.5), Value(0.36), Value(1.0)})}; call(G.panes4_3164, undefined, t62353, uint32_t(10)); });
(void)({ const Value t62354 = P15_31973; ({ const Value t62355[] = {Value(17.0), Value(20.0), Value(12.0), Value(1.2), ({ const Value t62356[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; call(q2_31974, undefined, t62356, uint32_t(1)); }), Value(false)}; invoke(t62354, NM(107), SITE(38613), t62355, uint32_t(6)); }); });
if (less(({ const Value t62357[] = {K_31966}; call(G.eve3_3157, undefined, t62357, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t62358 = P15_31973; ({ const Value t62359[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-64.0)), Value(0.8)}), listed({Value((-150.0)), Value(0.2)}), listed({Value((-150.0)), Value((-0.2))})}), ({ const Value t62360 = K_31966; ({ const Value t62361[] = {({ const Value t62362 = K_31966; ({ const Value t62363[] = {get(L3_31975, NM(289), SITE(38614)), G.WHITE24_3137, Value(0.5)}; invoke(t62362, NM(249), SITE(38615), t62363, uint32_t(3)); }); }), Value(0.4)}; invoke(t62360, NM(248), SITE(38616), t62361, uint32_t(2)); }); }), Value(false)}; invoke(t62358, NM(260), SITE(38617), t62359, uint32_t(3)); }); });
}
(void)({ const Value t62364[] = {K_31966, P15_31973, Value((-29.0)), Value(26.0), Value(3.0), Value(24.0), Value(0.5), get(i_31967, NM(131), SITE(38618)), ({ const Value t62365 = K_31966; ({ const Value t62366[] = {get(L3_31975, NM(289), SITE(38619)), listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.3)}; invoke(t62365, NM(249), SITE(38620), t62366, uint32_t(3)); }); })}; call(G.steam_3206, undefined, t62364, uint32_t(9)); });
return undefined;
}
Value w3706(const Call& c) { (void)c;  return Value(f3706(c[0], c[1], c[2])); }
// function 104122
Value w3848(const Call& c) { (void)c;   const Value side7_33147 = c.fn->held_()[0]; const double k_33151 = num(c.fn->held_()[1]);  Value t_33152 = c[0]; 
return Value((num(side7_33147) * num(add((less(side7_33147, Value(0.0), 0) ? get(t_33152, NM(1688), SITE(39767)) : get(t_33152, NM(1703), SITE(39768))), Value(k_33151)))));
}
// function 105318
Value w3997(const Call& c) { (void)c;   const Value ro_34053 = c.fn->held_()[0];  Value p2_34078 = c[0]; 
return add(f3992(p2_34078), Value(0.4));
}
// arch 105775
Value f4005(Value q2_34127, double n3_34128) { if (missing(n3_34128)) n3_34128 = 24.0; 
double a2_34129 = ((-num(get(q2_34127, NM(1688), SITE(40929)))) - 1.0); Value b_34130 = add(get(q2_34127, NM(1689), SITE(40930)), Value(1.0)); double m3_34131 = (num(add(Value(a2_34129), b_34130)) / 2.0); double r_34132 = ((num(b_34130) - a2_34129) / 2.0); Value l_34133 = listed({listed({Value(a2_34129), Value(0.0)})});
{ double i_34134 = 0.0;
for (; (i_34134 <= n3_34128); (i_34134 = (i_34134 + 1.0))) {
{
double u_34135 = (-std::cos(((M_PI * i_34134) / n3_34128)));
(void)({ const Value t66034 = l_34133; ({ const Value t66035[] = {listed({Value((m3_34131 + (r_34132 * u_34135))), Value((2.75 + (2.95 * Jpow(std::sqrt(Jmax(0.0, (1.0 - (u_34135 * u_34135)))), 0.92))))})}; invoke(t66034, NM(2), SITE(40931), t66035, uint32_t(1)); }); });
}
} }
(void)({ const Value t66036 = l_34133; ({ const Value t66037[] = {listed({b_34130, Value(0.0)})}; invoke(t66036, NM(2), SITE(40932), t66037, uint32_t(1)); }); });
return l_34133;
}
// oo 108610
double f4113(Value X_35027) { 
return ({ double t67454 = ({ double t67453 = ((-1.85) + (0.17 * std::sin(((num(X_35027) / 4.1) + 1.0)))); (t67453 + (0.08 * std::sin((num(X_35027) / 1.7)))); }); (t67454 + (less(X_35027, Value(78.0), 1) ? ((-0.016) * Jpow((num(X_35027) - 78.0), 2.0)) : 0.0)); });
}
// skin3 111500
Value f4265(Value p_36057, Value b_36058, Value n3_36059, Value c2_36060, Value U2_35857, Box* over21_35885, Value f3_35845, Value s2_35867, Value V4_35849, Box* at15_35873) { Globals& G = *now_; 
Value l_36061 = ({ const Value t69498[] = {p_36057}; call(G.pieces2_3690, undefined, t69498, uint32_t(1)); }); Value gone2_36062 = Value(array());
for (Walk t69499(f4264(b_36058, over21_35885, f3_35845, s2_35867)); t69499.next();) { Value q2_36064 = t69499.now();
{
const Value t69501 = listOf(({ const Value t69500[] = {l_36061, q2_36064}; call(G.without3_3689, undefined, t69500, uint32_t(2)); })); Value a2_36065 = element(t69501, 0.0); Value g_36066 = element(t69501, 1.0);
(void)(l_36061 = a2_36065);
(void)({ const Value t69502 = gone2_36062; ({ Arr* t69503 = array(1); spread(t69503, g_36066); const Value t69503r = invoke(t69502, NM(2), SITE(43110), t69503->a, uint32_t(t69503->n)); keep(t69503); t69503r; }); });
}
}
Value z_36063 = Value(function(w4266, "z", 1, {b_36058}, 2));
for (Walk t69504(l_36061); t69504.next();) { Value q2_36068 = t69504.now();
(void)({ Value t69507 = ({ const Value t69505 = q2_36068; ({ const Value t69506[] = {z_36063}; invoke(t69505, NM(16), SITE(43111), t69506, uint32_t(1)); }); }); f4263(t69507, G.SKIN7_3694, c2_36060, n3_36059, U2_35857, undefined, V4_35849, at15_35873); });
}
for (Walk t69508(gone2_36062); t69508.next();) { Value q2_36069 = t69508.now();
(void)({ Value t69511 = ({ const Value t69509 = q2_36069; ({ const Value t69510[] = {z_36063}; invoke(t69509, NM(16), SITE(43112), t69510, uint32_t(1)); }); }); f4263(t69511, G.PLAIN4_3697, c2_36060, n3_36059, undefined, undefined, V4_35849, at15_35873); });
}
return undefined;
}
// island 112139
Value f4372(Value f3_36670, Value at15_36671, Value t_36672, Value V4_36673) { Globals& G = *now_; 
double n3_36674 = 36.0; double cx_36675 = (num(({ Value t70234 = get(f3_36670, NM(237), SITE(43734)); add(t70234, get(f3_36670, NM(238), SITE(43735))); })) / 2.0); double cb_36676 = (num(({ Value t70235 = get(f3_36670, NM(1761), SITE(43736)); add(t70235, get(f3_36670, NM(1762), SITE(43737))); })) / 2.0); Value soil_36677 = ({ const Value t70236 = get(t_36672, NM(78), SITE(43738)); ({ const Value t70237[] = {Value(function(w4373, "", 2, {t_36672}, 2))}; invoke(t70236, NM(16), SITE(43739), t70237, uint32_t(1)); }); }); Value up6_36678 = listed({Value(0.0), Value(1.0), Value(0.0)}); Value no_36679 = listed({Value(0.0), Value(0.0)});
Value top3_36681 = f4374(11.0, 0.0, n3_36674, cx_36675, at15_36671, f3_36670, cb_36676); Value foot8_36682 = f4374(14.0, (-1.6), n3_36674, cx_36675, at15_36671, f3_36670, cb_36676); Value m3_36683 = ({ const Value t70238[] = {Value(cx_36675), Value(0.0), Value(cb_36676)}; call(at15_36671, undefined, t70238, uint32_t(3)); });
{ double e_36694 = 0.0;
for (; (e_36694 < n3_36674); (e_36694 = (e_36694 + 1.0))) {
{
double g_36695 = Jmod((e_36694 + 1.0), n3_36674);
for (Walk t70240(listed({m3_36683, element(top3_36681, e_36694), element(top3_36681, g_36695)})); t70240.next();) { Value p_36696 = t70240.now();
(void)({ const Value t70241 = V4_36673; ({ const Value t70242[] = {p_36696, no_36679, get(t_36672, NM(78), SITE(43740)), Value(G.PLAIN4_3697), up6_36678}; invoke(t70241, NM(466), SITE(43741), t70242, uint32_t(5)); }); });
}
for (Walk t70243(listed({element(top3_36681, e_36694), element(foot8_36682, e_36694), element(foot8_36682, g_36695), element(top3_36681, e_36694), element(foot8_36682, g_36695), element(top3_36681, g_36695)})); t70243.next();) { Value p_36697 = t70243.now();
(void)({ const Value t70244 = V4_36673; ({ const Value t70245[] = {p_36697, no_36679, soil_36677, Value(G.PLAIN4_3697), up6_36678}; invoke(t70244, NM(466), SITE(43742), t70245, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// gap 112309
Value f4388(Value x_36776, double X_36777, Value Y_36778, double W9_36779, Value pos_36780) { Globals& G = *now_; 
double a2_36782 = f4389(Value(0.0), X_36777, W9_36779); double b_36783 = f4389(Value(G.WIDE9_3715), X_36777, W9_36779); double p_36784 = f4389(pos_36780, X_36777, W9_36779); bool in__36785 = (less(pos_36780, Value((-G.EARLY_3716)), 3) && less(pos_36780, Value(G.WIDE9_3715), 0)); Value c2_36786 = (in__36785 ? TX(2471) : (less(pos_36780, Value(G.WIDE9_3715), 3) ? get(G.C_30, NM(1126), SITE(43881)) : get(G.C_30, NM(37), SITE(43882))));
(void)({ const Value t70418 = TX(2482); set(x_36776, NM(25), t70418, SITE(43883)); t70418; });
(void)({ const Value t70419 = x_36776; invoke(t70419, NM(174), SITE(43884), nullptr, uint32_t(0)); });
(void)({ const Value t70420 = x_36776; ({ const Value t70421[] = {Value(((X_36777 - W9_36779) - 8.0)), Value((num(Y_36778) - 25.0)), Value((W9_36779 + 16.0)), Value(41.0), Value(6.0)}; invoke(t70420, NM(1532), SITE(43885), t70421, uint32_t(5)); }); });
(void)({ const Value t70422 = x_36776; invoke(t70422, NM(176), SITE(43886), nullptr, uint32_t(0)); });
(void)({ const Value t70423 = TX(2469); set(x_36776, NM(25), t70423, SITE(43887)); t70423; });
(void)({ const Value t70424 = x_36776; ({ const Value t70425[] = {Value((X_36777 - W9_36779)), Y_36778, Value(W9_36779), Value(3.0)}; invoke(t70424, NM(44), SITE(43888), t70425, uint32_t(4)); }); });
(void)({ const Value t70426 = c2_36786; set(x_36776, NM(25), t70426, SITE(43889)); t70426; });
(void)({ const Value t70427 = x_36776; ({ const Value t70428[] = {Value((X_36777 - W9_36779)), Y_36778, Value(Jmax(0.0, ((p_36784 - X_36777) + W9_36779))), Value(3.0)}; invoke(t70427, NM(44), SITE(43890), t70428, uint32_t(4)); }); });
(void)({ const Value t70429 = (in__36785 ? TX(2471) : TX(2483)); set(x_36776, NM(25), t70429, SITE(43891)); t70429; });
(void)({ const Value t70430 = x_36776; ({ const Value t70431[] = {Value(a2_36782), Value((num(Y_36778) - 4.0)), Value((b_36783 - a2_36782)), Value(11.0)}; invoke(t70430, NM(44), SITE(43892), t70431, uint32_t(4)); }); });
(void)({ const Value t70432 = x_36776; invoke(t70432, NM(174), SITE(43893), nullptr, uint32_t(0)); });
(void)({ const Value t70433 = x_36776; ({ const Value t70434[] = {Value((p_36784 + 5.0)), add(Y_36778, Value(1.5))}; invoke(t70433, NM(181), SITE(43894), t70434, uint32_t(2)); }); });
(void)({ const Value t70435 = x_36776; ({ const Value t70436[] = {Value((p_36784 - 6.0)), Value((num(Y_36778) - 5.0))}; invoke(t70435, NM(180), SITE(43895), t70436, uint32_t(2)); }); });
(void)({ const Value t70437 = x_36776; ({ const Value t70438[] = {Value((p_36784 - 6.0)), add(Y_36778, Value(8.0))}; invoke(t70437, NM(180), SITE(43896), t70438, uint32_t(2)); }); });
(void)({ const Value t70439 = x_36776; invoke(t70439, NM(179), SITE(43897), nullptr, uint32_t(0)); });
(void)({ const Value t70440 = TX(1411); set(x_36776, NM(25), t70440, SITE(43898)); t70440; });
(void)({ const Value t70441 = x_36776; invoke(t70441, NM(176), SITE(43899), nullptr, uint32_t(0)); });
(void)({ const Value t70442 = TX(2484); set(x_36776, NM(173), t70442, SITE(43900)); t70442; });
(void)({ const double t70443 = 1.0; set(x_36776, NM(177), Value(t70443), SITE(43901)); t70443; });
(void)({ const Value t70444 = x_36776; invoke(t70444, NM(178), SITE(43902), nullptr, uint32_t(0)); });
(void)({ const Value t70446 = ({ const Value t70445[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t70445, uint32_t(2)); }); set(x_36776, NM(24), t70446, SITE(43903)); t70446; });
(void)({ const Value t70447 = c2_36786; set(x_36776, NM(25), t70447, SITE(43904)); t70447; });
(void)({ const Value t70448 = x_36776; ({ const Value t70449[] = {(in__36785 ? TX(2485) : (less(pos_36780, Value(0.0), 1) ? glue({({ const Value t70450 = G.U_21; ({ const Value t70451[] = {TX(2486), pos_36780, Value(1.0)}; invoke(t70450, NM(77), SITE(43905), t70451, uint32_t(3)); }); }), TX(2487)}) : glue({({ const Value t70452 = G.U_21; ({ const Value t70453[] = {TX(2486), Value((-num(pos_36780))), Value(1.0)}; invoke(t70452, NM(77), SITE(43906), t70453, uint32_t(3)); }); }), TX(2488)}))), Value((X_36777 - W9_36779)), Value((num(Y_36778) - 9.0))}; invoke(t70448, NM(29), SITE(43907), t70449, uint32_t(3)); }); });
return undefined;
}
// function 112919
Value w4412(const Call& c) { (void)c;     Value a2_36950 = c[0]; Value b_36951 = c[1]; 
return Value(({ const double t70862 = ({ Value t70860 = get(b_36951, NM(232), SITE(44185)); (num(t70860) - num(get(a2_36950, NM(232), SITE(44186)))); }); truthy(t70862) ? t70862 : ({ Value t70861 = get(a2_36950, NM(135), SITE(44187)); (num(t70861) - num(get(b_36951, NM(135), SITE(44188)))); }); }));
}
// pt 113827
Value f4512(double t_37547, Value a2_37541, Value b_37542, Value sag_37543) { 
return listed({({ Value t72026 = element(a2_37541, 0.0); add(t72026, Value((({ Value t72025 = element(b_37542, 0.0); (num(t72025) - num(element(a2_37541, 0.0))); }) * t_37547))); }), Value(({ Value t72029 = ({ Value t72028 = element(a2_37541, 1.0); add(t72028, Value((({ Value t72027 = element(b_37542, 1.0); (num(t72027) - num(element(a2_37541, 1.0))); }) * t_37547))); }); (num(t72029) - (((4.0 * num(sag_37543)) * t_37547) * (1.0 - t_37547))); })), ({ Value t72031 = element(a2_37541, 2.0); add(t72031, Value((({ Value t72030 = element(b_37542, 2.0); (num(t72030) - num(element(a2_37541, 2.0))); }) * t_37547))); })});
}
// function 116943
Value w4611(const Call& c) { Globals& G = *now_; (void)c;   Box* h4_38143 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value have2_38138 = c.fn->held_()[1]; const Value l_38136 = c.fn->held_()[2]; const Value e_38142 = c.fn->held_()[3];  Value v_38144 = c[0]; Value i_38145 = c[1]; 
while ((({ Value t72892 = h4_38143->v; less(t72892, Value((num(lengthOf(have2_38138, SITE(45371))) - 1.0)), 0); }) && less(element(have2_38138, add(h4_38143->v, Value(1.0))), i_38145, 2))) {
(h4_38143->v = Value((num(h4_38143->v) + 1.0)));
}
Value a2_38146 = element(have2_38138, h4_38143->v); Value b_38147 = element(have2_38138, ({ double t72893 = (num(lengthOf(have2_38138, SITE(45372))) - 1.0); Jmin(t72893, num(add(h4_38143->v, Value(1.0)))); }));
return ((less(i_38145, a2_38146, 2) || equal(a2_38146, b_38147)) ? element(element(l_38136, a2_38146), e_38142) : ({ const Value t72894[] = {element(element(l_38136, a2_38146), e_38142), element(element(l_38136, b_38147), e_38142), Value(({ double t72895 = (num(i_38145) - num(a2_38146)); (t72895 / (num(b_38147) - num(a2_38146))); }))}; call(G.mix3_225, undefined, t72894, uint32_t(3)); }));
}
// function 117267
Value w4670(const Call& c) { (void)c;   const Value c2_38410 = c.fn->held_()[0]; const double x_38464 = num(c.fn->held_()[1]); const double tw_38407 = num(c.fn->held_()[2]); const double kE_38409 = num(c.fn->held_()[3]); const double y_38465 = num(c.fn->held_()[4]); const double th2_38408 = num(c.fn->held_()[5]);  const Value t73972 = listOf(c[0]); Value a2_38477 = element(t73972, 0.0); Value b_38478 = element(t73972, 1.0); Value i_38479 = c[1]; 
return ({ const Value t73973 = c2_38410; const Value t73974 = element(t73973, (truthy(i_38479) ? TX(106) : TX(107))); ({ const Value t73975[] = {Value(f4667(a2_38477, x_38464, tw_38407, kE_38409)), Value(f4668(b_38478, y_38465, th2_38408, kE_38409))}; call(t73974, t73973, t73975, uint32_t(2)); }); });
}
// function 117423
Value w4689(const Call& c) { (void)c;   const Value P05_38577 = c.fn->held_()[0];  Value a2_38588 = c[0]; Value i_38589 = c[1]; 
return Value(std::fabs((num(a2_38588) - num(element(P05_38577, i_38589)))));
}
// function 117593
Value w4730(const Call& c) { (void)c;     Value v_38805 = c[0]; Value q2_38806 = c[1]; 
return add(v_38805, element(get(q2_38806, NM(236), SITE(46164)), 1.0));
}
// function 117618
Value w4736(const Call& c) { (void)c;   const Value skin3_38660 = c.fn->held_()[0];  Value p_38820 = c[0]; 
return Value(({ Value t74316 = get(skin3_38660, NM(13), SITE(46186)); (num(t74316) - num(element(p_38820, 1.0))); }));
}
// function 117685
Value w4756(const Call& c) { (void)c;   const Value q2_38890 = c.fn->held_()[0]; const Value nor_38651 = c.fn->held_()[1];  const Value t74373 = listOf(c[0]); Value a2_38899 = element(t74373, 0.0); Value b_38900 = element(t74373, 1.0); 
return ({ const Value t74374[] = {element(element(nor_38651, a2_38899), b_38900)}; call(q2_38890, undefined, t74374, uint32_t(1)); });
}
// function 117890
Value w4792(const Call& c) { (void)c;   const Value rod3_38667 = c.fn->held_()[0];   
return rod3_38667;
}
// piece2 137548
Value f4938(Value a2_40016, Value b_40017, Value mid5_40018, Value half5_40019, Value ya_40020, Value yb_40021, Value c0_40022, Value c1_40023, Value c2_40024, Value da_40025, Value db5_40026, Value lat2_40027, Value q2_40028, Value T5_39999, Value E2_40000, Box* n3_40001) { Globals& G = *now_; 
(void)({ const Value t76269 = T5_39999; ({ const Value t76270[] = {a2_40016, G.Q2_4349}; invoke(t76269, NM(53), SITE(47112), t76270, uint32_t(2)); }); });
(void)({ const Value t76271 = T5_39999; ({ const Value t76272[] = {b_40017, G.R2_4350}; invoke(t76271, NM(53), SITE(47113), t76272, uint32_t(2)); }); });
for (Walk t76273(G.CORNER3_4358); t76273.next();) { const Value t76274 = listOf(t76273.now()); Value e_40029 = element(t76274, 0.0); Value k_40030 = element(t76274, 1.0);
(void)({ Value t76275 = (truthy(e_40029) ? G.R2_4350 : G.Q2_4349); Value t76276 = add(mid5_40018, Value((num(k_40030) * num(half5_40019)))); Value t76277 = (truthy(e_40029) ? yb_40021 : ya_40020); double t76278 = (num(k_40030) * num(half5_40019)); double t76279 = (num((truthy(e_40029) ? b_40017 : a2_40016)) - num(lat2_40027)); f4937(t76275, t76276, t76277, t76278, t76279, c0_40022, c1_40023, c2_40024, (truthy(e_40029) ? db5_40026 : da_40025), q2_40028, E2_40000, n3_40001); });
}
return undefined;
}
// function 146475
Value w5021(const Call& c) { Globals& G = *now_; (void)c;     Value f3_40722 = c[0]; 
return glue({TX(2753), ({ const Value t77728[] = {f3_40722}; call(G.esc_4613, undefined, t77728, uint32_t(1)); }), TX(2695)});
}
// studio 146614
Value f5035(Value x_40749, Value i_40750, double X_40751, double Y_40752, double k_40753, Value w_40754, double d_40755, Value opt_40756, Value floor9_40757) { Globals& G = *now_; 
Value a2_40758 = element(G.ART_1497, i_40750); double m3_40759 = (X_40751 + ((num(({ Value t77778 = get(a2_40758, NM(561), SITE(48169)); add(t77778, get(a2_40758, NM(563), SITE(48170))); })) / 2.0) * k_40753)); double L3_40760 = (num(lengthOf(a2_40758, SITE(48171))) * k_40753); double H6_40761 = (num(get(a2_40758, NM(40), SITE(48172))) * k_40753);
(void)({ const Value t77779 = x_40749; invoke(t77779, NM(31), SITE(48173), nullptr, uint32_t(0)); });
(void)({ const Value t77780 = x_40749; invoke(t77780, NM(174), SITE(48174), nullptr, uint32_t(0)); });
(void)({ const Value t77781 = x_40749; ({ const Value t77782[] = {Value(0.0), Value(0.0), w_40754, Value((Y_40752 - 5.0))}; invoke(t77781, NM(229), SITE(48175), t77782, uint32_t(4)); }); });
(void)({ const Value t77783 = x_40749; invoke(t77783, NM(305), SITE(48176), nullptr, uint32_t(0)); });
(void)f5036(m3_40759, (Y_40752 - (H6_40761 * 0.62)), (L3_40760 * 0.74), (H6_40761 * 1.25), listed({listed({Value(0.0), TX(2758)}), listed({Value(0.45), TX(2759)}), listed({Value(1.0), TX(2760)})}), x_40749);
(void)({ const Value t77784 = x_40749; invoke(t77784, NM(38), SITE(48177), nullptr, uint32_t(0)); });
(void)({ const Value t77785 = x_40749; invoke(t77785, NM(31), SITE(48178), nullptr, uint32_t(0)); });
(void)({ const Value t77786 = x_40749; invoke(t77786, NM(174), SITE(48179), nullptr, uint32_t(0)); });
(void)({ const Value t77787 = x_40749; ({ const Value t77788[] = {Value(0.0), Value((Y_40752 - 5.0)), w_40754, add(floor9_40757, Value(5.0))}; invoke(t77787, NM(229), SITE(48180), t77788, uint32_t(4)); }); });
(void)({ const Value t77789 = x_40749; invoke(t77789, NM(305), SITE(48181), nullptr, uint32_t(0)); });
(void)({ double t77790 = (num(floor9_40757) * 1.05); f5036(m3_40759, (Y_40752 - 5.0), (L3_40760 * 0.72), t77790, listed({listed({Value(0.0), TX(2761)}), listed({Value(0.5), TX(2762)}), listed({Value(1.0), TX(2760)})}), x_40749); });
(void)({ const Value t77791 = x_40749; invoke(t77791, NM(38), SITE(48182), nullptr, uint32_t(0)); });
Value c2_40763 = ({ const Value t77792 = global(NM(5), SITE(48183)); ({ const Value t77793[] = {TX(18)}; invoke(t77792, NM(39), SITE(48184), t77793, uint32_t(1)); }); });
(void)({ const double t77794 = Jround((num(w_40754) * d_40755)); set(c2_40763, NM(27), Value(t77794), SITE(48185)); t77794; });
(void)({ const double t77795 = Jround((num(floor9_40757) * d_40755)); set(c2_40763, NM(40), Value(t77795), SITE(48186)); t77795; });
Value r_40764 = ({ const Value t77796 = c2_40763; ({ const Value t77797[] = {TX(19)}; invoke(t77796, NM(41), SITE(48187), t77797, uint32_t(1)); }); });
(void)({ const Value t77798 = r_40764; ({ const Value t77799[] = {Value(d_40755), Value(d_40755)}; invoke(t77798, NM(170), SITE(48188), t77799, uint32_t(2)); }); });
(void)({ const Value t77800 = r_40764; invoke(t77800, NM(31), SITE(48189), nullptr, uint32_t(0)); });
(void)({ const Value t77801 = r_40764; ({ const Value t77802[] = {Value(1.0), Value((-1.0))}; invoke(t77801, NM(170), SITE(48190), t77802, uint32_t(2)); }); });
(void)f1685(r_40764, i_40750, Value(X_40751), Value(0.0), Value(k_40753), opt_40756);
(void)({ const Value t77803 = r_40764; invoke(t77803, NM(38), SITE(48191), nullptr, uint32_t(0)); });
(void)({ const Value t77804 = TX(1917); set(r_40764, NM(235), t77804, SITE(48192)); t77804; });
Value g_40765 = ({ const Value t77805 = r_40764; ({ const Value t77806[] = {Value(0.0), Value(0.0), Value(0.0), floor9_40757}; invoke(t77805, NM(280), SITE(48193), t77806, uint32_t(4)); }); });
(void)({ const Value t77807 = g_40765; ({ const Value t77808[] = {Value(0.0), TX(2763)}; invoke(t77807, NM(43), SITE(48194), t77808, uint32_t(2)); }); });
(void)({ const Value t77809 = g_40765; ({ const Value t77810[] = {Value(0.45), TX(2764)}; invoke(t77809, NM(43), SITE(48195), t77810, uint32_t(2)); }); });
(void)({ const Value t77811 = g_40765; ({ const Value t77812[] = {Value(0.85), TX(1496)}; invoke(t77811, NM(43), SITE(48196), t77812, uint32_t(2)); }); });
(void)({ const Value t77813 = g_40765; set(r_40764, NM(25), t77813, SITE(48197)); t77813; });
(void)({ const Value t77814 = r_40764; ({ const Value t77815[] = {Value(0.0), Value(0.0), w_40754, floor9_40757}; invoke(t77814, NM(44), SITE(48198), t77815, uint32_t(4)); }); });
(void)({ const Value t77816 = x_40749; ({ const Value t77817[] = {c2_40763, Value(0.0), Value(Y_40752), w_40754, floor9_40757}; invoke(t77816, NM(46), SITE(48199), t77817, uint32_t(5)); }); });
(void)f5036(m3_40759, (Y_40752 + 0.5), (L3_40760 * 0.52), Jmax(3.0, (k_40753 * 0.1)), listed({listed({Value(0.0), TX(2765)}), listed({Value(0.75), TX(1549)}), listed({Value(1.0), TX(1496)})}), x_40749);
for (Walk t77818(get(a2_40758, NM(610), SITE(48200))); t77818.next();) { Value q2_40774 = t77818.now();
(void)({ double t77819 = (X_40751 + (num(get(q2_40774, NM(7), SITE(48201))) * k_40753)); double t77820 = ((num(get(q2_40774, NM(152), SITE(48202))) * k_40753) * 0.7); f5036(t77819, (Y_40752 + 0.5), t77820, 2.6, listed({listed({Value(0.0), TX(2766)}), listed({Value(1.0), TX(1496)})}), x_40749); });
}
return undefined;
}
// function 147121
Value w5053(const Call& c) { (void)c;   const Value g_40845 = c.fn->held_()[0];  Value v_40859 = c[0]; Value i_40860 = c[1]; 
return Value((num(element(g_40845, i_40860)) - num(v_40859)));
}
// function 157810
Value w5226(const Call& c) { (void)c;   const Value q2_41541 = c.fn->held_()[0];  Value k2_41550 = c[0]; 
return Value(!truthy(({ const Value t79480 = q2_41541; ({ const Value t79481[] = {k2_41550}; invoke(t79480, NM(292), SITE(49695), t79481, uint32_t(1)); }); })));
}
// function 158639
Value w5318(const Call& c) { (void)c;   const Value here3_41860 = c.fn->held_()[0]; const Value had_41859 = c.fn->held_()[1];  Value t_41867 = c[0]; 
return Value((!truthy(({ const Value t80441 = here3_41860; ({ const Value t80442[] = {t_41867}; invoke(t80441, NM(292), SITE(50525), t80442, uint32_t(1)); }); })) && !truthy(({ const Value t80443 = had_41859; ({ const Value t80444[] = {t_41867}; invoke(t80443, NM(292), SITE(50526), t80444, uint32_t(1)); }); }))));
}
// function 159814
Value w5359(const Call& c) { Globals& G = *now_; (void)c;     Value i_42016 = c[0]; 
return ({ const Value t80914 = ({ Value t80912; t80912 = element(({ const Value t80913 = element(G.T4_4933, i_42016); if (t80913.none()) goto L80911; get(t80913, NM(1914), SITE(50947)); }), 2.0); L80911: t80912; }); !t80914.none() ? t80914 : Value(99.0); });
}
// function 159967
Value w5380(const Call& c) { (void)c;     Value x_42076 = c[0]; 
return get(x_42076, NM(140), SITE(51263));
}
// finishLadder 160537
Value f5427(Value s2_42272, Value e_42273) { Globals& G = *now_; 
if (truthy(get(e_42273, NM(2178), SITE(52294)))) {
{
(void)({ const Value t82157 = TX(2925); set(e_42273, NM(2205), t82157, SITE(52295)); t82157; });
if (truthy(get(e_42273, NM(2155), SITE(52296)))) {
(void)({ const Value t82158[] = {s2_42272, e_42273, get(e_42273, NM(2155), SITE(52297)), Value(2.0)}; call(G.gain_5141, undefined, t82158, uint32_t(4)); });
}
return undefined;
}
}
bool wonIt_42274 = (equal(get(e_42273, NM(1799), SITE(52298)), TX(3377)) || equal(get(e_42273, NM(1799), SITE(52299)), TX(3387)));
if ((!wonIt_42274 && ({ Value t82159 = get(e_42273, NM(2191), SITE(52300)); !equal(t82159, get(e_42273, NM(15), SITE(52301))); }))) {
(void)({ const Value t82160[] = {s2_42272, e_42273, get(e_42273, NM(2155), SITE(52302)), Value(10.0)}; call(G.gain_5141, undefined, t82160, uint32_t(4)); });
}
if (truthy(get(e_42273, NM(2192), SITE(52303)))) {
{
(void)({ const Value t82161 = get(e_42273, NM(2155), SITE(52304)); set(e_42273, NM(2205), t82161, SITE(52305)); t82161; });
(void)({ const Value t82162[] = {s2_42272, e_42273, get(e_42273, NM(2155), SITE(52306)), Value(5.0)}; call(G.gain_5141, undefined, t82162, uint32_t(4)); });
return undefined;
}
}
Value l_42275 = f5388(s2_42272, e_42273, (wonIt_42274 ? TX(2925) : get(e_42273, NM(2155), SITE(52307))));
while (less(lengthOf(l_42275, SITE(52308)), Value(1.0), 1)) {
{
Value next3_42276 = Value(array());
{ double j_42277 = 0.0;
for (; ({ double t82164 = j_42277; less(Value(t82164), lengthOf(l_42275, SITE(52309)), 0); }); (void)(j_42277 = (j_42277 + 2.0))) {
{
Value x_42278 = ({ Value t82165 = l_42275; element(t82165, j_42277); }); Value y_42279 = ({ Value t82166 = l_42275; element(t82166, (j_42277 + 1.0)); }); Value w_42280 = (equal(x_42278, TX(2925)) ? y_42279 : (equal(y_42279, TX(2925)) ? x_42278 : f5392(s2_42272, e_42273, x_42278, y_42279)));
(void)({ const Value t82167[] = {s2_42272, e_42273, w_42280, Value(10.0)}; call(G.gain_5141, undefined, t82167, uint32_t(4)); });
if (((equal(lengthOf(l_42275, SITE(52310)), Value(2.0)) && !equal(x_42278, TX(2925))) && !equal(y_42279, TX(2925)))) {
(void)({ const Value t82168[] = {s2_42272, e_42273, (equal(w_42280, x_42278) ? y_42279 : x_42278), Value(2.0)}; call(G.gain_5141, undefined, t82168, uint32_t(4)); });
}
(void)({ const Value t82169 = next3_42276; ({ const Value t82170[] = {w_42280}; invoke(t82169, NM(2), SITE(52311), t82170, uint32_t(1)); }); });
}
} }
(void)(l_42275 = next3_42276);
}
}
(void)({ const Value t82171 = element(l_42275, 0.0); set(e_42273, NM(2205), t82171, SITE(52312)); t82171; });
(void)({ const Value t82172[] = {s2_42272, e_42273, element(l_42275, 0.0), Value(5.0)}; call(G.gain_5141, undefined, t82172, uint32_t(4)); });
return undefined;
}
// swap3 160747
Value f5449(Value c2_42354) { Globals& G = *now_; 
if ((!truthy(c2_42354) || !truthy(({ const Value t82522 = G.GONE_4619; ({ const Value t82523[] = {get(c2_42354, NM(135), SITE(52653))}; invoke(t82522, NM(57), SITE(52654), t82523, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t82524 = 14.0; set(c2_42354, NM(135), Value(t82524), SITE(52655)); t82524; });
for (Walk t82525(listed({TX(2777), TX(2778), TX(2779), TX(2417), TX(2438)})); t82525.next();) { Value k_42355 = t82525.now();
(void)eraseAt(c2_42354, k_42355);
}
(void)({ const Value t82526 = Value(array()); set(c2_42354, NM(1969), t82526, SITE(52656)); t82526; });
(void)({ const double t82527 = 1.0; set(c2_42354, NM(1978), Value(t82527), SITE(52657)); t82527; });
return undefined;
}
Value w5449(const Call& c) { (void)c;  return Value(f5449(c[0])); }
// hint 160844
Value w5490(const Call& c) { Globals& G = *now_; (void)c;     Value s2_42431 = c[0]; Value screen5_42432 = c[1]; Value arg_42433 = c[2]; 
if ((!equal(screen5_42432, TX(3664)) && (less(get(get(s2_42431, NM(1969), SITE(52899)), NM(989), SITE(52900)), Value(2.0), 1) || less(get(s2_42431, NM(411), SITE(52901)), Value(1.0), 1)))) {
return TX(2);
}
Value e_42434 = get(s2_42431, NM(2090), SITE(52902));
if (truthy(e_42434)) {
return (equal(get(e_42434, NM(1799), SITE(52913)), TX(553)) ? (truthy(get(e_42434, NM(1781), SITE(52903))) ? TX(3710) : TX(3711)) : ((!equal(get(e_42434, NM(1799), SITE(52911)), TX(3360)) || !truthy(get(e_42434, NM(2108), SITE(52912)))) ? TX(2) : ((less(get(e_42434, NM(2146), SITE(52908)), Value(0.0), 1) && !truthy(lengthOf(({ const Value t82805[] = {({ const Value t82807 = ({ const Value t82806[] = {s2_42431}; call(G.carOf_5128, undefined, t82806, uint32_t(1)); }); truthy(t82807) ? t82807 : made(SHAPE(865), {Value(array())}); }), get(e_42434, NM(1360), SITE(52909)), ({ const Value t82808[] = {e_42434}; call(G.groundOf_5018, undefined, t82808, uint32_t(1)); })}; call(G.lastRuns_5024, undefined, t82805, uint32_t(3)); }), SITE(52910)))) ? (truthy(get(e_42434, NM(882), SITE(52905))) ? TX(3712) : glue({TX(3713), ({ const Value t82803[] = {get(e_42434, NM(135), SITE(52904))}; call(G.marked_4944, undefined, t82803, uint32_t(1)); }), TX(2846)})) : (truthy(get(e_42434, NM(882), SITE(52907))) ? TX(2) : glue({TX(3714), ({ const Value t82804[] = {get(e_42434, NM(135), SITE(52906))}; call(G.marked_4944, undefined, t82804, uint32_t(1)); }), TX(3715)})))));
}
if (equal(screen5_42432, TX(2937))) {
return (truthy(({ const Value t82813 = get(s2_42431, NM(2081), SITE(52924)); truthy(t82813) ? t82813 : get(s2_42431, NM(2049), SITE(52925)); })) ? TX(2) : ((!truthy(lengthOf(get(s2_42431, NM(1417), SITE(52921)), SITE(52922))) && !truthy(get(s2_42431, NM(2082), SITE(52923)))) ? TX(3716) : (truthy(({ const Value t82812 = ({ const Value t82811 = get(get(s2_42431, NM(1969), SITE(52914)), NM(989), SITE(52915)); truthy(t82811) ? t82811 : Value((!truthy(get(s2_42431, NM(2082), SITE(52916))) && !truthy(({ const Value t82809 = get(s2_42431, NM(1417), SITE(52917)); ({ const Value t82810[] = {Value(function(w5491, "", 1, {s2_42431}, 2))}; invoke(t82809, NM(55), SITE(52918), t82810, uint32_t(1)); }); })))); }); truthy(t82812) ? t82812 : Value(!truthy(get(element(get(f5457(s2_42431), NM(2214), SITE(52919)), 1.0), NM(2062), SITE(52920)))); })) ? TX(2) : f5487(s2_42431))));
}
if (equal(screen5_42432, TX(3677))) {
return (truthy(lengthOf(get(s2_42431, NM(1417), SITE(52926)), SITE(52927))) ? TX(2) : TX(3717));
}
if (equal(screen5_42432, TX(3664))) {
{
Value q2_42436 = f5358(s2_42431, arg_42433); Value c2_42437 = ({ const Value t82816 = get(s2_42431, NM(2082), SITE(52928)); truthy(t82816) ? t82816 : element(({ const Value t82814 = get(s2_42431, NM(1417), SITE(52929)); ({ const Value t82815[] = {Value(function(w5492, "", 1, {q2_42436}, 2))}; invoke(t82814, NM(52), SITE(52930), t82815, uint32_t(1)); }); }), 0.0); }); double late3_42438 = (truthy(({ const Value t82823 = c2_42437; !truthy(t82823) ? t82823 : get(q2_42436, NM(2148), SITE(52935)); })) ? ({ Value t82822 = ({ const Value t82817[] = {c2_42437}; call(G.expected_5025, undefined, t82817, uint32_t(1)); }); (num(t82822) - num(({ const Value t82818 = global(NM(14), SITE(52931)); ({ Arr* t82819 = array(1); spread(t82819, ({ const Value t82820 = get(q2_42436, NM(1417), SITE(52932)); ({ const Value t82821[] = {Value(function(w5493, "", 1, {}, 2))}; invoke(t82820, NM(16), SITE(52933), t82821, uint32_t(1)); }); })); const Value t82819r = invoke(t82818, NM(302), SITE(52934), t82819->a, uint32_t(t82819->n)); keep(t82819); t82819r; }); }))); }) : 0.0);
if ((late3_42438 > 0.4)) {
return glue({TX(3718), ((late3_42438 > 1.5) ? add(Value(Jround(late3_42438)), TX(3719)) : TX(3720)), TX(3721)});
}
return (truthy(({ const Value t82829 = ({ const Value t82828 = ({ const bool t82827 = !truthy(({ Value t82825; t82825 = ({ const Value t82826 = q2_42436; if (t82826.none()) goto L82824; get(t82826, NM(2108), SITE(52936)); }); L82824: t82825; })); t82827 ? Value(t82827) : get(q2_42436, NM(882), SITE(52937)); }); truthy(t82828) ? t82828 : Value(less(get(get(s2_42431, NM(1969), SITE(52938)), NM(989), SITE(52939)), Value(2.0), 1)); }); truthy(t82829) ? t82829 : Value(less(get(s2_42431, NM(411), SITE(52940)), Value(1.0), 1)); })) ? TX(2) : TX(3722));
}
}
return TX(2);
}
// wreck 161725
Value w5519(const Call& c) { Globals& G = *now_; (void)c;     Value p_42581 = c[0]; Value x_42582 = c[1]; Value y_42583 = c[2]; Value k_42584 = c[3]; const Value t83206 = listOf(c[4]); Value i_42585 = element(t83206, 0.0); Value coat3_42586 = element(t83206, 1.0); Value u_42587 = element(t83206, 2.0); Value hollow_42588 = c[5]; 
Value A3_42589 = element(G.ART_1497, i_42585); Value n3_42590 = lengthOf(get(A3_42589, NM(610), SITE(53170)), SITE(53171)); Value off3_42591 = (less(u_42587, Value(0.25), 1) ? (less(u_42587, Value(0.5), 1) ? ({ const Value t83207 = get(A3_42589, NM(610), SITE(53172)); ({ const Value t83208[] = {Value(function(w5520, "", 2, {}, 2))}; invoke(t83207, NM(16), SITE(53173), t83208, uint32_t(1)); }); }) : listed({Value((num(n3_42590) - 1.0))})) : null);
(void)({ const Value t83209 = p_42581; ({ const Value t83210[] = {i_42585, x_42582, y_42583, k_42584, made(SHAPE(873), {coat3_42586, Value(1.0), off3_42591, hollow_42588})}; invoke(t83209, NM(957), SITE(53174), t83210, uint32_t(5)); }); });
if (truthy(off3_42591)) {
for (Walk t83211(off3_42591); t83211.next();) { Value q2_42594 = t83211.now();
(void)({ const Value t83212 = p_42581; ({ const Value t83213[] = {Value((num(add(x_42582, Value((num(get(element(get(A3_42589, NM(610), SITE(53175)), q2_42594), NM(7), SITE(53176))) * num(k_42584))))) - 0.02)), y_42583, Value(0.04), Value(((num(get(element(get(A3_42589, NM(610), SITE(53177)), q2_42594), NM(8), SITE(53178))) * num(k_42584)) * 0.8)), TX(3821), Value(0.0)}; invoke(t83212, NM(152), SITE(53179), t83213, uint32_t(6)); }); });
}
}
if (less(u_42587, Value(0.75), 1)) {
(void)({ const Value t83214 = p_42581; ({ const Value t83215[] = {add(x_42582, Value((0.1 * num(k_42584)))), add(y_42583, Value((0.3 * num(k_42584)))), Value((0.5 * num(k_42584))), Value((0.5 * num(k_42584))), TX(3822), Value(0.0)}; invoke(t83214, NM(152), SITE(53180), t83215, uint32_t(6)); }); });
}
return undefined;
}
// put7 161739
Value f5522(Value id_42605, double x_42606, double y_42607, Value on13_42608, Value more7_42609, Value W9_42603) { Globals& G = *now_; 
const Value t83239 = listOf(({ const Value t83238 = ({ const Value t83237 = ({ Value t83230; t83230 = ({ const Value t83231 = more7_42609; if (t83231.none()) goto L83229; get(t83231, NM(192), SITE(53193)); }); L83229: t83230; }); truthy(t83237) ? t83237 : ({ Value t83236 = G.SIZE3_5206; element(t83236, ({ const Value t83235 = ({ Value t83233; t83233 = ({ const Value t83234 = more7_42609; if (t83234.none()) goto L83232; get(t83234, NM(2222), SITE(53194)); }); L83232: t83233; }); truthy(t83235) ? t83235 : id_42605; })); }); }); truthy(t83238) ? t83238 : listed({Value(0.3), Value(0.3)}); })); Value w_42610 = element(t83239, 0.0); Value h5_42611 = element(t83239, 1.0);
(void)({ const Value t83240 = W9_42603; ({ const Value t83241[] = {({ Obj* t83242 = object(7); t83242->put(NM(49), id_42605); t83242->put(NM(7), Value(x_42606)); t83242->put(NM(8), Value(y_42607)); t83242->put(NM(4), w_42610); t83242->put(NM(197), h5_42611); t83242->put(NM(126), on13_42608); copyInto(t83242, more7_42609); Value{t83242}; })}; invoke(t83240, NM(2), SITE(53195), t83241, uint32_t(1)); }); });
return undefined;
}
// function 162831
Value w5626(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42955 = c[0]; 
return ({ const Value t83965[] = {p2_42955}; call(G.silencer_1706, undefined, t83965, uint32_t(1)); });
}
// function 163294
Value w5672(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43016 = c.fn->held_()[0];  Value p2_43117 = c[0]; 
return ({ const Value t84379[] = {p2_43117, made(SHAPE(899), {get(s2_43016, NM(1855), SITE(53881))})}; call(G.under10_5289, undefined, t84379, uint32_t(2)); });
}
// function 163697
Value w5705(const Call& c) { (void)c;   const Value X_43202 = c.fn->held_()[0]; const Value y_43210 = c.fn->held_()[1]; const Value G17_43200 = c.fn->held_()[2]; const double down5_43209 = num(c.fn->held_()[3]); const Value show4_43211 = c.fn->held_()[4]; const Value hx7_43215 = c.fn->held_()[5]; const double dir_43206 = num(c.fn->held_()[6]); const Value hy2_43216 = c.fn->held_()[7]; const bool clu_43207 = truthy(c.fn->held_()[8]); const bool fresh4_43213 = truthy(c.fn->held_()[9]); const double nose_43212 = num(c.fn->held_()[10]); const Value t_43208 = c.fn->held_()[11];  Value p_43217 = c[0]; 
(void)({ const Value t84585 = p_43217; ({ const Value t84586[] = {X_43202, Value(0.0), Value(function(w5706, "", 1, {y_43210}, 2))}; invoke(t84585, NM(447), SITE(53996), t84586, uint32_t(3)); }); });
(void)({ const Value t84587 = p_43217; ({ const Value t84588[] = {X_43202, y_43210, Value(function(w5707, "", 1, {G17_43200, Value(down5_43209)}, 2)), Value(0.0), get(G17_43200, NM(2234), SITE(53997)), Value(1.0)}; invoke(t84587, NM(447), SITE(53998), t84588, uint32_t(6)); }); });
if (truthy(show4_43211)) {
(void)({ const Value t84589 = p_43217; ({ const Value t84590[] = {add(hx7_43215, Value((dir_43206 * 0.04))), add(hy2_43216, Value(0.02)), Value(function(w5708, "", 1, {Value(clu_43207), Value(fresh4_43213)}, 2)), Value((clu_43207 ? 0.0 : (0.25 * dir_43206))), Value((clu_43207 ? 1.15 : 0.9))}; invoke(t84589, NM(447), SITE(53999), t84590, uint32_t(5)); }); });
}
if (truthy(({ const Value t84592 = ({ const Value t84591 = show4_43211; !truthy(t84591) ? t84591 : Value((nose_43212 > 0.5)); }); !truthy(t84592) ? t84592 : Value(!clu_43207); }))) {
{ double n3_43221 = 0.0;
for (; (n3_43221 < 3.0); (n3_43221 = (n3_43221 + 1.0))) {
(void)({ const Value t84594 = p_43217; ({ const Value t84595[] = {listed({listed({add(hx7_43215, Value((dir_43206 * (0.02 + (n3_43221 * 0.03))))), add(hy2_43216, Value(0.06))}), listed({add(hx7_43215, Value((dir_43206 * (0.03 + (n3_43221 * 0.03))))), ({ Value t84597 = add(hy2_43216, Value(0.1)); add(t84597, Value((0.02 * std::sin(({ double t84596 = (num(t_43208) * 6.0); (t84596 + n3_43221); }))))); })})}), TX(4126), Value(0.006)}; invoke(t84594, NM(198), SITE(54000), t84595, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 164948
Value w5801(const Call& c) { (void)c;     Value p3_43542 = c[0]; 
(void)({ const Value t85735 = p3_43542; ({ const Value t85736[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.3), TX(4088), Value(1.0), Value(0.008)}; invoke(t85735, NM(152), SITE(54586), t85736, uint32_t(7)); }); });
(void)({ const Value t85737 = p3_43542; ({ const Value t85738[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.045), TX(1676), Value(1.0), Value(0.008)}; invoke(t85737, NM(152), SITE(54587), t85738, uint32_t(7)); }); });
return undefined;
}
// function 164952
Value w5802(const Call& c) { (void)c;     Value p3_43543 = c[0]; 
(void)({ const Value t85739 = p3_43543; ({ const Value t85740[] = {Value((-0.018)), Value(0.16), Value(0.036), Value(0.13), TX(4115), Value(1.0), Value(0.012)}; invoke(t85739, NM(152), SITE(54588), t85740, uint32_t(7)); }); });
(void)({ const Value t85741 = p3_43543; ({ const Value t85742[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.0), Value(0.0)})}), TX(1748), Value(0.012)}; invoke(t85741, NM(198), SITE(54589), t85742, uint32_t(3)); }); });
return undefined;
}
// function 164965
Value w5804(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_43546 = c.fn->held_()[0];  Value p3_43547 = c[0]; 
return ({ const Value t85747[] = {p3_43547, L3_43546}; call(G.spanner_1716, undefined, t85747, uint32_t(2)); });
}
// function 165278
Value w5831(const Call& c) { (void)c;   const Value t_43588 = c.fn->held_()[0];  Value p3_43609 = c[0]; 
(void)({ const Value t85930 = p3_43609; ({ const Value t85931[] = {Value(9.0), Value((-0.07)), Value(0.0), Value(0.055), made(SHAPE(918), {Value(1.0)})}; invoke(t85930, NM(957), SITE(54706), t85931, uint32_t(5)); }); });
(void)({ const Value t85932 = p3_43609; ({ const Value t85933[] = {Value(0.0), Value(0.07), Value(function(w5832, "", 1, {t_43588}, 2)), Value(0.0), Value(0.7)}; invoke(t85932, NM(447), SITE(54707), t85933, uint32_t(5)); }); });
return undefined;
}
// function 166127
Value w5885(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43756 = c.fn->held_()[0]; const Value t2_43749 = c.fn->held_()[1]; const Value G17_43742 = c.fn->held_()[2]; const Value z_43748 = c.fn->held_()[3]; const Value P15_43741 = c.fn->held_()[4];  Value p_43762 = c[0]; 
if (less(t_43756, add(t2_43749, Value(0.7)), 1)) {
(void)({ const Value t86399[] = {p_43762, G17_43742}; call(G.wiper_5420, undefined, t86399, uint32_t(2)); });
}
if (less(t_43756, Value((num(get(z_43748, NM(147), SITE(54929))) - 1.5)), 1)) {
(void)({ const Value t86400 = p_43762; ({ const Value t86401[] = {Value((num(get(P15_43741, NM(198), SITE(54930))) - 0.5)), Value(1.06), Value(function(w5886, "", 1, {}, 2))}; invoke(t86400, NM(447), SITE(54931), t86401, uint32_t(3)); }); });
}
return undefined;
}
// filmOf 166554
Value f6012(Value a2_44147, Value s2_44148, Value n3_44149, Value coat3_44150) { Globals& G = *now_; 
Value d0_44151 = ({ Value t87023; t87023 = ({ const Value t87024 = get(s2_44148, NM(1982), SITE(55384)); if (t87024.none()) goto L87022; get(t87024, NM(1985), SITE(55385)); }); L87022: t87023; }); Value d1_44152 = ({ Value t87026; t87026 = ({ const Value t87027 = get(n3_44149, NM(1982), SITE(55386)); if (t87027.none()) goto L87025; get(t87027, NM(1985), SITE(55387)); }); L87025: t87026; }); Value k_44153 = ({ const Value t87034 = ({ Value t87029; t87029 = ({ const Value t87030 = d1_44152; if (t87030.none()) goto L87028; get(t87030, NM(158), SITE(55388)); }); L87028: t87029; }); truthy(t87034) ? t87034 : ({ Value t87032; t87032 = ({ const Value t87033 = d0_44151; if (t87033.none()) goto L87031; get(t87033, NM(158), SITE(55389)); }); L87031: t87032; }); }); Value c2_44154 = ({ const Value t87039 = ({ const Value t87035 = get(n3_44149, NM(1417), SITE(55390)); ({ const Value t87036[] = {Value(function(w6013, "", 1, {d1_44152, d0_44151}, 2))}; invoke(t87035, NM(370), SITE(55391), t87036, uint32_t(1)); }); }); truthy(t87039) ? t87039 : ({ const Value t87037 = get(s2_44148, NM(1417), SITE(55392)); ({ const Value t87038[] = {Value(function(w6014, "", 1, {d1_44152, d0_44151}, 2))}; invoke(t87037, NM(370), SITE(55393), t87038, uint32_t(1)); }); }); }); Value was_44155 = ({ const Value t87040 = get(s2_44148, NM(1417), SITE(55394)); ({ const Value t87041[] = {Value(function(w6015, "", 1, {c2_44154}, 2))}; invoke(t87040, NM(370), SITE(55395), t87041, uint32_t(1)); }); }); Value base10_44156 = ({ const Value t87044 = c2_44154; !truthy(t87044) ? t87044 : made(SHAPE(975), {k_44153, get(c2_44154, NM(135), SITE(55396)), ({ const Value t87042[] = {c2_44154}; call(coat3_44150, undefined, t87042, uint32_t(1)); }), get(n3_44149, NM(1957), SITE(55397)), ({ double t87043 = ((num(get(n3_44149, NM(411), SITE(55398))) - 1.0) * 20.0); add(Value(t87043), get(n3_44149, NM(1957), SITE(55399))); })}); });
if (!truthy(k_44153)) {
return null;
}
if ((equal(({ Value t87046; t87046 = ({ const Value t87047 = get(n3_44149, NM(798), SITE(55400)); if (t87047.none()) goto L87045; get(t87047, NM(158), SITE(55401)); }); L87045: t87046; }), TX(2812)) && !equal(({ Value t87049; t87049 = ({ const Value t87050 = get(s2_44148, NM(798), SITE(55402)); if (t87050.none()) goto L87048; get(t87050, NM(158), SITE(55403)); }); L87048: t87049; }), TX(2812)))) {
return made(SHAPE(976), {TX(3977), base10_44156});
}
if ((equal(({ Value t87052; t87052 = ({ const Value t87053 = get(s2_44148, NM(798), SITE(55404)); if (t87053.none()) goto L87051; get(t87053, NM(158), SITE(55405)); }); L87051: t87052; }), TX(2812)) && equal(({ Value t87055; t87055 = ({ const Value t87056 = d1_44152; if (t87056.none()) goto L87054; get(t87056, NM(1518), SITE(55406)); }); L87054: t87055; }), TX(2828)))) {
return (truthy(({ const Value t87057[] = {made(SHAPE(166), {k_44153})}; call(G.kin2_5405, undefined, t87057, uint32_t(1)); })) ? made(SHAPE(976), {TX(2828), base10_44156}) : null);
}
if ((equal(({ Value t87059; t87059 = ({ const Value t87060 = get(n3_44149, NM(798), SITE(55407)); if (t87060.none()) goto L87058; get(t87060, NM(158), SITE(55408)); }); L87058: t87059; }), TX(2814)) && !equal(({ Value t87062; t87062 = ({ const Value t87063 = get(s2_44148, NM(798), SITE(55409)); if (t87063.none()) goto L87061; get(t87063, NM(158), SITE(55410)); }); L87061: t87062; }), TX(2814)))) {
return made(SHAPE(976), {TX(4497), base10_44156});
}
if (truthy(({ const Value t87072 = ({ const Value t87071 = ({ const Value t87070 = ({ Value t87065; t87065 = ({ const Value t87066 = c2_44154; if (t87066.none()) goto L87064; get(t87066, NM(1985), SITE(55411)); }); L87064: t87065; }); !truthy(t87070) ? t87070 : ({ Value t87068; t87068 = ({ const Value t87069 = was_44155; if (t87069.none()) goto L87067; get(t87069, NM(1985), SITE(55412)); }); L87067: t87068; }); }); !truthy(t87071) ? t87071 : get(was_44155, NM(951), SITE(55413)); }); !truthy(t87072) ? t87072 : Value(!truthy(get(c2_44154, NM(951), SITE(55414)))); }))) {
return made(SHAPE(976), {TX(4498), base10_44156});
}
if ((equal(({ Value t87074; t87074 = ({ const Value t87075 = d0_44151; if (t87075.none()) goto L87073; get(t87075, NM(1518), SITE(55415)); }); L87073: t87074; }), TX(702)) && equal(({ Value t87077; t87077 = ({ const Value t87078 = d1_44152; if (t87078.none()) goto L87076; get(t87078, NM(1518), SITE(55416)); }); L87076: t87077; }), TX(2798)))) {
return made(SHAPE(976), {TX(2798), ({ Obj* t87079 = object(2); copyInto(t87079, base10_44156); t87079->put(NM(2066), (equal(a2_44147, TX(4499)) ? TX(2832) : (equal(a2_44147, TX(2778)) ? TX(2778) : (truthy(({ const Value t87080 = listed({TX(2949), TX(200)}); ({ const Value t87081[] = {a2_44147}; invoke(t87080, NM(292), SITE(55417), t87081, uint32_t(1)); }); })) ? TX(2949) : (equal(a2_44147, TX(3070)) ? TX(38) : TX(2832)))))); Value{t87079}; })});
}
if ((equal(({ Value t87083; t87083 = ({ const Value t87084 = get(n3_44149, NM(798), SITE(55418)); if (t87084.none()) goto L87082; get(t87084, NM(158), SITE(55419)); }); L87082: t87083; }), TX(2827)) && !equal(({ Value t87086; t87086 = ({ const Value t87087 = get(s2_44148, NM(798), SITE(55420)); if (t87087.none()) goto L87085; get(t87087, NM(158), SITE(55421)); }); L87085: t87086; }), TX(2827)))) {
return made(SHAPE(976), {TX(4500), base10_44156});
}
if (truthy(({ const Value t87089 = ({ const Value t87088 = d0_44151; !truthy(t87088) ? t87088 : Value(!truthy(d1_44152)); }); !truthy(t87089) ? t87089 : Value(equal(get(d0_44151, NM(1518), SITE(55422)), TX(2798))); }))) {
return made(SHAPE(976), {TX(4501), base10_44156});
}
return null;
}
// room5 166704
Value w6036(const Call& c) { Globals& G = *now_; (void)c;     Value x_44281 = c[0]; Value V4_44282 = c[1]; Value X_44283 = c[2]; Value w_44284 = c[3]; Value h4_44285 = c[4]; const Value t87244 = c[5]; needObject(t87244); Value G17_44286 = get(t87244, NM(441), SITE(55551)); Value high4_44287 = get(t87244, NM(444), SITE(55552)); Value wx_44288 = get(t87244, NM(2293), SITE(55553)); Value host4_44289 = get(t87244, NM(2245), SITE(55554)); Value t_44290 = get(t87244, NM(147), SITE(55555)); Value L3_44291 = get(t87244, NM(116), SITE(55556)); 
Value k_44292 = get(V4_44282, NM(158), SITE(55557)); Value y_44293 = get(V4_44282, NM(8), SITE(55558)); Value p_44294 = ({ const Value t87245[] = {x_44281, k_44292}; construct(G.Pen2_1682, t87245, uint32_t(2)); }); double l_44295 = (((-num(get(V4_44282, NM(1088), SITE(55559)))) / num(k_44292)) - 0.1); double r_44296 = ((l_44295 + (num(w_44284) / num(k_44292))) + 0.2); double W9_44297 = (r_44296 - l_44295);
(void)({ const Value t87246 = TX(410); set(x_44281, NM(25), t87246, SITE(55560)); t87246; });
(void)({ const Value t87247 = x_44281; ({ const Value t87248[] = {Value(0.0), Value(0.0), w_44284, h4_44285}; invoke(t87247, NM(44), SITE(55561), t87248, uint32_t(4)); }); });
(void)({ const Value t87249 = p_44294; ({ const Value t87250[] = {({ const Value t87251[] = {Value(0.0)}; call(X_44283, undefined, t87251, uint32_t(1)); }), y_44293, Value(function(w6037, "", 1, {Value(l_44295), Value(W9_44297), high4_44287, Value(r_44296), V4_44282, G17_44286, k_44292, wx_44288}, 2))}; invoke(t87249, NM(53), SITE(55562), t87250, uint32_t(3)); }); });
(void)({ const Value t87252 = x_44281; invoke(t87252, NM(31), SITE(55563), nullptr, uint32_t(0)); });
(void)({ const Value t87253 = x_44281; invoke(t87253, NM(174), SITE(55564), nullptr, uint32_t(0)); });
(void)({ const Value t87254 = x_44281; ({ const Value t87255[] = {({ const Value t87256[] = {wx_44288}; call(X_44283, undefined, t87256, uint32_t(1)); }), Value((num(y_44293) - (1.94 * num(k_44292)))), Value((0.8 * num(k_44292))), Value((0.82 * num(k_44292)))}; invoke(t87254, NM(229), SITE(55565), t87255, uint32_t(4)); }); });
(void)({ const Value t87257 = x_44281; invoke(t87257, NM(305), SITE(55566), nullptr, uint32_t(0)); });
if (truthy(L3_44291)) {
(void)({ Value t87260 = ({ const Value t87258[] = {get(host4_44289, NM(7), SITE(55567))}; call(X_44283, undefined, t87258, uint32_t(1)); }); f547(x_44281, t87260, y_44293, k_44292, ({ Obj* t87259 = object(6); copyInto(t87259, L3_44291); copyInto(t87259, host4_44289); t87259->put(NM(7), ({ 0.0; undefined; })); t87259->put(NM(116), ({ 0.0; undefined; })); t87259->put(NM(148), t_44290); t87259->put(NM(147), t_44290); Value{t87259}; })); });
}
(void)({ const Value t87261 = TX(4522); set(x_44281, NM(25), t87261, SITE(55568)); t87261; });
(void)({ const Value t87262 = x_44281; invoke(t87262, NM(174), SITE(55569), nullptr, uint32_t(0)); });
(void)({ const Value t87263 = x_44281; ({ const Value t87264[] = {({ const Value t87265[] = {add(wx_44288, Value(0.1))}; call(X_44283, undefined, t87265, uint32_t(1)); }), Value((num(y_44293) - (1.12 * num(k_44292))))}; invoke(t87263, NM(181), SITE(55570), t87264, uint32_t(2)); }); });
(void)({ const Value t87266 = x_44281; ({ const Value t87267[] = {({ const Value t87268[] = {add(wx_44288, Value(0.42))}; call(X_44283, undefined, t87268, uint32_t(1)); }), Value((num(y_44293) - (1.94 * num(k_44292))))}; invoke(t87266, NM(180), SITE(55571), t87267, uint32_t(2)); }); });
(void)({ const Value t87269 = x_44281; ({ const Value t87270[] = {({ const Value t87271[] = {add(wx_44288, Value(0.6))}; call(X_44283, undefined, t87271, uint32_t(1)); }), Value((num(y_44293) - (1.94 * num(k_44292))))}; invoke(t87269, NM(180), SITE(55572), t87270, uint32_t(2)); }); });
(void)({ const Value t87272 = x_44281; ({ const Value t87273[] = {({ const Value t87274[] = {add(wx_44288, Value(0.28))}; call(X_44283, undefined, t87274, uint32_t(1)); }), Value((num(y_44293) - (1.12 * num(k_44292))))}; invoke(t87272, NM(180), SITE(55573), t87273, uint32_t(2)); }); });
(void)({ const Value t87275 = x_44281; invoke(t87275, NM(176), SITE(55574), nullptr, uint32_t(0)); });
(void)({ const Value t87276 = x_44281; invoke(t87276, NM(38), SITE(55575), nullptr, uint32_t(0)); });
(void)({ const Value t87277 = p_44294; ({ const Value t87278[] = {({ const Value t87279[] = {Value(0.0)}; call(X_44283, undefined, t87279, uint32_t(1)); }), y_44293, Value(function(w6039, "", 1, {wx_44288, h4_44285, y_44293, k_44292, Value(l_44295), Value(W9_44297), Value(r_44296), t_44290}, 2))}; invoke(t87277, NM(53), SITE(55576), t87278, uint32_t(3)); }); });
return undefined;
}
// pads 166820
Value f6050(Value c2_44357) { Globals& G = *now_; 
Value w_44358 = get(get(c2_44357, NM(441), SITE(55639)), NM(376), SITE(55640)); Value cx_44359 = ({ Value t87415 = get(w_44358, NM(7), SITE(55641)); add(t87415, Value((equal(get(get(c2_44357, NM(441), SITE(55642)), NM(56), SITE(55643)), TX(1279)) ? 0.1 : (-0.06)))); }); Value cy_44360 = add(get(w_44358, NM(152), SITE(55644)), Value(0.1)); Value mx_44361 = add(({ Value t87416 = get(w_44358, NM(7), SITE(55645)); add(t87416, get(w_44358, NM(152), SITE(55646))); }), Value(0.26));
return made(SHAPE(885), {TX(4128), listed({Value((num(get(w_44358, NM(7), SITE(55647))) - 0.1)), Value(0.75), Value(2.4)}), Value(4.4), listed({Value(0.8), Value(3.4)}), listed({listed({Value(0.8), get(c2_44357, NM(936), SITE(55648)), TX(4128)})}), ({ Arr* t87417 = array(3); spread(t87417, ({ const Value t87418[] = {({ const Value t87419[] = {Value(0.02), Value(0.7)}; call(G.backs2_5237, undefined, t87419, uint32_t(2)); }), TX(3975)}; call(G.cue_5241, undefined, t87418, uint32_t(2)); })); t87417->push(listed({Value(1.72), TX(4541)})); spread(t87417, ({ const Value t87420[] = {({ const Value t87421[] = {Value(3.12), Value(3.9)}; call(G.backs2_5237, undefined, t87421, uint32_t(2)); }), TX(3975)}; call(G.cue_5241, undefined, t87420, uint32_t(2)); })); Value{t87417}; }), Value(function(w6051, "at", 1, {cx_44359, cy_44360, c2_44357, mx_44361}, 0))});
}
// function 166895
Value w6071(const Call& c) { Globals& G = *now_; (void)c;   const Value what_44425 = c.fn->held_()[0]; const Value ex_44427 = c.fn->held_()[1]; const Value t_44432 = c.fn->held_()[2]; const double out10_44433 = num(c.fn->held_()[3]); const bool big3_44430 = truthy(c.fn->held_()[4]); const Value hx7_44435 = c.fn->held_()[5]; const Value G17_44426 = c.fn->held_()[6]; const Value hy2_44436 = c.fn->held_()[7];  Value p_44437 = c[0]; 
if (equal(what_44425, TX(3973))) {
{
(void)({ const Value t87560 = p_44437; ({ const Value t87561[] = {Value((num(ex_44427) - 0.2)), Value(0.0), Value(function(w6072, "", 1, {t_44432}, 2))}; invoke(t87560, NM(447), SITE(55710), t87561, uint32_t(3)); }); });
if (truthy(({ const Value t87562[] = {t_44432, Value(1.0), Value(3.4)}; call(G.on8_5460, undefined, t87562, uint32_t(3)); }))) {
(void)({ const Value t87563 = p_44437; ({ const Value t87564[] = {listed({listed({add(ex_44427, Value(0.02)), Value(0.17)}), listed({add(ex_44427, Value(0.02)), Value(0.1)})}), TX(3978), Value(0.016)}; invoke(t87563, NM(198), SITE(55711), t87564, uint32_t(3)); }); });
}
return undefined;
}
}
if ((out10_44433 <= 0.02)) {
return undefined;
}
if (big3_44430) {
{
(void)({ const Value t87565 = p_44437; ({ const Value t87566[] = {add(hx7_44435, Value((0.75 * num(({ const Value t87567[] = {t_44432, Value(2.0), Value(4.0)}; call(G.S21_5459, undefined, t87567, uint32_t(3)); }))))), Value(0.0), Value(function(w6073, "", 1, {G17_44426}, 2))}; invoke(t87565, NM(447), SITE(55712), t87566, uint32_t(3)); }); });
}
} else {
(void)({ const Value t87568 = p_44437; ({ const Value t87569[] = {hx7_44435, hy2_44436, Value(function(w6075, "", 1, {what_44425, t_44432}, 2))}; invoke(t87568, NM(447), SITE(55713), t87569, uint32_t(3)); }); });
}
return undefined;
}
// function 167005
Value w6104(const Call& c) { (void)c;   const Value hx7_44541 = c.fn->held_()[0]; const Value hy2_44542 = c.fn->held_()[1]; const Value t_44539 = c.fn->held_()[2];  Value p_44544 = c[0]; 
return ({ const Value t87735 = p_44544; ({ const Value t87736[] = {hx7_44541, hy2_44542, Value(function(w6105, "", 1, {t_44539}, 2)), Value(0.16)}; invoke(t87735, NM(447), SITE(55802), t87736, uint32_t(4)); }); });
}
// function 169694
Value w6192(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44944 = c.fn->held_()[0]; const Value d_44942 = c.fn->held_()[1];  Value p_44969 = c[0]; 
return ({ const Value t88506[] = {p_44969, G17_44944, get(d_44942, NM(250), SITE(56361))}; call(G.floor8_5549, undefined, t88506, uint32_t(3)); });
}
// at 169771
Value w6217(const Call& c) { (void)c;   const Value G17_45020 = c.fn->held_()[0]; const Value small11_45026 = c.fn->held_()[1]; const Value who4_45027 = c.fn->held_()[2]; const Value a2_45022 = c.fn->held_()[3]; const Value d_45018 = c.fn->held_()[4]; const bool first3_45021 = truthy(c.fn->held_()[5]); const double stop2_45023 = num(c.fn->held_()[6]);  Value t_45030 = c[0]; 
double g_45031 = f6215(t_45030, stop2_45023); Value y_45032 = (less(t_45030, Value(5.0), 1) ? made(SHAPE(1054), {TX(2925), ({ Value t88613 = get(G17_45020, NM(154), SITE(56451)); add(t88613, Value((truthy(small11_45026) ? 0.1 : 0.0))); }), Value(1.0), TX(836), TX(4635), Value((num(t_45030) - 5.0)), Value(1.0)}) : null);
return made(SHAPE(1055), {made(SHAPE(1056), {Value(g_45031), Value((g_45031 / num(get(get(G17_45020, NM(376), SITE(56452)), NM(152), SITE(56453))))), Value((g_45031 / num(get(get(G17_45020, NM(376), SITE(56454)), NM(152), SITE(56455))))), Value(0.0), Value(true), Value((less(t_45030, Value(4.8), 0) ? 2.0 : 0.0)), Value((less(t_45030, Value(4.1), 0) ? (0.003 * std::sin((num(t_45030) * 90.0))) : 0.0))}), ({ Arr* t88614 = array(2); spread(t88614, (truthy(y_45032) ? listed({y_45032}) : Value(array()))); spread(t88614, ({ const Value t88615 = who4_45027; ({ const Value t88616[] = {Value(function(w6218, "", 2, {a2_45022, t_45030}, 2))}; invoke(t88615, NM(16), SITE(56456), t88616, uint32_t(1)); }); })); Value{t88614}; }), made(SHAPE(1057), {get(d_45018, NM(2107), SITE(56457)), Value((first3_45021 ? 0.06 : (less(t_45030, Value(5.6), 0) ? 1.0 : 0.6)))})});
}
// keep2 170135
Value f6257(Value store5_45176, Value s2_45177, Value f3_45178) { Globals& G = *now_; 
Value m3_45179 = ({ const Value t88841 = store5_45176; ({ const Value t88842[] = {TX(4662), Value(object())}; invoke(t88841, NM(191), SITE(56638), t88842, uint32_t(2)); }); }); Value l_45180 = ({ const Value t88843 = get(s2_45177, NM(2091), SITE(56639)); ({ const Value t88844[] = {Value((-1.0))}; invoke(t88843, NM(53), SITE(56640), t88844, uint32_t(1)); }); });
if (!truthy(l_45180)) {
return undefined;
}
Value k_45181 = ({ const Value t88845[] = {s2_45177, l_45180}; call(G.line7_5594, undefined, t88845, uint32_t(2)); }); Value q2_45182 = ({ const Value t88847 = m3_45179; const Value t88848 = k_45181; Value t88846 = element(t88847, t88848); if (!truthy(t88846)) { t88846 = Value(array()); put(t88847, t88848, t88846); } t88846; });
if (!truthy(({ const Value t88849 = q2_45182; ({ const Value t88850[] = {Value(function(w6258, "", 1, {f3_45178}, 2))}; invoke(t88849, NM(55), SITE(56641), t88850, uint32_t(1)); }); }))) {
(void)({ const Value t88851 = q2_45182; ({ const Value t88852[] = {f3_45178}; invoke(t88851, NM(2), SITE(56642), t88852, uint32_t(1)); }); });
}
Value all6_45183 = ({ const Value t88853 = global(NM(50), SITE(56643)); ({ const Value t88854[] = {m3_45179}; invoke(t88853, NM(458), SITE(56644), t88854, uint32_t(1)); }); });
while (less(lengthOf(all6_45183, SITE(56645)), Value(60.0), 1)) {
(void)eraseAt(m3_45179, ({ const Value t88855 = all6_45183; invoke(t88855, NM(257), SITE(56646), nullptr, uint32_t(0)); }));
}
(void)({ const Value t88856 = store5_45176; ({ const Value t88857[] = {TX(4662), m3_45179}; invoke(t88856, NM(194), SITE(56647), t88857, uint32_t(2)); }); });
return undefined;
}
// planOf 171839
Value f6259(Value from3_45185, Value moves_45186) { Globals& G = *now_; 
Value P15_45187 = made(SHAPE(1070), {Value(array()), listed({listed({Value((-1.0)), from3_45185})}), listed({listed({Value((-1.0)), from3_45185})}), Value(array()), Value(array()), Value(array()), listed({listed({Value((-1.0)), Value((less(from3_45185, Value(0.0), 2) ? 1.0 : 0.0))})}), Value(0.0)});
Value T5_45188 = Value(0.35); Value v_45189 = from3_45185;
for (Walk t88859(moves_45186); t88859.next();) { const Value t88860 = listOf(t88859.now()); Value what_45191 = element(t88860, 0.0); Value d_45192 = element(t88860, 1.0);
{
Value a2_45193 = ({ const Value t88861[] = {v_45189}; call(G.heapOf_5697, undefined, t88861, uint32_t(1)); }); Value b_45194 = ({ const Value t88862[] = {add(v_45189, d_45192)}; call(G.heapOf_5697, undefined, t88862, uint32_t(1)); }); Value H6_45195 = get(P15_45187, NM(579), SITE(56650)); bool big3_45196 = (std::fabs(num(d_45192)) >= G.PACK_5684); double cross5_45197 = ({ Value t88863 = get(b_45194, NM(2332), SITE(56651)); (num(t88863) - num(get(a2_45193, NM(2332), SITE(56652)))); }); double notes_45198 = Jmin(5.0, std::ceil((std::fabs(num(d_45192)) / 400.0))); Value some2_45199 = ((std::fabs(num(d_45192)) < 100.0) ? TX(4663) : Value(notes_45198)); Value half5_45200 = ((std::fabs(cross5_45197) > 4.0) ? TX(2062) : TX(76)); Value stack3_45201 = (equal(half5_45200, TX(2062)) ? listed({Value(0.33), Value(0.13)}) : listed({Value(0.55), Value((0.06 + (0.021 * Jmin(4.0, Jmod(num(get(((cross5_45197 > 0.0) ? b_45194 : a2_45193), NM(2332), SITE(56653))), 10.0)))))})); Value t0_45202 = T5_45188;
Box* t_45203 = box(T5_45188);
if ((less(v_45189, Value(0.0), 2) && less(add(v_45189, d_45192), Value(0.0), 1))) {
{
(void)({ const Value t88864 = get(P15_45187, NM(547), SITE(56654)); ({ const Value t88865[] = {listed({t_45203->v, Value(0.0)})}; invoke(t88864, NM(2), SITE(56655), t88865, uint32_t(1)); }); });
(void)({ const Value t88866 = get(P15_45187, NM(2171), SITE(56656)); ({ const Value t88867[] = {listed({add(t_45203->v, Value(0.3)), TX(4444), Value((-6.0)), Value(0.8)})}; invoke(t88866, NM(2), SITE(56657), t88867, uint32_t(1)); }); });
(void)(t_45203->v = add(t_45203->v, Value(0.25)));
}
}
Value go4_45204 = Value(function(w6260, "go4", 3, {Value(reinterpret_cast<uint64_t>(t_45203), 0), H6_45195}, 2));
(void)({ const Value t88868 = H6_45195; ({ const Value t88869[] = {({ Arr* t88870 = array(3); t88870->push(t_45203->v); spread(t88870, G.OFF3_5690); t88870->push((less(d_45192, Value(0.0), 1) ? (((cross5_45197 > 0.0) && big3_45196) ? half5_45200 : some2_45199) : Value(0.0))); Value{t88870}; })}; invoke(t88868, NM(2), SITE(56658), t88869, uint32_t(1)); }); });
if ((less(d_45192, Value(0.0), 1) && big3_45196)) {
{
if ((cross5_45197 > 0.0)) {
{
(void)({ Arr* t88871 = array(3); spread(t88871, stack3_45201); t88871->push(Value(0.0)); t88871->push(Value(0.5)); const Value t88871r = call(go4_45204, undefined, t88871->a, uint32_t(t88871->n)); keep(t88871); t88871r; });
(void)f6261(Value(({ Value t88872 = get(b_45194, NM(2332), SITE(56659)); (num(t88872) * G.PACK_5684); })), TX(716), P15_45187, t_45203);
}
}
(void)({ const Value t88873[] = {Value(G.TIN5_5688), Value(0.25), Value(0.0), Value(0.3)}; call(go4_45204, undefined, t88873, uint32_t(4)); });
(void)f6261(add(v_45189, d_45192), TX(736), P15_45187, t_45203);
}
} else {
if (less(d_45192, Value(0.0), 1)) {
{
(void)({ const Value t88874[] = {Value(G.TIN5_5688), Value(0.27), some2_45199}; call(go4_45204, undefined, t88874, uint32_t(3)); });
(void)({ const Value t88875[] = {Value(G.TIN5_5688), Value(0.215), Value(0.0), Value(0.14)}; call(go4_45204, undefined, t88875, uint32_t(4)); });
(void)({ Value t88877 = ((cross5_45197 > 0.0) ? Value((({ Value t88876 = get(b_45194, NM(2332), SITE(56660)); (num(t88876) * G.PACK_5684); }) - 1.0)) : add(v_45189, d_45192)); f6261(t88877, (equal(some2_45199, TX(4663)) ? TX(1007) : TX(736)), P15_45187, t_45203); });
if ((cross5_45197 > 0.0)) {
{
(void)({ const Value t88878[] = {Value(G.TIN5_5688), Value(0.2), TX(76), Value(0.16)}; call(go4_45204, undefined, t88878, uint32_t(4)); });
(void)f6261(({ double t88880 = ({ Value t88879 = get(a2_45193, NM(2332), SITE(56661)); (num(t88879) * G.PACK_5684); }); add(Value(t88880), get(b_45194, NM(1434), SITE(56662))); }), TX(736), P15_45187, t_45203);
(void)({ Arr* t88881 = array(3); spread(t88881, stack3_45201); t88881->push(Value(0.0)); t88881->push(Value(0.34)); const Value t88881r = call(go4_45204, undefined, t88881->a, uint32_t(t88881->n)); keep(t88881); t88881r; });
(void)f6261(add(v_45189, d_45192), TX(716), P15_45187, t_45203);
}
}
}
} else {
if (truthy(({ const bool t88882 = (cross5_45197 < 0.0); !t88882 ? Value(t88882) : get(a2_45193, NM(2332), SITE(56663)); }))) {
{
(void)({ Arr* t88883 = array(3); spread(t88883, stack3_45201); t88883->push((big3_45196 ? half5_45200 : TX(76))); t88883->push(Value(0.5)); const Value t88883r = call(go4_45204, undefined, t88883->a, uint32_t(t88883->n)); keep(t88883); t88883r; });
(void)f6261(({ Value t88885 = get(a2_45193, NM(1434), SITE(56664)); add(t88885, Value(({ Value t88884 = get(b_45194, NM(2332), SITE(56665)); (num(t88884) * G.PACK_5684); }))); }), TX(716), P15_45187, t_45203);
(void)({ const Value t88886[] = {Value(G.TIN5_5688), Value(0.24), (big3_45196 ? half5_45200 : Value(notes_45198)), Value(0.34)}; call(go4_45204, undefined, t88886, uint32_t(4)); });
(void)f6261(add(v_45189, d_45192), TX(736), P15_45187, t_45203);
}
} else {
{
(void)({ const Value t88887[] = {Value(G.TIN5_5688), Value(0.27), Value(0.0)}; call(go4_45204, undefined, t88887, uint32_t(3)); });
(void)({ const Value t88888[] = {Value(G.TIN5_5688), Value(0.205), (less(get(a2_45193, NM(182), SITE(56666)), Value(0.0), 1) ? some2_45199 : Value(0.0)), Value(0.14)}; call(go4_45204, undefined, t88888, uint32_t(4)); });
(void)({ Value t88889 = add(v_45189, d_45192); f6261(t88889, (equal(some2_45199, TX(4663)) ? TX(1007) : TX(736)), P15_45187, t_45203); });
(void)({ const Value t88890[] = {Value(G.TIN5_5688), Value(0.27), (less(get(a2_45193, NM(182), SITE(56667)), Value(0.0), 1) ? some2_45199 : Value(0.0)), Value(0.12)}; call(go4_45204, undefined, t88890, uint32_t(4)); });
}
}
}
}
(void)({ const Value t88891 = get(P15_45187, NM(2159), SITE(56668)); ({ const Value t88892[] = {listed({element(({ const Value t88893 = get(P15_45187, NM(538), SITE(56669)); ({ const Value t88894[] = {Value((-1.0))}; invoke(t88893, NM(53), SITE(56670), t88894, uint32_t(1)); }); }), 0.0), add(v_45189, d_45192)})}; invoke(t88891, NM(2), SITE(56671), t88892, uint32_t(1)); }); });
(void)({ Arr* t88895 = array(3); spread(t88895, G.OFF3_5690); t88895->push(Value(0.0)); t88895->push(Value(0.4)); const Value t88895r = call(go4_45204, undefined, t88895->a, uint32_t(t88895->n)); keep(t88895); t88895r; });
(void)({ const Value t88896 = get(P15_45187, NM(936), SITE(56672)); ({ const Value t88897[] = {listed({t0_45202, what_45191})}; invoke(t88896, NM(2), SITE(56673), t88897, uint32_t(1)); }); });
(void)({ const Value t88898 = get(P15_45187, NM(2049), SITE(56674)); ({ const Value t88899[] = {listed({add(t0_45202, Value(0.1)), what_45191, d_45192})}; invoke(t88898, NM(2), SITE(56675), t88899, uint32_t(1)); }); });
(void)({ const Value t88900 = get(P15_45187, NM(2171), SITE(56676)); ({ const Value t88901[] = {listed({add(t0_45202, Value(0.2)), TX(4449), Value((-9.0)), Value(0.4)})}; invoke(t88900, NM(2), SITE(56677), t88901, uint32_t(1)); }); });
(void)(v_45189 = add(v_45189, d_45192));
if ((less(v_45189, Value(0.0), 2) && ((num(v_45189) - num(d_45192)) > 0.0))) {
{
(void)({ const Value t88902 = get(P15_45187, NM(547), SITE(56678)); ({ const Value t88903[] = {listed({t_45203->v, Value(1.0)})}; invoke(t88902, NM(2), SITE(56679), t88903, uint32_t(1)); }); });
(void)({ const Value t88904 = get(P15_45187, NM(2171), SITE(56680)); ({ const Value t88905[] = {listed({add(t_45203->v, Value(0.36)), TX(4444), Value((-2.0)), Value(0.85)})}; invoke(t88904, NM(2), SITE(56681), t88905, uint32_t(1)); }); });
(void)({ const Value t88906 = add(t_45203->v, Value(0.45)); set(P15_45187, NM(2333), t88906, SITE(56682)); t88906; });
}
}
(void)(T5_45188 = add(t_45203->v, Value(0.04)));
}
}
double f3_45190 = Jmin(1.0, (6.4 / num(T5_45188)));
for (Walk t88907(listed({TX(4664), TX(4665), TX(4666), TX(2793), TX(4667), TX(4668), TX(4669)})); t88907.next();) { Value k_45212 = t88907.now();
for (Walk t88908(element(P15_45187, k_45212)); t88908.next();) { Value q2_45213 = t88908.now();
if (less(element(q2_45213, 0.0), Value(0.0), 1)) {
(void)({ const Value t88909 = q2_45213; const Value t88910 = Value(0.0); const Value t88911 = element(t88909, t88910); const double t88912 = (num(t88911) * f3_45190); put(t88909, t88910, Value(t88912)); t88912; });
}
}
}
if (truthy(get(P15_45187, NM(2333), SITE(56683)))) {
(void)({ const Value t88913 = P15_45187; const Value t88915 = get(t88913, NM(2333), SITE(56684)); const double t88916 = (num(t88915) * f3_45190); set(t88913, NM(2333), Value(t88916), SITE(56685)); t88916; });
}
(void)({ const double t88918 = ({ double t88917 = (num(T5_45188) * f3_45190); (t88917 + (truthy(get(P15_45187, NM(2333), SITE(56686))) ? 3.0 : 0.9)); }); set(P15_45187, NM(75), Value(t88918), SITE(56687)); t88918; });
return P15_45187;
}
// function 505
Value w6455(const Call& c) { Globals& G = *now_; (void)c;     const Value t91664 = listOf(c[0]); Value n3_45816 = element(t91664, 0.0); Value l_45817 = element(t91664, 1.0); 
return listed({n3_45816, ({ const Value t91665 = l_45817; ({ const Value t91666[] = {G.read_54}; invoke(t91665, NM(16), SITE(59606), t91666, uint32_t(1)); }); })});
}
// doomOf 3817
Value w6734(const Call& c) { Globals& G = *now_; (void)c;     Value place9_47509 = c[0]; 
return ({ const Value t95672 = ({ const Value t95670 = ({ const Value t95668 = global(NM(50), SITE(62198)); ({ const Value t95669[] = {G.DOOMED_95}; invoke(t95668, NM(458), SITE(62199), t95669, uint32_t(1)); }); }); ({ const Value t95671[] = {Value(function(w6735, "", 1, {place9_47509}, 2))}; invoke(t95670, NM(370), SITE(62200), t95671, uint32_t(1)); }); }); truthy(t95672) ? t95672 : TX(2); });
}
// dots 4094
Value w6762(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_47570 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_47715 = box(c[0]); Value px3_47716 = c[1]; Value py2_47717 = c[2]; Value h4_47718 = c[3]; Value on13_47719 = c[4]; Value ghost2_47720 = c[5]; Value t95972 = c[6]; if (t95972.undef()) t95972 = Value(object()); Value o_47721 = t95972; 
if (truthy(({ const Value t95974 = get(self, NM(119), SITE(62398)); !truthy(t95974) ? t95974 : ({ const Value t95973[] = {on13_47719}; call(G.bright_114, undefined, t95973, uint32_t(1)); }); }))) {
(void)({ const Value t95975 = get(self, NM(119), SITE(62399)); ({ const Value t95976[] = {Value(function(w6763, "", 0, {Value(reinterpret_cast<uint64_t>(s2_47715), 0), px3_47716, py2_47717, h4_47718, on13_47719, o_47721, self}, 2))}; invoke(t95975, NM(2), SITE(62400), t95976, uint32_t(1)); }); });
}
Value x_47722 = get(self, NM(7), SITE(62401)); double d_47723 = (num(h4_47718) / 7.0); Value n3_47724 = ({ const Value t95977 = get(o_47721, NM(1635), SITE(62402)); truthy(t95977) ? t95977 : Value(0.0); });
(void)(s2_47715->v = Value(toStr(s2_47715->v)));
if (truthy(n3_47724)) {
(void)(s2_47715->v = ({ const Value t95978 = s2_47715->v; ({ const Value t95979[] = {n3_47724, TX(220)}; invoke(t95978, NM(1015), SITE(62403), t95979, uint32_t(2)); }); }));
}
double W9_47725 = (((num(lengthOf(s2_47715->v, SITE(62404))) * 6.0) * d_47723) - d_47723); double sx_47726 = (truthy(get(o_47721, NM(2510), SITE(62406))) ? Jmin(1.0, (num(get(o_47721, NM(2510), SITE(62405))) / W9_47725)) : 1.0);
(void)({ const Value t95980 = x_47722; invoke(t95980, NM(31), SITE(62407), nullptr, uint32_t(0)); });
(void)({ const Value t95981 = x_47722; ({ const Value t95982[] = {px3_47716, py2_47717}; invoke(t95981, NM(195), SITE(62408), t95982, uint32_t(2)); }); });
(void)({ const Value t95983 = x_47722; ({ const Value t95984[] = {Value(sx_47726), Value(1.0)}; invoke(t95983, NM(170), SITE(62409), t95984, uint32_t(2)); }); });
for (Walk t95985(listed({Value(0.0), Value(1.0)})); t95985.next();) { Value lit7_47728 = t95985.now();
{
Value col_47729 = (truthy(lit7_47728) ? on13_47719 : ghost2_47720);
if (!truthy(col_47729)) {
continue;
}
(void)({ const Value t95986 = col_47729; set(x_47722, NM(25), t95986, SITE(62410)); t95986; });
{ double c2_47730 = 0.0;
for (; ({ double t95988 = c2_47730; less(Value(t95988), lengthOf(s2_47715->v, SITE(62411)), 0); }); (c2_47730 = (c2_47730 + 1.0))) {
{ double i_47731 = 0.0;
for (; (i_47731 < 7.0); (i_47731 = (i_47731 + 1.0))) {
{
Value m3_47732 = ({ const Value t95990[] = {({ Value t95994 = ({ const Value t95993 = ({ Value t95992 = G.DOT_108; element(t95992, ({ Value t95991 = s2_47715->v; element(t95991, c2_47730); })); }); truthy(t95993) ? t95993 : element(G.DOT_108, TX(220)); }); element(t95994, i_47731); }), Value(36.0)}; call(global(NM(1135), SITE(62412)), undefined, t95990, uint32_t(2)); });
{ double j_47733 = 0.0;
for (; (j_47733 < 5.0); (j_47733 = (j_47733 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_47732)) >> (u32((4.0 - j_47733)) & 31))) & i32(1.0))), lit7_47728)) {
(void)({ const Value t95996 = x_47722; ({ const Value t95997[] = {Value(((((-W9_47725) / 2.0) + (({ double t95998 = (c2_47730 * 6.0); (t95998 + j_47733); }) * d_47723)) + (d_47723 * 0.07))), Value((({ double t95999 = ((-num(h4_47718)) / 2.0); (t95999 + (i_47731 * d_47723)); }) + (d_47723 * 0.07))), Value((d_47723 * 0.86)), Value((d_47723 * 0.86))}; invoke(t95996, NM(44), SITE(62413), t95997, uint32_t(4)); }); });
}
} }
}
} }
} }
}
}
Value q2_47727 = ({ const Value t96000 = s2_47715->v; invoke(t96000, NM(1086), SITE(62414), nullptr, uint32_t(0)); });
(void)({ Value t96002; t96002 = ({ const Value t96003 = _Pen_47570->v; const Value t96004 = get(t96003, NM(495), SITE(62415)); if (t96004.none()) goto L96001; ({ const Value t96005[] = {x_47722, q2_47727, Value((((W9_47725 / 2.0) - ((num(lengthOf(q2_47727, SITE(62416))) * 6.0) * d_47723)) + d_47723)), Value(((-num(h4_47718)) / 2.0)), Value((((num(lengthOf(q2_47727, SITE(62417))) * 6.0) * d_47723) - d_47723)), h4_47718}; call(t96004, t96003, t96005, uint32_t(6)); }); }); L96001: t96002; });
(void)({ const Value t96006 = x_47722; invoke(t96006, NM(38), SITE(62418), nullptr, uint32_t(0)); });
return undefined;
}
// poly 4181
Value w6771(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_47774 = c[0]; Value r_47775 = c[1]; Value c2_47776 = c[2]; Value e_47777 = c[3]; Value t96079 = c[4]; if (t96079.undef()) t96079 = Value(1.0); Value ew_47778 = t96079; 
Value x_47779 = get(self, NM(7), SITE(62474));
(void)({ const Value t96080 = self; ({ const Value t96081[] = {q2_47774, r_47775}; invoke(t96080, NM(259), SITE(62475), t96081, uint32_t(2)); }); });
if (truthy(c2_47776)) {
{
(void)({ const Value t96082 = c2_47776; set(x_47779, NM(25), t96082, SITE(62476)); t96082; });
(void)({ const Value t96083 = x_47779; invoke(t96083, NM(176), SITE(62477), nullptr, uint32_t(0)); });
}
}
if (truthy(e_47777)) {
{
(void)({ const Value t96084 = e_47777; set(x_47779, NM(173), t96084, SITE(62478)); t96084; });
(void)({ const Value t96085 = ew_47778; set(x_47779, NM(177), t96085, SITE(62479)); t96085; });
(void)({ const Value t96086 = x_47779; invoke(t96086, NM(178), SITE(62480), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 4196
Value w6773(const Call& c) { (void)c;   const Value g_47785 = c.fn->held_()[0]; const Value s2_47784 = c.fn->held_()[1];  Value c2_47786 = c[0]; Value i_47787 = c[1]; 
return ({ const Value t96091 = g_47785; ({ const Value t96092[] = {Value((num(i_47787) / (num(lengthOf(s2_47784, SITE(62484))) - 1.0))), c2_47786}; invoke(t96091, NM(43), SITE(62485), t96092, uint32_t(2)); }); });
}
// back 6016
Value w6956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48699 = c[0]; Value S37_48700 = c[1]; 
(void)({ const Value t98799 = p_48699; ({ const Value t98800[] = {row({-150.0, 70.0, -138.0, -84.0, -118.0, -99.0, 118.0, -99.0, 138.0, -84.0, 150.0, 70.0, 124.0, 99.0, -124.0, 99.0}), Value(14.0), TX(5441), TX(5971), Value(1.4)}; invoke(t98799, NM(293), SITE(64213), t98800, uint32_t(5)); }); });
(void)({ const Value t98801 = p_48699; ({ const Value t98802[] = {row({-140.0, 66.0, -128.0, -80.0, 128.0, -80.0, 140.0, 66.0, 118.0, 90.0, -118.0, 90.0}), Value(10.0), ({ const Value t98803 = p_48699; ({ const Value t98804[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(6260), TX(6261)}; invoke(t98803, NM(1092), SITE(64214), t98804, uint32_t(6)); }); }), TX(6262)}; invoke(t98801, NM(293), SITE(64215), t98802, uint32_t(4)); }); });
for (Walk t98805(listed({Value((-1.0)), Value(1.0)})); t98805.next();) { Value m3_48703 = t98805.now();
(void)({ const Value t98806 = p_48699; ({ const Value t98807[] = {listed({Value((num(m3_48703) * 128.0)), Value((-80.0)), Value((num(m3_48703) * 104.0)), Value((-62.0)), Value((num(m3_48703) * 112.0)), Value(72.0), Value((num(m3_48703) * 118.0)), Value(90.0), Value((num(m3_48703) * 140.0)), Value(66.0)}), Value(0.0), TX(6263), TX(6264), Value(1.2)}; invoke(t98806, NM(293), SITE(64216), t98807, uint32_t(5)); }); });
}
(void)({ const Value t98808 = p_48699; ({ const Value t98809[] = {listed({Value((-128.0)), Value((-80.0)), Value(128.0), Value((-80.0)), Value(104.0), Value((-62.0)), Value((-104.0)), Value((-62.0))}), Value(0.0), TX(6265), TX(6264), Value(1.2)}; invoke(t98808, NM(293), SITE(64217), t98809, uint32_t(5)); }); });
(void)({ const Value t98810 = p_48699; ({ const Value t98811[] = {listed({Value((-112.0)), Value(72.0), Value(112.0), Value(72.0), Value(118.0), Value(90.0), Value((-118.0)), Value(90.0)}), Value(0.0), TX(6266), TX(6264), Value(1.2)}; invoke(t98810, NM(293), SITE(64218), t98811, uint32_t(5)); }); });
(void)({ const Value t98812[] = {Value(40.0), Value(function(w6957, "", 2, {p_48699, S37_48700, self}, 2))}; call(G.rowOf_139, undefined, t98812, uint32_t(2)); });
double n3_48701 = ({ Value t98813 = get(S37_48700, NM(303), SITE(64219)); (num(t98813) / num(get(S37_48700, NM(2583), SITE(64220)))); }); Value e_48702 = ({ const Value t98814 = p_48699; ({ const Value t98815[] = {S37_48700, Value((192.0 / n3_48701)), Value(8.0)}; invoke(t98814, NM(319), SITE(64221), t98815, uint32_t(3)); }); });
{ Value i_48706 = Value(0.0);
for (; less(i_48706, Value(n3_48701), 2); (void)(i_48706 = add(i_48706, e_48702))) {
{
double f3_48707 = (num(i_48706) / n3_48701);
(void)({ const Value t98817 = p_48699; ({ const Value t98818[] = {Value(({ double t98820 = ({ Value t98819 = i_48706; (num(t98819) * num(get(S37_48700, NM(2583), SITE(64222)))); }); (t98820 / num(get(S37_48700, NM(2560), SITE(64223)))); })), ({ const Value t98821 = self; ({ const Value t98822[] = {Value(f3_48707)}; invoke(t98821, NM(108), SITE(64224), t98822, uint32_t(1)); }); }), Value(((-48.0) + 5.0)), Value(8.0), (({ double t98824 = ({ Value t98823 = i_48706; (num(t98823) * num(get(S37_48700, NM(2583), SITE(64225)))); }); less(Value(t98824), get(S37_48700, NM(1126), SITE(64226)), 3); }) ? TX(6267) : TX(6268)), ({ Obj* t98825 = object(2); copyInto(t98825, G.SQUARE_133); t98825->put(NM(147), Value(0.12)); Value{t98825}; })}; invoke(t98817, NM(2557), SITE(64227), t98818, uint32_t(6)); }); });
}
} }
(void)({ const Value t98826 = p_48699; ({ const Value t98827[] = {add(TX(5220), get(S37_48700, NM(2560), SITE(64228))), Value(84.0), Value(21.0), Value(8.0), TX(6269)}; invoke(t98826, NM(103), SITE(64229), t98827, uint32_t(5)); }); });
return undefined;
}
// function 6914
Value w7048(const Call& c) { Globals& G = *now_; (void)c;     Value n3_49155 = c[0]; 
return Value(Jround(num(({ const Value t100029[] = {n3_49155, Value(0.0), Value(255.0)}; call(G.clamp3_152, undefined, t100029, uint32_t(3)); }))));
}
// reach 7429
Value w7101(const Call& c) { Globals& G = *now_; (void)c;     Value i_49368 = c[0]; 
Value l_49369 = ({ const Value t100387 = ({ const Value t100386[] = {i_49368}; call(G.norm_185, undefined, t100386, uint32_t(1)); }); ({ const Value t100388[] = {Value(function(w7102, "", 1, {}, 2))}; invoke(t100387, NM(52), SITE(65607), t100388, uint32_t(1)); }); });
return (truthy(lengthOf(l_49369, SITE(65614))) ? listed({({ const Value t100389 = global(NM(14), SITE(65608)); ({ Arr* t100390 = array(1); spread(t100390, ({ const Value t100391 = l_49369; ({ const Value t100392[] = {Value(function(w7104, "", 1, {}, 2))}; invoke(t100391, NM(16), SITE(65609), t100392, uint32_t(1)); }); })); const Value t100390r = invoke(t100389, NM(302), SITE(65610), t100390->a, uint32_t(t100390->n)); keep(t100390); t100390r; }); }), ({ const Value t100393 = global(NM(14), SITE(65611)); ({ Arr* t100394 = array(1); spread(t100394, ({ const Value t100395 = l_49369; ({ const Value t100396[] = {Value(function(w7105, "", 1, {}, 2))}; invoke(t100395, NM(16), SITE(65612), t100396, uint32_t(1)); }); })); const Value t100394r = invoke(t100393, NM(303), SITE(65613), t100394->a, uint32_t(t100394->n)); keep(t100394); t100394r; }); })}) : null);
}
// function 7695
Value w7148(const Call& c) { (void)c;   const Value a2_49534 = c.fn->held_()[0]; const Value b_49535 = c.fn->held_()[1]; const Value f3_49536 = c.fn->held_()[2];  Value c2_49537 = c[0]; Value i_49538 = c[1]; 
Value p_49539 = element(a2_49534, i_49538); Value q2_49540 = ({ Value t100795; t100795 = ({ const Value t100796 = b_49535; if (t100796.none()) goto L100794; element(t100796, i_49538); }); L100794: t100795; });
if (!truthy(p_49539)) {
return undefined;
}
Value l_49541 = (((!truthy(q2_49540) || ({ Value t100799 = lengthOf(q2_49540, SITE(66021)); !equal(t100799, lengthOf(p_49539, SITE(66022))); })) || less(f3_49536, Value(0.004), 2)) ? p_49539 : ({ const Value t100797 = p_49539; ({ const Value t100798[] = {Value(function(w7149, "", 2, {q2_49540, f3_49536}, 2))}; invoke(t100797, NM(16), SITE(66020), t100798, uint32_t(1)); }); }));
Box* n3_49542 = box(Value(0.0));
if (truthy(get(c2_49537, NM(1210), SITE(66023)))) {
(void)({ const Value t100802 = ({ const Value t100800 = get(c2_49537, NM(1210), SITE(66024)); ({ const Value t100801[] = {Value(function(w7150, "", 0, {l_49541, Value(reinterpret_cast<uint64_t>(n3_49542), 0)}, 2))}; invoke(t100800, NM(16), SITE(66025), t100801, uint32_t(1)); }); }); set(c2_49537, NM(1210), t100802, SITE(66026)); t100802; });
}
Value col_49543 = element(l_49541, ({ const double t100803 = num(n3_49542->v); n3_49542->v = Value((t100803 + 1.0)); t100803; })); Value win3_49544 = element(l_49541, ({ const double t100804 = num(n3_49542->v); n3_49542->v = Value((t100804 + 1.0)); t100804; }));
if (truthy(get(c2_49537, NM(188), SITE(66027)))) {
(void)({ const Value t100805 = col_49543; set(c2_49537, NM(188), t100805, SITE(66028)); t100805; });
}
if (truthy(({ Value t100807; t100807 = ({ const Value t100808 = get(c2_49537, NM(284), SITE(66029)); if (t100808.none()) goto L100806; get(t100808, NM(188), SITE(66030)); }); L100806: t100807; }))) {
(void)({ const Value t100809 = win3_49544; set(get(c2_49537, NM(284), SITE(66031)), NM(188), t100809, SITE(66032)); t100809; });
}
if (truthy(({ Value t100811; t100811 = ({ const Value t100812 = get(c2_49537, NM(2611), SITE(66033)); if (t100812.none()) goto L100810; get(t100812, NM(188), SITE(66034)); }); L100810: t100811; }))) {
(void)({ Value t100816 = get(c2_49537, NM(2611), SITE(66038)); ({ const Value t100815 = ({ const Value t100813 = get(get(c2_49537, NM(2611), SITE(66035)), NM(188), SITE(66036)); ({ const Value t100814[] = {Value(function(w7151, "", 0, {l_49541, Value(reinterpret_cast<uint64_t>(n3_49542), 0)}, 2))}; invoke(t100813, NM(16), SITE(66037), t100814, uint32_t(1)); }); }); set(t100816, NM(188), t100815, SITE(66039)); t100815; }); });
}
return undefined;
}
// kitOf2 9363
Value w7339(const Call& c) { Globals& G = *now_; (void)c;     Value w_50490 = c[0]; Value t_50491 = c[1]; 
Value id_50492 = get(get(w_50490, NM(78), SITE(67825)), NM(49), SITE(67826)); bool big3_50493 = less(get(({ const Value t102915 = w_50490; ({ const Value t102916[] = {get(t_50491, NM(77), SITE(67827))}; invoke(t102915, NM(141), SITE(67828), t102916, uint32_t(1)); }); }), NM(523), SITE(67829)), Value(0.5), 1); Value k_50494 = (equal(id_50492, TX(136)) ? get(G.KITS2_325, NM(1334), SITE(67830)) : ((equal(id_50492, TX(34)) || equal(id_50492, TX(33))) ? get(G.KITS2_325, NM(2488), SITE(67831)) : (equal(id_50492, TX(74)) ? get(G.KITS2_325, NM(1335), SITE(67832)) : (equal(id_50492, TX(57)) ? get(G.KITS2_325, NM(291), SITE(67833)) : ((!big3_50493 && less(({ const Value t102917[] = {get(w_50490, NM(131), SITE(67837)), Value(1240.0), Value(double(i32(num(get(t_50491, NM(77), SITE(67838)))) | i32(0.0)))}; call(G.hash_228, undefined, t102917, uint32_t(3)); }), Value(0.45), 0)) ? get(G.KITS2_325, NM(291), SITE(67834)) : (equal(id_50492, TX(42)) ? get(G.KITS2_325, NM(1694), SITE(67835)) : get(G.KITS2_325, NM(2696), SITE(67836))))))));
return ({ Obj* t102918 = object(5); copyInto(t102918, k_50494); t102918->put(NM(286), (truthy(({ const Value t102919[] = {t_50491}; call(G.warm_291, undefined, t102919, uint32_t(1)); })) ? G.WARMLIGHT_323 : G.COOLLIGHT_324)); t102918->put(NM(1480), Value(((({ Value t102920 = get(t_50491, NM(75), SITE(67839)); (num(t102920) - num(get(t_50491, NM(77), SITE(67840)))); }) > 300.0) ? 120.0 : 0.0))); t102918->put(NM(105), Value((less(({ const Value t102921[] = {get(w_50490, NM(131), SITE(67841)), Value(1241.0), Value(double(i32(num(get(t_50491, NM(77), SITE(67842)))) | i32(0.0)))}; call(G.hash_228, undefined, t102921, uint32_t(3)); }), Value(0.7), 0) ? 1.0 : (-1.0)))); t102918->put(NM(30), Value(big3_50493)); Value{t102918}; });
}
// doyOf 10865
Value w7401(const Call& c) { (void)c;     Value K_50720 = c[0]; 
return Value(Jmod(num(({ Value t103227 = get(get(K_50720, NM(144), SITE(68060)), NM(366), SITE(68061)); add(t103227, Value((num(get(get(K_50720, NM(146), SITE(68062)), NM(147), SITE(68063))) / 24.0))); })), 365.0));
}
// function 11812
Value w7463(const Call& c) { (void)c;   const Value K_50956 = c.fn->held_()[0];  Value q2_50957 = c[0]; 
return ({ const Value t103635 = K_50956; ({ const Value t103636[] = {({ const Value t103637 = K_50956; ({ const Value t103638[] = {({ const Value t103639 = get(K_50956, NM(186), SITE(68421)); ({ const Value t103640[] = {q2_50957}; invoke(t103639, NM(282), SITE(68422), t103640, uint32_t(1)); }); }), get(get(K_50956, NM(186), SITE(68423)), NM(78), SITE(68424)), Value(0.14)}; invoke(t103637, NM(249), SITE(68425), t103638, uint32_t(3)); }); })}; invoke(t103635, NM(248), SITE(68426), t103636, uint32_t(1)); }); });
}
// function 12729
Value w7550(const Call& c) { (void)c;   const Value K_51497 = c.fn->held_()[0]; const Value mat5_51503 = c.fn->held_()[1]; const Value css12_51499 = c.fn->held_()[2]; const Value mixc17_51500 = c.fn->held_()[3]; const Value z_51498 = c.fn->held_()[4]; const Value L3_51501 = c.fn->held_()[5]; const double dark5_51502 = num(c.fn->held_()[6]);  Value q2_51506 = c[0]; 
return (less(get(K_51497, NM(347), SITE(69287)), Value(0.3), 1) ? f7549(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_51499, mixc17_51500, K_51497, z_51498, L3_51501, dark5_51502) : ({ const Value t105037[] = {({ const Value t105038[] = {({ const Value t105039 = K_51497; ({ const Value t105040[] = {z_51498, ({ const Value t105041 = L3_51501; ({ const Value t105042[] = {q2_51506}; invoke(t105041, NM(394), SITE(69284), t105042, uint32_t(1)); }); })}; invoke(t105039, NM(299), SITE(69285), t105040, uint32_t(2)); }); }), get(L3_51501, NM(78), SITE(69286)), Value(dark5_51502)}; call(mixc17_51500, undefined, t105038, uint32_t(3)); })}; call(css12_51499, undefined, t105037, uint32_t(1)); }));
}
// at15 13184
Value f7596(Value x_51770, double y_51771, Value u_51772) { 
return listed({Value((num(x_51770) * (1.0 - num(u_51772)))), Value((3.1 + ((y_51771 - 3.1) * (1.0 - num(u_51772)))))});
}
// function 13517
Value w7648(const Call& c) { (void)c;      
return Value(4.97);
}
// marmots 14916
Value w7781(const Call& c) { Globals& G = *now_; (void)c;     Value K_52649 = c[0]; Value q2_52650 = c[1]; Value T5_52651 = c[2]; 
const Value t108043 = K_52649; needObject(t108043); Value c2_52652 = get(t108043, NM(154), SITE(71277)); bool shy_52653 = ((std::fabs(({ Value t108044 = get(q2_52650, NM(77), SITE(71278)); (num(t108044) - num(get(K_52649, NM(77), SITE(71279)))); })) < 46.0) && less(get(K_52649, NM(182), SITE(71280)), Value(2.0), 1)); Value col_52654 = TX(52);
(void)({ const Value t108045 = T5_52651; ({ const Value t108046[] = {get(T5_52651, NM(7), SITE(71281)), get(T5_52651, NM(8), SITE(71282)), Value(1.0)}; invoke(t108045, NM(330), SITE(71283), t108046, uint32_t(3)); }); });
(void)({ const Value t108049 = ({ const Value t108047 = T5_52651; ({ const Value t108048[] = {listed({Value(112.0), Value(92.0), Value(66.0)})}; invoke(t108047, NM(176), SITE(71284), t108048, uint32_t(1)); }); }); set(c2_52652, NM(25), t108049, SITE(71285)); t108049; });
(void)({ const Value t108050 = c2_52652; invoke(t108050, NM(174), SITE(71286), nullptr, uint32_t(0)); });
(void)({ const Value t108051 = c2_52652; ({ const Value t108052[] = {get(T5_52651, NM(7), SITE(71287)), get(T5_52651, NM(8), SITE(71288)), Value((1.2 * num(get(T5_52651, NM(250), SITE(71289))))), Value((0.32 * num(get(T5_52651, NM(250), SITE(71290))))), Value(0.0), Value(M_PI), Value(0.0)}; invoke(t108051, NM(175), SITE(71291), t108052, uint32_t(7)); }); });
(void)({ const Value t108053 = c2_52652; invoke(t108053, NM(176), SITE(71292), nullptr, uint32_t(0)); });
Value u_52655 = ({ const Value t108054[] = {Value(((46.0 - std::fabs(({ Value t108055 = get(q2_52650, NM(77), SITE(71293)); (num(t108055) - num(get(K_52649, NM(77), SITE(71294)))); }))) / 26.0))}; call(G.clamp4_224, undefined, t108054, uint32_t(1)); });
{ double j_52656 = 0.0;
for (; (j_52656 < 4.0); (j_52656 = (j_52656 + 1.0))) {
{
double a2_52657 = ({ double t108059 = ((num(({ const Value t108057 = T5_52651; ({ const Value t108058[] = {Value((1.0 + j_52656))}; invoke(t108057, NM(152), SITE(71295), t108058, uint32_t(1)); }); })) - 0.5) * 9.0); (t108059 + ((j_52656 - 1.5) * 1.6)); }); double x_52658 = (shy_52653 ? (a2_52657 * (1.0 - num(u_52655))) : (a2_52657 + (truthy(j_52656) ? 0.0 : 0.0)));
if ((shy_52653 && less(u_52655, Value(0.94), 1))) {
continue;
}
bool run9_52659 = (shy_52653 && less(u_52655, Value(0.03), 1));
(void)({ const Value t108060 = K_52649; ({ const Value t108061[] = {((!run9_52659 && ((j_52656 == 0.0) || less(({ const Value t108062[] = {get(q2_52650, NM(135), SITE(71296)), Value(j_52656), Value(double(i32((num(get(K_52649, NM(148), SITE(71297))) / 5.0)) | i32(0.0)))}; call(G.hash_228, undefined, t108062, uint32_t(3)); }), Value(0.3), 0))) ? TX(6603) : TX(786)), add(get(q2_52650, NM(77), SITE(71298)), Value(x_52658)), get(q2_52650, NM(133), SITE(71299)), made(SHAPE(1297), {Value((shy_52653 ? (-Jsign(a2_52657)) : (less(({ const Value t108063[] = {get(q2_52650, NM(135), SITE(71300)), Value(j_52656)}; call(G.hash_228, undefined, t108063, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)))), col_52654, (run9_52659 ? Value(({ double t108064 = (num(get(K_52649, NM(77), SITE(71301))) * 3.0); (t108064 + j_52656); })) : ({ 0.0; undefined; }))})}; invoke(t108060, NM(973), SITE(71302), t108061, uint32_t(4)); }); });
}
} }
return undefined;
}
// smock 16368
Value w7852(const Call& c) { Globals& G = *now_; (void)c;     Value K_53290 = c[0]; Value i_53291 = c[1]; Value T5_53292 = c[2]; 
Value P15_53293 = f128(K_53290, T5_53292, made(SHAPE(1281), {Value(0.2)})); Value w_53294 = (less(({ const Value t110168 = T5_53292; ({ const Value t110169[] = {Value(1.0)}; invoke(t110168, NM(152), SITE(72803), t110169, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(122.0), Value(104.0), Value(84.0)}) : listed({Value(208.0), Value(204.0), Value(192.0)})); Value t_53295 = ({ const Value t110170 = K_53290; ({ const Value t110171[] = {add(TX(6639), get(i_53291, NM(77), SITE(72804))), Value((num(({ const Value t110172[] = {({ const Value t110173 = get(get(K_53290, NM(145), SITE(72805)), NM(334), SITE(72806)); truthy(t110173) ? t110173 : Value(3.0); }), Value(0.0), Value(8.0)}; call(G.clamp4_224, undefined, t110172, uint32_t(3)); })) * 0.09))}; invoke(t110170, NM(380), SITE(72807), t110171, uint32_t(2)); }); }); bool go4_53296 = less(get(get(K_53290, NM(145), SITE(72808)), NM(129), SITE(72809)), Value((-9.0)), 1);
(void)({ const Value t110174 = P15_53293; ({ const Value t110175[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(4.6), listed({Value(148.0), Value(84.0), Value(66.0)})}; invoke(t110174, NM(107), SITE(72810), t110175, uint32_t(5)); }); });
(void)({ const Value t110176 = P15_53293; ({ const Value t110177[] = {Value((-4.4)), Value(1.2), Value(4.0), Value(1.0), Value(2.6), Value(0.0), Value(1.1), Value(1.5), get(i_53291, NM(131), SITE(72811))}; invoke(t110176, NM(269), SITE(72812), t110177, uint32_t(9)); }); });
(void)({ const Value t110178 = P15_53293; ({ const Value t110179[] = {Value((-7.4)), Value(4.6), Value(14.8), Value(0.4), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t110178, NM(107), SITE(72813), t110179, uint32_t(5)); }); });
(void)({ const Value t110180 = P15_53293; ({ const Value t110181[] = {listed({listed({Value((-5.2)), Value(5.0)}), listed({Value((-3.1)), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), w_53294}; invoke(t110180, NM(260), SITE(72814), t110181, uint32_t(2)); }); });
(void)({ const Value t110182 = P15_53293; ({ const Value t110183[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.1), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), Value(0.18)}; invoke(t110182, NM(265), SITE(72815), t110183, uint32_t(2)); }); });
(void)({ const Value t110184 = P15_53293; ({ const Value t110185[] = {listed({listed({Value((-3.6)), Value(15.6)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.6), Value(15.6)})}), listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t110184, NM(260), SITE(72816), t110185, uint32_t(2)); }); });
if (less(get(K_53290, NM(347), SITE(72817)), Value(0.4), 1)) {
(void)({ const Value t110186 = P15_53293; ({ const Value t110187[] = {listed({listed({Value((-3.25)), Value(17.7)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.25), Value(17.7)}), listed({Value(1.4), Value(18.0)}), listed({Value(0.2), Value(18.6)}), listed({Value((-1.5)), Value(17.9)})}), ({ const Value t110188 = P15_53293; ({ const Value t110189[] = {listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t110188, NM(264), SITE(72818), t110189, uint32_t(1)); }); }), Value(false)}; invoke(t110186, NM(260), SITE(72819), t110187, uint32_t(3)); }); });
}
(void)({ const Value t110190 = P15_53293; ({ const Value t110191[] = {Value((-0.5)), Value(9.0), Value(1.0), Value(2.0), Value(0.0), Value(3.4), Value(1.0), Value(1.1), add(get(i_53291, NM(131), SITE(72820)), Value(1.0))}; invoke(t110190, NM(269), SITE(72821), t110191, uint32_t(9)); }); });
(void)({ const Value t110192 = P15_53293; ({ const Value t110193[] = {listed({listed({listed({Value((-7.4)), Value(5.0)}), listed({Value((-7.4)), Value(6.0)})}), listed({listed({Value(7.4), Value(5.0)}), listed({Value(7.4), Value(6.0)})}), listed({listed({Value((-7.4)), Value(6.0)}), listed({Value(7.4), Value(6.0)})})}), get(P15_53293, NM(254), SITE(72822)), Value(0.7)}; invoke(t110192, NM(261), SITE(72823), t110193, uint32_t(3)); }); });
Value l_53297 = Value(array()); Value s2_53298 = Value(array());
{ double e_53299 = 0.0;
for (; (e_53299 < 4.0); (e_53299 = (e_53299 + 1.0))) {
{
Value q2_53300 = add((go4_53296 ? t_53295 : Value(0.6)), Value(((e_53299 * M_PI) / 2.0))); double u_53301 = std::cos(num(q2_53300)); double v_53302 = std::sin(num(q2_53300));
(void)({ const Value t110195 = l_53297; ({ const Value t110196[] = {listed({listed({Value(0.0), Value(17.0)}), listed({Value((u_53301 * 12.0)), Value((17.0 + (v_53302 * 12.0)))})})}; invoke(t110195, NM(2), SITE(72824), t110196, uint32_t(1)); }); });
{ double k_53303 = 0.0;
for (; (k_53303 <= 6.0); (k_53303 = (k_53303 + 1.0))) {
{
double r_53304 = (2.6 + (k_53303 * 1.55));
(void)({ const Value t110198 = s2_53298; ({ const Value t110199[] = {listed({listed({Value((u_53301 * r_53304)), Value((17.0 + (v_53302 * r_53304)))}), listed({Value(((u_53301 * r_53304) - (v_53302 * 1.9))), Value(((17.0 + (v_53302 * r_53304)) + (u_53301 * 1.9)))})})}; invoke(t110198, NM(2), SITE(72825), t110199, uint32_t(1)); }); });
}
} }
(void)({ const Value t110200 = s2_53298; ({ const Value t110201[] = {listed({listed({Value(((u_53301 * 2.6) - (v_53302 * 1.9))), Value(((17.0 + (v_53302 * 2.6)) + (u_53301 * 1.9)))}), listed({Value(((u_53301 * 11.9) - (v_53302 * 1.9))), Value(((17.0 + (v_53302 * 11.9)) + (u_53301 * 1.9)))})})}; invoke(t110200, NM(2), SITE(72826), t110201, uint32_t(1)); }); });
}
} }
(void)({ const Value t110202 = P15_53293; ({ const Value t110203[] = {s2_53298, listed({Value(214.0), Value(208.0), Value(194.0)}), Value(Jmax(0.6, (0.12 * num(get(T5_53292, NM(250), SITE(72827))))))}; invoke(t110202, NM(261), SITE(72828), t110203, uint32_t(3)); }); });
(void)({ const Value t110204 = P15_53293; ({ const Value t110205[] = {l_53297, listed({Value(110.0), Value(84.0), Value(62.0)}), Value(Jmax(1.0, (0.3 * num(get(T5_53292, NM(250), SITE(72829))))))}; invoke(t110204, NM(261), SITE(72830), t110205, uint32_t(3)); }); });
(void)({ const Value t110206 = P15_53293; ({ const Value t110207[] = {Value(0.0), Value(17.0), Value(0.5), listed({Value(90.0), Value(70.0), Value(56.0)})}; invoke(t110206, NM(246), SITE(72831), t110207, uint32_t(4)); }); });
return undefined;
}
// farmstead 17007
Value w7893(const Call& c) { Globals& G = *now_; (void)c;     Value K_53652 = c[0]; Value i_53653 = c[1]; Value T5_53654 = c[2]; 
double k_53655 = double(i32((num(({ const Value t111343 = T5_53654; ({ const Value t111344[] = {Value(1.0)}; invoke(t111343, NM(152), SITE(73507), t111344, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); Value P15_53656 = f128(K_53652, T5_53654, made(SHAPE(1313), {Value(1.0), Value((less(({ const Value t111345 = T5_53654; ({ const Value t111346[] = {Value(2.0)}; invoke(t111345, NM(152), SITE(73508), t111346, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall5_53657 = element(listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(216.0), Value(204.0), Value(178.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}), k_53655);
(void)({ const Value t111347 = P15_53656; ({ const Value t111348[] = {Value((-32.0)), Value((-0.3)), Value(26.0), Value(6.4), Value(6.6), listed({Value(150.0), Value(88.0), Value(70.0)}), G.TILE_426, Value(((k_53655 == 1.0) ? 2.0 : 0.0))}; invoke(t111347, NM(90), SITE(73509), t111348, uint32_t(8)); }); });
(void)({ const Value t111349 = P15_53656; ({ const Value t111350[] = {Value((-26.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t111349, NM(107), SITE(73510), t111350, uint32_t(5)); }); });
(void)({ const Value t111351 = P15_53656; ({ const Value t111352[] = {Value((-14.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t111351, NM(107), SITE(73511), t111352, uint32_t(5)); }); });
(void)({ const Value t111353 = P15_53656; ({ const Value t111354[] = {Value(2.0), Value((-0.3)), Value(10.4), Value(5.8), Value(5.2), wall5_53657, G.TILE_426}; invoke(t111353, NM(268), SITE(73512), t111354, uint32_t(7)); }); });
(void)({ const Value t111355 = P15_53656; ({ const Value t111356[] = {Value(3.4), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.8), Value(1.2), Value(1.5), get(i_53653, NM(131), SITE(73513)), made(SHAPE(31), {listed({Value(228.0), Value(226.0), Value(216.0)})})}; invoke(t111355, NM(269), SITE(73514), t111356, uint32_t(10)); }); });
(void)({ const Value t111357 = P15_53656; ({ const Value t111358[] = {Value(15.0), Value((-0.3)), Value(17.0), Value(4.2), Value(3.6), listed({Value(132.0), Value(96.0), Value(74.0)}), listed({Value(112.0), Value(110.0), Value(106.0)}), Value(0.0)}; invoke(t111357, NM(90), SITE(73515), t111358, uint32_t(8)); }); });
if (less(({ const Value t111359 = T5_53654; ({ const Value t111360[] = {Value(3.0)}; invoke(t111359, NM(152), SITE(73516), t111360, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t111361 = P15_53656; ({ const Value t111362[] = {Value(35.0), Value(0.0), Value(5.0), Value(15.0), listed({Value(116.0), Value(142.0), Value(132.0)})}; invoke(t111361, NM(270), SITE(73517), t111362, uint32_t(5)); }); });
(void)({ const Value t111363 = P15_53656; ({ const Value t111364[] = {Value(37.5), Value(15.0), Value(2.5), Value(1.2), listed({Value(130.0), Value(154.0), Value(144.0)})}; invoke(t111363, NM(263), SITE(73518), t111364, uint32_t(5)); }); });
}
}
(void)({ const Value t111365 = P15_53656; ({ const Value t111366[] = {Value((-2.4)), Value(0.0), Value(16.0), TX(86), Value(Jmod(num(get(i_53653, NM(131), SITE(73519))), 5.0))}; invoke(t111365, NM(276), SITE(73520), t111366, uint32_t(5)); }); });
if ((k_53655 == 0.0)) {
{
(void)({ const Value t111367 = P15_53656; ({ const Value t111368[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(4.6)}), listed({Value((-43.0)), Value(6.4)}), listed({Value((-37.0)), Value(6.4)}), listed({Value((-34.0)), Value(4.6)}), listed({Value((-34.0)), Value(0.0)})}), listed({Value(92.0), Value(118.0), Value(92.0)})}; invoke(t111367, NM(260), SITE(73521), t111368, uint32_t(2)); }); });
}
}
return undefined;
}
// avenue 17406
Value w7932(const Call& c) { Globals& G = *now_; (void)c;     Value K_53936 = c[0]; Value l_53937 = c[1]; Value T5_53938 = c[2]; 
const Value t112115 = K_53936; needObject(t112115); Value c2_53939 = get(t112115, NM(154), SITE(73945)); Value css12_53940 = get(t112115, NM(248), SITE(73946)); Value mixc17_53941 = get(t112115, NM(249), SITE(73947)); Value L3_53942 = get(t112115, NM(186), SITE(73948)); const Value t112116 = T5_53938; needObject(t112116); Value m3_53943 = get(t112116, NM(250), SITE(73949)); bool naked_53944 = less(get(K_53936, NM(291), SITE(73950)), Value(0.5), 1);
for (Walk t112117(l_53937); t112117.next();) { Value p_53945 = t112117.now();
{
double h4_53946 = ((13.0 + (4.0 * num(get(p_53945, NM(197), SITE(73951))))) * num(m3_53943)); Value sh3_53947 = ({ Value t112119 = get(get(K_53936, NM(290), SITE(73952)), NM(15), SITE(73953)); element(t112119, double(i32(({ double t112118 = (num(get(p_53945, NM(135), SITE(73954))) * 5.0); (t112118 + double(i32((num(get(p_53945, NM(197), SITE(73955))) * 6.0)) | i32(0.0))); })) & i32(3.0))); });
if (naked_53944) {
{
(void)({ const Value t112126 = ({ const Value t112120[] = {({ const Value t112121[] = {({ const Value t112122 = K_53936; ({ const Value t112123[] = {get(T5_53938, NM(133), SITE(73956)), ({ const Value t112124 = L3_53942; ({ const Value t112125[] = {listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t112124, NM(282), SITE(73957), t112125, uint32_t(1)); }); })}; invoke(t112122, NM(299), SITE(73958), t112123, uint32_t(2)); }); }), get(L3_53942, NM(78), SITE(73959)), Value((0.4 * (1.0 - num(get(L3_53942, NM(278), SITE(73960))))))}; call(mixc17_53941, undefined, t112121, uint32_t(3)); })}; call(css12_53940, undefined, t112120, uint32_t(1)); }); set(c2_53939, NM(173), t112126, SITE(73961)); t112126; });
(void)({ const Value t112127 = TX(86); set(c2_53939, NM(172), t112127, SITE(73962)); t112127; });
for (Walk t112128(listed({listed({Value(4.0), Value(9.0), Value(0.5)}), listed({Value(3.0), Value(3.0), Value(0.27)}), listed({Value(2.0), Value(2.0), Value(0.14)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t112128.next();) { const Value t112129 = listOf(t112128.now()); Value lo_53950 = element(t112129, 0.0); Value hi_53951 = element(t112129, 1.0); Value thick_53952 = element(t112129, 2.0);
{
(void)({ const Value t112130 = c2_53939; invoke(t112130, NM(174), SITE(73963), nullptr, uint32_t(0)); });
for (Walk t112131(({ Value t112133 = get(get(K_53936, NM(290), SITE(73964)), NM(291), SITE(73965)); element(t112133, Jmod((Jmod(num(get(p_53945, NM(135), SITE(73966))), 6.0) + 6.0), 6.0)); })); t112131.next();) { const Value t112132 = listOf(t112131.now()); Value a2_53953 = element(t112132, 0.0); Value b_53954 = element(t112132, 1.0); Value e_53955 = element(t112132, 2.0); Value g_53956 = element(t112132, 3.0); Value deep4_53957 = element(t112132, 4.0);
if ((less(deep4_53957, lo_53950, 3) && less(deep4_53957, hi_53951, 2))) {
{
(void)({ const Value t112134 = c2_53939; ({ const Value t112135[] = {({ Value t112136 = get(p_53945, NM(7), SITE(73967)); add(t112136, Value((num(a2_53953) * h4_53946))); }), Value(({ Value t112137 = get(p_53945, NM(8), SITE(73968)); (num(t112137) - (num(b_53954) * h4_53946)); }))}; invoke(t112134, NM(181), SITE(73969), t112135, uint32_t(2)); }); });
(void)({ const Value t112138 = c2_53939; ({ const Value t112139[] = {({ Value t112140 = get(p_53945, NM(7), SITE(73970)); add(t112140, Value((num(e_53955) * h4_53946))); }), Value(({ Value t112141 = get(p_53945, NM(8), SITE(73971)); (num(t112141) - (num(g_53956) * h4_53946)); }))}; invoke(t112138, NM(180), SITE(73972), t112139, uint32_t(2)); }); });
}
}
}
(void)({ const double t112142 = Jmax(1.0, (num(thick_53952) * num(m3_53943))); set(c2_53939, NM(177), Value(t112142), SITE(73973)); t112142; });
(void)({ const Value t112143 = c2_53939; invoke(t112143, NM(178), SITE(73974), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t112144 = TX(706); set(c2_53939, NM(172), t112144, SITE(73975)); t112144; });
}
} else {
{
(void)({ const Value t112145 = c2_53939; invoke(t112145, NM(174), SITE(73976), nullptr, uint32_t(0)); });
(void)({ const Value t112146 = K_53936; ({ const Value t112147[] = {c2_53939, sh3_53947, get(p_53945, NM(7), SITE(73977)), get(p_53945, NM(8), SITE(73978)), Value(h4_53946)}; invoke(t112146, NM(293), SITE(73979), t112147, uint32_t(5)); }); });
(void)({ const Value t112156 = ({ const Value t112148[] = {({ const Value t112149[] = {({ const Value t112150 = K_53936; ({ const Value t112151[] = {get(T5_53938, NM(133), SITE(73980)), ({ const Value t112152 = L3_53942; ({ const Value t112153[] = {({ const Value t112154[] = {listed({Value(90.0), Value(107.0), Value(66.0)}), listed({Value(196.0), Value(152.0), Value(60.0)}), Value(({ Value t112155 = get(K_53936, NM(295), SITE(73981)); (num(t112155) * (0.5 + (0.5 * num(get(p_53945, NM(197), SITE(73982)))))); }))}; call(mixc17_53941, undefined, t112154, uint32_t(3)); })}; invoke(t112152, NM(282), SITE(73983), t112153, uint32_t(1)); }); })}; invoke(t112150, NM(299), SITE(73984), t112151, uint32_t(2)); }); }), get(L3_53942, NM(78), SITE(73985)), Value((0.45 * (1.0 - num(get(L3_53942, NM(278), SITE(73986))))))}; call(mixc17_53941, undefined, t112149, uint32_t(3)); })}; call(css12_53940, undefined, t112148, uint32_t(1)); }); set(c2_53939, NM(25), t112156, SITE(73987)); t112156; });
(void)({ const Value t112157 = c2_53939; invoke(t112157, NM(176), SITE(73988), nullptr, uint32_t(0)); });
(void)({ const Value t112158 = get(T5_53938, NM(254), SITE(73989)); set(c2_53939, NM(173), t112158, SITE(73990)); t112158; });
(void)({ const double t112159 = 0.7; set(c2_53939, NM(177), Value(t112159), SITE(73991)); t112159; });
(void)({ const Value t112160 = c2_53939; invoke(t112160, NM(31), SITE(73992), nullptr, uint32_t(0)); });
(void)({ const Value t112161 = c2_53939; const Value t112163 = get(t112161, NM(45), SITE(73993)); const double t112164 = (num(t112163) * 0.45); set(t112161, NM(45), Value(t112164), SITE(73994)); t112164; });
(void)({ const Value t112165 = c2_53939; invoke(t112165, NM(178), SITE(73995), nullptr, uint32_t(0)); });
(void)({ const Value t112166 = c2_53939; invoke(t112166, NM(38), SITE(73996), nullptr, uint32_t(0)); });
(void)({ const Value t112167 = c2_53939; invoke(t112167, NM(174), SITE(73997), nullptr, uint32_t(0)); });
(void)({ const Value t112168 = K_53936; ({ const Value t112169[] = {c2_53939, sh3_53947, Value((num(get(p_53945, NM(7), SITE(73998))) - (0.02 * h4_53946))), Value((num(get(p_53945, NM(8), SITE(73999))) - (0.26 * h4_53946))), Value((h4_53946 * 0.66))}; invoke(t112168, NM(293), SITE(74000), t112169, uint32_t(5)); }); });
(void)({ const Value t112171 = ({ const Value t112170[] = {G.WHITE2_421, Value((0.055 * num(get(L3_53942, NM(278), SITE(74001)))))}; call(css12_53940, undefined, t112170, uint32_t(2)); }); set(c2_53939, NM(25), t112171, SITE(74002)); t112171; });
(void)({ const Value t112172 = c2_53939; invoke(t112172, NM(176), SITE(74003), nullptr, uint32_t(0)); });
}
}
double w_53948 = (0.34 * num(m3_53943));
(void)({ const Value t112175 = ({ const Value t112173 = T5_53938; ({ const Value t112174[] = {listed({Value(98.0), Value(84.0), Value(70.0)})}; invoke(t112173, NM(176), SITE(74004), t112174, uint32_t(1)); }); }); set(c2_53939, NM(25), t112175, SITE(74005)); t112175; });

(void)f7933(0.0, 4.2, w_53948, c2_53939, p_53945, m3_53943);
(void)({ const Value t112178 = ({ const Value t112176 = T5_53938; ({ const Value t112177[] = {listed({Value(222.0), Value(220.0), Value(210.0)})}; invoke(t112176, NM(176), SITE(74006), t112177, uint32_t(1)); }); }); set(c2_53939, NM(25), t112178, SITE(74007)); t112178; });
(void)f7933(0.4, 1.9, w_53948, c2_53939, p_53945, m3_53943);
}
}
return undefined;
}
// sure 17600
Value w7959(const Call& c) { Globals& G = *now_; (void)c;   const Value K_54073 = c.fn->held_()[0]; const Value zz_54090 = c.fn->held_()[1]; const Value G17_54091 = c.fn->held_()[2];  Value g_54093 = c[0]; 
return ({ const Value t112485[] = {K_54073, zz_54090, g_54093, G17_54091}; call(G.kindAt_533, undefined, t112485, uint32_t(4)); });
}
// town 18127
Value w8006(const Call& c) { (void)c;     Value more7_54260 = c[0]; 
return ({ Obj* t112768 = object(27); t112768->put(NM(438), Value(0.0)); t112768->put(NM(70), Value(3000.0)); t112768->put(NM(492), Value(6.0)); t112768->put(NM(413), listed({Value(380.0), Value(500.0)})); t112768->put(NM(493), Value(2.0)); t112768->put(NM(303), Value(3.5)); t112768->put(NM(431), Value(55.0)); t112768->put(NM(432), Value(26.0)); t112768->put(NM(152), listed({Value(460.0), Value(1700.0)})); t112768->put(NM(453), Value(0.55)); t112768->put(NM(457), Value(6.0)); t112768->put(NM(288), Value(2.6)); t112768->put(NM(428), listed({TX(56)})); t112768->put(NM(124), Value(true)); t112768->put(NM(439), Value(5.0)); t112768->put(NM(365), Value(0.0)); t112768->put(NM(467), Value(array())); t112768->put(NM(381), listed({Value(88.0), Value(96.0), Value(72.0)})); t112768->put(NM(876), listed({listed({Value(96.0), Value(108.0), Value(64.0)}), listed({Value(122.0), Value(112.0), Value(74.0)})})); t112768->put(NM(1436), Value(0.3)); t112768->put(NM(354), listed({Value(118.0), Value(110.0), Value(94.0)})); t112768->put(NM(78), listed({Value(0.014), Value(90.0)})); t112768->put(NM(234), Value(0.28)); t112768->put(NM(111), Value(0.5)); t112768->put(NM(1380), Value(0.0)); t112768->put(NM(921), Value(function(w8007, "species", 1, {}, 2))); copyInto(t112768, more7_54260); Value{t112768}; });
}
// maytree 18821
Value w8047(const Call& c) { Globals& G = *now_; (void)c;     Value K_54432 = c[0]; Value q2_54433 = c[1]; Value T5_54434 = c[2]; 
Value P15_54435 = f128(K_54432, T5_54434, undefined); double h4_54436 = 17.0;
{ double e_54437 = 0.0;
for (; (e_54437 < 17.0); (e_54437 = (e_54437 + 1.0))) {
(void)({ const Value t113144 = P15_54435; ({ const Value t113145[] = {listed({listed({listed({Value(0.0), Value(((e_54437 * h4_54436) / 17.0))}), listed({Value(0.0), Value((((e_54437 + 1.0) * h4_54436) / 17.0))})})}), (truthy(double(i32(e_54437) & i32(1.0))) ? listed({Value(70.0), Value(122.0), Value(178.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)})), Value(Jmax(2.0, (0.3 * num(get(T5_54434, NM(250), SITE(74629))))))}; invoke(t113144, NM(261), SITE(74630), t113145, uint32_t(3)); }); });
} }
for (Walk t113146(listed({listed({Value((h4_54436 - 1.4)), Value(0.9)}), listed({Value((h4_54436 - 3.4)), Value(1.3)})})); t113146.next();) { const Value t113147 = listOf(t113146.now()); Value b_54438 = element(t113147, 0.0); Value r_54439 = element(t113147, 1.0);
{
(void)({ const Value t113148 = get(P15_54435, NM(154), SITE(74631)); invoke(t113148, NM(174), SITE(74632), nullptr, uint32_t(0)); });
(void)({ const Value t113149 = get(P15_54435, NM(154), SITE(74633)); ({ const Value t113150[] = {({ const Value t113151 = P15_54435; ({ const Value t113152[] = {Value(0.0)}; invoke(t113151, NM(108), SITE(74634), t113152, uint32_t(1)); }); }), ({ const Value t113153 = P15_54435; ({ const Value t113154[] = {b_54438}; invoke(t113153, NM(256), SITE(74635), t113154, uint32_t(1)); }); }), Value((num(r_54439) * num(get(T5_54434, NM(250), SITE(74636))))), Value((0.3 * num(get(T5_54434, NM(250), SITE(74637))))), Value(0.0), Value(0.0), Value(G.TAU7_420)}; invoke(t113149, NM(175), SITE(74638), t113150, uint32_t(7)); }); });
(void)({ Value t113158 = get(P15_54435, NM(154), SITE(74640)); ({ const Value t113157 = ({ const Value t113155 = T5_54434; ({ const Value t113156[] = {listed({Value(85.0), Value(104.0), Value(65.0)})}; invoke(t113155, NM(176), SITE(74639), t113156, uint32_t(1)); }); }); set(t113158, NM(173), t113157, SITE(74641)); t113157; }); });
(void)({ Value t113160 = get(P15_54435, NM(154), SITE(74643)); ({ const double t113159 = Jmax(1.4, (0.26 * num(get(T5_54434, NM(250), SITE(74642))))); set(t113160, NM(177), Value(t113159), SITE(74644)); t113159; }); });
(void)({ const Value t113161 = get(P15_54435, NM(154), SITE(74645)); invoke(t113161, NM(178), SITE(74646), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t113162 = P15_54435; ({ const Value t113163[] = {Value(0.0), Value((h4_54436 - 0.4)), Value(2.4), TX(109), Value(1.0)}; invoke(t113162, NM(276), SITE(74647), t113163, uint32_t(5)); }); });
{ double e_54440 = 0.0;
for (; (e_54440 < 5.0); (e_54440 = (e_54440 + 1.0))) {
for (Walk t113165(listed({Value((-1.0)), Value(1.0)})); t113165.next();) { Value d_54441 = t113165.now();
{
(void)({ const Value t113166 = P15_54435; ({ const Value t113167[] = {listed({listed({listed({Value(0.0), Value((4.6 + (e_54440 * 1.7)))}), listed({Value((num(d_54441) * 1.5)), Value((4.6 + (e_54440 * 1.7)))})})}), get(P15_54435, NM(254), SITE(74648)), Value(0.8)}; invoke(t113166, NM(261), SITE(74649), t113167, uint32_t(3)); }); });
(void)({ const Value t113168 = P15_54435; ({ const Value t113169[] = {Value((less(d_54441, Value(0.0), 0) ? (-1.6) : 0.75)), Value((4.7 + (e_54440 * 1.7))), Value(0.85), Value(0.9), ({ Value t113171 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(214.0), Value(176.0), Value(74.0)}), listed({Value(90.0), Value(128.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(76.0)})}); element(t113171, Jmod(({ double t113170 = (e_54440 * 2.0); (t113170 + (less(d_54441, Value(0.0), 1) ? 1.0 : 0.0)); }), 4.0)); })}; invoke(t113168, NM(107), SITE(74650), t113169, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// farmshop 18963
Value w8060(const Call& c) { Globals& G = *now_; (void)c;     Value K_54521 = c[0]; Value q2_54522 = c[1]; Value T5_54523 = c[2]; 
Value P15_54524 = f128(K_54521, T5_54523, undefined);
(void)({ const Value t113362 = P15_54524; ({ const Value t113363[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.8), Value(1.8), listed({Value(146.0), Value(84.0), Value(64.0)}), G.TILE_426, Value(0.5)}; invoke(t113362, NM(268), SITE(74753), t113363, uint32_t(8)); }); });
(void)({ const Value t113364 = P15_54524; ({ const Value t113365[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(2.2), listed({Value(70.0), Value(96.0), Value(78.0)})}; invoke(t113364, NM(107), SITE(74754), t113365, uint32_t(5)); }); });
(void)({ const Value t113366 = P15_54524; ({ const Value t113367[] = {Value((-2.5)), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), get(q2_54522, NM(135), SITE(74755))}; invoke(t113366, NM(269), SITE(74756), t113367, uint32_t(9)); }); });
(void)({ const Value t113368 = P15_54524; ({ const Value t113369[] = {Value(1.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), add(get(q2_54522, NM(135), SITE(74757)), Value(1.0))}; invoke(t113368, NM(269), SITE(74758), t113369, uint32_t(9)); }); });
(void)({ const Value t113370 = P15_54524; ({ const Value t113371[] = {Value((-2.0)), Value(3.0), Value(4.0), Value(0.7), listed({Value(64.0), Value(92.0), Value(72.0)})}; invoke(t113370, NM(107), SITE(74759), t113371, uint32_t(5)); }); });
(void)({ const Value t113372 = P15_54524; ({ const Value t113373[] = {TX(6681), Value(0.0), Value(3.17), Value(0.56)}; invoke(t113372, NM(37), SITE(74760), t113373, uint32_t(4)); }); });
bool fall3_54525 = (less(({ const Value t113374[] = {K_54521}; call(G.doyOf_430, undefined, t113374, uint32_t(1)); }), Value(244.0), 1) && less(({ const Value t113375[] = {K_54521}; call(G.doyOf_430, undefined, t113375, uint32_t(1)); }), Value(325.0), 0));
{ double e_54526 = 0.0;
for (; (e_54526 < 5.0); (e_54526 = (e_54526 + 1.0))) {
if (fall3_54525) {
(void)({ const Value t113377 = P15_54524; ({ const Value t113378[] = {Value((3.7 + (e_54526 * 0.75))), Value(0.32), Value(0.4), Value(0.32), ({ Value t113379 = listed({listed({Value(220.0), Value(128.0), Value(40.0)}), listed({Value(226.0), Value(160.0), Value(60.0)})}); element(t113379, double(i32(e_54526) & i32(1.0))); })}; invoke(t113377, NM(263), SITE(74761), t113378, uint32_t(5)); }); });
} else {
if ((e_54526 < 3.0)) {
{
(void)({ const Value t113380 = P15_54524; ({ const Value t113381[] = {Value((3.4 + (e_54526 * 1.15))), Value(0.0), Value(1.0), Value(0.55), listed({Value(170.0), Value(138.0), Value(94.0)})}; invoke(t113380, NM(107), SITE(74762), t113381, uint32_t(5)); }); });
(void)({ const Value t113382[] = {({ Obj* t113383 = object(2); copyInto(t113383, P15_54524); t113383->put(NM(246), Value(function(w8061, "disc", 5, {P15_54524}, 2))); Value{t113383}; }), Value((3.52 + (e_54526 * 1.15))), Value(0.78), Value(6.0), ({ Value t113384 = listed({listed({listed({Value(196.0), Value(178.0), Value(130.0)}), listed({Value(168.0), Value(140.0), Value(96.0)})}), listed({listed({Value(96.0), Value(134.0), Value(70.0)}), listed({Value(126.0), Value(156.0), Value(84.0)})}), listed({listed({Value(196.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})})}); element(t113384, e_54526); }), Value(0.11)}; call(G.heap_751, undefined, t113382, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t113385 = P15_54524; ({ const Value t113386[] = {listed({listed({Value((-4.1)), Value(0.0)}), listed({Value((-4.1)), Value(0.75)}), listed({Value((-3.95)), Value(0.95)}), listed({Value((-3.95)), Value(1.12)}), listed({Value((-3.65)), Value(1.12)}), listed({Value((-3.65)), Value(0.95)}), listed({Value((-3.5)), Value(0.75)}), listed({Value((-3.5)), Value(0.0)})}), listed({Value(178.0), Value(182.0), Value(180.0)})}; invoke(t113385, NM(260), SITE(74763), t113386, uint32_t(2)); }); });
(void)({ const Value t113387 = P15_54524; ({ const Value t113388[] = {listed({listed({listed({Value((-4.0)), Value(1.12)}), listed({Value((-3.6)), Value(1.12)})}), listed({listed({Value((-4.1)), Value(0.72)}), listed({Value((-3.5)), Value(0.72)})})}), get(P15_54524, NM(254), SITE(74764)), Value(0.9)}; invoke(t113387, NM(261), SITE(74765), t113388, uint32_t(3)); }); });
if (truthy(({ const Value t113389[] = {K_54521}; call(G.out_742, undefined, t113389, uint32_t(1)); }))) {
{
(void)({ const Value t113390[] = {K_54521, q2_54522, Value(2.2), made(SHAPE(213), {Value((-1.0)), TX(664)})}; call(G.one2_744, undefined, t113390, uint32_t(4)); });
if (less(({ const Value t113391 = T5_54523; ({ const Value t113392[] = {Value(3.0)}; invoke(t113391, NM(152), SITE(74766), t113392, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t113393[] = {K_54521, q2_54522, Value((-4.8)), made(SHAPE(209), {Value(1.0)}), Value(2.0)}; call(G.one2_744, undefined, t113393, uint32_t(5)); });
}
}
}
return undefined;
}
// function 22739
Value w8263(const Call& c) { (void)c;   const Value T5_55334 = c.fn->held_()[0];  Value a2_55355 = c[0]; Value b2_55356 = c[1]; 
return Value(({ double t115472 = std::fabs(({ Value t115470 = get(b2_55356, NM(77), SITE(76396)); (num(t115470) - num(get(T5_55334, NM(77), SITE(76397)))); })); (t115472 - std::fabs(({ Value t115471 = get(a2_55355, NM(77), SITE(76398)); (num(t115471) - num(get(T5_55334, NM(77), SITE(76399)))); }))); }));
}
// step 23231
Value w8312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55597 = c[0]; Value s2_55598 = c[1]; Value v_55599 = c[2]; Value R4_55600 = c[3]; Value back5_55601 = c[4]; 
Value T5_55602 = get(self, NM(550), SITE(77082)); Value l_55603 = get(self, NM(198), SITE(77083));
if (!truthy(lengthOf(l_55603, SITE(77084)))) {
return undefined;
}
{ double i_55604 = (num(lengthOf(l_55603, SITE(77085))) - 1.0);
for (; (i_55604 >= 0.0); (i_55604 = (i_55604 - 1.0))) {
{
Value o_55605 = element(l_55603, i_55604);
if ((({ const Value t116082 = o_55605; const Value t116084 = get(t116082, NM(2457), SITE(77086)); const double t116085 = (num(t116084) - num(dt_55597)); set(t116082, NM(2457), Value(t116085), SITE(77087)); t116085; }) <= 0.0)) {
{
(void)({ const double t116086 = 0.4; set(o_55605, NM(2457), Value(t116086), SITE(77088)); t116086; });
(void)({ const Value t116089 = ({ const Value t116087 = T5_55602; ({ const Value t116088[] = {o_55605, get(o_55605, NM(77), SITE(77089))}; invoke(t116087, NM(2799), SITE(77090), t116088, uint32_t(2)); }); }); set(o_55605, NM(2362), t116089, SITE(77091)); t116089; });
}
}
(void)({ const Value t116090 = o_55605; const Value t116092 = get(t116090, NM(182), SITE(77092)); const Value t116093 = add(t116092, ({ const Value t116094[] = {Value(({ Value t116095 = get(o_55605, NM(2362), SITE(77093)); (num(t116095) - num(get(o_55605, NM(182), SITE(77094)))); })), Value(((-2.4) * num(dt_55597))), Value((0.9 * num(dt_55597)))}; call(G.clamp4_224, undefined, t116094, uint32_t(3)); })); set(t116090, NM(182), t116093, SITE(77095)); t116093; });
(void)({ const Value t116096 = o_55605; const Value t116098 = get(t116096, NM(77), SITE(77096)); const Value t116099 = add(t116098, Value((num(get(o_55605, NM(182), SITE(77097))) * num(dt_55597)))); set(t116096, NM(77), t116099, SITE(77098)); t116099; });
(void)({ const Value t116100 = o_55605; const Value t116102 = get(t116100, NM(553), SITE(77099)); const Value t116103 = add(t116102, Value((num(get(o_55605, NM(182), SITE(77100))) * num(dt_55597)))); set(t116100, NM(553), t116103, SITE(77101)); t116103; });
(void)({ const Value t116104 = o_55605; const Value t116106 = get(t116104, NM(1164), SITE(77102)); const Value t116107 = add(t116106, dt_55597); set(t116104, NM(1164), t116107, SITE(77103)); t116107; });
double d_55606 = (num(get(o_55605, NM(77), SITE(77104))) - num(s2_55598));
if ((std::fabs(d_55606) > G.REACH_941)) {
{
(void)({ const Value t116108 = l_55603; ({ const Value t116109[] = {Value(i_55604), Value(1.0)}; invoke(t116108, NM(333), SITE(77105), t116109, uint32_t(2)); }); });
continue;
}
}
double dv3_55607 = (num(get(o_55605, NM(182), SITE(77106))) - num(v_55599)); bool ahead3_55608 = (d_55606 > 0.0); double edge5_55609 = (ahead3_55608 ? ({ Value t116111 = add(R4_55600, Value(20.0)); Jmax(num(t116111), (num(({ const Value t116110 = get(o_55605, NM(352), SITE(77107)); truthy(t116110) ? t116110 : Value(0.0); })) - 30.0)); }) : (-Jmax((num(back5_55601) - 6.0), ((dv3_55607 > 14.0) ? (40.0 + (dv3_55607 * 9.0)) : 0.0))));
if ((ahead3_55608 ? (d_55606 > edge5_55609) : (d_55606 < edge5_55609))) {
continue;
}
Value q2_55610 = ({ const Value t116112 = get(T5_55602, NM(4), SITE(77108)); ({ const Value t116113[] = {get(o_55605, NM(77), SITE(77109))}; invoke(t116112, NM(141), SITE(77110), t116113, uint32_t(1)); }); });
(void)({ const Value t116114 = q2_55610; set(o_55605, NM(581), t116114, SITE(77111)); t116114; });
(void)({ const Value t116116 = ({ const Value t116115[] = {q2_55610, Value(1.0)}; call(G.lanesOf_244, undefined, t116115, uint32_t(2)); }); set(o_55605, NM(2800), t116116, SITE(77112)); t116116; });
(void)({ const double t116117 = 0.0; set(o_55605, NM(537), Value(t116117), SITE(77113)); t116117; });
(void)({ const Value t116121 = ({ const Value t116120 = ({ const Value t116118 = T5_55602; ({ const Value t116119[] = {o_55605, Value(0.0), q2_55610}; invoke(t116118, NM(465), SITE(77114), t116119, uint32_t(3)); }); }); set(o_55605, NM(522), t116120, SITE(77115)); t116120; }); set(o_55605, NM(53), t116121, SITE(77116)); t116121; });
(void)({ const Value t116124 = ({ const Value t116122 = T5_55602; ({ const Value t116123[] = {o_55605, get(o_55605, NM(77), SITE(77117))}; invoke(t116122, NM(2799), SITE(77118), t116123, uint32_t(2)); }); }); set(o_55605, NM(2362), t116124, SITE(77119)); t116124; });
(void)({ const double t116126 = ({ Value t116125 = get(o_55605, NM(182), SITE(77120)); Jmin(num(t116125), num(get(o_55605, NM(2362), SITE(77121)))); }); set(o_55605, NM(182), Value(t116126), SITE(77122)); t116126; });
if (!truthy(({ const Value t116127 = T5_55602; ({ const Value t116128[] = {o_55605}; invoke(t116127, NM(2801), SITE(77123), t116128, uint32_t(1)); }); }))) {
{
(void)({ const double t116129 = 1.0; set(o_55605, NM(537), Value(t116129), SITE(77124)); t116129; });
if ((less(get(o_55605, NM(2800), SITE(77125)), Value(2.0), 0) || ({ ({ const Value t116133 = ({ const Value t116132 = ({ const Value t116130 = T5_55602; ({ const Value t116131[] = {o_55605, Value(1.0), q2_55610}; invoke(t116130, NM(465), SITE(77126), t116131, uint32_t(3)); }); }); set(o_55605, NM(522), t116132, SITE(77127)); t116132; }); set(o_55605, NM(53), t116133, SITE(77128)); t116133; }); (!truthy(({ const Value t116134 = T5_55602; ({ const Value t116135[] = {o_55605}; invoke(t116134, NM(2801), SITE(77129), t116135, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t116136 = add(add(s2_55598, Value(edge5_55609)), Value((ahead3_55608 ? 1.0 : (-1.0)))); set(o_55605, NM(77), t116136, SITE(77130)); t116136; });
continue;
}
}
}
}
if ((!ahead3_55608 && (dv3_55607 > 14.0))) {
(void)({ const double t116138 = Jmax(num(({ const Value t116137 = get(o_55605, NM(352), SITE(77131)); truthy(t116137) ? t116137 : Value(0.0); })), (90.0 + (dv3_55607 * 9.0))); set(o_55605, NM(352), Value(t116138), SITE(77132)); t116138; });
}
(void)({ const Value t116139 = global(NM(50), SITE(77133)); ({ const Value t116140[] = {o_55605, made(SHAPE(1380), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), Value(false), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(0.0), Value(false), Value(1000000000.0), Value(0.0), Value(9.0), Value(0.0), Value(0.0), Value(false), Value((num(get(o_55605, NM(2800), SITE(77134))) - 1.0)), Value(false)})}; invoke(t116139, NM(443), SITE(77135), t116140, uint32_t(2)); }); });
(void)({ const Value t116141 = l_55603; ({ const Value t116142[] = {Value(i_55604), Value(1.0)}; invoke(t116141, NM(333), SITE(77136), t116142, uint32_t(2)); }); });
(void)({ const Value t116143 = get(T5_55602, NM(198), SITE(77137)); ({ const Value t116144[] = {o_55605}; invoke(t116143, NM(2), SITE(77138), t116144, uint32_t(1)); }); });
(void)({ Value t116146 = get(self, NM(2798), SITE(77140)); ({ const double t116145 = Jmin(6.0, num(add(element(get(self, NM(2798), SITE(77139)), (ahead3_55608 ? 0.0 : 1.0)), Value(1.0)))); put(t116146, Value((ahead3_55608 ? 0.0 : 1.0)), Value(t116145)); t116145; }); });
({ const Value t116147 = self; const Value t116149 = get(t116147, NM(562), SITE(77141)); const double t116150 = (num(t116149) + 1.0); set(t116147, NM(562), Value(t116150), SITE(77142)); t116150; });
}
} }
return undefined;
}
// feel 23515
Value w8331(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_55714 = c[0]; Value white2_55715 = c[1]; Value made4_55716 = c[2]; 
(void)({ const double t116380 = Jmax(0.45, ({ double t116379 = ({ double t116378 = (1.0 - (0.32 * Jmin(1.0, ({ Value t116376 = ({ const Value t116374 = get(here3_55714, NM(128), SITE(77393)); truthy(t116374) ? t116374 : Value(0.0); }); Jmax(num(t116376), (num(({ const Value t116375 = get(here3_55714, NM(508), SITE(77394)); truthy(t116375) ? t116375 : Value(0.0); })) * 0.8)); })))); (t116378 - (0.5 * num(({ const Value t116377 = white2_55715; truthy(t116377) ? t116377 : Value(0.0); })))); }); (t116379 * (equal(made4_55716, TX(28)) ? 0.75 : 1.0)); })); set(self, NM(672), Value(t116380), SITE(77395)); t116380; });
return undefined;
}
// function 23701
Value w8356(const Call& c) { (void)c;   const Value o_55859 = c.fn->held_()[0];  Value a2_55867 = c[0]; Value b_55868 = c[1]; 
return Value(({ double t116664 = std::fabs(({ Value t116662 = get(a2_55867, NM(77), SITE(77618)); (num(t116662) - num(get(o_55859, NM(77), SITE(77619)))); })); (t116664 - std::fabs(({ Value t116663 = get(b_55868, NM(77), SITE(77620)); (num(t116663) - num(get(o_55859, NM(77), SITE(77621)))); }))); }));
}
// jump 24191
Value w8405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56131 = c[0]; Value v_56132 = c[1]; Value N8_56133 = c[2]; Value t_56134 = c[3]; Value me_56135 = c[4]; Value rel_56136 = c[5]; 
Value T5_56137 = get(self, NM(550), SITE(78311));
if (({ Value t117330 = get(o_56131, NM(2825), SITE(78312)); less(t117330, get(T5_56137, NM(148), SITE(78313)), 1); })) {
return undefined;
}
Value soon2_56138 = ({ const Value t117331 = self; invoke(t117331, NM(2652), SITE(78314), nullptr, uint32_t(0)); }); Value nerve_56139 = ({ Value t117335 = ({ Value t117334 = ({ const Value t117332 = self; ({ const Value t117333[] = {o_56131}; invoke(t117332, NM(2823), SITE(78315), t117333, uint32_t(1)); }); }); add(t117334, Value((less(get(o_56131, NM(58), SITE(78316)), Value(7.0), 1) ? G.SOONER_968 : 0.0))); }); add(t117335, Value((1.9 * num(soon2_56138)))); }); double g_56140 = Jmax(0.0, ({ double t117338 = ({ Value t117336 = get(o_56131, NM(77), SITE(78317)); (num(t117336) - num(get(T5_56137, NM(77), SITE(78318)))); }); (t117338 - (num(({ Value t117337 = get(o_56131, NM(58), SITE(78319)); add(t117337, get(T5_56137, NM(58), SITE(78320))); })) / 2.0)); })); double W9_56141 = Jmin(9.0, num(add(add(t_56134, Value((num(add(({ Value t117339 = get(o_56131, NM(58), SITE(78321)); add(t117339, get(T5_56137, NM(58), SITE(78322))); }), Value(6.0))) / Jmax(2.0, num(rel_56136))))), Value(1.0)))); double lazy_56142 = ((equal(N8_56133, Value(1.0)) && !truthy(({ const Value t117340 = self; ({ const Value t117341[] = {({ Value t117342 = get(T5_56137, NM(77), SITE(78323)); add(t117342, Value((num(v_56132) * 1.5))); })}; invoke(t117340, NM(882), SITE(78324), t117341, uint32_t(1)); }); }))) ? 0.6 : 0.0);
if (((less(rel_56136, Value(5.0), 0) && less(t_56134, add(Value(0.8), nerve_56139), 0)) && ({ Value t117343 = get(o_56131, NM(789), SITE(78325)); equal(t117343, ({ 0.0; undefined; })); }))) {
(void)({ const bool t117345 = less(({ const Value t117344 = T5_56137; invoke(t117344, NM(1295), SITE(78326), nullptr, uint32_t(0)); }), Value(0.45), 0); set(o_56131, NM(789), Value(t117345), SITE(78327)); t117345; });
}
if (truthy(({ const Value t117352 = ({ const Value t117347 = ({ const bool t117346 = less(rel_56136, Value(5.0), 0); !t117346 ? Value(t117346) : get(o_56131, NM(789), SITE(78328)); }); !truthy(t117347) ? t117347 : Value(less(t_56134, add(Value(0.8), nerve_56139), 0)); }); !truthy(t117352) ? t117352 : Value(less(get(({ const Value t117348 = T5_56137; ({ const Value t117349[] = {o_56131, get(o_56131, NM(53), SITE(78329)), ({ const Value t117351 = self; Value t117350 = get(t117351, NM(152), SITE(78330)); if (!truthy(t117350)) { t117350 = Value(object()); set(t117351, NM(152), t117350, SITE(78331)); } t117350; })}; invoke(t117348, NM(116), SITE(78332), t117349, uint32_t(3)); }); }), NM(376), SITE(78333)), Value(26.0), 1)); }))) {
{
(void)({ const Value t117353 = add(get(T5_56137, NM(148), SITE(78334)), Value(2.4)); set(o_56131, NM(2825), t117353, SITE(78335)); t117353; });
(void)({ const double t117354 = 2.4; set(o_56131, NM(2815), Value(t117354), SITE(78336)); t117354; });
({ const Value t117355 = get(self, NM(1867), SITE(78337)); const Value t117357 = get(t117355, NM(2815), SITE(78338)); const double t117358 = (num(t117357) + 1.0); set(t117355, NM(2815), Value(t117358), SITE(78339)); t117358; });
(void)({ const Value t117359 = self; ({ const Value t117360[] = {o_56131, Value(G.DOUBLE_883), TX(6744)}; invoke(t117359, NM(2167), SITE(78340), t117360, uint32_t(3)); }); });
return undefined;
}
}
if (((((((less(soon2_56138, Value(0.0), 1) && less(rel_56136, Value(7.0), 0)) && less(t_56134, add(Value(2.6), nerve_56139), 0)) && less(({ const Value t117361 = get(o_56131, NM(2829), SITE(78341)); truthy(t117361) ? t117361 : Value(0.0); }), Value(2.0), 0)) && !equal(get(o_56131, NM(158), SITE(78342)), TX(2016))) && !truthy(get(o_56131, NM(620), SITE(78343)))) && ({ Value t117366 = get(({ const Value t117362 = T5_56137; ({ const Value t117363[] = {o_56131, get(o_56131, NM(53), SITE(78344)), ({ const Value t117365 = self; Value t117364 = get(t117365, NM(152), SITE(78345)); if (!truthy(t117364)) { t117364 = Value(object()); set(t117365, NM(152), t117364, SITE(78346)); } t117364; })}; invoke(t117362, NM(116), SITE(78347), t117363, uint32_t(3)); }); }), NM(376), SITE(78348)); less(t117366, add(Value(22.0), get(o_56131, NM(182), SITE(78349))), 1); }))) {
{
(void)({ const Value t117367 = add(get(T5_56137, NM(148), SITE(78350)), Value(3.0)); set(o_56131, NM(2825), t117367, SITE(78351)); t117367; });
(void)({ const double t117368 = 2.6; set(o_56131, NM(2815), Value(t117368), SITE(78352)); t117368; });
(void)({ const bool t117369 = true; set(o_56131, NM(2830), Value(t117369), SITE(78353)); t117369; });
(void)({ const Value t117371 = add(({ const Value t117370 = get(o_56131, NM(2829), SITE(78354)); truthy(t117370) ? t117370 : Value(0.0); }), Value(1.0)); set(o_56131, NM(2829), t117371, SITE(78355)); t117371; });
return undefined;
}
}
(void)({ const Value t117372 = soon2_56138; set(get(self, NM(631), SITE(78356)), NM(789), t117372, SITE(78357)); t117372; });
Value r_56143 = ({ const Value t117373 = self; ({ const Value t117374[] = {o_56131, t_56134, me_56135, Value(W9_56141)}; invoke(t117373, NM(105), SITE(78358), t117374, uint32_t(4)); }); });
(void)({ const double t117375 = 0.0; set(get(self, NM(631), SITE(78359)), NM(789), Value(t117375), SITE(78360)); t117375; });
if (truthy(r_56143)) {
{
if (((({ Value t117376 = get(r_56143, NM(2811), SITE(78361)); less(t117376, add(nerve_56139, Value(lazy_56142)), 1); }) && (g_56140 > 1.6)) || less(get(r_56143, NM(881), SITE(78362)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t117377 = add(get(T5_56137, NM(148), SITE(78363)), Value(1.6)); set(o_56131, NM(2825), t117377, SITE(78364)); t117377; });
Value why_56144 = (truthy(get(r_56143, NM(879), SITE(78370))) ? TX(6747) : (truthy(get(r_56143, NM(2812), SITE(78369))) ? TX(2820) : (truthy(({ const Value t117378[] = {get(r_56143, NM(133), SITE(78365)), ({ const Value t117379 = get(T5_56137, NM(4), SITE(78366)); ({ const Value t117380[] = {get(o_56131, NM(77), SITE(78367))}; invoke(t117379, NM(141), SITE(78368), t117380, uint32_t(1)); }); })}; call(G.S__972, undefined, t117378, uint32_t(2)); })) ? TX(2183) : TX(1006))));
(void)({ const Value t117381 = self; ({ const Value t117382[] = {o_56131, r_56143, t_56134, why_56144, ((less(get(r_56143, NM(2811), SITE(78372)), Value(0.7), 1) && less(soon2_56138, Value(0.0), 1)) ? ({ 0.0; undefined; }) : Value((equal(why_56144, TX(1006)) ? (less(({ const Value t117383 = T5_56137; invoke(t117383, NM(1295), SITE(78371), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT3_881 : G.DOUBLE_883) : G.LONG_882)))}; invoke(t117381, NM(2826), SITE(78373), t117382, uint32_t(5)); }); });
return undefined;
}
}
if (less(t_56134, add(Value(1.35), ({ const Value t117384 = self; ({ const Value t117385[] = {o_56131}; invoke(t117384, NM(2823), SITE(78374), t117385, uint32_t(1)); }); })), 1)) {
return undefined;
}
(void)({ const Value t117386 = add(get(T5_56137, NM(148), SITE(78375)), Value(2.4)); set(o_56131, NM(2825), t117386, SITE(78376)); t117386; });
if (((((!truthy(get(T5_56137, NM(960), SITE(78377))) && less(rel_56136, Value(5.0), 1)) && (std::fabs(({ Value t117389 = get(o_56131, NM(53), SITE(78378)); (num(t117389) - num(({ const Value t117387 = self; ({ const Value t117388[] = {get(self, NM(537), SITE(78379))}; invoke(t117387, NM(8), SITE(78380), t117388, uint32_t(1)); }); }))); })) < 0.5)) && less(get(o_56131, NM(53), SITE(78381)), Value(0.5), 0)) && less(get(T5_56137, NM(951), SITE(78382)), Value(0.6), 0))) {
return ({ const Value t117390 = self; ({ const Value t117391[] = {o_56131, rel_56136, Value(g_56140)}; invoke(t117390, NM(1401), SITE(78383), t117391, uint32_t(3)); }); });
}
(void)({ const double t117392 = 2.6; set(o_56131, NM(2815), Value(t117392), SITE(78384)); t117392; });
({ const Value t117393 = get(self, NM(1867), SITE(78385)); const Value t117395 = get(t117393, NM(2815), SITE(78386)); const double t117396 = (num(t117395) + 1.0); set(t117393, NM(2815), Value(t117396), SITE(78387)); t117396; });
(void)({ const Value t117397 = self; ({ const Value t117398[] = {o_56131, Value(G.LONG_882), TX(6744)}; invoke(t117397, NM(2167), SITE(78388), t117398, uint32_t(3)); }); });
return undefined;
}
// lead 25012
Value w8471(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_56509 = null;
double me_56510 = Jmax(0.0, num(({ const Value t118630 = self; ({ const Value t118631[] = {get(self, NM(951), SITE(79737))}; invoke(t118630, NM(499), SITE(79738), t118631, uint32_t(1)); }); }))); double to_56511 = Jmax(0.0, num(({ const Value t118632 = self; ({ const Value t118633[] = {({ const Value t118634 = get(self, NM(552), SITE(79739)); !t118634.none() ? t118634 : get(self, NM(951), SITE(79740)); })}; invoke(t118632, NM(499), SITE(79741), t118633, uint32_t(1)); }); })));
for (Walk t118635(get(self, NM(198), SITE(79742))); t118635.next();) { Value o_56512 = t118635.now();
if (((((less(get(o_56512, NM(139), SITE(79743)), Value(0.0), 1) && !truthy(get(o_56512, NM(541), SITE(79744)))) && ({ Value t118636 = get(o_56512, NM(77), SITE(79745)); less(t118636, get(self, NM(77), SITE(79746)), 1); })) && (({ Value t118637 = get(o_56512, NM(77), SITE(79747)); (num(t118637) - num(get(self, NM(77), SITE(79748)))); }) < 90.0)) && !truthy(({ const Value t118638 = get(get(self, NM(15), SITE(79749)), NM(936), SITE(79750)); !truthy(t118638) ? t118638 : Value(equal(get(o_56512, NM(158), SITE(79751)), TX(2016))); })))) {
{
Value y_56513 = get(o_56512, NM(53), SITE(79752)); double w_56514 = ({ double t118642 = (num(({ const Value t118639 = self; ({ const Value t118640[] = {o_56512}; invoke(t118639, NM(1349), SITE(79753), t118640, uint32_t(1)); }); })) - 0.04); (t118642 + (truthy(({ const Value t118641 = get(get(self, NM(15), SITE(79754)), NM(1668), SITE(79755)); !truthy(t118641) ? t118641 : Value(equal(get(o_56512, NM(158), SITE(79756)), TX(2016))); })) ? 0.25 : 0.0)); }); bool away3_56515 = ((std::fabs((to_56511 - me_56510)) > 0.5) && (std::fabs((num(y_56513) - to_56511)) > w_56514));
if ((away3_56515 || (((std::fabs((num(y_56513) - me_56510)) > w_56514) && (std::fabs((num(y_56513) - to_56511)) > w_56514)) && !(((({ Value t118643 = get(o_56512, NM(522), SITE(79757)); !equal(t118643, ({ 0.0; undefined; })); }) && ({ Value t118644 = get(o_56512, NM(2782), SITE(79758)); equal(t118644, ({ 0.0; undefined; })); })) && (std::fabs((num(get(o_56512, NM(522), SITE(79759))) - me_56510)) < w_56514)) && (std::fabs((num(y_56513) - me_56510)) < (w_56514 + 0.35)))))) {
continue;
}
double d_56516 = ({ double t118647 = ({ Value t118645 = get(o_56512, NM(77), SITE(79760)); (num(t118645) - num(get(self, NM(77), SITE(79761)))); }); (t118647 - (num(({ Value t118646 = get(o_56512, NM(58), SITE(79762)); add(t118646, get(self, NM(58), SITE(79763))); })) / 2.0)); });
if (((d_56516 > (-1.0)) && (!truthy(r_56509) || less(Value(d_56516), get(r_56509, NM(232), SITE(79764)), 0)))) {
(void)(r_56509 = made(SHAPE(1400), {Value(d_56516), get(o_56512, NM(182), SITE(79765)), o_56512}));
}
}
}
}
return r_56509;
}
// lim 26042
Value w8493(const Call& c) { (void)c;     Value x_56802 = c[0]; Value t119782 = c[1]; if (t119782.undef()) t119782 = Value(0.0); Value a2_56803 = t119782; Value t119783 = c[2]; if (t119783.undef()) t119783 = Value(1.0); Value b_56804 = t119783; 
return (less(x_56802, a2_56803, 0) ? a2_56803 : (less(x_56802, b_56804, 1) ? b_56804 : x_56802));
}
// low 26198
Value w8572(const Call& c) { Globals& G = *now_; (void)c;     Value t_56913 = c[0]; 
return made(SHAPE(1435), {listed({Value(0.44), Value(((-0.36) + (0.1 * num(({ const Value t119966[] = {Value((num(t_56913) * 4.0))}; call(G.sin2_1004, undefined, t119966, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), Value(0.5), Value(0.84), Value(0.2)});
}
// eye 29958
Value w8681(const Call& c) { Globals& G = *now_; (void)c;     Value c2_57236 = c[0]; Value e_57237 = c[1]; Value m3_57238 = c[2]; Value o_57239 = c[3]; 
const Value t120501 = listOf(e_57237); Value X_57240 = element(t120501, 0.0); Value Y_57241 = element(t120501, 1.0); Value r_57242 = element(t120501, 2.0); Value T5_57243 = ({ Value t120504 = ({ const Value t120502 = get(o_57239, NM(148), SITE(81433)); truthy(t120502) ? t120502 : Value(0.0); }); add(t120504, Value((num(({ const Value t120503 = get(o_57239, NM(49), SITE(81434)); truthy(t120503) ? t120503 : Value(0.0); })) * 1.7))); }); double R4_57244 = Jmax(num(r_57242), (0.55 / num(m3_57238)));
(void)({ const Value t120505 = c2_57236; invoke(t120505, NM(174), SITE(81435), nullptr, uint32_t(0)); });
if ((Jmod(num(T5_57243), 4.3) < 0.13)) {
{
(void)({ const Value t120506 = c2_57236; ({ const Value t120507[] = {Value((num(X_57240) - R4_57244)), Y_57241}; invoke(t120506, NM(181), SITE(81436), t120507, uint32_t(2)); }); });
(void)({ const Value t120508 = c2_57236; ({ const Value t120509[] = {add(X_57240, Value(R4_57244)), Y_57241}; invoke(t120508, NM(180), SITE(81437), t120509, uint32_t(2)); }); });
(void)({ const Value t120510 = TX(6776); set(c2_57236, NM(173), t120510, SITE(81438)); t120510; });
(void)({ const double t120511 = (R4_57244 * 0.6); set(c2_57236, NM(177), Value(t120511), SITE(81439)); t120511; });
(void)({ const Value t120512 = c2_57236; invoke(t120512, NM(178), SITE(81440), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t120513 = c2_57236; ({ const Value t120514[] = {X_57240, Y_57241, Value(R4_57244), Value(0.0), Value(G.TAU18_1107)}; invoke(t120513, NM(190), SITE(81441), t120514, uint32_t(5)); }); });
(void)({ const Value t120515 = TX(6776); set(c2_57236, NM(25), t120515, SITE(81442)); t120515; });
(void)({ const Value t120516 = c2_57236; invoke(t120516, NM(176), SITE(81443), nullptr, uint32_t(0)); });
if (((num(r_57242) * num(m3_57238)) > 1.1)) {
{
(void)({ const Value t120517 = c2_57236; invoke(t120517, NM(174), SITE(81444), nullptr, uint32_t(0)); });
(void)({ const Value t120518 = c2_57236; ({ const Value t120519[] = {add(X_57240, Value((num(r_57242) * 0.3))), add(Y_57241, Value((num(r_57242) * 0.35))), Value((num(r_57242) * 0.3)), Value(0.0), Value(G.TAU18_1107)}; invoke(t120518, NM(190), SITE(81445), t120519, uint32_t(5)); }); });
(void)({ const Value t120520 = TX(568); set(c2_57236, NM(25), t120520, SITE(81446)); t120520; });
(void)({ const Value t120521 = c2_57236; invoke(t120521, NM(176), SITE(81447), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// knee 30228
Value w8686(const Call& c) { (void)c;     Value r_57255 = c[0]; Value k_57256 = c[1]; Value s2_57257 = c[2]; 
return (less(r_57255, k_57256, 2) ? r_57255 : add(k_57256, Value(((num(r_57255) - num(k_57256)) * num(s2_57257)))));
}
// function 30711
Value w8752(const Call& c) { (void)c;   const double mid5_57519 = num(c.fn->held_()[0]);  Value t_57535 = c[0]; 
return ({ Obj* t121099 = object(2); copyInto(t121099, t_57535); t121099->put(NM(107), ({ Obj* t121100 = object(3); copyInto(t121100, get(t_57535, NM(107), SITE(81872))); t121100->put(NM(7), Value(((2.0 * mid5_57519) - num(get(get(t_57535, NM(107), SITE(81873)), NM(7), SITE(81874)))))); t121100->put(NM(77), Value((-num(get(get(t_57535, NM(107), SITE(81875)), NM(77), SITE(81876)))))); Value{t121100}; })); Value{t121099}; });
}
// N0 30955
bool f8791(Value S37_57621) { 
return less(get(get(S37_57621, NM(966), SITE(82151)), NM(218), SITE(82152)), Value(0.6), 1);
}
// roof 32228
Value w8862(const Call& c) { (void)c;     Value K_58015 = c[0]; Value i_58016 = c[1]; Value B13_58017 = c[2]; Value T5_58018 = c[3]; 
(void)({ const Value t122676 = B13_58017; ({ const Value t122677[] = {listed({listed({Value((-11.0)), Value(4.6)}), listed({Value((-11.0)), Value(5.1)}), listed({Value(11.0), Value(5.4)}), listed({Value(11.0), Value(4.9)})}), ({ const Value t122678 = T5_58018; ({ const Value t122679[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; invoke(t122678, NM(663), SITE(82799), t122679, uint32_t(1)); }); })}; invoke(t122676, NM(293), SITE(82800), t122677, uint32_t(2)); }); });
return undefined;
}
// ride3 34363
Value w8960(const Call& c) { (void)c;     Value S37_58373 = c[0]; Value kind3_58374 = c[1]; Value car3_58375 = c[2]; Value t124080 = c[3]; if (t124080.undef()) t124080 = Value(object()); Value o_58376 = t124080; 
Value p_58377 = ({ const Value t124081 = S37_58373; ({ const Value t124082[] = {kind3_58374, get(car3_58375, NM(7), SITE(84087)), Value((num(get(car3_58375, NM(133), SITE(84088))) - 0.1)), o_58376}; invoke(t124081, NM(954), SITE(84089), t124082, uint32_t(4)); }); });
(void)({ const Value t124083 = S37_58373; ({ const Value t124084[] = {({ const Value t124085 = Value(function(w8961, "", 0, {car3_58375, S37_58373, p_58377, o_58376}, 0)); call(t124085, undefined, nullptr, uint32_t(0)); })}; invoke(t124083, NM(332), SITE(84090), t124084, uint32_t(1)); }); });
return p_58377;
}
// function 37652
static Sleeper g9024(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58553 = c[0]; 
Value a2_58554 = ({ const Value t125273 = S37_58553; ({ const Value t125274[] = {TX(727)}; invoke(t125273, NM(947), SITE(84958), t125274, uint32_t(1)); }); }); Value n3_58555 = ({ const Value t125275 = S37_58553; ({ const Value t125276[] = {Value(1.0), Value(2.0), Value(3.0), Value(5.0)}; invoke(t125275, NM(946), SITE(84959), t125276, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t125277 = a2_58554; ({ const Value t125278[] = {get(S37_58553, NM(7), SITE(84960)), get(S37_58553, NM(133), SITE(84961))}; invoke(t125277, NM(945), SITE(84962), t125278, uint32_t(2)); }); })});
{ double i_58556 = 0.0;
for (; less(Value(i_58556), n3_58555, 0); (i_58556 = (i_58556 + 1.0))) {
{
(void)({ const Value t125280 = S37_58553; ({ const Value t125281[] = {TX(1072), Value((-14.0)), a2_58554, Value(1.0)}; invoke(t125280, NM(930), SITE(84963), t125281, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t125282 = a2_58554; ({ const Value t125283[] = {TX(1072), Value(2.0)}; invoke(t125282, NM(949), SITE(84964), t125283, uint32_t(2)); }); })});
}
} }
if (less(n3_58555, Value(3.0), 1)) {
(void)(co_await Each{({ const Value t125284 = a2_58554; ({ const Value t125285[] = {TX(983), Value(1.6)}; invoke(t125284, NM(949), SITE(84965), t125285, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t125286 = a2_58554; ({ const Value t125287[] = {TX(735), Value(1.4), made(SHAPE(121), {TX(826), TX(84)})}; invoke(t125286, NM(949), SITE(84966), t125287, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t125288 = a2_58554; invoke(t125288, NM(951), SITE(84967), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9024(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9024(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39269
Value w9134(const Call& c) { (void)c;     Value q2_58919 = c[0]; 
return Value(!truthy(get(q2_58919, NM(885), SITE(86218))));
}
// function 39526
Value w9165(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value a2_59012 = c.fn->held_()[0];  Value g_59015 = c[0]; 
return ({ const Value t127375 = ({ const bool t127371 = less(get(g_59015, NM(147), SITE(86634)), Value(0.0), 0); t127371 ? Value(t127371) : get(g_59015, NM(955), SITE(86635)); }); !truthy(t127375) ? t127375 : ({ const Value t127372[] = {g_59015, ({ Value t127373 = get(a2_59012, NM(7), SITE(86636)); add(t127373, get(get(self, NM(956), SITE(86637)), NM(77), SITE(86638))); }), get(a2_59012, NM(133), SITE(86639)), Value(((num(({ const Value t127374[] = {g_59015}; call(G.width_1171, undefined, t127374, uint32_t(1)); })) / 2.0) + 0.2)), Value(0.3)}; call(G.near3_1360, undefined, t127372, uint32_t(5)); }); });
}
// tripod 40042
Value w9270(const Call& c) { Globals& G = *now_; (void)c;     Value K_59375 = c[0]; Value a2_59376 = c[1]; Value x_59377 = c[2]; Value y_59378 = c[3]; Value m3_59379 = c[4]; Value t_59380 = c[5]; Value line8_59381 = c[6]; 
Value P15_59382 = ({ const Value t128195[] = {K_59375, a2_59376, x_59377, y_59378, m3_59379, line8_59381}; call(G.pen2_1366, undefined, t128195, uint32_t(6)); });
for (Walk t128196(listed({Value((-0.34)), Value(0.3), Value(0.02)})); t128196.next();) { Value q2_59383 = t128196.now();
(void)({ const Value t128197 = P15_59382; ({ const Value t128198[] = {listed({listed({q2_59383, Value(0.0)}), listed({Value(0.0), Value(1.25)})}), ({ const Value t128199[] = {TX(6874)}; call(t_59380, undefined, t128199, uint32_t(1)); }), Value(0.035)}; invoke(t128197, NM(48), SITE(87350), t128198, uint32_t(3)); }); });
}
(void)({ const Value t128200 = P15_59382; ({ const Value t128201[] = {Value((-0.12)), Value(1.25), Value(0.28), Value(0.2), ({ const Value t128202[] = {TX(6875)}; call(t_59380, undefined, t128202, uint32_t(1)); })}; invoke(t128200, NM(107), SITE(87351), t128201, uint32_t(5)); }); });
(void)({ const Value t128203 = P15_59382; ({ const Value t128204[] = {Value(0.16), Value(1.3), Value(0.08), Value(0.1), ({ const Value t128205[] = {TX(6876)}; call(t_59380, undefined, t128205, uint32_t(1)); })}; invoke(t128203, NM(107), SITE(87352), t128204, uint32_t(5)); }); });
return undefined;
}
// h4 41595
Value f9365(double e2_60035, double j_60036, Value w_60023, Value p_60022) { Globals& G = *now_; if (missing(j_60036)) j_60036 = 0.0; 
return ({ const Value t129573[] = {get(w_60023, NM(131), SITE(88263)), Value((1950.0 + e2_60035)), get(p_60022, NM(140), SITE(88264)), Value(j_60036)}; call(G.hash_228, undefined, t129573, uint32_t(4)); });
}
// function 43652
Value w9444(const Call& c) { (void)c;     Value q2_60419 = c[0]; 
return ({ const Value t130308 = q2_60419; invoke(t130308, NM(1086), SITE(88758), nullptr, uint32_t(0)); });
}
// f3 46692
Value f9482(Value c2_60549) { 
return (equal(element(c2_60549, 0.0), TX(1395)) ? ({ const Value t130562 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t130563[] = {Value(function(w9483, "", 1, {c2_60549}, 2))}; invoke(t130562, NM(16), SITE(88919), t130563, uint32_t(1)); }); }) : ({ const Value t130568 = ({ const Value t130566 = ({ const Value t130564 = c2_60549; ({ const Value t130565[] = {regex(TX(6757), "g")}; invoke(t130564, NM(1075), SITE(88920), t130565, uint32_t(1)); }); }); ({ const Value t130567[] = {Value(0.0), Value(3.0)}; invoke(t130566, NM(226), SITE(88921), t130567, uint32_t(2)); }); }); ({ const Value t130569[] = {global(NM(1073), SITE(88922))}; invoke(t130568, NM(16), SITE(88923), t130569, uint32_t(1)); }); }));
}
// tailAt 46698
Value w9489(const Call& c) { Globals& G = *now_; (void)c;     Value i_60558 = c[0]; 
if (truthy(element(G.TAILS_1503, i_60558))) {
return element(G.TAILS_1503, i_60558);
}
Value best2_60559 = null;
for (Walk t130596(({ const Value t130597 = get(element(G.D4_1475, i_60558), NM(563), SITE(88936)); ({ const Value t130598[] = {TX(1441)}; invoke(t130597, NM(20), SITE(88937), t130598, uint32_t(1)); }); })); t130596.next();) { Value part2_60560 = t130596.now();
{
Value b_60561 = ({ const Value t130605 = ({ const Value t130599 = regex(TX(7007), ""); ({ const Value t130600[] = {part2_60560}; invoke(t130599, NM(225), SITE(88938), t130600, uint32_t(1)); }); }); !truthy(t130605) ? t130605 : ({ const Value t130603 = ({ const Value t130601 = part2_60560; ({ const Value t130602[] = {regex(TX(6911), "g")}; invoke(t130601, NM(1075), SITE(88939), t130602, uint32_t(1)); }); }); ({ const Value t130604[] = {global(NM(1073), SITE(88940))}; invoke(t130603, NM(16), SITE(88941), t130604, uint32_t(1)); }); }); });
if (truthy(b_60561)) {
{
Value q2_60565 = listed({({ Value t130606 = element(b_60561, 0.0); add(t130606, Value((num(element(b_60561, 2.0)) / 2.0))); }), ({ Value t130607 = element(b_60561, 1.0); add(t130607, Value((num(element(b_60561, 3.0)) / 2.0))); })});
if ((!truthy(best2_60559) || ({ Value t130608 = element(q2_60565, 0.0); less(t130608, element(best2_60559, 0.0), 0); }))) {
(void)(best2_60559 = q2_60565);
}
continue;
}
}
Value n3_60562 = ({ const Value t130612 = ({ const Value t130611 = ({ const Value t130609 = part2_60560; ({ const Value t130610[] = {regex(TX(1452), "g")}; invoke(t130609, NM(1075), SITE(88942), t130610, uint32_t(1)); }); }); truthy(t130611) ? t130611 : Value(array()); }); ({ const Value t130613[] = {Value(function(w9490, "", 1, {}, 2))}; invoke(t130612, NM(16), SITE(88943), t130613, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_60562, SITE(88944)))) {
continue;
}
double x_60563 = ({ Value t130616 = ({ const Value t130614 = n3_60562; ({ const Value t130615[] = {Value(function(w9491, "", 2, {}, 2)), Value(0.0)}; invoke(t130614, NM(459), SITE(88945), t130615, uint32_t(2)); }); }); (num(t130616) / num(lengthOf(n3_60562, SITE(88946)))); }); double y_60564 = ({ Value t130619 = ({ const Value t130617 = n3_60562; ({ const Value t130618[] = {Value(function(w9492, "", 2, {}, 2)), Value(0.0)}; invoke(t130617, NM(459), SITE(88947), t130618, uint32_t(2)); }); }); (num(t130619) / num(lengthOf(n3_60562, SITE(88948)))); });
if ((!truthy(best2_60559) || less(Value(x_60563), element(best2_60559, 0.0), 0))) {
(void)(best2_60559 = listed({Value(x_60563), Value(y_60564)}));
}
}
}
return ({ Value t130621 = G.TAILS_1503; ({ const Value t130620 = best2_60559; put(t130621, i_60558, t130620); t130620; }); });
}
// sack 48081
Value w9532(const Call& c) { Globals& G = *now_; (void)c;      
return G.sack_1765;
}
// function 48617
Value w9697(const Call& c) { (void)c;     Value m3_61108 = c[0]; 
return element(element(get(m3_61108, NM(236), SITE(89404)), 0.0), 0.0);
}
// mine 50576
Value w9804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_61916 = c[0]; 
for (Keys t133044(G.OWN4_1628); t133044.next();) { Value k_61917 = t133044.now();
if (({ Value t133045 = element(own9_61916, k_61917); !equal(t133045, ({ 0.0; undefined; })); })) {
(void)({ Value t133047 = get(self, NM(119), SITE(90108)); ({ const Value t133046 = element(own9_61916, k_61917); put(t133047, k_61917, t133046); t133046; }); });
}
}
return undefined;
}
// function 51734
Value w9897(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value c2_62333 = c.fn->held_()[0]; const double side7_62351 = num(c.fn->held_()[1]); const Value st4_62341 = c.fn->held_()[2]; const Value P15_62338 = c.fn->held_()[3]; const bool white2_62348 = truthy(c.fn->held_()[4]); const Value snow2_62349 = c.fn->held_()[5];   
(void)({ const Value t134806 = c2_62333; ({ const Value t134807[] = {Value(((side7_62351 * num(({ const Value t134808[] = {st4_62341, Value(0.3), Value(0.42)}; call(G.ease_227, undefined, t134808, uint32_t(3)); }))) * 1.45))}; invoke(t134806, NM(583), SITE(91524), t134807, uint32_t(1)); }); });
(void)({ const Value t134809 = self; ({ const Value t134810[] = {c2_62333, ({ const Value t134811[] = {listed({Value(58.0), Value(66.0), Value(70.0)})}; call(P15_62338, undefined, t134811, uint32_t(1)); }), Value(0.0), Value(0.0)}; invoke(t134809, NM(2973), SITE(91525), t134810, uint32_t(4)); }); });
if (white2_62348) {
{
(void)({ const Value t134812 = snow2_62349; set(c2_62333, NM(25), t134812, SITE(91526)); t134812; });
(void)({ const Value t134813 = c2_62333; ({ const Value t134814[] = {Value((-0.33)), Value(1.06), Value(0.68), Value(0.14)}; invoke(t134813, NM(44), SITE(91527), t134814, uint32_t(4)); }); });
}
}
return undefined;
}
// r 51813
Value w9902(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value id_62388 = c.fn->held_()[0];  Value n4_62393 = c[0]; 
return ({ const Value t134946[] = {get(get(self, NM(4), SITE(91625)), NM(131), SITE(91626)), add(Value(1330.0), n4_62393), id_62388}; call(G.hash_228, undefined, t134946, uint32_t(3)); });
}
// side7 52054
Value f9926(double d_62553, double k_62554, Value hs_62539, double m3_62526, Value K_62516, Value q2_62517, Value time_62523, Value z_62525, double slim4_62532, double H6_62528, double tip2_62531, Value G17_62527) { if (missing(k_62554)) k_62554 = 1.0; 
return ({ const Value t135390 = hs_62539; ({ const Value t135391[] = {Value(function(w9927, "", 1, {Value(d_62553), Value(k_62554), Value(m3_62526), K_62516, q2_62517, time_62523, z_62525, Value(slim4_62532), Value(H6_62528), Value(tip2_62531), G17_62527}, 2))}; invoke(t135390, NM(16), SITE(92023), t135391, uint32_t(1)); }); });
}
// pass 52143
Value w9932(const Call& c) { (void)c;     Value a2_62605 = c[0]; Value G17_62606 = c[1]; Value run9_62607 = c[2]; 
double p_62608 = (num(a2_62605) - (num(run9_62607) / num(G17_62606))); double j_62609 = std::floor(p_62608);
return listed({Value(((p_62608 - j_62609) * num(G17_62606))), Value(j_62609)});
}
// function 52474
Value w9963(const Call& c) { (void)c;   const Value R4_62767 = c.fn->held_()[0];  Value i_62822 = c[0]; 
return element(get(R4_62767, NM(1412), SITE(92501)), i_62822);
}
// tube 53144
Value w10008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_63503 = c[0]; Value s2_63504 = c[1]; Value w_63505 = c[2]; 
(void)({ const Value t136993 = self; ({ const Value t136994[] = {q2_63503, G.INK4_1678, add(w_63505, Value((1.6 / num(get(self, NM(158), SITE(93386))))))}; invoke(t136993, NM(198), SITE(93387), t136994, uint32_t(3)); }); });
(void)({ const Value t136995 = self; ({ const Value t136996[] = {q2_63503, s2_63504, w_63505}; invoke(t136995, NM(198), SITE(93388), t136996, uint32_t(3)); }); });
return undefined;
}
// g 53198
Value w10015(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_63542 = c[0]; Value b_63543 = c[1]; Value c2_63544 = c[2]; Value d_63545 = c[3]; Value s2_63546 = restArgs(c, 4); 
Value q2_63547 = ({ const Value t137042 = get(self, NM(7), SITE(93421)); ({ const Value t137043[] = {a2_63542, b_63543, c2_63544, d_63545}; invoke(t137042, NM(280), SITE(93422), t137043, uint32_t(4)); }); });
(void)({ const Value t137044 = s2_63546; ({ const Value t137045[] = {Value(function(w10016, "", 1, {q2_63547}, 2))}; invoke(t137044, NM(21), SITE(93423), t137045, uint32_t(1)); }); });
return q2_63547;
}
// function 53586
Value w10054(const Call& c) { (void)c;   const Value s2_63694 = c.fn->held_()[0]; const Value p_63693 = c.fn->held_()[1];  Value n3_63697 = c[0]; Value i_63698 = c[1]; 
double X_63699 = (0.1 + (num(i_63698) * 0.083)); double L3_63700 = (0.11 + (num(n3_63697) * 0.0078));
if ((equal(n3_63697, Value(10.0)) && !truthy(get(s2_63694, NM(2226), SITE(93666))))) {
{
(void)({ const Value t137492 = get(p_63693, NM(7), SITE(93667)); ({ const Value t137493[] = {listed({Value(0.018), Value(0.014)})}; invoke(t137492, NM(1153), SITE(93668), t137493, uint32_t(1)); }); });
(void)({ const Value t137494 = p_63693; ({ const Value t137495[] = {listed({listed({Value((X_63699 - 0.025)), Value((0.7 - L3_63700))}), listed({Value((X_63699 - 0.025)), Value(0.72)}), listed({Value((X_63699 + 0.025)), Value(0.72)}), listed({Value((X_63699 + 0.025)), Value((0.7 - L3_63700))}), listed({Value((X_63699 - 0.025)), Value((0.7 - L3_63700))})}), TX(4085), Value(0.007)}; invoke(t137494, NM(198), SITE(93669), t137495, uint32_t(3)); }); });
(void)({ const Value t137496 = get(p_63693, NM(7), SITE(93670)); ({ const Value t137497[] = {Value(array())}; invoke(t137496, NM(1153), SITE(93671), t137497, uint32_t(1)); }); });
}
} else {
(void)({ const Value t137498 = p_63693; ({ const Value t137499[] = {Value(X_63699), Value((0.7 - L3_63700)), Value(function(w10055, "", 1, {Value(L3_63700), n3_63697}, 2))}; invoke(t137498, NM(447), SITE(93672), t137499, uint32_t(3)); }); });
}
(void)({ const Value t137500 = p_63693; ({ const Value t137501[] = {Value(toStr(n3_63697)), Value(X_63699), Value(0.33), Value(0.035), (equal(n3_63697, Value(10.0)) ? TX(7113) : TX(4082)), TX(11), Value(600.0)}; invoke(t137500, NM(147), SITE(93673), t137501, uint32_t(7)); }); });
return undefined;
}
// television 53647
Value w10061(const Call& c) { Globals& G = *now_; (void)c;     Value p_63717 = c[0]; Value s2_63718 = c[1]; 
(void)({ const Value t137561 = p_63717; ({ const Value t137562[] = {Value(0.09), Value(0.0), Value(0.42), Value(0.03), TX(3756)}; invoke(t137561, NM(152), SITE(93710), t137562, uint32_t(5)); }); });
(void)({ const Value t137563 = p_63717; ({ const Value t137564[] = {Value(0.0), Value(0.03), Value(0.6), Value(0.44), ({ const Value t137565 = p_63717; ({ const Value t137566[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.47), listed({Value(0.0), TX(7131)}), listed({Value(1.0), TX(7132)})}; invoke(t137565, NM(251), SITE(93711), t137566, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t137563, NM(152), SITE(93712), t137564, uint32_t(7)); }); });
(void)({ const Value t137567 = p_63717; ({ const Value t137568[] = {Value(0.03), Value(0.075), Value(0.43), Value(0.35), TX(5594), Value(1.0), Value(0.04)}; invoke(t137567, NM(152), SITE(93713), t137568, uint32_t(7)); }); });
for (Walk t137569(listed({Value(0.37), Value(0.28)})); t137569.next();) { Value y_63719 = t137569.now();
{
(void)({ const Value t137570 = p_63717; ({ const Value t137571[] = {Value(0.53), y_63719, Value(0.026), TX(7133)}; invoke(t137570, NM(137), SITE(93714), t137571, uint32_t(4)); }); });
(void)({ const Value t137572 = p_63717; ({ const Value t137573[] = {listed({listed({Value(0.53), y_63719}), listed({Value(0.53), add(y_63719, Value(0.02))})}), G.BLACK5_1688, Value(0.008)}; invoke(t137572, NM(198), SITE(93715), t137573, uint32_t(3)); }); });
}
}
{ double n3_63720 = 0.0;
for (; (n3_63720 < 5.0); (n3_63720 = (n3_63720 + 1.0))) {
(void)({ const Value t137575 = p_63717; ({ const Value t137576[] = {listed({listed({Value(0.495), Value((0.1 + (n3_63720 * 0.025)))}), listed({Value(0.565), Value((0.1 + (n3_63720 * 0.025)))})}), TX(3756), Value(0.008)}; invoke(t137575, NM(198), SITE(93716), t137576, uint32_t(3)); }); });
} }
for (Walk t137577(listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.43), Value(0.69)})})); t137577.next();) { Value e_63721 = t137577.now();
{
(void)({ const Value t137578 = p_63717; ({ const Value t137579[] = {listed({listed({Value(0.31), Value(0.47)}), e_63721}), TX(7134), Value(0.01)}; invoke(t137578, NM(198), SITE(93717), t137579, uint32_t(3)); }); });
(void)({ const Value t137580 = p_63717; ({ Arr* t137581 = array(4); spread(t137581, e_63721); t137581->push(Value(0.01)); t137581->push(TX(7134)); t137581->push(Value(0.0)); const Value t137581r = invoke(t137580, NM(137), SITE(93718), t137581->a, uint32_t(t137581->n)); keep(t137581); t137581r; }); });
}
}
if (truthy(get(s2_63718, NM(879), SITE(93719)))) {
{
(void)({ const Value t137582 = p_63717; ({ const Value t137583[] = {listed({listed({Value(0.08), Value(0.38)}), listed({Value(0.2), Value(0.39)})}), TX(7135), Value(0.02)}; invoke(t137582, NM(198), SITE(93720), t137583, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t137584 = p_63717; ({ const Value t137585[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), Value(function(w10062, "", 1, {s2_63718}, 2)), Value(0.035)}; invoke(t137584, NM(305), SITE(93721), t137585, uint32_t(6)); }); });
(void)({ const Value t137586 = p_63717; ({ const Value t137587[] = {listed({listed({Value(0.07), Value(0.385)}), listed({Value(0.17), Value(0.395)})}), TX(1700), Value(0.008)}; invoke(t137586, NM(198), SITE(93722), t137587, uint32_t(3)); }); });
return undefined;
}
// function 54201
Value w10142(const Call& c) { Globals& G = *now_; (void)c;     Value p2_63959 = c[0]; 
return ({ const Value t138190[] = {p2_63959, Value(0.04)}; call(G.spud_1756, undefined, t138190, uint32_t(2)); });
}
// pipesOf2 54301
Value w10159(const Call& c) { Globals& G = *now_; (void)c;     Value place9_64009 = c[0]; 
return ({ const Value t138321 = ({ const Value t138320 = element(G.OUT2_1769, place9_64009); !truthy(t138320) ? t138320 : ({ Value t138319 = G.STUBS_1774; element(t138319, element(element(G.OUT2_1769, place9_64009), 0.0)); }); }); truthy(t138321) ? t138321 : get(element(G.ART_1497, place9_64009), NM(1079), SITE(94131)); });
}
// soilWet 55159
Value w10195(const Call& c) { (void)c;     Value w_64241 = c[0]; 
return Value(equal(get(get(w_64241, NM(78), SITE(94462)), NM(49), SITE(94463)), TX(74)));
}
// liveOf 57072
Value w10315(const Call& c) { Globals& G = *now_; (void)c;     Value w_64890 = c[0]; 
return ({ const Value t140045[] = {w_64890}; call(G.landOf_1925, undefined, t140045, uint32_t(1)); });
}
// cliffabbey 62494
Value w10382(const Call& c) { Globals& G = *now_; (void)c;     Value K_65449 = c[0]; Value i_65450 = c[1]; Value T5_65451 = c[2]; 
Value g_65452 = ({ const Value t141567 = K_65449; ({ const Value t141568[] = {Value(0.55), get(T5_65451, NM(250), SITE(96137))}; invoke(t141567, NM(30), SITE(96138), t141568, uint32_t(2)); }); }); Value P15_65453 = f128(K_65449, T5_65451, made(SHAPE(1317), {g_65452, Value((less(({ const Value t141569 = T5_65451; ({ const Value t141570[] = {Value(1.0)}; invoke(t141569, NM(152), SITE(96139), t141570, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value l_65454 = listed({listed({Value((-150.0)), Value((-16.0))})});
{ double e_65457 = 0.0;
for (; (e_65457 <= 30.0); (e_65457 = (e_65457 + 1.0))) {
{
double u_65458 = (e_65457 / 30.0);
(void)({ const Value t141572 = l_65454; ({ const Value t141573[] = {listed({Value((((-140.0) + (280.0 * u_65458)) + (5.0 * (num(({ const Value t141574[] = {get(i_65450, NM(131), SITE(96140)), Value(e_65457), Value(5.0)}; call(G.hash_228, undefined, t141574, uint32_t(3)); })) - 0.5)))), Value(({ double t141577 = ((150.0 * std::sin((M_PI * (0.1 + (0.78 * u_65458))))) + (30.0 * num(({ const Value t141575[] = {get(i_65450, NM(131), SITE(96141)), Value(4.0), Value((u_65458 * 6.0))}; call(G.noise_229, undefined, t141575, uint32_t(3)); })))); (t141577 + (13.0 * (num(({ const Value t141576[] = {get(i_65450, NM(131), SITE(96142)), Value(e_65457)}; call(G.hash_228, undefined, t141576, uint32_t(2)); })) - 0.5))); }))})}; invoke(t141572, NM(2), SITE(96143), t141573, uint32_t(1)); }); });
}
} }
(void)({ const Value t141578 = l_65454; ({ const Value t141579[] = {listed({Value(150.0), Value((-16.0))})}; invoke(t141578, NM(2), SITE(96144), t141579, uint32_t(1)); }); });
(void)({ const Value t141580 = P15_65453; ({ const Value t141581[] = {l_65454, ({ const Value t141582 = K_65449; ({ const Value t141583[] = {listed({Value(142.0), Value(134.0), Value(122.0)}), Value(0.4)}; invoke(t141582, NM(296), SITE(96145), t141583, uint32_t(2)); }); })}; invoke(t141580, NM(260), SITE(96146), t141581, uint32_t(2)); }); });
if (less(get(K_65449, NM(347), SITE(96147)), Value(0.3), 1)) {
(void)({ const Value t141584[] = {K_65449, P15_65453, ({ const Value t141585 = l_65454; ({ const Value t141586[] = {Value(2.0), Value((-2.0))}; invoke(t141585, NM(226), SITE(96148), t141586, uint32_t(2)); }); }), Value(function(w10383, "", 1, {i_65450, K_65449}, 2))}; call(G.cap_652, undefined, t141584, uint32_t(4)); });
}
Value v_65455 = Value(array());
{ double e_65460 = 0.0;
for (; (e_65460 < 16.0); (e_65460 = (e_65460 + 1.0))) {
{
double a2_65461 = ({ double t141589 = ((-110.0) + (e_65460 * 15.0)); (t141589 + (8.0 * num(({ const Value t141588[] = {get(i_65450, NM(131), SITE(96149)), Value(e_65460), Value(6.0)}; call(G.hash_228, undefined, t141588, uint32_t(3)); })))); }); double j_65462 = (Jround((((a2_65461 + 140.0) / 280.0) * 30.0)) + 1.0); double b_65463 = ({ double t141591 = (num(element(element(l_65454, j_65462), 1.0)) - 8.0); Jmin(t141591, (66.0 + (80.0 * num(({ const Value t141590[] = {get(i_65450, NM(131), SITE(96150)), Value(e_65460), Value(2.0)}; call(G.hash_228, undefined, t141590, uint32_t(3)); }))))); }); double d_65464 = (14.0 + (18.0 * num(({ const Value t141592[] = {get(i_65450, NM(131), SITE(96151)), Value(e_65460), Value(7.0)}; call(G.hash_228, undefined, t141592, uint32_t(3)); }))));
if ((((a2_65461 < (-58.0)) || (a2_65461 > 60.0)) || ((b_65463 - d_65464) > 78.0))) {
(void)({ const Value t141593 = v_65455; ({ const Value t141594[] = {listed({listed({Value(a2_65461), Value(b_65463)}), listed({Value((a2_65461 + 1.5)), Value((b_65463 - (d_65464 * 0.5)))}), listed({Value(((a2_65461 + (6.0 * num(({ const Value t141595[] = {get(i_65450, NM(131), SITE(96152)), Value(e_65460), Value(8.0)}; call(G.hash_228, undefined, t141595, uint32_t(3)); })))) - 1.0)), Value((b_65463 - d_65464))})})}; invoke(t141593, NM(2), SITE(96153), t141594, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t141596 = P15_65453; ({ const Value t141597[] = {v_65455, ({ const Value t141598 = K_65449; ({ const Value t141599[] = {G.BLACK2_423, Value(0.28)}; invoke(t141598, NM(248), SITE(96154), t141599, uint32_t(2)); }); }), Value(0.8)}; invoke(t141596, NM(261), SITE(96155), t141597, uint32_t(3)); }); });
Value w_65456 = listed({Value(230.0), Value(224.0), Value(208.0)});
(void)({ const Value t141600 = P15_65453; ({ const Value t141601[] = {Value((-46.0)), Value(42.0), Value(92.0), Value(17.0), w_65456}; invoke(t141600, NM(107), SITE(96156), t141601, uint32_t(5)); }); });
(void)({ const Value t141602 = P15_65453; ({ const Value t141603[] = {Value((-43.0)), Value(45.0), Value(17.0), Value(3.0), Value(5.3), Value(4.8), Value(1.3), Value(2.0), get(i_65450, NM(131), SITE(96157))}; invoke(t141602, NM(269), SITE(96158), t141603, uint32_t(9)); }); });
(void)({ const Value t141604 = P15_65453; ({ const Value t141605[] = {listed({listed({Value((-47.0)), Value(59.0)}), listed({Value((-45.0)), Value(63.0)}), listed({Value(45.0), Value(63.0)}), listed({Value(47.0), Value(59.0)})}), ({ const Value t141606 = P15_65453; ({ const Value t141607[] = {listed({Value(130.0), Value(92.0), Value(74.0)})}; invoke(t141606, NM(264), SITE(96159), t141607, uint32_t(1)); }); })}; invoke(t141604, NM(260), SITE(96160), t141605, uint32_t(2)); }); });
(void)({ const Value t141608[] = {P15_65453, Value(12.0), Value(42.0), Value(34.0), Value(7.0), get(i_65450, NM(131), SITE(96161)), Value(1.0), w_65456}; call(G.bell3_1963, undefined, t141608, uint32_t(8)); });
(void)({ const Value t141609 = P15_65453; ({ const Value t141610[] = {listed({listed({Value((-52.0)), Value(42.0)}), listed({Value((-50.0)), Value(34.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(54.0), Value(42.0)})}), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t141609, NM(260), SITE(96162), t141610, uint32_t(2)); }); });
(void)({ const Value t141611 = P15_65453; ({ const Value t141612[] = {listed({listed({listed({Value((-120.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-46.0)), Value(40.0)})})}), listed({Value(190.0), Value(182.0), Value(166.0)}), Value(1.2)}; invoke(t141611, NM(261), SITE(96163), t141612, uint32_t(3)); }); });
(void)({ const Value t141613 = P15_65453; ({ const Value t141614[] = {listed({listed({Value((-46.0)), Value(42.0)}), listed({Value((-46.0)), Value(59.0)}), listed({Value(46.0), Value(59.0)}), listed({Value(46.0), Value(42.0)})}), Value(0.42), Value(0.15)}; invoke(t141613, NM(267), SITE(96164), t141614, uint32_t(3)); }); });
{ double e_65465 = 0.0;
for (; (e_65465 < 14.0); (e_65465 = (e_65465 + 1.0))) {
(void)({ const Value t141616 = P15_65453; ({ const Value t141617[] = {Value(((-136.0) + (e_65465 * 21.0))), Value((-6.0)), Value((15.0 + (7.0 * num(({ const Value t141618 = T5_65451; ({ const Value t141619[] = {Value(8.0), Value(e_65465)}; invoke(t141618, NM(152), SITE(96165), t141619, uint32_t(2)); }); }))))), TX(109), Value(e_65465)}; invoke(t141616, NM(276), SITE(96166), t141617, uint32_t(5)); }); });
} }
return undefined;
}
// foot3 62783
Value w10421(const Call& c) { Globals& G = *now_; (void)c;     Value K_65622 = c[0]; Value i_65623 = c[1]; 
double z_65624 = 66.0; Value sd_65625 = get(i_65623, NM(131), SITE(96406)); Value P15_65626 = ({ const Value t141981[] = {K_65622, get(i_65623, NM(77), SITE(96407)), Value(z_65624), sd_65625}; call(G.at4_1974, undefined, t141981, uint32_t(4)); });
if (truthy(({ const Value t141982[] = {K_65622}; call(G.snowy_1975, undefined, t141982, uint32_t(1)); }))) {
{
(void)({ const Value t141983 = P15_65626; ({ const Value t141984[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t141983, NM(107), SITE(96408), t141984, uint32_t(5)); }); });
(void)({ const Value t141985 = P15_65626; ({ const Value t141986[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t141987 = P15_65626; ({ const Value t141988[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t141987, NM(264), SITE(96409), t141988, uint32_t(1)); }); })}; invoke(t141985, NM(260), SITE(96410), t141986, uint32_t(2)); }); });
(void)({ const Value t141989 = P15_65626; ({ const Value t141990[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t141991 = K_65622; ({ const Value t141992[] = {({ const Value t141993 = K_65622; ({ const Value t141994[] = {({ const Value t141995 = get(K_65622, NM(186), SITE(96411)); ({ const Value t141996[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t141995, NM(282), SITE(96412), t141996, uint32_t(1)); }); }), G.WARM4_422, Value((0.8 * num(({ const Value t141997 = get(K_65622, NM(186), SITE(96413)); ({ const Value t141998[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t141997, NM(126), SITE(96414), t141998, uint32_t(4)); }); }))))}; invoke(t141993, NM(249), SITE(96415), t141994, uint32_t(3)); }); })}; invoke(t141991, NM(248), SITE(96416), t141992, uint32_t(1)); }); })}; invoke(t141989, NM(107), SITE(96417), t141990, uint32_t(5)); }); });
(void)({ const Value t141999 = P15_65626; ({ const Value t142000[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), G.RED9_1969}; invoke(t141999, NM(107), SITE(96418), t142000, uint32_t(5)); }); });
(void)({ const Value t142001 = P15_65626; ({ const Value t142002[] = {TX(7321), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t142001, NM(37), SITE(96419), t142002, uint32_t(4)); }); });
(void)({ const Value t142003 = P15_65626; ({ const Value t142004[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(0.5)}), listed({Value(6.0), Value(2.6)}), listed({Value(6.0), Value(2.1)})}), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t142003, NM(260), SITE(96420), t142004, uint32_t(2)); }); });
(void)({ const Value t142005 = P15_65626; ({ const Value t142006[] = {({ Arr* t142007 = array(2); t142007->push(listed({listed({Value((-20.0)), Value(1.4)}), listed({Value(6.0), Value(3.5)})})); spread(t142007, ({ const Value t142008 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t142009[] = {Value(function(w10423, "", 1, {}, 2))}; invoke(t142008, NM(16), SITE(96421), t142009, uint32_t(1)); }); })); Value{t142007}; }), listed({Value(214.0), Value(178.0), Value(66.0)}), Value(1.2)}; invoke(t142005, NM(261), SITE(96422), t142006, uint32_t(3)); }); });
if (truthy(({ const Value t142011 = ({ const Value t142010[] = {K_65622}; call(G.out3_1976, undefined, t142010, uint32_t(1)); }); !truthy(t142011) ? t142011 : Value(less(get(get(K_65622, NM(186), SITE(96423)), NM(367), SITE(96424)), Value((-3.0)), 1)); }))) {
{
{ double e_65631 = 0.0;
for (; (e_65631 < 6.0); (e_65631 = (e_65631 + 1.0))) {
{
double u_65632 = Jmod(({ double t142015 = ((num(get(K_65622, NM(148), SITE(96425))) * 0.6) / 26.0); (t142015 + (({ double t142014 = e_65631; (t142014 + (0.7 * num(({ const Value t142013[] = {sd_65625, Value(e_65631), Value(41.0)}; call(G.hash_228, undefined, t142013, uint32_t(3)); })))); }) / 6.0)); }), 1.0); double x_65633 = ((-20.0) + (26.0 * u_65632)); double y_65634 = (0.5 + (2.1 * u_65632)); double w_65635 = (1.1 * num(get(P15_65626, NM(250), SITE(96426))));
(void)({ const Value t142016[] = {K_65622, ({ const Value t142017 = P15_65626; ({ const Value t142018[] = {Value(x_65633)}; invoke(t142017, NM(108), SITE(96427), t142018, uint32_t(1)); }); }), ({ const Value t142019 = P15_65626; ({ const Value t142020[] = {Value(y_65634)}; invoke(t142019, NM(256), SITE(96428), t142020, uint32_t(1)); }); }), Value(w_65635), Value(0.0), ({ const Value t142021 = K_65622; ({ const Value t142022[] = {({ const Value t142023 = get(K_65622, NM(186), SITE(96429)); ({ const Value t142024[] = {({ const Value t142025[] = {({ Value t142026 = G.SUITS2_1972; element(t142026, Jmod(num(add(Value((e_65631 * 2.0)), sd_65625)), 9.0)); })}; call(G.hex4_1990, undefined, t142025, uint32_t(1)); })}; invoke(t142023, NM(282), SITE(96430), t142024, uint32_t(1)); }); })}; invoke(t142021, NM(248), SITE(96431), t142022, uint32_t(1)); }); })}; call(G.rider3_1989, undefined, t142016, uint32_t(6)); });
}
} }
Value g_65630 = ({ const Value t142027[] = {K_65622, Value(9.0), Value(0.8), Value((num(f10422(1.0, sd_65625)) * 2.0))}; call(G.toFro_429, undefined, t142027, uint32_t(4)); });
{ double e_65636 = 0.0;
for (; (e_65636 < 6.0); (e_65636 = (e_65636 + 1.0))) {
{
double x_65637 = ({ Value t142030 = add(Value(20.0), get(g_65630, NM(7), SITE(96432))); (num(t142030) - (({ Value t142029 = get(g_65630, NM(139), SITE(96433)); (num(t142029) * e_65636); }) * 1.9)); });
(void)({ const Value t142031[] = {K_65622, ({ const Value t142032 = P15_65626; ({ const Value t142033[] = {Value(x_65637)}; invoke(t142032, NM(108), SITE(96434), t142033, uint32_t(1)); }); }), ({ const Value t142034 = P15_65626; ({ const Value t142035[] = {Value((-0.3))}; invoke(t142034, NM(256), SITE(96435), t142035, uint32_t(1)); }); }), Value(({ double t142036 = (truthy(e_65636) ? 1.12 : 1.76); (t142036 * num(get(P15_65626, NM(250), SITE(96436)))); })), Value((0.5 * std::sin(({ double t142037 = (num(get(K_65622, NM(148), SITE(96437))) * 1.4); (t142037 + e_65636); })))), ({ const Value t142038 = K_65622; ({ const Value t142039[] = {({ const Value t142040 = get(K_65622, NM(186), SITE(96438)); ({ const Value t142041[] = {(truthy(e_65636) ? ({ const Value t142042[] = {({ Value t142043 = G.SUITS2_1972; element(t142043, Jmod(num(add(Value(e_65636), sd_65625)), 9.0)); })}; call(G.hex4_1990, undefined, t142042, uint32_t(1)); }) : G.RED9_1969)}; invoke(t142040, NM(282), SITE(96439), t142041, uint32_t(1)); }); })}; invoke(t142038, NM(248), SITE(96440), t142039, uint32_t(1)); }); })}; call(G.rider3_1989, undefined, t142031, uint32_t(6)); });
}
} }
}
}
(void)({ const Value t142044 = P15_65626; ({ const Value t142045[] = {Value(38.0), Value(0.0), Value(0.5), Value(2.2), listed({Value(210.0), Value(180.0), Value(60.0)})}; invoke(t142044, NM(270), SITE(96441), t142045, uint32_t(5)); }); });
(void)({ const Value t142046 = P15_65626; ({ const Value t142047[] = {Value(37.2), Value(2.4), Value(39.2), Value(3.2), Value(1.5), listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t142046, NM(262), SITE(96442), t142047, uint32_t(6)); }); });
(void)({ const Value t142048 = P15_65626; ({ const Value t142049[] = {Value(37.3), Value(2.5), Value(0.72), listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t142048, NM(246), SITE(96443), t142049, uint32_t(4)); }); });
if ((less(get(get(K_65622, NM(145), SITE(96444)), NM(129), SITE(96445)), Value((-1.5)), 0) && (less(get(get(K_65622, NM(186), SITE(96446)), NM(218), SITE(96447)), Value(0.2), 1) || less(f10422(2.0, sd_65625), Value(0.4), 0)))) {
{ double e_65638 = 0.0;
for (; (e_65638 < 16.0); (e_65638 = (e_65638 + 1.0))) {
{
Value u_65639 = ({ Value t142051 = get(K_65622, NM(148), SITE(96448)); f60(t142051, 0.32, e_65638, Value(16.0), sd_65625); });
(void)({ Value t142060 = get(K_65622, NM(154), SITE(96449)); Value t142061 = ({ const Value t142052 = P15_65626; ({ const Value t142053[] = {Value((37.0 - (13.0 * num(u_65639))))}; invoke(t142052, NM(108), SITE(96450), t142053, uint32_t(1)); }); }); Value t142062 = ({ const Value t142054 = P15_65626; ({ const Value t142055[] = {Value(({ double t142056 = (2.6 + (5.2 * num(u_65639))); (t142056 - ((5.4 * num(u_65639)) * num(u_65639))); }))}; invoke(t142054, NM(256), SITE(96451), t142055, uint32_t(1)); }); }); double t142063 = ({ double t142057 = (0.5 + (2.6 * num(u_65639))); (t142057 * num(get(P15_65626, NM(250), SITE(96452)))); }); Value t142064 = ({ const Value t142058 = K_65622; ({ const Value t142059[] = {get(get(K_65622, NM(186), SITE(96453)), NM(289), SITE(96454)), G.WHITE2_421, Value(0.5)}; invoke(t142058, NM(249), SITE(96455), t142059, uint32_t(3)); }); }); double t142065 = (0.3 * (1.0 - num(u_65639))); f68(t142060, t142061, t142062, t142063, t142064, Value(t142065), Value(e_65638)); });
}
} }
}
for (Walk t142066(listed({Value(27.0), Value(31.6)})); t142066.next();) { Value a2_65640 = t142066.now();
{
(void)({ const Value t142067 = P15_65626; ({ const Value t142068[] = {listed({listed({listed({a2_65640, Value(0.9)}), listed({add(a2_65640, Value(3.6)), Value(0.9)})}), listed({listed({a2_65640, Value(0.0)}), listed({a2_65640, Value(0.9)})}), listed({listed({add(a2_65640, Value(3.6)), Value(0.0)}), listed({add(a2_65640, Value(3.6)), Value(0.9)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.4)}; invoke(t142067, NM(261), SITE(96456), t142068, uint32_t(3)); }); });
(void)({ const Value t142069 = P15_65626; ({ const Value t142070[] = {({ const Value t142071 = global(NM(169), SITE(96457)); ({ const Value t142072[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w10424, "", 2, {a2_65640}, 2))}; invoke(t142071, NM(125), SITE(96458), t142072, uint32_t(2)); }); }), listed({Value(200.0), Value(66.0), Value(52.0)}), Value(1.1)}; invoke(t142069, NM(261), SITE(96459), t142070, uint32_t(3)); }); });
(void)({ const Value t142073 = P15_65626; ({ const Value t142074[] = {({ const Value t142075 = global(NM(169), SITE(96460)); ({ const Value t142076[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w10425, "", 2, {a2_65640}, 2))}; invoke(t142075, NM(125), SITE(96461), t142076, uint32_t(2)); }); }), listed({Value(70.0), Value(120.0), Value(170.0)}), Value(1.1)}; invoke(t142073, NM(261), SITE(96462), t142074, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t142077 = P15_65626; ({ const Value t142078[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t142077, NM(107), SITE(96463), t142078, uint32_t(5)); }); });
(void)({ const Value t142079 = P15_65626; ({ const Value t142080[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t142081 = P15_65626; ({ const Value t142082[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t142081, NM(264), SITE(96464), t142082, uint32_t(1)); }); })}; invoke(t142079, NM(260), SITE(96465), t142080, uint32_t(2)); }); });
(void)({ const Value t142083 = P15_65626; ({ const Value t142084[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t142085 = K_65622; ({ const Value t142086[] = {({ const Value t142087 = K_65622; ({ const Value t142088[] = {({ const Value t142089 = get(K_65622, NM(186), SITE(96466)); ({ const Value t142090[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t142089, NM(282), SITE(96467), t142090, uint32_t(1)); }); }), G.WARM4_422, Value((0.8 * num(({ const Value t142091 = get(K_65622, NM(186), SITE(96468)); ({ const Value t142092[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t142091, NM(126), SITE(96469), t142092, uint32_t(4)); }); }))))}; invoke(t142087, NM(249), SITE(96470), t142088, uint32_t(3)); }); })}; invoke(t142085, NM(248), SITE(96471), t142086, uint32_t(1)); }); })}; invoke(t142083, NM(107), SITE(96472), t142084, uint32_t(5)); }); });
(void)({ const Value t142093 = P15_65626; ({ const Value t142094[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), listed({Value(62.0), Value(104.0), Value(82.0)})}; invoke(t142093, NM(107), SITE(96473), t142094, uint32_t(5)); }); });
(void)({ const Value t142095 = P15_65626; ({ const Value t142096[] = {TX(7322), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t142095, NM(37), SITE(96474), t142096, uint32_t(4)); }); });
(void)({ const Value t142097 = P15_65626; ({ const Value t142098[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.1)}), listed({Value((-2.0)), Value(1.5)}), listed({Value((-1.4)), Value(1.5)}), listed({Value((-1.4)), Value(0.0)})}), listed({Value(150.0), Value(116.0), Value(78.0)})}; invoke(t142097, NM(260), SITE(96475), t142098, uint32_t(2)); }); });
(void)({ const Value t142099 = P15_65626; ({ const Value t142100[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.5)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)})})}), get(P15_65626, NM(254), SITE(96476)), Value(1.0)}; invoke(t142099, NM(261), SITE(96477), t142100, uint32_t(3)); }); });
(void)({ const Value t142101 = P15_65626; ({ const Value t142102[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(3.0)})})}), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(1.6)}; invoke(t142101, NM(261), SITE(96478), t142102, uint32_t(3)); }); });
for (Walk t142103(listed({listed({Value(2.6), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.6), Value(1.0)})})); t142103.next();) { const Value t142104 = listOf(t142103.now()); Value b_65645 = element(t142104, 0.0); Value d_65646 = element(t142104, 1.0);
(void)({ const Value t142105 = P15_65626; ({ const Value t142106[] = {listed({listed({Value(14.0), b_65645}), listed({Value(14.0), add(b_65645, Value(0.36))}), listed({Value((14.0 + (num(d_65646) * 1.5))), add(b_65645, Value(0.36))}), listed({Value((14.0 + (num(d_65646) * 1.8))), add(b_65645, Value(0.18))}), listed({Value((14.0 + (num(d_65646) * 1.5))), b_65645})}), listed({Value(232.0), Value(192.0), Value(50.0)})}; invoke(t142105, NM(260), SITE(96479), t142106, uint32_t(2)); }); });
}
if (truthy(({ const Value t142107[] = {K_65622}; call(G.out3_1976, undefined, t142107, uint32_t(1)); }))) {
{ double e_65647 = 0.0;
for (; (e_65647 < 8.0); (e_65647 = (e_65647 + 1.0))) {
{
Value v_65648 = ({ const Value t142109[] = {K_65622, Value(13.0), Value(1.25), Value((num(f10422((e_65647 + 30.0), sd_65625)) * 2.0))}; call(G.toFro_429, undefined, t142109, uint32_t(4)); }); Value x_65649 = ({ double t142110 = ((-16.0) + (e_65647 * 6.0)); add(Value(t142110), (truthy(Jmod(e_65647, 3.0)) ? get(v_65648, NM(7), SITE(96480)) : Value(0.0))); });
(void)({ const Value t142111 = K_65622; ({ const Value t142112[] = {add(get(i_65623, NM(77), SITE(96481)), x_65649), Value((z_65624 - 1.0)), ({ Obj* t142113 = object(6); copyInto(t142113, ({ const Value t142114 = K_65622; ({ const Value t142115[] = {Value(double(i32(num(add(sd_65625, Value((e_65647 * 3.0))))) & i32(4095.0)))}; invoke(t142114, NM(368), SITE(96482), t142115, uint32_t(1)); }); })); t142113->put(NM(139), get(v_65648, NM(139), SITE(96483))); t142113->put(NM(136), (truthy(Jmod(e_65647, 3.0)) ? Value(((num(get(v_65648, NM(105), SITE(96484))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t142113->put(NM(57), ((Jmod(e_65647, 3.0) == 1.0) ? TX(660) : ({ 0.0; undefined; }))); t142113->put(NM(163), (truthy(double(i32(e_65647) & i32(1.0))) ? ({ Value t142116 = G.SUITS2_1972; element(t142116, Jmod(e_65647, 9.0)); }) : ({ 0.0; undefined; }))); t142113->put(NM(98), Value(((Jmod(e_65647, 4.0) == 1.0) ? 2.0 : 0.0))); Value{t142113}; })}; invoke(t142111, NM(151), SITE(96485), t142112, uint32_t(3)); }); });
}
} }
}
}
}
return undefined;
}
// trunk 64621
Value w10631(const Call& c) { (void)c;     Value x_66502 = c[0]; Value y02_66503 = c[1]; Value y12_66504 = c[2]; Value w_66505 = c[3]; 
Value l_66506 = listed({listed({Value((num(x_66502) - num(w_66505))), y02_66503})});
{ double i_66507 = 0.0;
for (; (i_66507 <= 5.0); (i_66507 = (i_66507 + 1.0))) {
{
double a2_66508 = (M_PI * (1.0 - (i_66507 / 5.0)));
(void)({ const Value t143831 = l_66506; ({ const Value t143832[] = {listed({add(x_66502, Value((std::cos(a2_66508) * num(w_66505)))), Value(({ double t143833 = (num(y12_66504) - num(w_66505)); (t143833 + (std::sin(a2_66508) * num(w_66505))); }))})}; invoke(t143831, NM(2), SITE(97560), t143832, uint32_t(1)); }); });
}
} }
(void)({ const Value t143834 = l_66506; ({ const Value t143835[] = {listed({add(x_66502, w_66505), y02_66503})}; invoke(t143834, NM(2), SITE(97561), t143835, uint32_t(1)); }); });
return l_66506;
}
// post 65762
Value w10713(const Call& c) { (void)c;     Value K_67013 = c[0]; Value P15_67014 = c[1]; Value a2_67015 = c[2]; Value h4_67016 = c[3]; 
double w_67017 = Jmax((1.4 / num(get(P15_67014, NM(250), SITE(98557)))), 0.09);
(void)({ const Value t145471 = P15_67014; ({ const Value t145472[] = {Value((num(a2_67015) - (w_67017 / 2.0))), Value(0.0), Value(w_67017), h4_67016, ({ const Value t145473 = K_67013; ({ const Value t145474[] = {({ const Value t145475 = K_67013; ({ const Value t145476[] = {({ const Value t145477 = get(K_67013, NM(186), SITE(98558)); ({ const Value t145478[] = {listed({Value(116.0), Value(96.0), Value(76.0)})}; invoke(t145477, NM(282), SITE(98559), t145478, uint32_t(1)); }); }), get(get(K_67013, NM(186), SITE(98560)), NM(78), SITE(98561)), Value(0.15)}; invoke(t145475, NM(249), SITE(98562), t145476, uint32_t(3)); }); })}; invoke(t145473, NM(248), SITE(98563), t145474, uint32_t(1)); }); })}; invoke(t145471, NM(107), SITE(98564), t145472, uint32_t(5)); }); });
return undefined;
}
// locals 65871
Value w10734(const Call& c) { Globals& G = *now_; (void)c;     Value K_67106 = c[0]; Value q2_67107 = c[1]; Value T5_67108 = c[2]; 
bool talk3_67109 = less(({ const Value t145691 = T5_67108; ({ const Value t145692[] = {Value(1.0)}; invoke(t145691, NM(152), SITE(98722), t145692, uint32_t(1)); }); }), Value(0.5), 0);
if (talk3_67109) {
{
{ double j_67110 = 0.0;
for (; ({ double t145696 = j_67110; (t145696 < (2.0 + double(i32((num(({ const Value t145694 = T5_67108; ({ const Value t145695[] = {Value(2.0)}; invoke(t145694, NM(152), SITE(98723), t145695, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_67110 = (j_67110 + 1.0))) {
(void)({ const Value t145697 = K_67106; ({ const Value t145698[] = {({ Value t145699 = get(q2_67107, NM(77), SITE(98724)); add(t145699, Value((j_67110 * 1.3))); }), get(q2_67107, NM(133), SITE(98725)), ({ Obj* t145700 = object(6); copyInto(t145700, ({ const Value t145701 = K_67106; ({ const Value t145702[] = {({ Value t145703 = get(q2_67107, NM(135), SITE(98726)); add(t145703, Value((j_67110 * 5.0))); })}; invoke(t145701, NM(368), SITE(98727), t145702, uint32_t(1)); }); })); t145700->put(NM(98), Value((less(({ const Value t145704 = T5_67108; ({ const Value t145705[] = {Value((10.0 + j_67110))}; invoke(t145704, NM(152), SITE(98728), t145705, uint32_t(1)); }); }), Value(0.75), 0) ? 2.0 : 0.0))); t145700->put(NM(99), ({ Value t145707 = G.HATS2_2117; element(t145707, Jmod(num(({ Value t145706 = get(q2_67107, NM(135), SITE(98729)); add(t145706, Value(j_67110)); })), 4.0)); })); t145700->put(NM(138), (((j_67110 == 1.0) && (std::sin((num(get(K_67106, NM(148), SITE(98730))) * 0.7)) > 0.7)) ? TX(1015) : TX(65))); t145700->put(NM(57), ((j_67110 == 0.0) ? TX(664) : ({ 0.0; undefined; }))); t145700->put(NM(139), Value((truthy(j_67110) ? (-1.0) : 1.0))); Value{t145700}; })}; invoke(t145697, NM(151), SITE(98731), t145698, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t145708 = K_67106; ({ const Value t145709[] = {q2_67107, Value(26.0), Value(1.1), ({ const Value t145710[] = {K_67106, Value(Jmod(num(get(q2_67107, NM(135), SITE(98732))), 73.0))}; call(G.cowboy_2118, undefined, t145710, uint32_t(2)); }), (less(({ const Value t145711 = T5_67108; ({ const Value t145712[] = {Value(3.0)}; invoke(t145711, NM(152), SITE(98733), t145712, uint32_t(1)); }); }), Value(0.5), 0) ? TX(554) : null), (less(({ const Value t145716 = T5_67108; ({ const Value t145717[] = {Value(4.0)}; invoke(t145716, NM(152), SITE(98736), t145717, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Obj* t145713 = object(1); copyInto(t145713, ({ const Value t145714 = K_67106; ({ const Value t145715[] = {add(get(q2_67107, NM(135), SITE(98734)), Value(3.0))}; invoke(t145714, NM(368), SITE(98735), t145715, uint32_t(1)); }); })); Value{t145713}; }) : null)}; invoke(t145708, NM(1503), SITE(98737), t145709, uint32_t(6)); }); });
}
return undefined;
}
// species 67566
Value w10866(const Call& c) { (void)c;     Value r_67656 = c[0]; 
return (less(r_67656, Value(0.8), 0) ? listed({TX(7619), Value(0.8), Value(1.8)}) : listed({TX(7797), Value(3.0), Value(6.0)}));
}
// dusk3 67970
Value w10883(const Call& c) { (void)c;     Value e_67709 = c[0]; 
return Value(less(get(e_67709, NM(218), SITE(99410)), Value(0.45), 1));
}
// function 68235
Value w10909(const Call& c) { (void)c;     Value p_67827 = c[0]; 
return element(p_67827, 1.0);
}
// skihill 69082
Value w10987(const Call& c) { Globals& G = *now_; (void)c;     Value K_68333 = c[0]; Value i_68334 = c[1]; Value T5_68335 = c[2]; 
Value P15_68336 = ({ const Value t148535[] = {K_68333, T5_68335, made(SHAPE(1317), {({ const Value t148536 = K_68333; ({ const Value t148537[] = {Value(0.55), get(T5_68335, NM(250), SITE(100418))}; invoke(t148536, NM(30), SITE(100419), t148537, uint32_t(2)); }); }), Value((less(({ const Value t148538 = T5_68335; ({ const Value t148539[] = {Value(1.0)}; invoke(t148538, NM(152), SITE(100420), t148539, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2231, undefined, t148535, uint32_t(3)); }); Value run__68337 = (less(get(K_68333, NM(347), SITE(100427)), Value(0.3), 1) ? ({ const Value t148540 = K_68333; ({ const Value t148541[] = {({ const Value t148542 = K_68333; ({ const Value t148543[] = {get(get(K_68333, NM(186), SITE(100421)), NM(78), SITE(100422)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_68333, NM(186), SITE(100423)), NM(278), SITE(100424))))))}; invoke(t148542, NM(249), SITE(100425), t148543, uint32_t(3)); }); })}; invoke(t148540, NM(248), SITE(100426), t148541, uint32_t(1)); }); }) : listed({Value(150.0), Value(158.0), Value(100.0)})); Value l_68338 = listed({listed({Value((-330.0)), Value((-120.0))})});
{ double e_68339 = 0.0;
for (; (e_68339 <= 26.0); (e_68339 = (e_68339 + 1.0))) {
{
double a2_68340 = ((-300.0) + (e_68339 * 24.0));
(void)({ const Value t148545 = l_68338; ({ const Value t148546[] = {listed({Value(a2_68340), Value((((((116.0 * std::exp((-Jpow(((a2_68340 - 14.0) / 118.0), 2.0)))) + (34.0 * std::exp((-Jpow(((a2_68340 + 170.0) / 80.0), 2.0))))) + (40.0 * std::exp((-Jpow(((a2_68340 - 215.0) / 84.0), 2.0))))) - 9.0) + (5.0 * num(({ const Value t148547[] = {get(i_68334, NM(131), SITE(100428)), Value(e_68339)}; call(G.hash_228, undefined, t148547, uint32_t(2)); })))))})}; invoke(t148545, NM(2), SITE(100429), t148546, uint32_t(1)); }); });
}
} }
(void)({ const Value t148548 = l_68338; ({ const Value t148549[] = {listed({Value(360.0), Value((-120.0))})}; invoke(t148548, NM(2), SITE(100430), t148549, uint32_t(1)); }); });
(void)({ const Value t148550 = P15_68336; ({ const Value t148551[] = {l_68338, ({ const Value t148552 = K_68333; ({ const Value t148553[] = {listed({Value(76.0), Value(98.0), Value(72.0)}), Value(0.6)}; invoke(t148552, NM(296), SITE(100431), t148553, uint32_t(2)); }); })}; invoke(t148550, NM(260), SITE(100432), t148551, uint32_t(2)); }); });
(void)({ const Value t148554 = P15_68336; ({ const Value t148555[] = {listed({listed({Value((-36.0)), Value((-8.0))}), listed({Value((-12.0)), Value(40.0)}), listed({Value(2.0), Value(92.0)}), listed({Value(12.0), Value(96.0)}), listed({Value(10.0), Value(50.0)}), listed({Value(4.0), Value(10.0)}), listed({Value(6.0), Value((-8.0))})}), run__68337, Value(false)}; invoke(t148554, NM(260), SITE(100433), t148555, uint32_t(3)); }); });
(void)({ const Value t148556 = P15_68336; ({ const Value t148557[] = {listed({listed({Value(34.0), Value((-8.0))}), listed({Value(38.0), Value(30.0)}), listed({Value(22.0), Value(74.0)}), listed({Value(20.0), Value(98.0)}), listed({Value(30.0), Value(98.0)}), listed({Value(44.0), Value(60.0)}), listed({Value(66.0), Value(20.0)}), listed({Value(72.0), Value((-8.0))})}), run__68337, Value(false)}; invoke(t148556, NM(260), SITE(100434), t148557, uint32_t(3)); }); });
{ double e_68341 = 0.0;
for (; (e_68341 < 20.0); (e_68341 = (e_68341 + 1.0))) {
{
double a2_68342 = ((-88.0) + (e_68341 * 10.4));
(void)({ const Value t148559 = P15_68336; ({ const Value t148560[] = {Value(a2_68342), Value((4.0 + (14.0 * num(({ const Value t148561[] = {get(i_68334, NM(131), SITE(100435)), Value(e_68341), Value(2.0)}; call(G.hash_228, undefined, t148561, uint32_t(3)); }))))), Value(13.0), TX(109), Value(e_68341)}; invoke(t148559, NM(276), SITE(100436), t148560, uint32_t(5)); }); });
}
} }
(void)({ const Value t148562 = P15_68336; ({ const Value t148563[] = {listed({listed({listed({Value(14.0), Value((-2.0))}), listed({Value(22.0), Value(104.0)})}), listed({listed({Value(16.4), Value((-2.0))}), listed({Value(24.4), Value(104.0)})})}), get(P15_68336, NM(254), SITE(100437)), Value(0.7)}; invoke(t148562, NM(261), SITE(100438), t148563, uint32_t(3)); }); });
{ double e_68343 = 0.0;
for (; (e_68343 < 5.0); (e_68343 = (e_68343 + 1.0))) {
(void)({ const Value t148565 = P15_68336; ({ const Value t148566[] = {listed({listed({listed({Value((14.6 + (e_68343 * 1.7))), Value((2.0 + (e_68343 * 22.0)))}), listed({Value((14.6 + (e_68343 * 1.7))), Value((9.0 + (e_68343 * 22.0)))})})}), get(P15_68336, NM(254), SITE(100439)), Value(1.1)}; invoke(t148565, NM(261), SITE(100440), t148566, uint32_t(3)); }); });
} }
{ double e_68344 = 0.0;
for (; (e_68344 < 9.0); (e_68344 = (e_68344 + 1.0))) {
{
double u_68345 = Jmod(({ double t148568 = (num(get(K_68333, NM(148), SITE(100441))) * 0.014); (t148568 + (e_68344 / 9.0)); }), 1.0);
(void)({ const Value t148569 = P15_68336; ({ const Value t148570[] = {Value((14.0 + (8.0 * u_68345))), Value(((-1.0) + (104.0 * u_68345))), Value(1.6), Value(1.4), listed({Value(196.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t148569, NM(107), SITE(100442), t148570, uint32_t(6)); }); });
}
} }
(void)({ const Value t148571 = P15_68336; ({ const Value t148572[] = {Value(4.0), Value((-8.0)), Value(26.0), Value(7.0), Value(5.0), listed({Value(134.0), Value(96.0), Value(68.0)}), listed({Value(104.0), Value(98.0), Value(92.0)}), Value(2.0)}; invoke(t148571, NM(90), SITE(100443), t148572, uint32_t(8)); }); });
(void)({ const Value t148573 = P15_68336; ({ const Value t148574[] = {Value(6.0), Value((-6.0)), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.2), Value(2.4), get(i_68334, NM(131), SITE(100444))}; invoke(t148573, NM(269), SITE(100445), t148574, uint32_t(9)); }); });
if (less(get(K_68333, NM(347), SITE(100446)), Value(0.4), 1)) {
{ double e_68346 = 0.0;
for (; (e_68346 < 5.0); (e_68346 = (e_68346 + 1.0))) {
(void)({ const Value t148576 = P15_68336; ({ const Value t148577[] = {Value((18.0 - (e_68346 * 8.0))), Value((90.0 - (e_68346 * 22.0))), Value(1.8), listed({Value(226.0), Value(236.0), Value(246.0)}), Value(0.9), Value(0.3)}; invoke(t148576, NM(272), SITE(100447), t148577, uint32_t(6)); }); });
} }
}
return undefined;
}
// bale 69526
Value f11028(double a2_68625, double b_68626, double w_68627, double H6_68628, Value P15_68622) { 
(void)({ const Value t149338 = P15_68622; ({ const Value t149339[] = {Value(a2_68625), Value(b_68626), Value(w_68627), Value(H6_68628), listed({Value(186.0), Value(170.0), Value(98.0)})}; invoke(t149338, NM(107), SITE(100867), t149339, uint32_t(5)); }); });
Value l_68629 = Value(array());
{ double y_68630 = (b_68626 + 1.2);
for (; (y_68630 < (b_68626 + H6_68628)); (void)(y_68630 = (y_68630 + 1.2))) {
(void)({ const Value t149341 = l_68629; ({ const Value t149342[] = {listed({listed({Value(a2_68625), Value(y_68630)}), listed({Value((a2_68625 + w_68627)), Value(y_68630)})})}; invoke(t149341, NM(2), SITE(100868), t149342, uint32_t(1)); }); });
} }
{ double x_68631 = (a2_68625 + 2.4);
for (; (x_68631 < (a2_68625 + w_68627)); (void)(x_68631 = (x_68631 + 2.4))) {
(void)({ const Value t149344 = l_68629; ({ const Value t149345[] = {listed({listed({Value(x_68631), Value(b_68626)}), listed({Value(x_68631), Value((b_68626 + H6_68628))})})}; invoke(t149344, NM(2), SITE(100869), t149345, uint32_t(1)); }); });
} }
(void)({ const Value t149346 = P15_68622; ({ const Value t149347[] = {l_68629, listed({Value(146.0), Value(130.0), Value(72.0)}), Value(0.8)}; invoke(t149346, NM(261), SITE(100870), t149347, uint32_t(3)); }); });
return undefined;
}
// weatherballoon 70537
Value w11151(const Call& c) { Globals& G = *now_; (void)c;     Value K_69267 = c[0]; Value q2_69268 = c[1]; Value T5_69269 = c[2]; 
Value P15_69270 = f128(K_69267, T5_69269, undefined); double u_69271 = Jmod((num(get(K_69267, NM(148), SITE(101866))) * 0.03), 1.0); double b_69272 = (3.0 + (60.0 * Jpow(num(({ const Value t150895[] = {Value(u_69271), Value(0.25), Value(1.0)}; call(G.ease_227, undefined, t150895, uint32_t(3)); })), 1.4))); double a2_69273 = (16.0 * num(({ const Value t150896[] = {Value(u_69271), Value(0.25), Value(1.0)}; call(G.ease_227, undefined, t150896, uint32_t(3)); }))); double r_69274 = 1.1;
if ((u_69271 < 0.97)) {
{
(void)({ const Value t150897 = P15_69270; ({ const Value t150898[] = {Value(a2_69273), Value((b_69272 + r_69274)), Value(r_69274), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t150897, NM(246), SITE(101867), t150898, uint32_t(4)); }); });
(void)({ const Value t150899 = P15_69270; ({ const Value t150900[] = {listed({listed({listed({Value(a2_69273), Value(b_69272)}), listed({Value((a2_69273 - 0.2)), Value((b_69272 - 2.2))})})}), get(P15_69270, NM(254), SITE(101868)), Value(0.7)}; invoke(t150899, NM(261), SITE(101869), t150900, uint32_t(3)); }); });
(void)({ const Value t150901 = P15_69270; ({ const Value t150902[] = {Value((a2_69273 - 0.4)), Value((b_69272 - 2.6)), Value(0.4), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t150901, NM(107), SITE(101870), t150902, uint32_t(5)); }); });
}
}
(void)({ const Value t150903[] = {K_69267, q2_69268, Value((-5.0)), TX(1338), Value(5.4), TX(7843)}; call(G.lying2_2262, undefined, t150903, uint32_t(6)); });
(void)({ const Value t150904[] = {K_69267, q2_69268, Value((-1.4)), made(SHAPE(1331), {Value(1.0), ((u_69271 < 0.25) ? TX(1015) : TX(65))})}; call(G.one4_2257, undefined, t150904, uint32_t(4)); });
(void)({ const Value t150905[] = {K_69267, q2_69268, Value(1.4), made(SHAPE(1331), {Value((-1.0)), TX(63)}), Value(1.0)}; call(G.one4_2257, undefined, t150905, uint32_t(5)); });
return undefined;
}
// irrigator 70769
Value w11179(const Call& c) { Globals& G = *now_; (void)c;     Value K_69432 = c[0]; Value q2_69433 = c[1]; Value T5_69434 = c[2]; 
Value P15_69435 = f128(K_69432, T5_69434, undefined);
(void)({ const Value t151281[] = {K_69432, P15_69435, Value((-7.6)), Value(7.6), get(q2_69433, NM(135), SITE(102103))}; call(G.creek_2260, undefined, t151281, uint32_t(5)); });
{ double e_69436 = 0.0;
for (; (e_69436 < 8.0); (e_69436 = (e_69436 + 1.0))) {
(void)({ const Value t151283 = P15_69435; ({ const Value t151284[] = {listed({listed({listed({Value(((-5.6) + (e_69436 * 1.6))), Value(0.08)}), listed({Value(((-5.4) + (e_69436 * 1.6))), Value(0.42)}), listed({Value(((-5.0) + (e_69436 * 1.6))), Value(0.3)}), listed({Value(((-4.8) + (e_69436 * 1.6))), Value(0.02)})})}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.6)}; invoke(t151283, NM(261), SITE(102104), t151284, uint32_t(3)); }); });
} }
if (truthy(({ const Value t151285[] = {K_69432}; call(G.out5_2254, undefined, t151285, uint32_t(1)); }))) {
(void)({ const Value t151286[] = {K_69432, q2_69433, Value(1.0), made(SHAPE(1747), {TX(666), Value((-1.0)), TX(667), Value(2.0), TX(6676), TX(7956)})}; call(G.one4_2257, undefined, t151286, uint32_t(4)); });
}
return undefined;
}
// sacks 72697
Value w11353(const Call& c) { (void)c;     Value c2_70327 = c[0]; Value a2_70328 = c[1]; Value b_70329 = c[2]; Value y_70330 = c[3]; 
{ double r_70331 = 0.0;
for (; (r_70331 < 3.0); (r_70331 = (r_70331 + 1.0))) {
{ Value x_70332 = add(a2_70328, Value((r_70331 * 0.22)));
for (; ({ Value t153228 = x_70332; less(t153228, Value(({ double t153227 = (num(b_70329) - 0.4); (t153227 - (r_70331 * 0.2)); })), 0); }); (void)(x_70332 = add(x_70332, Value(0.56)))) {
{
Value Y_70333 = add(y_70330, Value((r_70331 * 0.24)));
(void)({ const Value t153229 = c2_70327; ({ const Value t153230[] = {add(x_70332, Value(0.06)), Y_70333}; invoke(t153229, NM(181), SITE(103167), t153230, uint32_t(2)); }); });
(void)({ const Value t153231 = c2_70327; ({ const Value t153232[] = {Value((num(x_70332) - 0.03)), add(Y_70333, Value(0.12)), add(x_70332, Value(0.08)), add(Y_70333, Value(0.24))}; invoke(t153231, NM(227), SITE(103168), t153232, uint32_t(4)); }); });
(void)({ const Value t153233 = c2_70327; ({ const Value t153234[] = {add(x_70332, Value(0.48)), add(Y_70333, Value(0.24))}; invoke(t153233, NM(180), SITE(103169), t153234, uint32_t(2)); }); });
(void)({ const Value t153235 = c2_70327; ({ const Value t153236[] = {add(x_70332, Value(0.58)), add(Y_70333, Value(0.12)), add(x_70332, Value(0.48)), Y_70333}; invoke(t153235, NM(227), SITE(103170), t153236, uint32_t(4)); }); });
(void)({ const Value t153237 = c2_70327; invoke(t153237, NM(179), SITE(103171), nullptr, uint32_t(0)); });
}
} }
} }
return Value(true);
}
// hyenas 72868
Value w11390(const Call& c) { Globals& G = *now_; (void)c;     Value K_70480 = c[0]; Value q2_70481 = c[1]; Value T5_70482 = c[2]; 
(void)f2714(K_70480, q2_70481, T5_70482, TX(1152), ({ const Value t153441[] = {T5_70482, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2351, undefined, t153441, uint32_t(4)); }), 3.0, 1.5, 90.0, undefined);
{ double j_70483 = 0.0;
for (; (j_70483 < 1.0); (j_70483 = (j_70483 + 1.0))) {
(void)f2720(K_70480, q2_70481, T5_70482, 10.0, 0.8);
} }
return undefined;
}
// mosque 73955
Value w11527(const Call& c) { Globals& G = *now_; (void)c;     Value K_71225 = c[0]; Value i_71226 = c[1]; Value T5_71227 = c[2]; 
if (!truthy(({ const Value t155766[] = {K_71225, i_71226, Value((-16.0)), Value(16.0)}; call(G.wide2_2371, undefined, t155766, uint32_t(4)); }))) {
return undefined;
}
Value P15_71228 = ({ const Value t155767[] = {K_71225, i_71226, T5_71227}; call(G.at6_2370, undefined, t155767, uint32_t(3)); }); Value w_71229 = ({ const Value t155768 = T5_71227; ({ const Value t155769[] = {listed({Value(234.0), Value(228.0), Value(208.0)})}; invoke(t155768, NM(255), SITE(104879), t155769, uint32_t(1)); }); }); Value g_71230 = ({ const Value t155770 = T5_71227; ({ const Value t155771[] = {listed({Value(88.0), Value(142.0), Value(118.0)})}; invoke(t155770, NM(255), SITE(104880), t155771, uint32_t(1)); }); }); Value lit7_71231 = ({ const Value t155772 = get(K_71225, NM(186), SITE(104881)); ({ const Value t155773[] = {({ const Value t155774[] = {get(i_71226, NM(131), SITE(104882)), Value(772.0)}; call(G.hash_228, undefined, t155774, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t155772, NM(126), SITE(104883), t155773, uint32_t(4)); }); });
(void)({ const Value t155775 = P15_71228; ({ const Value t155776[] = {Value((-9.0)), Value(0.0), Value(14.0), Value(5.0), w_71229}; invoke(t155775, NM(107), SITE(104884), t155776, uint32_t(5)); }); });
(void)({ const Value t155777 = P15_71228; ({ const Value t155778[] = {Value((-9.3)), Value(4.9), Value(14.6), Value(0.5), g_71230}; invoke(t155777, NM(107), SITE(104885), t155778, uint32_t(5)); }); });
{ double e_71233 = 0.0;
for (; (e_71233 < 5.0); (e_71233 = (e_71233 + 1.0))) {
{
double x_71234 = ((-8.0) + (e_71233 * 2.6));
(void)({ const Value t155780 = P15_71228; ({ const Value t155781[] = {listed({listed({Value(x_71234), Value(0.0)}), listed({Value(x_71234), Value(2.4)}), listed({Value((x_71234 + 0.7)), Value(3.4)}), listed({Value((x_71234 + 1.4)), Value(2.4)}), listed({Value((x_71234 + 1.4)), Value(0.0)})}), ({ const Value t155782 = T5_71227; ({ const Value t155783[] = {listed({Value(96.0), Value(112.0), Value(108.0)})}; invoke(t155782, NM(255), SITE(104886), t155783, uint32_t(1)); }); })}; invoke(t155780, NM(260), SITE(104887), t155781, uint32_t(2)); }); });
if (less(lit7_71231, Value(0.02), 1)) {
(void)({ const Value t155784 = P15_71228; ({ const Value t155785[] = {listed({listed({Value(x_71234), Value(0.0)}), listed({Value(x_71234), Value(2.4)}), listed({Value((x_71234 + 0.7)), Value(3.4)}), listed({Value((x_71234 + 1.4)), Value(2.4)}), listed({Value((x_71234 + 1.4)), Value(0.0)})}), ({ const Value t155786 = K_71225; ({ const Value t155787[] = {G.WARM12_2339, Value((0.7 * num(lit7_71231)))}; invoke(t155786, NM(248), SITE(104888), t155787, uint32_t(2)); }); }), Value(false)}; invoke(t155784, NM(260), SITE(104889), t155785, uint32_t(3)); }); });
}
}
} }

(void)f11528((-2.0), 5.4, 2.9, P15_71228, g_71230);
(void)({ const Value t155788 = P15_71228; ({ const Value t155789[] = {Value(6.0), Value(0.0), Value(2.2), Value(13.0), w_71229}; invoke(t155788, NM(107), SITE(104890), t155789, uint32_t(5)); }); });
(void)({ const Value t155790 = P15_71228; ({ const Value t155791[] = {Value(5.6), Value(9.6), Value(3.0), Value(0.4), g_71230}; invoke(t155790, NM(107), SITE(104891), t155791, uint32_t(5)); }); });
(void)({ const Value t155792 = P15_71228; ({ const Value t155793[] = {Value(5.6), Value(13.0), Value(3.0), Value(0.4), g_71230}; invoke(t155792, NM(107), SITE(104892), t155793, uint32_t(5)); }); });
(void)f11528(7.1, 13.4, 1.1, P15_71228, g_71230);
if (less(lit7_71231, Value(0.2), 1)) {
(void)({ const Value t155794 = P15_71228; ({ const Value t155795[] = {Value(7.1), Value(11.6), Value(0.3), ({ const Value t155796 = K_71225; ({ const Value t155797[] = {listed({Value(170.0), Value(240.0), Value(190.0)}), lit7_71231}; invoke(t155796, NM(248), SITE(104893), t155797, uint32_t(2)); }); })}; invoke(t155794, NM(246), SITE(104894), t155795, uint32_t(4)); }); });
}
{ double j_71241 = 0.0;
for (; (j_71241 < 4.0); (j_71241 = (j_71241 + 1.0))) {
(void)({ const Value t155799 = K_71225; ({ const Value t155800[] = {Value(({ double t155801 = (num(get(i_71226, NM(77), SITE(104895))) - 11.0); (t155801 - (j_71241 * 1.4)); })), Value((num(get(i_71226, NM(133), SITE(104896))) - 1.0)), ({ Obj* t155802 = object(5); copyInto(t155802, ({ const Value t155803 = K_71225; ({ const Value t155804[] = {Value(Jmod(num(({ Value t155805 = get(i_71226, NM(131), SITE(104897)); add(t155805, Value(j_71241)); })), 47.0))}; invoke(t155803, NM(368), SITE(104898), t155804, uint32_t(1)); }); })); t155802->put(NM(86), TX(401)); t155802->put(NM(92), TX(401)); t155802->put(NM(98), Value(1.0)); t155802->put(NM(99), TX(382)); Value{t155802}; })}; invoke(t155799, NM(151), SITE(104899), t155800, uint32_t(3)); }); });
} }
(void)({ Value t155806 = add(get(i_71226, NM(77), SITE(104900)), Value(12.0)); Value t155807 = get(i_71226, NM(133), SITE(104901)); Value t155808 = get(i_71226, NM(131), SITE(104902)); f2711(K_71225, TX(8084), t155806, t155807, Value(9.0), t155808, get(T5_71227, NM(255), SITE(104903)), undefined, undefined); });
return undefined;
}
// mat5 74494
Value f11548(Value q2_71364, Value K_71354, Value T5_71357) { 
return ({ const Value t156278 = K_71354; ({ const Value t156279[] = {({ const Value t156280 = T5_71357; ({ const Value t156281[] = {q2_71364}; invoke(t156280, NM(663), SITE(105187), t156281, uint32_t(1)); }); })}; invoke(t156278, NM(248), SITE(105188), t156279, uint32_t(1)); }); });
}
Value w11548(const Call& c) { (void)c; const Value K_71354 = c.fn->held_()[0]; const Value T5_71357 = c.fn->held_()[1]; return Value(f11548(c[0], K_71354, T5_71357)); }
// function 74669
Value w11582(const Call& c) { (void)c;   const Value K_71469 = c.fn->held_()[0];  Value key7_71487 = c[0]; Value x_71488 = c[1]; Value y_71489 = c[2]; Value m3_71490 = c[3]; Value box10_71491 = c[4]; Value paint4_71492 = c[5]; Value mk_71493 = c[6]; 
return ({ const Value t156519 = K_71469; ({ const Value t156520[] = {key7_71487, x_71488, y_71489, m3_71490, box10_71491, Value(function(w11583, "", 2, {paint4_71492}, 2)), mk_71493}; invoke(t156519, NM(668), SITE(105355), t156520, uint32_t(7)); }); });
}
// tomatoes 74818
Value w11594(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71525 = c[0]; 
const Value t156615 = S37_71525; needObject(t156615); Value P15_71526 = get(t156615, NM(663), SITE(105401)); Value mat5_71527 = get(t156615, NM(255), SITE(105402));
if (less(({ const Value t156616 = S37_71525; ({ const Value t156617[] = {Value(1.0)}; invoke(t156616, NM(152), SITE(105403), t156617, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t156618[] = {S37_71525, Value(0.0), Value(3.8), Value(2.05), ({ const Value t156619 = S37_71525; ({ const Value t156620[] = {G.CLOTHS_2391, Value(2.0)}; invoke(t156619, NM(946), SITE(105404), t156620, uint32_t(2)); }); })}; call(G.tarp_6603, undefined, t156618, uint32_t(5)); });
} else {
(void)({ const Value t156621[] = {S37_71525, Value(0.1), ({ const Value t156622 = S37_71525; ({ const Value t156623[] = {G.CLOTHS_2391, Value(2.0)}; invoke(t156622, NM(946), SITE(105405), t156623, uint32_t(2)); }); }), made(SHAPE(1808), {G.WHITE12_2388})}; call(G.sunshade_6604, undefined, t156621, uint32_t(4)); });
}
(void)({ const Value t156624[] = {S37_71525, Value(0.0), Value(3.4), Value(0.66)}; call(G.board5_2396, undefined, t156624, uint32_t(4)); });
(void)({ const Value t156625 = S37_71525; ({ const Value t156626[] = {Value(function(w11595, "", 0, {S37_71525}, 2))}; invoke(t156625, NM(1064), SITE(105406), t156626, uint32_t(1)); }); });
(void)({ const Value t156627[] = {S37_71525, Value(0.3)}; call(G.seller_2405, undefined, t156627, uint32_t(2)); });
(void)({ const Value t156628[] = {S37_71525, listed({Value((-2.2)), Value(1.9)})}; call(G.buyers_2406, undefined, t156628, uint32_t(2)); });
(void)({ const Value t156629 = S37_71525; ({ const Value t156630[] = {Value(0.0), Value(1.9)}; invoke(t156629, NM(1572), SITE(105407), t156630, uint32_t(2)); }); });
return undefined;
}
// function 75032
Value w11629(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71630 = c.fn->held_()[0]; const Value P15_71631 = c.fn->held_()[1]; const Value mat5_71632 = c.fn->held_()[2];   
{ double e_71634 = 0.0;
for (; (e_71634 < 5.0); (e_71634 = (e_71634 + 1.0))) {
{
double x_71635 = ((-1.7) + (e_71634 * 0.82)); Value q2_71636 = ({ Value t156981 = listed({listed({Value(214.0), Value(96.0), Value(60.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(96.0), Value(130.0), Value(120.0)}), listed({Value(190.0), Value(120.0), Value(80.0)}), listed({Value(120.0), Value(70.0), Value(60.0)})}); element(t156981, Jmod(double(i32(num(({ double t156980 = e_71634; add(Value(t156980), get(S37_71630, NM(135), SITE(105619))); }))) & i32(7.0)), 5.0)); });
(void)({ const Value t156982 = P15_71631; ({ const Value t156983[] = {Value(x_71635), Value(1.68), Value(0.32), ({ const Value t156984[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_71632, undefined, t156984, uint32_t(1)); })}; invoke(t156982, NM(246), SITE(105620), t156983, uint32_t(4)); }); });
(void)({ const Value t156985 = P15_71631; ({ const Value t156986[] = {Value(x_71635), Value(1.68), Value(0.2), ({ const Value t156987[] = {q2_71636}; call(mat5_71632, undefined, t156987, uint32_t(1)); }), Value(false)}; invoke(t156985, NM(246), SITE(105621), t156986, uint32_t(5)); }); });
(void)({ const Value t156988 = P15_71631; ({ const Value t156989[] = {Value(x_71635), Value(1.68), Value(0.09), ({ const Value t156990[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_71632, undefined, t156990, uint32_t(1)); }), Value(false)}; invoke(t156988, NM(246), SITE(105622), t156989, uint32_t(5)); }); });
}
} }
(void)({ const Value t156991[] = {S37_71630, Value(0.0), Value(3.8), Value(0.7)}; call(G.board5_2396, undefined, t156991, uint32_t(4)); });
{ double e_71637 = 0.0;
for (; (e_71637 < 6.0); (e_71637 = (e_71637 + 1.0))) {
{
double x_71638 = ((-1.6) + (e_71637 * 0.62)); double k_71639 = Jmod(num(({ double t156993 = e_71637; add(Value(t156993), get(S37_71630, NM(135), SITE(105623))); })), 3.0);
if ((k_71639 == 0.0)) { (void)({ const Value t156994 = P15_71631; ({ const Value t156995[] = {listed({listed({Value((x_71638 - 0.14)), Value(0.7)}), listed({Value((x_71638 - 0.1)), Value(1.16)}), listed({Value((x_71638 + 0.1)), Value(1.16)}), listed({Value((x_71638 + 0.14)), Value(0.7)})}), ({ const Value t156996[] = {listed({Value(118.0), Value(74.0), Value(52.0)})}; call(mat5_71632, undefined, t156996, uint32_t(1)); })}; invoke(t156994, NM(260), SITE(105624), t156995, uint32_t(2)); }); });
 } else { if ((k_71639 == 1.0)) { (void)({ const Value t156997 = P15_71631; ({ const Value t156998[] = {listed({listed({listed({Value((x_71638 - 0.14)), Value(0.7)}), listed({Value((x_71638 - 0.12)), Value(0.94)}), listed({Value((x_71638 + 0.1)), Value(0.96)}), listed({Value((x_71638 + 0.1)), Value(0.7)})}), listed({listed({Value((x_71638 + 0.08)), Value(0.95)}), listed({Value((x_71638 + 0.16)), Value(1.24)})})}), ({ const Value t156999[] = {listed({Value(150.0), Value(98.0), Value(62.0)})}; call(mat5_71632, undefined, t156999, uint32_t(1)); }), Value(Jmax(1.6, (0.07 * num(get(S37_71630, NM(250), SITE(105625))))))}; invoke(t156997, NM(261), SITE(105626), t156998, uint32_t(3)); }); });
 } else { (void)f2779(S37_71630, x_71638, 0.7, 0.42, 0.32, listed({Value(206.0), Value(160.0), Value(90.0)}));
 }
 }
}
} }
(void)f2779(S37_71630, (-1.2), 0.0, 0.7, 0.5, listed({Value(196.0), Value(120.0), Value(74.0)}));
(void)f2779(S37_71630, 1.0, 0.0, 0.8, 0.46, undefined);
return undefined;
}
// fronts8 78668
Value w11867(const Call& c) { Globals& G = *now_; (void)c;     Value K_73211 = c[0]; 
Value t_73212 = ({ const Value t161153 = get(K_73211, NM(212), SITE(108262)); ({ const Value t161154[] = {Value(function(w11868, "", 1, {K_73211}, 2))}; invoke(t161153, NM(370), SITE(108263), t161154, uint32_t(1)); }); }); Value look7_73213 = ({ const Value t161157 = t_73212; !truthy(t161157) ? t161157 : get(({ const Value t161155[] = {K_73211, Value((num(({ Value t161156 = get(t_73212, NM(77), SITE(108264)); add(t161156, get(t_73212, NM(75), SITE(108265))); })) / 2.0))}; call(G.region_2505, undefined, t161155, uint32_t(2)); }), NM(116), SITE(108266)); });
if (equal(look7_73213, TX(39))) {
(void)f2916(K_73211);
} else {
if (equal(look7_73213, TX(178))) {
(void)f2934(K_73211);
} else {
(void)({ const Value t161158 = G.view5_2492; ({ const Value t161159[] = {K_73211}; invoke(t161158, NM(1391), SITE(108267), t161159, uint32_t(1)); }); });
}
}
return undefined;
}
// function 78781
Value w11875(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_73259 = c.fn->held_()[0]; const Value K_73255 = c.fn->held_()[1]; const Value T5_73257 = c.fn->held_()[2];  const Value t161440 = listOf(c[0]); Value a2_73288 = element(t161440, 0.0); Value b_73289 = element(t161440, 1.0); Value e_73290 = c[1]; 
return ({ const Value t161446 = e_73290; !truthy(t161446) ? t161446 : ({ const Value t161441 = P15_73259; ({ const Value t161442[] = {listed({listed({Value((num(a2_73288) - 0.3)), b_73289}), listed({add(a2_73288, Value(0.3)), b_73289}), listed({add(a2_73288, Value((0.04 * std::sin(num(add(Value((num(get(K_73255, NM(148), SITE(108445))) * 3.0)), e_73290)))))), Value((num(b_73289) - 0.6))})}), ({ const Value t161443 = T5_73257; ({ const Value t161444[] = {({ Value t161445 = G.FRUIT3_2484; element(t161445, Jmod(num(e_73290), 5.0)); })}; invoke(t161443, NM(255), SITE(108446), t161444, uint32_t(1)); }); }), Value(false)}; invoke(t161441, NM(260), SITE(108447), t161442, uint32_t(3)); }); }); });
}
// function 78797
Value w11877(const Call& c) { (void)c;     const Value t161506 = listOf(c[0]); Value a2_73302 = element(t161506, 0.0); 
return listed({listed({a2_73302, Value(0.9)}), listed({a2_73302, Value(2.3)})});
}
// q2 80560
Value f12015(double k_74345, Value i_74327, Box* y_74334, Box* e_74335) { Globals& G = *now_; 
return ({ const Value t164458[] = {get(i_74327, NM(131), SITE(110209)), Value(((num(y_74334->v) * 20.0) + k_74345)), e_74335->v}; call(G.hash_228, undefined, t164458, uint32_t(3)); });
}
// teeth 80833
Value f12039(double a2_74538, Value b_74539, Value y_74540, Value q2_74541, Value P15_74534) { 
{ double x_74542 = a2_74538;
for (; ({ double t165133 = x_74542; (t165133 < (num(b_74539) - 0.5)); }); (void)(x_74542 = (x_74542 + 1.6))) {
(void)({ const Value t165134 = P15_74534; ({ const Value t165135[] = {Value(x_74542), y_74540, Value(0.9), Value(1.0), q2_74541}; invoke(t165134, NM(107), SITE(110597), t165135, uint32_t(5)); }); });
} }
return undefined;
}
// species 81432
Value w12114(const Call& c) { (void)c;     Value r_74956 = c[0]; Value d_74957 = c[1]; 
return (less(r_74956, Value(0.3), 0) ? listed({TX(77), Value(5.0), Value(10.0)}) : (less(r_74956, Value(0.5), 0) ? listed({TX(2079), Value(3.0), Value(6.5)}) : (less(r_74956, Value(0.56), 0) ? listed({TX(8068), Value(6.0), Value(11.0)}) : (less(r_74956, Value((0.6 + (num(d_74957) * 0.02))), 0) ? listed({TX(8201), Value(6.0), Value(10.0)}) : (less(r_74956, Value(0.84), 0) ? listed({TX(1793), Value(0.5), Value(1.2)}) : listed({TX(8202), Value(1.6), Value(3.6)}))))));
}
// col 84492
Value f12324(Value d_75595, Value css12_75582, Value K_75578, Value L3_75583) { 
return ({ const Value t167468[] = {({ const Value t167469 = K_75578; ({ const Value t167470[] = {({ const Value t167471 = K_75578; ({ const Value t167472[] = {d_75595, ({ const Value t167473 = L3_75583; ({ const Value t167474[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; invoke(t167473, NM(282), SITE(111921), t167474, uint32_t(1)); }); })}; invoke(t167471, NM(299), SITE(111922), t167472, uint32_t(2)); }); }), get(L3_75583, NM(78), SITE(111923)), Value(0.1)}; invoke(t167469, NM(249), SITE(111924), t167470, uint32_t(3)); }); })}; call(css12_75582, undefined, t167468, uint32_t(1)); });
}
// function 84828
Value w12348(const Call& c) { (void)c;     Value __75847 = c[0]; Value e_75848 = c[1]; 
return listed({listed({Value(((-24.0) + (num(e_75848) * 4.0))), Value((-0.2))}), listed({Value(((-24.0) + (num(e_75848) * 4.0))), Value(1.7)})});
}
// function 84982
Value w12362(const Call& c) { (void)c;     Value __75938 = c[0]; Value e_75939 = c[1]; 
return listed({Value(((-22.0) + (num(e_75939) * 1.32))), Value(6.1)});
}
// canoes 88142
Value w12618(const Call& c) { Globals& G = *now_; (void)c;     Value K_77692 = c[0]; Value q2_77693 = c[1]; Value T5_77694 = c[2]; 
Value f3_77695 = get(T5_77694, NM(176), SITE(115714)); const Value t173970 = listOf(({ const Value t173969[] = {K_77692, T5_77694, Value(1.1), Value(34.0)}; call(G.pace3_2778, undefined, t173969, uint32_t(4)); })); Value u_77696 = element(t173970, 0.0); Value a2_77697 = element(t173970, 1.0); double dir_77698 = (less(({ const Value t173971 = T5_77694; ({ const Value t173972[] = {Value(1.0)}; invoke(t173971, NM(152), SITE(115715), t173972, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t173973[] = {K_77692, a2_77697, Value(function(w12619, "", 0, {q2_77693, Value(dir_77698), u_77696, K_77692, T5_77694, f3_77695}, 2))}; call(G.faded2_2779, undefined, t173973, uint32_t(3)); });
return undefined;
}
// function 88604
Value w12664(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77965 = c.fn->held_()[0];  Value i_77967 = c[0]; Value X_77968 = c[1]; Value m3_77969 = c[2]; 
double b_77970 = std::floor(({ Value t174698 = add(X_77968, Value(18.0)); (num(t174698) / G.BLOCK_2790); })); Value kind3_77971 = ({ const Value t174699[] = {get(get(K_77965, NM(144), SITE(116124)), NM(131), SITE(116125)), Value(b_77970)}; call(G.kindOf5_2792, undefined, t174699, uint32_t(2)); });
if (((((!truthy(({ const Value t174700[] = {K_77965, add(X_77968, Value(18.0))}; call(G.isCity_2794, undefined, t174700, uint32_t(2)); })) || !truthy(({ const Value t174701[] = {K_77965, add(X_77968, Value(18.0)), Value(130.0)}; call(G.inTown_2793, undefined, t174701, uint32_t(3)); }))) || equal(kind3_77971, TX(8490))) || ({ Value t174702 = f12665(1.0, K_77965, i_77967); less(t174702, Value((equal(kind3_77971, TX(98)) ? 0.94 : 0.72)), 1); })) || !truthy(({ const Value t174703[] = {K_77965, add(X_77968, Value(18.0)), Value(10.0)}; call(G.free_2796, undefined, t174703, uint32_t(3)); })))) {
return undefined;
}
double w_77973 = (17.0 + (10.0 * num(f12665(2.0, K_77965, i_77967))));
(void)({ const double t174704 = 0.9; set(get(K_77965, NM(154), SITE(116126)), NM(177), Value(t174704), SITE(116127)); t174704; });
(void)({ Value t174717 = ({ const Value t174705[] = {K_77965, ({ const Value t174706 = K_77965; ({ const Value t174707[] = {add(X_77968, Value((4.0 * num(f12665(3.0, K_77965, i_77967))))), Value(88.0)}; invoke(t174706, NM(311), SITE(116128), t174707, uint32_t(2)); }); }), add(({ const Value t174708 = K_77965; ({ const Value t174709[] = {({ const Value t174710 = get(K_77965, NM(78), SITE(116129)); ({ const Value t174711[] = {add(X_77968, Value(18.0)), Value(88.0)}; invoke(t174710, NM(53), SITE(116130), t174711, uint32_t(2)); }); }), Value(88.0)}; invoke(t174708, NM(312), SITE(116131), t174709, uint32_t(2)); }); }), Value(1.0)), m3_77969, ({ const Value t174712 = K_77965; ({ const Value t174713[] = {({ const Value t174714 = K_77965; ({ const Value t174715[] = {get(K_77965, NM(48), SITE(116132)), get(get(K_77965, NM(186), SITE(116133)), NM(289), SITE(116134)), Value(0.12)}; invoke(t174714, NM(249), SITE(116135), t174715, uint32_t(3)); }); }), Value(0.6)}; invoke(t174712, NM(248), SITE(116136), t174713, uint32_t(2)); }); })}; call(G.pen5_2427, undefined, t174705, uint32_t(5)); }); double t174718 = double(i32(num(i_77967)) & i32(4095.0)); f3091(K_77965, t174717, t174718, w_77973, (8.0 + double(i32(({ double t174716 = Jpow(num(f12665(4.0, K_77965, i_77967)), 1.3); (t174716 * (equal(kind3_77971, TX(98)) ? 33.0 : 24.0)); })) | i32(0.0)))); });
return undefined;
}
// r 88605
Value f12665(double n3_77974, Value K_77965, Value i_77967) { Globals& G = *now_; 
return ({ const Value t174719[] = {get(get(K_77965, NM(144), SITE(116137)), NM(131), SITE(116138)), Value((2720.0 + n3_77974)), i_77967}; call(G.hash_228, undefined, t174719, uint32_t(3)); });
}
// species 88985
Value w12705(const Call& c) { (void)c;     Value r_78105 = c[0]; 
return (less(r_78105, Value(0.36), 0) ? listed({TX(2090), Value(6.0), Value(11.0)}) : (less(r_78105, Value(0.7), 0) ? listed({TX(8512), Value(3.0), Value(5.5)}) : (less(r_78105, Value(0.86), 0) ? listed({TX(2137), Value(2.0), Value(4.0)}) : listed({TX(2101), Value(5.0), Value(8.0)}))));
}
// function 89430
Value w12735(const Call& c) { Globals& G = *now_; (void)c;     Value e_78135 = c[0]; 
return ({ const Value t175023 = ({ const Value t175022 = ({ const Value t175021[] = {e_78135}; call(G.night6_2811, undefined, t175021, uint32_t(1)); }); !truthy(t175022) ? t175022 : Value(less(get(e_78135, NM(348), SITE(116328)), Value(80.0), 1)); }); !truthy(t175023) ? t175023 : Value(less(get(e_78135, NM(348), SITE(116329)), Value(170.0), 0)); });
}
// r 90509
Value f12836(double q2_78546, Value sd_78539, Box* i_78541) { Globals& G = *now_; 
return ({ const Value t175699[] = {sd_78539, Value((9.0 + q2_78546)), i_78541->v}; call(G.hash_228, undefined, t175699, uint32_t(3)); });
}
// hoop 90957
Value w12886(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78848 = c[0]; 
(void)({ const Value t176353 = B13_78848; ({ const Value t176354[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.0)}), listed({Value(1.0), Value(6.5)})}), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.16)}; invoke(t176353, NM(48), SITE(117020), t176354, uint32_t(3)); }); });
(void)({ const Value t176355 = B13_78848; ({ const Value t176356[] = {Value(0.95), Value(6.1), Value(0.1), Value(1.3), G.WHITE18_2895, Value(0.6)}; invoke(t176355, NM(107), SITE(117021), t176356, uint32_t(6)); }); });
(void)({ const Value t176357 = B13_78848; ({ const Value t176358[] = {listed({listed({Value(1.05), Value(6.2)}), listed({Value(1.55), Value(6.2)})}), listed({Value(226.0), Value(92.0), Value(50.0)}), Value(0.07)}; invoke(t176357, NM(48), SITE(117022), t176358, uint32_t(3)); }); });
for (Walk t176359(listed({Value(1.1), Value(1.25), Value(1.4), Value(1.52)})); t176359.next();) { Value x_78849 = t176359.now();
(void)({ const Value t176360 = B13_78848; ({ const Value t176361[] = {listed({listed({x_78849, Value(6.2)}), listed({Value((1.32 + ((num(x_78849) - 1.32) * 0.5))), Value(5.75)})}), G.WHITE18_2895, Value(0.03), Value(0.8)}; invoke(t176360, NM(48), SITE(117023), t176361, uint32_t(4)); }); });
}
(void)({ const Value t176362 = B13_78848; ({ const Value t176363[] = {TX(8591), Value((-0.5)), Value(5.2), Value(0.4), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t176362, NM(37), SITE(117024), t176363, uint32_t(5)); }); });
return undefined;
}
// stall 91197
Value w12921(const Call& c) { Globals& G = *now_; (void)c;     Value E2_78983 = c[0]; 
(void)({ const Value t176716 = E2_78983; ({ const Value t176717[] = {TX(7653), Value(0.0), Value(0.0), Value(4.4), Value(3.2), Value(Jmod(std::fabs(num(get(E2_78983, NM(135), SITE(117254)))), 5.0))}; invoke(t176716, NM(466), SITE(117255), t176717, uint32_t(6)); }); });
if (less(get(E2_78983, NM(950), SITE(117256)), Value(0.2), 1)) {
{
(void)({ const Value t176718 = E2_78983; ({ const Value t176719[] = {Value(1.0), Value(0.5), made(SHAPE(1896), {({ Value t176720 = listed({TX(3977), TX(62), TX(976)}); element(t176720, Jmod(std::fabs(num(get(E2_78983, NM(135), SITE(117257)))), 3.0)); }), Value((-1.0)), TX(51), Value(0.0)}), Value(0.0), Value(0.5)}; invoke(t176718, NM(936), SITE(117258), t176719, uint32_t(5)); }); });
if (less(({ const Value t176721 = E2_78983; ({ const Value t176722[] = {Value(4.0)}; invoke(t176721, NM(152), SITE(117259), t176722, uint32_t(1)); }); }), Value(0.9), 0)) {
(void)({ const Value t176723 = E2_78983; ({ const Value t176724[] = {Value(2.0), Value((-1.4)), made(SHAPE(1885), {TX(64), Value(1.0), Value(1.0)}), Value(0.0), Value((-0.5))}; invoke(t176723, NM(936), SITE(117260), t176724, uint32_t(5)); }); });
}
if (less(({ const Value t176725 = E2_78983; ({ const Value t176726[] = {Value(5.0)}; invoke(t176725, NM(152), SITE(117261), t176726, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t176727 = E2_78983; ({ const Value t176728[] = {Value(3.0), Value(1.5), made(SHAPE(4), {TX(511), Value((-1.0))}), Value(0.0), Value((-0.5))}; invoke(t176727, NM(936), SITE(117262), t176728, uint32_t(5)); }); });
}
}
}
(void)({ const Value t176729[] = {E2_78983, Value(0.0), Value(2.1), Value(3.0)}; call(G.lamp5_2918, undefined, t176729, uint32_t(4)); });
return undefined;
}
// s 93136
Value w13005(const Call& c) { (void)c;     Value X_79241 = c[0]; 
return X_79241;
}
// cliffhomes 94437
Value w13086(const Call& c) { Globals& G = *now_; (void)c;     Value K_79541 = c[0]; Value i_79542 = c[1]; Value T5_79543 = c[2]; 
Value P15_79544 = ({ const Value t177882[] = {K_79541, i_79542, T5_79543}; call(G.begin2_3092, undefined, t177882, uint32_t(3)); }); Value mat5_79545 = ({ const Value t177883[] = {K_79541, T5_79543}; call(G.matOf_3109, undefined, t177883, uint32_t(2)); }); const Value t177884 = K_79541; needObject(t177884); Value c2_79546 = get(t177884, NM(154), SITE(117983)); Value L3_79547 = get(t177884, NM(186), SITE(117984)); Value r_79548 = get(T5_79543, NM(152), SITE(117985)); Value rock3_79549 = ({ const Value t177885 = K_79541; ({ const Value t177886[] = {get(i_79542, NM(133), SITE(117986)), get(K_79541, NM(381), SITE(117987))}; invoke(t177885, NM(299), SITE(117988), t177886, uint32_t(2)); }); }); Value edge5_79550 = listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-30.0)), Value(66.0), Value(0.0), Value(58.0)}), listed({Value(36.0), Value(62.0), Value(62.0), Value(40.0)}), listed({Value(88.0), Value(28.0), Value(122.0), Value((-3.0))})});
(void)({ const Value t177887 = P15_79544; ({ const Value t177888[] = {edge5_79550, ({ const Value t177889 = K_79541; ({ const Value t177890[] = {({ const Value t177891 = K_79541; ({ const Value t177892[] = {rock3_79549, G.BLACK18_3037, Value(0.05)}; invoke(t177891, NM(249), SITE(117989), t177892, uint32_t(3)); }); })}; invoke(t177889, NM(248), SITE(117990), t177890, uint32_t(1)); }); }), Value(false)}; invoke(t177887, NM(501), SITE(117991), t177888, uint32_t(3)); }); });
(void)({ const Value t177893 = P15_79544; ({ const Value t177894[] = {edge5_79550, null}; invoke(t177893, NM(501), SITE(117992), t177894, uint32_t(2)); }); });
(void)({ const Value t177895 = P15_79544; ({ const Value t177896[] = {listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-70.0)), Value(30.0), Value((-74.0)), Value((-3.0))})}), ({ const Value t177897 = K_79541; ({ const Value t177898[] = {({ const Value t177899 = K_79541; ({ const Value t177900[] = {rock3_79549, G.BLACK18_3037, Value(((0.3 * num(get(L3_79547, NM(278), SITE(117993)))) + 0.1))}; invoke(t177899, NM(249), SITE(117994), t177900, uint32_t(3)); }); })}; invoke(t177897, NM(248), SITE(117995), t177898, uint32_t(1)); }); }), Value(false)}; invoke(t177895, NM(501), SITE(117996), t177896, uint32_t(3)); }); });
{ double j_79553 = 0.0;
for (; (j_79553 < 4.0); (j_79553 = (j_79553 + 1.0))) {
{
double y_79554 = (7.0 + (j_79553 * 11.0)); double a2_79555 = ({ double t177903 = ((-70.0) + (9.0 * j_79553)); (t177903 + (8.0 * num(({ const Value t177902[] = {Value(j_79553)}; call(r_79548, undefined, t177902, uint32_t(1)); })))); }); double b_79556 = ({ double t177905 = (66.0 - (9.0 * j_79553)); (t177905 - (9.0 * num(({ const Value t177904[] = {Value((j_79553 + 4.0))}; call(r_79548, undefined, t177904, uint32_t(1)); })))); });
(void)({ const Value t177906 = P15_79544; ({ const Value t177907[] = {Value(a2_79555), Value((y_79554 - 1.2)), Value((b_79556 - a2_79555)), Value(1.2), ({ const Value t177908[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; call(mat5_79545, undefined, t177908, uint32_t(1)); })}; invoke(t177906, NM(107), SITE(117997), t177907, uint32_t(5)); }); });
{ double x_79557 = (a2_79555 + 1.0);
for (; (x_79557 < (b_79556 - 5.0)); (void)(x_79557 = (x_79557 + 7.4))) {
{
Value q2_79558 = ({ const Value t177910[] = {get(i_79542, NM(131), SITE(117998)), Value(j_79553), Value(double(i32(x_79557) | i32(0.0)))}; call(G.hash_228, undefined, t177910, uint32_t(3)); });
if (less(q2_79558, Value(0.24), 0)) {
continue;
}
(void)({ const Value t177911 = P15_79544; ({ const Value t177912[] = {listed({listed({Value(x_79557), Value(y_79554)}), listed({Value(x_79557), Value((y_79554 + 5.4)), Value((x_79557 + 2.8)), Value((y_79554 + 5.6))}), listed({Value((x_79557 + 5.6)), Value((y_79554 + 5.4)), Value((x_79557 + 5.6)), Value(y_79554)})}), ({ const Value t177913 = K_79541; ({ const Value t177914[] = {({ const Value t177915 = K_79541; ({ const Value t177916[] = {({ const Value t177917 = mat5_79545; ({ const Value t177918[] = {(less(q2_79558, Value(0.5), 0) ? listed({Value(96.0), Value(122.0), Value(104.0)}) : listed({Value(84.0), Value(98.0), Value(110.0)}))}; invoke(t177917, NM(1654), SITE(117999), t177918, uint32_t(1)); }); }), (less(q2_79558, Value(0.5), 0) ? listed({Value(170.0), Value(226.0), Value(170.0)}) : G.WARM20_2875), Value((0.75 * num(({ const Value t177919 = L3_79547; ({ const Value t177920[] = {q2_79558, Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t177919, NM(126), SITE(118000), t177920, uint32_t(4)); }); }))))}; invoke(t177915, NM(249), SITE(118001), t177916, uint32_t(3)); }); })}; invoke(t177913, NM(248), SITE(118002), t177914, uint32_t(1)); }); })}; invoke(t177911, NM(501), SITE(118003), t177912, uint32_t(2)); }); });
}
} }
}
} }
double u_79551 = Jmod(num(({ double t177922 = (num(get(K_79541, NM(148), SITE(118004))) * 0.06); add(Value(t177922), ({ const Value t177921[] = {Value(9.0)}; call(r_79548, undefined, t177921, uint32_t(1)); })); })), 2.0); double h4_79552 = (44.0 * num(({ const Value t177923[] = {Value(((u_79551 < 1.0) ? u_79551 : (2.0 - u_79551))), Value(0.15), Value(0.85)}; call(G.ease_227, undefined, t177923, uint32_t(3)); })));
(void)({ const Value t177924 = P15_79544; ({ const Value t177925[] = {listed({listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(48.0)})})}), ({ const Value t177926[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_79545, undefined, t177926, uint32_t(1)); }), Value(1.4)}; invoke(t177924, NM(261), SITE(118005), t177925, uint32_t(3)); }); });
(void)({ const Value t177927 = P15_79544; ({ const Value t177928[] = {Value(6.4), Value(h4_79552), Value(3.2), Value(3.6), ({ const Value t177929 = K_79541; ({ const Value t177930[] = {G.WARM20_2875, Value(0.9)}; invoke(t177929, NM(248), SITE(118006), t177930, uint32_t(2)); }); })}; invoke(t177927, NM(107), SITE(118007), t177928, uint32_t(5)); }); });
if (less(get(L3_79547, NM(218), SITE(118008)), Value(0.02), 1)) {
(void)({ const Value t177931[] = {K_79541, ({ const Value t177932 = P15_79544; ({ const Value t177933[] = {Value(0.0)}; invoke(t177932, NM(108), SITE(118009), t177933, uint32_t(1)); }); }), ({ const Value t177934 = P15_79544; ({ const Value t177935[] = {Value(22.0)}; invoke(t177934, NM(256), SITE(118010), t177935, uint32_t(1)); }); }), Value((80.0 * num(get(P15_79544, NM(250), SITE(118011))))), G.WARM20_2875, Value((0.2 * num(get(L3_79547, NM(218), SITE(118012)))))}; call(G.glow3_2428, undefined, t177931, uint32_t(6)); });
}
(void)({ const double t177936 = 1.0; set(c2_79546, NM(45), Value(t177936), SITE(118013)); t177936; });
return undefined;
}
// leaves 94826
Value w13107(const Call& c) { Globals& G = *now_; (void)c;     Value K_79702 = c[0]; Value P15_79703 = c[1]; Value x02_79704 = c[2]; Value x12_79705 = c[3]; Value y_79706 = c[4]; Value h4_79707 = c[5]; Value sd_79708 = c[6]; Value mat5_79709 = c[7]; Value t178422 = c[8]; if (t178422.undef()) t178422 = Value(0.0); Value n3_79710 = t178422; 
const Value t178423 = K_79702; needObject(t178423); Value c2_79711 = get(t178423, NM(154), SITE(118323));
(void)({ Value t178424 = n3_79710; if (!truthy(t178424)) { t178424 = Value(Jround((((num(x12_79705) - num(x02_79704)) / num(h4_79707)) * 1.7))); n3_79710 = t178424; } t178424; });
{ double e_79712 = 0.0;
for (; (e_79712 < 3.0); (e_79712 = (e_79712 + 1.0))) {
{
(void)({ const Value t178426 = c2_79711; invoke(t178426, NM(174), SITE(118324), nullptr, uint32_t(0)); });
{ double i_79713 = e_79712;
for (; ({ double t178428 = i_79713; less(Value(t178428), n3_79710, 0); }); (void)(i_79713 = (i_79713 + 3.0))) {
{
Value X_79714 = ({ const Value t178429[] = {x02_79704, x12_79705, Value(({ double t178432 = ({ double t178431 = i_79713; (t178431 + (0.5 * num(({ const Value t178430[] = {sd_79708, Value(i_79713)}; call(G.hash_228, undefined, t178430, uint32_t(2)); })))); }); (t178432 / num(n3_79710)); }))}; call(G.mix3_225, undefined, t178429, uint32_t(3)); }); double r_79715 = (num(h4_79707) * (0.4 + (0.35 * num(({ const Value t178433[] = {sd_79708, Value(i_79713), Value(1.0)}; call(G.hash_228, undefined, t178433, uint32_t(3)); }))))); Value Y_79716 = ({ Value t178436 = add(y_79706, Value((r_79715 * 0.55))); add(t178436, Value(({ double t178435 = (num(h4_79707) * 0.5); (t178435 * num(({ const Value t178434[] = {sd_79708, Value(i_79713), Value(2.0)}; call(G.hash_228, undefined, t178434, uint32_t(3)); }))); }))); });
(void)({ const Value t178437 = c2_79711; ({ const Value t178438[] = {({ Value t178441 = ({ const Value t178439 = P15_79703; ({ const Value t178440[] = {X_79714}; invoke(t178439, NM(108), SITE(118325), t178440, uint32_t(1)); }); }); add(t178441, Value((r_79715 * num(get(P15_79703, NM(250), SITE(118326)))))); }), ({ const Value t178442 = P15_79703; ({ const Value t178443[] = {Y_79716}; invoke(t178442, NM(256), SITE(118327), t178443, uint32_t(1)); }); })}; invoke(t178437, NM(181), SITE(118328), t178438, uint32_t(2)); }); });
(void)({ const Value t178444 = c2_79711; ({ const Value t178445[] = {({ const Value t178446 = P15_79703; ({ const Value t178447[] = {X_79714}; invoke(t178446, NM(108), SITE(118329), t178447, uint32_t(1)); }); }), ({ const Value t178448 = P15_79703; ({ const Value t178449[] = {Y_79716}; invoke(t178448, NM(256), SITE(118330), t178449, uint32_t(1)); }); }), Value((r_79715 * num(get(P15_79703, NM(250), SITE(118331))))), Value(0.0), Value(G.TAU52_3047)}; invoke(t178444, NM(190), SITE(118332), t178445, uint32_t(5)); }); });
}
} }
(void)({ const Value t178452 = ({ const Value t178450[] = {({ Value t178451 = G.LEAF4_3055; element(t178451, e_79712); })}; call(mat5_79709, undefined, t178450, uint32_t(1)); }); set(c2_79711, NM(25), t178452, SITE(118333)); t178452; });
(void)({ const Value t178453 = c2_79711; invoke(t178453, NM(176), SITE(118334), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// open 94996
Value w13116(const Call& c) { Globals& G = *now_; (void)c;     Value K_79800 = c[0]; Value i_79801 = c[1]; Value B13_79802 = c[2]; Value T5_79803 = c[3]; Value P15_79804 = c[4]; Value mat5_79805 = c[5]; Value F6_79806 = c[6]; 
const Value t178824 = K_79800; needObject(t178824); Value c2_79807 = get(t178824, NM(154), SITE(118516)); Value L3_79808 = get(t178824, NM(186), SITE(118517)); Value H6_79809 = Value(function(w13117, "H6", 1, {}, 2));
for (Walk t178825(listed({Value((-9.0)), Value(9.0)})); t178825.next();) { Value a2_79811 = t178825.now();
{
(void)({ const Value t178826 = P15_79804; ({ const Value t178827[] = {Value((num(a2_79811) - 0.28)), Value(0.0), Value(0.56), Value((5.0 + ((0.7 * num(a2_79811)) / 14.0))), ({ const Value t178828[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_79805, undefined, t178828, uint32_t(1)); })}; invoke(t178826, NM(107), SITE(118518), t178827, uint32_t(5)); }); });
(void)({ const Value t178829 = P15_79804; ({ const Value t178830[] = {listed({listed({listed({a2_79811, Value(3.7)}), listed({Value((num(a2_79811) - 3.0)), Value(f13117(Value(((num(a2_79811) - 3.0) / 14.0))))})}), listed({listed({a2_79811, Value(3.7)}), listed({add(a2_79811, Value(3.0)), Value(f13117(Value((num(add(a2_79811, Value(3.0))) / 14.0))))})})}), null, Value(1.4)}; invoke(t178829, NM(261), SITE(118519), t178830, uint32_t(3)); }); });
}
}
(void)({ const Value t178831 = c2_79807; invoke(t178831, NM(174), SITE(118520), nullptr, uint32_t(0)); });
(void)({ const Value t178832 = c2_79807; ({ const Value t178833[] = {({ const Value t178834 = B13_79802; ({ const Value t178835[] = {Value((-14.0))}; invoke(t178834, NM(108), SITE(118521), t178835, uint32_t(1)); }); }), ({ const Value t178836 = B13_79802; ({ const Value t178837[] = {Value(f13117(Value((-1.0))))}; invoke(t178836, NM(256), SITE(118522), t178837, uint32_t(1)); }); })}; invoke(t178832, NM(181), SITE(118523), t178833, uint32_t(2)); }); });
(void)({ const Value t178838 = c2_79807; ({ const Value t178839[] = {({ const Value t178840 = B13_79802; ({ const Value t178841[] = {Value(14.0)}; invoke(t178840, NM(108), SITE(118524), t178841, uint32_t(1)); }); }), ({ const Value t178842 = B13_79802; ({ const Value t178843[] = {Value(f13117(Value(1.0)))}; invoke(t178842, NM(256), SITE(118525), t178843, uint32_t(1)); }); })}; invoke(t178838, NM(180), SITE(118526), t178839, uint32_t(2)); }); });
(void)({ const Value t178844 = c2_79807; ({ const Value t178845[] = {({ const Value t178846 = F6_79806; ({ const Value t178847[] = {Value(14.0)}; invoke(t178846, NM(108), SITE(118527), t178847, uint32_t(1)); }); }), ({ const Value t178848 = F6_79806; ({ const Value t178849[] = {Value(f13117(Value(1.0)))}; invoke(t178848, NM(256), SITE(118528), t178849, uint32_t(1)); }); })}; invoke(t178844, NM(180), SITE(118529), t178845, uint32_t(2)); }); });
(void)({ const Value t178850 = c2_79807; ({ const Value t178851[] = {({ const Value t178852 = F6_79806; ({ const Value t178853[] = {Value((-14.0))}; invoke(t178852, NM(108), SITE(118530), t178853, uint32_t(1)); }); }), ({ const Value t178854 = F6_79806; ({ const Value t178855[] = {Value(f13117(Value((-1.0))))}; invoke(t178854, NM(256), SITE(118531), t178855, uint32_t(1)); }); })}; invoke(t178850, NM(180), SITE(118532), t178851, uint32_t(2)); }); });
(void)({ const Value t178856 = c2_79807; invoke(t178856, NM(179), SITE(118533), nullptr, uint32_t(0)); });
(void)({ const Value t178863 = ({ const Value t178857 = K_79800; ({ const Value t178858[] = {({ const Value t178859 = K_79800; ({ const Value t178860[] = {({ const Value t178861 = T5_79803; ({ const Value t178862[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t178861, NM(663), SITE(118534), t178862, uint32_t(1)); }); }), listed({Value(226.0), Value(238.0), Value(250.0)}), Value((0.55 * num(get(L3_79808, NM(218), SITE(118535)))))}; invoke(t178859, NM(249), SITE(118536), t178860, uint32_t(3)); }); })}; invoke(t178857, NM(248), SITE(118537), t178858, uint32_t(1)); }); }); set(c2_79807, NM(25), t178863, SITE(118538)); t178863; });
(void)({ const Value t178864 = c2_79807; invoke(t178864, NM(176), SITE(118539), nullptr, uint32_t(0)); });
(void)({ const Value t178865 = P15_79804; ({ const Value t178866[] = {listed({listed({Value((-14.4)), Value((f13117(Value((-1.0))) - 0.1))}), listed({Value(14.4), Value((f13117(Value(1.0)) - 0.1))}), listed({Value(14.4), Value((f13117(Value(1.0)) + 0.62))}), listed({Value((-14.4)), Value((f13117(Value((-1.0))) + 0.62))})}), ({ const Value t178867[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(mat5_79805, undefined, t178867, uint32_t(1)); })}; invoke(t178865, NM(260), SITE(118540), t178866, uint32_t(2)); }); });
(void)({ const Value t178868 = P15_79804; ({ const Value t178869[] = {listed({listed({Value((-14.4)), Value((f13117(Value((-1.0))) + 0.18))}), listed({Value(14.4), Value((f13117(Value(1.0)) + 0.18))}), listed({Value(14.4), Value((f13117(Value(1.0)) + 0.38))}), listed({Value((-14.4)), Value((f13117(Value((-1.0))) + 0.38))})}), ({ const Value t178870[] = {get(T5_79803, NM(892), SITE(118541))}; call(mat5_79805, undefined, t178870, uint32_t(1)); })}; invoke(t178868, NM(260), SITE(118542), t178869, uint32_t(2)); }); });
{ double e_79812 = (-7.0);
for (; (e_79812 < 7.0); (e_79812 = (e_79812 + 1.0))) {
(void)({ const Value t178872 = P15_79804; ({ const Value t178873[] = {listed({listed({Value(((e_79812 * 2.0) + 0.1)), Value((f13117(Value((e_79812 / 7.0))) + 0.66))}), listed({Value(((e_79812 * 2.0) + 1.9)), Value((f13117(Value(((e_79812 + 1.0) / 7.0))) + 0.66))}), listed({Value(((e_79812 * 2.0) + 2.2)), Value((f13117(Value(((e_79812 + 1.0) / 7.0))) + 1.15))}), listed({Value(((e_79812 * 2.0) + 0.4)), Value((f13117(Value((e_79812 / 7.0))) + 1.15))})}), ({ const Value t178874[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_79805, undefined, t178874, uint32_t(1)); })}; invoke(t178872, NM(260), SITE(118543), t178873, uint32_t(2)); }); });
} }
(void)({ const Value t178875[] = {K_79800, B13_79802, H6_79809, Value(14.0)}; call(G.lampsUnder_3066, undefined, t178875, uint32_t(4)); });
return undefined;
}
// resting2 95263
Value w13136(const Call& c) { Globals& G = *now_; (void)c;     Value world_79918 = c[0]; Value i_79919 = c[1]; 
Value o_79920 = ({ const Value t179101[] = {world_79918, get(i_79919, NM(77), SITE(118674))}; call(G.roofOver_2860, undefined, t179101, uint32_t(2)); });
return (equal(o_79920, TX(1464)) ? G.GLASS7_3077 : (equal(o_79920, TX(1811)) ? G.ROCK2_3076 : G.OPEN4_3075));
}
// function 95304
Value w13147(const Call& c) { (void)c;   const Value v_79942 = c.fn->held_()[0];  Value i_79943 = c[0]; 
return ({ const Value t179134[] = {({ const Value t179135 = v_79942; ({ const Value t179136[] = {i_79943, add(i_79943, Value(2.0))}; invoke(t179135, NM(226), SITE(118718), t179136, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(118717)), undefined, t179134, uint32_t(2)); });
}
// who 95323
Value w13148(const Call& c) { (void)c;     Value K_79944 = c[0]; Value X_79945 = c[1]; Value z_79946 = c[2]; Value o_79947 = c[3]; 
(void)({ const Value t179138 = o_79947; Value t179137 = get(t179138, NM(49), SITE(118719)); if (t179137.none()) { t179137 = Value(Jround(num(X_79945))); set(t179138, NM(49), t179137, SITE(118720)); } t179137; });
double m3_79948 = ({ Value t179139 = get(K_79944, NM(196), SITE(118721)); (num(t179139) / num(add(z_79946, get(K_79944, NM(300), SITE(118722))))); }); Value x_79949 = ({ const Value t179140 = K_79944; ({ const Value t179141[] = {X_79945, z_79946}; invoke(t179140, NM(311), SITE(118723), t179141, uint32_t(2)); }); });
if ((less(x_79949, Value((num(get(get(K_79944, NM(107), SITE(118724)), NM(7), SITE(118725))) - 30.0)), 0) || less(x_79949, add(get(K_79944, NM(315), SITE(118726)), Value(30.0)), 1))) {
return undefined;
}
Value y_79950 = add(({ const Value t179142 = K_79944; ({ const Value t179143[] = {(less(z_79946, Value(52.0), 0) ? ({ const Value t179144 = get(K_79944, NM(144), SITE(118727)); ({ const Value t179145[] = {X_79945}; invoke(t179144, NM(40), SITE(118728), t179145, uint32_t(1)); }); }) : ({ const Value t179146 = get(K_79944, NM(78), SITE(118729)); ({ const Value t179147[] = {X_79945, z_79946}; invoke(t179146, NM(53), SITE(118730), t179147, uint32_t(2)); }); })), z_79946}; invoke(t179142, NM(312), SITE(118731), t179143, uint32_t(2)); }); }), Value(1.0)); const Value t179148 = K_79944; needObject(t179148); Value c2_79951 = get(t179148, NM(154), SITE(118732)); Value L3_79952 = get(t179148, NM(186), SITE(118733));
if (less(get(L3_79952, NM(277), SITE(118734)), Value(0.05), 1)) {
(void)({ Value t179150 = add(x_79949, Value(((num(({ const Value t179149 = get(o_79947, NM(665), SITE(118735)); truthy(t179149) ? t179149 : Value(0.0); })) * m3_79948) * 0.3))); Value t179151 = Value(function(w13149, "", 1, {K_79944}, 2)); f73(c2_79951, t179150, y_79950, (0.42 * m3_79948), Value(Jmax(1.0, (0.06 * m3_79948))), t179151, (0.4 * num(get(L3_79952, NM(277), SITE(118736))))); });
}
(void)f3426(K_79944, x_79949, y_79950, m3_79948, o_79947);
return undefined;
}
// oldcar 96134
Value w13203(const Call& c) { Globals& G = *now_; (void)c;     Value K_80324 = c[0]; Value q2_80325 = c[1]; 
const Value t180153 = K_80324; needObject(t180153); Value c2_80326 = get(t180153, NM(154), SITE(119358)); Value y_80327 = ({ const Value t180154 = K_80324; ({ const Value t180155[] = {({ const Value t180156 = get(K_80324, NM(144), SITE(119359)); ({ const Value t180157[] = {get(q2_80325, NM(77), SITE(119360))}; invoke(t180156, NM(40), SITE(119361), t180157, uint32_t(1)); }); }), get(q2_80325, NM(133), SITE(119362))}; invoke(t180154, NM(312), SITE(119363), t180155, uint32_t(2)); }); }); double m3_80328 = ({ Value t180159 = get(K_80324, NM(196), SITE(119364)); (num(t180159) / num(({ Value t180158 = get(q2_80325, NM(133), SITE(119365)); add(t180158, get(K_80324, NM(300), SITE(119366))); }))); });
(void)({ const Value t180160 = c2_80326; invoke(t180160, NM(31), SITE(119367), nullptr, uint32_t(0)); });
(void)({ const Value t180161 = c2_80326; invoke(t180161, NM(174), SITE(119368), nullptr, uint32_t(0)); });
(void)({ const Value t180162 = c2_80326; ({ const Value t180163[] = {Value((num(({ const Value t180164 = K_80324; ({ const Value t180165[] = {get(q2_80325, NM(77), SITE(119369)), get(q2_80325, NM(133), SITE(119370))}; invoke(t180164, NM(311), SITE(119371), t180165, uint32_t(2)); }); })) - (2.0 * m3_80328))), Value((num(y_80327) - (3.0 * m3_80328))), Value((4.0 * m3_80328)), Value((2.45 * m3_80328))}; invoke(t180162, NM(229), SITE(119372), t180163, uint32_t(4)); }); });
(void)({ const Value t180166 = c2_80326; invoke(t180166, NM(305), SITE(119373), nullptr, uint32_t(0)); });
(void)({ const Value t180167[] = {K_80324, Value((num(get(q2_80325, NM(77), SITE(119374))) - 0.3)), Value((num(get(q2_80325, NM(133), SITE(119375))) - 0.3)), made(SHAPE(1943), {Value(1.0), TX(921), Value((-0.08))})}; call(G.who_3102, undefined, t180167, uint32_t(4)); });
(void)({ const Value t180168 = c2_80326; invoke(t180168, NM(38), SITE(119376), nullptr, uint32_t(0)); });
(void)({ const Value t180169 = K_80324; ({ const Value t180170[] = {made(SHAPE(502), {TX(228), get(q2_80325, NM(135), SITE(119377)), get(q2_80325, NM(77), SITE(119378)), Value(1.0), Value(0.0), Value(4.4), TX(7576), Value(0.0), Value(1.0), Value(true)}), get(q2_80325, NM(133), SITE(119379)), Value(function(w13204, "", 1, {K_80324}, 2))}; invoke(t180169, NM(1501), SITE(119380), t180170, uint32_t(3)); }); });
return undefined;
}
// function 96237
Value w13210(const Call& c) { (void)c;     const Value t180190 = listOf(c[0]); Value k_80339 = element(t180190, 0.0); Value g_80340 = element(t180190, 1.0); 
return listed({k_80339, Value(function(w13211, "", 1, {g_80340}, 2))});
}
// function 96725
Value w13271(const Call& c) { (void)c;   const Value x_80588 = c.fn->held_()[0]; const Value R4_80589 = c.fn->held_()[1]; const Value k_80592 = c.fn->held_()[2]; const Value y_80590 = c.fn->held_()[3];  Value d_80594 = c[0]; 
return listed({listed({listed({Value(({ Value t180603 = add(x_80588, Value((num(d_80594) * num(R4_80589)))); (num(t180603) - (0.5 * num(k_80592))); })), Value((num(y_80590) - 0.1))}), listed({({ Value t180604 = add(x_80588, Value((num(d_80594) * num(R4_80589)))); add(t180604, Value((0.5 * num(k_80592)))); }), add(y_80590, Value((1.3 * num(k_80592))))})}), listed({listed({({ Value t180605 = add(x_80588, Value((num(d_80594) * num(R4_80589)))); add(t180605, Value((0.5 * num(k_80592)))); }), Value((num(y_80590) - 0.1))}), listed({Value(({ Value t180606 = add(x_80588, Value((num(d_80594) * num(R4_80589)))); (num(t180606) - (0.5 * num(k_80592))); })), add(y_80590, Value((1.3 * num(k_80592))))})})});
}
// sasa 96911
Value w13298(const Call& c) { Globals& G = *now_; (void)c;     Value set__80777 = c[0]; Value h4_80778 = c[1]; Value all6_80779 = c[2]; 
(void)(G.POOL3_3191 = all6_80779);
Value l_80780 = ({ const Value t180882[] = {Value(6.0), G.sasa_3187}; call(set__80777, undefined, t180882, uint32_t(2)); });
(void)({ const bool t180883 = true; set(l_80780, NM(291), Value(t180883), SITE(119666)); t180883; });
return l_80780;
}
// to 96929
Value f13304(Value n3_80797, Value q2_80798, Value u_80799, Value l2_80794) { Globals& G = *now_; 
if (truthy(element(l2_80794, n3_80797))) {
(void)({ const Value t180958 = ({ const Value t180956[] = {element(l2_80794, n3_80797), q2_80798, ({ const Value t180957[] = {u_80799}; call(G.clamp4_224, undefined, t180957, uint32_t(1)); })}; call(G.rgb7_3152, undefined, t180956, uint32_t(3)); }); put(l2_80794, n3_80797, t180958); t180958; });
}
return undefined;
}
// lattice2 98646
Value w13372(const Call& c) { Globals& G = *now_; (void)c;     Value K_81116 = c[0]; Value P15_81117 = c[1]; Value a2_81118 = c[2]; Value b_81119 = c[3]; Value w_81120 = c[4]; Value h4_81121 = c[5]; Value wood4_81122 = c[6]; Value s2_81123 = c[7]; Value t181409 = c[8]; if (t181409.undef()) t181409 = Value(0.16); Value step4_81124 = t181409; 
Value on13_81125 = ({ const Value t181410[] = {K_81116, ({ const Value t181411[] = {s2_81123, Value(5.0)}; call(G.hash_228, undefined, t181411, uint32_t(2)); }), Value(0.4)}; call(G.windows2_3158, undefined, t181410, uint32_t(3)); });
(void)({ const Value t181412 = P15_81117; ({ const Value t181413[] = {a2_81118, b_81119, w_81120, h4_81121, ({ const Value t181414 = K_81116; ({ const Value t181415[] = {({ const Value t181416 = K_81116; ({ const Value t181417[] = {({ const Value t181418 = get(K_81116, NM(186), SITE(119916)); ({ const Value t181419[] = {listed({Value(64.0), Value(52.0), Value(44.0)})}; invoke(t181418, NM(282), SITE(119917), t181419, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(116.0)}), Value((0.8 * num(on13_81125)))}; invoke(t181416, NM(249), SITE(119918), t181417, uint32_t(3)); }); })}; invoke(t181414, NM(248), SITE(119919), t181415, uint32_t(1)); }); })}; invoke(t181412, NM(107), SITE(119920), t181413, uint32_t(5)); }); });
Value l_81126 = Value(array()); double n3_81127 = Jmax(4.0, ({ double t181420 = Jround((num(w_81120) / num(step4_81124))); Jmin(t181420, Jround(((num(w_81120) * num(get(P15_81117, NM(250), SITE(119921)))) / 2.6))); }));
{ double e_81128 = 0.0;
for (; (e_81128 <= n3_81127); (e_81128 = (e_81128 + 1.0))) {
(void)({ const Value t181422 = l_81126; ({ const Value t181423[] = {listed({listed({add(a2_81118, Value(((num(w_81120) * e_81128) / n3_81127))), b_81119}), listed({add(a2_81118, Value(((num(w_81120) * e_81128) / n3_81127))), add(b_81119, h4_81121)})})}; invoke(t181422, NM(2), SITE(119922), t181423, uint32_t(1)); }); });
} }
(void)({ const Value t181424 = l_81126; ({ const Value t181425[] = {listed({listed({a2_81118, add(b_81119, Value((num(h4_81121) * 0.6)))}), listed({add(a2_81118, w_81120), add(b_81119, Value((num(h4_81121) * 0.6)))})})}; invoke(t181424, NM(2), SITE(119923), t181425, uint32_t(1)); }); });
(void)({ const Value t181426 = P15_81117; ({ const Value t181427[] = {l_81126, wood4_81122, Value(Jmax(0.7, (0.06 * num(get(P15_81117, NM(250), SITE(119924))))))}; invoke(t181426, NM(261), SITE(119925), t181427, uint32_t(3)); }); });
return undefined;
}
// buskers 101401
Value w13570(const Call& c) { Globals& G = *now_; (void)c;     Value K_82514 = c[0]; Value q2_82515 = c[1]; Value T5_82516 = c[2]; 
Value P15_82517 = ({ const Value t185344[] = {K_82514, T5_82516}; call(G.at8_3303, undefined, t185344, uint32_t(2)); }); Value f3_82518 = ({ const Value t185345[] = {K_82514}; call(G.near6_2424, undefined, t185345, uint32_t(1)); });
(void)({ const Value t185346 = T5_82516; ({ const Value t185347[] = {get(T5_82516, NM(7), SITE(122023)), get(T5_82516, NM(8), SITE(122024)), Value(1.2)}; invoke(t185346, NM(330), SITE(122025), t185347, uint32_t(3)); }); });
(void)({ const Value t185348 = K_82514; ({ const Value t185349[] = {get(q2_82515, NM(77), SITE(122026)), get(q2_82515, NM(133), SITE(122027)), ({ Obj* t185350 = object(3); copyInto(t185350, ({ const Value t185351 = K_82514; ({ const Value t185352[] = {get(q2_82515, NM(135), SITE(122028))}; invoke(t185351, NM(368), SITE(122029), t185352, uint32_t(1)); }); })); t185350->put(NM(138), TX(696)); t185350->put(NM(139), Value(1.0)); Value{t185350}; })}; invoke(t185348, NM(151), SITE(122030), t185349, uint32_t(3)); }); });
(void)({ const Value t185353 = P15_82517; ({ const Value t185354[] = {listed({listed({Value(0.02), Value(1.0)}), listed({Value(0.2), Value(0.84), Value(0.4), Value(0.98)}), listed({Value(0.42), Value(1.16), Value(0.2), Value(1.18)})}), ({ const Value t185355[] = {listed({Value(190.0), Value(120.0), Value(60.0)})}; call(f3_82518, undefined, t185355, uint32_t(1)); })}; invoke(t185353, NM(501), SITE(122031), t185354, uint32_t(2)); }); });
(void)({ const Value t185356 = P15_82517; ({ const Value t185357[] = {listed({listed({listed({Value(0.38), Value(1.12)}), listed({Value(0.86), Value(1.4)})})}), ({ const Value t185358[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(f3_82518, undefined, t185358, uint32_t(1)); }), Value(1.4)}; invoke(t185356, NM(261), SITE(122032), t185357, uint32_t(3)); }); });
(void)({ const Value t185359 = P15_82517; ({ const Value t185360[] = {Value(0.9), Value(0.0), Value(0.5), Value(0.6), ({ const Value t185361[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_82518, undefined, t185361, uint32_t(1)); })}; invoke(t185359, NM(107), SITE(122033), t185360, uint32_t(5)); }); });
(void)({ const Value t185362 = P15_82517; ({ const Value t185363[] = {listed({listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t185364[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_82518, undefined, t185364, uint32_t(1)); }), Value(0.9)}; invoke(t185362, NM(261), SITE(122034), t185363, uint32_t(3)); }); });
(void)({ const Value t185365[] = {K_82514, Value((num(get(q2_82515, NM(77), SITE(122035))) - 2.4)), Value((num(get(q2_82515, NM(133), SITE(122036))) - 0.2)), Value(3.0), get(q2_82515, NM(135), SITE(122037)), Value(2.0), made(SHAPE(209), {Value(1.0)})}; call(G.crowd_3266, undefined, t185365, uint32_t(7)); });
return undefined;
}
// monkeys 101652
Value w13597(const Call& c) { (void)c;     Value K_82696 = c[0]; Value q2_82697 = c[1]; Value T5_82698 = c[2]; 
double n3_82699 = (3.0 + double(i32((num(({ const Value t185885 = T5_82698; ({ const Value t185886[] = {Value(1.0)}; invoke(t185885, NM(152), SITE(122339), t185886, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_82700 = 0.0;
for (; (j_82700 < n3_82699); (j_82700 = (j_82700 + 1.0))) {
{
bool go4_82701 = less(({ const Value t185888 = T5_82698; ({ const Value t185889[] = {Value((3.0 + j_82700))}; invoke(t185888, NM(152), SITE(122340), t185889, uint32_t(1)); }); }), Value(0.3), 0); double u_82702 = ({ double t185890 = (num(get(K_82696, NM(148), SITE(122341))) * 0.27); (t185890 + (j_82700 * 2.0)); });
(void)({ const Value t185891 = K_82696; ({ const Value t185892[] = {(go4_82701 ? TX(8809) : TX(621)), add(({ Value t185893 = get(q2_82697, NM(77), SITE(122342)); add(t185893, Value(((j_82700 - (n3_82699 / 2.0)) * 1.3))); }), Value((go4_82701 ? (std::sin(u_82702) * 2.4) : 0.0))), get(q2_82697, NM(133), SITE(122343)), made(SHAPE(1969), {Value((go4_82701 ? ((std::cos(u_82702) > 0.0) ? 1.0 : (-1.0)) : (less(({ const Value t185894 = T5_82698; ({ const Value t185895[] = {Value((9.0 + j_82700))}; invoke(t185894, NM(152), SITE(122344), t185895, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))), (go4_82701 ? Value(((((std::sin(u_82702) * 2.4) * ((std::cos(u_82702) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t185897 = (num(({ const Value t185896 = get(q2_82697, NM(135), SITE(122345)); truthy(t185896) ? t185896 : Value(1.0); })) * 7.0); (t185897 + j_82700); })), Value((go4_82701 ? 0.0 : Jmin(1.0, Jmax(0.0, ((std::sin(({ double t185898 = (num(get(K_82696, NM(148), SITE(122346))) * 0.17); (t185898 + (j_82700 * 2.0)); })) * 5.0) - 2.0))))), TX(8726), TX(8727), Value(((j_82700 == 2.0) ? 0.6 : 1.0))})}; invoke(t185891, NM(973), SITE(122347), t185892, uint32_t(4)); }); });
}
} }
return undefined;
}
// bearsign 101681
Value w13602(const Call& c) { Globals& G = *now_; (void)c;     Value K_82723 = c[0]; Value q2_82724 = c[1]; Value T5_82725 = c[2]; 
Value P15_82726 = ({ const Value t185938[] = {K_82723, T5_82725}; call(G.at8_3303, undefined, t185938, uint32_t(2)); }); Value f3_82727 = ({ const Value t185939[] = {K_82723}; call(G.near6_2424, undefined, t185939, uint32_t(1)); });
(void)({ const Value t185940[] = {K_82723, P15_82726, Value(0.0), Value(2.5)}; call(G.mast3_3312, undefined, t185940, uint32_t(4)); });
(void)({ const Value t185941 = P15_82726; ({ const Value t185942[] = {Value((-0.65)), Value(1.2), Value(1.3), Value(1.4), ({ const Value t185943[] = {listed({Value(240.0), Value(200.0), Value(50.0)})}; call(f3_82727, undefined, t185943, uint32_t(1)); })}; invoke(t185941, NM(107), SITE(122367), t185942, uint32_t(5)); }); });
(void)({ const Value t185944 = P15_82726; ({ const Value t185945[] = {listed({listed({Value((-0.42)), Value(1.74)}), listed({Value((-0.4)), Value(2.2), Value(0.0), Value(2.24)}), listed({Value(0.4), Value(2.2), Value(0.42), Value(1.74)}), listed({Value(0.2), Value(1.6), Value(0.0), Value(1.62)}), listed({Value((-0.2)), Value(1.6), Value((-0.42)), Value(1.74)})}), ({ const Value t185946[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_82727, undefined, t185946, uint32_t(1)); })}; invoke(t185944, NM(501), SITE(122368), t185945, uint32_t(2)); }); });
(void)({ const Value t185947 = P15_82726; ({ const Value t185948[] = {Value((-0.28)), Value(2.2), Value(0.1), ({ const Value t185949[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_82727, undefined, t185949, uint32_t(1)); }), Value(false)}; invoke(t185947, NM(246), SITE(122369), t185948, uint32_t(5)); }); });
(void)({ const Value t185950 = P15_82726; ({ const Value t185951[] = {Value(0.28), Value(2.2), Value(0.1), ({ const Value t185952[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_82727, undefined, t185952, uint32_t(1)); }), Value(false)}; invoke(t185950, NM(246), SITE(122370), t185951, uint32_t(5)); }); });
(void)({ const Value t185953 = P15_82726; ({ const Value t185954[] = {TX(8811), Value(0.0), Value(1.3), Value(0.22), ({ const Value t185955[] = {listed({Value(190.0), Value(40.0), Value(36.0)})}; call(f3_82727, undefined, t185955, uint32_t(1)); })}; invoke(t185953, NM(37), SITE(122371), t185954, uint32_t(5)); }); });
return undefined;
}
// snowman 101740
Value w13611(const Call& c) { Globals& G = *now_; (void)c;     Value K_82777 = c[0]; Value q2_82778 = c[1]; Value T5_82779 = c[2]; 
Value P15_82780 = ({ const Value t186054[] = {K_82777, T5_82779}; call(G.at8_3303, undefined, t186054, uint32_t(2)); }); Value w_82781 = ({ const Value t186055 = K_82777; ({ const Value t186056[] = {({ const Value t186057 = K_82777; ({ const Value t186058[] = {({ const Value t186059 = get(K_82777, NM(186), SITE(122420)); ({ const Value t186060[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t186059, NM(282), SITE(122421), t186060, uint32_t(1)); }); }), get(get(K_82777, NM(186), SITE(122422)), NM(78), SITE(122423)), Value(0.1)}; invoke(t186057, NM(249), SITE(122424), t186058, uint32_t(3)); }); })}; invoke(t186055, NM(248), SITE(122425), t186056, uint32_t(1)); }); }); Value f3_82782 = ({ const Value t186061[] = {K_82777}; call(G.near6_2424, undefined, t186061, uint32_t(1)); });
if (less(get(K_82777, NM(347), SITE(122426)), Value(0.3), 0)) {
return ({ const Value t186062 = P15_82780; ({ const Value t186063[] = {Value(0.0), Value(0.12), Value(0.14), w_82781, Value(false)}; invoke(t186062, NM(246), SITE(122427), t186063, uint32_t(5)); }); });
}
(void)({ const Value t186064 = T5_82779; ({ const Value t186065[] = {get(T5_82779, NM(7), SITE(122428)), get(T5_82779, NM(8), SITE(122429)), Value(0.6)}; invoke(t186064, NM(330), SITE(122430), t186065, uint32_t(3)); }); });
(void)({ const Value t186066 = P15_82780; ({ const Value t186067[] = {Value(0.0), Value(0.42), Value(0.46), w_82781}; invoke(t186066, NM(246), SITE(122431), t186067, uint32_t(4)); }); });
(void)({ const Value t186068 = P15_82780; ({ const Value t186069[] = {Value(0.0), Value(1.08), Value(0.34), w_82781}; invoke(t186068, NM(246), SITE(122432), t186069, uint32_t(4)); }); });
(void)({ const Value t186070 = P15_82780; ({ const Value t186071[] = {Value((-0.26)), Value(1.36), Value(0.52), Value(0.24), ({ const Value t186072[] = {listed({Value(200.0), Value(60.0), Value(56.0)})}; call(f3_82782, undefined, t186072, uint32_t(1)); })}; invoke(t186070, NM(107), SITE(122433), t186071, uint32_t(5)); }); });
(void)({ const Value t186073 = P15_82780; ({ const Value t186074[] = {Value((-0.1)), Value(1.12), Value(0.035), ({ const Value t186075[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_82782, undefined, t186075, uint32_t(1)); }), Value(false)}; invoke(t186073, NM(246), SITE(122434), t186074, uint32_t(5)); }); });
(void)({ const Value t186076 = P15_82780; ({ const Value t186077[] = {Value(0.1), Value(1.12), Value(0.035), ({ const Value t186078[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_82782, undefined, t186078, uint32_t(1)); }), Value(false)}; invoke(t186076, NM(246), SITE(122435), t186077, uint32_t(5)); }); });
(void)({ const Value t186079 = P15_82780; ({ const Value t186080[] = {listed({listed({listed({Value((-0.4)), Value(0.6)}), listed({Value((-0.9)), Value(0.9)})}), listed({listed({Value(0.4), Value(0.6)}), listed({Value(0.9), Value(0.85)})})}), ({ const Value t186081[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(f3_82782, undefined, t186081, uint32_t(1)); }), Value(1.2)}; invoke(t186079, NM(261), SITE(122436), t186080, uint32_t(3)); }); });
if ((less(({ const Value t186082 = T5_82779; ({ const Value t186083[] = {Value(1.0)}; invoke(t186082, NM(152), SITE(122437), t186083, uint32_t(1)); }); }), Value(0.6), 0) && less(get(get(K_82777, NM(186), SITE(122438)), NM(278), SITE(122439)), Value(0.3), 1))) {
(void)({ const Value t186084 = K_82777; ({ const Value t186085[] = {add(get(q2_82778, NM(77), SITE(122440)), Value(1.3)), get(q2_82778, NM(133), SITE(122441)), ({ Obj* t186086 = object(5); copyInto(t186086, ({ const Value t186087 = K_82777; ({ const Value t186088[] = {get(q2_82778, NM(135), SITE(122442))}; invoke(t186087, NM(368), SITE(122443), t186088, uint32_t(1)); }); })); t186086->put(NM(158), Value(0.66)); t186086->put(NM(98), Value(3.0)); t186086->put(NM(99), TX(593)); t186086->put(NM(139), Value((-1.0))); Value{t186086}; })}; invoke(t186084, NM(151), SITE(122444), t186085, uint32_t(3)); }); });
}
return undefined;
}
// knolls2 102280
Value w13665(const Call& c) { Globals& G = *now_; (void)c;     Value X_83014 = c[0]; Value z_83015 = c[1]; Value base10_83016 = c[2]; Value k_83017 = c[3]; Value sd_83018 = c[4]; 
Value n3_83019 = ({ const Value t186552[] = {sd_83018, k_83017, X_83014, Value(((num(z_83015) * 0.42) + 190.0)), Value(((num(z_83015) * 0.15) + 60.0)), Value(((num(z_83015) * 0.05) + 20.0))}; call(G.N34_3352, undefined, t186552, uint32_t(6)); }); double off3_83020 = Jmax(0.0, (num(z_83015) - 40.0)); Value r_83021 = ({ const Value t186553[] = {sd_83018, add(k_83017, Value(100.0)), X_83014, Value(((num(z_83015) * 0.3) + 210.0))}; call(G.ridge6_3353, undefined, t186553, uint32_t(4)); });
return ({ Value t186556 = ({ Value t186555 = add(base10_83016, Value(((Jmin(off3_83020, 340.0) * 0.15) * ({ double t186554 = (0.35 + (0.95 * num(r_83021))); (t186554 + (0.3 * num(n3_83019))); })))); add(t186555, Value((less(z_83015, Value(500.0), 1) ? ((Jmin(num(z_83015), 5000.0) * 0.02) * num(r_83021)) : 0.0))); }); add(t186556, Value((less(z_83015, Value(5000.0), 1) ? (160.0 * num(r_83021)) : 0.0))); });
}
// snow 102341
Value w13675(const Call& c) { Globals& G = *now_; (void)c;     Value d_83066 = c[0]; 
Value l_83067 = listed({listed({Value(0.0), Value(320.0)}), listed({Value(70.0), Value(330.0)}), listed({Value(105.0), Value(1300.0)}), listed({Value(150.0), Value(3000.0)}), listed({Value(200.0), Value(3900.0)}), listed({Value(268.0), Value(3700.0)}), listed({Value(290.0), Value(2700.0)}), listed({Value(320.0), Value(1700.0)}), listed({Value(345.0), Value(700.0)}), listed({Value(366.0), Value(320.0)})});
{ double i_83068 = 1.0;
for (; ({ double t186613 = i_83068; less(Value(t186613), lengthOf(l_83067, SITE(122693)), 0); }); (i_83068 = (i_83068 + 1.0))) {
if (less(d_83066, element(element(l_83067, i_83068), 0.0), 2)) {
return ({ const Value t186614[] = {element(element(l_83067, (i_83068 - 1.0)), 1.0), element(element(l_83067, i_83068), 1.0), Value(({ double t186616 = (num(d_83066) - num(element(element(l_83067, (i_83068 - 1.0)), 0.0))); (t186616 / ({ Value t186615 = element(element(l_83067, i_83068), 0.0); (num(t186615) - num(element(element(l_83067, (i_83068 - 1.0)), 0.0))); })); }))}; call(G.mix3_225, undefined, t186614, uint32_t(3)); });
}
} }
return Value(320.0);
}
// true 102998
Value w13696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_83096 = c[0]; 
if (({ Value t186656 = get(get(self, NM(4), SITE(122718)), NM(453), SITE(122719)); !equal(t186656, ({ 0.0; undefined; })); })) {
return get(get(self, NM(4), SITE(122720)), NM(453), SITE(122721));
}
Value c2_83097 = ({ const Value t186657 = get(self, NM(4), SITE(122722)); ({ const Value t186658[] = {s2_83096}; invoke(t186657, NM(112), SITE(122723), t186658, uint32_t(1)); }); });
return element(({ const Value t186659 = c2_83097; ({ const Value t186660[] = {Value((num(s2_83096) - num(get(c2_83097, NM(123), SITE(122724)))))}; invoke(t186659, NM(454), SITE(122725), t186660, uint32_t(1)); }); }), 1.0);
}
// breathe 103157
Value w13715(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_83184 = c[0]; 
(void)({ const Value t186855 = self; ({ const Value t186856[] = {s2_83184, Value(function(w13716, "", 1, {self}, 2))}; invoke(t186855, NM(1819), SITE(122887), t186856, uint32_t(2)); }); });
return undefined;
}
// function 103438
Value w13757(const Call& c) { (void)c;   const Value faces3_83368 = c.fn->held_()[0];  Value g_83379 = c[0]; Value i_83380 = c[1]; 
(void)({ const Value t187180 = g_83379; put(faces3_83368, i_83380, t187180); t187180; });
return undefined;
}
// below 103934
Value w13774(const Call& c) { Globals& G = *now_; (void)c;     Value name_83424 = c[0]; Value d_83425 = c[1]; 
return (truthy(({ const Value t187231 = G.SHRUB_3425; ({ const Value t187232[] = {name_83424}; invoke(t187231, NM(57), SITE(123218), t187232, uint32_t(1)); }); })) ? Value(0.16) : element(G.SINK_3422, name_83424));
}
// lodge 104699
Value w13806(const Call& c) { Globals& G = *now_; (void)c;     Value T5_83530 = c[0]; Value sc_83531 = c[1]; Value L3_83532 = c[2]; Value i_83533 = c[3]; 
const Value t187394 = T5_83530; needObject(t187394); Value a2_83534 = get(t187394, NM(120), SITE(123325)); Value box10_83535 = get(t187394, NM(107), SITE(123326)); Value m3_83536 = get(i_83533, NM(77), SITE(123327)); Value M7_83537 = get(G.THATCH2_606, NM(580), SITE(123328)); Value R4_83538 = get(G.THATCH2_606, NM(214), SITE(123329)); Value reed3_83539 = listed({Value(168.0), Value(138.0), Value(92.0)}); Value wood4_83542 = listed({Value(116.0), Value(86.0), Value(64.0)});
{ double r_83550 = 0.0;
for (; (r_83550 < 2.0); (r_83550 = (r_83550 + 1.0))) {
{
const Value t187396 = listOf(element(R4_83538, r_83550)); Value x02_83551 = element(t187396, 0.0); Value o0_83552 = element(t187396, 1.0); Value y02_83553 = element(t187396, 2.0); const Value t187397 = listOf(element(R4_83538, (r_83550 + 1.0))); Value x12_83554 = element(t187397, 0.0); Value o1_83555 = element(t187397, 1.0); Value y12_83556 = element(t187397, 2.0); double N8_83557 = 6.0;
for (Walk t187398(listed({Value((-1.0)), Value(1.0)})); t187398.next();) { Value e_83558 = t187398.now();
{
{ double n3_83559 = 0.0;
for (; (n3_83559 < N8_83557); (n3_83559 = (n3_83559 + 1.0))) {
{
double u_83560 = (((n3_83559 / N8_83557) * 2.0) - 1.0); double v_83561 = ((((n3_83559 + 1.0) / N8_83557) * 2.0) - 1.0); Value c2_83562 = f13807(({ const Value t187400[] = {reed3_83539, Value(({ double t187403 = f13808(({ double t187402 = ({ double t187401 = n3_83559; (t187401 + (r_83550 * 7.0)); }); (t187402 + (less(e_83558, Value(0.0), 1) ? 3.0 : 0.0)); })); (t187403 * (less(e_83558, Value(0.0), 0) ? 1.0 : 0.84)); }))}; call(G.dim4_3474, undefined, t187400, uint32_t(2)); }), sc_83531);
(void)({ const Value t187404 = L3_83532; ({ const Value t187405[] = {({ const Value t187406[] = {add(m3_83536, Value((u_83560 * num(x02_83551)))), add(M7_83537, Value((num(e_83558) * num(o0_83552)))), y02_83553}; call(a2_83534, undefined, t187406, uint32_t(3)); }), ({ const Value t187407[] = {add(m3_83536, Value((v_83561 * num(x02_83551)))), add(M7_83537, Value((num(e_83558) * num(o0_83552)))), y02_83553}; call(a2_83534, undefined, t187407, uint32_t(3)); }), ({ const Value t187408[] = {add(m3_83536, Value((v_83561 * num(x12_83554)))), add(M7_83537, Value((num(e_83558) * num(o1_83555)))), y12_83556}; call(a2_83534, undefined, t187408, uint32_t(3)); }), ({ const Value t187409[] = {add(m3_83536, Value((u_83560 * num(x12_83554)))), add(M7_83537, Value((num(e_83558) * num(o1_83555)))), y12_83556}; call(a2_83534, undefined, t187409, uint32_t(3)); }), c2_83562, Value(3.0)}; invoke(t187404, NM(1650), SITE(123330), t187405, uint32_t(6)); }); });
}
} }
{ double n3_83563 = 0.0;
for (; (n3_83563 < 3.0); (n3_83563 = (n3_83563 + 1.0))) {
{
double u_83564 = (((n3_83563 / 3.0) * 2.0) - 1.0); double v_83565 = ((((n3_83563 + 1.0) / 3.0) * 2.0) - 1.0);
(void)({ const Value t187411 = L3_83532; ({ const Value t187412[] = {({ const Value t187413[] = {add(m3_83536, Value((num(e_83558) * num(x02_83551)))), add(M7_83537, Value((u_83564 * num(o0_83552)))), y02_83553}; call(a2_83534, undefined, t187413, uint32_t(3)); }), ({ const Value t187414[] = {add(m3_83536, Value((num(e_83558) * num(x02_83551)))), add(M7_83537, Value((v_83565 * num(o0_83552)))), y02_83553}; call(a2_83534, undefined, t187414, uint32_t(3)); }), ({ const Value t187415[] = {add(m3_83536, Value((num(e_83558) * num(x12_83554)))), add(M7_83537, Value((v_83565 * num(o1_83555)))), y12_83556}; call(a2_83534, undefined, t187415, uint32_t(3)); }), ({ const Value t187416[] = {add(m3_83536, Value((num(e_83558) * num(x12_83554)))), add(M7_83537, Value((u_83564 * num(o1_83555)))), y12_83556}; call(a2_83534, undefined, t187416, uint32_t(3)); }), f13807(({ const Value t187417[] = {reed3_83539, Value(({ double t187419 = f13808((({ double t187418 = n3_83563; (t187418 + (r_83550 * 5.0)); }) + 2.0)); (t187419 * (less(e_83558, Value(0.0), 0) ? 0.95 : 0.8)); }))}; call(G.dim4_3474, undefined, t187417, uint32_t(2)); }), sc_83531), Value(3.0)}; invoke(t187411, NM(1650), SITE(123331), t187412, uint32_t(6)); }); });
}
} }
}
}
}
} }
const Value t187420 = listOf(element(R4_83538, 0.0)); Value x_83543 = element(t187420, 0.0); Value o_83544 = element(t187420, 1.0); Value y_83545 = element(t187420, 2.0); double f3_83546 = (num(y_83545) - 0.34); Value d_83547 = listed({listed({Value((-num(x_83543))), Value((-num(o_83544)))}), listed({x_83543, Value((-num(o_83544)))}), listed({x_83543, o_83544}), listed({Value((-num(x_83543))), o_83544})});
{ double n3_83566 = 0.0;
for (; (n3_83566 < 4.0); (n3_83566 = (n3_83566 + 1.0))) {
{
Value p_83567 = element(d_83547, n3_83566); Value q2_83568 = element(d_83547, Jmod((n3_83566 + 1.0), 4.0));
(void)({ const Value t187422 = L3_83532; ({ const Value t187423[] = {({ const Value t187424[] = {add(m3_83536, element(p_83567, 0.0)), add(M7_83537, element(p_83567, 1.0)), Value(f3_83546)}; call(a2_83534, undefined, t187424, uint32_t(3)); }), ({ const Value t187425[] = {add(m3_83536, element(q2_83568, 0.0)), add(M7_83537, element(q2_83568, 1.0)), Value(f3_83546)}; call(a2_83534, undefined, t187425, uint32_t(3)); }), ({ const Value t187426[] = {add(m3_83536, element(q2_83568, 0.0)), add(M7_83537, element(q2_83568, 1.0)), y_83545}; call(a2_83534, undefined, t187426, uint32_t(3)); }), ({ const Value t187427[] = {add(m3_83536, element(p_83567, 0.0)), add(M7_83537, element(p_83567, 1.0)), y_83545}; call(a2_83534, undefined, t187427, uint32_t(3)); }), ({ const Value t187428[] = {reed3_83539, Value((truthy(double(i32(n3_83566) & i32(1.0))) ? 0.62 : 0.7))}; call(G.dim4_3474, undefined, t187428, uint32_t(2)); }), Value(3.0)}; invoke(t187422, NM(1650), SITE(123332), t187423, uint32_t(6)); }); });
}
} }
(void)({ const Value t187429 = L3_83532; ({ const Value t187430[] = {({ const Value t187431[] = {add(m3_83536, x_83543), Value((num(M7_83537) - num(o_83544))), Value(f3_83546)}; call(a2_83534, undefined, t187431, uint32_t(3)); }), ({ const Value t187432[] = {add(m3_83536, x_83543), add(M7_83537, o_83544), Value(f3_83546)}; call(a2_83534, undefined, t187432, uint32_t(3)); }), ({ const Value t187433[] = {Value((num(m3_83536) - num(x_83543))), add(M7_83537, o_83544), Value(f3_83546)}; call(a2_83534, undefined, t187433, uint32_t(3)); }), ({ const Value t187434[] = {Value((num(m3_83536) - num(x_83543))), Value((num(M7_83537) - num(o_83544))), Value(f3_83546)}; call(a2_83534, undefined, t187434, uint32_t(3)); }), listed({Value(112.0), Value(88.0), Value(64.0)}), Value(G.UNDER2_3476)}; invoke(t187429, NM(1650), SITE(123333), t187430, uint32_t(6)); }); });
(void)({ const Value t187435[] = {Value(((num(m3_83536) - num(element(element(R4_83538, 2.0), 0.0))) - 0.3)), add(add(m3_83536, element(element(R4_83538, 2.0), 0.0)), Value(0.3)), Value((num(M7_83537) - 0.5)), add(M7_83537, Value(0.5)), Value((num(element(element(R4_83538, 2.0), 2.0)) - 0.3)), add(element(element(R4_83538, 2.0), 2.0), Value(0.28)), listed({Value(128.0), Value(100.0), Value(68.0)})}; call(box10_83535, undefined, t187435, uint32_t(7)); });
for (Walk t187436(listed({Value((-9.9)), Value((-3.3)), Value(3.3), Value(9.9)})); t187436.next();) { Value s2_83569 = t187436.now();
{
(void)({ const Value t187437[] = {Value((num(add(m3_83536, s2_83569)) - 0.16)), add(add(m3_83536, s2_83569), Value(0.16)), Value((G.P13_3473 - 0.16)), Value((G.P13_3473 + 0.16)), Value(0.15), Value(f3_83546), wood4_83542}; call(box10_83535, undefined, t187437, uint32_t(7)); });
for (Walk t187438(listed({Value((-1.0)), Value(1.0)})); t187438.next();) { Value e_83570 = t187438.now();
(void)({ const Value t187439[] = {L3_83532, a2_83534, listed({add(m3_83536, s2_83569), Value(G.P13_3473), Value(2.6)}), listed({add(m3_83536, s2_83569), Value(({ double t187440 = G.P13_3473; (t187440 + (num(e_83570) * 1.7)); })), Value(f3_83546)}), Value(0.07), wood4_83542}; call(G.strut_3477, undefined, t187439, uint32_t(6)); });
}
}
}
return Value(f3_83546);
}
// reel 107125
Value w13986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84800 = c[0]; Value d_84801 = c[1]; Value t189443 = c[2]; if (t189443.undef()) t189443 = Value(0.0); Value turn5_84802 = t189443; 
Value i0_84803 = lengthOf(get(self, NM(196), SITE(124398)), SITE(124399));
(void)({ const Value t189444 = self; ({ const Value t189445[] = {X_84800, d_84801}; invoke(t189444, NM(53), SITE(124400), t189445, uint32_t(2)); }); });
for (Walk t189446(listed({d_84801, add(d_84801, Value(0.62))})); t189446.next();) { Value e_84804 = t189446.now();
{
(void)({ const Value t189447 = self; ({ const Value t189448[] = {add(X_84800, Value(0.62)), Value(0.62), Value(0.62), e_84804, listed({Value(146.0), Value(112.0), Value(72.0)})}; invoke(t189447, NM(246), SITE(124401), t189448, uint32_t(5)); }); });
(void)({ const Value t189449 = self; ({ const Value t189450[] = {add(X_84800, Value(0.62)), Value(0.62), Value(0.18), Value((num(e_84804) - 0.02)), get(G.C2_3569, NM(218), SITE(124402))}; invoke(t189449, NM(246), SITE(124403), t189450, uint32_t(5)); }); });
}
}
(void)({ const Value t189451 = self; ({ const Value t189452[] = {add(X_84800, Value(0.27)), add(X_84800, Value(0.97)), add(d_84801, Value(0.05)), add(d_84801, Value(0.57)), Value(0.28), Value(0.96), listed({Value(50.0), Value(52.0), Value(54.0)})}; invoke(t189451, NM(107), SITE(124404), t189452, uint32_t(7)); }); });
(void)({ const Value t189453 = self; ({ const Value t189454[] = {add(X_84800, Value(0.02)), d_84801, add(d_84801, Value(0.62)), Value(0.36), Value(0.9), listed({Value(118.0), Value(90.0), Value(58.0)})}; invoke(t189453, NM(109), SITE(124405), t189454, uint32_t(6)); }); });
if (truthy(turn5_84802)) {
(void)({ const Value t189455 = self; ({ const Value t189456[] = {i0_84803, add(X_84800, Value(0.6)), add(d_84801, Value(0.3)), turn5_84802}; invoke(t189455, NM(380), SITE(124406), t189456, uint32_t(4)); }); });
}
return undefined;
}
// palm 107230
Value w13995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84867 = c[0]; Value d_84868 = c[1]; Value h4_84869 = c[2]; 
(void)({ const Value t189602 = self; ({ const Value t189603[] = {X_84867, d_84868}; invoke(t189602, NM(53), SITE(124475), t189603, uint32_t(2)); }); });
double lean5_84870 = (0.8 * (num(({ const Value t189604 = self; invoke(t189604, NM(152), SITE(124476), nullptr, uint32_t(0)); })) - 0.5)); Value T5_84871 = add(X_84867, Value(((lean5_84870 * num(h4_84869)) * 0.3)));
{ double i_84872 = 0.0;
for (; (i_84872 < 4.0); (i_84872 = (i_84872 + 1.0))) {
{
double u_84873 = (i_84872 / 4.0); double v_84874 = ((i_84872 + 1.0) / 4.0); double w_84875 = (0.17 - (0.02 * i_84872));
(void)({ const Value t189606 = self; ({ const Value t189607[] = {listed({listed({Value((num(f13996(u_84873, X_84867, lean5_84870, h4_84869)) - w_84875)), Value((num(h4_84869) * u_84873)), d_84868}), listed({add(f13996(u_84873, X_84867, lean5_84870, h4_84869), Value(w_84875)), Value((num(h4_84869) * u_84873)), d_84868}), listed({add(f13996(v_84874, X_84867, lean5_84870, h4_84869), Value((w_84875 * 0.9))), Value((num(h4_84869) * v_84874)), d_84868}), listed({Value((num(f13996(v_84874, X_84867, lean5_84870, h4_84869)) - (w_84875 * 0.9))), Value((num(h4_84869) * v_84874)), d_84868})}), ({ const Value t189608[] = {get(G.C2_3569, NM(224), SITE(124477)), Value((truthy(double(i32(i_84872) & i32(1.0))) ? 0.94 : 1.0))}; call(G.dim8_3568, undefined, t189608, uint32_t(2)); })}; invoke(t189606, NM(674), SITE(124478), t189607, uint32_t(2)); }); });
}
} }
{ double i_84878 = 0.0;
for (; (i_84878 < 9.0); (i_84878 = (i_84878 + 1.0))) {
{
double a2_84879 = ((((i_84878 / 9.0) * M_PI) * 2.0) + 0.3); double L3_84880 = (2.1 + (0.5 * num(({ const Value t189610 = self; invoke(t189610, NM(152), SITE(124479), nullptr, uint32_t(0)); })))); double x_84881 = (std::cos(a2_84879) * L3_84880); double z_84882 = ((std::sin(a2_84879) * L3_84880) * 0.8); double up6_84883 = (0.35 + (0.3 * num(({ const Value t189611 = self; invoke(t189611, NM(152), SITE(124480), nullptr, uint32_t(0)); })))); double dn_84884 = (0.5 + (0.5 * num(({ const Value t189612 = self; invoke(t189612, NM(152), SITE(124481), nullptr, uint32_t(0)); })))); double w_84885 = 0.26; Value c2_84886 = ({ const Value t189613[] = {get(G.C2_3569, NM(877), SITE(124482)), Value((0.8 + (0.35 * num(({ const Value t189614 = self; invoke(t189614, NM(152), SITE(124483), nullptr, uint32_t(0)); })))))}; call(G.dim8_3568, undefined, t189613, uint32_t(2)); });
(void)({ const Value t189615 = self; ({ const Value t189616[] = {listed({listed({T5_84871, h4_84869, d_84868}), listed({add(T5_84871, Value((x_84881 * 0.5))), Value((num(add(h4_84869, Value(up6_84883))) - w_84885)), add(d_84868, Value((z_84882 * 0.5)))}), listed({add(T5_84871, Value((x_84881 * 0.55))), add(add(h4_84869, Value(up6_84883)), Value((w_84885 * 0.7))), add(d_84868, Value((z_84882 * 0.55)))}), listed({T5_84871, add(h4_84869, Value(0.12)), d_84868})}), c2_84886, Value(3.0), Value(1.0)}; invoke(t189615, NM(674), SITE(124484), t189616, uint32_t(4)); }); });
(void)({ const Value t189617 = self; ({ const Value t189618[] = {listed({listed({add(T5_84871, Value((x_84881 * 0.5))), Value((num(add(h4_84869, Value(up6_84883))) - w_84885)), add(d_84868, Value((z_84882 * 0.5)))}), listed({add(T5_84871, Value(x_84881)), Value(((num(add(h4_84869, Value(up6_84883))) - dn_84884) - 0.3)), add(d_84868, Value(z_84882))}), listed({add(T5_84871, Value(x_84881)), Value(((num(add(h4_84869, Value(up6_84883))) - dn_84884) - 0.2)), add(d_84868, Value(z_84882))}), listed({add(T5_84871, Value((x_84881 * 0.55))), add(add(h4_84869, Value(up6_84883)), Value((w_84885 * 0.7))), add(d_84868, Value((z_84882 * 0.55)))})}), ({ const Value t189619[] = {c2_84886, Value(0.88)}; call(G.dim8_3568, undefined, t189619, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t189617, NM(674), SITE(124485), t189618, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 108039
Value w14068(const Call& c) { (void)c;   const Value K_85253 = c.fn->held_()[0];  Value a2_85308 = c[0]; 
return ({ const Value t190952 = K_85253; ({ const Value t190953[] = {a2_85308, Value(5.0), Value(3.0), Value(2.0)}; invoke(t190952, NM(3174), SITE(125122), t190953, uint32_t(4)); }); });
}
// up6 109014
double f14106(Value s2_85488, Value o_85489, Value sc_85477, Value out10_85480) { 
Value p_85490 = ({ const Value t191397 = sc_85477; ({ const Value t191398[] = {s2_85488, out10_85480}; invoke(t191397, NM(188), SITE(125403), t191398, uint32_t(2)); }); });
return (less(o_85489, add(get(p_85490, NM(1689), SITE(125406)), Value(0.05)), 1) ? ({ Value t191401 = ({ const Value t191399 = sc_85477; ({ const Value t191400[] = {p_85490, Value(1.0), o_85489, s2_85488}; invoke(t191399, NM(1194), SITE(125404), t191400, uint32_t(4)); }); }); (num(t191401) - num(get(p_85490, NM(215), SITE(125405)))); }) : 0.0);
}
Value w14106(const Call& c) { (void)c; const Value sc_85477 = c.fn->held_()[0]; const Value out10_85480 = c.fn->held_()[1]; return Value(f14106(c[0], c[1], sc_85477, out10_85480)); }
// g 109755
Value f14186(Value v_85863, Value f3_85864) { 
return (equal(Value(kindOf(v_85863)), TX(115)) ? ({ const Value t192084[] = {f3_85864}; call(v_85863, undefined, t192084, uint32_t(1)); }) : v_85863);
}
// molten 110316
Value w14333(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_86629 = c[0]; Value h4_86630 = c[1]; Value Q4_86631 = c[2]; Value l_86632 = c[3]; const Value t193163 = c[4]; needObject(t193163); Value z_86633 = get(t193163, NM(133), SITE(126515)); 
const Value t193164 = k_86629; needObject(t193164); Value F6_86634 = get(t193164, NM(298), SITE(126516)); Value pt_86635 = get(t193164, NM(3190), SITE(126517)); Value band6_86636 = get(t193164, NM(595), SITE(126518)); Value o_86637 = Value(function(w14334, "o", 1, {Q4_86631, z_86633, self}, 2)); Value m3_86638 = ({ const Value t193165 = l_86632; ({ const Value t193166[] = {Value(function(w14335, "", 1, {h4_86630}, 2))}; invoke(t193165, NM(52), SITE(126519), t193166, uint32_t(1)); }); });
if (less(lengthOf(m3_86638, SITE(126520)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t193167[] = {m3_86638, Value(function(w14336, "", 1, {o_86637}, 2)), Value(0.1), Value(function(w14337, "", 1, {o_86637}, 2)), Value(0.1), listed({Value(255.0), Value(176.0), Value(84.0)}), Value(2.0)}; call(band6_86636, undefined, t193167, uint32_t(7)); });
(void)({ const Value t193168[] = {m3_86638, Value(function(w14338, "", 1, {o_86637}, 2)), Value(0.16), Value(function(w14339, "", 1, {o_86637}, 2)), Value(0.16), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(2.0)}; call(band6_86636, undefined, t193168, uint32_t(7)); });
for (Walk t193169(listed({Value((-3.6)), Value(3.6)})); t193169.next();) { Value e_86645 = t193169.now();
{
(void)({ const Value t193170[] = {m3_86638, Value(function(w14340, "", 1, {o_86637, e_86645}, 2)), Value((-0.3)), Value(function(w14341, "", 1, {o_86637, e_86645}, 2)), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)}), get(self, NM(3196), SITE(126521))}; call(band6_86636, undefined, t193170, uint32_t(7)); });
(void)({ const Value t193171[] = {m3_86638, Value(function(w14342, "", 1, {o_86637, e_86645}, 2)), Value(0.9), Value(function(w14343, "", 1, {o_86637, e_86645}, 2)), Value(0.9), listed({Value(96.0), Value(82.0), Value(74.0)}), get(self, NM(3196), SITE(126522))}; call(band6_86636, undefined, t193171, uint32_t(7)); });
}
}
if (truthy(get(self, NM(882), SITE(126523)))) {
{ double i_86650 = 0.0;
for (; ({ double t193173 = (i_86650 + 1.0); less(Value(t193173), lengthOf(m3_86638, SITE(126524)), 0); }); (i_86650 = (i_86650 + 1.0))) {
{
Value f3_86651 = ({ const Value t193174[] = {element(m3_86638, i_86650)}; call(F6_86634, undefined, t193174, uint32_t(1)); }); Value g_86652 = ({ const Value t193175[] = {element(m3_86638, (i_86650 + 1.0))}; call(F6_86634, undefined, t193175, uint32_t(1)); });
(void)({ const Value t193176 = self; ({ const Value t193177[] = {({ const Value t193178[] = {f3_86651, ({ const Value t193179[] = {f3_86651}; call(o_86637, undefined, t193179, uint32_t(1)); }), Value(0.0)}; call(pt_86635, undefined, t193178, uint32_t(3)); }), ({ const Value t193180[] = {g_86652, ({ const Value t193181[] = {g_86652}; call(o_86637, undefined, t193181, uint32_t(1)); }), Value(0.0)}; call(pt_86635, undefined, t193180, uint32_t(3)); }), ({ const Value t193182[] = {g_86652, ({ const Value t193183[] = {g_86652}; call(o_86637, undefined, t193183, uint32_t(1)); }), Value(26.0)}; call(pt_86635, undefined, t193182, uint32_t(3)); }), ({ const Value t193184[] = {f3_86651, ({ const Value t193185[] = {f3_86651}; call(o_86637, undefined, t193185, uint32_t(1)); }), Value(26.0)}; call(pt_86635, undefined, t193184, uint32_t(3)); }), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.42), Value(0.42), Value(0.0), Value(0.0)}; invoke(t193176, NM(862), SITE(126525), t193177, uint32_t(9)); }); });
}
} }
}
return undefined;
}
// function 110448
Value w14378(const Call& c) { (void)c;   const Value s2_86844 = c.fn->held_()[0];  Value p_86851 = c[0]; Value q2_86852 = c[1]; 
return Value(({ Value t193423 = ({ const Value t193419 = p_86851; ({ const Value t193420[] = {s2_86844}; invoke(t193419, NM(352), SITE(126709), t193420, uint32_t(1)); }); }); (num(t193423) - num(({ const Value t193421 = q2_86852; ({ const Value t193422[] = {s2_86844}; invoke(t193421, NM(352), SITE(126710), t193422, uint32_t(1)); }); }))); }));
}
// free 110458
Value w14379(const Call& c) { (void)c;      
return undefined;
}
// board 112210
Value w14486(const Call& c) { Globals& G = *now_; (void)c;      
return G.board7_7014;
}
// between3 112487
Value w14517(const Call& c) { Globals& G = *now_; (void)c;     Value a2_87341 = c[0]; Value b_87342 = c[1]; 
return add(a2_87341, Value(({ double t194229 = (num(b_87342) - num(a2_87341)); (t194229 * num(call(G.rnd2_3733, undefined, nullptr, uint32_t(0)))); })));
}
// bit 112642
Value w14529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_87394 = c[0]; Value x_87395 = c[1]; Value y_87396 = c[2]; Value vx_87397 = c[3]; Value vy_87398 = c[4]; Value a2_87399 = c[5]; Value b_87400 = c[6]; Value t194313 = c[7]; if (t194313.undef()) t194313 = Value(0.0); Value spin_87401 = t194313; 
Value s2_87402 = get(self, NM(826), SITE(127518)); double i_87403 = (num(get(self, NM(3207), SITE(127519))) * 11.0);
(void)({ const double t194315 = ({ Value t194314 = add(get(self, NM(3207), SITE(127520)), Value(1.0)); Jmod(num(t194314), G.NB_3739); }); set(self, NM(3207), Value(t194315), SITE(127521)); t194315; });
(void)({ const Value t194316 = x_87395; put(s2_87402, Value(i_87403), t194316); t194316; });
(void)({ const Value t194317 = y_87396; put(s2_87402, Value((i_87403 + 1.0)), t194317); t194317; });
(void)({ const Value t194318 = vx_87397; put(s2_87402, Value((i_87403 + 2.0)), t194318); t194318; });
(void)({ const Value t194319 = vy_87398; put(s2_87402, Value((i_87403 + 3.0)), t194319); t194319; });
(void)({ const double t194321 = ({ Value t194320 = call(G.rnd2_3733, undefined, nullptr, uint32_t(0)); (num(t194320) * G.TAU57_3728); }); put(s2_87402, Value((i_87403 + 4.0)), Value(t194321)); t194321; });
(void)({ const Value t194323 = ({ const Value t194322 = spin_87401; truthy(t194322) ? t194322 : Value((num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 14.0)); }); put(s2_87402, Value((i_87403 + 5.0)), t194323); t194323; });
(void)({ const Value t194324 = a2_87399; put(s2_87402, Value((i_87403 + 6.0)), t194324); t194324; });
(void)({ const Value t194325 = b_87400; put(s2_87402, Value((i_87403 + 7.0)), t194325); t194325; });
(void)({ const Value t194326 = type_87394; put(s2_87402, Value((i_87403 + 8.0)), t194326); t194326; });
(void)({ const double t194327 = 1.0; put(s2_87402, Value((i_87403 + 9.0)), Value(t194327)); t194327; });
(void)({ const double t194328 = 0.0; put(s2_87402, Value((i_87403 + 10.0)), Value(t194328)); t194328; });
{
Value Z6_87404 = get(self, NM(653), SITE(127522)); double j_87405 = ((i_87403 / 11.0) * 3.0); Value q2_87406 = ({ const Value t194329[] = {({ const Value t194331 = add(({ const Value t194330 = get(self, NM(1867), SITE(127523)); truthy(t194330) ? t194330 : Value(0.0); }), Value(1.0)); set(self, NM(1867), t194331, SITE(127524)); t194331; })}; call(G.aside2_3745, undefined, t194329, uint32_t(1)); });
(void)({ const Value t194332 = element(q2_87406, 0.0); put(Z6_87404, Value(j_87405), t194332); t194332; });
(void)({ const double t194335 = ({ Value t194334 = element(q2_87406, 1.0); (num(t194334) * num(({ const Value t194333 = element(G.WIDE10_3744, type_87394); truthy(t194333) ? t194333 : Value(1.0); }))); }); put(Z6_87404, Value((j_87405 + 1.0)), Value(t194335)); t194335; });
(void)({ const Value t194336 = element(q2_87406, 2.0); put(Z6_87404, Value((j_87405 + 2.0)), t194336); t194336; });
}
return Value(i_87403);
}
// function 115268
Value w14753(const Call& c) { (void)c;   Box* X_88465 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_88467 = c[0]; 
return Value((({ Value t196719 = X_88465->v; less(t196719, Value((num(get(i_88467, NM(77), SITE(129500))) - 5.0)), 1); }) && ({ Value t196720 = X_88465->v; less(t196720, add(get(i_88467, NM(75), SITE(129501)), Value(5.0)), 0); })));
}
// function 115509
Value w14806(const Call& c) { (void)c;   const double X_88768 = num(c.fn->held_()[0]);  Value q3_88791 = c[0]; 
return Value(((X_88768 > (num(get(q3_88791, NM(77), SITE(129928))) - 14.0)) && less(Value(X_88768), add(get(q3_88791, NM(75), SITE(129929)), Value(14.0)), 0)));
}
// function 115520
Value w14810(const Call& c) { (void)c;   const Value X_88811 = c.fn->held_()[0]; const Value r_88812 = c.fn->held_()[1];  Value q2_88813 = c[0]; 
return Value((less(X_88811, Value((num(get(q2_88813, NM(77), SITE(130109))) - num(r_88812))), 1) && less(X_88811, add(get(q2_88813, NM(75), SITE(130110)), r_88812), 0)));
}
// raw 116774
Value f14953(Value c2_89701) { 
return glue({TX(2448), ({ const Value t199412 = c2_89701; ({ const Value t199413[] = {Value(function(w14954, "", 1, {}, 2))}; invoke(t199412, NM(16), SITE(132373), t199413, uint32_t(1)); }); }), TX(21)});
}
// round8 116860
Value w14969(const Call& c) { Globals& G = *now_; (void)c;     Value g_89768 = c[0]; Value y_89769 = c[1]; 
double d_89770 = ({ double t199528 = (num(element(get(g_89768, NM(8), SITE(132432)), 0.0)) - num(y_89769)); Jmax(t199528, (num(y_89769) - num(element(get(g_89768, NM(8), SITE(132433)), 1.0)))); });
return ((d_89770 <= 0.0) ? Value(1.0) : ({ const Value t199529[] = {Value((d_89770 / 11.0))}; call(G.soft8_3887, undefined, t199529, uint32_t(1)); }));
}
// pp 118037
Value w14985(const Call& c) { (void)c;     Value p_89818 = restArgs(c, 0); 
Box* t_89819 = box(TX(2));
Value n3_89820 = lengthOf(p_89818, SITE(132466));
(void)({ const Value t199583 = p_89818; ({ const Value t199584[] = {Value(function(w14986, "", 2, {p_89818, n3_89820, Value(reinterpret_cast<uint64_t>(t_89819), 0)}, 2))}; invoke(t199583, NM(21), SITE(132467), t199584, uint32_t(1)); }); });
return add(t_89819->v, TX(3739));
}
// function 118566
Value w15028(const Call& c) { (void)c;   const Value P15_89957 = c.fn->held_()[0]; const Value s2_89958 = c.fn->held_()[1];   
return f4848(P15_89957, Value((num(s2_89958) * 34.0)), Value(107.0), 1.0, TX(2555), undefined, undefined, undefined);
}
// nose 119558
Value w15101(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90139 = c[0]; 
(void)({ Value t201073 = ({ const Value t201072[] = {listed({Value(52.0), Value(74.0), Value(3.0)}), listed({Value(86.0), Value(80.0), Value(6.0)}), listed({Value(92.0), Value(108.0), Value(9.0)}), listed({Value(66.0), Value(98.0), Value(5.0)})}; call(G.pp_3899, undefined, t201072, uint32_t(4)); }); f4835(P15_90139, t201073, Value(74.0), Value(108.0), Value(74.0), Value(87.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t201074 = P15_90139; ({ const Value t201075[] = {TX(1905), ({ const Value t201076[] = {listed({Value(86.0), Value(80.0), Value(3.0)}), listed({Value(93.6), Value(86.0), Value(3.0)}), listed({Value(92.6), Value(109.0), Value(4.0)}), listed({Value(89.4), Value(104.0), Value(3.0)})}; call(G.pp_3899, undefined, t201076, uint32_t(4)); })}; invoke(t201074, NM(272), SITE(132888), t201075, uint32_t(2)); }); });
Value d_90140 = ({ const Value t201077[] = {Value(74.0), Value(47.0), Value(94.0), Value(58.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3902, undefined, t201077, uint32_t(7)); });
(void)({ const Value t201078[] = {P15_90139, d_90140, Value(74.0), Value(94.0)}; call(G.hole2_3925, undefined, t201078, uint32_t(4)); });
(void)({ const Value t201079[] = {P15_90139, Value(76.0), Value(94.0), Value(3.0), Value(48.0), Value(56.0), TX(1476), Value(0.85), Value(2.0)}; call(G.slats_3924, undefined, t201079, uint32_t(9)); });
(void)({ const Value t201080[] = {P15_90139, ({ const Value t201081[] = {Value(43.0), Value(44.0), Value(50.0), Value(48.0), Value(3.0)}; call(G.pan2_3902, undefined, t201081, uint32_t(5)); }), Value(43.0), Value(50.0)}; call(G.hole2_3925, undefined, t201080, uint32_t(4)); });
(void)({ const Value t201082 = P15_90139; ({ const Value t201083[] = {({ const Value t201084[] = {Value(72.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3901, undefined, t201084, uint32_t(4)); }), TX(1477)}; invoke(t201082, NM(121), SITE(132889), t201083, uint32_t(2)); }); });
(void)f4847(P15_90139, 72.0, 52.0, 4.0);
return undefined;
}
// back 120475
Value w15179(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90299 = c[0]; 
(void)f4868(P15_90299, 1.0);
(void)({ const Value t202085[] = {P15_90299, Value(100.0), Value(125.0)}; call(G.deck3_3984, undefined, t202085, uint32_t(3)); });
for (Walk t202086(listed({Value(58.0)})); t202086.next();) { Value x_90300 = t202086.now();
{
Value r_90301 = ({ const Value t202087[] = {listed({Value((num(x_90300) - 34.0)), Value(118.0), Value(1.0)}), listed({add(x_90300, Value(34.0)), Value(118.0), Value(1.0)}), listed({add(x_90300, Value(30.0)), Value(196.0), Value(1.0)}), listed({Value((num(x_90300) - 30.0)), Value(196.0), Value(1.0)})}; call(G.pp_3899, undefined, t202087, uint32_t(4)); });
(void)({ const Value t202088 = P15_90299; ({ const Value t202089[] = {r_90301, Value(5.0), TX(2555), Value(1.0)}; invoke(t202088, NM(1847), SITE(133172), t202089, uint32_t(4)); }); });
{ double y_90302 = 128.0;
for (; (y_90302 < 194.0); (void)(y_90302 = (y_90302 + 11.0))) {
(void)({ const Value t202091 = P15_90299; ({ const Value t202092[] = {glue({TX(1694), Value((num(x_90300) - 31.0)), TX(1), Value(y_90302), TX(2547), add(x_90300, Value(31.0)), TX(1), Value(y_90302)}), Value(3.4), TX(2555), Value(1.0)}; invoke(t202091, NM(1847), SITE(133173), t202092, uint32_t(4)); }); });
} }
(void)({ const Value t202093 = P15_90299; ({ const Value t202094[] = {r_90301, Value(0.8), TX(2577), Value(0.5)}; invoke(t202093, NM(1847), SITE(133174), t202094, uint32_t(4)); }); });
}
}
(void)({ const Value t202095 = P15_90299; ({ const Value t202096[] = {({ const Value t202097[] = {Value(110.0), Value(130.0), Value(124.0), Value(178.0)}; call(G.bx_3900, undefined, t202097, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t202095, NM(121), SITE(133175), t202096, uint32_t(2)); }); });
{ double i_90303 = 0.0;
for (; (i_90303 < 4.0); (i_90303 = (i_90303 + 1.0))) {
(void)({ const Value t202099 = P15_90299; ({ const Value t202100[] = {({ const Value t202101[] = {listed({Value(110.0), Value((130.0 + (i_90303 * 13.0)))}), listed({Value(124.0), Value((137.0 + (i_90303 * 13.0)))}), listed({Value(124.0), Value((143.0 + (i_90303 * 13.0)))}), listed({Value(110.0), Value((136.0 + (i_90303 * 13.0)))})}; call(G.pp_3899, undefined, t202101, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t202099, NM(121), SITE(133176), t202100, uint32_t(2)); }); });
} }
(void)f4859(P15_90299, 104.0, made(SHAPE(2107), {Value(0.0)}));
return undefined;
}
// back 120941
Value w15208(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90375 = c[0]; 
(void)({ const Value t202461 = P15_90375; ({ const Value t202462[] = {({ const Value t202463[] = {Value(0.0), Value(236.0), Value(46.0), Value(52.0)}; call(G.ov_3901, undefined, t202463, uint32_t(4)); }), Value(1.0), TX(2550), Value(0.5)}; invoke(t202461, NM(198), SITE(133289), t202462, uint32_t(4)); }); });
(void)({ const Value t202464 = P15_90375; ({ const Value t202465[] = {({ const Value t202466[] = {Value(0.0), Value(236.0), Value(38.0), Value(44.0)}; call(G.ov_3901, undefined, t202466, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t202464, NM(196), SITE(133290), t202465, uint32_t(2)); }); });
Value f3_90376 = ({ const Value t202467[] = {listed({Value((-36.0)), Value(262.0), Value(3.0)}), listed({Value(36.0), Value(262.0), Value(3.0)}), listed({Value(56.0), Value(340.0), Value(4.0)}), listed({Value((-56.0)), Value(340.0), Value(4.0)})}; call(G.pp_3899, undefined, t202467, uint32_t(4)); });
(void)({ const Value t202468 = P15_90375; ({ const Value t202469[] = {f3_90376, TX(2577)}; invoke(t202468, NM(196), SITE(133291), t202469, uint32_t(2)); }); });
(void)({ const Value t202470 = P15_90375; ({ const Value t202471[] = {f3_90376, Value(262.0), Value(340.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t202470, NM(251), SITE(133292), t202471, uint32_t(4)); }); });
(void)({ const Value t202472 = P15_90375; ({ const Value t202473[] = {f3_90376, Value(0.8), TX(1477), Value(0.7)}; invoke(t202472, NM(198), SITE(133293), t202473, uint32_t(4)); }); });
(void)({ const Value t202474 = P15_90375; ({ const Value t202475[] = {({ const Value t202476[] = {Value((-58.0)), Value(336.0), Value(58.0), Value(344.0), Value(2.0)}; call(G.bx_3900, undefined, t202476, uint32_t(5)); }), TX(2576)}; invoke(t202474, NM(196), SITE(133294), t202475, uint32_t(2)); }); });
(void)({ const Value t202477 = P15_90375; ({ const Value t202478[] = {TX(9118), Value(6.0), TX(2607), Value(1.0)}; invoke(t202477, NM(1847), SITE(133295), t202478, uint32_t(4)); }); });
(void)({ const Value t202479 = P15_90375; ({ const Value t202480[] = {TX(9118), Value(0.8), TX(1477), Value(0.5)}; invoke(t202479, NM(1847), SITE(133296), t202480, uint32_t(4)); }); });
(void)({ const Value t202481 = P15_90375; ({ const Value t202482[] = {TX(9119), Value(4.0), TX(2607), Value(1.0)}; invoke(t202481, NM(1847), SITE(133297), t202482, uint32_t(4)); }); });
Value g_90377 = ({ const Value t202483[] = {listed({Value((-24.0)), Value(150.0), Value(2.0)}), listed({Value(24.0), Value(150.0), Value(2.0)}), listed({Value(40.0), Value(222.0), Value(3.0)}), listed({Value((-40.0)), Value(222.0), Value(3.0)})}; call(G.pp_3899, undefined, t202483, uint32_t(4)); });
(void)({ const Value t202484 = P15_90375; ({ const Value t202485[] = {g_90377, TX(2576)}; invoke(t202484, NM(196), SITE(133298), t202485, uint32_t(2)); }); });
(void)({ const Value t202486 = P15_90375; ({ const Value t202487[] = {g_90377, Value(150.0), Value(222.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.05)})})}; invoke(t202486, NM(251), SITE(133299), t202487, uint32_t(4)); }); });
(void)({ const Value t202488 = P15_90375; ({ const Value t202489[] = {g_90377, Value(0.8), TX(1477), Value(0.7)}; invoke(t202488, NM(198), SITE(133300), t202489, uint32_t(4)); }); });
Value h4_90378 = ({ const Value t202490[] = {listed({Value((-16.0)), Value(92.0), Value(6.0)}), listed({Value(16.0), Value(92.0), Value(6.0)}), listed({Value(22.0), Value(156.0), Value(3.0)}), listed({Value((-22.0)), Value(156.0), Value(3.0)})}; call(G.pp_3899, undefined, t202490, uint32_t(4)); });
(void)({ const Value t202491 = P15_90375; ({ const Value t202492[] = {h4_90378, TX(2577)}; invoke(t202491, NM(196), SITE(133301), t202492, uint32_t(2)); }); });
(void)({ const Value t202493 = P15_90375; ({ const Value t202494[] = {h4_90378, Value(92.0), Value(156.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t202493, NM(251), SITE(133302), t202494, uint32_t(4)); }); });
(void)({ const Value t202495 = P15_90375; ({ const Value t202496[] = {h4_90378, Value(0.8), TX(1477), Value(0.7)}; invoke(t202495, NM(198), SITE(133303), t202496, uint32_t(4)); }); });
(void)({ const Value t202497[] = {P15_90375, Value(88.0), Value(110.0), Value(112.0), Value(256.0), Value(7.0), TX(2576)}; call(G.rungs_3944, undefined, t202497, uint32_t(7)); });
(void)f4872(P15_90375, 98.0, made(SHAPE(2116), {TX(353), Value((-40.0)), listed({Value(54.0), Value(96.0), Value(74.0)})}));
return undefined;
}
// vannose 121320
Value w15242(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90459 = c[0]; 
(void)({ const Value t202862 = P15_90459; ({ const Value t202863[] = {({ const Value t202864[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx_3900, undefined, t202864, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t202862, NM(196), SITE(133416), t202863, uint32_t(3)); }); });
(void)({ const Value t202865[] = {P15_90459, ({ const Value t202866[] = {Value(140.0), Value(92.0), Value(214.0), Value(84.0), Value(12.0), Value(0.0), Value(1.6)}; call(G.pan2_3902, undefined, t202866, uint32_t(7)); }), Value(140.0), Value(214.0), Value(2.4)}; call(G.one6_3943, undefined, t202865, uint32_t(5)); });
(void)({ const Value t202867 = P15_90459; ({ const Value t202868[] = {TX(9136), Value(2.6), TX(1477), Value(1.0)}; invoke(t202867, NM(1847), SITE(133417), t202868, uint32_t(4)); }); });
Value d_90460 = ({ const Value t202869[] = {Value(50.0), Value(66.0), Value(112.0), Value(60.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan2_3902, undefined, t202869, uint32_t(7)); });
(void)({ const Value t202870 = P15_90459; ({ const Value t202871[] = {d_90460, Value(0.7), TX(2550), Value(0.7)}; invoke(t202870, NM(198), SITE(133418), t202871, uint32_t(4)); }); });
(void)({ const Value t202872 = P15_90459; ({ const Value t202873[] = {d_90460, Value(50.0), Value(112.0), listed({listed({Value(0.0), TX(1477), Value(0.16)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t202872, NM(251), SITE(133419), t202873, uint32_t(4)); }); });
(void)({ const Value t202874 = P15_90459; ({ const Value t202875[] = {({ const Value t202876[] = {Value(36.0), Value(74.0), Value(44.0), Value(78.0), Value(1.0)}; call(G.bx_3900, undefined, t202876, uint32_t(5)); }), TX(2555)}; invoke(t202874, NM(121), SITE(133420), t202875, uint32_t(2)); }); });
(void)({ const Value t202877 = P15_90459; ({ const Value t202878[] = {({ const Value t202879[] = {Value(100.0), Value(78.0), Value(108.0), Value(82.0), Value(1.0)}; call(G.bx_3900, undefined, t202879, uint32_t(5)); }), TX(1648)}; invoke(t202877, NM(121), SITE(133421), t202878, uint32_t(2)); }); });
(void)({ const Value t202880 = P15_90459; ({ const Value t202881[] = {({ const Value t202882[] = {Value(94.0), Value(238.0), Value(102.0), Value(242.0), Value(1.0)}; call(G.bx_3900, undefined, t202882, uint32_t(5)); }), TX(1648)}; invoke(t202880, NM(121), SITE(133422), t202881, uint32_t(2)); }); });
(void)({ const Value t202883[] = {P15_90459}; call(G.drawbar_3996, undefined, t202883, uint32_t(1)); });
return undefined;
}
// dust 122545
Value w15323(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90694 = c[0]; Value x02_90695 = c[1]; Value y02_90696 = c[2]; Value x12_90697 = c[3]; Value y12_90698 = c[4]; 
return ({ const Value t204405 = P15_90694; ({ const Value t204406[] = {({ const Value t204407[] = {x02_90695, y02_90696, x12_90697, y12_90698}; call(G.bx_3900, undefined, t204407, uint32_t(4)); }), y02_90696, y12_90698, listed({listed({Value(0.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.0)})})}; invoke(t204405, NM(251), SITE(133931), t204406, uint32_t(4)); }); });
}
// function 122874
Value w15354(const Call& c) { (void)c;   const Value P15_90764 = c.fn->held_()[0];   
return f4873(P15_90764, 134.0, 144.0, 70.0);
}
// band4 123099
Value w15387(const Call& c) { (void)c;     Value P15_90826 = c[0]; Value d_90827 = c[1]; Value a2_90828 = c[2]; Value b_90829 = c[3]; Value col_90830 = c[4]; Value q2_90831 = c[5]; 
return ({ const Value t204986 = P15_90826; ({ const Value t204987[] = {d_90827, a2_90828, b_90829, listed({listed({Value(0.0), col_90830, Value(0.0)}), listed({Value(0.5), col_90830, q2_90831}), listed({Value(1.0), col_90830, Value(0.0)})})}; invoke(t204986, NM(251), SITE(134104), t204987, uint32_t(4)); }); });
}
// front 123903
Value w15411(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90998 = c[0]; 
Value B13_90999 = ({ const Value t206673[] = {G.S46_4044, TX(9678)}; call(G.hull4_4031, undefined, t206673, uint32_t(2)); });
(void)({ const Value t206674 = P15_90998; ({ const Value t206675[] = {Value(80.6), Value(34.4), Value(23.5)}; invoke(t206674, NM(568), SITE(134679), t206675, uint32_t(3)); }); });
(void)({ const Value t206676 = P15_90998; ({ const Value t206677[] = {({ const Value t206678[] = {TX(9679)}; call(G.m_4030, undefined, t206678, uint32_t(1)); }), TX(1477)}; invoke(t206676, NM(196), SITE(134680), t206677, uint32_t(2)); }); });
(void)({ const Value t206679 = P15_90998; ({ const Value t206680[] = {B13_90999}; invoke(t206679, NM(196), SITE(134681), t206680, uint32_t(1)); }); });
(void)({ const Value t206681[] = {P15_90998, B13_90999, Value(190.4), Value(125.2), Value(14.0), Value(58.0)}; call(G.round10_4034, undefined, t206681, uint32_t(6)); });
(void)({ const Value t206682[] = {P15_90998, B13_90999, Value(115.0), Value(126.0), TX(1409), Value(0.16)}; call(G.band4_4035, undefined, t206682, uint32_t(6)); });
(void)({ const Value t206683 = P15_90998; ({ const Value t206684[] = {({ const Value t206685[] = {TX(9680)}; call(G.m_4030, undefined, t206685, uint32_t(1)); }), TX(1477)}; invoke(t206683, NM(196), SITE(134682), t206684, uint32_t(2)); }); });
(void)({ const Value t206686 = P15_90998; ({ const Value t206687[] = {({ const Value t206688[] = {TX(9681)}; call(G.m_4030, undefined, t206688, uint32_t(1)); }), Value(85.0), Value(120.0), listed({listed({Value(0.0), TX(1464)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t206686, NM(251), SITE(134683), t206687, uint32_t(4)); }); });
(void)({ const Value t206689 = P15_90998; ({ const Value t206690[] = {({ const Value t206691[] = {TX(9682)}; call(G.m_4030, undefined, t206691, uint32_t(1)); }), TX(1477), Value(0.6)}; invoke(t206689, NM(196), SITE(134684), t206690, uint32_t(3)); }); });
(void)({ const Value t206692 = P15_90998; ({ const Value t206693[] = {({ const Value t206694[] = {TX(9683)}; call(G.s_4029, undefined, t206694, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t206692, NM(1847), SITE(134685), t206693, uint32_t(4)); }); });
(void)({ const Value t206695 = P15_90998; ({ const Value t206696[] = {({ const Value t206697[] = {TX(9684)}; call(G.s_4029, undefined, t206697, uint32_t(1)); }), Value(0.8), TX(1477), Value(0.9)}; invoke(t206695, NM(198), SITE(134686), t206696, uint32_t(4)); }); });
(void)({ const Value t206698 = P15_90998; ({ const Value t206699[] = {({ const Value t206700[] = {TX(9685)}; call(G.s_4029, undefined, t206700, uint32_t(1)); }), Value(0.8), TX(1477), Value(0.9)}; invoke(t206698, NM(198), SITE(134687), t206699, uint32_t(4)); }); });
Value K_91000 = ({ const Value t206701[] = {TX(9686)}; call(G.m_4030, undefined, t206701, uint32_t(1)); });
(void)({ const Value t206702 = P15_90998; ({ const Value t206703[] = {K_91000, Value(57.0), Value(85.0), listed({listed({Value(0.0), TX(1470), Value(0.08)}), listed({Value(0.35), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.46)})})}; invoke(t206702, NM(251), SITE(134688), t206703, uint32_t(4)); }); });
(void)({ const Value t206704 = P15_90998; ({ const Value t206705[] = {({ const Value t206706[] = {TX(9687)}; call(G.s_4029, undefined, t206706, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t206704, NM(198), SITE(134689), t206705, uint32_t(4)); }); });
(void)({ const Value t206707 = P15_90998; ({ const Value t206708[] = {({ const Value t206709[] = {TX(9688)}; call(G.s_4029, undefined, t206709, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t206707, NM(198), SITE(134690), t206708, uint32_t(4)); }); });
(void)({ const Value t206710 = P15_90998; ({ const Value t206711[] = {({ const Value t206712[] = {TX(9689)}; call(G.s_4029, undefined, t206712, uint32_t(1)); }), Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(1470), Value(0.32)}), listed({Value(1.0), TX(1470), Value(0.12)})})}; invoke(t206710, NM(1848), SITE(134691), t206711, uint32_t(4)); }); });
(void)({ const Value t206713 = P15_90998; ({ const Value t206714[] = {({ const Value t206715[] = {TX(9690)}; call(G.s_4029, undefined, t206715, uint32_t(1)); }), Value(0.5), TX(1409), Value(0.45)}; invoke(t206713, NM(1847), SITE(134692), t206714, uint32_t(4)); }); });
(void)({ const Value t206716 = P15_90998; ({ const Value t206717[] = {({ const Value t206718[] = {TX(9691)}; call(G.s_4029, undefined, t206718, uint32_t(1)); }), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.5), TX(1409), Value(0.14)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t206716, NM(1848), SITE(134693), t206717, uint32_t(4)); }); });
Value L3_91001 = TX(9692);
(void)({ const Value t206719 = P15_90998; ({ const Value t206720[] = {({ const Value t206721[] = {L3_91001}; call(G.s_4029, undefined, t206721, uint32_t(1)); }), TX(1477)}; invoke(t206719, NM(121), SITE(134694), t206720, uint32_t(2)); }); });
(void)({ const Value t206722 = P15_90998; ({ const Value t206723[] = {({ const Value t206724[] = {TX(9693)}; call(G.s_4029, undefined, t206724, uint32_t(1)); }), listed({Value(134.0), Value(142.0), Value(147.0)})}; invoke(t206722, NM(121), SITE(134695), t206723, uint32_t(2)); }); });
(void)({ const Value t206725 = P15_90998; ({ const Value t206726[] = {({ const Value t206727[] = {TX(9693)}; call(G.s_4029, undefined, t206727, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}), listed({Value(0.5), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.2)}), listed({Value(1.0), TX(1628), Value(0.25)})})}; invoke(t206725, NM(1848), SITE(134696), t206726, uint32_t(4)); }); });
(void)({ const Value t206728 = P15_90998; ({ const Value t206729[] = {({ const Value t206730[] = {Value(79.6), Value(56.0), Value(5.0), Value(4.0)}; call(G.ring4_4032, undefined, t206730, uint32_t(4)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t206728, NM(121), SITE(134697), t206729, uint32_t(2)); }); });
(void)({ const Value t206731 = P15_90998; ({ const Value t206732[] = {({ const Value t206733[] = {Value(79.6), Value(56.0), Value(4.7), Value(3.7)}; call(G.ring4_4032, undefined, t206733, uint32_t(4)); }), Value(0.5), listed({Value(146.0), Value(154.0), Value(159.0)}), Value(0.85)}; invoke(t206731, NM(1847), SITE(134698), t206732, uint32_t(4)); }); });
(void)({ const Value t206734 = P15_90998; ({ const Value t206735[] = {TX(202), ({ const Value t206736[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring4_4032, undefined, t206736, uint32_t(4)); }), listed({Value(130.0), Value(141.0), Value(149.0)})}; invoke(t206734, NM(272), SITE(134699), t206735, uint32_t(3)); }); });
(void)({ const Value t206737 = P15_90998; ({ const Value t206738[] = {({ const Value t206739[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring4_4032, undefined, t206739, uint32_t(4)); }), Value(53.0), Value(59.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.4)})})}; invoke(t206737, NM(1848), SITE(134700), t206738, uint32_t(4)); }); });
for (Walk t206740(listed({listed({Value(69.8), Value(54.2), Value(3.5)}), listed({Value(62.8), Value(52.4), Value(2.8)})})); t206740.next();) { const Value t206741 = listOf(t206740.now()); Value x_91006 = element(t206741, 0.0); Value y_91007 = element(t206741, 1.0); Value r_91008 = element(t206741, 2.0);
{
(void)({ const Value t206742 = P15_90998; ({ const Value t206743[] = {({ const Value t206744[] = {glue({Value((num(x_91006) - num(r_91008))), TX(1), Value((num(y_91007) - 2.6)), TX(9318), add(x_91006, r_91008), TX(1), Value((num(y_91007) - 2.0)), TX(9318), Value((num(add(x_91006, r_91008)) - 0.3)), TX(1), add(y_91007, Value(1.6)), TX(220), x_91006, TX(1), Value((num(add(y_91007, r_91008)) - 0.4)), TX(220), Value(((num(x_91006) - num(r_91008)) + 0.4)), TX(1), add(y_91007, Value(0.8)), TX(9619)})}; call(G.s_4029, undefined, t206744, uint32_t(1)); }), listed({Value(116.0), Value(124.0), Value(130.0)})}; invoke(t206742, NM(121), SITE(134701), t206743, uint32_t(2)); }); });
(void)({ const Value t206745 = P15_90998; ({ const Value t206746[] = {TX(202), ({ const Value t206747[] = {glue({Value(((num(x_91006) - num(r_91008)) + 1.2)), TX(1), Value((num(y_91007) - 1.8)), TX(9318), Value((num(add(x_91006, r_91008)) - 1.2)), TX(1), Value((num(y_91007) - 1.4)), TX(9318), Value((num(add(x_91006, r_91008)) - 1.4)), TX(1), add(y_91007, Value(1.0)), TX(220), x_91006, TX(1), Value((num(add(y_91007, r_91008)) - 1.5)), TX(220), Value(((num(x_91006) - num(r_91008)) + 1.5)), TX(1), add(y_91007, Value(0.4)), TX(9619)})}; call(G.s_4029, undefined, t206747, uint32_t(1)); }), listed({Value(176.0), Value(184.0), Value(189.0)})}; invoke(t206745, NM(272), SITE(134702), t206746, uint32_t(3)); }); });
(void)({ const Value t206748 = P15_90998; ({ const Value t206749[] = {glue({TX(1694), x_91006, TX(1), Value((num(y_91007) - 2.0)), TX(9694), add(y_91007, Value(1.6))}), Value(0.3), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t206748, NM(1847), SITE(134703), t206749, uint32_t(4)); }); });
}
}
(void)({ const Value t206750 = P15_90998; ({ const Value t206751[] = {TX(1905), ({ const Value t206752[] = {TX(9695)}; call(G.s_4029, undefined, t206752, uint32_t(1)); }), listed({Value(196.0), Value(172.0), Value(146.0)})}; invoke(t206750, NM(272), SITE(134704), t206751, uint32_t(3)); }); });
(void)({ const Value t206753 = P15_90998; ({ const Value t206754[] = {TX(8928), ({ const Value t206755[] = {TX(9696)}; call(G.s_4029, undefined, t206755, uint32_t(1)); }), listed({Value(232.0), Value(237.0), Value(239.0)})}; invoke(t206753, NM(272), SITE(134705), t206754, uint32_t(3)); }); });
(void)({ const Value t206756 = P15_90998; ({ const Value t206757[] = {({ const Value t206758[] = {L3_91001}; call(G.s_4029, undefined, t206758, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t206756, NM(1847), SITE(134706), t206757, uint32_t(4)); }); });
Value M7_91002 = TX(9697);
(void)({ const Value t206759 = P15_90998; ({ const Value t206760[] = {({ const Value t206761[] = {M7_91002}; call(G.s_4029, undefined, t206761, uint32_t(1)); }), TX(1477)}; invoke(t206759, NM(121), SITE(134707), t206760, uint32_t(2)); }); });
(void)({ const Value t206762 = P15_90998; ({ const Value t206763[] = {({ const Value t206764[] = {M7_91002}; call(G.s_4029, undefined, t206764, uint32_t(1)); }), Value(23.0), Value(52.0), listed({listed({Value(0.0), listed({Value(36.0), Value(40.0), Value(43.0)}), Value(0.8)}), listed({Value(0.3), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.6)})})}; invoke(t206762, NM(1848), SITE(134708), t206763, uint32_t(4)); }); });
(void)({ const Value t206765 = P15_90998; ({ const Value t206766[] = {({ const Value t206767[] = {M7_91002}; call(G.s_4029, undefined, t206767, uint32_t(1)); }), Value(0.5), TX(1409), Value(0.4)}; invoke(t206765, NM(1847), SITE(134709), t206766, uint32_t(4)); }); });
(void)({ const Value t206768 = P15_90998; ({ const Value t206769[] = {({ const Value t206770[] = {TX(9698)}; call(G.s_4029, undefined, t206770, uint32_t(1)); }), Value(1.1), TX(1470), Value(0.8)}; invoke(t206768, NM(1847), SITE(134710), t206769, uint32_t(4)); }); });
{ double y_91009 = 26.0;
for (; (y_91009 < 46.0); (void)(y_91009 = (y_91009 + 2.0))) {
(void)({ const Value t206772 = P15_90998; ({ const Value t206773[] = {glue({TX(1694), ({ const Value t206774[] = {Value((46.0 + ((y_91009 - 26.0) * 0.36)))}; call(G.n2_4027, undefined, t206774, uint32_t(1)); }), TX(1), Value(y_91009), TX(2547), ({ const Value t206775[] = {Value((80.0 + Jmin(7.0, ((y_91009 - 26.0) * 0.5))))}; call(G.n2_4027, undefined, t206775, uint32_t(1)); }), TX(1), ({ const Value t206776[] = {Value((y_91009 + 2.2))}; call(G.n2_4027, undefined, t206776, uint32_t(1)); })}), Value(0.25), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.45)}; invoke(t206772, NM(1847), SITE(134711), t206773, uint32_t(4)); }); });
} }
{ double x_91010 = 48.0;
for (; (x_91010 < 84.0); (void)(x_91010 = (x_91010 + 2.6))) {
(void)({ const Value t206778 = P15_90998; ({ const Value t206779[] = {glue({TX(1694), Value(x_91010), TX(1), ({ const Value t206780[] = {Value((26.0 + (Jmax(0.0, (52.0 - x_91010)) * 0.9)))}; call(G.n2_4027, undefined, t206780, uint32_t(1)); }), TX(2547), ({ const Value t206781[] = {Value((x_91010 + 1.0))}; call(G.n2_4027, undefined, t206781, uint32_t(1)); }), TX(1), ({ const Value t206782[] = {Value((46.0 - (Jmax(0.0, (53.0 - x_91010)) * 2.0)))}; call(G.n2_4027, undefined, t206782, uint32_t(1)); })}), Value(0.2), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.35)}; invoke(t206778, NM(1847), SITE(134712), t206779, uint32_t(4)); }); });
} }
for (Walk t206783(listed({listed({Value(48.8), Value(39.4), Value(88.0), Value(46.4)}), listed({Value(45.6), Value(32.8), Value(87.0), Value(39.2)}), listed({Value(43.2), Value(26.4), Value(84.0), Value(31.8)})})); t206783.next();) { const Value t206784 = listOf(t206783.now()); Value a2_91011 = element(t206784, 0.0); Value b_91012 = element(t206784, 1.0); Value c2_91013 = element(t206784, 2.0); Value d_91014 = element(t206784, 3.0);
{
(void)({ const Value t206785 = P15_90998; ({ const Value t206786[] = {({ const Value t206787[] = {glue({a2_91011, TX(1), b_91012, TX(9318), Value((num(add(a2_91011, c2_91013)) / 2.0)), TX(1), Value((({ double t206788 = (num(b_91012) * 0.25); (t206788 + (num(d_91014) * 0.75)); }) - 0.2)), TX(220), c2_91013, TX(1), d_91014, TX(9318), Value((num(c2_91013) - 0.3)), TX(1), Value((num(d_91014) - 2.4)), TX(9318), Value((num(add(a2_91011, c2_91013)) / 2.0)), TX(1), Value((({ double t206789 = (num(b_91012) * 0.25); (t206789 + (num(d_91014) * 0.75)); }) - 2.6)), TX(220), Value((num(a2_91011) - 0.9)), TX(1), Value((num(b_91012) - 2.2)), TX(9319)})}; call(G.s_4029, undefined, t206787, uint32_t(1)); }), listed({Value(27.0), Value(30.0), Value(32.0)})}; invoke(t206785, NM(121), SITE(134713), t206786, uint32_t(2)); }); });
(void)({ const Value t206790 = P15_90998; ({ const Value t206791[] = {({ const Value t206792[] = {glue({a2_91011, TX(1), b_91012, TX(9318), Value((num(add(a2_91011, c2_91013)) / 2.0)), TX(1), Value((({ double t206793 = (num(b_91012) * 0.25); (t206793 + (num(d_91014) * 0.75)); }) - 0.2)), TX(220), c2_91013, TX(1), d_91014, TX(1450)})}; call(G.s_4029, undefined, t206792, uint32_t(1)); }), Value(0.55), TX(1476), Value(0.85)}; invoke(t206790, NM(1847), SITE(134714), t206791, uint32_t(4)); }); });
}
}
Value F6_91003 = ({ const Value t206794[] = {TX(9699)}; call(G.m_4030, undefined, t206794, uint32_t(1)); }); Value I2_91004 = ({ const Value t206795[] = {TX(9700)}; call(G.m_4030, undefined, t206795, uint32_t(1)); });
(void)({ const Value t206796 = P15_90998; ({ const Value t206797[] = {F6_91003, TX(1476)}; invoke(t206796, NM(196), SITE(134715), t206797, uint32_t(2)); }); });
(void)({ const Value t206798 = P15_90998; ({ const Value t206799[] = {F6_91003, Value(20.0), Value(57.0), listed({listed({Value(0.0), listed({Value(110.0), Value(119.0), Value(125.0)}), Value(0.9)}), listed({Value(0.4), listed({Value(180.0), Value(188.0), Value(193.0)}), Value(0.3)}), listed({Value(0.9), TX(1628), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(105.0), Value(111.0)}), Value(0.7)})})}; invoke(t206798, NM(251), SITE(134716), t206799, uint32_t(4)); }); });
(void)({ const Value t206800 = P15_90998; ({ const Value t206801[] = {F6_91003, Value(0.4), TX(2550), Value(0.8)}; invoke(t206800, NM(198), SITE(134717), t206801, uint32_t(4)); }); });
(void)({ const Value t206802 = P15_90998; ({ const Value t206803[] = {I2_91004, TX(1477)}; invoke(t206802, NM(196), SITE(134718), t206803, uint32_t(2)); }); });
(void)({ const Value t206804 = P15_90998; ({ const Value t206805[] = {I2_91004, Value(21.0), Value(56.0), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.8), TX(1477)}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t206804, NM(251), SITE(134719), t206805, uint32_t(4)); }); });
for (Walk t206806(row({22.4, 24.0, 25.6, 28.6, 30.2, 31.6, 34.4, 35.8, 51.8, 53.2, 54.8})); t206806.next();) { Value y_91015 = t206806.now();
(void)({ const Value t206807 = P15_90998; ({ const Value t206808[] = {glue({TX(1694), ({ const Value t206809[] = {Value((-(38.0 + ((num(y_91015) - 22.0) * 0.23))))}; call(G.n2_4027, undefined, t206809, uint32_t(1)); }), TX(1), y_91015, TX(9354), ({ const Value t206810[] = {Value((38.0 + ((num(y_91015) - 22.0) * 0.23)))}; call(G.n2_4027, undefined, t206810, uint32_t(1)); })}), Value(0.25), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.7)}; invoke(t206807, NM(198), SITE(134720), t206808, uint32_t(4)); }); });
}
(void)({ const Value t206811 = P15_90998; ({ const Value t206812[] = {({ const Value t206813[] = {TX(9701)}; call(G.m_4030, undefined, t206813, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t206811, NM(196), SITE(134721), t206812, uint32_t(2)); }); });
(void)({ const Value t206814 = P15_90998; ({ const Value t206815[] = {({ const Value t206816[] = {TX(9701)}; call(G.m_4030, undefined, t206816, uint32_t(1)); }), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.35)})})}; invoke(t206814, NM(251), SITE(134722), t206815, uint32_t(4)); }); });
for (Walk t206817(listed({listed({Value(50.2), Value(45.4)}), listed({Value(37.6), Value(42.6)}), listed({Value(32.7), Value(41.4)}), listed({Value(27.1), Value(40.2)})})); t206817.next();) { const Value t206818 = listOf(t206817.now()); Value y_91016 = element(t206818, 0.0); Value w_91017 = element(t206818, 1.0);
{
(void)({ const Value t206819 = P15_90998; ({ const Value t206820[] = {glue({TX(1694), Value((-num(w_91017))), TX(1), y_91016, TX(9354), w_91017}), Value(0.9), TX(1476), Value(1.0)}; invoke(t206819, NM(198), SITE(134723), t206820, uint32_t(4)); }); });
(void)({ const Value t206821 = P15_90998; ({ const Value t206822[] = {glue({TX(1694), Value((-num(w_91017))), TX(1), Value((num(y_91016) - 0.55)), TX(9354), w_91017}), Value(0.35), TX(1477), Value(0.7)}; invoke(t206821, NM(198), SITE(134724), t206822, uint32_t(4)); }); });
}
}
for (Walk t206823(listed({listed({Value(21.4), Value(37.4)}), listed({Value(50.2), Value(55.8)})})); t206823.next();) { const Value t206824 = listOf(t206823.now()); Value a2_91018 = element(t206824, 0.0); Value b_91019 = element(t206824, 1.0);
for (Walk t206825(listed({Value(7.2), Value(21.8), Value(36.2)})); t206825.next();) { Value x_91020 = t206825.now();
{

(void)({ const Value t206826 = P15_90998; ({ const Value t206827[] = {glue({TX(1694), f15412(a2_91018, x_91020), TX(1), a2_91018, TX(2547), f15412(b_91019, x_91020), TX(1), b_91019}), Value(0.75), TX(1476), Value(0.95)}; invoke(t206826, NM(1847), SITE(134725), t206827, uint32_t(4)); }); });
(void)({ const Value t206828 = P15_90998; ({ const Value t206829[] = {glue({TX(1694), add(f15412(a2_91018, x_91020), Value(0.5)), TX(1), a2_91018, TX(2547), add(f15412(b_91019, x_91020), Value(0.5)), TX(1), b_91019}), Value(0.3), TX(1477), Value(0.7)}; invoke(t206828, NM(1847), SITE(134726), t206829, uint32_t(4)); }); });
}
}
}
(void)({ const Value t206830 = P15_90998; ({ const Value t206831[] = {Value(0.0), Value(43.9), Value(52.0), Value(11.0)}; invoke(t206830, NM(600), SITE(134727), t206831, uint32_t(4)); }); });
(void)({ const Value t206832[] = {P15_90998, B13_90999, Value(12.0), Value(24.0), TX(1409), Value(0.16)}; call(G.band4_4035, undefined, t206832, uint32_t(6)); });
Value U2_91005 = ({ const Value t206833[] = {TX(9702)}; call(G.m_4030, undefined, t206833, uint32_t(1)); });
(void)({ const Value t206834 = P15_90998; ({ const Value t206835[] = {U2_91005, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t206834, NM(196), SITE(134728), t206835, uint32_t(2)); }); });
(void)({ const Value t206836 = P15_90998; ({ const Value t206837[] = {U2_91005, Value(9.4), Value(17.6), listed({listed({Value(0.0), TX(1477), Value(0.7)}), listed({Value(0.7), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.7)})})}; invoke(t206836, NM(251), SITE(134729), t206837, uint32_t(4)); }); });
(void)({ const Value t206838 = P15_90998; ({ const Value t206839[] = {({ const Value t206840[] = {TX(9703)}; call(G.s_4029, undefined, t206840, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t206838, NM(198), SITE(134730), t206839, uint32_t(4)); }); });
for (Walk t206841(listed({listed({Value(37.0), Value(17.8)}), listed({Value(80.6), Value(21.6)})})); t206841.next();) { const Value t206842 = listOf(t206841.now()); Value x_91023 = element(t206842, 0.0); Value y_91024 = element(t206842, 1.0);
(void)({ const Value t206843 = P15_90998; ({ const Value t206844[] = {({ const Value t206845[] = {x_91023, y_91024, Value(0.9)}; call(G.ring4_4032, undefined, t206845, uint32_t(3)); }), Value(0.3), TX(2550), Value(0.6)}; invoke(t206843, NM(1847), SITE(134731), t206844, uint32_t(4)); }); });
}
return undefined;
}
// front 125052
Value w15444(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91296 = c[0]; 
Value B13_91297 = ({ const Value t209004[] = {G.S42_4046, TX(10090)}; call(G.hull4_4031, undefined, t209004, uint32_t(2)); });
(void)({ const Value t209005 = P15_91296; ({ const Value t209006[] = {Value(82.6), Value(36.2), Value(27.5)}; invoke(t209005, NM(568), SITE(135502), t209006, uint32_t(3)); }); });
(void)({ const Value t209007 = P15_91296; ({ const Value t209008[] = {({ const Value t209009[] = {TX(10091)}; call(G.m_4030, undefined, t209009, uint32_t(1)); }), TX(1477)}; invoke(t209007, NM(196), SITE(135503), t209008, uint32_t(2)); }); });
(void)({ const Value t209010 = P15_91296; ({ const Value t209011[] = {B13_91297}; invoke(t209010, NM(196), SITE(135504), t209011, uint32_t(1)); }); });
(void)({ const Value t209012[] = {P15_91296, B13_91297, Value(197.0), Value(127.6), Value(18.0), Value(60.0)}; call(G.round10_4034, undefined, t209012, uint32_t(6)); });
(void)({ const Value t209013 = P15_91296; ({ const Value t209014[] = {({ const Value t209015[] = {TX(10092)}; call(G.s_4029, undefined, t209015, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t209013, NM(1847), SITE(135505), t209014, uint32_t(4)); }); });
(void)({ const Value t209016 = P15_91296; ({ const Value t209017[] = {({ const Value t209018[] = {TX(10093)}; call(G.m_4030, undefined, t209018, uint32_t(1)); }), TX(1477)}; invoke(t209016, NM(196), SITE(135506), t209017, uint32_t(2)); }); });
(void)({ const Value t209019 = P15_91296; ({ const Value t209020[] = {({ const Value t209021[] = {TX(10094)}; call(G.m_4030, undefined, t209021, uint32_t(1)); }), Value(93.0), Value(123.0), listed({listed({Value(0.0), TX(1464)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t209019, NM(251), SITE(135507), t209020, uint32_t(4)); }); });
(void)({ const Value t209022 = P15_91296; ({ const Value t209023[] = {({ const Value t209024[] = {TX(10095)}; call(G.s_4029, undefined, t209024, uint32_t(1)); }), TX(1477), Value(0.65)}; invoke(t209022, NM(196), SITE(135508), t209023, uint32_t(3)); }); });
(void)({ const Value t209025 = P15_91296; ({ const Value t209026[] = {({ const Value t209027[] = {TX(10096)}; call(G.s_4029, undefined, t209027, uint32_t(1)); }), Value(0.7), TX(1477), Value(1.0)}; invoke(t209025, NM(198), SITE(135509), t209026, uint32_t(4)); }); });
(void)({ const Value t209028 = P15_91296; ({ const Value t209029[] = {({ const Value t209030[] = {TX(10097)}; call(G.s_4029, undefined, t209030, uint32_t(1)); }), Value(0.8), TX(1477), Value(1.0)}; invoke(t209028, NM(198), SITE(135510), t209029, uint32_t(4)); }); });
(void)({ const Value t209031 = P15_91296; ({ const Value t209032[] = {({ const Value t209033[] = {TX(10098)}; call(G.s_4029, undefined, t209033, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.5)}; invoke(t209031, NM(1847), SITE(135511), t209032, uint32_t(4)); }); });
Value R4_91298 = ({ const Value t209034[] = {TX(10099)}; call(G.s_4029, undefined, t209034, uint32_t(1)); });
(void)({ const Value t209035 = P15_91296; ({ const Value t209036[] = {({ const Value t209037[] = {TX(10100)}; call(G.s_4029, undefined, t209037, uint32_t(1)); }), Value(1.4), TX(1470), Value(1.0)}; invoke(t209035, NM(1847), SITE(135512), t209036, uint32_t(4)); }); });
(void)({ const Value t209038 = P15_91296; ({ const Value t209039[] = {R4_91298}; invoke(t209038, NM(121), SITE(135513), t209039, uint32_t(1)); }); });
(void)({ const Value t209040 = P15_91296; ({ const Value t209041[] = {R4_91298, Value(94.0), Value(104.4), listed({listed({Value(0.0), TX(1816), Value(0.55)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t209040, NM(1848), SITE(135514), t209041, uint32_t(4)); }); });
(void)({ const Value t209042 = P15_91296; ({ const Value t209043[] = {R4_91298, Value(0.35), TX(2550), Value(0.6)}; invoke(t209042, NM(1847), SITE(135515), t209043, uint32_t(4)); }); });
Value K_91299 = ({ const Value t209044[] = {TX(10101)}; call(G.m_4030, undefined, t209044, uint32_t(1)); });
(void)({ const Value t209045 = P15_91296; ({ const Value t209046[] = {K_91299, Value(60.0), Value(91.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(0.35), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.36)})})}; invoke(t209045, NM(251), SITE(135516), t209046, uint32_t(4)); }); });
(void)({ const Value t209047 = P15_91296; ({ const Value t209048[] = {({ const Value t209049[] = {TX(10102)}; call(G.s_4029, undefined, t209049, uint32_t(1)); }), Value(80.0), Value(91.0), listed({listed({Value(0.0), TX(1470), Value(0.04)}), listed({Value(0.6), TX(1470), Value(0.34)}), listed({Value(1.0), TX(1470), Value(0.1)})})}; invoke(t209047, NM(1848), SITE(135517), t209048, uint32_t(4)); }); });
(void)({ const Value t209050 = P15_91296; ({ const Value t209051[] = {({ const Value t209052[] = {TX(10103)}; call(G.s_4029, undefined, t209052, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.4)}; invoke(t209050, NM(1847), SITE(135518), t209051, uint32_t(4)); }); });
(void)({ const Value t209053 = P15_91296; ({ const Value t209054[] = {({ const Value t209055[] = {TX(10104)}; call(G.s_4029, undefined, t209055, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.8)}; invoke(t209053, NM(198), SITE(135519), t209054, uint32_t(4)); }); });
(void)({ const Value t209056 = P15_91296; ({ const Value t209057[] = {TX(10105), Value(0.45), TX(2550), Value(0.75)}; invoke(t209056, NM(1847), SITE(135520), t209057, uint32_t(4)); }); });
(void)({ const Value t209058 = P15_91296; ({ const Value t209059[] = {({ const Value t209060[] = {TX(10106)}; call(G.s_4029, undefined, t209060, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t209058, NM(1847), SITE(135521), t209059, uint32_t(4)); }); });
(void)({ const Value t209061 = P15_91296; ({ const Value t209062[] = {({ const Value t209063[] = {TX(10107)}; call(G.s_4029, undefined, t209063, uint32_t(1)); }), Value(70.0), Value(86.0), listed({listed({Value(0.0), TX(1409), Value(0.02)}), listed({Value(1.0), TX(1409), Value(0.42)})})}; invoke(t209061, NM(1848), SITE(135522), t209062, uint32_t(4)); }); });
(void)({ const Value t209064 = P15_91296; ({ const Value t209065[] = {({ const Value t209066[] = {TX(10108)}; call(G.m_4030, undefined, t209066, uint32_t(1)); }), Value(48.0), Value(61.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.02)})})}; invoke(t209064, NM(251), SITE(135523), t209065, uint32_t(4)); }); });
Value A3_91300 = ({ const Value t209067[] = {TX(10109)}; call(G.s_4029, undefined, t209067, uint32_t(1)); });
(void)({ const Value t209068 = P15_91296; ({ const Value t209069[] = {A3_91300, TX(1477)}; invoke(t209068, NM(121), SITE(135524), t209069, uint32_t(2)); }); });
(void)({ const Value t209070 = P15_91296; ({ const Value t209071[] = {A3_91300, Value(64.0), Value(76.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(0.5), TX(1477), Value(0.2)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t209070, NM(1848), SITE(135525), t209071, uint32_t(4)); }); });
(void)({ const Value t209072 = P15_91296; ({ const Value t209073[] = {A3_91300, Value(0.4), TX(2550), Value(0.7)}; invoke(t209072, NM(1847), SITE(135526), t209073, uint32_t(4)); }); });
Value L3_91301 = ({ const Value t209074[] = {TX(10110)}; call(G.s_4029, undefined, t209074, uint32_t(1)); });
(void)({ const Value t209075 = P15_91296; ({ const Value t209076[] = {L3_91301, listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t209075, NM(121), SITE(135527), t209076, uint32_t(2)); }); });
(void)({ const Value t209077 = P15_91296; ({ const Value t209078[] = {L3_91301, Value(52.0), Value(78.0), listed({listed({Value(0.0), listed({Value(150.0), Value(160.0), Value(167.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(107.0)}), Value(0.25)}), listed({Value(0.7), TX(1477), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(158.0)}), Value(0.4)})})}; invoke(t209077, NM(1848), SITE(135528), t209078, uint32_t(4)); }); });
(void)({ const Value t209079 = P15_91296; ({ const Value t209080[] = {({ const Value t209081[] = {Value(75.6), Value(66.6), Value(5.2)}; call(G.ring4_4032, undefined, t209081, uint32_t(3)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t209079, NM(121), SITE(135529), t209080, uint32_t(2)); }); });
(void)({ const Value t209082 = P15_91296; ({ const Value t209083[] = {TX(202), ({ const Value t209084[] = {Value(75.6), Value(66.6), Value(4.4)}; call(G.ring4_4032, undefined, t209084, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(192.0)})}; invoke(t209082, NM(272), SITE(135530), t209083, uint32_t(3)); }); });
(void)({ const Value t209085 = P15_91296; ({ const Value t209086[] = {({ const Value t209087[] = {Value(75.6), Value(66.6), Value(2.6)}; call(G.ring4_4032, undefined, t209087, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(108.0), Value(115.0)}), Value(0.8)}; invoke(t209085, NM(1847), SITE(135531), t209086, uint32_t(4)); }); });
{ double q2_91307 = 0.0;
for (; (q2_91307 < 3.0); (q2_91307 = (q2_91307 + 1.0))) {
(void)({ const Value t209089 = P15_91296; ({ const Value t209090[] = {({ const Value t209091[] = {Value((80.6 + (q2_91307 * 0.5))), Value((75.4 - (q2_91307 * 1.9))), Value(4.2), Value(1.0), Value(0.4)}; call(G.box5_4033, undefined, t209091, uint32_t(5)); }), listed({Value(206.0), Value(214.0), Value(219.0)})}; invoke(t209089, NM(121), SITE(135532), t209090, uint32_t(2)); }); });
} }
(void)({ const Value t209092 = P15_91296; ({ const Value t209093[] = {TX(1905), ({ const Value t209094[] = {TX(10111)}; call(G.s_4029, undefined, t209094, uint32_t(1)); }), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t209092, NM(272), SITE(135533), t209093, uint32_t(3)); }); });
(void)({ const Value t209095 = P15_91296; ({ const Value t209096[] = {TX(8928), ({ const Value t209097[] = {TX(10112)}; call(G.s_4029, undefined, t209097, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(167.0)})}; invoke(t209095, NM(272), SITE(135534), t209096, uint32_t(3)); }); });
(void)({ const Value t209098 = P15_91296; ({ const Value t209099[] = {L3_91301, Value(0.5), TX(2550), Value(0.9)}; invoke(t209098, NM(1847), SITE(135535), t209099, uint32_t(4)); }); });
Value M7_91302 = ({ const Value t209100[] = {TX(10113)}; call(G.m_4030, undefined, t209100, uint32_t(1)); });
(void)({ const Value t209101 = P15_91296; ({ const Value t209102[] = {M7_91302, TX(1477)}; invoke(t209101, NM(196), SITE(135536), t209102, uint32_t(2)); }); });
(void)({ const Value t209103 = P15_91296; ({ const Value t209104[] = {M7_91302, Value(0.5), TX(2550), Value(0.8)}; invoke(t209103, NM(198), SITE(135537), t209104, uint32_t(4)); }); });
Value N8_91303 = ({ const Value t209105[] = {TX(10114)}; call(G.m_4030, undefined, t209105, uint32_t(1)); });
(void)({ const Value t209106 = P15_91296; ({ const Value t209107[] = {N8_91303, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t209106, NM(196), SITE(135538), t209107, uint32_t(2)); }); });
{ double y_91308 = 26.2; double q2_91309 = 0.0;
for (; (y_91308 < 47.4); (void)(y_91308 = (y_91308 + 1.2)), (q2_91309 = (q2_91309 + 1.0))) {
{ double x_91310 = (Jmod(q2_91309, 2.0) * 1.1);
for (; (x_91310 < 60.0); (void)(x_91310 = (x_91310 + 2.2))) {
if ((x_91310 < 0.1)) {
(void)({ const Value t209110 = P15_91296; ({ const Value t209111[] = {glue({TX(10115), Value(y_91308), TX(2575), Value((y_91308 + 0.5)), TX(10116), Value(y_91308), TX(2575), Value((y_91308 - 0.5)), TX(2548)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t209110, NM(196), SITE(135539), t209111, uint32_t(3)); }); });
} else {
if (({ double t209112 = x_91310; (t209112 < ((y_91308 < 32.0) ? (42.0 + ((y_91308 - 25.4) * 1.6)) : (52.6 + ((y_91308 - 32.0) * 0.52)))); })) {
(void)({ const Value t209113 = P15_91296; ({ const Value t209114[] = {glue({TX(1694), Value((x_91310 - 0.9)), TX(1), Value(y_91308), TX(2547), Value(x_91310), TX(1), Value((y_91308 + 0.5)), TX(2547), Value((x_91310 + 0.9)), TX(1), Value(y_91308), TX(2547), Value(x_91310), TX(1), Value((y_91308 - 0.5)), TX(2548)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t209113, NM(121), SITE(135540), t209114, uint32_t(3)); }); });
}
}
} }
} }
(void)({ const Value t209115 = P15_91296; ({ const Value t209116[] = {({ const Value t209117[] = {TX(10117)}; call(G.s_4029, undefined, t209117, uint32_t(1)); }), Value(0.6), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t209115, NM(198), SITE(135541), t209116, uint32_t(4)); }); });
Value T5_91304 = ({ const Value t209118[] = {TX(10118)}; call(G.s_4029, undefined, t209118, uint32_t(1)); });
(void)({ const Value t209119 = P15_91296; ({ const Value t209120[] = {T5_91304, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t209119, NM(121), SITE(135542), t209120, uint32_t(2)); }); });
(void)({ const Value t209121 = P15_91296; ({ const Value t209122[] = {T5_91304, Value(20.0), Value(48.0), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(0.6), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.4)})})}; invoke(t209121, NM(1848), SITE(135543), t209122, uint32_t(4)); }); });
(void)({ const Value t209123 = P15_91296; ({ const Value t209124[] = {({ const Value t209125[] = {TX(10119)}; call(G.s_4029, undefined, t209125, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t209123, NM(1847), SITE(135544), t209124, uint32_t(4)); }); });
{ double y_91311 = 27.0; double q2_91312 = 0.0;
for (; (y_91311 < 46.6); (void)(y_91311 = (y_91311 + 1.2)), (q2_91312 = (q2_91312 + 1.0))) {
{ double x_91313 = (58.0 + (Jmod(q2_91312, 2.0) * 1.1));
for (; (x_91313 < 74.0); (void)(x_91313 = (x_91313 + 2.2))) {
if ((({ double t209128 = x_91313; (t209128 > (57.6 + ((y_91311 - 27.0) * 0.42))); }) && ({ double t209129 = x_91313; (t209129 < (66.6 + ((y_91311 - 26.0) * 0.44))); }))) {
(void)({ const Value t209130 = P15_91296; ({ const Value t209131[] = {glue({TX(1694), Value((x_91313 - 0.9)), TX(1), Value(y_91311), TX(2547), Value(x_91313), TX(1), Value((y_91311 + 0.5)), TX(2547), Value((x_91313 + 0.9)), TX(1), Value(y_91311), TX(2547), Value(x_91313), TX(1), Value((y_91311 - 0.5)), TX(2548)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t209130, NM(121), SITE(135545), t209131, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t209132 = P15_91296; ({ const Value t209133[] = {({ const Value t209134[] = {TX(10120)}; call(G.s_4029, undefined, t209134, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t209132, NM(121), SITE(135546), t209133, uint32_t(2)); }); });
(void)({ const Value t209135[] = {P15_91296, ({ const Value t209136[] = {TX(10121)}; call(G.m_4030, undefined, t209136, uint32_t(1)); }), Value(46.0), Value(53.0), TX(1409), Value(0.3)}; call(G.band4_4035, undefined, t209135, uint32_t(6)); });
(void)({ const Value t209137 = P15_91296; ({ const Value t209138[] = {({ const Value t209139[] = {TX(10122)}; call(G.s_4029, undefined, t209139, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.45)}; invoke(t209137, NM(198), SITE(135547), t209138, uint32_t(4)); }); });
(void)({ const Value t209140 = P15_91296; ({ const Value t209141[] = {({ const Value t209142[] = {TX(10123)}; call(G.s_4029, undefined, t209142, uint32_t(1)); }), Value(24.0), Value(46.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.7), TX(1470), Value(0.06)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t209140, NM(1848), SITE(135548), t209141, uint32_t(4)); }); });
Value Y_91305 = ({ const Value t209143[] = {TX(10124)}; call(G.m_4030, undefined, t209143, uint32_t(1)); });
(void)({ const Value t209144 = P15_91296; ({ const Value t209145[] = {Y_91305}; invoke(t209144, NM(196), SITE(135549), t209145, uint32_t(1)); }); });
(void)({ const Value t209146 = P15_91296; ({ const Value t209147[] = {Y_91305, Value(13.6), Value(26.0), listed({listed({Value(0.0), TX(1816), Value(0.75)}), listed({Value(0.2), TX(1470), Value(0.3)}), listed({Value(0.36), TX(1409), Value(0.22)}), listed({Value(1.0), TX(1470), Value(0.3)})})}; invoke(t209146, NM(251), SITE(135550), t209147, uint32_t(4)); }); });
(void)({ const Value t209148 = P15_91296; ({ const Value t209149[] = {({ const Value t209150[] = {TX(10125)}; call(G.s_4029, undefined, t209150, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.6)}; invoke(t209148, NM(198), SITE(135551), t209149, uint32_t(4)); }); });
Value W9_91306 = ({ const Value t209151[] = {TX(10126)}; call(G.s_4029, undefined, t209151, uint32_t(1)); });
(void)({ const Value t209152 = P15_91296; ({ const Value t209153[] = {W9_91306, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t209152, NM(121), SITE(135552), t209153, uint32_t(2)); }); });
(void)({ const Value t209154 = P15_91296; ({ const Value t209155[] = {W9_91306, Value(14.0), Value(28.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t209154, NM(1848), SITE(135553), t209155, uint32_t(4)); }); });
(void)({ const Value t209156 = P15_91296; ({ const Value t209157[] = {({ const Value t209158[] = {TX(10127)}; call(G.s_4029, undefined, t209158, uint32_t(1)); }), Value(0.35), listed({Value(118.0), Value(124.0), Value(128.0)}), Value(0.7)}; invoke(t209156, NM(1847), SITE(135554), t209157, uint32_t(4)); }); });
return undefined;
}
// front 125963
Value w15503(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91637 = c[0]; 
(void)({ const Value t210867 = P15_91637; ({ const Value t210868[] = {({ const Value t210869[] = {Value((-58.0)), Value(14.0), Value(116.0), Value(14.0)}; call(G.box6_4059, undefined, t210869, uint32_t(4)); }), TX(1477)}; invoke(t210867, NM(196), SITE(136125), t210868, uint32_t(2)); }); });
(void)({ const Value t210870 = P15_91637; ({ const Value t210871[] = {Value(70.4), Value(28.9), Value(19.0)}; invoke(t210870, NM(568), SITE(136126), t210871, uint32_t(3)); }); });
(void)({ const Value t210872 = P15_91637; ({ const Value t210873[] = {({ const Value t210874[] = {G.E56f_4088}; call(G.half2_4054, undefined, t210874, uint32_t(1)); }), TX(1499)}; invoke(t210872, NM(196), SITE(136127), t210873, uint32_t(2)); }); });
(void)({ const Value t210875[] = {P15_91637, ({ const Value t210876[] = {TX(10404)}; call(G.half2_4054, undefined, t210876, uint32_t(1)); }), ({ const Value t210877[] = {TX(10405)}; call(G.half2_4054, undefined, t210877, uint32_t(1)); }), Value(80.0), Value(110.0)}; call(G.pane5_4063, undefined, t210875, uint32_t(5)); });
(void)({ const Value t210878 = P15_91637; ({ const Value t210879[] = {({ const Value t210880[] = {TX(10406)}; call(G.shut_4056, undefined, t210880, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.75)}; invoke(t210878, NM(121), SITE(136128), t210879, uint32_t(3)); }); });
(void)({ const Value t210881 = P15_91637; ({ const Value t210882[] = {({ const Value t210883[] = {Value((-11.4)), Value(102.0), Value(23.0), Value(6.4), Value(2.4)}; call(G.box6_4059, undefined, t210883, uint32_t(5)); }), TX(1477), Value(0.85)}; invoke(t210881, NM(196), SITE(136129), t210882, uint32_t(3)); }); });
Value b_91638 = ({ const Value t210884[] = {TX(10407)}; call(G.half2_4054, undefined, t210884, uint32_t(1)); });
(void)({ const Value t210885 = P15_91637; ({ const Value t210886[] = {b_91638}; invoke(t210885, NM(196), SITE(136130), t210886, uint32_t(1)); }); });
(void)({ const Value t210887 = P15_91637; ({ const Value t210888[] = {b_91638, Value(17.0), Value(82.0), listed({listed({Value(0.0), TX(1816), Value(0.85)}), listed({Value(0.18), TX(1816), Value(0.42)}), listed({Value(0.4), TX(1816), Value(0.04)}), listed({Value(0.62), TX(1409), Value(0.05)}), listed({Value(0.66), TX(1409), Value(0.4)}), listed({Value(0.86), TX(1409), Value(0.22)}), listed({Value(1.0), TX(1409), Value(0.02)})})}; invoke(t210887, NM(251), SITE(136131), t210888, uint32_t(4)); }); });
(void)({ const Value t210889 = P15_91637; ({ const Value t210890[] = {b_91638, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1816), Value(0.6)}), listed({Value(0.09), TX(1816), Value(0.2)}), listed({Value(0.2), TX(1816), Value(0.0)}), listed({Value(0.8), TX(1816), Value(0.0)}), listed({Value(0.91), TX(1816), Value(0.2)}), listed({Value(1.0), TX(1816), Value(0.6)})})}; invoke(t210889, NM(1846), SITE(136132), t210890, uint32_t(4)); }); });
(void)({ const Value t210891 = P15_91637; ({ const Value t210892[] = {({ const Value t210893[] = {TX(10408)}; call(G.half2_4054, undefined, t210893, uint32_t(1)); }), TX(1477), Value(0.85)}; invoke(t210891, NM(196), SITE(136133), t210892, uint32_t(3)); }); });
(void)({ const Value t210894 = P15_91637; ({ const Value t210895[] = {({ const Value t210896[] = {TX(10409)}; call(G.run4_4057, undefined, t210896, uint32_t(1)); }), Value(0.9), TX(1477), Value(0.9)}; invoke(t210894, NM(1847), SITE(136134), t210895, uint32_t(4)); }); });
(void)({ const Value t210897 = P15_91637; ({ const Value t210898[] = {({ const Value t210899[] = {TX(10410)}; call(G.arch2_4055, undefined, t210899, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t210897, NM(198), SITE(136135), t210898, uint32_t(4)); }); });
(void)({ const Value t210900 = P15_91637; ({ const Value t210901[] = {({ const Value t210902[] = {TX(10411)}; call(G.run4_4057, undefined, t210902, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.75)}; invoke(t210900, NM(1847), SITE(136136), t210901, uint32_t(4)); }); });
(void)({ const Value t210903 = P15_91637; ({ const Value t210904[] = {({ const Value t210905[] = {TX(10412)}; call(G.run4_4057, undefined, t210905, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.28)}; invoke(t210903, NM(1847), SITE(136137), t210904, uint32_t(4)); }); });
(void)({ const Value t210906 = P15_91637; ({ const Value t210907[] = {({ const Value t210908[] = {Value(0.0), Value(77.4), Value(17.6), Value(4.0)}; call(G.ov2_4058, undefined, t210908, uint32_t(4)); }), Value(73.0), Value(81.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.5), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t210906, NM(251), SITE(136138), t210907, uint32_t(4)); }); });
Value lid6_91639 = ({ const Value t210909[] = {TX(10413)}; call(G.shut_4056, undefined, t210909, uint32_t(1)); });
(void)({ const Value t210910 = P15_91637; ({ const Value t210911[] = {lid6_91639, Value(61.0), Value(71.6), listed({listed({Value(0.0), TX(1409), Value(0.16)}), listed({Value(1.0), TX(1409), Value(0.02)})})}; invoke(t210910, NM(1848), SITE(136139), t210911, uint32_t(4)); }); });
(void)({ const Value t210912 = P15_91637; ({ const Value t210913[] = {lid6_91639, Value(0.5), TX(2550), Value(0.75)}; invoke(t210912, NM(1847), SITE(136140), t210913, uint32_t(4)); }); });
if (truthy(({ const Value t210914[] = {P15_91637}; call(G.LIT4_4069, undefined, t210914, uint32_t(1)); }))) {
{
(void)({ const Value t210915 = P15_91637; ({ const Value t210916[] = {({ const Value t210917[] = {TX(10414)}; call(G.shut_4056, undefined, t210917, uint32_t(1)); }), Value(60.0), Value(80.0), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.7), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t210915, NM(1848), SITE(136141), t210916, uint32_t(4)); }); });
(void)({ const Value t210918 = P15_91637; ({ const Value t210919[] = {({ const Value t210920[] = {Value(50.2), Value(70.0), Value(9.0)}; call(G.ov2_4058, undefined, t210920, uint32_t(3)); }), TX(1477)}; invoke(t210918, NM(121), SITE(136142), t210919, uint32_t(2)); }); });
(void)({ const Value t210921 = P15_91637; ({ const Value t210922[] = {TX(202), ({ const Value t210923[] = {Value(50.2), Value(70.0), Value(7.8)}; call(G.ov2_4058, undefined, t210923, uint32_t(3)); })}; invoke(t210921, NM(272), SITE(136143), t210922, uint32_t(2)); }); });
}
} else {
(void)({ Value t210925; t210925 = ({ const Value t210926 = get(get(P15_91637, NM(137), SITE(136144)), NM(495), SITE(136145)); if (t210926.none()) goto L210924; ({ const Value t210927[] = {made(SHAPE(2100), {TX(202), listed({Value(42.4), Value(62.2), Value(58.0), Value(77.8)})})}; invoke(t210926, NM(2), SITE(136146), t210927, uint32_t(1)); }); }); L210924: t210925; });
}
(void)({ const Value t210928 = P15_91637; ({ const Value t210929[] = {({ const Value t210930[] = {TX(10415)}; call(G.arch2_4055, undefined, t210930, uint32_t(1)); }), Value(0.6), TX(2550), Value(0.8)}; invoke(t210928, NM(198), SITE(136147), t210929, uint32_t(4)); }); });
(void)({ const Value t210931 = P15_91637; ({ const Value t210932[] = {({ const Value t210933[] = {TX(10416)}; call(G.half2_4054, undefined, t210933, uint32_t(1)); }), Value(46.0), Value(60.0), listed({listed({Value(0.0), TX(1470), Value(0.12)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t210931, NM(251), SITE(136148), t210932, uint32_t(4)); }); });
Value lamp8_91640 = TX(10417);
(void)({ const Value t210934 = P15_91637; ({ const Value t210935[] = {({ const Value t210936[] = {TX(10418)}; call(G.shut_4056, undefined, t210936, uint32_t(1)); }), TX(1477), Value(0.8)}; invoke(t210934, NM(121), SITE(136149), t210935, uint32_t(3)); }); });
(void)({ const Value t210937 = P15_91637; ({ const Value t210938[] = {TX(1905), ({ const Value t210939[] = {lamp8_91640}; call(G.shut_4056, undefined, t210939, uint32_t(1)); }), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t210937, NM(272), SITE(136150), t210938, uint32_t(3)); }); });
(void)({ const Value t210940 = P15_91637; ({ const Value t210941[] = {TX(8928), ({ const Value t210942[] = {TX(10419)}; call(G.shut_4056, undefined, t210942, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t210940, NM(272), SITE(136151), t210941, uint32_t(3)); }); });
for (Walk t210943(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0), Value(50.0), Value(53.0)})); t210943.next();) { Value x_91641 = t210943.now();
(void)({ const Value t210944 = P15_91637; ({ const Value t210945[] = {glue({TX(1694), x_91641, TX(10420)}), Value(0.3), TX(2577), Value(0.5)}; invoke(t210944, NM(1847), SITE(136152), t210945, uint32_t(4)); }); });
}
(void)({ const Value t210946 = P15_91637; ({ const Value t210947[] = {({ const Value t210948[] = {TX(10421)}; call(G.half2_4054, undefined, t210948, uint32_t(1)); }), TX(1477)}; invoke(t210946, NM(196), SITE(136153), t210947, uint32_t(2)); }); });
(void)({ const Value t210949 = P15_91637; ({ const Value t210950[] = {({ const Value t210951[] = {TX(10422)}; call(G.half2_4054, undefined, t210951, uint32_t(1)); }), TX(2555)}; invoke(t210949, NM(196), SITE(136154), t210950, uint32_t(2)); }); });
(void)({ const Value t210952 = P15_91637; ({ const Value t210953[] = {({ const Value t210954[] = {TX(10423)}; call(G.arch2_4055, undefined, t210954, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t210952, NM(198), SITE(136155), t210953, uint32_t(4)); }); });
(void)({ const Value t210955 = P15_91637; ({ const Value t210956[] = {Value(0.0), Value(39.6), Value(46.0), Value(10.4)}; invoke(t210955, NM(600), SITE(136156), t210956, uint32_t(4)); }); });
(void)({ const Value t210957 = P15_91637; ({ const Value t210958[] = {({ const Value t210959[] = {TX(10424)}; call(G.shut_4056, undefined, t210959, uint32_t(1)); }), listed({Value(168.0), Value(84.0), Value(30.0)})}; invoke(t210957, NM(121), SITE(136157), t210958, uint32_t(2)); }); });
(void)({ const Value t210960 = P15_91637; ({ const Value t210961[] = {({ const Value t210962[] = {TX(10425)}; call(G.run4_4057, undefined, t210962, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.75)}; invoke(t210960, NM(1847), SITE(136158), t210961, uint32_t(4)); }); });
return undefined;
}
// rear 129458
Value w15661(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92448 = c[0]; 
(void)({ const Value t217291 = P15_92448; ({ const Value t217292[] = {Value(72.6), Value(31.6), Value(22.0)}; invoke(t217291, NM(568), SITE(138455), t217292, uint32_t(3)); }); });
(void)({ const Value t217293 = P15_92448; ({ const Value t217294[] = {TX(11690), TX(1477)}; invoke(t217293, NM(196), SITE(138456), t217294, uint32_t(2)); }); });
(void)({ const Value t217295[] = {P15_92448, ({ const Value t217296[] = {G.S26_4156}; call(G.hull5_4137, undefined, t217296, uint32_t(1)); }), Value(85.0), Value(141.5), made(SHAPE(2127), {Value(0.34)})}; call(G.shell3_4141, undefined, t217295, uint32_t(5)); });
(void)({ const Value t217297[] = {P15_92448, ({ const Value t217298[] = {listed({listed({Value(0.0), Value(96.6)}), listed({Value(68.4), Value(95.6), Value(1.0)}), listed({Value(69.6), Value(97.6), Value(1.0)}), listed({Value(63.0), Value(118.0)}), listed({Value(58.6), Value(131.4)}), listed({Value(55.4), Value(134.4)}), listed({Value(50.0), Value(135.6)}), listed({Value(0.0), Value(136.8)})})}; call(G.hull5_4137, undefined, t217298, uint32_t(1)); }), ({ const Value t217299[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(65.6), Value(97.6), Value(1.0)}), listed({Value(60.0), Value(117.0)}), listed({Value(55.8), Value(129.8)}), listed({Value(52.4), Value(132.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(0.0), Value(134.8)})})}; call(G.hull5_4137, undefined, t217299, uint32_t(1)); }), Value(97.0), Value(135.0), listed({listed({Value(20.0), Value(98.0), Value(22.0), Value(13.0)})})}; call(G.pane7_4142, undefined, t217297, uint32_t(6)); });
(void)({ const Value t217300 = P15_92448; ({ const Value t217301[] = {({ const Value t217302[] = {listed({listed({Value(0.0), Value(77.4)}), listed({Value(75.0), Value(77.4), Value(1.0)}), listed({Value(73.8), Value(86.0)}), listed({Value(72.0), Value(93.6), Value(1.0)}), listed({Value(0.0), Value(95.4)})})}; call(G.hull5_4137, undefined, t217302, uint32_t(1)); }), Value(77.0), Value(95.0), listed({listed({Value(0.0), TX(1470), Value(0.35)}), listed({Value(0.7), TX(1409), Value(0.12)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t217300, NM(251), SITE(138457), t217301, uint32_t(4)); }); });
(void)({ const Value t217303 = P15_92448; ({ const Value t217304[] = {TX(11691), Value(0.5), TX(2550), Value(0.75)}; invoke(t217303, NM(1847), SITE(138458), t217304, uint32_t(4)); }); });
(void)({ const Value t217305 = P15_92448; ({ const Value t217306[] = {({ const Value t217307[] = {listed({listed({Value(0.0), Value(92.4)}), listed({Value(30.0), Value(92.0)}), listed({Value(70.0), Value(90.4), Value(1.0)}), listed({Value(72.4), Value(92.0)}), listed({Value(72.2), Value(97.2), Value(1.0)}), listed({Value(64.0), Value(98.6)}), listed({Value(0.0), Value(100.4)})})}; call(G.hull5_4137, undefined, t217307, uint32_t(1)); }), Value(90.0), Value(100.4), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)})}), listed({Value(0.55), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(0.8), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)})})})}; invoke(t217305, NM(251), SITE(138459), t217306, uint32_t(4)); }); });
(void)({ const Value t217308 = P15_92448; ({ const Value t217309[] = {TX(11692), Value(0.4), TX(2550), Value(0.6)}; invoke(t217308, NM(1847), SITE(138460), t217309, uint32_t(4)); }); });
(void)({ const Value t217310 = P15_92448; ({ const Value t217311[] = {({ const Value t217312[] = {Value((-4.6)), Value(72.6), Value(9.2), Value(3.6), Value(0.7)}; call(G.rr_4139, undefined, t217312, uint32_t(5)); }), TX(1477)}; invoke(t217310, NM(196), SITE(138461), t217311, uint32_t(2)); }); });
(void)({ const Value t217313 = P15_92448; ({ const Value t217314[] = {({ const Value t217315[] = {Value(0.0), Value(74.4), Value(0.9)}; call(G.el_4140, undefined, t217315, uint32_t(3)); }), TX(2594)}; invoke(t217313, NM(196), SITE(138462), t217314, uint32_t(2)); }); });
(void)({ const Value t217316 = P15_92448; ({ const Value t217317[] = {TX(11693), Value(57.0), Value(77.4), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t217316, NM(251), SITE(138463), t217317, uint32_t(4)); }); });
(void)({ const Value t217318 = P15_92448; ({ const Value t217319[] = {Value(0.0), Value(64.6), Value(52.0), Value(11.0)}; invoke(t217318, NM(600), SITE(138464), t217319, uint32_t(4)); }); });
(void)({ const Value t217320 = P15_92448; ({ const Value t217321[] = {TX(11694), TX(1477)}; invoke(t217320, NM(121), SITE(138465), t217321, uint32_t(2)); }); });
(void)({ const Value t217322 = P15_92448; ({ const Value t217323[] = {TX(11695), Value(0.7), TX(1476), Value(0.85)}; invoke(t217322, NM(1847), SITE(138466), t217323, uint32_t(4)); }); });
(void)({ const Value t217324 = P15_92448; ({ const Value t217325[] = {TX(11696), Value(0.7), TX(1476), Value(0.85)}; invoke(t217324, NM(1847), SITE(138467), t217325, uint32_t(4)); }); });
(void)({ const Value t217326 = P15_92448; ({ const Value t217327[] = {TX(1905), TX(11697)}; invoke(t217326, NM(272), SITE(138468), t217327, uint32_t(2)); }); });
(void)({ const Value t217328 = P15_92448; ({ const Value t217329[] = {TX(2569), TX(11698)}; invoke(t217328, NM(272), SITE(138469), t217329, uint32_t(2)); }); });
(void)({ const Value t217330 = P15_92448; ({ const Value t217331[] = {TX(11699), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t217330, NM(121), SITE(138470), t217331, uint32_t(2)); }); });
(void)({ const Value t217332 = P15_92448; ({ const Value t217333[] = {TX(11700), Value(0.4), TX(1476), Value(0.55)}; invoke(t217332, NM(1847), SITE(138471), t217333, uint32_t(4)); }); });
(void)({ const Value t217334 = P15_92448; ({ const Value t217335[] = {TX(4933), TX(11701)}; invoke(t217334, NM(272), SITE(138472), t217335, uint32_t(2)); }); });
(void)({ const Value t217336 = P15_92448; ({ const Value t217337[] = {TX(182), TX(11702)}; invoke(t217336, NM(272), SITE(138473), t217337, uint32_t(2)); }); });
(void)({ const Value t217338 = P15_92448; ({ const Value t217339[] = {TX(11703), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t217338, NM(121), SITE(138474), t217339, uint32_t(2)); }); });
for (Walk t217340(listed({Value(60.3), Value(62.0), Value(63.7), Value(71.2), Value(72.8), Value(74.4)})); t217340.next();) { Value y_92449 = t217340.now();
(void)({ const Value t217341 = P15_92448; ({ const Value t217342[] = {glue({TX(11704), y_92449, TX(11705), y_92449}), Value(0.22), TX(1477), Value(0.28)}; invoke(t217341, NM(1847), SITE(138475), t217342, uint32_t(4)); }); });
}
(void)({ const Value t217343 = P15_92448; ({ const Value t217344[] = {TX(11706), Value(72.0), Value(76.0), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t217343, NM(1848), SITE(138476), t217344, uint32_t(4)); }); });
(void)({ const Value t217345 = P15_92448; ({ const Value t217346[] = {TX(11707), Value(0.7), TX(2550), Value(0.8)}; invoke(t217345, NM(198), SITE(138477), t217346, uint32_t(4)); }); });
(void)({ const Value t217347 = P15_92448; ({ const Value t217348[] = {({ const Value t217349[] = {listed({listed({Value(0.0), Value(46.4)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(84.8), Value(48.0)}), listed({Value(84.6), Value(52.4), Value(1.0)}), listed({Value(0.0), Value(54.0)})})}; call(G.hull5_4137, undefined, t217349, uint32_t(1)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.55), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.78), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t217347, NM(251), SITE(138478), t217348, uint32_t(4)); }); });
(void)({ const Value t217350 = P15_92448; ({ const Value t217351[] = {({ const Value t217352[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(82.0), Value(41.0), Value(1.0)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(0.0), Value(46.4)})})}; call(G.hull5_4137, undefined, t217352, uint32_t(1)); }), Value(40.0), Value(46.4), listed({listed({Value(0.0), TX(1816), Value(0.0)}), listed({Value(1.0), TX(1816), Value(0.75)})})}; invoke(t217350, NM(251), SITE(138479), t217351, uint32_t(4)); }); });
(void)({ const Value t217353 = P15_92448; ({ const Value t217354[] = {TX(11708), Value(0.4), TX(2550), Value(0.5)}; invoke(t217353, NM(198), SITE(138480), t217354, uint32_t(4)); }); });
(void)({ const Value t217355 = P15_92448; ({ const Value t217356[] = {TX(11709), Value(0.35), TX(2550), Value(0.3)}; invoke(t217355, NM(198), SITE(138481), t217356, uint32_t(4)); }); });
(void)({ const Value t217357 = P15_92448; ({ const Value t217358[] = {TX(11710), TX(1477)}; invoke(t217357, NM(196), SITE(138482), t217358, uint32_t(2)); }); });
(void)({ const Value t217359 = P15_92448; ({ const Value t217360[] = {Value(5.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t217359, NM(772), SITE(138483), t217360, uint32_t(5)); }); });
(void)({ const Value t217361 = P15_92448; ({ const Value t217362[] = {Value(12.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t217361, NM(772), SITE(138484), t217362, uint32_t(5)); }); });
(void)({ const Value t217363 = P15_92448; ({ const Value t217364[] = {TX(11711), Value(54.0), Value(79.0), listed({listed({Value(0.0), TX(1409), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t217363, NM(1848), SITE(138485), t217364, uint32_t(4)); }); });
return undefined;
}
// front 130133
Value w15684(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92561 = c[0]; 
(void)({ const Value t218528 = P15_92561; ({ const Value t218529[] = {Value(71.5), Value(31.0), Value(21.0)}; invoke(t218528, NM(568), SITE(138926), t218529, uint32_t(3)); }); });
(void)({ const Value t218530 = P15_92561; ({ const Value t218531[] = {TX(11937), TX(1477)}; invoke(t218530, NM(196), SITE(138927), t218531, uint32_t(2)); }); });
(void)({ const Value t218532 = P15_92561; ({ const Value t218533[] = {TX(11918), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t218532, NM(198), SITE(138928), t218533, uint32_t(4)); }); });
(void)({ const Value t218534 = P15_92561; ({ const Value t218535[] = {TX(11938), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t218534, NM(121), SITE(138929), t218535, uint32_t(2)); }); });
Value O2_92562 = ({ const Value t218536[] = {listed({listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(62.0), Value(30.4)}), listed({Value(74.0), Value(32.4)}), listed({Value(81.0), Value(39.0)}), listed({Value(83.6), Value(50.0)}), listed({Value(84.6), Value(62.0)}), listed({Value(85.4), Value(70.0)}), listed({Value(84.0), Value(77.0)}), listed({Value(79.0), Value(82.0)}), listed({Value(66.0), Value(85.4)}), listed({Value(58.0), Value(86.6), Value(1.0)}), listed({Value(50.0), Value(95.6)}), listed({Value(42.4), Value(104.8)}), listed({Value(36.4), Value(109.0)}), listed({Value(26.0), Value(110.4)}), listed({Value(0.0), Value(111.0)})})}; call(G.hull5_4137, undefined, t218536, uint32_t(1)); });
(void)({ const Value t218537[] = {P15_92561, O2_92562, Value(85.4), Value(111.0), made(SHAPE(2128), {Value(0.4), Value(0.34)})}; call(G.shell3_4141, undefined, t218537, uint32_t(5)); });
(void)({ const Value t218538[] = {P15_92561, ({ const Value t218539[] = {listed({listed({Value(0.0), Value(78.0)}), listed({Value(44.0), Value(79.0)}), listed({Value(54.6), Value(82.0), Value(1.0)}), listed({Value(46.4), Value(95.0)}), listed({Value(39.6), Value(104.8)}), listed({Value(35.6), Value(107.0)}), listed({Value(0.0), Value(108.4)})})}; call(G.hull5_4137, undefined, t218539, uint32_t(1)); }), ({ const Value t218540[] = {listed({listed({Value(0.0), Value(79.6)}), listed({Value(43.6), Value(80.6)}), listed({Value(52.0), Value(83.0), Value(1.0)}), listed({Value(44.4), Value(95.0)}), listed({Value(38.0), Value(103.6)}), listed({Value(34.6), Value(105.4)}), listed({Value(0.0), Value(106.8)})})}; call(G.hull5_4137, undefined, t218540, uint32_t(1)); }), Value(80.0), Value(107.0), listed({listed({Value(15.0), Value(80.0), Value(19.0), Value(17.0)})})}; call(G.pane7_4142, undefined, t218538, uint32_t(6)); });
(void)({ const Value t218541 = P15_92561; ({ const Value t218542[] = {TX(11939), TX(1477)}; invoke(t218541, NM(121), SITE(138930), t218542, uint32_t(2)); }); });
(void)({ const Value t218543 = P15_92561; ({ const Value t218544[] = {TX(11940), Value(1.0), TX(1477), Value(1.0)}; invoke(t218543, NM(198), SITE(138931), t218544, uint32_t(4)); }); });
(void)({ const Value t218545[] = {P15_92561, TX(11941), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.4), TX(1409), Value(0.3)}), listed({Value(0.75), TX(1470), Value(0.15)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; call(G.side4_4145, undefined, t218545, uint32_t(5)); });
(void)({ const Value t218546 = P15_92561; ({ const Value t218547[] = {TX(11942), Value(0.4), TX(2550), Value(0.4)}; invoke(t218546, NM(1847), SITE(138932), t218547, uint32_t(4)); }); });
(void)({ const Value t218548 = P15_92561; ({ const Value t218549[] = {({ const Value t218550[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(60.0), Value(51.2)}), listed({Value(74.6), Value(52.8), Value(1.0)}), listed({Value(72.0), Value(63.0)}), listed({Value(64.0), Value(72.0)}), listed({Value(48.0), Value(78.4), Value(1.0)}), listed({Value(0.0), Value(77.8)})})}; call(G.hull5_4137, undefined, t218550, uint32_t(1)); }), Value(50.0), Value(78.4), listed({listed({Value(0.0), TX(1409), Value(0.6)}), listed({Value(0.35), TX(1409), Value(0.35)}), listed({Value(1.0), TX(1470), Value(0.15)})})}; invoke(t218548, NM(251), SITE(138933), t218549, uint32_t(4)); }); });
for (Walk t218551(listed({listed({Value(0.4), Value(17.0), Value(0.4), Value(15.0)}), listed({Value(17.8), Value(35.6), Value(15.8), Value(31.4)})})); t218551.next();) { const Value t218552 = listOf(t218551.now()); Value a2_92564 = element(t218552, 0.0); Value b_92565 = element(t218552, 1.0); Value c2_92566 = element(t218552, 2.0); Value d_92567 = element(t218552, 3.0);
{
(void)({ const Value t218553 = P15_92561; ({ const Value t218554[] = {glue({TX(1694), a2_92564, TX(11943), b_92565, TX(11943), d_92567, TX(11944), c2_92566, TX(11945)}), Value(0.35), TX(2550), Value(0.6)}; invoke(t218553, NM(1847), SITE(138934), t218554, uint32_t(4)); }); });
{ double i_92568 = 0.0;
for (; (i_92568 < 8.0); (i_92568 = (i_92568 + 1.0))) {
{
double y_92569 = (65.4 + (i_92568 * 1.2)); double t_92570 = ((y_92569 - 64.4) / 10.6); Value l_92571 = add(add(a2_92564, Value(((num(c2_92566) - num(a2_92564)) * t_92570))), Value(1.0)); double r_92572 = (num(add(b_92565, Value(((num(d_92567) - num(b_92565)) * t_92570)))) - 1.0);
(void)({ const Value t218556 = P15_92561; ({ const Value t218557[] = {glue({TX(1694), l_92571, TX(1), Value(y_92569), TX(2547), Value(r_92572), TX(1), Value(y_92569)}), Value(0.5), TX(1816), Value(0.8)}; invoke(t218556, NM(1847), SITE(138935), t218557, uint32_t(4)); }); });
(void)({ const Value t218558 = P15_92561; ({ const Value t218559[] = {glue({TX(1694), l_92571, TX(1), Value((y_92569 + 0.5)), TX(2547), Value(r_92572), TX(1), Value((y_92569 + 0.5))}), Value(0.25), TX(1409), Value(0.6)}; invoke(t218558, NM(1847), SITE(138936), t218559, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t218560 = P15_92561; ({ const Value t218561[] = {TX(11946), Value(0.35), TX(2550), Value(0.3)}; invoke(t218560, NM(1847), SITE(138937), t218561, uint32_t(4)); }); });
if (truthy(({ const Value t218563 = get(get(P15_92561, NM(137), SITE(138938)), NM(495), SITE(138939)); !truthy(t218563) ? t218563 : Value(!truthy(({ const Value t218562[] = {P15_92561, TX(202)}; call(G.on2_4143, undefined, t218562, uint32_t(2)); }))); }))) {
(void)({ const Value t218564 = get(get(P15_92561, NM(137), SITE(138940)), NM(495), SITE(138941)); ({ const Value t218565[] = {made(SHAPE(2100), {TX(202), listed({Value(44.0), Value(56.0), Value(62.0), Value(65.6)})})}; invoke(t218564, NM(2), SITE(138942), t218565, uint32_t(1)); }); });
}
if (truthy(({ const Value t218566[] = {P15_92561, TX(202)}; call(G.on2_4143, undefined, t218566, uint32_t(2)); }))) {
{
(void)({ const Value t218567 = P15_92561; ({ const Value t218568[] = {TX(11947), TX(1470)}; invoke(t218567, NM(121), SITE(138943), t218568, uint32_t(2)); }); });
(void)({ const Value t218569 = P15_92561; ({ const Value t218570[] = {({ const Value t218571[] = {Value(44.0), Value(55.8), Value(18.0), Value(10.2), Value(1.4)}; call(G.rr_4139, undefined, t218571, uint32_t(5)); }), TX(1477)}; invoke(t218569, NM(121), SITE(138944), t218570, uint32_t(2)); }); });
(void)({ const Value t218572 = P15_92561; ({ const Value t218573[] = {TX(202), ({ const Value t218574[] = {Value(45.0), Value(56.6), Value(16.0), Value(8.6), Value(1.2)}; call(G.rr_4139, undefined, t218574, uint32_t(5)); })}; invoke(t218572, NM(272), SITE(138945), t218573, uint32_t(2)); }); });
}
} else {
{
Value l_92573 = TX(11948);
(void)({ const Value t218575 = P15_92561; ({ const Value t218576[] = {l_92573, Value(56.0), Value(65.0), listed({listed({Value(0.0), TX(1470), Value(0.12)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t218575, NM(1848), SITE(138946), t218576, uint32_t(4)); }); });
(void)({ const Value t218577 = P15_92561; ({ const Value t218578[] = {l_92573, Value(0.5), TX(2550), Value(0.8)}; invoke(t218577, NM(1847), SITE(138947), t218578, uint32_t(4)); }); });
}
}
(void)({ const Value t218579 = P15_92561; ({ const Value t218580[] = {({ const Value t218581[] = {listed({listed({Value(0.0), Value(30.8)}), listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(58.0), Value(34.0)}), listed({Value(68.0), Value(40.6)}), listed({Value(73.4), Value(47.0)}), listed({Value(74.8), Value(52.4), Value(1.0)}), listed({Value(60.0), Value(51.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_4137, undefined, t218581, uint32_t(1)); }), Value(30.0), Value(52.0), listed({listed({Value(0.0), TX(1816), Value(0.7)}), listed({Value(0.7), TX(1470), Value(0.55)}), listed({Value(1.0), TX(1470), Value(0.3)})})}; invoke(t218579, NM(251), SITE(138948), t218580, uint32_t(4)); }); });
(void)({ const Value t218582 = P15_92561; ({ const Value t218583[] = {TX(11949), Value(0.6), TX(2550), Value(0.7)}; invoke(t218582, NM(198), SITE(138949), t218583, uint32_t(4)); }); });
(void)({ const Value t218584 = P15_92561; ({ const Value t218585[] = {TX(11950), Value(0.4), TX(2550), Value(0.6)}; invoke(t218584, NM(1847), SITE(138950), t218585, uint32_t(4)); }); });
Value g_92563 = ({ const Value t218586[] = {listed({listed({Value(0.0), Value(31.4)}), listed({Value(30.0), Value(32.4)}), listed({Value(33.6), Value(34.4)}), listed({Value(36.4), Value(40.0)}), listed({Value(38.6), Value(48.6), Value(1.0)}), listed({Value(0.0), Value(48.6)})})}; call(G.hull5_4137, undefined, t218586, uint32_t(1)); });
(void)({ const Value t218587 = P15_92561; ({ const Value t218588[] = {g_92563, TX(1477)}; invoke(t218587, NM(196), SITE(138951), t218588, uint32_t(2)); }); });
(void)({ const Value t218589 = P15_92561; ({ const Value t218590[] = {g_92563, Value(31.0), Value(48.6), listed({listed({Value(0.0), listed({Value(38.0), Value(42.0), Value(45.0)})}), listed({Value(0.7), listed({Value(24.0), Value(27.0), Value(29.0)})}), listed({Value(1.0), TX(1477)})})}; invoke(t218589, NM(251), SITE(138952), t218590, uint32_t(4)); }); });
{ double x_92574 = (-35.0);
for (; (x_92574 < 36.0); (void)(x_92574 = (x_92574 + 2.2))) {
(void)({ const Value t218592 = P15_92561; ({ const Value t218593[] = {glue({TX(1694), Value(x_92574), TX(1), Value((33.4 + (Jmax(0.0, (std::fabs(x_92574) - 31.0)) * 1.6))), TX(2547), Value(x_92574), TX(11951)}), Value(0.3), TX(1477), Value(0.5)}; invoke(t218592, NM(198), SITE(138953), t218593, uint32_t(4)); }); });
} }
{ double y_92575 = 34.0;
for (; (y_92575 < 48.0); (void)(y_92575 = (y_92575 + 2.0))) {
(void)({ const Value t218595 = P15_92561; ({ const Value t218596[] = {glue({TX(11952), Value(y_92575), TX(11953), Value(y_92575)}), Value(0.3), TX(1477), Value(0.5)}; invoke(t218595, NM(198), SITE(138954), t218596, uint32_t(4)); }); });
} }
(void)({ const Value t218597 = P15_92561; ({ const Value t218598[] = {g_92563, Value(0.5), TX(2550), Value(0.7)}; invoke(t218597, NM(198), SITE(138955), t218598, uint32_t(4)); }); });
(void)({ const Value t218599 = P15_92561; ({ const Value t218600[] = {({ const Value t218601[] = {Value(40.4), Value(38.6), Value(15.6), Value(9.6), Value(0.9)}; call(G.rr_4139, undefined, t218601, uint32_t(5)); }), TX(1477)}; invoke(t218599, NM(121), SITE(138956), t218600, uint32_t(2)); }); });
(void)({ const Value t218602 = P15_92561; ({ const Value t218603[] = {({ const Value t218604[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_4139, undefined, t218604, uint32_t(5)); }), listed({Value(178.0), Value(187.0), Value(190.0)})}; invoke(t218602, NM(121), SITE(138957), t218603, uint32_t(2)); }); });
(void)({ const Value t218605 = P15_92561; ({ const Value t218606[] = {({ const Value t218607[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_4139, undefined, t218607, uint32_t(5)); }), Value(39.0), Value(48.0), listed({listed({Value(0.0), TX(1628), Value(0.35)}), listed({Value(0.5), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.45)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t218605, NM(1848), SITE(138958), t218606, uint32_t(4)); }); });
{ double x_92576 = 42.8;
for (; (x_92576 < 55.0); (void)(x_92576 = (x_92576 + 1.5))) {
(void)({ const Value t218609 = P15_92561; ({ const Value t218610[] = {glue({TX(1694), Value(x_92576), TX(11954), Value(x_92576), TX(11955)}), Value(0.2), listed({Value(80.0), Value(88.0), Value(94.0)}), Value(0.5)}; invoke(t218609, NM(1847), SITE(138959), t218610, uint32_t(4)); }); });
} }
(void)({ const Value t218611 = P15_92561; ({ const Value t218612[] = {TX(11956), TX(1477)}; invoke(t218611, NM(121), SITE(138960), t218612, uint32_t(2)); }); });
(void)({ const Value t218613 = P15_92561; ({ const Value t218614[] = {TX(1905), TX(11957), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t218613, NM(272), SITE(138961), t218614, uint32_t(3)); }); });
{ double i_92577 = 0.0;
for (; (i_92577 < 7.0); (i_92577 = (i_92577 + 1.0))) {
(void)({ const Value t218616 = P15_92561; ({ const Value t218617[] = {glue({TX(1694), Value((58.6 + (i_92577 * 1.6))), TX(11899), Value((58.8 + (i_92577 * 1.6))), TX(11958)}), Value(0.22), TX(1477), Value(0.3)}; invoke(t218616, NM(1847), SITE(138962), t218617, uint32_t(4)); }); });
} }
(void)({ const Value t218618 = P15_92561; ({ const Value t218619[] = {Value(0.0), Value(43.6), Value(30.0), Value(8.0)}; invoke(t218618, NM(600), SITE(138963), t218619, uint32_t(4)); }); });
return undefined;
}
// bonnet 130916
Value w15709(const Call& c) { (void)c;     Value P15_92748 = c[0]; 
Value d_92749 = TX(12207);
(void)({ const Value t219855 = P15_92748; ({ const Value t219856[] = {d_92749, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.7), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t219855, NM(251), SITE(139452), t219856, uint32_t(4)); }); });
(void)({ const Value t219857 = P15_92748; ({ const Value t219858[] = {d_92749, Value(0.35), TX(2550), Value(0.6)}; invoke(t219857, NM(198), SITE(139453), t219858, uint32_t(4)); }); });
(void)({ const Value t219859 = P15_92748; ({ const Value t219860[] = {TX(12208), Value(0.8), TX(1409), Value(0.6)}; invoke(t219859, NM(198), SITE(139454), t219860, uint32_t(4)); }); });
(void)({ const Value t219861 = P15_92748; ({ const Value t219862[] = {TX(12209), Value(0.8), TX(1409), Value(0.6)}; invoke(t219861, NM(198), SITE(139455), t219862, uint32_t(4)); }); });
(void)({ const Value t219863 = P15_92748; ({ const Value t219864[] = {TX(12210), Value(1.0), TX(1477), Value(0.9)}; invoke(t219863, NM(198), SITE(139456), t219864, uint32_t(4)); }); });
return undefined;
}
// front 131139
Value w15729(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92849 = c[0]; 
Value D10_92850 = ({ const Value t220127[] = {G.F36_4172}; call(G.sym_4105, undefined, t220127, uint32_t(1)); });
(void)({ const Value t220128 = P15_92849; ({ const Value t220129[] = {Value(75.6), Value(33.7), Value(19.4)}; invoke(t220128, NM(568), SITE(139561), t220129, uint32_t(3)); }); });
(void)({ const Value t220130[] = {P15_92849, Value(130.0), Value(14.0), Value(37.0)}; call(G.under9_4111, undefined, t220130, uint32_t(4)); });
(void)({ const Value t220131 = P15_92849; ({ const Value t220132[] = {D10_92850}; invoke(t220131, NM(196), SITE(139562), t220132, uint32_t(1)); }); });
(void)({ const Value t220133[] = {P15_92849, D10_92850, Value(97.3), Value(39.0), Value(135.1)}; call(G.round11_4109, undefined, t220133, uint32_t(5)); });
Value W9_92851 = TX(12252);
(void)({ const Value t220134[] = {P15_92849, W9_92851, TX(12253), Value(95.0), Value(129.0), listed({listed({Value(30.0), Value(105.0), Value(22.0), Value(11.0)})})}; call(G.pane6_4112, undefined, t220134, uint32_t(6)); });
(void)({ const Value t220135 = P15_92849; ({ const Value t220136[] = {W9_92851, Value(0.9), TX(1476), Value(0.95)}; invoke(t220135, NM(198), SITE(139563), t220136, uint32_t(4)); }); });
(void)({ const Value t220137 = P15_92849; ({ const Value t220138[] = {W9_92851, Value(0.3), TX(2550), Value(0.4)}; invoke(t220137, NM(198), SITE(139564), t220138, uint32_t(4)); }); });
(void)({ const Value t220139 = P15_92849; ({ const Value t220140[] = {({ const Value t220141[] = {Value(0.0), Value(121.0), Value(20.0), Value(4.6), Value(1.2)}; call(G.box7_4108, undefined, t220141, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t220139, NM(196), SITE(139565), t220140, uint32_t(3)); }); });
(void)({ const Value t220142 = P15_92849; ({ const Value t220143[] = {TX(12254), Value(0.8), TX(2594), Value(0.9)}; invoke(t220142, NM(198), SITE(139566), t220143, uint32_t(4)); }); });
Value N8_92852 = TX(12255);
(void)({ const Value t220144 = P15_92849; ({ const Value t220145[] = {N8_92852, Value(81.0), Value(97.0), listed({listed({Value(0.0), TX(1409), Value(0.7)}), listed({Value(0.4), TX(1409), Value(0.35)}), listed({Value(1.0), TX(1470), Value(0.25)})})}; invoke(t220144, NM(251), SITE(139567), t220145, uint32_t(4)); }); });
(void)({ const Value t220146 = P15_92849; ({ const Value t220147[] = {TX(12256), Value(0.5), TX(2550), Value(0.85)}; invoke(t220146, NM(1847), SITE(139568), t220147, uint32_t(4)); }); });
(void)({ const Value t220148 = P15_92849; ({ const Value t220149[] = {TX(12257), Value(0.7), TX(1470), Value(0.3)}; invoke(t220148, NM(198), SITE(139569), t220149, uint32_t(4)); }); });
(void)({ const Value t220150 = P15_92849; ({ const Value t220151[] = {TX(12258), Value(1.4), TX(1470), Value(0.2)}; invoke(t220150, NM(1847), SITE(139570), t220151, uint32_t(4)); }); });

(void)({ const Value t220152 = P15_92849; ({ const Value t220153[] = {f15730(1.0), TX(1476)}; invoke(t220152, NM(196), SITE(139571), t220153, uint32_t(2)); }); });
(void)({ const Value t220154 = P15_92849; ({ const Value t220155[] = {f15730(1.1), Value(0.4), TX(2550), Value(0.8)}; invoke(t220154, NM(198), SITE(139572), t220155, uint32_t(4)); }); });
(void)({ const Value t220156 = P15_92849; ({ const Value t220157[] = {f15730(0.0), listed({Value(150.0), Value(155.0), Value(159.0)})}; invoke(t220156, NM(196), SITE(139573), t220157, uint32_t(2)); }); });
(void)({ const Value t220158 = P15_92849; ({ const Value t220159[] = {f15730(0.0), Value(61.0), Value(81.0), listed({listed({Value(0.0), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(120.0), Value(125.0), Value(129.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)})})}; invoke(t220158, NM(251), SITE(139574), t220159, uint32_t(4)); }); });
(void)({ const Value t220160 = P15_92849; ({ const Value t220161[] = {TX(12259), Value(61.0), Value(80.0), listed({listed({Value(0.0), listed({Value(206.0), Value(210.0), Value(213.0)})}), listed({Value(0.5), listed({Value(150.0), Value(155.0), Value(159.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t220160, NM(1848), SITE(139575), t220161, uint32_t(4)); }); });

(void)({ const Value t220162 = P15_92849; ({ const Value t220163[] = {f15731(1.0), TX(1476)}; invoke(t220162, NM(121), SITE(139576), t220163, uint32_t(2)); }); });
(void)({ const Value t220164 = P15_92849; ({ const Value t220165[] = {f15731(1.1), Value(0.35), TX(2550), Value(0.8)}; invoke(t220164, NM(1847), SITE(139577), t220165, uint32_t(4)); }); });
(void)({ const Value t220166 = P15_92849; ({ const Value t220167[] = {f15731(0.0), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t220166, NM(121), SITE(139578), t220167, uint32_t(2)); }); });
for (Walk t220168(listed({Value(54.4), Value(68.6)})); t220168.next();) { Value x_92860 = t220168.now();
(void)({ const Value t220169 = P15_92849; ({ const Value t220170[] = {TX(202), ({ const Value t220171[] = {x_92860, Value(71.0), Value(6.4)}; call(G.ell_4107, undefined, t220171, uint32_t(3)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t220169, NM(272), SITE(139579), t220170, uint32_t(3)); }); });
}
{ double x_92861 = 12.2;
for (; (x_92861 < 77.0); (void)(x_92861 = (x_92861 + 1.7))) {
(void)({ const Value t220173 = P15_92849; ({ const Value t220174[] = {glue({TX(1694), Value(x_92861), TX(12260), Value(x_92861), TX(12261)}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t220173, NM(1847), SITE(139580), t220174, uint32_t(4)); }); });
} }
{ double y_92862 = 66.4;
for (; (y_92862 < 77.0); (void)(y_92862 = (y_92862 + 2.6))) {
(void)({ const Value t220176 = P15_92849; ({ const Value t220177[] = {glue({TX(12262), Value(y_92862), TX(12263), Value(y_92862)}), Value(0.22), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.45)}; invoke(t220176, NM(1847), SITE(139581), t220177, uint32_t(4)); }); });
} }
(void)({ const Value t220178 = P15_92849; ({ const Value t220179[] = {TX(12264), Value(0.6), TX(1477), Value(1.0)}; invoke(t220178, NM(1847), SITE(139582), t220179, uint32_t(4)); }); });
(void)({ const Value t220180 = P15_92849; ({ const Value t220181[] = {TX(12265), Value(0.25), TX(2594), Value(0.6)}; invoke(t220180, NM(1847), SITE(139583), t220181, uint32_t(4)); }); });
Value s2_92855 = ({ const Value t220182[] = {Value(0.0), Value(71.0), Value(16.4), Value(16.0), Value(1.6)}; call(G.box7_4108, undefined, t220182, uint32_t(5)); });
(void)({ const Value t220183 = P15_92849; ({ const Value t220184[] = {s2_92855, Value(63.0), Value(79.0), listed({listed({Value(0.0), listed({Value(214.0), Value(218.0), Value(220.0)})}), listed({Value(0.5), listed({Value(170.0), Value(175.0), Value(178.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t220183, NM(251), SITE(139584), t220184, uint32_t(4)); }); });
(void)({ const Value t220185 = P15_92849; ({ const Value t220186[] = {s2_92855, Value(0.3), TX(2550), Value(0.5)}; invoke(t220185, NM(198), SITE(139585), t220186, uint32_t(4)); }); });
for (Walk t220187(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t220187.next();) { Value x_92863 = t220187.now();
{
(void)({ const Value t220188 = P15_92849; ({ const Value t220189[] = {({ const Value t220190[] = {x_92863, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box7_4108, undefined, t220190, uint32_t(5)); }), TX(1477)}; invoke(t220188, NM(196), SITE(139586), t220189, uint32_t(2)); }); });
(void)({ const Value t220191 = P15_92849; ({ const Value t220192[] = {({ const Value t220193[] = {x_92863, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box7_4108, undefined, t220193, uint32_t(5)); }), Value(0.25), TX(2594), Value(0.8)}; invoke(t220191, NM(198), SITE(139587), t220192, uint32_t(4)); }); });
}
}
Value V4_92856 = ({ const Value t220194[] = {TX(12266)}; call(G.sym_4105, undefined, t220194, uint32_t(1)); });
(void)({ const Value t220195 = P15_92849; ({ const Value t220196[] = {V4_92856, TX(1499)}; invoke(t220195, NM(196), SITE(139588), t220196, uint32_t(2)); }); });
(void)({ const Value t220197 = P15_92849; ({ const Value t220198[] = {V4_92856, Value(35.6), Value(48.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.08)}), listed({Value(1.0), TX(1477), Value(0.5)})})}; invoke(t220197, NM(251), SITE(139589), t220198, uint32_t(4)); }); });
(void)({ const Value t220199 = P15_92849; ({ const Value t220200[] = {TX(12267), TX(1477), Value(0.92)}; invoke(t220199, NM(121), SITE(139590), t220200, uint32_t(3)); }); });
(void)({ const Value t220201 = P15_92849; ({ const Value t220202[] = {TX(12268), Value(0.3), TX(2577), Value(0.5)}; invoke(t220201, NM(1847), SITE(139591), t220202, uint32_t(4)); }); });
(void)({ const Value t220203 = P15_92849; ({ const Value t220204[] = {({ const Value t220205[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_4107, undefined, t220205, uint32_t(3)); }), TX(1499)}; invoke(t220203, NM(121), SITE(139592), t220204, uint32_t(2)); }); });
(void)({ const Value t220206 = P15_92849; ({ const Value t220207[] = {({ const Value t220208[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_4107, undefined, t220208, uint32_t(3)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t220206, NM(1847), SITE(139593), t220207, uint32_t(4)); }); });
(void)({ const Value t220209 = P15_92849; ({ const Value t220210[] = {({ const Value t220211[] = {Value(64.6), Value(41.6), Value(4.9)}; call(G.ell_4107, undefined, t220211, uint32_t(3)); }), TX(1476)}; invoke(t220209, NM(121), SITE(139594), t220210, uint32_t(2)); }); });
(void)({ const Value t220212 = P15_92849; ({ const Value t220213[] = {TX(1905), ({ const Value t220214[] = {Value(64.6), Value(41.6), Value(4.2)}; call(G.ell_4107, undefined, t220214, uint32_t(3)); }), listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t220212, NM(272), SITE(139595), t220213, uint32_t(3)); }); });
(void)({ const Value t220215 = P15_92849; ({ const Value t220216[] = {({ const Value t220217[] = {Value(64.6), Value(41.6), Value(1.6)}; call(G.ell_4107, undefined, t220217, uint32_t(3)); }), Value(0.4), TX(2577), Value(0.8)}; invoke(t220215, NM(1847), SITE(139596), t220216, uint32_t(4)); }); });
(void)({ const Value t220218 = P15_92849; ({ const Value t220219[] = {({ const Value t220220[] = {Value(0.0), Value(43.0), Value(32.0), Value(16.2), Value(0.8)}; call(G.box7_4108, undefined, t220220, uint32_t(5)); }), TX(1477)}; invoke(t220218, NM(196), SITE(139597), t220219, uint32_t(2)); }); });
(void)({ const Value t220221 = P15_92849; ({ const Value t220222[] = {Value(0.0), Value(43.0), Value(30.0), Value(14.6)}; invoke(t220221, NM(600), SITE(139598), t220222, uint32_t(4)); }); });
Value M7_92857 = ({ const Value t220223[] = {TX(12269)}; call(G.sym_4105, undefined, t220223, uint32_t(1)); });
(void)({ const Value t220224 = P15_92849; ({ const Value t220225[] = {M7_92857, TX(1476)}; invoke(t220224, NM(196), SITE(139599), t220225, uint32_t(2)); }); });
(void)({ const Value t220226 = P15_92849; ({ const Value t220227[] = {M7_92857, Value(46.0), Value(61.0), listed({listed({Value(0.0), TX(2550), Value(0.8)}), listed({Value(0.2), TX(2577), Value(0.6)}), listed({Value(0.4), TX(2550), Value(0.4)}), listed({Value(0.54), TX(2577), Value(0.3)}), listed({Value(0.66), TX(1628), Value(0.75)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t220226, NM(251), SITE(139600), t220227, uint32_t(4)); }); });
(void)({ const Value t220228 = P15_92849; ({ const Value t220229[] = {M7_92857, Value(0.4), TX(2550), Value(0.8)}; invoke(t220228, NM(198), SITE(139601), t220229, uint32_t(4)); }); });
(void)({ const Value t220230 = P15_92849; ({ const Value t220231[] = {TX(12270), Value(0.4), TX(2550), Value(0.4)}; invoke(t220230, NM(1847), SITE(139602), t220231, uint32_t(4)); }); });
(void)({ const Value t220232 = P15_92849; ({ const Value t220233[] = {TX(12271), TX(1476)}; invoke(t220232, NM(121), SITE(139603), t220233, uint32_t(2)); }); });
(void)({ const Value t220234 = P15_92849; ({ const Value t220235[] = {TX(12272), Value(0.4), TX(2550), Value(0.7)}; invoke(t220234, NM(1847), SITE(139604), t220235, uint32_t(4)); }); });
(void)({ const Value t220236 = P15_92849; ({ const Value t220237[] = {TX(12273), Value(0.5), TX(2577), Value(0.7)}; invoke(t220236, NM(1847), SITE(139605), t220237, uint32_t(4)); }); });
return undefined;
}
// draw 131261
Value w15734(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92877 = c[0]; 
(void)({ const Value t220337 = P15_92877; ({ const Value t220338[] = {({ const Value t220339[] = {Value(0.0), Value(0.0), Value(19.1)}; call(G.ell_4107, undefined, t220339, uint32_t(3)); }), Value(2.1), listed({Value(92.0), Value(54.0), Value(38.0)}), Value(1.0)}; invoke(t220337, NM(198), SITE(139640), t220338, uint32_t(4)); }); });
(void)({ const Value t220340 = P15_92877; ({ const Value t220341[] = {({ const Value t220342[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ell_4107, undefined, t220342, uint32_t(3)); }), Value(0.5), listed({Value(156.0), Value(104.0), Value(78.0)}), Value(0.8)}; invoke(t220340, NM(198), SITE(139641), t220341, uint32_t(4)); }); });
(void)({ const Value t220343 = P15_92877; ({ const Value t220344[] = {({ const Value t220345[] = {Value(0.0), Value(0.0), Value(18.3)}; call(G.ell_4107, undefined, t220345, uint32_t(3)); }), Value(0.4), listed({Value(50.0), Value(28.0), Value(20.0)}), Value(0.8)}; invoke(t220343, NM(198), SITE(139642), t220344, uint32_t(4)); }); });
{ double i_92878 = 0.0;
for (; (i_92878 < 40.0); (i_92878 = (i_92878 + 1.0))) {
{
double a2_92879 = (i_92878 * 0.157); double r_92880 = 19.4;
(void)({ const Value t220347 = P15_92877; ({ const Value t220348[] = {glue({TX(1694), ({ const Value t220349 = Value((r_92880 * std::cos(a2_92879))); ({ const Value t220350[] = {Value(2.0)}; invoke(t220349, NM(189), SITE(139643), t220350, uint32_t(1)); }); }), TX(1), ({ const Value t220351 = Value((r_92880 * std::sin(a2_92879))); ({ const Value t220352[] = {Value(2.0)}; invoke(t220351, NM(189), SITE(139644), t220352, uint32_t(1)); }); }), TX(2547), ({ const Value t220353 = Value((r_92880 * std::cos((a2_92879 + 0.1)))); ({ const Value t220354[] = {Value(2.0)}; invoke(t220353, NM(189), SITE(139645), t220354, uint32_t(1)); }); }), TX(1), ({ const Value t220355 = Value((r_92880 * std::sin((a2_92879 + 0.1)))); ({ const Value t220356[] = {Value(2.0)}; invoke(t220355, NM(189), SITE(139646), t220356, uint32_t(1)); }); })}), Value(0.16), listed({Value(60.0), Value(34.0), Value(24.0)}), Value(0.6)}; invoke(t220347, NM(198), SITE(139647), t220348, uint32_t(4)); }); });
}
} }
for (Walk t220357(listed({Value(90.0), Value(210.0), Value(330.0)})); t220357.next();) { Value a2_92881 = t220357.now();
{
double c2_92882 = std::cos(((num(a2_92881) * M_PI) / 180.0)); double s2_92883 = std::sin(((num(a2_92881) * M_PI) / 180.0)); Value S37_92885 = glue({TX(1694), f15735(Value(3.0), 1.9, c2_92882, s2_92883), TX(2547), f15735(Value(18.4), 1.4, c2_92882, s2_92883), TX(2547), f15735(Value(18.4), (-1.4), c2_92882, s2_92883), TX(2547), f15735(Value(3.0), (-1.9), c2_92882, s2_92883), TX(2548)});
(void)({ const Value t220358 = P15_92877; ({ const Value t220359[] = {S37_92885, listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t220358, NM(196), SITE(139648), t220359, uint32_t(2)); }); });
(void)({ const Value t220360 = P15_92877; ({ const Value t220361[] = {S37_92885, Value(0.35), TX(2550), Value(0.6)}; invoke(t220360, NM(198), SITE(139649), t220361, uint32_t(4)); }); });
(void)({ const Value t220362 = P15_92877; ({ const Value t220363[] = {glue({TX(1694), f15735(Value(5.0), 1.45, c2_92882, s2_92883), TX(2547), f15735(Value(18.0), 1.05, c2_92882, s2_92883)}), Value(0.25), TX(1628), Value(0.7)}; invoke(t220362, NM(198), SITE(139650), t220363, uint32_t(4)); }); });
for (Walk t220364(listed({listed({Value(6.6), Value(10.0)}), listed({Value(11.2), Value(15.0)})})); t220364.next();) { const Value t220365 = listOf(t220364.now()); Value f3_92888 = element(t220365, 0.0); Value t_92889 = element(t220365, 1.0);
(void)({ const Value t220366 = P15_92877; ({ const Value t220367[] = {glue({TX(1694), f15735(f3_92888, 0.72, c2_92882, s2_92883), TX(2547), f15735(t_92889, 0.6, c2_92882, s2_92883), TX(2547), f15735(t_92889, (-0.6), c2_92882, s2_92883), TX(2547), f15735(f3_92888, (-0.72), c2_92882, s2_92883), TX(2548)}), TX(1477)}; invoke(t220366, NM(196), SITE(139651), t220367, uint32_t(2)); }); });
}
}
}
(void)({ const Value t220368 = P15_92877; ({ const Value t220369[] = {({ const Value t220370[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_4107, undefined, t220370, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(38.0)})}; invoke(t220368, NM(196), SITE(139652), t220369, uint32_t(2)); }); });
(void)({ const Value t220371 = P15_92877; ({ const Value t220372[] = {({ const Value t220373[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_4107, undefined, t220373, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(114.0), Value(114.0)}), Value(0.5)})})}; invoke(t220371, NM(251), SITE(139653), t220372, uint32_t(4)); }); });
(void)({ const Value t220374 = P15_92877; ({ const Value t220375[] = {({ const Value t220376[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_4107, undefined, t220376, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t220374, NM(198), SITE(139654), t220375, uint32_t(4)); }); });
(void)({ const Value t220377 = P15_92877; ({ const Value t220378[] = {({ const Value t220379[] = {Value(0.0), Value(0.0), Value(1.8)}; call(G.ell_4107, undefined, t220379, uint32_t(3)); }), TX(1476)}; invoke(t220377, NM(196), SITE(139655), t220378, uint32_t(2)); }); });
(void)({ const Value t220380 = P15_92877; ({ const Value t220381[] = {({ const Value t220382[] = {Value(0.0), Value(0.0), Value(1.4)}; call(G.ell_4107, undefined, t220382, uint32_t(3)); }), TX(1477)}; invoke(t220380, NM(196), SITE(139656), t220381, uint32_t(2)); }); });
(void)({ const Value t220383 = P15_92877; ({ const Value t220384[] = {({ const Value t220385[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ell_4107, undefined, t220385, uint32_t(3)); }), Value(0.25), TX(1477), Value(0.5)}; invoke(t220383, NM(198), SITE(139657), t220384, uint32_t(4)); }); });
return undefined;
}
// draw 134709
Value w15873(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93854 = c[0]; Value L3_93855 = c[1]; Value X_93856 = c[2]; 
const Value t226804 = listOf(({ const Value t226803[] = {P15_93854, L3_93855, X_93856, made(SHAPE(2135), {Value(0.84), Value(0.7), Value(13.0), Value(20.0), Value(9.0)})}; call(G.gap2_4228, undefined, t226803, uint32_t(4)); })); Value x_93857 = element(t226804, 0.0); Value y_93858 = element(t226804, 1.0);
(void)({ const Value t226805[] = {P15_93854, ({ const Value t226806[] = {Value((num(x_93857) * 0.62)), Value(0.0), Value((num(x_93857) * 0.34)), Value((num(y_93858) - 6.0)), Value(8.0)}; call(G.between4_4239, undefined, t226806, uint32_t(5)); }), Value(0.0), y_93858, Value(0.08)}; call(G.raise_4231, undefined, t226805, uint32_t(5)); });
(void)({ const Value t226807[] = {P15_93854, ({ const Value t226808[] = {Value((num(x_93857) * 0.62)), Value(0.0), Value((num(x_93857) * 0.34)), Value((num(y_93858) - 6.0)), Value(8.0)}; call(G.two7_4237, undefined, t226808, uint32_t(5)); }), Value(0.26), Value(1.6)}; call(G.fold_4230, undefined, t226807, uint32_t(4)); });
(void)({ const Value t226809[] = {P15_93854, Value((num(x_93857) * 0.4)), Value(12.0)}; call(G.jets_4236, undefined, t226809, uint32_t(3)); });
return undefined;
}
// draw 134851
Value w15891(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93950 = c[0]; Value L3_93951 = c[1]; Value X_93952 = c[2]; 
const Value t227026 = listOf(({ const Value t227025[] = {P15_93950, L3_93951, X_93952, made(SHAPE(2135), {Value(0.88), Value(0.84), Value(5.0), Value(4.0), Value(1.0)})}; call(G.gap2_4228, undefined, t227025, uint32_t(4)); })); Value x_93953 = element(t227026, 0.0); Value y_93954 = element(t227026, 1.0);
(void)({ const Value t227027[] = {P15_93950, ({ const Value t227028[] = {Value((num(x_93953) * 0.5)), Value(0.0), Value((num(x_93953) * 0.38)), y_93954}; call(G.between4_4239, undefined, t227028, uint32_t(4)); }), Value(0.0), y_93954, Value(0.06)}; call(G.raise_4231, undefined, t227027, uint32_t(5)); });
(void)({ const Value t227029[] = {P15_93950, ({ const Value t227030[] = {Value((num(x_93953) * 0.5)), Value(0.0), Value((num(x_93953) * 0.38)), y_93954}; call(G.two7_4237, undefined, t227030, uint32_t(4)); }), Value(0.34)}; call(G.fold_4230, undefined, t227029, uint32_t(3)); });
(void)({ const Value t227031 = P15_93950; ({ const Value t227032[] = {({ const Value t227033[] = {Value(((-num(x_93953)) * 0.36)), Value((num(y_93954) - 1.5)), Value((num(x_93953) * 0.36)), add(y_93954, Value(2.0)), Value(0.8)}; call(G.box8_4234, undefined, t227033, uint32_t(5)); }), TX(1476), Value(0.85)}; invoke(t227031, NM(196), SITE(142008), t227032, uint32_t(3)); }); });
return undefined;
}
// draw 134874
Value w15895(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93968 = c[0]; Value L3_93969 = c[1]; Value X_93970 = c[2]; 
const Value t227061 = listOf(({ const Value t227060[] = {P15_93968, L3_93969, X_93970, made(SHAPE(2135), {Value(0.8), Value(0.8), Value(7.0), Value(5.0), Value(4.0)})}; call(G.gap2_4228, undefined, t227060, uint32_t(4)); })); Value x_93971 = element(t227061, 0.0); Value y_93972 = element(t227061, 1.0);
(void)({ const Value t227062[] = {P15_93968, ({ const Value t227063[] = {Value((num(x_93971) * 0.44)), Value((num(L3_93969) * 0.2)), Value((num(x_93971) * 0.52)), Value((num(y_93972) - 4.0))}; call(G.two7_4237, undefined, t227063, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_4230, undefined, t227062, uint32_t(4)); });
(void)({ const Value t227064[] = {P15_93968, ({ const Value t227065[] = {Value((num(x_93971) * 0.47)), Value((num(L3_93969) * 0.2)), Value((num(x_93971) * 0.55)), Value((num(y_93972) - 4.0))}; call(G.two7_4237, undefined, t227065, uint32_t(4)); }), Value(1.8), Value(0.18)}; call(G.dim13_4227, undefined, t227064, uint32_t(4)); });
Value q2_93973 = listed({Value((num(x_93971) * 0.22)), Value((num(L3_93969) * 0.16)), Value((num(x_93971) * 0.6)), Value((num(L3_93969) * 0.34))});
(void)({ const Value t227066[] = {P15_93968, Value((num(x_93971) * 0.6)), Value((num(x_93971) * 0.6)), Value((num(L3_93969) * 0.16)), Value((num(L3_93969) * 0.34)), Value((-2.2)), Value(3.0), made(SHAPE(2143), {Value(4.0), Value(4.0)})}; call(G.swell_4225, undefined, t227066, uint32_t(8)); });
(void)({ const Value t227067[] = {P15_93968, Value((num(x_93971) * 0.22)), Value((num(x_93971) * 0.22)), Value((num(L3_93969) * 0.16)), Value((num(L3_93969) * 0.34)), Value(2.2), Value(3.0), made(SHAPE(2143), {Value(4.0), Value(4.0)})}; call(G.swell_4225, undefined, t227067, uint32_t(8)); });
(void)({ const Value t227068[] = {P15_93968, Value((num(x_93971) * 0.48)), Value((num(x_93971) * 0.56)), Value((num(L3_93969) * 0.2)), Value((num(y_93972) - 2.0)), Value(1.8), Value(10.0), made(SHAPE(2151), {Value(30.0)})}; call(G.swell_4225, undefined, t227068, uint32_t(8)); });
if (!truthy(get(get(P15_93968, NM(137), SITE(142010)), NM(398), SITE(142011)))) {
(void)({ const Value t227069 = P15_93968; ({ const Value t227070[] = {({ Arr* t227071 = array(2); spread(t227071, q2_93973); t227071->push(Value(3.0)); const Value t227071r = call(G.box8_4234, undefined, t227071->a, uint32_t(t227071->n)); keep(t227071); t227071r; }), TX(1477), Value(0.3)}; invoke(t227069, NM(121), SITE(142012), t227070, uint32_t(3)); }); });
}
(void)({ const Value t227072 = P15_93968; ({ const Value t227073[] = {({ Arr* t227074 = array(2); spread(t227074, q2_93973); t227074->push(Value(3.0)); const Value t227074r = call(G.box8_4234, undefined, t227074->a, uint32_t(t227074->n)); keep(t227074); t227074r; }), Value(0.5), TX(1477), Value(0.7)}; invoke(t227072, NM(1847), SITE(142013), t227073, uint32_t(4)); }); });
(void)({ const Value t227075[] = {P15_93968, Value((num(x_93971) * 0.41)), Value((num(L3_93969) * 0.2)), Value((num(L3_93969) * 0.3)), Value((num(x_93971) * 0.13)), Value(4.0)}; call(G.slits_4233, undefined, t227075, uint32_t(6)); });
return undefined;
}
// draw 134925
Value w15900(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94001 = c[0]; Value L3_94002 = c[1]; Value X_94003 = c[2]; 
const Value t227133 = listOf(({ const Value t227132[] = {P15_94001, L3_94002, X_94003, made(SHAPE(2135), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(4.0)})}; call(G.gap2_4228, undefined, t227132, uint32_t(4)); })); Value x_94004 = element(t227133, 0.0); Value y_94005 = element(t227133, 1.0);
(void)({ const Value t227134[] = {P15_94001, ({ const Value t227135[] = {Value((num(x_94004) * 1.1)), Value(0.0), Value((num(x_94004) * 0.92)), y_94005, Value(3.0)}; call(G.between4_4239, undefined, t227135, uint32_t(5)); }), Value(0.0), y_94005, Value(0.07)}; call(G.raise_4231, undefined, t227134, uint32_t(5)); });
(void)({ const Value t227136[] = {P15_94001, ({ const Value t227137[] = {Value((num(x_94004) * 1.4)), Value(0.0), Value((num(x_94004) * 1.34)), y_94005, Value(5.0)}; call(G.two7_4237, undefined, t227137, uint32_t(5)); }), Value(0.34), Value(2.2)}; call(G.fold_4230, undefined, t227136, uint32_t(4)); });
(void)({ const Value t227138[] = {P15_94001, Value((num(x_94004) * 1.42)), Value((num(x_94004) * 1.4)), Value(0.0), add(L3_94002, Value(20.0)), Value(5.0), Value(28.0), made(SHAPE(2131), {Value(5.0)})}; call(G.wing2_4226, undefined, t227138, uint32_t(8)); });
(void)({ const Value t227139[] = {P15_94001, Value((num(x_94004) * 0.62)), Value((num(x_94004) * 0.42)), Value(0.0), Value((num(L3_94002) * 0.32)), Value((-5.0)), Value(8.0), made(SHAPE(2146), {Value(14.0)})}; call(G.swell_4225, undefined, t227139, uint32_t(8)); });
Value D10_94006 = glue({TX(1694), ({ const Value t227140[] = {Value(((-num(x_94004)) * 0.6))}; call(G.N5_4224, undefined, t227140, uint32_t(1)); }), TX(13476), ({ const Value t227141[] = {Value(((-num(x_94004)) * 0.445))}; call(G.N5_4224, undefined, t227141, uint32_t(1)); }), TX(1), ({ const Value t227142[] = {Value((num(L3_94002) * 0.258))}; call(G.N5_4224, undefined, t227142, uint32_t(1)); }), TX(8930), ({ const Value t227143[] = {Value(((-num(x_94004)) * 0.42))}; call(G.N5_4224, undefined, t227143, uint32_t(1)); }), TX(1), ({ const Value t227144[] = {Value((num(L3_94002) * 0.3))}; call(G.N5_4224, undefined, t227144, uint32_t(1)); }), TX(220), ({ const Value t227145[] = {Value(((-num(x_94004)) * 0.34))}; call(G.N5_4224, undefined, t227145, uint32_t(1)); }), TX(1), ({ const Value t227146[] = {Value((num(L3_94002) * 0.305))}; call(G.N5_4224, undefined, t227146, uint32_t(1)); }), TX(2574), ({ const Value t227147[] = {Value((num(L3_94002) * 0.324))}; call(G.N5_4224, undefined, t227147, uint32_t(1)); }), TX(220), ({ const Value t227148[] = {Value((num(x_94004) * 0.34))}; call(G.N5_4224, undefined, t227148, uint32_t(1)); }), TX(1), ({ const Value t227149[] = {Value((num(L3_94002) * 0.305))}; call(G.N5_4224, undefined, t227149, uint32_t(1)); }), TX(8930), ({ const Value t227150[] = {Value((num(x_94004) * 0.42))}; call(G.N5_4224, undefined, t227150, uint32_t(1)); }), TX(1), ({ const Value t227151[] = {Value((num(L3_94002) * 0.3))}; call(G.N5_4224, undefined, t227151, uint32_t(1)); }), TX(220), ({ const Value t227152[] = {Value((num(x_94004) * 0.445))}; call(G.N5_4224, undefined, t227152, uint32_t(1)); }), TX(1), ({ const Value t227153[] = {Value((num(L3_94002) * 0.258))}; call(G.N5_4224, undefined, t227153, uint32_t(1)); }), TX(2547), ({ const Value t227154[] = {Value((num(x_94004) * 0.6))}; call(G.N5_4224, undefined, t227154, uint32_t(1)); }), TX(13477)});
(void)({ const Value t227155 = P15_94001; ({ const Value t227156[] = {add(D10_94006, TX(2548)), Value(3.0), Value((num(L3_94002) * 0.32)), listed({listed({Value(0.0), TX(1477), Value(0.85)}), listed({Value(0.35), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1477), Value(0.04)})})}; invoke(t227155, NM(251), SITE(142020), t227156, uint32_t(4)); }); });
(void)({ const Value t227157 = P15_94001; ({ const Value t227158[] = {D10_94006, Value(0.4), TX(1477), Value(0.34)}; invoke(t227157, NM(198), SITE(142021), t227158, uint32_t(4)); }); });
return undefined;
}
// at15 134945
Value f15903(Value l_94019, Value X_94015, Value L3_94014) { 
return add(add(TX(1694), ({ const Value t227216 = ({ const Value t227214 = l_94019; ({ const Value t227215[] = {Value(function(w15904, "", 1, {X_94015, L3_94014}, 2))}; invoke(t227214, NM(16), SITE(142025), t227215, uint32_t(1)); }); }); ({ const Value t227217[] = {TX(2547)}; invoke(t227216, NM(17), SITE(142026), t227217, uint32_t(1)); }); })), TX(2548));
}
// constructor 135178
Value w15937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94157 = c[0]; 
(void)({ const Value t227477 = t_94157; set(self, NM(147), t227477, SITE(142071)); t227477; });
(void)({ const Value t227478 = Value(object()); set(self, NM(3310), t227478, SITE(142072)); t227478; });
(void)({ const Value t227479 = Value(array()); set(self, NM(74), t227479, SITE(142073)); t227479; });
Value c2_94158 = get(t_94157, NM(154), SITE(142074)); double w_94159 = std::floor((num(get(t_94157, NM(631), SITE(142075))) / 34.0)); double h4_94160 = std::floor((num(get(t_94157, NM(631), SITE(142076))) * 0.017)); double y_94161 = ((num(get(t_94157, NM(631), SITE(142077))) - h4_94160) - 1.0);
(void)({ const Value t227480 = c2_94158; invoke(t227480, NM(31), SITE(142078), nullptr, uint32_t(0)); });
(void)({ const Value t227481 = c2_94158; ({ const Value t227482[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t227481, NM(1069), SITE(142079), t227482, uint32_t(6)); }); });
(void)({ const Value t227485 = ({ const Value t227483 = global(NM(50), SITE(142080)); ({ const Value t227484[] = {G.TONES_4252}; invoke(t227483, NM(458), SITE(142081), t227484, uint32_t(1)); }); }); ({ const Value t227486[] = {Value(function(w15938, "", 2, {t_94157, Value(w_94159), c2_94158, Value(y_94161), Value(h4_94160), self}, 2))}; invoke(t227485, NM(21), SITE(142082), t227486, uint32_t(1)); }); });
(void)({ const Value t227487 = c2_94158; invoke(t227487, NM(38), SITE(142083), nullptr, uint32_t(0)); });
return self;
}
// weld 135208
Value w15940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_94175 = construct(global(NM(412), SITE(142101)), nullptr, uint32_t(0));
for (Walk t227512(get(self, NM(74), SITE(142102))); t227512.next();) { const Value t227513 = listOf(t227512.now()); Value p_94179 = element(t227513, 0.0); Value n3_94180 = element(t227513, 1.0);
{
Value k_94181 = f15941(p_94179); Value l_94182 = ({ const Value t227514 = m3_94175; ({ const Value t227515[] = {k_94181}; invoke(t227514, NM(191), SITE(142103), t227515, uint32_t(1)); }); });
if (!truthy(l_94182)) {
(void)({ const Value t227516 = m3_94175; ({ const Value t227517[] = {k_94181, listed({n3_94180})}; invoke(t227516, NM(194), SITE(142104), t227517, uint32_t(2)); }); });
} else {
if (truthy(({ const Value t227518 = l_94182; ({ const Value t227519[] = {Value(function(w15943, "", 1, {n3_94180}, 2))}; invoke(t227518, NM(319), SITE(142105), t227519, uint32_t(1)); }); }))) {
(void)({ const Value t227520 = l_94182; ({ const Value t227521[] = {n3_94180}; invoke(t227520, NM(2), SITE(142106), t227521, uint32_t(1)); }); });
}
}
}
}
for (Walk t227522(get(self, NM(74), SITE(142107))); t227522.next();) { const Value t227523 = listOf(t227522.now()); Value p_94184 = element(t227523, 0.0); Value uv_94185 = element(t227523, 2.0); Value k_94186 = element(t227523, 3.0);
(void)({ const Value t227524 = get(self, NM(147), SITE(142108)); ({ const Value t227525[] = {p_94184, uv_94185, k_94186, Value(0.0), ({ const Value t227526[] = {({ const Value t227529 = ({ const Value t227527 = m3_94175; ({ const Value t227528[] = {f15941(p_94184)}; invoke(t227527, NM(191), SITE(142109), t227528, uint32_t(1)); }); }); ({ const Value t227530[] = {Value(function(w15944, "", 2, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t227529, NM(459), SITE(142110), t227530, uint32_t(2)); }); })}; call(G.unit_4251, undefined, t227526, uint32_t(1)); })}; invoke(t227524, NM(466), SITE(142111), t227525, uint32_t(5)); }); });
}
(void)({ const double t227531 = 0.0; set(get(self, NM(74), SITE(142112)), NM(54), Value(t227531), SITE(142113)); t227531; });
return undefined;
}
// function 136180
Value w16074(const Call& c) { (void)c;   const Value y_94669 = c.fn->held_()[0]; const Value PY_94673 = c.fn->held_()[1]; const double r_94670 = num(c.fn->held_()[2]);  Value h4_94676 = c[0]; Value z__94677 = c[1]; 
return add(y_94669, Value(((num(({ const Value t228716[] = {h4_94676, z__94677}; call(PY_94673, undefined, t228716, uint32_t(2)); })) - num(y_94669)) * r_94670)));
}
// function 138014
Value w16216(const Call& c) { (void)c;     Value s2_95671 = c[0]; 
return Value((num(s2_95671) - std::floor(num(s2_95671))));
}
// sides 138148
Value w16228(const Call& c) { Globals& G = *now_; (void)c;     Value x_95722 = c[0]; Value R4_95723 = c[1]; Value X_95724 = c[2]; Value Y_95725 = c[3]; Value F6_95726 = c[4]; 
Value n3_95727 = get(R4_95723, NM(1531), SITE(145304)); double near13_95730 = 2.4;
if (truthy(get(R4_95723, NM(1877), SITE(145305)))) {
{
(void)({ const Value t231236 = ({ const Value t231235[] = {get(R4_95723, NM(1633), SITE(145306)), Value(0.9)}; call(G.css6_4402, undefined, t231235, uint32_t(2)); }); set(x_95722, NM(25), t231236, SITE(145307)); t231236; });
for (Walk t231237(listed({Value((-1.0)), Value(1.0)})); t231237.next();) { Value side7_95734 = t231237.now();
{
(void)({ const Value t231238 = x_95722; invoke(t231238, NM(174), SITE(145308), nullptr, uint32_t(0)); });
{ double i_95735 = 0.0;
for (; ({ double t231240 = i_95735; less(Value(t231240), lengthOf(G.AT2_4382, SITE(145309)), 0); }); (i_95735 = (i_95735 + 1.0))) {
(void)({ const Value t231241 = x_95722; const Value t231242 = element(t231241, (truthy(i_95735) ? TX(106) : TX(107))); ({ const Value t231243[] = {({ const Value t231244[] = {f16230(side7_95734, R4_95723), ({ Value t231245 = G.AT2_4382; element(t231245, i_95735); })}; call(X_95724, undefined, t231244, uint32_t(2)); }), ({ const Value t231246[] = {({ Value t231247 = G.AT2_4382; element(t231247, i_95735); })}; call(Y_95725, undefined, t231246, uint32_t(1)); })}; call(t231242, t231241, t231243, uint32_t(2)); }); });
} }
{ Value i_95736 = lengthOf(G.AT2_4382, SITE(145310));
for (; truthy(({ const double t231249 = num(i_95736); i_95736 = Value((t231249 - 1.0)); t231249; })); ) {
(void)({ const Value t231250 = x_95722; ({ const Value t231251[] = {({ const Value t231252[] = {({ Value t231253 = f16230(side7_95734, R4_95723); add(t231253, Value((num(side7_95734) * 6.4))); }), ({ Value t231254 = G.AT2_4382; element(t231254, i_95736); })}; call(X_95724, undefined, t231252, uint32_t(2)); }), ({ const Value t231255[] = {({ Value t231256 = G.AT2_4382; element(t231256, i_95736); })}; call(Y_95725, undefined, t231255, uint32_t(1)); })}; invoke(t231250, NM(180), SITE(145311), t231251, uint32_t(2)); }); });
} }
(void)({ const Value t231257 = x_95722; invoke(t231257, NM(179), SITE(145312), nullptr, uint32_t(0)); });
(void)({ const Value t231258 = x_95722; invoke(t231258, NM(176), SITE(145313), nullptr, uint32_t(0)); });
}
}

{ double c2_95751 = 0.0;
for (; (c2_95751 < 4.0); (c2_95751 = (c2_95751 + 1.0))) {
{
(void)({ const Value t231262 = ({ const Value t231260[] = {({ Value t231261 = get(R4_95723, NM(1877), SITE(145314)); element(t231261, c2_95751); })}; call(G.css6_4402, undefined, t231260, uint32_t(1)); }); set(x_95722, NM(25), t231262, SITE(145315)); t231262; });
(void)({ const Value t231263 = x_95722; invoke(t231263, NM(174), SITE(145316), nullptr, uint32_t(0)); });
for (Walk t231264(get(n3_95727, NM(111), SITE(145317))); t231264.next();) { Value h4_95752 = t231264.now();
if (({ Value t231265 = element(h4_95752, 4.0); equal(t231265, Value(c2_95751)); })) {
(void)f16231(h4_95752, 0.0, element(h4_95752, 3.0), MISSING, MISSING, near13_95730, X_95724, Y_95725, x_95722, F6_95726, R4_95723);
}
}
(void)({ const Value t231266 = x_95722; invoke(t231266, NM(176), SITE(145318), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t231268 = ({ const Value t231267[] = {get(R4_95723, NM(281), SITE(145319)), Value(0.55)}; call(G.css6_4402, undefined, t231267, uint32_t(2)); }); set(x_95722, NM(25), t231268, SITE(145320)); t231268; });
(void)({ const Value t231269 = x_95722; invoke(t231269, NM(174), SITE(145321), nullptr, uint32_t(0)); });
for (Walk t231270(get(n3_95727, NM(111), SITE(145322))); t231270.next();) { Value h4_95753 = t231270.now();
if ((f16229(element(h4_95753, 1.0), R4_95723) < 45.0)) {
{
(void)f16231(h4_95753, 0.3, Value(2.7), 0.06, 0.94, near13_95730, X_95724, Y_95725, x_95722, F6_95726, R4_95723);
if ((f16229(element(h4_95753, 1.0), R4_95723) < 28.0)) {
{ double y_95754 = 4.4;
for (; (({ double t231272 = y_95754; (t231272 < (num(element(h4_95753, 3.0)) - 1.6)); }) && (y_95754 < 17.0)); (void)(y_95754 = (y_95754 + 3.1))) {
(void)({ double t231273 = y_95754; f16231(h4_95753, t231273, Value((y_95754 + 1.5)), 0.1, 0.9, near13_95730, X_95724, Y_95725, x_95722, F6_95726, R4_95723); });
} }
}
}
}
}
(void)({ const Value t231274 = x_95722; invoke(t231274, NM(176), SITE(145323), nullptr, uint32_t(0)); });
if (less(get(R4_95723, NM(218), SITE(145324)), Value(0.12), 1)) {
{
(void)({ const Value t231276 = ({ const Value t231275[] = {listed({Value(255.0), Value(206.0), Value(128.0)}), Value((0.75 * num(get(R4_95723, NM(218), SITE(145325)))))}; call(G.css6_4402, undefined, t231275, uint32_t(2)); }); set(x_95722, NM(25), t231276, SITE(145326)); t231276; });
(void)({ const Value t231277 = x_95722; invoke(t231277, NM(174), SITE(145327), nullptr, uint32_t(0)); });
for (Walk t231278(get(n3_95727, NM(111), SITE(145328))); t231278.next();) { Value h4_95755 = t231278.now();
if ((f16229(element(h4_95755, 1.0), R4_95723) < 60.0)) {
{
double k_95756 = Jmod((num(element(h4_95755, 3.0)) * 7.3), 1.0);
(void)f16231(h4_95755, 0.5, Value(2.5), 0.1, (0.55 + (0.3 * k_95756)), near13_95730, X_95724, Y_95725, x_95722, F6_95726, R4_95723);
if (less(element(h4_95755, 3.0), Value(5.0), 1)) {
(void)f16231(h4_95755, 4.5, Value(5.8), (0.15 + (0.4 * k_95756)), (0.3 + (0.4 * k_95756)), near13_95730, X_95724, Y_95725, x_95722, F6_95726, R4_95723);
}
if (less(element(h4_95755, 3.0), Value(9.0), 1)) {
(void)f16231(h4_95755, 7.6, Value(8.9), (0.6 - (0.4 * k_95756)), (0.74 - (0.4 * k_95756)), near13_95730, X_95724, Y_95725, x_95722, F6_95726, R4_95723);
}
}
}
}
(void)({ const Value t231279 = x_95722; invoke(t231279, NM(176), SITE(145329), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(R4_95723, NM(71), SITE(145330)))) {
{
(void)({ const Value t231281 = ({ const Value t231280[] = {get(R4_95723, NM(71), SITE(145331))}; call(G.css6_4402, undefined, t231280, uint32_t(1)); }); set(x_95722, NM(25), t231281, SITE(145332)); t231281; });
(void)({ const Value t231282 = x_95722; invoke(t231282, NM(174), SITE(145333), nullptr, uint32_t(0)); });
for (Walk t231283(get(n3_95727, NM(234), SITE(145334))); t231283.next();) { const Value t231284 = listOf(t231283.now()); Value v_95757 = element(t231284, 0.0); Value side7_95758 = element(t231284, 1.0); Value o_95759 = element(t231284, 2.0); Value H6_95760 = element(t231284, 3.0);
{
double d_95761 = f16229(v_95757, R4_95723);
if ((d_95761 < near13_95730)) {
continue;
}
double k_95762 = (num(F6_95726) / d_95761); Value cx_95763 = ({ const Value t231285[] = {({ Value t231286 = f16230(side7_95758, R4_95723); add(t231286, Value((num(side7_95758) * num(o_95759)))); }), Value(d_95761)}; call(X_95724, undefined, t231285, uint32_t(2)); }); Value y_95764 = ({ const Value t231287[] = {Value(d_95761)}; call(Y_95725, undefined, t231287, uint32_t(1)); }); double W9_95765 = ((num(H6_95760) * (truthy(get(n3_95727, NM(3376), SITE(145335))) ? 0.24 : 0.36)) * k_95762);
if (truthy(get(n3_95727, NM(3376), SITE(145336)))) {
{
(void)({ const Value t231288 = x_95722; ({ const Value t231289[] = {Value((num(cx_95763) - W9_95765)), add(y_95764, Value(((num(H6_95760) * 0.1) * k_95762)))}; invoke(t231288, NM(181), SITE(145337), t231289, uint32_t(2)); }); });
(void)({ const Value t231290 = x_95722; ({ const Value t231291[] = {cx_95763, add(y_95764, Value((num(H6_95760) * k_95762)))}; invoke(t231290, NM(180), SITE(145338), t231291, uint32_t(2)); }); });
(void)({ const Value t231292 = x_95722; ({ const Value t231293[] = {add(cx_95763, Value(W9_95765)), add(y_95764, Value(((num(H6_95760) * 0.1) * k_95762)))}; invoke(t231292, NM(180), SITE(145339), t231293, uint32_t(2)); }); });
(void)({ const Value t231294 = x_95722; invoke(t231294, NM(179), SITE(145340), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t231295 = x_95722; ({ const Value t231296[] = {Value((num(cx_95763) - (W9_95765 * 0.14))), y_95764}; invoke(t231295, NM(181), SITE(145341), t231296, uint32_t(2)); }); });
(void)({ const Value t231297 = x_95722; ({ const Value t231298[] = {Value((num(cx_95763) - W9_95765)), add(y_95764, Value(((num(H6_95760) * 0.5) * k_95762)))}; invoke(t231297, NM(180), SITE(145342), t231298, uint32_t(2)); }); });
(void)({ const Value t231299 = x_95722; ({ const Value t231300[] = {Value((num(cx_95763) - (W9_95765 * 0.5))), add(y_95764, Value(((num(H6_95760) * 0.94) * k_95762)))}; invoke(t231299, NM(180), SITE(145343), t231300, uint32_t(2)); }); });
(void)({ const Value t231301 = x_95722; ({ const Value t231302[] = {add(cx_95763, Value((W9_95765 * 0.5))), add(y_95764, Value((num(H6_95760) * k_95762)))}; invoke(t231301, NM(180), SITE(145344), t231302, uint32_t(2)); }); });
(void)({ const Value t231303 = x_95722; ({ const Value t231304[] = {add(cx_95763, Value(W9_95765)), add(y_95764, Value(((num(H6_95760) * 0.55) * k_95762)))}; invoke(t231303, NM(180), SITE(145345), t231304, uint32_t(2)); }); });
(void)({ const Value t231305 = x_95722; ({ const Value t231306[] = {add(cx_95763, Value((W9_95765 * 0.14))), y_95764}; invoke(t231305, NM(180), SITE(145346), t231306, uint32_t(2)); }); });
(void)({ const Value t231307 = x_95722; invoke(t231307, NM(179), SITE(145347), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t231308 = x_95722; invoke(t231308, NM(176), SITE(145348), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t231309 = less(get(R4_95723, NM(218), SITE(145349)), Value(0.12), 1); !t231309 ? Value(t231309) : lengthOf(get(n3_95727, NM(273), SITE(145350)), SITE(145351)); }))) {
for (Walk t231310(listed({listed({Value(0.5), Value(0.3)}), listed({Value(0.2), Value(0.95)})})); t231310.next();) { const Value t231311 = listOf(t231310.now()); Value r_95766 = element(t231311, 0.0); Value a2_95767 = element(t231311, 1.0);
{
(void)({ const Value t231313 = ({ const Value t231312[] = {listed({Value(255.0), Value(222.0), Value(164.0)}), Value((num(a2_95767) * Jmin(1.0, (num(get(R4_95723, NM(218), SITE(145352))) * 1.4))))}; call(G.css6_4402, undefined, t231312, uint32_t(2)); }); set(x_95722, NM(25), t231313, SITE(145353)); t231313; });
(void)({ const Value t231314 = x_95722; invoke(t231314, NM(174), SITE(145354), nullptr, uint32_t(0)); });
for (Walk t231315(get(n3_95727, NM(273), SITE(145355))); t231315.next();) { Value v_95768 = t231315.now();
{
double d_95769 = f16229(v_95768, R4_95723);
if (((d_95769 < near13_95730) || (less(r_95766, Value(0.3), 1) && (d_95769 > 70.0)))) {
continue;
}
for (Walk t231316(listed({Value((-1.0)), Value(1.0)})); t231316.next();) { Value side7_95770 = t231316.now();
{
Value cx_95771 = ({ const Value t231317[] = {({ Value t231318 = f16230(side7_95770, R4_95723); add(t231318, Value((num(side7_95770) * 1.2))); }), Value(d_95769)}; call(X_95724, undefined, t231317, uint32_t(2)); }); Value y_95772 = ({ Value t231320 = ({ const Value t231319[] = {Value(d_95769)}; call(Y_95725, undefined, t231319, uint32_t(1)); }); add(t231320, Value(((8.0 * num(F6_95726)) / d_95769))); }); double q2_95773 = Jmax(0.07, ((num(r_95766) * num(F6_95726)) / d_95769));
(void)({ const Value t231321 = x_95722; ({ const Value t231322[] = {add(cx_95771, Value(q2_95773)), y_95772}; invoke(t231321, NM(181), SITE(145356), t231322, uint32_t(2)); }); });
(void)({ const Value t231323 = x_95722; ({ const Value t231324[] = {cx_95771, y_95772, Value(q2_95773), Value(0.0), Value(7.0)}; invoke(t231323, NM(190), SITE(145357), t231324, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t231325 = x_95722; invoke(t231325, NM(176), SITE(145358), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 138443
Value w16236(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4406;
}
// peek 138508
Value w16248(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_95791 = c[0]; Value a2_95792 = c[1]; 
(void)({ const Value t231460 = ({ Value t231457 = get(self, NM(3331), SITE(145483)); Value t231458 = made(SHAPE(1972), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t231459 = get(self, NM(4), SITE(145484)); f2036(t231457, t231458, t231459, ({ Obj* t231456 = object(9); copyInto(t231456, st4_95791); t231456->put(NM(1362), null); t231456->put(NM(53), Value(0.5)); t231456->put(NM(337), a2_95792); t231456->put(NM(170), Value(14.0)); t231456->put(NM(1363), Value(1.0)); t231456->put(NM(212), Value(0.0)); t231456->put(NM(116), Value(0.0)); t231456->put(NM(1365), Value(function(w16249, "stamp", 1, {self}, 2))); Value{t231456}; })); }); set(self, NM(1016), t231460, SITE(145485)); t231460; });
return get(self, NM(1016), SITE(145486));
}
// function 139632
Value w16394(const Call& c) { (void)c;     Value n3_96630 = c[0]; 
return Value(Jround((num(n3_96630) * 0.92)));
}
// function 140347
Value w16433(const Call& c) { (void)c;   const double m3_96750 = num(c.fn->held_()[0]);  const Value t234553 = listOf(c[0]); Value u_96753 = element(t234553, 0.0); Value v_96754 = element(t234553, 1.0); Value c2_96755 = element(t234553, 2.0); 
return listed({add(u_96753, Value(m3_96750)), v_96754, c2_96755});
}
// quiet 141221
Value w16495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t235586 = G.ADDED_195; element(t235586, ({ Value t235584; t235584 = ({ const Value t235585 = get(self, NM(957), SITE(148248)); if (t235585.none()) goto L235583; get(t235585, NM(135), SITE(148249)); }); L235583: t235584; })); })));
}
// function 141291
Value w16510(const Call& c) { (void)c;   const Value v_96988 = c.fn->held_()[0]; const Value L3_96987 = c.fn->held_()[1];  Value n3_96990 = c[0]; Value i_96991 = c[1]; 
return Value(({ double t235633 = (num(n3_96990) * 0.8); (t235633 + ({ Value t235632 = element(v_96988, i_96991); (num(t235632) * (0.035 + (0.05 * num(({ const Value t235631 = get(L3_96987, NM(218), SITE(148284)); truthy(t235631) ? t235631 : Value(0.0); }))))); })); }));
}
// function 141401
Value w16519(const Call& c) { (void)c;   const double u_97097 = num(c.fn->held_()[0]);  Value v_97098 = c[0]; 
return Value((num(v_97098) - u_97097));
}
// SOFT6 141935
Value w16558(const Call& c) { (void)c;     Value v_97242 = c[0]; 
return Value((less(v_97242, Value(0.35), 0) ? ((num(v_97242) / 0.35) * 0.9) : (less(v_97242, Value(0.9), 0) ? (0.9 + (((num(v_97242) - 0.35) / 0.55) * 0.1)) : ((1.0 - num(v_97242)) * 10.0))));
}
// outside 144939
Value w16774(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(56), SITE(152209)), TX(13885)) && less(get(get(self, NM(236), SITE(152210)), NM(184), SITE(152211)), Value(0.8), 1)));
}
// function 146569
Value w16930(const Call& c) { Globals& G = *now_; (void)c;     Value k_99416 = c[0]; 
return listed({({ const Value t242700 = k_99416; ({ const Value t242701[] = {lengthOf(({ const Value t242702[] = {get(G.D8_4637, NM(966), SITE(154536))}; call(G.pre_4633, undefined, t242702, uint32_t(1)); }), SITE(154537))}; invoke(t242700, NM(226), SITE(154538), t242701, uint32_t(1)); }); }), ({ const Value t242703 = global(NM(3599), SITE(154539)); ({ const Value t242704[] = {k_99416}; invoke(t242703, NM(3600), SITE(154540), t242704, uint32_t(1)); }); })});
}
// side 146938
Value w16978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t243145 = c[0]; if (t243145.undef()) t243145 = ({ const Value t243146 = get(self, NM(107), SITE(154994)); ({ const Value t243147[] = {TX(14068)}; invoke(t243146, NM(2417), SITE(154995), t243147, uint32_t(1)); }); }); Value el2_99536 = t243145; Value t243148 = c[1]; if (t243148.undef()) t243148 = get(self, NM(135), SITE(154996)); Value i_99537 = t243148; 
Value p_99538 = ({ const Value t243149 = el2_99536; !truthy(t243149) ? t243149 : f5037(el2_99536, i_99537, made(SHAPE(2313), {Value(50.0), Value(true), Value(function(w16979, "again", 0, {self}, 2))})); });
if (!truthy(p_99538)) {
return undefined;
}
const Value t243150 = p_99538; needObject(t243150); Value x_99539 = get(t243150, NM(7), SITE(154997)); Value k_99540 = get(t243150, NM(158), SITE(154998)); Value w_99541 = get(t243150, NM(4), SITE(154999)); Value h4_99542 = get(t243150, NM(197), SITE(155000)); Value a2_99543 = get(t243150, NM(120), SITE(155001)); Value q2_99544 = get(t243150, NM(581), SITE(155002)); Value l_99545 = get(t243150, NM(198), SITE(155003)); double x02_99546 = ({ double t243151 = ((num(w_99541) - ((num(q2_99544) - num(l_99545)) * num(k_99540))) / 2.0); (t243151 - (num(l_99545) * num(k_99540))); }); double y_99547 = (num(h4_99542) - 19.0); bool ft_99548 = less(get(G.U_21, NM(158), SITE(155004)), Value(1.0), 0);
(void)({ const Value t243152 = get(G.C_30, NM(1527), SITE(155005)); set(x_99539, NM(173), t243152, SITE(155006)); t243152; });
double A3_99550 = (x02_99546 + (num(get(element(get(a2_99543, NM(610), SITE(155007)), 0.0), NM(7), SITE(155008))) * num(k_99540))); double B13_99551 = (x02_99546 + (num(get(({ Value t243153 = get(a2_99543, NM(610), SITE(155009)); element(t243153, (num(lengthOf(get(a2_99543, NM(610), SITE(155010)), SITE(155011))) - 1.0)); }), NM(7), SITE(155012))) * num(k_99540)));
(void)({ const double t243154 = 1.0; set(x_99539, NM(177), Value(t243154), SITE(155013)); t243154; });
if ((B13_99551 > A3_99550)) {
{
(void)({ const Value t243155 = x_99539; invoke(t243155, NM(174), SITE(155014), nullptr, uint32_t(0)); });
for (Walk t243156(listed({Value(A3_99550), Value(B13_99551)})); t243156.next();) { Value p2_99556 = t243156.now();
{
(void)({ const Value t243157 = x_99539; ({ const Value t243158[] = {p2_99556, Value((y_99547 + 3.0))}; invoke(t243157, NM(181), SITE(155015), t243158, uint32_t(2)); }); });
(void)({ const Value t243159 = x_99539; ({ const Value t243160[] = {p2_99556, Value((y_99547 + 14.0))}; invoke(t243159, NM(180), SITE(155016), t243160, uint32_t(2)); }); });
}
}
(void)({ const Value t243161 = x_99539; ({ const Value t243162[] = {Value(A3_99550), Value((y_99547 + 9.0))}; invoke(t243161, NM(181), SITE(155017), t243162, uint32_t(2)); }); });
(void)({ const Value t243163 = x_99539; ({ const Value t243164[] = {Value(B13_99551), Value((y_99547 + 9.0))}; invoke(t243163, NM(180), SITE(155018), t243164, uint32_t(2)); }); });
(void)({ const Value t243165 = x_99539; invoke(t243165, NM(178), SITE(155019), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t243167 = ({ const Value t243166[] = {Value(12.0)}; call(G.F_31, undefined, t243166, uint32_t(1)); }); set(x_99539, NM(24), t243167, SITE(155020)); t243167; });
(void)({ const Value t243168 = TX(11); set(x_99539, NM(28), t243168, SITE(155021)); t243168; });
Value s2_99552 = f16980(({ const Value t243172 = ({ const Value t243169[] = {i_99537}; call(G.base8_4618, undefined, t243169, uint32_t(1)); }); truthy(t243172) ? t243172 : Value(std::fabs(({ Value t243171 = get(({ Value t243170 = get(a2_99543, NM(610), SITE(155022)); element(t243170, (num(lengthOf(get(a2_99543, NM(610), SITE(155023)), SITE(155024))) - 1.0)); }), NM(7), SITE(155025)); (num(t243171) - num(get(element(get(a2_99543, NM(610), SITE(155026)), 0.0), NM(7), SITE(155027)))); }))); }), ft_99548); Value tw_99553 = add(get(({ const Value t243173 = x_99539; ({ const Value t243174[] = {s2_99552}; invoke(t243173, NM(26), SITE(155028), t243174, uint32_t(1)); }); }), NM(27), SITE(155029)), Value(10.0));
if ((B13_99551 > A3_99550)) {
{
(void)({ const Value t243175 = x_99539; ({ const Value t243176[] = {Value((((A3_99550 + B13_99551) / 2.0) - (num(tw_99553) / 2.0))), Value((y_99547 + 2.0)), tw_99553, Value(15.0)}; invoke(t243175, NM(1814), SITE(155030), t243176, uint32_t(4)); }); });
(void)({ const Value t243177 = get(G.C_30, NM(265), SITE(155031)); set(x_99539, NM(25), t243177, SITE(155032)); t243177; });
(void)({ const Value t243178 = x_99539; ({ const Value t243179[] = {s2_99552, Value(((A3_99550 + B13_99551) / 2.0)), Value((y_99547 + 13.0))}; invoke(t243178, NM(29), SITE(155033), t243179, uint32_t(3)); }); });
}
}
(void)({ const Value t243180 = get(G.C_30, NM(265), SITE(155034)); set(x_99539, NM(25), t243180, SITE(155035)); t243180; });
(void)({ const Value t243181 = TX(9); set(x_99539, NM(28), t243181, SITE(155036)); t243181; });
(void)({ const Value t243182 = x_99539; ({ const Value t243183[] = {glue({f16980(({ const Value t243185 = ({ const Value t243184[] = {i_99537}; call(G.long_4617, undefined, t243184, uint32_t(1)); }); truthy(t243185) ? t243185 : lengthOf(a2_99543, SITE(155037)); }), ft_99548), TX(14069)}), Value((num(w_99541) - 4.0)), Value(12.0)}; invoke(t243182, NM(29), SITE(155038), t243183, uint32_t(3)); }); });
(void)({ const Value t243186 = TX(12); set(x_99539, NM(28), t243186, SITE(155039)); t243186; });
Value c2_99554 = element(get(get(self, NM(3587), SITE(155040)), NM(1417), SITE(155041)), i_99537);
if (truthy(get(c2_99554, NM(411), SITE(155042)))) {
(void)({ const Value t243187 = x_99539; ({ const Value t243188[] = {get(c2_99554, NM(411), SITE(155043)), Value(4.0), Value(12.0)}; invoke(t243187, NM(29), SITE(155044), t243188, uint32_t(3)); }); });
}
return undefined;
}
// along2 147097
Value w16996(const Call& c) { (void)c;     Value a2_99593 = c[0]; Value k_99594 = c[1]; 
double n3_99595 = (num(lengthOf(a2_99593, SITE(155157))) - 1.0);
if (less(k_99594, Value(0.0), 2)) {
return element(a2_99593, 0.0);
}
if (less(k_99594, Value(n3_99595), 3)) {
return element(a2_99593, n3_99595);
}
double i_99596 = double(i32(num(k_99594)) | i32(0.0)); double f3_99597 = (num(k_99594) - i_99596); double d_99598 = ({ Value t243289 = element(a2_99593, (i_99596 + 1.0)); (num(t243289) - num(element(a2_99593, i_99596))); });
if ((d_99598 <= 0.0)) {
return add(element(a2_99593, i_99596), Value((d_99598 * f3_99597)));
}
double u_99600 = f16997(((i_99596 > 0.0) ? ({ Value t243290 = element(a2_99593, i_99596); (num(t243290) - num(element(a2_99593, (i_99596 - 1.0)))); }) : 0.0), d_99598); double v_99601 = f16997(d_99598, (((i_99596 + 2.0) <= n3_99595) ? ({ Value t243291 = element(a2_99593, (i_99596 + 2.0)); (num(t243291) - num(element(a2_99593, (i_99596 + 1.0)))); }) : d_99598));
return add(element(a2_99593, i_99596), Value((f3_99597 * (u_99600 + (f3_99597 * ((((3.0 * d_99598) - (2.0 * u_99600)) - v_99601) + (f3_99597 * ((u_99600 + v_99601) - (2.0 * d_99598)))))))));
}
// alarm 147598
Value w17024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_99671 = get(self, NM(966), SITE(155518));
if (truthy(({ const Value t243698 = get(n3_99671, NM(2103), SITE(155519)); !truthy(t243698) ? t243698 : Value(({ double t243697 = ({ Value t243696 = get(self, NM(147), SITE(155520)); (num(t243696) - num(get(n3_99671, NM(883), SITE(155521)))); }); (t243697 < (G.CALM4_4678 + 1.0)); })); }))) {
{
(void)({ const bool t243699 = false; set(n3_99671, NM(2103), Value(t243699), SITE(155522)); t243699; });
(void)({ const Value t243700 = get(self, NM(147), SITE(155523)); set(n3_99671, NM(3672), t243700, SITE(155524)); t243700; });
(void)({ const Value t243701 = Value(array()); set(self, NM(463), t243701, SITE(155525)); t243701; });
}
}
if (truthy(get(n3_99671, NM(2103), SITE(155526)))) {
{
(void)({ const Value t243702 = self; ({ const Value t243703[] = {Value(3.0), listed({TX(1042), TX(14091)}), made(SHAPE(2317), {Value(0.5), Value(true)})}; invoke(t243702, NM(2819), SITE(155527), t243703, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(n3_99671, NM(3672), SITE(155528)))) {
(void)({ const double t243705 = ({ Value t243704 = get(n3_99671, NM(3672), SITE(155529)); Jmax(num(t243704), num(add(get(self, NM(147), SITE(155530)), Value(2.4)))); }); set(n3_99671, NM(3672), Value(t243705), SITE(155531)); t243705; });
}
(void)({ const Value t243706 = self; ({ const Value t243707[] = {Value(3.0), Value(0.4)}; invoke(t243706, NM(2158), SITE(155532), t243707, uint32_t(2)); }); });
(void)({ const double t243708 = Jmax(num(get(self, NM(2193), SITE(155533))), 0.9); set(self, NM(2193), Value(t243708), SITE(155534)); t243708; });
(void)({ const double t243710 = Jmax(num(({ const Value t243709 = get(self, NM(1470), SITE(155535)); truthy(t243709) ? t243709 : Value(0.0); })), 9.0); set(self, NM(1470), Value(t243710), SITE(155536)); t243710; });
(void)({ const Value t243711 = self; ({ const Value t243712[] = {Value(3.0), listed({TX(1042), TX(14091), TX(1042)}), made(SHAPE(2317), {Value(0.8), Value(true)})}; invoke(t243711, NM(2819), SITE(155537), t243712, uint32_t(3)); }); });
(void)({ const Value t243713 = self; invoke(t243713, NM(3662), SITE(155538), nullptr, uint32_t(0)); });
return undefined;
}
// function 147913
Value w17059(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_99776 = c.fn->held_()[0]; const Value has9_99782 = c.fn->held_()[1];  Value c3_99788 = c[0]; 
return Value(({ double t244248 = std::exp(({ double t244245 = ((-std::fabs((num(get(c3_99788, NM(192), SITE(156020))) - num(want_99776)))) * 1.5); (t244245 - (Jpow(({ Value t244244 = get(c3_99788, NM(1071), SITE(156021)); (num(t244244) - (num(get(self, NM(1071), SITE(156022))) * 0.9)); }), 2.0) * 3.0)); })); (t244248 * (truthy(({ const Value t244246 = has9_99782; ({ const Value t244247[] = {get(c3_99788, NM(49), SITE(156023))}; invoke(t244246, NM(57), SITE(156024), t244247, uint32_t(1)); }); })) ? 6.0 : 1.0)); }));
}
// function 147935
Value w17067(const Call& c) { (void)c;     Value a2_99813 = c[0]; Value b_99814 = c[1]; 
return Value(({ const double t244361 = ({ Value t244359 = get(a2_99813, NM(3670), SITE(156169)); (num(t244359) - num(get(b_99814, NM(3670), SITE(156170)))); }); truthy(t244361) ? t244361 : ({ Value t244360 = get(a2_99813, NM(522), SITE(156171)); (num(t244360) - num(get(b_99814, NM(522), SITE(156172)))); }); }));
}
// function 148376
Value w17196(const Call& c) { Globals& G = *now_; (void)c;     Value e_100039 = c[0]; 
return Value((({ Value t245475 = ({ Value t245472 = ({ const Value t245470[] = {e_100039, TX(14134), TX(8070)}; call(G.at13_4690, undefined, t245470, uint32_t(3)); }); add(t245472, Value((0.4 * num(({ const Value t245471[] = {e_100039, TX(8066), TX(14139), TX(14135)}; call(G.at13_4690, undefined, t245471, uint32_t(4)); }))))); }); (num(t245475) * num(({ Value t245474 = ({ double t245473 = (0.6 * num(get(e_100039, NM(278), SITE(156956)))); add(Value(t245473), get(e_100039, NM(3725), SITE(156957))); }); add(t245474, Value((0.5 * num(get(e_100039, NM(341), SITE(156958)))))); }))); }) * 0.7));
}
// function 148379
Value w17199(const Call& c) { Globals& G = *now_; (void)c;     Value e_100042 = c[0]; 
return Value((({ Value t245486 = ({ const Value t245482[] = {e_100042, TX(14138)}; call(G.at13_4690, undefined, t245482, uint32_t(2)); }); (num(t245486) * num(({ Value t245485 = ({ Value t245484 = ({ Value t245483 = get(e_100042, NM(3725), SITE(156963)); add(t245483, Value((0.8 * num(get(e_100042, NM(341), SITE(156964)))))); }); add(t245484, Value((0.5 * num(get(e_100042, NM(3724), SITE(156965)))))); }); add(t245485, Value((0.25 * num(get(e_100042, NM(278), SITE(156966)))))); }))); }) * 0.8));
}
// function 148450
Value w17264(const Call& c) { Globals& G = *now_; (void)c;     Value e_100107 = c[0]; 
return Value((({ Value t246003 = ({ const Value t245999[] = {e_100107, TX(178), TX(121), TX(122), TX(6646)}; call(G.at13_4690, undefined, t245999, uint32_t(5)); }); (num(t246003) * num(({ Value t246002 = ({ Value t246000 = get(e_100107, NM(278), SITE(157191)); add(t246000, get(e_100107, NM(3725), SITE(157192))); }); add(t246002, Value(({ double t246001 = (0.3 * num(get(e_100107, NM(341), SITE(157193)))); (t246001 * ((less(get(e_100107, NM(127), SITE(157194)), Value(5.0), 1) && less(get(e_100107, NM(127), SITE(157195)), Value(24.0), 0)) ? 1.0 : 0.0)); }))); }))); }) * 0.7));
}
// function 148603
Value w17357(const Call& c) { (void)c;     Value e_100208 = c[0]; 
return Value((({ double t246467 = ({ Value t246464 = get(e_100208, NM(1644), SITE(157416)); (num(t246464) * num(({ Value t246463 = ({ Value t246462 = get(e_100208, NM(341), SITE(157417)); add(t246462, get(e_100208, NM(3725), SITE(157418))); }); add(t246463, Value((0.3 * num(get(e_100208, NM(278), SITE(157419)))))); }))); }); (t246467 * num(({ const Value t246465 = e_100208; ({ const Value t246466[] = {Value(120.0), Value(190.0)}; invoke(t246465, NM(411), SITE(157420), t246466, uint32_t(2)); }); }))); }) * 1.6));
}
// near 148815
Value w17491(const Call& c) { (void)c;   const Value S37_100353 = c.fn->held_()[0];  Value r_100368 = c[0]; 
return Value((truthy(({ const Value t247503 = S37_100353; ({ const Value t247504[] = {r_100368}; invoke(t247503, NM(465), SITE(158038), t247504, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 149624
Value w17589(const Call& c) { (void)c;   const Value name_100756 = c.fn->held_()[0];  Value k_100758 = c[0]; 
return ({ const bool t248972 = equal(k_100758, name_100756); t248972 ? Value(t248972) : ({ const Value t248971 = ({ const Value t248965 = k_100758; ({ const Value t248966[] = {name_100756}; invoke(t248965, NM(369), SITE(159429), t248966, uint32_t(1)); }); }); !truthy(t248971) ? t248971 : ({ const Value t248967 = regex(TX(14209), ""); ({ const Value t248968[] = {({ const Value t248969 = k_100758; ({ const Value t248970[] = {lengthOf(name_100756, SITE(159430))}; invoke(t248969, NM(226), SITE(159431), t248970, uint32_t(1)); }); })}; invoke(t248967, NM(225), SITE(159432), t248968, uint32_t(1)); }); }); }); });
}
// fadeOut 149651
Value w17592(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_100771 = c[0]; Value s2_100772 = c[1]; 
if (truthy(get(b_100771, NM(657), SITE(159467)))) {
{ try {
Value a2_100773 = get(get(self, NM(2047), SITE(159468)), NM(3686), SITE(159469));
(void)({ const Value t249008 = get(get(b_100771, NM(657), SITE(159470)), NM(657), SITE(159471)); ({ const Value t249009[] = {Value(0.0), a2_100773, Value((num(s2_100772) / 3.0))}; invoke(t249008, NM(3688), SITE(159472), t249009, uint32_t(3)); }); });
(void)({ const Value t249010 = get(b_100771, NM(871), SITE(159473)); ({ const Value t249011[] = {add(a2_100773, Value((num(s2_100772) * 1.6)))}; invoke(t249010, NM(971), SITE(159474), t249011, uint32_t(1)); }); });
}
 catch (Thrown& t249007) { (void)t249007; 
} }
}
return undefined;
}
// function 149811
Value w17603(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_100825 = c[0]; 
return Value(({ Value t249244 = get(element(get(self, NM(3768), SITE(159683)), k2_100825), NM(78), SITE(159684)); equal(t249244, get(self, NM(78), SITE(159685))); }));
}
// shape 150068
Value w17640(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_100916 = ({ Value t249575 = G.HORN_4730; element(t249575, ({ const Value t249574 = get(self, NM(78), SITE(160059)); truthy(t249574) ? t249574 : TX(35); })); }); double n3_100917 = 1025.0; Value w_100918 = ({ const Value t249576[] = {Value(n3_100917)}; construct(global(NM(528), SITE(160060)), t249576, uint32_t(1)); });
(void)({ const Value t249577 = get(self, NM(78), SITE(160061)); set(self, NM(3788), t249577, SITE(160062)); t249577; });
{ double i_100919 = 0.0;
for (; (i_100919 < n3_100917); (i_100919 = (i_100919 + 1.0))) {
{
double x_100920 = (((i_100919 / (n3_100917 - 1.0)) * 2.0) - 1.0);
(void)({ double t249581 = i_100919; ({ const double t249580 = ({ double t249579 = std::tanh((num(get(h4_100916, NM(1901), SITE(160063))) * (x_100920 + ((0.12 * x_100920) * x_100920)))); (t249579 / std::tanh(num(get(h4_100916, NM(1901), SITE(160064))))); }); put(w_100918, Value(t249581), Value(t249580)); t249580; }); });
}
} }
(void)({ const Value t249582 = w_100918; set(get(self, NM(1330), SITE(160065)), NM(501), t249582, SITE(160066)); t249582; });
(void)({ Value t249584 = get(get(self, NM(3793), SITE(160068)), NM(3706), SITE(160069)); ({ const Value t249583 = get(h4_100916, NM(1084), SITE(160067)); set(t249584, NM(515), t249583, SITE(160070)); t249583; }); });
(void)({ Value t249586 = get(get(self, NM(3794), SITE(160072)), NM(3706), SITE(160073)); ({ const double t249585 = (num(get(h4_100916, NM(1084), SITE(160071))) * 0.8); set(t249586, NM(515), Value(t249585), SITE(160074)); t249585; }); });
(void)({ Value t249588 = get(get(self, NM(3789), SITE(160076)), NM(3706), SITE(160077)); ({ const double t249587 = (num(get(h4_100916, NM(1084), SITE(160075))) * 1.3); set(t249588, NM(515), Value(t249587), SITE(160078)); t249587; }); });
(void)({ Value t249590 = get(get(self, NM(3796), SITE(160080)), NM(3706), SITE(160081)); ({ const Value t249589 = element(get(h4_100916, NM(580), SITE(160079)), 0.0); set(t249590, NM(515), t249589, SITE(160082)); t249589; }); });
(void)({ Value t249592 = get(get(self, NM(3796), SITE(160084)), NM(657), SITE(160085)); ({ const Value t249591 = element(get(h4_100916, NM(580), SITE(160083)), 1.0); set(t249592, NM(515), t249591, SITE(160086)); t249591; }); });
(void)({ Value t249594 = get(get(self, NM(3797), SITE(160088)), NM(3706), SITE(160089)); ({ const Value t249593 = get(h4_100916, NM(654), SITE(160087)); set(t249594, NM(515), t249593, SITE(160090)); t249593; }); });
(void)({ Value t249596 = get(get(self, NM(3798), SITE(160092)), NM(3706), SITE(160093)); ({ const double t249595 = (num(get(h4_100916, NM(654), SITE(160091))) * 1.15); set(t249596, NM(515), Value(t249595), SITE(160094)); t249595; }); });
(void)({ Value t249598 = get(get(self, NM(3739), SITE(160096)), NM(657), SITE(160097)); ({ const double t249597 = (num(get(h4_100916, NM(3739), SITE(160095))) * 2.0); set(t249598, NM(515), Value(t249597), SITE(160098)); t249597; }); });
return undefined;
}
// function 150804
Value w17715(const Call& c) { (void)c;     Value r_101256 = c[0]; 
return (truthy(get(r_101256, NM(1241), SITE(161082))) ? ({ const Value t250657 = r_101256; invoke(t250657, NM(1242), SITE(161081), nullptr, uint32_t(0)); }) : Value(object()));
}
// function 150912
Value w17739(const Call& c) { (void)c;     Value e_101334 = c[0]; 
return ({ const Value t250897 = global(NM(2330), SITE(161243)); ({ const Value t250898[] = {TX(14233), e_101334}; invoke(t250897, NM(36), SITE(161244), t250898, uint32_t(2)); }); });
}
// function 150970
Value w17761(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_101395 = c[0]; 
return Value((1.0 + (({ Value t251010 = get(get(self, NM(194), SITE(161312)), NM(1071), SITE(161313)); (num(t251010) * num(get(c2_101395, NM(1071), SITE(161314)))); }) * 2.5)));
}
// function 151038
Value w17780(const Call& c) { (void)c;     Value c2_101439 = c[0]; 
return get(c2_101439, NM(2581), SITE(161455));
}
// function 151047
Value w17785(const Call& c) { (void)c;     Value a2_101449 = c[0]; Value c2_101450 = c[1]; 
return add(a2_101449, (equal(Value(kindOf(c2_101450)), TX(1805)) ? c2_101450 : get(c2_101450, NM(58), SITE(161460))));
}
// dry 152537
Value w17917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_102077 = get(self, NM(145), SITE(163162));
return ({ const Value t253219 = ({ const Value t253218 = get(self, NM(1189), SITE(163163)); truthy(t253218) ? t253218 : Value(!truthy(h4_102077)); }); truthy(t253219) ? t253219 : Value(!((((((less(get(h4_102077, NM(128), SITE(163164)), Value(0.02), 1) || less(get(h4_102077, NM(508), SITE(163165)), Value(0.13), 1)) || less(get(h4_102077, NM(2958), SITE(163166)), Value(0.02), 1)) || less(get(h4_102077, NM(2931), SITE(163167)), Value(0.02), 1)) || less(get(h4_102077, NM(1281), SITE(163168)), Value(0.02), 1)) || less(get(h4_102077, NM(1208), SITE(163169)), Value(0.1), 1)) || less(get(h4_102077, NM(288), SITE(163170)), Value((-4.0)), 0))); });
}
// clamp24 153237
Value w18010(const Call& c) { (void)c;     Value x_102679 = c[0]; Value a2_102680 = c[1]; Value b_102681 = c[2]; 
return (less(x_102679, a2_102680, 0) ? a2_102680 : (less(x_102679, b_102681, 1) ? b_102681 : x_102679));
}
// function 153295
Value w18020(const Call& c) { (void)c;   const Value s2_102695 = c.fn->held_()[0];  Value q2_102726 = c[0]; 
return Value(less(get(q2_102726, NM(77), SITE(164464)), s2_102695, 2));
}
// constructor 153660
Value w18037(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t254964 = self; invoke(t254964, NM(193), SITE(164744), nullptr, uint32_t(0)); });
(void)({ const double t254967 = ({ const double t254966 = ({ const double t254965 = 0.0; set(self, NM(488), Value(t254965), SITE(164745)); t254965; }); set(self, NM(3853), Value(t254966), SITE(164746)); t254966; }); set(self, NM(120), Value(t254967), SITE(164747)); t254967; });
(void)({ const double t254968 = (-0.3); set(self, NM(3854), Value(t254968), SITE(164748)); t254968; });
(void)({ const double t254969 = 4.5; set(self, NM(2915), Value(t254969), SITE(164749)); t254969; });
(void)({ const Value t254970 = made(SHAPE(2454), {Value(0.0), Value((-0.3)), Value(0.0), Value(0.0)}); set(self, NM(1324), t254970, SITE(164750)); t254970; });
return self;
}
// put7 154808
Value f18163(double y2_103346, Value L3_103347, Value L0__103348, Value L0_103206, double e_103187, Value x_103162, Value at15_103344, Value soft9_103185, Value range3_103213, Box* pour_103201, Box* fuel2_103202, Box* level2_103204) { if (missing(L0__103348)) L0__103348 = L0_103206; 
double W0_103349 = (e_103187 - num(L0__103348)); double air_103351 = (truthy(at15_103344) ? 8.0 : 11.0);
while ((less(lengthOf(L3_103347, SITE(167014)), Value(1.0), 1) && less(f18165(L3_103347, air_103351, x_103162), Value(W0_103349), 1))) {
{
Box* k_103359 = box(Value(0.0));
(void)({ const Value t256844 = L3_103347; ({ const Value t256845[] = {Value(function(w18167, "", 2, {L3_103347, Value(reinterpret_cast<uint64_t>(k_103359), 0)}, 2))}; invoke(t256844, NM(21), SITE(167015), t256845, uint32_t(1)); }); });
(void)({ const Value t256846 = L3_103347; ({ const Value t256847[] = {k_103359->v, Value(1.0)}; invoke(t256846, NM(333), SITE(167016), t256847, uint32_t(2)); }); });
}
}
double n3_103353 = (num(lengthOf(L3_103347, SITE(167017))) - 1.0); double gap3_103354 = (truthy(n3_103353) ? ((W0_103349 - num(({ const Value t256848 = L3_103347; ({ const Value t256849[] = {Value(function(w18168, "", 2, {x_103162}, 2)), Value(0.0)}; invoke(t256848, NM(459), SITE(167018), t256849, uint32_t(2)); }); }))) / n3_103353) : 0.0);
Box* X_103355 = box(L0__103348);
(void)({ const Value t256850 = L3_103347; ({ const Value t256851[] = {Value(function(w18169, "", 2, {soft9_103185, x_103162, Value(n3_103353), range3_103213, Value(e_103187), Value(y2_103346), Value(reinterpret_cast<uint64_t>(X_103355), 0), Value(reinterpret_cast<uint64_t>(pour_103201), 0), Value(reinterpret_cast<uint64_t>(fuel2_103202), 0), Value(reinterpret_cast<uint64_t>(level2_103204), 0), L3_103347, Value(gap3_103354)}, 2))}; invoke(t256850, NM(21), SITE(167019), t256851, uint32_t(1)); }); });
return undefined;
}
// constructor 154994
Value w18178(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bytes_103385 = c[0]; 
Value b_103386 = ({ const Value t256947 = (instanceOf(bytes_103385, global(NM(1165), SITE(167108))) ? bytes_103385 : ({ const Value t256946[] = {bytes_103385}; construct(global(NM(1165), SITE(167107)), t256946, uint32_t(1)); })); set(self, NM(121), t256947, SITE(167109)); t256947; }); Value Q4_103388 = Value(array()); Value dc_103389 = Value(array()); Value ac_103390 = Value(array());
(void)({ const double t256949 = ({ const double t256948 = 0.0; set(self, NM(197), Value(t256948), SITE(167110)); t256948; }); set(self, NM(4), Value(t256949), SITE(167111)); t256949; });
(void)({ const Value t256950 = Value(array()); set(self, NM(1828), t256950, SITE(167112)); t256950; });
(void)({ const double t256951 = 0.0; set(self, NM(1404), Value(t256951), SITE(167113)); t256951; });
(void)({ const double t256952 = 0.0; set(self, NM(48), Value(t256952), SITE(167114)); t256952; });
double p_103391 = 2.0; bool there2_103392 = false;
if (!(f18179(0.0, b_103386) == 65496.0)) {
throw Thrown{({ const Value t256953[] = {TX(14416)}; construct(global(NM(1516), SITE(167115)), t256953, uint32_t(1)); })};
}
while (!there2_103392) {
{
if ((({ double t256954 = (p_103391 + 4.0); less(Value(t256954), lengthOf(b_103386, SITE(167116)), 1); }) || !equal(element(b_103386, p_103391), Value(255.0)))) {
throw Thrown{({ const Value t256955[] = {TX(14417)}; construct(global(NM(1516), SITE(167117)), t256955, uint32_t(1)); })};
}
Value m3_103397 = element(b_103386, (p_103391 + 1.0)); double end_103398 = ({ double t256956 = (p_103391 + 2.0); (t256956 + f18179((p_103391 + 2.0), b_103386)); });
Box* i_103399 = box(Value((p_103391 + 4.0)));
if (equal(m3_103397, Value(219.0))) {
while (less(i_103399->v, Value(end_103398), 0)) {
{
double wide4_103400 = double(i32(num(element(b_103386, i_103399->v))) >> (u32(4.0) & 31)); double id_103401 = double(i32(num(element(b_103386, i_103399->v))) & i32(15.0)); Value t_103402 = ({ const Value t256957[] = {Value(64.0)}; construct(global(NM(528), SITE(167118)), t256957, uint32_t(1)); });
(i_103399->v = Value((num(i_103399->v) + 1.0)));
{ double k_103403 = 0.0;
for (; (k_103403 < 64.0); (k_103403 = (k_103403 + 1.0))) {
{
Value z_103404 = ({ Value t256959 = G.ZIG_4842; element(t256959, k_103403); }); Value v_103405 = (truthy(wide4_103400) ? Value(f18179(num(i_103399->v), b_103386)) : element(b_103386, i_103399->v));
(void)(i_103399->v = add(i_103399->v, Value((truthy(wide4_103400) ? 2.0 : 1.0))));
(void)({ const double t256963 = (({ double t256962 = (num(v_103405) * num(({ Value t256960 = G.AAN_4843; element(t256960, double(i32(num(z_103404)) >> (u32(3.0) & 31))); }))); (t256962 * num(({ Value t256961 = G.AAN_4843; element(t256961, double(i32(num(z_103404)) & i32(7.0))); }))); }) / 8.0); put(t_103402, z_103404, Value(t256963)); t256963; });
}
} }
(void)({ const Value t256964 = t_103402; put(Q4_103388, Value(id_103401), t256964); t256964; });
}
}
} else {
if (equal(m3_103397, Value(196.0))) {
while (less(i_103399->v, Value(end_103398), 0)) {
{
double kind3_103406 = double(i32(num(element(b_103386, i_103399->v))) >> (u32(4.0) & 31)); double id_103407 = double(i32(num(element(b_103386, i_103399->v))) & i32(15.0)); Value counts_103408 = Value(array()); Value vals_103409 = Value(array());
(i_103399->v = Value((num(i_103399->v) + 1.0)));
Value n3_103410 = Value(0.0);
{ double k_103411 = 0.0;
for (; (k_103411 < 16.0); (k_103411 = (k_103411 + 1.0))) {
{
(void)({ const Value t256966 = counts_103408; ({ const Value t256967[] = {element(b_103386, i_103399->v)}; invoke(t256966, NM(2), SITE(167119), t256967, uint32_t(1)); }); });
(void)(n3_103410 = ({ Value t256968 = n3_103410; add(t256968, element(b_103386, i_103399->v)); }));
(i_103399->v = Value((num(i_103399->v) + 1.0)));
}
} }
{ double k_103412 = 0.0;
for (; ({ double t256970 = k_103412; less(Value(t256970), n3_103410, 0); }); (k_103412 = (k_103412 + 1.0))) {
{
(void)({ const Value t256971 = vals_103409; ({ const Value t256972[] = {element(b_103386, i_103399->v)}; invoke(t256971, NM(2), SITE(167120), t256972, uint32_t(1)); }); });
(i_103399->v = Value((num(i_103399->v) + 1.0)));
}
} }
(void)({ const Value t256973 = f5080(counts_103408, vals_103409); put((truthy(kind3_103406) ? ac_103390 : dc_103389), Value(id_103407), t256973); t256973; });
}
}
} else {
if ((equal(m3_103397, Value(192.0)) || equal(m3_103397, Value(193.0)))) {
{
(void)({ const double t256974 = f18179(num(add(i_103399->v, Value(1.0))), b_103386); set(self, NM(197), Value(t256974), SITE(167121)); t256974; });
(void)({ const double t256975 = f18179(num(add(i_103399->v, Value(3.0))), b_103386); set(self, NM(4), Value(t256975), SITE(167122)); t256975; });
{ double k_103413 = 0.0;
for (; ({ double t256977 = k_103413; less(Value(t256977), element(b_103386, add(i_103399->v, Value(5.0))), 0); }); (k_103413 = (k_103413 + 1.0))) {
{
double a2_103414 = num(({ Value t256978 = add(i_103399->v, Value(6.0)); add(t256978, Value((k_103413 * 3.0))); }));
(void)({ const Value t256979 = get(self, NM(1828), SITE(167123)); ({ const Value t256980[] = {made(SHAPE(2490), {element(b_103386, a2_103414), Value(double(i32(num(element(b_103386, (a2_103414 + 1.0)))) >> (u32(4.0) & 31))), Value(double(i32(num(element(b_103386, (a2_103414 + 1.0)))) & i32(15.0))), element(Q4_103388, element(b_103386, (a2_103414 + 2.0))), null, null, Value(0.0), Value(0.0), null})}; invoke(t256979, NM(2), SITE(167124), t256980, uint32_t(1)); }); });
}
} }
}
} else {
if (equal(m3_103397, Value(221.0))) {
{
if (truthy(f18179(num(i_103399->v), b_103386))) {
throw Thrown{({ const Value t256981[] = {TX(14418)}; construct(global(NM(1516), SITE(167125)), t256981, uint32_t(1)); })};
}
}
} else {
if (equal(m3_103397, Value(218.0))) {
{
{ Box* k_103415 = box(Value(0.0));
for (bool t256982 = false;; t256982 = true) { if (t256982) { k_103415 = box(k_103415->v); (k_103415->v = Value((num(k_103415->v) + 1.0)));
 } if (!({ Value t256983 = k_103415->v; less(t256983, element(b_103386, i_103399->v), 0); })) break;
{
Value c3_103416 = ({ const Value t256984 = get(self, NM(1828), SITE(167126)); ({ const Value t256985[] = {Value(function(w18180, "", 1, {b_103386, Value(reinterpret_cast<uint64_t>(i_103399), 0), Value(reinterpret_cast<uint64_t>(k_103415), 0)}, 2))}; invoke(t256984, NM(370), SITE(167127), t256985, uint32_t(1)); }); }); Value t_103417 = element(b_103386, ({ Value t256986 = add(i_103399->v, Value(2.0)); add(t256986, Value((num(k_103415->v) * 2.0))); }));
(void)({ const Value t256987 = element(dc_103389, double(i32(num(t_103417)) >> (u32(4.0) & 31))); set(c3_103416, NM(3904), t256987, SITE(167128)); t256987; });
(void)({ const Value t256988 = element(ac_103390, double(i32(num(t_103417)) & i32(15.0))); set(c3_103416, NM(2918), t256988, SITE(167129)); t256988; });
}
} }
(void)(there2_103392 = true);
}
} else {
if ((less(m3_103397, Value(193.0), 1) && less(m3_103397, Value(208.0), 0))) {
throw Thrown{({ const Value t256989[] = {TX(14419)}; construct(global(NM(1516), SITE(167130)), t256989, uint32_t(1)); })};
}
}
}
}
}
}
(void)(p_103391 = end_103398);
}
}
(void)({ const double t256990 = p_103391; set(self, NM(236), Value(t256990), SITE(167131)); t256990; });
(void)({ const double t256991 = 0.0; set(self, NM(3001), Value(t256991), SITE(167132)); t256991; });
(void)({ const double t256992 = 0.0; set(self, NM(140), Value(t256992), SITE(167133)); t256992; });
Value c2_103393 = get(self, NM(1828), SITE(167134)); double H6_103394 = num(({ const Value t256997 = ({ const Value t256993 = global(NM(14), SITE(167135)); ({ Arr* t256994 = array(1); spread(t256994, ({ const Value t256995 = c2_103393; ({ const Value t256996[] = {Value(function(w18181, "", 1, {}, 2))}; invoke(t256995, NM(16), SITE(167136), t256996, uint32_t(1)); }); })); const Value t256994r = invoke(t256993, NM(303), SITE(167137), t256994->a, uint32_t(t256994->n)); keep(t256994); t256994r; }); }); set(self, NM(215), t256997, SITE(167138)); t256997; })); double V4_103395 = num(({ const Value t257002 = ({ const Value t256998 = global(NM(14), SITE(167139)); ({ Arr* t256999 = array(1); spread(t256999, ({ const Value t257000 = c2_103393; ({ const Value t257001[] = {Value(function(w18182, "", 1, {}, 2))}; invoke(t257000, NM(16), SITE(167140), t257001, uint32_t(1)); }); })); const Value t256999r = invoke(t256998, NM(303), SITE(167141), t256999->a, uint32_t(t256999->n)); keep(t256999); t256999r; }); }); set(self, NM(549), t257002, SITE(167142)); t257002; }));
if (((!truthy(get(self, NM(4), SITE(167143))) || !truthy(get(self, NM(197), SITE(167144)))) || (!equal(lengthOf(c2_103393, SITE(167145)), Value(3.0)) && !equal(lengthOf(c2_103393, SITE(167146)), Value(1.0))))) {
throw Thrown{({ const Value t257003[] = {TX(14420)}; construct(global(NM(1516), SITE(167147)), t257003, uint32_t(1)); })};
}
(void)({ const double t257004 = std::ceil((num(get(self, NM(4), SITE(167148))) / (8.0 * H6_103394))); set(self, NM(141), Value(t257004), SITE(167149)); t257004; });
(void)({ const double t257005 = std::ceil((num(get(self, NM(197), SITE(167150))) / (8.0 * V4_103395))); set(self, NM(793), Value(t257005), SITE(167151)); t257005; });
for (Walk t257006(c2_103393); t257006.next();) { Value q2_103421 = t257006.now();
{
(void)({ const double t257008 = (({ Value t257007 = get(self, NM(141), SITE(167152)); (num(t257007) * num(get(q2_103421, NM(197), SITE(167153)))); }) * 8.0); set(q2_103421, NM(1025), Value(t257008), SITE(167154)); t257008; });
(void)({ const Value t257012 = ({ const Value t257009[] = {Value((({ double t257011 = ({ Value t257010 = get(q2_103421, NM(1025), SITE(167155)); (num(t257010) * num(get(self, NM(793), SITE(167156)))); }); (t257011 * num(get(q2_103421, NM(182), SITE(167157)))); }) * 8.0))}; construct(global(NM(1165), SITE(167158)), t257009, uint32_t(1)); }); set(q2_103421, NM(1861), t257012, SITE(167159)); t257012; });
}
}
(void)({ const Value t257015 = ({ const Value t257013[] = {Value((({ Value t257014 = get(self, NM(4), SITE(167160)); (num(t257014) * num(get(self, NM(197), SITE(167161)))); }) * 4.0))}; construct(global(NM(1068), SITE(167162)), t257013, uint32_t(1)); }); set(self, NM(659), t257015, SITE(167163)); t257015; });
(void)({ const Value t257017 = ({ const Value t257016[] = {Value(64.0)}; construct(global(NM(528), SITE(167164)), t257016, uint32_t(1)); }); set(self, NM(968), t257017, SITE(167165)); t257017; });
(void)({ const Value t257019 = ({ const Value t257018[] = {get(self, NM(4), SITE(167166))}; construct(global(NM(1311), SITE(167167)), t257018, uint32_t(1)); }); set(self, NM(1202), t257019, SITE(167168)); t257019; });
(void)({ const Value t257021 = ({ const Value t257020[] = {get(self, NM(4), SITE(167169))}; construct(global(NM(1311), SITE(167170)), t257020, uint32_t(1)); }); set(self, NM(1665), t257021, SITE(167171)); t257021; });
return self;
}
// tease 156976
Value w18380(const Call& c) { (void)c;      
return TX(14819);
}
// log 157237
Value w18467(const Call& c) { (void)c;     Value x_104049 = c[0]; Value k_104050 = c[1]; 
return glue({TX(15153), (equal(k_104050, TX(3002)) ? TX(15154) : TX(15155))});
}
// log 157395
Value w18500(const Call& c) { (void)c;      
return TX(15309);
}
// none 157420
Value w18509(const Call& c) { (void)c;     Value x_104098 = c[0]; 
(void)({ const Value t258429 = TX(3010); set(get(get(x_104098, NM(77), SITE(168493)), NM(2039), SITE(168494)), NM(75), t258429, SITE(168495)); t258429; });
return TX(15326);
}
// function 157864
Value w18597(const Call& c) { (void)c;     Value x_104188 = c[0]; Value y_104189 = c[1]; 
return add(x_104188, y_104189);
}
// function 158819
Value w18839(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104552 = c.fn->held_()[0];  Value c2_104553 = c[0]; 
return ({ const Value t259155 = ({ const Value t259152[] = {s2_104552, c2_104553}; call(G.fit_5096, undefined, t259152, uint32_t(2)); }); !truthy(t259155) ? t259155 : ({ const Value t259153 = get(c2_104553, NM(1968), SITE(169119)); ({ const Value t259154[] = {Value(function(w18840, "", 1, {}, 2))}; invoke(t259153, NM(55), SITE(169120), t259154, uint32_t(1)); }); }); });
}
// spanner 159114
Value w18890(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104659 = c[0]; Value id_104660 = c[1]; 
(void)({ const Value t259480[] = {s2_104659}; call(G.free2_5105, undefined, t259480, uint32_t(1)); });
Value c2_104661 = ({ const Value t259481[] = {s2_104659, id_104660}; call(G.own8_5032, undefined, t259481, uint32_t(2)); });
(void)({ const Value t259482[] = {({ const Value t259486 = ({ Value t259484; t259484 = ({ const Value t259485 = c2_104661; if (t259485.none()) goto L259483; get(t259485, NM(1971), SITE(169369)); }); L259483: t259484; }); !truthy(t259486) ? t259486 : Value(less(get(get(c2_104661, NM(1971), SITE(169370)), NM(12), SITE(169371)), Value(0.0), 1)); }), TX(15675)}; call(G.need2_5104, undefined, t259482, uint32_t(2)); });
(void)({ const Value t259487[] = {s2_104659}; call(G.evening_5106, undefined, t259487, uint32_t(1)); });
(void)({ const Value t259490 = ({ const Value t259488[] = {({ Value t259489 = get(s2_104659, NM(2027), SITE(169372)); add(t259489, Value(((100.0 - num(get(s2_104659, NM(2027), SITE(169373)))) * 0.045))); }), Value(0.0), Value(95.0)}; call(G.clamp31_4913, undefined, t259488, uint32_t(3)); }); set(s2_104659, NM(2027), t259490, SITE(169374)); t259490; });
(void)({ const Value t259491[] = {c2_104661, Value(0.05)}; call(G.learn_5050, undefined, t259491, uint32_t(2)); });
if (equal(get(get(c2_104661, NM(1971), SITE(169375)), NM(110), SITE(169376)), TX(2787))) {
{
Value x_104662 = ({ const Value t259492 = G.W8_5183; ({ const Value t259493[] = {c2_104661}; invoke(t259492, NM(1963), SITE(169377), t259493, uint32_t(1)); }); }); Value i_104663 = get(c2_104661, NM(135), SITE(169378));
if ((({ const Value t259494 = get(c2_104661, NM(1971), SITE(169379)); const Value t259496 = get(t259494, NM(12), SITE(169380)); const double t259497 = (num(t259496) - 1.0); set(t259494, NM(12), Value(t259497), SITE(169381)); t259497; }) <= 0.0)) {
{
Value bad_104664 = ({ const Value t259498[] = {s2_104659, get(get(c2_104661, NM(1971), SITE(169382)), NM(943), SITE(169383))}; call(G.hit_4924, undefined, t259498, uint32_t(2)); }); Value t_104665 = ({ const Value t259499 = G.W8_5183; ({ const Value t259500[] = {s2_104659, c2_104661, get(get(c2_104661, NM(1971), SITE(169384)), NM(413), SITE(169385)), bad_104664, TX(2925)}; invoke(t259499, NM(1959), SITE(169386), t259500, uint32_t(5)); }); });
(void)({ const Value t259501[] = {s2_104659, t_104665}; call(G.note_4994, undefined, t259501, uint32_t(2)); });
(void)({ const Value t259502[] = {s2_104659, TX(2925), i_104663, ({ const Value t259506 = ({ Value t259504; t259504 = ({ const Value t259505 = x_104662; if (t259505.none()) goto L259503; get(t259505, NM(64), SITE(169387)); }); L259503: t259504; }); truthy(t259506) ? t259506 : TX(2907); }), ({ const Value t259510 = ({ Value t259508; t259508 = ({ const Value t259509 = x_104662; if (t259509.none()) goto L259507; get(t259509, NM(560), SITE(169388)); }); L259507: t259508; }); truthy(t259510) ? t259510 : listed({TX(1165)}); }), Value((3.0 * num(({ const Value t259514 = ({ Value t259512; t259512 = ({ const Value t259513 = x_104662; if (t259513.none()) goto L259511; get(t259513, NM(2013), SITE(169389)); }); L259511: t259512; }); truthy(t259514) ? t259514 : Value(3.0); })))), bad_104664}; call(G.show3_5101, undefined, t259502, uint32_t(7)); });
}
} else {
(void)({ const Value t259515[] = {s2_104659, TX(2925), i_104663, ({ const Value t259519 = ({ Value t259517; t259517 = ({ const Value t259518 = x_104662; if (t259518.none()) goto L259516; get(t259518, NM(64), SITE(169390)); }); L259516: t259517; }); truthy(t259519) ? t259519 : TX(2907); }), ({ const Value t259523 = ({ Value t259521; t259521 = ({ const Value t259522 = x_104662; if (t259522.none()) goto L259520; get(t259522, NM(560), SITE(169391)); }); L259520: t259521; }); truthy(t259523) ? t259523 : listed({TX(1165)}); }), Value(3.0)}; call(G.show3_5101, undefined, t259515, uint32_t(6)); });
}
return undefined;
}
}
(void)({ const Value t259524[] = {s2_104659, TX(2925), get(c2_104661, NM(135), SITE(169392)), get(({ const Value t259525[] = {get(get(c2_104661, NM(1971), SITE(169393)), NM(110), SITE(169394)), get(c2_104661, NM(135), SITE(169395))}; call(G.jobOf_4961, undefined, t259525, uint32_t(2)); }), NM(64), SITE(169396)), ({ const Value t259527 = ({ Value t259526 = G.BENCH2_5100; element(t259526, get(get(c2_104661, NM(1971), SITE(169397)), NM(110), SITE(169398))); }); truthy(t259527) ? t259527 : listed({TX(3263)}); }), Value(3.0)}; call(G.show3_5101, undefined, t259524, uint32_t(6)); });
if ((({ const Value t259528 = get(c2_104661, NM(1971), SITE(169399)); const Value t259530 = get(t259528, NM(12), SITE(169400)); const double t259531 = (num(t259530) - 1.0); set(t259528, NM(12), Value(t259531), SITE(169401)); t259531; }) <= 0.0)) {
{
Value j_104666 = get(c2_104661, NM(1971), SITE(169402));
(void)({ const Value t259532 = null; set(c2_104661, NM(1971), t259532, SITE(169403)); t259532; });
(void)({ const Value t259533[] = {s2_104659, ({ Value t259536 = ({ const Value t259534[] = {s2_104659, TX(15676), listed({TX(15677), TX(15678), TX(15679), TX(2)})}; call(G.say3_4926, undefined, t259534, uint32_t(3)); }); add(t259536, ({ Value t259535 = get(j_104666, NM(110), SITE(169404)); f5348(s2_104659, c2_104661, t259535, get(j_104666, NM(943), SITE(169405)), TX(2925)); })); })}; call(G.note_4994, undefined, t259533, uint32_t(2)); });
}
}
return undefined;
}
// rent 159597
Value w18935(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104803 = c[0]; Value k_104804 = c[1]; Value cover3_104805 = c[2]; 
(void)({ const Value t260203[] = {s2_104803}; call(G.free2_5105, undefined, t260203, uint32_t(1)); });
Value h4_104806 = ({ Value t260204 = get(s2_104803, NM(2087), SITE(169881)); element(t260204, num(k_104804)); });
(void)({ const Value t260205[] = {({ const Value t260207 = ({ const Value t260206 = h4_104806; !truthy(t260206) ? t260206 : Value(!truthy(get(s2_104803, NM(2082), SITE(169882)))); }); !truthy(t260207) ? t260207 : Value(!truthy(get(s2_104803, NM(2081), SITE(169883)))); }), TX(15669)}; call(G.need2_5104, undefined, t260205, uint32_t(2)); });
Value p_104807 = ({ Value t260209 = get(h4_104806, NM(278), SITE(169884)); add(t260209, (truthy(num(cover3_104805)) ? ({ const Value t260208[] = {Value((num(get(h4_104806, NM(278), SITE(169885))) * 0.45))}; call(G.round52_4918, undefined, t260208, uint32_t(1)); }) : Value(0.0))); }); double dep_104808 = (truthy(({ const Value t260211 = get(h4_104806, NM(135), SITE(169886)); !truthy(t260211) ? t260211 : Value(less(get(({ Value t260210 = G.CARS4_4928; element(t260210, get(h4_104806, NM(135), SITE(169887))); }), NM(2071), SITE(169888)), Value(60000.0), 1)); })) ? 2500.0 : 0.0);
(void)({ const Value t260212[] = {s2_104803, add(p_104807, Value(dep_104808))}; call(G.cash_5107, undefined, t260212, uint32_t(2)); });
(void)({ const Value t260213[] = {Value(((!truthy(get(get(s2_104803, NM(1982), SITE(169889)), NM(3967), SITE(169890))) || ({ Value t260215 = get(get(s2_104803, NM(1982), SITE(169891)), NM(3967), SITE(169892)); less(t260215, ({ const Value t260214[] = {s2_104803}; call(G.stamp2_5031, undefined, t260214, uint32_t(1)); }), 2); })) || less(get(({ Value t260216 = G.CARS4_4928; element(t260216, get(h4_104806, NM(135), SITE(169893))); }), NM(2071), SITE(169894)), Value(20000.0), 0))), TX(15801)}; call(G.need2_5104, undefined, t260213, uint32_t(2)); });
(void)f5261(s2_104803, Value((-num(p_104807))), TX(3334));
Value car3_104809 = f5263(s2_104803, get(h4_104806, NM(135), SITE(169895)), Value(0.12));
(void)({ const Value t260217 = Value(array()); set(car3_104809, NM(1968), t260217, SITE(169896)); t260217; });
(void)({ const Value t260219 = made(SHAPE(790), {get(({ Value t260218 = G.CARS4_4928; element(t260218, get(h4_104806, NM(135), SITE(169897))); }), NM(119), SITE(169898)), Value(90.0)}); set(car3_104809, NM(1742), t260219, SITE(169899)); t260219; });
(void)({ const Value t260220 = made(SHAPE(794), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_104809, NM(2103), t260220, SITE(169900)); t260220; });
(void)({ const bool t260221 = true; set(car3_104809, NM(2007), Value(t260221), SITE(169901)); t260221; });
(void)({ const Value t260223 = (truthy(num(cover3_104805)) ? ({ const Value t260222[] = {Value((num(get(h4_104806, NM(2083), SITE(169902))) * 0.3))}; call(G.round52_4918, undefined, t260222, uint32_t(1)); }) : get(h4_104806, NM(2083), SITE(169903))); set(car3_104809, NM(2083), t260223, SITE(169904)); t260223; });
(void)({ const Value t260224 = car3_104809; set(s2_104803, NM(2082), t260224, SITE(169905)); t260224; });
(void)({ const Value t260225 = Value(array()); set(s2_104803, NM(2087), t260225, SITE(169906)); t260225; });
return undefined;
}
// function 160961
Value w19069(const Call& c) { (void)c;     Value x_105111 = c[0]; Value y_105112 = c[1]; 
return Value(({ Value t261260 = ({ const Value t261258 = get(y_105112, NM(2028), SITE(170946)); truthy(t261258) ? t261258 : Value(0.0); }); (num(t261260) - num(({ const Value t261259 = get(x_105111, NM(2028), SITE(170947)); truthy(t261259) ? t261259 : Value(0.0); }))); }));
}
// function 161001
Value w19110(const Call& c) { (void)c;     Value x_105180 = c[0]; 
return get(get(x_105180, NM(581), SITE(171325)), NM(543), SITE(171326));
}
// function 161076
Value w19163(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105271 = c.fn->held_()[0];  Value c2_105273 = c[0]; 
return Value(f5265(({ const Value t262007[] = {s2_105271, c2_105273}; call(G.asLeft_5180, undefined, t262007, uint32_t(2)); })));
}
// function 162048
Value w19280(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105530 = c.fn->held_()[0];  Value p2_105532 = c[0]; 
return ({ const Value t262717[] = {p2_105532, made(SHAPE(2621), {Value((num(get(c2_105530, NM(147), SITE(172588))) * 13.0)), get(c2_105530, NM(147), SITE(172589))})}; call(G.wallfan_1724, undefined, t262717, uint32_t(2)); });
}
// function 162060
Value w19285(const Call& c) { (void)c;   const Value c2_105538 = c.fn->held_()[0];  Value p_105539 = c[0]; 
double u_105540 = (0.5 + (0.5 * std::sin((std::floor((num(get(c2_105538, NM(147), SITE(172598))) / 17.0)) * 1.9))));
(void)({ const Value t262731 = p_105539; ({ const Value t262732[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(get(c2_105538, NM(77), SITE(172599)), NM(2380), SITE(172600)), Value(false)) ? TX(16402) : TX(7147)), Value(0.0)}; invoke(t262731, NM(152), SITE(172601), t262732, uint32_t(6)); }); });
(void)({ const Value t262733 = p_105539; ({ const Value t262734[] = {listed({listed({Value((0.18 + (0.06 * u_105540))), Value(0.112)}), listed({Value((0.18 + (0.06 * u_105540))), Value(0.143)})}), TX(1679), Value(0.006)}; invoke(t262733, NM(198), SITE(172602), t262734, uint32_t(3)); }); });
if (!equal(get(get(c2_105538, NM(77), SITE(172603)), NM(2380), SITE(172604)), Value(false))) {
{
double f3_105541 = Jmod((num(get(c2_105538, NM(147), SITE(172605))) * 0.8), 1.0);
(void)({ const Value t262735 = p_105539; ({ const Value t262736[] = {Value(0.085), Value(0.085), Value((0.09 + (f3_105541 * 0.1))), Value(1.9), Value(2.7), glue({TX(16403), Value((0.5 * (1.0 - f3_105541))), TX(21)}), Value(0.008)}; invoke(t262735, NM(190), SITE(172606), t262736, uint32_t(7)); }); });
}
}
return undefined;
}
// function 162073
Value w19291(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105545 = c.fn->held_()[0];  Value p2_105547 = c[0]; 
return ({ const Value t262756[] = {p2_105547, made(SHAPE(2623), {get(c2_105545, NM(147), SITE(172632)), ({ const Value t262757 = get(get(c2_105545, NM(77), SITE(172633)), NM(3991), SITE(172634)); truthy(t262757) ? t262757 : Value((Jmod(num(get(c2_105545, NM(147), SITE(172635))), 14.0) > 12.6)); }), ({ const Value t262758 = get(get(c2_105545, NM(77), SITE(172636)), NM(3992), SITE(172637)); truthy(t262758) ? t262758 : Value(0.0); }), (truthy(get(get(c2_105545, NM(77), SITE(172638)), NM(3993), SITE(172639))) ? TX(835) : ({ 0.0; undefined; })), get(get(c2_105545, NM(77), SITE(172640)), NM(3991), SITE(172641)), Value(equal(get(get(c2_105545, NM(77), SITE(172642)), NM(2226), SITE(172643)), TX(554)))})}; call(G.dog_1732, undefined, t262756, uint32_t(2)); });
}
// set 162136
Value w19309(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_105577 = c[0]; Value coat3_105578 = c[1]; Value t262810 = c[2]; if (t262810.undef()) t262810 = Value(object()); Value info_105579 = t262810; 
(void)({ const Value t262811 = i_105577; set(self, NM(135), t262811, SITE(172712)); t262811; });
(void)({ const Value t262812 = coat3_105578; set(self, NM(1049), t262812, SITE(172713)); t262812; });
(void)({ const Value t262813 = get(self, NM(1174), SITE(172714)); ({ const Value t262814[] = {i_105577, ({ Obj* t262815 = object(2); copyInto(t262815, info_105579); t262815->put(NM(1459), null); Value{t262815}; })}; invoke(t262813, NM(2363), SITE(172715), t262814, uint32_t(2)); }); });
(void)({ const double t262816 = 0.0; set(get(self, NM(1174), SITE(172716)), NM(438), Value(t262816), SITE(172717)); t262816; });
(void)({ const Value t262817 = f5578(i_105577, get(self, NM(1174), SITE(172718))); set(self, NM(251), t262817, SITE(172719)); t262817; });
return self;
}
// function 162559
Value w19351(const Call& c) { (void)c;     Value c2_105746 = c[0]; 
return ({ const Value t263274 = get(c2_105746, NM(1518), SITE(173154)); ({ const Value t263275[] = {get(c2_105746, NM(7), SITE(173155))}; invoke(t263274, NM(3159), SITE(173156), t263275, uint32_t(1)); }); });
}
// strokes2 162637
Value w19363(const Call& c) { Globals& G = *now_; (void)c;     Value a2_105772 = c[0]; Value b_105773 = c[1]; 
Value l_105774 = Value(array());
{ double q2_105775 = (M_PI / 18.0);
for (; ({ double t263332 = q2_105775; (t263332 < (num(b_105773) - 0.25)); }); (void)(q2_105775 = ({ double t263330 = q2_105775; (t263330 + G.TICK2_5235); }))) {
if (less(Value(q2_105775), a2_105772, 3)) {
(void)({ const Value t263333 = l_105774; ({ const Value t263334[] = {Value(q2_105775)}; invoke(t263333, NM(2), SITE(173208), t263334, uint32_t(1)); }); });
}
} }
return l_105774;
}
// function 162648
Value w19368(const Call& c) { (void)c;   const Value k_105785 = c.fn->held_()[0]; const Value dB_105786 = c.fn->held_()[1]; const Value at15_105787 = c.fn->held_()[2];  Value t_105788 = c[0]; 
return listed({t_105788, k_105785, dB_105786, at15_105787});
}
// stove 162966
Value w19432(const Call& c) { Globals& G = *now_; (void)c;     Value p_105863 = c[0]; Value t_105864 = c[1]; Value t263514 = c[2]; if (t263514.undef()) t263514 = Value(object()); Value s2_105865 = t263514; 
double f3_105866 = (0.7 + ({ double t263515 = (0.3 * std::sin((num(t_105864) * 7.0))); (t263515 * std::sin((num(t_105864) * 4.3))); }));
(void)({ const Value t263516 = p_105863; ({ const Value t263517[] = {Value(0.21), Value(0.3), Value(0.55)}; invoke(t263516, NM(330), SITE(173340), t263517, uint32_t(3)); }); });
for (Walk t263518(listed({Value(0.07), Value(0.35)})); t263518.next();) { Value a2_105867 = t263518.now();
(void)({ const Value t263519 = p_105863; ({ const Value t263520[] = {listed({listed({a2_105867, Value(0.0)}), listed({add(a2_105867, Value((less(a2_105867, Value(0.2), 0) ? 0.03 : (-0.03)))), Value(0.1)})}), G.IRON_5278, Value(0.035)}; invoke(t263519, NM(198), SITE(173341), t263520, uint32_t(3)); }); });
}
(void)({ const Value t263521 = p_105863; ({ const Value t263522[] = {Value(0.05), Value(0.09), Value(0.32), Value(0.06), G.IRON_5278}; invoke(t263521, NM(152), SITE(173342), t263522, uint32_t(5)); }); });
(void)({ const Value t263523 = p_105863; ({ const Value t263524[] = {TX(16464), ({ const Value t263525 = p_105863; ({ const Value t263526[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16465)}), listed({Value(0.35), TX(16466)}), listed({Value(1.0), TX(5282)})}; invoke(t263525, NM(251), SITE(173343), t263526, uint32_t(7)); }); })}; invoke(t263523, NM(232), SITE(173344), t263524, uint32_t(2)); }); });
(void)({ const Value t263527 = p_105863; ({ const Value t263528[] = {Value(0.03), Value(0.6), Value(0.36), Value(0.04), TX(16467)}; invoke(t263527, NM(152), SITE(173345), t263528, uint32_t(5)); }); });
(void)({ const Value t263529 = p_105863; ({ const Value t263530[] = {Value(0.06), Value(0.64), Value(0.3), Value(0.1), TX(5474)}; invoke(t263529, NM(152), SITE(173346), t263530, uint32_t(5)); }); });
(void)({ const Value t263531 = p_105863; ({ const Value t263532[] = {Value(0.0), Value(0.7), Value(0.42), Value(0.04), TX(16468)}; invoke(t263531, NM(152), SITE(173347), t263532, uint32_t(5)); }); });
(void)({ const Value t263533 = p_105863; ({ const Value t263534[] = {Value(0.13), Value(0.27), Value(0.16), Value(0.17), TX(16469), Value(1.0), Value(0.02)}; invoke(t263533, NM(152), SITE(173348), t263534, uint32_t(7)); }); });
{ double n3_105868 = 0.0;
for (; (n3_105868 < 4.0); (n3_105868 = (n3_105868 + 1.0))) {
(void)({ const Value t263536 = p_105863; ({ const Value t263537[] = {Value((0.145 + (n3_105868 * 0.034))), Value(0.29), Value(0.022), Value(0.13), glue({TX(1533), Value(double(i32((130.0 + (60.0 * f3_105866))) | i32(0.0))), TX(16470), Value((0.6 + (0.4 * f3_105866))), TX(21)}), Value(0.0)}; invoke(t263536, NM(152), SITE(173349), t263537, uint32_t(6)); }); });
} }
(void)({ const Value t263538 = p_105863; ({ const Value t263539[] = {Value(0.31), Value(0.35), Value(0.012), G.BRASS_5275}; invoke(t263538, NM(137), SITE(173350), t263539, uint32_t(4)); }); });
(void)({ const Value t263540 = p_105863; ({ const Value t263541[] = {listed({listed({Value(0.1), Value(0.54)}), listed({Value(0.32), Value(0.54)})}), TX(4100), Value(0.008)}; invoke(t263540, NM(198), SITE(173351), t263541, uint32_t(3)); }); });
(void)({ const Value t263542 = p_105863; ({ const Value t263543[] = {Value(0.21), Value(0.34), Value(0.5), listed({Value(255.0), Value(140.0), Value(60.0)}), Value((0.26 * f3_105866))}; invoke(t263542, NM(329), SITE(173352), t263543, uint32_t(5)); }); });
return undefined;
}
// function 163394
Value w19463(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_105964 = c.fn->held_()[0]; const Value G17_105963 = c.fn->held_()[1];  Value p2_105972 = c[0]; 
(void)({ const Value t263852 = p2_105972; ({ const Value t263853[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t263852, NM(330), SITE(173506), t263853, uint32_t(3)); }); });
(void)({ const Value t263854[] = {p2_105972, add(up6_105964, get(G17_105963, NM(557), SITE(173507)))}; call(G.stand2_1695, undefined, t263854, uint32_t(2)); });
return undefined;
}
// host 163933
Value w19594(const Call& c) { Globals& G = *now_; (void)c;      
return G.host2_5356;
}
// dim15 165031
Value f19697(Value c2_106467, Value d_106463) { Globals& G = *now_; 
return ({ const Value t265192[] = {({ const Value t265193 = c2_106467; ({ const Value t265194[] = {Value(function(w19698, "", 1, {d_106463}, 2))}; invoke(t265193, NM(16), SITE(174537), t265194, uint32_t(1)); }); })}; call(G.css11_5337, undefined, t265192, uint32_t(1)); });
}
// no 165990
Value w19882(const Call& c) { (void)c;     Value d_106957 = c[0]; 
return made(SHAPE(2667), {TX(16840), listed({({ Obj* t266580 = object(6); copyInto(t266580, d_106957); t266580->put(NM(435), TX(2243)); t266580->put(NM(956), TX(3379)); t266580->put(NM(127), Value(18.6)); t266580->put(NM(508), Value(0.0)); t266580->put(NM(919), Value(function(w19883, "play", 1, {}, 0))); Value{t266580}; })})});
}
// bow3 166517
Value w19925(const Call& c) { Globals& G = *now_; (void)c;     Value p_107052 = c[0]; Value t266755 = c[1]; if (t266755.undef()) t266755 = Value(1.0); Value s2_107053 = t266755; 
for (Walk t266756(listed({Value((-1.0)), Value(1.0)})); t266756.next();) { Value d_107054 = t266756.now();
{
(void)({ const Value t266757 = p_107052; ({ const Value t266758[] = {glue({TX(1766), Value(((num(d_107054) * 0.07) * num(s2_107053))), TX(220), Value((0.09 * num(s2_107053))), TX(220), Value(((num(d_107054) * 0.13) * num(s2_107053))), TX(220), Value((0.05 * num(s2_107053))), TX(1578), Value(((num(d_107054) * 0.14) * num(s2_107053))), TX(220), Value(((-0.03) * num(s2_107053))), TX(16867)}), TX(16774), G.INK14_5400, Value(0.005)}; invoke(t266757, NM(232), SITE(175544), t266758, uint32_t(4)); }); });
(void)({ const Value t266759 = p_107052; ({ const Value t266760[] = {glue({TX(1766), Value(((num(d_107054) * 0.03) * num(s2_107053))), TX(220), Value(((-0.08) * num(s2_107053))), TX(220), Value(((num(d_107054) * 0.08) * num(s2_107053))), TX(220), Value(((-0.13) * num(s2_107053))), TX(1941), Value(((num(d_107054) * 0.045) * num(s2_107053))), TX(220), Value(((-0.14) * num(s2_107053))), TX(1578), Value(((num(d_107054) * 0.01) * num(s2_107053))), TX(220), Value(((-0.07) * num(s2_107053))), TX(16867)}), TX(16868), G.INK14_5400, Value(0.004)}; invoke(t266759, NM(232), SITE(175545), t266760, uint32_t(4)); }); });
}
}
(void)({ const Value t266761 = p_107052; ({ const Value t266762[] = {Value(0.0), Value(0.0), Value((0.02 * num(s2_107053))), TX(16869), G.INK14_5400, Value(0.004)}; invoke(t266761, NM(137), SITE(175546), t266762, uint32_t(6)); }); });
return undefined;
}
// paint 167151
Value w19959(const Call& c) { (void)c;     Value c2_107156 = c[0]; 
return f6019(c2_107156);
}
// long2 167489
Value w19967(const Call& c) { (void)c;     Value w_107170 = restArgs(c, 0); 
return ({ const Value t266894 = global(NM(14), SITE(175645)); ({ Arr* t266895 = array(1); spread(t266895, ({ const Value t266896 = w_107170; ({ const Value t266897[] = {Value(function(w19968, "", 1, {}, 2))}; invoke(t266896, NM(16), SITE(175646), t266897, uint32_t(1)); }); })); const Value t266895r = invoke(t266894, NM(303), SITE(175647), t266895->a, uint32_t(t266895->n)); keep(t266895); t266895r; }); });
}
// at 167562
Value w19994(const Call& c) { Globals& G = *now_; (void)c;   const Value w_107233 = c.fn->held_()[0]; const Value x02_107231 = c.fn->held_()[1]; const Value x12_107232 = c.fn->held_()[2];  Value t_107234 = c[0]; 
bool back5_107235 = less(t_107234, Value((num(get(w_107233, NM(147), SITE(175762))) - 3.4)), 1); Value u_107236 = (back5_107235 ? Value((1.0 - num(({ const Value t267041[] = {Value((((num(t_107234) - num(get(w_107233, NM(147), SITE(175763)))) + 3.4) / 1.2))}; call(G.clamp43_5482, undefined, t267041, uint32_t(1)); })))) : ({ const Value t267042[] = {Value(((num(t_107234) - 0.8) / 1.2))}; call(G.clamp43_5482, undefined, t267042, uint32_t(1)); })); Value x_107237 = ({ const Value t267043[] = {add(x02_107231, Value(0.2)), x12_107232, u_107236}; call(G.mix28_5483, undefined, t267043, uint32_t(3)); }); bool sit2_107238 = (!back5_107235 && less(t_107234, Value(2.0), 1));
return made(SHAPE(2683), {({ const Value t267044 = w_107233; ({ const Value t267045[] = {t_107234}; invoke(t267044, NM(53), SITE(175764), t267045, uint32_t(1)); }); }), made(SHAPE(2684), {Value(1.0)}), listed({Value(function(w19995, "", 1, {x_107237, t_107234, Value(sit2_107238), u_107236, Value(back5_107235)}, 2))})});
}
// at 167686
Value w20029(const Call& c) { (void)c;   const Value t1_107343 = c.fn->held_()[0]; const Value k_107340 = c.fn->held_()[1]; const Value k2_107344 = c.fn->held_()[2]; const Value h4_107341 = c.fn->held_()[3]; const Value r_107337 = c.fn->held_()[4]; const Value G17_107336 = c.fn->held_()[5]; const Value c2_107334 = c.fn->held_()[6];  Value t_107346 = c[0]; 
Value m3_107347 = (less(t_107346, t1_107343, 0) ? ({ const Value t267324 = k_107340; ({ const Value t267325[] = {t_107346}; invoke(t267324, NM(53), SITE(176000), t267325, uint32_t(1)); }); }) : ({ const Value t267326 = k2_107344; ({ const Value t267327[] = {t_107346}; invoke(t267326, NM(53), SITE(176001), t267327, uint32_t(1)); }); })); Value hold4_107348 = ({ const Value t267328 = m3_107347; !truthy(t267328) ? t267328 : m3_107347; });
if (truthy(({ const Value t267330 = m3_107347; !truthy(t267330) ? t267330 : Value(({ Value t267329 = get(m3_107347, NM(136), SITE(176002)); !equal(t267329, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t267331 = 1.0; set(m3_107347, NM(668), Value(t267331), SITE(176003)); t267331; });
(void)({ const Value t267332 = made(SHAPE(640), {listed({Value(0.42), Value((-0.5))}), listed({Value(0.36), Value((-0.56))}), Value(0.35)}); set(m3_107347, NM(663), t267332, SITE(176004)); t267332; });
}
}
return made(SHAPE(2695), {({ const Value t267333 = h4_107341; ({ const Value t267334[] = {t_107346}; invoke(t267333, NM(53), SITE(176005), t267334, uint32_t(1)); }); }), listed({m3_107347}), (truthy(m3_107347) ? listed({Value(function(w20030, "", 1, {m3_107347, r_107337, G17_107336, c2_107334}, 2))}) : Value(array()))});
}
// function 167716
Value w20041(const Call& c) { (void)c;   const Value f3_107371 = c.fn->held_()[0];  Value p2_107374 = c[0]; 
return ({ const Value t267396 = p2_107374; ({ const Value t267397[] = {Value(0.0), Value(0.0), Value(function(w20042, "", 1, {}, 2)), Value(((M_PI / 2.0) + ((1.0 - num(f3_107371)) * 5.0)))}; invoke(t267396, NM(447), SITE(176050), t267397, uint32_t(4)); }); });
}
// function 168323
Value w20140(const Call& c) { (void)c;   const Value c2_107597 = c.fn->held_()[0]; const Value b_107614 = c.fn->held_()[1];  Value ok2_107615 = c[0]; Value no_107616 = c[1]; 
Value p_107617 = ({ const Value t268091 = c2_107597; ({ const Value t268092[] = {b_107614, ok2_107615, no_107616}; invoke(t268091, NM(3707), SITE(176658), t268092, uint32_t(3)); }); });
(void)({ Value t268094; t268094 = ({ const Value t268095 = p_107617; if (t268095.none()) goto L268093; const Value t268096 = get(t268095, NM(1245), SITE(176659)); if (t268096.none()) goto L268093; ({ const Value t268097[] = {ok2_107615, no_107616}; call(t268096, t268095, t268097, uint32_t(2)); }); }); L268093: t268094; });
return undefined;
}
// function 168369
Value w20152(const Call& c) { (void)c;     Value a2_107646 = c[0]; Value b2_107647 = c[1]; 
return Value((num(a2_107646) - num(b2_107647)));
}
// function 168457
Value w20161(const Call& c) { (void)c;   const Value v_107681 = c.fn->held_()[0]; const Value s2_107686 = c.fn->held_()[1]; const Value g_107684 = c.fn->held_()[2]; const Value p_107685 = c.fn->held_()[3];   
(void)({ const bool t268305 = true; set(v_107681, NM(955), Value(t268305), SITE(176833)); t268305; });
for (Walk t268306(listed({s2_107686, g_107684, p_107685})); t268306.next();) { Value q2_107692 = t268306.now();
{ try {
(void)({ Value t268309; t268309 = ({ const Value t268310 = q2_107692; if (t268310.none()) goto L268308; invoke(t268310, NM(3623), SITE(176834), nullptr, uint32_t(0)); }); L268308: t268309; });
}
 catch (Thrown& t268307) { (void)t268307; 
} }
}
return undefined;
}
// function 169177
Value w20269(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108035 = c[0]; 
(void)({ const Value t269650[] = {p2_108035}; call(G.brick_1743, undefined, t269650, uint32_t(1)); });
(void)({ const Value t269651 = p2_108035; ({ const Value t269652[] = {Value(0.04), Value(0.065), Value(function(w20270, "", 1, {}, 2))}; invoke(t269651, NM(447), SITE(178231), t269652, uint32_t(3)); }); });
return undefined;
}
// save 169242
Value w20283(const Call& c) { (void)c;   const Value app_108055 = c.fn->held_()[0];  Value m3_108058 = c[0]; 
return ({ const Value t269721 = get(app_108055, NM(1543), SITE(178277)); ({ const Value t269722[] = {TX(1191), m3_108058}; invoke(t269721, NM(194), SITE(178278), t269722, uint32_t(2)); }); });
}
// sold 169701
Value w20376(const Call& c) { (void)c;     Value d_108274 = c[0]; 
return made(SHAPE(2667), {(equal(get(d_108274, NM(936), SITE(178747)), TX(4616)) ? TX(17010) : TX(17011)), listed({made(SHAPE(2744), {TX(2243), TX(3379), get(d_108274, NM(135), SITE(178748)), get(d_108274, NM(1049), SITE(178749)), get(d_108274, NM(1957), SITE(178750)), get(d_108274, NM(1365), SITE(178751)), Value(14.5), Value(0.0), Value(function(w20377, "play", 1, {d_108274}, 2))})})});
}
// trophy 169735
Value w20383(const Call& c) { Globals& G = *now_; (void)c;     Value p_108294 = c[0]; Value h4_108295 = c[1]; Value t270249 = c[2]; if (t270249.undef()) t270249 = Value(object()); Value o_108296 = t270249; 
(void)({ const Value t270250 = p_108294; ({ const Value t270251[] = {Value(((-0.2) * num(h4_108295))), Value(0.0), Value((0.4 * num(h4_108295))), Value((0.16 * num(h4_108295))), TX(4303), G.INK16_5570, Value(0.006)}; invoke(t270250, NM(152), SITE(178768), t270251, uint32_t(7)); }); });
(void)({ const Value t270252 = p_108294; ({ const Value t270253[] = {Value(((-0.13) * num(h4_108295))), Value((0.05 * num(h4_108295))), Value((0.26 * num(h4_108295))), Value((0.07 * num(h4_108295))), TX(3895), Value(0.0)}; invoke(t270252, NM(152), SITE(178769), t270253, uint32_t(6)); }); });
(void)({ const Value t270254 = p_108294; ({ const Value t270255[] = {Value(((-0.045) * num(h4_108295))), Value((0.16 * num(h4_108295))), Value((0.09 * num(h4_108295))), Value((0.16 * num(h4_108295))), TX(16665), G.INK16_5570, Value(0.005)}; invoke(t270254, NM(152), SITE(178770), t270255, uint32_t(7)); }); });
for (Walk t270256(listed({Value((-1.0)), Value(1.0)})); t270256.next();) { Value d_108297 = t270256.now();
(void)({ const Value t270257 = p_108294; ({ const Value t270258[] = {Value(((num(d_108297) * 0.25) * num(h4_108295))), Value((0.62 * num(h4_108295))), Value((0.11 * num(h4_108295))), Value(0.0), G.TAU81_5566, TX(3895), Value((0.035 * num(h4_108295)))}; invoke(t270257, NM(190), SITE(178771), t270258, uint32_t(7)); }); });
}
(void)({ const Value t270259 = p_108294; ({ const Value t270260[] = {glue({TX(1694), Value(((-0.27) * num(h4_108295))), TX(220), Value((0.86 * num(h4_108295))), TX(1578), Value(((-0.26) * num(h4_108295))), TX(220), Value((0.34 * num(h4_108295))), TX(16744), Value((0.31 * num(h4_108295))), TX(1578), Value((0.26 * num(h4_108295))), TX(220), Value((0.34 * num(h4_108295))), TX(220), Value((0.27 * num(h4_108295))), TX(220), Value((0.86 * num(h4_108295))), TX(3739)}), ({ const Value t270261 = p_108294; ({ const Value t270262[] = {Value(((-0.27) * num(h4_108295))), Value(0.0), Value((0.27 * num(h4_108295))), Value(0.0), listed({Value(0.0), TX(16663)}), listed({Value(0.35), TX(17014)}), listed({Value(0.6), TX(17013)}), listed({Value(1.0), TX(16663)})}; invoke(t270261, NM(251), SITE(178772), t270262, uint32_t(8)); }); })}; invoke(t270259, NM(232), SITE(178773), t270260, uint32_t(2)); }); });
(void)({ const Value t270263 = p_108294; ({ const Value t270264[] = {({ const Value t270265 = get(o_108296, NM(37), SITE(178774)); truthy(t270265) ? t270265 : TX(4641); }), Value(0.0), Value((0.52 * num(h4_108295))), Value((0.17 * num(h4_108295))), TX(16666), TX(11), Value(600.0)}; invoke(t270263, NM(147), SITE(178775), t270264, uint32_t(7)); }); });
if (!truthy(get(o_108296, NM(388), SITE(178776)))) {
(void)({ const Value t270266 = p_108294; ({ const Value t270267[] = {Value(0.0), Value((0.86 * num(h4_108295))), Value(function(w20384, "", 1, {h4_108295}, 2))}; invoke(t270266, NM(447), SITE(178777), t270267, uint32_t(3)); }); });
}
return undefined;
}
// lay 171626
Value w20612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109250 = c[0]; Value z_109251 = c[1]; Value f3_109252 = c[2]; Value t272887 = c[3]; if (t272887.undef()) t272887 = Value(0.0); Value dx_109253 = t272887; Value t272888 = c[4]; if (t272888.undef()) t272888 = Value(0.0); Value dy_109254 = t272888; 
const Value t272889 = self; needObject(t272889); Value x_109255 = get(t272889, NM(7), SITE(180778)); Value L3_109256 = get(t272889, NM(186), SITE(180779)); Value k_109257 = get(L3_109256, NM(158), SITE(180780)); Value cx_109258 = add((equal(Value(kindOf(n3_109250)), TX(1805)) ? element(get(L3_109256, NM(1088), SITE(180781)), n3_109250) : element(n3_109250, 0.0)), dx_109253); Value cy_109259 = add((equal(Value(kindOf(n3_109250)), TX(1805)) ? get(L3_109256, NM(1087), SITE(180782)) : element(n3_109250, 1.0)), dy_109254); double sh3_109260 = ({ double t272892 = ({ double t272891 = ({ double t272890 = G.F5_5658; (t272890 * ((num(get(self, NM(4), SITE(180783))) / 2.0) - num(cx_109258))); }); (t272891 / Jmax(60.0, (num(cy_109259) - num(get(L3_109256, NM(2515), SITE(180784)))))); }); (t272892 * num(get(L3_109256, NM(669), SITE(180785)))); });
(void)({ const Value t272893 = x_109255; invoke(t272893, NM(31), SITE(180786), nullptr, uint32_t(0)); });
(void)({ const Value t272894 = x_109255; ({ const Value t272895[] = {k_109257, Value(0.0), Value((num(k_109257) * sh3_109260)), Value(({ double t272896 = (-num(k_109257)); (t272896 * G.F5_5658); })), cx_109258, Value((num(cy_109259) - ({ double t272897 = (num(z_109251) * num(k_109257)); (t272897 * G.UP2_5659); })))}; invoke(t272894, NM(1524), SITE(180787), t272895, uint32_t(6)); }); });
(void)({ const Value t272899 = ({ const Value t272898 = TX(86); set(x_109255, NM(172), t272898, SITE(180788)); t272898; }); set(x_109255, NM(171), t272899, SITE(180789)); t272899; });
(void)({ const Value t272900[] = {({ const Value t272901[] = {x_109255, k_109257}; construct(G.Pen5_5651, t272901, uint32_t(2)); })}; call(f3_109252, undefined, t272900, uint32_t(1)); });
(void)({ const Value t272902 = x_109255; invoke(t272902, NM(38), SITE(180790), nullptr, uint32_t(0)); });
return undefined;
}
// back 173484
Value w20895(const Call& c) { Globals& G = *now_; (void)c;     Value p_110277 = c[0]; Value w_110278 = c[1]; Value h4_110279 = c[2]; 
(void)({ const Value t275331[] = {p_110277, Value((-0.1)), add(w_110278, Value(0.2)), h4_110279, TX(17595), TX(3794)}; call(G.block6_5748, undefined, t275331, uint32_t(6)); });
(void)({ const Value t275332[] = {p_110277, Value(0.7), Value(2.6), Value(1.6), TX(17596)}; call(G.planks3_5757, undefined, t275332, uint32_t(5)); });
for (Walk t275333(listed({Value(0.12), Value(1.02)})); t275333.next();) { Value y_110280 = t275333.now();
(void)({ const Value t275334 = p_110277; ({ const Value t275335[] = {Value(0.72), y_110280, Value(2.56), Value(0.1), TX(17597), G.INK21_5726}; invoke(t275334, NM(152), SITE(182158), t275335, uint32_t(6)); }); });
}
for (Walk t275336(listed({Value(0.13), Value(1.03)})); t275336.next();) { Value y_110281 = t275336.now();
{
(void)({ const Value t275337 = p_110277; ({ const Value t275338[] = {Value(0.6), y_110281, Value(0.5), Value(0.07), TX(5617), G.INK21_5726, Value(0.02)}; invoke(t275337, NM(152), SITE(182159), t275338, uint32_t(7)); }); });
(void)({ const Value t275339 = p_110277; ({ const Value t275340[] = {Value(1.02), add(y_110281, Value(0.035)), Value(0.014), TX(1748), Value(0.0)}; invoke(t275339, NM(137), SITE(182160), t275340, uint32_t(5)); }); });
}
}
(void)({ const Value t275341 = p_110277; ({ const Value t275342[] = {Value(1.86), Value(0.74), Value(0.2), Value(0.26), TX(4205), G.INK21_5726, Value(0.015)}; invoke(t275341, NM(152), SITE(182161), t275342, uint32_t(7)); }); });
(void)({ const Value t275343 = p_110277; ({ const Value t275344[] = {Value(1.96), Value(0.9), Value(0.035), TX(3895), G.INK21_5726, Value(0.006)}; invoke(t275343, NM(137), SITE(182162), t275344, uint32_t(6)); }); });
(void)({ const Value t275345 = p_110277; ({ const Value t275346[] = {Value(1.953), Value(0.83), Value(0.014), Value(0.05), TX(1761), Value(0.0)}; invoke(t275345, NM(152), SITE(182163), t275346, uint32_t(6)); }); });
(void)({ const Value t275347 = p_110277; ({ const Value t275348[] = {Value(1.9), Value(0.64), Value(0.24), Value(0.045), TX(1687), G.INK21_5726, Value(0.02)}; invoke(t275347, NM(152), SITE(182164), t275348, uint32_t(7)); }); });
{ double i_110282 = 0.0;
for (; (i_110282 < 17.0); (i_110282 = (i_110282 + 1.0))) {
{
double a2_110283 = (1.82 + (0.28 * num(({ const Value t275350[] = {Value(1.0), Value(i_110282)}; call(G.hash_228, undefined, t275350, uint32_t(2)); })))); double y_110284 = (0.72 + (0.28 * num(({ const Value t275351[] = {Value(2.0), Value(i_110282)}; call(G.hash_228, undefined, t275351, uint32_t(2)); })))); double r_110285 = (0.06 + (0.13 * num(({ const Value t275352[] = {Value(3.0), Value(i_110282)}; call(G.hash_228, undefined, t275352, uint32_t(2)); }))));
(void)({ const Value t275353 = p_110277; ({ const Value t275354[] = {listed({listed({Value(a2_110283), Value(y_110284)}), listed({Value((a2_110283 + (r_110285 * (num(({ const Value t275355[] = {Value(4.0), Value(i_110282)}; call(G.hash_228, undefined, t275355, uint32_t(2)); })) - 0.35)))), Value((y_110284 - (r_110285 * 0.6)))})}), (truthy(Jmod(i_110282, 3.0)) ? TX(1747) : TX(17598)), Value(0.007)}; invoke(t275353, NM(198), SITE(182165), t275354, uint32_t(3)); }); });
}
} }
(void)({ const Value t275356 = p_110277; ({ const Value t275357[] = {listed({listed({Value(2.07), Value(0.76)}), listed({Value(2.12), Value(0.78)}), listed({Value(2.09), Value(0.86)}), listed({Value(2.13), Value(0.9)}), listed({Value(2.07), Value(0.93)})}), TX(17599), G.INK21_5726, Value(0.004)}; invoke(t275356, NM(236), SITE(182166), t275357, uint32_t(4)); }); });
(void)({ const Value t275358[] = {p_110277, w_110278, TX(17600), Value(0.06)}; call(G.tarmac2_5747, undefined, t275358, uint32_t(4)); });
{ double i_110286 = 0.0;
for (; (i_110286 < 12.0); (i_110286 = (i_110286 + 1.0))) {
(void)({ const Value t275360 = p_110277; ({ const Value t275361[] = {listed({listed({Value((num(({ const Value t275362[] = {Value(5.0), Value(i_110286)}; call(G.hash_228, undefined, t275362, uint32_t(2)); })) * num(w_110278))), Value(0.06)}), listed({Value(((num(({ const Value t275363[] = {Value(5.0), Value(i_110286)}; call(G.hash_228, undefined, t275363, uint32_t(2)); })) * num(w_110278)) + 0.02)), Value((0.12 + (0.06 * num(({ const Value t275364[] = {Value(6.0), Value(i_110286)}; call(G.hash_228, undefined, t275364, uint32_t(2)); })))))})}), TX(17583), Value(0.008)}; invoke(t275360, NM(198), SITE(182167), t275361, uint32_t(3)); }); });
} }
(void)({ const Value t275365 = p_110277; ({ const Value t275366[] = {Value(2.65), Value((-0.07)), Value(function(w20896, "", 1, {}, 2))}; invoke(t275365, NM(447), SITE(182168), t275366, uint32_t(3)); }); });
(void)({ const Value t275367 = p_110277; ({ const Value t275368[] = {Value(3.72), Value((-0.06)), Value(function(w20897, "", 1, {}, 2))}; invoke(t275367, NM(447), SITE(182169), t275368, uint32_t(3)); }); });
return undefined;
}
// function 173859
Value w20956(const Call& c) { (void)c;     Value p3_110443 = c[0]; 
return f5840(p3_110443, undefined);
}
// KITCHEN 174524
Value w21037(const Call& c) { (void)c;     Value t276511 = c[0]; if (t276511.undef()) t276511 = Value(object()); const Value t276512 = t276511; needObject(t276512); Value stop2_110759 = get(t276512, NM(971), SITE(182709)); Value morning_110760 = get(t276512, NM(4089), SITE(182710)); 
return made(SHAPE(2824), {(truthy(morning_110760) ? Value(0.0) : listed({Value(2.05), Value(2.3)})), Value(4.6), Value(0.42), (truthy(morning_110760) ? listed({Value(226.0), Value(226.0), Value(222.0)}) : listed({Value(150.0), Value(138.0), Value(132.0)})), (truthy(morning_110760) ? listed({listed({Value(1.2), Value(1.7), Value(2.2), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.25)})}) : listed({listed({Value(2.5), Value(1.6), Value(2.6), Value(2.1), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.62)}), listed({Value(2.5), Value(0.8), Value(1.3), Value(0.7), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)})})), (truthy(stop2_110759) ? listed({listed({Value(1.4), TX(4440), Value((-16.0)), Value(0.2), Value(0.8)})}) : listed({listed({Value(0.6), TX(4449), Value((-18.0)), Value(0.7)}), listed({Value(1.6), TX(4449), Value((-18.0)), Value(0.7)}), listed({Value(2.6), TX(4449), Value((-18.0)), Value(0.7)}), listed({Value(3.6), TX(4449), Value((-18.0)), Value(0.7)})})), Value(function(w21038, "back", 3, {morning_110760, stop2_110759}, 2)), Value(function(w21041, "live", 3, {stop2_110759, morning_110760}, 2)), (truthy(morning_110760) ? null : Value(function(w21044, "", 1, {}, 2)))});
}
// SHED 174585
Value w21049(const Call& c) { (void)c;     Value wet7_110785 = c[0]; 
return made(SHAPE(2824), {listed({Value(3.3), Value(2.46), Value(0.26), Value(2.0)}), Value(6.1), Value(0.5), (truthy(wet7_110785) ? listed({Value(142.0), Value(140.0), Value(146.0)}) : listed({Value(176.0), Value(166.0), Value(152.0)})), listed({listed({Value(3.3), Value(1.7), Value(2.9), Value(2.1), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.55)}), listed({Value(0.95), Value(1.1), Value(1.2), Value(1.4), (truthy(wet7_110785) ? listed({Value(160.0), Value(180.0), Value(200.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)})), Value(0.3)})}), (truthy(wet7_110785) ? listed({listed({Value(0.0), TX(7040), Value((-12.0)), Value(0.2), Value(0.6)}), listed({Value(5.0), TX(1810), Value((-18.0)), Value(0.2), Value(0.9)})}) : listed({listed({Value(0.8), TX(4444), Value((-10.0)), Value(0.6)}), listed({Value(3.0), TX(17810), Value((-18.0)), Value(0.1), Value(0.8)})})), Value(function(w21050, "back", 3, {wet7_110785}, 2)), Value(function(w21051, "live", 3, {wet7_110785}, 2)), Value(function(w21053, "over", 1, {}, 2))});
}
// function 175120
Value w21142(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111003 = c[0]; 
(void)({ const Value t277367 = p2_111003; ({ const Value t277368[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.42), TX(17952), G.INK22_5781, Value(0.02)}; invoke(t277367, NM(152), SITE(183103), t277368, uint32_t(7)); }); });
(void)({ const Value t277369 = p2_111003; ({ const Value t277370[] = {Value((-0.22)), Value(0.42), Value(0.44), Value(0.03), TX(17953)}; invoke(t277369, NM(152), SITE(183104), t277370, uint32_t(5)); }); });
(void)({ const Value t277371 = p2_111003; ({ const Value t277372[] = {Value(0.02), Value(0.45), Value(function(w21143, "", 1, {}, 2))}; invoke(t277371, NM(447), SITE(183105), t277372, uint32_t(3)); }); });
return undefined;
}
// live 175253
Value w21165(const Call& c) { Globals& G = *now_; (void)c;     Value p_111057 = c[0]; Value t_111058 = c[1]; Value q2_111059 = c[2]; 
(void)({ const Value t277525[] = {p_111057, Value((-0.1)), Value(2.9), Value(4.05), Value(2.1), Value(0.3), t_111058}; call(G.bunting_5802, undefined, t277525, uint32_t(7)); });
(void)({ const Value t277526[] = {p_111057, Value(4.05), Value(2.1), Value(7.5), Value(3.0), Value(0.3), t_111058}; call(G.bunting_5802, undefined, t277526, uint32_t(7)); });
Value go4_111060 = ({ const Value t277527 = q2_111059; ({ const Value t277528[] = {TX(17982)}; invoke(t277527, NM(2351), SITE(183162), t277528, uint32_t(1)); }); }); double at15_111061 = (6.35 - (2.3 * num(({ const Value t277529[] = {Value((num((truthy(get(q2_111059, NM(1717), SITE(183163))) ? Value(0.0) : go4_111060)) / 9.0))}; call(G.clamp53_5782, undefined, t277529, uint32_t(1)); }))));
(void)({ const Value t277530[] = {p_111057, Value(at15_111061), Value((less(go4_111060, Value(0.0), 1) ? (-0.2) : (-0.02))), Value(function(w21166, "", 2, {t_111058, go4_111060}, 2))}; call(G.px2_5608, undefined, t277530, uint32_t(4)); });
(void)({ const Value t277531 = q2_111059; ({ const Value t277532[] = {p_111057, t_111058, TX(15088), Value(4.6), made(SHAPE(2859), {TX(1015), Value((-1.0)), Value(1.0), TX(1050)})}; invoke(t277531, NM(2032), SITE(183164), t277532, uint32_t(5)); }); });
(void)({ const Value t277533 = q2_111059; ({ const Value t277534[] = {p_111057, t_111058, TX(14842), Value(0.95), made(SHAPE(577), {TX(807)})}; invoke(t277533, NM(2032), SITE(183165), t277534, uint32_t(5)); }); });
(void)({ const Value t277535[] = {p_111057, Value(2.2), Value(1.0), TX(17471)}; call(G.chair2_5806, undefined, t277535, uint32_t(4)); });
(void)({ const Value t277536 = q2_111059; ({ const Value t277537[] = {p_111057, t_111058, TX(2526), Value(2.2), made(SHAPE(2860), {Value(1.0), TX(921)})}; invoke(t277536, NM(2032), SITE(183166), t277537, uint32_t(5)); }); });
(void)({ const Value t277538 = p_111057; ({ const Value t277539[] = {Value(3.3), Value((-0.3)), Value(function(w21168, "", 1, {}, 2))}; invoke(t277538, NM(447), SITE(183167), t277539, uint32_t(3)); }); });
return undefined;
}
// over 175290
Value w21175(const Call& c) { (void)c;     Value p_111078 = c[0]; 
(void)({ const Value t277587 = p_111078; ({ const Value t277588[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.6), Value(2.4)})}), TX(4521), Value(0.015)}; invoke(t277587, NM(198), SITE(183189), t277588, uint32_t(3)); }); });
(void)({ const Value t277589 = p_111078; ({ const Value t277590[] = {Value(1.6), Value(2.36), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t277589, NM(329), SITE(183190), t277590, uint32_t(5)); }); });
(void)({ const Value t277591 = p_111078; ({ const Value t277592[] = {Value(1.6), Value(2.36), Value(0.045), TX(17188), Value(0.0)}; invoke(t277591, NM(137), SITE(183191), t277592, uint32_t(5)); }); });
return undefined;
}
// function 176278
Value w21360(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111655 = c[0]; 
return ({ const Value t279052 = p2_111655; ({ const Value t279053[] = {Value(0.0), Value(0.06), Value(0.012), Value(0.062), TX(1712), G.INK22_5781, Value(0.002)}; invoke(t279052, NM(231), SITE(183877), t279053, uint32_t(7)); }); });
}
// function 176834
Value w21454(const Call& c) { (void)c;   const Value k_111920 = c.fn->held_()[0];  Value c3_111922 = c[0]; 
return Value(equal(get(c3_111922, NM(158), SITE(184558)), k_111920));
}
// close 176862
Value w21458(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(126), SITE(184588)))) {
return undefined;
}
(void)({ const bool t279890 = false; set(self, NM(126), Value(t279890), SITE(184589)); t279890; });
(void)({ Value t279892; t279892 = ({ const Value t279893 = get(get(self, NM(3587), SITE(184590)), NM(930), SITE(184591)); if (t279893.none()) goto L279891; invoke(t279893, NM(4041), SITE(184592), nullptr, uint32_t(0)); }); L279891: t279892; });
(void)({ Value t279895; t279895 = ({ const Value t279896 = get(get(self, NM(3587), SITE(184593)), NM(2212), SITE(184594)); if (t279896.none()) goto L279894; invoke(t279896, NM(971), SITE(184595), nullptr, uint32_t(0)); }); L279894: t279895; });
(void)({ const Value t279897 = get(get(self, NM(339), SITE(184596)), NM(18), SITE(184597)); ({ const Value t279898[] = {TX(18277)}; invoke(t279897, NM(2423), SITE(184598), t279898, uint32_t(1)); }); });
(void)({ const Value t279899 = get(self, NM(107), SITE(184599)); invoke(t279899, NM(2423), SITE(184600), nullptr, uint32_t(0)); });
(void)({ Value t279901; t279901 = ({ const Value t279902 = get(self, NM(3587), SITE(184601)); const Value t279903 = get(t279902, NM(2324), SITE(184602)); if (t279903.none()) goto L279900; ({ const Value t279904[] = {get(self, NM(2388), SITE(184603))}; call(t279903, t279902, t279904, uint32_t(1)); }); }); L279900: t279901; });
return undefined;
}
// ask 177916
static Sleeper g21706(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(({ const Value t281738 = get(global(NM(5), SITE(186512)), NM(979), SITE(186513)); truthy(t281738) ? t281738 : get(self, NM(2763), SITE(186514)); }))) {
co_return undefined;
}
{ bool t281741 = false; Value t281740; try {
Value r_112408 = (co_await Wait{({ const Value t281742[] = {TX(6485), made(SHAPE(2949), {TX(6496)})}; call(global(NM(1234), SITE(186515)), undefined, t281742, uint32_t(2)); })});
if (!truthy(get(r_112408, NM(1241), SITE(186516)))) {
co_return undefined;
}
const Value t281744 = (co_await Wait{({ const Value t281743 = r_112408; invoke(t281743, NM(1242), SITE(186517), nullptr, uint32_t(0)); })}); needObject(t281744); Value v_112409 = get(t281744, NM(182), SITE(186518));
if (!truthy(v_112409)) {
co_return undefined;
}
if (equal(get(self, NM(182), SITE(186519)), null)) {
(void)({ const Value t281745 = v_112409; set(self, NM(182), t281745, SITE(186520)); t281745; });
} else {
if (!equal(v_112409, get(self, NM(182), SITE(186521)))) {
(void)({ const bool t281746 = true; set(self, NM(2763), Value(t281746), SITE(186522)); t281746; });
}
}
}
 catch (Thrown& t281739) { t281741 = true; t281740 = t281739.v; } if (t281741) { 
} }
co_return undefined;
}
Value w21706(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21706(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 178856
Value w21786(const Call& c) { (void)c;     Value r_112523 = c[0]; 
return ({ const Value t282397 = r_112523; invoke(t282397, NM(1242), SITE(187157), nullptr, uint32_t(0)); });
}
// function 179099
Value w21841(const Call& c) { Globals& G = *now_; (void)c;   const Value i_112553 = c.fn->held_()[0];   
return ({ const Value t282615 = G.tour_6143; ({ const Value t282616[] = {Value((truthy(i_112553) ? 1.0 : (-1.0)))}; invoke(t282615, NM(2432), SITE(187343), t282616, uint32_t(1)); }); });
}
// nextMuch 179196
Value w21862(const Call& c) { Globals& G = *now_; (void)c;      
Value k_112578 = call(G.muchKey_6072, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t282727 = !truthy(k_112578); t282727 ? Value(t282727) : call(G.away2_6142, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t282729 = get(G.S36_5897, NM(1064), SITE(187460)); ({ const double t282728 = Jmod(num(add(element(get(G.S36_5897, NM(1064), SITE(187459)), k_112578), Value(1.0))), 4.0); put(t282729, k_112578, Value(t282728)); t282728; }); });
(void)({ const Value t282730 = G.store4_4638; ({ const Value t282731[] = {TX(3216), get(G.S36_5897, NM(1064), SITE(187461))}; invoke(t282730, NM(194), SITE(187462), t282731, uint32_t(2)); }); });
(void)f6333();
(void)({ const Value t282732[] = {({ Value t282733 = G.MUCH_6071; element(t282733, element(get(G.S36_5897, NM(1064), SITE(187463)), k_112578)); }), TX(18695)}; call(G.showEar_6067, undefined, t282732, uint32_t(2)); });
if ((equal(G.sheet9_6094, TX(18696)) || equal(G.sheet9_6094, TX(4831)))) {
(void)f6341(G.sheet9_6094, Value(true));
}
return undefined;
}
// function 179473
Value w21928(const Call& c) { (void)c;     Value a2_112657 = c[0]; 
return element(a2_112657, 1.0);
}
// sky 179563
Value w21960(const Call& c) { Globals& G = *now_; (void)c;      
for (Walk t283262(G.SKYSET_6132); t283262.next();) { Value k_112711 = t283262.now();
(void)({ const Value t283263 = G.tour_6143; ({ const Value t283264[] = {k_112711, element(G.TOUR_4822, k_112711)}; invoke(t283263, NM(466), SITE(187973), t283264, uint32_t(2)); }); });
}
(void)({ const Value t283265 = G.tour_6143; invoke(t283265, NM(388), SITE(187974), nullptr, uint32_t(0)); });
return undefined;
}
// controls 179567
Value w21961(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t283266[] = {made(SHAPE(2960), {({ Obj* t283267 = object(2); copyInto(t283267, G.CONTROLS_5895); copyInto(t283267, ({ const Value t283268[] = {get(G.S36_5897, NM(2408), SITE(187975)), G.TOUCH_6133}; call(G.only_6134, undefined, t283268, uint32_t(2)); })); Value{t283267}; })})}; call(G.put6_6130, undefined, t283266, uint32_t(1)); });
(void)({ const Value t283269 = G.store4_4638; ({ const Value t283270[] = {TX(97), Value(object())}; invoke(t283269, NM(194), SITE(187976), t283270, uint32_t(2)); }); });
(void)f6359();
(void)f6340();
return undefined;
}
// function 179815
Value w21996(const Call& c) { (void)c;     Value e_112751 = c[0]; 
if (equal(get(get(e_112751, NM(3609), SITE(188239)), NM(49), SITE(188240)), TX(19099))) {
(void)({ const Value t283578 = TX(2); set(get(e_112751, NM(3609), SITE(188241)), NM(4139), t283578, SITE(188242)); t283578; });
}
return undefined;
}
// function 179846
Value w22005(const Call& c) { Globals& G = *now_; (void)c;     Value e_112755 = c[0]; 
if (truthy(get(get(get(e_112755, NM(3609), SITE(188265)), NM(2410), SITE(188266)), NM(2419), SITE(188267)))) {
{
(void)({ Value t283596 = G.S36_5897; ({ const Value t283595 = get(get(get(e_112755, NM(3609), SITE(188268)), NM(2410), SITE(188269)), NM(2419), SITE(188270)); set(t283596, NM(2419), t283595, SITE(188271)); t283595; }); });
(void)({ const Value t283597 = G.store4_4638; ({ const Value t283598[] = {TX(19101), get(G.S36_5897, NM(2419), SITE(188272))}; invoke(t283597, NM(194), SITE(188273), t283598, uint32_t(2)); }); });
(void)f6344();
}
}
return undefined;
}
// hold3 180160
Value w22066(const Call& c) { (void)c;     Value down5_112802 = c[0]; Value up6_112803 = c[1]; 
return made(SHAPE(2965), {down5_112802, up6_112803});
}
// still11 180161
Value w22067(const Call& c) { Globals& G = *now_; (void)c;      
return Value((less(get(get(G.host3_5878, NM(966), SITE(188438)), NM(1883), SITE(188439)), Value(3.0), 0) && !((equal(get(G.S36_5897, NM(1047), SITE(188440)), TX(38)) && less(call(G.phase_6058, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6058, undefined, nullptr, uint32_t(0)), Value(3.0), 2))));
}
// nav 180225
Value w22108(const Call& c) { Globals& G = *now_; (void)c;     Value d_112809 = c[0]; 
Value c2_112810 = call(G.here2_6160, undefined, nullptr, uint32_t(0));
if (!truthy(c2_112810)) {
return ({ const Value t283848[] = {call(G.first2_6161, undefined, nullptr, uint32_t(0))}; call(G.point_6159, undefined, t283848, uint32_t(1)); });
}
if ((equal(get(c2_112810, NM(114), SITE(188476)), TX(19132)) && (equal(d_112809, TX(12)) || equal(d_112809, TX(9))))) {
{
double st4_112812 = ({ const double t283849 = num(get(c2_112810, NM(413), SITE(188477))); truthy(t283849) ? t283849 : 1.0; });
(void)({ const double t283853 = ({ double t283852 = num(get(c2_112810, NM(515), SITE(188478))); (t283852 + ({ double t283851 = (equal(d_112809, TX(9)) ? 1.0 : (-1.0)); (t283851 * Jmax(st4_112812, (({ Value t283850 = get(c2_112810, NM(303), SITE(188479)); (num(t283850) - num(get(c2_112810, NM(302), SITE(188480)))); }) / 40.0))); })); }); set(c2_112810, NM(515), Value(t283853), SITE(188481)); t283853; });
(void)({ const Value t283854 = c2_112810; ({ const Value t283855[] = {({ const Value t283856[] = {TX(19103), made(SHAPE(2966), {Value(true)})}; construct(global(NM(4148), SITE(188482)), t283856, uint32_t(2)); })}; invoke(t283854, NM(2505), SITE(188483), t283855, uint32_t(1)); }); });
(void)({ const Value t283857 = c2_112810; ({ const Value t283858[] = {({ const Value t283859[] = {TX(19133), made(SHAPE(2966), {Value(true)})}; construct(global(NM(4148), SITE(188484)), t283859, uint32_t(2)); })}; invoke(t283857, NM(2505), SITE(188485), t283858, uint32_t(1)); }); });
return undefined;
}
}
Value n3_112811 = f5083(c2_112810, call(G.things20_6157, undefined, nullptr, uint32_t(0)), d_112809);
if (truthy(n3_112811)) {
(void)({ const Value t283860[] = {n3_112811}; call(G.point_6159, undefined, t283860, uint32_t(1)); });
} else {
(void)({ Value t283862; t283862 = ({ const Value t283865 = ({ const Value t283863 = call(G.room7_6156, undefined, nullptr, uint32_t(0)); ({ const Value t283864[] = {TX(4875)}; invoke(t283863, NM(2417), SITE(188486), t283864, uint32_t(1)); }); }); if (t283865.none()) goto L283861; ({ const Value t283866[] = {Value(0.0), Value((equal(d_112809, TX(2770)) ? 80.0 : (equal(d_112809, TX(835)) ? (-80.0) : 0.0)))}; invoke(t283865, NM(4113), SITE(188487), t283866, uint32_t(2)); }); }); L283861: t283862; });
}
return undefined;
}
// hint2 180278
Value w22117(const Call& c) { Globals& G = *now_; (void)c;     Value e_112819 = c[0]; Value a2_112820 = c[1]; 
Value n3_112821 = (truthy(a2_112820) ? ({ const Value t283898 = G.pad2_6168; ({ const Value t283899[] = {element(get(G.pad2_6168, NM(16), SITE(188512)), a2_112820)}; invoke(t283898, NM(64), SITE(188513), t283899, uint32_t(1)); }); }) : TX(2));
if (!equal(get(get(e_112819, NM(2410), SITE(188514)), NM(768), SITE(188515)), n3_112821)) {
(void)({ const Value t283900 = n3_112821; set(get(e_112819, NM(2410), SITE(188516)), NM(768), t283900, SITE(188517)); t283900; });
}
return undefined;
}
void endOf25() {}
extern const Place PLACES25[] = {{(const void*)f74, "shadows.js:17 profile"},
{(const void*)w135, "germanykit.js:11 box"},
{(const void*)f173, "water.js:89 chop"},
{(const void*)f323, "road.js:75 grade"},
{(const void*)w352, "road.js:142 function"},
{(const void*)w372, "road.js:165 function"},
{(const void*)f444, "road.js:201 inside13"},
{(const void*)w632, "figure.js:212 rod"},
{(const void*)w1063, "stationlocal.js:125 function"},
{(const void*)g1069, "stationlocal.js:127 function"}, {(const void*)w1069, "stationlocal.js:127 function"},
{(const void*)f1144, "stationwild.js:14 wild"},
{(const void*)w1277, "stationwild.js:64 function"},
{(const void*)w1320, "stationrest.js:58 function"},
{(const void*)g1347, "stationrest.js:68 function"}, {(const void*)w1347, "stationrest.js:68 function"},
{(const void*)w1405, "stationmoonrest.js:40 function"},
{(const void*)g1498, "stationmoon.js:34 function"}, {(const void*)w1498, "stationmoon.js:34 function"},
{(const void*)f1566, "roadposts.js:6 shines"}, {(const void*)w1566, "roadposts.js:6 shines"},
{(const void*)w1579, "carforms.js:384 function"},
{(const void*)f1914, "roadpaint.js:46 e0"}, {(const void*)w1914, "roadpaint.js:46 e0"},
{(const void*)f1966, "roadpaint.js:84 in1"},
{(const void*)f2102, "roadview.js:420 T6"},
{(const void*)f2144, "roadview.js:500 eachTree"},
{(const void*)w2204, "roadview.js:593 tone"},
{(const void*)w2345, "roadview.js:215 keep"},
{(const void*)w2378, "roadview.js:304 function"},
{(const void*)w2410, "roadview.js:646 function"},
{(const void*)f2679, "nevadacity.js:154 mk"}, {(const void*)w2679, "nevadacity.js:154 mk"},
{(const void*)f2732, "africaview.js:87 counter2"},
{(const void*)f2801, "africamarket.js:89 mat5"}, {(const void*)w2801, "africamarket.js:89 mat5"},
{(const void*)f2806, "asiaview.js:88 paddies"},
{(const void*)w2880, "asiaview.js:405 function"},
{(const void*)w3072, "floridaplaces.js:98 function"},
{(const void*)w3098, "grains.js:7 fly2"},
{(const void*)f3104, "moonlock.js:38 stepLocks"}, {(const void*)w3104, "moonlock.js:38 stepLocks"},
{(const void*)w3105, "moonlock.js:40 function"},
{(const void*)w3192, "mooncity.js:95 function"},
{(const void*)w3265, "mooncity.js:172 function"},
{(const void*)f3304, "mooncity.js:212 front6"},
{(const void*)w3408, "moonlockview.js:127 function"},
{(const void*)f3434, "dreamview.js:33 e"},
{(const void*)f3683, "japansights.js:44 tunnelmouth"}, {(const void*)w3683, "japansights.js:44 tunnelmouth"},
{(const void*)f3706, "japansights.js:85 bigferry"}, {(const void*)w3706, "japansights.js:85 bigferry"},
{(const void*)w3848, "bridges.js:16 function"},
{(const void*)w3997, "gallery.js:17 function"},
{(const void*)f4005, "portal.js:21 arch"},
{(const void*)f4113, "sites.js:335 oo"},
{(const void*)f4265, "form3.js:112 skin3"},
{(const void*)f4372, "houses.js:46 island"},
{(const void*)f4388, "lineup.js:19 gap"},
{(const void*)w4412, "storypeople.js:35 function"},
{(const void*)f4512, "lines.js:17 pt"},
{(const void*)w4611, "skin.js:22 function"},
{(const void*)w4670, "solid.js:37 function"},
{(const void*)w4689, "solid.js:53 function"},
{(const void*)w4730, "solid.js:75 function"},
{(const void*)w4736, "solid.js:76 function"},
{(const void*)w4756, "solid.js:83 function"},
{(const void*)w4792, "solid.js:131 function"},
{(const void*)f4938, "pools.js:10 piece2"},
{(const void*)w5021, "carbook.js:20 function"},
{(const void*)f5035, "garage.js:4 studio"},
{(const void*)w5053, "rival.js:13 function"},
{(const void*)w5226, "story.js:573 function"},
{(const void*)w5318, "career.js:413 function"},
{(const void*)w5359, "career.js:676 function"},
{(const void*)w5380, "career.js:718 function"},
{(const void*)f5427, "career.js:847 finishLadder"},
{(const void*)f5449, "career.js:897 swap3"}, {(const void*)w5449, "career.js:897 swap3"},
{(const void*)w5490, "career.js:938 hint"},
{(const void*)w5519, "shopyard.js:29 wreck"},
{(const void*)f5522, "shoprudy.js:10 put7"},
{(const void*)w5626, "shopunder.js:39 function"},
{(const void*)w5672, "shopollie.js:72 function"},
{(const void*)w5705, "shopollie.js:144 function"},
{(const void*)w5801, "shophome.js:64 function"},
{(const void*)w5802, "shophome.js:64 function"},
{(const void*)w5804, "shophome.js:64 function"},
{(const void*)w5831, "shophome.js:116 function"},
{(const void*)w5885, "shopshed.js:166 function"},
{(const void*)f6012, "shopshed.js:300 filmOf"},
{(const void*)w6036, "shoppaint.js:56 room5"},
{(const void*)f6050, "shopacts.js:27 pads"},
{(const void*)w6071, "shopacts.js:56 function"},
{(const void*)w6104, "shopacts.js:98 function"},
{(const void*)w6192, "shopdeal.js:100 function"},
{(const void*)w6217, "shopbig.js:24 at"},
{(const void*)f6257, "shopfilm.js:58 keep2"},
{(const void*)f6259, "tin.js:18 planOf"},
{(const void*)w6455, "draw.js:110 function"},
{(const void*)w6734, "swaps.js:420 doomOf"},
{(const void*)w6762, "dials.js:72 dots"},
{(const void*)w6771, "dials.js:84 poly"},
{(const void*)w6773, "dials.js:85 function"},
{(const void*)w6956, "dials.js:418 back"},
{(const void*)w7048, "clocks.js:7 function"},
{(const void*)w7101, "clocks.js:206 reach"},
{(const void*)w7148, "clocks.js:268 function"},
{(const void*)w7339, "tunnelwall.js:15 kitOf2"},
{(const void*)w7401, "germanykit.js:43 doyOf"},
{(const void*)w7463, "germanyview.js:5 function"},
{(const void*)w7550, "germanydom.js:6 function"},
{(const void*)f7596, "germanydom.js:81 at15"},
{(const void*)w7648, "pumproofs.js:40 function"},
{(const void*)w7781, "alpsview.js:125 marmots"},
{(const void*)w7852, "germanysights.js:71 smock"},
{(const void*)w7893, "germanysights.js:137 farmstead"},
{(const void*)w7932, "germanyland.js:36 avenue"},
{(const void*)w7959, "germanyland.js:67 sure"},
{(const void*)w8006, "germanyregions.js:8 town"},
{(const void*)w8047, "germanylittles.js:48 maytree"},
{(const void*)w8060, "germanylittles.js:71 farmshop"},
{(const void*)w8263, "roadfast.js:77 function"},
{(const void*)w8312, "roadknown.js:12 step"},
{(const void*)w8331, "roadroom.js:14 feel"},
{(const void*)w8356, "roadroom.js:61 function"},
{(const void*)w8405, "roadhand.js:97 jump"},
{(const void*)w8471, "traffic.js:109 lead"},
{(const void*)w8493, "figure.js:5 lim"},
{(const void*)w8572, "figure.js:86 low"},
{(const void*)w8681, "roadbeasts.js:41 eye"},
{(const void*)w8686, "nature.js:6 knee"},
{(const void*)w8752, "roadyard.js:64 function"},
{(const void*)f8791, "stationroom.js:46 N0"},
{(const void*)w8862, "roadstop.js:99 roof"},
{(const void*)w8960, "stationwild.js:7 ride3"},
{(const void*)g9024, "stationplays.js:100 function"}, {(const void*)w9024, "stationplays.js:100 function"},
{(const void*)w9134, "stationlife.js:102 function"},
{(const void*)w9165, "stationlife.js:137 function"},
{(const void*)w9270, "stationlife.js:256 tripod"},
{(const void*)f9365, "roadherd.js:22 h4"},
{(const void*)w9444, "carpipes.js:18 function"},
{(const void*)f9482, "carart.js:1322 f3"},
{(const void*)w9489, "carart.js:1331 tailAt"},
{(const void*)w9532, "shopwrecks.js:1 sack"},
{(const void*)w9697, "roadage.js:157 function"},
{(const void*)w9804, "weather.js:73 mine"},
{(const void*)w9897, "wild.js:94 function"},
{(const void*)w9902, "wild.js:103 r"},
{(const void*)f9926, "wild.js:146 side7"},
{(const void*)w9932, "weatherview.js:5 pass"},
{(const void*)w9963, "weatherview.js:83 function"},
{(const void*)w10008, "shopthings.js:27 tube"},
{(const void*)w10015, "shopthings.js:33 g"},
{(const void*)w10054, "shopthings.js:103 function"},
{(const void*)w10061, "shopthings.js:108 television"},
{(const void*)w10142, "shopwrecks.js:101 function"},
{(const void*)w10159, "outside.js:11 pipesOf2"},
{(const void*)w10195, "roadpaint.js:52 soilWet"},
{(const void*)w10315, "roadview.js:173 liveOf"},
{(const void*)w10382, "alpssights.js:100 cliffabbey"},
{(const void*)w10421, "alpsvillage.js:49 foot3"},
{(const void*)w10631, "nevadaview.js:30 trunk"},
{(const void*)w10713, "nevadaview.js:259 post"},
{(const void*)w10734, "nevadaview.js:278 locals"},
{(const void*)w10866, "nevadaregions.js:50 species"},
{(const void*)w10883, "nevadathird.js:4 dusk3"},
{(const void*)w10909, "nevadasights.js:17 function"},
{(const void*)w10987, "nevadasights.js:108 skihill"},
{(const void*)f11028, "nevadasights.js:155 bale"},
{(const void*)w11151, "nevadalittles.js:137 weatherballoon"},
{(const void*)w11179, "nevadalittles.js:171 irrigator"},
{(const void*)w11353, "africahouses.js:59 sacks"},
{(const void*)w11390, "africalittles.js:44 hyenas"},
{(const void*)w11527, "africaview.js:67 mosque"},
{(const void*)f11548, "africaview.js:158 mat5"}, {(const void*)w11548, "africaview.js:158 mat5"},
{(const void*)w11582, "stalls.js:23 function"},
{(const void*)w11594, "africamarket.js:10 tomatoes"},
{(const void*)w11629, "africamarket.js:35 function"},
{(const void*)w11867, "asiaplaces.js:142 fronts8"},
{(const void*)w11875, "asiaplaces.js:161 function"},
{(const void*)w11877, "asiaplaces.js:164 function"},
{(const void*)f12015, "africaplaces.js:150 q2"},
{(const void*)f12039, "africaplaces.js:180 teeth"},
{(const void*)w12114, "africa.js:55 species"},
{(const void*)f12324, "floridaview.js:138 col"},
{(const void*)w12348, "floridaview.js:172 function"},
{(const void*)w12362, "floridaview.js:187 function"},
{(const void*)w12618, "floridaplaces.js:256 canoes"},
{(const void*)w12664, "floridacity.js:23 function"},
{(const void*)f12665, "floridacity.js:23 r"},
{(const void*)w12705, "florida.js:40 species"},
{(const void*)w12735, "florida.js:89 function"},
{(const void*)f12836, "moonstamp.js:70 r"},
{(const void*)w12886, "moontown.js:59 hoop"},
{(const void*)w12921, "moontown.js:100 stall"},
{(const void*)w13005, "mooncity.js:240 s"},
{(const void*)w13086, "moonsights.js:18 cliffhomes"},
{(const void*)w13107, "moonstation.js:15 leaves"},
{(const void*)w13116, "moonstation.js:62 open"},
{(const void*)w13136, "moonrest.js:46 resting2"},
{(const void*)w13147, "dreamview.js:15 function"},
{(const void*)w13148, "dreamview.js:23 who"},
{(const void*)w13203, "dreamview.js:163 oldcar"},
{(const void*)w13210, "dreamview.js:192 function"},
{(const void*)w13271, "japankit.js:71 function"},
{(const void*)w13298, "japankit.js:105 sasa"},
{(const void*)f13304, "japankit.js:110 to"},
{(const void*)w13372, "japantowns.js:7 lattice2"},
{(const void*)w13570, "japanlittles.js:104 buskers"},
{(const void*)w13597, "japanlittles.js:132 monkeys"},
{(const void*)w13602, "japanlittles.js:136 bearsign"},
{(const void*)w13611, "japanlittles.js:145 snowman"},
{(const void*)w13665, "japan.js:21 knolls2"},
{(const void*)w13675, "japan.js:43 snow"},
{(const void*)w13696, "track.js:9 true"},
{(const void*)w13715, "stamps.js:15 breathe"},
{(const void*)w13757, "stamps.js:57 function"},
{(const void*)w13774, "gorge.js:31 below"},
{(const void*)w13806, "roofs.js:12 lodge"},
{(const void*)w13986, "sites.js:103 reel"},
{(const void*)w13995, "sites.js:116 palm"},
{(const void*)w14068, "sites.js:229 function"},
{(const void*)f14106, "stop.js:14 up6"}, {(const void*)w14106, "stop.js:14 up6"},
{(const void*)f14186, "moon.js:48 g"},
{(const void*)w14333, "moon.js:158 molten"},
{(const void*)w14378, "moon.js:174 function"},
{(const void*)w14379, "moon.js:175 free"},
{(const void*)w14486, "meet.js:1 board"},
{(const void*)w14517, "loose.js:5 between3"},
{(const void*)w14529, "loose.js:45 bit"},
{(const void*)w14753, "scene.js:224 function"},
{(const void*)w14806, "scene.js:276 function"},
{(const void*)w14810, "scene.js:282 function"},
{(const void*)f14953, "pen.js:35 raw"},
{(const void*)w14969, "skin.js:8 round8"},
{(const void*)w14985, "traffic.js:8 pp"},
{(const void*)w15028, "traffic.js:105 function"},
{(const void*)w15101, "traffic.js:254 nose"},
{(const void*)w15179, "traffic.js:371 back"},
{(const void*)w15208, "traffic.js:430 back"},
{(const void*)w15242, "traffic.js:487 vannose"},
{(const void*)w15323, "traffic.js:631 dust"},
{(const void*)w15354, "traffic.js:663 function"},
{(const void*)w15387, "eight.js:20 band4"},
{(const void*)w15411, "eight.js:324 front"},
{(const void*)w15444, "v12.js:42 front"},
{(const void*)w15503, "young.js:237 front"},
{(const void*)w15661, "icons.js:120 rear"},
{(const void*)w15684, "icons.js:402 front"},
{(const void*)w15709, "icons.js:704 bonnet"},
{(const void*)w15729, "cars3.js:63 front"},
{(const void*)w15734, "cars3.js:97 draw"},
{(const void*)w15873, "hoods.js:44 draw"},
{(const void*)w15891, "hoods.js:72 draw"},
{(const void*)w15895, "hoods.js:77 draw"},
{(const void*)w15900, "hoods.js:83 draw"},
{(const void*)f15903, "hoods.js:87 at15"},
{(const void*)w15937, "out.js:10 constructor"},
{(const void*)w15940, "out.js:17 weld"},
{(const void*)w16074, "herd.js:36 function"},
{(const void*)w16216, "fall.js:36 function"},
{(const void*)w16228, "rear.js:35 sides"},
{(const void*)w16236, "hall.js:9 function"},
{(const void*)w16248, "view.js:9 peek"},
{(const void*)w16394, "room.js:74 function"},
{(const void*)w16433, "eight.js:75 function"},
{(const void*)w16495, "cab.js:26 quiet"},
{(const void*)w16510, "cab.js:44 function"},
{(const void*)w16519, "cab.js:61 function"},
{(const void*)w16558, "heat.js:5 SOFT6"},
{(const void*)w16774, "crash.js:42 outside"},
{(const void*)w16930, "profile.js:18 function"},
{(const void*)w16978, "garage.js:74 side"},
{(const void*)w16996, "rival.js:5 along2"},
{(const void*)w17024, "crowd.js:130 alarm"},
{(const void*)w17059, "crowd.js:231 function"},
{(const void*)w17067, "crowd.js:241 function"},
{(const void*)w17196, "surroundlife.js:96 function"},
{(const void*)w17199, "surroundlife.js:99 function"},
{(const void*)w17264, "surroundlife.js:168 function"},
{(const void*)w17357, "surround.js:55 function"},
{(const void*)w17491, "surround.js:186 near"},
{(const void*)w17589, "station.js:85 function"},
{(const void*)w17592, "station.js:88 fadeOut"},
{(const void*)w17603, "station.js:126 function"},
{(const void*)w17640, "station.js:169 shape"},
{(const void*)w17715, "announcer.js:39 function"},
{(const void*)w17739, "announcer.js:65 function"},
{(const void*)w17761, "announcer.js:82 function"},
{(const void*)w17780, "announcer.js:103 function"},
{(const void*)w17785, "announcer.js:104 function"},
{(const void*)w17917, "venue.js:64 dry"},
{(const void*)w18010, "roaddock.js:11 clamp24"},
{(const void*)w18020, "roaddock.js:24 function"},
{(const void*)w18037, "roadaid.js:55 constructor"},
{(const void*)f18163, "tour.js:234 put7"},
{(const void*)w18178, "jpg.js:12 constructor"},
{(const void*)w18380, "story.js:155 tease"},
{(const void*)w18467, "story.js:307 log"},
{(const void*)w18500, "story.js:362 log"},
{(const void*)w18509, "story.js:372 none"},
{(const void*)w18597, "career.js:14 function"},
{(const void*)w18839, "career.js:501 function"},
{(const void*)w18890, "career.js:568 spanner"},
{(const void*)w18935, "career.js:620 rent"},
{(const void*)w19069, "career.js:999 function"},
{(const void*)w19110, "career.js:1016 function"},
{(const void*)w19163, "career.js:1048 function"},
{(const void*)w19280, "shoprudy.js:67 function"},
{(const void*)w19285, "shoprudy.js:69 function"},
{(const void*)w19291, "shoprudy.js:71 function"},
{(const void*)w19309, "shopcar.js:6 set"},
{(const void*)w19351, "shopmarta.js:42 function"},
{(const void*)w19363, "shopway.js:13 strokes2"},
{(const void*)w19368, "shopway.js:18 function"},
{(const void*)w19432, "shopollie.js:30 stove"},
{(const void*)w19463, "shopollie.js:85 function"},
{(const void*)w19594, "shophome.js:1 host"},
{(const void*)f19697, "shophome.js:77 dim15"},
{(const void*)w19882, "shopshed.js:111 no"},
{(const void*)w19925, "shopshed.js:291 bow3"},
{(const void*)w19959, "shopacts.js:170 paint"},
{(const void*)w19967, "shoplife.js:16 long2"},
{(const void*)w19994, "shoplife.js:25 at"},
{(const void*)w20029, "shoplife.js:36 at"},
{(const void*)w20041, "shoplife.js:38 function"},
{(const void*)w20140, "shopsound.js:30 function"},
{(const void*)w20152, "shopsound.js:36 function"},
{(const void*)w20161, "shopsound.js:51 function"},
{(const void*)w20269, "shop.js:112 function"},
{(const void*)w20283, "shopview.js:18 save"},
{(const void*)w20376, "shopdeal.js:107 sold"},
{(const void*)w20383, "shopbig.js:8 trophy"},
{(const void*)w20612, "firstevening.js:161 lay"},
{(const void*)w20895, "weekcard.js:142 back"},
{(const void*)w20956, "weekcard.js:182 function"},
{(const void*)w21037, "storyart.js:51 KITCHEN"},
{(const void*)w21049, "storyart.js:62 SHED"},
{(const void*)w21142, "storyart.js:119 function"},
{(const void*)w21165, "storyart.js:130 live"},
{(const void*)w21175, "storyart.js:131 over"},
{(const void*)w21360, "storyart.js:214 function"},
{(const void*)w21454, "storyview.js:62 function"},
{(const void*)w21458, "storyview.js:67 close"},
{(const void*)g21706, "main.js:83 ask"}, {(const void*)w21706, "main.js:83 ask"},
{(const void*)w21786, "main.js:269 function"},
{(const void*)w21841, "main.js:300 function"},
{(const void*)w21862, "main.js:313 nextMuch"},
{(const void*)w21928, "main.js:380 function"},
{(const void*)w21960, "main.js:410 sky"},
{(const void*)w21961, "main.js:411 controls"},
{(const void*)w21996, "main.js:443 function"},
{(const void*)w22005, "main.js:450 function"},
{(const void*)w22066, "main.js:498 hold3"},
{(const void*)w22067, "main.js:498 still11"},
{(const void*)w22108, "main.js:505 nav"},
{(const void*)w22117, "main.js:512 hint2"},
{(const void*)endOf25, nullptr}};
extern const size_t PLACED25 = sizeof PLACES25 / sizeof(Place);
