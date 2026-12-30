#include "game.hpp"
// lightAt 8597
Value f23(Value i_7162, Value t_7163, Value land_7164) { 
Value C5_7165 = get(i_7162, NM(69), SITE(146)); double u_7166 = Jmod(num(add(Value(Jmod((num(t_7163) - num(get(i_7162, NM(70), SITE(147)))), num(C5_7165))), C5_7165)), num(C5_7165)); double g_7167 = (num(C5_7165) * num(get(i_7162, NM(71), SITE(148)))); double both_7168 = (truthy(({ const Value t232 = ({ Value t223; t223 = ({ const Value t225 = ({ const Value t224 = land_7164; if (t224.none()) goto L222; get(t224, NM(72), SITE(149)); }); if (t225.none()) goto L222; get(t225, NM(73), SITE(150)); }); L222: t223; }); !t232.none() ? t232 : Value((equal(({ Value t227; t227 = ({ const Value t228 = land_7164; if (t228.none()) goto L226; get(t228, NM(49), SITE(151)); }); L226: t227; }), TX(35)) || equal(({ Value t230; t230 = ({ const Value t231 = land_7164; if (t231.none()) goto L229; get(t231, NM(49), SITE(152)); }); L229: t230; }), TX(42)))); })) ? 1.0 : 0.0);
return ((u_7166 < g_7167) ? listed({TX(43), Value((g_7167 - u_7166))}) : ((u_7166 < (g_7167 + 3.0)) ? listed({TX(44), Value(((g_7167 + 3.0) - u_7166))}) : ((u_7166 < (num(C5_7165) - both_7168)) ? listed({TX(45), Value(((num(C5_7165) - both_7168) - u_7166))}) : listed({TX(46), Value((num(C5_7165) - u_7166))}))));
}
// lines 10425
Value w134(const Call& c) { (void)c;   const Value ink_7924 = c.fn->held_()[0]; const double w0_7928 = num(c.fn->held_()[1]); const Value c2_7915 = c.fn->held_()[2]; const Value X_7926 = c.fn->held_()[3]; const Value Y_7927 = c.fn->held_()[4]; const Value col_7931 = c.fn->held_()[5]; const Value x_7922 = c.fn->held_()[6]; Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_7920 = num(c.fn->held_()[8]); const Value dir_7921 = c.fn->held_()[9]; const double y_7923 = num(c.fn->held_()[10]); const Value mat5_7925 = c.fn->held_()[11];  Value l_7950 = c[0]; Value t1206 = c[1]; if (t1206.undef()) t1206 = ink_7924; Value q2_7951 = t1206; Value t1207 = c[2]; if (t1207.undef()) t1207 = Value(w0_7928); Value w_7952 = t1207; 
(void)({ const Value t1208 = c2_7915; invoke(t1208, NM(159), SITE(807), nullptr, uint32_t(0)); });
for (Walk t1209(l_7950); t1209.next();) { Value p_7953 = t1209.now();
{ double i_7954 = 0.0;
for (; ({ double t1211 = i_7954; less(Value(t1211), lengthOf(p_7953, SITE(808)), 0); }); (i_7954 = (i_7954 + 1.0))) {
(void)({ const Value t1212 = c2_7915; const Value t1213 = element(t1212, (truthy(i_7954) ? TX(102) : TX(103))); ({ const Value t1214[] = {f127(element(element(p_7953, i_7954), 0.0), x_7922, ox_7932, m3_7920, dir_7921), Value(f128(element(element(p_7953, i_7954), 1.0), y_7923, m3_7920))}; call(t1213, t1212, t1214, uint32_t(2)); }); });
} }
}
(void)({ const Value t1215 = f129(q2_7951, mat5_7925); set(c2_7915, NM(158), t1215, SITE(809)); t1215; });
(void)({ const Value t1216 = w_7952; set(c2_7915, NM(162), t1216, SITE(810)); t1216; });
(void)({ const Value t1217 = c2_7915; invoke(t1217, NM(163), SITE(811), nullptr, uint32_t(0)); });
return undefined;
}
// box10 15045
Value f261(double x_9119, double y_9120, Value u_9121, double v_9122, Value q2_9123, double up6_9124, Value P14_9090, Value a2_9091, Value b_9092, Value K_9089, Value L3_9098, double on13_9100) { 
if ((less(u_9121, Value(0.02), 1) && (v_9122 > 0.02))) {
(void)({ const Value t3686 = P14_9090; ({ const Value t3687[] = {add(a2_9091, Value(x_9119)), add(b_9092, Value(y_9120)), u_9121, Value(v_9122), f258(q2_9123, up6_9124, K_9089, L3_9098, on13_9100), Value(false)}; invoke(t3686, NM(82), SITE(2328), t3687, uint32_t(6)); }); });
}
return undefined;
}
// function 25288
Value w548(const Call& c) { (void)c;   const Value kit5_10843 = c.fn->held_()[0]; const Value o_10813 = c.fn->held_()[1]; const double R02_10856 = num(c.fn->held_()[2]); const Value skin3_10833 = c.fn->held_()[3]; const Value tint4_10818 = c.fn->held_()[4];   
return f553(kit5_10843, o_10813, R02_10856, skin3_10833, tint4_10818);
}
// pretzel 25639
Value w570(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_10977 = c.fn->held_()[0]; const Value c2_10974 = c.fn->held_()[1]; const Value x_10985 = c.fn->held_()[2]; const Value y_10986 = c.fn->held_()[3];   
(void)({ const Value t7824 = ({ const Value t7823[] = {TX(353)}; call(tint4_10977, undefined, t7823, uint32_t(1)); }); set(c2_10974, NM(158), t7824, SITE(5319)); t7824; });
(void)({ const double t7825 = 0.035; set(c2_10974, NM(162), Value(t7825), SITE(5320)); t7825; });
(void)({ const Value t7826 = c2_10974; invoke(t7826, NM(159), SITE(5321), nullptr, uint32_t(0)); });
(void)({ const Value t7827 = c2_10974; ({ const Value t7828[] = {add(x_10985, Value(0.03)), add(y_10986, Value(0.08)), Value(0.06), Value(0.0), Value(G.TAU15_843)}; invoke(t7827, NM(175), SITE(5322), t7828, uint32_t(5)); }); });
(void)({ const Value t7829 = c2_10974; ({ const Value t7830[] = {Value((num(x_10985) - 0.02)), add(y_10986, Value(0.03))}; invoke(t7829, NM(166), SITE(5323), t7830, uint32_t(2)); }); });
(void)({ const Value t7831 = c2_10974; ({ const Value t7832[] = {add(x_10985, Value(0.08)), add(y_10986, Value(0.1))}; invoke(t7831, NM(165), SITE(5324), t7832, uint32_t(2)); }); });
(void)({ const Value t7833 = c2_10974; invoke(t7833, NM(163), SITE(5325), nullptr, uint32_t(0)); });
return undefined;
}
// tray 25825
Value w621(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3];   
(void)({ double t8029 = (num(x_10985) - 0.1); Value t8030 = add(y_10986, Value(0.03)); f555(Value(t8029), t8030, 0.4, 0.03, ({ const Value t8028[] = {TX(81)}; call(tint4_10977, undefined, t8028, uint32_t(1)); }), undefined, area5_10980); });
for (Walk t8031(listed({Value((-0.04)), Value(0.08), Value(0.2)})); t8031.next();) { Value a2_11034 = t8031.now();
(void)({ Value t8033 = add(x_10985, a2_11034); Value t8034 = add(y_10986, Value(0.06)); f555(t8033, t8034, 0.06, 0.1, ({ const Value t8032[] = {TX(404)}; call(tint4_10977, undefined, t8032, uint32_t(1)); }), Value(false), area5_10980); });
}
return undefined;
}
// probe 25877
Value w633(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value disc_10981 = c.fn->held_()[3]; const Value it_10987 = c.fn->held_()[4]; const Value line8_10978 = c.fn->held_()[5]; const Value c2_10974 = c.fn->held_()[6]; const Value w_10975 = c.fn->held_()[7];   
(void)({ Value t8107 = listed({listed({Value((num(x_10985) - 0.05)), y_10986}), listed({add(x_10985, Value(0.2)), Value((num(y_10986) - 0.06))})}); f556(t8107, 0.02, ({ const Value t8106[] = {TX(395)}; call(tint4_10977, undefined, t8106, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ const Value t8108[] = {Value((num(x_10985) - 0.05)), y_10986, Value(0.03), it_10987, Value(false)}; call(disc_10981, undefined, t8108, uint32_t(5)); });
return undefined;
}
// crate 25904
Value w642(const Call& c) { (void)c;   const Value S37_10982 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value disc_10981 = c.fn->held_()[3]; const Value o_10983 = c.fn->held_()[4]; const Value area5_10980 = c.fn->held_()[5];   
(void)({ Value t8144 = add(element(S37_10982, 0.0), Value(0.1)); double t8145 = (num(y_10986) - 0.04); f555(t8144, Value(t8145), 0.46, 0.28, ({ const Value t8143[] = {TX(429)}; call(tint4_10977, undefined, t8143, uint32_t(1)); }), undefined, area5_10980); });
{ double i_11044 = 0.0;
for (; (i_11044 < 4.0); (i_11044 = (i_11044 + 1.0))) {
(void)({ const Value t8147[] = {({ Value t8148 = add(element(S37_10982, 0.0), Value(0.17)); add(t8148, Value((i_11044 * 0.1))); }), add(y_10986, Value(0.26)), Value(0.055), ({ const Value t8149[] = {({ const Value t8151 = get(o_10983, NM(149), SITE(5362)); truthy(t8151) ? t8151 : ({ Value t8150 = listed({TX(406), TX(430)}); element(t8150, double(i32(i_11044) & i32(1.0))); }); })}; call(tint4_10977, undefined, t8149, uint32_t(1)); }), Value(false)}; call(disc_10981, undefined, t8147, uint32_t(5)); });
} }
return undefined;
}
// n 31771
Value w959(const Call& c) { (void)c;     Value S37_12986 = c[0]; 
return ({ const Value t14676 = S37_12986; ({ const Value t14677[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t14676, NM(919), SITE(9338), t14677, uint32_t(3)); }); });
}
// function 32073
static Sleeper g1003(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13077 = c[0]; 
Value l_13078 = ({ const Value t15300[] = {S37_13077, Value(function(w1004, "", 1, {}, 2)), ({ const Value t15301 = S37_13077; ({ const Value t15302[] = {Value(2.0), Value(3.0)}; invoke(t15301, NM(919), SITE(9779), t15302, uint32_t(2)); }); }), TX(12), Value(1.0)}; call(G.group_1107, undefined, t15300, uint32_t(5)); });
(void)({ const Value t15303 = l_13078; ({ const Value t15304[] = {Value(function(w1005, "", 1, {}, 2))}; invoke(t15303, NM(21), SITE(9780), t15304, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15305 = S37_13077; ({ Arr* t15306 = array(1); spread(t15306, ({ const Value t15307 = l_13078; ({ const Value t15308[] = {Value(function(w1006, "", 2, {S37_13077}, 2))}; invoke(t15307, NM(16), SITE(9781), t15308, uint32_t(1)); }); })); const Value t15306r = invoke(t15305, NM(270), SITE(9782), t15306->a, uint32_t(t15306->n)); keep(t15306); t15306r; }); })});
Value b_13079 = ({ const Value t15309 = S37_13077; ({ const Value t15310[] = {({ const Value t15311 = S37_13077; ({ const Value t15312[] = {TX(886), TX(671), TX(907)}; invoke(t15311, NM(919), SITE(9783), t15312, uint32_t(3)); }); }), TX(9)}; invoke(t15309, NM(920), SITE(9784), t15310, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15313 = b_13079; ({ const Value t15314[] = {add(get(S37_13077, NM(7), SITE(9785)), Value(1.1)), get(S37_13077, NM(108), SITE(9786))}; invoke(t15313, NM(918), SITE(9787), t15314, uint32_t(2)); }); })});
(void)({ const double t15315 = (-1.0); set(b_13079, NM(114), Value(t15315), SITE(9788)); t15315; });
(void)(co_await Each{({ const Value t15316 = S37_13077; ({ const Value t15317[] = {({ const Value t15318 = b_13079; ({ const Value t15319[] = {TX(1025), Value(2.6)}; invoke(t15318, NM(922), SITE(9789), t15319, uint32_t(2)); }); }), ({ const Value t15320 = element(l_13078, 0.0); ({ const Value t15321[] = {TX(919), Value(2.6), made(SHAPE(183), {Value(1.0)})}; invoke(t15320, NM(922), SITE(9790), t15321, uint32_t(3)); }); })}; invoke(t15316, NM(270), SITE(9791), t15317, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15322 = b_13079; ({ const Value t15323[] = {TX(180), Value(2.0), made(SHAPE(104), {TX(321)})}; invoke(t15322, NM(922), SITE(9792), t15323, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15324 = S37_13077; ({ Arr* t15325 = array(2); t15325->push(({ const Value t15326 = b_13079; ({ const Value t15327[] = {TX(1025), Value(3.0)}; invoke(t15326, NM(922), SITE(9793), t15327, uint32_t(2)); }); })); spread(t15325, ({ const Value t15328 = l_13078; ({ const Value t15329[] = {Value(function(w1007, "", 1, {}, 2))}; invoke(t15328, NM(16), SITE(9794), t15329, uint32_t(1)); }); })); const Value t15325r = invoke(t15324, NM(270), SITE(9795), t15325->a, uint32_t(t15325->n)); keep(t15325); t15325r; }); })});
(void)({ const Value t15330 = S37_13077; ({ const Value t15331[] = {({ const Value t15332 = b_13079; ({ const Value t15333[] = {Value(1.0)}; invoke(t15332, NM(924), SITE(9796), t15333, uint32_t(1)); }); })}; invoke(t15330, NM(317), SITE(9797), t15331, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15334 = S37_13077; ({ Arr* t15335 = array(1); spread(t15335, ({ const Value t15336 = l_13078; ({ const Value t15337[] = {Value(function(w1008, "", 1, {}, 2))}; invoke(t15336, NM(16), SITE(9798), t15337, uint32_t(1)); }); })); const Value t15335r = invoke(t15334, NM(270), SITE(9799), t15335->a, uint32_t(t15335->n)); keep(t15335); t15335r; }); })});
co_return undefined;
}
Value w1003(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1003(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33765
static Sleeper g1230(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13561 = c.fn->held_()[0]; const Value k_13563 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18994 = S37_13561; ({ const Value t18995[] = {Value(1.6)}; invoke(t18994, NM(856), SITE(12312), t18995, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18996 = k_13563; ({ const Value t18997[] = {Value(1.0), made(SHAPE(181), {Value(1.2)})}; invoke(t18996, NM(924), SITE(12313), t18997, uint32_t(2)); }); })});
co_return undefined;
}
Value w1230(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1230(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34110
Value w1271(const Call& c) { (void)c;     Value a2_13677 = c[0]; 
return ({ const Value t19624 = a2_13677; ({ const Value t19625[] = {Value((-1.0))}; invoke(t19624, NM(924), SITE(12679), t19625, uint32_t(1)); }); });
}
// function 34458
Value w1309(const Call& c) { (void)c;   const Value S37_13785 = c.fn->held_()[0];  Value a2_13792 = c[0]; 
return ({ const Value t20432 = a2_13792; ({ const Value t20433[] = {get(a2_13792, NM(504), SITE(13217)), get(S37_13785, NM(108), SITE(13218))}; invoke(t20432, NM(918), SITE(13219), t20433, uint32_t(2)); }); });
}
// wall4 41619
Value f1554(double dx_15036, double dy_15037, Value f3_15038, double v_15039, Value c2_15011, Value A3_15013, Value q2_15012) { if (missing(v_15039)) v_15039 = 1.0; 
(void)({ const Value t24931 = c2_15011; invoke(t24931, NM(31), SITE(16338), nullptr, uint32_t(0)); });
(void)({ const double t24932 = (num(A3_15013) * v_15039); set(c2_15011, NM(45), Value(t24932), SITE(16339)); t24932; });
(void)({ const Value t24933 = c2_15011; ({ const Value t24934[] = {Value(dx_15036), Value(dy_15037)}; invoke(t24933, NM(180), SITE(16340), t24934, uint32_t(2)); }); });
(void)({ const Value t24935 = f3_15038; set(c2_15011, NM(25), t24935, SITE(16341)); t24935; });
(void)({ const Value t24936 = c2_15011; ({ const Value t24937[] = {get(q2_15012, NM(112), SITE(16342)), TX(207)}; invoke(t24936, NM(161), SITE(16343), t24937, uint32_t(2)); }); });
(void)({ const Value t24938 = c2_15011; invoke(t24938, NM(38), SITE(16344), nullptr, uint32_t(0)); });
return undefined;
}
// f3 44393
Value f1605(Value r_15416, Value w_15417, double c2_15413, double s2_15414) { 
return listed({Value(({ double t25665 = (num(r_15416) * c2_15413); (t25665 - (num(w_15417) * s2_15414)); })), Value(({ double t25666 = (num(r_15416) * s2_15414); (t25666 + (num(w_15417) * c2_15413)); }))});
}
// function 44634
Value w1618(const Call& c) { (void)c;     Value e_15515 = c[0]; 
return element(e_15515, 1.0);
}
// function 44649
Value w1624(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_15504 = c.fn->held_()[0]; const Value k_15527 = c.fn->held_()[1]; const Value K_15506 = c.fn->held_()[2]; const Value z_15528 = c.fn->held_()[3]; const Value d_15498 = c.fn->held_()[4]; const Value real3_15529 = c.fn->held_()[5]; const Value ax2_15500 = c.fn->held_()[6]; const Value S37_15507 = c.fn->held_()[7];  Value t_15532 = c[0]; Value n3_15533 = c[1]; 
if (truthy(({ Value t25859; t25859 = ({ const Value t25860 = element(get(V3_15504, NM(924), SITE(16934)), k_15527); if (t25860.none()) goto L25858; ({ const Value t25861[] = {n3_15533}; invoke(t25860, NM(57), SITE(16935), t25861, uint32_t(1)); }); }); L25858: t25859; }))) {
return undefined;
}
Value q2_15534 = element(K_15506, add(z_15528, n3_15533));
if (truthy(({ const bool t25863 = !truthy(q2_15534); t25863 ? Value(t25863) : ({ const Value t25862 = get(d_15498, NM(271), SITE(16936)); !truthy(t25862) ? t25862 : Value(!equal(get(q2_15534, NM(56), SITE(16937)), TX(203))); }); }))) {
return ({ const Value t25864 = real3_15529; ({ const Value t25865[] = {t_15532}; invoke(t25864, NM(2), SITE(16938), t25865, uint32_t(1)); }); });
}
if (equal(get(q2_15534, NM(56), SITE(16939)), TX(1441))) {
{
Value P14_15535 = construct(G.Points_1223, nullptr, uint32_t(0));
(void)f1570(P14_15535, t_15532, ax2_15500, undefined);
(void)({ const Value t25866 = get(S37_15507, NM(1036), SITE(16940)); ({ const Value t25867[] = {made(SHAPE(309), {get(P14_15535, NM(270), SITE(16941)), get(q2_15534, NM(135), SITE(16942)), get(q2_15534, NM(1025), SITE(16943))})}; invoke(t25866, NM(2), SITE(16944), t25867, uint32_t(1)); }); });
}
} else {
if (!equal(get(q2_15534, NM(56), SITE(16945)), TX(203))) {
{
Value P14_15536 = construct(G.Points_1223, nullptr, uint32_t(0));
(void)f1570(P14_15536, t_15532, ax2_15500, undefined);
Value y_15537 = ({ const Value t25869 = ({ const Value t25868 = get(P14_15536, NM(270), SITE(16946)); invoke(t25868, NM(637), SITE(16947), nullptr, uint32_t(0)); }); ({ const Value t25870[] = {Value(function(w1625, "", 1, {}, 2))}; invoke(t25869, NM(16), SITE(16948), t25870, uint32_t(1)); }); });
(void)({ const Value t25871 = element(S37_15507, get(q2_15534, NM(56), SITE(16949))); ({ const Value t25872[] = {made(SHAPE(310), {f1614(t_15532, ax2_15500), ({ const Value t25873 = global(NM(14), SITE(16950)); ({ Arr* t25874 = array(1); spread(t25874, y_15537); const Value t25874r = invoke(t25873, NM(287), SITE(16951), t25874->a, uint32_t(t25874->n)); keep(t25874); t25874r; }); }), ({ const Value t25875 = global(NM(14), SITE(16952)); ({ Arr* t25876 = array(1); spread(t25876, y_15537); const Value t25876r = invoke(t25875, NM(288), SITE(16953), t25876->a, uint32_t(t25876->n)); keep(t25876); t25876r; }); })})}; invoke(t25871, NM(2), SITE(16954), t25872, uint32_t(1)); }); });
}
}
}
return undefined;
}
// drawCar 44784
Value f1633(Value ctx_15557, Value i_15558, Value x_15559, Value y_15560, Value k_15561, Value o_15562) { Globals& G = *now_; if (missing(o_15562)) o_15562 = Value(object()); 
Value a2_15563 = element(G.ART_1313, i_15558); Value d_15564 = element(G.D3_1291, i_15558);
if (!truthy(a2_15563)) {
return undefined;
}
Value p_15565 = f1613(i_15558); Value dir_15566 = ({ const Value t25883 = get(o_15562, NM(114), SITE(16964)); truthy(t25883) ? t25883 : Value(1.0); }); double px3_15567 = (num(lengthOf(a2_15563, SITE(16965))) * num(k_15561)); bool auto3_15568 = (looseEqual(get(o_15562, NM(1085), SITE(16966)), null) || equal(get(o_15562, NM(1085), SITE(16967)), TX(1442))); double size2_15569 = (truthy(get(a2_15563, NM(371), SITE(16968))) ? (px3_15567 * 1.8) : px3_15567); Value lv_15570 = (auto3_15568 ? Value(((size2_15569 < 28.0) ? 0.0 : ((size2_15569 < 230.0) ? 1.0 : 2.0))) : get(o_15562, NM(1085), SITE(16969))); double fin_15571 = (auto3_15568 ? Jmin(1.0, Jmax(0.0, ((size2_15569 - 28.0) / 20.0))) : 1.0); double fin2_15572 = (auto3_15568 ? Jmin(1.0, Jmax(0.0, ((size2_15569 - 230.0) / 60.0))) : 1.0);
bool bare6_15573 = equal(get(o_15562, NM(161), SITE(16970)), TX(1443)); Value P14_15574 = (truthy(({ const Value t25884 = get(o_15562, NM(267), SITE(16972)); !truthy(t25884) ? t25884 : Value(!bare6_15573); })) ? get(o_15562, NM(267), SITE(16971)) : null); Value tone3_15575 = ({ const Value t25885 = get(o_15562, NM(284), SITE(16973)); truthy(t25885) ? t25885 : Value(function(w1634, "", 1, {}, 2)); }); Value ink_15576 = ({ const Value t25886 = get(o_15562, NM(48), SITE(16974)); truthy(t25886) ? t25886 : G.INK2_1285; }); Value fill_15577 = (truthy(P14_15574) ? ({ const Value t25887[] = {get(P14_15574, NM(128), SITE(16975))}; call(tone3_15575, undefined, t25887, uint32_t(1)); }) : ({ const Value t25889 = get(o_15562, NM(161), SITE(16976)); truthy(t25889) ? t25889 : (truthy(get(o_15562, NM(1086), SITE(16978))) ? ({ const Value t25888[] = {G.FILL_1286, get(o_15562, NM(1086), SITE(16977)), Value(0.3)}; call(G.mix5_1316, undefined, t25888, uint32_t(3)); }) : G.FILL_1286); })); Value lum2_15578 = (truthy(P14_15574) ? ({ const Value t25890[] = {get(P14_15574, NM(128), SITE(16979))}; call(G.lumOf_1328, undefined, t25890, uint32_t(1)); }) : Value(0.0)); Value sun_15579 = (truthy(P14_15574) ? ({ const Value t25891[] = {TX(265)}; call(tone3_15575, undefined, t25891, uint32_t(1)); }) : TX(265)); Value pale2_15580 = (truthy(P14_15574) ? ({ const Value t25892[] = {G.INK2_1285}; call(tone3_15575, undefined, t25892, uint32_t(1)); }) : ink_15576); bool tiny_15581 = (!truthy(lv_15570) && (px3_15567 < 26.0)); double W8_15582 = (truthy(get(o_15562, NM(1034), SITE(16981))) ? 0.85 : (auto3_15568 ? (equal(lv_15570, Value(2.0)) ? (1.2 + (0.3 * fin2_15572)) : Jmax((tiny_15581 ? 0.6 : 0.7), Jmin(1.2, (0.7 + (((truthy(get(a2_15563, NM(371), SITE(16980))) ? (px3_15567 * 1.3) : px3_15567) - 34.0) / 80.0))))) : (equal(lv_15570, Value(2.0)) ? 1.5 : (truthy(lv_15570) ? Jmax(0.95, Jmin(1.2, (px3_15567 / 85.0))) : Jmax((tiny_15581 ? 0.6 : 0.7), Jmin(1.1, (px3_15567 / 55.0))))))); double u_15583 = (num(k_15561) / 100.0); Value roll4_15584 = ({ const Value t25893 = get(o_15562, NM(544), SITE(16982)); truthy(t25893) ? t25893 : Value(0.0); });
(void)({ const Value t25894 = ctx_15557; invoke(t25894, NM(31), SITE(16983), nullptr, uint32_t(0)); });
(void)({ const Value t25895 = ctx_15557; const Value t25897 = get(t25895, NM(45), SITE(16984)); const double t25898 = (num(t25897) * num(({ const Value t25899 = get(o_15562, NM(609), SITE(16985)); !t25899.none() ? t25899 : Value(1.0); }))); set(t25895, NM(45), Value(t25898), SITE(16986)); t25898; });
(void)({ const Value t25900 = ctx_15557; ({ const Value t25901[] = {x_15559, y_15560}; invoke(t25900, NM(180), SITE(16987), t25901, uint32_t(2)); }); });
(void)({ const Value t25902 = ctx_15557; ({ const Value t25903[] = {Value((num(dir_15566) * u_15583)), Value((-u_15583))}; invoke(t25902, NM(155), SITE(16988), t25903, uint32_t(2)); }); });
if (truthy(get(o_15562, NM(1087), SITE(16989)))) {
{
double h4_15626 = (num(get(element(get(a2_15563, NM(583), SITE(16990)), 0.0), NM(126), SITE(16991))) * 100.0);
(void)({ const Value t25904 = ctx_15557; ({ const Value t25905[] = {Value(0.0), Value(h4_15626)}; invoke(t25904, NM(180), SITE(16992), t25905, uint32_t(2)); }); });
(void)({ const Value t25906 = ctx_15557; ({ const Value t25907[] = {get(o_15562, NM(1087), SITE(16993))}; invoke(t25906, NM(556), SITE(16994), t25907, uint32_t(1)); }); });
(void)({ const Value t25908 = ctx_15557; ({ const Value t25909[] = {Value(0.0), Value((-h4_15626))}; invoke(t25908, NM(180), SITE(16995), t25909, uint32_t(2)); }); });
}
}
(void)({ const Value t25911 = ({ const Value t25910 = TX(82); set(ctx_15557, NM(157), t25910, SITE(16996)); t25910; }); set(ctx_15557, NM(156), t25911, SITE(16997)); t25911; });
Value base10_15585 = get(ctx_15557, NM(45), SITE(16998));
const Value t25914 = listOf(({ const Value t25913 = get(d_15564, NM(271), SITE(16999)); truthy(t25913) ? t25913 : listed({get(d_15564, NM(428), SITE(17000)), ({ const Value t25912[] = {i_15558}; call(G.lowOf_1322, undefined, t25912, uint32_t(1)); })}); })); Value topL_15588 = element(t25914, 0.0); Value footL_15589 = element(t25914, 1.0); Value edge5_15590 = ((!truthy(P14_15574) || bare6_15573) ? ink_15576 : ({ const Value t25915 = Value(function(w1637, "", 0, {ctx_15557, topL_15588, footL_15589, fill_15577, pale2_15580, lum2_15578}, 2)); call(t25915, undefined, nullptr, uint32_t(0)); }));
Value roof4_15591 = (truthy(({ const Value t25919 = ({ const Value t25918 = ({ const Value t25917 = P14_15574; !truthy(t25917) ? t25917 : get(P14_15574, NM(13), SITE(17002)); }); !truthy(t25918) ? t25918 : Value(!truthy(get(P14_15574, NM(1088), SITE(17003)))); }); !truthy(t25919) ? t25919 : Value(!bare6_15573); })) ? ({ const Value t25916[] = {get(P14_15574, NM(13), SITE(17001))}; call(tone3_15575, undefined, t25916, uint32_t(1)); }) : fill_15577); Value lit6_15592 = ((!truthy(P14_15574) || bare6_15573) ? Value(array()) : listed({listed({Value(0.0), Value(1.0), Value(1.0), roof4_15591, sun_15579, Value(0.0)})}));
if (truthy(({ const Value t25921 = ({ const Value t25920 = lengthOf(lit6_15592, SITE(17004)); !truthy(t25920) ? t25920 : get(o_15562, NM(204), SITE(17005)); }); !truthy(t25921) ? t25921 : Value(less(get(get(o_15562, NM(204), SITE(17006)), NM(135), SITE(17007)), Value(0.03), 1)); }))) {
(void)({ const Value t25922 = lit6_15592; ({ const Value t25923[] = {listed({Value((num(get(get(o_15562, NM(204), SITE(17008)), NM(7), SITE(17009))) * num(dir_15566))), get(get(o_15562, NM(204), SITE(17010)), NM(8), SITE(17011)), get(get(o_15562, NM(204), SITE(17012)), NM(135), SITE(17013)), roof4_15591, get(get(o_15562, NM(204), SITE(17014)), NM(128), SITE(17015)), Value(1.0)})}; invoke(t25922, NM(2), SITE(17016), t25923, uint32_t(1)); }); });
}


Value rgb10_15595 = ({ const Value t25928 = ({ const Value t25926 = ({ const Value t25924 = sun_15579; ({ const Value t25925[] = {regex(TX(1444), "gi")}; invoke(t25924, NM(1045), SITE(17017), t25925, uint32_t(1)); }); }); ({ const Value t25927[] = {Value(function(w1642, "", 1, {}, 2))}; invoke(t25926, NM(16), SITE(17018), t25927, uint32_t(1)); }); }); ({ const Value t25929[] = {TX(1)}; invoke(t25928, NM(17), SITE(17019), t25929, uint32_t(1)); }); }); Value grey_15596 = (truthy(P14_15574) ? ({ const Value t25930[] = {TX(1445)}; call(tone3_15575, undefined, t25930, uint32_t(1)); }) : ink_15576); Value rubber_15597 = (!truthy(P14_15574) ? ink_15576 : Value(function(w1643, "", 1, {ctx_15557, tone3_15575}, 2)));











if (!equal(ctx_15557, G.onto2_1294)) {
{
(void)(G.onto2_1294 = ctx_15557);
(G.canvas_1295 = (G.canvas_1295 + 1.0));
}
}
Value night11_15610 = ({ Value t25932 = (truthy(P14_15574) ? ({ const Value t25931[] = {TX(544)}; call(tone3_15575, undefined, t25931, uint32_t(1)); }) : TX(2)); add(t25932, Value(G.canvas_1295)); }); Value inked2_15612 = (truthy(P14_15574) ? grey_15596 : ink_15576);

Value lean5_15614 = ({ Value t25936 = ({ const Value t25933 = get(o_15562, NM(169), SITE(17020)); truthy(t25933) ? t25933 : Value(0.0); }); add(t25936, Value(({ Value t25935 = get(a2_15563, NM(769), SITE(17021)); (num(t25935) * (1.0 - num(({ const Value t25934 = get(o_15562, NM(1003), SITE(17022)); truthy(t25934) ? t25934 : Value(0.0); })))); }))); });





Value wheel5_15622 = Value(function(w1685, "wheel5", 2, {o_15562, ctx_15557, roll4_15584, dir_15566, p_15565, lv_15570, Value(W8_15582), Value(u_15583), base10_15585, P14_15574, rubber_15597, ink_15576, tone3_15575, Value(fin2_15572), a2_15563, Value(bare6_15573), Value(tiny_15581)}, 2));

if (({ Value t25937 = get(o_15562, NM(295), SITE(17023)); !equal(t25937, ({ 0.0; undefined; })); })) {
{
(void)({ Value t25939 = ({ Value t25938 = get(a2_15563, NM(583), SITE(17024)); element(t25938, get(o_15562, NM(295), SITE(17025))); }); f1685(t25939, get(o_15562, NM(295), SITE(17026)), o_15562, ctx_15557, roll4_15584, dir_15566, p_15565, lv_15570, W8_15582, u_15583, base10_15585, P14_15574, rubber_15597, ink_15576, tone3_15575, fin2_15572, a2_15563, bare6_15573, tiny_15581); });
(void)({ const Value t25940 = ctx_15557; invoke(t25940, NM(38), SITE(17027), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t25941 = ctx_15557; invoke(t25941, NM(31), SITE(17028), nullptr, uint32_t(0)); });
(void)f1663(o_15562, ctx_15557, lean5_15614, a2_15563, d_15564);
(void)f1651(get(p_15565, NM(533), SITE(17029)), (W8_15582 * 0.8), 0.6, undefined, P14_15574, fill_15577, base10_15585, ctx_15557, o_15562, lv_15570, d_15564, edge5_15590, grey_15596, ink_15576, u_15583, sun_15579, lum2_15578, topL_15588, footL_15589, rgb10_15595);
(void)({ Value t25942 = get(p_15565, NM(1089), SITE(17030)); f1636(t25942, (bare6_15573 ? null : G.VOID_1289), undefined, undefined, base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
(void)f1662(get(p_15565, NM(1090), SITE(17031)), lv_15570, tiny_15581, o_15562, fin2_15572, fin_15571, bare6_15573, W8_15582, ink_15576, ctx_15557, P14_15574, fill_15577, base10_15585, d_15564, tone3_15575, p_15565, inked2_15612, u_15583, grey_15596, edge5_15590, sun_15579, lum2_15578, topL_15588, footL_15589, rgb10_15595, night11_15610);
(void)({ const Value t25943 = ctx_15557; invoke(t25943, NM(38), SITE(17032), nullptr, uint32_t(0)); });
if (truthy(({ const Value t25944 = lv_15570; !truthy(t25944) ? t25944 : P14_15574; }))) {
for (Walk t25945(get(p_15565, NM(1044), SITE(17033))); t25945.next();) { Value q2_15924 = t25945.now();
(void)f1565(ctx_15557, q2_15924, base10_15585, tone3_15575, !!truthy(get(o_15562, NM(1034), SITE(17034))));
}
} else {
if (truthy(lv_15570)) {
for (Walk t25946(get(p_15565, NM(1044), SITE(17035))); t25946.next();) { Value q2_15925 = t25946.now();
{
(void)({ const Value t25947 = base10_15585; set(ctx_15557, NM(45), t25947, SITE(17036)); t25947; });
(void)({ const Value t25948 = fill_15577; set(ctx_15557, NM(158), t25948, SITE(17037)); t25948; });
(void)({ const double t25949 = (2.0 * num(get(q2_15925, NM(126), SITE(17038)))); set(ctx_15557, NM(162), Value(t25949), SITE(17039)); t25949; });
(void)({ const Value t25950 = ctx_15557; invoke(t25950, NM(159), SITE(17040), nullptr, uint32_t(0)); });
(void)({ const Value t25951 = get(q2_15925, NM(183), SITE(17041)); ({ const Value t25952[] = {Value(function(w1689, "", 2, {ctx_15557}, 2))}; invoke(t25951, NM(21), SITE(17042), t25952, uint32_t(1)); }); });
(void)({ const Value t25953 = ctx_15557; invoke(t25953, NM(163), SITE(17043), nullptr, uint32_t(0)); });
}
}
}
}
if (!equal(get(d_15564, NM(457), SITE(17044)), TX(1446))) {
{
(void)({ Value t25954 = get(p_15565, NM(1075), SITE(17045)); f1636(t25954, (bare6_15573 ? null : G.VOID_1289), undefined, undefined, base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
(void)f1687(a2_15563, wheel5_15622, P14_15574, lv_15570, d_15564, o_15562, ctx_15557, base10_15585, fin_15571);
}
}
(void)({ const Value t25955 = ctx_15557; invoke(t25955, NM(31), SITE(17046), nullptr, uint32_t(0)); });
(void)f1663(o_15562, ctx_15557, lean5_15614, a2_15563, d_15564);
if (!tiny_15581) {
(void)f1651(get(p_15565, NM(553), SITE(17047)), (W8_15582 * 0.9), 0.8, undefined, P14_15574, fill_15577, base10_15585, ctx_15557, o_15562, lv_15570, d_15564, edge5_15590, grey_15596, ink_15576, u_15583, sun_15579, lum2_15578, topL_15588, footL_15589, rgb10_15595);
}
(void)f1662(get(p_15565, NM(1091), SITE(17048)), lv_15570, tiny_15581, o_15562, fin2_15572, fin_15571, bare6_15573, W8_15582, ink_15576, ctx_15557, P14_15574, fill_15577, base10_15585, d_15564, tone3_15575, p_15565, inked2_15612, u_15583, grey_15596, edge5_15590, sun_15579, lum2_15578, topL_15588, footL_15589, rgb10_15595, night11_15610);
(void)({ const Value t25956 = ctx_15557; invoke(t25956, NM(38), SITE(17049), nullptr, uint32_t(0)); });
(void)({ const Value t25957 = ctx_15557; invoke(t25957, NM(31), SITE(17050), nullptr, uint32_t(0)); });
(void)f1663(o_15562, ctx_15557, lean5_15614, a2_15563, d_15564);
if (truthy(({ const Value t25958 = get(p_15565, NM(268), SITE(17051)); !truthy(t25958) ? t25958 : lv_15570; }))) {
(void)f1636(get(p_15565, NM(268), SITE(17052)), null, Value((W8_15582 * 0.9)), Value((0.75 * fin_15571)), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583);
}
if (truthy(get(d_15564, NM(1092), SITE(17053)))) {
(void)f1656(1.0, o_15562, a2_15563, i_15558, d_15564, tone3_15575, grey_15596, base10_15585, ctx_15557, W8_15582, u_15583);
}
(void)({ Value t25959 = get(p_15565, NM(924), SITE(17054)); f1636(t25959, fill_15577, Value((truthy(P14_15574) ? 0.0 : W8_15582)), undefined, base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
if (truthy(P14_15574)) {
(void)f1648(get(p_15565, NM(924), SITE(17055)), Value(1.0), P14_15574, d_15564, ctx_15557, base10_15585, tone3_15575, p_15565, lv_15570, o_15562, px3_15567, a2_15563, i_15558, lit6_15592, topL_15588, footL_15589, lum2_15578, rgb10_15595, sun_15579);
}
(void)({ Value t25960 = get(p_15565, NM(203), SITE(17056)); Value t25961 = G.GLASS2_1287; f1636(t25960, t25961, Value((truthy(lv_15570) ? (W8_15582 * 0.7) : 0.0)), Value((0.7 * fin_15571)), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
if (truthy(({ const Value t25962 = get(p_15565, NM(1047), SITE(17057)); !truthy(t25962) ? t25962 : lv_15570; }))) {
{
(void)({ Value t25964 = get(p_15565, NM(1047), SITE(17058)); f1636(t25964, (truthy(P14_15574) ? ({ const Value t25963[] = {TX(340)}; call(tone3_15575, undefined, t25963, uint32_t(1)); }) : fill_15577), Value((W8_15582 * 0.6)), Value((0.6 * fin_15571)), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
if (truthy(({ const Value t25965 = P14_15574; !truthy(t25965) ? t25965 : get(o_15562, NM(1034), SITE(17059)); }))) {
{
for (Walk t25966(get(p_15565, NM(1076), SITE(17060))); t25966.next();) { Value q2_15928 = t25966.now();
if ((({ Value t25967 = element(get(q2_15928, NM(8), SITE(17061)), 1.0); (num(t25967) - num(element(get(q2_15928, NM(8), SITE(17062)), 0.0))); }) > 1.5)) {
(void)f1564(ctx_15557, q2_15928, base10_15585, tone3_15575);
}
}
}
}
}
}
if (truthy(lv_15570)) {
for (Walk t25968(get(p_15565, NM(1048), SITE(17063))); t25968.next();) { Value q2_15929 = t25968.now();
if (truthy(P14_15574)) { (void)f1563(ctx_15557, q2_15929, base10_15585, tone3_15575, !!truthy(get(o_15562, NM(1034), SITE(17064))));
 } else { (void)f1636(get(q2_15929, NM(221), SITE(17065)), fill_15577, Value((W8_15582 * 0.6)), Value((0.6 * fin_15571)), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583);
 }
}
}
(void)f1659(get(p_15565, NM(266), SITE(17066)), P14_15574, lv_15570, W8_15582, ctx_15557, d_15564, o_15562, tone3_15575, base10_15585, fin2_15572, p_15565, a2_15563, rgb10_15595, fin_15571, edge5_15590, grey_15596, ink_15576, u_15583, i_15558);
if (truthy(({ const Value t25969 = get(p_15565, NM(803), SITE(17067)); !truthy(t25969) ? t25969 : lv_15570; }))) {
(void)({ Value t25971 = get(p_15565, NM(803), SITE(17068)); f1636(t25971, (truthy(P14_15574) ? ({ const Value t25970[] = {TX(1447)}; call(tone3_15575, undefined, t25970, uint32_t(1)); }) : G.GLASS2_1287), Value((W8_15582 * 0.5)), Value((0.3 * fin_15571)), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
}
if (truthy(get(p_15565, NM(1078), SITE(17069)))) {
for (Walk t25972(get(p_15565, NM(1078), SITE(17070))); t25972.next();) { Value q2_15930 = t25972.now();
{
if (truthy(P14_15574)) {
(void)f1552(ctx_15557, q2_15930, base10_15585, rgb10_15595, !!truthy(get(o_15562, NM(1034), SITE(17071))));
} else {
if (!equal(get(q2_15930, NM(56), SITE(17072)), TX(1358))) {
(void)({ Value t25973 = get(q2_15930, NM(221), SITE(17073)); f1636(t25973, G.GLASS2_1287, undefined, undefined, base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
}
}
}
}
}
if (truthy(({ const Value t25974 = lv_15570; !truthy(t25974) ? t25974 : P14_15574; }))) {
{
Value L3_15931 = (truthy(get(o_15562, NM(1034), SITE(17075))) ? get(p_15565, NM(1034), SITE(17074)) : p_15565);
if (truthy(get(o_15562, NM(1034), SITE(17076)))) {
{
(void)({ const Value t25975 = get(L3_15931, NM(1079), SITE(17077)); ({ const Value t25976[] = {Value(function(w1690, "", 1, {ctx_15557, rgb10_15595, base10_15585, Value(fin2_15572), Value(u_15583)}, 2))}; invoke(t25975, NM(21), SITE(17078), t25976, uint32_t(1)); }); });
(void)({ const Value t25977 = get(L3_15931, NM(1080), SITE(17079)); ({ const Value t25978[] = {Value(function(w1691, "", 1, {ctx_15557, rgb10_15595, base10_15585, Value(fin2_15572), Value(u_15583)}, 2))}; invoke(t25977, NM(21), SITE(17080), t25978, uint32_t(1)); }); });
if (truthy(get(L3_15931, NM(1081), SITE(17081)))) {
{
(void)({ const double t25979 = (num(base10_15585) * fin2_15572); set(ctx_15557, NM(45), Value(t25979), SITE(17082)); t25979; });
(void)({ const Value t25981 = ({ const Value t25980[] = {TX(1448)}; call(tone3_15575, undefined, t25980, uint32_t(1)); }); set(ctx_15557, NM(25), t25981, SITE(17083)); t25981; });
(void)({ const Value t25982 = ctx_15557; ({ const Value t25983[] = {get(L3_15931, NM(1081), SITE(17084))}; invoke(t25982, NM(161), SITE(17085), t25983, uint32_t(1)); }); });
}
}
(void)f1653(get(L3_15931, NM(303), SITE(17086)), Jmax(1.1, (0.4 * u_15583)), (0.8 * fin_15571), lit6_15592, lum2_15578, ctx_15557, o_15562, u_15583, base10_15585, topL_15588, footL_15589, fill_15577, d_15564);
}
}
(void)({ Value t25984 = get(L3_15931, NM(549), SITE(17087)); f1653(t25984, (truthy(get(o_15562, NM(1034), SITE(17088))) ? Jmax(1.1, (0.42 * u_15583)) : (equal(lv_15570, Value(2.0)) ? 1.1 : 0.9)), (0.8 * fin_15571), lit6_15592, lum2_15578, ctx_15557, o_15562, u_15583, base10_15585, topL_15588, footL_15589, fill_15577, d_15564); });
(void)f1654(get(L3_15931, NM(1093), SITE(17089)), fin_15571, lit6_15592, ctx_15557, lum2_15578, u_15583, base10_15585, topL_15588, footL_15589, fill_15577, d_15564);
if (equal(lv_15570, Value(2.0))) {
(void)({ Value t25985 = get(L3_15931, NM(1094), SITE(17090)); f1653(t25985, (truthy(get(o_15562, NM(1034), SITE(17091))) ? Jmax(0.8, (0.3 * u_15583)) : 0.8), (0.6 * fin2_15572), lit6_15592, lum2_15578, ctx_15557, o_15562, u_15583, base10_15585, topL_15588, footL_15589, fill_15577, d_15564); });
}
(void)f1645(get(p_15565, NM(924), SITE(17092)), P14_15574, lv_15570, W8_15582, edge5_15590, ctx_15557, lit6_15592, fin2_15572, u_15583, base10_15585, topL_15588, footL_15589, lum2_15578, fill_15577, d_15564);
}
} else {
if (truthy(P14_15574)) {
{
(void)f1645(get(p_15565, NM(924), SITE(17093)), P14_15574, lv_15570, W8_15582, edge5_15590, ctx_15557, lit6_15592, fin2_15572, u_15583, base10_15585, topL_15588, footL_15589, lum2_15578, fill_15577, d_15564);
}
} else {
if (truthy(lv_15570)) {
{
(void)({ Value t25986 = get(p_15565, NM(549), SITE(17094)); f1636(t25986, null, Value((equal(lv_15570, Value(2.0)) ? 0.8 : 0.75)), Value((0.55 * fin_15571)), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
(void)f1636(get(p_15565, NM(1093), SITE(17095)), null, Value(0.9), Value((0.72 * fin_15571)), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583);
if (equal(lv_15570, Value(2.0))) {
(void)f1636(get(p_15565, NM(1094), SITE(17096)), null, Value(0.75), Value((0.5 * fin2_15572)), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583);
}
}
}
}
}
if ((!tiny_15581 || !truthy(get(a2_15563, NM(371), SITE(17097))))) {
{
(void)({ Value t25987 = get(p_15565, NM(581), SITE(17098)); f1636(t25987, fill_15577, Value((truthy(P14_15574) ? 0.0 : W8_15582)), undefined, base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
if (truthy(({ const Value t25988 = P14_15574; !truthy(t25988) ? t25988 : get(p_15565, NM(581), SITE(17099)); }))) {
{
(void)f1648(get(p_15565, NM(581), SITE(17100)), undefined, P14_15574, d_15564, ctx_15557, base10_15585, tone3_15575, p_15565, lv_15570, o_15562, px3_15567, a2_15563, i_15558, lit6_15592, topL_15588, footL_15589, lum2_15578, rgb10_15595, sun_15579);
(void)f1645(get(p_15565, NM(581), SITE(17101)), P14_15574, lv_15570, W8_15582, edge5_15590, ctx_15557, lit6_15592, fin2_15572, u_15583, base10_15585, topL_15588, footL_15589, lum2_15578, fill_15577, d_15564);
}
}
}
}
(void)f1662(get(p_15565, NM(1095), SITE(17102)), lv_15570, tiny_15581, o_15562, fin2_15572, fin_15571, bare6_15573, W8_15582, ink_15576, ctx_15557, P14_15574, fill_15577, base10_15585, d_15564, tone3_15575, p_15565, inked2_15612, u_15583, grey_15596, edge5_15590, sun_15579, lum2_15578, topL_15588, footL_15589, rgb10_15595, night11_15610);
if (truthy(get(o_15562, NM(72), SITE(17103)))) {
(void)f1636(get(p_15565, NM(635), SITE(17104)), fill_15577, Value(W8_15582), undefined, base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583);
}

if (truthy(get(p_15565, NM(534), SITE(17105)))) {
(void)({ Value t25993 = get(p_15565, NM(534), SITE(17106)); Value t25994 = (truthy(get(o_15562, NM(535), SITE(17110))) ? TX(1449) : (truthy(get(o_15562, NM(72), SITE(17109))) ? TX(1450) : (truthy(P14_15574) ? ({ Value t25992 = element(({ const Value t25989[] = {i_15558}; call(G.tailAt_1320, undefined, t25989, uint32_t(1)); }), 1.0); f1692(t25992, 11.0, ({ const Value t25990 = (truthy(get(o_15562, NM(1034), SITE(17107))) ? listed({TX(1451), TX(1452), TX(1453), TX(1454), TX(1455)}) : listed({TX(1456), TX(1457), TX(1458)})); ({ const Value t25991[] = {Value(function(w1694, "", 1, {P14_15574}, 2))}; invoke(t25990, NM(16), SITE(17108), t25991, uint32_t(1)); }); }), ctx_15557, tone3_15575); }) : TX(1459)))); f1636(t25993, t25994, Value((equal(lv_15570, Value(2.0)) ? 0.8 : 0.0)), Value(0.8), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
}
if (truthy(get(p_15565, NM(541), SITE(17111)))) {
(void)({ Value t25996 = get(p_15565, NM(541), SITE(17112)); Value t25997 = (truthy(get(o_15562, NM(72), SITE(17115))) ? TX(1460) : (truthy(P14_15574) ? ({ Value t25995 = element(get(d_15564, NM(257), SITE(17113)), 1.0); f1692(t25995, 13.0, (truthy(get(o_15562, NM(1034), SITE(17114))) ? listed({TX(1461), TX(1462), TX(1463), TX(1464), TX(1465)}) : listed({TX(1466), TX(1467), TX(1468)})), ctx_15557, tone3_15575); }) : (equal(lv_15570, Value(2.0)) ? TX(1469) : null))); f1636(t25996, t25997, Value((truthy(lv_15570) ? 0.8 : 0.0)), Value((0.7 * fin_15571)), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
}
if (truthy(({ const Value t25998 = get(p_15565, NM(1096), SITE(17116)); !truthy(t25998) ? t25998 : Value(equal(lv_15570, Value(2.0))); }))) {
(void)({ Value t26000 = get(p_15565, NM(1096), SITE(17117)); f1636(t26000, (truthy(get(o_15562, NM(72), SITE(17118))) ? TX(1470) : ({ const Value t25999[] = {TX(1471)}; call(tone3_15575, undefined, t25999, uint32_t(1)); })), Value(0.7), Value((0.6 * fin2_15572)), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
}
if (truthy(({ const Value t26002 = ({ const Value t26001 = get(p_15565, NM(1097), SITE(17119)); !truthy(t26001) ? t26001 : P14_15574; }); !truthy(t26002) ? t26002 : lv_15570; }))) {
{
(void)({ const Value t26003 = base10_15585; set(ctx_15557, NM(45), t26003, SITE(17120)); t26003; });
(void)({ const Value t26005 = ({ const Value t26004[] = {TX(1472)}; call(tone3_15575, undefined, t26004, uint32_t(1)); }); set(ctx_15557, NM(25), t26005, SITE(17121)); t26005; });
(void)({ const Value t26006 = ctx_15557; ({ const Value t26007[] = {get(p_15565, NM(1097), SITE(17122))}; invoke(t26006, NM(161), SITE(17123), t26007, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t26008 = get(p_15565, NM(575), SITE(17124)); !truthy(t26008) ? t26008 : lv_15570; }))) {
(void)({ Value t26010 = get(p_15565, NM(575), SITE(17125)); f1636(t26010, (truthy(P14_15574) ? ({ const Value t26009[] = {TX(1473)}; call(tone3_15575, undefined, t26009, uint32_t(1)); }) : TX(1474)), Value(0.7), Value((0.5 * fin_15571)), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
}
if (truthy(lv_15570)) {
{
(void)({ Value t26013 = get(p_15565, NM(1098), SITE(17126)); f1636(t26013, (truthy(({ const Value t26012 = get(d_15564, NM(1099), SITE(17128)); !truthy(t26012) ? t26012 : P14_15574; })) ? ({ const Value t26011[] = {get(d_15564, NM(1099), SITE(17127))}; call(tone3_15575, undefined, t26011, uint32_t(1)); }) : fill_15577), Value(0.9), Value((0.85 * fin_15571)), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
if (truthy(({ const Value t26014 = P14_15574; !truthy(t26014) ? t26014 : get(p_15565, NM(1098), SITE(17129)); }))) {
{
Value B12_15941 = ({ const Value t26023 = ({ const Value t26021 = ({ const Value t26019 = ({ const Value t26017 = ({ const Value t26015 = Value(array()); ({ const Value t26016[] = {get(d_15564, NM(1098), SITE(17130))}; invoke(t26015, NM(386), SITE(17131), t26016, uint32_t(1)); }); }); ({ const Value t26018[] = {TX(197)}; invoke(t26017, NM(17), SITE(17132), t26018, uint32_t(1)); }); }); ({ const Value t26020[] = {regex(TX(1475), "")}; invoke(t26019, NM(20), SITE(17133), t26020, uint32_t(1)); }); }); ({ const Value t26022[] = {Value(function(w1695, "", 1, {}, 2))}; invoke(t26021, NM(52), SITE(17134), t26022, uint32_t(1)); }); }); ({ const Value t26024[] = {Value(function(w1696, "", 1, {}, 2))}; invoke(t26023, NM(16), SITE(17135), t26024, uint32_t(1)); }); }); double y02_15942 = num(({ const Value t26025 = global(NM(14), SITE(17136)); ({ Arr* t26026 = array(1); spread(t26026, B12_15941); const Value t26026r = invoke(t26025, NM(287), SITE(17137), t26026->a, uint32_t(t26026->n)); keep(t26026); t26026r; }); })); double y12_15943 = num(({ const Value t26027 = global(NM(14), SITE(17138)); ({ Arr* t26028 = array(1); spread(t26028, B12_15941); const Value t26028r = invoke(t26027, NM(288), SITE(17139), t26028->a, uint32_t(t26028->n)); keep(t26028); t26028r; }); })); Value g_15944 = ({ const Value t26029 = ctx_15557; ({ const Value t26030[] = {Value(0.0), Value(y12_15943), Value(0.0), Value(y02_15942)}; invoke(t26029, NM(265), SITE(17140), t26030, uint32_t(4)); }); });
(void)({ const Value t26031 = g_15944; ({ const Value t26032[] = {Value(0.0), glue({TX(85), rgb10_15595, TX(1476)})}; invoke(t26031, NM(43), SITE(17141), t26032, uint32_t(2)); }); });
(void)({ const Value t26033 = g_15944; ({ const Value t26034[] = {Value(0.35), glue({TX(85), rgb10_15595, TX(1477)})}; invoke(t26033, NM(43), SITE(17142), t26034, uint32_t(2)); }); });
(void)({ const Value t26035 = g_15944; ({ const Value t26036[] = {Value(0.55), TX(1478)}; invoke(t26035, NM(43), SITE(17143), t26036, uint32_t(2)); }); });
(void)({ const Value t26037 = g_15944; ({ const Value t26038[] = {Value(1.0), TX(1479)}; invoke(t26037, NM(43), SITE(17144), t26038, uint32_t(2)); }); });
(void)({ const Value t26039 = base10_15585; set(ctx_15557, NM(45), t26039, SITE(17145)); t26039; });
(void)({ const Value t26040 = g_15944; set(ctx_15557, NM(25), t26040, SITE(17146)); t26040; });
(void)({ const Value t26041 = ctx_15557; ({ const Value t26042[] = {get(p_15565, NM(1098), SITE(17147))}; invoke(t26041, NM(161), SITE(17148), t26042, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t26043 = lv_15570; !truthy(t26043) ? t26043 : get(p_15565, NM(1055), SITE(17149)); }))) {
{
(void)({ Value t26045 = get(p_15565, NM(1055), SITE(17150)); f1636(t26045, (truthy(P14_15574) ? ({ const Value t26044[] = {TX(340)}; call(tone3_15575, undefined, t26044, uint32_t(1)); }) : fill_15577), Value((W8_15582 * 0.6)), Value((0.6 * fin_15571)), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
if (truthy(({ const Value t26046 = P14_15574; !truthy(t26046) ? t26046 : get(o_15562, NM(1034), SITE(17151)); }))) {
{
for (Walk t26047(get(p_15565, NM(1077), SITE(17152))); t26047.next();) { Value q2_15947 = t26047.now();
if ((({ Value t26048 = element(get(q2_15947, NM(8), SITE(17153)), 1.0); (num(t26048) - num(element(get(q2_15947, NM(8), SITE(17154)), 0.0))); }) > 1.5)) {
(void)f1564(ctx_15557, q2_15947, base10_15585, tone3_15575);
}
}
}
}
}
}
if (truthy(({ const Value t26050 = get(p_15565, NM(534), SITE(17155)); !truthy(t26050) ? t26050 : ({ const Value t26049 = get(o_15562, NM(535), SITE(17156)); truthy(t26049) ? t26049 : get(o_15562, NM(72), SITE(17157)); }); }))) {
{
const Value t26052 = listOf(({ const Value t26051[] = {i_15558}; call(G.tailAt_1320, undefined, t26051, uint32_t(1)); })); Value X_15948 = element(t26052, 0.0); Value Y_15949 = element(t26052, 1.0); Value hot3_15950 = get(o_15562, NM(535), SITE(17158)); double r_15951 = ({ double t26053 = (truthy(hot3_15950) ? 26.0 : 13.0); Jmax(t26053, ((truthy(hot3_15950) ? 8.0 : 3.6) / u_15583)); }); Value g_15952 = ({ const Value t26054 = ctx_15557; ({ const Value t26055[] = {X_15948, Y_15949, Value(0.0), X_15948, Y_15949, Value(r_15951)}; invoke(t26054, NM(42), SITE(17159), t26055, uint32_t(6)); }); });
for (Walk t26056((truthy(hot3_15950) ? listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.16), Value(0.75)}), listed({Value(0.4), Value(0.22)}), listed({Value(1.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.3), Value(0.26)}), listed({Value(1.0), Value(0.0)})}))); t26056.next();) { const Value t26057 = listOf(t26056.now()); Value q2_15953 = element(t26057, 0.0); Value v_15954 = element(t26057, 1.0);
(void)({ const Value t26058 = g_15952; ({ const Value t26059[] = {q2_15953, glue({TX(1480), Value((truthy(hot3_15950) ? 66.0 : 48.0)), TX(1), Value((truthy(hot3_15950) ? 52.0 : 40.0)), TX(1), v_15954, TX(21)})}; invoke(t26058, NM(43), SITE(17160), t26059, uint32_t(2)); }); });
}
(void)({ const Value t26060 = base10_15585; set(ctx_15557, NM(45), t26060, SITE(17161)); t26060; });
(void)({ const Value t26061 = g_15952; set(ctx_15557, NM(25), t26061, SITE(17162)); t26061; });
(void)({ const Value t26062 = ctx_15557; ({ const Value t26063[] = {Value((num(X_15948) - r_15951)), Value((num(Y_15949) - r_15951)), Value((2.0 * r_15951)), Value((2.0 * r_15951))}; invoke(t26062, NM(44), SITE(17163), t26063, uint32_t(4)); }); });
if (truthy(hot3_15950)) {
{
(void)({ const Value t26064 = TX(259); set(ctx_15557, NM(25), t26064, SITE(17164)); t26064; });
double c2_15955 = Jmax(2.4, (1.1 / u_15583)); double h4_15956 = Jmax(5.0, (1.7 / u_15583));
(void)({ const Value t26065 = ctx_15557; ({ const Value t26066[] = {Value((num(X_15948) - c2_15955)), Value((num(Y_15949) - h4_15956)), Value((2.0 * c2_15955)), Value((2.0 * h4_15956))}; invoke(t26065, NM(44), SITE(17165), t26066, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t26067 = get(o_15562, NM(574), SITE(17166)); !truthy(t26067) ? t26067 : get(d_15564, NM(257), SITE(17167)); }))) {
{
const Value t26068 = listOf(get(d_15564, NM(257), SITE(17168))); Value X_15957 = element(t26068, 0.0); Value Y_15958 = element(t26068, 1.0); double r_15959 = Jmax(30.0, (9.0 / u_15583)); Value g_15960 = ({ const Value t26069 = ctx_15557; ({ const Value t26070[] = {X_15957, Y_15958, Value(0.0), X_15957, Y_15958, Value(r_15959)}; invoke(t26069, NM(42), SITE(17169), t26070, uint32_t(6)); }); });
for (Walk t26071(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.2), Value(0.8)}), listed({Value(0.45), Value(0.26)}), listed({Value(1.0), Value(0.0)})})); t26071.next();) { const Value t26072 = listOf(t26071.now()); Value q2_15961 = element(t26072, 0.0); Value v_15962 = element(t26072, 1.0);
(void)({ const Value t26073 = g_15960; ({ const Value t26074[] = {q2_15961, glue({TX(1481), v_15962, TX(21)})}; invoke(t26073, NM(43), SITE(17170), t26074, uint32_t(2)); }); });
}
(void)({ const Value t26075 = base10_15585; set(ctx_15557, NM(45), t26075, SITE(17171)); t26075; });
(void)({ const Value t26076 = g_15960; set(ctx_15557, NM(25), t26076, SITE(17172)); t26076; });
(void)({ const Value t26077 = ctx_15557; ({ const Value t26078[] = {Value((num(X_15957) - r_15959)), Value((num(Y_15958) - r_15959)), Value((2.0 * r_15959)), Value((2.0 * r_15959))}; invoke(t26077, NM(44), SITE(17173), t26078, uint32_t(4)); }); });
}
}
(void)({ const Value t26079 = ctx_15557; invoke(t26079, NM(38), SITE(17174), nullptr, uint32_t(0)); });
if (equal(get(d_15564, NM(457), SITE(17175)), TX(1446))) {
(void)f1687(a2_15563, wheel5_15622, P14_15574, lv_15570, d_15564, o_15562, ctx_15557, base10_15585, fin_15571);
}
(void)({ const Value t26080 = ctx_15557; invoke(t26080, NM(31), SITE(17176), nullptr, uint32_t(0)); });
(void)f1663(o_15562, ctx_15557, lean5_15614, a2_15563, d_15564);
if (truthy(({ const bool t26081 = (!tiny_15581 || !truthy(get(a2_15563, NM(371), SITE(17177)))); t26081 ? Value(t26081) : get(d_15564, NM(638), SITE(17178)); }))) {
(void)f1651(get(p_15565, NM(479), SITE(17179)), W8_15582, 1.0, undefined, P14_15574, fill_15577, base10_15585, ctx_15557, o_15562, lv_15570, d_15564, edge5_15590, grey_15596, ink_15576, u_15583, sun_15579, lum2_15578, topL_15588, footL_15589, rgb10_15595);
}
if (truthy(({ const Value t26083 = get(p_15565, NM(32), SITE(17180)); !truthy(t26083) ? t26083 : ({ const bool t26082 = (!tiny_15581 || !truthy(get(a2_15563, NM(371), SITE(17181)))); t26082 ? Value(t26082) : get(d_15564, NM(638), SITE(17182)); }); }))) {
{
(void)({ Value t26085 = get(p_15565, NM(32), SITE(17183)); f1636(t26085, (truthy(P14_15574) ? ({ const Value t26084[] = {TX(1482)}; call(tone3_15575, undefined, t26084, uint32_t(1)); }) : fill_15577), Value(W8_15582), Value(1.0), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
if (truthy(P14_15574)) {
{
Value g_15963 = ({ const Value t26086 = ctx_15557; ({ const Value t26087[] = {Value(0.0), Value(40.0), Value(0.0), Value(10.0)}; invoke(t26086, NM(265), SITE(17184), t26087, uint32_t(4)); }); });
(void)({ const Value t26088 = g_15963; ({ const Value t26089[] = {Value(0.0), TX(1443)}; invoke(t26088, NM(43), SITE(17185), t26089, uint32_t(2)); }); });
(void)({ const Value t26090 = g_15963; ({ const Value t26091[] = {Value(1.0), TX(1483)}; invoke(t26090, NM(43), SITE(17186), t26091, uint32_t(2)); }); });
(void)({ const Value t26092 = base10_15585; set(ctx_15557, NM(45), t26092, SITE(17187)); t26092; });
(void)({ const Value t26093 = g_15963; set(ctx_15557, NM(25), t26093, SITE(17188)); t26093; });
(void)({ const Value t26094 = ctx_15557; ({ const Value t26095[] = {get(p_15565, NM(32), SITE(17189))}; invoke(t26094, NM(161), SITE(17190), t26095, uint32_t(1)); }); });
}
}
}
}
if (truthy(lv_15570)) {
(void)f1636(get(p_15565, NM(1100), SITE(17191)), null, Value(0.85), Value((0.6 * fin_15571)), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583);
}
(void)f1662(get(p_15565, NM(1101), SITE(17192)), lv_15570, tiny_15581, o_15562, fin2_15572, fin_15571, bare6_15573, W8_15582, ink_15576, ctx_15557, P14_15574, fill_15577, base10_15585, d_15564, tone3_15575, p_15565, inked2_15612, u_15583, grey_15596, edge5_15590, sun_15579, lum2_15578, topL_15588, footL_15589, rgb10_15595, night11_15610);
if (!equal(get(o_15562, NM(1102), SITE(17193)), Value(false))) {
{
Value g_15964 = get(p_15565, NM(569), SITE(17194)); Value coat3_15965 = Value(function(w1697, "coat3", 0, {Value(tiny_15581), base10_15585, ctx_15557, ink_15576, grey_15596, Value(W8_15582), g_15964, P14_15574, tone3_15575, Value(u_15583)}, 2));
if (truthy(g_15964)) {
{
(void)({ const Value t26096[] = {get(g_15964, NM(776), SITE(17195)), get(g_15964, NM(1103), SITE(17196)), get(g_15964, NM(546), SITE(17197))}; call(coat3_15965, undefined, t26096, uint32_t(3)); });
if (truthy(({ const Value t26097 = get(o_15562, NM(1104), SITE(17198)); !truthy(t26097) ? t26097 : Value(less(get(get(o_15562, NM(1104), SITE(17199)), NM(635), SITE(17200)), Value(0.01), 1)); }))) {
{
Value up6_15970 = ({ const Value t26098[] = {get(d_15564, NM(569), SITE(17201)), get(o_15562, NM(1104), SITE(17202))}; call(G.raised_1333, undefined, t26098, uint32_t(2)); });
(void)({ Arr* t26099 = array(1); spread(t26099, get(up6_15970, NM(552), SITE(17203))); const Value t26099r = call(coat3_15965, undefined, t26099->a, uint32_t(t26099->n)); keep(t26099); t26099r; });
(void)({ const Value t26100[] = {get(up6_15970, NM(999), SITE(17204))}; call(coat3_15965, undefined, t26100, uint32_t(1)); });
}
} else {
(void)({ const Value t26101[] = {get(g_15964, NM(660), SITE(17205)), get(g_15964, NM(999), SITE(17206))}; call(coat3_15965, undefined, t26101, uint32_t(2)); });
}
}
}
if (truthy(get(d_15564, NM(1046), SITE(17207)))) {
{
const Value t26102 = listOf(get(d_15564, NM(1046), SITE(17208))); Value hx7_15971 = element(t26102, 0.0); Value hy2_15972 = element(t26102, 1.0); Value t_15973 = element(t26102, 2.0); Value kind3_15974 = element(t26102, 3.0);
(void)({ const Value t26103 = ctx_15557; invoke(t26103, NM(31), SITE(17209), nullptr, uint32_t(0)); });
(void)({ const Value t26104 = ctx_15557; ({ const Value t26105[] = {hx7_15971, hy2_15972}; invoke(t26104, NM(180), SITE(17210), t26105, uint32_t(2)); }); });
(void)({ const Value t26106 = ctx_15557; ({ const Value t26107[] = {Value((-num(t_15973)))}; invoke(t26106, NM(556), SITE(17211), t26107, uint32_t(1)); }); });
(void)({ Value t26108 = call(G.HAT_1307, undefined, nullptr, uint32_t(0)); f1636(t26108, (tiny_15581 ? ink_15576 : f1644(P14_15574, tone3_15575, d_15564)), Value((W8_15582 * 0.9)), undefined, base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
if (truthy(lv_15570)) {
(void)({ Value t26109 = call(G.VISOR_1308, undefined, nullptr, uint32_t(0)); f1636(t26109, G.GLASS2_1287, Value((W8_15582 * 0.6)), Value((0.8 * fin_15571)), base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
}
if (truthy(kind3_15974)) {
(void)({ Value t26110 = call(G.PEAK_1309, undefined, nullptr, uint32_t(0)); f1636(t26110, f1644(P14_15574, tone3_15575, d_15564), Value((W8_15582 * 0.8)), undefined, base10_15585, ctx_15557, P14_15574, grey_15596, edge5_15590, ink_15576, u_15583); });
}
(void)({ const Value t26111 = ctx_15557; invoke(t26111, NM(38), SITE(17212), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(a2_15563, NM(927), SITE(17213)))) {
{
Value q2_15975 = get(a2_15563, NM(927), SITE(17214)); double X_15976 = (num(get(q2_15975, NM(7), SITE(17215))) * 100.0); double Y_15977 = (num(get(q2_15975, NM(8), SITE(17216))) * 100.0); double R3_15978 = (num(get(q2_15975, NM(126), SITE(17217))) * 100.0); Value t_15979 = ({ const Value t26112 = get(o_15562, NM(927), SITE(17218)); !t26112.none() ? t26112 : roll4_15584; }); Value s2_15980 = ({ const Value t26113 = get(o_15562, NM(530), SITE(17219)); truthy(t26113) ? t26113 : Value(0.0); });
(void)({ const Value t26114 = grey_15596; set(ctx_15557, NM(158), t26114, SITE(17220)); t26114; });
if (less(s2_15980, Value(1.0), 0)) {
for (Walk t26115((truthy(lv_15570) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t26115.next();) { Value tip2_15981 = t26115.now();
{
(void)({ const Value t26116 = ctx_15557; invoke(t26116, NM(159), SITE(17221), nullptr, uint32_t(0)); });
{ double n3_15982 = 0.0;
for (; ({ double t26118 = n3_15982; less(Value(t26118), get(q2_15975, NM(1105), SITE(17222)), 0); }); (n3_15982 = (n3_15982 + 1.0))) {
{
double h4_15983 = std::cos(num(add(t_15979, Value(({ double t26120 = ({ double t26119 = n3_15982; (t26119 * G.TAU22_1284); }); (t26120 / num(get(q2_15975, NM(1105), SITE(17223)))); }))))); double z_15984 = std::fabs(std::sin(num(add(t_15979, Value(({ double t26122 = ({ double t26121 = n3_15982; (t26121 * G.TAU22_1284); }); (t26122 / num(get(q2_15975, NM(1105), SITE(17224)))); })))))); double e_15985 = (R3_15978 * h4_15983);
if ((std::fabs(e_15985) < 12.0)) {
continue;
}
double c2_15986 = (6.5 + (4.0 * z_15984)); double f3_15987 = (((e_15985 > 0.0) ? 10.0 : (-10.0)) * Jmin(1.0, (std::fabs(h4_15983) * 1.5))); double g_15988 = (e_15985 - f3_15987);
if (truthy(tip2_15981)) {
{
(void)({ const Value t26123 = ctx_15557; ({ const Value t26124[] = {Value((X_15976 - (c2_15986 * 0.62))), Value((Y_15977 + g_15988))}; invoke(t26123, NM(166), SITE(17225), t26124, uint32_t(2)); }); });
(void)({ const Value t26125 = ctx_15557; ({ const Value t26126[] = {Value((X_15976 - (c2_15986 * 0.5))), Value((Y_15977 + e_15985)), Value(X_15976), Value((Y_15977 + e_15985))}; invoke(t26125, NM(212), SITE(17226), t26126, uint32_t(4)); }); });
(void)({ const Value t26127 = ctx_15557; ({ const Value t26128[] = {Value((X_15976 + (c2_15986 * 0.4))), Value((Y_15977 + e_15985)), Value((X_15976 + (c2_15986 * 0.5))), Value((Y_15977 + g_15988))}; invoke(t26127, NM(212), SITE(17227), t26128, uint32_t(4)); }); });
(void)({ const Value t26129 = ctx_15557; invoke(t26129, NM(164), SITE(17228), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t26130 = ctx_15557; ({ const Value t26131[] = {Value((X_15976 - 4.0)), Value((Y_15977 + (e_15985 * 0.1)))}; invoke(t26130, NM(166), SITE(17229), t26131, uint32_t(2)); }); });
(void)({ const Value t26132 = ctx_15557; ({ const Value t26133[] = {Value((X_15976 - 4.0)), Value((Y_15977 + (e_15985 * 0.25))), Value((X_15976 - (c2_15986 * 1.25))), Value((Y_15977 + (e_15985 * 0.4))), Value((X_15976 - c2_15986)), Value((Y_15977 + (e_15985 * 0.66)))}; invoke(t26132, NM(213), SITE(17230), t26133, uint32_t(6)); }); });
(void)({ const Value t26134 = ctx_15557; ({ const Value t26135[] = {Value((X_15976 - (c2_15986 * 0.72))), Value((Y_15977 + e_15985)), Value(X_15976), Value((Y_15977 + e_15985))}; invoke(t26134, NM(212), SITE(17231), t26135, uint32_t(4)); }); });
(void)({ const Value t26136 = ctx_15557; ({ const Value t26137[] = {Value((X_15976 + (c2_15986 * 0.5))), Value((Y_15977 + e_15985)), Value((X_15976 + (c2_15986 * 0.62))), Value((Y_15977 + (e_15985 * 0.66)))}; invoke(t26136, NM(212), SITE(17232), t26137, uint32_t(4)); }); });
(void)({ const Value t26138 = ctx_15557; ({ const Value t26139[] = {Value((X_15976 + (c2_15986 * 0.75))), Value((Y_15977 + (e_15985 * 0.4))), Value((X_15976 + 4.0)), Value((Y_15977 + (e_15985 * 0.25))), Value((X_15976 + 4.0)), Value((Y_15977 + (e_15985 * 0.1)))}; invoke(t26138, NM(213), SITE(17233), t26139, uint32_t(6)); }); });
(void)({ const Value t26140 = ctx_15557; invoke(t26140, NM(164), SITE(17234), nullptr, uint32_t(0)); });
}
} }
if (truthy(tip2_15981)) {
{
if (truthy(P14_15574)) {
{
(void)({ const double t26141 = (num(base10_15585) * (1.0 - num(s2_15980))); set(ctx_15557, NM(45), Value(t26141), SITE(17235)); t26141; });
(void)({ const Value t26143 = ({ const Value t26142[] = {TX(1484)}; call(tone3_15575, undefined, t26142, uint32_t(1)); }); set(ctx_15557, NM(25), t26143, SITE(17236)); t26143; });
(void)({ const Value t26144 = ctx_15557; invoke(t26144, NM(161), SITE(17237), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const double t26145 = (num(base10_15585) * (1.0 - num(s2_15980))); set(ctx_15557, NM(45), Value(t26145), SITE(17238)); t26145; });
(void)({ const Value t26147 = (truthy(P14_15574) ? ({ const Value t26146[] = {TX(1485)}; call(tone3_15575, undefined, t26146, uint32_t(1)); }) : fill_15577); set(ctx_15557, NM(25), t26147, SITE(17239)); t26147; });
(void)({ const Value t26148 = ctx_15557; invoke(t26148, NM(161), SITE(17240), nullptr, uint32_t(0)); });
(void)f1635(Value((W8_15582 * 0.9)), Value((0.9 * (1.0 - num(s2_15980)))), u_15583, ctx_15557, base10_15585);
(void)({ const Value t26149 = ctx_15557; invoke(t26149, NM(163), SITE(17241), nullptr, uint32_t(0)); });
}
}
}
}
}
if (less(s2_15980, Value(0.0), 1)) {
{
(void)({ const Value t26150 = ctx_15557; invoke(t26150, NM(159), SITE(17242), nullptr, uint32_t(0)); });
(void)({ const Value t26151 = ctx_15557; ({ const Value t26152[] = {Value(X_15976), Value(Y_15977), Value(7.0), Value(R3_15978), Value(0.0), Value(0.0), Value(G.TAU22_1284)}; invoke(t26151, NM(160), SITE(17243), t26152, uint32_t(7)); }); });
(void)f1635(Value(0.8), Value((0.45 * num(s2_15980))), u_15583, ctx_15557, base10_15585);
(void)({ const Value t26153 = ctx_15557; invoke(t26153, NM(163), SITE(17244), nullptr, uint32_t(0)); });
(void)({ const Value t26154 = ctx_15557; invoke(t26154, NM(159), SITE(17245), nullptr, uint32_t(0)); });
(void)({ const Value t26155 = ctx_15557; ({ const Value t26156[] = {Value(X_15976), Value((Y_15977 - R3_15978))}; invoke(t26155, NM(166), SITE(17246), t26156, uint32_t(2)); }); });
(void)({ const Value t26157 = ctx_15557; ({ const Value t26158[] = {Value(X_15976), Value((Y_15977 + R3_15978))}; invoke(t26157, NM(165), SITE(17247), t26158, uint32_t(2)); }); });
(void)f1635(Value(2.2), Value((0.22 * num(s2_15980))), u_15583, ctx_15557, base10_15585);
(void)({ const Value t26159 = ctx_15557; invoke(t26159, NM(163), SITE(17248), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t26160 = ctx_15557; invoke(t26160, NM(38), SITE(17249), nullptr, uint32_t(0)); });
(void)({ const Value t26161 = ctx_15557; invoke(t26161, NM(38), SITE(17250), nullptr, uint32_t(0)); });
return undefined;
}
Value w1633(const Call& c) { (void)c;  return Value(f1633(c[0], c[1], c[2], c[3], c[4], c[5])); }
// dots2 45628
Value f1683(double n3_15878, double R3_15879, double h4_15880, Value c2_15881, double off3_15882, Value ctx_15557, Value tone3_15575, Value base10_15585, Value blur3_15869) { Globals& G = *now_; if (missing(off3_15882)) off3_15882 = 0.0; 
(void)({ const Value t27190 = ctx_15557; invoke(t27190, NM(159), SITE(18029), nullptr, uint32_t(0)); });
{ double k2_15883 = 0.0;
for (; (k2_15883 < n3_15878); (k2_15883 = (k2_15883 + 1.0))) {
{
double t_15884 = (({ double t27192 = (k2_15883 + off3_15882); (t27192 * G.TAU22_1284); }) / n3_15878);
(void)({ const Value t27193 = ctx_15557; ({ const Value t27194[] = {Value(((R3_15879 * std::cos(t_15884)) + h4_15880)), Value((R3_15879 * std::sin(t_15884)))}; invoke(t27193, NM(166), SITE(18030), t27194, uint32_t(2)); }); });
(void)({ const Value t27195 = ctx_15557; ({ const Value t27196[] = {Value((R3_15879 * std::cos(t_15884))), Value((R3_15879 * std::sin(t_15884))), Value(h4_15880), Value(0.0), Value(G.TAU22_1284)}; invoke(t27195, NM(175), SITE(18031), t27196, uint32_t(5)); }); });
}
} }
(void)({ const Value t27198 = ({ const Value t27197[] = {c2_15881}; call(tone3_15575, undefined, t27197, uint32_t(1)); }); set(ctx_15557, NM(25), t27198, SITE(18032)); t27198; });
(void)({ const double t27199 = (num(base10_15585) * (1.0 - (num(blur3_15869) * 0.8))); set(ctx_15557, NM(45), Value(t27199), SITE(18033)); t27199; });
(void)({ const Value t27200 = ctx_15557; invoke(t27200, NM(161), SITE(18034), nullptr, uint32_t(0)); });
(void)({ const Value t27201 = base10_15585; set(ctx_15557, NM(45), t27201, SITE(18035)); t27201; });
return undefined;
}
// soft3 50132
Value f1760(Value c2_16969, Value x_16970, Value y_16971, Value rx_16972, Value ry_16973, Value col_16974, Value a2_16975) { Globals& G = *now_; 
if ((less(a2_16975, Value(0.006), 0) || !G.DOM9_1478)) {
return undefined;
}
Value q2_16976 = listed({Value(double(i32(num(element(col_16974, 0.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_16974, 1.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_16974, 2.0))) >> (u32(3.0) & 31)))}); double id_16977 = ({ double t29131 = ({ double t29130 = double(int32_t(u32(num(element(q2_16976, 0.0))) << (u32(10.0) & 31))); double(i32(t29130) | i32(double(int32_t(u32(num(element(q2_16976, 1.0))) << (u32(5.0) & 31))))); }); double(i32(t29131) | i32(num(element(q2_16976, 2.0)))); });
Value p_16978 = ({ const Value t29132 = G.puffs_1479; ({ const Value t29133[] = {Value(id_16977)}; invoke(t29132, NM(176), SITE(19066), t29133, uint32_t(1)); }); });
if (!truthy(p_16978)) {
{
if (less(get(G.puffs_1479, NM(177), SITE(19067)), Value(40.0), 1)) {
(void)({ const Value t29134 = G.puffs_1479; invoke(t29134, NM(178), SITE(19068), nullptr, uint32_t(0)); });
}
(void)(p_16978 = ({ const Value t29135 = global(NM(5), SITE(19069)); ({ const Value t29136[] = {TX(18)}; invoke(t29135, NM(39), SITE(19070), t29136, uint32_t(1)); }); }));
(void)({ Value t29139 = p_16978; ({ const double t29138 = ({ const double t29137 = 48.0; set(p_16978, NM(40), Value(t29137), SITE(19071)); t29137; }); set(t29139, NM(27), Value(t29138), SITE(19072)); t29138; }); });
Value g_16980 = ({ const Value t29140 = p_16978; ({ const Value t29141[] = {TX(19)}; invoke(t29140, NM(41), SITE(19073), t29141, uint32_t(1)); }); }); Value r_16981 = ({ const Value t29142 = g_16980; ({ const Value t29143[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; invoke(t29142, NM(42), SITE(19074), t29143, uint32_t(6)); }); }); Value t_16982 = glue({Value(double(i32(double(int32_t(u32(num(element(q2_16976, 0.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_16976, 1.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_16976, 2.0))) << (u32(3.0) & 31)))) | i32(4.0)))});
(void)({ const Value t29144 = r_16981; ({ const Value t29145[] = {Value(0.0), glue({TX(85), t_16982, TX(1618)})}; invoke(t29144, NM(43), SITE(19075), t29145, uint32_t(2)); }); });
(void)({ const Value t29146 = r_16981; ({ const Value t29147[] = {Value(0.35), glue({TX(85), t_16982, TX(1619)})}; invoke(t29146, NM(43), SITE(19076), t29147, uint32_t(2)); }); });
(void)({ const Value t29148 = r_16981; ({ const Value t29149[] = {Value(0.7), glue({TX(85), t_16982, TX(1620)})}; invoke(t29148, NM(43), SITE(19077), t29149, uint32_t(2)); }); });
(void)({ const Value t29150 = r_16981; ({ const Value t29151[] = {Value(1.0), glue({TX(85), t_16982, TX(254)})}; invoke(t29150, NM(43), SITE(19078), t29151, uint32_t(2)); }); });
(void)({ const Value t29152 = r_16981; set(g_16980, NM(25), t29152, SITE(19079)); t29152; });
(void)({ const Value t29153 = g_16980; ({ const Value t29154[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t29153, NM(44), SITE(19080), t29154, uint32_t(4)); }); });
(void)({ const Value t29155 = G.puffs_1479; ({ const Value t29156[] = {Value(id_16977), p_16978}; invoke(t29155, NM(179), SITE(19081), t29156, uint32_t(2)); }); });
}
}
Value was_16979 = get(c2_16969, NM(45), SITE(19082));
(void)({ const double t29157 = (num(was_16979) * Jmin(1.0, num(a2_16975))); set(c2_16969, NM(45), Value(t29157), SITE(19083)); t29157; });
(void)({ const Value t29158 = c2_16969; ({ const Value t29159[] = {p_16978, Value((num(x_16970) - num(rx_16972))), Value((num(y_16971) - num(ry_16973))), Value((num(rx_16972) * 2.0)), Value((num(ry_16973) * 2.0))}; invoke(t29158, NM(46), SITE(19084), t29159, uint32_t(5)); }); });
(void)({ const Value t29160 = was_16979; set(c2_16969, NM(45), t29160, SITE(19085)); t29160; });
return undefined;
}
Value w1760(const Call& c) { (void)c;  return Value(f1760(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// Y 52614
Value f1825(Value u_17439, Value y_17432, Value y2_17435) { Globals& G = *now_; 
return ({ const Value t30178[] = {y_17432, y2_17435, u_17439}; call(G.mix3_221, undefined, t30178, uint32_t(3)); });
}
// verge2 52720
Value w1836(const Call& c) { (void)c;     Value world_17508 = c[0]; Value s2_17509 = c[1]; Value t30253 = c[2]; if (t30253.undef()) t30253 = Value(object()); const Value t30254 = t30253; needObject(t30254); Value t30255 = get(t30254, NM(332), SITE(19621)); if (t30255.undef()) t30255 = Value(0.0); Value white2_17510 = t30255; Value t30256 = get(t30254, NM(488), SITE(19622)); if (t30256.undef()) t30256 = Value(0.0); Value wet7_17511 = t30256; 
Value L3_17512 = get(world_17508, NM(78), SITE(19623));
if (truthy(({ const Value t30259 = get(L3_17512, NM(886), SITE(19624)); !truthy(t30259) ? t30259 : Value(!truthy(({ const Value t30257 = L3_17512; ({ const Value t30258[] = {world_17508, s2_17509}; invoke(t30257, NM(886), SITE(19625), t30258, uint32_t(2)); }); }))); }))) {
return TX(1577);
}
if (less(white2_17510, Value(0.3), 1)) {
return TX(1744);
}
Value R3_17513 = ({ const Value t30260 = world_17508; ({ const Value t30261[] = {s2_17509}; invoke(t30260, NM(406), SITE(19626), t30261, uint32_t(1)); }); });
if (truthy(get(R3_17513, NM(1291), SITE(19627)))) {
return ((less(wet7_17511, Value(0.5), 1) && !equal(get(R3_17513, NM(1291), SITE(19629)), TX(194))) ? TX(1745) : get(R3_17513, NM(1291), SITE(19628)));
}
if (truthy(get(R3_17513, NM(478), SITE(19630)))) {
return (equal(get(L3_17512, NM(49), SITE(19634)), TX(34)) ? TX(194) : (less(wet7_17511, Value(0.5), 1) ? TX(1745) : (truthy(({ const bool t30264 = equal(get(L3_17512, NM(49), SITE(19631)), TX(53)); !t30264 ? Value(t30264) : ({ const Value t30262 = regex(TX(1748), "i"); ({ const Value t30263[] = {get(R3_17513, NM(64), SITE(19632))}; invoke(t30262, NM(210), SITE(19633), t30263, uint32_t(1)); }); }); })) ? TX(1746) : TX(1747))));
}
if (truthy(({ const Value t30268 = get(R3_17513, NM(1292), SITE(19635)); truthy(t30268) ? t30268 : ({ const Value t30267 = ({ const Value t30265 = regex(TX(1749), "i"); ({ const Value t30266[] = {get(R3_17513, NM(64), SITE(19636))}; invoke(t30265, NM(210), SITE(19637), t30266, uint32_t(1)); }); }); !truthy(t30267) ? t30267 : Value(equal(get(L3_17512, NM(49), SITE(19638)), TX(33))); }); }))) {
return TX(1746);
}
return (less(wet7_17511, Value(0.5), 1) ? TX(1745) : TX(669));
}
// marks 53137
Value f1870(Value K_17713, Value R3_17714) { Globals& G = *now_; 
const Value t30618 = K_17713; needObject(t30618); Value c2_17715 = get(t30618, NM(128), SITE(19910)); Value PX_17716 = get(t30618, NM(296), SITE(19911)); Value PY_17717 = get(t30618, NM(297), SITE(19912)); Value world_17718 = get(t30618, NM(119), SITE(19913)); Value css12_17719 = get(t30618, NM(233), SITE(19914)); Value mixc16_17720 = get(t30618, NM(234), SITE(19915)); Value L3_17721 = get(t30618, NM(171), SITE(19916)); Value WHITE32_17722 = get(t30618, NM(1023), SITE(19917)); Value BLACK22_17723 = get(t30618, NM(1024), SITE(19918)); Value smear_17724 = get(t30618, NM(370), SITE(19919)); Value ground5_17725 = get(t30618, NM(364), SITE(19920)); Value v_17726 = get(t30618, NM(167), SITE(19921)); const Value t30619 = R3_17714; needObject(t30619); Value Q2_17727 = get(t30619, NM(1154), SITE(19922)); Value M7_17728 = get(t30619, NM(1302), SITE(19923)); Value X02_17729 = get(t30619, NM(117), SITE(19924)); Value X12_17730 = get(t30619, NM(118), SITE(19925)); Value dX_17731 = get(t30619, NM(1299), SITE(19926)); Value P14_17732 = get(t30619, NM(633), SITE(19927)); Value H6_17733 = get(world_17718, NM(40), SITE(19928)); Value S37_17734 = ({ const Value t30620[] = {get(world_17718, NM(78), SITE(19929))}; call(G.marksOf_245, undefined, t30620, uint32_t(1)); }); Value land_17735 = get(world_17718, NM(78), SITE(19930)); bool uniform_17736 = (({ Value t30621 = element(Q2_17727, 0.0); equal(t30621, element(Q2_17727, M7_17728)); }) && ({ Value t30622 = element(Q2_17727, 0.0); equal(t30622, element(Q2_17727, double(i32(num(M7_17728)) >> (u32(1.0) & 31)))); })); Value white2_17738 = ({ const Value t30623[] = {get(L3_17721, NM(48), SITE(19931)), WHITE32_17722, Value(({ double t30624 = (0.45 + (0.3 * num(get(L3_17721, NM(263), SITE(19932))))); (t30624 - (0.27 * num(get(L3_17721, NM(203), SITE(19933))))); }))}; call(mixc16_17720, undefined, t30623, uint32_t(3)); }); Value at14_17740 = Value(function(w1873, "at14", 1, {Q2_17727, X02_17729, dX_17731, M7_17728}, 2));
Value bare6_17741 = get(R3_17714, NM(59), SITE(19934));
Value A_2_17742 = ({ const Value t30625[] = {world_17718}; call(G.ageOf_1363, undefined, t30625, uint32_t(1)); }); Value parts4_17743 = ({ const Value t30626 = A_2_17742; ({ const Value t30627[] = {X02_17729, X12_17730}; invoke(t30626, NM(353), SITE(19935), t30627, uint32_t(2)); }); });

Value kindOf7_17747 = Value(function(w1878, "kindOf7", 1, {}, 2)); Value kinds4_17748 = ({ Arr* t30628 = array(1); spread(t30628, ({ const Value t30629[] = {({ const Value t30630 = listed({element(Q2_17727, 0.0), element(Q2_17727, double(i32(num(M7_17728)) >> (u32(2.0) & 31))), element(Q2_17727, double(i32(num(M7_17728)) >> (u32(1.0) & 31))), element(Q2_17727, double(i32((num(M7_17728) * 3.0)) >> (u32(2.0) & 31))), element(Q2_17727, M7_17728)}); ({ const Value t30631[] = {kindOf7_17747}; invoke(t30630, NM(16), SITE(19936), t30631, uint32_t(1)); }); })}; construct(global(NM(454), SITE(19937)), t30629, uint32_t(1)); })); Value{t30628}; });


(void)({ Value t30632 = Value(function(w1884, "", 1, {Q2_17727}, 2)); Value t30633 = get(S37_17734, NM(187), SITE(19938)); double t30634 = (0.6 * num(get(element(Q2_17727, double(i32(num(M7_17728)) >> (u32(1.0) & 31))), NM(187), SITE(19939)))); f1876(t30632, t30633, t30634, 1.0, Value(function(w1885, "", 1, {}, 2)), 2.0, parts4_17743, c2_17715, M7_17728, bare6_17741, Q2_17727, PX_17716, PY_17717, H6_17733, X02_17729, dX_17731, css12_17719, smear_17724, A_2_17742, mixc16_17720, WHITE32_17722, L3_17721, white2_17738); });
(void)({ Value t30635 = Value(function(w1886, "", 1, {Q2_17727}, 2)); Value t30636 = get(S37_17734, NM(187), SITE(19940)); double t30637 = (0.95 * num(get(element(Q2_17727, double(i32(num(M7_17728)) >> (u32(1.0) & 31))), NM(187), SITE(19941)))); f1876(t30635, t30636, t30637, 1.6, Value(function(w1887, "", 1, {}, 2)), 0.0, parts4_17743, c2_17715, M7_17728, bare6_17741, Q2_17727, PX_17716, PY_17717, H6_17733, X02_17729, dX_17731, css12_17719, smear_17724, A_2_17742, mixc16_17720, WHITE32_17722, L3_17721, white2_17738); });
if (truthy(({ const bool t30638 = !truthy(f1881(Value(function(w1888, "", 1, {}, 2)), uniform_17736, Q2_17727, M7_17728)); t30638 ? Value(t30638) : f1881(Value(function(w1889, "", 1, {}, 2)), uniform_17736, Q2_17727, M7_17728); }))) {
(void)f1919(K_17713, R3_17714);
}
{ Box* l_17825 = box(Value(1.0));
for (bool t30639 = false;; t30639 = true) { if (t30639) { l_17825 = box(l_17825->v); (l_17825->v = Value((num(l_17825->v) + 1.0)));
 } if (!({ Value t30640 = l_17825->v; less(t30640, Value(f1883(TX(1752), M7_17728, Q2_17727)), 0); })) break;
(void)({ Value t30641 = Value(function(w1890, "", 0, {Value(reinterpret_cast<uint64_t>(l_17825), 0)}, 2)); Value t30642 = Value(function(w1891, "", 1, {Value(reinterpret_cast<uint64_t>(l_17825), 0)}, 2)); f1880(t30641, TX(1575), 0.9, t30642, num(add(Value(2.0), l_17825->v)), kinds4_17748, parts4_17743, S37_17734, smear_17724, v_17726, c2_17715, at14_17740, X02_17729, dX_17731, M7_17728, bare6_17741, kindOf7_17747, PX_17716, PY_17717, H6_17733, css12_17719, A_2_17742, Q2_17727, mixc16_17720, WHITE32_17722, L3_17721, white2_17738); });
} }
{ Box* l_17827 = box(Value(1.0));
for (bool t30643 = false;; t30643 = true) { if (t30643) { l_17827 = box(l_17827->v); (l_17827->v = Value((num(l_17827->v) + 1.0)));
 } if (!({ Value t30644 = l_17827->v; less(t30644, Value(f1883(TX(1393), M7_17728, Q2_17727)), 0); })) break;
(void)({ Value t30645 = Value(function(w1892, "", 1, {Value(reinterpret_cast<uint64_t>(l_17827), 0)}, 2)); Value t30646 = Value(function(w1893, "", 1, {Value(reinterpret_cast<uint64_t>(l_17827), 0)}, 2)); f1880(t30645, TX(1575), 0.8, t30646, num(add(Value(4.0), l_17827->v)), kinds4_17748, parts4_17743, S37_17734, smear_17724, v_17726, c2_17715, at14_17740, X02_17729, dX_17731, M7_17728, bare6_17741, kindOf7_17747, PX_17716, PY_17717, H6_17733, css12_17719, A_2_17742, Q2_17727, mixc16_17720, WHITE32_17722, L3_17721, white2_17738); });
} }
Value mid5_17753 = Value(function(w1894, "mid5", 1, {}, 2)); Value blind_17754 = get(R3_17714, NM(403), SITE(19942));
if (truthy(f1881(Value(function(w1896, "", 1, {}, 2)), uniform_17736, Q2_17727, M7_17728))) {
{
Value two7_17833 = get(S37_17734, NM(1303), SITE(19943));
for (Walk t30647(({ const Value t30648[] = {(uniform_17736 ? listed({f1879(element(Q2_17727, 0.0), S37_17734)}) : listed({get(S37_17734, NM(553), SITE(19944)), ({ const Value t30649 = get(S37_17734, NM(1304), SITE(19945)); truthy(t30649) ? t30649 : get(S37_17734, NM(553), SITE(19946)); })}))}; construct(global(NM(454), SITE(19947)), t30648, uint32_t(1)); })); t30647.next();) { Value K0_17834 = t30647.now();
{
Value k_17835 = (equal(K0_17834, get(S37_17734, NM(553), SITE(19950))) ? ({ const Value t30650 = get(S37_17734, NM(978), SITE(19948)); truthy(t30650) ? t30650 : get(S37_17734, NM(553), SITE(19949)); }) : K0_17834);
(void)f1880(mid5_17753, K0_17834, 0.92, Value(function(w1898, "", 2, {blind_17754, K0_17834, S37_17734}, 2)), MISSING, kinds4_17748, parts4_17743, S37_17734, smear_17724, v_17726, c2_17715, at14_17740, X02_17729, dX_17731, M7_17728, bare6_17741, kindOf7_17747, PX_17716, PY_17717, H6_17733, css12_17719, A_2_17742, Q2_17727, mixc16_17720, WHITE32_17722, L3_17721, white2_17738);
for (Walk t30651((truthy(two7_17833) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value(0.0)}))); t30651.next();) { Value e_17840 = t30651.now();
(void)({ Value t30652 = Value(function(w1899, "", 1, {mid5_17753, Q2_17727, e_17840}, 2)); double t30653 = (truthy(two7_17833) ? 0.95 : 1.5); f1876(t30652, k_17835, 0.9, t30653, Value(function(w1900, "", 2, {blind_17754, K0_17834, S37_17734}, 2)), MISSING, parts4_17743, c2_17715, M7_17728, bare6_17741, Q2_17727, PX_17716, PY_17717, H6_17733, X02_17729, dX_17731, css12_17719, smear_17724, A_2_17742, mixc16_17720, WHITE32_17722, L3_17721, white2_17738); });
}
for (Walk t30654(listed({Value((-1.0)), Value(1.0)})); t30654.next();) { Value e_17844 = t30654.now();
(void)({ Value t30655 = Value(function(w1901, "", 1, {mid5_17753, Q2_17727, e_17844}, 2)); Value t30656 = (equal(K0_17834, TX(44)) ? TX(44) : k_17835); f1876(t30655, t30656, 0.85, 1.1, Value(function(w1902, "", 1, {K0_17834, S37_17734}, 2)), MISSING, parts4_17743, c2_17715, M7_17728, bare6_17741, Q2_17727, PX_17716, PY_17717, H6_17733, X02_17729, dX_17731, css12_17719, smear_17724, A_2_17742, mixc16_17720, WHITE32_17722, L3_17721, white2_17738); });
}
}
}
if (!uniform_17736) {
{
(void)({ const Value t30657 = c2_17715; invoke(t30657, NM(159), SITE(19951), nullptr, uint32_t(0)); });
{ double j_17847 = std::floor((num(X02_17729) / 5.0));
for (; less(Value((j_17847 * 5.0)), X12_17730, 0); (j_17847 = (j_17847 + 1.0))) {
{
double X_17848 = (j_17847 * 5.0); Value i_17849 = ({ const Value t30659[] = {Value(Jround(((X_17848 - num(X02_17729)) / num(dX_17731)))), Value(0.0), M7_17728}; call(G.clamp11_1606, undefined, t30659, uint32_t(3)); }); Value q2_17850 = element(Q2_17727, i_17849);
if (truthy(({ const bool t30660 = ((!less(get(q2_17850, NM(4), SITE(19952)), Value(0.02), 1) || less(get(q2_17850, NM(505), SITE(19953)), Value(0.1), 1)) || !f1895(q2_17850)); t30660 ? Value(t30660) : element(bare6_17741, i_17849); }))) {
continue;
}
double z_17851 = f1894(q2_17850);
(void)({ const Value t30661 = c2_17715; ({ const Value t30662[] = {({ const Value t30663[] = {Value(X_17848), Value((z_17851 - 0.3))}; call(PX_17716, undefined, t30663, uint32_t(2)); }), ({ const Value t30664[] = {({ const Value t30665[] = {Value(X_17848)}; call(H6_17733, undefined, t30665, uint32_t(1)); }), Value((z_17851 - 0.3))}; call(PY_17717, undefined, t30664, uint32_t(2)); })}; invoke(t30661, NM(166), SITE(19954), t30662, uint32_t(2)); }); });
(void)({ const Value t30666 = c2_17715; ({ const Value t30667[] = {({ const Value t30668[] = {Value((X_17848 + 2.4)), Value((z_17851 + 0.5))}; call(PX_17716, undefined, t30668, uint32_t(2)); }), ({ const Value t30669[] = {({ const Value t30670[] = {Value(X_17848)}; call(H6_17733, undefined, t30670, uint32_t(1)); }), Value((z_17851 + 0.5))}; call(PY_17717, undefined, t30669, uint32_t(2)); })}; invoke(t30666, NM(165), SITE(19955), t30667, uint32_t(2)); }); });
}
} }
(void)({ const Value t30672 = ({ const Value t30671[] = {f1872(get(S37_17734, NM(553), SITE(19956)), mixc16_17720, WHITE32_17722, L3_17721, white2_17738), Value((0.6 / (1.0 + (num(smear_17724) * 0.8))))}; call(css12_17719, undefined, t30671, uint32_t(2)); }); set(c2_17715, NM(158), t30672, SITE(19957)); t30672; });
(void)({ const double t30673 = 1.2; set(c2_17715, NM(162), Value(t30673), SITE(19958)); t30673; });
(void)({ const Value t30674 = c2_17715; invoke(t30674, NM(163), SITE(19959), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f1881(Value(function(w1903, "", 1, {}, 2)), uniform_17736, Q2_17727, M7_17728))) {
{
Value k_17855 = (equal(get(S37_17734, NM(553), SITE(19961)), TX(44)) ? TX(44) : get(S37_17734, NM(187), SITE(19960)));
(void)({ Value t30675 = Value(function(w1906, "", 1, {Q2_17727}, 2)); f1876(t30675, k_17855, 0.75, 1.2, Value(function(w1907, "", 1, {}, 2)), MISSING, parts4_17743, c2_17715, M7_17728, bare6_17741, Q2_17727, PX_17716, PY_17717, H6_17733, X02_17729, dX_17731, css12_17719, smear_17724, A_2_17742, mixc16_17720, WHITE32_17722, L3_17721, white2_17738); });
(void)({ Value t30676 = Value(function(w1908, "", 1, {Q2_17727}, 2)); f1876(t30676, k_17855, 0.4, 0.9, Value(function(w1909, "", 1, {}, 2)), MISSING, parts4_17743, c2_17715, M7_17728, bare6_17741, Q2_17727, PX_17716, PY_17717, H6_17733, X02_17729, dX_17731, css12_17719, smear_17724, A_2_17742, mixc16_17720, WHITE32_17722, L3_17721, white2_17738); });

Value grass3_17857 = Value(function(w1913, "grass3", 1, {}, 2)); Value wall4_17858 = Value(function(w1914, "wall4", 1, {}, 2));
(void)({ Value t30677 = Value(function(w1915, "", 1, {}, 2)); f1910(grass3_17857, t30677, Value(function(w1916, "", 1, {}, 2)), 0.0, 0.0, c2_17715, Q2_17727, PX_17716, X02_17729, dX_17731, PY_17717, P14_17732, M7_17728); });
(void)({ const Value t30680 = ({ const Value t30678[] = {(truthy(get(R3_17714, NM(124), SITE(19963))) ? ({ const Value t30679[] = {get(R3_17714, NM(1305), SITE(19962)), BLACK22_17723, Value(0.35)}; call(mixc16_17720, undefined, t30679, uint32_t(3)); }) : ground5_17725)}; call(css12_17719, undefined, t30678, uint32_t(1)); }); set(c2_17715, NM(25), t30680, SITE(19964)); t30680; });
(void)({ const Value t30681 = c2_17715; invoke(t30681, NM(161), SITE(19965), nullptr, uint32_t(0)); });
Value zw_17859 = Value(function(w1917, "zw", 1, {}, 2));
if (truthy(f1881(wall4_17858, uniform_17736, Q2_17727, M7_17728))) {
{
(void)f1910(wall4_17858, zw_17859, zw_17859, 0.0, 0.85, c2_17715, Q2_17727, PX_17716, X02_17729, dX_17731, PY_17717, P14_17732, M7_17728);
(void)({ const Value t30686 = ({ const Value t30682[] = {({ const Value t30683[] = {({ const Value t30684 = L3_17721; ({ const Value t30685[] = {listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t30684, NM(267), SITE(19966), t30685, uint32_t(1)); }); }), get(L3_17721, NM(78), SITE(19967)), Value(0.22)}; call(mixc16_17720, undefined, t30683, uint32_t(3)); })}; call(css12_17719, undefined, t30682, uint32_t(1)); }); set(c2_17715, NM(25), t30686, SITE(19968)); t30686; });
(void)({ const Value t30687 = c2_17715; invoke(t30687, NM(161), SITE(19969), nullptr, uint32_t(0)); });
(void)f1910(wall4_17858, zw_17859, zw_17859, 0.78, 0.87, c2_17715, Q2_17727, PX_17716, X02_17729, dX_17731, PY_17717, P14_17732, M7_17728);
(void)({ const Value t30692 = ({ const Value t30688[] = {({ const Value t30689[] = {({ const Value t30690 = L3_17721; ({ const Value t30691[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t30690, NM(267), SITE(19970), t30691, uint32_t(1)); }); }), get(L3_17721, NM(78), SITE(19971)), Value(0.15)}; call(mixc16_17720, undefined, t30689, uint32_t(3)); })}; call(css12_17719, undefined, t30688, uint32_t(1)); }); set(c2_17715, NM(25), t30692, SITE(19972)); t30692; });
(void)({ const Value t30693 = c2_17715; invoke(t30693, NM(161), SITE(19973), nullptr, uint32_t(0)); });
Value fade_17884 = ({ const Value t30694[] = {Value((1.0 - (num(smear_17724) / 2.4)))}; call(G.clamp11_1606, undefined, t30694, uint32_t(1)); });
if (less(fade_17884, Value(0.05), 1)) {
{
(void)({ const Value t30695 = c2_17715; invoke(t30695, NM(159), SITE(19974), nullptr, uint32_t(0)); });
{ double X_17885 = (std::ceil((num(X02_17729) / 6.0)) * 6.0);
for (; less(Value(X_17885), X12_17730, 0); (void)(X_17885 = (X_17885 + 6.0))) {
{
Value q2_17886 = f1873(Value(X_17885), Q2_17727, X02_17729, dX_17731, M7_17728);
if (!f1914(q2_17886)) {
continue;
}
double z_17887 = f1917(q2_17886);
(void)({ const Value t30697 = c2_17715; ({ const Value t30698[] = {({ const Value t30699[] = {Value(X_17885), Value(z_17887)}; call(PX_17716, undefined, t30699, uint32_t(2)); }), ({ const Value t30700[] = {({ const Value t30701[] = {Value(X_17885)}; call(H6_17733, undefined, t30701, uint32_t(1)); }), Value(z_17887)}; call(PY_17717, undefined, t30700, uint32_t(2)); })}; invoke(t30697, NM(166), SITE(19975), t30698, uint32_t(2)); }); });
(void)({ const Value t30702 = c2_17715; ({ const Value t30703[] = {({ const Value t30704[] = {Value(X_17885), Value(z_17887)}; call(PX_17716, undefined, t30704, uint32_t(2)); }), ({ const Value t30705[] = {add(({ const Value t30706[] = {Value(X_17885)}; call(H6_17733, undefined, t30706, uint32_t(1)); }), Value(0.8)), Value(z_17887)}; call(PY_17717, undefined, t30705, uint32_t(2)); })}; invoke(t30702, NM(165), SITE(19976), t30703, uint32_t(2)); }); });
}
} }
(void)({ const Value t30708 = ({ const Value t30707[] = {BLACK22_17723, Value((0.3 * num(fade_17884)))}; call(css12_17719, undefined, t30707, uint32_t(2)); }); set(c2_17715, NM(158), t30708, SITE(19977)); t30708; });
(void)({ const double t30709 = 0.9; set(c2_17715, NM(162), Value(t30709), SITE(19978)); t30709; });
(void)({ const Value t30710 = c2_17715; invoke(t30710, NM(163), SITE(19979), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f1881(grass3_17857, uniform_17736, Q2_17727, M7_17728))) {
{
if (uniform_17736) {
(void)({ const Value t30711 = R3_17714; ({ const Value t30712[] = {X02_17729, X12_17730, Value(f1917(element(Q2_17727, 0.0))), Value(0.78), Value(1.0)}; invoke(t30711, NM(505), SITE(19980), t30712, uint32_t(5)); }); });
} else {
{
Box* a2_17888 = box(null);

{ double i_17892 = 0.0;
for (; less(Value(i_17892), M7_17728, 2); (i_17892 = (i_17892 + 1.0))) {
{
Value X_17893 = add(X02_17729, Value((i_17892 * num(dX_17731))));
if (f1913(element(Q2_17727, i_17892))) {
(void)({ Value t30714 = a2_17888->v; if (t30714.none()) { t30714 = X_17893; a2_17888->v = t30714; } t30714; });
} else {
(void)f1918(X_17893, a2_17888, R3_17714, zw_17859, at14_17740, Q2_17727, X02_17729, dX_17731, M7_17728);
}
}
} }
(void)f1918(X12_17730, a2_17888, R3_17714, zw_17859, at14_17740, Q2_17727, X02_17729, dX_17731, M7_17728);
}
}
}
}
}
}
(void)f1923(K_17713, R3_17714, f1872(TX(1575), mixc16_17720, WHITE32_17722, L3_17721, white2_17738), at14_17740);
(void)f1925(K_17713, R3_17714, white2_17738);
(void)({ land_17735; undefined; });
return undefined;
}
// function 53242
Value w1906(const Call& c) { (void)c;   const Value Q2_17727 = c.fn->held_()[0];  Value i_17862 = c[0]; 
return Value(f1904(element(Q2_17727, i_17862)));
}
// pole2 53375
Value f1929(Value z_17974, Value X_17975, double high4_17976, double arm3_17977, Value out10_17950, Value f3_17959, Value dz_17960, Value PX_17952, Value PY_17953, Value world_17954, Value mixc16_17956, Value L3_17957, Value kind3_17965, Value smear_17964, Value css12_17955, Value c2_17951, Value BLACK22_17961, Value now4_17970) { 
return ({ const Value t30956 = out10_17950; ({ const Value t30957[] = {listed({z_17974, Value(function(w1930, "", 0, {f3_17959, z_17974, dz_17960, PX_17952, X_17975, PY_17953, world_17954, mixc16_17956, L3_17957, kind3_17965, smear_17964, css12_17955, c2_17951, Value(high4_17976), Value(arm3_17977), BLACK22_17961, now4_17970}, 2))})}; invoke(t30956, NM(2), SITE(20167), t30957, uint32_t(1)); }); });
}
// function 53849
Value w1944(const Call& c) { Globals& G = *now_; (void)c;   const double b_18263 = num(c.fn->held_()[0]);  Value u_18267 = c[0]; 
double o_18268 = (({ double t31655 = Jround(({ Value t31654 = ({ const Value t31653[] = {u_18267}; call(G.clamp4_220, undefined, t31653, uint32_t(1)); }); (num(t31654) * (G.TX_1656 - 1.0)); })); (t31655 * num(G.NV_1630)); }) * 3.0);
return ({ Value t31656 = f1939(o_18268, Value(0.8), undefined); f1943(t31656, f1939(o_18268, Value(13.0), undefined), b_18263); });
}
// function 56152
Value w2022(const Call& c) { (void)c;   const Value world_18569 = c.fn->held_()[0]; const Value x12_19239 = c.fn->held_()[1]; const double yj_19242 = num(c.fn->held_()[2]); const double m3_19224 = num(c.fn->held_()[3]); Box* i_19228 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double n3_19217 = num(c.fn->held_()[5]); const Value z_19218 = c.fn->held_()[6]; const double X_19229 = num(c.fn->held_()[7]); const bool awake_19237 = truthy(c.fn->held_()[8]); const double on13_19236 = num(c.fn->held_()[9]); const Value r_19230 = c.fn->held_()[10]; const double p_19231 = num(c.fn->held_()[11]);  Value K_19249 = c[0]; 
return ({ const Value t34441 = get(world_18569, NM(78), SITE(22180)); ({ const Value t34442[] = {K_19249, x12_19239, Value((yj_19242 + 1.5)), Value(m3_19224), made(SHAPE(385), {i_19228->v, Value(n3_19217), z_19218, Value(X_19229), Value((awake_19237 ? on13_19236 : 0.0)), Value(less(r_19230, Value((p_19231 * 0.5)), 0))})}; invoke(t34441, NM(1413), SITE(22181), t34442, uint32_t(5)); }); });
}
// sag 57045
Value f2075(Value A4_19691, Value B13_19692, double d_19693, double u_19694, double m3_19562) { 
double q2_19695 = (1.0 - u_19694); double e_19696 = ((num(({ Value t35841 = element(A4_19691, 1.0); add(t35841, element(B13_19692, 1.0)); })) / 2.0) + (d_19693 * m3_19562));
return listed({({ Value t35843 = element(A4_19691, 0.0); add(t35843, Value((({ Value t35842 = element(B13_19692, 0.0); (num(t35842) - num(element(A4_19691, 0.0))); }) * u_19694))); }), Value(({ double t35844 = (((q2_19695 * q2_19695) * num(element(A4_19691, 1.0))) + (((2.0 * q2_19695) * u_19694) * e_19696)); (t35844 + ((u_19694 * u_19694) * num(element(B13_19692, 1.0)))); }))});
}
// laneTxt 58211
Value f2162(Value t_20274, Value x_20275, Value y_20276, Value col_20277, Value size2_20278, Value w2_20279, Box* c2_18567) { Globals& G = *now_; 
(void)({ Value t37365 = c2_18567->v; ({ const Value t37364 = ({ const Value t37363[] = {size2_20278, w2_20279}; call(G.F_31, undefined, t37363, uint32_t(2)); }); set(t37365, NM(24), t37364, SITE(23870)); t37364; }); });
(void)({ const Value t37366 = TX(11); set(c2_18567->v, NM(28), t37366, SITE(23871)); t37366; });
(void)({ const Value t37367 = col_20277; set(c2_18567->v, NM(25), t37367, SITE(23872)); t37367; });
(void)({ const Value t37368 = c2_18567->v; ({ const Value t37369[] = {t_20274, x_20275, y_20276}; invoke(t37368, NM(29), SITE(23873), t37369, uint32_t(3)); }); });
(void)({ const Value t37370 = TX(12); set(c2_18567->v, NM(28), t37370, SITE(23874)); t37370; });
return undefined;
}
Value w2162(const Call& c) { (void)c; Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2162(c[0], c[1], c[2], c[3], c[4], c[5], c2_18567)); }
// function 58471
Value w2184(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_20411 = num(c.fn->held_()[0]); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_20407 = c.fn->held_()[2]; Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_20406 = c.fn->held_()[4]; Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_18570 = c.fn->held_()[7]; Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value h5_20430 = c[0]; 
return ({ const Value t37880[] = {f2181(h5_20430, kin4_20411, tone3_18666, z_20407, L3_18624, o_20406, ground5_18659, airy2_18664, st4_18570, here3_18595)}; call(G.css2_1625, undefined, t37880, uint32_t(1)); });
}
// puff3 58561
Value f2195(Value x_20478, Value y_20479, Value r_20480, Value col_20481, Value a2_20482, Box* c2_18567) { Globals& G = *now_; 
Value g_20483 = ({ const Value t37978 = c2_18567->v; ({ const Value t37979[] = {x_20478, y_20479, Value(0.0), x_20478, y_20479, r_20480}; invoke(t37978, NM(42), SITE(24291), t37979, uint32_t(6)); }); });
(void)({ const Value t37980 = g_20483; ({ const Value t37981[] = {Value(0.0), ({ const Value t37982[] = {col_20481, a2_20482}; call(G.css2_1625, undefined, t37982, uint32_t(2)); })}; invoke(t37980, NM(43), SITE(24292), t37981, uint32_t(2)); }); });
(void)({ const Value t37983 = g_20483; ({ const Value t37984[] = {Value(0.5), ({ const Value t37985[] = {col_20481, Value((num(a2_20482) * 0.55))}; call(G.css2_1625, undefined, t37985, uint32_t(2)); })}; invoke(t37983, NM(43), SITE(24293), t37984, uint32_t(2)); }); });
(void)({ const Value t37986 = g_20483; ({ const Value t37987[] = {Value(1.0), ({ const Value t37988[] = {col_20481, Value(0.0)}; call(G.css2_1625, undefined, t37988, uint32_t(2)); })}; invoke(t37986, NM(43), SITE(24294), t37987, uint32_t(2)); }); });
(void)({ const Value t37989 = g_20483; set(c2_18567->v, NM(25), t37989, SITE(24295)); t37989; });
(void)({ const Value t37990 = c2_18567->v; ({ const Value t37991[] = {Value((num(x_20478) - num(r_20480))), Value((num(y_20479) - num(r_20480))), Value((num(r_20480) * 2.0)), Value((num(r_20480) * 2.0))}; invoke(t37990, NM(44), SITE(24296), t37991, uint32_t(4)); }); });
return undefined;
}
// function 55000
Value w2218(const Call& c) { Globals& G = *now_; (void)c;     Value d_20712 = c[0]; 
return Value((num(d_20712) - ({ double t38511 = G.TAU33_1688; (t38511 * Jround((num(d_20712) / G.TAU33_1688))); })));
}
// function 59223
Value w2358(const Call& c) { (void)c;   const Value m4_21352 = c.fn->held_()[0]; const double half5_21349 = num(c.fn->held_()[1]);  Value q2_21353 = c[0]; 
return Value((std::fabs((num(q2_21353) - num(m4_21352))) < (half5_21349 + 9.0)));
}
// relief 62410
Value f2408(Value K_21640, Value n3_21641, Value z_21642, Value i0_21643, Value N8_21644, Value x02_21645, Value SP_21646, Value Y_21647) { Globals& G = *now_; 
const Value t40031 = K_21640; needObject(t40031); Value c2_21648 = get(t40031, NM(128), SITE(25652)); Value css12_21649 = get(t40031, NM(233), SITE(25653)); Value mixc16_21650 = get(t40031, NM(234), SITE(25654)); Value L3_21651 = get(t40031, NM(171), SITE(25655)); Value sd_21652 = get(get(K_21640, NM(119), SITE(25656)), NM(106), SITE(25657)); Value sun_21653 = ({ const Value t40032[] = {K_21640}; call(G.sunSide_1915, undefined, t40032, uint32_t(1)); }); double side7_21654 = (-num(sun_21653)); Value g_21655 = ({ const Value t40033[] = {K_21640}; call(G.dusk_1916, undefined, t40033, uint32_t(1)); }); Value air_21656 = ({ const Value t40034 = K_21640; ({ const Value t40035[] = {z_21642}; invoke(t40034, NM(292), SITE(25658), t40035, uint32_t(1)); }); }); double hard_21657 = ({ double t40039 = ({ double t40037 = ({ double t40036 = (0.3 + (0.7 * num(get(L3_21651, NM(262), SITE(25659))))); (t40036 * (0.35 + (0.65 * num(get(L3_21651, NM(263), SITE(25660)))))); }); double t40038 = (0.75 * num(g_21655)); Jmax(Jmax(t40037, t40038), (0.5 * num(get(L3_21651, NM(263), SITE(25661))))); }); (t40039 * (1.0 - (0.55 * num(air_21656)))); }); Value Rw_21658 = element(get(get(K_21640, NM(78), SITE(25662)), NM(611), SITE(25663)), n3_21641); Value feet3_21659 = construct(global(NM(396), SITE(25664)), nullptr, uint32_t(0)); Value dark5_21662 = ({ const Value t40040[] = {({ const Value t40041[] = {get(L3_21651, NM(78), SITE(25665)), get(L3_21651, NM(13), SITE(25666)), Value(0.4)}; call(mixc16_21650, undefined, t40041, uint32_t(3)); }), get(L3_21651, NM(274), SITE(25667)), Value((num(air_21656) * 0.6))}; call(mixc16_21650, undefined, t40040, uint32_t(3)); }); Value S37_21663 = Value(array()); Value G16_21664 = Value(array());
if ((hard_21657 < 0.05)) {
return undefined;
}
if (less(g_21655, Value(0.02), 1)) {
{
(void)({ const Value t40042 = c2_21648; invoke(t40042, NM(159), SITE(25668), nullptr, uint32_t(0)); });
{ double i_21671 = (num(N8_21644) - 1.0);
for (; (i_21671 >= 0.0); (i_21671 = (i_21671 - 1.0))) {
(void)({ const Value t40044 = c2_21648; ({ const Value t40045[] = {add(x02_21645, Value((i_21671 * num(SP_21646)))), Value(({ Value t40046 = element(Y_21647, i_21671); Jmax(num(t40046), num(f2410(Value(i_21671), i0_21643, feet3_21659, Rw_21658, K_21640, n3_21641, z_21642))); }))}; invoke(t40044, NM(165), SITE(25669), t40045, uint32_t(2)); }); });
} }
{ double i_21672 = 0.0;
for (; less(Value(i_21672), N8_21644, 0); (i_21672 = (i_21672 + 1.0))) {
(void)({ const Value t40048 = c2_21648; ({ const Value t40049[] = {add(x02_21645, Value((i_21672 * num(SP_21646)))), element(Y_21647, i_21672)}; invoke(t40048, NM(165), SITE(25670), t40049, uint32_t(2)); }); });
} }
(void)({ const Value t40050 = c2_21648; invoke(t40050, NM(164), SITE(25671), nullptr, uint32_t(0)); });
(void)({ const Value t40053 = ({ const Value t40051[] = {listed({Value(246.0), Value(128.0), Value(86.0)}), Value(({ double t40052 = (0.42 * num(g_21655)); (t40052 * (1.0 - (0.4 * num(air_21656)))); }))}; call(css12_21649, undefined, t40051, uint32_t(2)); }); set(c2_21648, NM(25), t40053, SITE(25672)); t40053; });
(void)({ const Value t40054 = c2_21648; invoke(t40054, NM(161), SITE(25673), nullptr, uint32_t(0)); });
}
}
{ double i_21673 = 2.0;
for (; ({ double t40056 = i_21673; (t40056 < (num(N8_21644) - 2.0)); }); (i_21673 = (i_21673 + 1.0))) {
{
if ((({ Value t40057 = f2410(Value(i_21673), i0_21643, feet3_21659, Rw_21658, K_21640, n3_21641, z_21642); (num(t40057) - num(element(Y_21647, i_21673))); }) < 7.0)) {
continue;
}
if ((((({ Value t40058 = element(Y_21647, i_21673); less(t40058, element(Y_21647, (i_21673 - 1.0)), 0); }) && ({ Value t40059 = element(Y_21647, i_21673); less(t40059, element(Y_21647, (i_21673 + 1.0)), 2); })) && ({ Value t40060 = element(Y_21647, i_21673); less(t40060, Value((num(element(Y_21647, (i_21673 - 2.0))) - 0.5)), 0); })) && ({ Value t40061 = element(Y_21647, i_21673); less(t40061, Value((num(element(Y_21647, (i_21673 + 2.0))) - 0.5)), 0); }))) {
(void)({ const Value t40062 = S37_21663; ({ const Value t40063[] = {Value(i_21673)}; invoke(t40062, NM(2), SITE(25674), t40063, uint32_t(1)); }); });
} else {
if (less(({ const Value t40064[] = {sd_21652, add(Value(1740.0), n3_21641), add(i0_21643, Value(i_21673))}; call(G.hash_224, undefined, t40064, uint32_t(3)); }), Value(0.34), 0)) {
(void)({ const Value t40065 = G16_21664; ({ const Value t40066[] = {Value(i_21673)}; invoke(t40065, NM(2), SITE(25675), t40066, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t40067 = c2_21648; invoke(t40067, NM(159), SITE(25676), nullptr, uint32_t(0)); });
for (Walk t40068(S37_21663); t40068.next();) { Value i_21674 = t40068.now();
{
Value x_21675 = add(x02_21645, Value((num(i_21674) * num(SP_21646)))); Value foot8_21676 = f2410(i_21674, i0_21643, feet3_21659, Rw_21658, K_21640, n3_21641, z_21642); double len2_21677 = (num(foot8_21676) - num(element(Y_21647, i_21674))); Value j_21678 = add(i0_21643, i_21674); double lean5_21679 = ((side7_21654 * len2_21677) * (0.1 + (0.3 * num(({ const Value t40069[] = {sd_21652, add(Value(1741.0), n3_21641), j_21678}; call(G.hash_224, undefined, t40069, uint32_t(3)); })))));
Value e_21680 = i_21674;
(void)({ const Value t40070 = c2_21648; ({ const Value t40071[] = {x_21675, element(Y_21647, i_21674)}; invoke(t40070, NM(166), SITE(25677), t40071, uint32_t(2)); }); });
while ((((less(add(e_21680, Value(side7_21654)), Value(0.0), 1) && ({ Value t40072 = add(e_21680, Value(side7_21654)); less(t40072, Value((num(N8_21644) - 1.0)), 0); })) && (std::fabs((num(e_21680) - num(i_21674))) < 14.0)) && ({ Value t40073 = element(Y_21647, add(e_21680, Value(side7_21654))); less(t40073, Value((num(element(Y_21647, e_21680)) - 1.0)), 3); }))) {
{
(void)(e_21680 = add(e_21680, Value(side7_21654)));
(void)({ const Value t40074 = c2_21648; ({ const Value t40075[] = {add(x02_21645, Value((num(e_21680) * num(SP_21646)))), element(Y_21647, e_21680)}; invoke(t40074, NM(165), SITE(25678), t40075, uint32_t(2)); }); });
}
}
Value xe_21681 = add(x02_21645, Value((num(e_21680) * num(SP_21646))));
(void)({ const Value t40076 = c2_21648; ({ const Value t40077[] = {add(xe_21681, Value((side7_21654 * 3.0))), ({ const Value t40078[] = {element(Y_21647, e_21680), foot8_21676, Value(0.55)}; call(G.mix3_221, undefined, t40078, uint32_t(3)); })}; invoke(t40076, NM(165), SITE(25679), t40077, uint32_t(2)); }); });
{ double q2_21682 = 1.0;
for (; (q2_21682 < 6.0); (q2_21682 = (q2_21682 + 1.0))) {
(void)({ const Value t40080 = c2_21648; ({ const Value t40081[] = {({ const Value t40082[] = {xe_21681, add(x_21675, Value(lean5_21679)), Value((q2_21682 / 6.0))}; call(G.mix3_221, undefined, t40082, uint32_t(3)); }), Value((num(foot8_21676) - (len2_21677 * (truthy(double(i32(q2_21682) & i32(1.0))) ? (0.02 + (0.1 * num(({ const Value t40083[] = {sd_21652, Value((1743.0 + q2_21682)), j_21678}; call(G.hash_224, undefined, t40083, uint32_t(3)); })))) : (0.2 + (0.16 * num(({ const Value t40084[] = {sd_21652, Value((1743.0 + q2_21682)), j_21678}; call(G.hash_224, undefined, t40084, uint32_t(3)); }))))))))}; invoke(t40080, NM(165), SITE(25680), t40081, uint32_t(2)); }); });
} }
{ double q2_21683 = 5.0;
for (; (q2_21683 > 0.0); (q2_21683 = (q2_21683 - 1.0))) {
{
double u_21684 = (q2_21683 / 5.0);
(void)({ const Value t40086 = c2_21648; ({ const Value t40087[] = {({ Value t40088 = add(x_21675, Value((lean5_21679 * u_21684))); add(t40088, Value(((side7_21654 * (truthy(double(i32(q2_21683) & i32(1.0))) ? 0.07 : (-0.05))) * len2_21677))); }), ({ Value t40090 = element(Y_21647, i_21674); add(t40090, Value(((len2_21677 * u_21684) * (0.86 + (0.1 * num(({ const Value t40089[] = {sd_21652, Value((1742.0 + q2_21683)), j_21678}; call(G.hash_224, undefined, t40089, uint32_t(3)); }))))))); })}; invoke(t40086, NM(165), SITE(25681), t40087, uint32_t(2)); }); });
}
} }
(void)({ const Value t40091 = c2_21648; invoke(t40091, NM(164), SITE(25682), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40093 = ({ const Value t40092[] = {dark5_21662, Value((0.56 * hard_21657))}; call(css12_21649, undefined, t40092, uint32_t(2)); }); set(c2_21648, NM(25), t40093, SITE(25683)); t40093; });
(void)({ const Value t40094 = c2_21648; invoke(t40094, NM(161), SITE(25684), nullptr, uint32_t(0)); });
(void)({ const Value t40095 = c2_21648; invoke(t40095, NM(159), SITE(25685), nullptr, uint32_t(0)); });
for (Walk t40096(G16_21664); t40096.next();) { Value i_21685 = t40096.now();
{
Value x_21686 = add(add(x02_21645, Value((num(i_21685) * num(SP_21646)))), Value(2.0)); Value foot8_21687 = f2410(i_21685, i0_21643, feet3_21659, Rw_21658, K_21640, n3_21641, z_21642); Value j_21688 = add(i0_21643, i_21685); double len2_21689 = ({ double t40098 = (num(foot8_21687) - num(element(Y_21647, i_21685))); (t40098 * (0.3 + (0.4 * num(({ const Value t40097[] = {sd_21652, add(Value(1751.0), n3_21641), j_21688}; call(G.hash_224, undefined, t40097, uint32_t(3)); }))))); }); double w_21690 = (1.4 + (len2_21689 * 0.1)); double d_21691 = (((num(({ const Value t40099[] = {sd_21652, add(Value(1752.0), n3_21641), j_21688}; call(G.hash_224, undefined, t40099, uint32_t(3)); })) - 0.5) * len2_21689) * 0.4); Value y_21692 = ({ Value t40100 = element(Y_21647, i_21685); add(t40100, Value(((num(foot8_21687) - num(element(Y_21647, i_21685))) * 0.1))); });
(void)({ const Value t40101 = c2_21648; ({ const Value t40102[] = {x_21686, y_21692}; invoke(t40101, NM(166), SITE(25686), t40102, uint32_t(2)); }); });
(void)({ const Value t40103 = c2_21648; ({ const Value t40104[] = {add(add(x_21686, Value((d_21691 * 0.5))), Value((w_21690 * side7_21654))), add(y_21692, Value((len2_21689 * 0.5)))}; invoke(t40103, NM(165), SITE(25687), t40104, uint32_t(2)); }); });
(void)({ const Value t40105 = c2_21648; ({ const Value t40106[] = {add(add(x_21686, Value(d_21691)), Value(((w_21690 * side7_21654) * 0.6))), add(y_21692, Value(len2_21689))}; invoke(t40105, NM(165), SITE(25688), t40106, uint32_t(2)); }); });
(void)({ const Value t40107 = c2_21648; ({ const Value t40108[] = {add(x_21686, Value((d_21691 * 0.5))), add(y_21692, Value((len2_21689 * 0.55)))}; invoke(t40107, NM(165), SITE(25689), t40108, uint32_t(2)); }); });
(void)({ const Value t40109 = c2_21648; invoke(t40109, NM(164), SITE(25690), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40111 = ({ const Value t40110[] = {dark5_21662, Value((0.38 * hard_21657))}; call(css12_21649, undefined, t40110, uint32_t(2)); }); set(c2_21648, NM(25), t40111, SITE(25691)); t40111; });
(void)({ const Value t40112 = c2_21648; invoke(t40112, NM(161), SITE(25692), nullptr, uint32_t(0)); });
(void)({ const Value t40113 = c2_21648; invoke(t40113, NM(159), SITE(25693), nullptr, uint32_t(0)); });
for (Walk t40114(G16_21664); t40114.next();) { Value i_21693 = t40114.now();
{
Value j_21694 = add(i0_21643, i_21693); Value h4_21695 = ({ const Value t40115[] = {sd_21652, add(Value(1753.0), n3_21641), j_21694}; call(G.hash_224, undefined, t40115, uint32_t(3)); }); Value foot8_21696 = f2410(i_21693, i0_21643, feet3_21659, Rw_21658, K_21640, n3_21641, z_21642);
if (less(h4_21695, Value(0.5), 1)) {
continue;
}
double x_21697 = (num(add(x02_21645, Value((num(i_21693) * num(SP_21646))))) - 3.0); Value y_21698 = ({ Value t40117 = element(Y_21647, i_21693); add(t40117, Value(({ double t40116 = (num(foot8_21696) - num(element(Y_21647, i_21693))); (t40116 * (0.24 + (0.4 * num(h4_21695)))); }))); }); double l_21699 = (5.0 + (12.0 * num(h4_21695)));
(void)({ const Value t40118 = c2_21648; ({ const Value t40119[] = {Value(x_21697), y_21698}; invoke(t40118, NM(166), SITE(25694), t40119, uint32_t(2)); }); });
(void)({ const Value t40120 = c2_21648; ({ const Value t40121[] = {Value((x_21697 + l_21699)), add(y_21698, Value((l_21699 * 0.3)))}; invoke(t40120, NM(165), SITE(25695), t40121, uint32_t(2)); }); });
(void)({ const Value t40122 = c2_21648; ({ const Value t40123[] = {Value((x_21697 + (l_21699 * 0.7))), add(y_21698, Value((l_21699 * 0.5)))}; invoke(t40122, NM(165), SITE(25696), t40123, uint32_t(2)); }); });
(void)({ const Value t40124 = c2_21648; invoke(t40124, NM(164), SITE(25697), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40129 = ({ const Value t40125[] = {({ const Value t40126[] = {get(L3_21651, NM(274), SITE(25698)), ({ const Value t40127 = L3_21651; ({ const Value t40128[] = {listed({Value(226.0), Value(186.0), Value(146.0)})}; invoke(t40127, NM(267), SITE(25699), t40128, uint32_t(1)); }); }), Value((0.6 * (1.0 - num(air_21656))))}; call(mixc16_21650, undefined, t40126, uint32_t(3)); }), Value((0.24 * hard_21657))}; call(css12_21649, undefined, t40125, uint32_t(2)); }); set(c2_21648, NM(25), t40129, SITE(25700)); t40129; });
(void)({ const Value t40130 = c2_21648; invoke(t40130, NM(161), SITE(25701), nullptr, uint32_t(0)); });
return undefined;
}
// function 64160
Value w2480(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_22195 = c.fn->held_()[0]; const Value x02_22191 = c.fn->held_()[1]; const Value SP_22193 = c.fn->held_()[2]; const Value Y_22194 = c.fn->held_()[3]; const Value d_22201 = c.fn->held_()[4]; const Value sd_22198 = c.fn->held_()[5]; const Value i0_22189 = c.fn->held_()[6]; const double m3_22199 = num(c.fn->held_()[7]); const Value K_22186 = c.fn->held_()[8]; const Value z_22188 = c.fn->held_()[9];  Value a2_22205 = c[0]; Value b_22206 = c[1]; 
{ Value e_22207 = a2_22205;
for (; less(e_22207, b_22206, 2); (e_22207 = Value((num(e_22207) + 1.0)))) {
(void)({ const Value t41137 = c2_22195; const Value t41138 = element(t41137, (equal(e_22207, a2_22205) ? TX(103) : TX(102))); ({ const Value t41139[] = {add(x02_22191, Value((num(e_22207) * num(SP_22193)))), Value(({ Value t41142 = element(Y_22194, e_22207); (num(t41142) - (({ double t41141 = Jmin(1.0, (num(element(d_22201, e_22207)) * 5.0)); (t41141 * (9.0 + (17.0 * num(({ const Value t41140[] = {sd_22198, Value(1826.0), add(i0_22189, e_22207)}; call(G.hash_224, undefined, t41140, uint32_t(3)); }))))); }) * m3_22199)); }))}; call(t41138, t41137, t41139, uint32_t(2)); }); });
} }
{ Value e_22208 = b_22206;
for (; less(e_22208, a2_22205, 3); (e_22208 = Value((num(e_22208) - 1.0)))) {
(void)({ const Value t41144 = c2_22195; ({ const Value t41145[] = {add(x02_22191, Value((num(e_22208) * num(SP_22193)))), Value(({ Value t41149 = ({ const Value t41146 = K_22186; ({ const Value t41147[] = {add(get(G.LEVEL4_1942, NM(1529), SITE(26319)), Value(1.5)), z_22188}; invoke(t41146, NM(297), SITE(26320), t41147, uint32_t(2)); }); }); Jmin(num(t41149), num(({ Value t41148 = element(Y_22194, e_22208); add(t41148, Value((((Jmin(1.0, (num(element(d_22201, e_22208)) * 2.0)) * num(z_22188)) * 0.1) * m3_22199))); }))); }))}; invoke(t41144, NM(165), SITE(26321), t41145, uint32_t(2)); }); });
} }
(void)({ const Value t41150 = c2_22195; invoke(t41150, NM(164), SITE(26322), nullptr, uint32_t(0)); });
return undefined;
}
// function 64676
Value w2534(const Call& c) { (void)c;     Value b_22503 = c[0]; 
return listed({listed({Value(0.0), b_22503}), listed({Value(21.0), b_22503})});
}
// function 70231
Value w2611(const Call& c) { (void)c;   const Value cl_23065 = c.fn->held_()[0];  Value e_23072 = c[0]; 
return ({ const Value t43091[] = {({ const Value t43092 = cl_23065; ({ const Value t43093[] = {e_23072, add(e_23072, Value(2.0))}; invoke(t43092, NM(211), SITE(27491), t43093, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(27490)), undefined, t43091, uint32_t(2)); });
}
// function 72207
Value w2673(const Call& c) { (void)c;     Value q2_23549 = c[0]; 
return add(q2_23549, Value(((250.0 - num(q2_23549)) * 0.35)));
}
// path4 73389
Value f2732(Value c2_23935, Value top2_23948, Value y12_23951) { 
(void)({ const Value t44909 = c2_23935; invoke(t44909, NM(159), SITE(28634), nullptr, uint32_t(0)); });
(void)({ const Value t44910 = c2_23935; ({ const Value t44911[] = {element(element(top2_23948, 0.0), 0.0), y12_23951}; invoke(t44910, NM(166), SITE(28635), t44911, uint32_t(2)); }); });
for (Walk t44912(top2_23948); t44912.next();) { const Value t44913 = listOf(t44912.now()); Value x_23964 = element(t44913, 0.0); Value y_23965 = element(t44913, 1.0);
(void)({ const Value t44914 = c2_23935; ({ const Value t44915[] = {x_23964, y_23965}; invoke(t44914, NM(165), SITE(28636), t44915, uint32_t(2)); }); });
}
(void)({ const Value t44916 = c2_23935; ({ const Value t44917[] = {element(({ const Value t44918 = top2_23948; ({ const Value t44919[] = {Value((-1.0))}; invoke(t44918, NM(53), SITE(28637), t44919, uint32_t(1)); }); }), 0.0), y12_23951}; invoke(t44916, NM(165), SITE(28638), t44917, uint32_t(2)); }); });
(void)({ const Value t44920 = c2_23935; invoke(t44920, NM(164), SITE(28639), nullptr, uint32_t(0)); });
return undefined;
}
// r 73518
Value f2746(double e_24083, Value sd_24068, Value n3_24052, Box* i_24072) { Globals& G = *now_; 
return ({ const Value t45135[] = {sd_24068, Value(((1960.0 + (num(n3_24052) * 10.0)) + e_24083)), i_24072->v}; call(G.hash_224, undefined, t45135, uint32_t(3)); });
}
// function 73518
Value w2747(const Call& c) { (void)c;     Value q2_24084 = c[0]; 
return ({ const Value t45136 = get(q2_24084, NM(1557), SITE(28778)); truthy(t45136) ? t45136 : Value(0.0); });
}
// lit6 77370
Value f2848(Value v_25050, Value mixc16_25019, Value tone3_25021, Value z_25010, Value L3_25020) { 
return ({ const Value t47249[] = {({ const Value t47250[] = {z_25010, ({ const Value t47251 = L3_25020; ({ const Value t47252[] = {v_25050}; invoke(t47251, NM(267), SITE(29946), t47252, uint32_t(1)); }); })}; call(tone3_25021, undefined, t47250, uint32_t(2)); }), get(L3_25020, NM(78), SITE(29947)), Value((0.1 + (0.34 * (1.0 - num(get(L3_25020, NM(263), SITE(29948)))))))}; call(mixc16_25019, undefined, t47249, uint32_t(3)); });
}
// capehouse 77433
Value f2852(Value K_25094, Value P14_25095, Value mat5_25096, Value r_25097, double w_25098, double kind3_25099) { Globals& G = *now_; 
Value white2_25100 = ({ const Value t47300[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; call(mat5_25096, undefined, t47300, uint32_t(1)); }); Value th2_25101 = ({ const Value t47301[] = {listed({Value(116.0), Value(100.0), Value(80.0)})}; call(mat5_25096, undefined, t47301, uint32_t(1)); }); Value sh3_25102 = ({ const Value t47302[] = {listed({Value(72.0), Value(106.0), Value(88.0)})}; call(mat5_25096, undefined, t47302, uint32_t(1)); }); bool big3_25103 = less(get(P14_25095, NM(235), SITE(29973)), Value(3.0), 1);
(void)({ const Value t47303 = P14_25095; ({ const Value t47304[] = {Value(((-w_25098) / 2.0)), Value(0.0), Value(w_25098), Value(3.2), white2_25100}; invoke(t47303, NM(82), SITE(29974), t47304, uint32_t(5)); }); });
(void)({ const Value t47305 = P14_25095; ({ const Value t47306[] = {listed({listed({Value((((-w_25098) / 2.0) - 0.4)), Value(3.0)}), listed({Value((((-w_25098) / 2.0) + 0.6)), Value(6.6)}), listed({Value(((w_25098 / 2.0) - 0.6)), Value(6.6)}), listed({Value(((w_25098 / 2.0) + 0.4)), Value(3.0)})}), th2_25101}; invoke(t47305, NM(245), SITE(29975), t47306, uint32_t(2)); }); });
Value G16_25104 = ((kind3_25099 == 1.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(4.0)}), listed({Value((-2.1)), Value(4.1)}), listed({Value((-2.1)), Value(5.3)}), listed({Value((-1.3)), Value(5.4)}), listed({Value((-1.3)), Value(6.6)}), listed({Value((-0.6)), Value(6.8)}), listed({Value((-0.5)), Value(7.5)}), listed({Value(0.5), Value(7.5)}), listed({Value(0.6), Value(6.8)}), listed({Value(1.3), Value(6.6)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.1), Value(5.3)}), listed({Value(2.1), Value(4.1)}), listed({Value(2.7), Value(4.0)}), listed({Value(2.7), Value(0.0)})}) : ((kind3_25099 == 2.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.0)), Value(4.9)}), listed({Value((-1.3)), Value(5.6)}), listed({Value((-1.3)), Value(6.3)}), listed({Value(0.0), Value(7.7)}), listed({Value(1.3), Value(6.3)}), listed({Value(1.3), Value(5.6)}), listed({Value(2.0), Value(4.9)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})}) : listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.9)), Value(4.4)}), listed({Value((-2.2)), Value(4.8)}), listed({Value((-2.0)), Value(5.5)}), listed({Value((-1.4)), Value(5.9)}), listed({Value((-1.3)), Value(6.7)}), listed({Value((-0.8)), Value(7.3)}), listed({Value(0.0), Value(7.5)}), listed({Value(0.8), Value(7.3)}), listed({Value(1.3), Value(6.7)}), listed({Value(1.4), Value(5.9)}), listed({Value(2.0), Value(5.5)}), listed({Value(2.2), Value(4.8)}), listed({Value(2.9), Value(4.4)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})})));
for (Walk t47307(listed({Value((-1.0)), Value(1.0)})); t47307.next();) { Value d_25106 = t47307.now();
(void)({ const Value t47308 = P14_25095; ({ const Value t47309[] = {listed({listed({Value(((num(d_25106) * w_25098) / 2.0)), Value(0.0)}), listed({Value(((num(d_25106) * w_25098) / 2.0)), Value(3.2)}), listed({Value((num(d_25106) * ((w_25098 / 2.0) - 0.2))), Value(5.0)}), listed({Value((num(d_25106) * ((w_25098 / 2.0) - 0.8))), Value(7.0)}), listed({Value((num(d_25106) * ((w_25098 / 2.0) - 1.3))), Value(6.8)}), listed({Value((num(d_25106) * ((w_25098 / 2.0) - 1.2))), Value(3.0)})}), white2_25100}; invoke(t47308, NM(245), SITE(29976), t47309, uint32_t(2)); }); });
}
(void)({ const Value t47310 = P14_25095; ({ const Value t47311[] = {G16_25104, white2_25100}; invoke(t47310, NM(245), SITE(29977), t47311, uint32_t(2)); }); });
(void)({ const Value t47312 = P14_25095; ({ const Value t47313[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.3), ({ const Value t47314[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(mat5_25096, undefined, t47314, uint32_t(1)); })}; invoke(t47312, NM(82), SITE(29978), t47313, uint32_t(5)); }); });
(void)({ const Value t47315 = P14_25095; ({ const Value t47316[] = {Value((-0.5)), Value(4.5), Value(1.0), Value(1.1), ({ const Value t47317[] = {K_25094, ({ const Value t47318[] = {Value(40.0)}; call(r_25097, undefined, t47318, uint32_t(1)); })}; call(G.pane3_2237, undefined, t47317, uint32_t(2)); })}; invoke(t47315, NM(82), SITE(29979), t47316, uint32_t(5)); }); });
double nw_25105 = std::floor((((w_25098 / 2.0) - 3.4) / 2.4));
for (Walk t47319(listed({Value((-1.0)), Value(1.0)})); t47319.next();) { Value d_25107 = t47319.now();
{ double e_25108 = 0.0;
for (; (e_25108 < nw_25105); (e_25108 = (e_25108 + 1.0))) {
{
double x_25109 = (num(d_25107) * (4.0 + (e_25108 * 2.4)));
(void)({ const Value t47321 = P14_25095; ({ const Value t47322[] = {Value((x_25109 - 0.5)), Value(1.0), Value(1.0), Value(1.5), ({ const Value t47323[] = {K_25094, ({ const Value t47324[] = {Value(({ double t47325 = (41.0 + e_25108); (t47325 + (less(d_25107, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_25097, undefined, t47324, uint32_t(1)); })}; call(G.pane3_2237, undefined, t47323, uint32_t(2)); })}; invoke(t47321, NM(82), SITE(29980), t47322, uint32_t(5)); }); });
if (big3_25103) {
{
(void)({ const Value t47326 = P14_25095; ({ const Value t47327[] = {Value((x_25109 - 0.95)), Value(1.0), Value(0.45), Value(1.5), sh3_25102}; invoke(t47326, NM(82), SITE(29981), t47327, uint32_t(5)); }); });
(void)({ const Value t47328 = P14_25095; ({ const Value t47329[] = {Value((x_25109 + 0.5)), Value(1.0), Value(0.45), Value(1.5), sh3_25102}; invoke(t47328, NM(82), SITE(29982), t47329, uint32_t(5)); }); });
(void)({ const Value t47330 = P14_25095; ({ const Value t47331[] = {listed({listed({listed({Value(x_25109), Value(1.0)}), listed({Value(x_25109), Value(2.5)})}), listed({listed({Value((x_25109 - 0.5)), Value(1.75)}), listed({Value((x_25109 + 0.5)), Value(1.75)})})}), white2_25100, Value(0.7)}; invoke(t47330, NM(246), SITE(29983), t47331, uint32_t(3)); }); });
}
}
}
} }
}
(void)({ const Value t47332 = P14_25095; ({ const Value t47333[] = {Value((((-w_25098) / 2.0) - 0.8)), Value(0.0), Value((w_25098 + 1.6)), Value(0.3), ({ const Value t47334[] = {listed({Value(170.0), Value(156.0), Value(136.0)})}; call(mat5_25096, undefined, t47334, uint32_t(1)); })}; invoke(t47332, NM(82), SITE(29984), t47333, uint32_t(5)); }); });
return undefined;
}
// r 81581
Value f2892(double e_25454, Value world_25433, Value n3_25418, Box* i_25445) { Globals& G = *now_; 
return ({ const Value t48173[] = {get(world_25433, NM(106), SITE(30405)), Value(((1660.0 + e_25454) + (num(n3_25418) * 9.0))), i_25445->v}; call(G.hash_224, undefined, t48173, uint32_t(3)); });
}
// function 83403
Value w2926(const Call& c) { (void)c;   const double X_25790 = num(c.fn->held_()[0]); const double G16_25784 = num(c.fn->held_()[1]); const Value wide4_25781 = c.fn->held_()[2];  Value q2_25794 = c[0]; 
return Value(((equal(get(q2_25794, NM(56), SITE(30830)), TX(172)) && less(get(q2_25794, NM(108), SITE(30831)), Value(90.0), 0)) && ({ double t48753 = std::fabs(((X_25790 + (G16_25784 / 2.0)) - num(get(q2_25794, NM(77), SITE(30832))))); less(Value(t48753), add(({ const Value t48752 = element(wide4_25781, get(q2_25794, NM(85), SITE(30833))); truthy(t48752) ? t48752 : Value(12.0); }), Value((G16_25784 * 0.4))), 0); })));
}
// function 89503
Value w3104(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_27114 = c.fn->held_()[0]; const double X_27192 = num(c.fn->held_()[1]); const Value thing2_27116 = c.fn->held_()[2]; const Value r_27191 = c.fn->held_()[3]; const Value busy3_27111 = c.fn->held_()[4]; const Value K_27104 = c.fn->held_()[5]; const Value i_27190 = c.fn->held_()[6]; const Value Q2_27105 = c.fn->held_()[7];   
if (!f3083(Value(X_27192), Value(43.0), undefined, K_27104, Q2_27105)) {
return undefined;
}
(void)f3086(TX(1814), Value(X_27192), Value(43.0), Value(2.0), Value(1.0), Value(0.0), G.BENCH_2763, seen2_27114, K_27104, Q2_27105);
if (less(({ const Value t52111[] = {Value(21.0)}; call(r_27191, undefined, t52111, uint32_t(1)); }), busy3_27111, 0)) {
(void)f3068(K_27104, Value((X_27192 - 0.4)), Value(42.9), ({ Obj* t52112 = object(4); copyInto(t52112, f3065(Value(std::floor((num(({ const Value t52113[] = {Value(22.0)}; call(r_27191, undefined, t52113, uint32_t(1)); })) * 1000000.0))))); t52112->put(NM(113), ({ Value t52115 = listed({TX(866), TX(1009), TX(1010), TX(866)}); element(t52115, double(i32((num(({ const Value t52114[] = {Value(23.0)}; call(r_27191, undefined, t52114, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t52112->put(NM(114), Value(1.0)); t52112->put(NM(49), i_27190); Value{t52112}; }), MISSING);
}
if (({ Value t52117 = ({ const Value t52116[] = {Value(24.0)}; call(r_27191, undefined, t52116, uint32_t(1)); }); less(t52117, Value((num(busy3_27111) * 0.5)), 0); })) {
(void)f3068(K_27104, Value((X_27192 + 0.5)), Value(42.9), ({ Obj* t52118 = object(4); copyInto(t52118, f3065(Value(std::floor((num(({ const Value t52119[] = {Value(25.0)}; call(r_27191, undefined, t52119, uint32_t(1)); })) * 1000000.0))))); t52118->put(NM(113), TX(1010)); t52118->put(NM(114), Value((-1.0))); t52118->put(NM(49), add(i_27190, Value(4.0))); Value{t52118}; }), MISSING);
}
return undefined;
}
// function 89625
Value w3132(const Call& c) { (void)c;   const Value U2_27285 = c.fn->held_()[0]; const Value out10_27287 = c.fn->held_()[1]; const Value K_27283 = c.fn->held_()[2]; const Value Q2_27284 = c.fn->held_()[3];  Value i_27291 = c[0]; Value r_27292 = c[1]; 
double X_27293 = (num(add(i_27291, Value(0.5))) * 34.0);
if (truthy(({ const Value t52314 = U2_27285; ({ const Value t52315[] = {Value(X_27293), Value(58.0), Value(14.0)}; invoke(t52314, NM(1125), SITE(32915), t52315, uint32_t(3)); }); }))) {
(void)({ const Value t52316 = out10_27287; ({ const Value t52317[] = {listed({Value(57.6), Value(function(w3133, "", 0, {K_27283, Q2_27284, U2_27285, Value(X_27293), r_27292}, 2))})}; invoke(t52316, NM(2), SITE(32916), t52317, uint32_t(1)); }); });
}
return undefined;
}
// gems 89888
Value f3157(double z_27469, double cell3_27470, double a2_27471, double b_27472, double share6_27473, Value K_27423, Value Q2_27424) { 
return f3043(K_27423, Q2_27424, Value(z_27469), made(SHAPE(488), {TX(2107), Value(cell3_27470), Value(share6_27473), listed({Value(a2_27471), Value(b_27472)}), Value(8.0)}));
}
// function 90224
Value w3187(const Call& c) { (void)c;   const Value c2_27689 = c.fn->held_()[0];  Value q2_27714 = c[0]; Value i_27715 = c[1]; 
return ({ const Value t53443 = c2_27689; const Value t53444 = element(t53443, (truthy(i_27715) ? TX(102) : TX(103))); ({ const Value t53445[] = {element(q2_27714, 0.0), element(q2_27714, 1.0)}; call(t53444, t53443, t53445, uint32_t(2)); }); });
}
// function 90250
Value w3192(const Call& c) { (void)c;   const double X_27737 = num(c.fn->held_()[0]);  Value h4_27738 = c[0]; 
return Value(((X_27737 > (num(get(h4_27738, NM(95), SITE(33602))) - 1.0)) && less(Value(X_27737), add(get(h4_27738, NM(96), SITE(33603)), Value(1.0)), 0)));
}
// live 91309
Value f3266(Value K_28307, Value q2_28308, Value S37_28309, Value i_28310, Value k_28311, Value X_28312, Value x_28313, Value y_28314, double m3_28315, Value p_28316, Value T4_28317) { Globals& G = *now_; 
Value P14_28318 = ({ const Value t54596[] = {K_28307, x_28313, y_28314, Value(m3_28315), ({ const Value t54597 = K_28307; ({ const Value t54598[] = {G.BLACK17_2808, Value(0.5)}; invoke(t54597, NM(233), SITE(34327), t54598, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t54596, uint32_t(5)); }); const Value t54599 = K_28307; needObject(t54599); Value c2_28319 = get(t54599, NM(128), SITE(34328)); Value time_28320 = get(t54599, NM(123), SITE(34329)); Value d_28321 = element(get(S37_28309, NM(217), SITE(34330)), i_28310); bool pump_28322 = (std::fabs(num(d_28321)) > 0.012); double h4_28323 = Jround((1013.0 * num(p_28316)));
(void)({ const double t54600 = 0.8; set(c2_28319, NM(162), Value(t54600), SITE(34331)); t54600; });
if (equal(k_28311, TX(2168))) {
{
bool on13_28324 = ((pump_28322 && (Jmod((num(time_28320) * 2.0), 1.0) < 0.7)) || !pump_28322); Value u_28325 = ({ const Value t54601[] = {q2_28308, i_28310}; call(G.role_2815, undefined, t54601, uint32_t(2)); }); Value t1_28326 = (truthy(get(q2_28308, NM(84), SITE(34332))) ? add(Value(h4_28323), TX(2104)) : TX(2170)); Value t2_28327 = (truthy(get(q2_28308, NM(84), SITE(34334))) ? (pump_28322 ? (less(d_28321, Value(0.0), 1) ? TX(2171) : TX(2172)) : (less(p_28316, Value(0.97), 1) ? TX(2173) : (less(p_28316, Value(0.06), 0) ? TX(2174) : TX(2175)))) : (less(element(get(S37_28309, NM(1591), SITE(34333)), i_28310), Value(0.3), 1) ? TX(2176) : TX(2175)));
(void)({ const Value t54602 = P14_28318; ({ const Value t54603[] = {Value(1.05), Value(1.75), Value(4.2), Value(2.8), ({ const Value t54604 = K_28307; ({ const Value t54605[] = {listed({Value(10.0), Value(14.0), Value(16.0)}), Value(0.95)}; invoke(t54604, NM(233), SITE(34335), t54605, uint32_t(2)); }); }), Value(true)}; invoke(t54602, NM(82), SITE(34336), t54603, uint32_t(6)); }); });
if (on13_28324) {
(void)({ const Value t54606 = P14_28318; ({ const Value t54607[] = {t2_28327, Value(3.15), Value(2.1), Value(0.56), ({ const Value t54608 = K_28307; ({ const Value t54609[] = {T4_28317}; invoke(t54608, NM(233), SITE(34337), t54609, uint32_t(1)); }); })}; invoke(t54606, NM(37), SITE(34338), t54607, uint32_t(5)); }); });
}
(void)({ const Value t54610 = P14_28318; ({ const Value t54611[] = {t1_28326, Value(3.15), Value(3.45), Value(0.86), ({ const Value t54612 = K_28307; ({ const Value t54613[] = {({ const Value t54614 = K_28307; ({ const Value t54615[] = {T4_28317, G.WHITE19_2807, Value(0.4)}; invoke(t54614, NM(234), SITE(34339), t54615, uint32_t(3)); }); })}; invoke(t54612, NM(233), SITE(34340), t54613, uint32_t(1)); }); })}; invoke(t54610, NM(37), SITE(34341), t54611, uint32_t(5)); }); });
double w_28328 = 3.7;
(void)({ const Value t54616 = P14_28318; ({ const Value t54617[] = {Value(1.3), Value(3.0), Value(w_28328), Value(0.18), ({ const Value t54618 = K_28307; ({ const Value t54619[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t54618, NM(233), SITE(34342), t54619, uint32_t(1)); }); }), Value(false)}; invoke(t54616, NM(82), SITE(34343), t54617, uint32_t(6)); }); });
(void)({ const Value t54620 = P14_28318; ({ const Value t54621[] = {Value(1.3), Value(3.0), Value((w_28328 * num(({ const Value t54622[] = {p_28316}; call(G.clamp4_220, undefined, t54622, uint32_t(1)); })))), Value(0.18), ({ const Value t54623 = K_28307; ({ const Value t54624[] = {T4_28317}; invoke(t54623, NM(233), SITE(34344), t54624, uint32_t(1)); }); }), Value(false)}; invoke(t54620, NM(82), SITE(34345), t54621, uint32_t(6)); }); });
(void)({ u_28325; undefined; });
Value dark5_28330 = listed({Value(58.0), Value(66.0), Value(74.0)}); Value far7_28331 = (less(get(q2_28308, NM(84), SITE(34346)), Value(0.0), 0) ? ({ const Value t54625[] = {K_28307, q2_28308}; call(G.nextAir_2829, undefined, t54625, uint32_t(2)); }) : TX(2));
if (truthy(({ const bool t54627 = less(({ const Value t54626[] = {q2_28308, i_28310}; call(G.role_2815, undefined, t54626, uint32_t(2)); }), Value(2.0), 0); !t54627 ? Value(t54627) : get(q2_28308, NM(84), SITE(34347)); }))) {
(void)f3267((less(get(q2_28308, NM(84), SITE(34350)), Value(0.0), 1) ? ({ const Value t54628 = get(q2_28308, NM(64), SITE(34348)); invoke(t54628, NM(1563), SITE(34349), nullptr, uint32_t(0)); }) : ({ const Value t54629 = far7_28331; truthy(t54629) ? t54629 : TX(2177); })), 0.6, dark5_28330, P14_28318, K_28307);
} else {
(void)f3267((less(get(q2_28308, NM(84), SITE(34358)), Value(0.0), 0) ? (equal(u_28325, Value(3.0)) ? TX(2178) : TX(2177)) : (truthy(get(q2_28308, NM(84), SITE(34357))) ? add(TX(2179), ({ const Value t54630 = get(q2_28308, NM(64), SITE(34351)); invoke(t54630, NM(1563), SITE(34352), nullptr, uint32_t(0)); })) : (equal(({ Value t54636; t54636 = ({ const Value t54637 = get(q2_28308, NM(1583), SITE(34355)); if (t54637.none()) goto L54635; get(t54637, NM(56), SITE(34356)); }); L54635: t54636; }), TX(1784)) ? TX(2180) : add(TX(2181), ({ Value t54634 = made(SHAPE(503), {TX(2182), TX(2183), TX(2184)}); element(t54634, ({ Value t54632; t54632 = ({ const Value t54633 = get(q2_28308, NM(1583), SITE(34353)); if (t54633.none()) goto L54631; get(t54633, NM(56), SITE(34354)); }); L54631: t54632; })); }))))), 0.54, dark5_28330, P14_28318, K_28307);
}
}
} else {
if (equal(k_28311, TX(2185))) {
{
double a2_28335 = (M_PI * (1.25 - (1.5 * num(({ const Value t54638[] = {Value((num(p_28316) * 1.013))}; call(G.clamp4_220, undefined, t54638, uint32_t(1)); }))))); double sh3_28336 = (pump_28322 ? (0.012 * std::sin((num(time_28320) * 31.0))) : 0.0);
(void)({ const Value t54639 = P14_28318; ({ const Value t54640[] = {listed({listed({listed({Value(((-1.6) - (0.25 * std::cos(a2_28335)))), Value((3.2 - (0.25 * std::sin(a2_28335))))}), listed({Value(((-1.6) + (1.18 * std::cos((a2_28335 + sh3_28336))))), Value((3.2 + (1.18 * std::sin((a2_28335 + sh3_28336)))))})})}), ({ const Value t54641 = K_28307; ({ const Value t54642[] = {listed({Value(206.0), Value(52.0), Value(40.0)})}; invoke(t54641, NM(233), SITE(34359), t54642, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * m3_28315)))}; invoke(t54639, NM(246), SITE(34360), t54640, uint32_t(3)); }); });
(void)({ const Value t54643 = P14_28318; ({ const Value t54644[] = {Value((-1.6)), Value(3.2), Value(0.11), ({ const Value t54645 = K_28307; ({ const Value t54646[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t54645, NM(233), SITE(34361), t54646, uint32_t(1)); }); }), Value(false)}; invoke(t54643, NM(231), SITE(34362), t54644, uint32_t(5)); }); });
for (Walk t54647(listed({listed({Value(0.0), Value(less(p_28316, Value(0.1), 0)), G.RED14_2809}), listed({Value(1.0), Value(pump_28322), G.AMBER_2684}), listed({Value(2.0), Value(less(p_28316, Value(0.95), 1)), G.GREEN3_2810})})); t54647.next();) { const Value t54648 = listOf(t54647.now()); Value e_28337 = element(t54648, 0.0); Value on13_28338 = element(t54648, 1.0); Value q__28339 = element(t54648, 2.0);
{
(void)({ const Value t54649 = P14_28318; ({ const Value t54650[] = {add(Value(2.2), e_28337), Value(3.9), Value(0.22), ({ const Value t54651 = K_28307; ({ const Value t54652[] = {q__28339, Value((truthy(on13_28338) ? 1.0 : 0.22))}; invoke(t54651, NM(233), SITE(34363), t54652, uint32_t(2)); }); }), Value(false)}; invoke(t54649, NM(231), SITE(34364), t54650, uint32_t(5)); }); });
if (truthy(on13_28338)) {
(void)({ const Value t54653[] = {K_28307, ({ const Value t54654 = P14_28318; ({ const Value t54655[] = {add(Value(2.2), e_28337)}; invoke(t54654, NM(83), SITE(34365), t54655, uint32_t(1)); }); }), ({ const Value t54656 = P14_28318; ({ const Value t54657[] = {Value(3.9)}; invoke(t54656, NM(241), SITE(34366), t54657, uint32_t(1)); }); }), Value((1.1 * m3_28315)), q__28339, Value(0.5)}; call(G.glow2_2239, undefined, t54653, uint32_t(6)); });
}
}
}
}
} else {
if (equal(k_28311, TX(2186))) {
for (Walk t54658(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t54658.next();) { Value e_28340 = t54658.now();
{
Value a2_28341 = add(Value((num(time_28320) * (pump_28322 ? 16.0 : 1.2))), e_28340);
(void)({ const Value t54659 = P14_28318; ({ const Value t54660[] = {listed({listed({listed({Value((num(e_28340) - (0.5 * std::cos(num(a2_28341))))), Value((2.5 - (0.5 * std::sin(num(a2_28341)))))}), listed({add(e_28340, Value((0.5 * std::cos(num(a2_28341))))), Value((2.5 + (0.5 * std::sin(num(a2_28341)))))})})}), ({ const Value t54661 = K_28307; ({ const Value t54662[] = {listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t54661, NM(233), SITE(34367), t54662, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_28315)))}; invoke(t54659, NM(246), SITE(34368), t54660, uint32_t(3)); }); });
}
}
} else {
if (equal(k_28311, TX(2187))) {
{
Value id_28342 = add(Value((num(({ const Value t54663[] = {q2_28308}; call(G.sum2_2827, undefined, t54663, uint32_t(1)); })) * 7.0)), i_28310); bool near13_28343 = (std::fabs((num(get(K_28307, NM(846), SITE(34369))) - num(X_28312))) < 16.0); Value L3_28344 = f3065(id_28342);
(void)({ const Value t54664 = c2_28319; invoke(t54664, NM(31), SITE(34370), nullptr, uint32_t(0)); });
(void)({ const Value t54665 = c2_28319; invoke(t54665, NM(159), SITE(34371), nullptr, uint32_t(0)); });
(void)({ const Value t54666 = c2_28319; ({ const Value t54667[] = {({ const Value t54668 = P14_28318; ({ const Value t54669[] = {Value((-4.2))}; invoke(t54668, NM(83), SITE(34372), t54669, uint32_t(1)); }); }), ({ const Value t54670 = P14_28318; ({ const Value t54671[] = {Value(4.3)}; invoke(t54670, NM(241), SITE(34373), t54671, uint32_t(1)); }); }), Value((8.4 * m3_28315)), Value((2.86 * m3_28315))}; invoke(t54666, NM(214), SITE(34374), t54667, uint32_t(4)); }); });
(void)({ const Value t54672 = c2_28319; invoke(t54672, NM(290), SITE(34375), nullptr, uint32_t(0)); });
(void)({ Value t54680 = ({ const Value t54673 = P14_28318; ({ const Value t54674[] = {Value((-0.7))}; invoke(t54673, NM(83), SITE(34376), t54674, uint32_t(1)); }); }); Value t54681 = ({ const Value t54675 = P14_28318; ({ const Value t54676[] = {Value(0.62)}; invoke(t54675, NM(241), SITE(34377), t54676, uint32_t(1)); }); }); f523(c2_28319, t54680, t54681, Value(m3_28315), ({ Obj* t54677 = object(9); copyInto(t54677, L3_28344); t54677->put(NM(135), Value(1.0)); t54677->put(NM(114), Value(1.0)); t54677->put(NM(113), (near13_28343 ? TX(959) : TX(674))); t54677->put(NM(57), (near13_28343 ? ({ 0.0; undefined; }) : TX(623))); t54677->put(NM(291), Value(function(w3268, "tint", 1, {K_28307}, 2))); t54677->put(NM(48), ({ const Value t54678 = K_28307; ({ const Value t54679[] = {listed({Value(40.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t54678, NM(233), SITE(34378), t54679, uint32_t(2)); }); })); t54677->put(NM(122), add(time_28320, id_28342)); t54677->put(NM(123), add(time_28320, id_28342)); Value{t54677}; })); });
(void)({ const Value t54682 = c2_28319; invoke(t54682, NM(38), SITE(34379), nullptr, uint32_t(0)); });
if (less(({ const Value t54683[] = {id_28342, Value(3.0)}; call(G.hash_224, undefined, t54683, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ Value t54688 = ({ const Value t54684 = P14_28318; ({ const Value t54685[] = {Value(2.9)}; invoke(t54684, NM(83), SITE(34380), t54685, uint32_t(1)); }); }); f3073(K_28307, t54688, (num(({ const Value t54686 = P14_28318; ({ const Value t54687[] = {Value(1.44)}; invoke(t54686, NM(241), SITE(34381), t54687, uint32_t(1)); }); })) - (0.8 * m3_28315)), m3_28315, id_28342); });
}
}
} else {
if ((equal(k_28311, TX(2188)) && pump_28322)) {
for (Walk t54689(listed({Value((-2.6)), Value(2.4)})); t54689.next();) { Value e_28346 = t54689.now();
(void)({ const Value t54690 = P14_28318; ({ const Value t54691[] = {Value((num(e_28346) - 1.7)), Value(4.24), Value(3.4), Value(0.1), ({ const Value t54692 = K_28307; ({ const Value t54693[] = {G.AMBER_2684, Value(((Jmod((num(time_28320) * 3.0), 1.0) < 0.5) ? 0.9 : 0.3))}; invoke(t54692, NM(233), SITE(34382), t54693, uint32_t(2)); }); }), Value(false)}; invoke(t54690, NM(82), SITE(34383), t54691, uint32_t(6)); }); });
}
}
}
}
}
}
return undefined;
}
// folk 91610
Value f3290(Value q2_28506, double i_28507) { 
(void)({ const Value t55109 = q2_28506; Value t55108 = get(t55109, NM(125), SITE(34588)); if (!truthy(t55108)) { t55108 = Value(array()); set(t55109, NM(125), t55108, SITE(34589)); } t55108; });
return ({ const Value t55111 = get(q2_28506, NM(125), SITE(34590)); const Value t55112 = Value(i_28507); Value t55110 = element(t55111, t55112); if (!truthy(t55110)) { t55110 = ({ const Value t55113 = Value(function(w3291, "", 0, {q2_28506, Value(i_28507)}, 2)); call(t55113, undefined, nullptr, uint32_t(0)); }); put(t55111, t55112, t55110); } t55110; });
}
// function 92136
Value w3307(const Call& c) { (void)c;   const Value K_28593 = c.fn->held_()[0]; const double a2_28604 = num(c.fn->held_()[1]); const double m3_28600 = num(c.fn->held_()[2]);  Value cc_28605 = c[0]; 
(void)({ const Value t55288 = ({ const Value t55286 = K_28593; ({ const Value t55287[] = {listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.55 + (0.35 * a2_28604)))}; invoke(t55286, NM(233), SITE(34713), t55287, uint32_t(2)); }); }); set(cc_28605, NM(158), t55288, SITE(34714)); t55288; });
(void)({ const double t55289 = Jmax(0.05, (1.4 / m3_28600)); set(cc_28605, NM(162), Value(t55289), SITE(34715)); t55289; });
(void)({ const Value t55290 = cc_28605; invoke(t55290, NM(159), SITE(34716), nullptr, uint32_t(0)); });
(void)({ const Value t55291 = cc_28605; ({ const Value t55292[] = {Value((-2.1)), Value(0.6)}; invoke(t55291, NM(166), SITE(34717), t55292, uint32_t(2)); }); });
(void)({ const Value t55293 = cc_28605; ({ const Value t55294[] = {Value(0.0), Value(0.48), Value(2.1), Value(0.6)}; invoke(t55293, NM(212), SITE(34718), t55294, uint32_t(4)); }); });
(void)({ const Value t55295 = cc_28605; invoke(t55295, NM(163), SITE(34719), nullptr, uint32_t(0)); });
return undefined;
}
// dress4 92915
Value f3345(Value K_28912, Value o_28913, Value z_28914, Value H6_28915) { 
(void)f3306(K_28912, o_28913, z_28914, H6_28915);
if ((equal(get(o_28913, NM(135), SITE(35161)), TX(2200)) && !truthy(get(o_28913, NM(540), SITE(35162))))) {
{
double id2_28919 = ((std::fabs(num(({ const Value t55966 = get(o_28913, NM(49), SITE(35163)); truthy(t55966) ? t55966 : Value(0.0); }))) * 7.0) + 3.0);
(void)({ double t55971 = ({ Value t55968 = get(o_28913, NM(77), SITE(35164)); (num(t55968) - (0.52 * num(({ const Value t55967 = get(o_28913, NM(114), SITE(35165)); truthy(t55967) ? t55967 : Value(1.0); })))); }); f3068(K_28912, Value(t55971), z_28914, ({ Obj* t55969 = object(8); copyInto(t55969, f3065(Value(id2_28919))); t55969->put(NM(135), Value(0.97)); t55969->put(NM(113), TX(2201)); t55969->put(NM(114), ({ const Value t55970 = get(o_28913, NM(114), SITE(35166)); truthy(t55970) ? t55970 : Value(1.0); })); t55969->put(NM(145), Value(0.0)); t55969->put(NM(147), Value(0.0)); t55969->put(NM(138), Value(0.0)); t55969->put(NM(49), Value(Jmod(id2_28919, 97.0))); Value{t55969}; }), 0.44); });
return undefined;
}
}
if (!equal(get(o_28913, NM(135), SITE(35167)), TX(2202))) {
return undefined;
}
double id_28916 = Jmod(std::fabs(num(({ const Value t55972 = get(o_28913, NM(49), SITE(35168)); truthy(t55972) ? t55972 : Value(0.0); }))), 97.0);
Value d_28917 = ({ const Value t55973 = get(o_28913, NM(114), SITE(35169)); truthy(t55973) ? t55973 : Value(1.0); }); double m3_28918 = ({ Value t55974 = get(K_28912, NM(181), SITE(35170)); (num(t55974) / num(add(z_28914, get(K_28912, NM(285), SITE(35171))))); });
if (!truthy(get(o_28913, NM(540), SITE(35172)))) {
for (Walk t55975(listed({Value((-0.42)), Value(0.4)})); t55975.next();) { Value x_28920 = t55975.now();
{
if ((less(x_28920, Value(0.0), 1) && (Jmod(id_28916, 3.0) == 0.0))) {
continue;
}
Value X_28921 = ({ Value t55976 = get(o_28913, NM(77), SITE(35173)); add(t55976, Value((num(d_28917) * (num(x_28920) - 0.1)))); });
(void)({ Value t55984 = ({ const Value t55977 = K_28912; ({ const Value t55978[] = {X_28921, z_28914}; invoke(t55977, NM(296), SITE(35174), t55978, uint32_t(2)); }); }); Value t55985 = ({ const Value t55979 = K_28912; ({ const Value t55980[] = {({ const Value t55981[] = {X_28921}; call(H6_28915, undefined, t55981, uint32_t(1)); }), z_28914}; invoke(t55979, NM(297), SITE(35175), t55980, uint32_t(2)); }); }); f3321(K_28912, t55984, t55985, m3_28918, made(SHAPE(517), {Value(({ double t55983 = (num(({ const Value t55982 = get(o_28913, NM(49), SITE(35176)); truthy(t55982) ? t55982 : Value(0.0); })) * 3.0); (t55983 + (less(x_28920, Value(0.0), 1) ? 1.0 : 0.0)); })), d_28917, TX(2201), Value(0.5)})); });
}
}
}
(void)f2393(K_28912, o_28913, z_28914, H6_28915, 0.0, Value(function(w3346, "", 2, {K_28912, o_28913}, 2)));
return undefined;
}
Value w3345(const Call& c) { (void)c;  return Value(f3345(c[0], c[1], c[2], c[3])); }
// slimtower 95110
Value f3439(Value K_29648, double X_29649, double D9_29650) { Globals& G = *now_; if (missing(D9_29650)) D9_29650 = 2500.0; 
const Value t57459 = K_29648; needObject(t57459); Value L3_29651 = get(t57459, NM(171), SITE(36096)); Value mixc16_29652 = get(t57459, NM(234), SITE(36097)); Value css12_29653 = get(t57459, NM(233), SITE(36098)); Value tone3_29654 = get(t57459, NM(284), SITE(36099)); Value c2_29655 = get(t57459, NM(128), SITE(36100)); double m3_29656 = ({ Value t57460 = get(K_29648, NM(181), SITE(36101)); (num(t57460) / num(add(Value(D9_29650), get(K_29648, NM(285), SITE(36102))))); }); Value x_29657 = ({ const Value t57461 = K_29648; ({ const Value t57462[] = {Value(X_29649), Value(D9_29650)}; invoke(t57461, NM(296), SITE(36103), t57462, uint32_t(2)); }); });
if ((less(x_29657, Value((num(get(get(K_29648, NM(82), SITE(36104)), NM(7), SITE(36105))) - (60.0 * m3_29656))), 0) || less(x_29657, add(get(K_29648, NM(300), SITE(36106)), Value((60.0 * m3_29656))), 1))) {
return undefined;
}
Value n3_29658 = ({ const Value t57463[] = {K_29648}; call(G.eve3_2962, undefined, t57463, uint32_t(1)); }); Value P14_29659 = ({ const Value t57464[] = {K_29648, x_29657, ({ const Value t57465 = K_29648; ({ const Value t57466[] = {Value((num(({ const Value t57467 = get(K_29648, NM(119), SITE(36107)); ({ const Value t57468[] = {Value(X_29649)}; invoke(t57467, NM(40), SITE(36108), t57468, uint32_t(1)); }); })) - 4.0)), Value(D9_29650)}; invoke(t57465, NM(297), SITE(36109), t57466, uint32_t(2)); }); }), Value(m3_29656), TX(1443)}; call(G.pen6_2953, undefined, t57464, uint32_t(5)); }); double day17_29660 = double(i32(std::floor(num(({ Value t57469 = get(get(K_29648, NM(119), SITE(36110)), NM(351), SITE(36111)); add(t57469, Value((num(get(get(K_29648, NM(121), SITE(36112)), NM(122), SITE(36113))) / 24.0))); })))) & i32(1.0)); Value col_29661 = (truthy(day17_29660) ? listed({Value(120.0), Value(200.0), Value(255.0)}) : listed({Value(186.0), Value(130.0), Value(240.0)})); Value body3_29662 = ({ const Value t57470[] = {({ const Value t57471[] = {({ const Value t57472[] = {Value(D9_29650), ({ const Value t57473 = L3_29651; ({ const Value t57474[] = {listed({Value(206.0), Value(214.0), Value(220.0)})}; invoke(t57473, NM(267), SITE(36114), t57474, uint32_t(1)); }); })}; call(tone3_29654, undefined, t57472, uint32_t(2)); }), get(L3_29651, NM(78), SITE(36115)), Value((0.34 * (1.0 - num(get(L3_29651, NM(263), SITE(36116))))))}; call(mixc16_29652, undefined, t57471, uint32_t(3)); }), col_29661, Value((0.62 * num(n3_29658)))}; call(mixc16_29652, undefined, t57470, uint32_t(3)); }); Value sx_29664 = get(get(get(K_29648, NM(321), SITE(36117)), NM(262), SITE(36118)), NM(327), SITE(36119)); Value l_29665 = Value(array());
if (less(n3_29658, Value(0.05), 1)) {
(void)({ const Value t57475[] = {K_29648, x_29657, ({ const Value t57476 = P14_29659; ({ const Value t57477[] = {Value(330.0)}; invoke(t57476, NM(241), SITE(36120), t57477, uint32_t(1)); }); }), Value((230.0 * m3_29656)), col_29661, Value((0.26 * num(n3_29658)))}; call(G.glow2_2239, undefined, t57475, uint32_t(6)); });
}
{ double h4_29670 = 0.0;
for (; (h4_29670 <= 497.0); (void)(h4_29670 = (h4_29670 + 41.4))) {
(void)({ const Value t57479 = l_29665; ({ const Value t57480[] = {listed({Value((-num(f3440(h4_29670)))), Value(h4_29670)})}; invoke(t57479, NM(2), SITE(36121), t57480, uint32_t(1)); }); });
} }
{ double h4_29671 = 497.0;
for (; (h4_29671 >= (-1.0)); (void)(h4_29671 = (h4_29671 - 41.4))) {
(void)({ const Value t57482 = l_29665; ({ const Value t57483[] = {listed({f3440(Jmax(0.0, h4_29671)), Value(h4_29671)})}; invoke(t57482, NM(2), SITE(36122), t57483, uint32_t(1)); }); });
} }
Value g_29666 = ({ const Value t57484 = c2_29655; ({ const Value t57485[] = {Value((num(x_29657) - (26.0 * m3_29656))), Value(0.0), add(x_29657, Value((26.0 * m3_29656))), Value(0.0)}; invoke(t57484, NM(265), SITE(36123), t57485, uint32_t(4)); }); }); double s2_29667 = std::sin((num(sx_29664) - (num(({ const Value t57486 = get(K_29648, NM(119), SITE(36124)); ({ const Value t57487[] = {get(K_29648, NM(77), SITE(36125))}; invoke(t57486, NM(411), SITE(36126), t57487, uint32_t(1)); }); })) - (M_PI / 2.0))));
(void)({ const Value t57488 = g_29666; ({ const Value t57489[] = {Value(((s2_29667 > 0.0) ? 1.0 : 0.0)), ({ const Value t57490[] = {({ const Value t57491[] = {body3_29662, G.WHITE23_2942, Value((0.24 * num(get(L3_29651, NM(263), SITE(36127)))))}; call(mixc16_29652, undefined, t57491, uint32_t(3)); })}; call(css12_29653, undefined, t57490, uint32_t(1)); })}; invoke(t57488, NM(43), SITE(36128), t57489, uint32_t(2)); }); });
(void)({ const Value t57492 = g_29666; ({ const Value t57493[] = {Value(((s2_29667 > 0.0) ? 0.0 : 1.0)), ({ const Value t57494[] = {({ const Value t57495[] = {body3_29662, get(L3_29651, NM(78), SITE(36129)), Value(0.34)}; call(mixc16_29652, undefined, t57495, uint32_t(3)); })}; call(css12_29653, undefined, t57494, uint32_t(1)); })}; invoke(t57492, NM(43), SITE(36130), t57493, uint32_t(2)); }); });
(void)({ const Value t57496 = P14_29659; ({ const Value t57497[] = {l_29665, g_29666, Value(false)}; invoke(t57496, NM(245), SITE(36131), t57497, uint32_t(3)); }); });
Value net4_29668 = Value(array());
{ double h4_29672 = 6.0;
for (; (h4_29672 < 490.0); (void)(h4_29672 = (h4_29672 + 24.0))) {
{
Value a2_29673 = f3440(h4_29672); Value b_29674 = f3440((h4_29672 + 24.0));
(void)({ const Value t57499 = net4_29668; ({ const Value t57500[] = {listed({listed({Value((-num(a2_29673))), Value(h4_29672)}), listed({Value((num(a2_29673) * 0.1)), Value((h4_29672 + 24.0))})}), listed({listed({Value(((-num(a2_29673)) * 0.1)), Value(h4_29672)}), listed({b_29674, Value((h4_29672 + 24.0))})}), listed({listed({a2_29673, Value(h4_29672)}), listed({Value(((-num(a2_29673)) * 0.1)), Value((h4_29672 + 24.0))})}), listed({listed({Value((num(a2_29673) * 0.1)), Value(h4_29672)}), listed({Value((-num(b_29674))), Value((h4_29672 + 24.0))})})}; invoke(t57499, NM(2), SITE(36132), t57500, uint32_t(4)); }); });
}
} }
(void)({ const Value t57501 = P14_29659; ({ const Value t57502[] = {net4_29668, ({ const Value t57503[] = {({ const Value t57504[] = {body3_29662, get(L3_29651, NM(78), SITE(36133)), Value(0.4)}; call(mixc16_29652, undefined, t57504, uint32_t(3)); }), Value(0.5)}; call(css12_29653, undefined, t57503, uint32_t(2)); }), Value(0.55)}; invoke(t57501, NM(246), SITE(36134), t57502, uint32_t(3)); }); });
(void)({ const Value t57505 = P14_29659; ({ const Value t57506[] = {listed({listed({Value((-17.0)), Value(340.0)}), listed({Value((-20.0)), Value(352.0)}), listed({Value((-19.0)), Value(366.0)}), listed({Value(19.0), Value(366.0)}), listed({Value(20.0), Value(352.0)}), listed({Value(17.0), Value(340.0)})}), ({ const Value t57507[] = {({ const Value t57508[] = {body3_29662, G.WHITE23_2942, Value((0.3 * num(get(L3_29651, NM(263), SITE(36135)))))}; call(mixc16_29652, undefined, t57508, uint32_t(3)); })}; call(css12_29653, undefined, t57507, uint32_t(1)); }), Value(false)}; invoke(t57505, NM(245), SITE(36136), t57506, uint32_t(3)); }); });
(void)({ const Value t57509 = P14_29659; ({ const Value t57510[] = {listed({listed({Value((-11.0)), Value(445.0)}), listed({Value((-14.0)), Value(452.0)}), listed({Value((-13.0)), Value(462.0)}), listed({Value(13.0), Value(462.0)}), listed({Value(14.0), Value(452.0)}), listed({Value(11.0), Value(445.0)})}), ({ const Value t57511[] = {({ const Value t57512[] = {body3_29662, G.WHITE23_2942, Value((0.3 * num(get(L3_29651, NM(263), SITE(36137)))))}; call(mixc16_29652, undefined, t57512, uint32_t(3)); })}; call(css12_29653, undefined, t57511, uint32_t(1)); }), Value(false)}; invoke(t57509, NM(245), SITE(36138), t57510, uint32_t(3)); }); });
(void)({ const Value t57513 = P14_29659; ({ const Value t57514[] = {Value((-19.0)), Value(350.0), Value(38.0), Value(6.0), ({ const Value t57515[] = {({ const Value t57516[] = {({ const Value t57517[] = {({ const Value t57518 = L3_29651; ({ const Value t57519[] = {listed({Value(80.0), Value(96.0), Value(110.0)})}; invoke(t57518, NM(267), SITE(36139), t57519, uint32_t(1)); }); }), get(L3_29651, NM(274), SITE(36140)), Value(0.4)}; call(mixc16_29652, undefined, t57517, uint32_t(3)); }), listed({Value(255.0), Value(236.0), Value(200.0)}), n3_29658}; call(mixc16_29652, undefined, t57516, uint32_t(3)); })}; call(css12_29653, undefined, t57515, uint32_t(1)); }), Value(false)}; invoke(t57513, NM(82), SITE(36141), t57514, uint32_t(6)); }); });
(void)({ const Value t57520 = P14_29659; ({ const Value t57521[] = {listed({listed({Value((-4.0)), Value(497.0)}), listed({Value((-1.6)), Value(634.0)}), listed({Value(1.6), Value(634.0)}), listed({Value(4.0), Value(497.0)})}), ({ const Value t57522[] = {({ const Value t57523[] = {body3_29662, get(L3_29651, NM(78), SITE(36142)), Value(0.1)}; call(mixc16_29652, undefined, t57523, uint32_t(3)); })}; call(css12_29653, undefined, t57522, uint32_t(1)); }), Value(false)}; invoke(t57520, NM(245), SITE(36143), t57521, uint32_t(3)); }); });
if (less(n3_29658, Value(0.05), 1)) {
for (Walk t57524(listed({Value(634.0), Value(497.0)})); t57524.next();) { Value h4_29675 = t57524.now();
{
(void)({ const Value t57526 = ({ const Value t57525[] = {G.WHITE23_2942, Value((num(n3_29658) * (0.4 + (0.6 * Jpow(std::sin((num(get(K_29648, NM(123), SITE(36144))) * 2.0)), 2.0)))))}; call(css12_29653, undefined, t57525, uint32_t(2)); }); set(c2_29655, NM(25), t57526, SITE(36145)); t57526; });
(void)({ const Value t57527 = c2_29655; ({ const Value t57528[] = {Value((num(x_29657) - 0.9)), Value((num(({ const Value t57529 = P14_29659; ({ const Value t57530[] = {h4_29675}; invoke(t57529, NM(241), SITE(36146), t57530, uint32_t(1)); }); })) - 0.9)), Value(1.8), Value(1.8)}; invoke(t57527, NM(44), SITE(36147), t57528, uint32_t(4)); }); });
}
}
}
return undefined;
}
// wall4 95590
double f3496(Value X_30028, double H6_29988, Value a0_30011, Value b0_30012) { 
return ((f3493(X_30028, H6_29988, a0_30011, b0_30012) < 5.2) ? 0.0 : (f3493(X_30028, H6_29988, a0_30011, b0_30012) - 1.6));
}
Value w3496(const Call& c) { (void)c; const double H6_29988 = num(c.fn->held_()[0]); const Value a0_30011 = c.fn->held_()[1]; const Value b0_30012 = c.fn->held_()[2]; return Value(f3496(c[0], H6_29988, a0_30011, b0_30012)); }
// shrine2 96149
Value f3552(Value K_30390, Value P14_30391, double x_30392, double w_30393, Value o_30394) { Globals& G = *now_; if (missing(o_30394)) o_30394 = Value(object()); 
Value f3_30395 = ({ const Value t59413[] = {K_30390}; call(G.near6_2235, undefined, t59413, uint32_t(1)); }); Value s2_30396 = ({ const Value t59414 = get(o_30394, NM(77), SITE(37021)); truthy(t59414) ? t59414 : Value(1.0); }); Value red_30397 = get(o_30394, NM(1097), SITE(37022)); Value wood4_30398 = ({ const Value t59415[] = {(truthy(red_30397) ? G.VERM_2947 : listed({Value(140.0), Value(110.0), Value(82.0)}))}; call(f3_30395, undefined, t59415, uint32_t(1)); }); Value top2_30399 = ({ const Value t59416[] = {({ const Value t59419 = get(o_30394, NM(249), SITE(37023)); truthy(t59419) ? t59419 : ({ Value t59418 = listed({listed({Value(98.0), Value(82.0), Value(66.0)}), G.COPPER3_3060, listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t59418, ({ const Value t59417[] = {s2_30396, Value(3.0)}; call(G.mod2_3016, undefined, t59417, uint32_t(2)); })); }); })}; call(f3_30395, undefined, t59416, uint32_t(1)); }); double h4_30400 = (w_30393 * 0.3);
(void)({ const Value t59420 = P14_30391; ({ const Value t59421[] = {Value(((x_30392 - (w_30393 / 2.0)) - 0.6)), Value(0.0), Value((w_30393 + 1.2)), Value(0.8), ({ const Value t59422[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_30395, undefined, t59422, uint32_t(1)); })}; invoke(t59420, NM(82), SITE(37024), t59421, uint32_t(5)); }); });
(void)({ const Value t59423 = P14_30391; ({ const Value t59424[] = {listed({listed({Value((x_30392 - (w_30393 * 0.18))), Value(0.0)}), listed({Value((x_30392 - (w_30393 * 0.16))), Value(0.8)}), listed({Value((x_30392 + (w_30393 * 0.16))), Value(0.8)}), listed({Value((x_30392 + (w_30393 * 0.18))), Value(0.0)})}), ({ const Value t59425[] = {listed({Value(190.0), Value(186.0), Value(174.0)})}; call(f3_30395, undefined, t59425, uint32_t(1)); })}; invoke(t59423, NM(245), SITE(37025), t59424, uint32_t(2)); }); });
(void)({ const Value t59426[] = {K_30390, P14_30391, Value(x_30392), Value(w_30393), Value(0.8), Value(h4_30400), Value(5.0), red_30397, s2_30396}; call(G.bays_3065, undefined, t59426, uint32_t(9)); });
(void)({ const Value t59427[] = {K_30390, P14_30391, Value(x_30392), Value(w_30393), Value((h4_30400 + 0.8)), Value((w_30393 * 0.32)), top2_30399, made(SHAPE(547), {TX(158), Value((w_30393 * 0.1)), Value(0.6), Value(0.4)})}; call(G.roof2_2971, undefined, t59427, uint32_t(8)); });
(void)({ const Value t59428[] = {K_30390, P14_30391, Value(x_30392), Value((w_30393 * 0.52)), Value(((h4_30400 + 0.8) + (w_30393 * 0.32))), wood4_30398, Value((w_30393 * 0.07))}; call(G.chigi_2972, undefined, t59428, uint32_t(7)); });
(void)({ const Value t59429 = P14_30391; ({ const Value t59430[] = {listed({listed({Value((x_30392 - (w_30393 * 0.24))), Value((h4_30400 + 1.0))}), listed({Value((x_30392 - (w_30393 * 0.02))), Value(((h4_30400 + 1.0) + (w_30393 * 0.12)))}), listed({Value(x_30392), Value(((h4_30400 + 1.1) + (w_30393 * 0.13)))}), listed({Value((x_30392 + (w_30393 * 0.02))), Value(((h4_30400 + 1.0) + (w_30393 * 0.12)))}), listed({Value((x_30392 + (w_30393 * 0.24))), Value((h4_30400 + 1.0))})}), top2_30399}; invoke(t59429, NM(245), SITE(37026), t59430, uint32_t(2)); }); });
(void)({ const Value t59431[] = {K_30390, P14_30391, Value((x_30392 - (w_30393 * 0.2))), Value((x_30392 + (w_30393 * 0.2))), Value((h4_30400 + 0.9)), Value(0.5)}; call(G.rope_2974, undefined, t59431, uint32_t(6)); });
(void)({ const Value t59432 = P14_30391; ({ const Value t59433[] = {Value((x_30392 - 0.8)), Value(0.8), Value(1.6), Value(0.7), ({ const Value t59434[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_30395, undefined, t59434, uint32_t(1)); })}; invoke(t59432, NM(82), SITE(37027), t59433, uint32_t(5)); }); });
(void)({ const Value t59435 = P14_30391; ({ const Value t59436[] = {listed({listed({listed({Value(x_30392), Value((h4_30400 + 0.8))}), listed({Value((x_30392 + (0.04 * std::sin(num(get(K_30390, NM(123), SITE(37028))))))), Value(1.8)})})}), ({ const Value t59437[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(f3_30395, undefined, t59437, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P14_30391, NM(235), SITE(37029))))))}; invoke(t59435, NM(246), SITE(37030), t59436, uint32_t(3)); }); });
if (!equal(get(o_30394, NM(1604), SITE(37031)), Value(false))) {
{
(void)({ const Value t59438[] = {K_30390, P14_30391, Value((x_30392 - (w_30393 * 0.62))), Value(1.0)}; call(G.komainu_3064, undefined, t59438, uint32_t(4)); });
(void)({ const Value t59439[] = {K_30390, P14_30391, Value((x_30392 + (w_30393 * 0.62))), Value((-1.0))}; call(G.komainu_3064, undefined, t59439, uint32_t(4)); });
}
}
return undefined;
}
// farm 96990
Value f3613(Value K_30933, Value P14_30934, double x_30935, Value s2_30936, Value o_30937) { Globals& G = *now_; if (missing(o_30937)) o_30937 = Value(object()); 
Value f3_30938 = ({ const Value t61147[] = {K_30933}; call(G.near6_2235, undefined, t61147, uint32_t(1)); }); Value tile_30940 = ({ const Value t61148[] = {({ Value t61150 = G.TILE5_3057; element(t61150, ({ const Value t61149[] = {s2_30936, Value(3.0)}; call(G.mod2_3016, undefined, t61149, uint32_t(2)); })); })}; call(f3_30938, undefined, t61148, uint32_t(1)); }); Value wood4_30941 = ({ const Value t61151[] = {({ Value t61153 = G.WOOD4_3058; element(t61153, ({ const Value t61152[] = {add(s2_30936, Value(1.0)), Value(3.0)}; call(G.mod2_3016, undefined, t61152, uint32_t(2)); })); })}; call(f3_30938, undefined, t61151, uint32_t(1)); }); double w_30942 = 15.0;
(void)({ const Value t61154 = P14_30934; ({ const Value t61155[] = {Value((x_30935 - (w_30942 / 2.0))), Value(0.0), Value(w_30942), Value(3.4), ({ const Value t61156[] = {G.PLASTER3_3059}; call(f3_30938, undefined, t61156, uint32_t(1)); })}; invoke(t61154, NM(82), SITE(37801), t61155, uint32_t(5)); }); });
(void)({ const Value t61157[] = {K_30933, P14_30934, Value((x_30935 - (w_30942 * 0.44))), Value(0.7), Value((w_30942 * 0.42)), Value(1.9), Value(6.0), s2_30936, wood4_30941}; call(G.shoji_3061, undefined, t61157, uint32_t(9)); });
(void)({ const Value t61158[] = {K_30933, P14_30934, Value((x_30935 + (w_30942 * 0.04))), Value(0.7), Value((w_30942 * 0.26)), Value(1.9), Value(4.0), add(s2_30936, Value(1.0)), wood4_30941}; call(G.shoji_3061, undefined, t61158, uint32_t(9)); });
(void)({ const Value t61159 = P14_30934; ({ const Value t61160[] = {Value((x_30935 + (w_30942 * 0.33))), Value(0.0), Value(2.0), Value(2.4), wood4_30941}; invoke(t61159, NM(82), SITE(37802), t61160, uint32_t(5)); }); });
(void)({ const Value t61161 = P14_30934; ({ const Value t61162[] = {Value((x_30935 - (w_30942 / 2.0))), Value(0.0), Value(w_30942), Value(0.6), wood4_30941, Value(false)}; invoke(t61161, NM(82), SITE(37803), t61162, uint32_t(6)); }); });
(void)({ const Value t61163[] = {K_30933, P14_30934, Value(x_30935), Value(w_30942), Value(3.3), Value(2.2), tile_30940, made(SHAPE(563), {Value(1.3), TX(163), Value(false)})}; call(G.roof2_2971, undefined, t61163, uint32_t(8)); });
(void)({ const Value t61164 = P14_30934; ({ const Value t61165[] = {Value((x_30935 - (w_30942 * 0.27))), Value(4.9), Value((w_30942 * 0.54)), Value(1.7), ({ const Value t61166[] = {G.PLASTER3_3059}; call(f3_30938, undefined, t61166, uint32_t(1)); })}; invoke(t61164, NM(82), SITE(37804), t61165, uint32_t(5)); }); });
(void)({ const Value t61167[] = {K_30933, P14_30934, Value((x_30935 - (w_30942 * 0.22))), Value(5.2), Value((w_30942 * 0.44)), Value(1.1), Value(6.0), add(s2_30936, Value(2.0)), wood4_30941}; call(G.shoji_3061, undefined, t61167, uint32_t(9)); });
(void)({ const Value t61168[] = {K_30933, P14_30934, Value(x_30935), Value((w_30942 * 0.54)), Value(6.5), Value(2.4), tile_30940, made(SHAPE(538), {Value(1.0)})}; call(G.roof2_2971, undefined, t61168, uint32_t(8)); });
(void)({ const Value t61169[] = {K_30933, P14_30934, Value((x_30935 + (w_30942 * 0.72))), Value(6.0), add(s2_30936, Value(1.0))}; call(G.storehouse_3068, undefined, t61169, uint32_t(5)); });
(void)({ const Value t61170 = P14_30934; ({ const Value t61171[] = {Value(((x_30935 - w_30942) - 3.0)), Value(0.0), Value(8.0), Value(3.2), ({ const Value t61172[] = {listed({Value(142.0), Value(126.0), Value(106.0)})}; call(f3_30938, undefined, t61172, uint32_t(1)); })}; invoke(t61170, NM(82), SITE(37805), t61171, uint32_t(5)); }); });
(void)({ const Value t61173 = P14_30934; ({ const Value t61174[] = {Value(((x_30935 - w_30942) - 2.2)), Value(0.0), Value(6.4), Value(2.6), ({ const Value t61175[] = {listed({Value(58.0), Value(54.0), Value(50.0)})}; call(f3_30938, undefined, t61175, uint32_t(1)); })}; invoke(t61173, NM(82), SITE(37806), t61174, uint32_t(5)); }); });
(void)({ const Value t61176 = P14_30934; ({ const Value t61177[] = {listed({listed({Value(((x_30935 - w_30942) - 3.6)), Value(3.1)}), listed({Value(((x_30935 - w_30942) - 3.0)), Value(4.2)}), listed({Value(((x_30935 - w_30942) + 5.0)), Value(4.4)}), listed({Value(((x_30935 - w_30942) + 5.6)), Value(3.1)})}), ({ const Value t61178[] = {listed({Value(124.0), Value(96.0), Value(80.0)})}; call(f3_30938, undefined, t61178, uint32_t(1)); })}; invoke(t61176, NM(245), SITE(37807), t61177, uint32_t(2)); }); });
(void)({ const Value t61179[] = {K_30933, P14_30934, Value((x_30935 - (w_30942 * 0.56))), Value(4.4), TX(2356), ({ const Value t61180[] = {s2_30936, Value(6.0)}; call(G.mod2_3016, undefined, t61180, uint32_t(2)); })}; call(G.grow2_3003, undefined, t61179, uint32_t(6)); });
(void)({ const Value t61181[] = {K_30933, P14_30934, Value((x_30935 + (w_30942 * 1.24))), Value(5.4), TX(2254), ({ const Value t61182[] = {add(s2_30936, Value(2.0)), Value(6.0)}; call(G.mod2_3016, undefined, t61182, uint32_t(2)); })}; call(G.grow2_3003, undefined, t61181, uint32_t(6)); });
if (truthy(({ const Value t61187 = ({ const bool t61186 = !equal(get(o_30937, NM(1656), SITE(37808)), Value(false)); !t61186 ? Value(t61186) : ({ const Value t61183 = G.WHEN_2955; ({ const Value t61184[] = {({ const Value t61185[] = {K_30933}; call(G.dayOf2_2950, undefined, t61185, uint32_t(1)); })}; invoke(t61183, NM(1656), SITE(37809), t61184, uint32_t(1)); }); }); }); !truthy(t61187) ? t61187 : Value(less(f3614(5.0, s2_30936), Value(0.55), 0)); }))) {
(void)f3615(K_30933, P14_30934, (x_30935 - (w_30942 * 0.8)), 11.0, s2_30936);
}
return undefined;
}
// plate5 104752
Value f3844(Value X_32766, Value l_32767, Value o_32768, Value w_32769, Value out10_32651) { 
Value c2_32770 = listed({Value(156.0), Value(152.0), Value(142.0)});
(void)({ Value t64136 = listed({listed({Value((num(X_32766) - 0.12)), Value((num(o_32768) - 0.1))}), listed({add(add(X_32766, l_32767), Value(0.1)), Value((num(o_32768) - 0.08))}), listed({add(add(X_32766, l_32767), Value(0.08)), add(add(o_32768, w_32769), Value(0.1))}), listed({Value((num(X_32766) - 0.1)), add(add(o_32768, w_32769), Value(0.08))})}); f3834(t64136, listed({Value(86.0), Value(82.0), Value(76.0)}), 3.0, undefined, out10_32651); });
(void)f3834(listed({listed({X_32766, o_32768}), listed({add(X_32766, l_32767), add(o_32768, Value(0.05))}), listed({Value((num(add(X_32766, l_32767)) - 0.05)), add(o_32768, w_32769)}), listed({add(X_32766, Value(0.04)), Value((num(add(o_32768, w_32769)) - 0.04))})}), c2_32770, 4.0, undefined, out10_32651);
(void)({ Value t64137 = listed({add(X_32766, Value((num(l_32767) * 0.48))), o_32768}); Value t64138 = listed({add(X_32766, Value((num(l_32767) * 0.5))), add(o_32768, w_32769)}); f3835(t64137, t64138, 0.05, listed({Value(116.0), Value(112.0), Value(104.0)}), 5.0, MISSING, out10_32651); });
(void)({ Value t64139 = listed({add(X_32766, Value((num(l_32767) * 0.5))), add(o_32768, Value((num(w_32769) * 0.4)))}); Value t64140 = listed({add(X_32766, Value((num(l_32767) * 0.8))), add(o_32768, Value((num(w_32769) * 0.62)))}); f3835(t64139, t64140, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_32651); });
(void)({ Value t64141 = listed({add(X_32766, Value((num(l_32767) * 0.8))), add(o_32768, Value((num(w_32769) * 0.62)))}); Value t64142 = listed({add(X_32766, l_32767), add(o_32768, Value((num(w_32769) * 0.55)))}); f3835(t64141, t64142, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_32651); });
(void)({ Value t64143 = listed({listed({add(X_32766, Value((num(l_32767) * 0.1))), add(o_32768, Value((num(w_32769) * 0.2)))}), listed({add(X_32766, Value((num(l_32767) * 0.34))), add(o_32768, Value((num(w_32769) * 0.16)))}), listed({add(X_32766, Value((num(l_32767) * 0.3))), add(o_32768, Value((num(w_32769) * 0.6)))}), listed({add(X_32766, Value((num(l_32767) * 0.14))), add(o_32768, Value((num(w_32769) * 0.5)))})}); f3834(t64143, listed({Value(142.0), Value(137.0), Value(126.0)}), 5.0, undefined, out10_32651); });
return undefined;
}
// function 104787
Value w3846(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_32652 = c.fn->held_()[0]; const Value R3_32653 = c.fn->held_()[1]; const Value EARTH2_32702 = c.fn->held_()[2]; const Value out10_32651 = c.fn->held_()[3];  Value i_32795 = c[0]; Value X_32796 = c[1]; Value h4_32797 = c[2]; 
for (Walk t64159(listed({listed({L3_32652, Value(1.0), Value(0.0)}), listed({R3_32653, Value((-1.0)), Value(1.0)})})); t64159.next();) { const Value t64160 = listOf(t64159.now()); Value e_32798 = element(t64160, 0.0); Value g_32799 = element(t64160, 1.0); Value j_32800 = element(t64160, 2.0);
{
double d0_32802 = (f3847(i_32795, j_32800) * num(g_32799)); double d1_32803 = (f3847(add(i_32795, Value(1.0)), j_32800) * num(g_32799));
(void)({ Value t64165 = listed({listed({X_32796, Value(({ Value t64161 = add(e_32798, Value(d0_32802)); (num(t64161) - (0.01 * num(g_32799))); }))}), listed({add(X_32796, Value(1.6)), Value(({ Value t64162 = add(e_32798, Value(d1_32803)); (num(t64162) - (0.01 * num(g_32799))); }))}), listed({add(X_32796, Value(1.6)), ({ Value t64163 = add(e_32798, Value(d1_32803)); add(t64163, Value((0.09 * num(g_32799)))); })}), listed({X_32796, ({ Value t64164 = add(e_32798, Value(d0_32802)); add(t64164, Value((0.07 * num(g_32799)))); })})}); f3834(t64165, listed({Value(64.0), Value(60.0), Value(55.0)}), 3.0, undefined, out10_32651); });
(void)({ Value t64168 = listed({listed({X_32796, Value((num(e_32798) - (0.1 * num(g_32799))))}), listed({add(X_32796, Value(1.6)), Value((num(e_32798) - (0.1 * num(g_32799))))}), listed({add(X_32796, Value(1.6)), add(e_32798, Value(d1_32803))}), listed({X_32796, add(e_32798, Value(d0_32802))})}); f3834(t64168, ({ const Value t64166[] = {EARTH2_32702, Value((less(({ const Value t64167[] = {j_32800}; call(h4_32797, undefined, t64167, uint32_t(1)); }), Value(0.5), 0) ? 0.95 : 1.03))}; call(G.dim6_3304, undefined, t64166, uint32_t(2)); }), 4.0, undefined, out10_32651); });
}
}
return undefined;
}
// function 104815
Value w3852(const Call& c) { (void)c;   const Value lime_32701 = c.fn->held_()[0]; const Value out10_32651 = c.fn->held_()[1];  Value i_32832 = c[0]; Value X_32833 = c[1]; Value h4_32834 = c[2]; 
if (((less(X_32833, Value((-14.0)), 0) || less(X_32833, Value(84.0), 1)) || (less(X_32833, Value(40.0), 1) && ({ Value t64188 = ({ const Value t64187[] = {Value(0.0)}; call(h4_32834, undefined, t64187, uint32_t(1)); }); less(t64188, Value(((num(X_32833) - 40.0) / 110.0)), 0); })))) {
return undefined;
}
Value e_32835 = add(X_32833, Value(1.5));
(void)({ Value t64195 = listed({listed({X_32833, Value(({ double t64189 = f3850(X_32833); (t64189 - (f3851(X_32833) / 2.0)); }))}), listed({e_32835, Value(({ double t64190 = f3850(e_32835); (t64190 - (f3851(e_32835) / 2.0)); }))}), listed({e_32835, Value(({ double t64191 = f3850(e_32835); (t64191 + (f3851(e_32835) / 2.0)); }))}), listed({X_32833, Value(({ double t64192 = f3850(X_32833); (t64192 + (f3851(X_32833) / 2.0)); }))})}); f3834(t64195, ({ const Value t64193 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t64194[] = {Value(function(w3853, "", 1, {lime_32701, X_32833}, 2))}; invoke(t64193, NM(16), SITE(39260), t64194, uint32_t(1)); }); }), 7.0, undefined, out10_32651); });
return undefined;
}
// line8 105038
Value f3885(Value p_33025, Value wide4_33026, Value f3_33027, Value shut3_33028, double step4_32934, double S03_32929, Value S110_32930, Value V3_32933, Value P14_32927, Value at14_32928) { Globals& G = *now_; 
Value l_33029 = Value(array());
for (Walk t64473(({ const Value t64475 = p_33025; invoke(t64475, NM(51), SITE(39383), nullptr, uint32_t(0)); })); t64473.next();) { const Value t64474 = listOf(t64473.now()); Value i_33034 = element(t64474, 0.0); Value q2_33035 = element(t64474, 1.0);
{
if (truthy(i_33034)) {
{
Value r_33036 = element(p_33025, (num(i_33034) - 1.0)); double d_33037 = ({ Value t64476 = element(q2_33035, 0.0); (num(t64476) - num(element(r_33036, 0.0))); }); Value n3_33038 = ({ const Value t64477[] = {Value(1.0), ({ const Value t64478[] = {Value((std::fabs(d_33037) / step4_32934))}; call(G.ceil_3334, undefined, t64478, uint32_t(1)); }), Value(((std::fabs(({ Value t64479 = element(q2_33035, 1.0); (num(t64479) - num(element(r_33036, 1.0))); })) > 6.0) ? 2.0 : 1.0))}; call(G.max10_3332, undefined, t64477, uint32_t(3)); });
{ double k_33039 = 1.0;
for (; less(Value(k_33039), n3_33038, 0); (k_33039 = (k_33039 + 1.0))) {
(void)({ const Value t64481 = l_33029; ({ const Value t64482[] = {listed({({ Value t64483 = element(r_33036, 0.0); add(t64483, Value(((d_33037 * k_33039) / num(n3_33038)))); }), ({ Value t64486 = element(r_33036, 1.0); add(t64486, Value((({ double t64485 = ({ Value t64484 = element(q2_33035, 1.0); (num(t64484) - num(element(r_33036, 1.0))); }); (t64485 * k_33039); }) / num(n3_33038)))); })})}; invoke(t64481, NM(2), SITE(39384), t64482, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t64487 = l_33029; ({ const Value t64488[] = {q2_33035}; invoke(t64487, NM(2), SITE(39385), t64488, uint32_t(1)); }); });
}
}
if (truthy(shut3_33028)) {
(void)({ const Value t64489 = l_33029; ({ const Value t64490[] = {element(l_33029, 0.0)}; invoke(t64489, NM(2), SITE(39386), t64490, uint32_t(1)); }); });
}
Value c2_33030 = f3872(f3_33027, undefined); Value N8_33031 = lengthOf(l_33029, SITE(39387)); Value X_33032 = ({ const Value t64491 = l_33029; ({ const Value t64492[] = {Value(function(w3886, "", 1, {Value(S03_32929), S110_32930, P14_32927, Value(step4_32934), at14_32928}, 2))}; invoke(t64491, NM(16), SITE(39388), t64492, uint32_t(1)); }); });
{ Box* i_33048 = box(Value(1.0));
for (bool t64493 = false;; t64493 = true) { if (t64493) { i_33048 = box(i_33048->v); (i_33048->v = Value((num(i_33048->v) + 1.0)));
 } if (!less(i_33048->v, N8_33031, 0)) break;
{
Value a2_33049 = element(X_33032, (num(i_33048->v) - 1.0)); Value b_33050 = element(X_33032, i_33048->v); Value n3_33051 = ({ double t64494 = (num(i_33048->v) - 1.0); f3887(t64494, num(i_33048->v), X_33032); });
if (!truthy(n3_33051)) {
continue;
}
Value p2_33053 = f3888((num(i_33048->v) - 1.0), N8_33031, i_33048, n3_33051, X_33032); Value q2_33054 = f3888(num(i_33048->v), N8_33031, i_33048, n3_33051, X_33032); double h4_33055 = (num(wide4_33026) / 2.0);
for (Walk t64495(listed({listed({a2_33049, p2_33053, Value((-1.0))}), listed({a2_33049, p2_33053, Value(1.0)}), listed({b_33050, q2_33054, Value(1.0)}), listed({a2_33049, p2_33053, Value((-1.0))}), listed({b_33050, q2_33054, Value(1.0)}), listed({b_33050, q2_33054, Value((-1.0))})})); t64495.next();) { const Value t64496 = listOf(t64495.now()); Value v_33061 = element(t64496, 0.0); Value m3_33062 = element(t64496, 1.0); Value e_33063 = element(t64496, 2.0);
(void)({ double t64497 = (num(element(m3_33062, 0.0)) * num(e_33063)); double t64498 = (num(element(m3_33062, 1.0)) * num(e_33063)); f3871(v_33061, t64497, t64498, (h4_33055 * (less(e_33063, Value(0.0), 0) ? (-1.0) : 1.0)), c2_33030, V3_32933); });
}
}
} }
return undefined;
}
// fan3 107620
Value f3992(Value l_33756, double k_33757, Value c2_33758, Value n3_33759, Value uv_33760, Value w_33761, Value V3_33561, Box* at14_33585) { Globals& G = *now_; 
{ double i_33762 = 1.0;
for (; ({ double t66080 = (i_33762 + 1.0); less(Value(t66080), lengthOf(l_33756, SITE(40732)), 0); }); (i_33762 = (i_33762 + 1.0))) {
for (Walk t66081(listed({element(l_33756, 0.0), element(l_33756, i_33762), element(l_33756, (i_33762 + 1.0))})); t66081.next();) { Value q2_33763 = t66081.now();
(void)({ const Value t66082 = V3_33561; ({ const Value t66083[] = {({ Arr* t66084 = array(1); spread(t66084, q2_33763); const Value t66084r = call(at14_33585->v, undefined, t66084->a, uint32_t(t66084->n)); keep(t66084); t66084r; }), (truthy(uv_33760) ? ({ Arr* t66085 = array(1); spread(t66085, q2_33763); const Value t66085r = call(uv_33760, undefined, t66085->a, uint32_t(t66085->n)); keep(t66085); t66085r; }) : G.NIL_3429), c2_33758, Value(k_33757), n3_33759, w_33761}; invoke(t66082, NM(448), SITE(40733), t66083, uint32_t(6)); }); });
}
} }
return undefined;
}
// dl 108117
double f4072(Value x_34219, Value b_34220, double sn_34186, Value sg_34176, double cs2_34185) { 
return ({ double t66685 = (num(x_34219) * sn_34186); (t66685 + (num((less(sg_34176, Value(0.0), 0) ? Value((-num(b_34220))) : b_34220)) * cs2_34185)); });
}
// aside 108598
Value f4123(Value x_34529, double X_34530, Value y_34531, double k_34532, Value H6_34533, Value tint4_34534) { Globals& G = *now_; 
Value P14_34535 = get(H6_34533, NM(633), SITE(41617));
if (!truthy(P14_34535)) {
return undefined;
}
Value f3_34536 = get(H6_34533, NM(181), SITE(41618)); Value w_34537 = get(H6_34533, NM(85), SITE(41619)); double reach7_34538 = (equal(w_34537, TX(1348)) ? (0.16 + (0.26 * (1.0 - (num(get(P14_34535, NM(217), SITE(41620))) / 0.35)))) : (equal(w_34537, TX(678)) ? 0.34 : (equal(w_34537, TX(2447)) ? 0.2 : (equal(w_34537, TX(662)) ? 0.44 : 0.06)))); Value up6_34539 = element(get(P14_34535, NM(182), SITE(41621)), 1.0);
(void)f523(x_34529, Value(X_34530), y_34531, Value(k_34532), made(SHAPE(607), {Value((equal(w_34537, TX(2448)) ? 1.0 : (-1.0))), TX(61), get(H6_34533, NM(122), SITE(41622)), ({ const Value t67173 = get(H6_34533, NM(111), SITE(41623)); truthy(t67173) ? t67173 : ({ 0.0; undefined; }); }), Value(!equal(w_34537, TX(2448))), (equal(w_34537, TX(2448)) ? null : made(SHAPE(608), {listed({Value(reach7_34538), (equal(w_34537, TX(678)) ? Value((0.02 - (0.02 * num(element(get(P14_34535, NM(182), SITE(41624)), 0.0))))) : up6_34539)}), listed({Value((reach7_34538 + (equal(w_34537, TX(678)) ? 0.02 : 0.04))), (equal(w_34537, TX(678)) ? Value(((-0.05) - (num(element(get(P14_34535, NM(182), SITE(41625)), 0.0)) * 0.55))) : add(up6_34539, Value(0.03)))}), Value((equal(w_34537, TX(662)) ? 0.08 : 0.0))})), G.SHIRT2_3453, G.LEGS7_3455, G.SKIN8_3456, TX(1405), G.CAP2_3458, tint4_34534}));
(void)({ f3_34536; undefined; });
(void)({ G.ease6_3443; undefined; });
return undefined;
}
// list 109356
Value w4165(const Call& c) { (void)c;   const Value w_34732 = c.fn->held_()[0];  Value a2_34747 = c[0]; Value b_34748 = c[1]; Value kind3_34749 = c[2]; 
return (truthy(({ const Value t67647 = kind3_34749; !truthy(t67647) ? t67647 : Value(!equal(kind3_34749, TX(172))); })) ? Value(array()) : ({ const Value t67645 = w_34732; ({ const Value t67646[] = {a2_34747, b_34748, TX(172)}; invoke(t67645, NM(74), SITE(41963), t67646, uint32_t(3)); }); }));
}
// feet 109676
Value f4202(Value A3_35035, Value st4_35036) { Globals& G = *now_; 
Value m3_35037 = get(get(A3_35035, NM(4), SITE(42158)), NM(92), SITE(42159)); double d_35038 = ({ Value t68168 = get(m3_35037, NM(77), SITE(42160)); (num(t68168) - num(get(st4_35036, NM(77), SITE(42161)))); });
if (((d_35038 < (-8.0)) || (d_35038 > 60.0))) {
return undefined;
}
Value g_35039 = get(get(A3_35035, NM(312), SITE(42162)), NM(236), SITE(42163)); Value l_35040 = ({ const Value t68170 = A3_35035; Value t68169 = get(t68170, NM(1752), SITE(42164)); if (!truthy(t68169)) { t68169 = ({ const Value t68171[] = {Value((num(lengthOf(G.BOXES3_3500, SITE(42166))) * 54.0))}; construct(global(NM(510), SITE(42167)), t68171, uint32_t(1)); }); set(t68170, NM(1752), t68169, SITE(42165)); } t68169; }); Value e_35041 = get(A3_35035, NM(805), SITE(42168));
double j_35042 = 0.0;
for (Walk t68172(G.BOXES3_3500); t68172.next();) { Value o_35043 = t68172.now();
for (Walk t68173(G.CORNER2_3499); t68173.next();) { const Value t68174 = listOf(t68173.now()); Value u_35044 = element(t68174, 0.0); Value v_35045 = element(t68174, 1.0);
{
Value p_35046 = ({ const Value t68175 = get(A3_35035, NM(1432), SITE(42169)); ({ const Value t68176[] = {({ Value t68178 = ({ Value t68177 = get(m3_35037, NM(77), SITE(42170)); add(t68177, Value((G.FIRST3_3445 / 2.0))); }); add(t68178, Value((num(v_35045) * 0.36))); }), add(o_35043, Value((num(u_35044) * 0.27))), Value(0.012)}; invoke(t68175, NM(826), SITE(42171), t68176, uint32_t(3)); }); });
(void)({ double t68182 = ({ const double t68180 = j_35042; j_35042 = (t68180 + 1.0); t68180; }); ({ const double t68181 = ({ Value t68179 = element(p_35046, 0.0); (num(t68179) - num(element(e_35041, 0.0))); }); put(l_35040, Value(t68182), Value(t68181)); t68181; }); });
(void)({ double t68186 = ({ const double t68184 = j_35042; j_35042 = (t68184 + 1.0); t68184; }); ({ const double t68185 = ({ Value t68183 = element(p_35046, 1.0); (num(t68183) - num(element(e_35041, 1.0))); }); put(l_35040, Value(t68186), Value(t68185)); t68185; }); });
(void)({ double t68190 = ({ const double t68188 = j_35042; j_35042 = (t68188 + 1.0); t68188; }); ({ const double t68189 = ({ Value t68187 = element(p_35046, 2.0); (num(t68187) - num(element(e_35041, 2.0))); }); put(l_35040, Value(t68190), Value(t68189)); t68189; }); });
(void)({ const Value t68192 = u_35044; put(l_35040, Value(({ const double t68191 = j_35042; j_35042 = (t68191 + 1.0); t68191; })), t68192); t68192; });
(void)({ const Value t68194 = v_35045; put(l_35040, Value(({ const double t68193 = j_35042; j_35042 = (t68193 + 1.0); t68193; })), t68194); t68194; });
(void)({ const double t68196 = 0.02; put(l_35040, Value(({ const double t68195 = j_35042; j_35042 = (t68195 + 1.0); t68195; })), Value(t68196)); t68196; });
(void)({ const double t68198 = 0.022; put(l_35040, Value(({ const double t68197 = j_35042; j_35042 = (t68197 + 1.0); t68197; })), Value(t68198)); t68198; });
(void)({ const double t68200 = 0.025; put(l_35040, Value(({ const double t68199 = j_35042; j_35042 = (t68199 + 1.0); t68199; })), Value(t68200)); t68200; });
(void)({ const double t68202 = 0.62; put(l_35040, Value(({ const double t68201 = j_35042; j_35042 = (t68201 + 1.0); t68201; })), Value(t68202)); t68202; });
}
}
}
(void)({ const Value t68203 = g_35039; ({ const Value t68204[] = {get(g_35039, NM(1672), SITE(42172))}; invoke(t68203, NM(1673), SITE(42173), t68204, uint32_t(1)); }); });
(void)({ const Value t68205 = g_35039; ({ const Value t68206[] = {Value(false)}; invoke(t68205, NM(1674), SITE(42174), t68206, uint32_t(1)); }); });
(void)({ const Value t68207 = get(A3_35035, NM(312), SITE(42175)); ({ const Value t68208[] = {TX(2379)}; invoke(t68207, NM(599), SITE(42176), t68208, uint32_t(1)); }); });
(void)({ const Value t68209 = g_35039; ({ const Value t68210[] = {element(get(get(get(get(get(A3_35035, NM(312), SITE(42177)), NM(221), SITE(42178)), NM(857), SITE(42179)), NM(853), SITE(42180)), NM(53), SITE(42181)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t68209, NM(1675), SITE(42182), t68210, uint32_t(4)); }); });
(void)({ const Value t68211 = get(A3_35035, NM(312), SITE(42183)); ({ const Value t68212[] = {TX(2379), l_35040, Value(j_35042)}; invoke(t68211, NM(790), SITE(42184), t68212, uint32_t(3)); }); });
(void)({ const Value t68213 = g_35039; ({ const Value t68214[] = {Value(true)}; invoke(t68213, NM(1674), SITE(42185), t68214, uint32_t(1)); }); });
return undefined;
}
Value w4202(const Call& c) { (void)c;  return Value(f4202(c[0], c[1])); }
// function 109730
Value w4209(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_35081 = c.fn->held_()[0]; const Value A3_35076 = c.fn->held_()[1]; const Value K_35078 = c.fn->held_()[2]; const Value tone3_35083 = c.fn->held_()[3]; const Value line8_35082 = c.fn->held_()[4]; const Value st4_35077 = c.fn->held_()[5];  Value q2_35085 = c[0]; 
const Value t68263 = listOf(({ const Value t68262 = ({ Value t68261 = G.SIZES_3498; element(t68261, get(q2_35085, NM(135), SITE(42238))); }); truthy(t68262) ? t68262 : listed({Value(1.6), Value(2.1)}); })); Value w_35086 = element(t68263, 0.0); Value h4_35087 = element(t68263, 1.0); Value X_35088 = ({ Value t68264 = get(m3_35081, NM(77), SITE(42239)); add(t68264, get(q2_35085, NM(83), SITE(42240))); }); Value k_35089 = ({ const Value t68265 = get(q2_35085, NM(177), SITE(42241)); truthy(t68265) ? t68265 : Value(1.0); }); Value H6_35090 = ({ Value t68269 = ({ const Value t68266 = get(A3_35076, NM(4), SITE(42242)); ({ const Value t68267[] = {X_35088}; invoke(t68266, NM(40), SITE(42243), t68267, uint32_t(1)); }); }); add(t68269, ({ const Value t68268 = get(q2_35085, NM(8), SITE(42244)); truthy(t68268) ? t68268 : Value(0.0); })); });
return made(SHAPE(619), {glue({get(q2_35085, NM(135), SITE(42245)), get(q2_35085, NM(49), SITE(42246))}), X_35088, get(q2_35085, NM(112), SITE(42247)), Value(((num(w_35086) * num(k_35089)) * 1.15)), Value(((num(h4_35087) * num(k_35089)) * 1.1)), Value(0.2), H6_35090, Value(({ Value t68270 = get(q2_35085, NM(111), SITE(42248)); equal(t68270, ({ 0.0; undefined; })); })), X_35088, Value((30.0 - num(get(q2_35085, NM(112), SITE(42249))))), Value(function(w4210, "paint", 0, {q2_35085, K_35078, X_35088, A3_35076, tone3_35083, line8_35082, st4_35077}, 2))});
}
// function 112887
Value w4351(const Call& c) { (void)c;   const Value y_35947 = c.fn->held_()[0]; const Value trim__35790 = c.fn->held_()[1]; const Value two7_35775 = c.fn->held_()[2]; const Value body__35789 = c.fn->held_()[3];  Value v_35951 = c[0]; Value e_35952 = c[1]; 
return Value((num(element(f4331(add(y_35947, Value(2.0)), trim__35790, two7_35775, body__35789), e_35952)) - num(v_35951)));
}
// f3 113377
Value w4446(const Call& c) { (void)c;   const double tw_36107 = num(c.fn->held_()[0]); const double kE_36109 = num(c.fn->held_()[1]); const double S37_36097 = num(c.fn->held_()[2]); const double sideY_36106 = num(c.fn->held_()[3]); const double th2_36108 = num(c.fn->held_()[4]); const double TT_36099 = num(c.fn->held_()[5]);  Value p_36453 = c[0]; 
return ({ double t70809 = (-num(element(p_36453, 0.0))); f4419(Value(t70809), element(p_36453, 1.0), Value(1.0), tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099); });
}
// plain_ 113581
Value f4497(Value q2_36702, Value put6_36142, Value V3_36141, Value len2_36103) { 
for (Walk t71018(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t71018.next();) { Value e_36703 = t71018.now();
(void)({ Value t71019 = element(element(q2_36702, e_36703), 0.0); Value t71020 = listed({Value(0.0), Value(0.0)}); f4420(t71019, t71020, Value(1.0), Value(0.0), element(element(q2_36702, e_36703), 1.0), V3_36141, len2_36103); });
}
return undefined;
}
// V3 136574
Value f4691(Value a2_37823, Value b_37824, double s2_37820, double y_37821) { 
return glue({TX(1643), Value((num(a2_37823) * s2_37820)), TX(1), Value((y_37821 + 2.4)), TX(2611), Value(((less(b_37824, a2_37823, 1) ? 2.4 : (-2.4)) * s2_37820)), TX(2612), Value(((num(b_37824) - (less(b_37824, a2_37823, 1) ? 2.4 : (-2.4))) * s2_37820)), TX(1), Value(y_37821), TX(2613), Value(((less(b_37824, a2_37823, 1) ? 2.4 : (-2.4)) * s2_37820)), TX(2614), Value(((less(b_37824, a2_37823, 1) ? 2.4 : (-2.4)) * s2_37820)), TX(2615), Value(((num(b_37824) - 1.0) * s2_37820)), TX(1), Value((y_37821 + 14.0)), TX(2502), Value((num(add(a2_37823, Value(1.0))) * s2_37820)), TX(1), Value((y_37821 + 14.0)), TX(2503)});
}
// fork 137154
Value f4692(Value x_37828, Value box10_37829, Value q2_37830) { Globals& G = *now_; 
Value B12_37831 = ({ Value t73088 = G.BIKES3_4184; element(t73088, get(q2_37830, NM(930), SITE(44983))); });
if (!truthy(B12_37831)) {
return undefined;
}
const Value t73089 = q2_37830; needObject(t73089); Value f3_37832 = get(t73089, NM(181), SITE(44984)); Value hy2_37833 = get(t73089, NM(607), SITE(44985)); Value cx_37834 = ({ Value t73090 = get(box10_37829, NM(7), SITE(44986)); add(t73090, Value((num(get(box10_37829, NM(4), SITE(44987))) / 2.0))); }); double turn5_37835 = (num(({ const Value t73091[] = {({ const Value t73092 = get(q2_37830, NM(363), SITE(44988)); truthy(t73092) ? t73092 : Value(0.0); }), Value((-0.5)), Value(0.5)}; call(G.clamp16_4183, undefined, t73091, uint32_t(3)); })) * 0.12); Value P14_37836 = Value(function(w4693, "P14", 3, {B12_37831, Value(turn5_37835), cx_37834, f3_37832, box10_37829, hy2_37833}, 2));


(void)({ const Value t73093 = x_37828; invoke(t73093, NM(31), SITE(44989), nullptr, uint32_t(0)); });
(void)({ const Value t73095 = ({ const Value t73094 = get(q2_37830, NM(609), SITE(44990)); !t73094.none() ? t73094 : Value(1.0); }); set(x_37828, NM(45), t73095, SITE(44991)); t73095; });
(void)({ const Value t73096 = x_37828; invoke(t73096, NM(159), SITE(44992), nullptr, uint32_t(0)); });
(void)({ const Value t73097 = x_37828; ({ const Value t73098[] = {get(box10_37829, NM(7), SITE(44993)), get(box10_37829, NM(8), SITE(44994)), get(box10_37829, NM(4), SITE(44995)), get(box10_37829, NM(182), SITE(44996))}; invoke(t73097, NM(214), SITE(44997), t73098, uint32_t(4)); }); });
(void)({ const Value t73099 = x_37828; invoke(t73099, NM(290), SITE(44998), nullptr, uint32_t(0)); });
(void)({ const Value t73100 = TX(82); set(x_37828, NM(156), t73100, SITE(44999)); t73100; });
double crown3_37841 = 90.0; double best2_37842 = 1000000000.0;
{ double a2_37871 = 40.0;
for (; (a2_37871 < 110.0); (void)(a2_37871 = (a2_37871 + 2.0))) {
{
const Value t73103 = listOf(({ Value t73102 = get(B12_37831, NM(126), SITE(45000)); f4698(t73102, a2_37871, B12_37831); })); Value h4_37872 = element(t73103, 0.0); Value z_37873 = element(t73103, 1.0); double y_37874 = ((num(get(B12_37831, NM(635), SITE(45001))) - num(h4_37872)) / num(z_37873));
if ((y_37874 < best2_37842)) {
{
(void)(best2_37842 = y_37874);
(void)(crown3_37841 = a2_37871);
}
}
}
} }
(void)({ Value t73104 = get(B12_37831, NM(126), SITE(45002)); Value t73105 = get(B12_37831, NM(4), SITE(45003)); double t73106 = crown3_37841; f4699(t73104, t73105, t73106, 178.0, f4694(listed({Value(30.0), Value(32.0), Value(34.0)}), MISSING, q2_37830), MISSING, MISSING, x_37828, P14_37836, B12_37831); });
(void)({ Value t73107 = get(B12_37831, NM(126), SITE(45004)); Value t73108 = get(B12_37831, NM(4), SITE(45005)); double t73109 = crown3_37841; Value t73110 = f4694(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_37830); f4699(t73107, t73108, t73109, 178.0, t73110, 1.0, (num(get(B12_37831, NM(4), SITE(45006))) * 0.62), x_37828, P14_37836, B12_37831); });
(void)({ Value t73111 = get(B12_37831, NM(126), SITE(45007)); Value t73112 = get(B12_37831, NM(4), SITE(45008)); double t73113 = crown3_37841; Value t73114 = f4694(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_37830); f4699(t73111, t73112, t73113, 178.0, t73114, (-1.0), (num(get(B12_37831, NM(4), SITE(45009))) * 0.62), x_37828, P14_37836, B12_37831); });
{
double gap3_37875 = (truthy(get(B12_37831, NM(1826), SITE(45010))) ? 0.062 : 0.04); Value sharp_37876 = ({ const Value t73115[] = {Value((1.25 - (std::fabs(num(get(q2_37830, NM(167), SITE(45011)))) / 7.0)))}; call(G.clamp16_4183, undefined, t73115, uint32_t(1)); }); double step4_37877 = (((gap3_37875 / num(get(B12_37831, NM(126), SITE(45012)))) * 180.0) / M_PI); double o_37878 = Jmod(((({ double t73116 = Jmod(num(get(q2_37830, NM(77), SITE(45013))), (gap3_37875 * 10000.0)); (t73116 / num(get(B12_37831, NM(126), SITE(45014)))); }) * 180.0) / M_PI), step4_37877);
if (less(sharp_37876, Value(0.02), 1)) {
{
(void)({ const Value t73118 = ({ Value t73117 = (truthy(get(B12_37831, NM(1826), SITE(45015))) ? listed({Value(10.0), Value(11.0), Value(12.0)}) : listed({Value(12.0), Value(13.0), Value(14.0)})); f4694(t73117, (0.85 * num(sharp_37876)), q2_37830); }); set(x_37828, NM(158), t73118, SITE(45016)); t73118; });
{ double a2_37879 = ((crown3_37841 + step4_37877) - Jmod((Jmod(o_37878, step4_37877) + step4_37877), step4_37877));
for (; (a2_37879 < 176.0); (void)(a2_37879 = (a2_37879 + step4_37877))) {
{
double w_37880 = (num(get(B12_37831, NM(4), SITE(45017))) * 0.9); double c2_37881 = (num(get(B12_37831, NM(4), SITE(45018))) * 0.16); const Value t73121 = listOf(({ Value t73120 = get(B12_37831, NM(126), SITE(45019)); f4698(t73120, a2_37879, B12_37831); })); Value h4_37882 = element(t73121, 0.0); Value z_37883 = element(t73121, 1.0); const Value t73123 = listOf(({ Value t73122 = get(B12_37831, NM(126), SITE(45020)); f4698(t73122, (a2_37879 - (step4_37877 * 0.8)), B12_37831); })); Value h22_37884 = element(t73123, 0.0); Value z2_37885 = element(t73123, 1.0);
(void)({ const double t73124 = Jmax(1.0, (((truthy(get(B12_37831, NM(1826), SITE(45021))) ? 0.02 : 0.008) / num(z_37883)) * num(f3_37832))); set(x_37828, NM(162), Value(t73124), SITE(45022)); t73124; });
(void)({ const Value t73125 = x_37828; invoke(t73125, NM(159), SITE(45023), nullptr, uint32_t(0)); });
for (Walk t73126(listed({Value((-1.0)), Value(1.0)})); t73126.next();) { Value e_37886 = t73126.now();
{
(void)({ const Value t73127 = x_37828; ({ Arr* t73128 = array(1); spread(t73128, ({ const Value t73129[] = {Value((num(e_37886) * w_37880)), h4_37882, z_37883}; call(P14_37836, undefined, t73129, uint32_t(3)); })); const Value t73128r = invoke(t73127, NM(166), SITE(45024), t73128->a, uint32_t(t73128->n)); keep(t73128); t73128r; }); });
(void)({ const Value t73130 = x_37828; ({ Arr* t73131 = array(1); spread(t73131, ({ const Value t73132[] = {Value((num(e_37886) * c2_37881)), h22_37884, z2_37885}; call(P14_37836, undefined, t73132, uint32_t(3)); })); const Value t73131r = invoke(t73130, NM(165), SITE(45025), t73131->a, uint32_t(t73131->n)); keep(t73131); t73131r; }); });
}
}
(void)({ const Value t73133 = x_37828; invoke(t73133, NM(163), SITE(45026), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t73134 = get(B12_37831, NM(126), SITE(45027)); double t73135 = (num(get(B12_37831, NM(4), SITE(45028))) * 0.12); double t73136 = crown3_37841; f4699(t73134, Value(t73135), t73136, 178.0, f4694(listed({Value(54.0), Value(57.0), Value(60.0)}), 0.55, q2_37830), MISSING, MISSING, x_37828, P14_37836, B12_37831); });
}
Value body3_37843 = get(q2_37830, NM(6), SITE(45029));
if (truthy(get(B12_37831, NM(1826), SITE(45030)))) {
{
Value L3_37887 = listed({listed({Value(0.46), Value(0.07), Value(0.8)}), listed({Value(0.62), Value(0.084), Value(0.85)}), listed({Value(0.8), Value(0.086), Value(0.872)}), listed({Value(0.98), Value(0.076), Value(0.872)}), listed({Value(1.12), Value(0.06), Value(0.86)}), listed({Value(1.22), Value(0.042), Value(0.842)})});
Value le_37890 = f4700((-1.0), L3_37887, P14_37836); Value ri_37891 = ({ const Value t73137 = f4700(1.0, L3_37887, P14_37836); invoke(t73137, NM(201), SITE(45031), nullptr, uint32_t(0)); }); Value n0_37892 = ({ const Value t73138[] = {Value((-0.034)), Value(0.83), Value(1.3)}; call(P14_37836, undefined, t73138, uint32_t(3)); }); Value n1_37893 = ({ const Value t73139[] = {Value(0.034), Value(0.83), Value(1.3)}; call(P14_37836, undefined, t73139, uint32_t(3)); });
(void)({ const Value t73140 = x_37828; invoke(t73140, NM(159), SITE(45032), nullptr, uint32_t(0)); });
(void)({ const Value t73141 = x_37828; ({ Arr* t73142 = array(1); spread(t73142, element(le_37890, 0.0)); const Value t73142r = invoke(t73141, NM(166), SITE(45033), t73142->a, uint32_t(t73142->n)); keep(t73142); t73142r; }); });
(void)f4702(le_37890, x_37828);
(void)({ const Value t73143 = x_37828; ({ Arr* t73144 = array(3); spread(t73144, n0_37892); spread(t73144, n1_37893); spread(t73144, element(ri_37891, 0.0)); const Value t73144r = invoke(t73143, NM(213), SITE(45034), t73144->a, uint32_t(t73144->n)); keep(t73144); t73144r; }); });
(void)f4702(ri_37891, x_37828);
(void)({ const Value t73145 = x_37828; invoke(t73145, NM(164), SITE(45035), nullptr, uint32_t(0)); });
Value y02_37894 = element(({ const Value t73146[] = {Value(0.0), Value(0.84), Value(1.17)}; call(P14_37836, undefined, t73146, uint32_t(3)); }), 1.0); Value y12_37895 = element(({ const Value t73147[] = {Value(0.0), Value(0.8), Value(0.5)}; call(P14_37836, undefined, t73147, uint32_t(3)); }), 1.0); Value g_37896 = ({ const Value t73148 = x_37828; ({ const Value t73149[] = {Value(0.0), y02_37894, Value(0.0), y12_37895}; invoke(t73148, NM(265), SITE(45036), t73149, uint32_t(4)); }); });
(void)({ const Value t73150 = g_37896; ({ const Value t73151[] = {Value(0.0), f4694(f4696(body3_37843, Value(1.06)), MISSING, q2_37830)}; invoke(t73150, NM(43), SITE(45037), t73151, uint32_t(2)); }); });
(void)({ const Value t73152 = g_37896; ({ const Value t73153[] = {Value(0.5), f4694(f4696(body3_37843, Value(0.92)), MISSING, q2_37830)}; invoke(t73152, NM(43), SITE(45038), t73153, uint32_t(2)); }); });
(void)({ const Value t73154 = g_37896; ({ const Value t73155[] = {Value(1.0), f4694(f4696(body3_37843, Value(0.7)), MISSING, q2_37830)}; invoke(t73154, NM(43), SITE(45039), t73155, uint32_t(2)); }); });
(void)({ const Value t73156 = g_37896; set(x_37828, NM(25), t73156, SITE(45040)); t73156; });
(void)({ const Value t73157 = x_37828; invoke(t73157, NM(161), SITE(45041), nullptr, uint32_t(0)); });
(void)({ const Value t73158 = f4694(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_37830); set(x_37828, NM(158), t73158, SITE(45042)); t73158; });
(void)({ const double t73159 = 1.2; set(x_37828, NM(162), Value(t73159), SITE(45043)); t73159; });
(void)({ const Value t73160 = x_37828; invoke(t73160, NM(163), SITE(45044), nullptr, uint32_t(0)); });
(void)({ const Value t73161 = f4694(f4696(body3_37843, Value(0.55)), 0.8, q2_37830); set(x_37828, NM(158), t73161, SITE(45045)); t73161; });
(void)({ const double t73162 = 1.0; set(x_37828, NM(162), Value(t73162), SITE(45046)); t73162; });
for (Walk t73163(listed({Value((-1.0)), Value(1.0)})); t73163.next();) { Value e_37903 = t73163.now();
{
(void)({ const Value t73164 = x_37828; invoke(t73164, NM(159), SITE(45047), nullptr, uint32_t(0)); });
for (Walk t73165(L3_37887); t73165.next();) { const Value t73166 = listOf(t73165.now()); Value z_37904 = element(t73166, 0.0); Value w_37905 = element(t73166, 1.0); Value h4_37906 = element(t73166, 2.0);
(void)({ const Value t73167 = x_37828; ({ Arr* t73168 = array(1); spread(t73168, ({ const Value t73169[] = {Value(((num(e_37903) * num(w_37905)) * 0.5)), h4_37906, z_37904}; call(P14_37836, undefined, t73169, uint32_t(3)); })); const Value t73168r = invoke(t73167, NM(165), SITE(45048), t73168->a, uint32_t(t73168->n)); keep(t73168); t73168r; }); });
}
(void)({ const Value t73170 = x_37828; invoke(t73170, NM(163), SITE(45049), nullptr, uint32_t(0)); });
}
}
}
} else {
{
const Value t73171 = listOf(get(B12_37831, NM(432), SITE(45050))); Value a1_37907 = element(t73171, 1.0); Value w_37908 = element(t73171, 2.0); Value up6_37909 = element(t73171, 3.0); Value r_37910 = add(get(B12_37831, NM(126), SITE(45051)), up6_37909); Value base10_37911 = (truthy(({ const Value t73174 = get(B12_37831, NM(259), SITE(45053)); !truthy(t73174) ? t73174 : Value(less(({ Value t73173 = ({ Value t73172 = element(body3_37843, 0.0); add(t73172, element(body3_37843, 1.0)); }); add(t73173, element(body3_37843, 2.0)); }), Value(60.0), 0)); })) ? get(B12_37831, NM(259), SITE(45052)) : body3_37843);
double a0_37912 = 90.0; double m3_37913 = 1000000000.0;
{ double a2_37921 = 40.0;
for (; (a2_37921 < 120.0); (void)(a2_37921 = (a2_37921 + 1.0))) {
{
const Value t73176 = listOf(f4698(r_37910, a2_37921, B12_37831)); Value h4_37922 = element(t73176, 0.0); Value z_37923 = element(t73176, 1.0); double y_37924 = ((num(get(B12_37831, NM(635), SITE(45054))) - num(h4_37922)) / num(z_37923));
if ((y_37924 < m3_37913)) {
{
(void)(m3_37913 = y_37924);
(void)(a0_37912 = a2_37921);
}
}
}
} }
Value L3_37914 = Value(array()); Value R3_37915 = Value(array());
{ double a2_37925 = a0_37912;
for (; less(Value(a2_37925), a1_37907, 2); (void)(a2_37925 = (a2_37925 + 3.0))) {
{
const Value t73178 = listOf(f4698(r_37910, a2_37925, B12_37831)); Value h4_37926 = element(t73178, 0.0); Value z_37927 = element(t73178, 1.0);
(void)({ const Value t73179 = L3_37914; ({ const Value t73180[] = {({ const Value t73181[] = {Value((-num(w_37908))), Value((num(h4_37926) - 0.022)), z_37927}; call(P14_37836, undefined, t73181, uint32_t(3)); })}; invoke(t73179, NM(2), SITE(45055), t73180, uint32_t(1)); }); });
(void)({ const Value t73182 = R3_37915; ({ const Value t73183[] = {({ const Value t73184[] = {w_37908, Value((num(h4_37926) - 0.022)), z_37927}; call(P14_37836, undefined, t73184, uint32_t(3)); })}; invoke(t73182, NM(2), SITE(45056), t73183, uint32_t(1)); }); });
}
} }
double wide4_37916 = (num(element(element(R3_37915, double(i32(num(lengthOf(R3_37915, SITE(45057)))) >> (u32(1.0) & 31))), 0.0)) - num(cx_37834)); Value g_37917 = ({ const Value t73185 = x_37828; ({ const Value t73186[] = {Value((num(cx_37834) - wide4_37916)), Value(0.0), add(cx_37834, Value(wide4_37916)), Value(0.0)}; invoke(t73185, NM(265), SITE(45058), t73186, uint32_t(4)); }); });
for (Walk t73187(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.16), Value(0.7)}), listed({Value(0.36), Value(1.04)}), listed({Value(0.45), Value(1.32)}), listed({Value(0.52), Value(1.12)}), listed({Value(0.74), Value(0.8)}), listed({Value(1.0), Value(0.3)})})); t73187.next();) { const Value t73188 = listOf(t73187.now()); Value t_37928 = element(t73188, 0.0); Value k_37929 = element(t73188, 1.0);
(void)({ const Value t73189 = g_37917; ({ const Value t73190[] = {t_37928, f4694(f4696(base10_37911, k_37929), MISSING, q2_37830)}; invoke(t73189, NM(43), SITE(45059), t73190, uint32_t(2)); }); });
}
Value tip2_37918 = ({ Arr* t73191 = array(2); t73191->push(Value(0.0)); spread(t73191, f4698(r_37910, a0_37912, B12_37831)); const Value t73191r = call(P14_37836, undefined, t73191->a, uint32_t(t73191->n)); keep(t73191); t73191r; }); Value e_37919 = element(R3_37915, 0.0);
(void)({ const Value t73192 = x_37828; invoke(t73192, NM(159), SITE(45060), nullptr, uint32_t(0)); });
(void)({ const Value t73193 = x_37828; ({ Arr* t73194 = array(1); spread(t73194, element(L3_37914, (num(lengthOf(L3_37914, SITE(45061))) - 1.0))); const Value t73194r = invoke(t73193, NM(166), SITE(45062), t73194->a, uint32_t(t73194->n)); keep(t73194); t73194r; }); });
{ double n3_37930 = (num(lengthOf(L3_37914, SITE(45063))) - 1.0);
for (; (n3_37930 >= 0.0); (n3_37930 = (n3_37930 - 1.0))) {
(void)({ const Value t73196 = x_37828; ({ Arr* t73197 = array(1); spread(t73197, element(L3_37914, n3_37930)); const Value t73197r = invoke(t73196, NM(165), SITE(45064), t73197->a, uint32_t(t73197->n)); keep(t73197); t73197r; }); });
} }
(void)({ const Value t73198 = x_37828; ({ Arr* t73199 = array(5); t73199->push(({ Value t73201 = element(element(L3_37914, 0.0), 0.0); add(t73201, Value((({ Value t73200 = element(tip2_37918, 0.0); (num(t73200) - num(element(element(L3_37914, 0.0), 0.0))); }) * 0.1))); })); t73199->push(({ Value t73203 = element(tip2_37918, 1.0); add(t73203, Value((({ Value t73202 = element(e_37919, 1.0); (num(t73202) - num(element(tip2_37918, 1.0))); }) * 0.25))); })); t73199->push(Value(({ Value t73205 = element(tip2_37918, 0.0); (num(t73205) - (({ Value t73204 = element(e_37919, 0.0); (num(t73204) - num(element(tip2_37918, 0.0))); }) * 0.55)); }))); t73199->push(element(tip2_37918, 1.0)); spread(t73199, tip2_37918); const Value t73199r = invoke(t73198, NM(213), SITE(45065), t73199->a, uint32_t(t73199->n)); keep(t73199); t73199r; }); });
(void)({ const Value t73206 = x_37828; ({ Arr* t73207 = array(5); t73207->push(({ Value t73209 = element(tip2_37918, 0.0); add(t73209, Value((({ Value t73208 = element(e_37919, 0.0); (num(t73208) - num(element(tip2_37918, 0.0))); }) * 0.55))); })); t73207->push(element(tip2_37918, 1.0)); t73207->push(Value(({ Value t73211 = element(e_37919, 0.0); (num(t73211) - (({ Value t73210 = element(e_37919, 0.0); (num(t73210) - num(element(tip2_37918, 0.0))); }) * 0.1)); }))); t73207->push(({ Value t73213 = element(tip2_37918, 1.0); add(t73213, Value((({ Value t73212 = element(e_37919, 1.0); (num(t73212) - num(element(tip2_37918, 1.0))); }) * 0.25))); })); spread(t73207, e_37919); const Value t73207r = invoke(t73206, NM(213), SITE(45066), t73207->a, uint32_t(t73207->n)); keep(t73207); t73207r; }); });
for (Walk t73214(R3_37915); t73214.next();) { Value q3_37931 = t73214.now();
(void)({ const Value t73215 = x_37828; ({ Arr* t73216 = array(1); spread(t73216, q3_37931); const Value t73216r = invoke(t73215, NM(165), SITE(45067), t73216->a, uint32_t(t73216->n)); keep(t73216); t73216r; }); });
}
(void)({ const Value t73217 = x_37828; invoke(t73217, NM(164), SITE(45068), nullptr, uint32_t(0)); });
(void)({ const Value t73218 = g_37917; set(x_37828, NM(25), t73218, SITE(45069)); t73218; });
(void)({ const Value t73219 = x_37828; invoke(t73219, NM(161), SITE(45070), nullptr, uint32_t(0)); });
(void)({ const Value t73220 = f4694(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_37830); set(x_37828, NM(158), t73220, SITE(45071)); t73220; });
(void)({ const double t73221 = 1.2; set(x_37828, NM(162), Value(t73221), SITE(45072)); t73221; });
(void)({ const Value t73222 = x_37828; invoke(t73222, NM(163), SITE(45073), nullptr, uint32_t(0)); });
Value sh3_37920 = ({ const Value t73223 = x_37828; ({ const Value t73224[] = {Value(0.0), element(tip2_37918, 1.0), Value(0.0), ({ Value t73227 = element(tip2_37918, 1.0); add(t73227, Value((({ Value t73226 = ({ Value t73225 = get(box10_37829, NM(8), SITE(45074)); add(t73225, get(box10_37829, NM(182), SITE(45075))); }); (num(t73226) - num(element(tip2_37918, 1.0))); }) * 0.6))); })}; invoke(t73223, NM(265), SITE(45076), t73224, uint32_t(4)); }); });
(void)({ const Value t73228 = sh3_37920; ({ const Value t73229[] = {Value(0.0), TX(2616)}; invoke(t73228, NM(43), SITE(45077), t73229, uint32_t(2)); }); });
(void)({ const Value t73230 = sh3_37920; ({ const Value t73231[] = {Value(0.35), TX(2617)}; invoke(t73230, NM(43), SITE(45078), t73231, uint32_t(2)); }); });
(void)({ const Value t73232 = sh3_37920; ({ const Value t73233[] = {Value(1.0), TX(2618)}; invoke(t73232, NM(43), SITE(45079), t73233, uint32_t(2)); }); });
(void)({ const Value t73234 = sh3_37920; set(x_37828, NM(25), t73234, SITE(45080)); t73234; });
(void)({ const Value t73235 = x_37828; invoke(t73235, NM(161), SITE(45081), nullptr, uint32_t(0)); });
(void)({ const Value t73236 = f4694(f4696(base10_37911, Value(0.45)), 0.7, q2_37830); set(x_37828, NM(158), t73236, SITE(45082)); t73236; });
(void)({ const double t73237 = 1.0; set(x_37828, NM(162), Value(t73237), SITE(45083)); t73237; });
for (Walk t73238(listed({Value((-1.0)), Value(1.0)})); t73238.next();) { Value s2_37932 = t73238.now();
{
(void)({ const Value t73239 = x_37828; invoke(t73239, NM(159), SITE(45084), nullptr, uint32_t(0)); });
{ double a2_37933 = (a0_37912 + 3.0);
for (; less(Value(a2_37933), a1_37907, 2); (void)(a2_37933 = (a2_37933 + 3.0))) {
{
const Value t73241 = listOf(f4698(r_37910, a2_37933, B12_37831)); Value h4_37934 = element(t73241, 0.0); Value z_37935 = element(t73241, 1.0);
(void)({ const Value t73242 = x_37828; ({ Arr* t73243 = array(1); spread(t73243, ({ const Value t73244[] = {Value(((num(s2_37932) * num(w_37908)) * 0.86)), Value((num(h4_37934) - 0.014)), z_37935}; call(P14_37836, undefined, t73244, uint32_t(3)); })); const Value t73243r = invoke(t73242, NM(165), SITE(45085), t73243->a, uint32_t(t73243->n)); keep(t73243); t73243r; }); });
}
} }
(void)({ const Value t73245 = x_37828; invoke(t73245, NM(163), SITE(45086), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t73246 = x_37828; invoke(t73246, NM(38), SITE(45087), nullptr, uint32_t(0)); });
return undefined;
}
// function 142048
Value w4759(const Call& c) { (void)c;   const Value el2_38306 = c.fn->held_()[0]; const Value i_38307 = c.fn->held_()[1]; const Value o_38308 = c.fn->held_()[2];   
return f4757(el2_38306, i_38307, o_38308);
}
// D9 142497
Value f4772(Value x2_38385, Value n3_38378, double hold4_38377) { 
Value o_38386 = ({ const Value t74290[] = {n3_38378}; construct(global(NM(424), SITE(45726)), t74290, uint32_t(1)); });
{ double i_38387 = 0.0;
for (; ({ double t74292 = i_38387; (t74292 < (num(n3_38378) - 3.0)); }); (i_38387 = (i_38387 + 1.0))) {
{
double e_38388 = (hold4_38377 * ({ double t74295 = ({ double t74294 = ({ Value t74293 = element(x2_38385, (i_38387 + 3.0)); (num(t74293) - (3.0 * num(element(x2_38385, (i_38387 + 2.0))))); }); (t74294 + (3.0 * num(element(x2_38385, (i_38387 + 1.0))))); }); (t74295 - num(element(x2_38385, i_38387))); }));
(void)({ const Value t74296 = o_38386; const Value t74297 = Value(i_38387); const Value t74298 = element(t74296, t74297); const double t74299 = (num(t74298) - e_38388); put(t74296, t74297, Value(t74299)); t74299; });
(void)({ const Value t74300 = o_38386; const Value t74301 = Value((i_38387 + 1.0)); const Value t74302 = element(t74300, t74301); const Value t74303 = add(t74302, Value((3.0 * e_38388))); put(t74300, t74301, t74303); t74303; });
(void)({ const Value t74304 = o_38386; const Value t74305 = Value((i_38387 + 2.0)); const Value t74306 = element(t74304, t74305); const double t74307 = (num(t74306) - (3.0 * e_38388)); put(t74304, t74305, Value(t74307)); t74307; });
(void)({ const Value t74308 = o_38386; const Value t74309 = Value((i_38387 + 3.0)); const Value t74310 = element(t74308, t74309); const Value t74311 = add(t74310, Value(e_38388)); put(t74308, t74309, t74311); t74311; });
}
} }
{ double i_38389 = 0.0;
for (; less(Value(i_38389), n3_38378, 0); (i_38389 = (i_38389 + 1.0))) {
(void)({ const Value t74313 = o_38386; const Value t74314 = Value(i_38389); const Value t74315 = element(t74313, t74314); const Value t74316 = add(t74315, element(x2_38385, i_38389)); put(t74313, t74314, t74316); t74316; });
} }
return o_38386;
}
// programme 145907
Value f4782(Value songs_38452, Value lines4_38453, Value rnd5_38454) { Globals& G = *now_; if (missing(rnd5_38454)) rnd5_38454 = get(global(NM(14), SITE(45750)), NM(1270), SITE(45751)); 

Value l_38456 = null;
{ double i_38471 = 0.0;
for (; ((i_38471 < 200.0) && !truthy(l_38456)); (i_38471 = (i_38471 + 1.0))) {
(void)(l_38456 = f4783(songs_38452, rnd5_38454));
} }
(void)({ Value t74358 = l_38456; if (t74358.none()) { t74358 = ({ const Value t74359[] = {songs_38452, rnd5_38454}; call(G.mix15_4443, undefined, t74359, uint32_t(2)); }); l_38456 = t74358; } t74358; });
if (!truthy(lengthOf(lines4_38453, SITE(45752)))) {
return l_38456;
}
Value blocks3_38457 = Value(array());
{ Box* n3_38472 = box(lengthOf(l_38456, SITE(45753)));
for (bool t74360 = false;; t74360 = true) { if (t74360) { n3_38472 = box(n3_38472->v);  } if (!less(n3_38472->v, Value(0.0), 1)) break;
{
Value g_38473 = ({ const Value t74361 = listed({Value(3.0), Value(4.0)}); ({ const Value t74362[] = {Value(function(w4787, "", 1, {Value(reinterpret_cast<uint64_t>(n3_38472), 0)}, 2))}; invoke(t74361, NM(52), SITE(45754), t74362, uint32_t(1)); }); }); Value k_38474 = (truthy(lengthOf(g_38473, SITE(45756))) ? element(g_38473, double(i32(({ Value t74363 = call(rnd5_38454, undefined, nullptr, uint32_t(0)); (num(t74363) * num(lengthOf(g_38473, SITE(45755)))); })) | i32(0.0))) : n3_38472->v);
(void)({ const Value t74364 = blocks3_38457; ({ const Value t74365[] = {({ const Value t74366 = l_38456; ({ const Value t74367[] = {Value(0.0), k_38474}; invoke(t74366, NM(318), SITE(45757), t74367, uint32_t(2)); }); })}; invoke(t74364, NM(2), SITE(45758), t74365, uint32_t(1)); }); });
(void)(n3_38472->v = Value((num(n3_38472->v) - num(k_38474))));
}
} }
double far7_38458 = Jmin(3.0, (num(lengthOf(lines4_38453, SITE(45759))) - 1.0)); Value said_38459 = Value(array());
{ double i_38476 = 0.0;
for (; ({ double t74369 = i_38476; less(Value(t74369), lengthOf(blocks3_38457, SITE(45760)), 0); }); (i_38476 = (i_38476 + 1.0))) {
{
Value near13_38477 = ({ Arr* t74370 = array(2); spread(t74370, ({ const Value t74371 = said_38459; ({ const Value t74372[] = {Value((-far7_38458))}; invoke(t74371, NM(211), SITE(45761), t74372, uint32_t(1)); }); })); spread(t74370, (({ double t74376 = (i_38476 + far7_38458); less(Value(t74376), lengthOf(blocks3_38457, SITE(45764)), 3); }) ? ({ const Value t74373 = said_38459; ({ const Value t74374[] = {Value(0.0), Value((({ double t74375 = (i_38476 + far7_38458); (t74375 - num(lengthOf(blocks3_38457, SITE(45762)))); }) + 1.0))}; invoke(t74373, NM(211), SITE(45763), t74374, uint32_t(2)); }); }) : Value(array()))); Value{t74370}; }); Value f3_38479 = ({ const Value t74380 = ({ const Value t74378 = ({ const Value t74377[] = {lines4_38453, rnd5_38454}; call(G.mix15_4443, undefined, t74377, uint32_t(2)); }); ({ const Value t74379[] = {Value(function(w4790, "", 1, {Value(far7_38458), near13_38477}, 2))}; invoke(t74378, NM(52), SITE(45765), t74379, uint32_t(1)); }); }); ({ const Value t74381[] = {Value(function(w4791, "", 2, {said_38459}, 2))}; invoke(t74380, NM(67), SITE(45766), t74381, uint32_t(1)); }); });
(void)({ const Value t74382 = said_38459; ({ const Value t74383[] = {({ const Value t74385 = element(f3_38479, 0.0); !t74385.none() ? t74385 : element(lines4_38453, ({ double t74384 = i_38476; Jmod(t74384, num(lengthOf(lines4_38453, SITE(45767)))); })); })}; invoke(t74382, NM(2), SITE(45768), t74383, uint32_t(1)); }); });
}
} }
return ({ const Value t74386 = blocks3_38457; ({ const Value t74387[] = {Value(function(w4792, "", 2, {said_38459}, 2))}; invoke(t74386, NM(472), SITE(45769), t74387, uint32_t(1)); }); });
}
// function 151392
Value w4842(const Call& c) { (void)c;   const Value c2_38756 = c.fn->held_()[0]; const Value q2_38759 = c.fn->held_()[1]; Box* ready7_38570 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_38755 = c.fn->held_()[3];  Value d_38765 = c[0]; 
return ({ const Value t74971 = ({ const Value t74966 = ({ const bool t74965 = (!equal(d_38765, c2_38756) && ({ Value t74963 = get(d_38765, NM(110), SITE(46379)); equal(t74963, get(q2_38759, NM(1839), SITE(46380))); })); !t74965 ? Value(t74965) : ({ const Value t74964[] = {s2_38755, d_38765}; call(ready7_38570->v, undefined, t74964, uint32_t(2)); }); }); !truthy(t74966) ? t74966 : Value(!truthy(get(d_38765, NM(1958), SITE(46381)))); }); !truthy(t74971) ? t74971 : Value(({ Value t74970 = ({ Value t74968; t74968 = ({ const Value t74969 = get(s2_38755, NM(1959), SITE(46382)); if (t74969.none()) goto L74967; get(t74969, NM(101), SITE(46383)); }); L74967: t74968; }); !equal(t74970, get(d_38765, NM(49), SITE(46384))); })); });
}
// things20 150975
Value f4853(Value s2_38800) { 
return ({ const Value t75068 = ({ Value t75066; t75066 = ({ const Value t75067 = get(s2_38800, NM(1083), SITE(46521)); if (t75067.none()) goto L75065; get(t75067, NM(1361), SITE(46522)); }); L75065: t75066; }); truthy(t75068) ? t75068 : Value(array()); });
}
// function 150980
Value w4863(const Call& c) { (void)c;     Value x_38817 = c[0]; 
return get(x_38817, NM(638), SITE(46553));
}
// standing 152566
Value w4966(const Call& c) { Globals& G = *now_; (void)c;   Box* ctx_38976 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_38975 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38974 = c.fn->held_()[2];  Value s2_39114 = c[0]; Value o_39115 = c[1]; 
return ({ const Value t75811[] = {f4949(s2_39114, n3_38975, D9_38974), o_39115}; call(G.standing2_6756, undefined, t75811, uint32_t(2)); });
}
// function 153200
Value w5022(const Call& c) { (void)c;     Value x_39327 = c[0]; 
return element(x_39327, 0.0);
}
// function 153251
Value w5026(const Call& c) { (void)c;   const Value did_39300 = c.fn->held_()[0];  Value w_39339 = c[0]; 
return ({ const Value t76611 = did_39300; ({ const Value t76612[] = {w_39339}; invoke(t76611, NM(277), SITE(47889), t76612, uint32_t(1)); }); });
}
// function 154562
Value w5079(const Call& c) { (void)c;   const Value out10_39527 = c.fn->held_()[0];  Value g_39528 = c[0]; Value k_39529 = c[1]; 
return ({ const Value t77181 = out10_39527; ({ const Value t77182[] = {add(TX(3285), k_39529)}; invoke(t77181, NM(2), SITE(48383), t77182, uint32_t(1)); }); });
}
// function 155387
Value w5161(const Call& c) { Globals& G = *now_; (void)c;     Value c3_39843 = c[0]; 
return ({ const Value t78691[] = {c3_39843}; call(G.winterCar_4838, undefined, t78691, uint32_t(1)); });
}
// function 156274
Value w5225(const Call& c) { (void)c;     Value p3_40012 = c[0]; 
(void)({ const Value t79289 = p3_40012; ({ const Value t79290[] = {Value(0.0), Value(0.0), Value(0.052), Value(0.024), TX(1631)}; invoke(t79289, NM(126), SITE(50506), t79290, uint32_t(5)); }); });
(void)({ const Value t79291 = p3_40012; ({ const Value t79292[] = {Value(0.006), Value(0.024), Value(0.04), Value(0.006), TX(1697)}; invoke(t79291, NM(126), SITE(50507), t79292, uint32_t(5)); }); });
return undefined;
}
// function 156632
Value w5279(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40123 = c.fn->held_()[0];  Value p3_40200 = c[0]; 
return ({ const Value t79661[] = {p3_40200, ({ Obj* t79662 = object(3); t79662->put(NM(2177), Value(1.0)); t79662->put(NM(128), TX(3856)); copyInto(t79662, get(s2_40123, NM(2170), SITE(50715))); Value{t79662}; })}; call(G.mug_1529, undefined, t79661, uint32_t(2)); });
}
// view 157524
Value w5336(const Call& c) { (void)c;   const double cut3_40431 = num(c.fn->held_()[0]); const Value ex_40432 = c.fn->held_()[1]; const double d_40433 = num(c.fn->held_()[2]); const Value a2_40428 = c.fn->held_()[3];  Value t_40436 = c[0]; 
return (less(t_40436, Value(cut3_40431), 0) ? listed({add(ex_40432, Value((d_40433 * 0.2))), Value(0.72), Value(1.9)}) : ({ const Value t80133 = a2_40428; ({ const Value t80134[] = {t_40436}; invoke(t80133, NM(322), SITE(51047), t80134, uint32_t(1)); }); }));
}
// function 157929
Value w5378(const Call& c) { (void)c;   const Value p2_40593 = c.fn->held_()[0];  const Value t80475 = listOf(c[0]); Value a2_40594 = element(t80475, 0.0); Value w2_40595 = element(t80475, 1.0); Value h5_40596 = element(t80475, 2.0); Value q3_40597 = element(t80475, 3.0); Value n3_40598 = c[1]; 
(void)({ const Value t80476 = p2_40593; ({ const Value t80477[] = {a2_40594, Value(0.0), w2_40595, h5_40596, TX(4009), TX(4010), Value(0.02)}; invoke(t80476, NM(126), SITE(51225), t80477, uint32_t(7)); }); });
(void)({ const Value t80478 = p2_40593; ({ const Value t80479[] = {add(a2_40594, Value(0.008)), Value(0.006), Value((num(w2_40595) - 0.016)), Value((num(h5_40596) * (0.35 + (0.1 * Jmod((num(n3_40598) * 3.0), 5.0))))), element(listed({TX(4011), TX(3838), TX(3747), TX(4012), TX(4013), TX(4011), TX(4014)}), n3_40598), Value(0.0)}; invoke(t80478, NM(126), SITE(51226), t80479, uint32_t(6)); }); });
(void)({ const Value t80480 = p2_40593; ({ const Value t80481[] = {Value((num(a2_40594) - 0.004)), Value((num(h5_40596) - 0.015)), add(w2_40595, Value(0.008)), Value(0.022), ({ Value t80482 = listed({TX(1628), TX(1636), TX(1630)}); element(t80482, Jmod(num(n3_40598), 3.0)); })}; invoke(t80480, NM(126), SITE(51227), t80481, uint32_t(5)); }); });
(void)({ const Value t80483 = p2_40593; ({ const Value t80484[] = {add(a2_40594, Value(0.012)), Value((num(h5_40596) * 0.3)), Value((num(w2_40595) - 0.024)), Value(0.042), TX(3998), Value(0.0)}; invoke(t80483, NM(126), SITE(51228), t80484, uint32_t(6)); }); });
(void)({ const Value t80485 = p2_40593; ({ const Value t80486[] = {q3_40597, add(a2_40594, Value((num(w2_40595) / 2.0))), Value(((num(h5_40596) * 0.3) + 0.01)), Value(0.026), TX(4000)}; invoke(t80485, NM(122), SITE(51229), t80486, uint32_t(5)); }); });
return undefined;
}
// plan7 159215
Value f5478(Value i_40931, Value wide4_40932, Value G16_40933, Value q2_40934) { Globals& G = *now_; if (missing(wide4_40932)) wide4_40932 = Value(0.0); if (missing(q2_40934)) q2_40934 = Value(object()); 
if (truthy(({ const Value t81533 = G16_40933; !truthy(t81533) ? t81533 : Value(!truthy(({ const Value t81532[] = {G16_40933}; call(G.fits2_5043, undefined, t81532, uint32_t(1)); }))); }))) {
return f5434(i_40931, wide4_40932, G16_40933, made(SHAPE(878), {TX(3335)}));
}
Value H6_40935 = ({ const Value t81534 = get(q2_40934, NM(447), SITE(51744)); truthy(t81534) ? t81534 : G.NONE7_5045; }); Value A3_40936 = element(G.ART_1313, i_40931); double c2_40937 = (num(({ Value t81535 = get(A3_40936, NM(534), SITE(51745)); add(t81535, get(A3_40936, NM(532), SITE(51746))); })) / 2.0); double h4_40938 = ({ double t81536 = G.HALF7_5042; Jmax(t81536, (num(lengthOf(A3_40936, SITE(51747))) / 2.0)); }); double l_40939 = ((c2_40937 - h4_40938) - 0.22); double r_40940 = ((c2_40937 + h4_40938) + 0.2); Value W8_40941 = Value(array()); Value bench2_40943 = ({ const Value t81537[] = {H6_40935, TX(1814)}; call(G.has8_5047, undefined, t81537, uint32_t(2)); });
(void)f5479(TX(1814), (l_40939 - 1.62), 0.0, TX(2409), made(SHAPE(196), {(truthy(bench2_40943) ? listed({Value(1.6), Value(0.88)}) : get(G.SIZE6_5034, NM(2219), SITE(51748)))}), W8_40941);
double top2_40944 = (truthy(bench2_40943) ? 0.88 : 0.8);
if (truthy(bench2_40943)) {
(void)f5479(TX(3781), (l_40939 - 0.5), 0.88, TX(1814), undefined, W8_40941);
}
(void)f5479(TX(3782), (l_40939 - 1.56), top2_40944, TX(1814), undefined, W8_40941);
(void)f5479(TX(4181), (l_40939 - 1.14), top2_40944, TX(1814), made(SHAPE(196), {listed({Value(0.3), Value(0.06)})}), W8_40941);
(void)f5479(TX(1081), (l_40939 - 0.74), top2_40944, TX(1814), made(SHAPE(196), {listed({Value(0.16), Value(0.09)})}), W8_40941);
(void)f5479(TX(4182), (l_40939 - 1.6), 1.24, TX(1078), made(SHAPE(196), {listed({Value(1.25), Value(0.78)})}), W8_40941);
(void)f5479(TX(3786), (c2_40937 - 2.0), 1.4, TX(1078), made(SHAPE(196), {listed({Value(0.92), Value(0.72)})}), W8_40941);
(void)f5479(TX(3787), (c2_40937 - 0.94), 1.42, TX(1078), made(SHAPE(196), {listed({Value(0.4), Value(0.59)})}), W8_40941);
(void)f5479(TX(150), (c2_40937 - 0.34), 1.9, TX(1078), made(SHAPE(196), {listed({Value(1.7), Value(0.03)})}), W8_40941);
(void)({ const Value t81540 = ({ const Value t81538 = get(H6_40935, NM(1361), SITE(51749)); ({ const Value t81539[] = {Value((-2.0))}; invoke(t81538, NM(211), SITE(51750), t81539, uint32_t(1)); }); }); ({ const Value t81541[] = {Value(function(w5480, "", 2, {Value(c2_40937), W8_40941}, 2))}; invoke(t81540, NM(21), SITE(51751), t81541, uint32_t(1)); }); });
{ double n3_40954 = 0.0;
for (; ({ double t81543 = n3_40954; (t81543 < Jmin(5.0, num(get(H6_40935, NM(2036), SITE(51752))))); }); (n3_40954 = (n3_40954 + 1.0))) {
(void)({ Value t81544 = add(TX(623), Value(n3_40954)); double t81545 = ((c2_40937 + 1.12) - (n3_40954 * 0.15)); f5479(t81544, t81545, 1.93, TX(150), made(SHAPE(196), {listed({Value(0.13), Value(0.24)})}), W8_40941); });
} }
(void)f5479(TX(3795), (c2_40937 - 0.34), 1.36, TX(1078), made(SHAPE(196), {listed({Value(1.7), Value(0.03)})}), W8_40941);
(void)f5479(TX(4183), (c2_40937 - 0.3), 1.39, TX(3795), made(SHAPE(196), {listed({Value(0.62), Value(0.2)})}), W8_40941);
if (truthy(get(get(H6_40935, NM(35), SITE(51753)), NM(1046), SITE(51754)))) {
(void)f5479(TX(2620), (c2_40937 + 0.42), 1.39, TX(3795), made(SHAPE(196), {listed({Value(0.3), Value(0.26)})}), W8_40941);
}
(void)f5479(TX(3945), (c2_40937 + 0.8), 1.39, TX(3795), made(SHAPE(196), {listed({Value(0.46), Value(0.15)})}), W8_40941);
(void)f5479(TX(4184), (c2_40937 + 1.52), 1.72, TX(1078), made(SHAPE(196), {listed({Value(0.42), Value(0.24)})}), W8_40941);
if (truthy(get(H6_40935, NM(1012), SITE(51755)))) {
(void)f5479(TX(2748), (c2_40937 + 1.56), 1.2, TX(1078), made(SHAPE(196), {listed({Value(0.3), Value(0.4)})}), W8_40941);
}
(void)f5479(TX(4185), (r_40940 + 0.04), 0.0, TX(2409), undefined, W8_40941);
(void)f5479(TX(4186), (r_40940 + 0.1), 0.85, TX(4185), made(SHAPE(196), {listed({Value(0.2), Value(0.26)})}), W8_40941);
(void)f5479(TX(4187), (r_40940 + 0.14), 1.42, TX(1078), undefined, W8_40941);
(void)f5479(TX(639), (r_40940 + 0.76), 0.0, TX(2409), undefined, W8_40941);
(void)f5479(TX(4188), (r_40940 + 0.92), 2.24, TX(1078), made(SHAPE(196), {listed({Value(0.14), Value(0.06)})}), W8_40941);
if (truthy(get(get(H6_40935, NM(35), SITE(51756)), NM(2220), SITE(51757)))) {
(void)f5479(TX(3030), (r_40940 + 0.8), 1.44, TX(1078), made(SHAPE(196), {listed({Value(0.42), Value(0.32)})}), W8_40941);
}
if (truthy(lengthOf(get(H6_40935, NM(1969), SITE(51758)), SITE(51759)))) {
(void)f5479(TX(39), (r_40940 + 1.38), 0.0, TX(2409), made(SHAPE(837), {TX(4189)}), W8_40941);
} else {
if (truthy(({ const Value t81546[] = {H6_40935, TX(3900)}; call(G.has8_5047, undefined, t81546, uint32_t(2)); }))) {
(void)f5479(TX(3900), (r_40940 + 1.42), 0.0, TX(2409), undefined, W8_40941);
} else {
(void)f5479(TX(4190), (r_40940 + 1.42), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.5), Value(0.9)})}), W8_40941);
}
}
(void)f5479(TX(912), (r_40940 + 1.46), 1.06, TX(1078), made(SHAPE(196), {listed({Value(0.56), Value(1.1)})}), W8_40941);
if (less(wide4_40932, Value(0.9), 1)) {
(void)f5479(TX(1125), (l_40939 - 2.12), 0.0, TX(2409), undefined, W8_40941);
}
if (truthy(({ const Value t81549 = ({ const bool t81548 = less(wide4_40932, Value(0.75), 1); !t81548 ? Value(t81548) : ({ const Value t81547[] = {H6_40935, TX(3900)}; call(G.has8_5047, undefined, t81547, uint32_t(2)); }); }); !truthy(t81549) ? t81549 : lengthOf(get(H6_40935, NM(1969), SITE(51760)), SITE(51761)); }))) {
(void)f5479(TX(3900), (r_40940 + 2.3), 0.0, TX(2409), undefined, W8_40941);
}
if (truthy(({ const Value t81550[] = {H6_40935, TX(4191)}; call(G.has8_5047, undefined, t81550, uint32_t(2)); }))) {
(void)f5479(TX(3780), (l_40939 - 1.42), 0.155, TX(1814), undefined, W8_40941);
}
return made(SHAPE(879), {W8_40941, ({ const Value t81551 = global(NM(50), SITE(51762)); ({ const Value t81552[] = {({ const Value t81553 = W8_40941; ({ const Value t81554[] = {Value(function(w5481, "", 1, {}, 2))}; invoke(t81553, NM(16), SITE(51763), t81554, uint32_t(1)); }); })}; invoke(t81551, NM(1082), SITE(51764), t81552, uint32_t(1)); }); }), Value(l_40939), Value(r_40940), Value(c2_40937), Value((l_40939 - 0.62)), Value((l_40939 - 0.06)), H6_40935, Value(top2_40944), Value((c2_40937 + 0.15)), Value((r_40940 + 0.34)), Value(1.0)});
}
Value w5478(const Call& c) { (void)c;  return Value(f5478(c[0], c[1], c[2], c[3])); }
// function 161099
Value w5673(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41488 = c.fn->held_()[0]; const double push_41500 = num(c.fn->held_()[1]);  Value p_41506 = c[0]; 
return ({ const Value t82965[] = {p_41506, add(get(P14_41488, NM(341), SITE(52602)), Value(0.72)), Value(6.0), Value((push_41500 * 0.25))}; call(G.tyres_5094, undefined, t82965, uint32_t(4)); });
}
// function 161129
Value w5688(const Call& c) { (void)c;     Value p4_41541 = c[0]; 
return f1769(p4_41541, undefined);
}
// at 161507
Value w5761(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_41828 = c.fn->held_()[0]; const bool marta_41835 = truthy(c.fn->held_()[1]); const Value mx_41831 = c.fn->held_()[2]; const Value hy2_41829 = c.fn->held_()[3]; const Value r_41830 = c.fn->held_()[4]; const double wait_41833 = num(c.fn->held_()[5]); const double from3_41836 = num(c.fn->held_()[6]); const bool one8_41834 = truthy(c.fn->held_()[7]); const Value c2_41823 = c.fn->held_()[8]; const Value pose3_41832 = c.fn->held_()[9]; const Value gun_41838 = c.fn->held_()[10]; const double CLICK_41839 = num(c.fn->held_()[11]); const Value up6_41827 = c.fn->held_()[12]; const Value n3_41825 = c.fn->held_()[13]; const Value G16_41824 = c.fn->held_()[14];  Value t_41842 = c[0]; 
bool off3_41843 = (less(t_41842, Value(0.95), 1) && less(t_41842, Value(2.98), 0)); Value a2_41844 = ({ const Value t83585[] = {t_41842, Value(0.95), Value(1.25)}; call(G.S21_5141, undefined, t83585, uint32_t(3)); }); double roll4_41845 = Jmax(0.0, (num(t_41842) - 1.32)); Value ox_41846 = ({ Value t83588 = add(hx7_41828, Value((num(a2_41844) * 0.1))); add(t83588, Value((marta_41835 ? ({ double t83587 = (num(add(mx_41831, Value(0.62))) - num(hx7_41828)); (t83587 * num(({ const Value t83586[] = {t_41842, Value(1.35), Value(2.2)}; call(G.S21_5141, undefined, t83586, uint32_t(3)); }))); }) : (((1.55 * roll4_41845) * roll4_41845) / 1.1)))); }); Value fall3_41847 = ({ const Value t83589[] = {Value(((num(t_41842) - 1.02) / 0.28))}; call(G.clamp40_5138, undefined, t83589, uint32_t(1)); }); Value oy_41848 = ({ const Value t83590[] = {hy2_41829, r_41830, Value((num(fall3_41847) * num(fall3_41847)))}; call(G.mix27_5137, undefined, t83590, uint32_t(3)); }); Value u_41849 = ({ const Value t83591[] = {t_41842, Value(1.95), Value(2.6)}; call(G.S21_5141, undefined, t83591, uint32_t(3)); }); Value nx_41850 = ({ const Value t83592[] = {Value(wait_41833), hx7_41828, u_41849}; call(G.mix27_5137, undefined, t83592, uint32_t(3)); }); Value ny_41851 = ({ const Value t83593[] = {r_41830, hy2_41829, ({ const Value t83594[] = {t_41842, Value(2.62), Value(2.96)}; call(G.S21_5141, undefined, t83594, uint32_t(3)); })}; call(G.mix27_5137, undefined, t83593, uint32_t(3)); }); double end_41852 = (from3_41836 + (one8_41834 ? 1.2 : (5.0 * G.NUT2_5144)));
Value m3_41853 = ({ Value t83595 = get(c2_41823, NM(909), SITE(53030)); Value t83596 = (marta_41835 ? listed({listed({Value(0.0), mx_41831, pose3_41832, gun_41838}), listed({Value(0.95), mx_41831, pose3_41832}), listed({Value(1.35), mx_41831, TX(762)}), listed({Value(1.9), mx_41831, TX(3934)}), listed({Value(3.0), mx_41831, pose3_41832}), listed({Value(3.95), mx_41831, pose3_41832, made(SHAPE(104), {TX(3035)})}), listed({Value(4.8), mx_41831, pose3_41832})}) : listed({listed({Value(0.0), mx_41831, pose3_41832, gun_41838}), listed({Value(0.95), mx_41831, pose3_41832}), listed({Value(1.35), mx_41831, TX(762)}), listed({Value(1.9), mx_41831, TX(3934)}), listed({Value(from3_41836), mx_41831, pose3_41832, gun_41838}), listed({Value(end_41852), mx_41831, TX(816)})})); f5320(t_41842, t83595, t83596, made(SHAPE(183), {Value((-1.0))})); });
if (less(t_41842, Value(0.95), 0)) {
{
Value q2_41856 = (one8_41834 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t83597[] = {({ const Value t83598[] = {Value(std::floor((num(t_41842) / G.NUT_5143))), Value(0.0), Value(4.0)}; call(G.clamp40_5138, undefined, t83598, uint32_t(3)); })}; call(G.nutAt_5145, undefined, t83597, uint32_t(1)); }));
(void)({ Value t83601 = ({ Value t83599 = add(hx7_41828, Value(0.22)); add(t83599, element(q2_41856, 0.0)); }); f5321(m3_41853, t83601, ({ Value t83600 = add(hy2_41829, Value(0.02)); add(t83600, element(q2_41856, 1.0)); }), undefined); });
}
} else {
if (less(t_41842, Value(1.35), 0)) {
(void)({ double t83603 = ({ Value t83602 = add(ox_41846, Value((num(r_41830) * 0.55))); Jmin(num(t83602), (num(mx_41831) - 0.1)); }); Value t83604 = add(oy_41848, Value(0.06)); f5321(m3_41853, Value(t83603), t83604, made(SHAPE(856), {Value(1.0)})); });
} else {
if (truthy(({ const Value t83605[] = {t_41842, Value(1.9), Value(3.0)}; call(G.on8_5142, undefined, t83605, uint32_t(3)); }))) {
(void)({ Value t83606 = add(nx_41850, Value((num(r_41830) * 0.7))); Value t83607 = add(ny_41851, Value(0.05)); f5321(m3_41853, t83606, t83607, made(SHAPE(856), {Value(1.0)})); });
} else {
if (((marta_41835 && less(t_41842, Value(3.0), 3)) && less(t_41842, Value(3.95), 0))) {
{
Value q2_41857 = f5762(((num(t_41842) - 3.0) / 0.19), one8_41834);
(void)({ Value t83610 = ({ Value t83608 = add(hx7_41828, Value(0.05)); add(t83608, element(q2_41857, 0.0)); }); f5321(m3_41853, t83610, ({ Value t83609 = add(hy2_41829, element(q2_41857, 1.0)); add(t83609, Value((0.012 * std::sin((num(t_41842) * 40.0))))); }), undefined); });
}
} else {
if ((marta_41835 && less(t_41842, Value(3.95), 3))) {
(void)({ Value t83615 = add(hx7_41828, Value(0.3)); f5321(m3_41853, t83615, Value(({ Value t83614 = ({ Value t83612 = add(hy2_41829, Value(0.06)); add(t83612, Value((0.09 * num(({ const Value t83611[] = {t_41842, Value(4.0), Value(4.33)}; call(G.S21_5141, undefined, t83611, uint32_t(3)); }))))); }); (num(t83614) - (0.15 * num(({ const Value t83613[] = {Value(((num(t_41842) - 4.35) / (CLICK_41839 - 4.35)))}; call(G.clamp40_5138, undefined, t83613, uint32_t(1)); })))); })), undefined); });
} else {
if (truthy(({ const Value t83616[] = {t_41842, Value(from3_41836), Value(end_41852)}; call(G.on8_5142, undefined, t83616, uint32_t(3)); }))) {
{
Value q2_41858 = f5762(({ double t83617 = (num(t_41842) - from3_41836); (t83617 / G.NUT2_5144); }), one8_41834);
(void)({ Value t83620 = ({ Value t83618 = add(hx7_41828, Value(0.22)); add(t83618, element(q2_41858, 0.0)); }); f5321(m3_41853, t83620, ({ Value t83619 = add(hy2_41829, Value(0.02)); add(t83619, element(q2_41858, 1.0)); }), undefined); });
}
}
}
}
}
}
}
return made(SHAPE(960), {made(SHAPE(961), {up6_41827, (off3_41843 ? listed({n3_41825}) : null)}), up6_41827, up6_41827, listed({m3_41853}), listed({Value(function(w5763, "", 1, {t_41842, hx7_41828, hy2_41829, G16_41824, Value(off3_41843), ox_41846, oy_41848, r_41830, n3_41825, c2_41823, nx_41850, ny_41851, Value(wait_41833)}, 2))})});
}
// brakes 161550
Value f5771(Value c2_41877) { Globals& G = *now_; 
if (truthy(get(get(c2_41877, NM(425), SITE(53055)), NM(1133), SITE(53056)))) {
return f5768(c2_41877);
}
const Value t83670 = c2_41877; needObject(t83670); Value G16_41878 = get(t83670, NM(425), SITE(53057)); Value n3_41879 = get(G16_41878, NM(539), SITE(53058)); Value w_41880 = get(G16_41878, NM(359), SITE(53059)); Value up6_41881 = ({ const Value t83671 = get(c2_41877, NM(635), SITE(53060)); !t83671.none() ? t83671 : Value((equal(get(c2_41877, NM(909), SITE(53061)), TX(2886)) ? 0.5 : 0.2)); }); Value hx7_41882 = get(w_41880, NM(7), SITE(53062)); Value hy2_41883 = add(up6_41881, get(w_41880, NM(126), SITE(53063))); double R3_41884 = (num(get(w_41880, NM(206), SITE(53064))) * 0.72); Value mx_41885 = add(add(hx7_41882, get(w_41880, NM(126), SITE(53065))), Value(0.24)); Value pose3_41886 = (equal(get(c2_41877, NM(909), SITE(53066)), TX(2886)) ? TX(180) : TX(4497)); double fl_41887 = ((num(hx7_41882) - num(get(w_41880, NM(126), SITE(53067)))) - 0.5);
return made(SHAPE(848), {TX(4085), listed({Value((num(hx7_41882) - 0.1)), Value((0.9 + (num(up6_41881) * 0.3))), Value(2.0)}), Value(4.8), listed({Value(1.2), Value(3.6)}), listed({listed({Value(0.8), get(c2_41877, NM(909), SITE(53068)), TX(4085)})}), ({ Arr* t83672 = array(3); spread(t83672, ({ const Value t83673[] = {({ const Value t83674[] = {Value(0.02), Value(0.7)}; call(G.backs2_4919, undefined, t83674, uint32_t(2)); }), TX(3932)}; call(G.cue_4923, undefined, t83673, uint32_t(2)); })); t83672->push(listed({Value(1.93), TX(1406)})); spread(t83672, (equal(get(c2_41877, NM(909), SITE(53069)), TX(2886)) ? listed({listed({Value(3.36), TX(2672)}), listed({Value(4.03), TX(4408)})}) : ({ const Value t83675[] = {({ const Value t83676[] = {Value(3.36), Value(4.4)}; call(G.backs2_4919, undefined, t83676, uint32_t(2)); }), TX(3932)}; call(G.cue_4923, undefined, t83675, uint32_t(2)); }))); Value{t83672}; }), Value(function(w5772, "at", 1, {hx7_41882, Value(fl_41887), hy2_41883, Value(R3_41884), c2_41877, mx_41885, pose3_41886, up6_41881, n3_41879, w_41880, G16_41878}, 0))});
}
Value w5771(const Call& c) { (void)c;  return Value(f5771(c[0])); }
// function 161872
Value w5853(const Call& c) { (void)c;     Value l_42179 = c[0]; 
return Value(!equal(element(l_42179, 1.0), TX(2880)));
}
// function 161884
Value w5857(const Call& c) { (void)c;     Value q2_42187 = c[0]; 
return (truthy(element(q2_42187, 4.0)) ? ({ Arr* t84197 = array(2); spread(t84197, ({ const Value t84198 = q2_42187; ({ const Value t84199[] = {Value(0.0), Value(4.0)}; invoke(t84198, NM(211), SITE(53352), t84199, uint32_t(2)); }); })); t84197->push(Value(4.0)); Value{t84197}; }) : q2_42187);
}
// view 164496
Value w5938(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_42546 = c.fn->held_()[0]; const Value a2_42548 = c.fn->held_()[1];  Value t_42557 = c[0]; 
return listed({({ const Value t84848[] = {Value((num(add(add(get(G16_42546, NM(534), SITE(53864)), a2_42548), Value(1.4))) / 2.0)), add(a2_42548, Value(0.25)), ({ const Value t84849[] = {t_42557, Value(1.5), Value(3.0)}; call(G.S35_5253, undefined, t84849, uint32_t(3)); })}; call(G.mix31_5250, undefined, t84848, uint32_t(3)); }), Value(1.25), ({ const Value t84850[] = {Value(1.2), Value(1.6), ({ const Value t84851[] = {t_42557, Value(1.5), Value(3.0)}; call(G.S35_5253, undefined, t84851, uint32_t(3)); })}; call(G.mix31_5250, undefined, t84850, uint32_t(3)); })});
}
// near13 168932
Value f5986(Value q2_42790, double h4_42791, Value p2_42785, Value c2_42782, Value f3_42775, Value d_42778) { Globals& G = *now_; if (missing(h4_42791)) h4_42791 = 1.0; 
(void)({ const Value t85372[] = {p2_42785, q2_42790, c2_42782, Value(0.115)}; call(G.sleeve_5452, undefined, t85372, uint32_t(4)); });
const Value t85373 = listOf(listed({element(q2_42790, 1.0), element(q2_42790, 2.0)})); Value m3_42792 = element(t85373, 0.0); Value n3_42793 = element(t85373, 1.0);
(void)({ const Value t85374[] = {p2_42785, Value((num(element(m3_42792, 0.0)) - 0.02)), add(element(m3_42792, 1.0), Value(0.05)), add(element(m3_42792, 0.0), Value(0.02)), add(element(m3_42792, 1.0), Value(0.02)), add(element(m3_42792, 0.0), Value(0.05)), add(element(m3_42792, 1.0), Value(0.045)), TX(4696), Value(0.005)}; call(G.curve5_5453, undefined, t85374, uint32_t(9)); });
if (truthy(get(f3_42775, NM(661), SITE(54287)))) {
(void)({ const Value t85375 = p2_42785; ({ const Value t85376[] = {Value((num(element(element(q2_42790, 0.0), 0.0)) - 0.012)), Value((num(element(element(q2_42790, 0.0), 1.0)) - 0.105)), Value(function(w5987, "", 1, {f3_42775}, 2)), Value(0.0), d_42778, Value(1.0)}; invoke(t85375, NM(431), SITE(54288), t85376, uint32_t(6)); }); });
}
return (truthy(h4_42791) ? n3_42793 : Value(0.0));
}
// getElementById 11
Value w6103(const Call& c) { (void)c;      
return null;
}
// function 2102
Value w6338(const Call& c) { (void)c;   const Value clk2_43684 = c.fn->held_()[0]; const Value p_44256 = c.fn->held_()[1]; const Value W8_44259 = c.fn->held_()[2]; const Value l_44265 = c.fn->held_()[3]; const Value q2_44267 = c.fn->held_()[4]; const Value m3_44266 = c.fn->held_()[5]; const Value G16_44260 = c.fn->held_()[6];  const Value t90094 = listOf(c[0]); Value n3_44271 = element(t90094, 0.0); Value lo_44272 = element(t90094, 1.0); Value hi_44273 = element(t90094, 2.0); Value s2_44274 = element(t90094, 3.0); Value len2_44275 = element(t90094, 4.0); Value i_44276 = c[1]; 
{ double k_44278 = 0.0;
for (; (k_44278 <= 4.0); (k_44278 = (k_44278 + 1.0))) {
{
Value w2_44279 = ({ const Value t90096[] = {add(s2_44274, Value(((num(len2_44275) * k_44278) / 4.0)))}; call(clk2_43684, undefined, t90096, uint32_t(1)); }); double c2_44280 = std::cos(num(w2_44279)); double t_44281 = std::sin(num(w2_44279)); bool hot3_44282 = (equal(i_44276, Value(0.0)) ? (k_44278 == 4.0) : (k_44278 == 0.0));
(void)({ const Value t90097 = p_44256; ({ const Value t90098[] = {(hot3_44282 ? TX(5509) : W8_44259), Value((truthy(Jmod(k_44278, 2.0)) ? 1.1 : 2.2)), add(l_44265, Value((c2_44280 * (num(q2_44267) - 2.0)))), add(m3_44266, Value((t_44281 * (num(q2_44267) - 2.0)))), add(l_44265, Value((c2_44280 * (num(q2_44267) - (truthy(Jmod(k_44278, 2.0)) ? 7.0 : 10.0))))), add(m3_44266, Value((t_44281 * (num(q2_44267) - (truthy(Jmod(k_44278, 2.0)) ? 7.0 : 10.0)))))}; invoke(t90097, NM(48), SITE(58524), t90098, uint32_t(6)); }); });
}
} }
Value w_44277 = ({ const Value t90099[] = {add(s2_44274, Value((num(len2_44275) / 2.0)))}; call(clk2_43684, undefined, t90099, uint32_t(1)); });
(void)({ const Value t90100 = p_44256; ({ const Value t90101[] = {n3_44271, add(l_44265, Value(((std::cos(num(w_44277)) * num(q2_44267)) * 0.56))), add(m3_44266, Value(((std::sin(num(w_44277)) * num(q2_44267)) * 0.56))), Value(5.8), G16_44260, made(SHAPE(1115), {Value(24.0)})}; invoke(t90100, NM(596), SITE(58525), t90101, uint32_t(6)); }); });
return undefined;
}
// max 2139
Value w6342(const Call& c) { (void)c;      
return Value(10000.0);
}
// line 4108
Value w6474(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_45234 = c[0]; Value w_45235 = c[1]; Value q2_45236 = restArgs(c, 2); 
if (truthy(({ const Value t92168 = ({ const Value t92164 = self; ({ const Value t92165[] = {element(q2_45236, 0.0), element(q2_45236, 1.0), Value(1.0), Value(0.5)}; invoke(t92164, NM(928), SITE(59739), t92165, uint32_t(4)); }); }); truthy(t92168) ? t92168 : ({ const Value t92166 = self; ({ const Value t92167[] = {element(q2_45236, (num(lengthOf(q2_45236, SITE(59740))) - 2.0)), element(q2_45236, (num(lengthOf(q2_45236, SITE(59741))) - 1.0)), Value(1.0), Value(0.5)}; invoke(t92166, NM(928), SITE(59742), t92167, uint32_t(4)); }); }); }))) {
return undefined;
}
Value x_45237 = get(self, NM(7), SITE(59743));
(void)({ const Value t92169 = c2_45234; set(x_45237, NM(158), t92169, SITE(59744)); t92169; });
(void)({ const Value t92170 = w_45235; set(x_45237, NM(162), t92170, SITE(59745)); t92170; });
(void)({ const Value t92171 = x_45237; invoke(t92171, NM(159), SITE(59746), nullptr, uint32_t(0)); });
(void)({ const Value t92172 = x_45237; ({ const Value t92173[] = {element(q2_45236, 0.0), element(q2_45236, 1.0)}; invoke(t92172, NM(166), SITE(59747), t92173, uint32_t(2)); }); });
{ double i_45238 = 2.0;
for (; ({ double t92175 = i_45238; less(Value(t92175), lengthOf(q2_45236, SITE(59748)), 0); }); (void)(i_45238 = (i_45238 + 2.0))) {
(void)({ const Value t92176 = x_45237; ({ const Value t92177[] = {element(q2_45236, i_45238), element(q2_45236, (i_45238 + 1.0))}; invoke(t92176, NM(165), SITE(59749), t92177, uint32_t(2)); }); });
} }
(void)({ const Value t92178 = x_45237; invoke(t92178, NM(163), SITE(59750), nullptr, uint32_t(0)); });
return undefined;
}
// screw 4192
Value w6487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45291 = c[0]; Value py2_45292 = c[1]; Value r_45293 = c[2]; Value t92251 = c[3]; if (t92251.undef()) t92251 = Value(0.6); Value a2_45294 = t92251; 
(void)({ const Value t92252 = self; ({ const Value t92253[] = {px3_45291, py2_45292, r_45293, ({ const Value t92254 = self; ({ const Value t92255[] = {px3_45291, py2_45292, r_45293}; invoke(t92254, NM(1698), SITE(59807), t92255, uint32_t(3)); }); })}; invoke(t92252, NM(231), SITE(59808), t92253, uint32_t(4)); }); });
(void)({ const Value t92256 = self; ({ const Value t92257[] = {TX(5771), Value((num(r_45293) * 0.32)), Value((num(px3_45291) - ((std::cos(num(a2_45294)) * num(r_45293)) * 0.7))), Value((num(py2_45292) - ((std::sin(num(a2_45294)) * num(r_45293)) * 0.7))), add(px3_45291, Value(((std::cos(num(a2_45294)) * num(r_45293)) * 0.7))), add(py2_45292, Value(((std::sin(num(a2_45294)) * num(r_45293)) * 0.7)))}; invoke(t92256, NM(48), SITE(59809), t92257, uint32_t(6)); }); });
return undefined;
}
// water 4485
Value w6533(const Call& c) { (void)c;     Value t_45533 = c[0]; 
return Value(((num(({ const Value t92692 = get(t_45533, NM(2514), SITE(60102)); !t92692.none() ? t92692 : Value(20.0); })) - 20.0) / 110.0));
}
// live 5851
Value w6645(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46112 = c[0]; Value S37_46113 = c[1]; Value D9_46114 = c[2]; Value v_46115 = c[3]; 
(void)({ const Value t94733 = p_46112; ({ const Value t94734[] = {get(v_46115, NM(899), SITE(61380)), Value(78.0), Value(30.5), Value(13.0), TX(6180), ({ Obj* t94735 = object(2); copyInto(t94735, G.SANS_126); t94735->put(NM(2462), Value(37.0)); Value{t94735}; })}; invoke(t94733, NM(2507), SITE(61381), t94734, uint32_t(6)); }); });
(void)({ const Value t94736 = p_46112; ({ const Value t94737[] = {get(v_46115, NM(2516), SITE(61382)), Value(78.0), Value(48.0), Value(7.6), TX(6182), made(SHAPE(1115), {Value(30.0)})}; invoke(t94736, NM(37), SITE(61383), t94737, uint32_t(6)); }); });
(void)({ const Value t94738 = p_46112; ({ const Value t94739[] = {get(v_46115, NM(35), SITE(61384)), Value(0.0), Value(45.0), Value(22.0), ({ const Value t94740 = v_46115; ({ const Value t94741[] = {TX(6180), TX(6184)}; invoke(t94740, NM(239), SITE(61385), t94741, uint32_t(2)); }); }), ({ Obj* t94742 = object(2); copyInto(t94742, G.SANS_126); t94742->put(NM(2462), Value(24.0)); Value{t94742}; })}; invoke(t94738, NM(2507), SITE(61386), t94739, uint32_t(6)); }); });
(void)({ const Value t94743 = p_46112; ({ const Value t94744[] = {Value(78.0), Value(0.0), ({ const Value t94745 = p_46112; ({ const Value t94746[] = {get(self, NM(2205), SITE(61387)), Value(({ Value t94747 = get(v_46115, NM(1829), SITE(61388)); (num(t94747) * num(get(G.U_21, NM(135), SITE(61389)))); }))}; invoke(t94745, NM(1385), SITE(61390), t94746, uint32_t(2)); }); }), TX(5178), Value(61.0), Value(5.0), TX(5203), Value(10.0)}; invoke(t94743, NM(552), SITE(61391), t94744, uint32_t(8)); }); });
(void)({ const Value t94748 = p_46112; ({ const Value t94749[] = {Value(78.0), Value(0.0), Value(11.0), TX(5218)}; invoke(t94748, NM(231), SITE(61392), t94749, uint32_t(4)); }); });
(void)({ const Value t94750 = p_46112; ({ const Value t94751[] = {Value((-78.0)), Value(0.0), ({ const Value t94752 = p_46112; ({ const Value t94753[] = {S37_46113, get(v_46115, NM(0), SITE(61393))}; invoke(t94752, NM(1385), SITE(61394), t94753, uint32_t(2)); }); }), TX(5178), Value(61.0), Value(5.0), TX(5203), Value(10.0)}; invoke(t94750, NM(552), SITE(61395), t94751, uint32_t(8)); }); });
(void)({ const Value t94754 = p_46112; ({ const Value t94755[] = {Value((-78.0)), Value(0.0), Value(11.0), TX(5218)}; invoke(t94754, NM(231), SITE(61396), t94755, uint32_t(4)); }); });
return undefined;
}
// back 6226
Value w6696(const Call& c) { (void)c;     Value p_46298 = c[0]; Value S37_46299 = c[1]; Value D9_46300 = c[2]; 
(void)({ const Value t95277 = p_46298; ({ const Value t95278[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), TX(6277), TX(6278), Value(21.0)}; invoke(t95277, NM(621), SITE(61749), t95278, uint32_t(8)); }); });
(void)({ const Value t95279 = p_46298; ({ const Value t95280[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), null, TX(6279), Value(1.2)}; invoke(t95279, NM(82), SITE(61750), t95280, uint32_t(8)); }); });
for (Walk t95281(listed({listed({Value((-154.0)), Value(78.0)}), listed({Value((-70.0)), Value(140.0)}), listed({Value(76.0), Value(78.0)})})); t95281.next();) { const Value t95282 = listOf(t95281.now()); Value l_46303 = element(t95282, 0.0); Value w_46304 = element(t95282, 1.0);
{
(void)({ const Value t95283 = p_46298; ({ const Value t95284[] = {l_46303, Value((-72.0)), w_46304, Value(144.0), Value(9.0), TX(6280), TX(6281), Value(1.4)}; invoke(t95283, NM(82), SITE(61751), t95284, uint32_t(8)); }); });
(void)({ const Value t95285 = p_46298; ({ const Value t95286[] = {add(l_46303, Value(5.0)), Value((-67.0)), Value((num(w_46304) - 10.0)), Value(134.0), Value(14.0), ({ const Value t95287 = p_46298; ({ const Value t95288[] = {Value(0.0), Value((-67.0)), Value(0.0), Value(67.0), TX(6282), TX(6283), TX(6282)}; invoke(t95287, NM(1062), SITE(61752), t95288, uint32_t(7)); }); }), TX(6284)}; invoke(t95285, NM(82), SITE(61753), t95286, uint32_t(7)); }); });
(void)({ const Value t95289 = get(p_46298, NM(7), SITE(61754)); invoke(t95289, NM(31), SITE(61755), nullptr, uint32_t(0)); });
(void)({ const Value t95290 = get(p_46298, NM(7), SITE(61756)); invoke(t95290, NM(290), SITE(61757), nullptr, uint32_t(0)); });
(void)({ const double t95291 = 0.35; set(get(p_46298, NM(7), SITE(61758)), NM(45), Value(t95291), SITE(61759)); t95291; });
{ double y_46305 = (-66.0);
for (; (y_46305 < 67.0); (void)(y_46305 = (y_46305 + 2.4))) {
(void)({ const Value t95293 = p_46298; ({ const Value t95294[] = {l_46303, Value(y_46305), w_46304, Value(0.8), TX(14)}; invoke(t95293, NM(214), SITE(61760), t95294, uint32_t(5)); }); });
} }
(void)({ const Value t95295 = get(p_46298, NM(7), SITE(61761)); invoke(t95295, NM(38), SITE(61762), nullptr, uint32_t(0)); });
}
}
double n3_46301 = ({ Value t95296 = get(S37_46299, NM(288), SITE(61763)); (num(t95296) / num(get(S37_46299, NM(2534), SITE(61764)))); }); double e_46302 = ((((108.0 / n3_46301) * num(get(p_46298, NM(135), SITE(61765)))) < 9.6) ? 2.0 : 1.0);
{ double i_46306 = 0.0;
for (; (i_46306 <= n3_46301); (void)(i_46306 = (i_46306 + e_46302))) {
(void)({ const Value t95298 = p_46298; ({ const Value t95299[] = {Value(toStr(Value(({ double t95301 = ({ double t95300 = i_46306; (t95300 * num(get(S37_46299, NM(2534), SITE(61766)))); }); (t95301 / num(get(S37_46299, NM(2510), SITE(61767)))); })))), Value((-49.0)), Value((54.0 - ((108.0 * i_46306) / n3_46301))), Value(8.4), (({ double t95303 = ({ double t95302 = i_46306; (t95302 * num(get(S37_46299, NM(2534), SITE(61768)))); }); less(Value(t95303), get(S37_46299, NM(1097), SITE(61769)), 3); }) ? TX(6285) : TX(6286)), made(SHAPE(1185), {TX(5618), Value(700.0), TX(9)})}; invoke(t95298, NM(37), SITE(61770), t95299, uint32_t(6)); }); });
} }
(void)({ const Value t95304 = TX(6287); set(get(p_46298, NM(7), SITE(61771)), NM(158), t95304, SITE(61772)); t95304; });
(void)({ const double t95305 = 1.0; set(get(p_46298, NM(7), SITE(61773)), NM(162), Value(t95305), SITE(61774)); t95305; });
(void)({ const Value t95306 = get(p_46298, NM(7), SITE(61775)); ({ const Value t95307[] = {Value((-46.0)), Value((-56.0)), Value(26.0), Value(112.0)}; invoke(t95306, NM(361), SITE(61776), t95307, uint32_t(4)); }); });
(void)({ const Value t95308 = p_46298; ({ const Value t95309[] = {Value((-17.0)), Value((56.0 - (112.0 * 1.0))), Value(3.0), Value((112.0 * (1.0 - ({ Value t95310 = get(S37_46299, NM(1097), SITE(61777)); (num(t95310) / num(get(S37_46299, NM(288), SITE(61778)))); })))), TX(6285)}; invoke(t95308, NM(214), SITE(61779), t95309, uint32_t(5)); }); });
return undefined;
}
// mid 7983
Value w6886(const Call& c) { Globals& G = *now_; (void)c;     Value l_47255 = c[0]; Value f3_47256 = c[1]; 
if (!truthy(lengthOf(l_47255, SITE(63866)))) {
return Value(0.0);
}
Value a2_47257 = ({ const Value t97478 = ({ const Value t97477 = l_47255; invoke(t97477, NM(211), SITE(63867), nullptr, uint32_t(0)); }); ({ const Value t97479[] = {Value(function(w6887, "", 2, {}, 2))}; invoke(t97478, NM(67), SITE(63868), t97479, uint32_t(1)); }); });
return ({ const Value t97480[] = {element(a2_47257, ({ double t97481 = (num(lengthOf(a2_47257, SITE(63869))) - 1.0); Jmin(t97481, double(i32((num(lengthOf(a2_47257, SITE(63870))) * num(f3_47256))) | i32(0.0))); }))}; call(G.r1_200, undefined, t97480, uint32_t(1)); });
}
// clear 8000
Value w6889(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t97491 = Value(array()); set(self, NM(1306), t97491, SITE(63881)); t97491; });
(void)({ const Value t97492 = Value(array()); set(self, NM(94), t97492, SITE(63882)); t97492; });
(void)({ const Value t97493 = Value(object()); set(self, NM(531), t97493, SITE(63883)); t97493; });
(void)({ const Value t97494 = Value(array()); set(self, NM(948), t97494, SITE(63884)); t97494; });
(void)({ const Value t97495 = Value(array()); set(self, NM(2575), t97495, SITE(63885)); t97495; });
(void)({ const double t97496 = 0.0; set(self, NM(542), Value(t97496), SITE(63886)); t97496; });
(void)({ const double t97497 = 0.0; set(self, NM(1443), Value(t97497), SITE(63887)); t97497; });
(void)({ const double t97498 = 0.0; set(self, NM(635), Value(t97498), SITE(63888)); t97498; });
(void)({ const double t97499 = 0.0; set(self, NM(2576), Value(t97499), SITE(63889)); t97499; });
(void)({ const Value t97500 = call(G.now_198, undefined, nullptr, uint32_t(0)); set(self, NM(100), t97500, SITE(63890)); t97500; });
(void)({ const Value t97501 = null; set(self, NM(2577), t97501, SITE(63891)); t97501; });
return undefined;
}
// span 8298
Value w6934(const Call& c) { (void)c;     Value map_47354 = c[0]; Value from3_47355 = c[1]; Value to_47356 = c[2]; Value size2_47357 = c[3]; Value f3_47358 = c[4]; 
double n3_47359 = 0.0; Value a2_47360 = Value(0.0);
{ double k_47361 = std::floor((num(from3_47355) / num(size2_47357)));
for (; ({ double t97913 = k_47361; (t97913 < std::floor((num(to_47356) / num(size2_47357)))); }); (k_47361 = (k_47361 + 1.0))) {
{
(n3_47359 = (n3_47359 + 1.0));
Value q2_47362 = ({ const Value t97914 = map_47354; ({ const Value t97915[] = {Value(k_47361)}; invoke(t97914, NM(176), SITE(64292), t97915, uint32_t(1)); }); });
if (truthy(q2_47362)) {
(void)(a2_47360 = ({ Value t97917 = a2_47360; add(t97917, (truthy(f3_47358) ? ({ const Value t97916[] = {q2_47362}; call(f3_47358, undefined, t97916, uint32_t(1)); }) : Value(1.0))); }));
}
}
} }
return Value((truthy(n3_47359) ? ({ Value t97918 = a2_47360; (num(t97918) / n3_47359); }) : 1.0));
}
// S2 8416
Value w6954(const Call& c) { (void)c;     Value t_47424 = c[0]; 
return Value(({ double t98082 = (num(t_47424) * num(t_47424)); (t98082 * (3.0 - (2.0 * num(t_47424)))); }));
}
// pools 8868
Value w6995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47626 = c[0]; Value q2_47627 = c[1]; 
for (Walk t98522(get(K_47626, NM(197), SITE(64742))); t98522.next();) { Value u_47628 = t98522.now();
{
if (((!equal(get(u_47628, NM(56), SITE(64743)), TX(47)) || ({ Value t98523 = get(u_47628, NM(75), SITE(64744)); less(t98523, get(K_47626, NM(117), SITE(64745)), 0); })) || ({ Value t98524 = get(u_47628, NM(77), SITE(64746)); less(t98524, get(K_47626, NM(118), SITE(64747)), 1); }))) {
continue;
}
const Value t98525 = K_47626; needObject(t98525); Value c2_47629 = get(t98525, NM(128), SITE(64748)); Value f3_47630 = get(t98525, NM(181), SITE(64749)); Value dz_47631 = get(t98525, NM(285), SITE(64750)); Value PX_47632 = get(t98525, NM(296), SITE(64751)); Value PY_47633 = get(t98525, NM(297), SITE(64752)); Value world_47634 = get(t98525, NM(119), SITE(64753)); double m3_47635 = (num(f3_47630) / num(add(Value(31.0), dz_47631))); double v_47636 = std::fabs(num(get(K_47626, NM(167), SITE(64754)))); double W8_47637 = ((3.0 + (v_47636 * 0.034)) * m3_47635); double H6_47638 = (({ double t98526 = ((1.5 * num(f3_47630)) * 3.4); (t98526 / Jpow(num(add(Value(31.0), dz_47631)), 2.0)); }) * 1.6); double a2_47639 = ({ double t98528 = (0.15 * num(q2_47627)); (t98528 * (1.0 - (0.5 * num(({ const Value t98527[] = {Value(v_47636), Value(20.0), Value(75.0)}; call(G.ease_223, undefined, t98527, uint32_t(3)); }))))); });
{ double X_47640 = ({ double t98530 = (std::ceil((num(get(u_47628, NM(77), SITE(64755))) / 12.0)) * 12.0); Jmax(t98530, (std::floor((num(get(K_47626, NM(117), SITE(64756))) / 12.0)) * 12.0)); });
for (; ({ double t98532 = X_47640; (t98532 < ({ Value t98531 = get(u_47628, NM(75), SITE(64757)); Jmin(num(t98531), num(get(K_47626, NM(118), SITE(64758)))); })); }); (void)(X_47640 = (X_47640 + 12.0))) {
{
Value x_47641 = ({ const Value t98533[] = {Value(X_47640), Value(31.0)}; call(PX_47632, undefined, t98533, uint32_t(2)); }); Value y_47642 = ({ const Value t98534[] = {({ const Value t98535 = world_47634; ({ const Value t98536[] = {Value(X_47640)}; invoke(t98535, NM(40), SITE(64759), t98536, uint32_t(1)); }); }), Value(31.0)}; call(PY_47633, undefined, t98534, uint32_t(2)); });
if ((({ Value t98537 = add(x_47641, Value(W8_47637)); less(t98537, get(get(K_47626, NM(82), SITE(64760)), NM(7), SITE(64761)), 0); }) || ({ double t98538 = (num(x_47641) - W8_47637); less(Value(t98538), get(K_47626, NM(300), SITE(64762)), 1); }))) {
continue;
}
(void)({ const Value t98539 = c2_47629; invoke(t98539, NM(31), SITE(64763), nullptr, uint32_t(0)); });
(void)({ const Value t98540 = c2_47629; ({ const Value t98541[] = {x_47641, y_47642}; invoke(t98540, NM(180), SITE(64764), t98541, uint32_t(2)); }); });
(void)({ const Value t98542 = c2_47629; ({ const Value t98543[] = {Value(W8_47637), Value(H6_47638)}; invoke(t98542, NM(155), SITE(64765), t98543, uint32_t(2)); }); });
Value g_47643 = ({ const Value t98544 = c2_47629; ({ const Value t98545[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t98544, NM(42), SITE(64766), t98545, uint32_t(6)); }); });
(void)({ const Value t98546 = g_47643; ({ const Value t98547[] = {Value(0.0), ({ const Value t98548 = K_47626; ({ const Value t98549[] = {get(K_47626, NM(622), SITE(64767)), Value(a2_47639)}; invoke(t98548, NM(233), SITE(64768), t98549, uint32_t(2)); }); })}; invoke(t98546, NM(43), SITE(64769), t98547, uint32_t(2)); }); });
(void)({ const Value t98550 = g_47643; ({ const Value t98551[] = {Value(1.0), ({ const Value t98552 = K_47626; ({ const Value t98553[] = {get(K_47626, NM(622), SITE(64770)), Value(0.0)}; invoke(t98552, NM(233), SITE(64771), t98553, uint32_t(2)); }); })}; invoke(t98550, NM(43), SITE(64772), t98551, uint32_t(2)); }); });
(void)({ const Value t98554 = g_47643; set(c2_47629, NM(25), t98554, SITE(64773)); t98554; });
(void)({ const Value t98555 = c2_47629; ({ const Value t98556[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t98555, NM(44), SITE(64774), t98556, uint32_t(4)); }); });
(void)({ const Value t98557 = c2_47629; invoke(t98557, NM(38), SITE(64775), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// resetTransform 11027
Value w7106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)({ const Value t99373 = get(G.P2_404, NM(2654), SITE(65408)); ({ const Value t99374[] = {self}; invoke(t99373, NM(226), SITE(65409), t99374, uint32_t(1)); }); });
return undefined;
}
// draw 12431
Value w7216(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48852 = c[0]; Value r_48853 = c[1]; Value s2_48854 = c[2]; 
(void)({ const Value t100954 = P14_48852; ({ const Value t100955[] = {Value(2.0), Value((-2.0)), Value(36.0), Value(15.0), G.WHITEWASH_482}; invoke(t100954, NM(255), SITE(66483), t100955, uint32_t(5)); }); });
(void)({ const Value t100956 = P14_48852; ({ const Value t100957[] = {listed({listed({Value(1.4), Value(12.7)}), listed({Value(6.0), Value(17.0)}), listed({Value(34.0), Value(17.0)}), listed({Value(38.6), Value(12.7)})}), ({ const Value t100958 = P14_48852; ({ const Value t100959[] = {G.COPPER_484}; invoke(t100958, NM(249), SITE(66484), t100959, uint32_t(1)); }); })}; invoke(t100956, NM(245), SITE(66485), t100957, uint32_t(2)); }); });
(void)({ const Value t100960 = P14_48852; ({ const Value t100961[] = {Value(5.0), Value(4.0), Value(8.0), Value(1.0), Value(4.0), Value(0.0), Value(1.6), Value(5.0), s2_48854, made(SHAPE(424), {Value(1.0), Value(0.3)})}; invoke(t100960, NM(254), SITE(66486), t100961, uint32_t(10)); }); });
(void)({ const Value t100962 = P14_48852; ({ const Value t100963[] = {Value(8.0), Value(15.6), Value(24.0), Value(9.0), G.WHITEWASH_482}; invoke(t100962, NM(255), SITE(66487), t100963, uint32_t(5)); }); });
(void)({ const Value t100964 = P14_48852; ({ const Value t100965[] = {Value(10.4), Value(18.0), Value(6.0), Value(1.0), Value(3.6), Value(0.0), Value(1.5), Value(4.0), add(s2_48854, Value(1.0)), made(SHAPE(424), {Value(1.0), Value(0.3)})}; invoke(t100964, NM(254), SITE(66488), t100965, uint32_t(10)); }); });
Value l_48855 = Value(array());
{ double e_48856 = 0.0;
for (; (e_48856 <= 10.0); (e_48856 = (e_48856 + 1.0))) {
{
double t_48857 = (M_PI * (1.0 - (e_48856 / 10.0)));
(void)({ const Value t100967 = l_48855; ({ const Value t100968[] = {listed({Value((20.0 + (12.5 * std::cos(t_48857)))), Value((24.3 + (7.6 * std::sin(t_48857))))})}; invoke(t100967, NM(2), SITE(66489), t100968, uint32_t(1)); }); });
}
} }
(void)({ const Value t100969 = P14_48852; ({ const Value t100970[] = {l_48855, ({ const Value t100971 = P14_48852; ({ const Value t100972[] = {G.COPPER_484}; invoke(t100971, NM(249), SITE(66490), t100972, uint32_t(1)); }); })}; invoke(t100969, NM(245), SITE(66491), t100970, uint32_t(2)); }); });
(void)({ const Value t100973 = P14_48852; ({ const Value t100974[] = {Value(18.4), Value(31.4), Value(3.2), Value(2.6), G.WHITEWASH_482}; invoke(t100973, NM(82), SITE(66492), t100974, uint32_t(5)); }); });
(void)({ const Value t100975[] = {P14_48852, Value(18.4), Value(33.8), Value(3.2), Value(2.4), G.COPPER_484, Value(0.2)}; call(G.tri_488, undefined, t100975, uint32_t(7)); });
(void)({ const Value t100976[] = {P14_48852, Value(20.0), Value(36.0)}; call(G.cross_490, undefined, t100976, uint32_t(3)); });
(void)({ const Value t100977 = P14_48852; ({ const Value t100978[] = {Value(12.0), Value((-2.0)), Value(16.0), Value(12.0), G.WHITEWASH_482}; invoke(t100977, NM(82), SITE(66493), t100978, uint32_t(5)); }); });
(void)({ const Value t100979 = P14_48852; ({ const Value t100980[] = {listed({listed({Value(11.4), Value(9.8)}), listed({Value(20.0), Value(14.4)}), listed({Value(28.6), Value(9.8)})}), G.WHITEWASH_482}; invoke(t100979, NM(245), SITE(66494), t100980, uint32_t(2)); }); });
for (Walk t100981(listed({Value(12.6), Value(16.4), Value(22.0), Value(25.8)})); t100981.next();) { Value a2_48858 = t100981.now();
(void)({ const Value t100982 = P14_48852; ({ const Value t100983[] = {a2_48858, Value(0.0), Value(1.6), Value(9.8), listed({Value(238.0), Value(234.0), Value(224.0)})}; invoke(t100982, NM(255), SITE(66495), t100983, uint32_t(5)); }); });
}
(void)({ const Value t100984 = P14_48852; ({ const Value t100985[] = {Value(18.4), Value(0.0), Value(3.2), Value(6.0), listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t100984, NM(82), SITE(66496), t100985, uint32_t(5)); }); });
return undefined;
}
// at14 12767
double f7245(Value p_48991, Value l_48986, Value T4_48987) { 
return ({ double t101292 = ({ Value t101291 = get(p_48991, NM(7), SITE(66702)); (num(t101291) - num(get(element(l_48986, 0.0), NM(7), SITE(66703)))); }); (t101292 / num(get(T4_48987, NM(235), SITE(66704)))); });
}
// oldmarket 13064
Value w7276(const Call& c) { Globals& G = *now_; (void)c;     Value K_49228 = c[0]; Value i_49229 = c[1]; Value T4_49230 = c[2]; 
Value P14_49231 = f126(K_49228, T4_49230, undefined); Value doy_49232 = ({ const Value t101867[] = {K_49228}; call(G.doyOf_400, undefined, t101867, uint32_t(1)); });
double a2_49233 = (-31.0);
{ double e_49237 = 0.0;
for (; (e_49237 < 8.0); (e_49237 = (e_49237 + 1.0))) {
{
double w_49238 = (6.6 + (2.0 * num(({ const Value t101869[] = {get(i_49229, NM(106), SITE(67057)), Value(e_49237), Value(1.0)}; call(G.hash_224, undefined, t101869, uint32_t(3)); }))));
(void)({ double t101874 = a2_49233; double t101875 = (14.0 + (4.5 * num(({ const Value t101870[] = {get(i_49229, NM(106), SITE(67058)), Value(e_49237), Value(2.0)}; call(G.hash_224, undefined, t101870, uint32_t(3)); })))); Value t101876 = ({ Value t101872 = G.TINTS_519; element(t101872, Jmod(num(({ double t101871 = (e_49237 * 4.0); add(Value(t101871), get(i_49229, NM(106), SITE(67059))); })), 9.0)); }); double t101877 = double(i32(num(({ Value t101873 = get(i_49229, NM(106), SITE(67060)); add(t101873, Value((e_49237 * 5.0))); }))) & i32(4095.0)); f224(P14_49231, t101874, w_49238, t101875, t101876, t101877, get(P14_49231, NM(235), SITE(67061))); });
(void)({ const Value t101878 = P14_49231; ({ const Value t101879[] = {Value((a2_49233 + 0.5)), Value(0.1), Value((w_49238 - 1.0)), Value(2.7), ({ const Value t101880 = K_49228; ({ const Value t101881[] = {({ const Value t101882 = K_49228; ({ const Value t101883[] = {({ const Value t101884 = get(K_49228, NM(171), SITE(67062)); ({ const Value t101885[] = {listed({Value(88.0), Value(82.0), Value(76.0)})}; invoke(t101884, NM(267), SITE(67063), t101885, uint32_t(1)); }); }), G.WARM4_392, Value((0.8 * num(({ const Value t101886 = get(K_49228, NM(171), SITE(67064)); ({ const Value t101887[] = {Value((0.3 + (0.05 * e_49237))), Value(0.8), Value((-3.0)), Value(1.0)}; invoke(t101886, NM(101), SITE(67065), t101887, uint32_t(4)); }); }))))}; invoke(t101882, NM(234), SITE(67066), t101883, uint32_t(3)); }); })}; invoke(t101880, NM(233), SITE(67067), t101881, uint32_t(1)); }); })}; invoke(t101878, NM(82), SITE(67068), t101879, uint32_t(5)); }); });
(void)({ const Value t101888 = P14_49231; ({ const Value t101889[] = {Value((a2_49233 + 0.2)), Value(2.7), Value((w_49238 - 0.4)), Value(1.15), ({ Value t101890 = listed({listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(130.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(80.0), Value(110.0)}), listed({Value(120.0), Value(92.0), Value(60.0)})}); element(t101890, Jmod(e_49237, 4.0)); })}; invoke(t101888, NM(82), SITE(67069), t101889, uint32_t(5)); }); });
(void)({ const Value t101891 = P14_49231; ({ const Value t101892[] = {({ Value t101894 = listed({TX(6483), TX(6484), TX(650), TX(6485), TX(147), TX(6486), TX(6487), TX(6488)}); element(t101894, Jmod(num(({ double t101893 = e_49237; add(Value(t101893), get(i_49229, NM(106), SITE(67070))); })), 8.0)); }), Value((a2_49233 + (w_49238 / 2.0))), Value(2.88), Value(1.06)}; invoke(t101891, NM(37), SITE(67071), t101892, uint32_t(4)); }); });
(void)(a2_49233 = (a2_49233 + w_49238));
}
} }
double fz_49234 = (num(get(i_49229, NM(108), SITE(67072))) - 4.0); Value F6_49235 = f126(K_49228, ({ Obj* t101895 = object(4); copyInto(t101895, T4_49230); t101895->put(NM(83), ({ const Value t101896 = K_49228; ({ const Value t101897[] = {add(get(i_49229, NM(77), SITE(67073)), Value(2.0)), Value(fz_49234)}; invoke(t101896, NM(296), SITE(67074), t101897, uint32_t(2)); }); })); t101895->put(NM(8), add(({ const Value t101898 = K_49228; ({ const Value t101899[] = {({ const Value t101900 = get(K_49228, NM(119), SITE(67075)); ({ const Value t101901[] = {get(i_49229, NM(77), SITE(67076))}; invoke(t101900, NM(40), SITE(67077), t101901, uint32_t(1)); }); }), Value(fz_49234)}; invoke(t101898, NM(297), SITE(67078), t101899, uint32_t(2)); }); }), Value(1.0))); t101895->put(NM(235), Value(({ Value t101902 = get(K_49228, NM(181), SITE(67079)); (num(t101902) / num(add(Value(fz_49234), get(K_49228, NM(285), SITE(67080))))); }))); Value{t101895}; }), undefined);
(void)({ const Value t101903 = F6_49235; ({ const Value t101904[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(0.9), listed({Value(170.0), Value(158.0), Value(142.0)})}; invoke(t101903, NM(82), SITE(67081), t101904, uint32_t(5)); }); });
(void)({ const Value t101905 = F6_49235; ({ const Value t101906[] = {Value((-0.5)), Value(0.9), Value(1.0), Value(3.0), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t101905, NM(255), SITE(67082), t101906, uint32_t(5)); }); });
(void)({ const Value t101907 = F6_49235; ({ const Value t101908[] = {Value(0.0), Value(4.4), Value(0.5), listed({Value(150.0), Value(160.0), Value(150.0)})}; invoke(t101907, NM(231), SITE(67083), t101908, uint32_t(4)); }); });
if (less(get(get(K_49228, NM(120), SITE(67084)), NM(104), SITE(67085)), Value(2.0), 1)) {
for (Walk t101909(listed({Value((-1.0)), Value(1.0)})); t101909.next();) { Value d_49239 = t101909.now();
{
(void)({ const Value t101910 = get(F6_49235, NM(128), SITE(67086)); invoke(t101910, NM(159), SITE(67087), nullptr, uint32_t(0)); });
(void)({ const Value t101911 = get(F6_49235, NM(128), SITE(67088)); ({ const Value t101912[] = {({ const Value t101913 = F6_49235; ({ const Value t101914[] = {Value((num(d_49239) * 0.4))}; invoke(t101913, NM(83), SITE(67089), t101914, uint32_t(1)); }); }), ({ const Value t101915 = F6_49235; ({ const Value t101916[] = {Value(3.4)}; invoke(t101915, NM(241), SITE(67090), t101916, uint32_t(1)); }); })}; invoke(t101911, NM(166), SITE(67091), t101912, uint32_t(2)); }); });
(void)({ const Value t101917 = get(F6_49235, NM(128), SITE(67092)); ({ const Value t101918[] = {({ const Value t101919 = F6_49235; ({ const Value t101920[] = {Value((num(d_49239) * 1.6))}; invoke(t101919, NM(83), SITE(67093), t101920, uint32_t(1)); }); }), ({ const Value t101921 = F6_49235; ({ const Value t101922[] = {Value(3.8)}; invoke(t101921, NM(241), SITE(67094), t101922, uint32_t(1)); }); }), ({ const Value t101923 = F6_49235; ({ const Value t101924[] = {Value((num(d_49239) * 1.9))}; invoke(t101923, NM(83), SITE(67095), t101924, uint32_t(1)); }); }), ({ const Value t101925 = F6_49235; ({ const Value t101926[] = {Value(0.9)}; invoke(t101925, NM(241), SITE(67096), t101926, uint32_t(1)); }); })}; invoke(t101917, NM(212), SITE(67097), t101918, uint32_t(4)); }); });
(void)({ Value t101932 = get(F6_49235, NM(128), SITE(67102)); ({ const Value t101931 = ({ const Value t101927 = K_49228; ({ const Value t101928[] = {({ const Value t101929 = K_49228; ({ const Value t101930[] = {get(get(K_49228, NM(171), SITE(67098)), NM(274), SITE(67099)), G.WHITE2_391, Value(0.5)}; invoke(t101929, NM(234), SITE(67100), t101930, uint32_t(3)); }); }), Value(0.7)}; invoke(t101927, NM(233), SITE(67101), t101928, uint32_t(2)); }); }); set(t101932, NM(158), t101931, SITE(67103)); t101931; }); });
(void)({ const double t101933 = 1.1; set(get(F6_49235, NM(128), SITE(67104)), NM(162), Value(t101933), SITE(67105)); t101933; });
(void)({ const Value t101934 = get(F6_49235, NM(128), SITE(67106)); invoke(t101934, NM(163), SITE(67107), nullptr, uint32_t(0)); });
}
}
}
bool mad_49236 = (less(doy_49232, Value(38.0), 1) && less(doy_49232, Value(62.0), 0));
if (mad_49236) {
{ double e_49240 = 0.0;
for (; (e_49240 < 18.0); (e_49240 = (e_49240 + 1.0))) {
{
double u_49241 = ({ double t101936 = (num(get(K_49228, NM(123), SITE(67108))) * 0.8); (t101936 + e_49240); });
(void)({ const Value t101937 = K_49228; ({ const Value t101938[] = {Value(({ double t101939 = (num(get(i_49229, NM(77), SITE(67109))) - 24.0); (t101939 + (e_49240 * 2.8)); })), Value((fz_49234 - (0.6 * Jmod(e_49240, 2.0)))), made(SHAPE(1242), {({ Value t101940 = listed({TX(6489), TX(6490), TX(6491), TX(6492), TX(6493), TX(6494)}); element(t101940, Jmod(e_49240, 6.0)); }), ({ Value t101941 = listed({TX(6491), TX(6489), TX(6490)}); element(t101941, Jmod(e_49240, 3.0)); }), TX(6495), Value((((Jmod(e_49240, 3.0) + 1.0) == 4.0) ? 1.0 : (Jmod(e_49240, 3.0) + 1.0))), ({ Value t101942 = listed({TX(6490), TX(6491), TX(6489)}); element(t101942, Jmod((e_49240 + 1.0), 3.0)); }), ((std::sin(u_49241) > 0.0) ? TX(959) : TX(61)), Value((truthy(double(i32(e_49240) & i32(1.0))) ? 1.0 : (-1.0)))})}; invoke(t101937, NM(125), SITE(67110), t101938, uint32_t(3)); }); });
}
} }
} else {
if (((less(get(get(K_49228, NM(120), SITE(67111)), NM(104), SITE(67112)), Value(9.0), 1) && less(get(get(K_49228, NM(120), SITE(67113)), NM(103), SITE(67114)), Value(0.2), 0)) && less(get(get(K_49228, NM(171), SITE(67115)), NM(352), SITE(67116)), Value((-14.0)), 1))) {
{ double e_49242 = 0.0;
for (; (e_49242 < 5.0); (e_49242 = (e_49242 + 1.0))) {
{
Value x_49243 = ({ Value t101944 = listed({Value((-24.0)), Value((-17.0)), Value((-10.0)), Value(10.0), Value(18.0)}); element(t101944, e_49242); }); Value U2_49244 = F6_49235;
(void)({ const Value t101945 = U2_49244; ({ const Value t101946[] = {listed({listed({listed({Value((num(x_49243) - 2.0)), Value(0.0)}), listed({Value((num(x_49243) - 2.0)), Value(2.5)})})}), get(P14_49231, NM(239), SITE(67117)), Value(1.1)}; invoke(t101945, NM(246), SITE(67118), t101946, uint32_t(3)); }); });
(void)({ const Value t101947 = U2_49244; ({ const Value t101948[] = {listed({listed({Value((num(x_49243) - 3.6)), Value(2.2)}), listed({Value((num(x_49243) - 2.0)), Value(3.0)}), listed({Value((num(x_49243) - 0.4)), Value(2.2)})}), ({ Value t101949 = listed({listed({Value(196.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(70.0), Value(110.0), Value(92.0)})}); element(t101949, Jmod(e_49242, 3.0)); })}; invoke(t101947, NM(245), SITE(67119), t101948, uint32_t(2)); }); });
(void)({ const Value t101950 = U2_49244; ({ const Value t101951[] = {Value((num(x_49243) - 2.7)), Value(0.68), Value(1.4), Value(0.08), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t101950, NM(82), SITE(67120), t101951, uint32_t(5)); }); });
(void)({ const Value t101952[] = {K_49228, ({ Obj* t101953 = object(2); copyInto(t101953, i_49229); t101953->put(NM(77), add(add(get(i_49229, NM(77), SITE(67121)), Value(2.0)), x_49243)); Value{t101953}; }), Value((fz_49234 - 0.3)), listed({listed({Value((-3.0)), made(SHAPE(1243), {TX(866), TX(1044), Value(1.0), TX(623)})}), listed({Value((-1.0)), made(SHAPE(1244), {TX(866), TX(1044), Value((-1.0))}), Value(7.0)})})}; call(G.people_525, undefined, t101952, uint32_t(4)); });
}
} }
} else {
(void)({ const Value t101954[] = {K_49228, i_49229, Value(fz_49234), listed({listed({Value((-12.0)), made(SHAPE(1241), {Value(1.0), Value((num(get(K_49228, NM(123), SITE(67122))) * 5.0))})}), listed({Value(8.0), made(SHAPE(551), {TX(61)})}), listed({Value(14.0), made(SHAPE(551), {TX(59)})})})}; call(G.people_525, undefined, t101954, uint32_t(4)); });
}
}
(void)({ const Value t101955 = P14_49231; ({ const Value t101956[] = {Value((-10.0)), Value(2.0), Value(14.0), G.WARM4_392, Value(0.28)}; invoke(t101955, NM(259), SITE(67123), t101956, uint32_t(5)); }); });
(void)({ const Value t101957 = P14_49231; ({ const Value t101958[] = {Value(12.0), Value(2.0), Value(14.0), G.WARM4_392, Value(0.28)}; invoke(t101957, NM(259), SITE(67124), t101958, uint32_t(5)); }); });
return undefined;
}
// function 13779
Value w7334(const Call& c) { Globals& G = *now_; (void)c;   const Value i_49525 = c.fn->held_()[0]; const Value K_49524 = c.fn->held_()[1]; const double w_49535 = num(c.fn->held_()[2]); const double h4_49534 = num(c.fn->held_()[3]);  Value a2_49556 = c[0]; 
return Value(({ double t102772 = f7331(a2_49556, K_49524, i_49525, w_49535); Jmax(t102772, ({ double t102771 = f7330(a2_49556, h4_49534, i_49525); (t102771 + ({ double t102770 = (11.0 + (7.0 * std::fabs(num(({ const Value t102769[] = {get(i_49525, NM(106), SITE(67713)), Value(9.0), Value((num(a2_49556) * 9.0))}; call(G.noise_225, undefined, t102769, uint32_t(3)); }))))); (t102770 * (1.0 - (num(a2_49556) * num(a2_49556)))); })); })); }));
}
// oldtimers 14520
Value w7369(const Call& c) { (void)c;     Value K_49835 = c[0]; Value q2_49836 = c[1]; Value T4_49837 = c[2]; 
Value P14_49838 = listed({TX(6547), TX(6548), TX(6549), TX(6550), TX(6551)});
(void)({ const Value t103645 = listed({TX(82), TX(205), TX(6552), TX(6553), TX(205)}); ({ const Value t103646[] = {Value(function(w7370, "", 2, {K_49835, q2_49836, P14_49838, T4_49837}, 2))}; invoke(t103645, NM(21), SITE(68377), t103646, uint32_t(1)); }); });
{ double j_49841 = 0.0;
for (; (j_49841 < 6.0); (j_49841 = (j_49841 + 1.0))) {
(void)({ const Value t103648 = K_49835; ({ const Value t103649[] = {Value(({ double t103650 = (num(get(q2_49836, NM(77), SITE(68378))) - 13.0); (t103650 + (j_49841 * 4.7)); })), Value((num(get(q2_49836, NM(108), SITE(68379))) - 0.9)), ({ Obj* t103651 = object(6); copyInto(t103651, ({ const Value t103652 = K_49835; ({ const Value t103653[] = {({ Value t103654 = get(q2_49836, NM(110), SITE(68380)); add(t103654, Value(j_49841)); })}; invoke(t103652, NM(353), SITE(68381), t103653, uint32_t(1)); }); })); t103651->put(NM(143), Value(Jmod(j_49841, 3.0))); t103651->put(NM(144), TX(6554)); t103651->put(NM(113), (truthy(Jmod(j_49841, 2.0)) ? TX(61) : TX(625))); t103651->put(NM(57), ((Jmod(j_49841, 3.0) == 1.0) ? TX(624) : ({ 0.0; undefined; }))); t103651->put(NM(114), Value((truthy(double(i32(j_49841) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t103651}; })}; invoke(t103648, NM(125), SITE(68382), t103649, uint32_t(3)); }); });
} }
return undefined;
}
// pil 15866
Value f7444(double a2_50477, double w_50478, double h4_50479, double s2_50480, Value P14_50474, Value rock3_50475, Value K_50471) { Globals& G = *now_; 
Value l_50481 = listed({listed({Value((a2_50477 - (w_50478 * 0.55))), Value((-10.0))})}); double n3_50482 = 7.0;
{ double e_50484 = 0.0;
for (; (e_50484 <= n3_50482); (e_50484 = (e_50484 + 1.0))) {
(void)({ const Value t105663 = l_50481; ({ const Value t105664[] = {listed({Value((a2_50477 - (w_50478 * (0.42 + (0.1 * num(({ const Value t105665[] = {Value(s2_50480), Value(e_50484)}; call(G.hash_224, undefined, t105665, uint32_t(2)); }))))))), Value(((h4_50479 * e_50484) / n3_50482))})}; invoke(t105663, NM(2), SITE(69723), t105664, uint32_t(1)); }); });
} }
(void)({ const Value t105666 = l_50481; ({ const Value t105667[] = {listed({Value((a2_50477 - (w_50478 * 0.28))), Value((h4_50479 + 2.0))}), listed({Value((a2_50477 + (w_50478 * 0.2))), Value((h4_50479 + 3.0))})}; invoke(t105666, NM(2), SITE(69724), t105667, uint32_t(2)); }); });
{ double e_50485 = n3_50482;
for (; (e_50485 >= 0.0); (e_50485 = (e_50485 - 1.0))) {
(void)({ const Value t105669 = l_50481; ({ const Value t105670[] = {listed({Value((a2_50477 + (w_50478 * (0.4 + (0.12 * num(({ const Value t105671[] = {Value(s2_50480), Value(e_50485), Value(1.0)}; call(G.hash_224, undefined, t105671, uint32_t(3)); }))))))), Value(((h4_50479 * e_50485) / n3_50482))})}; invoke(t105669, NM(2), SITE(69725), t105670, uint32_t(1)); }); });
} }
(void)({ const Value t105672 = l_50481; ({ const Value t105673[] = {listed({Value((a2_50477 + (w_50478 * 0.6))), Value((-10.0))})}; invoke(t105672, NM(2), SITE(69726), t105673, uint32_t(1)); }); });
(void)({ const Value t105674 = P14_50474; ({ const Value t105675[] = {l_50481, rock3_50475}; invoke(t105674, NM(245), SITE(69727), t105675, uint32_t(2)); }); });
Value q2_50483 = Value(array());
{ double e_50486 = 1.0;
for (; (e_50486 < 6.0); (e_50486 = (e_50486 + 1.0))) {
(void)({ const Value t105677 = q2_50483; ({ const Value t105678[] = {listed({listed({Value((a2_50477 - (w_50478 * 0.42))), Value(((h4_50479 * e_50486) / 6.0))}), listed({Value((a2_50477 + (w_50478 * (0.1 + (0.3 * num(({ const Value t105679[] = {Value(s2_50480), Value(e_50486), Value(2.0)}; call(G.hash_224, undefined, t105679, uint32_t(3)); }))))))), Value((((h4_50479 * e_50486) / 6.0) + 0.6))})})}; invoke(t105677, NM(2), SITE(69728), t105678, uint32_t(1)); }); });
} }
for (Walk t105680(listed({Value((-0.12)), Value(0.16)})); t105680.next();) { Value u_50487 = t105680.now();
(void)({ const Value t105681 = q2_50483; ({ const Value t105682[] = {listed({listed({Value((a2_50477 + (w_50478 * num(u_50487)))), Value((h4_50479 * 0.96))}), listed({Value((a2_50477 + ((w_50478 * num(u_50487)) * 1.2))), Value((h4_50479 * 0.2))})})}; invoke(t105681, NM(2), SITE(69729), t105682, uint32_t(1)); }); });
}
(void)({ const Value t105683 = P14_50474; ({ const Value t105684[] = {q2_50483, ({ const Value t105685 = K_50471; ({ const Value t105686[] = {G.BLACK2_393, Value(0.3)}; invoke(t105685, NM(233), SITE(69730), t105686, uint32_t(2)); }); }), Value(0.8)}; invoke(t105683, NM(246), SITE(69731), t105684, uint32_t(3)); }); });
(void)({ const Value t105687 = P14_50474; ({ const Value t105688[] = {listed({listed({Value((a2_50477 + (w_50478 * 0.16))), Value((h4_50479 + 2.0))}), listed({Value((a2_50477 + (w_50478 * 0.4))), Value(h4_50479)}), listed({Value((a2_50477 + (w_50478 * 0.5))), Value(0.0)}), listed({Value((a2_50477 + (w_50478 * 0.2))), Value(0.0)})}), Value(0.16)}; invoke(t105687, NM(250), SITE(69732), t105688, uint32_t(2)); }); });
(void)({ const Value t105689 = P14_50474; ({ const Value t105690[] = {Value((a2_50477 - (w_50478 * 0.1))), Value((h4_50479 + 1.0)), Value(7.0), TX(105), Value(double(i32(s2_50480) & i32(3.0)))}; invoke(t105689, NM(261), SITE(69733), t105690, uint32_t(5)); }); });
return undefined;
}
// function 16362
Value w7476(const Call& c) { Globals& G = *now_; (void)c;     Value K_50748 = c[0]; Value i_50749 = c[1]; Value T4_50750 = c[2]; 
Value P14_50751 = f126(K_50748, T4_50750, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t106589 = T4_50750; ({ const Value t106590[] = {Value(1.0)}; invoke(t106589, NM(126), SITE(70281), t106590, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_50752 = (less(({ const Value t106591 = T4_50750; ({ const Value t106592[] = {Value(2.0)}; invoke(t106591, NM(126), SITE(70282), t106592, uint32_t(1)); }); }), Value(0.6), 0) ? G.BRICK_394 : listed({Value(176.0), Value(168.0), Value(152.0)}));
for (Walk t106593(listed({listed({Value(52.0), Value((58.0 + (12.0 * num(({ const Value t106595 = T4_50750; ({ const Value t106596[] = {Value(3.0)}; invoke(t106595, NM(126), SITE(70283), t106596, uint32_t(1)); }); }))))), Value(5.0)}), listed({Value(64.0), Value((74.0 + (10.0 * num(({ const Value t106597 = T4_50750; ({ const Value t106598[] = {Value(4.0)}; invoke(t106597, NM(126), SITE(70284), t106598, uint32_t(1)); }); }))))), Value(5.6)})})); t106593.next();) { const Value t106594 = listOf(t106593.now()); Value a2_50753 = element(t106594, 0.0); Value h4_50754 = element(t106594, 1.0); Value w_50755 = element(t106594, 2.0);
{
(void)({ const Value t106599 = P14_50751; ({ const Value t106600[] = {Value((num(a2_50753) - (num(w_50755) / 2.0))), Value(0.0), w_50755, h4_50754, listed({Value(164.0), Value(104.0), Value(84.0)}), Value((num(w_50755) * 0.62))}; invoke(t106599, NM(255), SITE(70285), t106600, uint32_t(6)); }); });
(void)({ const Value t106601 = P14_50751; ({ const Value t106602[] = {Value((num(a2_50753) - (num(w_50755) * 0.33))), Value((num(h4_50754) - 3.0)), Value((num(w_50755) * 0.66)), Value(1.4), listed({Value(210.0), Value(200.0), Value(184.0)}), Value(false)}; invoke(t106601, NM(82), SITE(70286), t106602, uint32_t(6)); }); });
(void)({ const Value t106603 = P14_50751; ({ const Value t106604[] = {a2_50753, add(h4_50754, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t106603, NM(257), SITE(70287), t106604, uint32_t(6)); }); });
}
}
(void)({ const Value t106605 = P14_50751; ({ const Value t106606[] = {Value(64.0), Value((76.0 + (10.0 * num(({ const Value t106607 = T4_50750; ({ const Value t106608[] = {Value(4.0)}; invoke(t106607, NM(126), SITE(70288), t106608, uint32_t(1)); }); }))))), Value(1.4), Value(7.0), Value(26.0), Value(0.42), Value(13.0)}; invoke(t106605, NM(260), SITE(70289), t106606, uint32_t(7)); }); });
for (Walk t106609(listed({Value(30.0), Value(38.0)})); t106609.next();) { Value a2_50756 = t106609.now();
{
(void)({ const Value t106610 = P14_50751; ({ const Value t106611[] = {a2_50756, Value(0.0), Value(7.0), Value(17.0), listed({Value(170.0), Value(176.0), Value(176.0)})}; invoke(t106610, NM(255), SITE(70290), t106611, uint32_t(5)); }); });
(void)({ const Value t106612 = P14_50751; ({ const Value t106613[] = {add(a2_50756, Value(3.5)), Value(17.0), Value(3.5), Value(1.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t106612, NM(248), SITE(70291), t106613, uint32_t(5)); }); });
}
}
{ double e_50757 = 0.0;
for (; (e_50757 < 6.0); (e_50757 = (e_50757 + 1.0))) {
{
double a2_50758 = ((-62.0) + (e_50757 * 11.4));
(void)({ const Value t106615 = P14_50751; ({ const Value t106616[] = {listed({listed({Value(a2_50758), Value(9.6)}), listed({Value(a2_50758), Value(15.0)}), listed({Value((a2_50758 + 11.4)), Value(9.6)})}), ({ const Value t106617 = P14_50751; ({ const Value t106618[] = {listed({Value(126.0), Value(118.0), Value(112.0)})}; invoke(t106617, NM(249), SITE(70292), t106618, uint32_t(1)); }); })}; invoke(t106615, NM(245), SITE(70293), t106616, uint32_t(2)); }); });
(void)({ const Value t106619 = P14_50751; ({ const Value t106620[] = {Value((a2_50758 + 0.1)), Value(10.4), Value(0.9), Value(3.8), listed({Value(104.0), Value(122.0), Value(130.0)}), Value(false)}; invoke(t106619, NM(82), SITE(70294), t106620, uint32_t(6)); }); });
}
} }
(void)({ const Value t106621 = P14_50751; ({ const Value t106622[] = {Value((-62.0)), Value((-0.4)), Value(68.4), Value(10.2), wall4_50752}; invoke(t106621, NM(82), SITE(70295), t106622, uint32_t(5)); }); });
(void)({ const Value t106623 = P14_50751; ({ const Value t106624[] = {Value((-60.0)), Value(3.0), Value(15.0), Value(1.0), Value(4.5), Value(0.0), Value(3.0), Value(4.4), get(i_50749, NM(106), SITE(70296)), made(SHAPE(1237), {Value(0.95)})}; invoke(t106623, NM(254), SITE(70297), t106624, uint32_t(10)); }); });
(void)({ const Value t106625 = P14_50751; ({ const Value t106626[] = {Value((-24.0)), Value(0.0), Value(6.0), Value(5.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t106625, NM(82), SITE(70298), t106626, uint32_t(5)); }); });
(void)({ const Value t106627 = P14_50751; ({ const Value t106628[] = {Value(6.4), Value((-0.4)), Value(20.0), Value(17.0), wall4_50752}; invoke(t106627, NM(82), SITE(70299), t106628, uint32_t(5)); }); });
(void)({ const Value t106629 = P14_50751; ({ const Value t106630[] = {Value(5.8), Value(16.4), Value(21.2), Value(1.0), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t106629, NM(82), SITE(70300), t106630, uint32_t(5)); }); });
(void)({ const Value t106631 = P14_50751; ({ const Value t106632[] = {Value(8.0), Value(2.0), Value(5.0), Value(4.0), Value(3.7), Value(3.7), Value(2.2), Value(2.0), add(get(i_50749, NM(106), SITE(70301)), Value(2.0))}; invoke(t106631, NM(254), SITE(70302), t106632, uint32_t(9)); }); });
(void)({ const Value t106633 = P14_50751; ({ const Value t106634[] = {listed({listed({listed({Value(26.4), Value(13.0)}), listed({Value(52.0), Value(13.0)})}), listed({listed({Value(26.4), Value(11.6)}), listed({Value(52.0), Value(11.6)})})}), listed({Value(134.0), Value(138.0), Value(138.0)}), Value(Jmax(1.0, (0.7 * num(get(T4_50750, NM(235), SITE(70303))))))}; invoke(t106633, NM(246), SITE(70304), t106634, uint32_t(3)); }); });
(void)({ const Value t106635 = P14_50751; ({ const Value t106636[] = {({ const Value t106637 = listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)}); ({ const Value t106638[] = {Value(function(w7477, "", 1, {}, 2))}; invoke(t106637, NM(16), SITE(70305), t106638, uint32_t(1)); }); }), get(P14_50751, NM(239), SITE(70306)), Value(0.6)}; invoke(t106635, NM(246), SITE(70307), t106636, uint32_t(3)); }); });
for (Walk t106639(listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)})); t106639.next();) { Value a2_50760 = t106639.now();
(void)({ const Value t106640 = P14_50751; ({ const Value t106641[] = {a2_50760, Value(7.2), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.9)}; invoke(t106640, NM(257), SITE(70308), t106641, uint32_t(5)); }); });
}
return undefined;
}
// snackstand 18193
Value w7630(const Call& c) { Globals& G = *now_; (void)c;     Value K_51553 = c[0]; Value q2_51554 = c[1]; Value T4_51555 = c[2]; 
Value P14_51556 = f126(K_51553, T4_51555, undefined);
(void)({ const Value t108337 = T4_51555; ({ const Value t108338[] = {get(T4_51555, NM(7), SITE(71351)), get(T4_51555, NM(8), SITE(71352)), Value(2.6)}; invoke(t108337, NM(315), SITE(71353), t108338, uint32_t(3)); }); });
(void)({ const Value t108339 = P14_51556; ({ const Value t108340[] = {Value((-2.2)), Value(0.3), Value(4.4), Value(2.2), ({ Value t108343 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(196.0), Value(80.0)}), listed({Value(70.0), Value(110.0), Value(130.0)})}); element(t108343, double(i32((num(({ const Value t108341 = T4_51555; ({ const Value t108342[] = {Value(1.0)}; invoke(t108341, NM(126), SITE(71354), t108342, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t108339, NM(82), SITE(71355), t108340, uint32_t(5)); }); });
(void)({ const Value t108344 = P14_51556; ({ const Value t108345[] = {Value((-1.8)), Value(1.05), Value(3.6), Value(1.1), ({ const Value t108346 = K_51553; ({ const Value t108347[] = {({ const Value t108348 = K_51553; ({ const Value t108349[] = {({ const Value t108350 = get(K_51553, NM(171), SITE(71356)); ({ const Value t108351[] = {listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t108350, NM(267), SITE(71357), t108351, uint32_t(1)); }); }), G.WARM4_392, Value((0.85 * num(({ const Value t108352 = get(K_51553, NM(171), SITE(71358)); ({ const Value t108353[] = {({ const Value t108354 = T4_51555; ({ const Value t108355[] = {Value(2.0)}; invoke(t108354, NM(126), SITE(71359), t108355, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t108352, NM(101), SITE(71360), t108353, uint32_t(4)); }); }))))}; invoke(t108348, NM(234), SITE(71361), t108349, uint32_t(3)); }); })}; invoke(t108346, NM(233), SITE(71362), t108347, uint32_t(1)); }); })}; invoke(t108344, NM(82), SITE(71363), t108345, uint32_t(5)); }); });
(void)({ const Value t108356[] = {P14_51556, K_51553, Value((-1.8)), Value(1.05), Value(3.6), Value(1.05), get(q2_51554, NM(110), SITE(71364))}; call(G.inside3_648, undefined, t108356, uint32_t(7)); });
(void)({ const Value t108357 = P14_51556; ({ const Value t108358[] = {Value((-2.6)), Value(2.5), Value(5.2), Value(0.24), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t108357, NM(82), SITE(71365), t108358, uint32_t(5)); }); });
(void)({ const Value t108359 = P14_51556; ({ const Value t108360[] = {Value((-2.0)), Value(2.74), Value(4.0), Value(0.8), listed({Value(120.0), Value(44.0), Value(38.0)})}; invoke(t108359, NM(82), SITE(71366), t108360, uint32_t(5)); }); });
(void)({ const Value t108361 = P14_51556; ({ const Value t108362[] = {TX(6614), Value(0.0), Value(2.94), Value(0.56), listed({Value(246.0), Value(240.0), Value(220.0)})}; invoke(t108361, NM(37), SITE(71367), t108362, uint32_t(5)); }); });
(void)({ const Value t108363 = P14_51556; ({ const Value t108364[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(0.3)})})}), get(P14_51556, NM(239), SITE(71368)), Value(1.4)}; invoke(t108363, NM(246), SITE(71369), t108364, uint32_t(3)); }); });
(void)({ const Value t108365 = P14_51556; ({ const Value t108366[] = {Value(1.5), Value(2.8), Value(0.12), Value(0.8), Value(3.0), Value(0.35), Value(6.0)}; invoke(t108365, NM(260), SITE(71370), t108366, uint32_t(7)); }); });
for (Walk t108367(listed({Value(3.4), Value(5.0)})); t108367.next();) { Value a2_51557 = t108367.now();
{
(void)({ const Value t108368 = P14_51556; ({ const Value t108369[] = {listed({listed({listed({a2_51557, Value(0.0)}), listed({a2_51557, Value(1.05)})})}), get(P14_51556, NM(239), SITE(71371)), Value(1.1)}; invoke(t108368, NM(246), SITE(71372), t108369, uint32_t(3)); }); });
(void)({ const Value t108370 = P14_51556; ({ const Value t108371[] = {a2_51557, Value(1.08), Value(0.5), Value(0.07), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t108370, NM(248), SITE(71373), t108371, uint32_t(5)); }); });
}
}
if ((less(get(get(K_51553, NM(171), SITE(71374)), NM(352), SITE(71375)), Value((-12.0)), 1) && less(get(get(K_51553, NM(120), SITE(71376)), NM(103), SITE(71377)), Value(0.4), 0))) {
{ double e_51558 = 0.0;
for (; (e_51558 < 5.0); (e_51558 = (e_51558 + 1.0))) {
(void)({ const Value t108373[] = {K_51553, q2_51554, ({ Value t108374 = listed({Value(2.9), Value(4.0), Value(5.6), Value((-2.9)), Value((-3.7))}); element(t108374, e_51558); }), made(SHAPE(187), {Value((((e_51558 == 0.0) || (e_51558 > 2.0)) ? 1.0 : (-1.0))), ((e_51558 < 3.0) ? TX(623) : ({ 0.0; undefined; }))}), Value(e_51558)}; call(G.one2_642, undefined, t108373, uint32_t(5)); });
} }
}
return undefined;
}
// boars 18511
Value w7656(const Call& c) { (void)c;     Value K_51733 = c[0]; Value q2_51734 = c[1]; Value T4_51735 = c[2]; 
(void)({ const Value t108948 = K_51733; ({ const Value t108949[] = {q2_51734, TX(1824), made(SHAPE(1233), {Value((4.0 + double(i32((num(({ const Value t108950 = T4_51735; ({ const Value t108951[] = {Value(1.0)}; invoke(t108950, NM(126), SITE(71763), t108951, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(10.0), listed({listed({TX(634)}), listed({TX(6637)}), listed({TX(6638)})})})}; invoke(t108948, NM(1446), SITE(71764), t108949, uint32_t(3)); }); });
return undefined;
}
// species 18683
Value w7672(const Call& c) { (void)c;     Value r_51807 = c[0]; 
return (less(r_51807, Value(0.7), 0) ? listed({TX(82), Value(7.0), Value(13.0)}) : listed({TX(88), Value(1.5), Value(3.0)}));
}
// canoe 20264
Value w7726(const Call& c) { (void)c;     Value c2_51939 = c[0]; Value a2_51940 = c[1]; Value b_51941 = c[2]; Value y_51942 = c[3]; 
(void)({ const Value t109298 = c2_51939; ({ const Value t109299[] = {Value((num(a2_51940) - 0.7)), add(y_51942, Value(0.42))}; invoke(t109298, NM(166), SITE(71918), t109299, uint32_t(2)); }); });
(void)({ const Value t109300 = c2_51939; ({ const Value t109301[] = {Value((num(add(a2_51940, b_51941)) / 2.0)), Value((num(y_51942) - 0.12)), add(b_51941, Value(0.8)), add(y_51942, Value(0.42))}; invoke(t109300, NM(212), SITE(71919), t109301, uint32_t(4)); }); });
(void)({ const Value t109302 = c2_51939; ({ const Value t109303[] = {Value((num(add(a2_51940, b_51941)) / 2.0)), add(y_51942, Value(0.3)), Value((num(a2_51940) - 0.7)), add(y_51942, Value(0.42))}; invoke(t109302, NM(212), SITE(71920), t109303, uint32_t(4)); }); });
return Value(true);
}
// ask 20941
Value w7749(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slow5_52022 = c[0]; 
Value T4_52023 = get(self, NM(830), SITE(72183)); Value s2_52024 = get(T4_52023, NM(77), SITE(72184)); Value me_52025 = ({ const Value t109565 = T4_52023; ({ const Value t109566[] = {Value(({ Value t109567 = get(T4_52023, NM(924), SITE(72185)); Jmax(Jmax(0.0, num(t109567)), num(get(T4_52023, NM(1462), SITE(72186)))); }))}; invoke(t109565, NM(479), SITE(72187), t109566, uint32_t(1)); }); }); Value o_52026 = element(({ const Value t109570 = ({ const Value t109568 = get(T4_52023, NM(183), SITE(72188)); ({ const Value t109569[] = {Value(function(w7750, "", 1, {s2_52024, T4_52023, me_52025}, 2))}; invoke(t109568, NM(52), SITE(72189), t109569, uint32_t(1)); }); }); ({ const Value t109571[] = {Value(function(w7751, "", 2, {}, 2))}; invoke(t109570, NM(67), SITE(72190), t109571, uint32_t(1)); }); }), 0.0);
if (!truthy(o_52026)) {
return null;
}
(void)({ const Value t109573 = o_52026; Value t109572 = get(t109573, NM(2697), SITE(72191)); if (t109572.none()) { t109572 = ({ Value t109575 = row({1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 2.0, 2.0, 3.0, 9.0}); element(t109575, std::floor((num(({ const Value t109574 = self; invoke(t109574, NM(1269), SITE(72193), nullptr, uint32_t(0)); })) * 10.0))); }); set(t109573, NM(2697), t109572, SITE(72192)); } t109572; });
if ((({ Value t109577 = get(T4_52023, NM(123), SITE(72194)); (num(t109577) - num(({ const Value t109576 = get(o_52026, NM(2698), SITE(72195)); !t109576.none() ? t109576 : Value((-9.0)); }))); }) < 0.7)) {
return o_52026;
}
(void)({ const Value t109578 = get(T4_52023, NM(123), SITE(72196)); set(o_52026, NM(2698), t109578, SITE(72197)); t109578; });
(void)({ const Value t109580 = add(({ const Value t109579 = get(o_52026, NM(1313), SITE(72198)); truthy(t109579) ? t109579 : Value(0.0); }), Value(1.0)); set(o_52026, NM(1313), t109580, SITE(72199)); t109580; });
if (({ Value t109581 = get(o_52026, NM(1313), SITE(72200)); less(t109581, get(o_52026, NM(2697), SITE(72201)), 0); })) {
return o_52026;
}
double n3_52027 = (6.0 + (4.0 * num(({ const Value t109582 = self; invoke(t109582, NM(1269), SITE(72202), nullptr, uint32_t(0)); }))));
(void)({ const Value t109583 = get(self, NM(1946), SITE(72203)); ({ const Value t109584[] = {made(SHAPE(1313), {o_52026, Value((truthy(slow5_52022) ? (0.9 + (1.4 * num(({ const Value t109585 = self; invoke(t109585, NM(1269), SITE(72204), nullptr, uint32_t(0)); })))) : (0.4 + (0.8 * num(({ const Value t109586 = self; invoke(t109586, NM(1269), SITE(72205), nullptr, uint32_t(0)); })))))), Value(function(w7752, "do", 1, {Value(n3_52027), T4_52023}, 2))})}; invoke(t109583, NM(2), SITE(72206), t109584, uint32_t(1)); }); });
return o_52026;
}
// do 20950
Value w7752(const Call& c) { (void)c;   const double n3_52027 = num(c.fn->held_()[0]); const Value T4_52023 = c.fn->held_()[1];  Value q2_52031 = c[0]; 
(void)({ const double t109590 = n3_52027; set(q2_52031, NM(2700), Value(t109590), SITE(72217)); t109590; });
(void)({ const double t109591 = 0.0; set(q2_52031, NM(2701), Value(t109591), SITE(72218)); t109591; });
if (truthy(({ const Value t109595 = ({ const Value t109592 = get(T4_52023, NM(1071), SITE(72219)); !truthy(t109592) ? t109592 : Value(equal(get(q2_52031, NM(519), SITE(72220)), Value(0.0))); }); !truthy(t109595) ? t109595 : Value(!truthy(get(({ const Value t109593 = get(T4_52023, NM(80), SITE(72221)); ({ const Value t109594[] = {get(q2_52031, NM(77), SITE(72222))}; invoke(t109593, NM(53), SITE(72223), t109594, uint32_t(1)); }); }), NM(453), SITE(72224)))); }))) {
(void)({ const double t109596 = n3_52027; set(q2_52031, NM(2232), Value(t109596), SITE(72225)); t109596; });
}
return undefined;
}
// function 21562
Value w7811(const Call& c) { (void)c;     Value q2_52267 = c[0]; 
return Value((({ const Value t110262 = q2_52267; const Value t110264 = get(t110262, NM(115), SITE(72928)); const double t110265 = (num(t110264) - 1.0); set(t110262, NM(115), Value(t110265), SITE(72929)); t110265; }) > 0.0));
}
// secs 22336
Value w7881(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52628 = c[0]; Value dz_52629 = c[1]; 
return ({ Value t111176 = ({ const Value t111173 = self; ({ const Value t111174[] = {o_52628, dz_52629}; invoke(t111173, NM(532), SITE(73928), t111174, uint32_t(2)); }); }); add(t111176, ({ const Value t111175[] = {o_52628}; call(G.tailOf_789, undefined, t111175, uint32_t(1)); })); });
}
// same 23524
Value f7990(Value q2_53275, Value o_53273) { 
return ({ const bool t112976 = ({ Value t112972 = get(q2_53275, NM(135), SITE(75744)); equal(t112972, get(o_53273, NM(135), SITE(75745))); }); !t112976 ? Value(t112976) : ({ const Value t112975 = get(o_53273, NM(1393), SITE(75746)); truthy(t112975) ? t112975 : Value((({ Value t112973 = get(q2_53275, NM(267), SITE(75747)); equal(t112973, get(o_53273, NM(267), SITE(75748))); }) && ({ Value t112974 = get(q2_53275, NM(555), SITE(75749)); equal(t112974, get(o_53273, NM(555), SITE(75750))); }))); }); });
}
Value w7990(const Call& c) { (void)c; const Value o_53273 = c.fn->held_()[0]; return Value(f7990(c[0], o_53273)); }
// takes 23606
Value w7996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53303 = c[0]; Value D9_53304 = c[1]; Value up6_53305 = c[2]; Value u0_53306 = c[3]; 
double acc_53307 = (less(get(o_53303, NM(58), SITE(75885)), Value(6.0), 1) ? 0.8 : 1.6); double w_53308 = Jmax(0.0, Jmin(num(up6_53305), num(u0_53306))); double t_53309 = ((num(up6_53305) - w_53308) / acc_53307); double x_53310 = ((num(add(up6_53305, Value(w_53308))) / 2.0) * t_53309); double T4_53311 = (less(Value(x_53310), D9_53304, 1) ? ((std::sqrt(((w_53308 * w_53308) + ((2.0 * acc_53307) * num(D9_53304)))) - w_53308) / acc_53307) : (t_53309 + ((num(D9_53304) - x_53310) / num(up6_53305))));
return listed({Value(T4_53311), Value((truthy(({ const Value t113088[] = {o_53303}; call(G.slimmer_823, undefined, t113088, uint32_t(1)); })) ? 0.8 : (1.0 + (2.0 / Jmax(0.3, (0.7 * num(({ const Value t113086[] = {made(SHAPE(1353), {get(o_53303, NM(58), SITE(75886)), ({ Value t113087 = get(o_53303, NM(167), SITE(75887)); add(t113087, Value((num(up6_53305) * 0.6))); })})}; call(G.slide_804, undefined, t113086, uint32_t(1)); }))))))))});
}
// function 24325
Value w8019(const Call& c) { (void)c;   const Value o_53575 = c.fn->held_()[0]; const Value s2_53577 = c.fn->held_()[1];  Value q3_53594 = c[0]; 
return ({ const Value t114316 = ({ const bool t114315 = ((!equal(q3_53594, o_53575) && less(get(q3_53594, NM(114), SITE(77441)), Value(0.0), 1)) && !truthy(get(q3_53594, NM(523), SITE(77442)))); !t114315 ? Value(t114315) : get(q3_53594, NM(519), SITE(77443)); }); !truthy(t114316) ? t114316 : Value((std::fabs((num(get(q3_53594, NM(77), SITE(77444))) - num(s2_53577))) < 60.0)); });
}
// ground 24900
Value w8072(const Call& c) { Globals& G = *now_; (void)c;     Value t_53749 = c[0]; 
return made(SHAPE(1374), {Value(0.13), Value((-0.16)), listed({Value((-0.14)), Value((-0.52))}), listed({Value(0.22), Value((-0.36))}), listed({listed({Value(0.74), Value(0.02)}), listed({Value(0.6), Value(0.02)})}), Value((0.04 * num(({ const Value t114575[] = {Value((num(t_53749) * 0.6))}; call(G.sin2_844, undefined, t114575, uint32_t(1)); }))))});
}
// under 24903
Value w8075(const Call& c) { Globals& G = *now_; (void)c;     Value t_53752 = c[0]; 
return made(SHAPE(1377), {Value(0.14), Value(((-num(G.PI3_849)) / 2.0)), Value(1.0), listed({Value(0.46), Value((0.1 + (0.06 * num(({ const Value t114578[] = {Value((num(t_53752) * 5.0))}; call(G.sin2_844, undefined, t114578, uint32_t(1)); })))))}), listed({Value(0.42), Value(0.02)}), listed({listed({Value(0.3), Value((-0.6))}), listed({Value(0.06), Value((-0.74))})})});
}
// P5 25996
Value w8171(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53891 = c[0]; 
return (G.DOM3_876 ? ({ const Value t114818[] = {s2_53891}; construct(global(NM(369), SITE(77680)), t114818, uint32_t(1)); }) : s2_53891);
}
// iguanaReady 28296
Value w8199(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.IG_942, NM(1215), SITE(77802)))) {
return undefined;
}
(void)({ const double t115088 = 1.0; set(G.IG_942, NM(1215), Value(t115088), SITE(77803)); t115088; });
(void)({ Value t115092 = G.IG_942; ({ const Value t115091 = ({ const Value t115089[] = {({ const Value t115090[] = {get(G.IG_942, NM(799), SITE(77804)), Value(0.5)}; call(G.smooth_881, undefined, t115090, uint32_t(2)); })}; call(G.P6_926, undefined, t115089, uint32_t(1)); }); set(t115092, NM(96), t115091, SITE(77805)); t115091; }); });
(void)({ Value t115096 = G.IG_942; ({ const Value t115095 = ({ const Value t115093[] = {({ const Value t115094[] = {get(G.IG_942, NM(541), SITE(77806)), Value(0.55)}; call(G.smooth_881, undefined, t115094, uint32_t(2)); })}; call(G.P6_926, undefined, t115093, uint32_t(1)); }); set(t115096, NM(182), t115095, SITE(77807)); t115095; }); });
(void)({ Value t115100 = G.IG_942; ({ const Value t115099 = ({ const Value t115097[] = {({ const Value t115098[] = {Value(0.12), Value((-0.62)), Value(31.0), Value(function(w8200, "", 1, {}, 2)), Value(function(w8201, "", 1, {}, 2))}; call(G.spines_941, undefined, t115098, uint32_t(5)); })}; call(G.P6_926, undefined, t115097, uint32_t(1)); }); set(t115100, NM(812), t115099, SITE(77808)); t115099; }); });
Value s2_54053 = TX(2);
{ double i_54056 = 0.0;
for (; (i_54056 < 11.0); (i_54056 = (i_54056 + 1.0))) {
{
double X_54057 = ((-0.4) - (i_54056 * 0.076)); double w_54058 = (0.02 + (0.003 * Jmod(i_54056, 3.0)));
(void)(s2_54053 = ({ Value t115106 = s2_54053; add(t115106, glue({TX(1643), Value((X_54057 + w_54058)), TX(197), add(({ const Value t115102[] = {G.TOP2_938, Value((X_54057 + w_54058))}; call(G.at2_940, undefined, t115102, uint32_t(2)); }), Value(0.004)), TX(1894), Value((X_54057 - (w_54058 * 0.7))), TX(197), add(({ const Value t115103[] = {G.TOP2_938, Value((X_54057 - (w_54058 * 0.7)))}; call(G.at2_940, undefined, t115103, uint32_t(2)); }), Value(0.004)), TX(1894), Value((X_54057 - (w_54058 * 1.3))), TX(197), Value((num(({ const Value t115104[] = {G.LOW2_939, Value((X_54057 - (w_54058 * 1.3)))}; call(G.at2_940, undefined, t115104, uint32_t(2)); })) - 0.004)), TX(1894), Value((X_54057 + (w_54058 * 0.4))), TX(197), Value((num(({ const Value t115105[] = {G.LOW2_939, Value((X_54057 + (w_54058 * 0.4)))}; call(G.at2_940, undefined, t115105, uint32_t(2)); })) - 0.004)), TX(3696)})); }));
}
} }
(void)({ Value t115109 = G.IG_942; ({ const Value t115108 = ({ const Value t115107[] = {s2_54053}; call(G.P6_926, undefined, t115107, uint32_t(1)); }); set(t115109, NM(838), t115108, SITE(77809)); t115108; }); });
(void)(s2_54053 = TX(2));
for (Walk t115110(listed({Value(0.1), Value(0.0), Value((-0.1)), Value((-0.2))})); t115110.next();) { Value X_54059 = t115110.now();
(void)(s2_54053 = ({ Value t115113 = s2_54053; add(t115113, glue({TX(1643), add(X_54059, Value(0.022)), TX(197), ({ const Value t115111[] = {G.TOP2_938, X_54059}; call(G.at2_940, undefined, t115111, uint32_t(2)); }), TX(1525), add(X_54059, Value(0.008)), TX(1686), add(X_54059, Value(0.012)), TX(6697), Value((num(X_54059) - 0.012)), TX(1686), Value((num(X_54059) - 0.02)), TX(197), ({ const Value t115112[] = {G.TOP2_938, X_54059}; call(G.at2_940, undefined, t115112, uint32_t(2)); }), TX(3696)})); }));
}
(void)({ Value t115116 = G.IG_942; ({ const Value t115115 = ({ const Value t115114[] = {s2_54053}; call(G.P6_926, undefined, t115114, uint32_t(1)); }); set(t115116, NM(839), t115115, SITE(77810)); t115115; }); });
return undefined;
}
// group3 34552
Value w8471(const Call& c) { (void)c;     Value S37_54993 = c[0]; Value who4_54994 = c[1]; Value n3_54995 = c[2]; Value t118055 = c[3]; if (t118055.undef()) t118055 = TX(12); Value from3_54996 = t118055; Value t118056 = c[4]; if (t118056.undef()) t118056 = Value(1.0); Value gap3_54997 = t118056; 
return ({ const Value t118057 = global(NM(154), SITE(80249)); ({ const Value t118058[] = {made(SHAPE(11), {n3_54995}), Value(function(w8472, "", 2, {S37_54993, who4_54994, from3_54996, gap3_54997}, 2))}; invoke(t118057, NM(100), SITE(80250), t118058, uint32_t(2)); }); });
}
// function 36149
static Sleeper g8553(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55238 = c[0]; 
Value c2_55239 = listed({({ const Value t119764 = S37_55238; ({ const Value t119765[] = {TX(546), Value((num(get(S37_55238, NM(7), SITE(81458))) - 2.0)), get(S37_55238, NM(108), SITE(81459))}; invoke(t119764, NM(927), SITE(81460), t119765, uint32_t(3)); }); }), ({ const Value t119766 = S37_55238; ({ const Value t119767[] = {TX(546), add(get(S37_55238, NM(7), SITE(81461)), Value(2.0)), get(S37_55238, NM(108), SITE(81462))}; invoke(t119766, NM(927), SITE(81463), t119767, uint32_t(3)); }); })}); Value a2_55240 = ({ const Value t119768 = S37_55238; ({ const Value t119769[] = {TX(679), TX(12)}; invoke(t119768, NM(920), SITE(81464), t119769, uint32_t(2)); }); }); Value b_55241 = ({ const Value t119770 = S37_55238; ({ const Value t119771[] = {TX(679), TX(12)}; invoke(t119770, NM(920), SITE(81465), t119771, uint32_t(2)); }); });
(void)({ const Value t119772 = b_55241; const Value t119774 = get(t119772, NM(7), SITE(81466)); const double t119775 = (num(t119774) - 1.0); set(t119772, NM(7), Value(t119775), SITE(81467)); t119775; });
(void)({ const Value t119776 = TX(6746); set(a2_55240, NM(57), t119776, SITE(81468)); t119776; });
(void)(co_await Each{({ const Value t119777 = S37_55238; ({ const Value t119778[] = {({ const Value t119779 = a2_55240; ({ const Value t119780[] = {Value((num(get(S37_55238, NM(7), SITE(81469))) - 0.6)), get(S37_55238, NM(108), SITE(81470))}; invoke(t119779, NM(918), SITE(81471), t119780, uint32_t(2)); }); }), ({ const Value t119781 = b_55241; ({ const Value t119782[] = {add(get(S37_55238, NM(7), SITE(81472)), Value(0.9)), get(S37_55238, NM(108), SITE(81473))}; invoke(t119781, NM(918), SITE(81474), t119782, uint32_t(2)); }); })}; invoke(t119777, NM(270), SITE(81475), t119778, uint32_t(2)); }); })});
(void)({ const double t119783 = (-1.0); set(b_55241, NM(114), Value(t119783), SITE(81476)); t119783; });
{ double i_55242 = 0.0;
for (; (i_55242 < 4.0); (i_55242 = (i_55242 + 1.0))) {
{
(void)(co_await Each{({ const Value t119785 = S37_55238; ({ const Value t119786[] = {({ const Value t119787 = a2_55240; ({ const Value t119788[] = {TX(6746), ({ const Value t119789 = S37_55238; ({ const Value t119790[] = {Value(4.0), Value(7.0)}; invoke(t119789, NM(115), SITE(81477), t119790, uint32_t(2)); }); })}; invoke(t119787, NM(922), SITE(81478), t119788, uint32_t(2)); }); }), ({ const Value t119791 = b_55241; ({ const Value t119792[] = {({ const Value t119793 = S37_55238; ({ const Value t119794[] = {TX(762), TX(941), TX(59), TX(470), TX(674)}; invoke(t119793, NM(919), SITE(81479), t119794, uint32_t(5)); }); }), ({ const Value t119795 = S37_55238; ({ const Value t119796[] = {Value(4.0), Value(7.0)}; invoke(t119795, NM(115), SITE(81480), t119796, uint32_t(2)); }); }), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t119791, NM(922), SITE(81481), t119792, uint32_t(3)); }); })}; invoke(t119785, NM(270), SITE(81482), t119786, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t119797 = S37_55238; ({ const Value t119798[] = {Value(0.4)}; invoke(t119797, NM(221), SITE(81483), t119798, uint32_t(1)); }); }))) {
{
(void)({ const Value t119799 = S37_55238; ({ const Value t119800[] = {TX(732), Value((-20.0)), b_55241}; invoke(t119799, NM(902), SITE(81484), t119800, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119801 = S37_55238; ({ const Value t119802[] = {({ const Value t119803 = a2_55240; ({ const Value t119804[] = {TX(731), Value(2.5)}; invoke(t119803, NM(922), SITE(81485), t119804, uint32_t(2)); }); }), ({ const Value t119805 = b_55241; ({ const Value t119806[] = {TX(731), Value(2.5)}; invoke(t119805, NM(922), SITE(81486), t119806, uint32_t(2)); }); })}; invoke(t119801, NM(270), SITE(81487), t119802, uint32_t(2)); }); })});
}
}
(void)({ const Value t119807 = c2_55239; ({ const Value t119808[] = {Value(function(w8554, "", 1, {}, 2))}; invoke(t119807, NM(21), SITE(81488), t119808, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119809 = S37_55238; ({ const Value t119810[] = {({ const Value t119811 = a2_55240; ({ const Value t119812[] = {Value(1.0)}; invoke(t119811, NM(924), SITE(81489), t119812, uint32_t(1)); }); }), ({ const Value t119813 = b_55241; ({ const Value t119814[] = {Value(1.0)}; invoke(t119813, NM(924), SITE(81490), t119814, uint32_t(1)); }); })}; invoke(t119809, NM(270), SITE(81491), t119810, uint32_t(2)); }); })});
co_return undefined;
}
Value w8553(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8553(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// x 37452
Value w8630(const Call& c) { (void)c;   const Value g_55499 = c.fn->held_()[0]; const Value L3_55500 = c.fn->held_()[1];   
return Value(({ Value t120773 = get(g_55499, NM(77), SITE(82265)); (num(t120773) - num(get(get(L3_55500, NM(929), SITE(82266)), NM(77), SITE(82267)))); }));
}
// function 37839
Value w8688(const Call& c) { (void)c;   const Value p_55673 = c.fn->held_()[0];  Value S37_55674 = c[0]; 
return ({ const bool t121451 = ({ Value t121448 = get(get(S37_55674, NM(890), SITE(82913)), NM(49), SITE(82914)); equal(t121448, get(p_55673, NM(49), SITE(82915))); }); t121451 ? Value(t121451) : ({ const Value t121450 = get(p_55673, NM(905), SITE(82916)); !truthy(t121450) ? t121450 : Value(({ Value t121449 = get(get(S37_55674, NM(890), SITE(82917)), NM(905), SITE(82918)); equal(t121449, get(p_55673, NM(905), SITE(82919))); })); }); });
}
// function 38010
Value w8728(const Call& c) { (void)c;     Value a2_55827 = c[0]; 
return ({ const Value t121758 = ({ const Value t121757 = get(a2_55827, NM(977), SITE(83191)); !truthy(t121757) ? t121757 : Value(!truthy(get(a2_55827, NM(928), SITE(83192)))); }); !truthy(t121758) ? t121758 : Value(less(get(a2_55827, NM(108), SITE(83193)), Value(24.95), 1)); });
}
// oval 38145
Value w8754(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55867 = c.fn->held_()[0]; const Value X_55869 = c.fn->held_()[1]; const Value Y_55870 = c.fn->held_()[2]; const Value m3_55865 = c.fn->held_()[3]; const Value x_55863 = c.fn->held_()[4]; const Value d_55868 = c.fn->held_()[5]; const Value y_55864 = c.fn->held_()[6];  Value u_55896 = c[0]; Value v_55897 = c[1]; Value w_55898 = c[2]; Value h4_55899 = c[3]; Value col_55900 = c[4]; 
(void)({ const Value t121910 = c2_55867; invoke(t121910, NM(159), SITE(83319), nullptr, uint32_t(0)); });
(void)({ const Value t121911 = c2_55867; ({ const Value t121912[] = {f8746(u_55896, x_55863, m3_55865, d_55868), Value(f8747(v_55897, y_55864, m3_55865)), Value((num(w_55898) * num(m3_55865))), Value((num(h4_55899) * num(m3_55865))), Value(0.0), Value(0.0), Value(G.TAU19_1165)}; invoke(t121911, NM(160), SITE(83320), t121912, uint32_t(7)); }); });
(void)({ const Value t121913 = col_55900; set(c2_55867, NM(25), t121913, SITE(83321)); t121913; });
(void)({ const Value t121914 = c2_55867; invoke(t121914, NM(161), SITE(83322), nullptr, uint32_t(0)); });
return undefined;
}
// bench 38263
Value w8772(const Call& c) { Globals& G = *now_; (void)c;     Value K_56050 = c[0]; Value a2_56051 = c[1]; Value x_56052 = c[2]; Value y_56053 = c[3]; Value m3_56054 = c[4]; Value t_56055 = c[5]; Value line8_56056 = c[6]; 
Value P14_56057 = ({ const Value t122112[] = {K_56050, a2_56051, x_56052, y_56053, m3_56054, line8_56056}; call(G.pen2_1184, undefined, t122112, uint32_t(6)); }); Value q2_56058 = ({ const Value t122113[] = {TX(6806)}; call(t_56055, undefined, t122113, uint32_t(1)); });
(void)({ const Value t122114 = P14_56057; ({ const Value t122115[] = {Value((-0.8)), Value(0.42), Value(1.6), Value(0.06), q2_56058}; invoke(t122114, NM(82), SITE(83405), t122115, uint32_t(5)); }); });
(void)({ const Value t122116 = P14_56057; ({ const Value t122117[] = {listed({listed({Value((-0.7)), Value(0.42)}), listed({Value((-0.7)), Value(0.0)})}), q2_56058, Value(0.06)}; invoke(t122116, NM(48), SITE(83406), t122117, uint32_t(3)); }); });
(void)({ const Value t122118 = P14_56057; ({ const Value t122119[] = {listed({listed({Value(0.7), Value(0.42)}), listed({Value(0.7), Value(0.0)})}), q2_56058, Value(0.06)}; invoke(t122118, NM(48), SITE(83407), t122119, uint32_t(3)); }); });
return undefined;
}
// blink 38974
Value w8836(const Call& c) { (void)c;     Value c2_56515 = c[0]; Value x_56516 = c[1]; Value y_56517 = c[2]; Value o_56518 = c[3]; 
if ((Jmod(num(get(o_56518, NM(123), SITE(84138))), 1.1) < 0.12)) {
{
(void)({ const Value t123208 = ({ const Value t123206 = o_56518; ({ const Value t123207[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(o_56518, NM(203), SITE(84139))}; invoke(t123206, NM(233), SITE(84140), t123207, uint32_t(2)); }); }); set(c2_56515, NM(25), t123208, SITE(84141)); t123208; });
(void)({ const Value t123209 = c2_56515; ({ const Value t123210[] = {Value((num(x_56516) - 1.0)), add(y_56517, Value(1.0)), Value(2.2), Value(2.2)}; invoke(t123209, NM(44), SITE(84142), t123210, uint32_t(4)); }); });
}
}
return undefined;
}
// clamp 46138
Value w9043(const Call& c) { Globals& G = *now_; (void)c;      
return G.clamp8_1486;
}
// wo 46731
Value w9198(const Call& c) { Globals& G = *now_; (void)c;     Value x_57734 = c[0]; Value y_57735 = c[1]; 
return ({ const Value t125500[] = {G.G6_1369, x_57734, y_57735}; call(G.read2_1375, undefined, t125500, uint32_t(3)); });
}
// kind 48591
Value w9294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t126834 = ({ Value t126831; t126831 = ({ const Value t126833 = ({ Value t126832 = G.KINDS__1445; element(t126832, get(get(self, NM(94), SITE(86110)), NM(321), SITE(86111))); }); if (t126833.none()) goto L126830; element(t126833, 0.0); }); L126830: t126831; }); truthy(t126834) ? t126834 : TX(2); });
}
// fits 48613
Value w9296(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_58489 = c[0]; 
Value T4_58490 = ({ const Value t126848 = ({ const Value t126847 = get(self, NM(508), SITE(86126)); !t126847.none() ? t126847 : get(self, NM(2443), SITE(86127)); }); !t126848.none() ? t126848 : Value(12.0); }); double h4_58491 = Jmod((Jmod(num(get(self, NM(122), SITE(86128))), 24.0) + 24.0), 24.0); double night11_58492 = (((h4_58491 < 7.5) || (h4_58491 > 21.0)) ? 1.0 : 0.0); Value arid_58493 = ({ const Value t126849 = get(self, NM(478), SITE(86129)); truthy(t126849) ? t126849 : Value(0.0); }); double sea_58494 = (((equal(get(get(self, NM(78), SITE(86130)), NM(49), SITE(86131)), TX(33)) || equal(get(get(self, NM(78), SITE(86132)), NM(49), SITE(86133)), TX(653))) || equal(get(get(self, NM(78), SITE(86134)), NM(49), SITE(86135)), TX(70))) ? 1.0 : 0.0);
if (equal(k_58489, TX(6933))) {
return Value((truthy(arid_58493) ? 0.0 : ({ double t126850 = (((h4_58491 > 1.0) && (h4_58491 < 8.0)) ? 1.0 : ((((h4_58491 > 22.0) || (h4_58491 <= 1.0)) || ((h4_58491 < 10.0) && less(T4_58490, Value(8.0), 0))) ? 0.5 : 0.0)); (t126850 * (less(T4_58490, Value(22.0), 1) ? 0.1 : (less(T4_58490, Value(12.0), 0) ? 1.4 : 1.0))); })));
}
if (equal(k_58489, TX(6934))) {
return Value((truthy(({ const bool t126852 = less(T4_58490, Value((-1.0)), 0); !t126852 ? Value(t126852) : ({ const double t126851 = night11_58492; truthy(t126851) ? Value(t126851) : Value((h4_58491 < 10.0)); }); })) ? 2.0 : 0.0));
}
if (equal(k_58489, TX(3225))) {
return Value((((less(T4_58490, Value(24.0), 1) && (h4_58491 > 10.0)) && (h4_58491 < 17.0)) ? 2.0 : 0.0));
}
if (equal(k_58489, TX(6935))) {
return Value((less(T4_58490, Value(14.0), 1) ? (((h4_58491 > 13.0) && (h4_58491 < 22.0)) ? 1.0 : 0.25) : 0.0));
}
if (equal(k_58489, TX(6936))) {
return Value((less(T4_58490, Value(12.0), 1) ? 1.0 : 0.0));
}
if (equal(k_58489, TX(6937))) {
return Value(((less(T4_58490, Value(16.0), 1) && !truthy(sea_58494)) ? 1.0 : (less(T4_58490, Value(16.0), 1) ? 0.5 : 0.0)));
}
if (equal(k_58489, TX(6938))) {
return Value((truthy(({ const double t126853 = sea_58494; !truthy(t126853) ? Value(t126853) : Value(less(T4_58490, Value(18.0), 1)); })) ? 1.0 : 0.0));
}
if (equal(k_58489, TX(6939))) {
return Value((less(T4_58490, Value((-2.0)), 0) ? 1.0 : 0.0));
}
if (equal(k_58489, TX(6940))) {
return arid_58493;
}
if ((((equal(k_58489, TX(6941)) || equal(k_58489, TX(6942))) || equal(k_58489, TX(6943))) || equal(k_58489, TX(3222)))) {
return Value((truthy(arid_58493) ? 0.35 : 1.0));
}
return Value(1.0);
}
// function 49929
Value w9399(const Call& c) { (void)c;   const Value time_58998 = c.fn->held_()[0];  Value e_59004 = c[0]; 
return Value((({ double t128845 = (num(time_58998) - num(get(e_59004, NM(1138), SITE(87783)))); less(Value(t128845), get(e_59004, NM(830), SITE(87784)), 0); }) && less(time_58998, get(e_59004, NM(1138), SITE(87785)), 3)));
}
// hitch 49966
Value w9401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59021 = c[0]; Value out10_59022 = c[1]; 
const Value t128877 = K_59021; needObject(t128877); Value here3_59023 = get(t128877, NM(120), SITE(87826));
if (truthy(({ const bool t128878 = !less(get(here3_59023, NM(2895), SITE(87827)), Value(1.4), 1); t128878 ? Value(t128878) : get(K_59021, NM(414), SITE(87828)); }))) {
return undefined;
}
double G16_59024 = 5200.0; Value S37_59025 = get(get(self, NM(4), SITE(87829)), NM(106), SITE(87830));
{ Box* i_59026 = box(Value(std::floor(((num(get(K_59021, NM(117), SITE(87831))) - 5.0) / G16_59024))));
for (bool t128879 = false;; t128879 = true) { if (t128879) { i_59026 = box(i_59026->v); (i_59026->v = Value((num(i_59026->v) + 1.0)));
 } if (!({ Value t128880 = i_59026->v; less(t128880, Value(std::floor((num(add(get(K_59021, NM(118), SITE(87832)), Value(5.0))) / G16_59024))), 2); })) break;
{
double X_59027 = (num(({ Value t128882 = add(i_59026->v, Value(0.2)); add(t128882, Value((0.6 * num(({ const Value t128881[] = {S37_59025, Value(1340.0), i_59026->v}; call(G.hash_224, undefined, t128881, uint32_t(3)); }))))); })) * G16_59024);
if (((((X_59027 < (num(get(K_59021, NM(117), SITE(87833))) - 3.0)) || less(Value(X_59027), add(get(K_59021, NM(118), SITE(87834)), Value(3.0)), 1)) || less(({ const Value t128883[] = {S37_59025, Value(1341.0), i_59026->v}; call(G.hash_224, undefined, t128883, uint32_t(3)); }), Value(0.75), 1)) || !truthy(({ const Value t128884 = K_59021; ({ const Value t128885[] = {Value(X_59027), Value(40.0)}; invoke(t128884, NM(305), SITE(87835), t128885, uint32_t(2)); }); })))) {
continue;
}
Value z_59028 = add(get(K_59021, NM(1472), SITE(87836)), Value(1.6));
(void)({ const Value t128886 = out10_59022; ({ const Value t128887[] = {listed({z_59028, Value(function(w9402, "", 0, {K_59021, z_59028, here3_59023, Value(X_59027), S37_59025, Value(reinterpret_cast<uint64_t>(i_59026), 0), self}, 2))})}; invoke(t128886, NM(2), SITE(87837), t128887, uint32_t(1)); }); });
}
} }
return undefined;
}
// clamp8 51008
Value w9480(const Call& c) { (void)c;     Value x_59989 = c[0]; Value t130604 = c[1]; if (t130604.undef()) t130604 = Value(0.0); Value a2_59990 = t130604; Value t130605 = c[2]; if (t130605.undef()) t130605 = Value(1.0); Value b_59991 = t130605; 
return (less(x_59989, a2_59990, 0) ? a2_59990 : (less(x_59989, b_59991, 1) ? b_59991 : x_59989));
}
// pipesOf2 52277
Value w9644(const Call& c) { Globals& G = *now_; (void)c;     Value place9_60540 = c[0]; 
return ({ const Value t132012 = ({ const Value t132011 = element(G.OUT2_1580, place9_60540); !truthy(t132011) ? t132011 : ({ Value t132010 = G.STUBS_1585; element(t132010, element(element(G.OUT2_1580, place9_60540), 0.0)); }); }); truthy(t132012) ? t132012 : get(element(G.ART_1313, place9_60540), NM(1049), SITE(90083)); });
}
// pieces 52861
Value w9668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60675 = c[0]; 
if (!truthy(lengthOf(get(self, NM(183), SITE(90297)), SITE(90298)))) {
return Value(array());
}
const Value t132287 = K_60675; needObject(t132287); Value box10_60676 = get(t132287, NM(82), SITE(90299)); Value right_60677 = get(t132287, NM(300), SITE(90300)); Value PX_60678 = get(t132287, NM(296), SITE(90301)); Value PY_60679 = get(t132287, NM(297), SITE(90302)); Value world_60680 = get(t132287, NM(119), SITE(90303)); Value f3_60681 = get(t132287, NM(181), SITE(90304)); Value dz_60682 = get(t132287, NM(285), SITE(90305)); Value css12_60683 = get(t132287, NM(233), SITE(90306)); Value mixc16_60684 = get(t132287, NM(234), SITE(90307)); Value L3_60685 = get(t132287, NM(171), SITE(90308)); Value c2_60686 = get(t132287, NM(128), SITE(90309)); Value WHITE32_60687 = get(t132287, NM(1023), SITE(90310)); Value BLACK22_60688 = get(t132287, NM(1024), SITE(90311)); Value H6_60689 = get(world_60680, NM(40), SITE(90312)); Value rows3_60690 = construct(global(NM(396), SITE(90313)), nullptr, uint32_t(0));
for (Walk t132288(get(self, NM(183), SITE(90314))); t132288.next();) { Value p_60691 = t132288.now();
{
double k_60692 = Jround((num(get(p_60691, NM(108), SITE(90315))) / 1.2));
(void)({ const Value t132296 = ({ const Value t132295 = ({ const Value t132289 = rows3_60690; ({ const Value t132290[] = {Value(k_60692)}; invoke(t132289, NM(176), SITE(90316), t132290, uint32_t(1)); }); }); truthy(t132295) ? t132295 : ({ const Value t132293 = ({ const Value t132291 = rows3_60690; ({ const Value t132292[] = {Value(k_60692), Value(array())}; invoke(t132291, NM(179), SITE(90317), t132292, uint32_t(2)); }); }); ({ const Value t132294[] = {Value(k_60692)}; invoke(t132293, NM(176), SITE(90318), t132294, uint32_t(1)); }); }); }); ({ const Value t132297[] = {p_60691}; invoke(t132296, NM(2), SITE(90319), t132297, uint32_t(1)); }); });
}
}
return ({ const Value t132299 = ({ Arr* t132298 = array(1); spread(t132298, rows3_60690); Value{t132298}; }); ({ const Value t132300[] = {Value(function(w9669, "", 1, {f3_60681, dz_60682, PX_60678, PY_60679, H6_60689, box10_60676, right_60677, c2_60686, css12_60683, mixc16_60684, K_60675, L3_60685, WHITE32_60687, BLACK22_60688}, 2))}; invoke(t132299, NM(16), SITE(90320), t132300, uint32_t(1)); }); });
}
// band 52910
Value w9673(const Call& c) { (void)c;     Value K_60721 = c[0]; Value R3_60722 = c[1]; Value za_60723 = c[2]; Value zb_60724 = c[3]; Value a2_60725 = c[4]; Value b_60726 = c[5]; 
const Value t132350 = K_60721; needObject(t132350); Value c2_60727 = get(t132350, NM(128), SITE(90371)); Value PX_60728 = get(t132350, NM(296), SITE(90372)); Value PY_60729 = get(t132350, NM(297), SITE(90373)); Value world_60730 = get(t132350, NM(119), SITE(90374)); Value XS_60731 = ({ const Value t132351 = K_60721; ({ const Value t132352[] = {a2_60725, b_60726, get(R3_60722, NM(1299), SITE(90375))}; invoke(t132351, NM(366), SITE(90376), t132352, uint32_t(3)); }); }); double n3_60732 = (num(lengthOf(XS_60731, SITE(90377))) - 1.0);
(void)({ const Value t132353 = c2_60727; invoke(t132353, NM(159), SITE(90378), nullptr, uint32_t(0)); });
{ double k_60736 = 0.0;
for (; (k_60736 <= n3_60732); (k_60736 = (k_60736 + 1.0))) {
{
Value X_60737 = element(XS_60731, k_60736); Value z_60738 = f9674(za_60723, X_60737);
(void)({ const Value t132355 = c2_60727; ({ const Value t132356[] = {({ const Value t132357[] = {X_60737, z_60738}; call(PX_60728, undefined, t132357, uint32_t(2)); }), ({ const Value t132358[] = {({ const Value t132359 = world_60730; ({ const Value t132360[] = {X_60737}; invoke(t132359, NM(40), SITE(90379), t132360, uint32_t(1)); }); }), z_60738}; call(PY_60729, undefined, t132358, uint32_t(2)); })}; invoke(t132355, NM(165), SITE(90380), t132356, uint32_t(2)); }); });
}
} }
{ double k_60739 = n3_60732;
for (; (k_60739 >= 0.0); (k_60739 = (k_60739 - 1.0))) {
{
Value X_60740 = element(XS_60731, k_60739); Value z_60741 = f9674(zb_60724, X_60740);
(void)({ const Value t132362 = c2_60727; ({ const Value t132363[] = {({ const Value t132364[] = {X_60740, z_60741}; call(PX_60728, undefined, t132364, uint32_t(2)); }), ({ const Value t132365[] = {({ const Value t132366 = world_60730; ({ const Value t132367[] = {X_60740}; invoke(t132366, NM(40), SITE(90381), t132367, uint32_t(1)); }); }), z_60741}; call(PY_60729, undefined, t132365, uint32_t(2)); })}; invoke(t132362, NM(165), SITE(90382), t132363, uint32_t(2)); }); });
}
} }
(void)({ const Value t132368 = c2_60727; invoke(t132368, NM(164), SITE(90383), nullptr, uint32_t(0)); });
return undefined;
}
// function 59657
Value w9833(const Call& c) { (void)c;     Value v2_61650 = c[0]; 
return Value((num(v2_61650) * 0.93));
}
// out3 60116
Value w9872(const Call& c) { (void)c;     Value K_61944 = c[0]; 
return Value((less(get(get(K_61944, NM(120), SITE(92092)), NM(103), SITE(92093)), Value(0.3), 0) && less(get(get(K_61944, NM(171), SITE(92094)), NM(352), SITE(92095)), Value((-14.0)), 1)));
}
// function 61798
Value w10067(const Call& c) { (void)c;     Value e_62775 = c[0]; 
return Value(less(get(get(e_62775, NM(120), SITE(93186)), NM(40), SITE(93187)), Value(1700.0), 0));
}
// pen4 62051
Value w10090(const Call& c) { (void)c;     Value K_62846 = c[0]; Value x_62847 = c[1]; Value y_62848 = c[2]; Value m3_62849 = c[3]; Value ink_62850 = c[4]; Value t137161 = c[5]; if (t137161.undef()) t137161 = Value(1.0); Value dir_62851 = t137161; 
const Value t137162 = K_62846; needObject(t137162); Value c2_62852 = get(t137162, NM(128), SITE(93318)); Value X_62853 = Value(function(w10091, "X", 1, {x_62847, m3_62849, dir_62851}, 2)); Value Y_62854 = Value(function(w10092, "Y", 1, {y_62848, m3_62849}, 2));
return made(SHAPE(1616), {X_62853, Y_62854, m3_62849, ink_62850, dir_62851, Value(function(w10093, "area", 2, {c2_62852, X_62853, Y_62854, ink_62850, x_62847, m3_62849, dir_62851, y_62848}, 0)), Value(function(w10094, "lines", 3, {c2_62852, X_62853, Y_62854, ink_62850, x_62847, m3_62849, dir_62851, y_62848}, 0)), Value(function(w10095, "box", 6, {}, 0)), Value(function(w10096, "disc", 5, {c2_62852, X_62853, Y_62854, m3_62849, ink_62850, x_62847, dir_62851, y_62848}, 0)), Value(function(w10097, "text", 5, {m3_62849, K_62846, c2_62852, X_62853, Y_62854, x_62847, dir_62851, y_62848}, 0))});
}
// yucca 62201
Value w10113(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62981 = c[0]; 
Value m3_62982 = Value(array());
{ double i_62983 = 0.0;
for (; (i_62983 < 13.0); (i_62983 = (i_62983 + 1.0))) {
{
double a2_62984 = ((-1.35) + ((2.7 * i_62983) / 12.0)); double L3_62985 = (0.5 + (0.16 * num(({ const Value t137349[] = {s2_62981, Value(i_62983)}; call(G.hash_224, undefined, t137349, uint32_t(2)); }))));
(void)({ const Value t137350 = m3_62982; ({ const Value t137351[] = {listed({listed({Value((-0.02)), Value(0.06)}), listed({Value((std::sin(a2_62984) * L3_62985)), Value((0.06 + (std::cos(a2_62984) * L3_62985)))}), listed({Value(0.02), Value(0.06)})})}; invoke(t137350, NM(2), SITE(93414), t137351, uint32_t(1)); }); });
}
} }
if (less(({ const Value t137352[] = {s2_62981, Value(40.0)}; call(G.hash_224, undefined, t137352, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t137353 = m3_62982; ({ const Value t137354[] = {({ const Value t137355[] = {Value(0.0), Value(0.3), Value(0.02), Value(0.9), Value(0.012), Value(0.008)}; call(G.stick_1897, undefined, t137355, uint32_t(6)); })}; invoke(t137353, NM(2), SITE(93415), t137354, uint32_t(1)); }); });
(void)({ const Value t137356 = m3_62982; ({ const Value t137357[] = {listed({listed({Value((-0.05)), Value(0.66)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.68)}), listed({Value(0.02), Value(0.6)})})}; invoke(t137356, NM(2), SITE(93416), t137357, uint32_t(1)); }); });
}
}
return ({ const Value t137358[] = {m3_62982}; call(G.many_1895, undefined, t137358, uint32_t(1)); });
}
// function 63842
Value w10255(const Call& c) { Globals& G = *now_; (void)c;   const Value rough_63779 = c.fn->held_()[0]; const Value r_63778 = c.fn->held_()[1];  Value X_63780 = c[0]; Value z_63781 = c[1]; Value base10_63782 = c[2]; Value k_63783 = c[3]; Value sd_63784 = c[4]; 
if (less(z_63781, Value(60.0), 0)) {
return base10_63782;
}
Value q2_63785 = ({ const Value t139804[] = {sd_63784, k_63783, Value((num(X_63780) / ((num(z_63781) * 0.3) + 200.0)))}; call(G.noise_225, undefined, t139804, uint32_t(3)); });
return (less(z_63781, Value(3000.0), 0) ? add(base10_63782, Value(({ double t139806 = (num(rough_63779) * num(q2_63785)); (t139806 * num(({ const Value t139805[] = {z_63781, Value(60.0), Value(400.0)}; call(G.ease_223, undefined, t139805, uint32_t(3)); }))); }))) : (less(z_63781, Value(5000.0), 0) ? ({ Value t139809 = add(base10_63782, Value((num(rough_63779) * num(q2_63785)))); add(t139809, Value((14.0 * num(({ const Value t139807[] = {({ const Value t139808[] = {sd_63784, add(k_63783, Value(185.0)), Value((num(X_63780) / 3400.0))}; call(G.noise_225, undefined, t139808, uint32_t(3)); }), Value(0.0), Value(0.4)}; call(G.ease_223, undefined, t139807, uint32_t(3)); }))))); }) : ({ const Value t139810[] = {X_63780, z_63781, base10_63782, k_63783, sd_63784}; call(r_63778, undefined, t139810, uint32_t(5)); })));
}
// species 64794
Value w10331(const Call& c) { (void)c;     Value r_64064 = c[0]; 
return (less(r_64064, Value(0.74), 0) ? listed({TX(7716), Value(3.6), Value(9.5)}) : (less(r_64064, Value(0.86), 0) ? listed({TX(7538), Value(1.0), Value(2.2)}) : (less(r_64064, Value(0.94), 0) ? listed({TX(7539), Value(0.8), Value(1.7)}) : listed({TX(7717), Value(2.0), Value(4.0)}))));
}
// species 64863
Value w10333(const Call& c) { (void)c;     Value r_64066 = c[0]; 
return (less(r_64066, Value(0.8), 0) ? listed({TX(7719), Value(9.0), Value(16.0)}) : listed({TX(7720), Value(3.0), Value(6.0)}));
}
// cliffhouse 66043
Value w10418(const Call& c) { Globals& G = *now_; (void)c;     Value K_64461 = c[0]; Value i_64462 = c[1]; Value T4_64463 = c[2]; 
Value P14_64464 = ({ const Value t141023[] = {K_64461, T4_64463, made(SHAPE(1274), {({ const Value t141024 = K_64461; ({ const Value t141025[] = {Value(0.95), get(T4_64463, NM(235), SITE(95632))}; invoke(t141024, NM(30), SITE(95633), t141025, uint32_t(2)); }); }), Value((less(({ const Value t141026 = T4_64463; ({ const Value t141027[] = {Value(1.0)}; invoke(t141026, NM(126), SITE(95634), t141027, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t141023, uint32_t(3)); }); Value s2_64465 = get(i_64462, NM(106), SITE(95635)); Value l_64466 = listed({listed({Value((-210.0)), Value((-50.0))}), listed({Value((-190.0)), Value((-22.0))}), listed({Value((-150.0)), Value((-8.0))}), listed({Value((-146.0)), Value(8.0)}), listed({Value((-118.0)), Value(14.0)}), listed({Value((-112.0)), Value(30.0)}), listed({Value((-84.0)), Value(35.0)}), listed({Value((-78.0)), Value(42.0)})});
{ double e_64468 = 0.0;
for (; (e_64468 <= 10.0); (e_64468 = (e_64468 + 1.0))) {
(void)({ const Value t141029 = l_64466; ({ const Value t141030[] = {listed({Value(((-66.0) + (e_64468 * 12.6))), Value((44.0 + (5.0 * num(({ const Value t141031[] = {s2_64465, Value(e_64468)}; call(G.hash_224, undefined, t141031, uint32_t(2)); })))))})}; invoke(t141029, NM(2), SITE(95636), t141030, uint32_t(1)); }); });
} }
(void)({ const Value t141032 = l_64466; ({ const Value t141033[] = {listed({Value(72.0), Value(40.0)}), listed({Value(80.0), Value(26.0)}), listed({Value(112.0), Value(22.0)}), listed({Value(120.0), Value(6.0)}), listed({Value(152.0), Value(0.0)}), listed({Value(180.0), Value((-20.0))}), listed({Value(206.0), Value((-50.0))})}; invoke(t141032, NM(2), SITE(95637), t141033, uint32_t(7)); }); });
(void)({ const Value t141034[] = {K_64461, P14_64464, l_64466, G.RED9_2041, Value(9.0), Value(0.28)}; call(G.beds_2051, undefined, t141034, uint32_t(6)); });
(void)({ const Value t141035 = P14_64464; ({ const Value t141036[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), listed({Value(66.0), Value(40.0), Value(38.0)}), Value(false)}; invoke(t141035, NM(245), SITE(95638), t141036, uint32_t(3)); }); });
Value st4_64467 = listed({Value(206.0), Value(168.0), Value(128.0)});
{ double e_64469 = 0.0;
for (; (e_64469 < 9.0); (e_64469 = (e_64469 + 1.0))) {
{
double a2_64470 = ((-40.0) + (e_64469 * 9.4)); double h4_64471 = (4.0 + (6.0 * num(({ const Value t141038[] = {s2_64465, Value(e_64469), Value(4.0)}; call(G.hash_224, undefined, t141038, uint32_t(3)); })))); double w_64472 = (6.0 + (2.6 * num(({ const Value t141039[] = {s2_64465, Value(e_64469), Value(5.0)}; call(G.hash_224, undefined, t141039, uint32_t(3)); }))));
if ((e_64469 == 3.0)) {
{
(void)({ const Value t141040 = P14_64464; ({ const Value t141041[] = {Value(a2_64470), Value(14.0), Value(6.0), Value(13.0), st4_64467, Value(5.0)}; invoke(t141040, NM(255), SITE(95639), t141041, uint32_t(6)); }); });
(void)({ const Value t141042 = P14_64464; ({ const Value t141043[] = {Value((a2_64470 + 2.4)), Value(22.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), Value(1.0), made(SHAPE(1279), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t141042, NM(254), SITE(95640), t141043, uint32_t(10)); }); });
continue;
}
}
(void)({ const Value t141044 = P14_64464; ({ const Value t141045[] = {Value(a2_64470), Value(14.0), Value(w_64472), Value(h4_64471), (truthy(double(i32(e_64469) & i32(1.0))) ? st4_64467 : listed({Value(190.0), Value(150.0), Value(112.0)}))}; invoke(t141044, NM(82), SITE(95641), t141045, uint32_t(5)); }); });
(void)({ const Value t141046 = P14_64464; ({ const Value t141047[] = {Value((a2_64470 + 1.4)), Value(15.4), Value(2.0), Value(((h4_64471 > 7.0) ? 2.0 : 1.0)), Value(2.8), Value(3.4), Value(0.9), Value(1.3), Value(1.0), made(SHAPE(1279), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t141046, NM(254), SITE(95642), t141047, uint32_t(10)); }); });
}
} }
(void)({ const Value t141048 = P14_64464; ({ const Value t141049[] = {listed({listed({listed({Value((-14.0)), Value(14.0)}), listed({Value((-12.6)), Value(22.0)})}), listed({listed({Value((-13.0)), Value(14.0)}), listed({Value((-11.6)), Value(22.0)})}), listed({listed({Value(21.0), Value(14.0)}), listed({Value(22.0), Value(20.0)})}), listed({listed({Value(22.0), Value(14.0)}), listed({Value(23.0), Value(20.0)})})}), listed({Value(120.0), Value(88.0), Value(64.0)}), Value(1.0)}; invoke(t141048, NM(246), SITE(95643), t141049, uint32_t(3)); }); });
(void)({ const Value t141050 = P14_64464; ({ const Value t141051[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), Value(0.16), Value(0.3)}; invoke(t141050, NM(252), SITE(95644), t141051, uint32_t(3)); }); });
return undefined;
}
// school 66248
Value w10433(const Call& c) { Globals& G = *now_; (void)c;     Value K_64586 = c[0]; Value i_64587 = c[1]; Value T4_64588 = c[2]; 
Value P14_64589 = ({ const Value t141383[] = {K_64586, T4_64588}; call(G.kit3_2039, undefined, t141383, uint32_t(2)); }); Value W8_64590 = listed({Value(206.0), Value(176.0), Value(142.0)});
(void)({ const Value t141384 = P14_64589; ({ const Value t141385[] = {Value((-42.0)), Value((-1.0)), Value(40.0), Value(5.4), W8_64590}; invoke(t141384, NM(82), SITE(95864), t141385, uint32_t(5)); }); });
(void)({ const Value t141386 = P14_64589; ({ const Value t141387[] = {Value((-40.0)), Value(1.0), Value(10.0), Value(1.0), Value(3.9), Value(0.0), Value(2.6), Value(2.0), get(i_64587, NM(106), SITE(95865))}; invoke(t141386, NM(254), SITE(95866), t141387, uint32_t(9)); }); });
(void)({ const Value t141388 = P14_64589; ({ const Value t141389[] = {Value((-14.0)), Value((-1.0)), Value(12.0), Value(8.6), listed({Value(168.0), Value(96.0), Value(74.0)})}; invoke(t141388, NM(82), SITE(95867), t141389, uint32_t(5)); }); });
(void)({ const Value t141390 = P14_64589; ({ const Value t141391[] = {TX(7764), Value((-8.0)), Value(5.8), Value(1.3), listed({Value(246.0), Value(238.0), Value(220.0)})}; invoke(t141390, NM(37), SITE(95868), t141391, uint32_t(5)); }); });
(void)({ const Value t141392 = P14_64589; ({ const Value t141393[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(10.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.2)}; invoke(t141392, NM(246), SITE(95869), t141393, uint32_t(3)); }); });
(void)({ const Value t141394 = P14_64589; ({ const Value t141395[] = {listed({listed({Value(2.0), Value(10.0)}), listed({Value(5.4), Value((9.8 + (0.2 * std::sin((num(get(K_64586, NM(123), SITE(95870))) * 2.0)))))}), listed({Value(5.4), Value(8.0)}), listed({Value(2.0), Value(8.0)})}), listed({Value(196.0), Value(66.0), Value(58.0)})}; invoke(t141394, NM(245), SITE(95871), t141395, uint32_t(2)); }); });
(void)({ const Value t141396 = P14_64589; ({ const Value t141397[] = {listed({listed({Value(8.0), Value((-2.0))}), listed({Value(10.0), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(58.0), Value((-2.0))})}), ({ const Value t141398 = K_64586; ({ const Value t141399[] = {listed({Value(98.0), Value(144.0), Value(66.0)}), Value(0.8)}; invoke(t141398, NM(281), SITE(95872), t141399, uint32_t(2)); }); })}; invoke(t141396, NM(245), SITE(95873), t141397, uint32_t(2)); }); });
(void)({ const Value t141400 = P14_64589; ({ const Value t141401[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(4.0)}), listed({Value(11.6), Value(4.0)}), listed({Value(11.6), Value(7.4)})}), listed({listed({Value(13.0), Value(4.0)}), listed({Value(14.4), Value(4.0)}), listed({Value(14.4), Value(7.4)})})}), listed({Value(232.0), Value(196.0), Value(70.0)}), Value(1.4)}; invoke(t141400, NM(246), SITE(95874), t141401, uint32_t(3)); }); });
for (Walk t141402(listed({Value(9.0), Value(53.0)})); t141402.next();) { Value a2_64591 = t141402.now();
{
(void)({ const Value t141403 = P14_64589; ({ const Value t141404[] = {listed({listed({listed({a2_64591, Value(0.0)}), listed({a2_64591, Value(21.0)})})}), get(P14_64589, NM(239), SITE(95875)), Value(1.3)}; invoke(t141403, NM(246), SITE(95876), t141404, uint32_t(3)); }); });
(void)({ const Value t141405 = P14_64589; ({ const Value t141406[] = {Value((num(a2_64591) - 2.2)), Value(20.0), Value(4.4), Value(2.6), listed({Value(186.0), Value(190.0), Value(192.0)})}; invoke(t141405, NM(82), SITE(95877), t141406, uint32_t(5)); }); });
{ double e_64592 = 0.0;
for (; (e_64592 < 4.0); (e_64592 = (e_64592 + 1.0))) {
(void)({ const Value t141408 = P14_64589; ({ const Value t141409[] = {Value(({ double t141410 = (num(a2_64591) - 1.5); (t141410 + e_64592); })), Value(21.3), Value(2.4), listed({Value(244.0), Value(246.0), Value(236.0)}), Value(0.95), Value(0.6)}; invoke(t141408, NM(257), SITE(95878), t141409, uint32_t(6)); }); });
} }
(void)({ const Value t141411 = P14_64589; ({ const Value t141412[] = {a2_64591, Value(20.0), Value(9.0), listed({Value(236.0), Value(242.0), Value(246.0)}), Value(0.4), Value(0.6)}; invoke(t141411, NM(259), SITE(95879), t141412, uint32_t(6)); }); });
}
}
(void)({ const Value t141413 = P14_64589; ({ const Value t141414[] = {Value(28.0), Value(0.0), Value(0.5), Value(3.0), listed({Value(120.0), Value(120.0), Value(124.0)})}; invoke(t141413, NM(82), SITE(95880), t141414, uint32_t(5)); }); });
(void)({ const Value t141415 = P14_64589; ({ const Value t141416[] = {Value(24.0), Value(3.0), Value(9.0), Value(4.0), listed({Value(44.0), Value(48.0), Value(60.0)})}; invoke(t141415, NM(82), SITE(95881), t141416, uint32_t(5)); }); });
(void)({ const Value t141417 = P14_64589; ({ const Value t141418[] = {TX(7765), Value(28.5), Value(4.6), Value(0.9), listed({Value(255.0), Value(206.0), Value(110.0)})}; invoke(t141417, NM(37), SITE(95882), t141418, uint32_t(5)); }); });
(void)({ const Value t141419 = K_64586; ({ const Value t141420[] = {made(SHAPE(434), {TX(7766), Value((num(get(i_64587, NM(77), SITE(95883))) - 32.0)), Value(1.0), Value(0.0), Value(10.6), TX(7767), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_64587, NM(108), SITE(95884))) - 1.0)), Value(function(w10434, "", 1, {K_64586, i_64587}, 2))}; invoke(t141419, NM(1475), SITE(95885), t141420, uint32_t(3)); }); });
(void)({ const Value t141421[] = {K_64586, i_64587, Value((num(get(i_64587, NM(108), SITE(95886))) - 1.0)), listed({listed({Value((num(get(P14_64589, NM(114), SITE(95887))) * 24.0)), made(SHAPE(1645), {Value(1.0), Value(1.0), Value((num(get(K_64586, NM(123), SITE(95888))) * 6.0)), Value(0.92)})}), listed({Value((num(get(P14_64589, NM(114), SITE(95889))) * 31.0)), made(SHAPE(1645), {Value(1.0), Value((-1.0)), Value(((num(get(K_64586, NM(123), SITE(95890))) * 6.0) + 2.0)), Value(0.92)})}), listed({Value((-20.0)), made(SHAPE(1646), {Value(1.0), TX(72), Value(0.84)})})})}; call(G.people3_2045, undefined, t141421, uint32_t(4)); });
return undefined;
}
// showgirls 67558
Value w10574(const Call& c) { Globals& G = *now_; (void)c;     Value K_65412 = c[0]; Value q2_65413 = c[1]; Value T4_65414 = c[2]; 
if (less(get(get(K_65412, NM(120), SITE(97264)), NM(103), SITE(97265)), Value(0.3), 1)) {
return undefined;
}
Value P14_65415 = f126(K_65412, T4_65414, undefined); Value c2_65416 = ({ Value t143605 = listed({listed({Value(214.0), Value(60.0), Value(110.0)}), listed({Value(80.0), Value(150.0), Value(190.0)}), listed({Value(236.0), Value(190.0), Value(70.0)})}); element(t143605, Jmod(std::fabs(num(get(q2_65413, NM(110), SITE(97266)))), 3.0)); }); double sw_65417 = (0.1 * std::sin((num(get(K_65412, NM(123), SITE(97267))) * 2.0)));
for (Walk t143606(listed({Value((-1.0)), Value(1.0)})); t143606.next();) { Value a2_65418 = t143606.now();
{
{ double e_65419 = 0.0;
for (; (e_65419 < 7.0); (e_65419 = (e_65419 + 1.0))) {
{
double u_65420 = ((-1.3) + ((e_65419 * 2.6) / 6.0));
(void)({ const Value t143608 = P14_65415; ({ const Value t143609[] = {listed({listed({listed({a2_65418, Value(1.4)}), listed({add(a2_65418, Value((std::sin(u_65420) * 0.62))), Value((1.45 + (std::cos(u_65420) * 0.72)))}), listed({add(a2_65418, Value((std::sin(u_65420) * (0.95 + (sw_65417 * 0.3))))), Value((1.35 + (std::cos(u_65420) * 1.1)))})})}), c2_65416, Value(Jmax(2.0, (0.22 * num(get(T4_65414, NM(235), SITE(97268))))))}; invoke(t143608, NM(246), SITE(97269), t143609, uint32_t(3)); }); });
}
} }
(void)({ const Value t143610 = K_65412; ({ const Value t143611[] = {add(get(q2_65413, NM(77), SITE(97270)), a2_65418), get(q2_65413, NM(108), SITE(97271)), ({ Obj* t143612 = object(5); copyInto(t143612, ({ const Value t143613 = K_65412; ({ const Value t143614[] = {add(get(q2_65413, NM(110), SITE(97272)), a2_65418)}; invoke(t143613, NM(353), SITE(97273), t143614, uint32_t(1)); }); })); t143612->put(NM(130), ({ const Value t143615 = K_65412; ({ const Value t143616[] = {c2_65416}; invoke(t143615, NM(233), SITE(97274), t143616, uint32_t(1)); }); })); t143612->put(NM(131), TX(7808)); t143612->put(NM(113), ((std::sin(num(add(Value((num(get(K_65412, NM(123), SITE(97275))) * 0.6)), a2_65418))) > 0.3) ? TX(959) : TX(61))); t143612->put(NM(114), Value((-num(a2_65418)))); Value{t143612}; })}; invoke(t143610, NM(125), SITE(97276), t143611, uint32_t(3)); }); });
(void)({ const Value t143617 = P14_65415; ({ const Value t143618[] = {listed({listed({listed({a2_65418, Value(1.86)}), listed({Value((num(a2_65418) - 0.1)), Value(2.4)})}), listed({listed({a2_65418, Value(1.86)}), listed({add(a2_65418, Value(0.12)), Value(2.42)})}), listed({listed({a2_65418, Value(1.86)}), listed({add(a2_65418, Value(0.02)), Value(2.5)})})}), c2_65416, Value(Jmax(1.6, (0.1 * num(get(T4_65414, NM(235), SITE(97277))))))}; invoke(t143617, NM(246), SITE(97278), t143618, uint32_t(3)); }); });
}
}
(void)({ const Value t143619[] = {K_65412, q2_65413, Value(4.0), made(SHAPE(210), {TX(624), Value((-1.0))}), Value(3.0)}; call(G.one4_2065, undefined, t143619, uint32_t(5)); });
(void)({ const Value t143620[] = {K_65412, q2_65413, Value(0.0), made(SHAPE(1288), {Value(1.0), TX(959)}), Value(4.0)}; call(G.one4_2065, undefined, t143620, uint32_t(5)); });
return undefined;
}
// function 67682
Value w10586(const Call& c) { (void)c;   const Value d_65479 = c.fn->held_()[0];  const Value t143789 = listOf(c[0]); Value a2_65480 = element(t143789, 0.0); Value b_65481 = element(t143789, 1.0); 
return listed({Value((num(a2_65480) * num(d_65479))), b_65481});
}
// plantain 69933
Value w10805(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146496[] = {Value(5.0), G.banana_2129}; call(G.set5_2114, undefined, t146496, uint32_t(2)); });
}
// parasol 70262
Value w10839(const Call& c) { Globals& G = *now_; (void)c;     Value K_66791 = c[0]; Value P14_66792 = c[1]; Value x_66793 = c[2]; Value col_66794 = c[3]; 
(void)({ const Value t146684 = P14_66792; ({ const Value t146685[] = {listed({listed({listed({x_66793, Value(0.0)}), listed({x_66793, Value(2.2)})})}), get(K_66791, NM(239), SITE(99016)), Value(1.2)}; invoke(t146684, NM(246), SITE(99017), t146685, uint32_t(3)); }); });
(void)({ const Value t146686 = P14_66792; ({ const Value t146687[] = {listed({listed({Value((num(x_66793) - 1.2)), Value(1.9)}), listed({Value((num(x_66793) - 0.7)), Value(2.3)}), listed({x_66793, Value(2.45)}), listed({add(x_66793, Value(0.7)), Value(2.3)}), listed({add(x_66793, Value(1.2)), Value(1.9)})}), col_66794}; invoke(t146686, NM(245), SITE(99018), t146687, uint32_t(2)); }); });
(void)({ const Value t146688 = P14_66792; ({ const Value t146689[] = {listed({listed({Value((num(x_66793) - 0.4)), Value(1.92)}), listed({Value((num(x_66793) - 0.25)), Value(2.38)}), listed({x_66793, Value(2.45)}), listed({add(x_66793, Value(0.25)), Value(2.38)}), listed({add(x_66793, Value(0.4)), Value(1.92)})}), ({ const Value t146690 = K_66791; ({ const Value t146691[] = {G.WHITE10_2146, Value(0.55)}; invoke(t146690, NM(233), SITE(99019), t146691, uint32_t(2)); }); }), Value(false)}; invoke(t146688, NM(245), SITE(99020), t146689, uint32_t(3)); }); });
return undefined;
}
// ostriches 70309
Value w10856(const Call& c) { Globals& G = *now_; (void)c;     Value K_66847 = c[0]; Value q2_66848 = c[1]; Value T4_66849 = c[2]; 
if ((less(({ const Value t146747 = T4_66849; ({ const Value t146748[] = {Value(2.0)}; invoke(t146747, NM(126), SITE(99049), t146748, uint32_t(1)); }); }), Value(0.5), 0) && less(get(get(K_66847, NM(171), SITE(99050)), NM(263), SITE(99051)), Value(0.3), 1))) {
{
const Value t146752 = listOf(({ Value t146750 = listed({TX(875), TX(7945), TX(7945)}); Value t146751 = ({ const Value t146749[] = {T4_66849, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2159, undefined, t146749, uint32_t(4)); }); f2609(K_66847, q2_66848, T4_66849, t146750, t146751, 4.0, 9.0, 190.0, made(SHAPE(191), {Value(1.0)})); })); Value X_66850 = element(t146752, 0.0); Value dir_66851 = element(t146752, 1.0);
if (less(get(get(K_66847, NM(120), SITE(99052)), NM(488), SITE(99053)), Value(0.2), 0)) {
(void)({ const Value t146753 = K_66847; ({ const Value t146754[] = {Value((num(X_66850) - (num(dir_66851) * 1.0))), Value(function(w10857, "", 1, {q2_66848, K_66847}, 2)), get(q2_66848, NM(108), SITE(99054)), dir_66851, Value(7.0), Value(9.0), Value(0.8), Value(0.35)}; invoke(t146753, NM(665), SITE(99055), t146754, uint32_t(8)); }); });
}
}
} else {
(void)({ Value t146756 = listed({TX(875), TX(7945)}); f2607(K_66847, q2_66848, T4_66849, t146756, ({ const Value t146755[] = {T4_66849, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2159, undefined, t146755, uint32_t(4)); }), 14.0, undefined); });
}
return undefined;
}
// rocks2 70879
Value w10941(const Call& c) { Globals& G = *now_; (void)c;     Value K_67271 = c[0]; Value P14_67272 = c[1]; Value mat5_67273 = c[2]; Value l_67274 = c[3]; Value s2_67275 = c[4]; Value t147948 = c[5]; if (t147948.undef()) t147948 = listed({Value(170.0), Value(130.0), Value(104.0)}); Value col_67276 = t147948; 
for (Walk t147949(l_67274); t147949.next();) { const Value t147950 = listOf(t147949.now()); Value x_67277 = element(t147950, 0.0); Value y_67278 = element(t147950, 1.0); Value r_67279 = element(t147950, 2.0); Value t147951 = element(t147950, 3.0); if (t147951.undef()) t147951 = Value(0.8); Value k_67280 = t147951;
{
double n3_67281 = 11.0; Value g_67282 = Value(array());
{ double e_67283 = 0.0;
for (; (e_67283 < n3_67281); (e_67283 = (e_67283 + 1.0))) {
{
double a2_67284 = ({ double t147953 = (e_67283 / n3_67281); (t147953 * G.TAU37_2145); }); double q2_67285 = (num(r_67279) * (0.9 + (0.2 * num(({ const Value t147954[] = {s2_67275, Value(e_67283), Value(Jround(({ double t147955 = (num(x_67277) * 7.0); (t147955 + (num(y_67278) * 13.0)); })))}; call(G.hash_224, undefined, t147954, uint32_t(3)); })))));
(void)({ const Value t147956 = g_67282; ({ const Value t147957[] = {listed({add(x_67277, Value((std::cos(a2_67284) * q2_67285))), Value(Jmax((-0.2), num(add(y_67278, Value(((std::sin(a2_67284) * q2_67285) * num(k_67280)))))))})}; invoke(t147956, NM(2), SITE(99821), t147957, uint32_t(1)); }); });
}
} }
(void)({ const Value t147958 = P14_67272; ({ const Value t147959[] = {g_67282, ({ const Value t147960[] = {({ const Value t147961 = K_67271; ({ const Value t147962[] = {col_67276, listed({Value(120.0), Value(92.0), Value(84.0)}), Value((0.4 * num(({ const Value t147963[] = {s2_67275, Value(Jround(({ double t147964 = (num(x_67277) * 5.0); (t147964 + (num(r_67279) * 9.0)); })))}; call(G.hash_224, undefined, t147963, uint32_t(2)); }))))}; invoke(t147961, NM(234), SITE(99822), t147962, uint32_t(3)); }); })}; call(mat5_67273, undefined, t147960, uint32_t(1)); })}; invoke(t147958, NM(245), SITE(99823), t147959, uint32_t(2)); }); });
(void)({ const Value t147965 = P14_67272; ({ const Value t147966[] = {listed({listed({add(x_67277, Value((num(r_67279) * 0.15))), add(y_67278, Value(((num(r_67279) * 0.75) * num(k_67280))))}), listed({add(x_67277, Value((num(r_67279) * 0.7))), add(y_67278, Value(((num(r_67279) * 0.55) * num(k_67280))))}), listed({add(x_67277, Value((num(r_67279) * 0.95))), y_67278}), listed({add(x_67277, Value((num(r_67279) * 0.7))), Value(Jmax((-0.2), (num(y_67278) - ((num(r_67279) * 0.6) * num(k_67280)))))}), listed({add(x_67277, Value((num(r_67279) * 0.1))), Value(Jmax((-0.2), (num(y_67278) - ((num(r_67279) * 0.8) * num(k_67280)))))}), listed({add(x_67277, Value((num(r_67279) * 0.45))), y_67278})}), ({ const Value t147967 = K_67271; ({ const Value t147968[] = {G.BLACK9_2148, Value(0.15)}; invoke(t147967, NM(233), SITE(99824), t147968, uint32_t(2)); }); }), Value(false)}; invoke(t147965, NM(245), SITE(99825), t147966, uint32_t(3)); }); });
}
}
return undefined;
}
// camping 71266
Value w10989(const Call& c) { Globals& G = *now_; (void)c;     Value K_67536 = c[0]; Value i_67537 = c[1]; Value T4_67538 = c[2]; 
if (truthy(({ const Value t148823[] = {K_67536, i_67537, Value((-14.0)), Value(16.0)}; call(G.wide2_2179, undefined, t148823, uint32_t(4)); }))) {
(void)({ Value t148824 = get(i_67537, NM(77), SITE(100443)); Value t148825 = get(i_67537, NM(108), SITE(100444)); Value t148826 = get(i_67537, NM(106), SITE(100445)); f2618(K_67536, t148824, t148825, t148826, made(SHAPE(1757), {get(T4_67538, NM(240), SITE(100446)), get(T4_67538, NM(48), SITE(100447))})); });
}
return undefined;
}
// tea 71331
Value w10996(const Call& c) { Globals& G = *now_; (void)c;     Value K_67580 = c[0]; Value i_67581 = c[1]; Value T4_67582 = c[2]; 
const Value t148954 = K_67580; needObject(t148954); Value c2_67583 = get(t148954, NM(128), SITE(100537)); Value PX_67584 = get(t148954, NM(296), SITE(100538)); Value PY_67585 = get(t148954, NM(297), SITE(100539)); Value L3_67586 = get(t148954, NM(171), SITE(100540)); Value m3_67587 = get(T4_67582, NM(235), SITE(100541)); double W8_67588 = 70.0; Value y02_67589 = ({ const Value t148955 = get(K_67580, NM(78), SITE(100542)); ({ const Value t148956[] = {get(i_67581, NM(77), SITE(100543)), get(i_67581, NM(108), SITE(100544))}; invoke(t148955, NM(53), SITE(100545), t148956, uint32_t(2)); }); });
if (!truthy(({ const Value t148957[] = {K_67580, i_67581, Value((-90.0)), Value(90.0)}; call(G.wide2_2179, undefined, t148957, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t148958 = c2_67583; invoke(t148958, NM(159), SITE(100546), nullptr, uint32_t(0)); });
{ double e_67590 = 0.0;
for (; (e_67590 <= 24.0); (e_67590 = (e_67590 + 1.0))) {
{
double a2_67591 = (((e_67590 / 24.0) * 2.0) - 1.0);
(void)({ const Value t148960 = c2_67583; const Value t148961 = element(t148960, (truthy(e_67590) ? TX(102) : TX(103))); ({ const Value t148962[] = {({ Value t148963 = get(T4_67582, NM(83), SITE(100547)); add(t148963, Value(((a2_67591 * W8_67588) * num(m3_67587)))); }), Value(({ Value t148967 = ({ const Value t148964[] = {({ const Value t148965 = get(K_67580, NM(78), SITE(100548)); ({ const Value t148966[] = {add(get(i_67581, NM(77), SITE(100549)), Value((a2_67591 * W8_67588))), get(i_67581, NM(108), SITE(100550))}; invoke(t148965, NM(53), SITE(100551), t148966, uint32_t(2)); }); }), get(i_67581, NM(108), SITE(100552))}; call(PY_67585, undefined, t148964, uint32_t(2)); }); (num(t148967) - ((13.0 * (1.0 - (a2_67591 * a2_67591))) * num(m3_67587))); }))}; call(t148961, t148960, t148962, uint32_t(2)); }); });
}
} }
{ double e_67592 = 24.0;
for (; (e_67592 >= 0.0); (e_67592 = (e_67592 - 1.0))) {
{
double a2_67593 = (((e_67592 / 24.0) * 2.0) - 1.0);
(void)({ const Value t148969 = c2_67583; ({ const Value t148970[] = {({ Value t148971 = get(T4_67582, NM(83), SITE(100553)); add(t148971, Value(((a2_67593 * W8_67588) * num(m3_67587)))); }), ({ Value t148975 = ({ const Value t148972[] = {({ const Value t148973 = get(K_67580, NM(78), SITE(100554)); ({ const Value t148974[] = {add(get(i_67581, NM(77), SITE(100555)), Value((a2_67593 * W8_67588))), get(i_67581, NM(108), SITE(100556))}; invoke(t148973, NM(53), SITE(100557), t148974, uint32_t(2)); }); }), get(i_67581, NM(108), SITE(100558))}; call(PY_67585, undefined, t148972, uint32_t(2)); }); add(t148975, Value((3.0 * num(m3_67587)))); })}; invoke(t148969, NM(165), SITE(100559), t148970, uint32_t(2)); }); });
}
} }
(void)({ const Value t148976 = c2_67583; invoke(t148976, NM(164), SITE(100560), nullptr, uint32_t(0)); });
(void)({ const Value t148979 = ({ const Value t148977 = T4_67582; ({ const Value t148978[] = {listed({Value(110.0), Value(134.0), Value(81.0)})}; invoke(t148977, NM(240), SITE(100561), t148978, uint32_t(1)); }); }); set(c2_67583, NM(25), t148979, SITE(100562)); t148979; });
(void)({ const Value t148980 = c2_67583; invoke(t148980, NM(161), SITE(100563), nullptr, uint32_t(0)); });
(void)({ const Value t148981 = c2_67583; invoke(t148981, NM(31), SITE(100564), nullptr, uint32_t(0)); });
(void)({ const Value t148982 = c2_67583; invoke(t148982, NM(290), SITE(100565), nullptr, uint32_t(0)); });
(void)({ const Value t148985 = ({ const Value t148983 = K_67580; ({ const Value t148984[] = {G.BLACK9_2148, Value(0.22)}; invoke(t148983, NM(233), SITE(100566), t148984, uint32_t(2)); }); }); set(c2_67583, NM(158), t148985, SITE(100567)); t148985; });
(void)({ const double t148986 = Jmax(0.7, (0.5 * num(m3_67587))); set(c2_67583, NM(162), Value(t148986), SITE(100568)); t148986; });
(void)({ const Value t148987 = c2_67583; invoke(t148987, NM(159), SITE(100569), nullptr, uint32_t(0)); });
{ double r_67594 = 0.0;
for (; (r_67594 < 9.0); (r_67594 = (r_67594 + 1.0))) {
{ double e_67595 = 0.0;
for (; (e_67595 <= 24.0); (e_67595 = (e_67595 + 1.0))) {
{
double a2_67596 = (((e_67595 / 24.0) * 2.0) - 1.0); double h4_67597 = (((13.0 * (1.0 - (a2_67596 * a2_67596))) * (1.0 - (r_67594 / 9.0))) - 1.0);
(void)({ const Value t148990 = c2_67583; const Value t148991 = element(t148990, (truthy(e_67595) ? TX(102) : TX(103))); ({ const Value t148992[] = {({ Value t148993 = get(T4_67582, NM(83), SITE(100570)); add(t148993, Value(((a2_67596 * W8_67588) * num(m3_67587)))); }), Value(({ Value t148997 = ({ const Value t148994[] = {({ const Value t148995 = get(K_67580, NM(78), SITE(100571)); ({ const Value t148996[] = {add(get(i_67581, NM(77), SITE(100572)), Value((a2_67596 * W8_67588))), get(i_67581, NM(108), SITE(100573))}; invoke(t148995, NM(53), SITE(100574), t148996, uint32_t(2)); }); }), get(i_67581, NM(108), SITE(100575))}; call(PY_67585, undefined, t148994, uint32_t(2)); }); (num(t148997) - (h4_67597 * num(m3_67587))); }))}; call(t148991, t148990, t148992, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t148998 = c2_67583; invoke(t148998, NM(163), SITE(100576), nullptr, uint32_t(0)); });
(void)({ const Value t148999 = c2_67583; invoke(t148999, NM(38), SITE(100577), nullptr, uint32_t(0)); });
(void)({ listed({L3_67586, y02_67589}); undefined; });
(void)({ const Value t149000[] = {K_67580, ({ const Value t149001[] = {K_67580, get(i_67581, NM(106), SITE(100578)), Value(0.8)}; call(G.day10_2141, undefined, t149001, uint32_t(3)); }), Value(function(w10997, "", 0, {K_67580, T4_67582, Value(W8_67588), m3_67587, PY_67585, i_67581}, 2))}; call(G.show_2143, undefined, t149000, uint32_t(3)); });
return undefined;
}
// function 74648
Value w11258(const Call& c) { (void)c;   const Value K_69071 = c.fn->held_()[0]; const Value q2_69072 = c.fn->held_()[1];  Value X_69080 = c[0]; 
return ({ const Value t153236 = get(K_69071, NM(78), SITE(103211)); ({ const Value t153237[] = {X_69080, get(q2_69072, NM(108), SITE(103212))}; invoke(t153236, NM(53), SITE(103213), t153237, uint32_t(2)); }); });
}
// function 76248
Value w11340(const Call& c) { (void)c;     Value __69674 = c[0]; Value e_69675 = c[1]; 
return listed({listed({Value(((-11.4) + (num(e_69675) * 1.52))), Value(6.1)}), listed({Value(((-10.2) + (num(e_69675) * 1.36))), Value(7.9)})});
}
// q2 76376
Value f11352(double e_69779, Value i_69764, Box* y_69772, Box* a2_69774) { Globals& G = *now_; 
return ({ const Value t155214[] = {get(i_69764, NM(106), SITE(104480)), Value(((num(y_69772->v) * 40.0) + e_69779)), Value(Jround((num(a2_69774->v) * 3.0)))}; call(G.hash_224, undefined, t155214, uint32_t(3)); });
}
// sulphur 76837
Value w11394(const Call& c) { Globals& G = *now_; (void)c;     Value K_70121 = c[0]; Value q2_70122 = c[1]; Value T4_70123 = c[2]; 
double n3_70124 = (2.0 + double(i32((num(({ const Value t156227 = T4_70123; ({ const Value t156228[] = {Value(1.0)}; invoke(t156227, NM(126), SITE(105088), t156228, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); double dir_70125 = (less(({ const Value t156229 = T4_70123; ({ const Value t156230[] = {Value(2.0)}; invoke(t156229, NM(126), SITE(105089), t156230, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_70126 = (Jmod((Jmod(({ double t156233 = (num(get(K_70121, NM(123), SITE(105090))) * 0.9); (t156233 + (num(({ const Value t156231 = T4_70123; ({ const Value t156232[] = {Value(3.0)}; invoke(t156231, NM(126), SITE(105091), t156232, uint32_t(1)); }); })) * 60.0)); }), 64.0) + 64.0), 64.0) - 32.0);
{ double j_70127 = 0.0;
for (; (j_70127 < n3_70124); (j_70127 = (j_70127 + 1.0))) {
{
Value X_70128 = ({ Value t156235 = get(q2_70122, NM(77), SITE(105092)); add(t156235, Value((dir_70125 * (u_70126 - (j_70127 * 3.6))))); }); Value a2_70129 = get(get(K_70121, NM(128), SITE(105093)), NM(45), SITE(105094));
(void)({ Value t156238 = get(K_70121, NM(128), SITE(105095)); ({ const double t156237 = (num(a2_70129) * num(({ const Value t156236[] = {Value(std::fabs(u_70126)), Value(32.0), Value(27.0)}; call(G.ease_223, undefined, t156236, uint32_t(3)); }))); set(t156238, NM(45), Value(t156237), SITE(105096)); t156237; }); });
(void)({ const Value t156239 = K_70121; ({ const Value t156240[] = {X_70128, get(q2_70122, NM(108), SITE(105097)), ({ Obj* t156241 = object(3); copyInto(t156241, ({ const Value t156242 = K_70121; ({ const Value t156243[] = {({ Value t156244 = get(q2_70122, NM(110), SITE(105098)); add(t156244, Value(j_70127)); })}; invoke(t156242, NM(353), SITE(105099), t156243, uint32_t(1)); }); })); t156241->put(NM(111), Value(((u_70126 * 4.0) + j_70127))); t156241->put(NM(114), Value(dir_70125)); Value{t156241}; })}; invoke(t156239, NM(125), SITE(105100), t156240, uint32_t(3)); }); });
const Value t156246 = listOf(({ const Value t156245[] = {K_70121, X_70128, get(q2_70122, NM(108), SITE(105101))}; call(G.foot4_2280, undefined, t156245, uint32_t(3)); })); Value x_70130 = element(t156246, 0.0); Value y_70131 = element(t156246, 1.0); Value m3_70132 = element(t156246, 2.0); Value P14_70133 = ({ const Value t156247[] = {K_70121, x_70130, y_70131, m3_70132, get(T4_70123, NM(239), SITE(105102)), Value(dir_70125)}; call(G.pen5_2238, undefined, t156247, uint32_t(6)); }); double b_70134 = (0.05 * std::sin(((u_70126 * 8.0) + j_70127)));
if (less(m3_70132, Value(3.0), 1)) {
{
(void)({ const Value t156248 = P14_70133; ({ const Value t156249[] = {listed({listed({Value((-1.0)), Value((1.3 + b_70134))}), listed({Value(0.0), Value(1.56), Value(1.0), Value((1.3 + b_70134))})}), null, ({ const Value t156250 = T4_70123; ({ const Value t156251[] = {listed({Value(170.0), Value(136.0), Value(90.0)})}; invoke(t156250, NM(161), SITE(105103), t156251, uint32_t(1)); }); })}; invoke(t156248, NM(481), SITE(105104), t156249, uint32_t(3)); }); });
for (Walk t156252(listed({Value((-1.0)), Value(1.0)})); t156252.next();) { Value d_70135 = t156252.now();
{
(void)({ const Value t156253 = P14_70133; ({ const Value t156254[] = {listed({listed({listed({d_70135, Value((1.3 + b_70134))}), listed({Value((num(d_70135) - 0.24)), Value((0.6 + b_70134))})}), listed({listed({d_70135, Value((1.3 + b_70134))}), listed({add(d_70135, Value(0.24)), Value((0.6 + b_70134))})})}), get(T4_70123, NM(239), SITE(105105)), Value(0.7)}; invoke(t156253, NM(246), SITE(105106), t156254, uint32_t(3)); }); });
(void)({ const Value t156255 = P14_70133; ({ const Value t156256[] = {listed({listed({Value((num(d_70135) - 0.3)), Value((0.62 + b_70134))}), listed({Value((num(d_70135) - 0.22)), Value((0.24 + b_70134))}), listed({add(d_70135, Value(0.22)), Value((0.24 + b_70134))}), listed({add(d_70135, Value(0.3)), Value((0.62 + b_70134))})}), ({ const Value t156257 = T4_70123; ({ const Value t156258[] = {listed({Value(150.0), Value(118.0), Value(80.0)})}; invoke(t156257, NM(161), SITE(105107), t156258, uint32_t(1)); }); })}; invoke(t156255, NM(245), SITE(105108), t156256, uint32_t(2)); }); });
(void)({ const Value t156259 = P14_70133; ({ const Value t156260[] = {({ const Value t156261[] = {add(get(q2_70122, NM(110), SITE(105109)), d_70135), d_70135, Value((0.74 + b_70134)), Value(0.3), Value(0.22), Value(9.0), Value(0.5)}; call(G.blob2_2252, undefined, t156261, uint32_t(7)); }), ({ const Value t156262 = T4_70123; ({ const Value t156263[] = {listed({Value(232.0), Value(214.0), Value(84.0)})}; invoke(t156262, NM(161), SITE(105110), t156263, uint32_t(1)); }); })}; invoke(t156259, NM(245), SITE(105111), t156260, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t156264 = a2_70129; set(get(K_70121, NM(128), SITE(105112)), NM(45), t156264, SITE(105113)); t156264; });
}
} }
return undefined;
}
// penguins 78392
Value w11513(const Call& c) { Globals& G = *now_; (void)c;     Value K_70972 = c[0]; Value q2_70973 = c[1]; Value T4_70974 = c[2]; 
double n3_70975 = (7.0 + double(i32((num(({ const Value t158695 = T4_70974; ({ const Value t158696[] = {Value(1.0)}; invoke(t158695, NM(126), SITE(106546), t158696, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value f3_70976 = get(T4_70974, NM(161), SITE(106547));
{ double j_70977 = 0.0;
for (; (j_70977 < n3_70975); (j_70977 = (j_70977 + 1.0))) {
{
bool still12_70978 = (Jmod(j_70977, 3.0) == 0.0); double w_70979 = 0.35; double dir_70980 = (truthy(double(i32(j_70977) & i32(1.0))) ? 1.0 : (-1.0)); double off3_70981 = (still12_70978 ? 0.0 : (3.0 * std::sin(({ double t158698 = ((num(get(K_70972, NM(123), SITE(106548))) * w_70979) * 0.3); (t158698 + j_70977); })))); double go4_70982 = (still12_70978 ? dir_70980 : ((std::cos(({ double t158699 = ((num(get(K_70972, NM(123), SITE(106549))) * w_70979) * 0.3); (t158699 + j_70977); })) > 0.0) ? 1.0 : (-1.0))); Value X_70983 = add(({ Value t158700 = get(q2_70973, NM(77), SITE(106550)); add(t158700, Value(((j_70977 - (n3_70975 / 2.0)) * 1.15))); }), Value(off3_70981)); Value z_70984 = ({ Value t158701 = get(q2_70973, NM(108), SITE(106551)); add(t158701, Value((Jmod(j_70977, 3.0) * 0.8))); }); const Value t158703 = listOf(({ const Value t158702[] = {K_70972, X_70983, z_70984}; call(G.foot4_2280, undefined, t158702, uint32_t(3)); })); Value x_70985 = element(t158703, 0.0); Value y_70986 = element(t158703, 1.0); Value m3_70987 = element(t158703, 2.0); Value P14_70988 = ({ const Value t158704[] = {K_70972, x_70985, y_70986, m3_70987, get(T4_70974, NM(239), SITE(106552)), Value(go4_70982)}; call(G.pen5_2238, undefined, t158704, uint32_t(6)); }); double s2_70989 = (still12_70978 ? 0.0 : (0.06 * std::sin(({ double t158705 = (num(get(K_70972, NM(123), SITE(106553))) * 6.0); (t158705 + j_70977); }))));
(void)({ const double t158706 = 0.7; set(get(K_70972, NM(128), SITE(106554)), NM(162), Value(t158706), SITE(106555)); t158706; });
(void)({ const Value t158707 = P14_70988; ({ const Value t158708[] = {listed({listed({Value(((-0.13) + s2_70989)), Value(0.02)}), listed({Value((-0.2)), Value(0.3), Value(((-0.08) + s2_70989)), Value(0.5)}), listed({Value((0.0 + s2_70989)), Value(0.62), Value((0.08 + s2_70989)), Value(0.5)}), listed({Value(0.18), Value(0.3), Value((0.12 + s2_70989)), Value(0.02)})}), ({ const Value t158709[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_70976, undefined, t158709, uint32_t(1)); })}; invoke(t158707, NM(481), SITE(106556), t158708, uint32_t(2)); }); });
(void)({ const Value t158710 = P14_70988; ({ const Value t158711[] = {listed({listed({Value((0.02 + s2_70989)), Value(0.06)}), listed({Value((-0.02)), Value(0.3), Value((0.05 + s2_70989)), Value(0.46)}), listed({Value(0.17), Value(0.3), Value((0.1 + s2_70989)), Value(0.05)})}), ({ const Value t158712[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(f3_70976, undefined, t158712, uint32_t(1)); }), Value(false)}; invoke(t158710, NM(481), SITE(106557), t158711, uint32_t(3)); }); });
(void)({ const Value t158713 = P14_70988; ({ const Value t158714[] = {listed({listed({Value((0.08 + s2_70989)), Value(0.53)}), listed({Value((0.2 + s2_70989)), Value(0.5)}), listed({Value((0.08 + s2_70989)), Value(0.48)})}), ({ const Value t158715[] = {listed({Value(60.0), Value(54.0), Value(54.0)})}; call(f3_70976, undefined, t158715, uint32_t(1)); }), Value(false)}; invoke(t158713, NM(245), SITE(106558), t158714, uint32_t(3)); }); });
(void)({ const Value t158716 = P14_70988; ({ const Value t158717[] = {listed({listed({listed({Value(((-0.1) + s2_70989)), Value(0.4)}), listed({Value(((-0.2) + s2_70989)), Value(0.2)})})}), ({ const Value t158718[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_70976, undefined, t158718, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_70987))))}; invoke(t158716, NM(246), SITE(106559), t158717, uint32_t(3)); }); });
}
} }
return undefined;
}
// rainNorth 78694
Value w11562(const Call& c) { Globals& G = *now_; (void)c;     Value d_71277 = c[0]; 
return Value(({ Value t159315 = ({ const Value t159313[] = {d_71277, Value(175.0), Value(215.0)}; call(G.ease_223, undefined, t159313, uint32_t(3)); }); (num(t159315) * (1.0 - num(({ const Value t159314[] = {d_71277, Value(262.0), Value(310.0)}; call(G.ease_223, undefined, t159314, uint32_t(3)); })))); }));
}
// byNorth 78696
Value w11565(const Call& c) { (void)c;     Value a2_71282 = c[0]; Value b_71283 = c[1]; Value t159319 = c[2]; if (t159319.undef()) t159319 = Value(1.0); Value most_71284 = t159319; 
return Value(function(w11566, "", 1, {a2_71282, b_71283, most_71284}, 2));
}
// turn 81854
Value w11770(const Call& c) { (void)c;     Value t_71883 = c[0]; Value v_71884 = c[1]; Value half5_71885 = c[2]; 
double T4_71886 = ((2.0 * num(half5_71885)) / num(v_71884)); double q2_71887 = Jmod((Jmod((num(t_71883) / T4_71886), 2.0) + 2.0), 2.0);
return ((q2_71887 < 1.0) ? listed({Value((((q2_71887 * 2.0) - 1.0) * num(half5_71885))), Value(1.0)}) : listed({Value(((3.0 - (q2_71887 * 2.0)) * num(half5_71885))), Value((-1.0))}));
}
// pier 81881
Value w11772(const Call& c) { Globals& G = *now_; (void)c;     Value K_71908 = c[0]; Value i_71909 = c[1]; Value T4_71910 = c[2]; 
const Value t160577 = K_71908; needObject(t160577); Value c2_71911 = get(t160577, NM(128), SITE(107596)); Value css12_71912 = get(t160577, NM(233), SITE(107597)); Value L3_71913 = get(t160577, NM(171), SITE(107598)); Value ink_71915 = get(T4_71910, NM(48), SITE(107599));
(void)({ const double t160578 = 0.9; set(c2_71911, NM(162), Value(t160578), SITE(107600)); t160578; });
(void)({ const Value t160579 = ink_71915; set(c2_71911, NM(158), t160579, SITE(107601)); t160579; });
Value Z6_71917 = row({96.0, 106.0, 118.0, 132.0, 150.0, 172.0, 200.0, 236.0, 284.0, 330.0}); double D9_71918 = 5.2;
{ double e_71926 = (num(lengthOf(Z6_71917, SITE(107602))) - 1.0);
for (; (e_71926 >= 0.0); (e_71926 = (e_71926 - 1.0))) {
{
Value z_71927 = element(Z6_71917, e_71926); double m3_71928 = ({ Value t160581 = get(K_71908, NM(181), SITE(107603)); (num(t160581) / num(add(z_71927, get(K_71908, NM(285), SITE(107604))))); });
(void)({ const Value t160582 = c2_71911; invoke(t160582, NM(159), SITE(107605), nullptr, uint32_t(0)); });
for (Walk t160583(listed({Value((-2.6)), Value(2.6)})); t160583.next();) { Value x_71929 = t160583.now();
{
const Value t160584 = listOf(f11773(z_71927, x_71929, Value(D9_71918), K_71908, i_71909)); Value px3_71930 = element(t160584, 0.0); Value py2_71931 = element(t160584, 1.0); const Value t160585 = listOf(f11773(z_71927, x_71929, Value((less(z_71927, Value(112.0), 0) ? 0.8 : 0.0)), K_71908, i_71909)); Value y02_71932 = element(t160585, 1.0);
(void)({ const Value t160586 = c2_71911; ({ const Value t160587[] = {Value((num(px3_71930) - (0.22 * m3_71928))), py2_71931, Value((0.44 * m3_71928)), Value((num(y02_71932) - num(py2_71931)))}; invoke(t160586, NM(214), SITE(107606), t160587, uint32_t(4)); }); });
}
}
(void)({ const Value t160588 = f11774(z_71927, css12_71912, K_71908, L3_71913); set(c2_71911, NM(25), t160588, SITE(107607)); t160588; });
(void)({ const Value t160589 = c2_71911; invoke(t160589, NM(161), SITE(107608), nullptr, uint32_t(0)); });
(void)({ const Value t160590 = c2_71911; invoke(t160590, NM(163), SITE(107609), nullptr, uint32_t(0)); });
(void)({ const Value t160591 = c2_71911; invoke(t160591, NM(159), SITE(107610), nullptr, uint32_t(0)); });
for (Walk t160592(listed({Value((-1.0)), Value(1.0)})); t160592.next();) { Value d_71933 = t160592.now();
{
(void)({ const Value t160593 = c2_71911; ({ Arr* t160594 = array(1); spread(t160594, f11773(z_71927, Value(((-2.6) * num(d_71933))), Value(1.6), K_71908, i_71909)); const Value t160594r = invoke(t160593, NM(166), SITE(107611), t160594->a, uint32_t(t160594->n)); keep(t160594); t160594r; }); });
(void)({ const Value t160595 = c2_71911; ({ Arr* t160596 = array(1); spread(t160596, f11773(z_71927, Value((2.6 * num(d_71933))), Value((D9_71918 - 0.8)), K_71908, i_71909)); const Value t160596r = invoke(t160595, NM(165), SITE(107612), t160596->a, uint32_t(t160596->n)); keep(t160596); t160596r; }); });
}
}
(void)({ const Value t160597 = c2_71911; invoke(t160597, NM(163), SITE(107613), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t160598 = c2_71911; invoke(t160598, NM(159), SITE(107614), nullptr, uint32_t(0)); });
(void)({ const Value t160599 = c2_71911; ({ Arr* t160600 = array(1); spread(t160600, f11773(element(Z6_71917, 0.0), Value((-3.0)), Value(D9_71918), K_71908, i_71909)); const Value t160600r = invoke(t160599, NM(166), SITE(107615), t160600->a, uint32_t(t160600->n)); keep(t160600); t160600r; }); });
(void)({ const Value t160601 = c2_71911; ({ Arr* t160602 = array(1); spread(t160602, f11773(Value(330.0), Value((-3.0)), Value(D9_71918), K_71908, i_71909)); const Value t160602r = invoke(t160601, NM(165), SITE(107616), t160602->a, uint32_t(t160602->n)); keep(t160602); t160602r; }); });
(void)({ const Value t160603 = c2_71911; ({ Arr* t160604 = array(1); spread(t160604, f11773(Value(330.0), Value(3.0), Value(D9_71918), K_71908, i_71909)); const Value t160604r = invoke(t160603, NM(165), SITE(107617), t160604->a, uint32_t(t160604->n)); keep(t160604); t160604r; }); });
(void)({ const Value t160605 = c2_71911; ({ Arr* t160606 = array(1); spread(t160606, f11773(element(Z6_71917, 0.0), Value(3.0), Value(D9_71918), K_71908, i_71909)); const Value t160606r = invoke(t160605, NM(165), SITE(107618), t160606->a, uint32_t(t160606->n)); keep(t160606); t160606r; }); });
(void)({ const Value t160607 = c2_71911; invoke(t160607, NM(164), SITE(107619), nullptr, uint32_t(0)); });
(void)({ const Value t160608 = f11774(Value(110.0), css12_71912, K_71908, L3_71913); set(c2_71911, NM(25), t160608, SITE(107620)); t160608; });
(void)({ const Value t160609 = c2_71911; invoke(t160609, NM(161), SITE(107621), nullptr, uint32_t(0)); });
(void)({ const Value t160610 = c2_71911; invoke(t160610, NM(163), SITE(107622), nullptr, uint32_t(0)); });
(void)({ const Value t160611 = c2_71911; invoke(t160611, NM(159), SITE(107623), nullptr, uint32_t(0)); });
for (Walk t160612(listed({Value((-3.0)), Value(3.0)})); t160612.next();) { Value x_71934 = t160612.now();
for (Walk t160613(listed({Value(0.55), Value(1.1)})); t160613.next();) { Value h4_71935 = t160613.now();
{
(void)({ const Value t160614 = c2_71911; ({ Arr* t160615 = array(1); spread(t160615, ({ Value t160616 = element(Z6_71917, 0.0); f11773(t160616, x_71934, add(Value(D9_71918), h4_71935), K_71908, i_71909); })); const Value t160615r = invoke(t160614, NM(166), SITE(107624), t160615->a, uint32_t(t160615->n)); keep(t160615); t160615r; }); });
(void)({ const Value t160617 = c2_71911; ({ Arr* t160618 = array(1); spread(t160618, f11773(Value(330.0), x_71934, add(Value(D9_71918), h4_71935), K_71908, i_71909)); const Value t160618r = invoke(t160617, NM(165), SITE(107625), t160618->a, uint32_t(t160618->n)); keep(t160618); t160618r; }); });
}
}
}
for (Walk t160619(Z6_71917); t160619.next();) { Value z_71936 = t160619.now();
for (Walk t160620(listed({Value((-3.0)), Value(3.0)})); t160620.next();) { Value x_71937 = t160620.now();
{
(void)({ const Value t160621 = c2_71911; ({ Arr* t160622 = array(1); spread(t160622, f11773(z_71936, x_71937, Value(D9_71918), K_71908, i_71909)); const Value t160622r = invoke(t160621, NM(166), SITE(107626), t160622->a, uint32_t(t160622->n)); keep(t160622); t160622r; }); });
(void)({ const Value t160623 = c2_71911; ({ Arr* t160624 = array(1); spread(t160624, f11773(z_71936, x_71937, Value((D9_71918 + 1.1)), K_71908, i_71909)); const Value t160624r = invoke(t160623, NM(165), SITE(107627), t160624->a, uint32_t(t160624->n)); keep(t160624); t160624r; }); });
}
}
}
(void)({ const Value t160625 = c2_71911; invoke(t160625, NM(163), SITE(107628), nullptr, uint32_t(0)); });
Value E2_71919 = ({ const Value t160626[] = {K_71908, ({ const Value t160627 = K_71908; ({ const Value t160628[] = {get(i_71909, NM(77), SITE(107629)), Value(330.0)}; invoke(t160627, NM(296), SITE(107630), t160628, uint32_t(2)); }); }), ({ const Value t160629 = K_71908; ({ const Value t160630[] = {Value(D9_71918), Value(330.0)}; invoke(t160629, NM(297), SITE(107631), t160630, uint32_t(2)); }); }), Value(({ Value t160631 = get(K_71908, NM(181), SITE(107632)); (num(t160631) / num(add(Value(330.0), get(K_71908, NM(285), SITE(107633))))); })), ink_71915}; call(G.pen5_2238, undefined, t160626, uint32_t(5)); }); Value mat5_71920 = get(T4_71910, NM(240), SITE(107634));
(void)({ const Value t160632 = E2_71919; ({ const Value t160633[] = {Value((-9.0)), Value((-0.4)), Value(18.0), Value(0.5), ({ const Value t160634[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_71920, undefined, t160634, uint32_t(1)); })}; invoke(t160632, NM(82), SITE(107635), t160633, uint32_t(5)); }); });
(void)({ const Value t160635 = E2_71919; ({ const Value t160636[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.4), ({ const Value t160637[] = {listed({Value(224.0), Value(214.0), Value(196.0)})}; call(mat5_71920, undefined, t160637, uint32_t(1)); })}; invoke(t160635, NM(82), SITE(107636), t160636, uint32_t(5)); }); });
(void)({ const Value t160638 = E2_71919; ({ const Value t160639[] = {listed({listed({Value((-7.4)), Value(3.3)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.4), Value(3.3)})}), ({ const Value t160640[] = {listed({Value(176.0), Value(84.0), Value(70.0)})}; call(mat5_71920, undefined, t160640, uint32_t(1)); })}; invoke(t160638, NM(245), SITE(107637), t160639, uint32_t(2)); }); });
(void)({ const Value t160641 = E2_71919; ({ const Value t160642[] = {Value((-4.0)), Value(0.8), Value(3.0), Value(1.6), ({ const Value t160643[] = {K_71908, ({ const Value t160644 = T4_71910; ({ const Value t160645[] = {Value(2.0)}; invoke(t160644, NM(126), SITE(107638), t160645, uint32_t(1)); }); })}; call(G.pane3_2237, undefined, t160643, uint32_t(2)); })}; invoke(t160641, NM(82), SITE(107639), t160642, uint32_t(5)); }); });
(void)({ const Value t160646 = E2_71919; ({ const Value t160647[] = {Value(1.0), Value(0.8), Value(3.0), Value(1.6), ({ const Value t160648[] = {K_71908, ({ const Value t160649 = T4_71910; ({ const Value t160650[] = {Value(3.0)}; invoke(t160649, NM(126), SITE(107640), t160650, uint32_t(1)); }); })}; call(G.pane3_2237, undefined, t160648, uint32_t(2)); })}; invoke(t160646, NM(82), SITE(107641), t160647, uint32_t(5)); }); });
{ double e_71938 = 3.0;
for (; (e_71938 >= 0.0); (e_71938 = (e_71938 - 1.0))) {
{
double z_71939 = (104.0 + (40.0 * e_71938)); double m3_71940 = ({ Value t160652 = get(K_71908, NM(181), SITE(107642)); (num(t160652) / num(add(Value(z_71939), get(K_71908, NM(285), SITE(107643))))); }); const Value t160653 = listOf(f11773(Value(z_71939), Value(2.3), Value(D9_71918), K_71908, i_71909)); Value x_71941 = element(t160653, 0.0); Value y_71942 = element(t160653, 1.0);
if ((less(({ const Value t160654 = T4_71910; ({ const Value t160655[] = {Value((20.0 + e_71938))}; invoke(t160654, NM(126), SITE(107644), t160655, uint32_t(1)); }); }), Value(0.7), 0) && less(get(L3_71913, NM(203), SITE(107645)), Value(0.9), 0))) {
{
Value Q2_71943 = ({ const Value t160656[] = {K_71908, x_71941, y_71942, Value(m3_71940), ink_71915}; call(G.pen5_2238, undefined, t160656, uint32_t(5)); });
(void)({ const Value t160657 = Q2_71943; ({ const Value t160658[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.8), ({ const Value t160659[] = {listed({Value(70.0), Value(78.0), Value(96.0)})}; call(mat5_71920, undefined, t160659, uint32_t(1)); }), Value(false)}; invoke(t160657, NM(82), SITE(107646), t160658, uint32_t(6)); }); });
(void)({ const Value t160660 = Q2_71943; ({ const Value t160661[] = {Value(0.0), Value(1.6), Value(0.16), ({ const Value t160662[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_71920, undefined, t160662, uint32_t(1)); }), Value(false)}; invoke(t160660, NM(231), SITE(107647), t160661, uint32_t(5)); }); });
(void)({ const Value t160663 = Q2_71943; ({ const Value t160664[] = {Value((-0.2)), Value(0.7), Value(0.4), Value(0.8), ({ const Value t160665[] = {({ Value t160667 = G.SHADE_2472; element(t160667, Jmod(num(({ Value t160666 = get(i_71909, NM(106), SITE(107648)); add(t160666, Value(e_71938)); })), 6.0)); })}; call(mat5_71920, undefined, t160665, uint32_t(1)); }), Value(false)}; invoke(t160663, NM(82), SITE(107649), t160664, uint32_t(6)); }); });
(void)({ const Value t160668 = Q2_71943; ({ const Value t160669[] = {listed({listed({listed({Value(0.1), Value(1.1)}), listed({Value(2.0), Value(2.5)}), listed({Value(2.3), Value((-D9_71918))})})}), ({ const Value t160670[] = {get(K_71908, NM(48), SITE(107650)), Value(0.5)}; call(css12_71912, undefined, t160670, uint32_t(2)); }), Value(0.7)}; invoke(t160668, NM(246), SITE(107651), t160669, uint32_t(3)); }); });
}
}
}
} }
Value F6_71921 = ({ const Value t160671[] = {K_71908, ({ const Value t160672 = K_71908; ({ const Value t160673[] = {get(i_71909, NM(77), SITE(107652)), Value(96.0)}; invoke(t160672, NM(296), SITE(107653), t160673, uint32_t(2)); }); }), ({ const Value t160674 = K_71908; ({ const Value t160675[] = {Value(D9_71918), Value(96.0)}; invoke(t160674, NM(297), SITE(107654), t160675, uint32_t(2)); }); }), Value(({ Value t160676 = get(K_71908, NM(181), SITE(107655)); (num(t160676) / num(add(Value(96.0), get(K_71908, NM(285), SITE(107656))))); })), ink_71915}; call(G.pen5_2238, undefined, t160671, uint32_t(5)); });
(void)({ const Value t160677 = F6_71921; ({ const Value t160678[] = {Value((-3.6)), Value((-0.1)), Value(7.2), Value(0.35), ({ const Value t160679[] = {listed({Value(170.0), Value(148.0), Value(120.0)})}; call(mat5_71920, undefined, t160679, uint32_t(1)); })}; invoke(t160677, NM(82), SITE(107657), t160678, uint32_t(5)); }); });
(void)({ const Value t160680 = F6_71921; ({ const Value t160681[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(3.2)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.2)})})}), ({ const Value t160682[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_71920, undefined, t160682, uint32_t(1)); }), Value(1.6)}; invoke(t160680, NM(246), SITE(107658), t160681, uint32_t(3)); }); });
(void)({ const Value t160683 = F6_71921; ({ const Value t160684[] = {Value((-3.6)), Value(3.0), Value(7.2), Value(0.9), ({ const Value t160685[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_71920, undefined, t160685, uint32_t(1)); })}; invoke(t160683, NM(82), SITE(107659), t160684, uint32_t(5)); }); });
(void)({ const Value t160686 = F6_71921; ({ const Value t160687[] = {({ Value t160688 = listed({TX(8224), TX(8225), TX(8226)}); element(t160688, Jmod(num(get(i_71909, NM(106), SITE(107660))), 3.0)); }), Value(0.0), Value(3.2), Value(0.62), ({ const Value t160689[] = {G.WHITE15_2465, Value(0.95)}; call(css12_71912, undefined, t160689, uint32_t(2)); })}; invoke(t160686, NM(37), SITE(107661), t160687, uint32_t(5)); }); });
(void)({ const Value t160690[] = {K_71908, F6_71921, listed({listed({Value((-3.0)), Value(4.1)}), listed({Value(3.0), Value(4.1)})}), G.WARM15_2466}; call(G.lampRow_2289, undefined, t160690, uint32_t(4)); });
{ double e_71944 = 1.0;
for (; ({ double t160692 = e_71944; less(Value(t160692), lengthOf(Z6_71917, SITE(107662)), 0); }); (void)(e_71944 = (e_71944 + 2.0))) {
{
double m3_71945 = ({ Value t160694 = get(K_71908, NM(181), SITE(107663)); (num(t160694) / num(({ Value t160693 = element(Z6_71917, e_71944); add(t160693, get(K_71908, NM(285), SITE(107664))); }))); }); const Value t160695 = listOf(f11773(element(Z6_71917, e_71944), Value((-3.0)), Value((D9_71918 + 3.0)), K_71908, i_71909)); Value x_71946 = element(t160695, 0.0); Value y_71947 = element(t160695, 1.0);
(void)({ const Value t160696[] = {K_71908, made(SHAPE(1808), {Value(m3_71945), Value(function(w11775, "X", 0, {x_71946}, 2)), Value(function(w11776, "Y", 0, {y_71947}, 2))}), listed({listed({Value(0.0), Value(0.0)})}), G.WARM15_2466}; call(G.lampRow_2289, undefined, t160696, uint32_t(4)); });
}
} }
return undefined;
}
// rocket2 82103
Value f11789(double y_72091, Value al_72092, double x_72093, Value c2_72073, Value P14_72079, Value T4_72072) { if (missing(x_72093)) x_72093 = 0.0; 
(void)({ const Value t161141 = c2_72073; invoke(t161141, NM(31), SITE(107947), nullptr, uint32_t(0)); });
(void)({ const Value t161142 = al_72092; set(c2_72073, NM(45), t161142, SITE(107948)); t161142; });
(void)({ const Value t161143 = P14_72079; ({ const Value t161144[] = {listed({listed({Value((x_72093 - 2.2)), Value(y_72091)}), listed({Value((x_72093 - 2.2)), Value((y_72091 + 26.0))}), listed({Value(x_72093), Value((y_72091 + 32.0))}), listed({Value((x_72093 + 2.2)), Value((y_72091 + 26.0))}), listed({Value((x_72093 + 2.2)), Value(y_72091)})}), ({ const Value t161145 = T4_72072; ({ const Value t161146[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; invoke(t161145, NM(240), SITE(107949), t161146, uint32_t(1)); }); })}; invoke(t161143, NM(245), SITE(107950), t161144, uint32_t(2)); }); });
(void)({ const Value t161147 = P14_72079; ({ const Value t161148[] = {listed({listed({Value((x_72093 - 4.0)), Value(y_72091)}), listed({Value((x_72093 - 4.0)), Value((y_72091 + 15.0))}), listed({Value((x_72093 - 3.1)), Value((y_72091 + 17.0))}), listed({Value((x_72093 - 2.2)), Value((y_72091 + 15.0))}), listed({Value((x_72093 - 2.2)), Value(y_72091)})}), ({ const Value t161149 = T4_72072; ({ const Value t161150[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t161149, NM(240), SITE(107951), t161150, uint32_t(1)); }); })}; invoke(t161147, NM(245), SITE(107952), t161148, uint32_t(2)); }); });
(void)({ const Value t161151 = P14_72079; ({ const Value t161152[] = {listed({listed({Value((x_72093 + 4.0)), Value(y_72091)}), listed({Value((x_72093 + 4.0)), Value((y_72091 + 15.0))}), listed({Value((x_72093 + 3.1)), Value((y_72091 + 17.0))}), listed({Value((x_72093 + 2.2)), Value((y_72091 + 15.0))}), listed({Value((x_72093 + 2.2)), Value(y_72091)})}), ({ const Value t161153 = T4_72072; ({ const Value t161154[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t161153, NM(240), SITE(107953), t161154, uint32_t(1)); }); })}; invoke(t161151, NM(245), SITE(107954), t161152, uint32_t(2)); }); });
(void)({ const Value t161155 = c2_72073; invoke(t161155, NM(38), SITE(107955), nullptr, uint32_t(0)); });
return undefined;
}
// parasol2 82740
Value w11839(const Call& c) { (void)c;     Value K_72489 = c[0]; Value P14_72490 = c[1]; Value a2_72491 = c[2]; Value h4_72492 = c[3]; Value col_72493 = c[4]; Value t162610 = c[5]; if (t162610.undef()) t162610 = Value(0.12); Value lean5_72494 = t162610; 
(void)({ const Value t162611 = P14_72490; ({ const Value t162612[] = {listed({listed({listed({a2_72491, Value(0.0)}), listed({add(a2_72491, Value((num(lean5_72494) * num(h4_72492)))), h4_72492})})}), ({ const Value t162613 = K_72489; ({ const Value t162614[] = {({ const Value t162615 = K_72489; ({ const Value t162616[] = {({ const Value t162617 = get(K_72489, NM(171), SITE(108786)); ({ const Value t162618[] = {listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t162617, NM(267), SITE(108787), t162618, uint32_t(1)); }); }), get(get(K_72489, NM(171), SITE(108788)), NM(78), SITE(108789)), Value(0.15)}; invoke(t162615, NM(234), SITE(108790), t162616, uint32_t(3)); }); })}; invoke(t162613, NM(233), SITE(108791), t162614, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P14_72490, NM(235), SITE(108792))))))}; invoke(t162611, NM(246), SITE(108793), t162612, uint32_t(3)); }); });
Value x_72495 = add(a2_72491, Value((num(lean5_72494) * num(h4_72492)))); Value l_72496 = Value(array());
{ double e_72497 = 0.0;
for (; (e_72497 <= 6.0); (e_72497 = (e_72497 + 1.0))) {
{
double u_72498 = (((e_72497 / 6.0) * 2.0) - 1.0);
(void)({ const Value t162620 = l_72496; ({ const Value t162621[] = {listed({add(x_72495, Value((u_72498 * 1.35))), Value(({ double t162622 = ((num(h4_72492) - 0.12) + (0.42 * (1.0 - (u_72498 * u_72498)))); (t162622 - ((num(lean5_72494) * u_72498) * 0.9)); }))})}; invoke(t162620, NM(2), SITE(108794), t162621, uint32_t(1)); }); });
}
} }
(void)({ const Value t162623 = P14_72490; ({ const Value t162624[] = {({ Arr* t162625 = array(4); spread(t162625, l_72496); t162625->push(listed({add(x_72495, Value(1.0)), Value(({ double t162626 = (num(h4_72492) - 0.02); (t162626 - (num(lean5_72494) * 0.9)); }))})); t162625->push(listed({x_72495, add(h4_72492, Value(0.02))})); t162625->push(listed({Value((num(x_72495) - 1.0)), Value(({ double t162627 = (num(h4_72492) - 0.02); (t162627 + (num(lean5_72494) * 0.9)); }))})); Value{t162625}; }), col_72493}; invoke(t162623, NM(245), SITE(108795), t162624, uint32_t(2)); }); });
return undefined;
}
// doyOf2 83711
Value w11925(const Call& c) { (void)c;     Value K_73041 = c[0]; 
return Value(Jmod(num(({ Value t164197 = get(get(K_73041, NM(119), SITE(109886)), NM(351), SITE(109887)); add(t164197, Value((num(get(get(K_73041, NM(121), SITE(109888)), NM(122), SITE(109889))) / 24.0))); })), 365.0));
}
// function 84450
Value w11961(const Call& c) { (void)c;     Value __73268 = c[0]; Value e_73269 = c[1]; 
return listed({Value(((-176.0) + (num(e_73269) * 44.0))), Value(20.0)});
}
// oysterdock 84809
Value w11993(const Call& c) { Globals& G = *now_; (void)c;     Value K_73489 = c[0]; Value i_73490 = c[1]; Value T4_73491 = c[2]; 
Value F6_73492 = ({ const Value t165441[] = {K_73489, i_73490, T4_73491}; call(G.float_2478, undefined, t165441, uint32_t(3)); }); Value P14_73493 = ({ const Value t165442[] = {K_73489, ({ const Value t165443 = F6_73492; ({ const Value t165444[] = {Value(0.0)}; invoke(t165443, NM(83), SITE(110516), t165444, uint32_t(1)); }); }), ({ const Value t165445 = F6_73492; ({ const Value t165446[] = {Value(1.2)}; invoke(t165445, NM(241), SITE(110517), t165446, uint32_t(1)); }); }), get(F6_73492, NM(235), SITE(110518)), get(T4_73491, NM(48), SITE(110519))}; call(G.pen5_2238, undefined, t165442, uint32_t(5)); }); const Value t165447 = T4_73491; needObject(t165447); Value mat5_73494 = get(t165447, NM(240), SITE(110520)); Value r_73495 = get(t165447, NM(126), SITE(110521)); Value wood4_73496 = ({ const Value t165448[] = {listed({Value(150.0), Value(132.0), Value(108.0)})}; call(mat5_73494, undefined, t165448, uint32_t(1)); }); Value Q2_73497 = ({ const Value t165449[] = {K_73489, i_73490, T4_73491, add(get(i_73490, NM(108), SITE(110522)), Value(6.0))}; call(G.float_2478, undefined, t165449, uint32_t(4)); });
(void)({ const Value t165450 = P14_73493; ({ const Value t165451[] = {Value((-24.0)), Value(0.7), Value(44.0), Value(0.3), wood4_73496}; invoke(t165450, NM(82), SITE(110523), t165451, uint32_t(5)); }); });
(void)({ const Value t165452 = P14_73493; ({ const Value t165453[] = {({ const Value t165454[] = {P14_73493, Value((-24.0)), Value(20.0), Value(11.0), Value((-2.5)), Value(1.0)}; call(G.rows__2580, undefined, t165454, uint32_t(6)); }), wood4_73496, Value(Jmax(1.3, (0.24 * num(get(P14_73493, NM(235), SITE(110524))))))}; invoke(t165452, NM(246), SITE(110525), t165453, uint32_t(3)); }); });
(void)({ const Value t165455[] = {K_73489, P14_73493, Value((-20.0)), Value(1.0), Value(13.0), Value(3.4), ({ const Value t165456[] = {listed({Value(190.0), Value(200.0), Value(196.0)})}; call(mat5_73494, undefined, t165456, uint32_t(1)); }), ({ const Value t165457[] = {listed({Value(172.0), Value(100.0), Value(76.0)})}; call(mat5_73494, undefined, t165457, uint32_t(1)); }), Value(double(i32(num(get(i_73490, NM(106), SITE(110526)))) & i32(1023.0))), made(SHAPE(1823), {Value(3.0), Value(2.0)})}; call(G.cabin_2579, undefined, t165455, uint32_t(10)); });
(void)({ const Value t165458 = P14_73493; ({ const Value t165459[] = {({ Value t165460 = listed({TX(8350), TX(8351), TX(8352)}); element(t165460, Jmod(num(get(i_73490, NM(106), SITE(110527))), 3.0)); }), Value((-13.5)), Value(4.8), Value(1.1), ({ const Value t165461[] = {listed({Value(246.0), Value(242.0), Value(226.0)})}; call(mat5_73494, undefined, t165461, uint32_t(1)); })}; invoke(t165458, NM(37), SITE(110528), t165459, uint32_t(5)); }); });
(void)({ const Value t165462 = P14_73493; ({ const Value t165463[] = {listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-1.6)), Value(3.8)}), listed({Value(0.8), Value(4.4)}), listed({Value(3.6), Value(2.8)}), listed({Value(6.0), Value(1.0)})}), ({ const Value t165464[] = {listed({Value(226.0), Value(224.0), Value(212.0)})}; call(mat5_73494, undefined, t165464, uint32_t(1)); })}; invoke(t165462, NM(245), SITE(110529), t165463, uint32_t(2)); }); });
{ double e_73498 = 0.0;
for (; (e_73498 < 14.0); (e_73498 = (e_73498 + 1.0))) {
(void)({ const Value t165466 = P14_73493; ({ const Value t165467[] = {Value(((-2.6) + (7.0 * num(({ const Value t165468[] = {Value(e_73498)}; call(r_73495, undefined, t165468, uint32_t(1)); }))))), Value((1.3 + (1.6 * num(({ const Value t165469[] = {Value((e_73498 + 20.0))}; call(r_73495, undefined, t165469, uint32_t(1)); }))))), Value(0.2), ({ const Value t165470[] = {(truthy(double(i32(e_73498) & i32(1.0))) ? listed({Value(198.0), Value(194.0), Value(184.0)}) : listed({Value(244.0), Value(242.0), Value(234.0)}))}; call(mat5_73494, undefined, t165470, uint32_t(1)); }), Value(false)}; invoke(t165466, NM(231), SITE(110530), t165467, uint32_t(5)); }); });
} }
{ double e_73499 = 0.0;
for (; (e_73499 < 3.0); (e_73499 = (e_73499 + 1.0))) {
{
double x_73500 = (10.0 + (e_73499 * 9.0)); double b_73501 = (0.06 * std::sin(num(({ Value t165472 = get(K_73489, NM(123), SITE(110531)); add(t165472, Value((e_73499 * 2.0))); })))); Value B12_73502 = ({ const Value t165473[] = {K_73489, ({ const Value t165474 = Q2_73497; ({ const Value t165475[] = {Value(0.0)}; invoke(t165474, NM(83), SITE(110532), t165475, uint32_t(1)); }); }), ({ const Value t165476 = Q2_73497; ({ const Value t165477[] = {Value(b_73501)}; invoke(t165476, NM(241), SITE(110533), t165477, uint32_t(1)); }); }), get(Q2_73497, NM(235), SITE(110534)), get(Q2_73497, NM(239), SITE(110535))}; call(G.pen5_2238, undefined, t165473, uint32_t(5)); });
(void)({ const Value t165478[] = {K_73489, B12_73502, Value(x_73500), Value(6.6), ({ const Value t165479[] = {(truthy(double(i32(e_73499) & i32(1.0))) ? listed({Value(120.0), Value(150.0), Value(150.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)}))}; call(mat5_73494, undefined, t165479, uint32_t(1)); }), made(SHAPE(489), {Value(0.6)})}; call(G.boat2_2463, undefined, t165478, uint32_t(6)); });
(void)({ const Value t165480 = B12_73502; ({ const Value t165481[] = {Value((x_73500 + 0.6)), Value(0.7), Value(1.4), Value(1.5), ({ const Value t165482[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(mat5_73494, undefined, t165482, uint32_t(1)); })}; invoke(t165480, NM(82), SITE(110536), t165481, uint32_t(5)); }); });
if (truthy(({ const bool t165484 = !(e_73499 == 1.0); !t165484 ? Value(t165484) : ({ const Value t165483[] = {K_73489}; call(G.day13_2545, undefined, t165483, uint32_t(1)); }); }))) {
{
(void)({ const Value t165485[] = {K_73489, B12_73502, Value((x_73500 - 1.6)), Value(0.7), ({ const Value t165486[] = {listed({Value(222.0), Value(124.0), Value(62.0)})}; call(mat5_73494, undefined, t165486, uint32_t(1)); }), ({ const Value t165487[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_73494, undefined, t165487, uint32_t(1)); }), Value(0.0)}; call(G.body_2550, undefined, t165485, uint32_t(7)); });
double s2_73503 = (0.4 * std::sin(({ double t165488 = (num(get(K_73489, NM(123), SITE(110537))) * 1.4); (t165488 + e_73499); })));
(void)({ const Value t165489 = B12_73502; ({ const Value t165490[] = {listed({listed({listed({Value((x_73500 - 1.5)), Value(1.6)}), listed({Value((x_73500 - 4.6)), Value(((-0.3) + (s2_73503 * 0.2)))})}), listed({listed({Value((x_73500 - 1.7)), Value((3.6 + s2_73503))}), listed({Value((x_73500 - 3.9)), Value((-0.3))})})}), ({ const Value t165491[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_73494, undefined, t165491, uint32_t(1)); }), Value(1.2)}; invoke(t165489, NM(246), SITE(110538), t165490, uint32_t(3)); }); });
}
} else {
(void)({ const Value t165492 = B12_73502; ({ const Value t165493[] = {listed({listed({listed({Value((x_73500 - 3.0)), Value(1.0)}), listed({Value((x_73500 + 1.0)), Value(3.4)})})}), ({ const Value t165494[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_73494, undefined, t165494, uint32_t(1)); }), Value(1.2)}; invoke(t165492, NM(246), SITE(110539), t165493, uint32_t(3)); }); });
}
}
} }
for (Walk t165495(listed({Value(7.0), Value(13.0)})); t165495.next();) { Value a2_73504 = t165495.now();
(void)({ const Value t165496 = K_73489; ({ const Value t165497[] = {TX(802), add(get(i_73490, NM(77), SITE(110540)), a2_73504), get(i_73490, NM(108), SITE(110541)), made(SHAPE(1809), {({ const Value t165498 = P14_73493; ({ const Value t165499[] = {Value(1.05)}; invoke(t165498, NM(241), SITE(110542), t165499, uint32_t(1)); }); }), Value(1.0), TX(8301)})}; invoke(t165496, NM(946), SITE(110543), t165497, uint32_t(4)); }); });
}
(void)({ const Value t165500[] = {K_73489, P14_73493, listed({listed({Value((-7.4)), Value(4.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM16_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t165500, uint32_t(6)); });
return undefined;
}
// yellowbridge 85035
Value w12015(const Call& c) { Globals& G = *now_; (void)c;     Value K_73667 = c[0]; Value i_73668 = c[1]; Value T4_73669 = c[2]; 
Value z_73670 = get(i_73668, NM(108), SITE(110813)); double m3_73671 = ({ Value t165987 = get(K_73667, NM(181), SITE(110814)); (num(t165987) / num(add(z_73670, get(K_73667, NM(285), SITE(110815))))); }); Value P14_73672 = ({ const Value t165988[] = {K_73667, ({ const Value t165989 = K_73667; ({ const Value t165990[] = {get(i_73668, NM(77), SITE(110816)), z_73670}; invoke(t165989, NM(296), SITE(110817), t165990, uint32_t(2)); }); }), ({ const Value t165991 = K_73667; ({ const Value t165992[] = {Value(0.0), z_73670}; invoke(t165991, NM(297), SITE(110818), t165992, uint32_t(2)); }); }), Value(m3_73671), get(T4_73669, NM(48), SITE(110819))}; call(G.pen5_2238, undefined, t165988, uint32_t(5)); }); const Value t165993 = T4_73669; needObject(t165993); Value mat5_73673 = get(t165993, NM(240), SITE(110820)); Value con_73674 = ({ const Value t165994[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(mat5_73673, undefined, t165994, uint32_t(1)); }); double E2_73676 = 3400.0; double x02_73677 = Jmax((-E2_73676), ((({ Value t165997 = get(get(K_73667, NM(82), SITE(110821)), NM(7), SITE(110822)); (num(t165997) - num(({ const Value t165995 = P14_73672; ({ const Value t165996[] = {Value(0.0)}; invoke(t165995, NM(83), SITE(110823), t165996, uint32_t(1)); }); }))); }) / m3_73671) - 60.0)); double x12_73678 = Jmin(E2_73676, ((({ Value t166000 = get(K_73667, NM(300), SITE(110824)); (num(t166000) - num(({ const Value t165998 = P14_73672; ({ const Value t165999[] = {Value(0.0)}; invoke(t165998, NM(83), SITE(110825), t165999, uint32_t(1)); }); }))); }) / m3_73671) + 60.0));
if ((x12_73678 <= x02_73677)) {
return undefined;
}
(void)({ const double t166001 = 0.7; set(get(K_73667, NM(128), SITE(110826)), NM(162), Value(t166001), SITE(110827)); t166001; });
Value l_73679 = Value(array());
{ double e_73682 = 0.0;
for (; (e_73682 <= 60.0); (e_73682 = (e_73682 + 1.0))) {
{
Value x_73683 = ({ const Value t166003[] = {Value(x02_73677), Value(x12_73678), Value((e_73682 / 60.0))}; call(G.mix3_221, undefined, t166003, uint32_t(3)); });
(void)({ const Value t166004 = l_73679; ({ const Value t166005[] = {listed({x_73683, Value(f12016(x_73683))})}; invoke(t166004, NM(2), SITE(110828), t166005, uint32_t(1)); }); });
}
} }
(void)({ const Value t166006 = P14_73672; ({ const Value t166007[] = {({ const Value t166012 = ({ const Value t166010 = ({ const Value t166008 = global(NM(154), SITE(110829)); ({ const Value t166009[] = {made(SHAPE(11), {Value((std::floor(((x12_73678 - x02_73677) / 42.0)) + 1.0))}), Value(function(w12017, "", 2, {Value(x02_73677)}, 2))}; invoke(t166008, NM(100), SITE(110830), t166009, uint32_t(2)); }); }); ({ const Value t166011[] = {Value(function(w12018, "", 1, {Value(x12_73678)}, 2))}; invoke(t166010, NM(52), SITE(110831), t166011, uint32_t(1)); }); }); ({ const Value t166013[] = {Value(function(w12019, "", 1, {}, 2))}; invoke(t166012, NM(16), SITE(110832), t166013, uint32_t(1)); }); }), con_73674, Value(Jmax(1.0, (4.0 * m3_73671)))}; invoke(t166006, NM(246), SITE(110833), t166007, uint32_t(3)); }); });
(void)({ const Value t166014 = P14_73672; ({ const Value t166015[] = {({ Arr* t166016 = array(2); spread(t166016, ({ const Value t166017 = l_73679; ({ const Value t166018[] = {Value(function(w12020, "", 1, {}, 2))}; invoke(t166017, NM(16), SITE(110834), t166018, uint32_t(1)); }); })); spread(t166016, ({ const Value t166021 = ({ const Value t166020 = ({ const Value t166019 = l_73679; invoke(t166019, NM(211), SITE(110835), nullptr, uint32_t(0)); }); invoke(t166020, NM(201), SITE(110836), nullptr, uint32_t(0)); }); ({ const Value t166022[] = {Value(function(w12021, "", 1, {}, 2))}; invoke(t166021, NM(16), SITE(110837), t166022, uint32_t(1)); }); })); Value{t166016}; }), con_73674, Value(false)}; invoke(t166014, NM(245), SITE(110838), t166015, uint32_t(3)); }); });
(void)({ const Value t166023 = P14_73672; ({ const Value t166024[] = {listed({({ const Value t166025 = l_73679; ({ const Value t166026[] = {Value(function(w12022, "", 1, {}, 2))}; invoke(t166025, NM(16), SITE(110839), t166026, uint32_t(1)); }); })}), ({ const Value t166027[] = {K_73667, Value(0.25)}; call(G.dark2_2542, undefined, t166027, uint32_t(2)); }), Value(1.0)}; invoke(t166023, NM(246), SITE(110840), t166024, uint32_t(3)); }); });
for (Walk t166028(listed({Value((-1.0)), Value(1.0)})); t166028.next();) { Value d_73694 = t166028.now();
{
double x_73695 = (num(d_73694) * 183.0);
(void)({ const Value t166029 = P14_73672; ({ const Value t166030[] = {Value((x_73695 - 5.0)), Value((-1.0)), Value(10.0), Value(6.0), con_73674, Value(false)}; invoke(t166029, NM(82), SITE(110841), t166030, uint32_t(6)); }); });
(void)({ const Value t166031 = P14_73672; ({ const Value t166032[] = {listed({listed({Value((x_73695 - 3.6)), Value(0.0)}), listed({Value((x_73695 - 2.0)), Value(131.0)}), listed({Value((x_73695 + 2.0)), Value(131.0)}), listed({Value((x_73695 + 3.6)), Value(0.0)})}), con_73674, Value((m3_73671 > 0.5))}; invoke(t166031, NM(245), SITE(110842), t166032, uint32_t(3)); }); });
Value f3_73696 = Value(array());
{ double e_73697 = 1.0;
for (; (e_73697 <= 21.0); (e_73697 = (e_73697 + 1.0))) {
(void)({ const Value t166034 = f3_73696; ({ const Value t166035[] = {listed({listed({Value(x_73695), Value((76.0 + (e_73697 * 2.3)))}), listed({Value((x_73695 - (e_73697 * 8.2))), Value(59.0)})}), listed({listed({Value(x_73695), Value((76.0 + (e_73697 * 2.3)))}), listed({Value((x_73695 + (e_73697 * 8.2))), Value(59.0)})})}; invoke(t166034, NM(2), SITE(110843), t166035, uint32_t(2)); }); });
} }
(void)({ const Value t166036 = P14_73672; ({ const Value t166037[] = {f3_73696, ({ const Value t166038 = K_73667; ({ const Value t166039[] = {({ const Value t166040 = K_73667; ({ const Value t166041[] = {({ const Value t166042 = K_73667; ({ const Value t166043[] = {({ const Value t166044 = K_73667; ({ const Value t166045[] = {z_73670, ({ const Value t166046 = get(K_73667, NM(171), SITE(110844)); ({ const Value t166047[] = {listed({Value(246.0), Value(196.0), Value(60.0)})}; invoke(t166046, NM(267), SITE(110845), t166047, uint32_t(1)); }); })}; invoke(t166044, NM(284), SITE(110846), t166045, uint32_t(2)); }); }), get(get(K_73667, NM(171), SITE(110847)), NM(78), SITE(110848)), Value((0.4 * (1.0 - num(get(get(K_73667, NM(171), SITE(110849)), NM(263), SITE(110850))))))}; invoke(t166042, NM(234), SITE(110851), t166043, uint32_t(3)); }); }), listed({Value(255.0), Value(206.0), Value(96.0)}), Value((0.6 * num(get(get(K_73667, NM(171), SITE(110852)), NM(203), SITE(110853)))))}; invoke(t166040, NM(234), SITE(110854), t166041, uint32_t(3)); }); })}; invoke(t166038, NM(233), SITE(110855), t166039, uint32_t(1)); }); }), Value(Jmax(0.8, (0.7 * m3_73671)))}; invoke(t166036, NM(246), SITE(110856), t166037, uint32_t(3)); }); });
if (less(get(get(K_73667, NM(171), SITE(110857)), NM(203), SITE(110858)), Value(0.01), 1)) {
(void)({ const Value t166048[] = {K_73667, ({ const Value t166049 = P14_73672; ({ const Value t166050[] = {Value(x_73695)}; invoke(t166049, NM(83), SITE(110859), t166050, uint32_t(1)); }); }), ({ const Value t166051 = P14_73672; ({ const Value t166052[] = {Value(96.0)}; invoke(t166051, NM(241), SITE(110860), t166052, uint32_t(1)); }); }), Value((60.0 * m3_73671)), listed({Value(255.0), Value(206.0), Value(110.0)}), Value((0.34 * num(get(get(K_73667, NM(171), SITE(110861)), NM(203), SITE(110862)))))}; call(G.glow2_2239, undefined, t166048, uint32_t(6)); });
}
for (Walk t166053(listed({Value((-34.0)), Value(34.0)})); t166053.next();) { Value e_73698 = t166053.now();
(void)({ const Value t166054 = P14_73672; ({ const Value t166055[] = {Value((num(add(Value(x_73695), e_73698)) - 6.0)), Value((-1.0)), Value(12.0), Value(4.0), con_73674, Value(false)}; invoke(t166054, NM(82), SITE(110863), t166055, uint32_t(6)); }); });
}
}
}
(void)({ const Value t166056[] = {K_73667, P14_73672, listed({listed({Value((-183.0)), Value(132.0)}), listed({Value(183.0), Value(132.0)})}), G.RED13_2535}; call(G.lampRow_2289, undefined, t166056, uint32_t(4)); });
(void)({ const Value t166057[] = {K_73667, P14_73672, ({ const Value t166060 = ({ const Value t166058 = global(NM(154), SITE(110864)); ({ const Value t166059[] = {made(SHAPE(11), {Value(Jmin(90.0, std::floor(((x12_73678 - x02_73677) / 45.0))))}), Value(function(w12023, "", 2, {Value(x02_73677)}, 2))}; invoke(t166058, NM(100), SITE(110865), t166059, uint32_t(2)); }); }); ({ const Value t166061[] = {Value(function(w12024, "", 1, {}, 2))}; invoke(t166060, NM(16), SITE(110866), t166061, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8), Value(0.0)}; call(G.lampRow_2289, undefined, t166057, uint32_t(6)); });
{ double e_73702 = 0.0;
for (; (e_73702 < 7.0); (e_73702 = (e_73702 + 1.0))) {
{
double u_73703 = (Jmod((Jmod(({ double t166064 = ({ Value t166063 = get(K_73667, NM(123), SITE(110867)); (num(t166063) * (truthy(double(i32(e_73702) & i32(1.0))) ? 26.0 : (-26.0))); }); (t166064 + (e_73702 * 971.0)); }), 6000.0) + 6000.0), 6000.0) - 3000.0);
if (((u_73703 > x02_73677) && (u_73703 < x12_73678))) {
{
(void)({ Value t166070 = get(K_73667, NM(128), SITE(110871)); ({ const Value t166069 = (less(get(get(K_73667, NM(171), SITE(110869)), NM(203), SITE(110870)), Value(0.4), 1) ? ({ const Value t166065 = K_73667; ({ const Value t166066[] = {(truthy(double(i32(e_73702) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(90.0), Value(70.0)})), Value(0.9)}; invoke(t166065, NM(233), SITE(110868), t166066, uint32_t(2)); }); }) : ({ const Value t166067[] = {({ Value t166068 = G.SHADE_2472; element(t166068, Jmod(e_73702, 6.0)); })}; call(mat5_73673, undefined, t166067, uint32_t(1)); })); set(t166070, NM(25), t166069, SITE(110872)); t166069; }); });
(void)({ const Value t166071 = get(K_73667, NM(128), SITE(110873)); ({ const Value t166072[] = {({ const Value t166073 = P14_73672; ({ const Value t166074[] = {Value(u_73703)}; invoke(t166073, NM(83), SITE(110874), t166074, uint32_t(1)); }); }), ({ const Value t166075 = P14_73672; ({ const Value t166076[] = {Value((f12016(Value(u_73703)) + 4.6))}; invoke(t166075, NM(241), SITE(110875), t166076, uint32_t(1)); }); }), Value(Jmax(1.4, (5.0 * m3_73671))), Value(Jmax(1.2, (2.4 * m3_73671)))}; invoke(t166071, NM(44), SITE(110876), t166072, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// ring6 85383
Value f12051(double k_73923, double R3_73912, double H6_73913) { 
return listed({({ const Value t166885 = global(NM(154), SITE(111284)); ({ const Value t166886[] = {made(SHAPE(11), {Value(49.0)}), Value(function(w12052, "", 2, {Value(k_73923), Value(R3_73912), Value(H6_73913)}, 2))}; invoke(t166885, NM(100), SITE(111285), t166886, uint32_t(2)); }); })});
}
// tank 87911
Value w12286(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74876 = c[0]; Value w_74877 = c[1]; Value h4_74878 = c[2]; Value sd_74879 = c[3]; 
double n3_74880 = (2.0 + Jmod(num(sd_74879), 2.0)); double W8_74881 = (num(w_74877) / n3_74880);
{ double i_74882 = 0.0;
for (; (i_74882 < n3_74880); (i_74882 = (i_74882 + 1.0))) {
{
double x_74883 = ({ double t168928 = ((-num(w_74877)) / 2.0); (t168928 + (W8_74881 * (i_74882 + 0.5))); }); double H6_74884 = (num(h4_74878) * (0.7 + (0.3 * num(({ const Value t168929[] = {sd_74879, Value(i_74882)}; call(G.hash_224, undefined, t168929, uint32_t(2)); }))))); Value q2_74885 = ({ Value t168930 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(158.0), Value(164.0)}), listed({Value(176.0), Value(150.0), Value(116.0)})}); element(t168930, Jmod(num(add(sd_74879, Value(i_74882))), 3.0)); }); double R3_74886 = (W8_74881 * 0.44);
(void)({ const Value t168931 = B12_74876; ({ const Value t168932[] = {listed({listed({Value((x_74883 - R3_74886)), Value(0.0)}), listed({Value((x_74883 - R3_74886)), Value((H6_74884 - (R3_74886 * 0.5)))}), listed({Value((x_74883 - R3_74886)), Value(H6_74884), Value(x_74883), Value(H6_74884)}), listed({Value((x_74883 + R3_74886)), Value(H6_74884), Value((x_74883 + R3_74886)), Value((H6_74884 - (R3_74886 * 0.5)))}), listed({Value((x_74883 + R3_74886)), Value(0.0)})}), q2_74885}; invoke(t168931, NM(245), SITE(112514), t168932, uint32_t(2)); }); });
(void)({ const Value t168933 = B12_74876; ({ const Value t168934[] = {Value((x_74883 - R3_74886)), Value(0.0), Value((2.0 * R3_74886)), Value((H6_74884 - (R3_74886 * 0.3))), Value(0.4)}; invoke(t168933, NM(15), SITE(112515), t168934, uint32_t(5)); }); });
{ double y_74887 = (H6_74884 * 0.2);
for (; (y_74887 < (H6_74884 * 0.9)); (void)(y_74887 = (y_74887 + (H6_74884 * 0.22)))) {
(void)({ const Value t168936 = B12_74876; ({ const Value t168937[] = {listed({listed({Value((x_74883 - R3_74886)), Value(y_74887)}), listed({Value((x_74883 + R3_74886)), Value(y_74887)})}), null, Value(0.0), Value(0.5)}; invoke(t168936, NM(48), SITE(112516), t168937, uint32_t(4)); }); });
} }
(void)({ const Value t168938 = B12_74876; ({ const Value t168939[] = {listed({listed({Value(((x_74883 + R3_74886) + 0.6)), Value(0.0)}), listed({Value(((x_74883 + R3_74886) + 0.6)), Value((H6_74884 * 0.9))})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}; invoke(t168938, NM(48), SITE(112517), t168939, uint32_t(3)); }); });
(void)({ const Value t168940 = B12_74876; ({ const Value t168941[] = {Value((x_74883 - (R3_74886 * 0.7))), Value((H6_74884 * 0.52)), Value((R3_74886 * 1.4)), Value((H6_74884 * 0.07)), (truthy(Jmod(num(sd_74879), 2.0)) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(92.0), Value(128.0), Value(148.0)})), Value(0.0)}; invoke(t168940, NM(82), SITE(112518), t168941, uint32_t(6)); }); });
}
} }
(void)({ const Value t168942 = B12_74876; ({ const Value t168943[] = {listed({listed({Value(((-num(w_74877)) / 2.0)), Value((num(h4_74878) * 0.3))}), listed({Value((num(w_74877) / 2.0)), Value((num(h4_74878) * 0.3))})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(1.0)}; invoke(t168942, NM(48), SITE(112519), t168943, uint32_t(3)); }); });
return undefined;
}
// campus 88148
Value w12313(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75066 = c[0]; Value w_75067 = c[1]; Value h4_75068 = c[2]; Value sd_75069 = c[3]; Value n3_75070 = c[4]; 
double H6_75072 = Jmin(num(h4_75068), 12.5); Value brick2_75073 = ({ Value t169285 = (truthy(double(i32(num(n3_75070)) & i32(1.0))) ? listed({listed({Value(158.0), Value(92.0), Value(72.0)}), listed({Value(196.0), Value(186.0), Value(166.0)})}) : listed({listed({Value(176.0), Value(124.0), Value(92.0)}), listed({Value(170.0), Value(166.0), Value(160.0)})})); element(t169285, (less(f12314(1.0, sd_75069), Value(0.6), 0) ? 0.0 : 1.0)); }); Value stone2_75074 = listed({Value(222.0), Value(214.0), Value(196.0)}); double t_75075 = Jmod((Jmod(num(n3_75070), 7.0) + 7.0), 7.0); Value what_75076 = element(({ Value t169286 = G.FACULTY_2715; element(t169286, Jmod((Jmod(std::floor((num(n3_75070) / 7.0)), 3.0) + 3.0), 3.0)); }), t_75075);
(void)({ const Value t169287 = B12_75066; ({ const Value t169288[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H6_75072), brick2_75073}; invoke(t169287, NM(82), SITE(112653), t169288, uint32_t(5)); }); });
(void)({ const Value t169289 = B12_75066; ({ const Value t169290[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), stone2_75074}; invoke(t169289, NM(82), SITE(112654), t169290, uint32_t(5)); }); });
(void)({ const Value t169291 = B12_75066; ({ const Value t169292[] = {Value((-7.2)), Value((H6_75072 - 0.5)), Value(14.4), Value(0.5), stone2_75074}; invoke(t169291, NM(82), SITE(112655), t169292, uint32_t(5)); }); });
double f3_75077 = Jmax(1.0, Jround(((H6_75072 - 1.4) / 4.4))); double hh_75078 = ((H6_75072 - 1.6) / f3_75077);
{ double i_75080 = 0.0;
for (; (i_75080 < f3_75077); (i_75080 = (i_75080 + 1.0))) {
{ double e_75081 = 0.0;
for (; (e_75081 < 5.0); (e_75081 = (e_75081 + 1.0))) {
{
if (((e_75081 == 2.0) && !truthy(i_75080))) {
continue;
}
double X_75082 = ((-6.4) + (e_75081 * 2.85)); double Y_75083 = (1.3 + (i_75080 * hh_75078));
(void)({ const Value t169295 = B12_75066; ({ const Value t169296[] = {Value((X_75082 - 0.12)), Value((Y_75083 - 0.12)), Value(1.64), Value(((hh_75078 * 0.74) + 0.24)), stone2_75074, Value(0.2)}; invoke(t169295, NM(82), SITE(112656), t169296, uint32_t(6)); }); });
(void)({ const Value t169297 = B12_75066; ({ const Value t169298[] = {Value(X_75082), Value(Y_75083), Value(1.4), Value((hh_75078 * 0.74)), ({ const Value t169299 = B12_75066; ({ const Value t169300[] = {(truthy(Jmod(e_75081, 3.0)) ? G.WARM18_2680 : G.COOL2_2681), Value(0.95), Value(0.34)}; invoke(t169299, NM(101), SITE(112657), t169300, uint32_t(3)); }); }), Value(0.5)}; invoke(t169297, NM(82), SITE(112658), t169298, uint32_t(6)); }); });
(void)({ const Value t169301 = B12_75066; ({ const Value t169302[] = {listed({listed({Value((X_75082 + 0.7)), Value(Y_75083)}), listed({Value((X_75082 + 0.7)), Value((Y_75083 + (hh_75078 * 0.74)))})}), stone2_75074, Value(0.07)}; invoke(t169301, NM(48), SITE(112659), t169302, uint32_t(3)); }); });
(void)({ const Value t169303 = B12_75066; ({ const Value t169304[] = {listed({listed({Value(X_75082), Value((Y_75083 + (hh_75078 * 0.4)))}), listed({Value((X_75082 + 1.4)), Value((Y_75083 + (hh_75078 * 0.4)))})}), stone2_75074, Value(0.06)}; invoke(t169303, NM(48), SITE(112660), t169304, uint32_t(3)); }); });
if ((!truthy(t_75075) && !truthy(i_75080))) {
{ double k_75084 = 0.0;
for (; (k_75084 < 4.0); (k_75084 = (k_75084 + 1.0))) {
(void)({ const Value t169306 = B12_75066; ({ const Value t169307[] = {Value(((X_75082 + 0.08) + (k_75084 * 0.32))), Value((Y_75083 + 0.1)), Value(0.26), Value((hh_75078 * 0.28)), ({ const Value t169308[] = {B12_75066, ({ Value t169310 = listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(84.0), Value(104.0), Value(86.0)}), listed({Value(176.0), Value(140.0), Value(74.0)}), listed({Value(80.0), Value(92.0), Value(126.0)})}); element(t169310, double(i32(({ double t169309 = k_75084; (t169309 + e_75081); })) & i32(3.0))); })}; call(G.dim_2706, undefined, t169308, uint32_t(2)); }), Value(0.0)}; invoke(t169306, NM(82), SITE(112661), t169307, uint32_t(6)); }); });
} }
}
}
} }
} }
(void)({ const Value t169311 = B12_75066; ({ const Value t169312[] = {listed({listed({Value((-2.0)), Value(3.7)}), listed({Value(0.0), Value(4.9)}), listed({Value(2.0), Value(3.7)})}), stone2_75074, Value(0.5)}; invoke(t169311, NM(245), SITE(112662), t169312, uint32_t(3)); }); });
(void)({ const Value t169313 = B12_75066; ({ const Value t169314[] = {Value((-2.0)), Value(3.3), Value(4.0), Value(0.45), stone2_75074}; invoke(t169313, NM(82), SITE(112663), t169314, uint32_t(5)); }); });
for (Walk t169315(listed({Value((-1.8)), Value((-0.8)), Value(0.6), Value(1.6)})); t169315.next();) { Value x_75085 = t169315.now();
(void)({ const Value t169316 = B12_75066; ({ const Value t169317[] = {x_75085, Value(0.3), Value(0.24), Value(3.0), stone2_75074, Value(0.3)}; invoke(t169316, NM(82), SITE(112664), t169317, uint32_t(6)); }); });
}
(void)({ const Value t169318 = B12_75066; ({ const Value t169319[] = {Value((-0.55)), Value(0.0), Value(1.1), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(0.5)}; invoke(t169318, NM(82), SITE(112665), t169319, uint32_t(6)); }); });
(void)({ const Value t169320 = B12_75066; ({ const Value t169321[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.3), stone2_75074}; invoke(t169320, NM(82), SITE(112666), t169321, uint32_t(5)); }); });
(void)({ const Value t169322 = B12_75066; ({ const Value t169323[] = {what_75076, Value(0.0), Value(3.38), Value(0.36), (truthy(get(B12_75066, NM(115), SITE(112667))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(84.0), Value(70.0), Value(58.0)}))}; invoke(t169322, NM(37), SITE(112668), t169323, uint32_t(5)); }); });
if (less(f12314(3.0, sd_75069), Value(0.5), 0)) {
{ double y_75086 = 0.0;
for (; (y_75086 < (H6_75072 * 0.8)); (void)(y_75086 = (y_75086 + 0.62))) {
(void)({ const Value t169325 = B12_75066; ({ const Value t169326[] = {Value((-7.1)), Value(y_75086), Value((1.1 + ({ double t169328 = (1.5 * num(({ const Value t169327[] = {sd_75069, Value(77.0), Value(double(i32((y_75086 * 10.0)) | i32(0.0)))}; call(G.hash_224, undefined, t169327, uint32_t(3)); }))); (t169328 * (1.0 - (y_75086 / H6_75072))); }))), Value(0.8), add(sd_75069, Value((y_75086 > 3.0))), Value(1.6)}; invoke(t169325, NM(71), SITE(112669), t169326, uint32_t(6)); }); });
} }
}
if ((t_75075 == 4.0)) {
{
(void)({ const Value t169329 = B12_75066; ({ const Value t169330[] = {Value((-2.6)), Value(H6_75072), Value(5.2), Value(0.8), stone2_75074}; invoke(t169329, NM(82), SITE(112670), t169330, uint32_t(5)); }); });
(void)({ const Value t169331 = B12_75066; ({ const Value t169332[] = {listed({listed({Value((-2.6)), Value((H6_75072 + 0.8))}), listed({Value((-2.6)), Value((H6_75072 + 3.6)), Value(0.0), Value((H6_75072 + 3.6))}), listed({Value(2.6), Value((H6_75072 + 3.6)), Value(2.6), Value((H6_75072 + 0.8))})}), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t169331, NM(245), SITE(112671), t169332, uint32_t(2)); }); });
(void)({ const Value t169333 = B12_75066; ({ const Value t169334[] = {listed({listed({Value(0.3), Value((H6_75072 + 0.8))}), listed({Value(0.4), Value((H6_75072 + 3.1))}), listed({Value(1.1), Value((H6_75072 + 2.8))}), listed({Value(1.1), Value((H6_75072 + 0.8))})}), listed({Value(40.0), Value(46.0), Value(56.0)}), Value(0.5)}; invoke(t169333, NM(245), SITE(112672), t169334, uint32_t(3)); }); });
(void)({ const Value t169335 = B12_75066; ({ const Value t169336[] = {listed({listed({Value(0.7), Value((H6_75072 + 1.4))}), listed({Value(1.9), Value((H6_75072 + 3.4))})}), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.34)}; invoke(t169335, NM(48), SITE(112673), t169336, uint32_t(3)); }); });
}
} else {
if ((t_75075 == 6.0)) {
{
(void)({ const Value t169337 = B12_75066; ({ const Value t169338[] = {listed({listed({Value((-4.0)), Value(H6_75072)}), listed({Value((-4.0)), Value((H6_75072 + 1.6))}), listed({Value(0.0), Value((H6_75072 + 2.8))}), listed({Value(4.0), Value((H6_75072 + 1.6))}), listed({Value(4.0), Value(H6_75072)})}), ({ const Value t169339 = B12_75066; ({ const Value t169340[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.6), Value(0.7)}; invoke(t169339, NM(101), SITE(112674), t169340, uint32_t(3)); }); }), Value(0.6)}; invoke(t169337, NM(245), SITE(112675), t169338, uint32_t(3)); }); });
(void)({ const Value t169341 = B12_75066; ({ const Value t169342[] = {Value((-3.6)), Value(H6_75072), Value(7.2), Value(1.4), sd_75069, Value(1.2)}; invoke(t169341, NM(71), SITE(112676), t169342, uint32_t(6)); }); });
}
} else {
(void)({ const Value t169343 = B12_75066; ({ const Value t169344[] = {Value((-7.0)), Value(H6_75072), Value(14.0), Value(0.9), sd_75069, Value(0.7)}; invoke(t169343, NM(71), SITE(112677), t169344, uint32_t(6)); }); });
}
}
return undefined;
}
// campus 88266
Value w12323(const Call& c) { (void)c;     Value r_75137 = c[0]; 
return Value((9.0 + (4.0 * num(r_75137))));
}
// span3 88864
Value w12395(const Call& c) { (void)c;     Value K_75399 = c[0]; Value z_75400 = c[1]; Value t170163 = c[2]; if (t170163.undef()) t170163 = Value(0.0); Value pad3_75401 = t170163; 
if (truthy(get(K_75399, NM(168), SITE(113154)))) {
return ({ const Value t170164 = K_75399; ({ const Value t170165[] = {z_75400, pad3_75401}; invoke(t170164, NM(168), SITE(113155), t170165, uint32_t(2)); }); });
}
double q2_75402 = ({ Value t170166 = add(z_75400, get(K_75399, NM(285), SITE(113156))); (num(t170166) / num(get(K_75399, NM(181), SITE(113157)))); }); Value c2_75403 = ({ const Value t170167 = K_75399; ({ const Value t170168[] = {get(K_75399, NM(77), SITE(113158)), z_75400}; invoke(t170167, NM(296), SITE(113159), t170168, uint32_t(2)); }); });
return listed({Value((({ Value t170169 = get(K_75399, NM(77), SITE(113160)); (num(t170169) - ((num(c2_75403) - num(get(get(K_75399, NM(82), SITE(113161)), NM(7), SITE(113162)))) * q2_75402)); }) - num(pad3_75401))), add(({ Value t170170 = get(K_75399, NM(77), SITE(113163)); add(t170170, Value(((num(get(K_75399, NM(300), SITE(113164))) - num(c2_75403)) * q2_75402))); }), pad3_75401)});
}
// door 91134
Value w12491(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75683 = c[0]; 
(void)({ const Value t170662[] = {B12_75683, G.HULL2_2820, G.DADO_2821}; call(G.base5_2819, undefined, t170662, uint32_t(3)); });
(void)({ const Value t170663 = B12_75683; ({ const Value t170664[] = {({ const Value t170665 = listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.2)}), listed({Value((-1.5)), Value(2.7), Value((-1.0)), Value(2.7)}), listed({Value(1.0), Value(2.7), Value(1.5), Value(2.7), Value(1.5), Value(2.2)}), listed({Value(1.5), Value(0.0)})}); ({ const Value t170666[] = {Value(function(w12492, "", 1, {}, 2))}; invoke(t170665, NM(16), SITE(113487), t170666, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(60.0)}), Value(0.6)}; invoke(t170663, NM(245), SITE(113488), t170664, uint32_t(3)); }); });
(void)({ const Value t170667 = B12_75683; ({ const Value t170668[] = {Value((-1.1)), Value(0.1), Value(2.2), Value(2.25), listed({Value(186.0), Value(192.0), Value(194.0)}), Value(0.6)}; invoke(t170667, NM(82), SITE(113489), t170668, uint32_t(6)); }); });
(void)({ const Value t170669 = B12_75683; ({ const Value t170670[] = {Value(0.0), Value(1.7), Value(0.32), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(0.5)}; invoke(t170669, NM(231), SITE(113490), t170670, uint32_t(5)); }); });
(void)({ const Value t170671 = B12_75683; ({ const Value t170672[] = {Value(0.0), Value(0.95), Value(0.26), null, Value(0.8)}; invoke(t170671, NM(231), SITE(113491), t170672, uint32_t(5)); }); });
(void)({ const Value t170673 = B12_75683; ({ const Value t170674[] = {listed({listed({Value((-0.26)), Value(0.95)}), listed({Value(0.26), Value(0.95)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t170673, NM(48), SITE(113492), t170674, uint32_t(3)); }); });
(void)({ const Value t170675 = B12_75683; ({ const Value t170676[] = {listed({listed({Value(0.0), Value(0.69)}), listed({Value(0.0), Value(1.21)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t170675, NM(48), SITE(113493), t170676, uint32_t(3)); }); });
for (Walk t170677(listed({Value(0.4), Value(1.2), Value(2.0)})); t170677.next();) { Value y_75685 = t170677.now();
(void)({ const Value t170678 = B12_75683; ({ const Value t170679[] = {Value((-1.36)), y_75685, Value(0.26), Value(0.22), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t170678, NM(82), SITE(113494), t170679, uint32_t(5)); }); });
}
(void)({ const Value t170680 = B12_75683; ({ const Value t170681[] = {TX(8515), Value(0.0), Value(2.95), Value(0.42), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t170680, NM(37), SITE(113495), t170681, uint32_t(5)); }); });
(void)({ const Value t170682 = B12_75683; ({ const Value t170683[] = {Value(2.5), Value(1.5), Value(0.8), Value(1.5), listed({Value(196.0), Value(62.0), Value(52.0)}), Value(0.5)}; invoke(t170682, NM(82), SITE(113496), t170683, uint32_t(6)); }); });
(void)({ const Value t170684 = B12_75683; ({ const Value t170685[] = {TX(2199), Value(2.9), Value(2.05), Value(0.38), listed({Value(240.0), Value(240.0), Value(232.0)})}; invoke(t170684, NM(37), SITE(113497), t170685, uint32_t(5)); }); });
(void)({ const Value t170686 = B12_75683; ({ const Value t170687[] = {listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(G.H3_2805)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t170686, NM(48), SITE(113498), t170687, uint32_t(3)); }); });
(void)({ const Value t170688 = B12_75683; ({ const Value t170689[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(G.H3_2805)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t170688, NM(48), SITE(113499), t170689, uint32_t(3)); }); });
{ double y_75686 = 0.3;
for (; ({ double t170691 = y_75686; (t170691 < G.H3_2805); }); (void)(y_75686 = (y_75686 + 0.34))) {
(void)({ const Value t170692 = B12_75683; ({ const Value t170693[] = {listed({listed({Value(4.4), Value(y_75686)}), listed({Value(4.9), Value(y_75686)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.05)}; invoke(t170692, NM(48), SITE(113500), t170693, uint32_t(3)); }); });
} }
(void)({ const Value t170694 = B12_75683; ({ const Value t170695[] = {Value((-5.2)), Value(1.6), Value(2.6), Value(2.2), listed({Value(236.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t170694, NM(82), SITE(113501), t170695, uint32_t(6)); }); });
{ double e_75687 = 0.0;
for (; (e_75687 < 4.0); (e_75687 = (e_75687 + 1.0))) {
(void)({ const Value t170697 = B12_75683; ({ const Value t170698[] = {Value((-5.0)), Value((3.3 - (e_75687 * 0.42))), Value((2.2 - (0.4 * double(i32(e_75687) & i32(1.0))))), Value(0.12), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.0)}; invoke(t170697, NM(82), SITE(113502), t170698, uint32_t(6)); }); });
} }
(void)({ const Value t170699[] = {B12_75683, Value(5.5), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.3)}; call(G.pipe_2822, undefined, t170699, uint32_t(4)); });
(void)({ const Value t170700[] = {B12_75683, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2818, undefined, t170700, uint32_t(2)); });
return undefined;
}
// function 91693
Value w12524(const Call& c) { (void)c;   const double k_75799 = num(c.fn->held_()[0]); const Value B12_75796 = c.fn->held_()[1];  Value q2_75800 = c[0]; 
return listed({Value((num(element(q2_75800, 0.0)) * k_75799)), Value((num(element(q2_75800, 1.0)) * k_75799)), Value(({ Value t170928 = element(q2_75800, 2.0); (num(t170928) * (k_75799 + (0.06 * num(get(B12_75796, NM(115), SITE(113607)))))); }))});
}
// function 92297
Value w12561(const Call& c) { (void)c;   const double v_76094 = num(c.fn->held_()[0]);  Value q2_76095 = c[0]; 
return Value((num(q2_76095) * v_76094));
}
// g 93372
Value f12638(Value X__76551, Value K_76531, Value q2_76532) { 
return ({ const Value t173082 = K_76531; ({ const Value t173083[] = {(less(get(q2_76532, NM(108), SITE(114884)), Value(52.0), 0) ? ({ const Value t173084 = get(K_76531, NM(119), SITE(114879)); ({ const Value t173085[] = {X__76551}; invoke(t173084, NM(40), SITE(114880), t173085, uint32_t(1)); }); }) : ({ const Value t173086 = get(K_76531, NM(78), SITE(114881)); ({ const Value t173087[] = {X__76551, get(q2_76532, NM(108), SITE(114882))}; invoke(t173086, NM(53), SITE(114883), t173087, uint32_t(2)); }); })), get(q2_76532, NM(108), SITE(114885))}; invoke(t173082, NM(297), SITE(114886), t173083, uint32_t(2)); }); });
}
// footprints 93413
Value w12644(const Call& c) { Globals& G = *now_; (void)c;     Value K_76577 = c[0]; Value q2_76578 = c[1]; Value T4_76579 = c[2]; 
const Value t173153 = K_76577; needObject(t173153); Value c2_76580 = get(t173153, NM(128), SITE(114937)); Value ink_76581 = ({ const Value t173154 = K_76577; ({ const Value t173155[] = {G.BLACK19_2888, Value((0.34 + (0.2 * num(get(get(K_76577, NM(171), SITE(114938)), NM(263), SITE(114939))))))}; invoke(t173154, NM(233), SITE(114940), t173155, uint32_t(2)); }); }); Value rim4_76582 = ({ const Value t173156 = K_76577; ({ const Value t173157[] = {G.WHITE22_2887, Value((0.1 + (0.1 * num(get(get(K_76577, NM(171), SITE(114941)), NM(263), SITE(114942))))))}; invoke(t173156, NM(233), SITE(114943), t173157, uint32_t(2)); }); });
{ double e_76583 = 0.0;
for (; (e_76583 < 17.0); (e_76583 = (e_76583 + 1.0))) {
{
double X_76584 = ({ double t173160 = ({ double t173159 = (num(get(q2_76578, NM(77), SITE(114944))) - 8.0); (t173159 + (e_76583 * 1.12)); }); (t173160 + (truthy(double(i32(e_76583) & i32(1.0))) ? 0.05 : (-0.04))); }); Value z_76585 = ({ Value t173162 = ({ Value t173161 = get(q2_76578, NM(108), SITE(114945)); add(t173161, Value((truthy(double(i32(e_76583) & i32(1.0))) ? 0.15 : (-0.15)))); }); add(t173162, Value((0.12 * std::sin((e_76583 * 0.7))))); }); Value y_76586 = ({ const Value t173163 = K_76577; ({ const Value t173164[] = {({ const Value t173165 = get(K_76577, NM(119), SITE(114946)); ({ const Value t173166[] = {Value(X_76584)}; invoke(t173165, NM(40), SITE(114947), t173166, uint32_t(1)); }); }), z_76585}; invoke(t173163, NM(297), SITE(114948), t173164, uint32_t(2)); }); }); double m3_76587 = ({ Value t173167 = get(K_76577, NM(181), SITE(114949)); (num(t173167) / num(add(z_76585, get(K_76577, NM(285), SITE(114950))))); }); Value x_76588 = ({ const Value t173168 = K_76577; ({ const Value t173169[] = {Value(X_76584), z_76585}; invoke(t173168, NM(296), SITE(114951), t173169, uint32_t(2)); }); }); double L3_76589 = (0.36 * m3_76587); double h4_76590 = Jmax(1.0, ((0.15 * m3_76587) * 0.42));
(void)({ const Value t173170 = rim4_76582; set(c2_76580, NM(25), t173170, SITE(114952)); t173170; });
(void)({ const Value t173171 = c2_76580; invoke(t173171, NM(159), SITE(114953), nullptr, uint32_t(0)); });
(void)({ const Value t173172 = c2_76580; ({ const Value t173173[] = {x_76588, add(y_76586, Value((h4_76590 * 0.28))), Value((L3_76589 * 0.54)), Value((h4_76590 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t173172, NM(160), SITE(114954), t173173, uint32_t(7)); }); });
(void)({ const Value t173174 = c2_76580; invoke(t173174, NM(161), SITE(114955), nullptr, uint32_t(0)); });
(void)({ const Value t173175 = ink_76581; set(c2_76580, NM(25), t173175, SITE(114956)); t173175; });
(void)({ const Value t173176 = c2_76580; invoke(t173176, NM(159), SITE(114957), nullptr, uint32_t(0)); });
(void)({ const Value t173177 = c2_76580; ({ const Value t173178[] = {add(x_76588, Value((L3_76589 * 0.14))), y_76586, Value((L3_76589 * 0.36)), Value((h4_76590 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t173177, NM(160), SITE(114958), t173178, uint32_t(7)); }); });
(void)({ const Value t173179 = c2_76580; invoke(t173179, NM(161), SITE(114959), nullptr, uint32_t(0)); });
(void)({ const Value t173180 = c2_76580; invoke(t173180, NM(159), SITE(114960), nullptr, uint32_t(0)); });
(void)({ const Value t173181 = c2_76580; ({ const Value t173182[] = {Value((num(x_76588) - (L3_76589 * 0.32))), y_76586, Value((L3_76589 * 0.18)), Value((h4_76590 * 0.42)), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t173181, NM(160), SITE(114961), t173182, uint32_t(7)); }); });
(void)({ const Value t173183 = c2_76580; invoke(t173183, NM(161), SITE(114962), nullptr, uint32_t(0)); });
if ((L3_76589 > 13.0)) {
{
(void)({ const Value t173184 = rim4_76582; set(c2_76580, NM(158), t173184, SITE(114963)); t173184; });
(void)({ const double t173185 = Jmax(0.6, (L3_76589 * 0.03)); set(c2_76580, NM(162), Value(t173185), SITE(114964)); t173185; });
(void)({ const Value t173186 = c2_76580; invoke(t173186, NM(159), SITE(114965), nullptr, uint32_t(0)); });
{ double r_76591 = (-1.0);
for (; (r_76591 < 4.0); (r_76591 = (r_76591 + 1.0))) {
{
Value u_76592 = add(x_76588, Value((L3_76589 * (0.02 + (r_76591 * 0.1)))));
(void)({ const Value t173188 = c2_76580; ({ const Value t173189[] = {u_76592, Value((num(y_76586) - (h4_76590 * 0.34)))}; invoke(t173188, NM(166), SITE(114966), t173189, uint32_t(2)); }); });
(void)({ const Value t173190 = c2_76580; ({ const Value t173191[] = {u_76592, add(y_76586, Value((h4_76590 * 0.34)))}; invoke(t173190, NM(165), SITE(114967), t173191, uint32_t(2)); }); });
}
} }
(void)({ const Value t173192 = c2_76580; invoke(t173192, NM(163), SITE(114968), nullptr, uint32_t(0)); });
}
}
}
} }
if (less(({ const Value t173193 = q2_76578; ({ const Value t173194[] = {Value(1.0)}; invoke(t173193, NM(126), SITE(114969), t173194, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t173195[] = {K_76577, add(get(q2_76578, NM(77), SITE(114970)), Value(12.0)), get(q2_76578, NM(108), SITE(114971)), made(SHAPE(1288), {Value(1.0), (less(({ const Value t173196 = q2_76578; ({ const Value t173197[] = {Value(2.0)}; invoke(t173196, NM(126), SITE(114972), t173197, uint32_t(1)); }); }), Value(0.5), 0) ? TX(959) : ({ 0.0; undefined; }))})}; call(G.who_2907, undefined, t173195, uint32_t(4)); });
}
(void)({ T4_76579; undefined; });
return undefined;
}
// function 94046
Value w12712(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76835 = c.fn->held_()[0]; const Value a2_76836 = c.fn->held_()[1]; const Value b_76837 = c.fn->held_()[2]; const Value w_76838 = c.fn->held_()[3]; const Value h4_76839 = c.fn->held_()[4]; const Value K_76834 = c.fn->held_()[5]; const Value q2_76841 = c.fn->held_()[6]; const Value on13_76844 = c.fn->held_()[7]; const Value o_76842 = c.fn->held_()[8];   
return ({ const Value t173694 = P14_76835; ({ const Value t173695[] = {a2_76836, b_76837, w_76838, h4_76839, ({ const Value t173696[] = {K_76834, q2_76841, on13_76844}; call(G.lit5_2964, undefined, t173696, uint32_t(3)); }), ({ const Value t173697 = get(o_76842, NM(48), SITE(115248)); !t173697.none() ? t173697 : Value(less(get(P14_76835, NM(235), SITE(115249)), Value(6.0), 1)); })}; invoke(t173694, NM(82), SITE(115250), t173695, uint32_t(6)); }); });
}
// post2 94118
Value f12722(double d_76940, Value P210_76938, Value x_76927, double s2_76934, double w_76935, double y_76937, Value col_76932) { 
return ({ const Value t173866 = P210_76938; ({ const Value t173867[] = {listed({listed({Value((num(add(x_76927, Value((d_76940 * s2_76934)))) - w_76935)), Value(0.0)}), listed({Value((num(add(x_76927, Value(((d_76940 * s2_76934) * 0.95)))) - (w_76935 * 0.84))), Value(y_76937)}), listed({add(add(x_76927, Value(((d_76940 * s2_76934) * 0.95))), Value((w_76935 * 0.84))), Value(y_76937)}), listed({add(add(x_76927, Value((d_76940 * s2_76934))), Value(w_76935)), Value(0.0)})}), col_76932}; invoke(t173866, NM(245), SITE(115336), t173867, uint32_t(2)); }); });
}
// whole 94820
Value w12770(const Call& c) { Globals& G = *now_; (void)c;     Value n3_77211 = c[0]; Value f3_77212 = c[1]; Value K_77213 = c[2]; Value P14_77214 = c[3]; Value a2_77215 = c[4]; Value w_77216 = c[5]; Value s2_77217 = c[6]; Value X_77218 = c[7]; Value o_77219 = restArgs(c, 8); 
return ({ const Value t174355[] = {K_77213, glue({n3_77211, s2_77217, TX(115), Value(Jround(num(add(X_77218, a2_77215))))}), ({ const Value t174356 = P14_77214; ({ const Value t174357[] = {Value(0.0)}; invoke(t174356, NM(83), SITE(115527), t174357, uint32_t(1)); }); }), ({ const Value t174358 = P14_77214; ({ const Value t174359[] = {Value(0.0)}; invoke(t174358, NM(241), SITE(115528), t174359, uint32_t(1)); }); }), get(P14_77214, NM(235), SITE(115529)), listed({Value((num(a2_77215) - 5.0)), Value(90.0), add(add(a2_77215, w_77216), Value(5.0)), Value(2.0)}), Value(function(w12771, "", 2, {f3_77212, a2_77215, w_77216, s2_77217, X_77218, o_77219}, 2)), Value(function(w12772, "", 1, {P14_77214}, 2))}; call(G.kept4_1681, undefined, t174355, uint32_t(8)); });
}
// side3 94827
Value w12775(const Call& c) { Globals& G = *now_; (void)c;     Value K_77228 = c[0]; Value P14_77229 = c[1]; Value X_77230 = c[2]; Value a2_77231 = c[3]; Value w_77232 = c[4]; Value top2_77233 = c[5]; Value Z6_77234 = c[6]; Value D9_77235 = c[7]; Value col_77236 = c[8]; Value t174369 = c[9]; if (t174369.undef()) t174369 = Value(0.0); Value y02_77237 = t174369; 
if (!equal(get(G.NOTE_3022, NM(988), SITE(115536)), K_77228)) {
(void)(G.NOTE_3022 = made(SHAPE(1899), {K_77228, get(K_77228, NM(119), SITE(115537)), Value(array())}));
}
if ((!truthy(y02_77237) && less(top2_77233, Value(6.0), 1))) {
(void)({ const Value t174370 = get(G.NOTE_3022, NM(183), SITE(115538)); ({ const Value t174371[] = {listed({add(X_77230, a2_77231), w_77232, top2_77233, Z6_77234})}; invoke(t174370, NM(2), SITE(115539), t174371, uint32_t(1)); }); });
}
if (truthy(get(get(K_77228, NM(121), SITE(115540)), NM(1342), SITE(115541)))) {
return undefined;
}
const Value t174372 = K_77228; needObject(t174372); Value c2_77238 = get(t174372, NM(128), SITE(115542)); Value mid5_77239 = get(K_77228, NM(77), SITE(115543)); Value l_77240 = (less(add(add(X_77230, a2_77231), w_77232), mid5_77239, 0) ? add(a2_77231, w_77232) : (less(add(X_77230, a2_77231), mid5_77239, 1) ? a2_77231 : null));
if (equal(l_77240, null)) {
return undefined;
}
Value x12_77241 = ({ const Value t174373 = P14_77229; ({ const Value t174374[] = {l_77240}; invoke(t174373, NM(83), SITE(115544), t174374, uint32_t(1)); }); }); Value x2_77242 = ({ const Value t174375 = K_77228; ({ const Value t174376[] = {add(X_77230, l_77240), add(Z6_77234, D9_77235)}; invoke(t174375, NM(296), SITE(115545), t174376, uint32_t(2)); }); }); double k_77243 = ({ Value t174378 = add(Z6_77234, get(K_77228, NM(285), SITE(115546))); (num(t174378) / num(({ Value t174377 = add(Z6_77234, D9_77235); add(t174377, get(K_77228, NM(285), SITE(115547))); }))); }); Value hz_77244 = get(K_77228, NM(612), SITE(115548)); const Value t174379 = listOf(f12776(top2_77233, P14_77229, hz_77244, k_77243)); Value t1_77246 = element(t174379, 0.0); Value t2_77247 = element(t174379, 1.0); const Value t174380 = listOf(f12776(y02_77237, P14_77229, hz_77244, k_77243)); Value b1_77248 = element(t174380, 0.0); Value b2_77249 = element(t174380, 1.0);
if ((std::fabs((num(x2_77242) - num(x12_77241))) < 0.8)) {
return undefined;
}
(void)({ const Value t174381 = c2_77238; invoke(t174381, NM(159), SITE(115549), nullptr, uint32_t(0)); });
(void)({ const Value t174382 = c2_77238; ({ const Value t174383[] = {x12_77241, t1_77246}; invoke(t174382, NM(166), SITE(115550), t174383, uint32_t(2)); }); });
(void)({ const Value t174384 = c2_77238; ({ const Value t174385[] = {x2_77242, t2_77247}; invoke(t174384, NM(165), SITE(115551), t174385, uint32_t(2)); }); });
(void)({ const Value t174386 = c2_77238; ({ const Value t174387[] = {x2_77242, b2_77249}; invoke(t174386, NM(165), SITE(115552), t174387, uint32_t(2)); }); });
(void)({ const Value t174388 = c2_77238; ({ const Value t174389[] = {x12_77241, b1_77248}; invoke(t174388, NM(165), SITE(115553), t174389, uint32_t(2)); }); });
(void)({ const Value t174390 = c2_77238; invoke(t174390, NM(164), SITE(115554), nullptr, uint32_t(0)); });
(void)({ const Value t174391 = col_77236; set(c2_77238, NM(25), t174391, SITE(115555)); t174391; });
(void)({ const Value t174392 = c2_77238; invoke(t174392, NM(161), SITE(115556), nullptr, uint32_t(0)); });
return undefined;
}
// farmhouse 97075
Value w12847(const Call& c) { Globals& G = *now_; (void)c;     Value K_77651 = c[0]; Value i_77652 = c[1]; Value T4_77653 = c[2]; 
(void)({ Value t175080 = ({ const Value t175079[] = {K_77651, T4_77653}; call(G.at6_3069, undefined, t175079, uint32_t(2)); }); f3613(K_77651, t175080, 0.0, get(i_77652, NM(106), SITE(115877)), undefined); });
if (less(({ const Value t175081 = T4_77653; ({ const Value t175082[] = {Value(1.0)}; invoke(t175081, NM(126), SITE(115878), t175082, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t175083[] = {K_77651, Value((num(get(i_77652, NM(77), SITE(115879))) - 9.0)), Value((num(get(i_77652, NM(108), SITE(115880))) - 3.0)), (less(({ const Value t175084 = T4_77653; ({ const Value t175085[] = {Value(2.0)}; invoke(t175084, NM(126), SITE(115881), t175085, uint32_t(1)); }); }), Value(0.6), 0) ? TX(2346) : TX(2252)), Value(1.0), get(i_77652, NM(106), SITE(115882))}; call(G.park3_3072, undefined, t175083, uint32_t(6)); });
}
return undefined;
}
// mat5 99382
Value f13080(Value q2_79226, Value K_79217, Value T4_79220) { 
return ({ const Value t179663 = K_79217; ({ const Value t179664[] = {({ const Value t179665 = T4_79220; ({ const Value t179666[] = {q2_79226}; invoke(t179665, NM(633), SITE(118389), t179666, uint32_t(1)); }); })}; invoke(t179663, NM(233), SITE(118390), t179664, uint32_t(1)); }); });
}
// draw 99587
Value w13088(const Call& c) { (void)c;     Value K_79249 = c[0]; 
(void)f3561(K_79249);
(void)f3531(K_79249, Value(true));
(void)f3537(K_79249);
return undefined;
}
// night8 99600
Value w13092(const Call& c) { (void)c;     Value e_79252 = c[0]; 
return Value(less(get(e_79252, NM(203), SITE(118407)), Value(0.6), 1));
}
// function 100770
Value w13193(const Call& c) { (void)c;   const Value id_79657 = c.fn->held_()[0]; const Value v_79658 = c.fn->held_()[1];   
return made(SHAPE(334), {id_79657, v_79658});
}
// end 101463
double f13231(Value X_79802, Value l_79795) { 
return ({ Value t180662 = get(l_79795, NM(345), SITE(119085)); (num(t180662) - std::fabs((num(X_79802) - num(get(l_79795, NM(77), SITE(119086)))))); });
}
// place9 101565
Value f13246(double X_79911, Value h4_79902, Value l_79901, double end_79907, Value T4_79896, Value o_79906, Value E2_79897) { Globals& G = *now_; 
double k_79912 = std::floor((X_79911 / 100.0)); Value H6_79913 = ({ const Value t180722 = h4_79902; ({ const Value t180723[] = {Value(k_79912)}; invoke(t180722, NM(176), SITE(119165), t180723, uint32_t(1)); }); });
if ((!truthy(H6_79913) || (std::fabs((X_79911 - num(get(l_79901, NM(77), SITE(119166))))) > end_79907))) {
return null;
}
double u_79914 = ((X_79911 - (k_79912 * 100.0)) / G.PACE2_3239); double i_79915 = Jmin((num(lengthOf(H6_79913, SITE(119167))) - 2.0), std::floor(u_79914)); Value p_79916 = ({ const Value t180724 = T4_79896; ({ const Value t180725[] = {Value(X_79911), Value(object())}; invoke(t180724, NM(53), SITE(119168), t180725, uint32_t(2)); }); }); Value b_79917 = ({ const Value t180726[] = {({ Obj* t180727 = object(2); copyInto(t180727, p_79916); copyInto(t180727, ({ const Value t180728 = T4_79896; ({ const Value t180729[] = {Value(X_79911), Value(object())}; invoke(t180728, NM(981), SITE(119169), t180729, uint32_t(2)); }); })); Value{t180727}; }), o_79906}; call(G.bow2_3190, undefined, t180726, uint32_t(2)); });
return listed({Value(({ Value t180731 = ({ Value t180730 = get(p_79916, NM(7), SITE(119170)); add(t180730, Value((std::cos(num(get(p_79916, NM(95), SITE(119171)))) * num(b_79917)))); }); (num(t180731) - num(element(E2_79897, 0.0))); })), Value(({ Value t180733 = add(({ const Value t180732[] = {element(H6_79913, i_79915), element(H6_79913, (i_79915 + 1.0)), Value((u_79914 - i_79915))}; call(G.mix3_221, undefined, t180732, uint32_t(3)); }), Value(0.16)); (num(t180733) - num(element(E2_79897, 1.0))); })), Value(({ Value t180735 = ({ Value t180734 = get(p_79916, NM(108), SITE(119172)); add(t180734, Value((std::sin(num(get(p_79916, NM(95), SITE(119173)))) * num(b_79917)))); }); (num(t180735) - num(element(E2_79897, 2.0))); }))});
}
// h4 102477
Value f13278(Value v_80110) { Globals& G = *now_; 
return ({ const Value t180913 = element(G.HUE3_3294, v_80110); truthy(t180913) ? t180913 : get(G.HUE3_3294, NM(1684), SITE(119270)); });
}
// a2 103716
Value f13400(double i_80916) { 
return listed({Value(std::sin(((i_80916 * M_PI) / 8.0))), Value(std::cos(((i_80916 * M_PI) / 8.0)))});
}
// build 104487
Value w13442(const Call& c) { Globals& G = *now_; (void)c;     Value K_81168 = c[0]; Value X_81169 = c[1]; Value near13_81170 = c[2]; Value s2_81171 = c[3]; 
Value n3_81172 = get(K_81168, NM(115), SITE(120584)); Value shell5_81173 = listed({Value(176.0), Value(178.0), Value(180.0)});
if (less(near13_81170, Value(0.3), 1)) {
{
(void)({ const Value t183585 = K_81168; ({ const Value t183586[] = {add(X_81169, Value(12.0)), Value(3.0)}; invoke(t183585, NM(53), SITE(120585), t183586, uint32_t(2)); }); });
(void)({ const Value t183587 = K_81168; ({ const Value t183588[] = {Value((num(X_81169) - 4.0)), add(X_81169, Value(30.0)), Value(3.0), Value(8.0), Value((-0.3)), Value(1.3), shell5_81173}; invoke(t183587, NM(82), SITE(120586), t183588, uint32_t(7)); }); });
(void)({ const Value t183589 = K_81168; ({ const Value t183590[] = {Value((num(X_81169) - 4.0)), add(X_81169, Value(30.0)), Value(1.3), Value(1.42), Value(2.95), listed({Value(196.0), Value(140.0), Value(72.0)})}; invoke(t183589, NM(341), SITE(120587), t183590, uint32_t(6)); }); });
(void)({ const Value t183591 = K_81168; ({ const Value t183592[] = {Value((num(X_81169) - 4.0)), add(X_81169, Value(30.0)), Value(1.4), Value(4.4), Value(7.4), listed({Value(92.0), Value(94.0), Value(98.0)})}; invoke(t183591, NM(341), SITE(120588), t183592, uint32_t(6)); }); });
(void)({ const Value t183593 = K_81168; ({ const Value t183594[] = {Value((num(X_81169) - 4.0)), add(X_81169, Value(30.0)), Value(4.15), Value(4.25), Value(7.2), get(G.C2_3305, NM(906), SITE(120589)), Value(2.0)}; invoke(t183593, NM(341), SITE(120590), t183594, uint32_t(7)); }); });
(void)({ const Value t183595 = K_81168; ({ const Value t183596[] = {Value((num(X_81169) - 4.0)), add(X_81169, Value(30.0)), Value(3.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t183597[] = {shell5_81173, Value(1.05)}; call(G.dim6_3304, undefined, t183597, uint32_t(2)); })}; invoke(t183595, NM(418), SITE(120591), t183596, uint32_t(7)); }); });
(void)({ const Value t183598 = K_81168; ({ const Value t183599[] = {Value((num(X_81169) - 4.0)), add(X_81169, Value(30.0)), Value(8.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t183600[] = {shell5_81173, Value(0.82)}; call(G.dim6_3304, undefined, t183600, uint32_t(2)); })}; invoke(t183598, NM(418), SITE(120592), t183599, uint32_t(7)); }); });
(void)({ const Value t183601 = K_81168; ({ const Value t183602[] = {Value((num(X_81169) - 4.0)), add(X_81169, Value(30.0)), Value(4.1), Value(4.35), Value(2.95), shell5_81173}; invoke(t183601, NM(341), SITE(120593), t183602, uint32_t(6)); }); });
(void)({ const Value t183603 = near13_81170; set(K_81168, NM(524), t183603, SITE(120594)); t183603; });
{ double r_81174 = 0.0;
for (; (r_81174 < 2.0); (r_81174 = (r_81174 + 1.0))) {
(void)({ const Value t183605 = K_81168; ({ const Value t183606[] = {Value((num(X_81169) - 3.6)), add(X_81169, Value(29.6)), Value((5.6 - (r_81174 * 1.4))), Value((1.75 - (r_81174 * 0.45)))}; invoke(t183605, NM(3104), SITE(120595), t183606, uint32_t(4)); }); });
} }
(void)({ const double t183607 = 1.0; set(K_81168, NM(524), Value(t183607), SITE(120596)); t183607; });
{ double i_81175 = 0.0;
for (; (i_81175 < 9.0); (i_81175 = (i_81175 + 1.0))) {
{
double a2_81176 = ({ double t183609 = (num(X_81169) - 4.0); (t183609 + (i_81175 * 4.25)); });
(void)({ const Value t183610 = K_81168; ({ const Value t183611[] = {Value((a2_81176 - 0.1)), Value((a2_81176 + 0.1)), Value(2.85), Value(3.0), Value(1.3), Value(4.3), shell5_81173}; invoke(t183610, NM(82), SITE(120597), t183611, uint32_t(7)); }); });
}
} }
(void)({ const Value t183612 = get(K_81168, NM(258), SITE(120598)); ({ const Value t183613[] = {made(SHAPE(1942), {add(X_81169, Value(13.0)), Value(3.0), Value(3.8), Value(5.0), listed({Value(0.94), Value(0.97), Value(1.0)}), Value(0.3), Value(2.0), Value(1.0)})}; invoke(t183612, NM(2), SITE(120599), t183613, uint32_t(1)); }); });
}
} else {
if (({ double t183614 = Jmod((Jmod(num(n3_81172), 4.0) + 4.0), 4.0); (t183614 == (less(s2_81171, Value(0.0), 0) ? 1.0 : 3.0)); })) {
{
(void)({ const Value t183615 = K_81168; ({ const Value t183616[] = {add(X_81169, Value(8.0)), Value(14.0)}; invoke(t183615, NM(53), SITE(120600), t183616, uint32_t(2)); }); });
(void)({ const Value t183617 = K_81168; ({ const Value t183618[] = {add(X_81169, Value(8.0)), Value(14.0), Value(0.0), Value(3.4), Value(0.5), shell5_81173}; invoke(t183617, NM(460), SITE(120601), t183618, uint32_t(6)); }); });
{ double i_81177 = 0.0;
for (; (i_81177 < 6.0); (i_81177 = (i_81177 + 1.0))) {
{
double t_81178 = (((i_81177 / 6.0) * M_PI) * 2.0); double u_81179 = (t_81178 + (M_PI / 3.0));
(void)({ const Value t183620 = K_81168; ({ const Value t183621[] = {listed({listed({add(add(X_81169, Value(8.0)), Value((3.0 * std::cos(t_81178)))), Value((5.0 + (3.0 * std::sin(t_81178)))), Value((13.0 - 0.4))}), listed({add(add(X_81169, Value(8.0)), Value((3.0 * std::cos(u_81179)))), Value((5.0 + (3.0 * std::sin(u_81179)))), Value((13.0 - 0.4))}), listed({add(X_81169, Value(8.0)), Value(5.0), Value(14.0)}), listed({add(X_81169, Value(8.0)), Value(5.0), Value(14.0)})}), ({ const Value t183622[] = {listed({Value(204.0), Value(204.0), Value(200.0)}), Value((0.8 + (0.05 * i_81177)))}; call(G.dim6_3304, undefined, t183622, uint32_t(2)); })}; invoke(t183620, NM(644), SITE(120602), t183621, uint32_t(2)); }); });
}
} }
(void)({ const Value t183623 = K_81168; ({ const Value t183624[] = {add(X_81169, Value(8.0)), Value(5.0), Value(13.8), add(X_81169, Value(8.1)), Value(5.0), Value(11.0), Value(0.1), get(G.C2_3305, NM(1698), SITE(120603))}; invoke(t183623, NM(576), SITE(120604), t183624, uint32_t(8)); }); });
}
} else {
if ((Jmod(num(n3_81172), 4.0) == 2.0)) {
{
{ double i_81180 = 0.0;
for (; (i_81180 < 3.0); (i_81180 = (i_81180 + 1.0))) {
{
(void)({ const Value t183626 = K_81168; ({ const Value t183627[] = {({ Value t183628 = add(X_81169, Value(4.0)); add(t183628, Value((i_81180 * 7.0))); }), Value(13.0)}; invoke(t183626, NM(53), SITE(120605), t183627, uint32_t(2)); }); });
(void)({ const Value t183629 = K_81168; ({ const Value t183630[] = {({ Value t183631 = add(X_81169, Value(4.0)); add(t183631, Value((i_81180 * 7.0))); }), Value(14.0), Value(0.0), Value(1.6), Value(0.16), get(G.C2_3305, NM(1698), SITE(120606))}; invoke(t183629, NM(460), SITE(120607), t183630, uint32_t(6)); }); });
(void)({ const Value t183632 = K_81168; ({ const Value t183633[] = {({ Value t183634 = add(X_81169, Value(1.2)); add(t183634, Value((i_81180 * 7.0))); }), ({ Value t183635 = add(X_81169, Value(6.8)); add(t183635, Value((i_81180 * 7.0))); }), Value(12.4), Value(15.6), Value(0.8), Value(3.4), listed({Value(44.0), Value(56.0), Value(84.0)})}; invoke(t183632, NM(418), SITE(120608), t183633, uint32_t(7)); }); });
{ double j_81181 = 1.0;
for (; (j_81181 < 4.0); (j_81181 = (j_81181 + 1.0))) {
(void)({ const Value t183637 = K_81168; ({ const Value t183638[] = {({ Value t183640 = ({ Value t183639 = add(X_81169, Value(1.2)); add(t183639, Value((i_81180 * 7.0))); }); add(t183640, Value((j_81181 * 1.4))); }), Value(0.82), Value(12.38), ({ Value t183642 = ({ Value t183641 = add(X_81169, Value(1.24)); add(t183641, Value((i_81180 * 7.0))); }); add(t183642, Value((j_81181 * 1.4))); }), Value(3.42), Value(15.58), Value(0.03), listed({Value(126.0), Value(136.0), Value(150.0)})}; invoke(t183637, NM(576), SITE(120609), t183638, uint32_t(8)); }); });
} }
}
} }
}
}
}
}
if ((Jmod(num(n3_81172), 2.0) == 0.0)) {
(void)({ const Value t183643 = K_81168; ({ const Value t183644[] = {Value((num(X_81169) - 2.5)), Value(1.6), Value(9.0), made(SHAPE(570), {listed({Value(0.94), Value(0.97), Value(1.0)})})}; invoke(t183643, NM(894), SITE(120610), t183644, uint32_t(4)); }); });
}
return undefined;
}
// function 106172
Value w13608(const Call& c) { (void)c;     Value f3_82008 = c[0]; 
return get(f3_82008, NM(1677), SITE(121511));
}
// function 106308
Value w13643(const Call& c) { (void)c;     Value x_82200 = c[0]; Value y_82201 = c[1]; 
return Value((num(x_82200) - num(y_82201)));
}
// function 106428
Value w13679(const Call& c) { (void)c;   const Value o_82357 = c.fn->held_()[0]; const double e_82361 = num(c.fn->held_()[1]);  Value f3_82372 = c[0]; 
return add(({ const Value t185506[] = {f3_82372}; call(o_82357, undefined, t185506, uint32_t(1)); }), Value(e_82361));
}
// function 106444
Value w13688(const Call& c) { (void)c;   const Value o_82392 = c.fn->held_()[0];  Value f3_82402 = c[0]; 
return add(({ const Value t185539[] = {f3_82402}; call(o_82392, undefined, t185539, uint32_t(1)); }), Value(0.7));
}
// function 106488
Value w13712(const Call& c) { (void)c;   const Value o_82468 = c.fn->held_()[0]; const Value x_82474 = c.fn->held_()[1];  Value f3_82476 = c[0]; 
return add(add(({ const Value t185604[] = {f3_82476}; call(o_82468, undefined, t185604, uint32_t(1)); }), x_82474), Value(0.06));
}
// P14 106529
Value f13721(double e_82551, double r_82552, Value pt_82547, Value f3_82548, Value o_82549, Value wd_82541) { 
Value p_82553 = ({ const Value t185685[] = {f3_82548, add(o_82549, Value(((std::sin(e_82551) * r_82552) * 34.0))), Value((-0.18))}; call(pt_82547, undefined, t185685, uint32_t(3)); }); double d_82554 = (((std::cos(e_82551) * r_82552) * num(wd_82541)) * 0.8);
return listed({({ Value t185686 = element(p_82553, 0.0); add(t185686, Value((num(get(f3_82548, NM(115), SITE(121911))) * d_82554))); }), element(p_82553, 1.0), Value(({ Value t185687 = element(p_82553, 2.0); (num(t185687) - (num(get(f3_82548, NM(128), SITE(121912))) * d_82554)); }))});
}
// function 106876
Value w13765(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_82774 = c.fn->held_()[0];  Value q2_82793 = c[0]; 
return Value(({ double t186131 = std::fabs((num(get(q2_82793, NM(77), SITE(122377))) - num(s2_82774))); less(Value(t186131), add(get(G.STOP_672, NM(100), SITE(122378)), Value(20.0)), 0); }));
}
// constructor 106900
Value w13770(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value M7_82812 = c[0]; Value id_82813 = c[1]; Value q2_82814 = c[2]; 
(void)({ const Value t186145[] = {M7_82812, id_82813, q2_82814}; superCall(self, c.fn, t186145, uint32_t(3), fresh); });
(void)({ const double t186146 = (G.SHEET_3379 / 2.0); set(self, NM(3148), Value(t186146), SITE(122393)); t186146; });
return self;
}
// ccw 107399
Value w13805(const Call& c) { Globals& G = *now_; (void)c;     Value p_82979 = c[0]; 
return (less(({ const Value t186351[] = {p_82979}; call(G.area4_3402, undefined, t186351, uint32_t(1)); }), Value(0.0), 0) ? ({ const Value t186350 = ({ const Value t186349 = p_82979; invoke(t186349, NM(211), SITE(122564), nullptr, uint32_t(0)); }); invoke(t186350, NM(201), SITE(122565), nullptr, uint32_t(0)); }) : p_82979);
}
// roam 108354
Value w13853(const Call& c) { Globals& G = *now_; (void)c;      
return G.roam2_6640;
}
// lot 110687
Value w13976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83598 = c[0]; Value z_83599 = c[1]; Value side7_83600 = c[2]; 
Value sd_83601 = add(get(get(self, NM(4), SITE(123613)), NM(106), SITE(123614)), side7_83600); double i_83602 = std::floor((num(X_83598) / 64.0)); Value n3_83603 = ({ const Value t187753[] = {z_83599}; call(G.rowOf2_3203, undefined, t187753, uint32_t(1)); }); Value r_83604 = ({ const Value t187754[] = {sd_83601, Value(91.0), Value(i_83602), n3_83603}; call(G.hash_224, undefined, t187754, uint32_t(4)); }); double k_83605 = (0.96 + (0.08 * num(({ const Value t187755[] = {sd_83601, Value(92.0), Value(std::floor((num(X_83598) / 16.0))), n3_83603}; call(G.hash_224, undefined, t187755, uint32_t(4)); }))));
return ({ const Value t187756 = (((num(X_83598) - (i_83602 * 64.0)) < 11.0) ? listed({Value(104.0), Value(105.0), Value(106.0)}) : ((less(r_83604, Value(0.16), 0) && less(z_83599, Value(62.0), 1)) ? listed({Value(98.0), Value(116.0), Value(80.0)}) : (less(r_83604, Value(0.5), 0) ? listed({Value(146.0), Value(144.0), Value(138.0)}) : (less(r_83604, Value(0.78), 0) ? listed({Value(132.0), Value(132.0), Value(130.0)}) : listed({Value(156.0), Value(150.0), Value(142.0)}))))); ({ const Value t187757[] = {Value(function(w13977, "", 1, {Value(k_83605)}, 2))}; invoke(t187756, NM(16), SITE(123615), t187757, uint32_t(1)); }); });
}
// stopAt 110703
Value f13990(Value s2_83667, Value stops2_83641) { 
return ({ const Value t188172 = stops2_83641; ({ const Value t188173[] = {Value(function(w13991, "", 1, {s2_83667}, 2))}; invoke(t188172, NM(355), SITE(124025), t188173, uint32_t(1)); }); });
}
// function 110998
Value w14053(const Call& c) { (void)c;     Value i_83903 = c[0]; 
return Value(equal(get(i_83903, NM(56), SITE(124319)), TX(56)));
}
// signal 111176
Value w14084(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_84086 = c[0]; Value i_84087 = c[1]; Value at14_84088 = c[2]; Value out10_84089 = c[3]; 
Value p_84090 = ({ const Value t188778 = self; ({ const Value t188779[] = {Value((num(get(i_84087, NM(77), SITE(124567))) - 1.0)), out10_84089}; invoke(t188778, NM(173), SITE(124568), t188779, uint32_t(2)); }); });
for (Walk t188780(listed({listed({add(({ Value t188782 = get(p_84090, NM(1665), SITE(124569)); add(t188782, Value(G.KERB_979)); }), Value(0.07)), Value(1.0)}), listed({Value((({ double t188783 = (-num(get(p_84090, NM(1664), SITE(124570)))); (t188783 - G.KERB_979); }) - 0.07)), Value((-1.0))})})); t188780.next();) { const Value t188781 = listOf(t188780.now()); Value o_84091 = element(t188781, 0.0); Value dir_84092 = element(t188781, 1.0);
{
(void)({ const Value t188784 = self; ({ const Value t188785[] = {L3_84086, p_84090, at14_84088, o_84091, Value(0.14), Value(5.4), Value(0.14), G.DARK9_3576}; invoke(t188784, NM(882), SITE(124571), t188785, uint32_t(8)); }); });
(void)({ const Value t188786 = self; ({ const Value t188787[] = {L3_84086, p_84090, at14_84088, Value((num(o_84091) - (Jsign(num(o_84091)) * 1.6))), Value(3.3), Value(0.12), Value(0.12), G.DARK9_3576, Value(5.3)}; invoke(t188786, NM(882), SITE(124572), t188787, uint32_t(9)); }); });
(void)({ const Value t188788 = self; ({ const Value t188789[] = {L3_84086, p_84090, at14_84088, Value((num(o_84091) - (Jsign(num(o_84091)) * 2.9))), Value(0.42), Value(1.15), Value(0.3), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(4.7)}; invoke(t188788, NM(882), SITE(124573), t188789, uint32_t(9)); }); });
if (less(dir_84092, Value(0.0), 1)) {
(void)({ const Value t188792 = ({ const Value t188791 = out10_84089; Value t188790 = get(t188791, NM(3188), SITE(124574)); if (!truthy(t188790)) { t188790 = Value(array()); set(t188791, NM(3188), t188790, SITE(124575)); } t188790; }); ({ const Value t188793[] = {made(SHAPE(2013), {i_84087, listed({({ const Value t188794[] = {p_84090, Value((num(o_84091) - 2.9)), add(get(p_84090, NM(200), SITE(124576)), Value(5.6))}; call(at14_84088, undefined, t188794, uint32_t(3)); }), ({ const Value t188795[] = {p_84090, Value((num(o_84091) - 2.9)), add(get(p_84090, NM(200), SITE(124577)), Value(5.27))}; call(at14_84088, undefined, t188795, uint32_t(3)); }), ({ const Value t188796[] = {p_84090, Value((num(o_84091) - 2.9)), add(get(p_84090, NM(200), SITE(124578)), Value(4.94))}; call(at14_84088, undefined, t188796, uint32_t(3)); })})})}; invoke(t188792, NM(2), SITE(124579), t188793, uint32_t(1)); }); });
}
}
}
return undefined;
}
// throws 111911
Value w14198(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84843 = c[0]; Value put6_84844 = c[1]; Value half5_84845 = c[2]; Value lean5_84846 = c[3]; Value deep4_84847 = c[4]; Value u_84848 = c[5]; 
Value c2_84849 = get(i_84843, NM(1728), SITE(126227)); Value T4_84850 = ({ Value t190281; t190281 = ({ const Value t190282 = get(c2_84849, NM(341), SITE(126228)); if (t190282.none()) goto L190280; get(t190282, NM(404), SITE(126229)); }); L190280: t190281; });
if (truthy(({ const bool t190283 = !truthy(T4_84850); t190283 ? Value(t190283) : get(self, NM(325), SITE(126230)); }))) {
return undefined;
}
Value V3_84851 = Value(array()); Value h4_84852 = get(T4_84850, NM(182), SITE(126231)); double n3_84853 = std::ceil((num(half5_84845) / 10.0)); double low9_84854 = Jmax(0.0, num(get(c2_84849, NM(224), SITE(126232)))); double v0_84855 = (less(get(c2_84849, NM(224), SITE(126236)), Value(0.0), 0) ? ({ Value t190285 = get(c2_84849, NM(225), SITE(126233)); (num(t190285) / ({ Value t190284 = get(c2_84849, NM(225), SITE(126234)); (num(t190284) - num(get(c2_84849, NM(224), SITE(126235)))); })); }) : 1.0);
{ double e_84858 = 0.0;
for (; (e_84858 < n3_84853); (e_84858 = (e_84858 + 1.0))) {
{
double a3_84859 = ({ double t190288 = (-num(half5_84845)); (t190288 + (({ double t190287 = (2.0 * num(half5_84845)); (t190287 * e_84858); }) / n3_84853)); }); double b_84860 = (a3_84859 + ((2.0 * num(half5_84845)) / n3_84853));
if ((less(({ const Value t190289[] = {Value(a3_84859)}; call(u_84848, undefined, t190289, uint32_t(1)); }), Value(0.0), 0) || less(({ const Value t190290[] = {Value(b_84860)}; call(u_84848, undefined, t190290, uint32_t(1)); }), Value(1.0), 1))) {
continue;
}
for (Walk t190291(listed({listed({Value(a3_84859), Value(v0_84855)}), listed({Value(b_84860), Value(v0_84855)}), listed({Value(b_84860), Value(0.0)}), listed({Value(a3_84859), Value(v0_84855)}), listed({Value(b_84860), Value(0.0)}), listed({Value(a3_84859), Value(0.0)})})); t190291.next();) { const Value t190292 = listOf(t190291.now()); Value x_84861 = element(t190292, 0.0); Value v_84862 = element(t190292, 1.0);
(void)({ const Value t190293 = V3_84851; ({ Arr* t190294 = array(6); spread(t190294, ({ const Value t190295[] = {x_84861, Value(0.0)}; call(put6_84844, undefined, t190295, uint32_t(2)); })); t190294->push(({ const Value t190296[] = {x_84861}; call(u_84848, undefined, t190296, uint32_t(1)); })); t190294->push(v_84862); t190294->push(Value(0.0)); t190294->push((truthy(v_84862) ? Value(low9_84854) : get(c2_84849, NM(225), SITE(126237)))); spread(t190294, lean5_84846); const Value t190294r = invoke(t190293, NM(2), SITE(126238), t190294->a, uint32_t(t190294->n)); keep(t190294); t190294r; }); });
}
}
} }
for (Walk t190297(get(T4_84850, NM(344), SITE(126239))); t190297.next();) { const Value t190298 = listOf(t190297.now()); Value m3_84863 = element(t190298, 0.0); Value H6_84864 = element(t190298, 1.0);
{
if (less(Value(std::fabs(num(m3_84863))), half5_84845, 1)) {
continue;
}
Value q2_84865 = ({ const Value t190299[] = {m3_84863, Value(0.0)}; call(put6_84844, undefined, t190299, uint32_t(2)); }); double a3_84866 = ({ Value t190300 = get(c2_84849, NM(222), SITE(126240)); Jmax(num(t190300), (num(m3_84863) - 3.0)); }); double b_84867 = ({ Value t190301 = get(c2_84849, NM(223), SITE(126241)); Jmin(num(t190301), num(add(m3_84863, Value(3.0)))); }); double vt_84868 = Jmax(0.0, ({ double t190303 = ((num(get(c2_84849, NM(225), SITE(126242))) - num(H6_84864)) - 1.0); (t190303 / ({ Value t190302 = get(c2_84849, NM(225), SITE(126243)); (num(t190302) - num(get(c2_84849, NM(224), SITE(126244)))); })); })); double ht_84869 = ({ Value t190305 = get(c2_84849, NM(225), SITE(126245)); (num(t190305) - (vt_84868 * ({ Value t190304 = get(c2_84849, NM(225), SITE(126246)); (num(t190304) - num(get(c2_84849, NM(224), SITE(126247)))); }))); });
for (Walk t190306(listed({listed({Value(a3_84866), Value(1.0)}), listed({Value(b_84867), Value(1.0)}), listed({Value(b_84867), Value(0.0)}), listed({Value(a3_84866), Value(1.0)}), listed({Value(b_84867), Value(0.0)}), listed({Value(a3_84866), Value(0.0)})})); t190306.next();) { const Value t190307 = listOf(t190306.now()); Value x_84870 = element(t190307, 0.0); Value v_84871 = element(t190307, 1.0);
(void)({ const Value t190308 = V3_84851; ({ Arr* t190309 = array(6); spread(t190309, q2_84865); t190309->push(({ const Value t190310[] = {x_84870}; call(u_84848, undefined, t190310, uint32_t(1)); })); t190309->push(Value((truthy(v_84871) ? v0_84855 : vt_84868))); t190309->push(Value((num(x_84870) - num(m3_84863)))); t190309->push(Value((truthy(v_84871) ? low9_84854 : ht_84869))); spread(t190309, lean5_84846); const Value t190309r = invoke(t190308, NM(2), SITE(126248), t190309->a, uint32_t(t190309->n)); keep(t190309); t190309r; }); });
}
}
}

double a2_84857 = 0.0;
{ double e_84878 = 1.0;
for (; ({ double t190312 = e_84878; less(Value(t190312), lengthOf(h4_84852, SITE(126249)), 2); }); (e_84878 = (e_84878 + 1.0))) {
{
if (((({ double t190313 = e_84878; less(Value(t190313), lengthOf(h4_84852, SITE(126250)), 0); }) && (std::fabs(({ Value t190314 = element(h4_84852, e_84878); (num(t190314) - num(element(h4_84852, a2_84857))); })) < 0.5)) && (({ double t190315 = e_84878; (t190315 - a2_84857); }) < 12.0))) {
continue;
}
double m0_84879 = ({ double t190318 = (-num(half5_84845)); Jmax(t190318, num(({ Value t190317 = get(T4_84850, NM(222), SITE(126251)); add(t190317, Value(({ double t190316 = a2_84857; (t190316 * num(get(T4_84850, NM(397), SITE(126252)))); }))); }))); }); double m1_84880 = Jmin(num(half5_84845), num(({ Value t190320 = get(T4_84850, NM(222), SITE(126253)); add(t190320, Value(({ double t190319 = e_84878; (t190319 * num(get(T4_84850, NM(397), SITE(126254)))); }))); }))); Value H6_84881 = element(h4_84852, a2_84857);
if ((less(H6_84881, Value(2.4), 1) && (m1_84880 > m0_84879))) {
{
(void)({ Value t190323 = ({ const Value t190321[] = {Value(m0_84879), Value(0.0)}; call(put6_84844, undefined, t190321, uint32_t(2)); }); f14199(t190323, ({ const Value t190322[] = {Value(m1_84880), Value(0.0)}; call(put6_84844, undefined, t190322, uint32_t(2)); }), H6_84881, H6_84881, V3_84851, lean5_84846); });
for (Walk t190324(listed({listed({Value(m0_84879), element(h4_84852, (a2_84857 - 1.0))}), listed({Value(m1_84880), element(h4_84852, e_84878)})})); t190324.next();) { const Value t190325 = listOf(t190324.now()); Value m3_84882 = element(t190325, 0.0); Value near13_84883 = element(t190325, 1.0);
if (!less(near13_84883, Value((num(H6_84881) - 1.5)), 1)) {
(void)({ Value t190328 = ({ const Value t190326[] = {m3_84882, Value(0.0)}; call(put6_84844, undefined, t190326, uint32_t(2)); }); f14199(t190328, ({ const Value t190327[] = {m3_84882, deep4_84847}; call(put6_84844, undefined, t190327, uint32_t(2)); }), H6_84881, H6_84881, V3_84851, lean5_84846); });
}
}
}
}
(void)(a2_84857 = e_84878);
}
} }
if (truthy(lengthOf(V3_84851, SITE(126255)))) {
(void)({ const Value t190332 = ({ const Value t190329 = get(self, NM(312), SITE(126256)); ({ const Value t190330[] = {TX(1354), ({ const Value t190331[] = {V3_84851}; construct(global(NM(510), SITE(126257)), t190331, uint32_t(1)); })}; invoke(t190329, NM(1732), SITE(126258), t190330, uint32_t(2)); }); }); set(i_84843, NM(1035), t190332, SITE(126259)); t190332; });
}
return undefined;
}
// function 112643
Value w14283(const Call& c) { (void)c;   const double W8_85316 = num(c.fn->held_()[0]); const double H6_85317 = num(c.fn->held_()[1]);  Value e2_85324 = c[0]; 
(void)({ const double t191495 = W8_85316; set(e2_85324, NM(27), Value(t191495), SITE(127419)); t191495; });
(void)({ const double t191496 = H6_85317; set(e2_85324, NM(40), Value(t191496), SITE(127420)); t191496; });
return ({ const Value t191497 = e2_85324; ({ const Value t191498[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t191497, NM(41), SITE(127421), t191498, uint32_t(2)); }); });
}
// face 114521
Value w14359(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85575 = c[0]; 
Value k_85576 = ({ const Value t192112 = get(get(P14_85575, NM(112), SITE(127612)), NM(564), SITE(127613)); truthy(t192112) ? t192112 : TX(274); }); Value c2_85577 = element(made(SHAPE(2052), {listed({Value(31.0), Value(87.0), Value(184.0)}), listed({Value(194.0), Value(42.0), Value(48.0)}), listed({Value(224.0), Value(179.0), Value(46.0)}), listed({Value(31.0), Value(79.0), Value(174.0)}), listed({Value(122.0), Value(31.0), Value(51.0)})}), k_85576);
if (truthy(c2_85577)) {
(void)({ const Value t192113 = P14_85575; ({ const Value t192114[] = {TX(8869), c2_85577, Value(0.95)}; invoke(t192113, NM(96), SITE(127614), t192114, uint32_t(3)); }); });
}
if (equal(k_85576, TX(289))) {
(void)({ const Value t192115[] = {P14_85575, G.WAGON_3655, listed({listed({Value(18.0), Value(53.0), c2_85577})})}; call(G.livery_3658, undefined, t192115, uint32_t(3)); });
}
return undefined;
}
// function 115813
Value w14461(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85806 = c.fn->held_()[0];   
(void)({ const Value t193652 = P14_85806; ({ const Value t193653[] = {({ const Value t193654[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3625, undefined, t193654, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t193652, NM(181), SITE(128040), t193653, uint32_t(2)); }); });
(void)({ const Value t193655 = P14_85806; ({ const Value t193656[] = {({ const Value t193657[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3625, undefined, t193657, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.3), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193655, NM(236), SITE(128041), t193656, uint32_t(4)); }); });
return undefined;
}
// lid 116174
Value w14487(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85867 = c[0]; 
(void)({ const Value t193936 = P14_85867; ({ const Value t193937[] = {({ const Value t193938[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx_3625, undefined, t193938, uint32_t(4)); }), listed({Value(176.0), Value(182.0), Value(184.0)})}; invoke(t193936, NM(181), SITE(128110), t193937, uint32_t(2)); }); });
return undefined;
}
// back 116718
Value w14524(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85955 = c[0]; 
Value d_85956 = ({ const Value t194418[] = {Value((-86.0)), Value(80.0), Value(86.0), Value(220.0), Value(2.0)}; call(G.bx_3625, undefined, t194418, uint32_t(5)); });
(void)({ const Value t194419 = P14_85955; ({ const Value t194420[] = {d_85956, listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t194419, NM(181), SITE(128262), t194420, uint32_t(2)); }); });
{ double y_85957 = 90.0;
for (; (y_85957 < 218.0); (void)(y_85957 = (y_85957 + 11.0))) {
{
(void)({ const Value t194422 = P14_85955; ({ const Value t194423[] = {glue({TX(8999), Value(y_85957), TX(9000), Value(y_85957)}), Value(1.0), TX(1424), Value(0.3)}; invoke(t194422, NM(183), SITE(128263), t194423, uint32_t(4)); }); });
(void)({ const Value t194424 = P14_85955; ({ const Value t194425[] = {glue({TX(8999), Value((y_85957 - 1.4)), TX(9000), Value((y_85957 - 1.4))}), Value(0.7), TX(1575), Value(0.4)}; invoke(t194424, NM(183), SITE(128264), t194425, uint32_t(4)); }); });
}
} }
(void)({ const Value t194426 = P14_85955; ({ const Value t194427[] = {d_85956, Value(80.0), Value(220.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.5), TX(1424), Value(0.0)})})}; invoke(t194426, NM(236), SITE(128265), t194427, uint32_t(4)); }); });
(void)({ const Value t194428 = P14_85955; ({ const Value t194429[] = {d_85956, Value(1.4), TX(2510), Value(0.8)}; invoke(t194428, NM(183), SITE(128266), t194429, uint32_t(4)); }); });
(void)({ const Value t194430 = P14_85955; ({ const Value t194431[] = {({ const Value t194432[] = {Value((-12.0)), Value(88.0), Value(12.0), Value(93.0), Value(1.0)}; call(G.bx_3625, undefined, t194432, uint32_t(5)); }), TX(2510)}; invoke(t194430, NM(181), SITE(128267), t194431, uint32_t(2)); }); });
(void)f4600(P14_85955, 74.0, made(SHAPE(2065), {Value(94.0), Value(66.0), TX(2529), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)}), Value(0.0)}));
(void)({ const Value t194433[] = {P14_85955, Value(34.0), Value(45.0), TX(2532), Value(92.0), Value(88.0)}; call(G.bump2_6670, undefined, t194433, uint32_t(6)); });
(void)({ const Value t194434[] = {P14_85955, Value(88.0), Value(278.0)}; call(G.tops_3704, undefined, t194434, uint32_t(3)); });
(void)({ const Value t194435 = P14_85955; ({ const Value t194436[] = {TX(1421), ({ const Value t194437[] = {Value((-12.0)), Value(268.0), Value(12.0), Value(271.0), Value(1.0)}; call(G.bx_3625, undefined, t194437, uint32_t(5)); })}; invoke(t194435, NM(257), SITE(128268), t194436, uint32_t(2)); }); });
return undefined;
}
// function 116829
Value w14533(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85974 = c.fn->held_()[0];   
(void)({ const Value t194555 = P14_85974; ({ const Value t194556[] = {({ const Value t194557[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0)}; call(G.bx_3625, undefined, t194557, uint32_t(4)); }), Value(130.0), Value(352.0), listed({listed({Value(0.0), listed({Value(28.0), Value(52.0), Value(110.0)})}), listed({Value(0.45), listed({Value(96.0), Value(74.0), Value(132.0)})}), listed({Value(0.7), listed({Value(222.0), Value(120.0), Value(70.0)})}), listed({Value(1.0), listed({Value(240.0), Value(186.0), Value(96.0)})})})}; invoke(t194555, NM(236), SITE(128309), t194556, uint32_t(4)); }); });
(void)({ const Value t194558 = P14_85974; ({ const Value t194559[] = {({ const Value t194560[] = {Value(0.0), Value(262.0), Value(44.0)}; call(G.ov_3626, undefined, t194560, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t194558, NM(181), SITE(128310), t194559, uint32_t(2)); }); });
(void)({ const Value t194561 = P14_85974; ({ const Value t194562[] = {TX(9010), listed({Value(74.0), Value(92.0), Value(142.0)})}; invoke(t194561, NM(181), SITE(128311), t194562, uint32_t(2)); }); });
(void)({ const Value t194563 = P14_85974; ({ const Value t194564[] = {TX(9011), listed({Value(238.0), Value(240.0), Value(242.0)})}; invoke(t194563, NM(181), SITE(128312), t194564, uint32_t(2)); }); });
for (Walk t194565(listed({listed({Value(196.0), Value(0.0), listed({Value(44.0), Value(92.0), Value(150.0)})}), listed({Value(172.0), Value(17.0), listed({Value(62.0), Value(122.0), Value(176.0)})}), listed({Value(148.0), Value(0.0), listed({Value(38.0), Value(78.0), Value(138.0)})})})); t194565.next();) { const Value t194566 = listOf(t194565.now()); Value y_85977 = element(t194566, 0.0); Value o_85978 = element(t194566, 1.0); Value c2_85979 = element(t194566, 2.0);
{ double i_85980 = (-4.0);
for (; (i_85980 < 5.0); (i_85980 = (i_85980 + 1.0))) {
{
Value x_85981 = add(Value((i_85980 * 34.0)), o_85978);
(void)({ const Value t194568 = P14_85974; ({ const Value t194569[] = {glue({TX(1643), Value((num(x_85981) - 24.0)), TX(1), Value((num(y_85977) - 22.0)), TX(2526), Value((num(x_85981) - 22.0)), TX(1), add(y_85977, Value(10.0)), TX(197), add(x_85981, Value(4.0)), TX(1), add(y_85977, Value(20.0)), TX(197), add(x_85981, Value(14.0)), TX(1), add(y_85977, Value(4.0)), TX(2526), add(x_85981, Value(6.0)), TX(1), add(y_85977, Value(8.0)), TX(197), add(x_85981, Value(2.0)), TX(1), Value((num(y_85977) - 2.0)), TX(197), add(x_85981, Value(22.0)), TX(1), Value((num(y_85977) - 22.0)), TX(2503)}), c2_85979}; invoke(t194568, NM(181), SITE(128313), t194569, uint32_t(2)); }); });
(void)({ const Value t194570 = P14_85974; ({ const Value t194571[] = {glue({TX(1643), Value((num(x_85981) - 23.0)), TX(1), Value((num(y_85977) - 8.0)), TX(2526), Value((num(x_85981) - 18.0)), TX(1), add(y_85977, Value(12.0)), TX(197), add(x_85981, Value(4.0)), TX(1), add(y_85977, Value(18.0)), TX(197), add(x_85981, Value(13.0)), TX(1), add(y_85977, Value(4.0))}), Value(1.8), TX(1575), Value(0.85)}; invoke(t194570, NM(183), SITE(128314), t194571, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// function 118533
Value w14659(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86321 = c.fn->held_()[0];   
return ({ const Value t196603[] = {P14_86321, listed({listed({Value((-50.0)), Value(268.0), Value(0.0)}), listed({Value(44.0), Value(270.0), Value(2.0)})}), Value(0.9)}; call(G.crowd2_3738, undefined, t196603, uint32_t(3)); });
}
// back 118569
Value w14662(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86325 = c[0]; 
Value d_86326 = ({ const Value t196621[] = {Value(66.0), Value(72.0), Value(176.0), Value(70.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t196621, uint32_t(7)); });
(void)({ const Value t196622 = P14_86325; ({ const Value t196623[] = {d_86326, Value(0.8), TX(2505), Value(0.8)}; invoke(t196622, NM(183), SITE(128980), t196623, uint32_t(4)); }); });
(void)({ const Value t196624 = P14_86325; ({ const Value t196625[] = {d_86326, Value(66.0), Value(176.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196624, NM(236), SITE(128981), t196625, uint32_t(4)); }); });
for (Walk t196626(listed({Value(100.0), Value(136.0)})); t196626.next();) { Value y_86328 = t196626.now();
(void)({ const Value t196627 = P14_86325; ({ const Value t196628[] = {glue({TX(9137), y_86328, TX(9138), y_86328}), Value(1.2), TX(2505), Value(0.7)}; invoke(t196627, NM(183), SITE(128982), t196628, uint32_t(4)); }); });
}
(void)({ const Value t196629 = P14_86325; ({ const Value t196630[] = {({ const Value t196631[] = {Value((-16.0)), Value(84.0), Value(16.0), Value(90.0), Value(2.0)}; call(G.bx_3625, undefined, t196631, uint32_t(5)); }), TX(2510)}; invoke(t196629, NM(181), SITE(128983), t196630, uint32_t(2)); }); });
(void)({ const Value t196632 = P14_86325; ({ const Value t196633[] = {({ const Value t196634[] = {Value(54.0), Value(60.0), Value(60.0), Value(172.0), Value(2.0)}; call(G.bx_3625, undefined, t196634, uint32_t(5)); }), TX(2562)}; invoke(t196632, NM(96), SITE(128984), t196633, uint32_t(2)); }); });
Value h4_86327 = TX(9139);
(void)({ const Value t196635 = P14_86325; ({ const Value t196636[] = {h4_86327, Value(13.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t196635, NM(183), SITE(128985), t196636, uint32_t(4)); }); });
(void)({ const Value t196637 = P14_86325; ({ const Value t196638[] = {h4_86327, Value(8.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t196637, NM(183), SITE(128986), t196638, uint32_t(4)); }); });
(void)({ const Value t196639[] = {P14_86325, TX(46), ({ const Value t196640[] = {Value(74.0), Value(80.0), Value(82.0), Value(108.0), Value(3.0)}; call(G.bx_3625, undefined, t196640, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196639, uint32_t(3)); });
(void)({ const Value t196641[] = {P14_86325, TX(1857), ({ const Value t196642[] = {Value(74.0), Value(70.0), Value(82.0), Value(77.0), Value(2.0)}; call(G.bx_3625, undefined, t196642, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196641, uint32_t(3)); });
(void)({ const Value t196643[] = {P14_86325, ({ const Value t196644[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(60.0)}; call(G.bx_3625, undefined, t196644, uint32_t(4)); }), Value(function(w14663, "", 0, {P14_86325}, 2))}; call(G.inside9_3632, undefined, t196643, uint32_t(3)); });
(void)({ const Value t196645 = P14_86325; ({ const Value t196646[] = {({ const Value t196647[] = {Value(186.0), Value(54.0), Value(206.0), Value(48.0), Value(5.0)}; call(G.pan2_3627, undefined, t196647, uint32_t(5)); }), TX(2510)}; invoke(t196645, NM(181), SITE(128987), t196646, uint32_t(2)); }); });
(void)({ const Value t196648[] = {P14_86325, Value((-44.0)), Value(44.0), Value(189.0), Value(203.0), Value(3.0)}; call(G.vents2_3688, undefined, t196648, uint32_t(6)); });
(void)f4617(P14_86325);
return undefined;
}
// box5 118925
Value w14706(const Call& c) { (void)c;     Value x_86405 = c[0]; Value y_86406 = c[1]; Value w_86407 = c[2]; Value h4_86408 = c[3]; Value t196980 = c[4]; if (t196980.undef()) t196980 = Value(0.0); Value r_86409 = t196980; 
return glue({TX(1643), add(Value((num(x_86405) - (num(w_86407) / 2.0))), r_86409), TX(1), Value((num(y_86406) - (num(h4_86408) / 2.0))), TX(2506), Value((num(w_86407) - (2.0 * num(r_86409)))), TX(2613), r_86409, TX(2614), r_86409, TX(1), r_86409, TX(2507), Value((num(h4_86408) - (2.0 * num(r_86409)))), TX(9152), r_86409, TX(197), Value((-num(r_86409))), TX(1), r_86409, TX(2506), Value(((2.0 * num(r_86409)) - num(w_86407))), TX(2613), Value((-num(r_86409))), TX(2614), Value((-num(r_86409))), TX(1), Value((-num(r_86409))), TX(2507), Value(((2.0 * num(r_86409)) - num(h4_86408))), TX(9152), Value((-num(r_86409))), TX(197), r_86409, TX(1), Value((-num(r_86409))), TX(2503)});
}
// dash 119071
Value w14712(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86446 = c[0]; 
(void)({ const Value t197267 = P14_86446; ({ const Value t197268[] = {({ const Value t197269[] = {TX(9231)}; call(G.s_3754, undefined, t197269, uint32_t(1)); }), TX(2510)}; invoke(t197267, NM(181), SITE(129187), t197268, uint32_t(2)); }); });
(void)({ const Value t197270 = P14_86446; ({ const Value t197271[] = {({ const Value t197272[] = {TX(9232)}; call(G.s_3754, undefined, t197272, uint32_t(1)); }), Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(84.0)}), Value(0.95)})})}; invoke(t197270, NM(236), SITE(129188), t197271, uint32_t(4)); }); });
(void)({ const Value t197273 = P14_86446; ({ const Value t197274[] = {({ const Value t197275[] = {TX(9233)}; call(G.s_3754, undefined, t197275, uint32_t(1)); }), listed({Value(52.0), Value(54.0), Value(56.0)})}; invoke(t197273, NM(181), SITE(129189), t197274, uint32_t(2)); }); });
(void)({ const Value t197276 = P14_86446; ({ const Value t197277[] = {({ const Value t197278[] = {TX(9233)}; call(G.s_3754, undefined, t197278, uint32_t(1)); }), Value((-31.0)), Value((-22.6)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.25)})})}; invoke(t197276, NM(236), SITE(129190), t197277, uint32_t(4)); }); });
(void)({ const Value t197279 = P14_86446; ({ const Value t197280[] = {({ const Value t197281[] = {TX(9234)}; call(G.s_3754, undefined, t197281, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t197279, NM(183), SITE(129191), t197280, uint32_t(4)); }); });
(void)({ const Value t197282 = P14_86446; ({ const Value t197283[] = {({ const Value t197284[] = {TX(9235)}; call(G.s_3754, undefined, t197284, uint32_t(1)); }), TX(2549)}; invoke(t197282, NM(181), SITE(129192), t197283, uint32_t(2)); }); });
for (Walk t197285(listed({Value(28.6), Value(51.8)})); t197285.next();) { Value a2_86448 = t197285.now();
{
(void)({ const Value t197286 = P14_86446; ({ const Value t197287[] = {({ const Value t197288[] = {glue({a2_86448, TX(9236), add(a2_86448, Value(21.8)), TX(9236), add(a2_86448, Value(21.2)), TX(9237), add(a2_86448, Value(1.0)), TX(9238)})}; call(G.s_3754, undefined, t197288, uint32_t(1)); }), TX(1424)}; invoke(t197286, NM(181), SITE(129193), t197287, uint32_t(2)); }); });
{ double y_86449 = (-34.2);
for (; (y_86449 > (-41.0)); (void)(y_86449 = (y_86449 - 2.0))) {
(void)({ const Value t197290 = P14_86446; ({ const Value t197291[] = {glue({TX(1643), add(a2_86448, Value(0.8)), TX(1), Value(y_86449), TX(2502), add(a2_86448, Value(21.0)), TX(1), Value(y_86449)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t197290, NM(183), SITE(129194), t197291, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t197292 = P14_86446; ({ const Value t197293[] = {({ const Value t197294[] = {TX(9239)}; call(G.s_3754, undefined, t197294, uint32_t(1)); }), TX(1424)}; invoke(t197292, NM(181), SITE(129195), t197293, uint32_t(2)); }); });
(void)({ const Value t197295 = P14_86446; ({ const Value t197296[] = {({ const Value t197297[] = {Value(51.0), Value((-50.4)), Value(20.0), Value(5.0), Value(0.4)}; call(G.box5_3758, undefined, t197297, uint32_t(5)); }), listed({Value(18.0), Value(60.0), Value(66.0)})}; invoke(t197295, NM(181), SITE(129196), t197296, uint32_t(2)); }); });
(void)({ const Value t197298 = P14_86446; ({ const Value t197299[] = {({ const Value t197300[] = {TX(9240)}; call(G.s_3754, undefined, t197300, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t197298, NM(181), SITE(129197), t197299, uint32_t(2)); }); });
(void)({ const Value t197301 = P14_86446; ({ const Value t197302[] = {({ const Value t197303[] = {Value((-37.0)), Value((-34.0)), Value(7.0)}; call(G.ring3_3757, undefined, t197303, uint32_t(3)); }), TX(2549)}; invoke(t197301, NM(181), SITE(129198), t197302, uint32_t(2)); }); });
(void)({ const Value t197304 = P14_86446; ({ const Value t197305[] = {({ const Value t197306[] = {Value((-37.0)), Value((-34.0)), Value(6.0)}; call(G.ring3_3757, undefined, t197306, uint32_t(3)); }), TX(1424)}; invoke(t197304, NM(181), SITE(129199), t197305, uint32_t(2)); }); });
for (Walk t197307(listed({Value((-31.0)), Value((-34.0)), Value((-37.0))})); t197307.next();) { Value y_86450 = t197307.now();
(void)({ const Value t197308 = P14_86446; ({ const Value t197309[] = {glue({TX(1643), Value(((-37.0) - std::sqrt((33.0 - Jpow(num(add(y_86450, Value(34.0))), 2.0))))), TX(1), y_86450, TX(9241), Value(((-37.0) + std::sqrt((33.0 - Jpow(num(add(y_86450, Value(34.0))), 2.0)))))}), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t197308, NM(183), SITE(129200), t197309, uint32_t(4)); }); });
}
Value F6_86447 = ({ const Value t197310[] = {TX(9242)}; call(G.m_3755, undefined, t197310, uint32_t(1)); });
(void)({ const Value t197311 = P14_86446; ({ const Value t197312[] = {F6_86447, TX(2510)}; invoke(t197311, NM(181), SITE(129201), t197312, uint32_t(2)); }); });
(void)({ const Value t197313 = P14_86446; ({ const Value t197314[] = {F6_86447, Value((-38.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.5), listed({Value(140.0), Value(146.0), Value(150.0)})}), listed({Value(1.0), listed({Value(196.0), Value(201.0), Value(204.0)})})})}; invoke(t197313, NM(236), SITE(129202), t197314, uint32_t(4)); }); });
(void)({ const Value t197315 = P14_86446; ({ const Value t197316[] = {F6_86447, Value(0.4), TX(1424), Value(0.6)}; invoke(t197315, NM(183), SITE(129203), t197316, uint32_t(4)); }); });
(void)({ const Value t197317 = P14_86446; ({ const Value t197318[] = {({ const Value t197319[] = {TX(9243)}; call(G.s_3754, undefined, t197319, uint32_t(1)); }), TX(1424)}; invoke(t197317, NM(96), SITE(129204), t197318, uint32_t(2)); }); });
(void)({ const Value t197320 = P14_86446; ({ const Value t197321[] = {({ const Value t197322[] = {TX(9244)}; call(G.s_3754, undefined, t197322, uint32_t(1)); }), listed({Value(26.0), Value(34.0), Value(38.0)})}; invoke(t197320, NM(181), SITE(129205), t197321, uint32_t(2)); }); });
(void)({ const Value t197323 = P14_86446; ({ const Value t197324[] = {({ const Value t197325[] = {TX(9245)}; call(G.s_3754, undefined, t197325, uint32_t(1)); }), TX(1424)}; invoke(t197323, NM(181), SITE(129206), t197324, uint32_t(2)); }); });
(void)({ const Value t197326 = P14_86446; ({ const Value t197327[] = {({ const Value t197328[] = {TX(9246)}; call(G.s_3754, undefined, t197328, uint32_t(1)); }), TX(1424)}; invoke(t197326, NM(181), SITE(129207), t197327, uint32_t(2)); }); });
(void)({ const Value t197329 = P14_86446; ({ const Value t197330[] = {({ const Value t197331[] = {TX(9247)}; call(G.s_3754, undefined, t197331, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t197329, NM(181), SITE(129208), t197330, uint32_t(2)); }); });
return undefined;
}
// bonnet 119399
Value w14721(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86503 = c[0]; 
Value d_86504 = ({ const Value t197977[] = {TX(9398)}; call(G.s_3754, undefined, t197977, uint32_t(1)); });
(void)({ const Value t197978 = P14_86503; ({ const Value t197979[] = {d_86504}; invoke(t197978, NM(181), SITE(129431), t197979, uint32_t(1)); }); });
(void)({ const Value t197980 = P14_86503; ({ const Value t197981[] = {d_86504, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t197980, NM(236), SITE(129432), t197981, uint32_t(4)); }); });
(void)({ const Value t197982 = P14_86503; ({ const Value t197983[] = {({ const Value t197984[] = {TX(9399)}; call(G.s_3754, undefined, t197984, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.7)}; invoke(t197982, NM(183), SITE(129433), t197983, uint32_t(4)); }); });
(void)({ const Value t197985 = P14_86503; ({ const Value t197986[] = {({ const Value t197987[] = {TX(9400)}; call(G.s_3754, undefined, t197987, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.7)}; invoke(t197985, NM(183), SITE(129434), t197986, uint32_t(4)); }); });
return undefined;
}
// dash 120485
Value w14754(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86779 = c[0]; 
Value R3_86780 = ({ const Value t200253[] = {TX(9841)}; call(G.m_3755, undefined, t200253, uint32_t(1)); });
(void)({ const Value t200254 = P14_86779; ({ const Value t200255[] = {({ const Value t200256[] = {TX(9842)}; call(G.s_3754, undefined, t200256, uint32_t(1)); }), listed({Value(170.0), Value(186.0), Value(194.0)}), Value(0.2)}; invoke(t200254, NM(181), SITE(130224), t200255, uint32_t(3)); }); });
(void)({ const Value t200257 = P14_86779; ({ const Value t200258[] = {({ const Value t200259[] = {TX(9843)}; call(G.s_3754, undefined, t200259, uint32_t(1)); }), Value(0.4), listed({Value(214.0), Value(224.0), Value(228.0)}), Value(0.6)}; invoke(t200257, NM(183), SITE(130225), t200258, uint32_t(4)); }); });
(void)({ const Value t200260 = P14_86779; ({ const Value t200261[] = {R3_86780}; invoke(t200260, NM(181), SITE(130226), t200261, uint32_t(1)); }); });
(void)({ const Value t200262 = P14_86779; ({ const Value t200263[] = {R3_86780, Value((-40.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(0.85), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t200262, NM(236), SITE(130227), t200263, uint32_t(4)); }); });
for (Walk t200264(listed({listed({Value((-21.0)), Value((-14.8))}), listed({Value((-8.0)), Value((-12.6))}), listed({Value(8.0), Value((-12.6))}), listed({Value(21.0), Value((-14.8))})})); t200264.next();) { const Value t200265 = listOf(t200264.now()); Value x_86782 = element(t200265, 0.0); Value y_86783 = element(t200265, 1.0);
(void)({ const Value t200266 = P14_86779; ({ const Value t200267[] = {({ const Value t200268[] = {x_86782, y_86783, Value(0.6)}; call(G.ring3_3757, undefined, t200268, uint32_t(3)); }), TX(2549)}; invoke(t200266, NM(181), SITE(130228), t200267, uint32_t(2)); }); });
}
Value I2_86781 = ({ const Value t200269[] = {TX(9844)}; call(G.m_3755, undefined, t200269, uint32_t(1)); });
(void)({ const Value t200270 = P14_86779; ({ const Value t200271[] = {I2_86781, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t200270, NM(181), SITE(130229), t200271, uint32_t(2)); }); });
(void)({ const Value t200272 = P14_86779; ({ const Value t200273[] = {I2_86781, Value(1.2), TX(1424), Value(0.8)}; invoke(t200272, NM(183), SITE(130230), t200273, uint32_t(4)); }); });
(void)({ const Value t200274 = P14_86779; ({ const Value t200275[] = {I2_86781, Value((-50.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.4)})})}; invoke(t200274, NM(236), SITE(130231), t200275, uint32_t(4)); }); });
(void)({ const Value t200276 = P14_86779; ({ const Value t200277[] = {({ const Value t200278[] = {TX(9845)}; call(G.m_3755, undefined, t200278, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t200276, NM(181), SITE(130232), t200277, uint32_t(2)); }); });
(void)({ const Value t200279 = P14_86779; ({ const Value t200280[] = {({ const Value t200281[] = {TX(9845)}; call(G.m_3755, undefined, t200281, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t200279, NM(183), SITE(130233), t200280, uint32_t(4)); }); });
return undefined;
}
// draw 121035
Value w14769(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86930 = c[0]; 
Value R3_86931 = ({ const Value t201319[] = {TX(10039)}; call(G.m_3755, undefined, t201319, uint32_t(1)); });
(void)({ const Value t201320 = P14_86930; ({ const Value t201321[] = {R3_86931, Value(3.4), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t201320, NM(183), SITE(130594), t201321, uint32_t(4)); }); });
(void)({ const Value t201322 = P14_86930; ({ const Value t201323[] = {R3_86931, Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.45)}; invoke(t201322, NM(183), SITE(130595), t201323, uint32_t(4)); }); });
(void)({ const Value t201324 = P14_86930; ({ const Value t201325[] = {({ const Value t201326[] = {TX(10040)}; call(G.s_3754, undefined, t201326, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t201324, NM(183), SITE(130596), t201325, uint32_t(4)); }); });
(void)({ const Value t201327 = P14_86930; ({ const Value t201328[] = {({ const Value t201329[] = {TX(10041)}; call(G.s_3754, undefined, t201329, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t201327, NM(183), SITE(130597), t201328, uint32_t(4)); }); });
(void)({ const Value t201330 = P14_86930; ({ const Value t201331[] = {({ const Value t201332[] = {TX(10042)}; call(G.s_3754, undefined, t201332, uint32_t(1)); }), Value(0.5), listed({Value(126.0), Value(132.0), Value(136.0)}), Value(0.6)}; invoke(t201330, NM(183), SITE(130598), t201331, uint32_t(4)); }); });
(void)({ const Value t201333 = P14_86930; ({ const Value t201334[] = {({ const Value t201335[] = {TX(10043)}; call(G.s_3754, undefined, t201335, uint32_t(1)); }), TX(1424)}; invoke(t201333, NM(181), SITE(130599), t201334, uint32_t(2)); }); });
(void)({ const Value t201336 = P14_86930; ({ const Value t201337[] = {({ const Value t201338[] = {TX(10044)}; call(G.s_3754, undefined, t201338, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t201336, NM(1804), SITE(130600), t201337, uint32_t(4)); }); });
(void)({ const Value t201339 = P14_86930; ({ const Value t201340[] = {({ const Value t201341[] = {TX(10045)}; call(G.s_3754, undefined, t201341, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t201339, NM(1804), SITE(130601), t201340, uint32_t(4)); }); });
Value F6_86932 = ({ const Value t201342[] = {TX(10046)}; call(G.s_3754, undefined, t201342, uint32_t(1)); });
(void)({ const Value t201343 = P14_86930; ({ const Value t201344[] = {F6_86932, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t201343, NM(181), SITE(130602), t201344, uint32_t(2)); }); });
(void)({ const Value t201345 = P14_86930; ({ const Value t201346[] = {F6_86932, Value((-15.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.35)}), listed({Value(0.4), TX(1424), Value(0.25)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t201345, NM(236), SITE(130603), t201346, uint32_t(4)); }); });
(void)({ const Value t201347 = P14_86930; ({ const Value t201348[] = {F6_86932, Value(0.3), TX(1424), Value(0.8)}; invoke(t201347, NM(183), SITE(130604), t201348, uint32_t(4)); }); });
(void)({ const Value t201349 = P14_86930; ({ const Value t201350[] = {({ const Value t201351[] = {TX(10047)}; call(G.s_3754, undefined, t201351, uint32_t(1)); }), TX(1424)}; invoke(t201349, NM(96), SITE(130605), t201350, uint32_t(2)); }); });
(void)({ const Value t201352 = P14_86930; ({ const Value t201353[] = {({ const Value t201354[] = {TX(10048)}; call(G.s_3754, undefined, t201354, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.7)}; invoke(t201352, NM(1804), SITE(130606), t201353, uint32_t(4)); }); });
(void)({ const Value t201355 = P14_86930; ({ const Value t201356[] = {({ const Value t201357[] = {TX(10049)}; call(G.s_3754, undefined, t201357, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t201355, NM(96), SITE(130607), t201356, uint32_t(2)); }); });
(void)({ const Value t201358 = P14_86930; ({ const Value t201359[] = {({ const Value t201360[] = {TX(10049)}; call(G.s_3754, undefined, t201360, uint32_t(1)); }), Value(0.25), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t201358, NM(1804), SITE(130608), t201359, uint32_t(4)); }); });
Value A3_86933 = ({ const Value t201361[] = {TX(10050)}; call(G.m_3755, undefined, t201361, uint32_t(1)); });
(void)({ const Value t201362 = P14_86930; ({ const Value t201363[] = {A3_86933, listed({Value(42.0), Value(44.0), Value(47.0)})}; invoke(t201362, NM(181), SITE(130609), t201363, uint32_t(2)); }); });
(void)({ const Value t201364 = P14_86930; ({ const Value t201365[] = {A3_86933, Value((-8.0)), Value(7.6), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.4)})})}; invoke(t201364, NM(236), SITE(130610), t201365, uint32_t(4)); }); });
(void)({ const Value t201366 = P14_86930; ({ const Value t201367[] = {A3_86933, Value(0.35), TX(1424), Value(0.8)}; invoke(t201366, NM(183), SITE(130611), t201367, uint32_t(4)); }); });
(void)({ const Value t201368 = P14_86930; ({ const Value t201369[] = {({ const Value t201370[] = {Value(0.0), Value(0.4), Value(4.0)}; call(G.ring3_3757, undefined, t201370, uint32_t(3)); }), TX(1424)}; invoke(t201368, NM(181), SITE(130612), t201369, uint32_t(2)); }); });
(void)({ const Value t201371 = P14_86930; ({ const Value t201372[] = {({ const Value t201373[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ring3_3757, undefined, t201373, uint32_t(3)); }), listed({Value(214.0), Value(168.0), Value(44.0)})}; invoke(t201371, NM(181), SITE(130613), t201372, uint32_t(2)); }); });
(void)({ const Value t201374 = P14_86930; ({ const Value t201375[] = {({ const Value t201376[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring3_3757, undefined, t201376, uint32_t(3)); }), listed({Value(184.0), Value(30.0), Value(32.0)})}; invoke(t201374, NM(181), SITE(130614), t201375, uint32_t(2)); }); });
(void)({ const Value t201377 = P14_86930; ({ const Value t201378[] = {({ const Value t201379[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring3_3757, undefined, t201379, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t201377, NM(183), SITE(130615), t201378, uint32_t(4)); }); });
(void)({ const Value t201380 = P14_86930; ({ const Value t201381[] = {({ const Value t201382[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring3_3757, undefined, t201382, uint32_t(3)); }), TX(1424)}; invoke(t201380, NM(181), SITE(130616), t201381, uint32_t(2)); }); });
(void)({ const Value t201383 = P14_86930; ({ const Value t201384[] = {({ const Value t201385[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring3_3757, undefined, t201385, uint32_t(3)); }), Value(0.25), TX(2549), Value(0.7)}; invoke(t201383, NM(183), SITE(130617), t201384, uint32_t(4)); }); });
(void)({ const Value t201386 = P14_86930; ({ const Value t201387[] = {({ const Value t201388[] = {Value(7.6), Value((-8.4)), Value(2.4)}; call(G.ring3_3757, undefined, t201388, uint32_t(3)); }), TX(1424)}; invoke(t201386, NM(181), SITE(130618), t201387, uint32_t(2)); }); });
(void)({ const Value t201389 = P14_86930; ({ const Value t201390[] = {({ const Value t201391[] = {Value(7.6), Value((-8.4)), Value(2.3)}; call(G.ring3_3757, undefined, t201391, uint32_t(3)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.8)}; invoke(t201389, NM(183), SITE(130619), t201390, uint32_t(4)); }); });
(void)({ const Value t201392 = P14_86930; ({ const Value t201393[] = {TX(10051), Value(1.1), listed({Value(196.0), Value(36.0), Value(38.0)}), Value(1.0)}; invoke(t201392, NM(183), SITE(130620), t201393, uint32_t(4)); }); });
(void)({ const Value t201394 = P14_86930; ({ const Value t201395[] = {({ const Value t201396[] = {Value(0.0), Value((-9.4)), Value(7.2), Value(1.3), Value(0.3)}; call(G.box5_3758, undefined, t201396, uint32_t(5)); }), TX(1424)}; invoke(t201394, NM(181), SITE(130621), t201395, uint32_t(2)); }); });
(void)({ const Value t201397 = P14_86930; ({ const Value t201398[] = {TX(10052), Value(0.25), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)}; invoke(t201397, NM(183), SITE(130622), t201398, uint32_t(4)); }); });
return undefined;
}
// bonnet 121838
Value w14825(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87232 = c[0]; 
Value b_87233 = ({ const Value t202966[] = {TX(10313)}; call(G.shut_3781, undefined, t202966, uint32_t(1)); });
(void)({ const Value t202967 = P14_87232; ({ const Value t202968[] = {b_87233, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t202967, NM(236), SITE(131146), t202968, uint32_t(4)); }); });
(void)({ const Value t202969 = P14_87232; ({ const Value t202970[] = {({ const Value t202971[] = {TX(10314)}; call(G.run4_3782, undefined, t202971, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t202969, NM(183), SITE(131147), t202970, uint32_t(4)); }); });
(void)({ const Value t202972 = P14_87232; ({ const Value t202973[] = {({ const Value t202974[] = {TX(10315)}; call(G.run4_3782, undefined, t202974, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t202972, NM(183), SITE(131148), t202973, uint32_t(4)); }); });
(void)({ const Value t202975 = P14_87232; ({ const Value t202976[] = {({ const Value t202977[] = {TX(10316)}; call(G.run4_3782, undefined, t202977, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t202975, NM(183), SITE(131149), t202976, uint32_t(4)); }); });
(void)({ const Value t202978 = P14_87232; ({ const Value t202979[] = {({ const Value t202980[] = {TX(10317)}; call(G.shut_3781, undefined, t202980, uint32_t(1)); }), Value((-22.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t202978, NM(236), SITE(131150), t202979, uint32_t(4)); }); });
return undefined;
}
// bonnet 124003
Value w14912(const Call& c) { (void)c;     Value P14_87663 = c[0]; 
(void)({ const Value t207075 = P14_87663; ({ const Value t207076[] = {TX(11119), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t207075, NM(236), SITE(132562), t207076, uint32_t(4)); }); });
(void)({ const Value t207077 = P14_87663; ({ const Value t207078[] = {TX(11120), Value(0.4), TX(2505), Value(0.6)}; invoke(t207077, NM(183), SITE(132563), t207078, uint32_t(4)); }); });
(void)({ const Value t207079 = P14_87663; ({ const Value t207080[] = {TX(11121), Value(0.9), TX(1424), Value(1.0)}; invoke(t207079, NM(183), SITE(132564), t207080, uint32_t(4)); }); });
(void)({ const Value t207081 = P14_87663; ({ const Value t207082[] = {TX(11122), Value(0.9), TX(1424), Value(1.0)}; invoke(t207081, NM(183), SITE(132565), t207082, uint32_t(4)); }); });
return undefined;
}
// draw 126242
Value w15015(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88225 = c[0]; 
Value d_88226 = TX(11916);
(void)({ const Value t210992 = P14_88225; ({ const Value t210993[] = {d_88226, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t210992, NM(181), SITE(134096), t210993, uint32_t(2)); }); });
(void)({ const Value t210994 = P14_88225; ({ const Value t210995[] = {d_88226, Value((-14.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(122.0), Value(128.0), Value(132.0)}), Value(0.35)})})}; invoke(t210994, NM(236), SITE(134097), t210995, uint32_t(4)); }); });
(void)({ const Value t210996 = P14_88225; ({ const Value t210997[] = {d_88226, Value(0.45), TX(1424), Value(0.8)}; invoke(t210996, NM(183), SITE(134098), t210997, uint32_t(4)); }); });
(void)({ const Value t210998[] = {P14_88225, Value(19.2), Value(2.5), listed({Value(54.0), Value(58.0), Value(62.0)}), listed({Value(128.0), Value(134.0), Value(138.0)})}; call(G.rim3_3875, undefined, t210998, uint32_t(5)); });
Value p_88227 = TX(11917);
(void)({ const Value t210999 = P14_88225; ({ const Value t211000[] = {p_88227, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t210999, NM(181), SITE(134099), t211000, uint32_t(2)); }); });
(void)({ const Value t211001 = P14_88225; ({ const Value t211002[] = {p_88227, Value(0.35), TX(1424), Value(0.8)}; invoke(t211001, NM(183), SITE(134100), t211002, uint32_t(4)); }); });
{ double i_88228 = (-3.0);
for (; (i_88228 < 4.0); (i_88228 = (i_88228 + 1.0))) {
(void)({ const Value t211004 = P14_88225; ({ const Value t211005[] = {glue({TX(1643), Value(((-2.6) + (i_88228 * 0.3))), TX(1), Value((i_88228 * 0.9)), TX(2502), Value((4.0 - (std::fabs(i_88228) * 0.4))), TX(1), Value(((i_88228 * 0.9) - 0.4))}), Value(0.22), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.7)}; invoke(t211004, NM(183), SITE(134101), t211005, uint32_t(4)); }); });
} }
return undefined;
}
// rear 126637
Value w15028(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88315 = c[0]; 
(void)({ const Value t211652 = P14_88315; ({ const Value t211653[] = {Value(78.4), Value(33.9), Value(24.0)}; invoke(t211652, NM(539), SITE(134356), t211653, uint32_t(3)); }); });
(void)({ const Value t211654 = P14_88315; ({ const Value t211655[] = {TX(12041), TX(1424)}; invoke(t211654, NM(181), SITE(134357), t211655, uint32_t(2)); }); });
Value s2_88316 = TX(12042);
(void)({ const Value t211656 = P14_88315; ({ const Value t211657[] = {s2_88316, listed({Value(66.0), Value(66.0), Value(68.0)})}; invoke(t211656, NM(181), SITE(134358), t211657, uint32_t(2)); }); });
(void)({ const Value t211658 = P14_88315; ({ const Value t211659[] = {s2_88316, Value(20.8), Value(28.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.7)})})}; invoke(t211658, NM(236), SITE(134359), t211659, uint32_t(4)); }); });
(void)({ const Value t211660 = P14_88315; ({ const Value t211661[] = {s2_88316, Value(0.4), TX(1424), Value(0.8)}; invoke(t211660, NM(183), SITE(134360), t211661, uint32_t(4)); }); });
Value half5_88317 = listed({listed({Value(50.6), Value(25.0), Value(1.0)}), listed({Value(62.0), Value(25.0)}), listed({Value(76.0), Value(26.4)}), listed({Value(84.0), Value(29.4)}), listed({Value(88.8), Value(36.4)}), listed({Value(90.3), Value(46.0)}), listed({Value(90.75), Value(56.0)}), listed({Value(90.6), Value(66.0)}), listed({Value(88.4), Value(75.0)}), listed({Value(83.0), Value(82.0)}), listed({Value(75.4), Value(88.0)}), listed({Value(69.4), Value(97.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})}); Value o_88318 = ({ Arr* t211662 = array(7); t211662->push(listed({Value(0.0), Value(27.4)})); t211662->push(listed({Value(33.0), Value(27.4), Value(1.0)})); t211662->push(listed({Value(35.6), Value(30.8)})); t211662->push(listed({Value(42.0), Value(33.4)})); t211662->push(listed({Value(47.6), Value(31.2)})); t211662->push(listed({Value(50.0), Value(27.0)})); spread(t211662, half5_88317); Value{t211662}; });
(void)({ const Value t211663[] = {P14_88315, ({ const Value t211664[] = {o_88318}; call(G.hull5_3862, undefined, t211664, uint32_t(1)); }), Value(90.75), Value(131.5), made(SHAPE(2079), {Value(0.5), Value(0.4)})}; call(G.shell3_3866, undefined, t211663, uint32_t(5)); });
(void)({ const Value t211665[] = {P14_88315, TX(12043), Value(65.0), Value(91.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.28)}), listed({Value(0.78), TX(1416), Value(0.12)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; call(G.side4_3870, undefined, t211665, uint32_t(5)); });
(void)({ const Value t211666 = P14_88315; ({ const Value t211667[] = {TX(12044), Value(0.5), TX(1355), Value(0.25)}; invoke(t211666, NM(183), SITE(134361), t211667, uint32_t(4)); }); });
Value g_88319 = ({ const Value t211668[] = {listed({listed({Value(0.0), Value(101.8)}), listed({Value(44.0), Value(102.0)}), listed({Value(49.4), Value(103.4)}), listed({Value(50.6), Value(107.0)}), listed({Value(49.4), Value(117.0)}), listed({Value(47.8), Value(123.4), Value(1.0)}), listed({Value(30.0), Value(125.4)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_3862, undefined, t211668, uint32_t(1)); });
(void)({ const Value t211669 = P14_88315; ({ const Value t211670[] = {g_88319, TX(1424)}; invoke(t211669, NM(181), SITE(134362), t211670, uint32_t(2)); }); });
Value q2_88320 = ({ const Value t211671[] = {listed({listed({Value(0.0), Value(103.0)}), listed({Value(43.6), Value(103.2)}), listed({Value(48.2), Value(104.4)}), listed({Value(49.4), Value(107.4)}), listed({Value(48.2), Value(116.6)}), listed({Value(46.8), Value(122.4), Value(1.0)}), listed({Value(30.0), Value(124.4)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_3862, undefined, t211671, uint32_t(1)); });
(void)({ const Value t211672 = P14_88315; ({ const Value t211673[] = {q2_88320, Value(103.0), Value(125.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t211672, NM(236), SITE(134363), t211673, uint32_t(4)); }); });
(void)({ const Value t211674 = P14_88315; ({ const Value t211675[] = {({ const Value t211676[] = {Value(12.0), Value(103.4), Value(22.0), Value(11.0), Value(4.0)}; call(G.rr_3864, undefined, t211676, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t211674, NM(96), SITE(134364), t211675, uint32_t(3)); }); });
{ double y_88324 = 105.0;
for (; (y_88324 < 123.0); (void)(y_88324 = (y_88324 + 1.7))) {
(void)({ const Value t211678 = P14_88315; ({ const Value t211679[] = {glue({TX(9328), Value(y_88324), TX(12045), Value(y_88324)}), Value(0.15), TX(1424), Value(0.4)}; invoke(t211678, NM(183), SITE(134365), t211679, uint32_t(4)); }); });
} }
(void)({ const Value t211680 = P14_88315; ({ const Value t211681[] = {TX(12046), TX(1424)}; invoke(t211680, NM(181), SITE(134366), t211681, uint32_t(2)); }); });
(void)({ const Value t211682 = P14_88315; ({ const Value t211683[] = {TX(12047), Value(0.4), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t211682, NM(183), SITE(134367), t211683, uint32_t(4)); }); });
(void)({ const Value t211684 = P14_88315; ({ const Value t211685[] = {({ const Value t211686[] = {Value((-0.8)), Value(125.4), Value(1.6), Value(2.0), Value(0.4)}; call(G.rr_3864, undefined, t211686, uint32_t(5)); }), TX(1424)}; invoke(t211684, NM(181), SITE(134368), t211685, uint32_t(2)); }); });
(void)({ const Value t211687 = P14_88315; ({ const Value t211688[] = {TX(12048), Value(0.45), TX(2505), Value(0.7)}; invoke(t211687, NM(1804), SITE(134369), t211688, uint32_t(4)); }); });
(void)({ const Value t211689 = P14_88315; ({ const Value t211690[] = {({ const Value t211691[] = {listed({listed({Value(0.0), Value(84.6)}), listed({Value(55.0), Value(83.0), Value(1.0)}), listed({Value(66.0), Value(98.0), Value(1.0)}), listed({Value(48.0), Value(100.6)}), listed({Value(0.0), Value(101.4)})})}; call(G.hull5_3862, undefined, t211691, uint32_t(1)); }), Value(83.0), Value(101.0), listed({listed({Value(0.0), TX(1416), Value(0.25)}), listed({Value(0.6), TX(1355), Value(0.15)}), listed({Value(0.75), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t211689, NM(236), SITE(134370), t211690, uint32_t(4)); }); });
(void)({ const Value t211692 = P14_88315; ({ const Value t211693[] = {TX(12049), Value(0.4), TX(1416), Value(0.5)}; invoke(t211692, NM(183), SITE(134371), t211693, uint32_t(4)); }); });
(void)({ const Value t211694 = P14_88315; ({ const Value t211695[] = {TX(12050), Value(0.9), TX(1424), Value(0.85)}; invoke(t211694, NM(183), SITE(134372), t211695, uint32_t(4)); }); });
(void)({ const Value t211696 = P14_88315; ({ const Value t211697[] = {TX(12051), Value(0.6), TX(1424), Value(0.8)}; invoke(t211696, NM(1804), SITE(134373), t211697, uint32_t(4)); }); });
Value t_88321 = TX(12052);
(void)({ const Value t211698 = P14_88315; ({ const Value t211699[] = {t_88321, listed({Value(70.0), Value(10.0), Value(14.0)})}; invoke(t211698, NM(96), SITE(134374), t211699, uint32_t(2)); }); });
(void)({ const Value t211700 = P14_88315; ({ const Value t211701[] = {TX(46), TX(12053), listed({Value(168.0), Value(22.0), Value(28.0)})}; invoke(t211700, NM(257), SITE(134375), t211701, uint32_t(3)); }); });
(void)({ const Value t211702 = P14_88315; ({ const Value t211703[] = {TX(160), TX(12054), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t211702, NM(257), SITE(134376), t211703, uint32_t(3)); }); });
(void)({ const Value t211704 = P14_88315; ({ const Value t211705[] = {TX(160), TX(12055), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t211704, NM(257), SITE(134377), t211705, uint32_t(3)); }); });
if (!truthy(({ const Value t211706[] = {P14_88315, TX(160)}; call(G.on2_3868, undefined, t211706, uint32_t(2)); }))) {
{
(void)({ const Value t211707 = P14_88315; ({ const Value t211708[] = {TX(12053), Value(79.0), Value(93.0), listed({listed({Value(0.0), listed({Value(255.0), Value(90.0), Value(80.0)}), Value(0.35)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t211707, NM(1805), SITE(134378), t211708, uint32_t(4)); }); });
}
}
{ double i_88325 = 0.0;
for (; (i_88325 < 6.0); (i_88325 = (i_88325 + 1.0))) {
(void)({ const Value t211710 = P14_88315; ({ const Value t211711[] = {glue({TX(1643), Value((56.0 + (i_88325 * 1.6))), TX(1), Value((82.0 + (i_88325 * 1.7))), TX(2526), Value((60.0 + i_88325)), TX(1), Value((83.0 + (i_88325 * 1.4))), TX(197), Value((64.0 + (i_88325 * 0.4))), TX(1), Value((83.4 + (i_88325 * 1.3))), TX(197), Value((70.0 - (i_88325 * 0.3))), TX(1), Value((82.6 + (i_88325 * 1.4)))}), Value(0.22), listed({Value(70.0), Value(8.0), Value(12.0)}), Value(0.5)}; invoke(t211710, NM(1804), SITE(134379), t211711, uint32_t(4)); }); });
} }
(void)({ const Value t211712 = P14_88315; ({ const Value t211713[] = {t_88321, Value(0.4), TX(1424), Value(0.7)}; invoke(t211712, NM(1804), SITE(134380), t211713, uint32_t(4)); }); });
Value r_88322 = TX(12056);
(void)({ const Value t211714 = P14_88315; ({ const Value t211715[] = {r_88322, TX(1416), Value(0.55)}; invoke(t211714, NM(96), SITE(134381), t211715, uint32_t(3)); }); });
(void)({ const Value t211716 = P14_88315; ({ const Value t211717[] = {TX(12057), TX(1424)}; invoke(t211716, NM(96), SITE(134382), t211717, uint32_t(2)); }); });
(void)({ const Value t211718 = P14_88315; ({ const Value t211719[] = {TX(2524), TX(12058), listed({Value(128.0), Value(126.0), Value(116.0)})}; invoke(t211718, NM(257), SITE(134383), t211719, uint32_t(3)); }); });
(void)({ const Value t211720 = P14_88315; ({ const Value t211721[] = {TX(1857), TX(12059), listed({Value(146.0), Value(128.0), Value(104.0)})}; invoke(t211720, NM(257), SITE(134384), t211721, uint32_t(3)); }); });
for (Walk t211722(listed({Value(44.0), Value(47.2)})); t211722.next();) { Value x_88326 = t211722.now();
(void)({ const Value t211723 = P14_88315; ({ const Value t211724[] = {glue({TX(1643), x_88326, TX(12060), x_88326, TX(12061)}), Value(0.25), listed({Value(66.0), Value(58.0), Value(46.0)}), Value(0.7)}; invoke(t211723, NM(1804), SITE(134385), t211724, uint32_t(4)); }); });
}
Value f3_88323 = TX(12062);
(void)({ const Value t211725 = P14_88315; ({ const Value t211726[] = {f3_88323, Value(52.4), Value(75.2), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.2), TX(1416), Value(0.15)}), listed({Value(0.7), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.9)})})}; invoke(t211725, NM(236), SITE(134386), t211726, uint32_t(4)); }); });
(void)({ const Value t211727 = P14_88315; ({ const Value t211728[] = {f3_88323, Value(0.4), TX(2505), Value(0.6)}; invoke(t211727, NM(183), SITE(134387), t211728, uint32_t(4)); }); });
(void)({ const Value t211729 = P14_88315; ({ const Value t211730[] = {({ const Value t211731[] = {Value((-16.0)), Value(73.0), Value(32.0), Value(1.4), Value(0.5)}; call(G.rr_3864, undefined, t211731, uint32_t(5)); }), TX(1424)}; invoke(t211729, NM(181), SITE(134388), t211730, uint32_t(2)); }); });
(void)({ const Value t211732 = P14_88315; ({ const Value t211733[] = {Value(0.0), Value(63.8), Value(33.0), Value(16.4)}; invoke(t211732, NM(573), SITE(134389), t211733, uint32_t(4)); }); });
(void)({ const Value t211734 = P14_88315; ({ const Value t211735[] = {TX(12063), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t211734, NM(96), SITE(134390), t211735, uint32_t(2)); }); });
(void)({ const Value t211736 = P14_88315; ({ const Value t211737[] = {TX(12064), Value(0.5), TX(2505), Value(0.8)}; invoke(t211736, NM(1804), SITE(134391), t211737, uint32_t(4)); }); });
(void)({ const Value t211738 = P14_88315; ({ const Value t211739[] = {({ const Value t211740[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_3865, undefined, t211740, uint32_t(3)); }), listed({Value(52.0), Value(50.0), Value(48.0)})}; invoke(t211738, NM(96), SITE(134392), t211739, uint32_t(2)); }); });
(void)({ const Value t211741 = P14_88315; ({ const Value t211742[] = {({ const Value t211743[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_3865, undefined, t211743, uint32_t(3)); }), listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t211741, NM(96), SITE(134393), t211742, uint32_t(2)); }); });
(void)({ const Value t211744 = P14_88315; ({ const Value t211745[] = {({ const Value t211746[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_3865, undefined, t211746, uint32_t(3)); }), Value(20.0), Value(31.0), listed({listed({Value(0.0), listed({Value(90.0), Value(82.0), Value(70.0)}), Value(0.7)}), listed({Value(0.5), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.45)})})}; invoke(t211744, NM(1805), SITE(134394), t211745, uint32_t(4)); }); });
(void)({ const Value t211747 = P14_88315; ({ const Value t211748[] = {({ const Value t211749[] = {Value(41.8), Value(25.6), Value(4.4)}; call(G.el_3865, undefined, t211749, uint32_t(3)); }), TX(1424)}; invoke(t211747, NM(96), SITE(134395), t211748, uint32_t(2)); }); });
(void)({ const Value t211750 = P14_88315; ({ const Value t211751[] = {({ const Value t211752[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_3865, undefined, t211752, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t211750, NM(1804), SITE(134396), t211751, uint32_t(4)); }); });
(void)({ const Value t211753 = P14_88315; ({ const Value t211754[] = {TX(12065), Value(0.35), TX(2505), Value(0.4)}; invoke(t211753, NM(1804), SITE(134397), t211754, uint32_t(4)); }); });
return undefined;
}
// draw 130565
Value w15197(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89459 = c[0]; Value L3_89460 = c[1]; Value X_89461 = c[2]; 
const Value t218833 = listOf(({ const Value t218832[] = {P14_89459, L3_89460, X_89461, made(SHAPE(2093), {Value(0.86), Value(0.8), Value(8.0), Value(14.0), Value(5.0), Value(0.74), Value(0.52), Value(0.06), Value(0.3)})}; call(G.plain9_3965, undefined, t218832, uint32_t(4)); })); Value x_89462 = element(t218833, 0.0); Value y_89463 = element(t218833, 1.0);
(void)({ const Value t218834[] = {P14_89459, Value(25.0), Value(22.0), Value(24.0), Value(72.0), Value(7.5), Value(13.0), made(SHAPE(2094), {Value(44.0), Value(4.0)})}; call(G.swell_3950, undefined, t218834, uint32_t(8)); });
if (!truthy(get(get(P14_89459, NM(112), SITE(136967)), NM(381), SITE(136968)))) {
(void)({ const Value t218835 = P14_89459; ({ const Value t218836[] = {({ const Value t218837[] = {Value((-28.0)), Value(24.0), Value(28.0), Value(74.0), Value(8.0)}; call(G.box8_3959, undefined, t218837, uint32_t(5)); }), Value(24.0), Value(74.0), listed({listed({Value(0.0), TX(1424), Value(0.02)}), listed({Value(0.8), TX(1424), Value(0.16)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t218835, NM(236), SITE(136969), t218836, uint32_t(4)); }); });
}
(void)({ x_89462; undefined; });
(void)({ y_89463; undefined; });
return undefined;
}
// skyJob 131486
Value w15334(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90056 = c[0]; 
(void)({ const Value t220052 = made(SHAPE(2125), {get(q2_90056, NM(115), SITE(137549)), ({ const Value t220050 = get(self, NM(321), SITE(137550)); ({ const Value t220051[] = {q2_90056}; invoke(t220050, NM(3209), SITE(137551), t220051, uint32_t(1)); }); })}); set(self, NM(1914), t220052, SITE(137552)); t220052; });
return undefined;
}
// function 131843
Value w15365(const Call& c) { Globals& G = *now_; (void)c;   const Value l_90139 = c.fn->held_()[0]; const Value r_90138 = c.fn->held_()[1];  Value k_90141 = c[0]; 
return Value(((!truthy(({ const Value t220420 = G.TASTE_4005; ({ const Value t220421[] = {k_90141}; invoke(t220420, NM(277), SITE(137904), t220421, uint32_t(1)); }); })) && !truthy(({ const Value t220422 = get(l_90139, NM(470), SITE(137905)); ({ const Value t220423[] = {k_90141}; invoke(t220422, NM(277), SITE(137906), t220423, uint32_t(1)); }); }))) && ({ Value t220425 = element(r_90138, k_90141); !equal(t220425, (truthy(({ const bool t220424 = equal(k_90141, TX(51)); !t220424 ? Value(t220424) : get(r_90138, NM(1783), SITE(137910)); })) ? Value(Jmax(1.0, num(get(get(l_90139, NM(179), SITE(137907)), NM(82), SITE(137908))))) : element(get(l_90139, NM(179), SITE(137909)), k_90141))); })));
}
// levelName 131845
Value w15366(const Call& c) { Globals& G = *now_; (void)c;     Value level2_90142 = c[0]; Value r_90143 = c[1]; 
return ({ Value t220427 = get(element(G.LEVELS3_4006, level2_90142), NM(64), SITE(137911)); add(t220427, (truthy(lengthOf(({ const Value t220426[] = {level2_90142, r_90143}; call(G.changed_4007, undefined, t220426, uint32_t(2)); }), SITE(137912))) ? TX(13396) : TX(2))); });
}
// n3 133184
double f15487(double q2_90942, Value time_90921) { 
return ({ double t222356 = (std::sin((num(time_90921) * q2_90942)) * 0.6); (t222356 + (std::sin((((num(time_90921) * q2_90942) * 1.73) + 1.1)) * 0.4)); });
}
// strip 134935
Value w15667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h0_91991 = c[0]; Value h1_91992 = c[1]; Value t225149 = c[2]; if (t225149.undef()) t225149 = Value((-14.0)); Value from3_91993 = t225149; Value t225150 = c[3]; if (t225150.undef()) t225150 = Value(60.0); Value to_91994 = t225150; 
Value a2_91995 = (truthy(({ const Value t225151 = global(NM(154), SITE(141968)); ({ const Value t225152[] = {h0_91991}; invoke(t225151, NM(1466), SITE(141969), t225152, uint32_t(1)); }); })) ? h0_91991 : listed({h0_91991, h0_91991})); Value b_91996 = (truthy(({ const Value t225153 = global(NM(154), SITE(141970)); ({ const Value t225154[] = {h1_91992}; invoke(t225153, NM(1466), SITE(141971), t225154, uint32_t(1)); }); })) ? h1_91992 : listed({h1_91992, h1_91992})); double n3_91997 = 6.0; Value q2_91998 = Value(array()); double m3_91999 = Jmin(num(to_91994), num(add(get(self, NM(337), SITE(141972)), Value(4.0))));
{ double i_92000 = 0.0;
for (; (i_92000 <= n3_91997); (i_92000 = (i_92000 + 1.0))) {
{
double t_92001 = (i_92000 / n3_91997);
(void)({ const Value t225156 = q2_91998; ({ const Value t225157[] = {listed({({ const Value t225158[] = {from3_91993, Value(m3_91999), Value(t_92001)}; call(G.mix11_4122, undefined, t225158, uint32_t(3)); }), ({ const Value t225159[] = {element(a2_91995, 0.0), element(a2_91995, 1.0), Value(t_92001)}; call(G.mix11_4122, undefined, t225159, uint32_t(3)); }), Value(((i_92000 == 0.0) || (i_92000 == n3_91997)))})}; invoke(t225156, NM(2), SITE(141973), t225157, uint32_t(1)); }); });
}
} }
{ double i_92002 = n3_91997;
for (; (i_92002 >= 0.0); (i_92002 = (i_92002 - 1.0))) {
{
double t_92003 = (i_92002 / n3_91997);
(void)({ const Value t225161 = q2_91998; ({ const Value t225162[] = {listed({({ const Value t225163[] = {from3_91993, Value(m3_91999), Value(t_92003)}; call(G.mix11_4122, undefined, t225163, uint32_t(3)); }), ({ const Value t225164[] = {element(b_91996, 0.0), element(b_91996, 1.0), Value(t_92003)}; call(G.mix11_4122, undefined, t225164, uint32_t(3)); }), Value(((i_92002 == 0.0) || (i_92002 == n3_91997)))})}; invoke(t225161, NM(2), SITE(141974), t225162, uint32_t(1)); }); });
}
} }
return q2_91998;
}
// door 135528
Value w15721(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92241 = c[0]; 
Value I2_92242 = TX(13530); Value M7_92243 = listed({listed({Value(0.0), listed({Value(84.0), Value(88.0), Value(91.0)})}), listed({Value(0.5), listed({Value(136.0), Value(140.0), Value(143.0)})}), listed({Value(1.0), listed({Value(106.0), Value(110.0), Value(113.0)})})});
(void)({ const Value t225996 = D9_92241; ({ const Value t225997[] = {I2_92242, M7_92243}; invoke(t225996, NM(236), SITE(142413), t225997, uint32_t(2)); }); });
(void)({ const Value t225998 = D9_92241; ({ const Value t225999[] = {I2_92242, Value(0.6), TX(2549), Value(0.85)}; invoke(t225998, NM(47), SITE(142414), t225999, uint32_t(4)); }); });
(void)({ const Value t226000 = D9_92241; ({ const Value t226001[] = {({ const Value t226002 = D9_92241; ({ const Value t226003[] = {Value(12.0), Value(12.5), Value(2.4)}; invoke(t226002, NM(15), SITE(142415), t226003, uint32_t(3)); }); }), TX(1423), Value(1.0), Value(1.0)}; invoke(t226000, NM(181), SITE(142416), t226001, uint32_t(4)); }); });
(void)({ const Value t226004 = D9_92241; ({ const Value t226005[] = {TX(13531), Value(1.7), TX(1423), Value(1.0), Value(3.0)}; invoke(t226004, NM(183), SITE(142417), t226005, uint32_t(5)); }); });
(void)({ const Value t226006 = D9_92241; ({ const Value t226007[] = {TX(13532), Value(0.35), TX(1575), Value(0.5), Value(3.0)}; invoke(t226006, NM(183), SITE(142418), t226007, uint32_t(5)); }); });
(void)({ const Value t226008[] = {D9_92241, Value(30.0), Value(12.5), Value(7.0), Value(7.0)}; call(G.crank2_4130, undefined, t226008, uint32_t(5)); });
(void)({ const Value t226009 = D9_92241; ({ const Value t226010[] = {TX(13533), listed({Value(44.0), Value(45.0), Value(48.0)}), Value(1.0), Value(5.0)}; invoke(t226009, NM(181), SITE(142419), t226010, uint32_t(4)); }); });
(void)({ const Value t226011 = D9_92241; ({ const Value t226012[] = {TX(13534), Value(0.6), listed({Value(116.0), Value(118.0), Value(120.0)}), Value(0.6), Value(5.0)}; invoke(t226011, NM(183), SITE(142420), t226012, uint32_t(5)); }); });
{ double i_92244 = 0.0;
for (; (i_92244 < 6.0); (i_92244 = (i_92244 + 1.0))) {
(void)({ const Value t226014 = D9_92241; ({ const Value t226015[] = {listed({listed({Value(4.0), Value((30.0 + (i_92244 * 1.5)))}), listed({Value(22.0), Value((30.0 + (i_92244 * 1.5)))})}), Value(0.4), listed({Value(80.0), Value(82.0), Value(84.0)}), Value(0.7)}; invoke(t226014, NM(183), SITE(142421), t226015, uint32_t(4)); }); });
} }
(void)({ const Value t226016 = D9_92241; ({ const Value t226017[] = {TX(13535), Value(0.4), TX(2549), Value(0.5)}; invoke(t226016, NM(47), SITE(142422), t226017, uint32_t(4)); }); });
return undefined;
}
// function 135796
Value w15741(const Call& c) { (void)c;   const double w_92299 = num(c.fn->held_()[0]);  const Value t226362 = listOf(c[0]); Value u_92300 = element(t226362, 0.0); Value v_92301 = element(t226362, 1.0); 
return listed({Value((num(u_92300) - (w_92299 * 0.16))), add(v_92301, Value((w_92299 * 0.16)))});
}
// step 137396
Value w15866(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92784 = c[0]; Value dt_92785 = c[1]; Value wind_92786 = c[2]; 
bool on13_92787 = less(get(t_92784, NM(2321), SITE(143841)), Value(0.0), 1); double want_92788 = (on13_92787 ? ({ double t228160 = (0.75 * num(({ const Value t228158[] = {Value(((num(get(t_92784, NM(3404), SITE(143842))) - 430.0) / 420.0))}; call(G.clamp17_4189, undefined, t228158, uint32_t(1)); }))); (t228160 + (0.25 * num(({ const Value t228159[] = {Value(((num(get(t_92784, NM(2514), SITE(143843))) - 70.0) / 40.0))}; call(G.clamp17_4189, undefined, t228159, uint32_t(1)); })))); }) : 0.0);
(void)({ const Value t228161 = self; const Value t228163 = get(t228161, NM(1275), SITE(143844)); const Value t228164 = add(t228163, Value(({ double t228165 = (want_92788 - num(get(self, NM(1275), SITE(143845)))); (t228165 * Jmin(1.0, (num(dt_92785) / (less(Value(want_92788), get(self, NM(1275), SITE(143846)), 1) ? 5.0 : 22.0)))); }))); set(t228161, NM(1275), t228164, SITE(143847)); t228164; });
(void)({ const Value t228166 = self; const Value t228168 = get(t228166, NM(273), SITE(143848)); const Value t228169 = add(t228168, Value(({ double t228170 = (num(wind_92786) - num(get(self, NM(273), SITE(143849)))); (t228170 * Jmin(1.0, (num(dt_92785) * 2.0))); }))); set(t228166, NM(273), t228169, SITE(143850)); t228169; });
(void)({ const Value t228171 = self; const Value t228173 = get(t228171, NM(123), SITE(143851)); const Value t228174 = add(t228173, dt_92785); set(t228171, NM(123), t228174, SITE(143852)); t228174; });
for (Walk t228175(get(self, NM(183), SITE(143853))); t228175.next();) { Value q2_92789 = t228175.now();
(void)({ const Value t228176 = q2_92789; const Value t228178 = get(t228176, NM(1136), SITE(143854)); const Value t228179 = add(t228178, Value((num(dt_92785) * (1.0 + (num(get(self, NM(273), SITE(143855))) * 0.12))))); set(t228176, NM(1136), t228179, SITE(143856)); t228179; });
}
if (truthy(({ const Value t228180 = get(self, NM(183), SITE(143857)); ({ const Value t228181[] = {Value(function(w15867, "", 1, {}, 2))}; invoke(t228180, NM(55), SITE(143858), t228181, uint32_t(1)); }); }))) {
(void)({ const Value t228184 = ({ const Value t228182 = get(self, NM(183), SITE(143859)); ({ const Value t228183[] = {Value(function(w15868, "", 1, {}, 2))}; invoke(t228182, NM(52), SITE(143860), t228183, uint32_t(1)); }); }); set(self, NM(183), t228184, SITE(143861)); t228184; });
}
if (((({ const Value t228185 = self; const Value t228187 = get(t228185, NM(856), SITE(143862)); const double t228188 = (num(t228187) - num(dt_92785)); set(t228185, NM(856), Value(t228188), SITE(143863)); t228188; }) <= 0.0) && less(get(self, NM(1275), SITE(143864)), Value(0.12), 1))) {
{
Value R3_92792 = get(global(NM(14), SITE(143865)), NM(1270), SITE(143866)); Value h4_92793 = get(self, NM(1275), SITE(143867));
if (less(lengthOf(get(self, NM(183), SITE(143868)), SITE(143869)), Value(5.0), 0)) {
(void)({ const Value t228189 = get(self, NM(183), SITE(143870)); ({ const Value t228190[] = {made(SHAPE(2183), {Value(((num(call(R3_92792, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)), Value(({ double t228192 = (0.13 + ({ double t228191 = (0.22 * num(call(R3_92792, undefined, nullptr, uint32_t(0)))); (t228191 * num(call(R3_92792, undefined, nullptr, uint32_t(0)))); })); (t228192 + (0.06 * num(h4_92793))); })), Value(({ double t228193 = (0.28 + (0.42 * num(call(R3_92792, undefined, nullptr, uint32_t(0))))); (t228193 * (0.6 + (0.5 * num(h4_92793)))); })), Value((0.45 + (0.6 * num(call(R3_92792, undefined, nullptr, uint32_t(0)))))), Value((1.3 + (2.6 * num(call(R3_92792, undefined, nullptr, uint32_t(0)))))), Value((0.45 + (0.55 * num(call(R3_92792, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(({ const double t228194 = double(i32(num(add(get(self, NM(115), SITE(143871)), Value(7717.0)))) | i32(0.0)); set(self, NM(115), Value(t228194), SITE(143872)); t228194; }))})}; invoke(t228189, NM(2), SITE(143873), t228190, uint32_t(1)); }); });
}
(void)({ const double t228197 = ({ double t228196 = (0.15 + ({ double t228195 = (0.8 * num(call(R3_92792, undefined, nullptr, uint32_t(0)))); (t228195 * num(call(R3_92792, undefined, nullptr, uint32_t(0)))); })); (t228196 / num(add(Value(0.4), h4_92793))); }); set(self, NM(856), Value(t228197), SITE(143874)); t228197; });
}
}
return undefined;
}
// thumb 137731
Value w15904(const Call& c) { Globals& G = *now_; (void)c;     Value o_92965 = c[0]; Value u_92966 = c[1]; 
(void)({ const Value t228470[] = {o_92965, Value(G.STAND2_4225), Value((-1.0)), Value((-3.0)), TX(762), TX(2111)}; call(G.pose2_4241, undefined, t228470, uint32_t(6)); });
Value s2_92967 = ({ const Value t228471[] = {Value((num(u_92966) * 4.0))}; call(G.ease9_4205, undefined, t228471, uint32_t(1)); });
(void)({ const Value t228473 = ({ const Value t228472[] = {Value(0.05), Value(0.5), s2_92967}; call(G.mix13_4204, undefined, t228472, uint32_t(3)); }); put(o_92965, Value(11.0), t228473); t228473; });
(void)({ const Value t228475 = ({ const Value t228474[] = {Value((-0.62)), Value(0.04), s2_92967}; call(G.mix13_4204, undefined, t228474, uint32_t(3)); }); put(o_92965, Value(12.0), t228475); t228475; });
return undefined;
}
// pat 137802
Value w15916(const Call& c) { Globals& G = *now_; (void)c;     Value o_92999 = c[0]; Value u_93000 = c[1]; 
(void)({ const Value t228545[] = {o_92999, Value(G.STAND2_4225), Value(3.0), Value(14.0), TX(2111), TX(2743)}; call(G.pose2_4241, undefined, t228545, uint32_t(6)); });
(void)({ const double t228546 = 0.36; put(o_92999, Value(11.0), Value(t228546)); t228546; });
(void)({ const double t228548 = ((-0.12) + ({ double t228547 = (0.06 * std::fabs(std::sin(((num(u_93000) * G.TAU62_4198) * 1.3)))); (t228547 * (less(u_93000, Value(1.8), 0) ? 1.0 : 0.0)); })); put(o_92999, Value(12.0), Value(t228548)); t228548; });
return undefined;
}
// swapped 139467
Value w16012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93606 = c[0]; Value ox_93607 = c[1]; Value y_93608 = c[2]; Value k_93609 = c[3]; Value o_93610 = c[4]; Value look7_93611 = c[5]; 
Value room8_93612 = ({ const Value t230849 = look7_93611; !truthy(t230849) ? t230849 : Value(isIn(TX(13742), look7_93611)); });
if (truthy(({ const Value t230853 = room8_93612; !truthy(t230853) ? t230853 : ({ const Value t230852 = ({ const Value t230850 = get(look7_93611, NM(1116), SITE(145958)); truthy(t230850) ? t230850 : get(self, NM(540), SITE(145959)); }); truthy(t230852) ? t230852 : ({ const Value t230851[] = {get(self, NM(909), SITE(145960))}; call(G.doomed_1589, undefined, t230851, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ Value t230857 = get(self, NM(909), SITE(145961)); f1787(x_93606, t230857, ox_93607, y_93608, k_93609, made(SHAPE(2212), {get(o_93610, NM(169), SITE(145962)), Value(less(({ const Value t230854 = get(get(self, NM(939), SITE(145963)), NM(0), SITE(145964)); truthy(t230854) ? t230854 : Value(0.0); }), Value(100.0), 1)), Value((num(({ const Value t230855 = global(NM(1028), SITE(145965)); invoke(t230855, NM(939), SITE(145966), nullptr, uint32_t(0)); })) / 1000.0)), get(self, NM(1021), SITE(145967)), (truthy(room8_93612) ? ({ const Value t230856 = get(self, NM(1279), SITE(145968)); truthy(t230856) ? t230856 : Value(0.0); }) : Value(0.0)), get(self, NM(3484), SITE(145969))})); });
return undefined;
}
// sparks 140095
Value w16055(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93936 = c[0]; Value v_93937 = c[1]; 
Value K_93938 = get(self, NM(988), SITE(146702)); Value k_93939 = get(v_93937, NM(135), SITE(146703)); Value y_93940 = get(v_93937, NM(8), SITE(146704));
double n3_93941 = 0.0; double mx_93942 = 0.0; double my_93943 = 0.0;
{ double i_93948 = 0.0;
for (; ({ double t231703 = i_93948; less(Value(t231703), lengthOf(K_93938, SITE(146705)), 0); }); (void)(i_93948 = (i_93948 + 6.0))) {
if (less(element(K_93938, (i_93948 + 4.0)), Value(0.0), 1)) {
{
double h4_93949 = ({ Value t231704 = element(K_93938, (i_93948 + 4.0)); (num(t231704) / num(element(K_93938, (i_93948 + 5.0)))); });
(void)(n3_93941 = (n3_93941 + h4_93949));
(void)(mx_93942 = ({ double t231705 = mx_93942; (t231705 + (num(element(K_93938, i_93948)) * h4_93949)); }));
(void)(my_93943 = ({ double t231706 = my_93943; (t231706 + (num(element(K_93938, (i_93948 + 1.0))) * h4_93949)); }));
}
}
} }
if (!truthy(n3_93941)) {
return undefined;
}
Value was_93944 = get(x_93936, NM(220), SITE(146706));
(void)({ const Value t231707 = TX(296); set(x_93936, NM(220), t231707, SITE(146707)); t231707; });
(void)({ const Value t231708 = TX(82); set(x_93936, NM(157), t231708, SITE(146708)); t231708; });
double R3_93945 = (Jmin(2.6, (0.5 + (n3_93941 * 0.06))) * num(k_93939)); Value X_93946 = ({ const Value t231709 = v_93937; ({ const Value t231710[] = {Value(({ double t231711 = mx_93942; (t231711 / n3_93941); }))}; invoke(t231709, NM(83), SITE(146709), t231710, uint32_t(1)); }); }); double Y_93947 = (num(y_93940) - (({ double t231712 = my_93943; (t231712 / n3_93941); }) * num(k_93939)));
if ((R3_93945 > 4.0)) {
{
Value g_93950 = ({ const Value t231713 = x_93936; ({ const Value t231714[] = {X_93946, Value(Y_93947), Value(0.0), X_93946, Value(Y_93947), Value(R3_93945)}; invoke(t231713, NM(42), SITE(146710), t231714, uint32_t(6)); }); }); double a2_93951 = Jmin(0.24, (n3_93941 * 0.012));
(void)({ const Value t231715 = g_93950; ({ const Value t231716[] = {Value(0.0), glue({TX(13764), ({ const Value t231717 = Value(a2_93951); ({ const Value t231718[] = {Value(3.0)}; invoke(t231717, NM(174), SITE(146711), t231718, uint32_t(1)); }); }), TX(21)})}; invoke(t231715, NM(43), SITE(146712), t231716, uint32_t(2)); }); });
(void)({ const Value t231719 = g_93950; ({ const Value t231720[] = {Value(0.4), glue({TX(13765), ({ const Value t231721 = Value((a2_93951 * 0.35)); ({ const Value t231722[] = {Value(3.0)}; invoke(t231721, NM(174), SITE(146713), t231722, uint32_t(1)); }); }), TX(21)})}; invoke(t231719, NM(43), SITE(146714), t231720, uint32_t(2)); }); });
(void)({ const Value t231723 = g_93950; ({ const Value t231724[] = {Value(1.0), TX(13766)}; invoke(t231723, NM(43), SITE(146715), t231724, uint32_t(2)); }); });
(void)({ const Value t231725 = g_93950; set(x_93936, NM(25), t231725, SITE(146716)); t231725; });
(void)({ const Value t231726 = x_93936; ({ const Value t231727[] = {Value((num(X_93946) - R3_93945)), Value((Y_93947 - R3_93945)), Value((2.0 * R3_93945)), Value((2.0 * R3_93945))}; invoke(t231726, NM(44), SITE(146717), t231727, uint32_t(4)); }); });
}
}
{ double c2_93952 = 0.0;
for (; (c2_93952 < 4.0); (c2_93952 = (c2_93952 + 1.0))) {
for (Walk t231729(listed({listed({Value(1.0), Value(0.42), Value(0.8)}), listed({Value(0.38), Value(1.0), Value(1.0)})})); t231729.next();) { const Value t231730 = listOf(t231729.now()); Value part_93953 = element(t231730, 0.0); Value al_93954 = element(t231730, 1.0); Value w_93955 = element(t231730, 2.0);
{
(void)({ const Value t231732 = ({ Value t231731 = G.SPARK_4268; element(t231731, c2_93952); }); set(x_93936, NM(158), t231732, SITE(146718)); t231732; });
(void)({ const Value t231733 = al_93954; set(x_93936, NM(45), t231733, SITE(146719)); t231733; });
(void)({ const double t231735 = ({ double t231734 = (Jmax(0.5, (0.011 * num(k_93939))) * num(w_93955)); (t231734 * (1.0 - (0.1 * c2_93952))); }); set(x_93936, NM(162), Value(t231735), SITE(146720)); t231735; });
(void)({ const Value t231736 = x_93936; invoke(t231736, NM(159), SITE(146721), nullptr, uint32_t(0)); });
{ double i_93956 = 0.0;
for (; ({ double t231738 = i_93956; less(Value(t231738), lengthOf(K_93938, SITE(146722)), 0); }); (void)(i_93956 = (i_93956 + 6.0))) {
{
if ((!less(element(K_93938, (i_93956 + 4.0)), Value(0.0), 1) || ({ double t231740 = Jmin(3.0, double(i32(((1.0 - ({ Value t231739 = element(K_93938, (i_93956 + 4.0)); (num(t231739) / num(element(K_93938, (i_93956 + 5.0)))); })) * 4.4)) | i32(0.0))); !(t231740 == c2_93952); }))) {
continue;
}
Value X2_93957 = ({ const Value t231741 = v_93937; ({ const Value t231742[] = {element(K_93938, i_93956)}; invoke(t231741, NM(83), SITE(146723), t231742, uint32_t(1)); }); }); double Y2_93958 = (num(y_93940) - (num(element(K_93938, (i_93956 + 1.0))) * num(k_93939))); double q2_93959 = (((0.007 + ((0.01 * Jmod(((i_93956 / 6.0) * 7.0), 5.0)) / 4.0)) * num(k_93939)) * num(part_93953));
(void)({ const Value t231743 = x_93936; ({ const Value t231744[] = {X2_93957, Value(Y2_93958)}; invoke(t231743, NM(166), SITE(146724), t231744, uint32_t(2)); }); });
(void)({ const Value t231745 = x_93936; ({ const Value t231746[] = {Value((num(X2_93957) - (({ Value t231747 = element(K_93938, (i_93956 + 2.0)); (num(t231747) - num(get(self, NM(167), SITE(146725)))); }) * q2_93959))), Value(Jmin(num(y_93940), (Y2_93958 + (num(element(K_93938, (i_93956 + 3.0))) * q2_93959))))}; invoke(t231745, NM(165), SITE(146726), t231746, uint32_t(2)); }); });
}
} }
(void)({ const Value t231748 = x_93936; invoke(t231748, NM(163), SITE(146727), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const double t231749 = 1.0; set(x_93936, NM(45), Value(t231749), SITE(146728)); t231749; });
(void)({ const Value t231750 = was_93944; set(x_93936, NM(220), t231750, SITE(146729)); t231750; });
return undefined;
}
// function 140135
Value w16057(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_93966 = c[0]; Value j_93967 = c[1]; 
Value own8_93968 = (truthy(({ const Value t231785 = get(self, NM(59), SITE(146751)); !truthy(t231785) ? t231785 : Value((equal(j_93967, Value(0.0)) || equal(j_93967, Value(5.0)))); })) ? get(self, NM(59), SITE(146750)) : element(m3_93966, 0.0)); Value t_93969 = (truthy(get(self, NM(284), SITE(146753))) ? ({ const Value t231786 = self; ({ const Value t231787[] = {own8_93968}; invoke(t231786, NM(284), SITE(146752), t231787, uint32_t(1)); }); }) : own8_93968);
return ((equal(element(t_93969, 0.0), TX(1341)) && less(lengthOf(t_93969, SITE(146756)), Value(6.0), 1)) ? add(TX(1341), ({ const Value t231790 = ({ const Value t231788 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t231789[] = {Value(function(w16058, "", 1, {t_93969}, 2))}; invoke(t231788, NM(16), SITE(146754), t231789, uint32_t(1)); }); }); ({ const Value t231791[] = {TX(2)}; invoke(t231790, NM(17), SITE(146755), t231791, uint32_t(1)); }); })) : own8_93968);
}
// stand 140266
Value w16071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94012 = c[0]; Value u_94013 = c[1]; Value h4_94014 = c[2]; Value pitch_94015 = c[3]; Value heave_94016 = c[4]; Value lie2_94017 = c[5]; 
Value C5_94018 = get(self, NM(128), SITE(146917)); Value s2_94019 = get(self, NM(106), SITE(146918)); double big3_94020 = Jmin(1.0, num(h4_94014)); Value k_94021 = get(C5_94018, NM(56), SITE(146919)); double heavy_94022 = ((equal(k_94021, TX(1285)) || equal(k_94021, TX(2977))) ? 0.35 : 1.0); double sw_94023 = (1.0 - std::exp(((-Jmax(0.0, (num(u_94013) - 0.03))) * 5.5))); double way3_94024 = ({ const double t231930 = (less(element(s2_94019, 0.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(80), Value(t231930), SITE(146920)); t231930; });
(void)({ const double t231931 = ((((way3_94024 * (0.06 + (0.17 * std::fabs(num(element(s2_94019, 0.0)))))) * big3_94020) * sw_94023) * heavy_94022); set(p_94012, NM(602), Value(t231931), SITE(146921)); t231931; });
(void)({ const double t231934 = ({ double t231933 = (-std::sin(num(get(p_94012, NM(602), SITE(146922))))); (t231933 * ({ double t231932 = (num(get(C5_94018, NM(58), SITE(146923))) / 2.0); (t231932 - num(get(p_94012, NM(1828), SITE(146924)))); })); }); set(p_94012, NM(84), Value(t231934), SITE(146925)); t231934; });
(void)({ const double t231937 = ({ double t231936 = ({ double t231935 = ((((way3_94024 * 0.1) * big3_94020) * heavy_94022) * std::exp(((-num(u_94013)) * 2.6))); (t231935 * std::sin(((num(u_94013) * G.TAU63_4282) * 1.35))); }); (t231936 + ((num(element(s2_94019, 1.0)) * 0.012) * big3_94020)); }); set(p_94012, NM(544), Value(t231937), SITE(146926)); t231937; });
(void)({ const Value t231938 = heave_94016; set(p_94012, NM(635), t231938, SITE(146927)); t231938; });
if (truthy(pitch_94015)) {
(void)({ const Value t231939 = self; ({ const Value t231940[] = {p_94012, pitch_94015, get(C5_94018, NM(359), SITE(146928))}; invoke(t231939, NM(639), SITE(146929), t231940, uint32_t(3)); }); });
}
if (less(lie2_94017, Value(0.0), 1)) {
{
(void)({ const double t231942 = ({ double t231941 = ((way3_94024 * num(lie2_94017)) * 82.0); (t231941 * G.D6_4283); }); set(p_94012, NM(544), Value(t231942), SITE(146930)); t231942; });
(void)({ const Value t231943 = p_94012; const Value t231945 = get(t231943, NM(635), SITE(146931)); const Value t231946 = add(t231945, Value((0.16 * num(lie2_94017)))); set(t231943, NM(635), t231946, SITE(146932)); t231946; });
(void)({ const Value t231947 = p_94012; const Value t231949 = get(t231947, NM(169), SITE(146933)); const double t231950 = (num(t231949) * (1.0 - num(lie2_94017))); set(t231947, NM(169), Value(t231950), SITE(146934)); t231950; });
}
}
return undefined;
}
// P14 140608
Value f16091(double u_94285, double v_94286, double w_94287, Value E12_94288, Value E2_94289, Value E32_94290, double dx_94260, double dy_94261, double dz_94262) { 
return listed({Value(({ double t232552 = ({ double t232551 = (dx_94260 + (num(element(E12_94288, 0.0)) * u_94285)); (t232551 + (num(element(E2_94289, 0.0)) * v_94286)); }); (t232552 + (num(element(E32_94290, 0.0)) * w_94287)); })), Value(({ double t232554 = ({ double t232553 = (dy_94261 + (num(element(E12_94288, 1.0)) * u_94285)); (t232553 + (num(element(E2_94289, 1.0)) * v_94286)); }); (t232554 + (num(element(E32_94290, 1.0)) * w_94287)); })), Value(({ double t232556 = ({ double t232555 = (dz_94262 + (num(element(E12_94288, 2.0)) * u_94285)); (t232555 + (num(element(E2_94289, 2.0)) * v_94286)); }); (t232556 + (num(element(E32_94290, 2.0)) * w_94287)); }))});
}
// three 141205
Value w16156(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t233296; t233296 = ({ const Value t233297 = get(self, NM(3519), SITE(148218)); if (t233297.none()) goto L233295; get(t233297, NM(1700), SITE(148219)); }); L233295: t233296; })));
}
// function 141629
Value w16183(const Call& c) { (void)c;   const Value FIN_94791 = c.fn->held_()[0];  Value s2_94804 = c[0]; 
return Value(({ Value t234185 = element(s2_94804, 1.0); less(t234185, add(FIN_94791, Value(3.0)), 2); }));
}
// add 141930
Value w16227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value name_94902 = c[0]; 
double id_94903 = ({ const Value t234384 = G.D7_4335; const double t234386 = num(get(t234384, NM(494), SITE(149283))); const double t234387 = (t234386 + 1.0); set(t234384, NM(494), Value(t234387), SITE(149284)); t234386; }); Value from3_94904 = ({ const Value t234388[] = {get(G.D7_4335, NM(939), SITE(149285))}; call(G.pre_4331, undefined, t234388, uint32_t(1)); }); Value n3_94905 = ({ const Value t234393 = ({ const Value t234391 = ({ const Value t234390 = ({ const Value t234389 = name_94902; truthy(t234389) ? t234389 : TX(2); }); invoke(t234390, NM(1056), SITE(149286), nullptr, uint32_t(0)); }); ({ const Value t234392[] = {Value(0.0), Value(18.0)}; invoke(t234391, NM(211), SITE(149287), t234392, uint32_t(2)); }); }); truthy(t234393) ? t234393 : glue({TX(13824), Value((id_94903 + 1.0))}); });
for (Walk t234394(G.TAKE_4334); t234394.next();) { Value k_94906 = t234394.now();
{
Value v_94907 = ({ const Value t234395 = global(NM(3538), SITE(149288)); ({ const Value t234396[] = {add(from3_94904, k_94906)}; invoke(t234395, NM(3539), SITE(149289), t234396, uint32_t(1)); }); });
if (!looseEqual(v_94907, null)) {
(void)({ const Value t234397 = global(NM(3538), SITE(149290)); ({ const Value t234398[] = {add(({ const Value t234399[] = {Value(id_94903)}; call(G.pre_4331, undefined, t234399, uint32_t(1)); }), k_94906), v_94907}; invoke(t234397, NM(3541), SITE(149291), t234398, uint32_t(2)); }); });
}
}
}
(void)({ const Value t234400 = get(G.D7_4335, NM(74), SITE(149292)); ({ const Value t234401[] = {made(SHAPE(2255), {Value(id_94903), n3_94905, ({ const Value t234402 = global(NM(511), SITE(149293)); invoke(t234402, NM(939), SITE(149294), nullptr, uint32_t(0)); })})}; invoke(t234400, NM(2), SITE(149295), t234401, uint32_t(1)); }); });
(void)({ const double t234403 = id_94903; set(G.D7_4335, NM(939), Value(t234403), SITE(149296)); t234403; });
(void)({ const Value t234404 = self; invoke(t234404, NM(31), SITE(149297), nullptr, uint32_t(0)); });
return Value(id_94903);
}
// move3 142130
Value f16249(double px3_94962, double ms_94963, Value at14_94948) { if (missing(ms_94963)) ms_94963 = 0.0; 
Value t_94964 = call(at14_94948, undefined, nullptr, uint32_t(0));
if (!truthy(t_94964)) {
return undefined;
}
for (Walk t234566(get(t_94964, NM(3553), SITE(149476))); t234566.next();) { Value c2_94965 = t234566.now();
{
(void)({ Value t234568 = get(c2_94965, NM(22), SITE(149477)); ({ const Value t234567 = (truthy(ms_94963) ? glue({TX(13842), Value(ms_94963), TX(13843)}) : TX(203)); set(t234568, NM(3554), t234567, SITE(149478)); t234567; }); });
(void)({ Value t234570 = get(c2_94965, NM(22), SITE(149479)); ({ const Value t234569 = (truthy(px3_94962) ? glue({TX(13844), Value(px3_94962), TX(13845)}) : TX(203)); set(t234570, NM(1498), t234569, SITE(149480)); t234569; }); });
}
}
return undefined;
}
// function 142225
Value w16266(const Call& c) { (void)c;     const Value t234767 = listOf(c[0]); Value n3_95005 = element(t234767, 0.0); Value k_95006 = c[1]; 
return listed({k_95006, n3_95005});
}
// function 142738
Value w16317(const Call& c) { (void)c;     Value v_95142 = c[0]; 
return ({ Value t235291; t235291 = get(({ const Value t235292 = get(v_95142, NM(221), SITE(150193)); if (t235292.none()) goto L235290; get(t235292, NM(128), SITE(150194)); }), NM(909), SITE(150195)); L235290: t235291; });
}
// play 143249
Value w16349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_95237 = c[0]; Value g_95238 = c[1]; Value t235815 = c[2]; if (t235815.undef()) t235815 = Value(object()); const Value t235816 = t235815; needObject(t235816); Value t235817 = get(t235816, NM(554), SITE(150698)); if (t235817.undef()) t235817 = Value(0.3); Value q2_95239 = t235817; Value t235818 = get(t235816, NM(856), SITE(150699)); if (t235818.undef()) t235818 = Value(0.0); Value wait_95240 = t235818; Value t235819 = get(t235816, NM(2605), SITE(150700)); if (t235819.undef()) t235819 = Value(false); Value soon2_95241 = t235819; Value t235820 = get(t235816, NM(3398), SITE(150701)); if (t235820.undef()) t235820 = Value(0.0); Value layers_95242 = t235820; Value t235821 = get(t235816, NM(1133), SITE(150702)); if (t235821.undef()) t235821 = Value(false); Value small11_95243 = t235821; Value t235822 = get(t235816, NM(852), SITE(150703)); if (t235822.undef()) t235822 = Value(false); Value one8_95244 = t235822; Value t235823 = get(t235816, NM(3597), SITE(150704)); if (t235823.undef()) t235823 = Value(false); Value inHush_95245 = t235823; 
Value S37_95246 = ({ const Value t235824 = get(self, NM(3579), SITE(150705)); truthy(t235824) ? t235824 : Value(1.0); }); Value ask2_95247 = ({ const Value t235825 = listed({g_95238}); invoke(t235825, NM(637), SITE(150706), nullptr, uint32_t(0)); }); Value may_95248 = ({ const Value t235826 = ask2_95247; ({ const Value t235827[] = {Value(function(w16350, "", 1, {pri_95237, self}, 2))}; invoke(t235826, NM(52), SITE(150707), t235827, uint32_t(1)); }); });
(void)(g_95238 = ({ const Value t235830 = element(may_95248, double(i32(({ Value t235829 = ({ const Value t235828 = self; invoke(t235828, NM(1269), SITE(150708), nullptr, uint32_t(0)); }); (num(t235829) * num(lengthOf(may_95248, SITE(150709)))); })) | i32(0.0))); !t235830.none() ? t235830 : element(ask2_95247, 0.0); }));
Value c2_95249 = null; Value many4_95250 = undefined; Value want_95251 = undefined;
for (Walk t235831(({ const Value t235832[] = {(truthy(element(({ Value t235837 = G.KIND12_4372; element(t235837, g_95238); }), 4.0)) ? may_95248 : ({ Arr* t235833 = array(5); t235833->push(g_95238); spread(t235833, may_95248); t235833->push(({ Value t235834 = G.INSTEAD_4373; element(t235834, g_95238); })); t235833->push(({ const bool t235835 = less(pri_95237, Value(1.0), 1); !t235835 ? Value(t235835) : TX(13974); })); t235833->push(({ const bool t235836 = less(pri_95237, Value(1.0), 1); !t235836 ? Value(t235836) : TX(974); })); Value{t235833}; }))}; construct(global(NM(454), SITE(150710)), t235832, uint32_t(1)); })); t235831.next();) { Value k_95256 = t235831.now();
{
if ((!truthy(k_95256) || !truthy(({ const Value t235838 = self; ({ const Value t235839[] = {k_95256, pri_95237}; invoke(t235838, NM(1597), SITE(150711), t235839, uint32_t(2)); }); })))) {
continue;
}
if (((less(pri_95237, Value(2.0), 1) && equal(k_95256, TX(974))) && equal(element(ask2_95247, 0.0), TX(986)))) {
continue;
}
(void)(g_95238 = k_95256);
(void)(many4_95250 = element(({ Value t235840 = G.KIND12_4372; element(t235840, g_95238); }), 3.0));
(void)(want_95251 = (!truthy(many4_95250) ? Value(0.0) : (truthy(({ const Value t235843 = one8_95244; truthy(t235843) ? t235843 : small11_95243; })) ? Value(1.0) : ({ const Value t235841[] = {Value(({ Value t235842 = add(S37_95246, Value(less(q2_95239, Value(0.62), 1))); (num(t235842) - double(less(q2_95239, Value(0.25), 0))); })), Value(1.0), Value(4.0)}; call(G.lim2_4380, undefined, t235841, uint32_t(3)); }))));
if (truthy((c2_95249 = ({ const Value t235844 = self; ({ const Value t235845[] = {g_95238, want_95251, many4_95250, (truthy(one8_95244) ? Value(1.0) : add(S37_95246, Value(1.0)))}; invoke(t235844, NM(919), SITE(150712), t235845, uint32_t(4)); }); })))) {
break;
}
}
}
if (((!truthy(c2_95249) && less(pri_95237, Value(2.0), 1)) && equal(element(ask2_95247, 0.0), TX(986)))) {
(void)(c2_95249 = ({ const Value t235846 = self; ({ const Value t235847[] = {(g_95238 = TX(986)), Value(0.0), (many4_95250 = Value(1.0)), Value(1.0)}; invoke(t235846, NM(919), SITE(150713), t235847, uint32_t(4)); }); }));
}
if (truthy(({ const bool t235850 = (!truthy(c2_95249) && less(pri_95237, Value(2.0), 1)); !t235850 ? Value(t235850) : ({ const Value t235848 = ask2_95247; ({ const Value t235849[] = {TX(974)}; invoke(t235848, NM(277), SITE(150714), t235849, uint32_t(1)); }); }); }))) {
{
Value l_95257 = ({ Value t235852; t235852 = ({ const Value t235855 = ({ const Value t235853 = get(get(self, NM(1505), SITE(150715)), NM(3461), SITE(150716)); if (t235853.none()) goto L235851; ({ const Value t235854[] = {Value(function(w16351, "", 1, {S37_95246, self}, 2))}; invoke(t235853, NM(52), SITE(150717), t235854, uint32_t(1)); }); }); ({ const Value t235856[] = {Value(function(w16352, "", 2, {self}, 2))}; invoke(t235855, NM(67), SITE(150718), t235856, uint32_t(1)); }); }); L235851: t235852; });
if (truthy(({ Value t235858; t235858 = ({ const Value t235859 = l_95257; if (t235859.none()) goto L235857; lengthOf(t235859, SITE(150719)); }); L235857: t235858; }))) {
{
(void)(c2_95249 = element(l_95257, 0.0));
(void)(g_95238 = TX(974));
(void)(many4_95250 = Value(1.0));
(void)(want_95251 = get(c2_95249, NM(177), SITE(150720)));
(void)({ Value t235861 = get(self, NM(2876), SITE(150722)); Value t235862 = get(c2_95249, NM(49), SITE(150723)); ({ const Value t235860 = get(self, NM(336), SITE(150721)); put(t235861, t235862, t235860); t235860; }); });
}
}
}
}
if (!truthy(c2_95249)) {
return ({ Value t235864; t235864 = ({ const Value t235865 = self; const Value t235866 = get(t235865, NM(1912), SITE(150724)); if (t235866.none()) goto L235863; ({ const Value t235867[] = {made(SHAPE(2276), {get(self, NM(122), SITE(150725)), get(self, NM(336), SITE(150726)), ({ const Value t235868 = ask2_95247; ({ const Value t235869[] = {TX(1397)}; invoke(t235868, NM(17), SITE(150727), t235869, uint32_t(1)); }); }), pri_95237})}; call(t235866, t235865, t235867, uint32_t(1)); }); }); L235863: t235864; });
}
Value late3_95252 = add(wait_95240, Value((truthy(soon2_95241) ? (0.2 + (0.15 * num(({ const Value t235870 = self; invoke(t235870, NM(1269), SITE(150728), nullptr, uint32_t(0)); })))) : (0.2 + (0.6 * Jpow(num(({ const Value t235871 = self; invoke(t235871, NM(1269), SITE(150729), nullptr, uint32_t(0)); })), 1.4))))));
(void)({ const Value t235872 = self; ({ const Value t235873[] = {c2_95249, pri_95237, late3_95252, q2_95239, ({ Obj* t235874 = object(3); t235874->put(NM(3597), inHush_95245); copyInto(t235874, ({ const Value t235878 = element(({ Value t235875 = G.KIND12_4372; element(t235875, g_95238); }), 4.0); !truthy(t235878) ? t235878 : ({ const Value t235876 = self; ({ const Value t235877[] = {c2_95249}; invoke(t235876, NM(960), SITE(150730), t235877, uint32_t(1)); }); }); })); copyInto(t235874, ({ const bool t235883 = !truthy(element(({ Value t235879 = G.KIND12_4372; element(t235879, g_95238); }), 4.0)); !t235883 ? Value(t235883) : made(SHAPE(318), {Value((truthy(({ const bool t235882 = !truthy(many4_95250); t235882 ? Value(t235882) : small11_95243; })) ? (0.4 + (0.6 * num(({ const Value t235880 = self; invoke(t235880, NM(1269), SITE(150731), nullptr, uint32_t(0)); })))) : (0.25 + (0.35 * num(({ const Value t235881 = self; invoke(t235881, NM(1269), SITE(150732), nullptr, uint32_t(0)); }))))))}); })); Value{t235874}; })}; invoke(t235872, NM(3622), SITE(150733), t235873, uint32_t(5)); }); });
if (truthy(({ const Value t235885 = ({ const bool t235884 = !truthy(many4_95250); t235884 ? Value(t235884) : small11_95243; }); truthy(t235885) ? t235885 : one8_95244; }))) {
return undefined;
}
double more7_95253 = Jmin(2.0, num(({ Value t235887 = add(layers_95242, Value(((({ Value t235886 = want_95251; (num(t235886) - num(get(c2_95249, NM(177), SITE(150734)))); }) > 1.0) ? 1.0 : 0.0))); add(t235887, Value(((less(q2_95239, Value(0.8), 1) && less(S37_95246, Value(2.0), 1)) ? 1.0 : 0.0))); })));
double side7_95254 = Jsign(num(({ const Value t235889 = get(({ Value t235888 = get(self, NM(445), SITE(150735)); element(t235888, (num(lengthOf(get(self, NM(445), SITE(150736)), SITE(150737))) - 1.0)); }), NM(741), SITE(150738)); truthy(t235889) ? t235889 : Value(1.0); })));
{ double i_95261 = 0.0;
for (; (i_95261 < more7_95253); (i_95261 = (i_95261 + 1.0))) {
{
Value d_95262 = ({ const Value t235891 = self; ({ const Value t235892[] = {g_95238, want_95251, many4_95250}; invoke(t235891, NM(919), SITE(150739), t235892, uint32_t(3)); }); });
if (!truthy(d_95262)) {
break;
}
(void)(side7_95254 = (-side7_95254));
(void)({ const Value t235893 = self; ({ const Value t235894[] = {d_95262, pri_95237, ({ Value t235896 = add(late3_95252, Value(0.12)); add(t235896, Value((0.4 * num(({ const Value t235895 = self; invoke(t235895, NM(1269), SITE(150740), nullptr, uint32_t(0)); }))))); }), q2_95239, made(SHAPE(2277), {Value((0.4 + (0.4 * num(({ const Value t235897 = self; invoke(t235897, NM(1269), SITE(150741), nullptr, uint32_t(0)); }))))), Value(({ double t235899 = side7_95254; (t235899 * (0.3 + (0.5 * num(({ const Value t235898 = self; invoke(t235898, NM(1269), SITE(150742), nullptr, uint32_t(0)); }))))); })), Value((-4.0)), Value(true)})}; invoke(t235893, NM(3622), SITE(150743), t235894, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 143292
Value w16356(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t235929 = listOf(c[0]); Value s2_95266 = element(t235929, 0.0); Value n3_95267 = element(t235929, 1.0); 
return Value(less(lengthOf(({ const Value t235930 = get(self, NM(3581), SITE(150769)); ({ const Value t235931[] = {Value(function(w16357, "", 1, {s2_95266, self}, 2))}; invoke(t235930, NM(52), SITE(150770), t235931, uint32_t(1)); }); }), SITE(150771)), n3_95267, 3));
}
// young 143323
Value w16367(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool shock_95303 = truthy(c.fn->held_()[0]);  Value v2_95308 = c[0]; 
return Value((!shock_95303 && (({ Value t236087 = get(self, NM(122), SITE(150956)); (num(t236087) - num(get(v2_95308, NM(100), SITE(150957)))); }) < 1.6)));
}
// function 143740
Value w16475(const Call& c) { (void)c;     Value e_95513 = c[0]; 
return Value((({ Value t237061 = ({ const Value t237057 = e_95513; ({ const Value t237058[] = {TX(2047), TX(14017)}; invoke(t237057, NM(53), SITE(151684), t237058, uint32_t(2)); }); }); (num(t237061) * num(({ const Value t237059 = e_95513; ({ const Value t237060[] = {Value(0.0), Value(5.0)}; invoke(t237059, NM(377), SITE(151685), t237060, uint32_t(2)); }); }))); }) * 0.5));
}
// function 143871
Value w16596(const Call& c) { Globals& G = *now_; (void)c;     Value e_95634 = c[0]; 
return Value(({ double t237910 = ({ double t237908 = ({ Value t237906 = ({ const Value t237903 = e_95634; ({ const Value t237904[] = {Value(202.0), Value(268.0), Value(8.0)}; invoke(t237903, NM(395), SITE(152077), t237904, uint32_t(3)); }); }); (num(t237906) * num(({ Value t237905 = get(e_95634, NM(326), SITE(152078)); add(t237905, Value((0.5 * num(get(e_95634, NM(3664), SITE(152079)))))); }))); }); (t237908 * num(({ const Value t237907[] = {get(e_95634, NM(104), SITE(152080)), Value(14.0), Value(18.0)}; call(G.up3_4386, undefined, t237907, uint32_t(3)); }))); }); (t237910 * num(({ const Value t237909[] = {e_95634, TX(6573), TX(6572), TX(6576)}; call(G.at12_4388, undefined, t237909, uint32_t(4)); }))); }));
}
// function 144068
Value w16730(const Call& c) { (void)c;     Value e_95776 = c[0]; 
return Value(({ Value t238674 = ({ Value t238669 = ({ const Value t238665 = e_95776; ({ const Value t238666[] = {TX(52), TX(182)}; invoke(t238665, NM(53), SITE(152478), t238666, uint32_t(2)); }); }); add(t238669, Value((0.4 * num(({ const Value t238667 = e_95776; ({ const Value t238668[] = {TX(1854), TX(3334), TX(199)}; invoke(t238667, NM(53), SITE(152479), t238668, uint32_t(3)); }); }))))); }); (num(t238674) * ({ double t238673 = (0.75 * num(({ const Value t238670 = e_95776; ({ const Value t238671[] = {Value((-7.0)), Value((-1.0))}; invoke(t238670, NM(377), SITE(152480), t238671, uint32_t(2)); }); }))); (t238673 * num(({ Value t238672 = add(Value(0.6), get(e_95776, NM(3663), SITE(152481))); add(t238672, Value((0.8 * num(get(e_95776, NM(3664), SITE(152482)))))); }))); })); }));
}
// one8 144561
Value w16845(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value k_96055 = c.fn->held_()[0]; const double L3_96057 = num(c.fn->held_()[1]);  Value x_96066 = c[0]; Value z2_96067 = c[1]; Value wait_96068 = c[2]; 
return ({ const Value t239936 = get(self, NM(1946), SITE(153509)); ({ const Value t239937[] = {made(SHAPE(2295), {add(get(self, NM(122), SITE(153510)), wait_96068), Value(function(w16846, "do", 0, {k_96055, x_96066, z2_96067, Value(L3_96057), self}, 2))})}; invoke(t239936, NM(2), SITE(153511), t239937, uint32_t(1)); }); });
}
// function 145241
Value w16916(const Call& c) { (void)c;   const Value g_96341 = c.fn->held_()[0]; const Value s2_96340 = c.fn->held_()[1];   
{ try {
(void)({ const Value t241026 = g_96341; invoke(t241026, NM(3562), SITE(154535), nullptr, uint32_t(0)); });
(void)({ const Value t241027 = s2_96340; invoke(t241027, NM(3562), SITE(154536), nullptr, uint32_t(0)); });
}
 catch (Thrown& t241025) { (void)t241025; 
} }
return undefined;
}
// set 145949
Value w16982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t242042 = c[0]; if (t242042.undef()) t242042 = Value(object()); const Value t242043 = t242042; needObject(t242043); Value level2_96652 = get(t242043, NM(422), SITE(155534)); Value volume_96653 = get(t242043, NM(2329), SITE(155535)); Value mic_96654 = get(t242043, NM(726), SITE(155536)); 
if (!looseEqual(level2_96652, null)) {
(void)({ const Value t242045 = ({ const Value t242044[] = {Value(num(level2_96652)), Value(0.0), Value(1.6)}; call(G.lim6_4442, undefined, t242044, uint32_t(3)); }); set(self, NM(422), t242045, SITE(155537)); t242045; });
}
if (!looseEqual(volume_96653, null)) {
(void)({ const Value t242047 = ({ const Value t242046[] = {Value(num(volume_96653)), Value(0.0), Value(1.6)}; call(G.lim6_4442, undefined, t242046, uint32_t(3)); }); set(self, NM(2329), t242047, SITE(155538)); t242047; });
}
if (!looseEqual(mic_96654, null)) {
(void)({ const Value t242049 = ({ const Value t242048[] = {Value(double(i32(num(mic_96654)) | i32(0.0))), Value(0.0), Value(3.0)}; call(G.lim6_4442, undefined, t242048, uint32_t(3)); }); set(self, NM(726), t242049, SITE(155539)); t242049; });
}
(void)({ const Value t242050 = self; invoke(t242050, NM(363), SITE(155540), nullptr, uint32_t(0)); });
return undefined;
}
// function 145969
Value w16988(const Call& c) { (void)c;   const Value style_96660 = c.fn->held_()[0]; const Value m3_96656 = c.fn->held_()[1];  Value k_96663 = c[0]; 
return made(SHAPE(2348), {k_96663, style_96660, get(element(m3_96656, k_96663), NM(1505), SITE(155584))});
}
// function 146158
Value w17009(const Call& c) { (void)c;      
return Value(object());
}
// function 146402
Value w17074(const Call& c) { (void)c;     Value w_96920 = c[0]; 
return ({ const Value t242870 = regex(TX(14131), ""); ({ const Value t242871[] = {w_96920}; invoke(t242870, NM(210), SITE(156201), t242871, uint32_t(1)); }); });
}
// function 146429
Value w17085(const Call& c) { (void)c;     Value c2_96944 = c[0]; 
return get(c2_96944, NM(37), SITE(156248));
}
// comes 151461
Value w17545(const Call& c) { (void)c;     Value x_99047 = c[0]; 
return Value((!!truthy(get(get(x_99047, NM(181), SITE(162302)), NM(2001), SITE(162303))) && !equal(get(get(get(x_99047, NM(77), SITE(162304)), NM(1983), SITE(162305)), NM(75), SITE(162306)), TX(2965))));
}
// log 151519
Value w17558(const Call& c) { (void)c;     Value x_99061 = c[0]; Value k_99062 = c[1]; 
return (equal(k_99062, TX(3937)) ? TX(14408) : TX(14409));
}
// with 151588
Value w17580(const Call& c) { (void)c;      
return made(SHAPE(2443), {TX(14493)});
}
// only 151877
Value w17670(const Call& c) { Globals& G = *now_; (void)c;     Value x_99158 = c[0]; 
return ({ const Value t249258 = ({ const Value t249255[] = {x_99158}; call(G.know_4577, undefined, t249255, uint32_t(1)); }); !truthy(t249258) ? t249258 : Value(!truthy(({ const Value t249256 = listed({TX(2453), TX(2451), TX(3166)}); ({ const Value t249257[] = {get(get(x_99158, NM(217), SITE(162408)), NM(3865), SITE(162409))}; invoke(t249256, NM(277), SITE(162410), t249257, uint32_t(1)); }); }))); });
}
// hornOf 153076
Value w17938(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99546 = c[0]; 
return (truthy(({ const Value t249758 = car3_99546; !truthy(t249758) ? t249758 : ({ const Value t249757[] = {get(car3_99546, NM(787), SITE(162902))}; call(G.hornAt_4726, undefined, t249757, uint32_t(1)); }); })) ? get(car3_99546, NM(787), SITE(162901)) : Value(0.0));
}
// learn 153087
Value w17944(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99552 = c[0]; Value k_99553 = c[1]; 
if (!truthy(get(car3_99552, NM(1951), SITE(162916)))) {
(void)({ const Value t249788 = ({ const Value t249783[] = {({ const Value t249784[] = {({ Value t249787 = ({ const Value t249785 = get(car3_99552, NM(1972), SITE(162917)); truthy(t249785) ? t249785 : Value(0.0); }); add(t249787, Value(((100.0 - num(({ const Value t249786 = get(car3_99552, NM(1972), SITE(162918)); truthy(t249786) ? t249786 : Value(0.0); }))) * num(k_99553)))); }), Value(0.0), Value(100.0)}; call(G.clamp29_4595, undefined, t249784, uint32_t(3)); })}; call(G.r2_4596, undefined, t249783, uint32_t(1)); }); set(car3_99552, NM(1972), t249788, SITE(162919)); t249788; });
}
return undefined;
}
// thirst 153133
Value w17961(const Call& c) { Globals& G = *now_; (void)c;     Value i_99580 = c[0]; 
return ({ const Value t249867 = element(made(SHAPE(2465), {Value(45.0), Value(11.5), Value(33.0), Value(3.0), Value(10.5), Value(6.5), Value(13.5), Value(11.6), Value(7.4), Value(23.0), Value(11.8), Value(17.6), Value(12.6), Value(11.6), Value(7.9), Value(14.6), Value(11.2), Value(15.2), Value(15.8), Value(8.3), Value(9.2), Value(11.4), Value(17.0), Value(23.0), Value(12.4), Value(8.2), Value(8.4), Value(10.6), Value(8.6), Value(13.2), Value(9.4), Value(7.8)}), i_99580); !t249867.none() ? t249867 : ({ const Value t249851[] = {Value((equal(({ Value t249865; t249865 = ({ const Value t249866 = element(G.CARS4_4610, i_99580); if (t249866.none()) goto L249864; get(t249866, NM(56), SITE(162967)); }); L249864: t249865; }), TX(1226)) ? (2.8 + (2.4 * num(({ const Value t249855 = ({ Value t249853; t249853 = ({ const Value t249854 = element(G.T3_4615, i_99580); if (t249854.none()) goto L249852; get(t249854, NM(521), SITE(162964)); }); L249852: t249853; }); truthy(t249855) ? t249855 : Value(0.6); })))) : ({ double t249863 = (3.4 + (1.7 * num(({ const Value t249859 = ({ Value t249857; t249857 = ({ const Value t249858 = element(G.T3_4615, i_99580); if (t249858.none()) goto L249856; get(t249858, NM(521), SITE(162965)); }); L249856: t249857; }); truthy(t249859) ? t249859 : Value(2.0); })))); (t249863 * (truthy(({ Value t249861; t249861 = ({ const Value t249862 = element(G.T3_4615, i_99580); if (t249862.none()) goto L249860; get(t249862, NM(2021), SITE(162966)); }); L249860: t249861; })) ? 0.82 : 1.0)); })))}; call(G.r2_4596, undefined, t249851, uint32_t(1)); }); });
}
// wet5 153345
Value w17969(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99592 = c[0]; 
return ({ const bool t249890 = equal(get(q2_99592, NM(135), SITE(162982)), TX(1226)); t249890 ? Value(t249890) : ({ const Value t249888 = G.OPEN4_4761; ({ const Value t249889[] = {get(q2_99592, NM(110), SITE(162983))}; invoke(t249888, NM(277), SITE(162984), t249889, uint32_t(1)); }); }); });
}
// function 153347
Value w17974(const Call& c) { (void)c;     Value q2_99597 = c[0]; 
return Value(equal(get(q2_99597, NM(135), SITE(162990)), TX(3025)));
}
// clean 153449
Value w17991(const Call& c) { (void)c;     Value s2_99622 = c[0]; Value t249935 = c[1]; if (t249935.undef()) t249935 = Value(6.0); Value n3_99623 = t249935; 
return made(SHAPE(2467), {TX(3173), n3_99623, glue({n3_99623, TX(15369)}), Value(true)});
}
// function 153537
Value w18072(const Call& c) { (void)c;     Value x_99688 = c[0]; 
return Value(!truthy(get(x_99688, NM(1876), SITE(163133))));
}
// ok 153544
Value w18082(const Call& c) { (void)c;      
return Value(true);
}
// function 153796
Value w18118(const Call& c) { (void)c;   const Value c2_99778 = c.fn->held_()[0];  Value x_99780 = c[0]; 
return Value(!equal(x_99780, c2_99778));
}
// horn 153926
Value w18129(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99826 = c[0]; Value id_99827 = c[1]; Value n3_99828 = c[2]; 
(void)({ const Value t250530[] = {s2_99826}; call(G.free2_4787, undefined, t250530, uint32_t(1)); });
Value c2_99829 = ({ const Value t250531[] = {s2_99826, id_99827}; call(G.own7_4714, undefined, t250531, uint32_t(2)); }); Value h4_99830 = ({ const Value t250532[] = {Value(num(n3_99828))}; call(G.hornAt_4726, undefined, t250532, uint32_t(1)); });
(void)({ const Value t250533[] = {({ const Value t250537 = ({ const Value t250534 = c2_99829; !truthy(t250534) ? t250534 : Value(!truthy(get(c2_99829, NM(1914), SITE(163494)))); }); !truthy(t250537) ? t250537 : Value(({ Value t250536 = get(c2_99829, NM(924), SITE(163495)); less(t250536, ({ const Value t250535[] = {s2_99826}; call(G.stamp2_4713, undefined, t250535, uint32_t(1)); }), 2); })); }), TX(2811)}; call(G.need2_4786, undefined, t250533, uint32_t(2)); });
(void)({ const Value t250538[] = {({ const Value t250542 = h4_99830; !truthy(t250542) ? t250542 : ({ const Value t250540 = ({ const Value t250539[] = {get(c2_99829, NM(110), SITE(163496))}; call(G.hornsFor_4728, undefined, t250539, uint32_t(1)); }); ({ const Value t250541[] = {h4_99830}; invoke(t250540, NM(277), SITE(163497), t250541, uint32_t(1)); }); }); }), TX(15493)}; call(G.need2_4786, undefined, t250538, uint32_t(2)); });
(void)({ const Value t250543[] = {Value(({ Value t250544 = get(c2_99829, NM(787), SITE(163498)); !equal(t250544, get(h4_99830, NM(115), SITE(163499))); })), TX(15494)}; call(G.need2_4786, undefined, t250543, uint32_t(2)); });
(void)({ const Value t250546 = s2_99826; Value t250545 = get(t250546, NM(3115), SITE(163500)); if (!truthy(t250545)) { t250545 = Value(array()); set(t250546, NM(3115), t250545, SITE(163501)); } t250545; });
Value k_99831 = ({ const Value t250547 = get(s2_99826, NM(3115), SITE(163502)); ({ const Value t250548[] = {get(h4_99830, NM(115), SITE(163503))}; invoke(t250547, NM(357), SITE(163504), t250548, uint32_t(1)); }); });
if (less(k_99831, Value(0.0), 0)) {
{
(void)({ const Value t250549[] = {s2_99826, get(h4_99830, NM(477), SITE(163505))}; call(G.cash_4789, undefined, t250549, uint32_t(2)); });
(void)f4979(s2_99826, Value((-num(get(h4_99830, NM(477), SITE(163506))))), TX(2919));
}
} else {
(void)({ const Value t250550 = get(s2_99826, NM(3115), SITE(163507)); ({ const Value t250551[] = {k_99831, Value(1.0)}; invoke(t250550, NM(318), SITE(163508), t250551, uint32_t(2)); }); });
}
if (truthy(({ const Value t250552[] = {c2_99829}; call(G.hornOf_4727, undefined, t250552, uint32_t(1)); }))) {
(void)({ const Value t250553 = get(s2_99826, NM(3115), SITE(163509)); ({ const Value t250554[] = {get(c2_99829, NM(787), SITE(163510))}; invoke(t250553, NM(2), SITE(163511), t250554, uint32_t(1)); }); });
}
(void)({ const Value t250555 = get(h4_99830, NM(115), SITE(163512)); set(c2_99829, NM(787), t250555, SITE(163513)); t250555; });
if (less(k_99831, Value(0.0), 0)) {
(void)({ const Value t250556[] = {s2_99826, (truthy(get(h4_99830, NM(2067), SITE(163522))) ? ({ const Value t250557[] = {s2_99826, TX(15495), listed({glue({get(h4_99830, NM(64), SITE(163514)), TX(15496), ({ const Value t250558[] = {get(c2_99829, NM(110), SITE(163515))}; call(G.the_4620, undefined, t250558, uint32_t(1)); }), TX(2762), ({ const Value t250559[] = {get(h4_99830, NM(477), SITE(163516))}; call(G.money_4599, undefined, t250559, uint32_t(1)); }), TX(15497)}), glue({TX(15498), ({ const Value t250560[] = {get(h4_99830, NM(64), SITE(163517))}; call(G.low6_4674, undefined, t250560, uint32_t(1)); }), TX(15499)})})}; call(G.say2_4608, undefined, t250557, uint32_t(3)); }) : ({ const Value t250561[] = {s2_99826, TX(315), listed({glue({TX(15500), ({ const Value t250562[] = {get(c2_99829, NM(110), SITE(163518))}; call(G.the_4620, undefined, t250562, uint32_t(1)); }), TX(2765), ({ const Value t250563[] = {get(h4_99830, NM(64), SITE(163519))}; call(G.low6_4674, undefined, t250563, uint32_t(1)); }), TX(15501)}), glue({get(h4_99830, NM(64), SITE(163520)), TX(2680), ({ const Value t250564[] = {get(h4_99830, NM(477), SITE(163521))}; call(G.money_4599, undefined, t250564, uint32_t(1)); }), TX(15502)})})}; call(G.say2_4608, undefined, t250561, uint32_t(3)); }))}; call(G.note_4676, undefined, t250556, uint32_t(2)); });
}
return undefined;
}
// function 154248
Value w18161(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99902 = c.fn->held_()[0];  Value c3_99927 = c[0]; 
return ({ const Value t251084 = ({ const Value t251083 = ({ const Value t251081[] = {s2_99902, c3_99927}; call(G.fit_4778, undefined, t251081, uint32_t(2)); }); !truthy(t251083) ? t251083 : Value(equal(get(({ Value t251082 = G.CARS4_4610; element(t251082, get(c3_99927, NM(110), SITE(163879))); }), NM(56), SITE(163880)), TX(2525))); }); !truthy(t251084) ? t251084 : Value(less(get(get(c3_99927, NM(1695), SITE(163881)), NM(12), SITE(163882)), Value(20.0), 1)); });
}
// noRoof 154614
Value w18216(const Call& c) { Globals& G = *now_; (void)c;     Value i_100045 = c[0]; 
return ({ const Value t251372 = ({ const Value t251370 = ({ const Value t251364 = listed({TX(3025), TX(1285)}); ({ const Value t251365[] = {({ Value t251367; t251367 = ({ const Value t251368 = element(G.CARS4_4610, i_100045); if (t251368.none()) goto L251366; get(t251368, NM(56), SITE(164137)); }); L251366: t251367; })}; invoke(t251364, NM(277), SITE(164138), t251365, uint32_t(1)); }); }); truthy(t251370) ? t251370 : Value(equal(({ const Value t251369[] = {i_100045}; call(G.bodyOf_87, undefined, t251369, uint32_t(1)); }), Value(15.0))); }); truthy(t251372) ? t251372 : Value(equal(({ const Value t251371[] = {i_100045}; call(G.bodyOf_87, undefined, t251371, uint32_t(1)); }), Value(22.0))); });
}
// function 155617
Value w18281(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100157 = c.fn->held_()[0];  Value c2_100181 = c[0]; 
return Value(((equal(({ Value t251727; t251727 = ({ const Value t251728 = get(c2_100181, NM(1914), SITE(164536)); if (t251728.none()) goto L251726; get(t251728, NM(85), SITE(164537)); }); L251726: t251727; }), TX(2742)) && !truthy(get(get(c2_100181, NM(1914), SITE(164538)), NM(12), SITE(164539)))) && ({ Value t251730 = get(c2_100181, NM(924), SITE(164540)); less(t251730, ({ const Value t251729[] = {s2_100157}; call(G.stamp2_4713, undefined, t251729, uint32_t(1)); }), 2); })));
}
// after 155834
Value w18412(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100435 = c[0]; Value id_100436 = c[1]; Value k_100437 = c[2]; 
return ({ const Value t252938 = G.TALE_4866; ({ const Value t252939[] = {s2_100435, id_100436, k_100437}; invoke(t252938, NM(1328), SITE(165757), t252939, uint32_t(3)); }); });
}
// function 156758
Value w18506(const Call& c) { (void)c;   const Value c2_100657 = c.fn->held_()[0];  Value p_100658 = c[0]; 
return ({ const Value t253592 = p_100658; ({ const Value t253593[] = {Value(0.19), Value(0.19), Value(function(w18507, "", 1, {c2_100657}, 2))}; invoke(t253592, NM(431), SITE(166579), t253593, uint32_t(3)); }); });
}
// function 157268
Value w18577(const Call& c) { (void)c;   const Value c2_100864 = c.fn->held_()[0];  Value p_100865 = c[0]; 
return ({ Value t254154 = get(c2_100864, NM(122), SITE(167140)); f5319(p_100865, t254154, get(c2_100864, NM(77), SITE(167141))); });
}
// extras 158647
Value w18822(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras3_6865;
}
// function 159317
Value w18909(const Call& c) { (void)c;   const Value p_101534 = c.fn->held_()[0];  const Value t255865 = listOf(c[0]); Value c2_101542 = element(t255865, 0.0); Value a2_101543 = element(t255865, 1.0); Value b_101544 = element(t255865, 2.0); Value q2_101545 = element(t255865, 3.0); 
return ({ const Value t255866 = p_101534; ({ const Value t255867[] = {q2_101545, a2_101543, b_101544, Value(0.075), c2_101542}; invoke(t255866, NM(122), SITE(168434), t255867, uint32_t(5)); }); });
}
// overall 159415
Value w18924(const Call& c) { (void)c;     Value p_101579 = c[0]; Value s2_101580 = c[1]; 
(void)({ const Value t256032 = p_101579; ({ const Value t256033[] = {Value(0.28), Value(1.06), Value(0.02), TX(1697)}; invoke(t256032, NM(112), SITE(168512), t256033, uint32_t(4)); }); });
Value c2_101581 = (equal(get(s2_101580, NM(641), SITE(168514)), Value(2.0)) ? TX(3909) : (truthy(get(s2_101580, NM(641), SITE(168513))) ? TX(16485) : TX(3833))); Value e_101582 = (equal(get(s2_101580, NM(641), SITE(168516)), Value(2.0)) ? TX(4177) : (truthy(get(s2_101580, NM(641), SITE(168515))) ? TX(1661) : TX(16486)));
(void)({ const Value t256034 = p_101579; ({ const Value t256035[] = {TX(16487), ({ const Value t256036 = p_101579; ({ const Value t256037[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.0), listed({Value(0.0), TX(16488)}), listed({Value(0.4), c2_101581}), listed({Value(1.0), TX(16489)})}; invoke(t256036, NM(236), SITE(168517), t256037, uint32_t(7)); }); })}; invoke(t256034, NM(217), SITE(168518), t256035, uint32_t(2)); }); });
(void)({ const Value t256038 = p_101579; ({ const Value t256039[] = {listed({listed({Value(0.28), Value(1.02)}), listed({Value(0.28), Value(0.44)})}), e_101582, Value(0.01)}; invoke(t256038, NM(183), SITE(168519), t256039, uint32_t(3)); }); });
for (Walk t256040(listed({Value(0.12), Value(0.44)})); t256040.next();) { Value a2_101583 = t256040.now();
(void)({ const Value t256041 = p_101579; ({ const Value t256042[] = {listed({listed({a2_101583, Value(0.94)}), listed({Value((num(a2_101583) - (less(a2_101583, Value(0.2), 0) ? 0.05 : (-0.05)))), Value(0.56)})}), e_101582, Value(0.018)}; invoke(t256041, NM(183), SITE(168520), t256042, uint32_t(3)); }); });
}
if (equal(get(s2_101580, NM(641), SITE(168521)), Value(2.0))) {
(void)({ const Value t256043 = p_101579; ({ const Value t256044[] = {TX(16490), Value(0.19), Value(0.82), Value(0.045), e_101582}; invoke(t256043, NM(122), SITE(168522), t256044, uint32_t(5)); }); });
} else {
if (!truthy(get(s2_101580, NM(641), SITE(168523)))) {
{
(void)({ const Value t256045 = p_101579; ({ const Value t256046[] = {Value(0.32), Value(0.74), Value(0.09), Value(0.07), TX(2445), Value(0.0)}; invoke(t256045, NM(126), SITE(168524), t256046, uint32_t(6)); }); });
(void)({ const Value t256047 = p_101579; ({ const Value t256048[] = {TX(4445), Value(0.365), Value(0.762), Value(0.03), TX(3825)}; invoke(t256047, NM(122), SITE(168525), t256048, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 160004
Value w18975(const Call& c) { (void)c;     Value q2_101709 = c[0]; 
return Value((equal(element(q2_101709, 2.0), TX(2750)) || equal(element(q2_101709, 2.0), TX(4084))));
}
// still 160569
Value w19083(const Call& c) { Globals& G = *now_; (void)c;     Value x_101980 = c[0]; Value V3_101981 = c[1]; Value P14_101982 = c[2]; Value s2_101983 = c[3]; 
const Value t257195 = V3_101981; needObject(t257195); Value k_101984 = get(t257195, NM(135), SITE(169312)); Value X_101985 = get(t257195, NM(83), SITE(169313)); Value g_101986 = get(t257195, NM(8), SITE(169314)); Value w_101987 = get(t257195, NM(4), SITE(169315)); Value h4_101988 = get(t257195, NM(182), SITE(169316)); Value B12_101989 = get(V3_101981, NM(88), SITE(169317)); Value R3_101990 = ({ const Value t257196[] = {Value(41.0)}; call(G.rng6_5085, undefined, t257196, uint32_t(1)); }); Value p_101991 = ({ const Value t257197[] = {x_101980, k_101984}; construct(G.Pen2_1493, t257197, uint32_t(2)); }); double L3_101992 = (num(w_101987) / num(k_101984));
Value G16_101993 = ({ const Value t257198 = x_101980; ({ const Value t257199[] = {Value(0.0), Value(0.0), Value(0.0), B12_101989}; invoke(t257198, NM(265), SITE(169318), t257199, uint32_t(4)); }); });
(void)({ const Value t257200 = G16_101993; ({ const Value t257201[] = {Value(0.0), TX(16619)}; invoke(t257200, NM(43), SITE(169319), t257201, uint32_t(2)); }); });
(void)({ const Value t257202 = G16_101993; ({ const Value t257203[] = {Value(1.0), TX(16620)}; invoke(t257202, NM(43), SITE(169320), t257203, uint32_t(2)); }); });
(void)({ const Value t257204 = G16_101993; set(x_101980, NM(25), t257204, SITE(169321)); t257204; });
(void)({ const Value t257205 = x_101980; ({ const Value t257206[] = {Value(0.0), Value(0.0), w_101987, B12_101989}; invoke(t257205, NM(44), SITE(169322), t257206, uint32_t(4)); }); });
{ double n3_101994 = 0.0;
for (; (n3_101994 < 60.0); (n3_101994 = (n3_101994 + 1.0))) {
{
(void)({ const Value t257208 = glue({TX(3773), Value((0.7 * num(call(R3_101990, undefined, nullptr, uint32_t(0))))), TX(21)}); set(x_101980, NM(25), t257208, SITE(169323)); t257208; });
(void)({ const Value t257209 = x_101980; ({ const Value t257210[] = {Value((num(call(R3_101990, undefined, nullptr, uint32_t(0))) * num(w_101987))), Value(((num(call(R3_101990, undefined, nullptr, uint32_t(0))) * num(B12_101989)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t257209, NM(44), SITE(169324), t257210, uint32_t(4)); }); });
}
} }
(void)({ const Value t257211 = p_101991; ({ const Value t257212[] = {({ const Value t257213[] = {add(get(P14_101982, NM(128), SITE(169325)), Value(2.6))}; call(X_101985, undefined, t257213, uint32_t(1)); }), Value(Jmax(26.0, (num(B12_101989) - (3.6 * num(k_101984))))), Value(function(w19084, "", 1, {}, 2))}; invoke(t257211, NM(53), SITE(169326), t257212, uint32_t(3)); }); });
(void)({ const Value t257214 = p_101991; ({ const Value t257215[] = {Value(0.0), B12_101989, Value(function(w19085, "", 1, {Value(L3_101992), R3_101990}, 2))}; invoke(t257214, NM(53), SITE(169327), t257215, uint32_t(3)); }); });
(void)(G16_101993 = ({ const Value t257216 = x_101980; ({ const Value t257217[] = {Value(0.0), B12_101989, Value(0.0), h4_101988}; invoke(t257216, NM(265), SITE(169328), t257217, uint32_t(4)); }); }));
(void)({ const Value t257218 = G16_101993; ({ const Value t257219[] = {Value(0.0), TX(16621)}; invoke(t257218, NM(43), SITE(169329), t257219, uint32_t(2)); }); });
(void)({ const Value t257220 = G16_101993; ({ const Value t257221[] = {Value(1.0), TX(4437)}; invoke(t257220, NM(43), SITE(169330), t257221, uint32_t(2)); }); });
(void)({ const Value t257222 = G16_101993; set(x_101980, NM(25), t257222, SITE(169331)); t257222; });
(void)({ const Value t257223 = x_101980; ({ const Value t257224[] = {Value(0.0), B12_101989, w_101987, Value((num(h4_101988) - num(B12_101989)))}; invoke(t257223, NM(44), SITE(169332), t257224, uint32_t(4)); }); });
{ double n3_102001 = 0.0;
for (; (n3_102001 < (L3_101992 * 30.0)); (n3_102001 = (n3_102001 + 1.0))) {
{
double a2_102002 = (num(call(R3_101990, undefined, nullptr, uint32_t(0))) * num(w_101987)); Value b_102003 = add(B12_101989, Value(({ Value t257226 = call(R3_101990, undefined, nullptr, uint32_t(0)); (num(t257226) * (num(h4_101988) - num(B12_101989))); })));
(void)({ const Value t257227 = (less(call(R3_101990, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4438) : TX(16622)); set(x_101980, NM(158), t257227, SITE(169333)); t257227; });
(void)({ const double t257228 = 1.2; set(x_101980, NM(162), Value(t257228), SITE(169334)); t257228; });
(void)({ const Value t257229 = x_101980; invoke(t257229, NM(159), SITE(169335), nullptr, uint32_t(0)); });
(void)({ const Value t257230 = x_101980; ({ const Value t257231[] = {Value(a2_102002), b_102003}; invoke(t257230, NM(166), SITE(169336), t257231, uint32_t(2)); }); });
(void)({ const Value t257232 = x_101980; ({ const Value t257233[] = {Value((a2_102002 + ((num(call(R3_101990, undefined, nullptr, uint32_t(0))) - 0.5) * 6.0))), Value((num(b_102003) - (0.12 * num(k_101984))))}; invoke(t257232, NM(165), SITE(169337), t257233, uint32_t(2)); }); });
(void)({ const Value t257234 = x_101980; invoke(t257234, NM(163), SITE(169338), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 162561
Value w19314(const Call& c) { (void)c;      
return Value(1.0);
}
// lim8 162900
Value w19358(const Call& c) { (void)c;     Value v_102716 = c[0]; Value t258871 = c[1]; if (t258871.undef()) t258871 = Value(0.0); Value a2_102717 = t258871; Value t258872 = c[2]; if (t258872.undef()) t258872 = Value(1.0); Value b_102718 = t258872; 
return (less(v_102716, a2_102717, 0) ? a2_102717 : (less(v_102716, b_102718, 1) ? b_102718 : v_102716));
}
// view 163421
Value w19419(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return listed({add(get(get(self, NM(445), SITE(171214)), NM(447), SITE(171215)), Value(0.5)), Value(1.45), Value(2.0)});
}
// function 163585
Value w19451(const Call& c) { (void)c;     Value a2_102957 = c[0]; Value b_102958 = c[1]; 
return Value(({ double t259873 = ({ Value t259872 = ({ Value t259871 = get(a2_102957, NM(7), SITE(171553)); add(t259871, Value((num(get(a2_102957, NM(4), SITE(171554))) / 2.0))); }); (num(t259872) - num(get(b_102958, NM(7), SITE(171555)))); }); (t259873 - (num(get(b_102958, NM(4), SITE(171556))) / 2.0)); }));
}
// function 163749
Value w19478(const Call& c) { (void)c;   const Value G16_103014 = c.fn->held_()[0]; const double up6_103022 = num(c.fn->held_()[1]);  Value p2_103069 = c[0]; 
return ({ const Value t260346 = p2_103069; ({ const Value t260347[] = {get(G16_103014, NM(1915), SITE(172002)), Value(0.0), Value(function(w19479, "", 1, {Value(up6_103022), G16_103014}, 2))}; invoke(t260346, NM(431), SITE(172003), t260347, uint32_t(3)); }); });
}
// function 163964
Value w19521(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_103189 = c.fn->held_()[0];  Value id_103197 = c[0]; 
Value l_103198 = element(G.BY_5162, id_103197);
if (truthy(l_103198)) {
(void)({ Value t260628 = get(self, NM(2087), SITE(172297)); ({ const Value t260627 = element(l_103198, 3.0); set(t260628, NM(2316), t260627, SITE(172298)); t260627; }); });
}
(void)({ Value t260630; t260630 = ({ const Value t260631 = app_103189; const Value t260632 = get(t260631, NM(2285), SITE(172299)); if (t260632.none()) goto L260629; ({ const Value t260633[] = {get(self, NM(360), SITE(172300)), id_103197}; call(t260632, t260631, t260633, uint32_t(2)); }); }); L260629: t260630; });
return undefined;
}
// tread2 164201
Value w19563(const Call& c) { (void)c;     Value p_103298 = c[0]; Value q2_103299 = c[1]; Value m3_103300 = c[2]; 
Value r_103301 = get(q2_103299, NM(126), SITE(172645)); double h4_103302 = (1.0 - num(get(m3_103300, NM(666), SITE(172646))));
{ double a2_103303 = 0.2;
for (; (a2_103303 < (M_PI - 0.1)); (void)(a2_103303 = (a2_103303 + 0.11))) {
if ((h4_103302 > 0.08)) {
{
double c2_103304 = std::cos(a2_103303); double s2_103305 = (-std::sin(a2_103303));
(void)({ const Value t260966 = p_103298; ({ const Value t260967[] = {listed({listed({({ Value t260968 = get(q2_103299, NM(7), SITE(172647)); add(t260968, Value((c2_103304 * (num(r_103301) - 0.006)))); }), add(r_103301, Value((s2_103305 * (num(r_103301) - 0.006))))}), listed({({ Value t260969 = get(q2_103299, NM(7), SITE(172648)); add(t260969, Value((c2_103304 * ((num(r_103301) - 0.012) - (0.024 * h4_103302))))); }), add(r_103301, Value((s2_103305 * ((num(r_103301) - 0.012) - (0.024 * h4_103302)))))})}), TX(5235), Value(0.008)}; invoke(t260966, NM(183), SITE(172649), t260967, uint32_t(3)); }); });
}
}
} }
if ((h4_103302 < 0.5)) {
(void)({ const Value t260970 = p_103298; ({ const Value t260971[] = {get(q2_103299, NM(7), SITE(172650)), r_103301, Value((num(r_103301) - 0.008)), Value((M_PI * 1.1)), Value((M_PI * 1.9)), TX(16785), Value(0.009)}; invoke(t260970, NM(175), SITE(172651), t260971, uint32_t(7)); }); });
}
return undefined;
}
// car 164786
Value w19659(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103535 = c[0]; 
return ({ const Value t261480 = ({ const Value t261474 = get(get(self, NM(3526), SITE(173030)), NM(1391), SITE(173031)); ({ const Value t261475[] = {Value(function(w19660, "", 1, {q2_103535}, 2))}; invoke(t261474, NM(355), SITE(173032), t261475, uint32_t(1)); }); }); truthy(t261480) ? t261480 : ({ Value t261477; t261477 = ({ const Value t261478 = get(get(self, NM(3526), SITE(173033)), NM(3994), SITE(173034)); if (t261478.none()) goto L261476; ({ const Value t261479[] = {Value(function(w19661, "", 1, {q2_103535}, 2))}; invoke(t261478, NM(355), SITE(173035), t261479, uint32_t(1)); }); }); L261476: t261477; }); });
}
// label 165790
Value w19799(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_104066 = ({ Value t262883; t262883 = ({ const Value t262884 = get(self, NM(2152), SITE(173908)); if (t262884.none()) goto L262882; ({ const Value t262885[] = {Value(function(w19800, "", 1, {self}, 2))}; invoke(t262884, NM(355), SITE(173909), t262885, uint32_t(1)); }); }); L262882: t262883; }); bool key7_104067 = ({ const bool t262890 = !!truthy(({ Value t262887; t262887 = get(({ const Value t262888 = get(self, NM(3526), SITE(173910)); const Value t262889 = get(t262888, NM(4003), SITE(173911)); if (t262889.none()) goto L262886; call(t262889, t262888, nullptr, uint32_t(0)); }), NM(442), SITE(173912)); L262886: t262887; })); set(self, NM(442), Value(t262890), SITE(173913)); t262890; });
for (Keys t262891(get(self, NM(3991), SITE(173914))); t262891.next();) { Value id_104069 = t262891.now();
{
(void)({ const Value t262892 = element(get(self, NM(3991), SITE(173915)), id_104069); ({ const Value t262893[] = {TX(4854), Value(toStr(Value(equal(id_104069, get(self, NM(101), SITE(173916))))))}; invoke(t262892, NM(2357), SITE(173917), t262893, uint32_t(2)); }); });
(void)({ const Value t262894 = get(element(get(self, NM(3991), SITE(173918)), id_104069), NM(18), SITE(173919)); ({ const Value t262895[] = {TX(2415), Value(equal(id_104069, ({ const Value t262896 = get(self, NM(101), SITE(173920)); truthy(t262896) ? t262896 : get(self, NM(1271), SITE(173921)); })))}; invoke(t262894, NM(19), SITE(173922), t262895, uint32_t(2)); }); });
}
}
(void)({ const Value t262897 = get(get(self, NM(82), SITE(173923)), NM(18), SITE(173924)); ({ const Value t262898[] = {TX(17040), Value(!!truthy(get(self, NM(101), SITE(173925))))}; invoke(t262897, NM(19), SITE(173926), t262898, uint32_t(2)); }); });
(void)({ const Value t262899 = get(get(self, NM(82), SITE(173927)), NM(18), SITE(173928)); ({ const Value t262900[] = {TX(16773), Value(((!!truthy(get(self, NM(101), SITE(173929))) && !truthy(get(self, NM(523), SITE(173930)))) && ({ Value t262902 = get(self, NM(122), SITE(173931)); less(t262902, ({ Value t262901 = G.END_5345; element(t262901, get(self, NM(101), SITE(173932))); }), 0); })))}; invoke(t262899, NM(19), SITE(173933), t262900, uint32_t(2)); }); });
(void)({ Value t262910 = get(self, NM(2087), SITE(173938)); ({ const Value t262909 = (truthy(s2_104066) ? glue({TX(17041), ({ const Value t262908 = ({ Value t262904; t262904 = ({ const Value t262905 = get(self, NM(3526), SITE(173934)); const Value t262906 = get(t262905, NM(230), SITE(173935)); if (t262906.none()) goto L262903; ({ const Value t262907[] = {get(s2_104066, NM(37), SITE(173936))}; call(t262906, t262905, t262907, uint32_t(1)); }); }); L262903: t262904; }); !t262908.none() ? t262908 : get(s2_104066, NM(37), SITE(173937)); }), TX(17042), (key7_104067 ? TX(17043) : TX(17044)), TX(17045)}) : glue({TX(17046), (key7_104067 ? TX(17043) : TX(17044)), TX(17047)})); set(t262910, NM(2352), t262909, SITE(173939)); t262909; }); });
return undefined;
}
// hand7 166267
Value f19836(double u_104335, double l_104336, double w_104337, Value c2_104338, double b_104339, Value p2_104327) { Globals& G = *now_; if (missing(b_104339)) b_104339 = 0.0; 
return ({ const Value t263651 = p2_104327; ({ const Value t263652[] = {listed({listed({Value(((-std::sin((u_104335 * num(G.TAU82_5334)))) * b_104339)), Value(((-std::cos((u_104335 * num(G.TAU82_5334)))) * b_104339))}), listed({Value((std::sin((u_104335 * num(G.TAU82_5334))) * l_104336)), Value((std::cos((u_104335 * num(G.TAU82_5334))) * l_104336))})}), c2_104338, Value(w_104337)}; invoke(t263651, NM(183), SITE(174689), t263652, uint32_t(3)); }); });
}
// note 166409
Value w19857(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104438 = c[0]; Value top2_104439 = c[1]; 
(void)({ const Value t263899 = p_104438; ({ const Value t263900[] = {Value((-0.078)), Value((-0.033)), Value(0.156), Value(0.066), (truthy(top2_104439) ? TX(17123) : TX(17124)), Value(1.0), Value(0.001), Value(0.0008)}; invoke(t263899, NM(126), SITE(174859), t263900, uint32_t(8)); }); });
if (!truthy(top2_104439)) {
return undefined;
}
(void)({ const Value t263901 = p_104438; ({ const Value t263902[] = {Value((-0.072)), Value((-0.028)), Value(0.144), Value(0.056), Value(0.0), TX(17125), Value(0.002), Value(0.0012)}; invoke(t263901, NM(126), SITE(174860), t263902, uint32_t(8)); }); });
(void)({ const Value t263903 = p_104438; ({ const Value t263904[] = {Value(0.0), Value(0.0), Value(0.021), Value(0.023), TX(17126), TX(17127), Value(0.0012)}; invoke(t263903, NM(216), SITE(174861), t263904, uint32_t(7)); }); });
(void)({ const Value t263905 = p_104438; ({ const Value t263906[] = {Value(0.0), Value(0.003), Value(0.009), TX(17128), Value(0.0)}; invoke(t263905, NM(112), SITE(174862), t263906, uint32_t(5)); }); });
(void)({ const Value t263907 = p_104438; ({ const Value t263908[] = {Value(0.0), Value((-0.013)), Value(0.013), Value(0.007), TX(17128), Value(0.0)}; invoke(t263907, NM(216), SITE(174863), t263908, uint32_t(6)); }); });
(void)({ const Value t263909 = p_104438; ({ const Value t263910[] = {TX(5154), Value((-0.05)), Value((-0.008)), Value(0.026), TX(17129)}; invoke(t263909, NM(122), SITE(174864), t263910, uint32_t(5)); }); });
(void)({ const Value t263911 = p_104438; ({ const Value t263912[] = {TX(5154), Value(0.05), Value((-0.008)), Value(0.026), TX(17129)}; invoke(t263911, NM(122), SITE(174865), t263912, uint32_t(5)); }); });
return undefined;
}
// function 166482
Value w19880(const Call& c) { (void)c;   const double w_104510 = num(c.fn->held_()[0]); const double h4_104511 = num(c.fn->held_()[1]); const Value col_104540 = c.fn->held_()[2]; const Value more7_104542 = c.fn->held_()[3]; const Value r_104539 = c.fn->held_()[4];  Value p_104543 = c[0]; 
return ({ const Value t264047 = p_104543; ({ const Value t264048[] = {Value((-0.012)), Value(0.0), Value(function(w19881, "", 1, {Value(w_104510), Value(h4_104511), col_104540, more7_104542}, 2)), r_104539}; invoke(t264047, NM(431), SITE(174923), t264048, uint32_t(4)); }); });
}
// function 166551
Value w19894(const Call& c) { (void)c;     Value q2_104570 = c[0]; 
return element(q2_104570, 1.0);
}
// make6 166713
Value f19913(Value w_104604, double d_104603, double h4_104605) { 
Value c2_104607 = ({ const Value t264226 = global(NM(5), SITE(175074)); ({ const Value t264227[] = {TX(18)}; invoke(t264226, NM(39), SITE(175075), t264227, uint32_t(1)); }); });
(void)({ const double t264228 = Jround((num(w_104604) * d_104603)); set(c2_104607, NM(27), Value(t264228), SITE(175076)); t264228; });
(void)({ const double t264229 = Jround((h4_104605 * d_104603)); set(c2_104607, NM(40), Value(t264229), SITE(175077)); t264229; });
return c2_104607;
}
// function 167170
Value w19973(const Call& c) { (void)c;   const Value z_104830 = c.fn->held_()[0];  Value o2_104838 = c[0]; 
return ({ Value t264904 = ({ Value t264903 = element(z_104830, o2_104838); add(t264903, element(z_104830, add(o2_104838, Value(1.0)))); }); add(t264904, element(z_104830, add(o2_104838, Value(2.0)))); });
}
// function 167625
Value w20034(const Call& c) { Globals& G = *now_; (void)c;   const double C5_105161 = num(c.fn->held_()[0]); const Value q2_105157 = c.fn->held_()[1];  Value p2_105176 = c[0]; 
(void)({ const Value t265627 = p2_105176; ({ const Value t265628[] = {Value((-2.35)), Value(0.16), Value(4.7), Value(0.13), TX(1636)}; invoke(t265627, NM(126), SITE(175910), t265628, uint32_t(5)); }); });
{ double a2_105177 = (-2.2);
for (; (a2_105177 < 2.2); (void)(a2_105177 = (a2_105177 + 0.5))) {
(void)({ const Value t265630 = p2_105176; ({ const Value t265631[] = {Value(a2_105177), Value(0.19), Value(0.3), Value(0.04), ((a2_105177 > 1.6) ? TX(17330) : TX(491)), Value(0.0)}; invoke(t265630, NM(126), SITE(175911), t265631, uint32_t(6)); }); });
} }
(void)({ const Value t265632 = p2_105176; ({ const Value t265633[] = {listed({listed({Value(2.3), Value(0.2)}), listed({Value(3.35), Value(0.1)}), listed({Value(3.35), Value(0.17)}), listed({Value(2.3), Value(0.28)})}), TX(6974)}; invoke(t265632, NM(221), SITE(175912), t265633, uint32_t(2)); }); });
(void)({ const Value t265634 = p2_105176; ({ const Value t265635[] = {Value(3.1), Value((-0.24)), Value(0.05), Value(0.4), TX(1625)}; invoke(t265634, NM(126), SITE(175913), t265635, uint32_t(5)); }); });
if (truthy(C5_105161)) {
(void)({ const Value t265636[] = {p2_105176, get(q2_105157, NM(3252), SITE(175914)), Value((-0.15)), Value(1.0), Value(object()), Value(0.29)}; call(G.auto_5422, undefined, t265636, uint32_t(6)); });
} else {
{
for (Walk t265637(listed({Value((-2.3)), Value(2.28)})); t265637.next();) { Value a2_105178 = t265637.now();
(void)({ const Value t265638 = p2_105176; ({ const Value t265639[] = {a2_105178, Value(0.28), Value(0.05), Value(0.5), TX(1636)}; invoke(t265638, NM(126), SITE(175915), t265639, uint32_t(5)); }); });
}
}
}
return undefined;
}
// starter 167676
Value w20037(const Call& c) { (void)c;     Value q2_105189 = c[0]; 
return made(SHAPE(2726), {Value(10.5), Value(8.4), listed({TX(3316), Value(5.2), Value(11.0)}), listed({Value(236.0), Value(232.0), Value(222.0)}), listed({listed({Value(0.3), TX(627), Value((-4.0)), Value(0.3)}), listed({Value(2.5), TX(627), Value((-5.0)), Value(0.35)}), listed({Value(4.6), TX(627), Value((-5.0)), Value(0.4)}), listed({Value(1.2), TX(4377), Value((-6.0)), Value(0.8)}), listed({Value(3.6), TX(1220), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(5.6), TX(4593), Value((-14.0)), Value(0.5), Value(0.9)})}), Value(function(w20038, "back", 1, {}, 2)), Value(function(w20039, "live", 2, {}, 2))});
}
// function 168294
Value w20143(const Call& c) { (void)c;   const Value t_105446 = c.fn->held_()[0];  Value a2_105449 = c[0]; 
return Value(((less(t_105446, Value((num(a2_105449) - 0.25)), 1) && less(t_105446, add(a2_105449, Value(0.5)), 0)) ? (1.0 - ({ double t266376 = std::fabs((num(t_105446) - num(a2_105449))); (t266376 * (less(t_105446, a2_105449, 0) ? 4.0 : 2.0)); })) : 0.0));
}
// function 168296
Value w20144(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105450 = c[0]; 
(void)({ const Value t266377[] = {p2_105450, Value(0.3)}; call(G.boxstand_1504, undefined, t266377, uint32_t(2)); });
return undefined;
}
// function 168432
Value w20166(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105509 = c[0]; 
return ({ const Value t266573[] = {p3_105509, Value(object())}; call(G.gearbox_1514, undefined, t266573, uint32_t(2)); });
}
// function 169554
Value w20325(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106023 = c[0]; 
(void)({ const Value t267842 = p2_106023; ({ const Value t267843[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.07), TX(4073), G.INK21_5463, Value(0.004), Value(0.001)}; invoke(t267842, NM(126), SITE(176937), t267843, uint32_t(8)); }); });
(void)({ const Value t267844 = p2_106023; ({ const Value t267845[] = {TX(17661), Value(0.1), Value(0.025), Value(0.03), TX(17588)}; invoke(t267844, NM(122), SITE(176938), t267845, uint32_t(5)); }); });
return undefined;
}
// function 170663
Value w20522(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106560 = c[0]; 
(void)({ const Value t269407 = p3_106560; ({ const Value t269408[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), G.INK21_5463, Value(0.026)}; invoke(t269407, NM(175), SITE(177620), t269408, uint32_t(7)); }); });
(void)({ const Value t269409 = p3_106560; ({ const Value t269410[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), TX(17595), Value(0.018)}; invoke(t269409, NM(175), SITE(177621), t269410, uint32_t(7)); }); });
(void)({ const Value t269411 = p3_106560; ({ const Value t269412[] = {TX(17942), TX(17595), G.INK21_5463, Value(0.003)}; invoke(t269411, NM(217), SITE(177622), t269412, uint32_t(4)); }); });
(void)({ const Value t269413 = p3_106560; ({ const Value t269414[] = {listed({listed({Value(0.08), Value(0.05)}), listed({Value(0.15), Value(0.12)})}), TX(17595), Value(0.026)}; invoke(t269413, NM(255), SITE(177623), t269414, uint32_t(3)); }); });
(void)({ const Value t269415 = p3_106560; ({ const Value t269416[] = {Value(0.0), Value(0.15), Value(0.05), Value(0.012), TX(17943), G.INK21_5463, Value(0.002)}; invoke(t269415, NM(216), SITE(177624), t269416, uint32_t(7)); }); });
(void)({ const Value t269417 = p3_106560; ({ const Value t269418[] = {Value(0.0), Value(0.17), Value(0.013), TX(17943)}; invoke(t269417, NM(112), SITE(177625), t269418, uint32_t(4)); }); });
return undefined;
}
// live 170755
Value w20543(const Call& c) { Globals& G = *now_; (void)c;     Value p_106627 = c[0]; Value t_106628 = c[1]; Value q3_106629 = c[2]; 
bool old3_106630 = equal(get(q3_106629, NM(64), SITE(177678)), TX(14751)); double b_106631 = (num(({ const Value t269545[] = {q3_106629, Value(1.12)}; call(G.pit2_5510, undefined, t269545, uint32_t(2)); })) - 0.1); double need3_106632 = (old3_106630 ? 0.0 : (num(t_106628) * 6.0)); bool look7_106633 = (equal(get(q3_106629, NM(919), SITE(177679)), TX(14425)) && less(({ const Value t269546[] = {q3_106629, t_106628}; call(G.now3_5512, undefined, t269546, uint32_t(2)); }), Value(5.0), 0));
(void)f5983(p_106627, TX(14359), ((old3_106630 || look7_106633) ? 1.5 : 1.28), Value((b_106631 - 0.02)), 1.0, made(SHAPE(2842), {t_106628, TX(919), listed({Value(0.18), Value(((-0.3) + (0.012 * num(({ const Value t269547[] = {Value(need3_106632)}; call(G.sin11_5466, undefined, t269547, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.012 * num(({ const Value t269548[] = {Value(need3_106632)}; call(G.cos10_5467, undefined, t269548, uint32_t(1)); })))))}), TX(4712), TX(4712), Value(function(w20544, "what", 2, {}, 2)), ({ const Value t269549 = q3_106629; ({ const Value t269550[] = {TX(14359), t_106628}; invoke(t269549, NM(2285), SITE(177680), t269550, uint32_t(2)); }); }), ((old3_106630 && !truthy(({ const Value t269551 = q3_106629; ({ const Value t269552[] = {TX(14359), t_106628}; invoke(t269551, NM(2285), SITE(177681), t269552, uint32_t(2)); }); }))) ? TX(2) : TX(2724)), Value(((old3_106630 || look7_106633) ? (-1.0) : 1.0))}));
(void)f5983(p_106627, TX(2452), 0.52, Value(b_106631), 1.12, made(SHAPE(2843), {t_106628, TX(919), listed({Value(0.2), Value((-0.34))}), Value(function(w20545, "what", 2, {}, 2)), ({ const Value t269553 = q3_106629; ({ const Value t269554[] = {TX(2452), t_106628}; invoke(t269553, NM(2285), SITE(177682), t269554, uint32_t(2)); }); }), ((old3_106630 && !truthy(get(q3_106629, NM(919), SITE(177683)))) ? TX(2724) : TX(2)), (equal(get(q3_106629, NM(919), SITE(177684)), TX(866)) ? TX(4653) : (old3_106630 ? TX(4652) : TX(2))), Value((old3_106630 ? 1.0 : 0.0))}));
(void)({ const Value t269555[] = {p_106627, t_106628, Value((0.52 + 0.36)), Value((b_106631 - 0.28)), Value(3.0)}; call(G.steam3_5426, undefined, t269555, uint32_t(5)); });
(void)({ const Value t269556 = p_106627; ({ const Value t269557[] = {Value((-0.1)), Value((-0.1)), Value(2.3), Value((num(get(q3_106629, NM(200), SITE(177685))) * 0.13)), (truthy(get(q3_106629, NM(302), SITE(177686))) ? TX(17959) : TX(17959)), G.INK21_5463, Value(0.0), Value(0.004)}; invoke(t269556, NM(126), SITE(177687), t269557, uint32_t(8)); }); });
(void)({ const Value t269558 = p_106627; ({ const Value t269559[] = {Value((-0.1)), Value(((num(get(q3_106629, NM(200), SITE(177688))) * 0.13) - 0.1)), Value(2.3), Value(0.012), TX(4480), Value(0.0)}; invoke(t269558, NM(126), SITE(177689), t269559, uint32_t(6)); }); });
return undefined;
}
// ricknear 171189
Value w20638(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106915 = c[0]; 
return ({ const Value t270210[] = {Value(1.7), Value(0.0), Value(function(w20639, "", 4, {}, 2)), made(SHAPE(2824), {listed({Value(238.0), Value(230.0), Value(212.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.3)})}), listed({listed({Value(1.2), TX(17610), Value((-16.0)), Value(0.2), Value(0.6)})}), Value(function(w20640, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t270210, uint32_t(4)); });
}
// function 171481
Value w20676(const Call& c) { (void)c;     Value q2_107035 = c[0]; 
return ({ const Value t270649 = element(q2_107035, 0.0); !truthy(t270649) ? t270649 : Value(!equal(element(q2_107035, 0.0), TX(1392))); });
}
// function 171677
Value w20712(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_107083 = c[0]; 
(void)({ const Value t270898 = ({ const Value t270896 = self; ({ const Value t270897[] = {id_107083}; invoke(t270896, NM(3617), SITE(178694), t270897, uint32_t(1)); }); }); set(self, NM(77), t270898, SITE(178695)); t270898; });
(void)({ const Value t270899 = self; invoke(t270899, NM(31), SITE(178696), nullptr, uint32_t(0)); });
(void)({ const Value t270900 = self; ({ const Value t270901[] = {TX(2892)}; invoke(t270900, NM(4027), SITE(178697), t270901, uint32_t(1)); }); });
return undefined;
}
// function 171875
Value w20743(const Call& c) { (void)c;   const Value f3_107125 = c.fn->held_()[0];  Value k_107128 = c[0]; 
return Value((equal(element(get(get(f3_107125, NM(217), SITE(179065)), NM(235), SITE(179066)), k_107128), Value(true)) || less(element(get(get(f3_107125, NM(217), SITE(179067)), NM(235), SITE(179068)), k_107128), Value(0.08), 1)));
}
// function 172260
Value w20861(const Call& c) { (void)c;     Value a2_107405 = c[0]; Value b_107406 = c[1]; 
return Value((num(a2_107405) - num(b_107406)));
}
// over 172377
Value w20905(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_107486 = c[0]; Value again3_107487 = c[1]; 
if (((!truthy(again3_107487) && ({ Value t272468 = get(self, NM(1895), SITE(180349)); equal(t272468, get(q2_107486, NM(49), SITE(180350))); })) || !truthy(({ const Value t272469 = self; invoke(t272469, NM(100), SITE(180351), nullptr, uint32_t(0)); })))) {
return undefined;
}
(void)({ const Value t272470 = self; invoke(t272470, NM(944), SITE(180352), nullptr, uint32_t(0)); });
Value me_107488 = get(self, NM(363), SITE(180353)); Value room8_107489 = ({ const Value t272471[] = {get(q2_107486, NM(2010), SITE(180354))}; call(G.hall4_5549, undefined, t272471, uint32_t(1)); }); Value l_107490 = ({ const Value t272472 = get(q2_107486, NM(246), SITE(180355)); ({ const Value t272473[] = {Value(function(w20906, "", 1, {}, 2))}; invoke(t272472, NM(52), SITE(180356), t272473, uint32_t(1)); }); });
(void)({ const Value t272479 = ({ const Value t272474 = self; ({ const Value t272475[] = {({ const Value t272476[] = {({ const Value t272477 = l_107490; ({ const Value t272478[] = {Value(function(w20907, "", 1, {}, 2))}; invoke(t272477, NM(16), SITE(180357), t272478, uint32_t(1)); }); })}; construct(global(NM(454), SITE(180358)), t272476, uint32_t(1)); })}; invoke(t272474, NM(570), SITE(180359), t272475, uint32_t(1)); }); }); ({ const Value t272480[] = {Value(function(w20908, "", 1, {me_107488, l_107490, q2_107486, room8_107489, again3_107487, self}, 2))}; invoke(t272479, NM(1219), SITE(180360), t272480, uint32_t(1)); }); });
return undefined;
}
// function 173850
Value w21088(const Call& c) { Globals& G = *now_; (void)c;   const Value e_107693 = c.fn->held_()[0]; const Value s2_107691 = c.fn->held_()[1];   
return ({ const bool t273560 = equal(get(e_107693, NM(2316), SITE(181392)), s2_107691); !t273560 ? Value(t273560) : ({ const Value t273559[] = {e_107693}; call(G.atLine_5747, undefined, t273559, uint32_t(1)); }); });
}
// slide3 174122
Value w21127(const Call& c) { (void)c;     Value k_107739 = c[0]; Value n3_107740 = c[1]; Value v_107741 = c[2]; Value hi_107742 = c[3]; Value t273715 = c[4]; if (t273715.undef()) t273715 = TX(2); Value note2_107743 = t273715; 
return glue({TX(13917), n3_107740, TX(13918), k_107739, TX(18537), k_107739, TX(18538), hi_107742, TX(13922), Value((less(hi_107742, Value(5.0), 1) ? 0.1 : 0.02)), TX(13948), v_107741, TX(18539), note2_107743, TX(13926)});
}
// feet2 174196
Value w21177(const Call& c) { Globals& G = *now_; (void)c;     Value t274062 = c[0]; if (t274062.undef()) t274062 = ({ const Value t274063 = G.store4_4336; ({ const Value t274064[] = {TX(93), Value(object())}; invoke(t274063, NM(176), SITE(181913), t274064, uint32_t(2)); }); }); Value c2_107820 = t274062; 
return ({ const Value t274065 = get(c2_107820, NM(2384), SITE(181914)); truthy(t274065) ? t274065 : Value((equal(call(G.boxNow_5651, undefined, nullptr, uint32_t(0)), Value(2.0)) ? 2.0 : 1.0)); });
}
// display 174247
Value w21188(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t274119[] = {made(SHAPE(2904), {({ Obj* t274120 = object(1); copyInto(t274120, G.DISPLAY_5576); Value{t274120}; }), ({ Obj* t274121 = object(2); copyInto(t274121, get(G.S36_5579, NM(2361), SITE(181948))); copyInto(t274121, ({ const Value t274122[] = {G.CONTROLS_5577, G.TOUCH_5813}; call(G.only_5814, undefined, t274122, uint32_t(2)); })); Value{t274121}; })})}; call(G.put5_5810, undefined, t274119, uint32_t(1)); });
(void)f6058();
return undefined;
}
// seen 174868
Value w21305(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
(void)({ Value t274686; t274686 = ({ const Value t274687 = get(G.rum_5847, NM(3526), SITE(182434)); if (t274687.none()) goto L274685; ({ const Value t274688[] = {TX(4627)}; invoke(t274687, NM(2585), SITE(182435), t274688, uint32_t(1)); }); }); L274685: t274686; });
}
 catch (Thrown& t274684) { (void)t274684; 
} }
(void)f6076();
if (equal(G.sheet9_5774, TX(18506))) {
(void)f6059(G.sheet9_5774, Value(true));
}
if (!truthy(get(G.pad2_5848, NM(101), SITE(182436)))) {
(void)({ const Value t274689[] = {null}; call(G.point_5839, undefined, t274689, uint32_t(1)); });
}
return undefined;
}
void endOf15() {}
extern const Place PLACES15[] = {{(const void*)f23, "roadshape.js:79 lightAt"},
{(const void*)w134, "germanykit.js:12 lines"},
{(const void*)f261, "window.js:9 box10"},
{(const void*)w548, "figure.js:174 function"},
{(const void*)w570, "figure.js:207 pretzel"},
{(const void*)w621, "figure.js:212 tray"},
{(const void*)w633, "figure.js:214 probe"},
{(const void*)w642, "figure.js:215 crate"},
{(const void*)w959, "stationlocal.js:85 n"},
{(const void*)g1003, "stationlocal.js:120 function"}, {(const void*)w1003, "stationlocal.js:120 function"},
{(const void*)g1230, "stationwild.js:63 function"}, {(const void*)w1230, "stationwild.js:63 function"},
{(const void*)w1271, "stationrest.js:54 function"},
{(const void*)w1309, "stationrest.js:71 function"},
{(const void*)f1554, "carvents.js:51 wall4"},
{(const void*)f1605, "carart.js:1243 f3"},
{(const void*)w1618, "carart.js:1297 function"},
{(const void*)w1624, "carart.js:1300 function"},
{(const void*)f1633, "carart.js:1350 drawCar"}, {(const void*)w1633, "carart.js:1350 drawCar"},
{(const void*)f1683, "carart.js:1439 dots2"},
{(const void*)f1760, "weatherview.js:14 soft3"}, {(const void*)w1760, "weatherview.js:14 soft3"},
{(const void*)f1825, "groundwork.js:16 Y"},
{(const void*)w1836, "roaddust.js:10 verge2"},
{(const void*)f1870, "roadpaint.js:56 marks"},
{(const void*)w1906, "roadpaint.js:81 function"},
{(const void*)f1929, "roadpaint.js:106 pole2"},
{(const void*)w1944, "light.js:115 function"},
{(const void*)w2022, "roadview.js:369 function"},
{(const void*)f2075, "roadview.js:464 sag"},
{(const void*)f2162, "roadview.js:642 laneTxt"}, {(const void*)w2162, "roadview.js:642 laneTxt"},
{(const void*)w2184, "roadview.js:680 function"},
{(const void*)f2195, "roadview.js:702 puff3"},
{(const void*)w2218, "roadview.js:161 function"},
{(const void*)w2358, "roadview.js:814 function"},
{(const void*)f2408, "nevadaview.js:101 relief"},
{(const void*)w2480, "nevadaland.js:69 function"},
{(const void*)w2534, "nevadaland.js:176 function"},
{(const void*)w2611, "africalittles.js:16 function"},
{(const void*)w2673, "stalls.js:40 function"},
{(const void*)f2732, "asiaview.js:127 path4"},
{(const void*)f2746, "asiaview.js:147 r"},
{(const void*)w2747, "asiaview.js:147 function"},
{(const void*)f2848, "africaplaces.js:52 lit6"},
{(const void*)f2852, "africaplaces.js:69 capehouse"},
{(const void*)f2892, "floridaview.js:78 r"},
{(const void*)w2926, "floridaview.js:317 function"},
{(const void*)w3104, "mooncity.js:109 function"},
{(const void*)w3132, "mooncity.js:129 function"},
{(const void*)f3157, "mooncity.js:164 gems"},
{(const void*)w3187, "mooncity.js:193 function"},
{(const void*)w3192, "mooncity.js:199 function"},
{(const void*)f3266, "moonlockview.js:51 live"},
{(const void*)f3290, "moonlockview.js:107 folk"},
{(const void*)w3307, "mooncars.js:30 function"},
{(const void*)f3345, "dreamview.js:76 dress4"}, {(const void*)w3345, "dreamview.js:76 dress4"},
{(const void*)f3439, "japantokyo.js:76 slimtower"},
{(const void*)f3496, "japantokyo.js:174 wall4"}, {(const void*)w3496, "japantokyo.js:174 wall4"},
{(const void*)f3552, "japantowns.js:25 shrine2"},
{(const void*)f3613, "japanplaces.js:8 farm"},
{(const void*)f3844, "sites.js:323 plate5"},
{(const void*)w3846, "sites.js:329 function"},
{(const void*)w3852, "sites.js:335 function"},
{(const void*)f3885, "mend.js:22 line8"},
{(const void*)f3992, "form3.js:110 fan3"},
{(const void*)f4072, "houses.js:16 dl"},
{(const void*)f4123, "lineup.js:51 aside"},
{(const void*)w4165, "meet.js:10 list"},
{(const void*)f4202, "meet.js:87 feet"}, {(const void*)w4202, "meet.js:87 feet"},
{(const void*)w4209, "meet.js:99 function"},
{(const void*)w4351, "skin.js:34 function"},
{(const void*)w4446, "solid.js:69 f3"},
{(const void*)f4497, "solid.js:97 plain_"},
{(const void*)f4691, "sides.js:15 V3"},
{(const void*)f4692, "fork.js:12 fork"},
{(const void*)w4759, "garage.js:12 function"},
{(const void*)f4772, "rival.js:12 D9"},
{(const void*)f4782, "radio.js:21 programme"},
{(const void*)w4842, "builder.js:117 function"},
{(const void*)f4853, "builder.js:14 things20"},
{(const void*)w4863, "builder.js:15 function"},
{(const void*)w4966, "story.js:588 standing"},
{(const void*)w5022, "career.js:369 function"},
{(const void*)w5026, "career.js:382 function"},
{(const void*)w5079, "career.js:689 function"},
{(const void*)w5161, "career.js:886 function"},
{(const void*)w5225, "shopcal.js:15 function"},
{(const void*)w5279, "shoprudy.js:40 function"},
{(const void*)w5336, "shopunder.js:33 view"},
{(const void*)w5378, "shopollie.js:66 function"},
{(const void*)f5478, "shophome.js:13 plan7"}, {(const void*)w5478, "shophome.js:13 plan7"},
{(const void*)w5673, "shopshed.js:254 function"},
{(const void*)w5688, "shopshed.js:263 function"},
{(const void*)w5761, "shopacts.js:18 at"},
{(const void*)f5771, "shopacts.js:34 brakes"}, {(const void*)w5771, "shopacts.js:34 brakes"},
{(const void*)w5853, "shopacts.js:174 function"},
{(const void*)w5857, "shopacts.js:177 function"},
{(const void*)w5938, "shopbig.js:31 view"},
{(const void*)f5986, "storynear.js:70 near13"},
{(const void*)w6103, "shim.js:2 getElementById"},
{(const void*)w6338, "dials2.js:218 function"},
{(const void*)w6342, "dials2.js:224 max"},
{(const void*)w6474, "dials.js:79 line"},
{(const void*)w6487, "dials.js:89 screw"},
{(const void*)w6533, "dials.js:151 water"},
{(const void*)w6645, "dials.js:402 live"},
{(const void*)w6696, "dials.js:448 back"},
{(const void*)w6886, "report.js:7 mid"},
{(const void*)w6889, "report.js:10 clear"},
{(const void*)w6934, "ready.js:7 span"},
{(const void*)w6954, "noise.js:2 S2"},
{(const void*)w6995, "motion.js:92 pools"},
{(const void*)w7106, "form.js:44 resetTransform"},
{(const void*)w7216, "germanchurches.js:38 draw"},
{(const void*)f7245, "germanydom.js:42 at14"},
{(const void*)w7276, "germanydom.js:93 oldmarket"},
{(const void*)w7334, "alpsview.js:79 function"},
{(const void*)w7369, "alpsview.js:143 oldtimers"},
{(const void*)f7444, "germanysights.js:102 pil"},
{(const void*)w7476, "germanysights.js:169 function"},
{(const void*)w7630, "germanylittles.js:76 snackstand"},
{(const void*)w7656, "germanylittles.js:116 boars"},
{(const void*)w7672, "europe.js:34 species"},
{(const void*)w7726, "roadcars.js:85 canoe"},
{(const void*)w7749, "roadhorn.js:56 ask"},
{(const void*)w7752, "roadhorn.js:59 do"},
{(const void*)w7811, "roadfast.js:78 function"},
{(const void*)w7881, "roadroom.js:17 secs"},
{(const void*)f7990, "traffic.js:41 same"}, {(const void*)w7990, "traffic.js:41 same"},
{(const void*)w7996, "traffic.js:57 takes"},
{(const void*)w8019, "traffic.js:180 function"},
{(const void*)w8072, "figure.js:48 ground"},
{(const void*)w8075, "figure.js:51 under"},
{(const void*)w8171, "fauna.js:14 P5"},
{(const void*)w8199, "wildkin.js:92 iguanaReady"},
{(const void*)w8471, "stationmoonrest.js:7 group3"},
{(const void*)g8553, "stationplays.js:115 function"}, {(const void*)w8553, "stationplays.js:115 function"},
{(const void*)w8630, "stationlife.js:105 x"},
{(const void*)w8688, "stationlife.js:176 function"},
{(const void*)w8728, "stationlife.js:218 function"},
{(const void*)w8754, "stationlife.js:247 oval"},
{(const void*)w8772, "stationlife.js:261 bench"},
{(const void*)w8836, "roadsky.js:79 blink"},
{(const void*)w9043, "shopthings.js:1 clamp"},
{(const void*)w9198, "cloudpaint.js:19 wo"},
{(const void*)w9294, "weather.js:66 kind"},
{(const void*)w9296, "weather.js:69 fits"},
{(const void*)w9399, "wild.js:135 function"},
{(const void*)w9401, "wild.js:139 hitch"},
{(const void*)w9480, "shopthings.js:5 clamp8"},
{(const void*)w9644, "outside.js:11 pipesOf2"},
{(const void*)w9668, "roaddust.js:51 pieces"},
{(const void*)w9673, "roadpaint.js:9 band"},
{(const void*)w9833, "alpssights.js:55 function"},
{(const void*)w9872, "alpsvillage.js:7 out3"},
{(const void*)w10067, "alps.js:45 function"},
{(const void*)w10090, "nevadaview.js:11 pen4"},
{(const void*)w10113, "nevadaview.js:34 yucca"},
{(const void*)w10255, "nevadaland.js:9 function"},
{(const void*)w10331, "nevadaregions.js:17 species"},
{(const void*)w10333, "nevadaregions.js:27 species"},
{(const void*)w10418, "nevadasights.js:53 cliffhouse"},
{(const void*)w10433, "nevadasights.js:75 school"},
{(const void*)w10574, "nevadalittles.js:78 showgirls"},
{(const void*)w10586, "nevadalittles.js:93 function"},
{(const void*)w10805, "africaplants.js:32 plantain"},
{(const void*)w10839, "africalittles.js:24 parasol"},
{(const void*)w10856, "africalittles.js:38 ostriches"},
{(const void*)w10941, "africaview.js:11 rocks2"},
{(const void*)w10989, "africaview.js:55 camping"},
{(const void*)w10996, "africaview.js:61 tea"},
{(const void*)w11258, "asiaview.js:321 function"},
{(const void*)w11340, "asiaplaces.js:168 function"},
{(const void*)f11352, "asiaplaces.js:181 q2"},
{(const void*)w11394, "asiaplaces.js:227 sulphur"},
{(const void*)w11513, "africaplaces.js:203 penguins"},
{(const void*)w11562, "africa.js:32 rainNorth"},
{(const void*)w11565, "africa.js:32 byNorth"},
{(const void*)w11770, "floridaview.js:128 turn"},
{(const void*)w11772, "floridaview.js:137 pier"},
{(const void*)f11789, "floridaview.js:158 rocket2"},
{(const void*)w11839, "floridaview.js:223 parasol2"},
{(const void*)w11925, "floridaplaces.js:9 doyOf2"},
{(const void*)w11961, "floridaplaces.js:151 function"},
{(const void*)w11993, "floridaplaces.js:185 oysterdock"},
{(const void*)w12015, "floridaplaces.js:209 yellowbridge"},
{(const void*)f12051, "floridaplaces.js:238 ring6"},
{(const void*)w12286, "moonstamp.js:72 tank"},
{(const void*)w12313, "moontown.js:36 campus"},
{(const void*)w12323, "moontown.js:45 campus"},
{(const void*)w12395, "mooncity.js:6 span3"},
{(const void*)w12491, "moonlockview.js:25 door"},
{(const void*)w12524, "moonlockview.js:125 function"},
{(const void*)w12561, "moonstation.js:37 function"},
{(const void*)f12638, "dreamview.js:141 g"},
{(const void*)w12644, "dreamview.js:147 footprints"},
{(const void*)w12712, "japankit.js:50 function"},
{(const void*)f12722, "japankit.js:74 post2"},
{(const void*)w12770, "japantokyo.js:18 whole"},
{(const void*)w12775, "japantokyo.js:22 side3"},
{(const void*)w12847, "japanplaces.js:17 farmhouse"},
{(const void*)f13080, "japancars.js:40 mat5"},
{(const void*)w13088, "japanview.js:37 draw"},
{(const void*)w13092, "japan.js:4 night8"},
{(const void*)w13193, "stamps.js:57 function"},
{(const void*)f13231, "rails.js:28 end"},
{(const void*)f13246, "rails.js:62 place9"},
{(const void*)f13278, "fans.js:25 h4"},
{(const void*)f13400, "sites.js:165 a2"},
{(const void*)w13442, "sites.js:277 build"},
{(const void*)w13608, "moon.js:112 function"},
{(const void*)w13643, "moon.js:133 function"},
{(const void*)w13679, "moon.js:155 function"},
{(const void*)w13688, "moon.js:157 function"},
{(const void*)w13712, "moon.js:161 function"},
{(const void*)f13721, "moon.js:166 P14"},
{(const void*)w13765, "moon.js:222 function"},
{(const void*)w13770, "moon.js:232 constructor"},
{(const void*)w13805, "form3.js:88 ccw"},
{(const void*)w13853, "meet.js:1 roam"},
{(const void*)w13976, "scene.js:93 lot"},
{(const void*)f13990, "scene.js:100 stopAt"},
{(const void*)w14053, "scene.js:139 function"},
{(const void*)w14084, "scene.js:172 signal"},
{(const void*)w14198, "scene.js:310 throws"},
{(const void*)w14283, "pen.js:43 function"},
{(const void*)w14359, "traffic.js:129 face"},
{(const void*)w14461, "traffic.js:294 function"},
{(const void*)w14487, "traffic.js:355 lid"},
{(const void*)w14524, "traffic.js:425 back"},
{(const void*)w14533, "traffic.js:435 function"},
{(const void*)w14659, "traffic.js:649 function"},
{(const void*)w14662, "traffic.js:653 back"},
{(const void*)w14706, "eight.js:17 box5"},
{(const void*)w14712, "eight.js:80 dash"},
{(const void*)w14721, "eight.js:201 bonnet"},
{(const void*)w14754, "eight.js:565 dash"},
{(const void*)w14769, "v12.js:88 draw"},
{(const void*)w14825, "young.js:255 bonnet"},
{(const void*)w14912, "street.js:197 bonnet"},
{(const void*)w15015, "icons.js:510 draw"},
{(const void*)w15028, "icons.js:664 rear"},
{(const void*)w15197, "hoods.js:49 draw"},
{(const void*)w15334, "maker.js:39 skyJob"},
{(const void*)w15365, "rules.js:38 function"},
{(const void*)w15366, "rules.js:39 levelName"},
{(const void*)f15487, "others.js:30 n3"},
{(const void*)w15667, "room.js:32 strip"},
{(const void*)w15721, "street.js:47 door"},
{(const void*)w15741, "eight.js:76 function"},
{(const void*)w15866, "heat.js:10 step"},
{(const void*)w15904, "scene.js:138 thumb"},
{(const void*)w15916, "scene.js:150 pat"},
{(const void*)w16012, "scene.js:557 swapped"},
{(const void*)w16055, "scene.js:666 sparks"},
{(const void*)w16057, "scene.js:674 function"},
{(const void*)w16071, "crash.js:25 stand"},
{(const void*)f16091, "crash.js:95 P14"},
{(const void*)w16156, "strip.js:19 three"},
{(const void*)w16183, "strip.js:86 function"},
{(const void*)w16227, "profile.js:15 add"},
{(const void*)f16249, "garage.js:34 move3"},
{(const void*)w16266, "garage.js:57 function"},
{(const void*)w16317, "crowd.js:67 function"},
{(const void*)w16349, "crowd.js:213 play"},
{(const void*)w16356, "crowd.js:227 function"},
{(const void*)w16367, "crowd.js:241 young"},
{(const void*)w16475, "surroundlife.js:72 function"},
{(const void*)w16596, "surroundlife.js:199 function"},
{(const void*)w16730, "surround.js:130 function"},
{(const void*)w16845, "surround.js:263 one8"},
{(const void*)w16916, "station.js:133 function"},
{(const void*)w16982, "radio.js:29 set"},
{(const void*)w16988, "radio.js:34 function"},
{(const void*)w17009, "announcer.js:27 function"},
{(const void*)w17074, "announcer.js:95 function"},
{(const void*)w17085, "announcer.js:103 function"},
{(const void*)w17545, "story.js:24 comes"},
{(const void*)w17558, "story.js:56 log"},
{(const void*)w17580, "story.js:100 with"},
{(const void*)w17670, "story.js:264 only"},
{(const void*)w17938, "career.js:299 hornOf"},
{(const void*)w17944, "career.js:313 learn"},
{(const void*)w17961, "career.js:342 thirst"},
{(const void*)w17969, "career.js:404 wet5"},
{(const void*)w17974, "career.js:406 function"},
{(const void*)w17991, "career.js:456 clean"},
{(const void*)w18072, "career.js:501 function"},
{(const void*)w18082, "career.js:503 ok"},
{(const void*)w18118, "career.js:562 function"},
{(const void*)w18129, "career.js:574 horn"},
{(const void*)w18161, "career.js:611 function"},
{(const void*)w18216, "career.js:701 noRoof"},
{(const void*)w18281, "career.js:967 function"},
{(const void*)w18412, "career.js:1065 after"},
{(const void*)w18506, "shoprudy.js:65 function"},
{(const void*)w18577, "shopmarta.js:39 function"},
{(const void*)w18822, "shophome.js:1 extras"},
{(const void*)w18909, "shophome.js:28 function"},
{(const void*)w18924, "shophome.js:38 overall"},
{(const void*)w18975, "shophome.js:122 function"},
{(const void*)w19083, "shopshed.js:81 still"},
{(const void*)w19314, "shoplife.js:55 function"},
{(const void*)w19358, "shopsound.js:5 lim8"},
{(const void*)w19419, "shop.js:33 view"},
{(const void*)w19451, "shop.js:61 function"},
{(const void*)w19478, "shop.js:92 function"},
{(const void*)w19521, "shopview.js:18 function"},
{(const void*)w19563, "shopdeal.js:34 tread2"},
{(const void*)w19659, "shopfilm.js:43 car"},
{(const void*)w19799, "firstevening.js:56 label"},
{(const void*)f19836, "firstevening.js:145 hand7"},
{(const void*)w19857, "firstevening.js:173 note"},
{(const void*)w19880, "firstevening.js:186 function"},
{(const void*)w19894, "tin.js:16 function"},
{(const void*)f19913, "tin.js:54 make6"},
{(const void*)w19973, "lastweek.js:54 function"},
{(const void*)w20034, "weekcard.js:68 function"},
{(const void*)w20037, "weekcard.js:76 starter"},
{(const void*)w20143, "weekcard.js:150 function"},
{(const void*)w20144, "weekcard.js:150 function"},
{(const void*)w20166, "weekcard.js:170 function"},
{(const void*)w20325, "storyart.js:93 function"},
{(const void*)w20522, "storyart.js:190 function"},
{(const void*)w20543, "storyart.js:198 live"},
{(const void*)w20638, "storyart.js:231 ricknear"},
{(const void*)w20676, "storyview.js:43 function"},
{(const void*)w20712, "careerview.js:71 function"},
{(const void*)w20743, "careerview.js:107 function"},
{(const void*)w20861, "careerview.js:247 function"},
{(const void*)w20905, "storyvoice.js:22 over"},
{(const void*)w21088, "main.js:304 function"},
{(const void*)w21127, "main.js:356 slide3"},
{(const void*)w21177, "main.js:397 feet2"},
{(const void*)w21188, "main.js:408 display"},
{(const void*)w21305, "main.js:499 seen"},
{(const void*)endOf15, nullptr}};
extern const size_t PLACED15 = sizeof PLACES15 / sizeof(Place);
