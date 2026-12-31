#include "game.hpp"
// at15 10438
Value f106(Value c2_8203, Value x_8204, Value y_8205, Box* M7_8192) { 
(void)({ Value t1107 = M7_8192->v; if (!truthy(t1107)) { t1107 = ({ const Value t1108 = c2_8203; invoke(t1108, NM(230), SITE(767), nullptr, uint32_t(0)); }); M7_8192->v = t1107; } t1107; });
return listed({({ double t1110 = ({ double t1109 = (num(get(M7_8192->v, NM(120), SITE(768))) * num(x_8204)); (t1109 + (num(get(M7_8192->v, NM(154), SITE(769))) * num(y_8205))); }); add(Value(t1110), get(M7_8192->v, NM(231), SITE(770))); }), ({ double t1112 = ({ double t1111 = (num(get(M7_8192->v, NM(121), SITE(771))) * num(x_8204)); (t1111 + (num(get(M7_8192->v, NM(232), SITE(772))) * num(y_8205))); }); add(Value(t1112), get(M7_8192->v, NM(196), SITE(773))); })});
}
// trend 19891
Value w317(const Call& c) { Globals& G = *now_; (void)c;   const Value V4_9996 = c.fn->held_()[0]; const Value Ha_9926 = c.fn->held_()[1]; const double a2_9998 = num(c.fn->held_()[2]); const Value Hb_9927 = c.fn->held_()[3]; const Value L3_9925 = c.fn->held_()[4]; const double b_9999 = num(c.fn->held_()[5]);  Value x2_10001 = c[0]; 
return ({ Value t4963 = add(V4_9996, Value(({ double t4960 = (num(Ha_9926) - num(V4_9996)); (t4960 * (1.0 - num(({ const Value t4959[] = {x2_10001, Value(0.0), Value(a2_9998)}; call(G.ease_227, undefined, t4959, uint32_t(3)); })))); }))); add(t4963, Value(({ double t4962 = (num(Hb_9927) - num(V4_9996)); (t4962 * (1.0 - num(({ const Value t4961[] = {Value((num(L3_9925) - num(x2_10001))), Value(0.0), Value(b_9999)}; call(G.ease_227, undefined, t4961, uint32_t(3)); })))); }))); });
}
// drawn2 19861
Value f408(Value j_10325, Value key7_10326, Box* seed2_9853, Box* REG_9856, Box* journeys9_9863, Box* JOURNEYS_9857) { Globals& G = *now_; 
if (truthy(({ const Value t5338 = ({ const Value t5335 = G.ONE_394; ({ const Value t5336[] = {key7_10326}; invoke(t5335, NM(57), SITE(3409), t5336, uint32_t(1)); }); }); !truthy(t5338) ? t5338 : Value(Jmod((Jmod(num(add(j_10325, Value(std::floor((num(({ const Value t5337[] = {seed2_9853->v, Value(61.0), f402(key7_10326)}; call(G.hash_228, undefined, t5337, uint32_t(3)); })) * 3.0))))), 3.0) + 3.0), 3.0)); }))) {
return null;
}
Value l_10327 = f405(j_10325, key7_10326, REG_9856, journeys9_9863, JOURNEYS_9857, seed2_9853);
return (truthy(lengthOf(l_10327, SITE(3411))) ? element(l_10327, std::floor(({ Value t5340 = ({ const Value t5339[] = {seed2_9853->v, Value(62.0), j_10325, f402(key7_10326)}; call(G.hash_228, undefined, t5339, uint32_t(4)); }); (num(t5340) * num(lengthOf(l_10327, SITE(3410)))); }))) : null);
}
// hose 26945
Value w613(const Call& c) { Globals& G = *now_; (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value c2_11539 = c.fn->held_()[3]; const Value w_11540 = c.fn->held_()[4]; const Value time_11549 = c.fn->held_()[5]; const Value line8_11543 = c.fn->held_()[6];   
(void)({ Value t8360 = listed({listed({Value((num(x_11550) - 0.4)), Value(0.02)}), listed({Value((num(x_11550) - 0.2)), Value((num(y_11551) - 0.4))}), listed({x_11550, y_11551}), listed({add(x_11550, Value(0.1)), add(y_11551, Value(0.04))})}); f580(t8360, 0.035, ({ const Value t8359[] = {TX(416)}; call(tint4_11542, undefined, t8359, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
(void)({ const Value t8362 = ({ const Value t8361[] = {TX(390)}; call(tint4_11542, undefined, t8361, uint32_t(1)); }); set(c2_11539, NM(173), t8362, SITE(5725)); t8362; });
(void)({ const Value t8364 = ({ const Value t8363[] = {Value(0.02), Value((0.9 * num(w_11540)))}; call(G.max2_1007, undefined, t8363, uint32_t(2)); }); set(c2_11539, NM(177), t8364, SITE(5726)); t8364; });
(void)({ const Value t8365 = c2_11539; invoke(t8365, NM(174), SITE(5727), nullptr, uint32_t(0)); });
{ double i_11585 = 0.0;
for (; (i_11585 < 6.0); (i_11585 = (i_11585 + 1.0))) {
{
Value u_11586 = f60(time_11549, 2.2, i_11585, Value(6.0), undefined); Value X_11587 = ({ Value t8367 = add(x_11550, Value(0.12)); add(t8367, Value((num(u_11586) * 1.3))); }); double Y_11588 = ({ Value t8369 = ({ Value t8368 = add(y_11551, Value(0.05)); add(t8368, Value((num(u_11586) * 0.25))); }); (num(t8369) - ((num(u_11586) * num(u_11586)) * 0.8)); });
(void)({ const Value t8370 = c2_11539; ({ const Value t8371[] = {X_11587, Value(Y_11588)}; invoke(t8370, NM(181), SITE(5728), t8371, uint32_t(2)); }); });
(void)({ const Value t8372 = c2_11539; ({ const Value t8373[] = {add(X_11587, Value(0.1)), Value((Y_11588 - 0.02))}; invoke(t8372, NM(180), SITE(5729), t8373, uint32_t(2)); }); });
}
} }
(void)({ const Value t8374 = c2_11539; invoke(t8374, NM(178), SITE(5730), nullptr, uint32_t(0)); });
return undefined;
}
// at22 29623
Value f753(double X_12360, double Y_12361, Value N8_12326, double turn5_12327) { Globals& G = *now_; 
return listed({Value(({ Value t11681 = ({ Value t11679 = element(N8_12326, 0.0); add(t11679, Value((X_12360 * num(({ const Value t11678[] = {Value(turn5_12327)}; call(G.cos4_1079, undefined, t11678, uint32_t(1)); }))))); }); (num(t11681) - (Y_12361 * num(({ const Value t11680[] = {Value(turn5_12327)}; call(G.sin4_1078, undefined, t11680, uint32_t(1)); })))); })), ({ Value t11685 = ({ Value t11683 = element(N8_12326, 1.0); add(t11683, Value((X_12360 * num(({ const Value t11682[] = {Value(turn5_12327)}; call(G.sin4_1078, undefined, t11682, uint32_t(1)); }))))); }); add(t11685, Value((Y_12361 * num(({ const Value t11684[] = {Value(turn5_12327)}; call(G.cos4_1079, undefined, t11684, uint32_t(1)); }))))); })});
}
// function 30246
Value w768(const Call& c) { (void)c;   Box* day17_12560 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* was_12561 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_12558 = c.fn->held_()[2]; const bool dry6_12559 = truthy(c.fn->held_()[3]);  Value d_12562 = c[0]; 
if ((!equal(d_12562, day17_12560->v) || !truthy(was_12561->v))) {
{
(void)(day17_12560->v = d_12562);
(void)(was_12561->v = f766(({ const Value t12247[] = {d_12562}; call(q2_12558, undefined, t12247, uint32_t(1)); }), Value(dry6_12559)));
}
}
return was_12561->v;
}
// mirrorAt 30300
Value f775(Value w_12587, Value l_12588, Value X_12589, Value z_12590, Value moon3_12591) { Globals& G = *now_; 
double n3_12592 = 0.0;
while ((({ double t12296 = n3_12592; (t12296 < (num(lengthOf(G.RIGHTS_1144, SITE(7982))) - 1.0)); }) && less(({ Value t12297 = G.RIGHTS_1144; element(t12297, (n3_12592 + 1.0)); }), z_12590, 2))) {
(n3_12592 = (n3_12592 + 1.0));
}
double a2_12593 = f774(w_12587, l_12588, X_12589, ({ Value t12298 = G.RIGHTS_1144; element(t12298, n3_12592); }), moon3_12591);
return ((({ double t12306 = (n3_12592 + 1.0); less(Value(t12306), lengthOf(G.RIGHTS_1144, SITE(7983)), 0); }) && less(z_12590, add(({ Value t12307 = G.RIGHTS_1144; element(t12307, n3_12592); }), Value(0.01)), 1)) ? ({ const Value t12299[] = {Value(a2_12593), Value(f774(w_12587, l_12588, X_12589, ({ Value t12300 = G.RIGHTS_1144; element(t12300, (n3_12592 + 1.0)); }), moon3_12591)), Value(({ double t12305 = (num(z_12590) - num(({ Value t12301 = G.RIGHTS_1144; element(t12301, n3_12592); }))); (t12305 / ({ Value t12304 = ({ Value t12302 = G.RIGHTS_1144; element(t12302, (n3_12592 + 1.0)); }); (num(t12304) - num(({ Value t12303 = G.RIGHTS_1144; element(t12303, n3_12592); }))); })); }))}; call(G.mix3_225, undefined, t12299, uint32_t(3)); }) : Value(a2_12593));
}
// rect 31949
Value w856(const Call& c) { (void)c; Value self = c.self;  const Value c2_13087 = c.fn->held_()[0]; const double m3_13099 = num(c.fn->held_()[1]); const Value css12_13089 = c.fn->held_()[2]; const Value ink_13085 = c.fn->held_()[3];  Value x_13105 = c[0]; Value y_13106 = c[1]; Value w_13107 = c[2]; Value h4_13108 = c[3]; Value fill_13109 = c[4]; Value t13488 = c[5]; if (t13488.undef()) t13488 = Value(true); Value stroke_13110 = t13488; Value t13489 = c[6]; if (t13489.undef()) t13489 = Value(1.0); Value al_13111 = t13489; 
(void)({ const Value t13490 = c2_13087; invoke(t13490, NM(174), SITE(8759), nullptr, uint32_t(0)); });
(void)({ const Value t13491 = c2_13087; ({ const Value t13492[] = {({ const Value t13493 = self; ({ const Value t13494[] = {x_13105}; invoke(t13493, NM(108), SITE(8760), t13494, uint32_t(1)); }); }), ({ const Value t13495 = self; ({ const Value t13496[] = {add(y_13106, h4_13108), x_13105}; invoke(t13495, NM(256), SITE(8761), t13496, uint32_t(2)); }); }), Value((num(w_13107) * m3_13099)), Value((num(h4_13108) * m3_13099))}; invoke(t13491, NM(229), SITE(8762), t13492, uint32_t(4)); }); });
if (truthy(fill_13109)) {
{
(void)({ const Value t13498 = (equal(Value(kindOf(fill_13109)), TX(104)) ? fill_13109 : ({ const Value t13497[] = {fill_13109, al_13111}; call(css12_13089, undefined, t13497, uint32_t(2)); })); set(c2_13087, NM(25), t13498, SITE(8763)); t13498; });
(void)({ const Value t13499 = c2_13087; invoke(t13499, NM(176), SITE(8764), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_13110)) {
{
(void)({ const Value t13500 = ink_13085; set(c2_13087, NM(173), t13500, SITE(8765)); t13500; });
(void)({ const double t13501 = 1.0; set(c2_13087, NM(177), Value(t13501), SITE(8766)); t13501; });
(void)({ const Value t13502 = c2_13087; invoke(t13502, NM(178), SITE(8767), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// disc 31983
Value w861(const Call& c) { (void)c; Value self = c.self;  const Value c2_13087 = c.fn->held_()[0]; const double m3_13099 = num(c.fn->held_()[1]); const Value css12_13089 = c.fn->held_()[2];  Value x_13127 = c[0]; Value y_13128 = c[1]; Value r_13129 = c[2]; Value fill_13130 = c[3]; 
(void)({ const Value t13543 = c2_13087; invoke(t13543, NM(174), SITE(8785), nullptr, uint32_t(0)); });
(void)({ const Value t13544 = c2_13087; ({ const Value t13545[] = {({ const Value t13546 = self; ({ const Value t13547[] = {x_13127}; invoke(t13546, NM(108), SITE(8786), t13547, uint32_t(1)); }); }), ({ const Value t13548 = self; ({ const Value t13549[] = {y_13128, x_13127}; invoke(t13548, NM(256), SITE(8787), t13549, uint32_t(2)); }); }), Value((num(r_13129) * m3_13099)), Value(0.0), Value(7.0)}; invoke(t13544, NM(190), SITE(8788), t13545, uint32_t(5)); }); });
(void)({ const Value t13551 = (equal(Value(kindOf(fill_13130)), TX(104)) ? fill_13130 : ({ const Value t13550[] = {fill_13130, Value(1.0)}; call(css12_13089, undefined, t13550, uint32_t(2)); })); set(c2_13087, NM(25), t13551, SITE(8789)); t13551; });
(void)({ const Value t13552 = c2_13087; invoke(t13552, NM(176), SITE(8790), nullptr, uint32_t(0)); });
return undefined;
}
// function 33534
Value w1000(const Call& c) { (void)c;     Value a2_13667 = c[0]; 
return ({ const Value t15355 = a2_13667; ({ const Value t15356[] = {Value((-1.0))}; invoke(t15355, NM(951), SITE(9878), t15356, uint32_t(1)); }); });
}
// function 34271
Value w1120(const Call& c) { (void)c;   const Value S37_13915 = c.fn->held_()[0]; const Value p_13920 = c.fn->held_()[1]; const Value d_13921 = c.fn->held_()[2];  Value a2_13922 = c[0]; Value i_13923 = c[1]; 
return ({ const Value t16962 = Value(function(w1121, "", 0, {S37_13915, i_13923, a2_13922, p_13920, d_13921}, 0)); call(t16962, undefined, nullptr, uint32_t(0)); });
}
// function 34762
static Sleeper g1185(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14070 = c[0]; 
Value a2_14071 = ({ const Value t18073 = S37_14070; ({ const Value t18074[] = {TX(967), null, made(SHAPE(224), {Value((num(element(get(S37_14070, NM(337), SITE(11706)), 0.0)) - 1.0)), get(S37_14070, NM(133), SITE(11707))})}; invoke(t18073, NM(948), SITE(11708), t18074, uint32_t(3)); }); }); Value b_14072 = ({ const Value t18075 = S37_14070; ({ const Value t18076[] = {TX(967), null, made(SHAPE(224), {add(element(get(S37_14070, NM(337), SITE(11709)), 1.0), Value(1.0)), get(S37_14070, NM(133), SITE(11710))})}; invoke(t18075, NM(948), SITE(11711), t18076, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18077 = S37_14070; ({ const Value t18078[] = {({ const Value t18079 = a2_14071; ({ const Value t18080[] = {Value((num(get(S37_14070, NM(7), SITE(11712))) - 0.5)), get(S37_14070, NM(133), SITE(11713))}; invoke(t18079, NM(945), SITE(11714), t18080, uint32_t(2)); }); }), ({ const Value t18081 = b_14072; ({ const Value t18082[] = {add(get(S37_14070, NM(7), SITE(11715)), Value(0.5)), get(S37_14070, NM(133), SITE(11716))}; invoke(t18081, NM(945), SITE(11717), t18082, uint32_t(2)); }); })}; invoke(t18077, NM(285), SITE(11718), t18078, uint32_t(2)); }); })});
(void)({ const double t18083 = 1.0; set(a2_14071, NM(139), Value(t18083), SITE(11719)); t18083; });
(void)({ const double t18084 = (-1.0); set(b_14072, NM(139), Value(t18084), SITE(11720)); t18084; });
(void)({ const Value t18085 = S37_14070; ({ const Value t18086[] = {TX(1187), Value((-14.0)), a2_14071}; invoke(t18085, NM(930), SITE(11721), t18086, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18087 = S37_14070; ({ const Value t18088[] = {Value(3.0)}; invoke(t18087, NM(881), SITE(11722), t18088, uint32_t(1)); }); })});
(void)({ const Value t18089 = S37_14070; ({ const Value t18090[] = {TX(1139), Value((-10.0)), a2_14071}; invoke(t18089, NM(930), SITE(11723), t18090, uint32_t(3)); }); });
Value f3_14073 = ({ const Value t18091 = S37_14070; ({ const Value t18092[] = {TX(1188), get(S37_14070, NM(7), SITE(11724)), Value((num(get(S37_14070, NM(133), SITE(11725))) - 0.1))}; invoke(t18091, NM(954), SITE(11726), t18092, uint32_t(3)); }); });
Value t_14074 = Value(0.0);
while (less(t_14074, Value(2.2), 0)) {
{
(void)(t_14074 = ({ Value t18093 = t_14074; add(t18093, (co_await Rest{undefined})); }));
(void)({ const double t18095 = ({ double t18094 = (num(get(S37_14070, NM(7), SITE(11727))) - 0.3); (t18094 + (0.2 * std::sin((num(t_14074) * 17.0)))); }); set(a2_14071, NM(7), Value(t18095), SITE(11728)); t18095; });
(void)({ const Value t18097 = ({ Value t18096 = add(get(S37_14070, NM(7), SITE(11729)), Value(0.3)); add(t18096, Value((0.2 * std::cos((num(t_14074) * 15.0))))); }); set(b_14072, NM(7), t18097, SITE(11730)); t18097; });
}
}
(void)({ const bool t18098 = true; set(f3_14073, NM(955), Value(t18098), SITE(11731)); t18098; });
Value o_14075 = ({ const Value t18099 = S37_14070; ({ const Value t18100[] = {TX(727), ({ const Value t18101 = S37_14070; ({ const Value t18102[] = {TX(12), TX(9)}; invoke(t18101, NM(946), SITE(11732), t18102, uint32_t(2)); }); })}; invoke(t18099, NM(947), SITE(11733), t18100, uint32_t(2)); }); });
(void)({ const Value t18103 = S37_14070; ({ const Value t18104[] = {({ const Value t18105 = Value(function(w1186, "", 0, {o_14075, S37_14070}, 0)); call(t18105, undefined, nullptr, uint32_t(0)); })}; invoke(t18103, NM(332), SITE(11734), t18104, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18106 = S37_14070; ({ const Value t18107[] = {({ const Value t18108 = a2_14071; ({ const Value t18109[] = {Value((num(element(get(S37_14070, NM(337), SITE(11735)), 0.0)) - 1.0)), get(S37_14070, NM(133), SITE(11736)), made(SHAPE(207), {Value(5.0)})}; invoke(t18108, NM(945), SITE(11737), t18109, uint32_t(3)); }); }), ({ const Value t18110 = b_14072; ({ const Value t18111[] = {add(element(get(S37_14070, NM(337), SITE(11738)), 1.0), Value(1.0)), get(S37_14070, NM(133), SITE(11739)), made(SHAPE(207), {Value(5.0)})}; invoke(t18110, NM(945), SITE(11740), t18111, uint32_t(3)); }); })}; invoke(t18106, NM(285), SITE(11741), t18107, uint32_t(2)); }); })});
(void)({ const bool t18113 = ({ const bool t18112 = true; set(b_14072, NM(955), Value(t18112), SITE(11742)); t18112; }); set(a2_14071, NM(955), Value(t18113), SITE(11743)); t18113; });
(void)(co_await Each{({ const Value t18114 = S37_14070; ({ const Value t18115[] = {Value(function(w1187, "", 0, {o_14075}, 2)), Value(60.0)}; invoke(t18114, NM(962), SITE(11744), t18115, uint32_t(2)); }); })});
co_return undefined;
}
Value w1185(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1185(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34835
static Sleeper g1197(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14094 = c[0]; 
Value first3_14095 = ({ const Value t18223 = S37_14094; ({ const Value t18224[] = {Value(0.6)}; invoke(t18223, NM(236), SITE(11826), t18224, uint32_t(1)); }); }); Value D10_14096 = ({ const Value t18225[] = {S37_14094}; call(G.door_1289, undefined, t18225, uint32_t(1)); });
Value v_14097 = (truthy(first3_14095) ? (co_await Each{({ const Value t18226[] = {S37_14094, Value((num(D10_14096) - 5.0))}; call(G.police_6395, undefined, t18226, uint32_t(2)); })}) : null); Box* c2_14098 = box(null); Box* busy3_14099 = box(null);
if (truthy(v_14097)) {
{
(void)(c2_14098->v = ({ const Value t18227 = v_14097; ({ const Value t18228[] = {({ const Value t18229 = S37_14094; invoke(t18229, NM(980), SITE(11827), nullptr, uint32_t(0)); })}; invoke(t18227, NM(951), SITE(11828), t18228, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t18230 = c2_14098->v; ({ const Value t18231[] = {TX(775), Value(2.0)}; invoke(t18230, NM(949), SITE(11829), t18231, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18232 = c2_14098->v; ({ const Value t18233[] = {TX(751), Value(1.6)}; invoke(t18232, NM(949), SITE(11830), t18233, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18234 = c2_14098->v; ({ const Value t18235[] = {D10_14096, get(G.Z_1305, NM(356), SITE(11831)), made(SHAPE(218), {Value(true)})}; invoke(t18234, NM(945), SITE(11832), t18235, uint32_t(3)); }); })});
(void)({ const Value t18236 = S37_14094; ({ const Value t18237[] = {TX(1191), Value((-18.0)), c2_14098->v}; invoke(t18236, NM(930), SITE(11833), t18237, uint32_t(3)); }); });
Value R5_14105 = get(get(S37_14094, NM(896), SITE(11834)), NM(435), SITE(11835));
if (truthy(R5_14105)) {
(void)(co_await Each{({ const Value t18238 = c2_14098->v; ({ const Value t18239[] = {get(get(R5_14105, NM(236), SITE(11836)), NM(104), SITE(11837)), Value(27.85), made(SHAPE(264), {Value(true), Value(true)})}; invoke(t18238, NM(945), SITE(11838), t18239, uint32_t(3)); }); })});
}
(void)({ const bool t18240 = true; set(c2_14098->v, NM(979), Value(t18240), SITE(11839)); t18240; });
(void)(co_await Each{({ const Value t18241 = S37_14094; ({ const Value t18242[] = {({ const Value t18243 = S37_14094; ({ const Value t18244[] = {Value(3.0), Value(6.0)}; invoke(t18243, NM(140), SITE(11840), t18244, uint32_t(2)); }); })}; invoke(t18241, NM(881), SITE(11841), t18242, uint32_t(1)); }); })});
}
}
Value n3_14100 = ({ const Value t18245 = S37_14094; ({ const Value t18246[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t18245, NM(946), SITE(11842), t18246, uint32_t(3)); }); }); Value l_14101 = ({ const Value t18247[] = {S37_14094, TX(1192), n3_14100, TX(12), Value(0.8)}; call(G.group2_1290, undefined, t18247, uint32_t(5)); });
(void)({ const Value t18248 = l_14101; ({ const Value t18249[] = {Value(function(w1198, "", 1, {}, 2))}; invoke(t18248, NM(21), SITE(11843), t18249, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18250 = S37_14094; ({ Arr* t18251 = array(1); spread(t18251, ({ const Value t18252 = l_14101; ({ const Value t18253[] = {Value(function(w1199, "", 2, {D10_14096}, 2))}; invoke(t18252, NM(16), SITE(11844), t18253, uint32_t(1)); }); })); const Value t18251r = invoke(t18250, NM(285), SITE(11845), t18251->a, uint32_t(t18251->n)); keep(t18251); t18251r; }); })});
(void)(co_await Each{({ const Value t18254 = S37_14094; ({ Arr* t18255 = array(1); spread(t18255, ({ const Value t18256 = l_14101; ({ const Value t18257[] = {Value(function(w1200, "", 2, {}, 2))}; invoke(t18256, NM(16), SITE(11846), t18257, uint32_t(1)); }); })); const Value t18255r = invoke(t18254, NM(285), SITE(11847), t18255->a, uint32_t(t18255->n)); keep(t18255); t18255r; }); })});
(void)({ const Value t18258 = l_14101; ({ const Value t18259[] = {Value(function(w1201, "", 1, {}, 2))}; invoke(t18258, NM(21), SITE(11848), t18259, uint32_t(1)); }); });
(void)({ const Value t18260 = TX(1193); set(element(l_14101, 0.0), NM(57), t18260, SITE(11849)); t18260; });
(void)(co_await Each{({ const Value t18261 = S37_14094; ({ Arr* t18262 = array(1); spread(t18262, ({ const Value t18263 = l_14101; ({ const Value t18264[] = {Value(function(w1202, "", 2, {S37_14094, D10_14096}, 2))}; invoke(t18263, NM(16), SITE(11850), t18264, uint32_t(1)); }); })); const Value t18262r = invoke(t18261, NM(285), SITE(11851), t18262->a, uint32_t(t18262->n)); keep(t18262); t18262r; }); })});
Value R4_14102 = get(get(S37_14094, NM(896), SITE(11852)), NM(435), SITE(11853)); Value T5_14103 = ({ const Value t18265 = S37_14094; ({ const Value t18266[] = {Value(6.0), Value(10.0)}; invoke(t18265, NM(140), SITE(11854), t18266, uint32_t(2)); }); });
if (truthy(R4_14102)) {
{
(void)({ const Value t18267 = R4_14102; ({ const Value t18268[] = {add(T5_14103, Value(1.0))}; invoke(t18267, NM(981), SITE(11855), t18268, uint32_t(1)); }); });
(void)({ const Value t18269 = l_14101; ({ const Value t18270[] = {Value(function(w1204, "", 2, {R4_14102}, 2))}; invoke(t18269, NM(21), SITE(11856), t18270, uint32_t(1)); }); });
}
} else {
(void)({ const Value t18271 = l_14101; ({ const Value t18272[] = {Value(function(w1205, "", 1, {}, 2))}; invoke(t18271, NM(21), SITE(11857), t18272, uint32_t(1)); }); });
}
(void)({ const Value t18273 = S37_14094; ({ const Value t18274[] = {TX(1194), Value((-12.0)), made(SHAPE(224), {D10_14096, get(G.Z_1305, NM(356), SITE(11858))}), Value(1.4)}; invoke(t18273, NM(930), SITE(11859), t18274, uint32_t(4)); }); });
(void)(busy3_14099->v = ({ const Value t18275 = S37_14094; ({ const Value t18276[] = {({ const Value t18277[] = {S37_14094, ({ const Value t18278 = S37_14094; ({ const Value t18279[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t18278, NM(946), SITE(11860), t18279, uint32_t(3)); }); })}; call(G.panic_6396, undefined, t18277, uint32_t(2)); })}; invoke(t18275, NM(332), SITE(11861), t18276, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t18280 = S37_14094; ({ const Value t18281[] = {T5_14103}; invoke(t18280, NM(881), SITE(11862), t18281, uint32_t(1)); }); })});
if (truthy(R4_14102)) {
{
(void)({ const Value t18282 = l_14101; ({ const Value t18283[] = {Value(function(w1206, "", 1, {n3_14100, l_14101}, 2))}; invoke(t18282, NM(21), SITE(11863), t18283, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18284 = S37_14094; ({ Arr* t18285 = array(1); spread(t18285, ({ const Value t18286 = l_14101; ({ const Value t18287[] = {Value(function(w1207, "", 2, {S37_14094, D10_14096}, 2))}; invoke(t18286, NM(16), SITE(11864), t18287, uint32_t(1)); }); })); const Value t18285r = invoke(t18284, NM(285), SITE(11865), t18285->a, uint32_t(t18285->n)); keep(t18285); t18285r; }); })});
}
}
(void)({ const Value t18288 = l_14101; ({ const Value t18289[] = {Value(function(w1209, "", 2, {D10_14096, n3_14100}, 2))}; invoke(t18288, NM(21), SITE(11866), t18289, uint32_t(1)); }); });
if (!truthy(v_14097)) {
{
(void)(co_await Each{({ const Value t18290 = S37_14094; ({ Arr* t18291 = array(1); spread(t18291, ({ const Value t18292 = l_14101; ({ const Value t18293[] = {Value(function(w1210, "", 1, {}, 2))}; invoke(t18292, NM(16), SITE(11867), t18293, uint32_t(1)); }); })); const Value t18291r = invoke(t18290, NM(285), SITE(11868), t18291->a, uint32_t(t18291->n)); keep(t18291); t18291r; }); })});
Value b_14122 = ({ const Value t18294 = S37_14094; ({ const Value t18295[] = {TX(964), TX(730), get(G.Z_1305, NM(136), SITE(11869))}; invoke(t18294, NM(947), SITE(11870), t18295, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18296 = b_14122; ({ const Value t18297[] = {TX(983), Value(2.4)}; invoke(t18296, NM(949), SITE(11871), t18297, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18298 = b_14122; ({ const Value t18299[] = {TX(780), Value(5.0), made(SHAPE(118), {TX(63)})}; invoke(t18298, NM(949), SITE(11872), t18299, uint32_t(3)); }); })});
(void)(v_14097 = (co_await Each{({ const Value t18300[] = {S37_14094, Value((num(D10_14096) - 5.0)), Value(true)}; call(G.police_6395, undefined, t18300, uint32_t(3)); })}));
if (!truthy(v_14097)) {
{
(void)(co_await Each{({ const Value t18301 = b_14122; invoke(t18301, NM(465), SITE(11873), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(c2_14098->v = ({ const Value t18302 = v_14097; ({ const Value t18303[] = {({ const Value t18304 = S37_14094; invoke(t18304, NM(980), SITE(11874), nullptr, uint32_t(0)); })}; invoke(t18302, NM(951), SITE(11875), t18303, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t18305 = c2_14098->v; ({ const Value t18306[] = {Value((num(D10_14096) - 0.9)), get(G.Z_1305, NM(136), SITE(11876)), made(SHAPE(218), {Value(true)})}; invoke(t18305, NM(945), SITE(11877), t18306, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18307 = S37_14094; ({ const Value t18308[] = {({ const Value t18309 = b_14122; ({ const Value t18310[] = {TX(511), Value(3.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t18309, NM(949), SITE(11878), t18310, uint32_t(3)); }); }), ({ const Value t18311 = c2_14098->v; ({ const Value t18312[] = {TX(977), Value(5.0), made(SHAPE(235), {TX(736), Value(1.0)})}; invoke(t18311, NM(949), SITE(11879), t18312, uint32_t(3)); }); })}; invoke(t18307, NM(285), SITE(11880), t18308, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18313 = b_14122; ({ const Value t18314[] = {TX(980), Value(4.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t18313, NM(949), SITE(11881), t18314, uint32_t(3)); }); })});
(void)({ const Value t18315 = S37_14094; ({ const Value t18316[] = {({ const Value t18317 = b_14122; invoke(t18317, NM(465), SITE(11882), nullptr, uint32_t(0)); })}; invoke(t18315, NM(332), SITE(11883), t18316, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18318 = v_14097; ({ const Value t18319[] = {c2_14098->v}; invoke(t18318, NM(958), SITE(11884), t18319, uint32_t(1)); }); })});
(void)({ const Value t18320 = v_14097; invoke(t18320, NM(959), SITE(11885), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18321 = S37_14094; ({ const Value t18322[] = {Value(1.0)}; invoke(t18321, NM(881), SITE(11886), t18322, uint32_t(1)); }); })});
(void)({ const Value t18323 = S37_14094; ({ const Value t18324[] = {TX(782), Value((-10.0)), v_14097}; invoke(t18323, NM(930), SITE(11887), t18324, uint32_t(3)); }); });
(void)({ const Value t18325 = v_14097; invoke(t18325, NM(982), SITE(11888), nullptr, uint32_t(0)); });
co_return undefined;
}
}
Value outside5_14104 = ({ const Value t18326 = S37_14094; ({ const Value t18327[] = {({ const Value t18328 = Value(function(w1211, "", 0, {S37_14094, Value(reinterpret_cast<uint64_t>(c2_14098), 0), D10_14096}, 0)); call(t18328, undefined, nullptr, uint32_t(0)); })}; invoke(t18326, NM(332), SITE(11889), t18327, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18329 = S37_14094; ({ Arr* t18330 = array(1); spread(t18330, ({ const Value t18331 = l_14101; ({ const Value t18332[] = {Value(function(w1212, "", 2, {D10_14096}, 2))}; invoke(t18331, NM(16), SITE(11890), t18332, uint32_t(1)); }); })); const Value t18330r = invoke(t18329, NM(285), SITE(11891), t18330->a, uint32_t(t18330->n)); keep(t18330); t18330r; }); })});
(void)(co_await Each{({ const Value t18333 = S37_14094; ({ const Value t18334[] = {Value(function(w1213, "", 0, {outside5_14104}, 2)), Value(14.0)}; invoke(t18333, NM(962), SITE(11892), t18334, uint32_t(2)); }); })});
(void)({ const Value t18335 = S37_14094; ({ const Value t18336[] = {TX(1108), Value((-8.0)), c2_14098->v}; invoke(t18335, NM(930), SITE(11893), t18336, uint32_t(3)); }); });
(void)({ Value t18339 = c2_14098->v; ({ const Value t18338 = ({ const Value t18337 = TX(1195); set(c2_14098->v, NM(476), t18337, SITE(11894)); t18337; }); set(t18339, NM(138), t18338, SITE(11895)); t18338; }); });
(void)({ const Value t18340 = TX(1193); set(c2_14098->v, NM(57), t18340, SITE(11896)); t18340; });
if (truthy(({ const Value t18341 = S37_14094; ({ const Value t18342[] = {Value(0.62)}; invoke(t18341, NM(236), SITE(11897), t18342, uint32_t(1)); }); }))) {
{
(void)({ const Value t18343 = l_14101; ({ const Value t18344[] = {Value(function(w1214, "", 1, {}, 2))}; invoke(t18343, NM(21), SITE(11898), t18344, uint32_t(1)); }); });
Value b_14126 = ({ const Value t18345 = S37_14094; ({ const Value t18346[] = {TX(364), add(get(element(l_14101, 0.0), NM(7), SITE(11899)), Value(0.5)), get(G.Z_1305, NM(136), SITE(11900)), made(SHAPE(216), {TX(1196)})}; invoke(t18345, NM(954), SITE(11901), t18346, uint32_t(4)); }); });
(void)({ const Value t18347 = S37_14094; ({ const Value t18348[] = {TX(1040), Value((-18.0)), b_14126}; invoke(t18347, NM(930), SITE(11902), t18348, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18349 = S37_14094; ({ const Value t18350[] = {Value(2.4)}; invoke(t18349, NM(881), SITE(11903), t18350, uint32_t(1)); }); })});
(void)({ const double t18351 = 0.0; set(c2_14098->v, NM(476), Value(t18351), SITE(11904)); t18351; });
(void)({ Value t18353 = c2_14098->v; ({ const Value t18352 = ({ 0.0; undefined; }); set(t18353, NM(57), t18352, SITE(11905)); t18352; }); });
for (Walk t18354(l_14101); t18354.next();) { Value r_14128 = t18354.now();
(void)(co_await Each{({ const Value t18355[] = {S37_14094, c2_14098->v, r_14128}; call(G.cuff_6397, undefined, t18355, uint32_t(3)); })});
}
(void)({ const bool t18356 = true; set(b_14126, NM(955), Value(t18356), SITE(11906)); t18356; });
(void)(co_await Each{({ const Value t18357[] = {S37_14094, c2_14098->v, l_14101, v_14097}; call(G.takeAway_6398, undefined, t18357, uint32_t(4)); })});
if (truthy(({ const Value t18358 = S37_14094; ({ const Value t18359[] = {Value(0.5)}; invoke(t18358, NM(236), SITE(11907), t18359, uint32_t(1)); }); }))) {
{
Value h4_14129 = ({ const Value t18360 = S37_14094; ({ const Value t18361[] = {TX(964), TX(730), get(G.Z_1305, NM(136), SITE(11908))}; invoke(t18360, NM(947), SITE(11909), t18361, uint32_t(3)); }); });
(void)({ const Value t18362 = S37_14094; ({ const Value t18363[] = {TX(1021), Value((-16.0)), h4_14129}; invoke(t18362, NM(930), SITE(11910), t18363, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18364 = h4_14129; ({ const Value t18365[] = {TX(1030), Value(3.0)}; invoke(t18364, NM(949), SITE(11911), t18365, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18366 = h4_14129; ({ const Value t18367[] = {TX(725), Value(2.0)}; invoke(t18366, NM(949), SITE(11912), t18367, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18368 = h4_14129; invoke(t18368, NM(465), SITE(11913), nullptr, uint32_t(0)); })});
}
}
}
} else {
{
(void)(co_await Each{({ const Value t18369 = S37_14094; ({ const Value t18370[] = {Value(0.6)}; invoke(t18369, NM(881), SITE(11914), t18370, uint32_t(1)); }); })});
(void)({ const double t18371 = 0.0; set(c2_14098->v, NM(476), Value(t18371), SITE(11915)); t18371; });
(void)({ Value t18373 = c2_14098->v; ({ const Value t18372 = ({ 0.0; undefined; }); set(t18373, NM(57), t18372, SITE(11916)); t18372; }); });
(void)({ const Value t18374 = S37_14094; ({ const Value t18375[] = {({ const Value t18376 = S37_14094; ({ Arr* t18377 = array(1); spread(t18377, ({ const Value t18378 = l_14101; ({ const Value t18379[] = {Value(function(w1215, "", 1, {}, 2))}; invoke(t18378, NM(16), SITE(11917), t18379, uint32_t(1)); }); })); const Value t18377r = invoke(t18376, NM(285), SITE(11918), t18377->a, uint32_t(t18377->n)); keep(t18377); t18377r; }); })}; invoke(t18374, NM(332), SITE(11919), t18375, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18380 = c2_14098->v; ({ const Value t18381[] = {Value((num(D10_14096) - 5.0)), get(G.Z_1305, NM(136), SITE(11920)), made(SHAPE(218), {Value(true)})}; invoke(t18380, NM(945), SITE(11921), t18381, uint32_t(3)); }); })});
(void)({ const Value t18382 = S37_14094; ({ const Value t18383[] = {TX(1023), Value((-14.0)), c2_14098->v}; invoke(t18382, NM(930), SITE(11922), t18383, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18384 = c2_14098->v; ({ const Value t18385[] = {TX(1061), Value(2.0)}; invoke(t18384, NM(949), SITE(11923), t18385, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18386 = c2_14098->v; ({ const Value t18387[] = {TX(729), Value(3.0)}; invoke(t18386, NM(949), SITE(11924), t18387, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18388 = c2_14098->v; ({ const Value t18389[] = {TX(807), Value(2.0)}; invoke(t18388, NM(949), SITE(11925), t18389, uint32_t(2)); }); })});
(void)({ const Value t18390 = S37_14094; ({ const Value t18391[] = {TX(1122), Value((-14.0)), c2_14098->v}; invoke(t18390, NM(930), SITE(11926), t18391, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18392 = c2_14098->v; ({ const Value t18393[] = {TX(780), Value(4.0), made(SHAPE(118), {TX(63)})}; invoke(t18392, NM(949), SITE(11927), t18393, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18394 = v_14097; ({ const Value t18395[] = {c2_14098->v}; invoke(t18394, NM(958), SITE(11928), t18395, uint32_t(1)); }); })});
(void)({ const Value t18396 = v_14097; invoke(t18396, NM(959), SITE(11929), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18397 = S37_14094; ({ const Value t18398[] = {Value(0.8)}; invoke(t18397, NM(881), SITE(11930), t18398, uint32_t(1)); }); })});
(void)({ const Value t18399[] = {S37_14094, TX(1117), v_14097, made(SHAPE(240), {Value(1.5)})}; call(G.ride3_1291, undefined, t18399, uint32_t(4)); });
(void)({ const Value t18400 = S37_14094; ({ const Value t18401[] = {TX(782), Value((-10.0)), v_14097}; invoke(t18400, NM(930), SITE(11931), t18401, uint32_t(3)); }); });
(void)({ const Value t18402 = v_14097; invoke(t18402, NM(982), SITE(11932), nullptr, uint32_t(0)); });
}
}
(void)(co_await Each{({ const Value t18403 = S37_14094; ({ const Value t18404[] = {Value(function(w1216, "", 0, {Value(reinterpret_cast<uint64_t>(busy3_14099), 0)}, 2)), Value(40.0)}; invoke(t18403, NM(962), SITE(11933), t18404, uint32_t(2)); }); })});
co_return undefined;
}
Value w1197(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1197(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35089
static Sleeper g1222(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14153 = c[0]; 
Value a2_14154 = ({ const Value t18689 = S37_14153; ({ const Value t18690[] = {TX(762), TX(12)}; invoke(t18689, NM(947), SITE(12151), t18690, uint32_t(2)); }); }); Value D10_14155 = ({ const Value t18691[] = {S37_14153}; call(G.door_1289, undefined, t18691, uint32_t(1)); });
(void)(co_await Each{({ const Value t18692 = a2_14154; ({ const Value t18693[] = {Value(16.0), made(SHAPE(265), {Value(false)})}; invoke(t18692, NM(377), SITE(12152), t18693, uint32_t(2)); }); })});
(void)({ const double t18694 = 1.0; set(a2_14154, NM(161), Value(t18694), SITE(12153)); t18694; });
(void)(co_await Each{({ const Value t18695 = a2_14154; ({ const Value t18696[] = {D10_14155, get(G.Z_1305, NM(136), SITE(12154)), made(SHAPE(218), {Value(true)})}; invoke(t18695, NM(945), SITE(12155), t18696, uint32_t(3)); }); })});
(void)({ const Value t18697 = S37_14153; ({ const Value t18698[] = {TX(1194), Value((-20.0)), a2_14154}; invoke(t18697, NM(930), SITE(12156), t18698, uint32_t(3)); }); });
Value b_14156 = ({ const Value t18699 = S37_14153; ({ const Value t18700[] = {TX(964), TX(730)}; invoke(t18699, NM(947), SITE(12157), t18700, uint32_t(2)); }); });
(void)({ const Value t18701 = TX(667); set(b_14156, NM(57), t18701, SITE(12158)); t18701; });
(void)({ const Value t18702 = S37_14153; ({ const Value t18703[] = {TX(1108), Value((-8.0)), b_14156}; invoke(t18702, NM(930), SITE(12159), t18703, uint32_t(3)); }); });
{ Box* i_14157 = box(Value(0.0));
for (bool t18704 = false;; t18704 = true) { if (t18704) { i_14157 = box(i_14157->v); (i_14157->v = Value((num(i_14157->v) + 1.0)));
 } if (!less(i_14157->v, Value(3.0), 0)) break;
{
Value x_14158 = add(D10_14155, Value((truthy(double(i32(num(i_14157->v)) & i32(1.0))) ? (-5.0) : 5.0)));
(void)(co_await Each{({ const Value t18705 = S37_14153; ({ const Value t18706[] = {({ const Value t18707 = a2_14154; ({ const Value t18708[] = {x_14158, get(G.Z_1305, NM(136), SITE(12160)), made(SHAPE(218), {Value(true)})}; invoke(t18707, NM(945), SITE(12161), t18708, uint32_t(3)); }); }), ({ const Value t18709 = Value(function(w1223, "", 0, {S37_14153, b_14156, x_14158, Value(reinterpret_cast<uint64_t>(i_14157), 0)}, 0)); call(t18709, undefined, nullptr, uint32_t(0)); })}; invoke(t18705, NM(285), SITE(12162), t18706, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t18710 = S37_14153; ({ const Value t18711[] = {Value(0.5)}; invoke(t18710, NM(236), SITE(12163), t18711, uint32_t(1)); }); }))) {
{
(void)({ const Value t18712 = S37_14153; ({ const Value t18713[] = {TX(1023), Value((-12.0)), a2_14154}; invoke(t18712, NM(930), SITE(12164), t18713, uint32_t(3)); }); });
(void)({ const double t18714 = 0.0; set(a2_14154, NM(161), Value(t18714), SITE(12165)); t18714; });
(void)({ const Value t18715 = S37_14153; ({ const Value t18716[] = {TX(737), add(get(a2_14154, NM(7), SITE(12166)), Value(0.4)), get(G.Z_1305, NM(136), SITE(12167)), Value(60.0)}; invoke(t18715, NM(960), SITE(12168), t18716, uint32_t(4)); }); });
(void)({ const Value t18717 = S37_14153; ({ const Value t18718[] = {TX(737), add(get(a2_14154, NM(7), SITE(12169)), Value(0.7)), get(G.Z_1305, NM(136), SITE(12170)), Value(60.0)}; invoke(t18717, NM(960), SITE(12171), t18718, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18719 = a2_14154; ({ const Value t18720[] = {TX(1061), Value(1.6)}; invoke(t18719, NM(949), SITE(12172), t18720, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18721 = S37_14153; ({ const Value t18722[] = {({ const Value t18723 = a2_14154; ({ const Value t18724[] = {TX(835), Value(3.0)}; invoke(t18723, NM(949), SITE(12173), t18724, uint32_t(2)); }); }), ({ const Value t18725 = b_14156; ({ const Value t18726[] = {TX(807), Value(3.0)}; invoke(t18725, NM(949), SITE(12174), t18726, uint32_t(2)); }); })}; invoke(t18721, NM(285), SITE(12175), t18722, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18727 = a2_14154; ({ const Value t18728[] = {TX(1114), Value(3.0)}; invoke(t18727, NM(949), SITE(12176), t18728, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18729 = b_14156; ({ const Value t18730[] = {TX(511), Value(1.6)}; invoke(t18729, NM(949), SITE(12177), t18730, uint32_t(2)); }); })});
(void)({ const Value t18731 = S37_14153; ({ const Value t18732[] = {({ const Value t18733 = a2_14154; invoke(t18733, NM(465), SITE(12178), nullptr, uint32_t(0)); })}; invoke(t18731, NM(332), SITE(12179), t18732, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18734 = b_14156; invoke(t18734, NM(465), SITE(12180), nullptr, uint32_t(0)); })});
}
} else {
{
(void)(co_await Each{({ const Value t18735 = a2_14154; ({ const Value t18736[] = {Value(1.0), made(SHAPE(218), {Value(true)})}; invoke(t18735, NM(951), SITE(12181), t18736, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18737 = b_14156; ({ const Value t18738[] = {TX(1096), Value(3.0)}; invoke(t18737, NM(949), SITE(12182), t18738, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18739 = b_14156; ({ const Value t18740[] = {TX(980), Value(2.4)}; invoke(t18739, NM(949), SITE(12183), t18740, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18741 = b_14156; invoke(t18741, NM(465), SITE(12184), nullptr, uint32_t(0)); })});
}
}
co_return undefined;
}
Value w1222(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1222(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35823
static Sleeper g1300(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14335 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t20159 = S37_14335; ({ const Value t20160[] = {Value(0.1)}; invoke(t20159, NM(881), SITE(13137), t20160, uint32_t(1)); }); })});
co_return undefined;
}
Value w1300(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1300(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35849
static Sleeper g1305(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_14349 = c.fn->held_()[0]; const Value i_14350 = c.fn->held_()[1]; const Value l_14345 = c.fn->held_()[2]; const Value S37_14343 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t20200 = a2_14349; ({ const Value t20201[] = {Value(({ double t20202 = (num(get(G.WC_1260, NM(886), SITE(13161))) - 1.1); (t20202 - (num(i_14350) * 0.75)); })), get(G.Z_1305, NM(356), SITE(13162))}; invoke(t20200, NM(945), SITE(13163), t20201, uint32_t(2)); }); })});
{ for (; ; ) {
{
Value k_14351 = lengthOf(({ const Value t20204 = l_14345; ({ const Value t20205[] = {Value(function(w1306, "", 1, {a2_14349}, 2))}; invoke(t20204, NM(52), SITE(13164), t20205, uint32_t(1)); }); }), SITE(13165));
if (!truthy(k_14351)) {
break;
}
(void)(co_await Each{({ const Value t20206 = a2_14349; ({ const Value t20207[] = {({ const Value t20208 = S37_14343; ({ const Value t20209[] = {TX(64), TX(751), TX(63), TX(997)}; invoke(t20208, NM(946), SITE(13166), t20209, uint32_t(4)); }); }), ({ const Value t20210 = S37_14343; ({ const Value t20211[] = {Value(2.0), Value(4.0)}; invoke(t20210, NM(140), SITE(13167), t20211, uint32_t(2)); }); })}; invoke(t20206, NM(949), SITE(13168), t20207, uint32_t(2)); }); })});
double to_14352 = (({ double t20212 = (num(get(G.WC_1260, NM(886), SITE(13169))) - 1.1); (t20212 - (num(k_14351) * 0.75)); }) + 0.75);
if (((to_14352 - num(get(a2_14349, NM(7), SITE(13170)))) > 0.3)) {
(void)(co_await Each{({ const Value t20213 = a2_14349; ({ const Value t20214[] = {Value(to_14352), get(G.Z_1305, NM(356), SITE(13171))}; invoke(t20213, NM(945), SITE(13172), t20214, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t20215[] = {S37_14343, a2_14349, ({ const Value t20216 = S37_14343; ({ const Value t20217[] = {Value(9.0), Value(18.0)}; invoke(t20216, NM(140), SITE(13173), t20217, uint32_t(2)); }); })}; call(G.toilet_6401, undefined, t20215, uint32_t(3)); })});
(void)({ const bool t20218 = true; set(a2_14349, NM(885), Value(t20218), SITE(13174)); t20218; });
(void)({ const Value t20219 = a2_14349; const Value t20221 = get(t20219, NM(7), SITE(13175)); const Value t20222 = add(t20221, Value(0.1)); set(t20219, NM(7), t20222, SITE(13176)); t20222; });
(void)(co_await Each{({ const Value t20223 = a2_14349; ({ const Value t20224[] = {add(get(a2_14349, NM(7), SITE(13177)), Value(0.8)), get(G.Z_1305, NM(136), SITE(13178))}; invoke(t20223, NM(945), SITE(13179), t20224, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20225 = a2_14349; ({ const Value t20226[] = {Value(1.0)}; invoke(t20225, NM(951), SITE(13180), t20226, uint32_t(1)); }); })});
co_return undefined;
}
Value w1305(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1305(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35928
static Sleeper g1318(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14378 = c[0]; 
Value a2_14379 = ({ const Value t20404 = S37_14378; ({ const Value t20405[] = {({ const Value t20406 = S37_14378; ({ const Value t20407[] = {TX(715), TX(732), TX(762), TX(943)}; invoke(t20406, NM(946), SITE(13286), t20407, uint32_t(4)); }); }), ({ const Value t20408 = S37_14378; ({ const Value t20409[] = {TX(12), TX(9)}; invoke(t20408, NM(946), SITE(13287), t20409, uint32_t(2)); }); })}; invoke(t20404, NM(947), SITE(13288), t20405, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20410 = a2_14379; ({ const Value t20411[] = {get(S37_14378, NM(7), SITE(13289)), get(S37_14378, NM(133), SITE(13290))}; invoke(t20410, NM(945), SITE(13291), t20411, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20412 = a2_14379; ({ const Value t20413[] = {TX(202), Value(1.6)}; invoke(t20412, NM(949), SITE(13292), t20413, uint32_t(2)); }); })});
Value b_14380 = ({ const Value t20414 = S37_14378; ({ const Value t20415[] = {TX(995), get(S37_14378, NM(7), SITE(13293)), add(get(S37_14378, NM(133), SITE(13294)), Value(0.1)), made(SHAPE(216), {({ const Value t20416 = S37_14378; ({ const Value t20417[] = {TX(1267), TX(1268), TX(1269)}; invoke(t20416, NM(946), SITE(13295), t20417, uint32_t(3)); }); })})}; invoke(t20414, NM(954), SITE(13296), t20415, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20418 = a2_14379; ({ const Value t20419[] = {TX(670), Value(3.0)}; invoke(t20418, NM(949), SITE(13297), t20419, uint32_t(2)); }); })});
Value t0_14381 = get(S37_14378, NM(147), SITE(13298)); Value T5_14382 = ({ const Value t20420 = S37_14378; ({ const Value t20421[] = {Value(35.0), Value(80.0)}; invoke(t20420, NM(140), SITE(13299), t20421, uint32_t(2)); }); });
while (less(Value((num(get(S37_14378, NM(147), SITE(13300))) - num(t0_14381))), T5_14382, 0)) {
{
(void)(co_await Each{({ const Value t20422 = a2_14379; ({ const Value t20423[] = {TX(1270), Value(8.0)}; invoke(t20422, NM(949), SITE(13301), t20423, uint32_t(2)); }); })});
if (truthy(({ const Value t20424 = S37_14378; ({ const Value t20425[] = {Value(0.6)}; invoke(t20424, NM(236), SITE(13302), t20425, uint32_t(1)); }); }))) {
(void)({ const Value t20426 = S37_14378; ({ const Value t20427[] = {TX(1063), Value((-28.0)), a2_14379}; invoke(t20426, NM(930), SITE(13303), t20427, uint32_t(3)); }); });
}
}
}
(void)(co_await Each{({ const Value t20428 = a2_14379; ({ const Value t20429[] = {TX(670), Value(2.0)}; invoke(t20428, NM(949), SITE(13304), t20429, uint32_t(2)); }); })});
(void)({ const Value t20430 = a2_14379; ({ const Value t20431[] = {TX(1271), Value((-24.0))}; invoke(t20430, NM(994), SITE(13305), t20431, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20432 = a2_14379; ({ const Value t20433[] = {TX(775), Value(3.3)}; invoke(t20432, NM(949), SITE(13306), t20433, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20434 = a2_14379; ({ const Value t20435[] = {TX(202), Value(1.6)}; invoke(t20434, NM(949), SITE(13307), t20435, uint32_t(2)); }); })});
(void)({ const bool t20436 = true; set(b_14380, NM(955), Value(t20436), SITE(13308)); t20436; });
(void)(co_await Each{({ const Value t20437 = a2_14379; invoke(t20437, NM(951), SITE(13309), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1318(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1318(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36050
Value w1334(const Call& c) { (void)c;   const Value S37_14421 = c.fn->held_()[0];  Value a2_14427 = c[0]; Value i_14428 = c[1]; 
return ({ const Value t20708 = S37_14421; ({ const Value t20709[] = {TX(1279), get(a2_14427, NM(7), SITE(13479)), Value((num(get(S37_14421, NM(133), SITE(13480))) - 0.04)), made(SHAPE(282), {(truthy(i_14428) ? TX(878) : TX(996)), ({ const Value t20710 = S37_14421; ({ const Value t20711[] = {Value(0.6)}; invoke(t20710, NM(236), SITE(13481), t20711, uint32_t(1)); }); })})}; invoke(t20708, NM(954), SITE(13482), t20709, uint32_t(4)); }); });
}
// function 36243
Value w1351(const Call& c) { (void)c;   const Value S37_14479 = c.fn->held_()[0];  Value __14483 = c[0]; Value i_14484 = c[1]; 
Value a2_14485 = ({ const Value t21122 = S37_14479; ({ const Value t21123[] = {({ const Value t21124 = S37_14479; ({ const Value t21125[] = {TX(39), TX(714), TX(943), TX(715)}; invoke(t21124, NM(946), SITE(13771), t21125, uint32_t(4)); }); }), TX(12)}; invoke(t21122, NM(947), SITE(13772), t21123, uint32_t(2)); }); });
(void)({ const Value t21126 = a2_14485; const Value t21128 = get(t21126, NM(7), SITE(13773)); const double t21129 = (num(t21128) - (num(i_14484) * 0.8)); set(t21126, NM(7), Value(t21129), SITE(13774)); t21129; });
(void)({ const Value t21130 = TX(1287); set(a2_14485, NM(86), t21130, SITE(13775)); t21130; });
(void)({ const double t21132 = ({ double t21131 = (num(get(S37_14479, NM(7), SITE(13776))) - 1.8); (t21131 + (num(i_14484) * 0.85)); }); set(a2_14485, NM(522), Value(t21132), SITE(13777)); t21132; });
return a2_14485;
}
// function 36687
Value w1409(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14646 = c.fn->held_()[0];  Value a2_14653 = c[0]; 
return ({ const Value t22129[] = {S37_14646, a2_14653, add(get(a2_14653, NM(7), SITE(14393)), Value(0.1)), Value(0.8)}; call(G.leap_6404, undefined, t22129, uint32_t(4)); });
}
// function 38545
static Sleeper g1500(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14942 = c[0]; 
Value l_14943 = ({ const Value t23848[] = {S37_14942, listed({TX(715), TX(943), TX(762), TX(39)}), Value(4.0), TX(12), Value(1.3)}; call(G.group4_1318, undefined, t23848, uint32_t(5)); });
(void)(co_await Each{({ const Value t23849 = S37_14942; ({ Arr* t23850 = array(1); spread(t23850, ({ const Value t23851 = l_14943; ({ const Value t23852[] = {Value(function(w1501, "", 2, {S37_14942}, 2))}; invoke(t23851, NM(16), SITE(15543), t23852, uint32_t(1)); }); })); const Value t23850r = invoke(t23849, NM(285), SITE(15544), t23850->a, uint32_t(t23850->n)); keep(t23850); t23850r; }); })});
(void)(co_await Each{({ const Value t23853[] = {S37_14942, element(l_14943, 1.0), element(l_14943, 2.0), Value(6.0)}; call(G.chat_6414, undefined, t23853, uint32_t(4)); })});
(void)({ const Value t23854 = S37_14942; ({ const Value t23855[] = {TX(1264), Value((-18.0)), element(l_14943, 0.0)}; invoke(t23854, NM(930), SITE(15545), t23855, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23856 = S37_14942; ({ Arr* t23857 = array(1); spread(t23857, ({ const Value t23858 = l_14943; ({ const Value t23859[] = {Value(function(w1502, "", 1, {}, 2))}; invoke(t23858, NM(16), SITE(15546), t23859, uint32_t(1)); }); })); const Value t23857r = invoke(t23856, NM(285), SITE(15547), t23857->a, uint32_t(t23857->n)); keep(t23857); t23857r; }); })});
(void)(co_await Each{({ const Value t23860 = S37_14942; ({ Arr* t23861 = array(1); spread(t23861, ({ const Value t23862 = l_14943; ({ const Value t23863[] = {Value(function(w1503, "", 1, {}, 2))}; invoke(t23862, NM(16), SITE(15548), t23863, uint32_t(1)); }); })); const Value t23861r = invoke(t23860, NM(285), SITE(15549), t23861->a, uint32_t(t23861->n)); keep(t23861); t23861r; }); })});
(void)({ const Value t23864 = S37_14942; ({ const Value t23865[] = {TX(1264), Value((-26.0)), element(l_14943, 0.0)}; invoke(t23864, NM(930), SITE(15550), t23865, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23866 = S37_14942; ({ Arr* t23867 = array(1); spread(t23867, ({ const Value t23868 = l_14943; ({ const Value t23869[] = {Value(function(w1504, "", 2, {}, 2))}; invoke(t23868, NM(16), SITE(15551), t23869, uint32_t(1)); }); })); const Value t23867r = invoke(t23866, NM(285), SITE(15552), t23867->a, uint32_t(t23867->n)); keep(t23867); t23867r; }); })});
(void)(co_await Each{({ const Value t23870 = S37_14942; ({ Arr* t23871 = array(1); spread(t23871, ({ const Value t23872 = l_14943; ({ const Value t23873[] = {Value(function(w1505, "", 1, {S37_14942}, 2))}; invoke(t23872, NM(16), SITE(15553), t23873, uint32_t(1)); }); })); const Value t23871r = invoke(t23870, NM(285), SITE(15554), t23871->a, uint32_t(t23871->n)); keep(t23871); t23871r; }); })});
(void)(co_await Each{({ const Value t23874 = S37_14942; ({ Arr* t23875 = array(1); spread(t23875, ({ const Value t23876 = l_14943; ({ const Value t23877[] = {Value(function(w1506, "", 1, {}, 2))}; invoke(t23876, NM(16), SITE(15555), t23877, uint32_t(1)); }); })); const Value t23875r = invoke(t23874, NM(285), SITE(15556), t23875->a, uint32_t(t23875->n)); keep(t23875); t23875r; }); })});
co_return undefined;
}
Value w1500(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1500(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38550
Value w1502(const Call& c) { (void)c;     Value a2_14946 = c[0]; 
return ({ const Value t23881 = a2_14946; ({ const Value t23882[] = {TX(860), Value(2.2)}; invoke(t23881, NM(949), SITE(15560), t23882, uint32_t(2)); }); });
}
// foot 38594
Value f1507(Value a2_14952) { Globals& G = *now_; 
if (truthy(get(a2_14952, NM(963), SITE(15566)))) {
return ({ const Value t23894 = ({ Value t23893 = G.THING_1331; element(t23893, get(a2_14952, NM(963), SITE(15567))); }); truthy(t23894) ? t23894 : null; });
}
Value k_14953 = ({ const Value t23895 = get(a2_14952, NM(158), SITE(15568)); truthy(t23895) ? t23895 : Value(1.0); });
if (truthy(get(a2_14952, NM(973), SITE(15569)))) {
{
Value B13_14954 = ({ Value t23896 = G.BEASTS_1110; element(t23896, get(a2_14952, NM(973), SITE(15570))); }); double h4_14955 = (truthy(B13_14954) ? (num(({ const Value t23898 = get(B13_14954, NM(314), SITE(15571)); truthy(t23898) ? t23898 : ({ const Value t23897[] = {Value(0.2), Value((num(get(B13_14954, NM(444), SITE(15572))) * 0.62))}; call(G.max7_1326, undefined, t23897, uint32_t(2)); }); })) * num(k_14953)) : 0.3);
return listed({Value(h4_14955), ({ const Value t23899[] = {Value(0.1), Value((h4_14955 * 0.3))}; call(G.max7_1326, undefined, t23899, uint32_t(2)); })});
}
}
return (((equal(get(a2_14952, NM(138), SITE(15573)), TX(1270)) || equal(get(a2_14952, NM(476), SITE(15574)), TX(1270))) || equal(get(a2_14952, NM(138), SITE(15575)), TX(670))) ? listed({Value((0.6 * num(k_14953))), Value(0.2)}) : listed({Value((0.22 * num(k_14953))), Value(0.16)}));
}
// function 42911
Value w1590(const Call& c) { (void)c;   const Value key7_15600 = c.fn->held_()[0];  Value q2_15605 = c[0]; 
return Value(equal(get(q2_15605, NM(208), SITE(16829)), key7_15600));
}
// pic3 43091
Value f1599(Value q2_15735, double W9_15614, double H6_15615) { 
Value c2_15736 = ({ const Value t25600 = global(NM(5), SITE(16909)); ({ const Value t25601[] = {TX(18)}; invoke(t25600, NM(39), SITE(16910), t25601, uint32_t(1)); }); });
(void)({ const double t25602 = W9_15614; set(c2_15736, NM(27), Value(t25602), SITE(16911)); t25602; });
(void)({ const double t25603 = H6_15615; set(c2_15736, NM(40), Value(t25603), SITE(16912)); t25603; });
(void)({ const Value t25606 = ({ const Value t25604 = c2_15736; ({ const Value t25605[] = {TX(19)}; invoke(t25604, NM(41), SITE(16913), t25605, uint32_t(1)); }); }); ({ const Value t25607[] = {q2_15735, Value(0.0), Value(0.0)}; invoke(t25606, NM(660), SITE(16914), t25607, uint32_t(3)); }); });
return c2_15736;
}
// edge5 46262
Value f1637(Value s2_16077, double g_16078, Value r0_16050, Value r12_16051) { 
return listed({f1636(s2_16077, r0_16050, ({ Value t26296 = get(s2_16077, NM(1092), SITE(17391)); add(t26296, Value((g_16078 * num(get(s2_16077, NM(1090), SITE(17392)))))); })), ({ double t26300 = std::sqrt(({ double t26298 = (num(r12_16051) * num(r12_16051)); (t26298 - Jpow(num(({ Value t26297 = get(s2_16077, NM(669), SITE(17393)); add(t26297, Value((g_16078 * num(get(s2_16077, NM(1091), SITE(17394)))))); })), 2.0)); })); f1636(s2_16077, Value(t26300), ({ Value t26299 = get(s2_16077, NM(669), SITE(17395)); add(t26299, Value((g_16078 * num(get(s2_16077, NM(1091), SITE(17396)))))); })); })});
}
// arc 46335
Value w1651(const Call& c) { (void)c;   const Value o_16151 = c.fn->held_()[0]; const double t_16145 = num(c.fn->held_()[1]); const double c2_16146 = num(c.fn->held_()[2]); const double d_16147 = num(c.fn->held_()[3]);  Value x_16163 = c[0]; Value y_16164 = c[1]; Value r_16165 = c[2]; Value a2_16166 = c[3]; Value b_16167 = c[4]; Value cc_16168 = c[5]; 
return ({ const Value t26471 = o_16151; ({ Arr* t26472 = array(5); spread(t26472, f1646(x_16163, y_16164, c2_16146, d_16147)); t26472->push(Value((num(r_16165) / 100.0))); t26472->push(add(a2_16166, Value(t_16145))); t26472->push(add(b_16167, Value(t_16145))); t26472->push(cc_16168); const Value t26472r = invoke(t26471, NM(190), SITE(17475), t26472->a, uint32_t(t26472->n)); keep(t26472); t26472r; }); });
}
// rag 47636
double f1738(double m3_16688) { 
double z_16689 = (std::sin(((m3_16688 * 127.1) + 3.7)) * 43758.5);
return (z_16689 - std::floor(z_16689));
}
// f3 49310
Value w1764(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_17046 = c.fn->held_()[0]; const double W9_17017 = num(c.fn->held_()[1]); const double e_17047 = num(c.fn->held_()[2]); const Value kind3_17010 = c.fn->held_()[3];  Value x_17048 = c[0]; Value y_17049 = c[1]; 
(void)({ const Value t28844[] = {x_17048, y_17049}; call(q2_17046, undefined, t28844, uint32_t(2)); });
(void)(G.A_1562 = Value(({ Value t28850 = G.A_1562; (num(t28850) * ({ double t28849 = ({ Value t28847 = ({ const Value t28845[] = {Value(Jmin(num(x_17048), (W9_17017 - num(x_17048)))), Value(0.0), Value((e_17047 * W9_17017))}; call(G.ease_227, undefined, t28845, uint32_t(3)); }); (num(t28847) * (1.0 - num(({ const Value t28846[] = {y_17049, Value(0.9), Value(0.995)}; call(G.ease_227, undefined, t28846, uint32_t(3)); })))); }); (t28849 * num((((equal(kind3_17010, TX(1644)) || equal(kind3_17010, TX(1645))) || equal(kind3_17010, TX(389))) ? Value(1.0) : ({ const Value t28848[] = {y_17049, Value(0.0), Value(0.05)}; call(G.ease_227, undefined, t28848, uint32_t(3)); })))); })); })));
return undefined;
}
// rays 49447
Value f1769(Value K_17136, Value H6_17137) { Globals& G = *now_; 
const Value t28949 = K_17136; needObject(t28949); Value c2_17138 = get(t28949, NM(154), SITE(19082)); Value L3_17139 = get(t28949, NM(186), SITE(19083)); Value box10_17140 = get(t28949, NM(107), SITE(19084)); Value right_17141 = get(t28949, NM(315), SITE(19085)); Value yh_17142 = get(t28949, NM(642), SITE(19086)); Value f3_17143 = get(t28949, NM(196), SITE(19087)); Value here3_17144 = get(t28949, NM(145), SITE(19088)); Value world_17145 = get(t28949, NM(144), SITE(19089)); Value st4_17146 = get(t28949, NM(146), SITE(19090)); Value s2_17147 = get(t28949, NM(77), SITE(19091)); Value a2_17148 = ({ Value t28951; t28951 = ({ const Value t28952 = get(H6_17137, NM(115), SITE(19092)); if (t28952.none()) goto L28950; get(t28952, NM(120), SITE(19093)); }); L28950: t28951; });
(void)({ const Value t28953 = null; set(H6_17137, NM(691), t28953, SITE(19094)); t28953; });
if ((!truthy(a2_17148) || !truthy(call(G.DOM7_1595, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
Value lid6_17149 = ({ const Value t28954[] = {({ Value t28956 = ({ Value t28955 = get(a2_17148, NM(1173), SITE(19095)); add(t28955, get(a2_17148, NM(595), SITE(19096))); }); add(t28956, Value((0.6 * num(get(a2_17148, NM(1174), SITE(19097)))))); })}; call(G.clamp4_224, undefined, t28954, uint32_t(1)); }); Value cl_17150 = get(here3_17144, NM(201), SITE(19098)); Value el2_17151 = get(L3_17139, NM(339), SITE(19099));
double on13_17152 = ({ double t28977 = ({ double t28974 = ({ double t28971 = ({ double t28969 = ({ double t28968 = ({ double t28966 = ({ double t28964 = ({ double t28963 = ({ Value t28959 = ({ const Value t28957[] = {cl_17150, Value(0.28), Value(0.55)}; call(G.ease_227, undefined, t28957, uint32_t(3)); }); (num(t28959) * (1.0 - num(({ const Value t28958[] = {cl_17150, Value(0.9), Value(1.0)}; call(G.ease_227, undefined, t28958, uint32_t(3)); })))); }); (t28963 * num(({ const Value t28960[] = {({ const Value t28961[] = {get(world_17145, NM(131), SITE(19100)), Value(881.0), Value(({ double t28962 = (num(get(st4_17146, NM(147), SITE(19101))) * 0.8); (t28962 + (num(s2_17147) / 40000.0)); }))}; call(G.noise_229, undefined, t28961, uint32_t(3)); }), Value((-0.22)), Value(0.25)}; call(G.ease_227, undefined, t28960, uint32_t(3)); }))); }); Jmax(t28964, (num(lid6_17149) * 0.95)); }); (t28966 * num(({ const Value t28965[] = {el2_17151, Value((-0.6)), Value(3.0)}; call(G.ease_227, undefined, t28965, uint32_t(3)); }))); }); (t28968 * (1.0 - num(({ const Value t28967[] = {el2_17151, Value(34.0), Value(52.0)}; call(G.ease_227, undefined, t28967, uint32_t(3)); })))); }); (t28969 * (1.0 - num(get(L3_17139, NM(1175), SITE(19102))))); }); (t28971 * (1.0 - (0.75 * num(({ const Value t28970 = get(here3_17144, NM(128), SITE(19103)); truthy(t28970) ? t28970 : Value(0.0); }))))); }); (t28974 * (1.0 - num(({ const Value t28972[] = {({ const Value t28973 = get(here3_17144, NM(204), SITE(19104)); truthy(t28973) ? t28973 : Value(0.0); }), Value(0.1), Value(0.45)}; call(G.ease_227, undefined, t28972, uint32_t(3)); })))); }); (t28977 * (truthy(get(({ const Value t28976 = ({ Value t28975 = get(get(world_17145, NM(78), SITE(19105)), NM(408), SITE(19106)); element(t28975, get(here3_17144, NM(393), SITE(19107))); }); truthy(t28976) ? t28976 : Value(object()); }), NM(497), SITE(19108))) ? 0.6 : 1.0)); });
if (((on13_17152 < 0.02) || ((num(yh_17142) - num(get(box10_17140, NM(8), SITE(19109)))) < 20.0))) {
return undefined;
}
Value P15_17153 = ({ const Value t28978[] = {K_17136}; call(G.place2_1594, undefined, t28978, uint32_t(1)); });
if (less(get(P15_17153, NM(212), SITE(19110)), Value(0.0), 2)) {
return undefined;
}
double w_17154 = (num(right_17141) - num(get(box10_17140, NM(7), SITE(19111)))); double h4_17155 = (num(yh_17142) - num(get(box10_17140, NM(8), SITE(19112)))); double kx2_17156 = (G.GW_1586 / w_17154); double ky2_17157 = (G.GH_1587 / h4_17155); Value q2_17158 = ({ const Value t28980 = H6_17137; Value t28979 = get(t28980, NM(1176), SITE(19113)); if (!truthy(t28979)) { t28979 = made(SHAPE(340), {({ const Value t28981[] = {Value(({ double t28982 = G.GW_1586; (t28982 * G.GH_1587); }))}; construct(global(NM(528), SITE(19115)), t28981, uint32_t(1)); }), ({ const Value t28983[] = {Value(({ double t28984 = G.GW_1586; (t28984 * G.GH_1587); }))}; construct(global(NM(528), SITE(19116)), t28983, uint32_t(1)); }), ({ const Value t28985[] = {Value(({ double t28986 = G.GW_1586; (t28986 * G.GH_1587); }))}; construct(global(NM(528), SITE(19117)), t28985, uint32_t(1)); }), ({ const Value t28987[] = {Value(({ double t28988 = G.GW_1586; (t28988 * G.GH_1587); }))}; construct(global(NM(528), SITE(19118)), t28987, uint32_t(1)); }), Value((-9.0)), Value((-99.0)), Value(0.0), Value(0.0)}); set(t28980, NM(1176), t28979, SITE(19114)); } t28979; });
if (!truthy(get(q2_17158, NM(705), SITE(19119)))) {
{
(void)({ const Value t28989 = ({ double t28993 = G.GW_1586; f1767(Value(t28993), Value(G.GH_1587), undefined, undefined); }); const Value t28990 = t28989; needObject(t28990); ({ const Value t28991 = get(t28990, NM(705), SITE(19120)); set(q2_17158, NM(705), t28991, SITE(19121)); t28991; }); ({ const Value t28992 = get(t28990, NM(251), SITE(19122)); set(q2_17158, NM(251), t28992, SITE(19123)); t28992; }); t28989; });
(void)({ const Value t28999 = ({ Value t28995; t28995 = ({ const Value t28996 = get(q2_17158, NM(251), SITE(19124)); const Value t28997 = get(t28996, NM(658), SITE(19125)); if (t28997.none()) goto L28994; ({ const Value t28998[] = {Value(G.GW_1586), Value(G.GH_1587)}; call(t28997, t28996, t28998, uint32_t(2)); }); }); L28994: t28995; }); set(q2_17158, NM(1177), t28999, SITE(19126)); t28999; });
(void)({ const Value t29000 = ({ double t29004 = G.PW_1588; f1767(Value(t29004), Value(G.PH_1589), undefined, undefined); }); const Value t29001 = t29000; needObject(t29001); ({ const Value t29002 = get(t29001, NM(705), SITE(19127)); set(q2_17158, NM(477), t29002, SITE(19128)); t29002; }); ({ const Value t29003 = get(t29001, NM(251), SITE(19129)); set(q2_17158, NM(1178), t29003, SITE(19130)); t29003; }); t29000; });
(void)({ const Value t29010 = ({ Value t29006; t29006 = ({ const Value t29007 = get(q2_17158, NM(1178), SITE(19131)); const Value t29008 = get(t29007, NM(658), SITE(19132)); if (t29008.none()) goto L29005; ({ const Value t29009[] = {Value(G.PW_1588), Value(G.PH_1589)}; call(t29008, t29007, t29009, uint32_t(2)); }); }); L29005: t29006; }); set(q2_17158, NM(1179), t29010, SITE(19133)); t29010; });
}
}
if (!truthy(({ Value t29012; t29012 = ({ const Value t29013 = get(q2_17158, NM(1177), SITE(19134)); if (t29013.none()) goto L29011; get(t29013, NM(659), SITE(19135)); }); L29011: t29012; }))) {
return undefined;
}
if (truthy(({ const bool t29016 = ({ double t29015 = ({ Value t29014 = get(H6_17137, NM(140), SITE(19136)); (num(t29014) - num(get(q2_17158, NM(140), SITE(19137)))); }); (t29015 >= G.EVERY3_1591); }); t29016 ? Value(t29016) : get(get(H6_17137, NM(1180), SITE(19138)), NM(976), SITE(19139)); }))) {
{
double dt_17160 = ({ Value t29017 = get(K_17136, NM(148), SITE(19140)); (num(t29017) - num(get(q2_17158, NM(148), SITE(19141)))); }); Value whole3_17161 = ({ const bool t29018 = (!((dt_17160 >= 0.0) && (dt_17160 < 4.0)) || (std::fabs((num(s2_17147) - num(get(q2_17158, NM(77), SITE(19142))))) > ((60.0 * dt_17160) + 200.0))); t29018 ? Value(t29018) : get(get(H6_17137, NM(1180), SITE(19143)), NM(976), SITE(19144)); }); double flow2_17162 = (truthy(whole3_17161) ? 1.0 : (1.0 - std::exp(((-dt_17160) / G.CALM2_1592))));
(void)({ const Value t29019 = get(K_17136, NM(148), SITE(19145)); set(q2_17158, NM(148), t29019, SITE(19146)); t29019; });
(void)({ const Value t29020 = s2_17147; set(q2_17158, NM(77), t29020, SITE(19147)); t29020; });
(void)({ const Value t29021 = listed({get(P15_17153, NM(108), SITE(19148)), get(P15_17153, NM(256), SITE(19149)), Value(h4_17155)}); set(q2_17158, NM(277), t29021, SITE(19150)); t29021; });
(void)({ const Value t29022 = get(H6_17137, NM(140), SITE(19151)); set(q2_17158, NM(140), t29022, SITE(19152)); t29022; });
const Value t29023 = q2_17158; needObject(t29023); Value T5_17163 = get(t29023, NM(550), SITE(19153)); Value B13_17164 = get(t29023, NM(826), SITE(19154)); Value R4_17165 = get(t29023, NM(115), SITE(19155)); Value S37_17166 = get(t29023, NM(631), SITE(19156));
(void)({ const Value t29024 = T5_17163; ({ const Value t29025[] = {Value(1.0)}; invoke(t29024, NM(176), SITE(19157), t29025, uint32_t(1)); }); });
for (Walk t29026(get(H6_17137, NM(1154), SITE(19158))); t29026.next();) { const Value t29027 = listOf(t29026.now()); Value e_17184 = element(t29027, 0.0); Value x_17185 = element(t29027, 1.0); Value y_17186 = element(t29027, 2.0); Value W9_17187 = element(t29027, 3.0); Value t_17188 = element(t29027, 4.0); Value al_17189 = element(t29027, 5.0);
{
Value m3_17190 = get(e_17184, NM(120), SITE(19159));
if (!truthy(m3_17190)) {
continue;
}
double i0_17191 = Jmax(0.0, std::ceil((((num(x_17185) - num(get(box10_17140, NM(7), SITE(19160)))) * kx2_17156) - 0.5))); double i1_17192 = ({ double t29029 = (G.GW_1586 - 1.0); Jmin(t29029, std::floor(((({ Value t29028 = add(x_17185, W9_17187); (num(t29028) - num(get(box10_17140, NM(7), SITE(19161)))); }) * kx2_17156) - 0.5))); }); double j0_17193 = Jmax(0.0, std::ceil((((num(y_17186) - num(get(box10_17140, NM(8), SITE(19162)))) * ky2_17157) - 0.5))); double j1_17194 = ({ double t29031 = (G.GH_1587 - 1.0); Jmin(t29031, std::floor(((({ Value t29030 = add(y_17186, t_17188); (num(t29030) - num(get(box10_17140, NM(8), SITE(19163)))); }) * ky2_17157) - 0.5))); }); double ax2_17195 = ((num(get(e_17184, NM(649), SITE(19164))) / num(W9_17187)) / kx2_17156); double ay2_17196 = ((num(get(e_17184, NM(1181), SITE(19165))) / num(t_17188)) / ky2_17157); double bx2_17197 = ((({ double t29032 = (num(add(get(box10_17140, NM(7), SITE(19166)), Value((0.5 / kx2_17156)))) - num(x_17185)); (t29032 * num(get(e_17184, NM(649), SITE(19167)))); }) / num(W9_17187)) - 0.5); double by3_17198 = ((({ double t29033 = (num(add(get(box10_17140, NM(8), SITE(19168)), Value((0.5 / ky2_17157)))) - num(y_17186)); (t29033 * num(get(e_17184, NM(1181), SITE(19169)))); }) / num(t_17188)) - 0.5); Value cw_17199 = get(e_17184, NM(649), SITE(19170)); double xe_17200 = (num(cw_17199) - 1.0); double ye_17201 = (num(get(e_17184, NM(1181), SITE(19171))) - 1.0);
{ double j_17202 = j0_17193;
for (; (j_17202 <= j1_17194); (j_17202 = (j_17202 + 1.0))) {
{
Value y__17203 = ({ const Value t29035[] = {Value((by3_17198 + (j_17202 * ay2_17196))), Value(0.0), Value(ye_17201)}; call(G.clamp4_224, undefined, t29035, uint32_t(3)); }); double v_17204 = double(i32(num(y__17203)) | i32(0.0)); double fy2_17205 = (num(y__17203) - v_17204); double o_17206 = (v_17204 * num(cw_17199)); double o2_17207 = (Jmin(ye_17201, (v_17204 + 1.0)) * num(cw_17199));
{ double i_17208 = i0_17191;
for (; (i_17208 <= i1_17192); (i_17208 = (i_17208 + 1.0))) {
{
Value x__17209 = ({ const Value t29037[] = {Value((bx2_17197 + (i_17208 * ax2_17195))), Value(0.0), Value(xe_17200)}; call(G.clamp4_224, undefined, t29037, uint32_t(3)); }); double u_17210 = double(i32(num(x__17209)) | i32(0.0)); double u2_17211 = Jmin(xe_17200, (u_17210 + 1.0)); double fx2_17212 = (num(x__17209) - u_17210); Value a3_17213 = element(m3_17190, ((o_17206 + u_17210) * 4.0)); Value b_17214 = element(m3_17190, ((o2_17207 + u_17210) * 4.0));
(void)({ const Value t29038 = T5_17163; const Value t29039 = Value(({ double t29043 = ({ double t29042 = j_17202; (t29042 * G.GW_1586); }); (t29043 + i_17208); })); const Value t29040 = element(t29038, t29039); const double t29041 = (num(t29040) * ({ double t29044 = (1.0 - (((num(add(a3_17213, Value(((num(element(m3_17190, ((o_17206 + u2_17211) * 4.0))) - num(a3_17213)) * fx2_17212)))) * (1.0 - fy2_17205)) / 255.0) * num(al_17189))); (t29044 - (((num(add(b_17214, Value(((num(element(m3_17190, ((o2_17207 + u2_17211) * 4.0))) - num(b_17214)) * fx2_17212)))) * fy2_17205) / 255.0) * num(al_17189))); })); put(t29038, t29039, Value(t29041)); t29041; });
}
} }
}
} }
}
}
Value Q4_17167 = ({ const Value t29046 = q2_17158; Value t29045 = get(t29046, NM(1182), SITE(19172)); if (!truthy(t29045)) { t29045 = ({ const Value t29047[] = {Value(({ double t29048 = (G.GW_1586 + 1.0); (t29048 * (G.GH_1587 + 1.0)); }))}; construct(global(NM(528), SITE(19174)), t29047, uint32_t(1)); }); set(t29046, NM(1182), t29045, SITE(19173)); } t29045; }); double r__17168 = 11.0;
{ double j_17222 = 0.0;
for (; ({ double t29050 = j_17222; (t29050 < G.GH_1587); }); (j_17222 = (j_17222 + 1.0))) {
{
Value sum5_17223 = Value(0.0);
{ double i_17224 = 0.0;
for (; ({ double t29052 = i_17224; (t29052 < G.GW_1586); }); (i_17224 = (i_17224 + 1.0))) {
{
(void)(sum5_17223 = ({ Value t29055 = sum5_17223; add(t29055, element(T5_17163, ({ double t29054 = ({ double t29053 = j_17222; (t29053 * G.GW_1586); }); (t29054 + i_17224); }))); }));
(void)({ double t29062 = (({ double t29060 = ({ double t29059 = (j_17222 + 1.0); (t29059 * (G.GW_1586 + 1.0)); }); (t29060 + i_17224); }) + 1.0); ({ const Value t29061 = ({ Value t29058 = element(Q4_17167, (({ double t29057 = ({ double t29056 = j_17222; (t29056 * (G.GW_1586 + 1.0)); }); (t29057 + i_17224); }) + 1.0)); add(t29058, sum5_17223); }); put(Q4_17167, Value(t29062), t29061); t29061; }); });
}
} }
}
} }
double sx_17170 = (({ Value t29063 = get(P15_17153, NM(108), SITE(19175)); (num(t29063) - num(get(box10_17140, NM(7), SITE(19176)))); }) * kx2_17156); double sy_17171 = (({ Value t29064 = get(P15_17153, NM(256), SITE(19177)); (num(t29064) - num(get(box10_17140, NM(8), SITE(19178)))); }) * ky2_17157); double edge5_17172 = ({ double t29065 = G.GH_1587; (t29065 * (1.0 - Jmin(0.6, ((num(f3_17143) * 0.085) / h4_17155)))); }); double wide4_17173 = (G.GW_1586 * 0.42);
{ double j_17225 = 0.0;
for (; ({ double t29067 = j_17225; (t29067 < G.GH_1587); }); (j_17225 = (j_17225 + 1.0))) {
{ double i_17226 = 0.0;
for (; ({ double t29069 = i_17226; (t29069 < G.GW_1586); }); (i_17226 = (i_17226 + 1.0))) {
{
double d_17227 = (({ double t29070 = (i_17226 - sx_17170); Jhypot(t29070, ((j_17225 - sy_17171) * 1.2)); }) / wide4_17173);
(void)({ double t29086 = ({ double t29084 = ({ double t29083 = j_17225; (t29083 * G.GW_1586); }); (t29084 + i_17226); }); ({ const double t29085 = ((j_17225 > edge5_17172) ? 0.0 : (({ double t29082 = ({ Value t29079 = ({ const Value t29071[] = {element(T5_17163, ({ double t29073 = ({ double t29072 = j_17225; (t29072 * G.GW_1586); }); (t29073 + i_17226); })), Value(0.12), Value(0.42)}; call(G.ease_227, undefined, t29071, uint32_t(3)); }); (num(t29079) * num(({ const Value t29074[] = {Value(({ Value t29078 = element(T5_17163, ({ double t29076 = ({ double t29075 = j_17225; (t29075 * G.GW_1586); }); (t29076 + i_17226); })); (num(t29078) - ({ double t29077 = i_17226; f1770(t29077, j_17225, r__17168, Q4_17167); })); })), Value(0.02), Value(0.2)}; call(G.ease_227, undefined, t29074, uint32_t(3)); }))); }); (t29082 * num(({ const Value t29080[] = {Value((1.0 - ({ double t29081 = i_17226; f1770(t29081, j_17225, r__17168, Q4_17167); }))), Value(0.22), Value(0.55)}; call(G.ease_227, undefined, t29080, uint32_t(3)); }))); }) * (0.12 + (0.88 * std::exp((((-d_17227) * d_17227) * 0.55)))))); put(B13_17164, Value(t29086), Value(t29085)); t29085; }); });
}
} }
} }
{ double n3_17228 = 0.0;
for (; (n3_17228 < 3.0); (n3_17228 = (n3_17228 + 1.0))) {
{
{ double j_17229 = 0.0;
for (; ({ double t29089 = j_17229; (t29089 < G.GH_1587); }); (j_17229 = (j_17229 + 1.0))) {
{
double o_17230 = ({ double t29090 = j_17229; (t29090 * G.GW_1586); });
Value a3_17231 = element(B13_17164, o_17230); Value b_17232 = a3_17231;
{ double i_17233 = 0.0;
for (; ({ double t29092 = i_17233; (t29092 < G.GW_1586); }); (i_17233 = (i_17233 + 1.0))) {
{
Value e_17234 = element(B13_17164, (o_17230 + (({ double t29093 = i_17233; (t29093 < (G.GW_1586 - 1.0)); }) ? (i_17233 + 1.0) : i_17233)));
(void)({ double t29096 = (o_17230 + i_17233); ({ const double t29095 = (num(add(({ Value t29094 = a3_17231; add(t29094, Value((2.0 * num(b_17232)))); }), e_17234)) / 4.0); put(B13_17164, Value(t29096), Value(t29095)); t29095; }); });
(void)(a3_17231 = b_17232);
(void)(b_17232 = e_17234);
}
} }
}
} }
{ double i_17235 = 0.0;
for (; ({ double t29098 = i_17235; (t29098 < G.GW_1586); }); (i_17235 = (i_17235 + 1.0))) {
{
Value a3_17236 = element(B13_17164, i_17235); Value b_17237 = a3_17236;
{ double j_17238 = 0.0;
for (; ({ double t29100 = j_17238; (t29100 < G.GH_1587); }); (j_17238 = (j_17238 + 1.0))) {
{
double o_17239 = ({ double t29102 = ({ double t29101 = j_17238; (t29101 * G.GW_1586); }); (t29102 + i_17235); }); Value e_17240 = element(B13_17164, (({ double t29103 = j_17238; (t29103 < (G.GH_1587 - 1.0)); }) ? (o_17239 + G.GW_1586) : o_17239));
(void)({ const double t29105 = (num(add(({ Value t29104 = a3_17236; add(t29104, Value((2.0 * num(b_17237)))); }), e_17240)) / 4.0); put(B13_17164, Value(o_17239), Value(t29105)); t29105; });
(void)(a3_17236 = b_17237);
(void)(b_17237 = e_17240);
}
} }
}
} }
}
} }
Value bent2_17174 = get(get(K_17136, NM(146), SITE(19179)), NM(15), SITE(19180)); Value sunAz_17175 = get(P15_17153, NM(232), SITE(19181)); double mid5_17176 = (({ Value t29106 = add(get(box10_17140, NM(7), SITE(19182)), Value((w_17154 / 2.0))); (num(t29106) - num(get(box10_17140, NM(7), SITE(19183)))); }) * kx2_17156); double hor_17177 = ((num(yh_17142) - num(get(box10_17140, NM(8), SITE(19184)))) * ky2_17157); double su_17178 = std::tan(num(({ const Value t29107[] = {get(get(get(K_17136, NM(336), SITE(19185)), NM(277), SITE(19186)), NM(339), SITE(19187)), Value((-0.1)), Value(1.3)}; call(G.clamp4_224, undefined, t29107, uint32_t(3)); })));
Value most_17179 = Value(0.0);
{ double j_17241 = 0.0;
for (; ({ double t29109 = j_17241; (t29109 < G.GH_1587); }); (j_17241 = (j_17241 + 1.0))) {
{
double sum5_17242 = 0.0;
Value high__17243 = ({ const Value t29110[] = {Value((j_17241 - sy_17171)), Value((-6.0)), Value(9.0)}; call(G.ease_227, undefined, t29110, uint32_t(3)); });
{ double i_17244 = 0.0;
for (; ({ double t29112 = i_17244; (t29112 < G.GW_1586); }); (i_17244 = (i_17244 + 1.0))) {
{
double dx_17245 = (sx_17170 - i_17244); double dy_17246 = (sy_17171 - j_17241);
double len2_17247 = ({ const double t29114 = ({ double t29113 = dx_17245; Jhypot(t29113, dy_17246); }); truthy(t29114) ? t29114 : 1.0; }); double clear__17248 = (num(({ const Value t29115[] = {Value(len2_17247), Value(7.0), Value(30.0)}; call(G.ease_227, undefined, t29115, uint32_t(3)); })) * num(high__17243)); double go4_17249 = Jmin(len2_17247, (G.GH_1587 * 0.95));
double v_17250 = 0.0;
if ((clear__17248 > 0.002)) {
{
(void)(dx_17245 = ({ double t29116 = dx_17245; (t29116 * ((go4_17249 / len2_17247) / G.STEPS2_1590)); }));
(void)(dy_17246 = ({ double t29117 = dy_17246; (t29117 * ((go4_17249 / len2_17247) / G.STEPS2_1590)); }));
double at15_17251 = ({ double t29120 = (Jmod(({ double t29118 = (i_17244 * 5.0); (t29118 + (j_17241 * 3.0)); }), 8.0) / 8.0); (t29120 * num(({ const Value t29119[] = {Value(len2_17247), Value(14.0), Value(40.0)}; call(G.ease_227, undefined, t29119, uint32_t(3)); }))); });
double g_17252 = 1.0; double n3_17253 = 0.0; double U2_17254 = 0.0; double V4_17255 = 0.0; double dU_17256 = 0.0; double dV_17257 = 0.0; bool curve8_17258 = false;
if (truthy(bent2_17174)) {
{
double az_17259 = ((((i_17244 - mid5_17176) / kx2_17156) / num(f3_17143)) - num(sunAz_17175));
if ((std::fabs(az_17259) < 1.3)) {
{
(void)(curve8_17258 = true);
(void)(U2_17254 = std::tan(az_17259));
(void)(V4_17255 = ((((hor_17177 - j_17241) / ky2_17157) / num(f3_17143)) / std::cos(az_17259)));
(void)(dU_17256 = ({ double t29121 = (((-U2_17254) * go4_17249) / len2_17247); (t29121 / G.STEPS2_1590); }));
(void)(dV_17257 = ({ double t29122 = (((su_17178 - V4_17255) * go4_17249) / len2_17247); (t29122 / G.STEPS2_1590); }));
}
}
}
}
{ double k_17260 = 1.0;
for (; ({ double t29124 = k_17260; (t29124 <= G.STEPS2_1590); }); (k_17260 = (k_17260 + 1.0))) {
{
Value X_17261 = undefined; Value Y_17262 = undefined;
if (curve8_17258) {
{
double e_17270 = ((k_17260 + at15_17251) - 1.0); double u_17271 = ({ double t29125 = U2_17254; (t29125 + (dU_17256 * e_17270)); }); double z_17272 = std::atan(u_17271);
(void)(X_17261 = Value((mid5_17176 + ((num(add(Value(z_17272), sunAz_17175)) * num(f3_17143)) * kx2_17156))));
(void)(Y_17262 = Value((hor_17177 - (((({ double t29126 = V4_17255; (t29126 + (dV_17257 * e_17270)); }) * std::cos(z_17272)) * num(f3_17143)) * ky2_17157))));
}
} else {
{
(void)(X_17261 = Value(({ double t29128 = i_17244; (t29128 + ({ double t29127 = dx_17245; (t29127 * (k_17260 + at15_17251)); })); })));
(void)(Y_17262 = Value(({ double t29130 = j_17241; (t29130 + ({ double t29129 = dy_17246; (t29129 * (k_17260 + at15_17251)); })); })));
}
}
(void)(X_17261 = (less(X_17261, Value(0.0), 0) ? Value(0.0) : (({ Value t29131 = X_17261; less(t29131, Value((G.GW_1586 - 1.0)), 1); }) ? Value((G.GW_1586 - 1.0)) : X_17261)));
(void)(Y_17262 = (less(Y_17262, Value(0.0), 0) ? Value(0.0) : (({ Value t29132 = Y_17262; less(t29132, Value((G.GH_1587 - 1.0)), 1); }) ? Value((G.GH_1587 - 1.0)) : Y_17262)));
double a3_17263 = double(i32(num(X_17261)) | i32(0.0)); double b_17264 = double(i32(num(Y_17262)) | i32(0.0)); double p_17265 = (num(X_17261) - a3_17263); double r_17266 = (num(Y_17262) - b_17264); double o_17267 = ((b_17264 * G.GW_1586) + a3_17263); double a1_17268 = ((a3_17263 < (G.GW_1586 - 1.0)) ? 1.0 : 0.0); double b1_17269 = ((b_17264 < (G.GH_1587 - 1.0)) ? G.GW_1586 : 0.0);
(void)(v_17250 = ({ double t29137 = v_17250; (t29137 + ({ double t29136 = ({ double t29135 = (({ double t29133 = (num(element(B13_17164, o_17267)) * (1.0 - p_17265)); (t29133 + (num(element(B13_17164, (o_17267 + a1_17268))) * p_17265)); }) * (1.0 - r_17266)); (t29135 + (({ double t29134 = (num(element(B13_17164, (o_17267 + b1_17269))) * (1.0 - p_17265)); (t29134 + (num(element(B13_17164, ((o_17267 + b1_17269) + a1_17268))) * p_17265)); }) * r_17266)); }); (t29136 * g_17252); })); }));
(void)(n3_17253 = ({ double t29138 = n3_17253; (t29138 + g_17252); }));
(void)(g_17252 = (g_17252 * 0.965));
}
} }
(void)(v_17250 = ({ double t29139 = v_17250; (t29139 * (clear__17248 / n3_17253)); }));
}
}
(void)({ double t29143 = ({ double t29141 = ({ double t29140 = j_17241; (t29140 * G.GW_1586); }); (t29141 + i_17244); }); ({ const double t29142 = v_17250; put(R4_17165, Value(t29143), Value(t29142)); t29142; }); });
(void)(sum5_17242 = ({ double t29144 = sum5_17242; (t29144 + v_17250); }));
}
} }
(void)(sum5_17242 = ({ double t29145 = sum5_17242; (t29145 / G.GW_1586); }));
{ double i_17273 = 0.0;
for (; ({ double t29147 = i_17273; (t29147 < G.GW_1586); }); (i_17273 = (i_17273 + 1.0))) {
{
double v_17274 = ({ double t29154 = ({ double t29152 = ({ double t29151 = j_17241; (t29151 * G.GW_1586); }); (t29152 + i_17273); }); ({ const double t29153 = Jmax(0.0, ({ Value t29150 = element(R4_17165, ({ double t29149 = ({ double t29148 = j_17241; (t29148 * G.GW_1586); }); (t29149 + i_17273); })); (num(t29150) - (0.72 * sum5_17242)); })); put(R4_17165, Value(t29154), Value(t29153)); t29153; }); });
if (less(Value(v_17274), most_17179, 1)) {
(void)(most_17179 = Value(v_17274));
}
}
} }
}
} }
{ double j_17275 = 0.0;
for (; ({ double t29156 = j_17275; (t29156 < G.GH_1587); }); (j_17275 = (j_17275 + 1.0))) {
{
Value a3_17276 = element(R4_17165, ({ double t29157 = j_17275; (t29157 * G.GW_1586); })); Value b_17277 = a3_17276;
{ double i_17278 = 0.0;
for (; ({ double t29159 = i_17278; (t29159 < G.GW_1586); }); (i_17278 = (i_17278 + 1.0))) {
{
Value e_17279 = element(R4_17165, ({ double t29162 = ({ double t29160 = j_17275; (t29160 * G.GW_1586); }); (t29162 + ({ double t29161 = (G.GW_1586 - 1.0); Jmin(t29161, (i_17278 + 1.0)); })); })); double v_17280 = (num(add(({ Value t29163 = a3_17276; add(t29163, Value((2.0 * num(b_17277)))); }), e_17279)) / 4.0);
(void)(a3_17276 = b_17277);
(void)(b_17277 = e_17279);
(void)({ const double t29166 = v_17280; put(R4_17165, Value(({ double t29165 = ({ double t29164 = j_17275; (t29164 * G.GW_1586); }); (t29165 + i_17278); })), Value(t29166)); t29166; });
}
} }
}
} }
{ double j_17281 = 1.0;
for (; ({ double t29168 = j_17281; (t29168 < G.GH_1587); }); (j_17281 = (j_17281 + 1.0))) {
{ double i_17282 = 0.0;
for (; ({ double t29170 = i_17282; (t29170 < G.GW_1586); }); (i_17282 = (i_17282 + 1.0))) {
(void)({ double t29179 = ({ double t29177 = ({ double t29176 = j_17281; (t29176 * G.GW_1586); }); (t29177 + i_17282); }); ({ const double t29178 = ({ double t29175 = (0.6 * num(element(R4_17165, ({ double t29172 = ({ double t29171 = j_17281; (t29171 * G.GW_1586); }); (t29172 + i_17282); })))); (t29175 + (0.4 * num(element(R4_17165, ({ double t29174 = ({ double t29173 = (j_17281 - 1.0); (t29173 * G.GW_1586); }); (t29174 + i_17282); }))))); }); put(R4_17165, Value(t29179), Value(t29178)); t29178; }); });
} }
} }
{ double i_17283 = 0.0;
for (; ({ double t29181 = i_17283; less(Value(t29181), lengthOf(R4_17165, SITE(19188)), 0); }); (i_17283 = (i_17283 + 1.0))) {
(void)({ const Value t29182 = S37_17166; const Value t29183 = Value(i_17283); const Value t29184 = element(t29182, t29183); const Value t29185 = add(t29184, Value((({ Value t29186 = element(R4_17165, i_17283); (num(t29186) - num(element(S37_17166, i_17283))); }) * flow2_17162))); put(t29182, t29183, t29185); t29185; });
} }
(void)(most_17179 = ({ const Value t29187 = q2_17158; const Value t29189 = get(t29187, NM(3), SITE(19189)); const Value t29190 = add(t29189, Value(({ double t29192 = ({ Value t29191 = most_17179; (num(t29191) - num(get(q2_17158, NM(3), SITE(19190)))); }); (t29192 * (truthy(whole3_17161) ? 1.0 : (flow2_17162 * 0.5))); }))); set(t29187, NM(3), t29190, SITE(19191)); t29190; }));
double gain2_17180 = (1.0 / Jmax(0.1, num(most_17179))); Value C6_17181 = ({ const Value t29193 = K_17136; ({ const Value t29194[] = {get(L3_17139, NM(246), SITE(19192)), listed({Value(246.0), Value(246.0), Value(240.0)}), Value((0.25 + (0.5 * num(({ const Value t29195[] = {el2_17151, Value(5.0), Value(22.0)}; call(G.ease_227, undefined, t29195, uint32_t(3)); })))))}; invoke(t29193, NM(249), SITE(19193), t29194, uint32_t(3)); }); }); Value D10_17182 = get(get(q2_17158, NM(1177), SITE(19194)), NM(659), SITE(19195));
{ double j_17284 = 0.0;
for (; ({ double t29197 = j_17284; (t29197 < G.GH_1587); }); (j_17284 = (j_17284 + 1.0))) {
{
double t_17285 = ({ double t29199 = ({ double t29198 = G.GH_1587; (t29198 - j_17284); }); (t29199 / G.GH_1587); }); double fall3_17286 = ({ Value t29203 = ({ const Value t29200[] = {Value(({ double t29201 = j_17284; (t29201 / G.GH_1587); })), Value(0.05), Value(0.42)}; call(G.ease_227, undefined, t29200, uint32_t(3)); }); (num(t29203) * (0.62 + (0.38 * num(({ const Value t29202[] = {Value(t_17285), Value(0.0), Value(0.4)}; call(G.ease_227, undefined, t29202, uint32_t(3)); }))))); });
{ double i_17287 = 0.0;
for (; ({ double t29205 = i_17287; (t29205 < G.GW_1586); }); (i_17287 = (i_17287 + 1.0))) {
{
double o_17288 = (({ double t29207 = ({ double t29206 = j_17284; (t29206 * G.GW_1586); }); (t29207 + i_17287); }) * 4.0); double an2_17289 = ({ double t29208 = ((i_17287 - sx_17170) / kx2_17156); std::atan2(t29208, (Jmax(0.001, (j_17284 - sy_17171)) / ky2_17157)); }); double r_17290 = ({ double t29209 = (i_17287 - sx_17170); Jhypot(t29209, (j_17284 - sy_17171)); }); double th2_17291 = (0.55 + (0.9 * num(({ const Value t29210[] = {Value(({ double t29217 = ({ double t29213 = (0.6 * num(({ const Value t29211[] = {Value(r_17290), Value(10.0), Value(26.0)}; call(G.ease_227, undefined, t29211, uint32_t(3)); }))); (t29213 * num(({ const Value t29212[] = {get(world_17145, NM(131), SITE(19196)), Value(882.0), Value(((an2_17289 * 7.0) + (num(get(K_17136, NM(148), SITE(19197))) * 0.008)))}; call(G.noise_229, undefined, t29212, uint32_t(3)); }))); }); (t29217 + ({ double t29216 = (0.4 * num(({ const Value t29214[] = {Value(r_17290), Value(30.0), Value(70.0)}; call(G.ease_227, undefined, t29214, uint32_t(3)); }))); (t29216 * num(({ const Value t29215[] = {get(world_17145, NM(131), SITE(19198)), Value(883.0), Value(((an2_17289 * 15.0) - (num(get(K_17136, NM(148), SITE(19199))) * 0.006)))}; call(G.noise_229, undefined, t29215, uint32_t(3)); }))); })); })), Value((-0.42)), Value(0.48)}; call(G.ease_227, undefined, t29210, uint32_t(3)); })))); Value v_17292 = ({ const Value t29218[] = {Value(((num(({ const Value t29219[] = {Value(Jpow((num(element(S37_17166, ({ double t29221 = ({ double t29220 = j_17284; (t29220 * G.GW_1586); }); (t29221 + i_17287); }))) * gain2_17180), 0.72)), Value(0.0), Value(1.05)}; call(G.ease_227, undefined, t29219, uint32_t(3)); })) * fall3_17286) * th2_17291))}; call(G.clamp4_224, undefined, t29218, uint32_t(1)); });
(void)({ const Value t29222 = element(C6_17181, 0.0); put(D10_17182, Value(o_17288), t29222); t29222; });
(void)({ const Value t29223 = element(C6_17181, 1.0); put(D10_17182, Value((o_17288 + 1.0)), t29223); t29223; });
(void)({ const Value t29224 = element(C6_17181, 2.0); put(D10_17182, Value((o_17288 + 2.0)), t29224); t29224; });
(void)({ const double t29225 = (255.0 * num(v_17292)); put(D10_17182, Value((o_17288 + 3.0)), Value(t29225)); t29225; });
}
} }
}
} }
(void)({ const Value t29226 = ({ double t29230 = G.GW_1586; double t29231 = G.GH_1587; Value t29232 = get(q2_17158, NM(705), SITE(19204)); f1767(Value(t29230), Value(t29231), t29232, get(q2_17158, NM(251), SITE(19205))); }); const Value t29227 = t29226; needObject(t29227); ({ const Value t29228 = get(t29227, NM(705), SITE(19200)); set(q2_17158, NM(705), t29228, SITE(19201)); t29228; }); ({ const Value t29229 = get(t29227, NM(251), SITE(19202)); set(q2_17158, NM(251), t29229, SITE(19203)); t29229; }); t29226; });
(void)({ const Value t29233 = get(q2_17158, NM(251), SITE(19206)); ({ const Value t29234[] = {get(q2_17158, NM(1177), SITE(19207)), Value(0.0), Value(0.0)}; invoke(t29233, NM(660), SITE(19208), t29234, uint32_t(3)); }); });
Value E2_17183 = get(get(q2_17158, NM(1179), SITE(19209)), NM(659), SITE(19210));
{ double j_17293 = 0.0;
for (; ({ double t29236 = j_17293; (t29236 < G.PH_1589); }); (j_17293 = (j_17293 + 1.0))) {
{
double y_17294 = ({ double t29237 = j_17293; (t29237 / G.PH_1589); }); double bell5_17295 = ({ Value t29240 = ({ const Value t29238[] = {Value(y_17294), Value(0.0), Value(0.16)}; call(G.ease_227, undefined, t29238, uint32_t(3)); }); (num(t29240) * (1.0 - num(({ const Value t29239[] = {Value(y_17294), Value(0.25), Value(1.0)}; call(G.ease_227, undefined, t29239, uint32_t(3)); })))); });
{ double i_17296 = 0.0;
for (; ({ double t29242 = i_17296; (t29242 < G.PW_1588); }); (i_17296 = (i_17296 + 1.0))) {
{
double v_17297 = 0.0;
{ double e_17300 = (-2.0);
for (; (e_17300 < 3.0); (e_17300 = (e_17300 + 1.0))) {
(void)(v_17297 = ({ double t29248 = v_17297; (t29248 + (num(element(S37_17166, ({ double t29247 = ({ double t29244 = (G.GH_1587 - 2.0); (t29244 * G.GW_1586); }); add(Value(t29247), ({ const Value t29245[] = {Value(({ double t29246 = i_17296; (t29246 + e_17300); })), Value(0.0), Value((G.GW_1586 - 1.0))}; call(G.clamp4_224, undefined, t29245, uint32_t(3)); })); }))) / 5.0)); }));
} }
double o_17298 = (({ double t29250 = ({ double t29249 = j_17293; (t29249 * G.PW_1588); }); (t29250 + i_17296); }) * 4.0); Value tear_17299 = ({ const Value t29251[] = {Value((0.62 + (1.5 * num(({ const Value t29252[] = {get(world_17145, NM(131), SITE(19211)), Value((890.0 + j_17293)), Value(({ double t29253 = (i_17296 / 9.0); (t29253 + (num(get(K_17136, NM(148), SITE(19212))) * 0.12)); }))}; call(G.noise_229, undefined, t29252, uint32_t(3)); })))))}; call(G.clamp4_224, undefined, t29251, uint32_t(1)); });
(void)({ const Value t29255 = ({ const Value t29254[] = {element(C6_17181, 0.0), Value(255.0), Value(0.5)}; call(G.mix3_225, undefined, t29254, uint32_t(3)); }); put(E2_17183, Value(o_17298), t29255); t29255; });
(void)({ const Value t29257 = ({ const Value t29256[] = {element(C6_17181, 1.0), Value(255.0), Value(0.5)}; call(G.mix3_225, undefined, t29256, uint32_t(3)); }); put(E2_17183, Value((o_17298 + 1.0)), t29257); t29257; });
(void)({ const Value t29259 = ({ const Value t29258[] = {element(C6_17181, 2.0), Value(255.0), Value(0.5)}; call(G.mix3_225, undefined, t29258, uint32_t(3)); }); put(E2_17183, Value((o_17298 + 2.0)), t29259); t29259; });
(void)({ const double t29261 = (((255.0 * num(({ const Value t29260[] = {Value((v_17297 * gain2_17180)), Value(0.06), Value(0.9)}; call(G.ease_227, undefined, t29260, uint32_t(3)); }))) * bell5_17295) * num(tear_17299)); put(E2_17183, Value((o_17298 + 3.0)), Value(t29261)); t29261; });
}
} }
}
} }
(void)({ const Value t29262 = ({ double t29266 = G.PW_1588; double t29267 = G.PH_1589; Value t29268 = get(q2_17158, NM(477), SITE(19217)); f1767(Value(t29266), Value(t29267), t29268, get(q2_17158, NM(1178), SITE(19218))); }); const Value t29263 = t29262; needObject(t29263); ({ const Value t29264 = get(t29263, NM(705), SITE(19213)); set(q2_17158, NM(477), t29264, SITE(19214)); t29264; }); ({ const Value t29265 = get(t29263, NM(251), SITE(19215)); set(q2_17158, NM(1178), t29265, SITE(19216)); t29265; }); t29262; });
(void)({ const Value t29269 = get(q2_17158, NM(1178), SITE(19219)); ({ const Value t29270[] = {get(q2_17158, NM(1179), SITE(19220)), Value(0.0), Value(0.0)}; invoke(t29269, NM(660), SITE(19221), t29270, uint32_t(3)); }); });
}
}
double A3_17159 = (on13_17152 * num(get(P15_17153, NM(212), SITE(19222))));
(void)({ const Value t29271 = c2_17138; invoke(t29271, NM(31), SITE(19223), nullptr, uint32_t(0)); });
(void)({ const Value t29272 = TX(1580); set(c2_17138, NM(235), t29272, SITE(19224)); t29272; });
(void)({ const Value t29274 = ({ const Value t29273[] = {Value((0.62 * A3_17159))}; call(G.clamp4_224, undefined, t29273, uint32_t(1)); }); set(c2_17138, NM(45), t29274, SITE(19225)); t29274; });
(void)({ const bool t29275 = true; set(c2_17138, NM(1183), Value(t29275), SITE(19226)); t29275; });
(void)({ const Value t29276 = c2_17138; ({ const Value t29277[] = {get(q2_17158, NM(705), SITE(19227)), get(box10_17140, NM(7), SITE(19228)), get(box10_17140, NM(8), SITE(19229)), Value(w_17154), Value(h4_17155)}; invoke(t29276, NM(46), SITE(19230), t29277, uint32_t(5)); }); });
(void)({ const Value t29278 = c2_17138; invoke(t29278, NM(38), SITE(19231), nullptr, uint32_t(0)); });
(void)({ const Value t29279 = made(SHAPE(341), {get(q2_17158, NM(477), SITE(19232)), Value(A3_17159)}); set(H6_17137, NM(691), t29279, SITE(19233)); t29279; });
return undefined;
}
// function 53972
Value w1829(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17853 = c[0]; 
return ({ const Value t30332[] = {p2_17853, Value(0.04)}; call(G.spud_1756, undefined, t30332, uint32_t(2)); });
}
// shape11 54367
Value f1853(Value l_17978, Value c2_17920) { 
return ({ const Value t30839 = l_17978; ({ const Value t30840[] = {Value(function(w1854, "", 2, {c2_17920}, 2))}; invoke(t30839, NM(21), SITE(20155), t30840, uint32_t(1)); }); });
}
// thick 54382
double f1856(Value X_17997, Value sd_17941, Box* e_17995) { Globals& G = *now_; 
return Jmax(0.0, ({ double t30854 = (0.08 + (0.24 * num(({ const Value t30850[] = {sd_17941, Value((1094.0 + double(i32(num(e_17995->v)) & i32(3.0)))), Value(({ double t30851 = (num(X_17997) / 5.5); (t30851 + (num(e_17995->v) * 2.0)); }))}; call(G.noise_229, undefined, t30850, uint32_t(3)); })))); (t30854 + (0.05 * num(({ const Value t30852[] = {sd_17941, Value(1098.0), ({ double t30853 = (num(X_17997) / 0.9); add(Value(t30853), e_17995->v); })}; call(G.noise_229, undefined, t30852, uint32_t(3)); })))); }));
}
// Y 54638
Value f1878(Value u_18233, Value y_18226, Value y2_18229) { Globals& G = *now_; 
return ({ const Value t31088[] = {y_18226, y2_18229, u_18233}; call(G.mix3_225, undefined, t31088, uint32_t(3)); });
}
// function 55082
Value w1912(const Call& c) { (void)c;   const Value R4_18420 = c.fn->held_()[0]; const Value a2_18421 = c.fn->held_()[1]; const Value b_18422 = c.fn->held_()[2];  Value i_18435 = c[0]; 
Value X_18436 = ({ Value t31403 = get(R4_18420, NM(142), SITE(20558)); add(t31403, Value((num(i_18435) * num(get(R4_18420, NM(1321), SITE(20559)))))); });
return Value((less(X_18436, a2_18421, 3) && less(X_18436, b_18422, 2)));
}
// tailGlow 56357
Value f2029(Value K_19334, double x_19335, double y_19336, double m3_19337, Value a2_19338, Value wet7_19339) { if (missing(wet7_19339)) wet7_19339 = Value(0.0); 
const Value t32962 = K_19334; needObject(t32962); Value c2_19340 = get(t32962, NM(154), SITE(21297)); Value css12_19341 = get(t32962, NM(248), SITE(21298)); Value RED20_19342 = get(t32962, NM(1355), SITE(21299)); Value glare_19343 = get(t32962, NM(1354), SITE(21300)); double A3_19344 = (num(a2_19338) * (0.1 + (0.34 * num(glare_19343)))); double R4_19345 = ((2.6 + (2.2 * num(wet7_19339))) * m3_19337);
(void)({ const Value t32963 = c2_19340; invoke(t32963, NM(31), SITE(21301), nullptr, uint32_t(0)); });
(void)({ const Value t32964 = c2_19340; ({ const Value t32965[] = {Value((x_19335 - (0.35 * R4_19345))), Value((y_19336 + (0.05 * m3_19337)))}; invoke(t32964, NM(195), SITE(21302), t32965, uint32_t(2)); }); });
(void)({ const Value t32966 = c2_19340; ({ const Value t32967[] = {Value(1.0), Value(0.2)}; invoke(t32966, NM(170), SITE(21303), t32967, uint32_t(2)); }); });
Value g_19346 = ({ const Value t32968 = c2_19340; ({ const Value t32969[] = {Value((0.3 * R4_19345)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R4_19345)}; invoke(t32968, NM(42), SITE(21304), t32969, uint32_t(6)); }); });
(void)({ const Value t32970 = g_19346; ({ const Value t32971[] = {Value(0.0), ({ const Value t32972[] = {RED20_19342, Value(A3_19344)}; call(css12_19341, undefined, t32972, uint32_t(2)); })}; invoke(t32970, NM(43), SITE(21305), t32971, uint32_t(2)); }); });
(void)({ const Value t32973 = g_19346; ({ const Value t32974[] = {Value(0.4), ({ const Value t32975[] = {RED20_19342, Value((A3_19344 * 0.38))}; call(css12_19341, undefined, t32975, uint32_t(2)); })}; invoke(t32973, NM(43), SITE(21306), t32974, uint32_t(2)); }); });
(void)({ const Value t32976 = g_19346; ({ const Value t32977[] = {Value(1.0), ({ const Value t32978[] = {RED20_19342, Value(0.0)}; call(css12_19341, undefined, t32978, uint32_t(2)); })}; invoke(t32976, NM(43), SITE(21307), t32977, uint32_t(2)); }); });
(void)({ const Value t32979 = g_19346; set(c2_19340, NM(25), t32979, SITE(21308)); t32979; });
(void)({ const Value t32980 = c2_19340; invoke(t32980, NM(174), SITE(21309), nullptr, uint32_t(0)); });
(void)({ const Value t32981 = c2_19340; ({ const Value t32982[] = {Value(0.0), Value(0.0), Value(R4_19345), Value(0.0), Value(7.0)}; invoke(t32981, NM(190), SITE(21310), t32982, uint32_t(5)); }); });
(void)({ const Value t32983 = c2_19340; invoke(t32983, NM(176), SITE(21311), nullptr, uint32_t(0)); });
(void)({ const Value t32984 = c2_19340; invoke(t32984, NM(38), SITE(21312), nullptr, uint32_t(0)); });
(void)({ Value t32985 = made(SHAPE(371), {c2_19340, css12_19341, Value((0.16 + (0.84 * num(get(K_19334, NM(1028), SITE(21313))))))}); double t32986 = ((1.2 + (1.6 * num(get(K_19334, NM(1028), SITE(21314))))) * m3_19337); f2026(t32985, Value(x_19335), (y_19336 - (0.7 * m3_19337)), t32986, RED20_19342, (num(a2_19338) * (0.35 + (0.6 * num(glare_19343))))); });
return undefined;
}
// function 58377
Value w2095(const Call& c) { (void)c;   Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35429 = c2_19382->v; invoke(t35429, NM(176), SITE(22906), nullptr, uint32_t(0)); });
}
// function 59656
Value w2186(const Call& c) { (void)c;     Value q2_20859 = c[0]; 
return Value(equal(get(q2_20859, NM(56), SITE(24025)), TX(56)));
}
// function 60261
Value w2223(const Call& c) { (void)c;   const double X_21120 = num(c.fn->held_()[0]);  Value g_21123 = c[0]; 
return Value(((equal(get(g_21123, NM(56), SITE(24444)), TX(48)) && (X_21120 > (num(get(g_21123, NM(77), SITE(24445))) - 3.0))) && less(Value(X_21120), add(get(g_21123, NM(75), SITE(24446)), Value(3.0)), 0)));
}
// at15 60314
Value f2229(Value X_21150, Box* PX_19418, Value zf_21142, Box* PY_19419, Value world_19384, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395, Box* yh_19415, Box* H0_19412) { 
return listed({f2318(X_21150, ({ const Value t38249[] = {X_21150}; call(zf_21142, undefined, t38249, uint32_t(1)); }), carX_19413, s2_19405, f3_19403, dz_19395), Value(({ Value t38253 = ({ const Value t38250 = world_19384; ({ const Value t38251[] = {X_21150}; invoke(t38250, NM(40), SITE(24504), t38251, uint32_t(1)); }); }); f2319(t38253, ({ const Value t38252[] = {X_21150}; call(zf_21142, undefined, t38252, uint32_t(1)); }), yh_19415, H0_19412, f3_19403, dz_19395); }))});
}
// climb 61029
double f2296(double z_21578, Box* PY_19419, Value world_19384, Value X3_21572, Value H02_21573, Box* PX_19418, Value X_21570, Box* yh_19415, Box* H0_19412, Box* f3_19403, Box* dz_19395, Box* carX_19413, Box* s2_19405) { 
return ({ double t39402 = ({ double t39400 = f2319(({ const Value t39398 = world_19384; ({ const Value t39399[] = {X3_21572}; invoke(t39398, NM(40), SITE(25219), t39399, uint32_t(1)); }); }), Value(z_21578), yh_19415, H0_19412, f3_19403, dz_19395); (t39400 - f2319(H02_21573, Value(z_21578), yh_19415, H0_19412, f3_19403, dz_19395)); }); std::atan2(t39402, ({ Value t39401 = f2318(X3_21572, Value(z_21578), carX_19413, s2_19405, f3_19403, dz_19395); (num(t39401) - num(f2318(X_21570, Value(z_21578), carX_19413, s2_19405, f3_19403, dz_19395))); })); });
}
// beamOf 57163
Value f2329(Value o_21830, Box* L3_19439, Value world_19384, Box* need3_19447) { Globals& G = *now_; 
return (f2328(o_21830) ? Value(0.0) : ({ const Value t39958[] = {L3_19439->v, ({ const Value t39959[] = {get(world_19384, NM(131), SITE(25514)), Value(991.0), Value(double(i32(num(get(o_21830, NM(49), SITE(25515)))) | i32(0.0)))}; call(G.hash_228, undefined, t39959, uint32_t(3)); }), need3_19447->v}; call(G.driver2_1853, undefined, t39958, uint32_t(3)); }));
}
// airy2 57169
double f2337(Value z_21840, Value st4_19385, Box* here3_19410) { 
return (truthy(get(st4_19385, NM(1365), SITE(25525))) ? 0.0 : (1.0 - std::exp(({ double t39969 = ((-3.912) * num(z_21840)); (t39969 / num(get(here3_19410->v, NM(199), SITE(25524)))); }))));
}
Value w2337(const Call& c) { (void)c; const Value st4_19385 = c.fn->held_()[0]; Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2337(c[0], st4_19385, here3_19410)); }
// function 57222
Value w2354(const Call& c) { (void)c;   const Value st4_19385 = c.fn->held_()[0]; Box* keep4_19493 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_19486 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn5_19399 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_19424 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_19420 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_19600 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_19499 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_19383 = c.fn->held_()[9]; Box* right_19417 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_19384 = c.fn->held_()[11]; Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_19392 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_19391 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_19402 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_19416 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_19518 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line8_19478 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_19477 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_19433 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__19437 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_19397 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_19421 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_19452 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_19449 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_19456 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_19458 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_19461 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_19457 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_19485 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_19428 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_19422 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_19430 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_19429 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_19431 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_19434 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_19435 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_19436 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_19396 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_19464 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_19390 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_19401 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_19498 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_19507 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_19512 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_19513 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across3_19558 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_19472 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_19473 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_19476 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_19483 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_19637 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_19639 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_19593 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_19589 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_19597 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_19595 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_19594 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_19592 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_19598 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_19599 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_19641 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_19526 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_19533 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__19489 = reinterpret_cast<Box*>(c.fn->held_()[78].b); const Value paint4_21879 = c.fn->held_()[79]; const Value mk_21880 = c.fn->held_()[80];  Value K_21883 = c[0]; 
return f2353(({ const Value t40028 = K_21883; truthy(t40028) ? t40028 : f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489); }), paint4_21879, mk_21880);
}
// function 57696
Value w2374(const Call& c) { (void)c;   Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_19383 = c.fn->held_()[2]; Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* right_19417 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value b_21993 = c[0]; Value i_21994 = c[1]; Value l_21995 = c[2]; 
return Value(((equal(({ const Value t40209 = l_21995; ({ const Value t40210[] = {b_21993}; invoke(t40209, NM(372), SITE(25678), t40210, uint32_t(1)); }); }), i_21994) && ({ Value t40213 = ({ Value t40211 = get(b_21993, NM(77), SITE(25679)); add(t40211, get(b_21993, NM(360), SITE(25680))); }); less(t40213, Value((num(s2_19405->v) - (({ double t40212 = ((num(carX_19413->v) - num(get(box10_19383, NM(7), SITE(25681)))) + 60.0); (t40212 * num(add(get(b_21993, NM(352), SITE(25682)), dz_19395->v))); }) / num(f3_19403->v)))), 1); })) && ({ double t40216 = ({ Value t40214 = get(b_21993, NM(77), SITE(25683)); (num(t40214) - num(get(b_21993, NM(360), SITE(25684)))); }); less(Value(t40216), add(s2_19405->v, Value((({ double t40215 = ((num(right_19417->v) - num(carX_19413->v)) + 60.0); (t40215 * num(add(get(b_21993, NM(352), SITE(25685)), dz_19395->v))); }) / num(f3_19403->v)))), 0); })));
}
// function 57702
Value w2379(const Call& c) { (void)c;   const Value st4_19385 = c.fn->held_()[0]; Box* keep4_19493 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_19486 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn5_19399 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_19424 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_19420 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_19600 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_19499 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_19383 = c.fn->held_()[9]; Box* right_19417 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_19384 = c.fn->held_()[11]; Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_19392 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_19391 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_19402 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_19416 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_19518 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line8_19478 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_19477 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_19433 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__19437 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_19397 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_19421 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_19452 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_19449 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_19456 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_19458 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_19461 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_19457 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_19485 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_19428 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_19422 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_19430 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_19429 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_19431 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_19434 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_19435 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_19436 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_19396 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_19464 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_19390 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_19401 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_19498 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_19507 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_19512 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_19513 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across3_19558 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_19472 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_19473 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_19476 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_19483 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_19637 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_19639 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_19593 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_19589 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_19597 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_19595 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_19594 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_19592 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_19598 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_19599 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_19641 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_19526 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_19533 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__19489 = reinterpret_cast<Box*>(c.fn->held_()[78].b);  Value b_22002 = c[0]; 
return made(SHAPE(386), {Value((num(get(b_22002, NM(212), SITE(25702))) * 0.985)), Value(function(w2380, "draw", 0, {b_22002, st4_19385, Value(reinterpret_cast<uint64_t>(keep4_19493), 0), Value(reinterpret_cast<uint64_t>(big3_19486), 0), Value(reinterpret_cast<uint64_t>(turn5_19399), 0), Value(reinterpret_cast<uint64_t>(sunX_19424), 0), Value(reinterpret_cast<uint64_t>(view10_19420), 0), Value(reinterpret_cast<uint64_t>(along3_19600), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19499), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0), box10_19383, Value(reinterpret_cast<uint64_t>(right_19417), 0), world_19384, Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(v_19392), 0), Value(reinterpret_cast<uint64_t>(vel_19391), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(k_19402), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(bot_19416), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(reinterpret_cast<uint64_t>(X12_19518), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(line8_19478), 0), Value(reinterpret_cast<uint64_t>(pale2_19477), 0), Value(reinterpret_cast<uint64_t>(white2_19433), 0), Value(reinterpret_cast<uint64_t>(here3_19410), 0), Value(reinterpret_cast<uint64_t>(here__19437), 0), Value(reinterpret_cast<uint64_t>(time_19397), 0), Value(reinterpret_cast<uint64_t>(sky2_19421), 0), Value(reinterpret_cast<uint64_t>(lamps3_19452), 0), Value(reinterpret_cast<uint64_t>(lampK_19449), 0), Value(reinterpret_cast<uint64_t>(glare_19456), 0), Value(reinterpret_cast<uint64_t>(thick_19458), 0), Value(reinterpret_cast<uint64_t>(win3_19461), 0), Value(reinterpret_cast<uint64_t>(hour_19457), 0), Value(reinterpret_cast<uint64_t>(dew_19485), 0), Value(reinterpret_cast<uint64_t>(doy_19428), 0), Value(reinterpret_cast<uint64_t>(sunEl_19422), 0), Value(reinterpret_cast<uint64_t>(bare6_19430), 0), Value(reinterpret_cast<uint64_t>(autumn2_19429), 0), Value(reinterpret_cast<uint64_t>(snow2_19431), 0), Value(reinterpret_cast<uint64_t>(ra_19434), 0), Value(reinterpret_cast<uint64_t>(rb_19435), 0), Value(reinterpret_cast<uint64_t>(rt_19436), 0), Value(reinterpret_cast<uint64_t>(RG_19396), 0), Value(reinterpret_cast<uint64_t>(now4_19464), 0), Value(reinterpret_cast<uint64_t>(own9_19390), 0), Value(reinterpret_cast<uint64_t>(len2_19401), 0), Value(reinterpret_cast<uint64_t>(water5_19498), 0), Value(reinterpret_cast<uint64_t>(seaNow_19507), 0), Value(reinterpret_cast<uint64_t>(FARS2_19512), 0), Value(reinterpret_cast<uint64_t>(motor_19513), 0), Value(reinterpret_cast<uint64_t>(tone3_19482), 0), Value(reinterpret_cast<uint64_t>(across3_19558), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), Value(reinterpret_cast<uint64_t>(frost_19472), 0), Value(reinterpret_cast<uint64_t>(dry6_19473), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(rock3_19476), 0), Value(reinterpret_cast<uint64_t>(smear_19483), 0), Value(reinterpret_cast<uint64_t>(ride6_19637), 0), Value(reinterpret_cast<uint64_t>(veh_19639), 0), Value(reinterpret_cast<uint64_t>(folk3_19593), 0), Value(reinterpret_cast<uint64_t>(lives_19589), 0), Value(reinterpret_cast<uint64_t>(herd_19597), 0), Value(reinterpret_cast<uint64_t>(animal_19595), 0), Value(reinterpret_cast<uint64_t>(stroll2_19594), 0), Value(reinterpret_cast<uint64_t>(looks_19592), 0), Value(reinterpret_cast<uint64_t>(dust2_19598), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19599), 0), Value(reinterpret_cast<uint64_t>(headlamp_19641), 0), Value(reinterpret_cast<uint64_t>(near13_19526), 0), Value(reinterpret_cast<uint64_t>(clearOf_19533), 0), Value(reinterpret_cast<uint64_t>(kit__19489), 0)}, 2))});
}
// function 60996
Value w2421(const Call& c) { (void)c;   const Value laneZ3_19634 = c.fn->held_()[0]; Box* ride6_19637 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_19384 = c.fn->held_()[2]; Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_19383 = c.fn->held_()[6]; Box* right_19417 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* vel_19391 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* headlamp_19641 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare_19456 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* thick_19458 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_19397 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* own9_19390 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* mo_19389 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_19639 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* need3_19447 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bore2_19446 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* SOFT9_19442 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* onGround_19445 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st4_19385 = c.fn->held_()[27]; Box* keep4_19493 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big3_19486 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn5_19399 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_19424 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_19420 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along3_19600 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_19499 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* v_19392 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_19402 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_19416 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_19518 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line8_19478 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* pale2_19477 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_19433 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here__19437 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky2_19421 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps3_19452 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_19449 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_19461 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_19457 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_19485 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_19428 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_19422 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_19430 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_19429 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_19431 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_19434 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_19435 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_19436 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_19396 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now4_19464 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len2_19401 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_19498 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_19507 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_19512 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_19513 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across3_19558 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_19472 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_19473 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_19476 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_19483 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_19593 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_19589 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_19597 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_19595 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_19594 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_19592 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_19598 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_19599 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* near13_19526 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_19533 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__19489 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* eye4_19411 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* note2_19487 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* rests_19386 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_19426 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_19387 = reinterpret_cast<Box*>(c.fn->held_()[90].b);  Value o_22230 = c[0]; 
return listed({f2420(o_22230, world_19384), Value(function(w2422, "", 0, {Value(reinterpret_cast<uint64_t>(ride6_19637), 0), o_22230, laneZ3_19634, world_19384, Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), box10_19383, Value(reinterpret_cast<uint64_t>(right_19417), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), Value(reinterpret_cast<uint64_t>(vel_19391), 0), Value(reinterpret_cast<uint64_t>(headlamp_19641), 0), Value(reinterpret_cast<uint64_t>(glare_19456), 0), Value(reinterpret_cast<uint64_t>(thick_19458), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(time_19397), 0), Value(reinterpret_cast<uint64_t>(own9_19390), 0), Value(reinterpret_cast<uint64_t>(mo_19389), 0), Value(reinterpret_cast<uint64_t>(veh_19639), 0), Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), Value(reinterpret_cast<uint64_t>(need3_19447), 0), Value(reinterpret_cast<uint64_t>(bore2_19446), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19442), 0), Value(reinterpret_cast<uint64_t>(onGround_19445), 0), st4_19385, Value(reinterpret_cast<uint64_t>(keep4_19493), 0), Value(reinterpret_cast<uint64_t>(big3_19486), 0), Value(reinterpret_cast<uint64_t>(turn5_19399), 0), Value(reinterpret_cast<uint64_t>(sunX_19424), 0), Value(reinterpret_cast<uint64_t>(view10_19420), 0), Value(reinterpret_cast<uint64_t>(along3_19600), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19499), 0), Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(v_19392), 0), Value(reinterpret_cast<uint64_t>(k_19402), 0), Value(reinterpret_cast<uint64_t>(bot_19416), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(reinterpret_cast<uint64_t>(X12_19518), 0), Value(reinterpret_cast<uint64_t>(line8_19478), 0), Value(reinterpret_cast<uint64_t>(pale2_19477), 0), Value(reinterpret_cast<uint64_t>(white2_19433), 0), Value(reinterpret_cast<uint64_t>(here3_19410), 0), Value(reinterpret_cast<uint64_t>(here__19437), 0), Value(reinterpret_cast<uint64_t>(sky2_19421), 0), Value(reinterpret_cast<uint64_t>(lamps3_19452), 0), Value(reinterpret_cast<uint64_t>(lampK_19449), 0), Value(reinterpret_cast<uint64_t>(win3_19461), 0), Value(reinterpret_cast<uint64_t>(hour_19457), 0), Value(reinterpret_cast<uint64_t>(dew_19485), 0), Value(reinterpret_cast<uint64_t>(doy_19428), 0), Value(reinterpret_cast<uint64_t>(sunEl_19422), 0), Value(reinterpret_cast<uint64_t>(bare6_19430), 0), Value(reinterpret_cast<uint64_t>(autumn2_19429), 0), Value(reinterpret_cast<uint64_t>(snow2_19431), 0), Value(reinterpret_cast<uint64_t>(ra_19434), 0), Value(reinterpret_cast<uint64_t>(rb_19435), 0), Value(reinterpret_cast<uint64_t>(rt_19436), 0), Value(reinterpret_cast<uint64_t>(RG_19396), 0), Value(reinterpret_cast<uint64_t>(now4_19464), 0), Value(reinterpret_cast<uint64_t>(len2_19401), 0), Value(reinterpret_cast<uint64_t>(water5_19498), 0), Value(reinterpret_cast<uint64_t>(seaNow_19507), 0), Value(reinterpret_cast<uint64_t>(FARS2_19512), 0), Value(reinterpret_cast<uint64_t>(motor_19513), 0), Value(reinterpret_cast<uint64_t>(tone3_19482), 0), Value(reinterpret_cast<uint64_t>(across3_19558), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), Value(reinterpret_cast<uint64_t>(frost_19472), 0), Value(reinterpret_cast<uint64_t>(dry6_19473), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(rock3_19476), 0), Value(reinterpret_cast<uint64_t>(smear_19483), 0), Value(reinterpret_cast<uint64_t>(folk3_19593), 0), Value(reinterpret_cast<uint64_t>(lives_19589), 0), Value(reinterpret_cast<uint64_t>(herd_19597), 0), Value(reinterpret_cast<uint64_t>(animal_19595), 0), Value(reinterpret_cast<uint64_t>(stroll2_19594), 0), Value(reinterpret_cast<uint64_t>(looks_19592), 0), Value(reinterpret_cast<uint64_t>(dust2_19598), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19599), 0), Value(reinterpret_cast<uint64_t>(near13_19526), 0), Value(reinterpret_cast<uint64_t>(clearOf_19533), 0), Value(reinterpret_cast<uint64_t>(kit__19489), 0), Value(reinterpret_cast<uint64_t>(eye4_19411), 0), Value(reinterpret_cast<uint64_t>(note2_19487), 0), Value(reinterpret_cast<uint64_t>(rests_19386), 0), Value(reinterpret_cast<uint64_t>(facing_19426), 0), Value(reinterpret_cast<uint64_t>(w_19387), 0)}, 2))});
}
// function 61025
Value w2428(const Call& c) { (void)c;   Box* mine5_19649 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_22247 = c[0]; 
return ({ const Value t40399 = mine5_19649->v; ({ const Value t40400[] = {q2_22247}; invoke(t40399, NM(299), SITE(25771), t40400, uint32_t(1)); }); });
}
// r 64874
Value f2511(double e_22747, Value sd_22730, Value n3_22717, Box* i_22737) { Globals& G = *now_; 
return ({ const Value t41461[] = {sd_22730, Value(((1700.0 + (num(n3_22717) * 20.0)) + e_22747)), i_22737->v}; call(G.hash_228, undefined, t41461, uint32_t(3)); });
}
// function 66103
Value w2547(const Call& c) { (void)c;   Box* i_22990 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value chapel_22994 = c.fn->held_()[1]; const Value q2_22995 = c.fn->held_()[2]; const Value world_22972 = c.fn->held_()[3];  Value n3_22998 = c[0]; 
return (equal(i_22990->v, chapel_22994) ? (equal(n3_22998, Value(2.0)) ? Value(0.9) : f2545(n3_22998, world_22972, i_22990)) : (equal(n3_22998, Value(2.0)) ? get(q2_22995, NM(158), SITE(26882)) : (equal(n3_22998, Value(5.0)) ? ({ const Value t41913 = get(q2_22995, NM(1542), SITE(26883)); !t41913.none() ? t41913 : f2545(Value(5.0), world_22972, i_22990); }) : (equal(n3_22998, get(q2_22995, NM(64), SITE(26885))) ? get(q2_22995, NM(53), SITE(26884)) : f2545(n3_22998, world_22972, i_22990)))));
}
// function 67101
Value w2627(const Call& c) { (void)c;   const double a2_23560 = num(c.fn->held_()[0]);  const Value t43181 = listOf(c[0]); Value x_23566 = element(t43181, 0.0); Value y_23567 = element(t43181, 1.0); 
return listed({Value((((2.0 * a2_23560) - num(x_23566)) + 0.0)), y_23567});
}
// function 74172
Value w2741(const Call& c) { Globals& G = *now_; (void)c;   const Value K_24271 = c.fn->held_()[0]; const Value P15_24293 = c.fn->held_()[1]; const double X_24290 = num(c.fn->held_()[2]); const double z_24282 = num(c.fn->held_()[3]); Box* i_24289 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
(void)({ const Value t44810 = get(K_24271, NM(154), SITE(28588)); invoke(t44810, NM(31), SITE(28589), nullptr, uint32_t(0)); });
(void)({ const Value t44811 = get(K_24271, NM(154), SITE(28590)); ({ const Value t44812[] = {Value(0.0), Value(({ Value t44816 = ({ const Value t44813 = P15_24293; ({ const Value t44814[] = {Value(0.0)}; invoke(t44813, NM(256), SITE(28591), t44814, uint32_t(1)); }); }); (num(t44816) - num(({ const Value t44815[] = {K_24271, Value((X_24290 + 6.0)), Value((z_24282 - 1.0))}; call(G.floor5_2343, undefined, t44815, uint32_t(3)); }))); }))}; invoke(t44811, NM(195), SITE(28592), t44812, uint32_t(2)); }); });
{ double j_24296 = 0.0;
for (; (j_24296 < 3.0); (j_24296 = (j_24296 + 1.0))) {
(void)({ const Value t44818 = K_24271; ({ const Value t44819[] = {Value(((X_24290 + 4.0) + (j_24296 * 1.7))), Value((z_24282 - 1.0)), ({ Obj* t44820 = object(4); copyInto(t44820, ({ const Value t44821 = K_24271; ({ const Value t44822[] = {({ Value t44823 = i_24289->v; add(t44823, Value(j_24296)); })}; invoke(t44821, NM(368), SITE(28593), t44822, uint32_t(1)); }); })); t44820->put(NM(138), TX(921)); t44820->put(NM(567), TX(985)); t44820->put(NM(139), Value((truthy(j_24296) ? (-1.0) : 1.0))); Value{t44820}; })}; invoke(t44818, NM(151), SITE(28594), t44819, uint32_t(3)); }); });
} }
(void)({ const Value t44824 = get(K_24271, NM(154), SITE(28595)); invoke(t44824, NM(38), SITE(28596), nullptr, uint32_t(0)); });
return undefined;
}
// function 74229
Value w2749(const Call& c) { (void)c;   const Value c2_24311 = c.fn->held_()[0];  const Value t44950 = listOf(c[0]); Value x_24347 = element(t44950, 0.0); Value y_24348 = element(t44950, 1.0); Value e_24349 = c[1]; 
return ({ const Value t44951 = c2_24311; const Value t44952 = element(t44951, (truthy(e_24349) ? TX(106) : TX(107))); ({ const Value t44953[] = {x_24347, y_24348}; call(t44952, t44951, t44953, uint32_t(2)); }); });
}
// function 75713
Value w2810(const Call& c) { (void)c;     Value q2_24870 = c[0]; 
return Value((truthy(get(q2_24870, NM(1576), SITE(29321))) ? 1.0 : 0.0));
}
// r 78448
Value f2918(Value n3_25831, Value world_25805, Box* i_25827) { Globals& G = *now_; 
return ({ const Value t48040[] = {get(world_25805, NM(131), SITE(30504)), add(Value(2400.0), n3_25831), i_25827->v}; call(G.hash_228, undefined, t48040, uint32_t(3)); });
}
Value w2918(const Call& c) { (void)c; const Value world_25805 = c.fn->held_()[0]; Box* i_25827 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2918(c[0], world_25805, i_25827)); }
// function 86128
Value w3045(const Call& c) { (void)c;   const double y_27015 = num(c.fn->held_()[0]);  Value x_27016 = c[0]; 
return listed({listed({x_27016, Value(y_27015)}), listed({x_27016, Value((y_27015 + 2.9))})});
}
// function 93111
Value w3323(const Call& c) { Globals& G = *now_; (void)c;   Box* i_29014 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q4_29009 = c.fn->held_()[1];  Value B13_29027 = c[0]; 
return ({ const Value t55345[] = {B13_29027, Value(2.6), Value(0.7), Value(f3319(8.0, i_29014, Q4_29009))}; call(G.PLANTER_2957, undefined, t55345, uint32_t(4)); });
}
// house5 96168
Value f3470(Value K_30158, Value P15_30159, Value r_30160, Value mat5_30161, double i_30162, double G17_30163, Value name_30164) { Globals& G = *now_; 
const Value t57690 = K_30158; needObject(t57690); Value L3_30165 = get(t57690, NM(186), SITE(36279)); Value c2_30166 = get(t57690, NM(154), SITE(36280)); Value kind3_30168 = (truthy(double(i32(i_30162) & i32(1.0))) ? ({ const Value t57693 = ({ const Value t57691 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t57692[] = {Value(function(w3472, "", 1, {Value(i_30162), K_30158}, 2))}; invoke(t57691, NM(16), SITE(36281), t57692, uint32_t(1)); }); }); ({ const Value t57694[] = {Value(function(w3473, "", 1, {Value(i_30162), K_30158}, 2))}; invoke(t57693, NM(370), SITE(36282), t57694, uint32_t(1)); }); }) : Value(f3471(i_30162, K_30158))); Value wall5_30169 = ({ const Value t57695[] = {({ Value t57697 = G.HULL4_3089; element(t57697, double(i32((num(({ const Value t57696[] = {Value(2.0)}; call(r_30160, undefined, t57696, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30161, undefined, t57695, uint32_t(1)); }); Value dark5_30170 = ({ const Value t57698[] = {listed({Value(92.0), Value(96.0), Value(104.0)})}; call(mat5_30161, undefined, t57698, uint32_t(1)); }); Value col_30171 = ({ Value t57700 = listed({G.CYAN2_3084, G.AMBER3_3086, G.ROSE3_3087, G.MINT2_3088, G.VIOLET2_3085}); element(t57700, double(i32((num(({ const Value t57699[] = {Value(3.0)}; call(r_30160, undefined, t57699, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); Value warm16_30172 = ({ const Value t57701 = K_30158; ({ const Value t57702[] = {({ const Value t57703 = K_30158; ({ const Value t57704[] = {({ const Value t57705 = mat5_30161; ({ const Value t57706[] = {listed({Value(84.0), Value(96.0), Value(106.0)})}; invoke(t57705, NM(1654), SITE(36283), t57706, uint32_t(1)); }); }), G.WARM23_3081, Value((0.82 * num(({ const Value t57707 = L3_30165; ({ const Value t57708[] = {({ const Value t57709[] = {Value(4.0)}; call(r_30160, undefined, t57709, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t57707, NM(126), SITE(36284), t57708, uint32_t(4)); }); }))))}; invoke(t57703, NM(249), SITE(36285), t57704, uint32_t(3)); }); })}; invoke(t57701, NM(248), SITE(36286), t57702, uint32_t(1)); }); });

if (equal(kind3_30168, Value(0.0))) {
{
(void)f3452(K_30158, P15_30159, Value(9.0), Value(8.4), made(SHAPE(544), {mat5_30161, Value(i_30162), Value(0.9), listed({Value(180.0), Value(240.0), Value(200.0)})}));
(void)f3476(9.0, MISSING, P15_30159, dark5_30170, warm16_30172, L3_30165, K_30158);
(void)f3474(9.0, 8.6, 1.1, MISSING, P15_30159, name_30164, mat5_30161, K_30158, col_30171, L3_30165, r_30160);
}
} else {
if (equal(kind3_30168, Value(1.0))) {
{
for (Walk t57710(({ Arr* t57712 = array(3); t57712->push(listed({Value(0.0), Value(0.0), Value(18.0)})); t57712->push(listed({Value(2.0), Value(4.6), Value(14.0)})); spread(t57712, (less(({ const Value t57713[] = {Value(6.0)}; call(r_30160, undefined, t57713, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value(4.0), Value(9.2), Value(9.0)})}) : Value(array()))); Value{t57712}; })); t57710.next();) { const Value t57711 = listOf(t57710.now()); Value x_30185 = element(t57711, 0.0); Value y_30186 = element(t57711, 1.0); Value w_30187 = element(t57711, 2.0);
{
(void)({ const Value t57714 = P15_30159; ({ const Value t57715[] = {listed({listed({add(x_30185, Value(1.0)), y_30186}), listed({x_30185, add(y_30186, Value(0.4)), x_30185, add(y_30186, Value(2.2))}), listed({x_30185, add(y_30186, Value(4.2)), add(x_30185, Value(1.2)), add(y_30186, Value(4.4))}), listed({Value((num(add(x_30185, w_30187)) - 1.2)), add(y_30186, Value(4.4))}), listed({add(x_30185, w_30187), add(y_30186, Value(4.2)), add(x_30185, w_30187), add(y_30186, Value(2.2))}), listed({add(x_30185, w_30187), add(y_30186, Value(0.4)), Value((num(add(x_30185, w_30187)) - 1.0)), y_30186})}), wall5_30169}; invoke(t57714, NM(501), SITE(36287), t57715, uint32_t(2)); }); });
(void)({ const Value t57716 = P15_30159; ({ const Value t57717[] = {listed({listed({listed({add(x_30185, Value((num(w_30187) * 0.3))), add(y_30186, Value(0.1))}), listed({add(x_30185, Value((num(w_30187) * 0.3))), add(y_30186, Value(4.3))})}), listed({listed({add(x_30185, Value((num(w_30187) * 0.7))), add(y_30186, Value(0.1))}), listed({add(x_30185, Value((num(w_30187) * 0.7))), add(y_30186, Value(4.3))})})}), null, Value(0.7)}; invoke(t57716, NM(261), SITE(36288), t57717, uint32_t(3)); }); });
{ double e_30188 = 0.0;
for (; ({ double t57719 = e_30188; (t57719 < std::floor((num(w_30187) / 3.4))); }); (e_30188 = (e_30188 + 1.0))) {
if (truthy(({ const Value t57721 = y_30186; truthy(t57721) ? t57721 : Value((std::fabs((num(({ Value t57720 = add(x_30185, Value(2.0)); add(t57720, Value((e_30188 * 3.4))); })) - 9.0)) > 2.0)); }))) {
(void)({ const Value t57722 = P15_30159; ({ const Value t57723[] = {({ Value t57724 = add(x_30185, Value(2.0)); add(t57724, Value((e_30188 * 3.4))); }), add(y_30186, Value(2.5)), Value(0.85), ({ const Value t57725[] = {K_30158, ({ const Value t57726[] = {Value(i_30162), Value(e_30188), Value(double(i32(num(y_30186)) | i32(0.0)))}; call(G.hash_228, undefined, t57726, uint32_t(3)); })}; call(G.pane3_2426, undefined, t57725, uint32_t(2)); }), Value(true)}; invoke(t57722, NM(246), SITE(36289), t57723, uint32_t(5)); }); });
}
} }
}
}
(void)f3476(9.0, MISSING, P15_30159, dark5_30170, warm16_30172, L3_30165, K_30158);
(void)f3474(9.0, (less(({ const Value t57727[] = {Value(6.0)}; call(r_30160, undefined, t57727, uint32_t(1)); }), Value(0.6), 0) ? 14.2 : 9.6), MISSING, MISSING, P15_30159, name_30164, mat5_30161, K_30158, col_30171, L3_30165, r_30160);
}
} else {
if (equal(kind3_30168, Value(2.0))) {
{
(void)({ const Value t57728 = P15_30159; ({ const Value t57729[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(9.4), Value(9.0), Value(9.6)}), listed({Value(18.0), Value(9.4), Value(18.0), Value(0.0)})}), wall5_30169}; invoke(t57728, NM(501), SITE(36290), t57729, uint32_t(2)); }); });
for (Walk t57730(listed({Value(0.82), Value(0.64)})); t57730.next();) { Value u_30189 = t57730.now();
(void)({ const Value t57731 = P15_30159; ({ const Value t57732[] = {listed({({ const Value t57733 = global(NM(169), SITE(36291)); ({ const Value t57734[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w3477, "", 2, {u_30189}, 2))}; invoke(t57733, NM(125), SITE(36292), t57734, uint32_t(2)); }); })}), null, Value(0.7)}; invoke(t57731, NM(261), SITE(36293), t57732, uint32_t(3)); }); });
}
(void)({ const Value t57735 = P15_30159; ({ const Value t57736[] = {listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.6), Value(5.8), Value(9.0), Value(6.0)}), listed({Value(14.4), Value(5.8), Value(14.6), Value(0.0)})}), warm16_30172}; invoke(t57735, NM(501), SITE(36294), t57736, uint32_t(2)); }); });
(void)({ const Value t57737 = P15_30159; ({ const Value t57738[] = {listed({listed({listed({Value(6.2), Value(0.0)}), listed({Value(6.2), Value(5.2)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(6.0)})}), listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(5.2)})})}), null, Value(0.8)}; invoke(t57737, NM(261), SITE(36295), t57738, uint32_t(3)); }); });
if (less(({ const Value t57739[] = {Value(7.0)}; call(r_30160, undefined, t57739, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t57740 = P15_30159; ({ const Value t57741[] = {listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(3.2)}), listed({Value(7.8), Value(4.4), Value(9.0), Value(4.6)}), listed({Value(10.2), Value(4.4), Value(10.6), Value(3.2)}), listed({Value(10.6), Value(0.0)})}), ({ const Value t57742[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_30161, undefined, t57742, uint32_t(1)); })}; invoke(t57740, NM(501), SITE(36296), t57741, uint32_t(2)); }); });
}
}
(void)f3474(9.0, 7.3, 1.05, 0.0, P15_30159, name_30164, mat5_30161, K_30158, col_30171, L3_30165, r_30160);
}
} else {
if (equal(kind3_30168, Value(3.0))) {
{
double h4_30193 = (8.0 + (5.0 * num(({ const Value t57743[] = {Value(8.0)}; call(r_30160, undefined, t57743, uint32_t(1)); }))));
(void)({ const Value t57744 = P15_30159; ({ const Value t57745[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value((h4_30193 * 0.6))}), listed({Value(1.6), Value(h4_30193), Value(5.0), Value(h4_30193)}), listed({Value(11.0), Value((h4_30193 * 1.04))}), listed({Value(16.6), Value(h4_30193), Value(16.8), Value((h4_30193 * 0.6))}), listed({Value(17.8), Value(0.0)})}), wall5_30169}; invoke(t57744, NM(501), SITE(36297), t57745, uint32_t(2)); }); });
(void)({ const Value t57746 = c2_30166; const Value t57748 = get(t57746, NM(45), SITE(36298)); const double t57749 = (num(t57748) * 0.45); set(t57746, NM(45), Value(t57749), SITE(36299)); t57749; });
(void)({ const Value t57750 = P15_30159; ({ const Value t57751[] = {({ const Value t57752 = global(NM(169), SITE(36300)); ({ const Value t57753[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w3478, "", 2, {Value(h4_30193)}, 2))}; invoke(t57752, NM(125), SITE(36301), t57753, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t57750, NM(261), SITE(36302), t57751, uint32_t(3)); }); });
(void)({ const Value t57754 = c2_30166; const Value t57756 = get(t57754, NM(45), SITE(36303)); const double t57757 = (num(t57756) / 0.45); set(t57754, NM(45), Value(t57757), SITE(36304)); t57757; });
{ double y_30196 = 4.0;
for (; (y_30196 < (h4_30193 - 2.0)); (void)(y_30196 = (y_30196 + 3.4))) {
{ double e_30197 = 0.0;
for (; (e_30197 < 4.0); (e_30197 = (e_30197 + 1.0))) {
(void)({ const Value t57760 = P15_30159; ({ const Value t57761[] = {listed({listed({Value((3.4 + (e_30197 * 3.4))), Value(y_30196)}), listed({Value((3.4 + (e_30197 * 3.4))), Value((y_30196 + 1.7)), Value((4.2 + (e_30197 * 3.4))), Value((y_30196 + 1.7))}), listed({Value((5.0 + (e_30197 * 3.4))), Value((y_30196 + 1.7)), Value((5.0 + (e_30197 * 3.4))), Value(y_30196)})}), ({ const Value t57762[] = {K_30158, ({ const Value t57763[] = {Value(i_30162), Value(e_30197), Value(double(i32(y_30196) | i32(0.0)))}; call(G.hash_228, undefined, t57763, uint32_t(3)); })}; call(G.pane3_2426, undefined, t57762, uint32_t(2)); })}; invoke(t57760, NM(501), SITE(36305), t57761, uint32_t(2)); }); });
} }
} }
(void)f3476(9.0, MISSING, P15_30159, dark5_30170, warm16_30172, L3_30165, K_30158);
(void)f3474(9.0, (h4_30193 + 0.8), MISSING, MISSING, P15_30159, name_30164, mat5_30161, K_30158, col_30171, L3_30165, r_30160);
}
} else {
{
double tall2_30198 = (2.0 + double(i32((num(({ const Value t57764[] = {Value(9.0)}; call(r_30160, undefined, t57764, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3474(9.0, (1.55 + (tall2_30198 * 4.0)), 1.1, 0.7, P15_30159, name_30164, mat5_30161, K_30158, col_30171, L3_30165, r_30160);
{ double e_30199 = 0.0;
for (; (e_30199 < 3.0); (e_30199 = (e_30199 + 1.0))) {
{ double y_30200 = 0.0;
for (; (y_30200 < tall2_30198); (y_30200 = (y_30200 + 1.0))) {
{
(void)({ const Value t57767 = P15_30159; ({ const Value t57768[] = {Value((0.6 + (e_30199 * 5.8))), Value((1.2 + (y_30200 * 4.0))), Value(5.2), Value(3.7), (truthy(({ double t57770 = double(i32(y_30200) & i32(1.0)); double(i32(t57770) ^ i32(double(i32(e_30199) & i32(1.0)))); })) ? wall5_30169 : ({ const Value t57769[] = {listed({Value(186.0), Value(190.0), Value(194.0)})}; call(mat5_30161, undefined, t57769, uint32_t(1)); }))}; invoke(t57767, NM(107), SITE(36306), t57768, uint32_t(5)); }); });
if (truthy(({ const bool t57771 = !(e_30199 == 1.0); t57771 ? Value(t57771) : Value(y_30200); }))) {
(void)({ const Value t57772 = P15_30159; ({ const Value t57773[] = {Value((1.6 + (e_30199 * 5.8))), Value((2.2 + (y_30200 * 4.0))), Value(3.2), Value(1.6), ({ const Value t57774[] = {K_30158, ({ const Value t57775[] = {Value(i_30162), Value(e_30199), Value(y_30200)}; call(G.hash_228, undefined, t57775, uint32_t(3)); })}; call(G.pane3_2426, undefined, t57774, uint32_t(2)); })}; invoke(t57772, NM(107), SITE(36307), t57773, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t57776 = P15_30159; ({ const Value t57777[] = {listed({listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.2)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(1.2)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(1.2)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.0), Value(1.2)})})}), null, Value(1.6)}; invoke(t57776, NM(261), SITE(36308), t57777, uint32_t(3)); }); });
(void)({ const Value t57778 = P15_30159; ({ const Value t57779[] = {listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.5), Value(0.4)}), listed({Value(7.5), Value(0.8)}), listed({Value(7.9), Value(0.8)}), listed({Value(7.9), Value(1.25)}), listed({Value(10.1), Value(1.25)}), listed({Value(10.1), Value(0.8)}), listed({Value(10.5), Value(0.8)}), listed({Value(10.5), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), ({ const Value t57780[] = {listed({Value(150.0), Value(154.0), Value(160.0)})}; call(mat5_30161, undefined, t57780, uint32_t(1)); })}; invoke(t57778, NM(260), SITE(36309), t57779, uint32_t(2)); }); });
(void)f3476(9.0, 1.25, P15_30159, dark5_30170, warm16_30172, L3_30165, K_30158);
(void)f3456(K_30158, P15_30159, 15.0, Value(14.0), Value(1.7), Value(0.8), ({ const Value t57781[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_30161, undefined, t57781, uint32_t(1)); }), dark5_30170);
}
}
}
}
}
return undefined;
}
// h4 97278
Value f3507(double e_30472, Value R4_30440, Value land2_30434, Value n3_30421, Value K_30420, Value i0_30423) { 
return ({ Value t58434 = get(R4_30440, NM(197), SITE(36698)); element(t58434, ({ const Value t58432 = land2_30434; ({ const Value t58433[] = {n3_30421, get(K_30420, NM(196), SITE(36699)), add(i0_30423, Value(e_30472))}; invoke(t58432, NM(1404), SITE(36700), t58433, uint32_t(3)); }); })); });
}
// street5 97432
Value f3519(Value K_30558, double Z6_30559, double G17_30560, Value looks_30561, Value draw4_30562, Value o_30563) { Globals& G = *now_; if (missing(o_30563)) o_30563 = Value(object()); 
const Value t58515 = K_30558; needObject(t58515); Value world_30564 = get(t58515, NM(144), SITE(36758)); Value box10_30565 = get(t58515, NM(107), SITE(36759)); Value right_30566 = get(t58515, NM(315), SITE(36760)); Value PX_30567 = get(t58515, NM(311), SITE(36761)); Value PY_30568 = get(t58515, NM(312), SITE(36762)); Value f3_30569 = get(t58515, NM(196), SITE(36763)); Value dz_30570 = get(t58515, NM(300), SITE(36764)); Value s2_30571 = get(t58515, NM(77), SITE(36765)); Value around_30572 = get(t58515, NM(212), SITE(36766)); Value clearOf_30573 = get(t58515, NM(320), SITE(36767)); Value c2_30574 = get(t58515, NM(154), SITE(36768)); double m3_30575 = (num(f3_30569) / num(add(Value(Z6_30559), dz_30570))); double a2_30576 = (std::floor(((num(s2_30571) - ((({ Value t58517 = ({ const Value t58516[] = {s2_30571, Value(Z6_30559)}; call(PX_30567, undefined, t58516, uint32_t(2)); }); (num(t58517) - num(get(box10_30565, NM(7), SITE(36769)))); }) + 30.0) / m3_30575)) / G17_30560)) - 1.0); double b_30577 = std::ceil((num(add(s2_30571, Value((((num(right_30566) - num(({ const Value t58518[] = {s2_30571, Value(Z6_30559)}; call(PX_30567, undefined, t58518, uint32_t(2)); }))) + 30.0) / m3_30575)))) / G17_30560)); Value ink_30578 = ({ const Value t58519 = K_30558; ({ const Value t58520[] = {get(K_30558, NM(48), SITE(36770)), Value(0.5)}; invoke(t58519, NM(248), SITE(36771), t58520, uint32_t(2)); }); }); Value B13_30579 = get(get(get(K_30558, NM(144), SITE(36772)), NM(78), SITE(36773)), NM(1004), SITE(36774)); Value sights9_30580 = ({ const Value t58521 = around_30572; ({ const Value t58522[] = {Value(function(w3520, "", 1, {}, 2))}; invoke(t58521, NM(52), SITE(36775), t58522, uint32_t(1)); }); });
(void)({ const double t58523 = 0.8; set(c2_30574, NM(177), Value(t58523), SITE(36776)); t58523; });
for (Walk t58524(({ const Value t58527 = ({ const Value t58525 = global(NM(169), SITE(36777)); ({ const Value t58526[] = {made(SHAPE(12), {Value(((b_30577 - a2_30576) + 1.0))}), Value(function(w3521, "", 2, {Value(a2_30576)}, 2))}; invoke(t58525, NM(125), SITE(36778), t58526, uint32_t(2)); }); }); ({ const Value t58528[] = {Value(function(w3522, "", 2, {Value(G17_30560), s2_30571}, 2))}; invoke(t58527, NM(67), SITE(36779), t58528, uint32_t(1)); }); })); t58524.next();) { Value i_30586 = t58524.now();
{
double X_30587 = (num(i_30586) * G17_30560); double mid5_30588 = (X_30587 + (G17_30560 / 2.0)); Value l_30589 = ({ const Value t58529[] = {K_30558, Value(mid5_30588)}; call(G.lookAt2_3214, undefined, t58529, uint32_t(2)); });
if (truthy(({ const Value t58542 = ({ const bool t58536 = ((!truthy(l_30589) || !truthy(({ const Value t58530 = looks_30561; ({ const Value t58531[] = {get(l_30589, NM(116), SITE(36780))}; invoke(t58530, NM(292), SITE(36781), t58531, uint32_t(1)); }); }))) || !truthy(({ const Value t58532[] = {Value(mid5_30588), Value(((G17_30560 / 2.0) + 9.0))}; call(clearOf_30573, undefined, t58532, uint32_t(2)); }))); t58536 ? Value(t58536) : ({ const bool t58535 = !truthy(get(o_30563, NM(285), SITE(36782))); !t58535 ? Value(t58535) : ({ const Value t58533 = sights9_30580; ({ const Value t58534[] = {Value(function(w3523, "", 1, {Value(mid5_30588), B13_30579, Value(G17_30560)}, 2))}; invoke(t58533, NM(55), SITE(36783), t58534, uint32_t(1)); }); }); }); }); truthy(t58542) ? t58542 : ({ Value t58538; t58538 = ({ const Value t58539 = o_30563; const Value t58540 = get(t58539, NM(1661), SITE(36784)); if (t58540.none()) goto L58537; ({ const Value t58541[] = {Value(mid5_30588), l_30589}; call(t58540, t58539, t58541, uint32_t(2)); }); }); L58537: t58538; }); }))) {
continue;
}
Value H6_30590 = ((Z6_30559 < 52.0) ? ({ const Value t58543 = world_30564; ({ const Value t58544[] = {Value(mid5_30588)}; invoke(t58543, NM(40), SITE(36785), t58544, uint32_t(1)); }); }) : Value(({ Value t58549 = ({ const Value t58545 = world_30564; ({ const Value t58546[] = {Value(mid5_30588)}; invoke(t58545, NM(40), SITE(36786), t58546, uint32_t(1)); }); }); Jmin(num(t58549), num(add(({ const Value t58547 = get(K_30558, NM(78), SITE(36787)); ({ const Value t58548[] = {Value(mid5_30588), Value(Z6_30559)}; invoke(t58547, NM(53), SITE(36788), t58548, uint32_t(2)); }); }), Value(0.4)))); })));
(void)({ const Value t58550[] = {K_30558, ({ const Value t58551[] = {K_30558, ({ const Value t58552[] = {Value(X_30587), Value(Z6_30559)}; call(PX_30567, undefined, t58552, uint32_t(2)); }), add(({ const Value t58553[] = {H6_30590, Value(Z6_30559)}; call(PY_30568, undefined, t58553, uint32_t(2)); }), Value(1.0)), Value(m3_30575), ink_30578}; call(G.pen6_3148, undefined, t58551, uint32_t(5)); }), Value(function(w3524, "", 1, {world_30564, Value(Z6_30559), i_30586}, 2)), i_30586, Value(G17_30560), Value(X_30587), l_30589}; call(draw4_30562, undefined, t58550, uint32_t(7)); });
}
}
return undefined;
}
// function 98167
Value w3592(const Call& c) { (void)c;     Value v_31081 = c[0]; 
return Value((num(v_31081) * 0.76));
}
// flag2 99347
Value f3698(Value K_31854, Value P15_31855, double a2_31856, double h4_31857, Value q2_31858, Value t_31859, Value seed2_31860) { Globals& G = *now_; if (missing(seed2_31860)) seed2_31860 = Value(0.0); 
Value f3_31861 = ({ const Value t61939[] = {K_31854}; call(G.near6_2424, undefined, t61939, uint32_t(1)); }); double sw_31862 = ({ double t61941 = (0.12 * std::sin(num(add(Value(((num(get(K_31854, NM(148), SITE(38377))) * 2.1) + (a2_31856 * 1.7))), seed2_31860)))); (t61941 + (num(({ const Value t61940 = get(get(K_31854, NM(145), SITE(38378)), NM(288), SITE(38379)); truthy(t61940) ? t61940 : Value(0.0); })) * 0.012)); });
(void)({ const Value t61942 = P15_31855; ({ const Value t61943[] = {listed({listed({listed({Value(a2_31856), Value(0.0)}), listed({Value(a2_31856), Value(h4_31857)}), listed({Value((a2_31856 + 0.62)), Value(h4_31857)})})}), ({ const Value t61944[] = {listed({Value(210.0), Value(212.0), Value(212.0)})}; call(f3_31861, undefined, t61944, uint32_t(1)); }), Value(Jmax(0.9, (0.05 * num(get(P15_31855, NM(250), SITE(38380))))))}; invoke(t61942, NM(261), SITE(38381), t61943, uint32_t(3)); }); });
(void)({ const Value t61945 = P15_31855; ({ const Value t61946[] = {listed({listed({Value((a2_31856 + 0.02)), Value((h4_31857 - 0.02))}), listed({Value((a2_31856 + 0.6)), Value((h4_31857 - 0.02))}), listed({Value(((a2_31856 + 0.62) + sw_31862)), Value((h4_31857 * 0.56))}), listed({Value(((a2_31856 + 0.58) + (sw_31862 * 1.7))), Value((h4_31857 * 0.24))}), listed({Value((a2_31856 + 0.03)), Value((h4_31857 * 0.24))})}), ({ const Value t61947[] = {q2_31858}; call(f3_31861, undefined, t61947, uint32_t(1)); })}; invoke(t61945, NM(260), SITE(38382), t61946, uint32_t(2)); }); });
if (truthy(t_31859)) {
(void)({ const Value t61948[] = {K_31854, P15_31855, t_31859, Value(((a2_31856 + 0.32) + (sw_31862 * 0.5))), Value((h4_31857 * 0.96)), Value(Jmin(0.44, ((h4_31857 * 0.68) / num(lengthOf(({ Arr* t61949 = array(1); spread(t61949, t_31859); Value{t61949}; }), SITE(38383)))))), ({ const Value t61950 = K_31854; ({ const Value t61951[] = {({ const Value t61952 = K_31854; ({ const Value t61953[] = {({ const Value t61954 = get(K_31854, NM(186), SITE(38384)); ({ const Value t61955[] = {(less(({ Value t61957 = ({ Value t61956 = element(q2_31858, 0.0); add(t61956, element(q2_31858, 1.0)); }); add(t61957, element(q2_31858, 2.0)); }), Value(560.0), 1) ? listed({Value(60.0), Value(40.0), Value(40.0)}) : G.WHITE24_3137)}; invoke(t61954, NM(282), SITE(38385), t61955, uint32_t(1)); }); }), get(get(K_31854, NM(186), SITE(38386)), NM(78), SITE(38387)), Value(0.1)}; invoke(t61952, NM(249), SITE(38388), t61953, uint32_t(3)); }); })}; invoke(t61950, NM(248), SITE(38389), t61951, uint32_t(1)); }); })}; call(G.down2_3156, undefined, t61948, uint32_t(7)); });
}
return undefined;
}
// W9 104230
Value f3867(double e_33293, Value X_33264, Value z_33263) { 
return listed({Value((Jmod(num(X_33264), 4000.0) + e_33293)), z_33263});
}
// function 104985
Value w3972(const Call& c) { (void)c;   const Value a2_33852 = c.fn->held_()[0]; const Value dock_33849 = c.fn->held_()[1]; const double o_33873 = num(c.fn->held_()[2]);  const Value t65654 = listOf(c[0]); Value x_33875 = element(t65654, 0.0); Value y_33876 = element(t65654, 1.0); 
return ({ const Value t65655[] = {add(dock_33849, x_33875), Value(o_33873), y_33876}; call(a2_33852, undefined, t65655, uint32_t(3)); });
}
// lo 105311
double f3991(Value p_34063) { 
return ((-num(get(p_34063, NM(1688), SITE(40905)))) - 0.5);
}
Value w3991(const Call& c) { (void)c;  return Value(f3991(c[0])); }
// along3 108475
Value f4091(Value o_34870, double f3_34871, double w_34872, Value out10_34848, Value a2_34845, Value b_34846) { if (missing(f3_34871)) f3_34871 = 0.66; if (missing(w_34872)) w_34872 = 0.05; 
return ({ const Value t67291 = out10_34848; ({ const Value t67292[] = {made(SHAPE(616), {listed({listed({Value((std::floor((num(a2_34845) / 50.0)) * 50.0)), o_34870}), listed({Value((std::ceil((num(b_34846) / 50.0)) * 50.0)), o_34870})}), Value(w_34872), listed({Value(f3_34871), Value(f3_34871), Value(f3_34871)})})}; invoke(t67291, NM(2), SITE(41524), t67292, uint32_t(1)); }); });
}
// function 111540
Value w4270(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35867 = c.fn->held_()[0]; Box* B13_35879 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_36105 = c[0]; 
return Value(((((((!equal(q2_36105, s2_35867) && ({ Value t69513 = get(q2_36105, NM(140), SITE(43113)); less(t69513, get(s2_35867, NM(140), SITE(43114)), 1); })) && ({ Value t69515 = ({ const Value t69514[] = {get(q2_36105, NM(237), SITE(43115)), get(q2_36105, NM(238), SITE(43116)), get(s2_35867, NM(237), SITE(43117)), get(s2_35867, NM(238), SITE(43118))}; call(G.cross3_3679, undefined, t69514, uint32_t(4)); }); less(t69515, Value((less(get(s2_35867, NM(197), SITE(43120)), Value(30.0), 1) ? (0.25 * num(get(s2_35867, NM(4), SITE(43119)))) : 0.1)), 1); })) && ({ Value t69516 = get(q2_36105, NM(240), SITE(43121)); less(t69516, add(get(s2_35867, NM(239), SITE(43122)), Value(2.0)), 1); })) && ({ Value t69517 = get(q2_36105, NM(121), SITE(43123)); less(t69517, add(B13_35879->v, Value(0.2)), 0); })) && less(get(q2_36105, NM(197), SITE(43124)), Value(2.0), 1)) && !(less(get(s2_35867, NM(197), SITE(43125)), Value(20.0), 1) && ({ Value t69519 = get(q2_36105, NM(239), SITE(43126)); less(t69519, ({ Value t69518 = get(s2_35867, NM(239), SITE(43127)); add(t69518, Value((0.8 * num(get(s2_35867, NM(197), SITE(43128)))))); }), 1); }))));
}
// bone2 112383
Value f4392(Value l_36801, double T5_36802, Value col_36803, Value tone3_36793, double w_36796, Value c2_36790) { Globals& G = *now_; 
for (Walk t70561(listed({listed({({ const Value t70563[] = {G.DARK8_3726}; call(tone3_36793, undefined, t70563, uint32_t(1)); }), Value((T5_36802 + (w_36796 * 1.6)))}), listed({col_36803, Value(T5_36802)})})); t70561.next();) { const Value t70562 = listOf(t70561.now()); Value a2_36804 = element(t70562, 0.0); Value b_36805 = element(t70562, 1.0);
{
(void)({ const Value t70564 = a2_36804; set(c2_36790, NM(173), t70564, SITE(43974)); t70564; });
(void)({ const Value t70565 = b_36805; set(c2_36790, NM(177), t70565, SITE(43975)); t70565; });
(void)({ const Value t70566 = c2_36790; invoke(t70566, NM(174), SITE(43976), nullptr, uint32_t(0)); });
(void)({ const Value t70567 = l_36801; ({ const Value t70568[] = {Value(function(w4393, "", 2, {c2_36790}, 2))}; invoke(t70567, NM(21), SITE(43977), t70568, uint32_t(1)); }); });
(void)({ const Value t70569 = c2_36790; invoke(t70569, NM(178), SITE(43978), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// across 113221
Value w4429(const Call& c) { (void)c;   const Value WAY5_37024 = c.fn->held_()[0];   
return WAY5_37024;
}
// deck2 113960
Value f4525(Value sc_37666, Value L3_37667, Value at15_37668, Value out10_37669, Value q2_37670) { Globals& G = *now_; 
Value w_37671 = get(sc_37666, NM(4), SITE(45000)); double S37_37672 = 34.0; double H6_37673 = 13.0; Value S03_37674 = get(out10_37669, NM(77), SITE(45001)); Value S110_37675 = add(S03_37674, get(out10_37669, NM(58), SITE(45002))); Value kept16_37676 = ({ const Value t72192 = sc_37666; Value t72191 = get(t72192, NM(1822), SITE(45003)); if (!truthy(t72191)) { t72191 = construct(global(NM(412), SITE(45005)), nullptr, uint32_t(0)); set(t72192, NM(1822), t72191, SITE(45004)); } t72191; });
Value runs5_37677 = ({ const Value t72193 = kept16_37676; ({ const Value t72194[] = {get(q2_37670, NM(120), SITE(45006))}; invoke(t72193, NM(191), SITE(45007), t72194, uint32_t(1)); }); });
if (!truthy(runs5_37677)) {
{
(void)(runs5_37677 = Value(array()));
Value list5_37678 = ({ const Value t72195 = w_37671; ({ const Value t72196[] = {Value((num(get(q2_37670, NM(120), SITE(45008))) - 200.0)), add(get(q2_37670, NM(121), SITE(45009)), Value(200.0))}; invoke(t72195, NM(74), SITE(45010), t72196, uint32_t(2)); }); }); Value K_37679 = made(SHAPE(658), {w_37671, Value(function(w4526, "clearOf", 2, {list5_37678}, 2))});
Value a2_37680 = null;
{ double X_37683 = (std::floor((num(get(q2_37670, NM(120), SITE(45011))) / S37_37672)) * S37_37672);
for (; ({ double t72198 = X_37683; less(Value(t72198), add(get(q2_37670, NM(121), SITE(45012)), Value(S37_37672)), 2); }); (void)(X_37683 = (X_37683 + S37_37672))) {
{
Value on13_37684 = ({ const Value t72199[] = {K_37679, Value((X_37683 + (S37_37672 / 2.0)))}; call(G.deckAt_3247, undefined, t72199, uint32_t(2)); });
if (truthy(({ const Value t72200 = on13_37684; !truthy(t72200) ? t72200 : Value(equal(a2_37680, null)); }))) {
(void)(a2_37680 = Value(X_37683));
}
if ((!truthy(on13_37684) && !equal(a2_37680, null))) {
{
if ((({ double t72201 = X_37683; (t72201 - num(a2_37680)); }) > 400.0)) {
(void)({ const Value t72202 = runs5_37677; ({ const Value t72203[] = {listed({a2_37680, Value(X_37683)})}; invoke(t72202, NM(2), SITE(45013), t72203, uint32_t(1)); }); });
}
(void)(a2_37680 = null);
}
}
}
} }
if (less(get(kept16_37676, NM(192), SITE(45014)), Value(20.0), 1)) {
(void)({ const Value t72204 = kept16_37676; invoke(t72204, NM(193), SITE(45015), nullptr, uint32_t(0)); });
}
(void)({ const Value t72205 = kept16_37676; ({ const Value t72206[] = {get(q2_37670, NM(120), SITE(45016)), runs5_37677}; invoke(t72205, NM(194), SITE(45017), t72206, uint32_t(2)); }); });
}
}
for (Walk t72207(runs5_37677); t72207.next();) { const Value t72208 = listOf(t72207.now()); Value a0_37685 = element(t72208, 0.0); Value b0_37686 = element(t72208, 1.0);
{
double x02_37687 = Jmax(num(a0_37685), num(S03_37674)); double x12_37688 = Jmin(num(b0_37686), num(S110_37675));
if (((x12_37688 - x02_37687) < 0.5)) {
continue;
}
Value hh_37689 = Value(function(w4527, "hh", 1, {Value(H6_37673), a0_37685, b0_37686}, 2)); Value near13_37690 = Value(function(w4528, "near13", 1, {hh_37689, Value(H6_37673), a0_37685, b0_37686}, 2)); Value far7_37691 = Value(function(w4529, "far7", 1, {}, 2)); Value low9_37692 = Value(function(w4530, "low9", 1, {hh_37689, Value(H6_37673), a0_37685, b0_37686}, 2)); Value P15_37693 = ({ const Value t72209[] = {sc_37666, out10_37669, Value(x02_37687), Value(x12_37688)}; call(G.cuts_3819, undefined, t72209, uint32_t(4)); });
{ double e_37698 = 0.0;
for (; ({ double t72211 = (e_37698 + 1.0); less(Value(t72211), lengthOf(P15_37693, SITE(45018)), 0); }); (e_37698 = (e_37698 + 1.0))) {
{
Value a2_37699 = element(P15_37693, e_37698); Value b_37700 = element(P15_37693, (e_37698 + 1.0)); Value up6_37702 = Value(function(w4532, "up6", 1, {hh_37689, Value(H6_37673), a0_37685, b0_37686}, 2));
(void)f4531(near13_37690, low9_37692, up6_37702, near13_37690, G.CEMENT2_3814, L3_37667, at15_37668, a2_37699, b_37700);
(void)({ Value t72213 = Value(function(w4533, "", 1, {near13_37690, hh_37689, Value(H6_37673), a0_37685, b0_37686}, 2)); f4531(near13_37690, up6_37702, up6_37702, t72213, ({ const Value t72212[] = {G.CEMENT2_3814, Value(1.08)}; call(G.sh_3817, undefined, t72212, uint32_t(2)); }), L3_37667, at15_37668, a2_37699, b_37700); });
(void)({ Value t72215 = Value(function(w4534, "", 1, {near13_37690, hh_37689, Value(H6_37673), a0_37685, b0_37686}, 2)); Value t72216 = Value(function(w4535, "", 1, {near13_37690, hh_37689, Value(H6_37673), a0_37685, b0_37686}, 2)); f4531(t72215, hh_37689, up6_37702, t72216, ({ const Value t72214[] = {G.CEMENT2_3814, Value(0.7)}; call(G.sh_3817, undefined, t72214, uint32_t(2)); }), L3_37667, at15_37668, a2_37699, b_37700); });
(void)f4531(near13_37690, hh_37689, hh_37689, far7_37691, listed({Value(96.0), Value(96.0), Value(98.0)}), L3_37667, at15_37668, a2_37699, b_37700);
(void)f4531(far7_37691, low9_37692, up6_37702, far7_37691, ({ const Value t72217[] = {G.CEMENT2_3814, Value(0.8)}; call(G.sh_3817, undefined, t72217, uint32_t(2)); }), L3_37667, at15_37668, a2_37699, b_37700);
if (((f4530(get(a2_37699, NM(77), SITE(45019)), hh_37689, H6_37673, a0_37685, b0_37686) > 0.0) || (f4530(get(b_37700, NM(77), SITE(45020)), hh_37689, H6_37673, a0_37685, b0_37686) > 0.0))) {
(void)f4531(near13_37690, low9_37692, low9_37692, far7_37691, ({ const Value t72218[] = {G.CEMENT2_3814, Value(0.46)}; call(G.sh_3817, undefined, t72218, uint32_t(2)); }), L3_37667, at15_37668, a2_37699, b_37700);
}
}
} }
{ double X_37712 = ((std::ceil((x02_37687 / S37_37672)) * S37_37672) + 0.0);
for (; (X_37712 < x12_37688); (void)(X_37712 = (X_37712 + S37_37672))) {
{
double h4_37713 = f4527(Value((X_37712 + (S37_37672 / 2.0))), H6_37673, a0_37685, b0_37686); Value p_37714 = ({ const Value t72220 = sc_37666; ({ const Value t72221[] = {Value(({ double t72222 = (num(S110_37675) - 0.1); Jmin(t72222, (X_37712 + (S37_37672 / 2.0))); })), out10_37669}; invoke(t72220, NM(188), SITE(45021), t72221, uint32_t(2)); }); }); double o_37715 = (f4529(p_37714) + 1.0);
if ((h4_37713 > 5.4)) {
{
(void)({ const Value t72223 = sc_37666; ({ const Value t72224[] = {L3_37667, p_37714, at15_37668, Value(o_37715), Value(1.9), Value((h4_37713 - 1.6)), Value(1.9), G.CEMENT2_3814}; invoke(t72223, NM(913), SITE(45022), t72224, uint32_t(8)); }); });
(void)({ const Value t72225 = sc_37666; ({ const Value t72226[] = {L3_37667, p_37714, at15_37668, Value(((({ double t72227 = f4528(p_37714, hh_37689, H6_37673, a0_37685, b0_37686); (t72227 + f4529(p_37714)); }) / 2.0) + 0.2)), Value(8.0), Value(1.1), Value(1.9), G.CEMENT2_3814, Value((h4_37713 - 2.7))}; invoke(t72225, NM(913), SITE(45023), t72226, uint32_t(9)); }); });
(void)({ const Value t72228 = sc_37666; ({ const Value t72229[] = {L3_37667, p_37714, at15_37668, Value(o_37715), Value(2.0), Value(1.5), Value(2.0), listed({Value(206.0), Value(180.0), Value(60.0)})}; invoke(t72228, NM(913), SITE(45024), t72229, uint32_t(8)); }); });
}
}
Value n3_37716 = ({ const Value t72230 = sc_37666; ({ const Value t72231[] = {Value(X_37712), out10_37669}; invoke(t72230, NM(188), SITE(45025), t72231, uint32_t(2)); }); }); double y_37717 = f4527(Value(X_37712), H6_37673, a0_37685, b0_37686); double z_37718 = (f4528(n3_37716, hh_37689, H6_37673, a0_37685, b0_37686) - 0.15);
(void)({ const Value t72232 = sc_37666; ({ const Value t72233[] = {L3_37667, n3_37716, at15_37668, Value(z_37718), Value(0.14), Value(7.4), Value(0.14), G.GREY4_3815, Value((y_37717 + 1.0))}; invoke(t72232, NM(913), SITE(45026), t72233, uint32_t(9)); }); });
(void)({ const Value t72234 = sc_37666; ({ const Value t72235[] = {L3_37667, n3_37716, at15_37668, Value((z_37718 + 0.7)), Value(1.5), Value(0.12), Value(0.14), G.GREY4_3815, Value((y_37717 + 8.3))}; invoke(t72234, NM(913), SITE(45027), t72235, uint32_t(9)); }); });
(void)({ const Value t72236 = get(out10_37669, NM(273), SITE(45028)); ({ const Value t72237[] = {made(SHAPE(598), {({ const Value t72238[] = {n3_37716, Value((z_37718 + 1.3)), add(add(get(n3_37716, NM(215), SITE(45029)), Value(y_37717)), Value(8.2))}; call(at15_37668, undefined, t72238, uint32_t(3)); }), Value(3.0), listed({Value(1.0), Value(0.84), Value(0.6)}), Value(0.5)})}; invoke(t72236, NM(2), SITE(45030), t72237, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// px3 116906
double f4599(Value x_38098, double y_38099, Value high4_38067, Value S37_38066) { Globals& G = *now_; 
return (num(({ double t72855 = (num(({ const Value t72853[] = {Value(Jround(y_38099)), Value(0.0), Value((num(high4_38067) - 1.0))}; call(G.clamp4_224, undefined, t72853, uint32_t(3)); })) * num(S37_38066)); add(Value(t72855), ({ const Value t72854[] = {Value(Jround(num(x_38098))), Value(0.0), Value((num(S37_38066) - 1.0))}; call(G.clamp4_224, undefined, t72854, uint32_t(3)); })); })) * 4.0);
}
// function 117126
Value w4644(const Call& c) { (void)c;      
return Value(0.0);
}
// f3 117590
Value w4728(const Call& c) { (void)c;   const double tw_38407 = num(c.fn->held_()[0]); const double kE_38409 = num(c.fn->held_()[1]); const double S37_38397 = num(c.fn->held_()[2]); const double sideY_38406 = num(c.fn->held_()[3]); const double th2_38408 = num(c.fn->held_()[4]); const double TT_38399 = num(c.fn->held_()[5]);  Value p_38800 = c[0]; 
return ({ double t74280 = (-num(element(p_38800, 0.0))); f4691(Value(t74280), element(p_38800, 1.0), Value(1.0), tw_38407, kE_38409, S37_38397, sideY_38406, th2_38408, TT_38399); });
}
// N8 117722
Value f4765(double t_38964) { 
return listed({Value(0.0), Value(std::sin(t_38964)), Value(std::cos(t_38964))});
}
// function 118217
Value w4842(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39442 = c.fn->held_()[0]; const Value P15_39451 = c.fn->held_()[1]; const Value v_39455 = c.fn->held_()[2]; const double w_39445 = num(c.fn->held_()[3]);   
if (!equal(get(q2_39442, NM(1851), SITE(46388)), Value(0.0))) {
(void)({ const Value t74769[] = {P15_39451, Value((num(element(v_39455, 1.0)) * 0.5)), add(element(v_39455, 0.0), Value(4.0)), Value(0.9)}; call(G.seat_3911, undefined, t74769, uint32_t(4)); });
}
(void)({ double t74782 = ({ Value t74775 = ({ const Value t74770[] = {P15_39451, q2_39442}; call(G.drv_3912, undefined, t74770, uint32_t(2)); }); (num(t74775) * num(({ const Value t74774 = ({ Value t74772; t74772 = ({ const Value t74773 = get(q2_39442, NM(570), SITE(46389)); if (t74773.none()) goto L74771; element(t74773, 0.0); }); L74771: t74772; }); !t74774.none() ? t74774 : Value((w_39445 * 0.42)); }))); }); f4824(P15_39451, Value(t74782), ({ const Value t74781 = ({ Value t74777; t74777 = ({ const Value t74778 = get(q2_39442, NM(570), SITE(46390)); if (t74778.none()) goto L74776; element(t74778, 1.0); }); L74776: t74777; }); !t74781.none() ? t74781 : ({ Value t74780 = element(v_39455, 0.0); add(t74780, Value((({ Value t74779 = element(v_39455, 2.0); (num(t74779) - num(element(v_39455, 0.0))); }) * 0.52))); }); }), Value(0.72), 0.45); });
return undefined;
}
// tail2 120262
Value f4859(Value P15_39508, double top3_39509, Value o_39510) { Globals& G = *now_; if (missing(o_39510)) o_39510 = Value(object()); 
Value fr_39511 = ({ const Value t75086[] = {Value((-num(({ const Value t75087 = get(o_39510, NM(4), SITE(46527)); !t75087.none() ? t75087 : Value(124.0); })))), Value((top3_39509 - 16.0)), ({ const Value t75088 = get(o_39510, NM(4), SITE(46528)); !t75088.none() ? t75088 : Value(124.0); }), Value(top3_39509), Value(2.0)}; call(G.bx_3900, undefined, t75086, uint32_t(5)); }); double y_39512 = (top3_39509 - 34.0);
(void)({ const Value t75089 = P15_39508; ({ const Value t75090[] = {({ const Value t75091[] = {Value(80.0), Value(22.0), Value(122.0), Value((top3_39509 - 16.0)), Value(1.0)}; call(G.bx_3900, undefined, t75091, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t75089, NM(121), SITE(46529), t75090, uint32_t(2)); }); });
(void)({ const Value t75092 = P15_39508; ({ const Value t75093[] = {({ const Value t75094[] = {Value(80.0), Value(22.0), Value(122.0), Value((top3_39509 - 16.0)), Value(1.0)}; call(G.bx_3900, undefined, t75094, uint32_t(5)); }), Value(0.5), TX(1477), Value(0.8)}; invoke(t75092, NM(1847), SITE(46530), t75093, uint32_t(4)); }); });
(void)({ const Value t75095 = P15_39508; ({ const Value t75096[] = {({ const Value t75097[] = {Value(52.0), Value(46.0), Value(60.0), Value((top3_39509 - 14.0))}; call(G.bx_3900, undefined, t75097, uint32_t(4)); }), TX(2555)}; invoke(t75095, NM(121), SITE(46531), t75096, uint32_t(2)); }); });
(void)({ const Value t75098 = P15_39508; ({ const Value t75099[] = {fr_39511, TX(2555)}; invoke(t75098, NM(196), SITE(46532), t75099, uint32_t(2)); }); });
(void)({ const Value t75100 = P15_39508; ({ const Value t75101[] = {fr_39511, Value((top3_39509 - 16.0)), Value(top3_39509), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.7), TX(1628), Value(0.05)}), listed({Value(1.0), TX(1628), Value(0.22)})})}; invoke(t75100, NM(251), SITE(46533), t75101, uint32_t(4)); }); });
(void)({ const Value t75102 = P15_39508; ({ const Value t75103[] = {({ const Value t75104[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx_3900, undefined, t75104, uint32_t(5)); }), TX(2577)}; invoke(t75102, NM(196), SITE(46534), t75103, uint32_t(2)); }); });
(void)({ const Value t75105 = P15_39508; ({ const Value t75106[] = {({ const Value t75107[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx_3900, undefined, t75107, uint32_t(5)); }), Value(42.0), Value(55.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.25)})})}; invoke(t75105, NM(251), SITE(46535), t75106, uint32_t(4)); }); });
if (!equal(get(o_39510, NM(1186), SITE(46536)), Value(0.0))) {
{ double x_39513 = 4.0;
for (; (x_39513 < 110.0); (void)(x_39513 = (x_39513 + 26.0))) {
(void)({ const Value t75109 = P15_39508; ({ const Value t75110[] = {({ const Value t75111[] = {listed({Value(x_39513), Value(43.0)}), listed({Value((x_39513 + 12.0)), Value(43.0)}), listed({Value((x_39513 + 18.0)), Value(54.0)}), listed({Value((x_39513 + 6.0)), Value(54.0)})}; call(G.pp_3899, undefined, t75111, uint32_t(4)); }), listed({Value(150.0), Value(32.0), Value(28.0)}), Value(0.8)}; invoke(t75109, NM(121), SITE(46537), t75110, uint32_t(3)); }); });
} }
}
(void)({ const Value t75112 = P15_39508; ({ const Value t75113[] = {({ const Value t75114[] = {Value(76.0), Value((y_39512 - 1.0)), Value(123.0), Value((y_39512 + 15.0)), Value(2.0)}; call(G.bx_3900, undefined, t75114, uint32_t(5)); }), TX(2555)}; invoke(t75112, NM(121), SITE(46538), t75113, uint32_t(2)); }); });
(void)({ const Value t75115[] = {P15_39508, listed({listed({Value(79.0), Value((y_39512 + 1.0))}), listed({Value(121.0), Value((y_39512 + 1.0))}), listed({Value(121.0), Value((y_39512 + 13.0))}), listed({Value(79.0), Value((y_39512 + 13.0))})}), TX(2578), Value(false), Value(1.0), TX(2555)}; call(G.lam_7046, undefined, t75115, uint32_t(6)); });
(void)({ const Value t75116 = P15_39508; ({ const Value t75117[] = {({ const Value t75118[] = {listed({Value(108.0), Value((y_39512 - 9.0)), Value(1.0)}), listed({Value(120.0), Value((y_39512 - 9.0)), Value(1.0)}), listed({Value(114.0), Value((y_39512 - 1.0)), Value(1.0)})}; call(G.pp_3899, undefined, t75118, uint32_t(3)); }), TX(45)}; invoke(t75116, NM(121), SITE(46539), t75117, uint32_t(2)); }); });
(void)({ const Value t75119[] = {P15_39508, Value((y_39512 + 7.0)), ({ const Value t75120 = get(o_39510, NM(600), SITE(46540)); truthy(t75120) ? t75120 : TX(2572); }), ({ const Value t75121 = get(o_39510, NM(1861), SITE(46541)); !t75121.none() ? t75121 : Value((-44.0)); })}; call(G.plate5_7050, undefined, t75119, uint32_t(4)); });
(void)({ const Value t75122 = P15_39508; ({ const Value t75123[] = {({ const Value t75124[] = {Value(18.0), Value(y_39512), Value(46.0), Value((y_39512 + 14.0)), Value(1.0)}; call(G.bx_3900, undefined, t75124, uint32_t(5)); }), TX(1477), Value(0.5)}; invoke(t75122, NM(196), SITE(46542), t75123, uint32_t(3)); }); });
return undefined;
}
// function 120516
Value w4867(const Call& c) { Globals& G = *now_; (void)c;   const double o_39536 = num(c.fn->held_()[0]); const Value P15_39535 = c.fn->held_()[1];  const Value t75168 = listOf(c[0]); Value y_39538 = element(t75168, 0.0); Value r_39539 = element(t75168, 1.0); Value n3_39540 = element(t75168, 2.0); Value j_39541 = c[1]; 
{ double i_39542 = 0.0;
for (; less(Value(i_39542), n3_39540, 0); (i_39542 = (i_39542 + 1.0))) {
{
double h4_39543 = (Jmod((({ double t75170 = (i_39542 * 37.0); (t75170 + (num(j_39541) * 53.0)); }) + (o_39536 * 11.0)), 17.0) / 17.0); double w_39544 = (equal(n3_39540, Value(5.0)) ? 78.0 : 101.0);
(void)({ const Value t75171[] = {P15_39535, add(({ const Value t75172[] = {Value((-w_39544)), Value(w_39544), Value(({ double t75173 = i_39542; (t75173 / (num(n3_39540) - 1.0)); }))}; call(G.I_3898, undefined, t75172, uint32_t(3)); }), Value((3.0 * (h4_39543 - 0.5)))), add(y_39538, Value((4.0 * (h4_39543 - 0.5)))), Value((num(r_39539) * (0.84 + (0.2 * h4_39543)))), Value((({ double t75174 = i_39542; (t75174 + (num(j_39541) * 3.0)); }) + o_39536))}; call(G.LOG_3983, undefined, t75171, uint32_t(5)); });
}
} }
return undefined;
}
// function 121658
Value w4878(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_39626 = c.fn->held_()[0];   
{ double i_39628 = (-3.0);
for (; (i_39628 < 6.0); (i_39628 = (i_39628 + 1.0))) {
(void)({ const Value t75494 = P15_39626; ({ const Value t75495[] = {({ const Value t75496[] = {listed({Value((-22.0)), Value((88.0 + (i_39628 * 15.0)))}), listed({Value(22.0), Value((112.0 + (i_39628 * 15.0)))}), listed({Value(22.0), Value((119.0 + (i_39628 * 15.0)))}), listed({Value((-22.0)), Value((95.0 + (i_39628 * 15.0)))})}; call(G.pp_3899, undefined, t75496, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t75494, NM(196), SITE(46693), t75495, uint32_t(2)); }); });
} }
return undefined;
}
// function 145378
Value w4999(const Call& c) { (void)c;   const double v_40595 = num(c.fn->held_()[0]);  Value n3_40596 = c[0]; 
return Value((num(n3_40596) * v_40595));
}
// rest 156451
Value w5175(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41087 = c.fn->held_()[0]; Box* own9_41062 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41058 = c.fn->held_()[2]; Box* stamp3_41061 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_41056 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_41055 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value did_41112 = c.fn->held_()[6]; const Value hit2_41064 = c.fn->held_()[7]; Box* HANDS2_41050 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_41090 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* note2_41054 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* carName2_41071 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* money2_41081 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* round53_41082 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* FAULTS2_41051 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap4_41079 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* the2_41073 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* canHave2_41089 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* bodily_41109 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* known4_41059 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sponsorOffers2_41091 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* OWNED2_41108 = reinterpret_cast<Box*>(c.fn->held_()[21].b);  Value s2_41390 = c[0]; Value id_41391 = c[1]; 
(void)({ const Value t79107[] = {s2_41390}; call(free4_41087, undefined, t79107, uint32_t(1)); });
Value c2_41392 = ({ const Value t79108[] = {s2_41390, id_41391}; call(own9_41062->v, undefined, t79108, uint32_t(2)); }); Value x_41393 = ({ const Value t79112 = ({ Value t79110; t79110 = ({ const Value t79111 = c2_41392; if (t79111.none()) goto L79109; get(t79111, NM(467), SITE(49356)); }); L79109: t79110; }); !truthy(t79112) ? t79112 : f5139(c2_41392); });
(void)({ const Value t79113[] = {({ const Value t79120 = ({ const Value t79116 = x_41393; !truthy(t79116) ? t79116 : Value(({ Value t79115 = get(c2_41392, NM(951), SITE(49357)); less(t79115, ({ const Value t79114[] = {s2_41390}; call(stamp3_41061->v, undefined, t79114, uint32_t(1)); }), 2); })); }); !truthy(t79120) ? t79120 : Value(!truthy(({ Value t79118; t79118 = ({ const Value t79119 = get(c2_41392, NM(1971), SITE(49358)); if (t79119.none()) goto L79117; get(t79119, NM(12), SITE(49359)); }); L79117: t79118; }))); }), TX(2856)}; call(need3_41058, undefined, t79113, uint32_t(2)); });
Value l_41394 = ({ const Value t79122 = get(({ Value t79121 = G.KITS_94; element(t79121, get(get(c2_41392, NM(467), SITE(49360)), NM(158), SITE(49361))); }), NM(656), SITE(49362)); ({ const Value t79123[] = {Value(function(w5176, "", 1, {c2_41392}, 2))}; invoke(t79122, NM(52), SITE(49363), t79123, uint32_t(1)); }); }); Value p_41395 = f5185(c2_41392, round53_41082, HANDS2_41050);
(void)({ const Value t79124[] = {s2_41390, get(p_41395, NM(496), SITE(49364))}; call(cash3_41056->v, undefined, t79124, uint32_t(2)); });
(void)({ const Value t79125[] = {s2_41390, Value((-num(get(p_41395, NM(496), SITE(49365))))), TX(2976)}; call(pay2_41055->v, undefined, t79125, uint32_t(3)); });
Value t_41396 = TX(2);
for (Walk t79126(l_41394); t79126.next();) { Value x2_41398 = t79126.now();
(void)(t_41396 = ({ Value t79128 = get(x2_41398, NM(49), SITE(49366)); f5090(s2_41390, c2_41392, t79128, ({ const Value t79127[] = {s2_41390, get(get(HANDS2_41050->v, NM(2034), SITE(49367)), NM(2029), SITE(49368))}; call(hit2_41064, undefined, t79127, uint32_t(2)); }), TX(2931), FAULTS2_41051, cap4_41079, the2_41073, canHave2_41089, bodily_41109, known4_41059, stamp3_41061, sponsorOffers2_41091, OWNED2_41108); }));
}
(void)({ const Value t79131 = ({ Value t79130 = ({ const Value t79129[] = {s2_41390}; call(stamp3_41061->v, undefined, t79129, uint32_t(1)); }); add(t79130, get(p_41395, NM(2018), SITE(49369))); }); set(c2_41392, NM(951), t79131, SITE(49370)); t79131; });
(void)({ const Value t79132 = listed({TX(2931), get(c2_41392, NM(951), SITE(49371))}); set(c2_41392, NM(53), t79132, SITE(49372)); t79132; });
(void)({ const Value t79133 = glue({TX(2978), t_41396}); set(c2_41392, NM(1934), t79133, SITE(49373)); t79133; });
(void)({ const Value t79134[] = {s2_41390, TX(2931), get(({ Value t79135 = G.KITS_94; element(t79135, get(get(c2_41392, NM(467), SITE(49374)), NM(158), SITE(49375))); }), NM(6), SITE(49376)), TX(2979), ({ const Value t79138 = ({ const Value t79136 = l_41394; ({ const Value t79137[] = {Value(function(w5177, "", 1, {}, 2))}; invoke(t79136, NM(490), SITE(49377), t79137, uint32_t(1)); }); }); ({ const Value t79139[] = {Value(0.0), Value(8.0)}; invoke(t79138, NM(226), SITE(49378), t79139, uint32_t(2)); }); }), Value(14.0), Value(false)}; call(show4_41090->v, undefined, t79134, uint32_t(7)); });
(void)({ const Value t79140[] = {s2_41390, glue({TX(2980), ({ const Value t79141[] = {get(({ Value t79142 = G.KITS_94; element(t79142, get(get(c2_41392, NM(467), SITE(49379)), NM(158), SITE(49380))); }), NM(6), SITE(49381))}; call(carName2_41071->v, undefined, t79141, uint32_t(1)); }), TX(2981), ({ const Value t79143[] = {get(p_41395, NM(496), SITE(49382))}; call(money2_41081->v, undefined, t79143, uint32_t(1)); }), TX(2807), get(p_41395, NM(2018), SITE(49383)), TX(2982)})}; call(note2_41054->v, undefined, t79140, uint32_t(2)); });
return undefined;
}
// ok 156549
Value w5192(const Call& c) { (void)c;      
return Value(true);
}
// function 157968
Value w5256(const Call& c) { Globals& G = *now_; (void)c;     Value c2_41629 = c[0]; 
return ({ const Value t79654[] = {get(c2_41629, NM(135), SITE(49894))}; call(G.kitOf_96, undefined, t79654, uint32_t(1)); });
}
// age 158388
Value f5282(Value s2_41750, Value car3_41751, double k_41752) { Globals& G = *now_; 
if (truthy(({ const Value t79999 = get(car3_41751, NM(2007), SITE(50138)); truthy(t79999) ? t79999 : Value(!truthy(({ Value t79998 = G.CARS4_4928; element(t79998, get(car3_41751, NM(135), SITE(50139))); }))); }))) {
return undefined;
}
for (Walk t80000(get(car3_41751, NM(1968), SITE(50140))); t80000.next();) { Value x_41753 = t80000.now();
if (!looseEqual(get(x_41753, NM(251), SITE(50141)), null)) {
(void)({ const double t80002 = Jmin(1.0, num(({ const Value t80001[] = {add(get(x_41753, NM(251), SITE(50142)), Value((0.035 * k_41752)))}; call(G.r3_4915, undefined, t80001, uint32_t(1)); }))); set(x_41753, NM(251), Value(t80002), SITE(50143)); t80002; });
}
}
if (truthy(({ const bool t80004 = less(lengthOf(get(car3_41751, NM(1968), SITE(50144)), SITE(50145)), Value(3.0), 0); !t80004 ? Value(t80004) : ({ const Value t80003[] = {s2_41750, Value((0.035 * k_41752))}; call(G.hit_4924, undefined, t80003, uint32_t(2)); }); }))) {
{
Value f3_41754 = ({ const Value t80005[] = {s2_41750, ({ const Value t80007 = ({ const Value t80006[] = {get(car3_41751, NM(135), SITE(50146))}; call(G.canHave_4955, undefined, t80006, uint32_t(1)); }); ({ const Value t80008[] = {Value(function(w5283, "", 1, {car3_41751}, 2))}; invoke(t80007, NM(52), SITE(50147), t80008, uint32_t(1)); }); })}; call(G.pick4_4922, undefined, t80005, uint32_t(2)); });
if (truthy(f3_41754)) {
(void)({ const Value t80009 = get(car3_41751, NM(1968), SITE(50148)); ({ const Value t80010[] = {made(SHAPE(798), {f3_41754, Value(false), Value(0.1)})}; invoke(t80009, NM(2), SITE(50149), t80010, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 158674
Value w5325(const Call& c) { (void)c;   const Value s2_41869 = c.fn->held_()[0];  Value l_41881 = c[0]; 
return Value(({ Value t80540 = get(l_41881, NM(535), SITE(50614)); less(t80540, Value(Jmax(1200.0, num(get(s2_41869, NM(1942), SITE(50615))))), 2); }));
}
// function 160612
Value w5434(const Call& c) { (void)c;   const Value c2_42315 = c.fn->held_()[0];  Value x_42317 = c[0]; 
return Value(!equal(x_42317, c2_42315));
}
// build 160668
Value w5442(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42331 = c.fn->held_()[0];   
Value c2_42334 = element(({ const Value t82444 = ({ const Value t82442 = get(s2_42331, NM(1417), SITE(52595)); ({ const Value t82443[] = {Value(function(w5443, "", 1, {}, 2))}; invoke(t82442, NM(52), SITE(52596), t82443, uint32_t(1)); }); }); ({ const Value t82445[] = {Value(function(w5444, "", 2, {}, 2))}; invoke(t82444, NM(67), SITE(52597), t82445, uint32_t(1)); }); }), 0.0);
(void)({ const Value t82446[] = {c2_42334, TX(3653)}; call(G.need2_5104, undefined, t82446, uint32_t(2)); });
Value p_42335 = ({ const Value t82447[] = {c2_42334}; call(G.buildPrice_5154, undefined, t82447, uint32_t(1)); });
(void)({ const Value t82448[] = {s2_42331, p_42335}; call(G.cash_5107, undefined, t82448, uint32_t(2)); });
(void)f5261(s2_42331, Value((-num(p_42335))), TX(2964));
(void)({ const double t82449 = Jmax(num(get(c2_42334, NM(1893), SITE(52598))), 95.0); set(c2_42334, NM(1893), Value(t82449), SITE(52599)); t82449; });
(void)({ const double t82450 = Jmax(num(get(c2_42334, NM(1900), SITE(52600))), 90.0); set(c2_42334, NM(1900), Value(t82450), SITE(52601)); t82450; });
(void)({ const double t82451 = Jmax(num(get(c2_42334, NM(1975), SITE(52602))), 90.0); set(c2_42334, NM(1975), Value(t82451), SITE(52603)); t82451; });
(void)({ const double t82453 = ({ Value t82452 = get(c2_42334, NM(6), SITE(52604)); Jmax(num(t82452), Jmin(92.0, num(add(get(c2_42334, NM(6), SITE(52605)), Value(20.0))))); }); set(c2_42334, NM(6), Value(t82453), SITE(52606)); t82453; });
(void)({ const Value t82454 = Value(array()); set(c2_42334, NM(1968), t82454, SITE(52607)); t82454; });
(void)eraseName(c2_42334, NM(419));
(void)({ const double t82455 = 0.8; set(c2_42334, NM(1976), Value(t82455), SITE(52608)); t82455; });
(void)({ const double t82456 = 0.0; set(c2_42334, NM(1086), Value(t82456), SITE(52609)); t82456; });
(void)({ const Value t82457 = null; set(c2_42334, NM(615), t82457, SITE(52610)); t82457; });
(void)({ const double t82458 = 9999.0; set(c2_42334, NM(1526), Value(t82458), SITE(52611)); t82458; });
(void)({ const Value t82459 = null; set(c2_42334, NM(1971), t82459, SITE(52612)); t82459; });
(void)({ const Value t82460[] = {c2_42334, Value(0.35)}; call(G.learn_5050, undefined, t82460, uint32_t(2)); });
(void)({ const Value t82463 = ({ const Value t82461[] = {({ Value t82462 = get(s2_42331, NM(2027), SITE(52613)); add(t82462, Value(((100.0 - num(get(s2_42331, NM(2027), SITE(52614)))) * 0.25))); }), Value(0.0), Value(95.0)}; call(G.clamp31_4913, undefined, t82461, uint32_t(3)); }); set(s2_42331, NM(2027), t82463, SITE(52615)); t82463; });
(void)({ const Value t82464[] = {s2_42331, glue({TX(3654), ({ const Value t82465[] = {get(c2_42334, NM(135), SITE(52616))}; call(G.the_4938, undefined, t82465, uint32_t(1)); }), TX(3655)})}; call(G.note_4994, undefined, t82464, uint32_t(2)); });
return undefined;
}
// function 160851
Value w5493(const Call& c) { Globals& G = *now_; (void)c;     Value i_42440 = c[0]; 
return element(get(element(G.T4_4933, i_42440), NM(1914), SITE(52944)), 2.0);
}
// function 161878
Value w5543(const Call& c) { (void)c;     Value p2_42675 = c[0]; 
return ({ const Value t83384 = p2_42675; ({ const Value t83385[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.03), TX(3878)}; invoke(t83384, NM(152), SITE(53287), t83385, uint32_t(5)); }); });
}
// function 163300
Value w5675(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43122 = c[0]; 
return ({ const Value t84394 = p2_43122; ({ const Value t84395[] = {TX(4099), G.SHEET3_5277}; invoke(t84394, NM(232), SITE(53885), t84395, uint32_t(2)); }); });
}
// dim15 163402
Value f5677(Value c2_43134, Value d_43128) { Globals& G = *now_; 
return ({ const Value t84418[] = {({ const Value t84419 = c2_43134; ({ const Value t84420[] = {Value(function(w5678, "", 1, {d_43128}, 2))}; invoke(t84419, NM(16), SITE(53895), t84420, uint32_t(1)); }); })}; call(G.css10_5303, undefined, t84418, uint32_t(1)); });
}
// act3 163746
Value f5714(Value id_43260, Value c2_43261, Value ACTS3_43262) { Globals& G = *now_; 
Value G17_43263 = get(c2_43261, NM(441), SITE(54034));
if (truthy(get(G17_43263, NM(87), SITE(54035)))) {
return null;
}
if (!truthy(({ const Value t84663[] = {G17_43263}; call(G.fits_5280, undefined, t84663, uint32_t(1)); }))) {
return f5604(id_43260, c2_43261, ACTS3_43262);
}
Value up6_43264 = ({ const Value t84664[] = {G17_43263}; call(G.raised2_5313, undefined, t84664, uint32_t(1)); }); Value on__43265 = ({ Obj* t84665 = object(2); copyInto(t84665, c2_43261); t84665->put(NM(441), up6_43264); Value{t84665}; });
if ((equal(id_43260, TX(2773)) || equal(id_43260, TX(2774)))) {
return f5703(c2_43261, id_43260);
}
if ((equal(id_43260, TX(1165)) || equal(id_43260, TX(2787)))) {
return (truthy(get(G17_43263, NM(2223), SITE(54036))) ? ({ const Value t84666[] = {({ const Value t84667 = ACTS3_43262; const Value t84668 = element(t84667, id_43260); ({ const Value t84669[] = {({ Obj* t84670 = object(2); copyInto(t84670, c2_43261); t84670->put(NM(936), TX(2931)); Value{t84670}; })}; call(t84668, t84667, t84669, uint32_t(1)); }); })}; call(G.mine4_5314, undefined, t84666, uint32_t(1)); }) : ({ const Value t84671 = (equal(id_43260, TX(1165)) ? G.engine2_7242 : G.swap_7243); ({ const Value t84672[] = {c2_43261}; call(t84671, undefined, t84672, uint32_t(1)); }); }));
}
if (equal(id_43260, TX(3973))) {
{
Value a2_43266 = ({ const Value t84673[] = {({ const Value t84674 = ACTS3_43262; ({ const Value t84675[] = {({ Obj* t84676 = object(3); copyInto(t84676, c2_43261); t84676->put(NM(936), TX(2931)); t84676->put(NM(441), ({ Obj* t84677 = object(2); copyInto(t84677, G17_43263); t84677->put(NM(2235), ({ Value t84678 = get(G17_43263, NM(2235), SITE(54037)); add(t84678, Value(G.DECK3_5271)); })); Value{t84677}; })); Value{t84676}; })}; invoke(t84674, NM(2248), SITE(54038), t84675, uint32_t(1)); }); })}; call(G.mine4_5314, undefined, t84673, uint32_t(1)); });
return a2_43266;
}
}
if (equal(id_43260, TX(3974))) {
return ({ const Value t84679[] = {({ const Value t84680 = ACTS3_43262; ({ const Value t84681[] = {({ Obj* t84682 = object(2); copyInto(t84682, c2_43261); t84682->put(NM(936), TX(2931)); Value{t84682}; })}; invoke(t84680, NM(1079), SITE(54039), t84681, uint32_t(1)); }); })}; call(G.mine4_5314, undefined, t84679, uint32_t(1)); });
}
if ((equal(id_43260, TX(3138)) || equal(id_43260, TX(4128)))) {
return ({ const Value t84683[] = {({ const Value t84684 = ACTS3_43262; const Value t84685 = element(t84684, id_43260); ({ const Value t84686[] = {({ Obj* t84687 = object(3); copyInto(t84687, c2_43261); t84687->put(NM(936), TX(2931)); t84687->put(NM(665), Value(0.6)); Value{t84687}; })}; call(t84685, t84684, t84686, uint32_t(1)); }); }), made(SHAPE(913), {Value(0.5)})}; call(G.mine4_5314, undefined, t84683, uint32_t(2)); });
}
if (equal(id_43260, TX(499))) {
{
double h4_43267 = 0.45; Value a2_43268 = ({ const Value t84688 = ACTS3_43262; ({ const Value t84689[] = {({ Obj* t84690 = object(2); copyInto(t84690, c2_43261); t84690->put(NM(441), ({ Obj* t84691 = object(2); copyInto(t84691, G17_43263); t84691->put(NM(557), add(get(G17_43263, NM(557), SITE(54040)), Value(h4_43267))); Value{t84691}; })); Value{t84690}; })}; invoke(t84688, NM(691), SITE(54041), t84689, uint32_t(1)); }); });
return ({ Obj* t84692 = object(2); copyInto(t84692, a2_43268); t84692->put(NM(53), Value(function(w5715, "at", 1, {a2_43268, Value(h4_43267)}, 2))); Value{t84692}; });
}
}
return (truthy(element(ACTS3_43262, id_43260)) ? ({ const Value t84693 = ACTS3_43262; const Value t84694 = element(t84693, id_43260); ({ const Value t84695[] = {on__43265}; call(t84694, t84693, t84695, uint32_t(1)); }); }) : null);
}
Value w5714(const Call& c) { (void)c;  return Value(f5714(c[0], c[1], c[2])); }
// still9 164014
Value f5719(Value x_43289, Value V4_43290, Value P15_43291, Value s2_43292) { Globals& G = *now_; 
const Value t84712 = V4_43290; needObject(t84712); Value k_43293 = get(t84712, NM(158), SITE(54061)); Value X_43294 = get(t84712, NM(108), SITE(54062)); Value g_43295 = get(t84712, NM(8), SITE(54063)); Value w_43296 = get(t84712, NM(4), SITE(54064)); Value h4_43297 = get(t84712, NM(197), SITE(54065)); Value B13_43298 = get(V4_43290, NM(113), SITE(54066)); Value p_43299 = ({ const Value t84713[] = {x_43289, k_43293}; construct(G.Pen2_1682, t84713, uint32_t(2)); }); Value R4_43300 = ({ const Value t84714[] = {Value(17.0)}; call(G.rng4_5331, undefined, t84714, uint32_t(1)); }); Value D10_43301 = ({ Value t84715 = G.PLACES6_5339; element(t84715, get(P15_43291, NM(956), SITE(54067))); }); const Value t84717 = ({ const Value t84716[] = {s2_43292, Value((equal(get(P15_43291, NM(956), SITE(54068)), TX(3360)) ? 0.56 : 0.0))}; call(G.light4_5341, undefined, t84716, uint32_t(2)); }); needObject(t84717); Value d_43302 = get(t84717, NM(232), SITE(54069)); Value dim15_43303 = get(t84717, NM(265), SITE(54070)); Value up6_43304 = get(t84717, NM(665), SITE(54071)); Value lo_43305 = get(t84717, NM(1084), SITE(54072)); double L3_43306 = (num(w_43296) / num(k_43293)); bool sn_43307 = equal(get(s2_43292, NM(508), SITE(54073)), Value(2.0)); Value hz_43308 = get(s2_43292, NM(1370), SITE(54074));
Value G17_43309 = undefined;
(void)(G17_43309 = ({ const Value t84718 = x_43289; ({ const Value t84719[] = {Value(0.0), Value(0.0), Value(0.0), B13_43298}; invoke(t84718, NM(280), SITE(54075), t84719, uint32_t(4)); }); }));
(void)({ const Value t84720 = G17_43309; ({ const Value t84721[] = {Value(0.0), ({ const Value t84722[] = {up6_43304}; call(G.css11_5337, undefined, t84722, uint32_t(1)); })}; invoke(t84720, NM(43), SITE(54076), t84721, uint32_t(2)); }); });
(void)({ const Value t84723 = G17_43309; ({ const Value t84724[] = {Value(1.0), ({ const Value t84725[] = {lo_43305}; call(G.css11_5337, undefined, t84725, uint32_t(1)); })}; invoke(t84723, NM(43), SITE(54077), t84724, uint32_t(2)); }); });
(void)({ const Value t84726 = G17_43309; set(x_43289, NM(25), t84726, SITE(54078)); t84726; });
(void)({ const Value t84727 = x_43289; ({ const Value t84728[] = {Value(0.0), Value(0.0), w_43296, B13_43298}; invoke(t84727, NM(44), SITE(54079), t84728, uint32_t(4)); }); });
if ((less(d_43302, Value(0.35), 0) && !truthy(get(s2_43292, NM(508), SITE(54080))))) {
{ double n3_43316 = 0.0;
for (; (n3_43316 < 40.0); (n3_43316 = (n3_43316 + 1.0))) {
{
(void)({ const Value t84731 = glue({TX(3816), Value(({ double t84730 = ((0.35 - num(d_43302)) * 2.0); (t84730 * num(call(R4_43300, undefined, nullptr, uint32_t(0)))); })), TX(21)}); set(x_43289, NM(25), t84731, SITE(54081)); t84731; });
(void)({ const Value t84732 = x_43289; ({ const Value t84733[] = {Value((num(call(R4_43300, undefined, nullptr, uint32_t(0))) * num(w_43296))), Value(((num(call(R4_43300, undefined, nullptr, uint32_t(0))) * num(B13_43298)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t84732, NM(44), SITE(54082), t84733, uint32_t(4)); }); });
}
} }
}
if ((!truthy(get(s2_43292, NM(508), SITE(54083))) && less(d_43302, Value(0.3), 0))) {
(void)({ const Value t84734 = p_43299; ({ const Value t84735[] = {({ const Value t84736[] = {Value((num(get(P15_43291, NM(198), SITE(54084))) - 0.9))}; call(X_43294, undefined, t84736, uint32_t(1)); }), Value(Jmax(18.0, (num(B13_43298) - (3.5 * num(k_43293))))), Value(function(w5720, "", 1, {up6_43304}, 2))}; invoke(t84734, NM(53), SITE(54085), t84735, uint32_t(3)); }); });
}
if (!equal(get(D10_43301, NM(56), SITE(54086)), TX(3360))) {
(void)({ const Value t84737 = p_43299; ({ const Value t84738[] = {Value(0.0), B13_43298, Value(function(w5721, "", 1, {Value(L3_43306), dim15_43303, Value(sn_43307), d_43302, R4_43300, hz_43308}, 2))}; invoke(t84737, NM(53), SITE(54087), t84738, uint32_t(3)); }); });
}
const Value t84739 = listOf(get(P15_43291, NM(462), SITE(54088))); Value a0_43312 = element(t84739, 0.0); Value a1_43313 = element(t84739, 1.0); double W9_43315 = (num(a1_43313) - num(a0_43312));
if (equal(get(D10_43301, NM(56), SITE(54089)), TX(700))) {
{
(void)f5727(Value(function(w5728, "", 1, {Value(W9_43315), dim15_43303, D10_43301, R4_43300, Value(sn_43307), d_43302}, 2)), p_43299, X_43294, a0_43312, B13_43298);
(void)f5726(TX(4129), Value(function(w5732, "", 1, {dim15_43303, D10_43301}, 2)), p_43299, X_43294, B13_43298, k_43293, P15_43291);
(void)f5726(TX(4130), Value(function(w5733, "", 1, {dim15_43303, D10_43301, d_43302}, 2)), p_43299, X_43294, B13_43298, k_43293, P15_43291);
(void)f5726(TX(4131), Value(function(w5734, "", 1, {dim15_43303}, 2)), p_43299, X_43294, B13_43298, k_43293, P15_43291);
(void)f5726(TX(1805), Value(function(w5735, "", 1, {dim15_43303, D10_43301}, 2)), p_43299, X_43294, B13_43298, k_43293, P15_43291);
(void)f5726(TX(4132), Value(function(w5736, "", 1, {d_43302, dim15_43303}, 2)), p_43299, X_43294, B13_43298, k_43293, P15_43291);
}
} else {
if (equal(get(D10_43301, NM(56), SITE(54090)), TX(4134))) {
{
(void)f5727(Value(function(w5737, "", 1, {Value(W9_43315), R4_43300, dim15_43303, D10_43301}, 2)), p_43299, X_43294, a0_43312, B13_43298);
(void)f5726(TX(4135), Value(function(w5738, "", 1, {dim15_43303, D10_43301}, 2)), p_43299, X_43294, B13_43298, k_43293, P15_43291);
(void)f5726(TX(4136), Value(function(w5739, "", 1, {dim15_43303}, 2)), p_43299, X_43294, B13_43298, k_43293, P15_43291);
(void)f5726(TX(4137), Value(function(w5740, "", 1, {dim15_43303}, 2)), p_43299, X_43294, B13_43298, k_43293, P15_43291);
(void)f5726(TX(1863), Value(function(w5741, "", 1, {dim15_43303, R4_43300}, 2)), p_43299, X_43294, B13_43298, k_43293, P15_43291);
}
} else {
if (equal(get(D10_43301, NM(56), SITE(54091)), TX(2013))) {
{
(void)f5727(Value(function(w5742, "", 1, {Value(W9_43315), dim15_43303, D10_43301}, 2)), p_43299, X_43294, a0_43312, B13_43298);
(void)f5726(TX(1805), Value(function(w5743, "", 1, {dim15_43303}, 2)), p_43299, X_43294, B13_43298, k_43293, P15_43291);
(void)f5726(TX(2201), Value(function(w5744, "", 1, {dim15_43303}, 2)), p_43299, X_43294, B13_43298, k_43293, P15_43291);
(void)f5726(TX(4138), Value(function(w5746, "", 1, {dim15_43303}, 2)), p_43299, X_43294, B13_43298, k_43293, P15_43291);
}
}
}
}
if (equal(get(D10_43301, NM(56), SITE(54092)), TX(3360))) {
(void)({ const Value t84740 = p_43299; ({ const Value t84741[] = {Value(0.0), B13_43298, Value(function(w5748, "", 1, {Value(L3_43306), dim15_43303, R4_43300, d_43302}, 2))}; invoke(t84740, NM(53), SITE(54093), t84741, uint32_t(3)); }); });
}
(void)f5726(TX(701), Value(function(w5749, "", 1, {dim15_43303}, 2)), p_43299, X_43294, B13_43298, k_43293, P15_43291);
(void)f5726(TX(4139), Value(function(w5750, "", 1, {dim15_43303}, 2)), p_43299, X_43294, B13_43298, k_43293, P15_43291);
(void)f5726(TX(4140), Value(function(w5754, "", 1, {dim15_43303}, 2)), p_43299, X_43294, B13_43298, k_43293, P15_43291);
if (equal(get(D10_43301, NM(56), SITE(54094)), TX(700))) {
{
(void)f5726(TX(1337), Value(function(w5755, "", 1, {dim15_43303, D10_43301, s2_43292}, 2)), p_43299, X_43294, B13_43298, k_43293, P15_43291);
(void)f5726(TX(4133), Value(function(w5756, "", 1, {dim15_43303}, 2)), p_43299, X_43294, B13_43298, k_43293, P15_43291);
}
}
if (equal(get(D10_43301, NM(56), SITE(54095)), TX(700))) {
(void)({ const Value t84742 = p_43299; ({ const Value t84743[] = {({ const Value t84744[] = {get(P15_43291, NM(2149), SITE(54096))}; call(X_43294, undefined, t84744, uint32_t(1)); }), B13_43298, Value(function(w5758, "", 1, {Value(L3_43306), X_43294, P15_43291, k_43293, dim15_43303, D10_43301, Value(sn_43307), d_43302}, 2))}; invoke(t84742, NM(53), SITE(54097), t84743, uint32_t(3)); }); });
}
(void)(G17_43309 = ({ const Value t84745 = x_43289; ({ const Value t84746[] = {Value(0.0), B13_43298, Value(0.0), g_43295}; invoke(t84745, NM(280), SITE(54098), t84746, uint32_t(4)); }); }));
(void)({ const Value t84747 = G17_43309; ({ const Value t84748[] = {Value(0.0), ({ const Value t84749[] = {({ const Value t84750[] = {({ const Value t84751[] = {get(D10_43301, NM(381), SITE(54099))}; call(G.hex12_5338, undefined, t84751, uint32_t(1)); }), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc16_5336, undefined, t84750, uint32_t(3)); })}; call(dim15_43303, undefined, t84749, uint32_t(1)); })}; invoke(t84747, NM(43), SITE(54100), t84748, uint32_t(2)); }); });
(void)({ const Value t84752 = G17_43309; ({ const Value t84753[] = {Value(1.0), ({ const Value t84754[] = {get(D10_43301, NM(381), SITE(54101))}; call(dim15_43303, undefined, t84754, uint32_t(1)); })}; invoke(t84752, NM(43), SITE(54102), t84753, uint32_t(2)); }); });
(void)({ const Value t84755 = G17_43309; set(x_43289, NM(25), t84755, SITE(54103)); t84755; });
(void)({ const Value t84756 = x_43289; ({ const Value t84757[] = {Value(0.0), B13_43298, w_43296, Value((num(g_43295) - num(B13_43298)))}; invoke(t84756, NM(44), SITE(54104), t84757, uint32_t(4)); }); });
{ double n3_43418 = 0.0;
for (; (n3_43418 < (L3_43306 * 26.0)); (n3_43418 = (n3_43418 + 1.0))) {
{
(void)({ const Value t84762 = ({ const Value t84759[] = {({ const Value t84760[] = {({ const Value t84761[] = {get(D10_43301, NM(381), SITE(54105))}; call(G.hex12_5338, undefined, t84761, uint32_t(1)); }), (less(call(R4_43300, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(30.0), Value(30.0), Value(28.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)})), Value(0.4)}; call(G.mixc16_5336, undefined, t84760, uint32_t(3)); }), Value(0.7)}; call(dim15_43303, undefined, t84759, uint32_t(2)); }); set(x_43289, NM(25), t84762, SITE(54106)); t84762; });
(void)({ const Value t84763 = x_43289; ({ const Value t84764[] = {Value((num(call(R4_43300, undefined, nullptr, uint32_t(0))) * num(w_43296))), add(B13_43298, Value(({ Value t84765 = call(R4_43300, undefined, nullptr, uint32_t(0)); (num(t84765) * (num(g_43295) - num(B13_43298))); }))), Value(1.6), Value(1.1)}; invoke(t84763, NM(44), SITE(54107), t84764, uint32_t(4)); }); });
}
} }
(void)({ const Value t84766 = TX(4141); set(x_43289, NM(25), t84766, SITE(54108)); t84766; });
(void)({ const Value t84767 = x_43289; invoke(t84767, NM(174), SITE(54109), nullptr, uint32_t(0)); });
(void)({ const Value t84768 = x_43289; ({ const Value t84769[] = {({ const Value t84770[] = {add(get(P15_43291, NM(154), SITE(54110)), Value(0.8))}; call(X_43294, undefined, t84770, uint32_t(1)); }), Value((num(g_43295) - (0.17 * num(k_43293)))), Value((0.3 * num(k_43293))), Value((0.05 * num(k_43293))), Value(0.0), Value(0.0), G.TAU73_5327}; invoke(t84768, NM(175), SITE(54111), t84769, uint32_t(7)); }); });
(void)({ const Value t84771 = x_43289; ({ const Value t84772[] = {({ const Value t84773[] = {add(get(P15_43291, NM(154), SITE(54112)), Value(1.1))}; call(X_43294, undefined, t84773, uint32_t(1)); }), Value((num(g_43295) - (0.13 * num(k_43293)))), Value((0.12 * num(k_43293))), Value((0.03 * num(k_43293))), Value(0.0), Value(0.0), G.TAU73_5327}; invoke(t84771, NM(175), SITE(54113), t84772, uint32_t(7)); }); });
(void)({ const Value t84774 = x_43289; invoke(t84774, NM(176), SITE(54114), nullptr, uint32_t(0)); });
(void)({ const Value t84775 = p_43299; ({ const Value t84776[] = {Value(0.0), B13_43298, Value(function(w5759, "", 1, {Value(L3_43306), R4_43300, dim15_43303, Value(sn_43307)}, 2))}; invoke(t84775, NM(53), SITE(54115), t84776, uint32_t(3)); }); });
if (equal(get(s2_43292, NM(508), SITE(54116)), Value(1.0))) {
for (Walk t84777(listed({listed({Value((num(get(P15_43291, NM(154), SITE(54117))) - 0.7)), Value(0.5)}), listed({Value((num(get(P15_43291, NM(198), SITE(54118))) - 0.8)), Value(0.3)}), listed({add(get(P15_43291, NM(152), SITE(54119)), Value(0.7)), Value(0.35)})})); t84777.next();) { const Value t84778 = listOf(t84777.now()); Value a2_43421 = element(t84778, 0.0); Value r_43422 = element(t84778, 1.0);
{
(void)({ const Value t84781 = ({ const Value t84779[] = {({ const Value t84780[] = {lo_43305, listed({Value(60.0), Value(70.0), Value(80.0)}), Value(0.5)}; call(G.mixc16_5336, undefined, t84780, uint32_t(3)); }), Value(0.5)}; call(G.css11_5337, undefined, t84779, uint32_t(2)); }); set(x_43289, NM(25), t84781, SITE(54120)); t84781; });
(void)({ const Value t84782 = x_43289; invoke(t84782, NM(174), SITE(54121), nullptr, uint32_t(0)); });
(void)({ const Value t84783 = x_43289; ({ const Value t84784[] = {({ const Value t84785[] = {a2_43421}; call(X_43294, undefined, t84785, uint32_t(1)); }), Value((num(g_43295) - (0.12 * num(k_43293)))), Value((num(r_43422) * num(k_43293))), Value((0.05 * num(k_43293))), Value(0.0), Value(0.0), G.TAU73_5327}; invoke(t84783, NM(175), SITE(54122), t84784, uint32_t(7)); }); });
(void)({ const Value t84786 = x_43289; invoke(t84786, NM(176), SITE(54123), nullptr, uint32_t(0)); });
}
}
}
if (sn_43307) {
{
(void)({ const Value t84788 = ({ const Value t84787[] = {TX(4142), Value(0.82)}; call(dim15_43303, undefined, t84787, uint32_t(2)); }); set(x_43289, NM(25), t84788, SITE(54124)); t84788; });
(void)({ const Value t84789 = x_43289; ({ const Value t84790[] = {Value(0.0), B13_43298, w_43296, Value(((num(g_43295) - num(B13_43298)) * 0.42))}; invoke(t84789, NM(44), SITE(54125), t84790, uint32_t(4)); }); });
}
}
(void)(G17_43309 = ({ const Value t84791 = x_43289; ({ const Value t84792[] = {Value(0.0), g_43295, Value(0.0), h4_43297}; invoke(t84791, NM(280), SITE(54126), t84792, uint32_t(4)); }); }));
(void)({ const Value t84793 = G17_43309; ({ const Value t84794[] = {Value(0.0), ({ const Value t84795[] = {listed({Value(96.0), Value(80.0), Value(60.0)})}; call(dim15_43303, undefined, t84795, uint32_t(1)); })}; invoke(t84793, NM(43), SITE(54127), t84794, uint32_t(2)); }); });
(void)({ const Value t84796 = G17_43309; ({ const Value t84797[] = {Value(1.0), ({ const Value t84798[] = {listed({Value(44.0), Value(36.0), Value(28.0)})}; call(dim15_43303, undefined, t84798, uint32_t(1)); })}; invoke(t84796, NM(43), SITE(54128), t84797, uint32_t(2)); }); });
(void)({ const Value t84799 = G17_43309; set(x_43289, NM(25), t84799, SITE(54129)); t84799; });
(void)({ const Value t84800 = x_43289; ({ const Value t84801[] = {Value(0.0), g_43295, w_43296, Value((num(h4_43297) - num(g_43295)))}; invoke(t84800, NM(44), SITE(54130), t84801, uint32_t(4)); }); });
(void)({ const Value t84803 = ({ const Value t84802[] = {listed({Value(70.0), Value(70.0), Value(68.0)})}; call(dim15_43303, undefined, t84802, uint32_t(1)); }); set(x_43289, NM(25), t84803, SITE(54131)); t84803; });
(void)({ const Value t84804 = x_43289; ({ const Value t84805[] = {Value(0.0), g_43295, w_43296, Value((0.08 * num(k_43293)))}; invoke(t84804, NM(44), SITE(54132), t84805, uint32_t(4)); }); });
{ double n3_43423 = 0.0;
for (; (n3_43423 < (L3_43306 * 9.0)); (n3_43423 = (n3_43423 + 1.0))) {
{
(void)({ const Value t84808 = ({ const Value t84807[] = {listed({Value(130.0), Value(116.0), Value(96.0)}), Value(0.6)}; call(dim15_43303, undefined, t84807, uint32_t(2)); }); set(x_43289, NM(25), t84808, SITE(54133)); t84808; });
(void)({ const Value t84809 = x_43289; invoke(t84809, NM(174), SITE(54134), nullptr, uint32_t(0)); });
(void)({ const Value t84810 = x_43289; ({ const Value t84811[] = {Value((num(call(R4_43300, undefined, nullptr, uint32_t(0))) * num(w_43296))), add(g_43295, Value(((0.12 + (num(call(R4_43300, undefined, nullptr, uint32_t(0))) * 0.5)) * num(k_43293)))), Value(((0.02 + (num(call(R4_43300, undefined, nullptr, uint32_t(0))) * 0.04)) * num(k_43293))), Value((0.02 * num(k_43293))), Value(0.0), Value(0.0), G.TAU73_5327}; invoke(t84810, NM(175), SITE(54135), t84811, uint32_t(7)); }); });
(void)({ const Value t84812 = x_43289; invoke(t84812, NM(176), SITE(54136), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t84814 = ({ const Value t84813[] = {listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.5)}; call(dim15_43303, undefined, t84813, uint32_t(2)); }); set(x_43289, NM(25), t84814, SITE(54137)); t84814; });
(void)({ const Value t84815 = x_43289; ({ const Value t84816[] = {Value(0.0), g_43295, w_43296, Value(1.0)}; invoke(t84815, NM(44), SITE(54138), t84816, uint32_t(4)); }); });
return undefined;
}
Value w5719(const Call& c) { (void)c;  return Value(f5719(c[0], c[1], c[2], c[3])); }
// function 165004
Value w5813(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_43560 = c.fn->held_()[0];  Value p3_43563 = c[0]; 
return ({ const Value t85808[] = {p3_43563, q2_43560}; call(G.box4_1728, undefined, t85808, uint32_t(2)); });
}
// function 165006
Value w5814(const Call& c) { (void)c;     Value p2_43564 = c[0]; 
return ({ const Value t85809 = p2_43564; ({ const Value t85810[] = {Value(0.0), Value(0.0), Value(function(w5815, "", 1, {}, 2)), Value((-0.02))}; invoke(t85809, NM(447), SITE(54624), t85810, uint32_t(4)); }); });
}
// function 166117
Value w5884(const Call& c) { (void)c;   const Value G17_43742 = c.fn->held_()[0]; const double dx_43757 = num(c.fn->held_()[1]);  Value m3_43760 = c[0]; Value n3_43761 = c[1]; 
(void)({ const double t86392 = (({ Value t86391 = get(G17_43742, NM(563), SITE(54921)); (num(t86391) - (truthy(n3_43761) ? 0.28 : 0.62)); }) + dx_43757); set(m3_43760, NM(7), Value(t86392), SITE(54922)); t86392; });
(void)({ const double t86393 = 1.0; set(m3_43760, NM(139), Value(t86393), SITE(54923)); t86393; });
(void)({ const double t86394 = (((dx_43757 / 0.42) * 1.0) + (num(n3_43761) * 1.3)); set(m3_43760, NM(136), Value(t86394), SITE(54924)); t86394; });
(void)({ const Value t86395 = made(SHAPE(928), {listed({Value(0.5), Value((-0.12))}), listed({Value(0.48), Value((-0.16))}), Value(0.5), Value(0.84)}); set(m3_43760, NM(663), t86395, SITE(54925)); t86395; });
(void)({ const double t86396 = 1.0; set(m3_43760, NM(668), Value(t86396), SITE(54926)); t86396; });
(void)({ const Value t86397 = TX(1202); set(m3_43760, NM(138), t86397, SITE(54927)); t86397; });
(void)({ const double t86398 = (truthy(n3_43761) ? 0.0 : 1.0); set(m3_43760, NM(133), Value(t86398), SITE(54928)); t86398; });
return undefined;
}
// fx 166318
Value w5931(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_43906 = c.fn->held_()[0]; const Value t_43914 = c.fn->held_()[1]; const double len2_43909 = num(c.fn->held_()[2]); const double dx_43915 = num(c.fn->held_()[3]);  Value x__43918 = c[0]; Value V4_43919 = c[1]; 
return ({ const Value t86604[] = {x__43918, V4_43919, G17_43906, t_43914, Value((0.6 * (1.0 - (0.5 * num(({ const Value t86605[] = {t_43914, Value(6.0), Value(len2_43909)}; call(G.S19_5401, undefined, t86605, uint32_t(3)); })))))), Value(dx_43915)}; call(G.fumes2_5434, undefined, t86604, uint32_t(6)); });
}
// fx 166446
Value w5984(const Call& c) { (void)c;   const double hit2_44045 = num(c.fn->held_()[0]); const Value t_44053 = c.fn->held_()[1];  Value x__44066 = c[0]; Value V4_44067 = c[1]; 
{ double n3_44068 = 0.0;
for (; (n3_44068 < 10.0); (n3_44068 = (n3_44068 + 1.0))) {
{
double s2_44069 = ((n3_44068 / 10.0) * hit2_44045); double u_44070 = ((num(t_44053) - s2_44069) / 1.7);
if (((u_44070 > 0.0) && (u_44070 < 1.0))) {
(void)({ Value t86869 = ({ const Value t86866 = V4_44067; ({ const Value t86867[] = {Value((f5975(Value(s2_44069), hit2_44045) + 0.2))}; invoke(t86866, NM(108), SITE(55287), t86867, uint32_t(1)); }); }); double t86870 = ({ Value t86868 = get(V4_44067, NM(8), SITE(55288)); (num(t86868) - ((0.15 + (u_44070 * 0.6)) * num(get(V4_44067, NM(158), SITE(55289))))); }); double t86871 = ((0.2 + (u_44070 * 0.5)) * num(get(V4_44067, NM(158), SITE(55290)))); Value t86872 = listed({Value(206.0), Value(184.0), Value(138.0)}); f68(x__44066, t86869, Value(t86870), t86871, t86872, Value((0.55 * (1.0 - u_44070))), Value(n3_44068)); });
}
}
} }
return undefined;
}
// at 166489
Value w5998(const Call& c) { Globals& G = *now_; (void)c;   const Value X_44110 = c.fn->held_()[0]; const bool v_44109 = truthy(c.fn->held_()[1]); const Value d_44106 = c.fn->held_()[2]; const Value G17_44108 = c.fn->held_()[3];  Value t_44113 = c[0]; 
Value r_44114 = ({ Value t86920 = listed({listed({Value(0.0), add(X_44110, Value(0.95)), TX(62)}), listed({Value(3.6), add(X_44110, Value(0.95)), TX(3977)}), listed({Value(8.0), add(X_44110, Value(0.95)), TX(65)})}); f5602(t_44113, TX(2821), t86920, made(SHAPE(209), {Value((-1.0))})); }); Value z_44115 = ({ Value t86921 = listed({listed({Value(0.0), add(X_44110, Value(1.6)), TX(65)}), listed({Value((v_44109 ? 8.0 : 5.0)), add(X_44110, Value(1.6)), TX(62)}), listed({Value(9.0), add(X_44110, Value(1.6)), TX(1166)})}); f5602(t_44113, TX(2840), t86921, made(SHAPE(209), {Value((-1.0))})); }); Value y_44116 = made(SHAPE(959), {TX(2925), Value((num(X_44110) - 0.05)), Value(1.0), (less(t_44113, Value(9.0), 0) ? TX(997) : TX(65)), t_44113});
if (equal(get(d_44106, NM(158), SITE(55324)), TX(4421))) {
(void)({ const double t86922 = 1.0; set(r_44114, NM(697), Value(t86922), SITE(55325)); t86922; });
}
if (truthy(({ const Value t86923[] = {t_44113, Value(3.6), Value(8.0)}; call(G.on6_5402, undefined, t86923, uint32_t(3)); }))) {
{
(void)({ const Value t86924 = made(SHAPE(972), {Value(0.9), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.05), listed({Value(0.34), Value((-0.22))}), listed({Value(0.32), Value((-0.28))})}); set(r_44114, NM(663), t86924, SITE(55326)); t86924; });
}
}
return ({ Obj* t86925 = object(3); copyInto(t86925, ({ const Value t86926[] = {d_44106, G17_44108, t_44113}; call(G.dead_5429, undefined, t86926, uint32_t(3)); })); t86925->put(NM(2243), listed({z_44115, r_44114, y_44116})); t86925->put(NM(376), listed({Value(function(w5999, "", 1, {t_44113, X_44110, Value(v_44109)}, 2))})); Value{t86925}; });
}
// at 167015
Value w6107(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_44546 = c.fn->held_()[0]; const Value mx_44549 = c.fn->held_()[1]; const Value d_44548 = c.fn->held_()[2]; const Value y_44551 = c.fn->held_()[3]; const bool gas_44550 = truthy(c.fn->held_()[4]);  Value t_44552 = c[0]; 
Value put7_44553 = ({ const Value t87752[] = {t_44552, Value(0.9), Value(1.6)}; call(G.S21_5459, undefined, t87752, uint32_t(3)); }); Value m3_44554 = ({ Value t87753 = get(c2_44546, NM(936), SITE(55812)); Value t87754 = listed({listed({Value(0.0), mx_44549, TX(4125)}), listed({Value(1.65), mx_44549, TX(1165), made(SHAPE(118), {TX(3975)})}), listed({Value(3.2), mx_44549, (equal(get(c2_44546, NM(936), SITE(55813)), TX(2929)) ? TX(861) : TX(4125))})}); f5602(t_44552, t87753, t87754, made(SHAPE(209), {Value((-num(d_44548)))})); }); Value hx7_44555 = ({ const Value t87755[] = {Value((num(mx_44549) - (num(d_44548) * 0.4))), Value((num(mx_44549) - (num(d_44548) * 0.54))), put7_44553}; call(G.mix27_5455, undefined, t87755, uint32_t(3)); }); Value hy2_44556 = ({ const Value t87756[] = {Value(1.34), Value((num(y_44551) - 0.12)), put7_44553}; call(G.mix27_5455, undefined, t87756, uint32_t(3)); });
if (less(t_44552, Value(1.65), 0)) {
(void)f5603(m3_44554, hx7_44555, hy2_44556, made(SHAPE(893), {Value(1.0)}));
} else {
if (less(t_44552, Value(3.2), 0)) {
{
(void)({ const Value t87757 = made(SHAPE(1017), {Value(0.6)}); set(m3_44554, NM(663), t87757, SITE(55814)); t87757; });
(void)({ double t87759 = (num(mx_44549) - (num(d_44548) * 0.5)); f5603(m3_44554, Value(t87759), add(y_44551, Value((0.03 * num(({ const Value t87758[] = {t_44552, Value(1.72)}; call(G.swing2_5236, undefined, t87758, uint32_t(2)); }))))), undefined); });
}
}
}
return made(SHAPE(1007), {made(SHAPE(1008), {Value(({ Value t87762 = ({ const Value t87760[] = {t_44552, Value(0.06), Value(0.42)}; call(G.S21_5459, undefined, t87760, uint32_t(3)); }); (num(t87762) * (1.0 - num(({ const Value t87761[] = {t_44552, Value(3.5), Value(3.85)}; call(G.S21_5459, undefined, t87761, uint32_t(3)); })))); }))}), listed({m3_44554}), listed({Value(function(w6108, "", 1, {t_44552, hx7_44555, hy2_44556, Value(gas_44550)}, 2))})});
}
// function 169845
Value w6239(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_45105 = c.fn->held_()[0]; const Value t_45115 = c.fn->held_()[1];  Value p_45122 = c[0]; 
Value x02_45124 = add(element(get(P15_45105, NM(462), SITE(56503)), 0.0), Value(0.1)); Value x12_45125 = get(P15_45105, NM(2149), SITE(56504));
for (Walk t88703(listed({listed({x02_45124, add(get(P15_45105, NM(154), SITE(56505)), Value(0.3))}), listed({add(get(P15_45105, NM(154), SITE(56506)), Value(0.3)), x12_45125})})); t88703.next();) { const Value t88704 = listOf(t88703.now()); Value f3_45127 = element(t88704, 0.0); Value g_45128 = element(t88704, 1.0);
{
Value q2_45129 = null;
{ double n3_45130 = 0.0;
for (; (n3_45130 <= 14.0); (n3_45130 = (n3_45130 + 1.0))) {
{
Value s2_45131 = listed({({ const Value t88706[] = {f3_45127, g_45128, Value((n3_45130 / 14.0))}; call(G.mix31_5568, undefined, t88706, uint32_t(3)); }), Value(f6240((n3_45130 / 14.0)))});
if (truthy(q2_45129)) {
(void)({ const Value t88707 = p_45122; ({ const Value t88708[] = {listed({q2_45129, s2_45131}), TX(233), Value(0.012)}; invoke(t88707, NM(198), SITE(56507), t88708, uint32_t(3)); }); });
}
(void)(q2_45129 = s2_45131);
if (truthy(Jmod(n3_45130, 2.0))) {
{
(void)({ const Value t88709 = p_45122; ({ const Value t88710[] = {element(s2_45131, 0.0), Value((num(element(s2_45131, 1.0)) - 0.05)), Value(0.035), ({ Value t88711 = listed({TX(4648), TX(4649), TX(4650), TX(4651)}); element(t88711, Jmod(double(i32(n3_45130) >> (u32(1.0) & 31)), 4.0)); }), Value(0.0)}; invoke(t88709, NM(137), SITE(56508), t88710, uint32_t(5)); }); });
(void)({ const Value t88712 = p_45122; ({ const Value t88713[] = {element(s2_45131, 0.0), Value((num(element(s2_45131, 1.0)) - 0.05)), Value(0.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.3 + (0.08 * std::sin(({ double t88714 = (num(t_45115) * 3.0); (t88714 + n3_45130); })))))}; invoke(t88712, NM(329), SITE(56509), t88713, uint32_t(5)); }); });
}
}
}
} }
}
}
return undefined;
}
// lowAt 178478
Value f6325(Value e_45472) { Globals& G = *now_; 
if (!truthy(({ const Value t89785 = get(G.body2_5871, NM(18), SITE(57539)); ({ const Value t89786[] = {TX(1794)}; invoke(t89785, NM(2393), SITE(57540), t89786, uint32_t(1)); }); }))) {
return null;
}
Value l_45473 = ({ const Value t89788 = ({ const Value t89787[] = {TX(4847)}; call(G.__5870, undefined, t89787, uint32_t(1)); }); invoke(t89788, NM(11), SITE(57541), nullptr, uint32_t(0)); }); Value r_45474 = ({ const Value t89790 = ({ const Value t89789[] = {TX(4848)}; call(G.__5870, undefined, t89789, uint32_t(1)); }); invoke(t89790, NM(11), SITE(57542), nullptr, uint32_t(0)); }); bool wide4_45475 = ({ Value t89791 = global(NM(9), SITE(57543)); less(t89791, global(NM(10), SITE(57544)), 1); }); bool swap3_45476 = ({ Value t89792 = get(l_45473, NM(12), SITE(57545)); less(t89792, get(r_45474, NM(12), SITE(57546)), 1); }); Value first3_45477 = (swap3_45476 ? r_45474 : l_45473); Value last4_45478 = (swap3_45476 ? l_45473 : r_45474); Value w_45479 = (wide4_45475 ? get(first3_45477, NM(315), SITE(57547)) : Value((num(global(NM(9), SITE(57548))) * 0.38)));
Value at15_45480 = (less(get(e_45472, NM(2400), SITE(57552)), w_45479, 0) ? (swap3_45476 ? ({ const Value t89793[] = {TX(4849)}; call(G.__5870, undefined, t89793, uint32_t(1)); }) : ({ const Value t89794[] = {TX(4850)}; call(G.__5870, undefined, t89794, uint32_t(1)); })) : (({ Value t89797 = get(e_45472, NM(2400), SITE(57549)); less(t89797, (wide4_45475 ? get(last4_45478, NM(12), SITE(57550)) : Value((num(global(NM(9), SITE(57551))) - num(w_45479)))), 1); }) ? (swap3_45476 ? ({ const Value t89795[] = {TX(4850)}; call(G.__5870, undefined, t89795, uint32_t(1)); }) : ({ const Value t89796[] = {TX(4849)}; call(G.__5870, undefined, t89796, uint32_t(1)); })) : null));
if (!truthy(at15_45480)) {
return null;
}
Value q2_45481 = ({ const Value t89798 = at15_45480; invoke(t89798, NM(11), SITE(57553), nullptr, uint32_t(0)); }); bool left_45482 = equal(at15_45480, (swap3_45476 ? ({ const Value t89799[] = {TX(4849)}; call(G.__5870, undefined, t89799, uint32_t(1)); }) : ({ const Value t89800[] = {TX(4850)}; call(G.__5870, undefined, t89800, uint32_t(1)); })));
return ((({ Value t89801 = get(e_45472, NM(2401), SITE(57554)); less(t89801, Value((num(get(first3_45477, NM(1925), SITE(57555))) - 1.0)), 1); }) || (({ Value t89802 = get(e_45472, NM(2401), SITE(57556)); less(t89802, get(q2_45481, NM(13), SITE(57557)), 1); }) && (left_45482 ? ({ Value t89803 = get(e_45472, NM(2400), SITE(57558)); less(t89803, get(q2_45481, NM(315), SITE(57559)), 0); }) : ({ Value t89804 = get(e_45472, NM(2400), SITE(57560)); less(t89804, get(q2_45481, NM(12), SITE(57561)), 1); })))) ? at15_45480 : null);
}
// pedal 178486
Value f6326(Value el2_45483, Value key7_45484) { 
Box* id_45485 = box(null); Box* box10_45486 = box(Value(false));
Value set8_45487 = Value(function(w6327, "set8", 1, {key7_45484, el2_45483}, 2));

(void)({ const Value t89805 = el2_45483; ({ const Value t89806[] = {TX(4851), Value(function(w6329, "", 1, {Value(reinterpret_cast<uint64_t>(id_45485), 0), el2_45483, Value(reinterpret_cast<uint64_t>(box10_45486), 0), key7_45484, set8_45487}, 2))}; invoke(t89805, NM(2402), SITE(57562), t89806, uint32_t(2)); }); });
(void)({ const Value t89807 = el2_45483; ({ const Value t89808[] = {TX(4852), Value(function(w6330, "", 1, {Value(reinterpret_cast<uint64_t>(id_45485), 0), el2_45483, key7_45484, Value(reinterpret_cast<uint64_t>(box10_45486), 0), set8_45487}, 2))}; invoke(t89807, NM(2402), SITE(57563), t89808, uint32_t(2)); }); });
for (Walk t89809(listed({TX(4853), TX(4854), TX(4855)})); t89809.next();) { Value n3_45497 = t89809.now();
(void)({ const Value t89810 = el2_45483; ({ const Value t89811[] = {n3_45497, Value(function(w6331, "", 1, {Value(reinterpret_cast<uint64_t>(id_45485), 0), key7_45484, set8_45487, el2_45483}, 2))}; invoke(t89810, NM(2402), SITE(57564), t89811, uint32_t(2)); }); });
}
return set8_45487;
}
// el2 10
Value f6388(Value no_45672) { 
return made(SHAPE(1115), {Value(object()), made(SHAPE(1116), {Value(function(w6389, "contains", 0, {}, 2)), no_45672, no_45672}), Value(object()), no_45672, no_45672, no_45672, Value(function(w6390, "getContext", 0, {}, 2))});
}
Value w6388(const Call& c) { (void)c; const Value no_45672 = c.fn->held_()[0]; return Value(f6388(no_45672)); }
// kmOf 1115
Value f6548(Value D10_46244, Value TOP13_46219, Value bodyOf3_46209) { 
return (less(({ const Value t92488 = get(get(D10_46244, NM(957), SITE(60356)), NM(2359), SITE(60357)); truthy(t92488) ? t92488 : Value(0.0); }), Value(125.0), 1) ? f6547(D10_46244, TOP13_46219, bodyOf3_46209) : Value(120.0));
}
// cut3 1834
Value f6606(Value X_46612, double y_46613, double w_46614, double h4_46615, double c2_46616) { 
return listed({Value(((num(X_46612) - (w_46614 / 2.0)) + c2_46616)), Value((y_46613 - (h4_46615 / 2.0))), Value((num(add(X_46612, Value((w_46614 / 2.0)))) - c2_46616)), Value((y_46613 - (h4_46615 / 2.0))), add(X_46612, Value((w_46614 / 2.0))), Value(((y_46613 - (h4_46615 / 2.0)) + c2_46616)), add(X_46612, Value((w_46614 / 2.0))), Value(((y_46613 + (h4_46615 / 2.0)) - c2_46616)), Value((num(add(X_46612, Value((w_46614 / 2.0)))) - c2_46616)), Value((y_46613 + (h4_46615 / 2.0))), Value(((num(X_46612) - (w_46614 / 2.0)) + c2_46616)), Value((y_46613 + (h4_46615 / 2.0))), Value((num(X_46612) - (w_46614 / 2.0))), Value(((y_46613 + (h4_46615 / 2.0)) - c2_46616)), Value((num(X_46612) - (w_46614 / 2.0))), Value(((y_46613 - (h4_46615 / 2.0)) + c2_46616))});
}
// max 1993
Value w6619(const Call& c) { (void)c;      
return Value(7000.0);
}
// max 2604
Value w6669(const Call& c) { (void)c;      
return Value(10000.0);
}
// live 2885
Value w6695(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_46203 = c.fn->held_()[0]; const Value water5_46202 = c.fn->held_()[1]; const Value clk2_46197 = c.fn->held_()[2]; const Value clamp54_46199 = c.fn->held_()[3]; const Value SANS3_46211 = c.fn->held_()[4]; const Value SOFT9_46215 = c.fn->held_()[5]; const Value TOP13_46219 = c.fn->held_()[6]; const Value bodyOf3_46209 = c.fn->held_()[7]; const Value U2_46208 = c.fn->held_()[8];  Value p_47271 = c[0]; Value S37_47272 = c[1]; Value D10_47273 = c[2]; Value v_47274 = c[3]; 
Value t_47275 = get(v_47274, NM(147), SITE(61876)); Value N8_47276 = TX(5746); Value hub2_47277 = TX(1761);
(void)({ const Value t95126 = listed({({ const Value t95124[] = {t_47275, D10_47273}; call(fuel2_46203, undefined, t95124, uint32_t(2)); }), ({ const Value t95125[] = {t_47275}; call(water5_46202, undefined, t95125, uint32_t(1)); })}); ({ const Value t95127[] = {Value(function(w6696, "", 2, {p_47271, clk2_46197, clamp54_46199, N8_47276, hub2_47277, self}, 2))}; invoke(t95126, NM(21), SITE(61877), t95127, uint32_t(1)); }); });
(void)({ const Value t95133 = listed({listed({TX(5518), ({ const Value t95128 = get(v_47274, NM(126), SITE(61878)); !truthy(t95128) ? t95128 : Value(!truthy(get(t_47275, NM(2370), SITE(61879)))); })}), listed({TX(5518), ({ const Value t95131 = ({ const Value t95129 = get(v_47274, NM(126), SITE(61880)); !truthy(t95129) ? t95129 : get(t_47275, NM(2370), SITE(61881)); }); !truthy(t95131) ? t95131 : Value(less(({ const Value t95130 = get(t_47275, NM(2530), SITE(61882)); truthy(t95130) ? t95130 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5243), ({ const Value t95132 = get(v_47274, NM(126), SITE(61883)); !truthy(t95132) ? t95132 : Value(!!truthy(get(t_47275, NM(2571), SITE(61884)))); })}), listed({TX(5518), Value(!!truthy(get(t_47275, NM(579), SITE(61885))))})}); ({ const Value t95134[] = {Value(function(w6697, "", 2, {p_47271}, 2))}; invoke(t95133, NM(21), SITE(61886), t95134, uint32_t(1)); }); });
(void)f6546(p_47271, get(v_47274, NM(927), SITE(61887)), Value((-54.0)), Value(38.0), 11.0, 3.0, undefined, undefined, SOFT9_46215);
(void)({ const Value t95135 = p_47271; ({ const Value t95136[] = {get(v_47274, NM(35), SITE(61888)), Value(54.0), Value(38.0), Value(14.0), ({ const Value t95137 = v_47274; ({ const Value t95138[] = {TX(5731), TX(5529)}; invoke(t95137, NM(254), SITE(61889), t95138, uint32_t(2)); }); }), ({ Obj* t95139 = object(2); copyInto(t95139, SANS3_46211); t95139->put(NM(2510), Value(14.0)); Value{t95139}; })}; invoke(t95135, NM(2557), SITE(61890), t95136, uint32_t(6)); }); });
for (Walk t95140(listed({listed({Value((-54.0)), ({ const Value t95142[] = {Value(((-112.0) + (224.0 * num(f6551(v_47274, f6547(D10_47273, TOP13_46219, bodyOf3_46209), clamp54_46199, U2_46208)))))}; call(clk2_46197, undefined, t95142, uint32_t(1)); })}), listed({Value(54.0), ({ const Value t95143 = p_47271; ({ const Value t95144[] = {S37_47272, get(v_47274, NM(0), SITE(61891))}; invoke(t95143, NM(1411), SITE(61892), t95144, uint32_t(2)); }); })})})); t95140.next();) { const Value t95141 = listOf(t95140.now()); Value X_47286 = element(t95141, 0.0); Value w_47287 = element(t95141, 1.0);
{
(void)({ const Value t95145 = p_47271; ({ const Value t95146[] = {X_47286, Value(12.0), w_47287, TX(5252), Value(48.0), Value(3.0), N8_47276, Value(0.0)}; invoke(t95145, NM(579), SITE(61893), t95146, uint32_t(8)); }); });
(void)({ const Value t95147 = p_47271; ({ const Value t95148[] = {X_47286, Value(12.0), Value(10.0), hub2_47277}; invoke(t95147, NM(246), SITE(61894), t95148, uint32_t(4)); }); });
(void)({ const Value t95149 = p_47271; ({ const Value t95150[] = {X_47286, Value(12.0), Value(10.0), Value(0.8), TX(5747)}; invoke(t95149, NM(47), SITE(61895), t95150, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3161
Value w6726(const Call& c) { (void)c;   const Value p_47468 = c.fn->held_()[0];  const Value t95564 = listOf(c[0]); Value c2_47480 = element(t95564, 0.0); Value on13_47481 = element(t95564, 1.0); Value i_47482 = c[1]; 
return ({ const Value t95565 = p_47468; ({ const Value t95566[] = {Value(((-29.0) + (num(i_47482) * 15.0))), Value(64.0), Value(11.0), Value(6.0), Value(1.4), (truthy(on13_47481) ? c2_47480 : TX(5520))}; invoke(t95565, NM(107), SITE(62138), t95566, uint32_t(6)); }); });
}
// clamp2 3822
Value w6736(const Call& c) { (void)c;     Value x_47511 = c[0]; Value t95673 = c[1]; if (t95673.undef()) t95673 = Value(0.0); Value a2_47512 = t95673; Value t95674 = c[2]; if (t95674.undef()) t95674 = Value(1.0); Value b_47513 = t95674; 
return (less(x_47511, a2_47512, 0) ? a2_47512 : (less(x_47511, b_47513, 1) ? b_47513 : x_47511));
}
// amp 3892
Value w6744(const Call& c) { (void)c;     Value p_47556 = c[0]; Value x_47557 = c[1]; Value y_47558 = c[2]; Value h4_47559 = c[3]; Value c2_47560 = c[4]; Value w_47561 = c[5]; 
double q2_47562 = (num(h4_47559) / 2.0);
(void)({ const Value t95726 = p_47556; ({ const Value t95727[] = {c2_47560, w_47561, Value((num(x_47557) - (q2_47562 * 0.62))), add(y_47558, Value((q2_47562 * 0.85))), x_47557, Value((num(y_47558) - (q2_47562 * 0.85))), add(x_47557, Value((q2_47562 * 0.62))), add(y_47558, Value((q2_47562 * 0.85)))}; invoke(t95726, NM(48), SITE(62231), t95727, uint32_t(8)); }); });
(void)({ const Value t95728 = p_47556; ({ const Value t95729[] = {c2_47560, w_47561, Value((num(x_47557) - (q2_47562 * 0.38))), add(y_47558, Value((q2_47562 * 0.2))), add(x_47557, Value((q2_47562 * 0.38))), add(y_47558, Value((q2_47562 * 0.2)))}; invoke(t95728, NM(48), SITE(62232), t95729, uint32_t(6)); }); });
return undefined;
}
// function 4674
Value w6842(const Call& c) { (void)c;     Value q2_48106 = c[0]; Value i_48107 = c[1]; 
return Value((num(q2_48106) * (truthy(double(i32(num(i_48107)) & i32(1.0))) ? 0.965 : 0.975)));
}
// back 4747
Value w6850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48139 = c[0]; Value S37_48140 = c[1]; Value D10_48141 = c[2]; 
Value x_48142 = get(p_48139, NM(7), SITE(63017)); Value W9_48143 = row({-96.0, -99.0, 96.0, -99.0, 126.0, -74.0, 131.0, -20.0, 112.0, 8.0, 104.0, 60.0, 74.0, 99.0, -74.0, 99.0, -104.0, 60.0, -112.0, 8.0, -131.0, -20.0, -126.0, -74.0});
(void)({ const Value t96901 = p_48139; ({ const Value t96902[] = {W9_48143, Value(13.0)}; invoke(t96901, NM(259), SITE(63018), t96902, uint32_t(2)); }); });
(void)({ const Value t96903 = p_48139; ({ const Value t96904[] = {Value((-132.0)), Value((-100.0)), Value(264.0), Value(200.0), Value(4.0)}; invoke(t96903, NM(2587), SITE(63019), t96904, uint32_t(5)); }); });
(void)({ const Value t96905 = p_48139; ({ const Value t96906[] = {W9_48143, Value(13.0)}; invoke(t96905, NM(259), SITE(63020), t96906, uint32_t(2)); }); });
(void)({ const Value t96907 = TX(1687); set(x_48142, NM(173), t96907, SITE(63021)); t96907; });
(void)({ const double t96908 = 1.6; set(x_48142, NM(177), Value(t96908), SITE(63022)); t96908; });
if (!truthy(get(p_48139, NM(219), SITE(63023)))) {
(void)({ const Value t96909 = x_48142; invoke(t96909, NM(178), SITE(63024), nullptr, uint32_t(0)); });
}
for (Walk t96910(listed({Value((-1.0)), Value(1.0)})); t96910.next();) { Value m3_48144 = t96910.now();
(void)({ const Value t96911 = p_48139; ({ const Value t96912[] = {listed({Value((num(m3_48144) * 104.0)), Value((-84.0)), Value((num(m3_48144) * 127.0)), Value((-72.0)), Value((num(m3_48144) * 130.0)), Value((-22.0)), Value((num(m3_48144) * 111.0)), Value(4.0), Value((num(m3_48144) * 101.0)), Value((-8.0))}), Value(8.0), TX(5484), TX(5909), Value(1.0)}; invoke(t96911, NM(293), SITE(63025), t96912, uint32_t(5)); }); });
}
(void)({ const Value t96913 = p_48139; ({ const Value t96914[] = {Value((-90.0)), Value((-92.0)), Value(180.0), Value(20.0), Value(5.0), TX(5230), TX(5910)}; invoke(t96913, NM(107), SITE(63026), t96914, uint32_t(7)); }); });
(void)({ const Value t96915 = p_48139; ({ const Value t96916[] = {Value((-88.0)), Value((-66.0)), Value(176.0), Value(114.0), Value(5.0), TX(5476), TX(5568), Value(1.2)}; invoke(t96915, NM(107), SITE(63027), t96916, uint32_t(8)); }); });
(void)({ const Value t96917 = p_48139; ({ const Value t96918[] = {Value((-83.0)), Value((-61.0)), Value(166.0), Value(104.0), Value(3.0), ({ const Value t96919 = p_48139; ({ const Value t96920[] = {Value(0.0), Value((-61.0)), Value(0.0), Value(43.0), TX(5911), TX(5912)}; invoke(t96919, NM(1092), SITE(63028), t96920, uint32_t(6)); }); })}; invoke(t96917, NM(107), SITE(63029), t96918, uint32_t(6)); }); });
{ double i_48145 = 0.0;
for (; (i_48145 < 44.0); (i_48145 = (i_48145 + 1.0))) {
(void)({ const Value t96922 = p_48139; ({ const Value t96923[] = {({ const Value t96924 = self; ({ const Value t96925[] = {Value((i_48145 / 44.0))}; invoke(t96924, NM(108), SITE(63030), t96925, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0), TX(5913)}; invoke(t96922, NM(229), SITE(63031), t96923, uint32_t(5)); }); });
} }
{ Value v_48146 = Value(0.0);
for (; ({ Value t96928 = v_48146; less(t96928, get(S37_48140, NM(303), SITE(63033)), 2); }); (void)(v_48146 = ({ Value t96926 = v_48146; add(t96926, get(S37_48140, NM(2583), SITE(63032))); }))) {
if ((({ double t96933 = ({ Value t96929 = v_48146; (num(t96929) / num(get(S37_48140, NM(2583), SITE(63034)))); }); Jmod(t96933, ({ double t96932 = ((({ Value t96930 = get(S37_48140, NM(303), SITE(63035)); (num(t96930) / num(get(S37_48140, NM(2583), SITE(63036)))); }) > 8.0) ? 2.0 : 1.0); (t96932 * (({ Value t96931 = get(p_48139, NM(158), SITE(63037)); less(t96931, Value(G.SMALL_148), 0); }) ? 2.0 : 1.0)); })); }) == 0.0)) {
(void)({ const Value t96934 = p_48139; ({ const Value t96935[] = {Value(toStr(Value(({ Value t96936 = v_48146; (num(t96936) / num(get(S37_48140, NM(2560), SITE(63038)))); })))), ({ const Value t96937[] = {({ const Value t96938 = self; ({ const Value t96939[] = {Value(({ Value t96940 = v_48146; (num(t96940) / num(get(S37_48140, NM(303), SITE(63039)))); }))}; invoke(t96938, NM(108), SITE(63040), t96939, uint32_t(1)); }); }), Value((-74.0)), Value(74.0)}; call(G.clamp2_100, undefined, t96937, uint32_t(3)); }), Value((-32.0)), Value(8.4), TX(257), made(SHAPE(1201), {Value(700.0), TX(5663)})}; invoke(t96934, NM(37), SITE(63041), t96935, uint32_t(6)); }); });
}
} }
(void)({ const Value t96941 = p_48139; ({ const Value t96942[] = {({ const Value t96944 = ({ const Value t96943 = D10_48141; invoke(t96943, NM(2566), SITE(63042), nullptr, uint32_t(0)); }); invoke(t96944, NM(1588), SITE(63043), nullptr, uint32_t(0)); }), Value((({ Value t96945 = get(p_48139, NM(158), SITE(63044)); less(t96945, Value(G.SMALL_148), 0); }) ? (-40.0) : (-55.0))), Value(34.5), Value(8.2), TX(257), made(SHAPE(1201), {Value(700.0), TX(5663)})}; invoke(t96941, NM(37), SITE(63045), t96942, uint32_t(6)); }); });
if (({ Value t96946 = get(p_48139, NM(158), SITE(63046)); less(t96946, Value(G.SMALL_148), 3); })) {
(void)({ const Value t96947 = p_48139; ({ const Value t96948[] = {TX(5218), Value(55.0), Value(34.5), Value(8.2), TX(257), made(SHAPE(1201), {Value(700.0), TX(5663)})}; invoke(t96947, NM(37), SITE(63047), t96948, uint32_t(6)); }); });
}
for (Walk t96949(listed({listed({Value((-72.0)), Value(66.0), TX(5914)}), listed({Value((-37.0)), Value(73.0), TX(5915)}), listed({Value(0.0), Value(76.0), TX(5916)}), listed({Value(37.0), Value(73.0), TX(5917)}), listed({Value(72.0), Value(66.0), TX(5918)})})); t96949.next();) { const Value t96950 = listOf(t96949.now()); Value px3_48147 = element(t96950, 0.0); Value py2_48148 = element(t96950, 1.0); Value c2_48149 = element(t96950, 2.0);
{
(void)({ const Value t96951 = p_48139; ({ const Value t96952[] = {px3_48147, py2_48148, Value(12.4), TX(5230)}; invoke(t96951, NM(246), SITE(63048), t96952, uint32_t(4)); }); });
{ double i_48150 = 0.0;
for (; (i_48150 < 9.0); (i_48150 = (i_48150 + 1.0))) {
{
Value a2_48151 = ({ const Value t96954[] = {Value(((-120.0) + (i_48150 * 30.0)))}; call(G.clk_101, undefined, t96954, uint32_t(1)); });
(void)({ const Value t96955 = p_48139; ({ const Value t96956[] = {TX(5919), Value(1.0), add(px3_48147, Value((std::cos(num(a2_48151)) * 10.4))), add(py2_48148, Value((std::sin(num(a2_48151)) * 10.4))), add(px3_48147, Value((std::cos(num(a2_48151)) * 12.6))), add(py2_48148, Value((std::sin(num(a2_48151)) * 12.6)))}; invoke(t96955, NM(48), SITE(63049), t96956, uint32_t(6)); }); });
}
} }
(void)({ const Value t96957 = p_48139; ({ const Value t96958[] = {px3_48147, py2_48148, Value(7.8), c2_48149}; invoke(t96957, NM(246), SITE(63050), t96958, uint32_t(4)); }); });
(void)({ const Value t96959 = p_48139; ({ const Value t96960[] = {Value((num(px3_48147) - 1.3)), Value((num(py2_48148) - 8.0)), Value(2.6), Value(9.0), Value(1.0), TX(5532)}; invoke(t96959, NM(107), SITE(63051), t96960, uint32_t(6)); }); });
}
}
return undefined;
}
// function 6040
Value w6963(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_48719 = c.fn->held_()[0]; const Value S37_48717 = c.fn->held_()[1]; const Value p_48716 = c.fn->held_()[2];  Value i_48720 = c[0]; Value f3_48721 = c[1]; 
if (truthy(({ const Value t98853 = v_48719; ({ const Value t98854[] = {Value((num(f3_48721) * num(get(S37_48717, NM(303), SITE(64252)))))}; invoke(t98853, NM(219), SITE(64253), t98854, uint32_t(1)); }); }))) {
(void)({ const Value t98855 = self; ({ const Value t98856[] = {p_48716, f3_48721, (({ double t98857 = (num(f3_48721) * num(get(S37_48717, NM(303), SITE(64254)))); less(Value(t98857), get(S37_48717, NM(1126), SITE(64255)), 3); }) ? TX(6275) : TX(6276))}; invoke(t98855, NM(1626), SITE(64256), t98856, uint32_t(3)); }); });
}
return undefined;
}
// back 6210
Value w6980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48787 = c[0]; Value S37_48788 = c[1]; Value D10_48789 = c[2]; 
(void)({ const Value t99076 = p_48787; ({ const Value t99077[] = {Value((-162.0)), Value((-74.0)), Value(324.0), Value(148.0), Value(8.0), ({ const Value t99078 = p_48787; ({ const Value t99079[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t99078, NM(1077), SITE(64401), t99079, uint32_t(3)); }); })}; invoke(t99076, NM(107), SITE(64402), t99077, uint32_t(6)); }); });
(void)({ const Value t99080 = p_48787; ({ const Value t99081[] = {Value((-157.0)), Value((-69.0)), Value(314.0), Value(138.0), Value(6.0), TX(5384)}; invoke(t99080, NM(107), SITE(64403), t99081, uint32_t(6)); }); });
(void)({ const Value t99082 = p_48787; ({ const Value t99083[] = {Value((-157.0)), Value(38.0), Value(314.0), Value(31.0), Value(3.0), TX(6307), TX(6308), Value(9.0)}; invoke(t99082, NM(651), SITE(64404), t99083, uint32_t(8)); }); });
(void)({ const Value t99084 = p_48787; ({ const Value t99085[] = {Value((-150.0)), Value((-62.0)), Value(300.0), Value(94.0), Value(4.0), TX(6309), TX(6310), Value(1.2)}; invoke(t99084, NM(107), SITE(64405), t99085, uint32_t(8)); }); });
(void)({ const Value t99086[] = {Value(38.0), Value(function(w6981, "", 2, {p_48787, S37_48788, self}, 2))}; call(G.rowOf_139, undefined, t99086, uint32_t(2)); });
double n3_48790 = ({ Value t99087 = get(S37_48788, NM(303), SITE(64406)); (num(t99087) / num(get(S37_48788, NM(2583), SITE(64407)))); }); Value e_48791 = ({ const Value t99088 = p_48787; ({ const Value t99089[] = {S37_48788, Value((280.0 / n3_48790)), Value(8.0), Value(0.85)}; invoke(t99088, NM(319), SITE(64408), t99089, uint32_t(4)); }); });
{ Value i_48794 = Value(0.0);
for (; less(i_48794, Value(n3_48790), 2); (void)(i_48794 = add(i_48794, e_48791))) {
(void)({ const Value t99091 = p_48787; ({ const Value t99092[] = {Value(toStr(Value(({ double t99094 = ({ Value t99093 = i_48794; (num(t99093) * num(get(S37_48788, NM(2583), SITE(64409)))); }); (t99094 / num(get(S37_48788, NM(2560), SITE(64410)))); })))), ({ const Value t99095[] = {({ const Value t99096 = self; ({ const Value t99097[] = {Value((num(i_48794) / n3_48790))}; invoke(t99096, NM(108), SITE(64411), t99097, uint32_t(1)); }); }), Value((-138.0)), Value(138.0)}; call(G.clamp2_100, undefined, t99095, uint32_t(3)); }), Value((-51.0)), Value(8.0), (({ double t99099 = ({ Value t99098 = i_48794; (num(t99098) * num(get(S37_48788, NM(2583), SITE(64412)))); }); less(Value(t99099), get(S37_48788, NM(1126), SITE(64413)), 3); }) ? TX(6299) : TX(6311)), made(SHAPE(1195), {TX(5663), Value(700.0)})}; invoke(t99091, NM(37), SITE(64414), t99092, uint32_t(6)); }); });
} }
(void)({ const Value t99100 = p_48787; ({ const Value t99101[] = {TX(6312), Value(1.2), Value((-44.0)), Value((-16.0)), Value((-44.0)), Value(26.0)}; invoke(t99100, NM(48), SITE(64415), t99101, uint32_t(6)); }); });
(void)({ const Value t99102 = p_48787; ({ const Value t99103[] = {TX(6312), Value(1.2), Value(68.0), Value((-16.0)), Value(68.0), Value(26.0)}; invoke(t99102, NM(48), SITE(64416), t99103, uint32_t(6)); }); });
{ double i_48795 = 0.0;
for (; (i_48795 < 7.0); (i_48795 = (i_48795 + 1.0))) {
(void)({ const Value t99105 = p_48787; ({ const Value t99106[] = {Value(((-138.0) + (i_48795 * 40.0))), Value(46.0), Value(34.0), Value(15.0), Value(3.0), ({ const Value t99107 = p_48787; ({ const Value t99108[] = {Value(0.0), Value(46.0), Value(0.0), Value(61.0), TX(6313), TX(6017)}; invoke(t99107, NM(1092), SITE(64417), t99108, uint32_t(6)); }); }), TX(5619)}; invoke(t99105, NM(107), SITE(64418), t99106, uint32_t(7)); }); });
} }
return undefined;
}
// function 6280
Value w6992(const Call& c) { Globals& G = *now_; (void)c;   const Value p_48822 = c.fn->held_()[0]; const double x_48831 = num(c.fn->held_()[1]); const Value g_48827 = c.fn->held_()[2]; const Value G17_48826 = c.fn->held_()[3];  const Value t99216 = listOf(c[0]); Value n3_48833 = element(t99216, 0.0); Value s2_48834 = element(t99216, 1.0); Value q2_48835 = element(t99216, 2.0); Value i_48836 = c[1]; 
double y_48837 = ((-51.0) + (num(i_48836) * 32.5));
(void)({ const Value t99217 = p_48822; ({ const Value t99218[] = {n3_48833, Value((x_48831 - 27.0)), Value(y_48837), Value(7.6), g_48827, made(SHAPE(1228), {TX(5663), TX(12), Value(500.0), Value(29.0)})}; invoke(t99217, NM(37), SITE(64507), t99218, uint32_t(6)); }); });
(void)({ const Value t99219 = p_48822; ({ const Value t99220[] = {s2_48834, Value((x_48831 + 27.0)), Value(y_48837), Value(8.4), G17_48826, made(SHAPE(1228), {TX(5663), TX(9), Value(700.0), Value(22.0)})}; invoke(t99219, NM(37), SITE(64508), t99220, uint32_t(6)); }); });
(void)({ const Value t99221 = p_48822; ({ const Value t99222[] = {Value((x_48831 - 27.0)), Value((y_48837 + 8.0)), Value(54.0), Value(5.0), TX(6337)}; invoke(t99221, NM(229), SITE(64509), t99222, uint32_t(5)); }); });
(void)({ const Value t99223 = p_48822; ({ const Value t99224[] = {Value((x_48831 - 27.0)), Value((y_48837 + 8.0)), Value((54.0 * num(({ const Value t99225[] = {q2_48835}; call(G.clamp2_100, undefined, t99225, uint32_t(1)); })))), Value(5.0), G17_48826}; invoke(t99223, NM(229), SITE(64510), t99224, uint32_t(5)); }); });
return undefined;
}
// lit 6631
Value w7020(const Call& c) { (void)c;   const bool on13_48965 = truthy(c.fn->held_()[0]); const bool test_48978 = truthy(c.fn->held_()[1]); const double rpm_48979 = num(c.fn->held_()[2]);  Value f3_49009 = c[0]; 
return Value((on13_48965 && (test_48978 || less(Value(rpm_48979), f3_49009, 3))));
}
// parts 6916
Value w7049(const Call& c) { Globals& G = *now_; (void)c;     Value s2_49156 = c[0]; 
Value q2_49157 = ({ const Value t100030 = G.RGBA_158; ({ const Value t100031[] = {s2_49156}; invoke(t100030, NM(191), SITE(65322), t100031, uint32_t(1)); }); });
if (!truthy(q2_49157)) {
{
if (less(get(G.RGBA_158, NM(192), SITE(65323)), Value(4000.0), 1)) {
(void)({ const Value t100032 = G.RGBA_158; invoke(t100032, NM(193), SITE(65324), nullptr, uint32_t(0)); });
}
(void)({ const Value t100033 = G.RGBA_158; ({ const Value t100034[] = {s2_49156, (q2_49157 = (equal(element(s2_49156, 0.0), TX(1395)) ? ({ Arr* t100035 = array(2); spread(t100035, ({ const Value t100036[] = {s2_49156}; call(G.rgb_156, undefined, t100036, uint32_t(1)); })); t100035->push(Value(1.0)); Value{t100035}; }) : ({ const Value t100043 = ({ const Value t100041 = ({ const Value t100037 = s2_49156; ({ const Value t100038[] = {add(({ const Value t100039 = s2_49156; ({ const Value t100040[] = {TX(1448)}; invoke(t100039, NM(372), SITE(65325), t100040, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t100037, NM(226), SITE(65326), t100038, uint32_t(2)); }); }); ({ const Value t100042[] = {TX(1)}; invoke(t100041, NM(20), SITE(65327), t100042, uint32_t(1)); }); }); ({ const Value t100044[] = {global(NM(1073), SITE(65328))}; invoke(t100043, NM(16), SITE(65329), t100044, uint32_t(1)); }); })))}; invoke(t100033, NM(194), SITE(65330), t100034, uint32_t(2)); }); });
}
}
return q2_49157;
}
// on 7018
Value w7071(const Call& c) { Globals& G = *now_; (void)c;     Value p_49237 = c[0]; Value v_49238 = c[1]; 
(void)({ const Value t100125 = p_49237; ({ const Value t100126[] = {TX(227), Value((-1.45)), Value(0.0), Value(1.5), (less(get(v_49238, NM(457), SITE(65390)), Value(0.1), 0) ? TX(6390) : TX(6391))}; invoke(t100125, NM(1528), SITE(65391), t100126, uint32_t(5)); }); });
(void)({ const Value t100127 = p_49237; ({ const Value t100128[] = {Value((-0.3)), Value((-0.42)), Value(2.3), Value(0.84), TX(6392)}; invoke(t100127, NM(229), SITE(65392), t100128, uint32_t(5)); }); });
(void)({ const Value t100129 = p_49237; ({ const Value t100130[] = {Value((-0.3)), Value((-0.42)), Value((2.3 * num(({ const Value t100131[] = {get(v_49238, NM(457), SITE(65393))}; call(G.clamp3_152, undefined, t100131, uint32_t(1)); })))), Value(0.84), (less(get(v_49238, NM(457), SITE(65394)), Value(0.1), 0) ? TX(6390) : TX(6391))}; invoke(t100129, NM(229), SITE(65395), t100130, uint32_t(5)); }); });
return undefined;
}
// on 7047
Value w7074(const Call& c) { Globals& G = *now_; (void)c;     Value p_49243 = c[0]; Value v_49244 = c[1]; Value t_49245 = c[2]; Value c2_49246 = c[3]; Value D10_49247 = c[4]; 
if (truthy(get(D10_49247, NM(119), SITE(65402)))) {
{
(void)({ const Value t100138 = p_49243; ({ const Value t100139[] = {get(v_49244, NM(927), SITE(65403)), Value(20.0), Value((-2.6)), Value(4.0), TX(5882), G.LEAN_167}; invoke(t100138, NM(2487), SITE(65404), t100139, uint32_t(6)); }); });
(void)({ const Value t100140 = p_49243; ({ const Value t100141[] = {get(G.U_21, NM(140), SITE(65405)), Value(20.0), Value(1.6), Value(1.15), TX(6395)}; invoke(t100140, NM(2602), SITE(65406), t100141, uint32_t(5)); }); });
(void)({ const Value t100142[] = {p_49243, v_49244, Value((-26.0)), Value((-4.0)), Value(10.0), TX(6396), TX(6394), Value(3.1)}; call(G.TEMPS_180, undefined, t100142, uint32_t(8)); });
(void)({ const Value t100143 = D10_49247; ({ const Value t100144[] = {p_49243, TX(6397), Value(20.0), Value(5.4), Value(1.25), TX(6395)}; invoke(t100143, NM(1064), SITE(65407), t100144, uint32_t(6)); }); });
return undefined;
}
}
double r_49248 = 9.2; double y_49249 = (-0.4); double q2_49251 = ({ Value t100145 = get(v_49244, NM(0), SITE(65408)); (num(t100145) / num(get(v_49244, NM(303), SITE(65409)))); });
(void)({ const Value t100146[] = {p_49243, Value(0.0), Value(y_49249), Value(7.9), Value(9.1), f7075(0.0), f7075(({ Value t100147 = get(v_49244, NM(1126), SITE(65410)); (num(t100147) / num(get(v_49244, NM(303), SITE(65411)))); })), TX(1602)}; call(G.wedge_181, undefined, t100146, uint32_t(8)); });
(void)({ const Value t100148[] = {p_49243, Value(0.0), Value(y_49249), Value(7.9), Value(9.1), f7075(({ Value t100149 = get(v_49244, NM(1126), SITE(65412)); (num(t100149) / num(get(v_49244, NM(303), SITE(65413)))); })), f7075(1.0), TX(6398)}; call(G.wedge_181, undefined, t100148, uint32_t(8)); });
if ((q2_49251 > 0.004)) {
(void)({ const Value t100150[] = {p_49243, Value(0.0), Value(y_49249), Value(7.9), Value(9.1), f7075(0.0), f7075(q2_49251), (({ Value t100151 = get(v_49244, NM(0), SITE(65414)); less(t100151, get(v_49244, NM(1126), SITE(65415)), 1); }) ? TX(5891) : TX(5894))}; call(G.wedge_181, undefined, t100150, uint32_t(8)); });
}
{ double i_49253 = 0.0;
for (; ({ double t100153 = i_49253; (t100153 <= (num(get(v_49244, NM(303), SITE(65416))) / 1000.0)); }); (i_49253 = (i_49253 + 1.0))) {
{
Value g_49254 = f7075(({ double t100154 = (i_49253 * 1000.0); (t100154 / num(get(v_49244, NM(303), SITE(65417)))); })); double C6_49255 = std::cos(num(g_49254)); double s2_49256 = std::sin(num(g_49254));
(void)({ const Value t100155 = p_49243; ({ const Value t100156[] = {TX(1566), Value(0.28), Value((C6_49255 * 7.8)), Value((y_49249 + (s2_49256 * 7.8))), Value((C6_49255 * 9.2)), Value((y_49249 + (s2_49256 * 9.2)))}; invoke(t100155, NM(48), SITE(65418), t100156, uint32_t(6)); }); });
(void)({ const Value t100157 = p_49243; ({ const Value t100158[] = {Value(i_49253), Value((C6_49255 * 6.7)), Value((y_49249 + (s2_49256 * 6.7))), Value(1.05), (({ double t100159 = (i_49253 * 1000.0); less(Value(t100159), get(v_49244, NM(1126), SITE(65419)), 3); }) ? TX(5312) : TX(3801)), G.LEAN_167}; invoke(t100157, NM(2487), SITE(65420), t100158, uint32_t(6)); }); });
}
} }
(void)({ const Value t100160 = p_49243; ({ const Value t100161[] = {get(v_49244, NM(35), SITE(65421)), Value(0.0), Value((y_49249 - 0.2)), Value(5.4), TX(5849), made(SHAPE(1176), {Value(0.62), Value(0.15), Value(0.35), Value(0.2)})}; invoke(t100160, NM(2487), SITE(65422), t100161, uint32_t(6)); }); });
(void)({ const Value t100162 = p_49243; ({ const Value t100163[] = {get(v_49244, NM(927), SITE(65423)), Value(19.0), Value((-2.6)), Value(4.0), TX(5882), G.LEAN_167}; invoke(t100162, NM(2487), SITE(65424), t100163, uint32_t(6)); }); });
(void)({ const Value t100164 = p_49243; ({ const Value t100165[] = {get(G.U_21, NM(140), SITE(65425)), Value(19.0), Value(1.6), Value(1.15), TX(6395)}; invoke(t100164, NM(2602), SITE(65426), t100165, uint32_t(5)); }); });
(void)({ const Value t100166[] = {p_49243, v_49244, Value((-25.4)), Value((-4.0)), Value(11.0), TX(6396), TX(6394), Value(3.1)}; call(G.TEMPS_180, undefined, t100166, uint32_t(8)); });
(void)({ const Value t100167 = D10_49247; ({ const Value t100168[] = {p_49243, TX(6397), Value(19.0), Value(5.4), Value(1.25), TX(6395)}; invoke(t100167, NM(1064), SITE(65427), t100168, uint32_t(6)); }); });
return undefined;
}
// function 7426
Value w7100(const Call& c) { (void)c;     Value c2_49367 = c[0]; 
return ({ Arr* t100385 = array(4); t100385->push(get(c2_49367, NM(7), SITE(65601))); t100385->push(get(c2_49367, NM(8), SITE(65602))); t100385->push((truthy(get(c2_49367, NM(905), SITE(65604))) ? Value(1.4) : get(c2_49367, NM(152), SITE(65603)))); spread(t100385, (truthy(get(c2_49367, NM(905), SITE(65606))) ? listed({Value(0.0), Value(360.0)}) : get(c2_49367, NM(120), SITE(65605)))); Value{t100385}; });
}
// rgb2 8392
Value w7240(const Call& c) { (void)c;     Value c2_49913 = c[0]; Value a2_49914 = c[1]; 
return glue({TX(89), Value(double(i32(num(element(c2_49913, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_49913, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_49913, 2.0))) | i32(0.0))), TX(1), a2_49914, TX(21)});
}
// pumpsOf 9193
Value w7312(const Call& c) { Globals& G = *now_; (void)c;     Value type_50434 = c[0]; Value t102843 = c[1]; if (t102843.undef()) t102843 = Value(0.0); Value nth2_50435 = t102843; 
Value p_50436 = ({ const Value t102844[] = {TX(57), type_50434}; call(G.peopleOf_297, undefined, t102844, uint32_t(2)); });
return (truthy(({ const Value t102850 = ({ const Value t102845 = G.THATCH_298; ({ const Value t102846[] = {type_50434}; invoke(t102845, NM(57), SITE(67796), t102846, uint32_t(1)); }); }); truthy(t102850) ? t102850 : ({ const Value t102849 = ({ const Value t102847 = G.REED_299; ({ const Value t102848[] = {type_50434}; invoke(t102847, NM(57), SITE(67797), t102848, uint32_t(1)); }); }); !truthy(t102849) ? t102849 : Value(double(i32(num(nth2_50435)) & i32(1.0))); }); })) ? TX(694) : ((((equal(p_50436, TX(920)) || equal(p_50436, TX(927))) && !equal(type_50434, TX(6503))) && !truthy(double(i32(num(nth2_50435)) & i32(1.0)))) ? TX(1849) : TX(133)));
}
// snowOn 10595
Value w7398(const Call& c) { (void)c;     Value K_50707 = c[0]; 
return (less(get(K_50707, NM(347), SITE(68057)), Value(0.4), 1) ? ({ const Value t103220 = K_50707; ({ const Value t103221[] = {({ const Value t103222 = K_50707; ({ const Value t103223[] = {get(get(K_50707, NM(186), SITE(68051)), NM(78), SITE(68052)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_50707, NM(186), SITE(68053)), NM(278), SITE(68054))))))}; invoke(t103222, NM(249), SITE(68055), t103223, uint32_t(3)); }); })}; invoke(t103220, NM(248), SITE(68056), t103221, uint32_t(1)); }); }) : null);
}
// scale 11255
Value w7431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_50806 = c[0]; Value b_50807 = c[1]; 
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)(G.has_449 = false);
(void)(G.kx_444 = Value((num(G.kx_444) * num(a2_50806))));
(void)(G.ky_445 = Value((num(G.ky_445) * num(b_50807))));
(void)({ const Value t103361 = get(G.P2_434, NM(170), SITE(68157)); ({ const Value t103362[] = {self, a2_50806, b_50807}; invoke(t103361, NM(241), SITE(68158), t103362, uint32_t(3)); }); });
return undefined;
}
// r 11431
Value f7442(double n3_50859, Value sd_50852, Value i_50849, Value t_50850) { Globals& G = *now_; 
return ({ const Value t103439[] = {sd_50852, Value((2600.0 + n3_50859)), i_50849, t_50850}; call(G.hash_228, undefined, t103439, uint32_t(4)); });
}
// draw 12590
Value w7535(const Call& c) { Globals& G = *now_; (void)c;     Value P15_51435 = c[0]; Value r_51436 = c[1]; Value s2_51437 = c[2]; 
Value q2_51438 = (less(({ const Value t104854[] = {Value(1.0)}; call(r_51436, undefined, t104854, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_512 : listed({Value(226.0), Value(200.0), Value(140.0)})); Value w_51439 = listed({Value(240.0), Value(236.0), Value(224.0)});
(void)({ const Value t104855 = P15_51435; ({ const Value t104856[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(16.0), q2_51438}; invoke(t104855, NM(107), SITE(69191), t104856, uint32_t(5)); }); });
(void)({ const Value t104857 = P15_51435; ({ const Value t104858[] = {listed({listed({Value(15.0), Value(13.7)}), listed({Value(16.0), Value(24.0)}), listed({Value(42.0), Value(24.0)}), listed({Value(47.0), Value(13.7)})}), ({ const Value t104859 = P15_51435; ({ const Value t104860[] = {G.TILE2_516}; invoke(t104859, NM(264), SITE(69192), t104860, uint32_t(1)); }); })}; invoke(t104857, NM(260), SITE(69193), t104858, uint32_t(2)); }); });
(void)({ const Value t104861[] = {P15_51435, Value(27.0), Value(4.0), Value(4.0), Value(4.4), Value(1.8), Value(6.6), s2_51437, Value(0.3)}; call(G.win_519, undefined, t104861, uint32_t(9)); });
(void)({ const Value t104862 = P15_51435; ({ const Value t104863[] = {Value(7.0), Value((-2.0)), Value(13.0), Value(20.0), q2_51438}; invoke(t104862, NM(107), SITE(69194), t104863, uint32_t(5)); }); });
(void)({ const Value t104864 = P15_51435; ({ const Value t104865[] = {listed({listed({Value(7.0), Value(17.8)}), listed({Value(7.6), Value(21.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(10.8), Value(25.4)}), listed({Value(13.5), Value(27.4)}), listed({Value(16.2), Value(25.4)}), listed({Value(17.0), Value(22.0)}), listed({Value(19.4), Value(21.0)}), listed({Value(20.0), Value(17.8)})}), q2_51438}; invoke(t104864, NM(260), SITE(69195), t104865, uint32_t(2)); }); });
(void)({ const Value t104866 = P15_51435; ({ const Value t104867[] = {Value(13.5), Value(21.6), Value(1.3), G.DARK2_525}; invoke(t104866, NM(246), SITE(69196), t104867, uint32_t(4)); }); });
(void)({ const Value t104868 = P15_51435; ({ const Value t104869[] = {Value(11.9), Value(0.0), Value(3.2), Value(5.2), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t104868, NM(107), SITE(69197), t104869, uint32_t(5)); }); });
(void)({ const Value t104870[] = {P15_51435, Value(12.1), Value(8.0), Value(1.0), Value(0.0), Value(2.8), Value(6.0), add(s2_51437, Value(1.0)), Value(0.3)}; call(G.win_519, undefined, t104870, uint32_t(9)); });
for (Walk t104871(listed({Value(0.0), Value(19.0)})); t104871.next();) { Value a2_51440 = t104871.now();
{
(void)({ const Value t104872 = P15_51435; ({ const Value t104873[] = {a2_51440, Value((-2.0)), Value(7.6), Value(34.0), q2_51438}; invoke(t104872, NM(107), SITE(69198), t104873, uint32_t(5)); }); });
for (Walk t104874(listed({Value(11.0), Value(22.0), Value(31.0)})); t104874.next();) { Value b_51441 = t104874.now();
(void)({ const Value t104875 = P15_51435; ({ const Value t104876[] = {Value((num(a2_51440) - 0.3)), b_51441, Value(8.2), Value(0.8), w_51439}; invoke(t104875, NM(107), SITE(69199), t104876, uint32_t(5)); }); });
}
(void)({ const Value t104877[] = {P15_51435, add(a2_51440, Value(2.6)), Value(24.4), Value(1.0), Value(0.0), Value(2.4), Value(5.0), add(s2_51437, a2_51440), Value(0.2)}; call(G.win_519, undefined, t104877, uint32_t(9)); });
(void)({ const Value t104878[] = {P15_51435, add(a2_51440, Value(2.8)), Value(13.0), Value(1.0), Value(0.0), Value(2.0), Value(4.0), add(add(s2_51437, a2_51440), Value(1.0)), Value(0.2)}; call(G.win_519, undefined, t104878, uint32_t(9)); });
(void)({ const Value t104879[] = {P15_51435, add(a2_51440, Value(3.8)), Value(20.0), Value(1.3)}; call(G.clock_521, undefined, t104879, uint32_t(4)); });
(void)({ const Value t104880[] = {P15_51435, a2_51440, Value(32.0), Value(7.6), G.COPPER_514}; call(G.onion_523, undefined, t104880, uint32_t(5)); });
}
}
return undefined;
}
// function 12711
Value w7547(const Call& c) { (void)c;   const Value used_51481 = c.fn->held_()[0];  Value a2_51495 = c[0]; Value b_51496 = c[1]; 
return (({ Value t105028 = f7546(b_51496, used_51481); less(t105028, f7546(a2_51495, used_51481), 0); }) ? b_51496 : a2_51495);
}
// function 13517
Value w7649(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t106081 = ({ const Value t106079 = G.FAMILY_590; ({ const Value t106080[] = {Value(7.9)}; invoke(t106079, NM(197), SITE(69988), t106080, uint32_t(1)); }); }); add(t106081, get(G.FAMILY_590, NM(147), SITE(69989))); });
}
// on13 13896
Value f7706(Value q2_52210, Value K_52188, Value L3_52192) { 
return ({ const Value t106995 = K_52188; ({ const Value t106996[] = {({ const Value t106997 = K_52188; ({ const Value t106998[] = {({ const Value t106999 = L3_52192; ({ const Value t107000[] = {q2_52210}; invoke(t106999, NM(282), SITE(70533), t107000, uint32_t(1)); }); }), q2_52210, Value((0.9 * num(get(L3_52192, NM(218), SITE(70534)))))}; invoke(t106997, NM(249), SITE(70535), t106998, uint32_t(3)); }); })}; invoke(t106995, NM(248), SITE(70536), t106996, uint32_t(1)); }); });
}
// X 14239
Value f7719(Value a2_52281, Value x_52270, Value m3_52272) { 
return add(x_52270, Value((num(a2_52281) * num(m3_52272))));
}
// at15 14270
double f7724(double a2_52299, Value T5_52291) { 
return (num(get(T5_52291, NM(8), SITE(70621))) - (0.0 * a2_52299));
}
// foot8 14399
double f7739(double X_52402, Value K_52371, Value z_52379) { 
return (num(({ const Value t107460 = get(K_52371, NM(78), SITE(70881)); ({ const Value t107461[] = {Value(X_52402), z_52379}; invoke(t107460, NM(53), SITE(70882), t107461, uint32_t(2)); }); })) - 1.0);
}
// cap 14768
Value w7773(const Call& c) { (void)c;     Value K_52626 = c[0]; Value P15_52627 = c[1]; Value l_52628 = c[2]; Value down5_52629 = c[3]; 
if (less(lengthOf(l_52628, SITE(71255)), Value(3.0), 0)) {
return undefined;
}
Value low9_52630 = Value(array());
{ double e_52631 = (num(lengthOf(l_52628, SITE(71256))) - 1.0);
for (; (e_52631 >= 0.0); (e_52631 = (e_52631 - 1.0))) {
{
(void)({ const Value t108007 = low9_52630; ({ const Value t108008[] = {listed({element(element(l_52628, e_52631), 0.0), ({ const Value t108009[] = {element(l_52628, e_52631)}; call(down5_52629, undefined, t108009, uint32_t(1)); })})}; invoke(t108007, NM(2), SITE(71257), t108008, uint32_t(1)); }); });
if (truthy(e_52631)) {
{
double a2_52632 = (num(({ Value t108010 = element(element(l_52628, e_52631), 0.0); add(t108010, element(element(l_52628, (e_52631 - 1.0)), 0.0)); })) / 2.0);
double y_52633 = (num(({ Value t108011 = element(element(l_52628, e_52631), 1.0); add(t108011, element(element(l_52628, (e_52631 - 1.0)), 1.0)); })) / 2.0);
(void)({ const Value t108012 = low9_52630; ({ const Value t108013[] = {listed({Value(a2_52632), Value(Jmin((y_52633 - 3.0), ((num(({ Value t108016 = ({ const Value t108014[] = {element(l_52628, e_52631)}; call(down5_52629, undefined, t108014, uint32_t(1)); }); add(t108016, ({ const Value t108015[] = {element(l_52628, (e_52631 - 1.0))}; call(down5_52629, undefined, t108015, uint32_t(1)); })); })) / 2.0) + 5.0)))})}; invoke(t108012, NM(2), SITE(71258), t108013, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t108017 = P15_52627; ({ const Value t108018[] = {({ Arr* t108019 = array(2); spread(t108019, l_52628); spread(t108019, low9_52630); Value{t108019}; }), ({ const Value t108020 = K_52626; ({ const Value t108021[] = {({ const Value t108022 = K_52626; ({ const Value t108023[] = {get(get(K_52626, NM(186), SITE(71259)), NM(78), SITE(71260)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.62 * num(get(get(K_52626, NM(186), SITE(71261)), NM(278), SITE(71262))))))}; invoke(t108022, NM(249), SITE(71263), t108023, uint32_t(3)); }); })}; invoke(t108020, NM(248), SITE(71264), t108021, uint32_t(1)); }); }), Value(false)}; invoke(t108017, NM(260), SITE(71265), t108018, uint32_t(3)); }); });
return undefined;
}
// river2 15966
Value w7824(const Call& c) { (void)c;     Value K_53026 = c[0]; 
return ({ const Value t109488 = get(({ Value t109486 = get(K_53026, NM(389), SITE(72402)); element(t109486, get(K_53026, NM(390), SITE(72403))); }), NM(437), SITE(72404)); truthy(t109488) ? t109488 : get(({ Value t109487 = get(K_53026, NM(389), SITE(72405)); element(t109487, get(K_53026, NM(392), SITE(72406))); }), NM(437), SITE(72407)); });
}
// function 16653
Value w7870(const Call& c) { (void)c;   const double W9_53454 = num(c.fn->held_()[0]);  Value __53456 = c[0]; Value q2_53457 = c[1]; 
return listed({listed({Value(((-W9_53454) + ((num(q2_53457) * W9_53454) / 11.0))), Value(0.0)}), listed({Value(((-W9_53454) + ((num(q2_53457) * W9_53454) / 11.0))), Value(1.5)})});
}
// function 16977
Value w7891(const Call& c) { (void)c;   const double W9_53635 = num(c.fn->held_()[0]);  Value __53638 = c[0]; Value e_53639 = c[1]; 
return listed({listed({Value(((-W9_53635) + (num(e_53639) * 8.7))), Value(0.0)}), listed({Value(((-W9_53635) + (num(e_53639) * 8.7))), Value(10.4)})});
}
// pit 17234
Value w7915(const Call& c) { Globals& G = *now_; (void)c;     Value sd_53787 = c[0]; Value X_53788 = c[1]; 
return ({ const Value t111836[] = {({ const Value t111837[] = {sd_53787, Value(1680.0), Value((num(X_53788) / 2900.0))}; call(G.noise_229, undefined, t111837, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_227, undefined, t111836, uint32_t(3)); });
}
// hops 17360
Value w7931(const Call& c) { Globals& G = *now_; (void)c;     Value K_53913 = c[0]; Value l_53914 = c[1]; Value T5_53915 = c[2]; 
const Value t112042 = K_53913; needObject(t112042); Value c2_53916 = get(t112042, NM(154), SITE(73881)); Value css12_53917 = get(t112042, NM(248), SITE(73882)); Value mixc17_53918 = get(t112042, NM(249), SITE(73883)); Value L3_53919 = get(t112042, NM(186), SITE(73884)); const Value t112043 = T5_53915; needObject(t112043); Value m3_53920 = get(t112043, NM(250), SITE(73885)); Value doy_53921 = ({ const Value t112044[] = {K_53913}; call(G.doyOf_430, undefined, t112044, uint32_t(1)); }); Value up6_53922 = ({ const Value t112045[] = {doy_53921, Value(118.0), Value(190.0)}; call(G.ease_227, undefined, t112045, uint32_t(3)); }); double on13_53923 = (num(up6_53922) * (1.0 - num(({ const Value t112046[] = {doy_53921, Value((236.0 + (20.0 * num(({ const Value t112047 = T5_53915; ({ const Value t112048[] = {Value(1.0)}; invoke(t112047, NM(152), SITE(73886), t112048, uint32_t(1)); }); }))))), Value((240.0 + (20.0 * num(({ const Value t112049 = T5_53915; ({ const Value t112050[] = {Value(1.0)}; invoke(t112049, NM(152), SITE(73887), t112050, uint32_t(1)); }); })))))}; call(G.ease_227, undefined, t112046, uint32_t(3)); })))); double H6_53924 = 7.0;
(void)({ const Value t112051 = c2_53916; invoke(t112051, NM(174), SITE(73888), nullptr, uint32_t(0)); });
for (Walk t112052(l_53914); t112052.next();) { Value p_53926 = t112052.now();
if ((Jmod(num(get(p_53926, NM(135), SITE(73889))), 4.0) == 0.0)) {
{
(void)({ const Value t112053 = c2_53916; ({ const Value t112054[] = {get(p_53926, NM(7), SITE(73890)), get(p_53926, NM(8), SITE(73891))}; invoke(t112053, NM(181), SITE(73892), t112054, uint32_t(2)); }); });
(void)({ const Value t112055 = c2_53916; ({ const Value t112056[] = {get(p_53926, NM(7), SITE(73893)), Value(({ Value t112057 = get(p_53926, NM(8), SITE(73894)); (num(t112057) - (H6_53924 * num(m3_53920))); }))}; invoke(t112055, NM(180), SITE(73895), t112056, uint32_t(2)); }); });
}
}
}
(void)({ const Value t112060 = ({ const Value t112058 = T5_53915; ({ const Value t112059[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t112058, NM(176), SITE(73896), t112059, uint32_t(1)); }); }); set(c2_53916, NM(173), t112060, SITE(73897)); t112060; });
(void)({ const double t112061 = Jmax(0.9, (0.16 * num(m3_53920))); set(c2_53916, NM(177), Value(t112061), SITE(73898)); t112061; });
(void)({ const Value t112062 = c2_53916; invoke(t112062, NM(178), SITE(73899), nullptr, uint32_t(0)); });
(void)({ const Value t112063 = c2_53916; invoke(t112063, NM(174), SITE(73900), nullptr, uint32_t(0)); });
(void)({ const Value t112064 = c2_53916; ({ const Value t112065[] = {get(element(l_53914, 0.0), NM(7), SITE(73901)), Value(({ Value t112066 = get(element(l_53914, 0.0), NM(8), SITE(73902)); (num(t112066) - (H6_53924 * num(m3_53920))); }))}; invoke(t112064, NM(181), SITE(73903), t112065, uint32_t(2)); }); });
for (Walk t112067(l_53914); t112067.next();) { Value p_53927 = t112067.now();
(void)({ const Value t112068 = c2_53916; ({ const Value t112069[] = {get(p_53927, NM(7), SITE(73904)), Value(({ Value t112070 = get(p_53927, NM(8), SITE(73905)); (num(t112070) - (H6_53924 * num(m3_53920))); }))}; invoke(t112068, NM(180), SITE(73906), t112069, uint32_t(2)); }); });
}
if (equal(get(element(l_53914, 0.0), NM(135), SITE(73907)), Value(0.0))) {
{
(void)({ const Value t112071 = c2_53916; ({ const Value t112072[] = {get(element(l_53914, 0.0), NM(7), SITE(73908)), Value(({ Value t112073 = get(element(l_53914, 0.0), NM(8), SITE(73909)); (num(t112073) - (H6_53924 * num(m3_53920))); }))}; invoke(t112071, NM(181), SITE(73910), t112072, uint32_t(2)); }); });
(void)({ const Value t112074 = c2_53916; ({ const Value t112075[] = {Value(({ Value t112076 = get(element(l_53914, 0.0), NM(7), SITE(73911)); (num(t112076) - (3.0 * num(m3_53920))); })), get(element(l_53914, 0.0), NM(8), SITE(73912))}; invoke(t112074, NM(180), SITE(73913), t112075, uint32_t(2)); }); });
}
}
(void)({ const Value t112077 = get(T5_53915, NM(254), SITE(73914)); set(c2_53916, NM(173), t112077, SITE(73915)); t112077; });
(void)({ const double t112078 = 0.7; set(c2_53916, NM(177), Value(t112078), SITE(73916)); t112078; });
(void)({ const Value t112079 = c2_53916; invoke(t112079, NM(178), SITE(73917), nullptr, uint32_t(0)); });
if ((on13_53923 < 0.04)) {
return undefined;
}
double h4_53925 = (H6_53924 * Jmin(1.0, (on13_53923 * 1.05)));
(void)({ const Value t112080 = c2_53916; invoke(t112080, NM(174), SITE(73918), nullptr, uint32_t(0)); });
for (Walk t112081(l_53914); t112081.next();) { Value p_53928 = t112081.now();
{
double w_53929 = ((0.16 + (0.3 * on13_53923)) * num(m3_53920)); double lean5_53930 = (((truthy(double(i32(num(get(p_53928, NM(135), SITE(73919)))) & i32(1.0))) ? 1.0 : (-1.0)) * 0.35) * num(m3_53920)); double n3_53931 = 7.0;
{ double e_53932 = 0.0;
for (; (e_53932 <= n3_53931); (e_53932 = (e_53932 + 1.0))) {
{
double u_53933 = (e_53932 / n3_53931);
(void)({ const Value t112083 = c2_53916; const Value t112084 = element(t112083, (truthy(e_53932) ? TX(106) : TX(107))); ({ const Value t112085[] = {Value(({ Value t112087 = add(get(p_53928, NM(7), SITE(73920)), Value((lean5_53930 * u_53933))); (num(t112087) - ((w_53929 * (0.55 + (0.5 * num(({ const Value t112086[] = {get(p_53928, NM(135), SITE(73921)), Value(e_53932), get(T5_53915, NM(251), SITE(73922))}; call(G.hash_228, undefined, t112086, uint32_t(3)); }))))) * (0.6 + (0.6 * u_53933)))); })), Value(({ Value t112088 = get(p_53928, NM(8), SITE(73923)); (num(t112088) - ((u_53933 * h4_53925) * num(m3_53920))); }))}; call(t112084, t112083, t112085, uint32_t(2)); }); });
}
} }
{ double e_53934 = n3_53931;
for (; (e_53934 >= 0.0); (e_53934 = (e_53934 - 1.0))) {
{
double u_53935 = (e_53934 / n3_53931);
(void)({ const Value t112090 = c2_53916; ({ const Value t112091[] = {({ Value t112093 = add(get(p_53928, NM(7), SITE(73924)), Value((lean5_53930 * u_53935))); add(t112093, Value(((w_53929 * (0.55 + (0.5 * num(({ const Value t112092[] = {get(p_53928, NM(135), SITE(73925)), Value(e_53934), add(get(T5_53915, NM(251), SITE(73926)), Value(1.0))}; call(G.hash_228, undefined, t112092, uint32_t(3)); }))))) * (0.6 + (0.6 * u_53935))))); }), Value(({ Value t112094 = get(p_53928, NM(8), SITE(73927)); (num(t112094) - ((u_53935 * h4_53925) * num(m3_53920))); }))}; invoke(t112090, NM(180), SITE(73928), t112091, uint32_t(2)); }); });
}
} }
(void)({ const Value t112095 = c2_53916; invoke(t112095, NM(179), SITE(73929), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t112104 = ({ const Value t112096[] = {({ const Value t112097[] = {({ const Value t112098 = K_53913; ({ const Value t112099[] = {get(T5_53915, NM(133), SITE(73930)), ({ const Value t112100 = L3_53919; ({ const Value t112101[] = {({ const Value t112102[] = {listed({Value(104.0), Value(124.0), Value(74.0)}), listed({Value(134.0), Value(148.0), Value(91.0)}), ({ const Value t112103[] = {doy_53921, Value(215.0), Value(245.0)}; call(G.ease_227, undefined, t112103, uint32_t(3)); })}; call(mixc17_53918, undefined, t112102, uint32_t(3)); })}; invoke(t112100, NM(282), SITE(73931), t112101, uint32_t(1)); }); })}; invoke(t112098, NM(299), SITE(73932), t112099, uint32_t(2)); }); }), get(L3_53919, NM(78), SITE(73933)), Value((0.35 * num(get(L3_53919, NM(218), SITE(73934)))))}; call(mixc17_53918, undefined, t112097, uint32_t(3)); })}; call(css12_53917, undefined, t112096, uint32_t(1)); }); set(c2_53916, NM(25), t112104, SITE(73935)); t112104; });
(void)({ const Value t112105 = c2_53916; invoke(t112105, NM(176), SITE(73936), nullptr, uint32_t(0)); });
if (less(m3_53920, Value(3.0), 1)) {
{
(void)({ const Value t112106 = get(T5_53915, NM(254), SITE(73937)); set(c2_53916, NM(173), t112106, SITE(73938)); t112106; });
(void)({ const double t112107 = 0.6; set(c2_53916, NM(177), Value(t112107), SITE(73939)); t112107; });
(void)({ const Value t112108 = c2_53916; invoke(t112108, NM(31), SITE(73940), nullptr, uint32_t(0)); });
(void)({ const Value t112109 = c2_53916; const Value t112111 = get(t112109, NM(45), SITE(73941)); const double t112112 = (num(t112111) * 0.35); set(t112109, NM(45), Value(t112112), SITE(73942)); t112112; });
(void)({ const Value t112113 = c2_53916; invoke(t112113, NM(178), SITE(73943), nullptr, uint32_t(0)); });
(void)({ const Value t112114 = c2_53916; invoke(t112114, NM(38), SITE(73944), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// species 18127
Value w8007(const Call& c) { (void)c;     Value r_54261 = c[0]; 
return (less(r_54261, Value(0.75), 0) ? listed({TX(86), Value(7.0), Value(13.0)}) : listed({TX(92), Value(1.5), Value(3.0)}));
}
// cranes 18924
Value w8056(const Call& c) { Globals& G = *now_; (void)c;     Value K_54494 = c[0]; Value q2_54495 = c[1]; Value T5_54496 = c[2]; 
Value doy_54497 = ({ const Value t113307[] = {K_54494}; call(G.doyOf_430, undefined, t113307, uint32_t(1)); });
double n3_54498 = (((less(doy_54497, Value(250.0), 1) && less(doy_54497, Value(320.0), 0)) || (less(doy_54497, Value(60.0), 1) && less(doy_54497, Value(95.0), 0))) ? 12.0 : 3.0); const Value t113308 = K_54494; needObject(t113308); Value c2_54499 = get(t113308, NM(154), SITE(74727));
{ double e_54500 = 0.0;
for (; (e_54500 < n3_54498); (e_54500 = (e_54500 + 1.0))) {
{
Value X_54501 = ({ Value t113313 = ({ Value t113310 = get(q2_54495, NM(77), SITE(74728)); add(t113310, Value(((e_54500 - (n3_54498 / 2.0)) * 3.0))); }); add(t113313, Value((2.0 * num(({ const Value t113311 = T5_54496; ({ const Value t113312[] = {Value(e_54500)}; invoke(t113311, NM(152), SITE(74729), t113312, uint32_t(1)); }); }))))); }); const Value t113316 = listOf(({ const Value t113314 = T5_54496; ({ const Value t113315[] = {X_54501}; invoke(t113314, NM(53), SITE(74730), t113315, uint32_t(1)); }); })); Value x_54502 = element(t113316, 0.0); Value y_54503 = element(t113316, 1.0); Value P15_54504 = ({ Value t113320 = ({ Obj* t113317 = object(3); copyInto(t113317, T5_54496); t113317->put(NM(7), x_54502); t113317->put(NM(8), y_54503); Value{t113317}; }); f128(K_54494, t113320, made(SHAPE(209), {Value((less(({ const Value t113318 = T5_54496; ({ const Value t113319[] = {Value((e_54500 + 20.0))}; invoke(t113318, NM(152), SITE(74731), t113319, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_54505 = ((std::sin(({ double t113321 = (num(get(K_54494, NM(148), SITE(74732))) * 0.3); (t113321 + (e_54500 * 2.2)); })) > 0.2) && !(e_54500 == 1.0));
(void)({ const Value t113322 = P15_54504; ({ const Value t113323[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t113322, NM(261), SITE(74733), t113323, uint32_t(3)); }); });
(void)({ const Value t113324 = P15_54504; ({ const Value t113325[] = {Value((-0.05)), Value(0.8), Value(0.36), Value(0.2), listed({Value(150.0), Value(152.0), Value(156.0)})}; invoke(t113324, NM(263), SITE(74734), t113325, uint32_t(5)); }); });
(void)({ const Value t113326 = P15_54504; ({ const Value t113327[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(96.0), Value(98.0), Value(104.0)}), Value(false)}; invoke(t113326, NM(260), SITE(74735), t113327, uint32_t(3)); }); });
(void)({ const Value t113328 = P15_54504; ({ const Value t113329[] = {listed({(eat_54505 ? listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.55), Value(0.74)}), listed({Value(0.62), Value(0.2)})}) : listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.34)})}))}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.5)}; invoke(t113328, NM(261), SITE(74736), t113329, uint32_t(3)); }); });
(void)({ const Value t113330 = P15_54504; ({ const Value t113331[] = {Value((eat_54505 ? 0.62 : 0.43)), Value((eat_54505 ? 0.16 : 1.36)), Value(0.06), listed({Value(180.0), Value(60.0), Value(52.0)}), Value(false)}; invoke(t113330, NM(246), SITE(74737), t113331, uint32_t(5)); }); });
}
} }
(void)({ c2_54499; undefined; });
return undefined;
}
// sledge 21286
Value w8173(const Call& c) { (void)c;     Value c2_55010 = c[0]; Value a2_55011 = c[1]; Value b_55012 = c[2]; Value y_55013 = c[3]; 
double m3_55014 = (num(add(a2_55011, b_55012)) / 2.0);
(void)({ const Value t114486 = c2_55010; ({ const Value t114487[] = {Value((m3_55014 - 0.6)), add(y_55013, Value(0.08))}; invoke(t114486, NM(181), SITE(75381), t114487, uint32_t(2)); }); });
(void)({ const Value t114488 = c2_55010; ({ const Value t114489[] = {Value((m3_55014 + 0.4)), add(y_55013, Value(0.08))}; invoke(t114488, NM(180), SITE(75382), t114489, uint32_t(2)); }); });
(void)({ const Value t114490 = c2_55010; ({ const Value t114491[] = {Value((m3_55014 + 0.65)), add(y_55013, Value(0.1)), Value((m3_55014 + 0.6)), add(y_55013, Value(0.36))}; invoke(t114490, NM(227), SITE(75383), t114491, uint32_t(4)); }); });
(void)({ const Value t114492 = c2_55010; ({ const Value t114493[] = {Value((m3_55014 - 0.55)), add(y_55013, Value(0.3))}; invoke(t114492, NM(181), SITE(75384), t114493, uint32_t(2)); }); });
(void)({ const Value t114494 = c2_55010; ({ const Value t114495[] = {Value((m3_55014 + 0.5)), add(y_55013, Value(0.3))}; invoke(t114494, NM(180), SITE(75385), t114495, uint32_t(2)); }); });
(void)({ const Value t114496 = c2_55010; ({ const Value t114497[] = {Value((m3_55014 - 0.4)), add(y_55013, Value(0.08))}; invoke(t114496, NM(181), SITE(75386), t114497, uint32_t(2)); }); });
(void)({ const Value t114498 = c2_55010; ({ const Value t114499[] = {Value((m3_55014 - 0.4)), add(y_55013, Value(0.3))}; invoke(t114498, NM(180), SITE(75387), t114499, uint32_t(2)); }); });
(void)({ const Value t114500 = c2_55010; ({ const Value t114501[] = {Value((m3_55014 + 0.2)), add(y_55013, Value(0.08))}; invoke(t114500, NM(181), SITE(75388), t114501, uint32_t(2)); }); });
(void)({ const Value t114502 = c2_55010; ({ const Value t114503[] = {Value((m3_55014 + 0.2)), add(y_55013, Value(0.3))}; invoke(t114502, NM(180), SITE(75389), t114503, uint32_t(2)); }); });
return undefined;
}
// function 25587
Value w8483(const Call& c) { (void)c;   const Value m3_56708 = c.fn->held_()[0]; const Value o_56696 = c.fn->held_()[1];  Value h4_56733 = c[0]; 
return Value(((!truthy(({ const Value t119627 = get(h4_56733, NM(286), SITE(81012)); !truthy(t119627) ? t119627 : m3_56708; })) && (({ double t119629 = ({ Value t119628 = get(h4_56733, NM(77), SITE(81013)); (num(t119628) - num(get(o_56696, NM(77), SITE(81014)))); }); (t119629 * num(get(o_56696, NM(139), SITE(81015)))); }) > (-20.0))) && (({ double t119631 = ({ Value t119630 = get(h4_56733, NM(77), SITE(81016)); (num(t119630) - num(get(o_56696, NM(77), SITE(81017)))); }); (t119631 * num(get(o_56696, NM(139), SITE(81018)))); }) < 330.0)));
}
// partner 26155
Value w8544(const Call& c) { Globals& G = *now_; (void)c;     Value t_56884 = c[0]; 
double b_56885 = (num(t_56884) * 3.4);
return made(SHAPE(1426), {Value((0.08 * num(({ const Value t119907[] = {Value(b_56885)}; call(G.sin2_1004, undefined, t119907, uint32_t(1)); })))), Value(0.88), Value(0.02), listed({Value(0.42), Value(0.02)}), listed({Value(0.3), Value((-0.2))}), listed({listed({Value(0.1), Value((0.05 * num(({ const Value t119908[] = {Value(0.0), ({ const Value t119909[] = {Value(b_56885)}; call(G.sin2_1004, undefined, t119909, uint32_t(1)); })}; call(G.max2_1007, undefined, t119908, uint32_t(2)); }))))}), listed({Value((-0.08)), Value((0.05 * num(({ const Value t119910[] = {Value(0.0), Value((-num(({ const Value t119911[] = {Value(b_56885)}; call(G.sin2_1004, undefined, t119911, uint32_t(1)); }))))}; call(G.max2_1007, undefined, t119910, uint32_t(2)); }))))})})});
}
// function 29534
Value w8663(const Call& c) { Globals& G = *now_; (void)c;     Value X_57176 = c[0]; 
return ({ const Value t120425[] = {G.TOP2_1098, X_57176}; call(G.at3_1100, undefined, t120425, uint32_t(2)); });
}
// function 30491
Value w8725(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_57435 = c[0]; 
return ({ const Value t120901 = ({ const Value t120899 = get(self, NM(1458), SITE(81721)); ({ const Value t120900[] = {element(q2_57435, 0.0)}; invoke(t120899, NM(57), SITE(81722), t120900, uint32_t(1)); }); }); !truthy(t120901) ? t120901 : Value(!truthy(element(q2_57435, 2.0))); });
}
// into 30653
Value w8746(const Call& c) { Globals& G = *now_; (void)c;     Value len2_57492 = c[0]; Value t121001 = c[1]; if (t121001.undef()) t121001 = Value(3.0); Value shift_57493 = t121001; 
Value k_57494 = add(add(Value(Jround((num(len2_57492) * 5.0))), TX(220)), shift_57493);
Value n3_57495 = ({ const Value t121002 = G.into__1180; ({ const Value t121003[] = {k_57494}; invoke(t121002, NM(191), SITE(81781), t121003, uint32_t(1)); }); });
if (({ Value t121004 = n3_57495; equal(t121004, ({ 0.0; undefined; })); })) {
{
(void)(n3_57495 = Value(99.0));
double w_57496 = (less(len2_57492, Value(5.4), 0) ? 1.8 : (less(len2_57492, Value(6.6), 0) ? 2.1 : 2.5)); Value T5_57497 = listed({made(SHAPE(1458), {({ const Value t121005[] = {Value(0.0), get(G.STOP_774, NM(879), SITE(81782)), Value(4.6), Value(1.9)}; call(G.box3_1172, undefined, t121005, uint32_t(4)); })})});
{ double s2_57498 = (-4.0);
for (; (s2_57498 < 14.0); (void)(s2_57498 = (s2_57498 + 0.25))) {
{
Value rec_57499 = Value(array()); Value q2_57500 = ({ Value t121007 = made(SHAPE(1459), {Value(s2_57498), add(get(G.STOP_774, NM(879), SITE(81783)), shift_57493), Value(0.0), len2_57492, Value(0.0), Value(w_57496)}); Value t121008 = get(G.STOP_774, NM(879), SITE(81784)); f781(t121007, t121008, Value(0.0), T5_57497, Value(40.0), 0.0, ({ 0.0; undefined; }), rec_57499, undefined); });
if (({ Value t121009 = get(q2_57500, NM(885), SITE(81785)); !equal(t121009, ({ 0.0; undefined; })); })) {
{
(void)(n3_57495 = Value(({ double t121010 = (num(get(rec_57499, NM(75), SITE(81786))) - 2.3); (t121010 - (num(len2_57492) / 2.0)); })));
break;
}
}
}
} }
(void)({ const Value t121011 = G.into__1180; ({ const Value t121012[] = {k_57494, n3_57495}; invoke(t121011, NM(194), SITE(81787), t121012, uint32_t(2)); }); });
}
}
return n3_57495;
}
// rows 31348
Value w8802(const Call& c) { (void)c;     Value x02_57666 = c[0]; Value x12_57667 = c[1]; Value l_57668 = c[2]; 
return ({ const Value t121597 = l_57668; ({ const Value t121598[] = {Value(function(w8803, "", 1, {x02_57666, x12_57667}, 2))}; invoke(t121597, NM(16), SITE(82300), t121598, uint32_t(1)); }); });
}
// function 31488
Value w8817(const Call& c) { (void)c;   const Value B13_57734 = c.fn->held_()[0]; const Value x_57756 = c.fn->held_()[1]; const double w_57750 = num(c.fn->held_()[2]); const Value P15_57736 = c.fn->held_()[3]; const double t_57751 = num(c.fn->held_()[4]); const Value n3_57758 = c.fn->held_()[5];  Value c2_57767 = c[0]; Value e_57768 = c[1]; 
return ({ double t121884 = (num(e_57768) * 0.6); f8816(t121884, ((num(e_57768) * 0.6) + 0.6), 6.05, 7.25, c2_57767, B13_57734, x_57756, w_57750, P15_57736, t_57751, n3_57758); });
}
// function 34365
static Sleeper g8961(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value car3_58375 = c.fn->held_()[0]; const Value S37_58373 = c.fn->held_()[1]; const Value p_58377 = c.fn->held_()[2]; const Value o_58376 = c.fn->held_()[3];  
while (truthy(({ const Value t124089 = ({ const bool t124088 = less(get(car3_58375, NM(7), SITE(84091)), Value(85.0), 0); !t124088 ? Value(t124088) : ({ const Value t124086 = get(get(get(S37_58373, NM(896), SITE(84092)), NM(1425), SITE(84093)), NM(198), SITE(84094)); ({ const Value t124087[] = {get(car3_58375, NM(251), SITE(84095))}; invoke(t124086, NM(292), SITE(84096), t124087, uint32_t(1)); }); }); }); !truthy(t124089) ? t124089 : Value(!truthy(get(p_58377, NM(955), SITE(84097)))); }))) {
{
(void)({ const Value t124092 = ({ Value t124091 = get(car3_58375, NM(7), SITE(84098)); add(t124091, ({ const Value t124090 = get(o_58376, NM(252), SITE(84099)); truthy(t124090) ? t124090 : Value(0.0); })); }); set(p_58377, NM(7), t124092, SITE(84100)); t124092; });
(void)({ const double t124093 = (num(get(car3_58375, NM(133), SITE(84101))) - 0.1); set(p_58377, NM(133), Value(t124093), SITE(84102)); t124093; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t124094 = true; set(p_58377, NM(955), Value(t124094), SITE(84103)); t124094; });
co_return undefined;
}
Value w8961(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8961(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deep 38696
Value w9084(const Call& c) { (void)c;     Value x_58721 = c[0]; Value z_58722 = c[1]; Value b_58723 = c[2]; Value X_58724 = c[3]; Value Z6_58725 = c[4]; Value w_58726 = c[5]; Value d_58727 = c[6]; 
double u_58728 = ((num(x_58721) - num(X_58724)) / num(w_58726)); double v_58729 = ((num(z_58722) - num(Z6_58725)) / num(d_58727));
return Value(((u_58728 * u_58728) + (v_58729 * v_58729)));
}
// home 39025
static Sleeper g9104(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value o_58813 = c[0]; 
Value P15_58814 = get(get(self, NM(896), SITE(85943)), NM(956), SITE(85944)); Value R4_58815 = get(get(self, NM(896), SITE(85945)), NM(435), SITE(85946));
(void)(co_await Each{({ const Value t126599 = self; ({ const Value t126600[] = {({ const Value t126601 = get(P15_58814, NM(886), SITE(85947)); !t126601.none() ? t126601 : Value(0.0); }), get(G.Z2_1350, NM(356), SITE(85948)), o_58813}; invoke(t126599, NM(945), SITE(85949), t126600, uint32_t(3)); }); })});
if (truthy(R4_58815)) {
{
(void)({ const Value t126602 = get(self, NM(631), SITE(85950)); ({ const Value t126603[] = {TX(1191), Value((-22.0)), self}; invoke(t126602, NM(930), SITE(85951), t126603, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126604 = self; ({ const Value t126605[] = {get(get(R4_58815, NM(236), SITE(85952)), NM(104), SITE(85953)), add(get(G.IN_1209, NM(562), SITE(85954)), Value(0.1)), ({ Obj* t126606 = object(2); copyInto(t126606, o_58813); t126606->put(NM(447), Value(true)); Value{t126606}; })}; invoke(t126604, NM(945), SITE(85955), t126605, uint32_t(3)); }); })});
}
}
(void)({ const bool t126607 = true; set(self, NM(955), Value(t126607), SITE(85956)); t126607; });
co_return undefined;
}
Value w9104(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9104(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// also 39260
Value w9131(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gen_58914 = c[0]; 
Value q2_58915 = made(SHAPE(1499), {gen_58914, Value(false)});
(void)({ const Value t126939 = get(self, NM(1520), SITE(86209)); ({ const Value t126940[] = {q2_58915}; invoke(t126939, NM(2), SITE(86210), t126940, uint32_t(1)); }); });
if (truthy(get(({ const Value t126941 = get(q2_58915, NM(969), SITE(86211)); invoke(t126941, NM(514), SITE(86212), nullptr, uint32_t(0)); }), NM(885), SITE(86213)))) {
(void)({ const bool t126942 = true; set(q2_58915, NM(885), Value(t126942), SITE(86214)); t126942; });
}
return q2_58915;
}
// function 39584
Value w9179(const Call& c) { (void)c;     Value g_59040 = c[0]; 
return ({ const Value t127449 = get(g_59040, NM(1299), SITE(86729)); !truthy(t127449) ? t127449 : Value(!truthy(get(g_59040, NM(955), SITE(86730)))); });
}
// before 39621
Value w9186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_59057 = ({ const Value t127499 = self; ({ const Value t127500[] = {Value(0.0), G.CALM_1359}; invoke(t127499, NM(946), SITE(86772), t127500, uint32_t(2)); }); });
if (!truthy(p_59057)) {
return undefined;
}
Value S37_59058 = ({ const Value t127501 = self; ({ const Value t127502[] = {p_59057, get(p_59057, NM(853), SITE(86773))}; invoke(t127501, NM(919), SITE(86774), t127502, uint32_t(2)); }); }); double T5_59059 = (6.0 + (40.0 * num(({ const Value t127503 = self; invoke(t127503, NM(1295), SITE(86775), nullptr, uint32_t(0)); }))));
{ try {
{ double t_59060 = 0.0;
for (; truthy(({ const bool t127508 = (t_59060 < T5_59059); !t127508 ? Value(t127508) : ({ const Value t127506 = get(self, NM(2901), SITE(86776)); ({ const Value t127507[] = {S37_59058}; invoke(t127506, NM(292), SITE(86777), t127507, uint32_t(1)); }); }); })); (void)(t_59060 = (t_59060 + 0.1))) {
{
(void)({ const Value t127509 = self; const Value t127511 = get(t127509, NM(147), SITE(86778)); const Value t127512 = add(t127511, Value(0.1)); set(t127509, NM(147), t127512, SITE(86779)); t127512; });
if (!truthy(({ const Value t127513 = S37_59058; ({ const Value t127514[] = {Value(0.1)}; invoke(t127513, NM(413), SITE(86780), t127514, uint32_t(1)); }); }))) {
(void)({ const Value t127515 = self; ({ const Value t127516[] = {S37_59058}; invoke(t127515, NM(75), SITE(86781), t127516, uint32_t(1)); }); });
}
}
} }
}
 catch (Thrown& t127504) { (void)t127504; Value e_59061 = t127504.v;
(void)({ const Value t127517 = self; ({ const Value t127518[] = {S37_59058}; invoke(t127517, NM(75), SITE(86782), t127518, uint32_t(1)); }); });
if (truthy(get(self, NM(2903), SITE(86783)))) {
throw Thrown{({ const Value t127519 = global(NM(50), SITE(86784)); ({ const Value t127520[] = {e_59061, made(SHAPE(1506), {get(p_59057, NM(49), SITE(86785))})}; invoke(t127519, NM(443), SITE(86786), t127520, uint32_t(2)); }); })};
}
} }
(void)({ const double t127521 = 0.0; set(get(self, NM(951), SITE(86787)), NM(54), Value(t127521), SITE(86788)); t127521; });
return undefined;
}
// behind 39743
Value w9216(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_59151 = c[0]; Value z_59152 = c[1]; Value half5_59153 = c[2]; Value X_59154 = c[3]; Value Z03_59155 = c[4]; Value h4_59156 = c[5]; 
const Value t127754 = get(self, NM(832), SITE(87038)); needObject(t127754); Value s2_59157 = get(t127754, NM(77), SITE(87039)); Value dz_59158 = get(t127754, NM(300), SITE(87040)); double k_59159 = (1.0 / num(add(z_59152, dz_59158))); double K_59160 = (1.0 / num(add(Z03_59155, dz_59158))); double a2_59161 = (((num(x_59151) - num(half5_59153)) - num(s2_59157)) * k_59159); double b_59162 = ((num(add(x_59151, half5_59153)) - num(s2_59157)) * k_59159); double A3_59163 = (((num(X_59154) - num(h4_59156)) - num(s2_59157)) * K_59160); double B13_59164 = ((num(add(X_59154, h4_59156)) - num(s2_59157)) * K_59160);
return ({ const Value t127755[] = {Value((({ Value t127758 = ({ const Value t127756[] = {Value(b_59162), Value(B13_59164)}; call(G.min8_1342, undefined, t127756, uint32_t(2)); }); (num(t127758) - num(({ const Value t127757[] = {Value(a2_59161), Value(A3_59163)}; call(G.max8_1343, undefined, t127757, uint32_t(2)); }))); }) / (b_59162 - a2_59161))), Value(0.0), Value(1.0)}; call(G.clamp6_1348, undefined, t127755, uint32_t(3)); });
}
// inside 39792
Value w9225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_59198 = c[0]; Value z_59199 = c[1]; 
Value P15_59200 = get(get(self, NM(956), SITE(87108)), NM(77), SITE(87109));
return ({ const Value t127831 = ({ const Value t127829 = get(get(self, NM(1425), SITE(87110)), NM(198), SITE(87111)); ({ const Value t127830[] = {Value(function(w9226, "", 1, {x_59198, P15_59200, z_59199}, 2))}; invoke(t127829, NM(370), SITE(87112), t127830, uint32_t(1)); }); }); truthy(t127831) ? t127831 : null; });
}
// smoke 40280
Value w9311(const Call& c) { Globals& G = *now_; (void)c;     Value K_59715 = c[0]; Value a2_59716 = c[1]; Value x_59717 = c[2]; Value y_59718 = c[3]; Value m3_59719 = c[4]; Value t_59720 = c[5]; 
Value P15_59721 = ({ const Value t128645[] = {K_59715, a2_59716, x_59717, y_59718, m3_59719}; call(G.pen2_1366, undefined, t128645, uint32_t(5)); });
(void)({ const Value t128646 = get(K_59715, NM(154), SITE(87555)); invoke(t128646, NM(31), SITE(87556), nullptr, uint32_t(0)); });
{ double i_59722 = 0.0;
for (; (i_59722 < 7.0); (i_59722 = (i_59722 + 1.0))) {
{
Value u_59723 = ({ Value t128648 = get(K_59715, NM(148), SITE(87557)); f60(t128648, 0.3, i_59722, Value(7.0), undefined); });
(void)({ Value t128652 = get(K_59715, NM(154), SITE(87559)); ({ const double t128651 = ({ Value t128650 = ({ const Value t128649 = get(a2_59716, NM(978), SITE(87558)); truthy(t128649) ? t128649 : Value(0.35); }); (num(t128650) * (1.0 - num(u_59723))); }); set(t128652, NM(45), Value(t128651), SITE(87560)); t128651; }); });
(void)({ const Value t128653 = P15_59721; ({ const Value t128654[] = {Value(({ double t128656 = (0.25 * std::sin(({ double t128655 = (num(u_59723) * 5.0); (t128655 + (i_59722 * 2.0)); }))); (t128656 + (num(u_59723) * 0.5)); })), ({ Value t128658 = ({ const Value t128657 = get(a2_59716, NM(197), SITE(87561)); truthy(t128657) ? t128657 : Value(0.9); }); add(t128658, Value((num(u_59723) * 2.0))); }), Value((0.12 + (0.35 * num(u_59723)))), ({ const Value t128659[] = {({ const Value t128660 = get(a2_59716, NM(165), SITE(87562)); truthy(t128660) ? t128660 : TX(402); })}; call(t_59720, undefined, t128659, uint32_t(1)); }), Value(false)}; invoke(t128653, NM(246), SITE(87563), t128654, uint32_t(5)); }); });
}
} }
(void)({ const Value t128661 = get(K_59715, NM(154), SITE(87564)); invoke(t128661, NM(38), SITE(87565), nullptr, uint32_t(0)); });
return undefined;
}
// siren 40315
Value w9315(const Call& c) { Globals& G = *now_; (void)c;     Value K_59748 = c[0]; Value a2_59749 = c[1]; Value x_59750 = c[2]; Value y_59751 = c[3]; Value m3_59752 = c[4]; 
Value P15_59753 = ({ const Value t128694[] = {K_59748, a2_59749, x_59750, y_59751, m3_59752}; call(G.pen2_1366, undefined, t128694, uint32_t(5)); }); bool b_59754 = (Jmod((num(get(K_59748, NM(148), SITE(87592))) * 3.0), 1.0) < 0.5);
for (Walk t128695(listed({listed({Value((-0.25)), listed({Value(76.0), Value(141.0), Value(255.0)})}), listed({Value(0.25), (b_59754 ? listed({Value(255.0), Value(60.0), Value(50.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)}))})})); t128695.next();) { const Value t128696 = listOf(t128695.now()); Value d_59755 = element(t128696, 0.0); Value q2_59756 = element(t128696, 1.0);
{
(void)({ const Value t128697 = P15_59753; ({ const Value t128698[] = {d_59755, ({ const Value t128699 = get(a2_59749, NM(197), SITE(87593)); truthy(t128699) ? t128699 : Value(1.55); }), Value(0.5), ({ const Value t128700 = K_59748; ({ const Value t128701[] = {q2_59756, Value(((less(d_59755, Value(0.0), 1) == b_59754) ? 0.3 : 0.08))}; invoke(t128700, NM(248), SITE(87594), t128701, uint32_t(2)); }); }), Value(false)}; invoke(t128697, NM(246), SITE(87595), t128698, uint32_t(5)); }); });
(void)({ const Value t128702 = P15_59753; ({ const Value t128703[] = {d_59755, ({ const Value t128704 = get(a2_59749, NM(197), SITE(87596)); truthy(t128704) ? t128704 : Value(1.55); }), Value(0.09), ({ const Value t128705 = K_59748; ({ const Value t128706[] = {q2_59756, Value(((less(d_59755, Value(0.0), 1) == b_59754) ? 1.0 : 0.4))}; invoke(t128705, NM(248), SITE(87597), t128706, uint32_t(2)); }); }), Value(false)}; invoke(t128702, NM(246), SITE(87598), t128703, uint32_t(5)); }); });
}
}
return undefined;
}
// kite 40346
Value w9319(const Call& c) { Globals& G = *now_; (void)c;     Value K_59780 = c[0]; Value a2_59781 = c[1]; Value x_59782 = c[2]; Value y_59783 = c[3]; Value m3_59784 = c[4]; Value t_59785 = c[5]; Value line8_59786 = c[6]; 
Value P15_59787 = ({ const Value t128749[] = {K_59780, a2_59781, x_59782, y_59783, m3_59784, line8_59786}; call(G.pen2_1366, undefined, t128749, uint32_t(6)); }); double s2_59788 = std::sin((num(get(K_59780, NM(148), SITE(87629))) * 1.4)); double X_59789 = (2.6 + (0.5 * s2_59788)); double Y_59790 = (4.2 + (0.3 * std::cos((num(get(K_59780, NM(148), SITE(87630))) * 1.9))));
(void)({ const Value t128750 = P15_59787; ({ const Value t128751[] = {listed({listed({Value(0.0), Value(1.3)}), listed({Value(X_59789), Value(Y_59790)})}), ({ const Value t128752 = K_59780; ({ const Value t128753[] = {listed({Value(230.0), Value(230.0), Value(225.0)}), Value(0.5)}; invoke(t128752, NM(248), SITE(87631), t128753, uint32_t(2)); }); }), Value(0.008)}; invoke(t128750, NM(48), SITE(87632), t128751, uint32_t(3)); }); });
(void)({ const Value t128754 = P15_59787; ({ const Value t128755[] = {listed({listed({Value(X_59789), Value((Y_59790 + 0.45))}), listed({Value((X_59789 + 0.3)), Value(Y_59790)}), listed({Value(X_59789), Value((Y_59790 - 0.5))}), listed({Value((X_59789 - 0.3)), Value(Y_59790)})}), ({ const Value t128756[] = {TX(885)}; call(t_59785, undefined, t128756, uint32_t(1)); })}; invoke(t128754, NM(293), SITE(87633), t128755, uint32_t(2)); }); });
(void)({ const Value t128757 = P15_59787; ({ const Value t128758[] = {listed({listed({Value(X_59789), Value((Y_59790 - 0.5))}), listed({Value(((X_59789 - 0.25) + (0.1 * s2_59788))), Value((Y_59790 - 0.95))}), listed({Value((X_59789 - 0.1)), Value((Y_59790 - 1.4))})}), ({ const Value t128759[] = {TX(431)}; call(t_59785, undefined, t128759, uint32_t(1)); })}; invoke(t128757, NM(48), SITE(87634), t128758, uint32_t(2)); }); });
return undefined;
}
// first 43448
Value w9429(const Call& c) { Globals& G = *now_; (void)c;     Value i_60367 = c[0]; 
return ({ const Value t130197 = element(G.FIRST_1446, i_60367); !t130197.none() ? t130197 : Value(0.0); });
}
// function 49178
Value w9745(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_61549 = c.fn->held_()[0]; const Value s1_61550 = c.fn->held_()[1]; const Value ph_61543 = c.fn->held_()[2]; const double ca_61546 = num(c.fn->held_()[3]); const double sa_61547 = num(c.fn->held_()[4]); const Value k_61548 = c.fn->held_()[5];  Value U2_61551 = c[0]; Value Z6_61552 = c[1]; Value lod_61553 = c[2]; 
Value m3_61554 = ({ const Value t132247[] = {add(Value((num(U2_61551) * 0.1)), s0_61549), ({ Value t132248 = add(Value((num(Z6_61552) * 0.1)), s1_61550); add(t132248, Value((num(ph_61543) * 0.004))); })}; call(G.fb_1560, undefined, t132247, uint32_t(2)); }); double w_61555 = (0.06 * num(m3_61554)); double x_61556 = (({ double t132249 = (num(U2_61551) * ca_61546); (t132249 + (num(Z6_61552) * sa_61547)); }) + w_61555); double y_61557 = (({ double t132250 = ((-num(U2_61551)) * sa_61547); (t132250 + (num(Z6_61552) * ca_61546)); }) + w_61555); Value g_61558 = ({ const Value t132251[] = {add(Value(((x_61556 * num(k_61548)) * 0.16)), s0_61549), add(Value(((y_61557 * num(k_61548)) * 0.085)), s1_61550)}; call(G.wo_1561, undefined, t132251, uint32_t(2)); }); double wave_61559 = (0.5 + (0.5 * std::sin(({ double t132252 = ((y_61557 * num(k_61548)) * 1.55); (t132252 + (5.0 * num(m3_61554))); })))); double q2_61560 = ({ double t132253 = (((num(g_61558) * 0.8) + (0.2 * wave_61559)) - 0.5); (t132253 + (0.14 * num(m3_61554))); }); Value big3_61561 = ({ const Value t132254[] = {({ Value t132257 = ({ const Value t132255[] = {add(Value((num(U2_61551) * 0.16)), s1_61550), add(Value((num(Z6_61552) * 0.16)), s0_61549)}; call(G.fb_1560, undefined, t132255, uint32_t(2)); }); add(t132257, Value((0.25 * num(({ const Value t132256[] = {Value((num(U2_61551) * 0.6)), add(Value((num(Z6_61552) * 0.6)), s1_61550)}; call(G.fb_1560, undefined, t132256, uint32_t(2)); }))))); }), Value((-0.2)), Value(0.3)}; call(G.ease_227, undefined, t132254, uint32_t(3)); });
(void)(G.A_1562 = Value((num(({ const Value t132258[] = {Value(0.36), ({ const Value t132259[] = {Value(q2_61560), Value((-0.04)), Value(0.34)}; call(G.ease_227, undefined, t132259, uint32_t(3)); }), lod_61553}; call(G.mix3_225, undefined, t132258, uint32_t(3)); })) * num(big3_61561))));
(void)(G.H2_1563 = Value((0.012 * q2_61560)));
(void)(G.O_1564 = Value((0.16 * (1.0 - num(g_61558)))));
return undefined;
}
// state 51204
Value w9858(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_62165 = c[0]; 
const Value t133984 = o_62165; needObject(t133984); Value t133985 = get(t133984, NM(1208), SITE(90924)); if (t133985.undef()) t133985 = Value(0.0); Value storm_62166 = t133985; Value t133986 = get(t133984, NM(1368), SITE(90925)); if (t133986.undef()) t133986 = Value(0.0); Value twister_62167 = t133986; Value t133987 = get(t133984, NM(128), SITE(90926)); if (t133987.undef()) t133987 = Value(0.0); Value rain2_62168 = t133987; Value t133988 = get(t133984, NM(918), SITE(90927)); if (t133988.undef()) t133988 = Value(0.0); Value snowy7_62169 = t133988;
return made(SHAPE(1598), {({ const Value t133989[] = {Value(Jmax(num(storm_62166), (0.95 * num(({ const Value t133990[] = {twister_62167, Value(0.4), Value(1.0)}; call(G.ease_227, undefined, t133990, uint32_t(3)); })))))}; call(G.clamp4_224, undefined, t133989, uint32_t(1)); }), Value((num(rain2_62168) * (1.0 - num(snowy7_62169)))), Value((num(rain2_62168) * num(snowy7_62169))), Value(less(get(o_62165, NM(129), SITE(90928)), Value(3.0), 0))});
}
// gnome 51504
Value w9879(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62301 = c[0]; Value e_62302 = c[1]; Value c2_62303 = c[2]; Value P15_62304 = c[3]; Value t_62305 = c[4]; 
(void)({ const Value t134454 = c2_62303; ({ const Value t134455[] = {Value((0.16 * std::sin((num(t_62305) * 1.6))))}; invoke(t134454, NM(583), SITE(91279), t134455, uint32_t(1)); }); });
(void)({ const Value t134456 = self; ({ const Value t134457[] = {c2_62303, P15_62304, Value(0.0), Value(1.25)}; invoke(t134456, NM(2974), SITE(91280), t134457, uint32_t(4)); }); });
return undefined;
}
// yard 51549
Value w9881(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62310 = c[0]; Value i_62311 = c[1]; 
Value y_62312 = ({ const Value t134516 = get(self, NM(2966), SITE(91318)); ({ const Value t134517[] = {i_62311}; invoke(t134516, NM(191), SITE(91319), t134517, uint32_t(1)); }); });
if (({ Value t134518 = y_62312; !equal(t134518, ({ 0.0; undefined; })); })) {
return y_62312;
}
double G17_62313 = 620.0; Value S37_62314 = get(get(self, NM(4), SITE(91320)), NM(131), SITE(91321)); double X_62315 = (num(({ Value t134520 = add(i_62311, Value(0.15)); add(t134520, Value((0.7 * num(({ const Value t134519[] = {S37_62314, Value(1301.0), i_62311}; call(G.hash_228, undefined, t134519, uint32_t(3)); }))))); })) * G17_62313); Value p_62316 = ({ const Value t134521 = get(self, NM(4), SITE(91322)); ({ const Value t134522[] = {Value(X_62315), Value(12.0)}; invoke(t134521, NM(53), SITE(91323), t134522, uint32_t(2)); }); }); Value R4_62317 = ({ const Value t134524 = ({ Value t134523 = get(K_62310, NM(389), SITE(91324)); element(t134523, get(p_62316, NM(393), SITE(91325))); }); truthy(t134524) ? t134524 : Value(object()); }); bool far7_62318 = less(({ const Value t134525[] = {({ const Value t134526 = get(self, NM(4), SITE(91326)); ({ const Value t134527[] = {Value(X_62315)}; invoke(t134526, NM(141), SITE(91327), t134527, uint32_t(1)); }); })}; call(G.farOf_243, undefined, t134525, uint32_t(1)); }), Value(41.0), 1); double z_62319 = (far7_62318 ? (62.0 + (6.0 * num(({ const Value t134528[] = {S37_62314, Value(1303.0), i_62311}; call(G.hash_228, undefined, t134528, uint32_t(3)); })))) : (45.0 + (5.0 * num(({ const Value t134529[] = {S37_62314, Value(1303.0), i_62311}; call(G.hash_228, undefined, t134529, uint32_t(3)); })))));
(void)(y_62312 = null);
if (truthy(({ const bool t134533 = (((((((less(({ const Value t134530[] = {S37_62314, Value(1302.0), i_62311}; call(G.hash_228, undefined, t134530, uint32_t(3)); }), Value(0.42), 0) && !truthy(get(p_62316, NM(471), SITE(91328)))) && !truthy(get(p_62316, NM(505), SITE(91329)))) && !truthy(get(p_62316, NM(124), SITE(91330)))) && !truthy(get(R4_62317, NM(477), SITE(91331)))) && !truthy(get(R4_62317, NM(433), SITE(91332)))) && !truthy(get(R4_62317, NM(124), SITE(91333)))) && less(get(p_62316, NM(40), SITE(91334)), Value(1500.0), 0)); !t134533 ? Value(t134533) : ({ const Value t134531 = K_62310; ({ const Value t134532[] = {Value(X_62315), Value(75.0)}; invoke(t134531, NM(320), SITE(91335), t134532, uint32_t(2)); }); }); }))) {
(void)(y_62312 = made(SHAPE(1601), {Value(X_62315), Value(z_62319), i_62311, ({ const Value t134534[] = {get(get(self, NM(4), SITE(91336)), NM(78), SITE(91337))}; call(G.LANDSCAPE_1660, undefined, t134534, uint32_t(1)); }), Value(function(w9882, "h", 1, {S37_62314, i_62311}, 2))}));
}
if (less(get(get(self, NM(2966), SITE(91338)), NM(192), SITE(91339)), Value(80.0), 1)) {
(void)({ const Value t134535 = get(self, NM(2966), SITE(91340)); invoke(t134535, NM(193), SITE(91341), nullptr, uint32_t(0)); });
}
(void)({ const Value t134536 = get(self, NM(2966), SITE(91342)); ({ const Value t134537[] = {i_62311, y_62312}; invoke(t134536, NM(194), SITE(91343), t134537, uint32_t(2)); }); });
return y_62312;
}
// shelter 51947
Value w9913(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62461 = c[0]; Value out10_62462 = c[1]; 
const Value t135119 = K_62461; needObject(t135119); Value here3_62463 = get(t135119, NM(145), SITE(91786)); Value time_62464 = get(t135119, NM(148), SITE(91787)); Value near13_62465 = get(t135119, NM(212), SITE(91788)); Value q2_62466 = ({ const Value t135122 = get(self, NM(581), SITE(91789)); truthy(t135122) ? t135122 : ({ const Value t135120 = self; ({ const Value t135121[] = {here3_62463}; invoke(t135120, NM(538), SITE(91790), t135121, uint32_t(1)); }); }); }); Value st4_62467 = ({ const Value t135123 = near13_62465; ({ const Value t135124[] = {Value(function(w9914, "", 1, {K_62461}, 2))}; invoke(t135123, NM(370), SITE(91791), t135124, uint32_t(1)); }); }); double wet7_62468 = ({ Value t135125 = get(q2_62466, NM(128), SITE(91792)); Jmax(num(t135125), (0.8 * num(get(here3_62463, NM(1281), SITE(91793))))); });
(void)({ const Value t135128 = ({ const Value t135126 = get(self, NM(1476), SITE(91794)); ({ const Value t135127[] = {Value(function(w9915, "", 1, {time_62464}, 2))}; invoke(t135126, NM(52), SITE(91795), t135127, uint32_t(1)); }); }); set(self, NM(1476), t135128, SITE(91796)); t135128; });
if (truthy(({ const Value t135131 = ({ const Value t135129 = st4_62467; !truthy(t135129) ? t135129 : Value((wet7_62468 > 0.28)); }); !truthy(t135131) ? t135131 : Value(!({ Value t135130 = get(self, NM(2980), SITE(91797)); less(t135130, add(time_62464, Value(40.0)), 1); })); }))) {
{
if (!less(get(self, NM(2980), SITE(91798)), time_62464, 1)) {
{
Value r_62471 = get(self, NM(1295), SITE(91799)); bool first3_62472 = (({ Value t135132 = get(self, NM(2980), SITE(91800)); equal(t135132, ({ 0.0; undefined; })); }) || ((num(time_62464) - num(get(self, NM(2980), SITE(91801)))) > 60.0));
(void)({ const Value t135134 = ({ Value t135133 = add(time_62464, Value(7.0)); add(t135133, Value((26.0 * num(call(r_62471, undefined, nullptr, uint32_t(0)))))); }); set(self, NM(2980), t135134, SITE(91802)); t135134; });
if ((!first3_62472 || less(call(r_62471, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
{
double side7_62473 = (less(call(r_62471, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0);
Value door4_62474 = ({ Value t135139 = get(st4_62467, NM(77), SITE(91803)); add(t135139, ({ const Value t135138 = ({ Value t135136; t135136 = ({ const Value t135137 = get(get(get(self, NM(4), SITE(91804)), NM(78), SITE(91805)), NM(540), SITE(91806)); if (t135137.none()) goto L135135; get(t135137, NM(886), SITE(91807)); }); L135135: t135136; }); !t135138.none() ? t135138 : Value(3.2); })); }); double edge5_62475 = ((side7_62473 < 0.0) ? (num(door4_62474) - num(get(K_62461, NM(142), SITE(91808)))) : (num(get(K_62461, NM(143), SITE(91809))) - num(door4_62474))); double a2_62476 = ({ double t135140 = (27.0 + (8.0 * num(call(r_62471, undefined, nullptr, uint32_t(0))))); Jmax(t135140, ((edge5_62475 + 3.0) + (3.0 * num(call(r_62471, undefined, nullptr, uint32_t(0)))))); });
if ((a2_62476 < 75.0)) {
(void)({ const Value t135141 = get(self, NM(1476), SITE(91810)); ({ const Value t135142[] = {made(SHAPE(1604), {door4_62474, time_62464, Value(side7_62473), Value((a2_62476 / 3.6)), Value(a2_62476), Value(double(i32((num(call(r_62471, undefined, nullptr, uint32_t(0))) * 90000.0)) | i32(0.0))), Value(24.6), Value(less(call(r_62471, undefined, nullptr, uint32_t(0)), Value(0.3), 0))})}; invoke(t135141, NM(2), SITE(91811), t135142, uint32_t(1)); }); });
}
}
}
}
}
}
} else {
if (!truthy(st4_62467)) {
(void)({ const Value t135143 = ({ 0.0; undefined; }); set(self, NM(2980), t135143, SITE(91812)); t135143; });
}
}
for (Walk t135144(get(self, NM(1476), SITE(91813))); t135144.next();) { Value e_62477 = t135144.now();
{
double v_62478 = 3.6; Value X_62479 = ({ Value t135147 = get(e_62477, NM(77), SITE(91814)); add(t135147, Value(({ Value t135146 = get(e_62477, NM(109), SITE(91815)); (num(t135146) * Jmax(0.0, ({ Value t135145 = get(e_62477, NM(120), SITE(91816)); (num(t135145) - (v_62478 * (num(time_62464) - num(get(e_62477, NM(1166), SITE(91817)))))); }))); }))); });
double left_62480 = ({ Value t135148 = get(e_62477, NM(550), SITE(91818)); (num(t135148) - (num(time_62464) - num(get(e_62477, NM(1166), SITE(91819))))); });
if ((left_62480 <= 0.0)) {
continue;
}
(void)({ const Value t135149 = out10_62462; ({ const Value t135150[] = {listed({get(e_62477, NM(133), SITE(91820)), Value(function(w9916, "", 0, {K_62461, Value(left_62480), X_62479, e_62477, time_62464, here3_62463, self}, 2))})}; invoke(t135149, NM(2), SITE(91821), t135150, uint32_t(1)); }); });
}
}
return undefined;
}
// herd 52323
Value w9947(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_62695 = c[0]; 
return ({ const Value t135632 = get(self, NM(1071), SITE(92248)); ({ const Value t135633[] = {o_62695}; invoke(t135632, NM(1473), SITE(92249), t135633, uint32_t(1)); }); });
}
// field 53084
Value w9999(const Call& c) { (void)c; Value self = c.self;     
return Value(1.0);
}
// sunFor 55619
Value w10211(const Call& c) { Globals& G = *now_; (void)c;     Value l_64322 = c[0]; 
if (less(l_64322, element(G.LX_1833, 0.0), 2)) {
return Value((-18.0));
}
double a2_64323 = 0.0; double b_64324 = (num(lengthOf(G.LX_1833, SITE(94478))) - 1.0);
if (less(l_64322, ({ Value t138845 = G.LX_1833; element(t138845, b_64324); }), 3)) {
return Value(66.0);
}
while ((({ double t138846 = b_64324; (t138846 - a2_64323); }) > 1.0)) {
{
double m3_64325 = double(i32(({ double t138847 = a2_64323; (t138847 + b_64324); })) >> (u32(1.0) & 31));
if (less(element(G.LX_1833, m3_64325), l_64322, 2)) { (void)(a2_64323 = m3_64325);
 } else { (void)(b_64324 = m3_64325);
 }
}
}
return Value(((-18.0) + (0.5 * ({ double t138853 = a2_64323; (t138853 + ({ double t138852 = (num(l_64322) - num(({ Value t138848 = G.LX_1833; element(t138848, a2_64323); }))); (t138852 / ({ Value t138851 = ({ Value t138849 = G.LX_1833; element(t138849, b_64324); }); (num(t138851) - num(({ Value t138850 = G.LX_1833; element(t138850, a2_64323); }))); })); })); }))));
}
// fir 56838
Value w10282(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64726 = c[0]; 
Value l_64727 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.015)), Value(0.08)})}); double n3_64728 = (4.0 + double(i32((num(({ const Value t139760[] = {s2_64726, Value(1.0)}; call(G.hash_228, undefined, t139760, uint32_t(2)); })) * 2.0)) | i32(0.0))); double w_64729 = (0.15 + (0.07 * num(({ const Value t139761[] = {s2_64726, Value(2.0)}; call(G.hash_228, undefined, t139761, uint32_t(2)); }))));
{ double i_64730 = 0.0;
for (; (i_64730 < n3_64728); (i_64730 = (i_64730 + 1.0))) {
{
double y_64731 = (0.08 + ((0.92 * i_64730) / n3_64728)); double q2_64732 = ({ double t139764 = (w_64729 * (1.0 - (i_64730 / n3_64728))); (t139764 * (0.9 + (0.25 * num(({ const Value t139763[] = {s2_64726, Value(i_64730), Value(3.0)}; call(G.hash_228, undefined, t139763, uint32_t(3)); }))))); });
(void)({ const Value t139765 = l_64727; ({ const Value t139766[] = {listed({Value((-q2_64732)), Value(y_64731)}), listed({Value(((-q2_64732) * 0.52)), Value((y_64731 + (0.55 / n3_64728)))})}; invoke(t139765, NM(2), SITE(95099), t139766, uint32_t(2)); }); });
}
} }
(void)({ const Value t139767 = l_64727; ({ const Value t139768[] = {listed({Value(0.0), Value(1.0)})}; invoke(t139767, NM(2), SITE(95100), t139768, uint32_t(1)); }); });
{ double i_64733 = (n3_64728 - 1.0);
for (; (i_64733 >= 0.0); (i_64733 = (i_64733 - 1.0))) {
{
double y_64734 = (0.08 + ((0.92 * i_64733) / n3_64728)); double q2_64735 = ({ double t139771 = (w_64729 * (1.0 - (i_64733 / n3_64728))); (t139771 * (0.9 + (0.25 * num(({ const Value t139770[] = {s2_64726, Value(i_64733), Value(4.0)}; call(G.hash_228, undefined, t139770, uint32_t(3)); }))))); });
(void)({ const Value t139772 = l_64727; ({ const Value t139773[] = {listed({Value((q2_64735 * 0.52)), Value((y_64734 + (0.55 / n3_64728)))}), listed({Value(q2_64735), Value(y_64734)})}; invoke(t139772, NM(2), SITE(95101), t139773, uint32_t(2)); }); });
}
} }
(void)({ const Value t139774 = l_64727; ({ const Value t139775[] = {listed({Value(0.015), Value(0.08)}), listed({Value(0.015), Value(0.0)})}; invoke(t139774, NM(2), SITE(95102), t139775, uint32_t(2)); }); });
(void)({ const Value t139776 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.013)), Value(0.085)}), listed({Value(0.013), Value(0.085)}), listed({Value(0.015), Value(0.0)})}); set(l_64727, NM(224), t139776, SITE(95103)); t139776; });
return l_64727;
}
// penstock 62248
Value w10366(const Call& c) { Globals& G = *now_; (void)c;     Value K_65297 = c[0]; Value i_65298 = c[1]; Value T5_65299 = c[2]; 
Value g_65300 = ({ const Value t141111 = K_65297; ({ const Value t141112[] = {Value(0.45), get(T5_65299, NM(250), SITE(95831))}; invoke(t141111, NM(30), SITE(95832), t141112, uint32_t(2)); }); }); Value P15_65301 = f128(K_65297, T5_65299, made(SHAPE(1317), {g_65300, Value((less(({ const Value t141113 = T5_65299; ({ const Value t141114[] = {Value(1.0)}; invoke(t141113, NM(152), SITE(95833), t141114, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
Value ups_65302 = listed({listed({Value(10.0), Value(14.0)}), listed({Value(34.0), Value(41.0)}), listed({Value(60.0), Value(88.0)}), listed({Value(108.0), Value(148.0)}), listed({Value(168.0), Value(176.0)}), listed({Value(236.0), Value(184.0)}), listed({Value(300.0), Value(166.0)}), listed({Value(380.0), Value(186.0)}), listed({Value(450.0), Value(160.0)}), listed({Value(540.0), Value(128.0)}), listed({Value(640.0), Value(66.0)}), listed({Value(760.0), Value((-20.0))}), listed({Value(840.0), Value((-120.0))})}); Value hill2_65303 = listed({listed({Value((-330.0)), Value((-120.0))}), listed({Value((-190.0)), Value((-20.0))}), listed({Value((-60.0)), Value(4.0)})}); Value R4_65304 = ({ const Value t141117 = get(({ Value t141115 = get(K_65297, NM(389), SITE(95834)); element(t141115, get(K_65297, NM(390), SITE(95835))); }), NM(2931), SITE(95836)); truthy(t141117) ? t141117 : get(({ Value t141116 = get(K_65297, NM(389), SITE(95837)); element(t141116, get(K_65297, NM(392), SITE(95838))); }), NM(2931), SITE(95839)); });
(void)({ const Value t141118 = ups_65302; ({ const Value t141119[] = {Value(function(w10367, "", 2, {hill2_65303, i_65298, ups_65302}, 2))}; invoke(t141118, NM(21), SITE(95840), t141119, uint32_t(1)); }); });
(void)({ const Value t141120 = P15_65301; ({ const Value t141121[] = {hill2_65303, ({ const Value t141122[] = {K_65297, get(i_65298, NM(133), SITE(95841)), (truthy(R4_65304) ? listed({Value(122.0), Value(118.0), Value(112.0)}) : listed({Value(86.0), Value(102.0), Value(70.0)})), Value(0.94)}; call(G.land__651, undefined, t141122, uint32_t(4)); })}; invoke(t141120, NM(260), SITE(95842), t141121, uint32_t(2)); }); });
(void)({ const Value t141123 = P15_65301; ({ const Value t141124[] = {listed({listed({Value(236.0), Value(182.0)}), listed({Value(300.0), Value(164.0)}), listed({Value(330.0), Value(172.0)}), listed({Value(300.0), Value(90.0)}), listed({Value(340.0), Value(20.0)}), listed({Value(330.0), Value((-80.0))}), listed({Value(230.0), Value((-80.0))}), listed({Value(262.0), Value(40.0)})}), Value(0.1)}; invoke(t141123, NM(265), SITE(95843), t141124, uint32_t(2)); }); });
(void)({ const Value t141125 = P15_65301; ({ const Value t141126[] = {listed({listed({Value(450.0), Value(158.0)}), listed({Value(540.0), Value(126.0)}), listed({Value(640.0), Value(64.0)}), listed({Value(760.0), Value((-22.0))}), listed({Value(800.0), Value((-80.0))}), listed({Value(560.0), Value((-80.0))}), listed({Value(500.0), Value(60.0)})}), Value(0.13)}; invoke(t141125, NM(265), SITE(95844), t141126, uint32_t(2)); }); });
if (!truthy(R4_65304)) {
{ double e_65310 = 0.0;
for (; (e_65310 < 26.0); (e_65310 = (e_65310 + 1.0))) {
{
Value u_65311 = ({ const Value t141128[] = {get(i_65298, NM(131), SITE(95845)), Value((80.0 + e_65310))}; call(G.hash_228, undefined, t141128, uint32_t(2)); }); double a2_65312 = (40.0 + (620.0 * num(u_65311))); double b_65313 = (((((a2_65312 < 236.0) ? ((a2_65312 - 10.0) * 0.6) : ((a2_65312 > 450.0) ? (150.0 - ((a2_65312 - 450.0) * 0.7)) : 130.0)) * num(({ const Value t141129[] = {get(i_65298, NM(131), SITE(95846)), Value((110.0 + e_65310))}; call(G.hash_228, undefined, t141129, uint32_t(2)); }))) * 0.8) - 10.0);
if (((a2_65312 > (130.0 - (b_65313 * 0.2))) || (b_65313 < ((a2_65312 * 0.55) - 14.0)))) {
(void)({ const Value t141130 = P15_65301; ({ const Value t141131[] = {Value(a2_65312), Value(b_65313), Value((15.0 + (7.0 * num(({ const Value t141132[] = {get(i_65298, NM(131), SITE(95847)), Value((140.0 + e_65310))}; call(G.hash_228, undefined, t141132, uint32_t(2)); }))))), TX(109), Value(e_65310)}; invoke(t141130, NM(276), SITE(95848), t141131, uint32_t(5)); }); });
}
}
} }
}
for (Walk t141133(listed({Value(0.0), Value(7.0)})); t141133.next();) { Value d_65314 = t141133.now();
{
(void)({ const Value t141134 = P15_65301; ({ const Value t141135[] = {listed({listed({listed({d_65314, Value(8.0)}), listed({add(Value(34.0), d_65314), Value(44.0)}), listed({add(Value(60.0), d_65314), Value(92.0)}), listed({add(Value(106.0), d_65314), Value(150.0)})})}), listed({Value(150.0), Value(154.0), Value(152.0)}), Value(Jmax(1.3, (3.2 * num(get(P15_65301, NM(250), SITE(95849))))))}; invoke(t141134, NM(261), SITE(95850), t141135, uint32_t(3)); }); });
(void)({ const Value t141136 = P15_65301; ({ const Value t141137[] = {listed({listed({listed({Value((num(d_65314) - 1.0)), Value(8.0)}), listed({add(Value(33.0), d_65314), Value(44.0)}), listed({add(Value(59.0), d_65314), Value(92.0)}), listed({add(Value(105.0), d_65314), Value(150.0)})})}), listed({Value(206.0), Value(210.0), Value(206.0)}), Value(0.8)}; invoke(t141136, NM(261), SITE(95851), t141137, uint32_t(3)); }); });
}
}
for (Walk t141138(listed({listed({Value(36.0), Value(43.0)}), listed({Value(62.0), Value(91.0)})})); t141138.next();) { const Value t141139 = listOf(t141138.now()); Value a2_65315 = element(t141139, 0.0); Value b_65316 = element(t141139, 1.0);
(void)({ const Value t141140 = P15_65301; ({ const Value t141141[] = {Value((num(a2_65315) - 3.0)), Value((num(b_65316) - 3.0)), Value(14.0), Value(7.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t141140, NM(107), SITE(95852), t141141, uint32_t(5)); }); });
}
(void)({ const Value t141142 = P15_65301; ({ const Value t141143[] = {Value(103.0), Value(148.0), Value(14.0), Value(10.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t141142, NM(107), SITE(95853), t141143, uint32_t(5)); }); });
(void)({ const Value t141144 = P15_65301; ({ const Value t141145[] = {Value((-44.0)), Value((-1.0)), Value(62.0), Value(15.0), Value(5.0), listed({Value(166.0), Value(154.0), Value(138.0)}), listed({Value(116.0), Value(104.0), Value(96.0)}), Value(0.0)}; invoke(t141144, NM(90), SITE(95854), t141145, uint32_t(8)); }); });
(void)({ const Value t141146 = P15_65301; ({ const Value t141147[] = {Value((-40.0)), Value(3.0), Value(9.0), Value(1.0), Value(6.2), Value(0.0), Value(2.6), Value(8.4), get(i_65298, NM(131), SITE(95855)), made(SHAPE(450), {Value(1.0), Value(0.7)})}; invoke(t141146, NM(269), SITE(95856), t141147, uint32_t(10)); }); });
(void)({ const Value t141148 = P15_65301; ({ const Value t141149[] = {Value((-58.0)), Value((-1.0)), Value(13.0), Value(21.0), listed({Value(166.0), Value(154.0), Value(138.0)})}; invoke(t141148, NM(107), SITE(95857), t141149, uint32_t(5)); }); });
(void)({ const Value t141150 = P15_65301; ({ const Value t141151[] = {listed({listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)})}), listed({listed({Value((-74.0)), Value(13.0)}), listed({Value((-66.0)), Value(13.0)})}), listed({listed({Value((-80.0)), Value(0.0)}), listed({Value((-80.0)), Value(16.0)})}), listed({listed({Value((-84.0)), Value(13.0)}), listed({Value((-76.0)), Value(13.0)})})}), get(P15_65301, NM(254), SITE(95858)), Value(1.0)}; invoke(t141150, NM(261), SITE(95859), t141151, uint32_t(3)); }); });
return undefined;
}
// function 62669
Value w10414(const Call& c) { (void)c;     Value a2_65605 = c[0]; 
return listed({listed({a2_65605, Value((-2.9))}), listed({add(a2_65605, Value(0.04)), Value((-1.75))})});
}
// function 62814
Value w10425(const Call& c) { (void)c;   const Value a2_65640 = c.fn->held_()[0];  Value __65643 = c[0]; Value e_65644 = c[1]; 
return listed({listed({({ Value t142120 = add(a2_65640, Value(0.44)); add(t142120, Value((num(e_65644) * 0.62))); }), Value(0.0)}), listed({({ Value t142121 = add(a2_65640, Value(0.4)); add(t142121, Value((num(e_65644) * 0.62))); }), Value(1.66)})});
}
// regions3 62951
Value w10443(const Call& c) { Globals& G = *now_; (void)c;     Value village_65726 = c[0]; 
return made(SHAPE(1633), {({ Obj* t142335 = object(15); copyInto(t142335, village_65726); t142335->put(NM(64), TX(7327)); t142335->put(NM(464), TX(7328)); t142335->put(NM(1534), Value(true)); t142335->put(NM(566), G.shape5_1977); t142335->put(NM(685), listed({Value(780.0), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t142335->put(NM(111), Value(0.0)); t142335->put(NM(234), Value(0.3)); t142335->put(NM(1436), Value(0.0)); t142335->put(NM(1380), Value(0.02)); t142335->put(NM(439), Value(60.0)); t142335->put(NM(457), Value(6.0)); t142335->put(NM(475), listed({Value(1000.0), Value(1400.0)})); t142335->put(NM(473), listed({listed({TX(7325), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(7326), Value(94.0), Value(94.5), Value(1.0)}), listed({TX(7329), Value(62.0), Value(63.0), Value(1.0)}), listed({TX(7330), Value(96.0), Value(97.0), Value(1.0)}), listed({TX(7331), Value(68.0), Value(74.0), Value(1.0)}), listed({TX(7325), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(7326), Value(94.0), Value(94.5), Value(1.0)})})); t142335->put(NM(87), listed({listed({TX(7332), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1998}), listed({TX(7333), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1998}), listed({TX(7334), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_1998}), listed({TX(7335), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snow_1998}), listed({TX(7336), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.snow_1998}), listed({TX(7337), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_1998}), listed({TX(7338), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_1998}), listed({TX(7339), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1997}), listed({TX(6557), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1997}), listed({TX(6558), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1997}), listed({TX(3677), Value(1.2), Value(53.0), Value(56.0), Value(0.0), G.open2_1997}), listed({TX(6562), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7340), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1859), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2171), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7341), Value(0.7), Value(53.0), Value(56.0), Value(0.0), G.open2_1997}), listed({TX(1864), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1861), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_1997})})); Value{t142335}; })});
}
// shape6 64089
Value w10580(const Call& c) { (void)c;     Value up6_66315 = c[0]; Value down5_66316 = c[1]; Value flat11_66317 = c[2]; Value tall2_66318 = c[3]; 
return Value(function(w10581, "", 5, {up6_66315, down5_66316, flat11_66317, tall2_66318}, 2));
}
// function 64270
Value w10587(const Call& c) { Globals& G = *now_; (void)c;     Value e_66340 = c[0]; 
return ({ const Value t143468 = ({ const Value t143467[] = {e_66340}; call(G.open4_2057, undefined, t143467, uint32_t(1)); }); !truthy(t143468) ? t143468 : Value(less(get(get(e_66340, NM(145), SITE(97329)), NM(40), SITE(97330)), Value(2150.0), 0)); });
}
// function 64270
Value w10590(const Call& c) { Globals& G = *now_; (void)c;     Value e_66343 = c[0]; 
return ({ const Value t143474 = ({ const Value t143473[] = {e_66343}; call(G.day3_2056, undefined, t143473, uint32_t(1)); }); !truthy(t143474) ? t143474 : Value(less(get(get(e_66343, NM(145), SITE(97335)), NM(40), SITE(97336)), Value(1700.0), 1)); });
}
// pen4 64523
Value w10614(const Call& c) { (void)c;     Value K_66415 = c[0]; Value x_66416 = c[1]; Value y_66417 = c[2]; Value m3_66418 = c[3]; Value ink_66419 = c[4]; Value t143695 = c[5]; if (t143695.undef()) t143695 = Value(1.0); Value dir_66420 = t143695; 
const Value t143696 = K_66415; needObject(t143696); Value c2_66421 = get(t143696, NM(154), SITE(97474)); Value X_66422 = Value(function(w10615, "X", 1, {x_66416, m3_66418, dir_66420}, 2)); Value Y_66423 = Value(function(w10616, "Y", 1, {y_66417, m3_66418}, 2));
return made(SHAPE(1661), {X_66422, Y_66423, m3_66418, ink_66419, dir_66420, Value(function(w10617, "area", 2, {c2_66421, X_66422, Y_66423, ink_66419, x_66416, m3_66418, dir_66420, y_66417}, 0)), Value(function(w10618, "lines", 3, {c2_66421, X_66422, Y_66423, ink_66419, x_66416, m3_66418, dir_66420, y_66417}, 0)), Value(function(w10619, "box", 6, {}, 0)), Value(function(w10620, "disc", 5, {c2_66421, X_66422, Y_66423, m3_66418, ink_66419, x_66416, dir_66420, y_66417}, 0)), Value(function(w10621, "text", 5, {m3_66418, K_66415, c2_66421, X_66422, Y_66423, x_66416, dir_66420, y_66417}, 0))});
}
// head3 64685
Value w10638(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66555 = c[0]; Value x_66556 = c[1]; Value y_66557 = c[2]; Value r_66558 = c[3]; Value n3_66559 = c[4]; 
Value l_66560 = Value(array());
{ double e_66561 = 0.0;
for (; less(Value(e_66561), n3_66559, 0); (e_66561 = (e_66561 + 1.0))) {
{
double a2_66562 = ({ double t143894 = (e_66561 / num(n3_66559)); (t143894 * G.TAU35_2071); }); double k_66563 = (num(r_66558) * ({ double t143896 = (truthy(double(i32(e_66561) & i32(1.0))) ? 0.8 : 1.04); (t143896 + (0.14 * (num(({ const Value t143895[] = {s2_66555, Value(e_66561), n3_66559}; call(G.hash_228, undefined, t143895, uint32_t(3)); })) - 0.5))); }));
(void)({ const Value t143897 = l_66560; ({ const Value t143898[] = {listed({add(x_66556, Value((std::cos(a2_66562) * k_66563))), Value(Jmax(0.02, num(add(y_66557, Value(((std::sin(a2_66562) * k_66563) * 0.8))))))})}; invoke(t143897, NM(2), SITE(97573), t143898, uint32_t(1)); }); });
}
} }
return l_66560;
}
// howl 65804
Value w10723(const Call& c) { (void)c;     Value K_67050 = c[0]; Value q2_67051 = c[1]; Value T5_67052 = c[2]; 
{ double j_67053 = 0.0;
for (; ({ double t145555 = j_67053; (t145555 < (1.0 + double(i32((num(({ const Value t145553 = T5_67052; ({ const Value t145554[] = {Value(1.0)}; invoke(t145553, NM(152), SITE(98611), t145554, uint32_t(1)); }); })) * 2.4)) | i32(0.0)))); }); (j_67053 = (j_67053 + 1.0))) {
{
Value X_67054 = ({ Value t145556 = get(q2_67051, NM(77), SITE(98612)); add(t145556, Value((j_67053 * 5.0))); });
(void)({ const Value t145557 = K_67050; ({ const Value t145558[] = {TX(7556), X_67054, get(q2_67051, NM(133), SITE(98613)), made(SHAPE(1670), {Value((truthy(double(i32(j_67053) & i32(1.0))) ? (-1.0) : 1.0)), TX(7557)})}; invoke(t145557, NM(973), SITE(98614), t145558, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 66276
Value w10767(const Call& c) { (void)c;     Value a2_67303 = c[0]; 
return listed({listed({a2_67303, Value(0.0)}), listed({a2_67303, Value(2.7)})});
}
// palmRow 66990
Value w10826(const Call& c) { (void)c;     Value town2_67571 = c[0]; 
return Value(function(w10827, "", 3, {town2_67571}, 2));
}
// function 67016
Value w10837(const Call& c) { Globals& G = *now_; (void)c;   const Value x_67601 = c.fn->held_()[0]; const Value y_67602 = c.fn->held_()[1]; const double m3_67591 = num(c.fn->held_()[2]); const Value ink_67596 = c.fn->held_()[3]; const Value r_67600 = c.fn->held_()[4];  Value K2_67608 = c[0]; 
return ({ const Value t146729 = global(NM(50), SITE(99335)); ({ const Value t146730[] = {f128(K2_67608, made(SHAPE(38), {x_67601, y_67602, Value(m3_67591), ({ const Value t146731[] = {K2_67608}; call(G.near5_2077, undefined, t146731, uint32_t(1)); }), ink_67596, r_67600}), undefined), made(SHAPE(1680), {K2_67608, ({ const Value t146732[] = {K2_67608, x_67601, y_67602, Value(m3_67591), ink_67596}; call(G.pen4_2079, undefined, t146732, uint32_t(5)); })})}; invoke(t146729, NM(443), SITE(99336), t146730, uint32_t(2)); }); });
}
// function 67222
Value w10854(const Call& c) { (void)c;   const Value k_67641 = c.fn->held_()[0];  Value q2_67642 = c[0]; 
return ({ const Value t146798 = k_67641; ({ const Value t146799[] = {element(q2_67642, 0.0)}; invoke(t146798, NM(292), SITE(99396), t146799, uint32_t(1)); }); });
}
// function 67780
Value w10880(const Call& c) { (void)c;   const Value k_67704 = c.fn->held_()[0];  Value R4_67706 = c[0]; 
return Value((truthy(element(R4_67706, k_67704)) ? 1.0 : 0.0));
}
// grainbins 69565
Value w11033(const Call& c) { Globals& G = *now_; (void)c;     Value K_68645 = c[0]; Value i_68646 = c[1]; Value T5_68647 = c[2]; 
Value P15_68648 = ({ const Value t149400[] = {K_68645, T5_68647, made(SHAPE(209), {Value((less(({ const Value t149401 = T5_68647; ({ const Value t149402[] = {Value(1.0)}; invoke(t149401, NM(152), SITE(100902), t149402, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2231, undefined, t149400, uint32_t(3)); }); Value q2_68649 = listed({Value(196.0), Value(200.0), Value(200.0)});
{ double e_68650 = 0.0;
for (; (e_68650 < 4.0); (e_68650 = (e_68650 + 1.0))) {
{
double a2_68651 = ((-20.0) + (e_68650 * 8.6)); double w_68652 = 7.6; Value h4_68653 = ({ Value t149404 = listed({Value(8.0), Value(10.0), Value(10.0), Value(7.0)}); element(t149404, e_68650); });
(void)({ const Value t149405 = P15_68648; ({ const Value t149406[] = {Value(a2_68651), Value((-0.5)), Value(w_68652), h4_68653, q2_68649}; invoke(t149405, NM(270), SITE(100903), t149406, uint32_t(5)); }); });
(void)({ const Value t149407 = P15_68648; ({ const Value t149408[] = {({ const Value t149409 = global(NM(169), SITE(100904)); ({ const Value t149410[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w11034, "", 2, {Value(a2_68651), h4_68653, Value(w_68652)}, 2))}; invoke(t149409, NM(125), SITE(100905), t149410, uint32_t(2)); }); }), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(0.6)}; invoke(t149407, NM(261), SITE(100906), t149408, uint32_t(3)); }); });
(void)({ const Value t149411 = P15_68648; ({ const Value t149412[] = {listed({listed({Value((a2_68651 - 0.2)), Value((num(h4_68653) - 0.5))}), listed({Value((a2_68651 + (w_68652 * 0.42))), add(h4_68653, Value(2.6))}), listed({Value((a2_68651 + (w_68652 * 0.58))), add(h4_68653, Value(2.6))}), listed({Value(((a2_68651 + w_68652) + 0.2)), Value((num(h4_68653) - 0.5))})}), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t149411, NM(260), SITE(100907), t149412, uint32_t(2)); }); });
}
} }
(void)({ const Value t149413 = P15_68648; ({ const Value t149414[] = {Value((-1.4)), Value(0.0), Value(2.0), Value(17.0), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t149413, NM(107), SITE(100908), t149414, uint32_t(5)); }); });
(void)({ const Value t149415 = P15_68648; ({ const Value t149416[] = {listed({listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-16.2)), Value(10.4)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-7.6)), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(1.0), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(9.6), Value(9.6)})})}), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(1.4)}; invoke(t149415, NM(261), SITE(100909), t149416, uint32_t(3)); }); });
(void)({ const Value t149417 = P15_68648; ({ const Value t149418[] = {Value((-0.4)), Value(17.4), Value(2.2), listed({Value(255.0), Value(230.0), Value(180.0)})}; invoke(t149417, NM(272), SITE(100910), t149418, uint32_t(4)); }); });
(void)({ const Value t149419 = P15_68648; ({ const Value t149420[] = {Value(20.0), Value((-0.4)), Value(11.0), Value(4.0), listed({Value(164.0), Value(80.0), Value(62.0)})}; invoke(t149419, NM(107), SITE(100911), t149420, uint32_t(5)); }); });
(void)({ const Value t149421 = P15_68648; ({ const Value t149422[] = {listed({listed({Value(19.4), Value(3.5)}), listed({Value(25.5), Value(6.4)}), listed({Value(31.6), Value(3.5)})}), ({ const Value t149423 = P15_68648; ({ const Value t149424[] = {listed({Value(146.0), Value(146.0), Value(140.0)})}; invoke(t149423, NM(264), SITE(100912), t149424, uint32_t(1)); }); })}; invoke(t149421, NM(260), SITE(100913), t149422, uint32_t(2)); }); });
(void)({ const Value t149425 = K_68645; ({ const Value t149426[] = {made(SHAPE(1305), {TX(7515), Value((num(get(i_68646, NM(77), SITE(100914))) - 28.0)), Value(1.0), Value(0.0), Value(21.0), TX(1929), Value(0.0), Value(1.0)}), Value((num(get(i_68646, NM(133), SITE(100915))) - 1.0)), Value(function(w11035, "", 1, {K_68645, i_68646}, 2))}; invoke(t149425, NM(1501), SITE(100916), t149426, uint32_t(3)); }); });
return undefined;
}
// aspencarving 70364
Value w11131(const Call& c) { Globals& G = *now_; (void)c;     Value K_69163 = c[0]; Value q2_69164 = c[1]; Value T5_69165 = c[2]; 
Value P15_69166 = f128(K_69163, T5_69165, undefined); double q0_69167 = std::fabs(num(get(q2_69164, NM(135), SITE(101715)))); Value S37_69168 = get(get(K_69163, NM(290), SITE(101716)), NM(1545), SITE(101717)); Value leafy_69169 = ({ const Value t150640 = K_69163; ({ const Value t150641[] = {({ const Value t150642 = K_69163; ({ const Value t150643[] = {({ const Value t150644 = K_69163; ({ const Value t150645[] = {get(q2_69164, NM(133), SITE(101718)), ({ const Value t150646 = K_69163; ({ const Value t150647[] = {({ const Value t150648 = get(K_69163, NM(186), SITE(101719)); ({ const Value t150649[] = {get(({ Value t150651 = G.leaf2_2156; f2557(t150651, ({ const Value t150650[] = {K_69163}; call(G.doyOf_430, undefined, t150650, uint32_t(1)); })); }), NM(1545), SITE(101720))}; invoke(t150648, NM(282), SITE(101721), t150649, uint32_t(1)); }); }), Value(0.45)}; invoke(t150646, NM(296), SITE(101722), t150647, uint32_t(2)); }); })}; invoke(t150644, NM(299), SITE(101723), t150645, uint32_t(2)); }); }), get(get(K_69163, NM(186), SITE(101724)), NM(78), SITE(101725)), Value((0.5 * (1.0 - num(get(get(K_69163, NM(186), SITE(101726)), NM(278), SITE(101727))))))}; invoke(t150642, NM(249), SITE(101728), t150643, uint32_t(3)); }); })}; invoke(t150640, NM(248), SITE(101729), t150641, uint32_t(1)); }); });
for (Walk t150652(listed({listed({Value((-1.8)), Value(0.3), Value(12.0), Value(1.0)}), listed({Value(2.6), Value(0.28), Value(11.0), Value(2.0)}), listed({Value(0.4), Value(0.42), Value(14.0), Value(3.0)})})); t150652.next();) { const Value t150653 = listOf(t150652.now()); Value a2_69170 = element(t150653, 0.0); Value w_69171 = element(t150653, 1.0); Value h4_69172 = element(t150653, 2.0); Value j_69173 = element(t150653, 3.0);
{
(void)({ const Value t150654 = get(K_69163, NM(154), SITE(101730)); invoke(t150654, NM(174), SITE(101731), nullptr, uint32_t(0)); });
(void)({ const Value t150655 = K_69163; ({ const Value t150656[] = {get(K_69163, NM(154), SITE(101732)), element(S37_69168, ({ Value t150657 = add(Value(q0_69167), j_69173); Jmod(num(t150657), num(lengthOf(S37_69168, SITE(101733)))); })), ({ const Value t150658 = P15_69166; ({ const Value t150659[] = {a2_69170}; invoke(t150658, NM(108), SITE(101734), t150659, uint32_t(1)); }); }), ({ const Value t150660 = P15_69166; ({ const Value t150661[] = {Value(0.0)}; invoke(t150660, NM(256), SITE(101735), t150661, uint32_t(1)); }); }), Value((num(h4_69172) * num(get(T5_69165, NM(250), SITE(101736)))))}; invoke(t150655, NM(293), SITE(101737), t150656, uint32_t(5)); }); });
(void)({ const Value t150662 = leafy_69169; set(get(K_69163, NM(154), SITE(101738)), NM(25), t150662, SITE(101739)); t150662; });
(void)({ const Value t150663 = get(K_69163, NM(154), SITE(101740)); invoke(t150663, NM(176), SITE(101741), nullptr, uint32_t(0)); });
(void)({ Value t150665 = get(K_69163, NM(154), SITE(101743)); ({ const Value t150664 = get(P15_69166, NM(254), SITE(101742)); set(t150665, NM(173), t150664, SITE(101744)); t150664; }); });
(void)({ const double t150666 = 0.7; set(get(K_69163, NM(154), SITE(101745)), NM(177), Value(t150666), SITE(101746)); t150666; });
(void)({ const Value t150667 = get(K_69163, NM(154), SITE(101747)); invoke(t150667, NM(31), SITE(101748), nullptr, uint32_t(0)); });
(void)({ const Value t150668 = get(K_69163, NM(154), SITE(101749)); const Value t150670 = get(t150668, NM(45), SITE(101750)); const double t150671 = (num(t150670) * 0.5); set(t150668, NM(45), Value(t150671), SITE(101751)); t150671; });
(void)({ const Value t150672 = get(K_69163, NM(154), SITE(101752)); invoke(t150672, NM(178), SITE(101753), nullptr, uint32_t(0)); });
(void)({ const Value t150673 = get(K_69163, NM(154), SITE(101754)); invoke(t150673, NM(38), SITE(101755), nullptr, uint32_t(0)); });
(void)({ const Value t150674 = P15_69166; ({ const Value t150675[] = {listed({listed({Value((num(a2_69170) - (num(w_69171) / 2.0))), Value(0.0)}), listed({Value((num(a2_69170) - (num(w_69171) * 0.34))), Value((num(h4_69172) * 0.46))}), listed({add(a2_69170, Value((num(w_69171) * 0.34))), Value((num(h4_69172) * 0.46))}), listed({add(a2_69170, Value((num(w_69171) / 2.0))), Value(0.0)})}), listed({Value(224.0), Value(220.0), Value(206.0)})}; invoke(t150674, NM(260), SITE(101756), t150675, uint32_t(2)); }); });
{ double e_69174 = 0.0;
for (; (e_69174 < 7.0); (e_69174 = (e_69174 + 1.0))) {
(void)({ const Value t150677 = P15_69166; ({ const Value t150678[] = {listed({listed({listed({Value((num(a2_69170) - (num(w_69171) * 0.36))), Value((0.7 + ((e_69174 * num(h4_69172)) * 0.06)))}), listed({Value(({ double t150679 = (num(a2_69170) - (num(w_69171) * 0.36)); (t150679 + (num(w_69171) * 0.4)); })), Value((0.74 + ((e_69174 * num(h4_69172)) * 0.06)))})})}), listed({Value(74.0), Value(68.0), Value(62.0)}), Value(1.2)}; invoke(t150677, NM(261), SITE(101757), t150678, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t150680 = P15_69166; ({ const Value t150681[] = {listed({listed({listed({Value(0.26), Value(1.5)}), listed({Value(0.26), Value(1.8)}), listed({Value(0.4), Value(1.65)}), listed({Value(0.5), Value(1.8)}), listed({Value(0.5), Value(1.5)})}), listed({listed({Value(0.26), Value(1.2)}), listed({Value(0.54), Value(1.2)})})}), listed({Value(60.0), Value(54.0), Value(50.0)}), Value(1.0)}; invoke(t150680, NM(261), SITE(101758), t150681, uint32_t(3)); }); });
if (truthy(({ const Value t150682[] = {K_69163}; call(G.out5_2254, undefined, t150682, uint32_t(1)); }))) {
{
(void)({ const Value t150683[] = {K_69163, q2_69164, Value((-3.0)), made(SHAPE(213), {Value(1.0), TX(665)})}; call(G.one4_2257, undefined, t150683, uint32_t(4)); });
(void)({ const Value t150684[] = {K_69163, q2_69164, Value(1.2), made(SHAPE(1331), {Value((-1.0)), TX(1015)}), Value(1.0)}; call(G.one4_2257, undefined, t150684, uint32_t(5)); });
}
}
return undefined;
}
// function 70478
Value w11144(const Call& c) { (void)c;   const Value P15_69240 = c.fn->held_()[0]; const double h4_69241 = num(c.fn->held_()[1]); const Value T5_69237 = c.fn->held_()[2]; const double up6_69242 = num(c.fn->held_()[3]);   
(void)({ const Value t150819 = P15_69240; ({ const Value t150820[] = {listed({listed({listed({Value((-0.12)), Value((0.07 + h4_69241))}), listed({Value((-0.2)), Value((0.15 + h4_69241))}), listed({Value((-0.19)), Value((0.27 + h4_69241))})})}), listed({Value(132.0), Value(88.0), Value(56.0)}), Value(Jmax(1.4, (0.06 * num(get(T5_69237, NM(250), SITE(101825))))))}; invoke(t150819, NM(261), SITE(101826), t150820, uint32_t(3)); }); });
(void)({ const Value t150821 = P15_69240; ({ const Value t150822[] = {listed({listed({Value((-0.14)), Value((0.01 + h4_69241))}), listed({Value((-0.15)), Value((0.09 + h4_69241))}), listed({Value((-0.06)), Value((0.15 + h4_69241))}), listed({Value(0.05), Value(((0.15 + h4_69241) + up6_69242))}), listed({Value(0.1), Value((0.1 + h4_69241))}), listed({Value(0.09), Value((0.01 + h4_69241))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t150821, NM(260), SITE(101827), t150822, uint32_t(2)); }); });
(void)({ const Value t150823 = P15_69240; ({ const Value t150824[] = {listed({listed({Value(0.03), Value(((0.12 + h4_69241) + up6_69242))}), listed({Value(0.05), Value(((0.2 + h4_69241) + up6_69242))}), listed({Value(0.11), Value(((0.2 + h4_69241) + up6_69242))}), listed({Value(0.18), Value(((0.13 + h4_69241) + up6_69242))}), listed({Value(0.1), Value(((0.09 + h4_69241) + up6_69242))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t150823, NM(260), SITE(101828), t150824, uint32_t(2)); }); });
(void)({ const Value t150825 = P15_69240; ({ const Value t150826[] = {listed({listed({listed({Value((-0.11)), Value((0.1 + h4_69241))}), listed({Value(0.04), Value(((0.13 + h4_69241) + up6_69242))})})}), listed({Value(226.0), Value(206.0), Value(170.0)}), Value(0.9)}; invoke(t150825, NM(261), SITE(101829), t150826, uint32_t(3)); }); });
return undefined;
}
// R4 70516
Value f11148(Value l_69257) { 
return ({ const Value t150871 = l_69257; ({ const Value t150872[] = {Value(function(w11149, "", 1, {}, 2))}; invoke(t150871, NM(16), SITE(101854), t150872, uint32_t(1)); }); });
}
// prairiedogs 70690
Value w11168(const Call& c) { Globals& G = *now_; (void)c;     Value K_69367 = c[0]; Value q2_69368 = c[1]; Value T5_69369 = c[2]; 
Value P15_69370 = f128(K_69367, T5_69369, undefined); Value hide_69371 = ({ const Value t151132[] = {Value(std::sin(num(({ double t151133 = (num(get(K_69367, NM(148), SITE(102016))) * 0.17); add(Value(t151133), get(q2_69368, NM(135), SITE(102017))); })))), Value(0.86), Value(0.95)}; call(G.ease_227, undefined, t151132, uint32_t(3)); });
{ double e_69372 = 0.0;
for (; (e_69372 < 6.0); (e_69372 = (e_69372 + 1.0))) {
{
Value a2_69373 = ({ double t151137 = ((e_69372 - 2.5) * 1.7); add(Value(t151137), ({ const Value t151135 = T5_69369; ({ const Value t151136[] = {Value(e_69372)}; invoke(t151135, NM(152), SITE(102018), t151136, uint32_t(1)); }); })); }); bool up6_69374 = (std::sin(({ double t151138 = (num(get(K_69367, NM(148), SITE(102019))) * 0.3); (t151138 + (e_69372 * 2.0)); })) > 0.3);
(void)({ const Value t151139 = P15_69370; ({ const Value t151140[] = {listed({listed({Value((num(a2_69373) - 0.6)), Value(0.0)}), listed({Value((num(a2_69373) - 0.25)), Value(0.2)}), listed({add(a2_69373, Value(0.25)), Value(0.2)}), listed({add(a2_69373, Value(0.6)), Value(0.0)})}), ({ const Value t151141 = K_69367; ({ const Value t151142[] = {({ const Value t151143 = get(K_69367, NM(186), SITE(102020)); ({ const Value t151144[] = {listed({Value(190.0), Value(152.0), Value(118.0)})}; invoke(t151143, NM(282), SITE(102021), t151144, uint32_t(1)); }); }), Value(0.5)}; invoke(t151141, NM(296), SITE(102022), t151142, uint32_t(2)); }); })}; invoke(t151139, NM(260), SITE(102023), t151140, uint32_t(2)); }); });
if ((less(hide_69371, Value(0.5), 0) || (e_69372 == 1.0))) {
(void)({ const Value t151145 = K_69367; ({ const Value t151146[] = {((up6_69374 || (e_69372 == 1.0)) ? TX(6603) : TX(786)), add(add(get(q2_69368, NM(77), SITE(102024)), a2_69373), Value(0.1)), get(q2_69368, NM(133), SITE(102025)), made(SHAPE(1745), {Value((truthy(double(i32(e_69372) & i32(1.0))) ? 1.0 : (-1.0))), TX(7949), Value(0.72), Value(({ Value t151149 = element(({ const Value t151147 = T5_69369; ({ const Value t151148[] = {add(get(q2_69368, NM(77), SITE(102026)), a2_69373)}; invoke(t151147, NM(53), SITE(102027), t151148, uint32_t(1)); }); }), 1.0); (num(t151149) - (0.14 * num(get(T5_69369, NM(250), SITE(102028))))); }))})}; invoke(t151145, NM(973), SITE(102029), t151146, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// lightball 71027
Value w11211(const Call& c) { Globals& G = *now_; (void)c;     Value K_69620 = c[0]; Value i_69621 = c[1]; Value T5_69622 = c[2]; 
Value P15_69623 = ({ const Value t151725[] = {K_69620, T5_69622}; call(G.kit4_2273, undefined, t151725, uint32_t(2)); }); Value c2_69624 = get(K_69620, NM(154), SITE(102403)); double R4_69625 = 78.0; double h4_69626 = 34.0; Value d_69627 = get(get(K_69620, NM(186), SITE(102404)), NM(218), SITE(102405)); Value L3_69628 = get(K_69620, NM(186), SITE(102406)); Value x_69629 = ({ const Value t151726 = P15_69623; ({ const Value t151727[] = {Value(0.0)}; invoke(t151726, NM(108), SITE(102407), t151727, uint32_t(1)); }); }); Value y_69630 = ({ const Value t151728 = P15_69623; ({ const Value t151729[] = {Value(h4_69626)}; invoke(t151728, NM(256), SITE(102408), t151729, uint32_t(1)); }); }); double r_69631 = (R4_69625 * num(get(P15_69623, NM(250), SITE(102409)))); double lum2_69632 = (0.5 + (0.5 * num(d_69627))); double u_69633 = ({ double t151730 = (num(get(K_69620, NM(148), SITE(102410))) / 14.0); (t151730 + Jmod(num(get(i_69621, NM(131), SITE(102411))), 5.0)); }); double e0_69634 = std::floor(u_69633); Value f3_69635 = ({ const Value t151731[] = {Value((u_69633 - e0_69634)), Value(0.78), Value(1.0)}; call(G.ease_227, undefined, t151731, uint32_t(3)); });
(void)({ const Value t151732 = P15_69623; ({ const Value t151733[] = {Value((-84.0)), Value((-20.0)), Value(168.0), Value(26.0), listed({Value(96.0), Value(98.0), Value(106.0)})}; invoke(t151732, NM(107), SITE(102412), t151733, uint32_t(5)); }); });
(void)({ const Value t151734 = P15_69623; ({ const Value t151735[] = {Value((-78.0)), Value(1.0), Value(20.0), Value(1.0), Value(7.8), Value(0.0), Value(6.0), Value(3.4), get(i_69621, NM(131), SITE(102413)), made(SHAPE(450), {Value(1.0), Value(0.9)})}; invoke(t151734, NM(269), SITE(102414), t151735, uint32_t(10)); }); });
if (less(d_69627, Value(0.02), 1)) {
(void)({ const Value t151736[] = {K_69620, x_69629, Value((num(y_69630) - (r_69631 * 0.1))), Value((r_69631 * 1.9)), ({ const Value t151737[] = {K_69620, Value(Jmod(num(get(i_69621, NM(131), SITE(102415))), 7.0)), Value(14.0)}; call(G.hue2_2165, undefined, t151737, uint32_t(3)); }), Value((0.3 * num(d_69627)))}; call(G.glow2_2080, undefined, t151736, uint32_t(6)); });
}
(void)({ const Value t151738 = c2_69624; invoke(t151738, NM(31), SITE(102416), nullptr, uint32_t(0)); });
(void)({ const Value t151739 = c2_69624; invoke(t151739, NM(174), SITE(102417), nullptr, uint32_t(0)); });
(void)({ const Value t151740 = c2_69624; ({ const Value t151741[] = {Value(((num(x_69629) - r_69631) - 2.0)), Value(((num(y_69630) - r_69631) - 2.0)), Value(((2.0 * r_69631) + 4.0)), Value(((r_69631 + 2.0) + (32.0 * num(get(P15_69623, NM(250), SITE(102418))))))}; invoke(t151740, NM(229), SITE(102419), t151741, uint32_t(4)); }); });
(void)({ const Value t151742 = c2_69624; invoke(t151742, NM(305), SITE(102420), nullptr, uint32_t(0)); });
(void)({ const Value t151743 = c2_69624; invoke(t151743, NM(174), SITE(102421), nullptr, uint32_t(0)); });
(void)({ const Value t151744 = c2_69624; ({ const Value t151745[] = {x_69629, y_69630, Value(r_69631), Value(0.0), Value(G.TAU7_420)}; invoke(t151744, NM(190), SITE(102422), t151745, uint32_t(5)); }); });
(void)({ const Value t151754 = ({ const Value t151746 = K_69620; ({ const Value t151747[] = {({ const Value t151748 = K_69620; ({ const Value t151749[] = {({ const Value t151750 = K_69620; ({ const Value t151751[] = {get(i_69621, NM(133), SITE(102423)), ({ const Value t151752 = L3_69628; ({ const Value t151753[] = {listed({Value(44.0), Value(46.0), Value(54.0)})}; invoke(t151752, NM(282), SITE(102424), t151753, uint32_t(1)); }); })}; invoke(t151750, NM(299), SITE(102425), t151751, uint32_t(2)); }); }), get(L3_69628, NM(289), SITE(102426)), Value(0.1)}; invoke(t151748, NM(249), SITE(102427), t151749, uint32_t(3)); }); })}; invoke(t151746, NM(248), SITE(102428), t151747, uint32_t(1)); }); }); set(c2_69624, NM(25), t151754, SITE(102429)); t151754; });
(void)({ const Value t151755 = c2_69624; invoke(t151755, NM(176), SITE(102430), nullptr, uint32_t(0)); });
(void)({ const Value t151756 = c2_69624; invoke(t151756, NM(305), SITE(102431), nullptr, uint32_t(0)); });
(void)({ const Value t151757 = TX(86); set(c2_69624, NM(171), t151757, SITE(102432)); t151757; });
for (Walk t151758((less(f3_69635, Value(0.0), 1) ? listed({listed({Value(e0_69634), Value(1.0)}), listed({Value((e0_69634 + 1.0)), f3_69635})}) : listed({listed({Value(e0_69634), Value(1.0)})}))); t151758.next();) { const Value t151759 = listOf(t151758.now()); Value k_69675 = element(t151759, 0.0); Value al_69676 = element(t151759, 1.0);
{
(void)({ const double t151760 = (num(al_69676) * lum2_69632); set(c2_69624, NM(45), Value(t151760), SITE(102433)); t151760; });
(void)f11212(Jmod((Jmod(num(k_69675), 6.0) + 6.0), 6.0), K_69620, c2_69624, x_69629, r_69631, y_69630, i_69621, L3_69628, d_69627);
}
}
(void)({ const double t151761 = 1.0; set(c2_69624, NM(45), Value(t151761), SITE(102434)); t151761; });
Value g_69637 = ({ const Value t151762 = c2_69624; ({ const Value t151763[] = {Value((num(x_69629) - (r_69631 * 0.3))), Value((num(y_69630) - (r_69631 * 0.35))), Value((r_69631 * 0.2)), x_69629, y_69630, Value(r_69631)}; invoke(t151762, NM(42), SITE(102435), t151763, uint32_t(6)); }); });
(void)({ const Value t151764 = g_69637; ({ const Value t151765[] = {Value(0.0), ({ const Value t151766 = K_69620; ({ const Value t151767[] = {G.WHITE2_421, Value((0.1 * num(get(L3_69628, NM(278), SITE(102436)))))}; invoke(t151766, NM(248), SITE(102437), t151767, uint32_t(2)); }); })}; invoke(t151764, NM(43), SITE(102438), t151765, uint32_t(2)); }); });
(void)({ const Value t151768 = g_69637; ({ const Value t151769[] = {Value(0.7), ({ const Value t151770 = K_69620; ({ const Value t151771[] = {G.BLACK2_423, Value(0.0)}; invoke(t151770, NM(248), SITE(102439), t151771, uint32_t(2)); }); })}; invoke(t151768, NM(43), SITE(102440), t151769, uint32_t(2)); }); });
(void)({ const Value t151772 = g_69637; ({ const Value t151773[] = {Value(1.0), ({ const Value t151774 = K_69620; ({ const Value t151775[] = {G.BLACK2_423, Value(0.42)}; invoke(t151774, NM(248), SITE(102441), t151775, uint32_t(2)); }); })}; invoke(t151772, NM(43), SITE(102442), t151773, uint32_t(2)); }); });
(void)({ const Value t151776 = g_69637; set(c2_69624, NM(25), t151776, SITE(102443)); t151776; });
(void)({ const Value t151777 = c2_69624; ({ const Value t151778[] = {Value((num(x_69629) - r_69631)), Value((num(y_69630) - r_69631)), Value((2.0 * r_69631)), Value((2.0 * r_69631))}; invoke(t151777, NM(44), SITE(102444), t151778, uint32_t(4)); }); });
if ((r_69631 > 60.0)) {
{
(void)({ const Value t151781 = ({ const Value t151779 = K_69620; ({ const Value t151780[] = {G.BLACK2_423, Value(0.16)}; invoke(t151779, NM(248), SITE(102445), t151780, uint32_t(2)); }); }); set(c2_69624, NM(173), t151781, SITE(102446)); t151781; });
(void)({ const double t151782 = 0.7; set(c2_69624, NM(177), Value(t151782), SITE(102447)); t151782; });
(void)({ const Value t151783 = c2_69624; invoke(t151783, NM(174), SITE(102448), nullptr, uint32_t(0)); });
{ double e_69677 = 1.0;
for (; (e_69677 < 6.0); (e_69677 = (e_69677 + 1.0))) {
{
(void)({ const Value t151785 = c2_69624; ({ const Value t151786[] = {add(x_69629, Value((r_69631 * std::cos((e_69677 * 0.52))))), y_69630}; invoke(t151785, NM(181), SITE(102449), t151786, uint32_t(2)); }); });
(void)({ const Value t151787 = c2_69624; ({ const Value t151788[] = {x_69629, y_69630, Value(std::fabs((r_69631 * std::cos((e_69677 * 0.52))))), Value(r_69631), Value(0.0), Value(0.0), Value(G.TAU7_420)}; invoke(t151787, NM(175), SITE(102450), t151788, uint32_t(7)); }); });
}
} }
{ double e_69678 = (-4.0);
for (; (e_69678 < 5.0); (e_69678 = (e_69678 + 1.0))) {
{
double q2_69679 = (std::sqrt((1.0 - Jpow((e_69678 / 5.0), 2.0))) * r_69631);
(void)({ const Value t151790 = c2_69624; ({ const Value t151791[] = {Value((num(x_69629) - q2_69679)), Value((num(y_69630) - ((e_69678 / 5.0) * r_69631)))}; invoke(t151790, NM(181), SITE(102451), t151791, uint32_t(2)); }); });
(void)({ const Value t151792 = c2_69624; ({ const Value t151793[] = {add(x_69629, Value(q2_69679)), Value((num(y_69630) - ((e_69678 / 5.0) * r_69631)))}; invoke(t151792, NM(180), SITE(102452), t151793, uint32_t(2)); }); });
}
} }
(void)({ const Value t151794 = c2_69624; invoke(t151794, NM(178), SITE(102453), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t151795 = c2_69624; invoke(t151795, NM(38), SITE(102454), nullptr, uint32_t(0)); });
(void)({ const Value t151796 = c2_69624; invoke(t151796, NM(174), SITE(102455), nullptr, uint32_t(0)); });
(void)({ const Value t151797 = c2_69624; ({ const Value t151798[] = {x_69629, y_69630, Value(r_69631), Value((M_PI * 0.87)), Value((M_PI * 2.13))}; invoke(t151797, NM(190), SITE(102456), t151798, uint32_t(5)); }); });
(void)({ const Value t151803 = ({ const Value t151799 = K_69620; ({ const Value t151800[] = {({ const Value t151801 = K_69620; ({ const Value t151802[] = {get(L3_69628, NM(78), SITE(102457)), get(L3_69628, NM(289), SITE(102458)), Value(0.4)}; invoke(t151801, NM(249), SITE(102459), t151802, uint32_t(3)); }); }), Value(0.7)}; invoke(t151799, NM(248), SITE(102460), t151800, uint32_t(2)); }); }); set(c2_69624, NM(173), t151803, SITE(102461)); t151803; });
(void)({ const double t151804 = 1.0; set(c2_69624, NM(177), Value(t151804), SITE(102462)); t151804; });
(void)({ const Value t151805 = c2_69624; invoke(t151805, NM(178), SITE(102463), nullptr, uint32_t(0)); });
for (Walk t151806(listed({Value((-92.0)), Value((-70.0)), Value((-48.0)), Value(50.0), Value(74.0), Value(94.0)})); t151806.next();) { Value a2_69680 = t151806.now();
(void)({ const Value t151807[] = {P15_69623, a2_69680, Value(0.0), Value((11.0 + double(i32(num(a2_69680)) & i32(3.0)))), Value(double(i32(num(a2_69680)) & i32(15.0)))}; call(G.palm2_1960, undefined, t151807, uint32_t(5)); });
}
return undefined;
}
// function 72169
Value w11275(const Call& c) { (void)c;     Value k_70000 = c[0]; 
return listed({k_70000, listed({listed({TX(7984), TX(7985), TX(7986), TX(7987), TX(7988), TX(7989), TX(7990), TX(7991), TX(7992), TX(7993), TX(7994), TX(7995), TX(7996), TX(7997), TX(7998), TX(7999), TX(8000), TX(8001), TX(8002), TX(8003), TX(8004), TX(8005), TX(8006), TX(8007)}), listed({TX(8008), TX(8009), TX(8010), TX(8011), TX(8012), TX(8013), TX(8014), TX(8015), TX(8016), TX(8017), TX(8018), TX(7994), TX(8019), TX(8020)})})});
}
// h4 72313
Value f11293(double n4_70118, Value s2_70113) { Globals& G = *now_; 
return ({ const Value t152926[] = {s2_70113, Value(n4_70118)}; call(G.hash_228, undefined, t152926, uint32_t(2)); });
}
// floor5 72483
Value w11343(const Call& c) { (void)c;     Value K_70269 = c[0]; Value X_70270 = c[1]; Value z_70271 = c[2]; 
return ({ Value t153122 = ({ const Value t153116 = K_70269; ({ const Value t153117[] = {(less(z_70271, Value(52.0), 0) ? ({ const Value t153118 = get(K_70269, NM(144), SITE(103120)); ({ const Value t153119[] = {X_70270}; invoke(t153118, NM(40), SITE(103121), t153119, uint32_t(1)); }); }) : ({ const Value t153120 = get(K_70269, NM(78), SITE(103122)); ({ const Value t153121[] = {X_70270, z_70271}; invoke(t153120, NM(53), SITE(103123), t153121, uint32_t(2)); }); })), z_70271}; invoke(t153116, NM(312), SITE(103124), t153117, uint32_t(2)); }); }); add(t153122, Value((less(z_70271, Value(52.0), 0) ? 0.0 : 1.0))); });
}
// windpump 73604
Value w11496(const Call& c) { Globals& G = *now_; (void)c;     Value K_71017 = c[0]; Value i_71018 = c[1]; Value T5_71019 = c[2]; 
if (!truthy(({ const Value t155012[] = {K_71017, i_71018, Value((-16.0)), Value(16.0)}; call(G.wide2_2371, undefined, t155012, uint32_t(4)); }))) {
return undefined;
}
Value P15_71020 = ({ const Value t155013[] = {K_71017, i_71018, T5_71019}; call(G.at6_2370, undefined, t155013, uint32_t(3)); });
(void)({ const Value t155014[] = {K_71017, P15_71020, get(T5_71019, NM(255), SITE(104328)), Value(0.0), Value((8.0 + (2.0 * num(({ const Value t155015 = T5_71019; ({ const Value t155016[] = {Value(1.0)}; invoke(t155015, NM(152), SITE(104329), t155016, uint32_t(1)); }); })))))}; call(G.pumpWheel_2373, undefined, t155014, uint32_t(5)); });
(void)({ const Value t155017[] = {K_71017, P15_71020, get(T5_71019, NM(255), SITE(104330)), Value(2.4), Value(7.0)}; call(G.dam_2374, undefined, t155017, uint32_t(5)); });
(void)({ const Value t155018 = P15_71020; ({ const Value t155019[] = {listed({listed({listed({Value(0.2), Value(0.6)}), listed({Value(2.6), Value(0.9)})})}), get(T5_71019, NM(48), SITE(104331)), Value(1.4)}; invoke(t155018, NM(261), SITE(104332), t155019, uint32_t(3)); }); });
(void)({ const Value t155020 = P15_71020; ({ const Value t155021[] = {Value((-6.0)), Value(0.0), Value(3.6), Value(0.55), ({ const Value t155022 = T5_71019; ({ const Value t155023[] = {listed({Value(166.0), Value(156.0), Value(142.0)})}; invoke(t155022, NM(255), SITE(104333), t155023, uint32_t(1)); }); })}; invoke(t155020, NM(107), SITE(104334), t155021, uint32_t(5)); }); });
Value k_71021 = (equal(get(get(K_71017, NM(145), SITE(104335)), NM(393), SITE(104336)), TX(8070)) ? TX(1288) : TX(1212));
(void)({ const Value t155024[] = {K_71017, ({ const Value t155025[] = {K_71017, get(i_71018, NM(131), SITE(104337)), Value((-2.0))}; call(G.day10_2333, undefined, t155025, uint32_t(3)); }), Value(function(w11497, "", 0, {K_71017, k_71021, i_71018}, 2))}; call(G.show_2335, undefined, t155024, uint32_t(3)); });
(void)({ Value t155026 = add(get(i_71018, NM(77), SITE(104338)), Value(12.0)); Value t155027 = get(i_71018, NM(133), SITE(104339)); Value t155028 = get(i_71018, NM(131), SITE(104340)); f2711(K_71017, TX(2079), t155026, t155027, Value(5.0), t155028, get(T5_71019, NM(255), SITE(104341)), undefined, undefined); });
return undefined;
}
// up6 74659
Value f11575(Value K2_71472, Value X_71473, Value z_71474, Value go4_71475) { 
const Value t156499 = K2_71472; needObject(t156499); Value c2_71476 = get(t156499, NM(154), SITE(105343)); double d_71477 = (less(z_71474, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t156508 = ({ const Value t156500 = K2_71472; ({ const Value t156501[] = {({ const Value t156502 = get(K2_71472, NM(144), SITE(105344)); ({ const Value t156503[] = {X_71473}; invoke(t156502, NM(40), SITE(105345), t156503, uint32_t(1)); }); }), z_71474}; invoke(t156500, NM(312), SITE(105346), t156501, uint32_t(2)); }); }); (num(t156508) - num(({ const Value t156504 = K2_71472; ({ const Value t156505[] = {({ const Value t156506 = get(K2_71472, NM(78), SITE(105347)); ({ const Value t156507[] = {X_71473, z_71474}; invoke(t156506, NM(53), SITE(105348), t156507, uint32_t(2)); }); }), z_71474}; invoke(t156504, NM(312), SITE(105349), t156505, uint32_t(2)); }); }))); })));
if ((d_71477 > (-1.0))) {
return call(go4_71475, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t156509 = c2_71476; invoke(t156509, NM(31), SITE(105350), nullptr, uint32_t(0)); });
(void)({ const Value t156510 = c2_71476; ({ const Value t156511[] = {Value(0.0), Value(d_71477)}; invoke(t156510, NM(195), SITE(105351), t156511, uint32_t(2)); }); });
(void)call(go4_71475, undefined, nullptr, uint32_t(0));
(void)({ const Value t156512 = c2_71476; invoke(t156512, NM(38), SITE(105352), nullptr, uint32_t(0)); });
return undefined;
}
// function 75320
Value w11660(const Call& c) { (void)c;   const Value K_71732 = c.fn->held_()[0];  Value q2_71733 = c[0]; 
return ({ const Value t157314 = K_71732; ({ const Value t157315[] = {({ const Value t157316 = K_71732; ({ const Value t157317[] = {({ const Value t157318 = get(K_71732, NM(186), SITE(105810)); ({ const Value t157319[] = {q2_71733}; invoke(t157318, NM(282), SITE(105811), t157319, uint32_t(1)); }); }), get(get(K_71732, NM(186), SITE(105812)), NM(78), SITE(105813)), Value(0.14)}; invoke(t157316, NM(249), SITE(105814), t157317, uint32_t(3)); }); })}; invoke(t157314, NM(248), SITE(105815), t157315, uint32_t(1)); }); });
}
// function 76568
Value w11752(const Call& c) { (void)c;   const double a2_72248 = num(c.fn->held_()[0]);  Value y_72249 = c[0]; 
return listed({listed({Value(((a2_72248 - 4.1) + (num(y_72249) * 0.12))), y_72249}), listed({Value(a2_72248), Value((num(y_72249) - 0.4))}), listed({Value(((a2_72248 + 4.1) - (num(y_72249) * 0.12))), y_72249})});
}
// petrol 77169
Value w11794(const Call& c) { Globals& G = *now_; (void)c;     Value K_72674 = c[0]; Value q2_72675 = c[1]; Value T5_72676 = c[2]; 
const Value t159815 = T5_72676; needObject(t159815); Value m3_72677 = get(t159815, NM(250), SITE(107327)); Value r_72678 = get(t159815, NM(152), SITE(107328)); Value P15_72679 = ({ const Value t159816[] = {K_72674, get(T5_72676, NM(7), SITE(107329)), get(T5_72676, NM(8), SITE(107330)), m3_72677, get(T5_72676, NM(254), SITE(107331))}; call(G.pen5_2427, undefined, t159816, uint32_t(5)); }); Value f3_72680 = get(T5_72676, NM(176), SITE(107332));
(void)({ const Value t159817 = T5_72676; ({ const Value t159818[] = {get(T5_72676, NM(7), SITE(107333)), get(T5_72676, NM(8), SITE(107334)), Value(1.0)}; invoke(t159817, NM(330), SITE(107335), t159818, uint32_t(3)); }); });
(void)({ const double t159819 = 0.9; set(get(K_72674, NM(154), SITE(107336)), NM(177), Value(t159819), SITE(107337)); t159819; });
(void)({ const Value t159820 = P15_72679; ({ const Value t159821[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.4)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(1.4)})}), listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-1.0)), Value(0.85)}), listed({Value(0.6), Value(0.85)})})}), ({ const Value t159822[] = {listed({Value(128.0), Value(98.0), Value(74.0)})}; call(f3_72680, undefined, t159822, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_72677))))}; invoke(t159820, NM(261), SITE(107338), t159821, uint32_t(3)); }); });
{ double e_72682 = 0.0;
for (; (e_72682 < 8.0); (e_72682 = (e_72682 + 1.0))) {
{
double a2_72683 = ((-0.86) + (Jmod(e_72682, 4.0) * 0.4)); double b_72684 = ((e_72682 < 4.0) ? 0.32 : 0.87);
(void)({ const Value t159824 = P15_72679; ({ const Value t159825[] = {Value(a2_72683), Value(b_72684), Value(0.22), Value(0.3), ({ const Value t159826[] = {(truthy(Jmod(e_72682, 3.0)) ? listed({Value(206.0), Value(158.0), Value(62.0)}) : listed({Value(176.0), Value(84.0), Value(66.0)}))}; call(f3_72680, undefined, t159826, uint32_t(1)); })}; invoke(t159824, NM(107), SITE(107339), t159825, uint32_t(5)); }); });
(void)({ const Value t159827 = P15_72679; ({ const Value t159828[] = {Value((a2_72683 + 0.07)), Value((b_72684 + 0.3)), Value(0.08), Value(0.12), ({ const Value t159829[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(f3_72680, undefined, t159829, uint32_t(1)); }), Value(false)}; invoke(t159827, NM(107), SITE(107340), t159828, uint32_t(6)); }); });
}
} }
(void)({ const Value t159830 = P15_72679; ({ const Value t159831[] = {Value(1.1), Value(0.5), Value(1.3), Value(0.8), ({ const Value t159832[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_72680, undefined, t159832, uint32_t(1)); })}; invoke(t159830, NM(107), SITE(107341), t159831, uint32_t(5)); }); });
(void)({ const Value t159833 = P15_72679; ({ const Value t159834[] = {listed({listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(0.5)})})})}; invoke(t159833, NM(261), SITE(107342), t159834, uint32_t(1)); }); });
Value oil3_72681 = ({ const Value t159836 = ({ const Value t159835[] = {get(K_72674, NM(144), SITE(107343)), get(q2_72675, NM(77), SITE(107344)), TX(3846)}; call(G.wordAt_307, undefined, t159835, uint32_t(3)); }); truthy(t159836) ? t159836 : TX(8120); });
(void)({ const Value t159837 = P15_72679; ({ const Value t159838[] = {oil3_72681, Value(1.75), Value(0.74), ({ const Value t159839[] = {oil3_72681, Value(1.2), Value(0.38)}; call(G.fitOf_316, undefined, t159839, uint32_t(3)); }), ({ const Value t159840 = K_72674; ({ const Value t159841[] = {({ const Value t159842 = get(K_72674, NM(186), SITE(107345)); ({ const Value t159843[] = {listed({Value(160.0), Value(44.0), Value(36.0)})}; invoke(t159842, NM(282), SITE(107346), t159843, uint32_t(1)); }); })}; invoke(t159840, NM(248), SITE(107347), t159841, uint32_t(1)); }); })}; invoke(t159837, NM(37), SITE(107348), t159838, uint32_t(5)); }); });
if (less(({ const Value t159844[] = {Value(1.0)}; call(r_72678, undefined, t159844, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t159845[] = {P15_72679, Value((-2.0)), ({ const Value t159846[] = {listed({Value(66.0), Value(116.0), Value(168.0)})}; call(f3_72680, undefined, t159846, uint32_t(1)); })}; call(G.stool_2487, undefined, t159845, uint32_t(3)); });
(void)({ const Value t159847 = K_72674; ({ const Value t159848[] = {Value((num(get(q2_72675, NM(77), SITE(107349))) - 2.0)), get(q2_72675, NM(133), SITE(107350)), ({ Obj* t159849 = object(2); copyInto(t159849, ({ const Value t159850 = K_72674; ({ const Value t159851[] = {get(q2_72675, NM(135), SITE(107351))}; invoke(t159850, NM(368), SITE(107352), t159851, uint32_t(1)); }); })); t159849->put(NM(138), TX(921)); Value{t159849}; })}; invoke(t159847, NM(151), SITE(107353), t159848, uint32_t(3)); }); });
}
}
if (less(({ const Value t159852[] = {Value(2.0)}; call(r_72678, undefined, t159852, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t159853[] = {K_72674, add(get(q2_72675, NM(77), SITE(107354)), Value(4.0)), get(q2_72675, NM(133), SITE(107355)), add(get(q2_72675, NM(135), SITE(107356)), Value(2.0))}; call(G.scoot_2489, undefined, t159853, uint32_t(4)); });
}
return undefined;
}
// dogs 77220
Value w11797(const Call& c) { Globals& G = *now_; (void)c;     Value K_72706 = c[0]; Value q2_72707 = c[1]; Value T5_72708 = c[2]; 
const Value t159926 = T5_72708; needObject(t159926); Value r_72709 = get(t159926, NM(152), SITE(107410)); Value m3_72710 = get(t159926, NM(250), SITE(107411)); double n3_72711 = (1.0 + double(i32((num(({ const Value t159927[] = {Value(1.0)}; call(r_72709, undefined, t159927, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value P15_72712 = ({ const Value t159928[] = {K_72706, get(T5_72708, NM(7), SITE(107412)), get(T5_72708, NM(8), SITE(107413)), m3_72710, get(T5_72708, NM(254), SITE(107414))}; call(G.pen5_2427, undefined, t159928, uint32_t(5)); }); Value f3_72713 = get(T5_72708, NM(176), SITE(107415));
{ double j_72714 = 0.0;
for (; (j_72714 < n3_72711); (j_72714 = (j_72714 + 1.0))) {
{
double u_72715 = Jmod(double(i32(({ double t159931 = (num(({ const Value t159930[] = {Value(8.0)}; call(r_72709, undefined, t159930, uint32_t(1)); })) * 3.0); (t159931 + j_72714); })) | i32(0.0)), 3.0); Value c0_72716 = element(listed({listed({Value(186.0), Value(144.0), Value(92.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}), u_72715);
if (less(({ const Value t159932[] = {Value((3.0 + j_72714))}; call(r_72709, undefined, t159932, uint32_t(1)); }), Value(0.5), 0)) {
{
double a2_72717 = (j_72714 * 1.6);
(void)({ const Value t159933 = P15_72712; ({ const Value t159934[] = {listed({listed({Value((a2_72717 - 0.5)), Value(0.02)}), listed({Value((a2_72717 - 0.5)), Value(0.34), Value((a2_72717 - 0.1)), Value(0.34)}), listed({Value((a2_72717 + 0.3)), Value(0.32), Value((a2_72717 + 0.38)), Value(0.02)})}), ({ const Value t159935[] = {c0_72716}; call(f3_72713, undefined, t159935, uint32_t(1)); })}; invoke(t159933, NM(501), SITE(107416), t159934, uint32_t(2)); }); });
(void)({ const Value t159936 = P15_72712; ({ const Value t159937[] = {listed({listed({Value((a2_72717 + 0.3)), Value(0.04)}), listed({Value((a2_72717 + 0.4)), Value(0.26), Value((a2_72717 + 0.6)), Value(0.16)}), listed({Value((a2_72717 + 0.74)), Value(0.06)}), listed({Value((a2_72717 + 0.6)), Value(0.0)})}), ({ const Value t159938[] = {c0_72716}; call(f3_72713, undefined, t159938, uint32_t(1)); })}; invoke(t159936, NM(501), SITE(107417), t159937, uint32_t(2)); }); });
(void)({ const Value t159939 = P15_72712; ({ const Value t159940[] = {listed({listed({listed({Value((a2_72717 - 0.48)), Value(0.06)}), listed({Value((a2_72717 - 0.84)), Value((0.1 + (0.05 * std::sin(({ double t159941 = (num(get(K_72706, NM(148), SITE(107418))) * 2.0); (t159941 + j_72714); })))))})})}), ({ const Value t159942[] = {c0_72716}; call(f3_72713, undefined, t159942, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_72710))))}; invoke(t159939, NM(261), SITE(107419), t159940, uint32_t(3)); }); });
}
} else {
{
double w_72718 = ({ double t159944 = (num(get(K_72706, NM(148), SITE(107420))) * 0.2); (t159944 + (num(({ const Value t159943[] = {Value(5.0)}; call(r_72709, undefined, t159943, uint32_t(1)); })) * 9.0)); });
(void)({ const Value t159945 = K_72706; ({ const Value t159946[] = {TX(554), ({ Value t159947 = add(get(q2_72707, NM(77), SITE(107421)), Value((std::sin(w_72718) * 3.0))); add(t159947, Value((j_72714 * 1.4))); }), get(q2_72707, NM(133), SITE(107422)), made(SHAPE(425), {Value(((std::cos(w_72718) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_72706, NM(148), SITE(107423))) * 5.0)), element(listed({TX(8121), TX(8122), TX(8123)}), u_72715), Value((num(get(K_72706, NM(148), SITE(107424))) * 5.0))})}; invoke(t159945, NM(973), SITE(107425), t159946, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// top3 77556
double f11825(double a2_72984) { 
double u_72985 = ((a2_72984 + 1.6) / 3.4);
return (0.1 + ((2.0 * u_72985) * (1.0 - u_72985)));
}
// function 78944
Value w11891(const Call& c) { (void)c;   const Value d_73407 = c.fn->held_()[0];  const Value t161881 = listOf(c[0]); Value a2_73409 = element(t161881, 0.0); Value b_73410 = element(t161881, 1.0); 
return listed({Value((num(a2_73409) * num(d_73407))), b_73410});
}
// palmlorry 79611
Value w11947(const Call& c) { Globals& G = *now_; (void)c;     Value K_73898 = c[0]; Value q2_73899 = c[1]; Value T5_73900 = c[2]; 
Value P15_73901 = ({ const Value t163330[] = {K_73898, get(T5_73900, NM(7), SITE(109573)), get(T5_73900, NM(8), SITE(109574)), get(T5_73900, NM(250), SITE(109575)), get(T5_73900, NM(254), SITE(109576))}; call(G.pen5_2427, undefined, t163330, uint32_t(5)); }); Value f3_73902 = get(T5_73900, NM(176), SITE(109577));
(void)({ const Value t163331 = K_73898; ({ const Value t163332[] = {made(SHAPE(1818), {TX(2045), get(q2_73899, NM(135), SITE(109578)), get(q2_73899, NM(77), SITE(109579)), Value(1.0), Value(0.0), Value(8.3), ({ Value t163333 = listed({TX(8113), TX(8124), TX(8126)}); element(t163333, Jmod(double(i32(num(get(q2_73899, NM(135), SITE(109580)))) & i32(255.0)), 3.0)); }), TX(8127), Value(0.0), Value(1.0), Value(true)}), get(q2_73899, NM(133), SITE(109581)), ({ const Value t163334[] = {K_73898, q2_73899}; call(G.verge3_2528, undefined, t163334, uint32_t(2)); })}; invoke(t163331, NM(1501), SITE(109582), t163332, uint32_t(3)); }); });

{ double j_73911 = 0.0;
for (; (j_73911 < 2.0); (j_73911 = (j_73911 + 1.0))) {
{ double e_73912 = 0.0;
for (; ({ double t163337 = e_73912; (t163337 < (15.0 - (j_73911 * 3.0))); }); (e_73912 = (e_73912 + 1.0))) {
(void)({ double t163341 = ({ double t163338 = ((-3.9) + (j_73911 * 0.6)); (t163338 + (e_73912 * 0.4)); }); double t163342 = ({ double t163339 = (2.98 + (j_73911 * 0.3)); (t163339 + (0.06 * double(i32(e_73912) & i32(1.0)))); }); f11948(t163341, t163342, ({ double t163340 = e_73912; (t163340 + (j_73911 * 5.0)); }), q2_73899, P15_73901, f3_73902, T5_73900); });
} }
} }
{ double j_73913 = 0.0;
for (; (j_73913 < 2.0); (j_73913 = (j_73913 + 1.0))) {
{ double e_73914 = 0.0;
for (; ({ double t163345 = e_73914; (t163345 < (7.0 - (j_73913 * 2.0))); }); (e_73914 = (e_73914 + 1.0))) {
(void)({ double t163348 = ({ double t163346 = ((-6.7) + (j_73913 * 0.4)); (t163346 + (e_73914 * 0.4)); }); double t163349 = (0.2 + (j_73913 * 0.32)); f11948(t163348, t163349, (({ double t163347 = e_73914; (t163347 + j_73913); }) + 3.0), q2_73899, P15_73901, f3_73902, T5_73900); });
} }
} }
(void)({ const Value t163350 = K_73898; ({ const Value t163351[] = {Value((num(get(q2_73899, NM(77), SITE(109583))) - 5.0)), Value((num(get(q2_73899, NM(133), SITE(109584))) - 0.3)), ({ Obj* t163352 = object(3); copyInto(t163352, ({ const Value t163353 = K_73898; ({ const Value t163354[] = {get(q2_73899, NM(135), SITE(109585))}; invoke(t163353, NM(368), SITE(109586), t163354, uint32_t(1)); }); })); t163352->put(NM(138), TX(1015)); t163352->put(NM(139), Value(1.0)); Value{t163352}; })}; invoke(t163350, NM(151), SITE(109587), t163351, uint32_t(3)); }); });
(void)({ const Value t163355 = K_73898; ({ const Value t163356[] = {Value((num(get(q2_73899, NM(77), SITE(109588))) - 7.4)), Value((num(get(q2_73899, NM(133), SITE(109589))) - 0.3)), ({ Obj* t163357 = object(4); copyInto(t163357, ({ const Value t163358 = K_73898; ({ const Value t163359[] = {add(get(q2_73899, NM(135), SITE(109590)), Value(1.0))}; invoke(t163358, NM(368), SITE(109591), t163359, uint32_t(1)); }); })); t163357->put(NM(138), TX(666)); t163357->put(NM(139), Value(1.0)); t163357->put(NM(57), TX(990)); Value{t163357}; })}; invoke(t163355, NM(151), SITE(109592), t163356, uint32_t(3)); }); });
return undefined;
}
// function 80459
Value w12002(const Call& c) { (void)c;     Value __74251 = c[0]; Value e_74252 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_74252) * 2.0)))}), listed({Value((134.0 - (num(e_74252) * 13.0))), Value(15.0)})});
}
// claymosque 80682
Value w12025(const Call& c) { Globals& G = *now_; (void)c;     Value K_74429 = c[0]; Value i_74430 = c[1]; Value T5_74431 = c[2]; 
const Value t164737 = T5_74431; needObject(t164737); Value r_74432 = get(t164737, NM(152), SITE(110351)); Value P15_74433 = ({ const Value t164738[] = {K_74429, T5_74431, Value(1.0), Value(2.0)}; call(G.P02_2540, undefined, t164738, uint32_t(4)); }); Value q2_74434 = element(G.MUD_2557, 3.0); Value col_74435 = ({ const Value t164739 = T5_74431; ({ const Value t164740[] = {q2_74434}; invoke(t164739, NM(255), SITE(110352), t164740, uint32_t(1)); }); }); Value wood4_74436 = ({ const Value t164741 = T5_74431; ({ const Value t164742[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; invoke(t164741, NM(255), SITE(110353), t164742, uint32_t(1)); }); }); Value l_74437 = Value(array());
(void)({ const Value t164743 = P15_74433; ({ const Value t164744[] = {listed({listed({Value((-27.0)), Value((-1.0))}), listed({Value((-26.0)), Value(2.4)}), listed({Value(26.0), Value(2.4)}), listed({Value(27.0), Value((-1.0))})}), ({ const Value t164745 = T5_74431; ({ const Value t164746[] = {listed({Value(190.0), Value(140.0), Value(100.0)})}; invoke(t164745, NM(255), SITE(110354), t164746, uint32_t(1)); }); })}; invoke(t164743, NM(260), SITE(110355), t164744, uint32_t(2)); }); });
double w_74438 = 22.0;
(void)({ const Value t164747 = P15_74433; ({ const Value t164748[] = {Value((-w_74438)), Value(2.2), Value((2.0 * w_74438)), Value(8.0), col_74435}; invoke(t164747, NM(107), SITE(110356), t164748, uint32_t(5)); }); });
{ double e_74439 = 0.0;
for (; (e_74439 < 14.0); (e_74439 = (e_74439 + 1.0))) {
{
double a2_74440 = (((-w_74438) + 0.6) + (e_74439 * 3.3));
(void)({ const Value t164750 = P15_74433; ({ const Value t164751[] = {listed({listed({Value((a2_74440 - 0.7)), Value(2.2)}), listed({Value((a2_74440 - 0.5)), Value(9.0)}), listed({Value((a2_74440 - 0.5)), Value(11.6), Value(a2_74440), Value(12.2)}), listed({Value((a2_74440 + 0.5)), Value(11.6), Value((a2_74440 + 0.5)), Value(9.0)}), listed({Value((a2_74440 + 0.7)), Value(2.2)})}), col_74435}; invoke(t164750, NM(501), SITE(110357), t164751, uint32_t(2)); }); });
}
} }
for (Walk t164752(listed({listed({Value((-11.0)), Value(15.6), Value(2.7)}), listed({Value(0.0), Value(18.0), Value(3.1)}), listed({Value(11.0), Value(15.6), Value(2.7)})})); t164752.next();) { const Value t164753 = listOf(t164752.now()); Value a2_74441 = element(t164753, 0.0); Value h4_74442 = element(t164753, 1.0); Value u_74443 = element(t164753, 2.0);
{
(void)({ const Value t164754 = P15_74433; ({ const Value t164755[] = {listed({listed({Value((num(a2_74441) - num(u_74443))), Value(2.2)}), listed({Value((num(a2_74441) - (num(u_74443) * 0.8))), Value((num(h4_74442) - 3.0))}), listed({Value((num(a2_74441) - (num(u_74443) * 0.7))), Value((num(h4_74442) - 1.4)), Value((num(a2_74441) - 0.3)), h4_74442}), listed({add(a2_74441, Value(0.3)), h4_74442}), listed({add(a2_74441, Value((num(u_74443) * 0.7))), Value((num(h4_74442) - 1.4)), add(a2_74441, Value((num(u_74443) * 0.8))), Value((num(h4_74442) - 3.0))}), listed({add(a2_74441, u_74443), Value(2.2)})}), col_74435}; invoke(t164754, NM(501), SITE(110358), t164755, uint32_t(2)); }); });
(void)({ const Value t164756 = P15_74433; ({ const Value t164757[] = {listed({listed({listed({a2_74441, h4_74442}), listed({a2_74441, add(h4_74442, Value(1.0))})})}), wood4_74436, Value(1.2)}; invoke(t164756, NM(261), SITE(110359), t164757, uint32_t(3)); }); });
(void)({ const Value t164758 = P15_74433; ({ const Value t164759[] = {a2_74441, add(h4_74442, Value(1.2)), Value(0.28), ({ const Value t164760 = T5_74431; ({ const Value t164761[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t164760, NM(255), SITE(110360), t164761, uint32_t(1)); }); })}; invoke(t164758, NM(246), SITE(110361), t164759, uint32_t(4)); }); });
{ double y_74444 = 0.0;
for (; (y_74444 < 4.0); (y_74444 = (y_74444 + 1.0))) {
for (Walk t164763(listed({Value((-0.55)), Value(0.0), Value(0.55)})); t164763.next();) { Value d_74445 = t164763.now();
(void)({ const Value t164764 = l_74437; ({ const Value t164765[] = {listed({listed({Value((num(add(a2_74441, Value((num(d_74445) * num(u_74443))))) - 0.1)), Value((5.0 + (y_74444 * 2.5)))}), listed({add(add(a2_74441, Value((num(d_74445) * num(u_74443)))), Value(0.75)), Value((5.1 + (y_74444 * 2.5)))})})}; invoke(t164764, NM(2), SITE(110362), t164765, uint32_t(1)); }); });
}
} }
(void)({ const Value t164766 = P15_74433; ({ const Value t164767[] = {Value((num(a2_74441) - 0.3)), Value((num(h4_74442) - 3.6)), Value(0.6), Value(0.9), ({ const Value t164768[] = {K_74429, Value(0.5)}; call(G.shade6_2542, undefined, t164768, uint32_t(2)); })}; invoke(t164766, NM(107), SITE(110363), t164767, uint32_t(5)); }); });
(void)({ const Value t164769 = P15_74433; ({ const Value t164770[] = {Value((num(a2_74441) - 0.5)), Value(2.2), Value(1.0), Value(2.2), wood4_74436}; invoke(t164769, NM(107), SITE(110364), t164770, uint32_t(5)); }); });
}
}
{ double e_74446 = 0.0;
for (; (e_74446 < 11.0); (e_74446 = (e_74446 + 1.0))) {
if (!(Jmod(e_74446, 4.0) == 2.0)) {
(void)({ const Value t164772 = l_74437; ({ const Value t164773[] = {listed({listed({Value(((-19.0) + (e_74446 * 3.7))), Value(7.0)}), listed({Value(((-18.2) + (e_74446 * 3.7))), Value(7.1)})}), listed({listed({Value(((-19.0) + (e_74446 * 3.7))), Value(9.0)}), listed({Value(((-18.2) + (e_74446 * 3.7))), Value(9.1)})})}; invoke(t164772, NM(2), SITE(110365), t164773, uint32_t(2)); }); });
}
} }
(void)({ const Value t164774 = P15_74433; ({ const Value t164775[] = {l_74437, wood4_74436, Value(Jmax(1.0, (0.2 * num(get(T5_74431, NM(250), SITE(110366))))))}; invoke(t164774, NM(261), SITE(110367), t164775, uint32_t(3)); }); });
(void)({ const Value t164776[] = {K_74429, P15_74433, listed({listed({Value(0.0), Value(2.2)}), listed({Value(0.0), Value(10.0)}), listed({Value(22.0), Value(10.0)}), listed({Value(22.0), Value(2.2)})}), Value(0.1)}; call(G.shadow2_2544, undefined, t164776, uint32_t(4)); });
(void)({ const Value t164777[] = {K_74429, ({ const Value t164778[] = {K_74429, get(i_74430, NM(131), SITE(110368))}; call(G.day10_2333, undefined, t164778, uint32_t(2)); }), Value(function(w12026, "", 0, {K_74429, i_74430}, 2))}; call(G.show_2335, undefined, t164777, uint32_t(3)); });
if (less(get(get(K_74429, NM(186), SITE(110369)), NM(218), SITE(110370)), Value(0.01), 1)) {
(void)({ const Value t164779[] = {K_74429, P15_74433, listed({listed({Value((-5.5)), Value(4.4)}), listed({Value(5.5), Value(4.4)})}), G.OIL_2539, Value(1.0), Value(3.4)}; call(G.lampRow_2482, undefined, t164779, uint32_t(6)); });
}
(void)({ r_74432; undefined; });
return undefined;
}
// species 81848
Value w12129(const Call& c) { (void)c;     Value r_74972 = c[0]; 
return (less(r_74972, Value(0.74), 0) ? listed({TX(1793), Value(0.4), Value(0.9)}) : (less(r_74972, Value(0.84), 0) ? listed({TX(2019), Value(4.0), Value(8.0)}) : (less(r_74972, Value(0.92), 0) ? listed({TX(8090), Value(3.0), Value(6.0)}) : listed({TX(114), Value(0.5), Value(1.8)}))));
}
// soup 82590
Value w12160(const Call& c) { Globals& G = *now_; (void)c;     Value S37_75028 = c[0]; 
const Value t166185 = S37_75028; needObject(t166185); Value P15_75029 = get(t166185, NM(663), SITE(111231)); Value mat5_75030 = get(t166185, NM(255), SITE(111232)); Value K_75031 = get(t166185, NM(1016), SITE(111233));
(void)({ const Value t166186[] = {S37_75028, Value((-1.2)), ({ const Value t166187 = S37_75028; ({ const Value t166188[] = {G.CLOTHS_2391, Value(2.0)}; invoke(t166187, NM(946), SITE(111234), t166188, uint32_t(2)); }); }), made(SHAPE(240), {Value(2.5)})}; call(G.sunshade_6604, undefined, t166186, uint32_t(4)); });
(void)({ const Value t166189[] = {S37_75028, Value((-1.2)), Value(1.9), listed({Value(178.0), Value(184.0), Value(186.0)})}; call(G.cart_2611, undefined, t166189, uint32_t(4)); });
(void)({ const Value t166190 = P15_75029; ({ const Value t166191[] = {Value((-2.1)), Value(1.12), Value(0.95), Value(0.72), ({ const Value t166192 = K_75031; ({ const Value t166193[] = {({ const Value t166194 = K_75031; ({ const Value t166195[] = {({ const Value t166196 = get(K_75031, NM(186), SITE(111235)); ({ const Value t166197[] = {listed({Value(150.0), Value(172.0), Value(178.0)})}; invoke(t166196, NM(282), SITE(111236), t166197, uint32_t(1)); }); }), G.WARM13_2387, Value(({ double t166198 = (0.7 * num(get(S37_75028, NM(219), SITE(111237)))); (t166198 * num(get(S37_75028, NM(951), SITE(111238)))); }))}; invoke(t166194, NM(249), SITE(111239), t166195, uint32_t(3)); }); }), Value(0.7)}; invoke(t166192, NM(248), SITE(111240), t166193, uint32_t(2)); }); })}; invoke(t166190, NM(107), SITE(111241), t166191, uint32_t(5)); }); });
(void)({ const Value t166199 = P15_75029; ({ const Value t166200[] = {listed({listed({Value((-0.95)), Value(1.12)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.36)), Value(1.6)}), listed({Value((-0.4)), Value(1.12)})}), ({ const Value t166201[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(mat5_75030, undefined, t166201, uint32_t(1)); })}; invoke(t166199, NM(260), SITE(111242), t166200, uint32_t(2)); }); });
(void)({ const Value t166202 = S37_75028; ({ const Value t166203[] = {Value(function(w12161, "", 0, {S37_75028}, 2))}; invoke(t166202, NM(1064), SITE(111243), t166203, uint32_t(1)); }); });
(void)f2782(S37_75028, (-0.68), 1.65, 3.0, 0.24);
(void)({ const Value t166204 = S37_75028; ({ const Value t166205[] = {Value((-1.6)), Value(2.0), Value(3.0)}; invoke(t166204, NM(1572), SITE(111244), t166205, uint32_t(3)); }); });
return undefined;
}
// function 82638
Value w12167(const Call& c) { (void)c;   const Value P15_75045 = c.fn->held_()[0]; const Value mat5_75046 = c.fn->held_()[1]; const Value S37_75044 = c.fn->held_()[2]; const Value K_75047 = c.fn->held_()[3];   
{ double e_75048 = 0.0;
for (; (e_75048 < 4.0); (e_75048 = (e_75048 + 1.0))) {
{
double x_75049 = ((-1.5) + e_75048);
(void)({ const Value t166264 = P15_75045; ({ const Value t166265[] = {listed({listed({Value((x_75049 - 0.38)), Value(0.0)}), listed({Value((x_75049 - 0.46)), Value(0.26)}), listed({Value((x_75049 + 0.46)), Value(0.26)}), listed({Value((x_75049 + 0.38)), Value(0.0)})}), ({ const Value t166266[] = {({ Value t166268 = listed({listed({Value(196.0), Value(200.0), Value(202.0)}), listed({Value(196.0), Value(62.0), Value(58.0)}), listed({Value(72.0), Value(130.0), Value(178.0)})}); element(t166268, Jmod(num(({ double t166267 = e_75048; add(Value(t166267), get(S37_75044, NM(135), SITE(111271))); })), 3.0)); })}; call(mat5_75046, undefined, t166266, uint32_t(1)); })}; invoke(t166264, NM(260), SITE(111272), t166265, uint32_t(2)); }); });
(void)({ const Value t166269 = P15_75045; ({ const Value t166270[] = {Value((x_75049 - 0.42)), Value(0.22), Value(0.84), Value(0.05), ({ const Value t166271 = K_75047; ({ const Value t166272[] = {({ const Value t166273 = K_75047; ({ const Value t166274[] = {get(get(K_75047, NM(186), SITE(111273)), NM(289), SITE(111274)), ({ const Value t166275 = get(K_75047, NM(186), SITE(111275)); ({ const Value t166276[] = {listed({Value(70.0), Value(100.0), Value(110.0)})}; invoke(t166275, NM(282), SITE(111276), t166276, uint32_t(1)); }); }), Value(0.5)}; invoke(t166273, NM(249), SITE(111277), t166274, uint32_t(3)); }); })}; invoke(t166271, NM(248), SITE(111278), t166272, uint32_t(1)); }); }), Value(false)}; invoke(t166269, NM(107), SITE(111279), t166270, uint32_t(6)); }); });
{ double k_75050 = 0.0;
for (; (k_75050 < 3.0); (k_75050 = (k_75050 + 1.0))) {
{
double a2_75051 = ({ double t166280 = ((x_75049 - 0.22) + (k_75050 * 0.2)); (t166280 + (0.03 * std::sin(({ double t166279 = ({ double t166278 = (num(get(K_75047, NM(148), SITE(111280))) * 2.0); (t166278 + k_75050); }); (t166279 + e_75048); })))); }); double y_75052 = 0.27;
(void)({ const Value t166281 = P15_75045; ({ const Value t166282[] = {listed({listed({Value((a2_75051 - 0.1)), Value(y_75052)}), listed({Value(a2_75051), Value((y_75052 + 0.07))}), listed({Value((a2_75051 + 0.1)), Value((y_75052 + 0.01))}), listed({Value((a2_75051 + 0.15)), Value((y_75052 + 0.07))}), listed({Value((a2_75051 + 0.15)), Value((y_75052 - 0.02))})}), ({ const Value t166283[] = {listed({Value(146.0), Value(156.0), Value(162.0)})}; call(mat5_75046, undefined, t166283, uint32_t(1)); }), Value(false)}; invoke(t166281, NM(260), SITE(111281), t166282, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// mm 83102
Value w12246(const Call& c) { (void)c;      
return listed({listed({TX(8276), TX(8277), TX(8278), TX(8279), TX(8280), TX(8281), TX(8282), TX(8283)}), listed({TX(8284), TX(8285), TX(8286), TX(8287), TX(8288), TX(8289), TX(8290), TX(8291)})});
}
// function 85291
Value w12385(const Call& c) { (void)c;     Value __76147 = c[0]; Value e_76148 = c[1]; 
return listed({listed({add(Value((-10.0)), e_76148), Value(3.8)}), listed({add(Value((-10.0)), e_76148), Value(4.7)})});
}
// harbour 86406
Value w12492(const Call& c) { Globals& G = *now_; (void)c;     Value X_76806 = c[0]; Value z_76807 = c[1]; Value base10_76808 = c[2]; Value k_76809 = c[3]; Value sd_76810 = c[4]; Value w_76811 = c[5]; Value land2_76812 = c[6]; 
(void)({ const Value t171123 = land2_76812; ({ const Value t171124[] = {X_76806, Value(1000000000.0), Value(0.0)}; invoke(t171123, NM(357), SITE(114213), t171124, uint32_t(3)); }); });
Value shore6_76813 = ({ const Value t171125[] = {land2_76812, X_76806, Value((num(({ const Value t171126[] = {sd_76810, X_76806}; call(G.SHORE_2432, undefined, t171126, uint32_t(2)); })) - 8.0)), Value(0.0)}; call(G.ends2_2748, undefined, t171125, uint32_t(4)); }); Value n3_76814 = ({ const Value t171127[] = {sd_76810, k_76809, X_76806, z_76807}; call(G.roll3_2746, undefined, t171127, uint32_t(4)); });
if (less(z_76807, shore6_76813, 0)) {
return ({ Value t171132 = ({ const Value t171128[] = {Value((num(base10_76808) - 0.6)), ({ const Value t171129[] = {Value(Jmax(2.2, (num(base10_76808) - 3.0))), Value(1.0), ({ const Value t171130[] = {z_76807, Value(58.0), shore6_76813}; call(G.ease_227, undefined, t171130, uint32_t(3)); })}; call(G.mix3_225, undefined, t171129, uint32_t(3)); }), ({ const Value t171131[] = {z_76807, Value(40.0), Value(57.0)}; call(G.ease_227, undefined, t171131, uint32_t(3)); })}; call(G.mix3_225, undefined, t171128, uint32_t(3)); }); add(t171132, Value((0.2 * num(n3_76814)))); });
}
return Value(((less(z_76807, Value(2600.0), 1) && less(({ const Value t171133[] = {sd_76810, add(k_76809, Value(200.0)), Value((num(X_76806) / ((num(z_76807) * 0.3) + 700.0)))}; call(G.noise_229, undefined, t171133, uint32_t(3)); }), Value((-0.3)), 1)) ? (2.6 + (0.0004 * num(z_76807))) : (-8.0)));
}
// function 87158
Value w12522(const Call& c) { (void)c;     Value __77008 = c[0]; Value e_77009 = c[1]; 
return listed({listed({Value(((-20.8) + (num(e_77009) * 1.6))), Value(4.0)}), listed({Value(((-19.0) + (num(e_77009) * 1.46))), Value(5.7)})});
}
// canefire 87787
Value w12581(const Call& c) { Globals& G = *now_; (void)c;     Value K_77447 = c[0]; Value i_77448 = c[1]; Value T5_77449 = c[2]; 
Value P15_77450 = ({ const Value t173124[] = {K_77447, T5_77449}; call(G.P04_2735, undefined, t173124, uint32_t(2)); }); const Value t173125 = T5_77449; needObject(t173125); Value m3_77451 = get(t173125, NM(250), SITE(115265)); Value r_77452 = get(t173125, NM(152), SITE(115266)); double on13_77453 = ({ Value t173127 = ({ const Value t173126[] = {K_77447}; call(G.season2_2739, undefined, t173126, uint32_t(1)); }); (num(t173127) * (less(get(get(K_77447, NM(145), SITE(115267)), NM(128), SITE(115268)), Value(0.2), 0) ? 1.0 : 0.0)); });
(void)({ const Value t173128 = P15_77450; ({ const Value t173129[] = {listed({listed({Value((-130.0)), Value(0.0)}), listed({Value((-120.0)), Value(1.8)}), listed({Value(120.0), Value(1.8)}), listed({Value(130.0), Value(0.0)})}), ({ const Value t173130 = T5_77449; ({ const Value t173131[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t173130, NM(255), SITE(115269), t173131, uint32_t(1)); }); }), Value(false)}; invoke(t173128, NM(260), SITE(115270), t173129, uint32_t(3)); }); });
if ((on13_77453 < 0.1)) {
return undefined;
}
double n3_77454 = 26.0;
{ double e_77456 = 0.0;
for (; (e_77456 < n3_77454); (e_77456 = (e_77456 + 1.0))) {
{
double x_77457 = ({ double t173134 = ((-100.0) + (e_77456 * 8.0)); (t173134 + ((num(({ const Value t173133[] = {Value((e_77456 + 80.0))}; call(r_77452, undefined, t173133, uint32_t(1)); })) - 0.5) * 18.0)); }); double g_77458 = (0.5 + (1.5 * num(({ const Value t173135[] = {Value((e_77456 + 120.0))}; call(r_77452, undefined, t173135, uint32_t(1)); })))); double lean5_77459 = (0.6 * std::sin(({ double t173136 = (num(get(K_77447, NM(148), SITE(115271))) * 2.1); (t173136 + (e_77456 * 2.3)); }))); double h4_77460 = ((({ double t173141 = (3.0 + (4.0 * num(({ const Value t173137[] = {Value(e_77456)}; call(r_77452, undefined, t173137, uint32_t(1)); })))); (t173141 + (2.4 * std::sin(({ double t173140 = ({ Value t173139 = get(K_77447, NM(148), SITE(115272)); (num(t173139) * (2.4 + (1.6 * num(({ const Value t173138[] = {Value((e_77456 + 60.0))}; call(r_77452, undefined, t173138, uint32_t(1)); }))))); }); (t173140 + (e_77456 * 1.7)); })))); }) * g_77458) * on13_77453);
(void)({ const Value t173142 = P15_77450; ({ const Value t173143[] = {listed({listed({Value((x_77457 - (3.4 * g_77458))), Value(1.0)}), listed({Value((x_77457 - (1.8 * g_77458))), Value(((h4_77460 * 0.45) + 1.0))}), listed({Value(((x_77457 + lean5_77459) - 0.8)), Value(((h4_77460 * 0.7) + 1.0))}), listed({Value((x_77457 + lean5_77459)), Value((h4_77460 + 1.0))}), listed({Value((x_77457 + (0.9 * g_77458))), Value(((h4_77460 * 0.55) + 1.0))}), listed({Value((x_77457 + (1.9 * g_77458))), Value(((h4_77460 * 0.72) + 1.0))}), listed({Value((x_77457 + (3.4 * g_77458))), Value(1.0)})}), ({ const Value t173144 = K_77447; ({ const Value t173145[] = {listed({Value(255.0), Value((150.0 + (60.0 * num(({ const Value t173146[] = {Value((e_77456 + 40.0))}; call(r_77452, undefined, t173146, uint32_t(1)); }))))), Value(60.0)}), Value(0.85)}; invoke(t173144, NM(248), SITE(115273), t173145, uint32_t(2)); }); }), Value(false)}; invoke(t173142, NM(260), SITE(115274), t173143, uint32_t(3)); }); });
}
} }
(void)({ const Value t173147[] = {K_77447, ({ const Value t173148 = P15_77450; ({ const Value t173149[] = {Value(0.0)}; invoke(t173148, NM(108), SITE(115275), t173149, uint32_t(1)); }); }), ({ const Value t173150 = P15_77450; ({ const Value t173151[] = {Value(4.0)}; invoke(t173150, NM(256), SITE(115276), t173151, uint32_t(1)); }); }), Value((90.0 * num(m3_77451))), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(((0.2 + (0.5 * num(get(get(K_77447, NM(186), SITE(115277)), NM(218), SITE(115278))))) * on13_77453))}; call(G.glow3_2428, undefined, t173147, uint32_t(6)); });
Value far7_77455 = ({ const Value t173154 = ({ const Value t173152[] = {Value(((-num(({ const Value t173153 = get(get(K_77447, NM(145), SITE(115279)), NM(288), SITE(115280)); truthy(t173153) ? t173153 : Value(0.0); }))) * 22.0)), Value((-260.0)), Value(260.0)}; call(G.clamp4_224, undefined, t173152, uint32_t(3)); }); truthy(t173154) ? t173154 : Value(90.0); });
{ double e_77461 = 0.0;
for (; (e_77461 < 60.0); (e_77461 = (e_77461 + 1.0))) {
{
const Value t173158 = listOf(({ Value t173156 = get(K_77447, NM(148), SITE(115281)); double t173157 = e_77461; f61(t173156, Value(0.012), Value(t173157), get(i_77448, NM(131), SITE(115282))); })); Value u_77462 = element(t173158, 0.0); Value f3_77463 = element(t173158, 1.0); double x_77464 = ({ double t173161 = ({ double t173160 = (num(({ const Value t173159[] = {Value(1.0)}; call(f3_77463, undefined, t173159, uint32_t(1)); })) - 0.5); (t173160 * (150.0 - (60.0 * num(u_77462)))); }); (t173161 + ((num(u_77462) * num(u_77462)) * num(far7_77455))); }); double y_77465 = (3.0 + (Jpow(num(u_77462), 0.85) * 230.0));
(void)({ Value t173173 = get(K_77447, NM(154), SITE(115283)); Value t173174 = ({ const Value t173162 = P15_77450; ({ const Value t173163[] = {Value(x_77464)}; invoke(t173162, NM(108), SITE(115284), t173163, uint32_t(1)); }); }); Value t173175 = ({ const Value t173164 = P15_77450; ({ const Value t173165[] = {Value(y_77465)}; invoke(t173164, NM(256), SITE(115285), t173165, uint32_t(1)); }); }); double t173176 = (({ double t173167 = (14.0 + (6.0 * num(({ const Value t173166[] = {Value(2.0)}; call(f3_77463, undefined, t173166, uint32_t(1)); })))); (t173167 + (44.0 * num(u_77462))); }) * num(m3_77451)); Value t173177 = ({ const Value t173168 = K_77447; ({ const Value t173169[] = {({ const Value t173170 = get(K_77447, NM(186), SITE(115286)); ({ const Value t173171[] = {listed({Value(112.0), Value(102.0), Value(96.0)})}; invoke(t173170, NM(282), SITE(115287), t173171, uint32_t(1)); }); }), get(get(K_77447, NM(186), SITE(115288)), NM(289), SITE(115289)), Value((0.25 + (0.55 * num(u_77462))))}; invoke(t173168, NM(249), SITE(115290), t173169, uint32_t(3)); }); }); double t173178 = ({ double t173172 = ((0.34 * on13_77453) * Jpow((1.0 - num(u_77462)), 1.2)); (t173172 * Jmin(1.0, (num(u_77462) * 14.0))); }); f68(t173173, t173174, t173175, t173176, t173177, Value(t173178), Value(e_77461)); });
}
} }
return undefined;
}
// shellpickers 88237
Value w12628(const Call& c) { Globals& G = *now_; (void)c;     Value K_77768 = c[0]; Value q2_77769 = c[1]; Value T5_77770 = c[2]; 
(void)({ const Value t174159 = K_77768; ({ const Value t174160[] = {get(q2_77769, NM(77), SITE(115811)), get(q2_77769, NM(133), SITE(115812)), ({ Obj* t174161 = object(5); copyInto(t174161, ({ const Value t174162 = K_77768; ({ const Value t174163[] = {get(q2_77769, NM(135), SITE(115813))}; invoke(t174162, NM(368), SITE(115814), t174163, uint32_t(1)); }); })); t174161->put(NM(138), TX(666)); t174161->put(NM(139), Value(1.0)); t174161->put(NM(98), Value(1.0)); t174161->put(NM(99), TX(8196)); Value{t174161}; })}; invoke(t174159, NM(151), SITE(115815), t174160, uint32_t(3)); }); });
(void)({ const Value t174164 = K_77768; ({ const Value t174165[] = {add(get(q2_77769, NM(77), SITE(115816)), Value(2.4)), add(get(q2_77769, NM(133), SITE(115817)), Value(1.0)), ({ Obj* t174166 = object(3); copyInto(t174166, ({ const Value t174167 = K_77768; ({ const Value t174168[] = {add(get(q2_77769, NM(135), SITE(115818)), Value(1.0))}; invoke(t174167, NM(368), SITE(115819), t174168, uint32_t(1)); }); })); t174166->put(NM(139), Value((-1.0))); t174166->put(NM(138), TX(1015)); Value{t174166}; })}; invoke(t174164, NM(151), SITE(115820), t174165, uint32_t(3)); }); });
(void)({ const Value t174169 = K_77768; ({ const Value t174170[] = {add(get(q2_77769, NM(77), SITE(115821)), Value(4.0)), get(q2_77769, NM(133), SITE(115822)), ({ Obj* t174171 = object(4); copyInto(t174171, ({ const Value t174172 = K_77768; ({ const Value t174173[] = {add(get(q2_77769, NM(135), SITE(115823)), Value(2.0))}; invoke(t174172, NM(368), SITE(115824), t174173, uint32_t(1)); }); })); t174171->put(NM(158), Value(0.6)); t174171->put(NM(138), TX(666)); t174171->put(NM(139), Value((-1.0))); Value{t174171}; })}; invoke(t174169, NM(151), SITE(115825), t174170, uint32_t(3)); }); });
Value P15_77771 = ({ const Value t174174[] = {K_77768, T5_77770}; call(G.S0_2777, undefined, t174174, uint32_t(2)); }); Value f3_77772 = get(T5_77770, NM(176), SITE(115826));
(void)({ const Value t174175 = P15_77771; ({ const Value t174176[] = {listed({listed({Value(4.7), Value(0.0)}), listed({Value(4.62), Value(0.3)}), listed({Value(5.0), Value(0.3)}), listed({Value(4.92), Value(0.0)})}), ({ const Value t174177[] = {listed({Value(226.0), Value(84.0), Value(72.0)})}; call(f3_77772, undefined, t174177, uint32_t(1)); })}; invoke(t174175, NM(260), SITE(115827), t174176, uint32_t(2)); }); });
{ double e_77773 = 0.0;
for (; (e_77773 < 8.0); (e_77773 = (e_77773 + 1.0))) {
(void)({ const Value t174179 = P15_77771; ({ const Value t174180[] = {Value(({ double t174183 = ((-3.0) + (e_77773 * 0.5)); (t174183 + (num(({ const Value t174181 = T5_77770; ({ const Value t174182[] = {Value(e_77773)}; invoke(t174181, NM(152), SITE(115828), t174182, uint32_t(1)); }); })) * 0.3)); })), Value(0.05), Value(0.06), ({ const Value t174184[] = {(truthy(double(i32(e_77773) & i32(1.0))) ? listed({Value(240.0), Value(214.0), Value(196.0)}) : listed({Value(214.0), Value(170.0), Value(150.0)}))}; call(f3_77772, undefined, t174184, uint32_t(1)); }), Value(false)}; invoke(t174179, NM(246), SITE(115829), t174180, uint32_t(5)); }); });
} }
return undefined;
}
// front2 88691
Value w12675(const Call& c) { Globals& G = *now_; (void)c;     Value K_78001 = c[0]; 
Value sd_78002 = get(get(K_78001, NM(144), SITE(116186)), NM(131), SITE(116187)); double z_78003 = 60.0;
(void)({ const Value t174780[] = {K_78001, Value(64.0), Value(G.BLOCK_2790), Value(function(w12676, "", 2, {K_78001, sd_78002}, 2))}; call(G.each3_2797, undefined, t174780, uint32_t(4)); });
(void)({ const Value t174781[] = {K_78001, Value(z_78003), Value(18.0), Value(function(w12677, "", 3, {sd_78002, K_78001, Value(z_78003)}, 2))}; call(G.each3_2797, undefined, t174781, uint32_t(4)); });
return undefined;
}
// kept 90302
Value w12811(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.kept5_2886, NM(192), SITE(116676)), G.sum_2887});
}
// hives 90904
Value w12879(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78820 = c[0]; 
for (Walk t176271(listed({listed({Value((-1.5)), listed({Value(240.0), Value(214.0), Value(120.0)})}), listed({Value(0.0), listed({Value(150.0), Value(190.0), Value(200.0)})}), listed({Value(1.5), listed({Value(230.0), Value(160.0), Value(120.0)})})})); t176271.next();) { const Value t176272 = listOf(t176271.now()); Value x_78821 = element(t176272, 0.0); Value q2_78822 = element(t176272, 1.0);
{
for (Walk t176273(listed({Value((-0.3)), Value(0.3)})); t176273.next();) { Value e_78823 = t176273.now();
(void)({ const Value t176274 = B13_78820; ({ const Value t176275[] = {Value((num(add(x_78821, e_78823)) - 0.04)), Value(0.0), Value(0.08), Value(0.3), G.POST2_2915}; invoke(t176274, NM(107), SITE(116989), t176275, uint32_t(5)); }); });
}
{ double i_78824 = 0.0;
for (; (i_78824 < 3.0); (i_78824 = (i_78824 + 1.0))) {
(void)({ const Value t176277 = B13_78820; ({ const Value t176278[] = {Value((num(x_78821) - 0.42)), Value((0.3 + (i_78824 * 0.32))), Value(0.84), Value(0.3), q2_78822}; invoke(t176277, NM(107), SITE(116990), t176278, uint32_t(5)); }); });
} }
(void)({ const Value t176279 = B13_78820; ({ const Value t176280[] = {Value((num(x_78821) - 0.5)), Value(1.26), Value(1.0), Value(0.12), listed({Value(190.0), Value(196.0), Value(196.0)})}; invoke(t176279, NM(107), SITE(116991), t176280, uint32_t(5)); }); });
(void)({ const Value t176281 = B13_78820; ({ const Value t176282[] = {Value((num(x_78821) - 0.2)), Value(0.34), Value(0.4), Value(0.06), listed({Value(50.0), Value(44.0), Value(40.0)}), Value(0.0)}; invoke(t176281, NM(107), SITE(116992), t176282, uint32_t(6)); }); });
}
}
return undefined;
}
// tower 91027
Value w12897(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78883 = c[0]; 
for (Walk t176459(listed({Value((-0.7)), Value(0.7)})); t176459.next();) { Value x_78884 = t176459.now();
(void)({ const Value t176460 = B13_78883; ({ const Value t176461[] = {listed({listed({x_78884, Value(0.0)}), listed({Value((num(x_78884) * 0.8)), Value(7.4)})}), G.WHITE18_2895, Value(0.14)}; invoke(t176460, NM(48), SITE(117063), t176461, uint32_t(3)); }); });
}
{ double y_78885 = 0.4;
for (; (y_78885 < 7.2); (void)(y_78885 = (y_78885 + 0.4))) {
(void)({ const Value t176463 = B13_78883; ({ const Value t176464[] = {listed({listed({Value((-0.7)), Value(y_78885)}), listed({Value(0.7), Value(y_78885)})}), listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.06)}; invoke(t176463, NM(48), SITE(117064), t176464, uint32_t(3)); }); });
} }
(void)({ const Value t176465 = B13_78883; ({ const Value t176466[] = {Value((-1.0)), Value(7.4), Value(3.4), Value(0.16), listed({Value(92.0), Value(164.0), Value(190.0)})}; invoke(t176465, NM(107), SITE(117065), t176466, uint32_t(5)); }); });
(void)({ const Value t176467 = B13_78883; ({ const Value t176468[] = {listed({listed({Value((-1.0)), Value(8.4)}), listed({Value(1.0), Value(8.4)})}), G.WHITE18_2895, Value(0.06)}; invoke(t176467, NM(48), SITE(117066), t176468, uint32_t(3)); }); });
(void)({ const Value t176469 = B13_78883; ({ const Value t176470[] = {listed({listed({Value((-1.0)), Value(7.4)}), listed({Value((-1.0)), Value(8.4)})}), G.WHITE18_2895, Value(0.06)}; invoke(t176469, NM(48), SITE(117067), t176470, uint32_t(3)); }); });
return undefined;
}
// balconies 91847
Value w12972(const Call& c) { (void)c;     Value sd_79139 = c[0]; Value w_79140 = c[1]; Value h4_79141 = c[2]; 
Value l_79143 = Value(array());
{ double f3_79145 = 0.0;
for (; ({ double t177016 = f3_79145; (t177016 < Jround(((num(h4_79141) - 4.1) / 3.3))); }); (f3_79145 = (f3_79145 + 1.0))) {
if (less(f12973((20.0 + f3_79145), sd_79139), Value(0.62), 0)) {
(void)({ const Value t177017 = l_79143; ({ const Value t177018[] = {listed({Value(({ double t177019 = ((-num(w_79140)) / 2.0); (t177019 + (num(w_79140) * (0.06 + (0.3 * num(f12973((30.0 + f3_79145), sd_79139)))))); })), Value((num(w_79140) * (0.3 + (0.4 * num(f12973((40.0 + f3_79145), sd_79139)))))), Value((4.6 + (f3_79145 * 3.3)))})}; invoke(t177017, NM(2), SITE(117488), t177018, uint32_t(1)); }); });
}
} }
return l_79143;
}
// seen 93636
Value w13031(const Call& c) { Globals& G = *now_; (void)c;     Value K_79293 = c[0]; 
return ({ const Value t177289 = ({ const Value t177288[] = {get(K_79293, NM(144), SITE(117682)), Value((num(get(K_79293, NM(142), SITE(117683))) - 30.0)), add(get(K_79293, NM(143), SITE(117684)), Value(30.0))}; call(G.locksNear_2841, undefined, t177288, uint32_t(3)); }); ({ const Value t177290[] = {Value(function(w13032, "", 1, {K_79293}, 2))}; invoke(t177289, NM(52), SITE(117685), t177290, uint32_t(1)); }); });
}
// crash 94497
Value w13089(const Call& c) { Globals& G = *now_; (void)c;     Value K_79586 = c[0]; Value i_79587 = c[1]; Value T5_79588 = c[2]; 
const Value t178012 = K_79586; needObject(t178012); Value c2_79589 = get(t178012, NM(154), SITE(118061)); Value L3_79590 = get(t178012, NM(186), SITE(118062)); Value time_79591 = get(t178012, NM(148), SITE(118063)); Value P15_79592 = ({ const Value t178013[] = {K_79586, i_79587, T5_79588}; call(G.begin2_3092, undefined, t178013, uint32_t(3)); }); Value mat5_79593 = ({ const Value t178014[] = {K_79586, T5_79588}; call(G.matOf_3109, undefined, t178014, uint32_t(2)); }); Value n3_79594 = get(L3_79590, NM(218), SITE(118064)); double d_79595 = (truthy(double(i32(num(get(i_79587, NM(131), SITE(118065)))) & i32(1.0))) ? 1.0 : (-1.0)); Value dust2_79597 = ({ const Value t178015 = K_79586; ({ const Value t178016[] = {get(i_79587, NM(133), SITE(118066)), get(K_79586, NM(381), SITE(118067))}; invoke(t178015, NM(299), SITE(118068), t178016, uint32_t(2)); }); }); Value low9_79598 = ({ const Value t178017 = K_79586; ({ const Value t178018[] = {({ const Value t178019 = K_79586; ({ const Value t178020[] = {dust2_79597, G.BLACK18_3037, Value(0.42)}; invoke(t178019, NM(249), SITE(118069), t178020, uint32_t(3)); }); })}; invoke(t178017, NM(248), SITE(118070), t178018, uint32_t(1)); }); }); Value high4_79599 = ({ const Value t178021 = K_79586; ({ const Value t178022[] = {({ const Value t178023 = K_79586; ({ const Value t178024[] = {dust2_79597, G.WHITE21_3036, Value(0.12)}; invoke(t178023, NM(249), SITE(118071), t178024, uint32_t(3)); }); })}; invoke(t178021, NM(248), SITE(118072), t178022, uint32_t(1)); }); });
(void)({ const double t178025 = 0.9; set(c2_79589, NM(177), Value(t178025), SITE(118073)); t178025; });
(void)({ const Value t178026 = P15_79592; ({ const Value t178027[] = {listed({listed({Value(f13090((-150.0), d_79595)), Value(0.0)}), listed({Value(f13090((-96.0), d_79595)), Value(1.4), Value(f13090((-46.0), d_79595)), Value(8.0)}), listed({Value(f13090((-34.0), d_79595)), Value(4.0), Value(f13090((-30.0), d_79595)), Value(0.0)})}), high4_79599}; invoke(t178026, NM(501), SITE(118074), t178027, uint32_t(2)); }); });
(void)({ const Value t178028 = P15_79592; ({ const Value t178029[] = {listed({listed({Value(f13090((-138.0), d_79595)), Value(0.1)}), listed({Value(f13090((-90.0), d_79595)), Value(1.2), Value(f13090((-44.0), d_79595)), Value(5.4)}), listed({Value(f13090((-36.0), d_79595)), Value(2.0), Value(f13090((-32.0), d_79595)), Value(0.1)})}), low9_79598, Value(false)}; invoke(t178028, NM(501), SITE(118075), t178029, uint32_t(3)); }); });
(void)({ const Value t178030 = c2_79589; invoke(t178030, NM(31), SITE(118076), nullptr, uint32_t(0)); });
(void)({ const Value t178031 = c2_79589; invoke(t178031, NM(174), SITE(118077), nullptr, uint32_t(0)); });
(void)({ const Value t178032 = c2_79589; ({ const Value t178033[] = {({ const Value t178034 = P15_79592; ({ const Value t178035[] = {Value((-90.0))}; invoke(t178034, NM(108), SITE(118078), t178035, uint32_t(1)); }); }), ({ const Value t178036 = P15_79592; ({ const Value t178037[] = {Value(70.0)}; invoke(t178036, NM(256), SITE(118079), t178037, uint32_t(1)); }); }), Value((180.0 * num(get(P15_79592, NM(250), SITE(118080))))), Value((70.0 * num(get(P15_79592, NM(250), SITE(118081)))))}; invoke(t178032, NM(229), SITE(118082), t178033, uint32_t(4)); }); });
(void)({ const Value t178038 = c2_79589; invoke(t178038, NM(305), SITE(118083), nullptr, uint32_t(0)); });
(void)({ const Value t178039 = c2_79589; ({ const Value t178040[] = {({ const Value t178041 = P15_79592; ({ const Value t178042[] = {Value(f13090(4.0, d_79595))}; invoke(t178041, NM(108), SITE(118084), t178042, uint32_t(1)); }); }), ({ const Value t178043 = P15_79592; ({ const Value t178044[] = {Value(6.0)}; invoke(t178043, NM(256), SITE(118085), t178044, uint32_t(1)); }); })}; invoke(t178039, NM(195), SITE(118086), t178040, uint32_t(2)); }); });
(void)({ const Value t178045 = c2_79589; ({ const Value t178046[] = {Value(((-0.34) * d_79595))}; invoke(t178045, NM(583), SITE(118087), t178046, uint32_t(1)); }); });
double R4_79600 = (42.0 * num(get(P15_79592, NM(250), SITE(118088)))); Value g_79601 = ({ const Value t178047 = c2_79589; ({ const Value t178048[] = {Value(0.0), Value(((-R4_79600) * 0.32)), Value(0.0), Value((R4_79600 * 0.24))}; invoke(t178047, NM(280), SITE(118089), t178048, uint32_t(4)); }); });
(void)({ const Value t178049 = g_79601; ({ const Value t178050[] = {Value(0.0), ({ const Value t178051 = K_79586; ({ const Value t178052[] = {({ const Value t178053 = K_79586; ({ const Value t178054[] = {({ const Value t178055 = mat5_79593; ({ const Value t178056[] = {listed({Value(168.0), Value(176.0), Value(182.0)})}; invoke(t178055, NM(1654), SITE(118090), t178056, uint32_t(1)); }); }), G.WHITE21_3036, Value((0.25 * num(get(L3_79590, NM(278), SITE(118091)))))}; invoke(t178053, NM(249), SITE(118092), t178054, uint32_t(3)); }); })}; invoke(t178051, NM(248), SITE(118093), t178052, uint32_t(1)); }); })}; invoke(t178049, NM(43), SITE(118094), t178050, uint32_t(2)); }); });
(void)({ const Value t178057 = g_79601; ({ const Value t178058[] = {Value(0.55), ({ const Value t178059 = K_79586; ({ const Value t178060[] = {({ const Value t178061 = mat5_79593; ({ const Value t178062[] = {listed({Value(92.0), Value(100.0), Value(110.0)})}; invoke(t178061, NM(1654), SITE(118095), t178062, uint32_t(1)); }); })}; invoke(t178059, NM(248), SITE(118096), t178060, uint32_t(1)); }); })}; invoke(t178057, NM(43), SITE(118097), t178058, uint32_t(2)); }); });
(void)({ const Value t178063 = g_79601; ({ const Value t178064[] = {Value(0.62), ({ const Value t178065 = K_79586; ({ const Value t178066[] = {({ const Value t178067 = mat5_79593; ({ const Value t178068[] = {listed({Value(58.0), Value(64.0), Value(74.0)})}; invoke(t178067, NM(1654), SITE(118098), t178068, uint32_t(1)); }); })}; invoke(t178065, NM(248), SITE(118099), t178066, uint32_t(1)); }); })}; invoke(t178063, NM(43), SITE(118100), t178064, uint32_t(2)); }); });
(void)({ const Value t178069 = g_79601; ({ const Value t178070[] = {Value(1.0), ({ const Value t178071 = K_79586; ({ const Value t178072[] = {({ const Value t178073 = mat5_79593; ({ const Value t178074[] = {listed({Value(34.0), Value(38.0), Value(46.0)})}; invoke(t178073, NM(1654), SITE(118101), t178074, uint32_t(1)); }); })}; invoke(t178071, NM(248), SITE(118102), t178072, uint32_t(1)); }); })}; invoke(t178069, NM(43), SITE(118103), t178070, uint32_t(2)); }); });
(void)({ const Value t178075 = c2_79589; invoke(t178075, NM(174), SITE(118104), nullptr, uint32_t(0)); });
(void)({ const Value t178076 = c2_79589; ({ const Value t178077[] = {Value((-R4_79600)), Value(0.0)}; invoke(t178076, NM(181), SITE(118105), t178077, uint32_t(2)); }); });
(void)({ const Value t178078 = c2_79589; ({ const Value t178079[] = {Value(((-R4_79600) * 0.7)), Value(((-R4_79600) * 0.13)), Value(((-R4_79600) * 0.5)), Value(((-R4_79600) * 0.2)), Value(((-R4_79600) * 0.3)), Value(((-R4_79600) * 0.22))}; invoke(t178078, NM(228), SITE(118106), t178079, uint32_t(6)); }); });
(void)({ const Value t178080 = c2_79589; ({ const Value t178081[] = {Value(((-R4_79600) * 0.22)), Value(((-R4_79600) * 0.38)), Value((R4_79600 * 0.22)), Value(((-R4_79600) * 0.38)), Value((R4_79600 * 0.3)), Value(((-R4_79600) * 0.22))}; invoke(t178080, NM(228), SITE(118107), t178081, uint32_t(6)); }); });
(void)({ const Value t178082 = c2_79589; ({ const Value t178083[] = {Value((R4_79600 * 0.5)), Value(((-R4_79600) * 0.2)), Value((R4_79600 * 0.7)), Value(((-R4_79600) * 0.13)), Value(R4_79600), Value(0.0)}; invoke(t178082, NM(228), SITE(118108), t178083, uint32_t(6)); }); });
(void)({ const Value t178084 = c2_79589; ({ const Value t178085[] = {Value((R4_79600 * 0.6)), Value((R4_79600 * 0.15)), Value((R4_79600 * 0.3)), Value((R4_79600 * 0.2)), Value(0.0), Value((R4_79600 * 0.2))}; invoke(t178084, NM(228), SITE(118109), t178085, uint32_t(6)); }); });
(void)({ const Value t178086 = c2_79589; ({ const Value t178087[] = {Value(((-R4_79600) * 0.3)), Value((R4_79600 * 0.2)), Value(((-R4_79600) * 0.6)), Value((R4_79600 * 0.15)), Value((-R4_79600)), Value(0.0)}; invoke(t178086, NM(228), SITE(118110), t178087, uint32_t(6)); }); });
(void)({ const Value t178088 = c2_79589; invoke(t178088, NM(179), SITE(118111), nullptr, uint32_t(0)); });
(void)({ const Value t178089 = g_79601; set(c2_79589, NM(25), t178089, SITE(118112)); t178089; });
(void)({ const Value t178090 = c2_79589; invoke(t178090, NM(176), SITE(118113), nullptr, uint32_t(0)); });
(void)({ const Value t178093 = ({ const Value t178091 = K_79586; ({ const Value t178092[] = {get(K_79586, NM(48), SITE(118114)), Value(0.85)}; invoke(t178091, NM(248), SITE(118115), t178092, uint32_t(2)); }); }); set(c2_79589, NM(173), t178093, SITE(118116)); t178093; });
(void)({ const Value t178094 = c2_79589; invoke(t178094, NM(178), SITE(118117), nullptr, uint32_t(0)); });
(void)({ const Value t178095 = c2_79589; invoke(t178095, NM(174), SITE(118118), nullptr, uint32_t(0)); });
(void)({ const Value t178096 = c2_79589; ({ const Value t178097[] = {Value(((-R4_79600) * 0.3)), Value(((-R4_79600) * 0.22))}; invoke(t178096, NM(181), SITE(118119), t178097, uint32_t(2)); }); });
(void)({ const Value t178098 = c2_79589; ({ const Value t178099[] = {Value(0.0), Value(((-R4_79600) * 0.15)), Value((R4_79600 * 0.3)), Value(((-R4_79600) * 0.22))}; invoke(t178098, NM(227), SITE(118120), t178099, uint32_t(4)); }); });
(void)({ const Value t178100 = c2_79589; ({ const Value t178101[] = {Value((-R4_79600)), Value(0.0)}; invoke(t178100, NM(181), SITE(118121), t178101, uint32_t(2)); }); });
(void)({ const Value t178102 = c2_79589; ({ const Value t178103[] = {Value(0.0), Value((R4_79600 * 0.1)), Value(R4_79600), Value(0.0)}; invoke(t178102, NM(227), SITE(118122), t178103, uint32_t(4)); }); });
{ double e_79605 = 0.0;
for (; (e_79605 < 9.0); (e_79605 = (e_79605 + 1.0))) {
{
double u_79606 = ((e_79605 - 4.0) / 4.6);
(void)({ const Value t178105 = c2_79589; ({ const Value t178106[] = {Value(((R4_79600 * u_79606) * 0.34)), Value((((-R4_79600) * 0.19) + ((R4_79600 * 0.04) * (1.0 - (u_79606 * u_79606)))))}; invoke(t178105, NM(181), SITE(118123), t178106, uint32_t(2)); }); });
(void)({ const Value t178107 = c2_79589; ({ const Value t178108[] = {Value(((R4_79600 * u_79606) * 0.86)), Value(((R4_79600 * 0.03) * (1.0 - (u_79606 * u_79606))))}; invoke(t178107, NM(180), SITE(118124), t178108, uint32_t(2)); }); });
}
} }
(void)({ const double t178109 = 0.7; set(c2_79589, NM(177), Value(t178109), SITE(118125)); t178109; });
(void)({ const Value t178114 = ({ const Value t178110 = K_79586; ({ const Value t178111[] = {({ const Value t178112 = K_79586; ({ const Value t178113[] = {get(K_79586, NM(48), SITE(118126)), G.BLACK18_3037, Value(0.3)}; invoke(t178112, NM(249), SITE(118127), t178113, uint32_t(3)); }); }), Value(0.5)}; invoke(t178110, NM(248), SITE(118128), t178111, uint32_t(2)); }); }); set(c2_79589, NM(173), t178114, SITE(118129)); t178114; });
(void)({ const Value t178115 = c2_79589; invoke(t178115, NM(178), SITE(118130), nullptr, uint32_t(0)); });
(void)({ const Value t178116 = c2_79589; invoke(t178116, NM(174), SITE(118131), nullptr, uint32_t(0)); });
(void)({ const Value t178117 = c2_79589; ({ const Value t178118[] = {Value((R4_79600 * 0.34)), Value(((-R4_79600) * 0.12))}; invoke(t178117, NM(181), SITE(118132), t178118, uint32_t(2)); }); });
(void)({ const Value t178119 = c2_79589; ({ const Value t178120[] = {Value((R4_79600 * 0.5)), Value(((-R4_79600) * 0.15))}; invoke(t178119, NM(180), SITE(118133), t178120, uint32_t(2)); }); });
(void)({ const Value t178121 = c2_79589; ({ const Value t178122[] = {Value((R4_79600 * 0.58)), Value(((-R4_79600) * 0.05))}; invoke(t178121, NM(180), SITE(118134), t178122, uint32_t(2)); }); });
(void)({ const Value t178123 = c2_79589; ({ const Value t178124[] = {Value((R4_79600 * 0.47)), Value(((-R4_79600) * 0.01))}; invoke(t178123, NM(180), SITE(118135), t178124, uint32_t(2)); }); });
(void)({ const Value t178125 = c2_79589; ({ const Value t178126[] = {Value((R4_79600 * 0.4)), Value(((-R4_79600) * 0.05))}; invoke(t178125, NM(180), SITE(118136), t178126, uint32_t(2)); }); });
(void)({ const Value t178127 = c2_79589; invoke(t178127, NM(179), SITE(118137), nullptr, uint32_t(0)); });
(void)({ const Value t178130 = ({ const Value t178128 = K_79586; ({ const Value t178129[] = {listed({Value(10.0), Value(12.0), Value(16.0)})}; invoke(t178128, NM(248), SITE(118138), t178129, uint32_t(1)); }); }); set(c2_79589, NM(25), t178130, SITE(118139)); t178130; });
(void)({ const Value t178131 = c2_79589; invoke(t178131, NM(176), SITE(118140), nullptr, uint32_t(0)); });
double a2_79602 = (0.3 + ({ double t178132 = (0.22 * std::sin((num(time_79591) * 0.31))); (t178132 * std::sin((num(time_79591) * 0.083))); }));
{ double e_79607 = 0.0;
for (; (e_79607 < 7.0); (e_79607 = (e_79607 + 1.0))) {
{
double u_79608 = ((e_79607 - 3.0) / 3.4); Value q2_79609 = ({ const Value t178134[] = {Value((a2_79602 + (0.6 * ((std::sin(({ double t178135 = (num(time_79591) * 0.5); (t178135 - e_79607); })) > 0.96) ? 1.0 : 0.0))))}; call(G.clamp4_224, undefined, t178134, uint32_t(1)); });
(void)({ const Value t178138 = ({ const Value t178136 = K_79586; ({ const Value t178137[] = {listed({Value(150.0), Value(232.0), Value(218.0)}), q2_79609}; invoke(t178136, NM(248), SITE(118141), t178137, uint32_t(2)); }); }); set(c2_79589, NM(25), t178138, SITE(118142)); t178138; });
(void)({ const Value t178139 = c2_79589; ({ const Value t178140[] = {Value((((R4_79600 * u_79608) * 0.8) - 1.2)), Value((((R4_79600 * 0.035) * (1.0 - (u_79608 * u_79608))) - 0.4)), Value(2.4), Value(1.5)}; invoke(t178139, NM(44), SITE(118143), t178140, uint32_t(4)); }); });
if (less(n3_79594, Value(0.1), 1)) {
(void)({ const Value t178141[] = {K_79586, Value(((R4_79600 * u_79608) * 0.8)), Value((R4_79600 * 0.03)), Value(5.0), listed({Value(150.0), Value(232.0), Value(218.0)}), Value(((0.5 * num(q2_79609)) * num(n3_79594)))}; call(G.glow3_2428, undefined, t178141, uint32_t(6)); });
}
}
} }
(void)({ const Value t178142 = c2_79589; invoke(t178142, NM(38), SITE(118144), nullptr, uint32_t(0)); });
(void)({ const Value t178143 = P15_79592; ({ const Value t178144[] = {listed({listed({Value(f13090((-52.0), d_79595)), Value(0.0)}), listed({Value(f13090((-34.0), d_79595)), Value(11.0), Value(f13090((-8.0), d_79595)), Value(5.6)}), listed({Value(f13090(12.0, d_79595)), Value(2.2), Value(f13090(34.0, d_79595)), Value(7.4)}), listed({Value(f13090(52.0, d_79595)), Value(9.0), Value(f13090(70.0, d_79595)), Value(0.0)})}), ({ const Value t178145 = K_79586; ({ const Value t178146[] = {dust2_79597}; invoke(t178145, NM(248), SITE(118145), t178146, uint32_t(1)); }); }), Value(false)}; invoke(t178143, NM(501), SITE(118146), t178144, uint32_t(3)); }); });
(void)({ const Value t178147 = P15_79592; ({ const Value t178148[] = {listed({listed({Value(f13090((-52.0), d_79595)), Value(0.0)}), listed({Value(f13090((-34.0), d_79595)), Value(11.0), Value(f13090((-8.0), d_79595)), Value(5.6)}), listed({Value(f13090(12.0, d_79595)), Value(2.2), Value(f13090(34.0, d_79595)), Value(7.4)}), listed({Value(f13090(52.0, d_79595)), Value(9.0), Value(f13090(70.0, d_79595)), Value(0.0)})}), null}; invoke(t178147, NM(501), SITE(118147), t178148, uint32_t(2)); }); });
Value posts3_79603 = Value(array());
{ double e_79610 = (-6.0);
for (; (e_79610 <= 6.0); (e_79610 = (e_79610 + 1.0))) {
(void)({ const Value t178150 = posts3_79603; ({ const Value t178151[] = {listed({listed({Value((e_79610 * 13.0)), Value(0.0)}), listed({Value((e_79610 * 13.0)), Value(1.7)})})}; invoke(t178150, NM(2), SITE(118148), t178151, uint32_t(1)); }); });
} }
(void)({ const Value t178152 = P15_79592; ({ const Value t178153[] = {posts3_79603, ({ const Value t178154[] = {listed({Value(224.0), Value(150.0), Value(60.0)})}; call(mat5_79593, undefined, t178154, uint32_t(1)); }), Value(1.4)}; invoke(t178152, NM(261), SITE(118149), t178153, uint32_t(3)); }); });
(void)({ const Value t178155 = P15_79592; ({ const Value t178156[] = {listed({listed({listed({Value((-78.0)), Value(1.5)}), listed({Value(78.0), Value(1.5)})})}), ({ const Value t178157[] = {listed({Value(236.0), Value(190.0), Value(70.0)})}; call(mat5_79593, undefined, t178157, uint32_t(1)); }), Value(0.9)}; invoke(t178155, NM(261), SITE(118150), t178156, uint32_t(3)); }); });
for (Walk t178158(listed({Value((-58.0)), Value(22.0), Value(64.0)})); t178158.next();) { Value X_79611 = t178158.now();
{
(void)({ const Value t178159 = P15_79592; ({ const Value t178160[] = {listed({listed({listed({X_79611, Value(0.0)}), listed({X_79611, Value(10.0)})})}), null, Value(1.1)}; invoke(t178159, NM(261), SITE(118151), t178160, uint32_t(3)); }); });
(void)({ const Value t178161 = P15_79592; ({ const Value t178162[] = {Value((num(X_79611) - 1.4)), Value(9.4), Value(2.8), Value(1.2), ({ const Value t178163[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(mat5_79593, undefined, t178163, uint32_t(1)); })}; invoke(t178161, NM(107), SITE(118152), t178162, uint32_t(5)); }); });
if (less(n3_79594, Value(0.02), 1)) {
{
(void)({ const Value t178164[] = {K_79586, ({ const Value t178165 = P15_79592; ({ const Value t178166[] = {X_79611}; invoke(t178165, NM(108), SITE(118153), t178166, uint32_t(1)); }); }), ({ const Value t178167 = P15_79592; ({ const Value t178168[] = {Value(10.0)}; invoke(t178167, NM(256), SITE(118154), t178168, uint32_t(1)); }); }), Value((13.0 * num(get(P15_79592, NM(250), SITE(118155))))), G.COOL2_2876, Value((0.8 * num(n3_79594)))}; call(G.glow3_2428, undefined, t178164, uint32_t(6)); });
(void)({ const Value t178171 = ({ const Value t178169 = K_79586; ({ const Value t178170[] = {G.COOL2_2876, Value((0.1 * num(n3_79594)))}; invoke(t178169, NM(248), SITE(118156), t178170, uint32_t(2)); }); }); set(c2_79589, NM(25), t178171, SITE(118157)); t178171; });
(void)({ const Value t178172 = c2_79589; invoke(t178172, NM(174), SITE(118158), nullptr, uint32_t(0)); });
(void)({ const Value t178173 = c2_79589; ({ const Value t178174[] = {({ const Value t178175 = P15_79592; ({ const Value t178176[] = {X_79611}; invoke(t178175, NM(108), SITE(118159), t178176, uint32_t(1)); }); }), ({ const Value t178177 = P15_79592; ({ const Value t178178[] = {Value(10.0)}; invoke(t178177, NM(256), SITE(118160), t178178, uint32_t(1)); }); })}; invoke(t178173, NM(181), SITE(118161), t178174, uint32_t(2)); }); });
(void)({ const Value t178179 = c2_79589; ({ const Value t178180[] = {({ const Value t178181 = P15_79592; ({ const Value t178182[] = {Value(((num(X_79611) * 0.4) - 18.0))}; invoke(t178181, NM(108), SITE(118162), t178182, uint32_t(1)); }); }), ({ const Value t178183 = P15_79592; ({ const Value t178184[] = {Value(0.0)}; invoke(t178183, NM(256), SITE(118163), t178184, uint32_t(1)); }); })}; invoke(t178179, NM(180), SITE(118164), t178180, uint32_t(2)); }); });
(void)({ const Value t178185 = c2_79589; ({ const Value t178186[] = {({ const Value t178187 = P15_79592; ({ const Value t178188[] = {Value(((num(X_79611) * 0.4) + 16.0))}; invoke(t178187, NM(108), SITE(118165), t178188, uint32_t(1)); }); }), ({ const Value t178189 = P15_79592; ({ const Value t178190[] = {Value(0.0)}; invoke(t178189, NM(256), SITE(118166), t178190, uint32_t(1)); }); })}; invoke(t178185, NM(180), SITE(118167), t178186, uint32_t(2)); }); });
(void)({ const Value t178191 = c2_79589; invoke(t178191, NM(176), SITE(118168), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t178192 = P15_79592; ({ const Value t178193[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-91.0)), Value(6.0), Value((-84.0)), Value(6.0)}), listed({Value((-77.0)), Value(6.0), Value((-76.0)), Value(0.0)})}), ({ const Value t178194[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_79593, undefined, t178194, uint32_t(1)); })}; invoke(t178192, NM(501), SITE(118169), t178193, uint32_t(2)); }); });
(void)({ const Value t178195 = P15_79592; ({ const Value t178196[] = {Value((-86.0)), Value(0.0), Value(3.4), Value(3.0), ({ const Value t178197 = K_79586; ({ const Value t178198[] = {({ const Value t178199 = K_79586; ({ const Value t178200[] = {({ const Value t178201 = mat5_79593; ({ const Value t178202[] = {listed({Value(80.0), Value(88.0), Value(96.0)})}; invoke(t178201, NM(1654), SITE(118170), t178202, uint32_t(1)); }); }), G.WARM20_2875, Value((0.9 * num(n3_79594)))}; invoke(t178199, NM(249), SITE(118171), t178200, uint32_t(3)); }); })}; invoke(t178197, NM(248), SITE(118172), t178198, uint32_t(1)); }); })}; invoke(t178195, NM(107), SITE(118173), t178196, uint32_t(5)); }); });
for (Walk t178203(listed({listed({Value((-40.0)), TX(2236)}), listed({Value(44.0), TX(2236)}), listed({Value(84.0), TX(2244)})})); t178203.next();) { const Value t178204 = listOf(t178203.now()); Value X_79612 = element(t178204, 0.0); Value k_79613 = element(t178204, 1.0);
(void)({ const Value t178205 = K_79586; ({ const Value t178206[] = {made(SHAPE(503), {k_79613, add(Value(Jmod(num(get(i_79587, NM(131), SITE(118174))), 90.0)), X_79612), add(get(i_79587, NM(77), SITE(118175)), X_79612), Value((less(X_79612, Value(0.0), 0) ? 1.0 : (-1.0))), Value(0.0), Value(6.0), TX(7857), Value(0.0), Value(1.0)}), Value((num(get(i_79587, NM(133), SITE(118176))) - 6.0)), Value(function(w13091, "", 1, {K_79586, i_79587}, 2))}; invoke(t178205, NM(1501), SITE(118177), t178206, uint32_t(3)); }); });
}
{ double e_79615 = 0.0;
for (; (e_79615 < 6.0); (e_79615 = (e_79615 + 1.0))) {
(void)({ const Value t178208[] = {K_79586, Value(({ double t178211 = ({ double t178209 = (num(get(i_79587, NM(77), SITE(118178))) - 22.0); (t178209 + (e_79615 * 9.4)); }); (t178211 + (1.5 * std::sin(({ double t178210 = (num(time_79591) * 0.1); (t178210 + e_79615); })))); })), Value((num(get(i_79587, NM(133), SITE(118179))) - 9.0)), made(SHAPE(1922), {Value((truthy(double(i32(e_79615) & i32(1.0))) ? (-1.0) : 1.0)), ((e_79615 == 2.0) ? TX(666) : ({ 0.0; undefined; })), element(G.HUE2_3101, 2.0)})}; call(G.standing_3038, undefined, t178208, uint32_t(4)); });
} }
return undefined;
}
// function 95117
Value w13133(const Call& c) { (void)c;   const Value up6_79892 = c.fn->held_()[0]; const Value u_79897 = c.fn->held_()[1];  const Value t179086 = listOf(c[0]); Value x_79898 = element(t179086, 0.0); Value y_79899 = element(t179086, 1.0); Value i_79900 = c[1]; 
return listed({x_79898, add(y_79899, Value(((num(element(element(up6_79892, i_79900), 1.0)) - num(y_79899)) * num(u_79897))))});
}
// pen6 96539
Value w13229(const Call& c) { Globals& G = *now_; (void)c;     Value K_80408 = c[0]; Value x_80409 = c[1]; Value y_80410 = c[2]; Value m3_80411 = c[3]; Value ink_80412 = c[4]; Value dir_80413 = c[5]; 
Value P15_80414 = ({ const Value t180282[] = {K_80408, x_80409, y_80410, m3_80411, ({ const Value t180285 = ink_80412; !t180285.none() ? t180285 : ({ const Value t180283 = K_80408; ({ const Value t180284[] = {get(K_80408, NM(48), SITE(119408)), Value(0.6)}; invoke(t180283, NM(248), SITE(119409), t180284, uint32_t(2)); }); }); }), dir_80413}; call(G.pen5_2427, undefined, t180282, uint32_t(6)); });
(void)({ const Value t180286 = Value(function(w13230, "", 5, {m3_80411, K_80408, P15_80414}, 2)); set(P15_80414, NM(37), t180286, SITE(119410)); t180286; });
return P15_80414;
}
// dam 99855
Value w13417(const Call& c) { Globals& G = *now_; (void)c;     Value K_81455 = c[0]; Value i_81456 = c[1]; Value T5_81457 = c[2]; 
(void)({ const double t182225 = 0.9; set(get(K_81455, NM(154), SITE(120338)), NM(177), Value(t182225), SITE(120339)); t182225; });
Value P15_81458 = ({ const Value t182226[] = {K_81455, get(T5_81457, NM(108), SITE(120340)), add(get(T5_81457, NM(8), SITE(120341)), Value(1.0)), Value((num(get(T5_81457, NM(250), SITE(120342))) * 0.42)), get(T5_81457, NM(48), SITE(120343))}; call(G.pen6_3148, undefined, t182226, uint32_t(5)); }); Value q2_81459 = get(T5_81457, NM(255), SITE(120344));
(void)({ const Value t182227 = P15_81458; ({ const Value t182228[] = {listed({listed({Value((-120.0)), Value(70.0)}), listed({Value((-96.0)), Value(0.0)}), listed({Value(96.0), Value(0.0)}), listed({Value(120.0), Value(70.0)})}), ({ const Value t182229[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(q2_81459, undefined, t182229, uint32_t(1)); })}; invoke(t182227, NM(260), SITE(120345), t182228, uint32_t(2)); }); });
(void)({ const Value t182230 = P15_81458; ({ const Value t182231[] = {({ const Value t182232 = global(NM(169), SITE(120346)); ({ const Value t182233[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13418, "", 2, {}, 2))}; invoke(t182232, NM(125), SITE(120347), t182233, uint32_t(2)); }); }), ({ const Value t182234[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(q2_81459, undefined, t182234, uint32_t(1)); }), Value(0.8)}; invoke(t182230, NM(261), SITE(120348), t182231, uint32_t(3)); }); });
(void)({ const Value t182235 = P15_81458; ({ const Value t182236[] = {Value((-122.0)), Value(69.0), Value(244.0), Value(4.0), ({ const Value t182237[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(q2_81459, undefined, t182237, uint32_t(1)); })}; invoke(t182235, NM(107), SITE(120349), t182236, uint32_t(5)); }); });
for (Walk t182238(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t182238.next();) { Value a2_81462 = t182238.now();
{
(void)({ const Value t182239 = P15_81458; ({ const Value t182240[] = {Value((num(a2_81462) - 6.0)), Value(60.0), Value(12.0), Value(11.0), ({ const Value t182241[] = {listed({Value(110.0), Value(120.0), Value(126.0)})}; call(q2_81459, undefined, t182241, uint32_t(1)); })}; invoke(t182239, NM(107), SITE(120350), t182240, uint32_t(5)); }); });
(void)({ const Value t182242 = P15_81458; ({ const Value t182243[] = {listed({listed({Value((num(a2_81462) - 5.0)), Value(60.0)}), listed({add(a2_81462, Value(5.0)), Value(60.0)}), listed({add(a2_81462, Value(7.0)), Value(0.0)}), listed({Value((num(a2_81462) - 7.0)), Value(0.0)})}), ({ const Value t182244 = K_81455; ({ const Value t182245[] = {({ const Value t182246 = K_81455; ({ const Value t182247[] = {get(i_81456, NM(133), SITE(120351)), ({ const Value t182248 = get(K_81455, NM(186), SITE(120352)); ({ const Value t182249[] = {listed({Value(214.0), Value(224.0), Value(228.0)})}; invoke(t182248, NM(282), SITE(120353), t182249, uint32_t(1)); }); })}; invoke(t182246, NM(299), SITE(120354), t182247, uint32_t(2)); }); }), Value(0.8)}; invoke(t182244, NM(248), SITE(120355), t182245, uint32_t(2)); }); }), Value(false)}; invoke(t182242, NM(260), SITE(120356), t182243, uint32_t(3)); }); });
}
}
{ double e_81463 = 0.0;
for (; (e_81463 < 3.0); (e_81463 = (e_81463 + 1.0))) {
(void)({ const Value t182251 = P15_81458; ({ const Value t182252[] = {Value(((-23.0) + (e_81463 * 20.0))), Value(71.0), Value(6.0), Value(8.0), ({ const Value t182253[] = {listed({Value(206.0), Value(90.0), Value(66.0)})}; call(q2_81459, undefined, t182253, uint32_t(1)); })}; invoke(t182251, NM(107), SITE(120357), t182252, uint32_t(5)); }); });
} }
(void)({ const Value t182254[] = {K_81455, P15_81458, Value(0.0), Value(0.0), Value(14.0), Value(16.0), Value(0.8), get(i_81456, NM(131), SITE(120358))}; call(G.steam_3206, undefined, t182254, uint32_t(8)); });
if (less(({ const Value t182255[] = {K_81455}; call(G.eve3_3157, undefined, t182255, uint32_t(1)); }), Value(0.2), 1)) {
{ double e_81464 = 0.0;
for (; (e_81464 < 9.0); (e_81464 = (e_81464 + 1.0))) {
(void)({ const Value t182257 = T5_81457; ({ const Value t182258[] = {({ const Value t182259 = P15_81458; ({ const Value t182260[] = {Value(((-110.0) + (e_81464 * 27.0)))}; invoke(t182259, NM(108), SITE(120359), t182260, uint32_t(1)); }); }), ({ const Value t182261 = P15_81458; ({ const Value t182262[] = {Value(75.0)}; invoke(t182261, NM(256), SITE(120360), t182262, uint32_t(1)); }); }), Value(1.4)}; invoke(t182257, NM(219), SITE(120361), t182258, uint32_t(3)); }); });
} }
}
return undefined;
}
// laketorii 100061
Value w13435(const Call& c) { Globals& G = *now_; (void)c;     Value K_81610 = c[0]; Value i_81611 = c[1]; Value T5_81612 = c[2]; 
Value P15_81613 = ({ const Value t182666[] = {K_81610, get(T5_81612, NM(108), SITE(120545)), ({ const Value t182667 = K_81610; ({ const Value t182668[] = {Value(0.0), get(i_81611, NM(133), SITE(120546))}; invoke(t182667, NM(312), SITE(120547), t182668, uint32_t(2)); }); }), get(T5_81612, NM(250), SITE(120548)), get(T5_81612, NM(48), SITE(120549))}; call(G.pen6_3148, undefined, t182666, uint32_t(5)); });
(void)({ const Value t182669[] = {K_81610, P15_81613, Value(0.0), Value(9.0), G.VERM_3142, made(SHAPE(1955), {Value(1.0)})}; call(G.torii_3168, undefined, t182669, uint32_t(6)); });
(void)({ const Value t182670[] = {K_81610, P15_81613, listed({listed({Value((-3.6)), Value(0.7), Value(8.0)}), listed({Value(3.6), Value(0.7), Value(8.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_3286, undefined, t182670, uint32_t(4)); });
(void)({ const Value t182671 = P15_81613; ({ const Value t182672[] = {({ const Value t182673[] = {get(i_81611, NM(131), SITE(120550)), Value(13.0), Value(0.2), Value(4.0), Value(1.1), Value(11.0), Value(0.3)}; call(G.blob2_2441, undefined, t182673, uint32_t(7)); }), ({ const Value t182674 = T5_81612; ({ const Value t182675[] = {listed({Value(104.0), Value(100.0), Value(92.0)})}; invoke(t182674, NM(255), SITE(120551), t182675, uint32_t(1)); }); })}; invoke(t182671, NM(260), SITE(120552), t182672, uint32_t(2)); }); });
return undefined;
}
// stonelantern 100948
Value w13520(const Call& c) { Globals& G = *now_; (void)c;     Value K_82165 = c[0]; Value q2_82166 = c[1]; Value T5_82167 = c[2]; 
Value P15_82168 = ({ const Value t184269[] = {K_82165, T5_82167}; call(G.at8_3303, undefined, t184269, uint32_t(2)); }); double n3_82169 = (1.0 + double(i32((num(({ const Value t184270 = T5_82167; ({ const Value t184271[] = {Value(1.0)}; invoke(t184270, NM(152), SITE(121387), t184271, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t184272 = T5_82167; ({ const Value t184273[] = {get(T5_82167, NM(7), SITE(121388)), get(T5_82167, NM(8), SITE(121389)), Value(0.6)}; invoke(t184272, NM(330), SITE(121390), t184273, uint32_t(3)); }); });
{ double e_82170 = 0.0;
for (; (e_82170 < n3_82169); (e_82170 = (e_82170 + 1.0))) {
(void)({ const Value t184275[] = {K_82165, P15_82168, Value(((e_82170 - ((n3_82169 - 1.0) / 2.0)) * 2.2)), Value((1.7 + (0.5 * num(({ const Value t184276[] = {get(q2_82166, NM(135), SITE(121391)), Value(e_82170)}; call(G.hash_228, undefined, t184276, uint32_t(2)); })))))}; call(G.lantern_3258, undefined, t184275, uint32_t(4)); });
} }
return undefined;
}
// surfers 101534
Value w13583(const Call& c) { Globals& G = *now_; (void)c;     Value K_82608 = c[0]; Value q2_82609 = c[1]; Value T5_82610 = c[2]; 
(void)({ const Value t185621[] = {K_82608, get(q2_82609, NM(77), SITE(122218)), get(q2_82609, NM(133), SITE(122219)), get(q2_82609, NM(135), SITE(122220)), Value(40.0), Value(1.1), Value(object()), Value(function(w13584, "", 3, {K_82608, q2_82609, T5_82610}, 2))}; call(G.goes_3268, undefined, t185621, uint32_t(8)); });
return undefined;
}
// function 103918
Value w13772(const Call& c) { (void)c;   const Value r_83416 = c.fn->held_()[0];  Value q2_83417 = c[0]; 
return Value(less(r_83416, element(q2_83417, 1.0), 0));
}
// held3 104026
Value w13778(const Call& c) { (void)c;     Value l_83438 = c[0]; Value X_83439 = c[1]; Value D10_83440 = c[2]; Value side7_83441 = c[3]; 
return ({ const Value t187238 = l_83438; ({ const Value t187239[] = {Value(function(w13779, "", 1, {side7_83441, X_83439, D10_83440}, 2))}; invoke(t187238, NM(55), SITE(123225), t187239, uint32_t(1)); }); });
}
// front4 105750
Value w13911(const Call& c) { Globals& G = *now_; (void)c;     Value w_84300 = c[0]; Value X_84301 = c[1]; 
for (Walk t188502(({ const Value t188503[] = {w_84300, X_84301}; call(G.near10_3532, undefined, t188503, uint32_t(2)); })); t188502.next();) { Value t_84302 = t188502.now();
{
double e_84303 = ({ double t188504 = (num(X_84301) - num(get(t_84302, NM(77), SITE(123931)))); Jmin(t188504, (num(get(t_84302, NM(75), SITE(123932))) - num(X_84301))); });
if (((e_84303 < 0.0) && (e_84303 >= ((-G.RUN2_3524) - 0.01)))) {
return Value(e_84303);
}
}
}
return null;
}
// sock 106806
Value w13956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84540 = c[0]; Value d_84541 = c[1]; 
(void)({ const Value t188936 = self; ({ const Value t188937[] = {X_84540, d_84541}; invoke(t188936, NM(53), SITE(124181), t188937, uint32_t(2)); }); });
(void)({ const Value t188938 = self; ({ const Value t188939[] = {X_84540, d_84541, Value(0.0), Value(6.0), Value(0.1), get(G.C2_3569, NM(347), SITE(124182))}; invoke(t188938, NM(478), SITE(124183), t188939, uint32_t(6)); }); });
{ double i_84542 = 0.0;
for (; (i_84542 < 5.0); (i_84542 = (i_84542 + 1.0))) {
{
Value a2_84543 = add(X_84540, Value((i_84542 * 0.62))); Value b_84544 = add(a2_84543, Value(0.62)); double r0_84545 = (0.42 - (i_84542 * 0.05)); double r12_84546 = (r0_84545 - 0.05); double y_84547 = (5.75 - (i_84542 * 0.1));
(void)({ const Value t188941 = self; ({ const Value t188942[] = {listed({listed({a2_84543, Value((y_84547 - r0_84545)), d_84541}), listed({b_84544, Value(((y_84547 - 0.1) - r12_84546)), d_84541}), listed({b_84544, Value(((y_84547 - 0.1) + r12_84546)), d_84541}), listed({a2_84543, Value((y_84547 + r0_84545)), d_84541})}), (truthy(double(i32(i_84542) & i32(1.0))) ? get(G.C2_3569, NM(347), SITE(124184)) : listed({Value(196.0), Value(104.0), Value(52.0)}))}; invoke(t188941, NM(674), SITE(124185), t188942, uint32_t(2)); }); });
}
} }
return undefined;
}
// build 107497
Value w14038(const Call& c) { Globals& G = *now_; (void)c;     Value K_85110 = c[0]; Value X_85111 = c[1]; Value near13_85112 = c[2]; Value s2_85113 = c[3]; 
if ((less(s2_85113, Value(0.0), 0) && equal(get(K_85110, NM(140), SITE(124629)), Value(1.0)))) {
{
Value c2_85114 = listed({Value(196.0), Value(192.0), Value(180.0)}); Value g_85115 = listed({Value(54.0), Value(74.0), Value(86.0)}); Value D10_85116 = get(G.TOWER3_3588, NM(232), SITE(124630));
(void)({ const Value t189990 = K_85110; ({ const Value t189991[] = {add(X_85111, Value(9.0)), D10_85116}; invoke(t189990, NM(53), SITE(124631), t189991, uint32_t(2)); }); });
(void)({ const Value t189992 = K_85110; ({ const Value t189993[] = {add(X_85111, Value(3.0)), add(X_85111, Value(15.0)), D10_85116, add(D10_85116, Value(6.4)), Value(0.0), Value(6.4), c2_85114}; invoke(t189992, NM(107), SITE(124632), t189993, uint32_t(7)); }); });
(void)({ const Value t189994 = K_85110; ({ const Value t189995[] = {add(X_85111, Value(2.4)), add(X_85111, Value(15.6)), Value((num(D10_85116) - 0.6)), add(D10_85116, Value(6.8)), Value(6.4), Value(9.0), ({ const Value t189996[] = {c2_85114, Value(0.96)}; call(G.dim8_3568, undefined, t189996, uint32_t(2)); })}; invoke(t189994, NM(107), SITE(124633), t189995, uint32_t(7)); }); });
(void)({ const Value t189997 = K_85110; ({ const Value t189998[] = {add(X_85111, Value(2.0)), add(X_85111, Value(16.0)), Value((num(D10_85116) - 1.1)), add(D10_85116, Value(7.2)), Value(9.0), Value(9.35), ({ const Value t189999[] = {get(G.C2_3569, NM(218), SITE(124634)), Value(1.6)}; call(G.dim8_3568, undefined, t189999, uint32_t(2)); })}; invoke(t189997, NM(107), SITE(124635), t189998, uint32_t(7)); }); });
{ double q2_85117 = 0.0;
for (; (q2_85117 < 6.0); (q2_85117 = (q2_85117 + 1.0))) {
(void)({ const Value t190001 = K_85110; ({ const Value t190002[] = {({ Value t190003 = add(X_85111, Value(2.9)); add(t190003, Value((q2_85117 * 2.1))); }), ({ Value t190004 = add(X_85111, Value(4.7)); add(t190004, Value((q2_85117 * 2.1))); }), Value(7.0), Value(8.6), Value((num(D10_85116) - 0.63)), ((q2_85117 == 2.0) ? listed({Value(236.0), Value(206.0), Value(140.0)}) : g_85115), Value(((q2_85117 == 2.0) ? 2.0 : 3.0))}; invoke(t190001, NM(356), SITE(124636), t190002, uint32_t(7)); }); });
} }
{ double q2_85118 = 0.0;
for (; (q2_85118 < 3.0); (q2_85118 = (q2_85118 + 1.0))) {
(void)({ const Value t190006 = K_85110; ({ const Value t190007[] = {add(X_85111, Value(2.37)), Value(({ double t190008 = (num(D10_85116) - 0.3); (t190008 + (q2_85118 * 2.4)); })), ({ Value t190009 = add(D10_85116, Value(1.7)); add(t190009, Value((q2_85118 * 2.4))); }), Value(7.0), Value(8.6), g_85115}; invoke(t190006, NM(109), SITE(124637), t190007, uint32_t(6)); }); });
} }
for (Walk t190010(listed({Value(1.2), Value(3.8)})); t190010.next();) { Value y_85119 = t190010.now();
{ double q2_85120 = 0.0;
for (; (q2_85120 < 4.0); (q2_85120 = (q2_85120 + 1.0))) {
{
if (((q2_85120 == 0.0) && less(y_85119, Value(2.0), 1))) {
continue;
}
(void)({ const Value t190012 = K_85110; ({ const Value t190013[] = {({ Value t190014 = add(X_85111, Value(4.0)); add(t190014, Value((q2_85120 * 2.7))); }), ({ Value t190015 = add(X_85111, Value(5.5)); add(t190015, Value((q2_85120 * 2.7))); }), y_85119, add(y_85119, Value(1.3)), Value((num(D10_85116) - 0.03)), listed({Value(62.0), Value(78.0), Value(88.0)})}; invoke(t190012, NM(356), SITE(124638), t190013, uint32_t(6)); }); });
(void)({ const Value t190016 = K_85110; ({ const Value t190017[] = {({ Value t190018 = add(X_85111, Value(3.9)); add(t190018, Value((q2_85120 * 2.7))); }), ({ Value t190019 = add(X_85111, Value(5.6)); add(t190019, Value((q2_85120 * 2.7))); }), Value((num(y_85119) - 0.1)), y_85119, Value((num(D10_85116) - 0.05)), ({ const Value t190020[] = {c2_85114, Value(1.08)}; call(G.dim8_3568, undefined, t190020, uint32_t(2)); })}; invoke(t190016, NM(356), SITE(124639), t190017, uint32_t(6)); }); });
}
} }
}
for (Walk t190021(listed({Value(0.0), Value(1.0)})); t190021.next();) { Value e_85121 = t190021.now();
{
Value R4_85123 = get(G.TOWER3_3588, NM(152), SITE(124640));
{ double i_85129 = 0.0;
for (; (i_85129 < 16.0); (i_85129 = (i_85129 + 1.0))) {
{
const Value t190023 = listOf(listed({f14040(i_85129), f14040((i_85129 + 1.0))})); Value p_85130 = element(t190023, 0.0); Value q2_85131 = element(t190023, 1.0); double w_85132 = 1.13;
(void)({ const Value t190024 = K_85110; ({ const Value t190025[] = {listed({f14039(0.0, 0.0, 0.0, e_85121, D10_85116), ({ double t190026 = ((num(element(p_85130, 0.0)) * num(R4_85123)) * w_85132); f14039(t190026, ((num(element(p_85130, 1.0)) * num(R4_85123)) * w_85132), 0.0, e_85121, D10_85116); }), ({ double t190027 = ((num(element(q2_85131, 0.0)) * num(R4_85123)) * w_85132); f14039(t190027, ((num(element(q2_85131, 1.0)) * num(R4_85123)) * w_85132), 0.0, e_85121, D10_85116); }), f14039(0.0, 0.0, 0.0, e_85121, D10_85116)}), listed({Value(58.0), Value(62.0), Value(64.0)})}; invoke(t190024, NM(674), SITE(124641), t190025, uint32_t(2)); }); });
(void)({ const Value t190028 = K_85110; ({ const Value t190029[] = {listed({f14039(0.0, 0.0, 0.03, e_85121, D10_85116), ({ double t190030 = (num(element(p_85130, 0.0)) * num(R4_85123)); f14039(t190030, (num(element(p_85130, 1.0)) * num(R4_85123)), 0.03, e_85121, D10_85116); }), ({ double t190031 = (num(element(q2_85131, 0.0)) * num(R4_85123)); f14039(t190031, (num(element(q2_85131, 1.0)) * num(R4_85123)), 0.03, e_85121, D10_85116); }), f14039(0.0, 0.0, 0.03, e_85121, D10_85116)}), listed({Value(240.0), Value(235.0), Value(216.0)}), Value(2.0)}; invoke(t190028, NM(674), SITE(124642), t190029, uint32_t(3)); }); });
}
} }
{ double i_85133 = 0.0;
for (; (i_85133 < 12.0); (i_85133 = (i_85133 + 1.0))) {
{
double u_85134 = std::sin(((i_85133 * M_PI) / 6.0)); double v_85135 = std::cos(((i_85133 * M_PI) / 6.0)); double w_85136 = (truthy(Jmod(i_85133, 3.0)) ? 0.028 : 0.055); double r0_85137 = (truthy(Jmod(i_85133, 3.0)) ? 0.82 : 0.74);
(void)({ const Value t190033 = K_85110; ({ const Value t190034[] = {listed({({ double t190035 = (((u_85134 * r0_85137) - (v_85135 * w_85136)) * num(R4_85123)); f14039(t190035, (((v_85135 * r0_85137) + (u_85134 * w_85136)) * num(R4_85123)), 0.05, e_85121, D10_85116); }), ({ double t190036 = (((u_85134 * r0_85137) + (v_85135 * w_85136)) * num(R4_85123)); f14039(t190036, (((v_85135 * r0_85137) - (u_85134 * w_85136)) * num(R4_85123)), 0.05, e_85121, D10_85116); }), ({ double t190037 = (((u_85134 * 0.94) + (v_85135 * w_85136)) * num(R4_85123)); f14039(t190037, (((v_85135 * 0.94) - (u_85134 * w_85136)) * num(R4_85123)), 0.05, e_85121, D10_85116); }), ({ double t190038 = (((u_85134 * 0.94) - (v_85135 * w_85136)) * num(R4_85123)); f14039(t190038, (((v_85135 * 0.94) + (u_85134 * w_85136)) * num(R4_85123)), 0.05, e_85121, D10_85116); })}), get(G.C2_3569, NM(218), SITE(124643))}; invoke(t190033, NM(674), SITE(124644), t190034, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t190039 = K_85110; ({ const Value t190040[] = {add(X_85111, Value(9.0)), Value((num(D10_85116) - 0.5)), Value(7.8), made(SHAPE(1992), {Value(5.0), listed({Value(1.0), Value(0.92), Value(0.74)}), Value(0.3), Value(0.0)})}; invoke(t190039, NM(272), SITE(124645), t190040, uint32_t(4)); }); });
}
}
if ((less(s2_85113, Value(0.0), 0) && equal(get(K_85110, NM(140), SITE(124646)), Value(1.0)))) {
{
Value x_85138 = add(X_85111, Value(18.0));
(void)({ const Value t190041 = K_85110; ({ const Value t190042[] = {x_85138, Value(2.2), Value(3.4), listed({Value(150.0), Value(122.0), Value(66.0)}), made(SHAPE(1990), {({ const Value t190044 = ({ const Value t190043[] = {Value(7.0)}; call(global(NM(169), SITE(124647)), undefined, t190043, uint32_t(1)); }); ({ const Value t190045[] = {listed({Value(176.0), Value(182.0), Value(180.0)})}; invoke(t190044, NM(176), SITE(124648), t190045, uint32_t(1)); }); }), listed({Value(104.0), Value(128.0), Value(134.0)})})}; invoke(t190041, NM(1737), SITE(124649), t190042, uint32_t(5)); }); });
(void)({ const Value t190046 = K_85110; ({ const Value t190047[] = {Value((num(x_85138) - 0.3)), add(x_85138, Value(3.7)), Value(3.6), Value(3.7), Value(2.62), Value(3.36), listed({Value(214.0), Value(208.0), Value(190.0)})}; invoke(t190046, NM(107), SITE(124650), t190047, uint32_t(7)); }); });
(void)({ const Value t190048 = K_85110; ({ const Value t190049[] = {TX(8859), add(x_85138, Value(1.7)), Value(2.8), Value(3.58), Value(0.38), listed({Value(150.0), Value(58.0), Value(46.0)})}; invoke(t190048, NM(1787), SITE(124651), t190049, uint32_t(6)); }); });
(void)({ const Value t190050 = K_85110; ({ const Value t190051[] = {TX(8860), add(x_85138, Value(1.7)), Value(0.42), Value(2.17), Value(0.24), listed({Value(232.0), Value(226.0), Value(206.0)})}; invoke(t190050, NM(1787), SITE(124652), t190051, uint32_t(6)); }); });
}
}
if ((std::fabs((num(get(K_85110, NM(298), SITE(124653))) - 400.0)) < 0.5)) {
{
Value Q4_85139 = add(get(K_85110, NM(298), SITE(124654)), Value(2.336));
if (((less(Q4_85139, X_85111, 3) && less(Q4_85139, add(X_85111, Value(34.0)), 0)) && less(near13_85112, Value(0.0), 3))) {
{
(void)({ const Value t190052 = K_85110; ({ const Value t190053[] = {Q4_85139, Value(0.1)}; invoke(t190052, NM(53), SITE(124655), t190053, uint32_t(2)); }); });
for (Walk t190054(listed({Value((-0.19)), Value(0.19)})); t190054.next();) { Value e_85142 = t190054.now();
for (Walk t190055(listed({Value(0.36), Value(0.66)})); t190055.next();) { Value y_85143 = t190055.now();
{
(void)({ const Value t190056 = K_85110; ({ const Value t190057[] = {add(Q4_85139, e_85142), y_85143, Value(0.052), Value((-0.012)), listed({Value(122.0), Value(126.0), Value(126.0)})}; invoke(t190056, NM(246), SITE(124656), t190057, uint32_t(5)); }); });
(void)({ const Value t190058 = K_85110; ({ const Value t190059[] = {Value((num(add(Q4_85139, e_85142)) - 0.008)), add(add(Q4_85139, e_85142), Value(0.008)), Value((num(y_85143) - 0.24)), Value((num(y_85143) - 0.05)), Value((-0.01)), listed({Value(128.0), Value(96.0), Value(72.0)})}; invoke(t190058, NM(356), SITE(124657), t190059, uint32_t(6)); }); });
}
}
}
Value g_85140 = listed({Value(92.0), Value(104.0), Value(72.0)}); Value b_85141 = listed({Value(128.0), Value(88.0), Value(124.0)});
for (Walk t190060(listed({listed({Value((-0.05)), Value(0.5)}), listed({Value(0.02), Value(0.66)}), listed({Value(0.1), Value(0.42)})})); t190060.next();) { const Value t190061 = listOf(t190060.now()); Value a2_85144 = element(t190061, 0.0); Value h4_85145 = element(t190061, 1.0);
{
(void)({ const Value t190062 = K_85110; ({ const Value t190063[] = {listed({listed({Value((num(add(Q4_85139, Value(0.62))) - 0.012)), Value(0.0), Value((-0.07))}), listed({add(add(Q4_85139, Value(0.62)), Value(0.012)), Value(0.0), Value((-0.07))}), listed({add(add(add(Q4_85139, Value(0.62)), a2_85144), Value(0.01)), h4_85145, Value((-0.07))}), listed({Value((num(add(add(Q4_85139, Value(0.62)), a2_85144)) - 0.01)), h4_85145, Value((-0.07))})}), g_85140}; invoke(t190062, NM(674), SITE(124658), t190063, uint32_t(2)); }); });
(void)({ const Value t190064 = K_85110; ({ const Value t190065[] = {add(add(Q4_85139, Value(0.62)), a2_85144), add(h4_85145, Value(0.03)), Value(0.042), Value((-0.075)), b_85141}; invoke(t190064, NM(246), SITE(124659), t190065, uint32_t(5)); }); });
(void)({ const Value t190066 = K_85110; ({ const Value t190067[] = {add(add(Q4_85139, Value(0.62)), a2_85144), Value((num(h4_85145) - 0.02)), Value(0.034), Value((-0.08)), ({ const Value t190068[] = {g_85140, Value(0.8)}; call(G.dim8_3568, undefined, t190068, uint32_t(2)); })}; invoke(t190066, NM(246), SITE(124660), t190067, uint32_t(5)); }); });
}
}
for (Walk t190069(listed({listed({Value((-0.16)), Value(0.1), Value(0.1)}), listed({Value(0.15), Value(0.16), Value(0.12)}), listed({Value((-0.12)), Value(0.28), Value(0.08)}), listed({Value(0.12), Value(0.34), Value(0.07)})})); t190069.next();) { const Value t190070 = listOf(t190069.now()); Value a2_85146 = element(t190070, 0.0); Value y_85147 = element(t190070, 1.0); Value w_85148 = element(t190070, 2.0);
(void)({ const Value t190071 = K_85110; ({ const Value t190072[] = {listed({listed({add(Q4_85139, Value(0.62)), y_85147, Value((-0.072))}), listed({add(add(Q4_85139, Value(0.62)), a2_85146), add(y_85147, w_85148), Value((-0.072))}), listed({({ Value t190073 = add(Q4_85139, Value(0.62)); add(t190073, Value((num(a2_85146) * 0.7))); }), add(y_85147, Value((num(w_85148) * 0.3))), Value((-0.072))}), listed({add(Q4_85139, Value(0.62)), Value((num(y_85147) - 0.03)), Value((-0.072))})}), g_85140}; invoke(t190071, NM(674), SITE(124661), t190072, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// function 108044
Value w14070(const Call& c) { (void)c;   const Value K_85253 = c.fn->held_()[0]; const Value SHEET4_85261 = c.fn->held_()[1];  Value a2_85311 = c[0]; 
return ({ const Value t190965 = K_85253; ({ const Value t190966[] = {a2_85311, Value(3.2), ({ const Value t190967 = K_85253; ({ const Value t190968[] = {SHEET4_85261}; invoke(t190967, NM(946), SITE(125128), t190968, uint32_t(1)); }); })}; invoke(t190965, NM(1579), SITE(125129), t190966, uint32_t(3)); }); });
}
// coat2 108751
Value w14094(const Call& c) { Globals& G = *now_; (void)c;     Value w_85426 = c[0]; Value a2_85427 = c[1]; Value b_85428 = c[2]; 
if (truthy(get(w_85426, NM(117), SITE(125328)))) {
{
Value t2_85435 = ({ const Value t191320 = get(({ const Value t191319[] = {w_85426}; call(G.siteOf_3592, undefined, t191319, uint32_t(1)); }), NM(306), SITE(125329)); truthy(t191320) ? t191320 : listed({Value(102.0), Value(103.0), Value(105.0)}); });
return listed({({ Arr* t191321 = array(2); spread(t191321, t2_85435); t191321->push(Value(250.0)); const Value t191321r = call(G.four_3601, undefined, t191321->a, uint32_t(t191321->n)); keep(t191321); t191321r; }), ({ Arr* t191322 = array(2); spread(t191322, t2_85435); t191322->push(Value(100.0)); const Value t191322r = call(G.four_3601, undefined, t191322->a, uint32_t(t191322->n)); keep(t191322); t191322r; }), ({ const Value t191323[] = {Value(128.0), Value(128.0), Value(128.0), Value(0.0)}; call(G.four_3601, undefined, t191323, uint32_t(4)); })});
}
}
Value A3_85429 = ({ const Value t191324[] = {w_85426}; call(G.ageOf_1547, undefined, t191324, uint32_t(1)); }); double m3_85430 = (num(add(a2_85427, b_85428)) / 2.0); Value k_85431 = ({ const Value t191325 = A3_85429; ({ const Value t191326[] = {Value(m3_85430)}; invoke(t191325, NM(116), SITE(125330), t191326, uint32_t(1)); }); }); Value t_85432 = (less(get(({ const Value t191329 = w_85426; ({ const Value t191330[] = {Value(m3_85430)}; invoke(t191329, NM(141), SITE(125332), t191330, uint32_t(1)); }); }), NM(523), SITE(125333)), Value(0.5), 1) ? ({ const Value t191327 = A3_85429; ({ const Value t191328[] = {Value(m3_85430), Value((-1.0))}; invoke(t191327, NM(116), SITE(125331), t191328, uint32_t(2)); }); }) : k_85431); Value s2_85433 = ({ const Value t191333 = ({ const Value t191331 = A3_85429; ({ const Value t191332[] = {a2_85427, b_85428}; invoke(t191331, NM(1317), SITE(125334), t191332, uint32_t(2)); }); }); ({ const Value t191334[] = {Value(function(w14095, "", 1, {}, 2))}; invoke(t191333, NM(370), SITE(125335), t191334, uint32_t(1)); }); }); Value f3_85434 = (truthy(s2_85433) ? get(s2_85433, NM(196), SITE(125336)) : listed({Value(1.0), Value(1.0), Value(1.0)}));
return listed({({ Arr* t191335 = array(2); spread(t191335, get(k_85431, NM(306), SITE(125337))); t191335->push(Value((250.0 * num(get(k_85431, NM(282), SITE(125338)))))); const Value t191335r = call(G.four_3601, undefined, t191335->a, uint32_t(t191335->n)); keep(t191335); t191335r; }), ({ Arr* t191336 = array(2); spread(t191336, get(t_85432, NM(306), SITE(125339))); t191336->push(Value((160.0 * num(get(k_85431, NM(568), SITE(125340)))))); const Value t191336r = call(G.four_3601, undefined, t191336->a, uint32_t(t191336->n)); keep(t191336); t191336r; }), ({ const Value t191337[] = {Value((128.0 * num(element(f3_85434, 0.0)))), Value((128.0 * num(element(f3_85434, 1.0)))), Value((128.0 * num(element(f3_85434, 2.0)))), Value((truthy(s2_85433) ? 200.0 : 0.0))}; call(G.four_3601, undefined, t191337, uint32_t(4)); })});
}
// F6 109743
Value f14182(Value s2_85841, Value cache2_85830, Value sc_85821, Value out10_85823) { 
Value f3_85842 = ({ const Value t192062 = cache2_85830; ({ const Value t192063[] = {s2_85841}; invoke(t192062, NM(191), SITE(125950), t192063, uint32_t(1)); }); });
if (!truthy(f3_85842)) {
(void)({ const Value t192064 = cache2_85830; ({ const Value t192065[] = {s2_85841, (f3_85842 = ({ const Value t192066 = sc_85821; ({ const Value t192067[] = {s2_85841, out10_85823}; invoke(t192066, NM(188), SITE(125951), t192067, uint32_t(2)); }); }))}; invoke(t192064, NM(194), SITE(125952), t192065, uint32_t(2)); }); });
}
return f3_85842;
}
Value w14182(const Call& c) { (void)c; const Value cache2_85830 = c.fn->held_()[0]; const Value sc_85821 = c.fn->held_()[1]; const Value out10_85823 = c.fn->held_()[2]; return Value(f14182(c[0], cache2_85830, sc_85821, out10_85823)); }
// lum 110866
Value w14438(const Call& c) { (void)c;     Value c2_87163 = c[0]; 
return Value((truthy(c2_87163) ? ({ double t193895 = ({ double t193894 = (num(element(c2_87163, 0.0)) * 0.3); (t193894 + (num(element(c2_87163, 1.0)) * 0.59)); }); (t193895 + (num(element(c2_87163, 2.0)) * 0.11)); }) : 128.0));
}
// function 115049
Value w14715(const Call& c) { Globals& G = *now_; (void)c;   const Value p_88265 = c.fn->held_()[0];  Value i_88266 = c[0]; 
double d_88267 = std::fabs(({ Value t196287 = get(p_88265, NM(77), SITE(129157)); (num(t196287) - num(get(i_88266, NM(77), SITE(129158)))); }));
return Value((((d_88267 > 103.0) && less(Value(d_88267), add(get(G.STOP_774, NM(125), SITE(129159)), Value(20.0)), 0)) && ({ double t196290 = (({ Value t196289 = ({ const Value t196288[] = {Value(d_88267)}; call(G.slip_779, undefined, t196288, uint32_t(1)); }); (num(t196289) * num(get(G.YARD_1160, NM(555), SITE(129160)))); }) - 1.75); less(Value(t196290), add(get(p_88265, NM(1703), SITE(129161)), Value(1.0)), 0); })));
}
// free4 115520
Value w14809(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value w_88798 = c.fn->held_()[0]; const Value tun_88794 = c.fn->held_()[1]; const Value bri_88795 = c.fn->held_()[2];  Value X_88811 = c[0]; Value r_88812 = c[1]; 
return Value(((!truthy(({ const Value t197379 = get(self, NM(340), SITE(130103)); !truthy(t197379) ? t197379 : ({ const Value t197378 = ({ const Value t197375[] = {w_88798, X_88811}; call(G.domeAt_2858, undefined, t197375, uint32_t(2)); }); truthy(t197378) ? t197378 : lengthOf(({ const Value t197376 = get(self, NM(340), SITE(130104)); ({ const Value t197377[] = {Value((num(X_88811) - num(r_88812))), add(X_88811, r_88812)}; invoke(t197376, NM(2324), SITE(130105), t197377, uint32_t(2)); }); }), SITE(130106)); }); })) && !truthy(({ const Value t197380 = tun_88794; ({ const Value t197381[] = {Value(function(w14810, "", 1, {X_88811, r_88812}, 2))}; invoke(t197380, NM(55), SITE(130107), t197381, uint32_t(1)); }); }))) && !truthy(({ const Value t197382 = bri_88795; ({ const Value t197383[] = {Value(function(w14811, "", 1, {X_88811, r_88812}, 2))}; invoke(t197382, NM(55), SITE(130108), t197383, uint32_t(1)); }); }))));
}
// at15 115974
Value w14859(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value n3_89112 = c.fn->held_()[0]; const Value c2_89109 = c.fn->held_()[1]; const Value p_89106 = c.fn->held_()[2]; const Value l0_89113 = c.fn->held_()[3]; const Value q2_89110 = c.fn->held_()[4]; const Value flip4_89108 = c.fn->held_()[5]; const Value out10_89105 = c.fn->held_()[6]; const Value i_89104 = c.fn->held_()[7]; const Value ground5_89107 = c.fn->held_()[8]; const Value w_89111 = c.fn->held_()[9];  Value e_89118 = c[0]; 
double u_89119 = (num(e_89118) / num(n3_89112)); Value x_89120 = ({ const Value t198069[] = {get(c2_89109, NM(237), SITE(131049)), get(c2_89109, NM(238), SITE(131050)), Value(u_89119)}; call(G.mix3_225, undefined, t198069, uint32_t(3)); }); Value X_89121 = ({ Value t198071 = get(p_89106, NM(7), SITE(131051)); add(t198071, Value(({ Value t198070 = get(p_89106, NM(154), SITE(131052)); (num(t198070) * num(add(l0_89113, x_89120))); }))); }); Value Z6_89122 = ({ Value t198073 = get(p_89106, NM(133), SITE(131053)); add(t198073, Value(({ Value t198072 = get(p_89106, NM(140), SITE(131054)); (num(t198072) * num(add(l0_89113, x_89120))); }))); }); Value s2_89123 = ({ Value t198075 = get(q2_89110, NM(77), SITE(131055)); add(t198075, (truthy(flip4_89108) ? Value((num(({ Value t198074 = get(c2_89109, NM(237), SITE(131056)); add(t198074, get(c2_89109, NM(238), SITE(131057))); })) - num(x_89120))) : x_89120)); });
return listed({X_89121, add(Value(({ double t198085 = ({ Value t198078 = ({ const Value t198076 = self; ({ const Value t198077[] = {out10_89105, X_89121, Z6_89122, get(i_89104, NM(108), SITE(131058))}; invoke(t198076, NM(439), SITE(131059), t198077, uint32_t(4)); }); }); (num(t198078) - num(get(out10_89105, NM(8), SITE(131060)))); }); (t198085 - num((truthy(get(i_89104, NM(667), SITE(131069))) ? add(ground5_89107, Value((equal(get(i_89104, NM(56), SITE(131063)), TX(4233)) ? 0.25 : (truthy(({ const Value t198079 = G.SEATED_3851; ({ const Value t198080[] = {get(q2_89110, NM(64), SITE(131061))}; invoke(t198079, NM(57), SITE(131062), t198080, uint32_t(1)); }); })) ? (-0.06) : 0.15)))) : (less(get(q2_89110, NM(133), SITE(131068)), Value(53.0), 0) ? ({ const Value t198081 = w_89111; ({ const Value t198082[] = {s2_89123}; invoke(t198081, NM(40), SITE(131064), t198082, uint32_t(1)); }); }) : ({ const Value t198083 = get(self, NM(3150), SITE(131065)); ({ const Value t198084[] = {s2_89123, get(q2_89110, NM(133), SITE(131066))}; invoke(t198083, NM(53), SITE(131067), t198084, uint32_t(2)); }); }))))); })), ground5_89107), Z6_89122, Value((truthy(flip4_89108) ? (1.0 - u_89119) : u_89119))});
}
// pt 116120
Value f14884(Value p_89357, Value y_89358, Value out10_89334, Value i_89333, Value off3_89340) { 
return listed({({ Value t198442 = get(p_89357, NM(7), SITE(131382)); add(t198442, Value(({ Value t198441 = get(p_89357, NM(154), SITE(131383)); (num(t198441) * num(f14882(p_89357, i_89333, off3_89340))); }))); }), add(Value(({ Value t198443 = get(p_89357, NM(215), SITE(131384)); (num(t198443) - num(get(out10_89334, NM(8), SITE(131385)))); })), y_89358), ({ Value t198445 = get(p_89357, NM(133), SITE(131386)); add(t198445, Value(({ Value t198444 = get(p_89357, NM(140), SITE(131387)); (num(t198444) * num(f14882(p_89357, i_89333, off3_89340))); }))); })});
}
// back 118409
Value w15017(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89942 = c[0]; 
(void)({ const Value t199845[] = {P15_89942, TX(8951)}; call(G.line5_3923, undefined, t199845, uint32_t(2)); });
(void)({ const Value t199846 = P15_89942; ({ const Value t199847[] = {({ const Value t199848[] = {Value(58.0), Value(30.0), Value(74.0), Value(32.0), Value(2.5)}; call(G.pan2_3902, undefined, t199848, uint32_t(5)); }), TX(1470), Value(0.75)}; invoke(t199846, NM(196), SITE(132541), t199847, uint32_t(3)); }); });
(void)({ const Value t199849 = P15_89942; ({ const Value t199850[] = {({ const Value t199851[] = {Value(21.0), Value(58.0), Value(30.0), Value(62.0), Value(3.0)}; call(G.pan2_3902, undefined, t199851, uint32_t(5)); }), TX(2555)}; invoke(t199849, NM(196), SITE(132542), t199850, uint32_t(2)); }); });
(void)({ const Value t199852 = P15_89942; ({ const Value t199853[] = {({ const Value t199854[] = {Value(56.0), Value(33.0), Value(68.0), Value(36.0), Value(1.0)}; call(G.bx_3900, undefined, t199854, uint32_t(5)); }), TX(8926)}; invoke(t199852, NM(121), SITE(132543), t199853, uint32_t(2)); }); });
(void)({ const Value t199855[] = {P15_89942, listed({listed({Value(65.0), Value(66.0)}), listed({Value(82.4), Value(67.0)}), listed({Value(81.0), Value(91.0)}), listed({Value(70.0), Value(93.5)})}), TX(8952), Value(true), Value(2.4), TX(8926)}; call(G.lam_7046, undefined, t199855, uint32_t(6)); });
(void)({ const Value t199856 = P15_89942; ({ const Value t199857[] = {TX(1475), ({ const Value t199858[] = {Value((-10.0)), Value(137.4), Value(10.0), Value(139.4), Value(0.8)}; call(G.bx_3900, undefined, t199858, uint32_t(5)); })}; invoke(t199856, NM(272), SITE(132544), t199857, uint32_t(2)); }); });
(void)({ const Value t199859 = P15_89942; ({ const Value t199860[] = {({ const Value t199861[] = {Value((-9.0)), Value(74.8), Value(9.0), Value(76.6), Value(0.8)}; call(G.bx_3900, undefined, t199861, uint32_t(5)); }), TX(1477), Value(0.7)}; invoke(t199859, NM(196), SITE(132545), t199860, uint32_t(3)); }); });
return undefined;
}
// nose 120421
Value w15174(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90290 = c[0]; 
(void)({ const Value t202035 = P15_90290; ({ const Value t202036[] = {({ const Value t202037[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3900, undefined, t202037, uint32_t(4)); }), TX(2555)}; invoke(t202035, NM(121), SITE(133155), t202036, uint32_t(2)); }); });
{ double x_90291 = 8.0;
for (; (x_90291 < 112.0); (void)(x_90291 = (x_90291 + 15.0))) {
(void)({ const Value t202039 = P15_90290; ({ const Value t202040[] = {({ const Value t202041[] = {Value(x_90291), Value(146.0), Value((x_90291 + 8.0)), Value(384.0), Value(1.5)}; call(G.bx_3900, undefined, t202041, uint32_t(5)); }), TX(1477), Value(0.18)}; invoke(t202039, NM(121), SITE(133156), t202040, uint32_t(3)); }); });
} }
(void)({ const Value t202042 = P15_90290; ({ const Value t202043[] = {({ const Value t202044[] = {Value(116.0), Value(141.0), Value(2.6), Value(3.4)}; call(G.ov_3901, undefined, t202044, uint32_t(4)); }), TX(1477)}; invoke(t202042, NM(121), SITE(133157), t202043, uint32_t(2)); }); });
(void)({ const Value t202045 = P15_90290; ({ const Value t202046[] = {({ const Value t202047[] = {Value(116.0), Value(389.0), Value(2.6), Value(3.4)}; call(G.ov_3901, undefined, t202047, uint32_t(4)); }), TX(1477)}; invoke(t202045, NM(121), SITE(133158), t202046, uint32_t(2)); }); });
return undefined;
}
// lamps 120860
Value w15201(const Call& c) { Globals& G = *now_; (void)c;     Value P16_90361 = c[0]; 
(void)({ const Value t202405 = P16_90361; ({ const Value t202406[] = {({ const Value t202407[] = {Value(70.0), Value(110.0), Value(114.0), Value(134.0), Value(4.0)}; call(G.bx_3900, undefined, t202407, uint32_t(5)); }), TX(2555)}; invoke(t202405, NM(121), SITE(133272), t202406, uint32_t(2)); }); });
for (Walk t202408(listed({Value(82.0), Value(102.0)})); t202408.next();) { Value x_90362 = t202408.now();
(void)f4834(P16_90361, TX(202), x_90362, 122.0, 8.6, TX(1476), undefined);
}
(void)({ const Value t202409 = P16_90361; ({ const Value t202410[] = {TX(1905), ({ const Value t202411[] = {Value(74.0), Value(96.0), Value(110.0), Value(103.0), Value(2.0)}; call(G.bx_3900, undefined, t202411, uint32_t(5)); })}; invoke(t202409, NM(272), SITE(133273), t202410, uint32_t(2)); }); });
return undefined;
}
// function 125269
Value w15460(const Call& c) { Globals& G = *now_; (void)c;     Value s2_91382 = c[0]; 
Value a2_91383 = ({ const Value t209456[] = {s2_91382}; call(G.list2_4051, undefined, t209456, uint32_t(1)); }); Value m3_91384 = ({ const Value t209457[] = {a2_91383}; call(G.flip2_4053, undefined, t209457, uint32_t(1)); });
if (equal(element(element(m3_91384, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t209458 = m3_91384; invoke(t209458, NM(257), SITE(135649), nullptr, uint32_t(0)); });
}
if (equal(element(element(m3_91384, (num(lengthOf(m3_91384, SITE(135650))) - 1.0)), 0.0), Value(0.0))) {
(void)({ const Value t209459 = m3_91384; invoke(t209459, NM(217), SITE(135651), nullptr, uint32_t(0)); });
}
return ({ const Value t209460[] = {({ Arr* t209461 = array(2); spread(t209461, a2_91383); spread(t209461, m3_91384); Value{t209461}; }), Value(true)}; call(G.curve3_4052, undefined, t209460, uint32_t(2)); });
}
// dash 127442
Value w15556(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91873 = c[0]; 
(void)({ const Value t213905 = P15_91873; ({ const Value t213906[] = {({ const Value t213907[] = {TX(10999)}; call(G.run4_4057, undefined, t213907, uint32_t(1)); }), Value(0.9), TX(1477), Value(0.9)}; invoke(t213905, NM(1847), SITE(137126), t213906, uint32_t(4)); }); });
Value m3_91874 = ({ const Value t213908[] = {TX(11000)}; call(G.half2_4054, undefined, t213908, uint32_t(1)); });
(void)({ const Value t213909 = P15_91873; ({ const Value t213910[] = {m3_91874}; invoke(t213909, NM(196), SITE(137127), t213910, uint32_t(1)); }); });
(void)({ const Value t213911 = P15_91873; ({ const Value t213912[] = {m3_91874, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t213911, NM(251), SITE(137128), t213912, uint32_t(4)); }); });
(void)({ const Value t213913 = P15_91873; ({ const Value t213914[] = {m3_91874, Value(0.45), TX(2550), Value(0.7)}; invoke(t213913, NM(198), SITE(137129), t213914, uint32_t(4)); }); });
Value h4_91875 = ({ const Value t213915[] = {Value((-11.4)), Value((-36.4)), Value(22.8), Value(22.4), Value(3.0)}; call(G.box6_4059, undefined, t213915, uint32_t(5)); });
(void)({ const Value t213916 = P15_91873; ({ const Value t213917[] = {h4_91875, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t213916, NM(196), SITE(137130), t213917, uint32_t(2)); }); });
(void)({ const Value t213918 = P15_91873; ({ const Value t213919[] = {h4_91875, Value((-36.4)), Value((-14.0)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.8), TX(1628), Value(0.04)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t213918, NM(251), SITE(137131), t213919, uint32_t(4)); }); });
(void)({ const Value t213920 = P15_91873; ({ const Value t213921[] = {h4_91875, Value(0.4), TX(1477), Value(0.8)}; invoke(t213920, NM(198), SITE(137132), t213921, uint32_t(4)); }); });
for (Walk t213922(listed({Value((-7.4)), Value(7.4)})); t213922.next();) { Value x_91878 = t213922.now();
(void)({ const Value t213923 = P15_91873; ({ const Value t213924[] = {({ const Value t213925[] = {x_91878, Value((-36.6)), Value(0.8)}; call(G.ov2_4058, undefined, t213925, uint32_t(3)); }), TX(2576)}; invoke(t213923, NM(196), SITE(137133), t213924, uint32_t(2)); }); });
}
Value y_91876 = ({ const Value t213926[] = {TX(11001)}; call(G.half2_4054, undefined, t213926, uint32_t(1)); });
(void)({ const Value t213927 = P15_91873; ({ const Value t213928[] = {y_91876, TX(2576)}; invoke(t213927, NM(196), SITE(137134), t213928, uint32_t(2)); }); });
(void)({ const Value t213929 = P15_91873; ({ const Value t213930[] = {y_91876, Value((-47.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t213929, NM(251), SITE(137135), t213930, uint32_t(4)); }); });
(void)({ const Value t213931 = P15_91873; ({ const Value t213932[] = {y_91876, Value(0.4), TX(1477), Value(0.7)}; invoke(t213931, NM(198), SITE(137136), t213932, uint32_t(4)); }); });
(void)({ const Value t213933 = P15_91873; ({ const Value t213934[] = {({ const Value t213935[] = {Value(10.4), Value((-43.0)), Value(2.8)}; call(G.ov2_4058, undefined, t213935, uint32_t(3)); }), listed({Value(60.0), Value(66.0), Value(70.0)})}; invoke(t213933, NM(121), SITE(137137), t213934, uint32_t(2)); }); });
(void)({ const Value t213936 = P15_91873; ({ const Value t213937[] = {({ const Value t213938[] = {Value(10.4), Value((-43.0)), Value(1.3)}; call(G.ov2_4058, undefined, t213938, uint32_t(3)); }), TX(2594)}; invoke(t213936, NM(121), SITE(137138), t213937, uint32_t(2)); }); });
Value t_91877 = ({ const Value t213939[] = {TX(11002)}; call(G.half2_4054, undefined, t213939, uint32_t(1)); });
(void)({ const Value t213940 = P15_91873; ({ const Value t213941[] = {t_91877}; invoke(t213940, NM(196), SITE(137139), t213941, uint32_t(1)); }); });
(void)({ const Value t213942 = P15_91873; ({ const Value t213943[] = {t_91877, Value((-66.0)), Value((-46.6)), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.6), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t213942, NM(251), SITE(137140), t213943, uint32_t(4)); }); });
(void)({ const Value t213944 = P15_91873; ({ const Value t213945[] = {t_91877, Value(0.45), TX(2550), Value(0.7)}; invoke(t213944, NM(198), SITE(137141), t213945, uint32_t(4)); }); });
return undefined;
}
// mirror7 127685
Value w15574(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91970 = c[0]; Value x_91971 = c[1]; Value y_91972 = c[2]; Value t214320 = c[3]; if (t214320.undef()) t214320 = Value(34.0); Value w_91973 = t214320; Value t214321 = c[4]; if (t214321.undef()) t214321 = Value(9.0); Value h4_91974 = t214321; 
(void)(y_91972 = add(y_91972, Value(7.0)));
(void)({ const Value t214322 = P15_91970; ({ const Value t214323[] = {({ const Value t214324[] = {x_91971, add(({ Value t214325 = y_91972; add(t214325, Value((num(h4_91974) / 2.0))); }), Value(12.0)), Value(4.0), Value(24.0)}; call(G.box7_4108, undefined, t214324, uint32_t(4)); }), TX(1477)}; invoke(t214322, NM(196), SITE(137269), t214323, uint32_t(2)); }); });
(void)({ const Value t214326 = P15_91970; ({ const Value t214327[] = {({ const Value t214328[] = {x_91971, y_91972, w_91973, h4_91974, Value(3.0)}; call(G.box7_4108, undefined, t214328, uint32_t(5)); }), TX(1477)}; invoke(t214326, NM(196), SITE(137270), t214327, uint32_t(2)); }); });
(void)({ const Value t214329 = P15_91970; ({ const Value t214330[] = {({ const Value t214331[] = {x_91971, y_91972, Value((num(w_91973) - 2.4)), Value((num(h4_91974) - 2.4)), Value(2.0)}; call(G.box7_4108, undefined, t214331, uint32_t(5)); }), Value(({ Value t214332 = y_91972; (num(t214332) - (num(h4_91974) / 2.0)); })), ({ Value t214333 = y_91972; add(t214333, Value((num(h4_91974) / 2.0))); }), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(104.0), Value(120.0), Value(128.0)})})})}; invoke(t214329, NM(251), SITE(137271), t214330, uint32_t(4)); }); });
return undefined;
}
// bonnet 128326
Value w15596(const Call& c) { (void)c;     Value P15_92101 = c[0]; 
(void)({ const Value t215330 = P15_92101; ({ const Value t215331[] = {TX(11300), Value((-20.0)), Value((-11.6)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t215330, NM(251), SITE(137680), t215331, uint32_t(4)); }); });
(void)({ const Value t215332 = P15_92101; ({ const Value t215333[] = {TX(11301), Value(0.4), TX(2550), Value(0.6)}; invoke(t215332, NM(198), SITE(137681), t215333, uint32_t(4)); }); });
(void)({ const Value t215334 = P15_92101; ({ const Value t215335[] = {TX(11302), Value(0.4), TX(2550), Value(0.35)}; invoke(t215334, NM(198), SITE(137682), t215335, uint32_t(4)); }); });
(void)({ const Value t215336 = P15_92101; ({ const Value t215337[] = {TX(11303), Value(0.9), TX(1477), Value(1.0)}; invoke(t215336, NM(198), SITE(137683), t215337, uint32_t(4)); }); });
(void)({ const Value t215338 = P15_92101; ({ const Value t215339[] = {TX(11304), Value(0.9), TX(1477), Value(1.0)}; invoke(t215338, NM(198), SITE(137684), t215339, uint32_t(4)); }); });
return undefined;
}
// rear 129017
Value w15623(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92238 = c[0]; 
Value D10_92239 = ({ const Value t216528[] = {G.B23_4131}; call(G.sym_4105, undefined, t216528, uint32_t(1)); }); Value T5_92240 = (truthy(get(get(P15_92238, NM(137), SITE(138156)), NM(1086), SITE(138157))) ? TX(2607) : TX(1499));
(void)({ const Value t216529 = P15_92238; ({ const Value t216530[] = {Value(79.0), Value(35.5), Value(36.0)}; invoke(t216529, NM(568), SITE(138158), t216530, uint32_t(3)); }); });
(void)({ const Value t216531 = P15_92238; ({ const Value t216532[] = {TX(11559), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t216531, NM(196), SITE(138159), t216532, uint32_t(2)); }); });
(void)({ const Value t216533 = P15_92238; ({ const Value t216534[] = {TX(11560), Value(0.5), TX(2577), Value(0.7)}; invoke(t216533, NM(198), SITE(138160), t216534, uint32_t(4)); }); });
(void)({ const Value t216535 = P15_92238; ({ const Value t216536[] = {D10_92239, T5_92240}; invoke(t216535, NM(196), SITE(138161), t216536, uint32_t(2)); }); });
(void)f15624(D10_92239, 30.0, 100.6, listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.3), Value(0.1)}), listed({Value(0.55), Value(0.0)}), listed({Value(0.72), Value((-0.04))}), listed({Value(1.0), Value((-0.22))})}), P15_92238);
(void)({ const Value t216537 = P15_92238; ({ const Value t216538[] = {TX(11561), TX(1477), Value(0.6)}; invoke(t216537, NM(196), SITE(138162), t216538, uint32_t(3)); }); });
(void)({ const Value t216539 = P15_92238; ({ const Value t216540[] = {TX(11562), TX(1499)}; invoke(t216539, NM(121), SITE(138163), t216540, uint32_t(2)); }); });
(void)({ const Value t216541 = P15_92238; ({ const Value t216542[] = {TX(11562), Value(58.0), Value(78.0), listed({listed({Value(0.0), TX(1470), Value(0.45)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t216541, NM(1848), SITE(138164), t216542, uint32_t(4)); }); });
(void)({ const Value t216543 = P15_92238; ({ const Value t216544[] = {TX(11563), Value(0.4), TX(1477), Value(0.4)}; invoke(t216543, NM(1847), SITE(138165), t216544, uint32_t(4)); }); });
Value C6_92242 = TX(11564);
(void)({ const Value t216545 = P15_92238; ({ const Value t216546[] = {C6_92242, TX(1499)}; invoke(t216545, NM(121), SITE(138166), t216546, uint32_t(2)); }); });
(void)({ const Value t216547 = P15_92238; ({ const Value t216548[] = {TX(11565), T5_92240}; invoke(t216547, NM(121), SITE(138167), t216548, uint32_t(2)); }); });
(void)({ const Value t216549 = P15_92238; ({ const Value t216550[] = {C6_92242, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(1477), Value(0.34)}), listed({Value(0.5), TX(1477), Value(0.05)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t216549, NM(1848), SITE(138168), t216550, uint32_t(4)); }); });
(void)({ const Value t216551 = P15_92238; ({ const Value t216552[] = {TX(11566), TX(1477)}; invoke(t216551, NM(121), SITE(138169), t216552, uint32_t(2)); }); });
{ double i_92250 = 0.0;
for (; (i_92250 < 4.0); (i_92250 = (i_92250 + 1.0))) {
(void)({ const Value t216554 = P15_92238; ({ const Value t216555[] = {glue({TX(1694), Value((62.6 - i_92250)), TX(1), Value((55.6 - (i_92250 * 7.0))), TX(11567)}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t216554, NM(1847), SITE(138170), t216555, uint32_t(4)); }); });
} }
(void)({ const Value t216556 = P15_92238; ({ const Value t216557[] = {C6_92242, Value(0.4), TX(2550), Value(0.7)}; invoke(t216556, NM(1847), SITE(138171), t216557, uint32_t(4)); }); });
Value O2_92243 = TX(11568);
(void)({ const Value t216558 = P15_92238; ({ const Value t216559[] = {O2_92243, listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t216558, NM(196), SITE(138172), t216559, uint32_t(2)); }); });
(void)({ const Value t216560 = P15_92238; ({ const Value t216561[] = {O2_92243, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(2577), Value(0.16)}), listed({Value(1.0), TX(1477), Value(0.4)})})}; invoke(t216560, NM(251), SITE(138173), t216561, uint32_t(4)); }); });
(void)({ const Value t216562 = P15_92238; ({ const Value t216563[] = {TX(11569), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t216562, NM(196), SITE(138174), t216563, uint32_t(2)); }); });
(void)({ const Value t216564 = P15_92238; ({ const Value t216565[] = {({ const Value t216566[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_4107, undefined, t216566, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(67.0)})}; invoke(t216564, NM(196), SITE(138175), t216565, uint32_t(2)); }); });
(void)({ const Value t216567 = P15_92238; ({ const Value t216568[] = {({ const Value t216569[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_4107, undefined, t216569, uint32_t(3)); }), Value(0.5), TX(1477), Value(0.7)}; invoke(t216567, NM(198), SITE(138176), t216568, uint32_t(4)); }); });
(void)({ const Value t216570 = P15_92238; ({ const Value t216571[] = {({ const Value t216572[] = {Value(0.0), Value(27.6), Value(4.6)}; call(G.ell_4107, undefined, t216572, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(76.0)})}; invoke(t216570, NM(196), SITE(138177), t216571, uint32_t(2)); }); });
(void)({ const Value t216573 = P15_92238; ({ const Value t216574[] = {TX(11570), Value(1.3), listed({Value(74.0), Value(80.0), Value(86.0)}), Value(1.0)}; invoke(t216573, NM(1847), SITE(138178), t216574, uint32_t(4)); }); });
(void)({ const Value t216575 = P15_92238; ({ const Value t216576[] = {TX(11571), Value(0.4), TX(2594), Value(0.6)}; invoke(t216575, NM(1847), SITE(138179), t216576, uint32_t(4)); }); });
(void)({ const Value t216577 = P15_92238; ({ const Value t216578[] = {TX(11572), Value(2.2), listed({Value(96.0), Value(74.0), Value(40.0)}), Value(1.0)}; invoke(t216577, NM(1847), SITE(138180), t216578, uint32_t(4)); }); });
(void)({ const Value t216579 = P15_92238; ({ const Value t216580[] = {TX(11573), TX(2594)}; invoke(t216579, NM(196), SITE(138181), t216580, uint32_t(2)); }); });
(void)({ const Value t216581 = P15_92238; ({ const Value t216582[] = {TX(11574), Value(0.4), TX(2550), Value(0.7)}; invoke(t216581, NM(198), SITE(138182), t216582, uint32_t(4)); }); });
(void)({ const Value t216583 = P15_92238; ({ const Value t216584[] = {({ const Value t216585[] = {Value(36.0), Value(50.4), Value(6.8), Value(5.6), Value(0.6)}; call(G.box7_4108, undefined, t216585, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t216583, NM(121), SITE(138183), t216584, uint32_t(2)); }); });
(void)({ const Value t216586 = P15_92238; ({ const Value t216587[] = {TX(1905), ({ const Value t216588[] = {Value(36.0), Value(50.4), Value(5.6), Value(4.6), Value(0.5)}; call(G.box7_4108, undefined, t216588, uint32_t(5)); })}; invoke(t216586, NM(272), SITE(138184), t216587, uint32_t(2)); }); });
(void)({ const Value t216589 = P15_92238; ({ const Value t216590[] = {({ const Value t216591[] = {Value(32.4), Value(42.6), Value(13.0), Value(4.6), Value(0.8)}; call(G.box7_4108, undefined, t216591, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t216589, NM(121), SITE(138185), t216590, uint32_t(2)); }); });
(void)({ const Value t216592 = P15_92238; ({ const Value t216593[] = {TX(46), ({ const Value t216594[] = {Value(32.4), Value(42.6), Value(11.8), Value(3.6), Value(0.5)}; call(G.box7_4108, undefined, t216594, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(38.0)})}; invoke(t216592, NM(272), SITE(138186), t216593, uint32_t(3)); }); });
(void)({ const Value t216595 = P15_92238; ({ const Value t216596[] = {({ const Value t216597[] = {Value(0.0), Value(53.0), Value(12.4), Value(4.4), Value(0.6)}; call(G.box7_4108, undefined, t216597, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t216595, NM(196), SITE(138187), t216596, uint32_t(2)); }); });
(void)({ const Value t216598 = P15_92238; ({ const Value t216599[] = {TX(1475), ({ const Value t216600[] = {Value(0.0), Value(53.0), Value(11.2), Value(3.4), Value(0.5)}; call(G.box7_4108, undefined, t216600, uint32_t(5)); }), listed({Value(150.0), Value(24.0), Value(30.0)})}; invoke(t216598, NM(272), SITE(138188), t216599, uint32_t(3)); }); });
if (!truthy(get(get(P15_92238, NM(137), SITE(138189)), NM(1006), SITE(138190)))) {
{
(void)({ const Value t216601 = P15_92238; ({ const Value t216602[] = {TX(11575), Value(1.6), TX(1477), Value(1.0)}; invoke(t216601, NM(1847), SITE(138191), t216602, uint32_t(4)); }); });
(void)({ const Value t216603 = P15_92238; ({ const Value t216604[] = {TX(11576), Value(0.35), TX(2577), Value(0.8)}; invoke(t216603, NM(1847), SITE(138192), t216604, uint32_t(4)); }); });
Value W9_92251 = TX(11577);
(void)({ const Value t216605 = P15_92238; ({ const Value t216606[] = {W9_92251, TX(1499)}; invoke(t216605, NM(196), SITE(138193), t216606, uint32_t(2)); }); });
(void)({ const Value t216607 = P15_92238; ({ const Value t216608[] = {W9_92251, Value(71.0), Value(83.6), listed({listed({Value(0.0), TX(1470), Value(0.85)}), listed({Value(0.45), TX(1470), Value(0.3)}), listed({Value(0.8), TX(1499), Value(0.0)}), listed({Value(0.9), TX(1409), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.9)})})}; invoke(t216607, NM(251), SITE(138194), t216608, uint32_t(4)); }); });
(void)({ const Value t216609 = P15_92238; ({ const Value t216610[] = {W9_92251, Value(0.4), TX(2550), Value(0.7)}; invoke(t216609, NM(198), SITE(138195), t216610, uint32_t(4)); }); });
(void)({ const Value t216611 = P15_92238; ({ const Value t216612[] = {TX(11578), Value(0.4), TX(2550), Value(0.4)}; invoke(t216611, NM(198), SITE(138196), t216612, uint32_t(4)); }); });
for (Walk t216613(listed({Value(1.0), Value((-1.0))})); t216613.next();) { Value s2_92252 = t216613.now();
{
(void)({ const Value t216614 = P15_92238; ({ const Value t216615[] = {glue({TX(1694), Value((num(s2_92252) * 90.6)), TX(11579), Value((num(s2_92252) * 93.0)), TX(11579), Value((num(s2_92252) * 93.0)), TX(11580), Value((num(s2_92252) * 90.6)), TX(11581)}), TX(1499)}; invoke(t216614, NM(196), SITE(138197), t216615, uint32_t(2)); }); });
(void)({ const Value t216616 = P15_92238; ({ const Value t216617[] = {glue({TX(1694), Value((num(s2_92252) * 90.6)), TX(11579), Value((num(s2_92252) * 93.0)), TX(11579), Value((num(s2_92252) * 93.0)), TX(11580), Value((num(s2_92252) * 90.6)), TX(11581)}), TX(1470), Value(0.3)}; invoke(t216616, NM(196), SITE(138198), t216617, uint32_t(3)); }); });
(void)({ const Value t216618 = P15_92238; ({ const Value t216619[] = {glue({TX(1694), Value((num(s2_92252) * 90.6)), TX(11579), Value((num(s2_92252) * 93.0)), TX(11579), Value((num(s2_92252) * 93.0)), TX(11580), Value((num(s2_92252) * 90.6)), TX(11581)}), Value(0.35), TX(2550), Value(0.7)}; invoke(t216618, NM(198), SITE(138199), t216619, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t216620 = P15_92238; ({ const Value t216621[] = {TX(11582), TX(1499)}; invoke(t216620, NM(121), SITE(138200), t216621, uint32_t(2)); }); });
(void)({ const Value t216622 = P15_92238; ({ const Value t216623[] = {TX(11583), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t216622, NM(121), SITE(138201), t216623, uint32_t(2)); }); });
return undefined;
}
// function 129071
Value w15628(const Call& c) { (void)c;     const Value t216727 = listOf(c[0]); Value q2_92269 = element(t216727, 0.0); Value a2_92270 = element(t216727, 1.0); 
return listed({q2_92269, (less(a2_92270, Value(0.0), 0) ? TX(1628) : TX(1477)), Value(std::fabs(num(a2_92270)))});
}
// rear 132191
Value w15761(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93125 = c[0]; 
Value D10_93126 = ({ const Value t222011[] = {G.B42_4187}; call(G.sym_4105, undefined, t222011, uint32_t(1)); });
(void)({ const Value t222012 = P15_93125; ({ const Value t222013[] = {Value(75.4), Value(35.8), Value(31.5)}; invoke(t222012, NM(568), SITE(140299), t222013, uint32_t(3)); }); });
(void)({ const Value t222014[] = {P15_93125, Value(122.0), Value(13.0), Value(34.0)}; call(G.under9_4111, undefined, t222014, uint32_t(4)); });
(void)({ const Value t222015 = P15_93125; ({ const Value t222016[] = {D10_93126}; invoke(t222015, NM(196), SITE(140300), t222016, uint32_t(1)); }); });
(void)({ const Value t222017[] = {P15_93125, D10_93126, Value(91.0), Value(21.0), Value(113.6)}; call(G.round11_4109, undefined, t222017, uint32_t(5)); });
(void)({ const Value t222018[] = {P15_93125, D10_93126, Value(76.0), Value(84.0), Value(90.0), TX(1409), Value(0.4)}; call(G.band5_4110, undefined, t222018, uint32_t(7)); });
(void)({ const Value t222019 = P15_93125; ({ const Value t222020[] = {TX(12635), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t222019, NM(121), SITE(140301), t222020, uint32_t(2)); }); });
(void)({ const Value t222021 = P15_93125; ({ const Value t222022[] = {TX(12636), Value(0.5), TX(2550), Value(0.5)}; invoke(t222021, NM(1847), SITE(140302), t222022, uint32_t(4)); }); });
Value V4_93127 = TX(12637);
(void)({ const Value t222023 = P15_93125; ({ const Value t222024[] = {V4_93127, TX(1477)}; invoke(t222023, NM(121), SITE(140303), t222024, uint32_t(2)); }); });
(void)({ const Value t222025 = P15_93125; ({ const Value t222026[] = {V4_93127, Value(88.0), Value(110.0), listed({listed({Value(0.0), listed({Value(28.0), Value(34.0), Value(38.0)})}), listed({Value(0.5), listed({Value(48.0), Value(60.0), Value(68.0)})}), listed({Value(1.0), listed({Value(96.0), Value(112.0), Value(122.0)})})})}; invoke(t222025, NM(1848), SITE(140304), t222026, uint32_t(4)); }); });
(void)({ const Value t222027 = P15_93125; ({ const Value t222028[] = {V4_93127, Value(0.7), TX(1477), Value(0.95)}; invoke(t222027, NM(1847), SITE(140305), t222028, uint32_t(4)); }); });
{ double y_93132 = 91.0;
for (; (y_93132 < 107.0); (void)(y_93132 = (y_93132 + 2.6))) {
(void)({ const Value t222030 = P15_93125; ({ const Value t222031[] = {glue({TX(1694), Value((12.0 - ((y_93132 - 89.0) * 0.16))), TX(1), Value(y_93132), TX(2547), Value((53.0 - ((y_93132 - 90.0) * 0.62))), TX(1), Value((y_93132 + 0.3))}), Value(0.2), TX(1477), Value(0.5)}; invoke(t222030, NM(1847), SITE(140306), t222031, uint32_t(4)); }); });
} }
Value K_93128 = TX(12638);
(void)({ const Value t222032 = P15_93125; ({ const Value t222033[] = {K_93128}; invoke(t222032, NM(196), SITE(140307), t222033, uint32_t(1)); }); });
(void)({ const Value t222034 = P15_93125; ({ const Value t222035[] = {K_93128, Value(88.0), Value(112.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t222034, NM(251), SITE(140308), t222035, uint32_t(4)); }); });
(void)({ const Value t222036 = P15_93125; ({ const Value t222037[] = {TX(12639), Value(0.4), TX(2550), Value(0.6)}; invoke(t222036, NM(198), SITE(140309), t222037, uint32_t(4)); }); });
for (Walk t222038(listed({Value(95.0), Value(102.4)})); t222038.next();) { Value y_93133 = t222038.now();
(void)({ const Value t222039 = P15_93125; ({ const Value t222040[] = {glue({TX(12640), y_93133, TX(12641), y_93133, TX(12642), add(y_93133, Value(4.6)), TX(12643), add(y_93133, Value(4.6)), TX(2548)}), TX(1477), Value(0.92)}; invoke(t222039, NM(196), SITE(140310), t222040, uint32_t(3)); }); });
}
Value J4_93129 = TX(12644);
(void)({ const Value t222041 = P15_93125; ({ const Value t222042[] = {J4_93129, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t222041, NM(196), SITE(140311), t222042, uint32_t(2)); }); });
{ double x_93134 = (-23.0);
for (; (x_93134 < 24.0); (void)(x_93134 = (x_93134 + 1.8))) {
(void)({ const Value t222044 = P15_93125; ({ const Value t222045[] = {glue({TX(1694), Value(x_93134), TX(12645), Value((x_93134 * 1.03)), TX(12646)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(87.0)}), Value(0.6)}; invoke(t222044, NM(198), SITE(140312), t222045, uint32_t(4)); }); });
} }
(void)({ const Value t222046 = P15_93125; ({ const Value t222047[] = {J4_93129, Value(0.4), TX(2550), Value(0.7)}; invoke(t222046, NM(198), SITE(140313), t222047, uint32_t(4)); }); });
for (Walk t222048(listed({listed({Value(31.0), Value(42.0)}), listed({Value(46.0), Value(54.0)})})); t222048.next();) { const Value t222049 = listOf(t222048.now()); Value a2_93135 = element(t222049, 0.0); Value b_93136 = element(t222049, 1.0);
(void)({ const Value t222050 = P15_93125; ({ const Value t222051[] = {glue({TX(1694), a2_93135, TX(12647), b_93136, TX(12648), Value((num(b_93136) - 1.0)), TX(12649), add(a2_93135, Value(1.0)), TX(12650)}), TX(1477), Value(0.85)}; invoke(t222050, NM(121), SITE(140314), t222051, uint32_t(3)); }); });
}
(void)({ const Value t222052 = P15_93125; ({ const Value t222053[] = {TX(12651), Value(0.55), TX(2550), Value(0.7)}; invoke(t222052, NM(198), SITE(140315), t222053, uint32_t(4)); }); });
Value G17_93130 = ({ const Value t222054[] = {TX(12652)}; call(G.sym_4105, undefined, t222054, uint32_t(1)); });
(void)({ const Value t222055 = P15_93125; ({ const Value t222056[] = {G17_93130, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t222055, NM(196), SITE(140316), t222056, uint32_t(2)); }); });
(void)({ const Value t222057 = P15_93125; ({ const Value t222058[] = {G17_93130, Value(62.0), Value(81.0), listed({listed({Value(0.0), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1477), Value(1.0)})})}; invoke(t222057, NM(251), SITE(140317), t222058, uint32_t(4)); }); });
{ double y_93137 = 64.0;
for (; (y_93137 < 80.0); (void)(y_93137 = (y_93137 + 1.5))) {
(void)({ const Value t222060 = P15_93125; ({ const Value t222061[] = {glue({TX(12653), Value(y_93137), TX(11987), Value(y_93137)}), Value(0.42), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.6)}; invoke(t222060, NM(198), SITE(140318), t222061, uint32_t(4)); }); });
} }
{ double x_93138 = 6.0;
for (; (x_93138 < 47.0); (void)(x_93138 = (x_93138 + 8.0))) {
(void)({ const Value t222063 = P15_93125; ({ const Value t222064[] = {glue({TX(1694), Value(x_93138), TX(12654), Value(x_93138), TX(12655)}), Value(0.4), TX(1477), Value(0.8)}; invoke(t222063, NM(1847), SITE(140319), t222064, uint32_t(4)); }); });
} }
(void)({ const Value t222065 = P15_93125; ({ const Value t222066[] = {G17_93130, Value(0.5), TX(2550), Value(0.8)}; invoke(t222065, NM(198), SITE(140320), t222066, uint32_t(4)); }); });
for (Walk t222067(listed({listed({Value(56.6), listed({Value(150.0), Value(24.0), Value(26.0)}), TX(46)}), listed({Value(73.4), listed({Value(206.0), Value(82.0), Value(38.0)}), TX(1905)})})); t222067.next();) { const Value t222068 = listOf(t222067.now()); Value x_93139 = element(t222068, 0.0); Value col_93140 = element(t222068, 1.0); Value on13_93141 = element(t222068, 2.0);
{
(void)({ const Value t222069 = P15_93125; ({ const Value t222070[] = {({ const Value t222071[] = {x_93139, Value(71.6), Value(7.9)}; call(G.ell_4107, undefined, t222071, uint32_t(3)); }), TX(1477)}; invoke(t222069, NM(121), SITE(140321), t222070, uint32_t(2)); }); });
(void)({ const Value t222072 = P15_93125; ({ const Value t222073[] = {on13_93141, ({ const Value t222074[] = {x_93139, Value(71.6), Value(7.3)}; call(G.ell_4107, undefined, t222074, uint32_t(3)); }), col_93140}; invoke(t222072, NM(272), SITE(140322), t222073, uint32_t(3)); }); });
if (equal(on13_93141, TX(1905))) {
(void)({ const Value t222075 = P15_93125; ({ const Value t222076[] = {TX(46), ({ const Value t222077[] = {x_93139, Value(71.6), Value(3.4)}; call(G.ell_4107, undefined, t222077, uint32_t(3)); }), listed({Value(170.0), Value(40.0), Value(30.0)})}; invoke(t222075, NM(272), SITE(140323), t222076, uint32_t(3)); }); });
}
(void)({ const Value t222078 = P15_93125; ({ const Value t222079[] = {({ const Value t222080[] = {x_93139, Value(71.6), Value(7.3)}; call(G.ell_4107, undefined, t222080, uint32_t(3)); }), Value(64.0), Value(79.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.55), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t222078, NM(1848), SITE(140324), t222079, uint32_t(4)); }); });
(void)({ const Value t222081 = P15_93125; ({ const Value t222082[] = {({ const Value t222083[] = {x_93139, Value(71.6), Value(7.3)}; call(G.ell_4107, undefined, t222083, uint32_t(3)); }), Value(0.4), listed({Value(54.0), Value(14.0), Value(14.0)}), Value(0.8)}; invoke(t222081, NM(1847), SITE(140325), t222082, uint32_t(4)); }); });
(void)({ const Value t222084 = P15_93125; ({ const Value t222085[] = {({ const Value t222086[] = {x_93139, Value(71.6), Value(4.6)}; call(G.ell_4107, undefined, t222086, uint32_t(3)); }), Value(0.25), TX(1477), Value(0.4)}; invoke(t222084, NM(1847), SITE(140326), t222085, uint32_t(4)); }); });
(void)({ const Value t222087 = P15_93125; ({ const Value t222088[] = {({ const Value t222089[] = {Value((num(x_93139) - 2.0)), Value(74.8), Value(2.0), Value(1.1)}; call(G.ell_4107, undefined, t222089, uint32_t(4)); }), TX(1628), Value(0.3)}; invoke(t222087, NM(121), SITE(140327), t222088, uint32_t(3)); }); });
}
}
(void)({ const Value t222090 = P15_93125; ({ const Value t222091[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t222090, NM(600), SITE(140328), t222091, uint32_t(4)); }); });
for (Walk t222092(listed({Value(57.6), Value(52.0)})); t222092.next();) { Value y_93142 = t222092.now();
{
for (Walk t222093(listed({listed({Value(4.0), Value(38.0)}), listed({Value(43.0), Value(73.0)})})); t222093.next();) { const Value t222094 = listOf(t222093.now()); Value a2_93143 = element(t222094, 0.0); Value b_93144 = element(t222094, 1.0);
{
(void)({ const Value t222095 = P15_93125; ({ const Value t222096[] = {glue({TX(1694), add(a2_93143, Value(1.0)), TX(1), Value((num(y_93142) - 1.5)), TX(2547), Value((num(b_93144) - (less(y_93142, Value(55.0), 0) ? 1.6 : 0.6))), TX(1), Value((num(y_93142) - 1.5)), TX(2571), add(b_93144, Value(0.6)), TX(1), Value((num(y_93142) - 0.6)), TX(220), add(b_93144, Value(0.6)), TX(1), add(y_93142, Value(0.8)), TX(220), Value((num(b_93144) - 0.4)), TX(1), add(y_93142, Value(1.5)), TX(2547), add(a2_93143, Value(1.0)), TX(1), add(y_93142, Value(1.5)), TX(2571), Value((num(a2_93143) - 0.4)), TX(1), add(y_93142, Value(0.8)), TX(220), Value((num(a2_93143) - 0.4)), TX(1), Value((num(y_93142) - 0.8)), TX(220), add(a2_93143, Value(1.0)), TX(1), Value((num(y_93142) - 1.5)), TX(2548)}), TX(1477), Value(0.94)}; invoke(t222095, NM(121), SITE(140329), t222096, uint32_t(3)); }); });
(void)({ const Value t222097 = P15_93125; ({ const Value t222098[] = {glue({TX(1694), add(a2_93143, Value(1.0)), TX(1), Value((num(y_93142) - 1.7)), TX(2547), Value((num(b_93144) - 1.0)), TX(1), Value((num(y_93142) - 1.7))}), Value(0.35), TX(1409), Value(0.7)}; invoke(t222097, NM(1847), SITE(140330), t222098, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t222099 = P15_93125; ({ const Value t222100[] = {TX(2569), ({ const Value t222101[] = {Value(68.4), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box7_4108, undefined, t222101, uint32_t(5)); }), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t222099, NM(272), SITE(140331), t222100, uint32_t(3)); }); });
(void)({ const Value t222102 = P15_93125; ({ const Value t222103[] = {({ const Value t222104[] = {Value((-68.4)), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box7_4108, undefined, t222104, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t222102, NM(196), SITE(140332), t222103, uint32_t(2)); }); });
(void)({ const Value t222105 = P15_93125; ({ const Value t222106[] = {({ const Value t222107[] = {Value(68.4), Value(52.0), Value(5.6), Value(2.0), Value(0.6)}; call(G.box7_4108, undefined, t222107, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t222105, NM(121), SITE(140333), t222106, uint32_t(2)); }); });
(void)({ const Value t222108 = P15_93125; ({ const Value t222109[] = {({ const Value t222110[] = {TX(12656)}; call(G.sym_4105, undefined, t222110, uint32_t(1)); }), Value(40.0), Value(46.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t222108, NM(251), SITE(140334), t222109, uint32_t(4)); }); });
Value U2_93131 = ({ const Value t222111[] = {TX(12657)}; call(G.sym_4105, undefined, t222111, uint32_t(1)); });
(void)({ const Value t222112 = P15_93125; ({ const Value t222113[] = {U2_93131, listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t222112, NM(196), SITE(140335), t222113, uint32_t(2)); }); });
(void)({ const Value t222114 = P15_93125; ({ const Value t222115[] = {U2_93131, Value(26.0), Value(45.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.4)}), listed({Value(1.0), TX(1477), Value(0.9)})})}; invoke(t222114, NM(251), SITE(140336), t222115, uint32_t(4)); }); });
(void)({ const Value t222116 = P15_93125; ({ const Value t222117[] = {U2_93131, Value(0.5), TX(2550), Value(0.8)}; invoke(t222116, NM(198), SITE(140337), t222117, uint32_t(4)); }); });
for (Walk t222118(listed({Value((-27.0)), Value((-17.0)), Value(17.0), Value(27.0)})); t222118.next();) { Value x_93145 = t222118.now();
(void)({ const Value t222119 = P15_93125; ({ const Value t222120[] = {x_93145, Value(36.6), Value(4.5), Value(4.5), Value(false)}; invoke(t222119, NM(772), SITE(140338), t222120, uint32_t(5)); }); });
}
for (Walk t222121(listed({Value(6.0), Value(38.0)})); t222121.next();) { Value x_93146 = t222121.now();
(void)({ const Value t222122 = P15_93125; ({ const Value t222123[] = {glue({TX(1694), x_93146, TX(12077), x_93146, TX(12658)}), Value(0.8), TX(1477), Value(0.9)}; invoke(t222122, NM(1847), SITE(140339), t222123, uint32_t(4)); }); });
}
(void)({ const Value t222124 = P15_93125; ({ const Value t222125[] = {TX(12659), Value(0.4), TX(2550), Value(0.28)}; invoke(t222124, NM(1847), SITE(140340), t222125, uint32_t(4)); }); });
return undefined;
}
// rod 135244
Value w15956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_94228 = c[0]; Value r_94229 = c[1]; Value col_94230 = c[2]; Value t227592 = c[3]; if (t227592.undef()) t227592 = Value(object()); const Value t227593 = t227592; needObject(t227593); Value t227594 = get(t227593, NM(140), SITE(142135)); if (t227594.undef()) t227594 = Value(8.0); Value n3_94231 = t227594; Value t227595 = get(t227593, NM(521), SITE(142136)); if (t227595.undef()) t227595 = Value(true); Value ends4_94232 = t227595; Value t227596 = get(t227593, NM(3313), SITE(142137)); if (t227596.undef()) t227596 = Value(false); Value fins_94233 = t227596; Value cap4_94234 = get(t227593, NM(103), SITE(142138)); 
Box* u_94235 = box(null);
Value R4_94236 = ({ const Value t227597 = l_94228; ({ const Value t227598[] = {Value(function(w15957, "", 2, {l_94228, Value(reinterpret_cast<uint64_t>(u_94235), 0), r_94229, n3_94231}, 2))}; invoke(t227597, NM(16), SITE(142139), t227598, uint32_t(1)); }); });
{ double i_94247 = 0.0;
for (; ({ double t227600 = i_94247; (t227600 < (num(lengthOf(R4_94236, SITE(142140))) - 1.0)); }); (i_94247 = (i_94247 + 1.0))) {
{ double j_94248 = 0.0;
for (; less(Value(j_94248), n3_94231, 0); (j_94248 = (j_94248 + 1.0))) {
{
double k_94249 = Jmod((j_94248 + 1.0), num(n3_94231)); Value a2_94250 = element(R4_94236, i_94247); Value b_94251 = element(R4_94236, (i_94247 + 1.0)); Value uv_94252 = ({ const Value t227602 = fins_94233; !truthy(t227602) ? t227602 : listed({listed({element(get(self, NM(1655), SITE(142141)), 0.0), element(get(self, NM(1655), SITE(142142)), 2.0)}), listed({element(get(self, NM(1655), SITE(142143)), 0.0), element(get(self, NM(1655), SITE(142144)), 2.0)}), listed({element(get(self, NM(1655), SITE(142145)), 1.0), element(get(self, NM(1655), SITE(142146)), 2.0)}), listed({element(get(self, NM(1655), SITE(142147)), 1.0), element(get(self, NM(1655), SITE(142148)), 2.0)})}); });
(void)({ const Value t227603 = self; ({ const Value t227604[] = {listed({({ const Value t227605[] = {get(a2_94250, NM(236), SITE(142149)), ({ Value t227606 = get(a2_94250, NM(198), SITE(142150)); element(t227606, j_94248); }), get(a2_94250, NM(581), SITE(142151))}; call(G.add9_4247, undefined, t227605, uint32_t(3)); }), ({ const Value t227607[] = {get(a2_94250, NM(236), SITE(142152)), element(get(a2_94250, NM(198), SITE(142153)), k_94249), get(a2_94250, NM(581), SITE(142154))}; call(G.add9_4247, undefined, t227607, uint32_t(3)); }), ({ const Value t227608[] = {get(b_94251, NM(236), SITE(142155)), element(get(b_94251, NM(198), SITE(142156)), k_94249), get(b_94251, NM(581), SITE(142157))}; call(G.add9_4247, undefined, t227608, uint32_t(3)); }), ({ const Value t227609[] = {get(b_94251, NM(236), SITE(142158)), ({ Value t227610 = get(b_94251, NM(198), SITE(142159)); element(t227610, j_94248); }), get(b_94251, NM(581), SITE(142160))}; call(G.add9_4247, undefined, t227609, uint32_t(3)); })}), listed({({ Value t227611 = get(a2_94250, NM(198), SITE(142161)); element(t227611, j_94248); }), element(get(a2_94250, NM(198), SITE(142162)), k_94249), element(get(b_94251, NM(198), SITE(142163)), k_94249), ({ Value t227612 = get(b_94251, NM(198), SITE(142164)); element(t227612, j_94248); })}), col_94230, ({ const Value t227613 = uv_94252; truthy(t227613) ? t227613 : ({ 0.0; undefined; }); })}; invoke(t227603, NM(1650), SITE(142165), t227604, uint32_t(4)); }); });
}
} }
} }
if (truthy(ends4_94232)) {
for (Walk t227614(listed({listed({element(R4_94236, 0.0), Value((-1.0))}), listed({({ const Value t227616 = R4_94236; ({ const Value t227617[] = {Value((-1.0))}; invoke(t227616, NM(53), SITE(142166), t227617, uint32_t(1)); }); }), Value(1.0)})})); t227614.next();) { const Value t227615 = listOf(t227614.now()); Value e_94253 = element(t227615, 0.0); Value s2_94254 = element(t227615, 1.0);
{
Value f3_94255 = ({ const Value t227618 = get(e_94253, NM(232), SITE(142167)); ({ const Value t227619[] = {Value(function(w15961, "", 1, {s2_94254}, 2))}; invoke(t227618, NM(16), SITE(142168), t227619, uint32_t(1)); }); });
{ double j_94257 = 1.0;
for (; ({ double t227621 = j_94257; (t227621 < (num(n3_94231) - 1.0)); }); (j_94257 = (j_94257 + 1.0))) {
(void)({ const Value t227622 = self; ({ const Value t227623[] = {({ const Value t227624 = listed({Value(0.0), Value(j_94257), Value((j_94257 + 1.0))}); ({ const Value t227625[] = {Value(function(w15962, "", 1, {e_94253}, 2))}; invoke(t227624, NM(16), SITE(142169), t227625, uint32_t(1)); }); }), listed({f3_94255, f3_94255, f3_94255}), (truthy(({ const Value t227626 = cap4_94234; !truthy(t227626) ? t227626 : Value(less(s2_94254, Value(0.0), 1)); })) ? cap4_94234 : col_94230)}; invoke(t227622, NM(3311), SITE(142170), t227623, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t227627 = self; invoke(t227627, NM(693), SITE(142171), nullptr, uint32_t(0)); });
return undefined;
}
// car3 135560
Value w16006(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_94427 = c.fn->held_()[0];  Value i_94440 = c[0]; 
Value c2_94441 = element(({ const Value t227961 = l_94427; ({ const Value t227962[] = {i_94440, Value(1.0)}; invoke(t227961, NM(333), SITE(142443), t227962, uint32_t(2)); }); }), 0.0);
Value q3_94442 = null;
{ try {
(void)(q3_94442 = f4904(get(self, NM(327), SITE(142444)), c2_94441));
}
 catch (Thrown& t227963) { (void)t227963; Value e_94443 = t227963.v;
(void)({ const Value t227964 = self; ({ const Value t227965[] = {TX(13497), ({ Value t227966 = add(add(TX(13498), get(c2_94441, NM(208), SITE(142445))), TX(2810)); add(t227966, get(e_94443, NM(2644), SITE(142446))); })}; invoke(t227964, NM(994), SITE(142447), t227965, uint32_t(2)); }); });
} }
(void)({ const Value t227967 = self; ({ const Value t227968[] = {TX(2570), get(c2_94441, NM(208), SITE(142448)), q3_94442}; invoke(t227967, NM(994), SITE(142449), t227968, uint32_t(3)); }); });
return Value(true);
}
// function 136322
Value w16094(const Call& c) { (void)c;     Value q2_94803 = c[0]; 
return Value(equal(get(q2_94803, NM(56), SITE(143320)), TX(178)));
}
// body 139257
Value w16324(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_96235 = c[0]; Value p_96236 = c[1]; Value a2_96237 = c[2]; Value pitch_96238 = c[3]; Value roll4_96239 = c[4]; Value lamps3_96240 = c[5]; Value K_96241 = c[6]; Value L3_96242 = c[7]; Value cheap_96243 = c[8]; Value bent2_96244 = c[9]; Value who4_96245 = c[10]; 
Value gl_96246 = get(self, NM(327), SITE(146797)); Value g_96247 = get(gl_96246, NM(251), SITE(146798)); Value e_96248 = get(self, NM(832), SITE(146799)); Value at15_96249 = listed({Value(({ Value t232915 = element(p_96236, 0.0); (num(t232915) - num(element(e_96248, 0.0))); })), Value(({ Value t232916 = element(p_96236, 1.0); (num(t232916) - num(element(e_96248, 1.0))); })), Value(({ Value t232917 = element(p_96236, 2.0); (num(t232917) - num(element(e_96248, 2.0))); }))}); Value turn5_96250 = ({ const Value t232918[] = {a2_96237, pitch_96238, roll4_96239}; call(G.turnOf2_3896, undefined, t232918, uint32_t(3)); }); Value sun_96251 = get(get(K_96241, NM(336), SITE(146800)), NM(277), SITE(146801));
if (truthy(get(self, NM(12), SITE(146802)))) {
{ double i_96254 = 0.0;
for (; (i_96254 < 3.0); (i_96254 = (i_96254 + 1.0))) {
(void)({ const Value t232920 = turn5_96250; const Value t232921 = Value(i_96254); const Value t232922 = element(t232920, t232921); const double t232923 = (num(t232922) * (-1.0)); put(t232920, t232921, Value(t232923)); t232923; });
} }
}
if (!equal(cheap_96243, Value(2.0))) {
{
(void)({ const Value t232924 = self; ({ const Value t232925[] = {at15_96249, turn5_96250, sh3_96235, Value((0.34 + (0.3 * num(get(L3_96242, NM(277), SITE(146803))))))}; invoke(t232924, NM(330), SITE(146804), t232925, uint32_t(4)); }); });
}
}
if (equal(cheap_96243, Value(3.0))) {
return undefined;
}
Value po_96252 = ({ const Value t232927 = self; Value t232926 = get(t232927, NM(3176), SITE(146805)); if (!truthy(t232926)) { t232926 = ({ const Value t232928[] = {Value(16.0)}; construct(global(NM(528), SITE(146807)), t232928, uint32_t(1)); }); set(t232927, NM(3176), t232926, SITE(146806)); } t232926; });
Value pc_96253 = ({ const Value t232930 = self; Value t232929 = get(t232930, NM(3416), SITE(146808)); if (!truthy(t232929)) { t232929 = listed({Value(1.0), Value(1.0), Value(1.0)}); set(t232930, NM(3416), t232929, SITE(146809)); } t232929; });
(void)({ const Value t232931 = po_96252; ({ const Value t232932[] = {Value(0.0)}; invoke(t232931, NM(176), SITE(146810), t232932, uint32_t(1)); }); });
(void)({ const Value t232933 = self; ({ const Value t232934[] = {at15_96249, po_96252, pc_96253, L3_96242, cheap_96243, Value(equal(sh3_96235, ({ Value t232936; t232936 = ({ const Value t232937 = get(get(self, NM(1007), SITE(146811)), NM(872), SITE(146812)); if (t232937.none()) goto L232935; get(t232937, NM(236), SITE(146813)); }); L232935: t232936; })))}; invoke(t232933, NM(3417), SITE(146814), t232934, uint32_t(6)); }); });
(void)({ const Value t232938 = gl_96246; ({ const Value t232939[] = {get(sh3_96235, NM(1344), SITE(146815))}; invoke(t232938, NM(946), SITE(146816), t232939, uint32_t(1)); }); });
(void)({ const Value t232940 = gl_96246; ({ const Value t232941[] = {TX(2570), made(SHAPE(2223), {Value(0.0), turn5_96250, ({ const Value t232945 = ({ Value t232943; t232943 = ({ const Value t232944 = bent2_96244; if (t232944.none()) goto L232942; get(t232944, NM(120), SITE(146817)); }); L232942: t232943; }); truthy(t232945) ? t232945 : G.NONE8_4419; }), ({ const Value t232949 = ({ Value t232947; t232947 = ({ const Value t232948 = bent2_96244; if (t232948.none()) goto L232946; get(t232948, NM(121), SITE(146818)); }); L232946: t232947; }); truthy(t232949) ? t232949 : G.NONE8_4419; }), po_96252, pc_96253, Value(1.0), Value(1.0), get(sh3_96235, NM(6), SITE(146819)), get(sh3_96235, NM(1086), SITE(146820)), lamps3_96240, get(sh3_96235, NM(1675), SITE(146821)), listed({Value(({ double t232950 = std::sin(num(get(sun_96251, NM(342), SITE(146822)))); (t232950 * std::cos(num(get(sun_96251, NM(339), SITE(146823))))); })), Value(Jmax(0.05, std::sin(num(get(sun_96251, NM(339), SITE(146824)))))), Value(({ double t232951 = (-std::cos(num(get(sun_96251, NM(342), SITE(146825))))); (t232951 * std::cos(num(get(sun_96251, NM(339), SITE(146826))))); }))}), get(L3_96242, NM(277), SITE(146827)), Value((equal(cheap_96243, Value(2.0)) ? 0.0 : 1.0)), get(sh3_96235, NM(197), SITE(146828)), Value(5.0), G.NONE8_4419, get(self, NM(2254), SITE(146829)), (truthy(get(sh3_96235, NM(667), SITE(146831))) ? ({ const Value t232952 = self; ({ const Value t232953[] = {at15_96249, turn5_96250, who4_96245}; invoke(t232952, NM(3421), SITE(146830), t232953, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t232940, NM(625), SITE(146832), t232941, uint32_t(2)); }); });
if (truthy(({ const Value t232958 = ({ const Value t232954 = get(sh3_96235, NM(700), SITE(146833)); !truthy(t232954) ? t232954 : element(get(self, NM(3394), SITE(146834)), 0.0); }); !truthy(t232958) ? t232958 : Value(equal(sh3_96235, ({ Value t232956; t232956 = ({ const Value t232957 = get(get(self, NM(1007), SITE(146835)), NM(872), SITE(146836)); if (t232957.none()) goto L232955; get(t232957, NM(236), SITE(146837)); }); L232955: t232956; }))); }))) {
{
(void)({ const Value t232959 = gl_96246; ({ const Value t232960[] = {TX(13569), get(self, NM(3394), SITE(146838))}; invoke(t232959, NM(194), SITE(146839), t232960, uint32_t(2)); }); });
(void)({ const Value t232961 = gl_96246; ({ const Value t232962[] = {TX(4635), get(sh3_96235, NM(700), SITE(146840))}; invoke(t232961, NM(194), SITE(146841), t232962, uint32_t(2)); }); });
(void)({ const Value t232963 = gl_96246; ({ const Value t232964[] = {TX(13570), get(get(gl_96246, NM(3393), SITE(146842)), NM(337), SITE(146843))}; invoke(t232963, NM(194), SITE(146844), t232964, uint32_t(2)); }); });
}
}
(void)({ const Value t232965 = gl_96246; ({ const Value t232966[] = {TX(351), at15_96249}; invoke(t232965, NM(194), SITE(146845), t232966, uint32_t(2)); }); });
if ((!truthy(get(sh3_96235, NM(667), SITE(146846))) && !truthy(cheap_96243))) {
{
(void)({ const Value t232967 = g_96247; ({ const Value t232968[] = {get(g_96247, NM(3339), SITE(146847))}; invoke(t232967, NM(1724), SITE(146848), t232968, uint32_t(1)); }); });
(void)({ const Value t232969 = g_96247; ({ const Value t232970[] = {(truthy(get(self, NM(12), SITE(146851))) ? get(g_96247, NM(3422), SITE(146849)) : get(g_96247, NM(3423), SITE(146850)))}; invoke(t232969, NM(3424), SITE(146852), t232970, uint32_t(1)); }); });
(void)({ const Value t232971 = gl_96246; ({ const Value t232972[] = {get(sh3_96235, NM(1776), SITE(146853))}; invoke(t232971, NM(322), SITE(146854), t232972, uint32_t(1)); }); });
(void)({ const Value t232973 = g_96247; ({ const Value t232974[] = {get(g_96247, NM(3339), SITE(146855))}; invoke(t232973, NM(1875), SITE(146856), t232974, uint32_t(1)); }); });
}
}
(void)({ const Value t232975 = gl_96246; ({ const Value t232976[] = {TX(553), Value(0.0)}; invoke(t232975, NM(194), SITE(146857), t232976, uint32_t(2)); }); });
(void)({ const Value t232977 = gl_96246; ({ const Value t232978[] = {get(sh3_96235, NM(1776), SITE(146858))}; invoke(t232977, NM(322), SITE(146859), t232978, uint32_t(1)); }); });
return undefined;
}
// function 139611
Value w16390(const Call& c) { (void)c;     Value p_96626 = c[0]; 
return element(p_96626, 1.0);
}
// door 140651
Value w16456(const Call& c) { Globals& G = *now_; (void)c;     Value D10_96826 = c[0]; 
(void)({ const Value t234914 = D10_96826; ({ const Value t234915[] = {({ const Value t234916 = D10_96826; ({ const Value t234917[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t234916, NM(15), SITE(147899), t234917, uint32_t(4)); }); }), listed({Value(152.0), Value(157.0), Value(160.0)}), Value(1.0), Value(2.0)}; invoke(t234914, NM(196), SITE(147900), t234915, uint32_t(4)); }); });
(void)({ const Value t234918 = D10_96826; ({ const Value t234919[] = {({ const Value t234920 = D10_96826; ({ const Value t234921[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t234920, NM(15), SITE(147901), t234921, uint32_t(4)); }); }), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.25)})}), Value(2.0)}; invoke(t234918, NM(251), SITE(147902), t234919, uint32_t(3)); }); });
(void)({ const Value t234922 = D10_96826; ({ const Value t234923[] = {({ const Value t234924 = D10_96826; ({ const Value t234925[] = {Value(10.0), Value(10.6), Value(4.4), Value(0.78)}; invoke(t234924, NM(15), SITE(147903), t234925, uint32_t(4)); }); }), G.BLACK21_4438, Value(1.0), Value(2.0)}; invoke(t234922, NM(196), SITE(147904), t234923, uint32_t(4)); }); });
for (Walk t234926(listed({Value(8.8), Value(10.6), Value(12.4)})); t234926.next();) { Value h4_96827 = t234926.now();
(void)({ const Value t234927 = D10_96826; ({ const Value t234928[] = {listed({listed({Value(6.4), h4_96827}), listed({Value(13.6), h4_96827})}), Value(0.4), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8), Value(2.0)}; invoke(t234927, NM(198), SITE(147905), t234928, uint32_t(5)); }); });
}
(void)({ const Value t234929 = D10_96826; ({ const Value t234930[] = {({ const Value t234931 = D10_96826; ({ const Value t234932[] = {Value(27.0), Value(9.6), Value(5.0), Value(0.5)}; invoke(t234931, NM(15), SITE(147906), t234932, uint32_t(4)); }); }), TX(2594)}; invoke(t234929, NM(196), SITE(147907), t234930, uint32_t(2)); }); });
(void)({ const Value t234933 = D10_96826; ({ const Value t234934[] = {({ const Value t234935 = D10_96826; ({ const Value t234936[] = {Value(27.4), Value(9.7), Value(3.8), Value(0.42)}; invoke(t234935, NM(15), SITE(147908), t234936, uint32_t(4)); }); }), TX(1477)}; invoke(t234933, NM(196), SITE(147909), t234934, uint32_t(2)); }); });
(void)({ const Value t234937 = D10_96826; ({ const Value t234938[] = {({ const Value t234939 = D10_96826; ({ const Value t234940[] = {Value(24.6), Value(8.9), Value(30.0), Value(10.6), Value(0.6)}; invoke(t234939, NM(107), SITE(147910), t234940, uint32_t(5)); }); }), TX(1476), Value(0.9), Value(1.2)}; invoke(t234937, NM(196), SITE(147911), t234938, uint32_t(4)); }); });
(void)({ const Value t234941 = D10_96826; ({ const Value t234942[] = {TX(13748), G.BLACK21_4438, Value(1.0), Value(5.0)}; invoke(t234941, NM(196), SITE(147912), t234942, uint32_t(4)); }); });
(void)({ const Value t234943 = D10_96826; ({ const Value t234944[] = {TX(13749), Value(0.6), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.55), Value(5.0)}; invoke(t234943, NM(198), SITE(147913), t234944, uint32_t(5)); }); });
(void)({ const Value t234945 = D10_96826; ({ const Value t234946[] = {({ const Value t234947 = D10_96826; ({ const Value t234948[] = {Value(16.0), Value(23.0), Value(25.0), Value(25.0), Value(0.8)}; invoke(t234947, NM(107), SITE(147914), t234948, uint32_t(5)); }); }), TX(1477), Value(0.85), Value(5.4)}; invoke(t234945, NM(196), SITE(147915), t234946, uint32_t(4)); }); });
(void)({ const Value t234949 = D10_96826; ({ const Value t234950[] = {TX(13750), Value(0.4), TX(1477), Value(0.6)}; invoke(t234949, NM(198), SITE(147916), t234950, uint32_t(4)); }); });
(void)({ const Value t234951[] = {D10_96826, Value(8.0), Value(37.0), Value(7.0)}; call(G.speaker3_4439, undefined, t234951, uint32_t(4)); });
return undefined;
}
// wheelAt 141365
Value w16516(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_97040 = c[0]; 
Value C6_97041 = get(element(G.ENDS_4243, i_97040), NM(1477), SITE(148380)); Value w_97042 = get(C6_97041, NM(568), SITE(148381));
if (truthy(get(element(G.ENDS_4243, i_97040), NM(667), SITE(148382)))) {
return get(w_97042, NM(8), SITE(148383));
}
Value D10_97043 = ({ const Value t235751[] = {i_97040, C6_97041}; call(G.chief_196, undefined, t235751, uint32_t(2)); });
if (truthy(get(D10_97043, NM(568), SITE(148384)))) {
return Value(({ Value t235754 = get(w_97042, NM(8), SITE(148385)); Jmin(num(t235754), num(({ const Value t235752[] = {i_97040, get(w_97042, NM(7), SITE(148386)), add(get(w_97042, NM(152), SITE(148387)), Value(1.4)), ({ const Value t235753 = get(w_97042, NM(1054), SITE(148388)); truthy(t235753) ? t235753 : Value(1.0); })}; call(G.under_194, undefined, t235752, uint32_t(4)); }))); }));
}
double off3_97044 = std::fabs(({ Value t235755 = get(D10_97043, NM(7), SITE(148389)); (num(t235755) - num(get(w_97042, NM(7), SITE(148390)))); })); double dip2_97045 = ({ Value t235757 = get(w_97042, NM(152), SITE(148391)); (num(t235757) - std::sqrt(Jmax(0.0, (({ Value t235756 = get(w_97042, NM(152), SITE(148392)); (num(t235756) * num(get(w_97042, NM(152), SITE(148393)))); }) - (off3_97044 * off3_97044))))); });
return Value(({ Value t235764 = get(w_97042, NM(8), SITE(148394)); Value t235765 = ({ const Value t235758[] = {i_97040, get(w_97042, NM(7), SITE(148395)), add(get(w_97042, NM(152), SITE(148396)), Value(1.4)), ({ const Value t235759 = get(w_97042, NM(1054), SITE(148397)); truthy(t235759) ? t235759 : Value(1.0); })}; call(G.under_194, undefined, t235758, uint32_t(4)); }); Jmin(Jmin(num(t235764), num(t235765)), num((less(Value(off3_97044), get(w_97042, NM(152), SITE(148403)), 0) ? Value(({ double t235763 = ({ Value t235760 = get(D10_97043, NM(8), SITE(148398)); (num(t235760) - (num(get(D10_97043, NM(152), SITE(148399))) * 1.12)); }); (t235763 + ({ double t235762 = (dip2_97045 - num(get(w_97042, NM(152), SITE(148400)))); (t235762 * num(({ const Value t235761 = get(w_97042, NM(1054), SITE(148401)); truthy(t235761) ? t235761 : Value(1.0); }))); })); })) : get(w_97042, NM(8), SITE(148402))))); }));
}
// function 142138
Value w16580(const Call& c) { (void)c;     Value b_97372 = c[0]; Value n3_97373 = c[1]; 
return ({ Arr* t236561 = array(2); spread(t236561, ({ const Value t236562 = b_97372; ({ const Value t236563[] = {Value(function(w16581, "", 1, {}, 2))}; invoke(t236562, NM(16), SITE(149157), t236563, uint32_t(1)); }); })); t236561->push(n3_97373); Value{t236561}; });
}
// function 143340
Value w16677(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t237890 = get(self, NM(2455), SITE(150014)); const Value t237892 = get(t237890, NM(3499), SITE(150015)); const double t237893 = (num(t237892) - 0.35); set(t237890, NM(3499), Value(t237893), SITE(150016)); t237893; });
(void)({ const Value t237894 = get(self, NM(2455), SITE(150017)); const Value t237896 = get(t237894, NM(3500), SITE(150018)); const double t237897 = (num(t237896) - 0.3); set(t237894, NM(3500), Value(t237897), SITE(150019)); t237897; });
return undefined;
}
// wants 143761
Value w16699(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(1366), SITE(150763));
}
// X 144227
Value f16717(Value m3_98231, Value ox_98223, Value k_98225) { 
return add(ox_98223, Value((num(m3_98231) * num(k_98225))));
}
// function 144613
Value w16751(const Call& c) { (void)c;     Value h4_98409 = c[0]; 
return h4_98409;
}
// function 144790
Value w16763(const Call& c) { (void)c;   const Value q2_98496 = c.fn->held_()[0];  Value i_98497 = c[0]; 
return ({ const Value t240081[] = {({ const Value t240082 = element(q2_98496, 1.0); ({ const Value t240083[] = {i_98497, add(i_98497, Value(2.0))}; invoke(t240082, NM(226), SITE(151979), t240083, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(151978)), undefined, t240081, uint32_t(2)); });
}
// setCar 145792
Value w16850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_99090 = c[0]; Value car3_99091 = c[1]; Value track3_99092 = c[2]; 
if (truthy(get(self, NM(3579), SITE(153399)))) {
(void)({ const double t241541 = 0.0; set(get(self, NM(3579), SITE(153400)), NM(140), Value(t241541), SITE(153401)); t241541; });
}
(void)({ const Value t241542 = i_99090; set(self, NM(135), t241542, SITE(153402)); t241542; });
(void)({ const Value t241543 = car3_99091; set(self, NM(957), t241543, SITE(153403)); t241543; });
(void)({ const Value t241544 = track3_99092; set(self, NM(1459), t241544, SITE(153404)); t241544; });
(void)({ const Value t241546 = ({ const Value t241545[] = {i_99090}; call(G.shape10_4606, undefined, t241545, uint32_t(1)); }); set(self, NM(56), t241546, SITE(153405)); t241546; });
(void)({ const double t241547 = 0.0; set(self, NM(2269), Value(t241547), SITE(153406)); t241547; });
(void)({ const Value t241548 = get(self, NM(2044), SITE(153407)); ({ const Value t241549[] = {i_99090, ({ Obj* t241550 = object(2); copyInto(t241550, car3_99091); t241550->put(NM(1459), track3_99092); Value{t241550}; })}; invoke(t241548, NM(2363), SITE(153408), t241549, uint32_t(2)); }); });
return undefined;
}
// function 146936
Value w16977(const Call& c) { (void)c;   const Value done2_99533 = c.fn->held_()[0];   
return ({ const Value t243144[] = {Value(true)}; call(done2_99533, undefined, t243144, uint32_t(1)); });
}
// paved2 147011
Value w16989(const Call& c) { (void)c;     Value t243265 = c[0]; if (t243265.undef()) t243265 = Value(object()); Value o_99575 = t243265; 
return ({ Obj* t243266 = object(9); t243266->put(NM(900), Value(0.0)); t243266->put(NM(308), Value(0.0)); t243266->put(NM(3636), Value((-1.0))); t243266->put(NM(1913), Value(1000000000.0)); t243266->put(NM(672), Value(1.0)); t243266->put(NM(1912), Value(0.0)); t243266->put(NM(435), Value(1.0)); t243266->put(NM(208), TX(2)); copyInto(t243266, o_99575); Value{t243266}; });
}
// expect 147253
Value w17003(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99619 = c[0]; 
return ({ const bool t243316 = ({ Value t243314 = get(c2_99619, NM(2690), SITE(155186)); less(t243314, Value(G.RUN4_4668), 0); }); !t243316 ? Value(t243316) : Value(({ Value t243315 = get(get(get(c2_99619, NM(966), SITE(155187)), NM(2388), SITE(155188)), NM(959), SITE(155189)); double(i32(num(t243315)) | i32(num(get(get(c2_99619, NM(966), SITE(155190)), NM(2125), SITE(155191))))); })); });
}
// greet 147510
Value w17021(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L3_99651 = get(self, NM(3655), SITE(155426));
if (!truthy(get(self, NM(3654), SITE(155427)))) {
return undefined;
}
(void)({ const bool t243584 = false; set(self, NM(3654), Value(t243584), SITE(155428)); t243584; });
(void)({ const Value t243585 = self; ({ const Value t243586[] = {Value((0.1 + (0.2 * num(L3_99651))))}; invoke(t243585, NM(3405), SITE(155429), t243586, uint32_t(1)); }); });
if (truthy(get(self, NM(3660), SITE(155430)))) {
(void)({ const Value t243587 = self; ({ const Value t243588[] = {Value(0.45), Value(0.0), listed({TX(776), TX(1030), TX(1000)}), made(SHAPE(2321), {Value(0.2), Value(1.2)})}; invoke(t243587, NM(3657), SITE(155431), t243588, uint32_t(4)); }); });
} else {
if (less(L3_99651, Value(0.85), 1)) {
{
(void)({ const Value t243589 = self; ({ const Value t243590[] = {Value(0.6), Value(0.0), listed({TX(836), TX(1030), TX(1274)}), made(SHAPE(2321), {Value(0.35), Value(1.0)})}; invoke(t243589, NM(3657), SITE(155432), t243590, uint32_t(4)); }); });
(void)({ const Value t243591 = self; ({ const Value t243592[] = {Value(0.5), Value(0.0), TX(14093), made(SHAPE(2318), {Value(2.5)})}; invoke(t243591, NM(3657), SITE(155433), t243592, uint32_t(4)); }); });
}
} else {
if (less(L3_99651, Value(0.5), 1)) {
(void)({ const Value t243593 = self; ({ const Value t243594[] = {Value(0.25), Value(0.0), listed({TX(1030), TX(1274), TX(14093)}), made(SHAPE(2321), {Value(0.1), Value(1.2)})}; invoke(t243593, NM(3657), SITE(155434), t243594, uint32_t(4)); }); });
}
}
}
return undefined;
}
// play 147861
Value w17047(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_99740 = c[0]; Value g_99741 = c[1]; Value t244086 = c[2]; if (t244086.undef()) t244086 = Value(object()); const Value t244087 = t244086; needObject(t244087); Value t244088 = get(t244087, NM(581), SITE(155908)); if (t244088.undef()) t244088 = Value(0.3); Value q2_99742 = t244088; Value t244089 = get(t244087, NM(881), SITE(155909)); if (t244089.undef()) t244089 = Value(0.0); Value wait_99743 = t244089; Value t244090 = get(t244087, NM(2652), SITE(155910)); if (t244090.undef()) t244090 = Value(false); Value soon2_99744 = t244090; Value t244091 = get(t244087, NM(3456), SITE(155911)); if (t244091.undef()) t244091 = Value(0.0); Value layers_99745 = t244091; Value t244092 = get(t244087, NM(87), SITE(155912)); if (t244092.undef()) t244092 = Value(false); Value small11_99746 = t244092; Value t244093 = get(t244087, NM(629), SITE(155913)); if (t244093.undef()) t244093 = Value(false); Value one9_99747 = t244093; Value t244094 = get(t244087, NM(3658), SITE(155914)); if (t244094.undef()) t244094 = Value(false); Value inHush_99748 = t244094; 
Value S37_99749 = ({ const Value t244095 = get(self, NM(3640), SITE(155915)); truthy(t244095) ? t244095 : Value(1.0); }); Value ask2_99750 = ({ const Value t244096 = listed({g_99741}); invoke(t244096, NM(667), SITE(155916), nullptr, uint32_t(0)); }); Value may_99751 = ({ const Value t244097 = ask2_99750; ({ const Value t244098[] = {Value(function(w17048, "", 1, {pri_99740, self}, 2))}; invoke(t244097, NM(52), SITE(155917), t244098, uint32_t(1)); }); });
(void)(g_99741 = ({ const Value t244101 = element(may_99751, double(i32(({ Value t244100 = ({ const Value t244099 = self; invoke(t244099, NM(1295), SITE(155918), nullptr, uint32_t(0)); }); (num(t244100) * num(lengthOf(may_99751, SITE(155919)))); })) | i32(0.0))); !t244101.none() ? t244101 : element(ask2_99750, 0.0); }));
Value c2_99752 = null; Value many4_99753 = undefined; Value want_99754 = undefined;
for (Walk t244102(({ const Value t244103[] = {(truthy(element(({ Value t244108 = G.KIND12_4674; element(t244108, g_99741); }), 4.0)) ? may_99751 : ({ Arr* t244104 = array(5); t244104->push(g_99741); spread(t244104, may_99751); t244104->push(({ Value t244105 = G.INSTEAD_4675; element(t244105, g_99741); })); t244104->push(({ const bool t244106 = less(pri_99740, Value(1.0), 1); !t244106 ? Value(t244106) : TX(14091); })); t244104->push(({ const bool t244107 = less(pri_99740, Value(1.0), 1); !t244107 ? Value(t244107) : TX(1030); })); Value{t244104}; }))}; construct(global(NM(472), SITE(155920)), t244103, uint32_t(1)); })); t244102.next();) { Value k_99759 = t244102.now();
{
if ((!truthy(k_99759) || !truthy(({ const Value t244109 = self; ({ const Value t244110[] = {k_99759, pri_99740}; invoke(t244109, NM(1622), SITE(155921), t244110, uint32_t(2)); }); })))) {
continue;
}
if (((less(pri_99740, Value(2.0), 1) && equal(k_99759, TX(1030))) && equal(element(ask2_99750, 0.0), TX(1042)))) {
continue;
}
(void)(g_99741 = k_99759);
(void)(many4_99753 = element(({ Value t244111 = G.KIND12_4674; element(t244111, g_99741); }), 3.0));
(void)(want_99754 = (!truthy(many4_99753) ? Value(0.0) : (truthy(({ const Value t244114 = one9_99747; truthy(t244114) ? t244114 : small11_99746; })) ? Value(1.0) : ({ const Value t244112[] = {Value(({ Value t244113 = add(S37_99749, Value(less(q2_99742, Value(0.62), 1))); (num(t244113) - double(less(q2_99742, Value(0.25), 0))); })), Value(1.0), Value(4.0)}; call(G.lim2_4682, undefined, t244112, uint32_t(3)); }))));
if (truthy((c2_99752 = ({ const Value t244115 = self; ({ const Value t244116[] = {g_99741, want_99754, many4_99753, (truthy(one9_99747) ? Value(1.0) : add(S37_99749, Value(1.0)))}; invoke(t244115, NM(946), SITE(155922), t244116, uint32_t(4)); }); })))) {
break;
}
}
}
if (((!truthy(c2_99752) && less(pri_99740, Value(2.0), 1)) && equal(element(ask2_99750, 0.0), TX(1042)))) {
(void)(c2_99752 = ({ const Value t244117 = self; ({ const Value t244118[] = {(g_99741 = TX(1042)), Value(0.0), (many4_99753 = Value(1.0)), Value(1.0)}; invoke(t244117, NM(946), SITE(155923), t244118, uint32_t(4)); }); }));
}
if (truthy(({ const bool t244121 = (!truthy(c2_99752) && less(pri_99740, Value(2.0), 1)); !t244121 ? Value(t244121) : ({ const Value t244119 = ask2_99750; ({ const Value t244120[] = {TX(1030)}; invoke(t244119, NM(292), SITE(155924), t244120, uint32_t(1)); }); }); }))) {
{
Value l_99760 = ({ Value t244123; t244123 = ({ const Value t244126 = ({ const Value t244124 = get(get(self, NM(1531), SITE(155925)), NM(3519), SITE(155926)); if (t244124.none()) goto L244122; ({ const Value t244125[] = {Value(function(w17049, "", 1, {S37_99749, self}, 2))}; invoke(t244124, NM(52), SITE(155927), t244125, uint32_t(1)); }); }); ({ const Value t244127[] = {Value(function(w17050, "", 2, {self}, 2))}; invoke(t244126, NM(67), SITE(155928), t244127, uint32_t(1)); }); }); L244122: t244123; });
if (truthy(({ Value t244129; t244129 = ({ const Value t244130 = l_99760; if (t244130.none()) goto L244128; lengthOf(t244130, SITE(155929)); }); L244128: t244129; }))) {
{
(void)(c2_99752 = element(l_99760, 0.0));
(void)(g_99741 = TX(1030));
(void)(many4_99753 = Value(1.0));
(void)(want_99754 = get(c2_99752, NM(192), SITE(155930)));
(void)({ Value t244132 = get(self, NM(2928), SITE(155932)); Value t244133 = get(c2_99752, NM(49), SITE(155933)); ({ const Value t244131 = get(self, NM(351), SITE(155931)); put(t244132, t244133, t244131); t244131; }); });
}
}
}
}
if (!truthy(c2_99752)) {
return ({ Value t244135; t244135 = ({ const Value t244136 = self; const Value t244137 = get(t244136, NM(1969), SITE(155934)); if (t244137.none()) goto L244134; ({ const Value t244138[] = {made(SHAPE(2327), {get(self, NM(147), SITE(155935)), get(self, NM(351), SITE(155936)), ({ const Value t244139 = ask2_99750; ({ const Value t244140[] = {TX(1451)}; invoke(t244139, NM(17), SITE(155937), t244140, uint32_t(1)); }); }), pri_99740})}; call(t244137, t244136, t244138, uint32_t(1)); }); }); L244134: t244135; });
}
Value late3_99755 = add(wait_99743, Value((truthy(soon2_99744) ? (0.2 + (0.15 * num(({ const Value t244141 = self; invoke(t244141, NM(1295), SITE(155938), nullptr, uint32_t(0)); })))) : (0.2 + (0.6 * Jpow(num(({ const Value t244142 = self; invoke(t244142, NM(1295), SITE(155939), nullptr, uint32_t(0)); })), 1.4))))));
(void)({ const Value t244143 = self; ({ const Value t244144[] = {c2_99752, pri_99740, late3_99755, q2_99742, ({ Obj* t244145 = object(3); t244145->put(NM(3658), inHush_99748); copyInto(t244145, ({ const Value t244149 = element(({ Value t244146 = G.KIND12_4674; element(t244146, g_99741); }), 4.0); !truthy(t244149) ? t244149 : ({ const Value t244147 = self; ({ const Value t244148[] = {c2_99752}; invoke(t244147, NM(987), SITE(155940), t244148, uint32_t(1)); }); }); })); copyInto(t244145, ({ const bool t244154 = !truthy(element(({ Value t244150 = G.KIND12_4674; element(t244150, g_99741); }), 4.0)); !t244154 ? Value(t244154) : made(SHAPE(344), {Value((truthy(({ const bool t244153 = !truthy(many4_99753); t244153 ? Value(t244153) : small11_99746; })) ? (0.4 + (0.6 * num(({ const Value t244151 = self; invoke(t244151, NM(1295), SITE(155941), nullptr, uint32_t(0)); })))) : (0.25 + (0.35 * num(({ const Value t244152 = self; invoke(t244152, NM(1295), SITE(155942), nullptr, uint32_t(0)); }))))))}); })); Value{t244145}; })}; invoke(t244143, NM(3683), SITE(155943), t244144, uint32_t(5)); }); });
if (truthy(({ const Value t244156 = ({ const bool t244155 = !truthy(many4_99753); t244155 ? Value(t244155) : small11_99746; }); truthy(t244156) ? t244156 : one9_99747; }))) {
return undefined;
}
double more7_99756 = Jmin(2.0, num(({ Value t244158 = add(layers_99745, Value(((({ Value t244157 = want_99754; (num(t244157) - num(get(c2_99752, NM(192), SITE(155944)))); }) > 1.0) ? 1.0 : 0.0))); add(t244158, Value(((less(q2_99742, Value(0.8), 1) && less(S37_99749, Value(2.0), 1)) ? 1.0 : 0.0))); })));
double side7_99757 = Jsign(num(({ const Value t244160 = get(({ Value t244159 = get(self, NM(463), SITE(155945)); element(t244159, (num(lengthOf(get(self, NM(463), SITE(155946)), SITE(155947))) - 1.0)); }), NM(770), SITE(155948)); truthy(t244160) ? t244160 : Value(1.0); })));
{ double i_99764 = 0.0;
for (; (i_99764 < more7_99756); (i_99764 = (i_99764 + 1.0))) {
{
Value d_99765 = ({ const Value t244162 = self; ({ const Value t244163[] = {g_99741, want_99754, many4_99753}; invoke(t244162, NM(946), SITE(155949), t244163, uint32_t(3)); }); });
if (!truthy(d_99765)) {
break;
}
(void)(side7_99757 = (-side7_99757));
(void)({ const Value t244164 = self; ({ const Value t244165[] = {d_99765, pri_99740, ({ Value t244167 = add(late3_99755, Value(0.12)); add(t244167, Value((0.4 * num(({ const Value t244166 = self; invoke(t244166, NM(1295), SITE(155950), nullptr, uint32_t(0)); }))))); }), q2_99742, made(SHAPE(2328), {Value((0.4 + (0.4 * num(({ const Value t244168 = self; invoke(t244168, NM(1295), SITE(155951), nullptr, uint32_t(0)); }))))), Value(({ double t244170 = side7_99757; (t244170 * (0.3 + (0.5 * num(({ const Value t244169 = self; invoke(t244169, NM(1295), SITE(155952), nullptr, uint32_t(0)); }))))); })), Value((-4.0)), Value(true)})}; invoke(t244164, NM(3683), SITE(155953), t244165, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 148356
Value w17177(const Call& c) { Globals& G = *now_; (void)c;     Value e_100020 = c[0]; 
return Value((({ double t245358 = ({ Value t245355 = ({ const Value t245352 = e_100020; ({ const Value t245353[] = {TX(222)}; invoke(t245352, NM(53), SITE(156906), t245353, uint32_t(1)); }); }); (num(t245355) * (truthy(({ const Value t245354[] = {e_100020, TX(2097), TX(58)}; call(G.at13_4690, undefined, t245354, uint32_t(3)); })) ? 0.5 : 1.0)); }); (t245358 * num(({ const Value t245356 = e_100020; ({ const Value t245357[] = {Value((-3.0)), Value(3.0)}; invoke(t245356, NM(394), SITE(156907), t245357, uint32_t(2)); }); }))); }) * 0.8));
}
// function 148609
Value w17363(const Call& c) { (void)c;     Value e_100214 = c[0]; 
return Value(({ double t246520 = ({ double t246517 = ({ bool t246514 = less(get(e_100214, NM(197), SITE(157445)), Value(1750.0), 1); (double(t246514) * num(({ const Value t246512 = e_100214; ({ const Value t246513[] = {TX(14122)}; invoke(t246512, NM(53), SITE(157446), t246513, uint32_t(1)); }); }))); }); (t246517 * num(({ const Value t246515 = e_100214; ({ const Value t246516[] = {Value(0.0), Value(5.0)}; invoke(t246515, NM(394), SITE(157447), t246516, uint32_t(2)); }); }))); }); (t246520 * num(({ const Value t246518 = e_100214; ({ const Value t246519[] = {Value(105.0), Value(205.0)}; invoke(t246518, NM(411), SITE(157448), t246519, uint32_t(2)); }); }))); }));
}
// function 148715
Value w17476(const Call& c) { Globals& G = *now_; (void)c;     Value e_100327 = c[0]; 
return Value(({ double t247309 = ({ double t247306 = ({ Value t247303 = ({ const Value t247300 = e_100327; ({ const Value t247301[] = {Value(140.0), Value(280.0)}; invoke(t247300, NM(411), SITE(157885), t247301, uint32_t(2)); }); }); (num(t247303) * num(({ const Value t247302[] = {get(e_100327, NM(129), SITE(157886)), Value(24.0), Value(30.0)}; call(G.up4_4710, undefined, t247302, uint32_t(3)); }))); }); (t247306 * num(({ const Value t247304 = e_100327; ({ const Value t247305[] = {Value(6.0), Value(20.0)}; invoke(t247304, NM(394), SITE(157887), t247305, uint32_t(2)); }); }))); }); (t247309 * num(({ const Value t247307 = e_100327; ({ const Value t247308[] = {TX(2089), TX(14129), TX(56)}; invoke(t247307, NM(53), SITE(157888), t247308, uint32_t(3)); }); }))); }));
}
// i_ 148722
Value w17481(const Call& c) { (void)c;     Value z_100333 = c[0]; 
return (truthy(({ const Value t247327 = global(NM(1073), SITE(157904)); ({ const Value t247328[] = {z_100333}; invoke(t247327, NM(1248), SITE(157905), t247328, uint32_t(1)); }); })) ? z_100333 : Value(600.0));
}
// function 148966
Value w17512(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_100447 = c[0]; 
return Value(!truthy(({ const Value t247829 = get(self, NM(818), SITE(158347)); ({ const Value t247830[] = {Value(function(w17513, "", 1, {g_100447}, 2))}; invoke(t247829, NM(55), SITE(158348), t247830, uint32_t(1)); }); })));
}
// function 149021
Value w17520(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value old3_100458 = c.fn->held_()[0];  Value k2_100469 = c[0]; 
return listed({({ Value t247963 = ({ const Value t247961[] = {k2_100469}; call(old3_100458, undefined, t247961, uint32_t(1)); }); add(t247963, Value((20.0 * num(({ const Value t247962 = self; invoke(t247962, NM(1295), SITE(158495), nullptr, uint32_t(0)); }))))); }), k2_100469});
}
// keep 150754
Value w17702(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_101231 = Value(object()); Value h4_101232 = Value(object()); Value now4_101233 = ({ const Value t250543 = global(NM(529), SITE(160971)); invoke(t250543, NM(966), SITE(160972), nullptr, uint32_t(0)); });
for (Walk t250544(({ const Value t250546 = global(NM(50), SITE(160973)); ({ const Value t250547[] = {get(self, NM(2809), SITE(160974))}; invoke(t250546, NM(51), SITE(160975), t250547, uint32_t(1)); }); })); t250544.next();) { const Value t250545 = listOf(t250544.now()); Value k_101234 = element(t250545, 0.0); Value l_101235 = element(t250545, 1.0);
if (truthy(({ const bool t250550 = !truthy(({ const Value t250548 = regex(TX(14229), ""); ({ const Value t250549[] = {k_101234}; invoke(t250548, NM(225), SITE(160976), t250549, uint32_t(1)); }); })); !t250550 ? Value(t250550) : lengthOf(l_101235, SITE(160977)); }))) {
(void)({ const Value t250555 = ({ const Value t250553 = ({ const Value t250551 = l_101235; ({ const Value t250552[] = {Value(function(w17703, "", 1, {}, 2))}; invoke(t250551, NM(16), SITE(160978), t250552, uint32_t(1)); }); }); ({ const Value t250554[] = {TX(220)}; invoke(t250553, NM(17), SITE(160979), t250554, uint32_t(1)); }); }); put(p_101231, k_101234, t250555); t250555; });
}
}
for (Walk t250556(({ const Value t250558 = global(NM(50), SITE(160980)); ({ const Value t250559[] = {get(self, NM(1952), SITE(160981))}; invoke(t250558, NM(51), SITE(160982), t250559, uint32_t(1)); }); })); t250556.next();) { const Value t250557 = listOf(t250556.now()); Value id_101237 = element(t250557, 0.0); Value t_101238 = element(t250557, 1.0);
if (({ double t250560 = (num(now4_101233) - num(t_101238)); (t250560 < G.AGAIN2_4761); })) {
(void)({ const Value t250561 = t_101238; put(h4_101232, id_101237, t250561); t250561; });
}
}
(void)({ const Value t250562 = G.store4_4638; ({ const Value t250563[] = {TX(14227), made(SHAPE(1515), {p_101231, h4_101232})}; invoke(t250562, NM(194), SITE(160983), t250563, uint32_t(2)); }); });
return undefined;
}
// step 151246
Value w17822(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101538 = c[0]; Value dt_101539 = c[1]; 
Value v_101540 = (equal(get(get(self, NM(2044), SITE(161645)), NM(56), SITE(161646)), TX(134)) ? Value(0.0) : ({ const Value t251421 = get(t_101538, NM(1428), SITE(161644)); !t251421.none() ? t251421 : Value(0.0); })); double spin_101541 = (equal(get(get(self, NM(2044), SITE(161648)), NM(56), SITE(161649)), TX(134)) ? 0.0 : Jmax(0.0, ((num(({ const Value t251422 = get(t_101538, NM(2599), SITE(161647)); truthy(t251422) ? t251422 : Value(0.0); })) / 3.6) - std::fabs(num(v_101540)))));
(void)({ const Value t251423 = self; const Value t251425 = get(t251423, NM(148), SITE(161650)); const Value t251426 = add(t251425, dt_101539); set(t251423, NM(148), t251426, SITE(161651)); t251426; });
(void)({ const Value t251427 = self; const Value t251429 = get(t251427, NM(105), SITE(161652)); const Value t251430 = add(t251429, Value((num(v_101540) * num(dt_101539)))); set(t251427, NM(105), t251430, SITE(161653)); t251430; });
(void)({ const double t251431 = std::fabs(num(v_101540)); set(self, NM(927), Value(t251431), SITE(161654)); t251431; });
(void)({ const Value t251432 = self; const Value t251434 = get(t251432, NM(510), SITE(161655)); const Value t251435 = add(t251434, Value(({ double t251438 = ({ Value t251437 = ({ const Value t251436[] = {Value((num(get(self, NM(927), SITE(161656))) / 30.0))}; call(G.clamp23_4765, undefined, t251436, uint32_t(1)); }); (num(t251437) - num(get(self, NM(510), SITE(161657)))); }); (t251438 * Jmin(1.0, (num(dt_101539) * 0.9))); }))); set(t251432, NM(510), t251435, SITE(161658)); t251435; });
(void)({ const Value t251439 = self; const Value t251441 = get(t251439, NM(1709), SITE(161659)); const Value t251442 = add(t251441, Value((({ double t251443 = (2.0 + (34.0 * num(get(self, NM(510), SITE(161660))))); (t251443 * (less(get(self, NM(510), SITE(161661)), Value(0.02), 1) ? 1.0 : 0.0)); }) * num(dt_101539)))); set(t251439, NM(1709), t251442, SITE(161662)); t251442; });
{
Value b_101548 = ({ const Value t251444[] = {Value((num(get(self, NM(510), SITE(161663))) * 1.5))}; call(G.clamp23_4765, undefined, t251444, uint32_t(1)); });
(void)({ const Value t251447 = ({ Value t251446 = ({ const Value t251445 = get(self, NM(955), SITE(161664)); truthy(t251445) ? t251445 : Value(0.0); }); add(t251446, Value(((9.0 * num(b_101548)) * num(dt_101539)))); }); set(self, NM(955), t251447, SITE(161665)); t251447; });
(void)({ const Value t251450 = ({ Value t251449 = ({ const Value t251448 = get(self, NM(3824), SITE(161666)); truthy(t251448) ? t251448 : Value(0.0); }); add(t251449, Value(((7.0 + (15.0 * num(b_101548))) * num(dt_101539)))); }); set(self, NM(3824), t251450, SITE(161667)); t251450; });
}
Value push_101542 = ({ const Value t251451[] = {Value((Jmax(0.0, num(({ const Value t251452 = get(t_101538, NM(2), SITE(161668)); truthy(t251452) ? t251452 : Value(0.0); }))) / 0.5))}; call(G.clamp23_4765, undefined, t251451, uint32_t(1)); });
(void)({ const Value t251453 = self; const Value t251455 = get(t251453, NM(597), SITE(161669)); const Value t251456 = add(t251455, Value(({ double t251457 = (num(push_101542) - num(get(self, NM(597), SITE(161670)))); (t251457 * Jmin(1.0, (num(dt_101539) * 6.0))); }))); set(t251453, NM(597), t251456, SITE(161671)); t251456; });
(void)({ const Value t251458 = self; const Value t251460 = get(t251458, NM(329), SITE(161672)); const Value t251461 = add(t251460, Value(({ double t251466 = ({ Value t251465 = ({ const Value t251462[] = {Value((({ Value t251464 = ({ const Value t251463 = get(t_101538, NM(1895), SITE(161673)); truthy(t251463) ? t251463 : Value(0.0); }); (num(t251464) * (less(get(self, NM(927), SITE(161674)), Value(3.0), 1) ? 1.0 : 0.0)); }) / 260.0))}; call(G.clamp23_4765, undefined, t251462, uint32_t(1)); }); (num(t251465) - num(get(self, NM(329), SITE(161675)))); }); (t251466 * Jmin(1.0, (num(dt_101539) / (less(get(t_101538, NM(1895), SITE(161676)), Value(40.0), 1) ? 9.0 : 5.0)))); }))); set(t251458, NM(329), t251461, SITE(161677)); t251461; });
Value want_101543 = (equal(get(get(self, NM(2044), SITE(161679)), NM(56), SITE(161680)), TX(134)) ? Value(0.0) : ({ const Value t251467[] = {Value((num(({ const Value t251468 = get(t_101538, NM(2), SITE(161678)); truthy(t251468) ? t251468 : Value(0.0); })) * 0.085)), Value((-0.075)), Value(0.075)}; call(G.clamp23_4765, undefined, t251467, uint32_t(3)); })); double n3_101544 = Jmax(1.0, std::ceil((num(dt_101539) / 0.004))); double e_101545 = (num(dt_101539) / n3_101544);
{ double i_101549 = 0.0;
for (; (i_101549 < n3_101544); (i_101549 = (i_101549 + 1.0))) {
{
(void)({ const Value t251470 = self; const Value t251472 = get(t251470, NM(545), SITE(161681)); const Value t251473 = add(t251472, Value((({ double t251474 = ((num(want_101543) - num(get(self, NM(53), SITE(161682)))) * 380.0); (t251474 - (num(get(self, NM(545), SITE(161683))) * 11.0)); }) * e_101545))); set(t251470, NM(545), t251473, SITE(161684)); t251473; });
(void)({ const Value t251475 = self; const Value t251477 = get(t251475, NM(53), SITE(161685)); const Value t251478 = add(t251477, Value((num(get(self, NM(545), SITE(161686))) * e_101545))); set(t251475, NM(53), t251478, SITE(161687)); t251478; });
}
} }
(void)({ const Value t251479 = v_101540; set(get(self, NM(2044), SITE(161688)), NM(3505), t251479, SITE(161689)); t251479; });
(void)({ Value t251481 = get(self, NM(2044), SITE(161691)); ({ const bool t251480 = less(get(self, NM(927), SITE(161690)), Value(0.5), 1); set(t251481, NM(1470), Value(t251480), SITE(161692)); t251480; }); });
(void)({ Value t251483 = get(self, NM(2044), SITE(161694)); ({ const double t251482 = (num(get(self, NM(510), SITE(161693))) * 6.5); set(t251483, NM(3528), Value(t251482), SITE(161695)); t251482; }); });
(void)({ const Value t251484 = get(self, NM(2044), SITE(161696)); ({ const Value t251485[] = {({ Obj* t251486 = object(7); copyInto(t251486, t_101538); t251486->put(NM(1883), Value(0.0)); t251486->put(NM(1428), Value(0.0)); t251486->put(NM(2599), Value((spin_101541 * 3.6))); t251486->put(NM(251), ({ const Value t251487[] = {Value((num(({ const Value t251488 = get(t_101538, NM(2), SITE(161697)); truthy(t251488) ? t251488 : Value(0.0); })) * 0.62)), Value((-0.42)), Value(0.42)}; call(G.clamp23_4765, undefined, t251487, uint32_t(3)); })); t251486->put(NM(1005), Value(0.0)); t251486->put(NM(1799), Value(0.0)); Value{t251486}; }), dt_101539, ({ Value t251490 = get(({ Value t251489 = G.ART_1497; element(t251489, get(self, NM(135), SITE(161698))); }), NM(561), SITE(161699)); add(t251490, get(self, NM(53), SITE(161700))); })}; invoke(t251484, NM(413), SITE(161701), t251485, uint32_t(3)); }); });
bool full_101546 = (((less(({ const Value t251492 = ({ const Value t251491 = get(t_101538, NM(574), SITE(161702)); !t251491.none() ? t251491 : get(t_101538, NM(2691), SITE(161703)); }); !t251492.none() ? t251492 : Value(0.0); }), Value(0.97), 1) && (equal(get(get(self, NM(2044), SITE(161704)), NM(56), SITE(161705)), TX(134)) || (less(get(t_101538, NM(35), SITE(161706)), Value(0.0), 1) && (spin_101541 < 4.0)))) && !less(get(t_101538, NM(2435), SITE(161707)), Value(0.0), 1)) && less(get(t_101538, NM(2370), SITE(161708)), Value(0.0), 1));
if (full_101546) {
{
if (!truthy(get(self, NM(542), SITE(161709)))) {
{
if (less(lengthOf(({ const Value t251493 = get(self, NM(2247), SITE(161710)); ({ const Value t251494[] = {Value(function(w17823, "", 1, {}, 2))}; invoke(t251493, NM(52), SITE(161711), t251494, uint32_t(1)); }); }), SITE(161712)), Value(10.0), 1)) {
(void)({ const Value t251495 = get(self, NM(2247), SITE(161713)); set(self, NM(1297), t251495, SITE(161714)); t251495; });
}
(void)({ const Value t251496 = Value(array()); set(self, NM(2247), t251496, SITE(161715)); t251496; });
}
}
(void)({ const Value t251497 = (truthy(get(self, NM(542), SITE(161717))) ? add(get(self, NM(2351), SITE(161716)), dt_101539) : Value(0.0)); set(self, NM(2351), t251497, SITE(161718)); t251497; });
double n4_101550 = Jround((num(get(t_101538, NM(0), SITE(161719))) / 100.0));
if ((less(get(t_101538, NM(1895), SITE(161720)), Value(0.0), 1) && less(get(self, NM(2351), SITE(161721)), Value(0.3), 1))) {
(void)({ Value t251500 = get(self, NM(2247), SITE(161726)); ({ const Value t251499 = (truthy(element(get(self, NM(2247), SITE(161725)), n4_101550)) ? Value(({ double t251498 = (num(element(get(self, NM(2247), SITE(161722)), n4_101550)) * 0.7); (t251498 + (num(get(t_101538, NM(1895), SITE(161723))) * 0.3)); })) : get(t_101538, NM(1895), SITE(161724))); put(t251500, Value(n4_101550), t251499); t251499; }); });
}
}
}
(void)({ const bool t251501 = full_101546; set(self, NM(542), Value(t251501), SITE(161727)); t251501; });
(void)({ const double t251503 = ((less(get(t_101538, NM(2370), SITE(161729)), Value(0.0), 1) && (full_101546 || ({ Value t251502 = get(t_101538, NM(0), SITE(161730)); less(t251502, Value((num(get(t_101538, NM(1898), SITE(161731))) * 0.5)), 1); }))) ? 4.0 : Jmax(0.0, (num(get(self, NM(3743), SITE(161728))) - num(dt_101539)))); set(self, NM(3743), Value(t251503), SITE(161732)); t251503; });
Value m3_101547 = get(self, NM(1682), SITE(161733));
(void)({ const Value t251504 = m3_101547; const Value t251506 = get(t251504, NM(147), SITE(161734)); const double t251507 = (num(t251506) - num(dt_101539)); set(t251504, NM(147), Value(t251507), SITE(161735)); t251507; });
(void)({ const Value t251508 = self; ({ const Value t251509[] = {t_101538, dt_101539}; invoke(t251508, NM(3825), SITE(161736), t251509, uint32_t(2)); }); });
(void)({ const Value t251510 = self; ({ const Value t251511[] = {t_101538, dt_101539}; invoke(t251510, NM(3826), SITE(161737), t251511, uint32_t(2)); }); });
if (((!truthy(get(m3_101547, NM(1583), SITE(161738))) && !truthy(lengthOf(get(m3_101547, NM(581), SITE(161739)), SITE(161740)))) && less(get(m3_101547, NM(147), SITE(161741)), Value(0.0), 2))) {
{
(void)({ const Value t251514 = (truthy(get(self, NM(885), SITE(161743))) ? TX(861) : (less(get(self, NM(927), SITE(161742)), Value(12.0), 1) ? ({ const Value t251512[] = {listed({TX(807), TX(997), TX(97), TX(3949)})}; call(G.any_4774, undefined, t251512, uint32_t(1)); }) : ({ const Value t251513[] = {listed({TX(997), TX(97), TX(807), TX(3949), TX(662), TX(97), TX(1044)})}; call(G.any_4774, undefined, t251513, uint32_t(1)); }))); set(m3_101547, NM(138), t251514, SITE(161744)); t251514; });
(void)({ const double t251515 = (truthy(get(self, NM(885), SITE(161745))) ? 2.4 : (5.0 + (chance() * 9.0))); set(m3_101547, NM(147), Value(t251515), SITE(161746)); t251515; });
(void)({ const bool t251516 = false; set(self, NM(885), Value(t251516), SITE(161747)); t251516; });
}
}
if (truthy(({ const Value t251520 = ({ const Value t251519 = ({ const bool t251517 = !full_101546; !t251517 ? Value(t251517) : lengthOf(get(self, NM(2247), SITE(161748)), SITE(161749)); }); !truthy(t251519) ? t251519 : Value(({ Value t251518 = get(t_101538, NM(0), SITE(161750)); less(t251518, Value((num(get(t_101538, NM(1898), SITE(161751))) * 0.9)), 1); })); }); !truthy(t251520) ? t251520 : Value(!truthy(get(self, NM(2388), SITE(161752)))); }))) {
{
(void)({ const bool t251522 = ({ const bool t251521 = true; set(self, NM(2388), Value(t251521), SITE(161753)); t251521; }); set(self, NM(885), Value(t251522), SITE(161754)); t251522; });
(void)({ const double t251523 = Jmin(num(get(m3_101547, NM(147), SITE(161755))), 0.6); set(m3_101547, NM(147), Value(t251523), SITE(161756)); t251523; });
}
}
if (full_101546) {
(void)({ const bool t251524 = false; set(self, NM(2388), Value(t251524), SITE(161757)); t251524; });
}
return undefined;
}
// one9 151920
Value w17865(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value u_101833 = c.fn->held_()[0]; const Value X_101824 = c.fn->held_()[1]; const Value o_101832 = c.fn->held_()[2]; const Value g_101825 = c.fn->held_()[3]; const Value k_101823 = c.fn->held_()[4]; const Value x_101822 = c.fn->held_()[5];  Value a2_101835 = c[0]; Value ya_101836 = c[1]; Value b_101837 = c[2]; Value far7_101838 = c[3]; 
double way3_101839 = (Jsign((num(a2_101835) - num(b_101837))) * num(u_101833)); double L3_101840 = Jhypot((num(a2_101835) - num(b_101837)), num(ya_101836)); double sag_101841 = ((way3_101839 < 0.0) ? std::sqrt(((0.375 * L3_101840) * (0.0015 - way3_101839))) : (0.024 * std::exp(((-way3_101839) * 90.0)))); Value tight2_101842 = ({ const Value t252348[] = {Value((way3_101839 / 0.05))}; call(G.clamp23_4765, undefined, t252348, uint32_t(1)); }); double hum2_101843 = ({ double t252350 = (num(tight2_101842) * 0.8); (t252350 * std::sin(({ double t252349 = (num(get(self, NM(148), SITE(162456))) * 173.0); (t252349 + (num(b_101837) * 9.0)); }))); }); Value xa_101844 = ({ const Value t252351[] = {add(a2_101835, o_101832)}; call(X_101824, undefined, t252351, uint32_t(1)); }); double y02_101845 = (num(g_101825) - (num(ya_101836) * num(k_101823))); Value xb_101846 = ({ const Value t252352[] = {b_101837}; call(X_101824, undefined, t252352, uint32_t(1)); }); double mx_101847 = (num(add(xa_101844, xb_101846)) / 2.0); double my_101848 = ({ Value t252354 = add(g_101825, Value(1.2)); Jmin(num(t252354), (({ double t252353 = (num(add(Value(y02_101845), g_101825)) / 2.0); (t252353 + ((2.0 * sag_101841) * num(k_101823))); }) + hum2_101843)); }); double q2_101849 = (((way3_101839 < 0.0) && less(Value(my_101848), g_101825, 1)) ? 1.1 : 1.0);
for (Walk t252355(listed({listed({TX(14280), Value((truthy(far7_101838) ? 2.4 : 3.2))}), listed({(truthy(far7_101838) ? TX(14281) : (less(tight2_101842, Value(0.5), 1) ? TX(14282) : TX(14283))), Value(((truthy(far7_101838) ? 1.2 : 1.8) * q2_101849))})})); t252355.next();) { const Value t252356 = listOf(t252355.now()); Value c2_101854 = element(t252356, 0.0); Value l_101855 = element(t252356, 1.0);
{
(void)({ const Value t252357 = c2_101854; set(x_101822, NM(173), t252357, SITE(162457)); t252357; });
(void)({ const Value t252358 = l_101855; set(x_101822, NM(177), t252358, SITE(162458)); t252358; });
(void)({ const Value t252359 = x_101822; invoke(t252359, NM(174), SITE(162459), nullptr, uint32_t(0)); });
(void)({ const Value t252360 = x_101822; ({ const Value t252361[] = {xa_101844, Value(y02_101845)}; invoke(t252360, NM(181), SITE(162460), t252361, uint32_t(2)); }); });
(void)({ const Value t252362 = x_101822; ({ const Value t252363[] = {Value(mx_101847), Value(my_101848), xb_101846, Value((num(g_101825) - 1.5))}; invoke(t252362, NM(227), SITE(162461), t252363, uint32_t(4)); }); });
(void)({ const Value t252364 = x_101822; invoke(t252364, NM(178), SITE(162462), nullptr, uint32_t(0)); });
}
}
if (truthy(far7_101838)) {
return undefined;
}
double f3_101850 = 0.7; double h4_101851 = (1.0 - f3_101850); double rx_101852 = ({ double t252365 = (((h4_101851 * h4_101851) * num(xa_101844)) + (((2.0 * h4_101851) * f3_101850) * mx_101847)); (t252365 + ((f3_101850 * f3_101850) * num(xb_101846))); }); double ry_101853 = ((((h4_101851 * h4_101851) * y02_101845) + (((2.0 * h4_101851) * f3_101850) * my_101848)) + ((f3_101850 * f3_101850) * (num(g_101825) - 1.5)));
(void)({ const Value t252366 = x_101822; invoke(t252366, NM(31), SITE(162463), nullptr, uint32_t(0)); });
(void)({ const Value t252367 = x_101822; ({ const Value t252368[] = {Value(rx_101852), Value(ry_101853)}; invoke(t252367, NM(195), SITE(162464), t252368, uint32_t(2)); }); });
(void)({ const Value t252369 = x_101822; ({ const Value t252370[] = {Value(({ double t252372 = ((h4_101851 * (my_101848 - y02_101845)) + (f3_101850 * ((num(g_101825) - 1.5) - my_101848))); std::atan2(t252372, ({ double t252371 = (h4_101851 * (mx_101847 - num(xa_101844))); (t252371 + (f3_101850 * (num(xb_101846) - mx_101847))); })); }))}; invoke(t252369, NM(583), SITE(162465), t252370, uint32_t(1)); }); });
(void)({ const Value t252373 = TX(13868); set(x_101822, NM(25), t252373, SITE(162466)); t252373; });
(void)({ const Value t252374 = G.INK8_4768; set(x_101822, NM(173), t252374, SITE(162467)); t252374; });
(void)({ const double t252375 = 0.7; set(x_101822, NM(177), Value(t252375), SITE(162468)); t252375; });
(void)({ const Value t252376 = x_101822; invoke(t252376, NM(174), SITE(162469), nullptr, uint32_t(0)); });
(void)({ const Value t252377 = x_101822; ({ const Value t252378[] = {Value(((-0.08) * num(k_101823))), Value(((-0.055) * num(k_101823))), Value((0.16 * num(k_101823))), Value((0.1 * num(k_101823)))}; invoke(t252377, NM(229), SITE(162470), t252378, uint32_t(4)); }); });
(void)({ const Value t252379 = x_101822; invoke(t252379, NM(176), SITE(162471), nullptr, uint32_t(0)); });
(void)({ const Value t252380 = x_101822; invoke(t252380, NM(178), SITE(162472), nullptr, uint32_t(0)); });
(void)({ const Value t252381 = x_101822; invoke(t252381, NM(38), SITE(162473), nullptr, uint32_t(0)); });
(void)({ const Value t252382 = TX(14267); set(x_101822, NM(173), t252382, SITE(162474)); t252382; });
(void)({ const double t252383 = 1.4; set(x_101822, NM(177), Value(t252383), SITE(162475)); t252383; });
(void)({ const Value t252384 = x_101822; invoke(t252384, NM(174), SITE(162476), nullptr, uint32_t(0)); });
(void)({ const Value t252385 = x_101822; ({ const Value t252386[] = {xb_101846, Value((num(g_101825) - 1.0)), Value(Jmax(1.6, (0.045 * num(k_101823)))), Value(M_PI), Value(G.TAU66_4766)}; invoke(t252385, NM(190), SITE(162477), t252386, uint32_t(5)); }); });
(void)({ const Value t252387 = x_101822; invoke(t252387, NM(178), SITE(162478), nullptr, uint32_t(0)); });
return undefined;
}
// function 152007
Value w17869(const Call& c) { (void)c;   const Value x_101856 = c.fn->held_()[0]; const Value m3_101880 = c.fn->held_()[1]; const double y2_101881 = num(c.fn->held_()[2]); const Value k_101858 = c.fn->held_()[3]; const double shake_101865 = num(c.fn->held_()[4]);   
(void)({ const Value t252494 = x_101856; invoke(t252494, NM(174), SITE(162570), nullptr, uint32_t(0)); });
(void)({ const Value t252495 = x_101856; ({ const Value t252496[] = {m3_101880, Value((y2_101881 - (0.34 * num(k_101858))))}; invoke(t252495, NM(181), SITE(162571), t252496, uint32_t(2)); }); });
(void)({ const Value t252497 = x_101856; ({ const Value t252498[] = {add(m3_101880, Value(shake_101865)), Value((-9.0))}; invoke(t252497, NM(180), SITE(162572), t252498, uint32_t(2)); }); });
return undefined;
}
// room 152444
Value w17892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_102038 = get(self, NM(145), SITE(163047));
return (truthy(({ const Value t253082 = ({ const bool t253081 = !truthy(h4_102038); t253081 ? Value(t253081) : get(self, NM(1189), SITE(163048)); }); truthy(t253082) ? t253082 : get(self, NM(2183), SITE(163049)); })) ? Value(1.0) : ({ const Value t253080[] = {h4_102038}; call(G.stretch2_4659, undefined, t253080, uint32_t(1)); }));
}
// clouds 152644
Value w17932(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_102169 = c[0]; 
const Value t253451 = K_102169; needObject(t253451); Value c2_102170 = get(t253451, NM(154), SITE(163394)); Value box10_102171 = get(t253451, NM(107), SITE(163395)); Value right_102172 = get(t253451, NM(315), SITE(163396)); Value L3_102173 = get(t253451, NM(186), SITE(163397)); Value yh_102174 = get(t253451, NM(642), SITE(163398)); Value here3_102175 = get(t253451, NM(145), SITE(163399)); double H6_102176 = (num(yh_102174) - num(get(box10_102171, NM(8), SITE(163400)))); double n3_102177 = 9.0; Value body3_102178 = ({ const Value t253452[] = {({ const Value t253453[] = {get(L3_102173, NM(289), SITE(163401)), get(L3_102173, NM(13), SITE(163402)), Value(0.35)}; call(G.mixc2_1814, undefined, t253453, uint32_t(3)); }), G.WHITE31_4780, Value((0.3 * num(get(L3_102173, NM(278), SITE(163403)))))}; call(G.mixc2_1814, undefined, t253452, uint32_t(3)); }); double a2_102179 = ({ double t253456 = (0.55 * num(({ const Value t253454[] = {get(here3_102175, NM(201), SITE(163404)), Value(0.02), Value(0.5)}; call(G.ease_227, undefined, t253454, uint32_t(3)); }))); (t253456 * (1.0 - (0.6 * num(({ const Value t253455[] = {get(here3_102175, NM(201), SITE(163405)), Value(0.75), Value(1.0)}; call(G.ease_227, undefined, t253455, uint32_t(3)); }))))); });
if ((a2_102179 < 0.02)) {
return undefined;
}
{ double i_102180 = 0.0;
for (; (i_102180 < n3_102177); (i_102180 = (i_102180 + 1.0))) {
{
if (({ Value t253459 = ({ const Value t253458[] = {Value(5.0), Value(31.0), Value(i_102180)}; call(G.hash_228, undefined, t253458, uint32_t(3)); }); less(t253459, add(Value(0.25), get(here3_102175, NM(201), SITE(163406))), 1); })) {
continue;
}
double G17_102181 = (num(get(box10_102171, NM(4), SITE(163407))) * 1.9); double sp_102182 = (0.4 + (0.6 * num(({ const Value t253460[] = {Value(5.0), Value(32.0), Value(i_102180)}; call(G.hash_228, undefined, t253460, uint32_t(3)); })))); Value x_102183 = ({ double t253469 = ({ double t253468 = Jmod((Jmod(({ double t253467 = ({ double t253466 = (num(({ const Value t253461[] = {Value(5.0), Value(33.0), Value(i_102180)}; call(G.hash_228, undefined, t253461, uint32_t(3)); })) * G17_102181); (t253466 + (num(({ const Value t253464 = ({ const Value t253463 = self; Value t253462 = get(t253463, NM(955), SITE(163408)); if (!truthy(t253462)) { t253462 = construct(G.Gone_363, nullptr, uint32_t(0)); set(t253463, NM(955), t253462, SITE(163409)); } t253462; }); ({ const Value t253465[] = {TX(1321), Value((num(get(here3_102175, NM(334), SITE(163410))) * 0.5))}; invoke(t253464, NM(380), SITE(163411), t253465, uint32_t(2)); }); })) * sp_102182)); }); (t253467 - ((num(get(K_102169, NM(77), SITE(163412))) * 0.02) * sp_102182)); }), G17_102181) + G17_102181), G17_102181); (t253468 - (num(get(box10_102171, NM(4), SITE(163413))) * 0.45)); }); add(Value(t253469), get(box10_102171, NM(7), SITE(163414))); }); Value y_102184 = ({ Value t253471 = get(box10_102171, NM(8), SITE(163415)); add(t253471, Value((H6_102176 * (0.12 + (0.6 * num(({ const Value t253470[] = {Value(5.0), Value(34.0), Value(i_102180)}; call(G.hash_228, undefined, t253470, uint32_t(3)); }))))))); }); double r_102185 = ({ Value t253473 = get(box10_102171, NM(4), SITE(163416)); (num(t253473) * (0.09 + (0.13 * num(({ const Value t253472[] = {Value(5.0), Value(35.0), Value(i_102180)}; call(G.hash_228, undefined, t253472, uint32_t(3)); }))))); });
{ double e_102186 = 0.0;
for (; (e_102186 < 5.0); (e_102186 = (e_102186 + 1.0))) {
{
Value q2_102187 = ({ const Value t253475[] = {Value(i_102180), Value(36.0), Value(e_102186)}; call(G.hash_228, undefined, t253475, uint32_t(3)); });
(void)({ Value t253476 = add(x_102183, Value((((e_102186 - 2.0) * r_102185) * 0.5))); double t253477 = (num(y_102184) - ((r_102185 * 0.1) * num(q2_102187))); double t253478 = (r_102185 * (0.45 + (0.4 * num(q2_102187)))); double t253479 = (r_102185 * (0.1 + (0.1 * num(q2_102187)))); f1813(c2_102170, t253476, Value(t253477), Value(t253478), Value(t253479), body3_102178, Value((a2_102179 * (0.5 + (0.4 * num(q2_102187)))))); });
}
} }
}
} }
(void)({ right_102172; undefined; });
return undefined;
}
// lampPost 153152
Value w18000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102626 = c[0]; Value y_102627 = c[1]; Value m3_102628 = c[2]; Value ink_102629 = c[3]; Value S37_102630 = c[4]; 
const Value t254344 = get(self, NM(1016), SITE(164127)); needObject(t254344); Value c2_102631 = get(t254344, NM(154), SITE(164128));
if (truthy(get(S37_102630, NM(579), SITE(164129)))) {
{
for (Walk t254345(listed({Value((-0.18)), Value(0.14)})); t254345.next();) { Value e_102638 = t254345.now();
(void)({ Value t254346 = add(e_102638, Value(0.05)); f18001(e_102638, t254346, 0.0, 3.0, listed({Value(176.0), Value(148.0), Value(92.0)}), ink_102629, c2_102631, x_102626, m3_102628, y_102627); });
}
(void)f18001(Value((-0.2)), Value(0.2), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), ink_102629, c2_102631, x_102626, m3_102628, y_102627);
(void)f18001(Value(0.14), Value(0.2), 0.7, 2.84, listed({Value(56.0), Value(84.0), Value(96.0)}), ink_102629, c2_102631, x_102626, m3_102628, y_102627);
{ double i_102639 = 0.0;
for (; (i_102639 < 3.0); (i_102639 = (i_102639 + 1.0))) {
(void)({ double t254348 = ((-0.3) + (i_102639 * 0.3)); double t254349 = ((-0.02) + (i_102639 * 0.3)); f18001(Value(t254348), Value(t254349), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), ink_102629, c2_102631, x_102626, m3_102628, y_102627); });
} }
}
} else {
{
(void)f18001(Value((-0.35)), Value(0.35), 0.0, 0.12, listed({Value(132.0), Value(132.0), Value(128.0)}), ink_102629, c2_102631, x_102626, m3_102628, y_102627);
(void)f18001(Value((-0.06)), Value(0.06), 0.0, 0.8, listed({Value(142.0), Value(148.0), Value(152.0)}), ink_102629, c2_102631, x_102626, m3_102628, y_102627);
(void)f18001(Value((-0.1)), Value(0.1), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), ink_102629, c2_102631, x_102626, m3_102628, y_102627);
}
}
if (truthy(get(S37_102630, NM(579), SITE(164130)))) {
{
Value bk_102640 = Value(function(w18002, "bk", 2, {x_102626, m3_102628, y_102627}, 2));
(void)({ const Value t254351 = ({ const Value t254350[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(ink_102629, undefined, t254350, uint32_t(1)); }); set(c2_102631, NM(173), t254351, SITE(164131)); t254351; });
(void)({ const double t254352 = Jmax(1.0, (0.05 * num(m3_102628))); set(c2_102631, NM(177), Value(t254352), SITE(164132)); t254352; });
for (Walk t254353(listed({Value(0.0), Value(1.05)})); t254353.next();) { Value q2_102643 = t254353.now();
{
(void)({ const Value t254354 = c2_102631; invoke(t254354, NM(174), SITE(164133), nullptr, uint32_t(0)); });
(void)({ const Value t254355 = c2_102631; ({ Arr* t254356 = array(4); spread(t254356, ({ const Value t254357[] = {q2_102643, Value(0.33)}; call(bk_102640, undefined, t254357, uint32_t(2)); })); t254356->push(Value((0.33 * num(m3_102628)))); t254356->push(Value(0.0)); t254356->push(Value(G.TAU67_4779)); const Value t254356r = invoke(t254355, NM(190), SITE(164134), t254356->a, uint32_t(t254356->n)); keep(t254356); t254356r; }); });
(void)({ const Value t254358 = c2_102631; invoke(t254358, NM(178), SITE(164135), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t254360 = ({ const Value t254359[] = {listed({Value(40.0), Value(70.0), Value(96.0)})}; call(ink_102629, undefined, t254359, uint32_t(1)); }); set(c2_102631, NM(173), t254360, SITE(164136)); t254360; });
(void)({ const Value t254361 = c2_102631; invoke(t254361, NM(174), SITE(164137), nullptr, uint32_t(0)); });
for (Walk t254362(({ const Value t254364 = listed({listed({Value(0.0), Value(0.33)}), listed({Value(0.3), Value(0.78)}), listed({Value(0.9), Value(0.82)}), listed({Value(1.05), Value(0.33)}), listed({Value(0.88), Value(0.95)}), listed({Value(0.92), Value(0.74)}), listed({Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33)})}); invoke(t254364, NM(51), SITE(164138), nullptr, uint32_t(0)); })); t254362.next();) { const Value t254363 = listOf(t254362.now()); Value i_102644 = element(t254363, 0.0); Value q2_102645 = element(t254363, 1.0);
if (truthy(i_102644)) { (void)({ const Value t254365 = c2_102631; ({ Arr* t254366 = array(1); spread(t254366, ({ Arr* t254367 = array(1); spread(t254367, q2_102645); const Value t254367r = call(bk_102640, undefined, t254367->a, uint32_t(t254367->n)); keep(t254367); t254367r; })); const Value t254366r = invoke(t254365, NM(180), SITE(164139), t254366->a, uint32_t(t254366->n)); keep(t254366); t254366r; }); });
 } else { (void)({ const Value t254368 = c2_102631; ({ Arr* t254369 = array(1); spread(t254369, ({ Arr* t254370 = array(1); spread(t254370, q2_102645); const Value t254370r = call(bk_102640, undefined, t254370->a, uint32_t(t254370->n)); keep(t254370); t254370r; })); const Value t254369r = invoke(t254368, NM(181), SITE(164140), t254369->a, uint32_t(t254369->n)); keep(t254369); t254369r; }); });
 }
}
(void)({ const Value t254371 = c2_102631; invoke(t254371, NM(178), SITE(164141), nullptr, uint32_t(0)); });
(void)f18001(Value(0.46), Value(0.74), 0.84, 0.9, listed({Value(38.0), Value(42.0), Value(46.0)}), ink_102629, c2_102631, x_102626, m3_102628, y_102627);
}
} else {
{ double i_102646 = 0.0;
for (; (i_102646 < 7.0); (i_102646 = (i_102646 + 1.0))) {
(void)({ double t254373 = (2.62 - (i_102646 * 0.28)); double t254374 = (2.74 - (i_102646 * 0.28)); f18001(Value((-0.16)), Value((-0.08)), t254373, t254374, ((i_102646 < 5.0) ? listed({Value(104.0), Value(88.0), Value(52.0)}) : ((i_102646 == 5.0) ? listed({Value(34.0), Value(84.0), Value(58.0)}) : listed({Value(100.0), Value(38.0), Value(32.0)}))), ink_102629, c2_102631, x_102626, m3_102628, y_102627); });
} }
}
return undefined;
}
// today 153857
Value w18054(const Call& c) { (void)c;      
Value d_102915 = construct(global(NM(529), SITE(164960)), nullptr, uint32_t(0));
return Value(Jround(((num(d_102915) - num(({ const Value t255197[] = {({ const Value t255198 = d_102915; invoke(t255198, NM(3857), SITE(164961), nullptr, uint32_t(0)); }), Value(0.0), Value(0.0)}; construct(global(NM(529), SITE(164962)), t255197, uint32_t(3)); }))) / 86400000.0)));
}
// side7 154552
Value f18125(Value n3_103159) { 
return ({ Value t256252; t256252 = ({ const Value t256255 = ({ const Value t256253 = global(NM(5), SITE(166342)); ({ const Value t256254[] = {n3_103159}; invoke(t256253, NM(2417), SITE(166343), t256254, uint32_t(1)); }); }); if (t256255.none()) goto L256251; invoke(t256255, NM(11), SITE(166344), nullptr, uint32_t(0)); }); L256251: t256252; });
}
// function 154681
Value w18146(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  Box* wedge2_103195 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value inside13_103189 = c.fn->held_()[1]; Box* X_103282 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value y2_103275 = c.fn->held_()[3]; const Value W9_103279 = c.fn->held_()[4]; const Value soft9_103185 = c.fn->held_()[5]; const Value x_103162 = c.fn->held_()[6]; const double n3_103281 = num(c.fn->held_()[7]); const double e_103187 = num(c.fn->held_()[8]); Box* pour_103201 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* fuel2_103202 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* level2_103204 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const double free4_103280 = num(c.fn->held_()[12]);  const Value t256721 = listOf(c[0]); Value s2_103289 = element(t256721, 0.0); Value bright3_103290 = element(t256721, 2.0); Value sign4_103291 = element(t256721, 3.0); Value k_103292 = c[1]; 
if (truthy(({ const Value t256726 = ({ const bool t256722 = equal(sign4_103291, wedge2_103195->v); !t256722 ? Value(t256722) : inside13_103189; }); !truthy(t256726) ? t256726 : ({ const Value t256723 = get(self, NM(1500), SITE(166933)); ({ const Value t256724[] = {X_103282->v, Value((num(y2_103275) - 10.0)), ({ Value t256725 = X_103282->v; add(t256725, element(W9_103279, k_103292)); }), add(y2_103275, Value(1.0))}; invoke(t256723, NM(900), SITE(166934), t256724, uint32_t(4)); }); }); }))) {
(void)(s2_103289 = TX(2));
}
(void)({ const Value t256727 = (equal(Value(kindOf(bright3_103290)), TX(104)) ? bright3_103290 : (truthy(bright3_103290) ? get(G.C_30, NM(37), SITE(166935)) : soft9_103185)); set(x_103162, NM(25), t256727, SITE(166936)); t256727; });
if (equal(k_103292, Value(n3_103281))) {
{
(void)({ const Value t256728 = TX(9); set(x_103162, NM(28), t256728, SITE(166937)); t256728; });
(void)({ const Value t256729 = x_103162; ({ const Value t256730[] = {s2_103289, Value(e_103187), y2_103275}; invoke(t256729, NM(29), SITE(166938), t256730, uint32_t(3)); }); });
(void)({ const Value t256731 = TX(12); set(x_103162, NM(28), t256731, SITE(166939)); t256731; });
}
} else {
{
if (truthy(({ const Value t256732 = sign4_103291; !truthy(t256732) ? t256732 : s2_103289; }))) {
(void)({ const Value t256733[] = {X_103282->v, y2_103275}; call(sign4_103291, undefined, t256733, uint32_t(2)); });
}
if (truthy(({ const Value t256734 = pour_103201->v; !truthy(t256734) ? t256734 : Value(equal(s2_103289, fuel2_103202->v)); }))) {
{
(void)({ const Value t256735[] = {X_103282->v, y2_103275}; call(level2_103204->v, undefined, t256735, uint32_t(2)); });
(void)({ const Value t256736 = TX(14408); set(x_103162, NM(25), t256736, SITE(166940)); t256736; });
}
}
(void)({ const Value t256737 = x_103162; ({ const Value t256738[] = {s2_103289, ({ Value t256739 = X_103282->v; add(t256739, Value((truthy(sign4_103291) ? 16.0 : 0.0))); }), y2_103275}; invoke(t256737, NM(29), SITE(166941), t256738, uint32_t(3)); }); });
}
}
(void)(X_103282->v = ({ Value t256740 = X_103282->v; add(t256740, add(element(W9_103279, k_103292), Value((free4_103280 / n3_103281)))); }));
return undefined;
}
// function 154764
Value w18160(const Call& c) { (void)c;   Box* L3_103324 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* k_103332 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q3_103333 = c[0]; Value i2_103334 = c[1]; 
if (({ Value t256823 = element(q3_103333, 2.0); less(t256823, element(({ Value t256822 = L3_103324->v; element(t256822, k_103332->v); }), 2.0), 1); })) {
(void)(k_103332->v = i2_103334);
}
return undefined;
}
// function 154908
Value w18171(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t256883 = self; invoke(t256883, NM(2471), SITE(167036), nullptr, uint32_t(0)); });
}
// at15 155657
double f18246(double a3_103740) { 
return (((a3_103740 - 90.0) * M_PI) / 180.0);
}
// function 155772
Value w18251(const Call& c) { (void)c;     Value a2_103770 = c[0]; 
return listed({element(a2_103770, 0.0), element(a2_103770, 2.0)});
}
// clamp29 155782
Value w18254(const Call& c) { (void)c;     Value x_103776 = c[0]; 
return (less(x_103776, Value(0.0), 0) ? Value(0.0) : (less(x_103776, Value(1.0), 1) ? Value(1.0) : x_103776));
}
// only 157089
Value w18414(const Call& c) { Globals& G = *now_; (void)c;     Value x_104006 = c[0]; 
return ({ const Value t258350 = ({ const Value t258349[] = {x_104006}; call(G.know_4895, undefined, t258349, uint32_t(1)); }); !truthy(t258350) ? t258350 : Value(equal(get(get(x_104006, NM(232), SITE(168380)), NM(3940), SITE(168381)), TX(2499))); });
}
// ask 157232
Value w18464(const Call& c) { Globals& G = *now_; (void)c;     Value x_104045 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t258381[] = {x_104045}; call(G.know_4895, undefined, t258381, uint32_t(1)); })) ? listed({TX(3002), TX(15134), glue({({ const Value t258380[] = {G.FOOT3_4889}; call(G.cap2_4891, undefined, t258380, uint32_t(1)); }), TX(2846)})}) : listed({TX(15135), TX(15136), TX(15137)})), listed({TX(2498), TX(15138), TX(15139)})})});
}
// then 157441
Value w18514(const Call& c) { Globals& G = *now_; (void)c;     Value x_104101 = c[0]; Value k_104102 = c[1]; 
return (equal(k_104102, TX(15362)) ? listed({listed({TX(15329), TX(15366), TX(14858)})}) : (equal(k_104102, TX(2913)) ? listed({listed({TX(15329), TX(15367), TX(14885)})}) : listed({listed({TX(2), (truthy(({ const Value t258433[] = {x_104101}; call(G.moved_4894, undefined, t258433, uint32_t(1)); })) ? TX(15368) : TX(15369))})})));
}
// with 157461
Value w18518(const Call& c) { (void)c;     Value x_104112 = c[0]; 
return made(SHAPE(2508), {glue({TX(2497), (equal(get(get(get(x_104112, NM(77), SITE(168523)), NM(2039), SITE(168524)), NM(75), SITE(168525)), TX(3008)) ? TX(15375) : TX(2)), (equal(get(get(x_104112, NM(196), SITE(168526)), NM(2037), SITE(168527)), TX(3004)) ? TX(15376) : TX(2))})});
}
// function 157633
Value w18581(const Call& c) { Globals& G = *now_; (void)c;     Value x_104166 = c[0]; 
return ({ const Value t258485 = ({ const Value t258483[] = {x_104166}; call(G.told2_4892, undefined, t258483, uint32_t(1)); }); truthy(t258485) ? t258485 : ({ const Value t258484[] = {x_104166}; call(G.open8_4906, undefined, t258484, uint32_t(1)); }); });
}
// pick4 157876
Value w18603(const Call& c) { (void)c;     Value s2_104196 = c[0]; Value a2_104197 = c[1]; 
return element(a2_104197, std::floor(({ double t258522 = f5249(s2_104196); (t258522 * num(lengthOf(a2_104197, SITE(168671)))); })));
}
// function 158129
Value w18642(const Call& c) { (void)c;     Value o_104275 = c[0]; const Value t258637 = listOf(c[1]); Value k_104276 = element(t258637, 0.0); Value v_104277 = element(t258637, 1.0); 
return ({ ({ const Value t258639 = add(({ const Value t258638 = element(o_104275, k_104276); truthy(t258638) ? t258638 : Value(0.0); }), v_104277); put(o_104275, k_104276, t258639); t258639; }); (o_104275); });
}
// buy 159010
Value w18875(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104614 = c[0]; Value id_104615 = c[1]; 
(void)({ const Value t259304[] = {s2_104614}; call(G.free2_5105, undefined, t259304, uint32_t(1)); });
Value l_104616 = ({ const Value t259305 = get(s2_104614, NM(1774), SITE(169236)); ({ const Value t259306[] = {Value(function(w18876, "", 1, {id_104615}, 2))}; invoke(t259305, NM(370), SITE(169237), t259306, uint32_t(1)); }); });
(void)({ const Value t259307[] = {l_104616, TX(15627)}; call(G.need2_5104, undefined, t259307, uint32_t(2)); });
(void)({ const Value t259308[] = {Value(less(lengthOf(get(s2_104614, NM(1417), SITE(169238)), SITE(169239)), Value(4.0), 0)), TX(15635)}; call(G.need2_5104, undefined, t259308, uint32_t(2)); });
(void)({ const Value t259309[] = {s2_104614, get(l_104616, NM(535), SITE(169240))}; call(G.cash_5107, undefined, t259309, uint32_t(2)); });
(void)f5261(s2_104614, Value((-num(get(l_104616, NM(535), SITE(169241))))), TX(3291));
Value car3_104617 = get(l_104616, NM(957), SITE(169242));
for (Walk t259310(get(l_104616, NM(1952), SITE(169243))); t259310.next();) { Value f3_104619 = t259310.now();
{
Value x_104620 = ({ const Value t259311 = get(car3_104617, NM(1968), SITE(169244)); ({ const Value t259312[] = {Value(function(w18877, "", 1, {f3_104619}, 2))}; invoke(t259311, NM(370), SITE(169245), t259312, uint32_t(1)); }); });
if (truthy(x_104620)) {
(void)({ const bool t259313 = true; set(x_104620, NM(1952), Value(t259313), SITE(169246)); t259313; });
}
}
}
(void)({ const Value t259314 = get(l_104616, NM(535), SITE(169247)); set(car3_104617, NM(1989), t259314, SITE(169248)); t259314; });
(void)({ const Value t259315 = get(s2_104614, NM(1417), SITE(169249)); ({ const Value t259316[] = {car3_104617}; invoke(t259315, NM(2), SITE(169250), t259316, uint32_t(1)); }); });
(void)({ const Value t259319 = ({ const Value t259317 = get(s2_104614, NM(1774), SITE(169251)); ({ const Value t259318[] = {Value(function(w18878, "", 1, {l_104616}, 2))}; invoke(t259317, NM(52), SITE(169252), t259318, uint32_t(1)); }); }); set(s2_104614, NM(1774), t259319, SITE(169253)); t259319; });
(void)({ Value t259322 = get(s2_104614, NM(1982), SITE(169256)); ({ const Value t259321 = add(({ const Value t259320 = get(get(s2_104614, NM(1982), SITE(169254)), NM(2175), SITE(169255)); truthy(t259320) ? t259320 : Value(0.0); }), Value(1.0)); set(t259322, NM(2175), t259321, SITE(169257)); t259321; }); });
(void)({ const Value t259323[] = {s2_104614, ({ const Value t259324[] = {s2_104614, TX(4627), listed({glue({TX(15636), ({ const Value t259325[] = {get(car3_104617, NM(135), SITE(169258))}; call(G.a_4946, undefined, t259325, uint32_t(1)); }), TX(3166), ({ const Value t259326[] = {get(l_104616, NM(535), SITE(169259))}; call(G.money_4917, undefined, t259326, uint32_t(1)); }), TX(2807), (truthy(({ const Value t259328 = get(l_104616, NM(1952), SITE(169261)); ({ const Value t259329[] = {Value(function(w18879, "", 1, {}, 2))}; invoke(t259328, NM(55), SITE(169262), t259329, uint32_t(1)); }); })) ? TX(15637) : ({ const Value t259327[] = {get(car3_104617, NM(135), SITE(169260)), TX(15638), TX(15639)}; call(G.by2_4945, undefined, t259327, uint32_t(3)); }))}), glue({({ const Value t259330[] = {get(l_104616, NM(535), SITE(169263))}; call(G.money_4917, undefined, t259330, uint32_t(1)); }), TX(15640), ({ const Value t259331[] = {get(car3_104617, NM(135), SITE(169264))}; call(G.a_4946, undefined, t259331, uint32_t(1)); }), TX(2846)}), glue({({ const Value t259332[] = {({ const Value t259333[] = {get(car3_104617, NM(135), SITE(169265))}; call(G.a_4946, undefined, t259333, uint32_t(1)); })}; call(G.cap3_4991, undefined, t259332, uint32_t(1)); }), TX(15641), ({ const Value t259334[] = {get(l_104616, NM(535), SITE(169266))}; call(G.money_4917, undefined, t259334, uint32_t(1)); }), TX(15642), (truthy(get(l_104616, NM(2136), SITE(169267))) ? TX(15643) : TX(15644))})})}; call(G.say3_4926, undefined, t259324, uint32_t(3)); })}; call(G.note_4994, undefined, t259323, uint32_t(2)); });
return undefined;
}
// whoHas 160885
Value w19035(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105021 = c[0]; Value c2_105022 = c[1]; 
return (({ Value t260694 = ({ Value t260692; t260692 = ({ const Value t260693 = get(c2_105022, NM(53), SITE(170354)); if (t260693.none()) goto L260691; element(t260693, 1.0); }); L260691: t260692; }); equal(t260694, get(c2_105022, NM(951), SITE(170355))); }) ? glue({get(({ Value t260690 = G.HANDS_4962; element(t260690, element(get(c2_105022, NM(53), SITE(170352)), 0.0)); }), NM(64), SITE(170353)), TX(15912)}) : TX(15913));
}
// function 161051
Value w19143(const Call& c) { Globals& G = *now_; (void)c;     Value a2_105237 = c[0]; Value b_105238 = c[1]; 
return Value(({ Value t261813 = get(element(G.CARS4_4928, a2_105237), NM(2071), SITE(171478)); (num(t261813) - num(get(element(G.CARS4_4928, b_105238), NM(2071), SITE(171479)))); }));
}
// function 162060
Value w19284(const Call& c) { (void)c;     Value c2_105538 = c[0]; 
return ({ const Value t262729 = c2_105538; ({ const Value t262730[] = {TX(3825), Value(function(w19285, "", 1, {c2_105538}, 2))}; invoke(t262729, NM(2264), SITE(172597), t262730, uint32_t(2)); }); });
}
// function 162096
Value w19297(const Call& c) { (void)c;   const Value c2_105561 = c.fn->held_()[0];  Value p_105567 = c[0]; 
double f3_105568 = std::fabs(std::sin((num(get(c2_105561, NM(147), SITE(172686))) * 31.0)));
(void)({ const Value t262788 = p_105567; ({ const Value t262789[] = {Value((-0.018)), Value(0.006), Value(0.02), Value(((0.016 * f3_105568) + 0.003)), TX(4082), Value(0.0)}; invoke(t262788, NM(231), SITE(172687), t262789, uint32_t(6)); }); });
(void)({ const Value t262790 = p_105567; ({ const Value t262791[] = {Value(0.018), Value(0.006), Value(0.02), Value(((0.016 * f3_105568) + 0.003)), TX(4082), Value(0.0)}; invoke(t262790, NM(231), SITE(172688), t262791, uint32_t(6)); }); });
(void)({ const Value t262792 = p_105567; ({ const Value t262793[] = {Value((-0.004)), Value((-0.015)), Value(0.008), Value(0.03), TX(16409), Value(0.0)}; invoke(t262792, NM(152), SITE(172689), t262793, uint32_t(6)); }); });
return undefined;
}
// lifting 162123
Value w19305(const Call& c) { Globals& G = *now_; (void)c;      
return G.lifting_5229;
}
// BEAM 162697
Value w19379(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BEAM2_5272);
}
// function 162777
Value w19421(const Call& c) { (void)c;   const Value x_105831 = c.fn->held_()[0]; const Value pull2_105833 = c.fn->held_()[1];  Value p_105834 = c[0]; 
(void)({ const Value t263409 = p_105834; ({ const Value t263410[] = {Value(0.0), Value(0.0), Value(0.0)}; invoke(t263409, NM(330), SITE(173277), t263410, uint32_t(3)); }); });
for (Walk t263411(listed({listed({Value((-0.1)), Value(0.12)}), listed({Value(0.1), Value((-0.1))})})); t263411.next();) { const Value t263412 = listOf(t263411.now()); Value a2_105835 = element(t263412, 0.0); Value r_105836 = element(t263412, 1.0);
(void)({ const Value t263413 = p_105834; ({ const Value t263414[] = {({ Value t263415 = add(x_105831, a2_105835); add(t263415, Value((0.012 * num(pull2_105833)))); }), Value(0.0), Value(function(w19422, "", 1, {}, 2)), add(r_105836, Value((0.05 * num(pull2_105833))))}; invoke(t263413, NM(447), SITE(173278), t263414, uint32_t(4)); }); });
}
return undefined;
}
// under10 163037
Value w19441(const Call& c) { Globals& G = *now_; (void)c;     Value p_105893 = c[0]; Value t263633 = c[1]; if (t263633.undef()) t263633 = Value(object()); Value s2_105894 = t263633; 
(void)({ const Value t263634 = p_105893; ({ const Value t263635[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t263634, NM(330), SITE(173388), t263635, uint32_t(3)); }); });
(void)({ const Value t263636 = p_105893; ({ const Value t263637[] = {Value(0.06), Value(0.1), Value(0.62), Value(0.04), TX(7104)}; invoke(t263636, NM(152), SITE(173389), t263637, uint32_t(5)); }); });
for (Walk t263638(listed({Value(0.12), Value(0.62)})); t263638.next();) { Value a2_105896 = t263638.now();
(void)({ const Value t263639 = p_105893; ({ const Value t263640[] = {a2_105896, Value(0.05), Value(0.05), G.IRON_5278}; invoke(t263639, NM(137), SITE(173390), t263640, uint32_t(4)); }); });
}
Value c2_105895 = ({ const Value t263641 = get(s2_105894, NM(154), SITE(173391)); truthy(t263641) ? t263641 : TX(16485); });
(void)({ const Value t263642 = p_105893; ({ const Value t263643[] = {TX(16486), ({ const Value t263644 = p_105893; ({ const Value t263645[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.8), listed({Value(0.0), TX(16487)}), listed({Value(1.0), c2_105895})}; invoke(t263644, NM(251), SITE(173392), t263645, uint32_t(6)); }); })}; invoke(t263642, NM(232), SITE(173393), t263643, uint32_t(2)); }); });
(void)({ const Value t263646[] = {p_105893, listed({TX(16488), TX(16489), TX(16490)})}; call(G.folds_5287, undefined, t263646, uint32_t(2)); });
if (truthy(get(s2_105894, NM(1855), SITE(173394)))) {
(void)({ const Value t263647 = p_105893; ({ const Value t263648[] = {Value(0.4), Value(0.4), Value(function(w19442, "", 1, {s2_105894}, 2)), Value((-0.05))}; invoke(t263647, NM(447), SITE(173395), t263648, uint32_t(4)); }); });
}
return undefined;
}
// at 163849
Value w19552(const Call& c) { (void)c;   const Value w_106204 = c.fn->held_()[0]; const Value t0_106205 = c.fn->held_()[1]; const Value t1_106208 = c.fn->held_()[2];  Value t_106211 = c[0]; 
Value m3_106212 = ({ const Value t264397 = w_106204; ({ const Value t264398[] = {t_106211}; invoke(t264397, NM(53), SITE(173962), t264398, uint32_t(1)); }); });
return made(SHAPE(2639), {m3_106212, (truthy(({ const Value t264402 = ({ const Value t264400 = ({ const Value t264399 = m3_106212; !truthy(t264399) ? t264399 : Value(less(t_106211, t0_106205, 1)); }); !truthy(t264400) ? t264400 : Value(less(t_106211, t1_106208, 0)); }); !truthy(t264402) ? t264402 : Value(({ Value t264401 = get(m3_106212, NM(136), SITE(173963)); equal(t264401, ({ 0.0; undefined; })); })); })) ? listed({Value(function(w19553, "", 1, {m3_106212, t_106211, t0_106205, t1_106208}, 2))}) : Value(array()))});
}
// function 164326
Value w19631(const Call& c) { (void)c;     Value c2_106275 = c[0]; 
double u_106276 = (Jmod(num(get(c2_106275, NM(147), SITE(174079))), 27.0) / 5.0); const Value t264579 = c2_106275; needObject(t264579); Value P15_106277 = get(t264579, NM(663), SITE(174080)); Value V4_106278 = get(t264579, NM(549), SITE(174081)); Value X_106279 = get(t264579, NM(108), SITE(174082));
if (((u_106276 < 1.0) && !truthy(({ const Value t264580 = listed({TX(2013), TX(3360)}); ({ const Value t264581[] = {get(P15_106277, NM(956), SITE(174083))}; invoke(t264580, NM(292), SITE(174084), t264581, uint32_t(1)); }); })))) {
{
double L3_106280 = ({ Value t264582 = get(P15_106277, NM(315), SITE(174085)); (num(t264582) - num(get(P15_106277, NM(12), SITE(174086)))); });
(void)({ const Value t264583 = get(c2_106275, NM(7), SITE(174087)); invoke(t264583, NM(31), SITE(174088), nullptr, uint32_t(0)); });
(void)({ const Value t264584 = get(c2_106275, NM(7), SITE(174089)); invoke(t264584, NM(174), SITE(174090), nullptr, uint32_t(0)); });
Value z0_106281 = ({ const Value t264585[] = {Value(({ Value t264586 = element(get(P15_106277, NM(462), SITE(174091)), 0.0); (num(t264586) - (equal(get(P15_106277, NM(956), SITE(174092)), TX(1849)) ? 0.6 : 0.4)); }))}; call(X_106279, undefined, t264585, uint32_t(1)); }); Value bin_106282 = ({ const Value t264588 = get(get(P15_106277, NM(53), SITE(174093)), NM(3314), SITE(174094)); !truthy(t264588) ? t264588 : Value(Jmin(num(z0_106281), num(({ const Value t264587[] = {Value((num(get(get(get(P15_106277, NM(53), SITE(174095)), NM(3314), SITE(174096)), NM(7), SITE(174097))) - 0.04))}; call(X_106279, undefined, t264587, uint32_t(1)); })))); });
(void)({ const Value t264589 = get(c2_106275, NM(7), SITE(174098)); ({ const Value t264590[] = {Value(0.0), Value(0.0), ({ const Value t264591 = bin_106282; !t264591.none() ? t264591 : z0_106281; }), get(V4_106278, NM(113), SITE(174099))}; invoke(t264589, NM(229), SITE(174100), t264590, uint32_t(4)); }); });
if (truthy(({ const Value t264592 = bin_106282; !truthy(t264592) ? t264592 : Value(less(z0_106281, bin_106282, 1)); }))) {
(void)({ const Value t264593 = get(c2_106275, NM(7), SITE(174101)); ({ const Value t264594[] = {bin_106282, Value(0.0), Value((num(z0_106281) - num(bin_106282))), Value(({ Value t264595 = get(V4_106278, NM(113), SITE(174102)); (num(t264595) - (1.1 * num(get(V4_106278, NM(158), SITE(174103))))); }))}; invoke(t264593, NM(229), SITE(174104), t264594, uint32_t(4)); }); });
}
if (truthy(({ const Value t264596 = get(P15_106277, NM(2149), SITE(174105)); !truthy(t264596) ? t264596 : Value(!equal(get(P15_106277, NM(956), SITE(174106)), TX(1849))); }))) {
(void)({ const Value t264597 = get(c2_106275, NM(7), SITE(174107)); ({ const Value t264598[] = {({ const Value t264599[] = {add(element(get(P15_106277, NM(462), SITE(174108)), 1.0), Value(0.4))}; call(X_106279, undefined, t264599, uint32_t(1)); }), Value(0.0), Value(Jmax(0.0, ({ Value t264602 = ({ const Value t264600[] = {Value((num(get(P15_106277, NM(2149), SITE(174109))) - 0.12))}; call(X_106279, undefined, t264600, uint32_t(1)); }); (num(t264602) - num(({ const Value t264601[] = {add(element(get(P15_106277, NM(462), SITE(174110)), 1.0), Value(0.4))}; call(X_106279, undefined, t264601, uint32_t(1)); }))); }))), get(V4_106278, NM(113), SITE(174111))}; invoke(t264597, NM(229), SITE(174112), t264598, uint32_t(4)); }); });
}
(void)({ const Value t264603 = get(c2_106275, NM(7), SITE(174113)); invoke(t264603, NM(305), SITE(174114), nullptr, uint32_t(0)); });
(void)({ const Value t264604 = get(c2_106275, NM(236), SITE(174115)); ({ const Value t264605[] = {({ const Value t264606[] = {Value(0.0)}; call(X_106279, undefined, t264606, uint32_t(1)); }), Value(({ Value t264607 = get(V4_106278, NM(113), SITE(174116)); (num(t264607) - (0.55 * num(get(V4_106278, NM(158), SITE(174117))))); })), Value(function(w19632, "", 1, {c2_106275, P15_106277, Value(L3_106280), Value(u_106276)}, 2))}; invoke(t264604, NM(53), SITE(174118), t264605, uint32_t(3)); }); });
(void)({ const Value t264608 = TX(1496); set(get(c2_106275, NM(7), SITE(174119)), NM(25), t264608, SITE(174120)); t264608; });
(void)({ const Value t264609 = get(c2_106275, NM(7), SITE(174121)); invoke(t264609, NM(38), SITE(174122), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 164493
Value w19665(const Call& c) { (void)c;     Value e_106378 = c[0]; 
return get(e_106378, NM(158), SITE(174349));
}
// function 165122
Value w19721(const Call& c) { (void)c;     Value c2_106524 = c[0]; 
double u_106525 = Jmod((num(get(c2_106524, NM(147), SITE(174628))) * 0.7), 1.0); Value q2_106526 = get(get(get(c2_106524, NM(663), SITE(174629)), NM(53), SITE(174630)), NM(4021), SITE(174631));
(void)({ const Value t265325 = get(c2_106524, NM(236), SITE(174632)); ({ const Value t265326[] = {({ const Value t265327 = c2_106524; ({ const Value t265328[] = {add(get(q2_106526, NM(7), SITE(174633)), Value(0.32))}; invoke(t265327, NM(108), SITE(174634), t265328, uint32_t(1)); }); }), Value(({ Value t265330 = get(get(c2_106524, NM(549), SITE(174635)), NM(113), SITE(174636)); (num(t265330) - ({ double t265329 = (num(get(q2_106526, NM(8), SITE(174637))) - 0.32); (t265329 * num(get(get(c2_106524, NM(549), SITE(174638)), NM(158), SITE(174639)))); })); })), Value(function(w19722, "", 1, {c2_106524, Value(u_106525)}, 2))}; invoke(t265325, NM(53), SITE(174640), t265326, uint32_t(3)); }); });
(void)({ const Value t265331 = get(c2_106524, NM(236), SITE(174641)); ({ const Value t265332[] = {({ const Value t265333 = c2_106524; ({ const Value t265334[] = {add(get(q2_106526, NM(7), SITE(174642)), Value(0.33))}; invoke(t265333, NM(108), SITE(174643), t265334, uint32_t(1)); }); }), Value(({ Value t265335 = get(get(c2_106524, NM(549), SITE(174644)), NM(113), SITE(174645)); (num(t265335) - (0.85 * num(get(get(c2_106524, NM(549), SITE(174646)), NM(158), SITE(174647))))); })), Value(function(w19723, "", 1, {Value(u_106525)}, 2))}; invoke(t265331, NM(53), SITE(174648), t265332, uint32_t(3)); }); });
return undefined;
}
// function 165822
Value w19845(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_106828 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_106831 = c[0]; 
(void)({ const Value t266278 = p_106831; ({ const Value t266279[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.42), ({ Value t266280 = listed({TX(4182), TX(1681), TX(3895), TX(4183), TX(1789)}); element(t266280, Jmod(num(n3_106828->v), 5.0)); }), G.INK14_5400, Value(0.06)}; invoke(t266278, NM(152), SITE(175288), t266279, uint32_t(7)); }); });
(void)({ const Value t266281 = p_106831; ({ const Value t266282[] = {Value(0.0), Value(0.54), Value(0.115), ({ Value t266283 = listed({TX(4184), TX(4185), TX(3877)}); element(t266283, Jmod(num(n3_106828->v), 3.0)); }), G.INK14_5400, Value(0.01)}; invoke(t266281, NM(137), SITE(175289), t266282, uint32_t(6)); }); });
(void)({ const Value t266284 = p_106831; ({ const Value t266285[] = {Value(0.0), Value(0.56), Value(0.11), Value((-0.2)), Value(3.4), ({ Value t266286 = listed({TX(6201), TX(16816), TX(4360)}); element(t266286, Jmod(num(n3_106828->v), 3.0)); }), Value(0.06)}; invoke(t266284, NM(190), SITE(175290), t266285, uint32_t(7)); }); });
if (equal(n3_106828->v, Value(4.0))) {
(void)({ const Value t266287 = p_106831; ({ const Value t266288[] = {Value(0.02), Value(0.54), Value(function(w19846, "", 1, {}, 2))}; invoke(t266287, NM(447), SITE(175291), t266288, uint32_t(3)); }); });
}
return undefined;
}
// state 165850
Value w19850(const Call& c) { (void)c;      
return made(SHAPE(1614), {Value(0.0)});
}
// function 167564
Value w19995(const Call& c) { (void)c;   const Value x_107237 = c.fn->held_()[0]; const Value t_107234 = c.fn->held_()[1]; const bool sit2_107238 = truthy(c.fn->held_()[2]); const Value u_107236 = c.fn->held_()[3]; const bool back5_107235 = truthy(c.fn->held_()[4]);  Value p_107239 = c[0]; 
return ({ const Value t267046 = p_107239; ({ const Value t267047[] = {x_107237, Value(0.0), Value(function(w19996, "", 1, {t_107234, Value(sit2_107238), u_107236}, 2)), Value(0.0), Value((back5_107235 ? (-1.0) : 1.0)), Value(1.0)}; invoke(t267046, NM(447), SITE(175765), t267047, uint32_t(6)); }); });
}
// function 167589
Value w20001(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107252 = c[0]; 
const Value t267096 = c2_107252; needObject(t267096); Value P15_107253 = get(t267096, NM(663), SITE(175802)); Value G17_107254 = get(t267096, NM(441), SITE(175803)); Value r_107255 = get(get(G17_107254, NM(376), SITE(175804)), NM(152), SITE(175805)); Value a2_107256 = add(get(P15_107253, NM(465), SITE(175806)), Value(0.5)); double v_107257 = 1.5; Value w_107258 = ({ const Value t267097[] = {TX(2929), get(P15_107253, NM(465), SITE(175807))}; construct(G.Way2_5242, t267097, uint32_t(2)); }); double stop2_107259 = ((num(get(P15_107253, NM(315), SITE(175808))) - num(r_107255)) - 0.05);

double hit2_107261 = 0.0;
while (((hit2_107261 < 6.0) && less(f20002(Value(hit2_107261), a2_107256, v_107257), Value(stop2_107259), 0))) {
(void)(hit2_107261 = (hit2_107261 + 0.01));
}
(void)({ const Value t267108 = ({ const Value t267106 = ({ const Value t267104 = ({ const Value t267102 = ({ const Value t267100 = ({ const Value t267098 = w_107258; ({ const Value t267099[] = {Value(1.0)}; invoke(t267098, NM(674), SITE(175809), t267099, uint32_t(1)); }); }); ({ const Value t267101[] = {TX(983), Value(0.9)}; invoke(t267100, NM(949), SITE(175810), t267101, uint32_t(2)); }); }); ({ const Value t267103[] = {Value(Jmin((stop2_107259 - 0.5), (num(get(P15_107253, NM(315), SITE(175811))) - 0.9))), Value(1.9), made(SHAPE(218), {Value(1.0)})}; invoke(t267102, NM(945), SITE(175812), t267103, uint32_t(3)); }); }); ({ const Value t267105[] = {TX(202), Value(1.0)}; invoke(t267104, NM(949), SITE(175813), t267105, uint32_t(2)); }); }); ({ const Value t267107[] = {get(P15_107253, NM(465), SITE(175814)), Value(1.0)}; invoke(t267106, NM(945), SITE(175815), t267107, uint32_t(2)); }); }); invoke(t267108, NM(75), SITE(175816), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {get(w_107258, NM(147), SITE(175817)), listed({listed({Value(0.5), TX(2929), TX(16880)})}), listed({listed({Value(0.0), TX(4418), Value(0.0), Value(0.4), Value(hit2_107261)}), listed({Value(hit2_107261), TX(4458), Value(0.0), Value(1.0)})}), Value(function(w20003, "at", 1, {Value(stop2_107259), P15_107253, w_107258, r_107255, G17_107254, a2_107256, c2_107252, Value(v_107257)}, 0))});
}
// function 167625
Value w20016(const Call& c) { Globals& G = *now_; (void)c;   const Value t_107293 = c.fn->held_()[0]; const Value a2_107289 = c.fn->held_()[1]; const Value P15_107288 = c.fn->held_()[2];  Value p_107294 = c[0]; 
Value u_107295 = ({ const Value t267184[] = {t_107293, Value(0.6), Value(4.8)}; call(G.S23_5486, undefined, t267184, uint32_t(3)); }); Value x_107296 = ({ const Value t267185[] = {add(a2_107289, Value(0.3)), Value((num(get(P15_107288, NM(198), SITE(175890))) - 1.3)), u_107295}; call(G.mix28_5483, undefined, t267185, uint32_t(3)); });
{ double n3_107297 = 0.0;
for (; (n3_107297 < 9.0); (n3_107297 = (n3_107297 + 1.0))) {
(void)({ const Value t267187 = p_107294; ({ const Value t267188[] = {Value((num(add(x_107296, Value((Jmod(n3_107297, 5.0) * 0.035)))) - 0.07)), Value((0.012 + (Jmod((n3_107297 * 7.0), 3.0) * 0.008))), Value(0.012), (truthy(double(i32(n3_107297) & i32(1.0))) ? TX(3918) : TX(16884)), Value(0.0)}; invoke(t267187, NM(137), SITE(175891), t267188, uint32_t(5)); }); });
} }
return undefined;
}
// function 167698
Value w20033(const Call& c) { (void)c;     Value c2_107353 = c[0]; 
return get(get(c2_107353, NM(441), SITE(176014)), NM(957), SITE(176015));
}
// function 168793
Value w20200(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_107784 = c.fn->held_()[0];   
return ({ Value t268839 = get(s2_107784, NM(147), SITE(177386)); add(t268839, get(self, NM(4050), SITE(177387))); });
}
// back 169507
Value w20338(const Call& c) { (void)c;     Value p_108191 = c[0]; Value P15_108192 = c[1]; 
{ Box* n3_108193 = box(Value(0.0));
for (bool t270102 = false;; t270102 = true) { if (t270102) { n3_108193 = box(n3_108193->v); (n3_108193->v = Value((num(n3_108193->v) + 1.0)));
 } if (!less(n3_108193->v, Value(4.0), 0)) break;
(void)({ const Value t270103 = p_108191; ({ const Value t270104[] = {Value((num(get(P15_108192, NM(315), SITE(178652))) - 0.5)), Value((0.02 + (num(n3_108193->v) * 0.075))), Value(function(w20339, "", 1, {Value(reinterpret_cast<uint64_t>(n3_108193), 0)}, 2))}; invoke(t270103, NM(447), SITE(178653), t270104, uint32_t(3)); }); });
} }
return undefined;
}
// play 169701
Value w20377(const Call& c) { (void)c;   const Value d_108274 = c.fn->held_()[0];  Value c2_108275 = c[0]; 
return f6188(c2_108275, d_108274);
}
// go 169989
Value w20413(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t270433 = null; set(self, NM(351), t270433, SITE(178912)); t270433; });
(void)({ const double t270434 = 1.0; set(self, NM(885), Value(t270434), SITE(178913)); t270434; });
(void)({ Value t270436; t270436 = ({ const Value t270437 = get(self, NM(3683), SITE(178914)); const Value t270438 = get(t270437, NM(885), SITE(178915)); if (t270438.none()) goto L270435; call(t270438, t270437, nullptr, uint32_t(0)); }); L270435: t270436; });
return undefined;
}
// base 170233
Value w20461(const Call& c) { Globals& G = *now_; (void)c;     Value p_108507 = c[0]; Value b_108508 = c[1]; 
Value R4_108509 = ({ const Value t270793[] = {Value(23.0)}; call(G.rng7_5602, undefined, t270793, uint32_t(1)); });
(void)({ const Value t270794[] = {p_108507, b_108508}; call(G.sky_5613, undefined, t270794, uint32_t(2)); });
for (Walk t270795(listed({listed({Value((-9.6)), Value(3.6), Value(2.7), TX(17063), Value(1.5)}), listed({Value((-5.4)), Value(3.4), Value(2.3), TX(17064), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), TX(17065), Value(1.8)}), listed({Value(7.2), Value(3.2), Value(2.4), TX(17066), Value(1.6)})})); t270795.next();) { const Value t270796 = listOf(t270795.now()); Value a2_108510 = element(t270796, 0.0); Value w_108511 = element(t270796, 1.0); Value h4_108512 = element(t270796, 2.0); Value c2_108513 = element(t270796, 3.0); Value r_108514 = element(t270796, 4.0);
{
(void)({ const Value t270797 = p_108507; ({ const Value t270798[] = {a2_108510, Value(0.0), w_108511, h4_108512, c2_108513, Value(0.0)}; invoke(t270797, NM(152), SITE(179168), t270798, uint32_t(6)); }); });
(void)({ const Value t270799 = p_108507; ({ const Value t270800[] = {listed({listed({Value((num(a2_108510) - 0.25)), Value((num(h4_108512) - 0.05))}), listed({add(a2_108510, Value((num(w_108511) * 0.5))), add(h4_108512, r_108514)}), listed({add(add(a2_108510, w_108511), Value(0.25)), Value((num(h4_108512) - 0.05))})}), TX(17067), Value(0.0)}; invoke(t270799, NM(236), SITE(179169), t270800, uint32_t(3)); }); });
(void)({ const Value t270801 = p_108507; ({ const Value t270802[] = {add(a2_108510, Value((num(w_108511) * 0.68))), add(h4_108512, Value((num(r_108514) * 0.35))), Value(0.34), Value((num(r_108514) * 0.75)), TX(17068), Value(0.0)}; invoke(t270801, NM(152), SITE(179170), t270802, uint32_t(6)); }); });
for (Walk t270803(listed({listed({Value(0.16), Value(0.95)}), listed({Value(0.62), Value(0.95)})})); t270803.next();) { const Value t270804 = listOf(t270803.now()); Value u_108515 = element(t270804, 0.0); Value y_108516 = element(t270804, 1.0);
(void)({ const Value t270805 = p_108507; ({ const Value t270806[] = {add(a2_108510, Value((num(w_108511) * num(u_108515)))), Value((num(h4_108512) * 0.32)), Value(0.62), Value((num(y_108516) * 0.8)), TX(17069), Value(0.0)}; invoke(t270805, NM(152), SITE(179171), t270806, uint32_t(6)); }); });
}
}
}
(void)({ const Value t270807 = p_108507; ({ const Value t270808[] = {element(b_108508, 0.0), Value(0.0), Value(({ Value t270809 = element(b_108508, 1.0); (num(t270809) - num(element(b_108508, 0.0))); })), Value(1.0), TX(17070), Value(0.0)}; invoke(t270807, NM(152), SITE(179172), t270808, uint32_t(6)); }); });
{ Value a2_108517 = element(b_108508, 0.0);
for (; ({ Value t270811 = a2_108517; less(t270811, element(b_108508, 1.0), 0); }); (void)(a2_108517 = add(a2_108517, Value(0.2)))) {
{
(void)({ const Value t270812 = p_108507; ({ const Value t270813[] = {a2_108517, Value(({ double t270814 = (1.0 + (0.07 * std::sin((num(a2_108517) * 3.0)))); (t270814 + (0.06 * num(call(R4_108509, undefined, nullptr, uint32_t(0))))); })), Value(0.2), ({ Value t270815 = listed({TX(17070), TX(17071), TX(17072)}); element(t270815, double(i32((num(call(R4_108509, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t270812, NM(137), SITE(179173), t270813, uint32_t(5)); }); });
}
} }
{ double i_108518 = 0.0;
for (; ({ double t270818 = i_108518; (t270818 < (({ Value t270817 = element(b_108508, 1.0); (num(t270817) - num(element(b_108508, 0.0))); }) * 14.0)); }); (i_108518 = (i_108518 + 1.0))) {
(void)({ const Value t270819 = p_108507; ({ const Value t270820[] = {({ const Value t270821[] = {element(b_108508, 0.0), element(b_108508, 1.0), call(R4_108509, undefined, nullptr, uint32_t(0))}; call(G.mix34_5599, undefined, t270821, uint32_t(3)); }), Value((0.1 + (num(call(R4_108509, undefined, nullptr, uint32_t(0))) * 0.95))), Value((0.05 + (0.05 * num(call(R4_108509, undefined, nullptr, uint32_t(0)))))), (less(call(R4_108509, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17073) : TX(17074)), Value(0.0)}; invoke(t270819, NM(137), SITE(179174), t270820, uint32_t(5)); }); });
} }
(void)({ const Value t270822[] = {p_108507, b_108508, Value(0.12), TX(17075), TX(17076), R4_108509, Value(16.0)}; call(G.wet6_5614, undefined, t270822, uint32_t(7)); });
(void)({ const Value t270823[] = {p_108507, listed({listed({Value((-1.4)), Value((-0.7)), Value(0.8)}), listed({Value(2.6), Value((-1.2)), Value(1.1)}), listed({Value((-5.2)), Value((-0.9)), Value(1.0)})})}; call(G.pools4_5615, undefined, t270823, uint32_t(2)); });
(void)({ const Value t270824[] = {p_108507, Value((-1.55)), Value(0.0), Value(6.2), R4_108509}; call(G.tree5_5616, undefined, t270824, uint32_t(5)); });
if (less(element(b_108508, 0.0), Value((-7.0)), 0)) {
(void)({ const Value t270825[] = {p_108507, Value((-7.9)), Value(0.0), Value(5.0), R4_108509}; call(G.tree5_5616, undefined, t270825, uint32_t(5)); });
}
(void)({ const Value t270826 = p_108507; ({ const Value t270827[] = {listed({listed({Value(1.55), Value(0.0)}), listed({Value(1.55), Value(4.1)})}), TX(1687), Value(0.09)}; invoke(t270826, NM(270), SITE(179175), t270827, uint32_t(3)); }); });
(void)({ const Value t270828 = p_108507; ({ const Value t270829[] = {listed({listed({Value(1.55), Value(4.1)}), listed({Value(1.5), Value(4.25)}), listed({Value(1.0), Value(4.32)})}), TX(1687), Value(0.06)}; invoke(t270828, NM(270), SITE(179176), t270829, uint32_t(3)); }); });
(void)({ const Value t270830 = p_108507; ({ const Value t270831[] = {TX(17077), TX(17078)}; invoke(t270830, NM(232), SITE(179177), t270831, uint32_t(2)); }); });
for (Walk t270832(listed({Value(0.55), Value(1.05)})); t270832.next();) { Value y_108519 = t270832.now();
(void)({ const Value t270833 = p_108507; ({ const Value t270834[] = {listed({listed({element(b_108508, 0.0), Value((num(y_108519) - 0.15))}), listed({element(b_108508, 1.0), Value((num(y_108519) - 0.15))})}), TX(17079), Value(0.05)}; invoke(t270833, NM(198), SITE(179178), t270834, uint32_t(3)); }); });
}
{ double a2_108520 = std::ceil(num(element(b_108508, 0.0)));
for (; ({ double t270836 = a2_108520; less(Value(t270836), element(b_108508, 1.0), 0); }); (void)(a2_108520 = (a2_108520 + 1.5))) {
(void)({ const Value t270837 = p_108507; ({ const Value t270838[] = {Value(a2_108520), Value((-0.1)), Value(0.1), Value(1.15), TX(17079), Value(1.0)}; invoke(t270837, NM(152), SITE(179179), t270838, uint32_t(6)); }); });
} }
return undefined;
}
// cloth3 170288
Value w20466(const Call& c) { Globals& G = *now_; (void)c;     Value p_108528 = c[0]; Value u_108529 = c[1]; Value T5_108530 = c[2]; 
Value C6_108531 = TX(17084); Value xe_108532 = ({ const Value t270862[] = {Value(3.46), Value((-0.86)), u_108529}; call(G.mix34_5599, undefined, t270862, uint32_t(3)); }); double n3_108533 = 22.0; Value L3_108534 = Value(array());
if (less(u_108529, Value(0.985), 0)) {
{
double a0_108537 = (-0.8);
{ double i_108540 = 0.0;
for (; (i_108540 <= n3_108533); (i_108540 = (i_108540 + 1.0))) {
{
Value a2_108541 = ({ const Value t270864[] = {Value(a0_108537), xe_108532, Value((i_108540 / n3_108533))}; call(G.mix34_5599, undefined, t270864, uint32_t(3)); });
(void)({ const Value t270865 = L3_108534; ({ const Value t270866[] = {listed({a2_108541, ({ Value t270869 = add(({ const Value t270867[] = {({ const Value t270868[] = {a2_108541, Value((-0.72)), Value(3.36)}; call(G.clamp48_5598, undefined, t270868, uint32_t(3)); })}; call(G.topAt_5620, undefined, t270867, uint32_t(1)); }), Value(0.045)); add(t270869, Value(((i_108540 == n3_108533) ? (-0.03) : (0.012 * std::sin((num(a2_108541) * 7.0)))))); })})}; invoke(t270865, NM(2), SITE(179189), t270866, uint32_t(1)); }); });
}
} }
Value hand7_108538 = (less(u_108529, Value(0.02), 1) ? listed({Value(((-1.12) - (0.3 * num(u_108529)))), Value(1.02)}) : null); Value low9_108539 = Value(array());
{ double i_108542 = n3_108533;
for (; (i_108542 >= 0.0); (i_108542 = (i_108542 - 1.0))) {
{
Value a2_108543 = ({ const Value t270871[] = {Value((a0_108537 - 0.04)), add(xe_108532, Value((0.07 * (1.0 - num(u_108529))))), Value((i_108542 / n3_108533))}; call(G.mix34_5599, undefined, t270871, uint32_t(3)); });
(void)({ const Value t270872 = low9_108539; ({ const Value t270873[] = {listed({a2_108543, Value(({ double t270874 = f20467(a2_108543, u_108529); (t270874 + ((less(u_108529, Value(0.0), 1) && (i_108542 > (n3_108533 - 3.0))) ? ((0.1 * ((i_108542 - n3_108533) + 3.0)) * num(u_108529)) : 0.0)); }))})}; invoke(t270872, NM(2), SITE(179190), t270873, uint32_t(1)); }); });
}
} }
(void)({ const Value t270875 = p_108528; ({ const Value t270876[] = {({ Arr* t270877 = array(3); spread(t270877, L3_108534); spread(t270877, low9_108539); spread(t270877, (truthy(hand7_108538) ? listed({listed({Value((-1.0)), Value(0.25)}), hand7_108538, listed({Value((-0.86)), Value(1.05)})}) : Value(array()))); Value{t270877}; }), ({ const Value t270878 = p_108528; ({ const Value t270879[] = {Value(0.0), Value(1.5), Value(0.0), Value(0.1), listed({Value(0.0), TX(17085)}), listed({Value(0.45), C6_108531}), listed({Value(1.0), TX(17086)})}; invoke(t270878, NM(251), SITE(179191), t270879, uint32_t(7)); }); }), Value(1.0), Value(0.012)}; invoke(t270875, NM(236), SITE(179192), t270876, uint32_t(4)); }); });
{ double i_108544 = 1.0;
for (; (i_108544 < 13.0); (i_108544 = (i_108544 + 1.0))) {
{
Value a2_108545 = ({ const Value t270881[] = {Value(a0_108537), xe_108532, Value((i_108544 / 13.0))}; call(G.mix34_5599, undefined, t270881, uint32_t(3)); }); Value y_108546 = ({ const Value t270882[] = {({ const Value t270883[] = {a2_108545, Value((-0.72)), Value(3.36)}; call(G.clamp48_5598, undefined, t270883, uint32_t(3)); })}; call(G.topAt_5620, undefined, t270882, uint32_t(1)); }); double w_108547 = (0.05 * std::sin((i_108544 * 2.7))); double e_108548 = (0.5 + (0.5 * std::sin((i_108544 * 4.1))));
(void)({ const Value t270884 = p_108528; ({ const Value t270885[] = {listed({listed({a2_108545, add(y_108546, Value(0.02))}), listed({add(a2_108545, Value(w_108547)), ({ const Value t270886[] = {y_108546, Value(0.2), Value(0.5)}; call(G.mix34_5599, undefined, t270886, uint32_t(3)); })}), listed({add(a2_108545, Value((w_108547 * 1.7))), Value((f20467(a2_108545, u_108529) + 0.02))})}), glue({TX(17087), Value((0.16 + (0.16 * e_108548))), TX(21)}), Value((0.018 + (0.014 * e_108548)))}; invoke(t270884, NM(198), SITE(179193), t270885, uint32_t(3)); }); });
(void)({ const Value t270887 = p_108528; ({ const Value t270888[] = {listed({listed({add(a2_108545, Value(0.05)), Value((num(y_108546) - 0.02))}), listed({add(add(a2_108545, Value(0.05)), Value(w_108547)), ({ const Value t270889[] = {y_108546, Value(0.2), Value(0.45)}; call(G.mix34_5599, undefined, t270889, uint32_t(3)); })})}), TX(17088), Value(0.02)}; invoke(t270887, NM(198), SITE(179194), t270888, uint32_t(3)); }); });
}
} }
(void)({ const Value t270890 = p_108528; ({ const Value t270891[] = {({ const Value t270892[] = {Value(a0_108537), xe_108532, Value(0.42)}; call(G.mix34_5599, undefined, t270892, uint32_t(3)); }), Value(0.62), Value(Jmin(0.36, (Jmax(0.0, (num(xe_108532) - a0_108537)) * 0.2))), Value(0.3), TX(17089), TX(17090), Value(0.0), Value(0.008)}; invoke(t270890, NM(152), SITE(179195), t270891, uint32_t(8)); }); });
if (truthy(hand7_108538)) {
for (Walk t270893(listed({Value(0.3), Value(0.6)})); t270893.next();) { Value q2_108549 = t270893.now();
(void)({ const Value t270894 = p_108528; ({ const Value t270895[] = {listed({listed({({ const Value t270896[] = {Value((-0.8)), element(hand7_108538, 0.0), q2_108549}; call(G.mix34_5599, undefined, t270896, uint32_t(3)); }), ({ const Value t270897[] = {Value(1.05), element(hand7_108538, 1.0), q2_108549}; call(G.mix34_5599, undefined, t270897, uint32_t(3)); })}), listed({Value(((-0.98) + (0.1 * num(q2_108549)))), Value(0.3)})}), TX(17091), Value(0.014)}; invoke(t270894, NM(198), SITE(179196), t270895, uint32_t(3)); }); });
}
}
}
}
if (less(u_108529, Value(0.03), 1)) {
{
double w_108550 = (0.16 + (0.36 * num(u_108529))); double h4_108551 = (0.1 + (0.3 * num(u_108529))); double x_108552 = (-0.93);
(void)({ const Value t270898 = get(p_108528, NM(7), SITE(179197)); invoke(t270898, NM(174), SITE(179198), nullptr, uint32_t(0)); });
(void)({ const Value t270899 = get(p_108528, NM(7), SITE(179199)); ({ const Value t270900[] = {Value((x_108552 - w_108550)), Value((-0.05))}; invoke(t270899, NM(181), SITE(179200), t270900, uint32_t(2)); }); });
{ double i_108553 = 0.0;
for (; (i_108553 <= 12.0); (i_108553 = (i_108553 + 1.0))) {
{
double e_108554 = (i_108553 / 12.0);
(void)({ const Value t270902 = get(p_108528, NM(7), SITE(179201)); ({ const Value t270903[] = {Value(((x_108552 - w_108550) + ((2.0 * w_108550) * e_108554))), Value(((-0.05) + ((Jpow(std::sin((e_108554 * M_PI)), 0.7) * h4_108551) * (1.0 + (0.16 * std::sin(((i_108553 * 2.3) + 1.0)))))))}; invoke(t270902, NM(180), SITE(179202), t270903, uint32_t(2)); }); });
}
} }
(void)({ const Value t270904 = get(p_108528, NM(7), SITE(179203)); invoke(t270904, NM(179), SITE(179204), nullptr, uint32_t(0)); });
(void)({ Value t270908 = get(p_108528, NM(7), SITE(179206)); ({ const Value t270907 = ({ const Value t270905 = p_108528; ({ const Value t270906[] = {Value(0.0), Value(h4_108551), Value(0.0), Value((-0.05)), listed({Value(0.0), TX(17085)}), listed({Value(1.0), TX(17092)})}; invoke(t270905, NM(251), SITE(179205), t270906, uint32_t(6)); }); }); set(t270908, NM(25), t270907, SITE(179207)); t270907; }); });
(void)({ const Value t270909 = get(p_108528, NM(7), SITE(179208)); invoke(t270909, NM(176), SITE(179209), nullptr, uint32_t(0)); });
(void)({ const Value t270910 = p_108528; ({ const Value t270911[] = {Value(1.0), Value(0.012)}; invoke(t270910, NM(254), SITE(179210), t270911, uint32_t(2)); }); });
{ double i_108555 = 0.0;
for (; (i_108555 < 6.0); (i_108555 = (i_108555 + 1.0))) {
(void)({ const Value t270913 = p_108528; ({ const Value t270914[] = {listed({listed({Value(((x_108552 - (w_108550 * 0.8)) + ((i_108555 * w_108550) * 0.3))), Value(0.0)}), listed({Value(((x_108552 - (w_108550 * 0.6)) + ((i_108555 * w_108550) * 0.26))), Value((h4_108551 * (0.35 + (0.35 * Jpow(std::sin((i_108555 * 1.9)), 2.0)))))}), listed({Value(((x_108552 - (w_108550 * 0.3)) + ((i_108555 * w_108550) * 0.2))), Value((h4_108551 * 0.3))})}), TX(17093), Value(0.014)}; invoke(t270913, NM(198), SITE(179211), t270914, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 170634
Value w20514(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_108764 = c.fn->held_()[0];  Value v_108779 = c[0]; Value i_108780 = c[1]; 
return Value(double(i32(num(({ const Value t271441[] = {Value((num(v_108779) * num(element(listed({Value(0.2), Value(0.22), Value(0.3)}), i_108780)))), v_108779, G17_108764}; call(G.mix34_5599, undefined, t271441, uint32_t(3)); }))) | i32(0.0)));
}
// at15 171223
Value f20581(Value s2_109002, Value fx2_109003, Value fy2_109004, double X_109005, double Y_109006) { 
return made(SHAPE(2769), {s2_109002, Value((X_109005 - (num(fx2_109003) * num(s2_109002)))), Value((Y_109006 - (num(fy2_109004) * num(s2_109002))))});
}
// back 173119
Value w20832(const Call& c) { Globals& G = *now_; (void)c;     Value p_110113 = c[0]; Value w_110114 = c[1]; Value h4_110115 = c[2]; 
(void)({ const Value t274934 = p_110113; ({ const Value t274935[] = {Value((-0.1)), Value(0.0), add(w_110114, Value(0.2)), add(h4_110115, Value(0.1)), TX(17561), Value(0.0)}; invoke(t274934, NM(152), SITE(181986), t274935, uint32_t(6)); }); });
(void)({ const Value t274936 = p_110113; ({ const Value t274937[] = {Value((-0.1)), Value(0.0), add(w_110114, Value(0.2)), Value(0.8), TX(17562), Value(0.0)}; invoke(t274936, NM(152), SITE(181987), t274937, uint32_t(6)); }); });
(void)({ const Value t274938 = p_110113; ({ const Value t274939[] = {Value((-0.1)), Value(0.8), add(w_110114, Value(0.2)), Value(0.03), TX(17563), Value(0.0)}; invoke(t274938, NM(152), SITE(181988), t274939, uint32_t(6)); }); });
{ double a2_110116 = 0.4;
for (; less(Value(a2_110116), w_110114, 0); (void)(a2_110116 = (a2_110116 + 1.2))) {
(void)({ const Value t274941 = p_110113; ({ const Value t274942[] = {listed({listed({Value(a2_110116), Value(0.83)}), listed({Value(a2_110116), h4_110115})}), TX(17564), Value(0.01)}; invoke(t274941, NM(198), SITE(181989), t274942, uint32_t(3)); }); });
} }
(void)({ const Value t274943 = p_110113; ({ const Value t274944[] = {Value(0.5), Value(1.05), Value(function(w20833, "", 1, {}, 2))}; invoke(t274943, NM(447), SITE(181990), t274944, uint32_t(3)); }); });
(void)({ const Value t274945 = p_110113; ({ const Value t274946[] = {Value(3.9), Value(1.0), Value(1.7), Value(0.66), TX(17565), G.INK21_5726, Value(0.01)}; invoke(t274945, NM(152), SITE(181991), t274946, uint32_t(7)); }); });
(void)({ const Value t274947 = p_110113; ({ const Value t274948[] = {listed({listed({Value(4.05), Value(1.12)}), listed({Value(4.35), Value(1.5)}), listed({Value(4.7), Value(1.42)}), listed({Value(5.45), Value(1.2)})}), TX(17471), Value(0.014)}; invoke(t274947, NM(198), SITE(181992), t274948, uint32_t(3)); }); });
(void)({ const Value t274949 = p_110113; ({ const Value t274950[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(5.45), Value(1.1)})}), TX(7061), Value(0.008)}; invoke(t274949, NM(198), SITE(181993), t274950, uint32_t(3)); }); });
(void)({ const Value t274951 = p_110113; ({ const Value t274952[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(4.05), Value(1.58)})}), TX(7061), Value(0.008)}; invoke(t274951, NM(198), SITE(181994), t274952, uint32_t(3)); }); });
(void)({ const Value t274953[] = {p_110113, w_110114, TX(17566), Value(0.06)}; call(G.tarmac2_5747, undefined, t274953, uint32_t(4)); });
return undefined;
}
// back 173294
Value w20865(const Call& c) { Globals& G = *now_; (void)c;     Value p_110197 = c[0]; Value w_110198 = c[1]; Value h4_110199 = c[2]; 
(void)({ const Value t275125[] = {p_110197, Value((-0.1)), add(w_110198, Value(0.2)), h4_110199, TX(17578)}; call(G.block6_5748, undefined, t275125, uint32_t(5)); });
(void)({ const Value t275126 = p_110197; ({ const Value t275127[] = {Value(1.1), Value(0.0), Value(0.95), Value(2.1), TX(17579), G.INK21_5726}; invoke(t275126, NM(152), SITE(182069), t275127, uint32_t(6)); }); });
(void)({ const Value t275128 = p_110197; ({ const Value t275129[] = {Value(1.2), Value(1.2), Value(0.75), Value(0.7), TX(4152), G.INK21_5726}; invoke(t275128, NM(152), SITE(182070), t275129, uint32_t(6)); }); });
(void)({ const Value t275130 = p_110197; ({ const Value t275131[] = {Value(1.85), Value(0.95), Value(0.1), Value(0.05), TX(1712)}; invoke(t275130, NM(152), SITE(182071), t275131, uint32_t(5)); }); });
(void)({ const Value t275132 = p_110197; ({ const Value t275133[] = {Value(2.35), Value(1.95), Value(0.16), Value(0.22), TX(17580), G.INK21_5726, Value(0.02)}; invoke(t275132, NM(152), SITE(182072), t275133, uint32_t(7)); }); });
for (Walk t275134(listed({listed({Value(7.9), Value(0.3)}), listed({Value(8.3), Value(0.3)}), listed({Value(8.1), Value(0.58)})})); t275134.next();) { const Value t275135 = listOf(t275134.now()); Value a2_110200 = element(t275135, 0.0); Value y_110201 = element(t275135, 1.0);
{
(void)({ const Value t275136 = p_110197; ({ const Value t275137[] = {a2_110200, y_110201, Value(0.38), Value(0.27), TX(17581), G.INK21_5726, Value(0.01)}; invoke(t275136, NM(152), SITE(182073), t275137, uint32_t(7)); }); });
(void)({ const Value t275138 = p_110197; ({ const Value t275139[] = {add(a2_110200, Value(0.04)), add(y_110201, Value(0.05)), Value(0.3), Value(0.05), TX(4195), Value(0.0)}; invoke(t275138, NM(152), SITE(182074), t275139, uint32_t(6)); }); });
(void)({ const Value t275140 = p_110197; ({ const Value t275141[] = {add(a2_110200, Value(0.04)), add(y_110201, Value(0.15)), Value(0.3), Value(0.05), TX(4195), Value(0.0)}; invoke(t275140, NM(152), SITE(182075), t275141, uint32_t(6)); }); });
}
}
(void)({ const Value t275142[] = {p_110197, w_110198, TX(17582)}; call(G.tarmac2_5747, undefined, t275142, uint32_t(3)); });
{ double i_110202 = 0.0;
for (; (i_110202 < 26.0); (i_110202 = (i_110202 + 1.0))) {
{
double a2_110203 = (num(({ const Value t275144[] = {Value(9.0), Value(i_110202)}; call(G.hash_228, undefined, t275144, uint32_t(2)); })) * num(w_110198));
(void)({ const Value t275145 = p_110197; ({ const Value t275146[] = {listed({listed({Value(a2_110203), Value(G.BACK6_5730)}), listed({Value((a2_110203 + (0.04 * (num(({ const Value t275147[] = {Value(8.0), Value(i_110202)}; call(G.hash_228, undefined, t275147, uint32_t(2)); })) - 0.5)))), Value(({ double t275149 = (G.BACK6_5730 + 0.08); (t275149 + (0.1 * num(({ const Value t275148[] = {Value(7.0), Value(i_110202)}; call(G.hash_228, undefined, t275148, uint32_t(2)); })))); }))})}), TX(17583), Value(0.014)}; invoke(t275145, NM(198), SITE(182076), t275146, uint32_t(3)); }); });
}
} }
return undefined;
}
// fence 174945
Value w21110(const Call& c) { Globals& G = *now_; (void)c;     Value q2_110934 = c[0]; 
Value n3_110935 = ({ const Value t277120 = ({ Value t277118; t277118 = ({ const Value t277119 = get(q2_110934, NM(317), SITE(183004)); if (t277119.none()) goto L277117; get(t277119, NM(140), SITE(183005)); }); L277117: t277118; }); truthy(t277120) ? t277120 : Value(3.0); }); bool late3_110936 = less(n3_110935, Value(14.0), 3);
return ({ const Value t277121[] = {({ Obj* t277122 = object(3); t277122->put(NM(81), Value(!truthy(({ const Value t277127 = ({ Value t277124; t277124 = ({ const Value t277126 = ({ const Value t277125 = get(q2_110934, NM(317), SITE(183006)); if (t277125.none()) goto L277123; get(t277125, NM(196), SITE(183007)); }); if (t277126.none()) goto L277123; get(t277126, NM(74), SITE(183008)); }); L277123: t277124; }); !truthy(t277127) ? t277127 : Value(less(n3_110935, Value(10.0), 1)); })))); copyInto(t277122, (late3_110936 ? made(SHAPE(2839), {listed({TX(17891), TX(17892)}), listed({Value(226.0), Value(208.0), Value(190.0)})}) : Value(0.0))); t277122->put(NM(818), (less(n3_110935, Value(6.0), 0) ? Value(function(w21111, "", 2, {}, 2)) : Value(0.0))); Value{t277122}; })}; call(G.FENCE2_5819, undefined, t277121, uint32_t(1)); });
}
// wetpits 175167
Value w21150(const Call& c) { (void)c;      
return made(SHAPE(1074), {Value(5.4), Value(0.5), listed({Value(92.0), Value(100.0), Value(128.0)}), listed({listed({Value(1.4), Value(1.9), Value(2.2), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.6)}), listed({Value(4.6), Value(1.0), Value(2.0), Value(1.4), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.22)})}), listed({listed({Value(0.0), TX(7040), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1810), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w21151, "back", 3, {}, 2)), Value(function(w21152, "live", 3, {}, 2)), Value(function(w21153, "over", 1, {}, 2))});
}
// lineday 175325
Value w21180(const Call& c) { (void)c;      
return made(SHAPE(2846), {listed({Value(1.1), Value(0.55), Value(0.36)}), Value(8.6), Value(0.7), listed({Value(240.0), Value(232.0), Value(216.0)}), listed({listed({Value(1.0), TX(17995), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w21181, "back", 3, {}, 2)), Value(function(w21182, "live", 3, {}, 2))});
}
// function 175441
Value w21197(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111134 = c[0]; 
return ({ const Value t277788[] = {p2_111134, Value(2.0)}; call(G.lying_1691, undefined, t277788, uint32_t(2)); });
}
// bertnear 176033
Value w21309(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111494 = c[0]; 
return ({ const Value t278649[] = {Value(2.05), Value(0.0), Value(function(w21310, "", 3, {}, 2)), made(SHAPE(2880), {listed({Value(216.0), Value(206.0), Value(192.0)}), listed({listed({Value(0.8), TX(4444), Value((-12.0)), Value(0.5)}), listed({Value(3.2), TX(17961), Value((-18.0)), Value(0.2), Value(0.7)})}), Value(function(w21311, "live", 3, {}, 2))})}; call(G.FLAT3_5824, undefined, t278649, uint32_t(4)); });
}
// live 176320
Value w21370(const Call& c) { Globals& G = *now_; (void)c;     Value p_111679 = c[0]; Value t_111680 = c[1]; Value q3_111681 = c[2]; 
Value u_111682 = ({ const Value t279103[] = {q3_111681, t_111680, Value(3.0), Value(1.4)}; call(G.since_5829, undefined, t279103, uint32_t(4)); }); Value b_111683 = ({ const Value t279104[] = {q3_111681, Value(1.2)}; call(G.pit2_5828, undefined, t279104, uint32_t(2)); });
(void)f6265(p_111679, TX(2499), 0.4, b_111683, 1.2, made(SHAPE(2906), {t_111680, TX(976), listed({Value(0.32), Value((-0.4))}), TX(4721), TX(2), ({ const Value t279105 = q3_111681; ({ const Value t279106[] = {TX(2499), t_111680}; invoke(t279105, NM(2335), SITE(183892), t279106, uint32_t(2)); }); }), TX(2), Value(0.6)}));
(void)({ double t279111 = (num(b_111683) - 0.05); f6265(p_111679, TX(2498), 1.72, Value(t279111), 1.16, made(SHAPE(2907), {t_111680, Value((-1.0)), TX(976), listed({({ const Value t279107[] = {Value(0.06), Value(0.33), u_111682}; call(G.mix39_5783, undefined, t279107, uint32_t(3)); }), ({ const Value t279108[] = {Value((-0.6)), Value((-0.37)), u_111682}; call(G.mix39_5783, undefined, t279108, uint32_t(3)); })}), listed({Value((-0.06)), Value((-0.44))}), TX(4721), ({ const Value t279109 = q3_111681; ({ const Value t279110[] = {TX(2498), t_111680}; invoke(t279109, NM(2335), SITE(183893), t279110, uint32_t(2)); }); }), (less(u_111682, Value(0.6), 0) ? TX(2770) : TX(4572)), Value(1.2), TX(4693)})); });
double y_111684 = (num(b_111683) - 0.5);
(void)({ const Value t279112 = p_111679; ({ const Value t279113[] = {listed({listed({Value(0.8), Value(y_111684)}), listed({Value(1.32), Value((y_111684 - ((0.01 * (1.0 - num(u_111682))) * 3.0)))}), listed({Value(1.32), Value(((y_111684 + 0.05) - (0.03 * (1.0 - num(u_111682)))))}), listed({Value(0.8), Value((y_111684 + 0.05))})}), ({ const Value t279114 = p_111679; ({ const Value t279115[] = {Value(0.0), Value(y_111684), Value(0.0), Value((y_111684 + 0.05)), listed({Value(0.0), TX(4205)}), listed({Value(0.5), TX(4761)}), listed({Value(1.0), TX(4205)})}; invoke(t279114, NM(251), SITE(183894), t279115, uint32_t(7)); }); }), G.INK22_5781, Value(0.004)}; invoke(t279112, NM(236), SITE(183895), t279113, uint32_t(4)); }); });
for (Walk t279116(listed({Value(0.92), Value(1.2)})); t279116.next();) { Value a2_111685 = t279116.now();
(void)({ const Value t279117 = p_111679; ({ const Value t279118[] = {a2_111685, Value((y_111684 + 0.024)), Value(0.012), TX(4521), Value(0.0)}; invoke(t279117, NM(137), SITE(183896), t279118, uint32_t(5)); }); });
}
(void)({ double t279119 = (num(b_111683) - 0.475); f6273(p_111679, TX(4721), Value(0.76), Value(t279119), Value(0.0), 1.2, made(SHAPE(1073), {TX(18229), Value(0.5)})); });
return undefined;
}
// function 176354
Value w21379(const Call& c) { Globals& G = *now_; (void)c;     Value p3_111708 = c[0]; 
(void)({ const Value t279158 = p3_111708; ({ const Value t279159[] = {Value((-0.036)), Value((-0.008)), Value(0.07), Value(0.016), TX(18237), G.INK22_5781, Value(0.004), Value(0.0016)}; invoke(t279158, NM(152), SITE(183914), t279159, uint32_t(8)); }); });
(void)({ const Value t279160 = p3_111708; ({ const Value t279161[] = {Value((-0.026)), Value(0.0), Value(0.015), TX(18106), G.INK22_5781, Value(0.0016)}; invoke(t279160, NM(137), SITE(183915), t279161, uint32_t(6)); }); });
(void)({ const Value t279162 = p3_111708; ({ const Value t279163[] = {Value((-0.026)), Value(0.0), Value(0.006), TX(18105), Value(0.0)}; invoke(t279162, NM(137), SITE(183916), t279163, uint32_t(5)); }); });
(void)({ const Value t279164 = p3_111708; ({ const Value t279165[] = {Value(0.018), Value((-0.006)), Value(0.02), Value(0.012), TX(18238), G.INK22_5781, Value(0.002), Value(0.0012)}; invoke(t279164, NM(152), SITE(183917), t279165, uint32_t(8)); }); });
return undefined;
}
// perGal 176888
Value w21468(const Call& c) { Globals& G = *now_; (void)c;     Value t_111939 = c[0]; 
return (equal(element(get(get(G.U_21, NM(581), SITE(184628)), NM(2378), SITE(184629)), 1.0), TX(18303)) ? ({ const Value t279928 = t_111939; ({ const Value t279929[] = {regex(TX(18302), "g"), Value(function(w21469, "", 2, {}, 2))}; invoke(t279928, NM(1561), SITE(184627), t279929, uint32_t(2)); }); }) : t_111939);
}
// function 177123
Value w21506(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (truthy(get(self, NM(514), SITE(184918))) ? ({ const Value t280223 = self; invoke(t280223, NM(919), SITE(184916), nullptr, uint32_t(0)); }) : ({ const Value t280224 = self; ({ const Value t280225[] = {Value(true)}; invoke(t280224, NM(322), SITE(184917), t280225, uint32_t(1)); }); }));
}
// function 177577
Value w21655(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_112322 = c[0]; 
return ({ const Value t281400 = self; ({ const Value t281401[] = {c2_112322}; invoke(t281400, NM(1404), SITE(186187), t281401, uint32_t(1)); }); });
}
// function 177601
Value w21662(const Call& c) { (void)c;   const Value main_112326 = c.fn->held_()[0];  Value c2_112336 = c[0]; 
return Value((!equal(c2_112336, main_112326) && !equal(({ Value t281533; t281533 = ({ const Value t281534 = get(c2_112336, NM(949), SITE(186320)); if (t281534.none()) goto L281532; element(t281534, 0.0); }); L281532: t281533; }), TX(16272))));
}
// slide4 178536
Value f21750(bool v_112479, Box* gone2_112477, Value el2_112470, Value out10_112473) { 
(void)(gone2_112477->v = Value(v_112479));
(void)({ const Value t282167 = get(el2_112470, NM(18), SITE(186888)); ({ const Value t282168[] = {TX(3003), Value(!v_112479)}; invoke(t282167, NM(19), SITE(186889), t282168, uint32_t(2)); }); });
(void)({ const Value t282169[] = {Value(v_112479)}; call(out10_112473, undefined, t282169, uint32_t(1)); });
return undefined;
}
// upUp 178732
Value w21772(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t282339[] = {G.inT_5974}; call(global(NM(1240), SITE(187089)), undefined, t282339, uint32_t(1)); });
if (truthy(call(G.pro_5972, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(({ const bool t282340 = !truthy(G.footOnly_5973); !t282340 ? Value(t282340) : Value(G.byUp_5976); }))) {
(void)({ const Value t282341 = G.host3_5878; ({ const Value t282342[] = {TX(4930), made(SHAPE(67), {Value(1.0)})}; invoke(t282341, NM(2366), SITE(187090), t282342, uint32_t(2)); }); });
}
(void)(G.footOnly_5973 = Value(false));
(void)(G.byUp_5976 = 0.0);
(void)call(G.foot7_5980, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// handName 178749
Value w21775(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t282343 = G.BIKE_5983; ({ const Value t282344[] = {get(G.S36_5897, NM(135), SITE(187097))}; invoke(t282343, NM(292), SITE(187098), t282344, uint32_t(1)); }); })) ? TX(18668) : (equal(get(G.S36_5897, NM(135), SITE(187096)), Value(1.0)) ? TX(18669) : (equal(get(G.S36_5897, NM(135), SITE(187095)), Value(15.0)) ? TX(18670) : TX(18671))));
}
// function 179001
Value w21817(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t282530 = G.host3_5878; ({ const Value t282531[] = {TX(2777), made(SHAPE(1090), {Value(6.0), Value(0.0)})}; invoke(t282530, NM(2366), SITE(187260), t282531, uint32_t(2)); }); });
}
// bUp 179064
Value w21831(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.downUp_6053, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t282583 = G.cranking_6039; !truthy(t282583) ? t282583 : Value(!truthy(call(G.easy_6050, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t282584[] = {Value(false)}; call(G.crank6_6040, undefined, t282584, uint32_t(1)); });
}
if (truthy(G.spraying_5954)) {
(void)f6332(Value(false));
}
return undefined;
}
// flip3 179260
Value w21866(const Call& c) { Globals& G = *now_; (void)c;     Value k_112580 = c[0]; Value t282737 = c[1]; if (t282737.undef()) t282737 = Value(2.0); Value n3_112581 = t282737; 
return f6337(k_112580, Value(Jmod(num(add(element(get(G.S36_5897, NM(2375), SITE(187480)), k_112580), Value(1.0))), num(n3_112581))));
}
// function 179842
Value w22004(const Call& c) { Globals& G = *now_; (void)c;      
Value b_112754 = ({ const Value t283588 = G.shEl_6097; ({ const Value t283589[] = {TX(19100)}; invoke(t283588, NM(2417), SITE(188263), t283589, uint32_t(1)); }); });
if (truthy(({ const Value t283591 = b_112754; !truthy(t283591) ? t283591 : ({ Value t283590 = G.isStd_6136; element(t283590, G.sheet9_6094); }); }))) {
(void)({ const Value t283594 = ({ const Value t283592 = G.isStd_6136; const Value t283593 = element(t283592, G.sheet9_6094); call(t283593, t283592, nullptr, uint32_t(0)); }); set(b_112754, NM(2437), t283594, SITE(188264)); t283594; });
}
return undefined;
}
// paint 180024
Value w22023(const Call& c) { Globals& G = *now_; (void)c;     Value i_112767 = c[0]; Value v_112768 = c[1]; 
Value p_112769 = ({ const Value t283633 = G.store4_4638; ({ const Value t283634[] = {TX(133), Value(object())}; invoke(t283633, NM(191), SITE(188306), t283634, uint32_t(2)); }); });
(void)({ const Value t283635 = v_112768; put(p_112769, i_112767, t283635); t283635; });
(void)({ const Value t283636 = G.store4_4638; ({ const Value t283637[] = {TX(133), p_112769}; invoke(t283636, NM(194), SITE(188307), t283637, uint32_t(2)); }); });
(void)call(G.dress8_5913, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 180205
Value w22096(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.aUp_6036, undefined, nullptr, uint32_t(0));
(void)f6332(Value(false));
return undefined;
}
// function 180810
Value w22130(const Call& c) { Globals& G = *now_; (void)c;   const Value k_112852 = c.fn->held_()[0];   
(void)({ const Value t283982 = k_112852; set(G.WARM_37, NM(158), t283982, SITE(188630)); t283982; });
return undefined;
}
void endOf33() {}
extern const Place PLACES33[] = {{(const void*)f106, "mould.js:18 at15"},
{(const void*)w317, "road.js:65 trend"},
{(const void*)f408, "road.js:49 drawn2"},
{(const void*)w613, "figure.js:210 hose"},
{(const void*)f753, "wildkin.js:104 at22"},
{(const void*)w768, "nature.js:18 function"},
{(const void*)f775, "roadside.js:19 mirrorAt"},
{(const void*)w856, "roadstop.js:35 rect"},
{(const void*)w861, "roadstop.js:38 disc"},
{(const void*)w1000, "stationlocal.js:81 function"},
{(const void*)w1120, "stationlocal.js:161 function"},
{(const void*)g1185, "stationwild.js:31 function"}, {(const void*)w1185, "stationwild.js:31 function"},
{(const void*)g1197, "stationwild.js:36 function"}, {(const void*)w1197, "stationwild.js:36 function"},
{(const void*)g1222, "stationwild.js:50 function"}, {(const void*)w1222, "stationwild.js:50 function"},
{(const void*)g1300, "stationrest.js:49 function"}, {(const void*)w1300, "stationrest.js:49 function"},
{(const void*)g1305, "stationrest.js:51 function"}, {(const void*)w1305, "stationrest.js:51 function"},
{(const void*)g1318, "stationrest.js:57 function"}, {(const void*)w1318, "stationrest.js:57 function"},
{(const void*)w1334, "stationrest.js:63 function"},
{(const void*)w1351, "stationrest.js:71 function"},
{(const void*)w1409, "stationmoonrest.js:41 function"},
{(const void*)g1500, "stationmoon.js:35 function"}, {(const void*)w1500, "stationmoon.js:35 function"},
{(const void*)w1502, "stationmoon.js:35 function"},
{(const void*)f1507, "stationway.js:13 foot"},
{(const void*)w1590, "bodylight.js:19 function"},
{(const void*)f1599, "bodylight.js:54 pic3"},
{(const void*)f1637, "carart.js:1220 edge5"},
{(const void*)w1651, "carart.js:1236 arc"},
{(const void*)f1738, "carart.js:1446 rag"},
{(const void*)w1764, "cloudpaint.js:191 f3"},
{(const void*)f1769, "skylight.js:15 rays"},
{(const void*)w1829, "shopwrecks.js:31 function"},
{(const void*)f1853, "roadcut.js:21 shape11"},
{(const void*)f1856, "roadcut.js:26 thick"},
{(const void*)f1878, "groundwork.js:16 Y"},
{(const void*)w1912, "roadpaint.js:41 function"},
{(const void*)f2029, "lightview.js:32 tailGlow"},
{(const void*)w2095, "roadview.js:406 function"},
{(const void*)w2186, "roadview.js:563 function"},
{(const void*)w2223, "roadview.js:662 function"},
{(const void*)f2229, "roadview.js:670 at15"},
{(const void*)f2296, "roadview.js:783 climb"},
{(const void*)f2329, "roadview.js:201 beamOf"},
{(const void*)f2337, "roadview.js:205 airy2"}, {(const void*)w2337, "roadview.js:205 airy2"},
{(const void*)w2354, "roadview.js:217 function"},
{(const void*)w2374, "roadview.js:303 function"},
{(const void*)w2379, "roadview.js:304 function"},
{(const void*)w2421, "roadview.js:771 function"},
{(const void*)w2428, "roadview.js:780 function"},
{(const void*)f2511, "nevadaview.js:95 r"},
{(const void*)w2547, "nevadaview.js:315 function"},
{(const void*)w2627, "nevadaland.js:162 function"},
{(const void*)w2741, "africaview.js:97 function"},
{(const void*)w2749, "africaview.js:110 function"},
{(const void*)w2810, "asiaview.js:91 function"},
{(const void*)f2918, "asiaplaces.js:104 r"}, {(const void*)w2918, "asiaplaces.js:104 r"},
{(const void*)w3045, "floridaview.js:346 function"},
{(const void*)w3323, "mooncity.js:231 function"},
{(const void*)f3470, "dreamview.js:173 house5"},
{(const void*)f3507, "japankit.js:170 h4"},
{(const void*)f3519, "japantokyo.js:12 street5"},
{(const void*)w3592, "japantokyo.js:164 function"},
{(const void*)f3698, "japansights.js:68 flag2"},
{(const void*)f3867, "bridges.js:49 W9"},
{(const void*)w3972, "roofs.js:97 function"},
{(const void*)f3991, "gallery.js:15 lo"}, {(const void*)w3991, "gallery.js:15 lo"},
{(const void*)f4091, "sites.js:312 along3"},
{(const void*)w4270, "form3.js:120 function"},
{(const void*)f4392, "lineup.js:42 bone2"},
{(const void*)w4429, "meet.js:10 across"},
{(const void*)f4525, "tokyo.js:31 deck2"},
{(const void*)f4599, "skin.js:18 px3"},
{(const void*)w4644, "solid.js:12 function"},
{(const void*)w4728, "solid.js:75 f3"},
{(const void*)f4765, "solid.js:93 N8"},
{(const void*)w4842, "traffic.js:52 function"},
{(const void*)f4859, "traffic.js:336 tail2"},
{(const void*)w4867, "traffic.js:376 function"},
{(const void*)w4878, "traffic.js:519 function"},
{(const void*)w4999, "crash.js:129 function"},
{(const void*)w5175, "builder.js:51 rest"},
{(const void*)w5192, "builder.js:69 ok"},
{(const void*)w5256, "career.js:76 function"},
{(const void*)f5282, "career.js:322 age"},
{(const void*)w5325, "career.js:423 function"},
{(const void*)w5434, "career.js:868 function"},
{(const void*)w5442, "career.js:886 build"},
{(const void*)w5493, "career.js:942 function"},
{(const void*)w5543, "shoprudy.js:35 function"},
{(const void*)w5675, "shopollie.js:73 function"},
{(const void*)f5677, "shopollie.js:89 dim15"},
{(const void*)f5714, "shopollie.js:168 act3"}, {(const void*)w5714, "shopollie.js:168 act3"},
{(const void*)f5719, "shopdrive.js:28 still9"}, {(const void*)w5719, "shopdrive.js:28 still9"},
{(const void*)w5813, "shophome.js:68 function"},
{(const void*)w5814, "shophome.js:69 function"},
{(const void*)w5884, "shopshed.js:165 function"},
{(const void*)w5931, "shopshed.js:226 fx"},
{(const void*)w5984, "shopshed.js:272 fx"},
{(const void*)w5998, "shopshed.js:285 at"},
{(const void*)w6107, "shopacts.js:103 at"},
{(const void*)w6239, "shopbig.js:54 function"},
{(const void*)f6325, "main.js:206 lowAt"},
{(const void*)f6326, "main.js:210 pedal"},
{(const void*)f6388, "shim.js:2 el2"}, {(const void*)w6388, "shim.js:2 el2"},
{(const void*)f6548, "dials2.js:10 kmOf"},
{(const void*)f6606, "dials2.js:152 cut3"},
{(const void*)w6619, "dials2.js:186 max"},
{(const void*)w6669, "dials2.js:320 max"},
{(const void*)w6695, "dials2.js:376 live"},
{(const void*)w6726, "dials2.js:439 function"},
{(const void*)w6736, "dials.js:6 clamp2"},
{(const void*)w6744, "dials.js:30 amp"},
{(const void*)w6842, "dials.js:190 function"},
{(const void*)w6850, "dials.js:205 back"},
{(const void*)w6963, "dials.js:422 function"},
{(const void*)w6980, "dials.js:442 back"},
{(const void*)w6992, "dials.js:453 function"},
{(const void*)w7020, "dials.js:539 lit"},
{(const void*)w7049, "clocks.js:8 parts"},
{(const void*)w7071, "clocks.js:50 on"},
{(const void*)w7074, "clocks.js:60 on"},
{(const void*)w7100, "clocks.js:203 function"},
{(const void*)w7240, "ready.js:26 rgb2"},
{(const void*)w7312, "peoples.js:13 pumpsOf"},
{(const void*)w7398, "germanykit.js:5 snowOn"},
{(const void*)w7431, "form.js:45 scale"},
{(const void*)f7442, "water.js:52 r"},
{(const void*)w7535, "germanchurches.js:32 draw"},
{(const void*)w7547, "germanchurches.js:62 function"},
{(const void*)w7649, "pumproofs.js:40 function"},
{(const void*)f7706, "germanystation.js:95 on13"},
{(const void*)f7719, "alpsview.js:33 X"},
{(const void*)f7724, "alpsview.js:37 at15"},
{(const void*)f7739, "alpsview.js:54 foot8"},
{(const void*)w7773, "alpsview.js:102 cap"},
{(const void*)w7824, "germanysights.js:4 river2"},
{(const void*)w7870, "germanysights.js:99 function"},
{(const void*)w7891, "germanysights.js:133 function"},
{(const void*)w7915, "germanyland.js:7 pit"},
{(const void*)w7931, "germanyland.js:33 hops"},
{(const void*)w8007, "germanyregions.js:8 species"},
{(const void*)w8056, "germanylittles.js:65 cranes"},
{(const void*)w8173, "roadcars.js:84 sledge"},
{(const void*)w8483, "traffic.js:199 function"},
{(const void*)w8544, "figure.js:58 partner"},
{(const void*)w8663, "wildkin.js:92 function"},
{(const void*)w8725, "roadside.js:87 function"},
{(const void*)w8746, "roadyard.js:48 into"},
{(const void*)w8802, "stationkinds.js:21 rows"},
{(const void*)w8817, "stationkinds.js:59 function"},
{(const void*)g8961, "stationwild.js:7 function"}, {(const void*)w8961, "stationwild.js:7 function"},
{(const void*)w9084, "stationway.js:36 deep"},
{(const void*)g9104, "stationlife.js:55 home"}, {(const void*)w9104, "stationlife.js:55 home"},
{(const void*)w9131, "stationlife.js:101 also"},
{(const void*)w9179, "stationlife.js:151 function"},
{(const void*)w9186, "stationlife.js:164 before"},
{(const void*)w9216, "stationlife.js:195 behind"},
{(const void*)w9225, "stationlife.js:205 inside"},
{(const void*)w9311, "stationlife.js:267 smoke"},
{(const void*)w9315, "stationlife.js:267 siren"},
{(const void*)w9319, "stationlife.js:267 kite"},
{(const void*)w9429, "paint.js:94 first"},
{(const void*)w9745, "cloudpaint.js:163 function"},
{(const void*)w9858, "wild.js:29 state"},
{(const void*)w9879, "wild.js:72 gnome"},
{(const void*)w9881, "wild.js:77 yard"},
{(const void*)w9913, "wild.js:134 shelter"},
{(const void*)w9947, "weatherview.js:58 herd"},
{(const void*)w9999, "shopthings.js:18 field"},
{(const void*)w10211, "light.js:32 sunFor"},
{(const void*)w10282, "roadview.js:133 fir"},
{(const void*)w10366, "alpssights.js:71 penstock"},
{(const void*)w10414, "alpsvillage.js:26 function"},
{(const void*)w10425, "alpsvillage.js:57 function"},
{(const void*)w10443, "alpsvillage.js:84 regions3"},
{(const void*)w10580, "alps.js:9 shape6"},
{(const void*)w10587, "alps.js:45 function"},
{(const void*)w10590, "alps.js:45 function"},
{(const void*)w10614, "nevadaview.js:12 pen4"},
{(const void*)w10638, "nevadaview.js:37 head3"},
{(const void*)w10723, "nevadaview.js:270 howl"},
{(const void*)w10767, "nevadaview.js:346 function"},
{(const void*)w10826, "nevadaland.js:143 palmRow"},
{(const void*)w10837, "nevadaland.js:148 function"},
{(const void*)w10854, "nevadaregions.js:8 function"},
{(const void*)w10880, "nevadacanyon.js:29 function"},
{(const void*)w11033, "nevadasights.js:159 grainbins"},
{(const void*)w11131, "nevadalittles.js:116 aspencarving"},
{(const void*)w11144, "nevadalittles.js:129 function"},
{(const void*)f11148, "nevadalittles.js:134 R4"},
{(const void*)w11168, "nevadalittles.js:158 prairiedogs"},
{(const void*)w11211, "nevadacity.js:30 lightball"},
{(const void*)w11275, "nevada.js:65 function"},
{(const void*)f11293, "africaplants.js:17 h4"},
{(const void*)w11343, "africahouses.js:10 floor5"},
{(const void*)w11496, "africaview.js:39 windpump"},
{(const void*)f11575, "stalls.js:22 up6"},
{(const void*)w11660, "asiaview.js:9 function"},
{(const void*)w11752, "asiaview.js:242 function"},
{(const void*)w11794, "asiaview.js:322 petrol"},
{(const void*)w11797, "asiaview.js:327 dogs"},
{(const void*)f11825, "asiaview.js:372 top3"},
{(const void*)w11891, "asiaplaces.js:177 function"},
{(const void*)w11947, "asiaplaces.js:243 palmlorry"},
{(const void*)w12002, "africaplaces.js:138 function"},
{(const void*)w12025, "africaplaces.js:164 claymosque"},
{(const void*)w12129, "africa.js:102 species"},
{(const void*)w12160, "asiabazaar.js:14 soup"},
{(const void*)w12167, "asiabazaar.js:19 function"},
{(const void*)w12246, "asia.js:33 mm"},
{(const void*)w12385, "floridaview.js:214 function"},
{(const void*)w12492, "floridaplaces.js:34 harbour"},
{(const void*)w12522, "floridaplaces.js:161 function"},
{(const void*)w12581, "floridaplaces.js:220 canefire"},
{(const void*)w12628, "floridaplaces.js:270 shellpickers"},
{(const void*)w12675, "floridacity.js:43 front2"},
{(const void*)w12811, "moonstamp.js:33 kept"},
{(const void*)w12879, "moontown.js:52 hives"},
{(const void*)w12897, "moontown.js:68 tower"},
{(const void*)w12972, "mooncity.js:76 balconies"},
{(const void*)w13031, "moonlockview.js:13 seen"},
{(const void*)w13089, "moonsights.js:24 crash"},
{(const void*)w13133, "moonrest.js:9 function"},
{(const void*)w13229, "japankit.js:10 pen6"},
{(const void*)w13417, "japanplaces.js:36 dam"},
{(const void*)w13435, "japanplaces.js:51 laketorii"},
{(const void*)w13520, "japanlittles.js:58 stonelantern"},
{(const void*)w13583, "japanlittles.js:117 surfers"},
{(const void*)w13772, "gorge.js:28 function"},
{(const void*)w13778, "gorge.js:63 held3"},
{(const void*)w13911, "portal.js:9 front4"},
{(const void*)w13956, "sites.js:60 sock"},
{(const void*)w14038, "sites.js:162 build"},
{(const void*)w14070, "sites.js:230 function"},
{(const void*)w14094, "mend.js:9 coat2"},
{(const void*)f14182, "moon.js:45 F6"}, {(const void*)w14182, "moon.js:45 F6"},
{(const void*)w14438, "form3.js:11 lum"},
{(const void*)w14715, "scene.js:185 function"},
{(const void*)w14809, "scene.js:282 free4"},
{(const void*)w14859, "scene.js:347 at15"},
{(const void*)f14884, "scene.js:387 pt"},
{(const void*)w15017, "traffic.js:87 back"},
{(const void*)w15174, "traffic.js:363 nose"},
{(const void*)w15201, "traffic.js:421 lamps"},
{(const void*)w15460, "young.js:12 function"},
{(const void*)w15556, "young.js:715 dash"},
{(const void*)w15574, "street.js:16 mirror7"},
{(const void*)w15596, "street.js:246 bonnet"},
{(const void*)w15623, "street.js:484 rear"},
{(const void*)w15628, "street.js:505 function"},
{(const void*)w15761, "cars3.js:338 rear"},
{(const void*)w15956, "out.js:28 rod"},
{(const void*)w16006, "maker.js:25 car3"},
{(const void*)w16094, "moonview.js:47 function"},
{(const void*)w16324, "view.js:132 body"},
{(const void*)w16390, "room.js:68 function"},
{(const void*)w16456, "icons.js:66 door"},
{(const void*)w16516, "cab.js:57 wheelAt"},
{(const void*)w16580, "scene.js:89 function"},
{(const void*)w16677, "scene.js:398 function"},
{(const void*)w16699, "scene.js:518 wants"},
{(const void*)f16717, "scene.js:599 X"},
{(const void*)w16751, "scene.js:663 function"},
{(const void*)w16763, "crash.js:9 function"},
{(const void*)w16850, "strip.js:14 setCar"},
{(const void*)w16977, "garage.js:72 function"},
{(const void*)w16989, "ground.js:6 paved2"},
{(const void*)w17003, "crowd.js:28 expect"},
{(const void*)w17021, "crowd.js:100 greet"},
{(const void*)w17047, "crowd.js:213 play"},
{(const void*)w17177, "surroundlife.js:76 function"},
{(const void*)w17363, "surround.js:61 function"},
{(const void*)w17476, "surround.js:166 function"},
{(const void*)w17481, "surround.js:173 i_"},
{(const void*)w17512, "surround.js:222 function"},
{(const void*)w17520, "surround.js:231 function"},
{(const void*)w17702, "announcer.js:24 keep"},
{(const void*)w17822, "stage.js:28 step"},
{(const void*)w17865, "stage.js:134 one9"},
{(const void*)w17869, "stage.js:144 function"},
{(const void*)w17892, "venue.js:31 room"},
{(const void*)w17932, "venue.js:93 clouds"},
{(const void*)w18000, "venue.js:173 lampPost"},
{(const void*)w18054, "tour.js:19 today"},
{(const void*)f18125, "tour.js:173 side7"},
{(const void*)w18146, "tour.js:200 function"},
{(const void*)w18160, "tour.js:223 function"},
{(const void*)w18171, "tilt.js:10 function"},
{(const void*)f18246, "hello.js:91 at15"},
{(const void*)w18251, "pad.js:14 function"},
{(const void*)w18254, "pad.js:23 clamp29"},
{(const void*)w18414, "story.js:228 only"},
{(const void*)w18464, "story.js:304 ask"},
{(const void*)w18514, "story.js:384 then"},
{(const void*)w18518, "story.js:391 with"},
{(const void*)w18581, "story.js:509 function"},
{(const void*)w18603, "career.js:21 pick4"},
{(const void*)w18642, "career.js:189 function"},
{(const void*)w18875, "career.js:556 buy"},
{(const void*)w19035, "career.js:960 whoHas"},
{(const void*)w19143, "career.js:1039 function"},
{(const void*)w19284, "shoprudy.js:69 function"},
{(const void*)w19297, "shoprudy.js:73 function"},
{(const void*)w19305, "shopmarta.js:1 lifting"},
{(const void*)w19379, "shopollie.js:1 BEAM"},
{(const void*)w19421, "shopunder.js:23 function"},
{(const void*)w19441, "shopollie.js:39 under10"},
{(const void*)w19552, "shopollie.js:183 at"},
{(const void*)w19631, "shopdrive.js:59 function"},
{(const void*)w19665, "shophome.js:8 function"},
{(const void*)w19721, "shophome.js:94 function"},
{(const void*)w19845, "shopshed.js:72 function"},
{(const void*)w19850, "shopshed.js:80 state"},
{(const void*)w19995, "shoplife.js:25 function"},
{(const void*)w20001, "shoplife.js:28 function"},
{(const void*)w20016, "shoplife.js:31 function"},
{(const void*)w20033, "shoplife.js:36 function"},
{(const void*)w20200, "shop.js:48 function"},
{(const void*)w20338, "shopdeal.js:42 back"},
{(const void*)w20377, "shopdeal.js:107 play"},
{(const void*)w20413, "shopfilm.js:26 go"},
{(const void*)w20461, "firstplaces.js:30 base"},
{(const void*)w20466, "firstplaces.js:47 cloth3"},
{(const void*)w20514, "firstplaces.js:122 function"},
{(const void*)f20581, "firstevening.js:89 at15"},
{(const void*)w20832, "weekcard.js:101 back"},
{(const void*)w20865, "weekcard.js:122 back"},
{(const void*)w21110, "storyart.js:100 fence"},
{(const void*)w21150, "storyart.js:121 wetpits"},
{(const void*)w21180, "storyart.js:134 lineday"},
{(const void*)w21197, "storyart.js:141 function"},
{(const void*)w21309, "storyart.js:198 bertnear"},
{(const void*)w21370, "storyart.js:218 live"},
{(const void*)w21379, "storyart.js:221 function"},
{(const void*)w21468, "careerview.js:13 perGal"},
{(const void*)w21506, "careerview.js:101 function"},
{(const void*)w21655, "careerview.js:259 function"},
{(const void*)w21662, "careerview.js:269 function"},
{(const void*)f21750, "main.js:221 slide4"},
{(const void*)w21772, "main.js:254 upUp"},
{(const void*)w21775, "main.js:258 handName"},
{(const void*)w21817, "main.js:287 function"},
{(const void*)w21831, "main.js:296 bUp"},
{(const void*)w21866, "main.js:323 flip3"},
{(const void*)w22004, "main.js:449 function"},
{(const void*)w22023, "main.js:475 paint"},
{(const void*)w22096, "main.js:502 function"},
{(const void*)w22130, "main.js:628 function"},
{(const void*)endOf33, nullptr}};
extern const size_t PLACED33 = sizeof PLACES33 / sizeof(Place);
